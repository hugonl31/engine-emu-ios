#include "game.hpp"
// lies 7823
Value f64(Value D9_6620, Value S37_6621, Value o_6622, Value ground4_6623, Value z_6624, Value T4_6625, double m3_6626, Value prof_6627, double near11_6628, double reach5_6629, double k_6630) { Globals& G = *now_; 
Value q2_6631 = ({ const Value t563 = o_6622; Value t562 = get(t563, NM(170), SITE(446)); if (!truthy(t562)) { t562 = Value(object()); set(t563, NM(170), t562, SITE(447)); } t562; }); double high4_6632 = (num(T4_6625) / m3_6626); double ray_6633 = Jhypot(1.0, num(get(D9_6620, NM(156), SITE(448)))); Value es_6634 = ({ const Value t564[] = {Value((num(({ Value t565 = get(S37_6621, NM(161), SITE(449)); add(t565, Value(((num(get(S37_6621, NM(160), SITE(450))) * high4_6632) * ray_6633))); })) * m3_6626))}; call(G.rings_239, undefined, t564, uint32_t(1)); });
if (truthy(({ const Value t579 = ({ const Value t571 = ({ const Value t570 = ({ const Value t569 = ({ const Value t568 = ({ const Value t567 = ({ const Value t566 = get(q2_6631, NM(65), SITE(451)); !truthy(t566) ? t566 : get(G.KEPT_242, NM(171), SITE(452)); }); !truthy(t567) ? t567 : Value(equal(get(q2_6631, NM(172), SITE(453)), es_6634)); }); !truthy(t568) ? t568 : Value(equal(get(q2_6631, NM(164), SITE(454)), prof_6627)); }); !truthy(t569) ? t569 : Value(equal(get(q2_6631, NM(173), SITE(455)), Value(near11_6628))); }); !truthy(t570) ? t570 : Value(equal(get(q2_6631, NM(174), SITE(456)), Value(reach5_6629))); }); !truthy(t571) ? t571 : Value(equal(get(q2_6631, NM(107), SITE(457)), Value(k_6630))); }); !truthy(t579) ? t579 : Value((({ double t578 = (({ double t576 = ({ double t574 = std::fabs(({ Value t572 = get(q2_6631, NM(0), SITE(458)); (num(t572) - num(get(D9_6620, NM(0), SITE(459)))); })); (t574 + std::fabs(({ Value t573 = get(q2_6631, NM(74), SITE(460)); (num(t573) - num(get(D9_6620, NM(74), SITE(461)))); }))); }); (t576 + (std::fabs(({ Value t575 = get(q2_6631, NM(160), SITE(462)); (num(t575) - num(get(S37_6621, NM(160), SITE(463)))); })) * ray_6633)); }) * num(T4_6625)); (t578 + (std::fabs(({ Value t577 = get(q2_6631, NM(161), SITE(464)); (num(t577) - num(get(S37_6621, NM(161), SITE(465)))); })) * m3_6626)); }) < 0.06)); }))) {
return get(q2_6631, NM(65), SITE(466));
}
Value R3_6635 = ({ const Value t580 = es_6634; ({ const Value t581[] = {Value(function(w65, "", 1, {D9_6620, ground4_6623, o_6622, z_6624, Value(high4_6632), prof_6627, Value(near11_6628), Value(reach5_6629), q2_6631, Value(k_6630), S37_6621}, 2))}; invoke(t580, NM(41), SITE(467), t581, uint32_t(1)); }); });
double end_6636 = 1000000000.0;
for (Walk t582(R3_6635); t582.next();) { Value l_6638 = t582.now();
(void)(end_6636 = ({ double t583 = end_6636; Jmin(t583, num(get(l_6638, NM(82), SITE(468)))); }));
}
(void)({ const Value t584 = es_6634; set(q2_6631, NM(172), t584, SITE(469)); t584; });
(void)({ const Value t585 = prof_6627; set(q2_6631, NM(164), t585, SITE(470)); t585; });
(void)({ const double t586 = near11_6628; set(q2_6631, NM(173), Value(t586), SITE(471)); t586; });
(void)({ const double t587 = reach5_6629; set(q2_6631, NM(174), Value(t587), SITE(472)); t587; });
(void)({ const double t588 = k_6630; set(q2_6631, NM(107), Value(t588), SITE(473)); t588; });
(void)({ const Value t589 = get(D9_6620, NM(0), SITE(474)); set(q2_6631, NM(0), t589, SITE(475)); t589; });
(void)({ const Value t590 = get(D9_6620, NM(74), SITE(476)); set(q2_6631, NM(74), t590, SITE(477)); t590; });
(void)({ const Value t591 = get(S37_6621, NM(160), SITE(478)); set(q2_6631, NM(160), t591, SITE(479)); t591; });
(void)({ const Value t592 = get(S37_6621, NM(161), SITE(480)); set(q2_6631, NM(161), t592, SITE(481)); t592; });
return ({ const Value t593 = made(SHAPE(13), {R3_6635, Value(end_6636)}); set(q2_6631, NM(65), t593, SITE(482)); t593; });
}
// done 8874
Value f132() { Globals& G = *now_; 
if (!truthy(G.c_276)) {
return Value(0.0);
}
if (equal(get(G.c_276, NM(278), SITE(1007)), Value(true))) {
{
(void)(G.n_283 = ({ const Value t1538 = global(NM(282), SITE(1008)); ({ const Value t1539[] = {G.c_276}; invoke(t1538, NM(82), SITE(1009), t1539, uint32_t(1)); }); }));
(void)(G.c_276 = null);
return G.n_283;
}
}
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
for (Walk t1540(G.NAMES_275); t1540.next();) { Value k_7209 = t1540.now();
(void)eraseAt(G.c_276, k_7209);
}
(void)(G.c_276 = null);
return G.n_283;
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
// houses 17293
Value f403(Value c2_8954, Value q2_8955, Value T4_8956, Value k_8957) { Globals& G = *now_; 
if (truthy(({ const Value t4841 = ({ const Value t4840 = ({ const Value t4839 = ({ const Value t4838 = get(q2_8955, NM(313), SITE(3175)); truthy(t4838) ? t4838 : get(q2_8955, NM(502), SITE(3176)); }); truthy(t4839) ? t4839 : get(q2_8955, NM(240), SITE(3177)); }); truthy(t4840) ? t4840 : Value(isIn(k_8957, G.RIDER_558)); }); truthy(t4841) ? t4841 : Value(equal(k_8957, TX(195))); }))) {
return undefined;
}
Value sill3_8958 = ({ const Value t4843 = ({ const Value t4842 = get(q2_8955, NM(503), SITE(3178)); truthy(t4842) ? t4842 : element(G.SILL_550, k_8957); }); truthy(t4843) ? t4843 : Value(0.0); });
(void)({ const Value t4845 = ({ const Value t4844[] = {TX(196)}; call(T4_8956, undefined, t4844, uint32_t(1)); }); set(c2_8954, NM(49), t4845, SITE(3179)); t4845; });
(void)({ const Value t4846 = c2_8954; invoke(t4846, NM(132), SITE(3180), nullptr, uint32_t(0)); });
for (Walk t4847(get(q2_8955, NM(32), SITE(3181))); t4847.next();) { const Value t4848 = listOf(t4847.now()); Value x_8959 = element(t4848, 0.0); Value r_8960 = element(t4848, 1.0);
{
Value R3_8961 = add(r_8960, ({ const Value t4849 = get(q2_8955, NM(504), SITE(3182)); !t4849.none() ? t4849 : Value(0.13); })); Value y_8962 = add(r_8960, Value(0.03)); double u_8963 = std::asin(num(({ const Value t4850[] = {Value(0.9), Value((num(({ const Value t4851[] = {Value(0.0), Value((num(sill3_8958) - num(y_8962)))}; call(G.max_536, undefined, t4851, uint32_t(2)); })) / num(R3_8961)))}; call(G.min_535, undefined, t4850, uint32_t(2)); })));
(void)({ const Value t4852 = c2_8954; ({ const Value t4853[] = {add(x_8959, Value((num(R3_8961) * num(({ const Value t4854[] = {Value(u_8963)}; call(G.cos_540, undefined, t4854, uint32_t(1)); }))))), add(y_8962, Value((num(R3_8961) * num(({ const Value t4855[] = {Value(u_8963)}; call(G.sin_539, undefined, t4855, uint32_t(1)); })))))}; invoke(t4852, NM(139), SITE(3183), t4853, uint32_t(2)); }); });
(void)({ const Value t4856 = c2_8954; ({ const Value t4857[] = {x_8959, y_8962, R3_8961, Value(u_8963), Value((M_PI - u_8963))}; invoke(t4856, NM(146), SITE(3184), t4857, uint32_t(5)); }); });
(void)({ const Value t4858 = c2_8954; invoke(t4858, NM(137), SITE(3185), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4859 = sill3_8958; !truthy(t4859) ? t4859 : Value(equal(lengthOf(get(q2_8955, NM(32), SITE(3186)), SITE(3187)), Value(2.0))); }))) {
{
const Value t4860 = listOf(get(q2_8955, NM(32), SITE(3188))); Value a2_8964 = element(t4860, 0.0); Value b_8965 = element(t4860, 1.0);
(void)({ const Value t4861 = c2_8954; ({ const Value t4862[] = {element(a2_8964, 0.0), Value((num(sill3_8958) - 0.06)), Value(({ Value t4863 = element(b_8965, 0.0); (num(t4863) - num(element(a2_8964, 0.0))); })), Value(0.16)}; invoke(t4861, NM(227), SITE(3189), t4862, uint32_t(4)); }); });
}
}
(void)({ const Value t4864 = c2_8954; invoke(t4864, NM(134), SITE(3190), nullptr, uint32_t(0)); });
return undefined;
}
// function 26805
Value w743(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11127 = c.fn->held_()[0];  const Value t11955 = listOf(c[0]); Value x_11156 = element(t11955, 0.0); Value y_11157 = element(t11955, 1.0); Value q2_11158 = c[1]; 
return ({ const Value t11956 = c2_11127; const Value t11957 = element(t11956, (truthy(q2_11158) ? TX(87) : TX(88))); ({ const Value t11958[] = {({ const Value t11959 = self; ({ const Value t11960[] = {x_11156}; invoke(t11959, NM(76), SITE(7673), t11960, uint32_t(1)); }); }), ({ const Value t11961 = self; ({ const Value t11962[] = {y_11157}; invoke(t11961, NM(198), SITE(7674), t11962, uint32_t(1)); }); })}; call(t11957, t11956, t11958, uint32_t(2)); }); });
}
// function 26928
Value w761(const Call& c) { (void)c;   const Value B8_11245 = c.fn->held_()[0]; const Value K_11243 = c.fn->held_()[1]; const bool m3_11248 = truthy(c.fn->held_()[2]); const Value x_11247 = c.fn->held_()[3];  Value p_11250 = c[0]; Value n3_11251 = c[1]; 
return ({ const Value t12194 = B8_11245; ({ const Value t12195[] = {({ const Value t12203 = ({ Value t12197; t12197 = ({ const Value t12198 = get(get(K_11243, NM(90), SITE(7835)), NM(62), SITE(7836)); const Value t12199 = get(t12198, NM(852), SITE(7837)); if (t12199.none()) goto L12196; ({ const Value t12200[] = {p_11250}; call(t12199, t12198, t12200, uint32_t(1)); }); }); L12196: t12197; }); !t12203.none() ? t12203 : ({ const Value t12201 = (m3_11248 ? Value((num(p_11250) * 1.9)) : p_11250); ({ const Value t12202[] = {Value(2.0)}; invoke(t12201, NM(145), SITE(7838), t12202, uint32_t(1)); }); }); }), x_11247, Value((4.55 - (num(n3_11251) * 0.72))), Value(0.62), ({ const Value t12204 = K_11243; ({ const Value t12205[] = {(truthy(n3_11251) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t12204, NM(188), SITE(7839), t12205, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t12194, NM(60), SITE(7840), t12195, uint32_t(7)); }); });
}
// function 27542
Value w782(const Call& c) { (void)c;   const Value draw4_11363 = c.fn->held_()[0];  Value K2_11368 = c[0]; Value B12_11369 = c[1]; 
return ({ const Value t12430[] = {K2_11368, B12_11369}; call(draw4_11363, undefined, t12430, uint32_t(2)); });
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
// function 28866
static Sleeper g969(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11854 = c[0]; 
Value l_11855 = ({ const Value t14889[] = {S37_11854, Value(function(w970, "", 1, {}, 2)), Value(4.0), TX(35), Value(0.8)}; call(G.group_920, undefined, t14889, uint32_t(5)); }); Value d_11856 = ({ const Value t14890 = S37_11854; ({ const Value t14891[] = {({ Obj* t14892 = object(2); copyInto(t14892, ({ const Value t14893 = S37_11854; ({ const Value t14894[] = {TX(653)}; invoke(t14893, NM(877), SITE(9549), t14894, uint32_t(1)); }); })); t14892->put(NM(102), TX(694)); Value{t14892}; }), TX(32)}; invoke(t14890, NM(888), SITE(9550), t14891, uint32_t(2)); }); });
(void)({ const Value t14895 = TX(790); set(d_11856, NM(10), t14895, SITE(9551)); t14895; });
(void)(co_await Each{({ const Value t14896 = S37_11854; ({ Arr* t14897 = array(2); t14897->push(({ const Value t14898 = d_11856; ({ const Value t14899[] = {add(get(S37_11854, NM(0), SITE(9552)), Value(2.6)), get(S37_11854, NM(74), SITE(9553))}; invoke(t14898, NM(886), SITE(9554), t14899, uint32_t(2)); }); })); spread(t14897, ({ const Value t14900 = l_11855; ({ const Value t14901[] = {Value(function(w971, "", 2, {S37_11854}, 2))}; invoke(t14900, NM(41), SITE(9555), t14901, uint32_t(1)); }); })); const Value t14897r = invoke(t14896, NM(232), SITE(9556), t14897->a, uint32_t(t14897->n)); keep(t14897); t14897r; }); })});
Value t_11857 = ({ const Value t14902 = S37_11854; ({ const Value t14903[] = {TX(1025), get(d_11856, NM(0), SITE(9557)), add(get(d_11856, NM(74), SITE(9558)), Value(0.05))}; invoke(t14902, NM(895), SITE(9559), t14903, uint32_t(3)); }); });
(void)({ const double t14904 = (-1.0); set(d_11856, NM(85), Value(t14904), SITE(9560)); t14904; });
(void)({ const Value t14906 = ({ const Value t14905 = TX(790); set(d_11856, NM(84), t14905, SITE(9561)); t14905; }); set(d_11856, NM(433), t14906, SITE(9562)); t14906; });
Value o_11858 = ({ const Value t14907 = S37_11854; ({ const Value t14908[] = {TX(844), d_11856, Value((-12.0))}; invoke(t14907, NM(905), SITE(9563), t14908, uint32_t(3)); }); });
{ Box* i_11862 = box(Value(0.0));
for (bool t14909 = false;; t14909 = true) { if (t14909) { i_11862 = box(i_11862->v); (i_11862->v = Value((num(i_11862->v) + 1.0)));
 } if (!less(i_11862->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t14910 = S37_11854; ({ Arr* t14911 = array(1); spread(t14911, ({ const Value t14912 = l_11855; ({ const Value t14913[] = {Value(function(w972, "", 1, {Value(reinterpret_cast<uint64_t>(i_11862), 0)}, 2))}; invoke(t14912, NM(41), SITE(9564), t14913, uint32_t(1)); }); })); const Value t14911r = invoke(t14910, NM(232), SITE(9565), t14911->a, uint32_t(t14911->n)); keep(t14911); t14911r; }); })});
} }
(void)call(o_11858, undefined, nullptr, uint32_t(0));
(void)({ const double t14914 = 0.0; set(d_11856, NM(433), Value(t14914), SITE(9566)); t14914; });
(void)({ const Value t14915 = TX(48); set(d_11856, NM(84), t14915, SITE(9567)); t14915; });
(void)({ const bool t14916 = true; set(t_11857, NM(896), Value(t14916), SITE(9568)); t14916; });
(void)({ const Value t14917 = S37_11854; ({ const Value t14918[] = {TX(772), Value((-16.0)), element(l_11855, 1.0)}; invoke(t14917, NM(870), SITE(9569), t14918, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14919 = S37_11854; ({ Arr* t14920 = array(1); spread(t14920, ({ const Value t14921 = l_11855; ({ const Value t14922[] = {Value(function(w973, "", 1, {}, 2))}; invoke(t14921, NM(41), SITE(9570), t14922, uint32_t(1)); }); })); const Value t14920r = invoke(t14919, NM(232), SITE(9571), t14920->a, uint32_t(t14920->n)); keep(t14920); t14920r; }); })});
(void)(co_await Each{({ const Value t14923 = S37_11854; ({ Arr* t14924 = array(2); t14924->push(({ const Value t14925 = d_11856; ({ const Value t14926[] = {Value(1.0)}; invoke(t14925, NM(892), SITE(9572), t14926, uint32_t(1)); }); })); spread(t14924, ({ const Value t14927 = l_11855; ({ const Value t14928[] = {Value(function(w974, "", 1, {}, 2))}; invoke(t14927, NM(41), SITE(9573), t14928, uint32_t(1)); }); })); const Value t14924r = invoke(t14923, NM(232), SITE(9574), t14924->a, uint32_t(t14924->n)); keep(t14924); t14924r; }); })});
co_return undefined;
}
Value w969(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g969(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29300
Value w1043(const Call& c) { (void)c;     Value q2_12008 = c[0]; 
return Value(({ const bool t15932 = true; set(q2_12008, NM(896), Value(t15932), SITE(10197)); t15932; }));
}
// function 29330
static Sleeper g1048(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12017 = c.fn->held_()[0]; const Value o_12018 = c.fn->held_()[1]; const Value x_12021 = c.fn->held_()[2]; Box* i_12020 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t16032 = S37_12017; ({ const Value t16033[] = {Value(0.4)}; invoke(t16032, NM(822), SITE(10269), t16033, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16034 = o_12018; ({ const Value t16035[] = {add(x_12021, Value((truthy(double(i32(num(i_12020->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_12017, NM(74), SITE(10270)), made(SHAPE(179), {Value(true)})}; invoke(t16034, NM(886), SITE(10271), t16035, uint32_t(3)); }); })});
co_return undefined;
}
Value w1048(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1048(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30119
static Sleeper g1126(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_12207 = c.fn->held_()[0]; const Value S37_12206 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17661 = e_12207; ({ const Value t17662[] = {add(element(get(S37_12206, NM(288), SITE(11420)), 1.0), Value(6.0)), get(S37_12206, NM(74), SITE(11421)), made(SHAPE(169), {Value(1.2)})}; invoke(t17661, NM(886), SITE(11422), t17662, uint32_t(3)); }); })});
(void)({ const bool t17663 = true; set(e_12207, NM(896), Value(t17663), SITE(11423)); t17663; });
co_return undefined;
}
Value w1126(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1126(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31058
Value w1238(const Call& c) { (void)c;     Value a2_12495 = c[0]; 
return ({ const Value t19550 = a2_12495; ({ const Value t19551[] = {Value((-1.0))}; invoke(t19550, NM(892), SITE(12663), t19551, uint32_t(1)); }); });
}
// function 31173
static Sleeper g1254(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12552 = c[0]; 
Value from3_12553 = ({ const Value t19760 = S37_12552; ({ const Value t19761[] = {TX(35), TX(32)}; invoke(t19760, NM(887), SITE(12784), t19761, uint32_t(2)); }); }); Value o_12554 = ({ const Value t19762 = S37_12552; ({ const Value t19763[] = {({ const Value t19764 = S37_12552; ({ const Value t19765[] = {TX(867), TX(653), TX(699), TX(652), TX(16)}; invoke(t19764, NM(887), SITE(12785), t19765, uint32_t(5)); }); }), from3_12553}; invoke(t19762, NM(888), SITE(12786), t19763, uint32_t(2)); }); }); Value d_12555 = ({ const Value t19766 = S37_12552; ({ const Value t19767[] = {({ const Value t19768 = S37_12552; ({ const Value t19769[] = {G.DOGS_933}; invoke(t19768, NM(887), SITE(12787), t19769, uint32_t(1)); }); }), o_12554}; invoke(t19766, NM(889), SITE(12788), t19767, uint32_t(2)); }); });
(void)({ const Value t19770 = ({ 0.0; undefined; }); set(o_12554, NM(10), t19770, SITE(12789)); t19770; });
(void)(co_await Each{({ const Value t19771 = o_12554; ({ const Value t19772[] = {get(S37_12552, NM(0), SITE(12790)), get(S37_12552, NM(74), SITE(12791)), G.slow_932}; invoke(t19771, NM(886), SITE(12792), t19772, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19773 = S37_12552; ({ const Value t19774[] = {({ const Value t19775[] = {S37_12552, d_12555, ({ const Value t19776 = S37_12552; ({ const Value t19777[] = {Value(2.0), Value(3.0)}; invoke(t19776, NM(887), SITE(12793), t19777, uint32_t(2)); }); })}; call(G.sniff_5342, undefined, t19775, uint32_t(3)); }), ({ const Value t19778 = o_12554; ({ const Value t19779[] = {({ const Value t19780 = S37_12552; ({ const Value t19781[] = {TX(46), TX(743), TX(47)}; invoke(t19780, NM(887), SITE(12794), t19781, uint32_t(3)); }); }), Value(6.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t19778, NM(890), SITE(12795), t19779, uint32_t(3)); }); })}; invoke(t19773, NM(232), SITE(12796), t19774, uint32_t(2)); }); })});
if (truthy(({ const Value t19782 = S37_12552; ({ const Value t19783[] = {Value(0.5)}; invoke(t19782, NM(571), SITE(12797), t19783, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t19784 = o_12554; ({ const Value t19785[] = {({ Value t19786 = get(S37_12552, NM(0), SITE(12798)); add(t19786, Value((num(get(o_12554, NM(85), SITE(12799))) * 1.6))); }), get(S37_12552, NM(74), SITE(12800)), G.slow_932}; invoke(t19784, NM(886), SITE(12801), t19785, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19787 = S37_12552; ({ const Value t19788[] = {({ const Value t19789[] = {S37_12552, d_12555, Value(2.0)}; call(G.sniff_5342, undefined, t19789, uint32_t(3)); }), ({ const Value t19790 = o_12554; ({ const Value t19791[] = {TX(663), Value(5.0)}; invoke(t19790, NM(890), SITE(12802), t19791, uint32_t(2)); }); })}; invoke(t19787, NM(232), SITE(12803), t19788, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t19792 = S37_12552; ({ const Value t19793[] = {Value(0.4)}; invoke(t19792, NM(571), SITE(12804), t19793, uint32_t(1)); }); }))) {
{
(void)({ const bool t19794 = true; set(d_12555, NM(891), Value(t19794), SITE(12805)); t19794; });
(void)(co_await Each{({ const Value t19795 = o_12554; ({ const Value t19796[] = {TX(770), Value(3.0)}; invoke(t19795, NM(890), SITE(12806), t19796, uint32_t(2)); }); })});
(void)({ const bool t19797 = false; set(d_12555, NM(891), Value(t19797), SITE(12807)); t19797; });
}
}
(void)(co_await Each{({ const Value t19798 = o_12554; ({ const Value t19799[] = {Value((equal(from3_12553, TX(35)) ? 1.0 : (-1.0))), G.slow_932}; invoke(t19798, NM(892), SITE(12808), t19799, uint32_t(2)); }); })});
co_return undefined;
}
Value w1254(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1254(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31343
static Sleeper g1265(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12600 = c.fn->held_()[0]; const Value i_12601 = c.fn->held_()[1]; const Value l_12599 = c.fn->held_()[2]; const Value S37_12598 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20138 = a2_12600; ({ const Value t20139[] = {Value(({ double t20140 = (num(get(G.WC_898, NM(826), SITE(13033))) - 1.1); (t20140 - (num(i_12601) * 0.8)); })), Value(24.2), G.slow_932}; invoke(t20138, NM(886), SITE(13034), t20139, uint32_t(3)); }); })});
(void)({ const double t20141 = 1.0; set(a2_12600, NM(85), Value(t20141), SITE(13035)); t20141; });
while (truthy(({ const Value t20144 = ({ const Value t20142 = l_12599; ({ const Value t20143[] = {Value(0.0), i_12601}; invoke(t20142, NM(187), SITE(13036), t20143, uint32_t(2)); }); }); ({ const Value t20145[] = {Value(function(w1266, "", 1, {}, 2))}; invoke(t20144, NM(8), SITE(13037), t20145, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20146 = a2_12600; ({ const Value t20147[] = {({ const Value t20148 = S37_12598; ({ const Value t20149[] = {TX(47), TX(922), TX(46), TX(663)}; invoke(t20148, NM(887), SITE(13038), t20149, uint32_t(4)); }); }), ({ const Value t20150 = S37_12598; ({ const Value t20151[] = {Value(2.0), Value(4.0)}; invoke(t20150, NM(86), SITE(13039), t20151, uint32_t(2)); }); })}; invoke(t20146, NM(890), SITE(13040), t20147, uint32_t(2)); }); })});
}
if (truthy(i_12601)) {
(void)(co_await Each{({ const Value t20152 = a2_12600; ({ const Value t20153[] = {Value((num(get(G.WC_898, NM(826), SITE(13041))) - 1.1)), Value(24.2), G.slow_932}; invoke(t20152, NM(886), SITE(13042), t20153, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t20154[] = {S37_12598, a2_12600, ({ const Value t20155 = S37_12598; ({ const Value t20156[] = {Value(9.0), Value(16.0)}; invoke(t20155, NM(86), SITE(13043), t20156, uint32_t(2)); }); })}; call(G.toilet_5337, undefined, t20154, uint32_t(3)); })});
(void)({ const bool t20157 = true; set(a2_12600, NM(825), Value(t20157), SITE(13044)); t20157; });
(void)(co_await Each{({ const Value t20158 = a2_12600; ({ const Value t20159[] = {({ Value t20160 = add(get(G.WC_898, NM(826), SITE(13045)), Value(1.4)); add(t20160, Value((num(i_12601) * 0.2))); }), Value(23.7), G.slow_932}; invoke(t20158, NM(886), SITE(13046), t20159, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20161 = a2_12600; ({ const Value t20162[] = {Value(1.0), G.slow_932}; invoke(t20161, NM(892), SITE(13047), t20162, uint32_t(2)); }); })});
co_return undefined;
}
Value w1265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31477
Value w1290(const Call& c) { (void)c;   const Value p_12654 = c.fn->held_()[0];  Value a2_12655 = c[0]; Value i_12656 = c[1]; 
return ({ const Value t20535 = a2_12655; ({ const Value t20536[] = {p_12654, Value((3.6 + (num(i_12656) * 0.15))), made(SHAPE(171), {Value(1.0)})}; invoke(t20535, NM(890), SITE(13268), t20536, uint32_t(3)); }); });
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
// function 41398
Value w1574(const Call& c) { (void)c;   const Value p_14263 = c.fn->held_()[0]; const Value tone3_14273 = c.fn->held_()[1]; const Value ctx_14255 = c.fn->held_()[2];  Value c2_14377 = c[0]; Value n3_14378 = c[1]; 
return ({ const Value t25477 = element(p_14263, add(TX(160), n3_14378)); !truthy(t25477) ? t25477 : ({ ({ const Value t25473 = ({ const Value t25472[] = {c2_14377}; call(tone3_14273, undefined, t25472, uint32_t(1)); }); set(ctx_14255, NM(131), t25473, SITE(16834)); t25473; }); ({ const double t25474 = 1.5; set(ctx_14255, NM(135), Value(t25474), SITE(16835)); t25474; }); (({ const Value t25475 = ctx_14255; ({ const Value t25476[] = {element(p_14263, add(TX(160), n3_14378))}; invoke(t25475, NM(136), SITE(16836), t25476, uint32_t(1)); }); })); }); });
}
// bare6 42876
Value f1656(Value p_14979, Value x_14980, Value y_14981, Value k_14982, double d_14983, double g_14984, Value c2_14895) { 
double w_14985 = (((0.8 + (1.7 * num(get(p_14979, NM(327), SITE(17890))))) * num(k_14982)) * g_14984); double h4_14986 = (w_14985 * 0.2);
(void)({ const Value t27115 = c2_14895; ({ const Value t27116[] = {Value((num(x_14980) - w_14985)), add(y_14981, Value(d_14983))}; invoke(t27115, NM(139), SITE(17891), t27116, uint32_t(2)); }); });
(void)({ const Value t27117 = c2_14895; ({ const Value t27118[] = {Value((num(x_14980) - (w_14985 * 0.5))), Value((num(add(y_14981, Value(d_14983))) - h4_14986))}; invoke(t27117, NM(138), SITE(17892), t27118, uint32_t(2)); }); });
(void)({ const Value t27119 = c2_14895; ({ const Value t27120[] = {add(x_14980, Value((w_14985 * 0.2))), Value((num(add(y_14981, Value(d_14983))) - (h4_14986 * 0.8)))}; invoke(t27119, NM(138), SITE(17893), t27120, uint32_t(2)); }); });
(void)({ const Value t27121 = c2_14895; ({ const Value t27122[] = {add(x_14980, Value((w_14985 * 0.95))), Value((num(add(y_14981, Value(d_14983))) - (h4_14986 * 0.1)))}; invoke(t27121, NM(138), SITE(17894), t27122, uint32_t(2)); }); });
(void)({ const Value t27123 = c2_14895; ({ const Value t27124[] = {add(x_14980, Value((w_14985 * 0.5))), add(add(y_14981, Value(d_14983)), Value((h4_14986 * 0.8)))}; invoke(t27123, NM(138), SITE(17895), t27124, uint32_t(2)); }); });
(void)({ const Value t27125 = c2_14895; ({ const Value t27126[] = {Value((num(x_14980) - (w_14985 * 0.35))), add(add(y_14981, Value(d_14983)), Value(h4_14986))}; invoke(t27125, NM(138), SITE(17896), t27126, uint32_t(2)); }); });
(void)({ const Value t27127 = c2_14895; invoke(t27127, NM(137), SITE(17897), nullptr, uint32_t(0)); });
return undefined;
}
// function 42939
Value w1664(const Call& c) { (void)c;   const Value o_14894 = c.fn->held_()[0]; const Value c2_14895 = c.fn->held_()[1];  Value p_15029 = c[0]; Value x_15030 = c[1]; Value y_15031 = c[2]; Value k_15032 = c[3]; 
if (equal(get(p_15029, NM(107), SITE(17931)), TX(1568))) {
(void)f1662(p_15029, x_15030, y_15031, k_15032, true, o_14894, c2_14895);
}
return undefined;
}
// done2 43945
Value f1741(Box* l_15406, Value z0_15402, Value Q_15262, Value c2_15250, Value PX_15251, Value X02_15264, Value dX_15266, Value PY_15252, Value P14_15267, double a2_15404, Value z1_15403, double b_15405) { 
if (less(lengthOf(l_15406->v, SITE(18374)), Value(1.0), 1)) {
{
(void)({ const Value t27758 = l_15406->v; ({ const Value t27759[] = {Value(function(w1742, "", 2, {z0_15402, Q_15262, c2_15250, PX_15251, X02_15264, dX_15266, PY_15252, P14_15267, Value(a2_15404)}, 2))}; invoke(t27758, NM(12), SITE(18375), t27759, uint32_t(1)); }); });
for (Walk t27760(({ const Value t27761 = l_15406->v; invoke(t27761, NM(177), SITE(18376), nullptr, uint32_t(0)); })); t27760.next();) { Value i_15411 = t27760.now();
{
Value z_15412 = ({ const Value t27762[] = {element(Q_15262, i_15411)}; call(z1_15403, undefined, t27762, uint32_t(1)); });
(void)({ const Value t27763 = c2_15250; ({ const Value t27764[] = {({ const Value t27765[] = {add(X02_15264, Value((num(i_15411) * num(dX_15266)))), z_15412}; call(PX_15251, undefined, t27765, uint32_t(2)); }), ({ const Value t27766[] = {add(element(P14_15267, i_15411), Value(b_15405)), z_15412}; call(PY_15252, undefined, t27766, uint32_t(2)); })}; invoke(t27763, NM(138), SITE(18377), t27764, uint32_t(2)); }); });
}
}
(void)({ const Value t27767 = c2_15250; invoke(t27767, NM(137), SITE(18378), nullptr, uint32_t(0)); });
}
}
(void)(l_15406->v = Value(array()));
return undefined;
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
// shoreFrom 50422
Value f2158(Value sea2_19263, double N8_19264, Value FAR__19265, Value FAR11_17248) { if (missing(FAR__19265)) FAR__19265 = FAR11_17248; 
double P15_19266 = 70.0;
double d_19267 = 1000000000.0;
{ double i_19268 = (-P15_19266);
for (; (i_19268 < N8_19264); (i_19268 = (i_19268 + 1.0))) {
{
(void)(d_19267 = (truthy(({ const Value t36978[] = {Value(i_19268)}; call(sea2_19263, undefined, t36978, uint32_t(1)); })) ? 0.0 : (d_19267 + 1.0)));
if ((i_19268 >= 0.0)) {
(void)({ double t36980 = i_19268; ({ const double t36979 = d_19267; put(FAR__19265, Value(t36980), Value(t36979)); t36979; }); });
}
}
} }
(void)(d_19267 = 1000000000.0);
{ double i_19269 = ((N8_19264 - 1.0) + P15_19266);
for (; (i_19269 >= 0.0); (i_19269 = (i_19269 - 1.0))) {
{
(void)(d_19267 = (truthy(({ const Value t36982[] = {Value(i_19269)}; call(sea2_19263, undefined, t36982, uint32_t(1)); })) ? 0.0 : (d_19267 + 1.0)));
if (((i_19269 < N8_19264) && ({ double t36983 = d_19267; less(Value(t36983), element(FAR__19265, i_19269), 0); }))) {
(void)({ double t36985 = i_19269; ({ const double t36984 = d_19267; put(FAR__19265, Value(t36985), Value(t36984)); t36984; }); });
}
}
} }
return undefined;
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
// edge5 83401
Value f2908(double d2_25086, double n3_25074, double i0_25073, double dx_25072, Value ys_25076, Value c2_25065, double top2_25075, Value Q_25061, Value z_25062, Value bottom2_25079, Value PX_25068) { Globals& G = *now_; 
{ double i_25087 = 0.0;
for (; (i_25087 < n3_25074); (i_25087 = (i_25087 + 1.0))) {
{
double X_25088 = ((i0_25073 + i_25087) * dx_25072); Value y_25089 = element(ys_25076, i_25087);
(void)({ const Value t49161 = c2_25065; const Value t49162 = element(t49161, (truthy(i_25087) ? TX(87) : TX(88))); ({ const Value t49163[] = {f2907(i_25087, PX_25068, i0_25073, dx_25072, z_25062), (less(y_25089, Value(top2_25075), 2) ? Value(top2_25075) : (less(({ const Value t49165 = Q_25061; ({ const Value t49166[] = {Value(X_25088), z_25062}; invoke(t49165, NM(209), SITE(31085), t49166, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_25079 : Value((num(y_25089) - (d2_25086 * (1.0 + (0.7 * num(({ const Value t49164[] = {get(Q_25061, NM(72), SITE(31084)), Value(7201.0), Value((X_25088 / (9.0 + (num(z_25062) * 0.04))))}; call(G.noise_30, undefined, t49164, uint32_t(3)); })))))))))}; call(t49162, t49161, t49163, uint32_t(2)); }); });
}
} }
return undefined;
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
// function 90445
Value w3387(const Call& c) { (void)c;   const double x_28485 = num(c.fn->held_()[0]); const double pw_28495 = num(c.fn->held_()[1]); const double y_28496 = num(c.fn->held_()[2]);  Value d_28497 = c[0]; 
return listed({listed({Value((x_28485 + ((num(d_28497) * pw_28495) * 0.46))), Value(0.6)}), listed({Value((x_28485 + ((num(d_28497) * pw_28495) * 0.46))), Value(y_28496)})});
}
// function 90549
Value w3398(const Call& c) { (void)c;   const double a2_28552 = num(c.fn->held_()[0]); const double w_28553 = num(c.fn->held_()[1]);  Value __28574 = c[0]; Value e_28575 = c[1]; 
return listed({listed({Value(((a2_28552 + 0.5) + ((num(e_28575) * w_28553) * 0.055))), Value(0.0)}), listed({Value(((a2_28552 + 0.62) + ((num(e_28575) * w_28553) * 0.055))), Value(1.0)})});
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
// way2 95949
Value f3541(double i_29682, double k_29683, Value X_29673) { 
Value a2_29684 = element(X_29673, i_29682); Value b_29685 = element(X_29673, k_29683);
if ((!truthy(a2_29684) || !truthy(b_29685))) {
return null;
}
double x_29686 = ({ Value t60022 = element(b_29685, 0.0); (num(t60022) - num(element(a2_29684, 0.0))); }); double z_29687 = ({ Value t60023 = element(b_29685, 2.0); (num(t60023) - num(element(a2_29684, 2.0))); }); double d_29688 = ({ const double t60024 = Jhypot(x_29686, z_29687); truthy(t60024) ? t60024 : 1.0; });
return listed({Value(((-z_29687) / d_29688)), Value((x_29686 / d_29688))});
}
// big3 101883
bool f3847(Value n3_31583, Value d_31563) { 
return (({ double t63344 = std::fabs(num(element(element(d_31563, 0.0), n3_31583))); double t63345 = std::fabs(num(element(element(d_31563, 1.0), n3_31583))); Jmax(Jmax(t63344, t63345), std::fabs(num(element(element(d_31563, 2.0), n3_31583)))); }) > 1.5);
}
// at 102035
Value w3877(const Call& c) { Globals& G = *now_; (void)c;   const double k_31697 = num(c.fn->held_()[0]); const double W6_31698 = num(c.fn->held_()[1]); const Value top2_31702 = c.fn->held_()[2]; const Value low9_31703 = c.fn->held_()[3];  Value x_31719 = c[0]; 
Value i_31720 = ({ const Value t63448[] = {Value(Jround(((num(x_31719) * k_31697) + 4.0))), Value(4.0), Value((W6_31698 - 5.0))}; call(G.clamp_25, undefined, t63448, uint32_t(3)); });
Value t_31721 = element(top2_31702, i_31720);
for (Walk t63449(listed({Value((num(i_31720) - 1.0)), add(i_31720, Value(1.0))})); t63449.next();) { Value e_31722 = t63449.now();
(void)(t_31721 = Value(({ Value t63451 = t_31721; Jmax(num(t63451), num(({ const Value t63450 = element(top2_31702, e_31722); !t63450.none() ? t63450 : Value(0.0); }))); })));
}
return listed({t_31721, element(low9_31703, i_31720)});
}
// function 102118
Value w3896(const Call& c) { (void)c;   const Value s2_31820 = c.fn->held_()[0];  const Value t64144 = listOf(c[0]); Value a2_31824 = element(t64144, 0.0); Value b_31825 = element(t64144, 1.0); Value i_31826 = c[1]; 
return listed({add(a2_31824, Value((truthy(a2_31824) ? 3.0 : 0.0))), add(b_31825, Value((less(i_31826, Value((num(lengthOf(s2_31820, SITE(40047))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// function 102328
Value w3926(const Call& c) { (void)c;   const Value ring5_31981 = c.fn->held_()[0]; const Value n3_31982 = c.fn->held_()[1]; const Value m3_31983 = c.fn->held_()[2]; const double M6_31977 = num(c.fn->held_()[3]);  Value l_32034 = c[0]; Value i_32035 = c[1]; 
return ({ const Value t64272 = l_32034; ({ const Value t64273[] = {Value(function(w3927, "", 2, {ring5_31981, i_32035, n3_31982, l_32034, m3_31983, Value(M6_31977)}, 2))}; invoke(t64272, NM(41), SITE(40106), t64273, uint32_t(1)); }); });
}
// function 103490
Value w4053(const Call& c) { (void)c;   const Value q2_32623 = c.fn->held_()[0]; const Value P14_32629 = c.fn->held_()[1];   
return ({ Value t64999; t64999 = ({ const Value t65000 = q2_32623; const Value t65001 = get(t65000, NM(1703), SITE(40415)); if (t65001.none()) goto L64998; ({ const Value t65002[] = {P14_32629}; call(t65001, t65000, t65002, uint32_t(1)); }); }); L64998: t64999; });
}
// rack 105205
Value f4070(Value P14_32700, double back4_32701) { Globals& G = *now_; 
(void)({ const Value t65253[] = {P14_32700, ({ const Value t65254[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3162, undefined, t65254, uint32_t(4)); }), Value(function(w4071, "", 0, {P14_32700}, 2))}; call(G.inside7_3169, undefined, t65253, uint32_t(3)); });
Value B8_32702 = (truthy(back4_32701) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4062(P14_32700, (truthy(back4_32701) ? TX(2112) : TX(1914)), 0.0, 112.0, 1.0, element(B8_32702, 0.0), !truthy(back4_32701));
(void)({ const Value t65255[] = {P14_32700, Value(262.0), Value(122.0), TX(1430)}; call(G.deck2_3246, undefined, t65255, uint32_t(4)); });
(void)f4062(P14_32700, (truthy(back4_32701) ? TX(1816) : TX(2112)), 0.0, 270.0, 0.84, element(B8_32702, 1.0), !truthy(back4_32701));
(void)({ const Value t65256[] = {P14_32700, Value(104.0), Value(124.0), TX(1430)}; call(G.deck2_3246, undefined, t65256, uint32_t(4)); });
for (Walk t65257(listed({listed({Value(106.0), Value(396.0)})})); t65257.next();) { const Value t65258 = listOf(t65257.now()); Value y02_32703 = element(t65258, 0.0); Value y12_32704 = element(t65258, 1.0);
{
Value p_32705 = ({ const Value t65259[] = {Value(112.0), y02_32703, Value(125.0), y12_32704, Value(2.0)}; call(G.bx_3162, undefined, t65259, uint32_t(5)); });
(void)({ const Value t65260 = P14_32700; ({ const Value t65261[] = {p_32705, TX(1430)}; invoke(t65260, NM(169), SITE(40520), t65261, uint32_t(2)); }); });
(void)({ const Value t65262 = P14_32700; ({ const Value t65263[] = {p_32705, y02_32703, y12_32704, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t65262, NM(1710), SITE(40521), t65263, uint32_t(4)); }); });
(void)({ const Value t65264 = P14_32700; ({ const Value t65265[] = {p_32705, Value(0.6), TX(2299), Value(0.7)}; invoke(t65264, NM(1709), SITE(40522), t65265, uint32_t(4)); }); });
{ double y_32706 = 128.0;
for (; (y_32706 < 390.0); (void)(y_32706 = (y_32706 + 18.0))) {
(void)({ const Value t65267 = P14_32700; ({ const Value t65268[] = {({ const Value t65269[] = {Value(118.4), Value(y_32706), Value(3.2)}; call(G.ov_3163, undefined, t65269, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t65267, NM(169), SITE(40523), t65268, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t65270 = P14_32700; ({ const Value t65271[] = {TX(2326), Value(4.0), TX(2317), Value(1.0)}; invoke(t65270, NM(1709), SITE(40524), t65271, uint32_t(4)); }); });
if (truthy(back4_32701)) {
for (Walk t65272(listed({Value(58.0)})); t65272.next();) { Value x_32707 = t65272.now();
{
Value r_32708 = ({ const Value t65273[] = {Value((num(x_32707) - 20.0)), Value(92.0), add(x_32707, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3162, undefined, t65273, uint32_t(5)); });
(void)({ const Value t65274 = P14_32700; ({ const Value t65275[] = {r_32708, TX(2318)}; invoke(t65274, NM(169), SITE(40525), t65275, uint32_t(2)); }); });
{ double q2_32709 = (-14.0);
for (; (q2_32709 < 18.0); (void)(q2_32709 = (q2_32709 + 8.0))) {
(void)({ const Value t65277 = P14_32700; ({ const Value t65278[] = {glue({TX(2295), add(x_32707, Value(q2_32709)), TX(2327), add(x_32707, Value(q2_32709)), TX(2328)}), Value(2.0), TX(1408), Value(0.7)}; invoke(t65277, NM(1709), SITE(40526), t65278, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// line6 107722
Value f4092(Value p_32838, Value shut3_32839) { Globals& G = *now_; 
Value n3_32840 = lengthOf(p_32838, SITE(40709));

Value o_32844 = glue({TX(2295), ({ const Value t65742[] = {get(element(p_32838, 0.0), NM(0), SITE(40710))}; call(G.n2_3289, undefined, t65742, uint32_t(1)); }), TX(25), ({ const Value t65743[] = {get(element(p_32838, 0.0), NM(33), SITE(40711))}; call(G.n2_3289, undefined, t65743, uint32_t(1)); })});
{ double i_32857 = 0.0;
for (; ({ double t65745 = i_32857; less(Value(t65745), (truthy(shut3_32839) ? n3_32840 : Value((num(n3_32840) - 1.0))), 0); }); (i_32857 = (i_32857 + 1.0))) {
{
Value a2_32858 = f4093(i_32857, shut3_32839, p_32838, n3_32840); Value b_32859 = f4093((i_32857 + 1.0), shut3_32839, p_32838, n3_32840); double l_32860 = (f4094(a2_32858, b_32859) / 3.0); Value g_32861 = f4095(i_32857, undefined, shut3_32839, p_32838, n3_32840); Value h4_32862 = f4095((i_32857 + 1.0), undefined, shut3_32839, p_32838, n3_32840);
(void)(o_32844 = ({ Value t65766 = o_32844; add(t65766, ((!truthy(g_32861) && !truthy(h4_32862)) ? glue({TX(2296), ({ const Value t65746[] = {get(b_32859, NM(0), SITE(40712))}; call(G.n2_3289, undefined, t65746, uint32_t(1)); }), TX(25), ({ const Value t65747[] = {get(b_32859, NM(33), SITE(40713))}; call(G.n2_3289, undefined, t65747, uint32_t(1)); })}) : glue({TX(2312), ({ const Value t65748[] = {(truthy(g_32861) ? ({ Value t65749 = get(a2_32858, NM(0), SITE(40714)); add(t65749, Value((num(element(g_32861, 0.0)) * l_32860))); }) : ({ Value t65751 = get(a2_32858, NM(0), SITE(40715)); add(t65751, Value((({ Value t65750 = get(b_32859, NM(0), SITE(40716)); (num(t65750) - num(get(a2_32858, NM(0), SITE(40717)))); }) / 3.0))); }))}; call(G.n2_3289, undefined, t65748, uint32_t(1)); }), TX(25), ({ const Value t65752[] = {(truthy(g_32861) ? ({ Value t65753 = get(a2_32858, NM(33), SITE(40718)); add(t65753, Value((num(element(g_32861, 1.0)) * l_32860))); }) : ({ Value t65755 = get(a2_32858, NM(33), SITE(40719)); add(t65755, Value((({ Value t65754 = get(b_32859, NM(33), SITE(40720)); (num(t65754) - num(get(a2_32858, NM(33), SITE(40721)))); }) / 3.0))); }))}; call(G.n2_3289, undefined, t65752, uint32_t(1)); }), TX(183), ({ const Value t65756[] = {Value((truthy(h4_32862) ? ({ Value t65757 = get(b_32859, NM(0), SITE(40722)); (num(t65757) - (num(element(h4_32862, 0.0)) * l_32860)); }) : ({ Value t65759 = get(b_32859, NM(0), SITE(40723)); (num(t65759) - (({ Value t65758 = get(b_32859, NM(0), SITE(40724)); (num(t65758) - num(get(a2_32858, NM(0), SITE(40725)))); }) / 3.0)); })))}; call(G.n2_3289, undefined, t65756, uint32_t(1)); }), TX(25), ({ const Value t65760[] = {Value((truthy(h4_32862) ? ({ Value t65761 = get(b_32859, NM(33), SITE(40726)); (num(t65761) - (num(element(h4_32862, 1.0)) * l_32860)); }) : ({ Value t65763 = get(b_32859, NM(33), SITE(40727)); (num(t65763) - (({ Value t65762 = get(b_32859, NM(33), SITE(40728)); (num(t65762) - num(get(a2_32858, NM(33), SITE(40729)))); }) / 3.0)); })))}; call(G.n2_3289, undefined, t65760, uint32_t(1)); }), TX(183), ({ const Value t65764[] = {get(b_32859, NM(0), SITE(40730))}; call(G.n2_3289, undefined, t65764, uint32_t(1)); }), TX(25), ({ const Value t65765[] = {get(b_32859, NM(33), SITE(40731))}; call(G.n2_3289, undefined, t65765, uint32_t(1)); })}))); }));
}
} }
return ({ Value t65767 = o_32844; add(t65767, (truthy(shut3_32839) ? TX(2297) : TX(26))); });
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
// makeCar 139787
Value f4381(Value s2_34281, Value i_34282, Value wear3_34283) { Globals& G = *now_; if (missing(wear3_34283)) wear3_34283 = Value(0.5); 
Value c2_34284 = element(G.CARS3_4143, i_34282); Value car3_34286 = made(SHAPE(672), {Value(({ const Value t68885 = s2_34281; const double t68887 = num(get(t68885, NM(1), SITE(43067))); const double t68888 = (t68887 + 1.0); set(t68885, NM(1), Value(t68888), SITE(43068)); t68887; })), i_34282, f4382(wear3_34283, s2_34281), f4382(wear3_34283, s2_34281), f4382(wear3_34283, s2_34281), (truthy(get(c2_34284, NM(1807), SITE(43069))) ? f4382(wear3_34283, s2_34281) : Value(100.0)), ({ const Value t68889[] = {Value((100.0 - (num(wear3_34283) * num(({ const Value t68890[] = {s2_34281, Value(20.0), Value(60.0)}; call(G.between5_4138, undefined, t68890, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp28_4128, undefined, t68889, uint32_t(3)); }), made(SHAPE(669), {get(c2_34284, NM(1115), SITE(43070)), ({ const Value t68891[] = {Value((100.0 - (70.0 * f4367(s2_34281)))), Value(8.0), Value(95.0)}; call(G.clamp28_4128, undefined, t68891, uint32_t(3)); })}), Value(array()), Value(array()), Value(9999.0), Value(object()), Value(1.0), Value(object()), Value(0.0), null, Value(array()), Value(0.0)});
if (equal(get(c2_34284, NM(9), SITE(43071)), TX(2795))) {
(void)({ const Value t68892 = made(SHAPE(673), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_34286, NM(1915), t68892, SITE(43072)); t68892; });
}
(void)({ const double t68899 = ({ const double t68898 = (Jround((({ double t68897 = ({ Value t68895 = ({ const Value t68894 = element(G.ODO_4207, i_34282); !t68894.none() ? t68894 : Value((9000.0 * num(({ const Value t68893[] = {Value((2026.0 - num(get(c2_34284, NM(368), SITE(43073))))), Value(2.0), Value(18.0)}; call(G.clamp28_4128, undefined, t68893, uint32_t(3)); })))); }); (num(t68895) * (0.65 + (0.7 * num(wear3_34283)))); }); (t68897 * num(({ const Value t68896[] = {s2_34281, Value(0.85), Value(1.15)}; call(G.between5_4138, undefined, t68896, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_34286, NM(1205), Value(t68898), SITE(43074)); t68898; }); set(car3_34286, NM(1822), Value(t68899), SITE(43075)); t68899; });
(void)({ const double t68900 = 0.0; set(car3_34286, NM(1863), Value(t68900), SITE(43076)); t68900; });
for (Walk t68901(({ const Value t68902[] = {s2_34281, ({ const Value t68903[] = {i_34282}; call(G.canHave_4164, undefined, t68903, uint32_t(1)); })}; call(G.shuffle_4140, undefined, t68902, uint32_t(2)); })); t68901.next();) { Value f3_34287 = t68901.now();
if (truthy(({ const bool t68905 = less(lengthOf(get(car3_34286, NM(1801), SITE(43077)), SITE(43078)), Value(3.0), 0); !t68905 ? Value(t68905) : ({ const Value t68904[] = {s2_34281, Value((0.1 + (0.16 * num(wear3_34283))))}; call(G.hit_4139, undefined, t68904, uint32_t(2)); }); }))) {
{
(void)({ const Value t68906 = get(car3_34286, NM(1801), SITE(43079)); ({ const Value t68907[] = {made(SHAPE(622), {f3_34287, Value(false)})}; invoke(t68906, NM(5), SITE(43080), t68907, uint32_t(1)); }); });
if (equal(f3_34287, TX(2568))) {
(void)({ const double t68908 = Jmin(num(get(car3_34286, NM(1808), SITE(43081))), 18.0); set(car3_34286, NM(1808), Value(t68908), SITE(43082)); t68908; });
}
if (equal(f3_34287, TX(1203))) {
(void)({ const double t68909 = Jmin(num(get(car3_34286, NM(1810), SITE(43083))), 24.0); set(car3_34286, NM(1810), Value(t68909), SITE(43084)); t68909; });
}
if (equal(f3_34287, TX(2796))) {
(void)({ const double t68910 = Jmin(num(get(car3_34286, NM(1780), SITE(43085))), 40.0); set(car3_34286, NM(1780), Value(t68910), SITE(43086)); t68910; });
}
}
}
}
for (Walk t68911(listed({TX(1091), TX(2547), TX(2548), TX(2546), TX(1430)})); t68911.next();) { Value k_34288 = t68911.now();
(void)({ const double t68912 = Jround(num(element(car3_34286, k_34288))); put(car3_34286, k_34288, Value(t68912)); t68912; });
}
(void)({ Value t68914 = get(car3_34286, NM(1824), SITE(43089)); ({ const double t68913 = Jround(num(get(get(car3_34286, NM(1824), SITE(43087)), NM(37), SITE(43088)))); set(t68914, NM(37), Value(t68913), SITE(43090)); t68913; }); });
(void)({ const Value t68917 = ({ const Value t68915[] = {({ const Value t68916 = get(s2_34281, NM(72), SITE(43091)); truthy(t68916) ? t68916 : Value(1.0); }), i_34282, get(car3_34286, NM(1), SITE(43092))}; call(G.coatFor_4211, undefined, t68915, uint32_t(3)); }); set(car3_34286, NM(990), t68917, SITE(43093)); t68917; });
return car3_34286;
}
Value w4381(const Call& c) { (void)c;  return Value(f4381(c[0], c[1], c[2])); }
// upgrade 142223
Value f4557(Value s2_34924) { Globals& G = *now_; 
if (({ Value t71408 = ({ Value t71406; t71406 = ({ const Value t71407 = s2_34924; if (t71407.none()) goto L71405; get(t71407, NM(141), SITE(45524)); }); L71405: t71406; }); equal(t71408, Value(G.VERSION_4125)); })) {
return s2_34924;
}
if (!equal(({ Value t71410; t71410 = ({ const Value t71411 = s2_34924; if (t71411.none()) goto L71409; get(t71411, NM(141), SITE(45525)); }); L71409: t71410; }), Value(1.0))) {
return null;
}
(void)(s2_34924 = ({ const Value t71412[] = {s2_34924}; call(global(NM(1865), SITE(45526)), undefined, t71412, uint32_t(1)); }));
(void)({ const double t71413 = 2.0; set(s2_34924, NM(141), Value(t71413), SITE(45527)); t71413; });
(void)({ Value t71415 = s2_34924; ({ const Value t71414 = Value(array()); set(t71415, NM(385), t71414, SITE(45528)); t71414; }); });
(void)({ const Value t71417 = s2_34924; Value t71416 = get(t71417, NM(1420), SITE(45529)); if (!truthy(t71416)) { t71416 = TX(12); set(t71417, NM(1420), t71416, SITE(45530)); } t71416; });
Value car3_34925 = Value(function(w4558, "car3", 1, {}, 2));
(void)({ const Value t71418 = get(s2_34924, NM(1363), SITE(45531)); ({ const Value t71419[] = {car3_34925}; invoke(t71418, NM(12), SITE(45532), t71419, uint32_t(1)); }); });
(void)({ const Value t71420 = get(s2_34924, NM(1654), SITE(45533)); ({ const Value t71421[] = {Value(function(w4559, "", 1, {car3_34925}, 2))}; invoke(t71420, NM(12), SITE(45534), t71421, uint32_t(1)); }); });
return s2_34924;
}
// function 142254
Value w4564(const Call& c) { (void)c;     Value x_34947 = c[0]; Value y_34948 = c[1]; 
return Value(({ double t71539 = f4384(x_34947, undefined, undefined); (t71539 - f4384(y_34948, undefined, undefined)); }));
}
// function 142258
Value w4574(const Call& c) { (void)c;     Value x_34962 = c[0]; Value y_34963 = c[1]; 
return Value(({ const double t71590 = ({ bool t71588 = !!truthy(get(x_34962, NM(820), SITE(45683))); (double(t71588) - double(!!truthy(get(y_34963, NM(820), SITE(45684))))); }); truthy(t71590) ? t71590 : ({ Value t71589 = get(y_34963, NM(2022), SITE(45685)); (num(t71589) - num(get(x_34962, NM(2022), SITE(45686)))); }); }));
}
// row7 142260
Value f4576(Value r_34969, Value s2_34929) { Globals& G = *now_; 
return ({ const Value t71591[] = {get(get(r_34969, NM(524), SITE(45689)), NM(18), SITE(45690)), listed({TX(3369), get(get(r_34969, NM(524), SITE(45691)), NM(167), SITE(45692))}), made(SHAPE(737), {({ const Value t71592[] = {get(r_34969, NM(524), SITE(45693)), s2_34929}; call(G.shortly_4336, undefined, t71592, uint32_t(2)); }), get(r_34969, NM(1963), SITE(45694)), get(r_34969, NM(820), SITE(45695))})}; call(G.go_4342, undefined, t71591, uint32_t(3)); });
}
Value w4576(const Call& c) { (void)c; const Value s2_34929 = c.fn->held_()[0]; return Value(f4576(c[0], s2_34929)); }
// lying3 144089
Value f4699(Value id_35421, Value c2_35422, Value ACTS2_35423) { 
const Value t72611 = c2_35422; needObject(t72611); Value G14_35424 = get(t72611, NM(398), SITE(46375));
if (truthy(get(G14_35424, NM(1140), SITE(46376)))) {
return null;
}
Value who4_35425 = get(c2_35422, NM(877), SITE(46377));
if ((equal(id_35421, TX(2547)) || equal(id_35421, TX(2548)))) {
return (equal(get(G14_35424, NM(9), SITE(46378)), TX(1268)) ? f4706(c2_35422, id_35421) : f4700(c2_35422, id_35421));
}
if (truthy(({ const bool t72612 = equal(id_35421, TX(3640)); !t72612 ? Value(t72612) : ACTS2_35423; }))) {
return f4712(c2_35422, ACTS2_35423);
}
if (equal(id_35421, TX(3641))) {
return f4718(c2_35422);
}
if (truthy(({ const Value t72615 = ({ const Value t72614 = ({ const bool t72613 = !equal(get(G14_35424, NM(9), SITE(46379)), TX(1268)); !t72613 ? Value(t72613) : get(G14_35424, NM(2027), SITE(46380)); }); !truthy(t72614) ? t72614 : Value((equal(id_35421, TX(1091)) || equal(id_35421, TX(2562)))); }); !truthy(t72615) ? t72615 : ACTS2_35423; }))) {
return f4725(c2_35422, id_35421, ACTS2_35423);
}
return null;
}
// function 144172
Value w4722(const Call& c) { (void)c;   const Value t_35490 = c.fn->held_()[0];  Value q2_35498 = c[0]; 
return Value((less(t_35490, q2_35498, 0) ? 0.0 : std::exp(((-(num(t_35490) - num(q2_35498))) * 14.0))));
}
// function 145012
Value w4795(const Call& c) { (void)c;   const Value t_35721 = c.fn->held_()[0];  Value p2_35737 = c[0]; 
return ({ const Value t73329 = p2_35737; ({ const Value t73330[] = {Value(0.62), Value(0.975), Value(function(w4796, "", 1, {t_35721}, 2))}; invoke(t73329, NM(404), SITE(46756), t73330, uint32_t(3)); }); });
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
// function 146308
Value w4900(const Call& c) { (void)c;     Value p3_36090 = c[0]; 
(void)({ const Value t74522 = p3_36090; ({ const Value t74523[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(3755), Value(1.0), Value(0.008)}; invoke(t74522, NM(97), SITE(47365), t74523, uint32_t(7)); }); });
(void)({ const Value t74524 = p3_36090; ({ const Value t74525[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(2393), Value(1.0), Value(0.008)}; invoke(t74524, NM(97), SITE(47366), t74525, uint32_t(7)); }); });
(void)({ const Value t74526 = p3_36090; ({ const Value t74527[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(3993), Value(0.0)}; invoke(t74526, NM(97), SITE(47367), t74527, uint32_t(6)); }); });
return undefined;
}
// function 146621
Value w4927(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p4_36152 = c[0]; 
return ({ const Value t74708[] = {p4_36152, made(SHAPE(687), {t_36130})}; call(G.mouse_3760, undefined, t74708, uint32_t(2)); });
}
// folds2 147564
Value f4993(Value c2_36351, Value d_36352) { 
const Value t75243 = c2_36351; needObject(t75243); Value P14_36353 = get(t75243, NM(601), SITE(47750)); Value G14_36354 = get(t75243, NM(398), SITE(47751)); Value X_36355 = add(get(G14_36354, NM(507), SITE(47752)), Value(0.42)); double t0_36356 = 5.0; double t1_36357 = 6.5; double len_36358 = 15.4; Value f3_36359 = get(G14_36354, NM(330), SITE(47753)); double mid6_36360 = (num(add(add(get(G14_36354, NM(509), SITE(47754)), X_36355), Value(1.05))) / 2.0);
return made(SHAPE(804), {Value(len_36358), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len_36358 - 0.1)), Value(function(w4994, "view", 1, {Value(mid6_36360), f3_36359}, 2)), listed({listed({Value(1.4), TX(2596), TX(4113)}), listed({Value(9.0), TX(2596), TX(4114)})}), listed({listed({Value(0.8), TX(4115), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4115), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4115), Value(1.0), Value(0.3)}), listed({Value((t0_36356 - 0.3)), TX(4116), Value(6.0), Value(0.7), Value(t1_36357)}), listed({Value(t1_36357), TX(4117), Value(3.0), Value(0.7)}), listed({Value((t1_36357 + 0.01)), TX(3647), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(996), Value(0.0), Value(0.3)})}), Value(function(w4995, "at", 1, {Value(t0_36356), Value(t1_36357), X_36355, G14_36354, d_36352, f3_36359}, 0))});
}
Value w4993(const Call& c) { (void)c;  return Value(f4993(c[0], c[1])); }
// function 147752
Value w5064(const Call& c) { (void)c;     Value p3_36575 = c[0]; 
return ({ const Value t75570 = p3_36575; ({ const Value t75571[] = {Value(0.0), Value(0.28), Value(function(w5065, "", 1, {}, 2))}; invoke(t75570, NM(404), SITE(48010), t75571, uint32_t(3)); }); });
}
// function 149513
Value w5253(const Call& c) { (void)c;   const Value st4_37322 = c.fn->held_()[0]; const Value q2_37324 = c.fn->held_()[1]; const Value id_37323 = c.fn->held_()[2];   
return ({ const bool t76906 = equal(get(st4_37322, NM(1904), SITE(48814)), q2_37324); !t76906 ? Value(t76906) : f5252(0.0, id_37323, st4_37322, q2_37324); });
}
// view 150934
Value w5268(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_37410 = c.fn->held_()[0]; const Value B8_37411 = c.fn->held_()[1]; const Value f3_37404 = c.fn->held_()[2]; const Value G14_37401 = c.fn->held_()[3]; const Value C3_37412 = c.fn->held_()[4]; const double sill3_37415 = num(c.fn->held_()[5]); const Value D9_37413 = c.fn->held_()[6]; const Value e_37405 = c.fn->held_()[7]; const Value P14_37400 = c.fn->held_()[8];  Value t_37416 = c[0]; 
return (truthy(({ const Value t77089[] = {t_37416, A3_37410, B8_37411}; call(G.on10_4709, undefined, t77089, uint32_t(3)); })) ? listed({({ const Value t77080[] = {add(get(f3_37404, NM(0), SITE(48968)), Value(0.28)), Value((num(get(G14_37401, NM(1805), SITE(48969))) - 0.1)), ({ const Value t77081[] = {t_37416, add(A3_37410, Value(0.6)), Value((num(B8_37411) - 0.3))}; call(G.S24_4708, undefined, t77081, uint32_t(3)); })}; call(G.mix29_4705, undefined, t77080, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t77088[] = {t_37416, B8_37411, C3_37412}; call(G.on10_4709, undefined, t77088, uint32_t(3)); })) ? listed({({ const Value t77082[] = {add(get(G14_37401, NM(99), SITE(48970)), Value(0.5)), Value((num(get(G14_37401, NM(99), SITE(48971))) - 0.45)), ({ const Value t77083[] = {t_37416, B8_37411, C3_37412}; call(G.S24_4708, undefined, t77083, uint32_t(3)); })}; call(G.mix29_4705, undefined, t77082, uint32_t(3)); }), Value(sill3_37415), Value(2.7)}) : (truthy(({ const Value t77087[] = {t_37416, C3_37412, D9_37413}; call(G.on10_4709, undefined, t77087, uint32_t(3)); })) ? listed({({ const Value t77084[] = {add(get(e_37405, NM(0), SITE(48972)), Value(0.5)), add(get(e_37405, NM(0), SITE(48973)), Value(0.12)), ({ const Value t77085[] = {t_37416, C3_37412, add(C3_37412, Value(1.6))}; call(G.S24_4708, undefined, t77085, uint32_t(3)); })}; call(G.mix29_4705, undefined, t77084, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t77086[] = {P14_37400, G14_37401}; call(G.look5_4719, undefined, t77086, uint32_t(2)); }))));
}
// function 156088
Value w5364(const Call& c) { (void)c;   const Value d_37784 = c.fn->held_()[0];  Value r_37791 = c[0]; Value k_37792 = c[1]; 
return Value((((num(element(get(d_37784, NM(29), SITE(49520)), k_37792)) * num(r_37791)) * M_PI) / 30000.0));
}
// send 158493
Value w5433(const Call& c) { Globals& G = *now_; (void)c;     Value k_38019 = c[0]; Value v_38020 = c[1]; 
return ({ const Value t79253 = G.host3_4947; ({ const Value t79254[] = {TX(2552), made(SHAPE(946), {k_38019, v_38020})}; invoke(t79253, NM(2174), SITE(51259), t79254, uint32_t(2)); }); });
}
// way 62
Value w5456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1866), SITE(51320))) ? TX(4610) : (truthy(({ const Value t79321 = ({ const Value t79320 = ({ const Value t79316 = regex(TX(4612), ""); ({ const Value t79317[] = {get(global(NM(2296), SITE(51312)), NM(363), SITE(51313))}; invoke(t79316, NM(186), SITE(51314), t79317, uint32_t(1)); }); }); !truthy(t79320) ? t79320 : ({ const Value t79318 = get(global(NM(2296), SITE(51315)), NM(2297), SITE(51316)); ({ const Value t79319[] = {TX(4613)}; invoke(t79318, NM(325), SITE(51317), t79319, uint32_t(1)); }); }); }); !truthy(t79321) ? t79321 : Value(!equal(get(global(NM(2296), SITE(51318)), NM(2298), SITE(51319)), TX(4614))); })) ? TX(4611) : (truthy(get(global(NM(1080), SITE(51310)), NM(2295), SITE(51311))) ? TX(2981) : TX(26))));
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
// of 1145
Value w5573(const Call& c) { (void)c; Value self = c.self;    Value kind3_38638 = c[0]; Value v_38639 = c[1]; 
const Value t80675 = listOf(element(get(self, NM(524), SITE(52471)), kind3_38638)); Value k_38640 = element(t80675, 0.0); Value t80676 = element(t80675, 2.0); if (t80676.undef()) t80676 = Value(0.0); Value p_38641 = t80676;
return add(Value((num(v_38639) * num(k_38640))), p_38641);
}
// at 1173
Value w5580(const Call& c) { (void)c;     Value xs_38658 = c[0]; Value ys_38659 = c[1]; Value x_38660 = c[2]; 
if (less(x_38660, element(xs_38658, 0.0), 2)) {
return element(ys_38659, 0.0);
}
{ double i_38662 = 1.0;
for (; ({ double t80698 = i_38662; less(Value(t80698), lengthOf(xs_38658, SITE(52487)), 0); }); (i_38662 = (i_38662 + 1.0))) {
if (less(x_38660, element(xs_38658, i_38662), 2)) {
return ({ Value t80703 = element(ys_38659, (i_38662 - 1.0)); add(t80703, Value(({ double t80702 = ({ double t80700 = ({ Value t80699 = element(ys_38659, i_38662); (num(t80699) - num(element(ys_38659, (i_38662 - 1.0)))); }); (t80700 * (num(x_38660) - num(element(xs_38658, (i_38662 - 1.0))))); }); (t80702 / ({ Value t80701 = element(xs_38658, i_38662); (num(t80701) - num(element(xs_38658, (i_38662 - 1.0)))); })); }))); });
}
} }
double n3_38661 = (num(lengthOf(xs_38658, SITE(52488))) - 1.0);
return Value(Jmax(0.0, num(({ Value t80708 = element(ys_38659, n3_38661); add(t80708, Value(({ double t80707 = ({ double t80705 = ({ Value t80704 = element(ys_38659, n3_38661); (num(t80704) - num(element(ys_38659, (n3_38661 - 1.0)))); }); (t80705 * (num(x_38660) - num(element(xs_38658, n3_38661)))); }); (t80707 / ({ Value t80706 = element(xs_38658, n3_38661); (num(t80706) - num(element(xs_38658, (n3_38661 - 1.0)))); })); }))); }))));
}
// function 1600
Value w5620(const Call& c) { (void)c;     Value i_38790 = c[0]; 
return get(i_38790, NM(99), SITE(52945));
}
// function 1603
Value w5621(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_38792 = c[0]; 
return ({ Value t81154; t81154 = ({ const Value t81155 = get(self, NM(2171), SITE(52946)); if (t81155.none()) goto L81153; ({ const Value t81156[] = {element(get(i_38792, NM(99), SITE(52947)), 0.0)}; invoke(t81155, NM(10), SITE(52948), t81156, uint32_t(1)); }); }); L81153: t81154; });
}
// function 1720
Value w5647(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_38863 = num(c.fn->held_()[0]); const Value b_38880 = c.fn->held_()[1]; const double fs_38866 = num(c.fn->held_()[2]); const Value cw_38862 = c.fn->held_()[3]; const Value row7_38861 = c.fn->held_()[4]; const Value h4_38859 = c.fn->held_()[5]; const double L2_38860 = num(c.fn->held_()[6]); const Value w_38858 = c.fn->held_()[7]; const double y02_38864 = num(c.fn->held_()[8]);  Value c2_38881 = c[0]; Value i_38882 = c[1]; 
const Value t81321 = listOf(f5642(i_38882, row7_38861, cw_38862, h4_38859, ch2_38863, L2_38860, w_38858, y02_38864)); Value px3_38883 = element(t81321, 0.0); Value py2_38884 = element(t81321, 1.0); double y_38885 = (num(add(py2_38884, Value(ch2_38863))) - 9.0);
(void)({ const Value t81322[] = {b_38880, element(c2_38881, 1.0), px3_38883, Value(((y_38885 - (fs_38866 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_132, undefined, t81322, uint32_t(5)); });
(void)({ const Value t81324 = ({ const Value t81323[] = {Value(12.0)}; call(G.F_114, undefined, t81323, uint32_t(1)); }); set(b_38880, NM(48), t81324, SITE(53103)); t81324; });
(void)({ const Value t81325 = get(G.C_113, NM(210), SITE(53104)); set(b_38880, NM(49), t81325, SITE(53105)); t81325; });
(void)({ const Value t81326 = TX(32); set(b_38880, NM(52), t81326, SITE(53106)); t81326; });
(void)({ const Value t81327 = b_38880; ({ const Value t81328[] = {element(c2_38881, 2.0), Value((num(add(px3_38883, cw_38862)) - 2.0)), Value((y_38885 - 6.0))}; invoke(t81327, NM(53), SITE(53107), t81328, uint32_t(3)); }); });
(void)({ const Value t81329 = TX(35); set(b_38880, NM(52), t81329, SITE(53108)); t81329; });
(void)({ const Value t81330 = get(G.C_113, NM(195), SITE(53109)); set(b_38880, NM(49), t81330, SITE(53110)); t81330; });
(void)({ const Value t81331 = b_38880; ({ const Value t81332[] = {px3_38883, Value(y_38885), cw_38862, Value(2.0)}; invoke(t81331, NM(235), SITE(53111), t81332, uint32_t(4)); }); });
{ double k_38886 = 0.0;
for (; (k_38886 <= 10.0); (k_38886 = (k_38886 + 1.0))) {
{
(void)({ const Value t81334 = (truthy(Jmod(k_38886, 5.0)) ? TX(4713) : TX(4714)); set(b_38880, NM(49), t81334, SITE(53112)); t81334; });
(void)({ const Value t81335 = b_38880; ({ const Value t81336[] = {add(px3_38883, Value((({ double t81337 = (num(cw_38862) - 1.0); (t81337 * k_38886); }) / 10.0))), Value((y_38885 + 2.0)), Value(1.0), Value((truthy(Jmod(k_38886, 5.0)) ? 2.0 : 4.0))}; invoke(t81335, NM(235), SITE(53113), t81336, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 2263
Value w5717(const Call& c) { (void)c;   const Value TALL9_39124 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value figured_39138 = c.fn->held_()[2]; const Value LEAN0_39129 = c.fn->held_()[3];  Value p_39267 = c[0]; Value S37_39268 = c[1]; Value D9_39269 = c[2]; 
(void)({ const Value t82119 = p_39267; ({ const Value t82120[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t82121 = p_39267; ({ const Value t82122[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4876), TX(4877), TX(4878)}; invoke(t82121, NM(1031), SITE(53692), t82122, uint32_t(7)); }); }), TX(4879), Value(1.6)}; invoke(t82119, NM(242), SITE(53693), t82120, uint32_t(5)); }); });
(void)({ const Value t82123 = p_39267; ({ const Value t82124[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(4880), TX(2247)}; invoke(t82123, NM(242), SITE(53694), t82124, uint32_t(4)); }); });
for (Walk t82125(listed({Value((-1.0)), Value(1.0)})); t82125.next();) { Value m3_39270 = t82125.now();
{
(void)({ const Value t82126 = p_39267; ({ const Value t82127[] = {Value(((num(m3_39270) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(4881), TX(4882), Value(1.2)}; invoke(t82126, NM(204), SITE(53695), t82127, uint32_t(8)); }); });
(void)({ const Value t82128 = p_39267; ({ const Value t82129[] = {Value((num(m3_39270) * 68.0)), Value((-12.0)), Value(63.0), TX(231), TX(4883)}; invoke(t82128, NM(650), SITE(53696), t82129, uint32_t(5)); }); });
}
}
(void)({ const Value t82130 = p_39267; ({ const Value t82131[] = {S37_39268, get(S37_39268, NM(1067), SITE(53697)), get(S37_39268, NM(252), SITE(53698)), Value(58.0), Value(6.0), TX(4884)}; invoke(t82130, NM(869), SITE(53699), t82131, uint32_t(6)); }); });
(void)({ const Value t82132 = p_39267; ({ const Value t82133[] = {S37_39268, Value(61.0), made(SHAPE(1023), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4885), TX(4885), TX(4886)})})}; invoke(t82132, NM(2431), SITE(53700), t82133, uint32_t(3)); }); });
(void)({ const Value t82134 = p_39267; ({ const Value t82135[] = {S37_39268, Value(42.0), Value(13.0), TX(4885), made(SHAPE(1021), {TALL9_39124, TX(4887)})}; invoke(t82134, NM(2432), SITE(53701), t82135, uint32_t(5)); }); });
(void)({ const Value t82136 = p_39267; ({ const Value t82137[] = {add(TX(4888), get(S37_39268, NM(2433), SITE(53702))), Value((-68.0)), Value(26.0), Value(7.4), TX(4889)}; invoke(t82136, NM(565), SITE(53703), t82137, uint32_t(5)); }); });
(void)({ double t82138 = f5694(D9_39269); f5700(p_39267, 68.0, (-12.0), 66.0, t82138, made(SHAPE(543), {TX(4885)}), figured_39138, LEAN0_39129, U2_39121); });
(void)({ const Value t82139 = p_39267; ({ const Value t82140[] = {get(U2_39121, NM(86), SITE(53704)), Value(68.0), Value(26.0), Value(8.0), TX(4889)}; invoke(t82139, NM(565), SITE(53705), t82140, uint32_t(5)); }); });
(void)({ const Value t82141 = listed({TX(4890), TX(4891), TX(4892), TX(4893)}); ({ const Value t82142[] = {Value(function(w5718, "", 2, {p_39267}, 2))}; invoke(t82141, NM(12), SITE(53706), t82142, uint32_t(1)); }); });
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
// point 5118
Value w5923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40750 = c[0]; Value py2_40751 = c[1]; Value r_40752 = c[2]; Value a0_40753 = c[3]; Value a1_40754 = c[4]; Value f3_40755 = c[5]; Value c2_40756 = c[6]; Value t85522 = c[7]; if (t85522.undef()) t85522 = Value(0.09); Value w_40757 = t85522; Value t85523 = c[8]; if (t85523.undef()) t85523 = Value(object()); Value o_40758 = t85523; 
(void)({ const Value t85524 = self; ({ const Value t85525[] = {px3_40750, py2_40751, ({ const Value t85526[] = {({ const Value t85527[] = {a0_40753, a1_40754, ({ const Value t85528[] = {f3_40755, Value((-0.02)), Value(1.02)}; call(G.clamp3_167, undefined, t85528, uint32_t(3)); })}; call(G.mix2_169, undefined, t85527, uint32_t(3)); })}; call(G.clk_168, undefined, t85526, uint32_t(1)); }), ({ const Value t85529 = get(o_40758, NM(107), SITE(55716)); truthy(t85529) ? t85529 : TX(4797); }), Value((num(r_40752) * 0.76)), Value(((num(r_40752) * num(w_40757)) * 1.5)), c2_40756, Value((num(r_40752) * 0.16)), made(SHAPE(1033), {Value(less(r_40752, Value(24.0), 0))})}; invoke(t85524, NM(522), SITE(55717), t85525, uint32_t(9)); }); });
(void)({ const Value t85530 = self; ({ const Value t85531[] = {px3_40750, py2_40751, Value((num(r_40752) * 0.13)), ({ const Value t85532 = get(o_40758, NM(1043), SITE(55718)); truthy(t85532) ? t85532 : TX(4928); })}; invoke(t85530, NM(207), SITE(55719), t85531, uint32_t(4)); }); });
return undefined;
}
// live 5897
Value w5985(const Call& c) { Globals& G = *now_; (void)c;     Value p_41070 = c[0]; Value S37_41071 = c[1]; Value D9_41072 = c[2]; Value v_41073 = c[3]; 
(void)({ const Value t86739 = p_41070; ({ const Value t86740[] = {get(v_41073, NM(57), SITE(56463)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t86741 = v_41073; ({ const Value t86742[] = {TX(5641), TX(5651)}; invoke(t86741, NM(196), SITE(56464), t86742, uint32_t(2)); }); }), ({ Obj* t86743 = object(2); copyInto(t86743, G.AIR2_194); t86743->put(NM(2400), Value(15.0)); Value{t86743}; })}; invoke(t86739, NM(2430), SITE(56465), t86740, uint32_t(6)); }); });
(void)({ const Value t86744 = p_41070; ({ const Value t86745[] = {get(v_41073, NM(867), SITE(56466)), Value(10.0), Value(58.6), Value(11.0), TX(5641), ({ Obj* t86746 = object(2); copyInto(t86746, G.AIR2_194); t86746->put(NM(2400), Value(34.0)); Value{t86746}; })}; invoke(t86744, NM(2430), SITE(56467), t86745, uint32_t(6)); }); });
(void)({ const Value t86747 = p_41070; ({ const Value t86748[] = {get(v_41073, NM(2439), SITE(56468)), Value(10.0), Value(69.4), Value(5.6), TX(5642), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t86747, NM(60), SITE(56469), t86748, uint32_t(6)); }); });
(void)({ const Value t86749 = p_41070; ({ const Value t86750[] = {Value(0.0), Value(0.0), ({ const Value t86751 = p_41070; ({ const Value t86752[] = {S37_41071, get(v_41073, NM(28), SITE(56470))}; invoke(t86751, NM(1353), SITE(56471), t86752, uint32_t(2)); }); }), TX(4873), Value(72.0), Value(7.0), TX(5652), Value(15.0)}; invoke(t86749, NM(522), SITE(56472), t86750, uint32_t(8)); }); });
(void)({ const Value t86753 = p_41070; ({ const Value t86754[] = {Value(0.0), Value(0.0), Value(7.0), TX(5653)}; invoke(t86753, NM(207), SITE(56473), t86754, uint32_t(4)); }); });
(void)({ const Value t86755 = p_41070; ({ const Value t86756[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(5654)}; invoke(t86755, NM(306), SITE(56474), t86756, uint32_t(5)); }); });
return undefined;
}
// live 6430
Value w6032(const Call& c) { Globals& G = *now_; (void)c;     Value p_41307 = c[0]; Value S37_41308 = c[1]; Value D9_41309 = c[2]; Value v_41310 = c[3]; 
Value t_41311 = get(v_41310, NM(93), SITE(56922));
(void)({ const Value t87467 = listed({({ const Value t87462[] = {t_41311, D9_41309}; call(G.press_181, undefined, t87462, uint32_t(2)); }), ({ const Value t87463[] = {t_41311}; call(G.oilP_177, undefined, t87463, uint32_t(1)); }), ({ const Value t87464[] = {t_41311}; call(G.volt_182, undefined, t87464, uint32_t(1)); }), ({ const Value t87465[] = {t_41311}; call(G.water_179, undefined, t87465, uint32_t(1)); }), ({ const Value t87466[] = {t_41311, D9_41309}; call(G.fuel_180, undefined, t87466, uint32_t(2)); })}); ({ const Value t87468[] = {Value(function(w6033, "", 2, {p_41307}, 2))}; invoke(t87467, NM(12), SITE(56923), t87468, uint32_t(1)); }); });
(void)({ const Value t87469 = p_41307; ({ const Value t87470[] = {get(v_41310, NM(57), SITE(56924)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t87471 = v_41310; ({ const Value t87472[] = {TX(5273), TX(5636)}; invoke(t87471, NM(196), SITE(56925), t87472, uint32_t(2)); }); }), ({ Obj* t87473 = object(2); copyInto(t87473, G.SANS_189); t87473->put(NM(2400), Value(15.0)); Value{t87473}; })}; invoke(t87469, NM(2430), SITE(56926), t87470, uint32_t(6)); }); });
(void)({ const Value t87474 = p_41307; ({ const Value t87475[] = {get(v_41310, NM(867), SITE(56927)), Value(1.0), Value(68.8), Value(10.5), TX(5273), ({ Obj* t87476 = object(2); copyInto(t87476, G.SANS_189); t87476->put(NM(2400), Value(21.0)); Value{t87476}; })}; invoke(t87474, NM(2430), SITE(56928), t87475, uint32_t(6)); }); });
(void)({ const Value t87477 = p_41307; ({ const Value t87478[] = {get(v_41310, NM(2439), SITE(56929)), Value(24.0), Value(69.2), Value(6.0), TX(5634), made(SHAPE(1024), {Value(19.0)})}; invoke(t87477, NM(60), SITE(56930), t87478, uint32_t(6)); }); });
(void)({ const Value t87479 = p_41307; ({ const Value t87480[] = {Value(0.0), Value(4.0), ({ const Value t87481 = p_41307; ({ const Value t87482[] = {S37_41308, get(v_41310, NM(28), SITE(56931))}; invoke(t87481, NM(1353), SITE(56932), t87482, uint32_t(2)); }); }), TX(4797), Value(47.0), Value(4.4), TX(4822), Value(9.0)}; invoke(t87479, NM(522), SITE(56933), t87480, uint32_t(8)); }); });
(void)({ const Value t87483 = p_41307; ({ const Value t87484[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t87485 = p_41307; ({ const Value t87486[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t87485, NM(1016), SITE(56934), t87486, uint32_t(3)); }); })}; invoke(t87483, NM(207), SITE(56935), t87484, uint32_t(4)); }); });
return undefined;
}
// back 6745
Value w6075(const Call& c) { Globals& G = *now_; (void)c;     Value p_41461 = c[0]; Value S37_41462 = c[1]; 
(void)({ const Value t87929 = p_41461; ({ const Value t87930[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t87931 = p_41461; ({ const Value t87932[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5332), TX(5106)}; invoke(t87931, NM(1031), SITE(57238), t87932, uint32_t(6)); }); }), TX(5450), Value(1.4)}; invoke(t87929, NM(204), SITE(57239), t87930, uint32_t(8)); }); });
(void)({ const Value t87933 = p_41461; ({ const Value t87934[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t87935 = p_41461; ({ const Value t87936[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t87935, NM(1016), SITE(57240), t87936, uint32_t(3)); }); })}; invoke(t87933, NM(204), SITE(57241), t87934, uint32_t(6)); }); });
(void)({ const Value t87937 = p_41461; ({ const Value t87938[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(4778)}; invoke(t87937, NM(204), SITE(57242), t87938, uint32_t(6)); }); });
for (Walk t87939(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t87939.next();) { const Value t87940 = listOf(t87939.now()); Value y_41463 = element(t87940, 0.0); Value h4_41464 = element(t87940, 1.0);
{
(void)({ const Value t87941 = p_41461; ({ const Value t87942[] = {Value(38.0), y_41463, Value(70.0), h4_41464, Value(8.0), ({ const Value t87943 = p_41461; ({ const Value t87944[] = {Value(73.0), add(y_41463, Value(20.0)), Value(40.0)}; invoke(t87943, NM(1016), SITE(57243), t87944, uint32_t(3)); }); })}; invoke(t87941, NM(204), SITE(57244), t87942, uint32_t(6)); }); });
(void)({ const Value t87945 = p_41461; ({ const Value t87946[] = {Value(42.0), add(y_41463, Value(4.0)), Value(62.0), Value((num(h4_41464) - 8.0)), Value(5.0), TX(4804)}; invoke(t87945, NM(204), SITE(57245), t87946, uint32_t(6)); }); });
}
}
(void)({ const Value t87947 = p_41461; ({ const Value t87948[] = {TX(4992), Value(73.0), Value((-31.0)), Value(7.4), TX(5385), made(SHAPE(1092), {TX(5235), Value(5.0)})}; invoke(t87947, NM(565), SITE(57246), t87948, uint32_t(6)); }); });
(void)({ const Value t87949 = p_41461; ({ const Value t87950[] = {add(TX(5041), get(S37_41462, NM(2433), SITE(57247))), Value(73.0), Value(53.0), Value(8.0), TX(5874), made(SHAPE(1081), {TX(5235), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t87949, NM(565), SITE(57248), t87950, uint32_t(6)); }); });
(void)({ const Value t87951 = p_41461; ({ const Value t87952[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5116)}; invoke(t87951, NM(227), SITE(57249), t87952, uint32_t(5)); }); });
(void)({ const Value t87953 = p_41461; ({ const Value t87954[] = {Value((Jround((num(get(S37_41462, NM(1067), SITE(57250))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(5875), ({ Obj* t87955 = object(2); copyInto(t87955, G.SANS_189); t87955->put(NM(2400), Value(60.0)); Value{t87955}; })}; invoke(t87953, NM(2430), SITE(57251), t87954, uint32_t(6)); }); });
return undefined;
}
// far2 9877
Value w6271(const Call& c) { Globals& G = *now_; (void)c;     Value w_42459 = c[0]; Value X_42460 = c[1]; 
const Value t90168 = listOf(({ const Value t90166 = w_42459; ({ const Value t90167[] = {X_42460}; invoke(t90166, NM(373), SITE(58930), t90167, uint32_t(1)); }); })); Value a2_42461 = element(t90168, 0.0); Value b_42462 = element(t90168, 1.0); Value t_42463 = element(t90168, 2.0); double A3_42464 = (truthy(get(element(get(get(w_42459, NM(62), SITE(58931)), NM(365), SITE(58932)), a2_42461), NM(394), SITE(58933))) ? (1.0 - num(t_42463)) : 0.0); Value B8_42465 = (truthy(get(element(get(get(w_42459, NM(62), SITE(58934)), NM(365), SITE(58935)), b_42462), NM(394), SITE(58936))) ? t_42463 : Value(0.0));
Value o_42466 = (truthy(get(element(get(get(w_42459, NM(62), SITE(58941)), NM(365), SITE(58942)), a2_42461), NM(394), SITE(58943))) ? element(get(get(w_42459, NM(62), SITE(58937)), NM(365), SITE(58938)), a2_42461) : element(get(get(w_42459, NM(62), SITE(58939)), NM(365), SITE(58940)), b_42462));
return ({ const Value t90169[] = {Value(60.0), (truthy(get(o_42466, NM(309), SITE(58947))) ? ({ const Value t90170 = o_42466; ({ const Value t90171[] = {get(w_42459, NM(72), SITE(58944)), X_42460}; invoke(t90170, NM(309), SITE(58945), t90171, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t90172[] = {get(w_42459, NM(72), SITE(58946)), Value(1420.0), Value((num(X_42460) / 2600.0))}; call(G.noise_30, undefined, t90172, uint32_t(3)); })))))), ({ const Value t90173[] = {add(Value(A3_42464), B8_42465), Value(0.72), Value(0.96)}; call(G.ease_28, undefined, t90173, uint32_t(3)); })}; call(G.mix_26, undefined, t90169, uint32_t(3)); });
}
// Y 11197
double f6371(Value b_43040, Value y_43029, Value m3_43030) { 
return (num(y_43029) - (num(b_43040) * num(m3_43030)));
}
// bastion 13481
Value w6521(const Call& c) { Globals& G = *now_; (void)c;     Value K_44214 = c[0]; Value i_44215 = c[1]; Value T4_44216 = c[2]; 
Value P14_44217 = f89(K_44214, T4_44216, made(SHAPE(1148), {Value((num(({ const Value t95236 = K_44214; ({ const Value t95237[] = {Value(0.9), get(T4_44216, NM(191), SITE(62352))}; invoke(t95236, NM(349), SITE(62353), t95237, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t95238 = T4_44216; ({ const Value t95239[] = {Value(1.0)}; invoke(t95238, NM(97), SITE(62354), t95239, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock2_44218 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f6522((-62.0), 26.0, 66.0, 3.0, P14_44217, rock2_44218, K_44214);
(void)f6522(54.0, 24.0, 58.0, 4.0, P14_44217, rock2_44218, K_44214);
(void)f6522(84.0, 18.0, 38.0, 6.0, P14_44217, rock2_44218, K_44214);
(void)({ const Value t95240 = P14_44217; ({ const Value t95241[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t95240, NM(204), SITE(62355), t95241, uint32_t(5)); }); });
{ double e_44231 = 0.0;
for (; (e_44231 < 6.0); (e_44231 = (e_44231 + 1.0))) {
{
double a2_44232 = ((-40.0) + (e_44231 * 13.4));
(void)({ const Value t95243 = P14_44217; ({ const Value t95244[] = {listed({listed({Value(a2_44232), Value(32.0)}), listed({Value(a2_44232), Value(35.0)}), listed({Value((a2_44232 + 2.0)), Value(38.6)}), listed({Value((a2_44232 + 4.5)), Value(39.6)}), listed({Value((a2_44232 + 7.0)), Value(38.6)}), listed({Value((a2_44232 + 9.0)), Value(35.0)}), listed({Value((a2_44232 + 9.0)), Value(32.0)})}), ({ const Value t95245 = K_44214; ({ const Value t95246[] = {({ const Value t95247 = K_44214; ({ const Value t95248[] = {({ const Value t95249 = K_44214; ({ const Value t95250[] = {get(i_44215, NM(74), SITE(62356))}; invoke(t95249, NM(248), SITE(62357), t95250, uint32_t(1)); }); }), get(get(K_44214, NM(190), SITE(62358)), NM(62), SITE(62359)), Value(0.55)}; invoke(t95247, NM(189), SITE(62360), t95248, uint32_t(3)); }); })}; invoke(t95245, NM(188), SITE(62361), t95246, uint32_t(1)); }); }), Value(false)}; invoke(t95243, NM(203), SITE(62362), t95244, uint32_t(3)); }); });
(void)({ const Value t95251 = P14_44217; ({ const Value t95252[] = {Value((a2_44232 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t95251, NM(204), SITE(62363), t95252, uint32_t(5)); }); });
}
} }
(void)({ const Value t95253 = P14_44217; ({ const Value t95254[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t95253, NM(204), SITE(62364), t95254, uint32_t(5)); }); });
(void)({ const Value t95255 = P14_44217; ({ const Value t95256[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t95255, NM(204), SITE(62365), t95256, uint32_t(5)); }); });
if (less(get(get(K_44214, NM(190), SITE(62366)), NM(321), SITE(62367)), Value((-2.0)), 1)) {
{ double e_44233 = 0.0;
for (; (e_44233 < 9.0); (e_44233 = (e_44233 + 1.0))) {
(void)({ const Value t95258 = P14_44217; ({ const Value t95259[] = {Value(({ double t95261 = ((-40.0) + (e_44233 * 9.0)); (t95261 + (4.0 * std::sin(({ double t95260 = (num(get(K_44214, NM(94), SITE(62368))) * 0.06); (t95260 + (e_44233 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t95262 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t95262, Jmod(e_44233, 3.0)); }), Value(false)}; invoke(t95258, NM(204), SITE(62369), t95259, uint32_t(6)); }); });
} }
}
(void)f6522((-34.0), 15.0, 27.0, 8.0, P14_44217, rock2_44218, K_44214);
(void)f6522(20.0, 13.0, 22.0, 9.0, P14_44217, rock2_44218, K_44214);
(void)f6522((-104.0), 28.0, 44.0, 11.0, P14_44217, rock2_44218, K_44214);
(void)f6522(116.0, 26.0, 40.0, 12.0, P14_44217, rock2_44218, K_44214);
(void)({ const Value t95263[] = {K_44214, P14_44217, Value(150.0), Value(17.0), get(i_44215, NM(72), SITE(62370))}; call(G.skirt_435, undefined, t95263, uint32_t(5)); });
return undefined;
}
// farmstead 13824
Value w6542(const Call& c) { Globals& G = *now_; (void)c;     Value K_44406 = c[0]; Value i_44407 = c[1]; Value T4_44408 = c[2]; 
double k_44409 = double(i32((num(({ const Value t95862 = T4_44408; ({ const Value t95863[] = {Value(1.0)}; invoke(t95862, NM(97), SITE(62720), t95863, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P14_44410 = f89(K_44406, T4_44408, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t95864 = T4_44408; ({ const Value t95865[] = {Value(2.0)}; invoke(t95864, NM(97), SITE(62721), t95865, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44411 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_44409);
(void)({ const Value t95866 = P14_44410; ({ const Value t95867[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_266, Value(((k_44409 == 1.0) ? 2.0 : 0.0))}; invoke(t95866, NM(123), SITE(62722), t95867, uint32_t(8)); }); });
(void)({ const Value t95868 = P14_44410; ({ const Value t95869[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t95868, NM(204), SITE(62723), t95869, uint32_t(5)); }); });
(void)({ const Value t95870 = P14_44410; ({ const Value t95871[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t95870, NM(204), SITE(62724), t95871, uint32_t(5)); }); });
(void)({ const Value t95872 = P14_44410; ({ const Value t95873[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall4_44411, G.TILE_266}; invoke(t95872, NM(213), SITE(62725), t95873, uint32_t(7)); }); });
(void)({ const Value t95874 = P14_44410; ({ const Value t95875[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_44407, NM(72), SITE(62726)), made(SHAPE(25), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t95874, NM(214), SITE(62727), t95875, uint32_t(10)); }); });
(void)({ const Value t95876 = P14_44410; ({ const Value t95877[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t95876, NM(123), SITE(62728), t95877, uint32_t(8)); }); });
if (less(({ const Value t95878 = T4_44408; ({ const Value t95879[] = {Value(3.0)}; invoke(t95878, NM(97), SITE(62729), t95879, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t95880 = P14_44410; ({ const Value t95881[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t95880, NM(215), SITE(62730), t95881, uint32_t(5)); }); });
(void)({ const Value t95882 = P14_44410; ({ const Value t95883[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t95882, NM(208), SITE(62731), t95883, uint32_t(5)); }); });
}
}
(void)({ const Value t95884 = P14_44410; ({ const Value t95885[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(70), Value(Jmod(num(get(i_44407, NM(72), SITE(62732))), 5.0))}; invoke(t95884, NM(221), SITE(62733), t95885, uint32_t(5)); }); });
if ((k_44409 == 0.0)) {
{
(void)({ const Value t95886 = P14_44410; ({ const Value t95887[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t95886, NM(203), SITE(62734), t95887, uint32_t(2)); }); });
}
}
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
// hayracks 15630
Value w6692(const Call& c) { Globals& G = *now_; (void)c;     Value K_45187 = c[0]; Value q2_45188 = c[1]; Value T4_45189 = c[2]; 
Value P14_45190 = f89(K_45187, T4_45189, undefined);
(void)({ const Value t97696 = P14_45190; ({ const Value t97697[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t97696, NM(213), SITE(63862), t97697, uint32_t(8)); }); });
(void)({ const Value t97698 = P14_45190; ({ const Value t97699[] = {({ const Value t97700 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t97701[] = {Value(function(w6693, "", 1, {}, 2))}; invoke(t97700, NM(41), SITE(63863), t97701, uint32_t(1)); }); }), get(P14_45190, NM(196), SITE(63864)), Value(0.6)}; invoke(t97698, NM(205), SITE(63865), t97699, uint32_t(3)); }); });
(void)({ const Value t97702 = P14_45190; ({ const Value t97703[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t97702, NM(204), SITE(63866), t97703, uint32_t(5)); }); });
(void)({ const Value t97704 = P14_45190; ({ const Value t97705[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P14_45190, NM(196), SITE(63867)), Value(0.7)}; invoke(t97704, NM(205), SITE(63868), t97705, uint32_t(3)); }); });
if ((less(get(K_45187, NM(300), SITE(63869)), Value(0.5), 1) || less(get(K_45187, NM(240), SITE(63870)), Value(0.7), 1))) {
return undefined;
}
{ double e_45192 = 0.0;
for (; (e_45192 < 5.0); (e_45192 = (e_45192 + 1.0))) {
{
double a2_45193 = (e_45192 * 2.6);
(void)({ const Value t97707 = P14_45190; ({ const Value t97708[] = {listed({listed({Value((a2_45193 - 0.95)), Value(0.25)}), listed({Value((a2_45193 - 0.8)), Value(1.2)}), listed({Value((a2_45193 - 0.1)), Value(2.0)}), listed({Value((a2_45193 + 0.6)), Value(1.3)}), listed({Value((a2_45193 + 0.95)), Value(0.3)})}), ({ Value t97709 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t97709, double(i32(e_45192) & i32(1.0))); })}; invoke(t97707, NM(203), SITE(63871), t97708, uint32_t(2)); }); });
(void)({ const Value t97710 = P14_45190; ({ const Value t97711[] = {listed({listed({listed({Value(a2_45193), Value(0.0)}), listed({Value(a2_45193), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t97710, NM(205), SITE(63872), t97711, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t97714 = ({ const Value t97712[] = {K_45187}; call(G.out_496, undefined, t97712, uint32_t(1)); }); !truthy(t97714) ? t97714 : ({ const Value t97713[] = {K_45187}; call(G.warm2_497, undefined, t97713, uint32_t(1)); }); }))) {
(void)({ const Value t97715[] = {K_45187, q2_45188, Value(12.4), made(SHAPE(1162), {TX(608), TX(915), Value(2.0), TX(6099)})}; call(G.one2_498, undefined, t97715, uint32_t(4)); });
}
return undefined;
}
// species 16261
Value w6747(const Call& c) { (void)c;     Value r_45532 = c[0]; 
return (less(r_45532, Value(0.7), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : listed({TX(77), Value(1.5), Value(3.0)}));
}
// skis 17755
Value w6793(const Call& c) { (void)c;     Value c2_45627 = c[0]; Value a2_45628 = c[1]; Value b_45629 = c[2]; Value y_45630 = c[3]; 
for (Walk t98783(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t98783.next();) { const Value t98784 = listOf(t98783.now()); Value u_45631 = element(t98784, 0.0); Value d_45632 = element(t98784, 1.0);
{
(void)({ const Value t98785 = c2_45627; ({ const Value t98786[] = {add(Value((num(a2_45628) - 0.1)), d_45632), add(add(y_45630, Value(0.1)), u_45631)}; invoke(t98785, NM(139), SITE(64498), t98786, uint32_t(2)); }); });
(void)({ const Value t98787 = c2_45627; ({ const Value t98788[] = {Value((num(add(b_45629, Value(0.25))) - num(d_45632))), add(add(y_45630, Value(0.1)), u_45631)}; invoke(t98787, NM(138), SITE(64499), t98788, uint32_t(2)); }); });
(void)({ const Value t98789 = c2_45627; ({ const Value t98790[] = {Value((num(add(b_45629, Value(0.4))) - num(d_45632))), add(add(y_45630, Value(0.1)), u_45631), Value((num(add(b_45629, Value(0.46))) - num(d_45632))), add(add(y_45630, Value(0.2)), u_45631)}; invoke(t98789, NM(322), SITE(64500), t98790, uint32_t(4)); }); });
}
}
(void)({ const Value t98791 = c2_45627; ({ const Value t98792[] = {add(a2_45628, Value(0.3)), y_45630}; invoke(t98791, NM(139), SITE(64501), t98792, uint32_t(2)); }); });
(void)({ const Value t98793 = c2_45627; ({ const Value t98794[] = {add(a2_45628, Value(0.3)), add(y_45630, Value(0.26))}; invoke(t98793, NM(138), SITE(64502), t98794, uint32_t(2)); }); });
(void)({ const Value t98795 = c2_45627; ({ const Value t98796[] = {Value((num(b_45629) - 0.2)), y_45630}; invoke(t98795, NM(139), SITE(64503), t98796, uint32_t(2)); }); });
(void)({ const Value t98797 = c2_45627; ({ const Value t98798[] = {Value((num(b_45629) - 0.2)), add(y_45630, Value(0.26))}; invoke(t98797, NM(138), SITE(64504), t98798, uint32_t(2)); }); });
return undefined;
}
// do 19469
Value w6916(const Call& c) { (void)c;   const Value T4_46180 = c.fn->held_()[0];  Value q2_46183 = c[0]; 
(void)({ const double t100300 = 1.0; set(q2_46183, NM(180), Value(t100300), SITE(66072)); t100300; });
(void)({ const Value t100301 = get(T4_46180, NM(1296), SITE(66073)); ({ const Value t100302[] = {q2_46183, ({ const Value t100303 = get(T4_46180, NM(1296), SITE(66074)); ({ const Value t100304[] = {Value(2.0)}; invoke(t100303, NM(1286), SITE(66075), t100304, uint32_t(1)); }); }), TX(6159)}; invoke(t100301, NM(2495), SITE(66076), t100302, uint32_t(3)); }); });
return undefined;
}
// function 22660
Value w7178(const Call& c) { (void)c;   const Value q2_47239 = c.fn->held_()[0]; const Value k_47234 = c.fn->held_()[1];  Value v_47241 = c[0]; Value i_47242 = c[1]; 
return Value(Jround(num(add(v_47241, Value(((num(element(q2_47239, i_47242)) - num(v_47241)) * num(k_47234)))))));
}
// L4 33316
Value w7575(const Call& c) { (void)c;     Value r_48631 = c[0]; Value f3_48632 = c[1]; Value H5_48633 = c[2]; Value T4_48634 = c[3]; Value t108561 = c[4]; if (t108561.undef()) t108561 = Value(0.08); Value g_48635 = t108561; 
return listed({listed({Value((num(r_48631) - num(g_48635))), H5_48633, T4_48634}), listed({r_48631, H5_48633, T4_48634}), listed({Value((num(f3_48632) - num(g_48635))), H5_48633, T4_48634}), listed({f3_48632, H5_48633, T4_48634})});
}
// function 34083
Value w7643(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_48854 = c.fn->held_()[0];   
return ({ const Value t109253 = get(get(self, NM(839), SITE(73746)), NM(2643), SITE(73747)); ({ const Value t109254[] = {q2_48854}; invoke(t109253, NM(471), SITE(73748), t109254, uint32_t(1)); }); });
}
// dark 34640
Value w7742(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49182 = c[0]; 
return add(TX(1325), ({ const Value t110193 = ({ const Value t110191 = ({ const Value t110190[] = {q2_49182}; call(G.hx4_980, undefined, t110190, uint32_t(1)); }); ({ const Value t110192[] = {Value(function(w7743, "", 1, {}, 2))}; invoke(t110191, NM(41), SITE(74651), t110192, uint32_t(1)); }); }); ({ const Value t110194[] = {TX(26)}; invoke(t110193, NM(42), SITE(74652), t110194, uint32_t(1)); }); }));
}
// table 34794
Value w7767(const Call& c) { Globals& G = *now_; (void)c;     Value K_49333 = c[0]; Value a2_49334 = c[1]; Value x_49335 = c[2]; Value y_49336 = c[3]; Value m3_49337 = c[4]; Value t_49338 = c[5]; Value line8_49339 = c[6]; 
Value P14_49340 = ({ const Value t110400[] = {K_49333, a2_49334, x_49335, y_49336, m3_49337, line8_49339}; call(G.pen2_997, undefined, t110400, uint32_t(6)); }); Value w_49341 = ({ const Value t110401[] = {({ const Value t110402 = get(a2_49334, NM(121), SITE(74752)); truthy(t110402) ? t110402 : TX(6295); })}; call(t_49338, undefined, t110401, uint32_t(1)); });
(void)({ const Value t110403 = P14_49340; ({ const Value t110404[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_49341}; invoke(t110403, NM(204), SITE(74753), t110404, uint32_t(5)); }); });
(void)({ const Value t110405 = P14_49340; ({ const Value t110406[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_49341, Value(0.07)}; invoke(t110405, NM(195), SITE(74754), t110406, uint32_t(3)); }); });
(void)({ const Value t110407 = P14_49340; ({ const Value t110408[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_49341, Value(0.07)}; invoke(t110407, NM(195), SITE(74755), t110408, uint32_t(3)); }); });
(void)({ const Value t110409 = P14_49340; ({ const Value t110410[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_49341}; invoke(t110409, NM(204), SITE(74756), t110410, uint32_t(5)); }); });
if (truthy(get(a2_49334, NM(931), SITE(74757)))) {
for (Walk t110411(({ const Value t110413 = listed({listed({Value((-0.5)), TX(6296), Value(0.07)}), listed({Value((-0.2)), TX(68), Value(0.14)}), listed({Value(0.05), TX(412), Value(0.09)}), listed({Value(0.3), TX(6297), Value(0.06)}), listed({Value(0.55), TX(6057), Value(0.18)})}); ({ const Value t110414[] = {Value(0.0), get(a2_49334, NM(931), SITE(74758))}; invoke(t110413, NM(187), SITE(74759), t110414, uint32_t(2)); }); })); t110411.next();) { const Value t110412 = listOf(t110411.now()); Value u_49342 = element(t110412, 0.0); Value q2_49343 = element(t110412, 1.0); Value h4_49344 = element(t110412, 2.0);
(void)({ const Value t110415 = P14_49340; ({ const Value t110416[] = {u_49342, Value(0.76), Value(0.14), h4_49344, ({ const Value t110417[] = {q2_49343}; call(t_49338, undefined, t110417, uint32_t(1)); })}; invoke(t110415, NM(204), SITE(74760), t110416, uint32_t(5)); }); });
}
}
return undefined;
}
// cart 34967
Value w7800(const Call& c) { Globals& G = *now_; (void)c;     Value K_49602 = c[0]; Value a2_49603 = c[1]; Value x_49604 = c[2]; Value y_49605 = c[3]; Value m3_49606 = c[4]; Value t_49607 = c[5]; Value line8_49608 = c[6]; 
Value P14_49609 = ({ const Value t110724[] = {K_49602, a2_49603, x_49604, y_49605, m3_49606, line8_49608}; call(G.pen2_997, undefined, t110724, uint32_t(6)); }); Value q2_49610 = ({ const Value t110725[] = {({ const Value t110726 = get(a2_49603, NM(121), SITE(74891)); truthy(t110726) ? t110726 : TX(819); })}; call(t_49607, undefined, t110725, uint32_t(1)); });
(void)({ const Value t110727[] = {P14_49609, t_49607, Value((-0.6)), Value(0.24)}; call(G.wheel2_998, undefined, t110727, uint32_t(4)); });
(void)({ const Value t110728[] = {P14_49609, t_49607, Value(0.6), Value(0.24)}; call(G.wheel2_998, undefined, t110728, uint32_t(4)); });
(void)({ const Value t110729 = P14_49609; ({ const Value t110730[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t110731[] = {TX(386)}; call(t_49607, undefined, t110731, uint32_t(1)); })}; invoke(t110729, NM(204), SITE(74892), t110730, uint32_t(5)); }); });
(void)({ const Value t110732 = P14_49609; ({ const Value t110733[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_49610, Value(false)}; invoke(t110732, NM(204), SITE(74893), t110733, uint32_t(6)); }); });
(void)({ const Value t110734 = P14_49609; ({ const Value t110735[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t110736[] = {TX(69)}; call(t_49607, undefined, t110736, uint32_t(1)); })}; invoke(t110734, NM(195), SITE(74894), t110735, uint32_t(2)); }); });
(void)({ const Value t110737 = P14_49609; ({ const Value t110738[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t110739[] = {TX(69)}; call(t_49607, undefined, t110739, uint32_t(1)); })}; invoke(t110737, NM(195), SITE(74895), t110738, uint32_t(2)); }); });
(void)({ const Value t110740 = P14_49609; ({ const Value t110741[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_49610}; invoke(t110740, NM(242), SITE(74896), t110741, uint32_t(2)); }); });
{ double i_49611 = 0.0;
for (; (i_49611 < 4.0); (i_49611 = (i_49611 + 1.0))) {
(void)({ const Value t110743 = P14_49609; ({ const Value t110744[] = {Value(((-0.92) + (i_49611 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t110745[] = {TX(974)}; call(t_49607, undefined, t110745, uint32_t(1)); }), Value(false)}; invoke(t110743, NM(204), SITE(74897), t110744, uint32_t(6)); }); });
} }
{ double i_49612 = 0.0;
for (; (i_49612 < 6.0); (i_49612 = (i_49612 + 1.0))) {
(void)({ const Value t110747 = P14_49609; ({ const Value t110748[] = {Value(((-0.65) + (i_49612 * 0.22))), Value(1.0), Value(0.07), ({ const Value t110749[] = {(truthy(get(a2_49603, NM(880), SITE(74901))) ? ({ Value t110751 = get(a2_49603, NM(880), SITE(74898)); element(t110751, ({ double t110750 = i_49612; Jmod(t110750, num(lengthOf(get(a2_49603, NM(880), SITE(74899)), SITE(74900)))); })); }) : ({ Value t110752 = listed({TX(388), TX(390)}); element(t110752, double(i32(i_49612) & i32(1.0))); }))}; call(t_49607, undefined, t110749, uint32_t(1)); }), Value(false)}; invoke(t110747, NM(207), SITE(74902), t110748, uint32_t(5)); }); });
} }
if (truthy(get(a2_49603, NM(879), SITE(74903)))) {
{
(void)({ const Value t110753 = get(K_49602, NM(99), SITE(74904)); invoke(t110753, NM(54), SITE(74905), nullptr, uint32_t(0)); });
{ double i_49613 = 0.0;
for (; (i_49613 < 4.0); (i_49613 = (i_49613 + 1.0))) {
{
Value u_49614 = ({ Value t110755 = get(K_49602, NM(94), SITE(74906)); f45(t110755, 0.35, i_49613, Value(4.0), undefined); });
(void)({ Value t110757 = get(K_49602, NM(99), SITE(74907)); ({ const double t110756 = (0.28 * (1.0 - num(u_49614))); set(t110757, NM(151), Value(t110756), SITE(74908)); t110756; }); });
(void)({ const Value t110758 = P14_49609; ({ const Value t110759[] = {Value((0.1 + (0.15 * std::sin(({ double t110760 = (num(u_49614) * 6.0); (t110760 + i_49613); }))))), Value((1.1 + (num(u_49614) * 1.1))), Value((0.08 + (0.16 * num(u_49614)))), ({ const Value t110761[] = {TX(6310)}; call(t_49607, undefined, t110761, uint32_t(1)); }), Value(false)}; invoke(t110758, NM(207), SITE(74909), t110759, uint32_t(5)); }); });
}
} }
(void)({ const Value t110762 = get(K_49602, NM(99), SITE(74910)); invoke(t110762, NM(61), SITE(74911), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_49603, NM(60), SITE(74912)))) {
{
(void)({ Value t110767 = get(P14_49609, NM(99), SITE(74914)); ({ const Value t110766 = ({ const Value t110763 = K_49602; ({ const Value t110764[] = {({ const Value t110765[] = {Value(7.0), Value((0.22 * num(m3_49606)))}; call(G.max8_974, undefined, t110765, uint32_t(2)); }), Value(700.0)}; invoke(t110763, NM(247), SITE(74913), t110764, uint32_t(2)); }); }); set(t110767, NM(48), t110766, SITE(74915)); t110766; }); });
(void)({ const Value t110768 = TX(34); set(get(P14_49609, NM(99), SITE(74916)), NM(52), t110768, SITE(74917)); t110768; });
(void)({ Value t110771 = get(P14_49609, NM(99), SITE(74918)); ({ const Value t110770 = ({ const Value t110769[] = {TX(951)}; call(t_49607, undefined, t110769, uint32_t(1)); }); set(t110771, NM(49), t110770, SITE(74919)); t110770; }); });
(void)({ const Value t110772 = get(P14_49609, NM(99), SITE(74920)); ({ const Value t110773[] = {get(a2_49603, NM(60), SITE(74921)), ({ const Value t110774 = P14_49609; ({ const Value t110775[] = {Value(0.0)}; invoke(t110774, NM(76), SITE(74922), t110775, uint32_t(1)); }); }), ({ const Value t110776 = P14_49609; ({ const Value t110777[] = {Value(0.62)}; invoke(t110776, NM(198), SITE(74923), t110777, uint32_t(1)); }); })}; invoke(t110772, NM(53), SITE(74924), t110773, uint32_t(3)); }); });
(void)({ const Value t110778 = TX(35); set(get(P14_49609, NM(99), SITE(74925)), NM(52), t110778, SITE(74926)); t110778; });
}
}
return undefined;
}
// formsOf 37328
Value w7885(const Call& c) { Globals& G = *now_; (void)c;     Value i_50081 = c[0]; 
return ({ const Value t111994 = G.kept2_1041; const Value t111995 = i_50081; Value t111993 = element(t111994, t111995); if (t111993.none()) { t111993 = ({ const Value t111997 = ({ const Value t111996 = element(G.FORMS_1040, i_50081); truthy(t111996) ? t111996 : Value(array()); }); ({ const Value t111998[] = {Value(function(w7886, "", 1, {i_50081}, 2))}; invoke(t111997, NM(41), SITE(75930), t111998, uint32_t(1)); }); }); put(t111994, t111995, t111993); } t111993; });
}
// num3 40643
Value w7936(const Call& c) { (void)c;     Value s2_50316 = c[0]; 
return ({ const Value t112450 = ({ const Value t112448 = s2_50316; ({ const Value t112449[] = {TX(25)}; invoke(t112448, NM(45), SITE(76137), t112449, uint32_t(1)); }); }); ({ const Value t112451[] = {global(NM(1012), SITE(76138))}; invoke(t112450, NM(41), SITE(76139), t112451, uint32_t(1)); }); });
}
// function 43181
Value w8008(const Call& c) { (void)c;     Value a2_50612 = c[0]; Value c2_50613 = c[1]; 
return Value(double(i32(num(({ double t113067 = (num(a2_50612) * 31.0); add(Value(t113067), ({ const Value t113065 = c2_50613; ({ const Value t113066[] = {Value(0.0)}; invoke(t113065, NM(122), SITE(76596), t113066, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// lane 43251
Value w8027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50669 = c[0]; Value side7_50670 = c[1]; Value l_50671 = c[2]; 
Value q2_50672 = ({ const Value t113177 = get(self, NM(32), SITE(76662)); ({ const Value t113178[] = {s2_50669}; invoke(t113177, NM(87), SITE(76663), t113178, uint32_t(1)); }); });
return (less(l_50671, Value((num((less(side7_50670, Value(0.0), 1) ? get(q2_50672, NM(86), SITE(76664)) : get(q2_50672, NM(191), SITE(76665)))) - 0.98)), 1) ? null : Value((less(side7_50670, Value(0.0), 1) ? (G.LANE_32 * num(l_50671)) : ({ double t113181 = ({ Value t113180 = ({ const Value t113179[] = {q2_50672}; call(G.base_39, undefined, t113179, uint32_t(1)); }); (num(t113180) - G.OURS_33); }); (t113181 + (G.LANE_32 * num(l_50671))); }))));
}
// someLane 43328
double f8055(Value X_50785, Value u_50786, Value w_50727) { Globals& G = *now_; 
const Value t113415 = listOf(f8054(X_50785, w_50727)); Value n3_50787 = element(t113415, 0.0); Value m3_50788 = element(t113415, 1.0); Value q2_50789 = element(t113415, 2.0); double k_50790 = ((num(u_50786) * num(({ Value t113416 = add(n3_50787, m3_50788); add(t113416, Value((0.7 * num(n3_50787)))); }))) - 0.7);
return (((k_50790 < 0.0) || (k_50790 < 1.0)) ? 0.0 : (less(Value(k_50790), n3_50787, 0) ? ({ double t113418 = G.LANE_32; (t113418 * num(({ const Value t113417[] = {Value(k_50790)}; call(G.floor4_1149, undefined, t113417, uint32_t(1)); }))); }) : ({ double t113424 = ({ Value t113420 = ({ const Value t113419[] = {q2_50789}; call(G.base_39, undefined, t113419, uint32_t(1)); }); (num(t113420) - G.OURS_33); }); (t113424 + ({ double t113423 = G.LANE_32; (t113423 * num(({ const Value t113421[] = {Value((num(m3_50788) - 1.0)), ({ const Value t113422[] = {Value((k_50790 - num(n3_50787)))}; call(G.floor4_1149, undefined, t113422, uint32_t(1)); })}; call(G.min9_1151, undefined, t113421, uint32_t(2)); }))); })); })));
}
Value w8055(const Call& c) { (void)c; const Value w_50727 = c.fn->held_()[0]; return Value(f8055(c[0], c[1], w_50727)); }
// function 43445
Value w8072(const Call& c) { (void)c;   const Value area5_50735 = c.fn->held_()[0]; const Value dusty2_50887 = c.fn->held_()[1]; const Value out7_50726 = c.fn->held_()[2];  Value p_50894 = c[0]; 
return f8045(p_50894, dusty2_50887, made(SHAPE(184), {Value(2.0)}), out7_50726);
}
// function 44710
Value w8154(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51546 = c.fn->held_()[0]; const Value s1_51547 = c.fn->held_()[1]; const Value ph_51540 = c.fn->held_()[2]; const double ca_51543 = num(c.fn->held_()[3]); const double sa_51544 = num(c.fn->held_()[4]); const Value k_51545 = c.fn->held_()[5];  Value U2_51548 = c[0]; Value Z5_51549 = c[1]; Value lod_51550 = c[2]; 
Value m3_51551 = ({ const Value t114525[] = {add(Value((num(U2_51548) * 0.1)), s0_51546), ({ Value t114526 = add(Value((num(Z5_51549) * 0.1)), s1_51547); add(t114526, Value((num(ph_51540) * 0.004))); })}; call(G.fb_1196, undefined, t114525, uint32_t(2)); }); double w_51552 = (0.06 * num(m3_51551)); double x_51553 = (({ double t114527 = (num(U2_51548) * ca_51543); (t114527 + (num(Z5_51549) * sa_51544)); }) + w_51552); double y_51554 = (({ double t114528 = ((-num(U2_51548)) * sa_51544); (t114528 + (num(Z5_51549) * ca_51543)); }) + w_51552); Value g_51555 = ({ const Value t114529[] = {add(Value(((x_51553 * num(k_51545)) * 0.16)), s0_51546), add(Value(((y_51554 * num(k_51545)) * 0.085)), s1_51547)}; call(G.wo_1197, undefined, t114529, uint32_t(2)); }); double wave_51556 = (0.5 + (0.5 * std::sin(({ double t114530 = ((y_51554 * num(k_51545)) * 1.55); (t114530 + (5.0 * num(m3_51551))); })))); double q2_51557 = ({ double t114531 = (((num(g_51555) * 0.8) + (0.2 * wave_51556)) - 0.5); (t114531 + (0.14 * num(m3_51551))); }); Value big3_51558 = ({ const Value t114532[] = {({ Value t114535 = ({ const Value t114533[] = {add(Value((num(U2_51548) * 0.16)), s1_51547), add(Value((num(Z5_51549) * 0.16)), s0_51546)}; call(G.fb_1196, undefined, t114533, uint32_t(2)); }); add(t114535, Value((0.25 * num(({ const Value t114534[] = {Value((num(U2_51548) * 0.6)), add(Value((num(Z5_51549) * 0.6)), s1_51547)}; call(G.fb_1196, undefined, t114534, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_28, undefined, t114532, uint32_t(3)); });
(void)(G.A_1198 = Value((num(({ const Value t114536[] = {Value(0.36), ({ const Value t114537[] = {Value(q2_51557), Value((-0.04)), Value(0.34)}; call(G.ease_28, undefined, t114537, uint32_t(3)); }), lod_51550}; call(G.mix_26, undefined, t114536, uint32_t(3)); })) * num(big3_51558))));
(void)(G.H2_1199 = Value((0.012 * q2_51557)));
(void)(G.O_1200 = Value((0.16 * (1.0 - num(g_51555)))));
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
// alike 49696
Value w8485(const Call& c) { Globals& G = *now_; (void)c;     Value l_53862 = c[0]; 
for (Walk t119886(({ const Value t119887 = l_53862; truthy(t119887) ? t119887 : Value(array()); })); t119886.next();) { Value s2_53863 = t119886.now();
for (Walk t119888(listed({s2_53863, get(s2_53863, NM(523), SITE(81285)), get(s2_53863, NM(305), SITE(81286))})); t119888.next();) { Value q2_53864 = t119888.now();
{
for (Walk t119889(({ const Value t119893 = ({ Value t119891; t119891 = ({ const Value t119892 = q2_53864; if (t119892.none()) goto L119890; get(t119892, NM(184), SITE(81287)); }); L119890: t119891; }); truthy(t119893) ? t119893 : Value(array()); })); t119889.next();) { Value p_53865 = t119889.now();
if (less(({ const Value t119894[] = {p_53865}; call(G.turning_1410, undefined, t119894, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t119895 = p_53865; invoke(t119895, NM(177), SITE(81288), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t119897; t119897 = ({ const Value t119898 = q2_53864; if (t119898.none()) goto L119896; get(t119898, NM(184), SITE(81289)); }); L119896: t119897; }))) {
{
Value all6_53866 = ({ const Value t119899[] = {({ Arr* t119900 = array(3); spread(t119900, get(q2_53864, NM(184), SITE(81290))); spread(t119900, ({ const Value t119901 = get(q2_53864, NM(583), SITE(81291)); truthy(t119901) ? t119901 : Value(array()); })); spread(t119900, (truthy(get(q2_53864, NM(185), SITE(81293))) ? listed({get(q2_53864, NM(185), SITE(81292))}) : Value(array()))); Value{t119900}; })}; construct(global(NM(428), SITE(81294)), t119899, uint32_t(1)); });
double lo_53867 = 9.0; double hi_53868 = (-9.0);
for (Walk t119902(all6_53866); t119902.next();) { Value p_53869 = t119902.now();
for (Walk t119903(p_53869); t119903.next();) { const Value t119904 = listOf(t119903.now()); Value y_53870 = element(t119904, 1.0);
{
(void)(lo_53867 = Jmin(lo_53867, num(y_53870)));
(void)(hi_53868 = Jmax(hi_53868, num(y_53870)));
}
}
}
if ((lo_53867 > 0.08)) {
for (Walk t119905(({ const Value t119906[] = {({ const Value t119908 = ({ Arr* t119907 = array(1); spread(t119907, all6_53866); Value{t119907}; }); invoke(t119908, NM(605), SITE(81295), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(81296)), t119906, uint32_t(1)); })); t119905.next();) { Value o_53871 = t119905.now();
(void)({ const double t119913 = ({ double t119912 = ({ double t119911 = ({ Value t119909 = element(o_53871, 1.0); (num(t119909) - lo_53867); }); (t119911 / ({ double t119910 = hi_53868; (t119910 - lo_53867); })); }); (t119912 * hi_53868); }); put(o_53871, Value(1.0), Value(t119913)); t119913; });
}
}
}
}
}
}
}
return l_53862;
}
// way2 54131
Value f8534(Value u2_54188, Value z0_54178, Value i_54175, double d_54179, Value K_54174) { 
double z_54189 = (num(z0_54178) * (1.0 + (1.9 * num(u2_54188)))); Value X_54190 = ({ Value t120793 = get(i_54175, NM(81), SITE(81793)); add(t120793, Value((d_54179 * ({ double t120792 = ((-70.0) + (260.0 * num(u2_54188))); (t120792 + (26.0 * std::sin((num(u2_54188) * 5.0)))); })))); }); double m3_54191 = ({ Value t120794 = get(K_54174, NM(154), SITE(81794)); (num(t120794) / num(add(Value(z_54189), get(K_54174, NM(249), SITE(81795))))); });
return listed({({ const Value t120795 = K_54174; ({ const Value t120796[] = {X_54190, Value(z_54189)}; invoke(t120795, NM(260), SITE(81796), t120796, uint32_t(2)); }); }), ({ const Value t120797 = K_54174; ({ const Value t120798[] = {({ const Value t120799 = get(K_54174, NM(62), SITE(81797)); ({ const Value t120800[] = {X_54190, Value(z_54189)}; invoke(t120799, NM(6), SITE(81798), t120800, uint32_t(2)); }); }), Value(z_54189)}; invoke(t120797, NM(261), SITE(81799), t120798, uint32_t(2)); }); }), Value(m3_54191)});
}
// function 56567
Value w8788(const Call& c) { (void)c;   const Value K_55395 = c.fn->held_()[0];  Value q2_55396 = c[0]; 
return ({ const Value t123613 = K_55395; ({ const Value t123614[] = {({ const Value t123615 = K_55395; ({ const Value t123616[] = {({ const Value t123617 = get(K_55395, NM(190), SITE(83560)); ({ const Value t123618[] = {q2_55396}; invoke(t123617, NM(229), SITE(83561), t123618, uint32_t(1)); }); }), get(get(K_55395, NM(190), SITE(83562)), NM(62), SITE(83563)), Value(0.14)}; invoke(t123615, NM(189), SITE(83564), t123616, uint32_t(3)); }); })}; invoke(t123613, NM(188), SITE(83565), t123614, uint32_t(1)); }); });
}
// saguaro 56676
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55493 = c[0]; 
Value m3_55494 = listed({({ const Value t123770[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_1578, undefined, t123770, uint32_t(4)); })}); double n3_55495 = (1.0 + double(i32((num(({ const Value t123771[] = {s2_55493, Value(1.0)}; call(G.hash_29, undefined, t123771, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_55496 = 0.0;
for (; (i_55496 < n3_55495); (i_55496 = (i_55496 + 1.0))) {
{
double d_55497 = (truthy(double(i32(i_55496) & i32(1.0))) ? 1.0 : (-1.0)); double y_55498 = (0.3 + (0.26 * num(({ const Value t123773[] = {s2_55493, Value(i_55496), Value(2.0)}; call(G.hash_29, undefined, t123773, uint32_t(3)); })))); double r_55499 = (0.1 + (0.05 * num(({ const Value t123774[] = {s2_55493, Value(i_55496), Value(3.0)}; call(G.hash_29, undefined, t123774, uint32_t(3)); })))); double top2_55500 = Jmin(0.94, ((y_55498 + 0.22) + (0.3 * num(({ const Value t123775[] = {s2_55493, Value(i_55496), Value(4.0)}; call(G.hash_29, undefined, t123775, uint32_t(3)); }))))); double w_55501 = 0.031;
(void)({ const Value t123776 = m3_55494; ({ const Value t123777[] = {listed({listed({Value(0.0), Value((y_55498 - w_55501))}), listed({Value(((d_55497 * r_55499) * 0.7)), Value((y_55498 - w_55501))}), listed({Value((d_55497 * (r_55499 + w_55501))), Value((y_55498 + 0.06))}), listed({Value((d_55497 * (r_55499 + w_55501))), Value((top2_55500 - w_55501))}), listed({Value((d_55497 * (r_55499 + (w_55501 * 0.6)))), Value(top2_55500)}), listed({Value((d_55497 * (r_55499 - (w_55501 * 0.6)))), Value(top2_55500)}), listed({Value((d_55497 * (r_55499 - w_55501))), Value((top2_55500 - w_55501))}), listed({Value((d_55497 * (r_55499 - w_55501))), Value((y_55498 + 0.07))}), listed({Value(((d_55497 * r_55499) * 0.5)), Value((y_55498 + w_55501))}), listed({Value(0.0), Value((y_55498 + w_55501))})})}; invoke(t123776, NM(5), SITE(83663), t123777, uint32_t(1)); }); });
}
} }
return ({ const Value t123778[] = {m3_55494}; call(G.many_1575, undefined, t123778, uint32_t(1)); });
}
// mustangs 57830
Value w8892(const Call& c) { (void)c;     Value K_56010 = c[0]; Value q2_56011 = c[1]; Value T4_56012 = c[2]; 
(void)({ const Value t125445 = K_56010; ({ const Value t125446[] = {q2_56011, TX(958), made(SHAPE(1106), {Value(double(i32((3.0 + (num(({ const Value t125447 = T4_56012; ({ const Value t125448[] = {Value(1.0)}; invoke(t125447, NM(97), SITE(84695), t125448, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(6640), TX(553)}), listed({TX(6642), TX(6674)}), listed({TX(6641), TX(430)}), listed({TX(6675), TX(6676)}), listed({TX(6677), TX(553)})})})}; invoke(t125445, NM(1419), SITE(84696), t125446, uint32_t(3)); }); });
return undefined;
}
// patrol 57989
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value K_56148 = c[0]; Value q2_56149 = c[1]; Value T4_56150 = c[2]; 
Value fast_56151 = ({ const Value t125816 = ({ const Value t125814 = get(get(K_56148, NM(91), SITE(84942)), NM(443), SITE(84943)); !truthy(t125814) ? t125814 : Value(({ double t125813 = (num(get(K_56148, NM(141), SITE(84944))) * 3.6); (t125813 > (num(get(get(K_56148, NM(91), SITE(84945)), NM(443), SITE(84946))) * 1.12)); })); }); !truthy(t125816) ? t125816 : Value((std::fabs(({ Value t125815 = get(K_56148, NM(81), SITE(84947)); (num(t125815) - num(get(q2_56149, NM(81), SITE(84948)))); })) < 130.0)); });
(void)({ const Value t125817 = K_56148; ({ const Value t125818[] = {made(SHAPE(1476), {(truthy(get(G.CARS_574, NM(2774), SITE(84949))) ? TX(6721) : TX(297)), get(q2_56149, NM(81), SITE(84950)), Value(1.0), Value(0.0), Value(4.7), TX(271), TX(269), TX(282), Value(true), Value(0.0), fast_56151, Value(1.0)}), get(q2_56149, NM(74), SITE(84951)), get(get(K_56148, NM(90), SITE(84952)), NM(338), SITE(84953))}; invoke(t125817, NM(1442), SITE(84954), t125818, uint32_t(3)); }); });
const Value t125819 = K_56148; needObject(t125819); Value c2_56152 = get(t125819, NM(99), SITE(84955)); Value P14_56153 = ({ const Value t125820[] = {K_56148, q2_56149, T4_56150}; call(G.straight_1605, undefined, t125820, uint32_t(3)); });
if (!truthy(get(G.CARS_574, NM(2774), SITE(84956)))) {
(void)({ const Value t125821 = P14_56153; ({ const Value t125822[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t125823 = T4_56150; ({ const Value t125824[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t125823, NM(134), SITE(84957), t125824, uint32_t(1)); }); }), Value(false)}; invoke(t125821, NM(204), SITE(84958), t125822, uint32_t(6)); }); });
}
if (truthy(fast_56151)) {
(void)({ const Value t125825[] = {K_56148, ({ const Value t125826 = P14_56153; ({ const Value t125827[] = {Value((-0.4))}; invoke(t125826, NM(76), SITE(84959), t125827, uint32_t(1)); }); }), ({ const Value t125828 = P14_56153; ({ const Value t125829[] = {Value(1.5)}; invoke(t125828, NM(198), SITE(84960), t125829, uint32_t(1)); }); }), Value((5.0 * num(get(T4_56150, NM(191), SITE(84961))))), ((Jmod((num(get(K_56148, NM(94), SITE(84962))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow_1570, undefined, t125825, uint32_t(6)); });
}
(void)({ c2_56152; undefined; });
(void)({ const Value t125830 = K_56148; ({ const Value t125831[] = {Value((num(get(q2_56149, NM(81), SITE(84963))) - 3.4)), get(q2_56149, NM(74), SITE(84964)), made(SHAPE(1477), {TX(6722), TX(6723), TX(6724), Value(2.0), TX(291), TX(46), Value((-1.0))})}; invoke(t125830, NM(96), SITE(84965), t125831, uint32_t(3)); }); });
return undefined;
}
// mesa2 58363
Value w8956(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56337 = c[0]; Value X_56338 = c[1]; Value z_56339 = c[2]; 
return ({ const Value t126268[] = {({ Value t126271 = ({ const Value t126269[] = {sd_56337, Value((1760.0 + double(i32((num(z_56339) / 700.0)) | i32(0.0)))), Value((num(X_56338) / ((num(z_56339) * 0.55) + 300.0)))}; call(G.noise_30, undefined, t126269, uint32_t(3)); }); add(t126271, Value((0.1 * num(({ const Value t126270[] = {sd_56337, Value(1761.0), Value((num(X_56338) / ((num(z_56339) * 0.07) + 40.0)))}; call(G.noise_30, undefined, t126270, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_28, undefined, t126268, uint32_t(3)); });
}
// function 58425
Value w8972(const Call& c) { (void)c;   const double lean5_56418 = num(c.fn->held_()[0]); const double y_56425 = num(c.fn->held_()[1]);  const Value t126349 = listOf(c[0]); Value a2_56426 = element(t126349, 0.0); Value b_56427 = element(t126349, 1.0); 
return listed({add(a2_56426, Value((lean5_56418 * y_56425))), b_56427});
}
// feather 58451
Value w8975(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56442 = c[0]; 
Value l_56443 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_56444 = 0.0;
for (; (e_56444 <= 14.0); (e_56444 = (e_56444 + 1.0))) {
{
double u_56445 = (e_56444 / 14.0);
(void)({ const Value t126369 = l_56443; ({ const Value t126370[] = {listed({Value(((u_56445 - 0.5) * 1.1)), Value(({ double t126372 = ((0.55 + (0.45 * std::sin((M_PI * u_56445)))) * (truthy(double(i32(e_56444) & i32(1.0))) ? 1.0 : 0.8)); (t126372 * (0.85 + (0.25 * num(({ const Value t126371[] = {s2_56442, Value(e_56444)}; call(G.hash_29, undefined, t126371, uint32_t(2)); }))))); }))})}; invoke(t126369, NM(5), SITE(85254), t126370, uint32_t(1)); }); });
}
} }
(void)({ const Value t126373 = l_56443; ({ const Value t126374[] = {listed({Value(0.3), Value(0.0)})}; invoke(t126373, NM(5), SITE(85255), t126374, uint32_t(1)); }); });
return l_56443;
}
// LIT3 58788
Value w8994(const Call& c) { (void)c;     Value K_56506 = c[0]; Value P14_56507 = c[1]; Value l_56508 = c[2]; Value col_56509 = c[3]; Value t126476 = c[4]; if (t126476.undef()) t126476 = Value(0.5); Value al_56510 = t126476; 
double v_56511 = (num(get(get(K_56506, NM(190), SITE(85292)), NM(179), SITE(85293))) * num(al_56510));
if ((v_56511 < 0.02)) {
return undefined;
}
double a0_56512 = 1000000000.0; double a1_56513 = (-1000000000.0);
for (Walk t126477(l_56508); t126477.next();) { const Value t126478 = listOf(t126477.now()); Value b_56515 = element(t126478, 1.0);
{
(void)(a0_56512 = Jmin(a0_56512, Jmax(0.0, num(b_56515))));
(void)(a1_56513 = Jmax(a1_56513, num(b_56515)));
}
}
Value g_56514 = ({ const Value t126479 = get(K_56506, NM(99), SITE(85294)); ({ const Value t126480[] = {Value(0.0), ({ const Value t126481 = P14_56507; ({ const Value t126482[] = {Value(a0_56512)}; invoke(t126481, NM(198), SITE(85295), t126482, uint32_t(1)); }); }), Value(0.0), ({ const Value t126483 = P14_56507; ({ const Value t126484[] = {Value(a1_56513)}; invoke(t126483, NM(198), SITE(85296), t126484, uint32_t(1)); }); })}; invoke(t126479, NM(225), SITE(85297), t126480, uint32_t(4)); }); });
(void)({ const Value t126485 = g_56514; ({ const Value t126486[] = {Value(0.0), ({ const Value t126487 = K_56506; ({ const Value t126488[] = {col_56509, Value(v_56511)}; invoke(t126487, NM(188), SITE(85298), t126488, uint32_t(2)); }); })}; invoke(t126485, NM(226), SITE(85299), t126486, uint32_t(2)); }); });
(void)({ const Value t126489 = g_56514; ({ const Value t126490[] = {Value(0.5), ({ const Value t126491 = K_56506; ({ const Value t126492[] = {col_56509, Value((v_56511 * 0.5))}; invoke(t126491, NM(188), SITE(85300), t126492, uint32_t(2)); }); })}; invoke(t126489, NM(226), SITE(85301), t126490, uint32_t(2)); }); });
(void)({ const Value t126493 = g_56514; ({ const Value t126494[] = {Value(1.0), ({ const Value t126495 = K_56506; ({ const Value t126496[] = {col_56509, Value((v_56511 * 0.26))}; invoke(t126495, NM(188), SITE(85302), t126496, uint32_t(2)); }); })}; invoke(t126493, NM(226), SITE(85303), t126494, uint32_t(2)); }); });
(void)({ const Value t126497 = P14_56507; ({ const Value t126498[] = {l_56508}; invoke(t126497, NM(202), SITE(85304), t126498, uint32_t(1)); }); });
(void)({ const Value t126499 = g_56514; set(get(K_56506, NM(99), SITE(85305)), NM(49), t126499, SITE(85306)); t126499; });
(void)({ const Value t126500 = get(K_56506, NM(99), SITE(85307)); invoke(t126500, NM(134), SITE(85308), nullptr, uint32_t(0)); });
return undefined;
}
// function 59240
Value w9032(const Call& c) { Globals& G = *now_; (void)c;     Value e_56609 = c[0]; 
return ({ const Value t126658 = ({ const Value t126657[] = {e_56609}; call(G.dry_1679, undefined, t126657, uint32_t(1)); }); !truthy(t126658) ? t126658 : Value(less(get(get(e_56609, NM(91), SITE(85467)), NM(70), SITE(85468)), Value(17.0), 1)); });
}
// function 59415
Value w9038(const Call& c) { Globals& G = *now_; (void)c;     Value e_56615 = c[0]; 
return ({ const Value t126660 = ({ const Value t126659[] = {e_56615}; call(G.warm7_1680, undefined, t126659, uint32_t(1)); }); !truthy(t126660) ? t126660 : Value(less(get(get(e_56615, NM(91), SITE(85469)), NM(70), SITE(85470)), Value(22.0), 1)); });
}
// function 60168
Value w9076(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56724 = c.fn->held_()[0]; const Value i_56725 = c.fn->held_()[1]; const Value z_56726 = c.fn->held_()[2];  const Value t126774 = listOf(c[0]); Value d_56728 = element(t126774, 0.0); Value o_56729 = element(t126774, 1.0); Value e_56730 = c[1]; 
if (equal(get(o_56729, NM(84), SITE(85508)), TX(847))) {
(void)({ const Value t126775[] = {K_56724, add(get(i_56725, NM(81), SITE(85509)), d_56728), z_56726, ({ const Value t126776 = get(o_56729, NM(85), SITE(85510)); truthy(t126776) ? t126776 : Value(1.0); }), add(get(i_56725, NM(72), SITE(85511)), e_56730)}; call(G.chair_1737, undefined, t126775, uint32_t(5)); });
}
(void)({ const Value t126777 = K_56724; ({ const Value t126778[] = {add(get(i_56725, NM(81), SITE(85512)), d_56728), z_56726, ({ Obj* t126779 = object(2); copyInto(t126779, ({ const Value t126780 = K_56724; ({ const Value t126781[] = {({ Value t126782 = get(i_56725, NM(72), SITE(85513)); add(t126782, Value((num(e_56730) * 7.0))); })}; invoke(t126780, NM(323), SITE(85514), t126781, uint32_t(1)); }); })); copyInto(t126779, o_56729); Value{t126779}; })}; invoke(t126777, NM(96), SITE(85515), t126778, uint32_t(3)); }); });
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
// function 61245
Value w9177(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57409 = c.fn->held_()[0]; const Value T4_57411 = c.fn->held_()[1]; const Value i_57410 = c.fn->held_()[2];   
Value P14_57412 = ({ const Value t128701[] = {K_57409, T4_57411}; call(G.kit3_1717, undefined, t128701, uint32_t(2)); }); Value q2_57413 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t128702 = P14_57412; ({ const Value t128703[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_57413}; invoke(t128702, NM(203), SITE(86672), t128703, uint32_t(2)); }); });
(void)({ const Value t128704 = P14_57412; ({ const Value t128705[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t128704, NM(210), SITE(86673), t128705, uint32_t(2)); }); });
(void)({ const Value t128706 = P14_57412; ({ const Value t128707[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t128708 = K_57409; ({ const Value t128709[] = {({ const Value t128710 = K_57409; ({ const Value t128711[] = {({ const Value t128712 = get(K_57409, NM(190), SITE(86674)); ({ const Value t128713[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t128712, NM(229), SITE(86675), t128713, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t128714 = get(K_57409, NM(190), SITE(86676)); ({ const Value t128715[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t128714, NM(171), SITE(86677), t128715, uint32_t(4)); }); }))))}; invoke(t128710, NM(189), SITE(86678), t128711, uint32_t(3)); }); })}; invoke(t128708, NM(188), SITE(86679), t128709, uint32_t(1)); }); })}; invoke(t128706, NM(203), SITE(86680), t128707, uint32_t(2)); }); });
(void)({ const Value t128716 = P14_57412; ({ const Value t128717[] = {({ const Value t128718 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t128719[] = {Value(function(w9178, "", 1, {}, 2))}; invoke(t128718, NM(41), SITE(86681), t128719, uint32_t(1)); }); }), q2_57413, Value(1.2)}; invoke(t128716, NM(205), SITE(86682), t128717, uint32_t(3)); }); });
(void)({ const Value t128720 = P14_57412; ({ const Value t128721[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_57413}; invoke(t128720, NM(204), SITE(86683), t128721, uint32_t(5)); }); });
(void)({ const Value t128722 = P14_57412; ({ const Value t128723[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P14_57412, NM(196), SITE(86684)), Value(1.0)}; invoke(t128722, NM(205), SITE(86685), t128723, uint32_t(3)); }); });
(void)({ const Value t128724 = P14_57412; ({ const Value t128725[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128724, NM(217), SITE(86686), t128725, uint32_t(4)); }); });
{
double u_57416 = (Jmod(num(get(K_57409, NM(94), SITE(86687))), 5.0) / 5.0); double v_57417 = Jpow(Jmax(0.0, std::cos((u_57416 * G.TAU6_260))), 10.0);
(void)({ const Value t128726 = P14_57412; ({ const Value t128727[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_57417) + 1.0)), ((u_57416 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_57417))}; invoke(t128726, NM(219), SITE(86688), t128727, uint32_t(5)); }); });
}
(void)({ const Value t128728 = P14_57412; ({ const Value t128729[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_57413, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t128728, NM(123), SITE(86689), t128729, uint32_t(8)); }); });
(void)({ const Value t128730 = P14_57412; ({ const Value t128731[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_57410, NM(72), SITE(86690))}; invoke(t128730, NM(214), SITE(86691), t128731, uint32_t(9)); }); });
(void)({ const Value t128732 = P14_57412; ({ const Value t128733[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P14_57412, NM(196), SITE(86692)), Value(1.2)}; invoke(t128732, NM(205), SITE(86693), t128733, uint32_t(3)); }); });
double s2_57414 = (0.3 * std::sin((num(get(K_57409, NM(94), SITE(86694))) * 1.4)));
(void)({ const Value t128734 = P14_57412; ({ const Value t128735[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_57414))}), listed({Value(19.0), Value((7.4 + s2_57414))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t128734, NM(203), SITE(86695), t128735, uint32_t(2)); }); });
(void)({ const Value t128736[] = {P14_57412, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_1732, undefined, t128736, uint32_t(4)); });
return undefined;
}
// lowjets 61830
Value w9250(const Call& c) { Globals& G = *now_; (void)c;     Value K_57818 = c[0]; Value q2_57819 = c[1]; Value T4_57820 = c[2]; 
double w_57821 = 900.0; double t_57822 = Jmod(({ double t129745 = (num(get(K_57818, NM(94), SITE(87340))) * 150.0); (t129745 + (num(({ const Value t129743 = T4_57820; ({ const Value t129744[] = {Value(1.0)}; invoke(t129743, NM(97), SITE(87341), t129744, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_57823 = (less(({ const Value t129746 = T4_57820; ({ const Value t129747[] = {Value(2.0)}; invoke(t129746, NM(97), SITE(87342), t129747, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_57824 = 0.0;
for (; (e_57824 < 2.0); (e_57824 = (e_57824 + 1.0))) {
{
Value X_57825 = ({ Value t129749 = get(q2_57819, NM(81), SITE(87343)); add(t129749, Value((d_57823 * ((t_57822 - w_57821) - (e_57824 * 46.0))))); }); double a2_57826 = std::fabs((num(X_57825) - num(get(q2_57819, NM(81), SITE(87344)))));
if ((a2_57826 > w_57821)) {
continue;
}
const Value t129758 = listOf(listed({({ const Value t129750 = K_57818; ({ const Value t129751[] = {X_57825, get(q2_57819, NM(74), SITE(87345))}; invoke(t129750, NM(260), SITE(87346), t129751, uint32_t(2)); }); }), ({ const Value t129752 = K_57818; ({ const Value t129753[] = {({ Value t129757 = ({ Value t129756 = add(({ const Value t129754 = get(K_57818, NM(62), SITE(87347)); ({ const Value t129755[] = {X_57825, get(q2_57819, NM(74), SITE(87348))}; invoke(t129754, NM(6), SITE(87349), t129755, uint32_t(2)); }); }), Value(46.0)); add(t129756, Value((6.0 * std::sin((num(X_57825) / 160.0))))); }); add(t129757, Value((e_57824 * 7.0))); }), get(q2_57819, NM(74), SITE(87350))}; invoke(t129752, NM(261), SITE(87351), t129753, uint32_t(2)); }); })})); Value x_57827 = element(t129758, 0.0); Value y_57828 = element(t129758, 1.0); Value P14_57829 = ({ Value t129760 = ({ Obj* t129759 = object(3); copyInto(t129759, T4_57820); t129759->put(NM(0), x_57827); t129759->put(NM(33), y_57828); Value{t129759}; }); f89(K_57818, t129760, made(SHAPE(171), {Value(d_57823)})); });
(void)({ const Value t129761 = get(K_57818, NM(99), SITE(87352)); const Value t129763 = get(t129761, NM(151), SITE(87353)); const double t129764 = (num(t129763) * (1.0 - num(({ const Value t129765[] = {Value(a2_57826), Value((w_57821 * 0.8)), Value(w_57821)}; call(G.ease_28, undefined, t129765, uint32_t(3)); })))); set(t129761, NM(151), Value(t129764), SITE(87354)); t129764; });
(void)({ const Value t129766 = P14_57829; ({ const Value t129767[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t129766, NM(203), SITE(87355), t129767, uint32_t(2)); }); });
(void)({ const Value t129768 = P14_57829; ({ const Value t129769[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t129768, NM(203), SITE(87356), t129769, uint32_t(2)); }); });
(void)({ const Value t129770 = P14_57829; ({ const Value t129771[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t129770, NM(203), SITE(87357), t129771, uint32_t(3)); }); });
if (less(get(get(K_57818, NM(190), SITE(87358)), NM(179), SITE(87359)), Value(0.2), 1)) {
{
(void)({ const Value t129772 = P14_57829; ({ const Value t129773[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t129772, NM(217), SITE(87360), t129773, uint32_t(5)); }); });
(void)({ const Value t129774 = P14_57829; ({ const Value t129775[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t129774, NM(217), SITE(87361), t129775, uint32_t(5)); }); });
}
}
(void)({ const Value t129776 = get(K_57818, NM(99), SITE(87362)); const Value t129778 = get(t129776, NM(151), SITE(87363)); const double t129779 = (num(t129778) / Jmax(0.001, (1.0 - num(({ const Value t129780[] = {Value(a2_57826), Value((w_57821 * 0.8)), Value(w_57821)}; call(G.ease_28, undefined, t129780, uint32_t(3)); }))))); set(t129776, NM(151), Value(t129779), SITE(87364)); t129779; });
}
} }
return undefined;
}
// weaver 61925
Value w9260(const Call& c) { Globals& G = *now_; (void)c;     Value K_57880 = c[0]; Value q2_57881 = c[1]; Value T4_57882 = c[2]; 
Value P14_57883 = f89(K_57880, T4_57882, undefined);
(void)({ const Value t129882 = P14_57883; ({ const Value t129883[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t129882, NM(205), SITE(87421), t129883, uint32_t(3)); }); });
(void)({ const Value t129884 = P14_57883; ({ const Value t129885[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t129884, NM(203), SITE(87422), t129885, uint32_t(2)); }); });
(void)({ const Value t129886 = P14_57883; ({ const Value t129887[] = {({ const Value t129888 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t129889[] = {Value(function(w9261, "", 1, {}, 2))}; invoke(t129888, NM(41), SITE(87423), t129889, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t129886, NM(205), SITE(87424), t129887, uint32_t(3)); }); });
(void)({ const Value t129890 = P14_57883; ({ const Value t129891[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t129890, NM(204), SITE(87425), t129891, uint32_t(5)); }); });
(void)({ const Value t129892 = P14_57883; ({ const Value t129893[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t129892, NM(203), SITE(87426), t129893, uint32_t(3)); }); });
(void)({ const Value t129894 = P14_57883; ({ const Value t129895[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t129894, NM(203), SITE(87427), t129895, uint32_t(3)); }); });
if (truthy(({ const Value t129896[] = {K_57880}; call(G.out4_1740, undefined, t129896, uint32_t(1)); }))) {
{
(void)({ const Value t129897[] = {K_57880, q2_57881, Value(1.9), made(SHAPE(1511), {TX(847), Value((-1.0)), TX(7025), TX(951), TX(7026)})}; call(G.one4_1743, undefined, t129897, uint32_t(4)); });
(void)({ const Value t129898[] = {K_57880, q2_57881, Value((-4.4)), made(SHAPE(171), {Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t129898, uint32_t(5)); });
(void)({ const Value t129899[] = {K_57880, q2_57881, Value((-5.4)), made(SHAPE(175), {Value(1.0), TX(607)}), Value(2.0)}; call(G.one4_1743, undefined, t129899, uint32_t(5)); });
}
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
// function 63949
Value w9444(const Call& c) { (void)c;     Value q2_58947 = c[0]; 
return Value(!truthy(({ const Value t132622 = listed({TX(6826), TX(6935), TX(1667)}); ({ const Value t132623[] = {element(q2_58947, 0.0)}; invoke(t132622, NM(241), SITE(89110), t132623, uint32_t(1)); }); })));
}
// lobe 64197
Value w9456(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58972 = c[0]; Value x_58973 = c[1]; Value y_58974 = c[2]; Value rx_58975 = c[3]; Value ry_58976 = c[4]; Value t132634 = c[5]; if (t132634.undef()) t132634 = Value(14.0); Value n3_58977 = t132634; Value t132635 = c[6]; if (t132635.undef()) t132635 = Value(0.16); Value rough_58978 = t132635; 
Value l_58979 = Value(array());
{ double e_58980 = 0.0;
for (; less(Value(e_58980), n3_58977, 0); (e_58980 = (e_58980 + 1.0))) {
{
double a2_58981 = ({ double t132637 = (e_58980 / num(n3_58977)); (t132637 * G.TAU33_1791); }); double k_58982 = ({ double t132641 = (1.0 - num(rough_58978)); (t132641 + ({ double t132640 = ({ double t132639 = (2.0 * num(rough_58978)); (t132639 * num(({ const Value t132638[] = {s2_58972, Value(e_58980), n3_58977}; call(G.hash_29, undefined, t132638, uint32_t(3)); }))); }); (t132640 * (truthy(double(i32(e_58980) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t132642 = l_58979; ({ const Value t132643[] = {listed({add(x_58973, Value(((std::cos(a2_58981) * num(rx_58975)) * k_58982))), Value(Jmax(0.01, num(add(y_58974, Value(((std::sin(a2_58981) * num(ry_58976)) * k_58982))))))})}; invoke(t132642, NM(5), SITE(89116), t132643, uint32_t(1)); }); });
}
} }
return l_58979;
}
// people 64612
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59255 = c[0]; Value a2_59256 = c[1]; Value b_59257 = c[2]; Value y_59258 = c[3]; 
double n3_59259 = Jmax(3.0, Jround(((num(b_59257) - num(a2_59256)) / 0.42)));
{ double i_59260 = 0.0;
for (; (i_59260 < n3_59259); (i_59260 = (i_59260 + 1.0))) {
{
Value x_59261 = ({ Value t133005 = add(a2_59256, Value(0.2)); add(t133005, Value((({ double t133004 = ((num(b_59257) - num(a2_59256)) - 0.4); (t133004 * i_59260); }) / (n3_59259 - 1.0)))); }); Value h4_59262 = ({ Value t133007 = add(y_59258, Value(0.42)); add(t133007, Value((0.09 * num(({ const Value t133006[] = {Value(i_59260), Value(77.0)}; call(G.hash_29, undefined, t133006, uint32_t(2)); }))))); });
(void)({ const Value t133008 = c2_59255; ({ const Value t133009[] = {Value((num(x_59261) - 0.17)), y_59258}; invoke(t133008, NM(139), SITE(89208), t133009, uint32_t(2)); }); });
(void)({ const Value t133010 = c2_59255; ({ const Value t133011[] = {Value((num(x_59261) - 0.16)), Value((num(h4_59262) - 0.06))}; invoke(t133010, NM(138), SITE(89209), t133011, uint32_t(2)); }); });
(void)({ const Value t133012 = c2_59255; ({ const Value t133013[] = {Value((num(x_59261) - 0.14)), h4_59262, x_59261, h4_59262}; invoke(t133012, NM(322), SITE(89210), t133013, uint32_t(4)); }); });
(void)({ const Value t133014 = c2_59255; ({ const Value t133015[] = {add(x_59261, Value(0.15)), h4_59262, add(x_59261, Value(0.17)), Value((num(h4_59262) - 0.06))}; invoke(t133014, NM(322), SITE(89211), t133015, uint32_t(4)); }); });
(void)({ const Value t133016 = c2_59255; ({ const Value t133017[] = {add(x_59261, Value(0.18)), y_59258}; invoke(t133016, NM(138), SITE(89212), t133017, uint32_t(2)); }); });
(void)({ const Value t133018 = c2_59255; invoke(t133018, NM(137), SITE(89213), nullptr, uint32_t(0)); });
(void)({ const Value t133019 = c2_59255; ({ const Value t133020[] = {add(x_59261, Value(0.11)), add(h4_59262, Value(0.14))}; invoke(t133019, NM(139), SITE(89214), t133020, uint32_t(2)); }); });
(void)({ const Value t133021 = c2_59255; ({ const Value t133022[] = {x_59261, add(h4_59262, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU34_1823)}; invoke(t133021, NM(146), SITE(89215), t133022, uint32_t(5)); }); });
}
} }
return Value(true);
}
// kudus 64834
Value w9566(const Call& c) { Globals& G = *now_; (void)c;     Value K_59439 = c[0]; Value q2_59440 = c[1]; Value T4_59441 = c[2]; 
(void)({ Value t133281 = ({ const Value t133280[] = {T4_59441, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1837, undefined, t133280, uint32_t(4)); }); f2459(K_59439, q2_59440, T4_59441, TX(7175), t133281, 14.0, made(SHAPE(1578), {Value(function(w9567, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// function 65655
Value w9680(const Call& c) { (void)c;   const Value K_60017 = c.fn->held_()[0]; const Value i_60018 = c.fn->held_()[1];   
{ double j_60025 = 0.0;
for (; (j_60025 < 5.0); (j_60025 = (j_60025 + 1.0))) {
(void)({ const Value t135069 = K_60017; ({ const Value t135070[] = {({ Value t135071 = add(get(i_60018, NM(81), SITE(90531)), Value(10.0)); add(t135071, Value((j_60025 * 1.3))); }), Value((num(get(i_60018, NM(74), SITE(90532))) - 1.0)), ({ Obj* t135072 = object(4); copyInto(t135072, ({ const Value t135073 = K_60017; ({ const Value t135074[] = {Value(Jmod(num(({ Value t135075 = get(i_60018, NM(72), SITE(90533)); add(t135075, Value(j_60025)); })), 67.0))}; invoke(t135073, NM(323), SITE(90534), t135074, uint32_t(1)); }); })); t135072->put(NM(102), ({ Value t135076 = listed({TX(7067), TX(7226), TX(7067), TX(7227), TX(694)}); element(t135076, j_60025); })); t135072->put(NM(107), Value(((j_60025 == 2.0) ? 0.7 : 1.0))); t135072->put(NM(85), Value((truthy(double(i32(j_60025) & i32(1.0))) ? (-1.0) : 1.0))); Value{t135072}; })}; invoke(t135069, NM(96), SITE(90535), t135070, uint32_t(3)); }); });
} }
return undefined;
}
// lit6 66488
Value f9729(Value q2_60344, Value K_60329, Value T4_60332, Value L2_60340) { 
return ({ const Value t136130 = K_60329; ({ const Value t136131[] = {({ const Value t136132 = K_60329; ({ const Value t136133[] = {({ const Value t136134 = T4_60332; ({ const Value t136135[] = {q2_60344}; invoke(t136134, NM(601), SITE(91258), t136135, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L2_60340, NM(179), SITE(91259)))))}; invoke(t136132, NM(189), SITE(91260), t136133, uint32_t(3)); }); })}; invoke(t136130, NM(188), SITE(91261), t136131, uint32_t(1)); }); });
}
// craft 66944
Value w9801(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60570 = c[0]; 
const Value t136743 = S37_60570; needObject(t136743); Value P14_60571 = get(t136743, NM(601), SITE(91642)); Value mat5_60572 = get(t136743, NM(197), SITE(91643)); Value r_60573 = get(t136743, NM(97), SITE(91644));
(void)({ const Value t136744[] = {S37_60570, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_5524, undefined, t136744, uint32_t(5)); });
(void)({ const Value t136745 = S37_60570; ({ const Value t136746[] = {Value(function(w9802, "", 0, {S37_60570, P14_60571, mat5_60572}, 2))}; invoke(t136745, NM(1003), SITE(91645), t136746, uint32_t(1)); }); });
(void)({ const Value t136747[] = {S37_60570, Value(0.5)}; call(G.seller_1893, undefined, t136747, uint32_t(2)); });
(void)({ const Value t136748[] = {S37_60570, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_1894, undefined, t136748, uint32_t(2)); });
(void)({ r_60573; undefined; });
return undefined;
}
// function 68396
Value w9905(const Call& c) { Globals& G = *now_; (void)c;   const double a2_61102 = num(c.fn->held_()[0]); const double w_61103 = num(c.fn->held_()[1]); const double y_61105 = num(c.fn->held_()[2]); const double up6_61104 = num(c.fn->held_()[3]);  Value u_61109 = c[0]; 
return listed({listed({({ const Value t137992[] = {Value((a2_61102 - 1.4)), Value(((a2_61102 + w_61103) + 1.4)), u_61109}; call(G.mix_26, undefined, t137992, uint32_t(3)); }), Value(((y_61105 + up6_61104) + 1.4))}), listed({({ const Value t137993[] = {Value((a2_61102 + 1.1)), Value(((a2_61102 + w_61103) - 1.1)), u_61109}; call(G.mix_26, undefined, t137993, uint32_t(3)); }), Value(((y_61105 + up6_61104) + 4.8))})});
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
// tapper 71429
Value w10100(const Call& c) { Globals& G = *now_; (void)c;     Value K_62751 = c[0]; Value q2_62752 = c[1]; Value T4_62753 = c[2]; 
Value f3_62754 = get(T4_62753, NM(134), SITE(95519)); const Value t142926 = K_62751; needObject(t142926); Value L2_62755 = get(t142926, NM(190), SITE(95520)); const Value t142928 = listOf(({ const Value t142927[] = {K_62751, get(q2_62752, NM(81), SITE(95521)), get(q2_62752, NM(74), SITE(95522))}; call(G.foot4_1958, undefined, t142927, uint32_t(3)); })); Value x_62756 = element(t142928, 0.0); Value y_62757 = element(t142928, 1.0); Value m3_62758 = element(t142928, 2.0); Value P14_62759 = ({ const Value t142929[] = {K_62751, x_62756, y_62757, m3_62758, get(T4_62753, NM(196), SITE(95523))}; call(G.pen4_1916, undefined, t142929, uint32_t(5)); });
(void)({ const Value t142930 = K_62751; ({ const Value t142931[] = {get(q2_62752, NM(81), SITE(95524)), get(q2_62752, NM(74), SITE(95525)), ({ Obj* t142932 = object(4); copyInto(t142932, ({ const Value t142933 = K_62751; ({ const Value t142934[] = {get(q2_62752, NM(78), SITE(95526))}; invoke(t142933, NM(323), SITE(95527), t142934, uint32_t(1)); }); })); t142932->put(NM(84), TX(608)); t142932->put(NM(85), Value(1.0)); t142932->put(NM(115), Value(1.0)); Value{t142932}; })}; invoke(t142930, NM(96), SITE(95528), t142931, uint32_t(3)); }); });
(void)({ const Value t142935 = P14_62759; ({ const Value t142936[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t142937[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_62754, undefined, t142937, uint32_t(1)); })}; invoke(t142935, NM(203), SITE(95529), t142936, uint32_t(2)); }); });
(void)({ const Value t142938 = P14_62759; ({ const Value t142939[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t142940[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_62754, undefined, t142940, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_62758))))}; invoke(t142938, NM(205), SITE(95530), t142939, uint32_t(3)); }); });
{ double e_62760 = 0.0;
for (; (e_62760 < 6.0); (e_62760 = (e_62760 + 1.0))) {
(void)({ const Value t142942 = P14_62759; ({ const Value t142943[] = {Value(((-1.7) + (e_62760 * 1.0))), Value(({ double t142946 = (9.9 + (1.5 * std::sin((((e_62760 + 0.5) / 6.0) * M_PI)))); (t142946 + (0.4 * num(({ const Value t142944 = T4_62753; ({ const Value t142945[] = {Value((20.0 + e_62760))}; invoke(t142944, NM(97), SITE(95531), t142945, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t142947 = T4_62753; ({ const Value t142948[] = {Value((30.0 + e_62760))}; invoke(t142947, NM(97), SITE(95532), t142948, uint32_t(1)); }); }))))), ({ const Value t142949[] = {listed({Value(72.0), Value(104.0), Value(52.0)})}; call(f3_62754, undefined, t142949, uint32_t(1)); }), Value(false)}; invoke(t142942, NM(207), SITE(95533), t142943, uint32_t(5)); }); });
} }
(void)({ const Value t142950 = P14_62759; ({ const Value t142951[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t142952[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_62754, undefined, t142952, uint32_t(1)); }), Value(1.4)}; invoke(t142950, NM(205), SITE(95534), t142951, uint32_t(3)); }); });
(void)({ const Value t142953 = P14_62759; ({ const Value t142954[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t142955[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_62754, undefined, t142955, uint32_t(1)); })}; invoke(t142953, NM(204), SITE(95535), t142954, uint32_t(5)); }); });
(void)({ const Value t142956 = P14_62759; ({ const Value t142957[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t142958[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_62754, undefined, t142958, uint32_t(1)); })}; invoke(t142956, NM(203), SITE(95536), t142957, uint32_t(2)); }); });
if (less(({ const Value t142959 = T4_62753; ({ const Value t142960[] = {Value(1.0)}; invoke(t142959, NM(97), SITE(95537), t142960, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t142961 = K_62751; ({ const Value t142962[] = {made(SHAPE(415), {TX(1143), Value((num(get(q2_62752, NM(81), SITE(95538))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t142964 = G.BIKES_1969; element(t142964, ({ double t142963 = Jmod(num(get(q2_62752, NM(78), SITE(95539))), 7.0); (t142963 + ((Jmod(num(get(q2_62752, NM(78), SITE(95540))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_62752, NM(74), SITE(95541)), ({ const Value t142965[] = {K_62751, q2_62752}; call(G.verge3_2012, undefined, t142965, uint32_t(2)); })}; invoke(t142961, NM(1442), SITE(95542), t142962, uint32_t(3)); }); });
}
if (less(get(L2_62755, NM(179), SITE(95543)), Value(0.01), 1)) {
{
(void)({ const Value t142966[] = {K_62751, ({ const Value t142967 = P14_62759; ({ const Value t142968[] = {Value(0.55)}; invoke(t142967, NM(76), SITE(95544), t142968, uint32_t(1)); }); }), ({ const Value t142969 = P14_62759; ({ const Value t142970[] = {Value(1.3)}; invoke(t142969, NM(198), SITE(95545), t142970, uint32_t(1)); }); }), Value((1.9 * num(m3_62758))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L2_62755, NM(179), SITE(95546)))))}; call(G.glow2_1917, undefined, t142966, uint32_t(6)); });
(void)({ const Value t142971[] = {K_62751, P14_62759, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_1966, undefined, t142971, uint32_t(6)); });
}
}
return undefined;
}
// function 71448
Value w10102(const Call& c) { (void)c;     Value a2_62766 = c[0]; 
return listed({listed({a2_62766, Value(0.0)}), listed({a2_62766, Value(2.0)})});
}
// desertwell 72527
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value K_63331 = c[0]; Value i_63332 = c[1]; Value T4_63333 = c[2]; 
Value P14_63334 = ({ const Value t144500[] = {K_63331, T4_63333, ({ const Value t144501[] = {T4_63333}; call(G.flip_2027, undefined, t144501, uint32_t(1)); })}; call(G.P02_2024, undefined, t144500, uint32_t(3)); }); Value wood4_63335 = ({ const Value t144502 = T4_63333; ({ const Value t144503[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t144502, NM(197), SITE(96388), t144503, uint32_t(1)); }); }); double u_63336 = (0.5 + (0.5 * std::sin((num(get(K_63331, NM(94), SITE(96389))) * 0.22))));
(void)({ const Value t144504 = P14_63334; ({ const Value t144505[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t144506 = T4_63333; ({ const Value t144507[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t144506, NM(197), SITE(96390), t144507, uint32_t(1)); }); })}; invoke(t144504, NM(456), SITE(96391), t144505, uint32_t(2)); }); });
(void)({ const Value t144508 = P14_63334; ({ const Value t144509[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_63335, Value(Jmax(1.4, (0.2 * num(get(T4_63333, NM(191), SITE(96392))))))}; invoke(t144508, NM(205), SITE(96393), t144509, uint32_t(3)); }); });
(void)({ const Value t144510 = P14_63334; ({ const Value t144511[] = {Value(0.0), Value(3.0), Value(0.36), wood4_63335}; invoke(t144510, NM(207), SITE(96394), t144511, uint32_t(4)); }); });
(void)({ const Value t144512 = P14_63334; ({ const Value t144513[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_63336))), Value(0.9)})})}), get(T4_63333, NM(195), SITE(96395)), Value(0.9)}; invoke(t144512, NM(205), SITE(96396), t144513, uint32_t(3)); }); });
(void)({ const Value t144514 = K_63331; ({ const Value t144515[] = {TX(7193), ({ Value t144516 = get(i_63332, NM(81), SITE(96397)); add(t144516, Value((num(get(P14_63334, NM(85), SITE(96398))) * (8.0 + (8.0 * u_63336))))); }), get(i_63332, NM(74), SITE(96399)), made(SHAPE(383), {((std::cos((num(get(K_63331, NM(94), SITE(96402))) * 0.22)) > 0.0) ? get(P14_63334, NM(85), SITE(96400)) : Value((-num(get(P14_63334, NM(85), SITE(96401)))))), Value(((num(get(K_63331, NM(94), SITE(96403))) * 0.22) * 4.0)), TX(7332), get(K_63331, NM(94), SITE(96404))})}; invoke(t144514, NM(914), SITE(96405), t144515, uint32_t(4)); }); });
(void)({ Value t144518 = ({ Value t144517 = get(i_63332, NM(81), SITE(96406)); add(t144517, Value((num(get(P14_63334, NM(85), SITE(96407))) * (6.6 + (8.0 * u_63336))))); }); double t144519 = (num(get(i_63332, NM(74), SITE(96408))) - 0.4); Value t144520 = get(i_63332, NM(72), SITE(96409)); Value t144521 = get(P14_63334, NM(85), SITE(96410)); f2732(K_63331, t144518, Value(t144519), t144520, t144521, Value((num(get(K_63331, NM(94), SITE(96411))) * 2.0))); });
(void)({ double t144523 = ({ Value t144522 = get(i_63332, NM(81), SITE(96412)); (num(t144522) - (num(get(P14_63334, NM(85), SITE(96413))) * 2.8)); }); double t144524 = (num(get(i_63332, NM(74), SITE(96414))) - 0.4); Value t144525 = add(get(i_63332, NM(72), SITE(96415)), Value(1.0)); f2732(K_63331, Value(t144523), Value(t144524), t144525, get(P14_63334, NM(85), SITE(96416)), undefined); });
(void)({ const Value t144526 = P14_63334; ({ const Value t144527[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t144528 = T4_63333; ({ const Value t144529[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t144528, NM(197), SITE(96417), t144529, uint32_t(1)); }); })}; invoke(t144526, NM(204), SITE(96418), t144527, uint32_t(5)); }); });
{ double e_63337 = 0.0;
for (; (e_63337 < 4.0); (e_63337 = (e_63337 + 1.0))) {
(void)({ const Value t144531 = K_63331; ({ const Value t144532[] = {TX(1829), Value(({ Value t144534 = get(i_63332, NM(81), SITE(96419)); (num(t144534) - ({ Value t144533 = get(P14_63334, NM(85), SITE(96420)); (num(t144533) * (8.0 + (e_63337 * 4.4))); })); })), add(get(i_63332, NM(74), SITE(96421)), Value(0.5)), made(SHAPE(1644), {(truthy(Jmod(e_63337, 3.0)) ? get(P14_63334, NM(85), SITE(96422)) : Value((-num(get(P14_63334, NM(85), SITE(96423)))))), Value(((e_63337 == 1.0) ? 1.0 : 0.1)), ({ Value t144535 = listed({TX(7333), TX(7334), TX(7335), TX(7336)}); element(t144535, e_63337); }), ({ Value t144536 = get(K_63331, NM(94), SITE(96424)); add(t144536, Value(e_63337)); }), Value((0.92 + (0.1 * e_63337)))})}; invoke(t144531, NM(914), SITE(96425), t144532, uint32_t(4)); }); });
} }
(void)({ Value t144538 = ({ Value t144537 = get(i_63332, NM(81), SITE(96426)); add(t144537, Value((num(get(P14_63334, NM(85), SITE(96427))) * 21.0))); }); Value t144539 = add(get(i_63332, NM(74), SITE(96428)), Value(1.0)); f2458(K_63331, TX(1894), t144538, t144539, Value(5.0), Value(3.0), get(T4_63333, NM(197), SITE(96429)), undefined, undefined); });
return undefined;
}
// bikes 74568
Value w10341(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63971 = c[0]; 
const Value t146138 = S37_63971; needObject(t146138); Value K_63972 = get(t146138, NM(956), SITE(97390)); Value r_63973 = get(t146138, NM(97), SITE(97391)); double n3_63974 = (3.0 + double(i32((num(({ const Value t146139[] = {Value(1.0)}; call(r_63973, undefined, t146139, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_63975 = 0.0;
for (; (e_63975 < (n3_63974 + 1.0)); (e_63975 = (e_63975 + 1.0))) {
(void)({ const Value t146141[] = {({ const Value t146142[] = {K_63972, ({ const Value t146143 = K_63972; ({ const Value t146144[] = {({ Value t146145 = get(S37_63971, NM(76), SITE(97392)); add(t146145, Value(((e_63975 - (n3_63974 / 2.0)) * 0.86))); }), get(S37_63971, NM(74), SITE(97393))}; invoke(t146143, NM(260), SITE(97394), t146144, uint32_t(2)); }); }), ({ const Value t146146 = K_63972; ({ const Value t146147[] = {({ const Value t146148 = get(K_63972, NM(90), SITE(97395)); ({ const Value t146149[] = {get(S37_63971, NM(76), SITE(97396))}; invoke(t146148, NM(338), SITE(97397), t146149, uint32_t(1)); }); }), get(S37_63971, NM(74), SITE(97398))}; invoke(t146146, NM(261), SITE(97399), t146147, uint32_t(2)); }); }), Value(({ Value t146151 = get(K_63972, NM(154), SITE(97400)); (num(t146151) / num(({ Value t146150 = get(S37_63971, NM(74), SITE(97401)); add(t146150, get(K_63972, NM(249), SITE(97402))); }))); })), get(S37_63971, NM(196), SITE(97403))}; call(G.pen4_1916, undefined, t146142, uint32_t(5)); }), Value(double(i32(({ double t146152 = (num(get(S37_63971, NM(78), SITE(97404))) * 3.0); (t146152 + e_63975); })) & i32(1023.0))), get(S37_63971, NM(197), SITE(97405))}; call(G.rear_1972, undefined, t146141, uint32_t(3)); });
} }
(void)({ const Value t146153 = S37_63971; ({ const Value t146154[] = {Value(function(w10342, "", 0, {S37_63971}, 2))}; invoke(t146153, NM(1003), SITE(97406), t146154, uint32_t(1)); }); });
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
// regions7 74822
Value w10375(const Call& c) { (void)c;     Value town2_64123 = c[0]; 
Value people8_64124 = listed({listed({TX(7365), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7366), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7367), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7368), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1072), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7369), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w10376, "", 1, {}, 2))})});
Value own8_64125 = ({ Obj* t146547 = object(7); copyInto(t146547, town2_64123); t146547->put(NM(14), Value(2.4)); t146547->put(NM(455), Value(8.5)); t146547->put(NM(437), Value(true)); t146547->put(NM(1520), Value(0.3)); t146547->put(NM(431), listed({Value(900.0), Value(1400.0)})); t146547->put(NM(859), Value(0.1)); Value{t146547}; });
return made(SHAPE(1658), {({ Obj* t146548 = object(5); copyInto(t146548, own8_64125); t146548->put(NM(18), TX(7370)); t146548->put(NM(351), TX(1838)); t146548->put(NM(429), listed({listed({TX(7371), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(7372), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(7373), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(7374), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(829), Value(76.0), Value(80.0), Value(1.0)})})); t146548->put(NM(1140), ({ Arr* t146549 = array(2); spread(t146549, people8_64124); t146549->push(listed({TX(7375), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w10377, "", 1, {}, 2))})); Value{t146549}; })); Value{t146548}; }), ({ Obj* t146550 = object(6); copyInto(t146550, own8_64125); t146550->put(NM(18), TX(7376)); t146550->put(NM(351), TX(7361)); t146550->put(NM(14), Value(1.8)); t146550->put(NM(429), listed({listed({TX(7361), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(7377), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(7374), Value(64.0), Value(68.0), Value(1.0)})})); t146550->put(NM(1140), ({ Arr* t146551 = array(2); spread(t146551, people8_64124); t146551->push(listed({TX(827), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w10378, "", 1, {}, 2))})); Value{t146551}; })); Value{t146550}; })});
}
// seagrape 75834
Value w10443(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64357 = c[0]; 
Value m3_64358 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_64360 = 0.0;
for (; (i_64360 < 9.0); (i_64360 = (i_64360 + 1.0))) {
{
double u_64361 = (((i_64360 / 8.0) * 2.0) - 1.0);
(void)({ const Value t146844 = m3_64358; ({ const Value t146845[] = {({ const Value t146846[] = {Value(({ double t146847 = (num(s2_64357) * 5.0); (t146847 + i_64360); })), Value((u_64361 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_64361 * u_64361))) * num(({ const Value t146848[] = {s2_64357, Value(i_64360)}; call(G.hash_29, undefined, t146848, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t146846, uint32_t(7)); })}; invoke(t146844, NM(5), SITE(97787), t146845, uint32_t(1)); }); });
}
} }
(void)({ const Value t146849 = m3_64358; ({ const Value t146850[] = {({ const Value t146851[] = {s2_64357, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t146851, uint32_t(7)); })}; invoke(t146849, NM(5), SITE(97788), t146850, uint32_t(1)); }); });
Value g_64359 = ({ const Value t146852[] = {m3_64358}; call(G.many3_1926, undefined, t146852, uint32_t(1)); });
(void)({ const Value t146853 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_64359, NM(305), t146853, SITE(97789)); t146853; });
return g_64359;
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
// lagoon 78195
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value X_65665 = c[0]; Value z_65666 = c[1]; Value base9_65667 = c[2]; Value k_65668 = c[3]; Value sd_65669 = c[4]; 
Value n3_65670 = ({ const Value t150773[] = {sd_65669, k_65668, X_65665, z_65666}; call(G.roll3_2228, undefined, t150773, uint32_t(4)); }); double end_65671 = (72.0 + (16.0 * num(({ const Value t150774[] = {sd_65669, Value(1627.0), Value((num(X_65665) / 420.0))}; call(G.noise_30, undefined, t150774, uint32_t(3)); }))));
if (less(z_65666, Value((end_65671 + 16.0)), 0)) {
return ({ const Value t150775[] = {({ Value t150778 = ({ const Value t150776[] = {Value((num(base9_65667) - 0.6)), Value(Jmax(1.4, (num(base9_65667) - 3.0))), ({ const Value t150777[] = {z_65666, Value(40.0), Value(60.0)}; call(G.ease_28, undefined, t150777, uint32_t(3)); })}; call(G.mix_26, undefined, t150776, uint32_t(3)); }); add(t150778, Value((0.2 * num(n3_65670)))); }), Value((-5.0)), ({ const Value t150779[] = {z_65666, Value((end_65671 - 6.0)), Value((end_65671 + 16.0))}; call(G.ease_28, undefined, t150779, uint32_t(3)); })}; call(G.mix_26, undefined, t150775, uint32_t(3)); });
}
if (less(z_65666, Value(640.0), 0)) {
return Value(((less(z_65666, Value(200.0), 1) && less(({ const Value t150780[] = {sd_65669, add(k_65668, Value(220.0)), Value((num(X_65665) / ((num(z_65666) * 0.5) + 60.0)))}; call(G.noise_30, undefined, t150780, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_65670))) : (-8.0)));
}
return Value(({ double t150781 = (2.2 + (0.0006 * num(z_65666))); (t150781 + (0.5 * num(n3_65670))); }));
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
// charOf 82428
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value w_67508 = c[0]; Value t_67509 = c[1]; 
return ({ const Value t155533 = t_67509; Value t155532 = get(t155533, NM(2829), SITE(102829)); if (!truthy(t155532)) { t155532 = element(({ Value t155541 = ({ const Value t155536 = ({ const Value t155534 = G.CHARS_2379; ({ const Value t155535[] = {Value(function(w10996, "", 2, {w_67508}, 2))}; invoke(t155534, NM(41), SITE(102831), t155535, uint32_t(1)); }); }); ({ const Value t155537[] = {Value(function(w10997, "", 2, {}, 2))}; invoke(t155536, NM(21), SITE(102832), t155537, uint32_t(1)); }); }); element(t155541, Jmod(num(get(({ const Value t155538 = w_67508; ({ const Value t155539[] = {Value((num(({ Value t155540 = get(t_67509, NM(81), SITE(102833)); add(t155540, get(t_67509, NM(82), SITE(102834))); })) / 2.0))}; invoke(t155538, NM(64), SITE(102835), t155539, uint32_t(1)); }); }), NM(1), SITE(102836))), 6.0)); }), 1.0); set(t155533, NM(2829), t155532, SITE(102830)); } t155532; });
}
// PLANTER 83695
Value w11124(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68018 = c[0]; Value w_68019 = c[1]; Value h4_68020 = c[2]; Value sd_68021 = c[3]; 
(void)({ const Value t156689 = B8_68018; ({ const Value t156690[] = {Value(((-num(w_68019)) / 2.0)), Value(0.0), w_68019, Value(0.5), element(G.STONE3_2364, 2.0)}; invoke(t156689, NM(204), SITE(103496), t156690, uint32_t(5)); }); });
(void)({ const Value t156691 = B8_68018; ({ const Value t156692[] = {Value(((-num(w_68019)) / 2.0)), Value(0.5), w_68019, h4_68020, sd_68021, Value(1.1)}; invoke(t156691, NM(25), SITE(103497), t156692, uint32_t(6)); }); });
Value c2_68022 = get(B8_68018, NM(99), SITE(103498));
(void)({ const Value t156693 = c2_68022; invoke(t156693, NM(132), SITE(103499), nullptr, uint32_t(0)); });
{ double i_68023 = 0.0;
for (; ({ double t156695 = i_68023; (t156695 < (num(w_68019) * 4.0)); }); (i_68023 = (i_68023 + 1.0))) {
{
double x_68024 = ({ double t156697 = ((-num(w_68019)) / 2.0); (t156697 + (num(w_68019) * num(({ const Value t156696[] = {sd_68021, Value(i_68023)}; call(G.hash_29, undefined, t156696, uint32_t(2)); })))); }); double y_68025 = (0.6 + (num(h4_68020) * num(({ const Value t156698[] = {sd_68021, Value(i_68023), Value(2.0)}; call(G.hash_29, undefined, t156698, uint32_t(3)); }))));
(void)({ const Value t156699 = c2_68022; ({ const Value t156700[] = {Value((x_68024 + 0.09)), Value(y_68025)}; invoke(t156699, NM(139), SITE(103500), t156700, uint32_t(2)); }); });
(void)({ const Value t156701 = c2_68022; ({ const Value t156702[] = {Value(x_68024), Value(y_68025), Value(0.09), Value(0.0), Value(G.TAU44_2410)}; invoke(t156701, NM(146), SITE(103501), t156702, uint32_t(5)); }); });
}
} }
(void)({ const Value t156706 = ({ const Value t156703 = B8_68018; ({ const Value t156704[] = {({ Value t156705 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t156705, double(i32(num(sd_68021)) & i32(3.0))); })}; invoke(t156703, NM(524), SITE(103502), t156704, uint32_t(1)); }); }); set(c2_68022, NM(49), t156706, SITE(103503)); t156706; });
(void)({ const Value t156707 = c2_68022; invoke(t156707, NM(134), SITE(103504), nullptr, uint32_t(0)); });
return undefined;
}
// lockFolk 86074
Value w11217(const Call& c) { (void)c;     Value q2_68324 = c[0]; 
Value l_68325 = Value(array());
{ Box* i_68326 = box(Value(0.0));
for (bool t157336 = false;; t157336 = true) { if (t157336) { i_68326 = box(i_68326->v); (i_68326->v = Value((num(i_68326->v) + 1.0)));
 } if (!({ Value t157337 = i_68326->v; less(t157337, get(q2_68324, NM(1548), SITE(103853)), 0); })) break;
(void)({ const Value t157338 = f3141(q2_68324, num(i_68326->v)); ({ const Value t157339[] = {Value(function(w11218, "", 2, {l_68325, Value(reinterpret_cast<uint64_t>(i_68326), 0)}, 2))}; invoke(t157338, NM(12), SITE(103854), t157339, uint32_t(1)); }); });
} }
return l_68325;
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
// function 94574
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value e_71920 = c[0]; 
return ({ const Value t166223 = ({ const Value t166221[] = {e_71920}; call(G.fair4_2825, undefined, t166221, uint32_t(1)); }); !truthy(t166223) ? t166223 : Value(!truthy(({ const Value t166222[] = {e_71920}; call(G.white_2827, undefined, t166222, uint32_t(1)); }))); });
}
// side7 95744
Value f11932(double u0_72408, Value u1_72409, double y02_72410, double y12_72411, double w2_72412, Value c3_72413, double k_72414, double e_72415, Value L2_72375, double near11_72383, Value m3_72380, Value U2_72378, Value V3_72379) { if (missing(k_72414)) k_72414 = 3.0; if (missing(e_72415)) e_72415 = 0.0; 
return ({ const Value t167101 = L2_72375; ({ const Value t167102[] = {f11929(Value(u0_72408), Value(y02_72410), (near11_72383 * (w2_72412 + e_72415)), m3_72380, U2_72378, V3_72379), f11929(u1_72409, Value(y02_72410), (near11_72383 * (w2_72412 + e_72415)), m3_72380, U2_72378, V3_72379), f11929(u1_72409, Value(y12_72411), (near11_72383 * (w2_72412 + e_72415)), m3_72380, U2_72378, V3_72379), f11929(Value(u0_72408), Value(y12_72411), (near11_72383 * (w2_72412 + e_72415)), m3_72380, U2_72378, V3_72379), c3_72413, Value(k_72414)}; invoke(t167101, NM(1588), SITE(109371), t167102, uint32_t(6)); }); });
}
// bay3 96042
Value w11948(const Call& c) { Globals& G = *now_; (void)c;     Value d_72527 = c[0]; 
return ({ const Value t167212[] = {Value((66.0 - num(({ const Value t167213[] = {d_72527}; call(G.abs9_2929, undefined, t167213, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t167212, uint32_t(3)); });
}
// over 96597
Value w12013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_72806 = c[0]; Value s2_72807 = c[1]; Value z_72808 = c[2]; 
double q2_72809 = 0.0;
for (Walk t167714(get(M6_72806, NM(1348), SITE(109835))); t167714.next();) { Value h4_72810 = t167714.now();
{
double d_72811 = (({ double t167715 = (num(s2_72807) - num(get(h4_72810, NM(100), SITE(109836)))); Jmin(t167715, (num(get(h4_72810, NM(169), SITE(109837))) - num(s2_72807))); }) + 18.0);
if (((d_72811 <= 0.0) || less(z_72808, add(get(h4_72810, NM(98), SITE(109838)), Value(60.0)), 1))) {
continue;
}
double u_72812 = Jmin(1.0, (num(z_72808) / num(get(h4_72810, NM(98), SITE(109839))))); double arch3_72813 = (equal(get(h4_72810, NM(9), SITE(109840)), TX(1964)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_72812) * u_72812)))) : (1.0 - ((0.28 * u_72812) * u_72812)));
(void)(q2_72809 = ({ double t167717 = q2_72809; Jmax(t167717, ((5.0 + (({ double t167716 = (num(get(h4_72810, NM(401), SITE(109841))) * arch3_72813); (t167716 * (1.0 - std::exp(((-d_72811) / (equal(get(h4_72810, NM(9), SITE(109842)), TX(1964)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_72809);
}
// function 96755
Value w12064(const Call& c) { (void)c;     Value f3_72998 = c[0]; 
return add(get(f3_72998, NM(1630), SITE(110050)), Value(1.36));
}
// function 97132
Value w12160(const Call& c) { (void)c;   const Value o_73544 = c.fn->held_()[0]; const double e_73548 = num(c.fn->held_()[1]);  Value f3_73557 = c[0]; 
return add(({ const Value t168794[] = {f3_73557}; call(o_73544, undefined, t168794, uint32_t(1)); }), Value(e_73548));
}
// plate5 97617
Value f12257(double w_74016, double h4_74017, Value t_74018, Value k_74019) { 
return Value(function(w12258, "", 1, {Value(w_74016), Value(h4_74017), t_74018}, 2));
}
// function 97635
Value w12266(const Call& c) { (void)c;      
return Value((-8.2));
}
// mix6 99276
Value w12343(const Call& c) { (void)c;     Value a2_74292 = c[0]; Value b_74293 = c[1]; Value f3_74294 = c[2]; 
return add(a2_74292, Value(((num(b_74293) - num(a2_74292)) * num(f3_74294))));
}
// ROW5 99588
Value w12362(const Call& c) { (void)c;     Value i_74406 = c[0]; 
return Value((2.63 - (num(i_74406) * 0.275)));
}
// constructor 99998
Value w12370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t170256 = c[0]; if (t170256.undef()) t170256 = Value(3000.0); Value n3_74431 = t170256; 
(void)({ const Value t170258 = ({ const Value t170257[] = {Value((num(n3_74431) * 24.0))}; construct(global(NM(1669), SITE(111562)), t170257, uint32_t(1)); }); set(self, NM(169), t170258, SITE(111563)); t170258; });
(void)({ const Value t170260 = ({ const Value t170259[] = {get(self, NM(169), SITE(111564))}; construct(global(NM(485), SITE(111565)), t170259, uint32_t(1)); }); set(self, NM(154), t170260, SITE(111566)); t170260; });
(void)({ const Value t170262 = ({ const Value t170261[] = {get(self, NM(169), SITE(111567))}; construct(global(NM(1144), SITE(111568)), t170261, uint32_t(1)); }); set(self, NM(818), t170262, SITE(111569)); t170262; });
(void)({ const double t170263 = 0.0; set(self, NM(86), Value(t170263), SITE(111570)); t170263; });
return self;
}
// foot7 100997
Value f12546(Value X_75380, Value o_75381, double dx_75382, Value dy_75383, Value F6_75349, Value land_75355) { 
double r_75384 = 0.0; Value h4_75385 = F6_75349;
{ double e_75386 = 0.0;
for (; (e_75386 < 3.0); (e_75386 = (e_75386 + 1.0))) {
{
(void)(h4_75385 = Value(({ double t172257 = (num(F6_75349) - 0.05); Jmin(t172257, num(({ const Value t172256[] = {add(X_75380, Value((dx_75382 * r_75384))), add(o_75381, Value((num(dy_75383) * r_75384)))}; call(land_75355, undefined, t172256, uint32_t(2)); }))); })));
(void)(r_75384 = f12540(Jmax(0.0, (num(F6_75349) - num(h4_75385)))));
}
} }
return listed({add(X_75380, Value((dx_75382 * r_75384))), add(o_75381, Value((num(dy_75383) * r_75384))), Value((num(h4_75385) - 0.15))});
}
// at11 101029
Value w12551(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out7_75396 = c.fn->held_()[0]; const double Y02_75411 = num(c.fn->held_()[1]); const Value up6_75410 = c.fn->held_()[2];  Value X_75420 = c[0]; Value l_75421 = c[1]; 
Value p_75422 = ({ const Value t172325 = self; ({ const Value t172326[] = {X_75420, out7_75396}; invoke(t172325, NM(199), SITE(113627), t172326, uint32_t(2)); }); }); Value o_75423 = ({ const Value t172327[] = {p_75422, l_75421}; call(G.bow2_2864, undefined, t172327, uint32_t(2)); });
return listed({({ Value t172328 = get(p_75422, NM(0), SITE(113628)); add(t172328, Value((num(get(p_75422, NM(99), SITE(113629))) * num(o_75423)))); }), ({ Value t172329 = get(p_75422, NM(74), SITE(113630)); add(t172329, Value((num(get(p_75422, NM(86), SITE(113631))) * num(o_75423)))); }), add(Value(Y02_75411), ({ const Value t172330[] = {X_75420}; call(up6_75410, undefined, t172330, uint32_t(1)); }))});
}
// function 101162
Value w12570(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_75601 = c[0]; 
return ({ const Value t172552 = self; ({ const Value t172553[] = {k_75601, Value(G.PIECE_3101), Value(10.0), G.NEARD_3110, Value(true)}; invoke(t172552, NM(2959), SITE(113830), t172553, uint32_t(5)); }); });
}
// wheel 101707
Value w12631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75868 = c[0]; Value r_75869 = c[1]; Value w_75870 = c[2]; 
double a2_75871 = (num(x_75868) - (num(w_75870) / 2.0)); Value b_75872 = add(x_75868, Value((num(w_75870) / 2.0))); double q2_75873 = Jmin(4.0, (num(w_75870) * 0.16)); Value d_75874 = glue({TX(2295), Value(a2_75871), TX(25), Value(q2_75873), TX(8002), Value(a2_75871), TX(2384), Value((a2_75871 + q2_75873)), TX(8003), Value((num(b_75872) - q2_75873)), TX(8004), b_75872, TX(2384), b_75872, TX(25), Value(q2_75873), TX(2296), b_75872, TX(25), Value(((2.0 * num(r_75869)) - q2_75873)), TX(8002), b_75872, TX(25), Value((2.0 * num(r_75869))), TX(183), Value((num(b_75872) - q2_75873)), TX(25), Value((2.0 * num(r_75869))), TX(2296), Value((a2_75871 + q2_75873)), TX(25), Value((2.0 * num(r_75869))), TX(8002), Value(a2_75871), TX(25), Value((2.0 * num(r_75869))), TX(183), Value(a2_75871), TX(25), Value(((2.0 * num(r_75869)) - q2_75873)), TX(2297)});
(void)({ const Value t173347 = self; ({ const Value t173348[] = {d_75874, TX(2338)}; invoke(t173347, NM(169), SITE(114625), t173348, uint32_t(2)); }); });
{ double i_75875 = 1.0;
for (; (i_75875 < 5.0); (i_75875 = (i_75875 + 1.0))) {
(void)({ const Value t173350 = self; ({ const Value t173351[] = {glue({TX(2295), ({ const Value t173352[] = {Value(a2_75871), b_75872, Value((i_75875 / 5.0))}; call(G.mix7_3144, undefined, t173352, uint32_t(3)); }), TX(8005), ({ const Value t173353[] = {Value(a2_75871), b_75872, Value((i_75875 / 5.0))}; call(G.mix7_3144, undefined, t173353, uint32_t(3)); }), TX(25), Value(((2.0 * num(r_75869)) - 2.0))}), Value(0.7), TX(1408), Value(0.9)}; invoke(t173350, NM(1709), SITE(114626), t173351, uint32_t(4)); }); });
} }
return undefined;
}
// ov 102719
Value w12658(const Call& c) { Globals& G = *now_; (void)c;     Value x_75966 = c[0]; Value y_75967 = c[1]; Value a2_75968 = c[2]; Value t173459 = c[3]; if (t173459.undef()) t173459 = a2_75968; Value b_75969 = t173459; 
return glue({TX(2295), ({ const Value t173460[] = {Value((num(x_75966) - num(a2_75968)))}; call(G.N4_3159, undefined, t173460, uint32_t(1)); }), TX(25), ({ const Value t173461[] = {y_75967}; call(G.N4_3159, undefined, t173461, uint32_t(1)); }), TX(8007), ({ const Value t173462[] = {a2_75968}; call(G.N4_3159, undefined, t173462, uint32_t(1)); }), TX(25), ({ const Value t173463[] = {b_75969}; call(G.N4_3159, undefined, t173463, uint32_t(1)); }), TX(6182), ({ const Value t173464[] = {Value((2.0 * num(a2_75968)))}; call(G.N4_3159, undefined, t173464, uint32_t(1)); }), TX(8008), ({ const Value t173465[] = {a2_75968}; call(G.N4_3159, undefined, t173465, uint32_t(1)); }), TX(25), ({ const Value t173466[] = {b_75969}; call(G.N4_3159, undefined, t173466, uint32_t(1)); }), TX(6182), ({ const Value t173467[] = {Value(((-2.0) * num(a2_75968)))}; call(G.N4_3159, undefined, t173467, uint32_t(1)); }), TX(8009)});
}
// below 102820
Value w12671(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76022 = c[0]; Value w_76023 = c[1]; Value y_76024 = c[2]; Value t173567 = c[3]; if (t173567.undef()) t173567 = Value(12.0); Value h4_76025 = t173567; 
(void)({ const Value t173568 = P14_76022; ({ const Value t173569[] = {({ const Value t173570[] = {Value((-num(w_76023))), y_76024, w_76023, add(add(y_76024, h4_76025), Value(14.0)), Value(3.0)}; call(G.bx_3162, undefined, t173570, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t173568, NM(154), SITE(114701), t173569, uint32_t(2)); }); });
return undefined;
}
// lid 103439
Value w12715(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76129 = c[0]; 
(void)({ const Value t174048[] = {P14_76129, G.PATOKA_3202, ({ const Value t174049 = get(get(P14_76129, NM(80), SITE(114843)), NM(533), SITE(114844)); truthy(t174049) ? t174049 : TX(272); })}; call(G.livery_3195, undefined, t174048, uint32_t(3)); });
(void)({ const Value t174050 = P14_76129; ({ const Value t174051[] = {({ const Value t174052[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t174052, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t174050, NM(192), SITE(114845), t174051, uint32_t(4)); }); });
return undefined;
}
// back 104526
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76331 = c[0]; 
(void)({ const Value t175333 = P14_76331; ({ const Value t175334[] = {({ const Value t175335[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3162, undefined, t175335, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t175333, NM(154), SITE(115198), t175334, uint32_t(2)); }); });
(void)({ const Value t175336 = P14_76331; ({ const Value t175337[] = {({ const Value t175338[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3162, undefined, t175338, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t175336, NM(154), SITE(115199), t175337, uint32_t(3)); }); });
(void)({ const Value t175339[] = {P14_76331, ({ const Value t175340[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3162, undefined, t175340, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one5_3205, undefined, t175339, uint32_t(5)); });
(void)({ const Value t175341[] = {P14_76331, ({ const Value t175342[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3162, undefined, t175342, uint32_t(5)); }), Value(function(w12795, "", 0, {P14_76331}, 2))}; call(G.inside7_3169, undefined, t175341, uint32_t(3)); });
(void)({ const Value t175343 = P14_76331; ({ const Value t175344[] = {({ const Value t175345[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3162, undefined, t175345, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.6)}; invoke(t175343, NM(156), SITE(115200), t175344, uint32_t(4)); }); });
(void)({ const Value t175346[] = {P14_76331, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_3225, undefined, t175346, uint32_t(6)); });
(void)({ const Value t175347 = P14_76331; ({ const Value t175348[] = {({ const Value t175349[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3162, undefined, t175349, uint32_t(5)); }), TX(2304)}; invoke(t175347, NM(154), SITE(115201), t175348, uint32_t(2)); }); });
(void)({ const Value t175350[] = {P14_76331, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(8134), Value(false), Value(1.0), TX(2304)}; call(G.lam_5878, undefined, t175350, uint32_t(6)); });
(void)({ const Value t175351 = P14_76331; ({ const Value t175352[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t175351, NM(542), SITE(115202), t175352, uint32_t(4)); }); });
(void)({ const Value t175353 = P14_76331; ({ const Value t175354[] = {({ const Value t175355[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3162, undefined, t175355, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t175353, NM(154), SITE(115203), t175354, uint32_t(2)); }); });
(void)({ const Value t175356[] = {P14_76331, Value(38.0), Value(58.0), TX(2304), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_5881, undefined, t175356, uint32_t(7)); });
(void)({ const Value t175357 = P14_76331; ({ const Value t175358[] = {({ const Value t175359[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3162, undefined, t175359, uint32_t(5)); }), TX(22)}; invoke(t175357, NM(169), SITE(115204), t175358, uint32_t(2)); }); });
(void)({ const Value t175360 = P14_76331; ({ const Value t175361[] = {TX(1405), ({ const Value t175362[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3162, undefined, t175362, uint32_t(5)); })}; invoke(t175360, NM(217), SITE(115205), t175361, uint32_t(2)); }); });
(void)({ const Value t175363[] = {P14_76331, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3177, undefined, t175363, uint32_t(4)); });
return undefined;
}
// nose 104871
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76372 = c[0]; 
(void)({ Value t175703 = ({ const Value t175702[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3161, undefined, t175702, uint32_t(4)); }); f4036(P14_76372, t175703, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t175704 = P14_76372; ({ const Value t175705[] = {TX(1711), ({ const Value t175706[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3161, undefined, t175706, uint32_t(4)); })}; invoke(t175704, NM(217), SITE(115294), t175705, uint32_t(2)); }); });
Value d_76373 = ({ const Value t175707[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t175707, uint32_t(7)); });
(void)({ const Value t175708[] = {P14_76372, d_76373, Value(62.0), Value(80.0)}; call(G.hole2_3187, undefined, t175708, uint32_t(4)); });
(void)({ const Value t175709[] = {P14_76372, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2336), Value(0.75), Value(1.4)}; call(G.slats_3186, undefined, t175709, uint32_t(9)); });
(void)({ const Value t175710 = P14_76372; ({ const Value t175711[] = {d_76373, Value(1.1), TX(1407), Value(0.8)}; invoke(t175710, NM(156), SITE(115295), t175711, uint32_t(4)); }); });
(void)({ const Value t175712[] = {P14_76372, ({ const Value t175713[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan_3164, undefined, t175713, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3187, undefined, t175712, uint32_t(4)); });
(void)({ const Value t175714 = P14_76372; ({ const Value t175715[] = {({ const Value t175716[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3162, undefined, t175716, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t175714, NM(154), SITE(115296), t175715, uint32_t(2)); }); });
(void)({ const Value t175717 = P14_76372; ({ const Value t175718[] = {({ const Value t175719[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3162, undefined, t175719, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t175717, NM(154), SITE(115297), t175718, uint32_t(3)); }); });
(void)f4058(P14_76372);
(void)({ const Value t175720[] = {P14_76372, Value(44.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5882, undefined, t175720, uint32_t(5)); });
return undefined;
}
// first 105424
Value w12863(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76466 = c[0]; Value back4_76467 = c[1]; 
if (truthy(back4_76467)) {
{
Value c2_76468 = ({ const Value t176115[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3162, undefined, t176115, uint32_t(5)); });
(void)({ const Value t176116 = P14_76466; ({ const Value t176117[] = {c2_76468, TX(2349)}; invoke(t176116, NM(154), SITE(115416), t176117, uint32_t(2)); }); });
(void)({ const Value t176118 = P14_76466; ({ const Value t176119[] = {c2_76468, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176118, NM(192), SITE(115417), t176119, uint32_t(4)); }); });
(void)({ const Value t176120[] = {P14_76466, ({ const Value t176121[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3162, undefined, t176121, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one5_3205, undefined, t176120, uint32_t(5)); });
Value b_76469 = ({ const Value t176122[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3162, undefined, t176122, uint32_t(5)); });
(void)({ const Value t176123 = P14_76466; ({ const Value t176124[] = {b_76469, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t176123, NM(154), SITE(115418), t176124, uint32_t(2)); }); });
(void)({ const Value t176125 = P14_76466; ({ const Value t176126[] = {b_76469, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t176125, NM(192), SITE(115419), t176126, uint32_t(4)); }); });
}
}
for (Walk t176127(listed({Value(60.0)})); t176127.next();) { Value x_76470 = t176127.now();
{
(void)({ const Value t176128 = P14_76466; ({ const Value t176129[] = {({ const Value t176130[] = {Value((num(x_76470) - 7.0)), Value(296.0), add(x_76470, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3162, undefined, t176130, uint32_t(5)); }), TX(2304)}; invoke(t176128, NM(169), SITE(115420), t176129, uint32_t(2)); }); });
(void)({ const Value t176131 = P14_76466; ({ const Value t176132[] = {({ const Value t176133[] = {Value((num(x_76470) - 6.0)), Value(301.0), add(x_76470, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3162, undefined, t176133, uint32_t(5)); }), TX(1410)}; invoke(t176131, NM(169), SITE(115421), t176132, uint32_t(2)); }); });
(void)({ const Value t176134 = P14_76466; ({ const Value t176135[] = {({ const Value t176136[] = {Value((num(x_76470) - 6.0)), Value(301.0), add(x_76470, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3162, undefined, t176136, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t176134, NM(1710), SITE(115422), t176135, uint32_t(4)); }); });
}
}
if (!truthy(back4_76467)) {
(void)({ const Value t176137 = P14_76466; ({ const Value t176138[] = {({ const Value t176139[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3162, undefined, t176139, uint32_t(4)); }), TX(1430)}; invoke(t176137, NM(154), SITE(115423), t176138, uint32_t(2)); }); });
}
return undefined;
}
// lamps 105677
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76529 = c[0]; 
(void)({ const Value t176465 = P15_76529; ({ const Value t176466[] = {({ const Value t176467[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3162, undefined, t176467, uint32_t(5)); }), TX(2304)}; invoke(t176465, NM(169), SITE(115533), t176466, uint32_t(2)); }); });
for (Walk t176468(listed({Value(82.0), Value(103.0)})); t176468.next();) { Value x_76530 = t176468.now();
(void)f4035(P15_76529, TX(166), x_76530, 105.0, 8.6, TX(1407), undefined);
}
(void)({ const Value t176469 = P15_76529; ({ const Value t176470[] = {TX(1711), ({ const Value t176471[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3162, undefined, t176471, uint32_t(5)); })}; invoke(t176469, NM(217), SITE(115534), t176470, uint32_t(2)); }); });
return undefined;
}
// function 105890
Value w12901(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76569 = c.fn->held_()[0]; const Value O2_76570 = c.fn->held_()[1];   
{ double j_76571 = 0.0;
for (; (j_76571 < 9.0); (j_76571 = (j_76571 + 1.0))) {
{ double i_76572 = (-10.0);
for (; (i_76572 < 11.0); (i_76572 = (i_76572 + 1.0))) {
{
double x_76573 = ({ double t176606 = (i_76572 * 12.0); (t176606 + (double(i32(j_76571) & i32(1.0)) * 6.0)); }); double y_76574 = (294.0 + (j_76571 * 8.4)); double q2_76575 = Jmod((({ double t176607 = (i_76572 * 7.0); (t176607 + (j_76571 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t176608 = P14_76569; ({ const Value t176609[] = {({ const Value t176610[] = {Value(x_76573), Value(y_76574), Value(6.6)}; call(G.ov_3163, undefined, t176610, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_76575)}; invoke(t176608, NM(154), SITE(115574), t176609, uint32_t(2)); }); });
(void)({ const Value t176611 = P14_76569; ({ const Value t176612[] = {({ const Value t176613[] = {Value((x_76573 + 1.4)), Value((y_76574 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3163, undefined, t176613, uint32_t(4)); }), TX(1551), Value(0.16)}; invoke(t176611, NM(154), SITE(115575), t176612, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t176614 = P14_76569; ({ const Value t176615[] = {O2_76570, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t176614, NM(192), SITE(115576), t176615, uint32_t(4)); }); });
return undefined;
}
// function 107718
Value w13043(const Call& c) { (void)c;     Value q2_76927 = c[0]; 
Value hard_76928 = ({ const Value t178799 = q2_76927; ({ const Value t178800[] = {TX(1380)}; invoke(t178799, NM(1028), SITE(116278), t178800, uint32_t(1)); }); }); const Value t178807 = listOf(({ const Value t178805 = ({ const Value t178803 = ({ const Value t178801 = q2_76927; ({ const Value t178802[] = {TX(1380), TX(26)}; invoke(t178801, NM(1497), SITE(116279), t178802, uint32_t(2)); }); }); ({ const Value t178804[] = {TX(25)}; invoke(t178803, NM(45), SITE(116280), t178804, uint32_t(1)); }); }); ({ const Value t178806[] = {global(NM(1012), SITE(116281))}; invoke(t178805, NM(41), SITE(116282), t178806, uint32_t(1)); }); })); Value x_76929 = element(t178807, 0.0); Value y_76930 = element(t178807, 1.0);
return made(SHAPE(1886), {x_76929, y_76930, hard_76928});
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
// dash 114244
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78618 = c[0]; 
(void)({ const Value t191415[] = {P14_78618, TX(10826), Value((-28.0)), Value((-15.4))}; call(G.lid3_3414, undefined, t191415, uint32_t(4)); });
(void)({ const Value t191416 = P14_78618; ({ const Value t191417[] = {TX(10827), TX(1408)}; invoke(t191416, NM(154), SITE(120742), t191417, uint32_t(2)); }); });
(void)({ const Value t191418 = P14_78618; ({ const Value t191419[] = {TX(10828), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t191418, NM(192), SITE(120743), t191419, uint32_t(4)); }); });
(void)({ const Value t191420 = P14_78618; ({ const Value t191421[] = {TX(10829), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t191420, NM(154), SITE(120744), t191421, uint32_t(2)); }); });
(void)({ const Value t191422 = P14_78618; ({ const Value t191423[] = {({ const Value t191424[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3402, undefined, t191424, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t191422, NM(154), SITE(120745), t191423, uint32_t(2)); }); });
(void)({ const Value t191425 = P14_78618; ({ const Value t191426[] = {({ const Value t191427[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3402, undefined, t191427, uint32_t(5)); }), TX(1408)}; invoke(t191425, NM(154), SITE(120746), t191426, uint32_t(2)); }); });
(void)({ const Value t191428 = P14_78618; ({ const Value t191429[] = {({ const Value t191430[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_3402, undefined, t191430, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t191428, NM(154), SITE(120747), t191429, uint32_t(2)); }); });
{ double i_78619 = 0.0;
for (; (i_78619 < 9.0); (i_78619 = (i_78619 + 1.0))) {
(void)({ const Value t191432 = P14_78618; ({ const Value t191433[] = {({ const Value t191434[] = {Value((34.0 + (Jmod(i_78619, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_78619 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_3402, undefined, t191434, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t191432, NM(154), SITE(120748), t191433, uint32_t(2)); }); });
} }
(void)({ const Value t191435[] = {P14_78618, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t191435, uint32_t(7)); });
(void)({ const Value t191436[] = {P14_78618, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t191436, uint32_t(7)); });
(void)({ const Value t191437 = P14_78618; ({ const Value t191438[] = {TX(10830), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t191437, NM(154), SITE(120749), t191438, uint32_t(2)); }); });
(void)({ const Value t191439 = P14_78618; ({ const Value t191440[] = {TX(10831), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t191439, NM(156), SITE(120750), t191440, uint32_t(4)); }); });
(void)({ const Value t191441 = P14_78618; ({ const Value t191442[] = {({ const Value t191443[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_3402, undefined, t191443, uint32_t(5)); }), TX(1408)}; invoke(t191441, NM(154), SITE(120751), t191442, uint32_t(2)); }); });
for (Walk t191444(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t191444.next();) { Value x_78620 = t191444.now();
(void)({ const Value t191445 = P14_78618; ({ const Value t191446[] = {({ const Value t191447[] = {x_78620, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_3402, undefined, t191447, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t191445, NM(154), SITE(120752), t191446, uint32_t(2)); }); });
}
(void)({ const Value t191448[] = {P14_78618, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t191448, uint32_t(7)); });
(void)({ const Value t191449 = P14_78618; ({ const Value t191450[] = {TX(10832), Value(0.5), TX(1408), Value(0.8)}; invoke(t191449, NM(156), SITE(120753), t191450, uint32_t(4)); }); });
(void)({ const Value t191451[] = {P14_78618, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_3412, undefined, t191451, uint32_t(4)); });
(void)({ const Value t191452 = P14_78618; ({ const Value t191453[] = {TX(10833), Value(0.5), TX(1408), Value(0.8)}; invoke(t191452, NM(156), SITE(120754), t191453, uint32_t(4)); }); });
(void)({ const Value t191454[] = {P14_78618, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_3411, undefined, t191454, uint32_t(7)); });
(void)({ const Value t191455 = P14_78618; ({ const Value t191456[] = {TX(10834), Value(0.5), TX(1408), Value(0.7)}; invoke(t191455, NM(156), SITE(120755), t191456, uint32_t(4)); }); });
(void)({ const Value t191457[] = {P14_78618, Value((-52.0)), Value((-24.0)), Value((-74.0)), Value(60.0), Value(9.0), Value(11.0)}; call(G.pillar_3416, undefined, t191457, uint32_t(7)); });
(void)({ const Value t191458[] = {P14_78618, Value(110.0), Value((-25.0)), Value(134.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3416, undefined, t191458, uint32_t(7)); });
(void)({ const Value t191459[] = {P14_78618, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_3415, undefined, t191459, uint32_t(5)); });
return undefined;
}
// horn 115739
Value w13389(const Call& c) { (void)c;     Value P14_78955 = c[0]; Value x_78956 = c[1]; Value y02_78957 = c[2]; Value y12_78958 = c[3]; Value t193973 = c[4]; if (t193973.undef()) t193973 = Value(2.6); Value w_78959 = t193973; 
double m3_78960 = (num(add(y02_78957, y12_78958)) / 2.0); Value d_78961 = glue({TX(2295), x_78956, TX(25), y12_78958, TX(2312), add(x_78956, Value((num(w_78959) * 0.7))), TX(25), y12_78958, TX(183), add(x_78956, w_78959), TX(25), Value((m3_78960 + 4.0)), TX(183), add(x_78956, w_78959), TX(25), Value(m3_78960), TX(2312), add(x_78956, w_78959), TX(25), Value((m3_78960 - 5.0)), TX(183), add(x_78956, Value((num(w_78959) * 0.7))), TX(25), y02_78957, TX(183), x_78956, TX(25), y02_78957, TX(2312), Value((num(x_78956) - (num(w_78959) * 0.7))), TX(25), y02_78957, TX(183), Value((num(x_78956) - num(w_78959))), TX(25), Value((m3_78960 - 5.0)), TX(183), Value((num(x_78956) - num(w_78959))), TX(25), Value(m3_78960), TX(2312), Value((num(x_78956) - num(w_78959))), TX(25), Value((m3_78960 + 4.0)), TX(183), Value((num(x_78956) - (num(w_78959) * 0.7))), TX(25), y12_78958, TX(183), x_78956, TX(25), y12_78958, TX(2297)});
(void)({ const Value t193974 = P14_78955; ({ const Value t193975[] = {d_78961, TX(1407)}; invoke(t193974, NM(169), SITE(121725), t193975, uint32_t(2)); }); });
(void)({ const Value t193976 = P14_78955; ({ const Value t193977[] = {d_78961, Value(0.4), TX(2299), Value(0.75)}; invoke(t193976, NM(1709), SITE(121726), t193977, uint32_t(4)); }); });
(void)({ const Value t193978 = P14_78955; ({ const Value t193979[] = {glue({TX(2295), Value((num(x_78956) - (num(w_78959) * 0.3))), TX(25), add(y02_78957, Value(2.0)), TX(2296), Value((num(x_78956) - (num(w_78959) * 0.3))), TX(25), Value((num(y12_78958) - 2.0))}), Value(0.7), TX(1551), Value(0.75)}; invoke(t193978, NM(1709), SITE(121727), t193979, uint32_t(4)); }); });
(void)({ const Value t193980 = P14_78955; ({ const Value t193981[] = {glue({TX(2295), add(x_78956, Value((num(w_78959) * 0.5))), TX(25), add(y02_78957, Value(3.0)), TX(2296), add(x_78956, Value((num(w_78959) * 0.5))), TX(25), Value((num(y12_78958) - 3.0))}), Value(0.6), TX(2318), Value(0.7)}; invoke(t193980, NM(1709), SITE(121728), t193981, uint32_t(4)); }); });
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
// COLOUR 119832
Value w13582(const Call& c) { Globals& G = *now_; (void)c;     Value i_80249 = c[0]; Value v_80250 = c[1]; 
Value p_80251 = ({ const Value t201467 = ({ const Value t201466[] = {i_80249, v_80250}; call(G.paintOf2_1073, undefined, t201466, uint32_t(2)); }); truthy(t201467) ? t201467 : Value(object()); });
return listed({({ const Value t201468[] = {(truthy(({ const Value t201469 = regex(TX(12589), ""); ({ const Value t201470[] = {({ const Value t201471 = get(p_80251, NM(99), SITE(124263)); truthy(t201471) ? t201471 : TX(26); })}; invoke(t201469, NM(186), SITE(124264), t201470, uint32_t(1)); }); })) ? get(p_80251, NM(99), SITE(124262)) : TX(12588))}; call(G.hex6_3498, undefined, t201468, uint32_t(1)); }), (truthy(get(p_80251, NM(38), SITE(124268))) ? ({ const Value t201472[] = {get(p_80251, NM(38), SITE(124265))}; call(G.hex6_3498, undefined, t201472, uint32_t(1)); }) : (truthy(get(p_80251, NM(472), SITE(124267))) ? ({ const Value t201473[] = {get(p_80251, NM(472), SITE(124266))}; call(G.hex6_3498, undefined, t201473, uint32_t(1)); }) : null))});
}
// trail 122068
Value w13797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81451 = c[0]; Value r_81452 = c[1]; Value c2_81453 = c[2]; Value a2_81454 = c[3]; Value d_81455 = c[4]; 
Value l_81456 = get(self, NM(3067), SITE(127054)); Value i_81457 = get(self, NM(3069), SITE(127055));
if ((({ Value t204576 = add(i_81457, Value(54.0)); less(t204576, lengthOf(l_81456, SITE(127056)), 1); }) || less(a2_81454, Value(0.01), 0))) {
return undefined;
}
Value e_81458 = get(self, NM(772), SITE(127057)); Value A3_81459 = listed({Value(({ Value t204577 = element(p_81451, 0.0); (num(t204577) - num(element(e_81458, 0.0))); })), Value(({ Value t204578 = element(p_81451, 1.0); (num(t204578) - num(element(e_81458, 1.0))); })), Value(({ Value t204579 = element(p_81451, 2.0); (num(t204579) - num(element(e_81458, 2.0))); }))}); double n3_81460 = ({ Value t204580 = element(d_81455, 0.0); Value t204581 = element(d_81455, 1.0); Jhypot({num(t204580), num(t204581), num(element(d_81455, 2.0))}); });
if (((n3_81460 < 0.3) || (({ double t204584 = ({ Value t204582 = element(A3_81459, 0.0); (num(t204582) * num(element(get(self, NM(2227), SITE(127058)), 0.0))); }); (t204584 + ({ Value t204583 = element(A3_81459, 2.0); (num(t204583) * num(element(get(self, NM(2227), SITE(127059)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_81461 = listed({({ Value t204585 = element(A3_81459, 0.0); add(t204585, Value((num(element(d_81455, 0.0)) / 2.0))); }), ({ Value t204586 = element(A3_81459, 1.0); add(t204586, Value((num(element(d_81455, 1.0)) / 2.0))); }), ({ Value t204587 = element(A3_81459, 2.0); add(t204587, Value((num(element(d_81455, 2.0)) / 2.0))); })});
Value X_81462 = listed({Value(({ double t204590 = ({ Value t204588 = element(d_81455, 1.0); (num(t204588) * num(element(m3_81461, 2.0))); }); (t204590 - ({ Value t204589 = element(d_81455, 2.0); (num(t204589) * num(element(m3_81461, 1.0))); })); })), Value(({ double t204593 = ({ Value t204591 = element(d_81455, 2.0); (num(t204591) * num(element(m3_81461, 0.0))); }); (t204593 - ({ Value t204592 = element(d_81455, 0.0); (num(t204592) * num(element(m3_81461, 2.0))); })); })), Value(({ double t204596 = ({ Value t204594 = element(d_81455, 0.0); (num(t204594) * num(element(m3_81461, 1.0))); }); (t204596 - ({ Value t204595 = element(d_81455, 1.0); (num(t204595) * num(element(m3_81461, 0.0))); })); }))});
double q2_81463 = (num(r_81452) / Jmax(0.000001, ({ Value t204597 = element(X_81462, 0.0); Value t204598 = element(X_81462, 1.0); Jhypot({num(t204597), num(t204598), num(element(X_81462, 2.0))}); })));
(void)(X_81462 = ({ const Value t204599 = X_81462; ({ const Value t204600[] = {Value(function(w13798, "", 1, {Value(q2_81463)}, 2))}; invoke(t204599, NM(41), SITE(127060), t204600, uint32_t(1)); }); }));
Value j_81464 = i_81457;
for (Walk t204601(G.CORN2_3595); t204601.next();) { const Value t204602 = listOf(t204601.now()); Value u_81466 = element(t204602, 0.0); Value v_81467 = element(t204602, 1.0);
{
double t_81468 = (less(v_81467, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_81469 = 0.0;
for (; (k_81469 < 3.0); (k_81469 = (k_81469 + 1.0))) {
(void)({ double t204609 = ({ const double t204607 = num(j_81464); j_81464 = Value((t204607 + 1.0)); t204607; }); ({ const Value t204608 = ({ Value t204606 = ({ Value t204605 = element(A3_81459, k_81469); add(t204605, Value((num(({ Value t204604 = X_81462; element(t204604, k_81469); })) * num(u_81466)))); }); add(t204606, Value((num(element(d_81455, k_81469)) * t_81468))); }); put(l_81456, Value(t204609), t204608); t204608; }); });
} }
(void)({ const Value t204611 = u_81466; put(l_81456, Value(({ const double t204610 = num(j_81464); j_81464 = Value((t204610 + 1.0)); t204610; })), t204611); t204611; });
(void)({ const double t204613 = 0.0; put(l_81456, Value(({ const double t204612 = num(j_81464); j_81464 = Value((t204612 + 1.0)); t204612; })), Value(t204613)); t204613; });
(void)({ double t204616 = ({ const double t204614 = num(j_81464); j_81464 = Value((t204614 + 1.0)); t204614; }); ({ const Value t204615 = element(c2_81453, 0.0); put(l_81456, Value(t204616), t204615); t204615; }); });
(void)({ double t204619 = ({ const double t204617 = num(j_81464); j_81464 = Value((t204617 + 1.0)); t204617; }); ({ const Value t204618 = element(c2_81453, 1.0); put(l_81456, Value(t204619), t204618); t204618; }); });
(void)({ double t204622 = ({ const double t204620 = num(j_81464); j_81464 = Value((t204620 + 1.0)); t204620; }); ({ const Value t204621 = element(c2_81453, 2.0); put(l_81456, Value(t204622), t204621); t204621; }); });
(void)({ const Value t204624 = (truthy(t_81468) ? Value(0.0) : a2_81454); put(l_81456, Value(({ const double t204623 = num(j_81464); j_81464 = Value((t204623 + 1.0)); t204623; })), t204624); t204624; });
}
}
(void)({ const Value t204625 = j_81464; set(self, NM(3069), t204625, SITE(127061)); t204625; });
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
// function 123252
Value w13920(const Call& c) { (void)c;     Value c2_82089 = c[0]; 
return ({ Value t206275 = get(c2_82089, NM(0), SITE(128614)); add(t206275, f13918(c2_82089)); });
}
// at11 123771
Value f13973(double i_82440, Value shut3_82434, Value a2_82433, Value n3_82435) { 
return (truthy(shut3_82434) ? element(a2_82433, Jmod(num(add(Value(i_82440), n3_82435)), num(n3_82435))) : element(a2_82433, Jmax(0.0, Jmin((num(n3_82435) - 1.0), i_82440))));
}
// roll 123875
Value w13997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_82557 = c[0]; Value t207267 = c[1]; if (t207267.undef()) t207267 = Value(4.0); Value h4_82558 = t207267; Value t207268 = c[2]; if (t207268.undef()) t207268 = Value(0.75); Value a2_82559 = t207268; 
(void)({ const Value t207269 = self; ({ const Value t207270[] = {({ const Value t207271 = self; ({ const Value t207272[] = {Value(0.0), h4_82558}; invoke(t207271, NM(1175), SITE(129487), t207272, uint32_t(2)); }); }), listed({listed({Value(0.0), col_82557, Value(0.0)}), listed({Value(0.55), col_82557, Value((num(a2_82559) * 0.35))}), listed({Value(1.0), col_82557, a2_82559})})}; invoke(t207269, NM(192), SITE(129488), t207270, uint32_t(2)); }); });
return undefined;
}
// door 125355
Value w14105(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82933 = c[0]; 
(void)({ const Value t209197 = D9_82933; ({ const Value t209198[] = {TX(12879), Value(0.5), TX(1408), Value(0.7)}; invoke(t209197, NM(156), SITE(130431), t209198, uint32_t(4)); }); });
Value I2_82934 = TX(12985);
(void)({ const Value t209199 = D9_82933; ({ const Value t209200[] = {I2_82934, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t209199, NM(154), SITE(130432), t209200, uint32_t(2)); }); });
{ double h4_82935 = 12.0;
for (; (h4_82935 < 27.0); (void)(h4_82935 = (h4_82935 + 2.0))) {
(void)({ const Value t209202 = D9_82933; ({ const Value t209203[] = {listed({listed({Value(7.0), Value(h4_82935)}), listed({Value(60.0), Value(h4_82935)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t209202, NM(156), SITE(130433), t209203, uint32_t(4)); }); });
} }
(void)({ const Value t209204 = D9_82933; ({ const Value t209205[] = {I2_82934, Value(0.4), TX(1408), Value(0.7)}; invoke(t209204, NM(306), SITE(130434), t209205, uint32_t(4)); }); });
(void)({ const Value t209206 = D9_82933; ({ const Value t209207[] = {({ const Value t209208 = D9_82933; ({ const Value t209209[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t209208, NM(204), SITE(130435), t209209, uint32_t(5)); }); }), TX(1408)}; invoke(t209206, NM(154), SITE(130436), t209207, uint32_t(2)); }); });
(void)({ const Value t209210 = D9_82933; ({ const Value t209211[] = {({ const Value t209212 = D9_82933; ({ const Value t209213[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t209212, NM(204), SITE(130437), t209213, uint32_t(5)); }); }), TX(2336), Value(0.8), Value(1.0)}; invoke(t209210, NM(154), SITE(130438), t209211, uint32_t(4)); }); });
(void)({ const Value t209214[] = {D9_82933, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_3662, undefined, t209214, uint32_t(5)); });
(void)({ const Value t209215 = D9_82933; ({ const Value t209216[] = {TX(12986), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t209215, NM(154), SITE(130439), t209216, uint32_t(4)); }); });
(void)({ const Value t209217 = D9_82933; ({ const Value t209218[] = {TX(12987), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209217, NM(154), SITE(130440), t209218, uint32_t(2)); }); });
(void)({ const Value t209219 = D9_82933; ({ const Value t209220[] = {TX(12987), Value(0.4), TX(1408), Value(0.8)}; invoke(t209219, NM(306), SITE(130441), t209220, uint32_t(4)); }); });
(void)({ const Value t209221[] = {D9_82933, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_3661, undefined, t209221, uint32_t(4)); });
return undefined;
}
// ENGINES 126020
Value w14180(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_3724;
}
// plan 127134
Value w14368(const Call& c) { (void)c;     Value i_83606 = c[0]; Value wide3_83607 = c[1]; Value G14_83608 = c[2]; 
return made(SHAPE(1982), {Value(array()), Value(object()), get(G14_83608, NM(99), SITE(131632)), Value((num(get(G14_83608, NM(99), SITE(131633))) - 2.3)), add(get(G14_83608, NM(99), SITE(131634)), Value(2.3)), add(get(G14_83608, NM(99), SITE(131635)), Value(2.6)), add(get(G14_83608, NM(99), SITE(131636)), Value(0.5))});
}
// wreck 129471
Value w14544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84541 = c[0]; Value ox_84542 = c[1]; Value y_84543 = c[2]; Value k_84544 = c[3]; Value c2_84545 = c[4]; Value o_84546 = c[5]; 
if (less(get(c2_84545, NM(93), SITE(133833)), Value(2.6), 0)) {
{
(void)({ const Value t213843 = self; ({ const Value t213844[] = {x_84541, ox_84542, y_84543, k_84544, c2_84545, o_84546}; invoke(t213843, NM(1738), SITE(133834), t213844, uint32_t(6)); }); });
return undefined;
}
}
Value g_84547 = get(self, NM(2927), SITE(133835)); Value q2_84548 = ({ const Value t213846 = get(({ const Value t213845 = x_84541; invoke(t213845, NM(1291), SITE(133836), nullptr, uint32_t(0)); }), NM(100), SITE(133837)); truthy(t213846) ? t213846 : Value(1.0); }); double W6_84549 = std::ceil(((({ Value t213847 = get(g_84547, NM(507), SITE(133838)); (num(t213847) - num(get(g_84547, NM(509), SITE(133839)))); }) + 1.0) * num(k_84544))); double H5_84550 = std::ceil((num(add(get(g_84547, NM(401), SITE(133840)), Value(1.0))) * num(k_84544)));
Value p_84551 = get(self, NM(3138), SITE(133841));
if (!truthy(p_84551)) {
{
(void)(p_84551 = ({ const Value t213850 = ({ const Value t213848 = global(NM(30), SITE(133842)); ({ const Value t213849[] = {TX(303)}; invoke(t213848, NM(591), SITE(133843), t213849, uint32_t(1)); }); }); set(self, NM(3138), t213850, SITE(133844)); t213850; }));
(void)({ const double t213851 = 0.0; set(p_84551, NM(107), Value(t213851), SITE(133845)); t213851; });
}
}
if ((((std::fabs(((num(get(p_84551, NM(107), SITE(133846))) / num(k_84544)) - 1.0)) > 0.004) || !equal(get(p_84551, NM(524), SITE(133847)), q2_84548)) || !equal(get(p_84551, NM(266), SITE(133848)), c2_84545))) {
{
(void)({ Value t213853 = p_84551; ({ const double t213852 = (W6_84549 * num(q2_84548)); set(t213853, NM(51), Value(t213852), SITE(133849)); t213852; }); });
(void)({ Value t213855 = p_84551; ({ const double t213854 = (H5_84550 * num(q2_84548)); set(t213855, NM(338), Value(t213854), SITE(133850)); t213854; }); });
(void)({ const Value t213856 = k_84544; set(p_84551, NM(107), t213856, SITE(133851)); t213856; });
(void)({ const Value t213857 = q2_84548; set(p_84551, NM(524), t213857, SITE(133852)); t213857; });
(void)({ const Value t213858 = c2_84545; set(p_84551, NM(266), t213858, SITE(133853)); t213858; });
Value z_84552 = ({ const Value t213859 = p_84551; ({ const Value t213860[] = {TX(304)}; invoke(t213859, NM(592), SITE(133854), t213860, uint32_t(1)); }); });
(void)({ const Value t213861 = z_84552; ({ const Value t213862[] = {q2_84548, q2_84548}; invoke(t213861, NM(128), SITE(133855), t213862, uint32_t(2)); }); });
(void)({ const Value t213863 = self; ({ const Value t213864[] = {z_84552, Value(((0.5 - num(get(g_84547, NM(509), SITE(133856)))) * num(k_84544))), Value((H5_84550 - 4.0)), k_84544, c2_84545, o_84546}; invoke(t213863, NM(1738), SITE(133857), t213864, uint32_t(6)); }); });
}
}
(void)({ const Value t213865 = x_84541; ({ const Value t213866[] = {p_84551, Value((Jround(((num(ox_84542) - ((0.5 - num(get(g_84547, NM(509), SITE(133858)))) * num(k_84544))) * num(q2_84548))) / num(q2_84548))), Value((Jround((((num(y_84543) - H5_84550) + 4.0) * num(q2_84548))) / num(q2_84548))), Value((num(get(p_84551, NM(51), SITE(133859))) / num(q2_84548))), Value((num(get(p_84551, NM(338), SITE(133860))) / num(q2_84548)))}; invoke(t213865, NM(152), SITE(133861), t213866, uint32_t(5)); }); });
return undefined;
}
// function 129842
Value w14572(const Call& c) { (void)c;     Value h4_84787 = c[0]; 
return h4_84787;
}
// rider 130699
Value w14625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85319 = c[0]; Value q2_85320 = c[1]; Value lit6_85321 = c[2]; 
Value a2_85322 = ({ Value t215748; t215748 = ({ const Value t215749 = get(self, NM(484), SITE(135511)); if (t215749.none()) goto L215747; get(t215749, NM(1621), SITE(135512)); }); L215747: t215748; });
if (((!truthy(a2_85322) || !equal(get(get(self, NM(99), SITE(135513)), NM(9), SITE(135514)), TX(1209))) || !truthy(get(get(self, NM(484), SITE(135515)), NM(2003), SITE(135516))))) {
return undefined;
}
double m3_85323 = 88.0; double W6_85324 = 192.0; double H5_85325 = 224.0; Value h4_85326 = get(({ const Value t215750 = get(A3_85319, NM(1405), SITE(135517)); ({ const Value t215751[] = {({ Value t215752 = get(q2_85320, NM(6), SITE(135518)); add(t215752, get(a2_85322, NM(0), SITE(135519))); }), Value(object())}; invoke(t215750, NM(6), SITE(135520), t215751, uint32_t(2)); }); }), NM(100), SITE(135521)); double turn4_85327 = ({ Value t215753 = add(Value(((-M_PI) / 2.0)), h4_85326); (num(t215753) - num(get(A3_85319, NM(819), SITE(135522)))); });
(void)({ const Value t215754 = self; ({ const Value t215755[] = {A3_85319, TX(653), Value(W6_85324), Value(H5_85325), Value(m3_85323), Value(function(w14626, "", 1, {a2_85322, Value(turn4_85327), Value(W6_85324), Value(H5_85325), Value(m3_85323)}, 2)), ({ const Value t215756 = self; ({ const Value t215757[] = {A3_85319, q2_85320, Value(({ Value t215759 = get(a2_85322, NM(0), SITE(135523)); Jmin(num(t215759), num(({ const Value t215758 = self; invoke(t215758, NM(912), SITE(135524), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(571), SITE(135525)), NM(77), SITE(135526))) * 0.5)), Value(((-10.0) / m3_85323))}; invoke(t215756, NM(6), SITE(135527), t215757, uint32_t(5)); }); }), ({ const Value t215760 = lit6_85321; ({ const Value t215761[] = {Value(function(w14627, "", 1, {}, 2))}; invoke(t215760, NM(41), SITE(135528), t215761, uint32_t(1)); }); })}; invoke(t215754, NM(1653), SITE(135529), t215755, uint32_t(8)); }); });
return undefined;
}
// add 132104
Value w14789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85861 = c[0]; Value v_85862 = c[1]; Value most_85863 = c[2]; 
while ((less(lengthOf(get(self, NM(156), SITE(137417)), SITE(137418)), most_85863, 0) && less(t_85861, Value(({ Value t217503 = lengthOf(get(self, NM(156), SITE(137419)), SITE(137420)); (num(t217503) / num(get(self, NM(1651), SITE(137421)))); })), 3))) {
{
double w_85864 = ({ Value t217504 = lengthOf(get(self, NM(156), SITE(137422)), SITE(137423)); (num(t217504) / num(get(self, NM(1651), SITE(137424)))); }); double f3_85865 = (((equal(get(self, NM(93), SITE(137427)), null) || less(t_85861, get(self, NM(93), SITE(137428)), 2)) || less(get(self, NM(93), SITE(137429)), Value(w_85864), 1)) ? 1.0 : ({ double t217505 = (w_85864 - num(get(self, NM(93), SITE(137425)))); (t217505 / (num(t_85861) - num(get(self, NM(93), SITE(137426))))); }));
(void)({ const Value t217506 = get(self, NM(156), SITE(137430)); ({ const Value t217507[] = {Value(num(({ const Value t217509 = (equal(get(self, NM(93), SITE(137433)), null) ? v_85862 : ({ Value t217508 = get(self, NM(141), SITE(137431)); add(t217508, Value(((num(v_85862) - num(get(self, NM(141), SITE(137432)))) * f3_85865))); })); ({ const Value t217510[] = {get(self, NM(2455), SITE(137434))}; invoke(t217509, NM(145), SITE(137435), t217510, uint32_t(1)); }); })))}; invoke(t217506, NM(5), SITE(137436), t217507, uint32_t(1)); }); });
}
}
(void)({ const Value t217511 = t_85861; set(self, NM(93), t217511, SITE(137437)); t217511; });
(void)({ const Value t217512 = v_85862; set(self, NM(141), t217512, SITE(137438)); t217512; });
return undefined;
}
// function 132596
Value w14820(const Call& c) { (void)c;     Value p_85931 = c[0]; 
return Value(!equal(get(p_85931, NM(3359), SITE(137844)), Value(2.0)));
}
// function 133310
Value w14966(const Call& c) { Globals& G = *now_; (void)c;     Value e_86273 = c[0]; 
return Value((({ double t219557 = ({ Value t219554 = ({ const Value t219550[] = {e_86273, TX(13507), TX(13505)}; call(G.at9_3975, undefined, t219550, uint32_t(3)); }); (num(t219554) * num(({ Value t219553 = ({ Value t219552 = ({ Value t219551 = get(e_86273, NM(3414), SITE(139155)); add(t219551, get(e_86273, NM(3415), SITE(139156))); }); add(t219552, Value((0.15 * num(get(e_86273, NM(223), SITE(139157)))))); }); add(t219553, Value((0.1 * num(get(e_86273, NM(292), SITE(139158)))))); }))); }); (t219557 * num(({ const Value t219555 = e_86273; ({ const Value t219556[] = {Value(40.0), Value(215.0)}; invoke(t219555, NM(368), SITE(139159), t219556, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133315
Value w14971(const Call& c) { Globals& G = *now_; (void)c;     Value e_86278 = c[0]; 
return Value(({ double t219590 = ({ Value t219587 = ({ const Value t219585[] = {e_86278, TX(6936), TX(13501), TX(13504)}; call(G.at9_3975, undefined, t219585, uint32_t(4)); }); (num(t219587) * ({ double t219586 = (num(get(e_86278, NM(3414), SITE(139171))) * 1.3); (t219586 + (0.4 * num(get(e_86278, NM(223), SITE(139172))))); })); }); (t219590 * num(({ const Value t219588 = e_86278; ({ const Value t219589[] = {Value(58.0), Value(215.0)}; invoke(t219588, NM(368), SITE(139173), t219589, uint32_t(2)); }); }))); }));
}
// function 133358
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value e_86318 = c[0]; 
return Value((({ Value t219822 = ({ Value t219820 = ({ const Value t219817 = e_86318; ({ const Value t219818[] = {TX(7380)}; invoke(t219817, NM(6), SITE(139287), t219818, uint32_t(1)); }); }); add(t219820, ({ const Value t219819[] = {e_86318, TX(7432)}; call(G.at9_3975, undefined, t219819, uint32_t(2)); })); }); (num(t219822) * num(({ Value t219821 = get(e_86318, NM(223), SITE(139288)); add(t219821, Value((0.5 * num(get(e_86318, NM(3415), SITE(139289)))))); }))); }) * 0.35));
}
// function 133548
Value w15137(const Call& c) { (void)c;     Value e_86452 = c[0]; 
return Value((({ double t220607 = ({ Value t220604 = ({ const Value t220600 = e_86452; ({ const Value t220601[] = {TX(97), TX(13486)}; invoke(t220600, NM(6), SITE(139638), t220601, uint32_t(2)); }); }); (num(t220604) * num(({ const Value t220602 = e_86452; ({ const Value t220603[] = {Value(0.0), Value(5.0)}; invoke(t220602, NM(350), SITE(139639), t220603, uint32_t(2)); }); }))); }); (t220607 * num(({ const Value t220605 = e_86452; ({ const Value t220606[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t220605, NM(368), SITE(139640), t220606, uint32_t(3)); }); }))); }) * 1.2));
}
// function 133552
Value w15141(const Call& c) { (void)c;     Value e_86456 = c[0]; 
return Value((({ double t220638 = ({ Value t220636 = ({ const Value t220632 = e_86456; ({ const Value t220633[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t220632, NM(368), SITE(139652), t220633, uint32_t(3)); }); }); (num(t220636) * num(({ const Value t220634 = e_86456; ({ const Value t220635[] = {TX(191), TX(13490), TX(1654)}; invoke(t220634, NM(6), SITE(139653), t220635, uint32_t(3)); }); }))); }); (t220638 * num(({ Value t220637 = get(e_86456, NM(223), SITE(139654)); add(t220637, get(e_86456, NM(3415), SITE(139655))); }))); }) * 0.7));
}
// function 133566
Value w15155(const Call& c) { (void)c;     Value e_86470 = c[0]; 
return Value((({ double t220745 = ({ double t220742 = ({ double t220739 = ({ double t220738 = (equal(get(e_86470, NM(62), SITE(139710)), TX(19)) ? 1.0 : double(equal(get(e_86470, NM(348), SITE(139709)), TX(162)))); (t220738 * num(({ const Value t220736 = e_86470; ({ const Value t220737[] = {TX(13492), TX(1654)}; invoke(t220736, NM(6), SITE(139711), t220737, uint32_t(2)); }); }))); }); (t220739 * double(less(get(e_86470, NM(155), SITE(139712)), Value(2350.0), 0))); }); (t220742 * num(({ const Value t220740 = e_86470; ({ const Value t220741[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t220740, NM(368), SITE(139713), t220741, uint32_t(3)); }); }))); }); (t220745 * num(add(({ const Value t220743 = e_86470; ({ const Value t220744[] = {Value((-6.0)), Value(0.0)}; invoke(t220743, NM(350), SITE(139714), t220744, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// clear 133686
Value w15273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t221543 = 0.0; set(self, NM(93), Value(t221543), SITE(140168)); t221543; });
(void)({ const Value t221544 = Value(array()); set(self, NM(757), t221544, SITE(140169)); t221544; });
(void)({ const Value t221545 = Value(array()); set(self, NM(1837), t221545, SITE(140170)); t221545; });
(void)({ const Value t221546 = construct(global(NM(369), SITE(140171)), nullptr, uint32_t(0)); set(self, NM(2676), t221546, SITE(140172)); t221546; });
(void)({ const Value t221547 = construct(global(NM(369), SITE(140173)), nullptr, uint32_t(0)); set(self, NM(37), t221547, SITE(140174)); t221547; });
(void)({ const Value t221548 = construct(global(NM(369), SITE(140175)), nullptr, uint32_t(0)); set(self, NM(3418), t221548, SITE(140176)); t221548; });
(void)({ const Value t221549 = Value(array()); set(self, NM(3419), t221549, SITE(140177)); t221549; });
(void)({ const double t221550 = 0.0; set(self, NM(3097), Value(t221550), SITE(140178)); t221550; });
(void)({ const double t221551 = 0.0; set(self, NM(469), Value(t221551), SITE(140179)); t221551; });
(void)({ const double t221553 = (8.0 + (20.0 * num(({ const Value t221552 = self; invoke(t221552, NM(1274), SITE(140180), nullptr, uint32_t(0)); })))); set(self, NM(433), Value(t221553), SITE(140181)); t221553; });
(void)({ const double t221554 = 0.0; set(self, NM(497), Value(t221554), SITE(140182)); t221554; });
(void)({ const double t221555 = (-9.0); set(self, NM(351), Value(t221555), SITE(140183)); t221555; });
(void)({ const double t221556 = (-1000000000.0); set(self, NM(3420), Value(t221556), SITE(140184)); t221556; });
(void)({ const bool t221557 = false; set(self, NM(3421), Value(t221557), SITE(140185)); t221557; });
(void)({ const Value t221558 = null; set(self, NM(1609), t221558, SITE(140186)); t221558; });
(void)({ const double t221559 = (-1000000000.0); set(self, NM(1301), Value(t221559), SITE(140187)); t221559; });
(void)({ const double t221560 = (-1000000000.0); set(self, NM(2615), Value(t221560), SITE(140188)); t221560; });
(void)({ const Value t221561 = Value(array()); set(self, NM(1386), t221561, SITE(140189)); t221561; });
(void)({ const Value t221562 = null; set(self, NM(586), t221562, SITE(140190)); t221562; });
(void)({ const double t221563 = 0.0; set(self, NM(764), Value(t221563), SITE(140191)); t221563; });
(void)({ const double t221564 = 0.0; set(self, NM(3411), Value(t221564), SITE(140192)); t221564; });
(void)({ const Value t221565 = Value(object()); set(self, NM(1868), t221565, SITE(140193)); t221565; });
(void)({ const Value t221566 = Value(object()); set(self, NM(3422), t221566, SITE(140194)); t221566; });
(void)({ const double t221567 = 0.0; set(self, NM(3423), Value(t221567), SITE(140195)); t221567; });
(void)({ const Value t221568 = null; set(self, NM(3424), t221568, SITE(140196)); t221568; });
(void)({ const Value t221569 = null; set(self, NM(353), t221569, SITE(140197)); t221569; });
(void)({ const double t221571 = (70.0 + (90.0 * num(({ const Value t221570 = self; invoke(t221570, NM(1274), SITE(140198), nullptr, uint32_t(0)); })))); set(self, NM(1494), Value(t221571), SITE(140199)); t221571; });
(void)({ const Value t221572 = Value(array()); set(self, NM(184), t221572, SITE(140200)); t221572; });
(void)({ const double t221573 = 3.0; set(self, NM(59), Value(t221573), SITE(140201)); t221573; });
(void)({ const Value t221575 = ({ const Value t221574 = get(self, NM(1680), SITE(140202)); !t221574.none() ? t221574 : Value(0.0); }); set(self, NM(1680), t221575, SITE(140203)); t221575; });
return undefined;
}
// function 134289
Value w15348(const Call& c) { (void)c;   const Value i_86888 = c.fn->held_()[0]; const Value T4_86889 = c.fn->held_()[1];  Value q3_86903 = c[0]; 
return Value(((equal(get(q3_86903, NM(140), SITE(141304)), TX(13584)) && ({ double t222743 = std::fabs(({ Value t222742 = get(q3_86903, NM(81), SITE(141305)); (num(t222742) - num(get(i_86888, NM(81), SITE(141306)))); })); (t222743 < (num(get(T4_86889, NM(142), SITE(141307))) / 2.0)); })) && ({ Value t222744 = get(q3_86903, NM(74), SITE(141308)); less(t222744, Value((num(get(i_86888, NM(74), SITE(141309))) - 60.0)), 1); })));
}
// function 134770
Value w15396(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0];  Value k2_87083 = c[0]; 
return element(element(H5_87068, k2_87083), 0.0);
}
// clock6 135505
Value w15469(const Call& c) { (void)c;      
return Value((num(({ const Value t224518 = global(NM(486), SITE(142996)); invoke(t224518, NM(907), SITE(142997), nullptr, uint32_t(0)); })) / 1000.0));
}
// has 135791
Value w15514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_87553 = c[0]; 
return ({ const Value t224886 = ({ const Value t224884 = global(NM(2), SITE(143335)); ({ const Value t224885[] = {get(self, NM(141), SITE(143336))}; invoke(t224884, NM(1114), SITE(143337), t224885, uint32_t(1)); }); }); ({ const Value t224887[] = {Value(function(w15515, "", 1, {g_87553}, 2))}; invoke(t224886, NM(8), SITE(143338), t224887, uint32_t(1)); }); });
}
// function 135999
Value w15556(const Call& c) { (void)c;   const Value d_87650 = c.fn->held_()[0];  Value n3_87651 = c[0]; Value q2_87652 = c[1]; 
return Value((((num(n3_87651) * num(element(get(d_87650, NM(28), SITE(143574)), q2_87652))) * M_PI) / 30000.0));
}
// clouds 137218
Value w15637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_88217 = c[0]; 
const Value t226895 = K_88217; needObject(t226895); Value c2_88218 = get(t226895, NM(99), SITE(145066)); Value box10_88219 = get(t226895, NM(204), SITE(145067)); Value right_88220 = get(t226895, NM(264), SITE(145068)); Value L2_88221 = get(t226895, NM(190), SITE(145069)); Value yh_88222 = get(t226895, NM(574), SITE(145070)); Value here3_88223 = get(t226895, NM(91), SITE(145071)); double H5_88224 = (num(yh_88222) - num(get(box10_88219, NM(33), SITE(145072)))); double n3_88225 = 9.0; Value body3_88226 = ({ const Value t226896[] = {({ const Value t226897[] = {get(L2_88221, NM(238), SITE(145073)), get(L2_88221, NM(38), SITE(145074)), Value(0.35)}; call(G.mixc_1313, undefined, t226897, uint32_t(3)); }), G.WHITE28_4059, Value((0.3 * num(get(L2_88221, NM(223), SITE(145075)))))}; call(G.mixc_1313, undefined, t226896, uint32_t(3)); }); double a2_88227 = ({ double t226900 = (0.55 * num(({ const Value t226898[] = {get(here3_88223, NM(159), SITE(145076)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t226898, uint32_t(3)); }))); (t226900 * (1.0 - (0.6 * num(({ const Value t226899[] = {get(here3_88223, NM(159), SITE(145077)), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t226899, uint32_t(3)); }))))); });
if ((a2_88227 < 0.02)) {
return undefined;
}
{ double i_88228 = 0.0;
for (; (i_88228 < n3_88225); (i_88228 = (i_88228 + 1.0))) {
{
if (({ Value t226903 = ({ const Value t226902[] = {Value(5.0), Value(31.0), Value(i_88228)}; call(G.hash_29, undefined, t226902, uint32_t(3)); }); less(t226903, add(Value(0.25), get(here3_88223, NM(159), SITE(145078))), 1); })) {
continue;
}
double G14_88229 = (num(get(box10_88219, NM(32), SITE(145079))) * 1.9); double sp_88230 = (0.4 + (0.6 * num(({ const Value t226904[] = {Value(5.0), Value(32.0), Value(i_88228)}; call(G.hash_29, undefined, t226904, uint32_t(3)); })))); Value x_88231 = ({ double t226913 = ({ double t226912 = Jmod((Jmod(({ double t226911 = ({ double t226910 = (num(({ const Value t226905[] = {Value(5.0), Value(33.0), Value(i_88228)}; call(G.hash_29, undefined, t226905, uint32_t(3)); })) * G14_88229); (t226910 + (num(({ const Value t226908 = ({ const Value t226907 = self; Value t226906 = get(t226907, NM(896), SITE(145080)); if (!truthy(t226906)) { t226906 = construct(G.Gone_222, nullptr, uint32_t(0)); set(t226907, NM(896), t226906, SITE(145081)); } t226906; }); ({ const Value t226909[] = {TX(1251), Value((num(get(here3_88223, NM(285), SITE(145082))) * 0.5))}; invoke(t226908, NM(335), SITE(145083), t226909, uint32_t(2)); }); })) * sp_88230)); }); (t226911 - ((num(get(K_88217, NM(81), SITE(145084))) * 0.02) * sp_88230)); }), G14_88229) + G14_88229), G14_88229); (t226912 - (num(get(box10_88219, NM(32), SITE(145085))) * 0.45)); }); add(Value(t226913), get(box10_88219, NM(0), SITE(145086))); }); Value y_88232 = ({ Value t226915 = get(box10_88219, NM(33), SITE(145087)); add(t226915, Value((H5_88224 * (0.12 + (0.6 * num(({ const Value t226914[] = {Value(5.0), Value(34.0), Value(i_88228)}; call(G.hash_29, undefined, t226914, uint32_t(3)); }))))))); }); double r_88233 = ({ Value t226917 = get(box10_88219, NM(32), SITE(145088)); (num(t226917) * (0.09 + (0.13 * num(({ const Value t226916[] = {Value(5.0), Value(35.0), Value(i_88228)}; call(G.hash_29, undefined, t226916, uint32_t(3)); }))))); });
{ double e_88234 = 0.0;
for (; (e_88234 < 5.0); (e_88234 = (e_88234 + 1.0))) {
{
Value q2_88235 = ({ const Value t226919[] = {Value(i_88228), Value(36.0), Value(e_88234)}; call(G.hash_29, undefined, t226919, uint32_t(3)); });
(void)({ Value t226920 = add(x_88231, Value((((e_88234 - 2.0) * r_88233) * 0.5))); double t226921 = (num(y_88232) - ((r_88233 * 0.1) * num(q2_88235))); double t226922 = (r_88233 * (0.45 + (0.4 * num(q2_88235)))); double t226923 = (r_88233 * (0.1 + (0.1 * num(q2_88235)))); f1825(c2_88218, t226920, Value(t226921), Value(t226922), Value(t226923), body3_88226, Value((a2_88227 * (0.5 + (0.4 * num(q2_88235)))))); });
}
} }
}
} }
(void)({ right_88220; undefined; });
return undefined;
}
// stands 137250
Value w15639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_88245 = c[0]; Value finish2_88246 = c[1]; Value k_88247 = c[2]; 
const Value t226951 = get(self, NM(956), SITE(145122)); needObject(t226951); Value c2_88248 = get(t226951, NM(99), SITE(145123)); Value box10_88249 = get(t226951, NM(204), SITE(145124)); Value right_88250 = get(t226951, NM(264), SITE(145125)); Value L2_88251 = get(t226951, NM(190), SITE(145126)); Value here3_88252 = get(t226951, NM(91), SITE(145127)); Value s2_88253 = get(t226951, NM(81), SITE(145128)); Value line8_88254 = get(t226951, NM(195), SITE(145129)); Value lit6_88255 = get(t226951, NM(180), SITE(145130)); double m3_88256 = (num(k_88247) * 0.62); double G14_88258 = 34.0; double W6_88259 = 25.0; double hazy2_88260 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_88252, NM(157), SITE(145131)))))); double rows2_88262 = 5.0; double step3_88263 = (0.62 * m3_88256); double n0_88264 = (std::floor(((num(s2_88253) - (num(get(box10_88249, NM(32), SITE(145132))) / m3_88256)) / G14_88258)) - 1.0); double n1_88265 = (std::ceil((num(add(s2_88253, Value((num(get(box10_88249, NM(32), SITE(145133))) / m3_88256)))) / G14_88258)) + 1.0); Value now3_88266 = get(self, NM(94), SITE(145134)); Value wetish_88267 = ({ const Value t226952[] = {get(here3_88252, NM(69), SITE(145135)), Value(0.05), Value(0.25)}; call(G.ease_28, undefined, t226952, uint32_t(3)); }); Value folk3_88268 = Value(array()); Value heads2_88269 = construct(global(NM(369), SITE(145136)), nullptr, uint32_t(0));
{ double n3_88280 = n0_88264;
for (; (n3_88280 <= n1_88265); (n3_88280 = (n3_88280 + 1.0))) {
{
double a2_88281 = ((n3_88280 * G14_88258) + 4.0);
if (((a2_88281 < (-34.0)) || less(Value(a2_88281), add(finish2_88246, Value(60.0)), 1))) {
continue;
}
Value x_88282 = f15640(a2_88281, box10_88249, s2_88253, m3_88256); double w_88283 = (W6_88259 * m3_88256);
if ((less(x_88282, add(right_88250, Value(20.0)), 1) || ({ Value t226954 = add(x_88282, Value(w_88283)); less(t226954, Value((num(get(box10_88249, NM(0), SITE(145137))) - 20.0)), 0); }))) {
continue;
}
(void)({ const Value t226955 = f15641(listed({Value(64.0), Value(68.0), Value(72.0)}), 0.04, L2_88251, lit6_88255, hazy2_88260); set(c2_88248, NM(49), t226955, SITE(145138)); t226955; });
(void)({ const Value t226956 = c2_88248; invoke(t226956, NM(132), SITE(145139), nullptr, uint32_t(0)); });
(void)({ const Value t226957 = c2_88248; ({ const Value t226958[] = {x_88282, y_88245}; invoke(t226957, NM(139), SITE(145140), t226958, uint32_t(2)); }); });
(void)({ const Value t226959 = c2_88248; ({ const Value t226960[] = {x_88282, Value((num(y_88245) - step3_88263))}; invoke(t226959, NM(138), SITE(145141), t226960, uint32_t(2)); }); });
(void)({ const Value t226961 = c2_88248; ({ const Value t226962[] = {add(x_88282, Value(step3_88263)), Value((num(y_88245) - (rows2_88262 * step3_88263)))}; invoke(t226961, NM(138), SITE(145142), t226962, uint32_t(2)); }); });
(void)({ const Value t226963 = c2_88248; ({ const Value t226964[] = {Value((num(add(x_88282, Value(w_88283))) - step3_88263)), Value((num(y_88245) - (rows2_88262 * step3_88263)))}; invoke(t226963, NM(138), SITE(145143), t226964, uint32_t(2)); }); });
(void)({ const Value t226965 = c2_88248; ({ const Value t226966[] = {add(x_88282, Value(w_88283)), Value((num(y_88245) - step3_88263))}; invoke(t226965, NM(138), SITE(145144), t226966, uint32_t(2)); }); });
(void)({ const Value t226967 = c2_88248; ({ const Value t226968[] = {add(x_88282, Value(w_88283)), y_88245}; invoke(t226967, NM(138), SITE(145145), t226968, uint32_t(2)); }); });
(void)({ const Value t226969 = c2_88248; invoke(t226969, NM(134), SITE(145146), nullptr, uint32_t(0)); });
(void)({ const Value t226970 = f15641(listed({Value(120.0), Value(126.0), Value(130.0)}), MISSING, L2_88251, lit6_88255, hazy2_88260); set(c2_88248, NM(131), t226970, SITE(145147)); t226970; });
(void)({ const double t226971 = 0.7; set(c2_88248, NM(135), Value(t226971), SITE(145148)); t226971; });
(void)({ const Value t226972 = c2_88248; invoke(t226972, NM(132), SITE(145149), nullptr, uint32_t(0)); });
{ double r_88284 = 1.0;
for (; (r_88284 <= rows2_88262); (r_88284 = (r_88284 + 1.0))) {
{
(void)({ const Value t226974 = c2_88248; ({ const Value t226975[] = {add(x_88282, Value(((r_88284 * 0.2) * step3_88263))), Value((num(y_88245) - (r_88284 * step3_88263)))}; invoke(t226974, NM(139), SITE(145150), t226975, uint32_t(2)); }); });
(void)({ const Value t226976 = c2_88248; ({ const Value t226977[] = {Value(({ Value t226978 = add(x_88282, Value(w_88283)); (num(t226978) - ((r_88284 * 0.2) * step3_88263)); })), Value((num(y_88245) - (r_88284 * step3_88263)))}; invoke(t226976, NM(138), SITE(145151), t226977, uint32_t(2)); }); });
}
} }
(void)({ const Value t226979 = c2_88248; invoke(t226979, NM(136), SITE(145152), nullptr, uint32_t(0)); });
{ double r_88285 = 0.0;
for (; (r_88285 < rows2_88262); (r_88285 = (r_88285 + 1.0))) {
{ double i_88286 = 0.0;
for (; (i_88286 < 30.0); (i_88286 = (i_88286 + 1.0))) {
{
Value h4_88287 = ({ const Value t226982[] = {Value(n3_88280), Value(r_88285), Value(i_88286)}; call(G.hash_29, undefined, t226982, uint32_t(3)); }); double full_88288 = (1.0 - (0.45 * num(({ const Value t226983[] = {Value((std::fabs((a2_88281 - (num(finish2_88246) * 0.15))) / num(finish2_88246)))}; call(G.clamp_25, undefined, t226983, uint32_t(1)); })))); Value a__88289 = ({ const Value t226984[] = {Value(((num(get(self, NM(2619), SITE(145153))) * full_88288) - num(h4_88287))), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t226984, uint32_t(3)); });
if (less(a__88289, Value(0.02), 2)) {
continue;
}
Value px3_88290 = ({ Value t226987 = add(x_88282, Value((step3_88263 * (0.5 + (0.2 * r_88285))))); add(t226987, Value(((({ double t226986 = (i_88286 + 0.25); (t226986 + (0.5 * num(({ const Value t226985[] = {Value(n3_88280), Value(r_88285), Value(i_88286), Value(1.0)}; call(G.hash_29, undefined, t226985, uint32_t(4)); })))); }) * (w_88283 - (2.0 * step3_88263))) / 30.0))); }); double py2_88291 = (num(y_88245) - ((r_88285 + 1.0) * step3_88263)); Value die2_88292 = ({ const Value t226988[] = {Value(n3_88280), Value(i_88286), Value(r_88285), Value(2.0)}; call(G.hash_29, undefined, t226988, uint32_t(4)); }); double up6_88293 = (({ double t226992 = (std::fabs(std::sin(({ double t226989 = (num(now3_88266) * (3.0 + (2.0 * num(h4_88287)))); (t226989 + i_88286); }))) * 0.1); (t226992 * num(({ const Value t226990[] = {({ const Value t226991 = get(self, NM(2149), SITE(145154)); truthy(t226991) ? t226991 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t226990, uint32_t(3)); }))); }) * m3_88256);
(void)({ const Value t226993 = folk3_88268; ({ const Value t226994[] = {listed({Value(r_88285), px3_88290, Value((py2_88291 - up6_88293)), a__88289, Value(double(i32(({ Value t226996 = ({ const Value t226995[] = {Value(n3_88280), Value(i_88286), Value(r_88285), Value(5.0)}; call(G.hash_29, undefined, t226995, uint32_t(4)); }); (num(t226996) * G.FANS_3017); })) | i32(0.0))), die2_88292})}; invoke(t226993, NM(5), SITE(145155), t226994, uint32_t(1)); }); });
double o_88294 = (num(({ const Value t226997[] = {Value(({ double t226999 = (0.6 * num(wetish_88267)); (t226999 - num(({ const Value t226998[] = {Value(n3_88280), Value(i_88286), Value(r_88285), Value(3.0)}; call(G.hash_29, undefined, t226998, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t226997, uint32_t(3)); })) * num(a__88289));
if ((o_88294 > 0.05)) {
(void)({ Value t227002 = add(TX(13678), f15641(({ Value t227001 = G.BROLLY_4064; element(t227001, double(i32((num(({ const Value t227000[] = {Value(n3_88280), Value(i_88286), Value(r_88285), Value(4.0)}; call(G.hash_29, undefined, t227000, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), 0.04, L2_88251, lit6_88255, hazy2_88260)); f15642(t227002, listed({px3_88290, Value((py2_88291 - up6_88293)), Value(o_88294)}), heads2_88269); });
}
}
} }
} }
}
} }
double hw_88271 = Jmax(1.4, (0.42 * m3_88256)); double hh_88272 = (1.5 * m3_88256);
if (truthy(lengthOf(folk3_88268, SITE(145156)))) {
{
Value q__88295 = Value(function(w15643, "q_", 1, {}, 2)); Value g_88296 = ({ const Value t227007 = listed({({ const Value t227003 = L2_88251; ({ const Value t227004[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t227003, NM(229), SITE(145157), t227004, uint32_t(1)); }); }), ({ const Value t227005 = L2_88251; ({ const Value t227006[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t227005, NM(229), SITE(145158), t227006, uint32_t(1)); }); }), get(L2_88251, NM(238), SITE(145159))}); ({ const Value t227008[] = {Value(function(w15644, "", 1, {q__88295}, 2))}; invoke(t227007, NM(41), SITE(145160), t227008, uint32_t(1)); }); }); double hz_88297 = (Jround((num(({ const Value t227009[] = {Value((hazy2_88260 + 0.06))}; call(G.clamp_25, undefined, t227009, uint32_t(1)); })) * 20.0)) / 20.0); double li_88298 = (Jround((num(lit6_88255) * 10.0)) / 10.0); double w_88299 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_88256) * num(({ const Value t227010 = get(global(NM(2043), SITE(145161)), NM(1081), SITE(145162)); truthy(t227010) ? t227010 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_88300 = ({ Value t227013 = Value(function(w15645, "", 1, {L2_88251, Value(li_88298), Value(hz_88297)}, 2)); f3748(t227013, ({ const Value t227011 = global(NM(2313), SITE(145163)); ({ const Value t227012[] = {listed({Value(w_88299), g_88296, Value(hz_88297), Value(li_88298)})}; invoke(t227011, NM(2314), SITE(145164), t227012, uint32_t(1)); }); }), w_88299); }); double W1_88301 = (1.1 * m3_88256); double H1_88302 = (2.2 * m3_88256);
(void)({ const Value t227014 = folk3_88268; ({ const Value t227015[] = {Value(function(w15646, "", 2, {}, 2))}; invoke(t227014, NM(21), SITE(145165), t227015, uint32_t(1)); }); });
for (Walk t227016(folk3_88268); t227016.next();) { const Value t227017 = listOf(t227016.now()); Value px3_88308 = element(t227017, 1.0); Value py2_88309 = element(t227017, 2.0); Value a__88310 = element(t227017, 3.0); Value k__88311 = element(t227017, 4.0); Value die2_88312 = element(t227017, 5.0);
(void)({ const Value t227018 = c2_88248; ({ const Value t227019[] = {I2_88300, Value((num(k__88311) * w_88299)), Value(((f3747(now3_88266, die2_88312, ({ const Value t227020 = get(self, NM(2149), SITE(145166)); truthy(t227020) ? t227020 : Value(0.0); })) * 2.0) * w_88299)), Value(w_88299), Value((2.0 * w_88299)), Value((num(px3_88308) - ((W1_88301 / 2.0) * num(a__88310)))), Value(({ Value t227021 = add(py2_88309, Value((0.55 * m3_88256))); (num(t227021) - (H1_88302 * num(a__88310))); })), Value((W1_88301 * num(a__88310))), Value((H1_88302 * num(a__88310)))}; invoke(t227018, NM(152), SITE(145167), t227019, uint32_t(9)); }); });
}
}
}
for (Walk t227022(heads2_88269); t227022.next();) { const Value t227023 = listOf(t227022.now()); Value col_88313 = element(t227023, 0.0); Value l_88314 = element(t227023, 1.0);
if (equal(element(col_88313, 0.0), TX(13678))) {
{
(void)({ const Value t227026 = ({ const Value t227024 = col_88313; ({ const Value t227025[] = {Value(1.0)}; invoke(t227024, NM(187), SITE(145168), t227025, uint32_t(1)); }); }); set(c2_88248, NM(49), t227026, SITE(145169)); t227026; });
(void)({ const Value t227027 = c2_88248; invoke(t227027, NM(132), SITE(145170), nullptr, uint32_t(0)); });
for (Walk t227028(l_88314); t227028.next();) { const Value t227029 = listOf(t227028.now()); Value px3_88315 = element(t227029, 0.0); Value py2_88316 = element(t227029, 1.0); Value o_88317 = element(t227029, 2.0);
{
double q2_88318 = ((hw_88271 * 0.95) * num(o_88317));
(void)({ const Value t227030 = c2_88248; ({ const Value t227031[] = {Value((num(px3_88315) - q2_88318)), Value((num(py2_88316) - (hh_88272 * 1.05)))}; invoke(t227030, NM(139), SITE(145171), t227031, uint32_t(2)); }); });
(void)({ const Value t227032 = c2_88248; ({ const Value t227033[] = {px3_88315, Value((num(py2_88316) - (hh_88272 * 1.9))), add(px3_88315, Value(q2_88318)), Value((num(py2_88316) - (hh_88272 * 1.05)))}; invoke(t227032, NM(322), SITE(145172), t227033, uint32_t(4)); }); });
}
}
(void)({ const Value t227034 = c2_88248; invoke(t227034, NM(134), SITE(145173), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t227036 = ({ const Value t227035[] = {line8_88254, Value((0.75 * (1.0 - hazy2_88260)))}; call(G.css_1312, undefined, t227035, uint32_t(2)); }); set(c2_88248, NM(131), t227036, SITE(145174)); t227036; });
(void)({ const double t227037 = 1.0; set(c2_88248, NM(135), Value(t227037), SITE(145175)); t227037; });
double T4_88273 = Jmin((7.5 * m3_88256), ((num(y_88245) - num(get(box10_88249, NM(33), SITE(145176)))) * 0.82));
(void)({ const Value t227038 = Value(array()); set(self, NM(3525), t227038, SITE(145177)); t227038; });
(void)({ const Value t227039 = c2_88248; invoke(t227039, NM(132), SITE(145178), nullptr, uint32_t(0)); });
{ double n3_88319 = n0_88264;
for (; (n3_88319 <= n1_88265); (n3_88319 = (n3_88319 + 1.0))) {
{
Value x_88320 = f15640(((n3_88319 * G14_88258) + 1.5), box10_88249, s2_88253, m3_88256);
if ((((((n3_88319 * G14_88258) < (-34.0)) || ({ double t227041 = (n3_88319 * G14_88258); less(Value(t227041), add(finish2_88246, Value(170.0)), 1); })) || less(x_88320, Value((num(get(box10_88249, NM(0), SITE(145179))) - 40.0)), 0)) || less(x_88320, add(right_88250, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t227042 = c2_88248; ({ const Value t227043[] = {x_88320, y_88245}; invoke(t227042, NM(139), SITE(145180), t227043, uint32_t(2)); }); });
(void)({ const Value t227044 = c2_88248; ({ const Value t227045[] = {x_88320, Value((num(y_88245) - T4_88273))}; invoke(t227044, NM(138), SITE(145181), t227045, uint32_t(2)); }); });
(void)({ const Value t227046 = c2_88248; ({ const Value t227047[] = {Value((num(x_88320) - 4.0)), Value((num(y_88245) - T4_88273))}; invoke(t227046, NM(139), SITE(145182), t227047, uint32_t(2)); }); });
(void)({ const Value t227048 = c2_88248; ({ const Value t227049[] = {add(x_88320, Value(4.0)), Value((num(y_88245) - T4_88273))}; invoke(t227048, NM(138), SITE(145183), t227049, uint32_t(2)); }); });
(void)({ const Value t227050 = get(self, NM(3525), SITE(145184)); ({ const Value t227051[] = {listed({x_88320, Value((num(y_88245) - T4_88273))})}; invoke(t227050, NM(5), SITE(145185), t227051, uint32_t(1)); }); });
}
} }
(void)({ const Value t227052 = c2_88248; invoke(t227052, NM(136), SITE(145186), nullptr, uint32_t(0)); });
(void)({ const Value t227053 = f15641(listed({Value(104.0), Value(108.0), Value(112.0)}), MISSING, L2_88251, lit6_88255, hazy2_88260); set(c2_88248, NM(49), t227053, SITE(145187)); t227053; });
(void)({ const Value t227054 = c2_88248; ({ const Value t227055[] = {get(box10_88249, NM(0), SITE(145188)), Value((num(y_88245) - (0.5 * m3_88256))), get(box10_88249, NM(32), SITE(145189)), Value((0.5 * m3_88256))}; invoke(t227054, NM(235), SITE(145190), t227055, uint32_t(4)); }); });
(void)({ const Value t227057 = ({ const Value t227056[] = {get(get(self, NM(956), SITE(145191)), NM(162), SITE(145192)), Value(0.3)}; call(G.css_1312, undefined, t227056, uint32_t(2)); }); set(c2_88248, NM(49), t227057, SITE(145193)); t227057; });
(void)({ const Value t227058 = c2_88248; ({ const Value t227059[] = {get(box10_88249, NM(0), SITE(145194)), Value((num(y_88245) - (0.5 * m3_88256))), get(box10_88249, NM(32), SITE(145195)), Value(1.0)}; invoke(t227058, NM(235), SITE(145196), t227059, uint32_t(4)); }); });
return undefined;
}
// pools 137324
Value w15647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_88321 = c[0]; Value k_88322 = c[1]; 
const Value t227081 = get(self, NM(956), SITE(145207)); needObject(t227081); Value c2_88323 = get(t227081, NM(99), SITE(145208)); Value lit6_88324 = get(t227081, NM(180), SITE(145209));
if (less(lit6_88324, Value(0.04), 0)) {
return undefined;
}
for (Walk t227082(({ const Value t227084 = get(self, NM(3525), SITE(145210)); truthy(t227084) ? t227084 : Value(array()); })); t227082.next();) { const Value t227083 = listOf(t227082.now()); Value x_88325 = element(t227083, 0.0);
for (Walk t227085(ys_88321); t227085.next();) { const Value t227086 = listOf(t227085.now()); Value y_88326 = element(t227086, 0.0); Value r_88327 = element(t227086, 1.0);
(void)({ double t227087 = (num(r_88327) * num(k_88322)); double t227088 = (0.85 * num(k_88322)); Value t227089 = G.LAMP4_4060; f1825(c2_88323, x_88325, y_88326, Value(t227087), Value(t227088), t227089, Value((0.27 * num(lit6_88324)))); });
}
}
return undefined;
}
// function 137411
Value w15660(const Call& c) { (void)c;   const Value s2_88358 = c.fn->held_()[0];  Value q2_88384 = c[0]; 
return Value(less(get(q2_88384, NM(81), SITE(145447)), s2_88358, 2));
}
// constructor 137732
Value w15675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227527 = Value(object()); set(self, NM(1904), t227527, SITE(145692)); t227527; });
(void)({ const double t227528 = 0.0; set(self, NM(2078), Value(t227528), SITE(145693)); t227528; });
(void)({ const bool t227529 = false; set(self, NM(257), Value(t227529), SITE(145694)); t227529; });
(void)({ const double t227530 = 0.0; set(self, NM(86), Value(t227530), SITE(145695)); t227530; });
(void)({ const double t227532 = ({ const double t227531 = 0.0; set(self, NM(3531), Value(t227531), SITE(145696)); t227531; }); set(self, NM(607), Value(t227532), SITE(145697)); t227532; });
return self;
}
// function 138509
Value w15766(const Call& c) { Globals& G = *now_; (void)c;   const double y2_88783 = num(c.fn->held_()[0]); const double H5_88705 = num(c.fn->held_()[1]); const Value x_88694 = c.fn->held_()[2]; Box* X_88788 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value W6_88786 = c.fn->held_()[4]; const double gap3_88787 = num(c.fn->held_()[5]);  const Value t228679 = listOf(c[0]); Value s2_88797 = element(t228679, 0.0); Value sign4_88798 = element(t228679, 2.0); Value k_88799 = c[1]; 
(void)({ const Value t228681 = (truthy(({ const Value t228680 = k_88799; truthy(t228680) ? t228680 : Value((y2_88783 > (H5_88705 - 30.0))); })) ? get(G.C_113, NM(59), SITE(147156)) : get(G.C_113, NM(60), SITE(147157))); set(x_88694, NM(49), t228681, SITE(147158)); t228681; });
if (truthy(({ const Value t228682 = sign4_88798; !truthy(t228682) ? t228682 : s2_88797; }))) {
(void)({ const Value t228683[] = {X_88788->v, Value(y2_88783)}; call(sign4_88798, undefined, t228683, uint32_t(2)); });
}
(void)({ const Value t228684 = x_88694; ({ const Value t228685[] = {s2_88797, ({ Value t228686 = X_88788->v; add(t228686, Value((truthy(sign4_88798) ? 16.0 : 0.0))); }), Value(y2_88783)}; invoke(t228684, NM(53), SITE(147159), t228685, uint32_t(3)); }); });
(void)(X_88788->v = ({ Value t228687 = X_88788->v; add(t228687, add(element(W6_88786, k_88799), Value(gap3_88787))); }));
return undefined;
}
// step 138906
Value w15815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88905 = c[0]; Value dt_88906 = c[1]; Value t229071 = c[2]; if (t229071.undef()) t229071 = Value(object()); const Value t229072 = t229071; needObject(t229072); Value t229073 = get(t229072, NM(171), SITE(147521)); if (t229073.undef()) t229073 = Value(true); Value on13_88907 = t229073; Value t229074 = get(t229072, NM(385), SITE(147522)); if (t229074.undef()) t229074 = null; Value road6_88908 = t229074; 
(void)({ const Value t229075 = self; const Value t229077 = get(t229075, NM(798), SITE(147523)); const Value t229078 = add(t229077, dt_88906); set(t229075, NM(798), t229078, SITE(147524)); t229078; });
if ((!truthy(get(get(self, NM(705), SITE(147525)), NM(171), SITE(147526))) || !truthy(get(self, NM(1366), SITE(147527))))) {
{
(void)({ const Value t229079 = null; set(self, NM(57), t229079, SITE(147528)); t229079; });
return ({ const Value t229080 = self; ({ const Value t229081[] = {Value(0.0), Value(0.0)}; invoke(t229080, NM(2174), SITE(147529), t229081, uint32_t(2)); }); });
}
}
Value s2_88909 = Value(0.0); Value w_88910 = Value(0.0);
if (truthy(({ const Value t229082 = on13_88907; !truthy(t229082) ? t229082 : t_88905; }))) {
{
double g_88911 = Jround(num(({ const Value t229083 = get(t_88905, NM(57), SITE(147530)); truthy(t229083) ? t229083 : Value(0.0); })));
if ((((!equal(get(self, NM(57), SITE(147531)), null) && !equal(Value(g_88911), get(self, NM(57), SITE(147532)))) && !(g_88911 == 0.0)) && less(get(t_88905, NM(2178), SITE(147533)), Value(0.0), 1))) {
{
double hard_88914 = ({ Value t229090 = ({ const Value t229084[] = {Value(({ Value t229087 = ({ const Value t229085 = get(t_88905, NM(28), SITE(147534)); truthy(t229085) ? t229085 : Value(0.0); }); (num(t229087) / num(({ const Value t229086 = get(t_88905, NM(1749), SITE(147535)); truthy(t229086) ? t229086 : Value(7000.0); }))); }))}; call(G.clamp27_4115, undefined, t229084, uint32_t(1)); }); (num(t229090) * (0.4 + (0.6 * num(({ const Value t229088[] = {({ const Value t229089 = get(t_88905, NM(517), SITE(147536)); truthy(t229089) ? t229089 : Value(0.0); })}; call(G.clamp27_4115, undefined, t229088, uint32_t(1)); }))))); });
(void)({ const Value t229091 = self; ({ const Value t229092[] = {Value((55.0 + (40.0 * hard_88914))), Value((0.22 + (0.5 * hard_88914))), Value((0.15 + (0.3 * hard_88914)))}; invoke(t229091, NM(823), SITE(147537), t229092, uint32_t(3)); }); });
}
}
(void)({ const double t229093 = g_88911; set(self, NM(57), Value(t229093), SITE(147538)); t229093; });
bool go4_88912 = (equal(get(t_88905, NM(1681), SITE(147539)), Value(2.0)) && !equal(get(self, NM(1681), SITE(147540)), Value(2.0)));
(void)({ const Value t229094 = get(t_88905, NM(1681), SITE(147541)); set(self, NM(1681), t229094, SITE(147542)); t229094; });
if (go4_88912) {
(void)({ const Value t229095 = self; ({ const Value t229096[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t229095, NM(823), SITE(147543), t229096, uint32_t(3)); }); });
}
(void)({ const Value t229097 = ({ const Value t229099 = self; ({ const Value t229100[] = {t_88905, dt_88906, road6_88908}; invoke(t229099, NM(3590), SITE(147544), t229100, uint32_t(3)); }); }); const Value t229098 = listOf(t229097); s2_88909 = element(t229098, 0.0); w_88910 = element(t229098, 1.0); t229097; });
(void)({ const Value t229103 = (less(({ Value t229102 = s2_88909; add(t229102, w_88910); }), Value(0.1), 1) ? add(get(self, NM(123), SITE(147545)), dt_88906) : Value(Jmax(0.0, ({ Value t229101 = get(self, NM(123), SITE(147546)); (num(t229101) - (num(dt_88906) * 2.0)); })))); set(self, NM(123), t229103, SITE(147547)); t229103; });
double k_88913 = (1.0 - (0.45 * num(({ const Value t229104[] = {Value(((num(get(self, NM(123), SITE(147548))) - 1.5) / 3.0))}; call(G.clamp27_4115, undefined, t229104, uint32_t(1)); }))));
(void)(s2_88909 = Value((num(s2_88909) * k_88913)));
(void)(w_88910 = Value((num(w_88910) * k_88913)));
}
} else {
(void)({ const Value t229105 = null; set(self, NM(57), t229105, SITE(147549)); t229105; });
}
(void)({ const Value t229108 = ({ const Value t229106 = get(self, NM(2586), SITE(147550)); ({ const Value t229107[] = {Value(function(w15816, "", 1, {self}, 2))}; invoke(t229106, NM(4), SITE(147551), t229107, uint32_t(1)); }); }); set(self, NM(2586), t229108, SITE(147552)); t229108; });
for (Walk t229109(get(self, NM(2586), SITE(147553))); t229109.next();) { Value h4_88916 = t229109.now();
if (({ Value t229110 = get(h4_88916, NM(100), SITE(147554)); less(t229110, get(self, NM(798), SITE(147555)), 2); })) {
{
(void)(s2_88909 = Value(({ Value t229111 = s2_88909; Jmax(num(t229111), num(get(h4_88916, NM(81), SITE(147556)))); })));
(void)(w_88910 = Value(({ Value t229112 = w_88910; Jmax(num(t229112), num(get(h4_88916, NM(32), SITE(147557)))); })));
}
}
}
(void)({ const Value t229113 = self; ({ const Value t229114[] = {({ const Value t229115[] = {Value(({ Value t229116 = s2_88909; (num(t229116) * num(get(self, NM(1366), SITE(147558)))); }))}; call(G.clamp27_4115, undefined, t229115, uint32_t(1)); }), ({ const Value t229117[] = {Value(({ Value t229118 = w_88910; (num(t229118) * num(get(self, NM(1366), SITE(147559)))); }))}; call(G.clamp27_4115, undefined, t229117, uint32_t(1)); })}; invoke(t229113, NM(2174), SITE(147560), t229114, uint32_t(2)); }); });
return undefined;
}
// grown 139664
Value w15850(const Call& c) { (void)c;     Value x_88989 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t229216 = get(x_88989, NM(192), SITE(147607)); !t229216.none() ? t229216 : Value(1.0); })))));
}
// sprayPrice 139826
Value w15880(const Call& c) { Globals& G = *now_; (void)c;     Value i_89044 = c[0]; Value v_89045 = c[1]; 
Value c2_89046 = element(G.CARS3_4143, i_89044); double base9_89047 = ({ Value t229306 = ({ const Value t229303[] = {Value((500.0 + (num(get(c2_89046, NM(1878), SITE(147676))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp28_4128, undefined, t229303, uint32_t(3)); }); (num(t229306) * num(({ const Value t229305 = ({ Value t229304 = made(SHAPE(2226), {Value(0.4), Value(0.12), Value(2.2)}); element(t229304, get(c2_89046, NM(9), SITE(147677))); }); truthy(t229305) ? t229305 : Value(1.0); }))); });
return ({ const Value t229307[] = {Value((base9_89047 * num((equal(Value(kindOf(v_89045)), TX(1581)) ? Value(1.15) : (truthy(({ const Value t229311 = v_89045; ({ const Value t229312[] = {TX(4174)}; invoke(t229311, NM(325), SITE(147680), t229312, uint32_t(1)); }); })) ? get(({ Value t229310 = G.WILD3_1071; element(t229310, ({ const Value t229308 = v_89045; ({ const Value t229309[] = {Value(2.0)}; invoke(t229308, NM(187), SITE(147678), t229309, uint32_t(1)); }); })); }), NM(107), SITE(147679)) : Value(1.0))))))}; call(G.round52_4133, undefined, t229307, uint32_t(1)); });
}
// jobsNow 140038
Value w15942(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89155 = c[0]; 
Value j_89156 = (truthy(({ const Value t229541[] = {s2_89155, Value(Jmin(0.75, ({ double t229543 = (0.36 + (num(get(s2_89155, NM(18), SITE(147842))) / 400.0)); (t229543 + (0.03 * num(({ const Value t229542 = get(s2_89155, NM(1944), SITE(147843)); truthy(t229542) ? t229542 : Value(0.0); })))); })))}; call(G.hit_4139, undefined, t229541, uint32_t(2)); })) ? f4402(s2_89155, undefined) : null);
return (truthy(j_89156) ? listed({j_89156}) : Value(array()));
}
// text 140379
Value w15975(const Call& c) { (void)c;      
return TX(13833);
}
// title 140395
Value w16022(const Call& c) { (void)c;      
return TX(13864);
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
return Value(({ Value t232079 = get(x_89844, NM(1), SITE(150165)); equal(t232079, Value(num(id_89839))); }));
}
// hear 142775
Value w16372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_90032 = c[0]; Value broke_90033 = c[1]; Value hand5_90034 = c[2]; 
const Value t232627 = get(self, NM(3283), SITE(150899)); needObject(t232627); Value S37_90035 = get(t232627, NM(616), SITE(150900)); Value host4_90036 = get(t232627, NM(2052), SITE(150901));
if (!truthy(car3_90032)) {
return ({ const Value t232628 = self; invoke(t232628, NM(1971), SITE(150902), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_90035, NM(2158), SITE(150903)))) {
return undefined;
}
if (!truthy(get(self, NM(1344), SITE(150904)))) {
(void)({ const Value t232629 = self; ({ const Value t232630[] = {made(SHAPE(2323), {Value(true), car3_90032, Value(true)})}; invoke(t232629, NM(425), SITE(150905), t232630, uint32_t(1)); }); });
}
(void)({ const Value t232631 = car3_90032; set(get(S37_90035, NM(2158), SITE(150906)), NM(898), t232631, SITE(150907)); t232631; });
(void)({ const Value t232632 = get(car3_90032, NM(78), SITE(150908)); set(S37_90035, NM(78), t232632, SITE(150909)); t232632; });
(void)({ const Value t232633 = ({ 0.0; undefined; }); set(S37_90035, NM(2177), t232633, SITE(150910)); t232633; });
(void)({ const Value t232634 = TX(2058); set(S37_90035, NM(988), t232634, SITE(150911)); t232634; });
if (truthy(hand5_90034)) {
(void)({ const Value t232636 = ({ Obj* t232635 = object(2); copyInto(t232635, get(S37_90035, NM(2184), SITE(150912))); t232635->put(NM(483), Value(2.0)); Value{t232635}; }); set(S37_90035, NM(2184), t232636, SITE(150913)); t232636; });
}
(void)({ const Value t232637 = get(self, NM(3283), SITE(150914)); invoke(t232637, NM(3635), SITE(150915), nullptr, uint32_t(0)); });
(void)({ const Value t232638[] = {get(self, NM(167), SITE(150917))}; call(global(NM(2196), SITE(150916)), undefined, t232638, uint32_t(1)); });
(void)({ const Value t232639 = host4_90036; ({ const Value t232640[] = {TX(4351), made(SHAPE(55), {Value(true)})}; invoke(t232639, NM(2174), SITE(150918), t232640, uint32_t(2)); }); });
if (truthy(hand5_90034)) {
{
(void)({ const Value t232641 = host4_90036; ({ const Value t232642[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value(0.0)})}; invoke(t232641, NM(2174), SITE(150919), t232642, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_90037 = ({ const Value t232643 = global(NM(997), SITE(150920)); invoke(t232643, NM(907), SITE(150921), nullptr, uint32_t(0)); });
(void)({ const Value t232644 = host4_90036; ({ const Value t232645[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value(0.0)})}; invoke(t232644, NM(2174), SITE(150922), t232645, uint32_t(2)); }); });
(void)({ const Value t232646[] = {Value(function(w16373, "", 0, {host4_90036, self}, 2)), Value(500.0)}; call(global(NM(999), SITE(150923)), undefined, t232646, uint32_t(2)); });
(void)({ const Value t232648 = ({ const Value t232647[] = {Value(function(w16374, "", 0, {host4_90036, t0_90037, broke_90033, S37_90035, car3_90032, self}, 2)), Value(60.0)}; call(global(NM(2199), SITE(150924)), undefined, t232647, uint32_t(2)); }); set(self, NM(167), t232648, SITE(150925)); t232648; });
return undefined;
}
// mixc9 143003
Value w16388(const Call& c) { (void)c;     Value a2_90041 = c[0]; Value b_90042 = c[1]; Value u_90043 = c[2]; 
return ({ const Value t232680 = a2_90041; ({ const Value t232681[] = {Value(function(w16389, "", 2, {b_90042, u_90043}, 2))}; invoke(t232680, NM(41), SITE(150971), t232681, uint32_t(1)); }); });
}
// function 143404
Value w16418(const Call& c) { (void)c;   const Value c2_90095 = c.fn->held_()[0];  Value p_90096 = c[0]; 
double u_90097 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_90095, NM(93), SITE(151072))) / 17.0)) * 1.9))));
(void)({ const Value t232790 = p_90096; ({ const Value t232791[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_90095, NM(81), SITE(151073)), NM(2191), SITE(151074)), Value(false)) ? TX(14552) : TX(13087)), Value(0.0)}; invoke(t232790, NM(97), SITE(151075), t232791, uint32_t(6)); }); });
(void)({ const Value t232792 = p_90096; ({ const Value t232793[] = {listed({listed({Value((0.18 + (0.06 * u_90097))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_90097))), Value(0.143)})}), TX(2396), Value(0.006)}; invoke(t232792, NM(156), SITE(151076), t232793, uint32_t(3)); }); });
if (!equal(get(get(c2_90095, NM(81), SITE(151077)), NM(2191), SITE(151078)), Value(false))) {
{
double f3_90098 = Jmod((num(get(c2_90095, NM(93), SITE(151079))) * 0.8), 1.0);
(void)({ const Value t232794 = p_90096; ({ const Value t232795[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_90098 * 0.1))), Value(1.9), Value(2.7), glue({TX(14553), Value((0.5 * (1.0 - f3_90098))), TX(74)}), Value(0.008)}; invoke(t232794, NM(146), SITE(151080), t232795, uint32_t(7)); }); });
}
}
return undefined;
}
// function 143449
Value w16432(const Call& c) { Globals& G = *now_; (void)c;   const double u_90127 = num(c.fn->held_()[0]);  Value p_90130 = c[0]; 
if ((u_90127 < 0.52)) {
(void)({ const Value t232860 = p_90130; ({ const Value t232861[] = {Value(0.0), Value((0.16 - ((4.9 * u_90127) * u_90127))), Value(0.008), Value(0.014), TX(14560), Value(0.0)}; invoke(t232860, NM(586), SITE(151177), t232861, uint32_t(6)); }); });
} else {
if ((u_90127 < 1.1)) {
{
double f3_90131 = ((u_90127 - 0.52) / 0.58);
(void)({ const Value t232862 = p_90130; ({ const Value t232863[] = {Value(0.0), Value(((-G.DEEP4_4370) + 0.2)), Value((0.12 * f3_90131)), Value((0.02 * f3_90131)), Value(0.0), glue({TX(14561), Value((0.6 * (1.0 - f3_90131))), TX(74)})}; invoke(t232862, NM(586), SITE(151178), t232863, uint32_t(6)); }); });
}
}
}
return undefined;
}
// posts2 144679
Value w16588(const Call& c) { Globals& G = *now_; (void)c;     Value p_90496 = c[0]; Value R3_90497 = c[1]; Value deck3_90498 = c[2]; Value near11_90499 = c[3]; Value t233817 = c[4]; if (t233817.undef()) t233817 = Value(0.0); Value t_90500 = t233817; 
for (Walk t233818(listed({Value((-1.0)), Value(1.0)})); t233818.next();) { Value d_90501 = t233818.now();
{
double a2_90502 = (num(d_90501) * num(add(R3_90497, Value(0.13))));
(void)({ const Value t233819 = p_90496; ({ const Value t233820[] = {Value(a2_90502), Value(0.16), Value(0.4)}; invoke(t233819, NM(281), SITE(151930), t233820, uint32_t(3)); }); });
(void)({ const Value t233821 = p_90496; ({ const Value t233822[] = {Value((a2_90502 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near11_90499) ? TX(14673) : TX(14674))}; invoke(t233821, NM(97), SITE(151931), t233822, uint32_t(5)); }); });
(void)({ const Value t233823 = p_90496; ({ const Value t233824[] = {Value((a2_90502 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near11_90499) ? ({ const Value t233825 = p_90496; ({ const Value t233826[] = {Value((a2_90502 - 0.08)), Value(0.0), Value((a2_90502 + 0.08)), Value(0.0), listed({Value(0.0), TX(14675)}), listed({Value(0.4), TX(14676)}), listed({Value(1.0), TX(14677)})}; invoke(t233825, NM(192), SITE(151932), t233826, uint32_t(7)); }); }) : TX(14678))}; invoke(t233823, NM(97), SITE(151933), t233824, uint32_t(5)); }); });
if (truthy(near11_90499)) {
{
(void)({ const Value t233827 = p_90496; ({ const Value t233828[] = {Value((a2_90502 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(14679), Value(0.0)}; invoke(t233827, NM(97), SITE(151934), t233828, uint32_t(6)); }); });
{ double n3_90503 = 0.0;
for (; (n3_90503 < 26.0); (n3_90503 = (n3_90503 + 1.0))) {
{
double y_90504 = (0.12 + Jmod(({ double t233830 = (n3_90503 * 0.08); (t233830 + (num(deck3_90498) * 1.7)); }), 2.04));
(void)({ const Value t233831 = p_90496; ({ const Value t233832[] = {listed({listed({Value((a2_90502 - 0.02)), Value(y_90504)}), listed({Value((a2_90502 + 0.02)), Value((y_90504 + 0.03))})}), TX(14604), Value(0.01)}; invoke(t233831, NM(156), SITE(151935), t233832, uint32_t(3)); }); });
}
} }
(void)({ const Value t233833 = p_90496; ({ const Value t233834[] = {Value((a2_90502 - 0.1)), Value((num(deck3_90498) - 0.15)), Value(0.2), Value(0.17), TX(14664), Value(1.0), Value(0.015)}; invoke(t233833, NM(97), SITE(151936), t233834, uint32_t(7)); }); });
(void)({ const Value t233835 = p_90496; ({ const Value t233836[] = {Value(a2_90502), Value(2.24), Value(0.02), G.BRASS_4438}; invoke(t233835, NM(80), SITE(151937), t233836, uint32_t(4)); }); });
}
}
}
}
if (truthy(near11_90499)) {
{
(void)({ const Value t233837 = p_90496; ({ const Value t233838[] = {Value((num(add(R3_90497, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(13105)}; invoke(t233837, NM(97), SITE(151938), t233838, uint32_t(5)); }); });
(void)({ const Value t233839 = p_90496; ({ const Value t233840[] = {TX(14680), add(R3_90497, Value(0.13)), Value(1.555), Value(0.034), TX(3534)}; invoke(t233839, NM(93), SITE(151939), t233840, uint32_t(5)); }); });
(void)({ const Value t233841 = p_90496; ({ const Value t233842[] = {TX(14681), add(R3_90497, Value(0.13)), Value(1.515), Value(0.034), TX(3778)}; invoke(t233841, NM(93), SITE(151940), t233842, uint32_t(5)); }); });
(void)({ const Value t233843 = p_90496; ({ const Value t233844[] = {Value((((-num(R3_90497)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5047)}; invoke(t233843, NM(97), SITE(151941), t233844, uint32_t(5)); }); });
(void)({ const Value t233845 = p_90496; ({ const Value t233846[] = {Value(((-num(R3_90497)) - 0.13)), Value(1.365), Value(0.014), TX(3971), Value(0.0)}; invoke(t233845, NM(80), SITE(151942), t233846, uint32_t(5)); }); });
(void)({ const Value t233847 = p_90496; ({ const Value t233848[] = {Value(((-num(R3_90497)) - 0.13)), Value(1.315), Value(0.014), TX(3606), Value(0.0)}; invoke(t233847, NM(80), SITE(151943), t233848, uint32_t(5)); }); });
}
}
return undefined;
}
// slung 145046
Value w16649(const Call& c) { (void)c;     Value G14_90683 = c[0]; Value i_90684 = c[1]; Value y_90685 = c[2]; Value x_90686 = c[3]; Value H5_90687 = c[4]; Value t_90688 = c[5]; Value pull2_90689 = c[6]; Value t234237 = c[7]; if (t234237.undef()) t234237 = Value(object()); Value s2_90690 = t234237; Value t234238 = c[8]; if (t234238.undef()) t234238 = Value(1.0); Value d_90691 = t234238; 
return Value(function(w16650, "", 1, {y_90685, H5_90687, i_90684, G14_90683, x_90686, t_90688, pull2_90689, d_90691, s2_90690}, 2));
}
// handchain 145055
Value w16656(const Call& c) { (void)c;     Value x_90704 = c[0]; Value a2_90705 = c[1]; Value t_90706 = c[2]; 
return Value(function(w16657, "", 1, {t_90706, x_90704, a2_90705}, 2));
}
// function 145201
Value w16692(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90776 = c.fn->held_()[0];  Value p2_90778 = c[0]; 
double f3_90779 = (less(t_90776, element(G.RING_4483, 0.0), 0) ? 9.0 : (less(t_90776, element(G.RING_4483, 1.0), 0) ? (num(t_90776) - num(element(G.RING_4483, 0.0))) : (num(t_90776) - num(element(G.RING_4483, 1.0)))));
(void)({ const Value t234484 = p2_90778; ({ const Value t234485[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(13105), Value(0.004)}; invoke(t234484, NM(156), SITE(152448), t234485, uint32_t(3)); }); });
{ double q2_90780 = 0.0;
for (; (q2_90780 < 14.0); (q2_90780 = (q2_90780 + 1.0))) {
(void)({ const Value t234487 = p2_90778; ({ const Value t234488[] = {Value(0.0), Value(0.0), Value(function(w16693, "", 1, {}, 2)), Value(({ double t234490 = (({ double t234489 = q2_90780; (t234489 * num(G.TAU68_4421)); }) / 14.0); (t234490 + (0.02 * std::sin((num(t_90776) * 40.0)))); }))}; invoke(t234487, NM(404), SITE(152449), t234488, uint32_t(4)); }); });
} }
(void)({ const Value t234491 = p2_90778; ({ const Value t234492[] = {Value(0.0), Value(0.0), Value(0.052), TX(3754)}; invoke(t234491, NM(80), SITE(152450), t234492, uint32_t(4)); }); });
(void)({ const Value t234493 = p2_90778; ({ const Value t234494[] = {Value(0.0), Value(0.0), Value(0.015), TX(3720), Value(0.0)}; invoke(t234493, NM(80), SITE(152451), t234494, uint32_t(5)); }); });
if ((f3_90779 < 0.6)) {
for (Walk t234495(listed({Value(0.09), Value(0.13), Value(0.17)})); t234495.next();) { Value e_90782 = t234495.now();
(void)({ const Value t234496 = p2_90778; ({ const Value t234497[] = {Value(0.0), Value(0.0), add(e_90782, Value((f3_90779 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(14731), Value((0.7 - f3_90779)), TX(74)}), Value(0.006)}; invoke(t234496, NM(146), SITE(152452), t234497, uint32_t(7)); }); });
}
}
return undefined;
}
// rest 145278
Value w16731(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_4552;
}
// hex11 145312
Value w16756(const Call& c) { (void)c;     Value h4_90818 = c[0]; 
return ({ const Value t234609 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t234610[] = {Value(function(w16757, "", 1, {h4_90818}, 2))}; invoke(t234609, NM(41), SITE(152534), t234610, uint32_t(1)); }); });
}
// function 145770
Value w16782(const Call& c) { (void)c;     Value c2_90894 = c[0]; 
if (truthy(({ const Value t234808 = ({ const Value t234806 = listed({TX(1823), TX(3061)}); ({ const Value t234807[] = {get(get(c2_90894, NM(601), SITE(152734)), NM(897), SITE(152735))}; invoke(t234806, NM(241), SITE(152736), t234807, uint32_t(1)); }); }); truthy(t234808) ? t234808 : get(get(c2_90894, NM(81), SITE(152737)), NM(463), SITE(152738)); }))) {
return undefined;
}
{ Box* n3_90895 = box(Value(0.0));
for (bool t234809 = false;; t234809 = true) { if (t234809) { n3_90895 = box(n3_90895->v); (n3_90895->v = Value((num(n3_90895->v) + 1.0)));
 } if (!less(n3_90895->v, Value(4.0), 0)) break;
{
Value u_90896 = ({ Value t234810 = get(c2_90894, NM(93), SITE(152739)); f45(t234810, 0.08, num(n3_90895->v), Value(4.0), undefined); });
(void)({ const Value t234811 = get(c2_90894, NM(571), SITE(152740)); ({ const Value t234812[] = {({ const Value t234813 = c2_90894; ({ const Value t234814[] = {add(get(get(c2_90894, NM(601), SITE(152741)), NM(37), SITE(152742)), Value(0.55))}; invoke(t234813, NM(76), SITE(152743), t234814, uint32_t(1)); }); }), Value(({ Value t234816 = get(get(c2_90894, NM(2067), SITE(152744)), NM(799), SITE(152745)); (num(t234816) - ({ double t234815 = (1.95 + (num(u_90896) * 1.5)); (t234815 * num(get(get(c2_90894, NM(2067), SITE(152746)), NM(107), SITE(152747)))); })); })), Value(function(w16783, "", 1, {u_90896, c2_90894, Value(reinterpret_cast<uint64_t>(n3_90895), 0)}, 2))}; invoke(t234811, NM(6), SITE(152748), t234812, uint32_t(3)); }); });
}
} }
return undefined;
}
// fits2 145832
Value w16796(const Call& c) { (void)c;     Value G14_90932 = c[0]; 
return Value(!equal(get(G14_90932, NM(9), SITE(152797)), TX(1268)));
}
// at 146676
Value w16887(const Call& c) { (void)c;   const Value g_91159 = c.fn->held_()[0]; const Value h4_91160 = c.fn->held_()[1]; const Value t1_91163 = c.fn->held_()[2];  Value t_91164 = c[0]; 
Value m3_91165 = ({ const Value t235619 = g_91159; ({ const Value t235620[] = {t_91164}; invoke(t235619, NM(6), SITE(153308), t235620, uint32_t(1)); }); });
return made(SHAPE(2360), {({ const Value t235621 = h4_91160; ({ const Value t235622[] = {t_91164}; invoke(t235621, NM(6), SITE(153309), t235622, uint32_t(1)); }); }), listed({m3_91165}), (truthy(({ const bool t235623 = less(t_91164, t1_91163, 3); !t235623 ? Value(t235623) : m3_91165; })) ? listed({Value(function(w16888, "", 1, {m3_91165}, 2))}) : Value(array()))});
}
// half3 146906
Value w16942(const Call& c) { Globals& G = *now_; (void)c;     Value p_91265 = c[0]; Value t235922 = c[1]; if (t235922.undef()) t235922 = Value(0.5); Value w_91266 = t235922; 
(void)({ const Value t235923 = p_91265; ({ const Value t235924[] = {glue({TX(2295), Value(((-num(w_91266)) / 2.0)), TX(13201), Value(((-num(w_91266)) / 2.0)), TX(183), Value((num(w_91266) * 0.5)), TX(14896), Value((num(w_91266) * 0.52)), TX(1501), Value((num(w_91266) / 2.0)), TX(183), Value((num(w_91266) * 0.5)), TX(183), Value((num(w_91266) / 2.0)), TX(6184)}), TX(4167), G.INK14_4563, Value(0.01)}; invoke(t235923, NM(755), SITE(153508), t235924, uint32_t(4)); }); });
(void)({ const Value t235925 = p_91265; ({ const Value t235926[] = {glue({TX(2295), Value(((-num(w_91266)) / 2.0)), TX(13201), Value(((-num(w_91266)) / 2.0)), TX(183), Value((num(w_91266) * 0.5)), TX(14896), Value((num(w_91266) * 0.52))}), Value(0.0), TX(3782), Value(0.02)}; invoke(t235925, NM(755), SITE(153509), t235926, uint32_t(4)); }); });
for (Walk t235927(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t235927.next();) { const Value t235928 = listOf(t235927.now()); Value a2_91267 = element(t235928, 0.0); Value b_91268 = element(t235928, 1.0); Value r_91269 = element(t235928, 2.0);
(void)({ const Value t235929 = p_91265; ({ const Value t235930[] = {Value(((num(a2_91267) * num(w_91266)) * 2.0)), Value(((num(b_91268) * num(w_91266)) * 2.0)), r_91269, Value((num(r_91269) * 0.8)), TX(14897), Value(0.0)}; invoke(t235929, NM(586), SITE(153510), t235930, uint32_t(6)); }); });
}
return undefined;
}
// view 147329
Value w17012(const Call& c) { Globals& G = *now_; (void)c;   const double a2_91503 = num(c.fn->held_()[0]);  Value t_91509 = c[0]; 
return listed({Value((a2_91503 + 0.9)), Value(1.15), ({ const Value t236628[] = {Value(1.35), Value(1.6), ({ const Value t236629[] = {t_91509, Value(0.0), Value(5.0)}; call(G.S19_4564, undefined, t236629, uint32_t(3)); })}; call(G.mix24_4559, undefined, t236628, uint32_t(3)); })});
}
// play 147338
Value w17024(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91523 = c.fn->held_()[0];  Value c2_91525 = c[0]; 
return ({ const Value t236663 = (equal(get(d_91523, NM(107), SITE(153932)), TX(4092)) ? G.smells_6075 : (equal(get(d_91523, NM(107), SITE(153931)), TX(4106)) ? G.loses_6077 : G.stops_6072)); ({ const Value t236664[] = {c2_91525, d_91523}; call(t236663, undefined, t236664, uint32_t(2)); }); });
}
// gearbox 148492
Value w17089(const Call& c) { (void)c;     Value c2_91709 = c[0]; 
return f5179(c2_91709, TX(2547));
}
// about 148790
Value w17095(const Call& c) { Globals& G = *now_; (void)c;     Value who4_91716 = c[0]; Value when_91717 = c[1]; 
return ({ const Value t236944 = ({ const Value t236942 = G.LINES6_4642; ({ const Value t236943[] = {Value(function(w17096, "", 1, {who4_91716, when_91717}, 2))}; invoke(t236942, NM(4), SITE(154109), t236943, uint32_t(1)); }); }); ({ const Value t236945[] = {Value(function(w17097, "", 1, {}, 2))}; invoke(t236944, NM(41), SITE(154110), t236945, uint32_t(1)); }); });
}
// function 149032
Value w17163(const Call& c) { (void)c;   const Value m3_91903 = c.fn->held_()[0]; const Value r_91893 = c.fn->held_()[1]; const Value G14_91892 = c.fn->held_()[2]; const Value c2_91890 = c.fn->held_()[3];  Value p_91905 = c[0]; 
Value x_91906 = ({ Value t237391 = get(m3_91903, NM(0), SITE(154472)); add(t237391, Value(({ Value t237390 = ({ const Value t237389 = get(m3_91903, NM(85), SITE(154473)); truthy(t237389) ? t237389 : Value(1.0); }); (num(t237390) * num(add(r_91893, Value(0.24)))); }))); });
(void)({ const Value t237392 = p_91905; ({ const Value t237393[] = {x_91906, Value(0.0), Value(function(w17164, "", 1, {}, 2))}; invoke(t237392, NM(404), SITE(154474), t237393, uint32_t(3)); }); });
(void)({ const Value t237394 = p_91905; ({ const Value t237395[] = {x_91906, r_91893, Value(function(w17165, "", 1, {G14_91892, x_91906, r_91893, c2_91890}, 2))}; invoke(t237394, NM(404), SITE(154475), t237395, uint32_t(3)); }); });
return undefined;
}
// at 149152
Value w17199(const Call& c) { (void)c;   const Value w_92005 = c.fn->held_()[0];  Value t_92006 = c[0]; 
return made(SHAPE(2345), {({ const Value t237663 = w_92005; ({ const Value t237664[] = {t_92006}; invoke(t237663, NM(6), SITE(154687), t237664, uint32_t(1)); }); })});
}
// seeded 149213
Value w17231(const Call& c) { (void)c;     Value n3_92051 = c[0]; 
Box* s2_92052 = box(Value(({ const double t237725 = Jmod(((num(n3_92051) * 48271.0) + 11.0), 2147483647.0); truthy(t237725) ? t237725 : 1.0; })));
{ double i_92053 = 0.0;
for (; (i_92053 < 5.0); (i_92053 = (i_92053 + 1.0))) {
(void)(s2_92052->v = Value(Jmod((num(s2_92052->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w17232, "", 0, {Value(reinterpret_cast<uint64_t>(s2_92052), 0)}, 2));
}
// function 150176
Value w17345(const Call& c) { (void)c;   const Value V3_92359 = c.fn->held_()[0];  Value q2_92362 = c[0]; 
return made(SHAPE(2339), {get(q2_92362, NM(1), SITE(155942)), ({ const Value t238973 = V3_92359; ({ const Value t238974[] = {get(q2_92362, NM(0), SITE(155943))}; invoke(t238973, NM(76), SITE(155944), t238974, uint32_t(1)); }); }), Value(({ Value t238977 = get(V3_92359, NM(799), SITE(155945)); (num(t238977) - ({ Value t238976 = ({ Value t238975 = get(q2_92362, NM(33), SITE(155946)); add(t238975, get(q2_92362, NM(155), SITE(155947))); }); (num(t238976) * num(get(V3_92359, NM(107), SITE(155948)))); })); })), Value(({ Value t238978 = get(q2_92362, NM(32), SITE(155949)); (num(t238978) * num(get(V3_92359, NM(107), SITE(155950)))); })), Value(({ Value t238979 = get(q2_92362, NM(155), SITE(155951)); (num(t238979) * num(get(V3_92359, NM(107), SITE(155952)))); }))});
}
// function 150183
Value w17347(const Call& c) { (void)c;   const Value V3_92359 = c.fn->held_()[0];  Value q2_92367 = c[0]; 
return Value(((less(({ Value t238986 = get(q2_92367, NM(0), SITE(155959)); add(t238986, get(q2_92367, NM(32), SITE(155960))); }), Value(0.0), 1) && ({ Value t238987 = get(q2_92367, NM(0), SITE(155961)); less(t238987, get(V3_92359, NM(32), SITE(155962)), 0); })) && less(({ Value t238988 = get(q2_92367, NM(33), SITE(155963)); add(t238988, get(q2_92367, NM(155), SITE(155964))); }), Value(0.0), 1)));
}
// back 150853
Value w17473(const Call& c) { (void)c;     Value p_92747 = c[0]; Value P14_92748 = c[1]; 
(void)({ const Value t240153 = p_92747; ({ const Value t240154[] = {add(get(P14_92748, NM(97), SITE(157109)), Value(0.1)), Value(0.02), Value(function(w17474, "", 1, {}, 2))}; invoke(t240153, NM(404), SITE(157110), t240154, uint32_t(3)); }); });
return undefined;
}
// puff2 151064
Value w17514(const Call& c) { (void)c;     Value x_92838 = c[0]; Value X_92839 = c[1]; Value Y_92840 = c[2]; Value r_92841 = c[3]; Value col_92842 = c[4]; Value a2_92843 = c[5]; 
Value G14_92844 = ({ const Value t240280 = x_92838; ({ const Value t240281[] = {X_92839, Y_92840, Value(0.0), X_92839, Y_92840, Value(Jmax(1.0, num(r_92841)))}; invoke(t240280, NM(236), SITE(157215), t240281, uint32_t(6)); }); });
(void)({ const Value t240282 = G14_92844; ({ const Value t240283[] = {Value(0.0), glue({TX(73), element(col_92842, 0.0), TX(25), element(col_92842, 1.0), TX(25), element(col_92842, 2.0), TX(25), a2_92843, TX(74)})}; invoke(t240282, NM(226), SITE(157216), t240283, uint32_t(2)); }); });
(void)({ const Value t240284 = G14_92844; ({ const Value t240285[] = {Value(1.0), glue({TX(73), element(col_92842, 0.0), TX(25), element(col_92842, 1.0), TX(25), element(col_92842, 2.0), TX(241)})}; invoke(t240284, NM(226), SITE(157217), t240285, uint32_t(2)); }); });
(void)({ const Value t240286 = G14_92844; set(x_92838, NM(49), t240286, SITE(157218)); t240286; });
(void)({ const Value t240287 = x_92838; ({ const Value t240288[] = {Value((num(X_92839) - num(r_92841))), Value((num(Y_92840) - num(r_92841))), Value((2.0 * num(r_92841))), Value((2.0 * num(r_92841)))}; invoke(t240287, NM(235), SITE(157219), t240288, uint32_t(4)); }); });
return undefined;
}
// hold 151361
Value w17552(const Call& c) { (void)c;   const Value snd_92931 = c.fn->held_()[0];  Value q2_92934 = restArgs(c, 0); 
return ({ Value t240526; t240526 = ({ const Value t240527 = snd_92931; if (t240527.none()) goto L240525; ({ Arr* t240528 = array(1); spread(t240528, q2_92934); const Value t240528r = invoke(t240527, NM(474), SITE(157397), t240528->a, uint32_t(t240528->n)); keep(t240528); t240528r; }); }); L240525: t240526; });
}
// function 151849
Value w17620(const Call& c) { (void)c;   const Value t_93199 = c.fn->held_()[0]; const Value ex_93203 = c.fn->held_()[1]; const Value p_93196 = c.fn->held_()[2];  const Value t241231 = listOf(c[0]); Value b_93229 = element(t241231, 0.0); Value d_93230 = element(t241231, 1.0); Value i_93231 = c[1]; 
{ double n3_93232 = 0.0;
for (; (n3_93232 < 7.0); (n3_93232 = (n3_93232 + 1.0))) {
(void)({ Value t241235 = ({ Value t241233 = add(b_93229, Value(0.12)); add(t241233, Value(((n3_93232 * num(d_93230)) / 7.0))); }); double t241236 = ({ double t241234 = n3_93232; (t241234 + (num(i_93231) * 9.0)); }); f17618(t241235, t241236, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_93199, ex_93203, p_93196); });
} }
return undefined;
}
// over 152158
Value w17664(const Call& c) { Globals& G = *now_; (void)c;     Value p_93407 = c[0]; Value c2_93408 = c[1]; 
(void)({ const Value t241750 = ({ Arr* t241749 = array(1); spread(t241749, TX(15382)); Value{t241749}; }); ({ const Value t241751[] = {Value(function(w17665, "", 2, {c2_93408, p_93407}, 2))}; invoke(t241750, NM(12), SITE(158108), t241751, uint32_t(1)); }); });
Value G14_93409 = ({ const Value t241752 = G.bank5_4808; ({ const Value t241753[] = {c2_93408}; invoke(t241752, NM(232), SITE(158109), t241753, uint32_t(1)); }); });
if (less(G14_93409, Value(0.01), 1)) {
(void)({ const Value t241754 = p_93407; ({ const Value t241755[] = {Value((0.5 * num(G14_93409))), Value(function(w17667, "", 1, {}, 2))}; invoke(t241754, NM(952), SITE(158110), t241755, uint32_t(2)); }); });
}
for (Walk t241756(listed({Value((-5.25)), Value(4.98)})); t241756.next();) { Value a2_93418 = t241756.now();
{
(void)({ const Value t241757 = p_93407; ({ const Value t241758[] = {listed({listed({Value((num(a2_93418) - 0.2)), Value(3.95)}), listed({Value((num(a2_93418) - 0.14)), Value(4.36)}), listed({add(a2_93418, Value(0.14)), Value(4.36)}), listed({add(a2_93418, Value(0.2)), Value(3.95)})}), TX(15383), Value(0.0)}; invoke(t241757, NM(571), SITE(158111), t241758, uint32_t(3)); }); });
(void)({ const Value t241759 = p_93407; ({ const Value t241760[] = {a2_93418, Value(4.15), Value(1.3), G.WARM23_4767, Value(0.5)}; invoke(t241759, NM(280), SITE(158112), t241760, uint32_t(5)); }); });
}
}
Value w_93410 = (({ Value t241763 = get(c2_93408, NM(93), SITE(158114)); less(t241763, Value(G.COME_4801), 1); }) ? ({ const Value t241761 = G.bank5_4808; ({ const Value t241762[] = {c2_93408}; invoke(t241761, NM(1204), SITE(158113), t241762, uint32_t(1)); }); }) : null);
if (truthy(({ Value t241765; t241765 = ({ const Value t241766 = w_93410; if (t241766.none()) goto L241764; get(t241766, NM(1094), SITE(158115)); }); L241764: t241765; }))) {
(void)({ const Value t241767 = p_93407; ({ const Value t241768[] = {get(w_93410, NM(76), SITE(158116)), Value((-0.42)), Value(function(w17668, "", 1, {}, 2))}; invoke(t241767, NM(404), SITE(158117), t241768, uint32_t(3)); }); });
}
return undefined;
}
// function 152222
Value w17675(const Call& c) { Globals& G = *now_; (void)c;   Box* was_93433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_93435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_93427 = c.fn->held_()[2]; const Value len_93434 = c.fn->held_()[3]; Box* tip2_93436 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_93439 = c[0]; Value i_93440 = c[1]; 
if (!truthy(q2_93439)) {
{
(void)(was_93433->v = null);
return undefined;
}
}
if (truthy(({ const bool t241806 = less(left_93435->v, Value(0.0), 2); !t241806 ? Value(t241806) : i_93440; }))) {
return undefined;
}
if (!truthy(was_93433->v)) {
(void)({ const Value t241807 = get(p_93427, NM(0), SITE(158141)); ({ Arr* t241808 = array(1); spread(t241808, q2_93439); const Value t241808r = invoke(t241807, NM(139), SITE(158142), t241808->a, uint32_t(t241808->n)); keep(t241808); t241808r; }); });
} else {
{
double v_93441 = Jmin(1.0, ({ Value t241810 = left_93435->v; (num(t241810) / num(({ const Value t241809 = element(len_93434, i_93440); truthy(t241809) ? t241809 : Value(1e-9); }))); })); Value e_93442 = listed({({ const Value t241811[] = {element(was_93433->v, 0.0), element(q2_93439, 0.0), Value(v_93441)}; call(G.mix34_4816, undefined, t241811, uint32_t(3)); }), ({ const Value t241812[] = {element(was_93433->v, 1.0), element(q2_93439, 1.0), Value(v_93441)}; call(G.mix34_4816, undefined, t241812, uint32_t(3)); })});
(void)({ const Value t241813 = get(p_93427, NM(0), SITE(158143)); ({ Arr* t241814 = array(1); spread(t241814, e_93442); const Value t241814r = invoke(t241813, NM(138), SITE(158144), t241814->a, uint32_t(t241814->n)); keep(t241814); t241814r; }); });
(void)(left_93435->v = Value(({ Value t241815 = left_93435->v; (num(t241815) - num(element(len_93434, i_93440))); })));
(void)(tip2_93436->v = e_93442);
}
}
(void)(was_93433->v = q2_93439);
return undefined;
}
// skip 152344
Value w17692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(171), SITE(158278))) || ({ Value t241966 = get(self, NM(93), SITE(158279)); less(t241966, ({ Value t241965 = G.END_4824; element(t241965, get(self, NM(171), SITE(158280))); }), 3); }))) {
return undefined;
}
(void)({ Value t241968; t241968 = ({ const Value t241969 = get(get(self, NM(3283), SITE(158281)), NM(870), SITE(158282)); if (t241969.none()) goto L241967; invoke(t241969, NM(3701), SITE(158283), nullptr, uint32_t(0)); }); L241967: t241968; });
(void)({ const Value t241971 = ({ Value t241970 = G.END_4824; element(t241970, get(self, NM(171), SITE(158284))); }); set(self, NM(93), t241971, SITE(158285)); t241971; });
(void)({ const double t241972 = 99.0; set(self, NM(3372), Value(t241972), SITE(158286)); t241972; });
if ((equal(get(self, NM(171), SITE(158287)), TX(2783)) && !truthy(get(self, NM(304), SITE(158288))))) {
{
(void)({ const bool t241973 = true; set(self, NM(304), Value(t241973), SITE(158289)); t241973; });
(void)({ const double t241974 = (G.START3_4786 + 0.4); set(self, NM(3739), Value(t241974), SITE(158290)); t241974; });
(void)({ const double t241975 = 6.0; set(self, NM(1997), Value(t241975), SITE(158291)); t241975; });
}
}
(void)({ const bool t241976 = true; set(self, NM(1313), Value(t241976), SITE(158292)); t241976; });
(void)({ const Value t241977 = self; invoke(t241977, NM(1844), SITE(158293), nullptr, uint32_t(0)); });
return undefined;
}
// function 152982
Value w17751(const Call& c) { (void)c;   const Value q2_93829 = c.fn->held_()[0];  Value p_93835 = c[0]; 
return ({ const Value t242977 = p_93835; ({ const Value t242978[] = {Value(0.02), Value(0.016), Value(function(w17752, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_93829))))}; invoke(t242977, NM(404), SITE(159244), t242978, uint32_t(4)); }); });
}
// land 153010
Value f17757(double i_93865) { Globals& G = *now_; 
double s2_93866 = double(i32((i_93865 / 10.0)) | i32(0.0)); double q2_93867 = Jmod(i_93865, 10.0);
return ({ const Value t243060[] = {f17756(s2_93866), Value((num(element(G.LOTTIME_4810, s2_93866)) - 0.02)), Value(((q2_93867 + 1.0) / 10.0))}; call(G.mix34_4816, undefined, t243060, uint32_t(3)); });
}
// sheet9 153072
Value w17776(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_93916 = num(c.fn->held_()[0]); const double h4_93917 = num(c.fn->held_()[1]);  Value r_93945 = c[0]; Value col_93946 = c[1]; Value z_93947 = c[2]; Value more7_93948 = c[3]; 
return ({ const Value t243158 = self; ({ const Value t243159[] = {Value(2.0), z_93947, Value(function(w17777, "", 1, {Value(w_93916), Value(h4_93917), col_93946, more7_93948, r_93945}, 2))}; invoke(t243158, NM(1198), SITE(159322), t243159, uint32_t(3)); }); });
}
// function 153539
Value w17847(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W6_94145 = num(c.fn->held_()[0]); const double H5_94146 = num(c.fn->held_()[1]); const double r_94147 = num(c.fn->held_()[2]); const Value q2_94137 = c.fn->held_()[3]; const Value tip2_94144 = c.fn->held_()[4]; const Value arm3_94138 = c.fn->held_()[5];  Value p4_94152 = c[0]; 
return ({ const Value t243742 = p4_94152; ({ const Value t243743[] = {Value((-W6_94145)), Value(0.0), Value(function(w17848, "", 1, {Value(H5_94146), Value(W6_94145), Value(r_94147), q2_94137, tip2_94144, arm3_94138, self}, 2))}; invoke(t243742, NM(404), SITE(159758), t243743, uint32_t(3)); }); });
}
// bake 153683
Value w17859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t243850 = listOf(({ const Value t243848 = self; ({ const Value t243849[] = {Value(G.HIGH10_4867), Value(G.LOW14_4868)}; invoke(t243848, NM(2291), SITE(159854), t243849, uint32_t(2)); }); })); Value b_94180 = element(t243850, 0.0); Value l_94181 = element(t243850, 1.0); Value d_94182 = element(t243850, 2.0); Value k_94183 = get(self, NM(107), SITE(159855)); Value x_94184 = ({ const Value t243851 = b_94180; ({ const Value t243852[] = {TX(304)}; invoke(t243851, NM(592), SITE(159856), t243852, uint32_t(1)); }); }); Value p_94185 = ({ const Value t243853[] = {x_94184, k_94183}; construct(G.Pen7_4862, t243853, uint32_t(2)); }); const Value t243854 = listOf(G.PANE2_4869); Value a2_94186 = element(t243854, 0.0); Value y02_94187 = element(t243854, 1.0); Value w_94188 = element(t243854, 2.0); Value h4_94189 = element(t243854, 3.0); double f3_94190 = 0.026; double g_94191 = 0.018;
(void)({ const bool t243855 = true; set(p_94185, NM(801), Value(t243855), SITE(159857)); t243855; });
(void)({ const Value t243856 = self; ({ const Value t243857[] = {x_94184, b_94180, d_94182}; invoke(t243856, NM(310), SITE(159858), t243857, uint32_t(3)); }); });
(void)({ const Value t243858 = p_94185; ({ const Value t243859[] = {Value(0.0), get(self, NM(598), SITE(159859)), Value(function(w17860, "", 1, {a2_94186, Value(f3_94190), Value(g_94191), y02_94187, w_94188, h4_94189, self}, 2))}; invoke(t243858, NM(6), SITE(159860), t243859, uint32_t(3)); }); });
(void)({ const Value t243860 = x_94184; ({ const Value t243861[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243860, NM(1008), SITE(159861), t243861, uint32_t(6)); }); });
(void)({ const Value t243862 = x_94184; ({ const Value t243863[] = {Value((num(a2_94186) * num(k_94183))), Value(({ Value t243864 = get(self, NM(598), SITE(159862)); (num(t243864) - (num(add(y02_94187, h4_94189)) * num(k_94183))); })), Value((num(w_94188) * num(k_94183))), Value((num(h4_94189) * num(k_94183)))}; invoke(t243862, NM(1687), SITE(159863), t243863, uint32_t(4)); }); });
Value y_94192 = ({ const Value t243865 = l_94181; ({ const Value t243866[] = {TX(304)}; invoke(t243865, NM(592), SITE(159864), t243866, uint32_t(1)); }); });
(void)({ const Value t243867 = TX(15591); set(y_94192, NM(49), t243867, SITE(159865)); t243867; });
(void)({ const Value t243868 = y_94192; ({ const Value t243869[] = {Value(0.0), Value(0.0), get(l_94181, NM(51), SITE(159866)), get(l_94181, NM(338), SITE(159867))}; invoke(t243868, NM(235), SITE(159868), t243869, uint32_t(4)); }); });
(void)({ const Value t243870 = TX(283); set(y_94192, NM(273), t243870, SITE(159869)); t243870; });
(void)({ double t243871 = (num(get(l_94181, NM(51), SITE(159870))) * 0.66); double t243872 = (num(get(l_94181, NM(338), SITE(159871))) * 0.1); double t243873 = (num(get(l_94181, NM(51), SITE(159872))) * 0.72); double t243874 = (num(get(l_94181, NM(338), SITE(159873))) * 1.1); f1825(y_94192, Value(t243871), Value(t243872), Value(t243873), Value(t243874), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t243875 = (num(get(l_94181, NM(51), SITE(159874))) * 0.74); double t243876 = (num(get(l_94181, NM(338), SITE(159875))) * 0.4); double t243877 = (num(get(l_94181, NM(51), SITE(159876))) * 0.4); double t243878 = (num(get(l_94181, NM(338), SITE(159877))) * 0.7); f1825(y_94192, Value(t243875), Value(t243876), Value(t243877), Value(t243878), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t243879 = TX(98); set(y_94192, NM(273), t243879, SITE(159878)); t243879; });
(void)({ const Value t243880 = TX(15592); set(y_94192, NM(49), t243880, SITE(159879)); t243880; });
(void)({ const Value t243881 = y_94192; ({ const Value t243882[] = {Value((num(a2_94186) * num(k_94183))), Value(({ Value t243883 = get(self, NM(598), SITE(159880)); (num(t243883) - (num(add(y02_94187, h4_94189)) * num(k_94183))); })), Value((num(w_94188) * num(k_94183))), Value((num(h4_94189) * num(k_94183)))}; invoke(t243881, NM(235), SITE(159881), t243882, uint32_t(4)); }); });
(void)({ const Value t243884 = self; invoke(t243884, NM(2718), SITE(159882), nullptr, uint32_t(0)); });
return undefined;
}
// bar2 154095
Value w17916(const Call& c) { (void)c;     Value p_94502 = c[0]; Value w_94503 = c[1]; Value y02_94504 = c[2]; 
(void)({ const Value t244525 = p_94502; ({ const Value t244526[] = {Value((-0.1)), Value((num(y02_94504) - 0.1)), add(w_94503, Value(0.2)), Value(((0.99 - num(y02_94504)) + 0.06)), ({ const Value t244527 = p_94502; ({ const Value t244528[] = {Value(0.0), y02_94504, Value(0.0), Value(0.95), listed({Value(0.0), TX(15648)}), listed({Value(1.0), TX(15649)})}; invoke(t244527, NM(192), SITE(160219), t244528, uint32_t(6)); }); }), Value(0.0)}; invoke(t244525, NM(97), SITE(160220), t244526, uint32_t(6)); }); });
{ double a2_94505 = 0.5;
for (; less(Value(a2_94505), w_94503, 0); (void)(a2_94505 = (a2_94505 + 0.72))) {
(void)({ const Value t244530 = p_94502; ({ const Value t244531[] = {listed({listed({Value(a2_94505), y02_94504}), listed({Value(a2_94505), Value(0.93)})}), TX(15650), Value(0.012)}; invoke(t244530, NM(156), SITE(160221), t244531, uint32_t(3)); }); });
} }
(void)({ const Value t244532 = p_94502; ({ const Value t244533[] = {Value((-0.1)), Value(0.93), add(w_94503, Value(0.2)), Value(0.06), ({ const Value t244534 = p_94502; ({ const Value t244535[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(15651)}), listed({Value(1.0), TX(15652)})}; invoke(t244534, NM(192), SITE(160222), t244535, uint32_t(6)); }); })}; invoke(t244532, NM(97), SITE(160223), t244533, uint32_t(5)); }); });
return undefined;
}
// function 154430
Value w17965(const Call& c) { (void)c;   const Value q2_94642 = c.fn->held_()[0];  Value p3_94653 = c[0]; 
return ({ Value t244959 = get(get(q2_94642, NM(815), SITE(160396)), NM(78), SITE(160397)); f4139(p3_94653, t244959, made(SHAPE(761), {Value(1.0)})); });
}
// live 154663
Value w18004(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94758 = c.fn->held_()[0];  Value p_94759 = c[0]; Value t_94760 = c[1]; 
(void)({ const Value t245188[] = {p_94759, get(q2_94758, NM(815), SITE(160505)), Value(6.4)}; call(G.auto_4900, undefined, t245188, uint32_t(3)); });
Value x_94761 = ({ const Value t245189[] = {Value((-0.9)), Value(2.35), ({ const Value t245190[] = {Value((num(t_94760) / 3.0))}; call(G.clamp49_4887, undefined, t245190, uint32_t(1)); })}; call(G.mix37_4888, undefined, t245189, uint32_t(3)); }); double r_94762 = 0.31; double flat9_94763 = (0.02 * Jmax(0.0, num(({ const Value t245191[] = {Value((num(x_94761) / r_94762))}; call(G.sin9_4891, undefined, t245191, uint32_t(1)); }))));
(void)({ const Value t245192[] = {p_94759, Value((num(x_94761) - 0.62)), get(q2_94758, NM(1), SITE(160506)), ({ Obj* t245193 = object(3); t245193->put(NM(93), t_94760); t245193->put(NM(85), Value(1.0)); copyInto(t245193, (less(t_94760, Value(3.0), 0) ? made(SHAPE(2513), {Value((num(x_94761) * 4.8)), Value(1.0), made(SHAPE(566), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_94760, Value(4.4), 0) ? made(SHAPE(793), {made(SHAPE(1256), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(793), {made(SHAPE(73), {listed({({ const Value t245194[] = {Value(0.4), Value(0.55), ({ const Value t245195[] = {t_94760, Value(4.4), Value(5.0)}; call(G.st3_4843, undefined, t245195, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245194, uint32_t(3)); }), ({ const Value t245196[] = {Value((-0.5)), Value(0.02), ({ const Value t245197[] = {t_94760, Value(4.4), Value(5.0)}; call(G.st3_4843, undefined, t245197, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245196, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t245193}; })}; call(G.man2_4896, undefined, t245192, uint32_t(4)); });
(void)({ const Value t245198 = p_94759; ({ const Value t245199[] = {x_94761, Value(0.3), Value(0.5), Value(0.04)}; invoke(t245198, NM(281), SITE(160507), t245199, uint32_t(4)); }); });
(void)({ const Value t245200 = p_94759; ({ const Value t245201[] = {x_94761, Value((r_94762 - flat9_94763)), Value(function(w18005, "", 1, {x_94761, Value(r_94762), t_94760}, 2))}; invoke(t245200, NM(404), SITE(160508), t245201, uint32_t(3)); }); });
return undefined;
}
// sum4 155392
Value w18135(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95080 = c[0]; 
return (truthy(get(c2_95080, NM(452), SITE(160955))) ? ({ Value t246139 = (truthy(get(c2_95080, NM(1964), SITE(160951))) ? TX(4406) : TX(26)); add(t246139, ({ const Value t246138[] = {get(c2_95080, NM(452), SITE(160952))}; call(G.___4932, undefined, t246138, uint32_t(1)); })); }) : (truthy(get(c2_95080, NM(1873), SITE(160954))) ? add(TX(4405), ({ const Value t246140[] = {get(c2_95080, NM(1873), SITE(160953))}; call(G.___4932, undefined, t246140, uint32_t(1)); })) : TX(26)));
}
// chips 155928
Value w18272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95363 = c[0]; 
return glue({TX(16080), ({ const Value t247257 = ({ const Value t247255 = l_95363; ({ const Value t247256[] = {Value(function(w18273, "", 1, {}, 2))}; invoke(t247255, NM(41), SITE(162135), t247256, uint32_t(1)); }); }); ({ const Value t247258[] = {TX(26)}; invoke(t247257, NM(42), SITE(162136), t247258, uint32_t(1)); }); }), TX(4392)});
}
// function 155938
Value w18279(const Call& c) { (void)c;     Value p_95379 = c[0]; Value k_95380 = c[1]; 
return (truthy(p_95379) ? listed({Value(((2.0 * num(k_95380)) + 2.0))}) : Value(array()));
}
// table 155951
Value w18288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95394 = c[0]; 
return made(SHAPE(2552), {TX(14461), listed({TX(2713)}), glue({TX(15989), ({ const Value t247329[] = {get(v_95394, NM(60), SITE(162230))}; call(G.h3_4931, undefined, t247329, uint32_t(1)); }), TX(4446), ({ const Value t247332 = ({ const Value t247330 = get(v_95394, NM(1508), SITE(162231)); ({ const Value t247331[] = {Value(function(w18289, "", 1, {}, 2))}; invoke(t247330, NM(41), SITE(162232), t247331, uint32_t(1)); }); }); ({ const Value t247333[] = {TX(26)}; invoke(t247332, NM(42), SITE(162233), t247333, uint32_t(1)); }); }), ({ const Value t247336 = ({ const Value t247334 = get(v_95394, NM(1847), SITE(162234)); ({ const Value t247335[] = {Value(function(w18291, "", 1, {self}, 2))}; invoke(t247334, NM(41), SITE(162235), t247335, uint32_t(1)); }); }); ({ const Value t247337[] = {TX(26)}; invoke(t247336, NM(42), SITE(162236), t247337, uint32_t(1)); }); })})});
}
// function 156948
Value w18406(const Call& c) { Globals& G = *now_; (void)c;     Value b_95516 = c[0]; Value i_95517 = c[1]; 
return ({ const Value t248070[] = {b_95516, Value(function(w18407, "", 0, {i_95517}, 2)), Value(function(w18408, "", 0, {}, 2))}; call(G.press2_5008, undefined, t248070, uint32_t(3)); });
}
// togDemo 157080
Value w18435(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_4966, NM(988), SITE(163030)), TX(2607))) {
{
Value t_95544 = get(G.host3_4947, NM(907), SITE(163031));
return ({ const Value t248183 = G.host3_4947; ({ const Value t248184[] = {TX(4494), made(SHAPE(55), {Value(((less(get(t_95544, NM(2276), SITE(163035)), Value(0.0), 1) || less(get(t_95544, NM(1739), SITE(163036)), Value(20.0), 0)) ? 0.0 : ({ Value t248187 = ({ const Value t248185 = G.U_107; ({ const Value t248186[] = {get(t_95544, NM(1739), SITE(163032))}; invoke(t248185, NM(141), SITE(163033), t248186, uint32_t(1)); }); }); (num(t248187) / num(get(G.U_107, NM(107), SITE(163034)))); })))})}; invoke(t248183, NM(2174), SITE(163037), t248184, uint32_t(2)); }); });
}
}
(void)({ Value t248189 = G.S36_4966; ({ const bool t248188 = !truthy(get(G.S36_4966, NM(2181), SITE(163038))); set(t248189, NM(2181), Value(t248188), SITE(163039)); t248188; }); });
if (truthy(({ const Value t248190 = get(G.S36_4966, NM(2181), SITE(163040)); !truthy(t248190) ? t248190 : Value(!less(get(get(G.host3_4947, NM(907), SITE(163041)), NM(2178), SITE(163042)), Value(0.0), 1)); }))) {
(void)({ const Value t248191 = G.host3_4947; ({ const Value t248192[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t248191, NM(2174), SITE(163043), t248192, uint32_t(2)); }); });
}
(void)({ const Value t248193 = G.host3_4947; ({ const Value t248194[] = {TX(2552), made(SHAPE(946), {Value(2.0), Value(num(get(G.S36_4966, NM(2181), SITE(163044))))})}; invoke(t248193, NM(2174), SITE(163045), t248194, uint32_t(2)); }); });
(void)f5411();
return undefined;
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
return (truthy(({ const Value t248502 = q2_95629; ({ const Value t248503[] = {TX(4483)}; invoke(t248502, NM(325), SITE(163367), t248503, uint32_t(1)); }); })) ? TX(16458) : element(({ const Value t248500 = q2_95629; ({ const Value t248501[] = {TX(102)}; invoke(t248500, NM(45), SITE(163366), t248501, uint32_t(1)); }); }), 0.0));
}
// display 157327
Value w18511(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248607[] = {made(SHAPE(2561), {({ Obj* t248608 = object(1); copyInto(t248608, G.DISPLAY_4963); Value{t248608}; }), ({ Obj* t248609 = object(2); copyInto(t248609, get(G.S36_4966, NM(2222), SITE(163455))); copyInto(t248609, ({ const Value t248610[] = {G.CONTROLS_4964, G.TOUCH_5118}; call(G.only_5119, undefined, t248610, uint32_t(2)); })); Value{t248609}; })})}; call(G.put4_5116, undefined, t248607, uint32_t(1)); });
(void)f5405();
return undefined;
}
// sky 157335
Value w18513(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t248617(G.SKYSET_5117); t248617.next();) { Value k_95653 = t248617.now();
(void)({ const Value t248618 = G.tour_5129; ({ const Value t248619[] = {k_95653, element(G.TOUR_4089, k_95653)}; invoke(t248618, NM(421), SITE(163459), t248619, uint32_t(2)); }); });
}
(void)({ const Value t248620 = G.tour_5129; invoke(t248620, NM(425), SITE(163460), nullptr, uint32_t(0)); });
return undefined;
}
// function 157622
Value w18556(const Call& c) { Globals& G = *now_; (void)c;      
Value b_95693 = ({ const Value t248921 = G.shEl_5091; ({ const Value t248922[] = {TX(16597)}; invoke(t248921, NM(2232), SITE(163727), t248922, uint32_t(1)); }); });
if (truthy(({ const Value t248924 = b_95693; !truthy(t248924) ? t248924 : ({ Value t248923 = G.isStd_5121; element(t248923, G.sheet8_5089); }); }))) {
(void)({ const Value t248927 = ({ const Value t248925 = G.isStd_5121; const Value t248926 = element(t248925, G.sheet8_5089); call(t248926, t248925, nullptr, uint32_t(0)); }); set(b_95693, NM(2250), t248927, SITE(163728)); t248927; });
}
return undefined;
}
// say4 158675
Value w18689(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95805 = restArgs(c, 0); 
(void)({ const Value t249371 = G.buf_5181; ({ const Value t249372[] = {q2_95805}; invoke(t249371, NM(5), SITE(164150), t249372, uint32_t(1)); }); });
for (Walk t249373(q2_95805); t249373.next();) { Value d_95806 = t249373.now();
if (truthy(({ Value t249375; t249375 = ({ const Value t249376 = d_95806; if (t249376.none()) goto L249374; get(t249376, NM(1626), SITE(164151)); }); L249374: t249375; }))) {
{
(void)({ const Value t249377 = G.move2_5182; ({ const Value t249378[] = {get(d_95806, NM(1626), SITE(164152))}; invoke(t249377, NM(5), SITE(164153), t249378, uint32_t(1)); }); });
(void)(G.open9_5179 = ({ Value t249379 = G.open9_5179; add(t249379, get(d_95806, NM(2892), SITE(164154))); }));
}
}
}
return undefined;
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f64, "shadows.js:34 lies"},
{(const void*)f132, "form.js:56 done"},
{(const void*)f194, "alpsview.js:13 chalet"},
{(const void*)w339, "road.js:48 function"},
{(const void*)w343, "road.js:49 function"},
{(const void*)f354, "road.js:165 seek"},
{(const void*)f403, "roadfine.js:12 houses"},
{(const void*)w743, "roadstop.js:36 function"},
{(const void*)w761, "roadstop.js:72 function"},
{(const void*)w782, "restplace.js:38 function"},
{(const void*)w848, "stationlocal.js:63 when"},
{(const void*)w879, "stationlocal.js:80 function"},
{(const void*)w927, "stationlocal.js:119 guest"},
{(const void*)g969, "stationlocal.js:137 function"}, {(const void*)w969, "stationlocal.js:137 function"},
{(const void*)w1043, "stationwild.js:19 function"},
{(const void*)g1048, "stationwild.js:21 function"}, {(const void*)w1048, "stationwild.js:21 function"},
{(const void*)g1126, "stationwild.js:56 function"}, {(const void*)w1126, "stationwild.js:56 function"},
{(const void*)w1238, "stationrest.js:71 function"},
{(const void*)g1254, "stationmoonrest.js:15 function"}, {(const void*)w1254, "stationmoonrest.js:15 function"},
{(const void*)g1265, "stationmoonrest.js:30 function"}, {(const void*)w1265, "stationmoonrest.js:30 function"},
{(const void*)w1290, "stationmoonrest.js:41 function"},
{(const void*)f1451, "carforms.js:383 patch2"},
{(const void*)w1520, "carart.js:1235 moveTo"},
{(const void*)w1574, "carart.js:1354 function"},
{(const void*)f1656, "groundwork.js:18 bare6"},
{(const void*)w1664, "groundwork.js:25 function"},
{(const void*)f1741, "roadpaint.js:82 done2"},
{(const void*)f1873, "roadview.js:201 clouds2"},
{(const void*)w2042, "roadview.js:579 function"},
{(const void*)w2096, "roadview.js:150 function"},
{(const void*)f2105, "roadview.js:159 beamOf"},
{(const void*)f2158, "roadview.js:265 shoreFrom"},
{(const void*)f2197, "roadview.js:702 lay3"},
{(const void*)f2241, "alpsland.js:68 full"},
{(const void*)f2287, "nevadaview.js:128 flush2"},
{(const void*)w2598, "asiaview.js:154 function"},
{(const void*)f2662, "asiaplaces.js:102 oldstreet"},
{(const void*)f2758, "floridaview.js:115 groves3"},
{(const void*)w2787, "floridaview.js:329 function"},
{(const void*)w2845, "floridacity.js:38 function"},
{(const void*)f2851, "moonlock.js:33 P14"},
{(const void*)f2908, "mooncity.js:45 edge5"},
{(const void*)f2914, "mooncity.js:56 falls"},
{(const void*)f3117, "moonlockview.js:51 live"},
{(const void*)w3193, "dreamview.js:56 r"},
{(const void*)w3198, "dreamview.js:88 function"},
{(const void*)w3296, "japantokyo.js:100 function"},
{(const void*)w3387, "japantowns.js:17 function"},
{(const void*)w3398, "japantowns.js:30 function"},
{(const void*)f3444, "japansights.js:86 kombinat"}, {(const void*)w3444, "japansights.js:86 kombinat"},
{(const void*)f3541, "mend.js:19 way2"},
{(const void*)f3847, "skin.js:28 big3"},
{(const void*)w3877, "solid.js:19 at"},
{(const void*)w3896, "solid.js:34 function"},
{(const void*)w3926, "solid.js:60 function"},
{(const void*)w4053, "traffic.js:152 function"},
{(const void*)f4070, "traffic.js:380 rack"},
{(const void*)f4092, "eight.js:5 line6"},
{(const void*)w4153, "shopwrecks.js:42 function"},
{(const void*)f4158, "shopwrecks.js:83 plane"}, {(const void*)w4158, "shopwrecks.js:83 plane"},
{(const void*)w4210, "garage.js:14 function"},
{(const void*)f4381, "career.js:185 makeCar"}, {(const void*)w4381, "career.js:185 makeCar"},
{(const void*)f4557, "career.js:828 upgrade"},
{(const void*)w4564, "career.js:841 function"},
{(const void*)w4574, "career.js:842 function"},
{(const void*)f4576, "career.js:843 row7"}, {(const void*)w4576, "career.js:843 row7"},
{(const void*)f4699, "shopunder.js:11 lying3"},
{(const void*)w4722, "shopunder.js:39 function"},
{(const void*)w4795, "shopollie.js:132 function"},
{(const void*)f4855, "shophome.js:13 plan7"}, {(const void*)w4855, "shophome.js:13 plan7"},
{(const void*)w4900, "shophome.js:64 function"},
{(const void*)w4927, "shophome.js:116 function"},
{(const void*)f4993, "shopshed.js:189 folds2"}, {(const void*)w4993, "shopshed.js:189 folds2"},
{(const void*)w5064, "shopshed.js:263 function"},
{(const void*)w5253, "shopvoice.js:79 function"},
{(const void*)w5268, "shopdeal.js:66 view"},
{(const void*)w5364, "main.js:44 function"},
{(const void*)w5433, "main.js:551 send"},
{(const void*)w5456, "report.js:13 way"},
{(const void*)w5461, "report.js:17 function"},
{(const void*)w5492, "report.js:47 function"},
{(const void*)w5553, "motion.js:85 road"},
{(const void*)w5573, "units.js:19 of"},
{(const void*)w5580, "tune.js:2 at"},
{(const void*)w5620, "draw.js:118 function"},
{(const void*)w5621, "draw.js:118 function"},
{(const void*)w5647, "draw.js:164 function"},
{(const void*)w5717, "dials2.js:53 back"},
{(const void*)w5755, "dials2.js:164 function"},
{(const void*)w5765, "dials2.js:187 function"},
{(const void*)w5923, "dials.js:108 point"},
{(const void*)w5985, "dials.js:264 live"},
{(const void*)w6032, "dials.js:349 live"},
{(const void*)w6075, "dials.js:389 back"},
{(const void*)w6271, "germanyview.js:116 far2"},
{(const void*)f6371, "alpsview.js:33 Y"},
{(const void*)w6521, "germanysights.js:102 bastion"},
{(const void*)w6542, "germanysights.js:137 farmstead"},
{(const void*)w6625, "germanyland.js:149 r"},
{(const void*)w6634, "germanyland.js:160 function"},
{(const void*)w6692, "germanylittles.js:54 hayracks"},
{(const void*)w6747, "europe.js:34 species"},
{(const void*)w6793, "roadcars.js:80 skis"},
{(const void*)w6916, "roadclose.js:76 do"},
{(const void*)w7178, "fauna.js:11 function"},
{(const void*)w7575, "pets.js:3 L4"},
{(const void*)w7643, "stationlife.js:109 function"},
{(const void*)w7742, "stationlife.js:235 dark"},
{(const void*)w7767, "stationlife.js:254 table"},
{(const void*)w7800, "stationlife.js:259 cart"},
{(const void*)w7885, "carforms.js:378 formsOf"},
{(const void*)w7936, "carart.js:1157 num3"},
{(const void*)w8008, "roadage.js:49 function"},
{(const void*)w8027, "roadage.js:69 lane"},
{(const void*)f8055, "roadage.js:92 someLane"}, {(const void*)w8055, "roadage.js:92 someLane"},
{(const void*)w8072, "roadage.js:122 function"},
{(const void*)w8154, "cloudpaint.js:163 function"},
{(const void*)w8344, "weatherview.js:63 function"},
{(const void*)w8409, "light.js:47 function"},
{(const void*)w8416, "light.js:145 street"},
{(const void*)w8485, "roadview.js:112 alike"},
{(const void*)f8534, "alpssights.js:46 way2"},
{(const void*)w8788, "nevadaview.js:8 function"},
{(const void*)w8808, "nevadaview.js:30 saguaro"},
{(const void*)w8892, "nevadaview.js:262 mustangs"},
{(const void*)w8920, "nevadaview.js:286 patrol"},
{(const void*)w8956, "nevadaland.js:11 mesa2"},
{(const void*)w8972, "nevadaland.js:28 function"},
{(const void*)w8975, "nevadaland.js:30 feather"},
{(const void*)w8994, "nevadaland.js:102 LIT3"},
{(const void*)w9032, "nevadaregions.js:14 function"},
{(const void*)w9038, "nevadaregions.js:37 function"},
{(const void*)w9076, "nevadasights.js:7 function"},
{(const void*)w9105, "nevadasights.js:40 function"},
{(const void*)w9167, "nevadasights.js:114 function"},
{(const void*)w9177, "nevadasights.js:128 function"},
{(const void*)w9250, "nevadalittles.js:44 lowjets"},
{(const void*)w9260, "nevadalittles.js:62 weaver"},
{(const void*)w9385, "nevadacity.js:30 lightball"},
{(const void*)w9444, "nevada.js:38 function"},
{(const void*)w9456, "africaplants.js:5 lobe"},
{(const void*)w9524, "africahouses.js:56 people"},
{(const void*)w9566, "africalittles.js:44 kudus"},
{(const void*)w9680, "africaview.js:47 function"},
{(const void*)f9729, "africaview.js:160 lit6"},
{(const void*)w9801, "africamarket.js:35 craft"},
{(const void*)w9905, "asiaview.js:228 function"},
{(const void*)w9993, "asiaview.js:418 shop"},
{(const void*)w10100, "asiaplaces.js:239 tapper"},
{(const void*)w10102, "asiaplaces.js:241 function"},
{(const void*)w10184, "africaplaces.js:164 desertwell"},
{(const void*)w10341, "asiabazaar.js:35 bikes"},
{(const void*)w10342, "asiabazaar.js:35 function"},
{(const void*)w10368, "asiabazaar.js:71 function"},
{(const void*)w10375, "asiabazaar.js:80 regions7"},
{(const void*)w10443, "floridaview.js:26 seagrape"},
{(const void*)w10504, "floridaview.js:176 shrimpers"},
{(const void*)w10515, "floridaview.js:190 bigorange"},
{(const void*)w10640, "floridaplaces.js:32 lagoon"},
{(const void*)w10688, "floridaplaces.js:181 dunewalk"},
{(const void*)w10717, "floridaplaces.js:209 function"},
{(const void*)w10903, "moonlock.js:12 function"},
{(const void*)w10995, "moontown.js:9 charOf"},
{(const void*)w11124, "mooncity.js:87 PLANTER"},
{(const void*)w11217, "moonlockview.js:123 lockFolk"},
{(const void*)w11253, "moonstation.js:6 kindOf4"},
{(const void*)w11261, "moonstation.js:41 function"},
{(const void*)w11394, "japankit.js:16 bon"},
{(const void*)w11829, "japan.js:91 function"},
{(const void*)f11932, "rails.js:70 side7"},
{(const void*)w11948, "stop.js:7 bay3"},
{(const void*)w12013, "moon.js:28 over"},
{(const void*)w12064, "moon.js:69 function"},
{(const void*)w12160, "moon.js:143 function"},
{(const void*)f12257, "moon.js:223 plate5"},
{(const void*)w12266, "moon.js:228 function"},
{(const void*)w12343, "loose.js:4 mix6"},
{(const void*)w12362, "meet.js:4 ROW5"},
{(const void*)w12370, "scene.js:18 constructor"},
{(const void*)f12546, "scene.js:206 foot7"},
{(const void*)w12551, "scene.js:213 at11"},
{(const void*)w12570, "scene.js:241 function"},
{(const void*)w12631, "pen.js:32 wheel"},
{(const void*)w12658, "traffic.js:10 ov"},
{(const void*)w12671, "traffic.js:37 below"},
{(const void*)w12715, "traffic.js:141 lid"},
{(const void*)w12794, "traffic.js:284 back"},
{(const void*)w12824, "traffic.js:325 nose"},
{(const void*)w12863, "traffic.js:414 first"},
{(const void*)w12882, "traffic.js:436 lamps"},
{(const void*)w12901, "traffic.js:470 function"},
{(const void*)w13043, "eight.js:4 function"},
{(const void*)w13049, "eight.js:13 function"},
{(const void*)w13071, "eight.js:224 rear"},
{(const void*)w13207, "young.js:560 front"},
{(const void*)w13219, "young.js:654 rear"},
{(const void*)w13336, "icons.js:160 dash"},
{(const void*)w13389, "cars3.js:27 horn"},
{(const void*)w13503, "groupc.js:170 front"},
{(const void*)w13582, "ends.js:5 COLOUR"},
{(const void*)w13797, "view.js:18 trail"},
{(const void*)w13823, "view.js:66 function"},
{(const void*)w13844, "view.js:105 body"},
{(const void*)w13920, "clocks.js:210 function"},
{(const void*)f13973, "room.js:12 at11"},
{(const void*)w13997, "room.js:41 roll"},
{(const void*)w14105, "cars2.js:57 door"},
{(const void*)w14180, "shopthings.js:1 ENGINES"},
{(const void*)w14368, "shopwrecks.js:72 plan"},
{(const void*)w14544, "scene.js:553 wreck"},
{(const void*)w14572, "scene.js:612 function"},
{(const void*)w14625, "crash.js:122 rider"},
{(const void*)w14789, "rival.js:18 add"},
{(const void*)w14820, "crowd.js:141 function"},
{(const void*)w14966, "surroundlife.js:75 function"},
{(const void*)w14971, "surroundlife.js:80 function"},
{(const void*)w15011, "surroundlife.js:122 function"},
{(const void*)w15137, "surround.js:45 function"},
{(const void*)w15141, "surround.js:49 function"},
{(const void*)w15155, "surround.js:63 function"},
{(const void*)w15273, "surround.js:177 clear"},
{(const void*)w15348, "surround.js:293 function"},
{(const void*)w15396, "station.js:127 function"},
{(const void*)w15469, "radio.js:28 clock6"},
{(const void*)w15514, "announcer.js:49 has"},
{(const void*)w15556, "stage.js:24 function"},
{(const void*)w15637, "venue.js:48 clouds"},
{(const void*)w15639, "venue.js:58 stands"},
{(const void*)w15647, "venue.js:70 pools"},
{(const void*)w15660, "roaddock.js:21 function"},
{(const void*)w15675, "roadfeel.js:7 constructor"},
{(const void*)w15766, "tour.js:181 function"},
{(const void*)w15815, "rumble.js:26 step"},
{(const void*)w15850, "career.js:107 grown"},
{(const void*)w15880, "career.js:202 sprayPrice"},
{(const void*)w15942, "career.js:325 jobsNow"},
{(const void*)w15975, "career.js:449 text"},
{(const void*)w16022, "career.js:462 title"},
{(const void*)w16194, "career.js:873 function"},
{(const void*)w16254, "career.js:918 function"},
{(const void*)w16260, "career.js:920 function"},
{(const void*)w16296, "career.js:946 function"},
{(const void*)w16372, "careerrun.js:100 hear"},
{(const void*)w16388, "shopyard.js:4 mixc9"},
{(const void*)w16418, "shoprudy.js:69 function"},
{(const void*)w16432, "shoprudy.js:74 function"},
{(const void*)w16588, "shopollie.js:82 posts2"},
{(const void*)w16649, "shopollie.js:148 slung"},
{(const void*)w16656, "shopollie.js:151 handchain"},
{(const void*)w16692, "shopollie.js:184 function"},
{(const void*)w16731, "shophome.js:1 rest"},
{(const void*)w16756, "shopdrive.js:7 hex11"},
{(const void*)w16782, "shopdrive.js:65 function"},
{(const void*)w16796, "shophome.js:6 fits2"},
{(const void*)w16887, "shophome.js:131 at"},
{(const void*)w16942, "shopshed.js:35 half3"},
{(const void*)w17012, "shopshed.js:109 view"},
{(const void*)w17024, "shopshed.js:114 play"},
{(const void*)w17089, "shopacts.js:170 gearbox"},
{(const void*)w17095, "shoplines.js:37 about"},
{(const void*)w17163, "shoplife.js:36 function"},
{(const void*)w17199, "shoplife.js:47 at"},
{(const void*)w17231, "shoplife.js:70 seeded"},
{(const void*)w17345, "shop.js:57 function"},
{(const void*)w17347, "shop.js:57 function"},
{(const void*)w17473, "shopdeal.js:43 back"},
{(const void*)w17514, "shopbig.js:5 puff2"},
{(const void*)w17552, "shopfilm.js:37 hold"},
{(const void*)w17620, "firstplaces.js:93 function"},
{(const void*)w17664, "firstplaces.js:161 over"},
{(const void*)w17675, "firstevening.js:28 function"},
{(const void*)w17692, "firstevening.js:51 skip"},
{(const void*)w17751, "firstevening.js:167 function"},
{(const void*)f17757, "firstevening.js:173 land"},
{(const void*)w17776, "firstevening.js:184 sheet9"},
{(const void*)w17847, "tin.js:109 function"},
{(const void*)w17859, "lastweek.js:28 bake"},
{(const void*)w17916, "weekcard.js:48 bar2"},
{(const void*)w17965, "weekcard.js:99 function"},
{(const void*)w18004, "weekcard.js:124 live"},
{(const void*)w18135, "careerview.js:62 sum4"},
{(const void*)w18272, "careerview.js:229 chips"},
{(const void*)w18279, "careerview.js:235 function"},
{(const void*)w18288, "careerview.js:240 table"},
{(const void*)w18406, "main.js:237 function"},
{(const void*)w18435, "main.js:257 togDemo"},
{(const void*)w18477, "main.js:304 function"},
{(const void*)w18486, "main.js:310 function"},
{(const void*)w18493, "main.js:312 function"},
{(const void*)w18511, "main.js:334 display"},
{(const void*)w18513, "main.js:334 sky"},
{(const void*)w18556, "main.js:376 function"},
{(const void*)w18689, "makerwork.js:3 say4"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
