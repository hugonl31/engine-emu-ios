#include "game.hpp"
// function 9196
Value w28(const Call& c) { (void)c;   const Value side7_7200 = c.fn->held_()[0]; const Value X_7199 = c.fn->held_()[1];  Value q2_7201 = c[0]; 
return Value((equal(get(q2_7201, NM(84), SITE(177)), side7_7200) && (std::fabs((num(get(q2_7201, NM(83), SITE(178))) - num(X_7199))) < 7.0)));
}
// function 10320
Value w113(const Call& c) { (void)c;   const Value t_7849 = c.fn->held_()[0]; const Value o_7846 = c.fn->held_()[1]; const Value m3_7847 = c.fn->held_()[2]; const Value e_7848 = c.fn->held_()[3];  Value i_7850 = c[0]; 
return Value(({ double t1100 = ({ double t1098 = ({ double t1095 = Jpow((1.0 - num(t_7849)), 2.0); (t1095 * num(element(o_7846, i_7850))); }); (t1098 + ({ double t1097 = ({ double t1096 = (2.0 * num(t_7849)); (t1096 * (1.0 - num(t_7849))); }); (t1097 * num(element(m3_7847, i_7850))); })); }); (t1100 + ({ double t1099 = (num(t_7849) * num(t_7849)); (t1099 * num(element(e_7848, i_7850))); })); }));
}
// lamps 10580
Value w150(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7924 = c.fn->held_()[0]; const Value X_7932 = c.fn->held_()[1]; const Value Y_7933 = c.fn->held_()[2]; const Value c2_7921 = c.fn->held_()[3]; const Value css12_7922 = c.fn->held_()[4]; const Value x_7928 = c.fn->held_()[5]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7926 = num(c.fn->held_()[7]); const Value dir_7927 = c.fn->held_()[8]; const double y_7929 = num(c.fn->held_()[9]);  Value n3_8068 = c[0]; Value at14_8069 = c[1]; Value t1377 = c[2]; if (t1377.undef()) t1377 = Value(1.5); Value r_8070 = t1377; Value t1378 = c[3]; if (t1378.undef()) t1378 = G.WARM4_394; Value q2_8071 = t1378; Value t1379 = c[4]; if (t1379.undef()) t1379 = Value(0.4); Value p_8072 = t1379; 
Value v_8073 = ({ const Value t1380 = L3_7924; ({ const Value t1381[] = {p_8072, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1380, NM(101), SITE(889), t1381, uint32_t(4)); }); }); Value l_8074 = Value(array());
{ double k_8075 = 0.0;
for (; less(Value(k_8075), n3_8068, 0); (k_8075 = (k_8075 + 1.0))) {
{
const Value t1384 = listOf(({ const Value t1383[] = {Value(k_8075)}; call(at14_8069, undefined, t1383, uint32_t(1)); })); Value a2_8076 = element(t1384, 0.0); Value b_8077 = element(t1384, 1.0); Value al_8078 = element(t1384, 2.0); double e_8079 = Jround((num(({ const Value t1385[] = {Value((num(v_8073) * num(al_8078)))}; call(G.clamp4_222, undefined, t1385, uint32_t(1)); })) * 20.0));
if (truthy(e_8079)) {
(void)({ const Value t1389 = ({ const Value t1387 = l_8074; const Value t1388 = Value(e_8079); Value t1386 = element(t1387, t1388); if (!truthy(t1386)) { t1386 = Value(array()); put(t1387, t1388, t1386); } t1386; }); ({ const Value t1390[] = {Value(({ Value t1391 = f127(a2_8076, x_7928, ox_7938, m3_7926, dir_7927); (num(t1391) - (num(r_8070) / 2.0)); })), Value(({ double t1392 = f128(b_8077, y_7929, m3_7926); (t1392 - (num(r_8070) / 2.0)); }))}; invoke(t1389, NM(2), SITE(890), t1390, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1393 = l_8074; ({ const Value t1394[] = {Value(function(w151, "", 2, {c2_7921, r_8070, css12_7922, q2_8071}, 2))}; invoke(t1393, NM(21), SITE(891), t1394, uint32_t(1)); }); });
return undefined;
}
// function 11519
Value w184(const Call& c) { (void)c;   const Value c2_8408 = c.fn->held_()[0];  Value p_8467 = c[0]; Value i_8468 = c[1]; 
return ({ const Value t2246 = c2_8408; const Value t2247 = element(t2246, (truthy(i_8468) ? TX(102) : TX(103))); ({ const Value t2248[] = {element(p_8467, 2.0), element(p_8467, 3.0)}; call(t2247, t2246, t2248, uint32_t(2)); }); });
}
// cathedral 12675
Value f220(Value K_8765, Value T4_8766, Value seed2_8767) { Globals& G = *now_; 
Value P14_8768 = f126(K_8765, ({ const Value t2733[] = {K_8765, ({ Obj* t2734 = object(2); copyInto(t2734, T4_8766); t2734->put(NM(108), ({ const Value t2735 = get(T4_8766, NM(108), SITE(1771)); truthy(t2735) ? t2735 : Value(150.0); })); Value{t2734}; })}; call(G.lit3_519, undefined, t2733, uint32_t(2)); }), undefined); Value s2_8769 = ({ const Value t2736[] = {Value(0.94)}; call(G.stone_520, undefined, t2736, uint32_t(1)); }); Value glass3_8770 = ({ const Value t2737[] = {K_8765}; call(G.windowsLit_518, undefined, t2737, uint32_t(1)); }); Value S210_8771 = ({ const Value t2738[] = {Value(0.8)}; call(G.stone_520, undefined, t2738, uint32_t(1)); });
(void)({ const Value t2743 = ({ const Value t2739 = K_8765; ({ const Value t2740[] = {({ const Value t2741 = K_8765; ({ const Value t2742[] = {get(get(K_8765, NM(171), SITE(1772)), NM(78), SITE(1773)), G.BLACK2_395, Value(0.4)}; invoke(t2741, NM(234), SITE(1774), t2742, uint32_t(3)); }); }), Value(0.5)}; invoke(t2739, NM(233), SITE(1775), t2740, uint32_t(2)); }); }); set(P14_8768, NM(358), t2743, SITE(1776)); t2743; });
(void)f218(K_8765, P14_8768, 6.0, 27.0, 157.0, ({ const Value t2744[] = {Value(0.86)}; call(G.stone_520, undefined, t2744, uint32_t(1)); }));
(void)({ const Value t2745 = P14_8768; ({ const Value t2746[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_8769}; invoke(t2745, NM(82), SITE(1777), t2746, uint32_t(5)); }); });
(void)({ const Value t2747 = P14_8768; ({ const Value t2748[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t2749 = P14_8768; ({ const Value t2750[] = {G.LEAD2_512}; invoke(t2749, NM(249), SITE(1778), t2750, uint32_t(1)); }); })}; invoke(t2747, NM(245), SITE(1779), t2748, uint32_t(2)); }); });
if (less(get(P14_8768, NM(235), SITE(1780)), Value(0.8), 1)) {
(void)({ const Value t2751 = P14_8768; ({ const Value t2752[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P14_8768, NM(235), SITE(1781))))))}; invoke(t2751, NM(246), SITE(1782), t2752, uint32_t(3)); }); });
}
Value l_8772 = Value(array()); Value pin_8773 = Value(array()); Value fly3_8774 = Value(array());
{ double e_8775 = 0.0;
for (; (e_8775 < 13.0); (e_8775 = (e_8775 + 1.0))) {
{
double a2_8776 = (36.0 + (e_8775 * 7.4));
if (((a2_8776 > 71.0) && (a2_8776 < 92.0))) {
continue;
}
(void)({ const Value t2754 = l_8772; ({ const Value t2755[] = {listed({Value((a2_8776 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t2754, NM(2), SITE(1783), t2755, uint32_t(1)); }); });
if (less(get(P14_8768, NM(235), SITE(1784)), Value(1.4), 1)) {
(void)({ const Value t2756 = l_8772; ({ const Value t2757[] = {listed({Value((a2_8776 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t2756, NM(2), SITE(1785), t2757, uint32_t(1)); }); });
}
(void)({ const Value t2758 = pin_8773; ({ const Value t2759[] = {listed({Value(a2_8776), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t2758, NM(2), SITE(1786), t2759, uint32_t(1)); }); });
(void)({ const Value t2760 = fly3_8774; ({ const Value t2761[] = {listed({listed({Value(a2_8776), Value(34.0)}), listed({Value((a2_8776 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_8776 - 0.1)), Value(28.0)}), listed({Value((a2_8776 + 0.2)), Value(38.0)})})}; invoke(t2760, NM(2), SITE(1787), t2761, uint32_t(2)); }); });
}
} }
(void)({ const Value t2762[] = {P14_8768, l_8772, glass3_8770}; call(G.arches_516, undefined, t2762, uint32_t(3)); });
(void)({ const Value t2763 = P14_8768; ({ const Value t2764[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_8769}; invoke(t2763, NM(82), SITE(1788), t2764, uint32_t(5)); }); });
(void)({ const Value t2765 = P14_8768; ({ const Value t2766[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t2767 = P14_8768; ({ const Value t2768[] = {G.LEAD2_512}; invoke(t2767, NM(249), SITE(1789), t2768, uint32_t(1)); }); })}; invoke(t2765, NM(245), SITE(1790), t2766, uint32_t(2)); }); });
(void)({ const Value t2769[] = {P14_8768, (truthy(lengthOf(({ const Value t2774 = l_8772; ({ const Value t2775[] = {Value(function(w221, "", 1, {}, 2))}; invoke(t2774, NM(52), SITE(1794), t2775, uint32_t(1)); }); }), SITE(1795))) ? ({ const Value t2770 = l_8772; ({ const Value t2771[] = {Value(function(w222, "", 1, {}, 2))}; invoke(t2770, NM(52), SITE(1791), t2771, uint32_t(1)); }); }) : ({ const Value t2772 = global(NM(154), SITE(1792)); ({ const Value t2773[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w223, "", 2, {}, 2))}; invoke(t2772, NM(100), SITE(1793), t2773, uint32_t(2)); }); })), glass3_8770}; call(G.arches_516, undefined, t2769, uint32_t(3)); });
{ double e_8781 = 0.0;
for (; (e_8781 < 13.0); (e_8781 = (e_8781 + 1.0))) {
{
double a2_8782 = (36.0 + (e_8781 * 7.4));
if (((a2_8782 > 71.0) && (a2_8782 < 92.0))) {
continue;
}
(void)({ const Value t2777 = P14_8768; ({ const Value t2778[] = {Value((a2_8782 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_8769, Value(less(get(P14_8768, NM(235), SITE(1796)), Value(1.2), 1))}; invoke(t2777, NM(82), SITE(1797), t2778, uint32_t(6)); }); });
}
} }
(void)({ const Value t2779 = P14_8768; ({ const Value t2780[] = {fly3_8774, S210_8771, Value(Jmax(1.2, (0.8 * num(get(P14_8768, NM(235), SITE(1798))))))}; invoke(t2779, NM(246), SITE(1799), t2780, uint32_t(3)); }); });
(void)({ const Value t2781[] = {P14_8768, pin_8773, S210_8771}; call(G.spikes_517, undefined, t2781, uint32_t(3)); });
(void)({ const Value t2782 = P14_8768; ({ const Value t2783[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_8769}; invoke(t2782, NM(82), SITE(1800), t2783, uint32_t(5)); }); });
(void)({ const Value t2784 = P14_8768; ({ const Value t2785[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_8769}; invoke(t2784, NM(245), SITE(1801), t2785, uint32_t(2)); }); });
(void)({ const Value t2786[] = {P14_8768, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_8770}; call(G.arches_516, undefined, t2786, uint32_t(3)); });
(void)({ const Value t2787[] = {P14_8768, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_8771}; call(G.spikes_517, undefined, t2787, uint32_t(3)); });
if (less(get(P14_8768, NM(235), SITE(1802)), Value(1.2), 1)) {
{
(void)({ const Value t2788 = P14_8768; ({ const Value t2789[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_8771, Value(1.2)}; invoke(t2788, NM(246), SITE(1803), t2789, uint32_t(3)); }); });
(void)({ const Value t2790 = P14_8768; ({ const Value t2791[] = {Value(82.5), Value(52.0), Value(3.0), glass3_8770}; invoke(t2790, NM(231), SITE(1804), t2791, uint32_t(4)); }); });
}
}
(void)({ const Value t2792 = P14_8768; ({ const Value t2793[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_8769}; invoke(t2792, NM(245), SITE(1805), t2793, uint32_t(2)); }); });
(void)({ const Value t2794 = P14_8768; ({ const Value t2795[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t2796 = P14_8768; ({ const Value t2797[] = {G.LEAD2_512}; invoke(t2796, NM(249), SITE(1806), t2797, uint32_t(1)); }); })}; invoke(t2794, NM(245), SITE(1807), t2795, uint32_t(2)); }); });
(void)({ const Value t2798[] = {P14_8768, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_8770}; call(G.arches_516, undefined, t2798, uint32_t(3)); });
(void)({ const Value t2799 = P14_8768; ({ const Value t2800[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_8769}; invoke(t2799, NM(245), SITE(1808), t2800, uint32_t(2)); }); });
(void)({ const Value t2801[] = {P14_8768, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_8770}; call(G.arches_516, undefined, t2801, uint32_t(3)); });
(void)({ const Value t2802[] = {P14_8768, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_8771}; call(G.spikes_517, undefined, t2802, uint32_t(3)); });
(void)({ const Value t2803 = P14_8768; ({ const Value t2804[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_512}; invoke(t2803, NM(245), SITE(1809), t2804, uint32_t(2)); }); });
(void)({ const Value t2805[] = {P14_8768, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_512}; call(G.spikes_517, undefined, t2805, uint32_t(3)); });
(void)f218(K_8765, P14_8768, 0.0, 29.0, 157.0, s2_8769);
(void)({ const Value t2806 = P14_8768; ({ const Value t2807[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_8769}; invoke(t2806, NM(82), SITE(1810), t2807, uint32_t(5)); }); });
(void)({ const Value t2808[] = {P14_8768, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_8771}; call(G.spikes_517, undefined, t2808, uint32_t(3)); });
(void)({ seed2_8767; undefined; });
return undefined;
}
// name 19299
Value w333(const Call& c) { (void)c;   const Value r_9496 = c.fn->held_()[0]; const Value c2_9494 = c.fn->held_()[1]; Box* NAMES13_9431 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f367(r_9496, get(c2_9494, NM(89), SITE(3063)), NAMES13_9431);
}
// tubes 20104
Value f469(Value c2_10267, Value l_10268, Value T4_10269, Value paint4_10270, Value w_10271) { Globals& G = *now_; 
(void)({ const Value t5811 = TX(82); set(c2_10267, NM(157), t5811, SITE(3748)); t5811; });
for (Walk t5812(l_10268); t5812.next();) { const Value t5813 = listOf(t5812.now()); Value a2_10272 = element(t5813, 0.0); Value b_10273 = element(t5813, 1.0); Value x_10274 = element(t5813, 2.0); Value y_10275 = element(t5813, 3.0); Value t_10276 = element(t5813, 4.0); Value col_10277 = element(t5813, 5.0);
{
(void)({ const Value t5815 = (truthy(col_10277) ? ({ const Value t5814[] = {col_10277}; call(T4_10269, undefined, t5814, uint32_t(1)); }) : paint4_10270); set(c2_10267, NM(158), t5815, SITE(3749)); t5815; });
(void)({ const Value t5817 = ({ const Value t5816[] = {t_10276, Value((num(w_10271) * 0.9))}; call(G.max_687, undefined, t5816, uint32_t(2)); }); set(c2_10267, NM(162), t5817, SITE(3750)); t5817; });
(void)({ const Value t5818[] = {c2_10267, listed({listed({a2_10272, b_10273}), listed({x_10274, y_10275})})}; call(G.line2_699, undefined, t5818, uint32_t(2)); });
(void)({ const Value t5819 = c2_10267; invoke(t5819, NM(163), SITE(3751), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fish 25802
Value w607(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10980 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4];   
(void)({ const Value t7973 = c2_10980; invoke(t7973, NM(159), SITE(5351), nullptr, uint32_t(0)); });
(void)({ const Value t7974 = c2_10980; ({ const Value t7975[] = {add(x_10991, Value(0.02)), Value((num(y_10992) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7974, NM(160), SITE(5352), t7975, uint32_t(7)); }); });
(void)({ const Value t7977 = ({ const Value t7976[] = {TX(391)}; call(tint4_10983, undefined, t7976, uint32_t(1)); }); set(c2_10980, NM(25), t7977, SITE(5353)); t7977; });
(void)({ const Value t7978 = c2_10980; invoke(t7978, NM(161), SITE(5354), nullptr, uint32_t(0)); });
(void)({ const Value t7979[] = {listed({listed({Value((num(x_10991) - 0.05)), Value((num(y_10992) - 0.5))}), listed({add(x_10991, Value(0.09)), Value((num(y_10992) - 0.5))}), listed({add(x_10991, Value(0.02)), Value((num(y_10992) - 0.38))})}), ({ const Value t7980[] = {TX(391)}; call(tint4_10983, undefined, t7980, uint32_t(1)); })}; call(area5_10986, undefined, t7979, uint32_t(2)); });
return undefined;
}
// part 28374
Value f726(Value key7_11792, Value box10_11793, Value f3_11794, Box* c2_11745, Value base10_11753, Value fine_11755, Value near13_11754, Value close3_11756, Value al_11757, Box* A3_11769, Value K_11750) { Globals& G = *now_; 
return ({ const Value t11167[] = {c2_11745->v, add(add(add(add(add(key7_11792, TX(600)), base10_11753), fine_11755), near13_11754), close3_11756), box10_11793, Value(function(w727, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11745), 0), al_11757, Value(reinterpret_cast<uint64_t>(A3_11769), 0), K_11750, f3_11794}, 2))}; call(G.still4_888, undefined, t11167, uint32_t(4)); });
}
// function 29900
Value w778(const Call& c) { (void)c;   const Value a2_12202 = c.fn->held_()[0]; const Value H6_12201 = c.fn->held_()[1];  Value __12228 = c[0]; Value e_12229 = c[1]; 
return listed({listed({add(a2_12202, Value((num(add(e_12229, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_12202, Value((num(add(e_12229, Value(1.0))) * 1.4))), H6_12201})});
}
// X 30206
Value w810(const Call& c) { (void)c;   const Value PX_12418 = c.fn->held_()[0]; const Value i_12411 = c.fn->held_()[1]; const Value z_12425 = c.fn->held_()[2];  Value x_12427 = c[0]; 
return ({ const Value t12783[] = {add(get(i_12411, NM(77), SITE(8193)), x_12427), z_12425}; call(PX_12418, undefined, t12783, uint32_t(2)); });
}
// function 31667
static Sleeper g931(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12938 = c[0]; 
Value o_12939 = ({ const Value t14396 = S37_12938; ({ const Value t14397[] = {TX(672), ({ const Value t14398 = S37_12938; ({ const Value t14399[] = {TX(12), TX(9)}; invoke(t14398, NM(919), SITE(9152), t14399, uint32_t(2)); }); })}; invoke(t14396, NM(920), SITE(9153), t14397, uint32_t(2)); }); }); Value d_12940 = ({ const Value t14400 = S37_12938; ({ const Value t14401[] = {TX(956), o_12939, made(SHAPE(193), {TX(685), TX(957), Value(1.45)})}; invoke(t14400, NM(921), SITE(9154), t14401, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14402 = o_12939; ({ const Value t14403[] = {get(S37_12938, NM(7), SITE(9155)), get(S37_12938, NM(108), SITE(9156))}; invoke(t14402, NM(918), SITE(9157), t14403, uint32_t(2)); }); })});
(void)({ const Value t14404[] = {S37_12938, d_12940, Value((-14.0))}; call(G.bark_1131, undefined, t14404, uint32_t(3)); });
(void)({ const bool t14405 = true; set(d_12940, NM(923), Value(t14405), SITE(9158)); t14405; });
(void)({ const bool t14406 = true; set(d_12940, NM(764), Value(t14406), SITE(9159)); t14406; });
Value k_12941 = ({ const Value t14407[] = {S37_12938, listed({TX(944), TX(721)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1109, undefined, t14407, uint32_t(5)); });
(void)(co_await Each{({ const Value t14408 = S37_12938; ({ Arr* t14409 = array(1); spread(t14409, ({ const Value t14410 = k_12941; ({ const Value t14411[] = {Value(function(w932, "", 2, {d_12940, S37_12938}, 2))}; invoke(t14410, NM(16), SITE(9160), t14411, uint32_t(1)); }); })); const Value t14409r = invoke(t14408, NM(270), SITE(9161), t14409->a, uint32_t(t14409->n)); keep(t14409); t14409r; }); })});
(void)({ const Value t14412 = k_12941; ({ const Value t14413[] = {Value(function(w933, "", 1, {}, 2))}; invoke(t14412, NM(21), SITE(9162), t14413, uint32_t(1)); }); });
(void)({ const Value t14414 = S37_12938; ({ const Value t14415[] = {TX(958), Value((-18.0)), element(k_12941, 0.0)}; invoke(t14414, NM(902), SITE(9163), t14415, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14416 = S37_12938; ({ Arr* t14417 = array(1); spread(t14417, ({ const Value t14418 = k_12941; ({ const Value t14419[] = {Value(function(w934, "", 1, {S37_12938}, 2))}; invoke(t14418, NM(16), SITE(9164), t14419, uint32_t(1)); }); })); const Value t14417r = invoke(t14416, NM(270), SITE(9165), t14417->a, uint32_t(t14417->n)); keep(t14417); t14417r; }); })});
(void)({ const bool t14420 = false; set(d_12940, NM(764), Value(t14420), SITE(9166)); t14420; });
(void)({ const bool t14421 = false; set(d_12940, NM(923), Value(t14421), SITE(9167)); t14421; });
(void)(co_await Each{({ const Value t14422 = S37_12938; ({ Arr* t14423 = array(1); spread(t14423, ({ const Value t14424 = k_12941; ({ const Value t14425[] = {Value(function(w935, "", 1, {}, 2))}; invoke(t14424, NM(16), SITE(9168), t14425, uint32_t(1)); }); })); const Value t14423r = invoke(t14422, NM(270), SITE(9169), t14423->a, uint32_t(t14423->n)); keep(t14423); t14423r; }); })});
(void)({ const Value t14426 = S37_12938; ({ const Value t14427[] = {({ const Value t14428 = element(k_12941, 0.0); ({ const Value t14429[] = {Value(1.0)}; invoke(t14428, NM(924), SITE(9170), t14429, uint32_t(1)); }); })}; invoke(t14426, NM(317), SITE(9171), t14427, uint32_t(1)); }); });
(void)({ const Value t14430 = S37_12938; ({ const Value t14431[] = {({ const Value t14432 = element(k_12941, 1.0); ({ const Value t14433[] = {Value(1.0)}; invoke(t14432, NM(924), SITE(9172), t14433, uint32_t(1)); }); })}; invoke(t14430, NM(317), SITE(9173), t14431, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14434 = o_12939; ({ const Value t14435[] = {Value((-1.0))}; invoke(t14434, NM(924), SITE(9174), t14435, uint32_t(1)); }); })});
co_return undefined;
}
Value w931(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g931(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31674
Value w932(const Call& c) { (void)c;   const Value d_12940 = c.fn->held_()[0]; const Value S37_12938 = c.fn->held_()[1];  Value a2_12942 = c[0]; Value i_12943 = c[1]; 
return ({ const Value t14436 = a2_12942; ({ const Value t14437[] = {({ Value t14438 = add(get(d_12940, NM(7), SITE(9175)), Value(0.8)); add(t14438, Value((num(i_12943) * 0.6))); }), get(S37_12938, NM(108), SITE(9176)), made(SHAPE(191), {Value(true)})}; invoke(t14436, NM(918), SITE(9177), t14437, uint32_t(3)); }); });
}
// function 31753
Value w955(const Call& c) { (void)c;     Value q2_12981 = c[0]; 
return get(q2_12981, NM(860), SITE(9289));
}
// function 32055
static Sleeper g997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13072 = c[0]; 
Value kind3_13073 = (equal(get(get(S37_13072, NM(939), SITE(9717)), NM(78), SITE(9718)), TX(33)) ? TX(1020) : (equal(get(get(S37_13072, NM(939), SITE(9715)), NM(78), SITE(9716)), TX(34)) ? TX(1021) : TX(1022))); Value t_13074 = ({ const Value t15233 = S37_13072; ({ const Value t15234[] = {kind3_13073, null, made(SHAPE(197), {Value((num(get(S37_13072, NM(7), SITE(9719))) - 1.2)), get(S37_13072, NM(108), SITE(9720))})}; invoke(t15233, NM(921), SITE(9721), t15234, uint32_t(3)); }); });
(void)({ const double t15235 = 1.0; set(t_13074, NM(114), Value(t15235), SITE(9722)); t15235; });
(void)({ const bool t15236 = true; set(t_13074, NM(470), Value(t15236), SITE(9723)); t15236; });
Value go4_13075 = ({ const Value t15237 = S37_13072; ({ const Value t15238[] = {({ const Value t15239 = t_13074; ({ const Value t15240[] = {add(get(S37_13072, NM(7), SITE(9724)), Value(0.6)), get(S37_13072, NM(108), SITE(9725)), made(SHAPE(181), {Value(0.1)})}; invoke(t15239, NM(918), SITE(9726), t15240, uint32_t(3)); }); })}; invoke(t15237, NM(317), SITE(9727), t15238, uint32_t(1)); }); });
Value a2_13076 = ({ const Value t15241 = S37_13072; ({ const Value t15242[] = {TX(684), TX(9)}; invoke(t15241, NM(920), SITE(9728), t15242, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15243 = a2_13076; ({ const Value t15244[] = {add(get(S37_13072, NM(7), SITE(9729)), Value(1.9)), get(S37_13072, NM(108), SITE(9730))}; invoke(t15243, NM(918), SITE(9731), t15244, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15245 = a2_13076; ({ const Value t15246[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15245, NM(922), SITE(9732), t15246, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15247 = a2_13076; ({ const Value t15248[] = {add(get(t_13074, NM(7), SITE(9733)), Value(0.6)), get(S37_13072, NM(108), SITE(9734))}; invoke(t15247, NM(918), SITE(9735), t15248, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15249 = a2_13076; ({ const Value t15250[] = {TX(789), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15249, NM(922), SITE(9736), t15250, uint32_t(3)); }); })});
(void)({ const bool t15251 = true; set(go4_13075, NM(860), Value(t15251), SITE(9737)); t15251; });
(void)({ const Value t15252 = get(go4_13075, NM(942), SITE(9738)); invoke(t15252, NM(943), SITE(9739), nullptr, uint32_t(0)); });
(void)({ const Value t15253 = t_13074; invoke(t15253, NM(523), SITE(9740), nullptr, uint32_t(0)); });
(void)({ const double t15254 = 0.75; set(t_13074, NM(635), Value(t15254), SITE(9741)); t15254; });
(void)({ const double t15255 = (num(get(a2_13076, NM(7), SITE(9742))) - 0.3); set(t_13074, NM(7), Value(t15255), SITE(9743)); t15255; });
(void)({ const Value t15257 = ({ const Value t15256 = TX(919); set(a2_13076, NM(458), t15256, SITE(9744)); t15256; }); set(a2_13076, NM(113), t15257, SITE(9745)); t15257; });
Value carry_13077 = ({ const Value t15258 = S37_13072; ({ const Value t15259[] = {({ const Value t15260 = Value(function(w998, "", 0, {t_13074, a2_13076}, 0)); call(t15260, undefined, nullptr, uint32_t(0)); })}; invoke(t15258, NM(317), SITE(9746), t15259, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15261 = a2_13076; ({ const Value t15262[] = {add(get(S37_13072, NM(7), SITE(9747)), Value(3.2)), get(S37_13072, NM(108), SITE(9748)), made(SHAPE(202), {Value(0.8), Value(true)})}; invoke(t15261, NM(918), SITE(9749), t15262, uint32_t(3)); }); })});
(void)({ const double t15263 = 0.0; set(a2_13076, NM(458), Value(t15263), SITE(9750)); t15263; });
(void)({ const double t15264 = 0.0; set(t_13074, NM(635), Value(t15264), SITE(9751)); t15264; });
(void)({ carry_13077; undefined; });
(void)(co_await Each{({ const Value t15265 = a2_13076; ({ const Value t15266[] = {TX(789), Value(1.5)}; invoke(t15265, NM(922), SITE(9752), t15266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15267 = a2_13076; ({ const Value t15268[] = {TX(959), Value(2.0)}; invoke(t15267, NM(922), SITE(9753), t15268, uint32_t(2)); }); })});
(void)({ const Value t15269 = S37_13072; ({ const Value t15270[] = {({ const Value t15271 = a2_13076; ({ const Value t15272[] = {Value((-1.0))}; invoke(t15271, NM(924), SITE(9754), t15272, uint32_t(1)); }); })}; invoke(t15269, NM(317), SITE(9755), t15270, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15273 = t_13074; ({ const Value t15274[] = {add(element(get(S37_13072, NM(322), SITE(9756)), 1.0), Value(1.0)), get(S37_13072, NM(108), SITE(9757)), made(SHAPE(203), {Value(0.35), Value(function(w999, "stop", 0, {S37_13072}, 2))})}; invoke(t15273, NM(918), SITE(9758), t15274, uint32_t(3)); }); })});
(void)({ const bool t15275 = true; set(t_13074, NM(928), Value(t15275), SITE(9759)); t15275; });
co_return undefined;
}
Value w997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 32369
Value w1054(const Call& c) { (void)c;     Value S37_13186 = c[0]; 
return ({ const Value t15924 = S37_13186; ({ const Value t15925[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15924, NM(919), SITE(10215), t15925, uint32_t(3)); }); });
}
// function 32482
static Sleeper g1072(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13224 = c[0]; 
bool cold3_13225 = less(get(get(S37_13224, NM(939), SITE(10381)), NM(104), SITE(10382)), Value(14.0), 0); Value a2_13226 = ({ const Value t16178 = S37_13224; ({ const Value t16179[] = {({ const Value t16180 = S37_13224; ({ const Value t16181[] = {TX(912), TX(679), TX(689), TX(718), TX(671)}; invoke(t16180, NM(919), SITE(10383), t16181, uint32_t(5)); }); })}; invoke(t16178, NM(920), SITE(10384), t16179, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16182 = a2_13226; ({ const Value t16183[] = {get(S37_13224, NM(7), SITE(10385)), get(S37_13224, NM(108), SITE(10386))}; invoke(t16182, NM(918), SITE(10387), t16183, uint32_t(2)); }); })});
(void)({ const Value t16184 = S37_13224; ({ const Value t16185[] = {TX(1055), Value((-19.0)), a2_13226, Value(0.9)}; invoke(t16184, NM(902), SITE(10388), t16185, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16186 = a2_13226; ({ const Value t16187[] = {TX(470), Value(1.8)}; invoke(t16186, NM(922), SITE(10389), t16187, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16188 = a2_13226; ({ const Value t16189[] = {TX(180), Value(1.4)}; invoke(t16188, NM(922), SITE(10390), t16189, uint32_t(2)); }); })});
if (cold3_13225) {
(void)(co_await Each{({ const Value t16190 = a2_13226; ({ const Value t16191[] = {TX(919), ({ const Value t16192 = S37_13224; ({ const Value t16193[] = {Value(3.0), Value(5.0)}; invoke(t16192, NM(115), SITE(10391), t16193, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t16190, NM(922), SITE(10392), t16191, uint32_t(3)); }); })});
}
(void)({ const Value t16194 = S37_13224; ({ const Value t16195[] = {TX(784), Value((-21.0)), a2_13226}; invoke(t16194, NM(902), SITE(10393), t16195, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16196 = a2_13226; ({ const Value t16197[] = {TX(674), ({ const Value t16198 = S37_13224; ({ const Value t16199[] = {Value(8.0), Value(14.0)}; invoke(t16198, NM(115), SITE(10394), t16199, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t16196, NM(922), SITE(10395), t16197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16200 = a2_13226; ({ const Value t16201[] = {TX(60), Value(3.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t16200, NM(922), SITE(10396), t16201, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16202 = a2_13226; ({ const Value t16203[] = {Value(1.0)}; invoke(t16202, NM(924), SITE(10397), t16203, uint32_t(1)); }); })});
co_return undefined;
}
Value w1072(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1072(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32793
static Sleeper g1124(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13330 = c[0]; 
Value c2_13331 = TX(1123); Value a2_13332 = ({ const Value t16927 = S37_13330; ({ const Value t16928[] = {made(SHAPE(233), {c2_13331, c2_13331, c2_13331, c2_13331, Value(2.0), c2_13331, c2_13331, TX(672)}), TX(12)}; invoke(t16927, NM(920), SITE(10835), t16928, uint32_t(2)); }); }); Value h4_13333 = ({ const Value t16929 = S37_13330; ({ const Value t16930[] = {TX(748), add(get(S37_13330, NM(7), SITE(10836)), Value(0.8)), Value((num(get(S37_13330, NM(108), SITE(10837))) - 0.06))}; invoke(t16929, NM(927), SITE(10838), t16930, uint32_t(3)); }); }); Value b_13334 = ({ const Value t16931 = S37_13330; ({ const Value t16932[] = {TX(51), get(S37_13330, NM(7), SITE(10839)), add(get(S37_13330, NM(108), SITE(10840)), Value(0.02))}; invoke(t16931, NM(927), SITE(10841), t16932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16933 = a2_13332; ({ const Value t16934[] = {get(S37_13330, NM(7), SITE(10842)), get(S37_13330, NM(108), SITE(10843))}; invoke(t16933, NM(918), SITE(10844), t16934, uint32_t(2)); }); })});
(void)({ const double t16935 = 0.32; set(a2_13332, NM(635), Value(t16935), SITE(10845)); t16935; });
(void)({ const Value t16937 = ({ const Value t16936 = TX(919); set(a2_13332, NM(113), t16936, SITE(10846)); t16936; }); set(a2_13332, NM(458), t16937, SITE(10847)); t16937; });
{ double i_13335 = 0.0;
for (; (i_13335 < 3.0); (i_13335 = (i_13335 + 1.0))) {
{
Value q2_13336 = ({ const Value t16939 = S37_13330; ({ const Value t16940[] = {TX(684), ({ const Value t16941 = S37_13330; ({ const Value t16942[] = {TX(12), TX(9)}; invoke(t16941, NM(919), SITE(10848), t16942, uint32_t(2)); }); })}; invoke(t16939, NM(920), SITE(10849), t16940, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16943 = q2_13336; ({ const Value t16944[] = {add(get(S37_13330, NM(7), SITE(10850)), Value(1.3)), get(S37_13330, NM(108), SITE(10851))}; invoke(t16943, NM(918), SITE(10852), t16944, uint32_t(2)); }); })});
(void)({ const double t16945 = (-1.0); set(q2_13336, NM(114), Value(t16945), SITE(10853)); t16945; });
(void)(co_await Each{({ const Value t16946 = q2_13336; ({ const Value t16947[] = {TX(762), Value(3.0)}; invoke(t16946, NM(922), SITE(10854), t16947, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16948 = q2_13336; ({ const Value t16949[] = {TX(180), Value(1.0)}; invoke(t16948, NM(922), SITE(10855), t16949, uint32_t(2)); }); })});
(void)({ const Value t16950 = S37_13330; ({ const Value t16951[] = {TX(951), Value((-22.0)), q2_13336}; invoke(t16950, NM(902), SITE(10856), t16951, uint32_t(3)); }); });
(void)({ const Value t16953 = ({ const Value t16952 = TX(908); set(a2_13332, NM(458), t16952, SITE(10857)); t16952; }); set(a2_13332, NM(113), t16953, SITE(10858)); t16953; });
if (truthy(({ const Value t16954 = S37_13330; ({ const Value t16955[] = {Value(0.5)}; invoke(t16954, NM(221), SITE(10859), t16955, uint32_t(1)); }); }))) {
{
(void)({ const Value t16956 = S37_13330; ({ const Value t16957[] = {TX(986), Value((-16.0)), q2_13336}; invoke(t16956, NM(902), SITE(10860), t16957, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16958 = q2_13336; ({ const Value t16959[] = {TX(926), Value(1.6)}; invoke(t16958, NM(922), SITE(10861), t16959, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16960 = q2_13336; ({ const Value t16961[] = {TX(731), Value(1.8)}; invoke(t16960, NM(922), SITE(10862), t16961, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t16962 = S37_13330; ({ const Value t16963[] = {Value(2.4)}; invoke(t16962, NM(856), SITE(10863), t16963, uint32_t(1)); }); })});
}
(void)({ const Value t16967 = ({ const Value t16966 = ({ const Value t16964 = S37_13330; ({ const Value t16965[] = {TX(919), TX(470), TX(959)}; invoke(t16964, NM(919), SITE(10864), t16965, uint32_t(3)); }); }); set(a2_13332, NM(458), t16966, SITE(10865)); t16966; }); set(a2_13332, NM(113), t16967, SITE(10866)); t16967; });
(void)({ const Value t16968 = S37_13330; ({ const Value t16969[] = {({ const Value t16970 = q2_13336; invoke(t16970, NM(924), SITE(10867), nullptr, uint32_t(0)); })}; invoke(t16968, NM(317), SITE(10868), t16969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16971 = S37_13330; ({ const Value t16972[] = {({ const Value t16973 = S37_13330; ({ const Value t16974[] = {Value(2.0), Value(5.0)}; invoke(t16973, NM(115), SITE(10869), t16974, uint32_t(2)); }); })}; invoke(t16971, NM(856), SITE(10870), t16972, uint32_t(1)); }); })});
}
} }
(void)({ const double t16975 = 0.0; set(a2_13332, NM(458), Value(t16975), SITE(10871)); t16975; });
(void)({ const double t16976 = 0.0; set(a2_13332, NM(635), Value(t16976), SITE(10872)); t16976; });
(void)({ const bool t16978 = ({ const bool t16977 = true; set(h4_13333, NM(928), Value(t16977), SITE(10873)); t16977; }); set(b_13334, NM(928), Value(t16978), SITE(10874)); t16978; });
(void)(co_await Each{({ const Value t16979 = a2_13332; ({ const Value t16980[] = {TX(1054), Value(3.0)}; invoke(t16979, NM(922), SITE(10875), t16980, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16981 = a2_13332; ({ const Value t16982[] = {Value((-1.0))}; invoke(t16981, NM(924), SITE(10876), t16982, uint32_t(1)); }); })});
co_return undefined;
}
Value w1124(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1124(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39368
Value w1497(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14501 = c.fn->held_()[0]; const double ph_14512 = num(c.fn->held_()[1]); const double S37_14511 = num(c.fn->held_()[2]); const Value k_14502 = c.fn->held_()[3]; const Value duty_14513 = c.fn->held_()[4]; const bool moving_14508 = truthy(c.fn->held_()[5]); const Value run9_14509 = c.fn->held_()[6]; const Value legs_14517 = c.fn->held_()[7]; const Value gait_14510 = c.fn->held_()[8]; const Value lift6_14515 = c.fn->held_()[9];  const Value t23788 = listOf(c[0]); Value X_14529 = element(t23788, 0.0); Value H6_14530 = element(t23788, 1.0); Value T4_14531 = element(t23788, 2.0); Value t_14532 = element(t23788, 3.0); Value i_14533 = c[1]; 
if (truthy(get(q2_14501, NM(998), SITE(15551)))) {
{
double u2_14540 = (ph_14512 + (truthy(i_14533) ? 0.5 : 0.0)); double A4_14541 = (((S37_14511 / num(k_14502)) * num(duty_14513)) / 2.0); const Value t23790 = listOf((moving_14508 ? ({ const Value t23789[] = {Value(u2_14540), duty_14513, Value(A4_14541), Value((num(H6_14530) * (truthy(run9_14509) ? 0.42 : 0.2)))}; call(G.foot2_1206, undefined, t23789, uint32_t(4)); }) : listed({Value((truthy(i_14533) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_14542 = element(t23790, 0.0); Value up7_14543 = element(t23790, 1.0); double kx2_14544 = ({ Value t23791 = add(X_14529, Value((num(fx3_14542) * 0.35))); (num(t23791) - (num(H6_14530) * (0.1 + (less(up7_14543, Value(0.0), 1) ? ((0.55 * num(up7_14543)) / num(H6_14530)) : 0.0)))); }); double ky2_14545 = ({ Value t23793 = add(up7_14543, Value((num(H6_14530) * 0.34))); Jmax(num(t23793), ({ double t23792 = (num(H6_14530) * 0.5); (t23792 + (num(up7_14543) * 0.35)); })); });
(void)({ const Value t23794 = legs_14517; ({ const Value t23795[] = {listed({i_14533, listed({listed({Value((num(X_14529) - 0.02)), add(H6_14530, Value(0.04)), T4_14531}), listed({({ Value t23796 = add(X_14529, Value(((kx2_14544 - num(X_14529)) * 0.45))); add(t23796, Value((num(H6_14530) * 0.07))); }), Value((num(add(H6_14530, Value(ky2_14545))) / 2.0)), Value((num(T4_14531) * 0.6))}), listed({Value(kx2_14544), Value(ky2_14545), Value((num(t_14532) * 1.25))}), listed({add(X_14529, fx3_14542), add(up7_14543, Value(0.03)), t_14532}), listed({({ Value t23797 = add(X_14529, fx3_14542); add(t23797, Value((truthy(get(q2_14501, NM(30), SITE(15552))) ? 0.16 : 0.07))); }), add(up7_14543, Value(0.012)), Value((num(t_14532) * 0.5))})})})}; invoke(t23794, NM(2), SITE(15553), t23795, uint32_t(1)); }); });
return undefined;
}
}
Value u_14534 = add(Value(ph_14512), element(element(G.STEP4_1199, gait_14510), i_14533)); bool hind_14535 = less(i_14533, Value(2.0), 0); double A3_14536 = ({ double t23798 = (((S37_14511 / num(k_14502)) * num(duty_14513)) / 2.0); Jmin(t23798, (num(H6_14530) * (truthy(run9_14509) ? 0.62 : 0.42))); }); const Value t23802 = listOf(((moving_14508 && less(lift6_14515, Value(0.02), 0)) ? ({ const Value t23799[] = {u_14534, duty_14513, Value(A3_14536), Value((num(H6_14530) * (truthy(run9_14509) ? 0.34 : (truthy(get(q2_14501, NM(1000), SITE(15554))) ? 0.1 : 0.16))))}; call(G.foot2_1206, undefined, t23799, uint32_t(4)); }) : listed({Value((hind_14535 ? ({ double t23800 = ((-0.05) * num(H6_14530)); (t23800 - (num(lift6_14515) * 0.1)); }) : ({ double t23801 = (0.03 * num(H6_14530)); (t23801 + (num(lift6_14515) * 0.06)); }))), Value(0.0)}))); Value fx2_14537 = element(t23802, 0.0); Value up6_14538 = element(t23802, 1.0); double b_14539 = (num(up6_14538) / num(H6_14530));
if (truthy(get(q2_14501, NM(1000), SITE(15555)))) {
{
(void)({ const Value t23803 = legs_14517; ({ const Value t23804[] = {listed({i_14533, listed({listed({X_14529, H6_14530, T4_14531}), listed({({ Value t23806 = ({ Value t23805 = add(X_14529, Value((num(fx2_14537) * 0.5))); add(t23805, Value(((hind_14535 ? 0.03 : (-0.02)) * num(H6_14530)))); }); add(t23806, Value(((b_14539 * (hind_14535 ? 0.1 : 0.5)) * num(H6_14530)))); }), Value(({ double t23807 = (num(H6_14530) * 0.52); (t23807 + (num(up6_14538) * 0.6)); })), Value((num(add(T4_14531, t_14532)) / 2.0))}), listed({add(X_14529, fx2_14537), add(up6_14538, Value((0.1 * num(H6_14530)))), t_14532}), listed({add(add(X_14529, fx2_14537), Value(0.02)), up6_14538, Value((num(t_14532) * 1.12))})})})}; invoke(t23803, NM(2), SITE(15556), t23804, uint32_t(1)); }); });
return undefined;
}
}
if (hind_14535) {
(void)({ const Value t23808 = legs_14517; ({ const Value t23809[] = {listed({i_14533, listed({listed({X_14529, H6_14530, T4_14531}), listed({({ Value t23810 = add(X_14529, Value((num(fx2_14537) * 0.4))); add(t23810, Value((num(H6_14530) * 0.05))); }), Value(({ double t23811 = (num(H6_14530) * 0.7); (t23811 + (num(up6_14538) * 0.3)); })), Value((num(T4_14531) * 0.72))}), listed({Value(({ Value t23812 = add(X_14529, Value((num(fx2_14537) * 0.72))); (num(t23812) - (num(H6_14530) * (0.09 + (0.3 * b_14539)))); })), Value(({ double t23813 = (num(H6_14530) * 0.44); (t23813 + (num(up6_14538) * 0.75)); })), Value((num(t_14532) * 1.5))}), listed({Value(({ Value t23814 = add(X_14529, fx2_14537); (num(t23814) - ((num(H6_14530) * 0.02) * b_14539)); })), add(up6_14538, Value((num(H6_14530) * 0.1))), t_14532}), listed({add(add(X_14529, fx2_14537), Value(0.03)), up6_14538, Value((num(t_14532) * 1.25))})})})}; invoke(t23808, NM(2), SITE(15557), t23809, uint32_t(1)); }); });
} else {
(void)({ const Value t23815 = legs_14517; ({ const Value t23816[] = {listed({i_14533, listed({listed({X_14529, H6_14530, T4_14531}), listed({({ Value t23817 = add(X_14529, Value((num(fx2_14537) * 0.42))); add(t23817, Value(((num(H6_14530) * 0.5) * b_14539))); }), Value(({ double t23818 = (num(H6_14530) * 0.5); (t23818 + (num(up6_14538) * 0.62)); })), Value((num(t_14532) * 1.5))}), listed({Value(({ Value t23819 = add(X_14529, fx2_14537); (num(t23819) - ((num(H6_14530) * 0.16) * b_14539)); })), add(up6_14538, Value((num(H6_14530) * 0.11))), t_14532}), listed({add(add(X_14529, fx2_14537), Value(0.03)), up6_14538, Value((num(t_14532) * 1.25))})})})}; invoke(t23815, NM(2), SITE(15558), t23816, uint32_t(1)); }); });
}
return undefined;
}
// function 44624
Value w1612(const Call& c) { (void)c;   const Value p_15479 = c.fn->held_()[0]; const double H6_15482 = num(c.fn->held_()[1]); const Value q2_15477 = c.fn->held_()[2];  const Value t25754 = listOf(c[0]); Value x_15495 = element(t25754, 0.0); Value y_15496 = element(t25754, 1.0); Value r_15497 = element(t25754, 2.0); Value i_15498 = c[1]; 
return ({ const Value t25755 = p_15479; ({ const Value t25756[] = {add(x_15495, Value((num(r_15497) * std::cos((f1611(i_15498, q2_15477) + H6_15482))))), add(y_15496, Value((num(r_15497) * std::sin((f1611(i_15498, q2_15477) + H6_15482)))))}; invoke(t25755, NM(165), SITE(16849), t25756, uint32_t(2)); }); });
}
// m3 44654
Value f1614(Value s2_15514, Value ax2_15506) { Globals& G = *now_; 
return ({ const Value t25824[] = {s2_15514, ax2_15506}; call(G.make3_1298, undefined, t25824, uint32_t(2)); });
}
// f3 45027
Value f1658(Value q2_15737, Value col_15738, Value base10_15591, double al_15724, Value ctx_15563, Value line8_15734, Value free4_15728, double W8_15588, double u_15589) { 
(void)({ const double t26465 = (num(base10_15591) * al_15724); set(ctx_15563, NM(45), Value(t26465), SITE(17484)); t26465; });
(void)({ const Value t26466 = line8_15734; set(ctx_15563, NM(158), t26466, SITE(17485)); t26466; });
(void)({ const double t26467 = ((truthy(free4_15728) ? (W8_15588 * 1.5) : 1.0) / u_15589); set(ctx_15563, NM(162), Value(t26467), SITE(17486)); t26467; });
(void)({ const Value t26468 = ctx_15563; ({ const Value t26469[] = {q2_15737}; invoke(t26468, NM(163), SITE(17487), t26469, uint32_t(1)); }); });
(void)({ const Value t26470 = col_15738; set(ctx_15563, NM(25), t26470, SITE(17488)); t26470; });
(void)({ const Value t26471 = ctx_15563; ({ const Value t26472[] = {q2_15737}; invoke(t26471, NM(161), SITE(17489), t26472, uint32_t(1)); }); });
return undefined;
}
// box10 46848
static Sleeper g1704(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_16063 = num(c.fn->held_()[0]); const Value h4_16052 = c.fn->held_()[1]; const Value w_16051 = c.fn->held_()[2]; const Value S37_16065 = c.fn->held_()[3]; const Value Z6_16066 = c.fn->held_()[4]; Value rad2_16125 = c[0]; 
Value a2_16126 = ({ const Value t27694[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18289)), t27694, uint32_t(1)); }); Value q2_16127 = ({ const Value t27695[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18290)), t27695, uint32_t(1)); }); Value B12_16128 = ({ const Value t27696[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18291)), t27696, uint32_t(1)); });
{ double j_16131 = 0.0;
for (; less(Value(j_16131), h4_16052, 0); (j_16131 = (j_16131 + 1.0))) {
{
Value s3_16132 = Value(0.0); double t2_16133 = 0.0;
double o_16134 = (j_16131 * num(w_16051));
{ double i_16135 = (-num(rad2_16125));
for (; less(Value(i_16135), w_16051, 0); (i_16135 = (i_16135 + 1.0))) {
{
if ((less(add(Value(i_16135), rad2_16125), w_16051, 0) && less(element(S37_16065, add(Value((o_16134 + i_16135)), rad2_16125)), Value(0.0), 1))) {
{
(void)(s3_16132 = ({ Value t27699 = s3_16132; add(t27699, element(Z6_16066, add(Value((o_16134 + i_16135)), rad2_16125))); }));
(t2_16133 = (t2_16133 + 1.0));
}
}
if (((((i_16135 - num(rad2_16125)) - 1.0) >= 0.0) && less(element(S37_16065, (((o_16134 + i_16135) - num(rad2_16125)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_16132 = Value(({ Value t27700 = s3_16132; (num(t27700) - num(element(Z6_16066, (((o_16134 + i_16135) - num(rad2_16125)) - 1.0)))); })));
(t2_16133 = (t2_16133 - 1.0));
}
}
if ((i_16135 >= 0.0)) {
{
(void)({ double t27702 = (o_16134 + i_16135); ({ const Value t27701 = s3_16132; put(a2_16126, Value(t27702), t27701); t27701; }); });
(void)({ double t27704 = (o_16134 + i_16135); ({ const double t27703 = t2_16133; put(q2_16127, Value(t27704), Value(t27703)); t27703; }); });
}
}
}
} }
if ((Jmod(j_16131, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16051) * 0.5))});
}
}
} }
Value s2_16129 = ({ const Value t27705[] = {w_16051}; construct(global(NM(510), SITE(18292)), t27705, uint32_t(1)); }); Value t_16130 = ({ const Value t27706[] = {w_16051}; construct(global(NM(510), SITE(18293)), t27706, uint32_t(1)); });
{ double j_16136 = (-num(rad2_16125));
for (; less(Value(j_16136), h4_16052, 0); (j_16136 = (j_16136 + 1.0))) {
{
double add10_16137 = (num(add(Value(j_16136), rad2_16125)) * num(w_16051)); double off3_16138 = (((j_16136 - num(rad2_16125)) - 1.0) * num(w_16051)); double to_16139 = (j_16136 * num(w_16051));
if (less(add(Value(j_16136), rad2_16125), h4_16052, 0)) {
{ double i_16140 = 0.0;
for (; less(Value(i_16140), w_16051, 0); (i_16140 = (i_16140 + 1.0))) {
{
(void)({ const Value t27709 = s2_16129; const Value t27710 = Value(i_16140); const Value t27711 = element(t27709, t27710); const Value t27712 = add(t27711, element(a2_16126, (add10_16137 + i_16140))); put(t27709, t27710, t27712); t27712; });
(void)({ const Value t27713 = t_16130; const Value t27714 = Value(i_16140); const Value t27715 = element(t27713, t27714); const Value t27716 = add(t27715, element(q2_16127, (add10_16137 + i_16140))); put(t27713, t27714, t27716); t27716; });
}
} }
}
if ((((j_16136 - num(rad2_16125)) - 1.0) >= 0.0)) {
{ double i_16141 = 0.0;
for (; less(Value(i_16141), w_16051, 0); (i_16141 = (i_16141 + 1.0))) {
{
(void)({ const Value t27718 = s2_16129; const Value t27719 = Value(i_16141); const Value t27720 = element(t27718, t27719); const double t27721 = (num(t27720) - num(element(a2_16126, (off3_16138 + i_16141)))); put(t27718, t27719, Value(t27721)); t27721; });
(void)({ const Value t27722 = t_16130; const Value t27723 = Value(i_16141); const Value t27724 = element(t27722, t27723); const double t27725 = (num(t27724) - num(element(q2_16127, (off3_16138 + i_16141)))); put(t27722, t27723, Value(t27725)); t27725; });
}
} }
}
if ((j_16136 >= 0.0)) {
{ double i_16142 = 0.0;
for (; less(Value(i_16142), w_16051, 0); (i_16142 = (i_16142 + 1.0))) {
(void)({ double t27729 = (to_16139 + i_16142); ({ const double t27728 = (less(element(t_16130, i_16142), Value(0.5), 1) ? ({ Value t27727 = element(s2_16129, i_16142); (num(t27727) / num(element(t_16130, i_16142))); }) : 0.0); put(B12_16128, Value(t27729), Value(t27728)); t27728; }); });
} }
}
if ((Jmod(j_16136, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16051) * 0.4))});
}
}
} }
co_return B12_16128;
}
Value w1704(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1704(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lightning 54913
Value f1972(Value world_18563, Value land_18564, Value time_18565, Value here3_18566) { 
double often_18567 = (({ Value t32075 = get(here3_18566, NM(1164), SITE(20640)); !equal(t32075, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_18566, NM(1164), SITE(20636)))) : ((less(get(here3_18566, NM(103), SITE(20638)), Value(0.75), 0) || less(get(here3_18566, NM(104), SITE(20639)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_18566, NM(103), SITE(20637))) - 0.55))));
if ((often_18567 <= 0.0)) {
return null;
}
double n3_18568 = std::floor((num(time_18565) / 11.0));
if (less(f1973(1300.0, world_18563, n3_18568), Value(often_18567), 1)) {
return null;
}
double u_18570 = ({ double t32076 = (num(time_18565) - (n3_18568 * 11.0)); (t32076 - (9.0 * num(f1973(1301.0, world_18563, n3_18568)))); });
if (((u_18570 < 0.0) || (u_18570 > 0.55))) {
return null;
}
double dist_18571 = (700.0 + (7000.0 * Jpow(num(f1973(1302.0, world_18563, n3_18568)), 1.4)));
if (!equal(get(land_18564, NM(1338), SITE(20641)), Value(n3_18568))) {
{
(void)({ const double t32077 = n3_18568; set(land_18564, NM(1338), Value(t32077), SITE(20642)); t32077; });
(void)({ const Value t32080 = ({ const Value t32079 = land_18564; Value t32078 = get(t32079, NM(1336), SITE(20643)); if (!truthy(t32078)) { t32078 = Value(array()); set(t32079, NM(1336), t32078, SITE(20644)); } t32078; }); ({ const Value t32081[] = {made(SHAPE(346), {TX(1760), Value(dist_18571), Value(((num(f1973(1303.0, world_18563, n3_18568)) * 1.6) - 0.8))})}; invoke(t32080, NM(2), SITE(20645), t32081, uint32_t(1)); }); });
}
}
return made(SHAPE(347), {f1973(1303.0, world_18563, n3_18568), Value(dist_18571), Value((std::exp(((-u_18570) * 7.0)) * (((u_18570 > 0.12) && (u_18570 < 0.2)) ? 0.25 : 1.0))), Value(n3_18568)});
}
// h4 54916
Value f1973(double q2_18572, Value world_18563, double n3_18568) { Globals& G = *now_; 
return ({ const Value t32082[] = {get(world_18563, NM(106), SITE(20646)), Value(q2_18572), Value(n3_18568)}; call(G.hash_226, undefined, t32082, uint32_t(3)); });
}
// h5 57450
Value f2105(double e_19923, Box* j_19911, Value q2_19897) { Globals& G = *now_; 
return ({ const Value t36436[] = {Value((971.0 + e_19923)), j_19911->v, get(q2_19897, NM(110), SITE(23366))}; call(G.hash_226, undefined, t36436, uint32_t(3)); });
}
// function 58176
Value w2160(const Call& c) { (void)c;   Box* X_20255 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_20266 = c[0]; 
return Value((((equal(get(i_20266, NM(56), SITE(23853)), TX(47)) || equal(get(i_20266, NM(56), SITE(23854)), TX(56))) && ({ Value t37339 = X_20255->v; less(t37339, Value((num(get(i_20266, NM(77), SITE(23855))) - 5.0)), 1); })) && ({ Value t37340 = X_20255->v; less(t37340, add(get(i_20266, NM(75), SITE(23856)), Value(5.0)), 0); })));
}
// tone 58512
Value w2188(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20417 = num(c.fn->held_()[0]); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20413 = c.fn->held_()[2]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20412 = c.fn->held_()[4]; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18576 = c.fn->held_()[7]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_20449 = c[0]; 
return ({ const Value t37891[] = {f2181(h5_20449, kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601)}; call(G.css2_1628, undefined, t37891, uint32_t(1)); });
}
// shoreFrom 55584
Value f2281(Value sea2_20922, double N8_20923, Value FAR__20924, Value edge6_20925, Value FAR14_18734) { if (missing(FAR__20924)) FAR__20924 = FAR14_18734; if (missing(edge6_20925)) edge6_20925 = null; 
double P15_20926 = 70.0;
Value d_20927 = Value(1000000000.0);
{ double i_20928 = (-P15_20926);
for (; (i_20928 < N8_20923); (i_20928 = (i_20928 + 1.0))) {
{
(void)(d_20927 = (truthy(({ const Value t38835[] = {Value(i_20928)}; call(sea2_20922, undefined, t38835, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t38834 = d_20927; truthy(t38834) ? t38834 : Value(!truthy(edge6_20925)); })) ? add(d_20927, Value(1.0)) : ({ const Value t38833[] = {Value(i_20928), Value(1.0)}; call(edge6_20925, undefined, t38833, uint32_t(2)); }))));
if ((i_20928 >= 0.0)) {
(void)({ double t38837 = i_20928; ({ const Value t38836 = d_20927; put(FAR__20924, Value(t38837), t38836); t38836; }); });
}
}
} }
(void)(d_20927 = Value(1000000000.0));
{ double i_20929 = ((N8_20923 - 1.0) + P15_20926);
for (; (i_20929 >= 0.0); (i_20929 = (i_20929 - 1.0))) {
{
(void)(d_20927 = (truthy(({ const Value t38841[] = {Value(i_20929)}; call(sea2_20922, undefined, t38841, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t38840 = d_20927; truthy(t38840) ? t38840 : Value(!truthy(edge6_20925)); })) ? add(d_20927, Value(1.0)) : ({ const Value t38839[] = {Value(i_20929), Value((-1.0))}; call(edge6_20925, undefined, t38839, uint32_t(2)); }))));
if (((i_20929 < N8_20923) && ({ Value t38842 = d_20927; less(t38842, element(FAR__20924, i_20929), 0); }))) {
(void)({ double t38844 = i_20929; ({ const Value t38843 = d_20927; put(FAR__20924, Value(t38844), t38843); t38843; }); });
}
}
} }
return undefined;
}
// function 55711
Value w2295(const Call& c) { (void)c;   const Value R3_20946 = c.fn->held_()[0]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20943 = num(c.fn->held_()[4]); const double u2_20980 = num(c.fn->held_()[5]); const double q2_20981 = num(c.fn->held_()[6]);  Value k2_20995 = c[0]; Value way3_20996 = c[1]; 
return (truthy(f2290(k2_20995, R3_20946, land_18591, n3_20940, f3_18594, i0_20943)) ? Value(1.0) : f2293(k2_20995, way3_20996, u2_20980, q2_20981));
}
// function 59016
Value w2331(const Call& c) { (void)c;   const Value x_21173 = c.fn->held_()[0]; const Value dir_21166 = c.fn->held_()[1]; const Value a2_21204 = c.fn->held_()[2]; const double lean5_21185 = num(c.fn->held_()[3]);  Value b_21205 = c[0]; 
return ({ Value t39078 = add(x_21173, Value((num(dir_21166) * num(a2_21204)))); add(t39078, Value((lean5_21185 * num(b_21205)))); });
}
// Y 59091
double f2339(Value m3_21288, double base10_21254, Box* lo_21249, double span7_21253, Value h4_21236, Value air_21251) { 
return ((base10_21254 - 2.0) - ({ double t39324 = ((num(m3_21288) - num(lo_21249->v)) / span7_21253); (t39324 * (num(h4_21236) - (truthy(air_21251) ? 29.0 : 45.0))); }));
}
// G16 59229
double f2358(double i_21350, double D9_21240, Value H6_21245, double i0_21242, double R3_21241) { 
return (({ Value t39366 = f2336((i_21350 + 1.0), H6_21245, i0_21242, R3_21241); (num(t39366) - num(f2336((i_21350 - 1.0), H6_21245, i0_21242, R3_21241))); }) / (2.0 * D9_21240));
}
// chimney2 62313
Value f2399(Value K_21559, Value x_21560, Value y_21561, double w_21562, double h4_21563, Value o_21564) { Globals& G = *now_; 
const Value t39859 = K_21559; needObject(t39859); Value c2_21565 = get(t39859, NM(128), SITE(25542)); Value L3_21566 = get(t39859, NM(171), SITE(25543)); Value css12_21567 = get(t39859, NM(233), SITE(25544)); Value mixc16_21568 = get(t39859, NM(234), SITE(25545)); Value l_21570 = ({ Value t39860 = G.PROFILE_1917; element(t39860, get(o_21564, NM(56), SITE(25546))); }); Value z_21571 = get(o_21564, NM(108), SITE(25547)); Value d_21572 = get(o_21564, NM(262), SITE(25548)); Value face4_21573 = get(o_21564, NM(644), SITE(25549)); Value glowK_21575 = get(o_21564, NM(314), SITE(25550)); Value Q2_21578 = ({ const Value t39861 = l_21570; ({ const Value t39862[] = {Value(function(w2404, "", 2, {x_21560, Value(w_21562), y_21561, Value(h4_21563), o_21564}, 2))}; invoke(t39861, NM(16), SITE(25551), t39862, uint32_t(1)); }); });

(void)({ const Value t39863 = c2_21565; invoke(t39863, NM(31), SITE(25552), nullptr, uint32_t(0)); });
(void)f2405(c2_21565, Q2_21578, o_21564, y_21561);
(void)({ const Value t39865 = ({ const Value t39864[] = {f2402(face4_21573, mixc16_21568, L3_21566, glowK_21575, K_21559, z_21571)}; call(css12_21567, undefined, t39864, uint32_t(1)); }); set(c2_21565, NM(25), t39865, SITE(25553)); t39865; });
(void)({ const Value t39866 = c2_21565; invoke(t39866, NM(161), SITE(25554), nullptr, uint32_t(0)); });
(void)({ const Value t39867 = c2_21565; invoke(t39867, NM(290), SITE(25555), nullptr, uint32_t(0)); });
Value X02_21580 = element(element(Q2_21578, 0.0), 0.0); double W8_21581 = (num(element(({ const Value t39868 = Q2_21578; ({ const Value t39869[] = {Value((-1.0))}; invoke(t39868, NM(53), SITE(25556), t39869, uint32_t(1)); }); }), 0.0)) - num(X02_21580)); double foot8_21582 = (equal(get(o_21564, NM(56), SITE(25557)), TX(1883)) ? 0.48 : 0.44);
(void)({ const Value t39871 = ({ const Value t39870[] = {f2402(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc16_21568, L3_21566, glowK_21575, K_21559, z_21571)}; call(css12_21567, undefined, t39870, uint32_t(1)); }); set(c2_21565, NM(25), t39871, SITE(25558)); t39871; });
(void)({ const Value t39872 = c2_21565; invoke(t39872, NM(159), SITE(25559), nullptr, uint32_t(0)); });
(void)({ const Value t39873 = c2_21565; ({ const Value t39874[] = {X02_21580, add(y_21561, Value(6.0))}; invoke(t39873, NM(166), SITE(25560), t39874, uint32_t(2)); }); });
(void)({ const Value t39875 = c2_21565; ({ const Value t39876[] = {X02_21580, Value((num(y_21561) - ((h4_21563 * foot8_21582) * 0.9)))}; invoke(t39875, NM(165), SITE(25561), t39876, uint32_t(2)); }); });
double n3_21583 = 14.0;
{ double i_21599 = 0.0;
for (; (i_21599 <= n3_21583); (i_21599 = (i_21599 + 1.0))) {
(void)({ const Value t39878 = c2_21565; ({ const Value t39879[] = {add(X02_21580, Value(((W8_21581 * i_21599) / n3_21583))), Value((num(y_21561) - (h4_21563 * ((foot8_21582 - 0.03) + (0.07 * num(({ const Value t39880[] = {get(o_21564, NM(106), SITE(25562)), Value((60.0 + i_21599))}; call(G.hash_226, undefined, t39880, uint32_t(2)); })))))))}; invoke(t39878, NM(165), SITE(25563), t39879, uint32_t(2)); }); });
} }
(void)({ const Value t39881 = c2_21565; ({ const Value t39882[] = {add(X02_21580, Value(W8_21581)), add(y_21561, Value(6.0))}; invoke(t39881, NM(165), SITE(25564), t39882, uint32_t(2)); }); });
(void)({ const Value t39883 = c2_21565; invoke(t39883, NM(161), SITE(25565), nullptr, uint32_t(0)); });
(void)({ const Value t39884 = c2_21565; invoke(t39884, NM(159), SITE(25566), nullptr, uint32_t(0)); });
{ double i_21600 = 0.0;
for (; (i_21600 < 4.0); (i_21600 = (i_21600 + 1.0))) {
{
double b_21601 = (foot8_21582 * ({ double t39886 = (0.2 + (0.2 * i_21600)); (t39886 + (0.06 * num(f2400((70.0 + i_21600), o_21564)))); }));
(void)({ const Value t39887 = c2_21565; ({ const Value t39888[] = {X02_21580, Value((num(y_21561) - (h4_21563 * b_21601)))}; invoke(t39887, NM(166), SITE(25567), t39888, uint32_t(2)); }); });
{ double e_21602 = 1.0;
for (; (e_21602 <= 9.0); (e_21602 = (e_21602 + 1.0))) {
(void)({ const Value t39890 = c2_21565; ({ const Value t39891[] = {add(X02_21580, Value(((W8_21581 * e_21602) / 9.0))), Value((num(y_21561) - (h4_21563 * (b_21601 + (0.016 * (num(({ const Value t39892[] = {get(o_21564, NM(106), SITE(25568)), Value((80.0 + i_21600)), Value(e_21602)}; call(G.hash_226, undefined, t39892, uint32_t(3)); })) - 0.5))))))}; invoke(t39890, NM(165), SITE(25569), t39891, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t39894 = ({ const Value t39893[] = {f2402(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc16_21568, L3_21566, glowK_21575, K_21559, z_21571), Value(0.55)}; call(css12_21567, undefined, t39893, uint32_t(2)); }); set(c2_21565, NM(158), t39894, SITE(25570)); t39894; });
(void)({ const double t39895 = Jmax(0.7, (h4_21563 * 0.016)); set(c2_21565, NM(162), Value(t39895), SITE(25571)); t39895; });
(void)({ const Value t39896 = c2_21565; invoke(t39896, NM(163), SITE(25572), nullptr, uint32_t(0)); });
(void)({ const Value t39897 = c2_21565; invoke(t39897, NM(159), SITE(25573), nullptr, uint32_t(0)); });
{ double i_21603 = 0.0;
for (; (i_21603 < 3.0); (i_21603 = (i_21603 + 1.0))) {
(void)({ const Value t39899 = c2_21565; ({ const Value t39900[] = {X02_21580, Value((num(y_21561) - (h4_21563 * ({ double t39901 = (0.6 + (0.13 * i_21603)); (t39901 + (0.05 * num(f2400((90.0 + i_21603), o_21564)))); })))), Value(W8_21581), Value(Jmax(0.6, (h4_21563 * 0.018)))}; invoke(t39899, NM(214), SITE(25574), t39900, uint32_t(4)); }); });
} }
(void)({ const Value t39902 = c2_21565; ({ const Value t39903[] = {X02_21580, Value((num(y_21561) - (h4_21563 * 1.02))), Value(W8_21581), Value((h4_21563 * 0.075))}; invoke(t39902, NM(214), SITE(25575), t39903, uint32_t(4)); }); });
(void)({ const Value t39905 = ({ const Value t39904[] = {f2402(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc16_21568, L3_21566, glowK_21575, K_21559, z_21571), Value(0.5)}; call(css12_21567, undefined, t39904, uint32_t(2)); }); set(c2_21565, NM(25), t39905, SITE(25576)); t39905; });
(void)({ const Value t39906 = c2_21565; invoke(t39906, NM(161), SITE(25577), nullptr, uint32_t(0)); });
Value shade8_21584 = f2402(({ const Value t39907[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face4_21573, Value(0.18)}; call(mixc16_21568, undefined, t39907, uint32_t(3)); }), mixc16_21568, L3_21566, glowK_21575, K_21559, z_21571); double hard_21585 = ({ double t39909 = ({ double t39908 = (0.24 + (0.66 * num(get(L3_21566, NM(262), SITE(25578))))); (t39908 * (0.3 + (0.7 * num(get(L3_21566, NM(263), SITE(25579)))))); }); double t39910 = (0.7 * num(glowK_21575)); Jmax(Jmax(t39909, t39910), (0.5 * num(get(L3_21566, NM(263), SITE(25580))))); });
(void)({ const Value t39911 = c2_21565; invoke(t39911, NM(159), SITE(25581), nullptr, uint32_t(0)); });
double cx_21586 = (num(x_21560) - ({ double t39912 = (num(d_21572) * w_21562); (t39912 * (0.02 + (0.06 * num(f2400(5.0, o_21564))))); })); double side7_21587 = (-num(d_21572));
(void)({ const Value t39913 = c2_21565; ({ const Value t39914[] = {Value((cx_21586 + ((side7_21587 * w_21562) * 0.04))), Value((num(y_21561) - (h4_21563 * 1.1)))}; invoke(t39913, NM(166), SITE(25582), t39914, uint32_t(2)); }); });
(void)({ const Value t39915 = c2_21565; ({ const Value t39916[] = {Value(cx_21586), Value((num(y_21561) - (h4_21563 * 0.8)))}; invoke(t39915, NM(165), SITE(25583), t39916, uint32_t(2)); }); });
(void)({ const Value t39917 = c2_21565; ({ const Value t39918[] = {Value((cx_21586 + ((side7_21587 * w_21562) * 0.05))), Value((num(y_21561) - (h4_21563 * 0.62)))}; invoke(t39917, NM(165), SITE(25584), t39918, uint32_t(2)); }); });
(void)({ const Value t39919 = c2_21565; ({ const Value t39920[] = {Value((cx_21586 - ((side7_21587 * w_21562) * 0.02))), Value((num(y_21561) - (h4_21563 * foot8_21582)))}; invoke(t39919, NM(165), SITE(25585), t39920, uint32_t(2)); }); });
(void)({ const Value t39921 = c2_21565; ({ const Value t39922[] = {Value((cx_21586 + ((side7_21587 * w_21562) * 0.12))), Value((num(y_21561) - ((h4_21563 * foot8_21582) * 0.55)))}; invoke(t39921, NM(165), SITE(25586), t39922, uint32_t(2)); }); });
(void)({ const Value t39923 = c2_21565; ({ const Value t39924[] = {Value((cx_21586 + ((side7_21587 * w_21562) * 0.06))), add(y_21561, Value(6.0))}; invoke(t39923, NM(165), SITE(25587), t39924, uint32_t(2)); }); });
(void)({ const Value t39925 = c2_21565; ({ const Value t39926[] = {Value((cx_21586 + ((side7_21587 * w_21562) * 1.2))), add(y_21561, Value(6.0))}; invoke(t39925, NM(165), SITE(25588), t39926, uint32_t(2)); }); });
(void)({ const Value t39927 = c2_21565; ({ const Value t39928[] = {Value((cx_21586 + ((side7_21587 * w_21562) * 1.2))), Value((num(y_21561) - (h4_21563 * 1.1)))}; invoke(t39927, NM(165), SITE(25589), t39928, uint32_t(2)); }); });
(void)({ const Value t39929 = c2_21565; invoke(t39929, NM(164), SITE(25590), nullptr, uint32_t(0)); });
(void)({ const Value t39931 = ({ const Value t39930[] = {shade8_21584, Value((0.72 * hard_21585))}; call(css12_21567, undefined, t39930, uint32_t(2)); }); set(c2_21565, NM(25), t39931, SITE(25591)); t39931; });
(void)({ const Value t39932 = c2_21565; invoke(t39932, NM(161), SITE(25592), nullptr, uint32_t(0)); });
(void)({ const Value t39933 = c2_21565; invoke(t39933, NM(159), SITE(25593), nullptr, uint32_t(0)); });
double m3_21588 = Jround(num(({ const Value t39934[] = {Value((w_21562 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_222, undefined, t39934, uint32_t(3)); })));
{ double i_21604 = 0.0;
for (; (i_21604 < m3_21588); (i_21604 = (i_21604 + 1.0))) {
{
double a2_21605 = (((({ double t39936 = (i_21604 + 0.2); (t39936 + (0.6 * num(f2400((100.0 + i_21604), o_21564)))); }) / m3_21588) * 1.8) - 0.9); Value xx_21606 = add(x_21560, Value(((a2_21605 * w_21562) * 0.5))); double y02_21607 = (num(y_21561) - (h4_21563 * (0.97 - (0.06 * num(f2400((130.0 + i_21604), o_21564)))))); double y12_21608 = (num(y_21561) - (h4_21563 * ((foot8_21582 + 0.02) + (0.12 * num(f2400((150.0 + i_21604), o_21564)))))); double t_21609 = Jmax(0.7, (w_21562 * (0.006 + (0.014 * num(f2400((170.0 + i_21604), o_21564))))));
(void)({ const Value t39937 = c2_21565; ({ const Value t39938[] = {xx_21606, Value(y02_21607)}; invoke(t39937, NM(166), SITE(25594), t39938, uint32_t(2)); }); });
(void)({ const Value t39939 = c2_21565; ({ const Value t39940[] = {add(xx_21606, Value((side7_21587 * t_21609))), Value((y02_21607 + 2.0))}; invoke(t39939, NM(165), SITE(25595), t39940, uint32_t(2)); }); });
(void)({ const Value t39941 = c2_21565; ({ const Value t39942[] = {add(xx_21606, Value(((side7_21587 * t_21609) * 1.4))), Value(y12_21608)}; invoke(t39941, NM(165), SITE(25596), t39942, uint32_t(2)); }); });
(void)({ const Value t39943 = c2_21565; ({ const Value t39944[] = {xx_21606, Value((y12_21608 + (h4_21563 * 0.03)))}; invoke(t39943, NM(165), SITE(25597), t39944, uint32_t(2)); }); });
(void)({ const Value t39945 = c2_21565; invoke(t39945, NM(164), SITE(25598), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t39947 = ({ const Value t39946[] = {shade8_21584, Value(((0.6 * hard_21585) + 0.12))}; call(css12_21567, undefined, t39946, uint32_t(2)); }); set(c2_21565, NM(25), t39947, SITE(25599)); t39947; });
(void)({ const Value t39948 = c2_21565; invoke(t39948, NM(161), SITE(25600), nullptr, uint32_t(0)); });
(void)({ const Value t39949 = c2_21565; invoke(t39949, NM(159), SITE(25601), nullptr, uint32_t(0)); });
{ double i_21610 = 0.0;
for (; (i_21610 < 7.0); (i_21610 = (i_21610 + 1.0))) {
{
double a2_21611 = ((-1.0) + ((2.0 * num(({ double t39951 = i_21610; add(Value(t39951), f2400((190.0 + i_21610), o_21564)); }))) / 7.0)); Value xx_21612 = add(x_21560, Value(((a2_21611 * w_21562) * 0.5))); double y02_21613 = (num(y_21561) - ((h4_21563 * foot8_21582) * (1.0 - (0.5 * std::fabs(a2_21611)))));
(void)({ const Value t39952 = c2_21565; ({ const Value t39953[] = {xx_21612, Value(y02_21613)}; invoke(t39952, NM(166), SITE(25602), t39953, uint32_t(2)); }); });
(void)({ const Value t39954 = c2_21565; ({ const Value t39955[] = {add(xx_21612, Value(((a2_21611 * w_21562) * 0.09))), Value((y02_21613 + (h4_21563 * 0.14)))}; invoke(t39954, NM(165), SITE(25603), t39955, uint32_t(2)); }); });
(void)({ const Value t39956 = c2_21565; ({ const Value t39957[] = {add(add(xx_21612, Value(((a2_21611 * w_21562) * 0.2))), Value(2.0)), Value((y02_21613 + (h4_21563 * 0.34)))}; invoke(t39956, NM(165), SITE(25604), t39957, uint32_t(2)); }); });
(void)({ const Value t39958 = c2_21565; ({ const Value t39959[] = {add(xx_21612, Value(((a2_21611 * w_21562) * 0.1))), Value((y02_21613 + (h4_21563 * 0.2)))}; invoke(t39958, NM(165), SITE(25605), t39959, uint32_t(2)); }); });
(void)({ const Value t39960 = c2_21565; invoke(t39960, NM(164), SITE(25606), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t39962 = ({ const Value t39961[] = {shade8_21584, Value((0.42 * hard_21585))}; call(css12_21567, undefined, t39961, uint32_t(2)); }); set(c2_21565, NM(25), t39962, SITE(25607)); t39962; });
(void)({ const Value t39963 = c2_21565; invoke(t39963, NM(161), SITE(25608), nullptr, uint32_t(0)); });
if (truthy(({ const bool t39964 = less(get(K_21559, NM(332), SITE(25609)), Value(0.15), 1); t39964 ? Value(t39964) : get(o_21564, NM(243), SITE(25610)); }))) {
{
(void)({ const Value t39965 = c2_21565; invoke(t39965, NM(159), SITE(25611), nullptr, uint32_t(0)); });
{ double i_21614 = 0.0;
for (; (i_21614 < 9.0); (i_21614 = (i_21614 + 1.0))) {
{
Value xx_21615 = add(X02_21580, Value(((W8_21581 * num(({ double t39967 = i_21614; add(Value(t39967), f2400((210.0 + i_21614), o_21564)); }))) / 9.0)));
(void)({ const Value t39968 = c2_21565; ({ const Value t39969[] = {xx_21615, Value((num(y_21561) - (h4_21563 * (foot8_21582 * num(f2400((220.0 + i_21614), o_21564)))))), Value((W8_21581 * 0.09)), Value(1.0)}; invoke(t39968, NM(214), SITE(25612), t39969, uint32_t(4)); }); });
}
} }
(void)({ const Value t39970 = c2_21565; ({ const Value t39971[] = {X02_21580, Value((num(y_21561) - (h4_21563 * 1.02))), Value(W8_21581), Value((h4_21563 * 0.05))}; invoke(t39970, NM(214), SITE(25613), t39971, uint32_t(4)); }); });
(void)({ const Value t39974 = ({ const Value t39972[] = {({ const Value t39973[] = {get(L3_21566, NM(78), SITE(25614)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L3_21566, NM(263), SITE(25615))))))}; call(mixc16_21568, undefined, t39973, uint32_t(3)); }), Value(0.85)}; call(css12_21567, undefined, t39972, uint32_t(2)); }); set(c2_21565, NM(25), t39974, SITE(25616)); t39974; });
(void)({ const Value t39975 = c2_21565; invoke(t39975, NM(161), SITE(25617), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39976 = c2_21565; invoke(t39976, NM(38), SITE(25618), nullptr, uint32_t(0)); });
(void)f2405(c2_21565, Q2_21578, o_21564, y_21561);
(void)({ const Value t39981 = ({ const Value t39977[] = {({ const Value t39978[] = {get(K_21559, NM(48), SITE(25619)), get(L3_21566, NM(274), SITE(25620)), Value(((num(({ const Value t39979 = K_21559; ({ const Value t39980[] = {z_21571}; invoke(t39979, NM(292), SITE(25621), t39980, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc16_21568, undefined, t39978, uint32_t(3)); }), Value(0.7)}; call(css12_21567, undefined, t39977, uint32_t(2)); }); set(c2_21565, NM(158), t39981, SITE(25622)); t39981; });
(void)({ const double t39982 = 0.9; set(c2_21565, NM(162), Value(t39982), SITE(25623)); t39982; });
(void)({ const Value t39983 = c2_21565; invoke(t39983, NM(163), SITE(25624), nullptr, uint32_t(0)); });
return undefined;
}
// at14 62571
Value f2424(double e_21774, Value Y_21762, Value K_21754, Value i0_21757, Value dx_21760, Value z_21756, Value n3_21755) { 
return ({ const Value t40280 = element(Y_21762, e_21774); !t40280.none() ? t40280 : ({ const Value t40276 = K_21754; ({ const Value t40277[] = {element(({ const Value t40278 = get(K_21754, NM(78), SITE(25813)); ({ const Value t40279[] = {Value((num(add(i0_21757, Value(e_21774))) * num(dx_21760))), z_21756, add(Value(700.0), n3_21755)}; invoke(t40278, NM(40), SITE(25814), t40279, uint32_t(3)); }); }), 0.0), z_21756}; invoke(t40276, NM(297), SITE(25815), t40277, uint32_t(2)); }); }); });
}
// function 64017
Value w2462(const Call& c) { (void)c;   const Value c2_22015 = c.fn->held_()[0];  const Value t40890 = listOf(c[0]); Value x_22026 = element(t40890, 0.0); Value y_22027 = element(t40890, 1.0); Value e_22028 = c[1]; 
return ({ const Value t40891 = c2_22015; const Value t40892 = element(t40891, (truthy(e_22028) ? TX(102) : TX(103))); ({ const Value t40893[] = {x_22026, y_22027}; call(t40892, t40891, t40893, uint32_t(2)); }); });
}
// over9 71750
Value f2647(Value K_23258, Value n3_23259, Value z_23260, Value i0_23261, Value N8_23262, Value x02_23263, Value dx_23264, Value SP_23265, Value Y_23266) { Globals& G = *now_; 
if ((equal(z_23260, Value(480.0)) && (less(({ Value t43527; t43527 = ({ const Value t43529 = get(({ Value t43528 = get(K_23258, NM(372), SITE(27749)); element(t43528, get(K_23258, NM(373), SITE(27750))); }), NM(421), SITE(27751)); if (t43529.none()) goto L43526; get(t43529, NM(422), SITE(27752)); }); L43526: t43527; }), Value(1.0), 1) || less(({ Value t43531; t43531 = ({ const Value t43533 = get(({ Value t43532 = get(K_23258, NM(372), SITE(27753)); element(t43532, get(K_23258, NM(375), SITE(27754))); }), NM(421), SITE(27755)); if (t43533.none()) goto L43530; get(t43533, NM(422), SITE(27756)); }); L43530: t43531; }), Value(1.0), 1)))) {
(void)f2641(K_23258);
}
Value A3_23267 = ({ Value t43534 = get(K_23258, NM(372), SITE(27757)); element(t43534, get(K_23258, NM(373), SITE(27758))); }); Value B12_23268 = ({ Value t43535 = get(K_23258, NM(372), SITE(27759)); element(t43535, get(K_23258, NM(375), SITE(27760))); }); const Value t43536 = K_23258; needObject(t43536); Value c2_23269 = get(t43536, NM(128), SITE(27761)); Value css12_23270 = get(t43536, NM(233), SITE(27762)); Value mixc16_23271 = get(t43536, NM(234), SITE(27763)); Value L3_23272 = get(t43536, NM(171), SITE(27764)); Value sharp_23273 = ({ const Value t43537[] = {({ const Value t43538 = get(A3_23267, NM(1546), SITE(27765)); truthy(t43538) ? t43538 : Value(0.0); }), ({ const Value t43539 = get(B12_23268, NM(1546), SITE(27766)); truthy(t43539) ? t43539 : Value(0.0); }), ({ const Value t43540 = get(K_23258, NM(1471), SITE(27767)); truthy(t43540) ? t43540 : Value(0.0); })}; call(G.mix3_223, undefined, t43537, uint32_t(3)); }); Value tables_23274 = ({ const Value t43541[] = {({ const Value t43542 = get(A3_23267, NM(1547), SITE(27768)); truthy(t43542) ? t43542 : Value(0.0); }), ({ const Value t43543 = get(B12_23268, NM(1547), SITE(27769)); truthy(t43543) ? t43543 : Value(0.0); }), ({ const Value t43544 = get(K_23258, NM(1471), SITE(27770)); truthy(t43544) ? t43544 : Value(0.0); })}; call(G.mix3_223, undefined, t43541, uint32_t(3)); }); Value air_23275 = ({ const Value t43545 = K_23258; ({ const Value t43546[] = {z_23260}; invoke(t43545, NM(292), SITE(27771), t43546, uint32_t(1)); }); }); Value sun_23276 = ({ const Value t43547[] = {Value(0.35), Value(1.0), ({ const Value t43548[] = {get(L3_23272, NM(262), SITE(27772)), Value(0.01), Value(0.12)}; call(G.ease_225, undefined, t43548, uint32_t(3)); })}; call(G.mix3_223, undefined, t43547, uint32_t(3)); });
if ((less(sharp_23273, Value(0.05), 1) && less(z_23260, Value(200.0), 1))) {
{
double M7_23277 = 100.0; Value R3_23278 = ({ Value t43550; t43550 = ({ const Value t43551 = get(get(K_23258, NM(78), SITE(27773)), NM(611), SITE(27774)); if (t43551.none()) goto L43549; element(t43551, n3_23259); }); L43549: t43550; }); Value lv_23279 = ({ const Value t43559 = ({ const Value t43558 = ({ Value t43553; t43553 = ({ const Value t43554 = get(A3_23267, NM(421), SITE(27775)); if (t43554.none()) goto L43552; get(t43554, NM(422), SITE(27776)); }); L43552: t43553; }); truthy(t43558) ? t43558 : ({ Value t43556; t43556 = ({ const Value t43557 = get(B12_23268, NM(421), SITE(27777)); if (t43557.none()) goto L43555; get(t43557, NM(422), SITE(27778)); }); L43555: t43556; }); }); truthy(t43559) ? t43559 : Value(0.0); }); Value V3_23280 = ({ const Value t43561 = G.over9_6258; Value t43560 = get(t43561, NM(167), SITE(27779)); if (!truthy(t43560)) { t43560 = ({ const Value t43562[] = {Value(1200.0)}; construct(global(NM(510), SITE(27781)), t43562, uint32_t(1)); }); set(t43561, NM(167), t43560, SITE(27780)); } t43560; });
{ double k_23284 = ((-2.0) * M7_23277);
for (; ({ double t43564 = k_23284; less(Value(t43564), add(add(N8_23262, Value(M7_23277)), Value(1.0)), 2); }); (k_23284 = (k_23284 + 1.0))) {
if (((k_23284 >= 0.0) && less(Value(k_23284), N8_23262, 0))) {
(void)({ double t43566 = (k_23284 + (2.0 * M7_23277)); ({ const Value t43565 = element(Y_23266, k_23284); put(V3_23280, Value(t43566), t43565); t43565; }); });
} else {
if (!truthy(R3_23278)) {
(void)({ double t43568 = (k_23284 + (2.0 * M7_23277)); ({ const Value t43567 = element(Y_23266, ((k_23284 < 0.0) ? 0.0 : (num(N8_23262) - 1.0))); put(V3_23280, Value(t43568), t43567); t43567; }); });
} else {
{
Value q2_23285 = ({ const Value t43569 = get(K_23258, NM(78), SITE(27782)); ({ const Value t43570[] = {n3_23259, get(K_23258, NM(181), SITE(27783)), add(i0_23261, Value(k_23284))}; invoke(t43569, NM(1380), SITE(27784), t43570, uint32_t(3)); }); });
(void)({ double t43575 = (k_23284 + (2.0 * M7_23277)); ({ const Value t43574 = ({ const Value t43571 = K_23258; ({ const Value t43572[] = {(truthy(element(get(R3_23278, NM(459), SITE(27788)), q2_23285)) ? Value(({ Value t43573 = element(get(R3_23278, NM(182), SITE(27785)), q2_23285); Jmax(num(t43573), num((less(element(get(R3_23278, NM(459), SITE(27786)), q2_23285), Value(1.0), 1) ? lv_23279 : Value(0.0)))); })) : element(get(R3_23278, NM(182), SITE(27787)), q2_23285)), z_23260}; invoke(t43571, NM(297), SITE(27789), t43572, uint32_t(2)); }); }); put(V3_23280, Value(t43575), t43574); t43574; }); });
}
}
}
} }
double from3_23282 = 0.0;
while (((from3_23282 > (-M7_23277)) && !({ Value t43576 = f2648(from3_23282, V3_23280, M7_23277); less(t43576, Value((num(f2648((from3_23282 - 1.0), V3_23280, M7_23277)) - 0.3)), 0); }))) {
(from3_23282 = (from3_23282 - 1.0));
}
if ((from3_23282 == (-M7_23277))) {
(void)(from3_23282 = ((-Jmod((Jmod(num(i0_23261), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t43577 = c2_23269; invoke(t43577, NM(159), SITE(27790), nullptr, uint32_t(0)); });
{ double i_23286 = from3_23282;
for (; ({ double t43579 = i_23286; less(Value(t43579), add(N8_23262, Value(3.0)), 0); }); (i_23286 = (i_23286 + 1.0))) {
{
if (!(({ Value t43580 = f2648(i_23286, V3_23280, M7_23277); less(t43580, f2648((i_23286 - 1.0), V3_23280, M7_23277), 0); }) && ({ Value t43581 = f2648(i_23286, V3_23280, M7_23277); less(t43581, f2648((i_23286 + 1.0), V3_23280, M7_23277), 2); }))) {
continue;
}
double e_23287 = i_23286; Value top2_23288 = f2648(i_23286, V3_23280, M7_23277);
while ((({ double t43582 = e_23287; less(Value(t43582), add(N8_23262, Value(M7_23277)), 0); }) && ({ Value t43583 = f2648((e_23287 + 1.0), V3_23280, M7_23277); less(t43583, Value((num(f2648(e_23287, V3_23280, M7_23277)) - 0.3)), 3); }))) {
(e_23287 = (e_23287 + 1.0));
}
double fall3_23289 = (num(f2648(e_23287, V3_23280, M7_23277)) - num(top2_23288));
if (((fall3_23289 < 3.0) || (e_23287 < (-1.0)))) {
{
(void)(i_23286 = ({ double t43584 = i_23286; Jmax(t43584, e_23287); }));
continue;
}
}
Value x_23290 = add(x02_23263, Value((i_23286 * num(SP_23265)))); Value xe_23291 = add(x02_23263, Value((e_23287 * num(SP_23265))));
(void)({ const Value t43585 = c2_23269; ({ const Value t43586[] = {x_23290, top2_23288}; invoke(t43585, NM(166), SITE(27791), t43586, uint32_t(2)); }); });
{ double q2_23293 = (i_23286 + 1.0);
for (; ({ double t43588 = q2_23293; (t43588 <= e_23287); }); (q2_23293 = (q2_23293 + 1.0))) {
(void)({ const Value t43589 = c2_23269; ({ const Value t43590[] = {add(x02_23263, Value((q2_23293 * num(SP_23265)))), f2648(q2_23293, V3_23280, M7_23277)}; invoke(t43589, NM(165), SITE(27792), t43590, uint32_t(2)); }); });
} }
double lean5_23292 = (({ double t43592 = (num(({ const Value t43591[] = {get(get(K_23258, NM(119), SITE(27793)), NM(106), SITE(27794)), add(Value(1801.0), n3_23259), add(i0_23261, Value(i_23286))}; call(G.hash_226, undefined, t43591, uint32_t(3)); })) - 0.35); (t43592 * (num(xe_23291) - num(x_23290))); }) * 0.7);
(void)({ const Value t43593 = c2_23269; ({ const Value t43594[] = {({ const Value t43595[] = {x_23290, xe_23291, Value(0.72)}; call(G.mix3_223, undefined, t43595, uint32_t(3)); }), add(f2648(e_23287, V3_23280, M7_23277), Value((fall3_23289 * 0.16))), add(x_23290, Value(lean5_23292)), add(top2_23288, Value((fall3_23289 * 0.9))), add(x_23290, Value((lean5_23292 * 0.4))), add(top2_23288, Value((fall3_23289 * 0.45)))}; invoke(t43593, NM(213), SITE(27795), t43594, uint32_t(6)); }); });
(void)({ const Value t43596 = c2_23269; ({ const Value t43597[] = {Value((num(x_23290) - ((num(xe_23291) - num(x_23290)) * 0.06))), add(top2_23288, Value((fall3_23289 * 0.2))), x_23290, top2_23288}; invoke(t43596, NM(212), SITE(27796), t43597, uint32_t(4)); }); });
(void)(i_23286 = e_23287);
}
} }
(void)({ const Value t43602 = ({ const Value t43598[] = {({ const Value t43599[] = {({ const Value t43600[] = {get(L3_23272, NM(78), SITE(27797)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc16_23271, undefined, t43600, uint32_t(3)); }), get(L3_23272, NM(274), SITE(27798)), Value((num(air_23275) * 0.7))}; call(mixc16_23271, undefined, t43599, uint32_t(3)); }), Value(({ double t43601 = ((0.42 * num(sharp_23273)) * num(sun_23276)); (t43601 * (0.3 + (0.7 * num(get(L3_23272, NM(263), SITE(27799)))))); }))}; call(css12_23270, undefined, t43598, uint32_t(2)); }); set(c2_23269, NM(25), t43602, SITE(27800)); t43602; });
(void)({ const Value t43603 = c2_23269; invoke(t43603, NM(161), SITE(27801), nullptr, uint32_t(0)); });
if (less(z_23260, Value(2700.0), 0)) {
{
(void)({ const Value t43604 = c2_23269; invoke(t43604, NM(159), SITE(27802), nullptr, uint32_t(0)); });
{ double i_23294 = 1.0;
for (; ({ double t43606 = i_23294; (t43606 < (num(N8_23262) - 1.0)); }); (i_23294 = (i_23294 + 1.0))) {
if ((({ Value t43607 = element(Y_23266, i_23294); less(t43607, element(Y_23266, (i_23294 - 1.0)), 0); }) || ({ Value t43608 = element(Y_23266, i_23294); less(t43608, element(Y_23266, (i_23294 + 1.0)), 0); }))) {
{
(void)({ const Value t43609 = c2_23269; ({ const Value t43610[] = {add(x02_23263, Value(((i_23294 - 0.5) * num(SP_23265)))), Value((num(({ Value t43611 = element(Y_23266, i_23294); add(t43611, element(Y_23266, (i_23294 - 1.0))); })) / 2.0))}; invoke(t43609, NM(166), SITE(27803), t43610, uint32_t(2)); }); });
(void)({ const Value t43612 = c2_23269; ({ const Value t43613[] = {add(x02_23263, Value((i_23294 * num(SP_23265)))), element(Y_23266, i_23294)}; invoke(t43612, NM(165), SITE(27804), t43613, uint32_t(2)); }); });
(void)({ const Value t43614 = c2_23269; ({ const Value t43615[] = {add(x02_23263, Value(((i_23294 + 0.5) * num(SP_23265)))), Value((num(({ Value t43616 = element(Y_23266, i_23294); add(t43616, element(Y_23266, (i_23294 + 1.0))); })) / 2.0))}; invoke(t43614, NM(165), SITE(27805), t43615, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t43621 = ({ const Value t43617[] = {({ const Value t43618[] = {G.WARM10_2150, G.WHITE10_2149, Value(0.4)}; call(mixc16_23271, undefined, t43618, uint32_t(3)); }), Value(({ double t43620 = ({ double t43619 = ((0.25 * num(sharp_23273)) * num(sun_23276)); (t43619 * num(get(L3_23272, NM(263), SITE(27806)))); }); (t43620 * (1.0 - num(air_23275))); }))}; call(css12_23270, undefined, t43617, uint32_t(2)); }); set(c2_23269, NM(158), t43621, SITE(27807)); t43621; });
(void)({ const double t43622 = 1.0; set(c2_23269, NM(162), Value(t43622), SITE(27808)); t43622; });
(void)({ const Value t43623 = c2_23269; invoke(t43623, NM(163), SITE(27809), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_23274, Value(0.05), 1) && less(z_23260, Value(1300.0), 1))) {
{
double m3_23295 = ({ Value t43624 = get(K_23258, NM(181), SITE(27810)); (num(t43624) / num(add(z_23260, get(K_23258, NM(285), SITE(27811))))); }); Value base10_23296 = ({ Value t43627 = ({ const Value t43625 = get(K_23258, NM(119), SITE(27812)); ({ const Value t43626[] = {get(K_23258, NM(77), SITE(27813))}; invoke(t43625, NM(40), SITE(27814), t43626, uint32_t(1)); }); }); add(t43627, Value((Jmin((num(z_23260) - 45.0), 5000.0) * 0.004))); }); double sheet10_23297 = (less(z_23260, Value(2600.0), 0) ? 120.0 : (less(z_23260, Value(5000.0), 0) ? 190.0 : (less(z_23260, Value(9000.0), 0) ? 330.0 : (less(z_23260, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_23298 = ({ const Value t43628[] = {({ const Value t43629[] = {get(L3_23272, NM(78), SITE(27815)), ({ const Value t43630 = L3_23272; ({ const Value t43631[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t43630, NM(267), SITE(27816), t43631, uint32_t(1)); }); }), Value(0.6)}; call(mixc16_23271, undefined, t43629, uint32_t(3)); }), get(L3_23272, NM(274), SITE(27817)), Value((num(air_23275) * 0.75))}; call(mixc16_23271, undefined, t43628, uint32_t(3)); }); Value F6_23299 = ({ const Value t43632[] = {Value(0.65), Value(0.3), get(L3_23272, NM(326), SITE(27818))}; call(G.mix3_223, undefined, t43632, uint32_t(3)); });
Value T_2_23300 = ({ const Value t43633[] = {N8_23262}; construct(global(NM(510), SITE(27819)), t43633, uint32_t(1)); });
{ double i_23303 = 0.0;
for (; less(Value(i_23303), N8_23262, 0); (i_23303 = (i_23303 + 1.0))) {
(void)({ double t43638 = i_23303; ({ const double t43637 = ((num(({ const Value t43635 = get(K_23258, NM(78), SITE(27820)); ({ const Value t43636[] = {Value((num(add(i0_23261, Value(i_23303))) * num(dx_23264))), z_23260}; invoke(t43635, NM(53), SITE(27821), t43636, uint32_t(2)); }); })) - num(base10_23296)) / sheet10_23297); put(T_2_23300, Value(t43638), Value(t43637)); t43637; }); });
} }

(void)({ const Value t43639 = c2_23269; invoke(t43639, NM(159), SITE(27822), nullptr, uint32_t(0)); });
Value cr_23302 = Value(array());
{ double i_23305 = 0.0;
for (; less(Value(i_23305), N8_23262, 0); (i_23305 = (i_23305 + 1.0))) {
{
if (less(f2649(i_23305, T_2_23300), Value(0.84), 2)) {
continue;
}
double e_23306 = i_23305;
while ((({ double t43641 = e_23306; (t43641 < (num(N8_23262) - 1.0)); }) && less(f2649((e_23306 + 1.0), T_2_23300), Value(0.84), 1))) {
(e_23306 = (e_23306 + 1.0));
}
double h4_23307 = Jmax(2.0, ((0.34 * sheet10_23297) * m3_23295)); Value u_23310 = ({ double t43642 = i_23305; f2651(t43642, (i_23305 - 1.0), N8_23262, T_2_23300); }); Value v_23311 = ({ double t43643 = e_23306; f2651(t43643, (e_23306 + 1.0), N8_23262, T_2_23300); }); Value P14_23313 = ({ double t43644 = i_23305; f2652(t43644, (i_23305 - 1.0), u_23310, x02_23263, SP_23265, Y_23266, K_23258, n3_23259, i0_23261); }); Value Q2_23314 = ({ double t43645 = e_23306; f2652(t43645, (e_23306 + 1.0), v_23311, x02_23263, SP_23265, Y_23266, K_23258, n3_23259, i0_23261); });
(void)({ const Value t43646 = c2_23269; ({ const Value t43647[] = {Value(({ Value t43648 = element(P14_23313, 0.0); (num(t43648) - (0.4 * num(SP_23265))); })), ({ Value t43649 = element(P14_23313, 1.0); add(t43649, Value((h4_23307 * num(element(P14_23313, 2.0))))); })}; invoke(t43646, NM(166), SITE(27823), t43647, uint32_t(2)); }); });
(void)({ const Value t43650 = c2_23269; ({ const Value t43651[] = {element(P14_23313, 0.0), element(P14_23313, 1.0)}; invoke(t43650, NM(165), SITE(27824), t43651, uint32_t(2)); }); });
{ double q2_23321 = i_23305;
for (; ({ double t43653 = q2_23321; (t43653 <= e_23306); }); (q2_23321 = (q2_23321 + 1.0))) {
(void)({ const Value t43654 = c2_23269; ({ const Value t43655[] = {add(x02_23263, Value((q2_23321 * num(SP_23265)))), element(Y_23266, q2_23321)}; invoke(t43654, NM(165), SITE(27825), t43655, uint32_t(2)); }); });
} }
(void)({ const Value t43656 = c2_23269; ({ const Value t43657[] = {element(Q2_23314, 0.0), element(Q2_23314, 1.0)}; invoke(t43656, NM(165), SITE(27826), t43657, uint32_t(2)); }); });
(void)({ const Value t43658 = c2_23269; ({ const Value t43659[] = {({ Value t43660 = element(Q2_23314, 0.0); add(t43660, Value((0.4 * num(SP_23265)))); }), ({ Value t43661 = element(Q2_23314, 1.0); add(t43661, Value((h4_23307 * num(element(Q2_23314, 2.0))))); })}; invoke(t43658, NM(165), SITE(27827), t43659, uint32_t(2)); }); });
{ double q2_23322 = e_23306;
for (; ({ double t43663 = q2_23322; (t43663 >= i_23305); }); (q2_23322 = (q2_23322 - 1.0))) {
(void)({ const Value t43664 = c2_23269; ({ const Value t43665[] = {add(x02_23263, Value((q2_23322 * num(SP_23265)))), ({ Value t43666 = element(Y_23266, q2_23322); add(t43666, Value((h4_23307 * f2650(q2_23322, K_23258, n3_23259, i0_23261)))); })}; invoke(t43664, NM(165), SITE(27828), t43665, uint32_t(2)); }); });
} }
(void)({ const Value t43667 = c2_23269; invoke(t43667, NM(164), SITE(27829), nullptr, uint32_t(0)); });
{ double q2_23323 = i_23305;
for (; ({ double t43669 = q2_23323; (t43669 <= e_23306); }); (q2_23323 = (q2_23323 + 1.0))) {
if (less(({ const Value t43670[] = {get(get(K_23258, NM(119), SITE(27830)), NM(106), SITE(27831)), add(Value(1812.0), n3_23259), add(i0_23261, Value(q2_23323))}; call(G.hash_226, undefined, t43670, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t43671 = cr_23302; ({ const Value t43672[] = {listed({add(x02_23263, Value((q2_23323 * num(SP_23265)))), element(Y_23266, q2_23323), Value((h4_23307 * ({ Value t43677 = (truthy(({ const bool t43674 = ({ double t43673 = q2_23323; (t43673 == i_23305); }); !t43674 ? Value(t43674) : Value(i_23305); })) ? u_23310 : Value(1.0)); Jmin(num(t43677), num(((({ double t43675 = q2_23323; (t43675 == e_23306); }) && ({ double t43676 = e_23306; (t43676 < (num(N8_23262) - 1.0)); })) ? v_23311 : Value(1.0)))); })))})}; invoke(t43671, NM(2), SITE(27832), t43672, uint32_t(1)); }); });
}
} }
(void)(i_23305 = e_23306);
}
} }
(void)({ const Value t43679 = ({ const Value t43678[] = {dark5_23298, Value((num(F6_23299) * num(tables_23274)))}; call(css12_23270, undefined, t43678, uint32_t(2)); }); set(c2_23269, NM(25), t43679, SITE(27833)); t43679; });
(void)({ const Value t43680 = c2_23269; invoke(t43680, NM(161), SITE(27834), nullptr, uint32_t(0)); });
if (less(z_23260, Value(9000.0), 0)) {
{
(void)({ const Value t43681 = c2_23269; invoke(t43681, NM(159), SITE(27835), nullptr, uint32_t(0)); });
for (Walk t43682(cr_23302); t43682.next();) { const Value t43683 = listOf(t43682.now()); Value x_23324 = element(t43683, 0.0); Value y_23325 = element(t43683, 1.0); Value h4_23326 = element(t43683, 2.0);
{
(void)({ const Value t43684 = c2_23269; ({ const Value t43685[] = {x_23324, add(y_23325, Value((num(h4_23326) * 0.2)))}; invoke(t43684, NM(166), SITE(27836), t43685, uint32_t(2)); }); });
(void)({ const Value t43686 = c2_23269; ({ const Value t43687[] = {add(x_23324, Value(1.0)), add(y_23325, Value((num(h4_23326) * 0.9)))}; invoke(t43686, NM(165), SITE(27837), t43687, uint32_t(2)); }); });
}
}
(void)({ const Value t43690 = ({ const Value t43688[] = {({ const Value t43689[] = {dark5_23298, G.BLACK9_2151, Value(0.4)}; call(mixc16_23271, undefined, t43689, uint32_t(3)); }), Value((0.5 * num(tables_23274)))}; call(css12_23270, undefined, t43688, uint32_t(2)); }); set(c2_23269, NM(158), t43690, SITE(27838)); t43690; });
(void)({ const double t43691 = 0.8; set(c2_23269, NM(162), Value(t43691), SITE(27839)); t43691; });
(void)({ const Value t43692 = c2_23269; invoke(t43692, NM(163), SITE(27840), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43693 = c2_23269; invoke(t43693, NM(159), SITE(27841), nullptr, uint32_t(0)); });
{ double i_23327 = 1.0;
for (; less(Value(i_23327), N8_23262, 0); (i_23327 = (i_23327 + 1.0))) {
for (Walk t43695(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t43695.next();) { const Value t43696 = listOf(t43695.now()); Value u_23328 = element(t43696, 0.0); Value t_23329 = element(t43696, 1.0);
{
Value a2_23330 = f2649(i_23327, T_2_23300); Value b_23331 = f2649((i_23327 - 1.0), T_2_23300);
if ((less(a2_23330, add(u_23328, Value(0.05)), 1) && less(b_23331, add(u_23328, Value(0.05)), 1))) {
{
(void)({ const Value t43697 = c2_23269; ({ const Value t43698[] = {add(x02_23263, Value(((i_23327 - 1.0) * num(SP_23265)))), ({ Value t43699 = element(Y_23266, (i_23327 - 1.0)); add(t43699, Value((((num(b_23331) - num(u_23328)) * sheet10_23297) * m3_23295))); })}; invoke(t43697, NM(166), SITE(27842), t43698, uint32_t(2)); }); });
(void)({ const Value t43700 = c2_23269; ({ const Value t43701[] = {add(x02_23263, Value((i_23327 * num(SP_23265)))), ({ Value t43702 = element(Y_23266, i_23327); add(t43702, Value((((num(a2_23330) - num(u_23328)) * sheet10_23297) * m3_23295))); })}; invoke(t43700, NM(165), SITE(27843), t43701, uint32_t(2)); }); });
}
}
(void)({ t_23329; undefined; });
}
}
} }
(void)({ const Value t43705 = ({ const Value t43703[] = {dark5_23298, Value(({ double t43704 = (0.3 * num(tables_23274)); (t43704 * (1.0 - num(air_23275))); }))}; call(css12_23270, undefined, t43703, uint32_t(2)); }); set(c2_23269, NM(158), t43705, SITE(27844)); t43705; });
(void)({ const double t43706 = Jmax(0.8, (5.0 * m3_23295)); set(c2_23269, NM(162), Value(t43706), SITE(27845)); t43706; });
(void)({ const Value t43707 = c2_23269; invoke(t43707, NM(163), SITE(27846), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2647(const Call& c) { (void)c;  return Value(f2647(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 73279
Value w2721(const Call& c) { (void)c;   const Value stacks2_23842 = c.fn->held_()[0]; const bool isles2_23841 = truthy(c.fn->held_()[1]);  Value q2_23859 = c[0]; 
return ({ const Value t44671 = (truthy(stacks2_23842) ? get(q2_23859, NM(1553), SITE(28493)) : (isles2_23841 ? get(q2_23859, NM(1292), SITE(28494)) : get(q2_23859, NM(1554), SITE(28495)))); truthy(t44671) ? t44671 : Value(0.0); });
}
// function 75861
Value w2816(const Call& c) { (void)c;   const double X_24727 = num(c.fn->held_()[0]); const Value wide4_24722 = c.fn->held_()[1];  Value q2_24731 = c[0]; 
return Value(((equal(get(q2_24731, NM(56), SITE(29573)), TX(172)) && less(get(q2_24731, NM(108), SITE(29574)), Value(90.0), 0)) && ({ double t46607 = std::fabs(((X_24727 + 3.2) - num(get(q2_24731, NM(77), SITE(29575))))); less(Value(t46607), ({ const Value t46606 = element(wide4_24722, get(q2_24731, NM(85), SITE(29576))); truthy(t46606) ? t46606 : Value(11.0); }), 0); })));
}
// cane 83963
Value f2955(Value K_26039, Value n3_26040, Value z_26041, Value i0_26042, Value N8_26043, Value x02_26044, Value dx_26045, Value SP_26046, Value Y_26047) { Globals& G = *now_; 
const Value t49252 = K_26039; needObject(t49252); Value c2_26048 = get(t49252, NM(128), SITE(31082)); Value css12_26049 = get(t49252, NM(233), SITE(31083)); Value mixc16_26050 = get(t49252, NM(234), SITE(31084)); Value L3_26051 = get(t49252, NM(171), SITE(31085)); Value world_26052 = get(t49252, NM(119), SITE(31086)); Value tone3_26053 = get(t49252, NM(284), SITE(31087)); Value f3_26054 = get(t49252, NM(181), SITE(31088)); Value dz_26055 = get(t49252, NM(285), SITE(31089)); double m3_26056 = (num(f3_26054) / num(add(z_26041, dz_26055))); Value F6_26057 = element(G.CANE_2575, z_26041); Value sd_26058 = get(world_26052, NM(106), SITE(31090)); Value ripe_26059 = ({ const Value t49253[] = {K_26039}; call(G.season2_2547, undefined, t49253, uint32_t(1)); }); double wind_26060 = (std::sin((num(get(K_26039, NM(123), SITE(31091))) * 0.8)) * 0.12);

Value green4_26063 = ({ const Value t49254[] = {z_26041, ({ const Value t49255 = L3_26051; ({ const Value t49256[] = {({ const Value t49257[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_26059) * 0.4))}; call(mixc16_26050, undefined, t49257, uint32_t(3)); })}; invoke(t49255, NM(267), SITE(31092), t49256, uint32_t(1)); }); })}; call(tone3_26053, undefined, t49254, uint32_t(2)); }); Value soil_26064 = ({ const Value t49258[] = {z_26041, ({ const Value t49259 = L3_26051; ({ const Value t49260[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t49259, NM(267), SITE(31093), t49260, uint32_t(1)); }); })}; call(tone3_26053, undefined, t49258, uint32_t(2)); }); Value run9_26065 = Value(array());
Box* l_26066 = box(Value(array())); Box* what_26067 = box(Value(0.0));

{ double i_26072 = 0.0;
for (; less(Value(i_26072), N8_26043, 0); (i_26072 = (i_26072 + 1.0))) {
{
double X_26073 = (num(add(i0_26042, Value(i_26072))) * num(dx_26045)); double u_26074 = ({ double t49262 = (X_26073 / num(F6_26057)); (t49262 - std::floor((X_26073 / num(F6_26057)))); }); Value on13_26075 = ({ const Value t49270 = ({ const bool t49267 = ((less(({ const Value t49263[] = {K_26039, Value(X_26073), TX(2062)}; call(G.share4_2573, undefined, t49263, uint32_t(3)); }), Value(0.55), 1) && (u_26074 > 0.05)) && (u_26074 < 0.95)); !t49267 ? Value(t49267) : ({ const bool t49266 = less(z_26041, Value(130.0), 1); t49266 ? Value(t49266) : ({ const Value t49264 = K_26039; ({ const Value t49265[] = {Value(X_26073), Value(26.0)}; invoke(t49264, NM(305), SITE(31094), t49265, uint32_t(2)); }); }); }); }); !truthy(t49270) ? t49270 : Value(less(({ const Value t49268 = get(K_26039, NM(78), SITE(31095)); ({ const Value t49269[] = {Value(X_26073), z_26041}; invoke(t49268, NM(306), SITE(31096), t49269, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_26076 = (truthy(on13_26075) ? f2957(X_26073, sd_26058, F6_26057, n3_26040) : (-1.0)); double w_26077 = ((h4_26076 < 0.0) ? 0.0 : ((h4_26076 == 0.0) ? 1.0 : ((h4_26076 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_26077), what_26067->v)) {
{
(void)f2958(l_26066, run9_26065, what_26067);
(void)(what_26067->v = Value(w_26077));
}
}
if (truthy(w_26077)) {
(void)({ const Value t49271 = l_26066->v; ({ const Value t49272[] = {listed({add(x02_26044, Value((i_26072 * num(SP_26046)))), element(Y_26047, i_26072), Value(h4_26076), add(i0_26042, Value(i_26072))})}; invoke(t49271, NM(2), SITE(31097), t49272, uint32_t(1)); }); });
}
}
} }
(void)f2958(l_26066, run9_26065, what_26067);
for (Walk t49273(run9_26065); t49273.next();) { const Value t49274 = listOf(t49273.now()); Value w_26078 = element(t49274, 0.0); Value q2_26079 = element(t49274, 1.0);
{
(void)({ const Value t49275 = c2_26048; invoke(t49275, NM(159), SITE(31098), nullptr, uint32_t(0)); });
if (equal(w_26078, Value(1.0))) {
{
double d_26080 = Jmax(1.4, (({ Value t49280 = ({ const Value t49276 = K_26039; ({ const Value t49277[] = {Value(0.0), Value((num(z_26041) * 0.84))}; invoke(t49276, NM(297), SITE(31099), t49277, uint32_t(2)); }); }); (num(t49280) - num(({ const Value t49278 = K_26039; ({ const Value t49279[] = {Value(0.0), z_26041}; invoke(t49278, NM(297), SITE(31100), t49279, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t49281 = c2_26048; ({ const Value t49282[] = {element(element(q2_26079, 0.0), 0.0), element(element(q2_26079, 0.0), 1.0)}; invoke(t49281, NM(166), SITE(31101), t49282, uint32_t(2)); }); });
for (Walk t49283(q2_26079); t49283.next();) { Value p_26081 = t49283.now();
(void)({ const Value t49284 = c2_26048; ({ const Value t49285[] = {element(p_26081, 0.0), element(p_26081, 1.0)}; invoke(t49284, NM(165), SITE(31102), t49285, uint32_t(2)); }); });
}
for (Walk t49286(({ const Value t49288 = ({ const Value t49287 = q2_26079; invoke(t49287, NM(211), SITE(31103), nullptr, uint32_t(0)); }); invoke(t49288, NM(201), SITE(31104), nullptr, uint32_t(0)); })); t49286.next();) { Value p_26082 = t49286.now();
(void)({ const Value t49289 = c2_26048; ({ const Value t49290[] = {element(p_26082, 0.0), add(element(p_26082, 1.0), Value(d_26080))}; invoke(t49289, NM(165), SITE(31105), t49290, uint32_t(2)); }); });
}
(void)({ const Value t49291 = c2_26048; invoke(t49291, NM(164), SITE(31106), nullptr, uint32_t(0)); });
(void)({ const Value t49293 = ({ const Value t49292[] = {soil_26064, Value(0.9)}; call(css12_26049, undefined, t49292, uint32_t(2)); }); set(c2_26048, NM(25), t49293, SITE(31107)); t49293; });
(void)({ const Value t49294[] = {Value(function(w2959, "", 0, {c2_26048}, 2))}; call(G.plain_440, undefined, t49294, uint32_t(1)); });
continue;
}
}
(void)({ const Value t49295 = c2_26048; ({ const Value t49296[] = {element(element(q2_26079, 0.0), 0.0), add(element(element(q2_26079, 0.0), 1.0), Value(2.0))}; invoke(t49295, NM(166), SITE(31108), t49296, uint32_t(2)); }); });
for (Walk t49297(q2_26079); t49297.next();) { Value p_26083 = t49297.now();
{
Value j_26084 = ({ const Value t49298[] = {element(p_26083, 3.0), n3_26040}; call(G.hash_226, undefined, t49298, uint32_t(2)); }); double k_26085 = (equal(w_26078, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t49299 = c2_26048; ({ const Value t49300[] = {Value((({ Value t49301 = element(p_26083, 0.0); (num(t49301) - (num(SP_26046) * 0.3)); }) + ((wind_26060 * m3_26056) * k_26085))), Value(({ Value t49303 = element(p_26083, 1.0); (num(t49303) - (num(({ Value t49302 = element(p_26083, 2.0); add(t49302, Value((k_26085 * ((0.7 * num(j_26084)) - 0.2)))); })) * m3_26056)); }))}; invoke(t49299, NM(165), SITE(31109), t49300, uint32_t(2)); }); });
(void)({ const Value t49304 = c2_26048; ({ const Value t49305[] = {({ Value t49306 = element(p_26083, 0.0); add(t49306, Value((num(SP_26046) * 0.2))); }), Value(({ Value t49308 = element(p_26083, 1.0); (num(t49308) - (({ Value t49307 = element(p_26083, 2.0); (num(t49307) - (k_26085 * (0.2 + (0.3 * num(j_26084))))); }) * m3_26056)); }))}; invoke(t49304, NM(165), SITE(31110), t49305, uint32_t(2)); }); });
}
}
(void)({ const Value t49309 = c2_26048; ({ const Value t49310[] = {element(({ const Value t49311 = q2_26079; ({ const Value t49312[] = {Value((-1.0))}; invoke(t49311, NM(53), SITE(31111), t49312, uint32_t(1)); }); }), 0.0), add(element(({ const Value t49313 = q2_26079; ({ const Value t49314[] = {Value((-1.0))}; invoke(t49313, NM(53), SITE(31112), t49314, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t49309, NM(165), SITE(31113), t49310, uint32_t(2)); }); });
(void)({ const Value t49315 = c2_26048; invoke(t49315, NM(164), SITE(31114), nullptr, uint32_t(0)); });
(void)({ const Value t49320 = ({ const Value t49316[] = {(equal(w_26078, Value(3.0)) ? green4_26063 : ({ const Value t49317[] = {z_26041, ({ const Value t49318 = L3_26051; ({ const Value t49319[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t49318, NM(267), SITE(31115), t49319, uint32_t(1)); }); })}; call(tone3_26053, undefined, t49317, uint32_t(2)); }))}; call(css12_26049, undefined, t49316, uint32_t(1)); }); set(c2_26048, NM(25), t49320, SITE(31116)); t49320; });
(void)({ const Value t49321[] = {Value(function(w2960, "", 0, {c2_26048}, 2))}; call(G.row_437, undefined, t49321, uint32_t(1)); });
if (less(z_26041, Value(300.0), 0)) {
{
(void)({ const Value t49323 = ({ const Value t49322[] = {get(K_26039, NM(48), SITE(31117)), Value(0.3)}; call(css12_26049, undefined, t49322, uint32_t(2)); }); set(c2_26048, NM(158), t49323, SITE(31118)); t49323; });
(void)({ const double t49324 = 0.7; set(c2_26048, NM(162), Value(t49324), SITE(31119)); t49324; });
(void)({ const Value t49325 = c2_26048; invoke(t49325, NM(163), SITE(31120), nullptr, uint32_t(0)); });
}
}
if ((equal(w_26078, Value(3.0)) && less(z_26041, Value(300.0), 0))) {
{
(void)({ const Value t49326 = c2_26048; invoke(t49326, NM(159), SITE(31121), nullptr, uint32_t(0)); });
for (Walk t49327(q2_26079); t49327.next();) { Value p_26086 = t49327.now();
{ double e_26087 = 0.0;
for (; ({ double t49329 = e_26087; (t49329 < (less(z_26041, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_26087 = (e_26087 + 1.0))) {
{
Value x_26088 = ({ Value t49331 = element(p_26086, 0.0); add(t49331, Value((num(SP_26046) * num(({ const Value t49330[] = {element(p_26086, 3.0), Value(e_26087), Value(7.0)}; call(G.hash_226, undefined, t49330, uint32_t(3)); }))))); }); double t_26089 = (({ double t49333 = (0.5 + (0.45 * num(({ const Value t49332[] = {element(p_26086, 3.0), Value(e_26087), Value(8.0)}; call(G.hash_226, undefined, t49332, uint32_t(3)); })))); (t49333 * num(element(p_26086, 2.0))); }) * m3_26056);
(void)({ const Value t49334 = c2_26048; ({ const Value t49335[] = {x_26088, add(element(p_26086, 1.0), Value(1.0))}; invoke(t49334, NM(166), SITE(31122), t49335, uint32_t(2)); }); });
(void)({ const Value t49336 = c2_26048; ({ const Value t49337[] = {add(x_26088, Value(((wind_26060 * m3_26056) * 0.4))), Value((num(element(p_26086, 1.0)) - t_26089))}; invoke(t49336, NM(165), SITE(31123), t49337, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t49340 = ({ const Value t49338[] = {({ const Value t49339[] = {green4_26063, G.BLACK15_2537, Value(0.3)}; call(mixc16_26050, undefined, t49339, uint32_t(3)); }), Value(0.5)}; call(css12_26049, undefined, t49338, uint32_t(2)); }); set(c2_26048, NM(158), t49340, SITE(31124)); t49340; });
(void)({ const double t49341 = 0.8; set(c2_26048, NM(162), Value(t49341), SITE(31125)); t49341; });
(void)({ const Value t49342 = c2_26048; invoke(t49342, NM(163), SITE(31126), nullptr, uint32_t(0)); });
if (less(ripe_26059, Value(0.4), 1)) {
{
(void)({ const Value t49343 = c2_26048; invoke(t49343, NM(159), SITE(31127), nullptr, uint32_t(0)); });
for (Walk t49344(q2_26079); t49344.next();) { Value p_26090 = t49344.now();
if (less(({ const Value t49345[] = {element(p_26090, 3.0), Value(9.0)}; call(G.hash_226, undefined, t49345, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_26091 = ({ Value t49346 = element(p_26090, 1.0); (num(t49346) - (num(add(element(p_26090, 2.0), Value(0.5))) * m3_26056)); });
(void)({ const Value t49347 = c2_26048; ({ const Value t49348[] = {element(p_26090, 0.0), Value((y_26091 + (0.6 * m3_26056)))}; invoke(t49347, NM(166), SITE(31128), t49348, uint32_t(2)); }); });
(void)({ const Value t49349 = c2_26048; ({ const Value t49350[] = {add(add(element(p_26090, 0.0), Value((wind_26060 * m3_26056))), Value((0.3 * m3_26056))), Value((y_26091 - (0.3 * m3_26056)))}; invoke(t49349, NM(165), SITE(31129), t49350, uint32_t(2)); }); });
}
}
}
(void)({ const Value t49355 = ({ const Value t49351[] = {({ const Value t49352[] = {z_26041, ({ const Value t49353 = L3_26051; ({ const Value t49354[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t49353, NM(267), SITE(31130), t49354, uint32_t(1)); }); })}; call(tone3_26053, undefined, t49352, uint32_t(2)); }), Value((0.75 * num(ripe_26059)))}; call(css12_26049, undefined, t49351, uint32_t(2)); }); set(c2_26048, NM(158), t49355, SITE(31131)); t49355; });
(void)({ const double t49356 = Jmax(0.9, (0.2 * m3_26056)); set(c2_26048, NM(162), Value(t49356), SITE(31132)); t49356; });
(void)({ const Value t49357 = c2_26048; invoke(t49357, NM(163), SITE(31133), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// stepLocks 87221
Value f3001(Value w_26494, Value dt_26495, Value me_26496, Value cars6_26497) { Globals& G = *now_; if (missing(cars6_26497)) cars6_26497 = Value(array()); 
Box* A3_26498 = box(({ const Value t50443 = G.all3_2653; ({ const Value t50444[] = {w_26494}; invoke(t50443, NM(176), SITE(31643), t50444, uint32_t(1)); }); }));
if (!truthy(A3_26498->v)) {
(void)({ const Value t50445 = G.all3_2653; ({ const Value t50446[] = {w_26494, (A3_26498->v = made(SHAPE(457), {construct(global(NM(396), SITE(31644)), nullptr, uint32_t(0)), get(me_26496, NM(77), SITE(31645)), get(me_26496, NM(167), SITE(31646)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t50445, NM(179), SITE(31647), t50446, uint32_t(2)); }); });
}
bool jump_26499 = ({ double t50448 = std::fabs(({ Value t50447 = get(me_26496, NM(77), SITE(31648)); (num(t50447) - num(get(A3_26498->v, NM(77), SITE(31649)))); })); (t50448 > (30.0 + (std::fabs(num(get(me_26496, NM(167), SITE(31650)))) * 0.6))); });
if (less(dt_26495, Value(0.0), 1)) {
(void)({ Value t50453 = A3_26498->v; ({ const Value t50452 = (jump_26499 ? Value(0.0) : ({ const Value t50449[] = {get(A3_26498->v, NM(95), SITE(31651)), ({ const Value t50450[] = {Value((({ Value t50451 = get(me_26496, NM(167), SITE(31652)); (num(t50451) - num(get(A3_26498->v, NM(167), SITE(31653)))); }) / num(dt_26495))), Value((-40.0)), Value(40.0)}; call(G.clamp4_222, undefined, t50450, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_26495) * 12.0)))}; call(G.mix3_223, undefined, t50449, uint32_t(3)); })); set(t50453, NM(95), t50452, SITE(31654)); t50452; }); });
}
(void)({ Value t50455 = A3_26498->v; ({ const Value t50454 = get(me_26496, NM(77), SITE(31655)); set(t50455, NM(77), t50454, SITE(31656)); t50454; }); });
(void)({ Value t50457 = A3_26498->v; ({ const Value t50456 = get(me_26496, NM(167), SITE(31657)); set(t50457, NM(167), t50456, SITE(31658)); t50456; }); });
(void)({ const Value t50458 = A3_26498->v; const Value t50460 = get(t50458, NM(122), SITE(31659)); const Value t50461 = add(t50460, dt_26495); set(t50458, NM(122), t50461, SITE(31660)); t50461; });
if (less(get(me_26496, NM(167), SITE(31661)), Value(0.25), 1)) {
(void)({ const double t50462 = 1.0; set(A3_26498->v, NM(114), Value(t50462), SITE(31662)); t50462; });
} else {
if (less(get(me_26496, NM(167), SITE(31663)), Value((-0.25)), 0)) {
(void)({ const double t50463 = (-1.0); set(A3_26498->v, NM(114), Value(t50463), SITE(31664)); t50463; });
}
}
Value near13_26500 = ({ const Value t50464[] = {w_26494, Value((num(get(me_26496, NM(77), SITE(31665))) - 1300.0)), add(get(me_26496, NM(77), SITE(31666)), Value(1300.0))}; call(G.locksNear_2649, undefined, t50464, uint32_t(3)); }); Value shut3_26501 = Value(array());
for (Walk t50465(({ const Value t50466 = get(A3_26498->v, NM(601), SITE(31667)); invoke(t50466, NM(442), SITE(31668), nullptr, uint32_t(0)); })); t50465.next();) { Value id_26502 = t50465.now();
if (!truthy(({ const Value t50467 = near13_26500; ({ const Value t50468[] = {Value(function(w3002, "", 1, {id_26502}, 2))}; invoke(t50467, NM(55), SITE(31669), t50468, uint32_t(1)); }); }))) {
(void)({ const Value t50469 = get(A3_26498->v, NM(601), SITE(31670)); ({ const Value t50470[] = {id_26502}; invoke(t50469, NM(496), SITE(31671), t50470, uint32_t(1)); }); });
}
}
for (Walk t50471(near13_26500); t50471.next();) { Value q2_26504 = t50471.now();
{
Box* S37_26505 = box(({ const Value t50472 = get(A3_26498->v, NM(601), SITE(31672)); ({ const Value t50473[] = {get(q2_26504, NM(49), SITE(31673))}; invoke(t50472, NM(176), SITE(31674), t50473, uint32_t(1)); }); })); bool settle3_26506 = jump_26499;
if (!truthy(S37_26505->v)) {
{
(void)({ const Value t50474 = get(A3_26498->v, NM(601), SITE(31675)); ({ const Value t50475[] = {get(q2_26504, NM(49), SITE(31676)), (S37_26505->v = ({ const Value t50476[] = {q2_26504}; call(G.fresh2_2654, undefined, t50476, uint32_t(1)); }))}; invoke(t50474, NM(179), SITE(31677), t50475, uint32_t(2)); }); });
(void)(settle3_26506 = true);
}
}
Value n3_26507 = lengthOf(get(q2_26504, NM(1585), SITE(31678)), SITE(31679)); Value eager_26508 = ({ const Value t50478 = ({ const Value t50477[] = {n3_26507}; construct(global(NM(510), SITE(31680)), t50477, uint32_t(1)); }); ({ const Value t50479[] = {Value(99.0)}; invoke(t50478, NM(161), SITE(31681), t50479, uint32_t(1)); }); }); Value mine5_26509 = ({ const Value t50480[] = {n3_26507}; construct(global(NM(1137), SITE(31682)), t50480, uint32_t(1)); }); Value held5_26510 = ({ const Value t50481[] = {n3_26507}; construct(global(NM(1137), SITE(31683)), t50481, uint32_t(1)); }); Value asks_26511 = Value(array()); Value under12_26512 = ({ const Value t50482 = global(NM(154), SITE(31684)); ({ const Value t50483[] = {made(SHAPE(11), {n3_26507}), Value(function(w3003, "", 0, {}, 2))}; invoke(t50482, NM(100), SITE(31685), t50483, uint32_t(2)); }); });

if ((({ Value t50484 = get(me_26496, NM(77), SITE(31686)); less(t50484, Value((num(get(q2_26504, NM(95), SITE(31687))) - 600.0)), 1); }) && ({ Value t50485 = get(me_26496, NM(77), SITE(31688)); less(t50485, add(get(q2_26504, NM(96), SITE(31689)), Value(600.0)), 0); }))) {
(void)({ Value t50486 = get(me_26496, NM(77), SITE(31690)); Value t50487 = get(me_26496, NM(167), SITE(31691)); f3006(t50486, t50487, get(me_26496, NM(58), SITE(31692)), true, undefined, A3_26498, n3_26507, q2_26504, S37_26505, held5_26510, eager_26508, mine5_26509, under12_26512, asks_26511); });
}
Value there2_26515 = ({ const Value t50488 = cars6_26497; ({ const Value t50489[] = {Value(function(w3007, "", 1, {q2_26504}, 2))}; invoke(t50488, NM(52), SITE(31693), t50489, uint32_t(1)); }); });
for (Walk t50490(there2_26515); t50490.next();) { Value o_26558 = t50490.now();
{
if (less(get(o_26558, NM(1136), SITE(31694)), Value(0.3), 0)) {
{ double k_26559 = 0.0;
for (; less(Value(k_26559), n3_26507, 0); (k_26559 = (k_26559 + 1.0))) {
{
double x_26560 = ({ double t50495 = ({ double t50494 = ({ Value t50493 = ({ Value t50492 = get(q2_26504, NM(1585), SITE(31695)); element(t50492, k_26559); }); (num(t50493) - num(get(o_26558, NM(77), SITE(31696)))); }); (t50494 * num(get(o_26558, NM(114), SITE(31697)))); }); (t50495 - (num(get(o_26558, NM(58), SITE(31698))) / 2.0)); });
if ((((x_26560 > 0.0) && (x_26560 < 140.0)) && less(({ Value t50496 = get(S37_26505->v, NM(112), SITE(31699)); element(t50496, k_26559); }), Value(0.5), 0))) {
(void)({ const double t50497 = Jmin(num(get(o_26558, NM(167), SITE(31700))), std::sqrt((3.0 * Jmax(0.0, (x_26560 - 8.0))))); set(o_26558, NM(167), Value(t50497), SITE(31701)); t50497; });
}
}
} }
}
(void)({ Value t50499 = get(o_26558, NM(77), SITE(31702)); double t50500 = ({ Value t50498 = get(o_26558, NM(167), SITE(31703)); (num(t50498) * num(get(o_26558, NM(114), SITE(31704)))); }); f3006(t50499, Value(t50500), get(o_26558, NM(58), SITE(31705)), false, o_26558, A3_26498, n3_26507, q2_26504, S37_26505, held5_26510, eager_26508, mine5_26509, under12_26512, asks_26511); });
}
}
Box* tail3_26516 = box(Value(0.0));
if (less(get(me_26496, NM(167), SITE(31706)), Value((-0.3)), 0)) {
for (Walk t50501(({ const Value t50504 = ({ const Value t50502 = there2_26515; ({ const Value t50503[] = {Value(function(w3008, "", 1, {me_26496}, 2))}; invoke(t50502, NM(52), SITE(31707), t50503, uint32_t(1)); }); }); ({ const Value t50505[] = {Value(function(w3009, "", 2, {}, 2))}; invoke(t50504, NM(67), SITE(31708), t50505, uint32_t(1)); }); })); t50501.next();) { Value o_26564 = t50501.now();
{
double x_26565 = ({ Value t50506 = get(me_26496, NM(77), SITE(31709)); (num(t50506) - num(get(o_26564, NM(77), SITE(31710)))); });
if (({ double t50508 = (x_26565 - (num(get(o_26564, NM(58), SITE(31711))) / 2.0)); less(Value(t50508), add(({ const Value t50507 = tail3_26516->v; truthy(t50507) ? t50507 : Value((num(get(me_26496, NM(58), SITE(31712))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail3_26516->v = Value(({ Value t50509 = tail3_26516->v; Jmax(num(t50509), (x_26565 + (num(get(o_26564, NM(58), SITE(31713))) / 2.0))); })));
}
}
}
if (truthy(tail3_26516->v)) {
(void)({ Value t50513 = ({ Value t50511 = get(me_26496, NM(77), SITE(31714)); add(t50511, Value((({ double t50510 = (num(get(me_26496, NM(58), SITE(31715))) / 2.0); (t50510 - num(tail3_26516->v)); }) / 2.0))); }); Value t50514 = get(me_26496, NM(167), SITE(31716)); f3006(t50513, t50514, ({ Value t50512 = tail3_26516->v; add(t50512, Value((num(get(me_26496, NM(58), SITE(31717))) / 2.0))); }), true, undefined, A3_26498, n3_26507, q2_26504, S37_26505, held5_26510, eager_26508, mine5_26509, under12_26512, asks_26511); });
}
double u_26517 = std::fabs(num(get(me_26496, NM(167), SITE(31718)))); bool close3_26518 = (({ Value t50515 = get(me_26496, NM(77), SITE(31719)); less(t50515, Value(((num(get(q2_26504, NM(95), SITE(31720))) - 60.0) - (u_26517 * 7.0))), 1); }) && ({ Value t50516 = get(me_26496, NM(77), SITE(31721)); less(t50516, add(add(get(q2_26504, NM(96), SITE(31722)), Value(60.0)), Value((u_26517 * 7.0))), 0); })); bool idle5_26519 = (((u_26517 < 0.7) && ({ Value t50517 = get(me_26496, NM(77), SITE(31723)); less(t50517, get(q2_26504, NM(95), SITE(31724)), 1); })) && ({ Value t50518 = get(me_26496, NM(77), SITE(31725)); less(t50518, get(q2_26504, NM(96), SITE(31726)), 0); })); Value open11_26521 = ({ const Value t50519[] = {n3_26507}; construct(global(NM(1137), SITE(31727)), t50519, uint32_t(1)); });
double given3_26522 = 0.0;
{ double k_26568 = 0.0;
for (; less(Value(k_26568), n3_26507, 0); (k_26568 = (k_26568 + 1.0))) {
{
Value g_26569 = ({ Value t50521 = get(S37_26505->v, NM(1587), SITE(31728)); element(t50521, k_26568); });
for (Walk t50522(g_26569); t50522.next();) { Value o_26570 = t50522.now();
{
double x_26571 = ({ double t50525 = ({ Value t50524 = ({ Value t50523 = get(q2_26504, NM(1585), SITE(31729)); element(t50523, k_26568); }); (num(t50524) - num(get(o_26570, NM(77), SITE(31730)))); }); (t50525 * num(get(o_26570, NM(114), SITE(31731)))); });
if ((((x_26571 < (((-num(get(o_26570, NM(58), SITE(31732)))) / 2.0) - 2.0)) || !truthy(({ const Value t50526 = there2_26515; ({ const Value t50527[] = {o_26570}; invoke(t50526, NM(277), SITE(31733), t50527, uint32_t(1)); }); }))) || (less(get(o_26570, NM(167), SITE(31734)), Value(0.2), 0) && (x_26571 > 26.0)))) {
(void)({ const Value t50528 = g_26569; ({ const Value t50529[] = {o_26570}; invoke(t50528, NM(496), SITE(31735), t50529, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_26569, NM(177), SITE(31736)))) {
(given3_26522 = (given3_26522 + 1.0));
}
if (truthy(({ const Value t50532 = ({ const Value t50531 = ({ const Value t50530 = element(mine5_26509, k_26568); !truthy(t50530) ? t50530 : Value(less(element(eager_26508, k_26568), Value(98.0), 0)); }); truthy(t50531) ? t50531 : element(held5_26510, k_26568); }); truthy(t50532) ? t50532 : get(g_26569, NM(177), SITE(31737)); }))) {
(void)({ const double t50533 = 1.0; put(open11_26521, Value(k_26568), Value(t50533)); t50533; });
} else {
if ((less(({ Value t50534 = get(S37_26505->v, NM(112), SITE(31738)); element(t50534, k_26568); }), Value(0.0), 1) || less(({ Value t50535 = get(S37_26505->v, NM(167), SITE(31739)); element(t50535, k_26568); }), Value(0.0), 1))) {
(void)({ const double t50536 = 2.0; put(open11_26521, Value(k_26568), Value(t50536)); t50536; });
}
}
}
} }
Value W8_26523 = get(S37_26505->v, NM(1588), SITE(31740)); Value now4_26524 = get(A3_26498->v, NM(122), SITE(31741));
for (Walk t50537(({ const Value t50538 = W8_26523; invoke(t50538, NM(442), SITE(31742), nullptr, uint32_t(0)); })); t50537.next();) { Value o_26573 = t50537.now();
if (!truthy(({ const Value t50539 = there2_26515; ({ const Value t50540[] = {o_26573}; invoke(t50539, NM(277), SITE(31743), t50540, uint32_t(1)); }); }))) {
(void)({ const Value t50541 = W8_26523; ({ const Value t50542[] = {o_26573}; invoke(t50541, NM(496), SITE(31744), t50542, uint32_t(1)); }); });
}
}
(void)({ const Value t50543 = asks_26511; ({ const Value t50544[] = {Value(function(w3012, "", 2, {W8_26523, now4_26524}, 2))}; invoke(t50543, NM(67), SITE(31745), t50544, uint32_t(1)); }); });
bool refused_26526 = false; double long5_26527 = (truthy(lengthOf(asks_26511, SITE(31746))) ? f3011(element(element(asks_26511, 0.0), 2.0), W8_26523, now4_26524) : 0.0); Value whose2_26528 = ({ Value t50546; t50546 = ({ const Value t50547 = element(asks_26511, 0.0); if (t50547.none()) goto L50545; element(t50547, 1.0); }); L50545: t50546; });
for (Walk t50548(asks_26511); t50548.next();) { const Value t50549 = listOf(t50548.now()); Value t_26576 = element(t50549, 0.0); Value k_26577 = element(t50549, 1.0); Value o_26578 = element(t50549, 2.0);
{
Value g_26579 = element(get(S37_26505->v, NM(1587), SITE(31747)), k_26577);
if (!truthy(({ const Value t50550 = g_26579; ({ const Value t50551[] = {o_26578}; invoke(t50550, NM(57), SITE(31748), t50551, uint32_t(1)); }); }))) {
{
double left_26580 = 0.0; bool full_26581 = false;
{ double j_26584 = 0.0;
for (; less(Value(j_26584), n3_26507, 0); (j_26584 = (j_26584 + 1.0))) {
if (((!equal(Value(j_26584), k_26577) && !truthy(element(open11_26521, j_26584))) && !(close3_26518 && f3010(Value(j_26584), q2_26504, me_26496, A3_26498, idle5_26519, tail3_26516, u_26517)))) {
(left_26580 = (left_26580 + 1.0));
}
} }
for (Walk t50553(there2_26515); t50553.next();) { Value r_26585 = t50553.now();
if (((!equal(r_26585, o_26578) && ({ Value t50554 = get(r_26585, NM(114), SITE(31749)); equal(t50554, get(o_26578, NM(114), SITE(31750))); })) && less(get(r_26585, NM(167), SITE(31751)), Value(3.0), 0))) {
{
double x_26586 = ({ double t50557 = ({ double t50556 = ({ Value t50555 = get(r_26585, NM(77), SITE(31752)); (num(t50555) - num(element(get(q2_26504, NM(1585), SITE(31753)), k_26577))); }); (t50556 * num(get(o_26578, NM(114), SITE(31754)))); }); (t50557 - (num(get(r_26585, NM(58), SITE(31755))) / 2.0)); });
if (((x_26586 > ((-num(get(r_26585, NM(58), SITE(31756)))) - 1.0)) && less(Value(x_26586), add(get(o_26578, NM(58), SITE(31757)), Value(5.0)), 0))) {
(void)(full_26581 = true);
}
}
}
}
if (((({ Value t50558 = get(o_26578, NM(114), SITE(31758)); equal(t50558, get(A3_26498->v, NM(114), SITE(31759))); }) && (u_26517 > 0.5)) && (u_26517 < 3.0))) {
{
double x_26587 = ({ double t50561 = ({ double t50560 = ({ Value t50559 = get(me_26496, NM(77), SITE(31760)); (num(t50559) - num(element(get(q2_26504, NM(1585), SITE(31761)), k_26577))); }); (t50560 * num(get(o_26578, NM(114), SITE(31762)))); }); (t50561 - (num(get(me_26496, NM(58), SITE(31763))) / 2.0)); });
if (((x_26587 > ((-num(get(me_26496, NM(58), SITE(31764)))) - 1.0)) && less(Value(x_26587), add(get(o_26578, NM(58), SITE(31765)), Value(5.0)), 0))) {
(void)(full_26581 = true);
}
}
}
double most_26582 = (less(n3_26507, Value(4.0), 0) ? 1.0 : ({ double t50562 = ((close3_26518 && (u_26517 > 3.0)) ? 1.0 : (close3_26518 ? 2.0 : (num(n3_26507) - 2.0))); (t50562 + (((f3011(o_26578, W8_26523, now4_26524) > 8.0) && (left_26580 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_26583 = ({ const Value t50568 = ({ const Value t50567 = ({ const bool t50564 = (!full_26581 && (left_26580 > 0.0)); !t50564 ? Value(t50564) : ({ const Value t50563 = get(g_26579, NM(177), SITE(31766)); truthy(t50563) ? t50563 : Value((given3_26522 < most_26582)); }); }); !truthy(t50567) ? t50567 : Value(((((long5_26527 < 8.0) || equal(k_26577, whose2_26528)) || (f3011(o_26578, W8_26523, now4_26524) > 7.0)) || (({ double t50566 = ({ Value t50565 = element(get(q2_26504, NM(1585), SITE(31767)), k_26577); (num(t50565) - num(get(o_26578, NM(77), SITE(31768)))); }); (t50566 * num(get(o_26578, NM(114), SITE(31769)))); }) < 0.0))); }); !truthy(t50568) ? t50568 : Value(!((((close3_26518 && f3010(k_26577, q2_26504, me_26496, A3_26498, idle5_26519, tail3_26516, u_26517)) && !truthy(element(mine5_26509, k_26577))) && equal(element(get(S37_26505->v, NM(112), SITE(31770)), k_26577), Value(0.0))) && (u_26517 > 8.0))); });
if ((!truthy(ok2_26583) && !(less(get(S37_26505->v, NM(856), SITE(31771)), Value(40.0), 1) && !full_26581))) {
{
(void)(refused_26526 = true);
if ((less(get(o_26578, NM(167), SITE(31772)), Value(1.0), 0) && !truthy(({ const Value t50569 = W8_26523; ({ const Value t50570[] = {o_26578}; invoke(t50569, NM(57), SITE(31773), t50570, uint32_t(1)); }); })))) {
(void)({ const Value t50571 = W8_26523; ({ const Value t50572[] = {o_26578, now4_26524}; invoke(t50571, NM(179), SITE(31774), t50572, uint32_t(2)); }); });
}
(void)f3004(k_26577, get(o_26578, NM(114), SITE(31775)), g_26579, shut3_26501, q2_26504, S37_26505, under12_26512);
continue;
}
}
if (truthy(({ const Value t50574 = ({ const bool t50573 = !truthy(ok2_26583); !t50573 ? Value(t50573) : get(q2_26504, NM(84), SITE(31776)); }); !truthy(t50574) ? t50574 : Value(!truthy(left_26580)); }))) {
({ const Value t50575 = S37_26505->v; const Value t50577 = get(t50575, NM(1589), SITE(31777)); const double t50578 = (num(t50577) + 1.0); set(t50575, NM(1589), Value(t50578), SITE(31778)); t50578; });
}
if (!truthy(get(g_26579, NM(177), SITE(31779)))) {
(given3_26522 = (given3_26522 + 1.0));
}
(void)({ const Value t50579 = g_26579; ({ const Value t50580[] = {o_26578}; invoke(t50579, NM(232), SITE(31780), t50580, uint32_t(1)); }); });
(void)({ const double t50581 = 1.0; put(open11_26521, k_26577, Value(t50581)); t50581; });
(void)({ const double t50582 = 0.0; set(S37_26505->v, NM(856), Value(t50582), SITE(31781)); t50582; });
(void)({ const Value t50583 = W8_26523; ({ const Value t50584[] = {o_26578}; invoke(t50583, NM(496), SITE(31782), t50584, uint32_t(1)); }); });
}
}
(void)({ const double t50585 = Jmin(num(element(eager_26508, k_26577)), Jmax(0.2, num(t_26576))); put(eager_26508, k_26577, Value(t50585)); t50585; });
}
}
(void)({ Value t50587 = S37_26505->v; ({ const Value t50586 = (refused_26526 ? add(get(S37_26505->v, NM(856), SITE(31783)), dt_26495) : Value(0.0)); set(t50587, NM(856), t50586, SITE(31784)); t50586; }); });
bool sealed_26529 = false;

{ double k_26592 = 0.0;
for (; less(Value(k_26592), n3_26507, 0); (k_26592 = (k_26592 + 1.0))) {
if ((!truthy(get(({ Value t50589 = get(S37_26505->v, NM(1587), SITE(31785)); element(t50589, k_26592); }), NM(177), SITE(31786))) || less(({ Value t50590 = get(S37_26505->v, NM(112), SITE(31787)); element(t50590, k_26592); }), Value(0.0), 1))) {
(void)({ Value t50592 = get(S37_26505->v, NM(301), SITE(31788)); ({ const double t50591 = 0.0; put(t50592, Value(k_26592), Value(t50591)); t50591; }); });
}
} }
{ Box* k_26593 = box(Value(0.0));
for (bool t50593 = false;; t50593 = true) { if (t50593) { k_26593 = box(k_26593->v); (k_26593->v = Value((num(k_26593->v) + 1.0)));
 } if (!less(k_26593->v, n3_26507, 0)) break;
if (truthy(({ const Value t50601 = ({ const Value t50596 = ({ const bool t50595 = ((f3013(k_26593->v, S37_26505) && !truthy(element(mine5_26509, k_26593->v))) && !truthy(element(held5_26510, k_26593->v))); !t50595 ? Value(t50595) : get(({ Value t50594 = get(S37_26505->v, NM(1587), SITE(31789)); element(t50594, k_26593->v); }), NM(177), SITE(31790)); }); !truthy(t50596) ? t50596 : Value((less(f3014(S37_26505), Value(1.0), 1) || !truthy(get(q2_26504, NM(84), SITE(31791))))); }); !truthy(t50601) ? t50601 : ({ const Value t50599 = ({ Arr* t50597 = array(1); spread(t50597, ({ Value t50598 = get(S37_26505->v, NM(1587), SITE(31792)); element(t50598, k_26593->v); })); Value{t50597}; }); ({ const Value t50600[] = {Value(function(w3016, "", 1, {q2_26504, Value(reinterpret_cast<uint64_t>(k_26593), 0)}, 2))}; invoke(t50599, NM(55), SITE(31793), t50600, uint32_t(1)); }); }); }))) {
(void)({ Value t50603 = get(S37_26505->v, NM(301), SITE(31794)); ({ const double t50602 = 1.0; put(t50603, k_26593->v, Value(t50602)); t50602; }); });
}
} }
bool few_26532 = less(f3014(S37_26505), Value(2.0), 0);
if (truthy(({ const Value t50608 = ({ const Value t50605 = ({ const bool t50604 = few_26532; !t50604 ? Value(t50604) : get(q2_26504, NM(84), SITE(31795)); }); !truthy(t50605) ? t50605 : Value(!settle3_26506); }); !truthy(t50608) ? t50608 : ({ const Value t50606 = mine5_26509; ({ const Value t50607[] = {Value(function(w3017, "", 2, {eager_26508, Value(reinterpret_cast<uint64_t>(S37_26505), 0)}, 2))}; invoke(t50606, NM(55), SITE(31796), t50607, uint32_t(1)); }); }); }))) {
{
{ Box* k_26597 = box(Value(0.0));
for (bool t50609 = false;; t50609 = true) { if (t50609) { k_26597 = box(k_26597->v); (k_26597->v = Value((num(k_26597->v) + 1.0)));
 } if (!less(k_26597->v, n3_26507, 0)) break;
if (truthy(({ const Value t50616 = ({ const bool t50611 = (!truthy(element(mine5_26509, k_26597->v)) && !truthy(element(held5_26510, k_26597->v))); !t50611 ? Value(t50611) : get(({ Value t50610 = get(S37_26505->v, NM(1587), SITE(31797)); element(t50610, k_26597->v); }), NM(177), SITE(31798)); }); !truthy(t50616) ? t50616 : Value(!truthy(({ const Value t50614 = ({ Arr* t50612 = array(1); spread(t50612, ({ Value t50613 = get(S37_26505->v, NM(1587), SITE(31799)); element(t50613, k_26597->v); })); Value{t50612}; }); ({ const Value t50615[] = {Value(function(w3018, "", 1, {q2_26504, Value(reinterpret_cast<uint64_t>(k_26597), 0)}, 2))}; invoke(t50614, NM(55), SITE(31800), t50615, uint32_t(1)); }); }))); }))) {
{
for (Walk t50617(({ Value t50618 = get(S37_26505->v, NM(1587), SITE(31801)); element(t50618, k_26597->v); })); t50617.next();) { Value o_26600 = t50617.now();
if (!truthy(({ const Value t50619 = W8_26523; ({ const Value t50620[] = {o_26600}; invoke(t50619, NM(57), SITE(31802), t50620, uint32_t(1)); }); }))) {
(void)({ const Value t50621 = W8_26523; ({ const Value t50622[] = {o_26600, now4_26524}; invoke(t50621, NM(179), SITE(31803), t50622, uint32_t(2)); }); });
}
}
(void)({ const Value t50624 = ({ Value t50623 = get(S37_26505->v, NM(1587), SITE(31804)); element(t50623, k_26597->v); }); invoke(t50624, NM(178), SITE(31805), nullptr, uint32_t(0)); });
(void)({ Value t50626 = get(S37_26505->v, NM(301), SITE(31806)); ({ const double t50625 = 0.0; put(t50626, k_26597->v, Value(t50625)); t50625; }); });
(void)({ const double t50627 = 2.0; put(open11_26521, k_26597->v, Value(t50627)); t50627; });
(void)f3004(k_26597->v, Value(1.0), undefined, shut3_26501, q2_26504, S37_26505, under12_26512);
(void)f3004(k_26597->v, Value((-1.0)), undefined, shut3_26501, q2_26504, S37_26505, under12_26512);
}
}
} }
}
}
if (truthy(({ const Value t50629 = ({ const bool t50628 = few_26532; !t50628 ? Value(t50628) : get(q2_26504, NM(84), SITE(31807)); }); !truthy(t50629) ? t50629 : Value(!settle3_26506); }))) {
{
{ double k_26601 = 0.0;
for (; less(Value(k_26601), n3_26507, 0); (k_26601 = (k_26601 + 1.0))) {
if ((((f3013(Value(k_26601), S37_26505) && equal(element(open11_26521, k_26601), Value(1.0))) && !truthy(element(held5_26510, k_26601))) && (!truthy(element(mine5_26509, k_26601)) || less(element(eager_26508, k_26601), Value(0.95), 1)))) {
{
(void)({ const double t50631 = 0.0; put(open11_26521, Value(k_26601), Value(t50631)); t50631; });
if (!truthy(element(mine5_26509, k_26601))) {
for (Walk t50632(({ Value t50633 = get(S37_26505->v, NM(1587), SITE(31808)); element(t50633, k_26601); })); t50632.next();) { Value o_26602 = t50632.now();
(void)({ double t50634 = k_26601; f3004(Value(t50634), get(o_26602, NM(114), SITE(31809)), undefined, shut3_26501, q2_26504, S37_26505, under12_26512); });
}
}
}
}
} }
}
}
for (Walk t50635(asks_26511); t50635.next();) { const Value t50636 = listOf(t50635.now()); Value t_26603 = element(t50636, 0.0); Value k_26604 = element(t50636, 1.0); Value o_26605 = element(t50636, 2.0);
if (truthy(({ const Value t50641 = ({ const Value t50640 = ({ const Value t50639 = ({ const Value t50637 = element(get(S37_26505->v, NM(1587), SITE(31810)), k_26604); ({ const Value t50638[] = {o_26605}; invoke(t50637, NM(57), SITE(31811), t50638, uint32_t(1)); }); }); !truthy(t50639) ? t50639 : Value(less(element(get(S37_26505->v, NM(112), SITE(31812)), k_26604), Value(0.97), 0)); }); !truthy(t50640) ? t50640 : Value(!truthy(element(get(S37_26505->v, NM(301), SITE(31813)), k_26604))); }); !truthy(t50641) ? t50641 : Value(less(t_26603, Value((((1.0 - num(element(get(S37_26505->v, NM(112), SITE(31814)), k_26604))) * 1.1) + 0.35)), 0)); }))) {
(void)f3004(k_26604, get(o_26605, NM(114), SITE(31815)), undefined, shut3_26501, q2_26504, S37_26505, under12_26512);
}
}
{ double k_26606 = 0.0;
for (; less(Value(k_26606), n3_26507, 0); (k_26606 = (k_26606 + 1.0))) {
{
double want_26607 = (equal(element(open11_26521, k_26606), Value(1.0)) ? 1.0 : 0.0);
if (settle3_26506) {
{
(void)({ Value t50644 = get(S37_26505->v, NM(112), SITE(31816)); ({ const double t50643 = want_26607; put(t50644, Value(k_26606), Value(t50643)); t50643; }); });
(void)({ Value t50646 = get(S37_26505->v, NM(167), SITE(31817)); ({ const double t50645 = 0.0; put(t50646, Value(k_26606), Value(t50645)); t50645; }); });
}
} else {
{
Value T4_26610 = (truthy(want_26607) ? ({ const Value t50647[] = {Value(((num(element(eager_26508, k_26606)) - 0.3) * 0.86)), Value((truthy(element(held5_26510, k_26606)) ? 0.7 : (less(element(eager_26508, k_26606), Value(1.3), 0) ? 0.8 : G.QUICK_2643))), Value(G.CALM3_2644)}; call(G.clamp4_222, undefined, t50647, uint32_t(3)); }) : (truthy(({ const bool t50649 = few_26532; !t50649 ? Value(t50649) : get(q2_26504, NM(84), SITE(31818)); })) ? Value(0.85) : ({ const Value t50648[] = {Value((17.0 / Jmax(5.0, u_26517))), Value(1.0), Value(2.6)}; call(G.clamp4_222, undefined, t50648, uint32_t(3)); }))); double a2_26611 = (4.6 / (num(T4_26610) * num(T4_26610))); double d_26612 = (want_26607 - num(({ Value t50650 = get(S37_26505->v, NM(112), SITE(31819)); element(t50650, k_26606); }))); double to_26613 = (Jsign(d_26612) * Jmin(std::sqrt(((2.0 * a2_26611) * std::fabs(d_26612))), (2.1 / num(T4_26610))));
(void)({ const Value t50651 = get(S37_26505->v, NM(167), SITE(31820)); const Value t50652 = Value(k_26606); const Value t50653 = element(t50651, t50652); const Value t50654 = add(t50653, ({ const Value t50655[] = {Value((to_26613 - num(({ Value t50656 = get(S37_26505->v, NM(167), SITE(31821)); element(t50656, k_26606); })))), Value((((-a2_26611) * num(dt_26495)) * 1.6)), Value(((a2_26611 * num(dt_26495)) * 1.6))}; call(G.clamp4_222, undefined, t50655, uint32_t(3)); })); put(t50651, t50652, t50654); t50654; });
Value x_26614 = ({ Value t50659 = ({ Value t50657 = get(S37_26505->v, NM(112), SITE(31822)); element(t50657, k_26606); }); add(t50659, Value((num(({ Value t50658 = get(S37_26505->v, NM(167), SITE(31823)); element(t50658, k_26606); })) * num(dt_26495)))); });
if ((truthy(want_26607) ? less(x_26614, Value(0.996), 1) : less(x_26614, Value(0.004), 0))) {
{
(void)(x_26614 = Value(want_26607));
(void)({ Value t50661 = get(S37_26505->v, NM(167), SITE(31824)); ({ const double t50660 = 0.0; put(t50661, Value(k_26606), Value(t50660)); t50660; }); });
}
}
(void)({ Value t50664 = get(S37_26505->v, NM(112), SITE(31825)); double t50665 = k_26606; ({ const Value t50663 = ({ const Value t50662[] = {x_26614}; call(G.clamp4_222, undefined, t50662, uint32_t(1)); }); put(t50664, Value(t50665), t50663); t50663; }); });
}
}
Value at14_26608 = ({ Value t50666 = get(q2_26504, NM(1585), SITE(31826)); element(t50666, k_26606); }); bool here3_26609 = (!settle3_26506 && (std::fabs((num(at14_26608) - num(get(me_26496, NM(77), SITE(31827))))) < 45.0));
if (((here3_26609 && !equal(({ Value t50667 = get(S37_26505->v, NM(167), SITE(31828)); element(t50667, k_26606); }), Value(0.0))) && !truthy(({ Value t50668 = get(S37_26505->v, NM(918), SITE(31829)); element(t50668, k_26606); })))) {
(void)({ const Value t50669 = get(S37_26505->v, NM(924), SITE(31830)); ({ const Value t50670[] = {made(SHAPE(458), {TX(1052), Value((-13.0)), Value(0.5), at14_26608})}; invoke(t50669, NM(2), SITE(31831), t50670, uint32_t(1)); }); });
}
if (truthy(({ const Value t50674 = ({ const bool t50672 = here3_26609; !t50672 ? Value(t50672) : ({ Value t50671 = get(S37_26505->v, NM(918), SITE(31832)); element(t50671, k_26606); }); }); !truthy(t50674) ? t50674 : Value(equal(({ Value t50673 = get(S37_26505->v, NM(167), SITE(31833)); element(t50673, k_26606); }), Value(0.0))); }))) {
(void)({ const Value t50675 = get(S37_26505->v, NM(924), SITE(31834)); ({ const Value t50676[] = {made(SHAPE(458), {TX(984), Value((truthy(want_26607) ? (-20.0) : (-12.0))), Value(0.62), at14_26608})}; invoke(t50675, NM(2), SITE(31835), t50676, uint32_t(1)); }); });
}
(void)({ Value t50679 = get(S37_26505->v, NM(918), SITE(31837)); double t50680 = k_26606; ({ const double t50678 = (!equal(({ Value t50677 = get(S37_26505->v, NM(167), SITE(31836)); element(t50677, k_26606); }), Value(0.0)) ? 1.0 : 0.0); put(t50679, Value(t50680), Value(t50678)); t50678; }); });
if ((equal(({ Value t50681 = get(S37_26505->v, NM(112), SITE(31838)); element(t50681, k_26606); }), Value(0.0)) && equal(({ Value t50682 = get(S37_26505->v, NM(167), SITE(31839)); element(t50682, k_26606); }), Value(0.0)))) {
(void)(sealed_26529 = true);
}
}
} }
if (less(dt_26495, Value(0.0), 1)) {
for (Walk t50683(there2_26515); t50683.next();) { Value o_26615 = t50683.now();
{ double k_26616 = 0.0;
for (; less(Value(k_26616), n3_26507, 0); (k_26616 = (k_26616 + 1.0))) {
{
double x_26617 = ({ double t50688 = ({ double t50687 = ({ Value t50686 = ({ Value t50685 = get(q2_26504, NM(1585), SITE(31840)); element(t50685, k_26616); }); (num(t50686) - num(get(o_26615, NM(77), SITE(31841)))); }); (t50687 * num(get(o_26615, NM(114), SITE(31842)))); }); (t50688 - (num(get(o_26615, NM(58), SITE(31843))) / 2.0)); });
if ((((x_26617 < (-0.2)) || (x_26617 > 30.0)) || less(({ Value t50689 = get(S37_26505->v, NM(112), SITE(31844)); element(t50689, k_26616); }), Value(0.97), 3))) {
continue;
}
double left_26618 = (less(({ Value t50693 = get(S37_26505->v, NM(167), SITE(31847)); element(t50693, k_26616); }), Value(0.0), 1) ? ({ double t50692 = (0.99 - num(({ Value t50690 = get(S37_26505->v, NM(112), SITE(31845)); element(t50690, k_26616); }))); (t50692 / num(({ Value t50691 = get(S37_26505->v, NM(167), SITE(31846)); element(t50691, k_26616); }))); }) : 99.0);
if ((x_26617 < (num(get(o_26615, NM(167), SITE(31848))) * left_26618))) {
(void)({ const double t50694 = Jmin(num(get(o_26615, NM(167), SITE(31849))), Jmax((x_26617 / (left_26618 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_26617 - 0.5)))))); set(o_26615, NM(167), Value(t50694), SITE(31850)); t50694; });
}
}
} }
}
}
if (truthy(({ const Value t50696 = ({ const bool t50695 = !sealed_26529; !t50695 ? Value(t50695) : get(q2_26504, NM(84), SITE(31851)); }); !truthy(t50696) ? t50696 : Value(!settle3_26506); }))) {
(void)({ Value t50699 = S37_26505->v; ({ const Value t50698 = add(({ const Value t50697 = get(S37_26505->v, NM(1591), SITE(31852)); truthy(t50697) ? t50697 : Value(0.0); }), dt_26495); set(t50699, NM(1591), t50698, SITE(31853)); t50698; }); });
}
const Value t50701 = listOf(({ const Value t50700[] = {q2_26504}; call(G.ends3_2651, undefined, t50700, uint32_t(1)); })); Value lo_26533 = element(t50701, 0.0); Value hi_26534 = element(t50701, 1.0); Value flow2_26536 = ({ const Value t50702[] = {get(q2_26504, NM(1586), SITE(31854))}; construct(global(NM(510), SITE(31855)), t50702, uint32_t(1)); });
(void)({ const Value t50703 = get(S37_26505->v, NM(909), SITE(31856)); ({ const Value t50704[] = {Value(0.0)}; invoke(t50703, NM(161), SITE(31857), t50704, uint32_t(1)); }); });
for (Walk t50705(cars6_26497); t50705.next();) { Value o_26620 = t50705.now();
{
if (truthy(get(o_26620, NM(523), SITE(31858)))) {
continue;
}
Value i_26621 = ({ const Value t50706[] = {q2_26504, get(o_26620, NM(77), SITE(31859))}; call(G.roomAt_2652, undefined, t50706, uint32_t(2)); });
if ((less(i_26621, Value(0.0), 3) && less(i_26621, get(q2_26504, NM(1586), SITE(31860)), 0))) {
(void)({ Value t50709 = get(S37_26505->v, NM(909), SITE(31865)); ({ const Value t50708 = (less(get(o_26620, NM(167), SITE(31864)), Value(0.3), 1) ? get(o_26620, NM(114), SITE(31861)) : ({ const Value t50707 = element(get(S37_26505->v, NM(909), SITE(31862)), i_26621); truthy(t50707) ? t50707 : get(o_26620, NM(114), SITE(31863)); })); put(t50709, i_26621, t50708); t50708; }); });
}
}
}
{
Value i_26622 = ({ const Value t50710[] = {q2_26504, get(me_26496, NM(77), SITE(31866))}; call(G.roomAt_2652, undefined, t50710, uint32_t(2)); });
if ((less(i_26622, Value(0.0), 3) && less(i_26622, get(q2_26504, NM(1586), SITE(31867)), 0))) {
(void)({ Value t50712 = get(S37_26505->v, NM(909), SITE(31869)); ({ const Value t50711 = get(A3_26498->v, NM(114), SITE(31868)); put(t50712, i_26622, t50711); t50711; }); });
}
}
{ double k_26623 = 0.0;
for (; less(Value(k_26623), n3_26507, 0); (k_26623 = (k_26623 + 1.0))) {
if (less(({ Value t50714 = get(S37_26505->v, NM(112), SITE(31870)); element(t50714, k_26623); }), Value(0.0), 1)) {
{
double f3_26624 = (({ double t50717 = ({ Value t50715 = f3019(Value((k_26623 - 1.0)), lo_26533, q2_26504, hi_26534, S37_26505); (num(t50715) - num(f3019(Value(k_26623), lo_26533, q2_26504, hi_26534, S37_26505))); }); (t50717 * (1.0 - std::exp((((-2.6) * num(({ Value t50716 = get(S37_26505->v, NM(112), SITE(31871)); element(t50716, k_26623); }))) * num(dt_26495))))); }) * 0.5);
if ((k_26623 > 0.0)) {
(void)({ const Value t50718 = flow2_26536; const Value t50719 = Value((k_26623 - 1.0)); const Value t50720 = element(t50718, t50719); const double t50721 = (num(t50720) - f3_26624); put(t50718, t50719, Value(t50721)); t50721; });
}
if (({ double t50722 = k_26623; less(Value(t50722), get(q2_26504, NM(1586), SITE(31872)), 0); })) {
(void)({ const Value t50723 = flow2_26536; const Value t50724 = Value(k_26623); const Value t50725 = element(t50723, t50724); const Value t50726 = add(t50725, Value(f3_26624)); put(t50723, t50724, t50726); t50726; });
}
}
}
} }
{ double i_26625 = 0.0;
for (; ({ double t50728 = i_26625; less(Value(t50728), get(q2_26504, NM(1586), SITE(31873)), 0); }); (i_26625 = (i_26625 + 1.0))) {
{
bool calm2_26626 = (!truthy(({ Value t50729 = get(S37_26505->v, NM(112), SITE(31874)); element(t50729, i_26625); })) && !truthy(({ Value t50730 = get(S37_26505->v, NM(112), SITE(31875)); element(t50730, (i_26625 + 1.0)); }))); Value goal_26627 = (truthy(({ const Value t50736 = ({ const Value t50735 = ({ Value t50734 = get(S37_26505->v, NM(909), SITE(31877)); element(t50734, i_26625); }); !truthy(t50735) ? t50735 : Value(calm2_26626); }); !truthy(t50736) ? t50736 : get(q2_26504, NM(84), SITE(31878)); })) ? f3019(({ double t50732 = i_26625; add(Value(t50732), ({ Value t50731 = get(S37_26505->v, NM(909), SITE(31876)); element(t50731, i_26625); })); }), lo_26533, q2_26504, hi_26534, S37_26505) : ({ const Value t50733[] = {q2_26504, Value(i_26625)}; call(G.rest_2650, undefined, t50733, uint32_t(2)); })); Value was_26628 = ({ Value t50737 = get(S37_26505->v, NM(221), SITE(31879)); element(t50737, i_26625); }); Value pump_26629 = (settle3_26506 ? Value(0.0) : ({ const Value t50738[] = {Value((num(goal_26627) - num(({ Value t50739 = get(S37_26505->v, NM(221), SITE(31880)); element(t50739, i_26625); })))), Value(((-0.15) * num(dt_26495))), Value((0.15 * num(dt_26495)))}; call(G.clamp4_222, undefined, t50738, uint32_t(3)); }));
(void)({ Value t50745 = get(S37_26505->v, NM(221), SITE(31882)); double t50746 = i_26625; ({ const Value t50744 = (settle3_26506 ? ({ const Value t50740[] = {q2_26504, Value(i_26625)}; call(G.rest_2650, undefined, t50740, uint32_t(2)); }) : ({ const Value t50741[] = {add(({ Value t50743 = ({ Value t50742 = get(S37_26505->v, NM(221), SITE(31881)); element(t50742, i_26625); }); add(t50743, element(flow2_26536, i_26625)); }), pump_26629)}; call(G.clamp4_222, undefined, t50741, uint32_t(1)); })); put(t50745, Value(t50746), t50744); t50744; }); });
if (less(dt_26495, Value(0.0), 1)) {
(void)({ Value t50751 = get(S37_26505->v, NM(217), SITE(31885)); double t50752 = i_26625; ({ const Value t50750 = ({ const Value t50747[] = {({ Value t50748 = get(S37_26505->v, NM(217), SITE(31883)); element(t50748, i_26625); }), Value(((num(({ Value t50749 = get(S37_26505->v, NM(221), SITE(31884)); element(t50749, i_26625); })) - num(was_26628)) / num(dt_26495))), Value(Jmin(1.0, (num(dt_26495) * 6.0)))}; call(G.mix3_223, undefined, t50747, uint32_t(3)); }); put(t50751, Value(t50752), t50750); t50750; }); });
}
(void)({ Value t50759 = get(S37_26505->v, NM(1592), SITE(31889)); double t50760 = i_26625; ({ const Value t50758 = ({ const Value t50753[] = {({ Value t50757 = ({ Value t50754 = get(S37_26505->v, NM(1592), SITE(31886)); element(t50754, i_26625); }); add(t50757, Value((truthy(({ const Value t50756 = ({ Value t50755 = get(S37_26505->v, NM(909), SITE(31887)); element(t50755, i_26625); }); !truthy(t50756) ? t50756 : Value(!truthy(get(q2_26504, NM(84), SITE(31888)))); })) ? (num(dt_26495) / 0.5) : ((-num(dt_26495)) / 1.2)))); })}; call(G.clamp4_222, undefined, t50753, uint32_t(1)); }); put(t50759, Value(t50760), t50758); t50758; }); });
}
} }
{
Value i_26630 = ({ const Value t50761[] = {q2_26504, get(me_26496, NM(77), SITE(31890))}; call(G.roomAt_2652, undefined, t50761, uint32_t(2)); }); double d_26631 = ({ double t50764 = std::fabs(num(({ const Value t50762 = element(get(S37_26505->v, NM(217), SITE(31891)), i_26630); truthy(t50762) ? t50762 : Value(0.0); }))); (t50764 + (num(({ const Value t50763 = element(get(S37_26505->v, NM(1592), SITE(31892)), i_26630); truthy(t50763) ? t50763 : Value(0.0); })) * 0.1)); });
if ((((less(i_26630, Value(0.0), 3) && less(i_26630, get(q2_26504, NM(1586), SITE(31893)), 0)) && (d_26631 > 0.025)) && ({ Value t50765 = get(A3_26498->v, NM(122), SITE(31894)); less(t50765, get(S37_26505->v, NM(1593), SITE(31895)), 1); }))) {
{
(void)({ Value t50767 = S37_26505->v; ({ const Value t50766 = add(get(A3_26498->v, NM(122), SITE(31896)), Value(1.5)); set(t50767, NM(1593), t50766, SITE(31897)); t50766; }); });
(void)({ const Value t50768 = get(S37_26505->v, NM(924), SITE(31898)); ({ const Value t50769[] = {made(SHAPE(458), {TX(2101), Value(((-27.0) + (60.0 * Jmin(0.2, d_26631)))), Value((0.55 + (0.1 * Jmod(num(get(A3_26498->v, NM(122), SITE(31899))), 1.0)))), add(get(me_26496, NM(77), SITE(31900)), Value(6.0))})}; invoke(t50768, NM(2), SITE(31901), t50769, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_26505->v, NM(924), SITE(31902)), SITE(31903)), Value(6.0), 1)) {
(void)({ const Value t50770 = get(S37_26505->v, NM(924), SITE(31904)); ({ const Value t50771[] = {Value(0.0), Value((num(lengthOf(get(S37_26505->v, NM(924), SITE(31905)), SITE(31906))) - 6.0))}; invoke(t50770, NM(318), SITE(31907), t50771, uint32_t(2)); }); });
}
}
}
}
return shut3_26501;
}
Value w3001(const Call& c) { (void)c;  return Value(f3001(c[0], c[1], c[2], c[3])); }
// function 89302
Value w3082(const Call& c) { (void)c;     Value v_27111 = c[0]; 
return Value((num(v_27111) * 0.35));
}
// function 89642
Value w3138(const Call& c) { (void)c;   const Value K_27292 = c.fn->held_()[0]; const Value Q2_27293 = c.fn->held_()[1];   
return f3148(K_27292, Q2_27293, 51.4, (-1.0), 3.6, 96.0);
}
// F6 89826
Value f3155(double z_27457, Value q2_27458, double u_27459, Value mixc16_27437, Value fog_27449, Value L3_27435) { 
return ({ const Value t52814[] = {f3154(q2_27458, mixc16_27437, L3_27435), fog_27449, Value(u_27459)}; call(mixc16_27437, undefined, t52814, uint32_t(3)); });
}
// t 90144
Value f3179(Value q2_27653, Value K_27635) { 
return ({ const Value t53305 = K_27635; ({ const Value t53306[] = {({ const Value t53307 = K_27635; ({ const Value t53308[] = {({ const Value t53309 = get(K_27635, NM(171), SITE(33459)); ({ const Value t53310[] = {q2_27653}; invoke(t53309, NM(267), SITE(33460), t53310, uint32_t(1)); }); }), get(get(K_27635, NM(171), SITE(33461)), NM(78), SITE(33462)), Value(0.14)}; invoke(t53307, NM(234), SITE(33463), t53308, uint32_t(3)); }); })}; invoke(t53305, NM(233), SITE(33464), t53306, uint32_t(1)); }); });
}
// warmUp 90256
Value f3190() { Globals& G = *now_; 
(void)({ G.queue2_2778; undefined; });
(void)(G.queue2_2778 = Value(array()));
return undefined;
}
// shell 90380
Value f3199(Value K_27796, Value Q2_27797, Value pass2_27798) { Globals& G = *now_; 
const Value t53662 = Q2_27797; needObject(t53662); Value d_27799 = get(t53662, NM(217), SITE(33707)); const Value t53663 = K_27796; needObject(t53663); Value c2_27800 = get(t53663, NM(128), SITE(33708)); Value css12_27801 = get(t53663, NM(233), SITE(33709)); Value mixc16_27802 = get(t53663, NM(234), SITE(33710)); Value L3_27803 = get(t53663, NM(171), SITE(33711)); Value f3_27804 = get(t53663, NM(181), SITE(33712)); Value dz_27805 = get(t53663, NM(285), SITE(33713)); Value G16_27806 = ({ const Value t53664 = Q2_27797; ({ const Value t53665[] = {get(d_27799, NM(1058), SITE(33714))}; invoke(t53664, NM(364), SITE(33715), t53665, uint32_t(1)); }); }); double Zc_27807 = (-num(dz_27805)); Value day17_27808 = get(L3_27803, NM(263), SITE(33716)); Value lines4_27809 = listed({construct(global(NM(396), SITE(33717)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(33718)), nullptr, uint32_t(0))}); Value P14_27810 = ({ const Value t53666[] = {({ const Value t53668 = ({ Obj* t53667 = object(1); copyInto(t53667, Value(object())); Value{t53667}; }); !truthy(t53668) ? t53668 : get(K_27796, NM(119), SITE(33719)); }), add(TX(494), Value(Jround(num(get(d_27799, NM(77), SITE(33720)))))), Value(function(w3200, "", 0, {d_27799}, 2))}; call(G.remember_2746, undefined, t53666, uint32_t(3)); });
double out10_27811 = Jmax(0.0, ({ double t53671 = ({ double t53670 = ({ Value t53669 = get(K_27796, NM(77), SITE(33721)); (num(t53669) - num(get(d_27799, NM(1058), SITE(33722)))); }); Jhypot(t53670, (Zc_27807 - num(get(d_27799, NM(1622), SITE(33723))))); }); (t53671 - num(get(d_27799, NM(90), SITE(33724)))); })); double near13_27815 = (6.0 - num(dz_27805));
if ((equal(pass2_27798, TX(662)) && less(get(L3_27803, NM(203), SITE(33725)), Value(0.02), 1))) {
{
Value x_27834 = ({ const Value t53672 = K_27796; ({ const Value t53673[] = {get(d_27799, NM(1058), SITE(33726)), get(d_27799, NM(1622), SITE(33727))}; invoke(t53672, NM(296), SITE(33728), t53673, uint32_t(2)); }); }); Value y_27835 = ({ const Value t53674 = K_27796; ({ const Value t53675[] = {G16_27806, get(d_27799, NM(1622), SITE(33729))}; invoke(t53674, NM(297), SITE(33730), t53675, uint32_t(2)); }); }); double R3_27836 = ({ double t53677 = (num(get(d_27799, NM(90), SITE(33731))) * num(f3_27804)); (t53677 / num(({ Value t53676 = add(get(d_27799, NM(1622), SITE(33732)), dz_27805); add(t53676, Value((num(get(d_27799, NM(90), SITE(33733))) * 0.4))); }))); });
(void)({ const Value t53678[] = {K_27796, x_27834, y_27835, Value((R3_27836 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t53680 = (0.3 * num(get(L3_27803, NM(203), SITE(33734)))); (t53680 * num(({ const Value t53679[] = {Value(out10_27811), Value(0.0), Value(260.0)}; call(G.ease_225, undefined, t53679, uint32_t(3)); }))); }))}; call(G.glow2_2242, undefined, t53678, uint32_t(6)); });
}
}

{ double i_27838 = 0.0;
for (; ({ double t53682 = i_27838; (t53682 < G.NU_2780); }); (i_27838 = (i_27838 + 1.0))) {
{ double j_27839 = 0.0;
for (; ({ double t53684 = j_27839; (t53684 < G.NV2_2781); }); (j_27839 = (j_27839 + 1.0))) {
{
Value a2_27840 = ({ Value t53685 = element(P14_27810, i_27838); element(t53685, j_27839); }); Value b_27841 = ({ Value t53686 = element(P14_27810, (i_27838 + 1.0)); element(t53686, j_27839); }); Value e_27842 = ({ Value t53687 = element(P14_27810, (i_27838 + 1.0)); element(t53687, (j_27839 + 1.0)); }); Value g_27843 = ({ Value t53688 = element(P14_27810, i_27838); element(t53688, (j_27839 + 1.0)); }); Value mid5_27844 = listed({Value((num(({ Value t53689 = element(a2_27840, 0.0); add(t53689, element(e_27842, 0.0)); })) / 2.0)), Value((num(({ Value t53690 = element(a2_27840, 1.0); add(t53690, element(e_27842, 1.0)); })) / 2.0)), Value((num(({ Value t53691 = element(a2_27840, 2.0); add(t53691, element(e_27842, 2.0)); })) / 2.0)), Value((num(({ Value t53692 = element(a2_27840, 3.0); add(t53692, element(e_27842, 3.0)); })) / 2.0)), Value((num(({ Value t53693 = element(a2_27840, 4.0); add(t53693, element(e_27842, 4.0)); })) / 2.0)), Value((num(({ Value t53694 = element(a2_27840, 5.0); add(t53694, element(e_27842, 5.0)); })) / 2.0))});
if ((f3206(mid5_27844, pass2_27798, K_27796, Zc_27807, G16_27806) && ({ double t53698 = ({ Value t53695 = element(a2_27840, 1.0); Value t53696 = element(b_27841, 1.0); Value t53697 = element(e_27842, 1.0); Jmin(Jmin(Jmin(num(t53695), num(t53696)), num(t53697)), num(element(g_27843, 1.0))); }); (t53698 > (12.0 - num(dz_27805))); }))) {
{
Value r_27845 = ({ const Value t53699[] = {get(d_27799, NM(106), SITE(33735)), Value(i_27838), Value(j_27839)}; call(G.hash_226, undefined, t53699, uint32_t(3)); }); Value far7_27846 = ({ const Value t53700[] = {Value(({ Value t53701 = element(a2_27840, 1.0); Jmin(num(t53701), num(element(b_27841, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_225, undefined, t53700, uint32_t(3)); }); double al_27847 = (equal(pass2_27798, TX(662)) ? ({ double t53705 = ({ double t53704 = ({ double t53703 = (0.05 + (0.07 * num(r_27845))); (t53703 * Jpow((1.0 - ({ double t53702 = j_27839; (t53702 / G.NV2_2781); })), 1.2)); }); (t53704 * (0.35 + (0.65 * num(day17_27808)))); }); (t53705 + ((0.03 * num(get(L3_27803, NM(203), SITE(33736)))) * num(r_27845))); }) : ({ double t53707 = ({ double t53706 = (0.045 + (0.1 * Jpow(num(r_27845), 2.0))); (t53706 * (0.5 + (0.5 * num(day17_27808)))); }); (t53707 + ((0.05 * num(get(L3_27803, NM(203), SITE(33737)))) * num(r_27845))); }));
double x02_27848 = ({ Value t53708 = f3202(a2_27840, K_27796); Value t53709 = f3202(b_27841, K_27796); Value t53710 = f3202(e_27842, K_27796); Jmin(Jmin(Jmin(num(t53708), num(t53709)), num(t53710)), num(f3202(g_27843, K_27796))); }); double x12_27849 = ({ Value t53711 = f3202(a2_27840, K_27796); Value t53712 = f3202(b_27841, K_27796); Value t53713 = f3202(e_27842, K_27796); Jmax(Jmax(Jmax(num(t53711), num(t53712)), num(t53713)), num(f3202(g_27843, K_27796))); });
if ((less(Value(x12_27849), get(get(K_27796, NM(82), SITE(33738)), NM(7), SITE(33739)), 1) && less(Value(x02_27848), get(K_27796, NM(300), SITE(33740)), 0))) {
{
(void)({ const Value t53714 = c2_27800; invoke(t53714, NM(159), SITE(33741), nullptr, uint32_t(0)); });
(void)({ const Value t53715 = c2_27800; ({ const Value t53716[] = {f3202(a2_27840, K_27796), f3203(a2_27840, K_27796, G16_27806)}; invoke(t53715, NM(166), SITE(33742), t53716, uint32_t(2)); }); });
(void)({ const Value t53717 = c2_27800; ({ const Value t53718[] = {f3202(b_27841, K_27796), f3203(b_27841, K_27796, G16_27806)}; invoke(t53717, NM(165), SITE(33743), t53718, uint32_t(2)); }); });
(void)({ const Value t53719 = c2_27800; ({ const Value t53720[] = {f3202(e_27842, K_27796), f3203(e_27842, K_27796, G16_27806)}; invoke(t53719, NM(165), SITE(33744), t53720, uint32_t(2)); }); });
(void)({ const Value t53721 = c2_27800; ({ const Value t53722[] = {f3202(g_27843, K_27796), f3203(g_27843, K_27796, G16_27806)}; invoke(t53721, NM(165), SITE(33745), t53722, uint32_t(2)); }); });
(void)({ const Value t53723 = c2_27800; invoke(t53723, NM(164), SITE(33746), nullptr, uint32_t(0)); });
double sun_27850 = ((equal(pass2_27798, TX(664)) && less(get(L3_27803, NM(282), SITE(33751)), Value(0.1), 1)) ? ({ Value t53730 = ({ const Value t53724[] = {Value(((({ double t53729 = ({ double t53728 = ({ double t53726 = ({ Value t53725 = get(L3_27803, NM(84), SITE(33747)); (num(t53725) * num(element(mid5_27844, 3.0))); }); (t53726 * num(get(d_27799, NM(90), SITE(33748)))); }); (t53728 + ({ double t53727 = (0.3 * num(element(mid5_27844, 5.0))); (t53727 * num(get(d_27799, NM(428), SITE(33749)))); })); }); (t53729 + (0.35 * std::sin((i_27838 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_222, undefined, t53724, uint32_t(1)); }); (num(t53730) * num(get(L3_27803, NM(282), SITE(33750)))); }) : 0.0);
(void)({ const Value t53734 = ({ const Value t53731[] = {((sun_27850 > 0.02) ? ({ const Value t53732[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE18_2737, Value(sun_27850)}; call(mixc16_27802, undefined, t53732, uint32_t(3)); }) : (equal(pass2_27798, TX(662)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t53733[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L3_27803, NM(203), SITE(33752)))))}; call(mixc16_27802, undefined, t53733, uint32_t(3)); }))), Value(((al_27847 + (0.4 * sun_27850)) * num(far7_27846)))}; call(css12_27801, undefined, t53731, uint32_t(2)); }); set(c2_27800, NM(25), t53734, SITE(33753)); t53734; });
(void)({ const Value t53735 = c2_27800; invoke(t53735, NM(161), SITE(33754), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t53736(listed({listed({a2_27840, g_27843, Value(1.0)}), listed({a2_27840, b_27841, Value(0.0)})})); t53736.next();) { const Value t53737 = listOf(t53736.now()); Value p_27851 = element(t53737, 0.0); Value q2_27852 = element(t53737, 1.0); Value up__27853 = element(t53737, 2.0);
{
Value m3_27854 = ({ const Value t53738 = p_27851; ({ const Value t53739[] = {Value(function(w3207, "", 2, {q2_27852}, 2))}; invoke(t53738, NM(16), SITE(33755), t53739, uint32_t(1)); }); });
if (!f3206(m3_27854, pass2_27798, K_27796, Zc_27807, G16_27806)) {
continue;
}
Value l_27855 = f3204(p_27851, q2_27852, near13_27815);
if (!truthy(l_27855)) {
continue;
}
Value z_27856 = add(Value(Jmax(near13_27815, (num(({ Value t53740 = element(element(l_27855, 0.0), 1.0); add(t53740, element(element(l_27855, 1.0), 1.0)); })) / 2.0))), dz_27805); Value x02_27857 = f3202(element(l_27855, 0.0), K_27796); Value x12_27858 = f3202(element(l_27855, 1.0), K_27796);
if (((Jmax(num(x02_27857), num(x12_27858)) < (num(get(get(K_27796, NM(82), SITE(33756)), NM(7), SITE(33757))) - 20.0)) || less(Value(Jmin(num(x02_27857), num(x12_27858))), add(get(K_27796, NM(300), SITE(33758)), Value(20.0)), 1))) {
continue;
}
Value w_27859 = ({ const Value t53741[] = {Value((((truthy(({ const Value t53742 = up__27853; !truthy(t53742) ? t53742 : Value(!truthy(Jmod(i_27838, 4.0))); })) ? 2.4 : ((j_27839 == 0.0) ? 3.0 : 1.1)) * num(f3_27804)) / num(z_27856))), Value(0.7), Value(9.0)}; call(G.clamp4_222, undefined, t53741, uint32_t(3)); }); double k_27860 = Jround((num(w_27859) * 2.0)); Value S37_27861 = element(lines4_27809, (truthy(({ const Value t53743 = up__27853; !truthy(t53743) ? t53743 : Value(!truthy(Jmod(i_27838, 4.0))); })) ? 1.0 : 0.0));
Value t_27862 = ({ const Value t53744 = S37_27861; ({ const Value t53745[] = {Value(k_27860)}; invoke(t53744, NM(176), SITE(33759), t53745, uint32_t(1)); }); });
if (!truthy(t_27862)) {
(void)({ const Value t53746 = S37_27861; ({ const Value t53747[] = {Value(k_27860), (t_27862 = Value(array()))}; invoke(t53746, NM(179), SITE(33760), t53747, uint32_t(2)); }); });
}
(void)({ const Value t53748 = t_27862; ({ const Value t53749[] = {x02_27857, f3203(element(l_27855, 0.0), K_27796, G16_27806), x12_27858, f3203(element(l_27855, 1.0), K_27796, G16_27806)}; invoke(t53748, NM(2), SITE(33761), t53749, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t53750(({ const Value t53752 = lines4_27809; invoke(t53752, NM(51), SITE(33762), nullptr, uint32_t(0)); })); t53750.next();) { const Value t53751 = listOf(t53750.now()); Value n3_27865 = element(t53751, 0.0); Value S37_27866 = element(t53751, 1.0);
for (Walk t53753(S37_27866); t53753.next();) { const Value t53754 = listOf(t53753.now()); Value k_27867 = element(t53754, 0.0); Value l_27868 = element(t53754, 1.0);
{
(void)({ const Value t53755 = c2_27800; invoke(t53755, NM(159), SITE(33763), nullptr, uint32_t(0)); });
{ double i_27870 = 0.0;
for (; ({ double t53757 = i_27870; less(Value(t53757), lengthOf(l_27868, SITE(33764)), 0); }); (void)(i_27870 = (i_27870 + 4.0))) {
{
(void)({ const Value t53758 = c2_27800; ({ const Value t53759[] = {element(l_27868, i_27870), element(l_27868, (i_27870 + 1.0))}; invoke(t53758, NM(166), SITE(33765), t53759, uint32_t(2)); }); });
(void)({ const Value t53760 = c2_27800; ({ const Value t53761[] = {element(l_27868, (i_27870 + 2.0)), element(l_27868, (i_27870 + 3.0))}; invoke(t53760, NM(165), SITE(33766), t53761, uint32_t(2)); }); });
}
} }
Value col_27869 = ({ const Value t53762[] = {({ const Value t53763 = L3_27803; ({ const Value t53764[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t53763, NM(267), SITE(33767), t53764, uint32_t(1)); }); }), get(L3_27803, NM(78), SITE(33768)), Value((equal(pass2_27798, TX(662)) ? 0.3 : 0.12))}; call(mixc16_27802, undefined, t53762, uint32_t(3)); });
(void)({ const Value t53765 = TX(82); set(c2_27800, NM(157), t53765, SITE(33769)); t53765; });
(void)({ const Value t53768 = ({ const Value t53766[] = {col_27869, Value(({ double t53767 = (equal(pass2_27798, TX(662)) ? 0.5 : 0.85); (t53767 * (truthy(n3_27865) ? 1.0 : 0.8)); }))}; call(css12_27801, undefined, t53766, uint32_t(2)); }); set(c2_27800, NM(158), t53768, SITE(33770)); t53768; });
(void)({ const double t53769 = (num(k_27867) / 2.0); set(c2_27800, NM(162), Value(t53769), SITE(33771)); t53769; });
(void)({ const Value t53770 = c2_27800; invoke(t53770, NM(163), SITE(33772), nullptr, uint32_t(0)); });
if (truthy(({ const Value t53772 = ({ const Value t53771 = n3_27865; !truthy(t53771) ? t53771 : Value(less(get(L3_27803, NM(203), SITE(33773)), Value(0.05), 1)); }); !truthy(t53772) ? t53772 : Value(!equal(pass2_27798, TX(678))); }))) {
{
(void)({ const Value t53774 = ({ const Value t53773[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L3_27803, NM(203), SITE(33774)))))}; call(css12_27801, undefined, t53773, uint32_t(2)); }); set(c2_27800, NM(158), t53774, SITE(33775)); t53774; });
(void)({ const double t53775 = Jmax(0.7, (num(k_27867) / 6.0)); set(c2_27800, NM(162), Value(t53775), SITE(33776)); t53775; });
(void)({ const Value t53776 = c2_27800; invoke(t53776, NM(163), SITE(33777), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53777 = TX(666); set(c2_27800, NM(157), t53777, SITE(33778)); t53777; });
}
}
}
return undefined;
}
// r 90622
Value f3244(Value i_28006, Value seed2_27997, Value k_28001, double n3_28002) { Globals& G = *now_; 
return ({ const Value t54029[] = {seed2_27997, add(Value((7900.0 + (num(k_28001) * 20.0))), i_28006), Value(n3_28002)}; call(G.hash_226, undefined, t54029, uint32_t(3)); });
}
Value w3244(const Call& c) { (void)c; const Value seed2_27997 = c.fn->held_()[0]; const Value k_28001 = c.fn->held_()[1]; const double n3_28002 = num(c.fn->held_()[2]); return Value(f3244(c[0], seed2_27997, k_28001, n3_28002)); }
// function 94986
Value w3429(const Call& c) { (void)c;   Box* i_29523 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W8_29537 = num(c.fn->held_()[1]);  Value q2_29555 = c[0]; 
return Value((({ Value t57222 = get(q2_29555, NM(110), SITE(35932)); equal(t57222, i_29523->v); }) && less(get(q2_29555, NM(770), SITE(35933)), Value((W8_29537 - 0.01)), 3)));
}
// half5 95089
Value f3439(double h4_29646) { Globals& G = *now_; 
return ((h4_29646 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_29646 / 145.0)), 1.7)) + 11.0)) : ((h4_29646 < 250.0) ? ({ const Value t57456[] = {Value(9.0), Value(3.6), Value(((h4_29646 - 145.0) / 105.0))}; call(G.mix3_223, undefined, t57456, uint32_t(3)); }) : ({ const Value t57457[] = {Value(2.6), Value(0.8), Value(((h4_29646 - 250.0) / 83.0))}; call(G.mix3_223, undefined, t57457, uint32_t(3)); })));
}
// function 95217
Value w3449(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29724 = c.fn->held_()[0]; const double h4_29726 = num(c.fn->held_()[1]); const double w_29725 = num(c.fn->held_()[2]); const Value s2_29727 = c.fn->held_()[3];  Value K2_29743 = c[0]; Value P15_29744 = c[1]; 
return ({ const Value t57837[] = {K2_29743, P15_29744, add(a2_29724, Value(0.1)), Value((h4_29726 - 0.85)), Value((w_29725 - 0.2)), Value(0.8), ({ const Value t57838[] = {listed({TX(2217), TX(2237), TX(2238), TX(2239), TX(2221), TX(2240)}), s2_29727}; call(G.turnOf_3017, undefined, t57838, uint32_t(2)); }), (less(({ const Value t57839[] = {s2_29727, Value(8.0)}; call(G.hash_226, undefined, t57839, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2971, undefined, t57837, uint32_t(9)); });
}
// either3 96003
Value f3543(Value k_30337, Value A3_30334, Value B12_30335) { 
return ({ const Value t59261 = element(A3_30334, k_30337); truthy(t59261) ? t59261 : element(B12_30335, k_30337); });
}
// function 96380
Value w3570(const Call& c) { (void)c;   const double a2_30511 = num(c.fn->held_()[0]); const double w_30512 = num(c.fn->held_()[1]);  Value __30529 = c[0]; Value e_30530 = c[1]; 
return listed({listed({Value(((a2_30511 + 0.3) + ((num(e_30530) * (w_30512 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_30511 + 0.3) + ((num(e_30530) * (w_30512 - 0.6)) / 8.0))), Value(2.6)})});
}
// koinobori 97022
Value f3617(Value K_30953, Value P14_30954, double a2_30955, double h4_30956, Value s2_30957) { Globals& G = *now_; 
Value f3_30958 = ({ const Value t61195[] = {K_30953}; call(G.near6_2238, undefined, t61195, uint32_t(1)); }); Value w_30959 = ({ const Value t61196[] = {Value((num(({ const Value t61197 = get(get(K_30953, NM(120), SITE(37814)), NM(273), SITE(37815)); truthy(t61197) ? t61197 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_222, undefined, t61196, uint32_t(3)); }); Value wheel5_30960 = ({ const Value t61198 = K_30953; ({ const Value t61199[] = {add(TX(2357), Value(Jmod(num(s2_30957), 9.0))), Value((0.6 + (num(w_30959) * 4.0)))}; invoke(t61198, NM(363), SITE(37816), t61199, uint32_t(2)); }); });
(void)({ const Value t61200 = P14_30954; ({ const Value t61201[] = {listed({listed({listed({Value(a2_30955), Value(0.0)}), listed({Value(a2_30955), Value(h4_30956)})})}), ({ const Value t61202[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_30958, undefined, t61202, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_30954, NM(235), SITE(37817))))))}; invoke(t61200, NM(246), SITE(37818), t61201, uint32_t(3)); }); });
(void)({ const Value t61203 = P14_30954; ({ const Value t61204[] = {({ const Value t61205 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61206[] = {Value(function(w3618, "", 1, {Value(a2_30955), wheel5_30960, Value(h4_30956)}, 2))}; invoke(t61205, NM(16), SITE(37819), t61206, uint32_t(1)); }); }), ({ const Value t61207[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_30958, undefined, t61207, uint32_t(1)); }), Value(1.0)}; invoke(t61203, NM(246), SITE(37820), t61204, uint32_t(3)); }); });
(void)({ const Value t61208 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t61209[] = {Value(function(w3619, "", 2, {Value(h4_30956), w_30959, K_30953, s2_30957, Value(a2_30955), P14_30954, f3_30958}, 2))}; invoke(t61208, NM(21), SITE(37821), t61209, uint32_t(1)); }); });
return undefined;
}
// r 100976
Value f3666(double e_31359, Value sd_31338, Value n3_31351, double j_31353) { Globals& G = *now_; 
return ({ const Value t61998[] = {sd_31338, Value(((1920.0 + (num(n3_31351) * 20.0)) + e_31359)), Value(j_31353)}; call(G.hash_226, undefined, t61998, uint32_t(3)); });
}
// rock2 100990
Value f3668(Value sc_31362, Value L3_31363, Value out10_31364, double X_31365, double z_31366, Value side7_31367, double h4_31368, double wide4_31369, Value seed2_31370, bool sea_31371, Value put6_31372) { 
Value q2_31373 = ({ const Value t62000 = sc_31362; ({ const Value t62001[] = {Value(X_31365), out10_31364}; invoke(t62000, NM(173), SITE(38214), t62001, uint32_t(2)); }); }); double d0_31374 = ((z_31366 - 30.0) - num((less(side7_31367, Value(0.0), 0) ? get(q2_31373, NM(1665), SITE(38215)) : Value((-num(get(q2_31373, NM(1666), SITE(38216)))))))); Value y02_31375 = (sea_31371 ? Value(0.0) : ({ const Value t62002 = sc_31362; ({ const Value t62003[] = {q2_31373, side7_31367, add((less(side7_31367, Value(0.0), 0) ? get(q2_31373, NM(1665), SITE(38217)) : get(q2_31373, NM(1666), SITE(38218))), Value(d0_31374)), Value(X_31365)}; invoke(t62002, NM(1166), SITE(38219), t62003, uint32_t(4)); }); })); double M7_31377 = 9.0; double lean5_31378 = ((num(f3669(Value(2.0), undefined, seed2_31370)) - 0.5) * 0.3); Value R3_31379 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P14_31380 = ({ const Value t62004 = R3_31379; ({ const Value t62005[] = {Value(function(w3670, "", 2, {Value(M7_31377), Value(wide4_31369), Value(h4_31368), put6_31372, q2_31373, side7_31367, Value(d0_31374), y02_31375, Value(lean5_31378), seed2_31370}, 2))}; invoke(t62004, NM(16), SITE(38220), t62005, uint32_t(1)); }); });
Value green4_31381 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_31382 = listed({Value(172.0), Value(164.0), Value(146.0)}); Value low9_31383 = (sea_31371 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_31394 = box(Value(0.0));
for (bool t62006 = false;; t62006 = true) { if (t62006) { e_31394 = box(e_31394->v); (e_31394->v = Value((num(e_31394->v) + 1.0)));
 } if (!({ Value t62007 = e_31394->v; less(t62007, Value((num(lengthOf(R3_31379, SITE(38221))) - 1.0)), 0); })) break;
{ Box* i_31395 = box(Value(0.0));
for (bool t62008 = false;; t62008 = true) { if (t62008) { i_31395 = box(i_31395->v); (i_31395->v = Value((num(i_31395->v) + 1.0)));
 } if (!less(i_31395->v, Value(M7_31377), 0)) break;
{
double k_31396 = Jmod(num(add(i_31395->v, Value(1.0))), M7_31377); Value bare6_31397 = ((equal(e_31394->v, Value(1.0)) || equal(e_31394->v, Value(2.0))) ? Value(less(({ Value t62009 = add(Value(20.0), e_31394->v); f3669(t62009, i_31395->v, seed2_31370); }), Value(0.5), 0)) : Value(0.0)); double sun_31398 = (0.84 + (0.22 * std::cos((((num(add(i_31395->v, Value(0.5))) / M7_31377) * 6.2832) + 1.9)))); Value c2_31399 = ({ const Value t62010 = (equal(e_31394->v, Value(0.0)) ? low9_31383 : (truthy(bare6_31397) ? pale2_31382 : green4_31381)); ({ const Value t62011[] = {Value(function(w3672, "", 1, {Value(sun_31398), Value(reinterpret_cast<uint64_t>(e_31394), 0), Value(reinterpret_cast<uint64_t>(i_31395), 0), seed2_31370}, 2))}; invoke(t62010, NM(16), SITE(38222), t62011, uint32_t(1)); }); });
(void)({ const Value t62012 = L3_31363; ({ const Value t62013[] = {({ Value t62014 = element(P14_31380, e_31394->v); element(t62014, i_31395->v); }), element(element(P14_31380, e_31394->v), k_31396), element(element(P14_31380, add(e_31394->v, Value(1.0))), k_31396), ({ Value t62015 = element(P14_31380, add(e_31394->v, Value(1.0))); element(t62015, i_31395->v); }), c2_31399, Value((truthy(bare6_31397) ? 0.0 : 4.0)), ({ Value t62016 = i_31395->v; f3673(num(t62016), (h4_31368 * num(element(element(R3_31379, e_31394->v), 0.0))), wide4_31369, seed2_31370); }), ({ Value t62017 = add(i_31395->v, Value(1.0)); f3673(num(t62017), (h4_31368 * num(element(element(R3_31379, e_31394->v), 0.0))), wide4_31369, seed2_31370); }), ({ Value t62018 = add(i_31395->v, Value(1.0)); f3673(num(t62018), (h4_31368 * num(element(element(R3_31379, add(e_31394->v, Value(1.0))), 0.0))), wide4_31369, seed2_31370); }), ({ Value t62019 = i_31395->v; f3673(num(t62019), (h4_31368 * num(element(element(R3_31379, add(e_31394->v, Value(1.0))), 0.0))), wide4_31369, seed2_31370); })}; invoke(t62012, NM(1626), SITE(38223), t62013, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// age2 101974
double f3739(double s2_31939, Value t_31890, Value K_31894) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t63276[] = {Value(double(i32(num(get(t_31890, NM(77), SITE(38841)))) | i32(0.0))), Value(1242.0), Value(f3738(s2_31939, t_31890, K_31894))}; call(G.hash_226, undefined, t63276, uint32_t(3)); }))));
}
// half0 102020
double f3746(Value p_31993) { 
return ((num(({ Value t63298 = get(p_31993, NM(1665), SITE(38855)); add(t63298, get(p_31993, NM(1666), SITE(38856))); })) / 2.0) + 1.0);
}
// build5 102320
Value f3771(Value sc_32260, Value L3_32261, Value P14_32262, Value at__32263, Value out10_32264, Value step4_32265) { Globals& G = *now_; 
Value w_32266 = get(sc_32260, NM(4), SITE(38895)); Value S03_32267 = get(out10_32264, NM(77), SITE(38896)); Value S110_32268 = add(S03_32267, get(out10_32264, NM(58), SITE(38897))); Value C5_32269 = construct(global(NM(396), SITE(38898)), nullptr, uint32_t(0)); Value F6_32270 = Value(function(w3772, "F6", 1, {C5_32269, sc_32260, out10_32264}, 2)); Value R3_32271 = Value(function(w3773, "R3", 3, {at__32263}, 2));
for (Walk t63360(({ const Value t63361 = w_32266; ({ const Value t63362[] = {S03_32267, S110_32268, TX(56)}; invoke(t63361, NM(74), SITE(38899), t63362, uint32_t(3)); }); })); t63360.next();) { Value b_32283 = t63360.now();
{
double a0_32284 = Jmax(num(get(b_32283, NM(77), SITE(38900))), num(S03_32267)); double a1_32285 = Jmin(num(get(b_32283, NM(75), SITE(38901))), num(S110_32268));
if (((a1_32285 - a0_32284) < 0.05)) {
continue;
}
Value X_32286 = listed({Value(a0_32284)});
{ Value s2_32289 = Value((std::ceil(((a0_32284 + 0.5) / num(step4_32265))) * num(step4_32265)));
for (; less(s2_32289, Value((a1_32285 - 0.5)), 0); (void)(s2_32289 = add(s2_32289, step4_32265))) {
(void)({ const Value t63364 = X_32286; ({ const Value t63365[] = {s2_32289}; invoke(t63364, NM(2), SITE(38902), t63365, uint32_t(1)); }); });
} }
(void)({ const Value t63366 = X_32286; ({ const Value t63367[] = {Value(a1_32285)}; invoke(t63366, NM(2), SITE(38903), t63367, uint32_t(1)); }); });
double deep4_32287 = (less(get(b_32283, NM(58), SITE(38904)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_32290 = 0.0;
for (; ({ double t63369 = (i_32290 + 1.0); less(Value(t63369), lengthOf(X_32286, SITE(38905)), 0); }); (i_32290 = (i_32290 + 1.0))) {
{
Value p_32291 = f3772(element(X_32286, i_32290), C5_32269, sc_32260, out10_32264); Value q2_32292 = f3772(element(X_32286, (i_32290 + 1.0)), C5_32269, sc_32260, out10_32264);
for (Walk t63370(listed({Value((-1.0)), Value(1.0)})); t63370.next();) { Value side7_32299 = t63370.now();
{
double s__32301 = (less(side7_32299, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t63372 = f3776(0.02, side7_32299); Value t63373 = f3776(0.02, side7_32299); f3775(t63372, 0.0, t63373, 0.17, ({ const Value t63371[] = {G.CONCRETE2_3277, Value(0.8)}; call(G.dim5_3281, undefined, t63371, uint32_t(2)); }), R3_32271, p_32291, q2_32292, at__32263, L3_32261); });
(void)({ Value t63377 = f3776(0.02, side7_32299); Value t63378 = f3776(0.55, side7_32299); f3775(t63377, 0.17, t63378, 0.17, ({ const Value t63374 = sc_32260; ({ const Value t63375[] = {({ const Value t63376[] = {G.CONCRETE2_3277, Value(1.1)}; call(G.dim5_3281, undefined, t63376, uint32_t(2)); }), Value(0.9)}; invoke(t63374, NM(281), SITE(38906), t63375, uint32_t(2)); }); }), R3_32271, p_32291, q2_32292, at__32263, L3_32261); });
(void)({ Value t63380 = f3776(0.55, side7_32299); Value t63381 = f3776(0.55, side7_32299); f3775(t63380, 0.17, t63381, (-0.5), ({ const Value t63379[] = {G.CONCRETE2_3277, Value(s__32301)}; call(G.dim5_3281, undefined, t63379, uint32_t(2)); }), R3_32271, p_32291, q2_32292, at__32263, L3_32261); });
(void)({ Value t63383 = f3776(0.55, side7_32299); Value t63384 = f3776((-1.1), side7_32299); f3775(t63383, (-0.5), t63384, (-0.72), ({ const Value t63382[] = {G.CONCRETE2_3277, Value(0.42)}; call(G.dim5_3281, undefined, t63382, uint32_t(2)); }), R3_32271, p_32291, q2_32292, at__32263, L3_32261); });
(void)({ Value t63386 = f3776((-1.1), side7_32299); Value t63387 = f3776((-1.1), side7_32299); f3775(t63386, (-0.72), t63387, (-deep4_32287), ({ const Value t63385[] = {G.CONCRETE2_3277, Value((0.68 * s__32301))}; call(G.dim5_3281, undefined, t63385, uint32_t(2)); }), R3_32271, p_32291, q2_32292, at__32263, L3_32261); });

(void)f3778(0.24, 0.82, 0.94, ({ const Value t63388[] = {G.STEEL5_3278, Value(0.86)}; call(G.dim5_3281, undefined, t63388, uint32_t(2)); }), L3_32261, R3_32271, p_32291, q2_32292, side7_32299, at__32263);
(void)f3778(0.24, 0.94, 1.1, G.STEEL5_3278, L3_32261, R3_32271, p_32291, q2_32292, side7_32299, at__32263);
(void)f3778(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L3_32261, R3_32271, p_32291, q2_32292, side7_32299, at__32263);
(void)f3778(0.26, 0.48, 0.56, ({ const Value t63389[] = {G.STEEL5_3278, Value(0.84)}; call(G.dim5_3281, undefined, t63389, uint32_t(2)); }), L3_32261, R3_32271, p_32291, q2_32292, side7_32299, at__32263);
}
}
(void)({ Value t63391 = f3773(p_32291, Value(((-num(get(p_32291, NM(1665), SITE(38907)))) + 1.1)), Value((-deep4_32287)), at__32263); Value t63392 = f3773(p_32291, Value((num(get(p_32291, NM(1678), SITE(38908))) - 1.1)), Value((-deep4_32287)), at__32263); Value t63393 = f3773(q2_32292, Value((num(get(q2_32292, NM(1678), SITE(38909))) - 1.1)), Value((-deep4_32287)), at__32263); Value t63394 = f3773(q2_32292, Value(((-num(get(q2_32292, NM(1665), SITE(38910)))) + 1.1)), Value((-deep4_32287)), at__32263); f3774(t63391, t63392, t63393, t63394, ({ const Value t63390[] = {G.CONCRETE2_3277, Value(0.36)}; call(G.dim5_3281, undefined, t63390, uint32_t(2)); }), L3_32261); });
}
} }
{ double s2_32309 = (std::ceil((a0_32284 / 4.0)) * 4.0);
for (; (s2_32309 < a1_32285); (void)(s2_32309 = (s2_32309 + 4.0))) {
{
Value p_32310 = f3772(Value(s2_32309), C5_32269, sc_32260, out10_32264);
for (Walk t63396(listed({Value((-1.0)), Value(1.0)})); t63396.next();) { Value side7_32311 = t63396.now();
(void)({ const Value t63397 = sc_32260; ({ const Value t63398[] = {L3_32261, p_32310, at__32263, Value((num(side7_32311) * num(add((less(side7_32311, Value(0.0), 0) ? get(p_32310, NM(1665), SITE(38911)) : get(p_32310, NM(1678), SITE(38912))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE2_3279, Value(0.17)}; invoke(t63397, NM(882), SITE(38913), t63398, uint32_t(9)); }); });
}
}
} }
double n3_32288 = Jmax(1.0, Jround(({ Value t63399 = get(b_32283, NM(58), SITE(38914)); (num(t63399) / G.SPAN3_3282); })));
{ double i_32312 = 1.0;
for (; (i_32312 < n3_32288); (i_32312 = (i_32312 + 1.0))) {
{
Value s2_32313 = ({ Value t63402 = get(b_32283, NM(77), SITE(38915)); add(t63402, Value((({ Value t63401 = get(b_32283, NM(58), SITE(38916)); (num(t63401) * i_32312); }) / n3_32288))); });
if ((less(s2_32313, S03_32267, 0) || less(s2_32313, S110_32268, 3))) {
continue;
}
(void)f3779(sc_32260, L3_32261, F6_32270, R3_32271, b_32283, s2_32313, deep4_32287, out10_32264);
}
} }
for (Walk t63403(listed({listed({get(b_32283, NM(77), SITE(38917)), Value(1.0)}), listed({get(b_32283, NM(75), SITE(38918)), Value((-1.0))})})); t63403.next();) { const Value t63404 = listOf(t63403.now()); Value m3_32314 = element(t63404, 0.0); Value dir_32315 = element(t63404, 1.0);
if ((((less(m3_32314, Value((num(S03_32267) - 2.1)), 3) && less(m3_32314, add(S110_32268, Value(2.1)), 0)) && less(add(m3_32314, Value((num(dir_32315) * 2.0))), S03_32267, 3)) && less(add(m3_32314, Value((num(dir_32315) * 2.0))), S110_32268, 0))) {
{
Value p_32316 = f3772(add(m3_32314, Value((num(dir_32315) * 2.0))), C5_32269, sc_32260, out10_32264); Value g_32317 = f3772(Value((num(m3_32314) - (num(dir_32315) * 0.6))), C5_32269, sc_32260, out10_32264); double l_32318 = ((-num(get(p_32316, NM(1665), SITE(38919)))) - 0.55); Value r_32319 = add(get(p_32316, NM(1678), SITE(38920)), Value(0.55)); double D9_32320 = ((-G.HEAD2_3283) - 1.0);
(void)({ Value t63406 = f3773(p_32316, Value(l_32318), Value(D9_32320), at__32263); Value t63407 = f3773(p_32316, r_32319, Value(D9_32320), at__32263); Value t63408 = f3773(p_32316, r_32319, Value((-0.5)), at__32263); Value t63409 = f3773(p_32316, Value(l_32318), Value((-0.5)), at__32263); f3774(t63406, t63407, t63408, t63409, ({ const Value t63405[] = {G.CONCRETE2_3277, Value(0.72)}; call(G.dim5_3281, undefined, t63405, uint32_t(2)); }), L3_32261); });
for (Walk t63410(listed({listed({Value(l_32318), Value(0.9)}), listed({r_32319, Value(0.8)})})); t63410.next();) { const Value t63411 = listOf(t63410.now()); Value o_32321 = element(t63411, 0.0); Value k_32322 = element(t63411, 1.0);
(void)({ Value t63413 = f3773(g_32317, o_32321, Value(D9_32320), at__32263); Value t63414 = f3773(p_32316, o_32321, Value(D9_32320), at__32263); Value t63415 = f3773(p_32316, o_32321, Value(0.17), at__32263); Value t63416 = f3773(g_32317, o_32321, Value(0.17), at__32263); f3774(t63413, t63414, t63415, t63416, ({ const Value t63412[] = {G.CONCRETE2_3277, k_32322}; call(G.dim5_3281, undefined, t63412, uint32_t(2)); }), L3_32261); });
}
}
}
}
}
}
return undefined;
}
// sheet2 102716
Value f3816(Value c2_32591, double w_32592, Value tone3_32593, Value set7_32594) { Globals& G = *now_; if (missing(set7_32594)) set7_32594 = null; 
{ double n3_32595 = 0.0;
for (; ({ double t63749 = n3_32595; (t63749 < G.FANS_3286); }); (n3_32595 = (n3_32595 + 1.0))) {
{ double f3_32596 = 0.0;
for (; ({ double t63751 = f3_32596; (t63751 < G.FRAMES_3287); }); (f3_32596 = (f3_32596 + 1.0))) {
{
(void)({ const Value t63752 = c2_32591; invoke(t63752, NM(31), SITE(39113), nullptr, uint32_t(0)); });
(void)({ const Value t63753 = c2_32591; ({ const Value t63754[] = {Value((w_32592 / num(element(G.CELL12_3288, 0.0)))), Value(0.0), Value(0.0), Value(((-w_32592) / num(element(G.CELL12_3288, 0.0)))), Value(((n3_32595 + 0.5) * w_32592)), Value(((((f3_32596 + 1.0) * 2.0) * w_32592) - (w_32592 * 0.02)))}; invoke(t63753, NM(1039), SITE(39114), t63754, uint32_t(6)); }); });
(void)({ const Value t63755 = c2_32591; invoke(t63755, NM(159), SITE(39115), nullptr, uint32_t(0)); });
(void)({ const Value t63756 = c2_32591; ({ const Value t63757[] = {Value((((-num(element(G.CELL12_3288, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL12_3288, 0.0)) - 0.024)), Value((num(element(G.CELL12_3288, 1.0)) - 0.012))}; invoke(t63756, NM(214), SITE(39116), t63757, uint32_t(4)); }); });
(void)({ const Value t63758 = c2_32591; invoke(t63758, NM(290), SITE(39117), nullptr, uint32_t(0)); });
(void)({ double t63759 = n3_32595; f3800(c2_32591, t63759, f3_32596, tone3_32593, set7_32594); });
(void)({ const Value t63760 = c2_32591; invoke(t63760, NM(38), SITE(39118), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// crane2 104627
Value f3822(Value K_32628, Value X_32629, double d_32630) { Globals& G = *now_; 
Value c2_32631 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_32632 = ({ const Value t63886[] = {c2_32631, Value(0.84)}; call(G.dim6_3307, undefined, t63886, uint32_t(2)); });
for (Walk t63887(listed({Value(0.0), Value(16.0)})); t63887.next();) { Value e_32633 = t63887.now();
{
(void)({ const Value t63888 = K_32628; ({ const Value t63889[] = {add(X_32629, e_32633), add(add(X_32629, e_32633), Value(1.2)), Value(d_32630), Value((d_32630 + 1.2)), Value(0.0), Value(30.0), c2_32631}; invoke(t63888, NM(82), SITE(39198), t63889, uint32_t(7)); }); });
(void)({ const Value t63890 = K_32628; ({ const Value t63891[] = {add(X_32629, e_32633), add(add(X_32629, e_32633), Value(1.2)), Value((d_32630 + 16.0)), Value((d_32630 + 17.2)), Value(0.0), Value(30.0), c22_32632}; invoke(t63890, NM(82), SITE(39199), t63891, uint32_t(7)); }); });
(void)({ const Value t63892 = K_32628; ({ const Value t63893[] = {Value((num(add(X_32629, e_32633)) - 0.4)), add(add(X_32629, e_32633), Value(1.6)), Value((d_32630 - 0.6)), Value((d_32630 + 1.8)), Value(0.0), Value(1.1), get(G.C2_3308, NM(203), SITE(39200))}; invoke(t63892, NM(82), SITE(39201), t63893, uint32_t(7)); }); });
}
}
(void)({ const Value t63894 = K_32628; ({ const Value t63895[] = {X_32629, add(X_32629, Value(17.2)), Value(10.0), Value(11.4), Value(d_32630), c2_32631}; invoke(t63894, NM(341), SITE(39202), t63895, uint32_t(6)); }); });
(void)({ const Value t63896 = K_32628; ({ const Value t63897[] = {X_32629, add(X_32629, Value(17.2)), Value(28.6), Value(30.4), Value(d_32630), c2_32631}; invoke(t63896, NM(341), SITE(39203), t63897, uint32_t(6)); }); });
(void)({ const Value t63898 = K_32628; ({ const Value t63899[] = {add(X_32629, Value(1.2)), Value(11.4), Value((d_32630 + 0.1)), add(X_32629, Value(16.0)), Value(28.0), Value((d_32630 + 0.1)), Value(0.5), c22_32632}; invoke(t63898, NM(576), SITE(39204), t63899, uint32_t(8)); }); });
(void)({ const Value t63900 = K_32628; ({ const Value t63901[] = {add(X_32629, Value(6.6)), add(X_32629, Value(8.0)), Value((d_32630 - 6.0)), Value((d_32630 + 34.0)), Value(30.4), Value(32.0), c2_32631}; invoke(t63900, NM(82), SITE(39205), t63901, uint32_t(7)); }); });
(void)({ const Value t63902 = K_32628; ({ const Value t63903[] = {add(X_32629, Value(9.2)), add(X_32629, Value(10.6)), Value((d_32630 - 6.0)), Value((d_32630 + 34.0)), Value(30.4), Value(32.0), c2_32631}; invoke(t63902, NM(82), SITE(39206), t63903, uint32_t(7)); }); });
(void)({ const Value t63904 = K_32628; ({ const Value t63905[] = {add(X_32629, Value(7.0)), Value(32.0), Value(d_32630), add(X_32629, Value(8.4)), Value(42.0), Value((d_32630 + 8.0)), Value(0.5), c22_32632}; invoke(t63904, NM(576), SITE(39207), t63905, uint32_t(8)); }); });
(void)({ const Value t63906 = K_32628; ({ const Value t63907[] = {add(X_32629, Value(6.8)), add(X_32629, Value(10.4)), Value((d_32630 + 2.0)), Value((d_32630 + 6.0)), Value(27.0), Value(29.4), get(G.C2_3308, NM(332), SITE(39208))}; invoke(t63906, NM(82), SITE(39209), t63907, uint32_t(7)); }); });
(void)({ const Value t63908 = K_32628; ({ const Value t63909[] = {add(X_32629, Value(7.2)), add(X_32629, Value(10.0)), Value(27.6), Value(28.8), Value((d_32630 + 1.96)), get(G.C2_3308, NM(266), SITE(39210))}; invoke(t63908, NM(341), SITE(39211), t63909, uint32_t(6)); }); });
(void)({ const Value t63910 = K_32628; ({ const Value t63911[] = {add(X_32629, Value(8.0)), add(X_32629, Value(8.4)), Value(41.6), Value(42.0), Value((d_32630 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t63910, NM(341), SITE(39212), t63911, uint32_t(7)); }); });
{ double i_32634 = 0.0;
for (; (i_32634 < 3.0); (i_32634 = (i_32634 + 1.0))) {
(void)({ const Value t63913 = K_32628; ({ const Value t63914[] = {add(X_32629, Value(2.4)), Value((d_32630 + 3.0)), Value((i_32634 * 2.6)), ({ const Value t63915 = K_32628; ({ const Value t63916[] = {G.BOXES2_3310}; invoke(t63915, NM(919), SITE(39213), t63916, uint32_t(1)); }); })}; invoke(t63913, NM(1700), SITE(39214), t63914, uint32_t(4)); }); });
} }
return undefined;
}
// patch5 104690
Value f3826(Value X_32668, Value o_32669, double l_32670, double w_32671, Value f3_32672, double k_32673, Value out10_32660) { if (missing(k_32673)) k_32673 = 0.0; 
return ({ const Value t64020 = out10_32660; ({ const Value t64021[] = {made(SHAPE(583), {listed({listed({X_32668, add(o_32669, Value(k_32673))}), listed({add(X_32668, Value((l_32670 * 0.3))), Value((num(o_32669) - (w_32671 * 0.1)))}), listed({add(X_32668, Value(l_32670)), add(o_32669, Value((k_32673 * 0.5)))}), listed({add(X_32668, Value((l_32670 * 0.85))), add(o_32669, Value((w_32671 * 0.9)))}), listed({add(X_32668, Value((l_32670 * 0.2))), add(o_32669, Value(w_32671))})}), f3_32672})}; invoke(t64020, NM(2), SITE(39242), t64021, uint32_t(1)); }); });
}
// push 107293
Value f3941(Value s2_33512, Value x_33513, double d_33514) { 
(void)({ const Value t65541 = ({ const Value t65539 = get(s2_33512, NM(221), SITE(40246)); ({ const Value t65540[] = {Value(function(w3942, "", 1, {x_33513, Value(d_33514)}, 2))}; invoke(t65539, NM(16), SITE(40247), t65540, uint32_t(1)); }); }); set(s2_33512, NM(221), t65541, SITE(40248)); t65541; });
return undefined;
}
// atCut 107538
Value f3960(Value a2_33584, Value b_33585, Value cut3_33571, Value c0_33572, Value c1_33573) { Globals& G = *now_; 
return ({ const Value t65904 = cut3_33571; !truthy(t65904) ? t65904 : Value((((!truthy(element(cut3_33571, 2.0)) && less(({ const Value t65900[] = {Value((num(element(a2_33584, 0.0)) - num(c0_33572)))}; call(G.abs10_3404, undefined, t65900, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t65901[] = {Value((num(element(b_33585, 0.0)) - num(c0_33572)))}; call(G.abs10_3404, undefined, t65901, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_33571, 3.0)) && less(({ const Value t65902[] = {Value((num(element(a2_33584, 0.0)) - num(c1_33573)))}; call(G.abs10_3404, undefined, t65902, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t65903[] = {Value((num(element(b_33585, 0.0)) - num(c1_33573)))}; call(G.abs10_3404, undefined, t65903, uint32_t(1)); }), Value(0.001), 0)))); });
}
// b1 107830
Value f4040(Value q2_33994) { 
return (truthy(get(q2_33994, NM(235), SITE(40940))) ? get(get(q2_33994, NM(235), SITE(40934)), NM(96), SITE(40935)) : ({ Value t66340 = get(get(q2_33994, NM(77), SITE(40936)), NM(96), SITE(40937)); add(t66340, get(get(q2_33994, NM(77), SITE(40938)), NM(862), SITE(40939))); }));
}
// at 108226
Value w4093(const Call& c) { (void)c;   const Value at14_34295 = c.fn->held_()[0]; const Value y02_34329 = c.fn->held_()[1]; const Value out10_34285 = c.fn->held_()[2]; const Value off3_34287 = c.fn->held_()[3]; const Value sg_34291 = c.fn->held_()[4]; const Value cols_34293 = c.fn->held_()[5]; const Value sc_34283 = c.fn->held_()[6]; const Value M7_34292 = c.fn->held_()[7];  Value x_34332 = c[0]; Value y_34333 = c[1]; Value b_34334 = c[2]; 
Value q2_34335 = f4087(x_34332, b_34334, off3_34287, sg_34291, cols_34293, sc_34283, M7_34292, out10_34285);
return listed({element(q2_34335, 0.0), add(Value((num(y02_34329) - num(get(out10_34285, NM(8), SITE(41318))))), y_34333), element(q2_34335, 1.0)});
}
// slab2 109402
Value f4193(Value X02_34900, Value X12_34901, double o0_34902, Value o1_34903, Value y_34904, Value c2_34905, double k_34906, Value L3_34763, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { if (missing(k_34906)) k_34906 = 3.0; 
return ({ const Value t68092 = L3_34763; ({ const Value t68093[] = {f4188(X02_34900, Value(o0_34902), y_34904, out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X02_34900, o1_34903, y_34904, out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X12_34901, o1_34903, y_34904, out10_34764, cache2_34769, sc_34762, S03_34766), f4188(X12_34901, Value(o0_34902), y_34904, out10_34764, cache2_34769, sc_34762, S03_34766), c2_34905, Value(k_34906)}; invoke(t68092, NM(1626), SITE(42113), t68093, uint32_t(6)); }); });
}
// at14 109801
Value f4217(Value X_35143, double o_35144, Value h4_35145, Value A3_35135, Value m3_35137, Value e_35140) { 
Value p_35146 = ({ const Value t68385 = get(A3_35135, NM(1433), SITE(42338)); ({ const Value t68386[] = {add(get(m3_35137, NM(77), SITE(42339)), X_35143), Value(o_35144), h4_35145}; invoke(t68385, NM(826), SITE(42340), t68386, uint32_t(3)); }); });
return listed({Value(({ Value t68387 = element(p_35146, 0.0); (num(t68387) - num(element(e_35140, 0.0))); })), Value(({ Value t68388 = element(p_35146, 1.0); (num(t68388) - num(element(e_35140, 1.0))); })), Value(({ Value t68389 = element(p_35146, 2.0); (num(t68389) - num(element(e_35140, 2.0))); }))});
}
// near13 110127
double f4259(Value p_35415, Value hh_35409, double H6_35393, Value a0_35405, Value b0_35406) { Globals& G = *now_; 
return ({ double t68849 = ((-num(get(p_35415, NM(1665), SITE(42673)))) - 1.6); (t68849 - (5.5 * (1.0 - num(({ const Value t68848[] = {Value(f4258(get(p_35415, NM(77), SITE(42674)), H6_35393, a0_35405, b0_35406)), Value(1.0), Value(9.0)}; call(G.ease_225, undefined, t68848, uint32_t(3)); }))))); });
}
Value w4259(const Call& c) { (void)c; const Value hh_35409 = c.fn->held_()[0]; const double H6_35393 = num(c.fn->held_()[1]); const Value a0_35405 = c.fn->held_()[2]; const Value b0_35406 = c.fn->held_()[3]; return Value(f4259(c[0], hh_35409, H6_35393, a0_35405, b0_35406)); }
// front 113058
Value w4390(const Call& c) { (void)c;   const Value box10_36085 = c.fn->held_()[0]; const double W8_36086 = num(c.fn->held_()[1]); const double h4_36083 = num(c.fn->held_()[2]); const Value glass3_36089 = c.fn->held_()[3]; const double low9_36090 = num(c.fn->held_()[4]); const Value sec7_36087 = c.fn->held_()[5];  Value P14_36097 = c[0]; 
(void)({ const Value t69666 = P14_36097; ({ const Value t69667[] = {f4384(undefined, sec7_36087)}; invoke(t69666, NM(181), SITE(43155), t69667, uint32_t(1)); }); });
(void)({ const Value t69668 = P14_36097; ({ const Value t69669[] = {(truthy(box10_36085) ? glue({TX(1643), Value(((-W8_36086) * 0.86)), TX(1), Value((h4_36083 * 0.45)), TX(2506), Value((W8_36086 * 1.72)), TX(2507), Value((h4_36083 * 0.3)), TX(2506), Value(((-W8_36086) * 1.72)), TX(2503)}) : glass3_36089), TX(1424)}; invoke(t69668, NM(181), SITE(43156), t69669, uint32_t(2)); }); });
(void)({ const Value t69670 = P14_36097; ({ const Value t69671[] = {TX(180), glue({TX(1643), Value((W8_36086 * 0.6)), TX(1), Value((low9_36090 * 0.62)), TX(2506), Value((W8_36086 * 0.3)), TX(2507), Value((low9_36090 * 0.16)), TX(2506), Value(((-W8_36086) * 0.3)), TX(2503)})}; invoke(t69670, NM(257), SITE(43157), t69671, uint32_t(2)); }); });
(void)({ const Value t69672 = P14_36097; ({ const Value t69673[] = {glue({TX(1643), Value(((-W8_36086) * 0.5)), TX(1), Value((low9_36090 * 0.3)), TX(2506), Value(W8_36086), TX(2507), Value((low9_36090 * 0.14)), TX(2506), Value((-W8_36086)), TX(2503)}), TX(1424)}; invoke(t69672, NM(181), SITE(43158), t69673, uint32_t(2)); }); });
(void)({ const Value t69674 = P14_36097; ({ const Value t69675[] = {glue({TX(1643), Value(((-W8_36086) * 0.8)), TX(2508), Value((W8_36086 * 1.6)), TX(2511), Value(((-W8_36086) * 1.6)), TX(2503)}), TX(2510)}; invoke(t69674, NM(181), SITE(43159), t69675, uint32_t(2)); }); });
return undefined;
}
// function 113280
Value w4419(const Call& c) { (void)c;   const Value P05_36285 = c.fn->held_()[0];  Value a2_36296 = c[0]; Value i_36297 = c[1]; 
return Value(std::fabs((num(a2_36296) - num(element(P05_36285, i_36297)))));
}
// function 113489
Value w4470(const Call& c) { (void)c;   const Value base10_36346 = c.fn->held_()[0];  Value __36544 = c[0]; Value i_36545 = c[1]; 
return add(base10_36346, i_36545);
}
// of3 113500
Value f4473(Value l_36555, Value base10_36346) { 
return Value(function(w4474, "", 1, {base10_36346, l_36555}, 2));
}
// function 113528
Value w4481(const Call& c) { (void)c;   const double dx_36576 = num(c.fn->held_()[0]); const double dz_36575 = num(c.fn->held_()[1]); const Value s2_36586 = c.fn->held_()[2]; const Value n3_36357 = c.fn->held_()[3]; const Value m3_36358 = c.fn->held_()[4]; const double M7_36352 = num(c.fn->held_()[5]); const Value ring6_36356 = c.fn->held_()[6];  const Value t70952 = listOf(c[0]); Value p_36591 = element(t70952, 0.0); Value o_36592 = element(t70952, 1.0); 
Value z_36593 = ({ Value t70953 = element(p_36591, 0.0); add(t70953, Value((dx_36576 * num(o_36592)))); }); double x_36594 = Jmax(0.0, ({ Value t70954 = element(p_36591, 1.0); (num(t70954) - (dz_36575 * num(o_36592))); }));
return listed({Value((num(s2_36586) * x_36594)), f4479(z_36593, x_36594, n3_36357, m3_36358, M7_36352, ring6_36356), z_36593});
}
// function 114098
Value w4574(const Call& c) { (void)c;   const Value q2_37150 = c.fn->held_()[0]; const Value P14_37166 = c.fn->held_()[1];   
return ({ Value t71446; t71446 = ({ const Value t71447 = q2_37150; const Value t71448 = get(t71447, NM(644), SITE(44068)); if (t71448.none()) goto L71445; ({ const Value t71449[] = {P14_37166}; call(t71448, t71447, t71449, uint32_t(1)); }); }); L71445: t71446; });
}
// PARTS 118897
Value f4620(Value k_37398, Value rear2_37399, Value land_37400) { Globals& G = *now_; 
if (equal(k_37398, TX(2572))) {
return listed({TX(2573), (truthy(element(G.KINDS7_3654, rear2_37399)) ? rear2_37399 : TX(51))});
}
if (equal(k_37398, TX(1799))) {
return listed({TX(1798), TX(1800)});
}
if (equal(k_37398, TX(2574))) {
return listed({TX(2575), TX(2576)});
}
if (equal(k_37398, TX(313))) {
return listed({(truthy(({ const Value t72290 = Value(toStr(({ const Value t72289 = rear2_37399; truthy(t72289) ? t72289 : TX(2); }))); ({ const Value t72291[] = {TX(2056)}; invoke(t72290, NM(354), SITE(44408), t72291, uint32_t(1)); }); })) ? TX(2056) : TX(2058)), (truthy(({ const Value t72293 = Value(toStr(({ const Value t72292 = rear2_37399; truthy(t72292) ? t72292 : TX(2); }))); ({ const Value t72294[] = {TX(2578)}; invoke(t72293, NM(1059), SITE(44409), t72294, uint32_t(1)); }); })) ? TX(2577) : TX(313))});
}
if ((equal(k_37398, TX(2196)) && equal(land_37400, TX(55)))) {
return listed({TX(2579), null});
}
return listed({k_37398, ({ const Value t72295 = element(G.TOWS_3752, k_37398); truthy(t72295) ? t72295 : null; })});
}
// function 131249
Value w4632(const Call& c) { (void)c;   const double top2_37491 = num(c.fn->held_()[0]);  Value v_37492 = c[0]; 
return Value(Jround(num(add(v_37492, Value((Jmax(0.0, top2_37491) * 9.0))))));
}
// arch4 133763
Value f4675(double d_37707, Value c2_37708, Value x_37684, Value X_37686, Value T4_37690, double m3_37694, double r_37695, Value Y_37687, double F6_37688) { Globals& G = *now_; 
(void)({ const Value t72823 = ({ const Value t72822[] = {c2_37708}; call(G.css6_4104, undefined, t72822, uint32_t(1)); }); set(x_37684, NM(25), t72823, SITE(44788)); t72823; });
(void)({ const Value t72824 = x_37684; invoke(t72824, NM(159), SITE(44789), nullptr, uint32_t(0)); });
(void)({ const Value t72825 = x_37684; ({ const Value t72826[] = {({ const Value t72827[] = {get(T4_37690, NM(183), SITE(44790)), Value(d_37707)}; call(X_37686, undefined, t72827, uint32_t(2)); }), f4673(d_37707, 0.0, Y_37687, F6_37688)}; invoke(t72825, NM(166), SITE(44791), t72826, uint32_t(2)); }); });
{ double i_37709 = 0.0;
for (; (i_37709 <= 12.0); (i_37709 = (i_37709 + 1.0))) {
{
double a2_37710 = ((M_PI * i_37709) / 12.0);
(void)({ const Value t72829 = x_37684; ({ const Value t72830[] = {({ const Value t72831[] = {Value((m3_37694 + (((({ Value t72832 = get(T4_37690, NM(183), SITE(44792)); less(t72832, get(T4_37690, NM(126), SITE(44793)), 0); }) ? (-1.0) : 1.0) * r_37695) * std::cos(a2_37710)))), Value(d_37707)}; call(X_37686, undefined, t72831, uint32_t(2)); }), f4673(d_37707, (2.75 + (2.95 * std::sin(a2_37710))), Y_37687, F6_37688)}; invoke(t72829, NM(165), SITE(44794), t72830, uint32_t(2)); }); });
}
} }
(void)({ const Value t72833 = x_37684; ({ const Value t72834[] = {({ const Value t72835[] = {get(T4_37690, NM(126), SITE(44795)), Value(d_37707)}; call(X_37686, undefined, t72835, uint32_t(2)); }), f4673(d_37707, 0.0, Y_37687, F6_37688)}; invoke(t72833, NM(165), SITE(44796), t72834, uint32_t(2)); }); });
(void)({ const Value t72836 = x_37684; invoke(t72836, NM(164), SITE(44797), nullptr, uint32_t(0)); });
(void)({ const Value t72837 = x_37684; invoke(t72837, NM(161), SITE(44798), nullptr, uint32_t(0)); });
return undefined;
}
// function 133775
Value w4676(const Call& c) { (void)c;   const Value T4_37690 = c.fn->held_()[0];  Value n3_37711 = c[0]; Value i_37712 = c[1]; 
return add(n3_37711, Value(((num(element(get(T4_37690, NM(257), SITE(44799)), i_37712)) - num(n3_37711)) * 0.38)));
}
// rolled 137653
Value f4706(double x_37961, double t_37962) { Globals& G = *now_; 
double q2_37963 = ((t_37962 > 0.0) ? G.HEEL_4229 : G.BALL_4233); double C1_37964 = std::cos(t_37962); double S110_37965 = std::sin(t_37962);
(void)({ Value t73314 = G._f_4243; ({ const double t73313 = (((x_37961 + q2_37963) - (q2_37963 * C1_37964)) - (G.AN_4224 * S110_37965)); put(t73314, Value(0.0), Value(t73313)); t73313; }); });
(void)({ Value t73316 = G._f_4243; ({ const double t73315 = ((G.AN_4224 * C1_37964) - (q2_37963 * S110_37965)); put(t73316, Value(1.0), Value(t73315)); t73315; }); });
(void)({ const double t73317 = t_37962; put(G._f_4243, Value(2.0), Value(t73317)); t73317; });
return undefined;
}
// P14 140817
Value w4719(const Call& c) { (void)c;   const Value cx_38118 = c.fn->held_()[0]; const Value k_38117 = c.fn->held_()[1]; const Value cy_38119 = c.fn->held_()[2];  Value X_38133 = c[0]; Value Y_38134 = c[1]; 
return listed({add(cx_38118, Value((num(X_38133) * num(k_38117)))), Value((num(cy_38119) - (num(Y_38134) * num(k_38117))))});
}
// much2 145979
Value f4790(Value k_38489, Value said_38468) { 
return lengthOf(({ const Value t74426 = said_38468; ({ const Value t74427[] = {Value(function(w4791, "", 1, {k_38489}, 2))}; invoke(t74426, NM(52), SITE(45796), t74427, uint32_t(1)); }); }), SITE(45797));
}
// function 151484
Value w4850(const Call& c) { (void)c;   Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_38566 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_38779 = c.fn->held_()[2]; const Value x_38782 = c.fn->held_()[3]; const Value off3_38789 = c.fn->held_()[4]; const Value s2_38778 = c.fn->held_()[5]; Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp52_38599 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_38790 = c[0]; 
return ({ const Value t75043[] = {(equal(h4_38790, TX(2880)) ? TX(2879) : get(element(HANDS2_38566->v, h4_38790), NM(64), SITE(46486))), listed({TX(159), get(c2_38779, NM(49), SITE(46487)), get(x_38782, NM(49), SITE(46488)), h4_38790}), made(SHAPE(717), {f4872(x_38782, h4_38790, round53_38598, HANDS2_38566), (equal(h4_38790, TX(2880)) ? get(x_38782, NM(1958), SITE(46489)) : Value(0.0)), Value(1.0), off3_38789, (equal(h4_38790, TX(2880)) ? glue({TX(2827), Value(Jround((num(f4871(s2_38778, c2_38779, x_38782, h4_38790, clamp52_38599, HANDS2_38566)) * 100.0))), TX(2881)}) : (equal(h4_38790, TX(2884)) ? TX(2882) : TX(2883)))})}; call(ch2_38584->v, undefined, t75043, uint32_t(3)); });
}
// next3 151059
Value f4859(Value c2_38818) { Globals& G = *now_; 
return ({ const Value t75090 = get(({ Value t75089 = G.KITS_92; element(t75089, get(get(c2_38818, NM(449), SITE(46536)), NM(135), SITE(46537))); }), NM(626), SITE(46538)); ({ const Value t75091[] = {Value(function(w4860, "", 1, {c2_38818}, 2))}; invoke(t75090, NM(355), SITE(46539), t75091, uint32_t(1)); }); });
}
// open11 151059
bool f4862(Value s2_38821, Value k_38822) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_92, k_38822), NM(1645), SITE(46546))) || ({ Value t75095 = get(s2_38821, NM(64), SITE(46547)); less(t75095, Value((12.0 * num(get(element(G.KITS_92, k_38822), NM(1948), SITE(46548))))), 3); }));
}
// pairOff 154854
Value f5112(Value s2_39630, Value e_39631, Value x_39632, Value y_39633) { Globals& G = *now_; 

return (truthy(get(({ const Value t77565[] = {f5113(x_39632, e_39631, s2_39630), f5113(y_39633, e_39631, s2_39630), made(SHAPE(795), {get(e_39631, NM(2053), SITE(48779)), get(e_39631, NM(857), SITE(48780))})}; call(G.decide_6773, undefined, t77565, uint32_t(3)); }), NM(269), SITE(48781))) ? x_39632 : y_39633);
}
// function 155283
Value w5139(const Call& c) { (void)c;     Value x_39774 = c[0]; 
return get(x_39774, NM(2052), SITE(49693));
}
// without3 155544
Value f5168(Value s2_39867) { Globals& G = *now_; 
Value swap3_39868 = Value(function(w5169, "swap3", 1, {}, 2)); Value e_39869 = get(s2_39867, NM(2035), SITE(50032));
(void)({ const Value t78722 = get(s2_39867, NM(1391), SITE(50033)); ({ const Value t78723[] = {swap3_39868}; invoke(t78722, NM(21), SITE(50034), t78723, uint32_t(1)); }); });
(void)f5169(get(s2_39867, NM(2027), SITE(50035)));
(void)({ const Value t78726 = ({ const Value t78724 = get(s2_39867, NM(1730), SITE(50036)); ({ const Value t78725[] = {Value(function(w5170, "", 1, {}, 2))}; invoke(t78724, NM(52), SITE(50037), t78725, uint32_t(1)); }); }); set(s2_39867, NM(1730), t78726, SITE(50038)); t78726; });
(void)({ const Value t78730 = ({ const Value t78728 = ({ const Value t78727 = get(s2_39867, NM(2032), SITE(50039)); truthy(t78727) ? t78727 : Value(array()); }); ({ const Value t78729[] = {Value(function(w5171, "", 1, {}, 2))}; invoke(t78728, NM(52), SITE(50040), t78729, uint32_t(1)); }); }); set(s2_39867, NM(2032), t78730, SITE(50041)); t78730; });
(void)({ const Value t78734 = ({ const Value t78732 = ({ const Value t78731 = get(s2_39867, NM(412), SITE(50042)); truthy(t78731) ? t78731 : Value(array()); }); ({ const Value t78733[] = {Value(function(w5172, "", 1, {}, 2))}; invoke(t78732, NM(52), SITE(50043), t78733, uint32_t(1)); }); }); set(s2_39867, NM(412), t78734, SITE(50044)); t78734; });
if (!truthy(get(get(s2_39867, NM(1926), SITE(50045)), NM(387), SITE(50046)))) {
{
(void)({ const double t78735 = 1.0; set(get(s2_39867, NM(1926), SITE(50047)), NM(387), Value(t78735), SITE(50048)); t78735; });
for (Walk t78736(listed({TX(3620), TX(3621), TX(2748), TX(3622), TX(3179), TX(866)})); t78736.next();) { Value k_39875 = t78736.now();
if (truthy(element(s2_39867, k_39875))) {
(void)({ const Value t78738 = ({ const Value t78737[] = {element(s2_39867, k_39875)}; call(G.renamed_4846, undefined, t78737, uint32_t(1)); }); put(s2_39867, k_39875, t78738); t78738; });
}
}
}
}
if (truthy(({ const Value t78745 = ({ const Value t78739 = e_39869; !truthy(t78739) ? t78739 : Value(equal(get(e_39869, NM(56), SITE(50049)), TX(3172))); }); !truthy(t78745) ? t78745 : ({ const Value t78744 = ({ const Value t78740 = G.GONE_4320; ({ const Value t78741[] = {get(e_39869, NM(910), SITE(50050))}; invoke(t78740, NM(57), SITE(50051), t78741, uint32_t(1)); }); }); truthy(t78744) ? t78744 : ({ const Value t78742 = G.GONE_4320; ({ const Value t78743[] = {get(e_39869, NM(2108), SITE(50052))}; invoke(t78742, NM(57), SITE(50053), t78743, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t78746 = 5.0; set(e_39869, NM(910), Value(t78746), SITE(50054)); t78746; });
(void)({ const double t78747 = 23.0; set(e_39869, NM(2108), Value(t78747), SITE(50055)); t78747; });
(void)({ const Value t78750 = ({ const Value t78748 = get(e_39869, NM(2101), SITE(50056)); ({ const Value t78749[] = {Value(function(w5173, "", 1, {}, 2))}; invoke(t78748, NM(16), SITE(50057), t78749, uint32_t(1)); }); }); set(e_39869, NM(2101), t78750, SITE(50058)); t78750; });
}
}
(void)({ const Value t78751 = G.TALE_4871; ({ const Value t78752[] = {s2_39867}; invoke(t78751, NM(1188), SITE(50059), t78752, uint32_t(1)); }); });
return s2_39867;
}
// P14 156301
Value f5225(Value x_40002, double y_40003, double at14_39990, double S37_39979, double g_39991) { 
return listed({Value((at14_39990 + (num(x_40002) * S37_39979))), Value((g_39991 + (y_40003 * S37_39979)))});
}
// function 156678
Value w5265(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40193 = c[0]; 
return ({ const Value t79619[] = {p2_40193}; call(G.extinguisher_1539, undefined, t79619, uint32_t(1)); });
}
// function 156760
Value w5293(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40247 = c[0]; 
return ({ const Value t79754[] = {p2_40247, Value(0.14), TX(1661)}; call(G.spanner_1530, undefined, t79754, uint32_t(3)); });
}
// function 157629
Value w5347(const Call& c) { (void)c;   const Value t_40464 = c.fn->held_()[0];  Value q2_40472 = c[0]; 
return Value((less(t_40464, q2_40472, 0) ? 0.0 : std::exp(((-(num(t_40464) - num(q2_40472))) * 14.0))));
}
// function 158452
Value w5412(const Call& c) { (void)c;     Value p2_40699 = c[0]; 
(void)({ const Value t80766 = p2_40699; ({ const Value t80767[] = {Value(0.06), Value(0.02), Value(function(w5413, "", 1, {}, 2)), Value((-0.5))}; invoke(t80766, NM(431), SITE(51379), t80767, uint32_t(4)); }); });
return undefined;
}
// hang2 159650
Value f5495(Value id_41018, Value f3_41019, Value p_40976, Value X_40971, Value B12_40975, Value k_40970, Value P14_40967) { 
Value q2_41020 = f5494(id_41018, P14_40967);
if (truthy(q2_41020)) {
(void)({ const Value t81811 = p_40976; ({ const Value t81812[] = {({ const Value t81813[] = {get(q2_41020, NM(7), SITE(51917))}; call(X_40971, undefined, t81813, uint32_t(1)); }), Value((num(B12_40975) - (num(get(q2_41020, NM(8), SITE(51918))) * num(k_40970)))), f3_41019}; invoke(t81811, NM(53), SITE(51919), t81812, uint32_t(3)); }); });
}
return undefined;
}
// function 159741
Value w5516(const Call& c) { (void)c;   const double L3_41054 = num(c.fn->held_()[0]);  Value p3_41055 = c[0]; 
return ({ const Value t81959 = p3_41055; ({ const Value t81960[] = {Value(0.5), Value(function(w5517, "", 0, {p3_41055, Value(L3_41054)}, 2))}; invoke(t81959, NM(984), SITE(51991), t81960, uint32_t(2)); }); });
}
// function 160305
Value w5561(const Call& c) { (void)c;     Value p2_41161 = c[0]; 
return f1767(p2_41161, Value(15.0), made(SHAPE(331), {Value(0.0), TX(4359)}));
}
// view 160939
Value w5608(const Call& c) { (void)c;   const Value c1_41289 = c.fn->held_()[0]; const Value c3_41291 = c.fn->held_()[1]; const Value P14_41282 = c.fn->held_()[2]; const Value c22_41290 = c.fn->held_()[3]; const double hx7_41294 = num(c.fn->held_()[4]); const double hy2_41295 = num(c.fn->held_()[5]); const Value d_41281 = c.fn->held_()[6]; const Value G16_41283 = c.fn->held_()[7];  Value t_41296 = c[0]; 
return ((less(t_41296, c1_41289, 0) || less(t_41296, c3_41291, 1)) ? listed({add(get(P14_41282, NM(128), SITE(52358)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_41296, c22_41290, 0) ? listed({Value(hx7_41294), Value((hy2_41295 + 0.12)), Value(9.0)}) : (equal(get(d_41281, NM(135), SITE(52361)), TX(2585)) ? listed({add(get(G16_41283, NM(128), SITE(52359)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G16_41283, NM(128), SITE(52360)), Value(1.3), Value(5.0)}))));
}
// function 161293
Value w5719(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41629 = c.fn->held_()[0]; const Value X_41626 = c.fn->held_()[1]; const bool v_41625 = truthy(c.fn->held_()[2]);  Value p_41633 = c[0]; 
if (truthy(({ const Value t83158[] = {t_41629, Value(3.6), Value(8.0)}; call(G.on6_5089, undefined, t83158, uint32_t(3)); }))) {
(void)({ const Value t83159 = p_41633; ({ const Value t83160[] = {add(X_41626, Value(0.58)), Value(1.1), Value(function(w5720, "", 1, {Value(v_41625)}, 2))}; invoke(t83159, NM(431), SITE(52734), t83160, uint32_t(3)); }); });
}
if (less(t_41629, Value(9.0), 1)) {
(void)({ const Value t83161 = p_41633; ({ const Value t83162[] = {add(X_41626, Value(0.72)), Value(1.12), Value(function(w5721, "", 1, {}, 2))}; invoke(t83161, NM(431), SITE(52735), t83162, uint32_t(3)); }); });
}
return undefined;
}
// function 161344
Value w5730(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41660 = c[0]; 
return ({ const Value t83250 = p2_41660; ({ const Value t83251[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4455), G.INK13_5087, Value(0.005)}; invoke(t83250, NM(221), SITE(52790), t83251, uint32_t(4)); }); });
}
// fx 161347
Value w5731(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_41652 = c.fn->held_()[0]; const Value G16_41640 = c.fn->held_()[1]; const Value t_41651 = c.fn->held_()[2];  Value x_41661 = c[0]; Value V3_41662 = c[1]; 
if (truthy(run9_41652)) {
(void)({ const Value t83252[] = {x_41661, V3_41662, G16_41640, Value(19.0), t_41651, Value(9.0), (less(t_41651, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_5104, undefined, t83252, uint32_t(8)); });
}
return undefined;
}
// function 161964
Value w5859(const Call& c) { (void)c;     Value q2_42196 = c[0]; 
return (truthy(element(q2_42196, 4.0)) ? ({ Arr* t84203 = array(2); spread(t84203, ({ const Value t84204 = q2_42196; ({ const Value t84205[] = {Value(0.0), Value(4.0)}; invoke(t84204, NM(211), SITE(53356), t84205, uint32_t(2)); }); })); t84203->push(Value(4.0)); Value{t84203}; }) : q2_42196);
}
// function 162969
Value w5878(const Call& c) { (void)c;   const Value st4_42296 = c.fn->held_()[0]; const Value q2_42298 = c.fn->held_()[1]; const Value id_42297 = c.fn->held_()[2];   
return ({ const bool t84369 = equal(get(st4_42296, NM(2039), SITE(53451)), q2_42298); !t84369 ? Value(t84369) : f5877(0.0, id_42297, st4_42296, q2_42298); });
}
// at 164576
Value w5941(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42557 = c.fn->held_()[0]; const double t1_42559 = num(c.fn->held_()[1]); const double off3_42561 = num(c.fn->held_()[2]); const double up6_42560 = num(c.fn->held_()[3]); const bool first3_42556 = truthy(c.fn->held_()[4]); const Value hx7_42564 = c.fn->held_()[5]; const double h4_42558 = num(c.fn->held_()[6]); const Value shots_42563 = c.fn->held_()[7]; const Value d_42553 = c.fn->held_()[8]; const Value P14_42554 = c.fn->held_()[9];  Value t_42567 = c[0]; 
Value y_42568 = made(SHAPE(921), {TX(2880), a2_42557, Value(1.0), TX(61), t_42567}); Value o_42569 = ({ Value t84858 = listed({listed({Value(0.0), add(a2_42557, Value(0.86)), TX(61)}), listed({Value((t1_42559 + 1.1)), add(a2_42557, Value(0.86)), TX(974)}), listed({Value((off3_42561 + 0.5)), add(a2_42557, Value(0.86)), TX(61)})}); f5322(t_42567, TX(4424), t84858, made(SHAPE(183), {Value((-1.0))})); }); Value f3_42570 = made(SHAPE(1020), {TX(4429), add(a2_42557, Value(1.36)), Value((-1.0)), TX(620), TX(624), t_42567}); Value u_42571 = ({ const Value t84859[] = {t_42567, Value(t1_42559), Value((t1_42559 + 0.9))}; call(G.S35_5258, undefined, t84859, uint32_t(3)); }); double w_42572 = ({ Value t84862 = ({ const Value t84860[] = {t_42567, Value(up6_42560), Value((up6_42560 + 0.6))}; call(G.S35_5258, undefined, t84860, uint32_t(3)); }); (num(t84862) * (1.0 - num(({ const Value t84861[] = {t_42567, Value((off3_42561 + 0.9)), Value((off3_42561 + 1.5))}; call(G.S35_5258, undefined, t84861, uint32_t(3)); })))); }); Value Y_42573 = ({ const Value t84863[] = {Value(0.98), Value((first3_42556 ? 1.62 : 1.66)), Value(w_42572)}; call(G.mix31_5255, undefined, t84863, uint32_t(3)); }); Value X_42574 = ({ const Value t84864[] = {Value((num(add(a2_42557, Value(0.86))) - 0.42)), Value((num(hx7_42564) - (0.1 * w_42572))), u_42571}; call(G.mix31_5255, undefined, t84864, uint32_t(3)); });
if (less(t_42567, Value((t1_42559 + 1.0)), 0)) {
(void)({ Value t84865 = add(X_42574, Value(0.06)); f5323(o_42569, t84865, Value(1.02), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_42567, Value((t1_42559 - 0.3)), 1)) {
(void)({ double t84866 = (num(X_42574) - 0.05); Value t84867 = add(Y_42573, Value(0.06)); f5323(y_42568, Value(t84866), t84867, made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_42567, Value((off3_42561 + 0.5)), 1)) {
(void)({ const Value t84869 = ({ Obj* t84868 = object(2); copyInto(t84868, get(y_42568, NM(633), SITE(53869))); t84868->put(NM(604), Value(0.35)); Value{t84868}; }); set(y_42568, NM(633), t84869, SITE(53870)); t84869; });
}
if (less(t_42567, Value((off3_42561 + 1.4)), 1)) {
(void)({ const Value t84870 = TX(61); set(y_42568, NM(113), t84870, SITE(53871)); t84870; });
}
double v_42575 = (num(t_42567) - off3_42561); Value lx2_42576 = add(X_42574, Value((0.5 * num(({ const Value t84871[] = {Value(v_42575), Value(0.0), Value(0.9)}; call(G.clamp44_5254, undefined, t84871, uint32_t(3)); }))))); double g_42577 = Jmax(0.0, v_42575); Value y02_42578 = add(Y_42573, Value((0.86 * h4_42558))); Value lit6_42579 = ({ const Value t84872 = shots_42563; ({ const Value t84873[] = {Value(function(w5942, "", 1, {t_42567}, 2))}; invoke(t84872, NM(55), SITE(53872), t84873, uint32_t(1)); }); }); double fall3_42580 = (num(y02_42578) - ((4.9 * g_42577) * g_42577)); double land_42581 = std::sqrt((num(y02_42578) / 4.9)); double ly2_42582 = ((g_42577 < land_42581) ? fall3_42580 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t84874[] = {Value(((g_42577 - land_42581) / 0.34))}; call(G.clamp44_5254, undefined, t84874, uint32_t(1)); })) * M_PI))))); bool open11_42583 = less(t_42567, Value(off3_42561), 1);
return made(SHAPE(1021), {made(SHAPE(831), {Value(false)}), made(SHAPE(1022), {lit6_42579}), ({ Arr* t84875 = array(4); spread(t84875, (first3_42556 ? Value(array()) : listed({made(SHAPE(1011), {TX(2886), Value((num(a2_42557) - 0.5)), Value(1.0), (less(t_42567, Value((off3_42561 + 0.6)), 0) ? TX(974) : TX(941)), t_42567, Value(1.0)}), made(SHAPE(1011), {TX(2884), add(a2_42557, Value(0.42)), Value(1.0), (less(t_42567, Value((off3_42561 + 0.4)), 0) ? TX(791) : TX(988)), t_42567, Value(1.0)})}))); t84875->push(f3_42570); t84875->push(o_42569); t84875->push(y_42568); Value{t84875}; }), made(SHAPE(1019), {get(d_42553, NM(2052), SITE(53873)), Value((first3_42556 ? 0.0 : (less(t_42567, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w5943, "", 1, {X_42574, Y_42573, Value(h4_42558), Value(open11_42583), Value(first3_42556), Value(g_42577), Value(land_42581), Value(ly2_42582), t_42567, P14_42554}, 2))}), Value(function(w5947, "fx", 2, {t_42567, shots_42563}, 2))});
}
// function 174674
Value w6067(const Call& c) { Globals& G = *now_; (void)c;     Value k_43052 = c[0]; 
return glue({TX(4876), Value(((num(k_43052) * 4.0) + 0.5)), TX(4877), Value((11.0 - (2.5 * num(k_43052)))), TX(4878), Value((4.0 + (2.5 * num(k_43052)))), TX(4879), Value((less(k_43052, get(G.S36_5584, NM(422), SITE(55313)), 2) ? 1.0 : 0.28)), TX(4880)});
}
// frame4 175593
Value f6091(Value now4_43160) { Globals& G = *now_; 
(void)({ const Value t87127[] = {G.frame4_7010}; call(global(NM(2412), SITE(56200)), undefined, t87127, uint32_t(1)); });
if ((((num(now4_43160) - num(G.drawnAt_5885)) < 11.5) && less(now4_43160, G.drawnAt_5885, 3))) {
return undefined;
}
(void)(G.drawnAt_5885 = now4_43160);
if (truthy(({ const Value t87129 = G.sheet9_5780; !truthy(t87129) ? t87129 : Value(({ Value t87128 = G.laid2_5782; !equal(t87128, call(G.flatWay_5789, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6061(G.sheet9_5780, Value(true));
}
(void)({ const Value t87130 = G.report_205; ({ const Value t87131[] = {now4_43160}; invoke(t87130, NM(932), SITE(56201), t87131, uint32_t(1)); }); });
{ Finally fin_87132([&] {
(void)({ const Value t87133 = G.report_205; invoke(t87133, NM(944), SITE(56202), nullptr, uint32_t(0)); });
});
{
(void)f6092(now4_43160);
}
}
return undefined;
}
Value w6091(const Call& c) { (void)c;  return Value(f6091(c[0])); }
// function 303
Value w6143(const Call& c) { (void)c;   const Value F6_43247 = c.fn->held_()[0];  Value id_43251 = c[0]; 
return ({ const Value t87633 = get(F6_43247, NM(631), SITE(56734)); ({ const Value t87634[] = {id_43251}; invoke(t87633, NM(2359), SITE(56735), t87634, uint32_t(1)); }); });
}
// live 1408
Value w6292(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value oilP2_43701 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value oilT2_43702 = c.fn->held_()[3]; const Value volt2_43706 = c.fn->held_()[4]; const Value num22_43707 = c.fn->held_()[5]; const Value ITAL_43715 = c.fn->held_()[6];  Value p_43916 = c[0]; Value S37_43917 = c[1]; Value D9_43918 = c[2]; Value v_43919 = c[3]; 
Value t_43920 = get(v_43919, NM(122), SITE(57952));
(void)({ const Value t89101 = listed({({ const Value t89095[] = {t_43920}; call(water5_43703, undefined, t89095, uint32_t(1)); }), ({ const Value t89096[] = {t_43920}; call(oilP2_43701, undefined, t89096, uint32_t(1)); }), ({ const Value t89097[] = {t_43920, D9_43918}; call(fuel2_43704, undefined, t89097, uint32_t(2)); }), ({ const Value t89098[] = {t_43920}; call(oilT2_43702, undefined, t89098, uint32_t(1)); }), ({ const Value t89099[] = {t_43920}; call(volt2_43706, undefined, t89099, uint32_t(1)); }), Value((num(({ const Value t89100[] = {t_43920}; call(volt2_43706, undefined, t89100, uint32_t(1)); })) * 0.8))}); ({ const Value t89102[] = {Value(function(w6293, "", 2, {p_43916, self}, 2))}; invoke(t89101, NM(21), SITE(57953), t89102, uint32_t(1)); }); });
(void)({ const Value t89103[] = {p_43916, get(v_43919, NM(899), SITE(57954)), Value(122.0), Value(9.0), Value(24.0), TX(5289), Value(60.0)}; call(num22_43707, undefined, t89103, uint32_t(7)); });
(void)({ const Value t89104 = p_43916; ({ const Value t89105[] = {get(v_43919, NM(2517), SITE(57955)), Value(122.0), Value(26.0), Value(7.8), TX(5293), made(SHAPE(1115), {Value(60.0)})}; invoke(t89104, NM(37), SITE(57956), t89105, uint32_t(6)); }); });
(void)({ const Value t89106 = p_43916; ({ const Value t89107[] = {get(v_43919, NM(35), SITE(57957)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t89108 = v_43919; ({ const Value t89109[] = {TX(5289), TX(5296)}; invoke(t89108, NM(239), SITE(57958), t89109, uint32_t(2)); }); }), ({ Obj* t89110 = object(2); copyInto(t89110, ITAL_43715); t89110->put(NM(2461), Value(24.0)); Value{t89110}; })}; invoke(t89106, NM(2508), SITE(57959), t89107, uint32_t(6)); }); });
(void)({ const Value t89111 = p_43916; ({ const Value t89112[] = {Value(0.0), Value((-8.0)), ({ const Value t89113 = p_43916; ({ const Value t89114[] = {S37_43917, get(v_43919, NM(0), SITE(57960))}; invoke(t89113, NM(1385), SITE(57961), t89114, uint32_t(2)); }); }), TX(5180), Value(69.0), Value(5.0), TX(5297), Value(14.0)}; invoke(t89111, NM(552), SITE(57962), t89112, uint32_t(8)); }); });
(void)({ const Value t89115 = p_43916; ({ const Value t89116[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1710)}; invoke(t89115, NM(231), SITE(57963), t89116, uint32_t(4)); }); });
(void)({ const Value t89117 = p_43916; ({ const Value t89118[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5298)}; invoke(t89117, NM(47), SITE(57964), t89118, uint32_t(5)); }); });
return undefined;
}
// back 2793
Value w6399(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44719 = c[0]; Value S37_44720 = c[1]; Value D9_44721 = c[2]; 
Value W8_44722 = TX(5684); Value st4_44723 = made(SHAPE(1085), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t91165 = p_44719; ({ const Value t91166[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t91167 = p_44719; ({ const Value t91168[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5685), TX(5686), TX(5448)}; invoke(t91167, NM(1062), SITE(59144), t91168, uint32_t(7)); }); }), TX(5532), Value(1.4)}; invoke(t91165, NM(278), SITE(59145), t91166, uint32_t(5)); }); });
(void)({ const Value t91169 = p_44719; ({ const Value t91170[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4548), TX(5186), Value(1.0)}; invoke(t91169, NM(278), SITE(59146), t91170, uint32_t(5)); }); });
(void)({ const Value t91171 = p_44719; ({ const Value t91172[] = {S37_44720, get(S37_44720, NM(1097), SITE(59147)), get(S37_44720, NM(288), SITE(59148)), Value(53.6), Value(3.8), TX(5593)}; invoke(t91171, NM(901), SITE(59149), t91172, uint32_t(6)); }); });
(void)({ const Value t91173 = p_44719; ({ const Value t91174[] = {S37_44720, Value(56.0), made(SHAPE(1138), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44722, W8_44722, TX(5594)}), Value(5.0), TX(5437)})}; invoke(t91173, NM(2509), SITE(59150), t91174, uint32_t(3)); }); });
(void)({ const Value t91175 = p_44719; ({ const Value t91176[] = {S37_44720, Value(40.6), Value(11.2), W8_44722, made(SHAPE(1112), {st4_44723, TX(5437)})}; invoke(t91175, NM(2510), SITE(59151), t91176, uint32_t(5)); }); });
(void)({ const Value t91177 = p_44719; ({ const Value t91178[] = {add(add(TX(5177), get(S37_44720, NM(2511), SITE(59152))), TX(2674)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5592), made(SHAPE(1115), {Value(44.0)})}; invoke(t91177, NM(596), SITE(59153), t91178, uint32_t(6)); }); });
(void)({ const Value t91179[] = {p_44719, Value(58.0), Value(6.0), Value(56.0), f6258(D9_44721, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_44723, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_43728, undefined, t91179, uint32_t(6)); });
(void)({ const Value t91180 = p_44719; ({ const Value t91181[] = {get(U2_43709, NM(115), SITE(59154)), Value(58.0), Value((-16.0)), Value(6.4), TX(5592)}; invoke(t91180, NM(596), SITE(59155), t91181, uint32_t(5)); }); });
for (Walk t91182(get(self, NM(1154), SITE(59156))); t91182.next();) { const Value t91183 = listOf(t91182.now()); Value X_44724 = element(t91183, 0.0); Value y_44725 = element(t91183, 1.0); Value n3_44726 = element(t91183, 2.0); Value a2_44727 = element(t91183, 3.0); Value b_44728 = element(t91183, 4.0);
{
{ double k_44729 = 0.0;
for (; (k_44729 <= 8.0); (k_44729 = (k_44729 + 1.0))) {
{
Value w_44730 = ({ const Value t91185[] = {Value(((-120.0) + (30.0 * k_44729)))}; call(clk2_43698, undefined, t91185, uint32_t(1)); }); double c2_44731 = std::cos(num(w_44730)); double s2_44732 = std::sin(num(w_44730)); bool q2_44733 = (Jmod(k_44729, 4.0) == 0.0);
(void)({ const Value t91186 = p_44719; ({ const Value t91187[] = {((equal(n3_44726, TX(5134)) ? (k_44729 == 8.0) : (k_44729 == 0.0)) ? TX(5596) : W8_44722), Value((q2_44733 ? 1.9 : 1.0)), add(X_44724, Value((c2_44731 * 26.0))), add(y_44725, Value((s2_44732 * 26.0))), add(X_44724, Value((c2_44731 * (q2_44733 ? 20.0 : 22.6)))), add(y_44725, Value((s2_44732 * (q2_44733 ? 20.0 : 22.6))))}; invoke(t91186, NM(48), SITE(59157), t91187, uint32_t(6)); }); });
}
} }
for (Walk t91188(listed({listed({a2_44727, Value((-14.0))}), listed({b_44728, Value(14.0)})})); t91188.next();) { const Value t91189 = listOf(t91188.now()); Value q2_44734 = element(t91189, 0.0); Value u_44735 = element(t91189, 1.0);
if (truthy(({ const Value t91190[] = {q2_44734}; call(global(NM(1069), SITE(59158)), undefined, t91190, uint32_t(1)); }))) {
(void)({ const Value t91191 = p_44719; ({ const Value t91192[] = {q2_44734, add(X_44724, u_44735), add(y_44725, Value(17.0)), Value(7.0), W8_44722, made(SHAPE(108), {Value(5.0)})}; invoke(t91191, NM(596), SITE(59159), t91192, uint32_t(6)); }); });
} else {
(void)({ const Value t91193 = p_44719; ({ const Value t91194[] = {q2_44734, add(X_44724, u_44735), add(y_44725, Value(17.0)), Value(6.4), W8_44722, st4_44723}; invoke(t91193, NM(2508), SITE(59160), t91194, uint32_t(6)); }); });
}
}
(void)({ const Value t91195 = p_44719; ({ const Value t91196[] = {n3_44726, X_44724, add(y_44725, Value(25.0)), Value(5.4), TX(5592), made(SHAPE(1128), {Value(26.0), Value(5.0)})}; invoke(t91195, NM(596), SITE(59161), t91196, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2865
Value w6405(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44753 = c.fn->held_()[1]; const Value W8_44756 = c.fn->held_()[2];  const Value t91284 = listOf(c[0]); Value X_44762 = element(t91284, 0.0); Value y_44763 = element(t91284, 1.0); Value d_44764 = element(t91284, 2.0); Value a2_44765 = element(t91284, 3.0); Value b_44766 = element(t91284, 4.0); Value i_44767 = c[1]; 
{ double k_44768 = 0.0;
for (; (k_44768 <= 4.0); (k_44768 = (k_44768 + 1.0))) {
{
Value w_44769 = ({ const Value t91286[] = {Value((num(d_44764) * ((-52.0) + (20.0 * k_44768))))}; call(clk2_43698, undefined, t91286, uint32_t(1)); }); double c2_44770 = std::cos(num(w_44769)); double s2_44771 = std::sin(num(w_44769));
(void)({ const Value t91287 = p_44753; ({ const Value t91288[] = {((truthy(i_44767) ? (k_44768 == 4.0) : (k_44768 == 0.0)) ? TX(5481) : W8_44756), Value((truthy(Jmod(k_44768, 2.0)) ? 1.0 : 2.0)), add(X_44762, Value((c2_44770 * 20.5))), add(y_44763, Value((s2_44771 * 20.5))), add(X_44762, Value((c2_44770 * 15.8))), add(y_44763, Value((s2_44771 * 15.8)))}; invoke(t91287, NM(48), SITE(59213), t91288, uint32_t(6)); }); });
}
} }
(void)({ const Value t91289 = p_44753; ({ const Value t91290[] = {a2_44765, Value((num(X_44762) - (num(d_44764) * 11.0))), add(y_44763, Value(6.0)), Value(6.4), W8_44756, made(SHAPE(108), {Value(5.0)})}; invoke(t91289, NM(596), SITE(59214), t91290, uint32_t(6)); }); });
(void)({ const Value t91291 = p_44753; ({ const Value t91292[] = {b_44766, add(X_44762, Value((num(d_44764) * 11.0))), add(y_44763, Value(6.0)), Value(6.4), W8_44756, made(SHAPE(108), {Value(5.0)})}; invoke(t91291, NM(596), SITE(59215), t91292, uint32_t(6)); }); });
return undefined;
}
// pump 3839
Value w6450(const Call& c) { (void)c;     Value p_45019 = c[0]; Value x_45020 = c[1]; Value y_45021 = c[2]; Value h4_45022 = c[3]; Value c2_45023 = c[4]; Value w_45024 = c[5]; 
double q2_45025 = (num(h4_45022) / 2.0);
(void)({ const Value t91845 = p_45019; ({ const Value t91846[] = {c2_45023, w_45024, Value((num(x_45020) - (q2_45025 * 0.62))), add(y_45021, Value(q2_45025)), add(x_45020, Value((q2_45025 * 0.3))), add(y_45021, Value(q2_45025))}; invoke(t91845, NM(48), SITE(59542), t91846, uint32_t(6)); }); });
(void)({ const Value t91847 = get(p_45019, NM(7), SITE(59543)); ({ const Value t91848[] = {Value((num(x_45020) - (q2_45025 * 0.5))), Value((num(y_45021) - q2_45025)), Value((q2_45025 * 0.68)), Value((q2_45025 * 2.0))}; invoke(t91847, NM(361), SITE(59544), t91848, uint32_t(4)); }); });
(void)({ const Value t91849 = p_45019; ({ const Value t91850[] = {c2_45023, w_45024, Value((num(x_45020) - (q2_45025 * 0.5))), Value((num(y_45021) - (q2_45025 * 0.2))), add(x_45020, Value((q2_45025 * 0.18))), Value((num(y_45021) - (q2_45025 * 0.2)))}; invoke(t91849, NM(48), SITE(59545), t91850, uint32_t(6)); }); });
(void)({ const Value t91851 = p_45019; ({ const Value t91852[] = {c2_45023, w_45024, add(x_45020, Value((q2_45025 * 0.18))), Value((num(y_45021) - (q2_45025 * 0.1))), add(x_45020, Value((q2_45025 * 0.5))), y_45021, add(x_45020, Value((q2_45025 * 0.5))), add(y_45021, Value((q2_45025 * 0.6))), add(x_45020, Value((q2_45025 * 0.82))), add(y_45021, Value((q2_45025 * 0.6))), add(x_45020, Value((q2_45025 * 0.82))), Value((num(y_45021) - (q2_45025 * 0.45))), add(x_45020, Value((q2_45025 * 0.45))), Value((num(y_45021) - (q2_45025 * 0.85)))}; invoke(t91851, NM(48), SITE(59546), t91852, uint32_t(14)); }); });
return undefined;
}
// function 4198
Value w6488(const Call& c) { (void)c;   const Value g_45297 = c.fn->held_()[0];  Value s2_45298 = c[0]; 
return ({ const Value t92272 = g_45297; ({ Arr* t92273 = array(1); spread(t92273, s2_45298); const Value t92273r = invoke(t92272, NM(43), SITE(59835), t92273->a, uint32_t(t92273->n)); keep(t92273); t92273r; }); });
}
// bowl 4478
Value w6529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45534 = c[0]; Value py2_45535 = c[1]; Value r_45536 = c[2]; Value c0_45537 = c[3]; Value c1_45538 = c[4]; 
Value h4_45539 = ({ const Value t92702[] = {c0_45537}; call(G.hue_111, undefined, t92702, uint32_t(1)); });
if ((less(get(h4_45539, NM(183), SITE(60118)), Value(0.5), 0) && !truthy(({ const Value t92705 = ({ const Value t92704 = ({ const Value t92703 = get(self, NM(181), SITE(60119)); !truthy(t92703) ? t92703 : Value(less(get(h4_45539, NM(77), SITE(60120)), Value(0.5), 1)); }); !truthy(t92704) ? t92704 : Value(less(get(h4_45539, NM(183), SITE(60121)), Value(0.1), 1)); }); !truthy(t92705) ? t92705 : Value(less(r_45536, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t92708 = ({ const Value t92707 = self; Value t92706 = get(t92707, NM(32), SITE(60122)); if (!truthy(t92706)) { t92706 = Value(array()); set(t92707, NM(32), t92706, SITE(60123)); } t92706; }); ({ const Value t92709[] = {listed({px3_45534, py2_45535, r_45536})}; invoke(t92708, NM(2), SITE(60124), t92709, uint32_t(1)); }); });
(void)({ const bool t92710 = true; set(self, NM(2537), Value(t92710), SITE(60125)); t92710; });
Value n3_45540 = ({ const Value t92714 = get(self, NM(181), SITE(60126)); truthy(t92714) ? t92714 : ({ const Value t92711[] = {({ const Value t92712[] = {c0_45537, ({ const Value t92713 = get(self, NM(115), SITE(60127)); truthy(t92713) ? t92713 : TX(5784); }), Value((less(get(h4_45539, NM(77), SITE(60128)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_114, undefined, t92712, uint32_t(3)); }), TX(1492), Value(0.2)}; call(G.toward_114, undefined, t92711, uint32_t(3)); }); });
(void)({ const Value t92715[] = {px3_45534, py2_45535, r_45536, n3_45540, ({ const Value t92716[] = {n3_45540, TX(1492), Value(0.17)}; call(G.toward_114, undefined, t92716, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(683), false, self), self, t92715, uint32_t(5)); });
(void)({ const bool t92717 = false; set(self, NM(2537), Value(t92717), SITE(60129)); t92717; });
return undefined;
}
// block 4671
Value w6555(const Call& c) { (void)c;     Value p_45611 = c[0]; Value S37_45612 = c[1]; Value col_45613 = c[2]; 
{ double i_45614 = 0.0;
for (; (i_45614 < 22.0); (i_45614 = (i_45614 + 1.0))) {
{
Value a2_45615 = add(({ const Value t92978 = p_45611; ({ const Value t92979[] = {S37_45612, Value((({ Value t92980 = get(S37_45612, NM(288), SITE(60295)); (num(t92980) * i_45614); }) / 22.0))}; invoke(t92978, NM(1385), SITE(60296), t92979, uint32_t(2)); }); }), Value(0.012)); double b_45616 = (num(({ const Value t92981 = p_45611; ({ const Value t92982[] = {S37_45612, Value((({ Value t92983 = get(S37_45612, NM(288), SITE(60297)); (num(t92983) * (i_45614 + 1.0)); }) / 22.0))}; invoke(t92981, NM(1385), SITE(60298), t92982, uint32_t(2)); }); })) - 0.012); Value c2_45617 = ({ const Value t92984[] = {Value(i_45614), Value((({ Value t92985 = get(S37_45612, NM(288), SITE(60299)); (num(t92985) * (i_45614 + 0.5)); }) / 22.0))}; call(col_45613, undefined, t92984, uint32_t(2)); });
if (!truthy(c2_45617)) {
continue;
}
Value q2_45618 = listed({Value(std::cos(num(a2_45615))), Value(std::sin(num(a2_45615))), Value(std::cos(b_45616)), Value(std::sin(b_45616))});
(void)({ const Value t92986 = p_45611; ({ const Value t92987[] = {listed({Value((num(element(q2_45618, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_45618, 1.0)) * 104.0))), Value((num(element(q2_45618, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_45618, 1.0)) * 128.0))), Value((num(element(q2_45618, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_45618, 3.0)) * 128.0))), Value((num(element(q2_45618, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_45618, 3.0)) * 104.0)))})}; invoke(t92986, NM(244), SITE(60300), t92987, uint32_t(1)); }); });
(void)({ const Value t92988 = c2_45617; set(get(p_45611, NM(7), SITE(60301)), NM(25), t92988, SITE(60302)); t92988; });
(void)({ const Value t92989 = get(p_45611, NM(7), SITE(60303)); invoke(t92989, NM(161), SITE(60304), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 5660
Value w6623(const Call& c) { (void)c;      
return TX(6142);
}
// cell 5911
Value w6653(const Call& c) { (void)c; Value self = c.self;    Value p_46143 = c[0]; Value f3_46144 = c[1]; Value c2_46145 = c[2]; 
(void)({ const Value t94840 = p_46143; ({ const Value t94841[] = {Value((num(({ const Value t94842 = self; ({ const Value t94843[] = {f3_46144}; invoke(t94842, NM(83), SITE(61464), t94843, uint32_t(1)); }); })) - 2.3)), ({ const Value t94844 = self; ({ const Value t94845[] = {f3_46144}; invoke(t94844, NM(830), SITE(61465), t94845, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t94846 = self; ({ const Value t94847[] = {f3_46144}; invoke(t94846, NM(830), SITE(61466), t94847, uint32_t(1)); }); })))), c2_46145}; invoke(t94840, NM(214), SITE(61467), t94841, uint32_t(5)); }); });
return undefined;
}
// rgb 6898
Value w6756(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46651 = c[0]; 
if (truthy(({ const Value t96183 = global(NM(154), SITE(62653)); ({ const Value t96184[] = {c2_46651}; invoke(t96183, NM(1467), SITE(62654), t96184, uint32_t(1)); }); }))) {
return c2_46651;
}
Value q2_46652 = ({ const Value t96185 = G.HEX_153; ({ const Value t96186[] = {c2_46651}; invoke(t96185, NM(176), SITE(62655), t96186, uint32_t(1)); }); });
if (!truthy(q2_46652)) {
(void)({ const Value t96187 = G.HEX_153; ({ const Value t96188[] = {c2_46651, (q2_46652 = ({ const Value t96189 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t96190[] = {Value(function(w6757, "", 1, {c2_46651}, 2))}; invoke(t96189, NM(16), SITE(62656), t96190, uint32_t(1)); }); }))}; invoke(t96187, NM(179), SITE(62657), t96188, uint32_t(2)); }); });
}
return q2_46652;
}
// function 8051
Value w6898(const Call& c) { (void)c;     Value q2_47285 = c[0]; 
return ({ const Value t97610 = ({ const Value t97607 = ({ Value t97602; t97602 = ({ const Value t97603 = q2_47285; if (t97603.none()) goto L97601; get(t97603, NM(1492), SITE(63993)); }); L97601: t97602; }); truthy(t97607) ? t97607 : ({ Value t97605; t97605 = ({ const Value t97606 = q2_47285; if (t97606.none()) goto L97604; get(t97606, NM(2597), SITE(63994)); }); L97604: t97605; }); }); truthy(t97610) ? t97610 : (equal(Value(kindOf(q2_47285)), TX(98)) ? ({ const Value t97608 = global(NM(2598), SITE(63995)); ({ const Value t97609[] = {q2_47285}; invoke(t97608, NM(2599), SITE(63996), t97609, uint32_t(1)); }); }) : Value(toStr(q2_47285))); });
}
// den 9171
Value w7020(const Call& c) { (void)c;     Value k_47920 = c[0]; Value v_47921 = c[1]; Value c2_47922 = c[2]; 
return (less(k_47920, Value(0.0), 1) ? ({ const Value t99002 = v_47921; ({ const Value t99003[] = {Value(function(w7021, "", 2, {c2_47922, k_47920}, 2))}; invoke(t99002, NM(16), SITE(65137), t99003, uint32_t(1)); }); }) : v_47921);
}
// fill 11005
Value w7101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_48225 = c[0]; Value r_48226 = c[1]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_48225, ({ 0.0; undefined; }))) {
return (equal(r_48226, ({ 0.0; undefined; })) ? ({ const Value t99414 = get(G.P2_406, NM(161), SITE(65434)); ({ const Value t99415[] = {self, q2_48225}; invoke(t99414, NM(226), SITE(65435), t99415, uint32_t(2)); }); }) : ({ const Value t99416 = get(G.P2_406, NM(161), SITE(65436)); ({ const Value t99417[] = {self, q2_48225, r_48226}; invoke(t99416, NM(226), SITE(65437), t99417, uint32_t(3)); }); }));
}
(void)({ const Value t99418 = get(G.P2_406, NM(161), SITE(65438)); ({ const Value t99419[] = {self}; invoke(t99418, NM(226), SITE(65439), t99419, uint32_t(1)); }); });
if ((!truthy(G.off_414) && ({ Value t99420 = G.x1_411; less(t99420, G.x0_409, 1); }))) {
(void)f166(false);
}
return undefined;
}
// promenade 12795
Value w7249(const Call& c) { Globals& G = *now_; (void)c;     Value K_49019 = c[0]; Value l_49020 = c[1]; Value T4_49021 = c[2]; 
Value P14_49022 = f126(K_49019, made(SHAPE(33), {get(element(l_49020, 0.0), NM(7), SITE(66731)), get(element(l_49020, 0.0), NM(8), SITE(66732)), get(T4_49021, NM(235), SITE(66733)), ({ const Value t101336[] = {K_49019, get(T4_49021, NM(108), SITE(66734))}; call(G.matAt_513, undefined, t101336, uint32_t(2)); }), get(T4_49021, NM(239), SITE(66735)), get(T4_49021, NM(126), SITE(66736))}), undefined); double w_49023 = ({ double t101340 = ({ Value t101339 = get(({ const Value t101337 = l_49020; ({ const Value t101338[] = {Value((-1.0))}; invoke(t101337, NM(53), SITE(66737), t101338, uint32_t(1)); }); }), NM(7), SITE(66738)); (num(t101339) - num(get(element(l_49020, 0.0), NM(7), SITE(66739)))); }); (t101340 / num(get(T4_49021, NM(235), SITE(66740)))); });
(void)({ const Value t101341 = P14_49022; ({ const Value t101342[] = {({ Arr* t101343 = array(3); t101343->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_49023), Value(1.05)})})); t101343->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_49023), Value(0.6)})})); spread(t101343, ({ const Value t101344 = l_49020; ({ const Value t101345[] = {Value(function(w7251, "", 1, {l_49020, T4_49021}, 2))}; invoke(t101344, NM(16), SITE(66741), t101345, uint32_t(1)); }); })); Value{t101343}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t101341, NM(246), SITE(66742), t101342, uint32_t(3)); }); });
for (Walk t101346(l_49020); t101346.next();) { Value p_49027 = t101346.now();
{
if ((Jmod(num(get(p_49027, NM(110), SITE(66743))), 7.0) == 3.0)) {
{
double u_49028 = f7250(p_49027, l_49020, T4_49021);
(void)({ const Value t101347 = P14_49022; ({ const Value t101348[] = {listed({listed({listed({Value(u_49028), Value(0.0)}), listed({Value(u_49028), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t101347, NM(246), SITE(66744), t101348, uint32_t(3)); }); });
(void)({ const Value t101349 = P14_49022; ({ const Value t101350[] = {Value((u_49028 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t101349, NM(82), SITE(66745), t101350, uint32_t(5)); }); });
(void)({ const Value t101351 = P14_49022; ({ const Value t101352[] = {Value(u_49028), Value(4.8), Value(3.0), G.WARM4_394, Value(1.0), Value(0.4)}; invoke(t101351, NM(257), SITE(66746), t101352, uint32_t(6)); }); });
(void)({ const Value t101353 = P14_49022; ({ const Value t101354[] = {Value(u_49028), Value(4.7), Value(3.6), G.WARM4_394, Value(0.2), Value(0.4)}; invoke(t101353, NM(259), SITE(66747), t101354, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t101355 = (Jmod(num(get(p_49027, NM(110), SITE(66748))), 7.0) == 6.0); !t101355 ? Value(t101355) : Value(double(i32(num(get(T4_49021, NM(236), SITE(66749)))) & i32(1.0))); }))) {
(void)({ const Value t101356 = P14_49022; ({ const Value t101357[] = {Value(f7250(p_49027, l_49020, T4_49021)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_49027, NM(182), SITE(66750)))))), TX(82), Value(double(i32(num(({ Value t101358 = get(p_49027, NM(110), SITE(66751)); add(t101358, get(T4_49021, NM(236), SITE(66752))); }))) & i32(7.0)))}; invoke(t101356, NM(261), SITE(66753), t101357, uint32_t(5)); }); });
}
}
}
return undefined;
}
// camp 14920
Value w7397(const Call& c) { Globals& G = *now_; (void)c;     Value K_50055 = c[0]; Value q2_50056 = c[1]; Value T4_50057 = c[2]; 
const Value t104400 = K_50055; needObject(t104400); Value c2_50058 = get(t104400, NM(128), SITE(68973)); Value css12_50059 = get(t104400, NM(233), SITE(68974)); Value L3_50060 = get(t104400, NM(171), SITE(68975)); const Value t104401 = T4_50057; needObject(t104401); Value x_50061 = get(t104401, NM(7), SITE(68976)); Value y_50062 = get(t104401, NM(8), SITE(68977)); Value m3_50063 = get(t104401, NM(235), SITE(68978));
for (Walk t104402(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t104402.next();) { const Value t104403 = listOf(t104402.now()); Value e_50064 = element(t104403, 0.0); Value a2_50065 = element(t104403, 1.0);
{
Value X_50066 = add(x_50061, Value((num(e_50064) * num(m3_50063))));
(void)({ const Value t104404 = c2_50058; invoke(t104404, NM(159), SITE(68979), nullptr, uint32_t(0)); });
(void)({ const Value t104405 = c2_50058; ({ const Value t104406[] = {Value((num(X_50066) - (1.8 * num(m3_50063)))), y_50062}; invoke(t104405, NM(166), SITE(68980), t104406, uint32_t(2)); }); });
(void)({ const Value t104407 = c2_50058; ({ const Value t104408[] = {X_50066, Value((num(y_50062) - (2.6 * num(m3_50063)))), add(X_50066, Value((1.8 * num(m3_50063)))), y_50062}; invoke(t104407, NM(212), SITE(68981), t104408, uint32_t(4)); }); });
(void)({ const Value t104409 = c2_50058; invoke(t104409, NM(164), SITE(68982), nullptr, uint32_t(0)); });
(void)({ const Value t104423 = (truthy(e_50064) ? ({ const Value t104410 = T4_50057; ({ const Value t104411[] = {a2_50065}; invoke(t104410, NM(161), SITE(68983), t104411, uint32_t(1)); }); }) : ({ const Value t104412[] = {({ const Value t104413 = K_50055; ({ const Value t104414[] = {({ const Value t104415 = L3_50060; ({ const Value t104416[] = {a2_50065}; invoke(t104415, NM(267), SITE(68984), t104416, uint32_t(1)); }); }), G.WARM6_541, Value((0.5 * num(({ const Value t104417 = L3_50060; ({ const Value t104418[] = {({ const Value t104419 = T4_50057; ({ const Value t104420[] = {Value(20.0)}; invoke(t104419, NM(126), SITE(68985), t104420, uint32_t(1)); }); }), ({ const Value t104421 = T4_50057; ({ const Value t104422[] = {Value(21.0)}; invoke(t104421, NM(126), SITE(68986), t104422, uint32_t(1)); }); })}; invoke(t104417, NM(269), SITE(68987), t104418, uint32_t(2)); }); }))))}; invoke(t104413, NM(234), SITE(68988), t104414, uint32_t(3)); }); })}; call(css12_50059, undefined, t104412, uint32_t(1)); })); set(c2_50058, NM(25), t104423, SITE(68989)); t104423; });
(void)({ const Value t104424 = c2_50058; invoke(t104424, NM(161), SITE(68990), nullptr, uint32_t(0)); });
(void)({ const Value t104425 = get(T4_50057, NM(239), SITE(68991)); set(c2_50058, NM(158), t104425, SITE(68992)); t104425; });
(void)({ const double t104426 = 0.9; set(c2_50058, NM(162), Value(t104426), SITE(68993)); t104426; });
(void)({ const Value t104427 = c2_50058; invoke(t104427, NM(163), SITE(68994), nullptr, uint32_t(0)); });
(void)({ const Value t104428 = c2_50058; invoke(t104428, NM(159), SITE(68995), nullptr, uint32_t(0)); });
(void)({ const Value t104429 = c2_50058; ({ const Value t104430[] = {add(X_50066, Value((0.2 * num(m3_50063)))), Value((num(y_50062) - (1.3 * num(m3_50063))))}; invoke(t104429, NM(166), SITE(68996), t104430, uint32_t(2)); }); });
(void)({ const Value t104431 = c2_50058; ({ const Value t104432[] = {Value((num(X_50066) - (0.3 * num(m3_50063)))), y_50062}; invoke(t104431, NM(165), SITE(68997), t104432, uint32_t(2)); }); });
(void)({ const Value t104433 = c2_50058; ({ const Value t104434[] = {add(X_50066, Value((0.2 * num(m3_50063)))), Value((num(y_50062) - (1.3 * num(m3_50063))))}; invoke(t104433, NM(166), SITE(68998), t104434, uint32_t(2)); }); });
(void)({ const Value t104435 = c2_50058; ({ const Value t104436[] = {add(X_50066, Value((0.7 * num(m3_50063)))), y_50062}; invoke(t104435, NM(165), SITE(68999), t104436, uint32_t(2)); }); });
(void)({ const Value t104437 = c2_50058; invoke(t104437, NM(163), SITE(69000), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t104438 = K_50055; ({ const Value t104439[] = {add(get(q2_50056, NM(77), SITE(69001)), Value(2.6)), get(q2_50056, NM(108), SITE(69002)), ({ Obj* t104440 = object(3); copyInto(t104440, ({ const Value t104441 = K_50055; ({ const Value t104442[] = {get(q2_50056, NM(110), SITE(69003))}; invoke(t104441, NM(353), SITE(69004), t104442, uint32_t(1)); }); })); t104440->put(NM(113), TX(866)); t104440->put(NM(538), TX(1976)); Value{t104440}; })}; invoke(t104438, NM(125), SITE(69005), t104439, uint32_t(3)); }); });
(void)({ const Value t104443 = K_50055; ({ const Value t104444[] = {add(get(q2_50056, NM(77), SITE(69006)), Value(4.2)), get(q2_50056, NM(108), SITE(69007)), ({ Obj* t104445 = object(4); copyInto(t104445, ({ const Value t104446 = K_50055; ({ const Value t104447[] = {add(get(q2_50056, NM(110), SITE(69008)), Value(1.0))}; invoke(t104446, NM(353), SITE(69009), t104447, uint32_t(1)); }); })); t104445->put(NM(113), TX(866)); t104445->put(NM(538), TX(1976)); t104445->put(NM(114), Value((-1.0))); Value{t104445}; })}; invoke(t104443, NM(125), SITE(69010), t104444, uint32_t(3)); }); });
if (less(get(L3_50060, NM(203), SITE(69011)), Value(0.01), 1)) {
{
Value X_50067 = add(x_50061, Value((3.5 * num(m3_50063))));
(void)({ const Value t104451 = ({ const Value t104448[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t104449 = L3_50060; ({ const Value t104450[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t104449, NM(101), SITE(69012), t104450, uint32_t(4)); }); }))))}; call(css12_50059, undefined, t104448, uint32_t(2)); }); set(c2_50058, NM(25), t104451, SITE(69013)); t104451; });
(void)({ const Value t104452 = c2_50058; invoke(t104452, NM(159), SITE(69014), nullptr, uint32_t(0)); });
(void)({ const Value t104453 = c2_50058; ({ const Value t104454[] = {Value((num(X_50067) - (0.25 * num(m3_50063)))), y_50062}; invoke(t104453, NM(166), SITE(69015), t104454, uint32_t(2)); }); });
(void)({ const Value t104455 = c2_50058; ({ const Value t104456[] = {add(X_50067, Value(({ double t104457 = (0.05 * num(m3_50063)); (t104457 * std::sin((num(get(K_50055, NM(123), SITE(69016))) * 9.0))); }))), Value((num(y_50062) - ((0.6 + (0.14 * std::sin((num(get(K_50055, NM(123), SITE(69017))) * 13.0)))) * num(m3_50063))))}; invoke(t104455, NM(165), SITE(69018), t104456, uint32_t(2)); }); });
(void)({ const Value t104458 = c2_50058; ({ const Value t104459[] = {add(X_50067, Value((0.25 * num(m3_50063)))), y_50062}; invoke(t104458, NM(165), SITE(69019), t104459, uint32_t(2)); }); });
(void)({ const Value t104460 = c2_50058; invoke(t104460, NM(161), SITE(69020), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sandstone 16487
Value w7497(const Call& c) { Globals& G = *now_; (void)c;     Value X_50863 = c[0]; Value z_50864 = c[1]; Value base10_50865 = c[2]; Value k_50866 = c[3]; Value sd_50867 = c[4]; Value w_50868 = c[5]; 
Value V3_50869 = get(G.LEVEL2_586, NM(2666), SITE(70420)); Value B12_50870 = ({ const Value t106857[] = {w_50868, X_50863}; call(G.far2_477, undefined, t106857, uint32_t(2)); }); Value R3_50871 = ({ const Value t106858[] = {sd_50867, add(Value(1430.0), k_50866), Value((num(X_50863) / ((num(z_50864) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t106858, uint32_t(3)); }); Value q2_50872 = ({ const Value t106859[] = {sd_50867, add(Value(1440.0), k_50866), Value((num(X_50863) / ((num(z_50864) * 0.16) + 60.0)))}; call(G.noise_227, undefined, t106859, uint32_t(3)); });
if (less(z_50864, Value(62.0), 0)) {
return Value(({ double t106861 = ({ Value t106860 = add(V3_50869, Value(2.0)); Jmax(num(t106860), (num(base10_50865) - 5.0)); }); (t106861 + (0.4 * num(q2_50872))); }));
}
if (less(z_50864, Value(80.0), 0)) {
return Value(({ double t106863 = ({ Value t106862 = add(V3_50869, Value(1.6)); Jmax(num(t106862), (num(base10_50865) - 7.0)); }); (t106863 + (0.4 * num(q2_50872))); }));
}
if ((less(z_50864, Value(262.0), 0) && less(z_50864, B12_50870, 0))) {
return Value((num(V3_50869) - 4.0));
}
if (less(z_50864, Value(400.0), 0)) {
return ({ Value t106864 = add(V3_50869, Value(4.0)); add(t106864, Value((2.0 * num(q2_50872)))); });
}
if (less(z_50864, Value(700.0), 0)) {
return ({ Value t106866 = ({ Value t106865 = add(V3_50869, Value(15.0)); add(t106865, Value((9.0 * num(add(R3_50871, Value(0.5)))))); }); add(t106866, Value((3.0 * num(q2_50872)))); });
}
Value M7_50873 = ({ const Value t106867[] = {sd_50867, X_50863, z_50864}; call(G.mesa_589, undefined, t106867, uint32_t(3)); });
if (less(z_50864, Value(1200.0), 0)) {
return ({ Value t106870 = ({ Value t106869 = ({ Value t106868 = add(V3_50869, Value(44.0)); add(t106868, Value((18.0 * num(R3_50871)))); }); add(t106869, Value((116.0 * num(M7_50873)))); }); add(t106870, Value((7.0 * num(q2_50872)))); });
}
if (less(z_50864, Value(2400.0), 0)) {
return ({ Value t106873 = ({ Value t106872 = ({ Value t106871 = add(V3_50869, Value(105.0)); add(t106871, Value((26.0 * num(R3_50871)))); }); add(t106872, Value((100.0 * num(M7_50873)))); }); add(t106873, Value((6.0 * num(q2_50872)))); });
}
return ({ Value t106876 = ({ Value t106875 = ({ Value t106874 = add(V3_50869, Value(190.0)); add(t106874, Value((30.0 * num(R3_50871)))); }); add(t106875, Value((((less(z_50864, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_50873)) * num(M7_50873)))); }); add(t106876, Value((7.0 * num(q2_50872)))); });
}
// species 17535
Value w7584(const Call& c) { (void)c;     Value r_51302 = c[0]; 
return (less(r_51302, Value(0.55), 0) ? listed({TX(105), Value(12.0), Value(22.0)}) : (less(r_51302, Value(0.85), 0) ? listed({TX(82), Value(9.0), Value(17.0)}) : listed({TX(88), Value(1.5), Value(3.0)})));
}
// umbrella 17803
Value w7598(const Call& c) { (void)c;     Value P14_51335 = c[0]; Value a2_51336 = c[1]; Value h4_51337 = c[2]; Value w_51338 = c[3]; Value q2_51339 = c[4]; 
(void)({ const Value t107758 = P14_51335; ({ const Value t107759[] = {listed({listed({listed({a2_51336, Value(0.0)}), listed({a2_51336, h4_51337})})}), get(P14_51335, NM(239), SITE(71023)), Value(1.0)}; invoke(t107758, NM(246), SITE(71024), t107759, uint32_t(3)); }); });
(void)({ const Value t107760 = P14_51335; ({ const Value t107761[] = {listed({listed({Value((num(a2_51336) - num(w_51338))), Value((num(h4_51337) - 0.5))}), listed({Value((num(a2_51336) - (num(w_51338) * 0.5))), Value((num(h4_51337) - 0.05))}), listed({a2_51336, add(h4_51337, Value(0.15))}), listed({add(a2_51336, Value((num(w_51338) * 0.5))), Value((num(h4_51337) - 0.05))}), listed({add(a2_51336, w_51338), Value((num(h4_51337) - 0.5))})}), q2_51339}; invoke(t107760, NM(245), SITE(71025), t107761, uint32_t(2)); }); });
return undefined;
}
// disc 18186
Value w7633(const Call& c) { (void)c;   const Value P14_51560 = c.fn->held_()[0];  Value a2_51563 = c[0]; Value b_51564 = c[1]; Value r_51565 = c[2]; Value k_51566 = c[3]; Value s2_51567 = c[4]; 
return ({ const Value t108363 = P14_51560; ({ const Value t108364[] = {a2_51563, Value(((num(b_51564) * 0.25) + 0.5)), r_51565, k_51566, s2_51567}; invoke(t108363, NM(231), SITE(71374), t108364, uint32_t(5)); }); });
}
// place 22772
Value w7935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52918 = c[0]; 
return Value(({ double t111760 = ({ Value t111759 = ({ const Value t111757 = get(get(self, NM(830), SITE(74440)), NM(4), SITE(74441)); ({ const Value t111758[] = {get(o_52918, NM(77), SITE(74442)), get(o_52918, NM(53), SITE(74443)), get(o_52918, NM(114), SITE(74444))}; invoke(t111757, NM(108), SITE(74445), t111758, uint32_t(3)); }); }); (num(t111759) - G.OURS_230); }); (t111760 / G.LANE_229); }));
}
// home 22980
Value w7952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53040 = c[0]; 
Value T4_53041 = get(self, NM(830), SITE(74813)); Value S37_53042 = get(self, NM(601), SITE(74814)); Value q2_53043 = get(o_53040, NM(554), SITE(74815)); bool wrong_53044 = (less(get(o_53040, NM(114), SITE(74819)), Value(0.0), 1) ? ({ Value t112097 = get(o_53040, NM(53), SITE(74816)); less(t112097, Value((num(get(q2_53043, NM(115), SITE(74817))) - 0.7)), 1); }) : less(get(o_53040, NM(53), SITE(74818)), Value((-0.3)), 1));
if (!wrong_53044) {
{
if (!less(get(o_53040, NM(2728), SITE(74820)), Value(0.0), 1)) {
(void)({ const Value t112098 = ({ 0.0; undefined; }); set(o_53040, NM(2730), t112098, SITE(74821)); t112098; });
}
return undefined;
}
}
double l_53045 = Jmax(0.0, ({ Value t112100 = get(o_53040, NM(519), SITE(74822)); Jmin(num(t112100), (num(({ const Value t112099[] = {q2_53043, get(o_53040, NM(114), SITE(74823))}; call(G.lanesOf_241, undefined, t112099, uint32_t(2)); })) - 1.0)); })); Value z_53046 = ({ const Value t112101 = get(T4_53041, NM(4), SITE(74824)); ({ const Value t112102[] = {get(o_53040, NM(77), SITE(74825)), Value((less(get(o_53040, NM(114), SITE(74827)), Value(0.0), 1) ? l_53045 : (l_53045 - num(get(q2_53043, NM(235), SITE(74826)))))), get(o_53040, NM(114), SITE(74828))}; invoke(t112101, NM(108), SITE(74829), t112102, uint32_t(3)); }); }); Value z0_53047 = ({ const Value t112103 = S37_53042; ({ const Value t112104[] = {o_53040}; invoke(t112103, NM(108), SITE(74830), t112104, uint32_t(1)); }); }); Value free4_53048 = ({ const Value t112105 = S37_53042; ({ const Value t112106[] = {o_53040, z0_53047, z_53046, ({ const Value t112107[] = {o_53040}; call(G.halfOf_800, undefined, t112107, uint32_t(1)); }), ({ const Value t112108 = S37_53042; ({ const Value t112109[] = {o_53040, Value(1.2)}; invoke(t112108, NM(979), SITE(74831), t112109, uint32_t(2)); }); }), Value(G.TINY_814)}; invoke(t112105, NM(210), SITE(74832), t112106, uint32_t(6)); }); });
(void)({ const Value t112110 = add(get(T4_53041, NM(123), SITE(74833)), Value(0.3)); set(o_53040, NM(2731), t112110, SITE(74834)); t112110; });
if ((equal(({ Value t112112; t112112 = ({ const Value t112113 = get(get(T4_53041, NM(833), SITE(74835)), NM(1701), SITE(74836)); if (t112113.none()) goto L112111; get(t112113, NM(1302), SITE(74837)); }); L112111: t112112; }), o_53040) && less(({ const Value t112114 = get(T4_53041, NM(833), SITE(74838)); ({ const Value t112115[] = {o_53040}; invoke(t112114, NM(519), SITE(74839), t112115, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_53048, null) && !less(get(S37_53042, NM(457), SITE(74840)), Value(0.0), 1))) {
{
(void)({ const Value t112116 = ({ 0.0; undefined; }); set(o_53040, NM(1994), t112116, SITE(74841)); t112116; });
(void)({ const double t112117 = 0.0; set(o_53040, NM(2728), Value(t112117), SITE(74842)); t112117; });
(void)({ const double t112118 = l_53045; set(o_53040, NM(2730), Value(t112118), SITE(74843)); t112118; });
}
}
(void)({ const Value t112119 = get(T4_53041, NM(833), SITE(74844)); ({ const Value t112120[] = {o_53040, get(o_53040, NM(2730), SITE(74845)), Value(0.3), Value(true)}; invoke(t112119, NM(1994), SITE(74846), t112120, uint32_t(4)); }); });
return undefined;
}
// free 24313
Value w8023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53611 = c[0]; 
Value r_53612 = ({ const Value t114178 = self; ({ const Value t114179[] = {o_53611, Value(1.0), G.F2_829}; invoke(t114178, NM(91), SITE(77252), t114179, uint32_t(3)); }); });
return Value((less(get(r_53612, NM(359), SITE(77253)), Value(4.0), 1) && ({ Value t114181 = get(r_53612, NM(533), SITE(77254)); less(t114181, Value((6.0 + (Jmax(0.0, ({ Value t114180 = get(r_53612, NM(2794), SITE(77255)); (num(t114180) - num(get(o_53611, NM(167), SITE(77256)))); })) * 3.0))), 1); })));
}
// function 24364
Value w8026(const Call& c) { (void)c;   const Value o_53613 = c.fn->held_()[0]; const Value end_53638 = c.fn->held_()[1];  Value h4_53645 = c[0]; 
return Value((({ Value t114379 = get(h4_53645, NM(77), SITE(77488)); less(t114379, Value((num(get(o_53613, NM(77), SITE(77489))) - 10.0)), 1); }) && ({ Value t114380 = get(h4_53645, NM(77), SITE(77490)); less(t114380, add(end_53638, Value(60.0)), 0); })));
}
// function 27892
Value w8198(const Call& c) { Globals& G = *now_; (void)c;   const Value b_54046 = c.fn->held_()[0]; const Value k_54047 = c.fn->held_()[1];  Value p_54048 = c[0]; Value i_54049 = c[1]; 
return listed({({ const Value t115059[] = {element(p_54048, 0.0), element(element(b_54046, i_54049), 0.0), k_54047}; call(G.mix3_223, undefined, t115059, uint32_t(3)); }), ({ const Value t115060[] = {element(p_54048, 1.0), element(element(b_54046, i_54049), 1.0), k_54047}; call(G.mix3_223, undefined, t115060, uint32_t(3)); })});
}
// free_ 29328
Value w8278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54383 = c[0]; Value side7_54384 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(78230)), NM(92), SITE(78231)))) {
return Value(0.2);
}
Value q2_54385 = ({ const Value t115698 = get(self, NM(4), SITE(78232)); ({ const Value t115699[] = {s2_54383}; invoke(t115698, NM(116), SITE(78233), t115699, uint32_t(1)); }); });
if (truthy(({ const Value t115700 = self; ({ const Value t115701[] = {Value(std::floor((num(s2_54383) / G.STEP3_975))), side7_54384}; invoke(t115700, NM(101), SITE(78234), t115701, uint32_t(2)); }); }))) {
return Value((num(({ const Value t115702[] = {q2_54385, side7_54384}; call(G.railOff_983, undefined, t115702, uint32_t(2)); })) - 0.2));
}
Value k_54386 = ({ const Value t115703 = self; ({ const Value t115704[] = {s2_54383, side7_54384}; invoke(t115703, NM(382), SITE(78235), t115704, uint32_t(2)); }); });
if ((equal(k_54386, TX(52)) || equal(k_54386, TX(196)))) {
{
for (Walk t115705(({ const Value t115706 = self; ({ const Value t115707[] = {s2_54383, add(s2_54383, Value(0.01)), side7_54384}; invoke(t115706, NM(1430), SITE(78236), t115707, uint32_t(3)); }); })); t115705.next();) { Value b_54388 = t115705.now();
if (truthy(get(b_54388, NM(554), SITE(78237)))) {
return Value(0.2);
}
}
return Value((G.KERB_981 - 0.2));
}
}
if (truthy(({ const Value t115709 = ({ const Value t115708 = k_54386; !truthy(t115708) ? t115708 : Value(!equal(k_54386, TX(6710))); }); !truthy(t115709) ? t115709 : Value(!equal(k_54386, TX(172))); }))) {
return Value(0.2);
}
for (Walk t115710(({ const Value t115711 = self; ({ const Value t115712[] = {s2_54383, add(s2_54383, Value(0.01)), side7_54384}; invoke(t115711, NM(1430), SITE(78238), t115712, uint32_t(3)); }); })); t115710.next();) { Value b_54389 = t115710.now();
if (truthy(get(b_54389, NM(554), SITE(78239)))) {
return Value(0.2);
}
}
double free4_54387 = (num(({ const Value t115713[] = {q2_54385, side7_54384}; call(G.postOff_984, undefined, t115713, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t115719 = less(side7_54384, Value(0.0), 0); !t115719 ? Value(t115719) : ({ Value t115715; t115715 = lengthOf(({ const Value t115716 = get(self, NM(78), SITE(78240)); const Value t115717 = get(t115716, NM(1356), SITE(78241)); if (t115717.none()) goto L115714; ({ const Value t115718[] = {Value((num(s2_54383) - 1.0)), add(s2_54383, Value(1.0))}; call(t115717, t115716, t115718, uint32_t(2)); }); }), SITE(78242)); L115714: t115715; }); })) ? Jmin(free4_54387, 1.8) : free4_54387));
}
// tarmac 29353
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value d_54396 = c[0]; 
return ({ const Value t115737[] = {d_54396, Value(({ double t115740 = G.SIDE2_1003; (t115740 * (1.0 - (0.54 * num(({ const Value t115738[] = {({ const Value t115739[] = {d_54396}; call(G.abs4_994, undefined, t115739, uint32_t(1)); }), add(get(G.STOP_674, NM(504), SITE(78252)), Value(6.0)), add(get(G.STOP_674, NM(504), SITE(78253)), Value(40.0))}; call(G.ease_225, undefined, t115738, uint32_t(3)); }))))); }))}; call(G.edge_1008, undefined, t115737, uint32_t(2)); });
}
// function 31354
static Sleeper g8444(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_54949 = c.fn->held_()[0]; const Value kind3_54948 = c.fn->held_()[1]; Value S37_54950 = c[0]; 
Value m3_54951 = ({ const Value t117763 = S37_54950; ({ const Value t117764[] = {({ const Value t117765 = get(o_54949, NM(909), SITE(80037)); truthy(t117765) ? t117765 : TX(684); }), ({ const Value t117766 = S37_54950; ({ const Value t117767[] = {TX(12), TX(9)}; invoke(t117766, NM(919), SITE(80038), t117767, uint32_t(2)); }); })}; invoke(t117763, NM(920), SITE(80039), t117764, uint32_t(2)); }); }); Value d_54952 = ({ const Value t117768 = S37_54950; ({ const Value t117769[] = {kind3_54948, m3_54951, ({ Obj* t117770 = object(1); copyInto(t117770, ({ const Value t117773 = get(o_54949, NM(173), SITE(80040)); !truthy(t117773) ? t117773 : made(SHAPE(493), {({ const Value t117771 = S37_54950; ({ const Value t117772[] = {get(o_54949, NM(173), SITE(80041))}; invoke(t117771, NM(919), SITE(80042), t117772, uint32_t(1)); }); })}); })); Value{t117770}; })}; invoke(t117768, NM(921), SITE(80043), t117769, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t117774 = m3_54951; ({ const Value t117775[] = {get(S37_54950, NM(7), SITE(80044)), get(S37_54950, NM(108), SITE(80045)), made(SHAPE(181), {({ const Value t117776 = get(o_54949, NM(167), SITE(80046)); truthy(t117776) ? t117776 : Value(1.0); })})}; invoke(t117774, NM(918), SITE(80047), t117775, uint32_t(3)); }); })});
(void)({ const Value t117777 = TX(60); set(m3_54951, NM(113), t117777, SITE(80048)); t117777; });
(void)(co_await Each{({ const Value t117778[] = {S37_54950, d_54952, Value(2.0)}; call(G.sniff_6073, undefined, t117778, uint32_t(3)); })});
if (truthy(get(o_54949, NM(902), SITE(80049)))) {
(void)({ const Value t117779 = S37_54950; ({ const Value t117780[] = {({ const Value t117781 = S37_54950; ({ const Value t117782[] = {get(o_54949, NM(902), SITE(80050))}; invoke(t117781, NM(919), SITE(80051), t117782, uint32_t(1)); }); }), Value((-20.0)), d_54952}; invoke(t117779, NM(902), SITE(80052), t117780, uint32_t(3)); }); });
}
if (truthy(get(o_54949, NM(761), SITE(80053)))) {
{
(void)({ const bool t117783 = true; set(d_54952, NM(923), Value(t117783), SITE(80054)); t117783; });
(void)({ const double t117784 = 1.0; set(d_54952, NM(761), Value(t117784), SITE(80055)); t117784; });
(void)(co_await Each{({ const Value t117785 = S37_54950; ({ const Value t117786[] = {({ const Value t117787 = S37_54950; ({ const Value t117788[] = {Value(5.0), Value(10.0)}; invoke(t117787, NM(115), SITE(80056), t117788, uint32_t(2)); }); })}; invoke(t117785, NM(856), SITE(80057), t117786, uint32_t(1)); }); })});
(void)({ const double t117789 = 0.0; set(d_54952, NM(761), Value(t117789), SITE(80058)); t117789; });
}
}
if (truthy(({ const Value t117790 = S37_54950; ({ const Value t117791[] = {Value(0.6)}; invoke(t117790, NM(221), SITE(80059), t117791, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117792[] = {S37_54950, d_54952}; call(G.pee_6074, undefined, t117792, uint32_t(2)); })});
}
if (truthy(({ const Value t117793 = S37_54950; ({ const Value t117794[] = {Value(0.35)}; invoke(t117793, NM(221), SITE(80060), t117794, uint32_t(1)); }); }))) {
{
Value p_54953 = (co_await Each{({ const Value t117795[] = {S37_54950, d_54952, Value(0.6)}; call(G.poo_6075, undefined, t117795, uint32_t(3)); })});
(void)({ const Value t117796 = TX(61); set(m3_54951, NM(113), t117796, SITE(80061)); t117796; });
(void)(co_await Each{({ const Value t117797[] = {S37_54950, m3_54951, p_54953}; call(G.pickup_6076, undefined, t117797, uint32_t(3)); })});
}
}
(void)({ const bool t117798 = false; set(d_54952, NM(923), Value(t117798), SITE(80062)); t117798; });
(void)({ const Value t117799 = TX(61); set(m3_54951, NM(113), t117799, SITE(80063)); t117799; });
if (truthy(({ const Value t117800 = S37_54950; ({ const Value t117801[] = {Value(0.5)}; invoke(t117800, NM(221), SITE(80064), t117801, uint32_t(1)); }); }))) {
{
Value k_54954 = ({ const Value t117802 = S37_54950; ({ const Value t117803[] = {({ const Value t117804 = S37_54950; ({ const Value t117805[] = {TX(944), TX(721), TX(718)}; invoke(t117804, NM(919), SITE(80065), t117805, uint32_t(3)); }); })}; invoke(t117802, NM(920), SITE(80066), t117803, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117806 = k_54954; ({ const Value t117807[] = {add(get(S37_54950, NM(7), SITE(80067)), Value(1.3)), get(S37_54950, NM(108), SITE(80068))}; invoke(t117806, NM(918), SITE(80069), t117807, uint32_t(2)); }); })});
(void)({ const double t117808 = (-1.0); set(k_54954, NM(114), Value(t117808), SITE(80070)); t117808; });
(void)(co_await Each{({ const Value t117809 = S37_54950; ({ const Value t117810[] = {({ const Value t117811 = k_54954; ({ const Value t117812[] = {TX(470), Value(2.0)}; invoke(t117811, NM(922), SITE(80071), t117812, uint32_t(2)); }); }), ({ const Value t117813 = m3_54951; ({ const Value t117814[] = {TX(762), Value(2.0)}; invoke(t117813, NM(922), SITE(80072), t117814, uint32_t(2)); }); })}; invoke(t117809, NM(270), SITE(80073), t117810, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117815 = k_54954; ({ const Value t117816[] = {TX(789), Value(5.0)}; invoke(t117815, NM(922), SITE(80074), t117816, uint32_t(2)); }); })});
if (truthy(({ const Value t117817 = S37_54950; ({ const Value t117818[] = {Value(0.4)}; invoke(t117817, NM(221), SITE(80075), t117818, uint32_t(1)); }); }))) {
(void)({ const Value t117819 = S37_54950; ({ const Value t117820[] = {TX(958), Value((-20.0)), k_54954}; invoke(t117819, NM(902), SITE(80076), t117820, uint32_t(3)); }); });
}
(void)({ const Value t117821 = S37_54950; ({ const Value t117822[] = {({ const Value t117823 = k_54954; invoke(t117823, NM(924), SITE(80077), nullptr, uint32_t(0)); })}; invoke(t117821, NM(317), SITE(80078), t117822, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t117824 = m3_54951; ({ const Value t117825[] = {Value((equal(get(m3_54951, NM(100), SITE(80079)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {({ const Value t117826 = get(o_54949, NM(167), SITE(80080)); truthy(t117826) ? t117826 : Value(1.0); })})}; invoke(t117824, NM(924), SITE(80081), t117825, uint32_t(2)); }); })});
co_return undefined;
}
Value w8444(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8444(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31417
Value w8453(const Call& c) { (void)c;   const Value S37_54958 = c.fn->held_()[0];  Value a2_54977 = c[0]; 
return ({ const Value t117927 = a2_54977; ({ const Value t117928[] = {({ const Value t117929 = S37_54958; ({ const Value t117930[] = {TX(730), TX(686), TX(60)}; invoke(t117929, NM(919), SITE(80145), t117930, uint32_t(3)); }); }), Value(3.0)}; invoke(t117927, NM(922), SITE(80146), t117928, uint32_t(2)); }); });
}
// slide 37439
static Sleeper g8626(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_55521 = c[0]; Value x_55522 = c[1]; Value t120799 = c[2]; if (t120799.undef()) t120799 = Value(1.2); Value v_55523 = t120799; Value t120800 = c[3]; if (t120800.undef()) t120800 = Value(false); Value back5_55524 = t120800; 
double d_55525 = (less(x_55522, get(a2_55521, NM(7), SITE(82274)), 1) ? 1.0 : (-1.0));
if (!truthy(back5_55524)) {
(void)({ const double t120801 = d_55525; set(a2_55521, NM(114), Value(t120801), SITE(82275)); t120801; });
}
while ((((num(x_55522) - num(get(a2_55521, NM(7), SITE(82276)))) * d_55525) > 0.01)) {
{
(void)({ const Value t120802 = a2_55521; const Value t120804 = get(t120802, NM(7), SITE(82277)); const Value t120805 = add(t120804, Value((d_55525 * ({ double t120806 = (num(v_55523) * num((co_await Rest{undefined}))); Jmin(t120806, ((num(x_55522) - num(get(a2_55521, NM(7), SITE(82278)))) * d_55525)); })))); set(t120802, NM(7), t120805, SITE(82279)); t120805; });
(void)({ const Value t120807 = get(a2_55521, NM(7), SITE(82280)); set(a2_55521, NM(544), t120807, SITE(82281)); t120807; });
}
}
co_return undefined;
}
Value w8626(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8626(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wheelchair 38408
Value w8803(const Call& c) { Globals& G = *now_; (void)c;     Value K_56285 = c[0]; Value a2_56286 = c[1]; Value x_56287 = c[2]; Value y_56288 = c[3]; Value m3_56289 = c[4]; Value t_56290 = c[5]; Value line8_56291 = c[6]; 
Value P14_56292 = ({ const Value t122397[] = {K_56285, a2_56286, x_56287, y_56288, m3_56289, line8_56291}; call(G.pen2_1186, undefined, t122397, uint32_t(6)); });
(void)({ const Value t122398 = get(P14_56292, NM(128), SITE(83545)); invoke(t122398, NM(159), SITE(83546), nullptr, uint32_t(0)); });
(void)({ const Value t122399 = get(P14_56292, NM(128), SITE(83547)); ({ const Value t122400[] = {({ const Value t122401 = P14_56292; ({ const Value t122402[] = {Value((-0.08))}; invoke(t122401, NM(83), SITE(83548), t122402, uint32_t(1)); }); }), ({ const Value t122403 = P14_56292; ({ const Value t122404[] = {Value(0.3)}; invoke(t122403, NM(241), SITE(83549), t122404, uint32_t(1)); }); }), Value((0.3 * num(m3_56289))), Value(0.0), Value(G.TAU19_1167)}; invoke(t122399, NM(175), SITE(83550), t122400, uint32_t(5)); }); });
(void)({ Value t122407 = get(P14_56292, NM(128), SITE(83551)); ({ const Value t122406 = ({ const Value t122405[] = {TX(81)}; call(t_56290, undefined, t122405, uint32_t(1)); }); set(t122407, NM(158), t122406, SITE(83552)); t122406; }); });
(void)({ Value t122410 = get(P14_56292, NM(128), SITE(83553)); ({ const Value t122409 = ({ const Value t122408[] = {Value(1.2), Value((0.035 * num(m3_56289)))}; call(G.max8_1163, undefined, t122408, uint32_t(2)); }); set(t122410, NM(162), t122409, SITE(83554)); t122409; }); });
(void)({ const Value t122411 = get(P14_56292, NM(128), SITE(83555)); invoke(t122411, NM(163), SITE(83556), nullptr, uint32_t(0)); });
(void)({ const Value t122412 = P14_56292; ({ const Value t122413[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t122414[] = {TX(75)}; call(t_56290, undefined, t122414, uint32_t(1)); })}; invoke(t122412, NM(231), SITE(83557), t122413, uint32_t(4)); }); });
(void)({ const Value t122415 = P14_56292; ({ const Value t122416[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t122417[] = {TX(75)}; call(t_56290, undefined, t122417, uint32_t(1)); }), Value(0.05)}; invoke(t122415, NM(48), SITE(83558), t122416, uint32_t(3)); }); });
return undefined;
}
// draw 41409
Value w8914(const Call& c) { (void)c;     Value x_56925 = c[0]; Value w_56926 = c[1]; Value h4_56927 = c[2]; Value r_56928 = c[3]; 
(void)({ const Value t123931 = TX(6879); set(x_56925, NM(25), t123931, SITE(84701)); t123931; });
(void)({ const Value t123932 = x_56925; ({ const Value t123933[] = {Value(0.0), Value(0.0), w_56926, h4_56927}; invoke(t123932, NM(44), SITE(84702), t123933, uint32_t(4)); }); });
for (Walk t123934(listed({TX(6880), TX(6881), TX(6882)})); t123934.next();) { Value c2_56929 = t123934.now();
{ double i_56930 = 0.0;
for (; (i_56930 < 13.0); (i_56930 = (i_56930 + 1.0))) {
{
double X_56931 = (num(call(r_56928, undefined, nullptr, uint32_t(0))) * num(w_56926)); double Y_56932 = (num(call(r_56928, undefined, nullptr, uint32_t(0))) * num(h4_56927));
(void)({ const Value t123936 = c2_56929; set(x_56925, NM(25), t123936, SITE(84703)); t123936; });
(void)({ const Value t123937 = x_56925; invoke(t123937, NM(159), SITE(84704), nullptr, uint32_t(0)); });
{ double k_56933 = 0.0;
for (; (k_56933 <= 9.0); (k_56933 = (k_56933 + 1.0))) {
{
double a2_56934 = (k_56933 * 0.698); double R3_56935 = (num(h4_56927) * (0.1 + (0.16 * num(call(r_56928, undefined, nullptr, uint32_t(0))))));
if (truthy(k_56933)) { (void)({ const Value t123939 = x_56925; ({ const Value t123940[] = {Value((X_56931 + ((std::cos((a2_56934 - 0.35)) * R3_56935) * 2.6))), Value((Y_56932 + ((std::sin((a2_56934 - 0.35)) * R3_56935) * 1.1))), Value((X_56931 + ((std::cos(a2_56934) * R3_56935) * 1.8))), Value((Y_56932 + ((std::sin(a2_56934) * R3_56935) * 0.8)))}; invoke(t123939, NM(212), SITE(84705), t123940, uint32_t(4)); }); });
 } else { (void)({ const Value t123941 = x_56925; ({ const Value t123942[] = {Value((X_56931 + (R3_56935 * 1.8))), Value(Y_56932)}; invoke(t123941, NM(166), SITE(84706), t123942, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t123943 = x_56925; invoke(t123943, NM(161), SITE(84707), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 44747
Value w8976(const Call& c) { (void)c;     Value a2_57156 = c[0]; 
return element(a2_57156, 0.0);
}
// lumOf 44787
Value w9003(const Call& c) { Globals& G = *now_; (void)c;     Value h4_57203 = c[0]; 
return ({ const Value t124557 = G.lums_1329; const Value t124558 = h4_57203; Value t124556 = element(t124557, t124558); if (t124556.none()) { t124556 = Value((({ double t124569 = ({ double t124565 = (num(({ const Value t124559[] = {({ const Value t124560 = h4_57203; ({ const Value t124561[] = {Value(1.0), Value(3.0)}; invoke(t124560, NM(211), SITE(85041), t124561, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85040)), undefined, t124559, uint32_t(2)); })) * 0.3); (t124565 + (num(({ const Value t124562[] = {({ const Value t124563 = h4_57203; ({ const Value t124564[] = {Value(3.0), Value(5.0)}; invoke(t124563, NM(211), SITE(85043), t124564, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85042)), undefined, t124562, uint32_t(2)); })) * 0.59)); }); (t124569 + (num(({ const Value t124566[] = {({ const Value t124567 = h4_57203; ({ const Value t124568[] = {Value(5.0), Value(7.0)}; invoke(t124567, NM(211), SITE(85045), t124568, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85044)), undefined, t124566, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t124557, t124558, t124556); } t124556; });
}
// on13 44799
Value f9012(double u_57237, Value L3_57225) { 
double j_57238 = ((u_57237 < 0.5) ? 0.0 : 1.0); double v_57239 = ((u_57237 * 2.0) - j_57238);
return listed({({ Value t124627 = element(element(L3_57225, j_57238), 0.0); add(t124627, Value((({ Value t124626 = element(element(L3_57225, (j_57238 + 1.0)), 0.0); (num(t124626) - num(element(element(L3_57225, j_57238), 0.0))); }) * v_57239))); }), ({ Value t124629 = element(element(L3_57225, j_57238), 1.0); add(t124629, Value((({ Value t124628 = element(element(L3_57225, (j_57238 + 1.0)), 1.0); (num(t124628) - num(element(element(L3_57225, j_57238), 1.0))); }) * v_57239))); })});
}
// can 46163
Value w9047(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1533;
}
// marks 46379
Value w9135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57390 = c[0]; 
return ({ const Value t124884 = self; ({ const Value t124885[] = {get(self, NM(1302), SITE(85236)), j_57390, Value(function(w9136, "", 0, {j_57390, self}, 2)), Value(160.0)}; invoke(t124884, NM(638), SITE(85237), t124885, uint32_t(4)); }); });
}
// between 50292
Value w9433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59242 = c[0]; Value was_59243 = c[1]; Value z_59244 = c[2]; 
if (less(get(get(K_59242, NM(120), SITE(88214)), NM(184), SITE(88215)), Value(1800.0), 0)) {
{
for (Walk t129359(listed({Value(700.0), Value(150.0)})); t129359.next();) { Value q2_59246 = t129359.now();
if ((less(was_59243, q2_59246, 3) && less(z_59244, q2_59246, 0))) {
(void)({ const Value t129360 = self; ({ const Value t129361[] = {K_59242, q2_59246}; invoke(t129360, NM(2934), SITE(88216), t129361, uint32_t(2)); }); });
}
}
}
}
Value t_59245 = get(get(self, NM(770), SITE(88217)), NM(2892), SITE(88218));
if (truthy(({ const Value t129363 = ({ const Value t129362 = t_59245; !truthy(t129362) ? t129362 : Value(less(was_59243, get(t_59245, NM(108), SITE(88219)), 3)); }); !truthy(t129363) ? t129363 : Value(less(z_59244, get(t_59245, NM(108), SITE(88220)), 0)); }))) {
(void)({ const Value t129364 = get(self, NM(1041), SITE(88221)); ({ const Value t129365[] = {K_59242}; invoke(t129364, NM(2889), SITE(88222), t129365, uint32_t(1)); }); });
}
(void)f1740(K_59242, was_59243, z_59244);
return undefined;
}
// some2 50465
double f9452(Value X_59383, Value world_59339) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t129686[] = {get(world_59339, NM(106), SITE(88494)), Value(2116.0), Value(Jround(num(X_59383)))}; call(G.hash_226, undefined, t129686, uint32_t(3)); }))));
}
Value w9452(const Call& c) { (void)c; const Value world_59339 = c.fn->held_()[0]; return Value(f9452(c[0], world_59339)); }
// function 51612
Value w9550(const Call& c) { (void)c;     Value p2_60269 = c[0]; 
return ({ const Value t131287 = p2_60269; ({ const Value t131288[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(7036), TX(7037)}; invoke(t131287, NM(126), SITE(89684), t131288, uint32_t(6)); }); });
}
// tins 51735
Value w9564(const Call& c) { (void)c;     Value p_60324 = c[0]; Value l_60325 = c[1]; 
return ({ const Value t131486 = l_60325; ({ const Value t131487[] = {Value(function(w9565, "", 1, {p_60324}, 2))}; invoke(t131486, NM(21), SITE(89795), t131487, uint32_t(1)); }); });
}
// window_ 53938
Value w9715(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60912 = c[0]; Value h4_60913 = c[1]; Value r_60914 = c[2]; Value p_60915 = c[3]; 
(void)(h4_60913 = Value(Jmod((Jmod(num(h4_60913), 24.0) + 24.0), 24.0)));
Value d_60916 = ({ const Value t132641[] = {get(L3_60912, NM(352), SITE(90474)), p_60915, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1664, undefined, t132641, uint32_t(5)); });
if (less(d_60916, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_60914, Value(0.968), 1)) {
return d_60916;
}
if (less(r_60914, Value(0.8), 1)) {
return Value(0.0);
}
double w_60917 = (1.0 / 50.0); double on13_60918 = (16.4 + (3.6 * num(({ const Value t132642[] = {Value(({ double t132643 = (num(r_60914) * 7.31); (t132643 + (num(p_60915) * 0.37)); }))}; call(G.frac3_1670, undefined, t132642, uint32_t(1)); })))); double off3_60919 = (21.0 + (3.1 * num(({ const Value t132644[] = {({ const Value t132645[] = {Value(({ double t132646 = (num(p_60915) * 5.17); (t132646 + (num(r_60914) * 2.3)); }))}; call(G.frac3_1670, undefined, t132645, uint32_t(1)); })}; call(G.S6_1665, undefined, t132644, uint32_t(1)); })))); double e_60920 = ({ double t132653 = ({ Value t132649 = ({ const Value t132647[] = {Value(((num(h4_60913) - on13_60918) / w_60917))}; call(G.clamp4_222, undefined, t132647, uint32_t(1)); }); (num(t132649) * num(({ const Value t132648[] = {Value(((off3_60919 - num(h4_60913)) / w_60917))}; call(G.clamp4_222, undefined, t132648, uint32_t(1)); }))); }); (t132653 + ({ Value t132652 = ({ const Value t132650[] = {Value(((num(add(h4_60913, Value(24.0))) - on13_60918) / w_60917))}; call(G.clamp4_222, undefined, t132650, uint32_t(1)); }); (num(t132652) * num(({ const Value t132651[] = {Value((((off3_60919 - num(h4_60913)) - 24.0) / w_60917))}; call(G.clamp4_222, undefined, t132651, uint32_t(1)); }))); })); }); double m0_60921 = (4.9 + (2.2 * num(({ const Value t132654[] = {Value((num(r_60914) * 13.7))}; call(G.frac3_1670, undefined, t132654, uint32_t(1)); })))); double m3_60922 = ((Jmod((num(r_60914) * 10.0), 1.0) < 0.62) ? ({ Value t132658 = ({ const Value t132655[] = {Value(((num(h4_60913) - m0_60921) / w_60917))}; call(G.clamp4_222, undefined, t132655, uint32_t(1)); }); (num(t132658) * num(({ const Value t132656[] = {Value((({ double t132657 = ((m0_60921 + 0.5) + (1.4 * num(p_60915))); (t132657 - num(h4_60913)); }) / w_60917))}; call(G.clamp4_222, undefined, t132656, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_60916) * Jmax(e_60920, m3_60922)));
}
// function 54665
Value w9762(const Call& c) { (void)c;   const double X_61157 = num(c.fn->held_()[0]); const double half5_61161 = num(c.fn->held_()[1]);  Value b2_61163 = c[0]; 
return Value((less(get(b2_61163, NM(197), SITE(90978)), Value(1300.0), 0) && ({ double t133265 = std::fabs((num(get(b2_61163, NM(77), SITE(90979))) - X_61157)); less(Value(t133265), add(get(b2_61163, NM(345), SITE(90980)), Value(half5_61161)), 0); })));
}
// icefall 59715
Value w9843(const Call& c) { Globals& G = *now_; (void)c;     Value K_61698 = c[0]; Value i_61699 = c[1]; Value T4_61700 = c[2]; 
Value g_61701 = ({ const Value t134465 = K_61698; ({ const Value t134466[] = {Value(0.34), get(T4_61700, NM(235), SITE(91620))}; invoke(t134465, NM(30), SITE(91621), t134466, uint32_t(2)); }); }); Value P14_61702 = f126(K_61698, T4_61700, made(SHAPE(1274), {g_61701, Value((less(({ const Value t134467 = T4_61700; ({ const Value t134468[] = {Value(1.0)}; invoke(t134467, NM(126), SITE(91622), t134468, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t134469 = K_61698; needObject(t134469); Value c2_61703 = get(t134469, NM(128), SITE(91623)); Value css12_61704 = get(t134469, NM(233), SITE(91624)); Value mixc16_61705 = get(t134469, NM(234), SITE(91625)); Value L3_61706 = get(t134469, NM(171), SITE(91626)); double w_61707 = 330.0; double h4_61708 = 190.0; Value ice_61709 = ({ const Value t134470 = L3_61706; ({ const Value t134471[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t134470, NM(267), SITE(91627), t134471, uint32_t(1)); }); }); Value snow2_61710 = ({ const Value t134472[] = {({ const Value t134473 = K_61698; ({ const Value t134474[] = {get(i_61699, NM(108), SITE(91628)), ({ const Value t134475 = K_61698; ({ const Value t134476[] = {({ const Value t134477 = L3_61706; ({ const Value t134478[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t134477, NM(267), SITE(91629), t134478, uint32_t(1)); }); }), Value(1.0)}; invoke(t134475, NM(281), SITE(91630), t134476, uint32_t(2)); }); })}; invoke(t134473, NM(284), SITE(91631), t134474, uint32_t(2)); }); })}; call(css12_61704, undefined, t134472, uint32_t(1)); }); Value firn_61711 = listed({listed({Value((-250.0)), Value((h4_61708 - 60.0))}), listed({Value((-196.0)), Value((h4_61708 + 40.0))}), listed({Value((-150.0)), Value((h4_61708 + 66.0))}), listed({Value((-104.0)), Value((h4_61708 + 118.0))}), listed({Value((-64.0)), Value((h4_61708 + 128.0))}), listed({Value((-22.0)), Value((h4_61708 + 172.0))}), listed({Value(16.0), Value((h4_61708 + 146.0))}), listed({Value(58.0), Value((h4_61708 + 134.0))}), listed({Value(104.0), Value((h4_61708 + 92.0))}), listed({Value(160.0), Value((h4_61708 + 70.0))}), listed({Value(214.0), Value((h4_61708 + 22.0))}), listed({Value(250.0), Value((h4_61708 - 60.0))})});
(void)({ const Value t134479 = P14_61702; ({ const Value t134480[] = {firn_61711, snow2_61710}; invoke(t134479, NM(245), SITE(91632), t134480, uint32_t(2)); }); });
(void)({ const Value t134481 = P14_61702; ({ const Value t134482[] = {listed({listed({Value((-22.0)), Value((h4_61708 + 172.0))}), listed({Value(16.0), Value((h4_61708 + 146.0))}), listed({Value(58.0), Value((h4_61708 + 134.0))}), listed({Value(104.0), Value((h4_61708 + 92.0))}), listed({Value(160.0), Value((h4_61708 + 70.0))}), listed({Value(214.0), Value((h4_61708 + 22.0))}), listed({Value(250.0), Value((h4_61708 - 60.0))}), listed({Value(60.0), Value((h4_61708 - 40.0))}), listed({Value(34.0), Value((h4_61708 + 60.0))}), listed({Value((-4.0)), Value((h4_61708 + 108.0))})}), Value(0.1)}; invoke(t134481, NM(250), SITE(91633), t134482, uint32_t(2)); }); });
for (Walk t134483(listed({Value((-1.0)), Value(1.0)})); t134483.next();) { Value d_61714 = t134483.now();
{
Value at14_61715 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_61708 + 4.0))}), listed({Value(150.0), Value(((h4_61708 + 46.0) + (30.0 * num(({ const Value t134484 = T4_61700; ({ const Value t134485[] = {Value(3.0), d_61714}; invoke(t134484, NM(126), SITE(91634), t134485, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_61708 + 14.0))}), listed({Value(236.0), Value((h4_61708 + (34.0 * num(({ const Value t134486 = T4_61700; ({ const Value t134487[] = {Value(4.0), d_61714}; invoke(t134486, NM(126), SITE(91635), t134487, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_61708 * 0.74))}), listed({Value(360.0), Value((h4_61708 * 0.56))}), listed({Value(430.0), Value((h4_61708 * 0.3))}), listed({Value(520.0), Value((h4_61708 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_61716 = Value(array());
(void)({ const Value t134488 = at14_61715; ({ const Value t134489[] = {Value(function(w9844, "", 2, {at14_61715, l_61716, d_61714, i_61699}, 2))}; invoke(t134488, NM(21), SITE(91636), t134489, uint32_t(1)); }); });
(void)({ const Value t134490 = P14_61702; ({ const Value t134491[] = {l_61716, ({ const Value t134492 = K_61698; ({ const Value t134493[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t134492, NM(281), SITE(91637), t134493, uint32_t(2)); }); })}; invoke(t134490, NM(245), SITE(91638), t134491, uint32_t(2)); }); });
Value top2_61717 = ({ const Value t134494 = l_61716; ({ const Value t134495[] = {Value(14.0), Value(34.0)}; invoke(t134494, NM(211), SITE(91639), t134495, uint32_t(2)); }); });
(void)({ const Value t134496 = P14_61702; ({ const Value t134497[] = {({ Arr* t134498 = array(4); spread(t134498, ({ const Value t134499 = top2_61717; ({ const Value t134500[] = {Value(function(w9845, "", 1, {}, 2))}; invoke(t134499, NM(16), SITE(91640), t134500, uint32_t(1)); }); })); t134498->push(listed({Value((num(d_61714) * 470.0)), Value((-30.0))})); t134498->push(listed({Value((num(d_61714) * (less(d_61714, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t134498->push(listed({Value((num(d_61714) * 176.0)), Value(100.0)})); Value{t134498}; }), Value(0.13)}; invoke(t134496, NM(250), SITE(91641), t134497, uint32_t(2)); }); });
Value cap4_61718 = ({ const Value t134501 = l_61716; ({ const Value t134502[] = {Value(16.0), Value(48.0)}; invoke(t134501, NM(211), SITE(91642), t134502, uint32_t(2)); }); }); double deep4_61719 = (12.0 + (52.0 * num(get(K_61698, NM(332), SITE(91643)))));
(void)({ const Value t134503 = P14_61702; ({ const Value t134504[] = {({ Arr* t134505 = array(2); spread(t134505, cap4_61718); spread(t134505, ({ const Value t134508 = ({ const Value t134507 = ({ const Value t134506 = cap4_61718; invoke(t134506, NM(211), SITE(91644), nullptr, uint32_t(0)); }); invoke(t134507, NM(201), SITE(91645), nullptr, uint32_t(0)); }); ({ const Value t134509[] = {Value(function(w9846, "", 2, {d_61714, i_61699, Value(deep4_61719), Value(h4_61708)}, 2))}; invoke(t134508, NM(16), SITE(91646), t134509, uint32_t(1)); }); })); Value{t134505}; }), snow2_61710, Value(false)}; invoke(t134503, NM(245), SITE(91647), t134504, uint32_t(3)); }); });
Value v_61720 = Value(array()); Value s__61721 = Value(array());
{ double e_61734 = 0.0;
for (; (e_61734 < 16.0); (e_61734 = (e_61734 + 1.0))) {
{
double x_61735 = (130.0 + (330.0 * num(({ const Value t134511[] = {get(i_61699, NM(106), SITE(91648)), Value(e_61734), add(d_61714, Value(3.0))}; call(G.hash_226, undefined, t134511, uint32_t(3)); })))); double y_61736 = ({ Value t134514 = ({ const Value t134512[] = {Value((h4_61708 * 0.95)), Value(26.0), Value(((x_61735 - 130.0) / 370.0))}; call(G.mix3_223, undefined, t134512, uint32_t(3)); }); (num(t134514) * (0.4 + (0.55 * num(({ const Value t134513[] = {get(i_61699, NM(106), SITE(91649)), Value(e_61734), add(d_61714, Value(4.0))}; call(G.hash_226, undefined, t134513, uint32_t(3)); }))))); });
(void)({ const Value t134515 = v_61720; ({ const Value t134516[] = {listed({listed({Value((num(d_61714) * x_61735)), Value(y_61736)}), listed({Value((num(d_61714) * (x_61735 + 7.0))), Value((y_61736 - 22.0))})})}; invoke(t134515, NM(2), SITE(91650), t134516, uint32_t(1)); }); });
if ((e_61734 < 11.0)) {
(void)({ const Value t134517 = s__61721; ({ const Value t134518[] = {listed({Value((num(d_61714) * x_61735)), Value(y_61736)})}; invoke(t134517, NM(2), SITE(91651), t134518, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t134519 = P14_61702; ({ const Value t134520[] = {v_61720, ({ const Value t134521[] = {G.BLACK2_395, Value(0.3)}; call(css12_61704, undefined, t134521, uint32_t(2)); }), Value(0.8)}; invoke(t134519, NM(246), SITE(91652), t134520, uint32_t(3)); }); });
for (Walk t134522(s__61721); t134522.next();) { const Value t134523 = listOf(t134522.now()); Value x_61737 = element(t134523, 0.0); Value y_61738 = element(t134523, 1.0);
{
double k_61739 = ({ double t134525 = (0.7 + (0.9 * num(({ const Value t134524[] = {get(i_61699, NM(106), SITE(91653)), Value(double(i32(num(x_61737)) | i32(0.0)))}; call(G.hash_226, undefined, t134524, uint32_t(2)); })))); (t134525 * (1.0 + (0.8 * num(get(K_61698, NM(332), SITE(91654)))))); });
(void)({ const Value t134526 = P14_61702; ({ const Value t134527[] = {listed({listed({Value((num(x_61737) - ((num(d_61714) * 15.0) * k_61739))), add(y_61738, Value((11.0 * k_61739)))}), listed({Value((num(x_61737) - ((num(d_61714) * 2.0) * k_61739))), add(y_61738, Value((9.0 * k_61739)))}), listed({add(x_61737, Value(((num(d_61714) * 13.0) * k_61739))), Value((num(y_61738) - (3.0 * k_61739)))}), listed({add(x_61737, Value(((num(d_61714) * 7.0) * k_61739))), Value((num(y_61738) - (3.5 * k_61739)))}), listed({Value((num(x_61737) - ((num(d_61714) * 4.0) * k_61739))), add(y_61738, Value((4.0 * k_61739)))})}), snow2_61710, Value(false)}; invoke(t134526, NM(245), SITE(91655), t134527, uint32_t(3)); }); });
}
}
}
}
Value I2_61712 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_61708 + 6.0))}), listed({Value((-96.0)), Value((h4_61708 + 20.0))}), listed({Value((-50.0)), Value((h4_61708 + 31.0))}), listed({Value(10.0), Value((h4_61708 + 27.0))}), listed({Value(64.0), Value((h4_61708 + 33.0))}), listed({Value(104.0), Value((h4_61708 + 18.0))}), listed({Value(130.0), Value((h4_61708 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t134528 = P14_61702; ({ const Value t134529[] = {I2_61712}; invoke(t134528, NM(244), SITE(91656), t134529, uint32_t(1)); }); });
Value G16_61713 = ({ const Value t134530 = c2_61703; ({ const Value t134531[] = {Value(0.0), ({ const Value t134532 = P14_61702; ({ const Value t134533[] = {Value((h4_61708 + 20.0))}; invoke(t134532, NM(241), SITE(91657), t134533, uint32_t(1)); }); }), Value(0.0), ({ const Value t134534 = P14_61702; ({ const Value t134535[] = {Value((-8.0))}; invoke(t134534, NM(241), SITE(91658), t134535, uint32_t(1)); }); })}; invoke(t134530, NM(265), SITE(91659), t134531, uint32_t(4)); }); });
(void)({ const Value t134536 = G16_61713; ({ const Value t134537[] = {Value(0.0), ({ const Value t134538[] = {({ const Value t134539 = K_61698; ({ const Value t134540[] = {({ const Value t134541[] = {ice_61709, ({ const Value t134542 = get(L3_61706, NM(337), SITE(91660)); truthy(t134542) ? t134542 : get(L3_61706, NM(274), SITE(91661)); }), Value(0.28)}; call(mixc16_61705, undefined, t134541, uint32_t(3)); }), Value(0.8)}; invoke(t134539, NM(281), SITE(91662), t134540, uint32_t(2)); }); })}; call(css12_61704, undefined, t134538, uint32_t(1)); })}; invoke(t134536, NM(43), SITE(91663), t134537, uint32_t(2)); }); });
(void)({ const Value t134543 = G16_61713; ({ const Value t134544[] = {Value(0.6), ({ const Value t134545[] = {({ const Value t134546 = K_61698; ({ const Value t134547[] = {({ const Value t134548[] = {({ const Value t134549 = L3_61706; ({ const Value t134550[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t134549, NM(267), SITE(91664), t134550, uint32_t(1)); }); }), get(L3_61706, NM(274), SITE(91665)), Value(0.16)}; call(mixc16_61705, undefined, t134548, uint32_t(3)); }), Value(0.75)}; invoke(t134546, NM(281), SITE(91666), t134547, uint32_t(2)); }); })}; call(css12_61704, undefined, t134545, uint32_t(1)); })}; invoke(t134543, NM(43), SITE(91667), t134544, uint32_t(2)); }); });
(void)({ const Value t134551 = G16_61713; ({ const Value t134552[] = {Value(1.0), ({ const Value t134553[] = {({ const Value t134554 = K_61698; ({ const Value t134555[] = {({ const Value t134556 = L3_61706; ({ const Value t134557[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t134556, NM(267), SITE(91668), t134557, uint32_t(1)); }); }), Value(0.65)}; invoke(t134554, NM(281), SITE(91669), t134555, uint32_t(2)); }); })}; call(css12_61704, undefined, t134553, uint32_t(1)); })}; invoke(t134551, NM(43), SITE(91670), t134552, uint32_t(2)); }); });
(void)({ const Value t134558 = G16_61713; set(c2_61703, NM(25), t134558, SITE(91671)); t134558; });
(void)({ const Value t134559 = c2_61703; invoke(t134559, NM(161), SITE(91672), nullptr, uint32_t(0)); });
(void)({ const Value t134560 = get(P14_61702, NM(239), SITE(91673)); set(c2_61703, NM(158), t134560, SITE(91674)); t134560; });
(void)({ const double t134561 = 0.8; set(c2_61703, NM(162), Value(t134561), SITE(91675)); t134561; });
(void)({ const Value t134562 = c2_61703; invoke(t134562, NM(163), SITE(91676), nullptr, uint32_t(0)); });
{
Value l_61740 = Value(array()); double al_61741 = (1.0 - (0.75 * num(get(K_61698, NM(332), SITE(91677)))));
{ double e_61743 = 0.0;
for (; (e_61743 < 15.0); (e_61743 = (e_61743 + 1.0))) {
{
double b_61744 = (6.0 + (e_61743 * 13.4)); double u_61745 = (b_61744 / h4_61708); double W8_61746 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_61745) * M_PI) * 0.5)))) + 6.0);
{ double q2_61747 = 0.0;
for (; (q2_61747 < 4.0); (q2_61747 = (q2_61747 + 1.0))) {
{
double a2_61748 = ((-W8_61746) + (((2.0 * W8_61746) * ({ double t134566 = (q2_61747 + 0.2); (t134566 + (0.6 * num(({ const Value t134565[] = {get(i_61699, NM(106), SITE(91678)), Value(e_61743), Value(q2_61747)}; call(G.hash_226, undefined, t134565, uint32_t(3)); })))); })) / 4.0)); double s2_61749 = (W8_61746 * 0.2);
(void)({ const Value t134567 = l_61740; ({ const Value t134568[] = {listed({listed({Value((a2_61748 - s2_61749)), Value((b_61744 - 3.0))}), listed({Value(a2_61748), Value(((b_61744 + 3.0) + (3.0 * num(({ const Value t134569[] = {Value(e_61743), Value(q2_61747)}; call(G.hash_226, undefined, t134569, uint32_t(2)); })))))}), listed({Value((a2_61748 + s2_61749)), Value((b_61744 - 2.0))})})}; invoke(t134567, NM(2), SITE(91679), t134568, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t134570 = P14_61702; ({ const Value t134571[] = {l_61740, ({ const Value t134572[] = {({ const Value t134573 = L3_61706; ({ const Value t134574[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t134573, NM(267), SITE(91680), t134574, uint32_t(1)); }); }), Value((0.75 * al_61741))}; call(css12_61704, undefined, t134572, uint32_t(2)); }), Value(0.9)}; invoke(t134570, NM(246), SITE(91681), t134571, uint32_t(3)); }); });
Value m22_61742 = Value(array());
for (Walk t134575(listed({Value((-0.32)), Value(0.3)})); t134575.next();) { Value d_61750 = t134575.now();
(void)({ const Value t134576 = m22_61742; ({ const Value t134577[] = {listed({listed({Value((num(d_61750) * 60.0)), Value((h4_61708 + 20.0))}), listed({Value((num(d_61750) * 150.0)), Value(120.0)}), listed({Value((num(d_61750) * 170.0)), Value(60.0)}), listed({Value((num(d_61750) * 260.0)), Value(4.0)})})}; invoke(t134576, NM(2), SITE(91682), t134577, uint32_t(1)); }); });
}
(void)({ const Value t134578 = P14_61702; ({ const Value t134579[] = {m22_61742, ({ const Value t134580[] = {({ const Value t134581 = L3_61706; ({ const Value t134582[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t134581, NM(267), SITE(91683), t134582, uint32_t(1)); }); }), Value((0.7 * al_61741))}; call(css12_61704, undefined, t134580, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P14_61702, NM(235), SITE(91684))))))}; invoke(t134578, NM(246), SITE(91685), t134579, uint32_t(3)); }); });
}
(void)({ const Value t134583 = P14_61702; ({ const Value t134584[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t134585[] = {({ const Value t134586 = L3_61706; ({ const Value t134587[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t134586, NM(267), SITE(91686), t134587, uint32_t(1)); }); })}; call(css12_61704, undefined, t134585, uint32_t(1)); })}; invoke(t134583, NM(245), SITE(91687), t134584, uint32_t(2)); }); });
(void)({ const Value t134588[] = {K_61698, P14_61702, Value((w_61707 + 60.0)), Value(12.0), add(get(i_61699, NM(106), SITE(91688)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_1778, undefined, t134588, uint32_t(6)); });
(void)({ const Value t134589 = P14_61702; ({ const Value t134590[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t134591[] = {({ const Value t134592[] = {get(L3_61706, NM(274), SITE(91689)), G.WHITE2_393, Value(0.4)}; call(mixc16_61705, undefined, t134592, uint32_t(3)); }), Value(0.8)}; call(css12_61704, undefined, t134591, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P14_61702, NM(235), SITE(91690))))))}; invoke(t134589, NM(246), SITE(91691), t134590, uint32_t(3)); }); });
return undefined;
}
// function 60751
Value w9967(const Call& c) { (void)c;     Value v_62392 = c[0]; 
return Value((num(v_62392) * 0.62));
}
// paloverde 62187
Value w10116(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62985 = c[0]; 
Value m3_62986 = listed({({ const Value t137376[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1900, undefined, t137376, uint32_t(6)); }), ({ const Value t137377[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_1900, undefined, t137377, uint32_t(6)); })});
{ double i_62987 = 0.0;
for (; (i_62987 < 6.0); (i_62987 = (i_62987 + 1.0))) {
{
double x_62988 = ((num(({ const Value t137379[] = {s2_62985, Value(i_62987)}; call(G.hash_226, undefined, t137379, uint32_t(2)); })) - 0.5) * 0.74); double y_62989 = ((0.5 + (0.3 * num(({ const Value t137380[] = {s2_62985, Value(i_62987), Value(2.0)}; call(G.hash_226, undefined, t137380, uint32_t(3)); })))) - (std::fabs(x_62988) * 0.3)); Value l_62990 = Value(array());
{ double e_62991 = 0.0;
for (; (e_62991 < 13.0); (e_62991 = (e_62991 + 1.0))) {
{
double a2_62992 = ({ double t137382 = (e_62991 / 13.0); (t137382 * G.TAU34_1884); }); double r_62993 = (truthy(double(i32(e_62991) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t137383 = l_62990; ({ const Value t137384[] = {listed({Value((x_62988 + ((std::cos(a2_62992) * 0.24) * r_62993))), Value((y_62989 + ((std::sin(a2_62992) * 0.15) * r_62993)))})}; invoke(t137383, NM(2), SITE(93444), t137384, uint32_t(1)); }); });
}
} }
(void)({ const Value t137385 = m3_62986; ({ const Value t137386[] = {l_62990}; invoke(t137385, NM(2), SITE(93445), t137386, uint32_t(1)); }); });
}
} }
return ({ const Value t137387[] = {m3_62986}; call(G.many_1898, undefined, t137387, uint32_t(1)); });
}
// roadrunner 63351
Value w10206(const Call& c) { Globals& G = *now_; (void)c;     Value K_63514 = c[0]; Value q2_63515 = c[1]; Value T4_63516 = c[2]; 
double span7_63517 = 60.0; double u_63518 = Jmod(num(({ double t139083 = (num(get(K_63514, NM(123), SITE(94495))) * 0.08); add(Value(t139083), ({ const Value t139081 = T4_63516; ({ const Value t139082[] = {Value(1.0)}; invoke(t139081, NM(126), SITE(94496), t139082, uint32_t(1)); }); })); })), 2.0); double a2_63519 = ((u_63518 < 1.0) ? u_63518 : (2.0 - u_63518)); double s2_63520 = ({ double t139086 = (num(({ const Value t139084[] = {Value(a2_63519), Value(0.1), Value(0.38)}; call(G.ease_225, undefined, t139084, uint32_t(3)); })) * 0.5); (t139086 + (num(({ const Value t139085[] = {Value(a2_63519), Value(0.6), Value(0.9)}; call(G.ease_225, undefined, t139085, uint32_t(3)); })) * 0.5)); }); bool run9_63521 = (((a2_63519 > 0.1) && (a2_63519 < 0.38)) || ((a2_63519 > 0.6) && (a2_63519 < 0.9))); double dir_63522 = ((u_63518 < 1.0) ? 1.0 : (-1.0)); Value X_63523 = add(get(q2_63515, NM(77), SITE(94497)), Value(((s2_63520 - 0.5) * span7_63517)));
(void)({ const Value t139087 = K_63514; ({ const Value t139088[] = {TX(777), X_63523, get(q2_63515, NM(108), SITE(94498)), made(SHAPE(399), {Value(dir_63522), (run9_63521 ? Value((((s2_63520 * span7_63517) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(7480), Value(0.0)})}; invoke(t139087, NM(946), SITE(94499), t139088, uint32_t(4)); }); });
if ((run9_63521 && less(get(get(K_63514, NM(120), SITE(94500)), NM(488), SITE(94501)), Value(0.2), 0))) {
(void)({ const Value t139089 = K_63514; ({ const Value t139090[] = {Value((num(X_63523) - (dir_63522 * 0.4))), get(get(K_63514, NM(119), SITE(94502)), NM(40), SITE(94503)), get(q2_63515, NM(108), SITE(94504)), Value(dir_63522), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t139089, NM(665), SITE(94505), t139090, uint32_t(9)); }); });
}
return undefined;
}
// patrol 63486
Value w10226(const Call& c) { Globals& G = *now_; (void)c;     Value K_63625 = c[0]; Value q2_63626 = c[1]; Value T4_63627 = c[2]; 
Value fast_63628 = ({ const Value t139415 = ({ const Value t139413 = get(get(K_63625, NM(120), SITE(94721)), NM(468), SITE(94722)); !truthy(t139413) ? t139413 : Value(({ double t139412 = (num(get(K_63625, NM(167), SITE(94723))) * 3.6); (t139412 > (num(get(get(K_63625, NM(120), SITE(94724)), NM(468), SITE(94725))) * 1.12)); })); }); !truthy(t139415) ? t139415 : Value((std::fabs(({ Value t139414 = get(K_63625, NM(77), SITE(94726)); (num(t139414) - num(get(q2_63626, NM(77), SITE(94727)))); })) < 130.0)); });
(void)({ const Value t139416 = K_63625; ({ const Value t139417[] = {made(SHAPE(1627), {(truthy(get(G.CARS_725, NM(2988), SITE(94728))) ? TX(7502) : TX(310)), get(q2_63626, NM(77), SITE(94729)), Value(1.0), Value(0.0), Value(4.7), TX(284), TX(282), TX(295), Value(true), Value(0.0), fast_63628, Value(1.0)}), get(q2_63626, NM(108), SITE(94730)), get(get(K_63625, NM(119), SITE(94731)), NM(40), SITE(94732))}; invoke(t139416, NM(1476), SITE(94733), t139417, uint32_t(3)); }); });
const Value t139418 = K_63625; needObject(t139418); Value c2_63629 = get(t139418, NM(128), SITE(94734)); Value P14_63630 = ({ const Value t139419[] = {K_63625, q2_63626, T4_63627}; call(G.straight_1929, undefined, t139419, uint32_t(3)); });
if (!truthy(get(G.CARS_725, NM(2988), SITE(94735)))) {
(void)({ const Value t139420 = P14_63630; ({ const Value t139421[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t139422 = T4_63627; ({ const Value t139423[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t139422, NM(161), SITE(94736), t139423, uint32_t(1)); }); }), Value(false)}; invoke(t139420, NM(82), SITE(94737), t139421, uint32_t(6)); }); });
}
if (truthy(fast_63628)) {
(void)({ const Value t139424[] = {K_63625, ({ const Value t139425 = P14_63630; ({ const Value t139426[] = {Value((-0.4))}; invoke(t139425, NM(83), SITE(94738), t139426, uint32_t(1)); }); }), ({ const Value t139427 = P14_63630; ({ const Value t139428[] = {Value(1.5)}; invoke(t139427, NM(241), SITE(94739), t139428, uint32_t(1)); }); }), Value((5.0 * num(get(T4_63627, NM(235), SITE(94740))))), ((Jmod((num(get(K_63625, NM(123), SITE(94741))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow_1893, undefined, t139424, uint32_t(6)); });
}
(void)({ c2_63629; undefined; });
(void)({ const Value t139429 = K_63625; ({ const Value t139430[] = {Value((num(get(q2_63626, NM(77), SITE(94742))) - 3.4)), get(q2_63626, NM(108), SITE(94743)), made(SHAPE(1628), {TX(7503), TX(7504), TX(7505), Value(2.0), TX(304), TX(59), Value((-1.0))})}; invoke(t139429, NM(125), SITE(94744), t139430, uint32_t(3)); }); });
return undefined;
}
// shop 63788
Value w10244(const Call& c) { Globals& G = *now_; (void)c;     Value K_63737 = c[0]; Value i_63738 = c[1]; Value B12_63739 = c[2]; Value T4_63740 = c[3]; 
Value P14_63741 = ({ const Value t139691[] = {K_63737, ({ const Value t139692 = B12_63739; ({ const Value t139693[] = {Value(0.0)}; invoke(t139692, NM(83), SITE(94914), t139693, uint32_t(1)); }); }), ({ const Value t139694 = B12_63739; ({ const Value t139695[] = {Value(0.0)}; invoke(t139694, NM(241), SITE(94915), t139695, uint32_t(1)); }); }), get(B12_63739, NM(235), SITE(94916)), get(T4_63740, NM(239), SITE(94917))}; call(G.pen4_1892, undefined, t139691, uint32_t(5)); }); Value acc_63744 = ({ const Value t139696 = K_63737; ({ const Value t139697[] = {({ const Value t139698 = T4_63740; ({ const Value t139699[] = {get(T4_63740, NM(867), SITE(94918))}; invoke(t139698, NM(633), SITE(94919), t139699, uint32_t(1)); }); })}; invoke(t139696, NM(233), SITE(94920), t139697, uint32_t(1)); }); }); const Value t139700 = K_63737; needObject(t139700); Value c2_63745 = get(t139700, NM(128), SITE(94921)); Value L3_63746 = get(t139700, NM(171), SITE(94922));
(void)({ const double t139701 = 1.0; set(c2_63745, NM(162), Value(t139701), SITE(94923)); t139701; });
(void)({ const Value t139702 = P14_63741; ({ const Value t139703[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f10246(listed({Value(214.0), Value(194.0), Value(160.0)}), K_63737, T4_63740)}; invoke(t139702, NM(82), SITE(94924), t139703, uint32_t(5)); }); });
(void)({ const Value t139704 = P14_63741; ({ const Value t139705[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f10246(listed({Value(164.0), Value(82.0), Value(60.0)}), K_63737, T4_63740)}; invoke(t139704, NM(82), SITE(94925), t139705, uint32_t(5)); }); });
(void)({ const Value t139706 = P14_63741; ({ const Value t139707[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f10246(listed({Value(70.0), Value(44.0), Value(38.0)}), K_63737, T4_63740)}; invoke(t139706, NM(82), SITE(94926), t139707, uint32_t(5)); }); });
(void)({ const Value t139708[] = {K_63737, P14_63741, ({ const Value t139709 = get(i_63738, NM(64), SITE(94927)); truthy(t139709) ? t139709 : TX(4952); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t139710 = get(i_63738, NM(64), SITE(94928)); truthy(t139710) ? t139710 : TX(4952); }), SITE(94929)))))), get(G.NEON2_1889, NM(896), SITE(94930)), ({ const Value t139711[] = {K_63737, get(i_63738, NM(106), SITE(94931))}; call(G.flick_1896, undefined, t139711, uint32_t(2)); })}; call(G.neonText_1895, undefined, t139708, uint32_t(8)); });
(void)({ const Value t139712 = T4_63740; ({ const Value t139713[] = {B12_63739}; invoke(t139712, NM(419), SITE(94932), t139713, uint32_t(1)); }); });
(void)({ const Value t139714 = P14_63741; ({ const Value t139715[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f10246(listed({Value(132.0), Value(98.0), Value(76.0)}), K_63737, T4_63740)}; invoke(t139714, NM(245), SITE(94933), t139715, uint32_t(2)); }); });
(void)({ const Value t139716 = P14_63741; ({ const Value t139717[] = {({ const Value t139718 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t139719[] = {Value(function(w10247, "", 1, {}, 2))}; invoke(t139718, NM(16), SITE(94934), t139719, uint32_t(1)); }); }), f10246(listed({Value(140.0), Value(108.0), Value(84.0)}), K_63737, T4_63740), Value(Jmax(1.5, (0.14 * num(get(B12_63739, NM(235), SITE(94935))))))}; invoke(t139716, NM(246), SITE(94936), t139717, uint32_t(3)); }); });
(void)({ const Value t139720 = P14_63741; ({ const Value t139721[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f10246(listed({Value(140.0), Value(112.0), Value(86.0)}), K_63737, T4_63740)}; invoke(t139720, NM(82), SITE(94937), t139721, uint32_t(5)); }); });
(void)({ const Value t139722 = P14_63741; ({ const Value t139723[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f10246(listed({Value(222.0), Value(226.0), Value(226.0)}), K_63737, T4_63740)}; invoke(t139722, NM(82), SITE(94938), t139723, uint32_t(5)); }); });
(void)({ const Value t139724 = P14_63741; ({ const Value t139725[] = {TX(6717), Value(7.15), Value(0.8), Value(0.56), ({ const Value t139726 = K_63737; ({ const Value t139727[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t139726, NM(233), SITE(94939), t139727, uint32_t(2)); }); })}; invoke(t139724, NM(37), SITE(94940), t139725, uint32_t(5)); }); });
(void)({ const Value t139728 = P14_63741; ({ const Value t139729[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10246(listed({Value(176.0), Value(56.0), Value(46.0)}), K_63737, T4_63740)}; invoke(t139728, NM(82), SITE(94941), t139729, uint32_t(5)); }); });
(void)({ const Value t139730 = P14_63741; ({ const Value t139731[] = {TX(7513), Value(10.35), Value(1.2), Value(0.38), ({ const Value t139732 = K_63737; ({ const Value t139733[] = {G.WHITE9_1885, Value(0.9)}; invoke(t139732, NM(233), SITE(94942), t139733, uint32_t(2)); }); })}; invoke(t139730, NM(37), SITE(94943), t139731, uint32_t(5)); }); });
Value Q2_63747 = ({ Obj* t139734 = object(2); copyInto(t139734, P14_63741); t139734->put(NM(241), Value(function(w10248, "Y", 1, {P14_63741}, 2))); Value{t139734}; });
if (less(f10245(3.0, i_63738), Value(0.75), 0)) {
(void)({ const Value t139735[] = {K_63737, ({ Obj* t139736 = object(3); copyInto(t139736, Q2_63747); t139736->put(NM(246), get(P14_63741, NM(246), SITE(94944))); t139736->put(NM(245), get(P14_63741, NM(245), SITE(94945))); Value{t139736}; }), Value((-6.2)), Value(double(i32(num(get(i_63738, NM(106), SITE(94946)))) & i32(63.0)))}; call(G.sleeper_1933, undefined, t139735, uint32_t(4)); });
}
(void)({ const Value t139737[] = {K_63737, P14_63741, Value(1.9), get(i_63738, NM(106), SITE(94947))}; call(G.lyingDog_1934, undefined, t139737, uint32_t(4)); });
(void)({ const Value t139738 = P14_63741; ({ const Value t139739[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f10246(listed({Value(101.0), Value(119.0), Value(80.0)}), K_63737, T4_63740), Value(Jmax(2.4, (0.3 * num(get(B12_63739, NM(235), SITE(94948))))))}; invoke(t139738, NM(246), SITE(94949), t139739, uint32_t(3)); }); });
if (less(get(L3_63746, NM(203), SITE(94950)), Value(0.01), 1)) {
{
(void)({ const Value t139742 = ({ const Value t139740 = K_63737; ({ const Value t139741[] = {G.WARM9_1886, Value((0.12 * num(get(L3_63746, NM(203), SITE(94951)))))}; invoke(t139740, NM(233), SITE(94952), t139741, uint32_t(2)); }); }); set(c2_63745, NM(25), t139742, SITE(94953)); t139742; });
(void)({ const Value t139743 = c2_63745; ({ const Value t139744[] = {({ const Value t139745 = P14_63741; ({ const Value t139746[] = {Value((-8.0))}; invoke(t139745, NM(83), SITE(94954), t139746, uint32_t(1)); }); }), ({ const Value t139747 = P14_63741; ({ const Value t139748[] = {Value(2.7)}; invoke(t139747, NM(241), SITE(94955), t139748, uint32_t(1)); }); }), Value((17.0 * num(get(B12_63739, NM(235), SITE(94956))))), Value((2.7 * num(get(B12_63739, NM(235), SITE(94957)))))}; invoke(t139743, NM(44), SITE(94958), t139744, uint32_t(4)); }); });
}
}
return undefined;
}
// reservoir 63886
Value w10266(const Call& c) { Globals& G = *now_; (void)c;     Value X_63846 = c[0]; Value z_63847 = c[1]; Value base10_63848 = c[2]; Value k_63849 = c[3]; Value sd_63850 = c[4]; Value more7_63851 = restArgs(c, 5); 
Value h4_63852 = ({ Arr* t139900 = array(6); t139900->push(X_63846); t139900->push(z_63847); t139900->push(base10_63848); t139900->push(k_63849); t139900->push(sd_63850); spread(t139900, more7_63851); const Value t139900r = call(G.shore2_1953, undefined, t139900->a, uint32_t(t139900->n)); keep(t139900); t139900r; }); double up6_63853 = (num(h4_63852) - num(get(G.LEVEL4_1945, NM(1524), SITE(95011))));
if ((less(z_63847, Value(460.0), 0) || (up6_63853 < 4.0))) {
return h4_63852;
}
double w_63854 = ((num(z_63847) * 0.26) + 90.0); double a2_63855 = (1.0 - std::fabs(num(({ const Value t139901[] = {sd_63850, add(Value(1750.0), k_63849), Value((num(X_63846) / w_63854))}; call(G.noise_227, undefined, t139901, uint32_t(3)); })))); double b_63856 = (1.0 - std::fabs(num(({ const Value t139902[] = {sd_63850, add(Value(1755.0), k_63849), Value((num(X_63846) / (w_63854 * 0.34)))}; call(G.noise_227, undefined, t139902, uint32_t(3)); })))); double d_63857 = (1.0 - std::fabs(num(({ const Value t139903[] = {sd_63850, add(Value(1758.0), k_63849), Value((num(X_63846) / (w_63854 * 0.12)))}; call(G.noise_227, undefined, t139903, uint32_t(3)); }))));
return Value((num(h4_63852) - (Jmin((up6_63853 - 3.0), (w_63854 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_63855, 2.2))) - (((0.26 * b_63856) * b_63856) * a2_63855)) - ((0.12 * d_63857) * b_63856)))));
}
// species 65642
Value w10369(const Call& c) { (void)c;     Value r_64171 = c[0]; 
return (less(r_64171, Value(0.5), 0) ? listed({TX(7541), Value(0.8), Value(2.0)}) : (less(r_64171, Value(0.72), 0) ? listed({TX(7747), Value(2.0), Value(4.6)}) : (less(r_64171, Value(0.86), 0) ? listed({TX(7543), Value(0.6), Value(1.4)}) : listed({TX(110), Value(0.7), Value(2.8)}))));
}
// function 65752
Value w10388(const Call& c) { (void)c;     Value p_64273 = c[0]; 
return element(p_64273, 0.0);
}
// archdam 66348
Value w10449(const Call& c) { Globals& G = *now_; (void)c;     Value K_64653 = c[0]; Value i_64654 = c[1]; Value T4_64655 = c[2]; 
Value o_64656 = ({ const Value t141599[] = {K_64653, i_64654, T4_64655, Value(40.0)}; call(G.across_1769, undefined, t141599, uint32_t(4)); });
if (!truthy(o_64656)) {
return undefined;
}
Value up6_64657 = (truthy(get(i_64654, NM(1623), SITE(96007))) ? Value(0.0) : ({ const Value t141600[] = {K_64653, get(i_64654, NM(77), SITE(96003)), get(o_64656, NM(108), SITE(96004)), get(get(o_64656, NM(90), SITE(96005)), NM(422), SITE(96006))}; call(G.hidden_2050, undefined, t141600, uint32_t(4)); }));
if (less(up6_64657, Value(60.0), 1)) {
return undefined;
}
Value P14_64658 = ({ const Value t141601[] = {K_64653, ({ Obj* t141602 = object(2); copyInto(t141602, get(o_64656, NM(830), SITE(96008))); t141602->put(NM(8), Value(({ Value t141603 = get(get(o_64656, NM(830), SITE(96009)), NM(8), SITE(96010)); (num(t141603) - (num(up6_64657) * num(get(get(o_64656, NM(830), SITE(96011)), NM(235), SITE(96012))))); }))); Value{t141602}; }), made(SHAPE(1274), {Value(Jmax(1.0, (0.95 / num(get(get(o_64656, NM(830), SITE(96013)), NM(235), SITE(96014)))))), Value((less(({ const Value t141604 = T4_64655; ({ const Value t141605[] = {Value(1.0)}; invoke(t141604, NM(126), SITE(96015), t141605, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141601, uint32_t(3)); }); Value rock3_64659 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W8_64660 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t141606 = P14_64658; ({ const Value t141607[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_64658, NM(235), SITE(96016))))))}; invoke(t141606, NM(246), SITE(96017), t141607, uint32_t(3)); }); });
Value arch4_64661 = Value(array()); Value st4_64662 = Value(array());
{ double e_64663 = 0.0;
for (; (e_64663 <= 20.0); (e_64663 = (e_64663 + 1.0))) {
{
double u_64664 = (((e_64663 / 20.0) * 2.0) - 1.0); double y_64665 = (14.0 + (58.0 * (1.0 - (u_64664 * u_64664))));
(void)({ const Value t141609 = arch4_64661; ({ const Value t141610[] = {listed({Value((u_64664 * 118.0)), Value(y_64665)})}; invoke(t141609, NM(2), SITE(96018), t141610, uint32_t(1)); }); });
if ((Jmod(e_64663, 2.0) == 0.0)) {
(void)({ const Value t141611 = st4_64662; ({ const Value t141612[] = {listed({listed({Value((u_64664 * 118.0)), Value(y_64665)}), listed({Value((u_64664 * 118.0)), Value(78.0)})})}; invoke(t141611, NM(2), SITE(96019), t141612, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141613 = P14_64658; ({ const Value t141614[] = {listed({arch4_64661}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P14_64658, NM(235), SITE(96020))))))}; invoke(t141613, NM(246), SITE(96021), t141614, uint32_t(3)); }); });
(void)({ const Value t141615 = P14_64658; ({ const Value t141616[] = {st4_64662, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t141615, NM(246), SITE(96022), t141616, uint32_t(3)); }); });
for (Walk t141617(listed({Value((-1.0)), Value(1.0)})); t141617.next();) { Value d_64666 = t141617.now();
{
Value l_64667 = listed({listed({Value((num(d_64666) * 260.0)), Value((-20.0))})});
{ double e_64668 = 0.0;
for (; (e_64668 <= 10.0); (e_64668 = (e_64668 + 1.0))) {
(void)({ const Value t141619 = l_64667; ({ const Value t141620[] = {listed({Value((num(d_64666) * (250.0 - (e_64668 * 17.0)))), Value(({ double t141622 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_64668 / 10.0) * 0.62) + 0.02))))); (t141622 * (0.8 + (0.3 * num(({ const Value t141621[] = {get(i_64654, NM(106), SITE(96023)), Value(e_64668), add(d_64666, Value(1.0))}; call(G.hash_226, undefined, t141621, uint32_t(3)); }))))); }))})}; invoke(t141619, NM(2), SITE(96024), t141620, uint32_t(1)); }); });
} }
(void)({ const Value t141623 = l_64667; ({ const Value t141624[] = {listed({Value((num(d_64666) * 72.0)), Value(40.0)}), listed({Value((num(d_64666) * 66.0)), Value(18.0)}), listed({Value((num(d_64666) * 62.0)), Value((-20.0))})}; invoke(t141623, NM(2), SITE(96025), t141624, uint32_t(3)); }); });
(void)({ const Value t141625[] = {K_64653, P14_64658, l_64667, rock3_64659, Value(9.0), Value(0.13)}; call(G.beds_2054, undefined, t141625, uint32_t(6)); });
(void)({ const Value t141626 = P14_64658; ({ const Value t141627[] = {listed({listed({Value((num(d_64666) * 66.0)), Value((-2.0))}), listed({Value((num(d_64666) * 66.0)), Value(9.0)}), listed({Value((num(d_64666) * 250.0)), Value(9.0)}), listed({Value((num(d_64666) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t141626, NM(245), SITE(96026), t141627, uint32_t(3)); }); });
}
}
(void)({ const Value t141628 = P14_64658; ({ const Value t141629[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W8_64660}; invoke(t141628, NM(245), SITE(96027), t141629, uint32_t(2)); }); });
(void)({ const Value t141630 = P14_64658; ({ const Value t141631[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t141630, NM(82), SITE(96028), t141631, uint32_t(5)); }); });
for (Walk t141632(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t141632.next();) { Value a2_64669 = t141632.now();
{
(void)({ const Value t141633 = P14_64658; ({ const Value t141634[] = {Value((num(a2_64669) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W8_64660, Value(7.6)}; invoke(t141633, NM(255), SITE(96029), t141634, uint32_t(6)); }); });
(void)({ const Value t141635 = P14_64658; ({ const Value t141636[] = {Value((num(a2_64669) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t141635, NM(82), SITE(96030), t141636, uint32_t(5)); }); });
(void)({ const Value t141637 = P14_64658; ({ const Value t141638[] = {listed({listed({Value((num(a2_64669) - 3.0)), Value(25.0)}), listed({Value((num(a2_64669) - 1.4)), Value(28.6)}), listed({add(a2_64669, Value(1.4)), Value(28.6)}), listed({add(a2_64669, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t141637, NM(245), SITE(96031), t141638, uint32_t(2)); }); });
(void)({ const Value t141639 = P14_64658; ({ const Value t141640[] = {Value((num(a2_64669) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_64654, NM(106), SITE(96032)), a2_64669), made(SHAPE(427), {Value(1.0)})}; invoke(t141639, NM(254), SITE(96033), t141640, uint32_t(10)); }); });
(void)({ const Value t141641 = P14_64658; ({ const Value t141642[] = {listed({listed({Value((num(a2_64669) - 4.0)), Value(0.0)}), listed({Value((num(a2_64669) - 4.0)), Value(24.0)}), listed({add(a2_64669, Value(4.0)), Value(24.0)}), listed({add(a2_64669, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t141641, NM(252), SITE(96034), t141642, uint32_t(3)); }); });
}
}
{ double e_64670 = 0.0;
for (; (e_64670 < 9.0); (e_64670 = (e_64670 + 1.0))) {
(void)({ const Value t141644 = P14_64658; ({ const Value t141645[] = {Value(((-64.0) + (e_64670 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t141644, NM(257), SITE(96035), t141645, uint32_t(4)); }); });
} }
(void)({ const Value t141646[] = {K_64653, P14_64658, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_405, undefined, t141646, uint32_t(6)); });
return undefined;
}
// hangars 66725
Value w10479(const Call& c) { Globals& G = *now_; (void)c;     Value K_64863 = c[0]; Value i_64864 = c[1]; Value T4_64865 = c[2]; 
Value P14_64866 = ({ const Value t142220[] = {K_64863, T4_64865, made(SHAPE(1274), {({ const Value t142221 = K_64863; ({ const Value t142222[] = {Value(0.9), get(T4_64865, NM(235), SITE(96403))}; invoke(t142221, NM(30), SITE(96404), t142222, uint32_t(2)); }); }), Value((less(({ const Value t142223 = T4_64865; ({ const Value t142224[] = {Value(1.0)}; invoke(t142223, NM(126), SITE(96405), t142224, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142220, uint32_t(3)); });
{ double e_64867 = 0.0;
for (; (e_64867 < 3.0); (e_64867 = (e_64867 + 1.0))) {
{
double a2_64868 = ((-78.0) + (e_64867 * 50.0)); Value q2_64869 = ({ Value t142226 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t142226, e_64867); }); Value l_64870 = listed({listed({Value(a2_64868), Value((-3.0))}), listed({Value(a2_64868), Value(7.0)})});
{ double k_64871 = 0.0;
for (; (k_64871 <= 10.0); (k_64871 = (k_64871 + 1.0))) {
(void)({ const Value t142228 = l_64870; ({ const Value t142229[] = {listed({Value((a2_64868 + ((44.0 * k_64871) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_64871) / 10.0)))))})}; invoke(t142228, NM(2), SITE(96406), t142229, uint32_t(1)); }); });
} }
(void)({ const Value t142230 = l_64870; ({ const Value t142231[] = {listed({Value((a2_64868 + 44.0)), Value((-3.0))})}; invoke(t142230, NM(2), SITE(96407), t142231, uint32_t(1)); }); });
(void)({ const Value t142232 = P14_64866; ({ const Value t142233[] = {l_64870, q2_64869}; invoke(t142232, NM(245), SITE(96408), t142233, uint32_t(2)); }); });
(void)({ const Value t142234 = P14_64866; ({ const Value t142235[] = {Value((a2_64868 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t142236 = e_64867; (t142236 == Jmod(num(get(i_64864, NM(106), SITE(96409))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t142234, NM(82), SITE(96410), t142235, uint32_t(5)); }); });
if (({ double t142237 = e_64867; !(t142237 == Jmod(num(get(i_64864, NM(106), SITE(96411))), 3.0)); })) {
(void)({ const Value t142238 = P14_64866; ({ const Value t142239[] = {({ const Value t142240 = global(NM(154), SITE(96412)); ({ const Value t142241[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10480, "", 2, {Value(a2_64868)}, 2))}; invoke(t142240, NM(100), SITE(96413), t142241, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t142238, NM(246), SITE(96414), t142239, uint32_t(3)); }); });
} else {
{
(void)({ const Value t142242[] = {P14_64866, Value((a2_64868 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2057, undefined, t142242, uint32_t(4)); });
(void)({ const Value t142243 = P14_64866; ({ const Value t142244[] = {Value((a2_64868 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t142243, NM(259), SITE(96415), t142244, uint32_t(5)); }); });
}
}
(void)({ const Value t142245 = P14_64866; ({ const Value t142246[] = {({ Value t142247 = listed({TX(4600), TX(5613), TX(6403)}); element(t142247, e_64867); }), Value((a2_64868 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t142245, NM(37), SITE(96416), t142246, uint32_t(5)); }); });
(void)({ const Value t142248 = P14_64866; ({ const Value t142249[] = {Value((a2_64868 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t142248, NM(257), SITE(96417), t142249, uint32_t(4)); }); });
}
} }
(void)({ const Value t142250 = P14_64866; ({ const Value t142251[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t142250, NM(82), SITE(96418), t142251, uint32_t(5)); }); });
(void)({ const Value t142252 = P14_64866; ({ const Value t142253[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_64864, NM(106), SITE(96419))}; invoke(t142252, NM(254), SITE(96420), t142253, uint32_t(9)); }); });
return undefined;
}
// roadcyclists 67957
Value w10621(const Call& c) { Globals& G = *now_; (void)c;     Value K_65665 = c[0]; Value q2_65666 = c[1]; Value T4_65667 = c[2]; 
Value P14_65668 = f126(K_65665, T4_65667, undefined);
(void)({ const Value t144254 = P14_65668; ({ const Value t144255[] = {({ Arr* t144256 = array(2); t144256->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t144256, ({ const Value t144257 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t144258[] = {Value(function(w10622, "", 1, {}, 2))}; invoke(t144257, NM(16), SITE(97660), t144258, uint32_t(1)); }); })); Value{t144256}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T4_65667, NM(235), SITE(97661))))))}; invoke(t144254, NM(246), SITE(97662), t144255, uint32_t(3)); }); });
{ double e_65670 = 0.0;
for (; (e_65670 < 3.0); (e_65670 = (e_65670 + 1.0))) {
{
double a2_65671 = ((-2.4) + (e_65670 * 2.2));
(void)({ const Value t144260 = P14_65668; ({ const Value t144261[] = {Value((a2_65671 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t144260, NM(231), SITE(97663), t144261, uint32_t(4)); }); });
(void)({ const Value t144262 = P14_65668; ({ const Value t144263[] = {Value((a2_65671 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t144262, NM(231), SITE(97664), t144263, uint32_t(4)); }); });
(void)({ const Value t144264 = P14_65668; ({ const Value t144265[] = {listed({listed({listed({Value((a2_65671 - 0.5)), Value(0.34)}), listed({Value((a2_65671 - 0.15)), Value(0.85)}), listed({Value((a2_65671 + 0.38)), Value(0.85)}), listed({Value((a2_65671 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_65671 - 0.15)), Value(0.85)}), listed({Value(a2_65671), Value(0.32)}), listed({Value((a2_65671 + 0.38)), Value(0.85)})})}), ({ Value t144266 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t144266, e_65670); }), Value(1.4)}; invoke(t144264, NM(246), SITE(97665), t144265, uint32_t(3)); }); });
(void)({ const Value t144267 = P14_65668; ({ const Value t144268[] = {listed({listed({listed({Value((a2_65671 - 0.15)), Value(0.85)}), listed({Value((a2_65671 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_65671 - 0.3)), Value(0.98)}), listed({Value((a2_65671 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_65671 + 0.38)), Value(0.85)}), listed({Value((a2_65671 + 0.36)), Value(0.98)}), listed({Value((a2_65671 + 0.54)), Value(0.96)}), listed({Value((a2_65671 + 0.52)), Value(0.84)})})}), get(P14_65668, NM(239), SITE(97666)), Value(1.1)}; invoke(t144267, NM(246), SITE(97667), t144268, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t144269[] = {K_65665}; call(G.out5_2065, undefined, t144269, uint32_t(1)); }))) {
{
(void)({ const Value t144270[] = {K_65665, q2_65666, Value(4.0), made(SHAPE(1691), {Value((-1.0)), TX(623), Value(4.0), TX(7844), TX(7384)})}; call(G.one4_2068, undefined, t144270, uint32_t(4)); });
(void)({ const Value t144271[] = {K_65665, q2_65666, Value(4.9), made(SHAPE(1692), {Value((-1.0)), Value(4.0), TX(7845), TX(7846)}), Value(1.0)}; call(G.one4_2068, undefined, t144271, uint32_t(5)); });
(void)({ const Value t144272[] = {K_65665, q2_65666, Value((-4.0)), made(SHAPE(1693), {Value(1.0), TX(59), Value(4.0), TX(6629)}), Value(2.0)}; call(G.one4_2068, undefined, t144272, uint32_t(5)); });
}
}
return undefined;
}
// roping 68245
Value w10656(const Call& c) { Globals& G = *now_; (void)c;     Value K_65850 = c[0]; Value q2_65851 = c[1]; Value T4_65852 = c[2]; 
Value g_65853 = ({ const Value t144692[] = {K_65850, Value(60.0), Value(5.4), Value((num(({ const Value t144693 = T4_65852; ({ const Value t144694[] = {Value(1.0)}; invoke(t144693, NM(126), SITE(97919), t144694, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144692, uint32_t(4)); }); Value d_65854 = ({ const Value t144695 = get(g_65853, NM(114), SITE(97920)); truthy(t144695) ? t144695 : Value(1.0); });
(void)({ const Value t144696 = K_65850; ({ const Value t144697[] = {TX(1826), ({ Value t144699 = ({ Value t144698 = get(q2_65851, NM(77), SITE(97921)); add(t144698, get(g_65853, NM(7), SITE(97922))); }); add(t144699, Value((num(d_65854) * 6.0))); }), get(q2_65851, NM(108), SITE(97923)), made(SHAPE(428), {d_65854, Value((num(get(K_65850, NM(123), SITE(97924))) * 9.0)), TX(7785), TX(7449)})}; invoke(t144696, NM(946), SITE(97925), t144697, uint32_t(4)); }); });
{ double e_65858 = 0.0;
for (; (e_65858 < 2.0); (e_65858 = (e_65858 + 1.0))) {
(void)({ double t144702 = ({ Value t144701 = get(g_65853, NM(7), SITE(97926)); (num(t144701) - ((num(d_65854) * e_65858) * 4.0)); }); f2557(K_65850, q2_65851, t144702, d_65854, 5.4, T4_65852, e_65858); });
} }
Value P14_65855 = f126(K_65850, T4_65852, made(SHAPE(183), {Value(1.0)})); Value a2_65856 = ({ Value t144703 = get(g_65853, NM(7), SITE(97927)); add(t144703, Value((0.42 * num(d_65854)))); }); double w_65857 = (num(get(K_65850, NM(123), SITE(97928))) * 7.0);
(void)({ const Value t144704 = P14_65855; ({ const Value t144705[] = {listed({listed({listed({({ Value t144706 = get(g_65853, NM(7), SITE(97929)); add(t144706, Value((0.02 * num(d_65854)))); }), Value(2.1)}), listed({({ Value t144707 = get(g_65853, NM(7), SITE(97930)); add(t144707, Value((0.3 * num(d_65854)))); }), Value(2.24)}), listed({a2_65856, Value(2.62)})})}), get(P14_65855, NM(239), SITE(97931)), Value(Jmax(2.0, (0.15 * num(get(T4_65852, NM(235), SITE(97932))))))}; invoke(t144704, NM(246), SITE(97933), t144705, uint32_t(3)); }); });
(void)({ const Value t144708 = P14_65855; ({ const Value t144709[] = {listed({listed({listed({({ Value t144710 = get(g_65853, NM(7), SITE(97934)); add(t144710, Value((0.02 * num(d_65854)))); }), Value(2.1)}), listed({({ Value t144711 = get(g_65853, NM(7), SITE(97935)); add(t144711, Value((0.3 * num(d_65854)))); }), Value(2.24)}), listed({a2_65856, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_65852, NM(235), SITE(97936))))))}; invoke(t144708, NM(246), SITE(97937), t144709, uint32_t(3)); }); });
(void)({ const Value t144712 = P14_65855; ({ const Value t144713[] = {listed({listed({listed({a2_65856, Value(2.62)}), listed({add(a2_65856, Value((0.4 * num(d_65854)))), Value(3.0)})}), ({ const Value t144714 = global(NM(154), SITE(97938)); ({ const Value t144715[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10657, "", 2, {a2_65856, d_65854, Value(w_65857)}, 2))}; invoke(t144714, NM(100), SITE(97939), t144715, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t144712, NM(246), SITE(97940), t144713, uint32_t(3)); }); });
return undefined;
}
// down 68464
Value w10687(const Call& c) { Globals& G = *now_; (void)c;     Value K_66014 = c[0]; Value P14_66015 = c[1]; Value t_66016 = c[2]; Value a2_66017 = c[3]; Value top2_66018 = c[4]; Value h4_66019 = c[5]; Value col_66020 = c[6]; Value t145071 = c[7]; if (t145071.undef()) t145071 = Value(1.0); Value on13_66021 = t145071; 
{ double e_66022 = 0.0;
for (; ({ double t145073 = e_66022; less(Value(t145073), lengthOf(t_66016, SITE(98183)), 0); }); (e_66022 = (e_66022 + 1.0))) {
(void)({ const Value t145074[] = {K_66014, P14_66015, element(t_66016, e_66022), a2_66017, Value((num(top2_66018) - (((e_66022 + 1.0) * num(h4_66019)) * 1.02))), h4_66019, col_66020, on13_66021}; call(G.neonText_1895, undefined, t145074, uint32_t(8)); });
} }
return undefined;
}
// function 68687
Value w10702(const Call& c) { (void)c;     Value u_66143 = c[0]; 
return listed({Value((-num(f10698((58.0 + (num(u_66143) * 92.0)))))), Value((58.0 + (num(u_66143) * 92.0)))});
}
// function 69199
Value w10736(const Call& c) { (void)c;   const Value first3_66389 = c.fn->held_()[0];  Value K_66390 = c[0]; Value n3_66391 = c[1]; Value z_66392 = c[2]; Value i0_66393 = c[3]; Value N8_66394 = c[4]; Value x02_66395 = c[5]; Value dx_66396 = c[6]; Value SP_66397 = c[7]; Value Y_66398 = c[8]; 
bool wet7_66399 = (equal(get(({ Value t146214 = get(K_66390, NM(372), SITE(98871)); element(t146214, get(K_66390, NM(373), SITE(98872))); }), NM(1536), SITE(98873)), TX(1903)) || equal(get(({ Value t146215 = get(K_66390, NM(372), SITE(98874)); element(t146215, get(K_66390, NM(375), SITE(98875))); }), NM(1536), SITE(98876)), TX(1903)));
if (wet7_66399) {
(void)f2541(K_66390, n3_66391, z_66392, i0_66393, N8_66394, x02_66395, dx_66396, SP_66397, Y_66398);
}
(void)({ const Value t146216[] = {K_66390, n3_66391, z_66392, i0_66393, N8_66394, x02_66395, dx_66396, SP_66397, Y_66398}; call(first3_66389, undefined, t146216, uint32_t(9)); });
if (!wet7_66399) {
(void)f2541(K_66390, n3_66391, z_66392, i0_66393, N8_66394, x02_66395, dx_66396, SP_66397, Y_66398);
}
(void)f2550(K_66390, z_66392, i0_66393, N8_66394, x02_66395, dx_66396);
if (equal(z_66392, Value(900.0))) {
(void)f2571(K_66390);
}
(void)f2573(K_66390, z_66392);
if (equal(z_66392, Value(95.0))) {
(void)f2582(K_66390);
}
return undefined;
}
// night3 69323
Value w10741(const Call& c) { (void)c;     Value e_66403 = c[0]; 
return Value(less(get(e_66403, NM(203), SITE(98880)), Value(0.75), 1));
}
// function 69946
Value w10803(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66687 = c[0]; 
return ({ const Value t146544[] = {add(s2_66687, Value(40.0)), made(SHAPE(1711), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_2126, undefined, t146544, uint32_t(2)); });
}
// quiver 69946
Value w10818(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146561[] = {Value(5.0), G.quiver_2139}; call(G.set5_2117, undefined, t146561, uint32_t(2)); });
}
// tailor 70676
Value w10923(const Call& c) { Globals& G = *now_; (void)c;     Value K_67174 = c[0]; Value q2_67175 = c[1]; Value T4_67176 = c[2]; 
Value P14_67177 = ({ const Value t147648[] = {K_67174, q2_67175, T4_67176}; call(G.straight2_2161, undefined, t147648, uint32_t(3)); });
(void)({ const Value t147649[] = {K_67174, P14_67177, Value(0.0), Value(3.4), Value(2.2), ({ const Value t147650 = T4_67176; ({ const Value t147651[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t147650, NM(161), SITE(99622), t147651, uint32_t(1)); }); })}; call(G.shade4_2171, undefined, t147649, uint32_t(6)); });
(void)({ const Value t147652 = P14_67177; ({ const Value t147653[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T4_67176, NM(239), SITE(99623)), Value(0.9)}; invoke(t147652, NM(246), SITE(99624), t147653, uint32_t(3)); }); });
{ Box* e_67178 = box(Value(0.0));
for (bool t147654 = false;; t147654 = true) { if (t147654) { e_67178 = box(e_67178->v); (e_67178->v = Value((num(e_67178->v) + 1.0)));
 } if (!less(e_67178->v, Value(4.0), 0)) break;
{
double a2_67179 = ((-1.5) + (num(e_67178->v) * 0.8)); Value col_67180 = ({ const Value t147655 = T4_67176; ({ const Value t147656[] = {({ const Value t147657 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t147658[] = {Value(function(w10924, "", 1, {q2_67175, Value(reinterpret_cast<uint64_t>(e_67178), 0)}, 2))}; invoke(t147657, NM(16), SITE(99625), t147658, uint32_t(1)); }); })}; invoke(t147655, NM(161), SITE(99626), t147656, uint32_t(1)); }); });
(void)({ const Value t147659 = P14_67177; ({ const Value t147660[] = {listed({listed({Value(a2_67179), Value(1.84)}), listed({Value((a2_67179 - 0.12)), Value(1.6)}), listed({Value((a2_67179 + 0.02)), Value(1.55)}), listed({Value((a2_67179 - 0.08)), Value(0.95)}), listed({Value((a2_67179 + 0.5)), Value(0.95)}), listed({Value((a2_67179 + 0.4)), Value(1.55)}), listed({Value((a2_67179 + 0.54)), Value(1.6)}), listed({Value((a2_67179 + 0.42)), Value(1.84)})}), col_67180}; invoke(t147659, NM(245), SITE(99627), t147660, uint32_t(2)); }); });
}
} }
(void)({ const Value t147661[] = {K_67174, P14_67177, T4_67176, Value(0.5), Value(1.2), ({ const Value t147662 = T4_67176; ({ const Value t147663[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t147662, NM(161), SITE(99628), t147663, uint32_t(1)); }); })}; call(G.table6_2170, undefined, t147661, uint32_t(6)); });
(void)({ const Value t147664 = P14_67177; ({ const Value t147665[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t147666 = T4_67176; ({ const Value t147667[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t147666, NM(161), SITE(99629), t147667, uint32_t(1)); }); })}; invoke(t147664, NM(245), SITE(99630), t147665, uint32_t(2)); }); });
(void)({ const Value t147668 = P14_67177; ({ const Value t147669[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t147670 = T4_67176; ({ const Value t147671[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t147670, NM(161), SITE(99631), t147671, uint32_t(1)); }); }), Value(true)}; invoke(t147668, NM(231), SITE(99632), t147669, uint32_t(5)); }); });
(void)({ const Value t147672 = K_67174; ({ const Value t147673[] = {Value((num(get(q2_67175, NM(77), SITE(99633))) - 0.5)), get(q2_67175, NM(108), SITE(99634)), ({ Obj* t147674 = object(3); copyInto(t147674, ({ const Value t147675 = K_67174; ({ const Value t147676[] = {get(q2_67175, NM(110), SITE(99635))}; invoke(t147675, NM(353), SITE(99636), t147676, uint32_t(1)); }); })); t147674->put(NM(113), TX(866)); t147674->put(NM(538), TX(1044)); Value{t147674}; })}; invoke(t147672, NM(125), SITE(99637), t147673, uint32_t(3)); }); });
return undefined;
}
// bend3 70750
Value f10933(Value l_67223) { 
Value o_67224 = listed({element(l_67223, 0.0)});
const Value t147855 = listOf(element(l_67223, 0.0)); Value x_67225 = element(t147855, 0.0); Value y_67226 = element(t147855, 1.0);
for (Walk t147856(({ const Value t147858 = l_67223; ({ const Value t147859[] = {Value(1.0)}; invoke(t147858, NM(211), SITE(99740), t147859, uint32_t(1)); }); })); t147856.next();) { const Value t147857 = listOf(t147856.now()); Value a2_67227 = element(t147857, 0.0); Value b_67228 = element(t147857, 1.0); Value e_67229 = element(t147857, 2.0); Value g_67230 = element(t147857, 3.0);
{
{ double i_67231 = 1.0;
for (; (i_67231 < 7.0); (i_67231 = (i_67231 + 1.0))) {
{
double u_67232 = (i_67231 / 6.0); double w_67233 = (1.0 - u_67232);
(void)({ const Value t147861 = o_67224; ({ const Value t147862[] = {listed({Value(({ double t147864 = ({ double t147863 = ((w_67233 * w_67233) * num(x_67225)); (t147863 + (((2.0 * w_67233) * u_67232) * num(a2_67227))); }); (t147864 + ((u_67232 * u_67232) * num(e_67229))); })), Value(({ double t147866 = ({ double t147865 = ((w_67233 * w_67233) * num(y_67226)); (t147865 + (((2.0 * w_67233) * u_67232) * num(b_67228))); }); (t147866 + ((u_67232 * u_67232) * num(g_67230))); }))})}; invoke(t147861, NM(2), SITE(99741), t147862, uint32_t(1)); }); });
}
} }
(void)({ const Value t147867 = listed({e_67229, g_67230}); const Value t147868 = listOf(t147867); x_67225 = element(t147868, 0.0); y_67226 = element(t147868, 1.0); t147867; });
}
}
return o_67224;
}
// board5 72207
Value w11066(const Call& c) { (void)c;     Value S37_67933 = c[0]; Value x_67934 = c[1]; Value w_67935 = c[2]; Value t149971 = c[3]; if (t149971.undef()) t149971 = Value(0.68); Value h4_67936 = t149971; Value col_67937 = c[4]; 
const Value t149972 = S37_67933; needObject(t149972); Value P14_67938 = get(t149972, NM(633), SITE(101189));
(void)({ const Value t149973 = P14_67938; ({ const Value t149974[] = {Value((num(x_67934) - (num(w_67935) / 2.0))), Value((num(h4_67936) - 0.09)), w_67935, Value(0.11), (truthy(col_67937) ? ({ const Value t149975 = S37_67933; ({ const Value t149976[] = {col_67937}; invoke(t149975, NM(240), SITE(101190), t149976, uint32_t(1)); }); }) : get(S37_67933, NM(621), SITE(101191)))}; invoke(t149973, NM(82), SITE(101192), t149974, uint32_t(5)); }); });
(void)({ const Value t149977 = P14_67938; ({ const Value t149978[] = {listed({listed({listed({Value(((num(x_67934) - (num(w_67935) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_67934) - (num(w_67935) / 2.0)) + 0.12)), Value((num(h4_67936) - 0.08))})}), listed({listed({Value((num(add(x_67934, Value((num(w_67935) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_67934, Value((num(w_67935) / 2.0)))) - 0.12)), Value((num(h4_67936) - 0.08))})})}), get(S37_67933, NM(621), SITE(101193)), get(S37_67933, NM(546), SITE(101194))}; invoke(t149977, NM(246), SITE(101195), t149978, uint32_t(3)); }); });
return undefined;
}
// cloth 72349
Value w11083(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67979 = c[0]; 
const Value t150102 = S37_67979; needObject(t150102); Value P14_67980 = get(t150102, NM(633), SITE(101257));
(void)({ const Value t150103 = P14_67980; ({ const Value t150104[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_67979, NM(621), SITE(101258)), get(S37_67979, NM(546), SITE(101259))}; invoke(t150103, NM(246), SITE(101260), t150104, uint32_t(3)); }); });
(void)({ const Value t150105 = S37_67979; ({ const Value t150106[] = {Value(function(w11084, "", 0, {S37_67979}, 2))}; invoke(t150105, NM(1034), SITE(101261), t150106, uint32_t(1)); }); });
(void)({ const Value t150107[] = {S37_67979, Value(2.6)}; call(G.seller_2218, undefined, t150107, uint32_t(2)); });
(void)({ const Value t150108[] = {S37_67979, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2219, undefined, t150108, uint32_t(2)); });
(void)({ const Value t150109 = S37_67979; ({ const Value t150110[] = {Value(0.0), Value(2.3)}; invoke(t150109, NM(1548), SITE(101262), t150110, uint32_t(2)); }); });
return undefined;
}
// behind4 72664
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value K_68119 = c[0]; 
return f2680(K_68119, made(SHAPE(1768), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w11127, "kinds", 1, {}, 2)), G.draw2_2221}));
}
// function 72738
Value w11132(const Call& c) { (void)c;   const Value K_68129 = c.fn->held_()[0]; const Value i_68130 = c.fn->held_()[1]; const Value z_68133 = c.fn->held_()[2]; const Value P14_68135 = c.fn->held_()[3]; const Value mat5_68134 = c.fn->held_()[4];   
{ Box* e_68141 = box(Value(0.0));
for (bool t150635 = false;; t150635 = true) { if (t150635) { e_68141 = box(e_68141->v); (e_68141->v = Value((num(e_68141->v) + 1.0)));
 } if (!less(e_68141->v, Value(4.0), 0)) break;
(void)({ const Value t150636 = K_68129; ({ const Value t150637[] = {made(SHAPE(1584), {Value(({ double t150638 = (num(get(i_68130, NM(77), SITE(101577))) - 17.0); (t150638 + (num(e_68141->v) * 11.0)); })), Value(({ double t150639 = (num(z_68133) - 1.2); (t150639 - (0.5 * double(i32(num(e_68141->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t150640 = get(i_68130, NM(106), SITE(101578)); add(t150640, Value((num(e_68141->v) * 13.0))); }))) & i32(4095.0))), Value(function(w11133, "r", 1, {i_68130, Value(reinterpret_cast<uint64_t>(e_68141), 0)}, 2))}), (equal(e_68141->v, Value(2.0)) ? TX(1235) : TX(696)), made(SHAPE(1253), {Value(5.0), Value(9.0)})}; invoke(t150636, NM(1447), SITE(101579), t150637, uint32_t(3)); }); });
} }
{ double e_68143 = 0.0;
for (; (e_68143 < 13.0); (e_68143 = (e_68143 + 1.0))) {
{
bool w_68144 = (Jmod(e_68143, 4.0) == 0.0); double u_68145 = ({ double t150642 = (num(get(K_68129, NM(123), SITE(101580))) * 0.12); (t150642 + (e_68143 * 1.7)); });
(void)({ const Value t150643 = K_68129; ({ const Value t150644[] = {Value((({ double t150645 = (num(get(i_68130, NM(77), SITE(101581))) - 22.0); (t150645 + (e_68143 * 3.6)); }) + (w_68144 ? (1.5 * std::sin(u_68145)) : 0.0))), Value(({ double t150646 = (num(z_68133) - 2.4); (t150646 - (0.4 * Jmod(e_68143, 3.0))); })), ({ Obj* t150647 = object(7); copyInto(t150647, ({ const Value t150648 = K_68129; ({ const Value t150649[] = {Value(double(i32(num(({ Value t150650 = get(i_68130, NM(106), SITE(101582)); add(t150650, Value(e_68143)); }))) & i32(1023.0)))}; invoke(t150648, NM(353), SITE(101583), t150649, uint32_t(1)); }); })); t150647->put(NM(114), Value(((std::cos(u_68145) > 0.0) ? 1.0 : (-1.0)))); t150647->put(NM(111), (w_68144 ? Value(((1.5 * std::sin(u_68145)) / 0.23)) : ({ 0.0; undefined; }))); t150647->put(NM(57), ((Jmod(e_68143, 3.0) == 1.0) ? TX(934) : ({ 0.0; undefined; }))); t150647->put(NM(143), Value((truthy(Jmod(e_68143, 3.0)) ? 2.0 : 0.0))); t150647->put(NM(144), ({ Value t150651 = listed({TX(1977), TX(415), TX(8036)}); element(t150651, Jmod(e_68143, 3.0)); })); t150647->put(NM(113), ((Jmod(e_68143, 5.0) == 2.0) ? TX(59) : TX(61))); Value{t150647}; })}; invoke(t150643, NM(125), SITE(101584), t150644, uint32_t(3)); }); });
}
} }
(void)({ const Value t150652 = P14_68135; ({ const Value t150653[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t150654[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_68134, undefined, t150654, uint32_t(1)); })}; invoke(t150652, NM(245), SITE(101585), t150653, uint32_t(2)); }); });
(void)({ const Value t150655 = P14_68135; ({ const Value t150656[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t150657[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_68134, undefined, t150657, uint32_t(1)); })}; invoke(t150655, NM(245), SITE(101586), t150656, uint32_t(2)); }); });
return undefined;
}
// function 74243
Value w11231(const Call& c) { (void)c;   const double a2_68808 = num(c.fn->held_()[0]); const double w_68810 = num(c.fn->held_()[1]); const double h4_68809 = num(c.fn->held_()[2]);  Value u2_68811 = c[0]; 
return listed({listed({Value((a2_68808 - (w_68810 * 0.56))), Value((4.0 + ((h4_68809 - 4.0) * num(u2_68811))))}), listed({Value((a2_68808 + (w_68810 * 0.56))), Value((4.6 + ((h4_68809 - 4.0) * num(u2_68811))))})});
}
// basketwomen 74908
Value w11284(const Call& c) { Globals& G = *now_; (void)c;     Value K_69298 = c[0]; Value q2_69299 = c[1]; Value T4_69300 = c[2]; 
double n3_69301 = (2.0 + double(i32((num(({ const Value t153792 = T4_69300; ({ const Value t153793[] = {Value(1.0)}; invoke(t153792, NM(126), SITE(103623), t153793, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_69302 = (less(({ const Value t153794 = T4_69300; ({ const Value t153795[] = {Value(2.0)}; invoke(t153794, NM(126), SITE(103624), t153795, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69303 = (Jmod(num(({ Value t153798 = get(K_69298, NM(123), SITE(103625)); add(t153798, Value((num(({ const Value t153796 = T4_69300; ({ const Value t153797[] = {Value(3.0)}; invoke(t153796, NM(126), SITE(103626), t153797, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_69304 = 0.0;
for (; (j_69304 < n3_69301); (j_69304 = (j_69304 + 1.0))) {
{
Value X_69305 = ({ Value t153800 = get(q2_69299, NM(77), SITE(103627)); add(t153800, Value((dir_69302 * (u_69303 - (j_69304 * 1.7))))); }); double k_69306 = ((j_69304 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t153801 = K_69298; ({ const Value t153802[] = {X_69305, get(q2_69299, NM(108), SITE(103628)), ({ Obj* t153803 = object(6); copyInto(t153803, ({ const Value t153804 = K_69298; ({ const Value t153805[] = {({ Value t153806 = get(q2_69299, NM(110), SITE(103629)); add(t153806, Value(j_69304)); })}; invoke(t153804, NM(353), SITE(103630), t153805, uint32_t(1)); }); })); t153803->put(NM(130), ({ Value t153807 = listed({TX(8078), TX(8079), TX(8080)}); element(t153807, Jmod(j_69304, 3.0)); })); t153803->put(NM(131), TX(8081)); t153803->put(NM(111), Value(((u_69303 * 4.0) + j_69304))); t153803->put(NM(114), Value(dir_69302)); t153803->put(NM(135), Value(k_69306)); Value{t153803}; })}; invoke(t153801, NM(125), SITE(103631), t153802, uint32_t(3)); }); });
const Value t153809 = listOf(({ const Value t153808[] = {K_69298, X_69305, get(q2_69299, NM(108), SITE(103632))}; call(G.foot4_2283, undefined, t153808, uint32_t(3)); })); Value x_69307 = element(t153809, 0.0); Value y_69308 = element(t153809, 1.0); Value m3_69309 = element(t153809, 2.0); Value P14_69310 = ({ const Value t153810[] = {K_69298, x_69307, y_69308, Value((num(m3_69309) * k_69306)), get(T4_69300, NM(239), SITE(103633)), Value(dir_69302)}; call(G.pen5_2241, undefined, t153810, uint32_t(6)); }); Value f3_69311 = get(T4_69300, NM(161), SITE(103634));
if (less(m3_69309, Value(3.0), 0)) {
continue;
}
(void)({ const Value t153811 = P14_69310; ({ const Value t153812[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t153813[] = {listed({Value(44.0), Value(54.0), Value(88.0)})}; call(f3_69311, undefined, t153813, uint32_t(1)); })}; invoke(t153811, NM(245), SITE(103635), t153812, uint32_t(2)); }); });
(void)({ const Value t153814 = P14_69310; ({ const Value t153815[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t153816[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_69311, undefined, t153816, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_69309))))}; invoke(t153814, NM(246), SITE(103636), t153815, uint32_t(3)); }); });
(void)({ const Value t153817 = P14_69310; ({ const Value t153818[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t153819[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_69311, undefined, t153819, uint32_t(1)); })}; invoke(t153817, NM(245), SITE(103637), t153818, uint32_t(2)); }); });
(void)({ const Value t153820 = P14_69310; ({ const Value t153821[] = {({ const Value t153822[] = {({ Value t153823 = get(q2_69299, NM(110), SITE(103638)); add(t153823, Value(j_69304)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t153822, uint32_t(7)); }), ({ const Value t153824[] = {(truthy(double(i32(j_69304) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_69311, undefined, t153824, uint32_t(1)); })}; invoke(t153820, NM(245), SITE(103639), t153821, uint32_t(2)); }); });
(void)({ const Value t153825 = P14_69310; ({ const Value t153826[] = {listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})}), ({ const Value t153827[] = {listed({Value(190.0), Value(66.0), Value(78.0)})}; call(f3_69311, undefined, t153827, uint32_t(1)); })}; invoke(t153825, NM(245), SITE(103640), t153826, uint32_t(2)); }); });
}
} }
return undefined;
}
// fishdry 74955
Value w11287(const Call& c) { Globals& G = *now_; (void)c;     Value K_69335 = c[0]; Value q2_69336 = c[1]; Value T4_69337 = c[2]; 
Value P14_69338 = ({ const Value t153896[] = {K_69335, get(T4_69337, NM(7), SITE(103701)), get(T4_69337, NM(8), SITE(103702)), get(T4_69337, NM(235), SITE(103703)), get(T4_69337, NM(239), SITE(103704))}; call(G.pen5_2241, undefined, t153896, uint32_t(5)); }); Value f3_69339 = get(T4_69337, NM(161), SITE(103705));
(void)({ const double t153897 = 0.9; set(get(K_69335, NM(128), SITE(103706)), NM(162), Value(t153897), SITE(103707)); t153897; });
{ double j_69340 = 0.0;
for (; (j_69340 < 3.0); (j_69340 = (j_69340 + 1.0))) {
{
double a2_69341 = ((-4.0) + (j_69340 * 2.8)); Value l_69342 = Value(array());
(void)({ const Value t153899 = P14_69338; ({ const Value t153900[] = {listed({listed({Value(a2_69341), Value(0.7)}), listed({Value((a2_69341 + 0.3)), Value(1.05)}), listed({Value((a2_69341 + 2.5)), Value(1.05)}), listed({Value((a2_69341 + 2.3)), Value(0.7)})}), ({ const Value t153901[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_69339, undefined, t153901, uint32_t(1)); })}; invoke(t153899, NM(245), SITE(103708), t153900, uint32_t(2)); }); });
(void)({ const Value t153902 = P14_69338; ({ const Value t153903[] = {listed({listed({listed({Value((a2_69341 + 0.1)), Value(0.0)}), listed({Value((a2_69341 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_69341 + 2.2)), Value(0.0)}), listed({Value((a2_69341 + 2.2)), Value(0.7)})})})}; invoke(t153902, NM(246), SITE(103709), t153903, uint32_t(1)); }); });
{ double e_69343 = 0.0;
for (; (e_69343 < 8.0); (e_69343 = (e_69343 + 1.0))) {
(void)({ const Value t153905 = l_69342; ({ const Value t153906[] = {listed({listed({Value(((a2_69341 + 0.3) + (e_69343 * 0.26))), Value(0.78)}), listed({Value(((a2_69341 + 0.42) + (e_69343 * 0.26))), Value(0.96)})})}; invoke(t153905, NM(2), SITE(103710), t153906, uint32_t(1)); }); });
} }
(void)({ const Value t153907 = P14_69338; ({ const Value t153908[] = {l_69342, ({ const Value t153909[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_69339, undefined, t153909, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_69337, NM(235), SITE(103711))))))}; invoke(t153907, NM(246), SITE(103712), t153908, uint32_t(3)); }); });
}
} }
(void)({ const Value t153910[] = {K_69335, add(get(q2_69336, NM(77), SITE(103713)), Value(5.0)), get(q2_69336, NM(108), SITE(103714)), get(q2_69336, NM(110), SITE(103715)), made(SHAPE(4), {TX(625), Value((-1.0))})}; call(G.farmer_2285, undefined, t153910, uint32_t(5)); });
return undefined;
}
// plain3 75487
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value X_69531 = c[0]; Value z_69532 = c[1]; Value base10_69533 = c[2]; Value k_69534 = c[3]; Value sd_69535 = c[4]; 
double n3_69536 = ({ double t154386 = (num(({ const Value t154384[] = {sd_69535, k_69534, Value((num(X_69531) / ((num(z_69532) * 0.4) + 220.0)))}; call(G.noise_227, undefined, t154384, uint32_t(3)); })) * 0.7); (t154386 + (num(({ const Value t154385[] = {sd_69535, add(k_69534, Value(40.0)), Value((num(X_69531) / ((num(z_69532) * 0.14) + 60.0)))}; call(G.noise_227, undefined, t154385, uint32_t(3)); })) * 0.3)); }); double r_69537 = (1.06 - Jhypot(num(({ const Value t154387[] = {sd_69535, add(k_69534, Value(100.0)), Value((num(X_69531) / ((num(z_69532) * 0.3) + 800.0)))}; call(G.noise_227, undefined, t154387, uint32_t(3)); })), 0.16));
return Value(({ double t154388 = ((num(base10_69533) - 0.8) + ((Jmin(num(z_69532), 900.0) * 0.004) * n3_69536)); (t154388 + (less(z_69532, Value(5000.0), 0) ? 0.0 : ((less(z_69532, Value(9000.0), 0) ? 90.0 : (less(z_69532, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_69537) * r_69537)) + (0.3 * n3_69536))))); }));
}
// teafactory 76433
Value w11362(const Call& c) { Globals& G = *now_; (void)c;     Value K_69830 = c[0]; Value i_69831 = c[1]; Value T4_69832 = c[2]; 
const Value t155346 = T4_69832; needObject(t155346); Value r_69833 = get(t155346, NM(126), SITE(104551)); Value P14_69834 = ({ const Value t155347[] = {K_69830, T4_69832}; call(G.P0_2312, undefined, t155347, uint32_t(2)); }); Value wall4_69835 = ({ const Value t155348 = T4_69832; ({ const Value t155349[] = {({ Value t155351 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t155351, double(i32((num(({ const Value t155350[] = {Value(1.0)}; call(r_69833, undefined, t155350, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t155348, NM(240), SITE(104552), t155349, uint32_t(1)); }); }); Value rim4_69836 = ({ const Value t155352 = T4_69832; ({ const Value t155353[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t155352, NM(240), SITE(104553), t155353, uint32_t(1)); }); }); const Value t155354 = K_69830; needObject(t155354); Value L3_69837 = get(t155354, NM(171), SITE(104554));
(void)({ const Value t155355 = P14_69834; ({ const Value t155356[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall4_69835}; invoke(t155355, NM(82), SITE(104555), t155356, uint32_t(5)); }); });
{ double y_69838 = 0.0;
for (; (y_69838 < 4.0); (y_69838 = (y_69838 + 1.0))) {
{
(void)({ const Value t155358 = P14_69834; ({ const Value t155359[] = {Value((-27.0)), Value(((3.2 * y_69838) + 3.1)), Value(54.0), Value(0.22), rim4_69836, Value(false)}; invoke(t155358, NM(82), SITE(104556), t155359, uint32_t(6)); }); });
{ double e_69839 = 0.0;
for (; (e_69839 < 17.0); (e_69839 = (e_69839 + 1.0))) {
(void)({ const Value t155361 = P14_69834; ({ const Value t155362[] = {Value(((-26.0) + (e_69839 * 3.1))), Value(((y_69838 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t155363[] = {K_69830, ({ const Value t155364[] = {get(i_69831, NM(106), SITE(104557)), Value(y_69838), Value(double(i32(e_69839) >> (u32(1.0) & 31)))}; call(G.hash_226, undefined, t155364, uint32_t(3)); })}; call(G.pane3_2240, undefined, t155363, uint32_t(2)); }), Value(less(get(T4_69832, NM(235), SITE(104558)), Value(2.2), 1))}; invoke(t155361, NM(82), SITE(104559), t155362, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t155365 = P14_69834; ({ const Value t155366[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t155367 = T4_69832; ({ const Value t155368[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t155367, NM(240), SITE(104560), t155368, uint32_t(1)); }); })}; invoke(t155365, NM(245), SITE(104561), t155366, uint32_t(2)); }); });
(void)({ const Value t155369 = P14_69834; ({ const Value t155370[] = {({ const Value t155371 = global(NM(154), SITE(104562)); ({ const Value t155372[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11363, "", 2, {}, 2))}; invoke(t155371, NM(100), SITE(104563), t155372, uint32_t(2)); }); }), ({ const Value t155373[] = {K_69830, Value(0.14)}; call(G.shade5_2313, undefined, t155373, uint32_t(2)); }), Value(0.7)}; invoke(t155369, NM(246), SITE(104564), t155370, uint32_t(3)); }); });
(void)({ const Value t155374 = P14_69834; ({ const Value t155375[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t155376 = T4_69832; ({ const Value t155377[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t155376, NM(240), SITE(104565), t155377, uint32_t(1)); }); })}; invoke(t155374, NM(82), SITE(104566), t155375, uint32_t(5)); }); });
(void)({ const Value t155378 = P14_69834; ({ const Value t155379[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t155380 = T4_69832; ({ const Value t155381[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t155380, NM(240), SITE(104567), t155381, uint32_t(1)); }); })}; invoke(t155378, NM(245), SITE(104568), t155379, uint32_t(2)); }); });
(void)({ const Value t155382 = P14_69834; ({ const Value t155383[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t155384 = T4_69832; ({ const Value t155385[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t155384, NM(240), SITE(104569), t155385, uint32_t(1)); }); })}; invoke(t155382, NM(82), SITE(104570), t155383, uint32_t(5)); }); });
{ double e_69842 = 0.0;
for (; (e_69842 < 5.0); (e_69842 = (e_69842 + 1.0))) {
{
Value u_69843 = ({ Value t155387 = get(K_69830, NM(123), SITE(104571)); f58(t155387, 0.08, e_69842, Value(5.0), undefined); });
(void)({ Value t155395 = get(K_69830, NM(128), SITE(104572)); Value t155396 = ({ const Value t155388 = P14_69834; ({ const Value t155389[] = {Value((31.6 + ((6.0 * num(u_69843)) * num(u_69843))))}; invoke(t155388, NM(83), SITE(104573), t155389, uint32_t(1)); }); }); Value t155397 = ({ const Value t155390 = P14_69834; ({ const Value t155391[] = {Value((14.6 + (8.0 * num(u_69843))))}; invoke(t155390, NM(241), SITE(104574), t155391, uint32_t(1)); }); }); double t155398 = ({ double t155392 = (0.6 + (2.2 * num(u_69843))); (t155392 * num(get(T4_69832, NM(235), SITE(104575)))); }); Value t155399 = ({ const Value t155393 = K_69830; ({ const Value t155394[] = {get(L3_69837, NM(274), SITE(104576)), G.WHITE13_2308, Value(0.3)}; invoke(t155393, NM(234), SITE(104577), t155394, uint32_t(3)); }); }); double t155400 = (0.36 * (1.0 - num(u_69843))); f66(t155395, t155396, t155397, t155398, t155399, Value(t155400), Value(e_69842)); });
}
} }
(void)({ const Value t155401 = P14_69834; ({ const Value t155402[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_69836}; invoke(t155401, NM(82), SITE(104578), t155402, uint32_t(5)); }); });
(void)({ const Value t155403 = P14_69834; ({ const Value t155404[] = {TX(8093), Value(0.0), Value(14.35), Value(1.4), ({ const Value t155405 = K_69830; ({ const Value t155406[] = {G.WHITE13_2308, Value(0.94)}; invoke(t155405, NM(233), SITE(104579), t155406, uint32_t(2)); }); })}; invoke(t155403, NM(37), SITE(104580), t155404, uint32_t(5)); }); });
(void)({ const Value t155407 = K_69830; ({ const Value t155408[] = {made(SHAPE(1772), {TX(1997), get(i_69831, NM(106), SITE(104581)), Value((num(get(i_69831, NM(77), SITE(104582))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(8054), TX(8056), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69831, NM(108), SITE(104583))) - 1.0)), Value(function(w11364, "", 1, {K_69830, i_69831}, 2))}; invoke(t155407, NM(1476), SITE(104584), t155408, uint32_t(3)); }); });
if (less(get(L3_69837, NM(203), SITE(104585)), Value(0.01), 1)) {
(void)({ const Value t155409[] = {K_69830, P14_69834, ({ const Value t155410 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t155411[] = {Value(function(w11365, "", 1, {}, 2))}; invoke(t155410, NM(16), SITE(104586), t155411, uint32_t(1)); }); }), G.WARM13_2309, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t155409, uint32_t(6)); });
}
return undefined;
}
// scarp 78693
Value w11564(const Call& c) { Globals& G = *now_; (void)c;     Value X_71273 = c[0]; Value z_71274 = c[1]; Value base10_71275 = c[2]; Value k_71276 = c[3]; Value sd_71277 = c[4]; 
Value n3_71278 = ({ const Value t159342[] = {sd_71277, k_71276, X_71273, z_71274}; call(G.roll2_2393, undefined, t159342, uint32_t(4)); }); Value side7_71279 = ({ const Value t159343[] = {Value((num(({ const Value t159344[] = {sd_71277, Value(610.0), Value((num(X_71273) / 2300.0))}; call(G.noise_227, undefined, t159344, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t159343, uint32_t(3)); }); double off3_71280 = Jmax(0.0, (num(z_71274) - 45.0)); Value near13_71281 = ({ Value t159345 = add(base10_71275, Value((Jmin(off3_71280, 620.0) * (less(side7_71279, Value(0.0), 1) ? (0.3 * num(side7_71279)) : (0.42 * num(side7_71279)))))); add(t159345, Value(((off3_71280 * 0.06) * num(n3_71278)))); });
if (less(z_71274, Value(700.0), 0)) {
return near13_71281;
}
double r_71282 = (1.0 - std::fabs(num(({ const Value t159346[] = {sd_71277, k_71276, Value((num(X_71273) / ((num(z_71274) * 0.3) + 1500.0)))}; call(G.noise_227, undefined, t159346, uint32_t(3)); })))); double r22_71283 = (1.0 - std::fabs(num(({ const Value t159347[] = {sd_71277, add(k_71276, Value(40.0)), Value((num(X_71273) / ((num(z_71274) * 0.1) + 420.0)))}; call(G.noise_227, undefined, t159347, uint32_t(3)); })))); Value wall4_71284 = ({ const Value t159348[] = {sd_71277, add(k_71276, Value(300.0)), Value((num(X_71273) / ((num(z_71274) * 0.2) + 700.0)))}; call(G.noise_227, undefined, t159348, uint32_t(3)); }); Value top2_71285 = ({ const Value t159349[] = {Value(((760.0 + ((260.0 * r_71282) * r_71282)) + (90.0 * num(n3_71278)))), Value((((1500.0 + ((560.0 * r_71282) * r_71282)) + ((190.0 * r22_71283) * r22_71283)) + (210.0 * num(({ const Value t159350[] = {wall4_71284, Value(0.05), Value(0.13)}; call(G.ease_225, undefined, t159350, uint32_t(3)); }))))), ({ const Value t159351[] = {({ const Value t159352[] = {Value((num(({ const Value t159353[] = {sd_71277, Value(610.0), Value((num(X_71273) / (1900.0 + (num(z_71274) * 0.6))))}; call(G.noise_227, undefined, t159353, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t159352, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_225, undefined, t159351, uint32_t(3)); })}; call(G.mix3_223, undefined, t159349, uint32_t(3)); });
return ({ const Value t159354[] = {near13_71281, top2_71285, ({ const Value t159355[] = {Value(std::log(num(z_71274))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_225, undefined, t159355, uint32_t(3)); })}; call(G.mix3_223, undefined, t159354, uint32_t(3)); });
}
// function 79968
Value w11617(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71370 = c.fn->held_()[0]; const Value x_71371 = c.fn->held_()[1]; const Value e_71372 = c.fn->held_()[2];   
if (less(({ const Value t159423 = S37_71370; ({ const Value t159424[] = {Value(70.0)}; invoke(t159423, NM(126), SITE(106980), t159424, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159425[] = {get(S37_71370, NM(988), SITE(106981)), add(get(S37_71370, NM(83), SITE(106982)), x_71371), add(get(S37_71370, NM(108), SITE(106983)), Value(0.4)), Value(double(i32(num(add(get(S37_71370, NM(110), SITE(106984)), e_71372))) & i32(4095.0))), made(SHAPE(183), {Value((less(({ const Value t159426 = S37_71370; ({ const Value t159427[] = {Value(72.0)}; invoke(t159426, NM(126), SITE(106985), t159427, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2285, undefined, t159425, uint32_t(5)); });
} else {
(void)({ const Value t159428 = S37_71370; ({ const Value t159429[] = {x_71371, made(SHAPE(1761), {Value((-0.4)), Value((less(({ const Value t159430 = S37_71370; ({ const Value t159431[] = {Value(72.0)}; invoke(t159430, NM(126), SITE(106986), t159431, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t159432 = S37_71370; ({ const Value t159433[] = {Value(71.0)}; invoke(t159432, NM(126), SITE(106987), t159433, uint32_t(1)); }); }), Value(0.5), 0) ? TX(625) : TX(61))}), e_71372}; invoke(t159428, NM(125), SITE(106988), t159429, uint32_t(3)); }); });
}
return undefined;
}
// function 80089
Value w11636(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71420 = c.fn->held_()[0];  Value __71426 = c[0]; Value e_71427 = c[1]; 
return listed({listed({Value((0.95 + (num(e_71427) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_71427) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t159643[] = {get(S37_71420, NM(110), SITE(107105)), e_71427}; call(G.hash_226, undefined, t159643, uint32_t(2)); })))))})});
}
// bigorange 82424
Value w11822(const Call& c) { Globals& G = *now_; (void)c;     Value K_72323 = c[0]; Value i_72324 = c[1]; Value T4_72325 = c[2]; 
Value P14_72326 = ({ const Value t161950[] = {K_72323, i_72324, T4_72325}; call(G.begin_2479, undefined, t161950, uint32_t(3)); }); Value mat5_72327 = ({ const Value t161951[] = {K_72323}; call(G.near6_2238, undefined, t161951, uint32_t(1)); }); const Value t161952 = K_72323; needObject(t161952); Value c2_72328 = get(t161952, NM(128), SITE(108415)); Value L3_72329 = get(t161952, NM(171), SITE(108416)); Value q2_72330 = ({ const Value t161953[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_72327, undefined, t161953, uint32_t(1)); });
(void)({ const Value t161954 = P14_72326; ({ const Value t161955[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t161956[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72327, undefined, t161956, uint32_t(1)); })}; invoke(t161954, NM(82), SITE(108417), t161955, uint32_t(5)); }); });
(void)({ const Value t161957 = P14_72326; ({ const Value t161958[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t161959[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_72327, undefined, t161959, uint32_t(1)); })}; invoke(t161957, NM(245), SITE(108418), t161958, uint32_t(2)); }); });
(void)({ const Value t161960 = P14_72326; ({ const Value t161961[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t161962 = K_72323; ({ const Value t161963[] = {({ const Value t161964 = K_72323; ({ const Value t161965[] = {({ const Value t161966 = L3_72329; ({ const Value t161967[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t161966, NM(267), SITE(108419), t161967, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_72329, NM(203), SITE(108420)))))}; invoke(t161964, NM(234), SITE(108421), t161965, uint32_t(3)); }); })}; invoke(t161962, NM(233), SITE(108422), t161963, uint32_t(1)); }); })}; invoke(t161960, NM(82), SITE(108423), t161961, uint32_t(5)); }); });
{ double e_72331 = 0.0;
for (; (e_72331 < 9.0); (e_72331 = (e_72331 + 1.0))) {
{ double v_72332 = 0.0;
for (; (v_72332 < 2.0); (v_72332 = (v_72332 + 1.0))) {
(void)({ const Value t161970 = P14_72326; ({ const Value t161971[] = {Value(((-15.4) + (e_72331 * 1.3))), Value((1.15 + (v_72332 * 0.5))), Value(0.24), ({ const Value t161972[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_72327, undefined, t161972, uint32_t(1)); }), Value(false)}; invoke(t161970, NM(231), SITE(108424), t161971, uint32_t(5)); }); });
} }
} }
(void)({ const Value t161973 = P14_72326; ({ const Value t161974[] = {TX(8252), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t161975 = K_72323; ({ const Value t161976[] = {G.WHITE15_2468, Value(0.96)}; invoke(t161975, NM(233), SITE(108425), t161976, uint32_t(2)); }); })}; invoke(t161973, NM(37), SITE(108426), t161974, uint32_t(5)); }); });
(void)({ const Value t161977 = c2_72328; invoke(t161977, NM(159), SITE(108427), nullptr, uint32_t(0)); });
(void)({ const Value t161978 = c2_72328; ({ const Value t161979[] = {({ const Value t161980 = P14_72326; ({ const Value t161981[] = {Value(5.0)}; invoke(t161980, NM(83), SITE(108428), t161981, uint32_t(1)); }); }), ({ const Value t161982 = P14_72326; ({ const Value t161983[] = {Value(5.6)}; invoke(t161982, NM(241), SITE(108429), t161983, uint32_t(1)); }); }), Value((6.2 * num(get(P14_72326, NM(235), SITE(108430))))), Value(0.0), Value(G.TAU42_2467)}; invoke(t161978, NM(175), SITE(108431), t161979, uint32_t(5)); }); });
(void)({ const Value t161984 = c2_72328; invoke(t161984, NM(31), SITE(108432), nullptr, uint32_t(0)); });
(void)({ const Value t161985 = c2_72328; invoke(t161985, NM(290), SITE(108433), nullptr, uint32_t(0)); });
(void)({ const Value t161986 = q2_72330; set(c2_72328, NM(25), t161986, SITE(108434)); t161986; });
(void)({ const Value t161987 = c2_72328; invoke(t161987, NM(161), SITE(108435), nullptr, uint32_t(0)); });
(void)({ const Value t161988 = P14_72326; ({ const Value t161989[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t161990 = K_72323; ({ const Value t161991[] = {({ const Value t161992 = K_72323; ({ const Value t161993[] = {({ const Value t161994 = L3_72329; ({ const Value t161995[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t161994, NM(267), SITE(108436), t161995, uint32_t(1)); }); }), get(L3_72329, NM(78), SITE(108437)), Value(0.05)}; invoke(t161992, NM(234), SITE(108438), t161993, uint32_t(3)); }); }), Value(0.55)}; invoke(t161990, NM(233), SITE(108439), t161991, uint32_t(2)); }); })}; invoke(t161988, NM(231), SITE(108440), t161989, uint32_t(4)); }); });
(void)({ const Value t161996 = P14_72326; ({ const Value t161997[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t161998[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_72327, undefined, t161998, uint32_t(1)); })}; invoke(t161996, NM(82), SITE(108441), t161997, uint32_t(5)); }); });
(void)({ const Value t161999 = c2_72328; invoke(t161999, NM(38), SITE(108442), nullptr, uint32_t(0)); });
(void)({ const Value t162000 = c2_72328; invoke(t162000, NM(159), SITE(108443), nullptr, uint32_t(0)); });
(void)({ const Value t162001 = c2_72328; ({ const Value t162002[] = {({ const Value t162003 = P14_72326; ({ const Value t162004[] = {Value(5.0)}; invoke(t162003, NM(83), SITE(108444), t162004, uint32_t(1)); }); }), ({ const Value t162005 = P14_72326; ({ const Value t162006[] = {Value(5.6)}; invoke(t162005, NM(241), SITE(108445), t162006, uint32_t(1)); }); }), Value((6.2 * num(get(P14_72326, NM(235), SITE(108446))))), Value(0.92), Value(((G.TAU42_2467 / 2.0) - 0.92)), Value(true)}; invoke(t162001, NM(175), SITE(108447), t162002, uint32_t(6)); }); });
(void)({ const Value t162007 = c2_72328; invoke(t162007, NM(163), SITE(108448), nullptr, uint32_t(0)); });
if (less(get(P14_72326, NM(235), SITE(108449)), Value(3.0), 1)) {
{ double e_72333 = 0.0;
for (; (e_72333 < 26.0); (e_72333 = (e_72333 + 1.0))) {
(void)({ const Value t162009 = P14_72326; ({ const Value t162010[] = {Value((5.0 + ({ double t162012 = (5.4 * std::sqrt(num(({ const Value t162011[] = {Value(e_72333), Value(1.0)}; call(G.hash_226, undefined, t162011, uint32_t(2)); })))); (t162012 * std::cos((e_72333 * 2.4))); }))), Value((6.0 + ({ double t162014 = (5.0 * std::sqrt(num(({ const Value t162013[] = {Value(e_72333), Value(1.0)}; call(G.hash_226, undefined, t162013, uint32_t(2)); })))); (t162014 * std::sin((e_72333 * 2.4))); }))), Value(0.09), ({ const Value t162015[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_72327, undefined, t162015, uint32_t(1)); }), Value(false)}; invoke(t162009, NM(231), SITE(108450), t162010, uint32_t(5)); }); });
} }
}
(void)({ const Value t162016 = P14_72326; ({ const Value t162017[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t162018[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_72327, undefined, t162018, uint32_t(1)); })}; invoke(t162016, NM(245), SITE(108451), t162017, uint32_t(2)); }); });
(void)({ const Value t162019 = P14_72326; ({ const Value t162020[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t162021 = K_72323; ({ const Value t162022[] = {({ const Value t162023 = K_72323; ({ const Value t162024[] = {({ const Value t162025 = L3_72329; ({ const Value t162026[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t162025, NM(267), SITE(108452), t162026, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L3_72329, NM(203), SITE(108453)))))}; invoke(t162023, NM(234), SITE(108454), t162024, uint32_t(3)); }); })}; invoke(t162021, NM(233), SITE(108455), t162022, uint32_t(1)); }); })}; invoke(t162019, NM(82), SITE(108456), t162020, uint32_t(5)); }); });
(void)({ const Value t162027 = P14_72326; ({ const Value t162028[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t162029[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72327, undefined, t162029, uint32_t(1)); })}; invoke(t162027, NM(82), SITE(108457), t162028, uint32_t(5)); }); });
(void)({ const Value t162030 = K_72323; ({ const Value t162031[] = {add(get(i_72324, NM(77), SITE(108458)), Value(4.4)), add(get(i_72324, NM(108), SITE(108459)), Value(0.4)), ({ Obj* t162032 = object(2); copyInto(t162032, ({ const Value t162033 = K_72323; ({ const Value t162034[] = {get(i_72324, NM(106), SITE(108460))}; invoke(t162033, NM(353), SITE(108461), t162034, uint32_t(1)); }); })); t162032->put(NM(114), Value((-1.0))); Value{t162032}; })}; invoke(t162030, NM(125), SITE(108462), t162031, uint32_t(3)); }); });
(void)({ const Value t162035 = K_72323; ({ const Value t162036[] = {add(get(i_72324, NM(77), SITE(108463)), Value(0.6)), Value((num(get(i_72324, NM(108), SITE(108464))) - 1.8)), ({ Obj* t162037 = object(3); copyInto(t162037, ({ const Value t162038 = K_72323; ({ const Value t162039[] = {add(get(i_72324, NM(106), SITE(108465)), Value(3.0))}; invoke(t162038, NM(353), SITE(108466), t162039, uint32_t(1)); }); })); t162037->put(NM(114), Value(1.0)); t162037->put(NM(57), TX(623)); Value{t162037}; })}; invoke(t162035, NM(125), SITE(108467), t162036, uint32_t(3)); }); });
(void)({ const Value t162040 = P14_72326; ({ const Value t162041[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t162042[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72327, undefined, t162042, uint32_t(1)); })}; invoke(t162040, NM(82), SITE(108468), t162041, uint32_t(5)); }); });
(void)({ const Value t162043 = P14_72326; ({ const Value t162044[] = {TX(8253), Value(5.0), Value(5.25), Value(1.02), ({ const Value t162045 = K_72323; ({ const Value t162046[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t162045, NM(233), SITE(108469), t162046, uint32_t(1)); }); })}; invoke(t162043, NM(37), SITE(108470), t162044, uint32_t(5)); }); });
(void)({ const Value t162047[] = {K_72323, P14_72326, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2236, NM(71), SITE(108471)), Value(1.3)}; call(G.tube4_2243, undefined, t162047, uint32_t(5)); });
(void)({ const Value t162048[] = {K_72323, i_72324, Value((num(get(i_72324, NM(108), SITE(108472))) - 5.0)), listed({listed({Value((-13.0)), TX(2058), ({ Value t162049 = G.COATS4_2484; element(t162049, Jmod(num(get(i_72324, NM(106), SITE(108473))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2056), ({ Value t162050 = G.COATS4_2484; element(t162050, Jmod(double(i32(num(get(i_72324, NM(106), SITE(108474)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2482, undefined, t162048, uint32_t(4)); });
(void)({ const Value t162051[] = {K_72323, P14_72326, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t162051, uint32_t(4)); });
return undefined;
}
// photographer 82980
Value w11868(const Call& c) { Globals& G = *now_; (void)c;     Value K_72720 = c[0]; Value q2_72721 = c[1]; Value T4_72722 = c[2]; 
(void)({ const Value t163170 = K_72720; ({ const Value t163171[] = {Value((num(get(q2_72721, NM(77), SITE(109157))) - 2.6)), get(q2_72721, NM(108), SITE(109158)), ({ Obj* t163172 = object(3); copyInto(t163172, ({ const Value t163173 = K_72720; ({ const Value t163174[] = {get(q2_72721, NM(110), SITE(109159))}; invoke(t163173, NM(353), SITE(109160), t163174, uint32_t(1)); }); })); t163172->put(NM(57), TX(624)); t163172->put(NM(114), Value(1.0)); Value{t163172}; })}; invoke(t163170, NM(125), SITE(109161), t163171, uint32_t(3)); }); });
(void)({ const Value t163175 = K_72720; ({ const Value t163176[] = {add(get(q2_72721, NM(77), SITE(109162)), Value(1.6)), get(q2_72721, NM(108), SITE(109163)), ({ Obj* t163177 = object(6); copyInto(t163177, ({ const Value t163178 = K_72720; ({ const Value t163179[] = {add(get(q2_72721, NM(110), SITE(109164)), Value(3.0))}; invoke(t163178, NM(353), SITE(109165), t163179, uint32_t(1)); }); })); t163177->put(NM(130), TX(8299)); t163177->put(NM(131), TX(8299)); t163177->put(NM(113), TX(959)); t163177->put(NM(123), Value((num(get(K_72720, NM(123), SITE(109166))) * 0.3))); t163177->put(NM(114), Value((-1.0))); Value{t163177}; })}; invoke(t163175, NM(125), SITE(109167), t163176, uint32_t(3)); }); });
Value P14_72723 = ({ const Value t163180[] = {K_72720, T4_72722}; call(G.small6_2480, undefined, t163180, uint32_t(2)); });
(void)({ const Value t163181 = P14_72723; ({ const Value t163182[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T4_72722, NM(239), SITE(109168)), Value(1.0)}; invoke(t163181, NM(246), SITE(109169), t163182, uint32_t(3)); }); });
(void)({ const Value t163183 = P14_72723; ({ const Value t163184[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t163185 = T4_72722; ({ const Value t163186[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t163185, NM(161), SITE(109170), t163186, uint32_t(1)); }); })}; invoke(t163183, NM(245), SITE(109171), t163184, uint32_t(2)); }); });
return undefined;
}
// mat5 83584
Value f11925(Value q2_73048, Value K_73037, Value T4_73040) { 
return ({ const Value t164237 = K_73037; ({ const Value t164238[] = {({ const Value t164239 = T4_73040; ({ const Value t164240[] = {q2_73048}; invoke(t164239, NM(633), SITE(109903), t164240, uint32_t(1)); }); })}; invoke(t164237, NM(233), SITE(109904), t164238, uint32_t(1)); }); });
}
// gantries 84441
Value w11966(const Call& c) { Globals& G = *now_; (void)c;     Value K_73279 = c[0]; Value i_73280 = c[1]; Value T4_73281 = c[2]; 
Value P14_73282 = ({ const Value t164652[] = {K_73279, i_73280, T4_73281}; call(G.float_2481, undefined, t164652, uint32_t(3)); }); const Value t164653 = T4_73281; needObject(t164653); Value r_73283 = get(t164653, NM(126), SITE(110106)); Value mat5_73284 = get(t164653, NM(240), SITE(110107)); Value m3_73285 = get(t164653, NM(235), SITE(110108)); Value steel_73286 = ({ const Value t164654[] = {({ Value t164655 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t164655, Jmod(num(get(i_73280, NM(106), SITE(110109))), 3.0)); })}; call(mat5_73284, undefined, t164654, uint32_t(1)); });
(void)({ const Value t164656 = P14_73282; ({ const Value t164657[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t164658[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_73284, undefined, t164658, uint32_t(1)); })}; invoke(t164656, NM(82), SITE(110110), t164657, uint32_t(5)); }); });
{ double e_73288 = 0.0;
for (; (e_73288 < 46.0); (e_73288 = (e_73288 + 1.0))) {
{
double h4_73289 = (1.0 + double(i32((num(({ const Value t164660[] = {Value(e_73288)}; call(r_73283, undefined, t164660, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_73290 = 0.0;
for (; (y_73290 < h4_73289); (y_73290 = (y_73290 + 1.0))) {
(void)({ const Value t164662 = P14_73282; ({ const Value t164663[] = {Value(((-186.0) + (e_73288 * 8.0))), Value((3.5 + (y_73290 * 2.7))), Value(7.4), Value(2.6), ({ const Value t164664[] = {({ Value t164667 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t164667, Jmod(num(({ double t164666 = ({ double t164665 = (e_73288 * 3.0); (t164665 + y_73290); }); add(Value(t164666), get(i_73280, NM(106), SITE(110111))); })), 5.0)); })}; call(mat5_73284, undefined, t164664, uint32_t(1)); }), Value(less(m3_73285, Value(1.2), 1))}; invoke(t164662, NM(82), SITE(110112), t164663, uint32_t(6)); }); });
} }
}
} }
Value S37_73287 = ({ const Value t164668[] = {K_73279, ({ const Value t164669 = K_73279; ({ const Value t164670[] = {Value((num(get(i_73280, NM(77), SITE(110113))) - 20.0)), Value((num(get(i_73280, NM(108), SITE(110114))) - 30.0))}; invoke(t164669, NM(296), SITE(110115), t164670, uint32_t(2)); }); }), ({ const Value t164671 = K_73279; ({ const Value t164672[] = {Value(0.0), Value((num(get(i_73280, NM(108), SITE(110116))) - 30.0))}; invoke(t164671, NM(297), SITE(110117), t164672, uint32_t(2)); }); }), Value(({ Value t164674 = get(K_73279, NM(181), SITE(110118)); (num(t164674) / num(({ double t164673 = (num(get(i_73280, NM(108), SITE(110119))) - 30.0); add(Value(t164673), get(K_73279, NM(285), SITE(110120))); }))); })), get(P14_73282, NM(239), SITE(110121))}; call(G.pen5_2241, undefined, t164668, uint32_t(5)); });
(void)({ const Value t164675 = S37_73287; ({ const Value t164676[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t164677[] = {({ const Value t164679 = ({ Value t164678 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t164678, double(i32(Jmod(num(get(i_73280, NM(106), SITE(110122))), 3.0)) ^ i32(1.0))); }); truthy(t164679) ? t164679 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_73284, undefined, t164677, uint32_t(1)); })}; invoke(t164675, NM(481), SITE(110123), t164676, uint32_t(2)); }); });
(void)({ const Value t164680 = S37_73287; ({ const Value t164681[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t164682[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_73284, undefined, t164682, uint32_t(1)); })}; invoke(t164680, NM(82), SITE(110124), t164681, uint32_t(5)); }); });
(void)({ const Value t164683[] = {K_73279, S37_73287, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_73280, NM(106), SITE(110125)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2552, undefined, t164683, uint32_t(12)); });
(void)({ const Value t164684 = S37_73287; ({ const Value t164685[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t164686[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_73284, undefined, t164686, uint32_t(1)); })}; invoke(t164684, NM(82), SITE(110126), t164685, uint32_t(5)); }); });
{ double e_73291 = 0.0;
for (; (e_73291 < 14.0); (e_73291 = (e_73291 + 1.0))) {
{
double h4_73292 = (2.0 + double(i32((num(({ const Value t164688[] = {Value((60.0 + e_73291))}; call(r_73283, undefined, t164688, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_73293 = 0.0;
for (; (y_73293 < h4_73292); (y_73293 = (y_73293 + 1.0))) {
(void)({ const Value t164690 = S37_73287; ({ const Value t164691[] = {Value(((-80.0) + (e_73291 * 13.0))), Value((12.0 + (y_73293 * 2.7))), Value(12.4), Value(2.6), ({ const Value t164692[] = {({ Value t164695 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t164695, Jmod(num(({ double t164694 = ({ double t164693 = (e_73291 * 2.0); (t164693 + (y_73293 * 3.0)); }); add(Value(t164694), get(i_73280, NM(106), SITE(110127))); })), 5.0)); })}; call(mat5_73284, undefined, t164692, uint32_t(1)); }), Value(less(m3_73285, Value(1.2), 1))}; invoke(t164690, NM(82), SITE(110128), t164691, uint32_t(6)); }); });
} }
}
} }
for (Walk t164696(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t164696.next();) { Value a2_73294 = t164696.now();
{
bool up6_73295 = less(({ const Value t164697[] = {add(a2_73294, Value(200.0))}; call(r_73283, undefined, t164697, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t164698 = P14_73282; ({ const Value t164699[] = {listed({listed({listed({Value((num(a2_73294) - 8.0)), Value(3.0)}), listed({Value((num(a2_73294) - 8.0)), Value(40.0)})}), listed({listed({add(a2_73294, Value(14.0)), Value(3.0)}), listed({add(a2_73294, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_73294) - 8.0)), Value(22.0)}), listed({add(a2_73294, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_73294) - 8.0)), Value(40.0)}), listed({add(a2_73294, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_73294, Value(14.0)), Value(40.0)}), listed({add(a2_73294, Value(14.0)), Value(62.0)})})}), steel_73286, Value(Jmax(1.4, (1.7 * num(m3_73285))))}; invoke(t164698, NM(246), SITE(110129), t164699, uint32_t(3)); }); });
(void)({ const Value t164700 = P14_73282; ({ const Value t164701[] = {(up6_73295 ? listed({listed({listed({Value((num(a2_73294) - 22.0)), Value(40.0)}), listed({add(a2_73294, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_73294, Value(14.0)), Value(40.0)}), listed({add(a2_73294, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_73294, Value(14.0)), Value(62.0)}), listed({add(a2_73294, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_73294) - 22.0)), Value(40.0)}), listed({add(a2_73294, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_73294, Value(14.0)), Value(62.0)}), listed({add(a2_73294, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_73294, Value(14.0)), Value(62.0)}), listed({Value((num(a2_73294) - 20.0)), Value(40.0)})})})), steel_73286, Value(Jmax(1.3, (1.5 * num(m3_73285))))}; invoke(t164700, NM(246), SITE(110130), t164701, uint32_t(3)); }); });
if (less(get(get(K_73279, NM(171), SITE(110131)), NM(203), SITE(110132)), Value(0.01), 1)) {
(void)({ const Value t164702[] = {K_73279, P14_73282, listed({listed({add(a2_73294, Value(14.0)), Value(62.0)}), listed({add(a2_73294, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_2292, undefined, t164702, uint32_t(4)); });
}
}
}
(void)({ const Value t164703[] = {K_73279, P14_73282, ({ const Value t164704 = global(NM(154), SITE(110133)); ({ const Value t164705[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11967, "", 2, {}, 2))}; invoke(t164704, NM(100), SITE(110134), t164705, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t164703, uint32_t(6)); });
return undefined;
}
// function 85060
Value w12023(const Call& c) { (void)c;   const double x02_73705 = num(c.fn->held_()[0]);  Value __73712 = c[0]; Value e_73713 = c[1]; 
return Value((num(add(Value(std::ceil((x02_73705 / 42.0))), e_73713)) * 42.0));
}
// t 85414
Value f12060(Value x_73969, Value y_73970) { 
return listed({Value(({ double t167004 = (num(x_73969) * 0.998); (t167004 - (num(y_73970) * 0.05)); })), add(add(y_73970, Value((num(x_73969) * 0.05))), Value(3.4))});
}
// massifAt 87538
Value w12249(const Call& c) { Globals& G = *now_; (void)c;     Value w_74678 = c[0]; Value X_74679 = c[1]; 
double q2_74680 = 0.0;
for (Walk t168574(listed({X_74679, Value((num(X_74679) - 1500.0)), add(X_74679, Value(1500.0))})); t168574.next();) { Value s2_74681 = t168574.now();
{
Value t_74682 = get(({ const Value t168575[] = {w_74678, s2_74681}; call(G.chapter_2664, undefined, t168575, uint32_t(2)); }), NM(1290), SITE(112343));
if (truthy(t_74682)) {
(void)(q2_74680 = ({ double t168579 = q2_74680; Jmax(t168579, ({ Value t168578 = ({ const Value t168576[] = {X_74679, Value((num(get(t_74682, NM(77), SITE(112344))) - 1500.0)), add(get(t_74682, NM(77), SITE(112345)), Value(60.0))}; call(G.ease_225, undefined, t168576, uint32_t(3)); }); (num(t168578) * num(({ const Value t168577[] = {Value((num(add(get(t_74682, NM(75), SITE(112346)), Value(1500.0))) - num(X_74679))), Value(0.0), Value(1560.0)}; call(G.ease_225, undefined, t168577, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_74680);
}
// tree 88018
Value w12300(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74981 = c[0]; Value w_74982 = c[1]; Value h4_74983 = c[2]; Value sd_74984 = c[3]; 
double k_74986 = Jmod(num(sd_74984), 3.0); Value tr_74987 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t169136 = B12_74981; ({ const Value t169137[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f12301(1.0, sd_74984)) - 0.5)) * num(w_74982))), Value((num(h4_74983) * 0.5))})}), tr_74987, Value((num(h4_74983) * 0.045))}; invoke(t169136, NM(48), SITE(112600), t169137, uint32_t(3)); }); });
if ((k_74986 == 2.0)) {
{
{ double i_74989 = 0.0;
for (; (i_74989 < 7.0); (i_74989 = (i_74989 + 1.0))) {
{
double y_74990 = (num(h4_74983) * (0.2 + (0.11 * i_74989))); double W8_74991 = ({ double t169139 = (num(w_74982) * 0.42); (t169139 * (1.0 - (i_74989 / 8.0))); });
(void)({ const Value t169140 = B12_74981; ({ const Value t169141[] = {listed({listed({Value((-W8_74991)), Value(y_74990)}), listed({Value(((-W8_74991) * 0.3)), Value((y_74990 + (num(h4_74983) * 0.2)))}), listed({Value((W8_74991 * 0.3)), Value((y_74990 + (num(h4_74983) * 0.2)))}), listed({Value(W8_74991), Value(y_74990)})}), element(G.LEAFS_2689, 2.0), Value(0.16)}; invoke(t169140, NM(245), SITE(112601), t169141, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t169142(listed({Value((-0.2)), Value(0.22)})); t169142.next();) { Value x_74992 = t169142.now();
(void)({ const Value t169143 = B12_74981; ({ const Value t169144[] = {listed({listed({Value(0.0), Value((num(h4_74983) * 0.34))}), listed({Value((num(x_74992) * num(w_74982))), Value((num(h4_74983) * 0.6))})}), tr_74987, Value((num(h4_74983) * 0.025))}; invoke(t169143, NM(48), SITE(112602), t169144, uint32_t(3)); }); });
}
{ double e_74993 = 0.0;
for (; (e_74993 < 3.0); (e_74993 = (e_74993 + 1.0))) {
{
Value c2_74994 = get(B12_74981, NM(128), SITE(112603));
(void)({ const Value t169146 = c2_74994; invoke(t169146, NM(159), SITE(112604), nullptr, uint32_t(0)); });
{ double i_74995 = 0.0;
for (; (i_74995 < 9.0); (i_74995 = (i_74995 + 1.0))) {
{
double a2_74996 = ({ double t169148 = (i_74995 / 9.0); (t169148 * G.TAU45_2679); }); double R3_74997 = (num(w_74982) * (0.13 + (0.07 * num(f12301(({ double t169149 = i_74995; (t169149 + (e_74993 * 9.0)); }), sd_74984))))); double X_74998 = ({ double t169151 = ({ double t169150 = (std::cos(a2_74996) * num(w_74982)); (t169150 * (0.27 - (0.06 * e_74993))); }); (t169151 + (((e_74993 - 1.0) * 0.04) * num(w_74982))); }); double Y_74999 = ({ double t169153 = (num(h4_74983) * (0.66 + (0.03 * e_74993))); (t169153 + ({ double t169152 = (std::sin(a2_74996) * num(h4_74983)); (t169152 * (0.19 - (0.05 * e_74993))); })); });
(void)({ const Value t169154 = c2_74994; ({ const Value t169155[] = {Value((X_74998 + R3_74997)), Value(Y_74999)}; invoke(t169154, NM(166), SITE(112605), t169155, uint32_t(2)); }); });
(void)({ const Value t169156 = c2_74994; ({ const Value t169157[] = {Value(X_74998), Value(Y_74999), Value(R3_74997), Value(0.0), Value(G.TAU45_2679)}; invoke(t169156, NM(175), SITE(112606), t169157, uint32_t(5)); }); });
}
} }
(void)({ const Value t169162 = ({ const Value t169158 = B12_74981; ({ const Value t169159[] = {({ const Value t169160[] = {({ Value t169161 = G.LEAFS_2689; element(t169161, double(i32(num(add(sd_74984, Value(k_74986)))) & i32(3.0))); }), (truthy(e_74993) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_74993) ? (0.1 * e_74993) : 0.3))}; call(G.mixc3_2682, undefined, t169160, uint32_t(3)); })}; invoke(t169158, NM(554), SITE(112607), t169159, uint32_t(1)); }); }); set(c2_74994, NM(25), t169162, SITE(112608)); t169162; });
(void)({ const Value t169163 = c2_74994; invoke(t169163, NM(161), SITE(112609), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// win2 88053
Value w12309(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75014 = c[0]; Value x_75015 = c[1]; Value y_75016 = c[2]; Value w_75017 = c[3]; Value h4_75018 = c[4]; Value t169183 = c[5]; if (t169183.undef()) t169183 = G.WARM18_2683; Value tint4_75019 = t169183; Value t169184 = c[6]; if (t169184.undef()) t169184 = Value(1.0); Value on13_75020 = t169184; Value t169185 = c[7]; if (t169185.undef()) t169185 = Value(1.0); Value bars5_75021 = t169185; 
(void)({ const Value t169186 = B12_75014; ({ const Value t169187[] = {Value((num(x_75015) - 0.08)), Value((num(y_75016) - 0.08)), add(w_75017, Value(0.16)), add(h4_75018, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169186, NM(82), SITE(112625), t169187, uint32_t(6)); }); });
(void)({ const Value t169188 = B12_75014; ({ const Value t169189[] = {x_75015, y_75016, w_75017, h4_75018, (truthy(on13_75020) ? ({ const Value t169190 = B12_75014; ({ const Value t169191[] = {tint4_75019, Value(0.95), Value(0.34)}; invoke(t169190, NM(101), SITE(112626), t169191, uint32_t(3)); }); }) : ({ const Value t169192[] = {B12_75014, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2709, undefined, t169192, uint32_t(3)); })), Value(0.4)}; invoke(t169188, NM(82), SITE(112627), t169189, uint32_t(6)); }); });
if (truthy(bars5_75021)) {
{
(void)({ const Value t169193 = B12_75014; ({ const Value t169194[] = {listed({listed({add(x_75015, Value((num(w_75017) / 2.0))), y_75016}), listed({add(x_75015, Value((num(w_75017) / 2.0))), add(y_75016, h4_75018)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t169193, NM(48), SITE(112628), t169194, uint32_t(3)); }); });
(void)({ const Value t169195 = B12_75014; ({ const Value t169196[] = {listed({listed({x_75015, add(y_75016, Value((num(h4_75018) * 0.6)))}), listed({add(x_75015, w_75017), add(y_75016, Value((num(h4_75018) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t169195, NM(48), SITE(112629), t169196, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t169197 = get(B12_75014, NM(115), SITE(112630)); !truthy(t169197) ? t169197 : on13_75020; }))) {
(void)({ const Value t169198 = B12_75014; ({ const Value t169199[] = {add(x_75015, Value((num(w_75017) / 2.0))), add(y_75016, Value((num(h4_75018) / 2.0))), Value((num(w_75017) * 1.3)), tint4_75019, Value(0.18)}; invoke(t169198, NM(314), SITE(112631), t169199, uint32_t(5)); }); });
}
return undefined;
}
// function 90107
Value w12455(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75581 = c[0]; Value w_75582 = c[1]; Value h4_75583 = c[2]; Value sd_75584 = c[3]; 
Value c2_75585 = get(B12_75581, NM(128), SITE(113379));
(void)({ const Value t170470 = c2_75585; invoke(t170470, NM(31), SITE(113380), nullptr, uint32_t(0)); });
(void)({ const Value t170471 = c2_75585; ({ const Value t170472[] = {Value(1.0), Value((-1.0))}; invoke(t170471, NM(155), SITE(113381), t170472, uint32_t(2)); }); });
(void)({ const Value t170473 = G.TOWER2_2700; ({ const Value t170474[] = {B12_75581, w_75582, h4_75583, sd_75584}; invoke(t170473, NM(1621), SITE(113382), t170474, uint32_t(4)); }); });
(void)({ const Value t170475 = c2_75585; invoke(t170475, NM(38), SITE(113383), nullptr, uint32_t(0)); });
return undefined;
}
// b 90543
Value w12467(const Call& c) { (void)c;   const Value q2_75590 = c.fn->held_()[0];  Value z_75608 = c[0]; 
return Value((num(({ Value t170504 = get(q2_75590, NM(1058), SITE(113419)); add(t170504, Value(f12465(z_75608, q2_75590))); })) - 14.0));
}
// r 91190
Value f12501(double n3_75735, Value sd_75728, Box* i_75729) { Globals& G = *now_; 
return ({ const Value t170831[] = {sd_75728, add(Value(20.0), i_75729->v), Value(n3_75735)}; call(G.hash_226, undefined, t170831, uint32_t(3)); });
}
// iceworks 91876
Value w12543(const Call& c) { Globals& G = *now_; (void)c;     Value K_75929 = c[0]; Value i_75930 = c[1]; Value T4_75931 = c[2]; 
Value P14_75932 = ({ const Value t171252[] = {K_75929, i_75930, T4_75931}; call(G.begin2_2900, undefined, t171252, uint32_t(3)); }); Value mat5_75933 = ({ const Value t171253[] = {K_75929, T4_75931}; call(G.matOf_2917, undefined, t171253, uint32_t(2)); }); const Value t171254 = K_75929; needObject(t171254); Value L3_75934 = get(t171254, NM(171), SITE(113821)); Value c2_75935 = get(t171254, NM(128), SITE(113822)); Value time_75936 = get(t171254, NM(123), SITE(113823));
{ double e_75937 = 0.0;
for (; (e_75937 < 4.0); (e_75937 = (e_75937 + 1.0))) {
{
double x_75938 = ((-26.0) + (e_75937 * 9.0)); double R3_75939 = 3.8;
(void)({ const Value t171256 = P14_75932; ({ const Value t171257[] = {Value(x_75938), Value(5.2), Value(R3_75939), ({ const Value t171258[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_75933, undefined, t171258, uint32_t(1)); }), Value(true)}; invoke(t171256, NM(231), SITE(113824), t171257, uint32_t(5)); }); });
(void)({ const Value t171259 = P14_75932; ({ const Value t171260[] = {listed({listed({listed({Value((x_75938 - 3.0)), Value(0.0)}), listed({Value((x_75938 - 2.0)), Value(2.4)})}), listed({listed({Value((x_75938 + 3.0)), Value(0.0)}), listed({Value((x_75938 + 2.0)), Value(2.4)})}), listed({listed({Value((x_75938 - R3_75939)), Value(5.2)}), listed({Value((x_75938 + R3_75939)), Value(5.2)})})}), null, Value(1.0)}; invoke(t171259, NM(246), SITE(113825), t171260, uint32_t(3)); }); });
}
} }
(void)({ const Value t171261 = P14_75932; ({ const Value t171262[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t171263[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_75933, undefined, t171263, uint32_t(1)); })}; invoke(t171261, NM(82), SITE(113826), t171262, uint32_t(5)); }); });
(void)({ const Value t171264 = P14_75932; ({ const Value t171265[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t171266 = K_75929; ({ const Value t171267[] = {({ const Value t171268 = K_75929; ({ const Value t171269[] = {({ const Value t171270 = mat5_75933; ({ const Value t171271[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t171270, NM(1631), SITE(113827), t171271, uint32_t(1)); }); }), G.WARM18_2683, Value((0.8 * num(get(L3_75934, NM(203), SITE(113828)))))}; invoke(t171268, NM(234), SITE(113829), t171269, uint32_t(3)); }); })}; invoke(t171266, NM(233), SITE(113830), t171267, uint32_t(1)); }); })}; invoke(t171264, NM(82), SITE(113831), t171265, uint32_t(5)); }); });
(void)({ const Value t171272 = P14_75932; ({ const Value t171273[] = {f3355(P14_75932, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t171272, NM(246), SITE(113832), t171273, uint32_t(3)); }); });
(void)({ const Value t171274 = P14_75932; ({ const Value t171275[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t171276[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_75933, undefined, t171276, uint32_t(1)); }), Value(1.8)}; invoke(t171274, NM(246), SITE(113833), t171275, uint32_t(3)); }); });
(void)({ const Value t171277 = P14_75932; ({ const Value t171278[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t171279[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_75933, undefined, t171279, uint32_t(1)); })}; invoke(t171277, NM(481), SITE(113834), t171278, uint32_t(2)); }); });
{ double e_75940 = 0.0;
for (; (e_75940 < 6.0); (e_75940 = (e_75940 + 1.0))) {
{
double u_75941 = Jmod(({ double t171281 = (num(time_75936) * 0.12); (t171281 + (e_75940 / 6.0)); }), 1.0);
(void)({ const Value t171282 = P14_75932; ({ const Value t171283[] = {({ const Value t171284[] = {Value((-40.0)), Value(12.0), Value(u_75941)}; call(G.mix3_223, undefined, t171284, uint32_t(3)); }), ({ const Value t171285[] = {Value(3.4), Value(8.8), Value(u_75941)}; call(G.mix3_223, undefined, t171285, uint32_t(3)); }), Value(0.5), ({ const Value t171286[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_75933, undefined, t171286, uint32_t(1)); }), Value(false)}; invoke(t171282, NM(231), SITE(113835), t171283, uint32_t(5)); }); });
}
} }
(void)({ const Value t171287[] = {K_75929, P14_75932, Value(32.0), Value(25.6)}; call(G.blinker_2918, undefined, t171287, uint32_t(4)); });
if (less(get(L3_75934, NM(203), SITE(113836)), Value(0.02), 1)) {
for (Walk t171288(listed({Value((-10.0)), Value(20.0)})); t171288.next();) { Value x_75942 = t171288.now();
(void)({ const Value t171289[] = {K_75929, ({ const Value t171290 = P14_75932; ({ const Value t171291[] = {x_75942}; invoke(t171290, NM(83), SITE(113837), t171291, uint32_t(1)); }); }), ({ const Value t171292 = P14_75932; ({ const Value t171293[] = {Value(6.0)}; invoke(t171292, NM(241), SITE(113838), t171293, uint32_t(1)); }); }), Value((18.0 * num(get(P14_75932, NM(235), SITE(113839))))), G.COOL2_2684, Value((0.3 * num(get(L3_75934, NM(203), SITE(113840)))))}; call(G.glow2_2242, undefined, t171289, uint32_t(6)); });
}
}
(void)({ const double t171294 = 1.0; set(c2_75935, NM(45), Value(t171294), SITE(113841)); t171294; });
return undefined;
}
// function 92526
Value w12590(const Call& c) { Globals& G = *now_; (void)c;   const Value l_76269 = c.fn->held_()[0];  Value x_76270 = c[0]; 
double o_76271 = 0.0; bool busy3_76272 = false;
for (Walk t172376(l_76269); t172376.next();) { Value a2_76273 = t172376.now();
{
if (truthy(({ const Value t172379 = ({ const Value t172378 = ({ const Value t172377 = get(a2_76273, NM(936), SITE(114447)); truthy(t172377) ? t172377 : get(a2_76273, NM(946), SITE(114448)); }); truthy(t172378) ? t172378 : get(a2_76273, NM(928), SITE(114449)); }); truthy(t172379) ? t172379 : Value(less(get(a2_76273, NM(108), SITE(114450)), Value(22.0), 0)); }))) {
continue;
}
double d_76274 = std::fabs((num(get(a2_76273, NM(7), SITE(114451))) - num(x_76270)));
if (truthy(({ const Value t172380 = get(a2_76273, NM(952), SITE(114452)); !truthy(t172380) ? t172380 : Value((d_76274 < 1.2)); }))) {
(void)(busy3_76272 = true);
} else {
if (!truthy(get(a2_76273, NM(952), SITE(114453)))) {
(void)(o_76271 = ({ double t172382 = o_76271; Jmax(t172382, num(({ const Value t172381[] = {Value(((1.7 - d_76274) - (Jmax(0.0, (24.6 - num(get(a2_76273, NM(108), SITE(114454))))) * 0.8)))}; call(G.clamp4_222, undefined, t172381, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t172383[] = {Value(o_76271), Value(0.1), Value(0.9)}; call(G.ease_225, undefined, t172383, uint32_t(3)); }), Value(busy3_76272)});
}
// function 93229
Value w12629(const Call& c) { Globals& G = *now_; (void)c;   const double a0_76452 = num(c.fn->held_()[0]); const double cx_76449 = num(c.fn->held_()[1]); const double cy_76450 = num(c.fn->held_()[2]); const double R3_76451 = num(c.fn->held_()[3]);  Value __76454 = c[0]; Value e_76455 = c[1]; 
double a2_76456 = (a0_76452 + ((num(e_76455) * G.TAU52_2888) / 6.0));
return listed({listed({Value(cx_76449), Value(cy_76450)}), listed({Value((cx_76449 + (std::cos(a2_76456) * R3_76451))), Value((cy_76450 + (std::sin(a2_76456) * R3_76451)))})});
}
// luggage 93512
Value w12656(const Call& c) { Globals& G = *now_; (void)c;     Value K_76663 = c[0]; Value q2_76664 = c[1]; Value T4_76665 = c[2]; 
const Value t173384 = listOf(({ const Value t173380[] = {({ Value t173383 = get(K_76663, NM(123), SITE(115106)); add(t173383, Value((90.0 * num(({ const Value t173381 = q2_76664; ({ const Value t173382[] = {Value(1.0)}; invoke(t173381, NM(126), SITE(115107), t173382, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_2903, undefined, t173380, uint32_t(3)); })); Value u_76666 = element(t173384, 0.0); Value dir_76667 = element(t173384, 1.0); Value X_76668 = add(get(q2_76664, NM(77), SITE(115108)), u_76666); Value x_76669 = ({ const Value t173385 = K_76663; ({ const Value t173386[] = {X_76668, get(q2_76664, NM(108), SITE(115109))}; invoke(t173385, NM(296), SITE(115110), t173386, uint32_t(2)); }); }); Value y_76670 = add(({ const Value t173387 = K_76663; ({ const Value t173388[] = {({ const Value t173389 = get(K_76663, NM(119), SITE(115111)); ({ const Value t173390[] = {X_76668}; invoke(t173389, NM(40), SITE(115112), t173390, uint32_t(1)); }); }), get(q2_76664, NM(108), SITE(115113))}; invoke(t173387, NM(297), SITE(115114), t173388, uint32_t(2)); }); }), Value(1.0)); Value P14_76671 = ({ const Value t173391[] = {K_76663, x_76669, y_76670, get(T4_76665, NM(235), SITE(115115)), get(T4_76665, NM(239), SITE(115116)), dir_76667}; call(G.pen5_2241, undefined, t173391, uint32_t(6)); }); Value f3_76672 = get(T4_76665, NM(161), SITE(115117));
(void)({ const double t173392 = 0.9; set(get(K_76663, NM(128), SITE(115118)), NM(162), Value(t173392), SITE(115119)); t173392; });
(void)({ const Value t173393 = T4_76665; ({ const Value t173394[] = {x_76669, y_76670, Value(1.6)}; invoke(t173393, NM(315), SITE(115120), t173394, uint32_t(3)); }); });
{ double e_76673 = 0.0;
for (; (e_76673 < 3.0); (e_76673 = (e_76673 + 1.0))) {
{
double a2_76674 = ((-e_76673) * 1.7);
(void)({ const Value t173396 = P14_76671; ({ const Value t173397[] = {Value((a2_76674 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t173398[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_76672, undefined, t173398, uint32_t(1)); })}; invoke(t173396, NM(82), SITE(115121), t173397, uint32_t(5)); }); });
(void)({ const Value t173399 = P14_76671; ({ const Value t173400[] = {Value((a2_76674 - 0.4)), Value(0.18), Value(0.16), ({ const Value t173401[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_76672, undefined, t173401, uint32_t(1)); }), Value(true)}; invoke(t173399, NM(231), SITE(115122), t173400, uint32_t(5)); }); });
(void)({ const Value t173402 = P14_76671; ({ const Value t173403[] = {Value((a2_76674 + 0.4)), Value(0.18), Value(0.16), ({ const Value t173404[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_76672, undefined, t173404, uint32_t(1)); }), Value(true)}; invoke(t173402, NM(231), SITE(115123), t173403, uint32_t(5)); }); });
(void)({ const Value t173405 = P14_76671; ({ const Value t173406[] = {Value((a2_76674 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t173407[] = {({ Value t173409 = G.HUE2_2909; element(t173409, double(i32(num(({ Value t173408 = get(q2_76664, NM(110), SITE(115124)); add(t173408, Value(e_76673)); }))) & i32(3.0))); })}; call(f3_76672, undefined, t173407, uint32_t(1)); })}; invoke(t173405, NM(82), SITE(115125), t173406, uint32_t(5)); }); });
(void)({ const Value t173410 = P14_76671; ({ const Value t173411[] = {Value((a2_76674 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t173412[] = {({ Value t173414 = G.HUE2_2909; element(t173414, double(i32(num(add(({ Value t173413 = get(q2_76664, NM(110), SITE(115126)); add(t173413, Value(e_76673)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_76672, undefined, t173412, uint32_t(1)); })}; invoke(t173410, NM(82), SITE(115127), t173411, uint32_t(5)); }); });
}
} }
(void)({ const Value t173415[] = {K_76663, add(X_76668, Value((num(dir_76667) * 1.7))), get(q2_76664, NM(108), SITE(115128)), made(SHAPE(1896), {dir_76667, Value((num(u_76666) * 4.6)), Value(((num(get(q2_76664, NM(110), SITE(115129))) * 7.0) + 3.0))})}; call(G.who_2910, undefined, t173415, uint32_t(4)); });
return undefined;
}
// fireworks 93966
Value w12699(const Call& c) { (void)c;     Value d_76797 = c[0]; 
return Value((less(d_76797, Value(200.0), 1) && less(d_76797, Value(244.0), 0)));
}
// grow2 94347
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value K_77147 = c[0]; Value P14_77148 = c[1]; Value a2_77149 = c[2]; Value h4_77150 = c[3]; Value name_77151 = c[4]; Value s2_77152 = c[5]; Value q2_77153 = c[6]; Value t174229 = c[7]; if (t174229.undef()) t174229 = Value(0.0); Value y02_77154 = t174229; Value t174230 = c[8]; if (t174230.undef()) t174230 = Value(1.0); Value w_77155 = t174230; 
const Value t174231 = K_77147; needObject(t174231); Value c2_77156 = get(t174231, NM(128), SITE(115461)); Value g_77157 = ({ const Value t174232[] = {name_77151, s2_77152}; call(G.treeOf_3002, undefined, t174232, uint32_t(2)); }); Value l_77158 = (truthy(({ const Value t174234 = get(g_77157, NM(208), SITE(115466)); !truthy(t174234) ? t174234 : Value(((num(h4_77150) * num(get(P14_77148, NM(235), SITE(115467)))) > 16.0)); })) ? get(g_77157, NM(208), SITE(115462)) : (truthy(get(g_77157, NM(337), SITE(115465))) ? listed({get(g_77157, NM(337), SITE(115463))}) : ({ const Value t174233 = get(g_77157, NM(208), SITE(115464)); truthy(t174233) ? t174233 : listed({g_77157}); }))); Value at14_77159 = Value(function(w12759, "at14", 1, {P14_77148, a2_77149, h4_77150, w_77155, y02_77154}, 2));
Value col_77161 = ({ const Value t174242 = ({ const Value t174241 = ({ const Value t174238 = q2_77153; truthy(t174238) ? t174238 : ({ Value t174236; t174236 = ({ const Value t174237 = get(K_77147, NM(3063), SITE(115468)); if (t174237.none()) goto L174235; element(t174237, name_77151); }); L174235: t174236; }); }); truthy(t174241) ? t174241 : element(({ const Value t174239[] = {get(get(K_77147, NM(78), SITE(115469)), NM(851), SITE(115470)), ({ const Value t174240[] = {K_77147}; call(G.dayOf2_2953, undefined, t174240, uint32_t(1)); })}; call(G.season3_3005, undefined, t174239, uint32_t(2)); }), name_77151); }); truthy(t174242) ? t174242 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t174243 = c2_77156; invoke(t174243, NM(159), SITE(115471), nullptr, uint32_t(0)); });
for (Walk t174244(l_77158); t174244.next();) { Value e_77167 = t174244.now();
if (less(lengthOf(e_77167, SITE(115472)), Value(2.0), 1)) {
(void)f12760(e_77167, c2_77156, at14_77159);
}
}
(void)({ const Value t174250 = (equal(Value(kindOf(col_77161)), TX(100)) ? col_77161 : ({ const Value t174246 = ({ const Value t174245[] = {K_77147}; call(G.near6_2238, undefined, t174245, uint32_t(1)); }); ({ const Value t174247[] = {(truthy(get(K_77147, NM(281), SITE(115474))) ? ({ const Value t174248 = K_77147; ({ const Value t174249[] = {col_77161, Value(0.7)}; invoke(t174248, NM(281), SITE(115473), t174249, uint32_t(2)); }); }) : col_77161)}; call(t174246, undefined, t174247, uint32_t(1)); }); })); set(c2_77156, NM(25), t174250, SITE(115475)); t174250; });
(void)({ const Value t174251 = c2_77156; invoke(t174251, NM(161), SITE(115476), nullptr, uint32_t(0)); });
if (truthy(({ const Value t174252 = get(g_77157, NM(209), SITE(115477)); !truthy(t174252) ? t174252 : Value(((num(h4_77150) * num(get(P14_77148, NM(235), SITE(115478)))) > 16.0)); }))) {
{
(void)({ const Value t174253 = c2_77156; invoke(t174253, NM(159), SITE(115479), nullptr, uint32_t(0)); });
(void)f12760(get(g_77157, NM(209), SITE(115480)), c2_77156, at14_77159);
(void)({ const Value t174257 = ({ const Value t174255 = ({ const Value t174254[] = {K_77147}; call(G.near6_2238, undefined, t174254, uint32_t(1)); }); ({ const Value t174256[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t174255, undefined, t174256, uint32_t(1)); }); }); set(c2_77156, NM(25), t174257, SITE(115481)); t174257; });
(void)({ const Value t174258 = c2_77156; invoke(t174258, NM(161), SITE(115482), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cover2 94905
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value K_77298 = c[0]; Value kind3_77299 = c[1]; Value x_77300 = c[2]; Value y_77301 = c[3]; Value w_77302 = c[4]; Value h4_77303 = c[5]; Value cw_77304 = c[6]; Value ch2_77305 = c[7]; Value al_77306 = c[8]; Value t174498 = c[9]; if (t174498.undef()) t174498 = Value(0.0); Value seed2_77307 = t174498; 
if (((less(al_77306, Value((0.02 + (0.1 * num(({ const Value t174499[] = {K_77298}; call(G.eve3_2965, undefined, t174499, uint32_t(1)); }))))), 0) || less(w_77302, Value(1.0), 0)) || less(h4_77303, Value(1.0), 0))) {
return undefined;
}
const Value t174500 = K_77298; needObject(t174500); Value c2_77308 = get(t174500, NM(128), SITE(115622)); double want_77309 = (num(cw_77304) * 2.4); double px3_77310 = ((want_77309 > 22.0) ? 28.0 : ((want_77309 > 10.0) ? 14.0 : ((want_77309 > 5.0) ? 7.0 : 4.0))); Value t_77311 = ({ const Value t174501[] = {K_77298, kind3_77299, Value(px3_77310)}; call(G.tex_3030, undefined, t174501, uint32_t(3)); });
if (!truthy(t_77311)) {
return undefined;
}
double sx_77312 = (num(cw_77304) / px3_77310); double sy_77313 = (num(ch2_77305) / px3_77310); double ox_77314 = (num(({ const Value t174502[] = {Value((num(seed2_77307) * 5.0)), Value(16.0)}; call(G.mod2_3019, undefined, t174502, uint32_t(2)); })) * px3_77310); double oy_77315 = (num(({ const Value t174503[] = {Value((num(seed2_77307) * 11.0)), Value(32.0)}; call(G.mod2_3019, undefined, t174503, uint32_t(2)); })) * px3_77310);
(void)({ const Value t174504 = c2_77308; invoke(t174504, NM(31), SITE(115623), nullptr, uint32_t(0)); });
(void)({ const Value t174505 = c2_77308; const Value t174507 = get(t174505, NM(45), SITE(115624)); const double t174508 = (num(t174507) * num(al_77306)); set(t174505, NM(45), Value(t174508), SITE(115625)); t174508; });
(void)({ const Value t174509 = c2_77308; ({ const Value t174510[] = {x_77300, y_77301}; invoke(t174509, NM(180), SITE(115626), t174510, uint32_t(2)); }); });
(void)({ const Value t174511 = c2_77308; ({ const Value t174512[] = {Value(sx_77312), Value(sy_77313)}; invoke(t174511, NM(155), SITE(115627), t174512, uint32_t(2)); }); });
(void)({ const Value t174513 = c2_77308; ({ const Value t174514[] = {Value((-ox_77314)), Value((-oy_77315))}; invoke(t174513, NM(180), SITE(115628), t174514, uint32_t(2)); }); });
(void)({ const Value t174515 = t_77311; set(c2_77308, NM(25), t174515, SITE(115629)); t174515; });
(void)({ const Value t174516 = c2_77308; ({ const Value t174517[] = {Value(ox_77314), Value(oy_77315), Value((num(w_77302) / sx_77312)), Value((num(h4_77303) / sy_77313))}; invoke(t174516, NM(44), SITE(115630), t174517, uint32_t(4)); }); });
(void)({ const Value t174518 = c2_77308; invoke(t174518, NM(38), SITE(115631), nullptr, uint32_t(0)); });
return undefined;
}
// fl 95485
Value f12801(double q2_77391, double n3_77389) { Globals& G = *now_; 
return made(SHAPE(1900), {Value((5.0 + double(i32((num(({ const Value t174606[] = {Value(n3_77389), Value(q2_77391)}; call(G.hash_226, undefined, t174606, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// busstop 98302
Value w12970(const Call& c) { Globals& G = *now_; (void)c;     Value K_78486 = c[0]; Value q2_78487 = c[1]; Value T4_78488 = c[2]; 
Value P14_78489 = ({ const Value t177448[] = {K_78486, T4_78488}; call(G.at7_3111, undefined, t177448, uint32_t(2)); }); Value f3_78490 = ({ const Value t177449[] = {K_78486}; call(G.near6_2238, undefined, t177449, uint32_t(1)); }); bool hut8_78491 = (less(({ const Value t177450 = T4_78488; ({ const Value t177451[] = {Value(1.0)}; invoke(t177450, NM(126), SITE(117120), t177451, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_78487, NM(108), SITE(117121)), Value(52.0), 0));
(void)({ const Value t177452 = P14_78489; ({ const Value t177453[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t177454[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_78490, undefined, t177454, uint32_t(1)); })}; invoke(t177452, NM(245), SITE(117122), t177453, uint32_t(2)); }); });
(void)({ const Value t177455 = P14_78489; ({ const Value t177456[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t177457[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_78490, undefined, t177457, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_78489, NM(235), SITE(117123))))))}; invoke(t177455, NM(246), SITE(117124), t177456, uint32_t(3)); }); });
(void)({ const Value t177458 = P14_78489; ({ const Value t177459[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t177460[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_78490, undefined, t177460, uint32_t(1)); })}; invoke(t177458, NM(231), SITE(117125), t177459, uint32_t(4)); }); });
(void)({ const Value t177461 = P14_78489; ({ const Value t177462[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t177463[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_78490, undefined, t177463, uint32_t(1)); }), Value(false)}; invoke(t177461, NM(231), SITE(117126), t177462, uint32_t(5)); }); });
(void)({ const Value t177464 = P14_78489; ({ const Value t177465[] = {TX(8622), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t177466[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_78490, undefined, t177466, uint32_t(1)); })}; invoke(t177464, NM(37), SITE(117127), t177465, uint32_t(5)); }); });
(void)({ const Value t177467 = P14_78489; ({ const Value t177468[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t177469[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_78490, undefined, t177469, uint32_t(1)); })}; invoke(t177467, NM(82), SITE(117128), t177468, uint32_t(5)); }); });
if (hut8_78491) {
{
(void)({ const Value t177470 = P14_78489; ({ const Value t177471[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t177472[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_78490, undefined, t177472, uint32_t(1)); })}; invoke(t177470, NM(82), SITE(117129), t177471, uint32_t(5)); }); });
(void)({ const Value t177473 = P14_78489; ({ const Value t177474[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t177475[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_78490, undefined, t177475, uint32_t(1)); }), Value(false)}; invoke(t177473, NM(82), SITE(117130), t177474, uint32_t(6)); }); });
(void)({ const Value t177476 = P14_78489; ({ const Value t177477[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t177478[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_78490, undefined, t177478, uint32_t(1)); })}; invoke(t177476, NM(82), SITE(117131), t177477, uint32_t(5)); }); });
(void)({ const Value t177479 = P14_78489; ({ const Value t177480[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t177481[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_78490, undefined, t177481, uint32_t(1)); })}; invoke(t177479, NM(245), SITE(117132), t177480, uint32_t(2)); }); });
}
} else {
(void)({ const Value t177482 = P14_78489; ({ const Value t177483[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t177484[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_78490, undefined, t177484, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P14_78489, NM(235), SITE(117133))))))}; invoke(t177482, NM(246), SITE(117134), t177483, uint32_t(3)); }); });
}
Value t_78492 = ({ const Value t177485[] = {K_78486}; call(G.hourOf_2954, undefined, t177485, uint32_t(1)); });
if (((less(t_78492, Value(5.5), 1) && less(t_78492, Value(22.0), 0)) && less(({ const Value t177486 = T4_78488; ({ const Value t177487[] = {Value(2.0)}; invoke(t177486, NM(126), SITE(117135), t177487, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t177488 = K_78486; ({ const Value t177489[] = {add(get(q2_78487, NM(77), SITE(117136)), Value(0.4)), Value((num(get(q2_78487, NM(108), SITE(117137))) - 0.1)), ({ Obj* t177490 = object(3); copyInto(t177490, ({ const Value t177491 = K_78486; ({ const Value t177492[] = {get(q2_78487, NM(110), SITE(117138))}; invoke(t177491, NM(353), SITE(117139), t177492, uint32_t(1)); }); })); t177490->put(NM(113), TX(866)); t177490->put(NM(114), Value((-1.0))); Value{t177490}; })}; invoke(t177488, NM(125), SITE(117140), t177489, uint32_t(3)); }); });
}
return undefined;
}
// cherrypicnic 98881
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value K_78916 = c[0]; Value q2_78917 = c[1]; Value T4_78918 = c[2]; 
Value P14_78919 = ({ const Value t178816[] = {K_78916, T4_78918}; call(G.at7_3111, undefined, t178816, uint32_t(2)); }); Value f3_78920 = ({ const Value t178817[] = {K_78916}; call(G.near6_2238, undefined, t178817, uint32_t(1)); });
(void)({ const Value t178818[] = {K_78916, P14_78919, Value((-1.4)), Value(7.0), TX(2313), ({ const Value t178819[] = {get(q2_78917, NM(110), SITE(117952)), Value(6.0)}; call(G.mod2_3019, undefined, t178819, uint32_t(2)); })}; call(G.grow2_3006, undefined, t178818, uint32_t(6)); });
(void)({ const Value t178820[] = {K_78916, P14_78919, Value(4.6), Value(6.0), TX(2313), ({ const Value t178821[] = {add(get(q2_78917, NM(110), SITE(117953)), Value(1.0)), Value(6.0)}; call(G.mod2_3019, undefined, t178821, uint32_t(2)); })}; call(G.grow2_3006, undefined, t178820, uint32_t(6)); });
(void)({ const Value t178822 = P14_78919; ({ const Value t178823[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t178824[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_78920, undefined, t178824, uint32_t(1)); })}; invoke(t178822, NM(245), SITE(117954), t178823, uint32_t(2)); }); });
{ double e_78921 = 0.0;
for (; (e_78921 < 5.0); (e_78921 = (e_78921 + 1.0))) {
(void)({ const Value t178826[] = {K_78916, Value(({ double t178827 = (num(get(q2_78917, NM(77), SITE(117955))) - 2.5); (t178827 + (e_78921 * 1.25)); })), Value((num(get(q2_78917, NM(108), SITE(117956))) - 0.25)), ({ Obj* t178828 = object(3); copyInto(t178828, ({ const Value t178829 = K_78916; ({ const Value t178830[] = {({ Value t178831 = get(q2_78917, NM(110), SITE(117957)); add(t178831, Value((e_78921 * 13.0))); })}; invoke(t178829, NM(353), SITE(117958), t178830, uint32_t(1)); }); })); t178828->put(NM(113), ({ Value t178834 = listed({TX(629), TX(8492), TX(8492), TX(629), TX(8492)}); element(t178834, ({ const Value t178832[] = {({ double t178833 = e_78921; add(Value(t178833), get(q2_78917, NM(110), SITE(117959))); }), Value(5.0)}; call(G.mod2_3019, undefined, t178832, uint32_t(2)); })); })); t178828->put(NM(114), Value((((e_78921 > 2.0) || (e_78921 == 1.0)) ? (-1.0) : 1.0))); Value{t178828}; })}; call(G.onFloor_3110, undefined, t178826, uint32_t(4)); });
} }
(void)({ const Value t178835 = P14_78919; ({ const Value t178836[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t178837[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_78920, undefined, t178837, uint32_t(1)); })}; invoke(t178835, NM(82), SITE(117960), t178836, uint32_t(5)); }); });
(void)({ const Value t178838 = P14_78919; ({ const Value t178839[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t178840[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_78920, undefined, t178840, uint32_t(1)); })}; invoke(t178838, NM(82), SITE(117961), t178839, uint32_t(5)); }); });
return undefined;
}
// shop 99345
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value K_79209 = c[0]; Value i_79210 = c[1]; Value B12_79211 = c[2]; Value T4_79212 = c[3]; 
Value P14_79213 = ({ const Value t179566[] = {K_79209, ({ const Value t179567 = B12_79211; ({ const Value t179568[] = {Value(0.0)}; invoke(t179567, NM(83), SITE(118334), t179568, uint32_t(1)); }); }), ({ const Value t179569 = B12_79211; ({ const Value t179570[] = {Value(0.0)}; invoke(t179569, NM(241), SITE(118335), t179570, uint32_t(1)); }); }), get(B12_79211, NM(235), SITE(118336)), get(T4_79212, NM(239), SITE(118337))}; call(G.pen6_2956, undefined, t179566, uint32_t(5)); }); Value acc_79216 = get(T4_79212, NM(867), SITE(118338)); const Value t179571 = K_79209; needObject(t179571); Value c2_79217 = get(t179571, NM(128), SITE(118339)); Value L3_79218 = get(t179571, NM(171), SITE(118340));
(void)({ const double t179572 = 1.0; set(c2_79217, NM(162), Value(t179572), SITE(118341)); t179572; });
(void)({ const Value t179573 = P14_79213; ({ const Value t179574[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f13081(listed({Value(228.0), Value(228.0), Value(222.0)}), K_79209, T4_79212)}; invoke(t179573, NM(82), SITE(118342), t179574, uint32_t(5)); }); });
(void)({ const Value t179575 = P14_79213; ({ const Value t179576[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f13081(acc_79216, K_79209, T4_79212)}; invoke(t179575, NM(82), SITE(118343), t179576, uint32_t(5)); }); });
(void)({ const Value t179577 = P14_79213; ({ const Value t179578[] = {({ Value t179579 = listed({TX(8703), TX(8704), TX(8705)}); element(t179579, Jmod(num(get(i_79210, NM(106), SITE(118344))), 3.0)); }), Value((-2.6)), Value(3.08), Value(0.4), ({ const Value t179580 = K_79209; ({ const Value t179581[] = {G.WHITE23_2945, Value(0.96)}; invoke(t179580, NM(233), SITE(118345), t179581, uint32_t(2)); }); })}; invoke(t179577, NM(37), SITE(118346), t179578, uint32_t(5)); }); });
(void)({ const Value t179582 = P14_79213; ({ const Value t179583[] = {({ const Value t179585 = ({ const Value t179584 = get(i_79210, NM(64), SITE(118347)); truthy(t179584) ? t179584 : TX(2); }); invoke(t179585, NM(1564), SITE(118348), nullptr, uint32_t(0)); }), Value(2.4), Value(3.1), Value(0.34), ({ const Value t179586 = K_79209; ({ const Value t179587[] = {G.WHITE23_2945, Value(0.92)}; invoke(t179586, NM(233), SITE(118349), t179587, uint32_t(2)); }); })}; invoke(t179582, NM(37), SITE(118350), t179583, uint32_t(5)); }); });
(void)({ const Value t179588 = T4_79212; ({ const Value t179589[] = {B12_79211}; invoke(t179588, NM(419), SITE(118351), t179589, uint32_t(1)); }); });
(void)({ const Value t179590 = P14_79213; ({ const Value t179591[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f13081(listed({Value(214.0), Value(216.0), Value(212.0)}), K_79209, T4_79212)}; invoke(t179590, NM(82), SITE(118352), t179591, uint32_t(5)); }); });
(void)({ const Value t179592 = P14_79213; ({ const Value t179593[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f13081(listed({Value(92.0), Value(98.0), Value(104.0)}), K_79209, T4_79212)}; invoke(t179592, NM(82), SITE(118353), t179593, uint32_t(5)); }); });
(void)({ const Value t179594 = P14_79213; ({ const Value t179595[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f13081(listed({Value(42.0), Value(110.0), Value(178.0)}), K_79209, T4_79212)}; invoke(t179594, NM(82), SITE(118354), t179595, uint32_t(5)); }); });
(void)({ const Value t179596 = P14_79213; ({ const Value t179597[] = {TX(8706), Value(9.1), Value(3.3), Value(0.42), ({ const Value t179598 = K_79209; ({ const Value t179599[] = {G.WHITE23_2945, Value(0.95)}; invoke(t179598, NM(233), SITE(118355), t179599, uint32_t(2)); }); })}; invoke(t179596, NM(37), SITE(118356), t179597, uint32_t(5)); }); });
for (Walk t179600(listed({Value(7.0), Value(11.0)})); t179600.next();) { Value a2_79221 = t179600.now();
(void)({ const Value t179601 = P14_79213; ({ const Value t179602[] = {Value((num(a2_79221) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f13081(({ Value t179603 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t179603, (truthy(double(i32(num(a2_79221)) & i32(1.0))) ? 0.0 : 1.0)); }), K_79209, T4_79212)}; invoke(t179601, NM(82), SITE(118357), t179602, uint32_t(5)); }); });
}
(void)({ const Value t179604 = P14_79213; ({ const Value t179605[] = {({ const Value t179606 = global(NM(154), SITE(118358)); ({ const Value t179607[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w13082, "", 2, {K_79209}, 2))}; invoke(t179606, NM(100), SITE(118359), t179607, uint32_t(2)); }); }), f13081(listed({Value(230.0), Value(236.0), Value(240.0)}), K_79209, T4_79212), Value(0.8)}; invoke(t179604, NM(246), SITE(118360), t179605, uint32_t(3)); }); });
(void)f3454(K_79209, P14_79213, Value((-8.0)), get(i_79210, NM(106), SITE(118361)), MISSING);
(void)f3454(K_79209, P14_79213, Value((-9.15)), add(get(i_79210, NM(106), SITE(118362)), Value(1.0)), MISSING);
{ double e_79224 = 0.0;
for (; (e_79224 < 3.0); (e_79224 = (e_79224 + 1.0))) {
{
(void)({ const Value t179609 = P14_79213; ({ const Value t179610[] = {Value(12.8), Value((e_79224 * 0.3)), Value(0.9), Value(0.28), f13081(listed({Value(44.0), Value(46.0), Value(48.0)}), K_79209, T4_79212)}; invoke(t179609, NM(82), SITE(118363), t179610, uint32_t(5)); }); });
}
} }
(void)({ const Value t179611 = P14_79213; ({ const Value t179612[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f13081(listed({Value(44.0), Value(104.0), Value(180.0)}), K_79209, T4_79212)}; invoke(t179611, NM(82), SITE(118364), t179612, uint32_t(5)); }); });
(void)({ const Value t179613 = P14_79213; ({ const Value t179614[] = {TX(8707), Value(14.55), Value(0.7), Value(0.28), ({ const Value t179615 = K_79209; ({ const Value t179616[] = {G.WHITE23_2945, Value(0.95)}; invoke(t179615, NM(233), SITE(118365), t179616, uint32_t(2)); }); })}; invoke(t179613, NM(37), SITE(118366), t179614, uint32_t(5)); }); });
{ double e_79225 = 0.0;
for (; (e_79225 < 3.0); (e_79225 = (e_79225 + 1.0))) {
{
double a2_79226 = ((-11.0) - (e_79225 * 1.1));
(void)({ const Value t179618 = P14_79213; ({ const Value t179619[] = {listed({listed({listed({Value(a2_79226), Value(0.0)}), listed({Value(a2_79226), Value(2.7)})})}), f13081(listed({Value(190.0), Value(194.0), Value(196.0)}), K_79209, T4_79212), Value(1.2)}; invoke(t179618, NM(246), SITE(118367), t179619, uint32_t(3)); }); });
double sw_79227 = (0.06 * std::sin(({ double t179620 = (num(get(K_79209, NM(123), SITE(118368))) * 2.0); (t179620 + e_79225); })));
(void)({ const Value t179621 = P14_79213; ({ const Value t179622[] = {listed({listed({Value(a2_79226), Value(2.65)}), listed({Value(((a2_79226 + 0.56) + sw_79227)), Value(2.62)}), listed({Value(((a2_79226 + 0.56) + (sw_79227 * 1.6))), Value(0.7)}), listed({Value(a2_79226), Value(0.74)})}), f13081((truthy(double(i32(e_79225) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_79216), K_79209, T4_79212)}; invoke(t179621, NM(245), SITE(118369), t179622, uint32_t(2)); }); });
(void)({ const Value t179623 = P14_79213; ({ const Value t179624[] = {TX(8708), Value((a2_79226 + 0.28)), Value(1.9), Value(0.34), f13081((truthy(double(i32(e_79225) & i32(1.0))) ? acc_79216 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_79209, T4_79212)}; invoke(t179623, NM(37), SITE(118370), t179624, uint32_t(5)); }); });
(void)({ const Value t179625 = P14_79213; ({ const Value t179626[] = {TX(8709), Value((a2_79226 + 0.28)), Value(1.4), Value(0.34), f13081((truthy(double(i32(e_79225) & i32(1.0))) ? acc_79216 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_79209, T4_79212)}; invoke(t179625, NM(37), SITE(118371), t179626, uint32_t(5)); }); });
}
} }
if (less(({ const Value t179627[] = {K_79209}; call(G.eve3_2965, undefined, t179627, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t179628[] = {K_79209, P14_79213, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_79216, Value(1.2)}; call(G.tube4_2243, undefined, t179628, uint32_t(5)); });
}
return undefined;
}
// white 99616
Value w13101(const Call& c) { (void)c;     Value e_79283 = c[0]; 
return Value(less(get(e_79283, NM(332), SITE(118447)), Value(0.4), 1));
}
// reset 100361
Value w13146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79426 = c[0]; 
(void)({ const Value t179886 = construct(global(NM(396), SITE(118468)), nullptr, uint32_t(0)); set(self, NM(2507), t179886, SITE(118469)); t179886; });
(void)({ const double t179888 = ({ double t179887 = std::floor((num(s2_79426) / G.STEP9_3188)); (t179887 * G.STEP9_3188); }); set(self, NM(98), Value(t179888), SITE(118470)); t179888; });
Value a2_79427 = ({ const Value t179889 = self; ({ const Value t179890[] = {get(self, NM(98), SITE(118471))}; invoke(t179889, NM(3081), SITE(118472), t179890, uint32_t(1)); }); });
(void)({ const double t179891 = 1.0; set(self, NM(115), Value(t179891), SITE(118473)); t179891; });
(void)({ const double t179892 = 0.0; set(self, NM(235), Value(t179892), SITE(118474)); t179892; });
(void)({ const double t179893 = G.BLOCK2_3189; set(self, NM(112), Value(t179893), SITE(118475)); t179893; });
double N8_79428 = (G.BLOCK2_3189 * 2.0);
(void)({ const Value t179895 = ({ const Value t179894[] = {Value(N8_79428)}; construct(global(NM(424), SITE(118476)), t179894, uint32_t(1)); }); set(self, NM(83), t179895, SITE(118477)); t179895; });
(void)({ const Value t179897 = ({ const Value t179896[] = {Value(N8_79428)}; construct(global(NM(424), SITE(118478)), t179896, uint32_t(1)); }); set(self, NM(623), t179897, SITE(118479)); t179897; });
(void)({ const Value t179899 = ({ const Value t179898[] = {Value(N8_79428)}; construct(global(NM(424), SITE(118480)), t179898, uint32_t(1)); }); set(self, NM(1385), t179899, SITE(118481)); t179899; });
(void)({ const Value t179901 = ({ const Value t179900[] = {Value(N8_79428)}; construct(global(NM(424), SITE(118482)), t179900, uint32_t(1)); }); set(self, NM(988), t179901, SITE(118483)); t179901; });
(void)({ Value t179903 = get(self, NM(1385), SITE(118484)); ({ const Value t179902 = a2_79427; put(t179903, get(self, NM(112), SITE(118485)), t179902); t179902; }); });
return undefined;
}
// sheet 100492
Value w13160(const Call& c) { (void)c;     Value w_79500 = c[0]; Value h4_79501 = c[1]; 
Value k_79502 = ({ const Value t180057 = global(NM(5), SITE(118605)); ({ const Value t180058[] = {TX(18)}; invoke(t180057, NM(39), SITE(118606), t180058, uint32_t(1)); }); });
(void)({ const Value t180059 = w_79500; set(k_79502, NM(27), t180059, SITE(118607)); t180059; });
(void)({ const Value t180060 = h4_79501; set(k_79502, NM(40), t180060, SITE(118608)); t180060; });
return ({ const Value t180061 = k_79502; ({ const Value t180062[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t180061, NM(41), SITE(118609), t180062, uint32_t(2)); }); });
}
// function 101305
Value w13217(const Call& c) { (void)c;   const Value k_79738 = c.fn->held_()[0];  Value v_79739 = c[0]; 
return Value((num(v_79739) * num(k_79738)));
}
// function 101459
Value w13232(const Call& c) { (void)c;   const Value z_79802 = c.fn->held_()[0];  Value i_79803 = c[0]; 
return Value((equal(get(i_79803, NM(85), SITE(119034)), TX(181)) ? less(z_79802, Value((num(get(i_79803, NM(108), SITE(119032))) - 120.0)), 1) : (std::fabs((num(get(i_79803, NM(108), SITE(119033))) - num(z_79802))) < 42.0)));
}
// pick 102788
Value w13293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_80152 = c[0]; 
return element(l_80152, double(i32(({ Value t181001 = ({ const Value t181000 = self; invoke(t181000, NM(126), SITE(119328), nullptr, uint32_t(0)); }); (num(t181001) * num(lengthOf(l_80152, SITE(119329)))); })) | i32(0.0)));
}
// slope 102802
Value w13297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80166 = c[0]; Value X12_80167 = c[1]; Value d0_80168 = c[2]; Value d1_80169 = c[3]; Value y02_80170 = c[4]; Value y12_80171 = c[5]; Value c2_80172 = c[6]; Value t181012 = c[7]; if (t181012.undef()) t181012 = Value(3.0); Value k_80173 = t181012; 
(void)({ const Value t181013 = self; ({ const Value t181014[] = {listed({listed({X02_80166, y02_80170, d0_80168}), listed({X02_80166, y12_80171, d1_80169}), listed({X12_80167, y12_80171, d1_80169}), listed({X12_80167, y02_80170, d0_80168})}), c2_80172, k_80173, Value(1.0)}; invoke(t181013, NM(644), SITE(119335), t181014, uint32_t(4)); }); });
return undefined;
}
// tree 103139
Value w13340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80477 = c[0]; Value d_80478 = c[1]; Value h4_80479 = c[2]; Value t181547 = c[3]; if (t181547.undef()) t181547 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_80480 = t181547; 
(void)({ const Value t181548 = self; ({ const Value t181549[] = {X_80477, d_80478}; invoke(t181548, NM(53), SITE(119607), t181549, uint32_t(2)); }); });
(void)({ const Value t181550 = self; ({ const Value t181551[] = {Value((num(X_80477) - 0.22)), add(X_80477, Value(0.22)), Value((num(d_80478) - 0.2)), add(d_80478, Value(0.2)), Value(0.0), Value((num(h4_80479) * 0.5)), get(G.C2_3308, NM(209), SITE(119608))}; invoke(t181550, NM(82), SITE(119609), t181551, uint32_t(7)); }); });
{ double i_80481 = 0.0;
for (; (i_80481 < 6.0); (i_80481 = (i_80481 + 1.0))) {
{
Value a2_80482 = ({ double t181554 = (((i_80481 / 6.0) * M_PI) * 2.0); add(Value(t181554), ({ const Value t181553 = self; invoke(t181553, NM(126), SITE(119610), nullptr, uint32_t(0)); })); }); double q2_80483 = ((i_80481 == 5.0) ? 0.0 : (0.22 * num(h4_80479))); Value x_80484 = add(X_80477, Value((std::cos(num(a2_80482)) * q2_80483))); double r_80485 = (num(h4_80479) * (0.21 + (0.07 * num(({ const Value t181555 = self; invoke(t181555, NM(126), SITE(119611), nullptr, uint32_t(0)); })))));
(void)({ const Value t181556 = self; ({ const Value t181557[] = {x_80484, Value(({ double t181559 = (num(h4_80479) * (0.62 + (0.16 * num(({ const Value t181558 = self; invoke(t181558, NM(126), SITE(119612), nullptr, uint32_t(0)); }))))); (t181559 + ((i_80481 == 5.0) ? (num(h4_80479) * 0.1) : 0.0)); })), add(d_80478, Value(((std::sin(num(a2_80482)) * q2_80483) * 0.7))), Value(r_80485), ({ const Value t181560[] = {c2_80480, Value((0.78 + (0.3 * num(({ const Value t181561 = self; invoke(t181561, NM(126), SITE(119613), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t181560, uint32_t(2)); })}; invoke(t181556, NM(709), SITE(119614), t181557, uint32_t(5)); }); });
}
} }
return undefined;
}
// ladder 103353
Value w13353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80621 = c[0]; Value d_80622 = c[1]; Value h4_80623 = c[2]; Value t181903 = c[3]; if (t181903.undef()) t181903 = add(d_80622, Value(0.7)); Value D9_80624 = t181903; 
for (Walk t181904(listed({Value(0.0), Value(0.42)})); t181904.next();) { Value e_80625 = t181904.now();
(void)({ const Value t181905 = self; ({ const Value t181906[] = {add(X_80621, e_80625), Value(0.0), d_80622, add(add(X_80621, e_80625), Value(0.12)), h4_80623, D9_80624, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t181905, NM(576), SITE(119756), t181906, uint32_t(8)); }); });
}
{ double i_80626 = 1.0;
for (; ({ double t181908 = i_80626; (t181908 < (num(h4_80623) / 0.32)); }); (i_80626 = (i_80626 + 1.0))) {
{
double u_80627 = ((i_80626 * 0.32) / num(h4_80623));
(void)({ const Value t181909 = self; ({ const Value t181910[] = {add(X_80621, Value((u_80627 * 0.12))), Value((i_80626 * 0.32)), Value((num(add(d_80622, Value(((num(D9_80624) - num(d_80622)) * u_80627)))) - 0.02)), add(add(X_80621, Value(0.42)), Value((u_80627 * 0.12))), Value((i_80626 * 0.32)), Value((num(add(d_80622, Value(((num(D9_80624) - num(d_80622)) * u_80627)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t181909, NM(576), SITE(119757), t181910, uint32_t(8)); }); });
}
} }
return undefined;
}
// coat2 104968
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value w_81242 = c[0]; Value a2_81243 = c[1]; Value b_81244 = c[2]; 
if (truthy(get(w_81242, NM(92), SITE(120677)))) {
{
Value t2_81251 = ({ const Value t183766 = get(({ const Value t183765[] = {w_81242}; call(G.siteOf_3331, undefined, t183765, uint32_t(1)); }), NM(291), SITE(120678)); truthy(t183766) ? t183766 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t183767 = array(2); spread(t183767, t2_81251); t183767->push(Value(250.0)); const Value t183767r = call(G.four_3340, undefined, t183767->a, uint32_t(t183767->n)); keep(t183767); t183767r; }), ({ Arr* t183768 = array(2); spread(t183768, t2_81251); t183768->push(Value(100.0)); const Value t183768r = call(G.four_3340, undefined, t183768->a, uint32_t(t183768->n)); keep(t183768); t183768r; }), ({ const Value t183769[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_3340, undefined, t183769, uint32_t(4)); })});
}
}
Value A3_81245 = ({ const Value t183770[] = {w_81242}; call(G.ageOf_1365, undefined, t183770, uint32_t(1)); }); double m3_81246 = (num(add(a2_81243, b_81244)) / 2.0); Value k_81247 = ({ const Value t183771 = A3_81245; ({ const Value t183772[] = {Value(m3_81246)}; invoke(t183771, NM(91), SITE(120679), t183772, uint32_t(1)); }); }); Value t_81248 = (less(get(({ const Value t183775 = w_81242; ({ const Value t183776[] = {Value(m3_81246)}; invoke(t183775, NM(116), SITE(120681), t183776, uint32_t(1)); }); }), NM(505), SITE(120682)), Value(0.5), 1) ? ({ const Value t183773 = A3_81245; ({ const Value t183774[] = {Value(m3_81246), Value((-1.0))}; invoke(t183773, NM(91), SITE(120680), t183774, uint32_t(2)); }); }) : k_81247); Value s2_81249 = ({ const Value t183779 = ({ const Value t183777 = A3_81245; ({ const Value t183778[] = {a2_81243, b_81244}; invoke(t183777, NM(1293), SITE(120683), t183778, uint32_t(2)); }); }); ({ const Value t183780[] = {Value(function(w13461, "", 1, {}, 2))}; invoke(t183779, NM(355), SITE(120684), t183780, uint32_t(1)); }); }); Value f3_81250 = (truthy(s2_81249) ? get(s2_81249, NM(181), SITE(120685)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t183781 = array(2); spread(t183781, get(k_81247, NM(291), SITE(120686))); t183781->push(Value((250.0 * num(get(k_81247, NM(267), SITE(120687)))))); const Value t183781r = call(G.four_3340, undefined, t183781->a, uint32_t(t183781->n)); keep(t183781); t183781r; }), ({ Arr* t183782 = array(2); spread(t183782, get(t_81248, NM(291), SITE(120688))); t183782->push(Value((160.0 * num(get(k_81247, NM(539), SITE(120689)))))); const Value t183782r = call(G.four_3340, undefined, t183782->a, uint32_t(t183782->n)); keep(t183782); t183782r; }), ({ const Value t183783[] = {Value((128.0 * num(element(f3_81250, 0.0)))), Value((128.0 * num(element(f3_81250, 1.0)))), Value((128.0 * num(element(f3_81250, 2.0)))), Value((truthy(s2_81249) ? 200.0 : 0.0))}; call(G.four_3340, undefined, t183783, uint32_t(4)); })});
}
// function 105931
Value w13555(const Call& c) { (void)c;     Value p_81703 = c[0]; Value q2_81704 = c[1]; 
return Value(({ Value t184544 = get(p_81703, NM(95), SITE(121315)); (num(t184544) - num(get(q2_81704, NM(95), SITE(121316)))); }));
}
// function 106185
Value w13615(const Call& c) { (void)c;     Value f3_82037 = c[0]; 
return add(get(f3_82037, NM(1678), SITE(121548)), Value(0.5));
}
// U2 106337
Value f13652(Value v_82255) { 
return listed({element(v_82255, 0.0), add(element(v_82255, 1.0), Value(1.4)), element(v_82255, 2.0)});
}
// o 106436
Value w13677(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82374 = c.fn->held_()[0]; const Value z_82376 = c.fn->held_()[1];  Value f3_82390 = c[0]; 
return ({ const Value t185554 = self; ({ const Value t185555[] = {get(Q2_82374, NM(84), SITE(121823)), f3_82390, z_82376}; invoke(t185554, NM(394), SITE(121824), t185555, uint32_t(3)); }); });
}
// dark3 107529
Value w13825(const Call& c) { (void)c;     Value c2_83063 = c[0]; Value k_83064 = c[1]; 
return ({ const Value t186521 = c2_83063; ({ const Value t186522[] = {Value(function(w13826, "", 1, {k_83064}, 2))}; invoke(t186521, NM(16), SITE(122680), t186522, uint32_t(1)); }); });
}
// sheet4 108030
Value w13829(const Call& c) { Globals& G = *now_; (void)c;     Value w_83076 = c[0]; Value h4_83077 = c[1]; 
double W8_83078 = Jmax(64.0, (std::ceil((num(w_83076) / 64.0)) * 64.0)); double H6_83079 = Jmax(64.0, (std::ceil((num(h4_83077) / 64.0)) * 64.0)); double k_83080 = ((W8_83078 * 4096.0) + H6_83079);
Value c2_83081 = ({ const Value t186545 = G.scratch_3437; ({ const Value t186546[] = {Value(k_83080)}; invoke(t186545, NM(176), SITE(122681), t186546, uint32_t(1)); }); });
if (!truthy(c2_83081)) {
{
Value e_83082 = ({ const Value t186547 = global(NM(5), SITE(122682)); ({ const Value t186548[] = {TX(18)}; invoke(t186547, NM(39), SITE(122683), t186548, uint32_t(1)); }); });
(void)({ const double t186549 = W8_83078; set(e_83082, NM(27), Value(t186549), SITE(122684)); t186549; });
(void)({ const double t186550 = H6_83079; set(e_83082, NM(40), Value(t186550), SITE(122685)); t186550; });
(void)({ const Value t186551 = G.scratch_3437; ({ const Value t186552[] = {Value(k_83080), (c2_83081 = ({ const Value t186553 = e_83082; ({ const Value t186554[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t186553, NM(41), SITE(122686), t186554, uint32_t(2)); }); }))}; invoke(t186551, NM(179), SITE(122687), t186552, uint32_t(2)); }); });
}
}
return c2_83081;
}
// lowOf 110550
Value w13961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83473 = c[0]; 
Value M7_83474 = ({ const Value t187552 = self; Value t187551 = get(t187552, NM(1253), SITE(123434)); if (t187551.none()) { t187551 = construct(global(NM(396), SITE(123436)), nullptr, uint32_t(0)); set(t187552, NM(1253), t187551, SITE(123435)); } t187551; });
Value v_83475 = ({ const Value t187553 = M7_83474; ({ const Value t187554[] = {s2_83473}; invoke(t187553, NM(176), SITE(123437), t187554, uint32_t(1)); }); });
if (({ Value t187555 = v_83475; equal(t187555, ({ 0.0; undefined; })); })) {
{
(void)(v_83475 = Value(1000000000.0));
{ double e_83476 = (-2400.0);
for (; (e_83476 <= 6400.0); (void)(e_83476 = (e_83476 + 400.0))) {
(void)(v_83475 = Value(({ Value t187559 = v_83475; Jmin(num(t187559), num(({ const Value t187557 = get(self, NM(4), SITE(123438)); ({ const Value t187558[] = {add(s2_83473, Value(e_83476))}; invoke(t187557, NM(40), SITE(123439), t187558, uint32_t(1)); }); }))); })));
} }
(void)(v_83475 = Value((num(v_83475) - 40.0)));
if (less(get(M7_83474, NM(177), SITE(123440)), Value(600.0), 1)) {
(void)({ const Value t187560 = M7_83474; invoke(t187560, NM(178), SITE(123441), nullptr, uint32_t(0)); });
}
(void)({ const Value t187561 = M7_83474; ({ const Value t187562[] = {s2_83473, v_83475}; invoke(t187561, NM(179), SITE(123442), t187562, uint32_t(2)); }); });
}
}
return v_83475;
}
// G16 110823
Value f14009(Value q3_83790, Value up6_83779, Value LG_83680, Box* i_83756, Value lp_83780, Value at14_83683, double o_83781, Value oy_83663) { 
Value p_83791 = (equal(q3_83790, up6_83779) ? (truthy(get(element(LG_83680, i_83756->v), NM(1781), SITE(124187))) ? element(LG_83680, i_83756->v) : element(LG_83680, add(i_83756->v, Value(1.0)))) : lp_83780);
return f14000(p_83791, Value(o_83781), Value((num(get(p_83791, NM(200), SITE(124188))) - 0.6)), oy_83663);
}
// W8 110915
Value f14028(Value e_83852, Value a2_83845, Value b_83846) { 
return listed({Value(({ double t188378 = Jmod(num(get(a2_83845, NM(77), SITE(124234))), 4000.0); (t188378 + (equal(e_83852, b_83846) ? ({ Value t188377 = get(b_83846, NM(77), SITE(124235)); (num(t188377) - num(get(a2_83845, NM(77), SITE(124236)))); }) : 0.0)); })), Value((equal(e_83852, b_83846) ? (0.5 * num(get(b_83846, NM(768), SITE(124237)))) : (0.5 * num(get(a2_83845, NM(768), SITE(124238))))))});
}
// function 110944
Value w14037(const Call& c) { (void)c;   const Value tun_83672 = c.fn->held_()[0]; const Value bri_83673 = c.fn->held_()[1]; const Value town2_83674 = c.fn->held_()[2]; const Value stops2_83675 = c.fn->held_()[3];  Value X2_83876 = c[0]; Value r_83877 = c[1]; 
return Value((((!truthy(({ const Value t188386 = tun_83672; ({ const Value t188387[] = {Value(function(w14038, "", 1, {X2_83876, r_83877}, 2))}; invoke(t188386, NM(55), SITE(124245), t188387, uint32_t(1)); }); })) && !truthy(({ const Value t188388 = bri_83673; ({ const Value t188389[] = {Value(function(w14039, "", 1, {X2_83876, r_83877}, 2))}; invoke(t188388, NM(55), SITE(124246), t188389, uint32_t(1)); }); }))) && !truthy(({ const Value t188390 = town2_83674; ({ const Value t188391[] = {Value(function(w14040, "", 1, {X2_83876, r_83877}, 2))}; invoke(t188390, NM(55), SITE(124247), t188391, uint32_t(1)); }); }))) && !truthy(({ const Value t188392 = stops2_83675; ({ const Value t188393[] = {Value(function(w14041, "", 1, {X2_83876, r_83877}, 2))}; invoke(t188392, NM(55), SITE(124248), t188393, uint32_t(1)); }); }))));
}
// function 111230
Value w14105(const Call& c) { (void)c;     Value i_84181 = c[0]; 
return Value(equal(get(i_84181, NM(56), SITE(124747)), TX(56)));
}
// wooded 111361
Value w14132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84341 = c[0]; Value S03_84342 = c[1]; Value S110_84343 = c[2]; Value tun_84344 = c[3]; Value all6_84345 = c[4]; Value RGN_84346 = c[5]; Value rl2_84347 = c[6]; 
Value w_84348 = get(self, NM(4), SITE(124921)); Value st4_84349 = get(self, NM(121), SITE(124922)); Value sd_84350 = get(w_84348, NM(106), SITE(124923)); Value g_84351 = ({ const Value t189204 = st4_84349; ({ const Value t189205[] = {Value(9.0), add(S03_84342, Value(50.0))}; invoke(t189204, NM(3190), SITE(124924), t189205, uint32_t(2)); }); });
if (!truthy(g_84351)) {
return undefined;
}
bool cedar_84352 = equal(get(get(w_84348, NM(78), SITE(124925)), NM(49), SITE(124926)), TX(653)); bool green4_84353 = (equal(get(get(w_84348, NM(78), SITE(124927)), NM(49), SITE(124928)), TX(42)) || equal(get(get(w_84348, NM(78), SITE(124929)), NM(49), SITE(124930)), TX(35))); Value thick_84354 = (cedar_84352 ? Value(0.85) : (green4_84353 ? Value((0.3 + (0.5 * num(({ const Value t189206[] = {({ const Value t189207[] = {add(S03_84342, Value(50.0))}; call(RGN_84346, undefined, t189207, uint32_t(1)); })}; call(G.clamp4_222, undefined, t189206, uint32_t(1)); }))))) : ({ const Value t189208[] = {Value((0.05 + (num(({ const Value t189209[] = {add(S03_84342, Value(50.0))}; call(RGN_84346, undefined, t189209, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_222, undefined, t189208, uint32_t(3)); })));
for (Walk t189210(tun_84344); t189210.next();) { Value t_84355 = t189210.now();
{ Box* i_84356 = box(Value(std::ceil((({ double t189212 = Jmax(num(S03_84342), (num(get(t_84355, NM(77), SITE(124931))) - 12.0)); (t189212 - num(get(t_84355, NM(77), SITE(124932)))); }) / 8.0))));
for (bool t189211 = false;; t189211 = true) { if (t189211) { i_84356 = box(i_84356->v); (i_84356->v = Value((num(i_84356->v) + 1.0)));
 } if (!({ Value t189214 = ({ Value t189213 = get(t_84355, NM(77), SITE(124933)); add(t189213, Value((num(i_84356->v) * 8.0))); }); less(t189214, Value(Jmin(num(S110_84343), num(add(get(t_84355, NM(75), SITE(124934)), Value(12.0))))), 0); })) break;
{ Box* k_84357 = box(Value((-15.0)));
for (bool t189215 = false;; t189215 = true) { if (t189215) { k_84357 = box(k_84357->v); (k_84357->v = Value((num(k_84357->v) + 1.0)));
 } if (!less(k_84357->v, Value(15.0), 2)) break;
{
Value X_84359 = ({ Value t189217 = get(t_84355, NM(77), SITE(124935)); add(t189217, Value((num(({ Value t189216 = i_84356->v; add(t189216, Value((0.8 * (num(f14133(0.0, sd_84350, i_84356, k_84357, t_84355)) - 0.5)))); })) * 8.0))); }); double lat2_84360 = ((num(({ Value t189218 = k_84357->v; add(t189218, Value((0.8 * (num(f14133(1.0, sd_84350, i_84356, k_84357, t_84355)) - 0.5)))); })) * 10.5) - 3.0); double side7_84361 = ((lat2_84360 < 0.0) ? (-1.0) : 1.0);
if (((less(X_84359, S03_84342, 0) || less(X_84359, S110_84343, 3)) || less(({ const Value t189219 = get(out10_84341, NM(3191), SITE(124936)); truthy(t189219) ? t189219 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_84362 = ({ double t189220 = (num(X_84359) - num(get(t_84355, NM(77), SITE(124937)))); Jmin(t189220, (num(get(t_84355, NM(75), SITE(124938))) - num(X_84359))); });
if (((e_84362 > 170.0) || ({ Value t189222 = f14133(2.0, sd_84350, i_84356, k_84357, t_84355); less(t189222, Value((num(thick_84354) * (0.55 + (0.9 * num(({ const Value t189221[] = {sd_84350, Value(1230.0), Value(((num(X_84359) / 40.0) + (lat2_84360 / 55.0)))}; call(G.noise_227, undefined, t189221, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_84363 = ({ const Value t189223 = self; ({ const Value t189224[] = {X_84359, out10_84341}; invoke(t189223, NM(173), SITE(124939), t189224, uint32_t(2)); }); }); Value edge5_84364 = ((side7_84361 < 0.0) ? get(p_84363, NM(1665), SITE(124940)) : get(p_84363, NM(1666), SITE(124941))); double o_84365 = std::fabs(lat2_84360);
if (truthy(({ const bool t189228 = ((less(Value(o_84365), add(edge5_84364, Value(7.0)), 0) && (e_84362 < 7.0)) || ((e_84362 < 1.0) && less(Value(o_84365), add(edge5_84364, Value(12.0)), 0))); t189228 ? Value(t189228) : ({ const Value t189227 = lengthOf(rl2_84347, SITE(124942)); !truthy(t189227) ? t189227 : Value(less(({ const Value t189225 = get(self, NM(1067), SITE(124943)); ({ const Value t189226[] = {rl2_84347, X_84359, Value((30.0 - lat2_84360))}; invoke(t189225, NM(178), SITE(124944), t189226, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_84366 = ({ Value t189233 = (less(Value(o_84365), add(edge5_84364, Value(0.6)), 0) ? ({ const Value t189229 = self; ({ const Value t189230[] = {p_84363, X_84359}; invoke(t189229, NM(479), SITE(124945), t189230, uint32_t(2)); }); }) : ({ const Value t189231 = self; ({ const Value t189232[] = {p_84363, Value(side7_84361), Value(o_84365), X_84359}; invoke(t189231, NM(1166), SITE(124946), t189232, uint32_t(4)); }); })); (num(t189233) - (less(Value(o_84365), add(edge5_84364, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_84366), add(get(p_84363, NM(200), SITE(124947)), Value(2.0)), 0) || ((side7_84361 < 0.0) && !equal(({ const Value t189234 = self; ({ const Value t189235[] = {X_84359, ({ const Value t189236 = self; ({ const Value t189237[] = {p_84363, Value(lat2_84360)}; invoke(t189236, NM(3098), SITE(124948), t189237, uint32_t(2)); }); }), Value(h4_84366)}; invoke(t189234, NM(1472), SITE(124949), t189235, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_84367 = less(f14133(4.0, sd_84350, i_84356, k_84357, t_84355), Value(0.4), 0); Value q0_84368 = (cedar_84352 ? made(SHAPE(2015), {(leafy_84367 ? (less(f14133(5.0, sd_84350, i_84356, k_84357, t_84355), Value(0.7), 0) ? TX(8547) : TX(2260)) : TX(2330)), f14133(6.0, sd_84350, i_84356, k_84357, t_84355), Value(double(i32(num(k_84357->v)) & i32(1.0))), Value((leafy_84367 ? (9.0 + (5.0 * num(f14133(7.0, sd_84350, i_84356, k_84357, t_84355)))) : (14.0 + (7.0 * num(f14133(7.0, sd_84350, i_84356, k_84357, t_84355))))))}) : ({ const Value t189243 = ({ const Value t189238[] = {Value(({ double t189239 = Jround((num(X_84359) / 9.0)); (t189239 + (num(k_84357->v) * 31.0)); }))}; call(g_84351, undefined, t189238, uint32_t(1)); }); truthy(t189243) ? t189243 : ({ const bool t189242 = green4_84353; !t189242 ? Value(t189242) : ({ const Value t189240[] = {Value((({ double t189241 = Jround((num(X_84359) / 9.0)); (t189241 + (num(k_84357->v) * 31.0)); }) + 977.0))}; call(g_84351, undefined, t189240, uint32_t(1)); }); }); }));
if (!truthy(q0_84368)) {
continue;
}
Value q2_84369 = ({ const Value t189244 = st4_84349; ({ const Value t189245[] = {get(q0_84368, NM(64), SITE(124950)), Value(std::floor((num(get(q0_84368, NM(919), SITE(124951))) * 4.0))), Value(double(i32(num(get(q0_84368, NM(356), SITE(124952)))) & i32(1.0))), ({ Value t189247 = (less(get(self, NM(332), SITE(124953)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189247, ({ const Value t189246 = get(st4_84349, NM(1346), SITE(124954)); truthy(t189246) ? t189246 : TX(2); })); })}; invoke(t189244, NM(261), SITE(124955), t189245, uint32_t(4)); }); }); double T4_84370 = ({ Value t189248 = get(q0_84368, NM(428), SITE(124956)); (num(t189248) * (0.75 + (0.4 * num(f14133(3.0, sd_84350, i_84356, k_84357, t_84355))))); }); double half5_84371 = ((T4_84370 * 0.5) / num(get(q2_84369, NM(177), SITE(124957)))); Value lb_84372 = ({ const Value t189249[] = {p_84363, Value(lat2_84360)}; call(G.bow2_3193, undefined, t189249, uint32_t(2)); }); Value x_84373 = ({ Value t189250 = get(p_84363, NM(7), SITE(124958)); add(t189250, Value((num(get(p_84363, NM(128), SITE(124959))) * num(lb_84372)))); }); Value z_84374 = ({ Value t189251 = get(p_84363, NM(108), SITE(124960)); add(t189251, Value((num(get(p_84363, NM(115), SITE(124961))) * num(lb_84372)))); }); double y02_84375 = (({ double t189252 = (h4_84366 - num(get(out10_84341, NM(8), SITE(124962)))); (t189252 - ((T4_84370 * 0.06) / num(get(q2_84369, NM(177), SITE(124963))))); }) - 0.3); double y12_84376 = (y02_84375 + (T4_84370 / num(get(q2_84369, NM(177), SITE(124964))))); Value u0_84377 = add(get(q2_84369, NM(853), SITE(124965)), Value(0.001)); Value u1_84378 = add(get(q2_84369, NM(853), SITE(124966)), Value(0.124)); Value v0_84379 = add(get(q2_84369, NM(167), SITE(124967)), Value(0.124)); Value v1_84380 = add(get(q2_84369, NM(167), SITE(124968)), Value(0.001)); Value a2_84381 = listed({Value((num(x_84373) - (num(get(p_84363, NM(128), SITE(124969))) * half5_84371))), Value(y02_84375), Value((num(z_84374) - (num(get(p_84363, NM(115), SITE(124970))) * half5_84371)))}); Value b_84382 = listed({add(x_84373, Value((num(get(p_84363, NM(128), SITE(124971))) * half5_84371))), Value(y02_84375), add(z_84374, Value((num(get(p_84363, NM(115), SITE(124972))) * half5_84371)))});
(void)({ const Value t189254 = add(({ const Value t189253 = get(out10_84341, NM(3191), SITE(124973)); truthy(t189253) ? t189253 : Value(0.0); }), Value(1.0)); set(out10_84341, NM(3191), t189254, SITE(124974)); t189254; });
(void)({ const Value t189255 = all6_84345; ({ const Value t189256[] = {listed({X_84359, ({ Arr* t189257 = array(24); spread(t189257, a2_84381); t189257->push(u0_84377); t189257->push(v0_84379); spread(t189257, b_84382); t189257->push(u1_84378); t189257->push(v0_84379); t189257->push(element(b_84382, 0.0)); t189257->push(Value(y12_84376)); t189257->push(element(b_84382, 2.0)); t189257->push(u1_84378); t189257->push(v1_84380); spread(t189257, a2_84381); t189257->push(u0_84377); t189257->push(v0_84379); t189257->push(element(b_84382, 0.0)); t189257->push(Value(y12_84376)); t189257->push(element(b_84382, 2.0)); t189257->push(u1_84378); t189257->push(v1_84380); t189257->push(element(a2_84381, 0.0)); t189257->push(Value(y12_84376)); t189257->push(element(a2_84381, 2.0)); t189257->push(u0_84377); t189257->push(v1_84380); Value{t189257}; })})}; invoke(t189255, NM(2), SITE(124975), t189256, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// at14 111962
Value w14208(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_84935 = num(c.fn->held_()[0]); const Value i_84918 = c.fn->held_()[1]; const double ca_84925 = num(c.fn->held_()[2]); const Value out10_84919 = c.fn->held_()[3]; const Value o_84937 = c.fn->held_()[4]; const double sa_84926 = num(c.fn->held_()[5]); const Value p_84936 = c.fn->held_()[6]; const Value down5_84939 = c.fn->held_()[7]; const double rise_84938 = num(c.fn->held_()[8]);  Value x_84947 = c[0]; Value e_84948 = c[1]; 
Value q2_84949 = ({ const Value t190443 = self; ({ const Value t190444[] = {Value((X_84935 - ((num(get(i_84918, NM(84), SITE(126351))) * num(x_84947)) * ca_84925))), out10_84919}; invoke(t190443, NM(173), SITE(126352), t190444, uint32_t(2)); }); }); Value l_84950 = ({ const Value t190445[] = {q2_84949, add(o_84937, Value((num(x_84947) * sa_84926)))}; call(G.bow2_3193, undefined, t190445, uint32_t(2)); });
(void)({ const Value t190450 = ({ Value t190449 = ({ const Value t190446 = self; ({ const Value t190447[] = {q2_84949, add(o_84937, Value((num(x_84947) * sa_84926)))}; invoke(t190446, NM(2169), SITE(126353), t190447, uint32_t(2)); }); }); add(t190449, Value(Jmin(0.0, ({ Value t190448 = get(q2_84949, NM(200), SITE(126354)); (num(t190448) - num(get(p_84936, NM(200), SITE(126355)))); })))); }); put(down5_84939, e_84948, t190450); t190450; });
return listed({({ Value t190451 = get(q2_84949, NM(7), SITE(126356)); add(t190451, Value((num(get(q2_84949, NM(128), SITE(126357))) * num(l_84950)))); }), Value((({ double t190452 = (num(get(p_84936, NM(200), SITE(126358))) - 0.12); (t190452 - num(get(out10_84919, NM(8), SITE(126359)))); }) - rise_84938)), ({ Value t190453 = get(q2_84949, NM(108), SITE(126360)); add(t190453, Value((num(get(q2_84949, NM(115), SITE(126361))) * num(l_84950)))); })});
}
// lat2 111979
Value f14210(Value e_84971, Value i_84958, Value off3_84965) { 
return (less(get(i_84958, NM(84), SITE(126427)), Value(0.0), 0) ? Value(((-num(get(e_84971, NM(1665), SITE(126425)))) - num(off3_84965))) : add(get(e_84971, NM(1666), SITE(126426)), off3_84965));
}
// line4 112957
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value l_85403 = c[0]; Value x_85404 = c[1]; 
if (less(x_85404, element(element(l_85403, 0.0), 0.0), 2)) {
return element(element(l_85403, 0.0), 1.0);
}
{ double i_85405 = 1.0;
for (; ({ double t191614 = i_85405; less(Value(t191614), lengthOf(l_85403, SITE(127483)), 0); }); (i_85405 = (i_85405 + 1.0))) {
if (less(x_85404, element(element(l_85403, i_85405), 0.0), 2)) {
return ({ const Value t191615[] = {element(element(l_85403, (i_85405 - 1.0)), 1.0), element(element(l_85403, i_85405), 1.0), Value(({ double t191617 = (num(x_85404) - num(element(element(l_85403, (i_85405 - 1.0)), 0.0))); (t191617 / Jmax(0.000001, ({ Value t191616 = element(element(l_85403, i_85405), 0.0); (num(t191616) - num(element(element(l_85403, (i_85405 - 1.0)), 0.0))); }))); }))}; call(G.mix3_223, undefined, t191615, uint32_t(3)); });
}
} }
return element(({ const Value t191618 = l_85403; ({ const Value t191619[] = {Value((-1.0))}; invoke(t191618, NM(53), SITE(127484), t191619, uint32_t(1)); }); }), 1.0);
}
// N4 113891
Value w14311(const Call& c) { (void)c;     Value v_85439 = c[0]; 
return Value(num(({ const Value t191649 = v_85439; ({ const Value t191650[] = {Value(2.0)}; invoke(t191649, NM(174), SITE(127504), t191650, uint32_t(1)); }); })));
}
// back 114811
Value w14388(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85671 = c[0]; 
for (Walk t192418(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t192418.next();) { const Value t192419 = listOf(t192418.now()); Value y_85672 = element(t192419, 0.0); Value x_85673 = element(t192419, 1.0);
(void)({ const Value t192420 = P14_85671; ({ const Value t192421[] = {({ const Value t192422[] = {Value((num(x_85673) - 4.0)), y_85672, add(x_85673, Value(3.0)), add(y_85672, Value(6.0)), Value(1.4)}; call(G.bx_3628, undefined, t192422, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192420, NM(96), SITE(127729), t192421, uint32_t(3)); }); });
}
(void)({ const Value t192423 = P14_85671; ({ const Value t192424[] = {TX(8887), Value(0.9), TX(2505), Value(0.9)}; invoke(t192423, NM(183), SITE(127730), t192424, uint32_t(4)); }); });
(void)({ const Value t192425 = P14_85671; ({ const Value t192426[] = {TX(8888), Value(0.6), TX(2505), Value(0.7)}; invoke(t192425, NM(1805), SITE(127731), t192426, uint32_t(4)); }); });
(void)({ const Value t192427[] = {P14_85671, ({ const Value t192428[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_3627, undefined, t192428, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_3670, undefined, t192427, uint32_t(4)); });
(void)({ const Value t192429[] = {P14_85671, Value(36.0), Value(57.0), TX(2510), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_6676, undefined, t192429, uint32_t(7)); });
(void)({ const Value t192430 = P14_85671; ({ const Value t192431[] = {({ const Value t192432[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx_3628, undefined, t192432, uint32_t(5)); }), TX(1424)}; invoke(t192430, NM(181), SITE(127732), t192431, uint32_t(2)); }); });
(void)({ const Value t192433[] = {P14_85671, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(8889), Value(true), Value(1.6)}; call(G.lam_6673, undefined, t192433, uint32_t(5)); });
(void)({ const Value t192434 = P14_85671; ({ const Value t192435[] = {({ const Value t192436[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx_3628, undefined, t192436, uint32_t(5)); }), TX(2510)}; invoke(t192434, NM(181), SITE(127733), t192435, uint32_t(2)); }); });
(void)({ const Value t192437 = P14_85671; ({ const Value t192438[] = {({ const Value t192439[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx_3628, undefined, t192439, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t192437, NM(181), SITE(127734), t192438, uint32_t(3)); }); });
(void)({ const Value t192440[] = {P14_85671, Value(95.0), TX(1830), Value((-30.0))}; call(G.plate4_6677, undefined, t192440, uint32_t(4)); });
(void)({ const Value t192441 = P14_85671; ({ const Value t192442[] = {TX(1421), ({ const Value t192443[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx_3628, undefined, t192443, uint32_t(5)); })}; invoke(t192441, NM(257), SITE(127735), t192442, uint32_t(2)); }); });
(void)({ const Value t192444[] = {P14_85671, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_3643, undefined, t192444, uint32_t(4)); });
return undefined;
}
// back 115671
Value w14448(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85815 = c[0]; 
Value g_85816 = ({ const Value t193483[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t193483, uint32_t(7)); });
(void)({ const Value t193484[] = {P14_85815, g_85816, Value(222.0), Value(294.0), Value(3.0)}; call(G.one6_3671, undefined, t193484, uint32_t(5)); });
(void)({ const Value t193485 = P14_85815; ({ const Value t193486[] = {TX(8948), Value(2.0), TX(1424), Value(0.9)}; invoke(t193485, NM(183), SITE(128020), t193486, uint32_t(4)); }); });
(void)({ const Value t193487[] = {P14_85815, g_85816, Value(function(w14449, "", 0, {P14_85815}, 2))}; call(G.inside9_3635, undefined, t193487, uint32_t(3)); });
(void)({ const Value t193488 = P14_85815; ({ const Value t193489[] = {({ const Value t193490[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3628, undefined, t193490, uint32_t(5)); }), Value(0.9), TX(2505), Value(0.7)}; invoke(t193488, NM(183), SITE(128021), t193489, uint32_t(4)); }); });
(void)({ const Value t193491[] = {P14_85815, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents2_3691, undefined, t193491, uint32_t(6)); });
(void)({ const Value t193492[] = {P14_85815, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents2_3691, undefined, t193492, uint32_t(6)); });
(void)({ const Value t193493 = P14_85815; ({ const Value t193494[] = {TX(8949), Value(0.5), TX(2505), Value(0.5)}; invoke(t193493, NM(183), SITE(128022), t193494, uint32_t(4)); }); });
(void)({ const Value t193495[] = {P14_85815, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(8922), Value(true), Value(1.4), TX(2510)}; call(G.lam_6673, undefined, t193495, uint32_t(6)); });
(void)({ const Value t193496[] = {P14_85815, Value(54.0), Value(74.0), TX(2510), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_6676, undefined, t193496, uint32_t(7)); });
(void)({ const Value t193497[] = {P14_85815, Value(122.0), TX(1830)}; call(G.plate4_6677, undefined, t193497, uint32_t(3)); });
(void)({ const Value t193498 = P14_85815; ({ const Value t193499[] = {({ const Value t193500[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3628, undefined, t193500, uint32_t(5)); }), TX(45)}; invoke(t193498, NM(96), SITE(128023), t193499, uint32_t(2)); }); });
(void)({ const Value t193501[] = {P14_85815, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3672, undefined, t193501, uint32_t(6)); });
(void)({ const Value t193502[] = {P14_85815, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3643, undefined, t193502, uint32_t(4)); });
return undefined;
}
// trailer 116141
Value w14488(const Call& c) { Globals& G = *now_; (void)c;     Value q2_85886 = c[0]; 
return f4579(({ Obj* t193963 = object(8); t193963->put(NM(135), Value(0.2)); t193963->put(NM(445), G.BOX5_3650); t193963->put(NM(122), G.ART2_3708); t193963->put(NM(655), Value(260.0)); t193963->put(NM(423), Value(80.0)); t193963->put(NM(1290), Value(26.0)); t193963->put(NM(532), Value(function(w14489, "nose", 1, {q2_85886}, 0))); copyInto(t193963, q2_85886); Value{t193963}; }));
}
// nose 118561
Value w14666(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86356 = c[0]; 
(void)({ const Value t196665[] = {P14_86356, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_3750, undefined, t196665, uint32_t(5)); });
(void)({ Value t196666 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4585(P14_86356, t196666, TX(12), made(SHAPE(665), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_86357 = ({ const Value t196667[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_3630, undefined, t196667, uint32_t(5)); });
(void)({ const Value t196668 = P14_86356; ({ const Value t196669[] = {d_86357, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196668, NM(181), SITE(129018), t196669, uint32_t(2)); }); });
(void)({ const Value t196670[] = {P14_86356, TX(180), ({ const Value t196671[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3628, undefined, t196671, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196670, uint32_t(3)); });
(void)({ const Value t196672[] = {P14_86356, TX(1857), ({ const Value t196673[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3628, undefined, t196673, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196672, uint32_t(3)); });
(void)({ const Value t196674[] = {P14_86356, Value(66.0), Value(96.0), TX(2532), Value(125.0), Value(118.0)}; call(G.bump2_6676, undefined, t196674, uint32_t(6)); });
(void)({ const Value t196675 = P14_86356; ({ const Value t196676[] = {({ const Value t196677[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3628, undefined, t196677, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t196675, NM(181), SITE(129019), t196676, uint32_t(3)); }); });
(void)({ const Value t196678 = P14_86356; ({ const Value t196679[] = {({ const Value t196680[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3628, undefined, t196680, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t196678, NM(181), SITE(129020), t196679, uint32_t(3)); }); });
return undefined;
}
// round10 118944
Value w14713(const Call& c) { (void)c;     Value P14_86444 = c[0]; Value d_86445 = c[1]; Value w_86446 = c[2]; Value top2_86447 = c[3]; Value t197042 = c[4]; if (t197042.undef()) t197042 = Value(14.0); Value low9_86448 = t197042; Value t197043 = c[5]; if (t197043.undef()) t197043 = Value(62.0); Value belt2_86449 = t197043; 
(void)({ const Value t197044 = P14_86444; ({ const Value t197045[] = {d_86445, low9_86448, belt2_86449, listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t197044, NM(236), SITE(129129), t197045, uint32_t(4)); }); });
(void)({ const Value t197046 = P14_86444; ({ const Value t197047[] = {d_86445, Value(((-num(w_86446)) / 2.0)), Value((num(w_86446) / 2.0)), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.05), TX(1766), Value(0.42)}), listed({Value(0.16), TX(1766), Value(0.0)}), listed({Value(0.84), TX(1766), Value(0.0)}), listed({Value(0.95), TX(1766), Value(0.42)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t197046, NM(1804), SITE(129130), t197047, uint32_t(4)); }); });
(void)({ const Value t197048 = P14_86444; ({ const Value t197049[] = {d_86445, belt2_86449, top2_86447, listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t197048, NM(236), SITE(129131), t197049, uint32_t(4)); }); });
return undefined;
}
// function 119616
Value w14735(const Call& c) { (void)c;   const Value x_86581 = c.fn->held_()[0]; const Value z_86583 = c.fn->held_()[1]; const Value y_86582 = c.fn->held_()[2];  Value t_86588 = c[0]; 
Value h4_86589 = ({ const Value t198519 = t_86588; ({ const Value t198520[] = {TX(1396)}; invoke(t198519, NM(1059), SITE(129635), t198520, uint32_t(1)); }); }); const Value t198527 = listOf(({ const Value t198525 = ({ const Value t198523 = ({ const Value t198521 = t_86588; ({ const Value t198522[] = {TX(1396), TX(2)}; invoke(t198521, NM(1537), SITE(129636), t198522, uint32_t(2)); }); }); ({ const Value t198524[] = {TX(1)}; invoke(t198523, NM(20), SITE(129637), t198524, uint32_t(1)); }); }); ({ const Value t198526[] = {global(NM(1043), SITE(129638))}; invoke(t198525, NM(16), SITE(129639), t198526, uint32_t(1)); }); })); Value a2_86590 = element(t198527, 0.0); Value b_86591 = element(t198527, 1.0);
return glue({add(x_86581, Value((num(a2_86590) * num(z_86583)))), TX(1), add(y_86582, Value((num(b_86591) * num(z_86583)))), (truthy(h4_86589) ? TX(1396) : TX(2))});
}
// function 121200
Value w14809(const Call& c) { (void)c;   const Value L3_87109 = c.fn->held_()[0]; const Value u_87111 = c.fn->held_()[1]; const Value Q2_87110 = c.fn->held_()[2];  const Value t201686 = listOf(c[0]); Value x_87119 = element(t201686, 0.0); Value y_87120 = element(t201686, 1.0); Value r_87121 = element(t201686, 2.0); Value i_87122 = c[1]; 
(void)({ const Value t201687 = L3_87109; ({ const Value t201688[] = {listed({Value((num(x_87119) - (num(element(element(u_87111, i_87122), 1.0)) * num(r_87121)))), add(y_87120, Value((num(element(element(u_87111, i_87122), 0.0)) * num(r_87121))))})}; invoke(t201687, NM(2), SITE(130727), t201688, uint32_t(1)); }); });
(void)({ const Value t201689 = Q2_87110; ({ const Value t201690[] = {listed({add(x_87119, Value((num(element(element(u_87111, i_87122), 1.0)) * num(r_87121)))), Value((num(y_87120) - (num(element(element(u_87111, i_87122), 0.0)) * num(r_87121))))})}; invoke(t201689, NM(974), SITE(130728), t201690, uint32_t(1)); }); });
return undefined;
}
// dash 124027
Value w14919(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87698 = c[0]; 
(void)({ const Value t207144 = P14_87698; ({ const Value t207145[] = {TX(11126), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t207144, NM(181), SITE(132607), t207145, uint32_t(2)); }); });
(void)({ const Value t207146 = P14_87698; ({ const Value t207147[] = {TX(11127), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t207146, NM(236), SITE(132608), t207147, uint32_t(4)); }); });
(void)({ const Value t207148 = P14_87698; ({ const Value t207149[] = {TX(11128), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t207148, NM(181), SITE(132609), t207149, uint32_t(2)); }); });
(void)({ const Value t207150 = P14_87698; ({ const Value t207151[] = {TX(11129), Value(0.6), TX(1424), Value(0.7)}; invoke(t207150, NM(183), SITE(132610), t207151, uint32_t(4)); }); });
(void)({ const Value t207152 = P14_87698; ({ const Value t207153[] = {TX(11130), TX(1424)}; invoke(t207152, NM(181), SITE(132611), t207153, uint32_t(2)); }); });
(void)({ const Value t207154 = P14_87698; ({ const Value t207155[] = {TX(11131), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t207154, NM(183), SITE(132612), t207155, uint32_t(4)); }); });
(void)({ const Value t207156[] = {P14_87698, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_3862, undefined, t207156, uint32_t(6)); });
(void)({ const Value t207157[] = {P14_87698, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3862, undefined, t207157, uint32_t(6)); });
(void)({ const Value t207158[] = {P14_87698, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3862, undefined, t207158, uint32_t(6)); });
for (Walk t207159(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t207159.next();) { Value x_87699 = t207159.now();
(void)({ const Value t207160 = P14_87698; ({ const Value t207161[] = {({ const Value t207162[] = {x_87699, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box7_3836, undefined, t207162, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t207160, NM(181), SITE(132613), t207161, uint32_t(3)); }); });
}
(void)({ const Value t207163 = P14_87698; ({ const Value t207164[] = {TX(11132), TX(45)}; invoke(t207163, NM(181), SITE(132614), t207164, uint32_t(2)); }); });
(void)({ const Value t207165 = P14_87698; ({ const Value t207166[] = {TX(11133), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t207165, NM(181), SITE(132615), t207166, uint32_t(2)); }); });
(void)({ const Value t207167 = P14_87698; ({ const Value t207168[] = {({ const Value t207169[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box7_3836, undefined, t207169, uint32_t(5)); }), TX(1424)}; invoke(t207167, NM(181), SITE(132616), t207168, uint32_t(2)); }); });
(void)({ const Value t207170 = P14_87698; ({ const Value t207171[] = {({ const Value t207172[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3836, undefined, t207172, uint32_t(5)); }), TX(1424)}; invoke(t207170, NM(181), SITE(132617), t207171, uint32_t(2)); }); });
(void)({ const Value t207173 = P14_87698; ({ const Value t207174[] = {({ const Value t207175[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3836, undefined, t207175, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t207173, NM(181), SITE(132618), t207174, uint32_t(2)); }); });
(void)({ const Value t207176 = P14_87698; ({ const Value t207177[] = {({ const Value t207178[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3836, undefined, t207178, uint32_t(5)); }), TX(1424)}; invoke(t207176, NM(181), SITE(132619), t207177, uint32_t(2)); }); });
(void)({ const Value t207179 = P14_87698; ({ const Value t207180[] = {({ const Value t207181[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3836, undefined, t207181, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t207179, NM(181), SITE(132620), t207180, uint32_t(2)); }); });
(void)({ const Value t207182 = P14_87698; ({ const Value t207183[] = {TX(11134), Value(0.5), TX(1424), Value(0.5)}; invoke(t207182, NM(183), SITE(132621), t207183, uint32_t(4)); }); });
(void)({ const Value t207184[] = {P14_87698, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3862, undefined, t207184, uint32_t(6)); });
(void)({ const Value t207185 = P14_87698; ({ const Value t207186[] = {TX(11135), Value(0.4), TX(1424), Value(0.5)}; invoke(t207185, NM(183), SITE(132622), t207186, uint32_t(4)); }); });
(void)({ const Value t207187 = P14_87698; ({ const Value t207188[] = {({ const Value t207189[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box7_3836, undefined, t207189, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t207187, NM(181), SITE(132623), t207188, uint32_t(3)); }); });
(void)({ const Value t207190[] = {P14_87698, Value(51.0), Value(20.0)}; call(G.mirror7_3841, undefined, t207190, uint32_t(3)); });
return undefined;
}
// rear 128865
Value w15114(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88955 = c[0]; 
(void)({ const Value t215547 = P14_88955; ({ const Value t215548[] = {({ const Value t215549[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t215549, uint32_t(4)); }), TX(1424)}; invoke(t215547, NM(181), SITE(135863), t215548, uint32_t(2)); }); });
(void)({ const Value t215550 = P14_88955; ({ const Value t215551[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t215550, NM(539), SITE(135864), t215551, uint32_t(3)); }); });
(void)({ const Value t215552 = P14_88955; ({ const Value t215553[] = {({ const Value t215554[] = {G.E55r_3926}; call(G.half2_3782, undefined, t215554, uint32_t(1)); })}; invoke(t215552, NM(181), SITE(135865), t215553, uint32_t(1)); }); });
(void)({ const Value t215555 = P14_88955; ({ const Value t215556[] = {({ const Value t215557[] = {G.E55r_3926}; call(G.half2_3782, undefined, t215557, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t215555, NM(236), SITE(135866), t215556, uint32_t(4)); }); });
(void)({ const Value t215558[] = {P14_88955, get(get(P14_88955, NM(112), SITE(135867)), NM(1056), SITE(135868)), Value(function(w15115, "", 0, {P14_88955}, 2))}; call(G.dress6_3792, undefined, t215558, uint32_t(3)); });
(void)({ const Value t215559 = P14_88955; ({ const Value t215560[] = {({ const Value t215561[] = {TX(12808)}; call(G.half2_3782, undefined, t215561, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215559, NM(181), SITE(135869), t215560, uint32_t(2)); }); });
(void)({ const Value t215562 = P14_88955; ({ const Value t215563[] = {({ const Value t215564[] = {TX(12808)}; call(G.half2_3782, undefined, t215564, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.8), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t215562, NM(236), SITE(135870), t215563, uint32_t(4)); }); });
(void)({ const Value t215565 = P14_88955; ({ const Value t215566[] = {({ const Value t215567[] = {TX(12809)}; call(G.arch2_3783, undefined, t215567, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t215565, NM(183), SITE(135871), t215566, uint32_t(4)); }); });
Value L3_88956 = ({ const Value t215568[] = {TX(12810)}; call(G.shut_3784, undefined, t215568, uint32_t(1)); });
(void)({ const Value t215569 = P14_88955; ({ const Value t215570[] = {L3_88956, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t215569, NM(96), SITE(135872), t215570, uint32_t(2)); }); });
(void)({ const Value t215571 = P14_88955; ({ const Value t215572[] = {TX(46), ({ const Value t215573[] = {TX(12811)}; call(G.shut_3784, undefined, t215573, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t215571, NM(257), SITE(135873), t215572, uint32_t(3)); }); });
(void)({ const Value t215574 = P14_88955; ({ const Value t215575[] = {TX(160), ({ const Value t215576[] = {TX(12812)}; call(G.shut_3784, undefined, t215576, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t215574, NM(257), SITE(135874), t215575, uint32_t(3)); }); });
(void)({ const Value t215577 = P14_88955; ({ const Value t215578[] = {TX(2524), ({ const Value t215579[] = {TX(12813)}; call(G.shut_3784, undefined, t215579, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t215577, NM(257), SITE(135875), t215578, uint32_t(3)); }); });
(void)({ const Value t215580 = P14_88955; ({ const Value t215581[] = {TX(1857), ({ const Value t215582[] = {TX(12814)}; call(G.shut_3784, undefined, t215582, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t215580, NM(257), SITE(135876), t215581, uint32_t(3)); }); });
(void)({ const Value t215583 = P14_88955; ({ const Value t215584[] = {TX(12815), Value(0.4), TX(1424), Value(0.7)}; invoke(t215583, NM(1805), SITE(135877), t215584, uint32_t(4)); }); });
for (Walk t215585(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t215585.next();) { Value y_88959 = t215585.now();
(void)({ const Value t215586 = P14_88955; ({ const Value t215587[] = {glue({TX(12816), y_88959, TX(12817)}), Value(0.22), TX(1424), Value(0.4)}; invoke(t215586, NM(1805), SITE(135878), t215587, uint32_t(4)); }); });
}
(void)({ const Value t215588 = P14_88955; ({ const Value t215589[] = {L3_88956, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t215588, NM(1806), SITE(135879), t215589, uint32_t(4)); }); });
(void)({ const Value t215590 = P14_88955; ({ const Value t215591[] = {({ const Value t215592[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box6_3787, undefined, t215592, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t215590, NM(96), SITE(135880), t215591, uint32_t(3)); }); });
(void)({ const Value t215593 = P14_88955; ({ const Value t215594[] = {({ const Value t215595[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box6_3787, undefined, t215595, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t215593, NM(181), SITE(135881), t215594, uint32_t(3)); }); });
(void)({ const Value t215596 = P14_88955; ({ const Value t215597[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t215596, NM(573), SITE(135882), t215597, uint32_t(4)); }); });
(void)({ const Value t215598 = P14_88955; ({ const Value t215599[] = {({ const Value t215600[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3787, undefined, t215600, uint32_t(5)); }), TX(1424)}; invoke(t215598, NM(96), SITE(135883), t215599, uint32_t(2)); }); });
(void)({ const Value t215601 = P14_88955; ({ const Value t215602[] = {({ const Value t215603[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3787, undefined, t215603, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t215601, NM(1805), SITE(135884), t215602, uint32_t(4)); }); });
(void)({ const Value t215604[] = {P14_88955, get(get(P14_88955, NM(112), SITE(135885)), NM(1056), SITE(135886)), Value(function(w15116, "", 0, {P14_88955}, 2))}; call(G.dress6_3792, undefined, t215604, uint32_t(3)); });
(void)({ const Value t215605 = P14_88955; ({ const Value t215606[] = {({ const Value t215607[] = {TX(12818)}; call(G.arch2_3783, undefined, t215607, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.85)}; invoke(t215605, NM(183), SITE(135887), t215606, uint32_t(4)); }); });
(void)({ const Value t215608 = P14_88955; ({ const Value t215609[] = {({ const Value t215610[] = {TX(12819)}; call(G.arch2_3783, undefined, t215610, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t215608, NM(183), SITE(135888), t215609, uint32_t(4)); }); });
(void)({ const Value t215611 = P14_88955; ({ const Value t215612[] = {({ const Value t215613[] = {TX(12820)}; call(G.half2_3782, undefined, t215613, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.86), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t215611, NM(236), SITE(135889), t215612, uint32_t(4)); }); });
(void)({ const Value t215614 = P14_88955; ({ const Value t215615[] = {({ const Value t215616[] = {TX(12821)}; call(G.half2_3782, undefined, t215616, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t215614, NM(181), SITE(135890), t215615, uint32_t(3)); }); });
(void)({ const Value t215617 = P14_88955; ({ const Value t215618[] = {({ const Value t215619[] = {TX(12822)}; call(G.arch2_3783, undefined, t215619, uint32_t(1)); }), Value(0.4), TX(1355), Value(0.3)}; invoke(t215617, NM(183), SITE(135891), t215618, uint32_t(4)); }); });
(void)({ const Value t215620 = P14_88955; ({ const Value t215621[] = {({ const Value t215622[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3787, undefined, t215622, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t215620, NM(181), SITE(135892), t215621, uint32_t(2)); }); });
(void)({ const Value t215623 = P14_88955; ({ const Value t215624[] = {({ const Value t215625[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3787, undefined, t215625, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(2532), Value(0.3)})})}; invoke(t215623, NM(236), SITE(135893), t215624, uint32_t(4)); }); });
(void)({ const Value t215626 = P14_88955; ({ const Value t215627[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t215626, NM(743), SITE(135894), t215627, uint32_t(5)); }); });
(void)({ const Value t215628 = P14_88955; ({ const Value t215629[] = {({ const Value t215630[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box6_3787, undefined, t215630, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215628, NM(96), SITE(135895), t215629, uint32_t(2)); }); });
(void)({ const Value t215631 = P14_88955; ({ const Value t215632[] = {({ const Value t215633[] = {TX(12823)}; call(G.run4_3785, undefined, t215633, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215631, NM(1805), SITE(135896), t215632, uint32_t(4)); }); });
return undefined;
}
// dash 130365
Value w15171(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89305 = c[0]; 
Value W8_89306 = ({ const Value t218478[] = {TX(13354)}; call(G.half2_3782, undefined, t218478, uint32_t(1)); });
(void)({ const Value t218479 = P14_89305; ({ const Value t218480[] = {W8_89306, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t218479, NM(181), SITE(136891), t218480, uint32_t(3)); }); });
(void)({ const Value t218481 = P14_89305; ({ const Value t218482[] = {W8_89306, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t218481, NM(236), SITE(136892), t218482, uint32_t(4)); }); });
(void)({ const Value t218483 = P14_89305; ({ const Value t218484[] = {({ const Value t218485[] = {TX(13355)}; call(G.run4_3785, undefined, t218485, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t218483, NM(183), SITE(136893), t218484, uint32_t(4)); }); });
(void)({ const Value t218486 = P14_89305; ({ const Value t218487[] = {({ const Value t218488[] = {TX(13356)}; call(G.run4_3785, undefined, t218488, uint32_t(1)); }), Value(1.6), TX(1575), Value(0.1)}; invoke(t218486, NM(183), SITE(136894), t218487, uint32_t(4)); }); });
Value R3_89307 = ({ const Value t218489[] = {TX(13357)}; call(G.half2_3782, undefined, t218489, uint32_t(1)); });
(void)({ const Value t218490 = P14_89305; ({ const Value t218491[] = {R3_89307, TX(1446)}; invoke(t218490, NM(181), SITE(136895), t218491, uint32_t(2)); }); });
(void)({ const Value t218492 = P14_89305; ({ const Value t218493[] = {R3_89307, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218492, NM(236), SITE(136896), t218493, uint32_t(4)); }); });
{ double x_89310 = 3.0;
for (; (x_89310 < 34.0); (void)(x_89310 = (x_89310 + 3.1))) {
for (Walk t218495(listed({Value(1.0), Value((-1.0))})); t218495.next();) { Value s2_89311 = t218495.now();
(void)({ const Value t218496 = P14_89305; ({ const Value t218497[] = {({ const Value t218498[] = {Value((num(s2_89311) * x_89310)), Value(((-18.5) - (Jpow((x_89310 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_3786, undefined, t218498, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t218496, NM(181), SITE(136897), t218497, uint32_t(3)); }); });
}
} }
Value I2_89308 = ({ const Value t218499[] = {TX(13358)}; call(G.half2_3782, undefined, t218499, uint32_t(1)); });
(void)({ const Value t218500 = P14_89305; ({ const Value t218501[] = {I2_89308, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t218500, NM(181), SITE(136898), t218501, uint32_t(2)); }); });
(void)({ const Value t218502 = P14_89305; ({ const Value t218503[] = {I2_89308, Value(1.1), TX(1424), Value(0.85)}; invoke(t218502, NM(183), SITE(136899), t218503, uint32_t(4)); }); });
(void)({ const Value t218504 = P14_89305; ({ const Value t218505[] = {I2_89308, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t218504, NM(236), SITE(136900), t218505, uint32_t(4)); }); });
Value D9_89309 = ({ const Value t218506[] = {TX(13359)}; call(G.half2_3782, undefined, t218506, uint32_t(1)); });
(void)({ const Value t218507 = P14_89305; ({ const Value t218508[] = {D9_89309, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t218507, NM(181), SITE(136901), t218508, uint32_t(2)); }); });
(void)({ const Value t218509 = P14_89305; ({ const Value t218510[] = {D9_89309, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t218509, NM(236), SITE(136902), t218510, uint32_t(4)); }); });
(void)({ const Value t218511 = P14_89305; ({ const Value t218512[] = {D9_89309, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t218511, NM(183), SITE(136903), t218512, uint32_t(4)); }); });
(void)({ const Value t218513[] = {P14_89305, Value(10.6), Value((-34.0))}; call(G.flick2_3942, undefined, t218513, uint32_t(3)); });
(void)({ const Value t218514[] = {P14_89305, Value((-10.6)), Value((-34.0))}; call(G.flick2_3942, undefined, t218514, uint32_t(3)); });
(void)({ const Value t218515 = P14_89305; ({ const Value t218516[] = {({ const Value t218517[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_3786, undefined, t218517, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t218515, NM(181), SITE(136904), t218516, uint32_t(2)); }); });
(void)({ const Value t218518[] = {P14_89305, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_3941, undefined, t218518, uint32_t(5)); });
(void)({ const Value t218519 = P14_89305; ({ const Value t218520[] = {TX(13360), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t218519, NM(183), SITE(136905), t218520, uint32_t(4)); }); });
(void)({ const Value t218521 = P14_89305; ({ const Value t218522[] = {TX(13361), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t218521, NM(183), SITE(136906), t218522, uint32_t(4)); }); });
(void)({ const Value t218523 = P14_89305; ({ const Value t218524[] = {TX(13362), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218523, NM(183), SITE(136907), t218524, uint32_t(4)); }); });
(void)({ const Value t218525 = P14_89305; ({ const Value t218526[] = {({ const Value t218527[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_3786, undefined, t218527, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t218525, NM(181), SITE(136908), t218526, uint32_t(2)); }); });
(void)({ const Value t218528 = P14_89305; ({ const Value t218529[] = {({ const Value t218530[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_3786, undefined, t218530, uint32_t(3)); }), TX(1575), Value(0.4)}; invoke(t218528, NM(181), SITE(136909), t218529, uint32_t(3)); }); });
return undefined;
}
// D9 130657
Value f15213(double m3_89546, double w_89547, Value L3_89541) { Globals& G = *now_; 
return glue({TX(1643), ({ const Value t219042[] = {Value((m3_89546 - w_89547))}; call(G.N5_3952, undefined, t219042, uint32_t(1)); }), TX(1), ({ const Value t219043[] = {Value((num(L3_89541) - 31.0))}; call(G.N5_3952, undefined, t219043, uint32_t(1)); }), TX(2502), ({ const Value t219044[] = {Value((m3_89546 + w_89547))}; call(G.N5_3952, undefined, t219044, uint32_t(1)); }), TX(1), ({ const Value t219045[] = {Value((num(L3_89541) - 31.0))}; call(G.N5_3952, undefined, t219045, uint32_t(1)); }), TX(8820), ({ const Value t219046[] = {Value((m3_89546 + w_89547))}; call(G.N5_3952, undefined, t219046, uint32_t(1)); }), TX(1), ({ const Value t219047[] = {Value((num(L3_89541) - 20.0))}; call(G.N5_3952, undefined, t219047, uint32_t(1)); }), TX(197), ({ const Value t219048[] = {Value(m3_89546)}; call(G.N5_3952, undefined, t219048, uint32_t(1)); }), TX(1), ({ const Value t219049[] = {Value((num(L3_89541) - 19.0))}; call(G.N5_3952, undefined, t219049, uint32_t(1)); }), TX(8820), ({ const Value t219050[] = {Value((m3_89546 - w_89547))}; call(G.N5_3952, undefined, t219050, uint32_t(1)); }), TX(1), ({ const Value t219051[] = {Value((num(L3_89541) - 20.0))}; call(G.N5_3952, undefined, t219051, uint32_t(1)); }), TX(197), ({ const Value t219052[] = {Value((m3_89546 - w_89547))}; call(G.N5_3952, undefined, t219052, uint32_t(1)); }), TX(1), ({ const Value t219053[] = {Value((num(L3_89541) - 31.0))}; call(G.N5_3952, undefined, t219053, uint32_t(1)); }), TX(2503)});
}
// function 131100
Value w15286(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_89855 = c.fn->held_()[0]; Box* u_89859 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_89864 = c.fn->held_()[2];  Value __89867 = c[0]; Value j_89868 = c[1]; 
double a2_89869 = ({ double t219707 = (num(j_89868) / num(n3_89855)); (t219707 * G.TAU58_3974); });
return ({ const Value t219708[] = {({ const Value t219709 = u_89859->v; ({ const Value t219710[] = {Value(function(w15287, "", 1, {Value(a2_89869)}, 2))}; invoke(t219709, NM(16), SITE(137206), t219710, uint32_t(1)); }); }), w_89864, Value(std::sin(a2_89869))}; call(G.add9_3975, undefined, t219708, uint32_t(3)); });
}
// air 131380
Value f15329(Value o_90046, Value F6_90044) { 
for (Keys t219948(F6_90044); t219948.next();) { Value k_90047 = t219948.now();
(void)({ const Value t219949 = element(F6_90044, k_90047); put(o_90046, k_90047, t219949); t219949; });
}
return o_90046;
}
Value w15329(const Call& c) { (void)c; const Value F6_90044 = c.fn->held_()[0]; return Value(f15329(c[0], F6_90044)); }
// function 131659
Value w15362(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t220264; t220264 = ({ const Value t220265 = G.spare2_3993; if (t220265.none()) goto L220263; invoke(t220265, NM(3260), SITE(137763), nullptr, uint32_t(0)); }); L220263: t220264; });
(void)({ Value t220267; t220267 = ({ const Value t220268 = G.spare22_3994; if (t220268.none()) goto L220266; invoke(t220268, NM(3260), SITE(137764), nullptr, uint32_t(0)); }); L220266: t220267; });
(void)(G.spare2_3993 = (G.spare22_3994 = null));
return undefined;
}
// quad2 132362
Value f15445(Value a2_90570, Value b_90571, Value c2_90572, Value d_90573, Value col_90574, double k_90575, Box* n3_90568, Value v_90567) { 
if (({ Value t221302 = add(n3_90568->v, Value(54.0)); less(t221302, lengthOf(v_90567, SITE(138610)), 1); })) {
return undefined;
}
for (Walk t221303(listed({a2_90570, b_90571, c2_90572, a2_90570, c2_90572, d_90573})); t221303.next();) { Value p_90576 = t221303.now();
{
(void)({ double t221306 = ({ const double t221304 = num(n3_90568->v); n3_90568->v = Value((t221304 + 1.0)); t221304; }); ({ const Value t221305 = element(p_90576, 0.0); put(v_90567, Value(t221306), t221305); t221305; }); });
(void)({ double t221309 = ({ const double t221307 = num(n3_90568->v); n3_90568->v = Value((t221307 + 1.0)); t221307; }); ({ const Value t221308 = element(p_90576, 1.0); put(v_90567, Value(t221309), t221308); t221308; }); });
(void)({ double t221312 = ({ const double t221310 = num(n3_90568->v); n3_90568->v = Value((t221310 + 1.0)); t221310; }); ({ const Value t221311 = element(p_90576, 2.0); put(v_90567, Value(t221312), t221311); t221311; }); });
(void)({ const double t221314 = 0.0; put(v_90567, Value(({ const double t221313 = num(n3_90568->v); n3_90568->v = Value((t221313 + 1.0)); t221313; })), Value(t221314)); t221314; });
(void)({ const double t221316 = 0.0; put(v_90567, Value(({ const double t221315 = num(n3_90568->v); n3_90568->v = Value((t221315 + 1.0)); t221315; })), Value(t221316)); t221316; });
(void)({ double t221319 = ({ const double t221317 = num(n3_90568->v); n3_90568->v = Value((t221317 + 1.0)); t221317; }); ({ const double t221318 = (num(element(col_90574, 0.0)) / 255.0); put(v_90567, Value(t221319), Value(t221318)); t221318; }); });
(void)({ double t221322 = ({ const double t221320 = num(n3_90568->v); n3_90568->v = Value((t221320 + 1.0)); t221320; }); ({ const double t221321 = (num(element(col_90574, 1.0)) / 255.0); put(v_90567, Value(t221322), Value(t221321)); t221321; }); });
(void)({ double t221325 = ({ const double t221323 = num(n3_90568->v); n3_90568->v = Value((t221323 + 1.0)); t221323; }); ({ const double t221324 = (num(element(col_90574, 2.0)) / 255.0); put(v_90567, Value(t221325), Value(t221324)); t221324; }); });
(void)({ const double t221327 = k_90575; put(v_90567, Value(({ const double t221326 = num(n3_90568->v); n3_90568->v = Value((t221326 + 1.0)); t221326; })), Value(t221327)); t221327; });
}
}
return undefined;
}
// P14 132381
Value w15446(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_90580 = num(c.fn->held_()[0]); const double jr_90579 = num(c.fn->held_()[1]);  Value x_90590 = c[0]; 
return listed({({ const Value t221328 = self; ({ const Value t221329[] = {x_90590, Value(jl_90580), Value(0.24)}; invoke(t221328, NM(53), SITE(138611), t221329, uint32_t(3)); }); }), ({ const Value t221330 = self; ({ const Value t221331[] = {x_90590, Value(jl_90580), Value(6.14)}; invoke(t221330, NM(53), SITE(138612), t221331, uint32_t(3)); }); }), ({ const Value t221332 = self; ({ const Value t221333[] = {x_90590, Value(jr_90579), Value(6.14)}; invoke(t221332, NM(53), SITE(138613), t221333, uint32_t(3)); }); }), ({ const Value t221334 = self; ({ const Value t221335[] = {x_90590, Value(jr_90579), Value(0.24)}; invoke(t221334, NM(53), SITE(138614), t221335, uint32_t(3)); }); })});
}
// constructor 132658
Value w15462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t221723 = construct(global(NM(396), SITE(138907)), nullptr, uint32_t(0)); set(self, NM(183), t221723, SITE(138908)); t221723; });
(void)({ const Value t221724 = null; set(self, NM(53), t221724, SITE(138909)); t221724; });
(void)({ const double t221725 = 0.0; set(self, NM(123), Value(t221725), SITE(138910)); t221725; });
return self;
}
// twice 134340
Value f15599(Value f4_91607, bool glowing_91557, Value g_91495) { 
if (!glowing_91557) {
{
(void)({ const Value t224285[] = {Value(0.0)}; call(f4_91607, undefined, t224285, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t224286[] = {Value(1.0)}; call(f4_91607, undefined, t224286, uint32_t(1)); });
(void)({ const Value t224287 = g_91495; ({ const Value t224288[] = {Value(false)}; invoke(t224287, NM(1675), SITE(141254), t224288, uint32_t(1)); }); });
(void)({ const Value t224289[] = {Value(2.0)}; call(f4_91607, undefined, t224289, uint32_t(1)); });
(void)({ const Value t224290 = g_91495; ({ const Value t224291[] = {Value(true)}; invoke(t224290, NM(1675), SITE(141255), t224291, uint32_t(1)); }); });
return undefined;
}
// mirror 135066
Value w15698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92163 = c[0]; 
const Value t225455 = self; needObject(t225455); Value P14_92164 = get(t225455, NM(633), SITE(142155)); Value O2_92165 = get(t225455, NM(3375), SITE(142156)); Value s2_92166 = get(t225455, NM(77), SITE(142157)); const Value t225456 = listOf(get(q2_92163, NM(53), SITE(142158))); Value u_92167 = element(t225456, 0.0); Value v_92168 = element(t225456, 1.0); const Value t225457 = listOf(get(q2_92163, NM(177), SITE(142159))); Value w_92169 = element(t225457, 0.0); Value h4_92170 = element(t225457, 1.0); Value col_92171 = ({ const Value t225458 = get(q2_92163, NM(173), SITE(142160)); truthy(t225458) ? t225458 : TX(1446); }); Value k_92172 = ({ const Value t225459 = get(q2_92163, NM(206), SITE(142161)); truthy(t225459) ? t225459 : Value(0.86); }); double e_92173 = (({ double t225460 = (1.0 - num(k_92172)); (t225460 * num(add(w_92169, h4_92170))); }) / 4.0); Value a2_92174 = ({ Value t225463 = ({ const Value t225461 = get(q2_92163, NM(381), SITE(142162)); truthy(t225461) ? t225461 : TX(51); }); f4682(t225463, w_92169, h4_92170, ({ const Value t225462 = get(q2_92163, NM(363), SITE(142163)); truthy(t225462) ? t225462 : Value(0.0); })); }); Value S37_92175 = Value(function(w15699, "S37", 1, {a2_92174, u_92167, v_92168, self}, 2));
if (truthy(get(q2_92163, NM(188), SITE(142164)))) {
{
Value t_92187 = ({ const Value t225464[] = {get(q2_92163, NM(188), SITE(142165))}; call(G.list3_4126, undefined, t225464, uint32_t(1)); }); double low9_92188 = num(add(({ const Value t225465 = global(NM(14), SITE(142166)); ({ Arr* t225466 = array(1); spread(t225466, ({ const Value t225467 = t_92187; ({ const Value t225468[] = {Value(function(w15701, "", 1, {}, 2))}; invoke(t225467, NM(16), SITE(142167), t225468, uint32_t(1)); }); })); const Value t225466r = invoke(t225465, NM(287), SITE(142168), t225466->a, uint32_t(t225466->n)); keep(t225466); t225466r; }); }), Value(2.3))); Value us_92189 = ({ const Value t225471 = ({ const Value t225469 = t_92187; ({ const Value t225470[] = {Value(function(w15702, "", 1, {Value(low9_92188)}, 2))}; invoke(t225469, NM(52), SITE(142169), t225470, uint32_t(1)); }); }); ({ const Value t225472[] = {Value(function(w15703, "", 1, {}, 2))}; invoke(t225471, NM(16), SITE(142170), t225472, uint32_t(1)); }); }); double b0_92190 = num(({ const Value t225473 = global(NM(14), SITE(142171)); ({ Arr* t225474 = array(1); spread(t225474, us_92189); const Value t225474r = invoke(t225473, NM(287), SITE(142172), t225474->a, uint32_t(t225474->n)); keep(t225474); t225474r; }); })); double b1_92191 = num(({ const Value t225475 = global(NM(14), SITE(142173)); ({ Arr* t225476 = array(1); spread(t225476, us_92189); const Value t225476r = invoke(t225475, NM(288), SITE(142174), t225476->a, uint32_t(t225476->n)); keep(t225476); t225476r; }); })); double n3_92192 = ((b1_92191 - b0_92190) * 0.36); Value m3_92193 = add(u_92167, Value((num(({ const Value t225477[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t225479 = ({ double t225478 = (b0_92190 - num(u_92167)); (t225478 + (num(w_92169) * 0.7)); }); (t225479 / (num(w_92169) * 0.7)); }))))}; call(G.mix11_4125, undefined, t225477, uint32_t(3)); })) * num(w_92169)))); double y_92194 = (num(v_92168) - (num(h4_92170) * 0.2)); Value g_92195 = ({ const Value t225480 = self; ({ const Value t225481[] = {Value(((b0_92190 + b1_92191) / 2.0))}; invoke(t225480, NM(13), SITE(142175), t225481, uint32_t(1)); }); });
Value sink_92196 = Value(function(w15704, "sink", 1, {self}, 2)); Value f3_92197 = ({ const Value t225482 = self; ({ const Value t225483[] = {listed({listed({Value(b0_92190), ({ const Value t225484[] = {Value(b0_92190)}; call(sink_92196, undefined, t225484, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_92193) - n3_92192)), Value(y_92194), Value(true)}), listed({add(m3_92193, Value(n3_92192)), Value(y_92194), Value(true)}), listed({Value(b1_92191), ({ const Value t225485[] = {Value(b1_92191)}; call(sink_92196, undefined, t225485, uint32_t(1)); }), Value(true)})})}; invoke(t225482, NM(221), SITE(142176), t225483, uint32_t(1)); }); });
(void)({ const Value t225486 = O2_92165; ({ const Value t225487[] = {f3_92197, ({ const Value t225488 = get(q2_92163, NM(999), SITE(142177)); truthy(t225488) ? t225488 : col_92171; })}; invoke(t225486, NM(181), SITE(142178), t225487, uint32_t(2)); }); });
(void)({ const Value t225489 = O2_92165; ({ const Value t225490[] = {f3_92197, Value((num(g_92195) - 1.0)), Value(y_92194), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t225489, NM(236), SITE(142179), t225490, uint32_t(4)); }); });
(void)({ const Value t225491 = O2_92165; ({ const Value t225492[] = {f3_92197, Value(0.35), TX(1424), Value(0.7)}; invoke(t225491, NM(183), SITE(142180), t225492, uint32_t(4)); }); });
}
}
Value shell5_92176 = ({ const Value t225493[] = {Value(0.0)}; call(S37_92175, undefined, t225493, uint32_t(1)); });
(void)({ const Value t225494 = O2_92165; ({ const Value t225495[] = {shell5_92176, col_92171}; invoke(t225494, NM(181), SITE(142181), t225495, uint32_t(2)); }); });
(void)({ const Value t225496 = O2_92165; ({ const Value t225497[] = {shell5_92176, Value((num(v_92168) - (num(h4_92170) / 2.0))), add(v_92168, Value((num(h4_92170) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.55), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t225496, NM(236), SITE(142182), t225497, uint32_t(4)); }); });
(void)({ const Value t225498 = O2_92165; ({ const Value t225499[] = {shell5_92176, Value(0.35), TX(1424), Value(0.8)}; invoke(t225498, NM(183), SITE(142183), t225499, uint32_t(4)); }); });
Value glass3_92177 = ({ const Value t225500[] = {Value(e_92173)}; call(S37_92175, undefined, t225500, uint32_t(1)); }); double lo_92178 = ((num(v_92168) - (num(h4_92170) / 2.0)) + e_92173); double hi_92179 = (num(add(v_92168, Value((num(h4_92170) / 2.0)))) - e_92173);
(void)({ const Value t225501 = O2_92165; ({ const Value t225502[] = {({ const Value t225503[] = {Value((e_92173 - 0.4))}; call(S37_92175, undefined, t225503, uint32_t(1)); }), TX(1424)}; invoke(t225501, NM(181), SITE(142184), t225502, uint32_t(2)); }); });
(void)({ const Value t225504 = O2_92165; ({ const Value t225505[] = {glass3_92177, Value(lo_92178), Value(hi_92179)}; invoke(t225504, NM(555), SITE(142185), t225505, uint32_t(3)); }); });
Value B12_92180 = get(get(O2_92165, NM(112), SITE(142186)), NM(542), SITE(142187)); Value flank4_92181 = ({ const Value t225506 = self; ({ const Value t225507[] = {listed({listed({Value((num(u_92167) - (num(w_92169) * 0.6))), Value((lo_92178 - 1.0)), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.6))), add(v_92168, Value((num(h4_92170) * 0.6))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.46))), add(v_92168, Value((num(h4_92170) * 0.6))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.3))), Value((num(v_92168) - (num(h4_92170) * 0.04))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.24))), Value((lo_92178 - 1.0)), Value(true)})})}; invoke(t225506, NM(221), SITE(142188), t225507, uint32_t(1)); }); });
(void)({ Value t225509; t225509 = ({ const Value t225510 = get(get(O2_92165, NM(112), SITE(142189)), NM(2289), SITE(142190)); if (t225510.none()) goto L225508; ({ const Value t225511[] = {made(SHAPE(2175), {glass3_92177, flank4_92181, Value((num(add(u_92167, Value((num(w_92169) * 0.1)))) * num(s2_92166))), Value((num(v_92168) - (num(h4_92170) * 0.04))), w_92169, s2_92166})}; invoke(t225510, NM(2), SITE(142191), t225511, uint32_t(1)); }); }); L225508: t225509; });
Value c2_92182 = get(O2_92165, NM(128), SITE(142192));
(void)({ const Value t225512 = c2_92182; invoke(t225512, NM(31), SITE(142193), nullptr, uint32_t(0)); });
(void)({ const Value t225513 = c2_92182; ({ const Value t225514[] = {({ const Value t225515[] = {glass3_92177}; construct(global(NM(369), SITE(142194)), t225515, uint32_t(1)); })}; invoke(t225513, NM(290), SITE(142195), t225514, uint32_t(1)); }); });
Value way3_92183 = ({ const Value t225516 = self; ({ const Value t225517[] = {listed({listed({add(u_92167, Value((num(w_92169) * 0.02))), Value((lo_92178 - 1.0)), Value(true)}), listed({add(u_92167, Value((num(w_92169) * 0.17))), Value((num(v_92168) - (num(h4_92170) * 0.03))), Value(true)}), listed({add(u_92167, Value((num(w_92169) * 0.21))), Value((num(v_92168) - (num(h4_92170) * 0.03))), Value(true)}), listed({add(u_92167, Value((num(w_92169) * 0.6))), Value((lo_92178 - 1.0)), Value(true)})})}; invoke(t225516, NM(221), SITE(142196), t225517, uint32_t(1)); }); });
if (truthy(({ Value t225519; t225519 = ({ const Value t225520 = B12_92180; if (t225520.none()) goto L225518; get(t225520, NM(790), SITE(142197)); }); L225518: t225519; }))) {
{
}
} else {
if (truthy(({ const Value t225521 = B12_92180; !truthy(t225521) ? t225521 : Value(!truthy(get(B12_92180, NM(431), SITE(142198)))); }))) {
{
(void)({ const Value t225524 = glue({TX(2404), ({ const Value t225522 = get(B12_92180, NM(412), SITE(142199)); ({ const Value t225523[] = {Value(function(w15705, "", 1, {}, 2))}; invoke(t225522, NM(16), SITE(142200), t225523, uint32_t(1)); }); }), TX(21)}); set(c2_92182, NM(25), t225524, SITE(142201)); t225524; });
(void)({ const Value t225525 = c2_92182; ({ const Value t225526[] = {({ const Value t225527[] = {way3_92183}; construct(global(NM(369), SITE(142202)), t225527, uint32_t(1)); })}; invoke(t225525, NM(161), SITE(142203), t225526, uint32_t(1)); }); });
}
} else {
(void)({ const Value t225528 = O2_92165; ({ const Value t225529[] = {way3_92183, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t225528, NM(181), SITE(142204), t225529, uint32_t(3)); }); });
}
}
if (truthy(({ Value t225531; t225531 = ({ const Value t225532 = B12_92180; if (t225532.none()) goto L225530; get(t225532, NM(431), SITE(142205)); }); L225530: t225531; }))) {
for (Walk t225533(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t225533.next();) { const Value t225534 = listOf(t225533.now()); Value t_92203 = element(t225534, 0.0); Value r_92204 = element(t225534, 1.0);
{
Value x_92205 = add(u_92167, Value((num(w_92169) * (0.19 + (0.13 * num(t_92203)))))); Value y_92206 = add(v_92168, Value((num(h4_92170) * (0.02 + (0.5 * num(t_92203)))))); double a3_92207 = ((num(w_92169) * num(r_92204)) * 1.5); double b_92208 = ((num(w_92169) * num(r_92204)) * 0.6);
(void)({ const Value t225535 = O2_92165; ({ const Value t225536[] = {({ const Value t225537 = self; ({ const Value t225538[] = {listed({listed({Value((num(x_92205) - a3_92207)), Value((num(y_92206) - b_92208)), Value(true)}), listed({add(x_92205, Value(a3_92207)), Value((num(y_92206) - b_92208)), Value(true)}), listed({add(x_92205, Value(a3_92207)), add(y_92206, Value(b_92208)), Value(true)}), listed({Value((num(x_92205) - a3_92207)), add(y_92206, Value(b_92208)), Value(true)})})}; invoke(t225537, NM(221), SITE(142206), t225538, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t225535, NM(181), SITE(142207), t225536, uint32_t(2)); }); });
}
}
}
(void)({ const Value t225539 = O2_92165; ({ const Value t225540[] = {({ const Value t225541 = self; ({ const Value t225542[] = {listed({listed({Value((num(u_92167) - (num(w_92169) * 0.6))), Value((lo_92178 - 1.0)), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.6))), add(v_92168, Value((num(h4_92170) * 0.24))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.3))), Value((num(v_92168) - (num(h4_92170) * 0.04))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.24))), Value((lo_92178 - 1.0)), Value(true)})})}; invoke(t225541, NM(221), SITE(142208), t225542, uint32_t(1)); }); }), ({ const Value t225543 = get(q2_92163, NM(3378), SITE(142209)); truthy(t225543) ? t225543 : TX(1446); })}; invoke(t225539, NM(181), SITE(142210), t225540, uint32_t(2)); }); });
(void)({ const Value t225544 = O2_92165; ({ const Value t225545[] = {({ const Value t225546 = self; ({ const Value t225547[] = {listed({listed({Value((num(u_92167) - (num(w_92169) * 0.6))), add(v_92168, Value((num(h4_92170) * 0.24))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.6))), add(v_92168, Value((num(h4_92170) * 0.6))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.46))), add(v_92168, Value((num(h4_92170) * 0.6))), Value(true)}), listed({Value((num(u_92167) - (num(w_92169) * 0.3))), Value((num(v_92168) - (num(h4_92170) * 0.04))), Value(true)})})}; invoke(t225546, NM(221), SITE(142211), t225547, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t225544, NM(181), SITE(142212), t225545, uint32_t(2)); }); });
(void)({ const Value t225548 = c2_92182; invoke(t225548, NM(38), SITE(142213), nullptr, uint32_t(0)); });
(void)({ P14_92164; undefined; });
(void)({ s2_92166; undefined; });
return undefined;
}
// wall3 136551
Value w15789(const Call& c) { (void)c;     Value D9_92472 = c[0]; Value q2_92473 = c[1]; Value P14_92474 = c[2]; Value far7_92475 = c[3]; 
Value m3_92476 = (truthy(far7_92475) ? ({ const Value t227317 = get(q2_92473, NM(3379), SITE(143049)); !t227317.none() ? t227317 : get(q2_92473, NM(1098), SITE(143050)); }) : get(q2_92473, NM(1098), SITE(143051))); Value sail2_92477 = (truthy(far7_92475) ? ({ const Value t227318 = get(q2_92473, NM(3380), SITE(143052)); !t227318.none() ? t227318 : get(q2_92473, NM(3381), SITE(143053)); }) : get(q2_92473, NM(3381), SITE(143054))); Value post2_92478 = (truthy(far7_92475) ? ({ const Value t227319 = get(q2_92473, NM(3382), SITE(143055)); !t227319.none() ? t227319 : get(q2_92473, NM(882), SITE(143056)); }) : get(q2_92473, NM(882), SITE(143057)));
if (truthy(get(q2_92473, NM(276), SITE(143058)))) {
return ({ const Value t227320 = q2_92473; ({ const Value t227321[] = {D9_92472, P14_92474, far7_92475}; invoke(t227320, NM(861), SITE(143059), t227321, uint32_t(3)); }); });
}
(void)({ Value t227323; t227323 = ({ const Value t227324 = q2_92473; const Value t227325 = get(t227324, NM(1316), SITE(143060)); if (t227325.none()) goto L227322; ({ const Value t227326[] = {D9_92472, P14_92474, far7_92475}; call(t227325, t227324, t227326, uint32_t(3)); }); }); L227322: t227323; });
if (truthy(m3_92476)) {
(void)({ const Value t227327 = D9_92472; ({ const Value t227328[] = {m3_92476}; invoke(t227327, NM(1098), SITE(143061), t227328, uint32_t(1)); }); });
}
(void)({ const Value t227329 = D9_92472; ({ const Value t227330[] = {get(q2_92473, NM(173), SITE(143062))}; invoke(t227329, NM(364), SITE(143063), t227330, uint32_t(1)); }); });
Value c2_92479 = get(P14_92474, NM(128), SITE(143064));
(void)({ const Value t227331 = c2_92479; invoke(t227331, NM(31), SITE(143065), nullptr, uint32_t(0)); });
(void)({ const Value t227332 = c2_92479; ({ const Value t227333[] = {({ const Value t227334[] = {get(D9_92472, NM(537), SITE(143066))}; construct(global(NM(369), SITE(143067)), t227334, uint32_t(1)); })}; invoke(t227332, NM(290), SITE(143068), t227333, uint32_t(1)); }); });
if (truthy(get(q2_92473, NM(544), SITE(143069)))) {
(void)({ const Value t227335 = D9_92472; ({ Arr* t227336 = array(1); spread(t227336, get(q2_92473, NM(544), SITE(143070))); const Value t227336r = invoke(t227335, NM(544), SITE(143071), t227336->a, uint32_t(t227336->n)); keep(t227336); t227336r; }); });
}
(void)({ Value t227338; t227338 = ({ const Value t227339 = q2_92473; const Value t227340 = get(t227339, NM(861), SITE(143072)); if (t227340.none()) goto L227337; ({ const Value t227341[] = {D9_92472, P14_92474, far7_92475}; call(t227340, t227339, t227341, uint32_t(3)); }); }); L227337: t227338; });
(void)({ const Value t227342 = P14_92474; ({ const Value t227343[] = {get(D9_92472, NM(537), SITE(143073)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1424), Value(1.0)}), listed({Value(0.45), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t227342, NM(236), SITE(143074), t227343, uint32_t(4)); }); });
(void)({ const Value t227344 = c2_92479; invoke(t227344, NM(38), SITE(143075), nullptr, uint32_t(0)); });
(void)({ const Value t227345 = D9_92472; ({ const Value t227346[] = {get(q2_92473, NM(3383), SITE(143076))}; invoke(t227345, NM(3383), SITE(143077), t227346, uint32_t(1)); }); });
(void)({ const Value t227347 = D9_92472; ({ const Value t227348[] = {get(q2_92473, NM(303), SITE(143078))}; invoke(t227347, NM(303), SITE(143079), t227348, uint32_t(1)); }); });
if (truthy(get(D9_92472, NM(276), SITE(143080)))) {
return ({ Value t227350; t227350 = ({ const Value t227351 = q2_92473; const Value t227352 = get(t227351, NM(1328), SITE(143081)); if (t227352.none()) goto L227349; ({ const Value t227353[] = {D9_92472, P14_92474, far7_92475}; call(t227352, t227351, t227353, uint32_t(3)); }); }); L227349: t227350; });
}
if (truthy(post2_92478)) {
(void)({ const Value t227354 = D9_92472; ({ Arr* t227355 = array(1); spread(t227355, post2_92478); const Value t227355r = invoke(t227354, NM(882), SITE(143082), t227355->a, uint32_t(t227355->n)); keep(t227355); t227355r; }); });
}
if (truthy(sail2_92477)) {
(void)({ const Value t227356 = D9_92472; ({ Arr* t227357 = array(1); spread(t227357, sail2_92477); const Value t227357r = invoke(t227356, NM(3381), SITE(143083), t227357->a, uint32_t(t227357->n)); keep(t227357); t227357r; }); });
}
(void)({ const Value t227358 = D9_92472; invoke(t227358, NM(3377), SITE(143084), nullptr, uint32_t(0)); });
(void)({ Value t227360; t227360 = ({ const Value t227361 = q2_92473; const Value t227362 = get(t227361, NM(1328), SITE(143085)); if (t227362.none()) goto L227359; ({ const Value t227363[] = {D9_92472, P14_92474, far7_92475}; call(t227362, t227361, t227363, uint32_t(3)); }); }); L227359: t227360; });
return undefined;
}
// quiet 136679
Value w15806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t227440 = G.ADDED_193; element(t227440, ({ Value t227438; t227438 = ({ const Value t227439 = get(self, NM(930), SITE(143139)); if (t227439.none()) goto L227437; get(t227439, NM(110), SITE(143140)); }); L227437: t227438; })); })));
}
// function 138345
Value w15947(const Call& c) { (void)c;   const Value w_93130 = c.fn->held_()[0];  Value s2_93131 = c[0]; 
(void)({ const Value t228887 = w_93130; set(s2_93131, NM(57), t228887, SITE(144247)); t228887; });
return undefined;
}
// function 140342
Value w16081(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_94082 = c.fn->held_()[0];  Value i_94086 = c[0]; 
return Value(((num(({ const Value t232103[] = {add(Value((num(n3_94082) * 7.0)), i_94086)}; call(G.rand_4288, undefined, t232103, uint32_t(1)); })) * 2.0) - 1.0));
}
// wants 140967
Value w16119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(122), SITE(147771)), NM(924), SITE(147772))));
}
// write 141944
Value w16218(const Call& c) { (void)c;     Value k_94936 = c[0]; Value v_94937 = c[1]; 
{ try {
(void)({ const Value t234423 = global(NM(3538), SITE(149306)); ({ const Value t234424[] = {k_94936, ({ const Value t234425 = global(NM(2598), SITE(149307)); ({ const Value t234426[] = {v_94937}; invoke(t234425, NM(2599), SITE(149308), t234426, uint32_t(1)); }); })}; invoke(t234423, NM(3541), SITE(149309), t234424, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t234422) { (void)t234422; 
return Value(false);
} }
}
// remove 141996
Value w16236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_94961 = c[0]; 
if (less(lengthOf(get(G.D7_4338, NM(74), SITE(149362)), SITE(149363)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t234499(({ const Value t234500[] = {id_94961}; call(G.keys3_4336, undefined, t234500, uint32_t(1)); })); t234499.next();) { Value k_94962 = t234499.now();
(void)({ const Value t234501 = global(NM(3538), SITE(149364)); ({ const Value t234502[] = {k_94962}; invoke(t234501, NM(3544), SITE(149365), t234502, uint32_t(1)); }); });
}
(void)({ Value t234506 = G.D7_4338; ({ const Value t234505 = ({ const Value t234503 = get(G.D7_4338, NM(74), SITE(149366)); ({ const Value t234504[] = {Value(function(w16237, "", 1, {id_94961}, 2))}; invoke(t234503, NM(52), SITE(149367), t234504, uint32_t(1)); }); }); set(t234506, NM(74), t234505, SITE(149368)); t234505; }); });
if (equal(get(G.D7_4338, NM(939), SITE(149369)), id_94961)) {
(void)({ Value t234508 = G.D7_4338; ({ const Value t234507 = get(element(get(G.D7_4338, NM(74), SITE(149370)), 0.0), NM(49), SITE(149371)); set(t234508, NM(939), t234507, SITE(149372)); t234507; }); });
}
return ({ const Value t234509 = self; invoke(t234509, NM(31), SITE(149373), nullptr, uint32_t(0)); });
}
// end 142197
Value w16259(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_94989 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_94995 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way3_94997 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_94992 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W8_94996 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_94993 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside5_95001 = c.fn->held_()[6]; const Value settle3_95005 = c.fn->held_()[7]; Box* land_94998 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_94999 = c.fn->held_()[9]; const Value side7_95000 = c.fn->held_()[10];  Value keep4_95019 = c[0]; 
(void)(id_94989->v = null);
if (!truthy(on13_94995->v)) {
return undefined;
}
(void)(on13_94995->v = Value(false));
double d_95020 = num((truthy(({ const Value t234665 = ({ const Value t234662 = keep4_95019; !truthy(t234662) ? t234662 : way3_94997->v; }); !truthy(t234665) ? t234665 : Value((({ double t234663 = std::fabs(num(dx_94992->v)); (t234663 > (num(W8_94996->v) * 0.28)); }) || ((std::fabs(num(vx_94993->v)) > 0.35) && (({ Value t234664 = vx_94993->v; (num(t234664) * num(dx_94992->v)); }) > 0.0)))); })) ? way3_94997->v : Value(0.0))); Value to_95021 = (truthy(d_95020) ? ({ const Value t234666[] = {Value(d_95020)}; call(beside5_95001, undefined, t234666, uint32_t(1)); }) : Value((-1.0))); double ms_95022 = (equal(({ Value t234668; t234668 = ({ const Value t234669 = get(self, NM(3526), SITE(149542)); const Value t234670 = get(t234669, NM(2367), SITE(149543)); if (t234670.none()) goto L234667; call(t234670, t234669, nullptr, uint32_t(0)); }); L234667: t234668; }), Value(false)) ? 0.0 : 200.0);
(void)f16256((((-d_95020) * num(W8_94996->v)) * 1.08), ms_95022, at14_94999);
Value f3_95023 = Value(function(w16260, "f3", 0, {Value(d_95020), to_95021, side7_95000, at14_94999, self}, 2));
(void)(land_94998->v = made(SHAPE(2259), {f3_95023, ({ const Value t234671[] = {settle3_95005, Value(ms_95022)}; call(global(NM(1030), SITE(149544)), undefined, t234671, uint32_t(2)); })}));
return undefined;
}
// roar 142688
Value w16314(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95169 = c[0]; 
return ({ const bool t235138 = ({ Value t235135 = get(c2_95169, NM(2645), SITE(150042)); equal(t235135, Value(G.RUN4_4369)); }); t235138 ? Value(t235138) : ({ const bool t235137 = ({ Value t235136 = get(c2_95169, NM(2645), SITE(150043)); less(t235136, Value(G.RUN4_4369), 0); }); !t235137 ? Value(t235137) : get(get(get(c2_95169, NM(939), SITE(150044)), NM(2340), SITE(150045)), NM(3576), SITE(150046)); }); });
}
// function 143608
Value w16409(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_95455 = c.fn->held_()[0];  Value c2_95459 = c[0]; 
return ({ const Value t236496 = ({ const Value t236493 = get(c2_95459, NM(49), SITE(151339)); ({ const Value t236494[] = {kind3_95455}; invoke(t236493, NM(354), SITE(151340), t236494, uint32_t(1)); }); }); !truthy(t236496) ? t236496 : Value(({ Value t236495 = get(c2_95459, NM(49), SITE(151341)); !equal(t236495, get(self, NM(3656), SITE(151342))); })); });
}
// function 143787
Value w16482(const Call& c) { (void)c;     Value e_95564 = c[0]; 
return Value((({ Value t237149 = ({ const Value t237145 = e_95564; ({ const Value t237146[] = {TX(2047), TX(14020)}; invoke(t237145, NM(53), SITE(151741), t237146, uint32_t(2)); }); }); (num(t237149) * num(({ const Value t237147 = e_95564; ({ const Value t237148[] = {Value(0.0), Value(5.0)}; invoke(t237147, NM(377), SITE(151742), t237148, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143879
Value w16567(const Call& c) { Globals& G = *now_; (void)c;     Value e_95649 = c[0]; 
return Value((({ Value t237769 = ({ Value t237765 = ({ const Value t237761 = e_95649; ({ const Value t237762[] = {TX(52)}; invoke(t237761, NM(53), SITE(152019), t237762, uint32_t(1)); }); }); add(t237765, Value((0.4 * num(({ const Value t237763 = e_95649; ({ const Value t237764[] = {Value(500.0)}; invoke(t237763, NM(197), SITE(152020), t237764, uint32_t(1)); }); }))))); }); (num(t237769) * num(({ Value t237768 = ({ const Value t237766[] = {e_95649, Value(6.5), Value(9.2)}; call(G.hours_4392, undefined, t237766, uint32_t(3)); }); add(t237768, ({ const Value t237767[] = {e_95649, Value(18.0), Value(20.6)}; call(G.hours_4392, undefined, t237767, uint32_t(3)); })); }))); }) * 0.5));
}
// function 143889
Value w16577(const Call& c) { Globals& G = *now_; (void)c;     Value e_95659 = c[0]; 
return Value((({ double t237850 = ({ Value t237846 = ({ const Value t237843[] = {e_95659, TX(2038), TX(7991), TX(14026), TX(14059), TX(14027), TX(1903)}; call(G.at12_4391, undefined, t237843, uint32_t(7)); }); (num(t237846) * num(add(({ const Value t237844 = e_95659; ({ const Value t237845[] = {Value(1600.0)}; invoke(t237844, NM(197), SITE(152053), t237845, uint32_t(1)); }); }), Value(0.4)))); }); (t237850 * num(({ Value t237849 = ({ const Value t237847[] = {e_95659, Value(6.0), Value(9.0)}; call(G.hours_4392, undefined, t237847, uint32_t(3)); }); add(t237849, Value((0.8 * num(({ const Value t237848[] = {e_95659, Value(15.5), Value(18.4)}; call(G.hours_4392, undefined, t237848, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 143952
Value w16629(const Call& c) { (void)c;     Value e_95714 = c[0]; 
return Value(1.0);
}
// function 144018
Value w16646(const Call& c) { (void)c;     Value e_95736 = c[0]; 
return Value((({ double t238131 = ({ double t238130 = ({ Value t238127 = ({ const Value t238123 = e_95736; ({ const Value t238124[] = {TX(205), TX(155), TX(14007)}; invoke(t238123, NM(53), SITE(152191), t238124, uint32_t(3)); }); }); (num(t238127) * num(({ const Value t238125 = e_95736; ({ const Value t238126[] = {Value((-5.0)), Value(1.0)}; invoke(t238125, NM(377), SITE(152192), t238126, uint32_t(2)); }); }))); }); (t238130 * num(({ const Value t238128 = e_95736; ({ const Value t238129[] = {Value(50.0), Value(200.0)}; invoke(t238128, NM(395), SITE(152193), t238129, uint32_t(2)); }); }))); }); (t238131 * double(less(get(e_95736, NM(182), SITE(152194)), Value(2200.0), 0))); }) * 1.5));
}
// call 144985
Value w16892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96273 = c[0]; 
if ((less(get(self, NM(119), SITE(154148)), Value(0.004), 0) || !truthy(({ Value t240644 = get(self, NM(3577), SITE(154149)); element(t240644, get(q2_96273, NM(135), SITE(154150))); })))) {
return null;
}
double from3_96274 = ({ double t240647 = ({ Value t240645 = get(q2_96273, NM(7), SITE(154151)); (num(t240645) - num(get(get(self, NM(3711), SITE(154152)), NM(1755), SITE(154153)))); }); Value t240648 = get(q2_96273, NM(108), SITE(154154)); Jhypot({t240647, num(t240648), num(({ const Value t240646 = get(q2_96273, NM(182), SITE(154155)); truthy(t240646) ? t240646 : Value(0.0); }))}); });
return ({ const Value t240649 = self; ({ const Value t240650[] = {made(SHAPE(2324), {get(q2_96273, NM(135), SITE(154156)), get(q2_96273, NM(167), SITE(154157)), made(SHAPE(578), {get(q2_96273, NM(7), SITE(154158)), get(q2_96273, NM(108), SITE(154159)), ({ const Value t240651 = get(q2_96273, NM(182), SITE(154160)); truthy(t240651) ? t240651 : Value(0.0); })}), ({ const Value t240652 = get(q2_96273, NM(2648), SITE(154161)); truthy(t240652) ? t240652 : Value(0.0); }), get(q2_96273, NM(3691), SITE(154162)), Value(Jmax(5.0, from3_96274)), Value(((-18.0) + (0.7 * (({ Value t240653 = get(q2_96273, NM(3691), SITE(154163)); Jmin(num(t240653), (46.0 + (0.5 * (num(get(q2_96273, NM(3691), SITE(154164))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t240654 = get(q2_96273, NM(1590), SITE(154165)); truthy(t240654) ? t240654 : Value(1.0); }), TX(1763), ({ const Value t240655 = get(q2_96273, NM(3609), SITE(154166)); truthy(t240655) ? t240655 : Value(1.0); }), ({ const Value t240656 = get(q2_96273, NM(467), SITE(154167)); truthy(t240656) ? t240656 : Value(0.0); }), Value((num(({ const Value t240657 = self; invoke(t240657, NM(1269), SITE(154168), nullptr, uint32_t(0)); })) * 99.0)), get(q2_96273, NM(100), SITE(154169))})}; invoke(t240649, NM(932), SITE(154170), t240650, uint32_t(1)); }); });
}
// fadeOut 145086
Value w16901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96319 = c[0]; Value s2_96320 = c[1]; 
if (truthy(get(b_96319, NM(627), SITE(154314)))) {
{ try {
Value a2_96321 = get(get(self, NM(1992), SITE(154315)), NM(3625), SITE(154316));
(void)({ const Value t240825 = get(get(b_96319, NM(627), SITE(154317)), NM(627), SITE(154318)); ({ const Value t240826[] = {Value(0.0), a2_96321, Value((num(s2_96320) / 3.0))}; invoke(t240825, NM(3627), SITE(154319), t240826, uint32_t(3)); }); });
(void)({ const Value t240827 = get(b_96319, NM(845), SITE(154320)); ({ const Value t240828[] = {add(a2_96321, Value((num(s2_96320) * 1.6)))}; invoke(t240827, NM(944), SITE(154321), t240828, uint32_t(1)); }); });
}
 catch (Thrown& t240824) { (void)t240824; 
} }
}
return undefined;
}
// airs 145808
Value w16973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96616 = c[0]; 
Box* r_96617 = box(Value(271.0));

Value out10_96622 = Value(function(w16978, "out10", 1, {self}, 2));
Value air_96623 = f16975(7.0, Value(function(w16979, "", 2, {Value(reinterpret_cast<uint64_t>(r_96617), 0)}, 2)), c2_96616); Value dry6_96624 = f16975(11.3, Value(function(w16980, "", 2, {c2_96616, Value(reinterpret_cast<uint64_t>(r_96617), 0)}, 2)), c2_96616);
Value hi_96625 = f16976(TX(14000), 260.0, c2_96616); Value lo_96626 = f16976(TX(13999), 1150.0, c2_96616); Value split4_96627 = ({ const Value t241894 = c2_96616; ({ const Value t241895[] = {Value(2.0)}; invoke(t241894, NM(3752), SITE(155371), t241895, uint32_t(1)); }); }); Value join2_96628 = ({ const Value t241896 = c2_96616; ({ const Value t241897[] = {Value(2.0)}; invoke(t241896, NM(3642), SITE(155372), t241897, uint32_t(1)); }); }); Value l_96629 = f16977(c2_96616); Value R3_96630 = f16977(c2_96616);
(void)({ const Value t241898 = air_96623; ({ const Value t241899[] = {hi_96625}; invoke(t241898, NM(3635), SITE(155373), t241899, uint32_t(1)); }); });
(void)({ const Value t241900 = hi_96625; ({ const Value t241901[] = {lo_96626}; invoke(t241900, NM(3635), SITE(155374), t241901, uint32_t(1)); }); });
(void)({ const Value t241902 = lo_96626; ({ const Value t241903[] = {split4_96627}; invoke(t241902, NM(3635), SITE(155375), t241903, uint32_t(1)); }); });
(void)({ const Value t241904 = split4_96627; ({ const Value t241905[] = {l_96629, Value(0.0)}; invoke(t241904, NM(3635), SITE(155376), t241905, uint32_t(2)); }); });
(void)({ const Value t241906 = split4_96627; ({ const Value t241907[] = {R3_96630, Value(1.0)}; invoke(t241906, NM(3635), SITE(155377), t241907, uint32_t(2)); }); });
(void)({ const Value t241908 = l_96629; ({ const Value t241909[] = {join2_96628, Value(0.0), Value(0.0)}; invoke(t241908, NM(3635), SITE(155378), t241909, uint32_t(3)); }); });
(void)({ const Value t241910 = R3_96630; ({ const Value t241911[] = {join2_96628, Value(0.0), Value(1.0)}; invoke(t241910, NM(3635), SITE(155379), t241911, uint32_t(3)); }); });
(void)({ const Value t241912 = join2_96628; ({ const Value t241913[] = {get(self, NM(2152), SITE(155380))}; invoke(t241912, NM(3635), SITE(155381), t241913, uint32_t(1)); }); });
Value deep4_96631 = f16976(TX(14000), 42.0, c2_96616); Value deeper_96632 = f16976(TX(13999), 150.0, c2_96616); Value low9_96633 = ({ const Value t241914[] = {f16977(c2_96616)}; call(out10_96622, undefined, t241914, uint32_t(1)); });
(void)({ const Value t241915 = air_96623; ({ const Value t241916[] = {deep4_96631}; invoke(t241915, NM(3635), SITE(155382), t241916, uint32_t(1)); }); });
(void)({ const Value t241917 = deep4_96631; ({ const Value t241918[] = {deeper_96632}; invoke(t241917, NM(3635), SITE(155383), t241918, uint32_t(1)); }); });
(void)({ const Value t241919 = deeper_96632; ({ const Value t241920[] = {low9_96633}; invoke(t241919, NM(3635), SITE(155384), t241920, uint32_t(1)); }); });
Value top2_96634 = f16976(TX(14000), 1900.0, c2_96616); Value soft9_96635 = f16976(TX(13999), 6200.0, c2_96616); Value g_96636 = ({ const Value t241921[] = {f16977(c2_96616)}; call(out10_96622, undefined, t241921, uint32_t(1)); });
(void)({ const Value t241922 = dry6_96624; ({ const Value t241923[] = {top2_96634}; invoke(t241922, NM(3635), SITE(155385), t241923, uint32_t(1)); }); });
(void)({ const Value t241924 = top2_96634; ({ const Value t241925[] = {soft9_96635}; invoke(t241924, NM(3635), SITE(155386), t241925, uint32_t(1)); }); });
(void)({ const Value t241926 = soft9_96635; ({ const Value t241927[] = {g_96636}; invoke(t241926, NM(3635), SITE(155387), t241927, uint32_t(1)); }); });
return made(SHAPE(2346), {c2_96616, hi_96625, lo_96626, l_96629, R3_96630, low9_96633, g_96636});
}
// play 146471
Value w17088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96982 = c[0]; Value cut3_96983 = c[1]; Value who4_96984 = c[2]; 
if (truthy(({ Value t242967; t242967 = ({ const Value t242968 = self; const Value t242969 = get(t242968, NM(1448), SITE(156263)); if (t242969.none()) goto L242966; call(t242969, t242968, nullptr, uint32_t(0)); }); L242966: t242967; }))) {
return Value(false);
}
if (truthy(({ const Value t242970 = l_96982; ({ const Value t242971[] = {Value(function(w17089, "", 1, {}, 2))}; invoke(t242970, NM(55), SITE(156264), t242971, uint32_t(1)); }); }))) {
{
Value t_96988 = ({ const Value t242972 = l_96982; ({ const Value t242973[] = {Value(function(w17090, "", 1, {}, 2))}; invoke(t242972, NM(52), SITE(156265), t242973, uint32_t(1)); }); }); Value sec8_96989 = ({ const Value t242974 = t_96988; ({ const Value t242975[] = {Value(function(w17091, "", 2, {}, 2)), Value(0.0)}; invoke(t242974, NM(498), SITE(156266), t242975, uint32_t(2)); }); }); Value now5_96990 = ({ const Value t242976 = global(NM(1028), SITE(156267)); invoke(t242976, NM(939), SITE(156268), nullptr, uint32_t(0)); }); Value at14_96991 = (truthy(cut3_96983) ? now5_96990 : Value(Jmax(num(now5_96990), num(({ const Value t242977 = get(self, NM(935), SITE(156269)); truthy(t242977) ? t242977 : Value(0.0); })))));
if (((num(at14_96991) - num(now5_96990)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t242978 = self; ({ const Value t242979[] = {Value((num(at14_96991) - num(now5_96990))), listed({({ const Value t242982 = ({ const Value t242980 = t_96988; ({ const Value t242981[] = {Value(function(w17092, "", 1, {}, 2))}; invoke(t242980, NM(16), SITE(156270), t242981, uint32_t(1)); }); }); ({ const Value t242983[] = {TX(197)}; invoke(t242982, NM(17), SITE(156271), t242983, uint32_t(1)); }); }), sec8_96989, ({ const Value t242987 = ({ Value t242985; t242985 = ({ const Value t242986 = get(self, NM(633), SITE(156272)); if (t242986.none()) goto L242984; get(t242986, NM(1357), SITE(156273)); }); L242984: t242985; }); truthy(t242987) ? t242987 : TX(2); })}), cut3_96983}; invoke(t242978, NM(1744), SITE(156274), t242979, uint32_t(3)); }); });
(void)({ const Value t242988 = add(add(at14_96991, Value((num(sec8_96989) * 1000.0))), Value(250.0)); set(self, NM(935), t242988, SITE(156275)); t242988; });
(void)({ const Value t242989 = get(self, NM(935), SITE(156276)); set(self, NM(2103), t242989, SITE(156277)); t242989; });
(void)({ const Value t242990 = get(self, NM(1913), SITE(156278)); ({ const Value t242991[] = {({ const Value t242994 = ({ const Value t242992 = t_96988; ({ const Value t242993[] = {Value(function(w17093, "", 1, {}, 2))}; invoke(t242992, NM(16), SITE(156279), t242993, uint32_t(1)); }); }); ({ const Value t242995[] = {TX(197)}; invoke(t242994, NM(17), SITE(156280), t242995, uint32_t(1)); }); })}; invoke(t242990, NM(2), SITE(156281), t242991, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_96985 = ({ const Value t242996 = global(NM(1028), SITE(156282)); invoke(t242996, NM(939), SITE(156283), nullptr, uint32_t(0)); }); Value sec7_96986 = ({ const Value t242997 = l_96982; ({ const Value t242998[] = {Value(function(w17094, "", 2, {}, 2)), Value(0.0)}; invoke(t242997, NM(498), SITE(156284), t242998, uint32_t(2)); }); });
(void)({ const Value t242999 = get(self, NM(182), SITE(156285)); ({ const Value t243000[] = {TX(14136), made(SHAPE(2359), {({ const Value t243001 = l_96982; ({ const Value t243002[] = {Value(function(w17095, "", 1, {}, 2))}; invoke(t243001, NM(16), SITE(156286), t243002, uint32_t(1)); }); }), ({ const Value t243003 = l_96982; ({ const Value t243004[] = {Value(function(w17096, "", 1, {}, 2))}; invoke(t243003, NM(16), SITE(156287), t243004, uint32_t(1)); }); }), cut3_96983})}; invoke(t242999, NM(2318), SITE(156288), t243000, uint32_t(2)); }); });
(void)({ const Value t243006 = add(({ Value t243005 = (truthy(cut3_96983) ? now4_96985 : Value(Jmax(num(now4_96985), num(get(self, NM(935), SITE(156289)))))); add(t243005, Value((num(sec7_96986) * 1000.0))); }), Value(250.0)); set(self, NM(935), t243006, SITE(156290)); t243006; });
(void)({ const Value t243007 = get(self, NM(935), SITE(156291)); set(self, NM(2103), t243007, SITE(156292)); t243007; });
(void)({ const Value t243008 = who4_96984; set(self, NM(909), t243008, SITE(156293)); t243008; });
(void)({ const Value t243009 = get(self, NM(1913), SITE(156294)); ({ const Value t243010[] = {({ const Value t243013 = ({ const Value t243011 = l_96982; ({ const Value t243012[] = {Value(function(w17097, "", 1, {}, 2))}; invoke(t243011, NM(16), SITE(156295), t243012, uint32_t(1)); }); }); ({ const Value t243014[] = {TX(197)}; invoke(t243013, NM(17), SITE(156296), t243014, uint32_t(1)); }); })}; invoke(t243009, NM(2), SITE(156297), t243010, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1913), SITE(156298)), SITE(156299)), Value(60.0), 1)) {
(void)({ const Value t243015 = get(self, NM(1913), SITE(156300)); invoke(t243015, NM(242), SITE(156301), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 146558
Value w17119(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_97060 = c.fn->held_()[0];  Value x_97064 = c[0]; 
return (equal(Value(kindOf(x_97064)), TX(1754)) ? x_97064 : ({ Value t243177; t243177 = ({ const Value t243179 = ({ const Value t243178 = element(get(self, NM(939), SITE(156426)), who4_97060); if (t243178.none()) goto L243176; element(t243178, x_97064); }); if (t243179.none()) goto L243176; element(t243179, 0.0); }); L243176: t243177; }));
}
// floor 146846
Value w17140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97138 = c[0]; 
const Value t243468 = get(self, NM(167), SITE(156785)); needObject(t243468); Value k_97139 = get(t243468, NM(135), SITE(156786)); Value X_97140 = get(t243468, NM(83), SITE(156787)); Value g_97141 = get(get(self, NM(167), SITE(156788)), NM(8), SITE(156789));
if (less(get(self, NM(1677), SITE(156790)), Value(0.02), 1)) {
{
Value a2_97142 = ({ const Value t243469[] = {get(self, NM(3767), SITE(156791))}; call(X_97140, undefined, t243469, uint32_t(1)); }); double r_97143 = ((0.14 + (0.64 * num(get(self, NM(1677), SITE(156792))))) * num(k_97139)); double b_97144 = Jmax(1.6, ({ double t243470 = (0.055 * num(k_97139)); (t243470 * (0.5 + (0.5 * num(get(self, NM(1677), SITE(156793)))))); })); double y_97145 = (num(g_97141) - (0.055 * num(k_97139)));
(void)({ const Value t243471 = TX(14140); set(x_97138, NM(25), t243471, SITE(156794)); t243471; });
(void)({ const Value t243472 = x_97138; invoke(t243472, NM(159), SITE(156795), nullptr, uint32_t(0)); });
(void)({ const Value t243473 = x_97138; ({ const Value t243474[] = {a2_97142, Value(y_97145), Value(r_97143), Value(b_97144), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t243473, NM(160), SITE(156796), t243474, uint32_t(7)); }); });
(void)({ const Value t243475 = x_97138; ({ const Value t243476[] = {add(a2_97142, Value((r_97143 * 0.7))), Value((y_97145 + (b_97144 * 0.3))), Value((r_97143 * 0.5)), Value((b_97144 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t243475, NM(160), SITE(156797), t243476, uint32_t(7)); }); });
(void)({ const Value t243477 = x_97138; invoke(t243477, NM(161), SITE(156798), nullptr, uint32_t(0)); });
(void)({ const Value t243478 = TX(14141); set(x_97138, NM(158), t243478, SITE(156799)); t243478; });
(void)({ const double t243479 = 0.8; set(x_97138, NM(162), Value(t243479), SITE(156800)); t243479; });
(void)({ const Value t243480 = x_97138; invoke(t243480, NM(159), SITE(156801), nullptr, uint32_t(0)); });
(void)({ const Value t243481 = x_97138; ({ const Value t243482[] = {Value((num(a2_97142) - (r_97143 * 0.1))), Value((y_97145 - (b_97144 * 0.1))), Value((r_97143 * 0.6)), Value((b_97144 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t243481, NM(160), SITE(156802), t243482, uint32_t(7)); }); });
(void)({ const Value t243483 = x_97138; invoke(t243483, NM(163), SITE(156803), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(626), SITE(156804)))) {
for (Walk t243484(get(self, NM(626), SITE(156805))); t243484.next();) { const Value t243485 = listOf(t243484.now()); Value m3_97146 = element(t243485, 0.0); Value d_97147 = element(t243485, 1.0); Value side7_97148 = element(t243485, 2.0); Value wet7_97149 = element(t243485, 3.0);
(void)({ Value t243487 = ({ const Value t243486[] = {m3_97146}; call(X_97140, undefined, t243486, uint32_t(1)); }); f4798(x_97138, t243487, (num(g_97141) - ((truthy(side7_97148) ? 0.045 : 0.13) * num(k_97139))), k_97139, d_97147, wet7_97149, undefined); });
}
}
return undefined;
}
// function 147144
Value w17158(const Call& c) { (void)c;   const Value l_97275 = c.fn->held_()[0]; const Value r_97276 = c.fn->held_()[1];  Value c2_97280 = c[0]; 
return Value((less(c2_97280, l_97275, 1) && less(c2_97280, r_97276, 0)));
}
// function 147467
Value w17179(const Call& c) { (void)c;   const Value x_97404 = c.fn->held_()[0]; const double a3_97432 = num(c.fn->held_()[1]); const double d_97431 = num(c.fn->held_()[2]); const Value k_97406 = c.fn->held_()[3]; const double y2_97433 = num(c.fn->held_()[4]); const double shake_97413 = num(c.fn->held_()[5]); const Value g_97408 = c.fn->held_()[6];   
(void)({ const Value t244316 = x_97404; invoke(t244316, NM(159), SITE(157420), nullptr, uint32_t(0)); });
(void)({ const Value t244317 = x_97404; ({ const Value t244318[] = {Value((a3_97432 - ((0.16 * d_97431) * num(k_97406)))), Value(y2_97433)}; invoke(t244317, NM(166), SITE(157421), t244318, uint32_t(2)); }); });
(void)({ const Value t244319 = x_97404; ({ const Value t244320[] = {Value((a3_97432 - ((0.36 * d_97431) * num(k_97406)))), Value((y2_97433 + shake_97413)), Value((a3_97432 - ((0.36 * d_97431) * num(k_97406)))), Value((num(g_97408) - (0.02 * num(k_97406))))}; invoke(t244319, NM(212), SITE(157422), t244320, uint32_t(4)); }); });
return undefined;
}
// function 148061
Value w17237(const Call& c) { (void)c;   const double g_97698 = num(c.fn->held_()[0]); const Value L3_97696 = c.fn->held_()[1]; const Value q2_97695 = c.fn->held_()[2];  Value v_97701 = c[0]; Value i_97702 = c[1]; 
return Value((1.1 * ({ double t245237 = (num(v_97701) * (1.0 - (0.6 * g_97698))); (t245237 + (({ double t245236 = (g_97698 * num(element(get(L3_97696, NM(274), SITE(158218)), i_97702))); (t245236 * num(element(q2_97695, i_97702))); }) / 230.0)); })));
}
// q_ 148299
double f17275(Value v_97934) { 
return (Jround((num(v_97934) / 10.0)) * 10.0);
}
Value w17275(const Call& c) { (void)c;  return Value(f17275(c[0])); }
// roam 148415
Value w17284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_98031 = c[0]; Value far7_98032 = c[1]; Value t245857 = c[2]; if (t245857.undef()) t245857 = Value(1.0); Value k_98033 = t245857; Value t245858 = c[3]; if (t245858.undef()) t245858 = Value(0.0); Value y02_98034 = t245858; 
Value K_98035 = get(self, NM(988), SITE(158696)); Value P14_98036 = get(self, NM(633), SITE(158697)); Value L3_98037 = get(K_98035, NM(171), SITE(158698)); Value line8_98038 = ({ const Value t245859[] = {get(K_98035, NM(48), SITE(158699)), Value(0.7)}; call(G.css2_1628, undefined, t245859, uint32_t(2)); }); Value lk_98039 = ({ Value t245860 = add(get(self, NM(3780), SITE(158700)), TX(488)); add(t245860, Value(Jround((num(get(L3_98037, NM(203), SITE(158701))) * 40.0)))); }); Value I2_98040 = (equal(({ Value t245865; t245865 = ({ const Value t245866 = get(self, NM(1445), SITE(158707)); if (t245866.none()) goto L245864; get(t245866, NM(135), SITE(158708)); }); L245864: t245865; }), lk_98039) ? get(self, NM(1445), SITE(158702)) : ({ const Value t245863 = ({ const Value t245861 = global(NM(50), SITE(158703)); ({ const Value t245862[] = {construct(global(NM(396), SITE(158704)), nullptr, uint32_t(0)), made(SHAPE(149), {lk_98039})}; invoke(t245861, NM(427), SITE(158705), t245862, uint32_t(2)); }); }); set(self, NM(1445), t245863, SITE(158706)); t245863; })); Value tone3_98041 = Value(function(w17285, "tone3", 1, {I2_98040, L3_98037}, 2));
if ((!truthy(get(self, NM(1035), SITE(158709))) || !truthy(P14_98036))) {
return undefined;
}
Value l_98042 = ({ const Value t245870 = ({ const Value t245868 = ({ const Value t245867 = get(self, NM(1035), SITE(158710)); invoke(t245867, NM(74), SITE(158711), nullptr, uint32_t(0)); }); ({ const Value t245869[] = {Value(function(w17286, "", 1, {far7_98032}, 2))}; invoke(t245868, NM(52), SITE(158712), t245869, uint32_t(1)); }); }); ({ const Value t245871[] = {Value(function(w17287, "", 2, {}, 2))}; invoke(t245870, NM(67), SITE(158713), t245871, uint32_t(1)); }); });
for (Walk t245872(l_98042); t245872.next();) { Value q2_98048 = t245872.now();
{
Value x_98049 = undefined; Value y_98050 = undefined; Value m3_98051 = undefined;
if (less(get(q2_98048, NM(112), SITE(158714)), Value((-7.15)), 0)) {
{
double d_98052 = ((-7.15) - num(get(q2_98048, NM(112), SITE(158715))));
(void)(m3_98051 = Value(({ double t245874 = ({ Value t245873 = get(P14_98036, NM(235), SITE(158716)); (num(t245873) * G.Z02_4488); }); (t245874 / (G.Z02_4488 + d_98052)); })));
(void)(x_98049 = ({ const Value t245875 = P14_98036; ({ const Value t245876[] = {get(q2_98048, NM(83), SITE(158717)), Value(d_98052)}; invoke(t245875, NM(296), SITE(158718), t245876, uint32_t(2)); }); }));
(void)(y_98050 = ({ const Value t245877 = P14_98036; ({ const Value t245878[] = {({ const Value t245879 = get(q2_98048, NM(8), SITE(158719)); truthy(t245879) ? t245879 : Value(0.0); }), Value(d_98052)}; invoke(t245877, NM(297), SITE(158720), t245878, uint32_t(2)); }); }));
}
} else {
{
Value u_98053 = ({ const Value t245880[] = {Value((num(add(get(q2_98048, NM(112), SITE(158721)), Value(7.15))) / 3.45))}; call(G.clamp4_222, undefined, t245880, uint32_t(1)); }); Value at14_98054 = listed({get(self, NM(337), SITE(158722)), get(self, NM(197), SITE(158723))});
(void)(m3_98051 = ({ const Value t245881[] = {get(P14_98036, NM(235), SITE(158724)), k_98033, u_98053}; call(G.mix3_223, undefined, t245881, uint32_t(3)); }));
(void)(x_98049 = ({ Value t245887 = ({ Value t245883 = get(get(K_98035, NM(82), SITE(158725)), NM(7), SITE(158726)); add(t245883, Value(({ Value t245882 = get(get(K_98035, NM(82), SITE(158727)), NM(4), SITE(158728)); (num(t245882) * num(get(K_98035, NM(53), SITE(158729)))); }))); }); add(t245887, Value(({ double t245886 = ({ Value t245884 = get(q2_98048, NM(83), SITE(158730)); (num(t245884) - num(get(K_98035, NM(77), SITE(158731)))); }); (t245886 * num(({ const Value t245885[] = {get(P14_98036, NM(235), SITE(158732)), k_98033, u_98053}; call(G.mix3_223, undefined, t245885, uint32_t(3)); }))); }))); }));
(void)(y_98050 = Value(({ Value t245894 = (less(get(q2_98048, NM(112), SITE(158734)), Value((-3.7)), 0) ? ({ const Value t245888[] = {y02_98034, element(at14_98054, 0.0), u_98053}; call(G.mix3_223, undefined, t245888, uint32_t(3)); }) : ({ Value t245891 = element(at14_98054, 1.0); add(t245891, Value((({ Value t245890 = get(q2_98048, NM(112), SITE(158733)); (num(t245890) * ({ Value t245889 = element(at14_98054, 1.0); (num(t245889) - num(element(at14_98054, 0.0))); })); }) / 3.7))); })); (num(t245894) - ({ Value t245893 = ({ const Value t245892 = get(q2_98048, NM(8), SITE(158735)); truthy(t245892) ? t245892 : Value(0.0); }); (num(t245893) * num(m3_98051)); })); })));
}
}
if ((({ Value t245896 = x_98049; less(t245896, Value(({ Value t245895 = get(get(K_98035, NM(82), SITE(158736)), NM(7), SITE(158737)); (num(t245895) - (3.0 * num(m3_98051))); })), 0); }) || ({ Value t245898 = x_98049; less(t245898, ({ Value t245897 = get(K_98035, NM(300), SITE(158738)); add(t245897, Value((3.0 * num(m3_98051)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t245899 = less(get(L3_98037, NM(262), SITE(158739)), Value(0.05), 1); t245899 ? Value(t245899) : get(get(K_98035, NM(1746), SITE(158740)), NM(249), SITE(158741)); }))) {
{
(void)({ const Value t245900 = glue({TX(14211), Value((truthy(get(get(K_98035, NM(1746), SITE(158743)), NM(249), SITE(158744))) ? 0.3 : (0.28 * num(get(L3_98037, NM(262), SITE(158742)))))), TX(21)}); set(c2_98031, NM(25), t245900, SITE(158745)); t245900; });
(void)({ const Value t245901 = c2_98031; invoke(t245901, NM(159), SITE(158746), nullptr, uint32_t(0)); });
(void)({ const Value t245902 = c2_98031; ({ const Value t245903[] = {x_98049, y_98050, Value(({ double t245909 = (0.4 * num(({ const Value t245908 = ({ Value t245905; t245905 = ({ const Value t245907 = ({ Value t245906 = G.SIZES_3501; element(t245906, get(q2_98048, NM(135), SITE(158747))); }); if (t245907.none()) goto L245904; element(t245907, 0.0); }); L245904: t245905; }); truthy(t245908) ? t245908 : Value(1.0); }))); (t245909 * num(m3_98051)); })), Value((0.09 * num(m3_98051))), Value(0.0), Value(0.0), Value(G.TAU66_4480)}; invoke(t245902, NM(160), SITE(158748), t245903, uint32_t(7)); }); });
(void)({ const Value t245910 = c2_98031; invoke(t245910, NM(161), SITE(158749), nullptr, uint32_t(0)); });
}
}
(void)({ Value t245911 = x_98049; Value t245912 = y_98050; Value t245913 = m3_98051; f4149(c2_98031, t245911, t245912, t245913, q2_98048, tone3_98041, line8_98038, get(self, NM(123), SITE(158750))); });
}
}
return undefined;
}
// arrow 149846
Value w17420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98631 = c[0]; Value w_98632 = c[1]; Value y_98633 = c[2]; 
if (!equal(({ const Value t247833 = ({ Value t247830; t247830 = ({ const Value t247832 = get(({ const Value t247831 = get(self, NM(3526), SITE(160847)); invoke(t247831, NM(3809), SITE(160848), nullptr, uint32_t(0)); }), NM(2327), SITE(160849)); if (t247832.none()) goto L247829; get(t247832, NM(79), SITE(160850)); }); L247829: t247830; }); !t247833.none() ? t247833 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D9_98634 = get(self, NM(883), SITE(160851)); Value f3_98635 = get(self, NM(441), SITE(160852)); Value on13_98636 = ({ const Value t247835 = ({ const Value t247834 = get(D9_98634, NM(363), SITE(160853)); !truthy(t247834) ? t247834 : Value(!truthy(get(D9_98634, NM(431), SITE(160854)))); }); !truthy(t247835) ? t247835 : get(f3_98635, NM(522), SITE(160855)); });
(void)({ const Value t247840 = ({ Value t247839 = ({ const Value t247836 = get(self, NM(3823), SITE(160856)); truthy(t247836) ? t247836 : Value(0.0); }); add(t247839, Value((({ double t247838 = (truthy(on13_98636) ? 1.0 : 0.0); (t247838 - num(({ const Value t247837 = get(self, NM(3823), SITE(160857)); truthy(t247837) ? t247837 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3823), t247840, SITE(160858)); t247840; });
if (less(get(self, NM(3823), SITE(160859)), Value(0.03), 0)) {
return undefined;
}
bool lit6_98637 = (Jmod((num(get(self, NM(123), SITE(160860))) * 1.45), 1.0) < 0.55); double X_98638 = Jround((num(w_98632) / 2.0)); double Y_98639 = Jround(num(y_98633));
(void)({ const Value t247841 = x_98631; invoke(t247841, NM(31), SITE(160861), nullptr, uint32_t(0)); });
(void)({ const double t247842 = (num(get(self, NM(3823), SITE(160862))) * 0.6); set(x_98631, NM(45), Value(t247842), SITE(160863)); t247842; });
(void)({ const Value t247843 = TX(14256); set(x_98631, NM(25), t247843, SITE(160864)); t247843; });
(void)({ const Value t247844 = x_98631; invoke(t247844, NM(159), SITE(160865), nullptr, uint32_t(0)); });
(void)({ const Value t247845 = x_98631; ({ const Value t247846[] = {Value((X_98638 + 4.0)), Value(Y_98639), Value(14.0), Value(0.0), Value(7.0)}; invoke(t247845, NM(175), SITE(160866), t247846, uint32_t(5)); }); });
(void)({ const Value t247847 = x_98631; invoke(t247847, NM(161), SITE(160867), nullptr, uint32_t(0)); });
(void)({ const double t247848 = (num(get(self, NM(3823), SITE(160868))) * (lit6_98637 ? 1.0 : 0.25)); set(x_98631, NM(45), Value(t247848), SITE(160869)); t247848; });
(void)({ const Value t247849 = TX(14257); set(x_98631, NM(25), t247849, SITE(160870)); t247849; });
(void)({ const Value t247850 = x_98631; invoke(t247850, NM(159), SITE(160871), nullptr, uint32_t(0)); });
(void)({ const Value t247851 = x_98631; ({ const Value t247852[] = {Value((X_98638 + 13.0)), Value(Y_98639)}; invoke(t247851, NM(166), SITE(160872), t247852, uint32_t(2)); }); });
(void)({ const Value t247853 = x_98631; ({ const Value t247854[] = {Value((X_98638 + 4.0)), Value((Y_98639 - 7.0))}; invoke(t247853, NM(165), SITE(160873), t247854, uint32_t(2)); }); });
(void)({ const Value t247855 = x_98631; ({ const Value t247856[] = {Value((X_98638 + 4.0)), Value((Y_98639 - 3.0))}; invoke(t247855, NM(165), SITE(160874), t247856, uint32_t(2)); }); });
(void)({ const Value t247857 = x_98631; ({ const Value t247858[] = {Value((X_98638 - 5.0)), Value((Y_98639 - 3.0))}; invoke(t247857, NM(165), SITE(160875), t247858, uint32_t(2)); }); });
(void)({ const Value t247859 = x_98631; ({ const Value t247860[] = {Value((X_98638 - 5.0)), Value((Y_98639 + 3.0))}; invoke(t247859, NM(165), SITE(160876), t247860, uint32_t(2)); }); });
(void)({ const Value t247861 = x_98631; ({ const Value t247862[] = {Value((X_98638 + 4.0)), Value((Y_98639 + 3.0))}; invoke(t247861, NM(165), SITE(160877), t247862, uint32_t(2)); }); });
(void)({ const Value t247863 = x_98631; ({ const Value t247864[] = {Value((X_98638 + 4.0)), Value((Y_98639 + 7.0))}; invoke(t247863, NM(165), SITE(160878), t247864, uint32_t(2)); }); });
(void)({ const Value t247865 = x_98631; invoke(t247865, NM(164), SITE(160879), nullptr, uint32_t(0)); });
(void)({ const Value t247866 = x_98631; invoke(t247866, NM(161), SITE(160880), nullptr, uint32_t(0)); });
(void)({ const Value t247867 = x_98631; invoke(t247867, NM(38), SITE(160881), nullptr, uint32_t(0)); });
return undefined;
}
// function 150327
Value w17477(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t248660 = self; invoke(t248660, NM(3080), SITE(161851), nullptr, uint32_t(0)); });
}
// function 150664
Value w17515(const Call& c) { (void)c;     Value b_99021 = c[0]; 
return get(b_99021, NM(3818), SITE(162227));
}
// lines 151671
Value w17596(const Call& c) { (void)c;      
return listed({listed({TX(1392), TX(14500)}), listed({TX(2), TX(14501)}), listed({TX(3166), TX(14502), TX(14503)}), listed({TX(1392), TX(2207)}), listed({TX(2451), TX(14504), TX(14505)}), listed({TX(3166), TX(14506), TX(14503)}), listed({TX(2), TX(14507)}), listed({TX(3166), TX(14508), TX(6409)}), listed({TX(3166), TX(14509), TX(6409)}), listed({TX(2451), TX(14510), TX(14367)}), listed({TX(3166), TX(14511), TX(14512)}), listed({TX(3166), TX(14513), TX(14514)})});
}
// function 152406
Value w17811(const Call& c) { Globals& G = *now_; (void)c;     Value x_99362 = c[0]; 
return ({ const Value t249541[] = {x_99362}; call(G.know_4582, undefined, t249541, uint32_t(1)); });
}
// function 152429
Value w17824(const Call& c) { Globals& G = *now_; (void)c;     Value x_99376 = c[0]; 
return ({ const Value t249558 = ({ const Value t249556[] = {x_99376}; call(G.open8_4593, undefined, t249556, uint32_t(1)); }); truthy(t249558) ? t249558 : ({ const Value t249557[] = {x_99376}; call(G.night9_4594, undefined, t249557, uint32_t(1)); }); });
}
// function 152824
Value w17874(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99465 = c.fn->held_()[0];  Value f3_99466 = c[0]; 
return Value((((!equal(f3_99466, TX(3218)) && !truthy(({ const Value t249671 = ({ const Value t249670 = get(element(G.FAULTS_4637, f3_99466), NM(950), SITE(162866)); truthy(t249670) ? t249670 : Value(array()); }); ({ const Value t249672[] = {({ const Value t249673[] = {i_99465, f3_99466}; call(G.whose_4638, undefined, t249673, uint32_t(2)); })}; invoke(t249671, NM(277), SITE(162867), t249672, uint32_t(1)); }); }))) && !truthy(({ const Value t249677 = get(element(G.FAULTS_4637, f3_99466), NM(295), SITE(162868)); !truthy(t249677) ? t249677 : Value(!truthy(({ const Value t249674 = get(element(G.FAULTS_4637, f3_99466), NM(295), SITE(162869)); ({ const Value t249675[] = {({ const Value t249676[] = {i_99465, f3_99466}; call(G.whose_4638, undefined, t249676, uint32_t(2)); })}; invoke(t249674, NM(277), SITE(162870), t249675, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4637, f3_99466), NM(1786), SITE(162871)), TX(2752)) && !truthy(get(element(G.CARS4_4615, i_99465), NM(1918), SITE(162872))))));
}
// toRace 153062
Value w17936(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99590 = c[0]; Value c2_99591 = c[1]; 
Value q2_99592 = ({ const Value t249888[] = {c2_99591}; call(G.expected_4712, undefined, t249888, uint32_t(1)); }); Value l_99593 = f4987(s2_99590, c2_99591, q2_99592, ({ const Value t249889[] = {c2_99591, q2_99592}; call(G.trapOf_4702, undefined, t249889, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_99593, SITE(163030))) ? glue({TX(15358), ({ const Value t249892 = ({ const Value t249890 = l_99593; ({ const Value t249891[] = {Value(function(w17937, "", 1, {}, 2))}; invoke(t249890, NM(16), SITE(163028), t249891, uint32_t(1)); }); }); ({ const Value t249893[] = {TX(2680)}; invoke(t249892, NM(17), SITE(163029), t249893, uint32_t(1)); }); }), TX(2801)}) : TX(15359));
}
// jobName 153240
Value w17981(const Call& c) { Globals& G = *now_; (void)c;     Value j_99669 = c[0]; 
return (equal(get(j_99669, NM(135), SITE(163136)), TX(2525)) ? glue({TX(15372), ({ const Value t250069[] = {get(j_99669, NM(110), SITE(163132))}; call(G.a_4633, undefined, t250069, uint32_t(1)); })}) : glue({TX(15373), get(j_99669, NM(85), SITE(163133)), TX(3122), ({ const Value t250070[] = {get(({ Value t250071 = G.RIVALS_4668; element(t250071, get(j_99669, NM(1757), SITE(163134))); }), NM(115), SITE(163135))}; call(G.short_4764, undefined, t250070, uint32_t(1)); })}));
}
// function 153428
Value w17990(const Call& c) { (void)c;     Value q2_99678 = c[0]; 
return Value(!equal(get(q2_99678, NM(135), SITE(163148)), TX(1285)));
}
// text 153618
Value w18089(const Call& c) { (void)c;      
return TX(15430);
}
// function 153817
Value w18123(const Call& c) { (void)c;   const Value f3_99832 = c.fn->held_()[0];  Value y_99834 = c[0]; 
return Value(equal(get(y_99834, NM(181), SITE(163437)), f3_99832));
}
// cond 155661
Value w18273(const Call& c) { (void)c;     Value v_100218 = c[0]; 
return (less(v_100218, Value(0.0), 2) ? TX(4929) : (less(v_100218, Value(15.0), 0) ? TX(15714) : (less(v_100218, Value(38.0), 0) ? TX(15715) : (less(v_100218, Value(60.0), 0) ? TX(14956) : (less(v_100218, Value(82.0), 0) ? TX(2786) : TX(4928))))));
}
// lose 155911
Value w18422(const Call& c) { (void)c;     Value s2_100508 = c[0]; Value n3_100509 = c[1]; 
(void)({ Value t253117 = get(s2_100508, NM(1984), SITE(165908)); ({ const Value t253116 = ({ const Value t253114 = ({ const Value t253113 = get(get(s2_100508, NM(1984), SITE(165905)), NM(1361), SITE(165906)); truthy(t253113) ? t253113 : Value(array()); }); ({ const Value t253115[] = {Value(function(w18423, "", 1, {n3_100509}, 2))}; invoke(t253114, NM(52), SITE(165907), t253115, uint32_t(1)); }); }); set(t253117, NM(1361), t253116, SITE(165909)); t253116; }); });
return undefined;
}
// far 156078
Value w18459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100594 = c[0]; 
return Value((Jmax(0.0, ({ Value t253385 = get(({ const Value t253384 = get(self, NM(3526), SITE(166217)); invoke(t253384, NM(3519), SITE(166218), nullptr, uint32_t(0)); }), NM(2573), SITE(166219)); (num(t253385) - num(get(r_100594, NM(100), SITE(166220)))); })) / 1000.0));
}
// function 156191
Value w18477(const Call& c) { (void)c;     Value p_100657 = c[0]; 
return Value(less(p_100657, Value(0.305), 1));
}
// lampOf 156284
Value w18496(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_4899;
}
// do 157456
Value w18616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_101005 = c[0]; Value s2_101006 = c[1]; Value t254435 = c[2]; if (t254435.undef()) t254435 = Value(object()); Value o_101007 = t254435; 
(void)({ const Value t254436 = get(self, NM(135), SITE(167394)); ({ const Value t254437[] = {listed({get(self, NM(122), SITE(167395)), get(self, NM(7), SITE(167396)), pose3_101005, ({ Obj* t254438 = object(2); t254438->put(NM(114), get(self, NM(114), SITE(167397))); copyInto(t254438, o_101007); Value{t254438}; })})}; invoke(t254436, NM(2), SITE(167398), t254437, uint32_t(1)); }); });
(void)({ const Value t254439 = self; const Value t254441 = get(t254439, NM(122), SITE(167399)); const Value t254442 = add(t254441, s2_101006); set(t254439, NM(122), t254442, SITE(167400)); t254442; });
return self;
}
// cat 157507
Value w18637(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_4977;
}
// function 158511
Value w18768(const Call& c) { (void)c;     Value q2_101359 = c[0]; 
return listed({q2_101359, TX(4511), Value((-4.0)), Value(0.5), add(q2_101359, Value(0.6))});
}
// RARE 158723
Value w18832(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_5081;
}
// function 159939
Value w18973(const Call& c) { (void)c;     Value c2_101748 = c[0]; 
return ({ const Value t256435 = c2_101748; ({ const Value t256436[] = {TX(1081), Value(function(w18974, "", 1, {c2_101748}, 2))}; invoke(t256435, NM(2212), SITE(168830), t256436, uint32_t(2)); }); });
}
// function 160115
Value w18998(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101806 = c.fn->held_()[0]; const Value run9_101808 = c.fn->held_()[1];  Value p2_101811 = c[0]; 
(void)({ const Value t256609[] = {p2_101811, t_101806, run9_101808}; call(G.mowed_5066, undefined, t256609, uint32_t(3)); });
if (truthy(run9_101808)) {
{ double n3_101812 = 0.0;
for (; (n3_101812 < 3.0); (n3_101812 = (n3_101812 + 1.0))) {
{
Value u_101813 = f58(t_101806, 1.2, n3_101812, Value(3.0), undefined);
(void)({ const Value t256611 = p2_101811; ({ const Value t256612[] = {Value((0.2 + (num(u_101813) * 0.3))), Value((0.4 + (num(u_101813) * 0.4))), Value((0.05 + (num(u_101813) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_101813))))}; invoke(t256611, NM(314), SITE(168992), t256612, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 160239
Value w19040(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 160256
Value w19051(const Call& c) { (void)c;      
return undefined;
}
// play 160795
Value w19138(const Call& c) { (void)c;   const Value d_102180 = c.fn->held_()[0];  Value c2_102183 = c[0]; 
return f5633(c2_102183, d_102180);
}
// function 162648
Value w19335(const Call& c) { (void)c;     Value c2_102698 = c[0]; 
return Value((less(get(c2_102698, NM(102), SITE(170441)), Value(1.0), 3) && less(get(c2_102698, NM(102), SITE(170442)), Value(4.0), 0)));
}
// function 164367
Value w19602(const Call& c) { (void)c;   const Value t_103427 = c.fn->held_()[0]; const Value kick_103428 = c.fn->held_()[1];  Value p3_103449 = c[0]; 
(void)({ const Value t261264 = p3_103449; ({ const Value t261265[] = {TX(16807), TX(4173)}; invoke(t261264, NM(217), SITE(172882), t261265, uint32_t(2)); }); });
(void)({ const Value t261266 = p3_103449; ({ const Value t261267[] = {TX(16808), TX(1630)}; invoke(t261266, NM(217), SITE(172883), t261267, uint32_t(2)); }); });
(void)({ const Value t261268 = p3_103449; ({ const Value t261269[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(210), Value(0.02)}; invoke(t261268, NM(183), SITE(172884), t261269, uint32_t(3)); }); });
if ((less(t_103427, kick_103428, 1) && less(t_103427, add(kick_103428, Value(3.4)), 0))) {
{ double n3_103450 = 0.0;
for (; (n3_103450 < 3.0); (n3_103450 = (n3_103450 + 1.0))) {
(void)({ const Value t261271 = p3_103449; ({ const Value t261272[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_103450 * 0.07))), Value(0.2), Value(1.5), glue({TX(16809), Value((0.8 - (n3_103450 * 0.2))), TX(21)}), Value(0.018)}; invoke(t261271, NM(175), SITE(172885), t261272, uint32_t(7)); }); });
} }
}
return undefined;
}
// sec6 164595
Value w19633(const Call& c) { (void)c;     Value v_103519 = c[0]; 
return ({ const Value t261352 = Value(num(v_103519)); ({ const Value t261353[] = {Value(3.0)}; invoke(t261352, NM(174), SITE(172952), t261353, uint32_t(1)); }); });
}
// start 164716
Value w19649(const Call& c) { Globals& G = *now_; (void)c;     Value d_103568 = c[0]; 
return made(SHAPE(2611), {TX(16838), listed({({ const Value t261451[] = {d_103568, made(SHAPE(2690), {get(d_103568, NM(419), SITE(173019)), get(d_103568, NM(447), SITE(173020)), Value(17.0), Value(function(w19650, "play", 1, {d_103568}, 2))})}; call(G.at13_5272, undefined, t261451, uint32_t(2)); }), ({ const Value t261452[] = {d_103568, made(SHAPE(2691), {TX(3335), Value(17.4), Value(0.0), Value(function(w19651, "play", 1, {d_103568}, 2))})}; call(G.at13_5272, undefined, t261452, uint32_t(2)); })})});
}
// function 165462
Value w19764(const Call& c) { Globals& G = *now_; (void)c;   const double g_104008 = num(c.fn->held_()[0]); const Value q2_104005 = c.fn->held_()[1];  Value p2_104009 = c[0]; 
(void)({ const Value t262541 = p2_104009; ({ const Value t262542[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2404), Value(double(i32((236.0 * g_104008)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_104008)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_104008)) | i32(0.0))), TX(21)}), G.INK16_5284, Value(0.012)}; invoke(t262541, NM(221), SITE(173670), t262542, uint32_t(4)); }); });
(void)({ const Value t262543 = p2_104009; ({ const Value t262544[] = {get(q2_104005, NM(477), SITE(173671)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2404), Value(double(i32((90.0 * g_104008)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_104008)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_104008)) | i32(0.0))), TX(21)})}; invoke(t262543, NM(122), SITE(173672), t262544, uint32_t(5)); }); });
return undefined;
}
// tap 165781
Value w19803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104139 = c[0]; 
if (!truthy(element(get(self, NM(3992), SITE(173967)), id_104139))) {
return undefined;
}
if (!looseEqual(get(self, NM(1313), SITE(173968)), null)) {
return undefined;
}
if (equal(get(self, NM(101), SITE(173969)), id_104139)) {
{
if ((equal(id_104139, TX(3013)) && !truthy(get(self, NM(523), SITE(173970))))) {
{
(void)({ const double t262975 = 0.0; set(self, NM(1313), Value(t262975), SITE(173971)); t262975; });
(void)({ Value t262977; t262977 = ({ const Value t262978 = get(get(self, NM(3526), SITE(173972)), NM(902), SITE(173973)); if (t262978.none()) goto L262976; invoke(t262978, NM(3967), SITE(173974), nullptr, uint32_t(0)); }); L262976: t262977; });
(void)({ const double t262979 = 99.0; set(self, NM(3622), Value(t262979), SITE(173975)); t262979; });
(void)({ Value t262981; t262981 = ({ const Value t262982 = get(get(self, NM(3526), SITE(173976)), NM(902), SITE(173977)); if (t262982.none()) goto L262980; ({ const Value t262983[] = {TX(4520), Value((-7.0)), Value(0.8), Value(function(w19804, "", 0, {}, 2)), null, Value(object())}; invoke(t262982, NM(890), SITE(173978), t262983, uint32_t(6)); }); }); L262980: t262981; });
return undefined;
}
}
(void)({ const Value t262984 = self; ({ const Value t262985[] = {id_104139}; invoke(t262984, NM(2798), SITE(173979), t262985, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t262986 = self; ({ const Value t262987[] = {id_104139}; invoke(t262986, NM(1461), SITE(173980), t262987, uint32_t(1)); }); });
return undefined;
}
// place 166047
Value w19831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104224 = c[0]; 
const Value t263324 = self; needObject(t263324); Value L3_104225 = get(t263324, NM(171), SITE(174342)); Value pd_104226 = get(t263324, NM(3792), SITE(174343)); Value q2_104227 = element(G.PLACES7_5335, id_104224); Value b_104228 = ({ const Value t263325 = q2_104227; ({ const Value t263326[] = {get(L3_104225, NM(167), SITE(174344)), get(self, NM(217), SITE(174345))}; invoke(t263325, NM(82), SITE(174346), t263326, uint32_t(2)); }); }); double z_104229 = (equal(id_104224, TX(3012)) ? 0.6 : 1.0); double k_104230 = (num(get(L3_104225, NM(4007), SITE(174347))) * num(pd_104226)); double hi_104231 = ({ double t263330 = G.HIGH9_5291; Jmin(t263330, ((({ double t263329 = ({ double t263328 = ({ Value t263327 = get(get(L3_104225, NM(2679), SITE(174348)), NM(182), SITE(174349)); (num(t263327) / num(get(L3_104225, NM(337), SITE(174350)))); }); Jmax(t263328, num((truthy(get(self, NM(450), SITE(174352))) ? Value(0.0) : get(L3_104225, NM(830), SITE(174351))))); }); (t263329 / num(get(L3_104225, NM(4007), SITE(174353)))); }) / z_104229) + 0.3)); }); double lo_104232 = ({ double t263331 = G.DEEP6_5292; Jmax(t263331, (((-num(get(L3_104225, NM(3328), SITE(174354)))) / z_104229) - 0.3)); }); Value c2_104233 = ({ const Value t263332 = self; ({ const Value t263333[] = {Value((({ Value t263334 = element(b_104228, 1.0); (num(t263334) - num(element(b_104228, 0.0))); }) * k_104230)), Value(((hi_104231 - lo_104232) * k_104230))}; invoke(t263332, NM(1498), SITE(174355), t263333, uint32_t(2)); }); }); Value x_104234 = ({ const Value t263335 = c2_104233; ({ const Value t263336[] = {TX(19)}; invoke(t263335, NM(41), SITE(174356), t263336, uint32_t(1)); }); }); Value p_104235 = ({ const Value t263337[] = {x_104234, Value(k_104230)}; construct(G.Pen5_5338, t263337, uint32_t(2)); });
(void)({ const Value t263338 = p_104235; ({ const Value t263339[] = {Value(((-num(element(b_104228, 0.0))) * k_104230)), Value((hi_104231 * k_104230)), Value(function(w19832, "", 1, {q2_104227, b_104228, self}, 2))}; invoke(t263338, NM(53), SITE(174357), t263339, uint32_t(3)); }); });
return made(SHAPE(2715), {c2_104233, b_104228, Value(hi_104231), Value(lo_104232)});
}
// still 166723
Value w19917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t264325 = ({ Value t264322; t264322 = ({ const Value t264323 = get(self, NM(3526), SITE(175129)); const Value t264324 = get(t264323, NM(2367), SITE(175130)); if (t264324.none()) goto L264321; call(t264324, t264323, nullptr, uint32_t(0)); }); L264321: t264322; }); !t264325.none() ? t264325 : Value(2.0); })));
}
// function 166935
Value w19944(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_104749 = c.fn->held_()[0];  Value p3_104751 = c[0]; 
(void)({ const Value t264627 = p3_104751; ({ const Value t264628[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t264629 = p3_104751; ({ const Value t264630[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17196)}), listed({Value(0.36), TX(17197)}), listed({Value(0.37), TX(17198)}), listed({Value(1.0), TX(17199)})}; invoke(t264629, NM(236), SITE(175389), t264630, uint32_t(8)); }); }), Value(0.0)}; invoke(t264627, NM(126), SITE(175390), t264628, uint32_t(6)); }); });
(void)({ const Value t264631 = p3_104751; ({ const Value t264632[] = {Value(0.045), Value(0.062), Value(0.02), TX(17200), Value(0.0)}; invoke(t264631, NM(112), SITE(175391), t264632, uint32_t(5)); }); });
(void)({ const Value t264633 = p3_104751; ({ const Value t264634[] = {Value(0.062), Value(0.058), Value(0.017), TX(17201), Value(0.0)}; invoke(t264633, NM(112), SITE(175392), t264634, uint32_t(5)); }); });
(void)({ const Value t264635 = p3_104751; ({ const Value t264636[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17202), Value(0.0)}; invoke(t264635, NM(112), SITE(175393), t264636, uint32_t(5)); }); });
(void)({ const Value t264637 = p3_104751; ({ const Value t264638[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17203), Value(0.0)}; invoke(t264637, NM(126), SITE(175394), t264638, uint32_t(6)); }); });
if (truthy(q2_104749)) {
{
double s2_104752 = 0.031; double big3_104753 = 60.0; Value c2_104754 = ({ const Value t264639 = global(NM(5), SITE(175395)); ({ const Value t264640[] = {TX(18)}; invoke(t264639, NM(39), SITE(175396), t264640, uint32_t(1)); }); });
(void)({ const double t264641 = (5.4 * big3_104753); set(c2_104754, NM(27), Value(t264641), SITE(175397)); t264641; });
(void)({ const double t264642 = (2.6 * big3_104753); set(c2_104754, NM(40), Value(t264642), SITE(175398)); t264642; });
Value o_104755 = ({ const Value t264643[] = {({ const Value t264644 = c2_104754; ({ const Value t264645[] = {TX(19)}; invoke(t264644, NM(41), SITE(175399), t264645, uint32_t(1)); }); }), Value(big3_104753)}; construct(G.Pen6_5364, t264643, uint32_t(2)); });
{ try {
(void)({ const Value t264647 = o_104755; ({ const Value t264648[] = {Value((num(get(c2_104754, NM(27), SITE(175400))) * 0.1)), Value((num(get(c2_104754, NM(40), SITE(175401))) * 0.86)), Value(function(w19945, "", 1, {q2_104749}, 2))}; invoke(t264647, NM(53), SITE(175402), t264648, uint32_t(3)); }); });
(void)({ const Value t264649 = get(p3_104751, NM(7), SITE(175403)); ({ const Value t264650[] = {get(get(p3_104751, NM(7), SITE(175404)), NM(1498), SITE(175405)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t264649, NM(46), SITE(175406), t264650, uint32_t(5)); }); });
}
 catch (Thrown& t264646) { (void)t264646; 
} }
(void)({ const Value t264651 = get(p3_104751, NM(7), SITE(175407)); invoke(t264651, NM(31), SITE(175408), nullptr, uint32_t(0)); });
(void)({ const Value t264652 = get(p3_104751, NM(7), SITE(175409)); ({ const Value t264653[] = {Value(1.0), Value((-1.0))}; invoke(t264652, NM(155), SITE(175410), t264653, uint32_t(2)); }); });
(void)({ const Value t264654 = get(p3_104751, NM(7), SITE(175411)); ({ const Value t264655[] = {c2_104754, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_104752)))), Value((5.4 * s2_104752)), Value((2.6 * s2_104752))}; invoke(t264654, NM(46), SITE(175412), t264655, uint32_t(5)); }); });
(void)({ const Value t264656 = get(p3_104751, NM(7), SITE(175413)); invoke(t264656, NM(38), SITE(175414), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 167705
Value w20048(const Call& c) { Globals& G = *now_; (void)c;   const double C5_105240 = num(c.fn->held_()[0]); const Value q2_105236 = c.fn->held_()[1];  Value p2_105255 = c[0]; 
(void)({ const Value t265811 = p2_105255; ({ const Value t265812[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1636)}; invoke(t265811, NM(126), SITE(176066), t265812, uint32_t(5)); }); });
{ double a2_105256 = (-2.2);
for (; (a2_105256 < 2.2); (void)(a2_105256 = (a2_105256 + 0.5))) {
(void)({ const Value t265814 = p2_105255; ({ const Value t265815[] = {Value(a2_105256), Value(0.19), Value(0.3), Value(0.04), ((a2_105256 > 1.6) ? TX(17335) : TX(491)), Value(0.0)}; invoke(t265814, NM(126), SITE(176067), t265815, uint32_t(6)); }); });
} }
(void)({ const Value t265816 = p2_105255; ({ const Value t265817[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(6977)}; invoke(t265816, NM(221), SITE(176068), t265817, uint32_t(2)); }); });
(void)({ const Value t265818 = p2_105255; ({ const Value t265819[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1625)}; invoke(t265818, NM(126), SITE(176069), t265819, uint32_t(5)); }); });
if (truthy(C5_105240)) {
(void)({ const Value t265820[] = {p2_105255, get(q2_105236, NM(3252), SITE(176070)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_5427, undefined, t265820, uint32_t(6)); });
} else {
{
for (Walk t265821(listed({Value((-2.3)), Value(2.28)})); t265821.next();) { Value a2_105257 = t265821.now();
(void)({ const Value t265822 = p2_105255; ({ const Value t265823[] = {a2_105257, Value(0.28), Value(0.05), Value(0.5), TX(1636)}; invoke(t265822, NM(126), SITE(176071), t265823, uint32_t(5)); }); });
}
}
}
return undefined;
}
// kid 168366
Value w20155(const Call& c) { (void)c;     Value q2_105523 = c[0]; 
return made(SHAPE(2755), {Value(8.6), Value(9.0), listed({TX(6586), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(984), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3932), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(984), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3932), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(984), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3932), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4421), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6732), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w20156, "live", 2, {}, 2)), Value(function(w20163, "over", 1, {}, 2))});
}
// stars 169189
Value w20257(const Call& c) { Globals& G = *now_; (void)c;     Value p_105832 = c[0]; Value w_105833 = c[1]; Value h4_105834 = c[2]; Value y_105835 = c[3]; Value t267329 = c[4]; if (t267329.undef()) t267329 = Value(40.0); Value n3_105836 = t267329; 
{ double i_105837 = 0.0;
for (; less(Value(i_105837), n3_105836, 0); (i_105837 = (i_105837 + 1.0))) {
(void)({ const Value t267331 = p_105832; ({ const Value t267332[] = {Value((num(({ const Value t267333[] = {Value(7.0), Value(i_105837)}; call(G.hash_226, undefined, t267333, uint32_t(2)); })) * num(w_105833))), ({ const Value t267334[] = {y_105835, h4_105834, ({ const Value t267335[] = {Value(8.0), Value(i_105837)}; call(G.hash_226, undefined, t267335, uint32_t(2)); })}; call(G.mix39_5470, undefined, t267334, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(17556), Value((0.3 + (0.5 * num(({ const Value t267336[] = {Value(9.0), Value(i_105837)}; call(G.hash_226, undefined, t267336, uint32_t(2)); }))))), TX(21)}), Value(0.0)}; invoke(t267331, NM(126), SITE(176750), t267332, uint32_t(6)); }); });
} }
return undefined;
}
// back 169328
Value w20284(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_105968 = c.fn->held_()[0]; const Value stop2_105967 = c.fn->held_()[1];  Value p_105969 = c[0]; Value w_105970 = c[1]; Value h4_105971 = c[2]; 
(void)({ const Value t267583[] = {p_105969, w_105970, h4_105971, listed({TX(17584), TX(17585)}), made(SHAPE(2058), {TX(17586)})}; call(G.room6_5497, undefined, t267583, uint32_t(5)); });
(void)({ const Value t267584[] = {p_105969, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_105968) ? TX(17587) : TX(17588)), (truthy(morning_105968) ? TX(17589) : TX(17321))}; call(G.window_2_5495, undefined, t267584, uint32_t(7)); });
if (!truthy(morning_105968)) {
{ double i_105972 = 0.0;
for (; (i_105972 < 5.0); (i_105972 = (i_105972 + 1.0))) {
(void)({ const Value t267586 = p_105969; ({ const Value t267587[] = {Value((0.5 + (num(({ const Value t267588[] = {Value(i_105972), Value(1.0)}; call(G.hash_226, undefined, t267588, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t267589[] = {Value(i_105972), Value(2.0)}; call(G.hash_226, undefined, t267589, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4109), Value(0.0)}; invoke(t267586, NM(126), SITE(176866), t267587, uint32_t(6)); }); });
} }
}
(void)({ const Value t267590 = p_105969; ({ const Value t267591[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t267592 = p_105969; ({ const Value t267593[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(17590)}), listed({Value(0.3), TX(17591)}), listed({Value(1.0), TX(17592)})}; invoke(t267592, NM(236), SITE(176867), t267593, uint32_t(7)); }); }), G.INK21_5468, Value(0.05)}; invoke(t267590, NM(126), SITE(176868), t267591, uint32_t(7)); }); });
(void)({ const Value t267594 = p_105969; ({ const Value t267595[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4111), Value(0.0)}; invoke(t267594, NM(126), SITE(176869), t267595, uint32_t(6)); }); });
for (Walk t267596(listed({Value(0.8), Value(1.26)})); t267596.next();) { Value y_105973 = t267596.now();
(void)({ const Value t267597 = p_105969; ({ const Value t267598[] = {Value(3.7), y_105973, Value(0.035), Value(0.26), TX(4163)}; invoke(t267597, NM(126), SITE(176870), t267598, uint32_t(5)); }); });
}
(void)({ const Value t267599 = p_105969; ({ const Value t267600[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(17593), G.INK21_5468, Value(0.003), Value(0.006)}; invoke(t267599, NM(126), SITE(176871), t267600, uint32_t(8)); }); });
{ double i_105974 = 0.0;
for (; (i_105974 < 4.0); (i_105974 = (i_105974 + 1.0))) {
(void)({ const Value t267602 = p_105969; ({ const Value t267603[] = {Value(3.96), Value((1.58 - (i_105974 * 0.065))), ({ Value t267604 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t267604, i_105974); }), Value(0.014), TX(1636), Value(0.0)}; invoke(t267602, NM(126), SITE(176872), t267603, uint32_t(6)); }); });
} }
(void)({ const Value t267605 = p_105969; ({ const Value t267606[] = {Value(4.06), Value(1.645), Value(0.018), TX(337)}; invoke(t267605, NM(112), SITE(176873), t267606, uint32_t(4)); }); });
(void)({ const Value t267607[] = {p_105969, Value(1.25), Value(1.9)}; call(G.table9_5494, undefined, t267607, uint32_t(3)); });
(void)({ const Value t267608 = p_105969; ({ const Value t267609[] = {Value(1.5), Value(0.74), Value(function(w20285, "", 1, {}, 2))}; invoke(t267608, NM(431), SITE(176874), t267609, uint32_t(3)); }); });
(void)({ const Value t267610 = p_105969; ({ const Value t267611[] = {TX(17594), Value(1.71), Value(0.84), Value(0.085), TX(6279)}; invoke(t267610, NM(122), SITE(176875), t267611, uint32_t(5)); }); });
(void)({ const Value t267612 = p_105969; ({ const Value t267613[] = {TX(17595), TX(17596)}; invoke(t267612, NM(217), SITE(176876), t267613, uint32_t(2)); }); });
(void)({ const Value t267614 = p_105969; ({ const Value t267615[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(17597), Value(0.02)}; invoke(t267614, NM(183), SITE(176877), t267615, uint32_t(3)); }); });
(void)({ const Value t267616 = p_105969; ({ const Value t267617[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(17598), G.INK21_5468, Value(0.02)}; invoke(t267616, NM(126), SITE(176878), t267617, uint32_t(7)); }); });
(void)({ const Value t267618 = p_105969; ({ const Value t267619[] = {Value(3.05), Value(1.37), Value(0.062), TX(17491)}; invoke(t267618, NM(112), SITE(176879), t267619, uint32_t(4)); }); });
{ double i_105976 = 0.0;
for (; (i_105976 < 8.0); (i_105976 = (i_105976 + 1.0))) {
(void)({ const Value t267621 = p_105969; ({ const Value t267622[] = {Value((3.05 + (num(({ const Value t267623[] = {Value((i_105976 * 0.7))}; call(G.cos10_5472, undefined, t267623, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t267624[] = {Value((i_105976 * 0.7))}; call(G.sin11_5471, undefined, t267624, uint32_t(1)); })) * 0.04))), Value(0.008), TX(3722), Value(0.0)}; invoke(t267621, NM(112), SITE(176880), t267622, uint32_t(5)); }); });
} }
(void)({ const Value t267625 = p_105969; ({ const Value t267626[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(17599)}; invoke(t267625, NM(126), SITE(176881), t267626, uint32_t(5)); }); });
if (!truthy(stop2_105967)) {
{
(void)({ const Value t267627 = p_105969; ({ const Value t267628[] = {({ const Value t267629 = global(NM(154), SITE(176882)); ({ const Value t267630[] = {made(SHAPE(11), {Value(60.0)}), Value(function(w20286, "", 2, {}, 2))}; invoke(t267629, NM(100), SITE(176883), t267630, uint32_t(2)); }); }), TX(17599), Value(0.012)}; invoke(t267627, NM(183), SITE(176884), t267628, uint32_t(3)); }); });
}
} else {
(void)({ const Value t267631 = p_105969; ({ const Value t267632[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(17599), Value(0.05)}; invoke(t267631, NM(255), SITE(176885), t267632, uint32_t(3)); }); });
}
return undefined;
}
// over 169450
Value w20306(const Call& c) { (void)c;     Value p_106025 = c[0]; 
return ({ const Value t267770 = p_106025; ({ const Value t267771[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t267770, NM(314), SITE(176967), t267771, uint32_t(5)); }); });
}
// FLAT2 169547
Value w20319(const Call& c) { (void)c;     Value w_106059 = c[0]; Value low9_106060 = c[1]; Value back5_106061 = c[2]; Value t267882 = c[3]; if (t267882.undef()) t267882 = Value(object()); Value o_106062 = t267882; 
return made(SHAPE(2776), {w_106059, low9_106060, Value(1.0), ({ const Value t267883 = get(o_106062, NM(1144), SITE(177025)); truthy(t267883) ? t267883 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_106062, NM(258), SITE(177026)), get(o_106062, NM(2116), SITE(177027)), back5_106061, ({ const Value t267884 = get(o_106062, NM(790), SITE(177028)); truthy(t267884) ? t267884 : Value(function(w20320, "", 0, {}, 2)); }), get(o_106062, NM(479), SITE(177029))});
}
// magnet 169557
Value w20323(const Call& c) { Globals& G = *now_; (void)c;     Value p_106072 = c[0]; Value a2_106073 = c[1]; Value b_106074 = c[2]; Value c2_106075 = c[3]; 
(void)({ const Value t267897 = p_106072; ({ const Value t267898[] = {a2_106073, b_106074, Value(0.011), c2_106075, G.INK21_5468, Value(0.001)}; invoke(t267897, NM(112), SITE(177038), t267898, uint32_t(6)); }); });
(void)({ const Value t267899 = p_106072; ({ const Value t267900[] = {Value((num(a2_106073) - 0.003)), add(b_106074, Value(0.003)), Value(0.004), TX(6064), Value(0.0)}; invoke(t267899, NM(112), SITE(177039), t267900, uint32_t(5)); }); });
return undefined;
}
// function 169721
Value w20352(const Call& c) { (void)c;   const Value q3_106137 = c.fn->held_()[0]; const Value t_106136 = c.fn->held_()[1];  Value p2_106138 = c[0]; 
return ({ const Value t268162 = q3_106137; ({ const Value t268163[] = {p2_106138, t_106136, TX(2451), Value(3.05), made(SHAPE(2783), {TX(60), Value((truthy(({ const Value t268164 = q3_106137; ({ const Value t268165[] = {TX(14387)}; invoke(t268164, NM(57), SITE(177144), t268165, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t268162, NM(1977), SITE(177145), t268163, uint32_t(6)); }); });
}
// function 169753
Value w20361(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106153 = c.fn->held_()[0];  Value p2_106154 = c[0]; 
return ({ const Value t268206[] = {p2_106154, q2_106153, Value(59.0)}; call(G.under10_5502, undefined, t268206, uint32_t(3)); });
}
// function 170139
Value w20429(const Call& c) { (void)c;     Value p2_106309 = c[0]; 
(void)({ const Value t268740 = p2_106309; ({ const Value t268741[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t268740, NM(315), SITE(177381), t268741, uint32_t(4)); }); });
(void)({ const Value t268742 = p2_106309; ({ const Value t268743[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(7087)}; invoke(t268742, NM(126), SITE(177382), t268743, uint32_t(5)); }); });
for (Walk t268744(listed({Value(0.14), Value(0.28)})); t268744.next();) { Value y_106310 = t268744.now();
(void)({ const Value t268745 = p2_106309; ({ const Value t268746[] = {listed({listed({Value((-0.34)), y_106310}), listed({Value(0.34), y_106310})}), TX(17802), Value(0.012)}; invoke(t268745, NM(183), SITE(177383), t268746, uint32_t(3)); }); });
}
(void)({ const Value t268747 = p2_106309; ({ const Value t268748[] = {TX(17803), Value(0.0), Value(0.16), Value(0.12), TX(6279)}; invoke(t268747, NM(122), SITE(177384), t268748, uint32_t(5)); }); });
return undefined;
}
// over 170175
Value w20433(const Call& c) { (void)c;     Value p_106320 = c[0]; 
return ({ const Value t268768 = p_106320; ({ const Value t268769[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t268768, NM(314), SITE(177392), t268769, uint32_t(5)); }); });
}
// function 170540
Value w20494(const Call& c) { (void)c;     Value p2_106504 = c[0]; 
(void)({ const Value t269219 = p2_106504; ({ const Value t269220[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(829), {Value(0.0), Value(1.0)})}; invoke(t269219, NM(930), SITE(177608), t269220, uint32_t(5)); }); });
(void)({ const Value t269221 = p2_106504; ({ const Value t269222[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t269221, NM(314), SITE(177609), t269222, uint32_t(5)); }); });
return undefined;
}
// live 170593
Value w20508(const Call& c) { Globals& G = *now_; (void)c;     Value p_106542 = c[0]; Value t_106543 = c[1]; Value q3_106544 = c[2]; 
double y_106545 = ((num(get(q3_106544, NM(200), SITE(177645))) * 0.3) + 0.06);
(void)({ const Value t269307 = p_106542; ({ const Value t269308[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t269307, NM(315), SITE(177646), t269308, uint32_t(4)); }); });
(void)({ const Value t269309 = p_106542; ({ const Value t269310[] = {Value(0.46), Value((y_106545 - 0.085)), Value(0.16), Value(0.02), TX(17897), Value(0.0)}; invoke(t269309, NM(216), SITE(177647), t269310, uint32_t(6)); }); });
(void)({ const Value t269311 = p_106542; ({ const Value t269312[] = {Value(0.46), Value(y_106545), Value(0.095), TX(17881), G.INK21_5468, Value(0.003)}; invoke(t269311, NM(112), SITE(177648), t269312, uint32_t(6)); }); });
(void)({ const Value t269313 = p_106542; ({ const Value t269314[] = {Value(0.46), Value(y_106545), Value(0.072), TX(17882), TX(17883), Value(0.002)}; invoke(t269313, NM(112), SITE(177649), t269314, uint32_t(6)); }); });
(void)({ const Value t269315 = p_106542; ({ const Value t269316[] = {Value(0.46), Value(y_106545), Value(0.02), TX(1661), G.INK21_5468, Value(0.002)}; invoke(t269315, NM(112), SITE(177650), t269316, uint32_t(6)); }); });
(void)({ const Value t269317 = p_106542; ({ const Value t269318[] = {TX(17884), Value(0.46), Value((y_106545 - 0.05)), Value(0.03), TX(17593)}; invoke(t269317, NM(122), SITE(177651), t269318, uint32_t(5)); }); });
(void)({ const Value t269319 = p_106542; ({ const Value t269320[] = {Value(0.54), Value((y_106545 - 0.07)), Value(0.02), Value(0.012), TX(17673), G.INK21_5468, Value(0.001), Value(0.0014)}; invoke(t269319, NM(126), SITE(177652), t269320, uint32_t(8)); }); });
return undefined;
}
// live 171277
Value w20654(const Call& c) { Globals& G = *now_; (void)c;     Value p_107001 = c[0]; Value t_107002 = c[1]; Value q3_107003 = c[2]; 
Value y_107004 = get(q3_107003, NM(200), SITE(178166));
(void)({ Value t270413 = ({ const Value t270410[] = {q3_107003, Value(1.25)}; call(G.pit2_5515, undefined, t270410, uint32_t(2)); }); f5985(p_107001, TX(2776), 0.62, t270413, 1.25, made(SHAPE(2859), {t_107002, TX(4693), ({ const Value t270411 = q3_107003; ({ const Value t270412[] = {TX(2776), t_107002}; invoke(t270411, NM(2286), SITE(178167), t270412, uint32_t(2)); }); }), ((Jmod(num(t_107002), 6.0) < 3.4) ? TX(2724) : TX(2)), Value((-0.8)), (less(t_107002, Value(5.0), 1) ? TX(4653) : TX(2))})); });
{ double i_107005 = 0.0;
for (; (i_107005 < 14.0); (i_107005 = (i_107005 + 1.0))) {
{
double u_107006 = Jmod(num(({ double t270416 = (num(t_107002) * 0.04); add(Value(t270416), ({ const Value t270415[] = {Value(i_107005), Value(5.0)}; call(G.hash_226, undefined, t270415, uint32_t(2)); })); })), 1.0);
(void)({ const Value t270417 = p_107001; ({ const Value t270418[] = {Value(({ double t270422 = (0.5 + (0.9 * num(({ const Value t270419[] = {Value(i_107005), Value(1.0)}; call(G.hash_226, undefined, t270419, uint32_t(2)); })))); (t270422 + (0.05 * num(({ const Value t270420[] = {Value(({ double t270421 = (num(t_107002) * 0.5); (t270421 + i_107005); }))}; call(G.sin11_5471, undefined, t270420, uint32_t(1)); })))); })), Value((num(y_107004) * u_107006)), Value(0.004), TX(18063), Value(0.0)}; invoke(t270417, NM(112), SITE(178168), t270418, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 171682
Value w20713(const Call& c) { (void)c;     Value __107145 = c[0]; Value n3_107146 = c[1]; 
return glue({Value(Jround((num(n3_107146) / 2.54))), TX(18107)});
}
// function 171889
Value w20748(const Call& c) { (void)c;   const double id_107187 = num(c.fn->held_()[0]);  Value l_107192 = c[0]; 
return Value(equal(get(l_107192, NM(49), SITE(179056)), Value(id_107187)));
}
// shifting 172290
Value w20850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_107417 = ({ const Value t272172 = ({ Value t272169; t272169 = get(({ const Value t272170 = get(self, NM(3526), SITE(180032)); const Value t272171 = get(t272170, NM(4004), SITE(180033)); if (t272171.none()) goto L272168; call(t272171, t272170, nullptr, uint32_t(0)); }), NM(82), SITE(180034)); L272168: t272169; }); truthy(t272172) ? t272172 : Value(1.0); });
return glue({TX(18262), ({ const Value t272175 = ({ const Value t272173 = listed({listed({Value(1.0), TX(4846)}), listed({Value(2.0), TX(18263)})}); ({ const Value t272174[] = {Value(function(w20851, "", 1, {b_107417}, 2))}; invoke(t272173, NM(16), SITE(180035), t272174, uint32_t(1)); }); }); ({ const Value t272176[] = {TX(2)}; invoke(t272175, NM(17), SITE(180036), t272176, uint32_t(1)); }); }), TX(2694)});
}
// function 172346
Value w20879(const Call& c) { Globals& G = *now_; (void)c;     const Value t272335 = listOf(c[0]); Value a2_107491 = element(t272335, 0.0); Value b_107492 = element(t272335, 1.0); 
return glue({TX(18344), (equal(a2_107491, TX(15935)) ? TX(633) : TX(2)), TX(18345), ({ const Value t272336[] = {a2_107491}; call(G.h3_5544, undefined, t272336, uint32_t(1)); }), TX(18346), ({ const Value t272337[] = {b_107492}; call(G.h3_5544, undefined, t272337, uint32_t(1)); }), TX(2702)});
}
// function 172754
Value w20960(const Call& c) { Globals& G = *now_; (void)c;     Value t_107620 = c[0]; Value sec7_107621 = c[1]; Value who4_107622 = c[2]; 
Value e_107623 = ({ const Value t272843[] = {TX(13784)}; call(G.__5557, undefined, t272843, uint32_t(1)); });
(void)({ const Value t272844[] = {G.capT_5609}; call(global(NM(1214), SITE(180717)), undefined, t272844, uint32_t(1)); });
(void)({ const bool t272845 = !truthy(t_107620); set(e_107623, NM(952), Value(t272845), SITE(180718)); t272845; });
if (!truthy(t_107620)) {
return undefined;
}
(void)({ const Value t272846 = t_107620; set(e_107623, NM(2317), t272846, SITE(180719)); t272846; });
if (truthy(who4_107622)) {
{
Value b_107624 = ({ const Value t272847 = global(NM(5), SITE(180720)); ({ const Value t272848[] = {TX(572)}; invoke(t272847, NM(39), SITE(180721), t272848, uint32_t(1)); }); });
(void)({ const Value t272849 = who4_107622; set(b_107624, NM(2317), t272849, SITE(180722)); t272849; });
(void)({ const Value t272850 = e_107623; ({ const Value t272851[] = {b_107624, TX(197)}; invoke(t272850, NM(4049), SITE(180723), t272851, uint32_t(2)); }); });
}
}
(void)(G.capT_5609 = ({ const Value t272852[] = {Value(function(w20961, "", 0, {e_107623}, 2)), Value((num(sec7_107621) * 1000.0))}; call(global(NM(1030), SITE(180724)), undefined, t272852, uint32_t(2)); }));
return undefined;
}
// function 172939
Value w20977(const Call& c) { (void)c;     Value q2_107645 = c[0]; 
return Value(equal(element(q2_107645, 0.0), Value(3.0)));
}
// starts 173496
Value w21014(const Call& c) { Globals& G = *now_; (void)c;      
Value t_107716 = get(G.host3_5565, NM(939), SITE(181220)); double v_107717 = std::fabs(num(({ const Value t273393 = get(t_107716, NM(1830), SITE(181221)); truthy(t273393) ? t273393 : Value(0.0); })));
return Value(((equal(get(t_107716, NM(35), SITE(181222)), Value(1.0)) && !((num(get(t_107716, NM(2550), SITE(181223))) - v_107717) > 8.0)) && ((v_107717 < 3.0) || (equal(get(G.S36_5584, NM(1019), SITE(181224)), TX(38)) && (equal(get(t_107716, NM(1756), SITE(181225)), Value(0.0)) || (equal(get(t_107716, NM(1756), SITE(181226)), Value(1.0)) && less(get(t_107716, NM(71), SITE(181227)), Value(0.0), 0)))))));
}
// function 173660
Value w21036(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273487[] = {Value(true)}; call(G.horn2_5700, undefined, t273487, uint32_t(1)); });
}
// esc2 174219
Value w21141(const Call& c) { (void)c;     Value s2_107818 = c[0]; 
return ({ const Value t273911 = Value(toStr(s2_107818)); ({ const Value t273912[] = {regex(TX(13832), "g"), Value(function(w21142, "", 1, {}, 2))}; invoke(t273911, NM(1537), SITE(181745), t273912, uint32_t(2)); }); });
}
// only 174317
Value w21198(const Call& c) { (void)c;     Value o_107912 = c[0]; Value l_107913 = c[1]; 
return ({ const Value t274295 = global(NM(50), SITE(182107)); ({ const Value t274296[] = {({ const Value t274297 = l_107913; ({ const Value t274298[] = {Value(function(w21199, "", 1, {o_107912}, 2))}; invoke(t274297, NM(16), SITE(182108), t274298, uint32_t(1)); }); })}; invoke(t274295, NM(1082), SITE(182109), t274296, uint32_t(1)); }); });
}
// key 174735
Value w21262(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274679 = ({ const Value t274678 = get(G.pad2_5854, NM(101), SITE(182445)); !truthy(t274678) ? t274678 : ({ const Value t274676 = G.pad2_5854; ({ const Value t274677[] = {get(get(G.pad2_5854, NM(16), SITE(182446)), NM(441), SITE(182447))}; invoke(t274676, NM(64), SITE(182448), t274677, uint32_t(1)); }); }); }); truthy(t274679) ? t274679 : TX(4996); });
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w28, "tunnelwall.js:21 function"},
{(const void*)w113, "mould.js:23 function"},
{(const void*)w150, "germanykit.js:31 lamps"},
{(const void*)w184, "waterface.js:36 function"},
{(const void*)f220, "germanydom.js:22 cathedral"},
{(const void*)w333, "road.js:131 name"},
{(const void*)f469, "roadfine.js:77 tubes"},
{(const void*)w607, "figure.js:212 fish"},
{(const void*)f726, "wildkin.js:99 part"},
{(const void*)w778, "stationroom.js:81 function"},
{(const void*)w810, "roadstop.js:34 X"},
{(const void*)g931, "stationlocal.js:69 function"}, {(const void*)w931, "stationlocal.js:69 function"},
{(const void*)w932, "stationlocal.js:69 function"},
{(const void*)w955, "stationlocal.js:80 function"},
{(const void*)g997, "stationlocal.js:113 function"}, {(const void*)w997, "stationlocal.js:113 function"},
{(const void*)w1054, "stationlocal.js:141 n"},
{(const void*)g1072, "stationlocal.js:157 function"}, {(const void*)w1072, "stationlocal.js:157 function"},
{(const void*)g1124, "stationwild.js:22 function"}, {(const void*)w1124, "stationwild.js:22 function"},
{(const void*)w1497, "africabeasts.js:87 function"},
{(const void*)w1612, "carart.js:1290 function"},
{(const void*)f1614, "carart.js:1297 m3"},
{(const void*)f1658, "carart.js:1390 f3"},
{(const void*)g1704, "cloudpaint.js:58 box10"}, {(const void*)w1704, "cloudpaint.js:58 box10"},
{(const void*)f1972, "roadview.js:138 lightning"},
{(const void*)f1973, "roadview.js:139 h4"},
{(const void*)f2105, "roadview.js:517 h5"},
{(const void*)w2160, "roadview.js:638 function"},
{(const void*)w2188, "roadview.js:683 tone"},
{(const void*)f2281, "roadview.js:279 shoreFrom"},
{(const void*)w2295, "roadview.js:296 function"},
{(const void*)w2331, "roadview.js:763 function"},
{(const void*)f2339, "roadview.js:786 Y"},
{(const void*)f2358, "roadview.js:814 G16"},
{(const void*)f2399, "nevadaview.js:75 chimney2"},
{(const void*)f2424, "nevadaview.js:124 at14"},
{(const void*)w2462, "nevadaland.js:46 function"},
{(const void*)f2647, "africaview.js:115 over9"}, {(const void*)w2647, "africaview.js:115 over9"},
{(const void*)w2721, "asiaview.js:109 function"},
{(const void*)w2816, "asiaplaces.js:104 function"},
{(const void*)f2955, "floridaplaces.js:69 cane"},
{(const void*)f3001, "moonlock.js:38 stepLocks"}, {(const void*)w3001, "moonlock.js:38 stepLocks"},
{(const void*)w3082, "mooncity.js:84 function"},
{(const void*)w3138, "mooncity.js:129 function"},
{(const void*)f3155, "mooncity.js:147 F6"},
{(const void*)f3179, "mooncity.js:185 t"},
{(const void*)f3190, "mooncity.js:197 warmUp"},
{(const void*)f3199, "mooncity.js:211 shell"},
{(const void*)f3244, "moonsky.js:24 r"}, {(const void*)w3244, "moonsky.js:24 r"},
{(const void*)w3429, "japantokyo.js:53 function"},
{(const void*)f3439, "japantokyo.js:72 half5"},
{(const void*)w3449, "japantokyo.js:97 function"},
{(const void*)f3543, "japantokyo.js:235 either3"},
{(const void*)w3570, "japansights.js:20 function"},
{(const void*)f3617, "japanplaces.js:11 koinobori"},
{(const void*)f3666, "coarse.js:42 r"},
{(const void*)f3668, "coarse.js:45 rock2"},
{(const void*)f3739, "borewall.js:8 age2"},
{(const void*)f3746, "borewall.js:27 half0"},
{(const void*)f3771, "bridges.js:11 build5"},
{(const void*)f3816, "fans.js:63 sheet2"},
{(const void*)f3822, "sites.js:296 crane2"},
{(const void*)f3826, "sites.js:312 patch5"},
{(const void*)f3941, "form3.js:68 push"},
{(const void*)f3960, "form3.js:106 atCut"},
{(const void*)f4040, "form3.js:167 b1"},
{(const void*)w4093, "houses.js:36 at"},
{(const void*)f4193, "meet.js:18 slab2"},
{(const void*)f4217, "meet.js:110 at14"},
{(const void*)f4259, "tokyo.js:34 near13"}, {(const void*)w4259, "tokyo.js:34 near13"},
{(const void*)w4390, "solid.js:24 front"},
{(const void*)w4419, "solid.js:53 function"},
{(const void*)w4470, "solid.js:77 function"},
{(const void*)f4473, "solid.js:77 of3"},
{(const void*)w4481, "solid.js:82 function"},
{(const void*)w4574, "traffic.js:57 function"},
{(const void*)f4620, "traffic.js:683 PARTS"},
{(const void*)w4632, "out.js:82 function"},
{(const void*)f4675, "rear.js:51 arch4"},
{(const void*)w4676, "rear.js:52 function"},
{(const void*)f4706, "scene.js:113 rolled"},
{(const void*)w4719, "crash.js:129 P14"},
{(const void*)f4790, "radio.js:24 much2"},
{(const void*)w4850, "builder.js:125 function"},
{(const void*)f4859, "builder.js:14 next3"},
{(const void*)f4862, "builder.js:14 open11"},
{(const void*)f5112, "career.js:741 pairOff"},
{(const void*)w5139, "career.js:837 function"},
{(const void*)f5168, "career.js:896 without3"},
{(const void*)f5225, "shopcal.js:10 P14"},
{(const void*)w5265, "shoprudy.js:35 function"},
{(const void*)w5293, "shoprudy.js:50 function"},
{(const void*)w5347, "shopunder.js:39 function"},
{(const void*)w5412, "shopollie.js:129 function"},
{(const void*)f5495, "shophome.js:53 hang2"},
{(const void*)w5516, "shophome.js:64 function"},
{(const void*)w5561, "shopshed.js:23 function"},
{(const void*)w5608, "shopshed.js:171 view"},
{(const void*)w5719, "shopshed.js:287 function"},
{(const void*)w5730, "shopshed.js:296 function"},
{(const void*)w5731, "shopshed.js:296 fx"},
{(const void*)w5859, "shopacts.js:177 function"},
{(const void*)w5878, "shopvoice.js:79 function"},
{(const void*)w5941, "shopbig.js:31 at"},
{(const void*)w6067, "main.js:456 function"},
{(const void*)f6091, "main.js:627 frame4"}, {(const void*)w6091, "main.js:627 frame4"},
{(const void*)w6143, "draw.js:39 function"},
{(const void*)w6292, "dials2.js:72 live"},
{(const void*)w6399, "dials2.js:358 back"},
{(const void*)w6405, "dials2.js:374 function"},
{(const void*)w6450, "dials.js:24 pump"},
{(const void*)w6488, "dials.js:87 function"},
{(const void*)w6529, "dials.js:147 bowl"},
{(const void*)w6555, "dials.js:192 block"},
{(const void*)w6623, "dials.js:366 function"},
{(const void*)w6653, "dials.js:407 cell"},
{(const void*)w6756, "clocks.js:7 rgb"},
{(const void*)w6898, "report.js:16 function"},
{(const void*)w7020, "shelter.js:18 den"},
{(const void*)w7101, "form.js:41 fill"},
{(const void*)w7249, "germanydom.js:42 promenade"},
{(const void*)w7397, "alpsview.js:165 camp"},
{(const void*)w7497, "germanyland.js:17 sandstone"},
{(const void*)w7584, "germanyregions.js:33 species"},
{(const void*)w7598, "germanylittles.js:7 umbrella"},
{(const void*)w7633, "germanylittles.js:71 disc"},
{(const void*)w7935, "roadhand.js:43 place"},
{(const void*)w7952, "roadhand.js:88 home"},
{(const void*)w8023, "traffic.js:173 free"},
{(const void*)w8026, "traffic.js:182 function"},
{(const void*)w8198, "wildkin.js:9 function"},
{(const void*)w8278, "roadside.js:99 free_"},
{(const void*)w8283, "roadyard.js:14 tarmac"},
{(const void*)g8444, "stationlocal.js:29 function"}, {(const void*)w8444, "stationlocal.js:29 function"},
{(const void*)w8453, "stationlocal.js:37 function"},
{(const void*)g8626, "stationlife.js:98 slide"}, {(const void*)w8626, "stationlife.js:98 slide"},
{(const void*)w8803, "stationlife.js:263 wheelchair"},
{(const void*)w8914, "paint.js:80 draw"},
{(const void*)w8976, "carart.js:1320 function"},
{(const void*)w9003, "carart.js:1337 lumOf"},
{(const void*)f9012, "carart.js:1343 on13"},
{(const void*)w9047, "shopthings.js:1 can"},
{(const void*)w9135, "roadage.js:85 marks"},
{(const void*)w9433, "weatherview.js:54 between"},
{(const void*)f9452, "weatherview.js:83 some2"}, {(const void*)w9452, "weatherview.js:83 some2"},
{(const void*)w9550, "shopthings.js:106 function"},
{(const void*)w9564, "shopthings.js:119 tins"},
{(const void*)w9715, "light.js:154 window_"},
{(const void*)w9762, "roadview.js:95 function"},
{(const void*)w9843, "alpssights.js:62 icefall"},
{(const void*)w9967, "alpsland.js:65 function"},
{(const void*)w10116, "nevadaview.js:32 paloverde"},
{(const void*)w10206, "nevadaview.js:270 roadrunner"},
{(const void*)w10226, "nevadaview.js:288 patrol"},
{(const void*)w10244, "nevadaview.js:341 shop"},
{(const void*)w10266, "nevadaland.js:20 reservoir"},
{(const void*)w10369, "nevadathird.js:26 species"},
{(const void*)w10388, "nevadasights.js:17 function"},
{(const void*)w10449, "nevadasights.js:84 archdam"},
{(const void*)w10479, "nevadasights.js:123 hangars"},
{(const void*)w10621, "nevadalittles.js:127 roadcyclists"},
{(const void*)w10656, "nevadalittles.js:166 roping"},
{(const void*)w10687, "nevadacity.js:13 down"},
{(const void*)w10702, "nevadacity.js:51 function"},
{(const void*)w10736, "nevadacity.js:144 function"},
{(const void*)w10741, "nevada.js:4 night3"},
{(const void*)w10803, "africaplants.js:32 function"},
{(const void*)w10818, "africaplants.js:32 quiver"},
{(const void*)w10923, "africalittles.js:83 tailor"},
{(const void*)f10933, "africalittles.js:94 bend3"},
{(const void*)w11066, "stalls.js:38 board5"},
{(const void*)w11083, "africamarket.js:17 cloth"},
{(const void*)w11126, "africamarket.js:56 behind4"},
{(const void*)w11132, "africamarket.js:78 function"},
{(const void*)w11231, "asiaview.js:273 function"},
{(const void*)w11284, "asiaview.js:356 basketwomen"},
{(const void*)w11287, "asiaview.js:362 fishdry"},
{(const void*)w11326, "asiaplaces.js:29 plain3"},
{(const void*)w11362, "asiaplaces.js:187 teafactory"},
{(const void*)w11564, "africa.js:24 scarp"},
{(const void*)w11617, "asiabazaar.js:8 function"},
{(const void*)w11636, "asiabazaar.js:23 function"},
{(const void*)w11822, "floridaview.js:193 bigorange"},
{(const void*)w11868, "floridaview.js:247 photographer"},
{(const void*)f11925, "floridaview.js:354 mat5"},
{(const void*)w11966, "floridaplaces.js:151 gantries"},
{(const void*)w12023, "floridaplaces.js:209 function"},
{(const void*)f12060, "floridaplaces.js:240 t"},
{(const void*)w12249, "moonplace.js:48 massifAt"},
{(const void*)w12300, "moonstamp.js:82 tree"},
{(const void*)w12309, "moontown.js:14 win2"},
{(const void*)w12455, "mooncity.js:183 function"},
{(const void*)w12467, "mooncity.js:242 b"},
{(const void*)f12501, "moonlockview.js:28 r"},
{(const void*)w12543, "moonsights.js:22 iceworks"},
{(const void*)w12590, "moonrest.js:11 function"},
{(const void*)w12629, "dreamview.js:118 function"},
{(const void*)w12656, "dreamview.js:160 luggage"},
{(const void*)w12699, "japankit.js:16 fireworks"},
{(const void*)w12758, "japankit.js:116 grow2"},
{(const void*)w12786, "japantokyo.js:29 cover2"},
{(const void*)f12801, "japantokyo.js:153 fl"},
{(const void*)w12970, "japanlittles.js:54 busstop"},
{(const void*)w13033, "japanlittles.js:114 cherrypicnic"},
{(const void*)w13079, "japancars.js:35 shop"},
{(const void*)w13101, "japan.js:4 white"},
{(const void*)w13146, "track.js:8 reset"},
{(const void*)w13160, "stamps.js:5 sheet"},
{(const void*)w13217, "gallery.js:4 function"},
{(const void*)w13232, "rails.js:20 function"},
{(const void*)w13293, "sites.js:21 pick"},
{(const void*)w13297, "sites.js:25 slope"},
{(const void*)w13340, "sites.js:79 tree"},
{(const void*)w13353, "sites.js:104 ladder"},
{(const void*)w13460, "mend.js:9 coat2"},
{(const void*)w13555, "moon.js:53 function"},
{(const void*)w13615, "moon.js:112 function"},
{(const void*)f13652, "moon.js:135 U2"},
{(const void*)w13677, "moon.js:155 o"},
{(const void*)w13825, "form3.js:101 dark3"},
{(const void*)w13829, "houses.js:3 sheet4"},
{(const void*)w13961, "scene.js:50 lowOf"},
{(const void*)f14009, "scene.js:112 G16"},
{(const void*)f14028, "scene.js:118 W8"},
{(const void*)w14037, "scene.js:124 function"},
{(const void*)w14105, "scene.js:181 function"},
{(const void*)w14132, "scene.js:208 wooded"},
{(const void*)w14208, "scene.js:318 at14"},
{(const void*)f14210, "scene.js:324 lat2"},
{(const void*)w14303, "solid.js:5 line4"},
{(const void*)w14311, "traffic.js:6 N4"},
{(const void*)w14388, "traffic.js:177 back"},
{(const void*)w14448, "traffic.js:279 back"},
{(const void*)w14488, "traffic.js:345 trailer"},
{(const void*)w14666, "traffic.js:650 nose"},
{(const void*)w14713, "eight.js:19 round10"},
{(const void*)w14735, "eight.js:276 function"},
{(const void*)w14809, "young.js:32 function"},
{(const void*)w14919, "street.js:198 dash"},
{(const void*)w15114, "cars2.js:148 rear"},
{(const void*)w15171, "groupc.js:192 dash"},
{(const void*)f15213, "hoods.js:64 D9"},
{(const void*)w15286, "out.js:29 function"},
{(const void*)f15329, "maker.js:18 air"}, {(const void*)w15329, "maker.js:18 air"},
{(const void*)w15362, "mirror.js:24 function"},
{(const void*)f15445, "moonview.js:89 quad2"},
{(const void*)w15446, "moonview.js:90 P14"},
{(const void*)w15462, "yard.js:6 constructor"},
{(const void*)f15599, "view.js:69 twice"},
{(const void*)w15698, "room.js:64 mirror"},
{(const void*)w15789, "sides.js:7 wall3"},
{(const void*)w15806, "cab.js:26 quiet"},
{(const void*)w15947, "scene.js:252 function"},
{(const void*)w16081, "crash.js:33 function"},
{(const void*)w16119, "ride.js:10 wants"},
{(const void*)w16218, "profile.js:2 write"},
{(const void*)w16236, "profile.js:17 remove"},
{(const void*)w16259, "garage.js:36 end"},
{(const void*)w16314, "crowd.js:28 roar"},
{(const void*)w16409, "crowd.js:289 function"},
{(const void*)w16482, "surroundlife.js:72 function"},
{(const void*)w16567, "surroundlife.js:162 function"},
{(const void*)w16577, "surroundlife.js:172 function"},
{(const void*)w16629, "surroundlife.js:210 function"},
{(const void*)w16646, "surround.js:35 function"},
{(const void*)w16892, "station.js:70 call"},
{(const void*)w16901, "station.js:88 fadeOut"},
{(const void*)w16973, "station.js:224 airs"},
{(const void*)w17088, "announcer.js:102 play"},
{(const void*)w17119, "announcer.js:128 function"},
{(const void*)w17140, "stage.js:63 floor"},
{(const void*)w17158, "stage.js:107 function"},
{(const void*)w17179, "stage.js:146 function"},
{(const void*)w17237, "venue.js:88 function"},
{(const void*)f17275, "venue.js:128 q_"}, {(const void*)w17275, "venue.js:128 q_"},
{(const void*)w17284, "venue.js:150 roam"},
{(const void*)w17420, "tour.js:127 arrow"},
{(const void*)w17477, "tilt.js:10 function"},
{(const void*)w17515, "pad.js:41 function"},
{(const void*)w17596, "story.js:101 lines"},
{(const void*)w17811, "story.js:483 function"},
{(const void*)w17824, "story.js:507 function"},
{(const void*)w17874, "career.js:113 function"},
{(const void*)w17936, "career.js:254 toRace"},
{(const void*)w17981, "career.js:355 jobName"},
{(const void*)w17990, "career.js:407 function"},
{(const void*)w18089, "career.js:502 text"},
{(const void*)w18123, "career.js:556 function"},
{(const void*)w18273, "career.js:950 cond"},
{(const void*)w18422, "career.js:1064 lose"},
{(const void*)w18459, "careerrun.js:59 far"},
{(const void*)w18477, "careerrun.js:90 function"},
{(const void*)w18496, "shoprudy.js:1 lampOf"},
{(const void*)w18616, "shopway.js:22 do"},
{(const void*)w18637, "shopollie.js:1 cat"},
{(const void*)w18768, "shopollie.js:150 function"},
{(const void*)w18832, "shophome.js:1 RARE"},
{(const void*)w18973, "shophome.js:96 function"},
{(const void*)w18998, "shophome.js:130 function"},
{(const void*)w19040, "shophome.js:146 function"},
{(const void*)w19051, "shopshed.js:5 extras"},
{(const void*)w19138, "shopshed.js:114 play"},
{(const void*)w19335, "shoplife.js:57 function"},
{(const void*)w19602, "shopdeal.js:55 function"},
{(const void*)w19633, "shopbig.js:38 sec6"},
{(const void*)w19649, "shopbig.js:65 start"},
{(const void*)w19764, "firstplaces.js:126 function"},
{(const void*)w19803, "firstevening.js:45 tap"},
{(const void*)w19831, "firstevening.js:96 place"},
{(const void*)w19917, "tin.js:42 still"},
{(const void*)w19944, "tin.js:86 function"},
{(const void*)w20048, "weekcard.js:68 function"},
{(const void*)w20155, "weekcard.js:149 kid"},
{(const void*)w20257, "storyart.js:24 stars"},
{(const void*)w20284, "storyart.js:52 back"},
{(const void*)w20306, "storyart.js:69 over"},
{(const void*)w20319, "storyart.js:84 FLAT2"},
{(const void*)w20323, "storyart.js:86 magnet"},
{(const void*)w20352, "storyart.js:99 function"},
{(const void*)w20361, "storyart.js:101 function"},
{(const void*)w20429, "storyart.js:135 function"},
{(const void*)w20433, "storyart.js:136 over"},
{(const void*)w20494, "storyart.js:175 function"},
{(const void*)w20508, "storyart.js:181 live"},
{(const void*)w20654, "storyart.js:231 live"},
{(const void*)w20713, "careerview.js:12 function"},
{(const void*)w20748, "careerview.js:92 function"},
{(const void*)w20850, "careerview.js:213 shifting"},
{(const void*)w20879, "careerview.js:250 function"},
{(const void*)w20960, "main.js:90 function"},
{(const void*)w20977, "main.js:129 function"},
{(const void*)w21014, "main.js:251 starts"},
{(const void*)w21036, "main.js:269 function"},
{(const void*)w21141, "main.js:356 esc2"},
{(const void*)w21198, "main.js:404 only"},
{(const void*)w21262, "main.js:465 key"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
