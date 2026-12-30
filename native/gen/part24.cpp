#include "game.hpp"
// function 9511
Value w57(const Call& c) { (void)c;   const Value c2_7343 = c.fn->held_()[0];  const Value t545 = listOf(c[0]); Value x_7405 = element(t545, 0.0); Value y_7406 = element(t545, 1.0); Value i_7407 = c[1]; 
return (truthy(i_7407) ? ({ const Value t546 = c2_7343; ({ const Value t547[] = {x_7405, y_7406}; invoke(t546, NM(165), SITE(442), t547, uint32_t(2)); }); }) : ({ const Value t548 = c2_7343; ({ const Value t549[] = {x_7405, y_7406}; invoke(t548, NM(166), SITE(443), t549, uint32_t(2)); }); }));
}
// gust 9538
Value f61(Value s2_7423, double n3_7424, double way3_7425, double seed2_7426, Value f3_7427) { Globals& G = *now_; 
{ Box* j_7428 = box(Value(0.0));
for (bool t557 = false;; t557 = true) { if (t557) { j_7428 = box(j_7428->v); (j_7428->v = Value((num(j_7428->v) + 1.0)));
 } if (!less(j_7428->v, Value(n3_7424), 0)) break;
{
double pace5_7429 = (0.72 + (0.56 * num(({ const Value t558[] = {Value(seed2_7426), j_7428->v, Value(1.0)}; call(G.hash_226, undefined, t558, uint32_t(3)); })))); Value p_7430 = ({ double t562 = ({ double t560 = (num(s2_7423) * pace5_7429); (t560 / (way3_7425 * (0.85 + (0.4 * num(({ const Value t559[] = {Value(seed2_7426), j_7428->v, Value(2.0)}; call(G.hash_226, undefined, t559, uint32_t(3)); })))))); }); add(Value(t562), ({ const Value t561[] = {Value(seed2_7426), j_7428->v, Value(3.0)}; call(G.hash_226, undefined, t561, uint32_t(3)); })); }); double k_7431 = std::floor(num(p_7430));
(void)({ const Value t563[] = {Value((num(p_7430) - k_7431)), Value(pace5_7429), Value(function(w62, "", 1, {Value(seed2_7426), Value(reinterpret_cast<uint64_t>(j_7428), 0), Value(k_7431)}, 2)), j_7428->v}; call(f3_7427, undefined, t563, uint32_t(4)); });
}
} }
return undefined;
}
// function 10320
Value w113(const Call& c) { (void)c;   const Value t_7849 = c.fn->held_()[0]; const Value o_7846 = c.fn->held_()[1]; const Value m3_7847 = c.fn->held_()[2]; const Value e_7848 = c.fn->held_()[3];  Value i_7850 = c[0]; 
return Value(({ double t1100 = ({ double t1098 = ({ double t1095 = Jpow((1.0 - num(t_7849)), 2.0); (t1095 * num(element(o_7846, i_7850))); }); (t1098 + ({ double t1097 = ({ double t1096 = (2.0 * num(t_7849)); (t1096 * (1.0 - num(t_7849))); }); (t1097 * num(element(m3_7847, i_7850))); })); }); (t1100 + ({ double t1099 = (num(t_7849) * num(t_7849)); (t1099 * num(element(e_7848, i_7850))); })); }));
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
// function 14022
Value w246(const Call& c) { (void)c;      
return Value(0.0);
}
// h4 16884
Value f272(double q2_9225, Value sd_9208, Value o_9203) { Globals& G = *now_; 
return ({ const Value t3854[] = {sd_9208, Value((763.0 + q2_9225)), get(o_9203, NM(110), SITE(2431)), get(o_9203, NM(115), SITE(2432))}; call(G.hash_226, undefined, t3854, uint32_t(4)); });
}
// open_ 19324
Value f339(Value sights8_9543, Value seen2_9542, Box* x2_9718, Value was_9544, Value put__9545) { 
Value l_9725 = ({ const Value t4918 = sights8_9543; ({ const Value t4919[] = {Value(function(w340, "", 1, {seen2_9542, Value(reinterpret_cast<uint64_t>(x2_9718), 0), put__9545}, 2))}; invoke(t4918, NM(52), SITE(3070), t4919, uint32_t(1)); }); }); Value n4_9726 = ({ const Value t4920 = l_9725; ({ const Value t4921[] = {Value(function(w341, "", 1, {was_9544}, 2))}; invoke(t4920, NM(52), SITE(3071), t4921, uint32_t(1)); }); });
return (truthy(lengthOf(n4_9726, SITE(3072))) ? n4_9726 : l_9725);
}
// limb2 26144
Value f652(Value c2_11055, Value p_11056, Value w_11057) { Globals& G = *now_; 
Value n3_11058 = lengthOf(p_11056, SITE(5379)); Value L3_11059 = Value(array()); Value R3_11060 = Value(array());
{ double i_11063 = 0.0;
for (; less(Value(i_11063), n3_11058, 0); (i_11063 = (i_11063 + 1.0))) {
{
Value a2_11064 = element(p_11056, ({ const Value t8203[] = {Value(0.0), Value((i_11063 - 1.0))}; call(G.max3_871, undefined, t8203, uint32_t(2)); })); Value b_11065 = element(p_11056, ({ const Value t8204[] = {Value((num(n3_11058) - 1.0)), Value((i_11063 + 1.0))}; call(G.min3_870, undefined, t8204, uint32_t(2)); })); Value d_11066 = ({ const Value t8208 = ({ const Value t8205[] = {Value(({ Value t8206 = element(b_11065, 0.0); (num(t8206) - num(element(a2_11064, 0.0))); })), Value(({ Value t8207 = element(b_11065, 1.0); (num(t8207) - num(element(a2_11064, 1.0))); }))}; call(G.hypot3_875, undefined, t8205, uint32_t(2)); }); truthy(t8208) ? t8208 : Value(0.000001); }); double u_11067 = ({ double t8210 = ((-({ Value t8209 = element(b_11065, 1.0); (num(t8209) - num(element(a2_11064, 1.0))); })) / num(d_11066)); (t8210 * num(element(w_11057, i_11063))); }); double v_11068 = ({ double t8212 = (({ Value t8211 = element(b_11065, 0.0); (num(t8211) - num(element(a2_11064, 0.0))); }) / num(d_11066)); (t8212 * num(element(w_11057, i_11063))); });
(void)({ const Value t8213 = L3_11059; ({ const Value t8214[] = {listed({add(element(element(p_11056, i_11063), 0.0), Value(u_11067)), add(element(element(p_11056, i_11063), 1.0), Value(v_11068))})}; invoke(t8213, NM(2), SITE(5380), t8214, uint32_t(1)); }); });
(void)({ const Value t8215 = R3_11060; ({ const Value t8216[] = {listed({Value((num(element(element(p_11056, i_11063), 0.0)) - u_11067)), Value((num(element(element(p_11056, i_11063), 1.0)) - v_11068))})}; invoke(t8215, NM(2), SITE(5381), t8216, uint32_t(1)); }); });
}
} }
Value q2_11061 = ({ Arr* t8217 = array(2); spread(t8217, L3_11059); spread(t8217, ({ const Value t8218 = R3_11060; invoke(t8218, NM(201), SITE(5382), nullptr, uint32_t(0)); })); Value{t8217}; }); Value k_11062 = lengthOf(q2_11061, SITE(5383));
(void)({ const Value t8219 = c2_11055; ({ const Value t8220[] = {Value((num(({ Value t8221 = element(element(q2_11061, 0.0), 0.0); add(t8221, element(element(q2_11061, (num(k_11062) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t8222 = element(element(q2_11061, 0.0), 1.0); add(t8222, element(element(q2_11061, (num(k_11062) - 1.0)), 1.0)); })) / 2.0))}; invoke(t8219, NM(166), SITE(5384), t8220, uint32_t(2)); }); });
{ double i_11069 = 0.0;
for (; less(Value(i_11069), k_11062, 0); (i_11069 = (i_11069 + 1.0))) {
{
Value a2_11070 = element(q2_11061, i_11069); Value b_11071 = element(q2_11061, Jmod((i_11069 + 1.0), num(k_11062)));
(void)({ const Value t8224 = c2_11055; ({ const Value t8225[] = {element(a2_11070, 0.0), element(a2_11070, 1.0), Value((num(({ Value t8226 = element(a2_11070, 0.0); add(t8226, element(b_11071, 0.0)); })) / 2.0)), Value((num(({ Value t8227 = element(a2_11070, 1.0); add(t8227, element(b_11071, 1.0)); })) / 2.0))}; invoke(t8224, NM(212), SITE(5385), t8225, uint32_t(4)); }); });
}
} }
(void)({ const Value t8228 = c2_11055; invoke(t8228, NM(164), SITE(5386), nullptr, uint32_t(0)); });
return undefined;
}
// function 32686
static Sleeper g1103(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13291 = c[0]; 
Value b_13292 = ({ const Value t16629 = S37_13291; ({ const Value t16630[] = {({ Obj* t16631 = object(8); copyInto(t16631, ({ const Value t16632 = S37_13291; ({ const Value t16633[] = {TX(886)}; invoke(t16632, NM(909), SITE(10642), t16633, uint32_t(1)); }); })); t16631->put(NM(130), TX(1112)); t16631->put(NM(131), TX(1112)); t16631->put(NM(138), Value(1.1)); t16631->put(NM(141), Value(0.0)); t16631->put(NM(143), Value(0.0)); t16631->put(NM(667), Value(0.0)); t16631->put(NM(647), TX(1112)); Value{t16631}; }), TX(12)}; invoke(t16629, NM(920), SITE(10643), t16630, uint32_t(2)); }); }); Value g_13293 = ({ const Value t16634 = S37_13291; ({ const Value t16635[] = {TX(912), TX(12)}; invoke(t16634, NM(920), SITE(10644), t16635, uint32_t(2)); }); }); Value l_13294 = ({ const Value t16636[] = {S37_13291, listed({TX(912), TX(886), TX(39), TX(721)}), Value(4.0), TX(12)}; call(G.group2_1112, undefined, t16636, uint32_t(4)); });
(void)({ const Value t16637 = l_13294; ({ const Value t16638[] = {Value(function(w1104, "", 1, {}, 2))}; invoke(t16637, NM(21), SITE(10645), t16638, uint32_t(1)); }); });
(void)({ const Value t16639 = TX(1113); set(b_13292, NM(57), t16639, SITE(10646)); t16639; });
(void)(co_await Each{({ const Value t16640 = S37_13291; ({ Arr* t16641 = array(3); t16641->push(({ const Value t16642 = g_13293; ({ const Value t16643[] = {add(get(S37_13291, NM(7), SITE(10647)), Value(0.4)), get(S37_13291, NM(108), SITE(10648))}; invoke(t16642, NM(918), SITE(10649), t16643, uint32_t(2)); }); })); t16641->push(({ const Value t16644 = b_13292; ({ const Value t16645[] = {Value((num(get(S37_13291, NM(7), SITE(10650))) - 0.3)), get(S37_13291, NM(108), SITE(10651))}; invoke(t16644, NM(918), SITE(10652), t16645, uint32_t(2)); }); })); spread(t16641, ({ const Value t16646 = l_13294; ({ const Value t16647[] = {Value(function(w1105, "", 2, {S37_13291}, 2))}; invoke(t16646, NM(16), SITE(10653), t16647, uint32_t(1)); }); })); const Value t16641r = invoke(t16640, NM(270), SITE(10654), t16641->a, uint32_t(t16641->n)); keep(t16641); t16641r; }); })});
(void)({ const double t16648 = (-1.0); set(g_13293, NM(114), Value(t16648), SITE(10655)); t16648; });
(void)({ const double t16649 = 1.0; set(b_13292, NM(114), Value(t16649), SITE(10656)); t16649; });
(void)(co_await Each{({ const Value t16650 = S37_13291; ({ Arr* t16651 = array(3); t16651->push(({ const Value t16652 = b_13292; ({ const Value t16653[] = {TX(1114), Value(3.0)}; invoke(t16652, NM(922), SITE(10657), t16653, uint32_t(2)); }); })); t16651->push(({ const Value t16654 = g_13293; ({ const Value t16655[] = {TX(1114), Value(3.0)}; invoke(t16654, NM(922), SITE(10658), t16655, uint32_t(2)); }); })); spread(t16651, ({ const Value t16656 = l_13294; ({ const Value t16657[] = {Value(function(w1106, "", 1, {}, 2))}; invoke(t16656, NM(16), SITE(10659), t16657, uint32_t(1)); }); })); const Value t16651r = invoke(t16650, NM(270), SITE(10660), t16651->a, uint32_t(t16651->n)); keep(t16651); t16651r; }); })});
(void)({ const Value t16658 = S37_13291; ({ const Value t16659[] = {TX(791), Value((-14.0)), element(l_13294, 0.0)}; invoke(t16658, NM(902), SITE(10661), t16659, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16660 = S37_13291; ({ Arr* t16661 = array(3); t16661->push(({ const Value t16662 = b_13292; ({ const Value t16663[] = {TX(973), Value(6.0)}; invoke(t16662, NM(922), SITE(10662), t16663, uint32_t(2)); }); })); t16661->push(({ const Value t16664 = g_13293; ({ const Value t16665[] = {TX(973), Value(6.0)}; invoke(t16664, NM(922), SITE(10663), t16665, uint32_t(2)); }); })); spread(t16661, ({ const Value t16666 = l_13294; ({ const Value t16667[] = {Value(function(w1107, "", 1, {}, 2))}; invoke(t16666, NM(16), SITE(10664), t16667, uint32_t(1)); }); })); const Value t16661r = invoke(t16660, NM(270), SITE(10665), t16661->a, uint32_t(t16661->n)); keep(t16661); t16661r; }); })});
(void)({ const double t16668 = (-1.0); set(b_13292, NM(114), Value(t16668), SITE(10666)); t16668; });
(void)(co_await Each{({ const Value t16669 = S37_13291; ({ Arr* t16670 = array(2); t16670->push(({ const Value t16671 = b_13292; ({ const Value t16672[] = {TX(935), Value(1.4)}; invoke(t16671, NM(922), SITE(10667), t16672, uint32_t(2)); }); })); spread(t16670, ({ const Value t16673 = l_13294; ({ const Value t16674[] = {Value(function(w1108, "", 1, {}, 2))}; invoke(t16673, NM(16), SITE(10668), t16674, uint32_t(1)); }); })); const Value t16670r = invoke(t16669, NM(270), SITE(10669), t16670->a, uint32_t(t16670->n)); keep(t16670); t16670r; }); })});
(void)({ const Value t16675 = ({ 0.0; undefined; }); set(b_13292, NM(57), t16675, SITE(10670)); t16675; });
(void)({ const Value t16676 = TX(1113); set(element(l_13294, 1.0), NM(57), t16676, SITE(10671)); t16676; });
(void)(co_await Each{({ const Value t16677 = element(l_13294, 1.0); ({ const Value t16678[] = {TX(791), Value(2.4)}; invoke(t16677, NM(922), SITE(10672), t16678, uint32_t(2)); }); })});
(void)({ const Value t16679 = S37_13291; ({ const Value t16680[] = {TX(1034), Value((-18.0)), element(l_13294, 1.0)}; invoke(t16679, NM(902), SITE(10673), t16680, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16681 = S37_13291; ({ Arr* t16682 = array(1); spread(t16682, ({ const Value t16684 = ({ Arr* t16683 = array(3); t16683->push(b_13292); t16683->push(g_13293); spread(t16683, l_13294); Value{t16683}; }); ({ const Value t16685[] = {Value(function(w1109, "", 1, {}, 2))}; invoke(t16684, NM(16), SITE(10674), t16685, uint32_t(1)); }); })); const Value t16682r = invoke(t16681, NM(270), SITE(10675), t16682->a, uint32_t(t16682->n)); keep(t16682); t16682r; }); })});
co_return undefined;
}
Value w1103(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1103(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34732
static Sleeper g1335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13893 = c[0]; 
Value T4_13894 = ({ const Value t20913 = get(S37_13893, NM(873), SITE(13526)); ({ const Value t20914[] = {S37_13893, get(S37_13893, NM(7), SITE(13527))}; invoke(t20913, NM(959), SITE(13528), t20914, uint32_t(2)); }); });
if (!truthy(T4_13894)) {
co_return undefined;
}
Value a2_13895 = ({ const Value t20915 = S37_13893; ({ const Value t20916[] = {({ const Value t20917 = S37_13893; ({ const Value t20918[] = {TX(672), TX(912), TX(718)}; invoke(t20917, NM(919), SITE(13529), t20918, uint32_t(3)); }); }), TX(12)}; invoke(t20915, NM(920), SITE(13530), t20916, uint32_t(2)); }); }); Value b_13896 = ({ const Value t20919 = S37_13893; ({ const Value t20920[] = {TX(886), TX(12)}; invoke(t20919, NM(920), SITE(13531), t20920, uint32_t(2)); }); }); const Value t20922 = listOf(({ const Value t20921[] = {T4_13894}; call(G.seats_1115, undefined, t20921, uint32_t(1)); })); Value p_13897 = element(t20922, 0.0); Value q2_13898 = element(t20922, 1.0);
(void)({ const Value t20924 = ({ const Value t20923 = ({ 0.0; undefined; }); set(b_13896, NM(57), t20923, SITE(13532)); t20923; }); set(a2_13895, NM(57), t20924, SITE(13533)); t20924; });
(void)({ const Value t20925 = b_13896; const Value t20927 = get(t20925, NM(7), SITE(13534)); const double t20928 = (num(t20927) - 0.9); set(t20925, NM(7), Value(t20928), SITE(13535)); t20928; });
(void)(co_await Each{({ const Value t20929 = S37_13893; ({ const Value t20930[] = {({ const Value t20931 = a2_13895; ({ const Value t20932[] = {element(p_13897, 0.0), element(p_13897, 1.0), G.slow2_1121}; invoke(t20931, NM(918), SITE(13536), t20932, uint32_t(3)); }); }), ({ const Value t20933 = b_13896; ({ const Value t20934[] = {element(q2_13898, 0.0), element(q2_13898, 1.0), G.slow2_1121}; invoke(t20933, NM(918), SITE(13537), t20934, uint32_t(3)); }); })}; invoke(t20929, NM(270), SITE(13538), t20930, uint32_t(2)); }); })});
(void)({ const Value t20935 = element(p_13897, 2.0); set(a2_13895, NM(114), t20935, SITE(13539)); t20935; });
(void)({ const Value t20936 = element(q2_13898, 2.0); set(b_13896, NM(114), t20936, SITE(13540)); t20936; });
(void)({ const Value t20940 = ({ const Value t20939 = ({ const Value t20938 = ({ const Value t20937 = TX(866); set(b_13896, NM(113), t20937, SITE(13541)); t20937; }); set(b_13896, NM(458), t20938, SITE(13542)); t20938; }); set(a2_13895, NM(113), t20939, SITE(13543)); t20939; }); set(a2_13895, NM(458), t20940, SITE(13544)); t20940; });
(void)(co_await Each{({ const Value t20941 = S37_13893; ({ const Value t20942[] = {({ const Value t20943 = a2_13895; ({ const Value t20944[] = {TX(1009), Value(8.0), made(SHAPE(104), {TX(694)})}; invoke(t20943, NM(922), SITE(13545), t20944, uint32_t(3)); }); }), ({ const Value t20945 = b_13896; ({ const Value t20946[] = {TX(1166), Value(8.0), made(SHAPE(104), {TX(676)})}; invoke(t20945, NM(922), SITE(13546), t20946, uint32_t(3)); }); })}; invoke(t20941, NM(270), SITE(13547), t20942, uint32_t(2)); }); })});
Value k_13899 = ({ const Value t20947 = S37_13893; ({ const Value t20948[] = {TX(1271), add(get(a2_13895, NM(7), SITE(13548)), Value(0.3)), Value((G.TZ_1084 - 0.1)), made(SHAPE(247), {Value(1.1)})}; invoke(t20947, NM(927), SITE(13549), t20948, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20949 = a2_13895; ({ const Value t20950[] = {TX(1010), Value(0.5), made(SHAPE(183), {Value(1.0)})}; invoke(t20949, NM(922), SITE(13550), t20950, uint32_t(3)); }); })});
(void)({ const Value t20951 = S37_13893; ({ const Value t20952[] = {({ const Value t20953 = b_13896; ({ const Value t20954[] = {TX(866), Value(6.0)}; invoke(t20953, NM(922), SITE(13551), t20954, uint32_t(2)); }); })}; invoke(t20951, NM(317), SITE(13552), t20952, uint32_t(1)); }); });
double to_13900 = ({ double t20955 = (num(element(get(S37_13893, NM(322), SITE(13553)), 1.0)) - 1.0); Jmin(t20955, (G.BIN_1087 + 4.5)); });
(void)(co_await Each{({ const Value t20956[] = {S37_13893, k_13899, Value(to_13900), Value(0.0), Value(1.4)}; call(G.lob_6070, undefined, t20956, uint32_t(5)); })});
(void)({ const Value t20957 = S37_13893; ({ const Value t20958[] = {TX(1034), Value((-20.0)), b_13896}; invoke(t20957, NM(902), SITE(13554), t20958, uint32_t(3)); }); });
(void)({ const double t20959 = 0.0; set(a2_13895, NM(458), Value(t20959), SITE(13555)); t20959; });
(void)({ const Value t20960 = S37_13893; ({ const Value t20961[] = {({ const Value t20962 = b_13896; ({ const Value t20963[] = {TX(1010), Value(6.0)}; invoke(t20962, NM(922), SITE(13556), t20963, uint32_t(2)); }); })}; invoke(t20960, NM(317), SITE(13557), t20961, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20964 = a2_13895; ({ const Value t20965[] = {TX(926), Value(1.6)}; invoke(t20964, NM(922), SITE(13558), t20965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20966 = a2_13895; ({ const Value t20967[] = {Value((to_13900 - 0.3)), Value(24.3), G.slow2_1121}; invoke(t20966, NM(918), SITE(13559), t20967, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20968 = a2_13895; ({ const Value t20969[] = {TX(180), Value(1.6)}; invoke(t20968, NM(922), SITE(13560), t20969, uint32_t(2)); }); })});
(void)({ const bool t20970 = true; set(k_13899, NM(928), Value(t20970), SITE(13561)); t20970; });
(void)({ const Value t20971 = TX(694); set(a2_13895, NM(57), t20971, SITE(13562)); t20971; });
(void)(co_await Each{({ const Value t20972 = a2_13895; ({ const Value t20973[] = {Value((G.BIN_1087 - 0.2)), Value(24.2), G.slow2_1121}; invoke(t20972, NM(918), SITE(13563), t20973, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20974 = a2_13895; ({ const Value t20975[] = {TX(180), Value(1.6)}; invoke(t20974, NM(922), SITE(13564), t20975, uint32_t(2)); }); })});
(void)({ const Value t20976 = ({ 0.0; undefined; }); set(a2_13895, NM(57), t20976, SITE(13565)); t20976; });
(void)(co_await Each{({ const Value t20977 = a2_13895; ({ const Value t20978[] = {TX(816), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t20977, NM(922), SITE(13566), t20978, uint32_t(3)); }); })});
(void)({ const double t20979 = 0.0; set(b_13896, NM(458), Value(t20979), SITE(13567)); t20979; });
(void)(co_await Each{({ const Value t20980 = S37_13893; ({ const Value t20981[] = {({ const Value t20982 = a2_13895; ({ const Value t20983[] = {Value(1.0), G.slow2_1121}; invoke(t20982, NM(924), SITE(13568), t20983, uint32_t(2)); }); }), ({ const Value t20984 = b_13896; ({ const Value t20985[] = {Value(1.0), G.slow2_1121}; invoke(t20984, NM(924), SITE(13569), t20985, uint32_t(2)); }); })}; invoke(t20980, NM(270), SITE(13570), t20981, uint32_t(2)); }); })});
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 36379
Value f1390(Value id_14089, double r_14090, Value o_14091, Value f3_14092, Value P14_14084, Value MO_14085) { 
return ({ const Value t22208[] = {id_14089, Value(r_14090), ({ Obj* t22209 = object(5); t22209->put(NM(900), MO_14085); t22209->put(NM(325), Value(1.0)); t22209->put(NM(917), Value(1.0)); t22209->put(NM(488), Value(true)); copyInto(t22209, o_14091); Value{t22209}; }), f3_14092}; call(P14_14084, undefined, t22208, uint32_t(4)); });
}
// function 36488
static Sleeper g1410(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14145 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t22513 = a2_14145; ({ const Value t22514[] = {TX(959), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22513, NM(922), SITE(14541), t22514, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22515 = a2_14145; ({ const Value t22516[] = {Value((-1.0)), G.slow3_1137}; invoke(t22515, NM(924), SITE(14542), t22516, uint32_t(2)); }); })});
co_return undefined;
}
Value w1410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40810
Value w1528(const Call& c) { (void)c;   const double x02_14706 = num(c.fn->held_()[0]); const double s2_14705 = num(c.fn->held_()[1]); const Value high4_14707 = c.fn->held_()[2];  Value l_14721 = c[0]; 
return ({ const Value t24354 = l_14721; ({ const Value t24355[] = {Value(function(w1529, "", 1, {Value(x02_14706), Value(s2_14705), high4_14707}, 2))}; invoke(t24354, NM(16), SITE(16060), t24355, uint32_t(1)); }); });
}
// function 40820
Value w1532(const Call& c) { (void)c;     Value a2_14736 = c[0]; Value b_14737 = c[1]; 
return Value((num(a2_14736) - num(b_14737)));
}
// line8 41791
Value f1566(double dy_15135, Value c2_15124, Value l_15130, Value n3_15132) { 
(void)({ const Value t25120 = c2_15124; invoke(t25120, NM(159), SITE(16471), nullptr, uint32_t(0)); });
(void)({ const Value t25121 = c2_15124; ({ const Value t25122[] = {element(element(l_15130, 0.0), 0.0), add(element(element(l_15130, 0.0), 1.0), Value(dy_15135))}; invoke(t25121, NM(166), SITE(16472), t25122, uint32_t(2)); }); });
{ double i_15136 = 1.0;
for (; ({ double t25124 = i_15136; (t25124 < (num(n3_15132) - 1.0)); }); (i_15136 = (i_15136 + 1.0))) {
(void)({ const Value t25125 = c2_15124; ({ const Value t25126[] = {element(element(l_15130, i_15136), 0.0), add(element(element(l_15130, i_15136), 1.0), Value(dy_15135)), Value((num(({ Value t25127 = element(element(l_15130, i_15136), 0.0); add(t25127, element(element(l_15130, (i_15136 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t25128 = element(element(l_15130, i_15136), 1.0); add(t25128, element(element(l_15130, (i_15136 + 1.0)), 1.0)); })) / 2.0) + dy_15135))}; invoke(t25125, NM(212), SITE(16473), t25126, uint32_t(4)); }); });
} }
(void)({ const Value t25129 = c2_15124; ({ const Value t25130[] = {element(element(l_15130, (num(n3_15132) - 1.0)), 0.0), add(element(element(l_15130, (num(n3_15132) - 1.0)), 1.0), Value(dy_15135))}; invoke(t25129, NM(165), SITE(16474), t25130, uint32_t(2)); }); });
return undefined;
}
// windows 44312
Value f1581(Value p_15264, Value q2_15265, Value spec_15266, Value bare6_15267) { Globals& G = *now_; 
const Value t25340 = listOf(({ const Value t25338 = spec_15266; ({ const Value t25339[] = {TX(488)}; invoke(t25338, NM(20), SITE(16660), t25339, uint32_t(1)); }); })); Value a2_15268 = element(t25340, 0.0); Value b_15269 = element(t25340, 1.0); const Value t25345 = listOf(({ const Value t25343 = ({ const Value t25341 = a2_15268; ({ const Value t25342[] = {TX(1387)}; invoke(t25341, NM(20), SITE(16661), t25342, uint32_t(1)); }); }); ({ const Value t25344[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t25343, NM(16), SITE(16662), t25344, uint32_t(1)); }); })); Value head6_15270 = element(t25345, 0.0); Value sp_15271 = tail(t25345, 1); const Value t25350 = listOf(({ const Value t25348 = ({ const Value t25346 = head6_15270; ({ const Value t25347[] = {regex(TX(1388), "")}; invoke(t25346, NM(20), SITE(16663), t25347, uint32_t(1)); }); }); ({ const Value t25349[] = {global(NM(1043), SITE(16664))}; invoke(t25348, NM(16), SITE(16665), t25349, uint32_t(1)); }); })); Value n3_15272 = element(t25350, 0.0); Value r0_15273 = element(t25350, 1.0); Value r12_15274 = element(t25350, 2.0); Value t25351 = element(t25350, 3.0); if (t25351.undef()) t25351 = Value(0.0); Value turn5_15275 = t25351; Value S37_15276 = ({ const Value t25352 = sp_15271; ({ const Value t25353[] = {Value(function(w1583, "", 1, {}, 2))}; invoke(t25352, NM(16), SITE(16666), t25353, uint32_t(1)); }); }); Value L3_15277 = Value(array());
{ double i_15293 = 0.0;
for (; less(Value(i_15293), n3_15272, 0); (i_15293 = (i_15293 + 1.0))) {
for (Walk t25355(S37_15276); t25355.next();) { Value s2_15294 = t25355.now();
(void)({ const Value t25356 = L3_15277; ({ const Value t25357[] = {({ Obj* t25358 = object(2); copyInto(t25358, s2_15294); t25358->put(NM(122), Value(({ double t25361 = (({ Value t25360 = ({ double t25359 = i_15293; add(Value(t25359), get(s2_15294, NM(53), SITE(16667))); }); (num(t25360) * G.TAU22_1286); }) / num(n3_15272)); (t25361 + ((num(turn5_15275) * G.TAU22_1286) / 360.0)); }))); Value{t25358}; })}; invoke(t25356, NM(2), SITE(16668), t25357, uint32_t(1)); }); });
}
} }


(void)({ const Value t25362 = L3_15277; ({ const Value t25363[] = {Value(function(w1588, "", 2, {L3_15277, r12_15274, p_15264, q2_15265, r0_15273}, 2))}; invoke(t25362, NM(21), SITE(16669), t25363, uint32_t(1)); }); });
if (truthy(bare6_15267)) {
return undefined;
}
(void)({ const Value t25364 = p_15264; ({ const Value t25365[] = {Value(0.11), Value(0.0)}; invoke(t25364, NM(166), SITE(16670), t25365, uint32_t(2)); }); });
(void)({ const Value t25366 = p_15264; ({ const Value t25367[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU22_1286)}; invoke(t25366, NM(175), SITE(16671), t25367, uint32_t(5)); }); });
Value o_15282 = ({ const Value t25374 = ({ const Value t25372 = ({ const Value t25370 = ({ const Value t25369 = ({ const Value t25368 = b_15269; truthy(t25368) ? t25368 : TX(2); }); invoke(t25369, NM(1056), SITE(16672), nullptr, uint32_t(0)); }); ({ const Value t25371[] = {regex(TX(1388), "")}; invoke(t25370, NM(20), SITE(16673), t25371, uint32_t(1)); }); }); ({ const Value t25373[] = {global(NM(501), SITE(16674))}; invoke(t25372, NM(52), SITE(16675), t25373, uint32_t(1)); }); }); ({ const Value t25375[] = {global(NM(1043), SITE(16676))}; invoke(t25374, NM(16), SITE(16677), t25375, uint32_t(1)); }); });
{ double i_15345 = 0.0;
for (; ({ double t25377 = i_15345; less(Value(t25377), lengthOf(o_15282, SITE(16678)), 0); }); (void)(i_15345 = (i_15345 + 3.0))) {
{ double j_15346 = 0.0;
for (; ({ double t25379 = j_15346; less(Value(t25379), element(o_15282, i_15345), 0); }); (j_15346 = (j_15346 + 1.0))) {
{
double t_15347 = ({ double t25382 = ({ double t25381 = ({ double t25380 = (j_15346 + 0.5); (t25380 * G.TAU22_1286); }); (t25381 / num(element(o_15282, i_15345))); }); (t25382 + ((num(turn5_15275) * G.TAU22_1286) / 360.0)); }); double x_15348 = (num(element(o_15282, (i_15345 + 1.0))) * std::cos(t_15347)); double y_15349 = (num(element(o_15282, (i_15345 + 1.0))) * std::sin(t_15347));
(void)({ const Value t25383 = p_15264; ({ const Value t25384[] = {add(Value(x_15348), element(o_15282, (i_15345 + 2.0))), Value(y_15349)}; invoke(t25383, NM(166), SITE(16679), t25384, uint32_t(2)); }); });
(void)({ const Value t25385 = p_15264; ({ const Value t25386[] = {Value(x_15348), Value(y_15349), element(o_15282, (i_15345 + 2.0)), Value(0.0), Value(G.TAU22_1286)}; invoke(t25385, NM(175), SITE(16680), t25386, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 44658
Value w1617(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15506 = c.fn->held_()[0];  Value t_15518 = c[0]; 
Value P14_15519 = construct(G.Points_1225, nullptr, uint32_t(0));
(void)f1570(P14_15519, t_15518, ax2_15506, undefined);
Value Y_15520 = ({ const Value t25830 = ({ const Value t25829 = get(P14_15519, NM(270), SITE(16909)); invoke(t25829, NM(637), SITE(16910), nullptr, uint32_t(0)); }); ({ const Value t25831[] = {Value(function(w1618, "", 1, {}, 2))}; invoke(t25830, NM(16), SITE(16911), t25831, uint32_t(1)); }); });
return made(SHAPE(308), {f1614(t_15518, ax2_15506), listed({({ const Value t25832 = global(NM(14), SITE(16912)); ({ Arr* t25833 = array(1); spread(t25833, Y_15520); const Value t25833r = invoke(t25832, NM(287), SITE(16913), t25833->a, uint32_t(t25833->n)); keep(t25833); t25833r; }); }), ({ const Value t25834 = global(NM(14), SITE(16914)); ({ Arr* t25835 = array(1); spread(t25835, Y_15520); const Value t25835r = invoke(t25834, NM(288), SITE(16915), t25835->a, uint32_t(t25835->n)); keep(t25835); t25835r; }); })})});
}
// function 49087
Value w1747(const Call& c) { (void)c;   const Value stop2_16916 = c.fn->held_()[0];   
return ({ const Value t29054 = stop2_16916; invoke(t29054, NM(1217), SITE(19002), nullptr, uint32_t(0)); });
}
// function 53255
Value w1908(const Call& c) { (void)c;   const Value Q2_17733 = c.fn->held_()[0];  Value i_17870 = c[0]; 
return Value(f1905(element(Q2_17733, i_17870)));
}
// edge6 55420
Value f1988(double dir_18967, Value own__18962, Box* s2_18596, double wide4_18961) { 
double q2_18968 = 0.0;
{ double i_18971 = 1.0;
for (; (i_18971 <= 8.0); (i_18971 = (i_18971 + 1.0))) {
if (({ Value t33700 = ({ const Value t33698[] = {add(s2_18596->v, Value((((dir_18967 * wide4_18961) * i_18971) / 8.0)))}; call(own__18962, undefined, t33698, uint32_t(1)); }); !equal(t33700, ({ const Value t33699[] = {s2_18596->v}; call(own__18962, undefined, t33699, uint32_t(1)); })); })) {
{
(void)(q2_18968 = i_18971);
break;
}
}
} }
if (!truthy(q2_18968)) {
return null;
}
double lo_18969 = ((wide4_18961 * (q2_18968 - 1.0)) / 8.0); double hi_18970 = ((wide4_18961 * q2_18968) / 8.0);
{ double i_18972 = 0.0;
for (; (i_18972 < 9.0); (i_18972 = (i_18972 + 1.0))) {
{
double m3_18973 = (({ double t33702 = lo_18969; (t33702 + hi_18970); }) / 2.0);
if (({ Value t33705 = ({ const Value t33703[] = {add(s2_18596->v, Value((dir_18967 * m3_18973)))}; call(own__18962, undefined, t33703, uint32_t(1)); }); !equal(t33705, ({ const Value t33704[] = {s2_18596->v}; call(own__18962, undefined, t33704, uint32_t(1)); })); })) { (void)(hi_18970 = m3_18973);
 } else { (void)(lo_18969 = m3_18973);
 }
}
} }
return add(s2_18596->v, Value((dir_18967 * hi_18970)));
}
// done2 56688
Value f2071(Box* c2_18573) { 
(void)({ const Value t35816 = c2_18573->v; invoke(t35816, NM(161), SITE(23002), nullptr, uint32_t(0)); });
(void)({ const Value t35817 = c2_18573->v; invoke(t35817, NM(163), SITE(23003), nullptr, uint32_t(0)); });
return undefined;
}
Value w2071(const Call& c) { (void)c; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2071(c2_18573)); }
// shines 58507
Value f2186(Value q2_20445, Value T_2_20430, Box* L3_18630, Value z_20413, Box* airy2_18670, Value st4_18576, Box* here3_18601, double kin4_20417, Box* tone3_18672, Value o_20412, Box* ground5_18665) { Globals& G = *now_; 
Value b_20446 = f2182(q2_20445, L3_18630, z_20413, airy2_18670, st4_18576, here3_18601); Value l_20447 = listed({made(SHAPE(404), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t37884[] = {({ const Value t37885[] = {b_20446, f2182(f2181(TX(265), kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601), L3_18630, z_20413, airy2_18670, st4_18576, here3_18601), Value(0.55)}; call(G.mixc2_1629, undefined, t37885, uint32_t(3)); })}; call(G.css2_1628, undefined, t37884, uint32_t(1)); })})});
if (truthy(T_2_20430)) {
(void)({ const Value t37886 = l_20447; ({ const Value t37887[] = {made(SHAPE(405), {get(T_2_20430, NM(7), SITE(24250)), get(T_2_20430, NM(8), SITE(24251)), get(T_2_20430, NM(135), SITE(24252)), ({ const Value t37888[] = {({ const Value t37889[] = {b_20446, ({ const Value t37890[] = {get(T_2_20430, NM(128), SITE(24253))}; call(G.hex3_1627, undefined, t37890, uint32_t(1)); }), Value(0.55)}; call(G.mixc2_1629, undefined, t37889, uint32_t(3)); })}; call(G.css2_1628, undefined, t37888, uint32_t(1)); })})}; invoke(t37886, NM(2), SITE(24254), t37887, uint32_t(1)); }); });
}
return l_20447;
}
// function 55020
Value w2231(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_20738 = c[0]; Value i_20739 = c[1]; 
return ({ const Value t38538[] = {q2_20738, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_20739), (truthy(WX_18631->v) ? ({ const Value t38539[] = {({ const Value t38540 = get(here3_18601->v, NM(847), SITE(24585)); truthy(t38540) ? t38540 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t38539, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_223, undefined, t38538, uint32_t(3)); });
}
// sees3 55043
Value f2240(Value q2_20760, Box* moves_20756) { 
return Value(function(w2241, "", 0, {Value(reinterpret_cast<uint64_t>(moves_20756), 0), q2_20760}, 2));
}
// slipNear 55520
Value f2266(double X_20882, Box* stop2_18719) { Globals& G = *now_; 
return (truthy(({ const Value t38776 = stop2_18719->v; !truthy(t38776) ? t38776 : Value(({ double t38775 = std::fabs((X_20882 - num(get(stop2_18719->v, NM(77), SITE(24724))))); less(Value(t38775), add(get(G.STOP_674, NM(100), SITE(24725)), Value(36.0)), 0); })); })) ? ({ const Value t38774[] = {Value((X_20882 - num(get(stop2_18719->v, NM(77), SITE(24723)))))}; call(G.verge_1010, undefined, t38774, uint32_t(1)); }) : Value(99.0));
}
// function 58562
Value w2322(const Call& c) { (void)c;     Value a2_21142 = c[0]; Value b_21143 = c[1]; 
return Value(({ Value t38958 = element(b_21143, 0.0); (num(t38958) - num(element(a2_21142, 0.0))); }));
}
// function 59016
Value w2333(const Call& c) { (void)c;   const double y_21174 = num(c.fn->held_()[0]); const double up6_21184 = num(c.fn->held_()[1]); const Value a2_21206 = c.fn->held_()[2];  Value b_21207 = c[0]; 
return add(Value((y_21174 + (up6_21184 * num(a2_21206)))), b_21207);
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
// foot8 64409
Value f2497(Value K2_22329, Value P15_22330, Value glow_2_22331, Value k_22290, Value W8_22288, Value H6_22289, Value tops2_22298) { Globals& G = *now_; 
if (equal(k_22290, Value(6.0))) {
for (Walk t41370(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t41370.next();) { const Value t41371 = listOf(t41370.now()); Value a2_22332 = element(t41371, 0.0); Value h4_22333 = element(t41371, 1.0);
{
double w_22334 = 0.32; double d_22335 = ((w_22334 * 0.3) * num(W8_22288));
(void)({ const Value t41372[] = {K2_22329, P15_22330, listed({listed({Value((num(W8_22288) * num(a2_22332))), Value(0.0)}), listed({Value((num(W8_22288) * num(a2_22332))), Value(((num(H6_22289) * num(h4_22333)) - d_22335))}), listed({Value((num(W8_22288) * num(add(a2_22332, Value((w_22334 * 0.2)))))), Value((num(H6_22289) * num(h4_22333)))}), listed({Value((num(W8_22288) * num(add(a2_22332, Value((w_22334 * 0.8)))))), Value((num(H6_22289) * num(h4_22333)))}), listed({Value((num(W8_22288) * num(add(a2_22332, Value(w_22334))))), Value(((num(H6_22289) * num(h4_22333)) - d_22335))}), listed({Value((num(W8_22288) * num(add(a2_22332, Value(w_22334))))), Value(0.0)})}), glow_2_22331, Value(0.42)}; call(G.LIT3_1980, undefined, t41372, uint32_t(5)); });
}
}
} else {
(void)({ const Value t41373[] = {K2_22329, P15_22330, ({ Arr* t41374 = array(3); t41374->push(listed({Value(0.0), Value(0.0)})); spread(t41374, ({ const Value t41375 = tops2_22298; ({ const Value t41376[] = {Value(function(w2498, "", 1, {W8_22288, H6_22289}, 2))}; invoke(t41375, NM(16), SITE(26435), t41376, uint32_t(1)); }); })); t41374->push(listed({W8_22288, Value(0.0)})); Value{t41374}; }), glow_2_22331, Value(0.42)}; call(G.LIT3_1980, undefined, t41373, uint32_t(5)); });
}
return undefined;
}
// suburbWall 64709
Value f2537(Value K_22516) { Globals& G = *now_; 
double z_22517 = 92.0; double m3_22518 = ({ Value t41864 = get(K_22516, NM(181), SITE(26717)); (num(t41864) / num(add(Value(z_22517), get(K_22516, NM(285), SITE(26718))))); }); Value sd_22519 = get(get(K_22516, NM(119), SITE(26719)), NM(106), SITE(26720)); double G16_22520 = 23.0; Value xl_22521 = ({ const Value t41865 = K_22516; ({ const Value t41866[] = {get(K_22516, NM(77), SITE(26721)), Value(z_22517)}; invoke(t41865, NM(296), SITE(26722), t41866, uint32_t(2)); }); }); double a2_22522 = (std::floor((({ Value t41867 = get(K_22516, NM(77), SITE(26723)); (num(t41867) - ((num(xl_22521) - num(get(get(K_22516, NM(82), SITE(26724)), NM(7), SITE(26725)))) / m3_22518)); }) / G16_22520)) - 1.0); double b_22523 = std::ceil((num(({ Value t41868 = get(K_22516, NM(77), SITE(26726)); add(t41868, Value(((num(get(K_22516, NM(300), SITE(26727))) - num(xl_22521)) / m3_22518))); })) / G16_22520)); Value on13_22524 = ({ const Value t41869[] = {K_22516, TX(1939)}; call(G.share_1956, undefined, t41869, uint32_t(2)); });
{ Box* i_22525 = box(Value(a2_22522));
for (bool t41870 = false;; t41870 = true) { if (t41870) { i_22525 = box(i_22525->v); (i_22525->v = Value((num(i_22525->v) + 1.0)));
 } if (!less(i_22525->v, Value(b_22523), 2)) break;
{
double X_22526 = (num(i_22525->v) * G16_22520);
if (truthy(({ const bool t41878 = ((less(({ const Value t41871[] = {Value(X_22526)}; call(on13_22524, undefined, t41871, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t41872 = get(K_22516, NM(197), SITE(26728)); ({ const Value t41873[] = {Value(function(w2538, "", 1, {Value(X_22526), Value(G16_22520)}, 2))}; invoke(t41872, NM(55), SITE(26729), t41873, uint32_t(1)); }); }))) || !truthy(({ const Value t41874 = K_22516; ({ const Value t41875[] = {Value(X_22526), Value(40.0)}; invoke(t41874, NM(305), SITE(26730), t41875, uint32_t(2)); }); }))); t41878 ? Value(t41878) : ({ const Value t41876 = get(K_22516, NM(197), SITE(26731)); ({ const Value t41877[] = {Value(function(w2539, "", 1, {Value(X_22526), Value(G16_22520)}, 2))}; invoke(t41876, NM(55), SITE(26732), t41877, uint32_t(1)); }); }); }))) {
continue;
}
Value r_22527 = Value(function(w2540, "r", 1, {sd_22519, Value(reinterpret_cast<uint64_t>(i_22525), 0)}, 2)); Value P14_22528 = ({ const Value t41879 = global(NM(50), SITE(26733)); ({ const Value t41880[] = {f126(K_22516, made(SHAPE(33), {({ const Value t41881 = K_22516; ({ const Value t41882[] = {Value(X_22526), Value(z_22517)}; invoke(t41881, NM(296), SITE(26734), t41882, uint32_t(2)); }); }), add(({ const Value t41883 = K_22516; ({ const Value t41884[] = {({ const Value t41885 = get(K_22516, NM(78), SITE(26735)); ({ const Value t41886[] = {Value((X_22526 + (G16_22520 / 2.0))), Value(z_22517)}; invoke(t41885, NM(53), SITE(26736), t41886, uint32_t(2)); }); }), Value(z_22517)}; invoke(t41883, NM(297), SITE(26737), t41884, uint32_t(2)); }); }), Value(2.0)), Value(m3_22518), ({ const Value t41887[] = {K_22516, Value(z_22517)}; call(G.near23_1823, undefined, t41887, uint32_t(2)); }), ({ const Value t41888 = K_22516; ({ const Value t41889[] = {get(K_22516, NM(48), SITE(26738)), Value(0.5)}; invoke(t41888, NM(233), SITE(26739), t41889, uint32_t(2)); }); }), r_22527}), undefined), made(SHAPE(421), {K_22516})}; invoke(t41879, NM(427), SITE(26740), t41880, uint32_t(2)); }); });
if (less(f2540(Value(0.0), sd_22519, i_22525), Value(0.84), 0)) {
(void)({ double t41890 = double(i32(num(i_22525->v)) & i32(1023.0)); f2528(P14_22528, 19.0, t41890, less(f2540(Value(2.0), sd_22519, i_22525), Value(0.5), 0)); });
} else {
(void)({ const Value t41891[] = {P14_22528, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_22525->v)) & i32(15.0)))}; call(G.palm_1773, undefined, t41891, uint32_t(5)); });
}
(void)({ const Value t41892 = P14_22528; ({ const Value t41893[] = {Value((-0.5)), Value((-0.6)), Value((G16_22520 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t41892, NM(82), SITE(26741), t41893, uint32_t(5)); }); });
}
} }
return undefined;
}
// side7 65372
double f2548(double i_22604, Value i0_22535, Value dx_22538, Value w_22596, Value sun_22568, Value k_22597, Value sd_22548, Value n3_22533) { 
return ({ double t42050 = (({ Value t42049 = f2547(({ double t42047 = (num(add(i0_22535, Value(i_22604))) * num(dx_22538)); (t42047 + (num(w_22596) * 0.2)); }), sd_22548, n3_22533, w_22596); (num(t42049) - num(f2547(({ double t42048 = (num(add(i0_22535, Value(i_22604))) * num(dx_22538)); (t42048 - (num(w_22596) * 0.2)); }), sd_22548, n3_22533, w_22596))); }) * num(sun_22568)); (t42050 * (truthy(k_22597) ? 1.0 : (-1.0))); });
}
// function 70841
Value w2624(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23119 = c.fn->held_()[0]; const Value P14_23124 = c.fn->held_()[1]; const Value X_23120 = c.fn->held_()[2]; const Value z_23121 = c.fn->held_()[3]; const Value i_23122 = c.fn->held_()[4];   
(void)f2607(K_23119, P14_23124, 4.4, 0.9);
(void)({ const Value t43206[] = {K_23119, ({ const Value t43207 = P14_23124; ({ const Value t43208[] = {Value((-3.0))}; invoke(t43207, NM(83), SITE(27560), t43208, uint32_t(1)); }); }), ({ const Value t43209 = P14_23124; ({ const Value t43210[] = {Value(1.7)}; invoke(t43209, NM(241), SITE(27561), t43210, uint32_t(1)); }); }), Value((3.0 * num(get(P14_23124, NM(235), SITE(27562))))), G.WARM10_2150, Value((0.35 * num(get(get(K_23119, NM(171), SITE(27563)), NM(203), SITE(27564)))))}; call(G.glow_1893, undefined, t43206, uint32_t(6)); });
(void)({ const Value t43211 = K_23119; ({ const Value t43212[] = {add(X_23120, Value(5.7)), z_23121, ({ Obj* t43213 = object(4); copyInto(t43213, ({ const Value t43214 = K_23119; ({ const Value t43215[] = {i_23122}; invoke(t43214, NM(353), SITE(27565), t43215, uint32_t(1)); }); })); t43213->put(NM(113), TX(866)); t43213->put(NM(538), TX(1976)); t43213->put(NM(114), Value((-1.0))); Value{t43213}; })}; invoke(t43211, NM(125), SITE(27566), t43212, uint32_t(3)); }); });
(void)({ const Value t43216 = K_23119; ({ const Value t43217[] = {add(X_23120, Value(3.0)), z_23121, ({ Obj* t43218 = object(4); copyInto(t43218, ({ const Value t43219 = K_23119; ({ const Value t43220[] = {add(i_23122, Value(1.0))}; invoke(t43219, NM(353), SITE(27567), t43220, uint32_t(1)); }); })); t43218->put(NM(113), TX(866)); t43218->put(NM(538), TX(1976)); t43218->put(NM(114), Value(1.0)); Value{t43218}; })}; invoke(t43216, NM(125), SITE(27568), t43217, uint32_t(3)); }); });
(void)({ const Value t43221[] = {K_23119, P14_23124, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_2157, undefined, t43221, uint32_t(6)); });
return undefined;
}
// fronts6 71666
Value f2635(Value K_23170) { Globals& G = *now_; 
const Value t43349 = K_23170; needObject(t43349); Value world_23171 = get(t43349, NM(119), SITE(27629)); Value right_23172 = get(t43349, NM(300), SITE(27630)); Value box10_23173 = get(t43349, NM(82), SITE(27631)); Value PX_23174 = get(t43349, NM(296), SITE(27632)); Value PY_23175 = get(t43349, NM(297), SITE(27633)); Value f3_23176 = get(t43349, NM(181), SITE(27634)); Value dz_23177 = get(t43349, NM(285), SITE(27635)); Value s2_23178 = get(t43349, NM(77), SITE(27636)); Value around_23179 = get(t43349, NM(197), SITE(27637)); Value clearOf_23180 = get(t43349, NM(305), SITE(27638)); double z_23181 = 60.0; double m3_23182 = (num(f3_23176) / num(add(Value(z_23181), dz_23177))); double G16_23183 = 13.0; double a2_23184 = std::floor(((num(s2_23178) - ((({ Value t43351 = ({ const Value t43350[] = {s2_23178, Value(z_23181)}; call(PX_23174, undefined, t43350, uint32_t(2)); }); (num(t43351) - num(get(box10_23173, NM(7), SITE(27639)))); }) + 70.0) / m3_23182)) / G16_23183)); double b_23185 = std::ceil((num(add(s2_23178, Value((((num(right_23172) - num(({ const Value t43352[] = {s2_23178, Value(z_23181)}; call(PX_23174, undefined, t43352, uint32_t(2)); }))) + 20.0) / m3_23182)))) / G16_23183)); Value mat5_23186 = ({ const Value t43353[] = {K_23170}; call(G.near5_1890, undefined, t43353, uint32_t(1)); }); Value ink_23187 = ({ const Value t43354 = K_23170; ({ const Value t43355[] = {get(K_23170, NM(48), SITE(27640)), Value(0.75)}; invoke(t43354, NM(233), SITE(27641), t43355, uint32_t(2)); }); });
(void)({ const double t43356 = 1.0; set(get(K_23170, NM(128), SITE(27642)), NM(162), Value(t43356), SITE(27643)); t43356; });
(void)({ const Value t43357 = ink_23187; set(get(K_23170, NM(128), SITE(27644)), NM(158), t43357, SITE(27645)); t43357; });
{ Box* i_23188 = box(Value(a2_23184));
for (bool t43358 = false;; t43358 = true) { if (t43358) { i_23188 = box(i_23188->v); (i_23188->v = Value((num(i_23188->v) + 1.0)));
 } if (!less(i_23188->v, Value(b_23185), 2)) break;
{
double X_23189 = (num(i_23188->v) * G16_23183); Value r_23190 = Value(function(w2636, "r", 1, {world_23171, Value(reinterpret_cast<uint64_t>(i_23188), 0)}, 2)); Value t_23191 = ({ const Value t43359[] = {K_23170, Value(X_23189)}; call(G.homeAt_310, undefined, t43359, uint32_t(2)); });
if (truthy(({ const bool t43363 = (!truthy(t_23191) || !truthy(({ const Value t43360[] = {Value((X_23189 + 6.0)), Value(22.0)}; call(clearOf_23180, undefined, t43360, uint32_t(2)); }))); t43363 ? Value(t43363) : ({ const Value t43361 = around_23179; ({ const Value t43362[] = {Value(function(w2637, "", 1, {Value(X_23189)}, 2))}; invoke(t43361, NM(55), SITE(27646), t43362, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_23192 = ({ const Value t43364[] = {K_23170, ({ const Value t43365[] = {Value(X_23189), Value(z_23181)}; call(PX_23174, undefined, t43365, uint32_t(2)); }), add(({ const Value t43366[] = {({ const Value t43367 = world_23171; ({ const Value t43368[] = {Value((X_23189 + 5.0))}; invoke(t43367, NM(40), SITE(27647), t43368, uint32_t(1)); }); }), Value(z_23181)}; call(PY_23175, undefined, t43366, uint32_t(2)); }), Value(2.0)), Value(m3_23182), ink_23187}; call(G.pen4_1892, undefined, t43364, uint32_t(5)); });
if (truthy(({ const double t43369 = double(i32(num(i_23188->v)) & i32(1.0)); !truthy(t43369) ? Value(t43369) : Value(less(f2636(Value(0.0), world_23171, i_23188), Value(0.68), 1)); }))) {
{
(void)({ Value t43372 = (less(f2636(Value(20.0), world_23171, i_23188), Value(0.5), 0) ? TX(1978) : TX(1979)); double t43373 = (7.0 + (2.0 * num(f2636(Value(21.0), world_23171, i_23188)))); Value t43374 = i_23188->v; Value t43375 = ({ 0.0; undefined; }); f2608(K_23170, t43372, Value((X_23189 + 6.0)), Value(z_23181), Value(t43373), t43374, mat5_23186, t43375, ({ const Value t43370 = P14_23192; ({ const Value t43371[] = {Value(0.0)}; invoke(t43370, NM(241), SITE(27648), t43371, uint32_t(1)); }); })); });
(void)({ const Value t43376[] = {K_23170, ({ const Value t43377[] = {K_23170, i_23188->v, Value((-2.0))}; call(G.day10_2144, undefined, t43377, uint32_t(3)); }), Value(function(w2638, "", 0, {K_23170, P14_23192, Value(X_23189), Value(z_23181), Value(reinterpret_cast<uint64_t>(i_23188), 0)}, 2))}; call(G.show_2146, undefined, t43376, uint32_t(3)); });
continue;
}
}
(void)f2626(K_23170, P14_23192, r_23190, mat5_23186, num(i_23188->v));
}
} }
return undefined;
}
Value w2635(const Call& c) { (void)c;  return Value(f2635(c[0])); }
// r 71671
Value f2636(Value n3_23193, Value world_23171, Box* i_23188) { Globals& G = *now_; 
return ({ const Value t43378[] = {get(world_23171, NM(106), SITE(27649)), add(Value(2200.0), n3_23193), i_23188->v}; call(G.hash_226, undefined, t43378, uint32_t(3)); });
}
Value w2636(const Call& c) { (void)c; const Value world_23171 = c.fn->held_()[0]; Box* i_23188 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2636(c[0], world_23171, i_23188)); }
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
// function 72169
Value w2669(const Call& c) { (void)c;   const double out10_23490 = num(c.fn->held_()[0]); const Value K_23477 = c.fn->held_()[1];  Value f3_23504 = c[0]; 
if ((out10_23490 < 0.02)) {
return undefined;
}
const Value t43991 = K_23477; needObject(t43991); Value c2_23505 = get(t43991, NM(128), SITE(28071)); Value a2_23506 = get(c2_23505, NM(45), SITE(28072));
(void)({ const double t43992 = (num(a2_23506) * out10_23490); set(c2_23505, NM(45), Value(t43992), SITE(28073)); t43992; });
(void)call(f3_23504, undefined, nullptr, uint32_t(0));
(void)({ const Value t43993 = a2_23506; set(c2_23505, NM(45), t43993, SITE(28074)); t43993; });
return undefined;
}
// lit6 77383
Value f2850(Value v_25059, Value mixc16_25028, Value tone3_25030, Value z_25019, Value L3_25029) { 
return ({ const Value t47255[] = {({ const Value t47256[] = {z_25019, ({ const Value t47257 = L3_25029; ({ const Value t47258[] = {v_25059}; invoke(t47257, NM(267), SITE(29950), t47258, uint32_t(1)); }); })}; call(tone3_25030, undefined, t47256, uint32_t(2)); }), get(L3_25029, NM(78), SITE(29951)), Value((0.1 + (0.34 * (1.0 - num(get(L3_25029, NM(263), SITE(29952)))))))}; call(mixc16_25028, undefined, t47255, uint32_t(3)); });
}
// grass 81780
Value f2908(Value K_25628, Value n3_25629, Value z_25630, Value i0_25631, Value N8_25632, Value x02_25633, Value dx_25634, Value SP_25635, Value Y_25636) { Globals& G = *now_; 
const Value t48437 = K_25628; needObject(t48437); Value c2_25637 = get(t48437, NM(128), SITE(30609)); Value css12_25638 = get(t48437, NM(233), SITE(30610)); Value L3_25639 = get(t48437, NM(171), SITE(30611)); Value world_25640 = get(t48437, NM(119), SITE(30612)); Value PX_25641 = get(t48437, NM(296), SITE(30613)); Value PY_25642 = get(t48437, NM(297), SITE(30614)); Value land_25643 = get(t48437, NM(78), SITE(30615)); Value G16_25644 = element(G.BLADES_2507, z_25630); double m3_25645 = ({ Value t48438 = get(K_25628, NM(181), SITE(30616)); (num(t48438) / num(add(z_25630, get(K_25628, NM(285), SITE(30617))))); }); double a2_25646 = std::floor(((num(i0_25631) * num(dx_25634)) / num(G16_25644))); double b_25647 = std::ceil(((num(add(i0_25631, N8_25632)) * num(dx_25634)) / num(G16_25644))); double deep4_25648 = ({ Value t48441 = ({ const Value t48439[] = {Value(0.0), Value((num(z_25630) * 0.7))}; call(PY_25642, undefined, t48439, uint32_t(2)); }); (num(t48441) - num(({ const Value t48440[] = {Value(0.0), z_25630}; call(PY_25642, undefined, t48440, uint32_t(2)); }))); }); double wind_25649 = ({ double t48442 = (std::sin((num(get(K_25628, NM(123), SITE(30618))) * 0.9)) * 0.06); (t48442 + ((0.05 * num(get(get(K_25628, NM(120), SITE(30619)), NM(273), SITE(30620)))) / 10.0)); });
for (Walk t48443(listed({Value(0.0), Value(1.0)})); t48443.next();) { Value two7_25650 = t48443.now();
{
(void)({ const Value t48444 = c2_25637; invoke(t48444, NM(159), SITE(30621), nullptr, uint32_t(0)); });
{ double i_25651 = a2_25646;
for (; (i_25651 <= b_25647); (i_25651 = (i_25651 + 1.0))) {
{
if (!equal(Value(double(i32(i_25651) & i32(1.0))), two7_25650)) {
continue;
}
Value r_25652 = ({ const Value t48446[] = {get(world_25640, NM(106), SITE(30622)), add(Value(1720.0), n3_25629), Value(i_25651)}; call(G.hash_226, undefined, t48446, uint32_t(3)); }); double X_25653 = (num(add(Value(i_25651), r_25652)) * num(G16_25644));
if ((({ Value t48448 = ({ const Value t48447[] = {get(world_25640, NM(106), SITE(30623)), add(Value(1724.0), n3_25629), Value((X_25653 / (num(G16_25644) * 9.0)))}; call(G.noise_227, undefined, t48447, uint32_t(3)); }); less(t48448, Value(((num(r_25652) * 1.1) - 0.5)), 0); }) || less(({ const Value t48449[] = {K_25628, Value(X_25653), TX(2046)}; call(G.share3_2504, undefined, t48449, uint32_t(3)); }), r_25652, 0))) {
continue;
}
Value h0_25654 = ({ Value t48452 = get(element(get(land_25643, NM(611), SITE(30624)), n3_25629), NM(182), SITE(30625)); element(t48452, ({ const Value t48450 = land_25643; ({ const Value t48451[] = {n3_25629, get(K_25628, NM(181), SITE(30626)), Value(Jround((X_25653 / num(dx_25634))))}; invoke(t48450, NM(1380), SITE(30627), t48451, uint32_t(3)); }); })); }); Value lev_25655 = ({ const Value t48457 = ({ Value t48454; t48454 = ({ const Value t48456 = get(({ Value t48455 = get(K_25628, NM(372), SITE(30628)); element(t48455, get(K_25628, NM(373), SITE(30629))); }), NM(421), SITE(30630)); if (t48456.none()) goto L48453; get(t48456, NM(422), SITE(30631)); }); L48453: t48454; }); truthy(t48457) ? t48457 : Value(0.0); });
if (less(h0_25654, add(lev_25655, Value(0.1)), 0)) {
continue;
}
Value x_25656 = ({ const Value t48458[] = {Value(X_25653), z_25630}; call(PX_25641, undefined, t48458, uint32_t(2)); }); Value y_25657 = ({ Value t48461 = ({ const Value t48459[] = {h0_25654, z_25630}; call(PY_25642, undefined, t48459, uint32_t(2)); }); add(t48461, Value(((deep4_25648 * Jpow(num(({ const Value t48460[] = {Value(i_25651), Value(5.0), n3_25629}; call(G.hash_226, undefined, t48460, uint32_t(3)); })), 1.3)) * 0.8))); }); double T4_25658 = ({ double t48463 = ((0.55 + (1.1 * num(({ const Value t48462[] = {Value(i_25651), Value(3.0), n3_25629}; call(G.hash_226, undefined, t48462, uint32_t(3)); })))) * m3_25645); (t48463 * (less(z_25630, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t48464 = c2_25637; ({ const Value t48465[] = {x_25656, y_25657}; invoke(t48464, NM(166), SITE(30632), t48465, uint32_t(2)); }); });
(void)({ const Value t48466 = c2_25637; ({ const Value t48467[] = {add(x_25656, Value((T4_25658 * ((wind_25649 * 3.0) + (0.5 * (num(({ const Value t48468[] = {Value(i_25651), Value(7.0), n3_25629}; call(G.hash_226, undefined, t48468, uint32_t(3)); })) - 0.5)))))), Value((num(y_25657) - T4_25658))}; invoke(t48466, NM(165), SITE(30633), t48467, uint32_t(2)); }); });
if (less(z_25630, Value(200.0), 0)) {
{
(void)({ const Value t48469 = c2_25637; ({ const Value t48470[] = {add(x_25656, Value(1.5)), y_25657}; invoke(t48469, NM(166), SITE(30634), t48470, uint32_t(2)); }); });
(void)({ const Value t48471 = c2_25637; ({ const Value t48472[] = {({ Value t48474 = add(x_25656, Value(1.5)); add(t48474, Value((T4_25658 * ((wind_25649 * 3.0) + (0.7 * (num(({ const Value t48473[] = {Value(i_25651), Value(8.0), n3_25629}; call(G.hash_226, undefined, t48473, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_25657) - (T4_25658 * 0.7)))}; invoke(t48471, NM(165), SITE(30635), t48472, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t48484 = ({ const Value t48475[] = {(truthy(two7_25650) ? ({ const Value t48476 = K_25628; ({ const Value t48477[] = {z_25630, ({ const Value t48478 = L3_25639; ({ const Value t48479[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t48478, NM(267), SITE(30636), t48479, uint32_t(1)); }); })}; invoke(t48476, NM(284), SITE(30637), t48477, uint32_t(2)); }); }) : ({ const Value t48480 = K_25628; ({ const Value t48481[] = {z_25630, ({ const Value t48482 = L3_25639; ({ const Value t48483[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t48482, NM(267), SITE(30638), t48483, uint32_t(1)); }); })}; invoke(t48480, NM(284), SITE(30639), t48481, uint32_t(2)); }); })), Value(0.8)}; call(css12_25638, undefined, t48475, uint32_t(2)); }); set(c2_25637, NM(158), t48484, SITE(30640)); t48484; });
(void)({ const double t48485 = 0.9; set(c2_25637, NM(162), Value(t48485), SITE(30641)); t48485; });
(void)({ const Value t48486 = c2_25637; invoke(t48486, NM(163), SITE(30642), nullptr, uint32_t(0)); });
}
}
return undefined;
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
// function 89544
Value w3119(const Call& c) { (void)c;   const Value Q2_27230 = c.fn->held_()[0];  Value q2_27245 = c[0]; 
return add(({ const Value t52160 = Q2_27230; ({ const Value t52161[] = {q2_27245}; invoke(t52160, NM(364), SITE(32831), t52161, uint32_t(1)); }); }), Value(0.3));
}
// P14 89826
Value f3154(Value q2_27456, Value mixc16_27437, Value L3_27435) { 
return ({ const Value t52811[] = {({ const Value t52812 = L3_27435; ({ const Value t52813[] = {q2_27456}; invoke(t52812, NM(267), SITE(33171), t52813, uint32_t(1)); }); }), get(L3_27435, NM(78), SITE(33172)), Value(0.12)}; call(mixc16_27437, undefined, t52811, uint32_t(3)); });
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
// function 90601
Value w3239(const Call& c) { Globals& G = *now_; (void)c;     Value x_27992 = c[0]; Value e_27993 = c[1]; 
return ({ const Value t54015[] = {Value(std::tan(({ Value t54017 = ({ const Value t54016[] = {e_27993, Value(0.0), Value(60.0)}; call(G.clamp4_222, undefined, t54016, uint32_t(3)); }); (num(t54017) * G.RAD8_2786); })))}; call(G.space_2790, undefined, t54015, uint32_t(1)); });
}
// span7 92780
Value f3332(double G16_28803, Value K_28740, Value PX_28754, Value z_28742, Value box10_28759, Value dz_28753, Value f3_28752, Value right_28758) { 
return listed({Value((std::floor((({ Value t55853 = get(K_28740, NM(77), SITE(35057)); (num(t55853) - (({ double t55852 = ({ Value t55851 = ({ const Value t55850[] = {get(K_28740, NM(77), SITE(35058)), z_28742}; call(PX_28754, undefined, t55850, uint32_t(2)); }); (num(t55851) - num(get(box10_28759, NM(7), SITE(35059)))); }); (t55852 * num(add(z_28742, dz_28753))); }) / num(f3_28752))); }) / G16_28803)) - 2.0)), Value((std::ceil((num(({ Value t55856 = get(K_28740, NM(77), SITE(35060)); add(t55856, Value((({ double t55855 = (num(right_28758) - num(({ const Value t55854[] = {get(K_28740, NM(77), SITE(35061)), z_28742}; call(PX_28754, undefined, t55854, uint32_t(2)); }))); (t55855 * num(add(z_28742, dz_28753))); }) / num(f3_28752)))); })) / G16_28803)) + 2.0))});
}
// function 95345
Value w3461(const Call& c) { (void)c;   const Value a2_29785 = c.fn->held_()[0]; const Value w_29786 = c.fn->held_()[1]; const double top2_29797 = num(c.fn->held_()[2]);  Value v_29838 = c[0]; 
return listed({listed({add(a2_29785, Value((num(w_29786) * num(v_29838)))), Value(top2_29797)}), listed({add(a2_29785, Value((num(w_29786) * num(v_29838)))), Value((top2_29797 + 1.3))})});
}
// function 95990
Value w3540(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30320 = c.fn->held_()[0];  Value X_30322 = c[0]; 
return ({ Value t59225; t59225 = ({ const Value t59227 = ({ const Value t59226[] = {K_30320, X_30322}; call(G.lookAt2_3022, undefined, t59226, uint32_t(2)); }); if (t59227.none()) goto L59224; get(t59227, NM(91), SITE(36895)); }); L59224: t59225; });
}
// function 96196
Value w3557(const Call& c) { (void)c;   const double a2_30412 = num(c.fn->held_()[0]); const double w_30413 = num(c.fn->held_()[1]); const double y12_30421 = num(c.fn->held_()[2]);  Value __30432 = c[0]; Value e_30433 = c[1]; 
return listed({listed({Value((a2_30412 + (w_30413 * (0.1 + (0.1 * num(e_30433)))))), Value((y12_30421 + 0.8))}), listed({Value((a2_30412 + (w_30413 * (0.1 + (0.1 * num(e_30433)))))), Value((y12_30421 + 1.15))})});
}
// function 96497
Value w3574(const Call& c) { Globals& G = *now_; (void)c;   const double a2_30560 = num(c.fn->held_()[0]); const Value st4_30564 = c.fn->held_()[1]; const Value P14_30559 = c.fn->held_()[2]; const Value K_30558 = c.fn->held_()[3]; const Value f3_30563 = c.fn->held_()[4];  Value q2_30565 = c[0]; Value e_30566 = c[1]; 
double x_30567 = ((a2_30560 + 1.44) + (num(e_30566) * 0.46)); bool on13_30568 = equal(st4_30564, e_30566);
(void)({ const Value t59957 = P14_30559; ({ const Value t59958[] = {Value(x_30567), Value(5.53), Value(0.16), (on13_30568 ? ({ const Value t59959 = K_30558; ({ const Value t59960[] = {q2_30565}; invoke(t59959, NM(233), SITE(37222), t59960, uint32_t(1)); }); }) : ({ const Value t59961[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_30563, undefined, t59961, uint32_t(1)); })), Value(false)}; invoke(t59957, NM(231), SITE(37223), t59958, uint32_t(5)); }); });
if (on13_30568) {
(void)({ const Value t59962[] = {K_30558, ({ const Value t59963 = P14_30559; ({ const Value t59964[] = {Value(x_30567)}; invoke(t59963, NM(83), SITE(37224), t59964, uint32_t(1)); }); }), ({ const Value t59965 = P14_30559; ({ const Value t59966[] = {Value(5.53)}; invoke(t59965, NM(241), SITE(37225), t59966, uint32_t(1)); }); }), Value((1.5 * num(get(P14_30559, NM(235), SITE(37226))))), q2_30565, Value((0.25 + (0.4 * num(({ const Value t59967[] = {K_30558}; call(G.eve3_2965, undefined, t59967, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t59962, uint32_t(6)); });
}
return undefined;
}
// bounds 100803
Value f3647(Value c2_31197, double W8_31198, double H6_31199, double least_31200) { if (missing(least_31200)) least_31200 = 24.0; 
Value d_31201 = ({ const Value t61775[] = {get(get(({ const Value t61776 = c2_31197; ({ const Value t61777[] = {Value(0.0), Value(0.0), Value(W8_31198), Value(H6_31199)}; invoke(t61776, NM(1040), SITE(38136), t61777, uint32_t(4)); }); }), NM(629), SITE(38137)), NM(1662), SITE(38138))}; construct(global(NM(1663), SITE(38139)), t61775, uint32_t(1)); });
double x02_31202 = W8_31198; double x12_31203 = (-1.0); double y02_31204 = H6_31199; double y12_31205 = (-1.0);
{ double y_31206 = 0.0;
for (; (y_31206 < H6_31199); (y_31206 = (y_31206 + 1.0))) {
{ double x_31207 = 0.0; double i_31208 = (y_31206 * W8_31198);
for (; (x_31207 < W8_31198); (x_31207 = (x_31207 + 1.0)), (i_31208 = (i_31208 + 1.0))) {
if ((double(u32(num(element(d_31201, i_31208))) >> (u32(24.0) & 31)) > least_31200)) {
{
if (({ double t61780 = x_31207; (t61780 < x02_31202); })) {
(void)(x02_31202 = x_31207);
}
if (({ double t61781 = x_31207; (t61781 > x12_31203); })) {
(void)(x12_31203 = x_31207);
}
if (({ double t61782 = y_31206; (t61782 < y02_31204); })) {
(void)(y02_31204 = y_31206);
}
if (({ double t61783 = y_31206; (t61783 > y12_31205); })) {
(void)(y12_31205 = y_31206);
}
}
}
} }
} }
return ((x12_31203 < 0.0) ? null : listed({Value(x02_31202), Value(y02_31204), Value(x12_31203), Value(y12_31205)}));
}
// wet7 101850
double f3718(double y_31780, Value B12_31746) { Globals& G = *now_; 
return (less(get(B12_31746, NM(1680), SITE(38564)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t62679[] = {Value(y_31780), Value(0.0), Value(1.6)}; call(G.ease_225, undefined, t62679, uint32_t(3)); }))))));
}
// function 102700
Value w3815(const Call& c) { (void)c;   const Value c2_32460 = c.fn->held_()[0];  const Value t63743 = listOf(c[0]); Value x_32588 = element(t63743, 0.0); Value y_32589 = element(t63743, 1.0); Value i_32590 = c[1]; 
return (truthy(i_32590) ? ({ const Value t63744 = c2_32460; ({ const Value t63745[] = {x_32588, y_32589}; invoke(t63744, NM(165), SITE(39111), t63745, uint32_t(2)); }); }) : ({ const Value t63746 = c2_32460; ({ const Value t63747[] = {x_32588, y_32589}; invoke(t63746, NM(166), SITE(39112), t63747, uint32_t(2)); }); }));
}
// function 104691
Value w3828(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32677 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_32675 = num(c.fn->held_()[1]);  Value k_32678 = restArgs(c, 0); 
return ({ Arr* t64024 = array(3); t64024->push(i_32677->v); t64024->push(Value((640.0 + e_32675))); spread(t64024, k_32678); const Value t64024r = call(G.hash_226, undefined, t64024->a, uint32_t(t64024->n)); keep(t64024); t64024r; });
}
// deep4 104802
double f3849(Value n3_32813, Value j_32809) { Globals& G = *now_; 
Value q3_32814 = ({ const Value t64175[] = {n3_32813, add(Value(653.0), j_32809)}; call(G.hash_226, undefined, t64175, uint32_t(2)); }); Value big3_32815 = ({ const Value t64176[] = {Value(std::floor((num(n3_32813) / 5.0))), add(Value(655.0), j_32809)}; call(G.hash_226, undefined, t64176, uint32_t(2)); });
return ({ double t64178 = (0.08 + (0.34 * num(q3_32814))); (t64178 + (less(big3_32815, Value(0.34), 0) ? (0.75 * num(({ const Value t64177[] = {n3_32813, add(Value(657.0), j_32809)}; call(G.hash_226, undefined, t64177, uint32_t(2)); }))) : 0.0)); });
}
// function 107164
Value w3933(const Call& c) { (void)c;   const Value base10_33451 = c.fn->held_()[0];  Value s2_33455 = c[0]; 
return Value(!truthy(({ const Value t65386 = base10_33451; ({ const Value t65387[] = {s2_33455}; invoke(t65386, NM(57), SITE(40072), t65387, uint32_t(1)); }); })));
}
// function 107829
Value w4036(const Call& c) { (void)c;     Value s2_33990 = c[0]; 
return made(SHAPE(598), {s2_33990, listed({Value(({ Value t66334 = get(s2_33990, NM(222), SITE(40907)); Jmin(num(t66334), num(({ const Value t66333 = ({ Value t66331; t66331 = ({ const Value t66332 = get(s2_33990, NM(249), SITE(40908)); if (t66332.none()) goto L66330; get(t66332, NM(222), SITE(40909)); }); L66330: t66331; }); !t66333.none() ? t66333 : Value(1000000000.0); }))); })), get(s2_33990, NM(224), SITE(40910)), Value(({ Value t66339 = get(s2_33990, NM(223), SITE(40911)); Jmax(num(t66339), num(({ const Value t66338 = ({ Value t66336; t66336 = ({ const Value t66337 = get(s2_33990, NM(249), SITE(40912)); if (t66337.none()) goto L66335; get(t66337, NM(223), SITE(40913)); }); L66335: t66336; }); !t66338.none() ? t66338 : Value((-1000000000.0)); }))); })), f4033(s2_33990)}), Value((!equal(get(f4032(s2_33990), NM(1714), SITE(40914)), TX(2414)) && !equal(get(f4032(s2_33990), NM(1714), SITE(40915)), TX(2111))))});
}
// col 108236
Value f4096(Value x_34354, Value cols_34348, Value sc_34339, Value mid5_34342, double sg_34344, Value out10_34341) { 
double k_34355 = Jround((num(x_34354) * 50.0));
Value p_34356 = ({ const Value t66808 = cols_34348; ({ const Value t66809[] = {Value(k_34355)}; invoke(t66808, NM(176), SITE(41344), t66809, uint32_t(1)); }); });
if (!truthy(p_34356)) {
(void)({ const Value t66810 = cols_34348; ({ const Value t66811[] = {Value(k_34355), (p_34356 = ({ const Value t66812 = sc_34339; ({ const Value t66813[] = {Value((num(mid5_34342) - (sg_34344 * num(x_34354)))), out10_34341}; invoke(t66812, NM(173), SITE(41345), t66813, uint32_t(2)); }); }))}; invoke(t66810, NM(179), SITE(41346), t66811, uint32_t(2)); }); });
}
return p_34356;
}
// function 108966
Value w4133(const Call& c) { (void)c;   const Value X_34600 = c.fn->held_()[0]; const double u_34603 = num(c.fn->held_()[1]); const Value d_34601 = c.fn->held_()[2]; const double v_34604 = num(c.fn->held_()[3]);  const Value t67288 = listOf(c[0]); Value x_34607 = element(t67288, 0.0); Value y_34608 = element(t67288, 1.0); Value e_34609 = element(t67288, 2.0); 
return listed({Value(({ Value t67289 = add(X_34600, Value(((num(x_34607) - num(X_34600)) * u_34603))); (num(t67289) - ((num(e_34609) - num(d_34601)) * v_34604)); })), y_34608, ({ Value t67290 = add(d_34601, Value(((num(x_34607) - num(X_34600)) * v_34604))); add(t67290, Value(((num(e_34609) - num(d_34601)) * u_34603))); })});
}
// P14 108972
Value f4135(Value l_34614, Value c2_34615, double e_34616, Value K_34610, Value X_34611, Value d_34612) { if (missing(e_34616)) e_34616 = 0.0; 
{ double i_34617 = 1.0;
for (; ({ double t67319 = (i_34617 + 1.0); less(Value(t67319), lengthOf(l_34614, SITE(41715)), 0); }); (void)(i_34617 = (i_34617 + 2.0))) {
{
Value q2_34618 = ({ const Value t67320 = element(l_34614, (i_34617 + 2.0)); truthy(t67320) ? t67320 : element(l_34614, (i_34617 + 1.0)); });
(void)({ const Value t67321 = K_34610; ({ const Value t67322[] = {({ const Value t67323 = listed({element(l_34614, 0.0), element(l_34614, i_34617), element(l_34614, (i_34617 + 1.0)), q2_34618}); ({ const Value t67324[] = {Value(function(w4136, "", 1, {X_34611, d_34612, Value(e_34616)}, 2))}; invoke(t67323, NM(16), SITE(41716), t67324, uint32_t(1)); }); }), c2_34615}; invoke(t67321, NM(644), SITE(41717), t67322, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 109065
Value w4143(const Call& c) { (void)c;     Value a2_34670 = c[0]; Value b_34671 = c[1]; 
return Value(({ const double t67468 = ({ Value t67466 = get(b_34671, NM(217), SITE(41827)); (num(t67466) - num(get(a2_34670, NM(217), SITE(41828)))); }); truthy(t67468) ? t67468 : ({ Value t67467 = get(a2_34670, NM(110), SITE(41829)); (num(t67467) - num(get(b_34671, NM(110), SITE(41830)))); }); }));
}
// sc 109073
double f4145(Value d_34680) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_34680) - 0.7))));
}
// g 109239
Value f4150(Value pts3_34704, Value col_34705, Value tone3_34698, Value c2_34693, Value x_34694, double e_34702, Value y_34695, Value m3_34696) { 
(void)({ const Value t67584 = ({ const Value t67583[] = {col_34705}; call(tone3_34698, undefined, t67583, uint32_t(1)); }); set(c2_34693, NM(25), t67584, SITE(41923)); t67584; });
(void)({ const Value t67585 = c2_34693; invoke(t67585, NM(159), SITE(41924), nullptr, uint32_t(0)); });
(void)({ const Value t67586 = pts3_34704; ({ const Value t67587[] = {Value(function(w4151, "", 2, {c2_34693, x_34694, Value(e_34702), y_34695, m3_34696}, 2))}; invoke(t67586, NM(21), SITE(41925), t67587, uint32_t(1)); }); });
(void)({ const Value t67588 = c2_34693; invoke(t67588, NM(164), SITE(41926), nullptr, uint32_t(0)); });
(void)({ const Value t67589 = c2_34693; invoke(t67589, NM(161), SITE(41927), nullptr, uint32_t(0)); });
return undefined;
}
// board6 109646
Value f4198(Value text2_34991, Value warn_34992) { 
Value c2_34993 = ({ const Value t68102 = global(NM(5), SITE(42114)); ({ const Value t68103[] = {TX(18)}; invoke(t68102, NM(39), SITE(42115), t68103, uint32_t(1)); }); });
(void)({ const double t68104 = 256.0; set(c2_34993, NM(27), Value(t68104), SITE(42116)); t68104; });
(void)({ const double t68105 = 128.0; set(c2_34993, NM(40), Value(t68105), SITE(42117)); t68105; });
Value x_34994 = ({ const Value t68106 = c2_34993; ({ const Value t68107[] = {TX(19)}; invoke(t68106, NM(41), SITE(42118), t68107, uint32_t(1)); }); });
(void)({ const Value t68108 = (truthy(warn_34992) ? TX(2484) : TX(2485)); set(x_34994, NM(25), t68108, SITE(42119)); t68108; });
(void)({ const Value t68109 = x_34994; ({ const Value t68110[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t68109, NM(44), SITE(42120), t68110, uint32_t(4)); }); });
(void)({ const Value t68111 = TX(2486); set(x_34994, NM(158), t68111, SITE(42121)); t68111; });
(void)({ const double t68112 = 6.0; set(x_34994, NM(162), Value(t68112), SITE(42122)); t68112; });
(void)({ const Value t68113 = x_34994; ({ const Value t68114[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t68113, NM(361), SITE(42123), t68114, uint32_t(4)); }); });
(void)({ const Value t68115 = TX(2487); set(x_34994, NM(25), t68115, SITE(42124)); t68115; });
(void)({ const Value t68116 = TX(2488); set(x_34994, NM(24), t68116, SITE(42125)); t68116; });
(void)({ const Value t68117 = TX(11); set(x_34994, NM(28), t68117, SITE(42126)); t68117; });
(void)({ const Value t68118 = TX(2426); set(x_34994, NM(1739), t68118, SITE(42127)); t68118; });
(void)({ const Value t68119 = x_34994; ({ const Value t68120[] = {text2_34991, Value(128.0), Value(69.0)}; invoke(t68119, NM(29), SITE(42128), t68120, uint32_t(3)); }); });
return c2_34993;
}
Value w4198(const Call& c) { (void)c;  return Value(f4198(c[0], c[1])); }
// function 113124
Value w4400(const Call& c) { (void)c;   const Value c2_36119 = c.fn->held_()[0]; const double x_36172 = num(c.fn->held_()[1]); const double tw_36116 = num(c.fn->held_()[2]); const double kE_36118 = num(c.fn->held_()[3]); const double y_36173 = num(c.fn->held_()[4]); const double th2_36117 = num(c.fn->held_()[5]);  const Value t70559 = listOf(c[0]); Value a2_36185 = element(t70559, 0.0); Value b_36186 = element(t70559, 1.0); Value i_36187 = c[1]; 
return ({ const Value t70560 = c2_36119; const Value t70561 = element(t70560, (truthy(i_36187) ? TX(102) : TX(103))); ({ const Value t70562[] = {Value(f4397(a2_36185, x_36172, tw_36116, kE_36118)), Value(f4398(b_36186, y_36173, th2_36117, kE_36118))}; call(t70561, t70560, t70562, uint32_t(2)); }); });
}
// P14 113634
Value f4505(double e_36761, double g_36762, Value R3_36758, Value x02_36756, Value H6_36755, Value z0_36757) { 
double v_36763 = ((e_36761 / 8.0) * M_PI); double h5_36764 = (((g_36762 / 14.0) * 2.0) * M_PI); Value n4_36765 = listed({Value((std::sin(v_36763) * std::sin(h5_36764))), Value((-std::cos(v_36763))), Value((std::sin(v_36763) * std::cos(h5_36764)))});
return listed({listed({add(Value(({ Value t71036 = element(n4_36765, 0.0); (num(t71036) * num(element(R3_36758, 0.0))); })), x02_36756), ({ Value t71038 = get(H6_36755, NM(8), SITE(43879)); add(t71038, Value(({ Value t71037 = element(n4_36765, 1.0); (num(t71037) * num(element(R3_36758, 1.0))); }))); }), add(z0_36757, Value(({ Value t71039 = element(n4_36765, 2.0); (num(t71039) * num(element(R3_36758, 2.0))); })))}), n4_36765});
}
// function 113972
Value w4561(const Call& c) { (void)c;   const Value r_37093 = c.fn->held_()[0];  Value p_37112 = c[0]; 
return ({ Arr* t71231 = array(2); spread(t71231, p_37112); t71231->push(r_37093); Value{t71231}; });
}
// bore 133741
Value f4672(Value x_37684, Value R3_37685, Value X_37686, Value Y_37687, double F6_37688, Value G16_37689) { Globals& G = *now_; 
Value T4_37690 = get(R3_37685, NM(1826), SITE(44746)); double far7_37692 = Jmin(90.0, Jmax(2.5, num(get(T4_37690, NM(217), SITE(44747)))));
(void)({ const Value t72771 = ({ const Value t72770[] = {get(T4_37690, NM(249), SITE(44748))}; call(G.css6_4104, undefined, t72770, uint32_t(1)); }); set(x_37684, NM(25), t72771, SITE(44749)); t72771; });
(void)({ const Value t72772 = x_37684; ({ const Value t72773[] = {Value(({ Value t72774 = get(G16_37689, NM(7), SITE(44750)); (num(t72774) - (num(get(G16_37689, NM(4), SITE(44751))) * 3.0)); })), Value(({ Value t72775 = get(G16_37689, NM(8), SITE(44752)); (num(t72775) - (num(get(G16_37689, NM(4), SITE(44753))) * 3.0)); })), Value((num(get(G16_37689, NM(4), SITE(44754))) * 6.0)), Value((num(get(G16_37689, NM(4), SITE(44755))) * 6.0))}; invoke(t72772, NM(44), SITE(44756), t72773, uint32_t(4)); }); });
(void)f4674(get(T4_37690, NM(188), SITE(44757)), 0.0, 1.0, x_37684, T4_37690, far7_37692, X_37686, Y_37687, F6_37688);
(void)f4674(get(T4_37690, NM(341), SITE(44758)), 1.0, 2.7, x_37684, T4_37690, far7_37692, X_37686, Y_37687, F6_37688);
if (truthy(get(T4_37690, NM(48), SITE(44759)))) {
(void)f4674(get(T4_37690, NM(48), SITE(44760)), 0.95, 1.12, x_37684, T4_37690, far7_37692, X_37686, Y_37687, F6_37688);
}
double m3_37694 = (num(({ Value t72776 = get(T4_37690, NM(183), SITE(44761)); add(t72776, get(T4_37690, NM(126), SITE(44762))); })) / 2.0); double r_37695 = (std::fabs(({ Value t72777 = get(T4_37690, NM(126), SITE(44763)); (num(t72777) - num(get(T4_37690, NM(183), SITE(44764)))); })) / 2.0);
(void)f4675(far7_37692, (less(get(T4_37690, NM(217), SITE(44768)), Value(90.0), 0) ? get(T4_37690, NM(924), SITE(44765)) : ({ const Value t72778 = get(T4_37690, NM(249), SITE(44766)); ({ const Value t72779[] = {Value(function(w4676, "", 2, {T4_37690}, 2))}; invoke(t72778, NM(16), SITE(44767), t72779, uint32_t(1)); }); })), x_37684, X_37686, T4_37690, m3_37694, r_37695, Y_37687, F6_37688);
{ double d_37713 = ({ double t72784 = ({ double t72783 = ({ Value t72782 = get(T4_37690, NM(217), SITE(44769)); Jmod(num(t72782), G.LAMPS2_299); }); (t72783 + G.LAMPS2_299); }); Jmod(t72784, G.LAMPS2_299); });
for (; (d_37713 < far7_37692); (void)(d_37713 = ({ double t72780 = d_37713; (t72780 + G.LAMPS2_299); }))) {
{
if ((d_37713 < 3.0)) {
continue;
}
double w_37714 = 0.55; Value y02_37715 = f4673(d_37713, 5.3, Y_37687, F6_37688); Value y12_37716 = f4673((d_37713 + 1.1), 5.3, Y_37687, F6_37688);
(void)({ const Value t72786 = ({ const Value t72785[] = {get(T4_37690, NM(257), SITE(44770)), Value(0.95)}; call(G.css6_4104, undefined, t72785, uint32_t(2)); }); set(x_37684, NM(25), t72786, SITE(44771)); t72786; });
(void)({ const Value t72787 = x_37684; invoke(t72787, NM(159), SITE(44772), nullptr, uint32_t(0)); });
(void)({ const Value t72788 = x_37684; ({ const Value t72789[] = {({ const Value t72790[] = {Value((m3_37694 - w_37714)), Value(d_37713)}; call(X_37686, undefined, t72790, uint32_t(2)); }), y02_37715}; invoke(t72788, NM(166), SITE(44773), t72789, uint32_t(2)); }); });
(void)({ const Value t72791 = x_37684; ({ const Value t72792[] = {({ const Value t72793[] = {Value((m3_37694 + w_37714)), Value(d_37713)}; call(X_37686, undefined, t72793, uint32_t(2)); }), y02_37715}; invoke(t72791, NM(165), SITE(44774), t72792, uint32_t(2)); }); });
(void)({ const Value t72794 = x_37684; ({ const Value t72795[] = {({ const Value t72796[] = {Value((m3_37694 + w_37714)), Value((d_37713 + 1.1))}; call(X_37686, undefined, t72796, uint32_t(2)); }), y12_37716}; invoke(t72794, NM(165), SITE(44775), t72795, uint32_t(2)); }); });
(void)({ const Value t72797 = x_37684; ({ const Value t72798[] = {({ const Value t72799[] = {Value((m3_37694 - w_37714)), Value((d_37713 + 1.1))}; call(X_37686, undefined, t72799, uint32_t(2)); }), y12_37716}; invoke(t72797, NM(165), SITE(44776), t72798, uint32_t(2)); }); });
(void)({ const Value t72800 = x_37684; invoke(t72800, NM(164), SITE(44777), nullptr, uint32_t(0)); });
(void)({ const Value t72801 = x_37684; invoke(t72801, NM(161), SITE(44778), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// foot6 137630
Value f4705(Value c2_37945, Value L3_37946, Value amp_37947, Value run9_37948) { Globals& G = *now_; 
(void)(c2_37945 = Value(({ Value t73289 = c2_37945; (num(t73289) - std::floor(num(c2_37945))); })));
double u_37949 = (num(c2_37945) * 20.0); double i_37950 = Jmin(19.0, double(i32(u_37949) | i32(0.0))); double off3_37951 = (truthy(run9_37948) ? 0.33 : 0.6); double mid5_37952 = (truthy(run9_37948) ? 0.12 : 0.26); double a2_37953 = Jmin(1.0, num(amp_37947)); double t_37954 = ({ double t73291 = (num(({ const Value t73290[] = {(truthy(run9_37948) ? G.RPITCH_4237 : G.PITCH_4234), Value(i_37950), Value((u_37949 - i_37950))}; call(G.smooth2_4240, undefined, t73290, uint32_t(3)); })) * a2_37953); (t73291 * G.D5_4202); });
(void)({ const double t73292 = t_37954; put(G._f_4243, Value(2.0), Value(t73292)); t73292; });
if (less(c2_37945, Value(off3_37951), 2)) {
{
(void)f4706((num(L3_37946) * (mid5_37952 - num(c2_37945))), t_37954);
return undefined;
}
}
if (truthy(run9_37948)) {
{
double w2_37959 = ((num(c2_37945) - 0.3) * 20.0); double j2_37960 = Jmin(13.0, double(i32(w2_37959) | i32(0.0)));
(void)({ Value t73295 = G._f_4243; ({ const Value t73294 = ({ const Value t73293[] = {G.RX_4238, Value(j2_37960), Value((w2_37959 - j2_37960))}; call(G.smooth2_4240, undefined, t73293, uint32_t(3)); }); put(t73295, Value(0.0), t73294); t73294; }); });
(void)({ Value t73298 = G._f_4243; ({ const Value t73297 = ({ const Value t73296[] = {G.RY_4239, Value(j2_37960), Value((w2_37959 - j2_37960))}; call(G.smooth2_4240, undefined, t73296, uint32_t(3)); }); put(t73298, Value(1.0), t73297); t73297; }); });
return undefined;
}
}
double w_37955 = ((num(c2_37945) - 0.6) * 20.0); double j_37956 = Jmin(7.0, double(i32(w_37955) | i32(0.0)));
(void)({ double t73300 = (num(L3_37946) * (mid5_37952 - off3_37951)); f4706(t73300, ({ double t73299 = (num(element(G.PITCH_4234, 12.0)) * a2_37953); (t73299 * G.D5_4202); })); });
Value x02_37957 = element(G._f_4243, 0.0);
(void)({ double t73302 = (num(L3_37946) * mid5_37952); f4706(t73302, ({ double t73301 = (num(element(G.PITCH_4234, 0.0)) * a2_37953); (t73301 * G.D5_4202); })); });
Value x12_37958 = element(G._f_4243, 0.0);
(void)({ Value t73306 = G._f_4243; ({ const Value t73305 = add(x02_37957, Value(({ double t73304 = (num(x12_37958) - num(x02_37957)); (t73304 * num(({ const Value t73303[] = {G.SWX_4235, Value(j_37956), Value((w_37955 - j_37956))}; call(G.smooth2_4240, undefined, t73303, uint32_t(3)); }))); }))); put(t73306, Value(0.0), t73305); t73305; }); });
(void)({ Value t73311 = G._f_4243; ({ const double t73310 = ({ double t73309 = G.AN_4224; (t73309 + (({ Value t73308 = ({ const Value t73307[] = {G.SWY_4236, Value(j_37956), Value((w_37955 - j_37956))}; call(G.smooth2_4240, undefined, t73307, uint32_t(3)); }); (num(t73308) - G.AN_4224); }) * std::sqrt(a2_37953))); }); put(t73311, Value(1.0), Value(t73310)); t73310; }); });
(void)({ const double t73312 = t_37954; put(G._f_4243, Value(2.0), Value(t73312)); t73312; });
return undefined;
}
Value w4705(const Call& c) { (void)c;  return Value(f4705(c[0], c[1], c[2], c[3])); }
// function 141924
Value w4750(const Call& c) { (void)c;     Value g_38276 = c[0]; 
return lengthOf(get(g_38276, NM(1391), SITE(45577)), SITE(45578));
}
// function 151090
Value w4811(const Call& c) { (void)c;   const Value step4_38663 = c.fn->held_()[0];  Value x2_38673 = c[0]; 
return Value(equal(get(x2_38673, NM(49), SITE(46076)), step4_38663));
}
// function 151333
Value w4822(const Call& c) { (void)c;   const Value id_38694 = c.fn->held_()[0];  Value c2_38700 = c[0]; 
return Value(!equal(get(c2_38700, NM(49), SITE(46140)), id_38694));
}
// function 151440
Value w4833(const Call& c) { (void)c;   const Value c2_38734 = c.fn->held_()[0];  Value q2_38740 = c[0]; 
return Value(({ Value t74870 = get(q2_38740, NM(6), SITE(46294)); equal(t74870, get(c2_38734, NM(110), SITE(46295))); }));
}
// price 151502
Value w4926(const Call& c) { Globals& G = *now_; (void)c;     Value s2_38970 = c[0]; 
return Value((equal(({ Value t75526; t75526 = ({ const Value t75527 = get(s2_38970, NM(769), SITE(46928)); if (t75527.none()) goto L75525; get(t75527, NM(135), SITE(46929)); }); L75525: t75526; }), TX(2769)) ? (-num(get(({ Value t75524 = G.DOOMED_93; element(t75524, get(get(get(s2_38970, NM(1926), SITE(46924)), NM(1929), SITE(46925)), NM(135), SITE(46926))); }), NM(477), SITE(46927)))) : 0.0));
}
// function 153469
Value w5044(const Call& c) { (void)c;   Box* i_39394 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_39396 = c[0]; 
return Value(({ Value t76770 = get(get(l_39396, NM(930), SITE(48019)), NM(110), SITE(48020)); equal(t76770, i_39394->v); }));
}
// function 154764
Value w5099(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39567 = c.fn->held_()[0]; const Value s2_39562 = c.fn->held_()[1];  Value id_39591 = c[0]; 
return ({ const Value t77465 = ({ const Value t77461 = get(q2_39567, NM(1391), SITE(48665)); ({ const Value t77462[] = {get(element(G.RIVALS_4668, id_39591), NM(110), SITE(48666))}; invoke(t77461, NM(277), SITE(48667), t77462, uint32_t(1)); }); }); !truthy(t77465) ? t77465 : Value(({ Value t77464 = get(element(get(s2_39562, NM(1951), SITE(48668)), id_39591), NM(924), SITE(48669)); less(t77464, ({ const Value t77463[] = {s2_39562}; call(G.stamp2_4718, undefined, t77463, uint32_t(1)); }), 2); })); });
}
// function 155370
Value w5151(const Call& c) { (void)c;     Value x_39820 = c[0]; 
return ({ const Value t78490 = regex(TX(3502), ""); ({ const Value t78491[] = {x_39820}; invoke(t78490, NM(210), SITE(49815), t78491, uint32_t(1)); }); });
}
// function 156759
Value w5293(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40247 = c[0]; 
return ({ const Value t79754[] = {p2_40247, Value(0.14), TX(1661)}; call(G.spanner_1530, undefined, t79754, uint32_t(3)); });
}
// function 157233
Value w5307(const Call& c) { (void)c;     Value q2_40331 = c[0]; 
return listed({get(q2_40331, NM(49), SITE(50911)), q2_40331});
}
// down3 157556
Value f5325(Value c2_40400, Value what_40401) { Globals& G = *now_; 
const Value t80073 = c2_40400; needObject(t80073); Value G16_40402 = get(t80073, NM(425), SITE(51014)); Value up6_40403 = ({ const Value t80074[] = {G16_40402}; call(G.heightFor_4940, undefined, t80074, uint32_t(1)); }); Value X_40404 = ({ const Value t80075[] = {get(G16_40402, NM(82), SITE(51015)), Value((num(get(G16_40402, NM(128), SITE(51016))) - 1.1)), add(get(G16_40402, NM(128), SITE(51017)), Value(1.1))}; call(G.clamp34_4933, undefined, t80075, uint32_t(3)); }); double d_40405 = (({ Value t80076 = get(G16_40402, NM(82), SITE(51018)); less(t80076, get(G16_40402, NM(128), SITE(51019)), 1); }) ? (-1.0) : 1.0); double y02_40406 = (num(add(up6_40403, get(G16_40402, NM(528), SITE(51020)))) - 0.03); double y12_40407 = 0.19; Value x_40408 = add(X_40404, Value((d_40405 * 0.66))); bool clu_40409 = equal(what_40401, TX(2728)); double s2_40410 = (equal(what_40401, TX(2727)) ? 1.0 : 0.0);
return made(SHAPE(848), {what_40401, listed({add(X_40404, Value((d_40405 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t80077 = get(c2_40400, NM(1357), SITE(51021)); truthy(t80077) ? t80077 : get(c2_40400, NM(909), SITE(51022)); }), what_40401})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.92), TX(3933), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(204)}), listed({Value(3.8), TX(204)}), listed({Value(4.22), TX(3932)})}), Value(function(w5326, "at", 1, {Value(y02_40406), Value(y12_40407), c2_40400, x_40408, Value(d_40405), X_40404, up6_40403, G16_40402, Value(clu_40409)}, 0))});
}
// function 157652
Value w5355(const Call& c) { (void)c;   const Value c2_40475 = c.fn->held_()[0];  const Value t80241 = listOf(c[0]); Value t_40503 = element(t80241, 0.0); Value q2_40504 = element(t80241, 2.0); 
return listed({t_40503, ({ const Value t80242 = get(c2_40475, NM(1357), SITE(51099)); truthy(t80242) ? t80242 : get(c2_40475, NM(909), SITE(51100)); }), q2_40504});
}
// function 158210
Value w5404(const Call& c) { (void)c;   const Value n3_40662 = c.fn->held_()[0]; const Value c2_40661 = c.fn->held_()[1]; const Value d_40644 = c.fn->held_()[2];  Value p3_40663 = c[0]; 
return ({ const Value t80707 = p3_40663; ({ const Value t80708[] = {(equal(n3_40662, Value(0.0)) ? TX(4065) : TX(4066)), f5397(c2_40661, d_40644), Value(0.0)}; invoke(t80707, NM(217), SITE(51323), t80708, uint32_t(3)); }); });
}
// function 159068
Value w5478(const Call& c) { Globals& G = *now_; (void)c;   const double L3_40822 = num(c.fn->held_()[0]); const Value X_40810 = c.fn->held_()[1]; const Value P14_40807 = c.fn->held_()[2]; const Value k_40809 = c.fn->held_()[3]; const Value dim12_40819 = c.fn->held_()[4]; const Value D9_40817 = c.fn->held_()[5]; const bool sn_40823 = truthy(c.fn->held_()[6]); const Value d_40818 = c.fn->held_()[7];  Value p2_40931 = c[0]; 
double e_40932 = Jmax(0.4, ((L3_40822 - (num(({ const Value t81512[] = {get(P14_40807, NM(2094), SITE(51737))}; call(X_40810, undefined, t81512, uint32_t(1)); })) / num(k_40809))) + 0.3));
(void)({ const Value t81513 = p2_40931; ({ const Value t81514[] = {Value(0.0), Value(0.0), Value(e_40932), Value(2.3), ({ const Value t81515[] = {({ const Value t81516[] = {({ const Value t81517[] = {get(D9_40817, NM(341), SITE(51738))}; call(G.hex12_5025, undefined, t81517, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc15_5023, undefined, t81516, uint32_t(3)); })}; call(dim12_40819, undefined, t81515, uint32_t(1)); })}; invoke(t81513, NM(126), SITE(51739), t81514, uint32_t(5)); }); });
{ double y_40933 = 0.2;
for (; (y_40933 < 2.2); (void)(y_40933 = (y_40933 + 0.2))) {
(void)({ const Value t81519 = p2_40931; ({ const Value t81520[] = {listed({listed({Value(0.0), Value(y_40933)}), listed({Value(e_40932), Value(y_40933)})}), TX(4178), Value(0.008)}; invoke(t81519, NM(183), SITE(51740), t81520, uint32_t(3)); }); });
} }
(void)({ const Value t81521 = p2_40931; ({ const Value t81522[] = {Value((-0.12)), Value(2.28), Value((e_40932 + 0.2)), Value(0.13), ({ const Value t81523[] = {(sn_40823 ? TX(4071) : TX(4179))}; call(dim12_40819, undefined, t81523, uint32_t(1)); })}; invoke(t81521, NM(126), SITE(51741), t81522, uint32_t(5)); }); });
(void)({ const Value t81524 = p2_40931; ({ const Value t81525[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t81526[] = {get(D9_40817, NM(861), SITE(51742))}; call(dim12_40819, undefined, t81526, uint32_t(1)); })}; invoke(t81524, NM(126), SITE(51743), t81525, uint32_t(5)); }); });
if ((e_40932 > 0.75)) {
{
(void)({ const Value t81527 = p2_40931; ({ const Value t81528[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t81529[] = {get(D9_40817, NM(1056), SITE(51744))}; call(dim12_40819, undefined, t81529, uint32_t(1)); })}; invoke(t81527, NM(126), SITE(51745), t81528, uint32_t(5)); }); });
(void)({ const Value t81530 = p2_40931; ({ const Value t81531[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_40818, Value(0.4), 0) ? TX(4180) : ({ const Value t81532[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim12_40819, undefined, t81532, uint32_t(1)); }))}; invoke(t81530, NM(126), SITE(51746), t81531, uint32_t(5)); }); });
}
}
return undefined;
}
// function 159762
Value w5524(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_41062 = c.fn->held_()[0];  Value p3_41063 = c[0]; 
return ({ const Value t81978[] = {p3_41063, L3_41062}; call(G.spanner_1530, undefined, t81978, uint32_t(2)); });
}
// function 159778
Value w5527(const Call& c) { (void)c;     Value p2_41066 = c[0]; 
(void)({ const Value t81995 = p2_41066; ({ const Value t81996[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4287), Value(1.0), Value(0.006)}; invoke(t81995, NM(126), SITE(52007), t81996, uint32_t(7)); }); });
(void)({ const Value t81997 = p2_41066; ({ const Value t81998[] = {Value(0.1), Value(0.14), Value(0.065), TX(4288), Value(0.0)}; invoke(t81997, NM(112), SITE(52008), t81998, uint32_t(5)); }); });
(void)({ const Value t81999 = p2_41066; ({ const Value t82000[] = {TX(4289), Value(0.1), Value(0.125), Value(0.042), TX(3909)}; invoke(t81999, NM(122), SITE(52009), t82000, uint32_t(5)); }); });
(void)({ const Value t82001 = p2_41066; ({ const Value t82002[] = {TX(4290), Value(0.1), Value(0.02), Value(0.032), TX(4177)}; invoke(t82001, NM(122), SITE(52010), t82002, uint32_t(5)); }); });
return undefined;
}
// function 160812
Value w5570(const Call& c) { (void)c;   const Value X_41200 = c.fn->held_()[0];  Value p_41208 = c[0]; 
return ({ const Value t82378 = p_41208; ({ const Value t82379[] = {X_41200, Value(0.122), Value(function(w5571, "", 1, {}, 2))}; invoke(t82378, NM(431), SITE(52207), t82379, uint32_t(3)); }); });
}
// function 160812
Value w5572(const Call& c) { (void)c;   const Value t_41205 = c.fn->held_()[0]; const Value X_41200 = c.fn->held_()[1]; const Value u_41206 = c.fn->held_()[2];  Value p_41210 = c[0]; 
if (less(t_41205, Value(12.9), 1)) {
(void)({ const Value t82380 = p_41210; ({ const Value t82381[] = {add(X_41200, Value(1.35)), Value(0.0), Value(function(w5573, "", 1, {}, 2))}; invoke(t82380, NM(431), SITE(52208), t82381, uint32_t(3)); }); });
} else {
(void)({ const Value t82382 = p_41210; ({ const Value t82383[] = {X_41200, Value(0.122), Value(function(w5574, "", 1, {u_41206, t_41205}, 2))}; invoke(t82382, NM(431), SITE(52209), t82383, uint32_t(3)); }); });
}
return undefined;
}
// function 161098
Value w5642(const Call& c) { (void)c;   const Value G16_41395 = c.fn->held_()[0];  Value q2_41412 = c[0]; 
return Value(function(w5643, "", 1, {G16_41395}, 2));
}
// fx 161115
Value w5651(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41422 = c.fn->held_()[0]; const Value t_41430 = c.fn->held_()[1]; const double len2_41425 = num(c.fn->held_()[2]); const double dx_41431 = num(c.fn->held_()[3]);  Value x__41434 = c[0]; Value V3_41435 = c[1]; 
return ({ const Value t82835[] = {x__41434, V3_41435, G16_41422, t_41430, Value((0.6 * (1.0 - (0.5 * num(({ const Value t82836[] = {t_41430, Value(6.0), Value(len2_41425)}; call(G.S19_5088, undefined, t82836, uint32_t(3)); })))))), Value(dx_41431)}; call(G.fumes2_5121, undefined, t82835, uint32_t(6)); });
}
// landed 161196
Value f5680(Value c2_41526) { 
const Value t83000 = c2_41526; needObject(t83000); Value P14_41527 = get(t83000, NM(633), SITE(52623)); Value G16_41528 = get(t83000, NM(425), SITE(52624)); Value X_41529 = add(get(P14_41527, NM(128), SITE(52625)), Value(1.0)); double hit2_41530 = 2.6; double half__41531 = 7.4; double len2_41532 = 14.4;
return made(SHAPE(885), {Value(len2_41532), listed({Value(half__41531)}), Value(function(w5682, "view", 1, {Value(half__41531), P14_41527}, 2)), Value(array()), listed({listed({Value(0.0), TX(4416), Value(0.0), Value(0.6), Value(hit2_41530)}), listed({Value(hit2_41530), TX(4417), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(965), Value(3.0)}), listed({Value((half__41531 + 0.3)), TX(4421), Value(0.0), Value(0.5), Value(len2_41532)}), listed({Value((half__41531 + 2.28)), TX(4422), Value(0.0), Value(0.7), Value((half__41531 + 4.2))})}), Value(function(w5683, "at", 1, {Value(half__41531), P14_41527, X_41529, Value(hit2_41530)}, 0))});
}
Value w5680(const Call& c) { (void)c;  return Value(f5680(c[0])); }
// on52 161588
Value f5764(double n4_41864, bool one8_41843) { Globals& G = *now_; 
return (one8_41843 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t83627[] = {({ Value t83629 = G.STAR2_5151; element(t83629, double(i32(num(({ const Value t83628[] = {Value(n4_41864), Value(0.0), Value(4.0)}; call(G.clamp40_5143, undefined, t83628, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_5150, undefined, t83627, uint32_t(1)); }));
}
// bottle 161794
Value f5822(Value c2_42050) { Globals& G = *now_; 
const Value t83950 = c2_42050; needObject(t83950); Value G16_42051 = get(t83950, NM(425), SITE(53201)); Value x02_42052 = add(element(get(G16_42051, NM(861), SITE(53202)), 0.0), Value(0.12)); double sx_42053 = ({ Value t83951 = add(element(get(G16_42051, NM(861), SITE(53203)), 0.0), Value(0.78)); Jmin(num(t83951), (num(element(get(G16_42051, NM(861), SITE(53204)), 1.0)) - 0.28)); }); Value y_42054 = add(get(G16_42051, NM(528), SITE(53205)), Value(0.1));
return made(SHAPE(848), {TX(4513), listed({Value(sx_42053), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_42050, NM(909), SITE(53206)), TX(4513)})}), ({ Arr* t83952 = array(4); t83952->push(listed({Value(0.06), TX(1127)})); t83952->push(listed({Value(1.36), TX(3937), Value((-7.0))})); spread(t83952, ({ const Value t83953[] = {({ const Value t83954[] = {Value(1.62), Value(3.2)}; call(G.backs2_4924, undefined, t83954, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83953, uint32_t(2)); })); t83952->push(listed({Value(3.83), TX(1066)})); Value{t83952}; }), Value(function(w5823, "at", 1, {x02_42052, Value(sx_42053), y_42054, c2_42050}, 0))});
}
// function 161802
Value w5824(const Call& c) { (void)c;   const Value hx7_42057 = c.fn->held_()[0]; const Value hy2_42058 = c.fn->held_()[1]; const Value t_42055 = c.fn->held_()[2];  Value p_42060 = c[0]; 
return ({ const Value t83966 = p_42060; ({ const Value t83967[] = {hx7_42057, hy2_42058, Value(function(w5825, "", 1, {t_42055}, 2)), Value(0.16)}; invoke(t83966, NM(431), SITE(53209), t83967, uint32_t(4)); }); });
}
// function 161852
Value w5835(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42092 = c.fn->held_()[0]; const double y_42093 = num(c.fn->held_()[1]); const Value t_42095 = c.fn->held_()[2]; const bool w_42098 = truthy(c.fn->held_()[3]); const Value a2_42097 = c.fn->held_()[4];  Value p_42099 = c[0]; 
(void)({ const Value t84026 = p_42099; ({ const Value t84027[] = {X_42092, Value(y_42093), Value(0.17), Value(0.1), glue({TX(4521), Value((0.85 * (1.0 - num(({ const Value t84028[] = {t_42095, Value(1.0), Value(3.2)}; call(G.S21_5146, undefined, t84028, uint32_t(3)); }))))), TX(21)}), Value(0.0)}; invoke(t84026, NM(216), SITE(53250), t84027, uint32_t(6)); }); });
if (w_42098) {
(void)({ const Value t84029 = p_42099; ({ const Value t84030[] = {Value((num(a2_42097) - 0.07)), Value((y_42093 - 0.035)), Value(0.14), Value(0.07), TX(4522), Value(1.0), Value(0.01)}; invoke(t84029, NM(126), SITE(53251), t84030, uint32_t(7)); }); });
}
if (w_42098) {
{ double n3_42100 = 0.0;
for (; (n3_42100 < 6.0); (n3_42100 = (n3_42100 + 1.0))) {
{
Value f3_42101 = f58(t_42095, 1.7, n3_42100, Value(6.0), undefined);
(void)({ const Value t84032 = p_42099; ({ const Value t84033[] = {add(X_42092, Value((0.2 * std::sin((n3_42100 * 7.0))))), Value((y_42093 - (num(f3_42101) * (y_42093 - 0.02)))), Value(0.007), glue({TX(4523), Value((0.8 * (1.0 - num(f3_42101)))), TX(21)}), Value(0.0)}; invoke(t84032, NM(112), SITE(53252), t84033, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// haggle 164397
Value f5896(Value c2_42397, Value d_42398) { Globals& G = *now_; 
const Value t84567 = c2_42397; needObject(t84567); Value P14_42399 = get(t84567, NM(633), SITE(53628)); Value G16_42400 = get(t84567, NM(425), SITE(53629)); Value q2_42401 = ({ Value t84568 = G.SELLERS_5240; element(t84568, get(d_42398, NM(100), SITE(53630))); }); Value a2_42402 = ({ const Value t84569[] = {P14_42399}; call(G.spot4_5242, undefined, t84569, uint32_t(1)); }); double say5_42403 = 2.6; bool shut3_42404 = equal(get(d_42398, NM(75), SITE(53631)), TX(4557)); double len2_42405 = (shut3_42404 ? 9.6 : (equal(get(d_42398, NM(75), SITE(53632)), TX(4558)) ? 7.6 : 6.4)); Value door4_42406 = add(get(P14_42399, NM(128), SITE(53633)), Value(0.1)); Value line8_42407 = ({ Value t84570 = made(SHAPE(1005), {TX(4559), TX(4560), TX(4561), TX(4562)}); element(t84570, get(d_42398, NM(75), SITE(53634))); }); Value s2_42408 = ({ const Value t84571[] = {get(q2_42401, NM(909), SITE(53635)), add(a2_42402, Value(1.0))}; construct(G.Way2_4929, t84571, uint32_t(2)); });
(void)({ const Value t84574 = ({ const Value t84572 = s2_42408; ({ const Value t84573[] = {Value((-1.0))}; invoke(t84572, NM(644), SITE(53636), t84573, uint32_t(1)); }); }); ({ const Value t84575[] = {TX(941), Value(say5_42403)}; invoke(t84574, NM(922), SITE(53637), t84575, uint32_t(2)); }); });
if (shut3_42404) {
(void)({ const Value t84580 = ({ const Value t84578 = ({ const Value t84576 = s2_42408; ({ const Value t84577[] = {TX(470), Value(0.9)}; invoke(t84576, NM(922), SITE(53638), t84577, uint32_t(2)); }); }); ({ const Value t84579[] = {door4_42406, Value(1.7)}; invoke(t84578, NM(918), SITE(53639), t84579, uint32_t(2)); }); }); ({ const Value t84581[] = {Value(1.0)}; invoke(t84580, NM(75), SITE(53640), t84581, uint32_t(1)); }); });
} else {
(void)({ const Value t84584 = ({ const Value t84582 = s2_42408; ({ const Value t84583[] = {(equal(get(d_42398, NM(75), SITE(53642)), TX(4563)) ? TX(792) : (equal(get(d_42398, NM(75), SITE(53641)), TX(4558)) ? TX(735) : TX(941))), Value(9.0), (equal(get(d_42398, NM(75), SITE(53643)), TX(4558)) ? made(SHAPE(104), {TX(59)}) : Value(object()))}; invoke(t84582, NM(922), SITE(53644), t84583, uint32_t(3)); }); }); invoke(t84584, NM(75), SITE(53645), nullptr, uint32_t(0)); });
}
Value in__42409 = get(s2_42408, NM(122), SITE(53646)); Value y_42410 = G.man_6849;
return made(SHAPE(920), {Value(len2_42405), ({ const Value t84585[] = {P14_42399, G16_42400}; call(G.look5_5243, undefined, t84585, uint32_t(2)); }), listed({listed({Value((shut3_42404 ? (say5_42403 + 0.1) : say5_42403)), get(q2_42401, NM(909), SITE(53647)), line8_42407})}), ({ Arr* t84586 = array(2); t84586->push(listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value(len2_42405)})); spread(t84586, (shut3_42404 ? listed({listed({add(in__42409, Value(1.88)), TX(1052), Value(0.0), Value(0.5)}), listed({add(in__42409, Value(2.64)), TX(151), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t84586}; }), Value(function(w5897, "at", 1, {y_42410, a2_42402, Value(say5_42403), d_42398, Value(shut3_42404), in__42409, q2_42401, c2_42397, G16_42400, s2_42408, P14_42399}, 0))});
}
// function 164582
Value w5943(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42574 = c.fn->held_()[0]; const Value Y_42573 = c.fn->held_()[1]; const double h4_42558 = num(c.fn->held_()[2]); const bool open11_42583 = truthy(c.fn->held_()[3]); const bool first3_42556 = truthy(c.fn->held_()[4]); const double g_42577 = num(c.fn->held_()[5]); const double land_42581 = num(c.fn->held_()[6]); const double ly2_42582 = num(c.fn->held_()[7]); const Value t_42567 = c.fn->held_()[8]; const Value P14_42554 = c.fn->held_()[9];  Value p_42585 = c[0]; 
(void)({ const Value t84877 = p_42585; ({ const Value t84878[] = {X_42574, Y_42573, Value(function(w5944, "", 1, {Value(h4_42558), Value(open11_42583), Value(first3_42556)}, 2))}; invoke(t84877, NM(431), SITE(53874), t84878, uint32_t(3)); }); });
if (open11_42583) {
(void)({ const Value t84879 = p_42585; ({ const Value t84880[] = {((g_42577 < land_42581) ? add(X_42574, Value((0.5 * g_42577))) : ({ Value t84882 = add(X_42574, Value((0.5 * land_42581))); add(t84882, Value((0.22 * num(({ const Value t84881[] = {Value(((g_42577 - land_42581) / 0.6))}; call(G.clamp44_5254, undefined, t84881, uint32_t(1)); }))))); })), Value(ly2_42582), Value(function(w5945, "", 1, {Value(h4_42558)}, 2)), Value(((g_42577 < land_42581) ? (g_42577 * 5.0) : (land_42581 * 5.0)))}; invoke(t84879, NM(431), SITE(53875), t84880, uint32_t(4)); }); });
}
if (!first3_42556) {
{ Box* n3_42588 = box(Value(0.0));
for (bool t84883 = false;; t84883 = true) { if (t84883) { n3_42588 = box(n3_42588->v); (n3_42588->v = Value((num(n3_42588->v) + 1.0)));
 } if (!less(n3_42588->v, Value(34.0), 0)) break;
{
double s2_42589 = ({ double t84884 = (num(t_42567) - 2.6); (t84884 - (Jmod(num(n3_42588->v), 9.0) * 0.16)); });
if ((s2_42589 < 0.0)) {
continue;
}
double yy_42590 = (3.1 - (s2_42589 * (0.55 + (Jmod(num(n3_42588->v), 5.0) * 0.1))));
if ((yy_42590 > 0.02)) {
(void)({ const Value t84885 = p_42585; ({ const Value t84886[] = {Value(({ double t84888 = ({ double t84887 = (num(get(P14_42554, NM(126), SITE(53876))) - 0.8); (t84887 + ((Jmod((num(n3_42588->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t84888 + (0.1 * std::sin(num(add(Value((s2_42589 * 3.0)), n3_42588->v))))); })), Value(yy_42590), Value(function(w5946, "", 1, {Value(reinterpret_cast<uint64_t>(n3_42588), 0)}, 2)), add(Value((s2_42589 * 4.0)), n3_42588->v)}; invoke(t84885, NM(431), SITE(53877), t84886, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// loadCar 172668
Value f6019(Value car3_42895) { Globals& G = *now_; 
Value t_42896 = get(G.host3_5565, NM(939), SITE(54483)); bool on13_42897 = ((({ Value t85626 = get(G.S36_5584, NM(2321), SITE(54484)); equal(t85626, get(G.S36_5584, NM(110), SITE(54485))); }) && less(get(t_42896, NM(2322), SITE(54486)), Value(0.0), 1)) && less(get(t_42896, NM(1840), SITE(54487)), Value(0.0), 1));
if (truthy(({ const bool t85628 = ({ Value t85627 = get(G.S36_5584, NM(2321), SITE(54488)); !equal(t85627, ({ 0.0; undefined; })); }); !t85628 ? Value(t85628) : get(t_42896, NM(2323), SITE(54489)); }))) {
(void)({ Value t85631 = get(G.S36_5584, NM(2320), SITE(54493)); Value t85632 = get(G.S36_5584, NM(2321), SITE(54494)); ({ const Value t85630 = listed({get(t_42896, NM(2323), SITE(54490)), ({ const Value t85629 = global(NM(511), SITE(54491)); invoke(t85629, NM(939), SITE(54492), nullptr, uint32_t(0)); })}); put(t85631, t85632, t85630); t85630; }); });
}
(void)f6023();
(void)({ const Value t85634 = ({ const Value t85633[] = {call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.toSim_4016, undefined, t85633, uint32_t(1)); }); ({ const Value t85635[] = {Value(function(w6020, "", 1, {}, 2))}; invoke(t85634, NM(21), SITE(54495), t85635, uint32_t(1)); }); });
(void)({ const Value t85636 = G.host3_5565; ({ const Value t85637[] = {TX(3094), made(SHAPE(1049), {get(get(car3_42895, NM(2117), SITE(54496)), NM(750), SITE(54497)), get(get(car3_42895, NM(2117), SITE(54498)), NM(299), SITE(54499))})}; invoke(t85636, NM(2318), SITE(54500), t85637, uint32_t(2)); }); });
bool out10_42898 = equal(get(G.S36_5584, NM(1019), SITE(54501)), TX(2787)); Value full_42899 = ((out10_42898 && !truthy(get(G.S36_5584, NM(1784), SITE(54504)))) ? ({ Obj* t85638 = object(2); copyInto(t85638, get(car3_42895, NM(2117), SITE(54502))); t85638->put(NM(441), ({ const Value t85639[] = {car3_42895}; call(G.tankful_5607, undefined, t85639, uint32_t(1)); })); Value{t85638}; }) : get(car3_42895, NM(2117), SITE(54503)));
(void)({ const Value t85640 = G.host3_5565; ({ const Value t85641[] = {TX(4746), made(SHAPE(1051), {get(G.S36_5584, NM(110), SITE(54505)), Value(equal(get(G.S36_5584, NM(1019), SITE(54506)), TX(38))), ((out10_42898 && !truthy(get(G.S36_5584, NM(1784), SITE(54508)))) ? full_42899 : get(car3_42895, NM(2117), SITE(54507))), get(car3_42895, NM(518), SITE(54509)), get(car3_42895, NM(2306), SITE(54510)), get(car3_42895, NM(1433), SITE(54511)), f6018(get(G.S36_5584, NM(110), SITE(54512)))})}; invoke(t85640, NM(2318), SITE(54513), t85641, uint32_t(2)); }); });
(void)({ const Value t85642 = G.host3_5565; ({ const Value t85643[] = {TX(2732), made(SHAPE(1052), {Value(46.0), Value(double((equal(get(G.S36_5584, NM(1019), SITE(54514)), TX(2201)) && !truthy(get(G.S36_5584, NM(1784), SITE(54515))))))})}; invoke(t85642, NM(2318), SITE(54516), t85643, uint32_t(2)); }); });
(void)({ const bool t85644 = false; set(G.S36_5584, NM(2324), Value(t85644), SITE(54517)); t85644; });
if (truthy(({ const bool t85649 = on13_42897; t85649 ? Value(t85649) : ({ const Value t85648 = ({ Value t85646; t85646 = ({ const Value t85647 = get(G.S36_5584, NM(1784), SITE(54518)); if (t85647.none()) goto L85645; get(t85647, NM(336), SITE(54519)); }); L85645: t85646; }); !truthy(t85648) ? t85648 : Value(!truthy(get(get(get(G.S36_5584, NM(1784), SITE(54520)), NM(336), SITE(54521)), NM(457), SITE(54522)))); }); }))) {
(void)({ const Value t85650 = G.host3_5565; ({ const Value t85651[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t85650, NM(2318), SITE(54523), t85651, uint32_t(2)); }); });
} else {
if (({ Value t85652 = get(G.S36_5584, NM(2321), SITE(54524)); !equal(t85652, get(G.S36_5584, NM(110), SITE(54525))); })) {
(void)({ const Value t85653 = G.host3_5565; ({ const Value t85654[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t85653, NM(2318), SITE(54526), t85654, uint32_t(2)); }); });
}
}
(void)({ Value t85656 = G.S36_5584; ({ const Value t85655 = get(G.S36_5584, NM(110), SITE(54527)); set(t85656, NM(2321), t85655, SITE(54528)); t85655; }); });
(void)({ Value t85659 = G.S36_5584; ({ const Value t85658 = ({ const Value t85657 = global(NM(1028), SITE(54529)); invoke(t85657, NM(939), SITE(54530), nullptr, uint32_t(0)); }); set(t85659, NM(2325), t85658, SITE(54531)); t85658; }); });
(void)({ const Value t85661 = ({ const Value t85660 = G.runs4_5837; invoke(t85660, NM(2326), SITE(54532), nullptr, uint32_t(0)); }); ({ const Value t85662[] = {Value(function(w6021, "", 1, {}, 2))}; invoke(t85661, NM(21), SITE(54533), t85662, uint32_t(1)); }); });
Value w_42900 = (truthy(get(G.S36_5584, NM(1784), SITE(54539))) ? ({ const Value t85663 = G.runs4_5837; invoke(t85663, NM(543), SITE(54534), nullptr, uint32_t(0)); }) : ({ const bool t85665 = equal(get(get(G.S36_5584, NM(2327), SITE(54535)), NM(2328), SITE(54536)), Value(2.0)); !t85665 ? Value(t85665) : ({ Value t85664 = get(G.S36_5584, NM(543), SITE(54537)); element(t85664, get(G.S36_5584, NM(110), SITE(54538))); }); }));
if (truthy(w_42900)) {
(void)({ const Value t85666 = w_42900; ({ const Value t85667[] = {Value(function(w6022, "", 2, {}, 2))}; invoke(t85666, NM(21), SITE(54540), t85667, uint32_t(1)); }); });
}
return undefined;
}
// chip 274
Value w6140(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_43246 = ({ const Value t87584 = global(NM(1028), SITE(56677)); invoke(t87584, NM(939), SITE(56678), nullptr, uint32_t(0)); });
if (truthy(({ Value t87586; t87586 = ({ const Value t87587 = get(G.CHIP_43, NM(283), SITE(56679)); if (t87587.none()) goto L87585; invoke(t87587, NM(1122), SITE(56680), nullptr, uint32_t(0)); }); L87585: t87586; }))) {
{
(void)({ Value t87589; t87589 = ({ const Value t87590 = get(get(G.CHIP_43, NM(283), SITE(56681)), NM(2192), SITE(56682)); if (t87590.none()) goto L87588; ({ const Value t87591[] = {Value(false)}; invoke(t87590, NM(2414), SITE(56683), t87591, uint32_t(1)); }); }); L87588: t87589; });
(void)({ Value t87593 = G.CHIP_43; ({ const Value t87592 = ({ 0.0; undefined; }); set(t87593, NM(283), t87592, SITE(56684)); t87592; }); });
(void)({ Value t87595 = G.CHIP_43; ({ const Value t87594 = (((num(now4_43246) - num(get(G.CHIP_43, NM(1204), SITE(56686)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_43, NM(1904), SITE(56685)), Value(1.0))); set(t87595, NM(1904), t87594, SITE(56687)); t87594; }); });
(void)({ Value t87597 = G.CHIP_43; ({ const Value t87596 = add(now4_43246, Value((700.0 * Jpow(num(get(G.CHIP_43, NM(1904), SITE(56688))), 2.0)))); set(t87597, NM(53), t87596, SITE(56689)); t87596; }); });
}
}
if (((!truthy(get(G.CHIP_43, NM(101), SITE(56690))) || less(get(G.CHIP_43, NM(1904), SITE(56691)), Value(6.0), 1)) || less(now4_43246, get(G.CHIP_43, NM(53), SITE(56692)), 0))) {
return null;
}
if (({ Value t87598 = get(G.CHIP_43, NM(283), SITE(56693)); equal(t87598, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t87599 = now4_43246; set(G.CHIP_43, NM(1204), t87599, SITE(56694)); t87599; });
(void)({ Value t87605 = G.CHIP_43; ({ const Value t87604 = ({ const Value t87600 = G.Flat_28; ({ const Value t87601[] = {({ const Value t87602 = global(NM(5), SITE(56695)); ({ const Value t87603[] = {TX(18)}; invoke(t87602, NM(39), SITE(56696), t87603, uint32_t(1)); }); })}; invoke(t87600, NM(1029), SITE(56697), t87601, uint32_t(1)); }); }); set(t87605, NM(283), t87604, SITE(56698)); t87604; }); });
if (truthy(get(G.CHIP_43, NM(283), SITE(56699)))) {
{
(void)({ const Value t87606[] = {get(G.CHIP_43, NM(283), SITE(56700))}; call(G.passOn_45, undefined, t87606, uint32_t(1)); });
(void)({ const double t87607 = 0.0; set(G.CHIP_43, NM(1186), Value(t87607), SITE(56701)); t87607; });
}
} else {
if ((({ const Value t87608 = G.CHIP_43; const Value t87610 = get(t87608, NM(1186), SITE(56702)); const double t87611 = (num(t87610) + 1.0); set(t87608, NM(1186), Value(t87611), SITE(56703)); t87611; }) < 5.0)) {
{
(void)({ Value t87613 = G.CHIP_43; ({ const Value t87612 = ({ 0.0; undefined; }); set(t87613, NM(283), t87612, SITE(56704)); t87612; }); });
(void)({ Value t87615 = G.CHIP_43; ({ const Value t87614 = add(now4_43246, Value((1000.0 * Jpow(num(get(G.CHIP_43, NM(1186), SITE(56705))), 2.0)))); set(t87615, NM(53), t87614, SITE(56706)); t87614; }); });
(void)({ const Value t87616 = global(NM(2281), SITE(56707)); ({ const Value t87617[] = {add(TX(5037), get(G.CHIP_43, NM(1186), SITE(56708)))}; invoke(t87616, NM(36), SITE(56709), t87617, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_43, NM(283), SITE(56710));
}
// function 519
Value w6172(const Call& c) { (void)c;     Value c2_43340 = c[0]; 
return made(SHAPE(570), {c2_43340});
}
// setCar 911
Value w6228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43584 = c[0]; 
(void)({ const Value t88377 = car3_43584; set(self, NM(930), t88377, SITE(57457)); t88377; });
(void)({ const double t88378 = 40.0; set(self, NM(13), Value(t88378), SITE(57458)); t88378; });
(void)({ const bool t88379 = true; set(get(self, NM(77), SITE(57459)), NM(2361), Value(t88379), SITE(57460)); t88379; });
return undefined;
}
// draw 972
Value w6239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43621 = c[0]; 
Value x_43622 = ({ const Value t88488 = get(self, NM(77), SITE(57541)); invoke(t88488, NM(1188), SITE(57542), nullptr, uint32_t(0)); });
if ((!truthy(x_43622) || !truthy(get(self, NM(2478), SITE(57543))))) {
return undefined;
}
const Value t88489 = get(self, NM(77), SITE(57544)); needObject(t88489); Value w_43623 = get(t88489, NM(4), SITE(57545)); Value h4_43624 = get(t88489, NM(182), SITE(57546)); double foot8_43625 = 16.0; double H6_43626 = ((num(h4_43624) - foot8_43625) / 2.0); Value X_43627 = Value(function(w6240, "X", 1, {w_43623, self}, 2)); Value hi_43628 = ({ const Value t88490 = get(self, NM(2312), SITE(57547)); truthy(t88490) ? t88490 : get(self, NM(2478), SITE(57548)); }); Value best2_43629 = ({ const Value t88495 = ({ Value t88492; t88492 = ({ const Value t88493 = get(self, NM(336), SITE(57549)); if (t88493.none()) goto L88491; get(t88493, NM(2007), SITE(57550)); }); L88491: t88492; }); truthy(t88495) ? t88495 : ({ const Value t88494[] = {hi_43628}; call(G.peaks_49, undefined, t88494, uint32_t(1)); }); }); Value key7_43630 = ({ const Value t88499 = ({ const Value t88497 = ({ const Value t88496 = best2_43629; invoke(t88496, NM(637), SITE(57551), nullptr, uint32_t(0)); }); ({ const Value t88498[] = {get(global(NM(14), SITE(57552)), NM(15), SITE(57553))}; invoke(t88497, NM(16), SITE(57554), t88498, uint32_t(1)); }); }); invoke(t88499, NM(17), SITE(57555), nullptr, uint32_t(0)); });
if (!equal(key7_43630, get(self, NM(193), SITE(57556)))) {
{
(void)({ const Value t88500 = key7_43630; set(self, NM(193), t88500, SITE(57557)); t88500; });
(void)({ const bool t88501 = true; set(get(self, NM(77), SITE(57558)), NM(2361), Value(t88501), SITE(57559)); t88501; });
}
}
(void)({ const Value t88502 = get(self, NM(77), SITE(57560)); ({ const Value t88503[] = {Value(function(w6241, "", 1, {X_43627, h4_43624, Value(foot8_43625), w_43623, Value(H6_43626), hi_43628, best2_43629, self}, 2))}; invoke(t88502, NM(2469), SITE(57561), t88503, uint32_t(1)); }); });
Value S37_43631 = get(self, NM(336), SITE(57562));
if (truthy(S37_43631)) {
for (Walk t88504(listed({listed({get(S37_43631, NM(1271), SITE(57563)), TX(5117), Value(1.4)}), listed({get(S37_43631, NM(2194), SITE(57564)), get(G.C_30, NM(37), SITE(57565)), Value(1.8)})})); t88504.next();) { const Value t88505 = listOf(t88504.now()); Value l_43655 = element(t88505, 0.0); Value c2_43656 = element(t88505, 1.0); Value lw_43657 = element(t88505, 2.0);
{ Box* k_43658 = box(Value(0.0));
for (bool t88506 = false;; t88506 = true) { if (t88506) { k_43658 = box(k_43658->v); (k_43658->v = Value((num(k_43658->v) + 1.0)));
 } if (!less(k_43658->v, Value(2.0), 0)) break;
{
double y02_43659 = (H6_43626 * num(add(k_43658->v, Value(1.0))));
(void)({ const Value t88507 = c2_43656; set(x_43622, NM(158), t88507, SITE(57566)); t88507; });
(void)({ const Value t88508 = lw_43657; set(x_43622, NM(162), t88508, SITE(57567)); t88508; });
(void)({ const Value t88509 = TX(82); set(x_43622, NM(156), t88509, SITE(57568)); t88509; });
(void)({ const Value t88510 = x_43622; invoke(t88510, NM(159), SITE(57569), nullptr, uint32_t(0)); });
Box* on13_43660 = box(Value(false));
(void)({ const Value t88512 = ({ const Value t88511[] = {l_43655}; call(G.evened_50, undefined, t88511, uint32_t(1)); }); ({ const Value t88513[] = {Value(function(w6248, "", 2, {Value(reinterpret_cast<uint64_t>(k_43658), 0), X_43627, Value(y02_43659), Value(H6_43626), Value(reinterpret_cast<uint64_t>(on13_43660), 0), x_43622, self}, 2))}; invoke(t88512, NM(21), SITE(57570), t88513, uint32_t(1)); }); });
(void)({ const Value t88514 = x_43622; invoke(t88514, NM(163), SITE(57571), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t88515 = t_43621; !truthy(t88515) ? t88515 : Value(less(get(t_43621, NM(0), SITE(57572)), Value(200.0), 1)); }))) {
(void)({ const Value t88516 = listed({Value(Jmax(0.0, num(get(t_43621, NM(1842), SITE(57573))))), Value(Jmax(0.0, num(get(t_43621, NM(1), SITE(57574)))))}); ({ const Value t88517[] = {Value(function(w6249, "", 2, {Value(H6_43626), w_43623, X_43627, t_43621, x_43622, self}, 2))}; invoke(t88516, NM(21), SITE(57575), t88517, uint32_t(1)); }); });
}
return undefined;
}
// kmh 1050
double f6252(Value r_43687, Value k_43688) { Globals& G = *now_; 
return ({ double t88608 = ((((num(r_43687) * M_PI) / 30.0) / num(k_43688)) * 3.6); (t88608 * num(get(G.U_21, NM(135), SITE(57654)))); });
}
// back 1254
Value w6279(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43711 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_43853 = c[0]; Value S37_43854 = c[1]; Value D9_43855 = c[2]; 
Value I2_43856 = get(self, NM(2507), SITE(57817)); Value dim12_43857 = TX(5214);
(void)({ const Value t88863 = p_43853; ({ const Value t88864[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5215), TX(5216), Value(1.4)}; invoke(t88863, NM(278), SITE(57818), t88864, uint32_t(5)); }); });
(void)({ const Value t88865 = p_43853; ({ const Value t88866[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5168), TX(5217)}; invoke(t88865, NM(82), SITE(57819), t88866, uint32_t(7)); }); });
(void)({ const Value t88867 = p_43853; ({ const Value t88868[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5168), TX(5217)}; invoke(t88867, NM(82), SITE(57820), t88868, uint32_t(7)); }); });
for (Walk t88869(listed({Value((-90.0)), Value(90.0)})); t88869.next();) { Value x_43858 = t88869.now();
{
(void)({ const Value t88870 = p_43853; ({ const Value t88871[] = {x_43858, Value((-14.0)), Value(65.0), TX(5218)}; invoke(t88870, NM(231), SITE(57821), t88871, uint32_t(4)); }); });
(void)({ const Value t88872 = p_43853; ({ const Value t88873[] = {x_43858, Value((-14.0)), Value(63.6), TX(5219), TX(5220)}; invoke(t88872, NM(683), SITE(57822), t88873, uint32_t(5)); }); });
(void)({ const Value t88874 = p_43853; ({ const Value t88875[] = {x_43858, Value((-14.0)), Value(55.0), Value(14.0), TX(5221)}; invoke(t88874, NM(47), SITE(57823), t88875, uint32_t(5)); }); });
}
}
(void)({ const Value t88876 = p_43853; ({ const Value t88877[] = {S37_43854, Value(61.0), made(SHAPE(1120), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_43856, I2_43856, I2_43856}), TX(5222)})}; invoke(t88876, NM(2509), SITE(57824), t88877, uint32_t(3)); }); });
(void)({ const Value t88878 = p_43853; ({ const Value t88879[] = {S37_43854, get(S37_43854, NM(1097), SITE(57825)), get(S37_43854, NM(288), SITE(57826)), Value(58.0), Value(5.4), TX(5223)}; invoke(t88878, NM(901), SITE(57827), t88879, uint32_t(6)); }); });
(void)({ const Value t88880 = p_43853; ({ const Value t88881[] = {S37_43854, Value(42.0), Value(13.0), I2_43856, made(SHAPE(1112), {DIN3_43711, I2_43856})}; invoke(t88880, NM(2510), SITE(57828), t88881, uint32_t(5)); }); });
(void)({ const Value t88882 = p_43853; ({ const Value t88883[] = {add(TX(5224), get(S37_43854, NM(2511), SITE(57829))), Value(90.0), Value((-33.0)), Value(7.6), dim12_43857}; invoke(t88882, NM(596), SITE(57830), t88883, uint32_t(5)); }); });
(void)({ Value t88884 = f6258(D9_43855, TOP13_43720, bodyOf3_43710); f6269(p_43853, (-90.0), (-14.0), 66.0, t88884, made(SHAPE(1121), {Value(20.0), I2_43856, Value((-126.0)), Value(126.0)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t88885 = p_43853; ({ const Value t88886[] = {get(U2_43709, NM(115), SITE(57831)), Value((-90.0)), Value((-33.0)), Value(8.0), dim12_43857}; invoke(t88885, NM(596), SITE(57832), t88886, uint32_t(5)); }); });
for (Walk t88887(({ const Value t88889 = listed({Value((-48.0)), Value(14.0)}); invoke(t88889, NM(51), SITE(57833), nullptr, uint32_t(0)); })); t88887.next();) { const Value t88888 = listOf(t88887.now()); Value i_43859 = element(t88888, 0.0); Value y_43860 = element(t88888, 1.0);
{
(void)({ const Value t88890 = p_43853; ({ const Value t88891[] = {Value(0.0), y_43860, Value(25.0), TX(5218)}; invoke(t88890, NM(231), SITE(57834), t88891, uint32_t(4)); }); });
(void)({ const Value t88892 = p_43853; ({ const Value t88893[] = {Value(0.0), y_43860, Value(23.8), TX(5219), TX(5220)}; invoke(t88892, NM(683), SITE(57835), t88893, uint32_t(5)); }); });
{ double k_43861 = 0.0;
for (; (k_43861 <= 4.0); (k_43861 = (k_43861 + 1.0))) {
{
Value w_43862 = ({ const Value t88895[] = {Value(((-60.0) + (k_43861 * 30.0)))}; call(clk2_43698, undefined, t88895, uint32_t(1)); }); double c2_43863 = std::cos(num(w_43862)); double s2_43864 = std::sin(num(w_43862));
(void)({ const Value t88896 = p_43853; ({ const Value t88897[] = {((truthy(i_43859) ? (k_43861 == 4.0) : (k_43861 == 0.0)) ? TX(5222) : I2_43856), Value((truthy(Jmod(k_43861, 2.0)) ? 1.1 : 2.0)), Value((c2_43863 * 20.5)), add(y_43860, Value((s2_43864 * 20.5))), Value((c2_43863 * 15.0)), add(y_43860, Value((s2_43864 * 15.0)))}; invoke(t88896, NM(48), SITE(57836), t88897, uint32_t(6)); }); });
}
} }
(void)({ const Value t88898 = p_43853; ({ const Value t88899[] = {(truthy(i_43859) ? TX(5134) : TX(5131)), Value(0.0), add(y_43860, Value(14.0)), Value(7.0), dim12_43857, made(SHAPE(108), {Value(5.4)})}; invoke(t88898, NM(596), SITE(57837), t88899, uint32_t(6)); }); });
}
}
{ double i_43865 = 0.0;
for (; (i_43865 < 7.0); (i_43865 = (i_43865 + 1.0))) {
(void)({ const Value t88901 = p_43853; ({ const Value t88902[] = {Value(((-146.0) + (i_43865 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5160), TX(5225), Value(0.8)}; invoke(t88901, NM(82), SITE(57838), t88902, uint32_t(8)); }); });
} }
(void)({ const Value t88903 = p_43853; ({ const Value t88904[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5160), TX(5225), Value(0.8)}; invoke(t88903, NM(82), SITE(57839), t88904, uint32_t(8)); }); });
return undefined;
}
// T4 2737
Value f6394(double x_44679, double a2_44680, Value hot3_44681, bool big3_44682, Value clk2_43698, Value p_44669, Value Y_44672) { 
Value g_44683 = ({ const Value t91105[] = {Value(a2_44680)}; call(clk2_43698, undefined, t91105, uint32_t(1)); }); double c2_44684 = std::cos(num(g_44683)); double s2_44685 = std::sin(num(g_44683)); double q2_44686 = (big3_44682 ? 41.4 : 43.6);
(void)({ const Value t91106 = p_44669; ({ const Value t91107[] = {(truthy(hot3_44681) ? TX(5676) : Y_44672), Value((big3_44682 ? 3.2 : 2.0)), Value((x_44679 + (c2_44684 * 48.6))), Value((8.0 + (s2_44685 * 48.6))), Value((x_44679 + (c2_44684 * q2_44686))), Value((8.0 + (s2_44685 * q2_44686)))}; invoke(t91106, NM(48), SITE(59113), t91107, uint32_t(6)); }); });
return undefined;
}
// function 2768
Value w6397(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44704 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44709 = c.fn->held_()[3]; const Value H6_44710 = c.fn->held_()[4];  Value f3_44711 = c[0]; Value i_44712 = c[1]; 
const Value t91157 = listOf(element(get(self, NM(1154), SITE(59137)), i_44712)); Value x_44713 = element(t91157, 0.0); Value y_44714 = element(t91157, 1.0); double r_44715 = (less(i_44712, Value(3.0), 1) ? 13.4 : (truthy(i_44712) ? 9.2 : 12.6));
(void)({ const Value t91158 = p_44704; ({ const Value t91159[] = {x_44713, y_44714, ({ const Value t91160[] = {Value(((-52.0) + (104.0 * num(({ const Value t91161[] = {f3_44711, Value((-0.03)), Value(1.05)}; call(clamp52_43700, undefined, t91161, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91160, uint32_t(1)); }), TX(5207), Value(r_44715), Value(1.9), N8_44709, Value(3.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91158, NM(552), SITE(59138), t91159, uint32_t(9)); }); });
(void)({ const Value t91162 = p_44704; ({ const Value t91163[] = {x_44713, y_44714, Value(2.6), H6_44710}; invoke(t91162, NM(231), SITE(59139), t91163, uint32_t(4)); }); });
return undefined;
}
// function 3020
Value w6422(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44861 = c.fn->held_()[1]; const Value W8_44864 = c.fn->held_()[2];  const Value t91527 = listOf(c[0]); Value x_44867 = element(t91527, 0.0); Value y_44868 = element(t91527, 1.0); Value i_44869 = c[1]; 
{ double k_44870 = 0.0;
for (; (k_44870 <= 4.0); (k_44870 = (k_44870 + 1.0))) {
{
Value a2_44871 = ({ const Value t91529[] = {Value(((-58.0) + (k_44870 * 29.0)))}; call(clk2_43698, undefined, t91529, uint32_t(1)); }); double c2_44872 = std::cos(num(a2_44871)); double s2_44873 = std::sin(num(a2_44871));
(void)({ const Value t91530 = p_44861; ({ const Value t91531[] = {((equal(i_44869, Value(1.0)) ? (k_44870 == 0.0) : (less(i_44869, Value(1.0), 1) && (k_44870 == 4.0))) ? TX(5509) : W8_44864), Value((truthy(Jmod(k_44870, 2.0)) ? 1.1 : 2.0)), add(x_44867, Value((c2_44872 * 24.0))), add(add(y_44868, Value(9.0)), Value((s2_44873 * 24.0))), add(x_44867, Value((c2_44872 * 18.0))), add(add(y_44868, Value(9.0)), Value((s2_44873 * 18.0)))}; invoke(t91530, NM(48), SITE(59354), t91531, uint32_t(6)); }); });
}
} }
(void)({ const Value t91532 = p_44861; ({ const Value t91533[] = {element(listed({TX(3837), TX(5131), TX(5127), TX(5135)}), i_44869), x_44867, add(y_44868, Value(23.0)), Value(7.0), TX(5174), made(SHAPE(1123), {Value(5.4), Value(44.0)})}; invoke(t91532, NM(596), SITE(59355), t91533, uint32_t(6)); }); });
return undefined;
}
// gone 3902
Value w6458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_45074 = c[0]; Value Y_45075 = c[1]; Value t91906 = c[2]; if (t91906.undef()) t91906 = Value(0.96); Value f3_45076 = t91906; Value t91907 = c[3]; if (t91907.undef()) t91907 = Value(0.0); Value more7_45077 = t91907; 
Value o_45078 = get(self, NM(295), SITE(59574));
return Value((!!truthy(o_45078) && ({ double t91909 = ({ double t91908 = (num(X_45074) - num(element(o_45078, 0.0))); Jhypot(t91908, (num(Y_45075) - num(element(o_45078, 1.0)))); }); less(Value(t91909), add(Value((num(element(o_45078, 2.0)) * num(f3_45076))), more7_45077), 1); })));
}
// rect 4133
Value w6478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45253 = c[0]; Value t_45254 = c[1]; Value w_45255 = c[2]; Value h4_45256 = c[3]; Value c2_45257 = c[4]; 
(void)({ const Value t92209 = c2_45257; set(get(self, NM(7), SITE(59781)), NM(25), t92209, SITE(59782)); t92209; });
(void)({ const Value t92210 = get(self, NM(7), SITE(59783)); ({ const Value t92211[] = {l_45253, t_45254, w_45255, h4_45256}; invoke(t92210, NM(44), SITE(59784), t92211, uint32_t(4)); }); });
return undefined;
}
// pos 5504
Value w6612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45947 = c[0]; Value r_45948 = c[1]; 
Value f3_45949 = ({ const Value t94237[] = {Value((num(r_45948) / num(get(S37_45947, NM(288), SITE(61078)))))}; call(G.clamp2_98, undefined, t94237, uint32_t(1)); }); const Value t94240 = listOf(({ const Value t94238 = self; ({ const Value t94239[] = {f3_45949, Value(1.0)}; invoke(t94238, NM(53), SITE(61079), t94239, uint32_t(2)); }); })); Value a2_45950 = element(t94240, 0.0); Value b_45951 = element(t94240, 1.0);
return (less(f3_45949, Value(0.34), 0) ? listed({add(a2_45950, Value(6.0)), add(b_45951, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_45950, Value(3.0)), ({ Value t94241 = add(b_45951, Value(8.0)); add(t94241, Value((num(f3_45949) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// back 5886
Value w6649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46130 = c[0]; Value S37_46131 = c[1]; 
(void)({ const Value t94786 = p_46130; ({ const Value t94787[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5237), TX(5523), Value(1.4)}; invoke(t94786, NM(278), SITE(61427), t94787, uint32_t(5)); }); });
(void)({ const Value t94788 = p_46130; ({ const Value t94789[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6185), TX(6186)}; invoke(t94788, NM(82), SITE(61428), t94789, uint32_t(7)); }); });
(void)({ const Value t94790[] = {Value(46.0), Value(function(w6650, "", 2, {p_46130, S37_46131, self}, 2))}; call(G.rowOf_137, undefined, t94790, uint32_t(2)); });
Value x_46132 = get(p_46130, NM(7), SITE(61429));
(void)({ const Value t94791 = TX(5137); set(x_46132, NM(158), t94791, SITE(61430)); t94791; });
(void)({ const double t94792 = 1.8; set(x_46132, NM(162), Value(t94792), SITE(61431)); t94792; });
(void)({ const Value t94793 = x_46132; invoke(t94793, NM(159), SITE(61432), nullptr, uint32_t(0)); });
double R3_46133 = ({ Value t94794 = get(S37_46131, NM(1097), SITE(61433)); (num(t94794) / num(get(S37_46131, NM(288), SITE(61434)))); });
(void)({ const Value t94795 = x_46132; ({ const Value t94796[] = {({ const Value t94797 = self; ({ const Value t94798[] = {Value(R3_46133)}; invoke(t94797, NM(83), SITE(61435), t94798, uint32_t(1)); }); }), Value(20.0)}; invoke(t94795, NM(166), SITE(61436), t94796, uint32_t(2)); }); });
{ double i_46138 = 0.0;
for (; (i_46138 <= 12.0); (i_46138 = (i_46138 + 1.0))) {
{
Value f3_46139 = ({ const Value t94800[] = {Value(R3_46133), Value(1.0), Value((i_46138 / 12.0))}; call(G.mix_100, undefined, t94800, uint32_t(3)); });
(void)({ const Value t94801 = x_46132; ({ const Value t94802[] = {({ const Value t94803 = self; ({ const Value t94804[] = {f3_46139}; invoke(t94803, NM(83), SITE(61437), t94804, uint32_t(1)); }); }), Value((num(({ const Value t94805 = self; ({ const Value t94806[] = {f3_46139}; invoke(t94805, NM(830), SITE(61438), t94806, uint32_t(1)); }); })) - 3.0))}; invoke(t94801, NM(165), SITE(61439), t94802, uint32_t(2)); }); });
}
} }
(void)({ const Value t94807 = x_46132; ({ const Value t94808[] = {({ const Value t94809 = self; ({ const Value t94810[] = {Value(1.0)}; invoke(t94809, NM(83), SITE(61440), t94810, uint32_t(1)); }); }), Value(20.0)}; invoke(t94807, NM(165), SITE(61441), t94808, uint32_t(2)); }); });
(void)({ const Value t94811 = x_46132; invoke(t94811, NM(163), SITE(61442), nullptr, uint32_t(0)); });
double n3_46134 = ({ Value t94812 = get(S37_46131, NM(288), SITE(61443)); (num(t94812) / num(get(S37_46131, NM(2534), SITE(61444)))); }); Value e_46135 = ({ const Value t94813 = p_46130; ({ const Value t94814[] = {S37_46131, Value((260.0 / n3_46134)), Value(10.5)}; invoke(t94813, NM(304), SITE(61445), t94814, uint32_t(3)); }); });
{ Value i_46140 = Value(0.0);
for (; less(i_46140, Value(n3_46134), 2); (void)(i_46140 = add(i_46140, e_46135))) {
(void)({ const Value t94816 = p_46130; ({ const Value t94817[] = {Value(({ double t94819 = ({ Value t94818 = i_46140; (num(t94818) * num(get(S37_46131, NM(2534), SITE(61446)))); }); (t94819 / num(get(S37_46131, NM(2511), SITE(61447)))); })), ({ const Value t94820[] = {({ const Value t94821 = self; ({ const Value t94822[] = {Value((num(i_46140) / n3_46134))}; invoke(t94821, NM(83), SITE(61448), t94822, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_98, undefined, t94820, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t94824 = ({ Value t94823 = i_46140; (num(t94823) * num(get(S37_46131, NM(2534), SITE(61449)))); }); less(Value(t94824), get(S37_46131, NM(1097), SITE(61450)), 3); }) ? TX(6187) : TX(6188)), ({ Obj* t94825 = object(2); copyInto(t94825, G.SQUARE_131); t94825->put(NM(122), Value(0.12)); Value{t94825}; })}; invoke(t94816, NM(2508), SITE(61451), t94817, uint32_t(6)); }); });
} }
(void)({ const Value t94826 = p_46130; ({ const Value t94827[] = {add(add(TX(5175), get(S37_46131, NM(2511), SITE(61452))), TX(2674)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6189)}; invoke(t94826, NM(596), SITE(61453), t94827, uint32_t(5)); }); });
(void)({ const Value t94828 = p_46130; ({ const Value t94829[] = {TX(5131), Value(116.0), Value(48.0), Value(7.4), TX(6189), made(SHAPE(1123), {Value(6.0), Value(26.0)})}; invoke(t94828, NM(596), SITE(61454), t94829, uint32_t(6)); }); });
(void)({ const Value t94830 = p_46130; ({ const Value t94831[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6190), Value(1.4)}; invoke(t94830, NM(82), SITE(61455), t94831, uint32_t(8)); }); });
(void)({ const Value t94832 = p_46130; ({ const Value t94833[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6190), Value(1.4)}; invoke(t94832, NM(82), SITE(61456), t94833, uint32_t(8)); }); });
return undefined;
}
// function 5926
Value w6657(const Call& c) { (void)c;   const Value p_46149 = c.fn->held_()[0]; const Value f3_46153 = c.fn->held_()[1]; const Value v_46152 = c.fn->held_()[2];  Value i_46156 = c[0]; Value q2_46157 = c[1]; 
return ({ const Value t94868 = p_46149; ({ const Value t94869[] = {Value(104.0), Value((80.0 - (num(i_46156) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t94870 = less(q2_46157, f3_46153, 0); t94870 ? Value(t94870) : get(v_46152, NM(210), SITE(61481)); })) ? TX(6195) : TX(6192))}; invoke(t94868, NM(214), SITE(61482), t94869, uint32_t(5)); }); });
}
// function 7494
Value w6837(const Call& c) { (void)c;   const Value gone2_46941 = c.fn->held_()[0];  Value c2_46943 = c[0]; 
return Value((equal(get(c2_46943, NM(135), SITE(63120)), TX(5103)) && !equal(c2_46943, gone2_46941)));
}
// tint 7684
Value w6858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47034 = c[0]; Value b_47035 = c[1]; Value f3_47036 = c[2]; 
(void)({ const Value t96959 = get(self, NM(171), SITE(63349)); ({ const Value t96960[] = {Value(function(w6859, "", 2, {a2_47034, b_47035, f3_47036}, 2))}; invoke(t96959, NM(21), SITE(63350), t96960, uint32_t(1)); }); });
return undefined;
}
// scale 7789
Value w6871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47136 = c[0]; Value c2_47137 = c[1]; Value ink_47138 = c[2]; 
const Value t97158 = c2_47137; needObject(t97158); Value r_47139 = get(t97158, NM(126), SITE(63520)); Value n3_47140 = get(t97158, NM(531), SITE(63521)); const Value t97159 = listOf(get(c2_47137, NM(77), SITE(63522))); Value lo_47141 = element(t97159, 0.0); Value hi_47142 = element(t97159, 1.0); Value kc_47143 = get(p_47136, NM(2551), SITE(63523)); Value X_47144 = ({ Value t97160 = get(c2_47137, NM(7), SITE(63524)); add(t97160, element(get(c2_47137, NM(854), SITE(63525)), 0.0)); }); Value Y_47145 = ({ Value t97161 = get(c2_47137, NM(241), SITE(63526)); add(t97161, element(get(c2_47137, NM(854), SITE(63527)), 1.0)); }); double ro_47146 = (num(r_47139) * ((less(get(c2_47137, NM(2568), SITE(63531)), Value(0.9), 1) && !truthy(get(c2_47137, NM(82), SITE(63532)))) ? 0.92 : (truthy(({ const Value t97162 = element(get(c2_47137, NM(854), SITE(63529)), 0.0); truthy(t97162) ? t97162 : element(get(c2_47137, NM(854), SITE(63530)), 1.0); })) ? (truthy(get(c2_47137, NM(82), SITE(63528))) ? 1.0 : 0.8) : 0.9))); Value I2_47147 = get(c2_47137, NM(2507), SITE(63533));
(void)({ const Value t97163 = lo_47141; set(c2_47137, NM(1054), t97163, SITE(63534)); t97163; });
(void)({ const Value t97164 = hi_47142; set(c2_47137, NM(624), t97164, SITE(63535)); t97164; });
if (truthy(get(c2_47137, NM(1166), SITE(63536)))) {
{
}
}
if (truthy(get(c2_47137, NM(1275), SITE(63537)))) {
{
Value a2_47151 = ({ const Value t97165 = self; ({ const Value t97166[] = {c2_47137, element(get(c2_47137, NM(1275), SITE(63538)), 0.0)}; invoke(t97165, NM(2563), SITE(63539), t97166, uint32_t(2)); }); }); Value b_47152 = ({ const Value t97167 = self; ({ const Value t97168[] = {c2_47137, element(get(c2_47137, NM(1275), SITE(63540)), 1.0)}; invoke(t97167, NM(2563), SITE(63541), t97168, uint32_t(2)); }); });
(void)({ const Value t97169 = p_47136; ({ const Value t97170[] = {X_47144, Y_47145, Value((ro_47146 - (num(r_47139) * 0.06))), Value(({ double t97171 = (num(r_47139) * 0.1); Jmax(t97171, (1.0 / num(kc_47143))); })), ({ const Value t97172[] = {TX(6417), TX(6418)}; call(ink_47138, undefined, t97172, uint32_t(2)); }), Value(Jmin(num(a2_47151), num(b_47152))), Value(Jmax(num(a2_47151), num(b_47152)))}; invoke(t97169, NM(47), SITE(63542), t97170, uint32_t(7)); }); });
}
}
double many4_47149 = ((({ double t97174 = ((((std::fabs(({ Value t97173 = element(get(c2_47137, NM(95), SITE(63543)), 1.0); (num(t97173) - num(element(get(c2_47137, NM(95), SITE(63544)), 0.0))); })) * M_PI) / 180.0) * ro_47146) * num(kc_47143)); (t97174 / (num(n3_47140) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_47153 = 0.0;
for (; ({ double t97176 = i_47153; (t97176 <= (num(n3_47140) * many4_47149)); }); (i_47153 = (i_47153 + 1.0))) {
{
Value a2_47154 = ({ const Value t97177 = self; ({ const Value t97178[] = {c2_47137, ({ const Value t97179[] = {lo_47141, hi_47142, Value(((i_47153 / num(n3_47140)) / many4_47149))}; call(G.mix2_151, undefined, t97179, uint32_t(3)); })}; invoke(t97177, NM(2563), SITE(63545), t97178, uint32_t(2)); }); }); double C5_47155 = std::cos(num(a2_47154)); double s2_47156 = std::sin(num(a2_47154)); double l_47157 = (num(r_47139) * (truthy(Jmod(i_47153, many4_47149)) ? 0.09 : 0.16));
(void)({ const Value t97180 = p_47136; ({ const Value t97181[] = {I2_47147, Value(f6872((truthy(Jmod(i_47153, many4_47149)) ? 0.025 : 0.045), r_47139, kc_47143)), add(X_47144, Value((C5_47155 * ro_47146))), add(Y_47145, Value((s2_47156 * ro_47146))), add(X_47144, Value((C5_47155 * (ro_47146 - l_47157)))), add(Y_47145, Value((s2_47156 * (ro_47146 - l_47157))))}; invoke(t97180, NM(48), SITE(63546), t97181, uint32_t(6)); }); });
}
} }
(void)({ const double t97182 = ro_47146; set(c2_47137, NM(2569), Value(t97182), SITE(63547)); t97182; });
return undefined;
}
// function 8367
Value w6947(const Call& c) { (void)c;     Value a2_47404 = c[0]; const Value t98030 = listOf(c[1]); Value g_47405 = element(t98030, 2.0); 
return add(a2_47404, g_47405);
}
// mixc 8380
Value w6949(const Call& c) { (void)c;     Value a2_47407 = c[0]; Value b_47408 = c[1]; Value k_47409 = c[2]; 
return ({ const Value t98031 = a2_47407; ({ const Value t98032[] = {Value(function(w6950, "", 2, {b_47408, k_47409}, 2))}; invoke(t98031, NM(16), SITE(64394), t98032, uint32_t(1)); }); });
}
// base 8495
Value w6966(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47487 = c[0]; 
return ({ double t98178 = ({ double t98177 = G.OURS_230; (t98177 + ({ double t98176 = G.LANE_229; (t98176 * num(get(q2_47487, NM(115), SITE(64473)))); })); }); add(Value(t98178), get(q2_47487, NM(1308), SITE(64474))); });
}
// function 9330
Value w7038(const Call& c) { (void)c;     Value i_47976 = c[0]; 
return Value(equal(get(i_47976, NM(56), SITE(65226)), TX(52)));
}
// frisian 11876
Value w7166(const Call& c) { Globals& G = *now_; (void)c;     Value K_48562 = c[0]; Value i_48563 = c[1]; Value T4_48564 = c[2]; 
const Value t100218 = T4_48564; needObject(t100218); Value r_48565 = get(t100218, NM(126), SITE(66039)); Value m3_48566 = get(T4_48564, NM(235), SITE(66040)); Value P14_48567 = ({ const Value t100219[] = {K_48562, get(T4_48564, NM(83), SITE(66041)), add(get(T4_48564, NM(8), SITE(66042)), Value(1.0)), m3_48566, get(T4_48564, NM(48), SITE(66043)), Value((less(({ const Value t100220[] = {Value(1.0)}; call(r_48565, undefined, t100220, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_465, undefined, t100219, uint32_t(6)); }); Value brick2_48568 = ({ const Value t100221 = T4_48564; ({ const Value t100222[] = {(less(({ const Value t100223[] = {Value(2.0)}; call(r_48565, undefined, t100223, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t100221, NM(240), SITE(66044), t100222, uint32_t(1)); }); }); Value reed3_48569 = (less(get(K_48562, NM(332), SITE(66047)), Value(0.4), 1) ? ({ const Value t100224 = T4_48564; ({ const Value t100225[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100224, NM(240), SITE(66045), t100225, uint32_t(1)); }); }) : ({ const Value t100226 = T4_48564; ({ const Value t100227[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t100226, NM(240), SITE(66046), t100227, uint32_t(1)); }); })); double w_48570 = 19.0;
(void)({ Value t100229 = get(K_48562, NM(128), SITE(66048)); ({ const double t100228 = (less(m3_48566, Value(2.5), 1) ? 1.0 : 0.8); set(t100229, NM(162), Value(t100228), SITE(66049)); t100228; }); });
(void)({ const Value t100230 = P14_48567; ({ const Value t100231[] = {Value(0.0), Value((-0.3)), Value(w_48570), Value(3.0), brick2_48568}; invoke(t100230, NM(82), SITE(66050), t100231, uint32_t(5)); }); });
(void)({ const Value t100232[] = {K_48562, P14_48567, Value(0.0), Value(w_48570), Value(2.5), Value(8.6), Value(2.6), reed3_48569, Value(0.0)}; call(G.longRoof_467, undefined, t100232, uint32_t(9)); });
(void)({ const Value t100233 = P14_48567; ({ const Value t100234[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_48568}; invoke(t100233, NM(245), SITE(66051), t100234, uint32_t(2)); }); });
(void)({ const Value t100235 = P14_48567; ({ const Value t100236[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_48569}; invoke(t100235, NM(245), SITE(66052), t100236, uint32_t(2)); }); });
if (less(m3_48566, Value(0.9), 1)) {
{
(void)({ const Value t100237 = P14_48567; ({ const Value t100238[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t100239 = T4_48564; ({ const Value t100240[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t100239, NM(240), SITE(66053), t100240, uint32_t(1)); }); })}; invoke(t100237, NM(82), SITE(66054), t100238, uint32_t(5)); }); });
for (Walk t100241(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t100241.next();) { Value a2_48571 = t100241.now();
(void)({ const Value t100242 = P14_48567; ({ const Value t100243[] = {a2_48571, Value(0.9), Value(1.4), Value(1.2), ({ const Value t100244[] = {K_48562, ({ const Value t100245[] = {Value(double(i32((num(a2_48571) * 9.0)) | i32(0.0)))}; call(r_48565, undefined, t100245, uint32_t(1)); })}; call(G.pane_466, undefined, t100244, uint32_t(2)); })}; invoke(t100242, NM(82), SITE(66055), t100243, uint32_t(5)); }); });
}
(void)({ const Value t100246 = P14_48567; ({ const Value t100247[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t100248[] = {K_48562, ({ const Value t100249[] = {Value(40.0)}; call(r_48565, undefined, t100249, uint32_t(1)); })}; call(G.pane_466, undefined, t100248, uint32_t(2)); })}; invoke(t100246, NM(82), SITE(66056), t100247, uint32_t(5)); }); });
}
}
(void)({ const Value t100250 = P14_48567; ({ const Value t100251[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_48568}; invoke(t100250, NM(82), SITE(66057), t100251, uint32_t(5)); }); });
if (less(({ const Value t100252[] = {Value(6.0)}; call(r_48565, undefined, t100252, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t100253 = K_48562; needObject(t100253); Value c2_48572 = get(t100253, NM(128), SITE(66058));
(void)({ const Value t100258 = ({ const Value t100254 = T4_48564; ({ const Value t100255[] = {({ const Value t100256 = K_48562; ({ const Value t100257[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t100256, NM(281), SITE(66059), t100257, uint32_t(2)); }); })}; invoke(t100254, NM(240), SITE(66060), t100255, uint32_t(1)); }); }); set(c2_48572, NM(25), t100258, SITE(66061)); t100258; });
(void)({ const Value t100259 = c2_48572; invoke(t100259, NM(159), SITE(66062), nullptr, uint32_t(0)); });
{ double e_48573 = 0.0;
for (; (e_48573 < 6.0); (e_48573 = (e_48573 + 1.0))) {
(void)({ const Value t100261 = c2_48572; ({ const Value t100262[] = {({ const Value t100263 = P14_48567; ({ const Value t100264[] = {Value(((-3.0) - (e_48573 * 2.3)))}; invoke(t100263, NM(83), SITE(66063), t100264, uint32_t(1)); }); }), ({ const Value t100265 = P14_48567; ({ const Value t100266[] = {add(Value(1.6), ({ const Value t100267[] = {Value((20.0 + e_48573))}; call(r_48565, undefined, t100267, uint32_t(1)); }))}; invoke(t100265, NM(241), SITE(66064), t100266, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t100268[] = {Value((30.0 + e_48573))}; call(r_48565, undefined, t100268, uint32_t(1)); }))) * num(m3_48566))), Value(0.0), Value(G.TAU10_460)}; invoke(t100261, NM(175), SITE(66065), t100262, uint32_t(5)); }); });
} }
(void)({ const Value t100269 = c2_48572; invoke(t100269, NM(161), SITE(66066), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12655
Value w7242(const Call& c) { (void)c;   const double k_48983 = num(c.fn->held_()[0]);  Value e_48989 = c[0]; 
return Value((num(e_48989) * Jmin(1.1, (0.3 + (0.72 * k_48983)))));
}
// farm 13524
Value w7303(const Call& c) { Globals& G = *now_; (void)c;     Value K_49357 = c[0]; Value i_49358 = c[1]; Value T4_49359 = c[2]; 
const Value t102137 = T4_49359; needObject(t102137); Value m3_49360 = get(t102137, NM(235), SITE(67250)); Value r_49361 = get(t102137, NM(126), SITE(67251));
(void)({ Value t102139 = get(T4_49359, NM(83), SITE(67252)); Value t102140 = add(get(T4_49359, NM(8), SITE(67253)), Value(1.0)); f231(K_49357, t102139, t102140, m3_49360, made(SHAPE(1250), {Value((14.0 + (4.0 * num(({ const Value t102138[] = {Value(1.0)}; call(r_49361, undefined, t102138, uint32_t(1)); }))))), Value(2.0), get(i_49358, NM(106), SITE(67254)), Value(true), get(T4_49359, NM(240), SITE(67255)), get(T4_49359, NM(48), SITE(67256))})); });
(void)({ const Value t102141[] = {K_49357, ({ Value t102142 = get(T4_49359, NM(83), SITE(67257)); add(t102142, Value((24.0 * num(m3_49360)))); }), add(get(T4_49359, NM(8), SITE(67258)), Value(1.0)), Value((num(m3_49360) * 1.5)), add(get(i_49358, NM(106), SITE(67259)), Value(1.0)), get(T4_49359, NM(240), SITE(67260))}; call(G.hut_551, undefined, t102141, uint32_t(6)); });
if (less(({ const Value t102143[] = {Value(2.0)}; call(r_49361, undefined, t102143, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t102144 = K_49357; needObject(t102144); Value c2_49362 = get(t102144, NM(128), SITE(67261));
(void)({ const Value t102147 = ({ const Value t102145 = T4_49359; ({ const Value t102146[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t102145, NM(240), SITE(67262), t102146, uint32_t(1)); }); }); set(c2_49362, NM(25), t102147, SITE(67263)); t102147; });
(void)({ const Value t102148 = get(T4_49359, NM(48), SITE(67264)); set(c2_49362, NM(158), t102148, SITE(67265)); t102148; });
(void)({ const Value t102149 = c2_49362; invoke(t102149, NM(159), SITE(67266), nullptr, uint32_t(0)); });
(void)({ const Value t102150 = c2_49362; ({ const Value t102151[] = {Value(({ Value t102152 = get(T4_49359, NM(83), SITE(67267)); (num(t102152) - (6.0 * num(m3_49360))); })), Value(({ Value t102153 = get(T4_49359, NM(8), SITE(67268)); (num(t102153) - (9.0 * num(m3_49360))); })), Value((3.6 * num(m3_49360))), Value((9.4 * num(m3_49360)))}; invoke(t102150, NM(214), SITE(67269), t102151, uint32_t(4)); }); });
(void)({ const Value t102154 = c2_49362; ({ const Value t102155[] = {Value(({ Value t102156 = get(T4_49359, NM(83), SITE(67270)); (num(t102156) - (4.2 * num(m3_49360))); })), Value(({ Value t102157 = get(T4_49359, NM(8), SITE(67271)); (num(t102157) - (9.0 * num(m3_49360))); })), Value((1.8 * num(m3_49360))), Value(M_PI), Value(0.0)}; invoke(t102154, NM(175), SITE(67272), t102155, uint32_t(5)); }); });
(void)({ const Value t102158 = c2_49362; invoke(t102158, NM(161), SITE(67273), nullptr, uint32_t(0)); });
(void)({ const Value t102159 = c2_49362; invoke(t102159, NM(163), SITE(67274), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// top2 13800
double f7335(Value a2_49582, double h4_49567, Value i_49558) { Globals& G = *now_; 
return ((h4_49567 + (7.0 * num(({ const Value t102823[] = {get(i_49558, NM(106), SITE(67746)), Value(3.0), Value((num(a2_49582) * 5.0))}; call(G.noise_227, undefined, t102823, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_49582)), 1.9)));
}
// afloat 15226
Value w7408(const Call& c) { Globals& G = *now_; (void)c;     Value K_50107 = c[0]; Value i_50108 = c[1]; Value T4_50109 = c[2]; Value v_50110 = c[3]; Value way3_50111 = c[4]; Value t104515 = c[5]; if (t104515.undef()) t104515 = get(i_50108, NM(108), SITE(69042)); Value z_50112 = t104515; 
Value R3_50113 = ({ const Value t104516[] = {K_50107}; call(G.river2_571, undefined, t104516, uint32_t(1)); });
if (!truthy(R3_50113)) {
return null;
}
double dir_50114 = (less(({ const Value t104517 = T4_50109; ({ const Value t104518[] = {Value(2.0)}; invoke(t104517, NM(126), SITE(69043), t104518, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_50115 = ({ Value t104522 = get(i_50108, NM(77), SITE(69044)); add(t104522, (truthy(v_50110) ? ({ const Value t104519[] = {K_50107, way3_50111, v_50110, ({ const Value t104520 = T4_50109; ({ const Value t104521[] = {Value(3.0)}; invoke(t104520, NM(126), SITE(69045), t104521, uint32_t(1)); }); }), Value(dir_50114)}; call(G.run_400, undefined, t104519, uint32_t(5)); }) : Value(0.0))); }); double m3_50116 = ({ Value t104523 = get(K_50107, NM(181), SITE(69046)); (num(t104523) / num(add(z_50112, get(K_50107, NM(285), SITE(69047))))); }); Value X_50117 = ({ const Value t104524 = K_50107; ({ const Value t104525[] = {x_50115, z_50112}; invoke(t104524, NM(296), SITE(69048), t104525, uint32_t(2)); }); });
Value deep4_50118 = ({ const Value t104526[] = {Value(({ Value t104529 = get(R3_50113, NM(422), SITE(69049)); (num(t104529) - num(({ const Value t104527 = get(K_50107, NM(78), SITE(69050)); ({ const Value t104528[] = {x_50115, z_50112}; invoke(t104527, NM(53), SITE(69051), t104528, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_225, undefined, t104526, uint32_t(3)); });
if (less(deep4_50118, Value(0.03), 0)) {
return null;
}
(void)({ const Value t104530 = get(K_50107, NM(128), SITE(69052)); const Value t104532 = get(t104530, NM(45), SITE(69053)); const double t104533 = (num(t104532) * num(deep4_50118)); set(t104530, NM(45), Value(t104533), SITE(69054)); t104533; });
return made(SHAPE(1265), {Value(dir_50114), X_50117, ({ const Value t104534 = K_50107; ({ const Value t104535[] = {get(R3_50113, NM(422), SITE(69055)), z_50112}; invoke(t104534, NM(297), SITE(69056), t104535, uint32_t(2)); }); }), Value(m3_50116), ({ Obj* t104536 = object(4); copyInto(t104536, T4_50109); t104536->put(NM(83), X_50117); t104536->put(NM(8), ({ const Value t104537 = K_50107; ({ const Value t104538[] = {get(R3_50113, NM(422), SITE(69057)), z_50112}; invoke(t104537, NM(297), SITE(69058), t104538, uint32_t(2)); }); })); t104536->put(NM(235), Value(m3_50116)); Value{t104536}; })});
}
// panels 15791
Value w7439(const Call& c) { Globals& G = *now_; (void)c;     Value K_50426 = c[0]; Value i_50427 = c[1]; Value T4_50428 = c[2]; 
double n3_50429 = 3.0; Value C5_50430 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_50431 = 0.0;
for (; (e_50431 < n3_50429); (e_50431 = (e_50431 + 1.0))) {
{
Value h4_50432 = ({ Value t105513 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t105513, double(i32((num(({ const Value t105511 = T4_50428; ({ const Value t105512[] = {Value(1.0), Value(e_50431)}; invoke(t105511, NM(126), SITE(69633), t105512, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_50433 = (34.0 + (22.0 * num(({ const Value t105514 = T4_50428; ({ const Value t105515[] = {Value(2.0), Value(e_50431)}; invoke(t105514, NM(126), SITE(69634), t105515, uint32_t(2)); }); })))); Value P14_50434 = f126(K_50426, T4_50428, made(SHAPE(1268), {Value(({ double t105518 = ((e_50431 - (n3_50429 / 2.0)) * 66.0); (t105518 + (6.0 * num(({ const Value t105516 = T4_50428; ({ const Value t105517[] = {Value(3.0), Value(e_50431)}; invoke(t105516, NM(126), SITE(69635), t105517, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_50435 = Jround((num(h4_50432) / 2.8)); double nx_50436 = Jround((w_50433 / 3.0));
(void)({ const Value t105519 = P14_50434; ({ const Value t105520[] = {Value(0.0), Value((-0.4)), Value(w_50433), add(h4_50432, Value(0.4)), element(C5_50430, Jmod(double(i32(({ double t105523 = (num(({ const Value t105521 = T4_50428; ({ const Value t105522[] = {Value(4.0)}; invoke(t105521, NM(126), SITE(69636), t105522, uint32_t(1)); }); })) * 5.0); (t105523 + e_50431); })) | i32(0.0)), 5.0))}; invoke(t105519, NM(82), SITE(69637), t105520, uint32_t(5)); }); });
(void)({ const Value t105524 = P14_50434; ({ const Value t105525[] = {Value((w_50433 - 6.0)), Value((-0.4)), Value(6.0), add(h4_50432, Value(0.4)), element(C5_50430, Jmod(double(i32((({ double t105528 = (num(({ const Value t105526 = T4_50428; ({ const Value t105527[] = {Value(4.0)}; invoke(t105526, NM(126), SITE(69638), t105527, uint32_t(1)); }); })) * 5.0); (t105528 + e_50431); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t105524, NM(82), SITE(69639), t105525, uint32_t(5)); }); });
(void)({ const Value t105529 = P14_50434; ({ const Value t105530[] = {Value(1.0), Value(1.0), Value((nx_50436 - 2.0)), Value(f3_50435), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t105531 = get(i_50427, NM(106), SITE(69640)); add(t105531, Value((e_50431 * 3.0))); })}; invoke(t105529, NM(254), SITE(69641), t105530, uint32_t(9)); }); });
if (less(get(T4_50428, NM(235), SITE(69642)), Value(0.9), 1)) {
{
Value l_50437 = Value(array());
{ double q2_50438 = 1.0;
for (; (q2_50438 < f3_50435); (q2_50438 = (q2_50438 + 1.0))) {
(void)({ const Value t105533 = l_50437; ({ const Value t105534[] = {listed({listed({Value(0.0), Value((q2_50438 * 2.8))}), listed({Value(w_50433), Value((q2_50438 * 2.8))})})}; invoke(t105533, NM(2), SITE(69643), t105534, uint32_t(1)); }); });
} }
(void)({ const Value t105535 = P14_50434; ({ const Value t105536[] = {l_50437, ({ const Value t105537 = K_50426; ({ const Value t105538[] = {G.BLACK2_395, Value(0.16)}; invoke(t105537, NM(233), SITE(69644), t105538, uint32_t(2)); }); }), Value(0.6)}; invoke(t105535, NM(246), SITE(69645), t105536, uint32_t(3)); }); });
{ double q2_50439 = 0.0;
for (; (q2_50439 < f3_50435); (q2_50439 = (q2_50439 + 1.0))) {
{ double u_50440 = 0.0;
for (; (u_50440 < 3.0); (u_50440 = (u_50440 + 1.0))) {
(void)({ const Value t105541 = P14_50434; ({ const Value t105542[] = {Value((w_50433 * (0.12 + (u_50440 * 0.26)))), Value((0.5 + (q2_50439 * 2.8))), Value(3.2), Value(1.0), ({ Value t105545 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t105545, double(i32((num(({ const Value t105543 = T4_50428; ({ const Value t105544[] = {Value(5.0)}; invoke(t105543, NM(126), SITE(69646), t105544, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t105541, NM(82), SITE(69647), t105542, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t105546 = P14_50434; ({ const Value t105547[] = {Value((w_50433 * 0.4)), h4_50432, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t105546, NM(82), SITE(69648), t105547, uint32_t(5)); }); });
(void)({ const Value t105548 = P14_50434; ({ const Value t105549[] = {Value((w_50433 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t105548, NM(82), SITE(69649), t105549, uint32_t(5)); }); });
(void)({ const Value t105550 = P14_50434; ({ const Value t105551[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t105552 = T4_50428; ({ const Value t105553[] = {Value(6.0), Value(e_50431)}; invoke(t105552, NM(126), SITE(69650), t105553, uint32_t(2)); }); }))))), TX(82), Value((e_50431 + 1.0))}; invoke(t105550, NM(261), SITE(69651), t105551, uint32_t(5)); }); });
(void)({ const Value t105554 = P14_50434; ({ const Value t105555[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(82), Value((e_50431 + 3.0))}; invoke(t105554, NM(261), SITE(69652), t105555, uint32_t(5)); }); });
}
} }
return undefined;
}
// has 16829
Value w7533(const Call& c) { (void)c;     Value R3_51129 = c[0]; 
return get(R3_51129, NM(2668), SITE(70799));
}
// function 20802
Value w7738(const Call& c) { Globals& G = *now_; (void)c;     Value n3_51990 = c[0]; Value i_51991 = c[1]; 
(void)({ const Value t109388 = i_51991; put(G.number_741, n3_51990, t109388); t109388; });
return undefined;
}
// taken 21270
Value w7779(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52110 = c[0]; 
return Value((!!truthy(({ Value t109756; t109756 = ({ const Value t109757 = get(self, NM(1989), SITE(72388)); if (t109757.none()) goto L109755; get(t109757, NM(183), SITE(72389)); }); L109755: t109756; })) && (std::fabs((num(s2_52110) - num(get(get(self, NM(1989), SITE(72390)), NM(77), SITE(72391))))) < 48.0)));
}
// constructor 24526
Value w8033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_53689 = c[0]; Value n3_53690 = c[1]; Value R3_53691 = c[2]; Value dx_53692 = c[3]; 
(void)({ const Value t114495 = sd_53689; set(self, NM(1599), t114495, SITE(77634)); t114495; });
(void)({ const Value t114496 = n3_53690; set(self, NM(115), t114496, SITE(77635)); t114496; });
(void)({ const Value t114497 = R3_53691; set(self, NM(90), t114497, SITE(77636)); t114497; });
(void)({ const Value t114498 = dx_53692; set(self, NM(237), t114498, SITE(77637)); t114498; });
(void)({ const Value t114502 = ({ const Value t114500 = ({ const Value t114499[] = {Value(1024.0)}; construct(global(NM(1286), SITE(77638)), t114499, uint32_t(1)); }); ({ const Value t114501[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t114500, NM(161), SITE(77639), t114501, uint32_t(1)); }); }); set(self, NM(110), t114502, SITE(77640)); t114502; });
(void)({ const Value t114504 = ({ const Value t114503[] = {Value(1024.0)}; construct(global(NM(510), SITE(77641)), t114503, uint32_t(1)); }); set(self, NM(182), t114504, SITE(77642)); t114504; });
(void)({ const Value t114505 = construct(global(NM(396), SITE(77643)), nullptr, uint32_t(0)); set(self, NM(2468), t114505, SITE(77644)); t114505; });
return self;
}
// rake 24996
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value t_53833 = c[0]; 
return made(SHAPE(1378), {listed({Value((0.3 + (0.16 * num(({ const Value t114724[] = {Value((num(t_53833) * 2.0))}; call(G.sin2_846, undefined, t114724, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t114725[] = {Value((num(t_53833) * 2.0))}; call(G.sin2_846, undefined, t114725, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// golf 25013
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value t_53846 = c[0]; 
double u_53847 = Jmod(num(t_53846), 5.0); double a2_53848 = ({ Value t114742 = ({ const Value t114740[] = {Value(u_53847), Value(0.8), Value(1.8)}; call(G.ease2_856, undefined, t114740, uint32_t(3)); }); (num(t114742) * (1.0 - num(({ const Value t114741[] = {Value(u_53847), Value(2.1), Value(2.3)}; call(G.ease2_856, undefined, t114741, uint32_t(3)); })))); }); double b_53849 = ({ Value t114745 = ({ const Value t114743[] = {Value(u_53847), Value(2.1), Value(2.5)}; call(G.ease2_856, undefined, t114743, uint32_t(3)); }); (num(t114745) * (1.0 - num(({ const Value t114744[] = {Value(u_53847), Value(3.6), Value(4.4)}; call(G.ease2_856, undefined, t114744, uint32_t(3)); })))); });
return made(SHAPE(1372), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_53848)) + (0.25 * b_53849))), Value((((-0.4) + (0.55 * a2_53848)) + (0.6 * b_53849)))}), listed({Value(((0.28 - (0.5 * a2_53848)) + (0.25 * b_53849))), Value((((-0.38) + (0.5 * a2_53848)) + (0.58 * b_53849)))}), Value((0.25 - (0.4 * b_53849)))});
}
// function 29646
Value w8325(const Call& c) { (void)c;     Value u_54507 = c[0]; 
return Value((!equal(get(u_54507, NM(135), SITE(78457)), TX(638)) && !equal(get(u_54507, NM(135), SITE(78458)), TX(642))));
}
// others 30534
Value w8370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(110), SITE(79007))) ? ({ const Value t116702 = get(self, NM(183), SITE(79005)); ({ const Value t116703[] = {Value(function(w8371, "", 1, {}, 2))}; invoke(t116702, NM(52), SITE(79006), t116703, uint32_t(1)); }); }) : Value(array()));
}
// come 30538
Value w8372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_54666 = ((equal(get(get(self, NM(110), SITE(79009)), NM(56), SITE(79010)), TX(41)) || less(({ const Value t116704 = self; invoke(t116704, NM(126), SITE(79011), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1108) : TX(6696)); Value land_54667 = get(get(get(self, NM(4), SITE(79012)), NM(78), SITE(79013)), NM(586), SITE(79014)); Value g_54668 = ({ const Value t116705 = self; ({ const Value t116706[] = {made(SHAPE(245), {lane3_54666, element(({ const Value t116707[] = {({ const Value t116716 = ({ const Value t116715 = ({ const Value t116714 = ({ const Value t116713 = ({ Value t116709; t116709 = ({ const Value t116710 = get(get(self, NM(4), SITE(79015)), NM(78), SITE(79016)); const Value t116711 = get(t116710, NM(886), SITE(79017)); if (t116711.none()) goto L116708; ({ const Value t116712[] = {get(self, NM(4), SITE(79018)), get(get(self, NM(110), SITE(79019)), NM(77), SITE(79020))}; call(t116711, t116710, t116712, uint32_t(2)); }); }); L116708: t116709; }); !truthy(t116713) ? t116713 : get(land_54667, NM(1707), SITE(79021)); }); truthy(t116714) ? t116714 : get(land_54667, NM(1399), SITE(79022)); }); truthy(t116715) ? t116715 : G.KINDS4_1074; }); ({ const Value t116717[] = {Value(function(w8373, "", 1, {}, 2))}; invoke(t116716, NM(52), SITE(79023), t116717, uint32_t(1)); }); }), ({ const Value t116718 = self; invoke(t116718, NM(126), SITE(79024), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t116707, uint32_t(2)); }), 0.0)})}; invoke(t116705, NM(2824), SITE(79025), t116706, uint32_t(1)); }); });
if (truthy(g_54668)) {
(void)({ const bool t116720 = ({ const bool t116719 = true; set(g_54668, NM(499), Value(t116719), SITE(79026)); t116719; }); set(g_54668, NM(1273), Value(t116720), SITE(79027)); t116720; });
}
return g_54668;
}
// wc 33961
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55025 = c[0]; 
return made(SHAPE(197), {get(G.WC_1085, NM(861), SITE(80265)), get(G.Z_1127, NM(341), SITE(80266))});
}
// function 35341
static Sleeper g8484(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55052 = c[0]; 
Value a2_55053 = ({ const Value t118161 = S37_55052; ({ const Value t118162[] = {TX(684), ({ const Value t118163 = S37_55052; ({ const Value t118164[] = {TX(12), TX(9)}; invoke(t118163, NM(919), SITE(80314), t118164, uint32_t(2)); }); })}; invoke(t118161, NM(920), SITE(80315), t118162, uint32_t(2)); }); });
if (truthy(({ const Value t118165 = S37_55052; ({ const Value t118166[] = {Value(0.5)}; invoke(t118165, NM(221), SITE(80316), t118166, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118167 = a2_55053; ({ const Value t118168[] = {get(S37_55052, NM(7), SITE(80317))}; invoke(t118167, NM(918), SITE(80318), t118168, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t118169[] = {S37_55052, a2_55053, ({ const Value t118170 = S37_55052; ({ const Value t118171[] = {Value(3.0), Value(9.0)}; invoke(t118170, NM(115), SITE(80319), t118171, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t118169, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t118172 = a2_55053; ({ const Value t118173[] = {Value((equal(get(a2_55053, NM(100), SITE(80320)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118172, NM(924), SITE(80321), t118173, uint32_t(1)); }); })});
co_return undefined;
}
Value w8484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 37530
Value w8649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55555 = c[0]; 
(void)({ const Value t120909 = self; const Value t120911 = get(t120909, NM(122), SITE(82355)); const Value t120912 = add(t120911, dt_55555); set(t120909, NM(122), t120912, SITE(82356)); t120912; });
for (Walk t120913(({ Arr* t120914 = array(1); spread(t120914, get(self, NM(1495), SITE(82357))); Value{t120914}; })); t120913.next();) { Value q2_55556 = t120913.now();
if (truthy(({ const bool t120917 = !truthy(get(q2_55556, NM(860), SITE(82358))); !t120917 ? Value(t120917) : get(({ const Value t120915 = get(q2_55556, NM(942), SITE(82359)); ({ const Value t120916[] = {dt_55555}; invoke(t120915, NM(494), SITE(82360), t120916, uint32_t(1)); }); }), NM(860), SITE(82361)); }))) {
(void)({ const bool t120918 = true; set(q2_55556, NM(860), Value(t120918), SITE(82362)); t120918; });
}
}
(void)({ const Value t120921 = ({ const Value t120919 = get(self, NM(1495), SITE(82363)); ({ const Value t120920[] = {Value(function(w8650, "", 1, {}, 2))}; invoke(t120919, NM(52), SITE(82364), t120920, uint32_t(1)); }); }); set(self, NM(1495), t120921, SITE(82365)); t120921; });
for (Walk t120922(get(self, NM(183), SITE(82366))); t120922.next();) { Value a2_55558 = t120922.now();
{
if (less(get(a2_55558, NM(635), SITE(82367)), Value(0.0), 0)) {
(void)({ const double t120923 = 0.0; set(a2_55558, NM(635), Value(t120923), SITE(82368)); t120923; });
}
(void)({ const Value t120924 = a2_55558; const Value t120926 = get(t120924, NM(122), SITE(82369)); const Value t120927 = add(t120926, dt_55555); set(t120924, NM(122), t120927, SITE(82370)); t120927; });
if (truthy(({ const Value t120930 = ({ const Value t120928 = get(a2_55558, NM(946), SITE(82371)); !truthy(t120928) ? t120928 : Value(!truthy(get(a2_55558, NM(2835), SITE(82372)))); }); !truthy(t120930) ? t120930 : ({ Value t120929 = G.FOWL_917; element(t120929, get(a2_55558, NM(946), SITE(82373))); }); }))) {
{
double v_55559 = (less(dt_55555, Value(0.0), 1) ? (num(({ const Value t120931[] = {Value(({ Value t120935 = ({ const Value t120932 = get(a2_55558, NM(635), SITE(82374)); truthy(t120932) ? t120932 : Value(0.0); }); (num(t120935) - num(({ const Value t120934 = ({ const Value t120933 = get(a2_55558, NM(2846), SITE(82375)); !t120933.none() ? t120933 : get(a2_55558, NM(635), SITE(82376)); }); !t120934.none() ? t120934 : Value(0.0); }))); }))}; call(G.abs7_1164, undefined, t120931, uint32_t(1)); })) / num(dt_55555)) : 0.0);
(void)({ const Value t120939 = ({ const Value t120936[] = {({ Value t120938 = ({ const Value t120937 = get(a2_55558, NM(581), SITE(82377)); truthy(t120937) ? t120937 : Value(0.0); }); add(t120938, Value(((v_55559 > 0.4) ? (num(dt_55555) / 0.15) : ((-num(dt_55555)) / 0.4)))); })}; call(G.clamp6_1168, undefined, t120936, uint32_t(1)); }); set(a2_55558, NM(581), t120939, SITE(82378)); t120939; });
if (truthy(get(a2_55558, NM(581), SITE(82379)))) {
{
(void)({ const Value t120944 = ({ Value t120943 = ({ const Value t120940 = get(a2_55558, NM(820), SITE(82380)); truthy(t120940) ? t120940 : Value(0.0); }); add(t120943, Value(({ double t120942 = (num(dt_55555) * G.TAU19_1167); (t120942 * num(get(({ Value t120941 = G.FOWL_917; element(t120941, get(a2_55558, NM(946), SITE(82381))); }), NM(2466), SITE(82382)))); }))); }); set(a2_55558, NM(820), t120944, SITE(82383)); t120944; });
(void)({ const double t120945 = ((v_55559 > 0.4) ? 1.0 : 0.0); set(a2_55558, NM(131), Value(t120945), SITE(82384)); t120945; });
}
}
}
}
(void)({ const Value t120947 = ({ const Value t120946 = get(a2_55558, NM(635), SITE(82385)); truthy(t120946) ? t120946 : Value(0.0); }); set(a2_55558, NM(2846), t120947, SITE(82386)); t120947; });
if (truthy(({ const Value t120948 = get(a2_55558, NM(957), SITE(82387)); !truthy(t120948) ? t120948 : Value(!truthy(get(a2_55558, NM(470), SITE(82388)))); }))) {
(void)({ const Value t120949 = self; ({ const Value t120950[] = {a2_55558, dt_55555}; invoke(t120949, NM(2467), SITE(82389), t120950, uint32_t(2)); }); });
}
}
}
(void)({ const Value t120953 = ({ const Value t120951 = get(self, NM(183), SITE(82390)); ({ const Value t120952[] = {Value(function(w8651, "", 1, {}, 2))}; invoke(t120951, NM(52), SITE(82391), t120952, uint32_t(1)); }); }); set(self, NM(183), t120953, SITE(82392)); t120953; });
if (((less(get(self, NM(122), SITE(82393)), Value(420.0), 1) && !truthy(get(get(self, NM(890), SITE(82394)), NM(419), SITE(82395)))) && !truthy(get(get(self, NM(890), SITE(82396)), NM(94), SITE(82397))))) {
(void)({ const Value t120954 = Value(array()); set(self, NM(1495), t120954, SITE(82398)); t120954; });
}
return Value(less(lengthOf(get(self, NM(1495), SITE(82399)), SITE(82400)), Value(0.0), 1));
}
// function 37868
Value w8700(const Call& c) { (void)c;     Value q2_55718 = c[0]; 
return element(get(q2_55718, NM(182), SITE(82964)), 1.0);
}
// at14 38018
Value f8729(Value q2_55858, Box* x_55828, Value x12_55818, Box* z_55829, Value z1_55819) { Globals& G = *now_; 
return ({ Value t121803 = x_55828->v; add(t121803, Value(({ double t121802 = (num(x12_55818) - num(x_55828->v)); (t121802 * num(({ const Value t121799[] = {Value(({ double t121801 = (num(q2_55858) - num(z_55829->v)); (t121801 / ({ const double t121800 = (num(z1_55819) - num(z_55829->v)); truthy(t121800) ? t121800 : 0.000001; })); }))}; call(G.clamp6_1168, undefined, t121799, uint32_t(1)); }))); }))); });
}
// wheel2 38180
Value w8761(const Call& c) { (void)c;     Value P14_55938 = c[0]; Value t_55939 = c[1]; Value x_55940 = c[2]; Value r_55941 = c[3]; Value t121976 = c[4]; if (t121976.undef()) t121976 = TX(436); Value col_55942 = t121976; 
(void)({ const Value t121977 = P14_55938; ({ const Value t121978[] = {x_55940, r_55941, r_55941, ({ const Value t121979[] = {col_55942}; call(t_55939, undefined, t121979, uint32_t(1)); })}; invoke(t121977, NM(231), SITE(83358), t121978, uint32_t(4)); }); });
(void)({ const Value t121980 = P14_55938; ({ const Value t121981[] = {x_55940, r_55941, Value((num(r_55941) * 0.55)), ({ const Value t121982[] = {TX(81)}; call(t_55939, undefined, t121982, uint32_t(1)); }), Value(false)}; invoke(t121980, NM(231), SITE(83359), t121981, uint32_t(5)); }); });
return undefined;
}
// dart 38242
Value w8769(const Call& c) { Globals& G = *now_; (void)c;     Value K_56007 = c[0]; Value a2_56008 = c[1]; Value x_56009 = c[2]; Value y_56010 = c[3]; Value m3_56011 = c[4]; Value t_56012 = c[5]; Value line8_56013 = c[6]; 
Value P14_56014 = ({ const Value t122083[] = {K_56007, a2_56008, x_56009, y_56010, m3_56011, line8_56013}; call(G.pen2_1186, undefined, t122083, uint32_t(6)); });
(void)({ const Value t122084 = P14_56014; ({ const Value t122085[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t122086[] = {TX(6796)}; call(t_56012, undefined, t122086, uint32_t(1)); })}; invoke(t122084, NM(278), SITE(83403), t122085, uint32_t(2)); }); });
(void)({ const Value t122087 = P14_56014; ({ const Value t122088[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122089[] = {TX(6797)}; call(t_56012, undefined, t122089, uint32_t(1)); }), Value(0.01)}; invoke(t122087, NM(48), SITE(83404), t122088, uint32_t(3)); }); });
return undefined;
}
// lounger 38296
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value K_56096 = c[0]; Value a2_56097 = c[1]; Value x_56098 = c[2]; Value y_56099 = c[3]; Value m3_56100 = c[4]; Value t_56101 = c[5]; Value line8_56102 = c[6]; 
Value P14_56103 = ({ const Value t122181[] = {K_56096, a2_56097, x_56098, y_56099, m3_56100, line8_56102}; call(G.pen2_1186, undefined, t122181, uint32_t(6)); }); Value q2_56104 = ({ const Value t122182[] = {({ const Value t122183 = get(a2_56097, NM(149), SITE(83443)); truthy(t122183) ? t122183 : TX(412); })}; call(t_56101, undefined, t122182, uint32_t(1)); });
(void)({ const Value t122184 = P14_56103; ({ const Value t122185[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_56104, Value(0.06)}; invoke(t122184, NM(48), SITE(83444), t122185, uint32_t(3)); }); });
(void)({ const Value t122186 = P14_56103; ({ const Value t122187[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_56104}; invoke(t122186, NM(48), SITE(83445), t122187, uint32_t(2)); }); });
(void)({ const Value t122188 = P14_56103; ({ const Value t122189[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_56104}; invoke(t122188, NM(48), SITE(83446), t122189, uint32_t(2)); }); });
return undefined;
}
// function 38645
Value w8829(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_56470 = c.fn->held_()[0];  const Value t122841 = listOf(c[0]); Value k2_56486 = element(t122841, 0.0); 
Value K2_56487 = element(G.KIND7_1190, k2_56486);
return Value((((!truthy(({ const Value t122842 = get(self, NM(1271), SITE(83867)); ({ const Value t122843[] = {k2_56486}; invoke(t122842, NM(277), SITE(83868), t122843, uint32_t(1)); }); })) && (truthy(get(K2_56487, NM(989), SITE(83873))) ? (({ Value t122844 = get(st4_56470, NM(203), SITE(83869)); less(t122844, Value((equal(k2_56486, TX(6823)) ? 1.1 : 0.35)), 0); }) && less(get(st4_56470, NM(103), SITE(83870)), Value(0.1), 0)) : (less(get(st4_56470, NM(203), SITE(83871)), Value(0.5), 0) && less(get(st4_56470, NM(103), SITE(83872)), Value(0.3), 0)))) && ((!equal(k2_56486, TX(1825)) || less(get(st4_56470, NM(280), SITE(83874)), Value(0.25), 1)) || (less(get(st4_56470, NM(1359), SITE(83875)), Value(0.3), 0) && less(get(st4_56470, NM(1359), SITE(83876)), Value(0.05), 1)))) && ((!equal(k2_56486, TX(6500)) && !equal(k2_56486, TX(6824))) || less(get(st4_56470, NM(1359), SITE(83877)), Value(0.55), 1))));
}
// biplane 38859
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56530 = c[0]; Value x_56531 = c[1]; Value y_56532 = c[2]; Value m3_56533 = c[3]; Value d_56534 = c[4]; Value o_56535 = c[5]; 
double k_56536 = Jmax(num(m3_56533), 0.8);
(void)({ const Value t123053 = c2_56530; invoke(t123053, NM(31), SITE(84031), nullptr, uint32_t(0)); });
(void)({ const Value t123054 = c2_56530; ({ const Value t123055[] = {x_56531, y_56532}; invoke(t123054, NM(180), SITE(84032), t123055, uint32_t(2)); }); });
(void)({ const Value t123056 = c2_56530; ({ const Value t123057[] = {Value((num(d_56534) * k_56536)), Value(k_56536)}; invoke(t123056, NM(155), SITE(84033), t123057, uint32_t(2)); }); });
(void)({ const Value t123058 = get(o_56535, NM(239), SITE(84034)); set(c2_56530, NM(158), t123058, SITE(84035)); t123058; });
(void)({ const double t123059 = (0.7 / k_56536); set(c2_56530, NM(162), Value(t123059), SITE(84036)); t123059; });
(void)({ const Value t123060 = get(o_56535, NM(239), SITE(84037)); set(c2_56530, NM(25), t123060, SITE(84038)); t123060; });
(void)({ const Value t123061 = c2_56530; invoke(t123061, NM(159), SITE(84039), nullptr, uint32_t(0)); });
(void)({ const Value t123062 = c2_56530; ({ const Value t123063[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU20_1192)}; invoke(t123062, NM(175), SITE(84040), t123063, uint32_t(5)); }); });
(void)({ const Value t123064 = c2_56530; invoke(t123064, NM(161), SITE(84041), nullptr, uint32_t(0)); });
(void)({ const Value t123065 = c2_56530; invoke(t123065, NM(159), SITE(84042), nullptr, uint32_t(0)); });
(void)({ const Value t123066 = c2_56530; ({ const Value t123067[] = {Value(1.9), Value(0.5)}; invoke(t123066, NM(166), SITE(84043), t123067, uint32_t(2)); }); });
(void)({ const Value t123068 = c2_56530; ({ const Value t123069[] = {Value(1.5), Value(1.5)}; invoke(t123068, NM(165), SITE(84044), t123069, uint32_t(2)); }); });
(void)({ const Value t123070 = c2_56530; ({ const Value t123071[] = {Value(1.0), Value(0.5)}; invoke(t123070, NM(165), SITE(84045), t123071, uint32_t(2)); }); });
(void)({ const Value t123072 = c2_56530; invoke(t123072, NM(163), SITE(84046), nullptr, uint32_t(0)); });
(void)({ const Value t123075 = ({ const Value t123073 = o_56535; ({ const Value t123074[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t123073, NM(173), SITE(84047), t123074, uint32_t(1)); }); }); set(c2_56530, NM(25), t123075, SITE(84048)); t123075; });
(void)({ const Value t123076 = c2_56530; invoke(t123076, NM(159), SITE(84049), nullptr, uint32_t(0)); });
(void)({ const Value t123077 = c2_56530; ({ const Value t123078[] = {Value(2.9), Value((-0.5))}; invoke(t123077, NM(166), SITE(84050), t123078, uint32_t(2)); }); });
(void)({ const Value t123079 = c2_56530; ({ const Value t123080[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t123079, NM(212), SITE(84051), t123080, uint32_t(4)); }); });
(void)({ const Value t123081 = c2_56530; ({ const Value t123082[] = {Value(0.5), Value(0.6)}; invoke(t123081, NM(165), SITE(84052), t123082, uint32_t(2)); }); });
(void)({ const Value t123083 = c2_56530; ({ const Value t123084[] = {Value((-3.5)), Value(0.1)}; invoke(t123083, NM(165), SITE(84053), t123084, uint32_t(2)); }); });
(void)({ const Value t123085 = c2_56530; ({ const Value t123086[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t123085, NM(212), SITE(84054), t123086, uint32_t(4)); }); });
(void)({ const Value t123087 = c2_56530; ({ const Value t123088[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t123087, NM(212), SITE(84055), t123088, uint32_t(4)); }); });
(void)({ const Value t123089 = c2_56530; ({ const Value t123090[] = {Value((-0.7)), Value((-0.5))}; invoke(t123089, NM(165), SITE(84056), t123090, uint32_t(2)); }); });
(void)({ const Value t123091 = c2_56530; ({ const Value t123092[] = {Value((-0.4)), Value((-0.35))}; invoke(t123091, NM(165), SITE(84057), t123092, uint32_t(2)); }); });
(void)({ const Value t123093 = c2_56530; ({ const Value t123094[] = {Value(0.1), Value((-0.5))}; invoke(t123093, NM(165), SITE(84058), t123094, uint32_t(2)); }); });
(void)({ const Value t123095 = c2_56530; invoke(t123095, NM(164), SITE(84059), nullptr, uint32_t(0)); });
(void)({ const Value t123096 = c2_56530; invoke(t123096, NM(161), SITE(84060), nullptr, uint32_t(0)); });
(void)({ const Value t123097 = c2_56530; invoke(t123097, NM(163), SITE(84061), nullptr, uint32_t(0)); });
(void)({ const Value t123098 = c2_56530; invoke(t123098, NM(159), SITE(84062), nullptr, uint32_t(0)); });
(void)({ const Value t123099 = c2_56530; ({ const Value t123100[] = {Value(0.9), Value((-1.6))}; invoke(t123099, NM(166), SITE(84063), t123100, uint32_t(2)); }); });
(void)({ const Value t123101 = c2_56530; ({ const Value t123102[] = {Value(0.8), Value(0.5)}; invoke(t123101, NM(165), SITE(84064), t123102, uint32_t(2)); }); });
(void)({ const Value t123103 = c2_56530; ({ const Value t123104[] = {Value(2.0), Value((-1.6))}; invoke(t123103, NM(166), SITE(84065), t123104, uint32_t(2)); }); });
(void)({ const Value t123105 = c2_56530; ({ const Value t123106[] = {Value(1.7), Value(0.5)}; invoke(t123105, NM(165), SITE(84066), t123106, uint32_t(2)); }); });
(void)({ const Value t123107 = c2_56530; ({ const Value t123108[] = {Value(2.0), Value((-1.6))}; invoke(t123107, NM(166), SITE(84067), t123108, uint32_t(2)); }); });
(void)({ const Value t123109 = c2_56530; ({ const Value t123110[] = {Value(0.8), Value(0.5)}; invoke(t123109, NM(165), SITE(84068), t123110, uint32_t(2)); }); });
(void)({ const Value t123111 = c2_56530; invoke(t123111, NM(163), SITE(84069), nullptr, uint32_t(0)); });
(void)({ const Value t123112 = c2_56530; ({ const Value t123113[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t123112, NM(44), SITE(84070), t123113, uint32_t(4)); }); });
(void)({ const Value t123114 = c2_56530; ({ const Value t123115[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t123114, NM(44), SITE(84071), t123115, uint32_t(4)); }); });
(void)({ const Value t123116 = get(o_56535, NM(239), SITE(84072)); set(c2_56530, NM(25), t123116, SITE(84073)); t123116; });
(void)({ const Value t123117 = c2_56530; invoke(t123117, NM(159), SITE(84074), nullptr, uint32_t(0)); });
(void)({ const Value t123118 = c2_56530; ({ const Value t123119[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU20_1192)}; invoke(t123118, NM(175), SITE(84075), t123119, uint32_t(5)); }); });
(void)({ const Value t123120 = c2_56530; invoke(t123120, NM(161), SITE(84076), nullptr, uint32_t(0)); });
(void)({ const double t123121 = 0.5; set(c2_56530, NM(45), Value(t123121), SITE(84077)); t123121; });
(void)({ const Value t123122 = c2_56530; invoke(t123122, NM(159), SITE(84078), nullptr, uint32_t(0)); });
(void)({ const Value t123123 = c2_56530; ({ const Value t123124[] = {Value(3.15), Value((-1.1))}; invoke(t123123, NM(166), SITE(84079), t123124, uint32_t(2)); }); });
(void)({ const Value t123125 = c2_56530; ({ const Value t123126[] = {Value(3.15), Value(1.1)}; invoke(t123125, NM(165), SITE(84080), t123126, uint32_t(2)); }); });
(void)({ const Value t123127 = c2_56530; invoke(t123127, NM(163), SITE(84081), nullptr, uint32_t(0)); });
(void)({ const double t123128 = 1.0; set(c2_56530, NM(45), Value(t123128), SITE(84082)); t123128; });
(void)({ const Value t123129 = c2_56530; invoke(t123129, NM(38), SITE(84083), nullptr, uint32_t(0)); });
return undefined;
}
// begin 39780
Value w8861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_56636 = c[0]; 
Value w_56637 = get(self, NM(4), SITE(84276)); Value e_56639 = made(SHAPE(1484), {get(self, NM(203), SITE(84277)), ({ const Value t123401 = get(self, NM(120), SITE(84278)); truthy(t123401) ? t123401 : made(SHAPE(1485), {Value(0.0)}); }), get(self, NM(333), SITE(84279))}); Value l_56640 = ({ const Value t123403 = ({ Value t123402 = get(get(w_56637, NM(78), SITE(84280)), NM(2729), SITE(84281)); element(t123402, get(p_56636, NM(376), SITE(84282))); }); ({ const Value t123404[] = {Value(function(w8863, "", 1, {e_56639}, 2))}; invoke(t123403, NM(52), SITE(84283), t123404, uint32_t(1)); }); }); Value sum5_56641 = ({ const Value t123405 = l_56640; ({ const Value t123406[] = {Value(function(w8864, "", 2, {}, 2)), Value(0.0)}; invoke(t123405, NM(498), SITE(84284), t123406, uint32_t(2)); }); });
if (!truthy(sum5_56641)) {
return null;
}
double r_56642 = (num(f8862(0.0, MISSING, w_56637, p_56636)) * num(sum5_56641)); Value k_56643 = element(({ const Value t123407 = l_56640; ({ const Value t123408[] = {Value((-1.0))}; invoke(t123407, NM(53), SITE(84285), t123408, uint32_t(1)); }); }), 0.0);
for (Walk t123409(l_56640); t123409.next();) { Value q2_56654 = t123409.now();
if (((r_56642 = ({ double t123410 = r_56642; (t123410 - num(element(q2_56654, 1.0))); })) < 0.0)) {
{
(void)(k_56643 = element(q2_56654, 0.0));
break;
}
}
}
Value K_56644 = ({ const Value t123412 = ({ Value t123411 = G.KIND8_1217; element(t123411, k_56643); }); truthy(t123412) ? t123412 : get(G.KIND8_1217, NM(2856), SITE(84286)); }); double n3_56645 = double(i32(num(({ Value t123415 = element(get(K_56644, NM(115), SITE(84287)), 0.0); add(t123415, Value(({ Value t123414 = f8862(1.0, MISSING, w_56637, p_56636); (num(t123414) * (({ Value t123413 = element(get(K_56644, NM(115), SITE(84288)), 1.0); (num(t123413) - num(element(get(K_56644, NM(115), SITE(84289)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_56646 = (less(f8862(2.0, MISSING, w_56637, p_56636), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_56647 = ({ Obj* t123416 = object(9); copyInto(t123416, p_56636); t123416->put(NM(135), k_56643); t123416->put(NM(988), K_56644); t123416->put(NM(115), Value(n3_56645)); t123416->put(NM(100), Value(from3_56646)); t123416->put(NM(122), Value(0.0)); t123416->put(NM(1999), Value(0.0)); t123416->put(NM(1998), Value(false)); t123416->put(NM(183), Value(array())); Value{t123416}; }); double wide4_56648 = Jmin(20.0, (n3_56645 * num(get(K_56644, NM(303), SITE(84290)))));
(void)({ const double t123417 = ((wide4_56648 / 2.0) + 2.0); set(g_56647, NM(345), Value(t123417), SITE(84291)); t123417; });
{ double j_56655 = 0.0;
for (; (j_56655 < n3_56645); (j_56655 = (j_56655 + 1.0))) {
{
Value small11_56656 = ({ const Value t123420 = ({ const Value t123419 = get(K_56644, NM(834), SITE(84292)); !truthy(t123419) ? t123419 : Value((n3_56645 > 2.0)); }); !truthy(t123420) ? t123420 : Value(((j_56655 == 1.0) || (j_56655 == 4.0))); }); double z0_56657 = ((from3_56646 > 0.0) ? (39.5 + (5.0 * num(f8862(3.0, j_56655, w_56637, p_56636)))) : (26.0 - (1.6 * num(f8862(3.0, j_56655, w_56637, p_56636))))); double post2_56658 = ((Jmod(j_56655, 5.0) == 4.0) ? z0_56657 : (28.6 + (6.6 * Jmod(num(({ double t123421 = (j_56655 * 0.618); add(Value(t123421), f8862(4.0, MISSING, w_56637, p_56636)); })), 1.0)))); double out10_56659 = (41.5 + (6.0 * num(f8862(5.0, j_56655, w_56637, p_56636)))); Value base10_56660 = (truthy(small11_56656) ? get(K_56644, NM(834), SITE(84293)) : k_56643);
(void)({ const Value t123422 = get(g_56647, NM(183), SITE(84294)); ({ const Value t123423[] = {made(SHAPE(1486), {Value(j_56655), base10_56660, ({ Value t123426 = ({ Value t123424 = get(p_56636, NM(77), SITE(84295)); add(t123424, Value(((((j_56655 + 0.5) / n3_56645) - 0.5) * wide4_56648))); }); add(t123426, Value((({ double t123425 = (num(f8862(6.0, j_56655, w_56637, p_56636)) - 0.5); (t123425 * num(get(K_56644, NM(303), SITE(84296)))); }) * 0.6))); }), Value(z0_56657), Value(post2_56658), Value(out10_56659), Value((less(f8862(7.0, j_56655, w_56637, p_56636), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f8862(8.0, j_56655, w_56637, p_56636)))), Value((1.0 + (5.5 * num(f8862(9.0, j_56655, w_56637, p_56636))))), Value(({ double t123428 = ({ double t123427 = (3.0 + ((11.0 * j_56655) / n3_56645)); (t123427 + (2.0 * num(f8862(10.0, j_56655, w_56637, p_56636)))); }); (t123428 * num(get(K_56644, NM(760), SITE(84297)))); })), f8862(11.0, j_56655, w_56637, p_56636), Value((0.92 + (0.14 * num(f8862(12.0, j_56655, w_56637, p_56636))))), f8862(13.0, MISSING, w_56637, p_56636), Value(0.0), TX(6678), Value(0.0)})}; invoke(t123422, NM(2), SITE(84298), t123423, uint32_t(1)); }); });
}
} }
if (truthy(get(K_56644, NM(638), SITE(84299)))) {
(void)({ const Value t123430 = made(SHAPE(1487), {Value((({ Value t123429 = get(p_56636, NM(77), SITE(84300)); (num(t123429) - num(get(g_56647, NM(345), SITE(84301)))); }) - 0.5)), Value(((from3_56646 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_56636, NM(115), SITE(84302))}); set(g_56647, NM(1659), t123430, SITE(84303)); t123430; });
}
return g_56647;
}
// constructor 40065
Value w8883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t123675 = Value(array()); set(self, NM(270), t123675, SITE(84572)); t123675; });
return self;
}
// blur 40912
Value w8899(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56818 = c[0]; Value n3_56819 = c[1]; Value r_56820 = c[2]; 
if (less(r_56820, Value(1.0), 0)) {
return a2_56818;
}
Value b_56821 = ({ const Value t123755[] = {n3_56819}; construct(global(NM(510), SITE(84610)), t123755, uint32_t(1)); }); double w_56822 = ((2.0 * num(r_56820)) + 1.0);
{ double p_56823 = 0.0;
for (; (p_56823 < 3.0); (p_56823 = (p_56823 + 1.0))) {
{
Value s2_56824 = Value(0.0);
{ double i_56825 = (-num(r_56820));
for (; less(Value(i_56825), r_56820, 2); (i_56825 = (i_56825 + 1.0))) {
(void)(s2_56824 = ({ Value t123759 = s2_56824; add(t123759, element(a2_56818, ({ const Value t123758[] = {Value(i_56825), Value(0.0), Value((num(n3_56819) - 1.0))}; call(G.clamp7_1234, undefined, t123758, uint32_t(3)); }))); }));
} }
{ double i_56826 = 0.0;
for (; less(Value(i_56826), n3_56819, 0); (i_56826 = (i_56826 + 1.0))) {
{
(void)({ double t123762 = i_56826; ({ const double t123761 = (num(s2_56824) / w_56822); put(b_56821, Value(t123762), Value(t123761)); t123761; }); });
(void)(s2_56824 = ({ Value t123765 = s2_56824; add(t123765, Value(({ Value t123764 = element(a2_56818, ({ double t123763 = (num(n3_56819) - 1.0); Jmin(t123763, num(add(add(Value(i_56826), r_56820), Value(1.0)))); })); (num(t123764) - num(element(a2_56818, Jmax(0.0, (i_56826 - num(r_56820)))))); }))); }));
}
} }
(void)({ const Value t123766 = a2_56818; ({ const Value t123767[] = {b_56821}; invoke(t123766, NM(179), SITE(84611), t123767, uint32_t(1)); }); });
}
} }
return a2_56818;
}
// closePath 44549
Value w8956(const Call& c) { (void)c;   const Value p_57078 = c.fn->held_()[0];   
(void)({ const Value t124300 = p_57078; invoke(t124300, NM(164), SITE(84857), nullptr, uint32_t(0)); });
return undefined;
}
// pick3 46240
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value l_57254 = c[0]; Value u_57255 = c[1]; 
return element(l_57254, ({ const Value t124641[] = {Value((num(lengthOf(l_57254, SITE(85069))) - 1.0)), Value(double(i32((num(u_57255) * num(lengthOf(l_57254, SITE(85070))))) | i32(0.0)))}; call(G.min9_1346, undefined, t124641, uint32_t(2)); }));
}
// soft_ 46263
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value x_57276 = c[0]; Value a2_57277 = c[1]; Value b_57278 = c[2]; 
(void)(x_57276 = ({ const Value t124667[] = {Value(({ double t124668 = (num(x_57276) - num(a2_57277)); (t124668 / (num(b_57278) - num(a2_57277))); })), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t124667, uint32_t(3)); }));
return Value(({ double t124670 = ({ Value t124669 = x_57276; (num(t124669) * num(x_57276)); }); (t124670 * (3.0 - (2.0 * num(x_57276)))); }));
}
// lights3 46413
Value f9143(Value a2_57441, Value b_57442, double m3_57443, Value N8_57399) { 
return ({ const Value t125031 = get(N8_57399, NM(72), SITE(85318)); ({ const Value t125032[] = {Value(function(w9144, "", 1, {a2_57441, Value(m3_57443), b_57442}, 2))}; invoke(t125031, NM(55), SITE(85319), t125032, uint32_t(1)); }); });
}
// function 47124
Value w9226(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57992 = c.fn->held_()[0]; const Value ph_57989 = c.fn->held_()[1]; const Value C5_57993 = c.fn->held_()[2]; const Value P14_57991 = c.fn->held_()[3]; const double turn5_57994 = num(c.fn->held_()[4]); const Value W8_57987 = c.fn->held_()[5];  Value x_57996 = c[0]; Value y_57997 = c[1]; 
Value m3_57998 = ({ const Value t125917[] = {add(Value((num(x_57996) * 0.4)), s2_57992), Value(({ double t125918 = (num(y_57997) * 0.4); (t125918 + (num(ph_57989) * 0.01)); }))}; call(G.fb_1378, undefined, t125917, uint32_t(2)); }); Value f3_57999 = ({ const Value t125919[] = {Value((num(x_57996) * 1.3)), add(Value((num(y_57997) * 1.3)), s2_57992)}; call(G.fb_1378, undefined, t125919, uint32_t(2)); }); Value f22_58000 = ({ const Value t125920[] = {Value((num(x_57996) * 3.2)), add(Value((num(y_57997) * 3.2)), s2_57992)}; call(G.fb_1378, undefined, t125920, uint32_t(2)); });
Value X_58001 = add(x_57996, Value((0.03 * num(m3_57998)))); Value Y_58002 = add(y_57997, Value((0.015 * num(f3_57999))));
for (Walk t125921(C5_57993); t125921.next();) { const Value t125922 = listOf(t125921.now()); Value cx_58006 = element(t125922, 0.0); Value cy_58007 = element(t125922, 1.0); Value k_58008 = element(t125922, 2.0);
{
double dx_58009 = (num(X_58001) - num(cx_58006)); double dy_58010 = ((num(Y_58002) - num(cy_58007)) * 1.1); double d2_58011 = (((dx_58009 * dx_58009) + (dy_58010 * dy_58010)) / (((num(P14_57991) * num(P14_57991)) * 0.1) * num(k_58008)));
if ((d2_58011 < 6.0)) {
{
double a2_58012 = (((-turn5_57994) * num(k_58008)) * std::exp((-d2_58011))); double ca_58013 = std::cos(a2_58012); double sa_58014 = std::sin(a2_58012);
(void)(X_58001 = Value((num(add(cx_58006, Value((dx_58009 * ca_58013)))) - (dy_58010 * sa_58014))));
(void)(Y_58002 = add(cy_58007, Value((((dx_58009 * sa_58014) + (dy_58010 * ca_58013)) / 1.1))));
}
}
}
}
Value e_58003 = ({ const Value t125923[] = {Value(({ double t125924 = Jmin(num(x_57996), (num(W8_57987) - num(x_57996))); (t125924 / (num(W8_57987) * 0.2)); }))}; call(G.clamp4_222, undefined, t125923, uint32_t(1)); }); double d_58004 = ({ double t125927 = ({ double t125926 = (({ double t125925 = (0.54 + (0.05 * num(m3_57998))); (t125925 - num(Y_58002)); }) * 5.0); (t125926 + (0.35 * num(f3_57999))); }); (t125927 + (0.2 * num(f22_58000))); }); double b_58005 = ({ double t125928 = (0.2 + (0.08 * num(m3_57998))); (t125928 + (0.03 * num(f3_57999))); });
(void)(G.A_1380 = Value(({ double t125935 = ({ double t125933 = ({ Value t125931 = ({ const Value t125929[] = {Value(d_58004), Value((-0.1)), Value(0.6)}; call(G.ease_225, undefined, t125929, uint32_t(3)); }); (num(t125931) * num(({ const Value t125930[] = {y_57997, Value((b_58005 - 0.07)), Value((b_58005 + 0.09))}; call(G.ease_225, undefined, t125930, uint32_t(3)); }))); }); (t125933 * num(({ const Value t125932[] = {e_58003}; call(G.S5_1369, undefined, t125932, uint32_t(1)); }))); }); (t125935 * num(({ const Value t125934[] = {Value((0.95 + (0.5 * num(m3_57998))))}; call(G.clamp4_222, undefined, t125934, uint32_t(1)); }))); })));
(void)(G.H2_1381 = Value(({ double t125939 = ({ double t125937 = (0.1 * num(({ const Value t125936[] = {Value(d_58004), Value(0.0), Value(1.6)}; call(G.ease_225, undefined, t125936, uint32_t(3)); }))); (t125937 + (0.02 * num(f3_57999))); }); (t125939 + (0.012 * num(({ const Value t125938[] = {Value((num(x_57996) * 0.8)), Value((num(y_57997) * 0.8))}; call(G.wo_1379, undefined, t125938, uint32_t(2)); })))); })));
(void)(G.O_1382 = ({ const Value t125940[] = {Value(({ double t125942 = (0.62 - (1.0 * (num(y_57997) - 0.2))); (t125942 + (0.22 * num(({ const Value t125941[] = {Value(d_58004), Value(0.5), Value(2.4)}; call(G.ease_225, undefined, t125941, uint32_t(3)); })))); }))}; call(G.clamp4_222, undefined, t125940, uint32_t(1)); }));
return undefined;
}
// function 47210
Value w9236(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_58127 = c.fn->held_()[0]; const Value s2_58125 = c.fn->held_()[1]; const Value ph_58123 = c.fn->held_()[2]; const Value s22_58126 = c.fn->held_()[3]; const Value W8_58121 = c.fn->held_()[4];  Value x_58128 = c[0]; Value y_58129 = c[1]; 
double X_58130 = (num(x_58128) - (num(lean5_58127) * (num(y_58129) - 0.5))); Value m3_58131 = ({ const Value t126064[] = {add(Value((X_58130 * 0.55)), s2_58125), Value(({ double t126065 = (num(y_58129) * 0.8); (t126065 + (num(ph_58123) * 0.05)); }))}; call(G.fb_1378, undefined, t126064, uint32_t(2)); }); Value f3_58132 = ({ const Value t126066[] = {add(Value((X_58130 * 1.6)), s22_58126), Value(({ double t126067 = (num(y_58129) * 2.6); (t126067 + (num(ph_58123) * 0.08)); }))}; call(G.fb_1378, undefined, t126066, uint32_t(2)); }); Value g_58133 = ({ const Value t126068[] = {add(Value((X_58130 * 4.2)), s2_58125), Value((num(y_58129) * 5.5))}; call(G.fb_1378, undefined, t126068, uint32_t(2)); }); double u_58134 = (((num(x_58128) / num(W8_58121)) - 0.5) * 2.0); double v_58135 = ((num(y_58129) - 0.48) * 2.0);
(void)(G.A_1380 = ({ const Value t126069[] = {Value(({ double t126071 = ({ double t126070 = (((0.62 - ((0.62 * u_58134) * u_58134)) - ((0.95 * v_58135) * v_58135)) + (1.05 * num(m3_58131))); (t126070 + (0.55 * num(f3_58132))); }); (t126071 + (0.22 * num(g_58133))); })), Value(0.16), Value(0.95)}; call(G.ease_225, undefined, t126069, uint32_t(3)); }));
(void)(G.H2_1381 = Value(({ double t126072 = (0.1 * num(m3_58131)); (t126072 + (0.05 * num(f3_58132))); })));
(void)(G.O_1382 = Value(((0.42 - (0.25 * v_58135)) + (0.3 * num(f3_58132)))));
return undefined;
}
// function 47306
Value w9252(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58272 = c.fn->held_()[0]; const double ca_58270 = num(c.fn->held_()[1]); const double sa_58271 = num(c.fn->held_()[2]); const Value s1_58273 = c.fn->held_()[3]; const Value ph_58267 = c.fn->held_()[4];  Value U2_58274 = c[0]; Value Z6_58275 = c[1]; Value lod_58276 = c[2]; 
double b_58277 = (0.5 * num(({ const Value t126222[] = {add(Value((num(U2_58274) * 0.05)), s0_58272), Value((num(Z6_58275) * 0.05))}; call(G.fb_1378, undefined, t126222, uint32_t(2)); }))); double x_58278 = ({ double t126223 = (num(U2_58274) * ca_58270); (t126223 + (num(Z6_58275) * sa_58271)); }); double y_58279 = (({ double t126224 = ((-num(U2_58274)) * sa_58271); (t126224 + (num(Z6_58275) * ca_58270)); }) + b_58277); Value m3_58280 = ({ const Value t126225[] = {add(Value((x_58278 * 0.05)), s0_58272), ({ Value t126226 = add(Value((y_58279 * 0.15)), s1_58273); add(t126226, Value((num(ph_58267) * 0.003))); })}; call(G.fb_1378, undefined, t126225, uint32_t(2)); }); Value n3_58281 = ({ const Value t126227[] = {add(Value((x_58278 * 0.07)), s1_58273), Value((y_58279 * 0.62))}; call(G.fb_1378, undefined, t126227, uint32_t(2)); }); Value f3_58282 = ({ const Value t126228[] = {Value((x_58278 * 0.16)), add(Value((y_58279 * 1.9)), s0_58272)}; call(G.fb_1378, undefined, t126228, uint32_t(2)); });
(void)(G.A_1380 = ({ const Value t126229[] = {Value(({ double t126231 = (0.46 + (0.75 * num(m3_58280))); (t126231 + (({ double t126230 = (0.42 * num(n3_58281)); (t126230 + (0.26 * num(f3_58282))); }) * num(lod_58276))); }))}; call(G.clamp4_222, undefined, t126229, uint32_t(1)); }));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.25 * (1.0 - num(G.A_1380)))));
return undefined;
}
// side2 47871
Value w9271(const Call& c) { Globals& G = *now_; (void)c;     Value v_58361 = c[0]; Value most_58362 = c[1]; 
(void)(v_58361 = Value(Jmin(num(v_58361), num(most_58362))));
for (Walk t126325(G.SIDES_1431); t126325.next();) { Value q2_58363 = t126325.now();
if (less(q2_58363, v_58361, 3)) {
return q2_58363;
}
}
return Value(640.0);
}
// function 48683
Value w9311(const Call& c) { (void)c;     Value e_58551 = c[0]; 
return Value(less(element(e_58551, 1.0), Value(0.0), 1));
}
// low9 48819
Value w9319(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G16_58589 = num(c.fn->held_()[0]);  Value j_58593 = c[0]; 
Value v_58594 = ({ const Value t127216 = get(self, NM(2897), SITE(86410)); ({ const Value t127217[] = {j_58593}; invoke(t127216, NM(176), SITE(86411), t127217, uint32_t(1)); }); });
if (({ Value t127218 = v_58594; equal(t127218, ({ 0.0; undefined; })); })) {
{
(void)(v_58594 = Value(1000000000.0));
{ double q2_58595 = (-3000.0);
for (; (q2_58595 <= 3000.0); (void)(q2_58595 = (q2_58595 + 150.0))) {
(void)(v_58594 = Value(({ Value t127223 = v_58594; Jmin(num(t127223), num(({ const Value t127220 = get(self, NM(119), SITE(86412)); ({ const Value t127221[] = {Value(({ double t127222 = (num(j_58593) * G16_58589); (t127222 + q2_58595); }))}; invoke(t127220, NM(40), SITE(86413), t127221, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2897), SITE(86414)), NM(177), SITE(86415)), Value(300.0), 1)) {
(void)({ const Value t127224 = get(self, NM(2897), SITE(86416)); invoke(t127224, NM(178), SITE(86417), nullptr, uint32_t(0)); });
}
(void)({ const Value t127225 = get(self, NM(2897), SITE(86418)); ({ const Value t127226[] = {j_58593, v_58594}; invoke(t127225, NM(179), SITE(86419), t127226, uint32_t(2)); }); });
}
}
return v_58594;
}
// function 50645
Value w9465(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_59532 = c.fn->held_()[0]; const Value q2_59567 = c.fn->held_()[1];   
return ({ const Value t129976 = get(self, NM(1041), SITE(88745)); ({ const Value t129977[] = {K_59532, q2_59567}; invoke(t129976, NM(2938), SITE(88746), t129977, uint32_t(2)); }); });
}
// engineSize 51335
Value w9527(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60187 = c[0]; 
Value i_60188 = ({ const Value t130976[] = {place9_60187}; call(G.engineOf_90, undefined, t130976, uint32_t(1)); }); const Value t130978 = listOf(({ const Value t130977 = element(G.ENGINES_1512, i_60188); truthy(t130977) ? t130977 : listed({Value(4.0), TX(1621)}); })); Value n3_60189 = element(t130978, 0.0); Value k_60190 = element(t130978, 1.0); Value across2_60191 = element(t130978, 2.0); Value bank7_60192 = ((equal(k_60190, TX(1622)) || equal(k_60190, TX(1623))) ? Value((num(n3_60189) / 2.0)) : n3_60189);
return (truthy(({ const Value t130979 = across2_60191; !truthy(t130979) ? t130979 : Value(equal(k_60190, TX(1621))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_60190, TX(1641)) ? listed({Value((0.26 + (0.13 * num(n3_60189)))), Value(0.46)}) : (equal(k_60190, TX(1623)) ? listed({Value((0.3 + (0.12 * num(bank7_60192)))), Value(0.4)}) : (equal(k_60190, TX(16)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_60190, TX(1622)) ? listed({Value((truthy(across2_60191) ? 0.5 : (0.26 + (0.115 * num(bank7_60192))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_60192)))), Value(0.6)}))))));
}
// hoist 51477
Value w9534(const Call& c) { Globals& G = *now_; (void)c;     Value p_60211 = c[0]; Value t131050 = c[1]; if (t131050.undef()) t131050 = Value(object()); Value s2_60212 = t131050; 
Value a2_60213 = ({ const Value t131051 = get(s2_60212, NM(999), SITE(89558)); truthy(t131051) ? t131051 : Value(0.0); }); Value L3_60214 = ({ const Value t131052 = get(s2_60212, NM(924), SITE(89559)); !t131052.none() ? t131052 : Value(1.05); }); Value e_60215 = listed({Value(((-num(add(L3_60214, Value(0.2)))) * std::cos(num(a2_60213)))), Value((1.42 + (num(add(L3_60214, Value(0.2))) * std::sin(num(a2_60213)))))}); Value Y_60216 = TX(4072);
(void)({ const Value t131053 = p_60211; ({ const Value t131054[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t131053, NM(315), SITE(89560), t131054, uint32_t(3)); }); });
(void)({ const Value t131055 = p_60211; ({ const Value t131056[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_60216, Value(0.07)}; invoke(t131055, NM(255), SITE(89561), t131056, uint32_t(3)); }); });
(void)({ const Value t131057 = p_60211; ({ const Value t131058[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_60216, Value(0.075)}; invoke(t131057, NM(255), SITE(89562), t131058, uint32_t(3)); }); });
(void)({ const Value t131059 = p_60211; ({ const Value t131060[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_60216, Value(0.04)}; invoke(t131059, NM(255), SITE(89563), t131060, uint32_t(3)); }); });
for (Walk t131061(listed({Value((-1.27)), Value(0.2)})); t131061.next();) { Value q2_60218 = t131061.now();
(void)({ const Value t131062 = p_60211; ({ const Value t131063[] = {q2_60218, Value(0.045), Value(0.045), TX(210)}; invoke(t131062, NM(112), SITE(89564), t131063, uint32_t(4)); }); });
}
Value m3_60217 = listed({Value(((-0.62) * std::cos(num(a2_60213)))), Value(((1.42 + (0.62 * std::sin(num(a2_60213)))) - 0.04))});
(void)({ const Value t131064 = p_60211; ({ const Value t131065[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t131066[] = {Value(0.06), element(m3_60217, 0.0), Value(0.62)}; call(G.mix6_1490, undefined, t131066, uint32_t(3)); }), ({ const Value t131067[] = {Value(0.62), element(m3_60217, 1.0), Value(0.62)}; call(G.mix6_1490, undefined, t131067, uint32_t(3)); })})}), TX(4121), Value(0.075)}; invoke(t131064, NM(255), SITE(89565), t131065, uint32_t(3)); }); });
(void)({ const Value t131068 = p_60211; ({ const Value t131069[] = {listed({listed({({ const Value t131070[] = {Value(0.06), element(m3_60217, 0.0), Value(0.55)}; call(G.mix6_1490, undefined, t131070, uint32_t(3)); }), ({ const Value t131071[] = {Value(0.62), element(m3_60217, 1.0), Value(0.55)}; call(G.mix6_1490, undefined, t131071, uint32_t(3)); })}), m3_60217}), TX(7008), Value(0.032)}; invoke(t131068, NM(255), SITE(89566), t131069, uint32_t(3)); }); });
(void)({ const Value t131072 = p_60211; ({ const Value t131073[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_60213)))), Value((1.42 + (0.62 * std::sin(num(a2_60213)))))})}), Y_60216, Value(0.085)}; invoke(t131072, NM(255), SITE(89567), t131073, uint32_t(3)); }); });
(void)({ const Value t131074 = p_60211; ({ const Value t131075[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_60213)))), Value((1.42 + (0.6 * std::sin(num(a2_60213)))))}), e_60215}), TX(7009), Value(0.06)}; invoke(t131074, NM(255), SITE(89568), t131075, uint32_t(3)); }); });
(void)({ const Value t131076 = p_60211; ({ const Value t131077[] = {Value(0.0), Value(1.42), Value(0.035), TX(1636)}; invoke(t131076, NM(112), SITE(89569), t131077, uint32_t(4)); }); });
if (({ Value t131078 = get(s2_60212, NM(880), SITE(89570)); !equal(t131078, ({ 0.0; undefined; })); })) {
(void)({ const Value t131079 = p_60211; ({ const Value t131080[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_60212, NM(880), SITE(89571))))))})}), G.STEEL3_1497, Value(0.022)}; invoke(t131079, NM(255), SITE(89572), t131080, uint32_t(3)); }); });
}
return e_60215;
}
// box4 51727
Value w9562(const Call& c) { Globals& G = *now_; (void)c;     Value p_60317 = c[0]; Value t_60318 = c[1]; Value t131467 = c[2]; if (t131467.undef()) t131467 = Value(object()); Value s2_60319 = t131467; 
(void)({ const Value t131468 = p_60317; ({ const Value t131469[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t131470 = p_60317; ({ const Value t131471[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(7080)}), listed({Value(1.0), G.CARD_1501})}; invoke(t131470, NM(236), SITE(89776), t131471, uint32_t(6)); }); })}; invoke(t131468, NM(126), SITE(89777), t131469, uint32_t(5)); }); });
(void)({ const Value t131472 = p_60317; ({ const Value t131473[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1501, Value(0.018)}; invoke(t131472, NM(183), SITE(89778), t131473, uint32_t(3)); }); });
(void)({ const Value t131474 = p_60317; ({ const Value t131475[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1501, Value(0.018)}; invoke(t131474, NM(183), SITE(89779), t131475, uint32_t(3)); }); });
(void)({ const Value t131476 = p_60317; ({ const Value t131477[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(7081), Value(0.0)}; invoke(t131476, NM(126), SITE(89780), t131477, uint32_t(6)); }); });
Value l_60320 = ({ const Value t131478 = t_60318; ({ const Value t131479[] = {TX(488)}; invoke(t131478, NM(20), SITE(89781), t131479, uint32_t(1)); }); });
(void)({ const Value t131480 = l_60320; ({ const Value t131481[] = {Value(function(w9563, "", 2, {p_60317, l_60320}, 2))}; invoke(t131480, NM(21), SITE(89782), t131481, uint32_t(1)); }); });
return undefined;
}
// function 52288
Value w9649(const Call& c) { (void)c;     Value n3_60566 = c[0]; 
return made(SHAPE(79), {Value((2.44 + (num(n3_60566) * 0.228))), Value(1.02)});
}
// function 53564
Value w9699(const Call& c) { (void)c;     Value r_60869 = c[0]; 
return element(r_60869, 0.0);
}
// S6 53934
Value w9711(const Call& c) { (void)c;     Value u_60904 = c[0]; 
return Value(({ double t132630 = (num(u_60904) * num(u_60904)); (t132630 * (3.0 - (2.0 * num(u_60904)))); }));
}
// wake3 59281
Value w9808(const Call& c) { Globals& G = *now_; (void)c;     Value K_61401 = c[0]; Value P14_61402 = c[1]; Value a2_61403 = c[2]; Value len2_61404 = c[3]; 
return ({ const Value t133689 = P14_61402; ({ const Value t133690[] = {listed({listed({listed({a2_61403, Value(0.1)}), listed({Value((num(a2_61403) - num(len2_61404))), Value((-0.2))})}), listed({listed({Value((num(a2_61403) - (num(len2_61404) * 0.1))), Value((-0.35))}), listed({Value((num(a2_61403) - (num(len2_61404) * 0.8))), Value((-0.6))})})}), ({ const Value t133691 = K_61401; ({ const Value t133692[] = {({ const Value t133693 = K_61401; ({ const Value t133694[] = {get(get(K_61401, NM(171), SITE(91173)), NM(48), SITE(91174)), G.WHITE2_393, Value((0.5 * num(get(get(K_61401, NM(171), SITE(91175)), NM(263), SITE(91176)))))}; invoke(t133693, NM(234), SITE(91177), t133694, uint32_t(3)); }); }), Value(0.4)}; invoke(t133691, NM(233), SITE(91178), t133692, uint32_t(2)); }); }), Value(0.9)}; invoke(t133689, NM(246), SITE(91179), t133690, uint32_t(3)); }); });
}
// icefall 59715
Value w9843(const Call& c) { Globals& G = *now_; (void)c;     Value K_61697 = c[0]; Value i_61698 = c[1]; Value T4_61699 = c[2]; 
Value g_61700 = ({ const Value t134464 = K_61697; ({ const Value t134465[] = {Value(0.34), get(T4_61699, NM(235), SITE(91612))}; invoke(t134464, NM(30), SITE(91613), t134465, uint32_t(2)); }); }); Value P14_61701 = f126(K_61697, T4_61699, made(SHAPE(1274), {g_61700, Value((less(({ const Value t134466 = T4_61699; ({ const Value t134467[] = {Value(1.0)}; invoke(t134466, NM(126), SITE(91614), t134467, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t134468 = K_61697; needObject(t134468); Value c2_61702 = get(t134468, NM(128), SITE(91615)); Value css12_61703 = get(t134468, NM(233), SITE(91616)); Value mixc16_61704 = get(t134468, NM(234), SITE(91617)); Value L3_61705 = get(t134468, NM(171), SITE(91618)); double w_61706 = 330.0; double h4_61707 = 190.0; Value ice_61708 = ({ const Value t134469 = L3_61705; ({ const Value t134470[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t134469, NM(267), SITE(91619), t134470, uint32_t(1)); }); }); Value snow2_61709 = ({ const Value t134471[] = {({ const Value t134472 = K_61697; ({ const Value t134473[] = {get(i_61698, NM(108), SITE(91620)), ({ const Value t134474 = K_61697; ({ const Value t134475[] = {({ const Value t134476 = L3_61705; ({ const Value t134477[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t134476, NM(267), SITE(91621), t134477, uint32_t(1)); }); }), Value(1.0)}; invoke(t134474, NM(281), SITE(91622), t134475, uint32_t(2)); }); })}; invoke(t134472, NM(284), SITE(91623), t134473, uint32_t(2)); }); })}; call(css12_61703, undefined, t134471, uint32_t(1)); }); Value firn_61710 = listed({listed({Value((-250.0)), Value((h4_61707 - 60.0))}), listed({Value((-196.0)), Value((h4_61707 + 40.0))}), listed({Value((-150.0)), Value((h4_61707 + 66.0))}), listed({Value((-104.0)), Value((h4_61707 + 118.0))}), listed({Value((-64.0)), Value((h4_61707 + 128.0))}), listed({Value((-22.0)), Value((h4_61707 + 172.0))}), listed({Value(16.0), Value((h4_61707 + 146.0))}), listed({Value(58.0), Value((h4_61707 + 134.0))}), listed({Value(104.0), Value((h4_61707 + 92.0))}), listed({Value(160.0), Value((h4_61707 + 70.0))}), listed({Value(214.0), Value((h4_61707 + 22.0))}), listed({Value(250.0), Value((h4_61707 - 60.0))})});
(void)({ const Value t134478 = P14_61701; ({ const Value t134479[] = {firn_61710, snow2_61709}; invoke(t134478, NM(245), SITE(91624), t134479, uint32_t(2)); }); });
(void)({ const Value t134480 = P14_61701; ({ const Value t134481[] = {listed({listed({Value((-22.0)), Value((h4_61707 + 172.0))}), listed({Value(16.0), Value((h4_61707 + 146.0))}), listed({Value(58.0), Value((h4_61707 + 134.0))}), listed({Value(104.0), Value((h4_61707 + 92.0))}), listed({Value(160.0), Value((h4_61707 + 70.0))}), listed({Value(214.0), Value((h4_61707 + 22.0))}), listed({Value(250.0), Value((h4_61707 - 60.0))}), listed({Value(60.0), Value((h4_61707 - 40.0))}), listed({Value(34.0), Value((h4_61707 + 60.0))}), listed({Value((-4.0)), Value((h4_61707 + 108.0))})}), Value(0.1)}; invoke(t134480, NM(250), SITE(91625), t134481, uint32_t(2)); }); });
for (Walk t134482(listed({Value((-1.0)), Value(1.0)})); t134482.next();) { Value d_61713 = t134482.now();
{
Value at14_61714 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_61707 + 4.0))}), listed({Value(150.0), Value(((h4_61707 + 46.0) + (30.0 * num(({ const Value t134483 = T4_61699; ({ const Value t134484[] = {Value(3.0), d_61713}; invoke(t134483, NM(126), SITE(91626), t134484, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_61707 + 14.0))}), listed({Value(236.0), Value((h4_61707 + (34.0 * num(({ const Value t134485 = T4_61699; ({ const Value t134486[] = {Value(4.0), d_61713}; invoke(t134485, NM(126), SITE(91627), t134486, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_61707 * 0.74))}), listed({Value(360.0), Value((h4_61707 * 0.56))}), listed({Value(430.0), Value((h4_61707 * 0.3))}), listed({Value(520.0), Value((h4_61707 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_61715 = Value(array());
(void)({ const Value t134487 = at14_61714; ({ const Value t134488[] = {Value(function(w9844, "", 2, {at14_61714, l_61715, d_61713, i_61698}, 2))}; invoke(t134487, NM(21), SITE(91628), t134488, uint32_t(1)); }); });
(void)({ const Value t134489 = P14_61701; ({ const Value t134490[] = {l_61715, ({ const Value t134491 = K_61697; ({ const Value t134492[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t134491, NM(281), SITE(91629), t134492, uint32_t(2)); }); })}; invoke(t134489, NM(245), SITE(91630), t134490, uint32_t(2)); }); });
Value top2_61716 = ({ const Value t134493 = l_61715; ({ const Value t134494[] = {Value(14.0), Value(34.0)}; invoke(t134493, NM(211), SITE(91631), t134494, uint32_t(2)); }); });
(void)({ const Value t134495 = P14_61701; ({ const Value t134496[] = {({ Arr* t134497 = array(4); spread(t134497, ({ const Value t134498 = top2_61716; ({ const Value t134499[] = {Value(function(w9845, "", 1, {}, 2))}; invoke(t134498, NM(16), SITE(91632), t134499, uint32_t(1)); }); })); t134497->push(listed({Value((num(d_61713) * 470.0)), Value((-30.0))})); t134497->push(listed({Value((num(d_61713) * (less(d_61713, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t134497->push(listed({Value((num(d_61713) * 176.0)), Value(100.0)})); Value{t134497}; }), Value(0.13)}; invoke(t134495, NM(250), SITE(91633), t134496, uint32_t(2)); }); });
Value cap4_61717 = ({ const Value t134500 = l_61715; ({ const Value t134501[] = {Value(16.0), Value(48.0)}; invoke(t134500, NM(211), SITE(91634), t134501, uint32_t(2)); }); }); double deep4_61718 = (12.0 + (52.0 * num(get(K_61697, NM(332), SITE(91635)))));
(void)({ const Value t134502 = P14_61701; ({ const Value t134503[] = {({ Arr* t134504 = array(2); spread(t134504, cap4_61717); spread(t134504, ({ const Value t134507 = ({ const Value t134506 = ({ const Value t134505 = cap4_61717; invoke(t134505, NM(211), SITE(91636), nullptr, uint32_t(0)); }); invoke(t134506, NM(201), SITE(91637), nullptr, uint32_t(0)); }); ({ const Value t134508[] = {Value(function(w9846, "", 2, {d_61713, i_61698, Value(deep4_61718), Value(h4_61707)}, 2))}; invoke(t134507, NM(16), SITE(91638), t134508, uint32_t(1)); }); })); Value{t134504}; }), snow2_61709, Value(false)}; invoke(t134502, NM(245), SITE(91639), t134503, uint32_t(3)); }); });
Value v_61719 = Value(array()); Value s__61720 = Value(array());
{ double e_61733 = 0.0;
for (; (e_61733 < 16.0); (e_61733 = (e_61733 + 1.0))) {
{
double x_61734 = (130.0 + (330.0 * num(({ const Value t134510[] = {get(i_61698, NM(106), SITE(91640)), Value(e_61733), add(d_61713, Value(3.0))}; call(G.hash_226, undefined, t134510, uint32_t(3)); })))); double y_61735 = ({ Value t134513 = ({ const Value t134511[] = {Value((h4_61707 * 0.95)), Value(26.0), Value(((x_61734 - 130.0) / 370.0))}; call(G.mix3_223, undefined, t134511, uint32_t(3)); }); (num(t134513) * (0.4 + (0.55 * num(({ const Value t134512[] = {get(i_61698, NM(106), SITE(91641)), Value(e_61733), add(d_61713, Value(4.0))}; call(G.hash_226, undefined, t134512, uint32_t(3)); }))))); });
(void)({ const Value t134514 = v_61719; ({ const Value t134515[] = {listed({listed({Value((num(d_61713) * x_61734)), Value(y_61735)}), listed({Value((num(d_61713) * (x_61734 + 7.0))), Value((y_61735 - 22.0))})})}; invoke(t134514, NM(2), SITE(91642), t134515, uint32_t(1)); }); });
if ((e_61733 < 11.0)) {
(void)({ const Value t134516 = s__61720; ({ const Value t134517[] = {listed({Value((num(d_61713) * x_61734)), Value(y_61735)})}; invoke(t134516, NM(2), SITE(91643), t134517, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t134518 = P14_61701; ({ const Value t134519[] = {v_61719, ({ const Value t134520[] = {G.BLACK2_395, Value(0.3)}; call(css12_61703, undefined, t134520, uint32_t(2)); }), Value(0.8)}; invoke(t134518, NM(246), SITE(91644), t134519, uint32_t(3)); }); });
for (Walk t134521(s__61720); t134521.next();) { const Value t134522 = listOf(t134521.now()); Value x_61736 = element(t134522, 0.0); Value y_61737 = element(t134522, 1.0);
{
double k_61738 = ({ double t134524 = (0.7 + (0.9 * num(({ const Value t134523[] = {get(i_61698, NM(106), SITE(91645)), Value(double(i32(num(x_61736)) | i32(0.0)))}; call(G.hash_226, undefined, t134523, uint32_t(2)); })))); (t134524 * (1.0 + (0.8 * num(get(K_61697, NM(332), SITE(91646)))))); });
(void)({ const Value t134525 = P14_61701; ({ const Value t134526[] = {listed({listed({Value((num(x_61736) - ((num(d_61713) * 15.0) * k_61738))), add(y_61737, Value((11.0 * k_61738)))}), listed({Value((num(x_61736) - ((num(d_61713) * 2.0) * k_61738))), add(y_61737, Value((9.0 * k_61738)))}), listed({add(x_61736, Value(((num(d_61713) * 13.0) * k_61738))), Value((num(y_61737) - (3.0 * k_61738)))}), listed({add(x_61736, Value(((num(d_61713) * 7.0) * k_61738))), Value((num(y_61737) - (3.5 * k_61738)))}), listed({Value((num(x_61736) - ((num(d_61713) * 4.0) * k_61738))), add(y_61737, Value((4.0 * k_61738)))})}), snow2_61709, Value(false)}; invoke(t134525, NM(245), SITE(91647), t134526, uint32_t(3)); }); });
}
}
}
}
Value I2_61711 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_61707 + 6.0))}), listed({Value((-96.0)), Value((h4_61707 + 20.0))}), listed({Value((-50.0)), Value((h4_61707 + 31.0))}), listed({Value(10.0), Value((h4_61707 + 27.0))}), listed({Value(64.0), Value((h4_61707 + 33.0))}), listed({Value(104.0), Value((h4_61707 + 18.0))}), listed({Value(130.0), Value((h4_61707 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t134527 = P14_61701; ({ const Value t134528[] = {I2_61711}; invoke(t134527, NM(244), SITE(91648), t134528, uint32_t(1)); }); });
Value G16_61712 = ({ const Value t134529 = c2_61702; ({ const Value t134530[] = {Value(0.0), ({ const Value t134531 = P14_61701; ({ const Value t134532[] = {Value((h4_61707 + 20.0))}; invoke(t134531, NM(241), SITE(91649), t134532, uint32_t(1)); }); }), Value(0.0), ({ const Value t134533 = P14_61701; ({ const Value t134534[] = {Value((-8.0))}; invoke(t134533, NM(241), SITE(91650), t134534, uint32_t(1)); }); })}; invoke(t134529, NM(265), SITE(91651), t134530, uint32_t(4)); }); });
(void)({ const Value t134535 = G16_61712; ({ const Value t134536[] = {Value(0.0), ({ const Value t134537[] = {({ const Value t134538 = K_61697; ({ const Value t134539[] = {({ const Value t134540[] = {ice_61708, ({ const Value t134541 = get(L3_61705, NM(337), SITE(91652)); truthy(t134541) ? t134541 : get(L3_61705, NM(274), SITE(91653)); }), Value(0.28)}; call(mixc16_61704, undefined, t134540, uint32_t(3)); }), Value(0.8)}; invoke(t134538, NM(281), SITE(91654), t134539, uint32_t(2)); }); })}; call(css12_61703, undefined, t134537, uint32_t(1)); })}; invoke(t134535, NM(43), SITE(91655), t134536, uint32_t(2)); }); });
(void)({ const Value t134542 = G16_61712; ({ const Value t134543[] = {Value(0.6), ({ const Value t134544[] = {({ const Value t134545 = K_61697; ({ const Value t134546[] = {({ const Value t134547[] = {({ const Value t134548 = L3_61705; ({ const Value t134549[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t134548, NM(267), SITE(91656), t134549, uint32_t(1)); }); }), get(L3_61705, NM(274), SITE(91657)), Value(0.16)}; call(mixc16_61704, undefined, t134547, uint32_t(3)); }), Value(0.75)}; invoke(t134545, NM(281), SITE(91658), t134546, uint32_t(2)); }); })}; call(css12_61703, undefined, t134544, uint32_t(1)); })}; invoke(t134542, NM(43), SITE(91659), t134543, uint32_t(2)); }); });
(void)({ const Value t134550 = G16_61712; ({ const Value t134551[] = {Value(1.0), ({ const Value t134552[] = {({ const Value t134553 = K_61697; ({ const Value t134554[] = {({ const Value t134555 = L3_61705; ({ const Value t134556[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t134555, NM(267), SITE(91660), t134556, uint32_t(1)); }); }), Value(0.65)}; invoke(t134553, NM(281), SITE(91661), t134554, uint32_t(2)); }); })}; call(css12_61703, undefined, t134552, uint32_t(1)); })}; invoke(t134550, NM(43), SITE(91662), t134551, uint32_t(2)); }); });
(void)({ const Value t134557 = G16_61712; set(c2_61702, NM(25), t134557, SITE(91663)); t134557; });
(void)({ const Value t134558 = c2_61702; invoke(t134558, NM(161), SITE(91664), nullptr, uint32_t(0)); });
(void)({ const Value t134559 = get(P14_61701, NM(239), SITE(91665)); set(c2_61702, NM(158), t134559, SITE(91666)); t134559; });
(void)({ const double t134560 = 0.8; set(c2_61702, NM(162), Value(t134560), SITE(91667)); t134560; });
(void)({ const Value t134561 = c2_61702; invoke(t134561, NM(163), SITE(91668), nullptr, uint32_t(0)); });
{
Value l_61739 = Value(array()); double al_61740 = (1.0 - (0.75 * num(get(K_61697, NM(332), SITE(91669)))));
{ double e_61742 = 0.0;
for (; (e_61742 < 15.0); (e_61742 = (e_61742 + 1.0))) {
{
double b_61743 = (6.0 + (e_61742 * 13.4)); double u_61744 = (b_61743 / h4_61707); double W8_61745 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_61744) * M_PI) * 0.5)))) + 6.0);
{ double q2_61746 = 0.0;
for (; (q2_61746 < 4.0); (q2_61746 = (q2_61746 + 1.0))) {
{
double a2_61747 = ((-W8_61745) + (((2.0 * W8_61745) * ({ double t134565 = (q2_61746 + 0.2); (t134565 + (0.6 * num(({ const Value t134564[] = {get(i_61698, NM(106), SITE(91670)), Value(e_61742), Value(q2_61746)}; call(G.hash_226, undefined, t134564, uint32_t(3)); })))); })) / 4.0)); double s2_61748 = (W8_61745 * 0.2);
(void)({ const Value t134566 = l_61739; ({ const Value t134567[] = {listed({listed({Value((a2_61747 - s2_61748)), Value((b_61743 - 3.0))}), listed({Value(a2_61747), Value(((b_61743 + 3.0) + (3.0 * num(({ const Value t134568[] = {Value(e_61742), Value(q2_61746)}; call(G.hash_226, undefined, t134568, uint32_t(2)); })))))}), listed({Value((a2_61747 + s2_61748)), Value((b_61743 - 2.0))})})}; invoke(t134566, NM(2), SITE(91671), t134567, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t134569 = P14_61701; ({ const Value t134570[] = {l_61739, ({ const Value t134571[] = {({ const Value t134572 = L3_61705; ({ const Value t134573[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t134572, NM(267), SITE(91672), t134573, uint32_t(1)); }); }), Value((0.75 * al_61740))}; call(css12_61703, undefined, t134571, uint32_t(2)); }), Value(0.9)}; invoke(t134569, NM(246), SITE(91673), t134570, uint32_t(3)); }); });
Value m22_61741 = Value(array());
for (Walk t134574(listed({Value((-0.32)), Value(0.3)})); t134574.next();) { Value d_61749 = t134574.now();
(void)({ const Value t134575 = m22_61741; ({ const Value t134576[] = {listed({listed({Value((num(d_61749) * 60.0)), Value((h4_61707 + 20.0))}), listed({Value((num(d_61749) * 150.0)), Value(120.0)}), listed({Value((num(d_61749) * 170.0)), Value(60.0)}), listed({Value((num(d_61749) * 260.0)), Value(4.0)})})}; invoke(t134575, NM(2), SITE(91674), t134576, uint32_t(1)); }); });
}
(void)({ const Value t134577 = P14_61701; ({ const Value t134578[] = {m22_61741, ({ const Value t134579[] = {({ const Value t134580 = L3_61705; ({ const Value t134581[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t134580, NM(267), SITE(91675), t134581, uint32_t(1)); }); }), Value((0.7 * al_61740))}; call(css12_61703, undefined, t134579, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P14_61701, NM(235), SITE(91676))))))}; invoke(t134577, NM(246), SITE(91677), t134578, uint32_t(3)); }); });
}
(void)({ const Value t134582 = P14_61701; ({ const Value t134583[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t134584[] = {({ const Value t134585 = L3_61705; ({ const Value t134586[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t134585, NM(267), SITE(91678), t134586, uint32_t(1)); }); })}; call(css12_61703, undefined, t134584, uint32_t(1)); })}; invoke(t134582, NM(245), SITE(91679), t134583, uint32_t(2)); }); });
(void)({ const Value t134587[] = {K_61697, P14_61701, Value((w_61706 + 60.0)), Value(12.0), add(get(i_61698, NM(106), SITE(91680)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_1778, undefined, t134587, uint32_t(6)); });
(void)({ const Value t134588 = P14_61701; ({ const Value t134589[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t134590[] = {({ const Value t134591[] = {get(L3_61705, NM(274), SITE(91681)), G.WHITE2_393, Value(0.4)}; call(mixc16_61704, undefined, t134591, uint32_t(3)); }), Value(0.8)}; call(css12_61703, undefined, t134590, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P14_61701, NM(235), SITE(91682))))))}; invoke(t134588, NM(246), SITE(91683), t134589, uint32_t(3)); }); });
return undefined;
}
// z 60380
double f9910(double u_62120) { 
return (96.0 + (280.0 * u_62120));
}
// function 60885
Value w9987(const Call& c) { (void)c;   const double y_62441 = num(c.fn->held_()[0]); const Value k_62442 = c.fn->held_()[1];  Value q2_62445 = c[0]; Value e_62446 = c[1]; 
return Value((less(Value(y_62441), element(q2_62445, 0.0), 3) && less(Value(y_62441), element(element(k_62442, add(e_62446, Value(1.0))), 0.0), 2)));
}
// function 61120
Value w10001(const Call& c) { (void)c;     Value e_62470 = c[0]; 
return Value(less(get(e_62470, NM(332), SITE(92802)), Value(0.5), 1));
}
// snowcat 61602
Value w10055(const Call& c) { Globals& G = *now_; (void)c;     Value K_62756 = c[0]; Value q2_62757 = c[1]; Value T4_62758 = c[2]; 
if (!truthy(({ const Value t136929[] = {K_62756}; call(G.snowy3_1858, undefined, t136929, uint32_t(1)); }))) {
return undefined;
}
Value g_62759 = (less(get(get(K_62756, NM(171), SITE(93180)), NM(352), SITE(93181)), Value((-1.0)), 0) ? ({ const Value t136930[] = {K_62756, Value(50.0), Value(2.4), Value((num(({ const Value t136931 = T4_62758; ({ const Value t136932[] = {Value(1.0)}; invoke(t136931, NM(126), SITE(93179), t136932, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136930, uint32_t(4)); }) : made(SHAPE(1611), {Value(0.0), Value(1.0)})); const Value t136936 = listOf(({ const Value t136933 = T4_62758; ({ const Value t136934[] = {({ Value t136935 = get(q2_62757, NM(77), SITE(93182)); add(t136935, get(g_62759, NM(7), SITE(93183))); })}; invoke(t136933, NM(53), SITE(93184), t136934, uint32_t(1)); }); })); Value x_62760 = element(t136936, 0.0); Value y_62761 = element(t136936, 1.0); Value P14_62762 = ({ Value t136938 = ({ Obj* t136937 = object(3); copyInto(t136937, T4_62758); t136937->put(NM(7), x_62760); t136937->put(NM(8), y_62761); Value{t136937}; }); f126(K_62756, t136938, made(SHAPE(183), {get(g_62759, NM(114), SITE(93185))})); });
(void)({ const Value t136939 = P14_62762; ({ const Value t136940[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t136939, NM(245), SITE(93186), t136940, uint32_t(2)); }); });
(void)({ const Value t136941 = P14_62762; ({ const Value t136942[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t136941, NM(82), SITE(93187), t136942, uint32_t(5)); }); });
(void)({ const Value t136943 = P14_62762; ({ const Value t136944[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t136945 = K_62756; ({ const Value t136946[] = {({ const Value t136947 = K_62756; ({ const Value t136948[] = {({ const Value t136949 = get(K_62756, NM(171), SITE(93188)); ({ const Value t136950[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t136949, NM(267), SITE(93189), t136950, uint32_t(1)); }); }), G.WARM4_394, Value((0.4 * num(get(get(K_62756, NM(171), SITE(93190)), NM(203), SITE(93191)))))}; invoke(t136947, NM(234), SITE(93192), t136948, uint32_t(3)); }); })}; invoke(t136945, NM(233), SITE(93193), t136946, uint32_t(1)); }); })}; invoke(t136943, NM(245), SITE(93194), t136944, uint32_t(2)); }); });
(void)({ const Value t136951 = P14_62762; ({ const Value t136952[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P14_62762, NM(235), SITE(93195))))))}; invoke(t136951, NM(246), SITE(93196), t136952, uint32_t(3)); }); });
(void)({ const Value t136953 = P14_62762; ({ const Value t136954[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t136953, NM(245), SITE(93197), t136954, uint32_t(2)); }); });
(void)({ const Value t136955 = P14_62762; ({ const Value t136956[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t136955, NM(82), SITE(93198), t136956, uint32_t(5)); }); });
(void)({ const Value t136957 = P14_62762; ({ const Value t136958[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t136957, NM(257), SITE(93199), t136958, uint32_t(6)); }); });
(void)({ const Value t136959 = P14_62762; ({ const Value t136960[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t136959, NM(259), SITE(93200), t136960, uint32_t(6)); }); });
return undefined;
}
// species 61733
Value w10068(const Call& c) { (void)c;     Value r_62797 = c[0]; 
return (less(r_62797, Value(0.4), 0) ? listed({TX(105), Value(10.0), Value(20.0)}) : (less(r_62797, Value(0.85), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : listed({TX(88), Value(1.2), Value(2.4)})));
}
// truckstop 63195
Value w10179(const Call& c) { Globals& G = *now_; (void)c;     Value K_63379 = c[0]; Value i_63380 = c[1]; Value T4_63381 = c[2]; 
const Value t138717 = T4_63381; needObject(t138717); Value r_63382 = get(t138717, NM(126), SITE(94207)); Value P14_63383 = ({ const Value t138718[] = {K_63379, get(T4_63381, NM(83), SITE(94208)), add(get(T4_63381, NM(8), SITE(94209)), Value(1.0)), get(T4_63381, NM(235), SITE(94210)), get(T4_63381, NM(48), SITE(94211))}; call(G.pen4_1892, undefined, t138718, uint32_t(5)); });
(void)({ const double t138719 = 0.9; set(get(K_63379, NM(128), SITE(94212)), NM(162), Value(t138719), SITE(94213)); t138719; });
(void)({ const Value t138720 = P14_63383; ({ const Value t138721[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t138722 = T4_63381; ({ const Value t138723[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t138722, NM(240), SITE(94214), t138723, uint32_t(1)); }); })}; invoke(t138720, NM(82), SITE(94215), t138721, uint32_t(5)); }); });
(void)({ const Value t138724 = P14_63383; ({ const Value t138725[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t138726 = T4_63381; ({ const Value t138727[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t138726, NM(240), SITE(94216), t138727, uint32_t(1)); }); })}; invoke(t138724, NM(82), SITE(94217), t138725, uint32_t(5)); }); });
{ double e_63384 = 0.0;
for (; (e_63384 < 6.0); (e_63384 = (e_63384 + 1.0))) {
(void)({ const Value t138729 = P14_63383; ({ const Value t138730[] = {Value(((-38.6) + (e_63384 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t138731[] = {K_63379, Value(0.15)}; call(G.pane2_1891, undefined, t138731, uint32_t(2)); })}; invoke(t138729, NM(82), SITE(94218), t138730, uint32_t(5)); }); });
} }
(void)({ const Value t138732 = P14_63383; ({ const Value t138733[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t138734 = T4_63381; ({ const Value t138735[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t138734, NM(240), SITE(94219), t138735, uint32_t(1)); }); })}; invoke(t138732, NM(82), SITE(94220), t138733, uint32_t(5)); }); });
(void)({ const Value t138736 = P14_63383; ({ const Value t138737[] = {({ const Value t138738 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t138739[] = {Value(function(w10180, "", 1, {}, 2))}; invoke(t138738, NM(16), SITE(94221), t138739, uint32_t(1)); }); }), get(T4_63381, NM(48), SITE(94222)), Value(1.2)}; invoke(t138736, NM(246), SITE(94223), t138737, uint32_t(3)); }); });
if (less(get(get(K_63379, NM(171), SITE(94224)), NM(203), SITE(94225)), Value(0.01), 1)) {
{
(void)({ Value t138743 = get(K_63379, NM(128), SITE(94229)); ({ const Value t138742 = ({ const Value t138740 = K_63379; ({ const Value t138741[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_63379, NM(171), SITE(94226)), NM(203), SITE(94227)))))}; invoke(t138740, NM(233), SITE(94228), t138741, uint32_t(2)); }); }); set(t138743, NM(25), t138742, SITE(94230)); t138742; }); });
{ double e_63386 = (-8.0);
for (; (e_63386 < 15.0); (void)(e_63386 = (e_63386 + 4.0))) {
(void)({ const Value t138745 = get(K_63379, NM(128), SITE(94231)); ({ const Value t138746[] = {({ const Value t138747 = P14_63383; ({ const Value t138748[] = {Value(e_63386)}; invoke(t138747, NM(83), SITE(94232), t138748, uint32_t(1)); }); }), ({ const Value t138749 = P14_63383; ({ const Value t138750[] = {Value(5.9)}; invoke(t138749, NM(241), SITE(94233), t138750, uint32_t(1)); }); }), Value((1.6 * num(get(T4_63381, NM(235), SITE(94234))))), Value(1.3)}; invoke(t138745, NM(44), SITE(94235), t138746, uint32_t(4)); }); });
} }
(void)({ const Value t138751[] = {K_63379, ({ const Value t138752 = P14_63383; ({ const Value t138753[] = {Value(3.0)}; invoke(t138752, NM(83), SITE(94236), t138753, uint32_t(1)); }); }), ({ const Value t138754 = P14_63383; ({ const Value t138755[] = {Value(3.0)}; invoke(t138754, NM(241), SITE(94237), t138755, uint32_t(1)); }); }), Value((16.0 * num(get(T4_63381, NM(235), SITE(94238))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_63379, NM(171), SITE(94239)), NM(203), SITE(94240)))))}; call(G.glow_1893, undefined, t138751, uint32_t(6)); });
}
}
(void)({ const Value t138756 = P14_63383; ({ const Value t138757[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T4_63381, NM(48), SITE(94241)), Value(1.1)}; invoke(t138756, NM(246), SITE(94242), t138757, uint32_t(3)); }); });
(void)({ const Value t138758 = P14_63383; ({ const Value t138759[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t138760 = T4_63381; ({ const Value t138761[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t138760, NM(240), SITE(94243), t138761, uint32_t(1)); }); })}; invoke(t138758, NM(82), SITE(94244), t138759, uint32_t(5)); }); });
(void)({ const Value t138762[] = {K_63379, P14_63383, TX(7432), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_1889, NM(332), SITE(94245))}; call(G.neonText_1895, undefined, t138762, uint32_t(7)); });
(void)({ const Value t138763[] = {K_63379, P14_63383, TX(7433), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_1889, NM(896), SITE(94246))}; call(G.neonText_1895, undefined, t138763, uint32_t(7)); });
{ double e_63387 = 0.0;
for (; (e_63387 < 3.0); (e_63387 = (e_63387 + 1.0))) {
if (less(({ const Value t138765[] = {Value((10.0 + e_63387))}; call(r_63382, undefined, t138765, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t138766 = K_63379; ({ const Value t138767[] = {made(SHAPE(1624), {((e_63387 == 1.0) ? TX(7434) : TX(7435)), ({ Value t138768 = add(get(i_63380, NM(77), SITE(94247)), Value(34.0)); add(t138768, Value((e_63387 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(7436), ({ Value t138770 = listed({TX(1963), TX(7437), TX(7438), TX(7439)}); element(t138770, double(i32((num(({ const Value t138769[] = {Value((20.0 + e_63387))}; call(r_63382, undefined, t138769, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_63380, NM(108), SITE(94248))) - 2.0)), Value(function(w10181, "", 1, {K_63379, i_63380}, 2))}; invoke(t138766, NM(1476), SITE(94249), t138767, uint32_t(3)); }); });
}
} }
return undefined;
}
// reservoir 63837
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63766 = c[0]; Value X_63767 = c[1]; 
return Value(({ double t139831 = (520.0 + (300.0 * num(({ const Value t139829[] = {sd_63766, Value(1426.0), Value((num(X_63767) / 2600.0))}; call(G.noise_227, undefined, t139829, uint32_t(3)); })))); (t139831 + (60.0 * num(({ const Value t139830[] = {sd_63766, Value(1427.0), Value((num(X_63767) / 500.0))}; call(G.noise_227, undefined, t139830, uint32_t(3)); })))); }));
}
// trackcamp 65868
Value w10404(const Call& c) { Globals& G = *now_; (void)c;     Value K_64362 = c[0]; Value i_64363 = c[1]; Value T4_64364 = c[2]; 
Value P14_64365 = ({ const Value t140719[] = {K_64362, T4_64364}; call(G.kit3_2042, undefined, t140719, uint32_t(2)); });
(void)({ const Value t140720 = P14_64365; ({ const Value t140721[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t140720, NM(256), SITE(95463), t140721, uint32_t(5)); }); });
(void)({ const Value t140722 = P14_64365; ({ const Value t140723[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t140722, NM(82), SITE(95464), t140723, uint32_t(5)); }); });
(void)({ const Value t140724 = P14_64365; ({ const Value t140725[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_64363, NM(106), SITE(95465)), made(SHAPE(427), {Value(1.0)})}; invoke(t140724, NM(254), SITE(95466), t140725, uint32_t(10)); }); });
(void)({ const Value t140726 = P14_64365; ({ const Value t140727[] = {TX(7747), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t140726, NM(37), SITE(95467), t140727, uint32_t(5)); }); });
{ double e_64366 = 0.0;
for (; (e_64366 < 3.0); (e_64366 = (e_64366 + 1.0))) {
{
Value a2_64367 = ({ Value t140729 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t140729, e_64366); });
(void)({ const Value t140730 = P14_64365; ({ const Value t140731[] = {a2_64367, Value(0.7), Value(11.0), Value(2.7), ({ Value t140732 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t140732, e_64366); })}; invoke(t140730, NM(82), SITE(95468), t140731, uint32_t(5)); }); });
for (Walk t140733(listed({Value(2.0), Value(3.4)})); t140733.next();) { Value b_64368 = t140733.now();
(void)({ const Value t140734 = P14_64365; ({ const Value t140735[] = {add(a2_64367, b_64368), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t140734, NM(231), SITE(95469), t140735, uint32_t(4)); }); });
}
(void)({ const Value t140736 = P14_64365; ({ const Value t140737[] = {listed({listed({a2_64367, Value(3.4)}), listed({Value((num(a2_64367) - 4.6)), Value(2.5)}), listed({Value((num(a2_64367) - 4.6)), Value(2.3)}), listed({a2_64367, Value(3.0)})}), ({ Value t140738 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t140738, e_64366); })}; invoke(t140736, NM(245), SITE(95470), t140737, uint32_t(2)); }); });
(void)({ const Value t140739 = P14_64365; ({ const Value t140740[] = {listed({listed({listed({Value((num(a2_64367) - 4.5)), Value(0.0)}), listed({Value((num(a2_64367) - 4.5)), Value(2.4)})}), listed({listed({add(a2_64367, Value(0.8)), Value(0.0)}), listed({add(a2_64367, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_64367, Value(0.5)), Value(0.02)}), listed({add(a2_64367, Value(1.1)), Value(0.02)})})}), get(P14_64365, NM(239), SITE(95471)), Value(1.2)}; invoke(t140739, NM(246), SITE(95472), t140740, uint32_t(3)); }); });
(void)({ const Value t140741 = P14_64365; ({ const Value t140742[] = {Value((num(a2_64367) - 1.6)), Value(2.6), Value(2.0)}; invoke(t140741, NM(257), SITE(95473), t140742, uint32_t(3)); }); });
}
} }
(void)({ const Value t140743[] = {K_64362, i_64363, Value((num(get(i_64363, NM(108), SITE(95474))) - 1.0)), listed({listed({Value((-12.0)), TX(1284), element(G.PAINT_2052, 4.0)}), listed({Value(37.0), TX(312), TX(7748), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2049, undefined, t140743, uint32_t(4)); });
(void)({ const Value t140744[] = {K_64362, i_64363, Value((num(get(i_64363, NM(108), SITE(95475))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(4), {TX(625), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(4), {TX(625), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(210), {TX(623), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(866), Value((-1.0))})})})}; call(G.people3_2048, undefined, t140744, uint32_t(4)); });
if (truthy(({ const Value t140745[] = {K_64362}; call(G.day6_2043, undefined, t140745, uint32_t(1)); }))) {
{
(void)({ Value t140751 = get(K_64362, NM(128), SITE(95479)); ({ const Value t140750 = ({ const Value t140746 = K_64362; ({ const Value t140747[] = {({ const Value t140748 = get(K_64362, NM(171), SITE(95476)); ({ const Value t140749[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t140748, NM(267), SITE(95477), t140749, uint32_t(1)); }); })}; invoke(t140746, NM(233), SITE(95478), t140747, uint32_t(1)); }); }); set(t140751, NM(25), t140750, SITE(95480)); t140750; }); });
(void)({ const Value t140752 = P14_64365; ({ const Value t140753[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t140752, NM(245), SITE(95481), t140753, uint32_t(2)); }); });
}
}
return undefined;
}
// y 66211
double f10436(double a2_64590) { 
return ((22.0 + (13.0 * std::sin((a2_64590 * 0.09)))) + (6.0 * std::sin((a2_64590 * 0.21))));
}
// haulroad 66899
Value w10497(const Call& c) { Globals& G = *now_; (void)c;     Value K_64972 = c[0]; Value i_64973 = c[1]; Value T4_64974 = c[2]; 
Value P14_64975 = ({ const Value t142534[] = {K_64972, T4_64974, made(SHAPE(183), {Value((less(({ const Value t142535 = T4_64974; ({ const Value t142536[] = {Value(1.0)}; invoke(t142535, NM(126), SITE(96558), t142536, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142534, uint32_t(3)); });
(void)({ const Value t142537 = P14_64975; ({ const Value t142538[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t142539 = K_64972; ({ const Value t142540[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t142539, NM(281), SITE(96559), t142540, uint32_t(2)); }); })}; invoke(t142537, NM(245), SITE(96560), t142538, uint32_t(2)); }); });
(void)({ const Value t142541 = P14_64975; ({ const Value t142542[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t142543 = K_64972; ({ const Value t142544[] = {({ const Value t142545 = get(K_64972, NM(171), SITE(96561)); ({ const Value t142546[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t142545, NM(267), SITE(96562), t142546, uint32_t(1)); }); }), Value(0.6)}; invoke(t142543, NM(233), SITE(96563), t142544, uint32_t(2)); }); }), Value(1.0)}; invoke(t142541, NM(246), SITE(96564), t142542, uint32_t(3)); }); });
{ double e_64976 = 0.0;
for (; (e_64976 < 2.0); (e_64976 = (e_64976 + 1.0))) {
{
double d_64977 = (truthy(e_64976) ? (-1.0) : 1.0); Value x_64978 = ({ const Value t142548[] = {K_64972, Value(250.0), Value(6.0), ({ const Value t142549 = T4_64974; ({ const Value t142550[] = {Value((3.0 + e_64976))}; invoke(t142549, NM(126), SITE(96565), t142550, uint32_t(1)); }); }), Value(d_64977)}; call(G.run_400, undefined, t142548, uint32_t(5)); });
if ((std::fabs(num(x_64978)) > 82.0)) {
continue;
}
double al_64979 = (1.0 - num(({ const Value t142551[] = {Value(std::fabs(num(x_64978))), Value(66.0), Value(82.0)}; call(G.ease_225, undefined, t142551, uint32_t(3)); })));
(void)({ const Value t142552 = get(K_64972, NM(128), SITE(96566)); const Value t142554 = get(t142552, NM(45), SITE(96567)); const double t142555 = (num(t142554) * al_64979); set(t142552, NM(45), Value(t142555), SITE(96568)); t142555; });
(void)({ double t142556 = (4.6 + (num(x_64978) * 0.012)); f2554(P14_64975, x_64978, t142556, d_64977, !truthy(e_64976)); });
(void)({ const Value t142557 = get(K_64972, NM(128), SITE(96569)); const Value t142559 = get(t142557, NM(45), SITE(96570)); const double t142560 = (num(t142559) / ({ const double t142561 = al_64979; truthy(t142561) ? t142561 : 1.0; })); set(t142557, NM(45), Value(t142560), SITE(96571)); t142560; });
}
} }
(void)({ const Value t142562 = P14_64975; ({ const Value t142563[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t142562, NM(82), SITE(96572), t142563, uint32_t(5)); }); });
(void)({ const Value t142564 = P14_64975; ({ const Value t142565[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t142564, NM(257), SITE(96573), t142565, uint32_t(4)); }); });
return undefined;
}
// species 69580
Value w10753(const Call& c) { (void)c;     Value r_66438 = c[0]; 
return (less(r_66438, Value(0.4), 0) ? listed({TX(7539), Value(0.8), Value(2.0)}) : (less(r_66438, Value(0.6), 0) ? listed({TX(7541), Value(0.6), Value(1.4)}) : (less(r_66438, Value(0.74), 0) ? listed({TX(7906), Value(2.2), Value(4.0)}) : (less(r_66438, Value(0.86), 0) ? listed({TX(7540), Value(0.8), Value(1.6)}) : listed({TX(110), Value(0.7), Value(2.6)})))));
}
// goats 70171
Value w10832(const Call& c) { (void)c;     Value c2_66752 = c[0]; Value a2_66753 = c[1]; Value b_66754 = c[2]; Value y_66755 = c[3]; 
{ double i_66756 = 0.0;
for (; (i_66756 < 4.0); (i_66756 = (i_66756 + 1.0))) {
{
Value x_66757 = ({ Value t146656 = add(a2_66753, Value(0.25)); add(t146656, Value((({ double t146655 = ((num(b_66754) - num(a2_66753)) - 0.5); (t146655 * i_66756); }) / 3.0))); }); double d_66758 = (truthy(double(i32(i_66756) & i32(1.0))) ? (-1.0) : 1.0); Value h4_66759 = ({ Value t146657 = add(y_66755, Value(0.3)); add(t146657, Value((0.06 * Jmod(i_66756, 3.0)))); });
(void)({ const Value t146658 = c2_66752; ({ const Value t146659[] = {Value((num(x_66757) - (0.2 * d_66758))), y_66755}; invoke(t146658, NM(166), SITE(98996), t146659, uint32_t(2)); }); });
(void)({ const Value t146660 = c2_66752; ({ const Value t146661[] = {Value((num(x_66757) - (0.2 * d_66758))), Value((num(h4_66759) - 0.06))}; invoke(t146660, NM(165), SITE(98997), t146661, uint32_t(2)); }); });
(void)({ const Value t146662 = c2_66752; ({ const Value t146663[] = {add(x_66757, Value((0.1 * d_66758))), h4_66759}; invoke(t146662, NM(165), SITE(98998), t146663, uint32_t(2)); }); });
(void)({ const Value t146664 = c2_66752; ({ const Value t146665[] = {add(x_66757, Value((0.16 * d_66758))), add(h4_66759, Value(0.22))}; invoke(t146664, NM(165), SITE(98999), t146665, uint32_t(2)); }); });
(void)({ const Value t146666 = c2_66752; ({ const Value t146667[] = {add(x_66757, Value((0.1 * d_66758))), add(h4_66759, Value(0.42))}; invoke(t146666, NM(165), SITE(99000), t146667, uint32_t(2)); }); });
(void)({ const Value t146668 = c2_66752; ({ const Value t146669[] = {add(x_66757, Value((0.2 * d_66758))), add(h4_66759, Value(0.26))}; invoke(t146668, NM(165), SITE(99001), t146669, uint32_t(2)); }); });
(void)({ const Value t146670 = c2_66752; ({ const Value t146671[] = {add(x_66757, Value((0.38 * d_66758))), add(h4_66759, Value(0.14))}; invoke(t146670, NM(165), SITE(99002), t146671, uint32_t(2)); }); });
(void)({ const Value t146672 = c2_66752; ({ const Value t146673[] = {add(x_66757, Value((0.36 * d_66758))), add(h4_66759, Value(0.06))}; invoke(t146672, NM(165), SITE(99003), t146673, uint32_t(2)); }); });
(void)({ const Value t146674 = c2_66752; ({ const Value t146675[] = {add(x_66757, Value((0.24 * d_66758))), add(h4_66759, Value(0.06))}; invoke(t146674, NM(165), SITE(99004), t146675, uint32_t(2)); }); });
(void)({ const Value t146676 = c2_66752; ({ const Value t146677[] = {add(x_66757, Value((0.2 * d_66758))), y_66755}; invoke(t146676, NM(165), SITE(99005), t146677, uint32_t(2)); }); });
(void)({ const Value t146678 = c2_66752; invoke(t146678, NM(164), SITE(99006), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// flamingos 70439
Value w10889(const Call& c) { Globals& G = *now_; (void)c;     Value K_66990 = c[0]; Value q2_66991 = c[1]; Value T4_66992 = c[2]; 
const Value t147021 = K_66990; needObject(t147021); Value c2_66993 = get(t147021, NM(128), SITE(99222)); Value L3_66994 = get(t147021, NM(171), SITE(99223)); Value e_66995 = Value(array());
{ double j_66997 = 0.0;
for (; (j_66997 <= 24.0); (j_66997 = (j_66997 + 1.0))) {
{
double a2_66998 = ({ double t147023 = (j_66997 / 24.0); (t147023 * G.TAU37_2148); }); Value X_66999 = ({ Value t147025 = get(q2_66991, NM(77), SITE(99224)); add(t147025, Value((std::cos(a2_66998) * ({ double t147024 = (21.0 + (3.0 * std::sin(num(add(Value((a2_66998 * 3.0)), get(q2_66991, NM(110), SITE(99225))))))); (t147024 + (2.0 * std::sin(((a2_66998 * 5.0) + (num(get(q2_66991, NM(110), SITE(99226))) * 2.0))))); })))); }); Value z_67000 = ({ Value t147026 = add(get(q2_66991, NM(108), SITE(99227)), Value(1.6)); add(t147026, Value((std::sin(a2_66998) * (4.2 + (0.7 * std::sin(num(add(Value((a2_66998 * 4.0)), get(q2_66991, NM(110), SITE(99228)))))))))); });
(void)({ const Value t147027 = e_66995; ({ const Value t147028[] = {listed({({ const Value t147029 = K_66990; ({ const Value t147030[] = {X_66999, z_67000}; invoke(t147029, NM(296), SITE(99229), t147030, uint32_t(2)); }); }), ({ const Value t147031 = K_66990; ({ const Value t147032[] = {({ const Value t147033 = get(K_66990, NM(78), SITE(99230)); ({ const Value t147034[] = {X_66999, z_67000}; invoke(t147033, NM(53), SITE(99231), t147034, uint32_t(2)); }); }), z_67000}; invoke(t147031, NM(297), SITE(99232), t147032, uint32_t(2)); }); })})}; invoke(t147027, NM(2), SITE(99233), t147028, uint32_t(1)); }); });
}
} }

(void)f10890(({ const Value t147035 = K_66990; ({ const Value t147036[] = {({ const Value t147037 = K_66990; ({ const Value t147038[] = {({ const Value t147039 = K_66990; ({ const Value t147040[] = {get(L3_66994, NM(13), SITE(99234)), get(L3_66994, NM(274), SITE(99235)), Value(0.7)}; invoke(t147039, NM(234), SITE(99236), t147040, uint32_t(3)); }); }), get(L3_66994, NM(78), SITE(99237)), Value(0.3)}; invoke(t147037, NM(234), SITE(99238), t147038, uint32_t(3)); }); }), Value(0.9)}; invoke(t147035, NM(233), SITE(99239), t147036, uint32_t(2)); }); }), c2_66993, e_66995);
(void)({ Value t147042 = ({ const Value t147041[] = {T4_66992, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_2162, undefined, t147041, uint32_t(4)); }); f2609(K_66990, q2_66991, T4_66992, TX(799), t147042, 30.0, made(SHAPE(1721), {Value(1.0), Value(0.1)})); });
return undefined;
}
// brassband 70647
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value K_67151 = c[0]; Value q2_67152 = c[1]; Value T4_67153 = c[2]; 
{ double j_67156 = 0.0;
for (; (j_67156 < 5.0); (j_67156 = (j_67156 + 1.0))) {
(void)({ const Value t147563 = K_67151; ({ const Value t147564[] = {({ Value t147565 = get(q2_67152, NM(77), SITE(99550)); add(t147565, Value((j_67156 * 1.3))); }), get(q2_67152, NM(108), SITE(99551)), ({ Obj* t147566 = object(8); copyInto(t147566, ({ const Value t147567 = K_67151; ({ const Value t147568[] = {({ Value t147569 = get(q2_67152, NM(110), SITE(99552)); add(t147569, Value(j_67156)); })}; invoke(t147567, NM(353), SITE(99553), t147568, uint32_t(1)); }); })); t147566->put(NM(130), TX(7980)); t147566->put(NM(131), TX(7842)); t147566->put(NM(143), Value(1.0)); t147566->put(NM(144), TX(7980)); t147566->put(NM(57), TX(315)); t147566->put(NM(111), Value(({ double t147570 = (num(get(K_67151, NM(123), SITE(99554))) * 3.0); (t147570 + j_67156); }))); t147566->put(NM(114), Value(1.0)); Value{t147566}; })}; invoke(t147563, NM(125), SITE(99555), t147564, uint32_t(3)); }); });
} }
Value P14_67154 = ({ const Value t147571[] = {K_67151, add(get(q2_67152, NM(77), SITE(99556)), Value(6.6)), get(q2_67152, NM(108), SITE(99557)), get(T4_67153, NM(239), SITE(99558))}; call(G.spot_2155, undefined, t147571, uint32_t(4)); }); Value g_67155 = ({ const Value t147572 = K_67151; ({ const Value t147573[] = {({ const Value t147574 = K_67151; ({ const Value t147575[] = {({ const Value t147576 = get(K_67151, NM(171), SITE(99559)); ({ const Value t147577[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t147576, NM(267), SITE(99560), t147577, uint32_t(1)); }); }), get(get(K_67151, NM(171), SITE(99561)), NM(78), SITE(99562)), Value(0.1)}; invoke(t147574, NM(234), SITE(99563), t147575, uint32_t(3)); }); })}; invoke(t147572, NM(233), SITE(99564), t147573, uint32_t(1)); }); });
{ double j_67157 = 0.0;
for (; (j_67157 < 4.0); (j_67157 = (j_67157 + 1.0))) {
{
Value Q2_67158 = ({ const Value t147579[] = {K_67151, ({ Value t147580 = get(q2_67152, NM(77), SITE(99565)); add(t147580, Value((j_67157 * 1.3))); }), get(q2_67152, NM(108), SITE(99566)), get(T4_67153, NM(239), SITE(99567))}; call(G.spot_2155, undefined, t147579, uint32_t(4)); });
(void)({ const Value t147581 = Q2_67158; ({ const Value t147582[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_67155, Value(Jmax(1.6, (0.06 * num(get(Q2_67158, NM(235), SITE(99568))))))}; invoke(t147581, NM(246), SITE(99569), t147582, uint32_t(3)); }); });
(void)({ const Value t147583 = Q2_67158; ({ const Value t147584[] = {Value(0.62), Value(1.43), Value(0.12), g_67155, Value(true)}; invoke(t147583, NM(231), SITE(99570), t147584, uint32_t(5)); }); });
}
} }
(void)({ const Value t147585 = P14_67154; ({ const Value t147586[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t147587 = T4_67153; ({ const Value t147588[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t147587, NM(161), SITE(99571), t147588, uint32_t(1)); }); }), Value(true)}; invoke(t147585, NM(231), SITE(99572), t147586, uint32_t(5)); }); });
(void)({ const Value t147589 = K_67151; ({ const Value t147590[] = {add(get(q2_67152, NM(77), SITE(99573)), Value(6.1)), add(get(q2_67152, NM(108), SITE(99574)), Value(0.1)), ({ Obj* t147591 = object(4); copyInto(t147591, ({ const Value t147592 = K_67151; ({ const Value t147593[] = {add(get(q2_67152, NM(110), SITE(99575)), Value(9.0))}; invoke(t147592, NM(353), SITE(99576), t147593, uint32_t(1)); }); })); t147591->put(NM(130), TX(7980)); t147591->put(NM(131), TX(7842)); t147591->put(NM(111), Value((num(get(K_67151, NM(123), SITE(99577))) * 3.0))); Value{t147591}; })}; invoke(t147589, NM(125), SITE(99578), t147590, uint32_t(3)); }); });
return undefined;
}
// pumpWheel 70877
Value w10945(const Call& c) { Globals& G = *now_; (void)c;     Value K_67287 = c[0]; Value P14_67288 = c[1]; Value mat5_67289 = c[2]; Value x_67290 = c[3]; Value t147973 = c[4]; if (t147973.undef()) t147973 = Value(8.4); Value h4_67291 = t147973; 
Value steel_67292 = ({ const Value t147974[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_67289, undefined, t147974, uint32_t(1)); });
(void)({ const Value t147975 = P14_67288; ({ const Value t147976[] = {listed({listed({listed({Value((num(x_67290) - 1.2)), Value(0.0)}), listed({x_67290, h4_67291})}), listed({listed({add(x_67290, Value(1.2)), Value(0.0)}), listed({x_67290, h4_67291})}), listed({listed({Value((num(x_67290) - 0.85)), Value((num(h4_67291) * 0.3))}), listed({add(x_67290, Value(0.85)), Value((num(h4_67291) * 0.3))})}), listed({listed({Value((num(x_67290) - 0.55)), Value((num(h4_67291) * 0.56))}), listed({add(x_67290, Value(0.55)), Value((num(h4_67291) * 0.56))})}), listed({listed({Value((num(x_67290) - 1.15)), Value(0.1)}), listed({add(x_67290, Value(0.8)), Value((num(h4_67291) * 0.3))})}), listed({listed({add(x_67290, Value(0.85)), Value((num(h4_67291) * 0.3))}), listed({Value((num(x_67290) - 0.55)), Value((num(h4_67291) * 0.56))})})}), steel_67292, Value(Jmax(1.0, (0.11 * num(get(P14_67288, NM(235), SITE(99822))))))}; invoke(t147975, NM(246), SITE(99823), t147976, uint32_t(3)); }); });
(void)({ const Value t147977 = P14_67288; ({ const Value t147978[] = {listed({listed({Value((num(x_67290) - 1.2)), add(h4_67291, Value(0.1))}), listed({Value((num(x_67290) - 3.1)), add(h4_67291, Value(0.8))}), listed({Value((num(x_67290) - 3.1)), Value((num(h4_67291) - 0.5))})}), steel_67292}; invoke(t147977, NM(245), SITE(99824), t147978, uint32_t(2)); }); });
(void)({ const Value t147979[] = {K_67287, P14_67288, x_67290, add(h4_67291, Value(0.1)), Value(1.7), Value(14.0), steel_67292}; call(G.wheel4_2183, undefined, t147979, uint32_t(7)); });
return undefined;
}
// ripple 70915
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value K_67329 = c[0]; Value x_67330 = c[1]; Value y_67331 = c[2]; Value w_67332 = c[3]; Value t148054 = c[4]; if (t148054.undef()) t148054 = Value(3.0); Value n3_67333 = t148054; 
const Value t148055 = K_67329; needObject(t148055); Value c2_67334 = get(t148055, NM(128), SITE(99874));
(void)({ const Value t148058 = ({ const Value t148056 = K_67329; ({ const Value t148057[] = {G.WHITE10_2149, Value((0.35 * (0.3 + (0.7 * num(get(get(K_67329, NM(171), SITE(99875)), NM(263), SITE(99876)))))))}; invoke(t148056, NM(233), SITE(99877), t148057, uint32_t(2)); }); }); set(c2_67334, NM(158), t148058, SITE(99878)); t148058; });
(void)({ const double t148059 = 0.8; set(c2_67334, NM(162), Value(t148059), SITE(99879)); t148059; });
(void)({ const Value t148060 = c2_67334; invoke(t148060, NM(159), SITE(99880), nullptr, uint32_t(0)); });
{ double e_67335 = 0.0;
for (; less(Value(e_67335), n3_67333, 0); (e_67335 = (e_67335 + 1.0))) {
{
Value u_67336 = ({ Value t148062 = get(K_67329, NM(123), SITE(99881)); f58(t148062, 0.3, e_67335, n3_67333, undefined); });
(void)({ const Value t148063 = c2_67334; ({ const Value t148064[] = {Value((num(x_67330) - (num(w_67332) * num(add(Value(0.6), u_67336))))), add(y_67331, Value((num(u_67336) * 3.0)))}; invoke(t148063, NM(166), SITE(99882), t148064, uint32_t(2)); }); });
(void)({ const Value t148065 = c2_67334; ({ const Value t148066[] = {add(x_67330, Value((num(w_67332) * num(add(Value(0.6), u_67336))))), add(y_67331, Value((num(u_67336) * 3.0)))}; invoke(t148065, NM(165), SITE(99883), t148066, uint32_t(2)); }); });
}
} }
(void)({ const Value t148067 = c2_67334; invoke(t148067, NM(163), SITE(99884), nullptr, uint32_t(0)); });
return undefined;
}
// function 71247
Value w10991(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2190 + 0.95));
}
// pots 72494
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68047 = c[0]; 
const Value t150351 = S37_68047; needObject(t150351); Value P14_68048 = get(t150351, NM(633), SITE(101416)); Value mat5_68049 = get(t150351, NM(240), SITE(101417)); Value r_68050 = get(t150351, NM(126), SITE(101418));
{ double e_68056 = 0.0;
for (; (e_68056 < 5.0); (e_68056 = (e_68056 + 1.0))) {
(void)({ double t150355 = ((-1.9) + (e_68056 * 0.84)); f11106(t150355, 0.0, 0.78, ({ Value t150354 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t150354, Jmod(num(({ double t150353 = e_68056; add(Value(t150353), get(S37_68047, NM(110), SITE(101419))); })), 3.0)); }), P14_68048, mat5_68049); });
} }
{ double e_68057 = 0.0;
for (; (e_68057 < 3.0); (e_68057 = (e_68057 + 1.0))) {
(void)({ double t150358 = ((-1.3) + (e_68057 * 0.92)); f11106(t150358, 0.7, 0.62, ({ Value t150357 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t150357, e_68057); }), P14_68048, mat5_68049); });
} }
(void)({ const Value t150359 = S37_68047; ({ const Value t150360[] = {Value(function(w11107, "", 0, {P14_68048, mat5_68049}, 2))}; invoke(t150359, NM(1034), SITE(101420), t150360, uint32_t(1)); }); });
(void)({ const Value t150361[] = {S37_68047, Value(1.3)}; call(G.seller_2218, undefined, t150361, uint32_t(2)); });
(void)({ const Value t150362[] = {S37_68047, listed({Value((-2.7))})}; call(G.buyers_2219, undefined, t150362, uint32_t(2)); });
if (less(({ const Value t150363[] = {Value(4.0)}; call(r_68050, undefined, t150363, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t150364[] = {S37_68047, Value(0.8), ({ const Value t150365 = S37_68047; ({ const Value t150366[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150365, NM(919), SITE(101421), t150366, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150364, uint32_t(3)); });
}
return undefined;
}
// function 72498
Value w11107(const Call& c) { (void)c;   const Value P14_68048 = c.fn->held_()[0]; const Value mat5_68049 = c.fn->held_()[1];   
{ double e_68058 = 0.0;
for (; (e_68058 < 3.0); (e_68058 = (e_68058 + 1.0))) {
(void)({ const Value t150371 = P14_68048; ({ const Value t150372[] = {listed({listed({Value((2.1 + (e_68058 * 0.06))), Value((0.2 * e_68058))}), listed({Value((1.9 + (e_68058 * 0.06))), Value(((0.2 * e_68058) + 0.24))}), listed({Value((2.7 + (e_68058 * 0.06))), Value(((0.2 * e_68058) + 0.24))}), listed({Value((2.5 + (e_68058 * 0.06))), Value((0.2 * e_68058))})}), ({ const Value t150373[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_68049, undefined, t150373, uint32_t(1)); })}; invoke(t150371, NM(245), SITE(101423), t150372, uint32_t(2)); }); });
} }
return undefined;
}
// areca 73087
Value w11180(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151093[] = {Value(4.0), ({ const Value t151094[] = {G.areca_2258}; call(G.mid3_2266, undefined, t151094, uint32_t(1)); })}; call(G.set6_2249, undefined, t151093, uint32_t(2)); });
}
// farmer 73743
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value K_68427 = c[0]; Value X_68428 = c[1]; Value z_68429 = c[2]; Value seed2_68430 = c[3]; Value t151200 = c[4]; if (t151200.undef()) t151200 = Value(object()); Value o_68431 = t151200; 
(void)({ const Value t151201 = K_68427; ({ const Value t151202[] = {X_68428, z_68429, ({ Obj* t151203 = object(2); copyInto(t151203, ({ const Value t151204 = K_68427; ({ const Value t151205[] = {seed2_68430}; invoke(t151204, NM(353), SITE(101873), t151205, uint32_t(1)); }); })); copyInto(t151203, o_68431); Value{t151203}; })}; invoke(t151201, NM(125), SITE(101874), t151202, uint32_t(3)); }); });
const Value t151207 = listOf(({ const Value t151206[] = {K_68427, X_68428, z_68429}; call(G.foot4_2283, undefined, t151206, uint32_t(3)); })); Value x_68432 = element(t151207, 0.0); Value y_68433 = element(t151207, 1.0); Value m3_68434 = element(t151207, 2.0); Value k_68435 = ({ const Value t151208 = get(o_68431, NM(135), SITE(101875)); truthy(t151208) ? t151208 : Value(1.0); }); bool w_68436 = equal(get(o_68431, NM(113), SITE(101876)), TX(625)); bool s2_68437 = equal(get(o_68431, NM(113), SITE(101877)), TX(866));
(void)({ const Value t151209[] = {K_68427, add(x_68432, Value((((num(({ const Value t151210 = get(o_68431, NM(114), SITE(101878)); truthy(t151210) ? t151210 : Value(1.0); })) * (w_68436 ? 0.17 : 0.02)) * num(m3_68434)) * num(k_68435)))), y_68433, Value((num(m3_68434) * num(k_68435))), Value((s2_68437 ? 1.32 : 1.74)), Value(0.27), z_68429}; call(G.cone4_2282, undefined, t151209, uint32_t(7)); });
return undefined;
}
// cranes 74421
Value w11243(const Call& c) { Globals& G = *now_; (void)c;     Value K_68924 = c[0]; Value i_68925 = c[1]; Value T4_68926 = c[2]; 
const Value t152750 = T4_68926; needObject(t152750); Value r_68927 = get(t152750, NM(126), SITE(102867)); double m3_68928 = Jmax(num(get(T4_68926, NM(235), SITE(102868))), 0.3); Value P14_68929 = ({ const Value t152751[] = {K_68924, get(T4_68926, NM(83), SITE(102869)), add(get(T4_68926, NM(8), SITE(102870)), Value(2.0)), Value(m3_68928), get(T4_68926, NM(48), SITE(102871))}; call(G.pen5_2241, undefined, t152751, uint32_t(5)); }); Value q2_68930 = ({ const Value t152752 = T4_68926; ({ const Value t152753[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t152752, NM(240), SITE(102872), t152753, uint32_t(1)); }); });
(void)({ const double t152754 = 0.9; set(get(K_68924, NM(128), SITE(102873)), NM(162), Value(t152754), SITE(102874)); t152754; });
{ double j_68931 = 0.0;
for (; (j_68931 < 4.0); (j_68931 = (j_68931 + 1.0))) {
{
double a2_68932 = ((j_68931 - 1.5) * 62.0); double h4_68933 = (34.0 + (46.0 * num(({ const Value t152756[] = {Value(j_68931)}; call(r_68927, undefined, t152756, uint32_t(1)); })))); double turn5_68934 = ((std::sin(({ double t152757 = (num(get(K_68924, NM(123), SITE(102875))) * 0.05); (t152757 + (j_68931 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t152758 = P14_68929; ({ const Value t152759[] = {Value((a2_68932 - 12.0)), Value(0.0), Value(24.0), Value(h4_68933), q2_68930}; invoke(t152758, NM(82), SITE(102876), t152759, uint32_t(5)); }); });
if ((m3_68928 > 0.4)) {
(void)({ const Value t152760 = P14_68929; ({ const Value t152761[] = {({ const Value t152762 = global(NM(154), SITE(102877)); ({ const Value t152763[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11244, "", 2, {Value(a2_68932), Value(h4_68933)}, 2))}; invoke(t152762, NM(100), SITE(102878), t152763, uint32_t(2)); }); }), ({ const Value t152764 = K_68924; ({ const Value t152765[] = {G.BLACK11_2233, Value(0.22)}; invoke(t152764, NM(233), SITE(102879), t152765, uint32_t(2)); }); }), Value(0.7)}; invoke(t152760, NM(246), SITE(102880), t152761, uint32_t(3)); }); });
}
(void)({ const Value t152766 = P14_68929; ({ const Value t152767[] = {listed({listed({listed({Value((a2_68932 + 15.0)), Value(0.0)}), listed({Value((a2_68932 + 15.0)), Value((h4_68933 + 24.0))})}), listed({listed({Value(((a2_68932 + 15.0) - (12.0 * turn5_68934))), Value((h4_68933 + 18.0))}), listed({Value(((a2_68932 + 15.0) + (40.0 * turn5_68934))), Value((h4_68933 + 18.0))})}), listed({listed({Value((a2_68932 + 15.0)), Value((h4_68933 + 24.0))}), listed({Value(((a2_68932 + 15.0) + (34.0 * turn5_68934))), Value((h4_68933 + 18.0))})}), listed({listed({Value((a2_68932 + 15.0)), Value((h4_68933 + 24.0))}), listed({Value(((a2_68932 + 15.0) - (10.0 * turn5_68934))), Value((h4_68933 + 18.0))})}), listed({listed({Value(((a2_68932 + 15.0) + (26.0 * turn5_68934))), Value((h4_68933 + 18.0))}), listed({Value(((a2_68932 + 15.0) + (26.0 * turn5_68934))), Value((h4_68933 + 4.0))})})}), ({ const Value t152768 = T4_68926; ({ const Value t152769[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t152768, NM(240), SITE(102881), t152769, uint32_t(1)); }); }), Value(1.1)}; invoke(t152766, NM(246), SITE(102882), t152767, uint32_t(3)); }); });
if (less(get(get(K_68924, NM(171), SITE(102883)), NM(203), SITE(102884)), Value(0.01), 1)) {
(void)({ const Value t152770 = T4_68926; ({ const Value t152771[] = {Value((((a2_68932 + 15.0) * m3_68928) / num(get(T4_68926, NM(235), SITE(102885))))), Value((((h4_68933 + 24.0) * m3_68928) / num(get(T4_68926, NM(235), SITE(102886)))))}; invoke(t152770, NM(1097), SITE(102887), t152771, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 78430
Value w11523(const Call& c) { (void)c;   const double n3_71031 = num(c.fn->held_()[0]); const Value K_71025 = c.fn->held_()[1]; const Value q2_71026 = c.fn->held_()[2]; const double dir_71028 = num(c.fn->held_()[3]); const Value u_71029 = c.fn->held_()[4];   
{ double j_71032 = 0.0;
for (; (j_71032 < n3_71031); (j_71032 = (j_71032 + 1.0))) {
(void)({ const Value t158808 = K_71025; ({ const Value t158809[] = {((j_71032 == (n3_71031 - 1.0)) ? TX(1826) : TX(1156)), ({ Value t158810 = get(q2_71026, NM(77), SITE(106612)); add(t158810, Value((dir_71028 * (num(u_71029) - (j_71032 * 2.7))))); }), ({ Value t158811 = get(q2_71026, NM(108), SITE(106613)); add(t158811, Value((Jmod(j_71032, 3.0) * 0.9))); }), made(SHAPE(1796), {Value(dir_71028), Value(({ double t158812 = (num(u_71029) * 1.6); (t158812 + j_71032); })), ({ Value t158813 = get(K_71025, NM(123), SITE(106614)); add(t158813, Value(j_71032)); }), TX(7427), Value(double(i32(j_71032) & i32(3.0)))})}; invoke(t158808, NM(946), SITE(106615), t158809, uint32_t(4)); }); });
} }
(void)({ Value t158815 = ({ Value t158814 = get(q2_71026, NM(77), SITE(106616)); add(t158814, Value((dir_71028 * num(add(u_71029, Value(3.0)))))); }); Value t158816 = get(q2_71026, NM(108), SITE(106617)); Value t158817 = get(q2_71026, NM(110), SITE(106618)); f2882(K_71025, t158815, t158816, t158817, dir_71028, Value((num(u_71029) * 4.2))); });
(void)({ Value t158819 = ({ Value t158818 = get(q2_71026, NM(77), SITE(106619)); add(t158818, Value((dir_71028 * ((num(u_71029) - (n3_71031 * 2.7)) - 0.6)))); }); double t158820 = (num(get(q2_71026, NM(108), SITE(106620))) - 0.3); Value t158821 = add(get(q2_71026, NM(110), SITE(106621)), Value(1.0)); f2882(K_71025, t158819, Value(t158820), t158821, dir_71028, Value(((num(u_71029) * 4.2) + 1.0))); });
return undefined;
}
// dry 79149
Value w11588(const Call& c) { Globals& G = *now_; (void)c;     Value d_71329 = c[0]; 
return Value(((0.2 * num(({ const Value t159385[] = {d_71329}; call(G.rainNorth_2405, undefined, t159385, uint32_t(1)); }))) - 0.4));
}
// bigorange 82424
Value w11822(const Call& c) { Globals& G = *now_; (void)c;     Value K_72322 = c[0]; Value i_72323 = c[1]; Value T4_72324 = c[2]; 
Value P14_72325 = ({ const Value t161949[] = {K_72322, i_72323, T4_72324}; call(G.begin_2479, undefined, t161949, uint32_t(3)); }); Value mat5_72326 = ({ const Value t161950[] = {K_72322}; call(G.near6_2238, undefined, t161950, uint32_t(1)); }); const Value t161951 = K_72322; needObject(t161951); Value c2_72327 = get(t161951, NM(128), SITE(108407)); Value L3_72328 = get(t161951, NM(171), SITE(108408)); Value q2_72329 = ({ const Value t161952[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_72326, undefined, t161952, uint32_t(1)); });
(void)({ const Value t161953 = P14_72325; ({ const Value t161954[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t161955[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72326, undefined, t161955, uint32_t(1)); })}; invoke(t161953, NM(82), SITE(108409), t161954, uint32_t(5)); }); });
(void)({ const Value t161956 = P14_72325; ({ const Value t161957[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t161958[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_72326, undefined, t161958, uint32_t(1)); })}; invoke(t161956, NM(245), SITE(108410), t161957, uint32_t(2)); }); });
(void)({ const Value t161959 = P14_72325; ({ const Value t161960[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t161961 = K_72322; ({ const Value t161962[] = {({ const Value t161963 = K_72322; ({ const Value t161964[] = {({ const Value t161965 = L3_72328; ({ const Value t161966[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t161965, NM(267), SITE(108411), t161966, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_72328, NM(203), SITE(108412)))))}; invoke(t161963, NM(234), SITE(108413), t161964, uint32_t(3)); }); })}; invoke(t161961, NM(233), SITE(108414), t161962, uint32_t(1)); }); })}; invoke(t161959, NM(82), SITE(108415), t161960, uint32_t(5)); }); });
{ double e_72330 = 0.0;
for (; (e_72330 < 9.0); (e_72330 = (e_72330 + 1.0))) {
{ double v_72331 = 0.0;
for (; (v_72331 < 2.0); (v_72331 = (v_72331 + 1.0))) {
(void)({ const Value t161969 = P14_72325; ({ const Value t161970[] = {Value(((-15.4) + (e_72330 * 1.3))), Value((1.15 + (v_72331 * 0.5))), Value(0.24), ({ const Value t161971[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_72326, undefined, t161971, uint32_t(1)); }), Value(false)}; invoke(t161969, NM(231), SITE(108416), t161970, uint32_t(5)); }); });
} }
} }
(void)({ const Value t161972 = P14_72325; ({ const Value t161973[] = {TX(8250), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t161974 = K_72322; ({ const Value t161975[] = {G.WHITE15_2468, Value(0.96)}; invoke(t161974, NM(233), SITE(108417), t161975, uint32_t(2)); }); })}; invoke(t161972, NM(37), SITE(108418), t161973, uint32_t(5)); }); });
(void)({ const Value t161976 = c2_72327; invoke(t161976, NM(159), SITE(108419), nullptr, uint32_t(0)); });
(void)({ const Value t161977 = c2_72327; ({ const Value t161978[] = {({ const Value t161979 = P14_72325; ({ const Value t161980[] = {Value(5.0)}; invoke(t161979, NM(83), SITE(108420), t161980, uint32_t(1)); }); }), ({ const Value t161981 = P14_72325; ({ const Value t161982[] = {Value(5.6)}; invoke(t161981, NM(241), SITE(108421), t161982, uint32_t(1)); }); }), Value((6.2 * num(get(P14_72325, NM(235), SITE(108422))))), Value(0.0), Value(G.TAU42_2467)}; invoke(t161977, NM(175), SITE(108423), t161978, uint32_t(5)); }); });
(void)({ const Value t161983 = c2_72327; invoke(t161983, NM(31), SITE(108424), nullptr, uint32_t(0)); });
(void)({ const Value t161984 = c2_72327; invoke(t161984, NM(290), SITE(108425), nullptr, uint32_t(0)); });
(void)({ const Value t161985 = q2_72329; set(c2_72327, NM(25), t161985, SITE(108426)); t161985; });
(void)({ const Value t161986 = c2_72327; invoke(t161986, NM(161), SITE(108427), nullptr, uint32_t(0)); });
(void)({ const Value t161987 = P14_72325; ({ const Value t161988[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t161989 = K_72322; ({ const Value t161990[] = {({ const Value t161991 = K_72322; ({ const Value t161992[] = {({ const Value t161993 = L3_72328; ({ const Value t161994[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t161993, NM(267), SITE(108428), t161994, uint32_t(1)); }); }), get(L3_72328, NM(78), SITE(108429)), Value(0.05)}; invoke(t161991, NM(234), SITE(108430), t161992, uint32_t(3)); }); }), Value(0.55)}; invoke(t161989, NM(233), SITE(108431), t161990, uint32_t(2)); }); })}; invoke(t161987, NM(231), SITE(108432), t161988, uint32_t(4)); }); });
(void)({ const Value t161995 = P14_72325; ({ const Value t161996[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t161997[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_72326, undefined, t161997, uint32_t(1)); })}; invoke(t161995, NM(82), SITE(108433), t161996, uint32_t(5)); }); });
(void)({ const Value t161998 = c2_72327; invoke(t161998, NM(38), SITE(108434), nullptr, uint32_t(0)); });
(void)({ const Value t161999 = c2_72327; invoke(t161999, NM(159), SITE(108435), nullptr, uint32_t(0)); });
(void)({ const Value t162000 = c2_72327; ({ const Value t162001[] = {({ const Value t162002 = P14_72325; ({ const Value t162003[] = {Value(5.0)}; invoke(t162002, NM(83), SITE(108436), t162003, uint32_t(1)); }); }), ({ const Value t162004 = P14_72325; ({ const Value t162005[] = {Value(5.6)}; invoke(t162004, NM(241), SITE(108437), t162005, uint32_t(1)); }); }), Value((6.2 * num(get(P14_72325, NM(235), SITE(108438))))), Value(0.92), Value(((G.TAU42_2467 / 2.0) - 0.92)), Value(true)}; invoke(t162000, NM(175), SITE(108439), t162001, uint32_t(6)); }); });
(void)({ const Value t162006 = c2_72327; invoke(t162006, NM(163), SITE(108440), nullptr, uint32_t(0)); });
if (less(get(P14_72325, NM(235), SITE(108441)), Value(3.0), 1)) {
{ double e_72332 = 0.0;
for (; (e_72332 < 26.0); (e_72332 = (e_72332 + 1.0))) {
(void)({ const Value t162008 = P14_72325; ({ const Value t162009[] = {Value((5.0 + ({ double t162011 = (5.4 * std::sqrt(num(({ const Value t162010[] = {Value(e_72332), Value(1.0)}; call(G.hash_226, undefined, t162010, uint32_t(2)); })))); (t162011 * std::cos((e_72332 * 2.4))); }))), Value((6.0 + ({ double t162013 = (5.0 * std::sqrt(num(({ const Value t162012[] = {Value(e_72332), Value(1.0)}; call(G.hash_226, undefined, t162012, uint32_t(2)); })))); (t162013 * std::sin((e_72332 * 2.4))); }))), Value(0.09), ({ const Value t162014[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_72326, undefined, t162014, uint32_t(1)); }), Value(false)}; invoke(t162008, NM(231), SITE(108442), t162009, uint32_t(5)); }); });
} }
}
(void)({ const Value t162015 = P14_72325; ({ const Value t162016[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t162017[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_72326, undefined, t162017, uint32_t(1)); })}; invoke(t162015, NM(245), SITE(108443), t162016, uint32_t(2)); }); });
(void)({ const Value t162018 = P14_72325; ({ const Value t162019[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t162020 = K_72322; ({ const Value t162021[] = {({ const Value t162022 = K_72322; ({ const Value t162023[] = {({ const Value t162024 = L3_72328; ({ const Value t162025[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t162024, NM(267), SITE(108444), t162025, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L3_72328, NM(203), SITE(108445)))))}; invoke(t162022, NM(234), SITE(108446), t162023, uint32_t(3)); }); })}; invoke(t162020, NM(233), SITE(108447), t162021, uint32_t(1)); }); })}; invoke(t162018, NM(82), SITE(108448), t162019, uint32_t(5)); }); });
(void)({ const Value t162026 = P14_72325; ({ const Value t162027[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t162028[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72326, undefined, t162028, uint32_t(1)); })}; invoke(t162026, NM(82), SITE(108449), t162027, uint32_t(5)); }); });
(void)({ const Value t162029 = K_72322; ({ const Value t162030[] = {add(get(i_72323, NM(77), SITE(108450)), Value(4.4)), add(get(i_72323, NM(108), SITE(108451)), Value(0.4)), ({ Obj* t162031 = object(2); copyInto(t162031, ({ const Value t162032 = K_72322; ({ const Value t162033[] = {get(i_72323, NM(106), SITE(108452))}; invoke(t162032, NM(353), SITE(108453), t162033, uint32_t(1)); }); })); t162031->put(NM(114), Value((-1.0))); Value{t162031}; })}; invoke(t162029, NM(125), SITE(108454), t162030, uint32_t(3)); }); });
(void)({ const Value t162034 = K_72322; ({ const Value t162035[] = {add(get(i_72323, NM(77), SITE(108455)), Value(0.6)), Value((num(get(i_72323, NM(108), SITE(108456))) - 1.8)), ({ Obj* t162036 = object(3); copyInto(t162036, ({ const Value t162037 = K_72322; ({ const Value t162038[] = {add(get(i_72323, NM(106), SITE(108457)), Value(3.0))}; invoke(t162037, NM(353), SITE(108458), t162038, uint32_t(1)); }); })); t162036->put(NM(114), Value(1.0)); t162036->put(NM(57), TX(623)); Value{t162036}; })}; invoke(t162034, NM(125), SITE(108459), t162035, uint32_t(3)); }); });
(void)({ const Value t162039 = P14_72325; ({ const Value t162040[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t162041[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72326, undefined, t162041, uint32_t(1)); })}; invoke(t162039, NM(82), SITE(108460), t162040, uint32_t(5)); }); });
(void)({ const Value t162042 = P14_72325; ({ const Value t162043[] = {TX(8251), Value(5.0), Value(5.25), Value(1.02), ({ const Value t162044 = K_72322; ({ const Value t162045[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t162044, NM(233), SITE(108461), t162045, uint32_t(1)); }); })}; invoke(t162042, NM(37), SITE(108462), t162043, uint32_t(5)); }); });
(void)({ const Value t162046[] = {K_72322, P14_72325, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2236, NM(71), SITE(108463)), Value(1.3)}; call(G.tube4_2243, undefined, t162046, uint32_t(5)); });
(void)({ const Value t162047[] = {K_72322, i_72323, Value((num(get(i_72323, NM(108), SITE(108464))) - 5.0)), listed({listed({Value((-13.0)), TX(2058), ({ Value t162048 = G.COATS4_2484; element(t162048, Jmod(num(get(i_72323, NM(106), SITE(108465))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2056), ({ Value t162049 = G.COATS4_2484; element(t162049, Jmod(double(i32(num(get(i_72323, NM(106), SITE(108466)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2482, undefined, t162047, uint32_t(4)); });
(void)({ const Value t162050[] = {K_72322, P14_72325, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t162050, uint32_t(4)); });
return undefined;
}
// gatorpond 83340
Value w11915(const Call& c) { Globals& G = *now_; (void)c;     Value K_73012 = c[0]; Value q2_73013 = c[1]; Value T4_73014 = c[2]; 
const Value t164060 = K_73012; needObject(t164060); Value c2_73015 = get(t164060, NM(128), SITE(109774)); Value css12_73016 = get(t164060, NM(233), SITE(109775)); Value L3_73017 = get(t164060, NM(171), SITE(109776));
(void)({ const Value t164061 = c2_73015; invoke(t164061, NM(159), SITE(109777), nullptr, uint32_t(0)); });
(void)({ const Value t164062 = c2_73015; ({ const Value t164063[] = {get(T4_73014, NM(7), SITE(109778)), get(T4_73014, NM(8), SITE(109779)), Value((11.0 * num(get(T4_73014, NM(235), SITE(109780))))), Value((1.3 * num(get(T4_73014, NM(235), SITE(109781))))), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t164062, NM(160), SITE(109782), t164063, uint32_t(7)); }); });
(void)({ const Value t164067 = ({ const Value t164064[] = {({ const Value t164065 = K_73012; ({ const Value t164066[] = {get(L3_73017, NM(274), SITE(109783)), get(L3_73017, NM(13), SITE(109784)), Value(0.3)}; invoke(t164065, NM(234), SITE(109785), t164066, uint32_t(3)); }); })}; call(css12_73016, undefined, t164064, uint32_t(1)); }); set(c2_73015, NM(25), t164067, SITE(109786)); t164067; });
(void)({ const Value t164068 = c2_73015; invoke(t164068, NM(161), SITE(109787), nullptr, uint32_t(0)); });
(void)({ const Value t164070 = ({ const Value t164069[] = {get(K_73012, NM(48), SITE(109788)), Value(0.4)}; call(css12_73016, undefined, t164069, uint32_t(2)); }); set(c2_73015, NM(158), t164070, SITE(109789)); t164070; });
(void)({ const Value t164071 = c2_73015; invoke(t164071, NM(163), SITE(109790), nullptr, uint32_t(0)); });
(void)({ const Value t164072 = K_73012; ({ const Value t164073[] = {TX(996), Value((num(get(q2_73013, NM(77), SITE(109791))) - 5.0)), Value((num(get(q2_73013, NM(108), SITE(109792))) - 1.6)), made(SHAPE(1818), {Value(1.0), TX(8309), Value(0.9)})}; invoke(t164072, NM(946), SITE(109793), t164073, uint32_t(4)); }); });
Value P14_73018 = ({ const Value t164074[] = {K_73012, T4_73014}; call(G.small6_2480, undefined, t164074, uint32_t(2)); });
(void)({ const Value t164075 = P14_73018; ({ const Value t164076[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t164077 = T4_73014; ({ const Value t164078[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t164077, NM(161), SITE(109794), t164078, uint32_t(1)); }); }), Value(1.4)}; invoke(t164075, NM(246), SITE(109795), t164076, uint32_t(3)); }); });
(void)({ const Value t164079 = P14_73018; ({ const Value t164080[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t164081 = T4_73014; ({ const Value t164082[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t164081, NM(161), SITE(109796), t164082, uint32_t(1)); }); })}; invoke(t164079, NM(82), SITE(109797), t164080, uint32_t(5)); }); });
(void)({ const Value t164083 = P14_73018; ({ const Value t164084[] = {TX(8333), Value(9.0), Value(1.24), Value(0.23), ({ const Value t164085[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_73016, undefined, t164085, uint32_t(1)); })}; invoke(t164083, NM(37), SITE(109798), t164084, uint32_t(5)); }); });
(void)({ const Value t164086 = P14_73018; ({ const Value t164087[] = {TX(8334), Value(9.0), Value(0.92), Value(0.25), ({ const Value t164088[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_73016, undefined, t164088, uint32_t(1)); })}; invoke(t164086, NM(37), SITE(109799), t164087, uint32_t(5)); }); });
return undefined;
}
// gantries 84441
Value w11966(const Call& c) { Globals& G = *now_; (void)c;     Value K_73278 = c[0]; Value i_73279 = c[1]; Value T4_73280 = c[2]; 
Value P14_73281 = ({ const Value t164651[] = {K_73278, i_73279, T4_73280}; call(G.float_2481, undefined, t164651, uint32_t(3)); }); const Value t164652 = T4_73280; needObject(t164652); Value r_73282 = get(t164652, NM(126), SITE(110098)); Value mat5_73283 = get(t164652, NM(240), SITE(110099)); Value m3_73284 = get(t164652, NM(235), SITE(110100)); Value steel_73285 = ({ const Value t164653[] = {({ Value t164654 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t164654, Jmod(num(get(i_73279, NM(106), SITE(110101))), 3.0)); })}; call(mat5_73283, undefined, t164653, uint32_t(1)); });
(void)({ const Value t164655 = P14_73281; ({ const Value t164656[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t164657[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_73283, undefined, t164657, uint32_t(1)); })}; invoke(t164655, NM(82), SITE(110102), t164656, uint32_t(5)); }); });
{ double e_73287 = 0.0;
for (; (e_73287 < 46.0); (e_73287 = (e_73287 + 1.0))) {
{
double h4_73288 = (1.0 + double(i32((num(({ const Value t164659[] = {Value(e_73287)}; call(r_73282, undefined, t164659, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_73289 = 0.0;
for (; (y_73289 < h4_73288); (y_73289 = (y_73289 + 1.0))) {
(void)({ const Value t164661 = P14_73281; ({ const Value t164662[] = {Value(((-186.0) + (e_73287 * 8.0))), Value((3.5 + (y_73289 * 2.7))), Value(7.4), Value(2.6), ({ const Value t164663[] = {({ Value t164666 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t164666, Jmod(num(({ double t164665 = ({ double t164664 = (e_73287 * 3.0); (t164664 + y_73289); }); add(Value(t164665), get(i_73279, NM(106), SITE(110103))); })), 5.0)); })}; call(mat5_73283, undefined, t164663, uint32_t(1)); }), Value(less(m3_73284, Value(1.2), 1))}; invoke(t164661, NM(82), SITE(110104), t164662, uint32_t(6)); }); });
} }
}
} }
Value S37_73286 = ({ const Value t164667[] = {K_73278, ({ const Value t164668 = K_73278; ({ const Value t164669[] = {Value((num(get(i_73279, NM(77), SITE(110105))) - 20.0)), Value((num(get(i_73279, NM(108), SITE(110106))) - 30.0))}; invoke(t164668, NM(296), SITE(110107), t164669, uint32_t(2)); }); }), ({ const Value t164670 = K_73278; ({ const Value t164671[] = {Value(0.0), Value((num(get(i_73279, NM(108), SITE(110108))) - 30.0))}; invoke(t164670, NM(297), SITE(110109), t164671, uint32_t(2)); }); }), Value(({ Value t164673 = get(K_73278, NM(181), SITE(110110)); (num(t164673) / num(({ double t164672 = (num(get(i_73279, NM(108), SITE(110111))) - 30.0); add(Value(t164672), get(K_73278, NM(285), SITE(110112))); }))); })), get(P14_73281, NM(239), SITE(110113))}; call(G.pen5_2241, undefined, t164667, uint32_t(5)); });
(void)({ const Value t164674 = S37_73286; ({ const Value t164675[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t164676[] = {({ const Value t164678 = ({ Value t164677 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t164677, double(i32(Jmod(num(get(i_73279, NM(106), SITE(110114))), 3.0)) ^ i32(1.0))); }); truthy(t164678) ? t164678 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_73283, undefined, t164676, uint32_t(1)); })}; invoke(t164674, NM(481), SITE(110115), t164675, uint32_t(2)); }); });
(void)({ const Value t164679 = S37_73286; ({ const Value t164680[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t164681[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_73283, undefined, t164681, uint32_t(1)); })}; invoke(t164679, NM(82), SITE(110116), t164680, uint32_t(5)); }); });
(void)({ const Value t164682[] = {K_73278, S37_73286, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_73279, NM(106), SITE(110117)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2552, undefined, t164682, uint32_t(12)); });
(void)({ const Value t164683 = S37_73286; ({ const Value t164684[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t164685[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_73283, undefined, t164685, uint32_t(1)); })}; invoke(t164683, NM(82), SITE(110118), t164684, uint32_t(5)); }); });
{ double e_73290 = 0.0;
for (; (e_73290 < 14.0); (e_73290 = (e_73290 + 1.0))) {
{
double h4_73291 = (2.0 + double(i32((num(({ const Value t164687[] = {Value((60.0 + e_73290))}; call(r_73282, undefined, t164687, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_73292 = 0.0;
for (; (y_73292 < h4_73291); (y_73292 = (y_73292 + 1.0))) {
(void)({ const Value t164689 = S37_73286; ({ const Value t164690[] = {Value(((-80.0) + (e_73290 * 13.0))), Value((12.0 + (y_73292 * 2.7))), Value(12.4), Value(2.6), ({ const Value t164691[] = {({ Value t164694 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t164694, Jmod(num(({ double t164693 = ({ double t164692 = (e_73290 * 2.0); (t164692 + (y_73292 * 3.0)); }); add(Value(t164693), get(i_73279, NM(106), SITE(110119))); })), 5.0)); })}; call(mat5_73283, undefined, t164691, uint32_t(1)); }), Value(less(m3_73284, Value(1.2), 1))}; invoke(t164689, NM(82), SITE(110120), t164690, uint32_t(6)); }); });
} }
}
} }
for (Walk t164695(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t164695.next();) { Value a2_73293 = t164695.now();
{
bool up6_73294 = less(({ const Value t164696[] = {add(a2_73293, Value(200.0))}; call(r_73282, undefined, t164696, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t164697 = P14_73281; ({ const Value t164698[] = {listed({listed({listed({Value((num(a2_73293) - 8.0)), Value(3.0)}), listed({Value((num(a2_73293) - 8.0)), Value(40.0)})}), listed({listed({add(a2_73293, Value(14.0)), Value(3.0)}), listed({add(a2_73293, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_73293) - 8.0)), Value(22.0)}), listed({add(a2_73293, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_73293) - 8.0)), Value(40.0)}), listed({add(a2_73293, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_73293, Value(14.0)), Value(40.0)}), listed({add(a2_73293, Value(14.0)), Value(62.0)})})}), steel_73285, Value(Jmax(1.4, (1.7 * num(m3_73284))))}; invoke(t164697, NM(246), SITE(110121), t164698, uint32_t(3)); }); });
(void)({ const Value t164699 = P14_73281; ({ const Value t164700[] = {(up6_73294 ? listed({listed({listed({Value((num(a2_73293) - 22.0)), Value(40.0)}), listed({add(a2_73293, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_73293, Value(14.0)), Value(40.0)}), listed({add(a2_73293, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_73293, Value(14.0)), Value(62.0)}), listed({add(a2_73293, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_73293) - 22.0)), Value(40.0)}), listed({add(a2_73293, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_73293, Value(14.0)), Value(62.0)}), listed({add(a2_73293, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_73293, Value(14.0)), Value(62.0)}), listed({Value((num(a2_73293) - 20.0)), Value(40.0)})})})), steel_73285, Value(Jmax(1.3, (1.5 * num(m3_73284))))}; invoke(t164699, NM(246), SITE(110122), t164700, uint32_t(3)); }); });
if (less(get(get(K_73278, NM(171), SITE(110123)), NM(203), SITE(110124)), Value(0.01), 1)) {
(void)({ const Value t164701[] = {K_73278, P14_73281, listed({listed({add(a2_73293, Value(14.0)), Value(62.0)}), listed({add(a2_73293, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_2292, undefined, t164701, uint32_t(4)); });
}
}
}
(void)({ const Value t164702[] = {K_73278, P14_73281, ({ const Value t164703 = global(NM(154), SITE(110125)); ({ const Value t164704[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11967, "", 2, {}, 2))}; invoke(t164703, NM(100), SITE(110126), t164704, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t164702, uint32_t(6)); });
return undefined;
}
// dunewalk 84776
Value w11995(const Call& c) { Globals& G = *now_; (void)c;     Value K_73492 = c[0]; Value i_73493 = c[1]; Value T4_73494 = c[2]; 
Value P14_73495 = ({ const Value t165401[] = {K_73492, T4_73494}; call(G.P04_2543, undefined, t165401, uint32_t(2)); }); const Value t165402 = T4_73494; needObject(t165402); Value mat5_73496 = get(t165402, NM(240), SITE(110501)); Value r_73497 = get(t165402, NM(126), SITE(110502)); Value w_73498 = ({ const Value t165403[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_73496, undefined, t165403, uint32_t(1)); }); Value w2_73499 = ({ const Value t165404[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_73496, undefined, t165404, uint32_t(1)); });
(void)({ const Value t165405 = P14_73495; ({ const Value t165406[] = {({ const Value t165407[] = {P14_73495, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2583, undefined, t165407, uint32_t(6)); }), w2_73499, Value(Jmax(1.3, (0.2 * num(get(P14_73495, NM(235), SITE(110503))))))}; invoke(t165405, NM(246), SITE(110504), t165406, uint32_t(3)); }); });
(void)({ const Value t165408 = P14_73495; ({ const Value t165409[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_73498}; invoke(t165408, NM(82), SITE(110505), t165409, uint32_t(5)); }); });
(void)({ const Value t165410 = P14_73495; ({ const Value t165411[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_73498, Value(1.2)}; invoke(t165410, NM(246), SITE(110506), t165411, uint32_t(3)); }); });
(void)({ const Value t165412 = P14_73495; ({ const Value t165413[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_73498, Value(1.3)}; invoke(t165412, NM(246), SITE(110507), t165413, uint32_t(3)); }); });
(void)({ const Value t165414 = P14_73495; ({ const Value t165415[] = {({ const Value t165416 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t165417[] = {Value(function(w11996, "", 1, {}, 2))}; invoke(t165416, NM(16), SITE(110508), t165417, uint32_t(1)); }); }), w_73498, Value(Jmax(1.5, (0.26 * num(get(P14_73495, NM(235), SITE(110509))))))}; invoke(t165414, NM(246), SITE(110510), t165415, uint32_t(3)); }); });
(void)({ const Value t165418 = P14_73495; ({ const Value t165419[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t165420[] = {({ Value t165421 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t165421, Jmod(num(get(i_73493, NM(106), SITE(110511))), 3.0)); })}; call(mat5_73496, undefined, t165420, uint32_t(1)); })}; invoke(t165418, NM(245), SITE(110512), t165419, uint32_t(2)); }); });
(void)({ const Value t165422 = P14_73495; ({ const Value t165423[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_73499}; invoke(t165422, NM(82), SITE(110513), t165423, uint32_t(5)); }); });
if (truthy(({ const Value t165424[] = {K_73492}; call(G.day13_2548, undefined, t165424, uint32_t(1)); }))) {
{

(void)({ const Value t165425[] = {K_73492, P14_73495, Value((-2.8)), Value(2.2), f11997(({ Value t165426 = G.SHADE_2475; element(t165426, Jmod(num(get(i_73493, NM(106), SITE(110514))), 6.0)); }), mat5_73496), f11997(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_73496)}; call(G.body_2553, undefined, t165425, uint32_t(6)); });
(void)({ const Value t165427[] = {K_73492, P14_73495, Value((-1.6)), Value(2.2), f11997(({ Value t165428 = G.SHADE_2475; element(t165428, Jmod(num(add(get(i_73493, NM(106), SITE(110515)), Value(2.0))), 6.0)); }), mat5_73496), f11997(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_73496)}; call(G.body_2553, undefined, t165427, uint32_t(6)); });
const Value t165432 = listOf(({ const Value t165429[] = {({ Value t165431 = get(K_73492, NM(123), SITE(110516)); add(t165431, Value((num(({ const Value t165430[] = {Value(1.0)}; call(r_73497, undefined, t165430, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2512, undefined, t165429, uint32_t(3)); })); Value a2_73502 = element(t165432, 0.0);
(void)({ const Value t165433 = P14_73495; ({ const Value t165434[] = {Value((num(a2_73502) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f11997(({ Value t165435 = G.SHADE_2475; element(t165435, Jmod(num(add(get(i_73493, NM(106), SITE(110517)), Value(3.0))), 6.0)); }), mat5_73496), Value(false)}; invoke(t165433, NM(82), SITE(110518), t165434, uint32_t(6)); }); });
(void)({ const Value t165436 = P14_73495; ({ const Value t165437[] = {a2_73502, Value(3.4), Value(0.15), f11997(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_73496), Value(false)}; invoke(t165436, NM(231), SITE(110519), t165437, uint32_t(5)); }); });
(void)({ const Value t165438 = P14_73495; ({ const Value t165439[] = {listed({listed({listed({Value((num(a2_73502) - 0.08)), Value(1.75)}), listed({a2_73502, Value(2.35)})}), listed({listed({add(a2_73502, Value(0.12)), Value(1.75)}), listed({a2_73502, Value(2.35)})})}), f11997(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_73496), Value(1.6)}; invoke(t165438, NM(246), SITE(110520), t165439, uint32_t(3)); }); });
(void)({ const Value t165440 = P14_73495; ({ const Value t165441[] = {listed({listed({Value((num(a2_73502) - 0.9)), Value(2.7)}), listed({a2_73502, Value(3.0), add(a2_73502, Value(1.2)), Value(2.8)}), listed({a2_73502, Value(2.56), Value((num(a2_73502) - 0.9)), Value(2.7)})}), f11997(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_73496)}; invoke(t165440, NM(481), SITE(110521), t165441, uint32_t(2)); }); });
}
}
(void)({ const Value t165442 = P14_73495; ({ const Value t165443[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t165444[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73496, undefined, t165444, uint32_t(1)); })}; invoke(t165442, NM(82), SITE(110522), t165443, uint32_t(5)); }); });
(void)({ const Value t165445 = P14_73495; ({ const Value t165446[] = {TX(8350), Value(10.25), Value(3.3), Value(0.3), ({ const Value t165447 = K_73492; ({ const Value t165448[] = {G.WHITE16_2535, Value(0.95)}; invoke(t165447, NM(233), SITE(110523), t165448, uint32_t(2)); }); })}; invoke(t165445, NM(37), SITE(110524), t165446, uint32_t(5)); }); });
(void)({ const Value t165449 = P14_73495; ({ const Value t165450[] = {TX(8224), Value(10.25), Value(2.86), Value(0.3), ({ const Value t165451 = K_73492; ({ const Value t165452[] = {G.WHITE16_2535, Value(0.95)}; invoke(t165451, NM(233), SITE(110525), t165452, uint32_t(2)); }); })}; invoke(t165449, NM(37), SITE(110526), t165450, uint32_t(5)); }); });
return undefined;
}
// function 85561
Value w12077(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74063 = c.fn->held_()[0]; const Value u_74066 = c.fn->held_()[1]; const Value K_74062 = c.fn->held_()[2]; const Value T4_74064 = c.fn->held_()[3]; const Value f3_74065 = c.fn->held_()[4];   
{ double e_74068 = 0.0;
for (; (e_74068 < 5.0); (e_74068 = (e_74068 + 1.0))) {
{
double X_74069 = (num(({ Value t167284 = add(get(q2_74063, NM(77), SITE(111498)), u_74066); add(t167284, Value((e_74068 * 1.9))); })) - 4.0); Value P14_74070 = ({ const Value t167285[] = {K_74062, T4_74064, Value(X_74069), ({ Value t167286 = get(q2_74063, NM(108), SITE(111499)); add(t167286, Value((double(i32(e_74068) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2588, undefined, t167285, uint32_t(4)); }); Value c0_74071 = ({ const Value t167287[] = {({ Value t167289 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t167289, Jmod(double(i32(num(({ double t167288 = e_74068; add(Value(t167288), get(q2_74063, NM(110), SITE(111500))); }))) & i32(1023.0)), 5.0)); })}; call(f3_74065, undefined, t167287, uint32_t(1)); }); double b_74072 = (0.04 * std::sin(({ double t167290 = (num(get(K_74062, NM(123), SITE(111501))) * 1.4); (t167290 + e_74068); })));
(void)({ const Value t167291 = P14_74070; ({ const Value t167292[] = {listed({listed({Value((-0.8)), Value((0.1 + b_74072))}), listed({Value((-0.8)), Value((0.42 + b_74072)), Value(0.0), Value((0.42 + b_74072))}), listed({Value(0.8), Value((0.42 + b_74072)), Value(0.8), Value((0.1 + b_74072))}), listed({Value(0.7), Value(((-0.12) + b_74072)), Value(0.0), Value(((-0.12) + b_74072))}), listed({Value((-0.7)), Value(((-0.12) + b_74072)), Value((-0.8)), Value((0.1 + b_74072))})}), c0_74071}; invoke(t167291, NM(481), SITE(111502), t167292, uint32_t(2)); }); });
if ((e_74068 == 2.0)) {
{
(void)({ const Value t167293 = P14_74070; ({ const Value t167294[] = {Value((-0.32)), Value((0.3 + b_74072)), Value(0.64), Value(0.36), ({ const Value t167295[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_74065, undefined, t167295, uint32_t(1)); })}; invoke(t167293, NM(82), SITE(111503), t167294, uint32_t(5)); }); });
(void)({ const Value t167296 = P14_74070; ({ const Value t167297[] = {Value((-0.34)), Value((0.62 + b_74072)), Value(0.68), Value(0.1), ({ const Value t167298[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_74065, undefined, t167298, uint32_t(1)); })}; invoke(t167296, NM(82), SITE(111504), t167297, uint32_t(5)); }); });
continue;
}
}
Value sk_74073 = ({ const Value t167299[] = {({ Value t167300 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t167300, Jmod(e_74068, 3.0)); })}; call(f3_74065, undefined, t167299, uint32_t(1)); });
(void)({ const Value t167301 = P14_74070; ({ const Value t167302[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_74072))}), listed({Value(0.3), Value((0.42 + b_74072))}), listed({Value(1.0), Value((0.36 + b_74072))})})}), sk_74073, Value(Jmax(1.4, (0.18 * num(get(P14_74070, NM(235), SITE(111505))))))}; invoke(t167301, NM(246), SITE(111506), t167302, uint32_t(3)); }); });
(void)({ const Value t167303 = P14_74070; ({ const Value t167304[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_74072))}), listed({Value(0.12), Value((0.46 + b_74072))})})}), ({ const Value t167305[] = {({ Value t167307 = G.SHADE_2475; element(t167307, Jmod(double(i32(num(({ double t167306 = e_74068; add(Value(t167306), get(q2_74063, NM(110), SITE(111507))); }))) & i32(1023.0)), 6.0)); })}; call(f3_74065, undefined, t167305, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_74070, NM(235), SITE(111508))))))}; invoke(t167303, NM(246), SITE(111509), t167304, uint32_t(3)); }); });
(void)({ const Value t167308 = P14_74070; ({ const Value t167309[] = {Value((-0.62)), Value((0.6 + b_74072)), Value(0.14), sk_74073, Value(false)}; invoke(t167308, NM(231), SITE(111510), t167309, uint32_t(5)); }); });
(void)({ const Value t167310 = P14_74070; ({ const Value t167311[] = {listed({listed({Value((-0.86)), Value((0.66 + b_74072))}), listed({Value((-0.62)), Value((0.82 + b_74072))}), listed({Value((-0.4)), Value((0.66 + b_74072))})}), ({ const Value t167312[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_74065, undefined, t167312, uint32_t(1)); }), Value(false)}; invoke(t167310, NM(245), SITE(111511), t167311, uint32_t(3)); }); });
}
} }
return undefined;
}
// otters 85589
Value w12079(const Call& c) { Globals& G = *now_; (void)c;     Value K_74079 = c[0]; Value q2_74080 = c[1]; Value T4_74081 = c[2]; 
Value lev_74082 = ({ const Value t167336[] = {K_74079, get(q2_74080, NM(77), SITE(111524))}; call(G.levOf_2572, undefined, t167336, uint32_t(2)); }); Value P14_74083 = ({ const Value t167337[] = {K_74079, get(T4_74081, NM(7), SITE(111525)), ({ const Value t167338 = K_74079; ({ const Value t167339[] = {lev_74082, get(q2_74080, NM(108), SITE(111526))}; invoke(t167338, NM(297), SITE(111527), t167339, uint32_t(2)); }); }), get(T4_74081, NM(235), SITE(111528)), get(T4_74081, NM(239), SITE(111529))}; call(G.pen5_2241, undefined, t167337, uint32_t(5)); }); Value f3_74084 = get(T4_74081, NM(161), SITE(111530));
(void)({ const Value t167340 = P14_74083; ({ const Value t167341[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t167342[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_74084, undefined, t167342, uint32_t(1)); })}; invoke(t167340, NM(245), SITE(111531), t167341, uint32_t(2)); }); });
{ double e_74085 = 0.0;
for (; (e_74085 < 3.0); (e_74085 = (e_74085 + 1.0))) {
{
double w_74086 = ({ double t167344 = (num(get(K_74079, NM(123), SITE(111532))) * 0.8); (t167344 + (e_74085 * 2.0)); }); double a2_74087 = (((-1.5) + (e_74085 * 1.4)) + (0.3 * std::sin(w_74086))); double up6_74088 = (0.1 * Jmax(0.0, std::sin((w_74086 * 1.7)))); double b_74089 = (0.3 + (e_74085 * 0.03)); double d_74090 = (truthy(double(i32(e_74085) & i32(1.0))) ? (-1.0) : 1.0); Value c0_74092 = ({ const Value t167345[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_74084, undefined, t167345, uint32_t(1)); });
(void)({ const Value t167346 = P14_74083; ({ const Value t167347[] = {listed({listed({Value(f12080((-0.5), a2_74087, d_74090)), Value(b_74089)}), listed({Value(f12080((-0.44), a2_74087, d_74090)), Value(((b_74089 + 0.3) + up6_74088)), Value(f12080(0.1, a2_74087, d_74090)), Value(((b_74089 + 0.3) + up6_74088))}), listed({Value(f12080(0.4, a2_74087, d_74090)), Value(((b_74089 + 0.5) + up6_74088)), Value(f12080(0.56, a2_74087, d_74090)), Value(((b_74089 + 0.4) + up6_74088))}), listed({Value(f12080(0.7, a2_74087, d_74090)), Value((b_74089 + 0.3)), Value(f12080(0.5, a2_74087, d_74090)), Value((b_74089 + 0.2))}), listed({Value(f12080(0.3, a2_74087, d_74090)), Value(b_74089)})}), c0_74092}; invoke(t167346, NM(481), SITE(111533), t167347, uint32_t(2)); }); });
(void)({ const Value t167348 = P14_74083; ({ const Value t167349[] = {listed({listed({listed({Value(f12080((-0.46), a2_74087, d_74090)), Value((b_74089 + 0.08))}), listed({Value(f12080((-1.0), a2_74087, d_74090)), Value((b_74089 - 0.04))})})}), c0_74092, Value(Jmax(1.2, (0.1 * num(get(P14_74083, NM(235), SITE(111534))))))}; invoke(t167348, NM(246), SITE(111535), t167349, uint32_t(3)); }); });
(void)({ const Value t167350 = P14_74083; ({ const Value t167351[] = {listed({listed({Value(f12080(0.4, a2_74087, d_74090)), Value(((b_74089 + 0.3) + up6_74088))}), listed({Value(f12080(0.66, a2_74087, d_74090)), Value(((b_74089 + 0.36) + up6_74088))}), listed({Value(f12080(0.52, a2_74087, d_74090)), Value((b_74089 + 0.18))})}), ({ const Value t167352[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_74084, undefined, t167352, uint32_t(1)); }), Value(false)}; invoke(t167350, NM(481), SITE(111536), t167351, uint32_t(3)); }); });
}
} }
return undefined;
}
// coffeewindow 85666
Value w12089(const Call& c) { Globals& G = *now_; (void)c;     Value K_74156 = c[0]; Value q2_74157 = c[1]; Value T4_74158 = c[2]; 
Value P14_74159 = ({ const Value t167515[] = {K_74156, T4_74158}; call(G.S0_2585, undefined, t167515, uint32_t(2)); }); Value f3_74160 = get(T4_74158, NM(161), SITE(111640));
(void)({ const Value t167516 = P14_74159; ({ const Value t167517[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t167518[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_74160, undefined, t167518, uint32_t(1)); })}; invoke(t167516, NM(82), SITE(111641), t167517, uint32_t(5)); }); });
(void)({ const Value t167519 = P14_74159; ({ const Value t167520[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t167521 = K_74156; ({ const Value t167522[] = {({ const Value t167523 = K_74156; ({ const Value t167524[] = {({ const Value t167525 = get(K_74156, NM(171), SITE(111642)); ({ const Value t167526[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t167525, NM(267), SITE(111643), t167526, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_74156, NM(171), SITE(111644)), NM(203), SITE(111645)))))}; invoke(t167523, NM(234), SITE(111646), t167524, uint32_t(3)); }); })}; invoke(t167521, NM(233), SITE(111647), t167522, uint32_t(1)); }); })}; invoke(t167519, NM(82), SITE(111648), t167520, uint32_t(5)); }); });
(void)({ const Value t167527 = P14_74159; ({ const Value t167528[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t167529[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_74160, undefined, t167529, uint32_t(1)); })}; invoke(t167527, NM(82), SITE(111649), t167528, uint32_t(5)); }); });
(void)({ const Value t167530 = P14_74159; ({ const Value t167531[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t167532[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_74160, undefined, t167532, uint32_t(1)); })}; invoke(t167530, NM(245), SITE(111650), t167531, uint32_t(2)); }); });
(void)({ const Value t167533 = P14_74159; ({ const Value t167534[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t167535[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_74160, undefined, t167535, uint32_t(1)); }), Value(1.2)}; invoke(t167533, NM(246), SITE(111651), t167534, uint32_t(3)); }); });
(void)({ const Value t167536 = P14_74159; ({ const Value t167537[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t167538[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_74160, undefined, t167538, uint32_t(1)); })}; invoke(t167536, NM(82), SITE(111652), t167537, uint32_t(5)); }); });
(void)({ const Value t167539 = P14_74159; ({ const Value t167540[] = {TX(8369), Value(0.0), Value(3.12), Value(0.42), ({ const Value t167541[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_74160, undefined, t167541, uint32_t(1)); })}; invoke(t167539, NM(37), SITE(111653), t167540, uint32_t(5)); }); });
(void)({ const Value t167542[] = {K_74156, P14_74159, Value(0.4), Value(1.1), ({ const Value t167543[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_74160, undefined, t167543, uint32_t(1)); }), ({ const Value t167544[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74160, undefined, t167544, uint32_t(1)); })}; call(G.body_2553, undefined, t167542, uint32_t(6)); });
{ double e_74161 = 0.0;
for (; (e_74161 < 3.0); (e_74161 = (e_74161 + 1.0))) {
(void)({ const Value t167546 = P14_74159; ({ const Value t167547[] = {Value(((-1.4) + (e_74161 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t167548[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_74160, undefined, t167548, uint32_t(1)); }), Value(false)}; invoke(t167546, NM(82), SITE(111654), t167547, uint32_t(6)); }); });
} }
{ double e_74162 = 0.0;
for (; (e_74162 < 4.0); (e_74162 = (e_74162 + 1.0))) {
(void)({ const Value t167550 = K_74156; ({ const Value t167551[] = {({ Value t167553 = get(q2_74157, NM(77), SITE(111655)); add(t167553, ({ Value t167552 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t167552, e_74162); })); }), Value((num(get(q2_74157, NM(108), SITE(111656))) - 0.4)), ({ Obj* t167554 = object(6); copyInto(t167554, ({ const Value t167555 = K_74156; ({ const Value t167556[] = {({ Value t167557 = get(q2_74157, NM(110), SITE(111657)); add(t167557, Value(e_74162)); })}; invoke(t167555, NM(353), SITE(111658), t167556, uint32_t(1)); }); })); t167554->put(NM(114), ({ Value t167558 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t167558, e_74162); })); t167554->put(NM(113), ((e_74162 == 1.0) ? TX(959) : TX(61))); t167554->put(NM(57), ((e_74162 == 2.0) ? TX(623) : ({ 0.0; undefined; }))); t167554->put(NM(143), Value(double(i32(e_74162) & i32(1.0)))); t167554->put(NM(144), TX(8370)); Value{t167554}; })}; invoke(t167550, NM(125), SITE(111659), t167551, uint32_t(3)); }); });
} }
if (less(({ const Value t167559 = T4_74158; ({ const Value t167560[] = {Value(5.0)}; invoke(t167559, NM(126), SITE(111660), t167560, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t167561 = K_74156; ({ const Value t167562[] = {add(get(q2_74157, NM(77), SITE(111661)), Value(5.0)), get(q2_74157, NM(108), SITE(111662)), ({ Obj* t167563 = object(4); copyInto(t167563, ({ const Value t167564 = K_74156; ({ const Value t167565[] = {add(get(q2_74157, NM(110), SITE(111663)), Value(7.0))}; invoke(t167564, NM(353), SITE(111664), t167565, uint32_t(1)); }); })); t167563->put(NM(113), TX(866)); t167563->put(NM(538), TX(928)); t167563->put(NM(114), Value((-1.0))); Value{t167563}; })}; invoke(t167561, NM(125), SITE(111665), t167562, uint32_t(3)); }); });
for (Walk t167566(listed({Value(4.3), Value(4.62)})); t167566.next();) { Value a2_74163 = t167566.now();
(void)({ const Value t167567 = P14_74159; ({ const Value t167568[] = {listed({listed({a2_74163, Value(0.3)}), listed({Value((num(a2_74163) - 0.03)), Value(0.72)}), listed({add(a2_74163, Value(0.29)), Value(0.72)}), listed({add(a2_74163, Value(0.26)), Value(0.3)})}), ({ const Value t167569[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_74160, undefined, t167569, uint32_t(1)); })}; invoke(t167567, NM(245), SITE(111666), t167568, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 85764
Value w12099(const Call& c) { (void)c;   const double n3_74221 = num(c.fn->held_()[0]); const Value K_74217 = c.fn->held_()[1]; const Value q2_74218 = c.fn->held_()[2]; const double dir_74220 = num(c.fn->held_()[3]); const Value u_74222 = c.fn->held_()[4]; const Value T4_74219 = c.fn->held_()[5];   
{ double e_74224 = 0.0;
for (; (e_74224 < n3_74221); (e_74224 = (e_74224 + 1.0))) {
(void)({ Value t167761 = ({ Value t167757 = get(q2_74218, NM(77), SITE(111764)); add(t167757, Value((dir_74220 * (num(u_74222) - (e_74224 * 3.6))))); }); Value t167762 = ({ Value t167758 = get(q2_74218, NM(108), SITE(111765)); add(t167758, Value((double(i32(e_74224) & i32(1.0)) * 1.2))); }); Value t167763 = ({ Value t167759 = get(q2_74218, NM(110), SITE(111766)); add(t167759, Value(e_74224)); }); f2986(K_74217, t167761, t167762, t167763, dir_74220, ({ double t167760 = (num(u_74222) * 1.3); (t167760 + e_74224); }), T4_74219, false); });
} }
return undefined;
}
// species 86341
Value w12158(const Call& c) { (void)c;     Value r_74459 = c[0]; 
return (less(r_74459, Value(0.6), 0) ? listed({TX(2048), Value(8.0), Value(13.0)}) : (less(r_74459, Value(0.85), 0) ? listed({TX(2049), Value(11.0), Value(16.0)}) : listed({TX(2059), Value(6.0), Value(9.0)})));
}
// function 86590
Value w12173(const Call& c) { (void)c;     Value e_74474 = c[0]; 
return Value(less(get(get(e_74474, NM(120), SITE(112081)), NM(103), SITE(112082)), Value(0.3), 0));
}
// feels 87518
Value w12245(const Call& c) { Globals& G = *now_; (void)c;     Value w_74651 = c[0]; Value s2_74652 = c[1]; Value hour_74653 = c[2]; 
double h4_74654 = Jmod((Jmod(num(hour_74653), 24.0) + 24.0), 24.0); double day17_74655 = (Jpow(Jmax(0.0, std::sin((((h4_74654 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_74654 > 6.2) && (h4_74654 < 17.8)) ? 1.0 : 0.0)); Value cool_74656 = ({ const Value t168534[] = {Value((((h4_74654 > 12.0) ? (h4_74654 - 17.8) : (h4_74654 + 6.2)) / 12.0))}; call(G.clamp4_222, undefined, t168534, uint32_t(1)); }); const Value t168537 = listOf(({ const Value t168535 = w_74651; ({ const Value t168536[] = {s2_74652}; invoke(t168535, NM(400), SITE(112307), t168536, uint32_t(1)); }); })); Value a2_74658 = element(t168537, 0.0); Value b_74659 = element(t168537, 1.0); Value t_74660 = element(t168537, 2.0); Value dome3_74661 = get(({ const Value t168538[] = {w_74651, s2_74652}; call(G.chapter_2664, undefined, t168538, uint32_t(2)); }), NM(844), SITE(112308)); Value L3_74662 = ({ Value t168540; t168540 = ({ const Value t168541 = dome3_74661; if (t168541.none()) goto L168539; get(t168541, NM(3039), SITE(112309)); }); L168539: t168540; }); double air_74663 = ({ Value t168554 = ({ const Value t168542[] = {w_74651, s2_74652}; call(G.depthAt_2674, undefined, t168542, uint32_t(2)); }); Jmax(num(t168554), (truthy(L3_74662) ? ({ Value t168553 = ({ const Value t168543[] = {s2_74652, element(get(element(L3_74662, 0.0), NM(1585), SITE(112310)), 0.0), Value((num(({ const Value t168544 = get(element(L3_74662, 0.0), NM(1585), SITE(112311)); ({ const Value t168545[] = {Value((-1.0))}; invoke(t168544, NM(53), SITE(112312), t168545, uint32_t(1)); }); })) - 30.0))}; call(G.ease_225, undefined, t168543, uint32_t(3)); }); (num(t168553) * (1.0 - num(({ const Value t168546[] = {s2_74652, add(element(get(({ const Value t168547 = L3_74662; ({ const Value t168548[] = {Value((-1.0))}; invoke(t168547, NM(53), SITE(112313), t168548, uint32_t(1)); }); }), NM(1585), SITE(112314)), 0.0), Value(30.0)), ({ const Value t168551 = get(({ const Value t168549 = L3_74662; ({ const Value t168550[] = {Value((-1.0))}; invoke(t168549, NM(53), SITE(112315), t168550, uint32_t(1)); }); }), NM(1585), SITE(112316)); ({ const Value t168552[] = {Value((-1.0))}; invoke(t168551, NM(53), SITE(112317), t168552, uint32_t(1)); }); })}; call(G.ease_225, undefined, t168546, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t168555[] = {({ const Value t168556[] = {f12246(a2_74658, cool_74656, day17_74655), f12246(b_74659, cool_74656, day17_74655), t_74660}; call(G.mix3_223, undefined, t168556, uint32_t(3)); }), Value(21.0), Value(air_74663)}; call(G.mix3_223, undefined, t168555, uint32_t(3)); }))));
}
// swing 88336
Value w12338(const Call& c) { (void)c;     Value B12_75196 = c[0]; 
for (Walk t169604(listed({Value((-1.0)), Value(1.0)})); t169604.next();) { Value s2_75197 = t169604.now();
{
(void)({ const Value t169605 = B12_75196; ({ const Value t169606[] = {listed({listed({Value(((num(s2_75197) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_75197) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169605, NM(48), SITE(112780), t169606, uint32_t(3)); }); });
(void)({ const Value t169607 = B12_75196; ({ const Value t169608[] = {listed({listed({Value(((num(s2_75197) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_75197) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169607, NM(48), SITE(112781), t169608, uint32_t(3)); }); });
}
}
(void)({ const Value t169609 = B12_75196; ({ const Value t169610[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169609, NM(48), SITE(112782), t169610, uint32_t(3)); }); });
return undefined;
}
// function 91149
Value w12498(const Call& c) { (void)c;     Value p_75711 = c[0]; 
return ({ const Value t170756 = p_75711; ({ const Value t170757[] = {Value(0.0), Value(4.0)}; invoke(t170756, NM(211), SITE(113531), t170757, uint32_t(2)); }); });
}
// brushes 91238
Value w12503(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75744 = c[0]; Value w_75745 = c[1]; Value h4_75746 = c[2]; Value sd_75747 = c[3]; 
(void)({ const Value t170860[] = {B12_75744, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_2822, undefined, t170860, uint32_t(3)); });
for (Walk t170861(listed({Value((-3.6)), Value(3.6)})); t170861.next();) { Value x_75748 = t170861.now();
{
(void)({ const Value t170862 = B12_75744; ({ const Value t170863[] = {Value((num(x_75748) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t170862, NM(82), SITE(113574), t170863, uint32_t(6)); }); });
{ double y_75749 = 0.3;
for (; (y_75749 < 5.4); (void)(y_75749 = (y_75749 + 0.3))) {
(void)({ const Value t170865 = B12_75744; ({ const Value t170866[] = {Value((num(x_75748) - 0.8)), Value(y_75749), Value(1.6), Value(0.16), ({ Value t170867 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t170867, double(i32(std::floor((y_75749 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t170865, NM(82), SITE(113575), t170866, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t170868 = B12_75744; ({ const Value t170869[] = {TX(8522), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t170868, NM(37), SITE(113576), t170869, uint32_t(5)); }); });
(void)({ const Value t170870 = B12_75744; ({ const Value t170871[] = {(truthy(Jmod(num(sd_75747), 2.0)) ? TX(8523) : TX(8524)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t170870, NM(37), SITE(113577), t170871, uint32_t(5)); }); });
{ double e_75750 = 0.0;
for (; (e_75750 < 6.0); (e_75750 = (e_75750 + 1.0))) {
(void)({ const Value t170873 = B12_75744; ({ const Value t170874[] = {Value(((-1.7) + (e_75750 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t170873, NM(231), SITE(113578), t170874, uint32_t(5)); }); });
} }
(void)({ const Value t170875[] = {B12_75744, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_2821, undefined, t170875, uint32_t(2)); });
return undefined;
}
// icecart 92086
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value K_76037 = c[0]; Value q2_76038 = c[1]; Value T4_76039 = c[2]; 
double u_76040 = (std::sin(num(({ double t171644 = (num(get(K_76037, NM(123), SITE(114065))) * 0.08); add(Value(t171644), get(q2_76038, NM(110), SITE(114066))); }))) * 9.0); double d_76041 = ((std::cos(num(({ double t171645 = (num(get(K_76037, NM(123), SITE(114067))) * 0.08); add(Value(t171645), get(q2_76038, NM(110), SITE(114068))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_76042 = ({ const Value t171646 = K_76037; ({ const Value t171647[] = {add(get(q2_76038, NM(77), SITE(114069)), Value(u_76040)), get(q2_76038, NM(108), SITE(114070))}; invoke(t171646, NM(296), SITE(114071), t171647, uint32_t(2)); }); }); Value P14_76043 = ({ const Value t171648[] = {K_76037, x_76042, add(({ const Value t171649 = K_76037; ({ const Value t171650[] = {({ const Value t171651 = get(K_76037, NM(78), SITE(114072)); ({ const Value t171652[] = {add(get(q2_76038, NM(77), SITE(114073)), Value(u_76040)), get(q2_76038, NM(108), SITE(114074))}; invoke(t171651, NM(53), SITE(114075), t171652, uint32_t(2)); }); }), get(q2_76038, NM(108), SITE(114076))}; invoke(t171649, NM(297), SITE(114077), t171650, uint32_t(2)); }); }), Value(1.0)), get(T4_76039, NM(235), SITE(114078)), get(T4_76039, NM(239), SITE(114079)), Value(d_76041)}; call(G.pen5_2241, undefined, t171648, uint32_t(6)); }); Value f3_76044 = get(T4_76039, NM(161), SITE(114080));
(void)({ const double t171653 = 0.9; set(get(K_76037, NM(128), SITE(114081)), NM(162), Value(t171653), SITE(114082)); t171653; });
(void)({ const Value t171654 = T4_76039; ({ const Value t171655[] = {x_76042, ({ const Value t171656 = P14_76043; ({ const Value t171657[] = {Value(0.0)}; invoke(t171656, NM(241), SITE(114083), t171657, uint32_t(1)); }); }), Value(2.6)}; invoke(t171654, NM(315), SITE(114084), t171655, uint32_t(3)); }); });
(void)({ const Value t171658 = P14_76043; ({ const Value t171659[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t171660[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_76044, undefined, t171660, uint32_t(1)); })}; invoke(t171658, NM(82), SITE(114085), t171659, uint32_t(5)); }); });
{ double e_76045 = 0.0;
for (; (e_76045 < 3.0); (e_76045 = (e_76045 + 1.0))) {
(void)({ const Value t171662 = P14_76043; ({ const Value t171663[] = {Value(((-2.9) + (e_76045 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t171664[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_76044, undefined, t171664, uint32_t(1)); })}; invoke(t171662, NM(82), SITE(114086), t171663, uint32_t(5)); }); });
} }
(void)({ const Value t171665 = P14_76043; ({ const Value t171666[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t171667[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_76044, undefined, t171667, uint32_t(1)); })}; invoke(t171665, NM(82), SITE(114087), t171666, uint32_t(5)); }); });
(void)({ const Value t171668 = P14_76043; ({ const Value t171669[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t171668, NM(246), SITE(114088), t171669, uint32_t(3)); }); });
for (Walk t171670(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t171670.next();) { Value X_76046 = t171670.now();
(void)({ const Value t171671 = P14_76043; ({ const Value t171672[] = {X_76046, Value(0.36), Value(0.36), ({ const Value t171673[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_76044, undefined, t171673, uint32_t(1)); }), Value(true)}; invoke(t171671, NM(231), SITE(114089), t171672, uint32_t(5)); }); });
}
return undefined;
}
// add5 92115
Value w12558(const Call& c) { Globals& G = *now_; (void)c;     Value name_76048 = c[0]; Value q2_76049 = c[1]; Value can5_76050 = c[2]; 
for (Walk t171688(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650)})); t171688.next();) { Value k_76051 = t171688.now();
if (equal(Value(kindOf(element(q2_76049, k_76051))), TX(100))) {
(void)({ const Value t171690 = ({ const Value t171689[] = {element(q2_76049, k_76051)}; call(G.P23_1879, undefined, t171689, uint32_t(1)); }); put(q2_76049, k_76051, t171690); t171690; });
}
}
(void)({ const Value t171692 = G.CARS_725; const Value t171693 = name_76048; Value t171691 = element(t171692, t171693); if (!truthy(t171691)) { t171691 = q2_76049; put(t171692, t171693, t171691); } t171691; });
(void)({ const Value t171695 = G.CAN_757; const Value t171696 = name_76048; Value t171694 = element(t171695, t171696); if (!truthy(t171694)) { t171694 = can5_76050; put(t171695, t171696, t171694); } t171694; });
return undefined;
}
// leaves 92226
Value w12562(const Call& c) { Globals& G = *now_; (void)c;     Value K_76058 = c[0]; Value P14_76059 = c[1]; Value x02_76060 = c[2]; Value x12_76061 = c[3]; Value y_76062 = c[4]; Value h4_76063 = c[5]; Value sd_76064 = c[6]; Value mat5_76065 = c[7]; Value t171704 = c[8]; if (t171704.undef()) t171704 = Value(0.0); Value n3_76066 = t171704; 
const Value t171705 = K_76058; needObject(t171705); Value c2_76067 = get(t171705, NM(128), SITE(114096));
(void)({ Value t171706 = n3_76066; if (!truthy(t171706)) { t171706 = Value(Jround((((num(x12_76061) - num(x02_76060)) / num(h4_76063)) * 1.7))); n3_76066 = t171706; } t171706; });
{ double e_76068 = 0.0;
for (; (e_76068 < 3.0); (e_76068 = (e_76068 + 1.0))) {
{
(void)({ const Value t171708 = c2_76067; invoke(t171708, NM(159), SITE(114097), nullptr, uint32_t(0)); });
{ double i_76069 = e_76068;
for (; ({ double t171710 = i_76069; less(Value(t171710), n3_76066, 0); }); (void)(i_76069 = (i_76069 + 3.0))) {
{
Value X_76070 = ({ const Value t171711[] = {x02_76060, x12_76061, Value(({ double t171714 = ({ double t171713 = i_76069; (t171713 + (0.5 * num(({ const Value t171712[] = {sd_76064, Value(i_76069)}; call(G.hash_226, undefined, t171712, uint32_t(2)); })))); }); (t171714 / num(n3_76066)); }))}; call(G.mix3_223, undefined, t171711, uint32_t(3)); }); double r_76071 = (num(h4_76063) * (0.4 + (0.35 * num(({ const Value t171715[] = {sd_76064, Value(i_76069), Value(1.0)}; call(G.hash_226, undefined, t171715, uint32_t(3)); }))))); Value Y_76072 = ({ Value t171718 = add(y_76062, Value((r_76071 * 0.55))); add(t171718, Value(({ double t171717 = (num(h4_76063) * 0.5); (t171717 * num(({ const Value t171716[] = {sd_76064, Value(i_76069), Value(2.0)}; call(G.hash_226, undefined, t171716, uint32_t(3)); }))); }))); });
(void)({ const Value t171719 = c2_76067; ({ const Value t171720[] = {({ Value t171723 = ({ const Value t171721 = P14_76059; ({ const Value t171722[] = {X_76070}; invoke(t171721, NM(83), SITE(114098), t171722, uint32_t(1)); }); }); add(t171723, Value((r_76071 * num(get(P14_76059, NM(235), SITE(114099)))))); }), ({ const Value t171724 = P14_76059; ({ const Value t171725[] = {Y_76072}; invoke(t171724, NM(241), SITE(114100), t171725, uint32_t(1)); }); })}; invoke(t171719, NM(166), SITE(114101), t171720, uint32_t(2)); }); });
(void)({ const Value t171726 = c2_76067; ({ const Value t171727[] = {({ const Value t171728 = P14_76059; ({ const Value t171729[] = {X_76070}; invoke(t171728, NM(83), SITE(114102), t171729, uint32_t(1)); }); }), ({ const Value t171730 = P14_76059; ({ const Value t171731[] = {Y_76072}; invoke(t171730, NM(241), SITE(114103), t171731, uint32_t(1)); }); }), Value((r_76071 * num(get(P14_76059, NM(235), SITE(114104))))), Value(0.0), Value(G.TAU51_2855)}; invoke(t171726, NM(175), SITE(114105), t171727, uint32_t(5)); }); });
}
} }
(void)({ const Value t171734 = ({ const Value t171732[] = {({ Value t171733 = G.LEAF4_2863; element(t171733, e_76068); })}; call(mat5_76065, undefined, t171732, uint32_t(1)); }); set(c2_76067, NM(25), t171734, SITE(114106)); t171734; });
(void)({ const Value t171735 = c2_76067; invoke(t171735, NM(161), SITE(114107), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fireworks 93966
Value w12699(const Call& c) { (void)c;     Value d_76796 = c[0]; 
return Value((less(d_76796, Value(200.0), 1) && less(d_76796, Value(244.0), 0)));
}
// function 94836
Value w12778(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77241 = c.fn->held_()[0];  Value K2_77249 = c[0]; 
return ({ const Value t174417[] = {K2_77249, ({ const Value t174418 = P14_77241; ({ const Value t174419[] = {Value(0.0)}; invoke(t174418, NM(83), SITE(115560), t174419, uint32_t(1)); }); }), ({ const Value t174420 = P14_77241; ({ const Value t174421[] = {Value(0.0)}; invoke(t174420, NM(241), SITE(115561), t174421, uint32_t(1)); }); }), get(P14_77241, NM(235), SITE(115562)), get(P14_77241, NM(239), SITE(115563))}; call(G.pen6_2956, undefined, t174417, uint32_t(5)); });
}
// r 94873
Value f12785(double e_77289, double k_77290, double n3_77291) { Globals& G = *now_; 
return ({ const Value t174496[] = {Value((777.0 + n3_77291)), Value(e_77289), Value(k_77290)}; call(G.hash_226, undefined, t174496, uint32_t(3)); });
}
// tint 98144
Value w12947(const Call& c) { (void)c;   const Value f3_78375 = c.fn->held_()[0];  Value q2_78380 = c[0]; 
return (((equal(Value(kindOf(q2_78380)), TX(100)) && equal(element(q2_78380, 0.0), TX(1341))) && equal(lengthOf(q2_78380, SITE(116983)), Value(7.0))) ? ({ const Value t177181[] = {f12945(q2_78380)}; call(f3_78375, undefined, t177181, uint32_t(1)); }) : q2_78380);
}
// shop 99345
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value K_79208 = c[0]; Value i_79209 = c[1]; Value B12_79210 = c[2]; Value T4_79211 = c[3]; 
Value P14_79212 = ({ const Value t179565[] = {K_79208, ({ const Value t179566 = B12_79210; ({ const Value t179567[] = {Value(0.0)}; invoke(t179566, NM(83), SITE(118326), t179567, uint32_t(1)); }); }), ({ const Value t179568 = B12_79210; ({ const Value t179569[] = {Value(0.0)}; invoke(t179568, NM(241), SITE(118327), t179569, uint32_t(1)); }); }), get(B12_79210, NM(235), SITE(118328)), get(T4_79211, NM(239), SITE(118329))}; call(G.pen6_2956, undefined, t179565, uint32_t(5)); }); Value acc_79215 = get(T4_79211, NM(867), SITE(118330)); const Value t179570 = K_79208; needObject(t179570); Value c2_79216 = get(t179570, NM(128), SITE(118331)); Value L3_79217 = get(t179570, NM(171), SITE(118332));
(void)({ const double t179571 = 1.0; set(c2_79216, NM(162), Value(t179571), SITE(118333)); t179571; });
(void)({ const Value t179572 = P14_79212; ({ const Value t179573[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f13081(listed({Value(228.0), Value(228.0), Value(222.0)}), K_79208, T4_79211)}; invoke(t179572, NM(82), SITE(118334), t179573, uint32_t(5)); }); });
(void)({ const Value t179574 = P14_79212; ({ const Value t179575[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f13081(acc_79215, K_79208, T4_79211)}; invoke(t179574, NM(82), SITE(118335), t179575, uint32_t(5)); }); });
(void)({ const Value t179576 = P14_79212; ({ const Value t179577[] = {({ Value t179578 = listed({TX(8701), TX(8702), TX(8703)}); element(t179578, Jmod(num(get(i_79209, NM(106), SITE(118336))), 3.0)); }), Value((-2.6)), Value(3.08), Value(0.4), ({ const Value t179579 = K_79208; ({ const Value t179580[] = {G.WHITE23_2945, Value(0.96)}; invoke(t179579, NM(233), SITE(118337), t179580, uint32_t(2)); }); })}; invoke(t179576, NM(37), SITE(118338), t179577, uint32_t(5)); }); });
(void)({ const Value t179581 = P14_79212; ({ const Value t179582[] = {({ const Value t179584 = ({ const Value t179583 = get(i_79209, NM(64), SITE(118339)); truthy(t179583) ? t179583 : TX(2); }); invoke(t179584, NM(1564), SITE(118340), nullptr, uint32_t(0)); }), Value(2.4), Value(3.1), Value(0.34), ({ const Value t179585 = K_79208; ({ const Value t179586[] = {G.WHITE23_2945, Value(0.92)}; invoke(t179585, NM(233), SITE(118341), t179586, uint32_t(2)); }); })}; invoke(t179581, NM(37), SITE(118342), t179582, uint32_t(5)); }); });
(void)({ const Value t179587 = T4_79211; ({ const Value t179588[] = {B12_79210}; invoke(t179587, NM(419), SITE(118343), t179588, uint32_t(1)); }); });
(void)({ const Value t179589 = P14_79212; ({ const Value t179590[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f13081(listed({Value(214.0), Value(216.0), Value(212.0)}), K_79208, T4_79211)}; invoke(t179589, NM(82), SITE(118344), t179590, uint32_t(5)); }); });
(void)({ const Value t179591 = P14_79212; ({ const Value t179592[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f13081(listed({Value(92.0), Value(98.0), Value(104.0)}), K_79208, T4_79211)}; invoke(t179591, NM(82), SITE(118345), t179592, uint32_t(5)); }); });
(void)({ const Value t179593 = P14_79212; ({ const Value t179594[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f13081(listed({Value(42.0), Value(110.0), Value(178.0)}), K_79208, T4_79211)}; invoke(t179593, NM(82), SITE(118346), t179594, uint32_t(5)); }); });
(void)({ const Value t179595 = P14_79212; ({ const Value t179596[] = {TX(8704), Value(9.1), Value(3.3), Value(0.42), ({ const Value t179597 = K_79208; ({ const Value t179598[] = {G.WHITE23_2945, Value(0.95)}; invoke(t179597, NM(233), SITE(118347), t179598, uint32_t(2)); }); })}; invoke(t179595, NM(37), SITE(118348), t179596, uint32_t(5)); }); });
for (Walk t179599(listed({Value(7.0), Value(11.0)})); t179599.next();) { Value a2_79220 = t179599.now();
(void)({ const Value t179600 = P14_79212; ({ const Value t179601[] = {Value((num(a2_79220) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f13081(({ Value t179602 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t179602, (truthy(double(i32(num(a2_79220)) & i32(1.0))) ? 0.0 : 1.0)); }), K_79208, T4_79211)}; invoke(t179600, NM(82), SITE(118349), t179601, uint32_t(5)); }); });
}
(void)({ const Value t179603 = P14_79212; ({ const Value t179604[] = {({ const Value t179605 = global(NM(154), SITE(118350)); ({ const Value t179606[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w13082, "", 2, {K_79208}, 2))}; invoke(t179605, NM(100), SITE(118351), t179606, uint32_t(2)); }); }), f13081(listed({Value(230.0), Value(236.0), Value(240.0)}), K_79208, T4_79211), Value(0.8)}; invoke(t179603, NM(246), SITE(118352), t179604, uint32_t(3)); }); });
(void)f3454(K_79208, P14_79212, Value((-8.0)), get(i_79209, NM(106), SITE(118353)), MISSING);
(void)f3454(K_79208, P14_79212, Value((-9.15)), add(get(i_79209, NM(106), SITE(118354)), Value(1.0)), MISSING);
{ double e_79223 = 0.0;
for (; (e_79223 < 3.0); (e_79223 = (e_79223 + 1.0))) {
{
(void)({ const Value t179608 = P14_79212; ({ const Value t179609[] = {Value(12.8), Value((e_79223 * 0.3)), Value(0.9), Value(0.28), f13081(listed({Value(44.0), Value(46.0), Value(48.0)}), K_79208, T4_79211)}; invoke(t179608, NM(82), SITE(118355), t179609, uint32_t(5)); }); });
}
} }
(void)({ const Value t179610 = P14_79212; ({ const Value t179611[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f13081(listed({Value(44.0), Value(104.0), Value(180.0)}), K_79208, T4_79211)}; invoke(t179610, NM(82), SITE(118356), t179611, uint32_t(5)); }); });
(void)({ const Value t179612 = P14_79212; ({ const Value t179613[] = {TX(8705), Value(14.55), Value(0.7), Value(0.28), ({ const Value t179614 = K_79208; ({ const Value t179615[] = {G.WHITE23_2945, Value(0.95)}; invoke(t179614, NM(233), SITE(118357), t179615, uint32_t(2)); }); })}; invoke(t179612, NM(37), SITE(118358), t179613, uint32_t(5)); }); });
{ double e_79224 = 0.0;
for (; (e_79224 < 3.0); (e_79224 = (e_79224 + 1.0))) {
{
double a2_79225 = ((-11.0) - (e_79224 * 1.1));
(void)({ const Value t179617 = P14_79212; ({ const Value t179618[] = {listed({listed({listed({Value(a2_79225), Value(0.0)}), listed({Value(a2_79225), Value(2.7)})})}), f13081(listed({Value(190.0), Value(194.0), Value(196.0)}), K_79208, T4_79211), Value(1.2)}; invoke(t179617, NM(246), SITE(118359), t179618, uint32_t(3)); }); });
double sw_79226 = (0.06 * std::sin(({ double t179619 = (num(get(K_79208, NM(123), SITE(118360))) * 2.0); (t179619 + e_79224); })));
(void)({ const Value t179620 = P14_79212; ({ const Value t179621[] = {listed({listed({Value(a2_79225), Value(2.65)}), listed({Value(((a2_79225 + 0.56) + sw_79226)), Value(2.62)}), listed({Value(((a2_79225 + 0.56) + (sw_79226 * 1.6))), Value(0.7)}), listed({Value(a2_79225), Value(0.74)})}), f13081((truthy(double(i32(e_79224) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_79215), K_79208, T4_79211)}; invoke(t179620, NM(245), SITE(118361), t179621, uint32_t(2)); }); });
(void)({ const Value t179622 = P14_79212; ({ const Value t179623[] = {TX(8706), Value((a2_79225 + 0.28)), Value(1.9), Value(0.34), f13081((truthy(double(i32(e_79224) & i32(1.0))) ? acc_79215 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_79208, T4_79211)}; invoke(t179622, NM(37), SITE(118362), t179623, uint32_t(5)); }); });
(void)({ const Value t179624 = P14_79212; ({ const Value t179625[] = {TX(8707), Value((a2_79225 + 0.28)), Value(1.4), Value(0.34), f13081((truthy(double(i32(e_79224) & i32(1.0))) ? acc_79215 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_79208, T4_79211)}; invoke(t179624, NM(37), SITE(118363), t179625, uint32_t(5)); }); });
}
} }
if (less(({ const Value t179626[] = {K_79208}; call(G.eve3_2965, undefined, t179626, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t179627[] = {K_79208, P14_79212, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_79215, Value(1.2)}; call(G.tube4_2243, undefined, t179627, uint32_t(5)); });
}
return undefined;
}
// function 100878
Value w13201(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_79693 = c.fn->held_()[0];  Value K_79695 = c[0]; 
(void)({ const Value t180398 = get(K_79695, NM(78), SITE(118906)); set(self, NM(78), t180398, SITE(118907)); t180398; });
{ double i_79696 = 6.0;
for (; (i_79696 < 12.0); (i_79696 = (i_79696 + 1.0))) {
(void)({ Value t180403 = get(self, NM(3094), SITE(118909)); double t180404 = i_79696; ({ const Value t180402 = ({ const Value t180400 = K_79695; ({ const Value t180401[] = {Value(i_79696), element(Z6_79693, i_79696)}; invoke(t180400, NM(219), SITE(118908), t180401, uint32_t(2)); }); }); put(t180403, Value(t180404), t180402); t180402; }); });
} }
return Value(1.0);
}
// rowOf2 100909
Value w13208(const Call& c) { Globals& G = *now_; (void)c;     Value z_79711 = c[0]; 
double n3_79712 = 0.0;
while ((({ double t180419 = n3_79712; (t180419 < (num(lengthOf(G.Z4_3202, SITE(118920))) - 1.0)); }) && less(({ Value t180420 = G.Z4_3202; element(t180420, (n3_79712 + 1.0)); }), z_79711, 3))) {
(n3_79712 = (n3_79712 + 1.0));
}
return Value(n3_79712);
}
// function 102769
Value w13286(const Call& c) { (void)c;     Value q2_80140 = c[0]; 
return listed({element(q2_80140, 0.0), ({ const Value t180973 = ({ const Value t180971 = ({ const Value t180969 = q2_80140; ({ const Value t180970[] = {Value(2.0)}; invoke(t180969, NM(211), SITE(119299), t180970, uint32_t(1)); }); }); ({ const Value t180972[] = {TX(197)}; invoke(t180971, NM(20), SITE(119300), t180972, uint32_t(1)); }); }); ({ const Value t180974[] = {Value(function(w13287, "", 1, {}, 2))}; invoke(t180973, NM(16), SITE(119301), t180974, uint32_t(1)); }); })});
}
// function 102769
Value w13288(const Call& c) { (void)c;     Value e_80142 = c[0]; 
return listed({Value(num(element(e_80142, 0.0))), Value(num(element(e_80142, 1.0)))});
}
// line8 103586
Value f13380(Value X_80808, Value Y_80809, double d_80810, double y02_80811, double y12_80812, double sag_80813, double w_80814, Value c2_80815, Value K_80777) { 
double m3_80816 = (num(add(X_80808, Y_80809)) / 2.0); double y_80817 = (((y02_80811 + y12_80812) / 2.0) - sag_80813);
(void)({ const Value t182262 = K_80777; ({ const Value t182263[] = {X_80808, Value(y02_80811), Value(d_80810), Value(m3_80816), Value(y_80817), Value(d_80810), Value(w_80814), c2_80815}; invoke(t182262, NM(576), SITE(119913), t182263, uint32_t(8)); }); });
(void)({ const Value t182264 = K_80777; ({ const Value t182265[] = {Value(m3_80816), Value(y_80817), Value(d_80810), Y_80809, Value(y12_80812), Value(d_80810), Value(w_80814), c2_80815}; invoke(t182264, NM(576), SITE(119914), t182265, uint32_t(8)); }); });
return undefined;
}
// function 104270
Value w13438(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81068 = c.fn->held_()[0];  Value a2_81130 = c[0]; 
(void)({ const Value t183429 = K_81068; ({ const Value t183430[] = {add(a2_81130, Value(4.0)), Value(3.8), ({ const Value t183431 = K_81068; ({ const Value t183432[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t183431, NM(919), SITE(120478), t183432, uint32_t(1)); }); })}; invoke(t183429, NM(2680), SITE(120479), t183430, uint32_t(3)); }); });
(void)({ const Value t183433 = K_81068; ({ const Value t183434[] = {Value((num(a2_81130) - 0.1)), add(a2_81130, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_3308, NM(621), SITE(120480))}; invoke(t183433, NM(82), SITE(120481), t183434, uint32_t(7)); }); });
(void)({ const Value t183435 = K_81068; ({ const Value t183436[] = {listed({add(a2_81130, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t183435, NM(1432), SITE(120482), t183436, uint32_t(3)); }); });
{ double i_81131 = 0.0;
for (; (i_81131 < 5.0); (i_81131 = (i_81131 + 1.0))) {
(void)({ const Value t183438 = K_81068; ({ const Value t183439[] = {({ Value t183440 = add(a2_81130, Value(0.3)); add(t183440, Value((i_81131 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t183438, NM(1659), SITE(120483), t183439, uint32_t(4)); }); });
} }
(void)({ const Value t183441 = K_81068; ({ const Value t183442[] = {add(a2_81130, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t183441, NM(1659), SITE(120484), t183442, uint32_t(4)); }); });
return undefined;
}
// r 105135
Value w13464(const Call& c) { Globals& G = *now_; (void)c;   const Value w_81258 = c.fn->held_()[0]; const Value v_81265 = c.fn->held_()[1];  Value n4_81269 = c[0]; 
return ({ const Value t183827[] = {get(w_81258, NM(106), SITE(120730)), add(Value(964.0), n4_81269), get(v_81265, NM(110), SITE(120731))}; call(G.hash_226, undefined, t183827, uint32_t(3)); });
}
// free4 105667
bool f13506(Value s2_81450, Value tun_81434, Value bri_81435) { 
return (!truthy(({ const Value t184241 = tun_81434; ({ const Value t184242[] = {Value(function(w13507, "", 1, {s2_81450}, 2))}; invoke(t184241, NM(55), SITE(121015), t184242, uint32_t(1)); }); })) && !truthy(({ const Value t184243 = bri_81435; ({ const Value t184244[] = {Value(function(w13508, "", 1, {s2_81450}, 2))}; invoke(t184243, NM(55), SITE(121016), t184244, uint32_t(1)); }); })));
}
// constructor 105786
Value w13523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81551 = c[0]; Value w_81552 = c[1]; Value st4_81553 = c[2]; 
(void)({ const Value t184306 = gl_81551; set(self, NM(312), t184306, SITE(121081)); t184306; });
(void)({ const Value t184307 = w_81552; set(self, NM(4), t184307, SITE(121082)); t184307; });
(void)({ const Value t184308 = st4_81553; set(self, NM(121), t184308, SITE(121083)); t184308; });
(void)({ const Value t184309 = construct(global(NM(396), SITE(121084)), nullptr, uint32_t(0)); set(self, NM(2576), t184309, SITE(121085)); t184309; });
(void)({ const Value t184314 = ({ const Value t184312 = ({ const Value t184310 = global(NM(5), SITE(121086)); ({ const Value t184311[] = {TX(18)}; invoke(t184310, NM(39), SITE(121087), t184311, uint32_t(1)); }); }); ({ const Value t184313[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t184312, NM(41), SITE(121088), t184313, uint32_t(2)); }); }); set(self, NM(128), t184314, SITE(121089)); t184314; });
(void)({ const Value t184319 = ({ const Value t184317 = ({ const Value t184315 = global(NM(5), SITE(121090)); ({ const Value t184316[] = {TX(18)}; invoke(t184315, NM(39), SITE(121091), t184316, uint32_t(1)); }); }); ({ const Value t184318[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t184317, NM(41), SITE(121092), t184318, uint32_t(2)); }); }); set(self, NM(3101), t184319, SITE(121093)); t184319; });
(void)({ const Value t184320 = null; set(self, NM(3131), t184320, SITE(121094)); t184320; });
return self;
}
// function 106006
Value w13569(const Call& c) { (void)c;     Value f3_81783 = c[0]; 
return Value(((-num(get(f3_81783, NM(1665), SITE(121376)))) - 0.5));
}
// function 106455
Value w13690(const Call& c) { (void)c;   const Value o_82419 = c.fn->held_()[0]; const Value e_82423 = c.fn->held_()[1];  Value f3_82425 = c[0]; 
return add(({ const Value t185590[] = {f3_82425}; call(o_82419, undefined, t185590, uint32_t(1)); }), e_82423);
}
// function 106456
Value w13691(const Call& c) { (void)c;   const Value o_82419 = c.fn->held_()[0];  Value f3_82426 = c[0]; 
return Value((num(({ const Value t185591[] = {f3_82426}; call(o_82419, undefined, t185591, uint32_t(1)); })) - 0.7));
}
// left 106589
bool f13739(Value t0_82653, Value budget_82652) { 
return less(Value((num(({ const Value t185850 = global(NM(1028), SITE(122033)); invoke(t185850, NM(939), SITE(122034), nullptr, uint32_t(0)); })) - num(t0_82653))), budget_82652, 0);
}
// f0 110580
Value w13965(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_83489 = c.fn->held_()[0]; const Value z_83491 = c.fn->held_()[1];  Value X_83503 = c[0]; 
return (less(side7_83489, Value(0.0), 0) ? ({ const Value t187601 = self; ({ const Value t187602[] = {X_83503, z_83491}; invoke(t187601, NM(12), SITE(123470), t187602, uint32_t(2)); }); }) : ({ const Value t187603 = self; ({ const Value t187604[] = {X_83503, z_83491}; invoke(t187603, NM(300), SITE(123471), t187604, uint32_t(2)); }); }));
}
// function 110744
Value w14005(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value M7_83668 = c.fn->held_()[0]; const Value w_83657 = c.fn->held_()[1]; const Value D9_83655 = c.fn->held_()[2]; const Value side7_83720 = c.fn->held_()[3]; const Value lines4_83683 = c.fn->held_()[4]; const Value at14_83682 = c.fn->held_()[5]; const Value seen2_83684 = c.fn->held_()[6]; const Value oy_83662 = c.fn->held_()[7];  Value p_83722 = c[0]; 
Value l_83723 = Value(array()); Value cut3_83724 = (truthy(M7_83668) ? null : ({ const Value t188264[] = {w_83657, get(p_83722, NM(77), SITE(124084))}; call(G.front4_3260, undefined, t188264, uint32_t(2)); })); Value dale_83725 = ({ const Value t188265[] = {w_83657, get(p_83722, NM(77), SITE(124085))}; call(G.at8_3285, undefined, t188265, uint32_t(2)); });
for (Walk t188266(D9_83655); t188266.next();) { Value d0_83726 = t188266.now();
{
Value d_83727 = ((equal(d0_83726, Value(1.7)) && !equal(cut3_83724, null)) ? ({ const Value t188267[] = {cut3_83724}; call(G.wing_3259, undefined, t188267, uint32_t(1)); }) : d0_83726);
Value e_83728 = (less(side7_83720, Value(0.0), 0) ? get(p_83722, NM(1665), SITE(124086)) : get(p_83722, NM(1666), SITE(124087))); Value z_83729 = ({ const Value t188268 = self; ({ const Value t188269[] = {p_83722, Value((num(side7_83720) * num(add(e_83728, d_83727))))}; invoke(t188268, NM(3098), SITE(124088), t188269, uint32_t(2)); }); });
Value h4_83730 = ({ const Value t188270 = self; ({ const Value t188271[] = {p_83722, side7_83720, add(e_83728, d_83727), z_83729}; invoke(t188270, NM(760), SITE(124089), t188271, uint32_t(4)); }); }); Value wet7_83731 = null;
if (truthy(({ const bool t188273 = (less(d_83727, Value(0.6), 0) && !truthy(dale_83725)); !t188273 ? Value(t188273) : ({ const Value t188272 = M7_83668; truthy(t188272) ? t188272 : Value(!truthy(get(p_83722, NM(1781), SITE(124090)))); }); }))) {
(void)(h4_83730 = Value((num(get(p_83722, NM(200), SITE(124091))) - 0.02)));
}
if (({ Value t188274 = h4_83730; less(t188274, Value((num(get(p_83722, NM(200), SITE(124092))) - 890.0)), 0); })) {
(void)(h4_83730 = Value((num(get(p_83722, NM(200), SITE(124093))) - 890.0)));
}
if (less(side7_83720, Value(0.0), 0)) {
{
(void)(wet7_83731 = ({ const Value t188275 = self; ({ const Value t188276[] = {get(p_83722, NM(77), SITE(124094)), z_83729, h4_83730, Value(true)}; invoke(t188275, NM(1472), SITE(124095), t188276, uint32_t(4)); }); }));
if (truthy(({ const bool t188278 = (!equal(wet7_83731, null) && less(z_83729, Value(90.0), 0)); !t188278 ? Value(t188278) : ({ const Value t188277[] = {w_83657, get(p_83722, NM(77), SITE(124096))}; call(G.ditch_3561, undefined, t188277, uint32_t(2)); }); }))) {
(void)(wet7_83731 = null);
}
if (!equal(wet7_83731, null)) {
(void)(h4_83730 = wet7_83731);
}
}
} else {
if ((!truthy(M7_83668) && less(({ const Value t188279 = get(self, NM(78), SITE(124097)); ({ const Value t188280[] = {get(p_83722, NM(77), SITE(124098)), z_83729, Value(1.0)}; invoke(t188279, NM(306), SITE(124099), t188280, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_83731 = ({ const Value t188281 = self; ({ const Value t188282[] = {get(p_83722, NM(77), SITE(124100)), z_83729, h4_83730, Value(true)}; invoke(t188281, NM(1472), SITE(124101), t188282, uint32_t(4)); }); }));
if (!equal(wet7_83731, null)) {
(void)(h4_83730 = wet7_83731);
}
}
}
}
if (truthy(({ const Value t188283 = get(p_83722, NM(1781), SITE(124102)); !truthy(t188283) ? t188283 : M7_83668; }))) {
{
(void)(h4_83730 = ({ const Value t188284 = get(self, NM(325), SITE(124103)); ({ const Value t188285[] = {M7_83668, p_83722, z_83729, d_83727, h4_83730}; invoke(t188284, NM(1347), SITE(124104), t188285, uint32_t(5)); }); }));
(void)(wet7_83731 = null);
}
} else {
if (truthy(({ const Value t188286 = get(p_83722, NM(1781), SITE(124105)); !truthy(t188286) ? t188286 : Value(less(d_83727, Value(60.0), 0)); }))) {
(void)(wet7_83731 = null);
} else {
if (truthy(({ const Value t188287 = M7_83668; !truthy(t188287) ? t188287 : Value(less(d_83727, Value(0.4), 1)); }))) {
{
(void)(h4_83730 = ({ const Value t188288 = get(self, NM(325), SITE(124106)); ({ const Value t188289[] = {M7_83668, p_83722, d_83727, h4_83730}; invoke(t188288, NM(380), SITE(124107), t188289, uint32_t(4)); }); }));
for (Walk t188290(get(M7_83668, NM(3132), SITE(124108))); t188290.next();) { Value q2_83733 = t188290.now();
if (({ double t188294 = ({ double t188293 = ({ Value t188291 = get(p_83722, NM(77), SITE(124109)); (num(t188291) - num(get(q2_83733, NM(1058), SITE(124110)))); }); Jhypot(t188293, ({ Value t188292 = (less(side7_83720, Value(0.0), 0) ? z_83729 : Value((63.7 - num(z_83729)))); (num(t188292) - num(get(q2_83733, NM(1622), SITE(124111)))); })); }); (t188294 < (num(get(q2_83733, NM(90), SITE(124112))) - 5.0)); })) {
(void)(h4_83730 = Value((({ Value t188295 = h4_83730; Jmin(num(t188295), num(get(p_83722, NM(200), SITE(124113)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_83732 = ((((equal(wet7_83731, null) && !truthy(get(w_83657, NM(92), SITE(124121)))) && less(z_83729, Value(78.0), 1)) && !(less(side7_83720, Value(0.0), 0) && !equal(({ const Value t188302 = self; ({ const Value t188303[] = {get(p_83722, NM(77), SITE(124122)), z_83729, h4_83730}; invoke(t188302, NM(1472), SITE(124123), t188303, uint32_t(3)); }); }), null))) ? ({ Value t188301 = ({ const Value t188296 = self; ({ const Value t188297[] = {get(p_83722, NM(77), SITE(124114)), z_83729, h4_83730, side7_83720}; invoke(t188296, NM(898), SITE(124115), t188297, uint32_t(4)); }); }); (num(t188301) * (less(side7_83720, Value(0.0), 0) ? ({ double t188300 = f14004(get(p_83722, NM(77), SITE(124116)), z_83729, seen2_83684); (t188300 * num((truthy(lengthOf(lines4_83683, SITE(124120))) ? ({ const Value t188298 = get(self, NM(1067), SITE(124117)); ({ const Value t188299[] = {lines4_83683, get(p_83722, NM(77), SITE(124118)), z_83729}; invoke(t188298, NM(276), SITE(124119), t188299, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if ((wo2_83732 > 0.0)) {
(void)(h4_83730 = ({ Value t188305 = h4_83730; add(t188305, Value((wo2_83732 * (6.5 + (7.0 * num(({ const Value t188304[] = {get(w_83657, NM(106), SITE(124124)), Value(78.0), Value(Jround(num(get(p_83722, NM(77), SITE(124125))))), Value(double(i32(num(z_83729)) | i32(0.0)))}; call(G.hash_226, undefined, t188304, uint32_t(4)); }))))))); }));
}
(void)({ const Value t188306 = l_83723; ({ const Value t188307[] = {made(SHAPE(2007), {({ double t188308 = (num(side7_83720) * num(add(e_83728, d_83727))); f14000(p_83722, Value(t188308), h4_83730, oy_83662); }), h4_83730, wet7_83731, z_83729, d_83727, get(p_83722, NM(77), SITE(124126)), Value(wo2_83732)})}; invoke(t188306, NM(2), SITE(124127), t188307, uint32_t(1)); }); });
if ((equal(d0_83726, Value(1.7)) && !equal(cut3_83724, null))) {
{
Value q2_83734 = element(l_83723, (num(lengthOf(l_83723, SITE(124128))) - 1.0));
(void)({ const Value t188311 = ({ Obj* t188309 = object(3); copyInto(t188309, q2_83734); t188309->put(NM(182), Value((num(get(p_83722, NM(200), SITE(124129))) - 0.04))); t188309->put(NM(221), ({ double t188310 = (num(side7_83720) * num(add(e_83728, d_83727))); f14000(p_83722, Value(t188310), Value((num(get(p_83722, NM(200), SITE(124130))) - 0.04)), oy_83662); })); Value{t188309}; }); set(q2_83734, NM(450), t188311, SITE(124131)); t188311; });
}
}
}
}
(void)({ Value t188313 = (less(side7_83720, Value(0.0), 0) ? TX(6699) : TX(8806)); ({ const Value t188312 = get(element(l_83723, 0.0), NM(182), SITE(124132)); put(p_83722, t188313, t188312); t188312; }); });
(void)({ Value t188315 = (less(side7_83720, Value(0.0), 0) ? TX(8807) : TX(8808)); ({ const bool t188314 = !equal(get(element(l_83723, 0.0), NM(488), SITE(124133)), null); put(p_83722, t188315, Value(t188314)); t188314; }); });
return l_83723;
}
// function 110880
Value w14017(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83657 = c.fn->held_()[0]; Box* j_83756 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side7_83720 = c.fn->held_()[2];  Value v_83820 = c[0]; 
return Value((num(v_83820) * (0.93 + (0.13 * num(({ const Value t188357[] = {get(w_83657, NM(106), SITE(124198)), Value(84.0), j_83756->v, add(side7_83720, Value(1.0))}; call(G.hash_226, undefined, t188357, uint32_t(4)); }))))));
}
// function 110895
Value w14022(const Call& c) { Globals& G = *now_; (void)c;   const Value t_83830 = c.fn->held_()[0];  Value v_83833 = c[0]; 
return Value((num(v_83833) * (1.32 - (0.32 * num(({ const Value t188362[] = {t_83830, Value(0.8), Value(4.5)}; call(G.ease_225, undefined, t188362, uint32_t(3)); }))))));
}
// function 110940
Value w14036(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X2_83874 = c[0]; 
return ({ const Value t188380 = self; ({ const Value t188381[] = {({ const Value t188382[] = {get(({ const Value t188383 = self; ({ const Value t188384[] = {X2_83874, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t188383, NM(1706), SITE(124234), t188384, uint32_t(4)); }); }), NM(128), SITE(124235)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc10_3575, undefined, t188382, uint32_t(3)); }), Value(0.9)}; invoke(t188380, NM(281), SITE(124236), t188381, uint32_t(2)); }); });
}
// U2 111078
Value f14072(Value q2_84004, Box* h4_83990) { 
return listed({element(q2_84004, 0.0), ({ Value t188563 = element(q2_84004, 1.0); add(t188563, h4_83990->v); }), element(q2_84004, 2.0)});
}
// wooded 111361
Value w14132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84340 = c[0]; Value S03_84341 = c[1]; Value S110_84342 = c[2]; Value tun_84343 = c[3]; Value all6_84344 = c[4]; Value RGN_84345 = c[5]; Value rl2_84346 = c[6]; 
Value w_84347 = get(self, NM(4), SITE(124913)); Value st4_84348 = get(self, NM(121), SITE(124914)); Value sd_84349 = get(w_84347, NM(106), SITE(124915)); Value g_84350 = ({ const Value t189203 = st4_84348; ({ const Value t189204[] = {Value(9.0), add(S03_84341, Value(50.0))}; invoke(t189203, NM(3190), SITE(124916), t189204, uint32_t(2)); }); });
if (!truthy(g_84350)) {
return undefined;
}
bool cedar_84351 = equal(get(get(w_84347, NM(78), SITE(124917)), NM(49), SITE(124918)), TX(653)); bool green4_84352 = (equal(get(get(w_84347, NM(78), SITE(124919)), NM(49), SITE(124920)), TX(42)) || equal(get(get(w_84347, NM(78), SITE(124921)), NM(49), SITE(124922)), TX(35))); Value thick_84353 = (cedar_84351 ? Value(0.85) : (green4_84352 ? Value((0.3 + (0.5 * num(({ const Value t189205[] = {({ const Value t189206[] = {add(S03_84341, Value(50.0))}; call(RGN_84345, undefined, t189206, uint32_t(1)); })}; call(G.clamp4_222, undefined, t189205, uint32_t(1)); }))))) : ({ const Value t189207[] = {Value((0.05 + (num(({ const Value t189208[] = {add(S03_84341, Value(50.0))}; call(RGN_84345, undefined, t189208, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_222, undefined, t189207, uint32_t(3)); })));
for (Walk t189209(tun_84343); t189209.next();) { Value t_84354 = t189209.now();
{ Box* i_84355 = box(Value(std::ceil((({ double t189211 = Jmax(num(S03_84341), (num(get(t_84354, NM(77), SITE(124923))) - 12.0)); (t189211 - num(get(t_84354, NM(77), SITE(124924)))); }) / 8.0))));
for (bool t189210 = false;; t189210 = true) { if (t189210) { i_84355 = box(i_84355->v); (i_84355->v = Value((num(i_84355->v) + 1.0)));
 } if (!({ Value t189213 = ({ Value t189212 = get(t_84354, NM(77), SITE(124925)); add(t189212, Value((num(i_84355->v) * 8.0))); }); less(t189213, Value(Jmin(num(S110_84342), num(add(get(t_84354, NM(75), SITE(124926)), Value(12.0))))), 0); })) break;
{ Box* k_84356 = box(Value((-15.0)));
for (bool t189214 = false;; t189214 = true) { if (t189214) { k_84356 = box(k_84356->v); (k_84356->v = Value((num(k_84356->v) + 1.0)));
 } if (!less(k_84356->v, Value(15.0), 2)) break;
{
Value X_84358 = ({ Value t189216 = get(t_84354, NM(77), SITE(124927)); add(t189216, Value((num(({ Value t189215 = i_84355->v; add(t189215, Value((0.8 * (num(f14133(0.0, sd_84349, i_84355, k_84356, t_84354)) - 0.5)))); })) * 8.0))); }); double lat2_84359 = ((num(({ Value t189217 = k_84356->v; add(t189217, Value((0.8 * (num(f14133(1.0, sd_84349, i_84355, k_84356, t_84354)) - 0.5)))); })) * 10.5) - 3.0); double side7_84360 = ((lat2_84359 < 0.0) ? (-1.0) : 1.0);
if (((less(X_84358, S03_84341, 0) || less(X_84358, S110_84342, 3)) || less(({ const Value t189218 = get(out10_84340, NM(3191), SITE(124928)); truthy(t189218) ? t189218 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_84361 = ({ double t189219 = (num(X_84358) - num(get(t_84354, NM(77), SITE(124929)))); Jmin(t189219, (num(get(t_84354, NM(75), SITE(124930))) - num(X_84358))); });
if (((e_84361 > 170.0) || ({ Value t189221 = f14133(2.0, sd_84349, i_84355, k_84356, t_84354); less(t189221, Value((num(thick_84353) * (0.55 + (0.9 * num(({ const Value t189220[] = {sd_84349, Value(1230.0), Value(((num(X_84358) / 40.0) + (lat2_84359 / 55.0)))}; call(G.noise_227, undefined, t189220, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_84362 = ({ const Value t189222 = self; ({ const Value t189223[] = {X_84358, out10_84340}; invoke(t189222, NM(173), SITE(124931), t189223, uint32_t(2)); }); }); Value edge5_84363 = ((side7_84360 < 0.0) ? get(p_84362, NM(1665), SITE(124932)) : get(p_84362, NM(1666), SITE(124933))); double o_84364 = std::fabs(lat2_84359);
if (truthy(({ const bool t189227 = ((less(Value(o_84364), add(edge5_84363, Value(7.0)), 0) && (e_84361 < 7.0)) || ((e_84361 < 1.0) && less(Value(o_84364), add(edge5_84363, Value(12.0)), 0))); t189227 ? Value(t189227) : ({ const Value t189226 = lengthOf(rl2_84346, SITE(124934)); !truthy(t189226) ? t189226 : Value(less(({ const Value t189224 = get(self, NM(1067), SITE(124935)); ({ const Value t189225[] = {rl2_84346, X_84358, Value((30.0 - lat2_84359))}; invoke(t189224, NM(178), SITE(124936), t189225, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_84365 = ({ Value t189232 = (less(Value(o_84364), add(edge5_84363, Value(0.6)), 0) ? ({ const Value t189228 = self; ({ const Value t189229[] = {p_84362, X_84358}; invoke(t189228, NM(479), SITE(124937), t189229, uint32_t(2)); }); }) : ({ const Value t189230 = self; ({ const Value t189231[] = {p_84362, Value(side7_84360), Value(o_84364), X_84358}; invoke(t189230, NM(1166), SITE(124938), t189231, uint32_t(4)); }); })); (num(t189232) - (less(Value(o_84364), add(edge5_84363, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_84365), add(get(p_84362, NM(200), SITE(124939)), Value(2.0)), 0) || ((side7_84360 < 0.0) && !equal(({ const Value t189233 = self; ({ const Value t189234[] = {X_84358, ({ const Value t189235 = self; ({ const Value t189236[] = {p_84362, Value(lat2_84359)}; invoke(t189235, NM(3098), SITE(124940), t189236, uint32_t(2)); }); }), Value(h4_84365)}; invoke(t189233, NM(1472), SITE(124941), t189234, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_84366 = less(f14133(4.0, sd_84349, i_84355, k_84356, t_84354), Value(0.4), 0); Value q0_84367 = (cedar_84351 ? made(SHAPE(2015), {(leafy_84366 ? (less(f14133(5.0, sd_84349, i_84355, k_84356, t_84354), Value(0.7), 0) ? TX(8545) : TX(2260)) : TX(2330)), f14133(6.0, sd_84349, i_84355, k_84356, t_84354), Value(double(i32(num(k_84356->v)) & i32(1.0))), Value((leafy_84366 ? (9.0 + (5.0 * num(f14133(7.0, sd_84349, i_84355, k_84356, t_84354)))) : (14.0 + (7.0 * num(f14133(7.0, sd_84349, i_84355, k_84356, t_84354))))))}) : ({ const Value t189242 = ({ const Value t189237[] = {Value(({ double t189238 = Jround((num(X_84358) / 9.0)); (t189238 + (num(k_84356->v) * 31.0)); }))}; call(g_84350, undefined, t189237, uint32_t(1)); }); truthy(t189242) ? t189242 : ({ const bool t189241 = green4_84352; !t189241 ? Value(t189241) : ({ const Value t189239[] = {Value((({ double t189240 = Jround((num(X_84358) / 9.0)); (t189240 + (num(k_84356->v) * 31.0)); }) + 977.0))}; call(g_84350, undefined, t189239, uint32_t(1)); }); }); }));
if (!truthy(q0_84367)) {
continue;
}
Value q2_84368 = ({ const Value t189243 = st4_84348; ({ const Value t189244[] = {get(q0_84367, NM(64), SITE(124942)), Value(std::floor((num(get(q0_84367, NM(919), SITE(124943))) * 4.0))), Value(double(i32(num(get(q0_84367, NM(356), SITE(124944)))) & i32(1.0))), ({ Value t189246 = (less(get(self, NM(332), SITE(124945)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189246, ({ const Value t189245 = get(st4_84348, NM(1346), SITE(124946)); truthy(t189245) ? t189245 : TX(2); })); })}; invoke(t189243, NM(261), SITE(124947), t189244, uint32_t(4)); }); }); double T4_84369 = ({ Value t189247 = get(q0_84367, NM(428), SITE(124948)); (num(t189247) * (0.75 + (0.4 * num(f14133(3.0, sd_84349, i_84355, k_84356, t_84354))))); }); double half5_84370 = ((T4_84369 * 0.5) / num(get(q2_84368, NM(177), SITE(124949)))); Value lb_84371 = ({ const Value t189248[] = {p_84362, Value(lat2_84359)}; call(G.bow2_3193, undefined, t189248, uint32_t(2)); }); Value x_84372 = ({ Value t189249 = get(p_84362, NM(7), SITE(124950)); add(t189249, Value((num(get(p_84362, NM(128), SITE(124951))) * num(lb_84371)))); }); Value z_84373 = ({ Value t189250 = get(p_84362, NM(108), SITE(124952)); add(t189250, Value((num(get(p_84362, NM(115), SITE(124953))) * num(lb_84371)))); }); double y02_84374 = (({ double t189251 = (h4_84365 - num(get(out10_84340, NM(8), SITE(124954)))); (t189251 - ((T4_84369 * 0.06) / num(get(q2_84368, NM(177), SITE(124955))))); }) - 0.3); double y12_84375 = (y02_84374 + (T4_84369 / num(get(q2_84368, NM(177), SITE(124956))))); Value u0_84376 = add(get(q2_84368, NM(853), SITE(124957)), Value(0.001)); Value u1_84377 = add(get(q2_84368, NM(853), SITE(124958)), Value(0.124)); Value v0_84378 = add(get(q2_84368, NM(167), SITE(124959)), Value(0.124)); Value v1_84379 = add(get(q2_84368, NM(167), SITE(124960)), Value(0.001)); Value a2_84380 = listed({Value((num(x_84372) - (num(get(p_84362, NM(128), SITE(124961))) * half5_84370))), Value(y02_84374), Value((num(z_84373) - (num(get(p_84362, NM(115), SITE(124962))) * half5_84370)))}); Value b_84381 = listed({add(x_84372, Value((num(get(p_84362, NM(128), SITE(124963))) * half5_84370))), Value(y02_84374), add(z_84373, Value((num(get(p_84362, NM(115), SITE(124964))) * half5_84370)))});
(void)({ const Value t189253 = add(({ const Value t189252 = get(out10_84340, NM(3191), SITE(124965)); truthy(t189252) ? t189252 : Value(0.0); }), Value(1.0)); set(out10_84340, NM(3191), t189253, SITE(124966)); t189253; });
(void)({ const Value t189254 = all6_84344; ({ const Value t189255[] = {listed({X_84358, ({ Arr* t189256 = array(24); spread(t189256, a2_84380); t189256->push(u0_84376); t189256->push(v0_84378); spread(t189256, b_84381); t189256->push(u1_84377); t189256->push(v0_84378); t189256->push(element(b_84381, 0.0)); t189256->push(Value(y12_84375)); t189256->push(element(b_84381, 2.0)); t189256->push(u1_84377); t189256->push(v1_84379); spread(t189256, a2_84380); t189256->push(u0_84376); t189256->push(v0_84378); t189256->push(element(b_84381, 0.0)); t189256->push(Value(y12_84375)); t189256->push(element(b_84381, 2.0)); t189256->push(u1_84377); t189256->push(v1_84379); t189256->push(element(a2_84380, 0.0)); t189256->push(Value(y12_84375)); t189256->push(element(a2_84380, 2.0)); t189256->push(u0_84376); t189256->push(v1_84379); Value{t189256}; })})}; invoke(t189254, NM(2), SITE(124967), t189255, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// function 112637
Value w14283(const Call& c) { (void)c;     Value n3_85327 = c[0]; 
return Value((num(n3_85327) * 0.86));
}
// function 112710
Value w14296(const Call& c) { (void)c;   const Value r_85384 = c.fn->held_()[0]; Box* l_85383 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_85386 = c.fn->held_()[2];  Value __85388 = c[0]; Value i_85389 = c[1]; 
double a2_85390 = Jmax(0.0, (num(i_85389) - num(r_85384))); double b_85391 = ({ Value t191593 = lengthOf(l_85383->v, SITE(127462)); Jmin(num(t191593), num(add(add(i_85389, r_85384), Value(1.0)))); });
return Value((({ Value t191594 = element(s2_85386, b_85391); (num(t191594) - num(element(s2_85386, a2_85390))); }) / (b_85391 - a2_85390)));
}
// lid 115435
Value w14430(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85766 = c[0]; 
(void)({ const Value t193162 = P14_85766; ({ const Value t193163[] = {({ const Value t193164[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3628, undefined, t193164, uint32_t(4)); }), TX(2562)}; invoke(t193162, NM(181), SITE(127915), t193163, uint32_t(2)); }); });
(void)({ const Value t193165 = P14_85766; ({ const Value t193166[] = {({ const Value t193167[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3628, undefined, t193167, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t193165, NM(181), SITE(127916), t193166, uint32_t(3)); }); });
return undefined;
}
// function 115493
Value w14435(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85773 = c.fn->held_()[0];   
return ({ const Value t193238 = P14_85773; ({ const Value t193239[] = {({ const Value t193240[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3628, undefined, t193240, uint32_t(4)); }), TX(1424), Value(0.5)}; invoke(t193238, NM(181), SITE(127937), t193239, uint32_t(3)); }); });
}
// back 115780
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85830 = c[0]; 
Value g_85831 = ({ const Value t193623[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t193623, uint32_t(7)); });
(void)({ const Value t193624[] = {P14_85830, g_85831, Value(130.0), Value(290.0), Value(3.0)}; call(G.one6_3671, undefined, t193624, uint32_t(5)); });
(void)({ const Value t193625[] = {P14_85830, g_85831, Value(function(w14460, "", 0, {P14_85830}, 2))}; call(G.inside9_3635, undefined, t193625, uint32_t(3)); });
(void)({ const Value t193626 = P14_85830; ({ const Value t193627[] = {TX(46), ({ const Value t193628[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx_3628, undefined, t193628, uint32_t(5)); })}; invoke(t193626, NM(257), SITE(128050), t193627, uint32_t(2)); }); });
(void)({ const Value t193629 = P14_85830; ({ const Value t193630[] = {TX(1857), ({ const Value t193631[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx_3628, undefined, t193631, uint32_t(5)); })}; invoke(t193629, NM(257), SITE(128051), t193630, uint32_t(2)); }); });
(void)({ const Value t193632 = P14_85830; ({ const Value t193633[] = {TX(2524), ({ const Value t193634[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx_3628, undefined, t193634, uint32_t(5)); })}; invoke(t193632, NM(257), SITE(128052), t193633, uint32_t(2)); }); });
(void)({ const Value t193635 = P14_85830; ({ const Value t193636[] = {TX(1421), ({ const Value t193637[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx_3628, undefined, t193637, uint32_t(5)); })}; invoke(t193635, NM(257), SITE(128053), t193636, uint32_t(2)); }); });
(void)({ const Value t193638 = P14_85830; ({ const Value t193639[] = {TX(8951), Value(0.6), TX(2505), Value(0.5)}; invoke(t193638, NM(183), SITE(128054), t193639, uint32_t(4)); }); });
(void)({ const Value t193640[] = {P14_85830, ({ const Value t193641[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_3630, undefined, t193641, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3653, undefined, t193640, uint32_t(4)); });
return undefined;
}
// draw 119116
Value w14719(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86484 = c[0]; 
(void)({ const Value t197392 = P14_86484; ({ const Value t197393[] = {({ const Value t197394[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3760, undefined, t197394, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t197392, NM(183), SITE(129242), t197393, uint32_t(4)); }); });
(void)({ const Value t197395 = P14_86484; ({ const Value t197396[] = {({ const Value t197397[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3760, undefined, t197397, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t197395, NM(183), SITE(129243), t197396, uint32_t(4)); }); });
(void)({ const Value t197398 = P14_86484; ({ const Value t197399[] = {({ const Value t197400[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3760, undefined, t197400, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t197398, NM(183), SITE(129244), t197399, uint32_t(4)); }); });
(void)({ const Value t197401 = P14_86484; ({ const Value t197402[] = {({ const Value t197403[] = {TX(9249)}; call(G.s_3757, undefined, t197403, uint32_t(1)); }), TX(2510)}; invoke(t197401, NM(96), SITE(129245), t197402, uint32_t(2)); }); });
(void)({ const Value t197404 = P14_86484; ({ const Value t197405[] = {({ const Value t197406[] = {TX(9250)}; call(G.s_3757, undefined, t197406, uint32_t(1)); }), TX(2549)}; invoke(t197404, NM(96), SITE(129246), t197405, uint32_t(2)); }); });
(void)({ const Value t197407 = P14_86484; ({ const Value t197408[] = {({ const Value t197409[] = {TX(9251)}; call(G.s_3757, undefined, t197409, uint32_t(1)); }), TX(1424)}; invoke(t197407, NM(96), SITE(129247), t197408, uint32_t(2)); }); });
(void)({ const Value t197410 = P14_86484; ({ const Value t197411[] = {({ const Value t197412[] = {TX(9252)}; call(G.s_3757, undefined, t197412, uint32_t(1)); }), TX(2549)}; invoke(t197410, NM(181), SITE(129248), t197411, uint32_t(2)); }); });
(void)({ const Value t197413 = P14_86484; ({ const Value t197414[] = {({ const Value t197415[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3760, undefined, t197415, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t197413, NM(181), SITE(129249), t197414, uint32_t(2)); }); });
(void)({ const Value t197416 = P14_86484; ({ const Value t197417[] = {({ const Value t197418[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3760, undefined, t197418, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t197416, NM(183), SITE(129250), t197417, uint32_t(4)); }); });
(void)({ const Value t197419 = P14_86484; ({ const Value t197420[] = {({ const Value t197421[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring3_3760, undefined, t197421, uint32_t(3)); }), Value(0.8), TX(1423), Value(0.95)}; invoke(t197419, NM(183), SITE(129251), t197420, uint32_t(4)); }); });
(void)({ const Value t197422 = P14_86484; ({ const Value t197423[] = {({ const Value t197424[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring3_3760, undefined, t197424, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t197422, NM(236), SITE(129252), t197423, uint32_t(4)); }); });
return undefined;
}
// m3 121160
Value f14800(Value b_87063, double t_87064, Value col_87059) { 
return ({ const Value t201582 = col_87059; ({ const Value t201583[] = {Value(function(w14801, "", 2, {b_87063, Value(t_87064)}, 2))}; invoke(t201582, NM(16), SITE(130684), t201583, uint32_t(1)); }); });
}
// draw 122482
Value w14856(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87352 = c[0]; 
Value c2_87353 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t204388[] = {P14_87352, Value(5.0), Value(25.0)}; call(G.stalks_3796, undefined, t204388, uint32_t(3)); });
Value h4_87354 = ({ const Value t204389[] = {TX(10610)}; call(G.half2_3782, undefined, t204389, uint32_t(1)); });
(void)({ const Value t204390 = P14_87352; ({ const Value t204391[] = {h4_87354, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_87353}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t204390, NM(236), SITE(131624), t204391, uint32_t(4)); }); });
(void)({ const Value t204392 = P14_87352; ({ const Value t204393[] = {({ const Value t204394[] = {TX(10611)}; call(G.run4_3785, undefined, t204394, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t204392, NM(1805), SITE(131625), t204393, uint32_t(4)); }); });
(void)({ const Value t204395 = P14_87352; ({ const Value t204396[] = {({ const Value t204397[] = {TX(10612)}; call(G.arch2_3783, undefined, t204397, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.4)}; invoke(t204395, NM(183), SITE(131626), t204396, uint32_t(4)); }); });
(void)({ const Value t204398[] = {P14_87352, Value(18.8), Value(3.2), c2_87353}; call(G.rim2_3793, undefined, t204398, uint32_t(4)); });
(void)({ const Value t204399 = P14_87352; ({ const Value t204400[] = {({ const Value t204401[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_3786, undefined, t204401, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t204399, NM(183), SITE(131627), t204400, uint32_t(4)); }); });
(void)({ const Value t204402 = P14_87352; ({ const Value t204403[] = {({ const Value t204404[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_3786, undefined, t204404, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t204402, NM(236), SITE(131628), t204403, uint32_t(4)); }); });
return undefined;
}
// draw 123720
Value w14910(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87647 = c[0]; 
Value o_87648 = ({ const Value t206659[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t206659, uint32_t(3)); });
(void)({ const Value t206660 = P14_87647; ({ const Value t206661[] = {o_87648, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t206660, NM(183), SITE(132394), t206661, uint32_t(4)); }); });
(void)({ const Value t206662 = P14_87647; ({ const Value t206663[] = {({ const Value t206664[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3835, undefined, t206664, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t206662, NM(183), SITE(132395), t206663, uint32_t(4)); }); });
(void)({ const Value t206665 = P14_87647; ({ const Value t206666[] = {({ const Value t206667[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3835, undefined, t206667, uint32_t(3)); }), Value(0.3), TX(45), Value(0.7)}; invoke(t206665, NM(183), SITE(132396), t206666, uint32_t(4)); }); });
(void)({ const Value t206668 = P14_87647; ({ const Value t206669[] = {TX(11002), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t206668, NM(96), SITE(132397), t206669, uint32_t(2)); }); });
(void)({ const Value t206670 = P14_87647; ({ const Value t206671[] = {TX(11003), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t206670, NM(181), SITE(132398), t206671, uint32_t(2)); }); });
Value H6_87649 = TX(11004);
(void)({ const Value t206672 = P14_87647; ({ const Value t206673[] = {H6_87649, TX(2510)}; invoke(t206672, NM(181), SITE(132399), t206673, uint32_t(2)); }); });
(void)({ const Value t206674 = P14_87647; ({ const Value t206675[] = {H6_87649, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t206674, NM(236), SITE(132400), t206675, uint32_t(4)); }); });
(void)({ const Value t206676 = P14_87647; ({ const Value t206677[] = {H6_87649, Value(0.4), TX(1424), Value(0.8)}; invoke(t206676, NM(183), SITE(132401), t206677, uint32_t(4)); }); });
(void)({ const Value t206678 = P14_87647; ({ const Value t206679[] = {({ const Value t206680[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box7_3836, undefined, t206680, uint32_t(5)); }), TX(45)}; invoke(t206678, NM(181), SITE(132402), t206679, uint32_t(2)); }); });
return undefined;
}
// rear 128865
Value w15114(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88954 = c[0]; 
(void)({ const Value t215546 = P14_88954; ({ const Value t215547[] = {({ const Value t215548[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t215548, uint32_t(4)); }), TX(1424)}; invoke(t215546, NM(181), SITE(135855), t215547, uint32_t(2)); }); });
(void)({ const Value t215549 = P14_88954; ({ const Value t215550[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t215549, NM(539), SITE(135856), t215550, uint32_t(3)); }); });
(void)({ const Value t215551 = P14_88954; ({ const Value t215552[] = {({ const Value t215553[] = {G.E55r_3926}; call(G.half2_3782, undefined, t215553, uint32_t(1)); })}; invoke(t215551, NM(181), SITE(135857), t215552, uint32_t(1)); }); });
(void)({ const Value t215554 = P14_88954; ({ const Value t215555[] = {({ const Value t215556[] = {G.E55r_3926}; call(G.half2_3782, undefined, t215556, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t215554, NM(236), SITE(135858), t215555, uint32_t(4)); }); });
(void)({ const Value t215557[] = {P14_88954, get(get(P14_88954, NM(112), SITE(135859)), NM(1056), SITE(135860)), Value(function(w15115, "", 0, {P14_88954}, 2))}; call(G.dress6_3792, undefined, t215557, uint32_t(3)); });
(void)({ const Value t215558 = P14_88954; ({ const Value t215559[] = {({ const Value t215560[] = {TX(12806)}; call(G.half2_3782, undefined, t215560, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215558, NM(181), SITE(135861), t215559, uint32_t(2)); }); });
(void)({ const Value t215561 = P14_88954; ({ const Value t215562[] = {({ const Value t215563[] = {TX(12806)}; call(G.half2_3782, undefined, t215563, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.8), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t215561, NM(236), SITE(135862), t215562, uint32_t(4)); }); });
(void)({ const Value t215564 = P14_88954; ({ const Value t215565[] = {({ const Value t215566[] = {TX(12807)}; call(G.arch2_3783, undefined, t215566, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t215564, NM(183), SITE(135863), t215565, uint32_t(4)); }); });
Value L3_88955 = ({ const Value t215567[] = {TX(12808)}; call(G.shut_3784, undefined, t215567, uint32_t(1)); });
(void)({ const Value t215568 = P14_88954; ({ const Value t215569[] = {L3_88955, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t215568, NM(96), SITE(135864), t215569, uint32_t(2)); }); });
(void)({ const Value t215570 = P14_88954; ({ const Value t215571[] = {TX(46), ({ const Value t215572[] = {TX(12809)}; call(G.shut_3784, undefined, t215572, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t215570, NM(257), SITE(135865), t215571, uint32_t(3)); }); });
(void)({ const Value t215573 = P14_88954; ({ const Value t215574[] = {TX(160), ({ const Value t215575[] = {TX(12810)}; call(G.shut_3784, undefined, t215575, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t215573, NM(257), SITE(135866), t215574, uint32_t(3)); }); });
(void)({ const Value t215576 = P14_88954; ({ const Value t215577[] = {TX(2524), ({ const Value t215578[] = {TX(12811)}; call(G.shut_3784, undefined, t215578, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t215576, NM(257), SITE(135867), t215577, uint32_t(3)); }); });
(void)({ const Value t215579 = P14_88954; ({ const Value t215580[] = {TX(1857), ({ const Value t215581[] = {TX(12812)}; call(G.shut_3784, undefined, t215581, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t215579, NM(257), SITE(135868), t215580, uint32_t(3)); }); });
(void)({ const Value t215582 = P14_88954; ({ const Value t215583[] = {TX(12813), Value(0.4), TX(1424), Value(0.7)}; invoke(t215582, NM(1805), SITE(135869), t215583, uint32_t(4)); }); });
for (Walk t215584(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t215584.next();) { Value y_88958 = t215584.now();
(void)({ const Value t215585 = P14_88954; ({ const Value t215586[] = {glue({TX(12814), y_88958, TX(12815)}), Value(0.22), TX(1424), Value(0.4)}; invoke(t215585, NM(1805), SITE(135870), t215586, uint32_t(4)); }); });
}
(void)({ const Value t215587 = P14_88954; ({ const Value t215588[] = {L3_88955, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t215587, NM(1806), SITE(135871), t215588, uint32_t(4)); }); });
(void)({ const Value t215589 = P14_88954; ({ const Value t215590[] = {({ const Value t215591[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box6_3787, undefined, t215591, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t215589, NM(96), SITE(135872), t215590, uint32_t(3)); }); });
(void)({ const Value t215592 = P14_88954; ({ const Value t215593[] = {({ const Value t215594[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box6_3787, undefined, t215594, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t215592, NM(181), SITE(135873), t215593, uint32_t(3)); }); });
(void)({ const Value t215595 = P14_88954; ({ const Value t215596[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t215595, NM(573), SITE(135874), t215596, uint32_t(4)); }); });
(void)({ const Value t215597 = P14_88954; ({ const Value t215598[] = {({ const Value t215599[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3787, undefined, t215599, uint32_t(5)); }), TX(1424)}; invoke(t215597, NM(96), SITE(135875), t215598, uint32_t(2)); }); });
(void)({ const Value t215600 = P14_88954; ({ const Value t215601[] = {({ const Value t215602[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3787, undefined, t215602, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t215600, NM(1805), SITE(135876), t215601, uint32_t(4)); }); });
(void)({ const Value t215603[] = {P14_88954, get(get(P14_88954, NM(112), SITE(135877)), NM(1056), SITE(135878)), Value(function(w15116, "", 0, {P14_88954}, 2))}; call(G.dress6_3792, undefined, t215603, uint32_t(3)); });
(void)({ const Value t215604 = P14_88954; ({ const Value t215605[] = {({ const Value t215606[] = {TX(12816)}; call(G.arch2_3783, undefined, t215606, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.85)}; invoke(t215604, NM(183), SITE(135879), t215605, uint32_t(4)); }); });
(void)({ const Value t215607 = P14_88954; ({ const Value t215608[] = {({ const Value t215609[] = {TX(12817)}; call(G.arch2_3783, undefined, t215609, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t215607, NM(183), SITE(135880), t215608, uint32_t(4)); }); });
(void)({ const Value t215610 = P14_88954; ({ const Value t215611[] = {({ const Value t215612[] = {TX(12818)}; call(G.half2_3782, undefined, t215612, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.86), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t215610, NM(236), SITE(135881), t215611, uint32_t(4)); }); });
(void)({ const Value t215613 = P14_88954; ({ const Value t215614[] = {({ const Value t215615[] = {TX(12819)}; call(G.half2_3782, undefined, t215615, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t215613, NM(181), SITE(135882), t215614, uint32_t(3)); }); });
(void)({ const Value t215616 = P14_88954; ({ const Value t215617[] = {({ const Value t215618[] = {TX(12820)}; call(G.arch2_3783, undefined, t215618, uint32_t(1)); }), Value(0.4), TX(1355), Value(0.3)}; invoke(t215616, NM(183), SITE(135883), t215617, uint32_t(4)); }); });
(void)({ const Value t215619 = P14_88954; ({ const Value t215620[] = {({ const Value t215621[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3787, undefined, t215621, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t215619, NM(181), SITE(135884), t215620, uint32_t(2)); }); });
(void)({ const Value t215622 = P14_88954; ({ const Value t215623[] = {({ const Value t215624[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3787, undefined, t215624, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(2532), Value(0.3)})})}; invoke(t215622, NM(236), SITE(135885), t215623, uint32_t(4)); }); });
(void)({ const Value t215625 = P14_88954; ({ const Value t215626[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t215625, NM(743), SITE(135886), t215626, uint32_t(5)); }); });
(void)({ const Value t215627 = P14_88954; ({ const Value t215628[] = {({ const Value t215629[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box6_3787, undefined, t215629, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215627, NM(96), SITE(135887), t215628, uint32_t(2)); }); });
(void)({ const Value t215630 = P14_88954; ({ const Value t215631[] = {({ const Value t215632[] = {TX(12821)}; call(G.run4_3785, undefined, t215632, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215630, NM(1805), SITE(135888), t215631, uint32_t(4)); }); });
return undefined;
}
// function 131080
Value w15280(const Call& c) { (void)c;     Value v_89837 = c[0]; 
return Value((-num(v_89837)));
}
// turn5 131130
Value f15298(double a3_89916, Value b2_89917, Value z_89918, Value d_89909, double C5_89910, double S37_89911) { 
return listed({Value((num(d_89909) * ((26.0 + (a3_89916 * C5_89910)) + (num(b2_89917) * S37_89911)))), Value(((101.0 - (a3_89916 * S37_89911)) + (num(b2_89917) * C5_89910))), z_89918});
}
// function 131467
Value w15337(const Call& c) { (void)c;     Value o_90078 = c[0]; 
return made(SHAPE(2122), {get(get(o_90078, NM(110), SITE(137551)), NM(77), SITE(137552)), get(o_90078, NM(221), SITE(137553))});
}
// run9 132075
Value w15410(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q2_90327 = c.fn->held_()[0]; const Value s2_90314 = c.fn->held_()[1]; const Value T4_90318 = c.fn->held_()[2]; const Value side7_90326 = c.fn->held_()[3]; const Value w_90311 = c.fn->held_()[4]; const Value E2_90319 = c.fn->held_()[5]; const Value hall5_90323 = c.fn->held_()[6];  Value S37_90331 = c[0]; Value z_90332 = c[1]; Value H6_90333 = c[2]; Value X_90334 = c[3]; Value d_90335 = c[4]; Value j_90336 = c[5]; Value off3_90337 = c[6]; Value a0_90338 = c[7]; Value b0_90339 = c[8]; 
{ double e_90340 = 0.0;
for (; ({ double t220831 = e_90340; less(Value(t220831), get(S37_90331, NM(115), SITE(138259)), 0); }); (e_90340 = (e_90340 + 1.0))) {
{
double C5_90341 = (num(X_90334) - ({ double t220832 = (num(d_90335) * e_90340); (t220832 * num(get(S37_90331, NM(169), SITE(138260)))); })); double x02_90342 = (C5_90341 - (num(get(S37_90331, NM(58), SITE(138261))) / 2.0)); double x12_90343 = (C5_90341 + (num(get(S37_90331, NM(58), SITE(138262))) / 2.0));
if ((less(Value(x02_90342), a0_90338, 0) || less(Value(x12_90343), b0_90339, 1))) {
continue;
}
Value f3_90344 = ({ const Value t220833 = Q2_90327; ({ const Value t220834[] = {Value((less(d_90335, Value(0.0), 1) ? x12_90343 : x02_90342))}; invoke(t220833, NM(77), SITE(138263), t220834, uint32_t(1)); }); }); Value r_90345 = ({ const Value t220835 = Q2_90327; ({ const Value t220836[] = {Value((less(d_90335, Value(0.0), 1) ? x02_90342 : x12_90343))}; invoke(t220835, NM(77), SITE(138264), t220836, uint32_t(1)); }); });
if (((Jmax(num(f3_90344), num(r_90345)) < (num(s2_90314) - 30.0)) || less(Value(Jmin(num(f3_90344), num(r_90345))), add(s2_90314, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t220837 = self; ({ const Value t220838[] = {S37_90331, f15411(f3_90344, T4_90318, side7_90326, z_90332, w_90311, off3_90337, E2_90319, H6_90333), f15411(r_90345, T4_90318, side7_90326, z_90332, w_90311, off3_90337, E2_90319, H6_90333), Value(e_90340), j_90336, Value((truthy(hall5_90323) ? 8.0 : 0.0))}; invoke(t220837, NM(2675), SITE(138265), t220838, uint32_t(6)); }); });
}
} }
return undefined;
}
// put4 133909
Value w15546(const Call& c) { (void)c;     Value o_91346 = c[0]; Value k_91347 = c[1]; 
double g_91348 = (num(({ Value t223247 = ({ Value t223246 = element(o_91346, 0.0); add(t223246, element(o_91346, 1.0)); }); add(t223247, element(o_91346, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_91346, 0.0)) * 0.9) + (g_91348 * 0.1)) * num(k_91347)) * 0.99) + 5.0)), Value(((((num(element(o_91346, 1.0)) * 0.9) + (g_91348 * 0.1)) * num(k_91347)) + 6.0)), Value((((((num(element(o_91346, 2.0)) * 0.9) + (g_91348 * 0.1)) * num(k_91347)) * 0.97) + 6.0))});
}
// mirror 135066
Value w15698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92162 = c[0]; 
const Value t225454 = self; needObject(t225454); Value P14_92163 = get(t225454, NM(633), SITE(142147)); Value O2_92164 = get(t225454, NM(3375), SITE(142148)); Value s2_92165 = get(t225454, NM(77), SITE(142149)); const Value t225455 = listOf(get(q2_92162, NM(53), SITE(142150))); Value u_92166 = element(t225455, 0.0); Value v_92167 = element(t225455, 1.0); const Value t225456 = listOf(get(q2_92162, NM(177), SITE(142151))); Value w_92168 = element(t225456, 0.0); Value h4_92169 = element(t225456, 1.0); Value col_92170 = ({ const Value t225457 = get(q2_92162, NM(173), SITE(142152)); truthy(t225457) ? t225457 : TX(1446); }); Value k_92171 = ({ const Value t225458 = get(q2_92162, NM(206), SITE(142153)); truthy(t225458) ? t225458 : Value(0.86); }); double e_92172 = (({ double t225459 = (1.0 - num(k_92171)); (t225459 * num(add(w_92168, h4_92169))); }) / 4.0); Value a2_92173 = ({ Value t225462 = ({ const Value t225460 = get(q2_92162, NM(381), SITE(142154)); truthy(t225460) ? t225460 : TX(51); }); f4682(t225462, w_92168, h4_92169, ({ const Value t225461 = get(q2_92162, NM(363), SITE(142155)); truthy(t225461) ? t225461 : Value(0.0); })); }); Value S37_92174 = Value(function(w15699, "S37", 1, {a2_92173, u_92166, v_92167, self}, 2));
if (truthy(get(q2_92162, NM(188), SITE(142156)))) {
{
Value t_92186 = ({ const Value t225463[] = {get(q2_92162, NM(188), SITE(142157))}; call(G.list3_4126, undefined, t225463, uint32_t(1)); }); double low9_92187 = num(add(({ const Value t225464 = global(NM(14), SITE(142158)); ({ Arr* t225465 = array(1); spread(t225465, ({ const Value t225466 = t_92186; ({ const Value t225467[] = {Value(function(w15701, "", 1, {}, 2))}; invoke(t225466, NM(16), SITE(142159), t225467, uint32_t(1)); }); })); const Value t225465r = invoke(t225464, NM(287), SITE(142160), t225465->a, uint32_t(t225465->n)); keep(t225465); t225465r; }); }), Value(2.3))); Value us_92188 = ({ const Value t225470 = ({ const Value t225468 = t_92186; ({ const Value t225469[] = {Value(function(w15702, "", 1, {Value(low9_92187)}, 2))}; invoke(t225468, NM(52), SITE(142161), t225469, uint32_t(1)); }); }); ({ const Value t225471[] = {Value(function(w15703, "", 1, {}, 2))}; invoke(t225470, NM(16), SITE(142162), t225471, uint32_t(1)); }); }); double b0_92189 = num(({ const Value t225472 = global(NM(14), SITE(142163)); ({ Arr* t225473 = array(1); spread(t225473, us_92188); const Value t225473r = invoke(t225472, NM(287), SITE(142164), t225473->a, uint32_t(t225473->n)); keep(t225473); t225473r; }); })); double b1_92190 = num(({ const Value t225474 = global(NM(14), SITE(142165)); ({ Arr* t225475 = array(1); spread(t225475, us_92188); const Value t225475r = invoke(t225474, NM(288), SITE(142166), t225475->a, uint32_t(t225475->n)); keep(t225475); t225475r; }); })); double n3_92191 = ((b1_92190 - b0_92189) * 0.36); Value m3_92192 = add(u_92166, Value((num(({ const Value t225476[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t225478 = ({ double t225477 = (b0_92189 - num(u_92166)); (t225477 + (num(w_92168) * 0.7)); }); (t225478 / (num(w_92168) * 0.7)); }))))}; call(G.mix11_4125, undefined, t225476, uint32_t(3)); })) * num(w_92168)))); double y_92193 = (num(v_92167) - (num(h4_92169) * 0.2)); Value g_92194 = ({ const Value t225479 = self; ({ const Value t225480[] = {Value(((b0_92189 + b1_92190) / 2.0))}; invoke(t225479, NM(13), SITE(142167), t225480, uint32_t(1)); }); });
Value sink_92195 = Value(function(w15704, "sink", 1, {self}, 2)); Value f3_92196 = ({ const Value t225481 = self; ({ const Value t225482[] = {listed({listed({Value(b0_92189), ({ const Value t225483[] = {Value(b0_92189)}; call(sink_92195, undefined, t225483, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_92192) - n3_92191)), Value(y_92193), Value(true)}), listed({add(m3_92192, Value(n3_92191)), Value(y_92193), Value(true)}), listed({Value(b1_92190), ({ const Value t225484[] = {Value(b1_92190)}; call(sink_92195, undefined, t225484, uint32_t(1)); }), Value(true)})})}; invoke(t225481, NM(221), SITE(142168), t225482, uint32_t(1)); }); });
(void)({ const Value t225485 = O2_92164; ({ const Value t225486[] = {f3_92196, ({ const Value t225487 = get(q2_92162, NM(999), SITE(142169)); truthy(t225487) ? t225487 : col_92170; })}; invoke(t225485, NM(181), SITE(142170), t225486, uint32_t(2)); }); });
(void)({ const Value t225488 = O2_92164; ({ const Value t225489[] = {f3_92196, Value((num(g_92194) - 1.0)), Value(y_92193), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t225488, NM(236), SITE(142171), t225489, uint32_t(4)); }); });
(void)({ const Value t225490 = O2_92164; ({ const Value t225491[] = {f3_92196, Value(0.35), TX(1424), Value(0.7)}; invoke(t225490, NM(183), SITE(142172), t225491, uint32_t(4)); }); });
}
}
Value shell5_92175 = ({ const Value t225492[] = {Value(0.0)}; call(S37_92174, undefined, t225492, uint32_t(1)); });
(void)({ const Value t225493 = O2_92164; ({ const Value t225494[] = {shell5_92175, col_92170}; invoke(t225493, NM(181), SITE(142173), t225494, uint32_t(2)); }); });
(void)({ const Value t225495 = O2_92164; ({ const Value t225496[] = {shell5_92175, Value((num(v_92167) - (num(h4_92169) / 2.0))), add(v_92167, Value((num(h4_92169) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.55), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t225495, NM(236), SITE(142174), t225496, uint32_t(4)); }); });
(void)({ const Value t225497 = O2_92164; ({ const Value t225498[] = {shell5_92175, Value(0.35), TX(1424), Value(0.8)}; invoke(t225497, NM(183), SITE(142175), t225498, uint32_t(4)); }); });
Value glass3_92176 = ({ const Value t225499[] = {Value(e_92172)}; call(S37_92174, undefined, t225499, uint32_t(1)); }); double lo_92177 = ((num(v_92167) - (num(h4_92169) / 2.0)) + e_92172); double hi_92178 = (num(add(v_92167, Value((num(h4_92169) / 2.0)))) - e_92172);
(void)({ const Value t225500 = O2_92164; ({ const Value t225501[] = {({ const Value t225502[] = {Value((e_92172 - 0.4))}; call(S37_92174, undefined, t225502, uint32_t(1)); }), TX(1424)}; invoke(t225500, NM(181), SITE(142176), t225501, uint32_t(2)); }); });
(void)({ const Value t225503 = O2_92164; ({ const Value t225504[] = {glass3_92176, Value(lo_92177), Value(hi_92178)}; invoke(t225503, NM(555), SITE(142177), t225504, uint32_t(3)); }); });
Value B12_92179 = get(get(O2_92164, NM(112), SITE(142178)), NM(542), SITE(142179)); Value flank4_92180 = ({ const Value t225505 = self; ({ const Value t225506[] = {listed({listed({Value((num(u_92166) - (num(w_92168) * 0.6))), Value((lo_92177 - 1.0)), Value(true)}), listed({Value((num(u_92166) - (num(w_92168) * 0.6))), add(v_92167, Value((num(h4_92169) * 0.6))), Value(true)}), listed({Value((num(u_92166) - (num(w_92168) * 0.46))), add(v_92167, Value((num(h4_92169) * 0.6))), Value(true)}), listed({Value((num(u_92166) - (num(w_92168) * 0.3))), Value((num(v_92167) - (num(h4_92169) * 0.04))), Value(true)}), listed({Value((num(u_92166) - (num(w_92168) * 0.24))), Value((lo_92177 - 1.0)), Value(true)})})}; invoke(t225505, NM(221), SITE(142180), t225506, uint32_t(1)); }); });
(void)({ Value t225508; t225508 = ({ const Value t225509 = get(get(O2_92164, NM(112), SITE(142181)), NM(2289), SITE(142182)); if (t225509.none()) goto L225507; ({ const Value t225510[] = {made(SHAPE(2175), {glass3_92176, flank4_92180, Value((num(add(u_92166, Value((num(w_92168) * 0.1)))) * num(s2_92165))), Value((num(v_92167) - (num(h4_92169) * 0.04))), w_92168, s2_92165})}; invoke(t225509, NM(2), SITE(142183), t225510, uint32_t(1)); }); }); L225507: t225508; });
Value c2_92181 = get(O2_92164, NM(128), SITE(142184));
(void)({ const Value t225511 = c2_92181; invoke(t225511, NM(31), SITE(142185), nullptr, uint32_t(0)); });
(void)({ const Value t225512 = c2_92181; ({ const Value t225513[] = {({ const Value t225514[] = {glass3_92176}; construct(global(NM(369), SITE(142186)), t225514, uint32_t(1)); })}; invoke(t225512, NM(290), SITE(142187), t225513, uint32_t(1)); }); });
Value way3_92182 = ({ const Value t225515 = self; ({ const Value t225516[] = {listed({listed({add(u_92166, Value((num(w_92168) * 0.02))), Value((lo_92177 - 1.0)), Value(true)}), listed({add(u_92166, Value((num(w_92168) * 0.17))), Value((num(v_92167) - (num(h4_92169) * 0.03))), Value(true)}), listed({add(u_92166, Value((num(w_92168) * 0.21))), Value((num(v_92167) - (num(h4_92169) * 0.03))), Value(true)}), listed({add(u_92166, Value((num(w_92168) * 0.6))), Value((lo_92177 - 1.0)), Value(true)})})}; invoke(t225515, NM(221), SITE(142188), t225516, uint32_t(1)); }); });
if (truthy(({ Value t225518; t225518 = ({ const Value t225519 = B12_92179; if (t225519.none()) goto L225517; get(t225519, NM(790), SITE(142189)); }); L225517: t225518; }))) {
{
}
} else {
if (truthy(({ const Value t225520 = B12_92179; !truthy(t225520) ? t225520 : Value(!truthy(get(B12_92179, NM(431), SITE(142190)))); }))) {
{
(void)({ const Value t225523 = glue({TX(2404), ({ const Value t225521 = get(B12_92179, NM(412), SITE(142191)); ({ const Value t225522[] = {Value(function(w15705, "", 1, {}, 2))}; invoke(t225521, NM(16), SITE(142192), t225522, uint32_t(1)); }); }), TX(21)}); set(c2_92181, NM(25), t225523, SITE(142193)); t225523; });
(void)({ const Value t225524 = c2_92181; ({ const Value t225525[] = {({ const Value t225526[] = {way3_92182}; construct(global(NM(369), SITE(142194)), t225526, uint32_t(1)); })}; invoke(t225524, NM(161), SITE(142195), t225525, uint32_t(1)); }); });
}
} else {
(void)({ const Value t225527 = O2_92164; ({ const Value t225528[] = {way3_92182, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t225527, NM(181), SITE(142196), t225528, uint32_t(3)); }); });
}
}
if (truthy(({ Value t225530; t225530 = ({ const Value t225531 = B12_92179; if (t225531.none()) goto L225529; get(t225531, NM(431), SITE(142197)); }); L225529: t225530; }))) {
for (Walk t225532(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t225532.next();) { const Value t225533 = listOf(t225532.now()); Value t_92202 = element(t225533, 0.0); Value r_92203 = element(t225533, 1.0);
{
Value x_92204 = add(u_92166, Value((num(w_92168) * (0.19 + (0.13 * num(t_92202)))))); Value y_92205 = add(v_92167, Value((num(h4_92169) * (0.02 + (0.5 * num(t_92202)))))); double a3_92206 = ((num(w_92168) * num(r_92203)) * 1.5); double b_92207 = ((num(w_92168) * num(r_92203)) * 0.6);
(void)({ const Value t225534 = O2_92164; ({ const Value t225535[] = {({ const Value t225536 = self; ({ const Value t225537[] = {listed({listed({Value((num(x_92204) - a3_92206)), Value((num(y_92205) - b_92207)), Value(true)}), listed({add(x_92204, Value(a3_92206)), Value((num(y_92205) - b_92207)), Value(true)}), listed({add(x_92204, Value(a3_92206)), add(y_92205, Value(b_92207)), Value(true)}), listed({Value((num(x_92204) - a3_92206)), add(y_92205, Value(b_92207)), Value(true)})})}; invoke(t225536, NM(221), SITE(142198), t225537, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t225534, NM(181), SITE(142199), t225535, uint32_t(2)); }); });
}
}
}
(void)({ const Value t225538 = O2_92164; ({ const Value t225539[] = {({ const Value t225540 = self; ({ const Value t225541[] = {listed({listed({Value((num(u_92166) - (num(w_92168) * 0.6))), Value((lo_92177 - 1.0)), Value(true)}), listed({Value((num(u_92166) - (num(w_92168) * 0.6))), add(v_92167, Value((num(h4_92169) * 0.24))), Value(true)}), listed({Value((num(u_92166) - (num(w_92168) * 0.3))), Value((num(v_92167) - (num(h4_92169) * 0.04))), Value(true)}), listed({Value((num(u_92166) - (num(w_92168) * 0.24))), Value((lo_92177 - 1.0)), Value(true)})})}; invoke(t225540, NM(221), SITE(142200), t225541, uint32_t(1)); }); }), ({ const Value t225542 = get(q2_92162, NM(3378), SITE(142201)); truthy(t225542) ? t225542 : TX(1446); })}; invoke(t225538, NM(181), SITE(142202), t225539, uint32_t(2)); }); });
(void)({ const Value t225543 = O2_92164; ({ const Value t225544[] = {({ const Value t225545 = self; ({ const Value t225546[] = {listed({listed({Value((num(u_92166) - (num(w_92168) * 0.6))), add(v_92167, Value((num(h4_92169) * 0.24))), Value(true)}), listed({Value((num(u_92166) - (num(w_92168) * 0.6))), add(v_92167, Value((num(h4_92169) * 0.6))), Value(true)}), listed({Value((num(u_92166) - (num(w_92168) * 0.46))), add(v_92167, Value((num(h4_92169) * 0.6))), Value(true)}), listed({Value((num(u_92166) - (num(w_92168) * 0.3))), Value((num(v_92167) - (num(h4_92169) * 0.04))), Value(true)})})}; invoke(t225545, NM(221), SITE(142203), t225546, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t225543, NM(181), SITE(142204), t225544, uint32_t(2)); }); });
(void)({ const Value t225547 = c2_92181; invoke(t225547, NM(38), SITE(142205), nullptr, uint32_t(0)); });
(void)({ P14_92163; undefined; });
(void)({ s2_92165; undefined; });
return undefined;
}
// lay3 136921
Value f15832(Value a2_92671, Value b_92672, Value o_92673, Value X_92674, double Y_92675, Value w2_92676, Value h4_92677, Value f__92655, Value x_92624, Value all6_92656, bool two7_92653, Value under__92652) { 
if (less(f__92655, Value(1.0), 0)) {
{
(void)({ const Value t227975 = x_92624; ({ const Value t227976[] = {o_92673, X_92674, Value(Y_92675), w2_92676, h4_92677}; invoke(t227975, NM(46), SITE(143706), t227976, uint32_t(5)); }); });
(void)({ const double t227977 = (num(all6_92656) * num(f__92655)); set(x_92624, NM(45), Value(t227977), SITE(143707)); t227977; });
}
}
if (less(f__92655, Value(0.0), 1)) {
(void)({ const Value t227978 = x_92624; ({ const Value t227979[] = {a2_92671, X_92674, Value(Y_92675), w2_92676, h4_92677}; invoke(t227978, NM(46), SITE(143708), t227979, uint32_t(5)); }); });
}
if ((two7_92653 && less(f__92655, Value(0.0), 1))) {
{
(void)({ const double t227980 = ((num(all6_92656) * num(under__92652)) * num(f__92655)); set(x_92624, NM(45), Value(t227980), SITE(143709)); t227980; });
(void)({ const Value t227981 = x_92624; ({ const Value t227982[] = {b_92672, X_92674, Value(Y_92675), w2_92676, h4_92677}; invoke(t227981, NM(46), SITE(143710), t227982, uint32_t(5)); }); });
}
}
(void)({ const Value t227983 = all6_92656; set(x_92624, NM(45), t227983, SITE(143711)); t227983; });
return undefined;
}
// rest 138937
Value w15998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93393 = c[0]; 
bool fun_93394 = less(get(self, NM(422), SITE(145118)), Value(1.0), 1);
if ((less(get(t_93393, NM(1840), SITE(145119)), Value(0.0), 2) || less(get(t_93393, NM(1206), SITE(145120)), Value(0.03), 1))) {
return ({ const Value t229982 = self; ({ const Value t229983[] = {TX(1110), t_93393}; invoke(t229982, NM(2931), SITE(145121), t229983, uint32_t(2)); }); });
}
if (less(get(t_93393, NM(1847), SITE(145122)), Value(0.0), 2)) {
return ({ const Value t229984 = self; ({ const Value t229985[] = {TX(51), t_93393}; invoke(t229984, NM(2931), SITE(145123), t229985, uint32_t(2)); }); });
}
if (less(get(t_93393, NM(2071), SITE(145124)), Value(0.0), 1)) {
return ({ const Value t229986 = self; ({ const Value t229987[] = {TX(6746), t_93393}; invoke(t229986, NM(2931), SITE(145125), t229987, uint32_t(2)); }); });
}
if (truthy(({ const Value t229988 = get(self, NM(350), SITE(145126)); truthy(t229988) ? t229988 : Value(less(get(t_93393, NM(2378), SITE(145127)), Value(0.0), 2)); }))) {
return ({ const Value t229989 = self; ({ const Value t229990[] = {TX(13737), t_93393}; invoke(t229989, NM(2931), SITE(145128), t229990, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2007), SITE(145129)))) {
(void)({ const Value t229991 = made(SHAPE(2197), {Value(0.0), TX(13725)}); set(self, NM(2857), t229991, SITE(145130)); t229991; });
} else {
if (((less(get(self, NM(3435), SITE(145131)), Value(2.5), 0) && fun_93394) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t229992 = self; ({ const Value t229993[] = {TX(4992), t_93393}; invoke(t229992, NM(2931), SITE(145132), t229993, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t229995 = fun_93394; !t229995 ? Value(t229995) : ({ const Value t229994 = get(self, NM(2008), SITE(145133)); truthy(t229994) ? t229994 : Value(less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t229996 = made(SHAPE(2197), {Value(0.0), TX(959)}); set(self, NM(2857), t229996, SITE(145134)); t229996; });
}
}
}
return undefined;
}
// body3 139735
Value f16031(Value x_93786, Value l_93800, Value r_93801) { 
(void)({ const Value t231300 = x_93786; invoke(t231300, NM(159), SITE(146359), nullptr, uint32_t(0)); });
for (Walk t231301(l_93800); t231301.next();) { Value p_93808 = t231301.now();
(void)({ const Value t231302 = x_93786; ({ const Value t231303[] = {element(p_93808, 0.0), element(p_93808, 1.0)}; invoke(t231302, NM(165), SITE(146360), t231303, uint32_t(2)); }); });
}
{ Value i_93809 = lengthOf(r_93801, SITE(146361));
for (; truthy(({ const double t231305 = num(i_93809); i_93809 = Value((t231305 - 1.0)); t231305; })); ) {
(void)({ const Value t231306 = x_93786; ({ const Value t231307[] = {element(element(r_93801, i_93809), 0.0), element(element(r_93801, i_93809), 1.0)}; invoke(t231306, NM(165), SITE(146362), t231307, uint32_t(2)); }); });
} }
(void)({ const Value t231308 = x_93786; invoke(t231308, NM(164), SITE(146363), nullptr, uint32_t(0)); });
return undefined;
}
// helm 139904
Value w16051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_93913 = get(({ Value t231460 = G.ART_1315; element(t231460, get(self, NM(110), SITE(146477))); }), NM(550), SITE(146478));
return ({ const Value t231461 = h4_93913; truthy(t231461) ? t231461 : listed({element(get(self, NM(538), SITE(146479)), 0.0), get(get(self, NM(3158), SITE(146480)), NM(428), SITE(146481))}); });
}
// clamp19 140217
Value w16067(const Call& c) { (void)c;     Value x_94035 = c[0]; Value t231899 = c[1]; if (t231899.undef()) t231899 = Value(0.0); Value a2_94036 = t231899; Value t231900 = c[2]; if (t231900.undef()) t231900 = Value(1.0); Value b_94037 = t231900; 
return (less(x_94035, a2_94036, 0) ? a2_94036 : (less(x_94035, b_94037, 1) ? b_94037 : x_94035));
}
// waits 140986
Value w16122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2132), SITE(147778)))) {
return made(SHAPE(2222), {get(self, NM(2132), SITE(147779))});
}
if ((!truthy(({ const Value t232956 = self; invoke(t232956, NM(1405), SITE(147780), nullptr, uint32_t(0)); })) && less(get(self, NM(135), SITE(147781)), Value(0.0), 2))) {
return null;
}
Value A3_94497 = get(self, NM(1385), SITE(147782));
if (truthy(get(self, NM(2075), SITE(147783)))) {
return made(SHAPE(528), {Value(1.0)});
}
if (!truthy(({ const Value t232957 = self; invoke(t232957, NM(1405), SITE(147784), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2128), {({ const Value t232958[] = {A3_94497, ({ const Value t232959 = get(self, NM(3506), SITE(147785)); truthy(t232959) ? t232959 : Value(0.0); }), get(self, NM(193), SITE(147786))}; call(G.parts2_216, undefined, t232958, uint32_t(3)); })});
}
// draw 141049
Value w16131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94511 = c[0]; Value box10_94512 = c[1]; Value st4_94513 = c[2]; Value q2_94514 = c[3]; Value flat10_94515 = c[4]; 
Value on13_94516 = ({ const bool t233011 = less(get(self, NM(135), SITE(147866)), Value(1.0), 3); !t233011 ? Value(t233011) : ({ const Value t233010 = self; invoke(t233010, NM(1405), SITE(147867), nullptr, uint32_t(0)); }); }); Value r_94517 = (truthy(on13_94516) ? ({ const Value t233012 = self; ({ const Value t233013[] = {x_94511, box10_94512, st4_94513, q2_94514}; invoke(t233012, NM(398), SITE(147868), t233013, uint32_t(4)); }); }) : null);
(void)({ const bool t233014 = !!truthy(r_94517); set(self, NM(1125), Value(t233014), SITE(147869)); t233014; });
if (truthy(r_94517)) {
return r_94517;
}
Value f3_94518 = call(flat10_94515, undefined, nullptr, uint32_t(0));
if (!truthy(on13_94516)) {
(void)({ const Value t233015 = self; ({ const Value t233016[] = {x_94511, box10_94512, st4_94513, q2_94514}; invoke(t233015, NM(398), SITE(147870), t233016, uint32_t(4)); }); });
}
return f3_94518;
}
// function 141932
Value w16216(const Call& c) { (void)c;     Value c2_94932 = c[0]; 
return get(c2_94932, NM(110), SITE(149293));
}
// function 142257
Value w16269(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_95031 = c.fn->held_()[0]; const Value i_95029 = c.fn->held_()[1];  Value c3_95044 = c[0]; 
Value b2_95045 = ({ const Value t234834[] = {get(c3_95044, NM(110), SITE(149700))}; call(best2_95031, undefined, t234834, uint32_t(1)); });
return glue({TX(13909), get(c3_95044, NM(110), SITE(149701)), TX(4840), (equal(get(c3_95044, NM(110), SITE(149702)), i_95029) ? TX(2415) : TX(2)), TX(13910), ({ const Value t234835[] = {({ const Value t234836[] = {c3_95044}; call(G.called_4346, undefined, t234836, uint32_t(1)); })}; call(G.h_4347, undefined, t234835, uint32_t(1)); }), TX(13911), ({ ({ const Value t234837 = G.U_21; ({ const Value t234838[] = {null, c3_95044}; invoke(t234837, NM(179), SITE(149703), t234838, uint32_t(2)); }); }); (({ const Value t234839 = G.U_21; ({ const Value t234840[] = {TX(2669), get(c3_95044, NM(1842), SITE(149704))}; invoke(t234839, NM(77), SITE(149705), t234840, uint32_t(2)); }); })); }), TX(13912), (less(get(get(c3_95044, NM(1169), SITE(149711)), NM(521), SITE(149712)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_95044, NM(1169), SITE(149706)), NM(521), SITE(149707))) * 1000.0))), TX(13913)) : add(({ const Value t234841 = get(get(c3_95044, NM(1169), SITE(149708)), NM(521), SITE(149709)); ({ const Value t234842[] = {Value(1.0)}; invoke(t234841, NM(174), SITE(149710), t234842, uint32_t(1)); }); }), TX(2502))), TX(13914), (truthy(b2_95045) ? add(TX(13915), ({ const Value t234843 = get(b2_95045, NM(2052), SITE(149713)); ({ const Value t234844[] = {Value(2.0)}; invoke(t234843, NM(174), SITE(149714), t234844, uint32_t(1)); }); })) : add(TX(13916), ({ const Value t234846 = get(({ Value t234845 = get(c3_95044, NM(1337), SITE(149715)); element(t234845, get(get(get(self, NM(3526), SITE(149716)), NM(3550), SITE(149717)), NM(1337), SITE(149718))); }), NM(1861), SITE(149719)); ({ const Value t234847[] = {Value(2.0)}; invoke(t234846, NM(174), SITE(149720), t234847, uint32_t(1)); }); }))), TX(13917)});
}
// function 143339
Value w16364(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_95316 = c.fn->held_()[0];  Value t_95318 = c[0]; 
return Value(less(Value((num(get(self, NM(122), SITE(150821))) - num(t_95318))), s2_95316, 0));
}
// function 143550
Value w16403(const Call& c) { (void)c;      
return null;
}
// function 143731
Value w16429(const Call& c) { (void)c;     Value e_95510 = c[0]; 
return Value(({ double t236720 = ({ double t236719 = ({ Value t236716 = ({ const Value t236712 = e_95510; ({ const Value t236713[] = {TX(1854)}; invoke(t236712, NM(53), SITE(151519), t236713, uint32_t(1)); }); }); (num(t236716) * num(({ const Value t236714 = e_95510; ({ const Value t236715[] = {Value((-1.0)), Value(4.0)}; invoke(t236714, NM(377), SITE(151520), t236715, uint32_t(2)); }); }))); }); (t236719 * (0.15 + (0.6 * num(({ const Value t236717 = e_95510; ({ const Value t236718[] = {Value(25.0), Value(150.0)}; invoke(t236717, NM(395), SITE(151521), t236718, uint32_t(2)); }); }))))); }); (t236720 * double(less(get(e_95510, NM(182), SITE(151522)), Value(1900.0), 0))); }));
}
// function 143818
Value w16511(const Call& c) { Globals& G = *now_; (void)c;     Value e_95592 = c[0]; 
return Value((({ double t237326 = ({ Value t237323 = ({ const Value t237320[] = {e_95592, TX(14029), TX(14026), TX(175), TX(14030)}; call(G.at12_4391, undefined, t237320, uint32_t(5)); }); (num(t237323) * num(({ Value t237322 = ({ Value t237321 = get(e_95592, NM(326), SITE(151817)); add(t237321, Value((0.7 * num(get(e_95592, NM(3664), SITE(151818)))))); }); add(t237322, Value((truthy(get(e_95592, NM(1328), SITE(151820))) ? (0.4 * num(get(e_95592, NM(263), SITE(151819)))) : 0.0))); }))); }); (t237326 * num(({ const Value t237324 = e_95592; ({ const Value t237325[] = {Value(95.0), Value(300.0)}; invoke(t237324, NM(395), SITE(151821), t237325, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143941
Value w16623(const Call& c) { Globals& G = *now_; (void)c;     Value e_95707 = c[0]; 
return Value(({ Value t238087 = ({ const Value t238085[] = {e_95707}; call(G.eve5_4407, undefined, t238085, uint32_t(1)); }); (num(t238087) * num(({ const Value t238086[] = {e_95707}; call(G.dry5_4405, undefined, t238086, uint32_t(1)); }))); }));
}
// function 144055
Value w16682(const Call& c) { (void)c;     Value e_95771 = c[0]; 
return Value(({ double t238419 = ({ double t238418 = ({ double t238415 = ({ Value t238414 = ({ const Value t238410 = e_95771; ({ const Value t238411[] = {TX(14008), TX(191)}; invoke(t238410, NM(53), SITE(152333), t238411, uint32_t(2)); }); }); (num(t238414) * num(({ const Value t238412 = e_95771; ({ const Value t238413[] = {Value(0.0), Value(5.0)}; invoke(t238412, NM(377), SITE(152334), t238413, uint32_t(2)); }); }))); }); (t238415 * (equal(get(e_95771, NM(376), SITE(152335)), TX(7905)) ? 1.5 : 0.5)); }); (t238418 * num(add(Value(0.5), ({ const Value t238416 = e_95771; ({ const Value t238417[] = {Value(50.0), Value(210.0)}; invoke(t238416, NM(395), SITE(152336), t238417, uint32_t(2)); }); })))); }); (t238419 * (truthy(get(e_95771, NM(3092), SITE(152337))) ? 0.5 : 1.0)); }));
}
// function 144146
Value w16771(const Call& c) { Globals& G = *now_; (void)c;     Value e_95860 = c[0]; 
return Value(({ double t239029 = ({ double t239026 = ({ Value t239024 = ({ const Value t239021 = e_95860; ({ const Value t239022[] = {Value(140.0), Value(300.0)}; invoke(t239021, NM(395), SITE(152670), t239022, uint32_t(2)); }); }); (num(t239024) * num(({ Value t239023 = get(e_95860, NM(326), SITE(152671)); add(t239023, Value((0.7 * num(get(e_95860, NM(3664), SITE(152672)))))); }))); }); (t239026 * num(({ const Value t239025[] = {get(e_95860, NM(104), SITE(152673)), Value(12.0), Value(18.0)}; call(G.up4_4411, undefined, t239025, uint32_t(3)); }))); }); (t239029 * num(({ const Value t239027 = e_95860; ({ const Value t239028[] = {TX(14008), TX(52), TX(191), TX(1829)}; invoke(t239027, NM(53), SITE(152674), t239028, uint32_t(4)); }); }))); }));
}
// function 144244
Value w16797(const Call& c) { (void)c;   const Value tags_95894 = c.fn->held_()[0];  Value q2_95906 = c[0]; 
return ({ const Value t239314 = tags_95894; ({ const Value t239315[] = {q2_95906}; invoke(t239314, NM(57), SITE(152876), t239315, uint32_t(1)); }); });
}
// warm 144981
Value w16891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_96270 = c[0]; 
if (truthy(({ const Value t240637 = ({ const bool t240636 = less(get(self, NM(119), SITE(154133)), Value(0.004), 1); !t240636 ? Value(t240636) : ({ const Value t240635 = self; invoke(t240635, NM(3629), SITE(154134), nullptr, uint32_t(0)); }); }); !truthy(t240637) ? t240637 : Value(equal(get(get(get(self, NM(182), SITE(154135)), NM(1992), SITE(154136)), NM(520), SITE(154137)), TX(13999))); }))) {
for (Walk t240638(({ const Value t240639 = L3_96270; ({ const Value t240640[] = {Value(0.0), Value(6.0)}; invoke(t240639, NM(211), SITE(154138), t240640, uint32_t(2)); }); })); t240638.next();) { Value k_96271 = t240638.now();
(void)({ const Value t240641 = self; ({ const Value t240642[] = {k_96271}; invoke(t240641, NM(1208), SITE(154139), t240642, uint32_t(1)); }); });
}
}
return undefined;
}
// hum 145311
Value w16926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96405 = c[0]; Value t241137 = c[1]; if (t241137.undef()) t241137 = Value((-44.0)); Value dB_96406 = t241137; Value t241138 = c[2]; if (t241138.undef()) t241138 = Value(3600.0); Value top2_96407 = t241138; 
if ((!truthy(get(self, NM(119), SITE(154611))) || !truthy(get(self, NM(2329), SITE(154612))))) {
return null;
}
if (!truthy(get(self, NM(1879), SITE(154613)))) {
{
if (!truthy(get(self, NM(1964), SITE(154614)))) {
(void)({ const Value t241139 = self; ({ const Value t241140[] = {({ const Value t241141 = get(self, NM(78), SITE(154615)); !t241141.none() ? t241141 : TX(35); })}; invoke(t241139, NM(570), SITE(154616), t241140, uint32_t(1)); }); });
}
return null;
}
}
Value l_96408 = ({ const Value t241142 = self; ({ const Value t241143[] = {k_96405}; invoke(t241142, NM(904), SITE(154617), t241143, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_96408, SITE(154618))) || !truthy(({ const Value t241144 = self; invoke(t241144, NM(790), SITE(154619), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_96409 = get(self, NM(1992), SITE(154620)); Value b_96410 = Value(object());
(void)({ const Value t241147 = ({ const Value t241145 = self; ({ const Value t241146[] = {element(l_96408, 0.0)}; invoke(t241145, NM(3647), SITE(154621), t241146, uint32_t(1)); }); }); ({ const Value t241148[] = {Value(function(w16927, "", 1, {b_96410, c2_96409, l_96408, top2_96407, dB_96406, self}, 2))}; invoke(t241147, NM(1219), SITE(154622), t241148, uint32_t(1)); }); });
return Value(function(w16929, "", 0, {b_96410, self}, 2));
}
// function 146266
Value w17030(const Call& c) { (void)c;   const Value lim9_96816 = c.fn->held_()[0];  Value c3_96823 = c[0]; 
return Value(({ Value t242515 = get(c3_96823, NM(1041), SITE(155957)); less(t242515, add(lim9_96816, Value(0.001)), 2); }));
}
// function 146553
Value w17116(const Call& c) { (void)c;     Value l_97057 = c[0]; 
return ({ const Value t243165 = l_97057; ({ const Value t243166[] = {Value(function(w17117, "", 1, {}, 2))}; invoke(t243165, NM(16), SITE(156411), t243166, uint32_t(1)); }); });
}
// function 147591
Value w17183(const Call& c) { (void)c;   const Value b_97444 = c.fn->held_()[0]; const Value l_97440 = c.fn->held_()[1]; const Value k_97436 = c.fn->held_()[2]; const double y_97441 = num(c.fn->held_()[3]); const double R3_97442 = num(c.fn->held_()[4]); const Value hair_97458 = c.fn->held_()[5];  Value f3_97459 = c[0]; Value pace5_97460 = c[1]; Value r_97461 = c[2]; 
double q2_97462 = ((num(({ const Value t244442[] = {Value(10.0)}; call(r_97461, undefined, t244442, uint32_t(1)); })) * 2.0) - 1.0); double L3_97463 = ({ double t244444 = Jmax(0.012, (((9.0 * num(b_97444)) * num(pace5_97460)) * 0.021)); (t244444 * (0.6 + (0.8 * num(({ const Value t244443[] = {Value(11.0)}; call(r_97461, undefined, t244443, uint32_t(1)); }))))); }); double X02_97464 = (0.1 + (num(f3_97459) * 1.15)); double a2_97465 = (num(l_97440) - (X02_97464 * num(k_97436))); double y02_97466 = ({ double t244449 = ({ double t244445 = (y_97441 + ((q2_97462 * R3_97442) * (0.82 + (0.28 * num(f3_97459))))); (t244445 - ((((num(f3_97459) * num(f3_97459)) * 0.1) * num(k_97436)) * (1.0 - q2_97462))); }); (t244449 + ({ double t244448 = (0.012 * num(k_97436)); (t244448 * std::sin(({ double t244447 = (num(f3_97459) * 9.0); (t244447 + (num(({ const Value t244446[] = {Value(12.0)}; call(r_97461, undefined, t244446, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_97467 = (((((q2_97462 * R3_97442) * 0.28) - ((((2.0 * num(f3_97459)) * 0.1) * num(k_97436)) * (1.0 - q2_97462))) / 1.15) * L3_97463); double s2_97468 = ({ double t244451 = (num(b_97444) * std::sin((M_PI * num(f3_97459)))); (t244451 * (0.35 + (0.65 * num(({ const Value t244450[] = {Value(13.0)}; call(r_97461, undefined, t244450, uint32_t(1)); }))))); });
(void)({ const Value t244452 = element(hair_97458, Jmin(2.0, double(i32((s2_97468 * 3.0)) | i32(0.0)))); ({ const Value t244453[] = {Value(a2_97465), Value(y02_97466), Value((L3_97463 * num(k_97436))), Value(dy_97467)}; invoke(t244452, NM(2), SITE(157498), t244453, uint32_t(4)); }); });
return undefined;
}
// tone3 148271
Value f17268(Value q2_97912, double e_97913, Value k_97914, Value t_97915, Value I2_97890, Value hz_97884, Value L3_97872, Value lit6_97875, double warm15_97887, Value cover3_97885, Value snow2_97878, Value here3_97873) { Globals& G = *now_; 
Value id_97916 = add(Value(({ double t245752 = ((({ double t245751 = ({ double t245750 = double(int32_t(u32(num(element(q2_97912, 0.0))) << (u32(16.0) & 31))); double(i32(t245750) | i32(double(int32_t(u32(num(element(q2_97912, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t245751) | i32(num(element(q2_97912, 2.0)))); }) * 32.0) + (e_97913 * 4.0)); (t245752 + (equal(k_97914, Value(2.0)) ? 2.0 : 0.0)); })), t_97915);
Value v_97917 = ({ const Value t245753 = I2_97890; ({ const Value t245754[] = {id_97916}; invoke(t245753, NM(176), SITE(158625), t245754, uint32_t(1)); }); });
if (({ Value t245755 = v_97917; equal(t245755, ({ 0.0; undefined; })); })) {
{
Value far8_97918 = f17266(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_97913), here3_97873); Value own8_97919 = (equal(k_97914, Value(2.0)) ? ({ const Value t245756[] = {({ const Value t245757 = L3_97872; ({ const Value t245758[] = {((less(element(q2_97912, 0.0), Value(200.0), 1) && less(element(q2_97912, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t245759[] = {q2_97912, Value(0.8)}; call(G.dim11_4489, undefined, t245759, uint32_t(2)); }))}; invoke(t245757, NM(267), SITE(158626), t245758, uint32_t(1)); }); }), q2_97912, lit6_97875}; call(G.mixc2_1629, undefined, t245756, uint32_t(3)); }) : ({ const Value t245760[] = {({ const Value t245761 = L3_97872; ({ const Value t245762[] = {q2_97912}; invoke(t245761, NM(267), SITE(158627), t245762, uint32_t(1)); }); }), q2_97912, Value((warm15_97887 * num(lit6_97875)))}; call(G.mixc2_1629, undefined, t245760, uint32_t(3)); }));
(void)({ const Value t245763 = I2_97890; ({ const Value t245764[] = {id_97916, (v_97917 = ({ const Value t245765[] = {({ const Value t245766[] = {(truthy(({ const Value t245768 = t_97915; !truthy(t245768) ? t245768 : Value(less(cover3_97885, Value(0.02), 1)); })) ? ({ const Value t245767[] = {own8_97919, snow2_97878, Value((0.88 * num(cover3_97885)))}; call(G.mixc2_1629, undefined, t245767, uint32_t(3)); }) : own8_97919), get(L3_97872, NM(274), SITE(158628)), Value((num(far8_97918) * (equal(k_97914, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc2_1629, undefined, t245766, uint32_t(3)); })}; call(G.css2_1628, undefined, t245765, uint32_t(1)); }))}; invoke(t245763, NM(179), SITE(158629), t245764, uint32_t(2)); }); });
}
}
return v_97917;
}
// stop2 149143
Value w17351(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again3_98400 = c.fn->held_()[0]; const Value foot8_98395 = c.fn->held_()[1];   
(void)({ const Value t246910 = self; invoke(t246910, NM(178), SITE(159710), nullptr, uint32_t(0)); });
return ((less(again3_98400, Value(0.0), 1) && less(foot8_98395, Value(0.05), 0)) ? made(SHAPE(2401), {Value(0.0), Value(0.0), Value(false), listed({TX(4737)}), again3_98400}) : null);
}
// test 150828
Value w17536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249228 = Value(array()); set(self, NM(2779), t249228, SITE(162319)); t249228; });
(void)({ const Value t249229 = self; ({ const Value t249230[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t249229, NM(858), SITE(162320), t249230, uint32_t(3)); }); });
(void)({ const Value t249231 = self; ({ const Value t249232[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t249231, NM(858), SITE(162321), t249232, uint32_t(4)); }); });
(void)({ const Value t249233 = self; ({ const Value t249234[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t249233, NM(858), SITE(162322), t249234, uint32_t(4)); }); });
(void)({ const Value t249235 = self; ({ const Value t249236[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t249235, NM(858), SITE(162323), t249236, uint32_t(4)); }); });
{ double i_99066 = 0.0;
for (; (i_99066 < 9.0); (i_99066 = (i_99066 + 1.0))) {
(void)({ const Value t249238 = self; ({ const Value t249239[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_99066 * 75.0)))}; invoke(t249238, NM(858), SITE(162324), t249239, uint32_t(4)); }); });
} }
return undefined;
}
// ask 151684
Value w17596(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14513), TX(14514), TX(14515)}), listed({TX(2783), TX(14516), TX(14517)})})});
}
// log 151813
Value w17637(const Call& c) { Globals& G = *now_; (void)c;     Value x_99194 = c[0]; Value k_99195 = c[1]; 
return (equal(k_99195, TX(38)) ? glue({TX(14674), G.FOOT2_4576, TX(14675)}) : glue({TX(14676), k_99195, TX(2762), (equal(k_99195, TX(2482)) ? TX(14677) : TX(14678))}));
}
// lines 151913
Value w17669(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14818)}), listed({TX(2451), TX(14819), TX(14820)}), listed({TX(2), TX(14821)}), listed({TX(2451), TX(14822), TX(6407)}), listed({TX(2451), TX(14823), TX(6407)}), listed({TX(2451), TX(14824), TX(14825)})});
}
// only 151956
Value w17683(const Call& c) { Globals& G = *now_; (void)c;     Value x_99235 = c[0]; 
return ({ const Value t249432 = ({ const Value t249429[] = {x_99235}; call(G.know_4582, undefined, t249429, uint32_t(1)); }); !truthy(t249432) ? t249432 : Value(!truthy(({ const Value t249430 = listed({TX(2453), TX(2451), TX(3166)}); ({ const Value t249431[] = {get(get(x_99235, NM(217), SITE(162543)), NM(3865), SITE(162544))}; invoke(t249430, NM(277), SITE(162545), t249431, uint32_t(1)); }); }))); });
}
// lines 152118
Value w17733(const Call& c) { (void)c;     Value x_99282 = c[0]; 
return listed({listed({TX(2451), TX(15035), TX(15036)}), listed({TX(2451), TX(15037), TX(15038)}), listed({TX(2), TX(15039)}), listed({TX(2), TX(15040)}), listed({TX(14385), TX(15041), TX(15042)}), listed({TX(15043), TX(15044), TX(15042)}), listed({TX(3322), TX(15045), TX(15046)}), listed({TX(1392), TX(15047)}), listed({TX(2), TX(15048)}), listed({TX(14555), TX(15049), TX(15050)}), listed({TX(14551), TX(15051), TX(4082)}), listed({TX(1392), TX(15052), TX(2975)}), listed({TX(2), TX(15053), TX(15054)}), listed({TX(1392), TX(15055)}), listed({TX(2452), TX(15056), TX(15057)}), listed({TX(2453), TX(15058), TX(2974)}), listed({TX(2453), TX(15059), TX(2974)}), listed({TX(2), TX(15060)}), listed({TX(1392), TX(15052), TX(15061)}), listed({TX(14385), TX(15062), TX(15063)})});
}
// function 152437
Value w17832(const Call& c) { (void)c;     Value x_99383 = c[0]; 
return Value((less(get(x_99383, NM(115), SITE(162801)), Value(2.0), 1) && less(get(x_99383, NM(115), SITE(162802)), Value(18.0), 0)));
}
// low6 152889
Value w17884(const Call& c) { (void)c;     Value t_99481 = c[0]; 
return (truthy(t_99481) ? ({ Value t249692 = ({ const Value t249689 = element(t_99481, 0.0); invoke(t249689, NM(1980), SITE(162864), nullptr, uint32_t(0)); }); add(t249692, ({ const Value t249690 = t_99481; ({ const Value t249691[] = {Value(1.0)}; invoke(t249690, NM(211), SITE(162865), t249691, uint32_t(1)); }); })); }) : t_99481);
}
// function 153165
Value w17956(const Call& c) { (void)c;   const Value car3_99627 = c.fn->held_()[0];  Value l_99628 = c[0]; 
return Value(({ Value t249956 = ({ const Value t249955 = get(car3_99627, NM(1973), SITE(163049)); truthy(t249955) ? t249955 : Value(0.0); }); less(t249956, get(l_99628, NM(53), SITE(163050)), 3); }));
}
// title 153615
Value w18074(const Call& c) { (void)c;      
return TX(15419);
}
// final 154069
Value w18148(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99930 = c[0]; Value id_99931 = c[1]; Value fd_99932 = c[2]; Value t250803 = c[3]; if (t250803.undef()) t250803 = TX(2880); Value who4_99933 = t250803; 
(void)({ const Value t250804[] = {s2_99930}; call(G.free2_4792, undefined, t250804, uint32_t(1)); });
Value c2_99934 = ({ const Value t250805[] = {s2_99930, id_99931}; call(G.own7_4719, undefined, t250805, uint32_t(2)); }); Value p_99935 = ({ const Value t250806[] = {({ Value t250808; t250808 = ({ const Value t250809 = c2_99934; if (t250809.none()) goto L250807; get(t250809, NM(110), SITE(163690)); }); L250807: t250808; }), who4_99933}; call(G.finalPrice_4798, undefined, t250806, uint32_t(2)); });
(void)({ const Value t250810[] = {({ const Value t250819 = ({ const Value t250817 = ({ const Value t250814 = ({ const Value t250811 = c2_99934; !truthy(t250811) ? t250811 : Value(!truthy(get(c2_99934, NM(1915), SITE(163691)))); }); !truthy(t250814) ? t250814 : Value(({ Value t250813 = get(c2_99934, NM(924), SITE(163692)); less(t250813, ({ const Value t250812[] = {s2_99930}; call(G.stamp2_4718, undefined, t250812, uint32_t(1)); }), 2); })); }); !truthy(t250817) ? t250817 : ({ const Value t250815 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t250816[] = {Value(num(fd_99932))}; invoke(t250815, NM(277), SITE(163693), t250816, uint32_t(1)); }); }); }); !truthy(t250819) ? t250819 : Value(({ Value t250818 = get(c2_99934, NM(1922), SITE(163694)); !equal(t250818, Value(num(fd_99932))); })); }), TX(15512)}; call(G.need2_4791, undefined, t250810, uint32_t(2)); });
(void)({ const Value t250820[] = {s2_99930, p_99935}; call(G.cash_4794, undefined, t250820, uint32_t(2)); });
if (equal(who4_99933, TX(2880))) {
(void)({ const Value t250821[] = {s2_99930}; call(G.evening_4793, undefined, t250821, uint32_t(1)); });
}
(void)({ double t250822 = (-num(p_99935)); f4981(s2_99930, Value(t250822), (equal(who4_99933, TX(2880)) ? TX(2919) : TX(2931))); });
(void)({ const double t250823 = num(fd_99932); set(c2_99934, NM(1922), Value(t250823), SITE(163695)); t250823; });
return undefined;
}
// pays 155596
Value w18261(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100193 = c[0]; Value v_100194 = c[1]; 
return Value(Jround((num(v_100194) * num(({ Value t251683 = G.LEVELPAY_4654; element(t251683, get(s2_100193, NM(422), SITE(164404))); })))));
}
// function 155773
Value w18328(const Call& c) { (void)c;   const Value p_100339 = c.fn->held_()[0];  const Value t252391 = listOf(c[0]); Value k_100342 = element(t252391, 0.0); Value n3_100343 = element(t252391, 1.0); 
return listed({n3_100343, ({ const Value t252392 = get(p_100339, NM(1903), SITE(165154)); ({ const Value t252393[] = {k_100342}; invoke(t252392, NM(277), SITE(165155), t252393, uint32_t(1)); }); })});
}
// function 155778
Value w18334(const Call& c) { (void)c;   const Value o_100348 = c.fn->held_()[0];  Value x_100354 = c[0]; 
return Value((!truthy(get(o_100348, NM(2155), SITE(165184))) || !truthy(({ const Value t252433 = x_100354; ({ const Value t252434[] = {TX(15944)}; invoke(t252433, NM(354), SITE(165185), t252434, uint32_t(1)); }); }))));
}
// settled 155927
Value w18437(const Call& c) { (void)c;     Value S37_100529 = c[0]; Value r_100530 = c[1]; 
return Value((({ Value t253134 = get(S37_100529, NM(2321), SITE(165902)); equal(t253134, get(get(r_100530, NM(930), SITE(165903)), NM(110), SITE(165904))); }) && (({ Value t253136 = ({ const Value t253135 = global(NM(1028), SITE(165905)); invoke(t253135, NM(939), SITE(165906), nullptr, uint32_t(0)); }); (num(t253136) - num(get(S37_100529, NM(2325), SITE(165907)))); }) > 1200.0)));
}
// function 156867
Value w18534(const Call& c) { (void)c;     Value c2_100756 = c[0]; 
(void)({ const Value t253811 = c2_100756; ({ const Value t253812[] = {TX(3797), Value(function(w18535, "", 1, {c2_100756}, 2))}; invoke(t253811, NM(2212), SITE(166762), t253812, uint32_t(2)); }); });
return undefined;
}
// function 156868
Value w18535(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100756 = c.fn->held_()[0];  Value p_100757 = c[0]; 
(void)({ const Value t253813[] = {p_100757, (truthy(get(get(c2_100756, NM(77), SITE(166763)), NM(379), SITE(166764))) ? made(SHAPE(1413), {Value(1.0)}) : made(SHAPE(1189), {listed({TX(16209), TX(16210)})}))}; call(G.basket_1545, undefined, t253813, uint32_t(2)); });
if (!truthy(get(get(c2_100756, NM(77), SITE(166765)), NM(3915), SITE(166766)))) {
(void)({ const Value t253814 = p_100757; ({ const Value t253815[] = {Value(0.02), Value(0.1), Value(function(w18536, "", 1, {c2_100756}, 2))}; invoke(t253814, NM(431), SITE(166767), t253815, uint32_t(3)); }); });
}
(void)({ const Value t253816 = p_100757; ({ const Value t253817[] = {TX(16211), TX(16212)}; invoke(t253816, NM(217), SITE(166768), t253817, uint32_t(2)); }); });
if (truthy(get(get(c2_100756, NM(77), SITE(166769)), NM(479), SITE(166770)))) {
{ Box* n3_100759 = box(Value(0.0));
for (bool t253818 = false;; t253818 = true) { if (t253818) { n3_100759 = box(n3_100759->v); (n3_100759->v = Value((num(n3_100759->v) + 1.0)));
 } if (!less(n3_100759->v, Value(34.0), 0)) break;
{
double q2_100760 = Jmod((num(n3_100759->v) * 0.618), 1.0); double u_100761 = Jmod(((num(n3_100759->v) * 0.377) + 0.1), 1.0); double e_100762 = (0.2 + ((0.5 * q2_100760) * q2_100760));
(void)({ const Value t253819 = p_100757; ({ const Value t253820[] = {Value((0.5 + (0.4 * u_100761))), Value(function(w18537, "", 1, {Value(e_100762), Value(u_100761), Value(q2_100760), Value(reinterpret_cast<uint64_t>(n3_100759), 0), c2_100756}, 2))}; invoke(t253819, NM(984), SITE(166771), t253820, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_100756, NM(77), SITE(166772)), NM(3915), SITE(166773))) && !truthy(get(get(c2_100756, NM(77), SITE(166774)), NM(3916), SITE(166775))))) {
{
double f3_100764 = Jmod((num(get(c2_100756, NM(122), SITE(166776))) * 0.45), 1.0);
if ((Jmod(num(get(c2_100756, NM(122), SITE(166777))), 14.0) < 11.0)) {
(void)({ const Value t253821 = p_100757; ({ const Value t253822[] = {TX(1391), Value((0.74 + (f3_100764 * 0.1))), Value((0.24 + (f3_100764 * 0.25))), Value((0.09 + (f3_100764 * 0.05))), glue({TX(16213), Value((0.8 * (1.0 - f3_100764))), TX(21)})}; invoke(t253821, NM(122), SITE(166778), t253822, uint32_t(5)); }); });
}
}
}
return undefined;
}
// reach5 157533
Value w18658(const Call& c) { Globals& G = *now_; (void)c;     Value m3_101022 = c[0]; Value X_101023 = c[1]; Value Y_101024 = c[2]; Value both_101025 = c[3]; 
Value d_101026 = ({ const Value t254459 = get(m3_101022, NM(114), SITE(167414)); truthy(t254459) ? t254459 : Value(1.0); }); Value q2_101027 = listed({Value((num(Y_101024) - G.LIE_4937)), ({ const Value t254460[] = {Value(((num(d_101026) * (num(get(m3_101022, NM(7), SITE(167415))) - num(X_101023))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp34_4933, undefined, t254460, uint32_t(3)); })});
double n3_101028 = num(({ const Value t254461 = global(NM(14), SITE(167416)); ({ Arr* t254462 = array(1); spread(t254462, q2_101027); const Value t254462r = invoke(t254461, NM(1725), SITE(167417), t254462->a, uint32_t(t254462->n)); keep(t254462); t254462r; }); })); double f3_101029 = ((n3_101028 > 0.53) ? (0.53 / n3_101028) : 1.0);
(void)({ const Value t254464 = ({ Obj* t254463 = object(3); copyInto(t254463, get(m3_101022, NM(633), SITE(167418))); t254463->put(NM(90), listed({Value((num(element(q2_101027, 0.0)) * f3_101029)), Value((num(element(q2_101027, 1.0)) * f3_101029))})); copyInto(t254463, (truthy(both_101025) ? made(SHAPE(847), {listed({Value((num(element(q2_101027, 0.0)) * f3_101029)), Value(((num(element(q2_101027, 1.0)) * f3_101029) - 0.16))})}) : Value(0.0))); Value{t254463}; }); set(m3_101022, NM(633), t254464, SITE(167419)); t254464; });
return m3_101022;
}
// function 158191
Value w18708(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_101175 = c.fn->held_()[0]; const Value G16_101174 = c.fn->held_()[1];  Value p2_101183 = c[0]; 
(void)({ const Value t254919 = p2_101183; ({ const Value t254920[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t254919, NM(315), SITE(167653), t254920, uint32_t(3)); }); });
(void)({ const Value t254921[] = {p2_101183, add(up6_101175, get(G16_101174, NM(528), SITE(167654)))}; call(G.stand2_1509, undefined, t254921, uint32_t(2)); });
return undefined;
}
// function 158704
Value w18819(const Call& c) { (void)c;      
return Value(1.0);
}
// idle 158731
Value w18840(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_6870;
}
// key 158732
Value w18841(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_5067;
}
// weeks 158738
Value w18847(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_5072;
}
// function 158766
Value w18866(const Call& c) { Globals& G = *now_; (void)c;   const Value b_101466 = c.fn->held_()[0]; const Value u_101467 = c.fn->held_()[1];  Value q2_101468 = c[0]; Value i_101469 = c[1]; 
return Value(double(i32(num(({ const Value t255618[] = {q2_101468, element(b_101466, i_101469), u_101467}; call(G.mix23_5016, undefined, t255618, uint32_t(3)); }))) | i32(0.0)));
}
// function 159880
Value w18953(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101704 = c.fn->held_()[0];  Value p_101705 = c[0]; 
return ({ const Value t256327[] = {p_101705, Value(0.92), Value(0.72), get(c2_101704, NM(77), SITE(168715)), get(c2_101704, NM(122), SITE(168716))}; call(G.outside4_5068, undefined, t256327, uint32_t(5)); });
}
// function 160556
Value w19081(const Call& c) { (void)c;     Value p2_102007 = c[0]; 
return ({ const Value t257252 = p2_102007; ({ const Value t257253[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4455), Value(0.0)}; invoke(t257252, NM(221), SITE(169367), t257253, uint32_t(3)); }); });
}
// function 160764
Value w19115(const Call& c) { (void)c;   const Value G16_102131 = c.fn->held_()[0];  Value q2_102141 = c[0]; 
return Value((({ Value t257601 = element(q2_102141, 0.0); less(t257601, get(G16_102131, NM(532), SITE(169569)), 0); }) && less(element(q2_102141, 1.0), Value(0.6), 1)));
}
// offer 160777
Value w19122(const Call& c) { Globals& G = *now_; (void)c;     Value d_102152 = c[0]; 
return made(SHAPE(2611), {(truthy(({ const Value t257609[] = {d_102152}; call(G.kin2_5092, undefined, t257609, uint32_t(1)); })) ? TX(2793) : TX(2794)), listed({({ Obj* t257610 = object(6); copyInto(t257610, d_102152); t257610->put(NM(419), TX(2201)); t257610->put(NM(929), TX(3335)); t257610->put(NM(102), Value(18.4)); t257610->put(NM(488), Value(0.0)); t257610->put(NM(890), Value(function(w19123, "play", 1, {d_102152}, 0))); Value{t257610}; })})});
}
// dropped 160891
Value w19151(const Call& c) { Globals& G = *now_; (void)c;     Value p_102206 = c[0]; Value x_102207 = c[1]; Value t257708 = c[2]; if (t257708.undef()) t257708 = Value(object()); Value o_102208 = t257708; Value t257709 = c[3]; if (t257709.undef()) t257709 = Value(0.0); Value y_102209 = t257709; 
(void)({ const Value t257710 = p_102206; ({ const Value t257711[] = {add(x_102207, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t257710, NM(315), SITE(169639), t257711, uint32_t(3)); }); });
(void)({ const Value t257712 = p_102206; ({ const Value t257713[] = {glue({TX(1643), add(x_102207, Value(0.3)), TX(16652), add(x_102207, Value(0.6)), TX(16496), add(x_102207, Value(0.95)), TX(16653), add(x_102207, Value(0.7)), TX(4435), add(x_102207, Value(0.3)), TX(16654)}), TX(4400), Value(0.0)}; invoke(t257712, NM(217), SITE(169640), t257713, uint32_t(3)); }); });
(void)({ const Value t257714 = p_102206; ({ const Value t257715[] = {x_102207, add(Value((-0.03)), y_102209), Value(function(w19152, "", 1, {o_102208}, 2)), Value(0.035)}; invoke(t257714, NM(431), SITE(169641), t257715, uint32_t(4)); }); });
(void)({ const Value t257716 = p_102206; ({ const Value t257717[] = {listed({listed({add(x_102207, Value(1.05)), Value(0.0)}), listed({add(x_102207, Value(1.2)), Value(0.01)}), listed({add(x_102207, Value(1.17)), Value(0.09)}), listed({add(x_102207, Value(1.08)), Value(0.06)})}), TX(1632), G.INK13_5087, Value(0.006)}; invoke(t257716, NM(221), SITE(169642), t257717, uint32_t(4)); }); });
(void)({ const Value t257718 = p_102206; ({ const Value t257719[] = {listed({listed({add(x_102207, Value(0.72)), Value(0.0)}), listed({add(x_102207, Value(0.8)), Value(0.0)}), listed({add(x_102207, Value(0.77)), Value(0.05)})}), TX(1632), G.INK13_5087, Value(0.005)}; invoke(t257718, NM(221), SITE(169643), t257719, uint32_t(4)); }); });
return undefined;
}
// backseat 160985
Value w19159(const Call& c) { (void)c;     Value p_102224 = c[0]; Value x_102225 = c[1]; Value y_102226 = c[2]; 
(void)({ const Value t257768 = p_102224; ({ const Value t257769[] = {Value((num(x_102225) - 0.9)), Value((num(y_102226) - 0.7)), Value(1.8), Value(1.4), TX(3779), Value(0.0)}; invoke(t257768, NM(126), SITE(169668), t257769, uint32_t(6)); }); });
(void)({ const Value t257770 = p_102224; ({ const Value t257771[] = {x_102225, y_102226, Value(function(w19160, "", 1, {}, 2))}; invoke(t257770, NM(431), SITE(169669), t257771, uint32_t(3)); }); });
return undefined;
}
// function 162361
Value w19240(const Call& c) { (void)c;   const Value x_102448 = c.fn->held_()[0]; const Value t_102445 = c.fn->held_()[1]; const bool sit2_102449 = truthy(c.fn->held_()[2]); const Value u_102447 = c.fn->held_()[3]; const bool back5_102446 = truthy(c.fn->held_()[4]);  Value p_102450 = c[0]; 
return ({ const Value t258113 = p_102450; ({ const Value t258114[] = {x_102448, Value(0.0), Value(function(w19241, "", 1, {t_102445, Value(sit2_102449), u_102447}, 2)), Value(0.0), Value((back5_102446 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t258113, NM(431), SITE(169912), t258114, uint32_t(6)); }); });
}
// function 162621
Value w19316(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102677 = c[0]; 
const Value t258705 = c2_102677; needObject(t258705); Value P14_102678 = get(t258705, NM(633), SITE(170392)); double x_102679 = (num(get(get(get(P14_102678, NM(53), SITE(170393)), NM(632), SITE(170394)), NM(7), SITE(170395))) - 0.22); Value k_102680 = ({ const Value t258706[] = {TX(944), Value((num(get(P14_102678, NM(12), SITE(170396))) - 0.5)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258706, uint32_t(3)); }); Value h4_102681 = ({ const Value t258707[] = {TX(2886), get(P14_102678, NM(447), SITE(170397))}; construct(G.Way2_4929, t258707, uint32_t(2)); });
(void)({ const Value t258710 = ({ const Value t258708 = k_102680; ({ const Value t258709[] = {Value(x_102679), Value(1.1)}; invoke(t258708, NM(918), SITE(170398), t258709, uint32_t(2)); }); }); ({ const Value t258711[] = {Value(1.0)}; invoke(t258710, NM(644), SITE(170399), t258711, uint32_t(1)); }); });
Value t0_102682 = get(k_102680, NM(122), SITE(170400));
(void)({ const Value t258718 = ({ const Value t258716 = ({ const Value t258714 = ({ const Value t258712 = k_102680; ({ const Value t258713[] = {TX(4082), Value(4.6), made(SHAPE(104), {TX(3932)})}; invoke(t258712, NM(922), SITE(170401), t258713, uint32_t(3)); }); }); ({ const Value t258715[] = {TX(816), Value(2.6)}; invoke(t258714, NM(922), SITE(170402), t258715, uint32_t(2)); }); }); ({ const Value t258717[] = {Value((num(get(P14_102678, NM(12), SITE(170403))) - 0.5)), Value(1.2)}; invoke(t258716, NM(918), SITE(170404), t258717, uint32_t(2)); }); }); ({ const Value t258719[] = {Value(1.0)}; invoke(t258718, NM(75), SITE(170405), t258719, uint32_t(1)); }); });
return made(SHAPE(2579), {get(k_102680, NM(122), SITE(170406)), listed({listed({Value(((((x_102679 - num(get(P14_102678, NM(12), SITE(170407)))) + 0.5) / 1.1) + 4.8)), TX(944), TX(16712)})}), ({ const Value t258723 = ({ const Value t258721 = ({ const Value t258720[] = {add(t0_102682, Value(0.1)), add(t0_102682, Value(4.5))}; call(G.backs2_4924, undefined, t258720, uint32_t(2)); }); ({ const Value t258722[] = {Value(function(w19317, "", 2, {}, 2))}; invoke(t258721, NM(52), SITE(170408), t258722, uint32_t(1)); }); }); ({ const Value t258724[] = {Value(function(w19318, "", 1, {}, 2))}; invoke(t258723, NM(16), SITE(170409), t258724, uint32_t(1)); }); }), Value(function(w19319, "at", 1, {k_102680, Value(x_102679), t0_102682}, 2))});
}
// function 163123
Value w19386(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_102812 = c.fn->held_()[0];  Value k_102829 = c[0]; 
return ({ const Value t259165[] = {I2_102812, k_102829}; call(G.takes_5209, undefined, t259165, uint32_t(2)); });
}
// ends 163495
Value w19431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_102965 = c[0]; 
Value r_102966 = get(self, NM(336), SITE(171321)); Value w_102967 = ({ const Value t259685[] = {get(self, NM(419), SITE(171322))}; call(G.HOST_5219, undefined, t259685, uint32_t(1)); });
if (truthy(get(r_102966, NM(932), SITE(171323)))) {
(void)({ Value t259687; t259687 = ({ const Value t259688 = get(r_102966, NM(112), SITE(171324)); const Value t259689 = get(t259688, NM(1840), SITE(171325)); if (t259689.none()) goto L259686; ({ const Value t259690[] = {Value(false)}; call(t259689, t259688, t259690, uint32_t(1)); }); }); L259686: t259687; });
}
if (truthy(({ const Value t259691 = get(r_102966, NM(12), SITE(171326)); !truthy(t259691) ? t259691 : get(self, NM(2367), SITE(171327)); }))) {
{
(void)({ const Value t259692 = null; set(self, NM(336), t259692, SITE(171328)); t259692; });
(void)({ const Value t259697 = made(SHAPE(2660), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2884), ({ const Value t259696 = ({ Value t259695 = ({ const Value t259694 = get(self, NM(2625), SITE(171331)); Value t259693 = get(t259694, NM(2039), SITE(171329)); if (!truthy(t259693)) { t259693 = Value(object()); set(t259694, NM(2039), t259693, SITE(171330)); } t259693; }); f5862(t259695, TX(2884), TX(12), get(get(self, NM(167), SITE(171332)), NM(115), SITE(171333)), undefined); }); truthy(t259696) ? t259696 : TX(16727); })})}), Value(array()), Value(function(w19432, "view", 0, {self}, 2)), Value(function(w19433, "at", 1, {self}, 2))}); set(self, NM(2112), t259697, SITE(171334)); t259697; });
}
} else {
{
(void)({ const Value t259698 = null; set(self, NM(2112), t259698, SITE(171335)); t259698; });
Value l_102971 = (truthy(({ const Value t259702 = get(r_102966, NM(30), SITE(171341)); truthy(t259702) ? t259702 : get(get(r_102966, NM(112), SITE(171342)), NM(3975), SITE(171343)); })) ? null : ({ Value t259701 = ({ const Value t259700 = get(self, NM(2625), SITE(171338)); Value t259699 = get(t259700, NM(2039), SITE(171336)); if (!truthy(t259699)) { t259699 = Value(object()); set(t259700, NM(2039), t259699, SITE(171337)); } t259699; }); f5862(t259701, w_102967, TX(3344), get(get(self, NM(167), SITE(171339)), NM(115), SITE(171340)), undefined); }));
if (truthy(({ const Value t259703 = l_102971; !truthy(t259703) ? t259703 : Value(!truthy(cut3_102965)); }))) {
(void)({ const Value t259704 = self; ({ const Value t259705[] = {w_102967, l_102971, Value(0.3)}; invoke(t259704, NM(3938), SITE(171344), t259705, uint32_t(3)); }); });
}
}
}
(void)({ const Value t259706 = get(self, NM(122), SITE(171345)); set(self, NM(3589), t259706, SITE(171346)); t259706; });
(void)({ const Value t259707 = self; invoke(t259707, NM(31), SITE(171347), nullptr, uint32_t(0)); });
(void)({ const Value t259708 = r_102966; invoke(t259708, NM(918), SITE(171348), nullptr, uint32_t(0)); });
return undefined;
}
// state 163722
Value w19472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_103062 = ({ const Value t260143 = ({ Value t260140; t260140 = ({ const Value t260141 = get(self, NM(2192), SITE(171799)); const Value t260142 = get(t260141, NM(939), SITE(171800)); if (t260142.none()) goto L260139; call(t260142, t260141, nullptr, uint32_t(0)); }); L260139: t260140; }); truthy(t260143) ? t260143 : construct(global(NM(511), SITE(171801)), nullptr, uint32_t(0)); }); Value q2_103063 = get(self, NM(554), SITE(171802)); Value v_103064 = get(self, NM(167), SITE(171803)); Value w_103065 = get(self, NM(1064), SITE(171804)); Value r_103066 = get(v_103064, NM(1431), SITE(171805)); Value t_103067 = get(self, NM(122), SITE(171806)); Value touch2_103068 = Value(function(w19473, "touch2", 1, {t_103067, self}, 2)); Value s2_103069 = ({ Obj* t260144 = object(8); t260144->put(NM(122), t_103067); t260144->put(NM(2225), d_103062); t260144->put(NM(102), ({ Value t260147 = ({ const Value t260145 = d_103062; invoke(t260145, NM(1267), SITE(171807), nullptr, uint32_t(0)); }); add(t260147, Value((num(({ const Value t260146 = d_103062; invoke(t260146, NM(1268), SITE(171808), nullptr, uint32_t(0)); })) / 60.0))); })); t260144->put(NM(488), ({ const Value t260148[] = {({ const Value t260149 = get(q2_103063, NM(1342), SITE(171809)); truthy(t260149) ? t260149 : Value(1.0); }), get(q2_103063, NM(1901), SITE(171810))}; call(G.wetOf_5182, undefined, t260148, uint32_t(2)); })); t260144->put(NM(1346), ({ const Value t260150[] = {get(q2_103063, NM(1901), SITE(171811))}; call(G.season4_5181, undefined, t260150, uint32_t(1)); })); t260144->put(NM(115), get(v_103064, NM(115), SITE(171812))); t260144->put(NM(2173), get(v_103064, NM(2173), SITE(171813))); copyInto(t260144, w_103065); Value{t260144}; });
if (truthy(({ Value t260151 = G.PLACE5_5129; element(t260151, get(self, NM(419), SITE(171814))); }))) {
(void)({ const Value t260152 = global(NM(50), SITE(171815)); ({ const Value t260153[] = {s2_103069, ({ Value t260155; t260155 = ({ const Value t260157 = ({ Value t260156 = G.PLACE5_5129; element(t260156, get(self, NM(419), SITE(171816))); }); const Value t260158 = get(t260157, NM(520), SITE(171817)); if (t260158.none()) goto L260154; ({ const Value t260159[] = {self, s2_103069, r_103066, touch2_103068, Value(function(w19474, "", 1, {self}, 2))}; call(t260158, t260157, t260159, uint32_t(5)); }); }); L260154: t260155; })}; invoke(t260152, NM(427), SITE(171818), t260153, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(419), SITE(171819)), TX(2884))) {
(void)({ const Value t260160 = global(NM(50), SITE(171820)); ({ const Value t260161[] = {s2_103069, made(SHAPE(2669), {({ const Value t260162[] = {get(q2_103063, NM(110), SITE(171821))}; call(G.fires_1515, undefined, t260162, uint32_t(1)); }), Value(equal(r_103066, TX(3790))), (equal(r_103066, TX(16732)) ? TX(661) : null), Value(equal(r_103066, TX(1983))), (equal(r_103066, TX(16733)) ? get(q2_103063, NM(2175), SITE(171822)) : null), (equal(r_103066, TX(16735)) ? TX(16734) : get(w_103065, NM(82), SITE(171823))), (equal(r_103066, TX(16736)) ? ({ Obj* t260163 = object(2); copyInto(t260163, get(q2_103063, NM(457), SITE(171824))); t260163->put(NM(122), Value(14.0)); Value{t260163}; }) : null), ({ Obj* t260164 = object(4); t260164->put(NM(95), get(q2_103063, NM(110), SITE(171825))); t260164->put(NM(2866), get(q2_103063, NM(1021), SITE(171826))); t260164->put(NM(96), Value((equal(get(q2_103063, NM(110), SITE(171827)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t260164, (truthy(({ const bool t260165 = equal(r_103066, TX(16737)); !t260165 ? Value(t260165) : get(q2_103063, NM(1271), SITE(171829)); })) ? made(SHAPE(2670), {get(q2_103063, NM(1271), SITE(171828))}) : Value(0.0))); Value{t260164}; }), Value(equal(r_103066, TX(16738))), Value(equal(r_103066, TX(16738))), Value(equal(r_103066, TX(16739))), Value((less(({ const Value t260166[] = {TX(3797)}; call(touch2_103068, undefined, t260166, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t260167[] = {TX(3797)}; call(touch2_103068, undefined, t260167, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t260168[] = {TX(3797)}; call(touch2_103068, undefined, t260168, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t260169[] = {TX(3793)}; call(touch2_103068, undefined, t260169, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t260173 = ({ Value t260171; t260171 = ({ const Value t260172 = get(get(self, NM(1326), SITE(171830)), NM(2332), SITE(171831)); if (t260172.none()) goto L260170; get(t260172, NM(115), SITE(171832)); }); L260170: t260171; }); truthy(t260173) ? t260173 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t260178 = ({ Value t260176; t260176 = ({ const Value t260177 = get(get(self, NM(1326), SITE(171833)), NM(3983), SITE(171834)); if (t260177.none()) goto L260175; get(t260177, NM(115), SITE(171835)); }); L260175: t260176; }); truthy(t260178) ? t260178 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t260174[] = {TX(16740)}; call(touch2_103068, undefined, t260174, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_103067) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t260182 = ({ Value t260180; t260180 = ({ const Value t260181 = get(get(self, NM(1326), SITE(171836)), NM(3984), SITE(171837)); if (t260181.none()) goto L260179; get(t260181, NM(115), SITE(171838)); }); L260179: t260180; }); truthy(t260182) ? t260182 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t260183[] = {TX(16729)}; call(touch2_103068, undefined, t260183, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t260187 = ({ Value t260185; t260185 = ({ const Value t260186 = get(get(self, NM(1326), SITE(171839)), NM(1548), SITE(171840)); if (t260186.none()) goto L260184; get(t260186, NM(115), SITE(171841)); }); L260184: t260185; }); truthy(t260187) ? t260187 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t260188[] = {TX(3780)}; call(touch2_103068, undefined, t260188, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2761), SITE(171842)), (({ Value t260194 = ({ Value t260191; t260191 = ({ const Value t260192 = get(get(self, NM(2625), SITE(171850)), NM(479), SITE(171851)); if (t260192.none()) goto L260190; get(t260192, NM(1342), SITE(171852)); }); L260190: t260191; }); equal(t260194, ({ const Value t260193 = get(q2_103063, NM(1342), SITE(171853)); truthy(t260193) ? t260193 : Value(0.0); })); }) ? get(({ const Value t260189[] = {get(get(get(self, NM(2625), SITE(171843)), NM(479), SITE(171844)), NM(110), SITE(171845)), get(get(get(self, NM(2625), SITE(171846)), NM(479), SITE(171847)), NM(1021), SITE(171848))}; call(G.paintOf2_1263, undefined, t260189, uint32_t(2)); }), NM(128), SITE(171849)) : null)})}; invoke(t260160, NM(427), SITE(171854), t260161, uint32_t(2)); }); });
} else {
(void)({ const Value t260195 = global(NM(50), SITE(171855)); ({ const Value t260196[] = {s2_103069, made(SHAPE(2671), {(equal(r_103066, TX(16741)) ? get(q2_103063, NM(1271), SITE(171856)) : null), Value((equal(r_103066, TX(16742)) ? 1.0 : 0.0)), (equal(r_103066, TX(16743)) ? Value(1.0) : get(w_103065, NM(2184), SITE(171857))), Value(equal(r_103066, TX(3783))), Value(equal(r_103066, TX(816))), Value(equal(r_103066, TX(6582))), Value(equal(r_103066, TX(16744))), Value(equal(r_103066, TX(16745))), Value(equal(r_103066, TX(16744))), Value(equal(r_103066, TX(16745))), Value(!truthy(double(i32(num(({ const Value t260200 = ({ Value t260198; t260198 = ({ const Value t260199 = get(get(self, NM(1326), SITE(171858)), NM(2332), SITE(171859)); if (t260199.none()) goto L260197; get(t260199, NM(115), SITE(171860)); }); L260197: t260198; }); truthy(t260200) ? t260200 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t260201[] = {TX(910)}; call(touch2_103068, undefined, t260201, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t260203; t260203 = ({ const Value t260204 = get(self, NM(3083), SITE(171861)); if (t260204.none()) goto L260202; ({ const Value t260205[] = {Value(function(w19475, "", 1, {}, 2))}; invoke(t260204, NM(55), SITE(171862), t260205, uint32_t(1)); }); }); L260202: t260203; })) ? 0.06 : 0.0))})}; invoke(t260195, NM(427), SITE(171863), t260196, uint32_t(2)); }); });
}
}
return s2_103069;
}
// layer 163767
Value f19480(Value n3_103116, Value a2_103095, Value live3_103105, Value run9_103084, bool marta_103094, Value c2_103106) { 
if (!truthy(get(a2_103095, NM(1989), SITE(172123)))) {
{
for (Keys t260494(live3_103105); t260494.next();) { Value id_103117 = t260494.now();
if ((equal(element(element(live3_103105, id_103117), 0.0), n3_103116) && !truthy(({ const Value t260496 = ({ const Value t260495 = run9_103084; !truthy(t260495) ? t260495 : Value(marta_103094); }); !truthy(t260496) ? t260496 : Value(equal(id_103117, TX(16750))); })))) {
(void)({ const Value t260497 = element(live3_103105, id_103117); const Value t260498 = element(t260497, Value(1.0)); ({ const Value t260499[] = {c2_103106}; call(t260498, t260497, t260499, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 164147
Value w19563(const Call& c) { (void)c;   const Value step4_103335 = c.fn->held_()[0];  Value q2_103346 = c[0]; 
return Value(equal(get(q2_103346, NM(49), SITE(172666)), step4_103335));
}
// label 164152
Value w19565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_103348 = !!truthy(get(get(self, NM(360), SITE(172669)), NM(336), SITE(172670)));
(void)({ const Value t261050 = get(get(self, NM(82), SITE(172671)), NM(18), SITE(172672)); ({ const Value t261051[] = {TX(16776), Value(run9_103348)}; invoke(t261050, NM(19), SITE(172673), t261051, uint32_t(2)); }); });
(void)({ const Value t261052 = get(self, NM(3991), SITE(172674)); ({ const Value t261053[] = {TX(4822), (run9_103348 ? TX(16777) : glue({({ const Value t261055 = ({ Value t261054 = G.ROOM12_5217; element(t261054, get(get(self, NM(360), SITE(172675)), NM(419), SITE(172676))); }); truthy(t261055) ? t261055 : TX(16778); }), TX(16779)}))}; invoke(t261052, NM(2356), SITE(172677), t261053, uint32_t(2)); }); });
return undefined;
}
// walkRound 164927
Value w19681(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103622 = c[0]; Value id_103623 = c[1]; 
Value l_103624 = ({ const Value t261741 = get(s2_103622, NM(1730), SITE(173255)); ({ const Value t261742[] = {Value(function(w19682, "", 1, {id_103623}, 2))}; invoke(t261741, NM(355), SITE(173256), t261742, uint32_t(1)); }); });
return (truthy(l_103624) ? made(SHAPE(938), {TX(82), ({ const Value t261743[] = {s2_103622, l_103624, G.coatOf_4694}; call(G.dataOf_5252, undefined, t261743, uint32_t(3)); })}) : null);
}
// hen 164960
Value w19689(const Call& c) { Globals& G = *now_; (void)c;     Value p_103640 = c[0]; Value a2_103641 = c[1]; Value b_103642 = c[2]; Value o_103643 = c[3]; 
return ({ const Value t261763[] = {p_103640, a2_103641, b_103642, Value(function(w19690, "", 2, {o_103643}, 2))}; call(G.px2_5295, undefined, t261763, uint32_t(4)); });
}
// function 165126
Value w19714(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_103771 = c.fn->held_()[0]; const Value t_103770 = c.fn->held_()[1]; const Value front6_103769 = c.fn->held_()[2]; const Value p_103767 = c.fn->held_()[3]; const Value c2_103768 = c.fn->held_()[4];  const Value t261989 = listOf(c[0]); Value x_103772 = element(t261989, 0.0); Value y_103773 = element(t261989, 1.0); Value when_103774 = element(t261989, 2.0); Value d_103775 = element(t261989, 3.0); Value hop2_103776 = element(t261989, 4.0); Value col_103777 = element(t261989, 5.0); Value n3_103778 = c[1]; 
Value o_103779 = made(SHAPE(2698), {Value(((num(n3_103778) * 7.0) + 3.0)), T4_103771, null});
(void)({ const Value t261990 = element(element(G.COLS5_5319, col_103777), 0.0); set(o_103779, NM(161), t261990, SITE(173362)); t261990; });
(void)({ const Value t261991 = element(element(G.COLS5_5319, col_103777), 3.0); set(o_103779, NM(541), t261991, SITE(173363)); t261991; });
(void)({ const double t261992 = ((equal(n3_103778, Value(1.0)) || equal(n3_103778, Value(3.0))) ? (-1.0) : 1.0); set(o_103779, NM(114), Value(t261992), SITE(173364)); t261992; });
double u_103780 = (num(t_103770) - num(when_103774));
if (((u_103780 < 0.0) || less(t_103770, Value(0.0), 2))) {
{
if (!equal(front6_103769, Value(less(y_103773, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t261993[] = {p_103767, x_103772, y_103773, ({ Obj* t261994 = object(3); copyInto(t261994, o_103779); t261994->put(NM(634), Value((less(y_103773, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t261994, (less(y_103773, Value(0.0), 0) ? made(SHAPE(1727), {Value((((0.5 + (0.5 * std::sin((num(T4_103771) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t261994}; })}; call(G.hen_5296, undefined, t261993, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t261995 = d_103775; set(o_103779, NM(114), t261995, SITE(173365)); t261995; });
double air_103781 = (less(y_103773, Value(0.0), 1) ? (0.55 + (num(hop2_103776) * 0.5)) : 0.0); double land_103782 = ((-0.55) - (0.24 * Jmod(num(n3_103778), 3.0))); double v_103783 = (2.3 + (0.35 * num(n3_103778)));
if ((u_103780 < air_103781)) {
{
double q2_103787 = (u_103780 / air_103781); Value Y_103788 = ({ Value t261997 = ({ const Value t261996[] = {y_103773, Value(land_103782), Value((q2_103787 * q2_103787))}; call(G.mix34_5286, undefined, t261996, uint32_t(3)); }); add(t261997, Value(((((4.0 * num(hop2_103776)) * q2_103787) * (1.0 - q2_103787)) * 0.55))); });
if (!equal(front6_103769, Value((q2_103787 > 0.3)))) {
return undefined;
}
(void)({ const Value t261998[] = {p_103767, add(x_103772, Value(((num(d_103775) * u_103780) * 1.9))), Y_103788, ({ Obj* t261999 = object(4); copyInto(t261999, o_103779); t261999->put(NM(581), Value(0.95)); t261999->put(NM(820), Value(((u_103780 * num(G.TAU81_5283)) * 6.5))); t261999->put(NM(131), Value((-0.6))); Value{t261999}; })}; call(G.hen_5296, undefined, t261998, uint32_t(4)); });
if (less(n3_103778, Value(3.0), 0)) {
{ double i_103789 = 0.0;
for (; (i_103789 < 3.0); (i_103789 = (i_103789 + 1.0))) {
{
double a2_103790 = (u_103780 - (0.05 * i_103789));
if ((a2_103790 > 0.0)) {
(void)({ const Value t262001 = p_103767; ({ const Value t262002[] = {({ Value t262003 = add(x_103772, Value(((num(d_103775) * a2_103790) * 1.2))); add(t262003, Value((0.1 * i_103789))); }), Value(({ Value t262004 = add(y_103773, Value(0.2)); (num(t262004) - ((a2_103790 * 0.25) * (1.0 + (i_103789 * 0.3)))); })), Value(function(w19715, "", 1, {col_103777}, 2)), Value((std::sin(((a2_103790 * 5.0) + i_103789)) * 0.9))}; invoke(t262001, NM(431), SITE(173366), t262002, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_103784 = (u_103780 - air_103781); Value X_103785 = add(x_103772, Value((num(d_103775) * ((air_103781 * 1.9) + (run9_103784 * v_103783))))); double back5_103786 = (5.2 + (num(n3_103778) * 1.7));
if (!truthy(front6_103769)) {
return undefined;
}
if (((less(t_103770, Value(((G.START4_5312 + back5_103786) - 3.0)), 1) && less(d_103775, Value(0.0), 1)) && !equal(n3_103778, Value(1.0)))) {
{
double w_103792 = (((num(t_103770) - G.START4_5312) - back5_103786) + 3.0); double to_103793 = ({ double t262005 = (num(get(c2_103768, NM(187), SITE(173367))) - 0.75); (t262005 - (num(n3_103778) * 0.34)); }); Value from3_103794 = ({ Value t262006 = add(get(c2_103768, NM(187), SITE(173368)), Value(0.8)); add(t262006, Value((num(n3_103778) * 0.3))); }); double s2_103795 = Jmin((num(from3_103794) - to_103793), (w_103792 * 0.55));
(void)({ const Value t262007[] = {p_103767, Value((num(from3_103794) - s2_103795)), Value(land_103782), ({ Obj* t262008 = object(3); copyInto(t262008, o_103779); t262008->put(NM(114), Value((-1.0))); copyInto(t262008, ((s2_103795 < (num(from3_103794) - to_103793)) ? made(SHAPE(2376), {Value((s2_103795 / 0.1))}) : made(SHAPE(1727), {Value(((std::sin(({ double t262009 = (num(T4_103771) * 0.8); (t262009 + (num(n3_103778) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t262008}; })}; call(G.hen_5296, undefined, t262007, uint32_t(4)); });
return undefined;
}
}
if (({ double t262010 = std::fabs((num(X_103785) - 0.7)); (t262010 < ((num(get(c2_103768, NM(167), SITE(173369))) / 2.0) + 1.0)); })) {
(void)({ const Value t262011[] = {p_103767, X_103785, Value(land_103782), ({ Obj* t262012 = object(4); copyInto(t262012, o_103779); t262012->put(NM(111), Value((num(X_103785) / 0.055))); t262012->put(NM(581), Value(Jmax(0.0, (0.5 - (run9_103784 * 0.6))))); t262012->put(NM(820), Value(((run9_103784 * num(G.TAU81_5283)) * 6.0))); Value{t262012}; })}; call(G.hen_5296, undefined, t262011, uint32_t(4)); });
}
return undefined;
}
// slipsOf 166629
Value w19906(const Call& c) { Globals& G = *now_; (void)c;     Value moves_104642 = c[0]; 
Value l_104643 = ({ const Value t264266 = moves_104642; ({ const Value t264267[] = {Value(function(w19907, "", 1, {}, 2))}; invoke(t264266, NM(52), SITE(175077), t264267, uint32_t(1)); }); });
if (({ Value t264268 = lengthOf(l_104643, SITE(175078)); less(t264268, Value(G.MOST16_5380), 2); })) {
return l_104643;
}
Value o_104644 = ({ const Value t264270 = ({ Arr* t264269 = array(1); spread(t264269, l_104643); Value{t264269}; }); ({ const Value t264271[] = {Value(function(w19908, "", 2, {}, 2))}; invoke(t264270, NM(67), SITE(175079), t264271, uint32_t(1)); }); }); Value keep4_104645 = ({ const Value t264272[] = {({ const Value t264275 = ({ const Value t264273 = o_104644; ({ const Value t264274[] = {Value(function(w19909, "", 1, {}, 2))}; invoke(t264273, NM(52), SITE(175080), t264274, uint32_t(1)); }); }); ({ const Value t264276[] = {Value(0.0), Value((G.MOST16_5380 - 1.0))}; invoke(t264275, NM(211), SITE(175081), t264276, uint32_t(2)); }); })}; construct(global(NM(454), SITE(175082)), t264272, uint32_t(1)); }); Value rest5_104646 = ({ const Value t264279 = ({ const Value t264277 = l_104643; ({ const Value t264278[] = {Value(function(w19910, "", 1, {keep4_104645}, 2))}; invoke(t264277, NM(52), SITE(175083), t264278, uint32_t(1)); }); }); ({ const Value t264280[] = {Value(function(w19911, "", 2, {}, 2)), Value(0.0)}; invoke(t264279, NM(498), SITE(175084), t264280, uint32_t(2)); }); });
return ({ Arr* t264281 = array(2); spread(t264281, ({ const Value t264282 = l_104643; ({ const Value t264283[] = {Value(function(w19912, "", 1, {keep4_104645}, 2))}; invoke(t264282, NM(52), SITE(175085), t264283, uint32_t(1)); }); })); spread(t264281, (truthy(rest5_104646) ? listed({listed({TX(2775), rest5_104646})}) : Value(array()))); Value{t264281}; });
}
// f3 167360
Value f19999(Value s2_105012, Value a2_105000, double e_105007, double v_105008, Value b_105001) { 
double z_105013 = (1.0 - std::exp(((-3.1) * num(s2_105012))));
return listed({add(a2_105000, Value(((std::cos(e_105007) * v_105008) * z_105013))), Value(({ Value t265263 = add(b_105001, Value(((std::sin(e_105007) * v_105008) * z_105013))); (num(t265263) - ((0.34 * num(s2_105012)) * num(s2_105012))); }))});
}
// function 167414
Value w20006(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105041 = c[0]; 
(void)({ const Value t265340 = p3_105041; ({ const Value t265341[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17256), G.INK19_5391, Value(0.001), Value(0.0014)}; invoke(t265340, NM(126), SITE(175860), t265341, uint32_t(8)); }); });
(void)({ const Value t265342 = p3_105041; ({ const Value t265343[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17105), G.INK19_5391, Value(0.0012)}; invoke(t265342, NM(221), SITE(175861), t265343, uint32_t(4)); }); });
(void)({ const Value t265344 = p3_105041; ({ const Value t265345[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17257), Value(0.0)}; invoke(t265344, NM(221), SITE(175862), t265345, uint32_t(3)); }); });
return undefined;
}
// function 167886
Value w20073(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105314 = c[0]; 
return ({ const Value t265988 = p3_105314; ({ const Value t265989[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(3994), G.INK20_5413, Value(0.0), Value(0.004)}; invoke(t265988, NM(126), SITE(176116), t265989, uint32_t(8)); }); });
}
// live 168208
Value w20128(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105452 = c.fn->held_()[0];  Value p_105453 = c[0]; Value t_105454 = c[1]; 
(void)({ const Value t266317[] = {p_105453, get(q2_105452, NM(846), SITE(176268)), Value(6.5)}; call(G.auto_5427, undefined, t266317, uint32_t(3)); });
(void)({ const Value t266318[] = {p_105453, t_105454, TX(39), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_105454, Value(3.4), 0) ? made(SHAPE(551), {TX(61)}) : (less(t_105454, Value(5.4), 0) ? made(SHAPE(883), {made(SHAPE(1378), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(883), {made(SHAPE(1378), {listed({({ const Value t266319[] = {Value(0.3), Value(0.16), ({ const Value t266320[] = {t_105454, Value(5.4), Value(6.2)}; call(G.st3_5370, undefined, t266320, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266319, uint32_t(3)); }), ({ const Value t266321[] = {Value((-0.42)), Value(0.06), ({ const Value t266322[] = {t_105454, Value(5.4), Value(6.2)}; call(G.st3_5370, undefined, t266322, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266321, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk3_5424, undefined, t266318, uint32_t(5)); });
(void)({ const Value t266323 = p_105453; ({ const Value t266324[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17392)}; invoke(t266323, NM(126), SITE(176269), t266324, uint32_t(5)); }); });
{ double a2_105455 = 0.06;
for (; (a2_105455 < 2.3); (void)(a2_105455 = (a2_105455 + 0.24))) {
{
(void)({ const Value t266326 = p_105453; ({ const Value t266327[] = {listed({listed({Value(a2_105455), Value(0.0)}), listed({Value((a2_105455 + 0.14)), Value(0.0)}), listed({Value((a2_105455 + 0.14)), Value(0.82)}), listed({Value((a2_105455 + 0.07)), Value(0.92)}), listed({Value(a2_105455), Value(0.82)})}), TX(3856)}; invoke(t266326, NM(221), SITE(176270), t266327, uint32_t(2)); }); });
}
} }
for (Walk t266328(listed({Value(0.24), Value(0.64)})); t266328.next();) { Value y_105456 = t266328.now();
(void)({ const Value t266329 = p_105453; ({ const Value t266330[] = {Value(0.0), y_105456, Value(2.32), Value(0.07), TX(17393)}; invoke(t266329, NM(126), SITE(176271), t266330, uint32_t(5)); }); });
}
return undefined;
}
// back 168280
Value w20140(const Call& c) { Globals& G = *now_; (void)c;     Value p_105483 = c[0]; Value w_105484 = c[1]; Value h4_105485 = c[2]; 
(void)({ const Value t266391[] = {p_105483, Value((-0.1)), add(w_105484, Value(0.2)), h4_105485, TX(17398), TX(3751)}; call(G.block6_5435, undefined, t266391, uint32_t(6)); });
(void)({ const Value t266392[] = {p_105483, Value(0.7), Value(2.6), Value(1.6), TX(17399)}; call(G.planks3_5444, undefined, t266392, uint32_t(5)); });
for (Walk t266393(listed({Value(0.12), Value(1.02)})); t266393.next();) { Value y_105486 = t266393.now();
(void)({ const Value t266394 = p_105483; ({ const Value t266395[] = {Value(0.72), y_105486, Value(2.56), Value(0.1), TX(17400), G.INK20_5413}; invoke(t266394, NM(126), SITE(176292), t266395, uint32_t(6)); }); });
}
for (Walk t266396(listed({Value(0.13), Value(1.03)})); t266396.next();) { Value y_105487 = t266396.now();
{
(void)({ const Value t266397 = p_105483; ({ const Value t266398[] = {Value(0.6), y_105487, Value(0.5), Value(0.07), TX(5572), G.INK20_5413, Value(0.02)}; invoke(t266397, NM(126), SITE(176293), t266398, uint32_t(7)); }); });
(void)({ const Value t266399 = p_105483; ({ const Value t266400[] = {Value(1.02), add(y_105487, Value(0.035)), Value(0.014), TX(1697), Value(0.0)}; invoke(t266399, NM(112), SITE(176294), t266400, uint32_t(5)); }); });
}
}
(void)({ const Value t266401 = p_105483; ({ const Value t266402[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4163), G.INK20_5413, Value(0.015)}; invoke(t266401, NM(126), SITE(176295), t266402, uint32_t(7)); }); });
(void)({ const Value t266403 = p_105483; ({ const Value t266404[] = {Value(1.96), Value(0.9), Value(0.035), TX(3852), G.INK20_5413, Value(0.006)}; invoke(t266403, NM(112), SITE(176296), t266404, uint32_t(6)); }); });
(void)({ const Value t266405 = p_105483; ({ const Value t266406[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1710), Value(0.0)}; invoke(t266405, NM(126), SITE(176297), t266406, uint32_t(6)); }); });
(void)({ const Value t266407 = p_105483; ({ const Value t266408[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1636), G.INK20_5413, Value(0.02)}; invoke(t266407, NM(126), SITE(176298), t266408, uint32_t(7)); }); });
{ double i_105488 = 0.0;
for (; (i_105488 < 17.0); (i_105488 = (i_105488 + 1.0))) {
{
double a2_105489 = (1.82 + (0.28 * num(({ const Value t266410[] = {Value(1.0), Value(i_105488)}; call(G.hash_226, undefined, t266410, uint32_t(2)); })))); double y_105490 = (0.72 + (0.28 * num(({ const Value t266411[] = {Value(2.0), Value(i_105488)}; call(G.hash_226, undefined, t266411, uint32_t(2)); })))); double r_105491 = (0.06 + (0.13 * num(({ const Value t266412[] = {Value(3.0), Value(i_105488)}; call(G.hash_226, undefined, t266412, uint32_t(2)); }))));
(void)({ const Value t266413 = p_105483; ({ const Value t266414[] = {listed({listed({Value(a2_105489), Value(y_105490)}), listed({Value((a2_105489 + (r_105491 * (num(({ const Value t266415[] = {Value(4.0), Value(i_105488)}; call(G.hash_226, undefined, t266415, uint32_t(2)); })) - 0.35)))), Value((y_105490 - (r_105491 * 0.6)))})}), (truthy(Jmod(i_105488, 3.0)) ? TX(1696) : TX(17401)), Value(0.007)}; invoke(t266413, NM(183), SITE(176299), t266414, uint32_t(3)); }); });
}
} }
(void)({ const Value t266416 = p_105483; ({ const Value t266417[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17402), G.INK20_5413, Value(0.004)}; invoke(t266416, NM(221), SITE(176300), t266417, uint32_t(4)); }); });
(void)({ const Value t266418[] = {p_105483, w_105484, TX(17403), Value(0.06)}; call(G.tarmac2_5434, undefined, t266418, uint32_t(4)); });
{ double i_105492 = 0.0;
for (; (i_105492 < 12.0); (i_105492 = (i_105492 + 1.0))) {
(void)({ const Value t266420 = p_105483; ({ const Value t266421[] = {listed({listed({Value((num(({ const Value t266422[] = {Value(5.0), Value(i_105492)}; call(G.hash_226, undefined, t266422, uint32_t(2)); })) * num(w_105484))), Value(0.06)}), listed({Value(((num(({ const Value t266423[] = {Value(5.0), Value(i_105492)}; call(G.hash_226, undefined, t266423, uint32_t(2)); })) * num(w_105484)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t266424[] = {Value(6.0), Value(i_105492)}; call(G.hash_226, undefined, t266424, uint32_t(2)); })))))})}), TX(17386), Value(0.008)}; invoke(t266420, NM(183), SITE(176301), t266421, uint32_t(3)); }); });
} }
(void)({ const Value t266425 = p_105483; ({ const Value t266426[] = {Value(2.65), Value((-0.07)), Value(function(w20141, "", 1, {}, 2))}; invoke(t266425, NM(431), SITE(176302), t266426, uint32_t(3)); }); });
(void)({ const Value t266427 = p_105483; ({ const Value t266428[] = {Value(3.72), Value((-0.06)), Value(function(w20142, "", 1, {}, 2))}; invoke(t266427, NM(431), SITE(176303), t266428, uint32_t(3)); }); });
return undefined;
}
// function 168419
Value w20165(const Call& c) { (void)c;     Value p2_105540 = c[0]; 
return ({ const Value t266597 = p2_105540; ({ const Value t266598[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17436), Value(0.06)}; invoke(t266597, NM(183), SITE(176363), t266598, uint32_t(3)); }); });
}
// function 169580
Value w20328(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106080 = c[0]; 
(void)({ const Value t267922 = p2_106080; ({ const Value t267923[] = {Value(0.0), Value(0.0), Value(0.085), TX(17168), G.INK21_5468, Value(0.002)}; invoke(t267922, NM(112), SITE(177029), t267923, uint32_t(6)); }); });
(void)({ const Value t267924 = p2_106080; ({ const Value t267925[] = {Value(0.0), Value(0.0), Value(0.068), TX(17303), G.INK21_5468, Value(0.001)}; invoke(t267924, NM(112), SITE(177030), t267925, uint32_t(6)); }); });
(void)({ const Value t267926 = p2_106080; ({ const Value t267927[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4480), G.INK21_5468, Value(0.002)}; invoke(t267926, NM(126), SITE(177031), t267927, uint32_t(7)); }); });
(void)({ const Value t267928 = p2_106080; ({ const Value t267929[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(16882), Value(0.0)}; invoke(t267928, NM(126), SITE(177032), t267929, uint32_t(6)); }); });
return undefined;
}
// towerin 169781
Value w20365(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_5507;
}
// lineday 170121
Value w20425(const Call& c) { (void)c;      
return made(SHAPE(2791), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(17798), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20426, "back", 3, {}, 2)), Value(function(w20427, "live", 3, {}, 2))});
}
// function 170480
Value w20473(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106436 = c.fn->held_()[0]; const Value r_106438 = c.fn->held_()[1]; const Value b_106437 = c.fn->held_()[2];  Value __106440 = c[0]; Value i_106441 = c[1]; 
return listed({add(a2_106436, Value((num(r_106438) * num(({ const Value t269102[] = {Value(({ double t269103 = ((num(i_106441) * num(G.TAU86_5467)) / 6.0); (t269103 + (num(a2_106436) * 9.0)); }))}; call(G.cos10_5472, undefined, t269102, uint32_t(1)); }))))), add(b_106437, Value((num(r_106438) * num(({ const Value t269104[] = {Value(({ double t269105 = ((num(i_106441) * num(G.TAU86_5467)) / 6.0); (t269105 + (num(a2_106436) * 9.0)); }))}; call(G.sin11_5471, undefined, t269104, uint32_t(1)); })))))});
}
// function 170481
Value w20474(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106436 = c.fn->held_()[0]; const Value r_106438 = c.fn->held_()[1]; const Value b_106437 = c.fn->held_()[2];  Value __106442 = c[0]; Value i_106443 = c[1]; 
return listed({add(a2_106436, Value(({ double t269108 = (0.5 * num(r_106438)); (t269108 * num(({ const Value t269106[] = {Value(({ double t269107 = ((num(i_106443) * num(G.TAU86_5467)) / 6.0); (t269107 + (num(a2_106436) * 9.0)); }))}; call(G.cos10_5472, undefined, t269106, uint32_t(1)); }))); }))), add(b_106437, Value(({ double t269111 = (0.5 * num(r_106438)); (t269111 * num(({ const Value t269109[] = {Value(({ double t269110 = ((num(i_106443) * num(G.TAU86_5467)) / 6.0); (t269110 + (num(a2_106436) * 9.0)); }))}; call(G.sin11_5471, undefined, t269109, uint32_t(1)); }))); })))});
}
// tapehands 170556
Value w20497(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106511 = c[0]; 
return ({ const Value t269226[] = {Value(0.86), Value(0.0), Value(function(w20498, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(3937), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17807), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w20499, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269226, uint32_t(4)); });
}
// function 170911
Value w20576(const Call& c) { Globals& G = *now_; (void)c;     Value p_106758 = c[0]; Value w_106759 = c[1]; Value h4_106760 = c[2]; 
(void)({ const Value t269849 = p_106758; ({ const Value t269850[] = {Value((-0.1)), Value((-0.1)), add(w_106759, Value(0.2)), add(h4_106760, Value(0.2)), ({ const Value t269851 = p_106758; ({ const Value t269852[] = {Value(0.0), Value(0.0), Value(0.0), h4_106760, listed({Value(0.0), TX(17360)}), listed({Value(1.0), TX(17977)})}; invoke(t269851, NM(236), SITE(177885), t269852, uint32_t(6)); }); }), Value(0.0)}; invoke(t269849, NM(126), SITE(177886), t269850, uint32_t(6)); }); });
{ double i_106762 = 0.0;
for (; (i_106762 < 90.0); (i_106762 = (i_106762 + 1.0))) {
(void)({ const Value t269854 = p_106758; ({ const Value t269855[] = {Value((num(({ const Value t269856[] = {Value(i_106762), Value(1.0)}; call(G.hash_226, undefined, t269856, uint32_t(2)); })) * num(w_106759))), Value((num(({ const Value t269857[] = {Value(i_106762), Value(2.0)}; call(G.hash_226, undefined, t269857, uint32_t(2)); })) * num(h4_106760))), Value(0.012), Value(0.006), (truthy(Jmod(i_106762, 2.0)) ? TX(17978) : TX(17979)), Value(0.0)}; invoke(t269854, NM(216), SITE(177887), t269855, uint32_t(6)); }); });
} }
double y_106761 = (num(h4_106760) / 2.0);
(void)({ const Value t269858 = p_106758; ({ const Value t269859[] = {Value(0.46), Value((y_106761 - 0.16)), Value(0.3), Value(0.05), TX(17980), Value(0.0)}; invoke(t269858, NM(216), SITE(177888), t269859, uint32_t(6)); }); });
(void)({ const Value t269860 = p_106758; ({ const Value t269861[] = {listed({listed({Value(0.2), Value((y_106761 - 0.16))}), listed({Value(0.72), Value((y_106761 - 0.17))}), listed({Value(0.69), Value((y_106761 + 0.15))}), listed({Value(0.24), Value((y_106761 + 0.16))})}), TX(17981), G.INK21_5468, Value(0.003)}; invoke(t269860, NM(221), SITE(177889), t269861, uint32_t(4)); }); });
(void)({ const Value t269862 = p_106758; ({ const Value t269863[] = {listed({listed({Value(0.2), Value((y_106761 - 0.16))}), listed({Value(0.72), Value((y_106761 - 0.17))}), listed({Value(0.715), Value((y_106761 - 0.12))}), listed({Value(0.207), Value((y_106761 - 0.11))})}), TX(17982), Value(0.0)}; invoke(t269862, NM(221), SITE(177890), t269863, uint32_t(3)); }); });
(void)({ const Value t269864 = p_106758; ({ const Value t269865[] = {listed({listed({Value(0.38), Value(y_106761)}), listed({Value(0.54), Value(y_106761)})}), TX(5340), Value(0.0035)}; invoke(t269864, NM(183), SITE(177891), t269865, uint32_t(3)); }); });
(void)({ const Value t269866 = p_106758; ({ const Value t269867[] = {listed({listed({Value(0.46), Value((y_106761 - 0.08))}), listed({Value(0.46), Value((y_106761 + 0.08))})}), TX(5340), Value(0.0035)}; invoke(t269866, NM(183), SITE(177892), t269867, uint32_t(3)); }); });
(void)({ const Value t269868 = p_106758; ({ const Value t269869[] = {TX(17983), Value(0.46), Value((y_106761 - 0.145)), Value(0.036), TX(3823)}; invoke(t269868, NM(122), SITE(177893), t269869, uint32_t(5)); }); });
return undefined;
}
// play 171916
Value w20750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107198 = ({ Value t271274; t271274 = ({ const Value t271275 = get(self, NM(494), SITE(179041)); if (t271275.none()) goto L271273; invoke(t271275, NM(242), SITE(179042), nullptr, uint32_t(0)); }); L271273: t271274; });
if (!truthy(({ Value t271277; t271277 = ({ const Value t271278 = get(self, NM(494), SITE(179043)); if (t271278.none()) goto L271276; lengthOf(t271278, SITE(179044)); }); L271276: t271277; }))) {
(void)({ const Value t271279 = null; set(self, NM(494), t271279, SITE(179045)); t271279; });
}
if (truthy(({ const Value t271280 = f3_107198; !truthy(t271280) ? t271280 : Value(!truthy(get(get(self, NM(324), SITE(179046)), NM(952), SITE(179047)))); }))) {
(void)({ const Value t271281 = get(self, NM(509), SITE(179048)); ({ const Value t271282[] = {f3_107198, Value(function(w20751, "", 0, {self}, 2))}; invoke(t271281, NM(371), SITE(179049), t271282, uint32_t(2)); }); });
}
return undefined;
}
// function 172154
Value w20787(const Call& c) { (void)c;     Value a2_107275 = c[0]; Value q2_107276 = c[1]; 
return add(a2_107275, element(q2_107276, 1.0));
}
// function 172397
Value w20907(const Call& c) { (void)c;   const Value main_107532 = c.fn->held_()[0];  Value c2_107542 = c[0]; 
return Value((!equal(c2_107542, main_107532) && !equal(({ Value t272593; t272593 = ({ const Value t272594 = get(c2_107542, NM(922), SITE(180454)); if (t272594.none()) goto L272592; element(t272594, 0.0); }); L272592: t272593; }), TX(16077))));
}
// function 172559
Value w20935(const Call& c) { (void)c;     const Value t272710 = listOf(c[0]); Value l_107590 = element(t272710, 0.0); Value s2_107591 = element(t272710, 1.0); 
return listed({s2_107591, l_107590});
}
// creeps 173559
Value w21023(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5584, NM(1019), SITE(181237)), TX(2787)) && !G.shut2_5599) && less(get(G.S36_5584, NM(1866), SITE(181238)), Value(0.05), 0)) && ({ double t273412 = std::fabs(num(({ const Value t273409 = get(get(G.host3_5565, NM(939), SITE(181239)), NM(1830), SITE(181240)); truthy(t273409) ? t273409 : Value(0.0); }))); (t273412 < ((({ Value t273411 = ({ const Value t273410 = global(NM(1028), SITE(181241)); invoke(t273410, NM(939), SITE(181242), nullptr, uint32_t(0)); }); (num(t273411) - num(G.toldAt_5684)); }) < 9000.0) ? 25.0 : 8.0)); })));
}
// togLights 173679
Value w21044(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_5705, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t273510 = G.lamps2_5704; ({ const bool t273509 = !truthy(get(G.lamps2_5704, NM(450), SITE(181313))); set(t273510, NM(2314), Value(t273509), SITE(181314)); t273509; }); });
(void)({ Value t273512 = G.lamps2_5704; ({ const double t273511 = num(get(G.lamps2_5704, NM(2314), SITE(181315))); set(t273512, NM(450), Value(t273511), SITE(181316)); t273511; }); });
(void)({ Value t273515 = G.lamps2_5704; ({ const bool t273514 = ({ Value t273513 = get(G.lamps2_5704, NM(2314), SITE(181317)); equal(t273513, get(G.lamps2_5704, NM(203), SITE(181318))); }); set(t273515, NM(1372), Value(t273514), SITE(181319)); t273514; }); });
(void)({ const Value t273516[] = {Value(15.0)}; call(G.buzz_5622, undefined, t273516, uint32_t(1)); });
(void)({ const Value t273517[] = {(truthy(get(G.lamps2_5704, NM(2314), SITE(181320))) ? TX(18481) : TX(18482)), TX(2), Value(1200.0)}; call(G.say3_6976, undefined, t273517, uint32_t(3)); });
return undefined;
}
// function 173901
Value w21091(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107758 = c.fn->held_()[0];   
(void)(G.woke_5749 = ({ const Value t273684 = global(NM(1028), SITE(181484)); invoke(t273684, NM(939), SITE(181485), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t273687 = equal(q2_107758, TX(13799)); !t273687 ? Value(t273687) : ({ const Value t273685 = get(G.body2_5558, NM(18), SITE(181486)); ({ const Value t273686[] = {TX(4754)}; invoke(t273685, NM(2345), SITE(181487), t273686, uint32_t(1)); }); }); }))) {
(void)call(G.peek_5750, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// put5 174307
Value w21196(const Call& c) { Globals& G = *now_; (void)c;     Value o_107907 = c[0]; 
for (Walk t274278(({ const Value t274280 = global(NM(50), SITE(182083)); ({ const Value t274281[] = {o_107907}; invoke(t274280, NM(51), SITE(182084), t274281, uint32_t(1)); }); })); t274278.next();) { const Value t274279 = listOf(t274278.now()); Value k_107908 = element(t274279, 0.0); Value v_107909 = element(t274279, 1.0);
{
(void)({ const Value t274282 = v_107909; put(G.S36_5584, k_107908, t274282); t274282; });
(void)({ const Value t274283 = G.store4_4339; ({ const Value t274284[] = {k_107908, v_107909}; invoke(t274283, NM(179), SITE(182085), t274284, uint32_t(2)); }); });
}
}
return undefined;
}
// tel 174820
Value w21273(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_5565, NM(939), SITE(182445));
}
// back 175031
Value w21356(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(get(G.S36_5584, NM(2337), SITE(182621))) && !truthy(G.sheet9_5780))) {
return undefined;
}
if (truthy(G.sheet9_5780)) {
(void)f6061(G.sheet9_5780, undefined);
} else {
if (truthy(call(G.open9_5840, undefined, nullptr, uint32_t(0)))) {
(void)f6038(false);
} else {
if (truthy(call(G.ended_5626, undefined, nullptr, uint32_t(0)))) {
return ({ f6038(true); (({ const Value t274926[] = {call(G.first2_5847, undefined, nullptr, uint32_t(0))}; call(G.point_5845, undefined, t274926, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t274928 = equal(get(G.S36_5584, NM(322), SITE(182622)), TX(4802)); !t274928 ? Value(t274928) : ({ const Value t274927 = G.career_5838; invoke(t274927, NM(533), SITE(182623), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t274929[] = {call(G.first2_5847, undefined, nullptr, uint32_t(0))}; call(G.point_5845, undefined, t274929, uint32_t(1)); });
} else {
(void)f6068(get(G.S36_5584, NM(1019), SITE(182624)), undefined);
}
}
}
}
(void)({ const Value t274930[] = {null}; call(G.point_5845, undefined, t274930, uint32_t(1)); });
return undefined;
}
// onmessage 175927
static Sleeper g21398(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_108084 = c[0]; 
Value d_108085 = get(e_108084, NM(629), SITE(182907)); double id_108086 = (G.job2_5899 = (G.job2_5899 + 1.0)); Value rpm_108087 = ({ const Value t275160[] = {get(d_108085, NM(1864), SITE(182908)), get(d_108085, NM(1845), SITE(182909)), get(get(d_108085, NM(2117), SITE(182910)), NM(1846), SITE(182911))}; call(G.dynoGrid_23, undefined, t275160, uint32_t(3)); });
(void)({ const Value t275161[] = {get(d_108085, NM(110), SITE(182913)), get(get(d_108085, NM(2117), SITE(182914)), NM(1914), SITE(182915)), get(get(d_108085, NM(2117), SITE(182916)), NM(1846), SITE(182917))}; call(global(NM(4082), SITE(182912)), undefined, t275161, uint32_t(3)); });
Value out10_108088 = made(SHAPE(2916), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_108089 = 0.0;
for (; ({ double t275163 = k_108089; less(Value(t275163), lengthOf(rpm_108087, SITE(182918)), 0); }); (k_108089 = (k_108089 + 1.0))) {
{
Value p_108090 = ({ const Value t275164[] = {element(rpm_108087, k_108089), Value((truthy(k_108089) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4083), SITE(182919)), undefined, t275164, uint32_t(3)); });
(void)({ const Value t275165 = get(out10_108088, NM(0), SITE(182920)); ({ const Value t275166[] = {Value(Jround(num(element(rpm_108087, k_108089))))}; invoke(t275165, NM(2), SITE(182921), t275166, uint32_t(1)); }); });
(void)({ const Value t275167 = get(out10_108088, NM(1), SITE(182922)); ({ const Value t275168[] = {element(p_108090, 0.0)}; invoke(t275167, NM(2), SITE(182923), t275168, uint32_t(1)); }); });
(void)({ const Value t275169 = get(out10_108088, NM(1914), SITE(182924)); ({ const Value t275170[] = {element(p_108090, 1.0)}; invoke(t275169, NM(2), SITE(182925), t275170, uint32_t(1)); }); });
(void)({ const Value t275171 = get(out10_108088, NM(2310), SITE(182926)); ({ const Value t275172[] = {element(p_108090, 2.0)}; invoke(t275171, NM(2), SITE(182927), t275172, uint32_t(1)); }); });
(void)({ const Value t275173[] = {made(SHAPE(2917), {get(d_108085, NM(193), SITE(182929)), get(d_108085, NM(110), SITE(182930)), out10_108088, Value(({ double t275174 = k_108089; (t275174 == (num(lengthOf(rpm_108087, SITE(182931))) - 1.0)); }))})}; call(global(NM(2585), SITE(182928)), undefined, t275173, uint32_t(1)); });
(void)(co_await Wait{({ const Value t275175[] = {Value(function(w21399, "", 1, {}, 2))}; construct(global(NM(2949), SITE(182932)), t275175, uint32_t(1)); })});
if (!(id_108086 == G.job2_5899)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w21398(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21398(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w57, "townfolk.js:76 function"},
{(const void*)f61, "flow.js:16 gust"},
{(const void*)w113, "mould.js:23 function"},
{(const void*)f220, "germanydom.js:22 cathedral"},
{(const void*)w246, "alpsview.js:109 function"},
{(const void*)f272, "germanyland.js:83 h4"},
{(const void*)f339, "road.js:138 open_"},
{(const void*)f652, "fauna.js:101 limb2"},
{(const void*)g1103, "stationwild.js:17 function"}, {(const void*)w1103, "stationwild.js:17 function"},
{(const void*)g1335, "stationmoonrest.js:25 function"}, {(const void*)w1335, "stationmoonrest.js:25 function"},
{(const void*)f1390, "stationmoon.js:11 O2"},
{(const void*)g1410, "stationmoon.js:19 function"}, {(const void*)w1410, "stationmoon.js:19 function"},
{(const void*)w1528, "carforms.js:384 function"},
{(const void*)w1532, "carforms.js:385 function"},
{(const void*)f1566, "carpipes.js:43 line8"},
{(const void*)f1581, "carart.js:1217 windows"},
{(const void*)w1617, "carart.js:1297 function"},
{(const void*)w1747, "weather.js:199 function"},
{(const void*)w1908, "roadpaint.js:81 function"},
{(const void*)f1988, "roadview.js:242 edge6"},
{(const void*)f2071, "roadview.js:446 done2"}, {(const void*)w2071, "roadview.js:446 done2"},
{(const void*)f2186, "roadview.js:682 shines"},
{(const void*)w2231, "roadview.js:171 function"},
{(const void*)f2240, "roadview.js:183 sees3"},
{(const void*)f2266, "roadview.js:263 slipNear"},
{(const void*)w2322, "roadview.js:693 function"},
{(const void*)w2333, "roadview.js:763 function"},
{(const void*)f2399, "nevadaview.js:75 chimney2"},
{(const void*)f2497, "nevadaland.js:117 foot8"},
{(const void*)f2537, "nevadaland.js:181 suburbWall"},
{(const void*)f2548, "nevadacanyon.js:43 side7"},
{(const void*)w2624, "africalittles.js:107 function"},
{(const void*)f2635, "africaview.js:95 fronts6"}, {(const void*)w2635, "africaview.js:95 fronts6"},
{(const void*)f2636, "africaview.js:97 r"}, {(const void*)w2636, "africaview.js:97 r"},
{(const void*)f2647, "africaview.js:115 over9"}, {(const void*)w2647, "africaview.js:115 over9"},
{(const void*)w2669, "stalls.js:30 function"},
{(const void*)f2850, "africaplaces.js:52 lit6"},
{(const void*)f2908, "floridaview.js:109 grass"},
{(const void*)f2955, "floridaplaces.js:69 cane"},
{(const void*)f3001, "moonlock.js:38 stepLocks"}, {(const void*)w3001, "moonlock.js:38 stepLocks"},
{(const void*)w3119, "mooncity.js:115 function"},
{(const void*)f3154, "mooncity.js:147 P14"},
{(const void*)f3199, "mooncity.js:211 shell"},
{(const void*)w3239, "moonsky.js:16 function"},
{(const void*)f3332, "dreamview.js:36 span7"},
{(const void*)w3461, "japantokyo.js:131 function"},
{(const void*)w3540, "japantokyo.js:232 function"},
{(const void*)w3557, "japantowns.js:30 function"},
{(const void*)w3574, "japansights.js:37 function"},
{(const void*)f3647, "stamps.js:62 bounds"},
{(const void*)f3718, "portal.js:33 wet7"},
{(const void*)w3815, "fans.js:60 function"},
{(const void*)w3828, "sites.js:312 function"},
{(const void*)f3849, "sites.js:329 deep4"},
{(const void*)w3933, "form3.js:39 function"},
{(const void*)w4036, "form3.js:166 function"},
{(const void*)f4096, "houses.js:41 col"},
{(const void*)w4133, "storypeople.js:13 function"},
{(const void*)f4135, "storypeople.js:16 P14"},
{(const void*)w4143, "storypeople.js:35 function"},
{(const void*)f4145, "storypeople.js:36 sc"},
{(const void*)f4150, "cast.js:50 g"},
{(const void*)f4198, "meet.js:77 board6"}, {(const void*)w4198, "meet.js:77 board6"},
{(const void*)w4400, "solid.js:37 function"},
{(const void*)f4505, "solid.js:107 P14"},
{(const void*)w4561, "traffic.js:28 function"},
{(const void*)f4672, "rear.js:48 bore"},
{(const void*)f4705, "scene.js:107 foot6"}, {(const void*)w4705, "scene.js:107 foot6"},
{(const void*)w4750, "order.js:11 function"},
{(const void*)w4811, "builder.js:28 function"},
{(const void*)w4822, "builder.js:66 function"},
{(const void*)w4833, "builder.js:102 function"},
{(const void*)w4926, "builder.js:136 price"},
{(const void*)w5044, "career.js:422 function"},
{(const void*)w5099, "career.js:718 function"},
{(const void*)w5151, "career.js:857 function"},
{(const void*)w5293, "shoprudy.js:50 function"},
{(const void*)w5307, "shopmarta.js:13 function"},
{(const void*)f5325, "shopunder.js:15 down3"},
{(const void*)w5355, "shopunder.js:49 function"},
{(const void*)w5404, "shopollie.js:92 function"},
{(const void*)w5478, "shopdrive.js:51 function"},
{(const void*)w5524, "shophome.js:64 function"},
{(const void*)w5527, "shophome.js:66 function"},
{(const void*)w5570, "shopshed.js:123 function"},
{(const void*)w5572, "shopshed.js:123 function"},
{(const void*)w5642, "shopshed.js:219 function"},
{(const void*)w5651, "shopshed.js:226 fx"},
{(const void*)f5680, "shopshed.js:257 landed"}, {(const void*)w5680, "shopshed.js:257 landed"},
{(const void*)f5764, "shopacts.js:20 on52"},
{(const void*)f5822, "shopacts.js:94 bottle"},
{(const void*)w5824, "shopacts.js:98 function"},
{(const void*)w5835, "shopacts.js:123 function"},
{(const void*)f5896, "shopdeal.js:72 haggle"},
{(const void*)w5943, "shopbig.js:34 function"},
{(const void*)f6019, "main.js:68 loadCar"},
{(const void*)w6140, "draw.js:37 chip"},
{(const void*)w6172, "draw.js:115 function"},
{(const void*)w6228, "draw.js:233 setCar"},
{(const void*)w6239, "draw.js:251 draw"},
{(const void*)f6252, "draw.js:275 kmh"},
{(const void*)w6279, "dials2.js:42 back"},
{(const void*)f6394, "dials2.js:348 T4"},
{(const void*)w6397, "dials2.js:353 function"},
{(const void*)w6422, "dials2.js:411 function"},
{(const void*)w6458, "dials.js:37 gone"},
{(const void*)w6478, "dials.js:80 rect"},
{(const void*)w6612, "dials.js:338 pos"},
{(const void*)w6649, "dials.js:404 back"},
{(const void*)w6657, "dials.js:408 function"},
{(const void*)w6837, "clocks.js:226 function"},
{(const void*)w6858, "clocks.js:267 tint"},
{(const void*)w6871, "clocks.js:294 scale"},
{(const void*)w6947, "ready.js:21 function"},
{(const void*)w6949, "ready.js:26 mixc"},
{(const void*)w6966, "roadshape.js:17 base"},
{(const void*)w7038, "townfolk.js:30 function"},
{(const void*)w7166, "germanyview.js:71 frisian"},
{(const void*)w7242, "germanydom.js:20 function"},
{(const void*)w7303, "alpsview.js:39 farm"},
{(const void*)f7335, "alpsview.js:78 top2"},
{(const void*)w7408, "germanysights.js:11 afloat"},
{(const void*)w7439, "germanysights.js:90 panels"},
{(const void*)w7533, "germanyland.js:65 has"},
{(const void*)w7738, "roadhorn.js:7 function"},
{(const void*)w7779, "roadfast.js:14 taken"},
{(const void*)w8033, "massif.js:9 constructor"},
{(const void*)w8120, "figure.js:90 rake"},
{(const void*)w8134, "figure.js:104 golf"},
{(const void*)w8325, "stationroom.js:26 function"},
{(const void*)w8370, "roadstop.js:120 others"},
{(const void*)w8372, "roadstop.js:122 come"},
{(const void*)w8473, "stationrest.js:34 wc"},
{(const void*)g8484, "stationplays.js:68 function"}, {(const void*)w8484, "stationplays.js:68 function"},
{(const void*)w8649, "stationlife.js:111 step"},
{(const void*)w8700, "stationlife.js:177 function"},
{(const void*)f8729, "stationlife.js:212 at14"},
{(const void*)w8761, "stationlife.js:248 wheel2"},
{(const void*)w8769, "stationlife.js:257 dart"},
{(const void*)w8779, "stationlife.js:261 lounger"},
{(const void*)w8829, "roadsky.js:41 function"},
{(const void*)w8839, "roadsky.js:74 biplane"},
{(const void*)w8861, "roadherd.js:21 begin"},
{(const void*)w8883, "carlines.js:69 constructor"},
{(const void*)w8899, "bodylight.js:11 blur"},
{(const void*)w8956, "carart.js:1268 closePath"},
{(const void*)w9092, "roadage.js:40 pick3"},
{(const void*)w9098, "roadage.js:47 soft_"},
{(const void*)f9143, "roadage.js:90 lights3"},
{(const void*)w9226, "cloudpaint.js:133 function"},
{(const void*)w9236, "cloudpaint.js:155 function"},
{(const void*)w9252, "cloudpaint.js:178 function"},
{(const void*)w9271, "clouds.js:109 side2"},
{(const void*)w9311, "weather.js:82 function"},
{(const void*)w9319, "weather.js:122 low9"},
{(const void*)w9465, "weatherview.js:110 function"},
{(const void*)w9527, "shopthings.js:69 engineSize"},
{(const void*)w9534, "shopthings.js:92 hoist"},
{(const void*)w9562, "shopthings.js:118 box4"},
{(const void*)w9649, "outside.js:10 function"},
{(const void*)w9699, "light.js:29 function"},
{(const void*)w9711, "light.js:148 S6"},
{(const void*)w9808, "alpssights.js:8 wake3"},
{(const void*)w9843, "alpssights.js:62 icefall"},
{(const void*)f9910, "alpsvillage.js:67 z"},
{(const void*)w9987, "alpsregions.js:7 function"},
{(const void*)w10001, "alpsregions.js:44 function"},
{(const void*)w10055, "alpslittles.js:83 snowcat"},
{(const void*)w10068, "alps.js:35 species"},
{(const void*)w10179, "nevadaview.js:235 truckstop"},
{(const void*)w10251, "nevadaland.js:4 reservoir"},
{(const void*)w10404, "nevadasights.js:33 trackcamp"},
{(const void*)f10436, "nevadasights.js:68 y"},
{(const void*)w10497, "nevadasights.js:139 haulroad"},
{(const void*)w10753, "nevada.js:47 species"},
{(const void*)w10832, "africahouses.js:57 goats"},
{(const void*)w10889, "africalittles.js:56 flamingos"},
{(const void*)w10920, "africalittles.js:80 brassband"},
{(const void*)w10945, "africaview.js:8 pumpWheel"},
{(const void*)w10949, "africaview.js:13 ripple"},
{(const void*)w10991, "africaview.js:53 function"},
{(const void*)w11105, "africamarket.js:33 pots"},
{(const void*)w11107, "africamarket.js:33 function"},
{(const void*)w11180, "asiaview.js:53 areca"},
{(const void*)w11196, "asiaview.js:187 farmer"},
{(const void*)w11243, "asiaview.js:291 cranes"},
{(const void*)w11523, "africaplaces.js:207 function"},
{(const void*)w11588, "africa.js:89 dry"},
{(const void*)w11822, "floridaview.js:193 bigorange"},
{(const void*)w11915, "floridaview.js:298 gatorpond"},
{(const void*)w11966, "floridaplaces.js:151 gantries"},
{(const void*)w11995, "floridaplaces.js:181 dunewalk"},
{(const void*)w12077, "floridaplaces.js:258 function"},
{(const void*)w12079, "floridaplaces.js:262 otters"},
{(const void*)w12089, "floridaplaces.js:274 coffeewindow"},
{(const void*)w12099, "floridaplaces.js:284 function"},
{(const void*)w12158, "florida.js:35 species"},
{(const void*)w12173, "florida.js:65 function"},
{(const void*)w12245, "moonplace.js:42 feels"},
{(const void*)w12338, "moontown.js:55 swing"},
{(const void*)w12498, "moonlockview.js:25 function"},
{(const void*)w12503, "moonlockview.js:31 brushes"},
{(const void*)w12556, "moonsights.js:60 icecart"},
{(const void*)w12558, "mooncars.js:4 add5"},
{(const void*)w12562, "moonstation.js:15 leaves"},
{(const void*)w12699, "japankit.js:16 fireworks"},
{(const void*)w12778, "japantokyo.js:18 function"},
{(const void*)f12785, "japantokyo.js:26 r"},
{(const void*)w12947, "japanlittles.js:18 tint"},
{(const void*)w13079, "japancars.js:35 shop"},
{(const void*)w13201, "stamps.js:75 function"},
{(const void*)w13208, "coarse.js:8 rowOf2"},
{(const void*)w13286, "sites.js:15 function"},
{(const void*)w13288, "sites.js:15 function"},
{(const void*)f13380, "sites.js:138 line8"},
{(const void*)w13438, "sites.js:232 function"},
{(const void*)w13464, "alive.js:13 r"},
{(const void*)f13506, "close.js:23 free4"},
{(const void*)w13523, "moon.js:21 constructor"},
{(const void*)w13569, "moon.js:74 function"},
{(const void*)w13690, "moon.js:157 function"},
{(const void*)w13691, "moon.js:157 function"},
{(const void*)f13739, "moon.js:173 left"},
{(const void*)w13965, "scene.js:55 f0"},
{(const void*)w14005, "scene.js:107 function"},
{(const void*)w14017, "scene.js:116 function"},
{(const void*)w14022, "scene.js:116 function"},
{(const void*)w14036, "scene.js:122 function"},
{(const void*)f14072, "scene.js:152 U2"},
{(const void*)w14132, "scene.js:208 wooded"},
{(const void*)w14283, "pen.js:36 function"},
{(const void*)w14296, "skin.js:6 function"},
{(const void*)w14430, "traffic.js:258 lid"},
{(const void*)w14435, "traffic.js:263 function"},
{(const void*)w14459, "traffic.js:289 back"},
{(const void*)w14719, "eight.js:95 draw"},
{(const void*)f14800, "young.js:22 m3"},
{(const void*)w14856, "young.js:486 draw"},
{(const void*)w14910, "street.js:102 draw"},
{(const void*)w15114, "cars2.js:148 rear"},
{(const void*)w15280, "out.js:22 function"},
{(const void*)f15298, "out.js:45 turn5"},
{(const void*)w15337, "maker.js:31 function"},
{(const void*)w15410, "moonview.js:11 run9"},
{(const void*)w15546, "hall.js:3 put4"},
{(const void*)w15698, "room.js:64 mirror"},
{(const void*)f15832, "cab.js:70 lay3"},
{(const void*)w15998, "scene.js:426 rest"},
{(const void*)f16031, "scene.js:600 body3"},
{(const void*)w16051, "scene.js:631 helm"},
{(const void*)w16067, "crash.js:9 clamp19"},
{(const void*)w16122, "ride.js:15 waits"},
{(const void*)w16131, "ride.js:28 draw"},
{(const void*)w16216, "order.js:15 function"},
{(const void*)w16269, "garage.js:46 function"},
{(const void*)w16364, "crowd.js:227 function"},
{(const void*)w16403, "crowd.js:278 function"},
{(const void*)w16429, "surroundlife.js:17 function"},
{(const void*)w16511, "surroundlife.js:102 function"},
{(const void*)w16623, "surroundlife.js:209 function"},
{(const void*)w16682, "surround.js:72 function"},
{(const void*)w16771, "surround.js:162 function"},
{(const void*)w16797, "surround.js:186 function"},
{(const void*)w16891, "station.js:68 warm"},
{(const void*)w16926, "station.js:140 hum"},
{(const void*)w17030, "announcer.js:48 function"},
{(const void*)w17116, "announcer.js:126 function"},
{(const void*)w17183, "stage.js:156 function"},
{(const void*)f17268, "venue.js:123 tone3"},
{(const void*)w17351, "roadaid.js:65 stop2"},
{(const void*)w17536, "rumble.js:14 test"},
{(const void*)w17596, "story.js:106 ask"},
{(const void*)w17637, "story.js:179 log"},
{(const void*)w17669, "story.js:241 lines"},
{(const void*)w17683, "story.js:264 only"},
{(const void*)w17733, "story.js:340 lines"},
{(const void*)w17832, "story.js:516 function"},
{(const void*)w17884, "career.js:170 low6"},
{(const void*)w17956, "career.js:312 function"},
{(const void*)w18074, "career.js:500 title"},
{(const void*)w18148, "career.js:581 final"},
{(const void*)w18261, "career.js:912 pays"},
{(const void*)w18328, "career.js:1006 function"},
{(const void*)w18334, "career.js:1007 function"},
{(const void*)w18437, "careerrun.js:16 settled"},
{(const void*)w18534, "shoprudy.js:71 function"},
{(const void*)w18535, "shoprudy.js:71 function"},
{(const void*)w18658, "shopunder.js:7 reach5"},
{(const void*)w18708, "shopollie.js:85 function"},
{(const void*)w18819, "shopollie.js:191 function"},
{(const void*)w18840, "shophome.js:1 idle"},
{(const void*)w18841, "shophome.js:1 key"},
{(const void*)w18847, "shophome.js:1 weeks"},
{(const void*)w18866, "shopdrive.js:6 function"},
{(const void*)w18953, "shophome.js:88 function"},
{(const void*)w19081, "shopshed.js:58 function"},
{(const void*)w19115, "shopshed.js:101 function"},
{(const void*)w19122, "shopshed.js:107 offer"},
{(const void*)w19151, "shopshed.js:160 dropped"},
{(const void*)w19159, "shopshed.js:178 backseat"},
{(const void*)w19240, "shoplife.js:25 function"},
{(const void*)w19316, "shoplife.js:49 function"},
{(const void*)w19386, "shopsound.js:30 function"},
{(const void*)w19431, "shop.js:33 ends"},
{(const void*)w19472, "shop.js:71 state"},
{(const void*)f19480, "shop.js:83 layer"},
{(const void*)w19563, "shopview.js:47 function"},
{(const void*)w19565, "shopview.js:50 label"},
{(const void*)w19681, "shopfilm.js:55 walkRound"},
{(const void*)w19689, "firstplaces.js:12 hen"},
{(const void*)w19714, "firstplaces.js:55 function"},
{(const void*)w19906, "tin.js:16 slipsOf"},
{(const void*)f19999, "lastweek.js:77 f3"},
{(const void*)w20006, "lastweek.js:87 function"},
{(const void*)w20073, "weekcard.js:95 function"},
{(const void*)w20128, "weekcard.js:133 live"},
{(const void*)w20140, "weekcard.js:142 back"},
{(const void*)w20165, "weekcard.js:156 function"},
{(const void*)w20328, "storyart.js:90 function"},
{(const void*)w20365, "storyart.js:105 towerin"},
{(const void*)w20425, "storyart.js:134 lineday"},
{(const void*)w20473, "storyart.js:165 function"},
{(const void*)w20474, "storyart.js:165 function"},
{(const void*)w20497, "storyart.js:179 tapehands"},
{(const void*)w20576, "storyart.js:206 function"},
{(const void*)w20750, "careerview.js:101 play"},
{(const void*)w20787, "careerview.js:147 function"},
{(const void*)w20907, "careerview.js:269 function"},
{(const void*)w20935, "main.js:35 function"},
{(const void*)w21023, "main.js:261 creeps"},
{(const void*)w21044, "main.js:273 togLights"},
{(const void*)w21091, "main.js:300 function"},
{(const void*)w21196, "main.js:401 put5"},
{(const void*)w21273, "main.js:474 tel"},
{(const void*)w21356, "main.js:506 back"},
{(const void*)g21398, "dyno.worker.js:4 onmessage"}, {(const void*)w21398, "dyno.worker.js:4 onmessage"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
