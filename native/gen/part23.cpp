#include "game.hpp"
// stream 9501
Value f58(Value time_7402, double rate_7403, double j_7404, Value n3_7405, Value off3_7406) { Globals& G = *now_; if (missing(off3_7406)) off3_7406 = Value(0.0); 
double p_7407 = (num(time_7402) * rate_7403); double A3_7408 = Jmin((0.42 / num(n3_7405)), 0.15); double q2_7409 = ((j_7404 * 1.71) + (num(off3_7406) * 5.3));
return ({ const Value t550[] = {add(add(Value((p_7407 + (j_7404 / num(n3_7405)))), off3_7406), Value((A3_7408 * ((0.6 * std::sin(((p_7407 * 3.9) + (q2_7409 * 2.3)))) + (0.4 * std::sin((((p_7407 * 2.3) + (q2_7409 * 4.1)) + 1.0)))))))}; call(G.frac_332, undefined, t550, uint32_t(1)); });
}
// metroAt 9566
Value f65(Value a2_7436, Value b_7437, Value k_7438, Value time_7439) { Globals& G = *now_; 
double T4_7440 = 118.0; double u_7441 = Jmod((Jmod(num(add(time_7439, Value((num(k_7438) * 53.0)))), T4_7440) + T4_7440), T4_7440); double dir_7442 = (truthy(k_7438) ? (-1.0) : 1.0); double full_7443 = ({ Value t578 = get(G.METRO_337, NM(171), SITE(459)); (num(t578) * num(get(G.METRO_337, NM(172), SITE(460)))); }); double p_7444 = ({ double t581 = (num(({ const Value t579[] = {Value(u_7441), Value(0.0), Value(40.0)}; call(G.ease_223, undefined, t579, uint32_t(3)); })) * 0.5); (t581 + (num(({ const Value t580[] = {Value(u_7441), Value(62.0), Value(104.0)}; call(G.ease_223, undefined, t580, uint32_t(3)); })) * 0.5)); }); double way3_7445 = (p_7444 * ((num(b_7437) - num(a2_7436)) + full_7443));
return ((u_7441 > 106.0) ? null : made(SHAPE(13), {Value(dir_7442), Value(((dir_7442 > 0.0) ? (num(add(add(a2_7436, Value(20.0)), Value(way3_7445))) - full_7443) : ((num(b_7437) - 20.0) - way3_7445))), (truthy(k_7438) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// dab 9794
Value f71(Value c2_7486, Value x_7487, Value y_7488, double rx_7489, Value ry_7490, Value paint4_7491, double a2_7492) { Globals& G = *now_; 
(void)({ const Value t653 = ({ const Value t651[] = {({ const Value t652[] = {Value(a2_7492), Value(5.0)}; call(G.each_357, undefined, t652, uint32_t(2)); })}; call(paint4_7491, undefined, t651, uint32_t(1)); }); set(c2_7486, NM(25), t653, SITE(512)); t653; });
{ double e_7493 = 0.0;
for (; (e_7493 < 5.0); (e_7493 = (e_7493 + 1.0))) {
{
double k_7494 = (0.5 + (0.22 * e_7493));
(void)({ const Value t655 = c2_7486; invoke(t655, NM(159), SITE(513), nullptr, uint32_t(0)); });
(void)({ const Value t656 = c2_7486; ({ const Value t657[] = {x_7487, y_7488, Value((rx_7489 * k_7494)), Value((num(ry_7490) * k_7494)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t656, NM(160), SITE(514), t657, uint32_t(7)); }); });
(void)({ const Value t658 = c2_7486; invoke(t658, NM(161), SITE(515), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mast 13104
Value f229(Value K_8810, Value P14_8811, Value a2_8812, double H6_8813, double on13_8814) { 
(void)({ const Value t2853 = P14_8811; ({ const Value t2854[] = {listed({listed({Value((num(a2_8812) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8812) - 1.6)), Value(H6_8813)})}), listed({listed({add(a2_8812, Value(2.6)), Value((-1.0))}), listed({add(a2_8812, Value(1.6)), Value(H6_8813)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P14_8811, NM(235), SITE(1830))))))}; invoke(t2853, NM(256), SITE(1831), t2854, uint32_t(5)); }); });
(void)({ const Value t2855 = P14_8811; ({ const Value t2856[] = {listed({listed({listed({Value((num(a2_8812) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8812) - 1.6)), Value(H6_8813)})}), listed({listed({add(a2_8812, Value(2.6)), Value((-1.0))}), listed({add(a2_8812, Value(1.6)), Value(H6_8813)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P14_8811, NM(235), SITE(1832))))))}; invoke(t2855, NM(246), SITE(1833), t2856, uint32_t(3)); }); });
(void)({ const Value t2857 = P14_8811; ({ const Value t2858[] = {Value((num(a2_8812) - 5.0)), Value(H6_8813), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t2857, NM(82), SITE(1834), t2858, uint32_t(5)); }); });
if ((on13_8814 > 0.02)) {
{
(void)({ const Value t2859 = P14_8811; ({ const Value t2860[] = {Value((num(a2_8812) - 4.6)), Value((H6_8813 + 0.4)), Value(9.2), Value(4.2), ({ const Value t2861 = K_8810; ({ const Value t2862[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_8814))}; invoke(t2861, NM(233), SITE(1835), t2862, uint32_t(2)); }); }), Value(false)}; invoke(t2859, NM(82), SITE(1836), t2860, uint32_t(6)); }); });
Value c2_8815 = get(K_8810, NM(128), SITE(1837)); double r_8816 = (26.0 * num(get(P14_8811, NM(235), SITE(1838)))); Value x_8817 = ({ const Value t2863 = P14_8811; ({ const Value t2864[] = {a2_8812}; invoke(t2863, NM(83), SITE(1839), t2864, uint32_t(1)); }); }); Value y_8818 = ({ const Value t2865 = P14_8811; ({ const Value t2866[] = {Value((H6_8813 + 2.5))}; invoke(t2865, NM(241), SITE(1840), t2866, uint32_t(1)); }); }); Value g_8819 = ({ const Value t2867 = c2_8815; ({ const Value t2868[] = {x_8817, y_8818, Value(0.0), x_8817, y_8818, Value(r_8816)}; invoke(t2867, NM(42), SITE(1841), t2868, uint32_t(6)); }); });
(void)({ const Value t2869 = g_8819; ({ const Value t2870[] = {Value(0.0), ({ const Value t2871 = K_8810; ({ const Value t2872[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_8814))}; invoke(t2871, NM(233), SITE(1842), t2872, uint32_t(2)); }); })}; invoke(t2869, NM(43), SITE(1843), t2870, uint32_t(2)); }); });
(void)({ const Value t2873 = g_8819; ({ const Value t2874[] = {Value(0.25), ({ const Value t2875 = K_8810; ({ const Value t2876[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_8814))}; invoke(t2875, NM(233), SITE(1844), t2876, uint32_t(2)); }); })}; invoke(t2873, NM(43), SITE(1845), t2874, uint32_t(2)); }); });
(void)({ const Value t2877 = g_8819; ({ const Value t2878[] = {Value(0.6), ({ const Value t2879 = K_8810; ({ const Value t2880[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_8814))}; invoke(t2879, NM(233), SITE(1846), t2880, uint32_t(2)); }); })}; invoke(t2877, NM(43), SITE(1847), t2878, uint32_t(2)); }); });
(void)({ const Value t2881 = g_8819; ({ const Value t2882[] = {Value(1.0), ({ const Value t2883 = K_8810; ({ const Value t2884[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t2883, NM(233), SITE(1848), t2884, uint32_t(2)); }); })}; invoke(t2881, NM(43), SITE(1849), t2882, uint32_t(2)); }); });
(void)({ const Value t2885 = g_8819; set(c2_8815, NM(25), t2885, SITE(1850)); t2885; });
(void)({ const Value t2886 = c2_8815; ({ const Value t2887[] = {Value((num(x_8817) - r_8816)), Value((num(y_8818) - r_8816)), Value((2.0 * r_8816)), Value((2.0 * r_8816))}; invoke(t2886, NM(44), SITE(1851), t2887, uint32_t(4)); }); });
}
}
return undefined;
}
// function 19384
Value w355(const Call& c) { (void)c;   const Value L3_9492 = c.fn->held_()[0];  Value x2_9761 = c[0]; 
return Value(less(x2_9761, L3_9492, 0));
}
// function 19535
Value w431(const Call& c) { (void)c;     Value R3_10002 = c[0]; 
return get(R3_10002, NM(273), SITE(3387));
}
// arm3 25199
Value f542(Value q2_10915, Value far7_10916, Value S37_10828, Value P14_10820, Value bone2_10838, Value o_10812, Value skin3_10832, Value sleeve2_10849, Value tp_10831, bool big3_10821, Value tint4_10817, double M7_10814, Value disc_10841, Box* few_10834, Value got_10835, Value c2_10808, Value line8_10818, double w_10815) { Globals& G = *now_; 
Value a2_10917 = listed({Value(({ Value t7403 = element(S37_10828, 0.0); (num(t7403) - (truthy(far7_10916) ? 0.03 : 0.0)); })), element(S37_10828, 1.0)}); const Value t7407 = listOf(({ const Value t7404[] = {a2_10917, q2_10915, Value(0.28), Value(0.27), Value((truthy(get(P14_10820, NM(533), SITE(5024))) ? 1.0 : ((2.0 * num(({ const Value t7405[] = {Value(({ Value t7406 = element(q2_10915, 1.0); (num(t7406) - num(element(S37_10828, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_854, undefined, t7405, uint32_t(3)); }))) - 1.0)))}; call(G.joint_860, undefined, t7404, uint32_t(5)); })); Value e_10918 = element(t7407, 0.0); Value b_10919 = element(t7407, 1.0);
(void)({ Value t7408 = listed({a2_10917, e_10918, b_10919}); f534(t7408, Value(0.075), (truthy(get(o_10812, NM(140), SITE(5025))) ? skin3_10832 : sleeve2_10849), few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815); });
if (truthy(get(o_10812, NM(140), SITE(5026)))) {
(void)f534(listed({a2_10917, ({ const Value t7409[] = {a2_10917, e_10918, Value(0.55)}; call(G.mid2_856, undefined, t7409, uint32_t(3)); })}), Value(0.095), tp_10831, few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815);
}
if (truthy(({ const Value t7414 = ({ const Value t7413 = ({ Value t7411; t7411 = ({ const Value t7412 = get(o_10812, NM(638), SITE(5027)); if (t7412.none()) goto L7410; get(t7412, NM(577), SITE(5028)); }); L7410: t7411; }); !truthy(t7413) ? t7413 : Value(!truthy(far7_10916)); }); !truthy(t7414) ? t7414 : Value(big3_10821); }))) {
(void)({ Value t7416 = listed({a2_10917, e_10918, b_10919}); f536(t7416, 0.026, ({ const Value t7415[] = {get(get(o_10812, NM(638), SITE(5029)), NM(577), SITE(5030))}; call(tint4_10817, undefined, t7415, uint32_t(1)); }), c2_10808, w_10815); });
}
if (((((M7_10814 > G.NEAR_862) && !truthy(get(o_10812, NM(638), SITE(5031)))) && !truthy(get(o_10812, NM(140), SITE(5032)))) && !truthy(get(o_10812, NM(276), SITE(5033))))) {
(void)f536(listed({listed({Value((num(({ const Value t7417[] = {element(e_10918, 0.0), element(b_10919, 0.0), Value(0.86)}; call(G.mix4_853, undefined, t7417, uint32_t(3)); })) - 0.001)), ({ const Value t7418[] = {element(e_10918, 1.0), element(b_10919, 1.0), Value(0.86)}; call(G.mix4_853, undefined, t7418, uint32_t(3)); })}), listed({({ const Value t7419[] = {element(e_10918, 0.0), element(b_10919, 0.0), Value(0.9)}; call(G.mix4_853, undefined, t7419, uint32_t(3)); }), ({ const Value t7420[] = {element(e_10918, 1.0), element(b_10919, 1.0), Value(0.9)}; call(G.mix4_853, undefined, t7420, uint32_t(3)); })})}), 0.082, tp_10831, c2_10808, w_10815);
}
if (!truthy(get(P14_10820, NM(656), SITE(5034)))) {
(void)({ Value t7423 = element(b_10919, 0.0); Value t7424 = element(b_10919, 1.0); double t7425 = (truthy(get(o_10812, NM(638), SITE(5035))) ? 0.042 : 0.036); f540(t7423, t7424, Value(t7425), (truthy(get(o_10812, NM(638), SITE(5040))) ? ({ const Value t7421[] = {get(get(o_10812, NM(638), SITE(5036)), NM(657), SITE(5037))}; call(tint4_10817, undefined, t7421, uint32_t(1)); }) : (truthy(get(o_10812, NM(657), SITE(5039))) ? ({ const Value t7422[] = {get(o_10812, NM(657), SITE(5038))}; call(tint4_10817, undefined, t7422, uint32_t(1)); }) : skin3_10832)), Value(false), few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815); });
}
if (truthy(({ const Value t7427 = ({ const Value t7426 = get(o_10812, NM(658), SITE(5041)); !truthy(t7426) ? t7426 : Value(!truthy(far7_10916)); }); !truthy(t7427) ? t7427 : Value((M7_10814 > 40.0)); }))) {
{
Value q3_10920 = ({ const Value t7428[] = {a2_10917, e_10918, Value(0.42)}; call(G.mid2_856, undefined, t7428, uint32_t(3)); });
(void)({ Value t7430 = element(q3_10920, 0.0); Value t7431 = element(q3_10920, 1.0); f540(t7430, t7431, Value(0.044), ({ const Value t7429[] = {TX(320)}; call(tint4_10817, undefined, t7429, uint32_t(1)); }), undefined, few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815); });
(void)({ Value t7433 = element(q3_10920, 0.0); Value t7434 = element(q3_10920, 1.0); f540(t7433, t7434, Value(0.029), ({ const Value t7432[] = {get(o_10812, NM(658), SITE(5042))}; call(tint4_10817, undefined, t7432, uint32_t(1)); }), Value(false), few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815); });
}
}
return b_10919;
}
// nozzle 25724
Value w590(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
(void)({ Value t7918 = listed({listed({Value((num(x_10984) - 0.04)), Value((num(y_10985) - 0.06))}), listed({x_10984, add(y_10985, Value(0.02))}), listed({add(x_10984, Value(0.12)), Value((num(y_10985) - 0.02))})}); f556(t7918, 0.05, ({ const Value t7917[] = {TX(75)}; call(tint4_10976, undefined, t7917, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// drum 25902
Value w640(const Call& c) { (void)c;   const Value area5_10979 = c.fn->held_()[0]; const Value tint4_10976 = c.fn->held_()[1];   
return ({ const Value t8133[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t8134[] = {TX(84)}; call(tint4_10976, undefined, t8134, uint32_t(1)); })}; call(area5_10979, undefined, t8133, uint32_t(2)); });
}
// function 27391
Value w694(const Call& c) { (void)c;   const Value o_11430 = c.fn->held_()[0];  Value v_11515 = c[0]; 
return (truthy(get(o_11430, NM(291), SITE(6652))) ? ({ const Value t10185 = o_11430; ({ const Value t10186[] = {v_11515}; invoke(t10185, NM(291), SITE(6651), t10186, uint32_t(1)); }); }) : v_11515);
}
// function 29036
Value w748(const Call& c) { (void)c;     Value q2_12004 = c[0]; 
return (less(lengthOf(q2_12004, SITE(7573)), Value(4.0), 1) ? ({ Arr* t11807 = array(3); spread(t11807, ({ const Value t11808 = q2_12004; ({ const Value t11809[] = {Value(0.0), Value(4.0)}; invoke(t11808, NM(211), SITE(7571), t11809, uint32_t(2)); }); })); t11807->push(f743(element(q2_12004, 4.0), true)); spread(t11807, ({ const Value t11810 = q2_12004; ({ const Value t11811[] = {Value(5.0)}; invoke(t11810, NM(211), SITE(7572), t11811, uint32_t(1)); }); })); Value{t11807}; }) : q2_12004);
}
// trace3 30864
Value f843(Value z_12595, Value back5_12596, double n3_12578, Value XS_12577, Value c2_12565, Value PX_12570, Value PY_12571, Value world_12566) { 
{ double q2_12597 = 0.0;
for (; (q2_12597 <= n3_12578); (q2_12597 = (q2_12597 + 1.0))) {
{
Value X_12598 = element(XS_12577, (truthy(back5_12596) ? (n3_12578 - q2_12597) : q2_12597));
(void)({ const Value t13215 = c2_12565; ({ Arr* t13216 = array(1); spread(t13216, f842(X_12598, ({ const Value t13217[] = {X_12598}; call(z_12595, undefined, t13217, uint32_t(1)); }), PX_12570, PY_12571, world_12566)); const Value t13216r = invoke(t13215, NM(165), SITE(8501), t13216->a, uint32_t(t13216->n)); keep(t13216); t13216r; }); });
}
} }
return undefined;
}
// function 31807
Value w965(const Call& c) { (void)c;     Value a2_12997 = c[0]; 
return ({ const Value t14757 = a2_12997; ({ const Value t14758[] = {Value(1.0)}; invoke(t14757, NM(922), SITE(9386), t14758, uint32_t(1)); }); });
}
// function 31920
static Sleeper g984(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13030 = c[0]; 
Value s2_13031 = ({ const Value t15014 = S37_13030; ({ const Value t15015[] = {TX(12), TX(9)}; invoke(t15014, NM(917), SITE(9556), t15015, uint32_t(2)); }); }); Value a2_13032 = ({ const Value t15016 = S37_13030; ({ const Value t15017[] = {TX(718), s2_13031}; invoke(t15016, NM(918), SITE(9557), t15017, uint32_t(2)); }); }); Value b_13033 = ({ const Value t15018 = S37_13030; ({ const Value t15019[] = {TX(1003), get(a2_13032, NM(7), SITE(9558)), Value((num(get(S37_13030, NM(108), SITE(9559))) - 0.02))}; invoke(t15018, NM(925), SITE(9560), t15019, uint32_t(3)); }); }); double d_13034 = (equal(s2_13031, TX(12)) ? 1.0 : (-1.0));
(void)({ const Value t15021 = ({ const Value t15020 = TX(1004); set(a2_13032, NM(458), t15020, SITE(9561)); t15020; }); set(a2_13032, NM(113), t15021, SITE(9562)); t15021; });
(void)({ const double t15022 = 0.12; set(a2_13032, NM(632), Value(t15022), SITE(9563)); t15022; });
(void)({ const Value t15023 = S37_13030; ({ const Value t15024[] = {TX(1004), Value((-20.0)), a2_13032}; invoke(t15023, NM(900), SITE(9564), t15024, uint32_t(3)); }); });
Value roll4_13035 = Value(function(w985, "roll4", 1, {a2_13032, Value(d_13034), S37_13030, b_13033}, 0));
(void)(co_await Each{({ const Value t15025[] = {get(S37_13030, NM(7), SITE(9565))}; call(roll4_13035, undefined, t15025, uint32_t(1)); })});
double t_13036 = 0.0;
Value good_13037 = ({ const Value t15026 = S37_13030; ({ const Value t15027[] = {Value(0.65)}; invoke(t15026, NM(221), SITE(9566), t15027, uint32_t(1)); }); });
while ((t_13036 < 1.0)) {
{
(void)(t_13036 = ({ double t15028 = t_13036; (t15028 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t15029 = a2_13032; const Value t15031 = get(t15029, NM(7), SITE(9567)); const Value t15032 = add(t15031, Value((d_13034 * 0.035))); set(t15029, NM(7), t15032, SITE(9568)); t15032; });
(void)({ const Value t15033 = get(a2_13032, NM(7), SITE(9569)); set(b_13033, NM(7), t15033, SITE(9570)); t15033; });
(void)({ const double t15035 = (0.12 + ({ double t15034 = (2.2 * t_13036); (t15034 * (1.0 - t_13036)); })); set(a2_13032, NM(632), Value(t15035), SITE(9571)); t15035; });
(void)({ const double t15037 = Jmax(0.0, ({ double t15036 = (1.9 * t_13036); (t15036 * (1.0 - t_13036)); })); set(b_13033, NM(632), Value(t15037), SITE(9572)); t15037; });
}
}
(void)({ const double t15038 = 0.0; set(b_13033, NM(632), Value(t15038), SITE(9573)); t15038; });
(void)({ const double t15039 = 0.12; set(a2_13032, NM(632), Value(t15039), SITE(9574)); t15039; });
if (!truthy(good_13037)) {
{
(void)({ const double t15040 = 0.0; set(a2_13032, NM(632), Value(t15040), SITE(9575)); t15040; });
(void)({ const double t15041 = 0.0; set(a2_13032, NM(458), Value(t15041), SITE(9576)); t15041; });
(void)({ const Value t15042 = S37_13030; ({ const Value t15043[] = {TX(967), Value((-14.0)), a2_13032}; invoke(t15042, NM(900), SITE(9577), t15043, uint32_t(3)); }); });
(void)({ const Value t15044 = b_13033; const Value t15046 = get(t15044, NM(7), SITE(9578)); const Value t15047 = add(t15046, Value((d_13034 * 1.5))); set(t15044, NM(7), t15047, SITE(9579)); t15047; });
(void)(co_await Each{({ const Value t15048 = a2_13032; ({ const Value t15049[] = {TX(1005), Value(2.2)}; invoke(t15048, NM(920), SITE(9580), t15049, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15050 = a2_13032; ({ const Value t15051[] = {TX(686), Value(2.0)}; invoke(t15050, NM(920), SITE(9581), t15051, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15052 = a2_13032; ({ const Value t15053[] = {get(b_13033, NM(7), SITE(9582)), get(S37_13030, NM(108), SITE(9583))}; invoke(t15052, NM(916), SITE(9584), t15053, uint32_t(2)); }); })});
(void)({ const double t15054 = 0.12; set(a2_13032, NM(632), Value(t15054), SITE(9585)); t15054; });
(void)({ const Value t15056 = ({ const Value t15055 = TX(1004); set(a2_13032, NM(458), t15055, SITE(9586)); t15055; }); set(a2_13032, NM(113), t15056, SITE(9587)); t15056; });
}
} else {
if (truthy(({ const Value t15057 = S37_13030; ({ const Value t15058[] = {Value(0.4)}; invoke(t15057, NM(221), SITE(9588), t15058, uint32_t(1)); }); }))) {
(void)({ const Value t15059 = S37_13030; ({ const Value t15060[] = {TX(791), Value((-22.0)), a2_13032}; invoke(t15059, NM(900), SITE(9589), t15060, uint32_t(3)); }); });
}
}
(void)({ const Value t15061 = S37_13030; ({ const Value t15062[] = {TX(1004), Value((-20.0)), a2_13032}; invoke(t15061, NM(900), SITE(9590), t15062, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15063[] = {((d_13034 > 0.0) ? add(element(get(S37_13030, NM(322), SITE(9591)), 1.0), Value(2.0)) : Value((num(element(get(S37_13030, NM(322), SITE(9592)), 0.0)) - 2.0)))}; call(roll4_13035, undefined, t15063, uint32_t(1)); })});
co_return undefined;
}
Value w984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32367
Value w1060(const Call& c) { (void)c;     Value a2_13188 = c[0]; 
return ({ const Value t15994 = ({ 0.0; undefined; }); set(a2_13188, NM(57), t15994, SITE(10256)); t15994; });
}
// function 33020
static Sleeper g1146(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13390 = c[0]; 
Value b_13391 = ({ const Value t17464 = S37_13390; ({ const Value t17465[] = {TX(930), add(get(S37_13390, NM(7), SITE(11212)), Value(0.5)), get(S37_13390, NM(108), SITE(11213))}; invoke(t17464, NM(925), SITE(11214), t17465, uint32_t(3)); }); }); Value l_13392 = ({ const Value t17466 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t17467[] = {Value(function(w1147, "", 1, {S37_13390}, 2))}; invoke(t17466, NM(16), SITE(11215), t17467, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17468 = S37_13390; ({ Arr* t17469 = array(1); spread(t17469, ({ const Value t17470 = l_13392; ({ const Value t17471[] = {Value(function(w1148, "", 2, {S37_13390}, 2))}; invoke(t17470, NM(16), SITE(11216), t17471, uint32_t(1)); }); })); const Value t17469r = invoke(t17468, NM(270), SITE(11217), t17469->a, uint32_t(t17469->n)); keep(t17469); t17469r; }); })});
(void)({ const Value t17472 = S37_13390; ({ const Value t17473[] = {TX(967), Value((-14.0)), b_13391}; invoke(t17472, NM(900), SITE(11218), t17473, uint32_t(3)); }); });
(void)({ const double t17474 = 1.0; set(b_13391, NM(943), Value(t17474), SITE(11219)); t17474; });
{ double i_13397 = 0.0;
for (; (i_13397 < 4.0); (i_13397 = (i_13397 + 1.0))) {
{
(void)({ const Value t17476 = l_13392; ({ const Value t17477[] = {Value(function(w1149, "", 1, {S37_13390}, 2))}; invoke(t17476, NM(21), SITE(11220), t17477, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17478 = S37_13390; ({ const Value t17479[] = {Value(3.0)}; invoke(t17478, NM(854), SITE(11221), t17479, uint32_t(1)); }); })});
}
} }
Value a2_13393 = ({ const Value t17480 = S37_13390; ({ const Value t17481[] = {TX(907), (equal(get(get(S37_13390, NM(927), SITE(11222)), NM(56), SITE(11223)), TX(41)) ? TX(9) : TX(687))}; invoke(t17480, NM(918), SITE(11224), t17481, uint32_t(2)); }); });
(void)({ const Value t17482 = TX(626); set(a2_13393, NM(57), t17482, SITE(11225)); t17482; });
(void)({ const Value t17483 = S37_13390; ({ const Value t17484[] = {TX(1053), Value((-14.0)), a2_13393}; invoke(t17483, NM(900), SITE(11226), t17484, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17485 = S37_13390; ({ const Value t17486[] = {({ const Value t17487 = a2_13393; ({ const Value t17488[] = {add(get(S37_13390, NM(7), SITE(11227)), Value(1.4)), get(S37_13390, NM(108), SITE(11228)), made(SHAPE(191), {Value(true)})}; invoke(t17487, NM(916), SITE(11229), t17488, uint32_t(3)); }); }), ({ const Value t17489 = Value(function(w1150, "", 0, {S37_13390, l_13392}, 0)); call(t17489, undefined, nullptr, uint32_t(0)); })}; invoke(t17485, NM(270), SITE(11230), t17486, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17490 = a2_13393; ({ const Value t17491[] = {TX(762), Value(2.0)}; invoke(t17490, NM(920), SITE(11231), t17491, uint32_t(2)); }); })});
(void)({ const double t17492 = 0.0; set(b_13391, NM(943), Value(t17492), SITE(11232)); t17492; });
(void)(co_await Each{({ const Value t17493 = a2_13393; ({ const Value t17494[] = {TX(627), Value(4.0)}; invoke(t17493, NM(920), SITE(11233), t17494, uint32_t(2)); }); })});
(void)({ const bool t17495 = true; set(b_13391, NM(926), Value(t17495), SITE(11234)); t17495; });
(void)(co_await Each{({ const Value t17496 = a2_13393; invoke(t17496, NM(922), SITE(11235), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1146(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1146(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34167
static Sleeper g1282(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13699 = c[0]; 
Value l_13700 = listed({({ const Value t19773 = S37_13699; ({ const Value t19774[] = {TX(944), TX(12)}; invoke(t19773, NM(918), SITE(12764), t19774, uint32_t(2)); }); }), ({ const Value t19775 = S37_13699; ({ const Value t19776[] = {TX(721), TX(12)}; invoke(t19775, NM(918), SITE(12765), t19776, uint32_t(2)); }); }), ({ const Value t19777 = S37_13699; ({ const Value t19778[] = {TX(944), TX(12)}; invoke(t19777, NM(918), SITE(12766), t19778, uint32_t(2)); }); })});
(void)({ const Value t19779 = S37_13699; ({ const Value t19780[] = {TX(1218), Value((-24.0)), element(l_13700, 0.0)}; invoke(t19779, NM(900), SITE(12767), t19780, uint32_t(3)); }); });
{ double r_13702 = 0.0;
for (; (r_13702 < 5.0); (r_13702 = (r_13702 + 1.0))) {
{
Value at14_13703 = ({ Value t19784 = get(S37_13699, NM(7), SITE(12768)); add(t19784, ({ const Value t19782 = S37_13699; ({ const Value t19783[] = {Value((-2.5)), Value(2.5)}; invoke(t19782, NM(115), SITE(12769), t19783, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t19785 = S37_13699; ({ Arr* t19786 = array(1); spread(t19786, ({ const Value t19787 = l_13700; ({ const Value t19788[] = {Value(function(w1283, "", 2, {at14_13703, S37_13699}, 2))}; invoke(t19787, NM(16), SITE(12770), t19788, uint32_t(1)); }); })); const Value t19786r = invoke(t19785, NM(270), SITE(12771), t19786->a, uint32_t(t19786->n)); keep(t19786); t19786r; }); })});
if (truthy(({ const Value t19789 = S37_13699; ({ const Value t19790[] = {Value(0.5)}; invoke(t19789, NM(221), SITE(12772), t19790, uint32_t(1)); }); }))) {
(void)({ const Value t19791 = S37_13699; ({ const Value t19792[] = {TX(958), Value((-21.0)), element(l_13700, Jmod(r_13702, 3.0))}; invoke(t19791, NM(900), SITE(12773), t19792, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t19793 = S37_13699; ({ const Value t19794[] = {({ const Value t19795 = element(l_13700, Jmod(r_13702, 3.0)); ({ const Value t19796[] = {TX(950), Value(1.4)}; invoke(t19795, NM(920), SITE(12774), t19796, uint32_t(2)); }); }), ({ const Value t19797 = element(l_13700, Jmod((r_13702 + 1.0), 3.0)); ({ const Value t19798[] = {TX(731), Value(1.4)}; invoke(t19797, NM(920), SITE(12775), t19798, uint32_t(2)); }); })}; invoke(t19793, NM(270), SITE(12776), t19794, uint32_t(2)); }); })});
}
} }
Value m3_13701 = ({ const Value t19799 = S37_13699; ({ const Value t19800[] = {TX(886), TX(12)}; invoke(t19799, NM(918), SITE(12777), t19800, uint32_t(2)); }); });
(void)({ const Value t19801 = TX(959); set(m3_13701, NM(113), t19801, SITE(12778)); t19801; });
(void)({ const Value t19802 = m3_13701; ({ const Value t19803[] = {TX(1053), Value((-24.0))}; invoke(t19802, NM(965), SITE(12779), t19803, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19804 = m3_13701; ({ const Value t19805[] = {Value((num(get(S37_13699, NM(7), SITE(12780))) - 4.0)), get(S37_13699, NM(108), SITE(12781))}; invoke(t19804, NM(916), SITE(12782), t19805, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19806 = m3_13701; ({ const Value t19807[] = {TX(959), Value(1.6)}; invoke(t19806, NM(920), SITE(12783), t19807, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19808 = S37_13699; ({ Arr* t19809 = array(2); t19809->push(({ const Value t19810 = m3_13701; ({ const Value t19811[] = {Value((-1.0))}; invoke(t19810, NM(922), SITE(12784), t19811, uint32_t(1)); }); })); spread(t19809, ({ const Value t19812 = l_13700; ({ const Value t19813[] = {Value(function(w1284, "", 1, {}, 2))}; invoke(t19812, NM(16), SITE(12785), t19813, uint32_t(1)); }); })); const Value t19809r = invoke(t19808, NM(270), SITE(12786), t19809->a, uint32_t(t19809->n)); keep(t19809); t19809r; }); })});
co_return undefined;
}
Value w1282(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1282(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34822
static Sleeper g1349(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13920 = c[0]; 
Value l_13921 = listed({({ const Value t21201 = S37_13920; ({ const Value t21202[] = {({ const Value t21203 = S37_13920; ({ const Value t21204[] = {TX(672), TX(39), TX(886)}; invoke(t21203, NM(917), SITE(13686), t21204, uint32_t(3)); }); }), ({ const Value t21205 = S37_13920; ({ const Value t21206[] = {TX(12), TX(9)}; invoke(t21205, NM(917), SITE(13687), t21206, uint32_t(2)); }); })}; invoke(t21201, NM(918), SITE(13688), t21202, uint32_t(2)); }); }), ({ const Value t21207 = S37_13920; ({ const Value t21208[] = {({ const Value t21209 = S37_13920; ({ const Value t21210[] = {TX(886), TX(671), TX(718)}; invoke(t21209, NM(917), SITE(13689), t21210, uint32_t(3)); }); }), TX(12)}; invoke(t21207, NM(918), SITE(13690), t21208, uint32_t(2)); }); })});
(void)({ const Value t21211 = l_13921; ({ const Value t21212[] = {Value(function(w1350, "", 1, {}, 2))}; invoke(t21211, NM(21), SITE(13691), t21212, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21213 = S37_13920; ({ const Value t21214[] = {({ const Value t21215 = element(l_13921, 0.0); ({ const Value t21216[] = {Value((num(get(S37_13920, NM(7), SITE(13692))) - 0.4)), get(S37_13920, NM(108), SITE(13693)), G.slow2_1119}; invoke(t21215, NM(916), SITE(13694), t21216, uint32_t(3)); }); }), ({ const Value t21217 = element(l_13921, 1.0); ({ const Value t21218[] = {add(get(S37_13920, NM(7), SITE(13695)), Value(0.5)), get(S37_13920, NM(108), SITE(13696)), G.slow2_1119}; invoke(t21217, NM(916), SITE(13697), t21218, uint32_t(3)); }); })}; invoke(t21213, NM(270), SITE(13698), t21214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21219 = S37_13920; ({ const Value t21220[] = {({ const Value t21221 = element(l_13921, 0.0); ({ const Value t21222[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21221, NM(920), SITE(13699), t21222, uint32_t(3)); }); }), ({ const Value t21223 = element(l_13921, 1.0); ({ const Value t21224[] = {TX(762), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21223, NM(920), SITE(13700), t21224, uint32_t(3)); }); })}; invoke(t21219, NM(270), SITE(13701), t21220, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21225 = S37_13920; ({ const Value t21226[] = {({ const Value t21227 = element(l_13921, 0.0); ({ const Value t21228[] = {TX(682), Value(4.0)}; invoke(t21227, NM(920), SITE(13702), t21228, uint32_t(2)); }); }), ({ const Value t21229 = element(l_13921, 1.0); ({ const Value t21230[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(624)})}; invoke(t21229, NM(920), SITE(13703), t21230, uint32_t(3)); }); })}; invoke(t21225, NM(270), SITE(13704), t21226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21231[] = {S37_13920, element(l_13921, 0.0), element(l_13921, 1.0), ({ const Value t21232 = S37_13920; ({ const Value t21233[] = {Value(8.0), Value(18.0)}; invoke(t21232, NM(115), SITE(13705), t21233, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t21231, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21234 = S37_13920; ({ Arr* t21235 = array(1); spread(t21235, ({ const Value t21236 = l_13921; ({ const Value t21237[] = {Value(function(w1351, "", 1, {}, 2))}; invoke(t21236, NM(16), SITE(13706), t21237, uint32_t(1)); }); })); const Value t21235r = invoke(t21234, NM(270), SITE(13707), t21235->a, uint32_t(t21235->n)); keep(t21235); t21235r; }); })});
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36536
static Sleeper g1425(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14155 = c.fn->held_()[0]; const Value i_14163 = c.fn->held_()[1]; const Value a2_14162 = c.fn->held_()[2]; const Value p_14161 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22691 = S37_14155; ({ const Value t22692[] = {Value((num(i_14163) * 0.3))}; invoke(t22691, NM(854), SITE(14654), t22692, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22693 = a2_14162; ({ const Value t22694[] = {p_14161, Value((4.2 - (num(i_14163) * 0.3))), made(SHAPE(183), {Value(1.0)})}; invoke(t22693, NM(920), SITE(14655), t22694, uint32_t(3)); }); })});
co_return undefined;
}
Value w1425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39341
Value w1497(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14494 = c.fn->held_()[0]; const double ph_14505 = num(c.fn->held_()[1]); const double S37_14504 = num(c.fn->held_()[2]); const Value k_14495 = c.fn->held_()[3]; const Value duty_14506 = c.fn->held_()[4]; const bool moving_14501 = truthy(c.fn->held_()[5]); const Value run9_14502 = c.fn->held_()[6]; const Value legs_14510 = c.fn->held_()[7]; const Value gait_14503 = c.fn->held_()[8]; const Value lift6_14508 = c.fn->held_()[9];  const Value t23784 = listOf(c[0]); Value X_14522 = element(t23784, 0.0); Value H6_14523 = element(t23784, 1.0); Value T4_14524 = element(t23784, 2.0); Value t_14525 = element(t23784, 3.0); Value i_14526 = c[1]; 
if (truthy(get(q2_14494, NM(996), SITE(15543)))) {
{
double u2_14533 = (ph_14505 + (truthy(i_14526) ? 0.5 : 0.0)); double A4_14534 = (((S37_14504 / num(k_14495)) * num(duty_14506)) / 2.0); const Value t23786 = listOf((moving_14501 ? ({ const Value t23785[] = {Value(u2_14533), duty_14506, Value(A4_14534), Value((num(H6_14523) * (truthy(run9_14502) ? 0.42 : 0.2)))}; call(G.foot2_1204, undefined, t23785, uint32_t(4)); }) : listed({Value((truthy(i_14526) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_14535 = element(t23786, 0.0); Value up7_14536 = element(t23786, 1.0); double kx2_14537 = ({ Value t23787 = add(X_14522, Value((num(fx3_14535) * 0.35))); (num(t23787) - (num(H6_14523) * (0.1 + (less(up7_14536, Value(0.0), 1) ? ((0.55 * num(up7_14536)) / num(H6_14523)) : 0.0)))); }); double ky2_14538 = ({ Value t23789 = add(up7_14536, Value((num(H6_14523) * 0.34))); Jmax(num(t23789), ({ double t23788 = (num(H6_14523) * 0.5); (t23788 + (num(up7_14536) * 0.35)); })); });
(void)({ const Value t23790 = legs_14510; ({ const Value t23791[] = {listed({i_14526, listed({listed({Value((num(X_14522) - 0.02)), add(H6_14523, Value(0.04)), T4_14524}), listed({({ Value t23792 = add(X_14522, Value(((kx2_14537 - num(X_14522)) * 0.45))); add(t23792, Value((num(H6_14523) * 0.07))); }), Value((num(add(H6_14523, Value(ky2_14538))) / 2.0)), Value((num(T4_14524) * 0.6))}), listed({Value(kx2_14537), Value(ky2_14538), Value((num(t_14525) * 1.25))}), listed({add(X_14522, fx3_14535), add(up7_14536, Value(0.03)), t_14525}), listed({({ Value t23793 = add(X_14522, fx3_14535); add(t23793, Value((truthy(get(q2_14494, NM(30), SITE(15544))) ? 0.16 : 0.07))); }), add(up7_14536, Value(0.012)), Value((num(t_14525) * 0.5))})})})}; invoke(t23790, NM(2), SITE(15545), t23791, uint32_t(1)); }); });
return undefined;
}
}
Value u_14527 = add(Value(ph_14505), element(element(G.STEP4_1197, gait_14503), i_14526)); bool hind_14528 = less(i_14526, Value(2.0), 0); double A3_14529 = ({ double t23794 = (((S37_14504 / num(k_14495)) * num(duty_14506)) / 2.0); Jmin(t23794, (num(H6_14523) * (truthy(run9_14502) ? 0.62 : 0.42))); }); const Value t23798 = listOf(((moving_14501 && less(lift6_14508, Value(0.02), 0)) ? ({ const Value t23795[] = {u_14527, duty_14506, Value(A3_14529), Value((num(H6_14523) * (truthy(run9_14502) ? 0.34 : (truthy(get(q2_14494, NM(998), SITE(15546))) ? 0.1 : 0.16))))}; call(G.foot2_1204, undefined, t23795, uint32_t(4)); }) : listed({Value((hind_14528 ? ({ double t23796 = ((-0.05) * num(H6_14523)); (t23796 - (num(lift6_14508) * 0.1)); }) : ({ double t23797 = (0.03 * num(H6_14523)); (t23797 + (num(lift6_14508) * 0.06)); }))), Value(0.0)}))); Value fx2_14530 = element(t23798, 0.0); Value up6_14531 = element(t23798, 1.0); double b_14532 = (num(up6_14531) / num(H6_14523));
if (truthy(get(q2_14494, NM(998), SITE(15547)))) {
{
(void)({ const Value t23799 = legs_14510; ({ const Value t23800[] = {listed({i_14526, listed({listed({X_14522, H6_14523, T4_14524}), listed({({ Value t23802 = ({ Value t23801 = add(X_14522, Value((num(fx2_14530) * 0.5))); add(t23801, Value(((hind_14528 ? 0.03 : (-0.02)) * num(H6_14523)))); }); add(t23802, Value(((b_14532 * (hind_14528 ? 0.1 : 0.5)) * num(H6_14523)))); }), Value(({ double t23803 = (num(H6_14523) * 0.52); (t23803 + (num(up6_14531) * 0.6)); })), Value((num(add(T4_14524, t_14525)) / 2.0))}), listed({add(X_14522, fx2_14530), add(up6_14531, Value((0.1 * num(H6_14523)))), t_14525}), listed({add(add(X_14522, fx2_14530), Value(0.02)), up6_14531, Value((num(t_14525) * 1.12))})})})}; invoke(t23799, NM(2), SITE(15548), t23800, uint32_t(1)); }); });
return undefined;
}
}
if (hind_14528) {
(void)({ const Value t23804 = legs_14510; ({ const Value t23805[] = {listed({i_14526, listed({listed({X_14522, H6_14523, T4_14524}), listed({({ Value t23806 = add(X_14522, Value((num(fx2_14530) * 0.4))); add(t23806, Value((num(H6_14523) * 0.05))); }), Value(({ double t23807 = (num(H6_14523) * 0.7); (t23807 + (num(up6_14531) * 0.3)); })), Value((num(T4_14524) * 0.72))}), listed({Value(({ Value t23808 = add(X_14522, Value((num(fx2_14530) * 0.72))); (num(t23808) - (num(H6_14523) * (0.09 + (0.3 * b_14532)))); })), Value(({ double t23809 = (num(H6_14523) * 0.44); (t23809 + (num(up6_14531) * 0.75)); })), Value((num(t_14525) * 1.5))}), listed({Value(({ Value t23810 = add(X_14522, fx2_14530); (num(t23810) - ((num(H6_14523) * 0.02) * b_14532)); })), add(up6_14531, Value((num(H6_14523) * 0.1))), t_14525}), listed({add(add(X_14522, fx2_14530), Value(0.03)), up6_14531, Value((num(t_14525) * 1.25))})})})}; invoke(t23804, NM(2), SITE(15549), t23805, uint32_t(1)); }); });
} else {
(void)({ const Value t23811 = legs_14510; ({ const Value t23812[] = {listed({i_14526, listed({listed({X_14522, H6_14523, T4_14524}), listed({({ Value t23813 = add(X_14522, Value((num(fx2_14530) * 0.42))); add(t23813, Value(((num(H6_14523) * 0.5) * b_14532))); }), Value(({ double t23814 = (num(H6_14523) * 0.5); (t23814 + (num(up6_14531) * 0.62)); })), Value((num(t_14525) * 1.5))}), listed({Value(({ Value t23815 = add(X_14522, fx2_14530); (num(t23815) - ((num(H6_14523) * 0.16) * b_14532)); })), add(up6_14531, Value((num(H6_14523) * 0.11))), t_14525}), listed({add(add(X_14522, fx2_14530), Value(0.03)), up6_14531, Value((num(t_14525) * 1.25))})})})}; invoke(t23811, NM(2), SITE(15550), t23812, uint32_t(1)); }); });
}
return undefined;
}
// function 41708
Value w1560(const Call& c) { (void)c;     Value a2_15087 = c[0]; Value b_15088 = c[1]; 
return add(a2_15087, b_15088);
}
// bow 44149
Value f1569(Value p_15145, Value a2_15146, Value b_15147) { 
double t_15148 = (4.0 * std::atan(num(get(b_15147, NM(96), SITE(16480))))); double d_15149 = ({ double t25148 = ({ Value t25146 = get(b_15147, NM(7), SITE(16481)); (num(t25146) - num(get(a2_15146, NM(7), SITE(16482)))); }); Jhypot(t25148, ({ Value t25147 = get(b_15147, NM(8), SITE(16483)); (num(t25147) - num(get(a2_15146, NM(8), SITE(16484)))); })); }); double R3_15150 = ((d_15149 / 2.0) / std::sin((t_15148 / 2.0))); double h4_15151 = ((({ double t25151 = ({ Value t25149 = get(b_15147, NM(8), SITE(16485)); (num(t25149) - num(get(a2_15146, NM(8), SITE(16486)))); }); std::atan2(t25151, ({ Value t25150 = get(b_15147, NM(7), SITE(16487)); (num(t25150) - num(get(a2_15146, NM(7), SITE(16488)))); })); }) + (M_PI / 2.0)) - (t_15148 / 2.0)); Value x_15152 = add(get(a2_15146, NM(7), SITE(16489)), Value((R3_15150 * std::cos(h4_15151)))); Value y_15153 = add(get(a2_15146, NM(8), SITE(16490)), Value((R3_15150 * std::sin(h4_15151)))); double s2_15154 = ({ double t25152 = (num(get(a2_15146, NM(8), SITE(16491))) - num(y_15153)); std::atan2(t25152, (num(get(a2_15146, NM(7), SITE(16492))) - num(x_15152))); });
(void)({ const Value t25153 = p_15145; ({ const Value t25154[] = {x_15152, y_15153, Value(std::fabs(R3_15150)), Value(s2_15154), Value((s2_15154 + t_15148)), Value((t_15148 < 0.0))}; invoke(t25153, NM(175), SITE(16493), t25154, uint32_t(6)); }); });
return undefined;
}
// function 44377
Value w1602(const Call& c) { (void)c;   const Value star3_15353 = c.fn->held_()[0]; const Value f3_15393 = c.fn->held_()[1];  Value v_15396 = c[0]; Value k_15397 = c[1]; 
return ({ const Value t25577 = get(star3_15353, NM(557), SITE(16764)); const Value t25578 = element(t25577, (truthy(k_15397) ? TX(102) : TX(103))); ({ Arr* t25579 = array(1); spread(t25579, ({ const Value t25580[] = {v_15396}; call(f3_15393, undefined, t25580, uint32_t(1)); })); const Value t25579r = call(t25578, t25577, t25579->a, uint32_t(t25579->n)); keep(t25579); t25579r; }); });
}
// function 44660
Value w1625(const Call& c) { (void)c;     Value p_15537 = c[0]; 
return element(p_15537, 1.0);
}
// billow 46774
static Sleeper g1703(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_16044 = c[0]; Value h4_16045 = c[1]; Value seed2_16046 = c[2]; Value ph_16047 = c[3]; Value roots_16048 = c[4]; Value t27602 = c[5]; if (t27602.undef()) t27602 = Value(object()); const Value t27603 = t27602; needObject(t27603); Value t27604 = get(t27603, NM(940), SITE(18265)); if (t27604.undef()) t27604 = Value(3.0); Value gen_16049 = t27604; Value t27605 = get(t27603, NM(1130), SITE(18266)); if (t27605.undef()) t27605 = Value(7.0); Value kids2_16050 = t27605; Value t27606 = get(t27603, NM(1131), SITE(18267)); if (t27606.undef()) t27606 = Value(0.01); Value small11_16051 = t27606; Value t27607 = get(t27603, NM(1132), SITE(18268)); if (t27607.undef()) t27607 = Value(1.0); Value warp_16052 = t27607; Value t27608 = get(t27603, NM(188), SITE(18269)); if (t27608.undef()) t27608 = Value(0.06); Value foot8_16053 = t27608; Value t27609 = get(t27603, NM(757), SITE(18270)); if (t27609.undef()) t27609 = null; Value calm2_16054 = t27609; Value t27610 = get(t27603, NM(855), SITE(18271)); if (t27610.undef()) t27610 = Value(1.0); Value soft9_16055 = t27610; 
double n3_16056 = (num(w_16044) * num(h4_16045)); double W8_16057 = (num(w_16044) / num(h4_16045)); Value S37_16058 = ({ const Value t27612 = ({ const Value t27611[] = {Value(n3_16056)}; construct(global(NM(510), SITE(18272)), t27611, uint32_t(1)); }); ({ const Value t27613[] = {Value((-1.0))}; invoke(t27612, NM(161), SITE(18273), t27613, uint32_t(1)); }); }); Value Z6_16059 = ({ const Value t27614[] = {Value(n3_16056)}; construct(global(NM(510), SITE(18274)), t27614, uint32_t(1)); }); Value wx_16060 = ({ const Value t27615[] = {Value(n3_16056)}; construct(global(NM(510), SITE(18275)), t27615, uint32_t(1)); }); Value wy_16061 = ({ const Value t27616[] = {Value(n3_16056)}; construct(global(NM(510), SITE(18276)), t27616, uint32_t(1)); }); Value ox_16062 = ({ const Value t27617[] = {seed2_16046, Value(1.0)}; call(G.hash_224, undefined, t27617, uint32_t(2)); }); Value oy_16063 = ({ Value t27619 = ({ const Value t27618[] = {seed2_16046, Value(2.0)}; call(G.hash_224, undefined, t27618, uint32_t(2)); }); add(t27619, Value((num(ph_16047) * 0.01))); }); Value r_16064 = ({ const Value t27620[] = {seed2_16046, Value(31.0)}; call(G.dice3_1382, undefined, t27620, uint32_t(2)); });
{ double j_16073 = 0.0;
for (; less(Value(j_16073), h4_16045, 0); (j_16073 = (j_16073 + 1.0))) {
{
double y_16074 = (1.0 - ((j_16073 + 0.5) / num(h4_16045)));
{ double i_16075 = 0.0;
for (; less(Value(i_16075), w_16044, 0); (i_16075 = (i_16075 + 1.0))) {
{
double x_16076 = ((i_16075 + 0.5) / num(h4_16045)); Value a2_16077 = ({ const Value t27623[] = {add(Value((x_16076 * 0.8)), ox_16062), add(Value((y_16074 * 0.8)), oy_16063)}; call(G.fb_1376, undefined, t27623, uint32_t(2)); }); Value b_16078 = ({ const Value t27624[] = {add(add(Value((x_16076 * 0.8)), oy_16063), Value(0.37)), add(Value((y_16074 * 0.8)), ox_16062)}; call(G.fb_1376, undefined, t27624, uint32_t(2)); }); Value c2_16079 = ({ const Value t27625[] = {add(Value((x_16076 * 2.6)), oy_16063), add(Value((y_16074 * 2.6)), ox_16062)}; call(G.fb_1376, undefined, t27625, uint32_t(2)); });
(void)({ double t27629 = ({ double t27627 = (j_16073 * num(w_16044)); (t27627 + i_16075); }); ({ const double t27628 = (x_16076 + (num(warp_16052) * ({ double t27626 = (0.05 * num(a2_16077)); (t27626 + (0.012 * num(c2_16079))); }))); put(wx_16060, Value(t27629), Value(t27628)); t27628; }); });
(void)({ double t27633 = ({ double t27631 = (j_16073 * num(w_16044)); (t27631 + i_16075); }); ({ const double t27632 = (y_16074 + (num(warp_16052) * ({ double t27630 = (0.04 * num(b_16078)); (t27630 - (0.01 * num(c2_16079))); }))); put(wy_16061, Value(t27633), Value(t27632)); t27632; }); });
}
} }
(void)(co_await Rest{Value((num(w_16044) * 0.3))});
}
} }
Value level2_16065 = roots_16048; Value all6_16066 = ({ const Value t27634 = roots_16048; invoke(t27634, NM(211), SITE(18277), nullptr, uint32_t(0)); });
{ double g_16080 = 1.0;
for (; less(Value(g_16080), gen_16049, 0); (g_16080 = (g_16080 + 1.0))) {
{
Value next3_16081 = Value(array());
for (Walk t27636(level2_16065); t27636.next();) { const Value t27637 = listOf(t27636.now()); Value x_16082 = element(t27637, 0.0); Value y_16083 = element(t27637, 1.0); Value z_16084 = element(t27637, 2.0); Value R3_16085 = element(t27637, 3.0);
{
Value c2_16086 = (truthy(calm2_16054) ? ({ const Value t27638[] = {x_16082, y_16083}; call(calm2_16054, undefined, t27638, uint32_t(2)); }) : Value(0.0)); double m3_16087 = Jround((num(kids2_16050) * ((g_16080 == 1.0) ? 1.0 : 0.8)));
{ double k_16088 = 0.0;
for (; (k_16088 < m3_16087); (k_16088 = (k_16088 + 1.0))) {
{
Value a2_16089 = ({ Value t27643 = ({ const Value t27640[] = {Value(0.0), Value(G.TAU23_1366)}; call(r_16064, undefined, t27640, uint32_t(2)); }); add(t27643, Value(({ double t27642 = (num(ph_16047) * 0.03); (t27642 * num(({ const Value t27641[] = {Value((-1.0)), Value(1.0)}; call(r_16064, undefined, t27641, uint32_t(2)); }))); }))); }); double q2_16090 = std::sqrt(num(({ const Value t27644[] = {Value(0.05), Value(1.0)}; call(r_16064, undefined, t27644, uint32_t(2)); }))); double up6_16091 = std::sin(num(a2_16089)); double size2_16092 = (num(R3_16085) * num(({ const Value t27645[] = {Value(0.3), Value(0.6)}; call(r_16064, undefined, t27645, uint32_t(2)); }))); double far7_16093 = (0.8 + (0.1 * num(({ const Value t27646[] = {Value((-1.0)), Value(1.0)}; call(r_16064, undefined, t27646, uint32_t(2)); })))); Value keep4_16094 = call(r_16064, undefined, nullptr, uint32_t(0));
if (((((up6_16091 < (-0.2)) && less(keep4_16094, Value(0.6), 0)) || less(keep4_16094, Value((num(c2_16086) * 0.8)), 0)) || less(Value(size2_16092), small11_16051, 0))) {
continue;
}
Value Y_16095 = add(y_16083, Value((((num(R3_16085) * far7_16093) * q2_16090) * up6_16091)));
if (less(Y_16095, Value((num(foot8_16053) - (size2_16092 * 0.4))), 0)) {
continue;
}
(void)({ const Value t27647 = next3_16081; ({ const Value t27648[] = {listed({add(x_16082, Value((((num(R3_16085) * far7_16093) * q2_16090) * std::cos(num(a2_16089))))), Y_16095, add(z_16084, Value(((num(R3_16085) * far7_16093) * std::sqrt((1.0 - ((q2_16090 * q2_16090) * 0.96)))))), Value(size2_16092)})}; invoke(t27647, NM(2), SITE(18278), t27648, uint32_t(1)); }); });
}
} }
}
}
for (Walk t27649(next3_16081); t27649.next();) { Value q2_16096 = t27649.now();
(void)({ const Value t27650 = all6_16066; ({ const Value t27651[] = {q2_16096}; invoke(t27650, NM(2), SITE(18279), t27651, uint32_t(1)); }); });
}
(void)(level2_16065 = next3_16081);
}
} }
double done2_16067 = 0.0;
for (Walk t27652(all6_16066); t27652.next();) { const Value t27653 = listOf(t27652.now()); Value cx_16097 = element(t27653, 0.0); Value cy_16098 = element(t27653, 1.0); Value cz_16099 = element(t27653, 2.0); Value R3_16100 = element(t27653, 3.0);
{
Value m3_16101 = add(add(R3_16100, Value((0.05 * num(warp_16052)))), Value(0.02)); double i0_16102 = Jmax(0.0, std::floor(((num(cx_16097) - num(m3_16101)) * num(h4_16045)))); double i1_16103 = ({ double t27654 = (num(w_16044) - 1.0); Jmin(t27654, std::ceil((num(add(cx_16097, m3_16101)) * num(h4_16045)))); }); double j0_16104 = Jmax(0.0, std::floor((((1.0 - num(cy_16098)) - num(m3_16101)) * num(h4_16045)))); double j1_16105 = ({ double t27655 = (num(h4_16045) - 1.0); Jmin(t27655, std::ceil((num(add(Value((1.0 - num(cy_16098))), m3_16101)) * num(h4_16045)))); }); double R22_16106 = (num(R3_16100) * num(R3_16100)); double lim9_16107 = Jpow(num(add(R3_16100, Value(0.03))), 2.0); double kz_16108 = (num(R3_16100) * 0.24); double ks_16109 = (0.006 + (num(R3_16100) * 0.05));
{ double j_16110 = j0_16104;
for (; (j_16110 <= j1_16105); (j_16110 = (j_16110 + 1.0))) {
{
{ double o_16111 = ((j_16110 * num(w_16044)) + i0_16102); double e_16112 = ((j_16110 * num(w_16044)) + i1_16103);
for (; (o_16111 <= e_16112); (o_16111 = (o_16111 + 1.0))) {
{
double dx_16113 = (num(element(wx_16060, o_16111)) - num(cx_16097)); double dy_16114 = (num(element(wy_16061, o_16111)) - num(cy_16098)); double d2_16115 = ((dx_16113 * dx_16113) + (dy_16114 * dy_16114));
if ((d2_16115 > lim9_16107)) {
continue;
}
double s2_16116 = (num(R3_16100) - std::sqrt(d2_16115));
(void)({ double t27660 = o_16111; ({ const Value t27659 = (less(element(S37_16058, o_16111), Value((s2_16116 - ks_16109)), 0) ? Value(s2_16116) : (less(element(S37_16058, o_16111), Value((s2_16116 + ks_16109)), 1) ? element(S37_16058, o_16111) : ({ const Value t27658[] = {Value(s2_16116), element(S37_16058, o_16111), Value(ks_16109)}; call(G.join_1383, undefined, t27658, uint32_t(3)); }))); put(S37_16058, Value(t27660), t27659); t27659; }); });
if ((d2_16115 < R22_16106)) {
{
Value z_16117 = add(cz_16099, Value(std::sqrt((R22_16106 - d2_16115))));
(void)({ double t27665 = o_16111; ({ const Value t27664 = (({ Value t27663 = element(Z6_16059, o_16111); less(t27663, Value((num(z_16117) - kz_16108)), 0); }) ? z_16117 : (({ Value t27662 = element(Z6_16059, o_16111); less(t27662, add(z_16117, Value(kz_16108)), 1); }) ? element(Z6_16059, o_16111) : ({ const Value t27661[] = {z_16117, element(Z6_16059, o_16111), Value(kz_16108)}; call(G.join_1383, undefined, t27661, uint32_t(3)); }))); put(Z6_16059, Value(t27665), t27664); t27664; }); });
}
}
}
} }
if (((done2_16067 = (done2_16067 + ((i1_16103 - i0_16102) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_16067)});
(void)(done2_16067 = 0.0);
}
}
}
} }
}
}
Value C5_16068 = ({ const Value t27666[] = {Value(n3_16056)}; construct(global(NM(510), SITE(18280)), t27666, uint32_t(1)); }); Value box10_16069 = Value(function(w1704, "box10", 1, {Value(n3_16056), h4_16045, w_16044, S37_16058, Z6_16059}, 0));
Value B0_16070 = (co_await Each{({ const Value t27667[] = {Value(Jmax(3.0, Jround((num(h4_16045) * 0.075))))}; call(box10_16069, undefined, t27667, uint32_t(1)); })}); Value B1_16071 = (co_await Each{({ const Value t27668[] = {Value(Jmax(2.0, Jround((num(h4_16045) * 0.026))))}; call(box10_16069, undefined, t27668, uint32_t(1)); })}); Value B25_16072 = (co_await Each{({ const Value t27669[] = {Value(Jmax(1.0, Jround((num(h4_16045) * 0.009))))}; call(box10_16069, undefined, t27669, uint32_t(1)); })});
{ double o_16136 = 0.0;
for (; (o_16136 < n3_16056); (o_16136 = (o_16136 + 1.0))) {
{
if (!truthy(element(B1_16071, o_16136))) {
(void)({ double t27672 = o_16136; ({ const Value t27671 = element(B0_16070, o_16136); put(B1_16071, Value(t27672), t27671); t27671; }); });
}
if (!truthy(element(B25_16072, o_16136))) {
(void)({ double t27674 = o_16136; ({ const Value t27673 = element(B1_16071, o_16136); put(B25_16072, Value(t27674), t27673); t27673; }); });
}
Value z_16137 = (less(element(S37_16058, o_16136), Value(0.0), 1) ? element(Z6_16059, o_16136) : element(B25_16072, o_16136));
(void)({ double t27680 = o_16136; ({ const Value t27679 = ({ const Value t27675[] = {Value(({ double t27678 = (1.25 * ({ Value t27676 = element(B0_16070, o_16136); (num(t27676) - num(element(B1_16071, o_16136))); })); (t27678 + (1.5 * ({ Value t27677 = element(B1_16071, o_16136); (num(t27677) - num(element(B25_16072, o_16136))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_220, undefined, t27675, uint32_t(3)); }); put(C5_16068, Value(t27680), t27679); t27679; }); });
(void)({ double t27689 = o_16136; ({ const Value t27688 = ({ Value t27687 = ({ Value t27685 = ({ Value t27682 = element(B0_16070, o_16136); add(t27682, Value((0.8 * ({ Value t27681 = element(B1_16071, o_16136); (num(t27681) - num(element(B0_16070, o_16136))); })))); }); add(t27685, Value(({ double t27684 = (num(soft9_16055) * 0.42); (t27684 * ({ Value t27683 = element(B25_16072, o_16136); (num(t27683) - num(element(B1_16071, o_16136))); })); }))); }); add(t27687, Value(({ double t27686 = (num(soft9_16055) * 0.05); (t27686 * (num(z_16137) - num(element(B25_16072, o_16136)))); }))); }); put(Z6_16059, Value(t27689), t27688); t27688; }); });
}
} }
(void)(co_await Rest{Value((num(w_16044) * 4.0))});
co_return made(SHAPE(311), {S37_16058, Z6_16059, C5_16068});
}
Value w1703(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1703(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 52341
Value w1797(const Call& c) { Globals& G = *now_; (void)c;   const double base10_17177 = num(c.fn->held_()[0]); const double mid5_17149 = num(c.fn->held_()[1]); const Value dip2_17148 = c.fn->held_()[2]; const Value sd_17146 = c.fn->held_()[3]; Box* e_17176 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_17136 = c.fn->held_()[5];  Value p_17179 = c[0]; 
return Value(({ Value t29920 = element(p_17179, 1.0); (num(t29920) - (({ double t29919 = (base10_17177 + ((num(element(p_17179, 3.0)) - mid5_17149) * num(dip2_17148))); (t29919 + (0.5 * num(({ const Value t29917[] = {sd_17146, Value(995.0), Value(({ double t29918 = (num(element(p_17179, 3.0)) / 14.0); (t29918 + (num(e_17176->v) * 0.3)); }))}; call(G.noise_225, undefined, t29917, uint32_t(3)); })))); }) * num(m3_17136))); }));
}
// function 52983
Value w1849(const Call& c) { (void)c;     Value v_17583 = c[0]; 
return Value(Jround((num(v_17583) * 24.0)));
}
// to 53156
Value f1877(Value X_17781, Value i_17782, Value M7_17727, Value bare6_17740, Value on13_17769, Value Q2_17726, Box* pen7_17777, Value z_17765, Value PX_17715, Value PY_17716, Value H6_17732, Value c2_17714, Box* any2_17774) { 
if (truthy(({ const Value t30742 = ({ const bool t30739 = (less(i_17782, Value(0.0), 0) || less(i_17782, M7_17727, 1)); t30739 ? Value(t30739) : element(bare6_17740, i_17782); }); truthy(t30742) ? t30742 : ({ const Value t30741 = on13_17769; !truthy(t30741) ? t30741 : Value(!truthy(({ const Value t30740[] = {element(Q2_17726, i_17782), i_17782}; call(on13_17769, undefined, t30740, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_17777->v = Value(false));
return undefined;
}
}
Value Z6_17783 = (equal(Value(kindOf(z_17765)), TX(1754)) ? z_17765 : ({ const Value t30743[] = {i_17782}; call(z_17765, undefined, t30743, uint32_t(1)); })); Value x_17784 = ({ const Value t30744[] = {X_17781, Z6_17783}; call(PX_17715, undefined, t30744, uint32_t(2)); }); Value y_17785 = ({ const Value t30745[] = {({ const Value t30746[] = {X_17781}; call(H6_17732, undefined, t30746, uint32_t(1)); }), Z6_17783}; call(PY_17716, undefined, t30745, uint32_t(2)); });
if (truthy(pen7_17777->v)) { (void)({ const Value t30747 = c2_17714; ({ const Value t30748[] = {x_17784, y_17785}; invoke(t30747, NM(165), SITE(19991), t30748, uint32_t(2)); }); });
 } else { (void)({ const Value t30749 = c2_17714; ({ const Value t30750[] = {x_17784, y_17785}; invoke(t30749, NM(166), SITE(19992), t30750, uint32_t(2)); }); });
 }
(void)(pen7_17777->v = (any2_17774->v = Value(true)));
return undefined;
}
// max12 53207
double f1883(Value k_17815, Value M7_17727, Value Q2_17726) { 
double n3_17816 = 0.0;
{ double i_17817 = 0.0;
for (; less(Value(i_17817), M7_17727, 2); (void)(i_17817 = (i_17817 + 8.0))) {
(void)(n3_17816 = ({ double t30793 = n3_17816; Jmax(t30793, num(element(element(Q2_17726, i_17817), k_17815))); }));
} }
return std::ceil((n3_17816 - 0.02));
}
// glowOver 55866
Value f1993(double sun_19013, double all6_19014, Box* c2_18566, Value box10_18567, Box* right_18601, Box* w_18571, Box* sunX_18608, Box* L3_18623) { Globals& G = *now_; 
Value g_19015 = ({ const Value t33859 = c2_18566->v; ({ const Value t33860[] = {get(box10_18567, NM(7), SITE(21874)), Value(0.0), right_18601->v, Value(0.0)}; invoke(t33859, NM(265), SITE(21875), t33860, uint32_t(4)); }); });
{ double i_19016 = 0.0;
for (; (i_19016 <= 6.0); (i_19016 = (i_19016 + 1.0))) {
{
double u_19017 = (i_19016 / 6.0); double d_19018 = ({ double t33863 = (num(({ Value t33862 = get(box10_18567, NM(7), SITE(21876)); add(t33862, Value((num(w_18571->v) * u_19017))); })) - num(sunX_18608->v)); (t33863 / (num(w_18571->v) * 0.42)); }); double n3_19019 = (std::exp(((-d_19018) * d_19018)) * num(get(L3_18623->v, NM(1324), SITE(21877))));
(void)({ const Value t33864 = g_19015; ({ const Value t33865[] = {Value(u_19017), ({ const Value t33866[] = {({ const Value t33867[] = {({ const Value t33868 = L3_18623->v; ({ const Value t33869[] = {Value(u_19017)}; invoke(t33868, NM(348), SITE(21878), t33869, uint32_t(1)); }); }), get(L3_18623->v, NM(231), SITE(21879)), Value((0.7 * n3_19019))}; call(G.mixc2_1626, undefined, t33867, uint32_t(3)); }), Value(((all6_19014 * num(get(L3_18623->v, NM(616), SITE(21880)))) + (sun_19013 * n3_19019)))}; call(G.css2_1625, undefined, t33866, uint32_t(2)); })}; invoke(t33864, NM(43), SITE(21881), t33865, uint32_t(2)); }); });
}
} }
return g_19015;
}
// function 56327
Value w2032(const Call& c) { (void)c;     Value a2_19318 = c[0]; Value q2_19319 = c[1]; 
return Value(Jmax(num(a2_19318), num(lengthOf(get(q2_19319, NM(199), SITE(22312)), SITE(22313)))));
}
// dim22 57429
Value f2103(Value q2_19889, Box* L3_18623) { Globals& G = *now_; 
return ({ const Value t36376 = L3_18623->v; ({ const Value t36377[] = {({ const Value t36378[] = {q2_19889}; call(G.hex3_1624, undefined, t36378, uint32_t(1)); })}; invoke(t36376, NM(267), SITE(23331), t36377, uint32_t(1)); }); });
}
// dust2 57447
Value f2106(Value X_19920, Value H6_19921, Value z_19922, Value dir_19923, Value n3_19924, Value long5_19925, Value tall2_19926, Value a0_19927, Value fast_19928, Box* f3_18587, Box* dz_18579, Box* time_18581, Box* c2_18566, Box* PX_18602, Box* PY_18603, Box* tone3_18665, Box* L3_18623, Box* here3_18594, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596, Box* ground5_18658, Box* airy2_18663, Value st4_18569) { Globals& G = *now_; if (missing(fast_19928)) fast_19928 = Value(5.0); 
double m3_19929 = (num(f3_18587->v) / num(add(z_19922, dz_18579->v)));
{ double j_19930 = 0.0;
for (; less(Value(j_19930), n3_19924, 0); (j_19930 = (j_19930 + 1.0))) {
{
double go4_19931 = ({ double t36432 = ((num(time_18581->v) * num(fast_19928)) / num(long5_19925)); (t36432 + (j_19930 / num(n3_19924))); }); Value a2_19932 = ({ Value t36435 = ({ const Value t36433[] = {Value(go4_19931)}; call(G.frac__1751, undefined, t36433, uint32_t(1)); }); add(t36435, Value((((num(({ const Value t36434[] = {Value(j_19930), Value(78.0), Value(std::floor(go4_19931))}; call(G.hash_224, undefined, t36434, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_19924)))); });
if ((less(a2_19932, Value(0.0), 0) || less(a2_19932, Value(1.0), 1))) {
continue;
}
double X13_19933 = (num(X_19920) - ((num(dir_19923) * num(a2_19932)) * num(long5_19925)));
double r_19934 = (({ double t36437 = Jmin(0.9, (0.12 + (num(tall2_19926) * 0.5))); (t36437 + ({ double t36436 = (num(tall2_19926) * 0.7); (t36436 * Jpow(num(a2_19932), 0.7)); })); }) * m3_19929);
for (Walk t36438(listed({Value(0.0), Value(1.0), Value(2.0)})); t36438.next();) { Value e_19935 = t36438.now();
(void)({ Value t36449 = c2_18566->v; double t36450 = ({ Value t36439 = f2216(Value(X13_19933), z_19922, carX_18597, s2_18589, f3_18587, dz_18579); (num(t36439) - (((((num(dir_19923) * num(e_19935)) * num(long5_19925)) / num(n3_19924)) / 3.0) * m3_19929)); }); double t36451 = ({ double t36443 = f2217(({ const Value t36440[] = {Value(X13_19933)}; call(H6_19921, undefined, t36440, uint32_t(1)); }), z_19922, yh_18599, H0_18596, f3_18587, dz_18579); (t36443 - Jmax((r_19934 * 0.72), ((0.35 + ({ double t36442 = (num(a2_19932) * num(tall2_19926)); (t36442 * (0.55 + (0.5 * num(({ const Value t36441[] = {Value(j_19930), e_19935, Value(77.0)}; call(G.hash_224, undefined, t36441, uint32_t(3)); }))))); })) * m3_19929))); }); double t36452 = (r_19934 * (1.0 - (0.14 * num(e_19935)))); Value t36453 = ({ const Value t36444[] = {f2236(z_19922, undefined, ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), ({ const Value t36445[] = {get(L3_18623->v, NM(274), SITE(23357)), G.WARM8_1698, Value(0.15)}; call(G.mixc2_1626, undefined, t36445, uint32_t(3)); }), Value(0.55)}; call(G.mixc2_1626, undefined, t36444, uint32_t(3)); }); double t36454 = ({ double t36448 = ({ double t36447 = ({ double t36446 = (num(a0_19927) * 0.85); (t36446 * (1.0 - num(a2_19932))); }); (t36447 * Jmin(1.0, (num(a2_19932) * 14.0))); }); (t36448 * (1.0 - num(get(here3_18594->v, NM(488), SITE(23358))))); }); f66(t36449, Value(t36450), Value(t36451), t36452, t36453, Value(t36454), add(Value(j_19930), e_19935)); });
}
}
} }
return undefined;
}
Value w2106(const Call& c) { (void)c; Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_18569 = c.fn->held_()[15]; return Value(f2106(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_18587, dz_18579, time_18581, c2_18566, PX_18602, PY_18603, tone3_18665, L3_18623, here3_18594, carX_18597, s2_18589, yh_18599, H0_18596, ground5_18658, airy2_18663, st4_18569)); }
// side7 58657
Value f2203(Value X_20539, double e_20540, Box* c2_18566, Value box10_18567, Box* right_18601, double y_20537, Box* PX_18602, Value zt_20535, Box* PY_18603, Value world_18568, double zl_20536, Box* bot_18600, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { 
(void)({ const Value t38444 = c2_18566->v; ({ const Value t38445[] = {((e_20540 < 0.0) ? Value((num(get(box10_18567, NM(7), SITE(24537))) - 9.0)) : add(right_18601->v, Value(9.0))), Value(y_20537)}; invoke(t38444, NM(166), SITE(24538), t38445, uint32_t(2)); }); });
(void)({ const Value t38446 = c2_18566->v; ({ const Value t38447[] = {f2216(X_20539, zt_20535, carX_18597, s2_18589, f3_18587, dz_18579), Value(y_20537)}; invoke(t38446, NM(165), SITE(24539), t38447, uint32_t(2)); }); });
(void)({ const Value t38448 = c2_18566->v; ({ const Value t38449[] = {f2216(X_20539, zt_20535, carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(({ const Value t38450 = world_18568; ({ const Value t38451[] = {X_20539}; invoke(t38450, NM(40), SITE(24540), t38451, uint32_t(1)); }); }), zt_20535, yh_18599, H0_18596, f3_18587, dz_18579))}; invoke(t38448, NM(165), SITE(24541), t38449, uint32_t(2)); }); });
(void)({ const Value t38452 = c2_18566->v; ({ const Value t38453[] = {f2216(X_20539, Value(zl_20536), carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(({ const Value t38454 = world_18568; ({ const Value t38455[] = {X_20539}; invoke(t38454, NM(40), SITE(24542), t38455, uint32_t(1)); }); }), Value(zl_20536), yh_18599, H0_18596, f3_18587, dz_18579))}; invoke(t38452, NM(165), SITE(24543), t38453, uint32_t(2)); }); });
(void)({ const Value t38456 = c2_18566->v; ({ const Value t38457[] = {f2216(X_20539, Value(zl_20536), carX_18597, s2_18589, f3_18587, dz_18579), add(bot_18600->v, Value(9.0))}; invoke(t38456, NM(165), SITE(24544), t38457, uint32_t(2)); }); });
(void)({ const Value t38458 = c2_18566->v; ({ const Value t38459[] = {((e_20540 < 0.0) ? Value((num(get(box10_18567, NM(7), SITE(24545))) - 9.0)) : add(right_18601->v, Value(9.0))), add(bot_18600->v, Value(9.0))}; invoke(t38458, NM(165), SITE(24546), t38459, uint32_t(2)); }); });
(void)({ const Value t38460 = c2_18566->v; invoke(t38460, NM(164), SITE(24547), nullptr, uint32_t(0)); });
return undefined;
}
// rope3 58866
Value f2208(Value u_20651, double W8_20652, Value col_20653, double al_20654, Box* c2_18566, double n3_20649, Value xa_20645, Value xb_20646, Box* PX_18602, double z_20514, Box* PY_18603, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Value world_18568, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
(void)({ const Value t38465 = c2_18566->v; invoke(t38465, NM(159), SITE(24551), nullptr, uint32_t(0)); });
{ double i_20655 = 0.0;
for (; (i_20655 <= n3_20649); (i_20655 = (i_20655 + 1.0))) {
{
Value X_20656 = add(xa_20645, Value((({ double t38467 = (num(xb_20646) - num(xa_20645)); (t38467 * i_20655); }) / n3_20649)));
(void)({ const Value t38468 = c2_18566->v; const Value t38469 = element(t38468, (truthy(i_20655) ? TX(102) : TX(103))); ({ const Value t38470[] = {f2216(X_20656, Value(z_20514), carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(add(Value(f2207(X_20656, world_18568)), u_20651), Value(z_20514), yh_18599, H0_18596, f3_18587, dz_18579))}; call(t38469, t38468, t38470, uint32_t(2)); }); });
}
} }
(void)({ Value t38473 = c2_18566->v; ({ const Value t38472 = ({ const Value t38471[] = {col_20653, Value(al_20654)}; call(G.css2_1625, undefined, t38471, uint32_t(2)); }); set(t38473, NM(158), t38472, SITE(24552)); t38472; }); });
(void)({ const double t38474 = W8_20652; set(c2_18566->v, NM(162), Value(t38474), SITE(24553)); t38474; });
(void)({ const Value t38475 = c2_18566->v; invoke(t38475, NM(163), SITE(24554), nullptr, uint32_t(0)); });
return undefined;
}
// seaRaw 55068
bool f2253(Value X_20784, Value world_18568, Box* RG_18580) { 
const Value t38605 = listOf(({ const Value t38603 = world_18568; ({ const Value t38604[] = {X_20784}; invoke(t38603, NM(400), SITE(24607), t38604, uint32_t(1)); }); })); Value a2_20785 = element(t38605, 0.0); Value b_20786 = element(t38605, 1.0); Value t_20787 = element(t38605, 2.0);
return !!truthy(({ const Value t38608 = ({ const Value t38606 = get(element(RG_18580->v, a2_20785), NM(459), SITE(24608)); !truthy(t38606) ? t38606 : Value(less(t_20787, Value(0.985), 0)); }); truthy(t38608) ? t38608 : ({ const Value t38607 = get(element(RG_18580->v, b_20786), NM(459), SITE(24609)); !truthy(t38607) ? t38607 : Value(less(t_20787, Value(0.015), 1)); }); }));
}
// edge5 57571
Value f2299(Value z_21027, Value up6_21028, double M7_18702, Box* PX_18602, Box* X02_18700, double dX_18699, Box* PY_18603, Value P14_18703, Box* c2_18566, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { if (missing(up6_21028)) up6_21028 = Value(0.0); 
{ double i_21029 = 0.0;
for (; (i_21029 <= M7_18702); (i_21029 = (i_21029 + 1.0))) {
{
Value q2_21030 = f2298(i_21029, z_21027); Value x_21031 = f2216(add(X02_18700->v, Value((i_21029 * dX_18699))), q2_21030, carX_18597, s2_18589, f3_18587, dz_18579); double y_21032 = f2217(add(element(P14_18703, i_21029), up6_21028), q2_21030, yh_18599, H0_18596, f3_18587, dz_18579);
if (truthy(i_21029)) { (void)({ const Value t38884 = c2_18566->v; ({ const Value t38885[] = {x_21031, Value(y_21032)}; invoke(t38884, NM(165), SITE(24793), t38885, uint32_t(2)); }); });
 } else { (void)({ const Value t38886 = c2_18566->v; ({ const Value t38887[] = {x_21031, Value(y_21032)}; invoke(t38886, NM(166), SITE(24794), t38887, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2299(const Call& c) { (void)c; const double M7_18702 = num(c.fn->held_()[0]); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_18699 = num(c.fn->held_()[3]); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_18703 = c.fn->held_()[5]; Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2299(c[0], c[1], M7_18702, PX_18602, X02_18700, dX_18699, PY_18603, P14_18703, c2_18566, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)); }
// line8 59079
Value f2339(Value l_21238, Value c2_21219, Value x_21223, double a2_21228, Value b_21229, Value w_21225, double base10_21244, Box* lo_21239, double span7_21243, Value h4_21226, Value air_21241) { 
return ({ const Value t39317 = l_21238; ({ const Value t39318[] = {Value(function(w2340, "", 2, {c2_21219, x_21223, Value(a2_21228), b_21229, w_21225, Value(base10_21244), Value(reinterpret_cast<uint64_t>(lo_21239), 0), Value(span7_21243), h4_21226, air_21241}, 2))}; invoke(t39317, NM(21), SITE(25163), t39318, uint32_t(1)); }); });
}
// path4 62520
Value f2419(double up6_21738, Box* pen__21734, Value N8_21703, Value i0_21702, Value dx_21705, Value c2_21710, Value x02_21704, Value SP_21706, Value Y_21707, double m3_21732, Value K_21699) { 
(void)(pen__21734->v = Value(false));
{ double i_21739 = 0.0;
for (; less(Value(i_21739), N8_21703, 0); (i_21739 = (i_21739 + 1.0))) {
{
if (!f2417((num(add(i0_21702, Value(i_21739))) * num(dx_21705)), K_21699)) {
{
(void)(pen__21734->v = Value(false));
continue;
}
}
(void)({ const Value t40232 = c2_21710; const Value t40233 = element(t40232, (truthy(pen__21734->v) ? TX(102) : TX(103))); ({ const Value t40234[] = {add(x02_21704, Value((i_21739 * num(SP_21706)))), Value((num(element(Y_21707, i_21739)) - (up6_21738 * m3_21732)))}; call(t40233, t40232, t40234, uint32_t(2)); }); });
(void)(pen__21734->v = Value(true));
}
} }
return undefined;
}
// free4 64433
bool f2503(double X_22349, Value w_22350, Value z_22351, Value great__22344, Value K_22338) { 
return (!truthy(({ const Value t41422 = great__22344; ({ const Value t41423[] = {Value(function(w2504, "", 1, {z_22351, Value(X_22349), w_22350}, 2))}; invoke(t41422, NM(55), SITE(26484), t41423, uint32_t(1)); }); })) && !truthy(({ const Value t41424 = get(K_22338, NM(197), SITE(26485)); ({ const Value t41425[] = {Value(function(w2505, "", 1, {z_22351, Value(X_22349), w_22350}, 2))}; invoke(t41424, NM(55), SITE(26486), t41425, uint32_t(1)); }); })));
}
// function 64449
Value w2509(const Call& c) { Globals& G = *now_; (void)c;   const Value x_22370 = c.fn->held_()[0]; const Value y_22371 = c.fn->held_()[1]; const double m3_22361 = num(c.fn->held_()[2]); const Value z_22354 = c.fn->held_()[3]; const Value r_22366 = c.fn->held_()[4];  Value K2_22379 = c[0]; 
return f126(K2_22379, made(SHAPE(33), {x_22370, y_22371, Value(m3_22361), ({ const Value t41450[] = {K2_22379, z_22354}; call(G.near23_1820, undefined, t41450, uint32_t(2)); }), ({ const Value t41451 = K2_22379; ({ const Value t41452[] = {({ const Value t41453 = K2_22379; ({ const Value t41454[] = {get(K2_22379, NM(48), SITE(26501)), get(get(K2_22379, NM(171), SITE(26502)), NM(274), SITE(26503)), ({ const Value t41455 = K2_22379; ({ const Value t41456[] = {z_22354}; invoke(t41455, NM(292), SITE(26504), t41456, uint32_t(1)); }); })}; invoke(t41453, NM(234), SITE(26505), t41454, uint32_t(3)); }); }), Value(0.6)}; invoke(t41451, NM(233), SITE(26506), t41452, uint32_t(2)); }); }), r_22366}), undefined);
}
// g 69283
double f2587(Value X_22875, Value K_22851) { 
return ({ Value t42694 = ({ const Value t42690 = get(K_22851, NM(119), SITE(27267)); ({ const Value t42691[] = {X_22875}; invoke(t42690, NM(40), SITE(27268), t42691, uint32_t(1)); }); }); (num(t42694) - num(({ const Value t42692 = get(K_22851, NM(119), SITE(27269)); ({ const Value t42693[] = {get(K_22851, NM(77), SITE(27270))}; invoke(t42692, NM(40), SITE(27271), t42693, uint32_t(1)); }); }))); });
}
// function 69285
Value w2588(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22859 = num(c.fn->held_()[0]); const double b_22860 = num(c.fn->held_()[1]);  Value u_22876 = c[0]; 
return ({ const Value t42695[] = {Value(a2_22859), Value(b_22860), u_22876}; call(G.mix3_221, undefined, t42695, uint32_t(3)); });
}
// at14 71794
Value f2650(double a2_23308, double b_23309, Value k_23310, Value x02_23253, Value SP_23255, Value Y_23256, Value K_23248, Value n3_23249, Value i0_23251) { Globals& G = *now_; 
return (less(k_23310, Value(0.0), 1) ? listed({add(x02_23253, Value((num(({ const Value t43703[] = {Value(a2_23308), Value(b_23309), k_23310}; call(G.mix3_221, undefined, t43703, uint32_t(3)); })) * num(SP_23255)))), ({ const Value t43704[] = {element(Y_23256, a2_23308), element(Y_23256, b_23309), k_23310}; call(G.mix3_221, undefined, t43704, uint32_t(3)); }), ({ const Value t43705[] = {Value(f2648(a2_23308, K_23248, n3_23249, i0_23251)), Value(f2648(b_23309, K_23248, n3_23249, i0_23251)), k_23310}; call(G.mix3_221, undefined, t43705, uint32_t(3)); })}) : listed({add(x02_23253, Value((a2_23308 * num(SP_23255)))), element(Y_23256, a2_23308), Value(f2648(a2_23308, K_23248, n3_23249, i0_23251))}));
}
// function 73446
Value w2738(const Call& c) { (void)c;   const Value tall2_23994 = c.fn->held_()[0];  Value q2_24016 = c[0]; 
return Value(({ Value t45082 = element(q2_24016, 2.0); less(t45082, Value((num(element(tall2_23994, 0.0)) * 0.5)), 1); }));
}
// ok2 75236
Value f2779(double X_24393, Value K_24377) { Globals& G = *now_; 
return ({ const Value t45935 = ({ const Value t45932[] = {K_24377, Value(X_24393)}; call(G.homeAt_308, undefined, t45932, uint32_t(2)); }); !truthy(t45935) ? t45935 : ({ const Value t45933 = K_24377; ({ const Value t45934[] = {Value(X_24393), Value(14.0)}; invoke(t45933, NM(305), SITE(29206), t45934, uint32_t(2)); }); }); });
}
// r 75847
Value f2813(Value n3_24720, Value world_24694, Box* i_24716) { Globals& G = *now_; 
return ({ const Value t46595[] = {get(world_24694, NM(106), SITE(29560)), add(Value(2400.0), n3_24720), i_24716->v}; call(G.hash_224, undefined, t46595, uint32_t(3)); });
}
Value w2813(const Call& c) { (void)c; const Value world_24694 = c.fn->held_()[0]; Box* i_24716 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2813(c[0], world_24694, i_24716)); }
// r 85942
Value f2987(double n3_26380, double i_26364) { Globals& G = *now_; 
return ({ const Value t50200[] = {Value(i_26364), Value(n3_26380), Value(91.0)}; call(G.hash_224, undefined, t50200, uint32_t(3)); });
}
// stop2 87226
Value f3002(Value k_26527, Value dir_26528, Value free4_26529, Value shut3_26491, Value q2_26494, Box* S37_26495, Value under12_26502) { 
return ({ const Value t50762 = shut3_26491; ({ const Value t50763[] = {made(SHAPE(459), {({ Value t50764 = element(get(q2_26494, NM(1582), SITE(31898)), k_26527); add(t50764, Value((num(dir_26528) * 1.2))); }), Value(0.0), Value(less(dir_26528, Value(0.0), 1)), Value(less(dir_26528, Value(0.0), 0)), free4_26529, made(SHAPE(104), {Value(function(w3003, "has", 1, {free4_26529, Value(reinterpret_cast<uint64_t>(S37_26495), 0), k_26527, under12_26502}, 2))})})}; invoke(t50762, NM(2), SITE(31899), t50763, uint32_t(1)); }); });
}
// function 87321
Value w3013(const Call& c) { (void)c;   Box* S37_26495 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_26579 = c[0]; Value __26580 = c[1]; Value k_26581 = c[2]; 
return add(a2_26579, Value((f3011(k_26581, S37_26495) ? 1.0 : 0.0)));
}
// fig 88788
Value w3030(const Call& c) { (void)c;   const Value K_26680 = c.fn->held_()[0]; const double z_26685 = num(c.fn->held_()[1]); const Value Q2_26681 = c.fn->held_()[2]; const Value i_26687 = c.fn->held_()[3];  Value k_26704 = c[0]; Value x_26705 = c[1]; Value y_26706 = c[2]; Value t50958 = c[3]; if (t50958.undef()) t50958 = Value(object()); Value o_26707 = t50958; 
return f3068(K_26680, null, Value(z_26685), ({ Obj* t50959 = object(4); copyInto(t50959, f3065(Value(f3026(k_26704, Q2_26681, i_26687)))); copyInto(t50959, o_26707); t50959->put(NM(49), Value(Jmod(f3026(k_26704, Q2_26681, i_26687), 97.0))); t50959->put(NM(53), listed({x_26705, y_26706})); Value{t50959}; }), MISSING);
}
// tube5 89085
Value f3060(Value K_26935, Value Q2_26936, double z_26937, double H6_26938, Value o_26939) { Globals& G = *now_; if (missing(o_26939)) o_26939 = Value(object()); 
if (truthy(get(K_26935, NM(1592), SITE(32370)))) {
{
(void)({ const Value t51441 = K_26935; ({ const Value t51442[] = {TX(2114), made(SHAPE(468), {Value(z_26937), Value(H6_26938), ({ const Value t51443 = get(o_26939, NM(208), SITE(32371)); truthy(t51443) ? t51443 : Value(2.0); })})}; invoke(t51441, NM(1592), SITE(32372), t51442, uint32_t(2)); }); });
return undefined;
}
}
const Value t51444 = K_26935; needObject(t51444); Value c2_26940 = get(t51444, NM(128), SITE(32373)); Value f3_26941 = get(t51444, NM(181), SITE(32374)); Value dz_26942 = get(t51444, NM(285), SITE(32375)); Value time_26943 = get(t51444, NM(123), SITE(32376)); const Value t51446 = listOf(({ const Value t51445[] = {K_26935, Value(z_26937), Value(30.0)}; call(G.span3_2737, undefined, t51445, uint32_t(3)); })); Value x02_26944 = element(t51446, 0.0); Value x12_26945 = element(t51446, 1.0); double a2_26946 = Jmax(num(x02_26944), num(({ const Value t51447 = Q2_26936; ({ const Value t51448[] = {Value(z_26937)}; invoke(t51447, NM(95), SITE(32377), t51448, uint32_t(1)); }); }))); double b_26947 = Jmin(num(x12_26945), num(({ const Value t51449 = Q2_26936; ({ const Value t51450[] = {Value(z_26937)}; invoke(t51449, NM(96), SITE(32378), t51450, uint32_t(1)); }); })));
if ((b_26947 <= a2_26946)) {
return undefined;
}
double m3_26948 = (num(f3_26941) / num(add(Value(z_26937), dz_26942))); double G16_26949 = 46.0; Value st4_26952 = ({ const Value t51451 = K_26935; ({ const Value t51452[] = {({ const Value t51453 = get(K_26935, NM(171), SITE(32379)); ({ const Value t51454[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t51453, NM(267), SITE(32380), t51454, uint32_t(1)); }); }), get(get(K_26935, NM(171), SITE(32381)), NM(78), SITE(32382)), Value(0.15)}; invoke(t51451, NM(234), SITE(32383), t51452, uint32_t(3)); }); });
(void)({ const Value t51455 = c2_26940; invoke(t51455, NM(159), SITE(32384), nullptr, uint32_t(0)); });
{ double X_26959 = (std::ceil((a2_26946 / G16_26949)) * G16_26949);
for (; (X_26959 < b_26947); (void)(X_26959 = (X_26959 + G16_26949))) {
{
Value x_26960 = ({ const Value t51457 = K_26935; ({ const Value t51458[] = {Value(X_26959), Value(z_26937)}; invoke(t51457, NM(296), SITE(32385), t51458, uint32_t(2)); }); }); Value Y_26961 = ({ const Value t51459 = K_26935; ({ const Value t51460[] = {({ const Value t51461 = Q2_26936; ({ const Value t51462[] = {Value(X_26959)}; invoke(t51461, NM(364), SITE(32386), t51462, uint32_t(1)); }); }), Value(z_26937)}; invoke(t51459, NM(297), SITE(32387), t51460, uint32_t(2)); }); });
(void)({ const Value t51463 = c2_26940; ({ const Value t51464[] = {x_26960, f3061(X_26959, (-0.4), K_26935, Q2_26936, H6_26938, z_26937)}; invoke(t51463, NM(166), SITE(32388), t51464, uint32_t(2)); }); });
(void)({ const Value t51465 = c2_26940; ({ const Value t51466[] = {x_26960, Y_26961}; invoke(t51465, NM(165), SITE(32389), t51466, uint32_t(2)); }); });
(void)({ const Value t51467 = c2_26940; ({ const Value t51468[] = {Value((num(x_26960) - (4.0 * m3_26948))), f3061(X_26959, (-0.4), K_26935, Q2_26936, H6_26938, z_26937)}; invoke(t51467, NM(166), SITE(32390), t51468, uint32_t(2)); }); });
(void)({ const Value t51469 = c2_26940; ({ const Value t51470[] = {x_26960, f3061(X_26959, (-4.0), K_26935, Q2_26936, H6_26938, z_26937)}; invoke(t51469, NM(165), SITE(32391), t51470, uint32_t(2)); }); });
(void)({ const Value t51471 = c2_26940; ({ const Value t51472[] = {add(x_26960, Value((4.0 * m3_26948))), f3061(X_26959, (-0.4), K_26935, Q2_26936, H6_26938, z_26937)}; invoke(t51471, NM(165), SITE(32392), t51472, uint32_t(2)); }); });
}
} }
(void)({ const Value t51475 = ({ const Value t51473 = K_26935; ({ const Value t51474[] = {st4_26952}; invoke(t51473, NM(233), SITE(32393), t51474, uint32_t(1)); }); }); set(c2_26940, NM(158), t51475, SITE(32394)); t51475; });
(void)({ const double t51476 = Jmax(1.0, (0.9 * m3_26948)); set(c2_26940, NM(162), Value(t51476), SITE(32395)); t51476; });
(void)({ const Value t51477 = c2_26940; invoke(t51477, NM(163), SITE(32396), nullptr, uint32_t(0)); });
(void)f3062(1.7, (4.4 * m3_26948), ({ const Value t51478 = K_26935; ({ const Value t51479[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_26935, NM(171), SITE(32397)), NM(203), SITE(32398))))))}; invoke(t51478, NM(233), SITE(32399), t51479, uint32_t(2)); }); }), c2_26940, K_26935, a2_26946, z_26937, G16_26949, b_26947, Q2_26936, H6_26938);
for (Walk t51480(({ const Value t51482[] = {Q2_26936, Value(z_26937), time_26943, ({ const Value t51483 = get(o_26939, NM(208), SITE(32402)); truthy(t51483) ? t51483 : Value(2.0); })}; call(G.tubesAt_2741, undefined, t51482, uint32_t(4)); })); t51480.next();) { const Value t51481 = t51480.now(); needObject(t51481); Value X_26962 = get(t51481, NM(83), SITE(32400)); Value d_26963 = get(t51481, NM(217), SITE(32401));
{
{ double e_26964 = 0.0;
for (; (e_26964 < 5.0); (e_26964 = (e_26964 + 1.0))) {
{
double xa_26965 = ((num(X_26962) - ((num(d_26963) * e_26964) * 13.4)) - 6.4); double xb_26966 = (xa_26965 + 12.8);
if (((xb_26966 < a2_26946) || (xa_26965 > b_26947))) {
continue;
}
Value p_26967 = ({ const Value t51485 = K_26935; ({ const Value t51486[] = {Value(Jmax(a2_26946, xa_26965)), Value(z_26937)}; invoke(t51485, NM(296), SITE(32403), t51486, uint32_t(2)); }); }); Value q2_26968 = ({ const Value t51487 = K_26935; ({ const Value t51488[] = {Value(Jmin(b_26947, xb_26966)), Value(z_26937)}; invoke(t51487, NM(296), SITE(32404), t51488, uint32_t(2)); }); }); Value Y_26969 = f3061(xa_26965, 0.2, K_26935, Q2_26936, H6_26938, z_26937);
(void)({ const Value t51495 = ({ const Value t51489 = K_26935; ({ const Value t51490[] = {({ const Value t51491 = K_26935; ({ const Value t51492[] = {({ const Value t51493 = get(K_26935, NM(171), SITE(32405)); ({ const Value t51494[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t51493, NM(267), SITE(32406), t51494, uint32_t(1)); }); }), G.WHITE18_2734, Value(0.2)}; invoke(t51491, NM(234), SITE(32407), t51492, uint32_t(3)); }); })}; invoke(t51489, NM(233), SITE(32408), t51490, uint32_t(1)); }); }); set(c2_26940, NM(25), t51495, SITE(32409)); t51495; });
(void)({ const Value t51496 = c2_26940; ({ const Value t51497[] = {p_26967, Value((num(Y_26969) - (3.0 * m3_26948))), Value((num(q2_26968) - num(p_26967))), Value((3.0 * m3_26948))}; invoke(t51496, NM(44), SITE(32410), t51497, uint32_t(4)); }); });
(void)({ const Value t51500 = ({ const Value t51498 = K_26935; ({ const Value t51499[] = {G.WARM18_2680, Value(0.95)}; invoke(t51498, NM(233), SITE(32411), t51499, uint32_t(2)); }); }); set(c2_26940, NM(25), t51500, SITE(32412)); t51500; });
(void)({ const Value t51501 = c2_26940; ({ const Value t51502[] = {add(p_26967, Value(1.0)), Value((num(Y_26969) - (2.3 * m3_26948))), Value(((num(q2_26968) - num(p_26967)) - 2.0)), Value((1.1 * m3_26948))}; invoke(t51501, NM(44), SITE(32413), t51502, uint32_t(4)); }); });
}
} }
}
}
(void)f3062(3.9, 0.9, ({ const Value t51503 = K_26935; ({ const Value t51504[] = {({ const Value t51505 = K_26935; ({ const Value t51506[] = {st4_26952, G.WHITE18_2734, Value(0.3)}; invoke(t51505, NM(234), SITE(32414), t51506, uint32_t(3)); }); }), Value(0.8)}; invoke(t51503, NM(233), SITE(32415), t51504, uint32_t(2)); }); }), c2_26940, K_26935, a2_26946, z_26937, G16_26949, b_26947, Q2_26936, H6_26938);
(void)f3062((-0.3), Jmax(1.0, (0.8 * m3_26948)), ({ const Value t51507 = K_26935; ({ const Value t51508[] = {st4_26952}; invoke(t51507, NM(233), SITE(32416), t51508, uint32_t(1)); }); }), c2_26940, K_26935, a2_26946, z_26937, G16_26949, b_26947, Q2_26936, H6_26938);
return undefined;
}
// look3 89170
Value f3065(Value id_27003) { Globals& G = *now_; 
bool she_27006 = less(f3066(1.0, id_27003), Value(0.5), 0); bool kid3_27007 = less(f3066(2.0, id_27003), Value(0.12), 0); Value o_27008 = made(SHAPE(470), {f3067(G.CLOTH4_2753, 3.0, id_27003), f3067(G.LEGS5_2754, 4.0, id_27003), f3067(G.HAIR3_2755, 5.0, id_27003), f3067(G.SKIN5_2756, 6.0, id_27003), (less(f3066(7.0, id_27003), Value(0.4), 0) ? TX(66) : TX(2116)), Value((kid3_27007 ? (0.58 + (0.2 * num(f3066(8.0, id_27003)))) : ((she_27006 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3066(8.0, id_27003)))))))});
if (she_27006) {
{
(void)({ const double t51610 = 1.0; put(o_27008, (less(f3066(9.0, id_27003), Value(0.4), 0) ? TX(67) : (less(f3066(9.0, id_27003), Value(0.7), 0) ? TX(160) : TX(69))), Value(t51610)); t51610; });
if (less(f3066(10.0, id_27003), Value(0.3), 0)) {
{
(void)({ const double t51611 = (0.6 + (0.4 * num(f3066(11.0, id_27003)))); set(o_27008, NM(138), Value(t51611), SITE(32481)); t51611; });
(void)({ const Value t51612 = f3067(G.CLOTH4_2753, 12.0, id_27003); set(o_27008, NM(131), t51612, SITE(32482)); t51612; });
}
}
}
} else {
if ((less(f3066(9.0, id_27003), Value(0.2), 0) && !kid3_27007)) {
(void)({ const double t51613 = 1.0; set(o_27008, NM(139), Value(t51613), SITE(32483)); t51613; });
}
}
if (less(f3066(13.0, id_27003), Value(0.16), 0)) {
{
(void)({ const double t51614 = (less(f3066(14.0, id_27003), Value(0.5), 0) ? 1.0 : 2.0); set(o_27008, NM(143), Value(t51614), SITE(32484)); t51614; });
(void)({ const Value t51615 = f3067(G.CLOTH4_2753, 15.0, id_27003); set(o_27008, NM(144), t51615, SITE(32485)); t51615; });
}
}
if (less(f3066(16.0, id_27003), Value(0.24), 0)) {
(void)({ const double t51616 = 1.0; set(o_27008, NM(145), Value(t51616), SITE(32486)); t51616; });
}
if (less(f3066(17.0, id_27003), Value(0.16), 0)) {
(void)({ const Value t51617 = f3067(G.CLOTH4_2753, 18.0, id_27003); set(o_27008, NM(147), t51617, SITE(32487)); t51617; });
}
return o_27008;
}
// cells3 89363
Value f3084(Value z_27125, Value G16_27126, Value f__27127, Value K_27103, Value Q2_27104) { Globals& G = *now_; 
const Value t51931 = listOf(({ const Value t51930[] = {K_27103, z_27125, G16_27126}; call(G.span3_2737, undefined, t51930, uint32_t(3)); })); Value x02_27128 = element(t51931, 0.0); Value x12_27129 = element(t51931, 1.0);
{ Box* i_27130 = box(Value(std::floor((num(x02_27128) / num(G16_27126)))));
for (bool t51932 = false;; t51932 = true) { if (t51932) { i_27130 = box(i_27130->v); (i_27130->v = Value((num(i_27130->v) + 1.0)));
 } if (!({ Value t51933 = i_27130->v; less(t51933, Value(std::ceil((num(x12_27129) / num(G16_27126)))), 2); })) break;
(void)({ const Value t51934[] = {i_27130->v, Value(function(w3085, "", 1, {Q2_27104, z_27125, Value(reinterpret_cast<uint64_t>(i_27130), 0)}, 2))}; call(f__27127, undefined, t51934, uint32_t(2)); });
} }
return undefined;
}
Value w3084(const Call& c) { (void)c; const Value K_27103 = c.fn->held_()[0]; const Value Q2_27104 = c.fn->held_()[1]; return Value(f3084(c[0], c[1], c[2], K_27103, Q2_27104)); }
// bend2 90553
Value f3232(Value a2_27955, Value b_27956, Value t_27957, Value s2_27958, Value world_27959, Value hour_27960) { Globals& G = *now_; if (missing(hour_27960)) hour_27960 = Value(12.0); 
double v_27961 = (truthy(world_27959) ? Jround((num(({ const Value t53940[] = {world_27959, s2_27958}; call(G.depthAt_2671, undefined, t53940, uint32_t(2)); })) * 40.0)) : 0.0); double d_27962 = (truthy(v_27961) ? Jround((num(({ const Value t53941[] = {Value(Jmod((Jmod(num(hour_27960), 24.0) + 24.0), 24.0))}; call(G.lampDay_2738, undefined, t53941, uint32_t(1)); })) * 30.0)) : 0.0); double g_27963 = (truthy(d_27962) ? Jround((num(({ const Value t53942[] = {world_27959, s2_27958}; call(G.lampOf_2670, undefined, t53942, uint32_t(2)); })) * 24.0)) : 0.0); double k_27964 = ((((v_27961 * 100.0) + d_27962) * 100.0) + g_27963);
Value q2_27965 = ({ const Value t53943 = G.bends_2786; ({ const Value t53944[] = {Value(k_27964)}; invoke(t53943, NM(176), SITE(33910), t53944, uint32_t(1)); }); });
if (!truthy(q2_27965)) {
{
if (less(get(G.bends_2786, NM(177), SITE(33911)), Value(400.0), 1)) {
(void)({ const Value t53945 = G.bends_2786; invoke(t53945, NM(178), SITE(33912), nullptr, uint32_t(0)); });
}
(void)({ const Value t53946 = G.bends_2786; ({ const Value t53947[] = {Value(k_27964), (q2_27965 = f3233((v_27961 / 40.0), (d_27962 / 30.0), (g_27963 / 24.0)))}; invoke(t53946, NM(179), SITE(33913), t53947, uint32_t(2)); }); });
}
}
return q2_27965;
}
Value w3232(const Call& c) { (void)c;  return Value(f3232(c[0], c[1], c[2], c[3], c[4], c[5])); }
// after 90566
Value w3235(const Call& c) { Globals& G = *now_; (void)c;   const double v_27966 = num(c.fn->held_()[0]); const double d_27967 = num(c.fn->held_()[1]);  Value L3_27971 = c[0]; Value q2_27972 = c[1]; 
(void)({ const double t53956 = 1.0; set(L3_27971, NM(1347), Value(t53956), SITE(33919)); t53956; });
{
double up6_27975 = (num(({ const Value t53957[] = {get(q2_27972, NM(1620), SITE(33920)), Value((-0.9)), Value(1.0)}; call(G.ease_223, undefined, t53957, uint32_t(3)); })) * (1.0 - v_27966)); double e_27976 = ({ double t53958 = Jmax(num(get(q2_27972, NM(1620), SITE(33921))), 2.6); (t53958 * G.RAD8_2783); }); double len2_27977 = Jmin(16.0, (1.0 / std::tan(e_27976)));
(void)({ const Value t53961 = made(SHAPE(341), {Value(((-std::sin(num(({ const Value t53959 = get(q2_27972, NM(327), SITE(33922)); !t53959.none() ? t53959 : Value(1.4); })))) * len2_27977)), Value(((-std::cos(num(({ const Value t53960 = get(q2_27972, NM(327), SITE(33923)); !t53960.none() ? t53960 : Value(1.4); })))) * len2_27977)), Value(len2_27977), Value(0.95)}); set(L3_27971, NM(1033), t53961, SITE(33924)); t53961; });
(void)({ const double t53962 = up6_27975; set(L3_27971, NM(282), Value(t53962), SITE(33925)); t53962; });
(void)({ const double t53964 = (up6_27975 * (1.0 - num(({ const Value t53963[] = {get(q2_27972, NM(1620), SITE(33926)), Value(6.0), Value(46.0)}; call(G.ease_223, undefined, t53963, uint32_t(3)); })))); set(L3_27971, NM(450), Value(t53964), SITE(33927)); t53964; });
}
Value T4_27973 = get(L3_27971, NM(1319), SITE(33928));
{ double r_27978 = 0.0;
for (; ({ double t53966 = r_27978; less(Value(t53966), get(L3_27971, NM(1321), SITE(33929)), 0); }); (r_27978 = (r_27978 + 1.0))) {
{
Value c2_27979 = ({ const Value t53967[] = {Value(((1.0 - ({ double t53968 = r_27978; (t53968 / (num(get(L3_27971, NM(1321), SITE(33930))) - 1.0)); })) * 0.48))}; call(G.space_2787, undefined, t53967, uint32_t(1)); });
{ double k_27980 = 0.0;
for (; ({ double t53970 = k_27980; less(Value(t53970), get(L3_27971, NM(1320), SITE(33931)), 0); }); (k_27980 = (k_27980 + 1.0))) {
{
double o_27981 = (({ double t53972 = ({ double t53971 = r_27978; (t53971 * num(get(L3_27971, NM(1320), SITE(33932)))); }); (t53972 + k_27980); }) * 4.0);
(void)({ const Value t53973 = element(c2_27979, 0.0); put(T4_27973, Value(o_27981), t53973); t53973; });
(void)({ const Value t53974 = element(c2_27979, 1.0); put(T4_27973, Value((o_27981 + 1.0)), t53974); t53974; });
(void)({ const Value t53975 = element(c2_27979, 2.0); put(T4_27973, Value((o_27981 + 2.0)), t53975); t53975; });
}
} }
}
} }
(void)({ const Value t53977 = ({ const Value t53976[] = {Value(0.005)}; call(G.space_2787, undefined, t53976, uint32_t(1)); }); set(L3_27971, NM(274), t53977, SITE(33933)); t53977; });
(void)({ const Value t53979 = ({ const Value t53978[] = {Value(0.37)}; call(G.space_2787, undefined, t53978, uint32_t(1)); }); set(L3_27971, NM(13), t53979, SITE(33934)); t53979; });
(void)({ const Value t53981 = ({ const Value t53980[] = {Value(1.0)}; call(G.space_2787, undefined, t53980, uint32_t(1)); }); set(L3_27971, NM(479), t53981, SITE(33935)); t53981; });
(void)({ const Value t53982 = Value(function(w3236, "", 0, {}, 2)); set(L3_27971, NM(348), t53982, SITE(33936)); t53982; });
(void)({ const Value t53983 = Value(function(w3237, "", 2, {}, 2)); set(L3_27971, NM(321), t53983, SITE(33937)); t53983; });
Value cl_27974 = get(L3_27971, NM(186), SITE(33938));
(void)({ const Value t53984 = Value(function(w3238, "", 3, {cl_27974}, 2)); set(L3_27971, NM(186), t53984, SITE(33939)); t53984; });
(void)({ const double t53985 = 0.0; set(L3_27971, NM(616), Value(t53985), SITE(33940)); t53985; });
(void)({ const double t53986 = 0.0; set(L3_27971, NM(1324), Value(t53986), SITE(33941)); t53986; });
(void)({ const Value t53988 = ({ const Value t53987[] = {Value(0.01)}; call(G.space_2787, undefined, t53987, uint32_t(1)); }); set(L3_27971, NM(337), t53988, SITE(33942)); t53988; });
if (truthy(get(L3_27971, NM(1323), SITE(33943)))) {
(void)({ const Value t53989 = Value(function(w3240, "", 0, {}, 2)); set(L3_27971, NM(1323), t53989, SITE(33944)); t53989; });
}
(void)({ const Value t53990 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L3_27971, NM(231), t53990, SITE(33945)); t53990; });
(void)({ const Value t53992 = ({ const Value t53991[] = {get(L3_27971, NM(78), SITE(33946)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L3_27971, NM(263), SITE(33947))))) * (1.0 - v_27966)))}; call(G.mixc2_1626, undefined, t53991, uint32_t(3)); }); set(L3_27971, NM(78), t53992, SITE(33948)); t53992; });
if ((v_27966 > 0.0)) {
(void)({ const Value t53994 = ({ const Value t53993[] = {get(L3_27971, NM(78), SITE(33949)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_27966) * (1.0 - d_27967)))}; call(G.mixc2_1626, undefined, t53993, uint32_t(3)); }); set(L3_27971, NM(78), t53994, SITE(33950)); t53994; });
}
(void)({ const Value t53995 = L3_27971; const Value t53997 = get(t53995, NM(206), SITE(33951)); const double t53998 = (num(t53997) * 0.4); set(t53995, NM(206), Value(t53998), SITE(33952)); t53998; });
(void)({ const Value t53999 = L3_27971; const Value t54001 = get(t53999, NM(262), SITE(33953)); const double t54002 = (num(t54001) * (1.0 - v_27966)); set(t53999, NM(262), Value(t54002), SITE(33954)); t54002; });
(void)({ const Value t54003 = listed({Value(0.0), Value(0.0)}); set(L3_27971, NM(1204), t54003, SITE(33955)); t54003; });
return undefined;
}
// fb2 90773
double f3252(double k_28091, double x_28092, double y_28093, Value sd_28084) { Globals& G = *now_; 
double v_28094 = 0.0; double a2_28095 = 0.55;
{ double o_28096 = 0.0;
for (; (o_28096 < 4.0); (o_28096 = (o_28096 + 1.0))) {
{
double q3_28097 = Jpow(2.0, o_28096); double u_28098 = ((std::cos(x_28092) * 2.1) * q3_28097); double z_28099 = ((std::sin(x_28092) * 2.1) * q3_28097);
(void)(v_28094 = ({ double t54233 = v_28094; (t54233 + (({ double t54232 = a2_28095; (t54232 * num(({ Value t54231 = ({ const Value t54229[] = {sd_28084, Value((k_28091 + o_28096)), Value(((u_28098 * 1.7) + ((y_28093 * 2.3) * q3_28097)))}; call(G.noise_225, undefined, t54229, uint32_t(3)); }); add(t54231, ({ const Value t54230[] = {sd_28084, Value(((k_28091 + o_28096) + 9.0)), Value((((z_28099 * 1.9) - ((y_28093 * 1.7) * q3_28097)) + 40.0))}; call(G.noise_225, undefined, t54230, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_28095 = (a2_28095 * 0.5));
}
} }
return v_28094;
}
// squeeze2 90821
double f3254(double az_28130, double k_28131, double view10_28125) { Globals& G = *now_; if (missing(k_28131)) k_28131 = 0.3; 
double d_28132 = (az_28130 - view10_28125);
(void)(d_28132 = ({ double t54281 = d_28132; (t54281 - ({ double t54280 = G.TAU48_2782; (t54280 * Jround(({ double t54279 = d_28132; (t54279 / G.TAU48_2782); }))); })); }));
return (view10_28125 + (d_28132 * k_28131));
}
// r 92890
Value w3344(const Call& c) { Globals& G = *now_; (void)c;   const Value o_28882 = c.fn->held_()[0];  Value n3_28905 = c[0]; Value q2_28906 = c[1]; 
return ({ const Value t55960[] = {({ const Value t55961 = get(o_28882, NM(49), SITE(35152)); truthy(t55961) ? t55961 : Value(5.0); }), q2_28906, n3_28905}; call(G.hash_224, undefined, t55960, uint32_t(3)); });
}
// r 93547
Value f3363(Value n3_29044, Value world_29020, Box* i_29039) { Globals& G = *now_; 
return ({ const Value t56240[] = {get(world_29020, NM(106), SITE(35328)), add(Value(3700.0), n3_29044), i_29039->v}; call(G.hash_224, undefined, t56240, uint32_t(3)); });
}
Value w3363(const Call& c) { (void)c; const Value world_29020 = c.fn->held_()[0]; Box* i_29039 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3363(c[0], world_29020, i_29039)); }
// own8 93556
double f3366(double j_29063, Value K_29046) { Globals& G = *now_; 
return double(i32((num(({ const Value t56333[] = {get(get(K_29046, NM(119), SITE(35363)), NM(106), SITE(35364)), Value(3701.0), Value(j_29063)}; call(G.hash_224, undefined, t56333, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// parking 95567
Value f3490(Value K_29973, Value P14_29974, double a2_29975, double w_29976, double s2_29977, Value X_29978) { Globals& G = *now_; 
Value f3_29979 = ({ const Value t58407[] = {K_29973}; call(G.near6_2235, undefined, t58407, uint32_t(1)); });
(void)({ const Value t58408 = P14_29974; ({ const Value t58409[] = {Value(a2_29975), Value(0.0), Value(w_29976), Value(0.06), ({ const Value t58410[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_29979, undefined, t58410, uint32_t(1)); }), Value(false)}; invoke(t58408, NM(82), SITE(36460), t58409, uint32_t(6)); }); });
(void)({ const Value t58411 = P14_29974; ({ const Value t58412[] = {listed({listed({listed({Value(a2_29975), Value(0.0)}), listed({Value(a2_29975), Value(1.6)}), listed({Value((a2_29975 + w_29976)), Value(1.6)}), listed({Value((a2_29975 + w_29976)), Value(0.0)})}), listed({listed({Value(a2_29975), Value(0.8)}), listed({Value((a2_29975 + w_29976)), Value(0.8)})})}), ({ const Value t58413[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_29979, undefined, t58413, uint32_t(1)); }), Value(1.0)}; invoke(t58411, NM(246), SITE(36461), t58412, uint32_t(3)); }); });
double n3_29980 = Jmax(1.0, double(i32((w_29976 / 4.6)) | i32(0.0)));
{ double e_29981 = 0.0;
for (; (e_29981 < n3_29980); (e_29981 = (e_29981 + 1.0))) {
if (less(({ const Value t58415[] = {Value(s2_29977), Value(e_29981), Value(5.0)}; call(G.hash_224, undefined, t58415, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t58416 = K_29973; ({ const Value t58417[] = {made(SHAPE(476), {({ Value t58419 = listed({TX(2252), TX(2253), TX(2255), TX(1959), TX(2256)}); element(t58419, double(i32((num(({ const Value t58418[] = {Value(s2_29977), Value(e_29981)}; call(G.hash_224, undefined, t58418, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_29977 + e_29981)), ({ Value t58420 = add(X_29978, Value(a2_29975)); add(t58420, Value((((e_29981 + 0.5) * w_29976) / n3_29980))); }), Value((less(({ const Value t58421[] = {Value(s2_29977), Value(e_29981), Value(2.0)}; call(G.hash_224, undefined, t58421, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t58423 = get(get(get(get(K_29973, NM(119), SITE(36462)), NM(78), SITE(36463)), NM(583), SITE(36464)), NM(267), SITE(36465)); element(t58423, double(i32((num(({ const Value t58422[] = {Value(s2_29977), Value(e_29981), Value(3.0)}; call(G.hash_224, undefined, t58422, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3015 - 0.3)), Value(function(w3491, "", 1, {K_29973}, 2))}; invoke(t58416, NM(1473), SITE(36466), t58417, uint32_t(3)); }); });
}
} }
(void)({ const Value t58424 = P14_29974; ({ const Value t58425[] = {listed({listed({listed({Value((a2_29975 + 0.6)), Value(0.0)}), listed({Value((a2_29975 + 0.6)), Value(5.4)})})}), ({ const Value t58426[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_29979, undefined, t58426, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P14_29974, NM(235), SITE(36467))))))}; invoke(t58424, NM(246), SITE(36468), t58425, uint32_t(3)); }); });
(void)({ const Value t58427[] = {K_29973, P14_29974, Value((a2_29975 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1440), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2968, undefined, t58427, uint32_t(9)); });
(void)({ const Value t58428[] = {K_29973, P14_29974, Value((a2_29975 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2257), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(529), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate3_2968, undefined, t58428, uint32_t(9)); });
(void)f3452(K_29973, P14_29974, Value(((a2_29975 + w_29976) - 1.6)), Value(s2_29977), MISSING);
return undefined;
}
// function 96129
Value w3549(const Call& c) { (void)c;   const double x_30373 = num(c.fn->held_()[0]); const Value d_30383 = c.fn->held_()[1]; const double w_30374 = num(c.fn->held_()[2]); const double h4_30378 = num(c.fn->held_()[3]);  Value __30384 = c[0]; Value e_30385 = c[1]; 
return listed({listed({Value(({ double t59407 = ((x_30373 + ((num(d_30383) * w_30374) * 0.34)) - (w_30374 * 0.13)); (t59407 + (((num(e_30385) * w_30374) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t59408 = ((x_30373 + ((num(d_30383) * w_30374) * 0.34)) - (w_30374 * 0.13)); (t59408 + (((num(e_30385) * w_30374) * 0.26) / 6.0)); })), Value(h4_30378)})});
}
// H6 98070
Value f3631(Value X_31061, Value world_31052) { 
return ({ const Value t61464 = world_31052; ({ const Value t61465[] = {X_31061}; invoke(t61464, NM(40), SITE(37955), t61465, uint32_t(1)); }); });
}
// fan2 102485
Value f3798(Value c2_32450, double n3_32451, double frame5_32452_p, Value tone3_32453, Value set7_32454) { Globals& G = *now_; Box* frame5_32452 = box(Value(frame5_32452_p)); if (missing(tone3_32453)) tone3_32453 = Value(function(w3799, "tone3", 1, {}, 2)); if (missing(set7_32454)) set7_32454 = null; 
Value q2_32456 = (truthy(({ const Value t63600 = set7_32454; !truthy(t63600) ? t63600 : element(G.MIX2_3296, set7_32454); })) ? ({ const Value t63599[] = {set7_32454, Value(n3_32451)}; call(G.of2_3298, undefined, t63599, uint32_t(2)); }) : null); Value HAS__32457 = (truthy(q2_32456) ? get(q2_32456, NM(57), SITE(39040)) : element(G.HAS2_3292, n3_32451));
if ((equal(frame5_32452->v, Value(3.0)) && (equal(HAS__32457, TX(1346)) || equal(HAS__32457, TX(1597))))) {
(void)(frame5_32452->v = Value(1.0));
}
Value worn0_32458 = (truthy(q2_32456) ? get(q2_32456, NM(464), SITE(39041)) : TX(2380)); Value does_32459 = (truthy(q2_32456) ? get(q2_32456, NM(1681), SITE(39042)) : ({ const Value t63601 = element(G.HOME3_3301, n3_32451); truthy(t63601) ? t63601 : TX(959); }));
Value skins_32463 = (truthy(q2_32456) ? get(q2_32456, NM(100), SITE(39043)) : G.SKIN6_3288); Value skin3_32464 = (truthy(q2_32456) ? element(skins_32463, ({ double t63602 = double(i32((num(f3803(1.0, n3_32451)) * 97.0)) | i32(0.0)); Jmod(t63602, num(lengthOf(skins_32463, SITE(39044)))); })) : ({ Value t63603 = G.SKIN6_3288; element(t63603, double(i32((num(f3803(1.0, n3_32451)) * 5.0)) | i32(0.0))); })); bool dark5_32465 = less(element(skin3_32464, 0.0), Value(190.0), 0); Value hair_32466 = (truthy(({ Value t63609; t63609 = ({ const Value t63610 = q2_32456; if (t63610.none()) goto L63608; get(t63610, NM(385), SITE(39047)); }); L63608: t63609; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t63607 = G.HAIR4_3289; element(t63607, (truthy(q2_32456) ? ((dark5_32465 || ({ Value t63605 = get(q2_32456, NM(100), SITE(39045)); equal(t63605, get(G.FROM_3295, NM(1290), SITE(39046))); })) ? Value((less(f3803(2.0, n3_32451), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t63604 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t63604, double(i32((num(f3803(2.0, n3_32451)) * 5.0)) | i32(0.0))); })) : (less(element(skin3_32464, 0.0), Value(160.0), 0) ? ({ Value t63606 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t63606, double(i32((num(f3803(2.0, n3_32451)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f3803(2.0, n3_32451)) * 6.0)) | i32(0.0)))))); })); Value top2_32467 = (truthy(q2_32456) ? get(q2_32456, NM(95), SITE(39048)) : element(G.TOP6_3291, n3_32451)); Value legs_32468 = (equal(worn0_32458, TX(2381)) ? skin3_32464 : (truthy(q2_32456) ? get(q2_32456, NM(96), SITE(39049)) : ({ Value t63611 = G.LEGS6_3290; element(t63611, double(i32((num(f3803(3.0, n3_32451)) * 4.0)) | i32(0.0))); }))); bool up6_32469 = (less(frame5_32452->v, Value(0.0), 1) && !equal(does_32459, TX(2382))); Value has9_32470 = HAS__32457; double big3_32471 = (truthy(({ Value t63614; t63614 = ({ const Value t63615 = q2_32456; if (t63615.none()) goto L63613; get(t63615, NM(1624), SITE(39050)); }); L63613: t63614; })) ? 0.74 : ({ double t63612 = (0.94 + (0.1 * num(f3803(4.0, n3_32451)))); (t63612 * (equal(has9_32470, TX(2383)) ? 0.9 : 1.0)); })); Value L3_32472 = Value(array()); bool fem_32473 = (truthy(q2_32456) ? (!!truthy(({ Value t63616 = G.FEM_3300; element(t63616, get(q2_32456, NM(464), SITE(39051))); })) || ((!truthy(get(q2_32456, NM(385), SITE(39052))) && !truthy(get(q2_32456, NM(541), SITE(39053)))) && less(f3803(5.0, n3_32451), Value(0.3), 0))) : less(f3803(5.0, n3_32451), Value(0.42), 0)); double d_32474 = (equal(frame5_32452->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_32475 = (truthy(q2_32456) ? get(q2_32456, NM(464), SITE(39054)) : TX(2380));
double hip_32479 = (up6_32469 ? 0.86 : 0.46); double sh3_32480 = (hip_32479 + 0.54); double head6_32481 = (sh3_32480 + 0.23); double lean5_32482 = (up6_32469 ? ((0.05 * d_32474) * (less(frame5_32452->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_32484 = (equal(worn4_32475, TX(2384)) ? skin3_32464 : top2_32467);
Value hand7_32485 = Value(array());
if ((equal(has9_32470, TX(1346)) && up6_32469)) {
{
double x02_32516 = ((0.27 * d_32474) + lean5_32482); double y02_32517 = (head6_32481 + 0.1); double y12_32518 = (head6_32481 + 0.5); Value q0_32519 = (truthy(q2_32456) ? get(q2_32456, NM(101), SITE(39055)) : element(G.CLOTH5_3293, n3_32451));
(void)({ Value t63617 = listed({listed({Value((x02_32516 * 0.8)), Value((y02_32517 - 0.1))}), listed({Value(x02_32516), Value(y12_32518)})}); f3804(t63617, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L3_32472); });

if (equal(q0_32519, TX(2385))) {
{ double i_32523 = 0.0;
for (; (i_32523 < 4.0); (i_32523 = (i_32523 + 1.0))) {
{ double j_32524 = 0.0;
for (; (j_32524 < 3.0); (j_32524 = (j_32524 + 1.0))) {
(void)({ Value t63625 = listed({({ double t63620 = (i_32523 / 4.0); f3809(t63620, (j_32524 / 3.0), x02_32516, d_32474, y12_32518, frame5_32452); }), ({ double t63621 = ((i_32523 + 1.0) / 4.0); f3809(t63621, (j_32524 / 3.0), x02_32516, d_32474, y12_32518, frame5_32452); }), ({ double t63622 = ((i_32523 + 1.0) / 4.0); f3809(t63622, ((j_32524 + 1.0) / 3.0), x02_32516, d_32474, y12_32518, frame5_32452); }), ({ double t63623 = (i_32523 / 4.0); f3809(t63623, ((j_32524 + 1.0) / 3.0), x02_32516, d_32474, y12_32518, frame5_32452); })}); f3806(t63625, (truthy(Jmod(({ double t63624 = i_32523; (t63624 + j_32524); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L3_32472); });
} }
} }
} else {
(void)f3806(listed({f3809(0.0, 0.0, x02_32516, d_32474, y12_32518, frame5_32452), f3809(0.33, 0.0, x02_32516, d_32474, y12_32518, frame5_32452), f3809(0.66, 0.0, x02_32516, d_32474, y12_32518, frame5_32452), f3809(1.0, 0.0, x02_32516, d_32474, y12_32518, frame5_32452), f3809(1.0, 1.0, x02_32516, d_32474, y12_32518, frame5_32452), f3809(0.66, 1.0, x02_32516, d_32474, y12_32518, frame5_32452), f3809(0.33, 1.0, x02_32516, d_32474, y12_32518, frame5_32452), f3809(0.0, 1.0, x02_32516, d_32474, y12_32518, frame5_32452)}), q0_32519, L3_32472);
}
}
}
if (equal(has9_32470, TX(2386))) {
{
double x02_32525 = 0.12; double y02_32526 = (head6_32481 + 0.2); double r_32527 = 0.42; Value col_32528 = get(q2_32456, NM(96), SITE(39056));
(void)({ Value t63626 = listed({listed({Value(0.24), Value((hip_32479 + 0.32))}), listed({Value((x02_32525 + 0.03)), Value((y02_32526 + 0.24))})}); f3804(t63626, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L3_32472); });
{ double i_32529 = 0.0;
for (; (i_32529 < 6.0); (i_32529 = (i_32529 + 1.0))) {
{
double a2_32530 = (i_32529 / 6.0); double b_32531 = ((i_32529 + 1.0) / 6.0);
(void)({ Value t63628 = listed({f3810(a2_32530, (0.12 - (0.1 * double(i32(i_32529) & i32(1.0)))), x02_32525, r_32527, y02_32526), f3810(b_32531, (0.12 - (0.1 * double(i32(i_32529) & i32(1.0)))), x02_32525, r_32527, y02_32526), f3810(b_32531, 1.0, x02_32525, r_32527, y02_32526), f3810(a2_32530, 1.0, x02_32525, r_32527, y02_32526)}); f3806(t63628, (truthy(double(i32(i_32529) & i32(1.0))) ? col_32528 : f3801(col_32528, 0.84)), L3_32472); });
}
} }
}
}
if (up6_32469) {
{
for (Walk t63629(listed({Value((-1.0)), Value(1.0)})); t63629.next();) { Value s2_32535 = t63629.now();
{
(void)f3804(listed({listed({Value((num(s2_32535) * 0.09)), Value(hip_32479)}), listed({Value((num(s2_32535) * 0.1)), Value(((equal(worn4_32475, TX(2387)) || equal(worn4_32475, TX(2388))) ? 0.42 : 0.04))})}), 0.15, legs_32468, L3_32472);
if ((equal(worn4_32475, TX(2387)) || equal(worn4_32475, TX(2388)))) {
(void)f3804(listed({listed({Value((num(s2_32535) * 0.1)), Value(0.4)}), listed({Value((num(s2_32535) * 0.1)), Value(0.06)})}), 0.09, skin3_32464, L3_32472);
}
(void)({ Value t63631 = listed({listed({Value((num(s2_32535) * 0.11)), Value(0.03)}), listed({Value((num(s2_32535) * 0.14)), Value(0.03)})}); f3804(t63631, 0.09, (truthy(({ const Value t63630 = q2_32456; !truthy(t63630) ? t63630 : Value(dark5_32465); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L3_32472); });
}
}
}
} else {
for (Walk t63632(listed({Value((-1.0)), Value(1.0)})); t63632.next();) { Value s2_32536 = t63632.now();
(void)f3804(listed({listed({Value((num(s2_32536) * 0.1)), Value((hip_32479 - 0.02))}), listed({Value((num(s2_32536) * 0.12)), Value(0.04)})}), 0.16, legs_32468, L3_32472);
}
}
if (equal(worn4_32475, TX(2387))) {
(void)f3806(listed({listed({Value((-0.2)), Value((hip_32479 + 0.02))}), listed({Value(0.2), Value((hip_32479 + 0.02))}), listed({Value(0.22), Value((up6_32469 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_32469 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_32469 ? 0.46 : 0.14))})}), legs_32468, L3_32472);
}
if (truthy(element(G.LONG4_3299, worn4_32475))) {
{
Value k_32537 = (equal(worn4_32475, TX(2389)) ? top2_32467 : (equal(worn4_32475, TX(2381)) ? top2_32467 : legs_32468)); double w0_32538 = (equal(worn4_32475, TX(2381)) ? 0.3 : 0.24); double y02_32539 = ((equal(worn4_32475, TX(2381)) && up6_32469) ? 0.4 : 0.05);
(void)f3806(listed({listed({Value((-0.18)), Value((hip_32479 + 0.06))}), listed({Value(0.18), Value((hip_32479 + 0.06))}), listed({Value(w0_32538), Value(y02_32539)}), listed({Value((-w0_32538)), Value(y02_32539)})}), k_32537, L3_32472);
if (!equal(worn4_32475, TX(2381))) {
{
(void)({ Value t63633 = listed({listed({Value(((-w0_32538) + 0.005)), Value((y02_32539 + 0.09))}), listed({Value((w0_32538 - 0.005)), Value((y02_32539 + 0.09))}), listed({Value(w0_32538), Value(y02_32539)}), listed({Value((-w0_32538)), Value(y02_32539)})}); f3806(t63633, f3801((equal(worn4_32475, TX(2390)) ? get(q2_32456, NM(95), SITE(39057)) : get(q2_32456, NM(96), SITE(39058))), 0.95), L3_32472); });
if ((equal(worn4_32475, TX(2390)) || equal(worn4_32475, TX(2391)))) {
{
for (Walk t63634(listed({Value(0.36), Value(0.62)})); t63634.next();) { Value y_32540 = t63634.now();
if (less(y_32540, Value(hip_32479), 0)) {
(void)({ Value t63635 = listed({listed({Value(((-0.19) - (0.04 * (hip_32479 - num(y_32540))))), Value(((num(y_32540) * hip_32479) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_32479 - num(y_32540))))), Value(((num(y_32540) * hip_32479) / 0.86))})}); f3804(t63635, 0.025, (equal(worn4_32475, TX(2390)) ? get(G.HUE3_3294, NM(1682), SITE(39059)) : get(q2_32456, NM(95), SITE(39060))), L3_32472); });
}
}
}
}
}
} else {
(void)({ Value t63636 = listed({listed({Value((-0.17)), Value((hip_32479 + 0.1))}), listed({Value(0.17), Value((hip_32479 + 0.1))})}); f3804(t63636, 0.05, get(q2_32456, NM(96), SITE(39061)), L3_32472); });
}
if ((y02_32539 > 0.2)) {
for (Walk t63637(listed({Value((-1.0)), Value(1.0)})); t63637.next();) { Value s2_32541 = t63637.now();
(void)f3804(listed({listed({Value((num(s2_32541) * 0.1)), Value(y02_32539)}), listed({Value((num(s2_32541) * 0.11)), Value(0.06)})}), 0.08, skin3_32464, L3_32472);
}
}
}
}
Value blouse_32487 = (equal(worn4_32475, TX(2389)) ? get(q2_32456, NM(96), SITE(39062)) : (equal(worn4_32475, TX(2390)) ? get(q2_32456, NM(95), SITE(39063)) : top2_32467));
(void)f3806(listed({listed({Value((-0.17)), Value((hip_32479 - 0.05))}), listed({Value(0.17), Value((hip_32479 - 0.05))}), listed({Value((0.22 + f3807(sh3_32480, lean5_32482, hip_32479))), Value(sh3_32480)}), listed({Value((0.1 + f3807(sh3_32480, lean5_32482, hip_32479))), Value((sh3_32480 + 0.06))}), listed({Value(((-0.1) + f3807(sh3_32480, lean5_32482, hip_32479))), Value((sh3_32480 + 0.06))}), listed({Value(((-0.22) + f3807(sh3_32480, lean5_32482, hip_32479))), Value(sh3_32480)})}), blouse_32487, L3_32472);
if ((equal(worn4_32475, TX(2392)) || equal(worn4_32475, TX(2393)))) {
{
double y_32542 = (up6_32469 ? (hip_32479 - 0.36) : 0.16);
(void)f3806(listed({listed({Value((-0.17)), Value((hip_32479 + 0.04))}), listed({Value(0.17), Value((hip_32479 + 0.04))}), listed({Value(0.22), Value(y_32542)}), listed({Value((-0.22)), Value(y_32542)})}), top2_32467, L3_32472);
(void)({ Value t63638 = listed({listed({Value(0.0), Value((sh3_32480 + 0.02))}), listed({Value(0.0), Value((sh3_32480 - 0.2))})}); f3804(t63638, 0.022, f3801(top2_32467, 0.7), L3_32472); });
}
}
if (equal(worn4_32475, TX(2394))) {
{
(void)({ Value t63639 = listed({listed({Value(0.0), Value((sh3_32480 + 0.02))}), listed({Value(0.0), Value((hip_32479 - 0.02))})}); f3804(t63639, 0.024, f3801(top2_32467, 0.55), L3_32472); });
(void)({ Value t63640 = listed({listed({Value((-0.17)), Value((hip_32479 + 0.02))}), listed({Value(0.17), Value((hip_32479 + 0.02))})}); f3804(t63640, 0.05, f3801(top2_32467, 0.8), L3_32472); });
}
}
if (equal(worn4_32475, TX(2395))) {
{
(void)({ Value t63641 = listed({listed({Value((-0.15)), Value((sh3_32480 - 0.02))}), listed({Value(0.15), Value((sh3_32480 - 0.02))}), listed({Value(0.17), Value((sh3_32480 + 0.1))}), listed({Value((-0.17)), Value((sh3_32480 + 0.1))})}); f3806(t63641, f3801(top2_32467, 0.8), L3_32472); });
(void)({ Value t63642 = listed({listed({Value((-0.1)), Value((hip_32479 + 0.14))}), listed({Value(0.1), Value((hip_32479 + 0.14))})}); f3804(t63642, 0.1, f3801(top2_32467, 0.86), L3_32472); });
}
}
if (equal(worn4_32475, TX(2388))) {
{
(void)({ Value t63643 = listed({listed({Value(0.0), Value(sh3_32480)}), listed({Value(0.0), Value((hip_32479 + 0.22))})}); f3804(t63643, 0.05, get(q2_32456, NM(96), SITE(39064)), L3_32472); });
}
}
if (truthy(({ const Value t63645 = ({ const bool t63644 = equal(worn4_32475, TX(2380)); !t63644 ? Value(t63644) : q2_32456; }); !truthy(t63645) ? t63645 : Value(less(f3803(8.0, n3_32451), Value(0.5), 0)); }))) {
(void)({ Value t63646 = listed({listed({Value(0.0), Value((sh3_32480 + 0.02))}), listed({Value(0.0), Value(hip_32479)})}); f3804(t63646, 0.018, f3801(top2_32467, 0.72), L3_32472); });
}
if (equal(worn4_32475, TX(2389))) {
{
(void)f3806(listed({listed({Value(0.18), Value(hip_32479)}), listed({Value(0.05), Value((hip_32479 - 0.02))}), listed({Value(((-0.21) + f3807(sh3_32480, lean5_32482, hip_32479))), Value((sh3_32480 - 0.04))}), listed({Value(((-0.17) + f3807(sh3_32480, lean5_32482, hip_32479))), Value((sh3_32480 + 0.05))}), listed({Value(((-0.05) + f3807(sh3_32480, lean5_32482, hip_32479))), Value((sh3_32480 + 0.05))})}), top2_32467, L3_32472);
(void)({ Value t63647 = listed({listed({Value(0.12), Value(hip_32479)}), listed({Value(((-0.12) + f3807(sh3_32480, lean5_32482, hip_32479))), Value((sh3_32480 + 0.02))})}); f3804(t63647, 0.025, get(q2_32456, NM(96), SITE(39065)), L3_32472); });
}
}
if (equal(worn4_32475, TX(2393))) {
{
(void)({ Value t63648 = listed({listed({Value((-0.13)), Value((sh3_32480 - 0.3))}), listed({Value((-0.12)), Value(sh3_32480)}), listed({Value(0.0), Value((sh3_32480 - 0.08))}), listed({Value(0.12), Value(sh3_32480)}), listed({Value(0.13), Value((sh3_32480 - 0.3))})}); f3804(t63648, 0.055, get(q2_32456, NM(96), SITE(39066)), L3_32472); });
}
}
if (equal(has9_32470, TX(2386))) {
{
(void)f3808(1.0, 0.29, (sh3_32480 - 0.22), 0.22, (hip_32479 + 0.36), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
(void)f3808((-1.0), (-0.27), (sh3_32480 - 0.3), (-0.1), (hip_32479 + 0.04), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
}
} else {
if (equal(has9_32470, TX(2383))) {
{
(void)f3808((-1.0), (-0.27), (sh3_32480 - 0.1), (-0.12), (sh3_32480 + 0.02), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
(void)f3808(1.0, 0.27, (sh3_32480 - 0.1), 0.12, (sh3_32480 + 0.02), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
}
} else {
if (!up6_32469) {
{
if (equal(has9_32470, TX(2396))) {
{
(void)f3808((-1.0), (-0.24), (sh3_32480 - 0.28), (-0.06), (sh3_32480 - 0.02), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
(void)f3808(1.0, 0.24, (sh3_32480 - 0.28), 0.06, (sh3_32480 - 0.02), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
}
} else {
if ((equal(has9_32470, TX(1356)) || equal(has9_32470, TX(1752)))) {
{
(void)f3808((-1.0), (-0.27), (sh3_32480 - 0.3), (-0.1), (hip_32479 + 0.04), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
(void)f3808(1.0, 0.27, (sh3_32480 - 0.26), 0.11, (sh3_32480 - 0.1), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
const Value t63649 = listOf(element(hand7_32485, 1.0)); Value x_32543 = element(t63649, 0.0); Value y_32544 = element(t63649, 1.0);
if (equal(has9_32470, TX(1356))) {
(void)({ Value t63650 = listed({listed({Value((num(x_32543) - 0.045)), add(y_32544, Value(0.03))}), listed({add(x_32543, Value(0.045)), add(y_32544, Value(0.03))}), listed({add(x_32543, Value(0.05)), add(y_32544, Value(0.13))}), listed({Value((num(x_32543) - 0.05)), add(y_32544, Value(0.13))})}); f3806(t63650, listed({Value(176.0), Value(112.0), Value(62.0)}), L3_32472); });
} else {
(void)({ Value t63651 = listed({listed({Value((num(x_32543) - 0.02)), y_32544}), listed({add(x_32543, Value(0.02)), y_32544}), listed({add(x_32543, Value(0.16)), add(y_32544, Value(0.16))}), listed({x_32543, add(y_32544, Value(0.22))}), listed({Value((num(x_32543) - 0.16)), add(y_32544, Value(0.16))})}); f3806(t63651, get(q2_32456, NM(96), SITE(39067)), L3_32472); });
}
}
} else {
if (truthy(({ const bool t63652 = less(f3803(9.0, n3_32451), Value(0.3), 0); !t63652 ? Value(t63652) : q2_32456; }))) {
{
(void)f3804(listed({listed({Value((-0.19)), Value((sh3_32480 - 0.06))}), listed({Value((-0.25)), Value((sh3_32480 - 0.28))}), listed({Value(0.1), Value((sh3_32480 - 0.24))})}), 0.1, sleeve2_32484, L3_32472);
(void)({ Value t63653 = listed({listed({Value(0.19), Value((sh3_32480 - 0.06))}), listed({Value(0.25), Value((sh3_32480 - 0.3))}), listed({Value((-0.08)), Value((sh3_32480 - 0.2))})}); f3804(t63653, 0.1, f3801(sleeve2_32484, 0.92), L3_32472); });
}
} else {
{
(void)f3808((-1.0), (-0.27), (sh3_32480 - 0.3), (-0.1), (hip_32479 + 0.04), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
(void)f3808(1.0, 0.27, (sh3_32480 - 0.3), 0.1, (hip_32479 + 0.04), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
}
}
}
}
}
} else {
if ((equal(does_32459, TX(2397)) && !((equal(has9_32470, TX(1346)) || equal(has9_32470, TX(494))) || equal(has9_32470, TX(1597))))) {
{
double o_32545 = (less(f3803(10.0, n3_32451), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f3808(o_32545, ((o_32545 * 0.3) + (0.04 * d_32474)), (sh3_32480 + 0.13), ((o_32545 * 0.25) + (0.1 * d_32474)), (head6_32481 + 0.24), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
(void)f3808((-o_32545), ((-o_32545) * 0.28), (sh3_32480 - 0.26), ((-o_32545) * 0.13), (equal(frame5_32452->v, Value(3.0)) ? (sh3_32480 - 0.06) : (hip_32479 + 0.08)), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
}
} else {
if ((equal(does_32459, TX(470)) && less(frame5_32452->v, Value(3.0), 0))) {
{
(void)f3808(1.0, 0.3, (sh3_32480 + 0.0), 0.47, ((sh3_32480 + 0.06) + (0.03 * d_32474)), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
(void)f3808((-1.0), (-0.28), (sh3_32480 - 0.26), (-0.14), (hip_32479 + 0.06), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
}
} else {
if ((equal(frame5_32452->v, Value(3.0)) || equal(does_32459, TX(974)))) {
{
if (equal(has9_32470, TX(494))) {
{
(void)f3808((-1.0), (-0.32), (sh3_32480 + 0.12), (-0.3), (head6_32481 + 0.24), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
(void)f3808(1.0, 0.32, (sh3_32480 + 0.12), 0.3, (head6_32481 + 0.24), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
}
} else {
{
double w_32546 = (equal(frame5_32452->v, Value(1.0)) ? 0.13 : 0.05); double y_32547 = ((equal(does_32459, TX(974)) && less(frame5_32452->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f3808((-1.0), (-0.3), (sh3_32480 - 0.14), (-w_32546), (sh3_32480 + y_32547), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
(void)f3808(1.0, 0.3, (sh3_32480 - 0.14), w_32546, (sh3_32480 + y_32547), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
}
}
}
} else {
if (equal(has9_32470, TX(494))) {
{
(void)f3808((-1.0), ((-0.3) + (0.05 * d_32474)), (sh3_32480 + 0.14), ((-0.3) + (0.09 * d_32474)), (head6_32481 + 0.2), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
(void)f3808(1.0, (0.3 + (0.05 * d_32474)), (sh3_32480 + 0.14), (0.3 + (0.09 * d_32474)), (head6_32481 + 0.2), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
}
} else {
if ((equal(has9_32470, TX(1346)) || equal(has9_32470, TX(1597)))) {
{
(void)f3808(d_32474, (0.3 * d_32474), (sh3_32480 + 0.12), ((0.23 * d_32474) + lean5_32482), (head6_32481 + 0.14), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
(void)f3808((-d_32474), ((-0.29) * d_32474), (sh3_32480 - 0.24), ((-0.22) * d_32474), (hip_32479 + 0.1), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
}
} else {
{
double k_32548 = (truthy(({ Value t63655; t63655 = ({ const Value t63656 = q2_32456; if (t63656.none()) goto L63654; get(t63656, NM(1624), SITE(39068)); }); L63654: t63655; })) ? 0.8 : 1.0);
(void)f3808((-1.0), ((-0.31) + (0.05 * d_32474)), (sh3_32480 + (0.16 * k_32548)), ((-0.27) + (0.12 * d_32474)), (head6_32481 + (0.26 * k_32548)), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
(void)f3808(1.0, (0.31 + (0.05 * d_32474)), (sh3_32480 + (0.16 * k_32548)), (0.27 + (0.12 * d_32474)), (head6_32481 + (0.26 * k_32548)), sh3_32480, sleeve2_32484, worn4_32475, top2_32467, skin3_32464, hand7_32485, lean5_32482, hip_32479, L3_32472, n3_32451);
}
}
}
}
}
}
}
}
}
if ((equal(has9_32470, TX(494)) && up6_32469)) {
{
const Value t63657 = listOf(hand7_32485); Value a2_32549 = element(t63657, 0.0); Value b_32550 = element(t63657, 1.0); Value q1_32551 = element(G.CLOTH5_3293, n3_32451);
{ double i_32552 = 0.0;
for (; (i_32552 < 6.0); (i_32552 = (i_32552 + 1.0))) {
{
double u_32553 = (i_32552 / 6.0); double v_32554 = ((i_32552 + 1.0) / 6.0);
(void)({ Value t63659 = listed({listed({f3812(u_32553, a2_32549, b_32550), Value((f3811(u_32553, a2_32549, b_32550) + 0.06))}), listed({f3812(v_32554, a2_32549, b_32550), Value((f3811(v_32554, a2_32549, b_32550) + 0.06))}), listed({f3812(v_32554, a2_32549, b_32550), Value((f3811(v_32554, a2_32549, b_32550) - 0.06))}), listed({f3812(u_32553, a2_32549, b_32550), Value((f3811(u_32553, a2_32549, b_32550) - 0.06))})}); f3806(t63659, (truthy(Jmod(i_32552, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_32551), L3_32472); });
}
} }
}
} else {
if (equal(has9_32470, TX(494))) {
(void)({ Value t63660 = listed({listed({Value((-0.09)), Value((sh3_32480 + 0.05))}), listed({Value(0.0), Value((sh3_32480 - 0.02))}), listed({Value(0.09), Value((sh3_32480 + 0.05))})}); f3804(t63660, 0.08, element(G.CLOTH5_3293, n3_32451), L3_32472); });
}
}
if (equal(has9_32470, TX(2383))) {
{
double y_32559 = (sh3_32480 + 0.1); Value t_32560 = element(listed({get(q2_32456, NM(96), SITE(39069)), get(G.HUE3_3294, NM(1683), SITE(39070)), get(G.HUE3_3294, NM(805), SITE(39071))}), Jmod(n3_32451, 3.0)); double w_32561 = (less(frame5_32452->v, Value(0.0), 1) ? 1.0 : 0.0); double H6_32562 = (head6_32481 + 0.29);
(void)f3806(listed({listed({Value((-0.12)), Value(y_32559)}), listed({Value(0.12), Value(y_32559)}), listed({Value(0.13), Value((H6_32562 - 0.1))}), listed({Value((-0.13)), Value((H6_32562 - 0.1))})}), t_32560, L3_32472);
for (Walk t63661(listed({Value((-1.0)), Value(1.0)})); t63661.next();) { Value e_32563 = t63661.now();
{
double hy2_32564 = (truthy(w_32561) ? ((H6_32562 + 0.15) + ((0.05 * num(e_32563)) * d_32474)) : (less(e_32563, Value(0.0), 1) ? (head6_32481 + 0.08) : (H6_32562 - 0.02)));
(void)f3804(listed({listed({Value((num(e_32563) * 0.11)), Value((H6_32562 - 0.13))}), listed({Value((num(e_32563) * 0.22)), Value((H6_32562 - (truthy(w_32561) ? 0.04 : 0.16)))}), listed({Value((num(e_32563) * (truthy(w_32561) ? 0.21 : (less(e_32563, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_32564)})}), 0.06, skin3_32464, L3_32472);
}
}
(void)f3805(0.0, H6_32562, 0.09, 0.105, skin3_32464, L3_32472);
(void)({ Value t63662 = listed({listed({Value((-0.1)), Value(H6_32562)}), listed({Value((-0.085)), Value((H6_32562 + 0.09))}), listed({Value(0.0), Value((H6_32562 + 0.13))}), listed({Value(0.085), Value((H6_32562 + 0.09))}), listed({Value(0.1), Value(H6_32562)}), listed({Value(0.06), Value((H6_32562 + 0.05))}), listed({Value((-0.06)), Value((H6_32562 + 0.05))})}); f3806(t63662, element(G.HAIR4_3289, (truthy(Jmod(n3_32451, 2.0)) ? 3.0 : 0.0)), L3_32472); });
}
}
double hx7_32488 = (f3807(head6_32481, lean5_32482, hip_32479) * 1.1); Value hat3_32489 = ({ Value t63664; t63664 = ({ const Value t63665 = q2_32456; if (t63665.none()) goto L63663; get(t63665, NM(541), SITE(39072)); }); L63663: t63664; }); Value on13_32490 = ({ Value t63667; t63667 = ({ const Value t63668 = q2_32456; if (t63668.none()) goto L63666; get(t63668, NM(101), SITE(39073)); }); L63666: t63667; });
if ((equal(hat3_32489, TX(2398)) || equal(hat3_32489, TX(2399)))) {
{
(void)f3805(hx7_32488, (head6_32481 + 0.02), 0.155, 0.185, on13_32490, L3_32472);
(void)f3806(listed({listed({Value((hx7_32488 - 0.15)), Value(head6_32481)}), listed({Value((hx7_32488 + 0.15)), Value(head6_32481)}), listed({Value((0.2 + f3807(sh3_32480, lean5_32482, hip_32479))), Value((sh3_32480 - 0.03))}), listed({Value(((-0.2) + f3807(sh3_32480, lean5_32482, hip_32479))), Value((sh3_32480 - 0.03))})}), on13_32490, L3_32472);
}
} else {
if (fem_32473) {
(void)f3805(hx7_32488, (head6_32481 - 0.03), 0.135, 0.165, hair_32466, L3_32472);
}
}
(void)f3804(listed({listed({Value(f3807(sh3_32480, lean5_32482, hip_32479)), Value((sh3_32480 + 0.02))}), listed({Value(hx7_32488), Value((head6_32481 - 0.06))})}), 0.09, skin3_32464, L3_32472);
(void)f3805(hx7_32488, head6_32481, 0.105, 0.13, skin3_32464, L3_32472);
(void)({ Value t63669 = listed({listed({Value((hx7_32488 - 0.115)), Value(head6_32481)}), listed({Value((hx7_32488 - 0.11)), Value((head6_32481 + 0.09))}), listed({Value((hx7_32488 - 0.05)), Value((head6_32481 + 0.15))}), listed({Value((hx7_32488 + 0.05)), Value((head6_32481 + 0.15))}), listed({Value((hx7_32488 + 0.11)), Value((head6_32481 + 0.09))}), listed({Value((hx7_32488 + 0.115)), Value(head6_32481)}), listed({Value((hx7_32488 + 0.08)), Value((head6_32481 + 0.055))}), listed({Value((hx7_32488 - 0.08)), Value((head6_32481 + 0.055))})}); f3806(t63669, (equal(hat3_32489, TX(2399)) ? on13_32490 : hair_32466), L3_32472); });
if (truthy(({ const Value t63673 = ({ const Value t63672 = ({ const Value t63671 = ({ const Value t63670 = q2_32456; !truthy(t63670) ? t63670 : Value(!fem_32473); }); !truthy(t63671) ? t63671 : Value(!truthy(get(q2_32456, NM(1624), SITE(39074)))); }); !truthy(t63672) ? t63672 : Value(dark5_32465); }); !truthy(t63673) ? t63673 : Value(less(f3803(11.0, n3_32451), Value(0.55), 0)); }))) {
(void)f3804(listed({listed({Value((hx7_32488 - 0.045)), Value((head6_32481 - 0.035))}), listed({Value((hx7_32488 + 0.045)), Value((head6_32481 - 0.035))})}), 0.024, hair_32466, L3_32472);
}
if (truthy(({ const Value t63677 = ({ Value t63675; t63675 = ({ const Value t63676 = q2_32456; if (t63676.none()) goto L63674; get(t63676, NM(385), SITE(39075)); }); L63674: t63675; }); !truthy(t63677) ? t63677 : Value(!fem_32473); }))) {
(void)f3806(listed({listed({Value((hx7_32488 - 0.07)), Value((head6_32481 - 0.07))}), listed({Value((hx7_32488 + 0.07)), Value((head6_32481 - 0.07))}), listed({Value((hx7_32488 + 0.04)), Value((head6_32481 - 0.14))}), listed({Value((hx7_32488 - 0.04)), Value((head6_32481 - 0.14))})}), hair_32466, L3_32472);
}
if (equal(hat3_32489, TX(2400))) {
{
(void)f3805(hx7_32488, (head6_32481 + 0.115), 0.15, 0.1, on13_32490, L3_32472);
(void)({ Value t63678 = listed({listed({Value((hx7_32488 - 0.12)), Value((head6_32481 + 0.07))}), listed({Value((hx7_32488 + 0.02)), Value((head6_32481 + 0.15))}), listed({Value((hx7_32488 + 0.12)), Value((head6_32481 + 0.16))})}); f3804(t63678, 0.03, f3801(on13_32490, 0.84), L3_32472); });
(void)({ Value t63679 = listed({listed({Value((hx7_32488 + 0.12)), Value((head6_32481 + 0.07))}), listed({Value((hx7_32488 - 0.03)), Value((head6_32481 + 0.13))}), listed({Value((hx7_32488 - 0.11)), Value((head6_32481 + 0.16))})}); f3804(t63679, 0.03, f3801(on13_32490, 0.92), L3_32472); });
}
} else {
if (equal(hat3_32489, TX(2398))) {
(void)f3806(listed({listed({Value((hx7_32488 - 0.125)), Value((head6_32481 - 0.02))}), listed({Value((hx7_32488 - 0.12)), Value((head6_32481 + 0.1))}), listed({Value((hx7_32488 - 0.05)), Value((head6_32481 + 0.17))}), listed({Value((hx7_32488 + 0.05)), Value((head6_32481 + 0.17))}), listed({Value((hx7_32488 + 0.12)), Value((head6_32481 + 0.1))}), listed({Value((hx7_32488 + 0.125)), Value((head6_32481 - 0.02))}), listed({Value((hx7_32488 + 0.09)), Value((head6_32481 + 0.085))}), listed({Value((hx7_32488 - 0.09)), Value((head6_32481 + 0.085))})}), on13_32490, L3_32472);
} else {
if (equal(hat3_32489, TX(2391))) {
{
(void)f3806(listed({listed({Value((hx7_32488 - 0.125)), Value((head6_32481 + 0.05))}), listed({Value((hx7_32488 - 0.13)), Value((head6_32481 + 0.14))}), listed({Value((hx7_32488 - 0.04)), Value((head6_32481 + 0.22))}), listed({Value((hx7_32488 + 0.06)), Value((head6_32481 + 0.21))}), listed({Value((hx7_32488 + 0.13)), Value((head6_32481 + 0.13))}), listed({Value((hx7_32488 + 0.125)), Value((head6_32481 + 0.05))})}), on13_32490, L3_32472);
(void)({ Value t63680 = listed({listed({Value((hx7_32488 - 0.12)), Value((head6_32481 + 0.07))}), listed({Value((hx7_32488 + 0.12)), Value((head6_32481 + 0.09))})}); f3804(t63680, 0.03, f3801(on13_32490, 0.8), L3_32472); });
}
} else {
if (equal(hat3_32489, TX(2401))) {
{
(void)f3806(listed({listed({Value((hx7_32488 - 0.12)), Value((head6_32481 + 0.04))}), listed({Value((hx7_32488 - 0.11)), Value((head6_32481 + 0.14))}), listed({Value(hx7_32488), Value((head6_32481 + 0.2))}), listed({Value((hx7_32488 + 0.11)), Value((head6_32481 + 0.14))}), listed({Value((hx7_32488 + 0.12)), Value((head6_32481 + 0.04))})}), on13_32490, L3_32472);
(void)({ Value t63681 = listed({listed({Value((hx7_32488 - 0.11)), Value((head6_32481 + 0.055))}), listed({Value((hx7_32488 + 0.11)), Value((head6_32481 + 0.055))})}); f3804(t63681, 0.045, f3801(on13_32490, 0.84), L3_32472); });
}
} else {
if (equal(hat3_32489, TX(2212))) {
(void)f3804(listed({listed({Value((hx7_32488 - 0.11)), Value((head6_32481 + 0.07))}), listed({Value((hx7_32488 + 0.11)), Value((head6_32481 + 0.07))})}), 0.04, on13_32490, L3_32472);
} else {
if ((equal(hat3_32489, TX(748)) || equal(hat3_32489, TX(2402)))) {
{
double w_32565 = (equal(hat3_32489, TX(2402)) ? 0.25 : 0.2);
if ((equal(hat3_32489, TX(2402)) && equal(element(element(G.MIX2_3296, set7_32454), 0.0), TX(2403)))) {
(void)f3806(listed({listed({Value((hx7_32488 - w_32565)), Value((head6_32481 + 0.04))}), listed({Value(hx7_32488), Value((head6_32481 + 0.22))}), listed({Value((hx7_32488 + w_32565)), Value((head6_32481 + 0.04))})}), on13_32490, L3_32472);
} else {
{
(void)f3806(listed({listed({Value((hx7_32488 - 0.11)), Value((head6_32481 + 0.07))}), listed({Value((hx7_32488 - 0.09)), Value((head6_32481 + 0.18))}), listed({Value((hx7_32488 + 0.09)), Value((head6_32481 + 0.18))}), listed({Value((hx7_32488 + 0.11)), Value((head6_32481 + 0.07))})}), on13_32490, L3_32472);
(void)({ Value t63682 = listed({listed({Value((hx7_32488 - w_32565)), Value((head6_32481 + 0.065))}), listed({Value((hx7_32488 + w_32565)), Value((head6_32481 + 0.065))})}); f3804(t63682, 0.04, f3801(on13_32490, 0.94), L3_32472); });
(void)({ Value t63683 = listed({listed({Value((hx7_32488 - 0.1)), Value((head6_32481 + 0.095))}), listed({Value((hx7_32488 + 0.1)), Value((head6_32481 + 0.095))})}); f3804(t63683, 0.025, f3801(on13_32490, 0.6), L3_32472); });
}
}
}
}
}
}
}
}
}
bool cap4_32491 = (truthy(q2_32456) ? equal(hat3_32489, TX(1405)) : (equal(has9_32470, TX(1597)) ? (!up6_32469 || equal(frame5_32452->v, Value(3.0))) : less(f3803(7.0, n3_32451), Value(0.34), 0)));
if (cap4_32491) {
{
Value k_32566 = (truthy(q2_32456) ? on13_32490 : element(G.TOP6_3291, Jmod(((n3_32451 * 5.0) + 3.0), 16.0)));
(void)f3806(listed({listed({Value((hx7_32488 - 0.12)), Value((head6_32481 + 0.05))}), listed({Value((hx7_32488 - 0.1)), Value((head6_32481 + 0.14))}), listed({Value(hx7_32488), Value((head6_32481 + 0.18))}), listed({Value((hx7_32488 + 0.1)), Value((head6_32481 + 0.14))}), listed({Value((hx7_32488 + 0.12)), Value((head6_32481 + 0.05))})}), k_32566, L3_32472);
(void)f3804(listed({listed({Value((hx7_32488 - 0.1)), Value((head6_32481 + 0.055))}), listed({Value((hx7_32488 + 0.1)), Value((head6_32481 + 0.055))})}), 0.035, k_32566, L3_32472);
}
}
if (((equal(has9_32470, TX(1597)) && up6_32469) && less(frame5_32452->v, Value(3.0), 0))) {
{
const Value t63684 = listOf(element(hand7_32485, 0.0)); Value x_32567 = element(t63684, 0.0); Value y_32568 = element(t63684, 1.0);
(void)({ Value t63685 = listed({listed({Value((num(x_32567) - 0.1)), add(y_32568, Value(0.02))}), listed({Value((num(x_32567) - 0.08)), add(y_32568, Value(0.12))}), listed({add(x_32567, Value(0.06)), add(y_32568, Value(0.13))}), listed({add(x_32567, Value(0.1)), add(y_32568, Value(0.02))})}); f3806(t63685, element(G.TOP6_3291, Jmod(((n3_32451 * 5.0) + 3.0), 16.0)), L3_32472); });
}
}
if (truthy(({ const bool t63687 = equal(has9_32470, TX(2396)); !t63687 ? Value(t63687) : ({ const bool t63686 = !up6_32469; t63686 ? Value(t63686) : q2_32456; }); }))) {
{
const Value t63688 = listOf(hand7_32485); Value a2_32569 = element(t63688, 0.0); Value b_32570 = element(t63688, 1.0);
if (!up6_32469) {
(void)({ Value t63689 = listed({listed({Value((-0.08)), element(a2_32569, 1.0)}), listed({Value(0.08), element(b_32570, 1.0)}), listed({Value(0.08), add(element(a2_32569, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_32569, 1.0), Value(0.09))})}); f3806(t63689, listed({Value(28.0), Value(30.0), Value(34.0)}), L3_32472); });
}
}
} else {
if ((!equal(hat3_32489, TX(2398)) || up6_32469)) {
(void)f3805(hx7_32488, (head6_32481 - 0.055), 0.03, (up6_32469 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L3_32472);
}
}
if (equal(has9_32470, TX(2383))) {
for (Walk t63690(listed({Value((-1.0)), Value(1.0)})); t63690.next();) { Value e_32571 = t63690.now();
{
(void)({ Value t63691 = listed({listed({Value((num(e_32571) * 0.1)), Value((sh3_32480 + 0.1))}), listed({Value((num(e_32571) * 0.13)), Value((sh3_32480 - 0.16))})}); f3804(t63691, 0.08, get(G.HUE3_3294, NM(1684), SITE(39076)), L3_32472); });
(void)f3804(listed({listed({Value((num(e_32571) * 0.13)), Value((sh3_32480 - 0.16))}), listed({Value((num(e_32571) * 0.12)), Value((sh3_32480 - 0.22))})}), 0.07, skin3_32464, L3_32472);
}
}
}
(void)({ const Value t63692 = c2_32450; invoke(t63692, NM(31), SITE(39077), nullptr, uint32_t(0)); });
(void)({ const Value t63693 = c2_32450; ({ const Value t63694[] = {Value(big3_32471), Value(big3_32471)}; invoke(t63693, NM(155), SITE(39078), t63694, uint32_t(2)); }); });
(void)({ const Value t63696 = ({ const Value t63695 = TX(82); set(c2_32450, NM(156), t63695, SITE(39079)); t63695; }); set(c2_32450, NM(157), t63696, SITE(39080)); t63696; });
for (Walk t63697(listed({Value(0.0), Value(1.0)})); t63697.next();) { Value pass2_32572 = t63697.now();
for (Walk t63698(L3_32472); t63698.next();) { const Value t63699 = listOf(t63698.now()); Value k_32573 = element(t63699, 0.0); Value p_32574 = element(t63699, 1.0); Value w_32575 = element(t63699, 2.0); Value col_32576 = element(t63699, 3.0);
{
(void)({ const Value t63701 = ({ const Value t63700 = (truthy(pass2_32572) ? f3800(col_32576, tone3_32453) : f3800(G.INK6_3286, tone3_32453)); set(c2_32450, NM(158), t63700, SITE(39081)); t63700; }); set(c2_32450, NM(25), t63701, SITE(39082)); t63701; });
double g_32577 = (truthy(pass2_32572) ? 0.0 : 0.034);
(void)({ const Value t63702 = c2_32450; invoke(t63702, NM(159), SITE(39083), nullptr, uint32_t(0)); });
if (equal(k_32573, Value(1.0))) {
{
(void)({ const Value t63703 = c2_32450; ({ const Value t63704[] = {element(p_32574, 0.0), element(p_32574, 1.0), add(element(p_32574, 2.0), Value((g_32577 / 2.0))), add(element(p_32574, 3.0), Value((g_32577 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU54_3287)}; invoke(t63703, NM(160), SITE(39084), t63704, uint32_t(7)); }); });
(void)({ const Value t63705 = c2_32450; invoke(t63705, NM(161), SITE(39085), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t63706 = p_32574; ({ const Value t63707[] = {Value(function(w3813, "", 2, {c2_32450}, 2))}; invoke(t63706, NM(21), SITE(39086), t63707, uint32_t(1)); }); });
if (equal(k_32573, Value(0.0))) {
{
(void)({ const Value t63708 = add(w_32575, Value(g_32577)); set(c2_32450, NM(162), t63708, SITE(39087)); t63708; });
(void)({ const Value t63709 = c2_32450; invoke(t63709, NM(163), SITE(39088), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t63710 = c2_32450; invoke(t63710, NM(164), SITE(39089), nullptr, uint32_t(0)); });
(void)({ const Value t63711 = c2_32450; invoke(t63711, NM(161), SITE(39090), nullptr, uint32_t(0)); });
if (truthy(g_32577)) {
{
(void)({ const double t63712 = g_32577; set(c2_32450, NM(162), Value(t63712), SITE(39091)); t63712; });
(void)({ const Value t63713 = c2_32450; invoke(t63713, NM(163), SITE(39092), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t63714 = c2_32450; invoke(t63714, NM(38), SITE(39093), nullptr, uint32_t(0)); });
return undefined;
}
// limb6 102493
Value f3804(Value p_32500, double w_32501, Value col_32502, Value L3_32472) { 
return ({ const Value t63720 = L3_32472; ({ const Value t63721[] = {listed({Value(0.0), p_32500, Value(w_32501), col_32502})}; invoke(t63720, NM(2), SITE(39095), t63721, uint32_t(1)); }); });
}
// layout2 104637
Value f3822(Value site_32637, Value n3_32638, Value s2_32639, Value finish2_32640, double three_32641) { Globals& G = *now_; if (missing(three_32641)) three_32641 = 0.0; 
Value K_32642 = ({ const Value t63913[] = {n3_32638, s2_32639, site_32637}; construct(G.Kit_3313, t63913, uint32_t(3)); });
(void)({ const double t63914 = three_32641; set(K_32642, NM(1698), Value(t63914), SITE(39206)); t63914; });
Value X_32643 = get(K_32642, NM(83), SITE(39207)); double near13_32644 = (less(X_32643, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t63915[] = {Value((num(X_32643) / Jmax(230.0, (num(finish2_32640) * 0.7))))}; call(G.clamp4_220, undefined, t63915, uint32_t(1)); })), 0.8))));
(void)({ const Value t63916 = finish2_32640; set(K_32642, NM(283), t63916, SITE(39208)); t63916; });
if (less(n3_32638, Value((-2.0)), 0)) {
return K_32642;
}
if (truthy(get(site_32637, NM(1699), SITE(39209)))) {
{
if (less(X_32643, add(finish2_32640, Value(40.0)), 0)) {
(void)({ const Value t63917 = site_32637; ({ const Value t63918[] = {K_32642, X_32643, ({ const Value t63919[] = {Value(near13_32644)}; call(G.clamp4_220, undefined, t63919, uint32_t(1)); }), s2_32639}; invoke(t63917, NM(449), SITE(39210), t63918, uint32_t(4)); }); });
}
return K_32642;
}
}
if (less(X_32643, add(finish2_32640, Value((truthy(get(site_32637, NM(249), SITE(39211))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t63920 = K_32642; ({ const Value t63921[] = {add(X_32643, Value(12.0)), Value(0.0)}; invoke(t63920, NM(53), SITE(39212), t63921, uint32_t(2)); }); });
Value up6_32645 = ({ const Value t63922 = site_32637; ({ const Value t63923[] = {X_32643}; invoke(t63922, NM(632), SITE(39213), t63923, uint32_t(1)); }); });
(void)({ const bool t63924 = equal(up6_32645, TX(2405)); set(K_32642, NM(371), Value(t63924), SITE(39214)); t63924; });
(void)({ const Value t63925 = G.FENCE_3316; const Value t63926 = element(t63925, up6_32645); ({ const Value t63927[] = {K_32642, Value((num(X_32643) - 4.0)), add(X_32643, Value(30.0))}; call(t63926, t63925, t63927, uint32_t(3)); }); });
(void)({ const Value t63928 = K_32642; ({ const Value t63929[] = {X_32643, Value(1.0)}; invoke(t63928, NM(53), SITE(39215), t63929, uint32_t(2)); }); });
if ((less(X_32643, Value((truthy(get(site_32637, NM(249), SITE(39216))) ? (-90.0) : (-40.0))), 1) && less(X_32643, add(finish2_32640, Value((truthy(get(site_32637, NM(249), SITE(39217))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t63930 = site_32637; ({ const Value t63931[] = {K_32642, X_32643, ({ const Value t63932[] = {Value((near13_32644 * (less(X_32643, add(finish2_32640, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_220, undefined, t63932, uint32_t(1)); }), s2_32639}; invoke(t63930, NM(449), SITE(39218), t63931, uint32_t(4)); }); });
}
}
}
return K_32642;
}
// function 104738
Value w3841(const Call& c) { (void)c;   const Value L3_32651 = c.fn->held_()[0]; const Value out10_32650 = c.fn->held_()[1];  Value i_32750 = c[0]; Value X_32751 = c[1]; Value h4_32752 = c[2]; 
for (Walk t64100(listed({listed({add(L3_32651, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t64100.next();) { const Value t64101 = listOf(t64100.now()); Value o0_32753 = element(t64101, 0.0); Value w0_32754 = element(t64101, 1.0); Value j_32755 = element(t64101, 2.0);
if (less(({ const Value t64102[] = {j_32755}; call(h4_32752, undefined, t64102, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_32756 = (1.0 + (2.1 * num(({ const Value t64103[] = {j_32755, Value(1.0)}; call(h4_32752, undefined, t64103, uint32_t(2)); })))); double l_32757 = (1.3 + (5.2 * Jpow(num(({ const Value t64104[] = {j_32755, Value(2.0)}; call(h4_32752, undefined, t64104, uint32_t(2)); })), 1.5)));
(void)({ Value t64110 = add(X_32751, Value((3.0 * num(({ const Value t64105[] = {j_32755, Value(3.0)}; call(h4_32752, undefined, t64105, uint32_t(2)); }))))); Value t64111 = add(o0_32753, Value(({ double t64107 = (num(w0_32754) - w_32756); (t64107 * num(({ const Value t64106[] = {j_32755, Value(4.0)}; call(h4_32752, undefined, t64106, uint32_t(2)); }))); }))); Value t64112 = ({ Value t64109 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t64109, double(i32((num(({ const Value t64108[] = {j_32755, Value(5.0)}; call(h4_32752, undefined, t64108, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f3836(t64110, l_32757, t64111, w_32756, t64112, Value(function(w3842, "", 0, {h4_32752, j_32755}, 2)), MISSING, out10_32650); });
}
}
}
return undefined;
}
// function 104831
Value w3856(const Call& c) { (void)c;   const Value L3_32651 = c.fn->held_()[0]; const Value R3_32652 = c.fn->held_()[1]; const Value out10_32650 = c.fn->held_()[2];  Value i_32849 = c[0]; Value X_32850 = c[1]; Value h4_32851 = c[2]; 
(void)f3827(X_32850, 0.74, 0.035, out10_32650, L3_32651, R3_32652);
for (Walk t64197(({ const Value t64200 = listed({listed({L3_32651, Value((-1.85))}), listed({Value((-1.85)), R3_32652})}); invoke(t64200, NM(51), SITE(39255), nullptr, uint32_t(0)); })); t64197.next();) { const Value t64198 = listOf(t64197.now()); Value j_32852 = element(t64198, 0.0); const Value t64199 = listOf(element(t64198, 1.0)); Value o0_32853 = element(t64199, 0.0); Value o1_32854 = element(t64199, 1.0);
{
double v_32855 = (0.965 + (0.07 * num(({ const Value t64201[] = {j_32852}; call(h4_32851, undefined, t64201, uint32_t(1)); }))));
(void)({ const Value t64202 = out10_32650; ({ const Value t64203[] = {made(SHAPE(583), {listed({listed({X_32850, o0_32853}), listed({add(X_32850, Value(8.0)), o0_32853}), listed({add(X_32850, Value(8.0)), o1_32854}), listed({X_32850, o1_32854})}), listed({Value(v_32855), Value(v_32855), Value(v_32855)})})}; invoke(t64202, NM(2), SITE(39256), t64203, uint32_t(1)); }); });
if (less(({ const Value t64204[] = {j_32852, Value(1.0)}; call(h4_32851, undefined, t64204, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t64209 = add(X_32850, Value((6.0 * num(({ const Value t64205[] = {j_32852, Value(2.0)}; call(h4_32851, undefined, t64205, uint32_t(2)); }))))); Value t64210 = add(o0_32853, Value((3.6 * num(({ const Value t64206[] = {j_32852, Value(3.0)}; call(h4_32851, undefined, t64206, uint32_t(2)); }))))); double t64211 = (0.5 + (1.4 * num(({ const Value t64207[] = {j_32852, Value(4.0)}; call(h4_32851, undefined, t64207, uint32_t(2)); })))); double t64212 = (0.3 + (0.8 * num(({ const Value t64208[] = {j_32852, Value(5.0)}; call(h4_32851, undefined, t64208, uint32_t(2)); })))); f3824(t64209, t64210, t64211, t64212, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_32650); });
}
}
}
return undefined;
}
// function 105258
Value w3906(const Call& c) { Globals& G = *now_; (void)c;     Value x_33229 = c[0]; 
return listed({x_33229, Value(G.TZ_1082)});
}
// h4 105401
double f3913(double o_33348, double top2_33301, double o0_33298) { 
return (top2_33301 + ((o_33348 - o0_33298) * 0.055));
}
// rest2 107331
Value f3946(Value s2_33521) { Globals& G = *now_; 
Value u_33522 = get(s2_33521, NM(1288), SITE(40288));
if ((equal(get(u_33522, NM(1711), SITE(40289)), TX(2415)) && !truthy(get(u_33522, NM(179), SITE(40290))))) {
(void)f3946(u_33522);
}
(void)({ const bool t65585 = true; set(s2_33521, NM(179), Value(t65585), SITE(40291)); t65585; });
bool small11_33523 = (less(get(s2_33521, NM(4), SITE(40292)), Value(1.7), 0) && !truthy(get(s2_33521, NM(249), SITE(40293)))); Value mid5_33524 = ({ Value t65586 = get(u_33522, NM(96), SITE(40294)); add(t65586, Value((num(get(u_33522, NM(860), SITE(40295))) / 2.0))); });
if (small11_33523) {
{
(void)({ const double t65587 = Jmin(num(get(s2_33521, NM(4), SITE(40296))), 1.2); set(s2_33521, NM(860), Value(t65587), SITE(40297)); t65587; });
(void)({ const Value t65593 = ({ const Value t65588[] = {({ const Value t65589[] = {u_33522, Value(({ Value t65590 = add(get(s2_33521, NM(224), SITE(40298)), Value(0.3)); Jmin(num(t65590), num((truthy(get(u_33522, NM(249), SITE(40301))) ? get(get(u_33522, NM(249), SITE(40299)), NM(225), SITE(40300)) : Value(0.0)))); }))}; call(G.lean2_3416, undefined, t65589, uint32_t(2)); }), get(u_33522, NM(96), SITE(40302)), Value(({ Value t65592 = ({ Value t65591 = get(u_33522, NM(96), SITE(40303)); add(t65591, get(u_33522, NM(860), SITE(40304))); }); (num(t65592) - num(get(s2_33521, NM(860), SITE(40305)))); }))}; call(G.clamp4_220, undefined, t65588, uint32_t(3)); }); set(s2_33521, NM(96), t65593, SITE(40306)); t65593; });
if (truthy(({ const Value t65595 = get(u_33522, NM(249), SITE(40307)); !truthy(t65595) ? t65595 : Value(({ Value t65594 = get(s2_33521, NM(224), SITE(40308)); less(t65594, Value((num(get(get(u_33522, NM(249), SITE(40309)), NM(225), SITE(40310))) - 0.8)), 1); })); }))) {
(void)({ const double t65596 = (num(mid5_33524) - (num(get(s2_33521, NM(860), SITE(40311))) / 2.0)); set(s2_33521, NM(96), Value(t65596), SITE(40312)); t65596; });
}
if (!truthy(get(u_33522, NM(249), SITE(40313)))) {
(void)({ const double t65597 = (num(mid5_33524) - (num(get(s2_33521, NM(860), SITE(40314))) / 2.0)); set(s2_33521, NM(96), Value(t65597), SITE(40315)); t65597; });
}
return undefined;
}
}
if (truthy(({ const Value t65602 = ({ const Value t65601 = ({ const Value t65599 = get(u_33522, NM(249), SITE(40316)); !truthy(t65599) ? t65599 : Value(({ Value t65598 = get(s2_33521, NM(224), SITE(40317)); less(t65598, Value((num(get(get(u_33522, NM(249), SITE(40318)), NM(225), SITE(40319))) - 0.3)), 0); })); }); !truthy(t65601) ? t65601 : Value(({ Value t65600 = get(s2_33521, NM(4), SITE(40320)); less(t65600, Value((0.7 * num(get(u_33522, NM(4), SITE(40321))))), 0); })); }); !truthy(t65602) ? t65602 : Value(!equal(get(get(u_33522, NM(249), SITE(40322)), NM(56), SITE(40323)), TX(1857))); }))) {
{
(void)({ const double t65605 = ({ Value t65604 = get(u_33522, NM(96), SITE(40324)); Jmax(num(t65604), num(({ const Value t65603[] = {u_33522, get(s2_33521, NM(224), SITE(40325))}; call(G.lean2_3416, undefined, t65603, uint32_t(2)); }))); }); set(s2_33521, NM(96), Value(t65605), SITE(40326)); t65605; });
(void)({ const double t65606 = Jmax(0.5, (num(mid5_33524) - num(get(s2_33521, NM(96), SITE(40327))))); set(s2_33521, NM(860), Value(t65606), SITE(40328)); t65606; });
(void)({ const bool t65607 = true; set(s2_33521, NM(1718), Value(t65607), SITE(40329)); t65607; });
return undefined;
}
}
if (({ Value t65608 = get(s2_33521, NM(4), SITE(40330)); less(t65608, Value((0.82 * num(get(u_33522, NM(4), SITE(40331))))), 0); })) {
{
(void)({ const double t65611 = ({ Value t65610 = get(s2_33521, NM(860), SITE(40332)); Jmin(num(t65610), ({ Value t65609 = get(u_33522, NM(860), SITE(40333)); (num(t65609) * (less(get(s2_33521, NM(4), SITE(40334)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_33521, NM(860), Value(t65611), SITE(40335)); t65611; });
(void)({ const double t65612 = (num(mid5_33524) - (num(get(s2_33521, NM(860), SITE(40336))) / 2.0)); set(s2_33521, NM(96), Value(t65612), SITE(40337)); t65612; });
}
} else {
{
(void)({ const Value t65613 = get(u_33522, NM(860), SITE(40338)); set(s2_33521, NM(860), t65613, SITE(40339)); t65613; });
(void)({ const Value t65614 = get(u_33522, NM(96), SITE(40340)); set(s2_33521, NM(96), t65614, SITE(40341)); t65614; });
}
}
return undefined;
}
// at_ 107590
double f3984(Value y2_33721, Value p_33697, Value q2_33698) { Globals& G = *now_; 
Value g_33722 = ({ const Value t66060[] = {p_33697, ({ const Value t66061[] = {y2_33721, add(get(q2_33698, NM(224), SITE(40716)), Value(0.02)), Value((num(get(q2_33698, NM(225), SITE(40717))) - 0.02))}; call(G.clamp4_220, undefined, t66061, uint32_t(3)); })}; call(G.span5_3403, undefined, t66060, uint32_t(2)); });
return (truthy(g_33722) ? (({ Value t66062 = element(g_33722, 1.0); (num(t66062) - num(element(g_33722, 0.0))); }) / 2.0) : 0.0);
}
// function 107679
Value w4004(const Call& c) { (void)c;     Value a2_33828 = c[0]; Value b_33829 = c[1]; 
return Value((num(a2_33828) - num(b_33829)));
}
// function 107728
Value w4017(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_33568 = c.fn->held_()[0]; const Value s2_33578 = c.fn->held_()[1]; const Value c0_33562 = c.fn->held_()[2]; const Value c1_33563 = c.fn->held_()[3]; const Value b0_33878 = c.fn->held_()[4]; const Value b1_33879 = c.fn->held_()[5]; const Value card3_33557 = c.fn->held_()[6]; const double W8_33566 = num(c.fn->held_()[7]); const double T4_33567 = num(c.fn->held_()[8]);  Value a2_33884 = c[0]; Value y_33885 = c[1]; Value b_33886 = c[2]; 
return f3959(({ const Value t66152[] = {Value(Jmax(num(get(s2_33578, NM(222), SITE(40786))), num(c0_33562))), Value(Jmin(num(get(s2_33578, NM(223), SITE(40787))), num(c1_33563))), Value(({ double t66153 = (num(b_33886) - num(b0_33878)); (t66153 / (num(b1_33879) - num(b0_33878))); }))}; call(G.mix3_221, undefined, t66152, uint32_t(3)); }), y_33885, card3_33557, W8_33566, T4_33567);
}
// M7 107952
Value f4055(Value v_34117, Value card3_34041, double q2_34053, double k_34047) { 
return ({ Value t66531 = get(card3_34041, NM(222), SITE(41080)); add(t66531, Value(((num(v_34117) * q2_34053) / k_34047))); });
}
// function 108079
Value w4066(const Call& c) { (void)c;     Value s2_34158 = c[0]; Value i_34159 = c[1]; 
(void)({ const Value t66581 = i_34159; set(s2_34158, NM(1727), t66581, SITE(41132)); t66581; });
return undefined;
}
// P14 109055
Value f4145(Value X_34673, Value d_34674, Value V3_34651, Value q2_34664) { 
return ({ Value t67468 = ({ const Value t67464 = V3_34651; ({ const Value t67465[] = {get(q2_34664, NM(83), SITE(41824))}; invoke(t67464, NM(83), SITE(41825), t67465, uint32_t(1)); }); }); add(t67468, Value(({ double t67467 = ({ double t67466 = (num(X_34673) - num(get(q2_34664, NM(83), SITE(41826)))); (t67466 * num(get(V3_34651, NM(235), SITE(41827)))); }); (t67467 * f4143(d_34674)); }))); });
}
// function 109459
Value w4171(const Call& c) { Globals& G = *now_; (void)c;     Value f3_34802 = c[0]; 
return Value(({ Value t67995 = element(element(get(f3_34802, NM(221), SITE(42058)), 0.0), 0.0); less(t67995, Value(G.STALL_3322), 0); }));
}
// slab2 109384
Value f4191(Value X02_34890, Value X12_34891, double o0_34892, Value o1_34893, Value y_34894, Value c2_34895, double k_34896, Value L3_34753, Value out10_34754, Value cache2_34759, Value sc_34752, Value S03_34756) { if (missing(k_34896)) k_34896 = 3.0; 
return ({ const Value t68082 = L3_34753; ({ const Value t68083[] = {f4186(X02_34890, Value(o0_34892), y_34894, out10_34754, cache2_34759, sc_34752, S03_34756), f4186(X02_34890, o1_34893, y_34894, out10_34754, cache2_34759, sc_34752, S03_34756), f4186(X12_34891, o1_34893, y_34894, out10_34754, cache2_34759, sc_34752, S03_34756), f4186(X12_34891, Value(o0_34892), y_34894, out10_34754, cache2_34759, sc_34752, S03_34756), c2_34895, Value(k_34896)}; invoke(t68082, NM(1623), SITE(42101), t68083, uint32_t(6)); }); });
}
// tone 112949
Value w4361(const Call& c) { (void)c;     Value q2_36005 = c[0]; 
return q2_36005;
}
// draw 112964
Value w4368(const Call& c) { (void)c;   const Value o_35992 = c.fn->held_()[0]; const Value p_35998 = c.fn->held_()[1]; const Value K_35993 = c.fn->held_()[2];  Value c2_36019 = c[0]; Value k_36020 = c[1]; 
return ({ Value t69552 = ({ Obj* t69550 = object(23); copyInto(t69550, get(o_35992, NM(112), SITE(43089))); t69550->put(NM(135), get(o_35992, NM(56), SITE(43090))); t69550->put(NM(552), get(o_35992, NM(552), SITE(43091))); t69550->put(NM(77), Value(0.0)); t69550->put(NM(114), Value(1.0)); t69550->put(NM(542), Value(1.0)); t69550->put(NM(284), Value(function(w4369, "tone", 1, {}, 2))); t69550->put(NM(48), f4366(p_35998, 0.5)); t69550->put(NM(555), TX(1559)); t69550->put(NM(188), f4366(p_35998, 0.3)); t69550->put(NM(161), p_35998); t69550->put(NM(558), ({ const Value t69551 = get(o_35992, NM(1784), SITE(43092)); truthy(t69551) ? t69551 : p_35998; })); t69550->put(NM(203), TX(2493)); t69550->put(NM(266), TX(2494)); t69550->put(NM(4), Value(1.1)); t69550->put(NM(247), Value(false)); t69550->put(NM(535), Value(false)); t69550->put(NM(571), Value(false)); t69550->put(NM(569), Value(false)); t69550->put(NM(530), Value(0.0)); t69550->put(NM(123), Value(0.0)); t69550->put(NM(326), Value(0.0)); t69550->put(NM(93), Value(true)); Value{t69550}; }); Value t69553 = Value(function(w4370, "", 1, {K_35993, k_36020}, 2)); Value t69554 = Value(function(w4371, "", 1, {k_36020}, 2)); double t69555 = (100.0 * num(k_36020)); f479(c2_36019, t69552, t69553, t69554, t69555, Value(function(w4372, "", 0, {}, 2))); });
}
// function 113117
Value w4399(const Call& c) { (void)c;   const Value l_36180 = c.fn->held_()[0]; const Value o_36179 = c.fn->held_()[1];  Value a2_36181 = restArgs(c, 0); 
(void)({ const Value t70549 = l_36180; ({ const Value t70550[] = {a2_36181}; invoke(t70549, NM(2), SITE(43655), t70550, uint32_t(1)); }); });
(void)({ Arr* t70551 = array(1); spread(t70551, a2_36181); const Value t70551r = call(o_36179, undefined, t70551->a, uint32_t(t70551->n)); keep(t70551); t70551r; });
return undefined;
}
// bare6 113177
Value f4404(Value z_36199, Value Ol_36109, Value len2_36101) { Globals& G = *now_; 
return element(({ const Value t70561 = Ol_36109; ({ const Value t70562[] = {({ const Value t70563[] = {z_36199, Value(1.0), Value((num(len2_36101) - 1.0))}; call(G.clamp4_220, undefined, t70563, uint32_t(3)); })}; invoke(t70561, NM(53), SITE(43658), t70562, uint32_t(1)); }); }), 0.0);
}
// function 113950
Value w4556(const Call& c) { (void)c;     Value q2_37090 = c[0]; 
return ({ const Value t71209 = q2_37090; ({ const Value t71210[] = {TX(115)}; invoke(t71209, NM(20), SITE(43944), t71210, uint32_t(1)); }); });
}
// at14 131218
Value w4627(const Call& c) { (void)c;   const Value x_37458 = c.fn->held_()[0]; const Value d_37459 = c.fn->held_()[1];  Value a2_37463 = c[0]; Value b_37464 = c[1]; Value t72437 = c[2]; if (t72437.undef()) t72437 = Value(1.0); Value k_37465 = t72437; 
return listed({Value((num(add(x_37458, Value(((num(d_37459) * ({ double t72438 = (num(a2_37463) * 0.87); (t72438 + (num(b_37464) * 0.5)); })) * 0.76)))) * num(k_37465))), Value((((-7.4) + (({ double t72439 = (num(b_37464) * 0.87); (t72439 - (num(a2_37463) * 0.5)); }) * 0.76)) * num(k_37465)))});
}
// function 131798
Value w4642(const Call& c) { Globals& G = *now_; (void)c;     Value e_37532 = c[0]; 
return ({ const Value t72513 = G.SPECIAL_3998; ({ const Value t72514[] = {element(e_37532, 1.0)}; invoke(t72513, NM(57), SITE(44549), t72514, uint32_t(1)); }); });
}
// band5 133723
Value f4672(Value c2_37688, double h0_37689, double h1_37690, Value x_37673, Value T4_37679, double far7_37681, Value X_37675, Value Y_37676, double F6_37677) { Globals& G = *now_; 
(void)({ const Value t72790 = ({ const Value t72789[] = {c2_37688}; call(G.css6_4101, undefined, t72789, uint32_t(1)); }); set(x_37673, NM(25), t72790, SITE(44763)); t72790; });
for (Walk t72791(listed({get(T4_37679, NM(183), SITE(44764)), get(T4_37679, NM(126), SITE(44765))})); t72791.next();) { Value e_37691 = t72791.now();
{
(void)({ const Value t72792 = x_37673; invoke(t72792, NM(159), SITE(44766), nullptr, uint32_t(0)); });
{ double i_37692 = 0.0;
for (; ({ double t72794 = i_37692; less(Value(t72794), lengthOf(G.AT2_4081, SITE(44767)), 0); }); (i_37692 = (i_37692 + 1.0))) {
{
double d_37693 = Jmin(far7_37681, num(({ Value t72795 = G.AT2_4081; element(t72795, i_37692); })));
(void)({ const Value t72796 = x_37673; const Value t72797 = element(t72796, (truthy(i_37692) ? TX(102) : TX(103))); ({ const Value t72798[] = {({ const Value t72799[] = {e_37691, Value(d_37693)}; call(X_37675, undefined, t72799, uint32_t(2)); }), f4671(d_37693, h0_37689, Y_37676, F6_37677)}; call(t72797, t72796, t72798, uint32_t(2)); }); });
}
} }
{ Value i_37694 = lengthOf(G.AT2_4081, SITE(44768));
for (; truthy(({ const double t72801 = num(i_37694); i_37694 = Value((t72801 - 1.0)); t72801; })); ) {
{
double d_37695 = Jmin(far7_37681, num(({ Value t72802 = G.AT2_4081; element(t72802, i_37694); })));
(void)({ const Value t72803 = x_37673; ({ const Value t72804[] = {({ const Value t72805[] = {e_37691, Value(d_37695)}; call(X_37675, undefined, t72805, uint32_t(2)); }), f4671(d_37695, h1_37690, Y_37676, F6_37677)}; invoke(t72803, NM(165), SITE(44769), t72804, uint32_t(2)); }); });
}
} }
(void)({ const Value t72806 = x_37673; invoke(t72806, NM(164), SITE(44770), nullptr, uint32_t(0)); });
(void)({ const Value t72807 = x_37673; invoke(t72807, NM(161), SITE(44771), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 140807
Value w4729(const Call& c) { (void)c;   const Value x_38146 = c.fn->held_()[0]; const Value o_38174 = c.fn->held_()[1]; const Value cx_38149 = c.fn->held_()[2]; const Value k_38148 = c.fn->held_()[3]; const Value cy_38150 = c.fn->held_()[4];  const Value t73838 = listOf(c[0]); Value a2_38178 = element(t73838, 0.0); Value b_38179 = element(t73838, 1.0); Value i_38180 = c[1]; 
return ({ const Value t73839 = x_38146; const Value t73840 = element(t73839, (truthy(i_38180) ? TX(102) : TX(103))); ({ Arr* t73841 = array(1); spread(t73841, ({ Value t73842 = add(a2_38178, o_38174); f4727(t73842, Value((num(b_38179) - num(o_38174))), cx_38149, k_38148, cy_38150); })); const Value t73841r = call(t73840, t73839, t73841->a, uint32_t(t73841->n)); keep(t73841); t73841r; }); });
}
// sheet8 141835
Value f4737(Value i_38238) { Globals& G = *now_; 
Value b_38239 = element(G.BOOK_4309, i_38238);
if (!truthy(b_38239)) {
return TX(2);
}
Value table10_38241 = Value(function(w4739, "table10", 1, {}, 2));
bool mph_38243 = less(get(G.U_21, NM(135), SITE(45451)), Value(1.0), 0); Value sprint_38244 = (truthy(({ const bool t73926 = mph_38243; !t73926 ? Value(t73926) : get(b_38239, NM(1827), SITE(45457)); })) ? listed({TX(2635), get(b_38239, NM(1827), SITE(45452))}) : (truthy(get(b_38239, NM(1828), SITE(45456))) ? listed({(mph_38243 ? TX(2636) : TX(2637)), get(b_38239, NM(1828), SITE(45453))}) : (truthy(get(b_38239, NM(1827), SITE(45455))) ? listed({(mph_38243 ? TX(2635) : TX(2638)), get(b_38239, NM(1827), SITE(45454))}) : null)));
return ({ Value t73987 = ({ Value t73985 = ({ Value t73978 = ({ Value t73961 = ({ Value t73948 = glue({TX(2639), ({ const Value t73927[] = {get(b_38239, NM(64), SITE(45458))}; call(G.esc_4311, undefined, t73927, uint32_t(1)); }), TX(2640), (truthy(get(b_38239, NM(1829), SITE(45460))) ? glue({TX(2641), ({ const Value t73928[] = {get(b_38239, NM(1829), SITE(45459))}; call(G.esc_4311, undefined, t73928, uint32_t(1)); }), TX(2642)}) : TX(2)), ({ const Value t73932 = ({ const Value t73930 = ({ const Value t73929 = get(b_38239, NM(1830), SITE(45461)); truthy(t73929) ? t73929 : Value(array()); }); ({ const Value t73931[] = {Value(function(w4741, "", 1, {}, 2))}; invoke(t73930, NM(16), SITE(45462), t73931, uint32_t(1)); }); }); ({ const Value t73933[] = {TX(2)}; invoke(t73932, NM(17), SITE(45463), t73933, uint32_t(1)); }); }), TX(2643)}); add(t73948, ({ const Value t73934[] = {TX(2644), f4738(TX(2645), get(b_38239, NM(100), SITE(45464))), f4738(TX(2646), get(b_38239, NM(1831), SITE(45465))), f4738(TX(2647), (truthy(get(b_38239, NM(457), SITE(45470))) ? ({ Value t73938 = ({ const Value t73935 = element(get(b_38239, NM(457), SITE(45466)), 0.0); invoke(t73935, NM(1561), SITE(45467), nullptr, uint32_t(0)); }); add(t73938, ({ const Value t73936 = get(b_38239, NM(457), SITE(45468)); ({ const Value t73937[] = {Value(1.0)}; invoke(t73936, NM(211), SITE(45469), t73937, uint32_t(1)); }); })); }) : TX(2))), f4738(TX(2648), (equal(Value(kindOf(get(b_38239, NM(1832), SITE(45476)))), TX(100)) ? ({ Value t73942 = ({ const Value t73939 = element(get(b_38239, NM(1832), SITE(45471)), 0.0); invoke(t73939, NM(1561), SITE(45472), nullptr, uint32_t(0)); }); add(t73942, ({ const Value t73940 = get(b_38239, NM(1832), SITE(45473)); ({ const Value t73941[] = {Value(1.0)}; invoke(t73940, NM(211), SITE(45474), t73941, uint32_t(1)); }); })); }) : ({ const Value t73943[] = {get(b_38239, NM(1832), SITE(45475))}; call(G.th_4312, undefined, t73943, uint32_t(1)); }))), f4738(TX(2649), get(b_38239, NM(1833), SITE(45477))), f4738(TX(2650), (truthy(get(b_38239, NM(924), SITE(45482))) ? ({ Value t73947 = ({ const Value t73944 = element(get(b_38239, NM(924), SITE(45478)), 0.0); invoke(t73944, NM(1561), SITE(45479), nullptr, uint32_t(0)); }); add(t73947, ({ const Value t73945 = get(b_38239, NM(924), SITE(45480)); ({ const Value t73946[] = {Value(1.0)}; invoke(t73945, NM(211), SITE(45481), t73946, uint32_t(1)); }); })); }) : TX(2))), f4738(TX(2651), get(b_38239, NM(477), SITE(45483)))}; call(table10_38241, undefined, t73934, uint32_t(8)); })); }); add(t73961, ({ const Value t73949[] = {TX(2652), f4738(TX(2653), get(b_38239, NM(1834), SITE(45484))), f4738(TX(2654), get(b_38239, NM(1256), SITE(45485))), f4738(TX(2655), (truthy(({ const Value t73950 = get(b_38239, NM(1820), SITE(45488)); !truthy(t73950) ? t73950 : get(b_38239, NM(163), SITE(45489)); })) ? glue({get(b_38239, NM(1820), SITE(45486)), TX(2656), get(b_38239, NM(163), SITE(45487)), TX(2657)}) : TX(2))), f4738(TX(2658), (truthy(get(b_38239, NM(1639), SITE(45491))) ? glue({get(b_38239, NM(1639), SITE(45490)), TX(2659)}) : TX(2))), ({ Value t73954 = (truthy(get(b_38239, NM(1835), SITE(45492))) ? TX(2660) : TX(2661)); f4738(t73954, (truthy(get(b_38239, NM(1836), SITE(45496))) ? ({ Value t73953 = ({ const Value t73951 = G.U_21; ({ const Value t73952[] = {TX(2662), get(b_38239, NM(1836), SITE(45493))}; invoke(t73951, NM(77), SITE(45494), t73952, uint32_t(2)); }); }); add(t73953, f4740(get(b_38239, NM(1837), SITE(45495)))); }) : TX(2))); }), ({ Value t73958 = (truthy(get(b_38239, NM(1835), SITE(45497))) ? TX(2663) : TX(2664)); f4738(t73958, (truthy(get(b_38239, NM(1), SITE(45501))) ? ({ Value t73957 = ({ const Value t73955 = G.U_21; ({ const Value t73956[] = {TX(2665), get(b_38239, NM(1), SITE(45498))}; invoke(t73955, NM(77), SITE(45499), t73956, uint32_t(2)); }); }); add(t73957, f4740(get(b_38239, NM(1838), SITE(45500)))); }) : TX(2))); }), f4738(TX(2666), (truthy(get(b_38239, NM(1839), SITE(45505))) ? glue({({ const Value t73959[] = {get(b_38239, NM(1839), SITE(45502))}; call(G.th_4312, undefined, t73959, uint32_t(1)); }), TX(2667), (truthy(get(b_38239, NM(1840), SITE(45504))) ? glue({TX(2668), ({ const Value t73960[] = {get(b_38239, NM(1840), SITE(45503))}; call(G.th_4312, undefined, t73960, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table10_38241, undefined, t73949, uint32_t(8)); })); }); add(t73978, ({ const Value t73962[] = {TX(2669), f4738(TX(2670), get(b_38239, NM(1841), SITE(45506))), f4738(TX(2671), (truthy(get(b_38239, NM(1842), SITE(45511))) ? ({ Value t73966 = ({ const Value t73963 = element(get(b_38239, NM(1842), SITE(45507)), 0.0); invoke(t73963, NM(1561), SITE(45508), nullptr, uint32_t(0)); }); add(t73966, ({ const Value t73964 = get(b_38239, NM(1842), SITE(45509)); ({ const Value t73965[] = {Value(1.0)}; invoke(t73964, NM(211), SITE(45510), t73965, uint32_t(1)); }); })); }) : TX(2))), ({ Value t73969 = glue({TX(2672), (truthy(get(b_38239, NM(1843), SITE(45513))) ? add(TX(2673), get(b_38239, NM(1843), SITE(45512))) : TX(2))}); f4738(t73969, (truthy(get(b_38239, NM(1844), SITE(45516))) ? ({ const Value t73967 = G.U_21; ({ const Value t73968[] = {TX(2674), get(b_38239, NM(1844), SITE(45514))}; invoke(t73967, NM(77), SITE(45515), t73968, uint32_t(2)); }); }) : TX(2))); }), f4738(TX(2675), (truthy(get(b_38239, NM(1845), SITE(45520))) ? glue({({ const Value t73970 = G.U_21; ({ const Value t73971[] = {get(b_38239, NM(1845), SITE(45517))}; invoke(t73970, NM(167), SITE(45518), t73971, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(45519))}) : TX(2))), (truthy(sprint_38244) ? ({ Value t73974 = element(sprint_38244, 0.0); f4738(t73974, add(({ const Value t73972 = element(sprint_38244, 1.0); ({ const Value t73973[] = {Value(1.0)}; invoke(t73972, NM(174), SITE(45521), t73973, uint32_t(1)); }); }), TX(2676))); }) : TX(2)), (truthy(get(b_38239, NM(1846), SITE(45524))) ? f4738(TX(2677), add(({ const Value t73975 = get(b_38239, NM(1846), SITE(45522)); ({ const Value t73976[] = {Value(1.0)}; invoke(t73975, NM(174), SITE(45523), t73976, uint32_t(1)); }); }), TX(2676))) : TX(2)), (truthy(({ const Value t73977 = get(b_38239, NM(1846), SITE(45526)); !truthy(t73977) ? t73977 : get(b_38239, NM(1847), SITE(45527)); })) ? f4738(TX(2678), get(b_38239, NM(1847), SITE(45525))) : TX(2))}; call(table10_38241, undefined, t73962, uint32_t(8)); })); }); add(t73985, ({ const Value t73979[] = {TX(2679), f4738(TX(2680), (truthy(get(b_38239, NM(151), SITE(45529))) ? ({ const Value t73980[] = {get(b_38239, NM(151), SITE(45528))}; call(G.len_4313, undefined, t73980, uint32_t(1)); }) : TX(2))), f4738(TX(2681), (truthy(get(b_38239, NM(299), SITE(45531))) ? ({ const Value t73981[] = {get(b_38239, NM(299), SITE(45530))}; call(G.len_4313, undefined, t73981, uint32_t(1)); }) : TX(2))), f4738(TX(2682), (truthy(get(b_38239, NM(428), SITE(45533))) ? ({ const Value t73982[] = {get(b_38239, NM(428), SITE(45532))}; call(G.len_4313, undefined, t73982, uint32_t(1)); }) : TX(2))), f4738(TX(2683), (truthy(get(b_38239, NM(88), SITE(45535))) ? ({ const Value t73983[] = {get(b_38239, NM(88), SITE(45534))}; call(G.len_4313, undefined, t73983, uint32_t(1)); }) : TX(2))), ({ Value t73984 = (truthy(get(b_38239, NM(1848), SITE(45536))) ? TX(2684) : TX(2685)); f4738(t73984, get(b_38239, NM(1693), SITE(45537))); }), f4738(TX(2686), get(b_38239, NM(1848), SITE(45538)))}; call(table10_38241, undefined, t73979, uint32_t(7)); })); }); add(t73987, glue({TX(2687), (equal(i_38238, Value(1.0)) ? TX(2) : glue({TX(2688), (truthy(get(b_38239, NM(1835), SITE(45539))) ? TX(2689) : TX(2)), (truthy(({ const bool t73986 = less(i_38238, Value(0.0), 0); !t73986 ? Value(t73986) : get(b_38239, NM(1829), SITE(45540)); })) ? TX(2690) : TX(2691)), TX(2642)})), TX(2692)})); });
}
// function 146549
Value w4795(const Call& c) { (void)c;   const Value x_38485 = c.fn->held_()[0]; const Value l_38496 = c.fn->held_()[1]; const double W8_38494 = num(c.fn->held_()[2]); const double y_38497 = num(c.fn->held_()[3]);  Value s2_38502 = c[0]; Value n3_38503 = c[1]; 
return ({ const Value t74475 = x_38485; ({ const Value t74476[] = {s2_38502, add(l_38496, Value((W8_38494 / 2.0))), Value(((y_38497 + 15.0) + (num(n3_38503) * 14.0)))}; invoke(t74475, NM(29), SITE(45822), t74476, uint32_t(3)); }); });
}
// function 151344
Value w4833(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38723 = c.fn->held_()[0]; const Value s2_38722 = c.fn->held_()[1];  Value k2_38731 = c[0]; 
return Value(((({ Value t74859 = get(element(G.KITS_90, k2_38731), NM(6), SITE(46282)); equal(t74859, get(c2_38723, NM(110), SITE(46283))); }) && !truthy(element(f4859(s2_38722), k2_38731))) && f4860(s2_38722, k2_38731)));
}
// bodily 150971
bool f4873(Value x_38836, Box* FAULTS2_38556) { 
return equal(get(element(FAULTS2_38556->v, get(x_38836, NM(181), SITE(46580))), NM(1783), SITE(46581)), TX(1446));
}
Value w4873(const Call& c) { (void)c; Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4873(c[0], FAULTS2_38556)); }
// drop3 153195
double f5024(Value f3_39329, Value v_39330, Value start3_39306) { 
return (looseEqual(v_39330, null) ? 0.0 : Jmax(0.0, (num(element(start3_39306, f3_39329)) - num(v_39330))));
}
// function 154586
Value w5087(const Call& c) { (void)c;     Value x_39549 = c[0]; 
return element(x_39549, 1.0);
}
// myPart 154988
Value f5126(Value s2_39699, Value car3_39700, Value cost_39701) { Globals& G = *now_; 
Value v_39702 = ({ const Value t77954[] = {({ const Value t77955[] = {cost_39701, Value(0.0), Value(Jmax(0.0, ({ Value t77957 = get(car3_39700, NM(2023), SITE(49252)); (num(t77957) - num(({ const Value t77956 = get(car3_39700, NM(2137), SITE(49253)); truthy(t77956) ? t77956 : Value(0.0); }))); })))}; call(G.clamp29_4595, undefined, t77955, uint32_t(3)); })}; call(G.round52_4600, undefined, t77954, uint32_t(1)); });
(void)({ const Value t77959 = add(({ const Value t77958 = get(car3_39700, NM(2137), SITE(49254)); truthy(t77958) ? t77958 : Value(0.0); }), v_39702); set(car3_39700, NM(2137), t77959, SITE(49255)); t77959; });
if (truthy(v_39702)) {
(void)f4979(s2_39699, Value((-num(v_39702))), TX(3106));
}
return v_39702;
}
// under12 156201
Value f5224(Value p2_39977, double x02_39971, double W8_39969, double g_39980, Value A3_39967, double S37_39968) { 
return ({ const Value t79279 = p2_39977; ({ const Value t79280[] = {Value((x02_39971 + (W8_39969 / 2.0))), Value(g_39980), Value(((num(lengthOf(A3_39967, SITE(50492))) * S37_39968) * 0.52)), Value(0.008), TX(3761), Value(0.0)}; invoke(t79279, NM(216), SITE(50493), t79280, uint32_t(6)); }); });
}
// function 156266
Value w5227(const Call& c) { (void)c;     Value __40012 = c[0]; Value k_40013 = c[1]; 
return k_40013;
}
// function 156577
Value w5262(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40181 = c[0]; 
return ({ const Value t79603 = p2_40181; ({ const Value t79604[] = {Value(0.26), Value(0.06), G.jacket_1537, Value(0.0), Value(0.88)}; invoke(t79603, NM(431), SITE(50679), t79604, uint32_t(5)); }); });
}
// function 156642
Value w5287(const Call& c) { (void)c;     Value p2_40227 = c[0]; 
(void)({ const Value t79723 = p2_40227; ({ const Value t79724[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3863), Value(0.035)}; invoke(t79723, NM(183), SITE(50740), t79724, uint32_t(3)); }); });
for (Walk t79725(listed({Value((-0.12)), Value(0.12)})); t79725.next();) { Value q2_40228 = t79725.now();
for (Walk t79726(listed({Value((-0.022)), Value(0.022)})); t79726.next();) { Value e_40229 = t79726.now();
(void)({ const Value t79727 = p2_40227; ({ const Value t79728[] = {q2_40228, e_40229, Value(0.024), TX(3863), Value(0.0)}; invoke(t79727, NM(112), SITE(50741), t79728, uint32_t(5)); }); });
}
}
return undefined;
}
// garden2 158099
Value f5394(Value p_40628, double w_40629, double h4_40630, Value s2_40631, Value t_40632) { Globals& G = *now_; 
Value d_40633 = ({ const Value t80613[] = {({ const Value t80614 = get(s2_40631, NM(102), SITE(51277)); !t80614.none() ? t80614 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t80613, uint32_t(1)); }); Value wet7_40634 = ({ const Value t80615 = get(s2_40631, NM(488), SITE(51278)); truthy(t80615) ? t80615 : Value(0.0); }); Value up6_40636 = ({ const Value t80616[] = {({ const Value t80617[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_40633}; call(G.mixc14_4984, undefined, t80617, uint32_t(3)); }), ({ const Value t80618 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t80619[] = {Value(function(w5397, "", 1, {d_40633}, 2))}; invoke(t80618, NM(16), SITE(51279), t80619, uint32_t(1)); }); }), Value((truthy(wet7_40634) ? 0.7 : 0.0))}; call(G.mixc14_4984, undefined, t80616, uint32_t(3)); }); Value lo_40637 = ({ const Value t80620[] = {({ const Value t80621[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_40633}; call(G.mixc14_4984, undefined, t80621, uint32_t(3)); }), ({ const Value t80622 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t80623[] = {Value(function(w5398, "", 1, {d_40633}, 2))}; invoke(t80622, NM(16), SITE(51280), t80623, uint32_t(1)); }); }), Value((truthy(wet7_40634) ? 0.7 : 0.0))}; call(G.mixc14_4984, undefined, t80620, uint32_t(3)); }); Value z_40638 = get(s2_40631, NM(1344), SITE(51281));
(void)({ const Value t80624 = p_40628; ({ const Value t80625[] = {Value(0.0), Value(0.0), Value(w_40629), Value(h4_40630), Value(function(w5399, "", 1, {Value(w_40629), Value(h4_40630), lo_40637, up6_40636, wet7_40634, z_40638, t_40632, s2_40631, d_40633}, 2))}; invoke(t80624, NM(290), SITE(51282), t80625, uint32_t(5)); }); });
for (Walk t80626(listed({Value(1.0), Value(2.0)})); t80626.next();) { Value a2_40666 = t80626.now();
(void)({ const Value t80627 = p_40628; ({ const Value t80628[] = {Value((((w_40629 * num(a2_40666)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_40630), TX(4023), Value(0.0)}; invoke(t80627, NM(126), SITE(51283), t80628, uint32_t(6)); }); });
}
for (Walk t80629(listed({Value(1.0), Value(2.0), Value(3.0)})); t80629.next();) { Value b_40667 = t80629.now();
(void)({ const Value t80630 = p_40628; ({ const Value t80631[] = {Value(0.0), Value(({ double t80632 = ((h4_40630 * num(b_40667)) / 4.0); (t80632 - (equal(b_40667, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_40629), Value((equal(b_40667, Value(2.0)) ? 0.04 : 0.022)), TX(4023), Value(0.0)}; invoke(t80630, NM(126), SITE(51284), t80631, uint32_t(6)); }); });
}
(void)({ const Value t80633 = p_40628; ({ const Value t80634[] = {listed({listed({Value(0.05), Value((h4_40630 * 0.95))}), listed({Value(0.16), Value((h4_40630 * 0.6))})}), TX(4050), Value(0.04)}; invoke(t80633, NM(183), SITE(51285), t80634, uint32_t(3)); }); });
return undefined;
}
// function 158823
Value w5456(const Call& c) { (void)c;   const Value dim12_40808 = c.fn->held_()[0]; const Value D9_40806 = c.fn->held_()[1];  Value p2_40870 = c[0]; 
(void)({ const Value t81216 = p2_40870; ({ const Value t81217[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4114)}; invoke(t81216, NM(126), SITE(51620), t81217, uint32_t(5)); }); });
for (Walk t81218(listed({Value(0.5), Value(2.2)})); t81218.next();) { Value a2_40871 = t81218.now();
(void)({ const Value t81219 = p2_40870; ({ const Value t81220[] = {a2_40871, Value(2.7), Value(0.07), TX(3974)}; invoke(t81219, NM(112), SITE(51621), t81220, uint32_t(4)); }); });
}
(void)({ const Value t81221 = p2_40870; ({ const Value t81222[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t81223[] = {get(D9_40806, NM(859), SITE(51622))}; call(dim12_40808, undefined, t81223, uint32_t(1)); })}; invoke(t81221, NM(126), SITE(51623), t81222, uint32_t(5)); }); });
{ double a2_40872 = 0.0;
for (; (a2_40872 < 2.7); (void)(a2_40872 = (a2_40872 + 0.27))) {
(void)({ const Value t81225 = p2_40870; ({ const Value t81226[] = {listed({listed({Value(a2_40872), Value(0.0)}), listed({Value(a2_40872), Value(2.66)})}), TX(3761), Value(0.012)}; invoke(t81225, NM(183), SITE(51624), t81226, uint32_t(3)); }); });
} }
for (Walk t81227(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t81227.next();) { const Value t81228 = listOf(t81227.now()); Value a2_40873 = element(t81228, 0.0); Value b_40874 = element(t81228, 1.0); Value c2_40875 = element(t81228, 2.0); Value e_40876 = element(t81228, 3.0);
(void)({ const Value t81229 = p2_40870; ({ const Value t81230[] = {listed({listed({a2_40873, b_40874}), listed({c2_40875, e_40876})}), ({ const Value t81231[] = {get(D9_40806, NM(1054), SITE(51625))}; call(dim12_40808, undefined, t81231, uint32_t(1)); }), Value(0.1)}; invoke(t81229, NM(183), SITE(51626), t81230, uint32_t(3)); }); });
}
for (Walk t81232(listed({Value(0.06), Value(1.33), Value(2.6)})); t81232.next();) { Value y_40877 = t81232.now();
(void)({ const Value t81233 = p2_40870; ({ const Value t81234[] = {listed({listed({Value(0.04), y_40877}), listed({Value(2.66), y_40877})}), ({ const Value t81235[] = {get(D9_40806, NM(1054), SITE(51627))}; call(dim12_40808, undefined, t81235, uint32_t(1)); }), Value(0.1)}; invoke(t81233, NM(183), SITE(51628), t81234, uint32_t(3)); }); });
}
return undefined;
}
// function 159471
Value w5485(const Call& c) { (void)c;     Value p3_40991 = c[0]; 
return Value(0.0);
}
// function 159679
Value w5525(const Call& c) { (void)c;     Value p2_41055 = c[0]; 
(void)({ const Value t81981 = p2_41055; ({ const Value t81982[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4280), Value(1.0), Value(0.006)}; invoke(t81981, NM(126), SITE(51991), t81982, uint32_t(7)); }); });
(void)({ const Value t81983 = p2_41055; ({ const Value t81984[] = {Value(0.1), Value(0.14), Value(0.065), TX(4281), Value(0.0)}; invoke(t81983, NM(112), SITE(51992), t81984, uint32_t(5)); }); });
(void)({ const Value t81985 = p2_41055; ({ const Value t81986[] = {TX(4282), Value(0.1), Value(0.125), Value(0.042), TX(3902)}; invoke(t81985, NM(122), SITE(51993), t81986, uint32_t(5)); }); });
(void)({ const Value t81987 = p2_41055; ({ const Value t81988[] = {TX(4283), Value(0.1), Value(0.02), Value(0.032), TX(4170)}; invoke(t81987, NM(122), SITE(51994), t81988, uint32_t(5)); }); });
return undefined;
}
// idle3 159917
Value f5538(Value t_41077, Value P14_41078, Value s2_41079) { 
Value l_41080 = listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(4266)})}), listed({TX(925), made(SHAPE(107), {TX(4308), TX(4061)})}), listed({TX(762)}), listed({TX(988)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(941)}), listed({TX(59), made(SHAPE(104), {TX(59)})})}); double q2_41081 = (num(t_41077) / 7.4); double i_41082 = std::floor(q2_41081); const Value t82063 = listOf(element(l_41080, ({ Value t82062 = add(Value((i_41082 * 3.0)), ({ const Value t82061 = get(s2_41079, NM(115), SITE(52031)); truthy(t82061) ? t82061 : Value(0.0); })); Jmod(num(t82062), num(lengthOf(l_41080, SITE(52032)))); }))); Value pose3_41083 = element(t82063, 0.0); Value o_41084 = element(t82063, 1.0);
return ({ Obj* t82064 = object(6); t82064->put(NM(907), TX(2873)); t82064->put(NM(7), get(P14_41078, NM(447), SITE(52033))); t82064->put(NM(113), pose3_41083); t82064->put(NM(122), Value(((q2_41081 - i_41082) * 7.4))); t82064->put(NM(114), Value(1.0)); copyInto(t82064, o_41084); Value{t82064}; });
}
Value w5538(const Call& c) { (void)c;  return Value(f5538(c[0], c[1], c[2])); }
// function 160718
Value w5572(const Call& c) { (void)c;   const Value u_41195 = c.fn->held_()[0]; const Value t_41194 = c.fn->held_()[1];  Value p2_41201 = c[0]; 
return f5562(p2_41201, Value(0.42), Value(0.62), u_41195, 0.72, 0.92, t_41194);
}
// function 160734
Value w5577(const Call& c) { (void)c;     Value p2_41211 = c[0]; 
return f5558(p2_41211, undefined);
}
// hot3 160991
double f5636(Value t_41391, double dies_41386) { Globals& G = *now_; 
return ({ double t82770 = (0.9 * num(({ const Value t82768[] = {t_41391, Value(2.6), Value(dies_41386)}; call(G.S19_5083, undefined, t82768, uint32_t(3)); }))); (t82770 * (1.0 - (0.75 * num(({ const Value t82769[] = {t_41391, Value(dies_41386), Value((dies_41386 + 5.0))}; call(G.S19_5083, undefined, t82769, uint32_t(3)); }))))); });
}
// at 160992
Value w5638(const Call& c) { Globals& G = *now_; (void)c;   const double dies_41386 = num(c.fn->held_()[0]); const Value X_41385 = c.fn->held_()[1]; const Value G16_41384 = c.fn->held_()[2]; const Value d_41382 = c.fn->held_()[3]; const Value pitch_41390 = c.fn->held_()[4]; const double len2_41387 = num(c.fn->held_()[5]);  Value t_41393 = c[0]; 
Value run9_41394 = ({ const Value t82774[] = {t_41393, Value(0.6), Value(dies_41386)}; call(G.on6_5084, undefined, t82774, uint32_t(3)); }); Value bad_41395 = ({ const Value t82775[] = {t_41393, Value((dies_41386 - 1.6)), Value(dies_41386)}; call(G.on6_5084, undefined, t82775, uint32_t(3)); }); double hop2_41396 = Jmax(0.0, (1.0 - (std::fabs((num(t_41393) - dies_41386)) * 7.0))); double j_41397 = (truthy(run9_41394) ? ({ double t82776 = (truthy(bad_41395) ? 0.016 : 0.007); (t82776 * std::sin((num(t_41393) * (truthy(bad_41395) ? 47.0 : 83.0)))); }) : 0.0); Value y_41398 = ({ Value t82777 = listed({listed({Value(0.0), X_41385, TX(762)}), listed({Value(3.4), X_41385, TX(4402)}), listed({Value((dies_41386 + 0.4)), X_41385, TX(61)}), listed({Value(10.6), Value((num(X_41385) - 0.3)), TX(4075)}), listed({Value(12.0), Value((num(X_41385) - 0.3)), TX(675)}), listed({Value(14.4), Value((num(X_41385) - 0.3)), TX(919)})}); f5320(t_41393, TX(2873), t82777, made(SHAPE(183), {Value((-1.0))})); }); Value z_41399 = ({ Value t82778 = listed({listed({Value(0.0), add(X_41385, Value(0.85)), TX(791)}), listed({Value(3.4), add(X_41385, Value(0.85)), TX(816)}), listed({Value((dies_41386 - 0.5)), add(X_41385, Value(0.85)), TX(61)}), listed({Value((dies_41386 + 0.4)), add(X_41385, Value(0.85)), TX(926)}), listed({Value(11.4), add(X_41385, Value(0.85)), TX(988)})}); f5320(t_41393, TX(2788), t82778, made(SHAPE(183), {Value((-1.0))})); });
if (equal(get(y_41398, NM(113), SITE(52454)), TX(4402))) {
{
(void)({ const Value t82779 = TX(61); set(y_41398, NM(113), t82779, SITE(52455)); t82779; });
(void)({ const Value t82780 = made(SHAPE(903), {Value(((-0.18) + (0.05 * std::sin((num(t_41393) * 9.0)))))}); set(y_41398, NM(630), t82780, SITE(52456)); t82780; });
}
}
if (truthy(({ const Value t82781[] = {t_41393, Value(10.7), Value(12.0)}; call(G.on6_5084, undefined, t82781, uint32_t(3)); }))) {
(void)({ double t82784 = (num(get(G16_41384, NM(532), SITE(52457))) - 0.02); f5321(y_41398, Value(t82784), ({ const Value t82782[] = {Value(0.3), Value(1.1), ({ const Value t82783[] = {t_41393, Value(11.3), Value(12.0)}; call(G.S19_5083, undefined, t82783, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82782, uint32_t(3)); }), undefined); });
}
return made(SHAPE(905), {({ Obj* t82785 = object(4); copyInto(t82785, ({ const Value t82786[] = {d_41382}; call(G.low7_5105, undefined, t82786, uint32_t(1)); })); t82785->put(NM(72), run9_41394); t82785->put(NM(2212), Value(j_41397)); t82785->put(NM(169), Value((num(pitch_41390) - (0.02 * hop2_41396)))); Value{t82785}; }), listed({z_41399, y_41398}), listed({({ const Value t82787[] = {d_41382, G16_41384, Value((num(pitch_41390) - (0.02 * hop2_41396))), Value(0.0), Value(j_41397), made(SHAPE(906), {Value(f5636(t_41393, dies_41386))})}; call(G.ghost_5108, undefined, t82787, uint32_t(6)); })}), ({ const Value t82790 = ({ const Value t82788 = listed({Value(9.2), Value(9.9)}); ({ const Value t82789[] = {Value(function(w5639, "", 1, {t_41393}, 2))}; invoke(t82788, NM(52), SITE(52458), t82789, uint32_t(1)); }); }); ({ const Value t82791[] = {Value(function(w5640, "", 1, {G16_41384}, 2))}; invoke(t82790, NM(16), SITE(52459), t82791, uint32_t(1)); }); }), made(SHAPE(893), {Value(({ Value t82794 = ({ const Value t82792[] = {t_41393, Value(1.6), Value(3.0)}; call(G.S19_5083, undefined, t82792, uint32_t(3)); }); (num(t82794) * (1.0 - num(({ const Value t82793[] = {t_41393, Value(12.0), Value(13.5)}; call(G.S19_5083, undefined, t82793, uint32_t(3)); })))); }))}), Value(function(w5643, "fx", 2, {t_41393, Value(dies_41386), G16_41384, d_41382, Value(len2_41387)}, 2)), listed({Value(function(w5644, "", 1, {t_41393, X_41385}, 2))})});
}
// at 161026
Value w5654(const Call& c) { Globals& G = *now_; (void)c;   const double t0_41433 = num(c.fn->held_()[0]); const double t1_41434 = num(c.fn->held_()[1]); const Value X_41432 = c.fn->held_()[2]; const Value d_41429 = c.fn->held_()[3]; const Value G16_41431 = c.fn->held_()[4]; const double x02_41436 = num(c.fn->held_()[5]);  Value t_41439 = c[0]; 
bool run9_41440 = less(t_41439, Value(0.6), 1); Value u_41441 = ({ const Value t82831[] = {Value(((num(t_41439) - t0_41433) / (t1_41434 - t0_41433)))}; call(G.clamp38_5079, undefined, t82831, uint32_t(1)); }); double f3_41442 = (num(u_41441) * num(u_41441)); double sag_41443 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t82832[] = {Value((((num(t_41439) - t0_41433) + 0.5) / 0.4))}; call(G.clamp38_5079, undefined, t82832, uint32_t(1)); }))), 3.0)))); double up6_41444 = ({ Value t82837 = ({ const Value t82833[] = {Value(sag_41443), Value(G.UP_5107), ({ const Value t82834[] = {t_41439, Value(t0_41433), Value((t0_41433 + 0.5))}; call(G.S19_5083, undefined, t82834, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82833, uint32_t(3)); }); (num(t82837) - ({ double t82836 = ({ double t82835 = (0.012 * std::sin(((num(t_41439) - t0_41433) * 9.0))); (t82835 * std::exp(((-Jmax(0.0, (num(t_41439) - t0_41433))) * 1.8))); }); (t82836 * (less(t_41439, Value(t0_41433), 1) ? 1.0 : 0.0)); })); }); double j_41445 = (run9_41440 ? (0.013 * std::sin((num(t_41439) * 31.0))) : 0.0); Value y_41446 = ({ Value t82838 = listed({listed({Value(0.0), X_41432, TX(762)}), listed({Value((t0_41433 + 0.2)), X_41432, TX(926)}), listed({Value(9.0), X_41432, TX(61)}), listed({Value(10.4), X_41432, TX(988)})}); f5320(t_41439, TX(2873), t82838, made(SHAPE(183), {Value((-1.0))})); }); Value z_41447 = ({ Value t82839 = listed({listed({Value(0.0), add(X_41432, Value(0.85)), TX(941)}), listed({Value((t0_41433 + 0.4)), add(X_41432, Value(0.85)), TX(682)}), listed({Value(9.0), add(X_41432, Value(0.85)), TX(762)})}); f5320(t_41439, TX(2769), t82839, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(907), {made(SHAPE(908), {Value(run9_41440), Value(up6_41444), Value((less(t_41439, Value(t0_41433), 0) ? j_41445 : 0.0))}), listed({z_41447, y_41446}), (less(t_41439, Value(t0_41433), 0) ? listed({({ const Value t82840[] = {d_41429, G16_41431, Value(sag_41443), Value(0.0), Value(j_41445), made(SHAPE(909), {Value(run9_41440), t_41439, Value(less(t_41439, Value((t0_41433 - 0.5)), 1))})}; call(G.ghost_5108, undefined, t82840, uint32_t(6)); })}) : listed({({ const Value t82841[] = {d_41429, G16_41431, Value(up6_41444), Value(0.0), Value(0.0), made(SHAPE(899), {Value(1.0)})}; call(G.ghost_5108, undefined, t82841, uint32_t(6)); })})), (less(t_41439, Value(t0_41433), 0) ? Value(array()) : listed({Value(function(w5655, "", 1, {u_41441, G16_41431, Value(x02_41436), Value(f3_41442), Value(run9_41440), t_41439, Value(j_41445)}, 2))})), made(SHAPE(910), {Value(Jmin(num(t_41439), 5.0)), ({ const Value t82842[] = {t_41439, Value(6.0), Value(8.0)}; call(G.S19_5083, undefined, t82842, uint32_t(3)); })}), Value(function(w5657, "fx", 2, {Value(run9_41440), G16_41431, d_41429, t_41439, Value(t1_41434), Value(x02_41436)}, 2))});
}
// function 161079
Value w5672(const Call& c) { (void)c;   const Value P14_41486 = c.fn->held_()[0];  Value m3_41503 = c[0]; 
return ({ const Value t82956 = ({ const Value t82954 = m3_41503; !truthy(t82954) ? t82954 : Value(({ Value t82953 = get(m3_41503, NM(7), SITE(52586)); less(t82953, Value((num(get(P14_41486, NM(12), SITE(52587))) - 0.5)), 1); })); }); !truthy(t82956) ? t82956 : Value(({ Value t82955 = get(m3_41503, NM(7), SITE(52588)); less(t82955, add(get(P14_41486, NM(300), SITE(52589)), Value(0.4)), 0); })); });
}
// landed 161097
Value f5678(Value c2_41515) { 
const Value t82986 = c2_41515; needObject(t82986); Value P14_41516 = get(t82986, NM(630), SITE(52607)); Value G16_41517 = get(t82986, NM(425), SITE(52608)); Value X_41518 = add(get(P14_41516, NM(128), SITE(52609)), Value(1.0)); double hit2_41519 = 2.6; double half__41520 = 7.4; double len2_41521 = 14.4;
return made(SHAPE(881), {Value(len2_41521), listed({Value(half__41520)}), Value(function(w5680, "view", 1, {Value(half__41520), P14_41516}, 2)), Value(array()), listed({listed({Value(0.0), TX(4409), Value(0.0), Value(0.6), Value(hit2_41519)}), listed({Value(hit2_41519), TX(4410), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(965), Value(3.0)}), listed({Value((half__41520 + 0.3)), TX(4414), Value(0.0), Value(0.5), Value(len2_41521)}), listed({Value((half__41520 + 2.28)), TX(4415), Value(0.0), Value(0.7), Value((half__41520 + 4.2))})}), Value(function(w5681, "at", 1, {Value(half__41520), P14_41516, X_41518, Value(hit2_41519)}, 0))});
}
Value w5678(const Call& c) { (void)c;  return Value(f5678(c[0])); }
// function 161239
Value w5727(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41648 = c[0]; 
(void)({ const Value t83231[] = {p2_41648, Value(0.52)}; call(G.half3_5089, undefined, t83231, uint32_t(2)); });
(void)({ const Value t83232 = p2_41648; ({ const Value t83233[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4447), Value(0.0)}; invoke(t83232, NM(221), SITE(52772), t83233, uint32_t(3)); }); });
(void)({ const Value t83234 = p2_41648; ({ const Value t83235[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4446), Value(0.05)}; invoke(t83234, NM(183), SITE(52773), t83235, uint32_t(3)); }); });
return undefined;
}
// at 161366
Value w5749(const Call& c) { Globals& G = *now_; (void)c;   const double B12_41745 = num(c.fn->held_()[0]); const Value way3_41746 = c.fn->held_()[1]; const Value base10_41748 = c.fn->held_()[2]; const double A3_41744 = num(c.fn->held_()[3]); const Value from3_41740 = c.fn->held_()[4]; const Value scene3_41753 = c.fn->held_()[5]; const Value host4_41752 = c.fn->held_()[6]; const Value G16_41742 = c.fn->held_()[7]; const Value col_41743 = c.fn->held_()[8]; const Value lx2_41751 = c.fn->held_()[9];  Value t_41762 = c[0]; 
if (less(t_41762, Value(B12_41745), 0)) {
{
Value q2_41769 = ({ Obj* t83400 = object(2); copyInto(t83400, ({ const Value t83401 = way3_41746; ({ const Value t83402[] = {t_41762}; invoke(t83401, NM(53), SITE(52907), t83402, uint32_t(1)); }); })); t83400->put(NM(122), t_41762); Value{t83400}; }); Value m4_41770 = f5736(TX(1077), q2_41769, t_41762, 0.0, base10_41748); Value go4_41771 = ({ const Value t83405 = ({ const Value t83403[] = {t_41762, Value(0.14), Value((A3_41744 - 0.02))}; call(G.on7_5129, undefined, t83403, uint32_t(3)); }); truthy(t83405) ? t83405 : ({ const Value t83404[] = {t_41762, Value((A3_41744 + 0.06)), Value((B12_41745 - 0.06))}; call(G.on7_5129, undefined, t83404, uint32_t(3)); }); });
return made(SHAPE(954), {made(SHAPE(941), {made(SHAPE(942), {from3_41740, get(q2_41769, NM(836), SITE(52908)), made(SHAPE(955), {Value(2.0)})})}), scene3_41753, listed({host4_41752, m4_41770}), listed({({ const Value t83406[] = {m4_41770, Value((num(get(G16_41742, NM(534), SITE(52909))) - 2.4)), Value(1.1), TX(3968)}; call(G.hose_5136, undefined, t83406, uint32_t(4)); })}), (truthy(go4_41771) ? ({ const Value t83407[] = {q2_41769, col_41743, Value(true)}; call(G.mist4_5135, undefined, t83407, uint32_t(3)); }) : null)});
}
}
double u_41763 = (num(t_41762) - B12_41745); Value r_41764 = ({ const Value t83408[] = {Value(u_41763), Value(0.1), Value(0.85)}; call(G.S20_5128, undefined, t83408, uint32_t(3)); }); Value hot3_41765 = ({ const Value t83409[] = {Value(u_41763), Value(0.95), Value(1.35)}; call(G.S20_5128, undefined, t83409, uint32_t(3)); }); Value X_41766 = ({ const Value t83410[] = {add(lx2_41751, Value(0.5)), lx2_41751, r_41764}; call(G.mix26_5125, undefined, t83410, uint32_t(3)); }); double py2_41767 = (truthy(get(G16_41742, NM(1131), SITE(52912))) ? ((num(get(G16_41742, NM(428), SITE(52910))) * 0.95) + 0.42) : Jmax(num(add(get(G16_41742, NM(2176), SITE(52911)), Value(0.55))), 1.35)); Value m3_41768 = ({ Value t83412 = listed({listed({Value(0.0), add(lx2_41751, Value(1.06)), TX(927)}), listed({Value(0.9), add(lx2_41751, Value(0.56)), TX(927)}), listed({Value(1.05), add(lx2_41751, Value(0.56)), TX(762)})}); f5320(Value(u_41763), TX(1077), t83412, ({ Obj* t83411 = object(3); copyInto(t83411, base10_41748); t83411->put(NM(114), Value((-1.0))); t83411->put(NM(57), null); Value{t83411}; })); });
if ((u_41763 < 1.0)) {
{
(void)({ const double t83413 = (-1.0); set(m3_41768, NM(114), Value(t83413), SITE(52913)); t83413; });
(void)({ Value t83414 = add(X_41766, Value(0.06)); f5321(m3_41768, t83414, Value(1.05), made(SHAPE(852), {Value(1.0)})); });
(void)({ const Value t83415 = ((u_41763 < 0.85) ? Value((num(get(m3_41768, NM(7), SITE(52914))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_41768, NM(111), t83415, SITE(52915)); t83415; });
if (({ Value t83416 = get(m3_41768, NM(111), SITE(52916)); !equal(t83416, ({ 0.0; undefined; })); })) {
(void)({ const double t83417 = 1.0; set(m3_41768, NM(635), Value(t83417), SITE(52917)); t83417; });
}
}
}
return made(SHAPE(954), {made(SHAPE(941), {made(SHAPE(942), {from3_41740, null, made(SHAPE(955), {Value(2.0)})})}), scene3_41753, listed({host4_41752, m3_41768}), listed({Value(function(w5750, "", 1, {X_41766, Value(py2_41767), hot3_41765, G16_41742}, 2))}), (less(hot3_41765, Value(0.02), 1) ? Value(function(w5751, "", 3, {X_41766, Value(py2_41767), hot3_41765}, 2)) : null)});
}
// hoisting 161613
Value f5795(Value c2_41948, Value G16_41949, Value y_41950, double dx_41951, double pump_41952) { Globals& G = *now_; 
const Value t83799 = ({ const Value t83798[] = {G16_41949}; call(G.arch3_5150, undefined, t83798, uint32_t(1)); }); needObject(t83799); Value d_41953 = get(t83799, NM(217), SITE(53109)); Value post2_41954 = get(t83799, NM(880), SITE(53110)); Value out10_41955 = get(t83799, NM(922), SITE(53111)); Value hook_41956 = add(add(y_41950, get(G16_41949, NM(200), SITE(53112))), Value(0.2)); double arm3_41957 = std::asin(num(({ const Value t83800[] = {Value(((num(add(hook_41956, Value(0.1))) - 1.42) / Jmax(num(out10_41955), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp40_5138, undefined, t83800, uint32_t(3)); }))); double L3_41958 = ((num(out10_41955) / std::cos(arm3_41957)) - 0.2); Value X_41959 = add(post2_41954, Value((num(d_41953) * dx_41951)));
return made(SHAPE(970), {X_41959, d_41953, Value(function(w5796, "draw", 2, {X_41959, Value(arm3_41957), Value(L3_41958), Value(pump_41952), y_41950, G16_41949, d_41953, out10_41955}, 2)), Value((num(X_41959) - (num(d_41953) * num(out10_41955))))});
}
// at 161827
Value w5848(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42144 = c.fn->held_()[0]; const Value d_42148 = c.fn->held_()[1]; const Value G16_42147 = c.fn->held_()[2]; const Value far7_42156 = c.fn->held_()[3]; const double y02_42152 = num(c.fn->held_()[4]); const double y12_42153 = num(c.fn->held_()[5]); const double s2_42154 = num(c.fn->held_()[6]); const double away3_42157 = num(c.fn->held_()[7]); const Value mx_42155 = c.fn->held_()[8]; const double F6_42150 = num(c.fn->held_()[9]); const Value X_42151 = c.fn->held_()[10]; const double up6_42149 = num(c.fn->held_()[11]); const Value i1_42145 = c.fn->held_()[12]; const Value i2_42146 = c.fn->held_()[13];  Value t_42159 = c[0]; 
bool old3_42160 = less(t_42159, Value(3.75), 0); Value o_42161 = ({ const Value t84119[] = {t_42159, c2_42144, d_42148, Value(({ Value t84120 = (less(d_42148, Value(0.0), 1) ? get(G16_42147, NM(534), SITE(53305)) : get(G16_42147, NM(532), SITE(53306))); (num(t84120) - (num(d_42148) * 0.5)); }))}; call(G.onlooker_5155, undefined, t84119, uint32_t(4)); }); bool run9_42162 = less(t_42159, Value(10.6), 1); Value turn5_42163 = ({ const Value t84121[] = {t_42159, Value(9.7), Value(10.6)}; call(G.on8_5142, undefined, t84121, uint32_t(3)); });
if (less(t_42159, Value(8.7), 3)) {
return made(SHAPE(985), {made(SHAPE(986), {Value((truthy(turn5_42163) ? (std::sin((num(t_42159) * 24.0)) * 0.018) : (run9_42162 ? ({ double t84122 = (std::sin((num(t_42159) * 61.0)) * 0.012); (t84122 * (1.0 + (2.0 * std::exp(((-(num(t_42159) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_42162)}), listed({({ const Value t84123[] = {t_42159, c2_42144, far7_42156, d_42148}; call(G.standBack_5154, undefined, t84123, uint32_t(4)); }), o_42161}), (run9_42162 ? made(SHAPE(767), {Value((num(t_42159) - 10.6))}) : null)});
}
Value y_42164 = (old3_42160 ? ({ const Value t84124[] = {Value(y02_42152), Value(y12_42153), ({ const Value t84125[] = {t_42159, Value(0.9), Value(2.1)}; call(G.S21_5141, undefined, t84125, uint32_t(3)); })}; call(G.mix27_5137, undefined, t84124, uint32_t(3)); }) : ({ const Value t84126[] = {Value(y12_42153), Value(y02_42152), Value((num(({ Value t84131 = ({ Value t84129 = ({ const Value t84127[] = {t_42159, Value(5.14), Value(5.5)}; call(G.S21_5141, undefined, t84127, uint32_t(3)); }); add(t84129, ({ const Value t84128[] = {t_42159, Value(5.6), Value(5.96)}; call(G.S21_5141, undefined, t84128, uint32_t(3)); })); }); add(t84131, ({ const Value t84130[] = {t_42159, Value(6.06), Value(6.42)}; call(G.S21_5141, undefined, t84130, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_5137, undefined, t84126, uint32_t(3)); })); double u_42165 = ((s2_42154 * away3_42157) * num((old3_42160 ? ({ const Value t84132[] = {t_42159, Value(2.3), Value(3.6)}; call(G.S21_5141, undefined, t84132, uint32_t(3)); }) : Value((1.0 - num(({ const Value t84133[] = {t_42159, Value(3.8), Value(5.0)}; call(G.S21_5141, undefined, t84133, uint32_t(3)); }))))))); double jack2_42166 = ((old3_42160 || less(t_42159, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t84134[] = {t_42159, Value(7.9), Value(8.5)}; call(G.S21_5141, undefined, t84134, uint32_t(3)); })) * s2_42154) * 0.5)); bool bolts2_42167 = (old3_42160 ? less(t_42159, Value(0.85), 0) : less(t_42159, Value(6.7), 1)); Value m3_42168 = made(SHAPE(987), {get(c2_42144, NM(907), SITE(53307)), add(add(mx_42155, Value(u_42165)), Value(jack2_42166)), Value((-s2_42154)), t_42159, Value(F6_42150), (bolts2_42167 ? TX(1418) : TX(4075)), (bolts2_42167 ? TX(3925) : ({ 0.0; undefined; }))});
if (bolts2_42167) {
(void)({ Value t84136 = add(X_42151, Value((s2_42154 * 0.24))); f5321(m3_42168, t84136, Value((Jmin((y02_42152 + 0.06), (F6_42150 + 1.9)) + (0.035 * num(({ const Value t84135[] = {t_42159, Value((old3_42160 ? 0.02 : 6.72))}; call(G.swing2_4918, undefined, t84135, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t84137 = add(add(X_42151, Value(u_42165)), Value((s2_42154 * 0.42))); Value t84138 = add(y_42164, Value(0.14)); f5321(m3_42168, t84137, t84138, made(SHAPE(852), {Value(1.0)})); });
}
if (truthy(({ const Value t84141 = ({ const Value t84139[] = {t_42159, Value(2.3), Value(3.6)}; call(G.on8_5142, undefined, t84139, uint32_t(3)); }); truthy(t84141) ? t84141 : ({ const Value t84140[] = {t_42159, Value(3.8), Value(5.0)}; call(G.on8_5142, undefined, t84140, uint32_t(3)); }); }))) {
(void)({ const double t84142 = ((-u_42165) * 4.2); set(m3_42168, NM(111), Value(t84142), SITE(53308)); t84142; });
}
return made(SHAPE(964), {made(SHAPE(247), {Value(up6_42149)}), Value(up6_42149), Value(!truthy(up6_42149)), listed({m3_42168, o_42161}), listed({Value(function(w5849, "", 1, {X_42151, Value(u_42165), Value(jack2_42166), Value(F6_42150), Value(y02_42152), Value(y12_42153), t_42159, y_42164, Value(old3_42160), i1_42145, i2_42146, c2_42144, G16_42147}, 2))})});
}
// function 162574
Value w5865(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_42210 = c.fn->held_()[0]; const Value told5_42212 = c.fn->held_()[1]; const Value q2_42209 = c.fn->held_()[2];  Value k_42219 = c[0]; 
return ({ const bool t84280 = ((num(n3_42210) - num(({ const Value t84275 = element(told5_42212, k_42219); !t84275.none() ? t84275 : Value((-99.0)); }))) > 5.0); !t84280 ? Value(t84280) : ({ const bool t84279 = !truthy(element(element(G.STORIES3_5172, k_42219), 2.0)); t84279 ? Value(t84279) : ({ const Value t84276 = element(G.STORIES3_5172, k_42219); const Value t84277 = element(t84276, Value(2.0)); ({ const Value t84278[] = {q2_42209}; call(t84277, t84276, t84278, uint32_t(1)); }); }); }); });
}
// function 164361
Value w5904(const Call& c) { (void)c;   const Value g_42442 = c.fn->held_()[0]; const Value G16_42423 = c.fn->held_()[1]; const Value d_42421 = c.fn->held_()[2]; const Value t_42436 = c.fn->held_()[3];  Value p_42444 = c[0]; 
return ({ const Value t84657 = p_42444; ({ const Value t84658[] = {g_42442, Value(0.0), Value(function(w5905, "", 1, {G16_42423, d_42421, t_42436}, 2))}; invoke(t84657, NM(431), SITE(53699), t84658, uint32_t(3)); }); });
}
// front5 174502
Value f6061() { Globals& G = *now_; 
(void)({ Value t86254 = ({ const Value t86252[] = {TX(4835)}; call(G.__5552, undefined, t86252, uint32_t(1)); }); ({ const Value t86253 = get(get(G.drivers_4338, NM(937), SITE(55203)), NM(64), SITE(55204)); set(t86254, NM(2312), t86253, SITE(55205)); t86253; }); });
return undefined;
}
// num 76
Value w6123(const Call& c) { (void)c; Value self = c.self;    Value kind3_43188 = c[0]; Value v_43189 = c[1]; Value t87394 = c[2]; if (t87394.undef()) t87394 = Value(0.0); Value d_43190 = t87394; 
return ({ const Value t87401 = ({ const Value t87397 = ({ const Value t87395 = self; ({ const Value t87396[] = {kind3_43188, v_43189}; invoke(t87395, NM(302), SITE(56503), t87396, uint32_t(2)); }); }); ({ const Value t87398[] = {({ const Value t87399 = self; ({ const Value t87400[] = {kind3_43188, d_43190}; invoke(t87399, NM(2434), SITE(56504), t87400, uint32_t(2)); }); })}; invoke(t87397, NM(174), SITE(56505), t87398, uint32_t(1)); }); }); ({ const Value t87402[] = {regex(TX(5024), ""), TX(2)}; invoke(t87401, NM(1534), SITE(56506), t87402, uint32_t(2)); }); });
}
// chip 337
Value w6146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_43249 = c[0]; 
Value F6_43250 = (truthy(({ const Value t87650 = on13_43249; !truthy(t87650) ? t87650 : get(self, NM(4), SITE(56751)); })) ? call(G.chip_44, undefined, nullptr, uint32_t(0)) : null); Value has9_43251 = (equal(({ Value t87652; t87652 = ({ const Value t87653 = get(G.CHIP_43, NM(283), SITE(56753)); if (t87653.none()) goto L87651; get(t87653, NM(2187), SITE(56754)); }); L87651: t87652; }), self) ? get(G.CHIP_43, NM(283), SITE(56752)) : null);
if (equal(F6_43250, has9_43251)) {
return undefined;
}
if (truthy(has9_43251)) {
{
(void)({ const Value t87654 = get(has9_43251, NM(628), SITE(56755)); ({ const Value t87655[] = {get(self, NM(94), SITE(56756))}; invoke(t87654, NM(2459), SITE(56757), t87655, uint32_t(1)); }); });
(void)({ const Value t87656 = get(self, NM(802), SITE(56758)); ({ const Value t87657[] = {get(has9_43251, NM(628), SITE(56759))}; invoke(t87656, NM(2460), SITE(56760), t87657, uint32_t(1)); }); });
(void)({ const Value t87658 = get(self, NM(94), SITE(56761)); set(self, NM(324), t87658, SITE(56762)); t87658; });
(void)({ const Value t87661 = ({ const Value t87659 = get(self, NM(324), SITE(56763)); ({ const Value t87660[] = {TX(19), get(self, NM(787), SITE(56764))}; invoke(t87659, NM(41), SITE(56765), t87660, uint32_t(2)); }); }); set(self, NM(7), t87661, SITE(56766)); t87661; });
(void)({ const Value t87662 = null; set(has9_43251, NM(2187), t87662, SITE(56767)); t87662; });
(void)({ Value t87665 = get(has9_43251, NM(628), SITE(56770)); ({ const double t87664 = ({ const double t87663 = 1.0; set(get(has9_43251, NM(628), SITE(56768)), NM(40), Value(t87663), SITE(56769)); t87663; }); set(t87665, NM(27), Value(t87664), SITE(56771)); t87664; }); });
(void)({ const Value t87666 = null; set(self, NM(94), t87666, SITE(56772)); t87666; });
(void)({ const bool t87667 = true; set(self, NM(2358), Value(t87667), SITE(56773)); t87667; });
return undefined;
}
}
if (truthy(get(F6_43250, NM(2187), SITE(56774)))) {
(void)({ const Value t87668 = get(F6_43250, NM(2187), SITE(56775)); ({ const Value t87669[] = {Value(false)}; invoke(t87668, NM(2411), SITE(56776), t87669, uint32_t(1)); }); });
}
Value o_43252 = ({ const Value t87670 = get(self, NM(324), SITE(56777)); set(self, NM(94), t87670, SITE(56778)); t87670; }); Value c2_43253 = get(F6_43250, NM(628), SITE(56779));
for (Walk t87671(({ Arr* t87672 = array(1); spread(t87672, get(c2_43253, NM(2461), SITE(56780))); Value{t87672}; })); t87671.next();) { Value a2_43254 = t87671.now();
if (!truthy(({ const Value t87673 = listed({TX(5033), TX(5034)}); ({ const Value t87674[] = {get(a2_43254, NM(64), SITE(56781))}; invoke(t87673, NM(277), SITE(56782), t87674, uint32_t(1)); }); }))) {
(void)({ const Value t87675 = c2_43253; ({ const Value t87676[] = {get(a2_43254, NM(64), SITE(56783))}; invoke(t87675, NM(2462), SITE(56784), t87676, uint32_t(1)); }); });
}
}
for (Walk t87677(get(o_43252, NM(2461), SITE(56785))); t87677.next();) { Value a2_43255 = t87677.now();
if (!truthy(({ const Value t87678 = listed({TX(5033), TX(5034)}); ({ const Value t87679[] = {get(a2_43255, NM(64), SITE(56786))}; invoke(t87678, NM(277), SITE(56787), t87679, uint32_t(1)); }); }))) {
(void)({ const Value t87680 = c2_43253; ({ const Value t87681[] = {get(a2_43255, NM(64), SITE(56788)), get(a2_43255, NM(495), SITE(56789))}; invoke(t87680, NM(2353), SITE(56790), t87681, uint32_t(2)); }); });
}
}
(void)({ const Value t87682 = self; set(F6_43250, NM(2187), t87682, SITE(56791)); t87682; });
(void)({ const Value t87683 = c2_43253; set(self, NM(324), t87683, SITE(56792)); t87683; });
(void)({ const Value t87684 = get(F6_43250, NM(1275), SITE(56793)); set(self, NM(7), t87684, SITE(56794)); t87684; });
(void)({ const Value t87685 = o_43252; ({ const Value t87686[] = {c2_43253}; invoke(t87685, NM(2459), SITE(56795), t87686, uint32_t(1)); }); });
(void)({ const double t87688 = ({ const double t87687 = 1.0; set(o_43252, NM(40), Value(t87687), SITE(56796)); t87687; }); set(o_43252, NM(27), Value(t87688), SITE(56797)); t87688; });
(void)({ const Value t87689 = get(self, NM(802), SITE(56798)); ({ const Value t87690[] = {c2_43253}; invoke(t87689, NM(2457), SITE(56799), t87690, uint32_t(1)); }); });
(void)({ const bool t87691 = true; set(self, NM(2358), Value(t87691), SITE(56800)); t87691; });
return undefined;
}
// function 4650
Value w6551(const Call& c) { (void)c;   const Value S37_45589 = c.fn->held_()[0];  Value i_45593 = c[0]; Value f3_45594 = c[1]; 
return (less(f3_45594, get(S37_45589, NM(1095), SITE(60248)), 3) ? TX(5835) : TX(1551));
}
// pos 4749
Value w6560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45638 = c[0]; Value r_45639 = c[1]; 
return listed({({ const Value t93091 = self; ({ const Value t93092[] = {({ const Value t93093[] = {Value((num(r_45639) / num(get(S37_45638, NM(288), SITE(60346)))))}; call(G.clamp2_96, undefined, t93093, uint32_t(1)); })}; invoke(t93091, NM(83), SITE(60347), t93092, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// live 6306
Value w6704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46337 = c[0]; Value S37_46338 = c[1]; Value D9_46339 = c[2]; Value v_46340 = c[3]; 
Value x_46341 = get(p_46337, NM(7), SITE(61830));
(void)({ const Value t95396 = x_46341; invoke(t95396, NM(31), SITE(61831), nullptr, uint32_t(0)); });
(void)({ const Value t95397 = x_46341; invoke(t95397, NM(159), SITE(61832), nullptr, uint32_t(0)); });
(void)({ const Value t95398 = x_46341; ({ const Value t95399[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_95)}; invoke(t95398, NM(175), SITE(61833), t95399, uint32_t(5)); }); });
(void)({ const Value t95400 = x_46341; invoke(t95400, NM(290), SITE(61834), nullptr, uint32_t(0)); });
(void)({ const Value t95401 = p_46337; ({ const Value t95402[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t95403 = p_46337; ({ const Value t95404[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5322), TX(6289), TX(6290), TX(6289), TX(5322)}; invoke(t95403, NM(1060), SITE(61835), t95404, uint32_t(9)); }); })}; invoke(t95401, NM(214), SITE(61836), t95402, uint32_t(5)); }); });
{ double q2_46343 = 0.0;
for (; ({ double t95407 = q2_46343; less(Value(t95407), add(get(S37_46338, NM(288), SITE(61838)), Value(1.0)), 2); }); (void)(q2_46343 = ({ double t95405 = q2_46343; (t95405 + (num(get(S37_46338, NM(2530), SITE(61837))) / 10.0)); }))) {
{
const Value t95410 = listOf(({ const Value t95408 = self; ({ const Value t95409[] = {S37_46338, Value(q2_46343), get(v_46340, NM(0), SITE(61839))}; invoke(t95408, NM(630), SITE(61840), t95409, uint32_t(3)); }); })); Value a2_46344 = element(t95410, 0.0); Value px3_46345 = element(t95410, 1.0);
if ((std::fabs(num(a2_46344)) > 1.45)) {
continue;
}
double c2_46346 = std::cos(num(a2_46344)); double i_46347 = Jround(({ double t95411 = q2_46343; (t95411 / (num(get(S37_46338, NM(2530), SITE(61841))) / 10.0)); })); bool red_46348 = ({ double t95412 = q2_46343; (t95412 >= (num(get(S37_46338, NM(1095), SITE(61842))) - 1.0)); }); double h4_46349 = ((Jmod(i_46347, 10.0) == 0.0) ? 14.0 : ((Jmod(i_46347, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t95413 = p_46337; ({ const Value t95414[] = {Value((num(px3_46345) - (1.2 * c2_46346))), Value((-34.0)), Value((2.4 * c2_46346)), Value(h4_46349), (red_46348 ? TX(5260) : TX(6291))}; invoke(t95413, NM(214), SITE(61843), t95414, uint32_t(5)); }); });
if ((Jmod(i_46347, 10.0) == 0.0)) {
{
(void)({ const Value t95415 = x_46341; invoke(t95415, NM(31), SITE(61844), nullptr, uint32_t(0)); });
(void)({ const Value t95416 = x_46341; ({ const Value t95417[] = {px3_46345, Value(7.0)}; invoke(t95416, NM(180), SITE(61845), t95417, uint32_t(2)); }); });
(void)({ const Value t95418 = x_46341; ({ const Value t95419[] = {Value((Jmax(0.25, c2_46346) * (1.0 + (0.12 * c2_46346)))), Value((1.0 + (0.12 * c2_46346)))}; invoke(t95418, NM(155), SITE(61846), t95419, uint32_t(2)); }); });
(void)({ const Value t95420 = p_46337; ({ const Value t95421[] = {Value(({ double t95422 = q2_46343; (t95422 / num(get(S37_46338, NM(2506), SITE(61847)))); })), Value(0.0), Value(0.0), Value(30.0), (red_46348 ? TX(5260) : TX(6291)), ({ Obj* t95423 = object(2); copyInto(t95423, G.AIR2_131); t95423->put(NM(2458), Value(44.0)); Value{t95423}; })}; invoke(t95420, NM(2503), SITE(61848), t95421, uint32_t(6)); }); });
(void)({ const Value t95424 = x_46341; invoke(t95424, NM(38), SITE(61849), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_46342 = ({ const Value t95425 = x_46341; ({ const Value t95426[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t95425, NM(42), SITE(61850), t95426, uint32_t(6)); }); });
(void)({ const Value t95427 = g_46342; ({ const Value t95428[] = {Value(0.0), TX(6292)}; invoke(t95427, NM(43), SITE(61851), t95428, uint32_t(2)); }); });
(void)({ const Value t95429 = g_46342; ({ const Value t95430[] = {Value(0.45), TX(6293)}; invoke(t95429, NM(43), SITE(61852), t95430, uint32_t(2)); }); });
(void)({ const Value t95431 = g_46342; ({ const Value t95432[] = {Value(1.0), TX(4104)}; invoke(t95431, NM(43), SITE(61853), t95432, uint32_t(2)); }); });
(void)({ const Value t95433 = g_46342; set(x_46341, NM(25), t95433, SITE(61854)); t95433; });
(void)({ const Value t95434 = x_46341; ({ const Value t95435[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t95434, NM(44), SITE(61855), t95435, uint32_t(4)); }); });
(void)({ const Value t95436 = x_46341; invoke(t95436, NM(38), SITE(61856), nullptr, uint32_t(0)); });
(void)({ const Value t95437 = p_46337; ({ const Value t95438[] = {TX(5196), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t95437, NM(48), SITE(61857), t95438, uint32_t(6)); }); });
(void)({ const Value t95439 = p_46337; ({ const Value t95440[] = {TX(5196), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t95439, NM(48), SITE(61858), t95440, uint32_t(6)); }); });
(void)({ const Value t95441 = p_46337; ({ const Value t95442[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5478)}; invoke(t95441, NM(82), SITE(61859), t95442, uint32_t(6)); }); });
(void)({ const Value t95443 = p_46337; ({ const Value t95444[] = {get(v_46340, NM(897), SITE(61860)), Value(66.0), Value((-17.0)), Value(20.0), TX(6291), ({ Obj* t95445 = object(2); copyInto(t95445, G.AIR2_131); t95445->put(NM(2458), Value(50.0)); Value{t95445}; })}; invoke(t95443, NM(2503), SITE(61861), t95444, uint32_t(6)); }); });
(void)({ const Value t95446 = p_46337; ({ const Value t95447[] = {get(v_46340, NM(2512), SITE(61862)), Value(66.0), Value(6.0), Value(8.4), TX(6288), made(SHAPE(1111), {Value(40.0)})}; invoke(t95446, NM(37), SITE(61863), t95447, uint32_t(6)); }); });
(void)({ const Value t95448 = p_46337; ({ const Value t95449[] = {get(v_46340, NM(35), SITE(61864)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t95450 = v_46340; ({ const Value t95451[] = {TX(6294), TX(6295)}; invoke(t95450, NM(239), SITE(61865), t95451, uint32_t(2)); }); }), ({ Obj* t95452 = object(1); copyInto(t95452, G.AIR2_131); Value{t95452}; })}; invoke(t95448, NM(2503), SITE(61866), t95449, uint32_t(6)); }); });
return undefined;
}
// function 7408
Value w6816(const Call& c) { (void)c;     Value c2_46866 = c[0]; 
return listed({get(c2_46866, NM(135), SITE(62915)), Value(({ Value t96536 = get(c2_46866, NM(7), SITE(62916)); (num(t96536) - num(get(c2_46866, NM(126), SITE(62917)))); })), ({ Value t96537 = get(c2_46866, NM(7), SITE(62918)); add(t96537, get(c2_46866, NM(126), SITE(62919))); })});
}
// function 7801
Value w6874(const Call& c) { (void)c;   const Value e_47169 = c.fn->held_()[0]; const double wd_47167 = num(c.fn->held_()[1]); const double h4_47152 = num(c.fn->held_()[2]);  Value o_47170 = c[0]; 
return Value((({ double t97217 = std::fabs(({ Value t97216 = element(o_47170, 1.0); (num(t97216) - num(element(e_47169, 1.0))); })); (t97217 > ((num(add(element(o_47170, 3.0), Value(wd_47167))) / 2.0) + (h4_47152 * 0.42))); }) || (std::fabs(({ Value t97218 = element(o_47170, 2.0); (num(t97218) - num(element(e_47169, 2.0))); })) > (h4_47152 * 1.14))));
}
// hash 8418
Value w6956(const Call& c) { (void)c;     Value a2_47426 = c[0]; Value t98078 = c[1]; if (t98078.undef()) t98078 = Value(0.0); Value b_47427 = t98078; Value t98079 = c[2]; if (t98079.undef()) t98079 = Value(0.0); Value c2_47428 = t98079; Value t98080 = c[3]; if (t98080.undef()) t98080 = Value(0.0); Value d_47429 = t98080; 
double h4_47430 = ({ double t98083 = ({ double t98082 = ({ double t98081 = Jimul(double(i32(num(a2_47426)) | i32(0.0)), 2654435761.0); double(i32(t98081) ^ i32(Jimul((double(i32(num(b_47427)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t98082) ^ i32(Jimul((double(i32(num(c2_47428)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t98083) ^ i32(Jimul((double(i32(num(d_47429)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_47430 = Jimul(({ double t98084 = h4_47430; double(i32(t98084) ^ i32(double(u32(h4_47430) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_47430 = Jimul(({ double t98085 = h4_47430; double(i32(t98085) ^ i32(double(u32(h4_47430) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_47430 = Jimul(({ double t98086 = h4_47430; double(i32(t98086) ^ i32(double(u32(h4_47430) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t98087 = h4_47430; double(i32(t98087) ^ i32(double(u32(h4_47430) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 9709
Value w7053(const Call& c) { (void)c;   const Value c2_48017 = c.fn->held_()[0];  const Value t99124 = listOf(c[0]); Value x_48019 = element(t99124, 0.0); Value y_48020 = element(t99124, 1.0); Value i_48021 = c[1]; 
return (truthy(i_48021) ? ({ const Value t99125 = c2_48017; ({ const Value t99126[] = {x_48019, y_48020}; invoke(t99125, NM(165), SITE(65248), t99126, uint32_t(2)); }); }) : ({ const Value t99127 = c2_48017; ({ const Value t99128[] = {x_48019, y_48020}; invoke(t99127, NM(166), SITE(65249), t99128, uint32_t(2)); }); }));
}
// row 10886
Value w7087(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48155 = c[0]; 
bool was_48156 = G.up_433;
(void)(G.up_433 = true);
(void)({ const Value t99307 = global(NM(316), SITE(65352)); ({ const Value t99308[] = {Value(true)}; invoke(t99307, NM(632), SITE(65353), t99308, uint32_t(1)); }); });
{ Finally fin_99309([&] {
(void)(G.up_433 = was_48156);
(void)({ const Value t99310 = global(NM(316), SITE(65354)); ({ const Value t99311[] = {Value(was_48156)}; invoke(t99310, NM(632), SITE(65355), t99311, uint32_t(1)); }); });
});
{
return call(f3_48155, undefined, nullptr, uint32_t(0));
}
}
}
// function 13484
Value w7296(const Call& c) { (void)c;     Value p_49312 = c[0]; Value q2_49313 = c[1]; 
return Value(({ Value t102050 = element(q2_49313, 1.0); (num(t102050) - num(element(p_49312, 1.0))); }));
}
// top2 13771
double f7330(Value a2_49547, double h4_49532, Value i_49523) { Globals& G = *now_; 
return ((h4_49532 + (7.0 * num(({ const Value t102748[] = {get(i_49523, NM(106), SITE(67690)), Value(3.0), Value((num(a2_49547) * 5.0))}; call(G.noise_225, undefined, t102748, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_49547)), 1.9)));
}
// calves 14103
Value w7347(const Call& c) { (void)c;     Value K_49648 = c[0]; Value q2_49649 = c[1]; 
(void)({ const Value t102944 = K_49648; ({ const Value t102945[] = {q2_49649, TX(6518), made(SHAPE(955), {Value(4.0)})}; invoke(t102944, NM(1444), SITE(67828), t102945, uint32_t(3)); }); });
return undefined;
}
// busstop 14601
Value w7376(const Call& c) { Globals& G = *now_; (void)c;     Value K_49879 = c[0]; Value q2_49880 = c[1]; Value T4_49881 = c[2]; 
const Value t103812 = K_49879; needObject(t103812); Value c2_49882 = get(t103812, NM(128), SITE(68499)); Value css12_49883 = get(t103812, NM(233), SITE(68500)); Value L3_49884 = get(t103812, NM(171), SITE(68501)); const Value t103813 = T4_49881; needObject(t103813); Value x_49885 = get(t103813, NM(7), SITE(68502)); Value y_49886 = get(t103813, NM(8), SITE(68503)); Value m3_49887 = get(t103813, NM(235), SITE(68504)); Value ink_49888 = get(t103813, NM(239), SITE(68505));
(void)({ const Value t103814 = ink_49888; set(c2_49882, NM(158), t103814, SITE(68506)); t103814; });
(void)({ const double t103815 = 1.0; set(c2_49882, NM(162), Value(t103815), SITE(68507)); t103815; });
(void)({ const Value t103818 = ({ const Value t103816 = T4_49881; ({ const Value t103817[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t103816, NM(161), SITE(68508), t103817, uint32_t(1)); }); }); set(c2_49882, NM(25), t103818, SITE(68509)); t103818; });
(void)({ const Value t103819 = c2_49882; invoke(t103819, NM(159), SITE(68510), nullptr, uint32_t(0)); });
(void)({ const Value t103820 = c2_49882; ({ const Value t103821[] = {Value((num(x_49885) - (1.8 * num(m3_49887)))), Value((num(y_49886) - (2.3 * num(m3_49887)))), Value((3.4 * num(m3_49887))), Value((2.3 * num(m3_49887)))}; invoke(t103820, NM(214), SITE(68511), t103821, uint32_t(4)); }); });
(void)({ const Value t103822 = c2_49882; invoke(t103822, NM(161), SITE(68512), nullptr, uint32_t(0)); });
(void)({ const Value t103823 = c2_49882; invoke(t103823, NM(163), SITE(68513), nullptr, uint32_t(0)); });
(void)({ const Value t103829 = ({ const Value t103824[] = {({ const Value t103825 = K_49879; ({ const Value t103826[] = {({ const Value t103827 = L3_49884; ({ const Value t103828[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t103827, NM(267), SITE(68514), t103828, uint32_t(1)); }); }), G.WARM6_539, Value((0.3 * num(get(L3_49884, NM(203), SITE(68515)))))}; invoke(t103825, NM(234), SITE(68516), t103826, uint32_t(3)); }); })}; call(css12_49883, undefined, t103824, uint32_t(1)); }); set(c2_49882, NM(25), t103829, SITE(68517)); t103829; });
(void)({ const Value t103830 = c2_49882; ({ const Value t103831[] = {Value((num(x_49885) - (1.6 * num(m3_49887)))), Value((num(y_49886) - (2.0 * num(m3_49887)))), Value((3.0 * num(m3_49887))), Value((1.9 * num(m3_49887)))}; invoke(t103830, NM(44), SITE(68518), t103831, uint32_t(4)); }); });
(void)({ const Value t103832 = c2_49882; invoke(t103832, NM(159), SITE(68519), nullptr, uint32_t(0)); });
(void)({ const Value t103833 = c2_49882; ({ const Value t103834[] = {Value((num(x_49885) - (2.2 * num(m3_49887)))), Value((num(y_49886) - (2.25 * num(m3_49887))))}; invoke(t103833, NM(166), SITE(68520), t103834, uint32_t(2)); }); });
(void)({ const Value t103835 = c2_49882; ({ const Value t103836[] = {add(x_49885, Value((2.0 * num(m3_49887)))), Value((num(y_49886) - (2.25 * num(m3_49887))))}; invoke(t103835, NM(165), SITE(68521), t103836, uint32_t(2)); }); });
(void)({ const Value t103837 = c2_49882; ({ const Value t103838[] = {add(x_49885, Value((1.6 * num(m3_49887)))), Value((num(y_49886) - (3.0 * num(m3_49887))))}; invoke(t103837, NM(165), SITE(68522), t103838, uint32_t(2)); }); });
(void)({ const Value t103839 = c2_49882; ({ const Value t103840[] = {Value((num(x_49885) - (1.8 * num(m3_49887)))), Value((num(y_49886) - (3.0 * num(m3_49887))))}; invoke(t103839, NM(165), SITE(68523), t103840, uint32_t(2)); }); });
(void)({ const Value t103841 = c2_49882; invoke(t103841, NM(164), SITE(68524), nullptr, uint32_t(0)); });
(void)({ const Value t103844 = ({ const Value t103842 = T4_49881; ({ const Value t103843[] = {(less(get(K_49879, NM(332), SITE(68525)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t103842, NM(161), SITE(68526), t103843, uint32_t(1)); }); }); set(c2_49882, NM(25), t103844, SITE(68527)); t103844; });
(void)({ const Value t103845 = c2_49882; invoke(t103845, NM(161), SITE(68528), nullptr, uint32_t(0)); });
(void)({ const Value t103846 = c2_49882; invoke(t103846, NM(163), SITE(68529), nullptr, uint32_t(0)); });
(void)({ const Value t103847 = c2_49882; invoke(t103847, NM(159), SITE(68530), nullptr, uint32_t(0)); });
(void)({ const Value t103848 = c2_49882; ({ const Value t103849[] = {add(x_49885, Value((2.8 * num(m3_49887)))), y_49886}; invoke(t103848, NM(166), SITE(68531), t103849, uint32_t(2)); }); });
(void)({ const Value t103850 = c2_49882; ({ const Value t103851[] = {add(x_49885, Value((2.8 * num(m3_49887)))), Value((num(y_49886) - (2.4 * num(m3_49887))))}; invoke(t103850, NM(165), SITE(68532), t103851, uint32_t(2)); }); });
(void)({ const Value t103852 = c2_49882; invoke(t103852, NM(163), SITE(68533), nullptr, uint32_t(0)); });
(void)({ const Value t103853 = c2_49882; invoke(t103853, NM(159), SITE(68534), nullptr, uint32_t(0)); });
(void)({ const Value t103854 = c2_49882; ({ const Value t103855[] = {add(x_49885, Value((2.8 * num(m3_49887)))), Value((num(y_49886) - (2.7 * num(m3_49887)))), Value((0.34 * num(m3_49887))), Value(0.0), Value(G.TAU11_537)}; invoke(t103854, NM(175), SITE(68535), t103855, uint32_t(5)); }); });
(void)({ const Value t103858 = ({ const Value t103856 = T4_49881; ({ const Value t103857[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t103856, NM(161), SITE(68536), t103857, uint32_t(1)); }); }); set(c2_49882, NM(25), t103858, SITE(68537)); t103858; });
(void)({ const Value t103859 = c2_49882; invoke(t103859, NM(161), SITE(68538), nullptr, uint32_t(0)); });
(void)({ const Value t103860 = c2_49882; invoke(t103860, NM(163), SITE(68539), nullptr, uint32_t(0)); });
(void)({ const Value t103863 = ({ const Value t103861 = T4_49881; ({ const Value t103862[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t103861, NM(161), SITE(68540), t103862, uint32_t(1)); }); }); set(c2_49882, NM(25), t103863, SITE(68541)); t103863; });
(void)({ const Value t103864 = c2_49882; ({ const Value t103865[] = {Value((num(x_49885) - (1.5 * num(m3_49887)))), Value((num(y_49886) - (0.46 * num(m3_49887)))), Value((2.8 * num(m3_49887))), Value((0.09 * num(m3_49887)))}; invoke(t103864, NM(44), SITE(68542), t103865, uint32_t(4)); }); });
for (Walk t103866(listed({Value((-1.35)), Value(1.05)})); t103866.next();) { Value a2_49889 = t103866.now();
(void)({ const Value t103867 = c2_49882; ({ const Value t103868[] = {add(x_49885, Value((num(a2_49889) * num(m3_49887)))), Value((num(y_49886) - (0.4 * num(m3_49887)))), Value((0.1 * num(m3_49887))), Value((0.4 * num(m3_49887)))}; invoke(t103867, NM(44), SITE(68543), t103868, uint32_t(4)); }); });
}
if (less(get(L3_49884, NM(352), SITE(68544)), Value((-4.0)), 1)) {
{
(void)({ const Value t103869 = K_49879; ({ const Value t103870[] = {Value((num(get(q2_49880, NM(77), SITE(68545))) - 0.8)), get(q2_49880, NM(108), SITE(68546)), ({ Obj* t103871 = object(2); copyInto(t103871, ({ const Value t103872 = K_49879; ({ const Value t103873[] = {get(q2_49880, NM(110), SITE(68547))}; invoke(t103872, NM(353), SITE(68548), t103873, uint32_t(1)); }); })); t103871->put(NM(113), TX(866)); Value{t103871}; })}; invoke(t103869, NM(125), SITE(68549), t103870, uint32_t(3)); }); });
if (less(({ const Value t103874 = T4_49881; ({ const Value t103875[] = {Value(1.0)}; invoke(t103874, NM(126), SITE(68550), t103875, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t103876 = K_49879; ({ const Value t103877[] = {add(get(q2_49880, NM(77), SITE(68551)), Value(0.9)), get(q2_49880, NM(108), SITE(68552)), ({ Obj* t103878 = object(3); copyInto(t103878, ({ const Value t103879 = K_49879; ({ const Value t103880[] = {add(get(q2_49880, NM(110), SITE(68553)), Value(2.0))}; invoke(t103879, NM(353), SITE(68554), t103880, uint32_t(1)); }); })); t103878->put(NM(113), TX(59)); t103878->put(NM(57), ({ 0.0; undefined; })); Value{t103878}; })}; invoke(t103876, NM(125), SITE(68555), t103877, uint32_t(3)); }); });
}
}
}
return undefined;
}
// snowblower 14807
Value w7387(const Call& c) { Globals& G = *now_; (void)c;     Value K_49970 = c[0]; Value q2_49971 = c[1]; Value T4_49972 = c[2]; 
const Value t104166 = K_49970; needObject(t104166); Value c2_49973 = get(t104166, NM(128), SITE(68779)); Value css12_49974 = get(t104166, NM(233), SITE(68780)); Value L3_49975 = get(t104166, NM(171), SITE(68781)); Value a2_49976 = ({ const Value t104167[] = {K_49970, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t104168 = T4_49972; ({ const Value t104169[] = {Value(1.0)}; invoke(t104168, NM(126), SITE(68782), t104169, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t104167, uint32_t(5)); }); Value X_49977 = ({ Value t104170 = get(q2_49971, NM(77), SITE(68783)); add(t104170, get(a2_49976, NM(7), SITE(68784))); });
(void)({ const Value t104171 = K_49970; ({ const Value t104172[] = {made(SHAPE(1258), {TX(1798), X_49977, get(a2_49976, NM(114), SITE(68785)), Value(0.7), Value(4.0), TX(6562), get(a2_49976, NM(80), SITE(68786)), Value(less(get(L3_49975, NM(352), SITE(68787)), Value(1.5), 1))}), get(q2_49971, NM(108), SITE(68788)), get(T4_49972, NM(1432), SITE(68789))}; invoke(t104171, NM(1473), SITE(68790), t104172, uint32_t(3)); }); });
const Value t104175 = listOf(({ const Value t104173 = T4_49972; ({ const Value t104174[] = {add(X_49977, Value((num(get(a2_49976, NM(114), SITE(68791))) * 2.4)))}; invoke(t104173, NM(53), SITE(68792), t104174, uint32_t(1)); }); })); Value x_49978 = element(t104175, 0.0); Value y_49979 = element(t104175, 1.0); Value m3_49980 = get(T4_49972, NM(235), SITE(68793));
{ double e_49981 = 0.0;
for (; (e_49981 < 22.0); (e_49981 = (e_49981 + 1.0))) {
{
Value u_49982 = ({ Value t104177 = get(K_49970, NM(123), SITE(68794)); f58(t104177, 0.9, e_49981, Value(22.0), undefined); });
(void)({ Value t104181 = add(x_49978, Value((((num(get(a2_49976, NM(114), SITE(68795))) * num(u_49982)) * 8.0) * num(m3_49980)))); double t104182 = (num(y_49979) - ((1.0 + ({ double t104178 = (num(u_49982) * 10.0); (t104178 * (1.0 - num(u_49982))); })) * num(m3_49980))); double t104183 = ((0.22 + (num(u_49982) * 1.1)) * num(m3_49980)); Value t104184 = ({ const Value t104179 = K_49970; ({ const Value t104180[] = {get(L3_49975, NM(274), SITE(68796)), G.WHITE5_538, Value(0.6)}; invoke(t104179, NM(234), SITE(68797), t104180, uint32_t(3)); }); }); double t104185 = (0.7 * (1.0 - (num(u_49982) * 0.8))); f66(c2_49973, t104181, Value(t104182), t104183, t104184, Value(t104185), Value(e_49981)); });
}
} }
(void)({ css12_49974; undefined; });
return undefined;
}
// afloat 15197
Value w7403(const Call& c) { Globals& G = *now_; (void)c;     Value K_50072 = c[0]; Value i_50073 = c[1]; Value T4_50074 = c[2]; Value v_50075 = c[3]; Value way3_50076 = c[4]; Value t104440 = c[5]; if (t104440.undef()) t104440 = get(i_50073, NM(108), SITE(68986)); Value z_50077 = t104440; 
Value R3_50078 = ({ const Value t104441[] = {K_50072}; call(G.river2_569, undefined, t104441, uint32_t(1)); });
if (!truthy(R3_50078)) {
return null;
}
double dir_50079 = (less(({ const Value t104442 = T4_50074; ({ const Value t104443[] = {Value(2.0)}; invoke(t104442, NM(126), SITE(68987), t104443, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_50080 = ({ Value t104447 = get(i_50073, NM(77), SITE(68988)); add(t104447, (truthy(v_50075) ? ({ const Value t104444[] = {K_50072, way3_50076, v_50075, ({ const Value t104445 = T4_50074; ({ const Value t104446[] = {Value(3.0)}; invoke(t104445, NM(126), SITE(68989), t104446, uint32_t(1)); }); }), Value(dir_50079)}; call(G.run_398, undefined, t104444, uint32_t(5)); }) : Value(0.0))); }); double m3_50081 = ({ Value t104448 = get(K_50072, NM(181), SITE(68990)); (num(t104448) / num(add(z_50077, get(K_50072, NM(285), SITE(68991))))); }); Value X_50082 = ({ const Value t104449 = K_50072; ({ const Value t104450[] = {x_50080, z_50077}; invoke(t104449, NM(296), SITE(68992), t104450, uint32_t(2)); }); });
Value deep4_50083 = ({ const Value t104451[] = {Value(({ Value t104454 = get(R3_50078, NM(422), SITE(68993)); (num(t104454) - num(({ const Value t104452 = get(K_50072, NM(78), SITE(68994)); ({ const Value t104453[] = {x_50080, z_50077}; invoke(t104452, NM(53), SITE(68995), t104453, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_223, undefined, t104451, uint32_t(3)); });
if (less(deep4_50083, Value(0.03), 0)) {
return null;
}
(void)({ const Value t104455 = get(K_50072, NM(128), SITE(68996)); const Value t104457 = get(t104455, NM(45), SITE(68997)); const double t104458 = (num(t104457) * num(deep4_50083)); set(t104455, NM(45), Value(t104458), SITE(68998)); t104458; });
return made(SHAPE(1261), {Value(dir_50079), X_50082, ({ const Value t104459 = K_50072; ({ const Value t104460[] = {get(R3_50078, NM(422), SITE(68999)), z_50077}; invoke(t104459, NM(297), SITE(69000), t104460, uint32_t(2)); }); }), Value(m3_50081), ({ Obj* t104461 = object(4); copyInto(t104461, T4_50074); t104461->put(NM(83), X_50082); t104461->put(NM(8), ({ const Value t104462 = K_50072; ({ const Value t104463[] = {get(R3_50078, NM(422), SITE(69001)), z_50077}; invoke(t104462, NM(297), SITE(69002), t104463, uint32_t(2)); }); })); t104461->put(NM(235), Value(m3_50081)); Value{t104461}; })});
}
// gasometer 15248
Value w7406(const Call& c) { Globals& G = *now_; (void)c;     Value K_50111 = c[0]; Value i_50112 = c[1]; Value T4_50113 = c[2]; 
Value P14_50114 = f126(K_50111, T4_50113, made(SHAPE(1236), {Value(1.0)})); bool big3_50115 = less(({ const Value t104526 = T4_50113; ({ const Value t104527[] = {Value(1.0)}; invoke(t104526, NM(126), SITE(69035), t104527, uint32_t(1)); }); }), Value(0.6), 0); double w_50116 = (big3_50115 ? 68.0 : 45.0); double h4_50117 = (big3_50115 ? 112.0 : 66.0); Value q2_50118 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t104528 = P14_50114; ({ const Value t104529[] = {Value(((-w_50116) / 2.0)), Value(0.0), Value(w_50116), Value(h4_50117), q2_50118}; invoke(t104528, NM(255), SITE(69036), t104529, uint32_t(5)); }); });
(void)({ const Value t104530 = P14_50114; ({ const Value t104531[] = {listed({listed({Value(((-w_50116) / 2.0)), Value(h4_50117)}), listed({Value(((-w_50116) * 0.3)), Value((h4_50117 + (w_50116 * 0.07)))}), listed({Value((w_50116 * 0.3)), Value((h4_50117 + (w_50116 * 0.07)))}), listed({Value((w_50116 / 2.0)), Value(h4_50117)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t104530, NM(245), SITE(69037), t104531, uint32_t(2)); }); });
Value l_50119 = Value(array());
{ double e_50120 = 1.0;
for (; (e_50120 < 10.0); (e_50120 = (e_50120 + 1.0))) {
{
double a2_50121 = (((-std::cos(((e_50120 / 10.0) * M_PI))) * w_50116) / 2.0);
(void)({ const Value t104533 = l_50119; ({ const Value t104534[] = {listed({listed({Value(a2_50121), Value(0.0)}), listed({Value(a2_50121), Value(h4_50117)})})}; invoke(t104533, NM(2), SITE(69038), t104534, uint32_t(1)); }); });
}
} }
{ double e_50122 = 1.0;
for (; (e_50122 < 8.0); (e_50122 = (e_50122 + 1.0))) {
(void)({ const Value t104536 = l_50119; ({ const Value t104537[] = {listed({listed({Value(((-w_50116) / 2.0)), Value(((h4_50117 * e_50122) / 8.0))}), listed({Value((w_50116 / 2.0)), Value(((h4_50117 * e_50122) / 8.0))})})}; invoke(t104536, NM(2), SITE(69039), t104537, uint32_t(1)); }); });
} }
(void)({ const Value t104538 = P14_50114; ({ const Value t104539[] = {l_50119, ({ const Value t104540 = K_50111; ({ const Value t104541[] = {({ const Value t104542 = K_50111; ({ const Value t104543[] = {get(get(K_50111, NM(171), SITE(69040)), NM(78), SITE(69041)), G.BLACK2_393, Value(0.4)}; invoke(t104542, NM(234), SITE(69042), t104543, uint32_t(3)); }); }), Value(0.32)}; invoke(t104540, NM(233), SITE(69043), t104541, uint32_t(2)); }); }), Value(0.7)}; invoke(t104538, NM(246), SITE(69044), t104539, uint32_t(3)); }); });
(void)({ const Value t104544 = P14_50114; ({ const Value t104545[] = {Value(((w_50116 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_394}; invoke(t104544, NM(82), SITE(69045), t104545, uint32_t(5)); }); });
(void)({ const Value t104546 = P14_50114; ({ const Value t104547[] = {Value(((w_50116 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_50112, NM(106), SITE(69046))}; invoke(t104546, NM(254), SITE(69047), t104547, uint32_t(9)); }); });
{ double e_50123 = 0.0;
for (; (e_50123 < 9.0); (e_50123 = (e_50123 + 1.0))) {
(void)({ const Value t104549 = P14_50114; ({ const Value t104550[] = {Value((((e_50123 - 4.0) * w_50116) / 9.0)), Value((h4_50117 + (w_50116 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_50123 * 0.02)))}; invoke(t104549, NM(257), SITE(69048), t104550, uint32_t(6)); }); });
} }
(void)({ const Value t104551 = P14_50114; ({ const Value t104552[] = {Value(0.0), Value((h4_50117 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t104551, NM(257), SITE(69049), t104552, uint32_t(5)); }); });
return undefined;
}
// spa 16081
Value w7456(const Call& c) { Globals& G = *now_; (void)c;     Value K_50596 = c[0]; Value i_50597 = c[1]; Value T4_50598 = c[2]; 
double n3_50599 = 4.0;
{
Value G16_50600 = f126(K_50596, T4_50598, undefined);
(void)({ const Value t106035 = G16_50600; ({ const Value t106036[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t106037 = K_50596; ({ const Value t106038[] = {get(K_50596, NM(364), SITE(69930))}; invoke(t106037, NM(233), SITE(69931), t106038, uint32_t(1)); }); })}; invoke(t106035, NM(245), SITE(69932), t106036, uint32_t(2)); }); });
(void)({ const Value t106039 = G16_50600; ({ const Value t106040[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t106039, NM(246), SITE(69933), t106040, uint32_t(3)); }); });
}
{ double e_50601 = 0.0;
for (; (e_50601 < n3_50599); (e_50601 = (e_50601 + 1.0))) {
{
Value P14_50602 = f126(K_50596, T4_50598, made(SHAPE(1264), {Value(((e_50601 - (n3_50599 / 2.0)) * 19.0)), Value(1.0)})); Value s2_50603 = ({ Value t106042 = get(i_50597, NM(106), SITE(69934)); add(t106042, Value((e_50601 * 11.0))); }); double h4_50604 = (truthy(Jmod(e_50601, 2.0)) ? 9.6 : 12.6); double w_50605 = 15.4; double f3_50606 = (truthy(Jmod(e_50601, 2.0)) ? 3.0 : 4.0); Value wall4_50607 = ({ Value t106044 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t106044, double(i32((num(({ const Value t106043[] = {s2_50603, Value(1.0)}; call(G.hash_224, undefined, t106043, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_50608 = ({ Value t106046 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t106046, double(i32((num(({ const Value t106045[] = {s2_50603, Value(2.0)}; call(G.hash_224, undefined, t106045, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t106047 = P14_50602; ({ const Value t106048[] = {Value(0.0), Value((-0.3)), Value(w_50605), Value(h4_50604), Value(4.0), wall4_50607, ro_50608, Value(3.0)}; invoke(t106047, NM(151), SITE(69935), t106048, uint32_t(8)); }); });
(void)({ const Value t106049 = P14_50602; ({ const Value t106050[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_50606), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_50603}; invoke(t106049, NM(254), SITE(69936), t106050, uint32_t(9)); }); });
double a2_50609 = 4.2; Value l_50610 = Value(array());
(void)({ const Value t106051 = P14_50602; ({ const Value t106052[] = {Value(a2_50609), Value(0.0), Value(7.0), Value(h4_50604), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t106051, NM(82), SITE(69937), t106052, uint32_t(5)); }); });
{ double q2_50611 = 0.0;
for (; (q2_50611 < f3_50606); (q2_50611 = (q2_50611 + 1.0))) {
{
(void)({ const Value t106054 = P14_50602; ({ const Value t106055[] = {Value((a2_50609 + 0.6)), Value((0.9 + (q2_50611 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_50603, Value(q2_50611))}; invoke(t106054, NM(254), SITE(69938), t106055, uint32_t(9)); }); });
(void)({ const Value t106056 = l_50610; ({ const Value t106057[] = {listed({listed({Value(a2_50609), Value((0.6 + (q2_50611 * 3.0)))}), listed({Value((a2_50609 + 7.0)), Value((0.6 + (q2_50611 * 3.0)))})}), listed({listed({Value(a2_50609), Value((2.9 + (q2_50611 * 3.0)))}), listed({Value((a2_50609 + 1.1)), Value((2.4 + (q2_50611 * 3.0)))}), listed({Value((a2_50609 + 2.2)), Value((2.9 + (q2_50611 * 3.0)))}), listed({Value((a2_50609 + 3.4)), Value((2.4 + (q2_50611 * 3.0)))}), listed({Value((a2_50609 + 4.6)), Value((2.9 + (q2_50611 * 3.0)))}), listed({Value((a2_50609 + 5.8)), Value((2.4 + (q2_50611 * 3.0)))}), listed({Value((a2_50609 + 7.0)), Value((2.9 + (q2_50611 * 3.0)))})})}; invoke(t106056, NM(2), SITE(69939), t106057, uint32_t(2)); }); });
}
} }
if (less(get(T4_50598, NM(235), SITE(69940)), Value(1.4), 1)) {
(void)({ const Value t106058 = P14_50602; ({ const Value t106059[] = {l_50610, ({ const Value t106060 = K_50596; ({ const Value t106061[] = {({ const Value t106062 = K_50596; ({ const Value t106063[] = {({ const Value t106064 = get(K_50596, NM(171), SITE(69941)); ({ const Value t106065[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t106064, NM(267), SITE(69942), t106065, uint32_t(1)); }); }), get(get(K_50596, NM(171), SITE(69943)), NM(78), SITE(69944)), Value(0.3)}; invoke(t106062, NM(234), SITE(69945), t106063, uint32_t(3)); }); })}; invoke(t106060, NM(233), SITE(69946), t106061, uint32_t(1)); }); }), Value(0.8)}; invoke(t106058, NM(246), SITE(69947), t106059, uint32_t(3)); }); });
}
if (less(({ const Value t106066[] = {s2_50603, Value(3.0)}; call(G.hash_224, undefined, t106066, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t106067 = P14_50602; ({ const Value t106068[] = {Value((w_50605 - 3.8)), Value(0.0), Value(4.0), Value((h4_50604 + 2.0)), wall4_50607}; invoke(t106067, NM(255), SITE(69948), t106068, uint32_t(5)); }); });
(void)({ const Value t106069 = P14_50602; ({ const Value t106070[] = {listed({listed({Value((w_50605 - 4.4)), Value((h4_50604 + 2.0))}), listed({Value((w_50605 - 1.8)), Value((h4_50604 + 8.0))}), listed({Value((w_50605 + 0.8)), Value((h4_50604 + 2.0))})}), ({ const Value t106071 = P14_50602; ({ const Value t106072[] = {ro_50608}; invoke(t106071, NM(249), SITE(69949), t106072, uint32_t(1)); }); })}; invoke(t106069, NM(245), SITE(69950), t106070, uint32_t(2)); }); });
}
} else {
(void)({ const Value t106073 = P14_50602; ({ const Value t106074[] = {Value((a2_50609 - 0.4)), Value((h4_50604 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_50608, Value(0.4)}; invoke(t106073, NM(253), SITE(69951), t106074, uint32_t(8)); }); });
}
if (less(get(T4_50598, NM(235), SITE(69952)), Value(1.8), 1)) {
(void)({ const Value t106075 = P14_50602; ({ const Value t106076[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t106075, NM(245), SITE(69953), t106076, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// lookOf2 16942
Value w7541(const Call& c) { Globals& G = *now_; (void)c;     Value w_51156 = c[0]; Value X_51157 = c[1]; Value i_51158 = c[2]; 
Value c2_51159 = ({ const Value t107441 = w_51156; ({ const Value t107442[] = {X_51157}; invoke(t107441, NM(87), SITE(70764), t107442, uint32_t(1)); }); }); Value own8_51160 = ({ Value t107443 = G.LOOK_606; element(t107443, get(c2_51159, NM(89), SITE(70765))); });
if (truthy(own8_51160)) {
return own8_51160;
}
Value q2_51161 = get(({ const Value t107447 = ({ const Value t107444 = w_51156; ({ const Value t107445[] = {(less(X_51157, Value((num(({ Value t107446 = get(c2_51159, NM(98), SITE(70768)); add(t107446, get(c2_51159, NM(75), SITE(70769))); })) / 2.0)), 0) ? Value((num(get(c2_51159, NM(98), SITE(70766))) - 1.0)) : add(get(c2_51159, NM(75), SITE(70767)), Value(1.0)))}; invoke(t107444, NM(87), SITE(70770), t107445, uint32_t(1)); }); }); truthy(t107447) ? t107447 : Value(object()); }), NM(89), SITE(70771));
return (less(({ const Value t107449[] = {get(w_51156, NM(106), SITE(70772)), Value(1730.0), i_51158}; call(G.hash_224, undefined, t107449, uint32_t(3)); }), Value(0.3), 0) ? TX(170) : ({ const Value t107448 = element(G.LOOK_606, q2_51161); truthy(t107448) ? t107448 : TX(170); }));
}
// out 17767
Value w7587(const Call& c) { (void)c;     Value K_51274 = c[0]; 
return Value((less(get(get(K_51274, NM(171), SITE(70940)), NM(352), SITE(70941)), Value((-4.0)), 1) && less(get(get(K_51274, NM(120), SITE(70942)), NM(103), SITE(70943)), Value(0.3), 0)));
}
// send 21308
Value w7781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52106 = c[0]; Value s2_52107 = c[1]; Value v_52108 = c[2]; Value here3_52109 = c[3]; Value st4_52110 = c[4]; 
Value T4_52111 = get(self, NM(828), SITE(72450)); Value Q2_52112 = get(T4_52111, NM(828), SITE(72451)); Value q2_52113 = element(Q2_52112, k_52106); Value S37_52114 = (equal(k_52106, TX(307)) ? ({ Obj* t109811 = object(2); copyInto(t109811, get(Q2_52112, NM(2720), SITE(72452))); copyInto(t109811, q2_52113); Value{t109811}; }) : q2_52113); Value e_52115 = ({ const Value t109812 = self; ({ const Value t109813[] = {S37_52114}; invoke(t109812, NM(928), SITE(72453), t109813, uint32_t(1)); }); }); Value k0_52116 = element(e_52115, 0.0); double cap4_52117 = ((num(element(element(G.CAN_755, k0_52116), 1.0)) / 3.6) * 0.97); Value name_52118 = element(G.KIND6_769, k_52106); bool law_52119 = !equal(name_52118, TX(6656)); double lim9_52120 = (num(get(here3_52109, NM(468), SITE(72454))) / 3.6); Value moto2_52121 = get(T4_52111, NM(1069), SITE(72455));
Box* over21_52122 = box((law_52119 ? ({ const Value t109814[] = {Value((1.0 + (0.08 * num(({ const Value t109815 = self; invoke(t109815, NM(1267), SITE(72456), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q2_52112, NM(479), SITE(72457)), 2.0)}; call(G.clamp4_220, undefined, t109814, uint32_t(3)); }) : ({ const Value t109816 = self; ({ Arr* t109817 = array(1); spread(t109817, get(S37_52114, NM(479), SITE(72458))); const Value t109817r = invoke(t109816, NM(431), SITE(72459), t109817->a, uint32_t(t109817->n)); keep(t109817); t109817r; }); }))); Box* free4_52123 = box(Value(Jmin(cap4_52117, (num(({ const Value t109818 = self; ({ Arr* t109819 = array(1); spread(t109819, get(S37_52114, NM(1394), SITE(72460))); const Value t109819r = invoke(t109818, NM(431), SITE(72461), t109819->a, uint32_t(t109819->n)); keep(t109819); t109819r; }); })) / 3.6))));
if (equal(name_52118, TX(6657))) {
(void)(free4_52123->v = Value(Jmin(cap4_52117, ({ Value t109822 = free4_52123->v; Jmax(num(t109822), (cap4_52117 * num(({ const Value t109820 = self; ({ const Value t109821[] = {Value(0.8), Value(0.985)}; invoke(t109820, NM(431), SITE(72462), t109821, uint32_t(2)); }); })))); }))));
}
double wild3_52124 = (law_52119 ? 1.12 : 1.5);
double W8_52126 = f7782(moto2_52121, free4_52123, T4_52111, here3_52109, wild3_52124, lim9_52120, over21_52122, cap4_52117);
bool ours3_52127 = less(({ const Value t109823 = self; invoke(t109823, NM(1267), SITE(72463), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_52127 && (std::fabs((W8_52126 - num(v_52108))) < 3.5))) {
{
if (!truthy(lim9_52120)) {
(void)(free4_52123->v = Value(Jmin(cap4_52117, num(add(v_52108, Value(6.0))))));
} else {
if (law_52119) {
(void)(over21_52122->v = Value(({ Value t109824 = element(get(Q2_52112, NM(479), SITE(72464)), 2.0); Jmin(num(t109824), (num(add(v_52108, Value(3.0))) / lim9_52120)); })));
} else {
(void)(over21_52122->v = Value(({ Value t109825 = add(element(get(S37_52114, NM(479), SITE(72465)), 1.0), Value(0.1)); Jmin(num(t109825), (num(add(v_52108, Value(5.0))) / lim9_52120)); })));
}
}
(void)(W8_52126 = f7782(moto2_52121, free4_52123, T4_52111, here3_52109, wild3_52124, lim9_52120, over21_52122, cap4_52117));
}
}
Value ahead3_52128 = add(add(get(T4_52111, NM(337), SITE(72466)), Value(2.0)), Value((std::fabs(num(v_52108)) * 2.5))); Value at14_52129 = (!ours3_52127 ? add(add(s2_52107, ahead3_52128), Value(40.0)) : (({ double t109827 = W8_52126; less(Value(t109827), add(v_52108, Value(1.2)), 1); }) ? Value((num(s2_52107) - num(({ const Value t109826[] = {Value(((W8_52126 - num(v_52108)) * 9.0)), add(Value(180.0), v_52108), Value(700.0)}; call(G.clamp4_220, undefined, t109826, uint32_t(3)); })))) : add(s2_52107, ahead3_52128)));
if ((less(at14_52129, s2_52107, 0) && ((num(v_52108) - W8_52126) > (-1.2)))) {
return Value(false);
}
Value o_52130 = ({ const Value t109828 = T4_52111; ({ const Value t109829[] = {at14_52129, Value((ours3_52127 ? 1.0 : (-1.0))), ({ const Value t109830 = get(T4_52111, NM(4), SITE(72467)); ({ const Value t109831[] = {at14_52129, Value(0.0)}; invoke(t109830, NM(53), SITE(72468), t109831, uint32_t(2)); }); }), Value(0.0), get(st4_52110, NM(1391), SITE(72469)), listed({k0_52116, Value(1.0), Value(1.0)}), Value(function(w7783, "", 1, {k0_52116, e_52115, S37_52114, name_52118, Value(reinterpret_cast<uint64_t>(over21_52122), 0), Value(reinterpret_cast<uint64_t>(free4_52123), 0), Value(cap4_52117), Value(wild3_52124), moto2_52121, Value(law_52119), self}, 2))}; invoke(t109828, NM(232), SITE(72470), t109829, uint32_t(7)); }); });
if (!truthy(o_52130)) {
return Value(false);
}
if ((std::fabs((num(get(o_52130, NM(77), SITE(72471))) - num(s2_52107))) < 100.0)) {
{
(void)({ const Value t109832 = get(T4_52111, NM(183), SITE(72472)); invoke(t109832, NM(202), SITE(72473), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t109833 = get(self, NM(2273), SITE(72474)); const Value t109834 = name_52118; const Value t109835 = element(t109833, t109834); const double t109836 = (num(t109835) + 1.0); put(t109833, t109834, Value(t109836)); t109836; });
return Value(true);
}
// reach7 21575
double f7813(Value o_52281, Value T4_52274) { 
return std::fabs(({ Value t110300 = get(o_52281, NM(77), SITE(72951)); (num(t110300) - num(get(T4_52274, NM(77), SITE(72952)))); }));
}
// near13 21855
double f7842(Value o_52445, Value M7_52418) { 
return (num(({ Value t110714 = get(o_52445, NM(58), SITE(73415)); add(t110714, get(M7_52418, NM(58), SITE(73416))); })) / 2.0);
}
// same 23524
Value f7990(Value q2_53273, Value o_53271) { 
return ({ const bool t112968 = ({ Value t112964 = get(q2_53273, NM(135), SITE(75732)); equal(t112964, get(o_53271, NM(135), SITE(75733))); }); !t112968 ? Value(t112968) : ({ const Value t112967 = get(o_53271, NM(1391), SITE(75734)); truthy(t112967) ? t112967 : Value((({ Value t112965 = get(q2_53273, NM(267), SITE(75735)); equal(t112965, get(o_53271, NM(267), SITE(75736))); }) && ({ Value t112966 = get(q2_53273, NM(552), SITE(75737)); equal(t112966, get(o_53271, NM(552), SITE(75738))); }))); }); });
}
Value w7990(const Call& c) { (void)c; const Value o_53271 = c.fn->held_()[0]; return Value(f7990(c[0], o_53271)); }
// touch 23625
Value w7998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53323 = c[0]; 
return Value((num(add(({ Value t113101 = ({ const Value t113099[] = {o_53323}; call(G.halfOf_798, undefined, t113099, uint32_t(1)); }); add(t113101, ({ const Value t113100[] = {self}; call(G.halfOf_798, undefined, t113100, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// P4 24440
Value w8025(const Call& c) { (void)c;     Value t_53645 = c[0]; 
return ({ const Value t114420[] = {t_53645}; construct(global(NM(369), SITE(77582)), t114420, uint32_t(1)); });
}
// trundle 25036
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value t_53843 = c[0]; 
return made(SHAPE(1368), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t114733[] = {Value((num(t_53843) * 6.0))}; call(G.sin2_844, undefined, t114733, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// swing 29290
Value w8270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54334 = c[0]; Value b_54335 = c[1]; Value side7_54336 = c[2]; 
double d_54337 = 99.0;
for (Walk t115613(({ const Value t115614 = get(self, NM(4), SITE(78165)); ({ const Value t115615[] = {Value((num(a2_54334) - 40.0)), add(b_54335, Value(40.0)), TX(56)}; invoke(t115614, NM(74), SITE(78166), t115615, uint32_t(3)); }); })); t115613.next();) { Value i_54338 = t115613.now();
(void)(d_54337 = ({ double t115617 = d_54337; Jmin(t115617, ({ double t115616 = (num(get(i_54338, NM(77), SITE(78167))) - num(b_54335)); Jmax(Jmax(0.0, t115616), (num(a2_54334) - num(get(i_54338, NM(75), SITE(78168))))); })); }));
}
return ((d_54337 > 26.0) ? null : ({ const Value t115618[] = {Value(0.24), ({ const Value t115619[] = {({ const Value t115620 = get(self, NM(4), SITE(78169)); ({ const Value t115621[] = {(truthy(d_54337) ? Value((num(add(a2_54334, b_54335)) / 2.0)) : a2_54334)}; invoke(t115620, NM(116), SITE(78170), t115621, uint32_t(1)); }); }), side7_54336}; call(G.railOff_981, undefined, t115619, uint32_t(2)); }), ({ const Value t115622[] = {Value(d_54337), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t115622, uint32_t(3)); })}; call(G.mix3_221, undefined, t115618, uint32_t(3)); }));
}
// hx3 30097
Value w8338(const Call& c) { (void)c;     Value s2_54530 = c[0]; 
return ({ const Value t116263 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116264[] = {Value(function(w8339, "", 1, {s2_54530}, 2))}; invoke(t116263, NM(16), SITE(78711), t116264, uint32_t(1)); }); });
}
// roomOf 30380
Value w8349(const Call& c) { Globals& G = *now_; (void)c;     Value world_54572 = c[0]; Value i_54573 = c[1]; 
Value R3_54574 = ({ const Value t116410 = G.made2_1063; ({ const Value t116411[] = {i_54573}; invoke(t116410, NM(176), SITE(78791), t116411, uint32_t(1)); }); });
if (({ Value t116412 = R3_54574; equal(t116412, ({ 0.0; undefined; })); })) {
{
Value s2_54575 = get(get(world_54572, NM(78), SITE(78792)), NM(522), SITE(78793)); Value q2_54576 = (truthy(({ Value t116421; t116421 = ({ const Value t116422 = s2_54575; if (t116422.none()) goto L116420; get(t116422, NM(360), SITE(78797)); }); L116420: t116421; })) ? ({ Value t116414; t116414 = ({ const Value t116415 = s2_54575; const Value t116416 = get(t116415, NM(419), SITE(78794)); if (t116416.none()) goto L116413; ({ const Value t116417[] = {i_54573}; call(t116416, t116415, t116417, uint32_t(1)); }); }); L116413: t116414; }) : ({ const Value t116419 = ({ Value t116418 = G.ROOMS_1062; element(t116418, get(i_54573, NM(91), SITE(78795))); }); truthy(t116419) ? t116419 : get(G.ROOMS_1062, NM(522), SITE(78796)); }));
(void)({ const Value t116423 = G.made2_1063; ({ const Value t116424[] = {i_54573, (R3_54574 = (truthy(q2_54576) ? ({ Obj* t116425 = object(1); copyInto(t116425, q2_54576); Value{t116425}; }) : null))}; invoke(t116423, NM(179), SITE(78798), t116424, uint32_t(2)); }); });
}
}
return R3_54574;
}
// function 31219
static Sleeper g8424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54855 = c.fn->held_()[0]; const Value i_54873 = c.fn->held_()[1]; const Value c2_54872 = c.fn->held_()[2]; const Value s2_54857 = c.fn->held_()[3]; const Value scared_54863 = c.fn->held_()[4]; const Value v_54861 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t117468 = S37_54855; ({ const Value t117469[] = {Value((num(i_54873) * 0.25))}; invoke(t117468, NM(854), SITE(79811), t117469, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t117470 = c2_54872; ({ const Value t117471[] = {(less(s2_54857, Value(0.0), 1) ? add(element(get(S37_54855, NM(322), SITE(79812)), 1.0), Value(2.0)) : Value((num(element(get(S37_54855, NM(322), SITE(79813)), 0.0)) - 2.0))), get(c2_54872, NM(108), SITE(79814)), made(SHAPE(181), {(truthy(scared_54863) ? Value((num(v_54861) * 3.2)) : v_54861)})}; invoke(t117470, NM(916), SITE(79815), t117471, uint32_t(3)); }); })});
(void)({ const bool t117472 = true; set(c2_54872, NM(926), Value(t117472), SITE(79816)); t117472; });
co_return undefined;
}
Value w8424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// snack 35058
Value w8477(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55010 = c[0]; 
Value L3_55011 = get(get(S37_55010, NM(937), SITE(80256)), NM(78), SITE(80257)); Value l_55012 = ({ Arr* t118077 = array(1); spread(t118077, G.FOOD_1130); Value{t118077}; });
if (less(get(get(S37_55010, NM(937), SITE(80258)), NM(104), SITE(80259)), Value(10.0), 0)) {
(void)({ const Value t118078 = l_55012; ({ const Value t118079[] = {Value(4.0), Value(1.0)}; invoke(t118078, NM(318), SITE(80260), t118079, uint32_t(2)); }); });
}
if ((equal(L3_55011, TX(35)) || equal(L3_55011, TX(42)))) {
(void)({ const Value t118080 = l_55012; ({ const Value t118081[] = {listed({TX(683), TX(675)}), listed({TX(702), TX(674)})}; invoke(t118080, NM(2), SITE(80261), t118081, uint32_t(2)); }); });
}
if (equal(L3_55011, TX(70))) {
(void)({ const Value t118082 = l_55012; ({ const Value t118083[] = {listed({TX(832), TX(675)}), listed({TX(690), TX(675)}), listed({TX(840), TX(675)})}; invoke(t118082, NM(2), SITE(80262), t118083, uint32_t(3)); }); });
}
if (equal(L3_55011, TX(653))) {
(void)({ const Value t118084 = l_55012; ({ const Value t118085[] = {listed({TX(832), TX(675)}), listed({TX(546), TX(955)}), listed({TX(840), TX(675)})}; invoke(t118084, NM(2), SITE(80263), t118085, uint32_t(3)); }); });
}
if (equal(L3_55011, TX(53))) {
(void)({ const Value t118086 = l_55012; ({ const Value t118087[] = {listed({TX(690), TX(675)}), listed({TX(840), TX(675)})}; invoke(t118086, NM(2), SITE(80264), t118087, uint32_t(2)); }); });
}
if (equal(L3_55011, TX(33))) {
(void)({ const Value t118088 = l_55012; ({ const Value t118089[] = {listed({TX(546), TX(955)}), listed({TX(840), TX(675)})}; invoke(t118088, NM(2), SITE(80265), t118089, uint32_t(2)); }); });
}
return ({ const Value t118090 = S37_55010; ({ const Value t118091[] = {l_55012}; invoke(t118090, NM(917), SITE(80266), t118091, uint32_t(1)); }); });
}
// function 36162
Value w8554(const Call& c) { (void)c;     Value q2_55241 = c[0]; 
return Value(({ const bool t119807 = true; set(q2_55241, NM(926), Value(t119807), SITE(81480)); t119807; }));
}
// slide 37412
static Sleeper g8620(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_55481 = c[0]; Value x_55482 = c[1]; Value t120729 = c[2]; if (t120729.undef()) t120729 = Value(1.2); Value v_55483 = t120729; Value t120730 = c[3]; if (t120730.undef()) t120730 = Value(false); Value back5_55484 = t120730; 
double d_55485 = (less(x_55482, get(a2_55481, NM(7), SITE(82219)), 1) ? 1.0 : (-1.0));
if (!truthy(back5_55484)) {
(void)({ const double t120731 = d_55485; set(a2_55481, NM(114), Value(t120731), SITE(82220)); t120731; });
}
while ((((num(x_55482) - num(get(a2_55481, NM(7), SITE(82221)))) * d_55485) > 0.01)) {
{
(void)({ const Value t120732 = a2_55481; const Value t120734 = get(t120732, NM(7), SITE(82222)); const Value t120735 = add(t120734, Value((d_55485 * ({ double t120736 = (num(v_55483) * num((co_await Rest{undefined}))); Jmin(t120736, ((num(x_55482) - num(get(a2_55481, NM(7), SITE(82223)))) * d_55485)); })))); set(t120732, NM(7), t120735, SITE(82224)); t120735; });
(void)({ const Value t120737 = get(a2_55481, NM(7), SITE(82225)); set(a2_55481, NM(543), t120737, SITE(82226)); t120737; });
}
}
co_return undefined;
}
Value w8620(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8620(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inCar 37450
Value w8628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_55497 = c[0]; 
Value L3_55498 = self; bool near13_55500 = (equal(get(g_55497, NM(519), SITE(82249)), TX(1108)) || equal(get(g_55497, NM(519), SITE(82250)), TX(932)));
return ({ Obj* t120764 = object(12); t120764->put(NM(236), g_55497); accessor(t120764, NM(7), Value(function(w8630, "x", 0, {g_55497, L3_55498}, 0)), false); accessor(t120764, NM(108), Value(function(w8631, "z", 0, {g_55497}, 0)), false); accessor(t120764, NM(84), Value(function(w8632, "side", 0, {g_55497, Value(near13_55500)}, 0)), false); t120764->put(NM(58), get(g_55497, NM(58), SITE(82251))); accessor(t120764, NM(533), Value(function(w8633, "back", 0, {g_55497}, 0)), false); accessor(t120764, NM(359), Value(function(w8634, "front", 0, {g_55497}, 0)), false); t120764->put(NM(922), Value(function(w8635, "out", 1, {L3_55498, Value(near13_55500)}, 0))); t120764->put(NM(929), Value(function(w8636, "into", 1, {L3_55498, g_55497}, 0))); t120764->put(NM(930), Value(function(w8637, "start", 0, {L3_55498}, 0))); t120764->put(NM(931), Value(function(w8638, "leave", 0, {g_55497, L3_55498}, 0))); t120764->put(NM(953), Value(function(w8639, "dash", 0, {g_55497, L3_55498}, 0))); Value{t120764}; });
}
// back 37459
Value w8633(const Call& c) { (void)c; Value self = c.self;  const Value g_55497 = c.fn->held_()[0];   
return Value(({ Value t120772 = get(self, NM(7), SITE(82256)); (num(t120772) - ({ double t120771 = (num(get(g_55497, NM(58), SITE(82257))) / 2.0); (t120771 * num(({ const Value t120770 = get(g_55497, NM(114), SITE(82258)); truthy(t120770) ? t120770 : Value(1.0); }))); })); }));
}
// function 37601
Value w8653(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_55558 = c.fn->held_()[0];  Value a2_55562 = c[0]; Value z_55563 = c[1]; Value dt_55564 = c[2]; Value now4_55565 = c[3]; Value t121016 = c[4]; if (t121016.undef()) t121016 = z_55563; Value car3_55566 = t121016; 
if (truthy(({ const Value t121017 = get(a2_55562, NM(955), SITE(82471)); !truthy(t121017) ? t121017 : Value(!truthy(get(a2_55562, NM(470), SITE(82472)))); }))) {
(void)({ const Value t121018 = guests2_55558; ({ const Value t121019[] = {get(a2_55562, NM(955), SITE(82473)), z_55563, dt_55564, now4_55565, car3_55566}; invoke(t121018, NM(2228), SITE(82474), t121019, uint32_t(5)); }); });
}
double sg_55567 = ({ const double t121021 = Jsign((less(({ const Value t121020[] = {Value((num(car3_55566) - num(z_55563)))}; call(G.abs7_1162, undefined, t121020, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_55562, NM(108), SITE(82475))) - num(car3_55566)) : (num(get(a2_55562, NM(108), SITE(82476))) - num(z_55563)))); truthy(t121021) ? t121021 : 1.0; }); Value to_55568 = ({ Value t121022 = get(a2_55562, NM(108), SITE(82477)); add(t121022, Value(((sg_55567 * 0.8) * num(dt_55564)))); });
if (truthy(({ const bool t121026 = (less(to_55568, Value(24.6), 1) || less(to_55568, Value(7.6), 0)); t121026 ? Value(t121026) : ({ const bool t121025 = !truthy(now4_55565); !t121025 ? Value(t121025) : ({ const Value t121023 = self; ({ const Value t121024[] = {get(a2_55562, NM(7), SITE(82478)), to_55568}; invoke(t121023, NM(979), SITE(82479), t121024, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t121027 = to_55568; set(a2_55562, NM(108), t121027, SITE(82480)); t121027; });
(void)({ const double t121028 = 0.7; set(a2_55562, NM(2696), Value(t121028), SITE(82481)); t121028; });
(void)({ Value t121030; t121030 = ({ const Value t121031 = a2_55562; const Value t121032 = get(t121031, NM(1719), SITE(82482)); if (t121032.none()) goto L121029; ({ const Value t121033[] = {Value((0.8 * num(dt_55564))), Value(0.8)}; call(t121032, t121031, t121033, uint32_t(2)); }); }); L121029: t121030; });
return undefined;
}
// dart 38215
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value K_55968 = c[0]; Value a2_55969 = c[1]; Value x_55970 = c[2]; Value y_55971 = c[3]; Value m3_55972 = c[4]; Value t_55973 = c[5]; Value line8_55974 = c[6]; 
Value P14_55975 = ({ const Value t122014[] = {K_55968, a2_55969, x_55970, y_55971, m3_55972, line8_55974}; call(G.pen2_1184, undefined, t122014, uint32_t(6)); });
(void)({ const Value t122015 = P14_55975; ({ const Value t122016[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t122017[] = {TX(6788)}; call(t_55973, undefined, t122017, uint32_t(1)); })}; invoke(t122015, NM(278), SITE(83356), t122016, uint32_t(2)); }); });
(void)({ const Value t122018 = P14_55975; ({ const Value t122019[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122020[] = {TX(6789)}; call(t_55973, undefined, t122020, uint32_t(1)); }), Value(0.01)}; invoke(t122018, NM(48), SITE(83357), t122019, uint32_t(3)); }); });
return undefined;
}
// crate 38333
Value w8792(const Call& c) { Globals& G = *now_; (void)c;     Value K_56202 = c[0]; Value a2_56203 = c[1]; Value x_56204 = c[2]; Value y_56205 = c[3]; Value m3_56206 = c[4]; Value t_56207 = c[5]; Value line8_56208 = c[6]; 
Value P14_56209 = ({ const Value t122238[] = {K_56202, a2_56203, x_56204, y_56205, m3_56206, line8_56208}; call(G.pen2_1184, undefined, t122238, uint32_t(6)); });
(void)({ const Value t122239 = P14_56209; ({ const Value t122240[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t122241[] = {TX(429)}; call(t_56207, undefined, t122241, uint32_t(1)); })}; invoke(t122239, NM(82), SITE(83442), t122240, uint32_t(5)); }); });
{ double i_56210 = 0.0;
for (; (i_56210 < 5.0); (i_56210 = (i_56210 + 1.0))) {
(void)({ const Value t122243 = P14_56209; ({ const Value t122244[] = {Value(((-0.26) + (i_56210 * 0.13))), Value(0.36), Value(0.07), ({ const Value t122245[] = {({ const Value t122247 = get(a2_56203, NM(149), SITE(83443)); truthy(t122247) ? t122247 : ({ Value t122246 = listed({TX(406), TX(430), TX(408)}); element(t122246, Jmod(i_56210, 3.0)); }); })}; call(t_56207, undefined, t122245, uint32_t(1)); }), Value(false)}; invoke(t122243, NM(231), SITE(83444), t122244, uint32_t(5)); }); });
} }
return undefined;
}
// tyre 38338
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value K_56211 = c[0]; Value a2_56212 = c[1]; Value x_56213 = c[2]; Value y_56214 = c[3]; Value m3_56215 = c[4]; Value t_56216 = c[5]; Value line8_56217 = c[6]; 
Value P14_56218 = ({ const Value t122248[] = {K_56211, a2_56212, x_56213, y_56214, m3_56215, line8_56217}; call(G.pen2_1184, undefined, t122248, uint32_t(6)); });
(void)({ const Value t122249 = P14_56218; ({ const Value t122250[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t122251[] = {TX(436)}; call(t_56216, undefined, t122251, uint32_t(1)); })}; invoke(t122249, NM(231), SITE(83445), t122250, uint32_t(4)); }); });
(void)({ const Value t122252 = P14_56218; ({ const Value t122253[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t122254[] = {TX(81)}; call(t_56216, undefined, t122254, uint32_t(1)); }), Value(false)}; invoke(t122252, NM(231), SITE(83446), t122253, uint32_t(5)); }); });
return undefined;
}
// biplane 38832
Value w8833(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56491 = c[0]; Value x_56492 = c[1]; Value y_56493 = c[2]; Value m3_56494 = c[3]; Value d_56495 = c[4]; Value o_56496 = c[5]; 
double k_56497 = Jmax(num(m3_56494), 0.8);
(void)({ const Value t122984 = c2_56491; invoke(t122984, NM(31), SITE(83984), nullptr, uint32_t(0)); });
(void)({ const Value t122985 = c2_56491; ({ const Value t122986[] = {x_56492, y_56493}; invoke(t122985, NM(180), SITE(83985), t122986, uint32_t(2)); }); });
(void)({ const Value t122987 = c2_56491; ({ const Value t122988[] = {Value((num(d_56495) * k_56497)), Value(k_56497)}; invoke(t122987, NM(155), SITE(83986), t122988, uint32_t(2)); }); });
(void)({ const Value t122989 = get(o_56496, NM(239), SITE(83987)); set(c2_56491, NM(158), t122989, SITE(83988)); t122989; });
(void)({ const double t122990 = (0.7 / k_56497); set(c2_56491, NM(162), Value(t122990), SITE(83989)); t122990; });
(void)({ const Value t122991 = get(o_56496, NM(239), SITE(83990)); set(c2_56491, NM(25), t122991, SITE(83991)); t122991; });
(void)({ const Value t122992 = c2_56491; invoke(t122992, NM(159), SITE(83992), nullptr, uint32_t(0)); });
(void)({ const Value t122993 = c2_56491; ({ const Value t122994[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU20_1190)}; invoke(t122993, NM(175), SITE(83993), t122994, uint32_t(5)); }); });
(void)({ const Value t122995 = c2_56491; invoke(t122995, NM(161), SITE(83994), nullptr, uint32_t(0)); });
(void)({ const Value t122996 = c2_56491; invoke(t122996, NM(159), SITE(83995), nullptr, uint32_t(0)); });
(void)({ const Value t122997 = c2_56491; ({ const Value t122998[] = {Value(1.9), Value(0.5)}; invoke(t122997, NM(166), SITE(83996), t122998, uint32_t(2)); }); });
(void)({ const Value t122999 = c2_56491; ({ const Value t123000[] = {Value(1.5), Value(1.5)}; invoke(t122999, NM(165), SITE(83997), t123000, uint32_t(2)); }); });
(void)({ const Value t123001 = c2_56491; ({ const Value t123002[] = {Value(1.0), Value(0.5)}; invoke(t123001, NM(165), SITE(83998), t123002, uint32_t(2)); }); });
(void)({ const Value t123003 = c2_56491; invoke(t123003, NM(163), SITE(83999), nullptr, uint32_t(0)); });
(void)({ const Value t123006 = ({ const Value t123004 = o_56496; ({ const Value t123005[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t123004, NM(173), SITE(84000), t123005, uint32_t(1)); }); }); set(c2_56491, NM(25), t123006, SITE(84001)); t123006; });
(void)({ const Value t123007 = c2_56491; invoke(t123007, NM(159), SITE(84002), nullptr, uint32_t(0)); });
(void)({ const Value t123008 = c2_56491; ({ const Value t123009[] = {Value(2.9), Value((-0.5))}; invoke(t123008, NM(166), SITE(84003), t123009, uint32_t(2)); }); });
(void)({ const Value t123010 = c2_56491; ({ const Value t123011[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t123010, NM(212), SITE(84004), t123011, uint32_t(4)); }); });
(void)({ const Value t123012 = c2_56491; ({ const Value t123013[] = {Value(0.5), Value(0.6)}; invoke(t123012, NM(165), SITE(84005), t123013, uint32_t(2)); }); });
(void)({ const Value t123014 = c2_56491; ({ const Value t123015[] = {Value((-3.5)), Value(0.1)}; invoke(t123014, NM(165), SITE(84006), t123015, uint32_t(2)); }); });
(void)({ const Value t123016 = c2_56491; ({ const Value t123017[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t123016, NM(212), SITE(84007), t123017, uint32_t(4)); }); });
(void)({ const Value t123018 = c2_56491; ({ const Value t123019[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t123018, NM(212), SITE(84008), t123019, uint32_t(4)); }); });
(void)({ const Value t123020 = c2_56491; ({ const Value t123021[] = {Value((-0.7)), Value((-0.5))}; invoke(t123020, NM(165), SITE(84009), t123021, uint32_t(2)); }); });
(void)({ const Value t123022 = c2_56491; ({ const Value t123023[] = {Value((-0.4)), Value((-0.35))}; invoke(t123022, NM(165), SITE(84010), t123023, uint32_t(2)); }); });
(void)({ const Value t123024 = c2_56491; ({ const Value t123025[] = {Value(0.1), Value((-0.5))}; invoke(t123024, NM(165), SITE(84011), t123025, uint32_t(2)); }); });
(void)({ const Value t123026 = c2_56491; invoke(t123026, NM(164), SITE(84012), nullptr, uint32_t(0)); });
(void)({ const Value t123027 = c2_56491; invoke(t123027, NM(161), SITE(84013), nullptr, uint32_t(0)); });
(void)({ const Value t123028 = c2_56491; invoke(t123028, NM(163), SITE(84014), nullptr, uint32_t(0)); });
(void)({ const Value t123029 = c2_56491; invoke(t123029, NM(159), SITE(84015), nullptr, uint32_t(0)); });
(void)({ const Value t123030 = c2_56491; ({ const Value t123031[] = {Value(0.9), Value((-1.6))}; invoke(t123030, NM(166), SITE(84016), t123031, uint32_t(2)); }); });
(void)({ const Value t123032 = c2_56491; ({ const Value t123033[] = {Value(0.8), Value(0.5)}; invoke(t123032, NM(165), SITE(84017), t123033, uint32_t(2)); }); });
(void)({ const Value t123034 = c2_56491; ({ const Value t123035[] = {Value(2.0), Value((-1.6))}; invoke(t123034, NM(166), SITE(84018), t123035, uint32_t(2)); }); });
(void)({ const Value t123036 = c2_56491; ({ const Value t123037[] = {Value(1.7), Value(0.5)}; invoke(t123036, NM(165), SITE(84019), t123037, uint32_t(2)); }); });
(void)({ const Value t123038 = c2_56491; ({ const Value t123039[] = {Value(2.0), Value((-1.6))}; invoke(t123038, NM(166), SITE(84020), t123039, uint32_t(2)); }); });
(void)({ const Value t123040 = c2_56491; ({ const Value t123041[] = {Value(0.8), Value(0.5)}; invoke(t123040, NM(165), SITE(84021), t123041, uint32_t(2)); }); });
(void)({ const Value t123042 = c2_56491; invoke(t123042, NM(163), SITE(84022), nullptr, uint32_t(0)); });
(void)({ const Value t123043 = c2_56491; ({ const Value t123044[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t123043, NM(44), SITE(84023), t123044, uint32_t(4)); }); });
(void)({ const Value t123045 = c2_56491; ({ const Value t123046[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t123045, NM(44), SITE(84024), t123046, uint32_t(4)); }); });
(void)({ const Value t123047 = get(o_56496, NM(239), SITE(84025)); set(c2_56491, NM(25), t123047, SITE(84026)); t123047; });
(void)({ const Value t123048 = c2_56491; invoke(t123048, NM(159), SITE(84027), nullptr, uint32_t(0)); });
(void)({ const Value t123049 = c2_56491; ({ const Value t123050[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU20_1190)}; invoke(t123049, NM(175), SITE(84028), t123050, uint32_t(5)); }); });
(void)({ const Value t123051 = c2_56491; invoke(t123051, NM(161), SITE(84029), nullptr, uint32_t(0)); });
(void)({ const double t123052 = 0.5; set(c2_56491, NM(45), Value(t123052), SITE(84030)); t123052; });
(void)({ const Value t123053 = c2_56491; invoke(t123053, NM(159), SITE(84031), nullptr, uint32_t(0)); });
(void)({ const Value t123054 = c2_56491; ({ const Value t123055[] = {Value(3.15), Value((-1.1))}; invoke(t123054, NM(166), SITE(84032), t123055, uint32_t(2)); }); });
(void)({ const Value t123056 = c2_56491; ({ const Value t123057[] = {Value(3.15), Value(1.1)}; invoke(t123056, NM(165), SITE(84033), t123057, uint32_t(2)); }); });
(void)({ const Value t123058 = c2_56491; invoke(t123058, NM(163), SITE(84034), nullptr, uint32_t(0)); });
(void)({ const double t123059 = 1.0; set(c2_56491, NM(45), Value(t123059), SITE(84035)); t123059; });
(void)({ const Value t123060 = c2_56491; invoke(t123060, NM(38), SITE(84036), nullptr, uint32_t(0)); });
return undefined;
}
// function 41556
Value w8928(const Call& c) { (void)c;     Value q2_56966 = c[0]; 
return ({ const Value t124019 = q2_56966; ({ const Value t124020[] = {TX(1387)}; invoke(t124019, NM(20), SITE(84717), t124020, uint32_t(1)); }); });
}
// function 46333
Value w9120(const Call& c) { (void)c;      
return Value(1.8);
}
// function 46508
Value w9159(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_57523 = c.fn->held_()[0]; const Value k0_57374 = c.fn->held_()[1];  Value v_57525 = c[0]; Value i_57526 = c[1]; 
return ({ const Value t125172[] = {Value(({ double t125175 = ({ double t125174 = (({ double t125173 = (num(v_57525) * 0.3); (t125173 + (num(element(own8_57523, i_57526)) * 0.7)); }) * 0.6); (t125174 + (num(element(get(k0_57374, NM(291), SITE(85312)), i_57526)) * 0.4)); }); (t125175 / num(element(get(k0_57374, NM(291), SITE(85313)), i_57526))); })), Value(0.7), Value(1.16)}; call(G.clamp4_220, undefined, t125172, uint32_t(3)); });
}
// side2 47844
Value w9265(const Call& c) { Globals& G = *now_; (void)c;     Value v_58322 = c[0]; Value most_58323 = c[1]; 
(void)(v_58322 = Value(Jmin(num(v_58322), num(most_58323))));
for (Walk t126256(G.SIDES_1429); t126256.next();) { Value q2_58324 = t126256.now();
if (less(q2_58324, v_58322, 3)) {
return q2_58324;
}
}
return Value(640.0);
}
// ink 48141
Value w9284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58415 = c[0]; 
const Value t126641 = get(q2_58415, NM(271), SITE(85934)); needObject(t126641); Value L3_58416 = get(t126641, NM(171), SITE(85935)); Value X_58417 = get(t126641, NM(83), SITE(85936)); Value t_58418 = get(t126641, NM(122), SITE(85937)); Value lay3_58419 = get(t126641, NM(1191), SITE(85938)); Value K_58420 = get(t126641, NM(986), SITE(85939)); Value grim_58421 = get(t126641, NM(1200), SITE(85940)); Value haze2_58422 = get(t126641, NM(365), SITE(85941)); Value k_58423 = get(q2_58415, NM(839), SITE(85942)); Value el2_58424 = get(L3_58416, NM(324), SITE(85943)); const Value t126644 = listOf(({ const Value t126642 = L3_58416; ({ const Value t126643[] = {X_58417, Value((std::atan(num(t_58418)) / G.RAD4_1413)), lay3_58419}; invoke(t126642, NM(186), SITE(85944), t126643, uint32_t(3)); }); })); Value under12_58425 = element(t126644, 0.0); Value rim4_58426 = element(t126644, 1.0); Value sky2_58427 = ({ const Value t126645 = L3_58416; ({ const Value t126646[] = {X_58417, Value((std::atan(num(t_58418)) / G.RAD4_1413))}; invoke(t126645, NM(321), SITE(85945), t126646, uint32_t(2)); }); }); const Value t126647 = K_58420; needObject(t126647); Value mixc16_58428 = get(t126647, NM(234), SITE(85946)); double cover3_58429 = ({ Value t126653 = ({ const Value t126648 = get(get(K_58420, NM(120), SITE(85947)), NM(186), SITE(85948)); truthy(t126648) ? t126648 : Value(0.0); }); (num(t126653) * (1.0 - (0.5 * num(({ const Value t126649[] = {({ Value t126651; t126651 = ({ const Value t126652 = get(self, NM(90), SITE(85949)); if (t126652.none()) goto L126650; get(t126652, NM(95), SITE(85950)); }); L126650: t126651; })}; call(G.openOf_1409, undefined, t126649, uint32_t(1)); }))))); }); Value deck4_58430 = ({ const Value t126654[] = {Value(cover3_58429), Value(0.55), Value(1.0)}; call(G.ease_223, undefined, t126654, uint32_t(3)); });
(void)({ Value t126656 = get(self, NM(2865), SITE(85952)); ({ const Value t126655 = get(L3_58416, NM(115), SITE(85951)); set(t126656, NM(115), t126655, SITE(85953)); t126655; }); });
double sun_58431 = ({ double t126660 = ({ double t126659 = ({ Value t126658 = ({ const Value t126657[] = {el2_58424, Value(1.0), Value(15.0)}; call(G.ease_223, undefined, t126657, uint32_t(3)); }); (num(t126658) * (1.0 - num(get(L3_58416, NM(1145), SITE(85954))))); }); (t126659 * (1.0 - (0.62 * num(deck4_58430)))); }); (t126660 * (1.0 - (0.6 * num(grim_58421)))); }); double low9_58432 = ({ Value t126663 = ({ const Value t126661[] = {el2_58424, Value((-9.0)), Value((-2.0))}; call(G.ease_223, undefined, t126661, uint32_t(3)); }); (num(t126663) * (1.0 - num(({ const Value t126662[] = {el2_58424, Value(5.0), Value(16.0)}; call(G.ease_223, undefined, t126662, uint32_t(3)); })))); });
Value lit6_58433 = ({ const Value t126664[] = {rim4_58426, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_58423, NM(332), SITE(85955))) * sun_58431))}; call(mixc16_58428, undefined, t126664, uint32_t(3)); }); Value shade8_58434 = ({ const Value t126665[] = {({ const Value t126666[] = {under12_58425, sky2_58427, Value(0.35)}; call(mixc16_58428, undefined, t126666, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t126667 = ((0.34 * num(get(L3_58416, NM(263), SITE(85956)))) * (1.0 - low9_58432)); (t126667 * (equal(k_58423, get(G.LOOK5_1427, NM(2875), SITE(85957))) ? 0.3 : 1.0)); }))}; call(mixc16_58428, undefined, t126665, uint32_t(3)); }); Value mid5_58435 = ({ const Value t126668[] = {under12_58425, lit6_58433, Value(0.52)}; call(mixc16_58428, undefined, t126668, uint32_t(3)); });
if ((less(get(L3_58416, NM(326), SITE(85958)), Value(0.0), 1) && !equal(k_58423, get(G.LOOK5_1427, NM(2875), SITE(85959))))) {
(void)(shade8_58434 = ({ const Value t126669[] = {shade8_58434, get(L3_58416, NM(78), SITE(85960)), Value((0.42 * num(get(L3_58416, NM(326), SITE(85961)))))}; call(mixc16_58428, undefined, t126669, uint32_t(3)); }));
}
if (less(grim_58421, Value(0.0), 1)) {
{
(void)(shade8_58434 = ({ const Value t126670[] = {shade8_58434, ({ const Value t126671[] = {get(L3_58416, NM(78), SITE(85962)), get(L3_58416, NM(13), SITE(85963)), Value(0.5)}; call(mixc16_58428, undefined, t126671, uint32_t(3)); }), Value((0.62 * num(grim_58421)))}; call(mixc16_58428, undefined, t126670, uint32_t(3)); }));
(void)(mid5_58435 = ({ const Value t126672[] = {mid5_58435, shade8_58434, Value((0.55 * num(grim_58421)))}; call(mixc16_58428, undefined, t126672, uint32_t(3)); }));
(void)(lit6_58433 = ({ const Value t126673[] = {lit6_58433, mid5_58435, Value((0.3 * num(grim_58421)))}; call(mixc16_58428, undefined, t126673, uint32_t(3)); }));
}
}
if (equal(get(q2_58415, NM(56), SITE(85964)), TX(1604))) {
{
(void)(shade8_58434 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid5_58435 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit6_58433 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_58415, NM(56), SITE(85965)), TX(1593))) {
{
Value base10_58448 = ({ const Value t126674[] = {({ const Value t126675[] = {get(L3_58416, NM(274), SITE(85966)), get(L3_58416, NM(337), SITE(85967)), Value((0.4 * (1.0 - num(({ const Value t126676[] = {el2_58424, Value((-2.0)), Value(5.0)}; call(G.ease_223, undefined, t126676, uint32_t(3)); })))))}; call(mixc16_58428, undefined, t126675, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L3_58416, NM(263), SITE(85968))))))}; call(mixc16_58428, undefined, t126674, uint32_t(3)); });
(void)(shade8_58434 = ({ const Value t126677[] = {base10_58448, get(L3_58416, NM(337), SITE(85969)), Value(0.35)}; call(mixc16_58428, undefined, t126677, uint32_t(3)); }));
(void)(mid5_58435 = base10_58448);
(void)(lit6_58433 = ({ const Value t126678[] = {base10_58448, rim4_58426, Value(0.3)}; call(mixc16_58428, undefined, t126678, uint32_t(3)); }));
}
}
if ((equal(k_58423, get(G.LOOK5_1427, NM(2876), SITE(85970))) && equal(lay3_58419, Value(0.0)))) {
{
double gone2_58449 = ({ Value t126681 = ({ const Value t126679[] = {Value((-num(el2_58424))), Value(0.3), Value(2.2)}; call(G.ease_223, undefined, t126679, uint32_t(3)); }); (num(t126681) * (1.0 - num(({ const Value t126680[] = {Value((-num(el2_58424))), Value(6.0), Value(10.0)}; call(G.ease_223, undefined, t126680, uint32_t(3)); })))); }); Value blue2_58450 = ({ const Value t126682[] = {({ const Value t126683[] = {sky2_58427, get(L3_58416, NM(13), SITE(85971)), Value(0.55)}; call(mixc16_58428, undefined, t126683, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc16_58428, undefined, t126682, uint32_t(3)); });
if ((gone2_58449 > 0.0)) {
{
(void)(shade8_58434 = ({ const Value t126684[] = {shade8_58434, blue2_58450, Value((0.82 * gone2_58449))}; call(mixc16_58428, undefined, t126684, uint32_t(3)); }));
(void)(mid5_58435 = ({ const Value t126685[] = {mid5_58435, blue2_58450, Value((0.7 * gone2_58449))}; call(mixc16_58428, undefined, t126685, uint32_t(3)); }));
(void)(lit6_58433 = ({ const Value t126686[] = {lit6_58433, blue2_58450, Value((0.34 * gone2_58449))}; call(mixc16_58428, undefined, t126686, uint32_t(3)); }));
}
}
}
}
if (equal(k_58423, get(G.LOOK5_1427, NM(2877), SITE(85972)))) {
{
double dusk4_58451 = (low9_58432 * (1.0 - num(get(L3_58416, NM(326), SITE(85973)))));
(void)(shade8_58434 = ({ const Value t126687[] = {({ const Value t126688[] = {sky2_58427, get(L3_58416, NM(13), SITE(85974)), Value(0.5)}; call(mixc16_58428, undefined, t126688, uint32_t(3)); }), ({ const Value t126689[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_58421), num(({ const Value t126690[] = {({ const Value t126691 = get(get(K_58420, NM(120), SITE(85975)), NM(103), SITE(85976)); truthy(t126691) ? t126691 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t126690, uint32_t(3)); }))))}; call(mixc16_58428, undefined, t126689, uint32_t(3)); }), Value(({ double t126693 = ((0.84 * num(get(L3_58416, NM(263), SITE(85977)))) * (1.0 - (0.35 * dusk4_58451))); (t126693 * (1.0 - (0.55 * num(({ const Value t126692 = get(L3_58416, NM(243), SITE(85978)); truthy(t126692) ? t126692 : Value(0.0); }))))); }))}; call(mixc16_58428, undefined, t126687, uint32_t(3)); }));
if ((dusk4_58451 > 0.0)) {
(void)(shade8_58434 = ({ const Value t126694[] = {shade8_58434, ({ const Value t126695[] = {get(L3_58416, NM(13), SITE(85979)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc16_58428, undefined, t126695, uint32_t(3)); }), Value((0.7 * dusk4_58451))}; call(mixc16_58428, undefined, t126694, uint32_t(3)); }));
}
if (less(get(L3_58416, NM(326), SITE(85980)), Value(0.0), 1)) {
(void)(shade8_58434 = ({ const Value t126696[] = {shade8_58434, get(L3_58416, NM(78), SITE(85981)), Value((0.5 * num(get(L3_58416, NM(326), SITE(85982)))))}; call(mixc16_58428, undefined, t126696, uint32_t(3)); }));
}
(void)(lit6_58433 = ({ const Value t126697[] = {rim4_58426, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L3_58416, NM(263), SITE(85983)))) * (1.0 - dusk4_58451)))}; call(mixc16_58428, undefined, t126697, uint32_t(3)); }));
(void)(mid5_58435 = ({ const Value t126698[] = {shade8_58434, lit6_58433, Value(0.36)}; call(mixc16_58428, undefined, t126698, uint32_t(3)); }));
if (less(grim_58421, Value(0.0), 1)) {
{
(void)(mid5_58435 = ({ const Value t126699[] = {mid5_58435, shade8_58434, Value((0.4 * num(grim_58421)))}; call(mixc16_58428, undefined, t126699, uint32_t(3)); }));
(void)(lit6_58433 = ({ const Value t126700[] = {lit6_58433, mid5_58435, Value((0.55 * num(grim_58421)))}; call(mixc16_58428, undefined, t126700, uint32_t(3)); }));
}
}
}
}
if (equal(k_58423, get(G.LOOK5_1427, NM(1168), SITE(85984)))) {
{
Value dark5_58452 = ({ const Value t126701[] = {({ const Value t126702[] = {sky2_58427, get(L3_58416, NM(13), SITE(85985)), Value(0.5)}; call(mixc16_58428, undefined, t126702, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L3_58416, NM(263), SITE(85986)))) * (1.0 - (0.5 * low9_58432))))}; call(mixc16_58428, undefined, t126701, uint32_t(3)); });
(void)(shade8_58434 = (less(get(L3_58416, NM(326), SITE(85989)), Value(0.0), 1) ? ({ const Value t126703[] = {dark5_58452, get(L3_58416, NM(78), SITE(85987)), Value((0.5 * num(get(L3_58416, NM(326), SITE(85988)))))}; call(mixc16_58428, undefined, t126703, uint32_t(3)); }) : dark5_58452));
(void)(mid5_58435 = ({ const Value t126704[] = {shade8_58434, sky2_58427, Value(0.42)}; call(mixc16_58428, undefined, t126704, uint32_t(3)); }));
(void)(lit6_58433 = ({ const Value t126705[] = {sky2_58427, rim4_58426, Value((0.25 * num(get(L3_58416, NM(263), SITE(85990)))))}; call(mixc16_58428, undefined, t126705, uint32_t(3)); }));
}
}
if ((less(haze2_58422, Value(0.0), 1) && !equal(get(q2_58415, NM(56), SITE(85991)), TX(1604)))) {
{
(void)(shade8_58434 = ({ const Value t126706[] = {shade8_58434, sky2_58427, haze2_58422}; call(mixc16_58428, undefined, t126706, uint32_t(3)); }));
(void)(mid5_58435 = ({ const Value t126707[] = {mid5_58435, sky2_58427, haze2_58422}; call(mixc16_58428, undefined, t126707, uint32_t(3)); }));
(void)(lit6_58433 = ({ const Value t126708[] = {lit6_58433, sky2_58427, Value((num(haze2_58422) * 0.8))}; call(mixc16_58428, undefined, t126708, uint32_t(3)); }));
}
}
Value T4_58436 = get(self, NM(2868), SITE(85992)); double crisp_58437 = (sun_58431 * (equal(k_58423, get(G.LOOK5_1427, NM(2876), SITE(85995))) ? 0.55 : (equal(k_58423, get(G.LOOK5_1427, NM(570), SITE(85994))) ? 0.7 : (equal(k_58423, get(G.LOOK5_1427, NM(1164), SITE(85993))) ? 0.45 : 0.0))));
{ double i_58453 = 0.0;
for (; (i_58453 < 256.0); (i_58453 = (i_58453 + 1.0))) {
{
double u_58454 = (i_58453 / 255.0);
(void)(u_58454 = ({ double t126712 = u_58454; (t126712 + ((({ Value t126711 = ({ const Value t126710[] = {Value(u_58454), Value(0.16), Value(0.72)}; call(G.ease_223, undefined, t126710, uint32_t(3)); }); (num(t126711) - u_58454); }) * 0.85) * crisp_58437)); }));
double a2_58455 = ((u_58454 < 0.5) ? (u_58454 * 2.0) : ((u_58454 * 2.0) - 1.0)); Value p_58456 = ((u_58454 < 0.5) ? shade8_58434 : mid5_58435); Value r_58457 = ((u_58454 < 0.5) ? mid5_58435 : lit6_58433);
{ double e2_58458 = 0.0;
for (; (e2_58458 < 3.0); (e2_58458 = (e2_58458 + 1.0))) {
(void)({ double t126718 = ({ double t126716 = (i_58453 * 3.0); (t126716 + e2_58458); }); ({ const Value t126717 = ({ Value t126715 = element(p_58456, e2_58458); add(t126715, Value((({ Value t126714 = element(r_58457, e2_58458); (num(t126714) - num(element(p_58456, e2_58458))); }) * a2_58455))); }); put(T4_58436, Value(t126718), t126717); t126717; }); });
} }
}
} }
Value o_58438 = ((less(get(L3_58416, NM(326), SITE(86000)), Value(0.6), 1) && less(get(L3_58416, NM(325), SITE(86001)), Value(0.05), 1)) ? get(get(K_58420, NM(321), SITE(85996)), NM(325), SITE(85997)) : get(get(K_58420, NM(321), SITE(85998)), NM(262), SITE(85999))); double e_58439 = Jmax((-0.12), num(get(o_58438, NM(324), SITE(86002)))); double d_58440 = ({ double t126720 = ({ Value t126719 = get(o_58438, NM(327), SITE(86003)); (num(t126719) - num(get(K_58420, NM(322), SITE(86004)))); }); (t126720 - num((truthy(get(get(K_58420, NM(121), SITE(86005)), NM(15), SITE(86006))) ? X_58417 : Value(std::atan(num(X_58417)))))); }); double up6_58441 = std::sin(e_58439); Value fire4_58442 = (truthy(get(L3_58416, NM(1204), SITE(86008))) ? element(get(L3_58416, NM(1204), SITE(86007)), lay3_58419) : Value(0.0));
double lx2_58443 = ((std::sin(d_58440) * std::cos(e_58439)) * 1.1); double ly2_58444 = ({ double t126723 = ((up6_58441 * 1.15) + (0.24 * (1.0 - num(fire4_58442)))); (t126723 - ({ double t126722 = (0.1 * num(fire4_58442)); (t126722 * (1.0 - num(({ const Value t126721[] = {el2_58424, Value((-1.0)), Value(3.0)}; call(G.ease_223, undefined, t126721, uint32_t(3)); })))); })); }); double lz_58445 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_58440))));
double l_58446 = ({ const double t126724 = Jhypot({lx2_58443, ly2_58444, lz_58445}); truthy(t126724) ? t126724 : 1.0; }); double flat10_58447 = (1.0 - (0.5 * num(deck4_58430)));
(void)({ const Value t126733 = made(SHAPE(1540), {({ const Value t126725 = get(get(q2_58415, NM(271), SITE(86009)), NM(272), SITE(86010)); !t126725.none() ? t126725 : Value(0.4); }), Value((lx2_58443 / l_58446)), Value((ly2_58444 / l_58446)), Value((lz_58445 / l_58446)), Value(({ Value t126727 = get(k_58423, NM(94), SITE(86011)); (num(t126727) * num(({ const Value t126726[] = {Value(1.0), Value(0.55), fire4_58442}; call(G.mix3_221, undefined, t126726, uint32_t(3)); }))); })), Value(({ Value t126728 = get(k_58423, NM(1142), SITE(86012)); (num(t126728) - (0.1 * num(grim_58421))); })), Value(({ double t126731 = (num(get(k_58423, NM(624), SITE(86013))) * flat10_58447); (t126731 * num(({ const Value t126729[] = {Value(0.45), Value(1.0), Value(({ Value t126730 = get(L3_58416, NM(263), SITE(86014)); Jmax(num(t126730), num(get(L3_58416, NM(325), SITE(86015)))); }))}; call(G.mix3_221, undefined, t126729, uint32_t(3)); }))); })), Value(({ double t126732 = (num(get(k_58423, NM(206), SITE(86016))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_58440))))); (t126732 * (1.0 - num(deck4_58430))); }))}); set(self, NM(1711), t126733, SITE(86017)); t126733; });
return undefined;
}
// function 50393
Value w9440(const Call& c) { (void)c;   const double w_59321 = num(c.fn->held_()[0]);  Value q2_59323 = c[0]; 
return Value((num(q2_59323) - w_59321));
}
// tube 51120
Value w9493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60032 = c[0]; Value s2_60033 = c[1]; Value w_60034 = c[2]; 
(void)({ const Value t130676 = self; ({ const Value t130677[] = {q2_60032, G.INK3_1489, add(w_60034, Value((1.6 / num(get(self, NM(135), SITE(89326))))))}; invoke(t130676, NM(183), SITE(89327), t130677, uint32_t(3)); }); });
(void)({ const Value t130678 = self; ({ const Value t130679[] = {q2_60032, s2_60033, w_60034}; invoke(t130678, NM(183), SITE(89328), t130679, uint32_t(3)); }); });
return undefined;
}
// shade 51197
Value w9503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60089 = c[0]; Value l_60090 = c[1]; Value t130748 = c[2]; if (t130748.undef()) t130748 = Value(0.45); Value al_60091 = t130748; Value t130749 = c[3]; if (t130749.undef()) t130749 = Value(0.035); Value b_60092 = t130749; 
(void)({ Value t130750 = get(self, NM(7), SITE(89378)); double t130751 = Jmax(num(b_60092), (2.0 / num(get(self, NM(135), SITE(89379))))); f1760(t130750, a2_60089, Value(0.0), l_60090, Value(t130751), listed({Value(5.0), Value(7.0), Value(9.0)}), al_60091); });
return undefined;
}
// bench 51544
Value w9536(const Call& c) { Globals& G = *now_; (void)c;     Value p_60214 = c[0]; Value t131123 = c[1]; if (t131123.undef()) t131123 = Value(object()); Value s2_60215 = t131123; 
(void)({ const Value t131124 = p_60214; ({ const Value t131125[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t131124, NM(315), SITE(89583), t131125, uint32_t(3)); }); });
for (Walk t131126(listed({Value(0.06), Value(1.46)})); t131126.next();) { Value a2_60216 = t131126.now();
(void)({ const Value t131127 = p_60214; ({ const Value t131128[] = {a2_60216, Value(0.0), Value(0.08), Value(0.8), G.OLD_1497}; invoke(t131127, NM(126), SITE(89584), t131128, uint32_t(5)); }); });
}
(void)({ const Value t131129 = p_60214; ({ const Value t131130[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(7010)}; invoke(t131129, NM(126), SITE(89585), t131130, uint32_t(5)); }); });
(void)({ const Value t131131 = p_60214; ({ const Value t131132[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t131133 = p_60214; ({ const Value t131134[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(7011)}), listed({Value(1.0), TX(4231)})}; invoke(t131133, NM(236), SITE(89586), t131134, uint32_t(6)); }); })}; invoke(t131131, NM(126), SITE(89587), t131132, uint32_t(5)); }); });
for (Walk t131135(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t131135.next();) { const Value t131136 = listOf(t131135.now()); Value a2_60217 = element(t131136, 0.0); Value b_60218 = element(t131136, 1.0);
(void)({ const Value t131137 = p_60214; ({ const Value t131138[] = {listed({listed({a2_60217, Value(0.868)}), listed({b_60218, Value(0.866)})}), TX(7012), Value(0.012)}; invoke(t131137, NM(183), SITE(89588), t131138, uint32_t(3)); }); });
}
(void)({ const Value t131139 = p_60214; ({ const Value t131140[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3828)}; invoke(t131139, NM(126), SITE(89589), t131140, uint32_t(5)); }); });
(void)({ const Value t131141 = p_60214; ({ const Value t131142[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1499}; invoke(t131141, NM(112), SITE(89590), t131142, uint32_t(4)); }); });
return undefined;
}
// roll 52740
Value w9656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_60554 = c[0]; Value kind3_60555 = c[1]; Value X_60556 = c[2]; Value z_60557 = c[3]; Value v_60558 = c[4]; Value ds_60559 = c[5]; Value much2_60560 = c[6]; Value col_60561 = c[7]; Value dir_60562 = c[8]; 
Value rnd5_60563 = get(self, NM(1267), SITE(90084)); Value H6_60564 = element(G.HOW4_1602, kind3_60555); double a2_60565 = std::fabs(num(v_60558)); double q2_60566 = (num(({ const Value t132030[] = {Value(((a2_60565 - 3.0) / 16.0))}; call(G.clamp10_1598, undefined, t132030, uint32_t(1)); })) * num(much2_60560)); Value e_60567 = ({ const Value t132033 = ({ const Value t132031 = get(self, NM(2742), SITE(90085)); ({ const Value t132032[] = {who4_60554}; invoke(t132031, NM(176), SITE(90086), t132032, uint32_t(1)); }); }); truthy(t132033) ? t132033 : listed({call(rnd5_60563, undefined, nullptr, uint32_t(0)), call(rnd5_60563, undefined, nullptr, uint32_t(0))}); });
if ((q2_60566 <= 0.0)) {
return undefined;
}
(void)({ const Value t132034 = e_60567; const Value t132035 = Value(0.0); const Value t132036 = element(t132034, t132035); const Value t132037 = add(t132036, Value(((num(get(H6_60564, NM(662), SITE(90087))) * num(ds_60559)) * q2_60566))); put(t132034, t132035, t132037); t132037; });
(void)({ const Value t132038 = e_60567; const Value t132039 = Value(1.0); const Value t132040 = element(t132038, t132039); const Value t132041 = add(t132040, Value(((num(get(H6_60564, NM(2947), SITE(90088))) * num(ds_60559)) * q2_60566))); put(t132038, t132039, t132041); t132041; });
(void)({ const Value t132042 = get(self, NM(2742), SITE(90089)); ({ const Value t132043[] = {who4_60554, e_60567}; invoke(t132042, NM(179), SITE(90090), t132043, uint32_t(2)); }); });
if (less(get(get(self, NM(2742), SITE(90091)), NM(177), SITE(90092)), Value(80.0), 1)) {
(void)({ const Value t132044 = get(self, NM(2742), SITE(90093)); invoke(t132044, NM(178), SITE(90094), nullptr, uint32_t(0)); });
}
Value put6_60568 = Value(function(w9657, "put6", 2, {rnd5_60563, ds_60559, kind3_60555, Value(a2_60565), H6_60564, X_60556, dir_60562, z_60557, v_60558, col_60561, self}, 2));
for (Walk t132045(listed({Value(0.0), Value(1.0)})); t132045.next();) { Value i_60576 = t132045.now();
{
double n3_60577 = 0.0;
while (less(element(e_60567, i_60576), Value(0.0), 1)) {
{
(void)({ const Value t132046 = e_60567; const Value t132047 = i_60576; const Value t132048 = element(t132046, t132047); const double t132049 = (num(t132048) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_60563, undefined, nullptr, uint32_t(0))))))))); put(t132046, t132047, Value(t132049)); t132049; });
(n3_60577 = (n3_60577 + 1.0));
}
}
if (truthy(n3_60577)) {
(void)({ const Value t132050[] = {Value(equal(i_60576, Value(1.0))), Value(Jmin(n3_60577, 9.0))}; call(put6_60568, undefined, t132050, uint32_t(2)); });
}
}
}
return undefined;
}
// ropeOf 60146
Value w9883(const Call& c) { Globals& G = *now_; (void)c;     Value K_61983 = c[0]; Value i_61984 = c[1]; 
double dir_61985 = (truthy(double(i32(num(get(i_61984, NM(106), SITE(92121)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_61986 = Value(function(w9884, "X", 1, {i_61984, Value(dir_61985)}, 2)); Value l_61987 = ({ Arr* t135237 = array(3); t135237->push(listed({Value(4.0), add(({ const Value t135238 = get(K_61983, NM(119), SITE(92122)); ({ const Value t135239[] = {f9884(Value(4.0), i_61984, dir_61985)}; invoke(t135238, NM(40), SITE(92123), t135239, uint32_t(1)); }); }), Value(15.5))})); spread(t135237, ({ const Value t135240 = G.TOWERS_1794; ({ const Value t135241[] = {Value(function(w9885, "", 1, {K_61983, X_61986, i_61984, Value(dir_61985)}, 2))}; invoke(t135240, NM(16), SITE(92124), t135241, uint32_t(1)); }); })); t135237->push(listed({Value(940.0), add(({ const Value t135242 = get(K_61983, NM(78), SITE(92125)); ({ const Value t135243[] = {f9884(Value(940.0), i_61984, dir_61985), Value(940.0)}; invoke(t135242, NM(53), SITE(92126), t135243, uint32_t(2)); }); }), Value(9.0))})); Value{t135237}; });
return made(SHAPE(1582), {X_61986, Value(dir_61985), l_61987, Value(function(w9886, "y", 1, {l_61987}, 0))});
}
// share 60580
Value w9941(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62252 = c.fn->held_()[0]; const Value sd_62261 = c.fn->held_()[1]; const Value n3_62253 = c.fn->held_()[2];  Value X_62265 = c[0]; Value zz_62266 = c[1]; 
Value o_62267 = ({ const Value t136050 = get(K_62252, NM(119), SITE(92594)); ({ const Value t136051[] = {X_62265, Value(function(w9942, "", 1, {}, 2))}; invoke(t136050, NM(302), SITE(92595), t136051, uint32_t(2)); }); });
return Value((less(o_62267, Value(0.5), 0) ? 0.0 : ({ double t136059 = ({ Value t136054 = ({ const Value t136052[] = {sd_62261, X_62265, zz_62266}; call(G.crag_1816, undefined, t136052, uint32_t(3)); }); (num(t136054) * num(({ const Value t136053[] = {o_62267, Value(0.5), Value(0.95)}; call(G.ease_223, undefined, t136053, uint32_t(3)); }))); }); (t136059 * num(({ const Value t136055[] = {({ const Value t136056[] = {({ const Value t136057[] = {sd_62261, add(Value(700.0), n3_62253), X_62265, zz_62266}; call(G.jags_1815, undefined, t136057, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t136056, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t136058[] = {o_62267, Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t136058, uint32_t(3)); }))))}; call(G.mix3_221, undefined, t136055, uint32_t(3)); }))); })));
}
// species 61052
Value w9987(const Call& c) { (void)c;     Value r_62431 = c[0]; 
return (less(r_62431, Value(0.16), 0) ? listed({TX(1774), Value(4.0), Value(9.0)}) : (less(r_62431, Value(0.4), 0) ? listed({TX(7348), Value(0.8), Value(1.8)}) : listed({TX(110), Value(0.7), Value(3.4)})));
}
// one3 61136
Value w10001(const Call& c) { (void)c;     Value K_62447 = c[0]; Value q2_62448 = c[1]; Value d_62449 = c[2]; Value o_62450 = c[3]; Value t136247 = c[4]; if (t136247.undef()) t136247 = Value(0.0); Value i_62451 = t136247; 
return ({ const Value t136248 = K_62447; ({ const Value t136249[] = {add(get(q2_62448, NM(77), SITE(92772)), d_62449), get(q2_62448, NM(108), SITE(92773)), ({ Obj* t136250 = object(2); copyInto(t136250, ({ const Value t136251 = K_62447; ({ const Value t136252[] = {add(Value((num(get(q2_62448, NM(110), SITE(92774))) * 3.0)), i_62451)}; invoke(t136251, NM(353), SITE(92775), t136252, uint32_t(1)); }); })); copyInto(t136250, o_62450); Value{t136250}; })}; invoke(t136248, NM(125), SITE(92776), t136249, uint32_t(3)); }); });
}
// function 61401
Value w10029(const Call& c) { (void)c;     Value a2_62617 = c[0]; 
return listed({listed({a2_62617, Value(0.0)}), listed({a2_62617, Value(1.05)})});
}
// trailers 62977
Value w10156(const Call& c) { Globals& G = *now_; (void)c;     Value K_63238 = c[0]; Value i_63239 = c[1]; Value T4_63240 = c[2]; 
const Value t138165 = T4_63240; needObject(t138165); Value r_63241 = get(t138165, NM(126), SITE(93863)); Value P14_63242 = ({ const Value t138166[] = {K_63238, get(T4_63240, NM(83), SITE(93864)), add(get(T4_63240, NM(8), SITE(93865)), Value(1.0)), get(T4_63240, NM(235), SITE(93866)), get(T4_63240, NM(48), SITE(93867))}; call(G.pen4_1889, undefined, t138166, uint32_t(5)); }); Value mat5_63243 = ({ const Value t138167[] = {K_63238}; call(G.near5_1887, undefined, t138167, uint32_t(1)); }); const Value t138168 = K_63238; needObject(t138168); Value c2_63244 = get(t138168, NM(128), SITE(93868)); Value L3_63245 = get(t138168, NM(171), SITE(93869)); Value silver_63246 = listed({({ const Value t138169[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_63243, undefined, t138169, uint32_t(1)); }), ({ const Value t138170[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_63243, undefined, t138170, uint32_t(1)); }), ({ const Value t138171[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_63243, undefined, t138171, uint32_t(1)); })});
(void)({ const double t138172 = 1.0; set(c2_63244, NM(162), Value(t138172), SITE(93870)); t138172; });
{ double j_63251 = 0.0;
for (; (j_63251 < 3.0); (j_63251 = (j_63251 + 1.0))) {
{
double a2_63252 = ((-17.0) + (j_63251 * 13.0)); double w_63253 = (6.6 + (1.4 * num(({ const Value t138174[] = {Value(j_63251)}; call(r_63241, undefined, t138174, uint32_t(1)); }))));
(void)({ const Value t138175 = P14_63242; ({ const Value t138176[] = {Value((a2_63252 + (w_63253 * 0.5))), Value(0.36), Value(0.36), ({ const Value t138177[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_63243, undefined, t138177, uint32_t(1)); }), Value(true)}; invoke(t138175, NM(231), SITE(93871), t138176, uint32_t(5)); }); });
(void)({ const Value t138178 = c2_63244; invoke(t138178, NM(159), SITE(93872), nullptr, uint32_t(0)); });
Value X_63254 = get(P14_63242, NM(83), SITE(93873)); Value Y_63255 = get(P14_63242, NM(241), SITE(93874));
(void)({ const Value t138179 = c2_63244; ({ const Value t138180[] = {({ const Value t138181[] = {Value(a2_63252)}; call(X_63254, undefined, t138181, uint32_t(1)); }), ({ const Value t138182[] = {Value(0.6)}; call(Y_63255, undefined, t138182, uint32_t(1)); })}; invoke(t138179, NM(166), SITE(93875), t138180, uint32_t(2)); }); });
(void)({ const Value t138183 = c2_63244; ({ const Value t138184[] = {({ const Value t138185[] = {Value((a2_63252 - 0.5))}; call(X_63254, undefined, t138185, uint32_t(1)); }), ({ const Value t138186[] = {Value(2.7)}; call(Y_63255, undefined, t138186, uint32_t(1)); }), ({ const Value t138187[] = {Value((a2_63252 + 1.5))}; call(X_63254, undefined, t138187, uint32_t(1)); }), ({ const Value t138188[] = {Value(2.85)}; call(Y_63255, undefined, t138188, uint32_t(1)); })}; invoke(t138183, NM(212), SITE(93876), t138184, uint32_t(4)); }); });
(void)({ const Value t138189 = c2_63244; ({ const Value t138190[] = {({ const Value t138191[] = {Value(((a2_63252 + w_63253) - 1.5))}; call(X_63254, undefined, t138191, uint32_t(1)); }), ({ const Value t138192[] = {Value(2.85)}; call(Y_63255, undefined, t138192, uint32_t(1)); })}; invoke(t138189, NM(165), SITE(93877), t138190, uint32_t(2)); }); });
(void)({ const Value t138193 = c2_63244; ({ const Value t138194[] = {({ const Value t138195[] = {Value(((a2_63252 + w_63253) + 0.5))}; call(X_63254, undefined, t138195, uint32_t(1)); }), ({ const Value t138196[] = {Value(2.7)}; call(Y_63255, undefined, t138196, uint32_t(1)); }), ({ const Value t138197[] = {Value((a2_63252 + w_63253))}; call(X_63254, undefined, t138197, uint32_t(1)); }), ({ const Value t138198[] = {Value(0.6)}; call(Y_63255, undefined, t138198, uint32_t(1)); })}; invoke(t138193, NM(212), SITE(93878), t138194, uint32_t(4)); }); });
(void)({ const Value t138199 = c2_63244; invoke(t138199, NM(164), SITE(93879), nullptr, uint32_t(0)); });
(void)({ const Value t138200 = element(silver_63246, j_63251); set(c2_63244, NM(25), t138200, SITE(93880)); t138200; });
(void)({ const Value t138201 = c2_63244; invoke(t138201, NM(161), SITE(93881), nullptr, uint32_t(0)); });
(void)({ const Value t138202 = get(T4_63240, NM(48), SITE(93882)); set(c2_63244, NM(158), t138202, SITE(93883)); t138202; });
(void)({ const Value t138203 = c2_63244; invoke(t138203, NM(163), SITE(93884), nullptr, uint32_t(0)); });
(void)({ const Value t138204 = P14_63242; ({ const Value t138205[] = {listed({listed({listed({Value((a2_63252 - 0.1)), Value(1.1)}), listed({Value(((a2_63252 + w_63253) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_63252 + (w_63253 * 0.3))), Value(0.6)}), listed({Value((a2_63252 + (w_63253 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_63252 + (w_63253 * 0.72))), Value(0.6)}), listed({Value((a2_63252 + (w_63253 * 0.72))), Value(2.8)})})}), ({ const Value t138206 = K_63238; ({ const Value t138207[] = {G.BLACK8_1884, Value(0.2)}; invoke(t138206, NM(233), SITE(93885), t138207, uint32_t(2)); }); }), Value(0.7)}; invoke(t138204, NM(246), SITE(93886), t138205, uint32_t(3)); }); });
(void)({ const Value t138208 = P14_63242; ({ const Value t138209[] = {Value((a2_63252 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t138210[] = {K_63238, ({ const Value t138211[] = {Value((10.0 + j_63251))}; call(r_63241, undefined, t138211, uint32_t(1)); })}; call(G.pane2_1888, undefined, t138210, uint32_t(2)); })}; invoke(t138208, NM(82), SITE(93887), t138209, uint32_t(5)); }); });
(void)({ const Value t138212 = P14_63242; ({ const Value t138213[] = {Value((a2_63252 + (w_63253 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t138214[] = {({ Value t138215 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t138215, j_63251); })}; call(mat5_63243, undefined, t138214, uint32_t(1)); })}; invoke(t138212, NM(82), SITE(93888), t138213, uint32_t(5)); }); });
(void)({ const Value t138216 = P14_63242; ({ const Value t138217[] = {Value((a2_63252 + (w_63253 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t138218[] = {K_63238, ({ const Value t138219[] = {Value((14.0 + j_63251))}; call(r_63241, undefined, t138219, uint32_t(1)); })}; call(G.pane2_1888, undefined, t138218, uint32_t(2)); })}; invoke(t138216, NM(82), SITE(93889), t138217, uint32_t(5)); }); });
(void)({ const Value t138220 = P14_63242; ({ const Value t138221[] = {Value(((a2_63252 + w_63253) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t138222[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_63243, undefined, t138222, uint32_t(1)); }), Value(false)}; invoke(t138220, NM(82), SITE(93890), t138221, uint32_t(6)); }); });
if ((j_63251 < 2.0)) {
{
(void)({ const Value t138223 = P14_63242; ({ const Value t138224[] = {listed({listed({Value((a2_63252 + (w_63253 * 0.36))), Value(2.55)}), listed({Value(((a2_63252 + (w_63253 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_63252 + w_63253) + 0.6)), Value(2.5)}), listed({Value(((a2_63252 + w_63253) + 1.0)), Value(2.15)})}), ({ const Value t138225[] = {({ Value t138226 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t138226, j_63251); })}; call(mat5_63243, undefined, t138225, uint32_t(1)); })}; invoke(t138223, NM(245), SITE(93891), t138224, uint32_t(2)); }); });
(void)({ const Value t138227 = P14_63242; ({ const Value t138228[] = {listed({listed({listed({Value(((a2_63252 + w_63253) + 0.9)), Value(2.2)}), listed({Value(((a2_63252 + w_63253) + 0.9)), Value(0.0)})})})}; invoke(t138227, NM(246), SITE(93892), t138228, uint32_t(1)); }); });
}
}
}
} }
Value l_63247 = Value(array()); Value bulbs2_63248 = Value(array());
{ double j_63256 = 0.0;
for (; (j_63256 < 3.0); (j_63256 = (j_63256 + 1.0))) {
{
double a2_63257 = ((-17.0) + (j_63256 * 13.0)); double b_63258 = (a2_63257 + 13.0);
{ double e_63259 = 0.0;
for (; (e_63259 <= 8.0); (e_63259 = (e_63259 + 1.0))) {
{
double u_63260 = (e_63259 / 8.0); double y_63261 = (4.3 - (1.1 * std::sin((u_63260 * M_PI))));
(void)({ const Value t138231 = l_63247; ({ const Value t138232[] = {listed({({ const Value t138233[] = {Value(a2_63257), Value(b_63258), Value(u_63260)}; call(G.mix3_221, undefined, t138233, uint32_t(3)); }), Value(y_63261)})}; invoke(t138231, NM(2), SITE(93893), t138232, uint32_t(1)); }); });
(void)({ const Value t138234 = bulbs2_63248; ({ const Value t138235[] = {listed({({ const Value t138236[] = {Value(a2_63257), Value(b_63258), Value(u_63260)}; call(G.mix3_221, undefined, t138236, uint32_t(3)); }), Value((y_63261 - 0.14)), Value(({ double t138237 = e_63259; (t138237 + (j_63256 * 9.0)); }))})}; invoke(t138234, NM(2), SITE(93894), t138235, uint32_t(1)); }); });
}
} }
(void)({ const Value t138238 = P14_63242; ({ const Value t138239[] = {listed({listed({listed({Value(a2_63257), Value(0.0)}), listed({Value(a2_63257), Value(4.3)})})})}; invoke(t138238, NM(246), SITE(93895), t138239, uint32_t(1)); }); });
}
} }
(void)({ const Value t138240 = P14_63242; ({ const Value t138241[] = {listed({l_63247}), ({ const Value t138242 = K_63238; ({ const Value t138243[] = {G.BLACK8_1884, Value(0.4)}; invoke(t138242, NM(233), SITE(93896), t138243, uint32_t(2)); }); }), Value(0.7)}; invoke(t138240, NM(246), SITE(93897), t138241, uint32_t(3)); }); });
if (less(get(L3_63245, NM(203), SITE(93898)), Value(0.01), 1)) {
for (Walk t138244(bulbs2_63248); t138244.next();) { const Value t138245 = listOf(t138244.now()); Value a2_63262 = element(t138245, 0.0); Value b_63263 = element(t138245, 1.0); Value e_63264 = element(t138245, 2.0);
{
(void)({ const Value t138249 = ({ const Value t138246 = K_63238; ({ const Value t138247[] = {({ Value t138248 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t138248, Jmod(num(e_63264), 3.0)); }), get(L3_63245, NM(203), SITE(93899))}; invoke(t138246, NM(233), SITE(93900), t138247, uint32_t(2)); }); }); set(c2_63244, NM(25), t138249, SITE(93901)); t138249; });
(void)({ const Value t138250 = c2_63244; ({ const Value t138251[] = {Value((num(({ const Value t138252 = P14_63242; ({ const Value t138253[] = {a2_63262}; invoke(t138252, NM(83), SITE(93902), t138253, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t138254 = P14_63242; ({ const Value t138255[] = {b_63263}; invoke(t138254, NM(241), SITE(93903), t138255, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t138250, NM(44), SITE(93904), t138251, uint32_t(4)); }); });
}
}
}
Value pink_63249 = ({ const Value t138256[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_63243, undefined, t138256, uint32_t(1)); });
for (Walk t138257(listed({Value(21.6), Value(23.0)})); t138257.next();) { Value a2_63265 = t138257.now();
{
(void)({ const Value t138258 = P14_63242; ({ const Value t138259[] = {listed({listed({listed({a2_63265, Value(0.0)}), listed({a2_63265, Value(0.6)})})})}; invoke(t138258, NM(246), SITE(93905), t138259, uint32_t(1)); }); });
(void)({ const Value t138260 = P14_63242; ({ const Value t138261[] = {listed({listed({Value((num(a2_63265) - 0.32)), Value(0.62)}), listed({add(a2_63265, Value(0.1)), Value(0.9)}), listed({add(a2_63265, Value(0.26)), Value(0.74)}), listed({add(a2_63265, Value(0.06)), Value(0.56)})}), pink_63249, Value(false)}; invoke(t138260, NM(245), SITE(93906), t138261, uint32_t(3)); }); });
(void)({ const Value t138262 = P14_63242; ({ const Value t138263[] = {listed({listed({listed({add(a2_63265, Value(0.2)), Value(0.74)}), listed({add(a2_63265, Value(0.34)), Value(1.02)}), listed({add(a2_63265, Value(0.22)), Value(1.18)}), listed({add(a2_63265, Value(0.4)), Value(1.12)})})}), pink_63249, Value(1.3)}; invoke(t138262, NM(246), SITE(93907), t138263, uint32_t(3)); }); });
}
}
double camp2_63250 = ({ Value t138267 = ({ const Value t138264[] = {K_63238, ({ const Value t138265[] = {Value(66.0)}; call(r_63241, undefined, t138265, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__1921, undefined, t138264, uint32_t(4)); }); (num(t138267) * (1.0 - num(({ const Value t138266[] = {get(get(K_63238, NM(120), SITE(93908)), NM(103), SITE(93909)), Value(0.04), Value(0.16)}; call(G.ease_223, undefined, t138266, uint32_t(3)); })))); });
(void)({ const Value t138268[] = {K_63238, Value(camp2_63250), Value(function(w10157, "", 0, {i_63239, K_63238, P14_63242, T4_63240, L3_63245}, 2))}; call(G.shown_1922, undefined, t138268, uint32_t(3)); });
(void)({ const Value t138269[] = {K_63238, Value(((1.0 - num(({ const Value t138270[] = {K_63238, ({ const Value t138271[] = {Value(66.0)}; call(r_63241, undefined, t138271, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__1921, undefined, t138270, uint32_t(4)); }))) * (1.0 - camp2_63250))), Value(function(w10158, "", 0, {K_63238, i_63239}, 2))}; call(G.shown_1922, undefined, t138269, uint32_t(3)); });
return undefined;
}
// function 63039
Value w10160(const Call& c) { (void)c;   const double b_63278 = num(c.fn->held_()[0]);  Value a2_63280 = c[0]; 
return listed({listed({a2_63280, Value(0.0)}), listed({a2_63280, Value(b_63278)})});
}
// utahjuniper 63944
Value w10277(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139911[] = {Value(6.0), G.utah_1961}; call(G.set4_1954, undefined, t139911, uint32_t(2)); });
}
// species 64936
Value w10335(const Call& c) { (void)c;     Value r_64066 = c[0]; 
return (less(r_64066, Value(0.7), 0) ? listed({TX(7531), Value(0.8), Value(2.0)}) : (less(r_64066, Value(0.84), 0) ? listed({TX(7713), Value(2.4), Value(4.4)}) : listed({TX(110), Value(0.6), Value(2.6)})));
}
// BANK4 65283
Value w10351(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64118 = c[0]; Value X_64119 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t140286[] = {sd_64118, Value(1988.0), Value((num(X_64119) / 700.0))}; call(G.noise_225, undefined, t140286, uint32_t(3)); })))));
}
// trackcamp 65855
Value w10398(const Call& c) { Globals& G = *now_; (void)c;     Value K_64333 = c[0]; Value i_64334 = c[1]; Value T4_64335 = c[2]; 
Value P14_64336 = ({ const Value t140656[] = {K_64333, T4_64335}; call(G.kit3_2039, undefined, t140656, uint32_t(2)); });
(void)({ const Value t140657 = P14_64336; ({ const Value t140658[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t140657, NM(256), SITE(95423), t140658, uint32_t(5)); }); });
(void)({ const Value t140659 = P14_64336; ({ const Value t140660[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t140659, NM(82), SITE(95424), t140660, uint32_t(5)); }); });
(void)({ const Value t140661 = P14_64336; ({ const Value t140662[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_64334, NM(106), SITE(95425)), made(SHAPE(427), {Value(1.0)})}; invoke(t140661, NM(254), SITE(95426), t140662, uint32_t(10)); }); });
(void)({ const Value t140663 = P14_64336; ({ const Value t140664[] = {TX(7739), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t140663, NM(37), SITE(95427), t140664, uint32_t(5)); }); });
{ double e_64337 = 0.0;
for (; (e_64337 < 3.0); (e_64337 = (e_64337 + 1.0))) {
{
Value a2_64338 = ({ Value t140666 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t140666, e_64337); });
(void)({ const Value t140667 = P14_64336; ({ const Value t140668[] = {a2_64338, Value(0.7), Value(11.0), Value(2.7), ({ Value t140669 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t140669, e_64337); })}; invoke(t140667, NM(82), SITE(95428), t140668, uint32_t(5)); }); });
for (Walk t140670(listed({Value(2.0), Value(3.4)})); t140670.next();) { Value b_64339 = t140670.now();
(void)({ const Value t140671 = P14_64336; ({ const Value t140672[] = {add(a2_64338, b_64339), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t140671, NM(231), SITE(95429), t140672, uint32_t(4)); }); });
}
(void)({ const Value t140673 = P14_64336; ({ const Value t140674[] = {listed({listed({a2_64338, Value(3.4)}), listed({Value((num(a2_64338) - 4.6)), Value(2.5)}), listed({Value((num(a2_64338) - 4.6)), Value(2.3)}), listed({a2_64338, Value(3.0)})}), ({ Value t140675 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t140675, e_64337); })}; invoke(t140673, NM(245), SITE(95430), t140674, uint32_t(2)); }); });
(void)({ const Value t140676 = P14_64336; ({ const Value t140677[] = {listed({listed({listed({Value((num(a2_64338) - 4.5)), Value(0.0)}), listed({Value((num(a2_64338) - 4.5)), Value(2.4)})}), listed({listed({add(a2_64338, Value(0.8)), Value(0.0)}), listed({add(a2_64338, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_64338, Value(0.5)), Value(0.02)}), listed({add(a2_64338, Value(1.1)), Value(0.02)})})}), get(P14_64336, NM(239), SITE(95431)), Value(1.2)}; invoke(t140676, NM(246), SITE(95432), t140677, uint32_t(3)); }); });
(void)({ const Value t140678 = P14_64336; ({ const Value t140679[] = {Value((num(a2_64338) - 1.6)), Value(2.6), Value(2.0)}; invoke(t140678, NM(257), SITE(95433), t140679, uint32_t(3)); }); });
}
} }
(void)({ const Value t140680[] = {K_64333, i_64334, Value((num(get(i_64334, NM(108), SITE(95434))) - 1.0)), listed({listed({Value((-12.0)), TX(1284), element(G.PAINT_2049, 4.0)}), listed({Value(37.0), TX(312), TX(7740), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2046, undefined, t140680, uint32_t(4)); });
(void)({ const Value t140681[] = {K_64333, i_64334, Value((num(get(i_64334, NM(108), SITE(95435))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(4), {TX(625), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(4), {TX(625), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(210), {TX(623), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(866), Value((-1.0))})})})}; call(G.people3_2045, undefined, t140681, uint32_t(4)); });
if (truthy(({ const Value t140682[] = {K_64333}; call(G.day6_2040, undefined, t140682, uint32_t(1)); }))) {
{
(void)({ Value t140688 = get(K_64333, NM(128), SITE(95439)); ({ const Value t140687 = ({ const Value t140683 = K_64333; ({ const Value t140684[] = {({ const Value t140685 = get(K_64333, NM(171), SITE(95436)); ({ const Value t140686[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t140685, NM(267), SITE(95437), t140686, uint32_t(1)); }); })}; invoke(t140683, NM(233), SITE(95438), t140684, uint32_t(1)); }); }); set(t140688, NM(25), t140687, SITE(95440)); t140687; }); });
(void)({ const Value t140689 = P14_64336; ({ const Value t140690[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t140689, NM(245), SITE(95441), t140690, uint32_t(2)); }); });
}
}
return undefined;
}
// function 66636
Value w10466(const Call& c) { Globals& G = *now_; (void)c;   const double w_64776 = num(c.fn->held_()[0]);  Value __64784 = c[0]; Value e_64785 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_64776 + ((num(e_64785) * G.TAU7_390) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_64776 + ((num(e_64785) * G.TAU7_390) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_64776 + ((num(e_64785) * G.TAU7_390) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_64776 + ((num(e_64785) * G.TAU7_390) / 12.0))))))})});
}
// digsite 66962
Value w10498(const Call& c) { Globals& G = *now_; (void)c;     Value K_64992 = c[0]; Value i_64993 = c[1]; Value T4_64994 = c[2]; 
Value P14_64995 = ({ const Value t142617[] = {K_64992, T4_64994, made(SHAPE(183), {Value((less(({ const Value t142618 = T4_64994; ({ const Value t142619[] = {Value(1.0)}; invoke(t142618, NM(126), SITE(96595), t142619, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142617, uint32_t(3)); });
(void)({ const Value t142620 = P14_64995; ({ const Value t142621[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t142622 = K_64992; ({ const Value t142623[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t142622, NM(281), SITE(96596), t142623, uint32_t(2)); }); })}; invoke(t142620, NM(245), SITE(96597), t142621, uint32_t(2)); }); });
(void)({ const Value t142624 = P14_64995; ({ const Value t142625[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t142624, NM(245), SITE(96598), t142625, uint32_t(3)); }); });
(void)({ const Value t142626 = P14_64995; ({ const Value t142627[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t142626, NM(246), SITE(96599), t142627, uint32_t(3)); }); });
(void)({ const Value t142628 = P14_64995; ({ const Value t142629[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P14_64995, NM(235), SITE(96600))))))}; invoke(t142628, NM(246), SITE(96601), t142629, uint32_t(3)); }); });
for (Walk t142630(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t142630.next();) { const Value t142631 = listOf(t142630.now()); Value a2_64996 = element(t142631, 0.0); Value b_64997 = element(t142631, 1.0);
(void)({ const Value t142632 = P14_64995; ({ const Value t142633[] = {a2_64996, b_64997, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t142632, NM(231), SITE(96602), t142633, uint32_t(5)); }); });
}
(void)({ const Value t142634 = P14_64995; ({ const Value t142635[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P14_64995, NM(239), SITE(96603)), Value(1.2)}; invoke(t142634, NM(246), SITE(96604), t142635, uint32_t(3)); }); });
(void)({ const Value t142636 = P14_64995; ({ const Value t142637[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t142636, NM(245), SITE(96605), t142637, uint32_t(2)); }); });
(void)({ const Value t142638 = P14_64995; ({ const Value t142639[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t142638, NM(245), SITE(96606), t142639, uint32_t(2)); }); });
(void)({ const Value t142640[] = {K_64992, i_64993, Value((num(get(i_64993, NM(108), SITE(96607))) - 1.0)), listed({listed({Value((-22.0)), TX(1284), TX(7501)}), listed({Value(21.0), TX(2056), element(G.PAINT_2049, 5.0), Value((-1.0))})})}; call(G.cars2_2046, undefined, t142640, uint32_t(4)); });
(void)({ const Value t142641[] = {K_64992, i_64993, Value((num(get(i_64993, NM(108), SITE(96608))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1287), {TX(625), Value(1.0), Value(2.0), TX(6617)})}), listed({Value(5.0), made(SHAPE(1287), {TX(625), Value((-1.0)), Value(2.0), TX(6617)})}), listed({Value(13.0), made(SHAPE(4), {TX(59), Value((-1.0))})})})}; call(G.people3_2045, undefined, t142641, uint32_t(4)); });
return undefined;
}
// byWater 67176
Value w10520(const Call& c) { Globals& G = *now_; (void)c;     Value K_65118 = c[0]; Value q2_65119 = c[1]; 
return ({ const Value t142999[] = {K_65118, made(SHAPE(1649), {get(q2_65119, NM(77), SITE(96828)), Value(118.0)})}; call(G.wet3_1833, undefined, t142999, uint32_t(2)); });
}
// slottour 67435
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_65328 = c[0]; Value q2_65329 = c[1]; Value T4_65330 = c[2]; 
(void)({ const Value t143433[] = {K_65328, q2_65329, Value(0.0), TX(1284), Value(5.6), TX(7501)}; call(G.lying2_2070, undefined, t143433, uint32_t(6)); });
if (!truthy(({ const Value t143434[] = {K_65328}; call(G.out5_2062, undefined, t143434, uint32_t(1)); }))) {
return undefined;
}
{ double e_65331 = 0.0;
for (; (e_65331 < 6.0); (e_65331 = (e_65331 + 1.0))) {
(void)({ const Value t143436[] = {K_65328, q2_65329, Value((4.0 + (e_65331 * 0.95))), made(SHAPE(1657), {Value((truthy(e_65331) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_65331) & i32(1.0))) ? 2.0 : 1.0)), ((e_65331 == 2.0) ? TX(624) : ((e_65331 == 4.0) ? TX(72) : ({ 0.0; undefined; }))), Value(((e_65331 == 5.0) ? 0.7 : 1.0))}), Value(e_65331)}; call(G.one4_2065, undefined, t143436, uint32_t(5)); });
} }
return undefined;
}
// prairiedogs 68184
Value w10643(const Call& c) { Globals& G = *now_; (void)c;     Value K_65779 = c[0]; Value q2_65780 = c[1]; Value T4_65781 = c[2]; 
Value P14_65782 = f126(K_65779, T4_65781, undefined); Value hide_65783 = ({ const Value t144536[] = {Value(std::sin(num(({ double t144537 = (num(get(K_65779, NM(123), SITE(97820))) * 0.17); add(Value(t144537), get(q2_65780, NM(110), SITE(97821))); })))), Value(0.86), Value(0.95)}; call(G.ease_223, undefined, t144536, uint32_t(3)); });
{ double e_65784 = 0.0;
for (; (e_65784 < 6.0); (e_65784 = (e_65784 + 1.0))) {
{
Value a2_65785 = ({ double t144541 = ((e_65784 - 2.5) * 1.7); add(Value(t144541), ({ const Value t144539 = T4_65781; ({ const Value t144540[] = {Value(e_65784)}; invoke(t144539, NM(126), SITE(97822), t144540, uint32_t(1)); }); })); }); bool up6_65786 = (std::sin(({ double t144542 = (num(get(K_65779, NM(123), SITE(97823))) * 0.3); (t144542 + (e_65784 * 2.0)); })) > 0.3);
(void)({ const Value t144543 = P14_65782; ({ const Value t144544[] = {listed({listed({Value((num(a2_65785) - 0.6)), Value(0.0)}), listed({Value((num(a2_65785) - 0.25)), Value(0.2)}), listed({add(a2_65785, Value(0.25)), Value(0.2)}), listed({add(a2_65785, Value(0.6)), Value(0.0)})}), ({ const Value t144545 = K_65779; ({ const Value t144546[] = {({ const Value t144547 = get(K_65779, NM(171), SITE(97824)); ({ const Value t144548[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t144547, NM(267), SITE(97825), t144548, uint32_t(1)); }); }), Value(0.5)}; invoke(t144545, NM(281), SITE(97826), t144546, uint32_t(2)); }); })}; invoke(t144543, NM(245), SITE(97827), t144544, uint32_t(2)); }); });
if ((less(hide_65783, Value(0.5), 0) || (e_65784 == 1.0))) {
(void)({ const Value t144549 = K_65779; ({ const Value t144550[] = {((up6_65786 || (e_65784 == 1.0)) ? TX(6528) : TX(741)), add(add(get(q2_65780, NM(77), SITE(97828)), a2_65785), Value(0.1)), get(q2_65780, NM(108), SITE(97829)), made(SHAPE(1696), {Value((truthy(double(i32(e_65784) & i32(1.0))) ? 1.0 : (-1.0))), TX(7863), Value(0.72), Value(({ Value t144553 = element(({ const Value t144551 = T4_65781; ({ const Value t144552[] = {add(get(q2_65780, NM(77), SITE(97830)), a2_65785)}; invoke(t144551, NM(53), SITE(97831), t144552, uint32_t(1)); }); }), 1.0); (num(t144553) - (0.14 * num(get(T4_65781, NM(235), SITE(97832))))); }))})}; invoke(t144549, NM(944), SITE(97833), t144550, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// atRoad 68415
Value w10671(const Call& c) { (void)c;     Value K_65931 = c[0]; Value i_65932 = c[1]; Value T4_65933 = c[2]; 
return ({ Obj* t144943 = object(2); copyInto(t144943, T4_65933); t144943->put(NM(8), ({ const Value t144944 = K_65931; ({ const Value t144945[] = {({ const Value t144946 = get(K_65931, NM(119), SITE(98086)); ({ const Value t144947[] = {get(i_65932, NM(77), SITE(98087))}; invoke(t144946, NM(40), SITE(98088), t144947, uint32_t(1)); }); }), get(i_65932, NM(108), SITE(98089))}; invoke(t144944, NM(297), SITE(98090), t144945, uint32_t(2)); }); })); Value{t144943}; });
}
// lightvault 68742
Value w10700(const Call& c) { Globals& G = *now_; (void)c;     Value K_66139 = c[0]; Value i_66140 = c[1]; Value T4_66141 = c[2]; 
Value P14_66142 = ({ const Value t145523[] = {K_66139, T4_66141}; call(G.kit4_2081, undefined, t145523, uint32_t(2)); }); Value c2_66143 = get(K_66139, NM(128), SITE(98429)); Value d_66144 = get(get(K_66139, NM(171), SITE(98430)), NM(203), SITE(98431)); Value L3_66145 = get(K_66139, NM(171), SITE(98432)); double W8_66146 = 19.0; double H6_66147 = 27.0; double vx_66148 = 0.0; double vy_66149 = 6.0; double n3_66150 = 7.0; double lum2_66151 = (0.35 + (0.65 * num(d_66144)));
(void)({ const Value t145524 = P14_66142; ({ const Value t145525[] = {listed({listed({Value(((-W8_66146) - 6.0)), Value((-0.6))}), f10701(((-W8_66146) - 6.0), 0.0, Value(f10702(n3_66150)), vx_66148, vy_66149), f10701((W8_66146 + 6.0), 0.0, Value(f10702(n3_66150)), vx_66148, vy_66149), listed({Value((W8_66146 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t145524, NM(245), SITE(98433), t145525, uint32_t(3)); }); });
(void)({ const Value t145526 = P14_66142; ({ const Value t145527[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t145528[] = {K_66139, Value(2.0), Value(12.0)}; call(G.hue2_1973, undefined, t145528, uint32_t(3)); }), Value(0.3)}; invoke(t145526, NM(259), SITE(98434), t145527, uint32_t(5)); }); });
{ double e_66163 = (n3_66150 - 1.0);
for (; (e_66163 >= 0.0); (e_66163 = (e_66163 - 1.0))) {
{
double u0_66164 = f10702(e_66163); double u1_66165 = f10702((e_66163 + 1.0));
for (Walk t145530(listed({Value((-1.0)), Value(1.0)})); t145530.next();) { Value s2_66166 = t145530.now();
{
double h4_66167 = (11.0 + (7.0 * num(({ const Value t145531[] = {get(i_66140, NM(106), SITE(98435)), Value(e_66163), add(s2_66166, Value(2.0))}; call(G.hash_224, undefined, t145531, uint32_t(3)); })))); Value q2_66168 = ({ Value t145533 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t145533, double(i32((num(({ const Value t145532[] = {get(i_66140, NM(106), SITE(98436)), Value(e_66163), add(s2_66166, Value(5.0))}; call(G.hash_224, undefined, t145532, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C5_66169 = ({ Value t145537 = G.NEON2_1886; element(t145537, ({ Value t145536 = G.COLS2_1919; element(t145536, Jmod(num(({ double t145535 = ({ double t145534 = (e_66163 * 2.0); (t145534 + (less(s2_66166, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t145535), get(i_66140, NM(106), SITE(98437))); })), 6.0)); })); }); double X_66170 = (W8_66146 * num(s2_66166));
(void)({ const Value t145538 = P14_66142; ({ const Value t145539[] = {listed({f10701(X_66170, 0.0, Value(u0_66164), vx_66148, vy_66149), f10701(X_66170, h4_66167, Value(u0_66164), vx_66148, vy_66149), f10701(X_66170, h4_66167, Value(u1_66165), vx_66148, vy_66149), f10701(X_66170, 0.0, Value(u1_66165), vx_66148, vy_66149)}), ({ const Value t145540 = K_66139; ({ const Value t145541[] = {({ const Value t145542 = K_66139; ({ const Value t145543[] = {({ const Value t145544 = get(K_66139, NM(171), SITE(98438)); ({ const Value t145545[] = {q2_66168}; invoke(t145544, NM(267), SITE(98439), t145545, uint32_t(1)); }); }), get(get(K_66139, NM(171), SITE(98440)), NM(78), SITE(98441)), Value((0.3 * num(get(L3_66145, NM(203), SITE(98442)))))}; invoke(t145542, NM(234), SITE(98443), t145543, uint32_t(3)); }); })}; invoke(t145540, NM(233), SITE(98444), t145541, uint32_t(1)); }); })}; invoke(t145538, NM(245), SITE(98445), t145539, uint32_t(2)); }); });
(void)({ const Value t145546[] = {K_66139, P14_66142, listed({f10701(X_66170, 0.0, Value(u0_66164), vx_66148, vy_66149), f10701(X_66170, h4_66167, Value(u0_66164), vx_66148, vy_66149), f10701(X_66170, h4_66167, Value(u1_66165), vx_66148, vy_66149), f10701(X_66170, 0.0, Value(u1_66165), vx_66148, vy_66149)}), C5_66169, Value(0.5)}; call(G.wash3_2086, undefined, t145546, uint32_t(5)); });
(void)({ const Value t145547 = P14_66142; ({ const Value t145548[] = {listed({f10701(X_66170, 0.3, Value(u0_66164), vx_66148, vy_66149), f10701(X_66170, 3.4, Value(u0_66164), vx_66148, vy_66149), f10701(X_66170, 3.4, Value(u1_66165), vx_66148, vy_66149), f10701(X_66170, 0.3, Value(u1_66165), vx_66148, vy_66149)}), ({ const Value t145549 = K_66139; ({ const Value t145550[] = {({ const Value t145551 = K_66139; ({ const Value t145552[] = {({ const Value t145553 = L3_66145; ({ const Value t145554[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t145553, NM(267), SITE(98446), t145554, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t145555 = L3_66145; ({ const Value t145556[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145555, NM(101), SITE(98447), t145556, uint32_t(4)); }); }))))}; invoke(t145551, NM(234), SITE(98448), t145552, uint32_t(3)); }); })}; invoke(t145549, NM(233), SITE(98449), t145550, uint32_t(1)); }); }), Value(false)}; invoke(t145547, NM(245), SITE(98450), t145548, uint32_t(3)); }); });
(void)({ const Value t145557[] = {K_66139, P14_66142, listed({listed({f10701(X_66170, 4.2, Value(u0_66164), vx_66148, vy_66149), f10701(X_66170, 4.2, Value(u1_66165), vx_66148, vy_66149)}), listed({f10701(X_66170, h4_66167, Value(u0_66164), vx_66148, vy_66149), f10701(X_66170, h4_66167, Value(u1_66165), vx_66148, vy_66149)}), listed({f10701(X_66170, (h4_66167 * 0.6), Value(u0_66164), vx_66148, vy_66149), f10701(X_66170, (h4_66167 * 0.74), Value(((u0_66164 + u1_66165) / 2.0)), vx_66148, vy_66149), f10701(X_66170, (h4_66167 * 0.6), Value(u1_66165), vx_66148, vy_66149)})}), C5_66169, Value(((e_66163 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_1891, undefined, t145557, uint32_t(5)); });
{ double k_66171 = 0.0;
for (; (k_66171 < 4.0); (k_66171 = (k_66171 + 1.0))) {
{
Value v_66172 = ({ const Value t145559[] = {Value(u0_66164), Value(u1_66165), Value(((k_66171 + 0.5) / 4.0))}; call(G.mix3_221, undefined, t145559, uint32_t(3)); }); Value p_66173 = f10701(X_66170, 4.8, v_66172, vx_66148, vy_66149);
(void)({ const Value t145560 = P14_66142; ({ const Value t145561[] = {element(p_66173, 0.0), element(p_66173, 1.0), Value(((e_66163 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t145563 = ({ double t145562 = (num(get(K_66139, NM(123), SITE(98451))) * 2.4); (t145562 - k_66171); }); (t145563 - (e_66163 * 4.0)); })))))}; invoke(t145560, NM(257), SITE(98452), t145561, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_66174 = (n3_66150 - 1.0);
for (; (e_66174 >= 0.0); (e_66174 = (e_66174 - 1.0))) {
{
Value A3_66175 = f10703(f10702(e_66174), W8_66146, vx_66148, vy_66149); Value B12_66176 = f10703(f10702((e_66174 + 1.0)), W8_66146, vx_66148, vy_66149); Value g_66177 = ({ const Value t145565 = c2_66143; ({ const Value t145566[] = {({ const Value t145567 = P14_66142; ({ const Value t145568[] = {Value((-W8_66146))}; invoke(t145567, NM(83), SITE(98453), t145568, uint32_t(1)); }); }), Value(0.0), ({ const Value t145569 = P14_66142; ({ const Value t145570[] = {Value(W8_66146)}; invoke(t145569, NM(83), SITE(98454), t145570, uint32_t(1)); }); }), Value(0.0)}; invoke(t145565, NM(265), SITE(98455), t145566, uint32_t(4)); }); });
{ double k_66178 = 0.0;
for (; (k_66178 <= 6.0); (k_66178 = (k_66178 + 1.0))) {
{
double v_66179 = (0.5 + (0.5 * std::sin(({ double t145573 = ({ double t145572 = (num(get(K_66139, NM(123), SITE(98456))) * 0.7); (t145572 + (e_66174 * 0.9)); }); (t145573 - (k_66178 * 0.8)); })))); double w_66180 = (0.5 + (0.5 * std::sin(({ double t145575 = ({ double t145574 = (num(get(K_66139, NM(123), SITE(98457))) * 0.37); (t145574 - (e_66174 * 0.6)); }); (t145575 + (k_66178 * 1.3)); }))));
(void)({ const Value t145576 = g_66177; ({ const Value t145577[] = {Value((k_66178 / 6.0)), ({ const Value t145578 = K_66139; ({ const Value t145579[] = {({ const Value t145580 = K_66139; ({ const Value t145581[] = {({ const Value t145582 = K_66139; ({ const Value t145583[] = {({ const Value t145584[] = {K_66139, Value(Jmod(num(get(i_66140, NM(106), SITE(98458))), 5.0)), Value(12.0)}; call(G.hue2_1973, undefined, t145584, uint32_t(3)); }), ({ const Value t145585[] = {K_66139, Value((Jmod(num(get(i_66140, NM(106), SITE(98459))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_1973, undefined, t145585, uint32_t(3)); }), Value(v_66179)}; invoke(t145582, NM(234), SITE(98460), t145583, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_66180))}; invoke(t145580, NM(234), SITE(98461), t145581, uint32_t(3)); }); }), Value(lum2_66151)}; invoke(t145578, NM(233), SITE(98462), t145579, uint32_t(2)); }); })}; invoke(t145576, NM(43), SITE(98463), t145577, uint32_t(2)); }); });
}
} }
(void)({ const Value t145586 = c2_66143; invoke(t145586, NM(159), SITE(98464), nullptr, uint32_t(0)); });
for (Walk t145587(({ Arr* t145588 = array(2); spread(t145588, A3_66175); spread(t145588, ({ const Value t145590 = ({ const Value t145589 = B12_66176; invoke(t145589, NM(211), SITE(98465), nullptr, uint32_t(0)); }); invoke(t145590, NM(201), SITE(98466), nullptr, uint32_t(0)); })); Value{t145588}; })); t145587.next();) { Value p_66181 = t145587.now();
(void)({ const Value t145591 = c2_66143; ({ const Value t145592[] = {({ const Value t145593 = P14_66142; ({ const Value t145594[] = {element(p_66181, 0.0)}; invoke(t145593, NM(83), SITE(98467), t145594, uint32_t(1)); }); }), ({ const Value t145595 = P14_66142; ({ const Value t145596[] = {element(p_66181, 1.0)}; invoke(t145595, NM(241), SITE(98468), t145596, uint32_t(1)); }); })}; invoke(t145591, NM(165), SITE(98469), t145592, uint32_t(2)); }); });
}
(void)({ const Value t145597 = c2_66143; invoke(t145597, NM(164), SITE(98470), nullptr, uint32_t(0)); });
if (less(d_66144, Value(0.9), 0)) {
{
(void)({ const Value t145600 = ({ const Value t145598 = P14_66142; ({ const Value t145599[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t145598, NM(173), SITE(98471), t145599, uint32_t(1)); }); }); set(c2_66143, NM(25), t145600, SITE(98472)); t145600; });
(void)({ const Value t145601 = c2_66143; invoke(t145601, NM(161), SITE(98473), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145602 = g_66177; set(c2_66143, NM(25), t145602, SITE(98474)); t145602; });
(void)({ const Value t145603 = c2_66143; invoke(t145603, NM(161), SITE(98475), nullptr, uint32_t(0)); });
{ double q2_66182 = 0.0;
for (; (q2_66182 < 9.0); (q2_66182 = (q2_66182 + 1.0))) {
{
double s2_66183 = Jmod(num(get(i_66140, NM(106), SITE(98476))), 3.0); Value v_66184 = ({ Value t145605 = get(K_66139, NM(123), SITE(98477)); f58(t145605, 0.06, q2_66182, Value(9.0), undefined); }); double a2_66185 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t145606[] = {Value(e_66174), Value(q2_66182), Value(7.0)}; call(G.hash_224, undefined, t145606, uint32_t(3)); }), v_66184)), 1.0)))); Value u_66186 = ({ const Value t145607[] = {Value(f10702(e_66174)), Value(f10702((e_66174 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t145608[] = {Value(e_66174), Value(q2_66182), Value(8.0)}; call(G.hash_224, undefined, t145608, uint32_t(3)); })))))}; call(G.mix3_221, undefined, t145607, uint32_t(3)); }); const Value t145609 = listOf(f10701(((std::cos(a2_66185) * W8_66146) * 0.985), (15.0 + (std::sin(a2_66185) * 11.8)), u_66186, vx_66148, vy_66149)); Value px3_66187 = element(t145609, 0.0); Value py2_66188 = element(t145609, 1.0); double R3_66189 = ({ double t145612 = ({ double t145611 = (1.0 - num(u_66186)); (t145611 * (1.1 + (1.5 * num(({ const Value t145610[] = {Value(e_66174), Value(q2_66182), Value(9.0)}; call(G.hash_224, undefined, t145610, uint32_t(3)); }))))); }); (t145612 * num(get(P14_66142, NM(235), SITE(98478)))); }); double al_66190 = (lum2_66151 * ({ double t145613 = (num(v_66184) * 6.0); Jmin(Jmin(1.0, t145613), ((1.0 - num(v_66184)) * 6.0)); }));
if ((R3_66189 < 1.0)) {
continue;
}
(void)({ const Value t145614 = c2_66143; invoke(t145614, NM(31), SITE(98479), nullptr, uint32_t(0)); });
(void)({ const Value t145615 = c2_66143; ({ const Value t145616[] = {({ const Value t145617 = P14_66142; ({ const Value t145618[] = {px3_66187}; invoke(t145617, NM(83), SITE(98480), t145618, uint32_t(1)); }); }), ({ const Value t145619 = P14_66142; ({ const Value t145620[] = {py2_66188}; invoke(t145619, NM(241), SITE(98481), t145620, uint32_t(1)); }); })}; invoke(t145615, NM(180), SITE(98482), t145616, uint32_t(2)); }); });
(void)({ const Value t145621 = c2_66143; ({ const Value t145622[] = {Value(((-a2_66185) + (M_PI / 2.0)))}; invoke(t145621, NM(553), SITE(98483), t145622, uint32_t(1)); }); });
(void)({ const Value t145623 = c2_66143; ({ const Value t145624[] = {Value(1.0), Value(0.55)}; invoke(t145623, NM(155), SITE(98484), t145624, uint32_t(2)); }); });
(void)({ const Value t145625 = c2_66143; invoke(t145625, NM(159), SITE(98485), nullptr, uint32_t(0)); });
if ((s2_66183 == 0.0)) {
{ double k_66191 = 0.0;
for (; (k_66191 < 10.0); (k_66191 = (k_66191 + 1.0))) {
{
double b_66192 = ({ double t145628 = ({ double t145627 = (k_66191 / 10.0); (t145627 * G.TAU7_390); }); (t145628 + (num(get(K_66139, NM(123), SITE(98486))) * 0.3)); }); double rr2_66193 = (truthy(double(i32(k_66191) & i32(1.0))) ? (R3_66189 * 0.42) : R3_66189);
(void)({ const Value t145629 = c2_66143; ({ const Value t145630[] = {Value((std::cos(b_66192) * rr2_66193)), Value((std::sin(b_66192) * rr2_66193))}; invoke(t145629, NM(165), SITE(98487), t145630, uint32_t(2)); }); });
}
} }
} else {
if ((s2_66183 == 1.0)) {
{ double k_66194 = 0.0;
for (; (k_66194 <= 20.0); (k_66194 = (k_66194 + 1.0))) {
{
double b_66195 = ({ double t145632 = (k_66194 / 20.0); (t145632 * G.TAU7_390); }); double rr2_66196 = (R3_66189 * (0.55 + (0.45 * std::fabs(std::cos((b_66195 * 2.5))))));
(void)({ const Value t145633 = c2_66143; ({ const Value t145634[] = {Value((std::cos(b_66195) * rr2_66196)), Value((std::sin(b_66195) * rr2_66196))}; invoke(t145633, NM(165), SITE(98488), t145634, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t145635 = c2_66143; ({ const Value t145636[] = {Value(0.0), Value(0.0), Value((R3_66189 * 0.8)), Value(0.0), Value(G.TAU7_390)}; invoke(t145635, NM(175), SITE(98489), t145636, uint32_t(5)); }); });
}
}
(void)({ const Value t145637 = c2_66143; invoke(t145637, NM(164), SITE(98490), nullptr, uint32_t(0)); });
(void)({ const Value t145644 = ({ const Value t145638 = K_66139; ({ const Value t145639[] = {({ const Value t145640 = K_66139; ({ const Value t145641[] = {({ Value t145643 = G.HOT_2092; element(t145643, Jmod(({ double t145642 = q2_66182; (t145642 + e_66174); }), 5.0)); }), G.WHITE2_391, Value(0.15)}; invoke(t145640, NM(234), SITE(98491), t145641, uint32_t(3)); }); }), Value(al_66190)}; invoke(t145638, NM(233), SITE(98492), t145639, uint32_t(2)); }); }); set(c2_66143, NM(25), t145644, SITE(98493)); t145644; });
(void)({ const Value t145645 = c2_66143; invoke(t145645, NM(161), SITE(98494), nullptr, uint32_t(0)); });
(void)({ const Value t145646 = c2_66143; invoke(t145646, NM(38), SITE(98495), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t145647 = P14_66142; ({ const Value t145648[] = {listed({A3_66175}), (truthy(e_66174) ? ({ const Value t145649 = K_66139; ({ const Value t145650[] = {G.BLACK2_393, Value(0.3)}; invoke(t145649, NM(233), SITE(98496), t145650, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_66174) ? 0.8 : Jmax(2.0, (0.7 * num(get(P14_66142, NM(235), SITE(98497)))))))}; invoke(t145647, NM(246), SITE(98498), t145648, uint32_t(3)); }); });
}
} }
for (Walk t145651(listed({Value((-1.0)), Value(1.0)})); t145651.next();) { Value s2_66197 = t145651.now();
{
(void)({ const Value t145652 = P14_66142; ({ const Value t145653[] = {listed({listed({listed({Value((num(s2_66197) * W8_66146)), Value(0.0)}), listed({Value((num(s2_66197) * W8_66146)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P14_66142, NM(235), SITE(98499))))))}; invoke(t145652, NM(246), SITE(98500), t145653, uint32_t(3)); }); });
(void)({ const Value t145654 = P14_66142; ({ const Value t145655[] = {listed({listed({listed({Value((num(s2_66197) * W8_66146)), Value(9.0)}), listed({Value((num(s2_66197) * (W8_66146 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t145654, NM(246), SITE(98501), t145655, uint32_t(3)); }); });
}
}
if (less(d_66144, Value(0.02), 1)) {
(void)({ const Value t145656[] = {K_66139, ({ const Value t145657 = P14_66142; ({ const Value t145658[] = {Value(0.0)}; invoke(t145657, NM(83), SITE(98502), t145658, uint32_t(1)); }); }), ({ const Value t145659 = P14_66142; ({ const Value t145660[] = {Value(16.0)}; invoke(t145659, NM(241), SITE(98503), t145660, uint32_t(1)); }); }), Value((34.0 * num(get(P14_66142, NM(235), SITE(98504))))), ({ const Value t145661[] = {K_66139, Value(Jmod(num(get(i_66140, NM(106), SITE(98505))), 5.0)), Value(12.0)}; call(G.hue2_1973, undefined, t145661, uint32_t(3)); }), Value((0.32 * num(d_66144)))}; call(G.glow_1890, undefined, t145656, uint32_t(6)); });
}
(void)({ const Value t145662[] = {K_66139, P14_66142, listed({f10703(0.0, W8_66146, vx_66148, vy_66149)}), get(G.NEON2_1886, NM(894), SITE(98506)), Value(2.0)}; call(G.tube3_1891, undefined, t145662, uint32_t(5)); });
(void)({ const Value t145663 = P14_66142; ({ const Value t145664[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t145663, NM(246), SITE(98507), t145664, uint32_t(3)); }); });
(void)({ const Value t145665 = P14_66142; ({ const Value t145666[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t145665, NM(82), SITE(98508), t145666, uint32_t(5)); }); });
(void)({ const Value t145667[] = {K_66139, P14_66142, TX(7879), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_1886, NM(805), SITE(98509)), ({ const Value t145668[] = {K_66139, get(i_66140, NM(106), SITE(98510))}; call(G.flick_1893, undefined, t145668, uint32_t(2)); })}; call(G.word_2088, undefined, t145667, uint32_t(8)); });
(void)({ const Value t145669[] = {K_66139, P14_66142, ({ Value t145670 = listed({TX(7880), TX(7881), TX(7882)}); element(t145670, Jmod(num(get(i_66140, NM(106), SITE(98511))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_1886, NM(1535), SITE(98512))}; call(G.word_2088, undefined, t145669, uint32_t(7)); });
Value l_66155 = Value(array());
{ double e_66198 = 0.0;
for (; (e_66198 < 15.0); (e_66198 = (e_66198 + 1.0))) {
(void)({ const Value t145672 = l_66155; ({ const Value t145673[] = {listed({Value(((num(({ const Value t145674[] = {get(i_66140, NM(106), SITE(98513)), Value(e_66198), Value(11.0)}; call(G.hash_224, undefined, t145674, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1602), {Value((less(({ const Value t145675[] = {Value(e_66198), Value(12.0)}; call(G.hash_224, undefined, t145675, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t145677 = listed({TX(61), TX(62), TX(959), TX(61)}); element(t145677, double(i32((num(({ const Value t145676[] = {Value(e_66198), Value(13.0)}; call(G.hash_224, undefined, t145676, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t145679[] = {Value(e_66198), Value(14.0)}; call(G.hash_224, undefined, t145679, uint32_t(2)); }), Value(0.3), 0) ? TX(623) : (less(({ const Value t145678[] = {Value(e_66198), Value(14.0)}; call(G.hash_224, undefined, t145678, uint32_t(2)); }), Value(0.8), 1) ? TX(624) : ({ 0.0; undefined; })))})})}; invoke(t145672, NM(2), SITE(98514), t145673, uint32_t(1)); }); });
} }
(void)({ const Value t145680 = l_66155; ({ const Value t145681[] = {Value(function(w10705, "", 2, {K_66139, i_66140}, 2))}; invoke(t145680, NM(21), SITE(98515), t145681, uint32_t(1)); }); });
(void)({ Value t145682 = get(G.NEON2_1886, NM(894), SITE(98516)); Value t145683 = get(G.NEON2_1886, NM(1095), SITE(98517)); f2556(K_66139, P14_66142, 23.0, 22.0, 15.0, t145682, t145683, TX(7883), get(i_66140, NM(106), SITE(98518))); });
(void)({ Value t145684 = get(G.NEON2_1886, NM(1535), SITE(98519)); Value t145685 = get(G.NEON2_1886, NM(805), SITE(98520)); f2556(K_66139, P14_66142, (-45.0), 22.0, 13.0, t145684, t145685, TX(7884), add(get(i_66140, NM(106), SITE(98521)), Value(3.0))); });
return undefined;
}
// tuft 69933
Value w10808(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146491[] = {({ const Value t146492[] = {Value(8.0), G.tuft_2132}; call(G.set5_2114, undefined, t146492, uint32_t(2)); })}; call(G.bare2_2138, undefined, t146491, uint32_t(1)); });
}
// meerkats 70406
Value w10879(const Call& c) { Globals& G = *now_; (void)c;     Value K_66938 = c[0]; Value q2_66939 = c[1]; Value T4_66940 = c[2]; 
Value P14_66941 = ({ const Value t146908[] = {K_66938, q2_66939, T4_66940}; call(G.straight2_2158, undefined, t146908, uint32_t(3)); }); Value n3_66942 = ({ const Value t146909[] = {T4_66940, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2159, undefined, t146909, uint32_t(4)); });
(void)({ const Value t146910 = P14_66941; ({ const Value t146911[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t146912 = T4_66940; ({ const Value t146913[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t146912, NM(161), SITE(99145), t146913, uint32_t(1)); }); })}; invoke(t146910, NM(245), SITE(99146), t146911, uint32_t(2)); }); });
{ double j_66943 = 0.0;
for (; less(Value(j_66943), n3_66942, 0); (j_66943 = (j_66943 + 1.0))) {
(void)({ const Value t146915 = K_66938; ({ const Value t146916[] = {TX(884), Value(({ double t146920 = ({ double t146917 = (num(get(q2_66939, NM(77), SITE(99147))) - 1.2); (t146917 + ((j_66943 * 2.6) / num(n3_66942))); }); (t146920 + (0.2 * num(({ const Value t146918 = T4_66940; ({ const Value t146919[] = {Value((20.0 + j_66943))}; invoke(t146918, NM(126), SITE(99148), t146919, uint32_t(1)); }); })))); })), get(q2_66939, NM(108), SITE(99149)), made(SHAPE(1731), {Value(((std::sin(({ double t146921 = (num(get(K_66938, NM(123), SITE(99150))) * 0.7); (t146921 + (j_66943 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t146922 = P14_66941; ({ const Value t146923[] = {Value((0.12 + (0.1 * double(i32(j_66943) & i32(1.0)))))}; invoke(t146922, NM(241), SITE(99151), t146923, uint32_t(1)); }); }), Value(1.15)})}; invoke(t146915, NM(944), SITE(99152), t146916, uint32_t(4)); }); });
} }
return undefined;
}
// function 70510
Value w10896(const Call& c) { (void)c;   const Value T4_67028 = c.fn->held_()[0];  Value o_67034 = c[0]; 
return ({ const Value t147176 = T4_67028; ({ const Value t147177[] = {o_67034}; invoke(t147176, NM(161), SITE(99308), t147177, uint32_t(1)); }); });
}
// quivers 71526
Value w11011(const Call& c) { Globals& G = *now_; (void)c;     Value K_67693 = c[0]; Value i_67694 = c[1]; Value T4_67695 = c[2]; 
if (!truthy(({ const Value t149339[] = {K_67693, i_67694, Value((-40.0)), Value(40.0)}; call(G.wide2_2179, undefined, t149339, uint32_t(4)); }))) {
return undefined;
}
Value P14_67696 = ({ const Value t149340[] = {K_67693, i_67694, T4_67695}; call(G.at5_2178, undefined, t149340, uint32_t(3)); }); Value l_67697 = Value(array());
{ double e_67698 = 0.0;
for (; (e_67698 < 11.0); (e_67698 = (e_67698 + 1.0))) {
{
bool big3_67699 = less(({ const Value t149342 = T4_67695; ({ const Value t149343[] = {Value((e_67698 + 50.0))}; invoke(t149342, NM(126), SITE(100779), t149343, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t149344 = l_67697; ({ const Value t149345[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t149348 = (e_67698 * 0.618); add(Value(t149348), ({ const Value t149346 = T4_67695; ({ const Value t149347[] = {Value(70.0)}; invoke(t149346, NM(126), SITE(100780), t149347, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_67699 ? (3.0 + (2.4 * num(({ const Value t149349 = T4_67695; ({ const Value t149350[] = {Value(e_67698)}; invoke(t149349, NM(126), SITE(100781), t149350, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t149351 = T4_67695; ({ const Value t149352[] = {Value(e_67698)}; invoke(t149351, NM(126), SITE(100782), t149352, uint32_t(1)); }); }))))))})}; invoke(t149344, NM(2), SITE(100783), t149345, uint32_t(1)); }); });
}
} }
(void)({ const Value t149353[] = {K_67693, P14_67696, get(T4_67695, NM(240), SITE(100784)), l_67697, get(i_67694, NM(106), SITE(100785)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2183, undefined, t149353, uint32_t(6)); });
{ double e_67700 = 0.0;
for (; (e_67700 < 8.0); (e_67700 = (e_67700 + 1.0))) {
(void)({ double t149362 = ({ double t149358 = ({ double t149355 = (num(get(i_67694, NM(77), SITE(100786))) - 30.0); (t149355 + (e_67700 * 8.4)); }); (t149358 + (3.0 * num(({ const Value t149356 = T4_67695; ({ const Value t149357[] = {Value((e_67700 + 20.0))}; invoke(t149356, NM(126), SITE(100787), t149357, uint32_t(1)); }); })))); }); double t149363 = (num(get(i_67694, NM(108), SITE(100788))) - 1.0); double t149364 = (4.5 + (3.0 * num(({ const Value t149359 = T4_67695; ({ const Value t149360[] = {Value((e_67700 + 30.0))}; invoke(t149359, NM(126), SITE(100789), t149360, uint32_t(1)); }); })))); Value t149365 = ({ Value t149361 = get(i_67694, NM(106), SITE(100790)); add(t149361, Value(e_67700)); }); f2606(K_67693, TX(8005), Value(t149362), Value(t149363), Value(t149364), t149365, get(T4_67695, NM(240), SITE(100791)), undefined, undefined); });
} }
return undefined;
}
// function 72131
Value w11052(const Call& c) { (void)c;   const Value K2_67881 = c.fn->held_()[0]; const Value X_67878 = c.fn->held_()[1]; const Value z_67879 = c.fn->held_()[2]; const Value o_67880 = c.fn->held_()[3];   
return ({ const Value t149852 = K2_67881; ({ const Value t149853[] = {X_67878, z_67879, o_67880}; invoke(t149852, NM(125), SITE(101122), t149853, uint32_t(3)); }); });
}
// function 72616
Value w11117(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68078 = c.fn->held_()[0]; const Value r_68081 = c.fn->held_()[1]; const Value P14_68079 = c.fn->held_()[2]; const Value mat5_68080 = c.fn->held_()[3];   
(void)f2672(S37_68078, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2210, 5.0, MISSING);
if (less(({ const Value t150489[] = {Value(3.0)}; call(r_68081, undefined, t150489, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_68082 = 0.0;
for (; (e_68082 < 4.0); (e_68082 = (e_68082 + 1.0))) {
{
(void)({ const Value t150491 = P14_68079; ({ const Value t150492[] = {listed({listed({Value((0.02 + (e_68082 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_68082 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_68082 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_68082 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_68082 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_68082 * 0.4))), Value(0.67)})}), ({ const Value t150493[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_68080, undefined, t150493, uint32_t(1)); })}; invoke(t150491, NM(245), SITE(101476), t150492, uint32_t(2)); }); });
(void)({ const Value t150494[] = {S37_68078, Value((0.12 + (e_68082 * 0.4))), Value(1.02)}; call(G.tuft2_2217, undefined, t150494, uint32_t(3)); });
}
} }
} else {
(void)f2672(S37_68078, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_68083 = 0.0;
for (; (e_68083 < 4.0); (e_68083 = (e_68083 + 1.0))) {
(void)({ const Value t150496 = P14_68079; ({ const Value t150497[] = {listed({listed({Value(((-1.5) + (e_68083 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_68083 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_68083 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_68083 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_68083 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_68083 * 0.84))), Value(0.02)})}), ({ const Value t150498[] = {({ Value t150499 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t150499, double(i32(e_68083) & i32(1.0))); })}; call(mat5_68080, undefined, t150498, uint32_t(1)); })}; invoke(t150496, NM(245), SITE(101477), t150497, uint32_t(2)); }); });
} }
return undefined;
}
// temple 73884
Value w11204(const Call& c) { Globals& G = *now_; (void)c;     Value K_68525 = c[0]; Value i_68526 = c[1]; Value T4_68527 = c[2]; 
const Value t151402 = T4_68527; needObject(t151402); Value r_68528 = get(t151402, NM(126), SITE(102002)); double dir_68529 = (less(({ const Value t151403[] = {Value(1.0)}; call(r_68528, undefined, t151403, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_68530 = ({ const Value t151404[] = {K_68525, i_68526, T4_68527, Value(27.0), Value(dir_68529)}; call(G.street2_2287, undefined, t151404, uint32_t(5)); }); Value wall4_68531 = ({ const Value t151405 = T4_68527; ({ const Value t151406[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t151405, NM(240), SITE(102003), t151406, uint32_t(1)); }); }); Value tile_68532 = ({ const Value t151407 = T4_68527; ({ const Value t151408[] = {({ Value t151410 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t151410, double(i32((num(({ const Value t151409[] = {Value(2.0)}; call(r_68528, undefined, t151409, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151407, NM(240), SITE(102004), t151408, uint32_t(1)); }); }); Value gold_68533 = ({ const Value t151411 = T4_68527; ({ const Value t151412[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t151411, NM(240), SITE(102005), t151412, uint32_t(1)); }); }); Value rim4_68534 = ({ const Value t151413 = T4_68527; ({ const Value t151414[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t151413, NM(240), SITE(102006), t151414, uint32_t(1)); }); }); const Value t151415 = K_68525; needObject(t151415); Value c2_68535 = get(t151415, NM(128), SITE(102007)); Value L3_68536 = get(t151415, NM(171), SITE(102008));
(void)({ const double t151416 = 0.9; set(c2_68535, NM(162), Value(t151416), SITE(102009)); t151416; });
(void)({ const Value t151417 = P14_68530; ({ const Value t151418[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t151419 = T4_68527; ({ const Value t151420[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t151419, NM(240), SITE(102010), t151420, uint32_t(1)); }); })}; invoke(t151417, NM(82), SITE(102011), t151418, uint32_t(5)); }); });
(void)({ const Value t151421 = P14_68530; ({ const Value t151422[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall4_68531}; invoke(t151421, NM(82), SITE(102012), t151422, uint32_t(5)); }); });
{ double e_68538 = 0.0;
for (; (e_68538 < 7.0); (e_68538 = (e_68538 + 1.0))) {
(void)({ const Value t151424 = P14_68530; ({ const Value t151425[] = {Value(((-8.6) + (e_68538 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t151426 = T4_68527; ({ const Value t151427[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t151426, NM(240), SITE(102013), t151427, uint32_t(1)); }); }), Value(false)}; invoke(t151424, NM(82), SITE(102014), t151425, uint32_t(6)); }); });
} }
(void)({ const Value t151428 = P14_68530; ({ const Value t151429[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t151430[] = {K_68525, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t151430, uint32_t(3)); })}; invoke(t151428, NM(82), SITE(102015), t151429, uint32_t(5)); }); });
for (Walk t151431(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t151431.next();) { const Value t151432 = listOf(t151431.now()); Value w_68539 = element(t151432, 0.0); Value y_68540 = element(t151432, 1.0); Value h4_68541 = element(t151432, 2.0);
{
(void)({ const Value t151433 = P14_68530; ({ const Value t151434[] = {listed({listed({Value((-num(w_68539))), y_68540}), listed({Value(((-num(w_68539)) * 0.82)), add(y_68540, Value(0.5)), Value(((-num(w_68539)) * 0.62)), add(y_68540, h4_68541)}), listed({Value((num(w_68539) * 0.62)), add(y_68540, h4_68541)}), listed({Value((num(w_68539) * 0.82)), add(y_68540, Value(0.5)), w_68539, y_68540})}), tile_68532}; invoke(t151433, NM(481), SITE(102016), t151434, uint32_t(2)); }); });
(void)({ const Value t151435 = P14_68530; ({ const Value t151436[] = {listed({listed({listed({Value((-num(w_68539))), y_68540}), listed({w_68539, y_68540})})}), rim4_68534, Value(Jmax(1.0, (0.3 * num(get(T4_68527, NM(235), SITE(102017))))))}; invoke(t151435, NM(246), SITE(102018), t151436, uint32_t(3)); }); });
for (Walk t151437(listed({Value((-1.0)), Value(1.0)})); t151437.next();) { Value d_68542 = t151437.now();
(void)({ const Value t151438 = P14_68530; ({ const Value t151439[] = {listed({listed({Value(((num(d_68542) * num(w_68539)) * 0.62)), add(y_68540, h4_68541)}), listed({Value((num(d_68542) * (num(w_68539) * 0.7))), add(add(y_68540, h4_68541), Value(0.2)), Value((num(d_68542) * (num(w_68539) * 0.74))), add(add(y_68540, h4_68541), Value(1.5))})}), null, rim4_68534}; invoke(t151438, NM(481), SITE(102019), t151439, uint32_t(3)); }); });
}
}
}
double S37_68537 = 18.5;
(void)({ const Value t151440 = P14_68530; ({ const Value t151441[] = {Value((S37_68537 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t151442 = T4_68527; ({ const Value t151443[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t151442, NM(240), SITE(102020), t151443, uint32_t(1)); }); })}; invoke(t151440, NM(82), SITE(102021), t151441, uint32_t(5)); }); });
(void)({ const Value t151444 = P14_68530; ({ const Value t151445[] = {listed({listed({Value((S37_68537 - 5.0)), Value(2.4)}), listed({Value((S37_68537 - 4.9)), Value(4.4), Value((S37_68537 - 4.0)), Value(5.0)}), listed({Value((S37_68537 - 3.4)), Value(8.6), Value((S37_68537 - 1.4)), Value(9.6)}), listed({Value((S37_68537 - 0.8)), Value(13.0), Value(S37_68537), Value(19.0)}), listed({Value((S37_68537 + 0.8)), Value(13.0), Value((S37_68537 + 1.4)), Value(9.6)}), listed({Value((S37_68537 + 3.4)), Value(8.6), Value((S37_68537 + 4.0)), Value(5.0)}), listed({Value((S37_68537 + 4.9)), Value(4.4), Value((S37_68537 + 5.0)), Value(2.4)})}), gold_68533}; invoke(t151444, NM(481), SITE(102022), t151445, uint32_t(2)); }); });
if (less(get(T4_68527, NM(235), SITE(102023)), Value(1.6), 1)) {
(void)({ const Value t151446 = P14_68530; ({ const Value t151447[] = {listed({listed({listed({Value((S37_68537 - 4.0)), Value(5.0)}), listed({Value((S37_68537 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_68537 - 1.5)), Value(9.6)}), listed({Value((S37_68537 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_68537 - 1.1)), Value(11.0)}), listed({Value((S37_68537 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_68537 - 0.8)), Value(12.4)}), listed({Value((S37_68537 + 0.8)), Value(12.4)})})})}; invoke(t151446, NM(246), SITE(102024), t151447, uint32_t(1)); }); });
}
if (less(get(L3_68536, NM(262), SITE(102025)), Value(0.1), 1)) {
{
(void)({ const Value t151450 = ({ const Value t151448 = K_68525; ({ const Value t151449[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L3_68536, NM(262), SITE(102026)))))}; invoke(t151448, NM(233), SITE(102027), t151449, uint32_t(2)); }); }); set(c2_68535, NM(25), t151450, SITE(102028)); t151450; });
(void)({ const Value t151451 = c2_68535; ({ const Value t151452[] = {Value((num(({ const Value t151453 = P14_68530; ({ const Value t151454[] = {Value((S37_68537 + ((1.4 * num(({ const Value t151455[] = {K_68525}; call(G.sunSide2_2242, undefined, t151455, uint32_t(1)); }))) * dir_68529)))}; invoke(t151453, NM(83), SITE(102029), t151454, uint32_t(1)); }); })) - 0.8)), ({ const Value t151456 = P14_68530; ({ const Value t151457[] = {Value(8.4)}; invoke(t151456, NM(241), SITE(102030), t151457, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T4_68527, NM(235), SITE(102031)))))}; invoke(t151451, NM(44), SITE(102032), t151452, uint32_t(4)); }); });
}
}
(void)({ const Value t151458[] = {K_68525, ({ const Value t151459 = P14_68530; ({ const Value t151460[] = {Value(S37_68537)}; invoke(t151459, NM(83), SITE(102033), t151460, uint32_t(1)); }); }), ({ const Value t151461 = P14_68530; ({ const Value t151462[] = {Value(6.0)}; invoke(t151461, NM(241), SITE(102034), t151462, uint32_t(1)); }); }), Value((15.0 * num(get(T4_68527, NM(235), SITE(102035))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L3_68536, NM(203), SITE(102036)))))}; call(G.glow2_2239, undefined, t151458, uint32_t(6)); });
if (less(get(L3_68536, NM(203), SITE(102037)), Value(0.01), 1)) {
{
(void)({ const Value t151465 = ({ const Value t151463 = K_68525; ({ const Value t151464[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L3_68536, NM(203), SITE(102038)))))}; invoke(t151463, NM(233), SITE(102039), t151464, uint32_t(2)); }); }); set(c2_68535, NM(25), t151465, SITE(102040)); t151465; });
(void)({ const Value t151466 = c2_68535; ({ const Value t151467[] = {Value(({ Value t151470 = ({ const Value t151468 = P14_68530; ({ const Value t151469[] = {Value(S37_68537)}; invoke(t151468, NM(83), SITE(102041), t151469, uint32_t(1)); }); }); (num(t151470) - (3.4 * num(get(T4_68527, NM(235), SITE(102042))))); })), ({ const Value t151471 = P14_68530; ({ const Value t151472[] = {Value(9.0)}; invoke(t151471, NM(241), SITE(102043), t151472, uint32_t(1)); }); }), Value((6.8 * num(get(T4_68527, NM(235), SITE(102044))))), Value((6.6 * num(get(T4_68527, NM(235), SITE(102045)))))}; invoke(t151466, NM(44), SITE(102046), t151467, uint32_t(4)); }); });
}
}
if (less(({ const Value t151473[] = {Value(4.0)}; call(r_68528, undefined, t151473, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t151474 = P14_68530; ({ const Value t151475[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t151476 = T4_68527; ({ const Value t151477[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t151476, NM(240), SITE(102047), t151477, uint32_t(1)); }); }), Value(1.2)}; invoke(t151474, NM(246), SITE(102048), t151475, uint32_t(3)); }); });
(void)({ const Value t151478 = P14_68530; ({ const Value t151479[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_68525, NM(123), SITE(102049))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t151480 = T4_68527; ({ const Value t151481[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t151480, NM(240), SITE(102050), t151481, uint32_t(1)); }); })}; invoke(t151478, NM(245), SITE(102051), t151479, uint32_t(2)); }); });
}
return undefined;
}
// ash 75459
Value w11318(const Call& c) { Globals& G = *now_; (void)c;     Value X_69477 = c[0]; Value z_69478 = c[1]; Value base10_69479 = c[2]; Value k_69480 = c[3]; Value sd_69481 = c[4]; 
double n3_69482 = ({ double t154298 = (num(({ const Value t154296[] = {sd_69481, k_69480, Value((num(X_69477) / ((num(z_69478) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t154296, uint32_t(3)); })) * 0.6); (t154298 + (num(({ const Value t154297[] = {sd_69481, add(k_69480, Value(40.0)), Value((num(X_69477) / ((num(z_69478) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t154297, uint32_t(3)); })) * 0.3)); }); double off3_69483 = Jmax(0.0, (num(z_69478) - 60.0)); Value farm2_69484 = ({ const Value t154299[] = {({ const Value t154300[] = {sd_69481, Value(611.0), Value((num(X_69477) / 4200.0))}; call(G.noise_225, undefined, t154300, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t154299, uint32_t(3)); }); double r_69485 = (1.05 - Jhypot(num(({ const Value t154301[] = {sd_69481, add(k_69480, Value(100.0)), Value((num(X_69477) / ((num(z_69478) * 0.3) + 500.0)))}; call(G.noise_225, undefined, t154301, uint32_t(3)); })), 0.2));
double h4_69486 = ({ double t154303 = (num(base10_69479) - (less(z_69478, Value(60.0), 0) ? 0.5 : 1.0)); (t154303 + (less(z_69478, Value(60.0), 0) ? 0.0 : ({ double t154302 = (((num(farm2_69484) * Jmin(off3_69483, 1500.0)) * 0.15) * ((0.5 + (r_69485 * r_69485)) + (0.5 * n3_69482))); (t154302 + ((((1.0 - num(farm2_69484)) * Jmin(off3_69483, 600.0)) * 0.006) * (1.0 + (3.0 * n3_69482)))); }))); });
if (less(z_69478, Value(2500.0), 1)) {
{
(void)(h4_69486 = ({ double t154304 = h4_69486; (t154304 + ((((less(z_69478, Value(12000.0), 1) ? 420.0 : 120.0) * r_69485) * r_69485) * (0.5 + (0.5 * n3_69482)))); }));
for (Walk t154305(({ const Value t154307[] = {sd_69481, X_69477}; call(G.cones_2319, undefined, t154307, uint32_t(2)); })); t154305.next();) { const Value t154306 = listOf(t154305.now()); Value cx_69487 = element(t154306, 0.0); Value H6_69488 = element(t154306, 1.0);
(void)(h4_69486 = ({ double t154310 = h4_69486; Jmax(t154310, num(add(base10_69479, ({ const Value t154308[] = {Value(({ double t154309 = (num(X_69477) - num(cx_69487)); Jhypot(t154309, (num(z_69478) - G.PEAK2_2318)); })), H6_69488, Value(n3_69482)}; call(G.coneAt_2320, undefined, t154308, uint32_t(3)); })))); }));
}
}
}
return Value(h4_69486);
}
// beachhuts 77708
Value w11445(const Call& c) { Globals& G = *now_; (void)c;     Value K_70479 = c[0]; Value i_70480 = c[1]; Value T4_70481 = c[2]; 
double n3_70482 = 9.0; Value P14_70483 = ({ const Value t157070[] = {K_70479, get(T4_70481, NM(83), SITE(105589)), add(get(T4_70481, NM(8), SITE(105590)), Value(1.0)), get(T4_70481, NM(235), SITE(105591)), get(T4_70481, NM(48), SITE(105592))}; call(G.pen5_2238, undefined, t157070, uint32_t(5)); }); Value col_70484 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t157071 = 0.9; set(get(K_70479, NM(128), SITE(105593)), NM(162), Value(t157071), SITE(105594)); t157071; });
{ double e_70485 = 0.0;
for (; (e_70485 < n3_70482); (e_70485 = (e_70485 + 1.0))) {
{
double a2_70486 = ((e_70485 - (n3_70482 / 2.0)) * 3.5); Value q2_70487 = ({ const Value t157073 = T4_70481; ({ const Value t157074[] = {element(col_70484, Jmod(num(({ double t157075 = (e_70485 * 5.0); add(Value(t157075), get(i_70480, NM(106), SITE(105595))); })), 6.0))}; invoke(t157073, NM(240), SITE(105596), t157074, uint32_t(1)); }); });
(void)({ const Value t157076 = P14_70483; ({ const Value t157077[] = {listed({listed({listed({Value((a2_70486 + 0.2)), Value(0.0)}), listed({Value((a2_70486 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_70486 + 2.2)), Value(0.0)}), listed({Value((a2_70486 + 2.2)), Value(0.7)})})}), ({ const Value t157078 = T4_70481; ({ const Value t157079[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t157078, NM(240), SITE(105597), t157079, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T4_70481, NM(235), SITE(105598))))))}; invoke(t157076, NM(246), SITE(105599), t157077, uint32_t(3)); }); });
(void)({ const Value t157080 = P14_70483; ({ const Value t157081[] = {Value(a2_70486), Value(0.6), Value(2.4), Value(2.0), q2_70487}; invoke(t157080, NM(82), SITE(105600), t157081, uint32_t(5)); }); });
(void)({ const Value t157082 = P14_70483; ({ const Value t157083[] = {listed({listed({Value((a2_70486 - 0.2)), Value(2.5)}), listed({Value((a2_70486 + 1.2)), Value(3.6)}), listed({Value((a2_70486 + 2.6)), Value(2.5)})}), q2_70487}; invoke(t157082, NM(245), SITE(105601), t157083, uint32_t(2)); }); });
(void)({ const Value t157084 = P14_70483; ({ const Value t157085[] = {Value((a2_70486 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t157086 = T4_70481; ({ const Value t157087[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t157086, NM(240), SITE(105602), t157087, uint32_t(1)); }); })}; invoke(t157084, NM(82), SITE(105603), t157085, uint32_t(5)); }); });
(void)({ const Value t157088 = P14_70483; ({ const Value t157089[] = {listed({listed({listed({Value((a2_70486 + 0.7)), Value(0.6)}), listed({Value((a2_70486 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_70486 + 1.7)), Value(0.6)}), listed({Value((a2_70486 + 1.4)), Value(0.0)})})}), ({ const Value t157090 = T4_70481; ({ const Value t157091[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t157090, NM(240), SITE(105604), t157091, uint32_t(1)); }); }), Value(1.0)}; invoke(t157088, NM(246), SITE(105605), t157089, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 77853
Value w11459(const Call& c) { (void)c;     Value __70584 = c[0]; Value e_70585 = c[1]; 
return listed({Value(((-140.0) + (num(e_70585) * 28.0))), Value(16.4)});
}
// eve 78641
Value w11550(const Call& c) { (void)c;     Value e_71180 = c[0]; 
return Value((less(get(e_71180, NM(203), SITE(106898)), Value(0.35), 1) && less(get(get(e_71180, NM(120), SITE(106899)), NM(103), SITE(106900)), Value(0.2), 0)));
}
// species 79638
Value w11598(const Call& c) { (void)c;     Value r_71318 = c[0]; 
return (less(r_71318, Value(0.66), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71318, Value(0.78), 0) ? listed({TX(8095), Value(5.0), Value(11.0)}) : (less(r_71318, Value(0.92), 0) ? listed({TX(2037), Value(2.0), Value(4.0)}) : listed({TX(110), Value(0.5), Value(1.6)}))));
}
// fruit 79999
Value w11619(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71364 = c[0]; 
const Value t159441 = S37_71364; needObject(t159441); Value P14_71365 = get(t159441, NM(630), SITE(106982)); Value mat5_71366 = get(t159441, NM(240), SITE(106983)); Value r_71367 = get(t159441, NM(126), SITE(106984));
if (less(({ const Value t159442[] = {Value(1.0)}; call(r_71367, undefined, t159442, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t159443[] = {S37_71364, Value(0.0), ({ const Value t159444 = S37_71364; ({ const Value t159445[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t159444, NM(917), SITE(106985), t159445, uint32_t(2)); }); }), made(SHAPE(1759), {(less(({ const Value t159446[] = {Value(3.0)}; call(r_71367, undefined, t159446, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE11_2198 : ({ 0.0; undefined; }))})}; call(G.sunshade_6258, undefined, t159443, uint32_t(4)); });
} else {
(void)({ const Value t159447[] = {S37_71364, Value(0.0), Value(3.8), Value(2.1), ({ const Value t159448 = S37_71364; ({ const Value t159449[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t159448, NM(917), SITE(106986), t159449, uint32_t(2)); }); })}; call(G.tarp_6257, undefined, t159447, uint32_t(5)); });
}
(void)({ const Value t159450[] = {S37_71364, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2206, undefined, t159450, uint32_t(4)); });
(void)({ const Value t159451 = S37_71364; ({ const Value t159452[] = {Value(function(w11620, "", 0, {S37_71364, r_71367}, 2))}; invoke(t159451, NM(1032), SITE(106987), t159452, uint32_t(1)); }); });
(void)({ const Value t159453[] = {S37_71364, Value(0.4)}; call(G.seller2_2415, undefined, t159453, uint32_t(2)); });
(void)({ const Value t159454[] = {S37_71364, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2416, undefined, t159454, uint32_t(2)); });
(void)({ const Value t159455 = S37_71364; ({ const Value t159456[] = {Value(0.0), Value(1.95)}; invoke(t159455, NM(1545), SITE(106988), t159456, uint32_t(2)); }); });
return undefined;
}
// function 80128
Value w11638(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71415 = c.fn->held_()[0]; const Value P14_71416 = c.fn->held_()[1]; const Value mat5_71417 = c.fn->held_()[2]; const Value r_71418 = c.fn->held_()[3];   
{ double e_71419 = 0.0;
for (; (e_71419 < 7.0); (e_71419 = (e_71419 + 1.0))) {
{
double x_71420 = ((-1.8) + (e_71419 * 0.6)); double h4_71421 = (0.34 + (0.3 * double(i32(e_71419) & i32(1.0)))); Value q2_71422 = ({ Value t159659 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t159659, Jmod(double(i32(num(({ double t159658 = e_71419; add(Value(t159658), get(S37_71415, NM(110), SITE(107101))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t159660 = P14_71416; ({ const Value t159661[] = {listed({listed({Value((x_71420 - 0.17)), Value((h4_71421 - 0.34))}), listed({Value((x_71420 - 0.22)), Value(h4_71421)}), listed({Value((x_71420 + 0.22)), Value(h4_71421)}), listed({Value((x_71420 + 0.17)), Value((h4_71421 - 0.34))})}), ({ const Value t159662[] = {({ Value t159664 = G.PLASTIC_2200; element(t159664, Jmod(double(i32(num(({ double t159663 = e_71419; add(Value(t159663), get(S37_71415, NM(110), SITE(107102))); }))) & i32(31.0)), 6.0)); })}; call(mat5_71417, undefined, t159662, uint32_t(1)); })}; invoke(t159660, NM(245), SITE(107103), t159661, uint32_t(2)); }); });
(void)({ const Value t159665 = P14_71416; ({ const Value t159666[] = {({ const Value t159667[] = {Value(({ double t159668 = (e_71419 * 3.0); (t159668 + double(i32(num(get(S37_71415, NM(110), SITE(107104)))) & i32(255.0))); })), Value(x_71420), Value((h4_71421 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t159667, uint32_t(7)); }), ({ const Value t159669[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_71417, undefined, t159669, uint32_t(1)); }), Value(false)}; invoke(t159665, NM(245), SITE(107105), t159666, uint32_t(3)); }); });
{ double k_71423 = 0.0;
for (; (k_71423 < 6.0); (k_71423 = (k_71423 + 1.0))) {
(void)({ const Value t159671 = P14_71416; ({ const Value t159672[] = {Value(((x_71420 - 0.2) + (0.4 * num(({ const Value t159673[] = {Value(({ double t159674 = (20.0 + (e_71419 * 6.0)); (t159674 + k_71423); }))}; call(r_71418, undefined, t159673, uint32_t(1)); }))))), Value(((h4_71421 + 0.18) + (0.28 * num(({ const Value t159675[] = {Value(({ double t159676 = (21.0 + (e_71419 * 5.0)); (t159676 + k_71423); }))}; call(r_71418, undefined, t159675, uint32_t(1)); }))))), Value(0.085), ({ const Value t159677[] = {q2_71422}; call(mat5_71417, undefined, t159677, uint32_t(1)); }), Value(false)}; invoke(t159671, NM(231), SITE(107106), t159672, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// room3 80179
Value w11648(const Call& c) { (void)c;     Value K_71447 = c[0]; Value X_71448 = c[1]; Value w_71449 = c[2]; 
return ({ const Value t159750 = ({ const Value t159746 = K_71447; ({ const Value t159747[] = {X_71448, add(Value(9.0), w_71449)}; invoke(t159746, NM(305), SITE(107165), t159747, uint32_t(2)); }); }); !truthy(t159750) ? t159750 : Value(!truthy(({ const Value t159748 = get(K_71447, NM(197), SITE(107166)); ({ const Value t159749[] = {Value(function(w11649, "", 1, {X_71448, w_71449}, 2))}; invoke(t159748, NM(55), SITE(107167), t159749, uint32_t(1)); }); }))); });
}
// function 80427
Value w11680(const Call& c) { (void)c;     Value e_71593 = c[0]; 
return Value(less(get(e_71593, NM(203), SITE(107367)), Value(0.5), 0));
}
// airboats 82311
Value w11807(const Call& c) { Globals& G = *now_; (void)c;     Value K_72231 = c[0]; Value i_72232 = c[1]; Value T4_72233 = c[2]; 
const Value t161618 = T4_72233; needObject(t161618); Value r_72234 = get(t161618, NM(126), SITE(108202)); Value P14_72235 = ({ const Value t161619[] = {K_72231, i_72232, T4_72233}; call(G.begin_2476, undefined, t161619, uint32_t(3)); }); Value mat5_72236 = ({ const Value t161620[] = {K_72231}; call(G.near6_2235, undefined, t161620, uint32_t(1)); }); Value wood4_72237 = ({ const Value t161621[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_72236, undefined, t161621, uint32_t(1)); });
(void)({ const Value t161622 = P14_72235; ({ const Value t161623[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t161624[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_72236, undefined, t161624, uint32_t(1)); }), Value(false)}; invoke(t161622, NM(481), SITE(108203), t161623, uint32_t(3)); }); });
(void)({ const Value t161625 = P14_72235; ({ const Value t161626[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t161627[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_72236, undefined, t161627, uint32_t(1)); })}; invoke(t161625, NM(82), SITE(108204), t161626, uint32_t(5)); }); });
(void)({ const Value t161628 = P14_72235; ({ const Value t161629[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t161630[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_72236, undefined, t161630, uint32_t(1)); })}; invoke(t161628, NM(245), SITE(108205), t161629, uint32_t(2)); }); });
(void)({ const Value t161631 = P14_72235; ({ const Value t161632[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t161633[] = {K_72231, ({ const Value t161634[] = {Value(1.0)}; call(r_72234, undefined, t161634, uint32_t(1)); })}; call(G.pane3_2237, undefined, t161633, uint32_t(2)); })}; invoke(t161631, NM(82), SITE(108206), t161632, uint32_t(5)); }); });
(void)({ const Value t161635 = P14_72235; ({ const Value t161636[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t161637[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_72236, undefined, t161637, uint32_t(1)); })}; invoke(t161635, NM(82), SITE(108207), t161636, uint32_t(5)); }); });
(void)({ const Value t161638 = P14_72235; ({ const Value t161639[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t161640[] = {K_72231, ({ const Value t161641[] = {Value(2.0)}; call(r_72234, undefined, t161641, uint32_t(1)); })}; call(G.pane3_2237, undefined, t161640, uint32_t(2)); })}; invoke(t161638, NM(82), SITE(108208), t161639, uint32_t(5)); }); });
(void)({ const Value t161642 = P14_72235; ({ const Value t161643[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_72237, Value(Jmax(1.4, (0.3 * num(get(P14_72235, NM(235), SITE(108209))))))}; invoke(t161642, NM(246), SITE(108210), t161643, uint32_t(3)); }); });
(void)({ const Value t161644 = P14_72235; ({ const Value t161645[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t161646[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_72236, undefined, t161646, uint32_t(1)); })}; invoke(t161644, NM(82), SITE(108211), t161645, uint32_t(5)); }); });
(void)({ const Value t161647 = P14_72235; ({ const Value t161648[] = {TX(8233), Value(3.0), Value(5.55), Value(0.96), ({ const Value t161649 = K_72231; ({ const Value t161650[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t161649, NM(233), SITE(108212), t161650, uint32_t(1)); }); })}; invoke(t161647, NM(37), SITE(108213), t161648, uint32_t(5)); }); });
(void)({ const Value t161651 = P14_72235; ({ const Value t161652[] = {({ Value t161653 = listed({TX(8234), TX(8235), TX(8236)}); element(t161653, Jmod(num(get(i_72232, NM(106), SITE(108214))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t161654 = K_72231; ({ const Value t161655[] = {G.WHITE15_2465, Value(0.95)}; invoke(t161654, NM(233), SITE(108215), t161655, uint32_t(2)); }); })}; invoke(t161651, NM(37), SITE(108216), t161652, uint32_t(5)); }); });
(void)({ const Value t161656[] = {K_72231, P14_72235, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_2233, NM(71), SITE(108217)), Value(1.2)}; call(G.tube4_2240, undefined, t161656, uint32_t(5)); });
{ double e_72238 = 0.0;
for (; (e_72238 < 2.0); (e_72238 = (e_72238 + 1.0))) {
(void)({ Value t161665 = ({ const Value t161658[] = {K_72231, ({ const Value t161659 = P14_72235; ({ const Value t161660[] = {Value((12.0 + (e_72238 * 9.0)))}; invoke(t161659, NM(83), SITE(108218), t161660, uint32_t(1)); }); }), ({ const Value t161661 = P14_72235; ({ const Value t161662[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t161663 = get(K_72231, NM(123), SITE(108219)); add(t161663, Value(e_72238)); }))))))}; invoke(t161661, NM(241), SITE(108220), t161662, uint32_t(1)); }); }), get(P14_72235, NM(235), SITE(108221)), get(P14_72235, NM(239), SITE(108222))}; call(G.pen5_2238, undefined, t161658, uint32_t(5)); }); f2914(K_72231, t161665, mat5_72236, ({ Value t161664 = get(i_72232, NM(106), SITE(108223)); add(t161664, Value(e_72238)); }), Value(0.0), false); });
} }
(void)({ const Value t161666 = P14_72235; ({ const Value t161667[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_72237}; invoke(t161666, NM(82), SITE(108224), t161667, uint32_t(5)); }); });
(void)({ const Value t161668[] = {K_72231, i_72232, Value((num(get(i_72232, NM(108), SITE(108225))) - 4.0)), listed({listed({Value((-12.0)), TX(1284), ({ Value t161669 = G.COATS4_2481; element(t161669, Jmod(num(get(i_72232, NM(106), SITE(108226))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(2056), ({ Value t161670 = G.COATS4_2481; element(t161670, Jmod(double(i32(num(get(i_72232, NM(106), SITE(108227)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2479, undefined, t161668, uint32_t(4)); });
(void)({ const Value t161671[] = {K_72231, P14_72235, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161671, uint32_t(4)); });
return undefined;
}
// bigorange 82411
Value w11816(const Call& c) { Globals& G = *now_; (void)c;     Value K_72293 = c[0]; Value i_72294 = c[1]; Value T4_72295 = c[2]; 
Value P14_72296 = ({ const Value t161886[] = {K_72293, i_72294, T4_72295}; call(G.begin_2476, undefined, t161886, uint32_t(3)); }); Value mat5_72297 = ({ const Value t161887[] = {K_72293}; call(G.near6_2235, undefined, t161887, uint32_t(1)); }); const Value t161888 = K_72293; needObject(t161888); Value c2_72298 = get(t161888, NM(128), SITE(108367)); Value L3_72299 = get(t161888, NM(171), SITE(108368)); Value q2_72300 = ({ const Value t161889[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_72297, undefined, t161889, uint32_t(1)); });
(void)({ const Value t161890 = P14_72296; ({ const Value t161891[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t161892[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72297, undefined, t161892, uint32_t(1)); })}; invoke(t161890, NM(82), SITE(108369), t161891, uint32_t(5)); }); });
(void)({ const Value t161893 = P14_72296; ({ const Value t161894[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t161895[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_72297, undefined, t161895, uint32_t(1)); })}; invoke(t161893, NM(245), SITE(108370), t161894, uint32_t(2)); }); });
(void)({ const Value t161896 = P14_72296; ({ const Value t161897[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t161898 = K_72293; ({ const Value t161899[] = {({ const Value t161900 = K_72293; ({ const Value t161901[] = {({ const Value t161902 = L3_72299; ({ const Value t161903[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t161902, NM(267), SITE(108371), t161903, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_72299, NM(203), SITE(108372)))))}; invoke(t161900, NM(234), SITE(108373), t161901, uint32_t(3)); }); })}; invoke(t161898, NM(233), SITE(108374), t161899, uint32_t(1)); }); })}; invoke(t161896, NM(82), SITE(108375), t161897, uint32_t(5)); }); });
{ double e_72301 = 0.0;
for (; (e_72301 < 9.0); (e_72301 = (e_72301 + 1.0))) {
{ double v_72302 = 0.0;
for (; (v_72302 < 2.0); (v_72302 = (v_72302 + 1.0))) {
(void)({ const Value t161906 = P14_72296; ({ const Value t161907[] = {Value(((-15.4) + (e_72301 * 1.3))), Value((1.15 + (v_72302 * 0.5))), Value(0.24), ({ const Value t161908[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_72297, undefined, t161908, uint32_t(1)); }), Value(false)}; invoke(t161906, NM(231), SITE(108376), t161907, uint32_t(5)); }); });
} }
} }
(void)({ const Value t161909 = P14_72296; ({ const Value t161910[] = {TX(8242), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t161911 = K_72293; ({ const Value t161912[] = {G.WHITE15_2465, Value(0.96)}; invoke(t161911, NM(233), SITE(108377), t161912, uint32_t(2)); }); })}; invoke(t161909, NM(37), SITE(108378), t161910, uint32_t(5)); }); });
(void)({ const Value t161913 = c2_72298; invoke(t161913, NM(159), SITE(108379), nullptr, uint32_t(0)); });
(void)({ const Value t161914 = c2_72298; ({ const Value t161915[] = {({ const Value t161916 = P14_72296; ({ const Value t161917[] = {Value(5.0)}; invoke(t161916, NM(83), SITE(108380), t161917, uint32_t(1)); }); }), ({ const Value t161918 = P14_72296; ({ const Value t161919[] = {Value(5.6)}; invoke(t161918, NM(241), SITE(108381), t161919, uint32_t(1)); }); }), Value((6.2 * num(get(P14_72296, NM(235), SITE(108382))))), Value(0.0), Value(G.TAU42_2464)}; invoke(t161914, NM(175), SITE(108383), t161915, uint32_t(5)); }); });
(void)({ const Value t161920 = c2_72298; invoke(t161920, NM(31), SITE(108384), nullptr, uint32_t(0)); });
(void)({ const Value t161921 = c2_72298; invoke(t161921, NM(290), SITE(108385), nullptr, uint32_t(0)); });
(void)({ const Value t161922 = q2_72300; set(c2_72298, NM(25), t161922, SITE(108386)); t161922; });
(void)({ const Value t161923 = c2_72298; invoke(t161923, NM(161), SITE(108387), nullptr, uint32_t(0)); });
(void)({ const Value t161924 = P14_72296; ({ const Value t161925[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t161926 = K_72293; ({ const Value t161927[] = {({ const Value t161928 = K_72293; ({ const Value t161929[] = {({ const Value t161930 = L3_72299; ({ const Value t161931[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t161930, NM(267), SITE(108388), t161931, uint32_t(1)); }); }), get(L3_72299, NM(78), SITE(108389)), Value(0.05)}; invoke(t161928, NM(234), SITE(108390), t161929, uint32_t(3)); }); }), Value(0.55)}; invoke(t161926, NM(233), SITE(108391), t161927, uint32_t(2)); }); })}; invoke(t161924, NM(231), SITE(108392), t161925, uint32_t(4)); }); });
(void)({ const Value t161932 = P14_72296; ({ const Value t161933[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t161934[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_72297, undefined, t161934, uint32_t(1)); })}; invoke(t161932, NM(82), SITE(108393), t161933, uint32_t(5)); }); });
(void)({ const Value t161935 = c2_72298; invoke(t161935, NM(38), SITE(108394), nullptr, uint32_t(0)); });
(void)({ const Value t161936 = c2_72298; invoke(t161936, NM(159), SITE(108395), nullptr, uint32_t(0)); });
(void)({ const Value t161937 = c2_72298; ({ const Value t161938[] = {({ const Value t161939 = P14_72296; ({ const Value t161940[] = {Value(5.0)}; invoke(t161939, NM(83), SITE(108396), t161940, uint32_t(1)); }); }), ({ const Value t161941 = P14_72296; ({ const Value t161942[] = {Value(5.6)}; invoke(t161941, NM(241), SITE(108397), t161942, uint32_t(1)); }); }), Value((6.2 * num(get(P14_72296, NM(235), SITE(108398))))), Value(0.92), Value(((G.TAU42_2464 / 2.0) - 0.92)), Value(true)}; invoke(t161937, NM(175), SITE(108399), t161938, uint32_t(6)); }); });
(void)({ const Value t161943 = c2_72298; invoke(t161943, NM(163), SITE(108400), nullptr, uint32_t(0)); });
if (less(get(P14_72296, NM(235), SITE(108401)), Value(3.0), 1)) {
{ double e_72303 = 0.0;
for (; (e_72303 < 26.0); (e_72303 = (e_72303 + 1.0))) {
(void)({ const Value t161945 = P14_72296; ({ const Value t161946[] = {Value((5.0 + ({ double t161948 = (5.4 * std::sqrt(num(({ const Value t161947[] = {Value(e_72303), Value(1.0)}; call(G.hash_224, undefined, t161947, uint32_t(2)); })))); (t161948 * std::cos((e_72303 * 2.4))); }))), Value((6.0 + ({ double t161950 = (5.0 * std::sqrt(num(({ const Value t161949[] = {Value(e_72303), Value(1.0)}; call(G.hash_224, undefined, t161949, uint32_t(2)); })))); (t161950 * std::sin((e_72303 * 2.4))); }))), Value(0.09), ({ const Value t161951[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_72297, undefined, t161951, uint32_t(1)); }), Value(false)}; invoke(t161945, NM(231), SITE(108402), t161946, uint32_t(5)); }); });
} }
}
(void)({ const Value t161952 = P14_72296; ({ const Value t161953[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t161954[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_72297, undefined, t161954, uint32_t(1)); })}; invoke(t161952, NM(245), SITE(108403), t161953, uint32_t(2)); }); });
(void)({ const Value t161955 = P14_72296; ({ const Value t161956[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t161957 = K_72293; ({ const Value t161958[] = {({ const Value t161959 = K_72293; ({ const Value t161960[] = {({ const Value t161961 = L3_72299; ({ const Value t161962[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t161961, NM(267), SITE(108404), t161962, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L3_72299, NM(203), SITE(108405)))))}; invoke(t161959, NM(234), SITE(108406), t161960, uint32_t(3)); }); })}; invoke(t161957, NM(233), SITE(108407), t161958, uint32_t(1)); }); })}; invoke(t161955, NM(82), SITE(108408), t161956, uint32_t(5)); }); });
(void)({ const Value t161963 = P14_72296; ({ const Value t161964[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t161965[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72297, undefined, t161965, uint32_t(1)); })}; invoke(t161963, NM(82), SITE(108409), t161964, uint32_t(5)); }); });
(void)({ const Value t161966 = K_72293; ({ const Value t161967[] = {add(get(i_72294, NM(77), SITE(108410)), Value(4.4)), add(get(i_72294, NM(108), SITE(108411)), Value(0.4)), ({ Obj* t161968 = object(2); copyInto(t161968, ({ const Value t161969 = K_72293; ({ const Value t161970[] = {get(i_72294, NM(106), SITE(108412))}; invoke(t161969, NM(353), SITE(108413), t161970, uint32_t(1)); }); })); t161968->put(NM(114), Value((-1.0))); Value{t161968}; })}; invoke(t161966, NM(125), SITE(108414), t161967, uint32_t(3)); }); });
(void)({ const Value t161971 = K_72293; ({ const Value t161972[] = {add(get(i_72294, NM(77), SITE(108415)), Value(0.6)), Value((num(get(i_72294, NM(108), SITE(108416))) - 1.8)), ({ Obj* t161973 = object(3); copyInto(t161973, ({ const Value t161974 = K_72293; ({ const Value t161975[] = {add(get(i_72294, NM(106), SITE(108417)), Value(3.0))}; invoke(t161974, NM(353), SITE(108418), t161975, uint32_t(1)); }); })); t161973->put(NM(114), Value(1.0)); t161973->put(NM(57), TX(623)); Value{t161973}; })}; invoke(t161971, NM(125), SITE(108419), t161972, uint32_t(3)); }); });
(void)({ const Value t161976 = P14_72296; ({ const Value t161977[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t161978[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_72297, undefined, t161978, uint32_t(1)); })}; invoke(t161976, NM(82), SITE(108420), t161977, uint32_t(5)); }); });
(void)({ const Value t161979 = P14_72296; ({ const Value t161980[] = {TX(8243), Value(5.0), Value(5.25), Value(1.02), ({ const Value t161981 = K_72293; ({ const Value t161982[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t161981, NM(233), SITE(108421), t161982, uint32_t(1)); }); })}; invoke(t161979, NM(37), SITE(108422), t161980, uint32_t(5)); }); });
(void)({ const Value t161983[] = {K_72293, P14_72296, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2233, NM(71), SITE(108423)), Value(1.3)}; call(G.tube4_2240, undefined, t161983, uint32_t(5)); });
(void)({ const Value t161984[] = {K_72293, i_72294, Value((num(get(i_72294, NM(108), SITE(108424))) - 5.0)), listed({listed({Value((-13.0)), TX(2058), ({ Value t161985 = G.COATS4_2481; element(t161985, Jmod(num(get(i_72294, NM(106), SITE(108425))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2056), ({ Value t161986 = G.COATS4_2481; element(t161986, Jmod(double(i32(num(get(i_72294, NM(106), SITE(108426)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2479, undefined, t161984, uint32_t(4)); });
(void)({ const Value t161987[] = {K_72293, P14_72296, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161987, uint32_t(4)); });
return undefined;
}
// funpark 82536
Value w11825(const Call& c) { Globals& G = *now_; (void)c;     Value K_72366 = c[0]; Value i_72367 = c[1]; Value T4_72368 = c[2]; 
const Value t162210 = T4_72368; needObject(t162210); Value r_72369 = get(t162210, NM(126), SITE(108569)); const Value t162211 = K_72366; needObject(t162211); Value c2_72370 = get(t162211, NM(128), SITE(108570)); Value css12_72371 = get(t162211, NM(233), SITE(108571)); Value L3_72372 = get(t162211, NM(171), SITE(108572)); Value time_72373 = get(t162211, NM(123), SITE(108573)); Value P14_72374 = ({ const Value t162212[] = {K_72366, i_72367, T4_72368}; call(G.begin_2476, undefined, t162212, uint32_t(3)); }); Value l_72376 = Value(array()); Value q2_72377 = ({ const Value t162213 = T4_72368; ({ const Value t162214[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t162213, NM(240), SITE(108574), t162214, uint32_t(1)); }); }); Value lat__72378 = Value(array());
{ double x_72386 = (-62.0);
for (; (x_72386 <= 22.0); (void)(x_72386 = (x_72386 + 2.0))) {
(void)({ const Value t162216 = l_72376; ({ const Value t162217[] = {listed({Value(x_72386), Value(f11826(x_72386))})}; invoke(t162216, NM(2), SITE(108575), t162217, uint32_t(1)); }); });
} }
{ double x_72387 = (-62.0);
for (; (x_72387 <= 22.0); (void)(x_72387 = (x_72387 + 6.0))) {
(void)({ const Value t162219 = lat__72378; ({ const Value t162220[] = {listed({listed({Value(x_72387), Value(0.0)}), listed({Value(x_72387), Value(f11826(x_72387))})}), listed({listed({Value(x_72387), Value(0.0)}), listed({Value((x_72387 + 6.0)), Value(Jmin(f11826((x_72387 + 6.0)), 8.0))})})}; invoke(t162219, NM(2), SITE(108576), t162220, uint32_t(2)); }); });
} }
(void)({ const Value t162221 = P14_72374; ({ const Value t162222[] = {lat__72378, ({ const Value t162223[] = {({ const Value t162224 = K_72366; ({ const Value t162225[] = {({ const Value t162226 = L3_72372; ({ const Value t162227[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t162226, NM(267), SITE(108577), t162227, uint32_t(1)); }); }), get(L3_72372, NM(78), SITE(108578)), Value(0.1)}; invoke(t162224, NM(234), SITE(108579), t162225, uint32_t(3)); }); }), Value(0.8)}; call(css12_72371, undefined, t162223, uint32_t(2)); }), Value(0.8)}; invoke(t162221, NM(246), SITE(108580), t162222, uint32_t(3)); }); });
(void)({ const Value t162228 = P14_72374; ({ const Value t162229[] = {listed({l_72376}), ({ const Value t162230 = T4_72368; ({ const Value t162231[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t162230, NM(240), SITE(108581), t162231, uint32_t(1)); }); }), Value(1.6)}; invoke(t162228, NM(246), SITE(108582), t162229, uint32_t(3)); }); });
double u_72379 = Jmod(num(({ double t162233 = (num(time_72373) * 0.16); add(Value(t162233), ({ const Value t162232[] = {Value(1.0)}; call(r_72369, undefined, t162232, uint32_t(1)); })); })), 1.0); double X_72380 = ((-62.0) + (84.0 * u_72379));
{ double e_72388 = 0.0;
for (; (e_72388 < 5.0); (e_72388 = (e_72388 + 1.0))) {
{
double x_72389 = (X_72380 - (e_72388 * 2.4));
if ((x_72389 > (-62.0))) {
(void)({ const Value t162235 = P14_72374; ({ const Value t162236[] = {Value((x_72389 - 1.0)), Value((f11826(x_72389) + 0.3)), Value(2.0), Value(1.3), ({ const Value t162237 = T4_72368; ({ const Value t162238[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t162237, NM(240), SITE(108583), t162238, uint32_t(1)); }); })}; invoke(t162235, NM(82), SITE(108584), t162236, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t162239 = P14_72374; ({ const Value t162240[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_72377, Value(1.3)}; invoke(t162239, NM(246), SITE(108585), t162240, uint32_t(3)); }); });
double R3_72381 = 24.0; Value rim4_72382 = Value(array());
{ double e_72390 = 0.0;
for (; (e_72390 <= 32.0); (e_72390 = (e_72390 + 1.0))) {
(void)({ const Value t162242 = rim4_72382; ({ const Value t162243[] = {listed({Value((50.0 + (R3_72381 * std::cos(({ double t162244 = (e_72390 / 32.0); (t162244 * G.TAU42_2464); }))))), Value((27.0 + (R3_72381 * std::sin(({ double t162245 = (e_72390 / 32.0); (t162245 * G.TAU42_2464); })))))})}; invoke(t162242, NM(2), SITE(108586), t162243, uint32_t(1)); }); });
} }
(void)({ const Value t162246 = P14_72374; ({ const Value t162247[] = {({ Arr* t162248 = array(2); t162248->push(rim4_72382); spread(t162248, ({ const Value t162249 = global(NM(154), SITE(108587)); ({ const Value t162250[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w11827, "", 2, {time_72373, Value(R3_72381)}, 2))}; invoke(t162249, NM(100), SITE(108588), t162250, uint32_t(2)); }); })); Value{t162248}; }), ({ const Value t162251[] = {({ const Value t162252 = K_72366; ({ const Value t162253[] = {({ const Value t162254 = L3_72372; ({ const Value t162255[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t162254, NM(267), SITE(108589), t162255, uint32_t(1)); }); }), get(K_72366, NM(48), SITE(108590)), Value(0.2)}; invoke(t162252, NM(234), SITE(108591), t162253, uint32_t(3)); }); }), Value(0.9)}; call(css12_72371, undefined, t162251, uint32_t(2)); }), Value(0.9)}; invoke(t162246, NM(246), SITE(108592), t162247, uint32_t(3)); }); });
{ double e_72394 = 0.0;
for (; (e_72394 < 16.0); (e_72394 = (e_72394 + 1.0))) {
{
double a2_72395 = ({ double t162258 = ({ double t162257 = (e_72394 / 16.0); (t162257 * G.TAU42_2464); }); (t162258 + (num(time_72373) * 0.06)); }); double x_72396 = (50.0 + (R3_72381 * std::cos(a2_72395))); double y_72397 = (27.0 + (R3_72381 * std::sin(a2_72395)));
(void)({ const Value t162259 = P14_72374; ({ const Value t162260[] = {Value((x_72396 - 1.2)), Value((y_72397 - 2.6)), Value(2.4), Value(2.0), ({ const Value t162261 = T4_72368; ({ const Value t162262[] = {({ Value t162263 = G.SHADE_2472; element(t162263, Jmod(e_72394, 6.0)); })}; invoke(t162261, NM(240), SITE(108593), t162262, uint32_t(1)); }); }), Value(false)}; invoke(t162259, NM(82), SITE(108594), t162260, uint32_t(6)); }); });
if (less(get(L3_72372, NM(203), SITE(108595)), Value(0.02), 1)) {
{
(void)({ const Value t162268 = ({ const Value t162264[] = {({ Value t162267 = G.NEON3_2233; element(t162267, ({ Value t162266 = G.TUBES_2471; element(t162266, Jmod(({ double t162265 = e_72394; (t162265 + double(i32((num(time_72373) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L3_72372, NM(203), SITE(108596)))))}; call(css12_72371, undefined, t162264, uint32_t(2)); }); set(c2_72370, NM(25), t162268, SITE(108597)); t162268; });
(void)({ const Value t162269 = c2_72370; ({ const Value t162270[] = {Value((num(({ const Value t162271 = P14_72374; ({ const Value t162272[] = {Value(x_72396)}; invoke(t162271, NM(83), SITE(108598), t162272, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t162273 = P14_72374; ({ const Value t162274[] = {Value(y_72397)}; invoke(t162273, NM(241), SITE(108599), t162274, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t162269, NM(44), SITE(108600), t162270, uint32_t(4)); }); });
}
}
}
} }
for (Walk t162275(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t162275.next();) { const Value t162276 = listOf(t162275.now()); Value x_72398 = element(t162276, 0.0); Value w_72399 = element(t162276, 1.0); Value h5_72400 = element(t162276, 2.0);
{
(void)({ const Value t162277 = P14_72374; ({ const Value t162278[] = {x_72398, Value(0.0), w_72399, h5_72400, ({ const Value t162279 = T4_72368; ({ const Value t162280[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t162279, NM(240), SITE(108601), t162280, uint32_t(1)); }); })}; invoke(t162277, NM(82), SITE(108602), t162278, uint32_t(5)); }); });
(void)({ const Value t162281 = P14_72374; ({ const Value t162282[] = {listed({listed({Value((num(x_72398) - 1.0)), h5_72400}), listed({add(x_72398, Value((num(w_72399) / 2.0))), add(h5_72400, Value(12.0))}), listed({add(add(x_72398, w_72399), Value(1.0)), h5_72400})}), ({ const Value t162283 = T4_72368; ({ const Value t162284[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t162283, NM(240), SITE(108603), t162284, uint32_t(1)); }); })}; invoke(t162281, NM(245), SITE(108604), t162282, uint32_t(2)); }); });
(void)({ const Value t162285 = P14_72374; ({ const Value t162286[] = {add(x_72398, Value((num(w_72399) * 0.35))), Value((num(h5_72400) * 0.6)), Value((num(w_72399) * 0.3)), Value(3.0), ({ const Value t162287[] = {K_72366, ({ const Value t162288[] = {x_72398, Value(3.0)}; call(G.hash_224, undefined, t162288, uint32_t(2)); })}; call(G.pane3_2237, undefined, t162287, uint32_t(2)); }), Value(false)}; invoke(t162285, NM(82), SITE(108605), t162286, uint32_t(6)); }); });
}
}
(void)({ const Value t162289 = P14_72374; ({ const Value t162290[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t162291 = T4_72368; ({ const Value t162292[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t162291, NM(240), SITE(108606), t162292, uint32_t(1)); }); })}; invoke(t162289, NM(82), SITE(108607), t162290, uint32_t(5)); }); });
{ double e_72401 = 0.0;
for (; (e_72401 < 7.0); (e_72401 = (e_72401 + 1.0))) {
(void)({ const Value t162294 = P14_72374; ({ const Value t162295[] = {Value(((-8.0) + (e_72401 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t162296 = T4_72368; ({ const Value t162297[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t162296, NM(240), SITE(108608), t162297, uint32_t(1)); }); }), Value(false)}; invoke(t162294, NM(82), SITE(108609), t162295, uint32_t(6)); }); });
} }
if (less(get(L3_72372, NM(203), SITE(108610)), Value(0.05), 1)) {
{
(void)({ const Value t162298[] = {K_72366, P14_72374, listed({l_72376}), get(G.NEON3_2233, NM(805), SITE(108611)), Value(1.2)}; call(G.tube4_2240, undefined, t162298, uint32_t(5)); });
(void)({ const Value t162299[] = {K_72366, P14_72374, listed({rim4_72382}), get(G.NEON3_2233, NM(1535), SITE(108612)), Value(1.2)}; call(G.tube4_2240, undefined, t162299, uint32_t(5)); });
(void)({ const Value t162300[] = {K_72366, ({ const Value t162301 = P14_72374; ({ const Value t162302[] = {Value(6.0)}; invoke(t162301, NM(83), SITE(108613), t162302, uint32_t(1)); }); }), ({ const Value t162303 = P14_72374; ({ const Value t162304[] = {Value(16.0)}; invoke(t162303, NM(241), SITE(108614), t162304, uint32_t(1)); }); }), Value((90.0 * num(get(P14_72374, NM(235), SITE(108615))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L3_72372, NM(203), SITE(108616)))))}; call(G.glow2_2239, undefined, t162300, uint32_t(6)); });
}
}
double h4_72383 = Jmod(num(get(get(K_72366, NM(121), SITE(108617)), NM(122), SITE(108618))), 24.0); double show4_72384 = ({ Value t162307 = ({ const Value t162305[] = {Value(h4_72383), Value(21.0), Value(21.05)}; call(G.ease_223, undefined, t162305, uint32_t(3)); }); (num(t162307) * (1.0 - num(({ const Value t162306[] = {Value(h4_72383), Value(21.45), Value(21.5)}; call(G.ease_223, undefined, t162306, uint32_t(3)); })))); });
if (((show4_72384 > 0.01) && less(get(get(K_72366, NM(120), SITE(108619)), NM(103), SITE(108620)), Value(0.3), 0))) {
{ double e_72402 = 0.0;
for (; (e_72402 < 4.0); (e_72402 = (e_72402 + 1.0))) {
{
const Value t162309 = listOf(f59(time_72373, Value(0.45), Value(e_72402), Value(17.0))); Value t_72403 = element(t162309, 0.0); Value r4_72404 = element(t162309, 1.0); double n3_72405 = double(i32((num(({ const Value t162310[] = {Value(4.0)}; call(r4_72404, undefined, t162310, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_72406 = ((num(({ const Value t162311[] = {Value(1.0)}; call(r4_72404, undefined, t162311, uint32_t(1)); })) - 0.5) * 90.0); double b_72407 = (62.0 + (34.0 * num(({ const Value t162312[] = {Value(2.0)}; call(r4_72404, undefined, t162312, uint32_t(1)); })))); Value col_72408 = ({ Value t162315 = G.NEON3_2233; element(t162315, ({ Value t162314 = G.TUBES_2471; element(t162314, double(i32((num(({ const Value t162313[] = {Value(3.0)}; call(r4_72404, undefined, t162313, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_72409 = (22.0 * num(({ const Value t162316[] = {t_72403, Value(0.05), Value(0.7)}; call(G.ease_223, undefined, t162316, uint32_t(3)); })));
{ double v_72410 = 0.0;
for (; (v_72410 < 22.0); (v_72410 = (v_72410 + 1.0))) {
{
double g_72411 = (v_72410 * 2.4); double R22_72412 = (R1_72409 * (0.35 + (0.65 * std::sqrt(num(({ const Value t162318[] = {Value(n3_72405), Value(v_72410), Value(e_72402)}; call(G.hash_224, undefined, t162318, uint32_t(3)); })))))); Value x_72413 = ({ const Value t162319 = P14_72374; ({ const Value t162320[] = {Value((a2_72406 + (std::cos(g_72411) * R22_72412)))}; invoke(t162319, NM(83), SITE(108621), t162320, uint32_t(1)); }); }); Value y_72414 = ({ const Value t162321 = P14_72374; ({ const Value t162322[] = {Value(((b_72407 + (std::sin(g_72411) * R22_72412)) - ((12.0 * num(t_72403)) * num(t_72403))))}; invoke(t162321, NM(241), SITE(108622), t162322, uint32_t(1)); }); });
(void)({ const Value t162324 = ({ const Value t162323[] = {col_72408, Value(((show4_72384 * (1.0 - num(t_72403))) * 0.95))}; call(css12_72371, undefined, t162323, uint32_t(2)); }); set(c2_72370, NM(25), t162324, SITE(108623)); t162324; });
(void)({ const Value t162325 = c2_72370; ({ const Value t162326[] = {x_72413, y_72414, Value(1.5), Value(1.5)}; invoke(t162325, NM(44), SITE(108624), t162326, uint32_t(4)); }); });
}
} }
if (less(t_72403, Value(0.12), 0)) {
(void)({ const Value t162327[] = {K_72366, ({ const Value t162328 = P14_72374; ({ const Value t162329[] = {Value(a2_72406)}; invoke(t162328, NM(83), SITE(108625), t162329, uint32_t(1)); }); }), ({ const Value t162330 = P14_72374; ({ const Value t162331[] = {Value(b_72407)}; invoke(t162330, NM(241), SITE(108626), t162331, uint32_t(1)); }); }), Value((40.0 * num(get(P14_72374, NM(235), SITE(108627))))), col_72408, Value((0.6 * show4_72384))}; call(G.glow2_2239, undefined, t162327, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// panthersign 83168
Value w11887(const Call& c) { Globals& G = *now_; (void)c;     Value K_72846 = c[0]; Value q2_72847 = c[1]; Value T4_72848 = c[2]; 
Value P14_72849 = ({ const Value t163575[] = {K_72846, T4_72848}; call(G.small6_2477, undefined, t163575, uint32_t(2)); });
(void)({ const Value t163576 = P14_72849; ({ const Value t163577[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t163578 = T4_72848; ({ const Value t163579[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t163578, NM(161), SITE(109443), t163579, uint32_t(1)); }); }), Value(1.7)}; invoke(t163576, NM(246), SITE(109444), t163577, uint32_t(3)); }); });
(void)({ const Value t163580 = P14_72849; ({ const Value t163581[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t163582 = T4_72848; ({ const Value t163583[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t163582, NM(161), SITE(109445), t163583, uint32_t(1)); }); })}; invoke(t163580, NM(245), SITE(109446), t163581, uint32_t(2)); }); });
(void)({ const Value t163584 = P14_72849; ({ const Value t163585[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t163586 = K_72846; ({ const Value t163587[] = {G.BLACK14_2467, Value(0.9)}; invoke(t163586, NM(233), SITE(109447), t163587, uint32_t(2)); }); }), Value(false)}; invoke(t163584, NM(481), SITE(109448), t163585, uint32_t(3)); }); });
(void)({ const Value t163588 = P14_72849; ({ const Value t163589[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t163590 = T4_72848; ({ const Value t163591[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t163590, NM(161), SITE(109449), t163591, uint32_t(1)); }); })}; invoke(t163588, NM(82), SITE(109450), t163589, uint32_t(5)); }); });
(void)({ const Value t163592 = P14_72849; ({ const Value t163593[] = {TX(8306), Value(0.0), Value(1.14), Value(0.24), ({ const Value t163594 = K_72846; ({ const Value t163595[] = {G.BLACK14_2467}; invoke(t163594, NM(233), SITE(109451), t163595, uint32_t(1)); }); })}; invoke(t163592, NM(37), SITE(109452), t163593, uint32_t(5)); }); });
return undefined;
}
// gantries 84428
Value w11960(const Call& c) { Globals& G = *now_; (void)c;     Value K_73249 = c[0]; Value i_73250 = c[1]; Value T4_73251 = c[2]; 
Value P14_73252 = ({ const Value t164588[] = {K_73249, i_73250, T4_73251}; call(G.float_2478, undefined, t164588, uint32_t(3)); }); const Value t164589 = T4_73251; needObject(t164589); Value r_73253 = get(t164589, NM(126), SITE(110058)); Value mat5_73254 = get(t164589, NM(240), SITE(110059)); Value m3_73255 = get(t164589, NM(235), SITE(110060)); Value steel_73256 = ({ const Value t164590[] = {({ Value t164591 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t164591, Jmod(num(get(i_73250, NM(106), SITE(110061))), 3.0)); })}; call(mat5_73254, undefined, t164590, uint32_t(1)); });
(void)({ const Value t164592 = P14_73252; ({ const Value t164593[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t164594[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_73254, undefined, t164594, uint32_t(1)); })}; invoke(t164592, NM(82), SITE(110062), t164593, uint32_t(5)); }); });
{ double e_73258 = 0.0;
for (; (e_73258 < 46.0); (e_73258 = (e_73258 + 1.0))) {
{
double h4_73259 = (1.0 + double(i32((num(({ const Value t164596[] = {Value(e_73258)}; call(r_73253, undefined, t164596, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_73260 = 0.0;
for (; (y_73260 < h4_73259); (y_73260 = (y_73260 + 1.0))) {
(void)({ const Value t164598 = P14_73252; ({ const Value t164599[] = {Value(((-186.0) + (e_73258 * 8.0))), Value((3.5 + (y_73260 * 2.7))), Value(7.4), Value(2.6), ({ const Value t164600[] = {({ Value t164603 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t164603, Jmod(num(({ double t164602 = ({ double t164601 = (e_73258 * 3.0); (t164601 + y_73260); }); add(Value(t164602), get(i_73250, NM(106), SITE(110063))); })), 5.0)); })}; call(mat5_73254, undefined, t164600, uint32_t(1)); }), Value(less(m3_73255, Value(1.2), 1))}; invoke(t164598, NM(82), SITE(110064), t164599, uint32_t(6)); }); });
} }
}
} }
Value S37_73257 = ({ const Value t164604[] = {K_73249, ({ const Value t164605 = K_73249; ({ const Value t164606[] = {Value((num(get(i_73250, NM(77), SITE(110065))) - 20.0)), Value((num(get(i_73250, NM(108), SITE(110066))) - 30.0))}; invoke(t164605, NM(296), SITE(110067), t164606, uint32_t(2)); }); }), ({ const Value t164607 = K_73249; ({ const Value t164608[] = {Value(0.0), Value((num(get(i_73250, NM(108), SITE(110068))) - 30.0))}; invoke(t164607, NM(297), SITE(110069), t164608, uint32_t(2)); }); }), Value(({ Value t164610 = get(K_73249, NM(181), SITE(110070)); (num(t164610) / num(({ double t164609 = (num(get(i_73250, NM(108), SITE(110071))) - 30.0); add(Value(t164609), get(K_73249, NM(285), SITE(110072))); }))); })), get(P14_73252, NM(239), SITE(110073))}; call(G.pen5_2238, undefined, t164604, uint32_t(5)); });
(void)({ const Value t164611 = S37_73257; ({ const Value t164612[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t164613[] = {({ const Value t164615 = ({ Value t164614 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t164614, double(i32(Jmod(num(get(i_73250, NM(106), SITE(110074))), 3.0)) ^ i32(1.0))); }); truthy(t164615) ? t164615 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_73254, undefined, t164613, uint32_t(1)); })}; invoke(t164611, NM(481), SITE(110075), t164612, uint32_t(2)); }); });
(void)({ const Value t164616 = S37_73257; ({ const Value t164617[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t164618[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_73254, undefined, t164618, uint32_t(1)); })}; invoke(t164616, NM(82), SITE(110076), t164617, uint32_t(5)); }); });
(void)({ const Value t164619[] = {K_73249, S37_73257, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_73250, NM(106), SITE(110077)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2549, undefined, t164619, uint32_t(12)); });
(void)({ const Value t164620 = S37_73257; ({ const Value t164621[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t164622[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_73254, undefined, t164622, uint32_t(1)); })}; invoke(t164620, NM(82), SITE(110078), t164621, uint32_t(5)); }); });
{ double e_73261 = 0.0;
for (; (e_73261 < 14.0); (e_73261 = (e_73261 + 1.0))) {
{
double h4_73262 = (2.0 + double(i32((num(({ const Value t164624[] = {Value((60.0 + e_73261))}; call(r_73253, undefined, t164624, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_73263 = 0.0;
for (; (y_73263 < h4_73262); (y_73263 = (y_73263 + 1.0))) {
(void)({ const Value t164626 = S37_73257; ({ const Value t164627[] = {Value(((-80.0) + (e_73261 * 13.0))), Value((12.0 + (y_73263 * 2.7))), Value(12.4), Value(2.6), ({ const Value t164628[] = {({ Value t164631 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t164631, Jmod(num(({ double t164630 = ({ double t164629 = (e_73261 * 2.0); (t164629 + (y_73263 * 3.0)); }); add(Value(t164630), get(i_73250, NM(106), SITE(110079))); })), 5.0)); })}; call(mat5_73254, undefined, t164628, uint32_t(1)); }), Value(less(m3_73255, Value(1.2), 1))}; invoke(t164626, NM(82), SITE(110080), t164627, uint32_t(6)); }); });
} }
}
} }
for (Walk t164632(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t164632.next();) { Value a2_73264 = t164632.now();
{
bool up6_73265 = less(({ const Value t164633[] = {add(a2_73264, Value(200.0))}; call(r_73253, undefined, t164633, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t164634 = P14_73252; ({ const Value t164635[] = {listed({listed({listed({Value((num(a2_73264) - 8.0)), Value(3.0)}), listed({Value((num(a2_73264) - 8.0)), Value(40.0)})}), listed({listed({add(a2_73264, Value(14.0)), Value(3.0)}), listed({add(a2_73264, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_73264) - 8.0)), Value(22.0)}), listed({add(a2_73264, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_73264) - 8.0)), Value(40.0)}), listed({add(a2_73264, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_73264, Value(14.0)), Value(40.0)}), listed({add(a2_73264, Value(14.0)), Value(62.0)})})}), steel_73256, Value(Jmax(1.4, (1.7 * num(m3_73255))))}; invoke(t164634, NM(246), SITE(110081), t164635, uint32_t(3)); }); });
(void)({ const Value t164636 = P14_73252; ({ const Value t164637[] = {(up6_73265 ? listed({listed({listed({Value((num(a2_73264) - 22.0)), Value(40.0)}), listed({add(a2_73264, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_73264, Value(14.0)), Value(40.0)}), listed({add(a2_73264, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_73264, Value(14.0)), Value(62.0)}), listed({add(a2_73264, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_73264) - 22.0)), Value(40.0)}), listed({add(a2_73264, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_73264, Value(14.0)), Value(62.0)}), listed({add(a2_73264, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_73264, Value(14.0)), Value(62.0)}), listed({Value((num(a2_73264) - 20.0)), Value(40.0)})})})), steel_73256, Value(Jmax(1.3, (1.5 * num(m3_73255))))}; invoke(t164636, NM(246), SITE(110082), t164637, uint32_t(3)); }); });
if (less(get(get(K_73249, NM(171), SITE(110083)), NM(203), SITE(110084)), Value(0.01), 1)) {
(void)({ const Value t164638[] = {K_73249, P14_73252, listed({listed({add(a2_73264, Value(14.0)), Value(62.0)}), listed({add(a2_73264, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_2289, undefined, t164638, uint32_t(4)); });
}
}
}
(void)({ const Value t164639[] = {K_73249, P14_73252, ({ const Value t164640 = global(NM(154), SITE(110085)); ({ const Value t164641[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11961, "", 2, {}, 2))}; invoke(t164640, NM(100), SITE(110086), t164641, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t164639, uint32_t(6)); });
return undefined;
}
// function 85404
Value w12057(const Call& c) { (void)c;     Value x_73944 = c[0]; 
return f12055(listed({listed({x_73944, Value(0.4)}), listed({x_73944, Value(13.0)})}));
}
// function 85807
Value w12099(const Call& c) { (void)c;   const Value a2_74232 = c.fn->held_()[0]; const double d_74234 = num(c.fn->held_()[1]); const double b_74233 = num(c.fn->held_()[2]);  Value u_74238 = c[0]; 
return listed({listed({Value((num(a2_74232) - (num(u_74238) * d_74234))), Value(((b_74233 + 0.11) + ((num(u_74238) - 0.3) * 0.15)))}), listed({Value((num(a2_74232) - (num(add(u_74238, Value(0.05))) * d_74234))), Value(((b_74233 + 0.12) + ((num(u_74238) - 0.3) * 0.15)))})});
}
// function 86695
Value w12174(const Call& c) { Globals& G = *now_; (void)c;     Value e_74452 = c[0]; 
return ({ const Value t168232 = ({ const Value t168231[] = {e_74452}; call(G.day15_2615, undefined, t168231, uint32_t(1)); }); !truthy(t168232) ? t168232 : Value(less(get(get(e_74452, NM(120), SITE(112049)), NM(104), SITE(112050)), Value(14.0), 1)); });
}
// function 87451
Value w12226(const Call& c) { (void)c;     Value i_74581 = c[0]; 
return Value(equal(get(i_74581, NM(56), SITE(112220)), TX(52)));
}
// iceworks 91863
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value K_75899 = c[0]; Value i_75900 = c[1]; Value T4_75901 = c[2]; 
Value P14_75902 = ({ const Value t171188[] = {K_75899, i_75900, T4_75901}; call(G.begin2_2897, undefined, t171188, uint32_t(3)); }); Value mat5_75903 = ({ const Value t171189[] = {K_75899, T4_75901}; call(G.matOf_2914, undefined, t171189, uint32_t(2)); }); const Value t171190 = K_75899; needObject(t171190); Value L3_75904 = get(t171190, NM(171), SITE(113773)); Value c2_75905 = get(t171190, NM(128), SITE(113774)); Value time_75906 = get(t171190, NM(123), SITE(113775));
{ double e_75907 = 0.0;
for (; (e_75907 < 4.0); (e_75907 = (e_75907 + 1.0))) {
{
double x_75908 = ((-26.0) + (e_75907 * 9.0)); double R3_75909 = 3.8;
(void)({ const Value t171192 = P14_75902; ({ const Value t171193[] = {Value(x_75908), Value(5.2), Value(R3_75909), ({ const Value t171194[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_75903, undefined, t171194, uint32_t(1)); }), Value(true)}; invoke(t171192, NM(231), SITE(113776), t171193, uint32_t(5)); }); });
(void)({ const Value t171195 = P14_75902; ({ const Value t171196[] = {listed({listed({listed({Value((x_75908 - 3.0)), Value(0.0)}), listed({Value((x_75908 - 2.0)), Value(2.4)})}), listed({listed({Value((x_75908 + 3.0)), Value(0.0)}), listed({Value((x_75908 + 2.0)), Value(2.4)})}), listed({listed({Value((x_75908 - R3_75909)), Value(5.2)}), listed({Value((x_75908 + R3_75909)), Value(5.2)})})}), null, Value(1.0)}; invoke(t171195, NM(246), SITE(113777), t171196, uint32_t(3)); }); });
}
} }
(void)({ const Value t171197 = P14_75902; ({ const Value t171198[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t171199[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_75903, undefined, t171199, uint32_t(1)); })}; invoke(t171197, NM(82), SITE(113778), t171198, uint32_t(5)); }); });
(void)({ const Value t171200 = P14_75902; ({ const Value t171201[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t171202 = K_75899; ({ const Value t171203[] = {({ const Value t171204 = K_75899; ({ const Value t171205[] = {({ const Value t171206 = mat5_75903; ({ const Value t171207[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t171206, NM(1628), SITE(113779), t171207, uint32_t(1)); }); }), G.WARM18_2680, Value((0.8 * num(get(L3_75904, NM(203), SITE(113780)))))}; invoke(t171204, NM(234), SITE(113781), t171205, uint32_t(3)); }); })}; invoke(t171202, NM(233), SITE(113782), t171203, uint32_t(1)); }); })}; invoke(t171200, NM(82), SITE(113783), t171201, uint32_t(5)); }); });
(void)({ const Value t171208 = P14_75902; ({ const Value t171209[] = {f3353(P14_75902, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t171208, NM(246), SITE(113784), t171209, uint32_t(3)); }); });
(void)({ const Value t171210 = P14_75902; ({ const Value t171211[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t171212[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_75903, undefined, t171212, uint32_t(1)); }), Value(1.8)}; invoke(t171210, NM(246), SITE(113785), t171211, uint32_t(3)); }); });
(void)({ const Value t171213 = P14_75902; ({ const Value t171214[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t171215[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_75903, undefined, t171215, uint32_t(1)); })}; invoke(t171213, NM(481), SITE(113786), t171214, uint32_t(2)); }); });
{ double e_75910 = 0.0;
for (; (e_75910 < 6.0); (e_75910 = (e_75910 + 1.0))) {
{
double u_75911 = Jmod(({ double t171217 = (num(time_75906) * 0.12); (t171217 + (e_75910 / 6.0)); }), 1.0);
(void)({ const Value t171218 = P14_75902; ({ const Value t171219[] = {({ const Value t171220[] = {Value((-40.0)), Value(12.0), Value(u_75911)}; call(G.mix3_221, undefined, t171220, uint32_t(3)); }), ({ const Value t171221[] = {Value(3.4), Value(8.8), Value(u_75911)}; call(G.mix3_221, undefined, t171221, uint32_t(3)); }), Value(0.5), ({ const Value t171222[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_75903, undefined, t171222, uint32_t(1)); }), Value(false)}; invoke(t171218, NM(231), SITE(113787), t171219, uint32_t(5)); }); });
}
} }
(void)({ const Value t171223[] = {K_75899, P14_75902, Value(32.0), Value(25.6)}; call(G.blinker_2915, undefined, t171223, uint32_t(4)); });
if (less(get(L3_75904, NM(203), SITE(113788)), Value(0.02), 1)) {
for (Walk t171224(listed({Value((-10.0)), Value(20.0)})); t171224.next();) { Value x_75912 = t171224.now();
(void)({ const Value t171225[] = {K_75899, ({ const Value t171226 = P14_75902; ({ const Value t171227[] = {x_75912}; invoke(t171226, NM(83), SITE(113789), t171227, uint32_t(1)); }); }), ({ const Value t171228 = P14_75902; ({ const Value t171229[] = {Value(6.0)}; invoke(t171228, NM(241), SITE(113790), t171229, uint32_t(1)); }); }), Value((18.0 * num(get(P14_75902, NM(235), SITE(113791))))), G.COOL2_2681, Value((0.3 * num(get(L3_75904, NM(203), SITE(113792)))))}; call(G.glow2_2239, undefined, t171225, uint32_t(6)); });
}
}
(void)({ const double t171230 = 1.0; set(c2_75905, NM(45), Value(t171230), SITE(113793)); t171230; });
return undefined;
}
// nightly 94924
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value K_77307 = c[0]; Value x_77308 = c[1]; Value y_77309 = c[2]; Value w_77310 = c[3]; Value h4_77311 = c[4]; Value cw_77312 = c[5]; Value ch2_77313 = c[6]; Value seed2_77314 = c[7]; Value t174488 = c[8]; if (t174488.undef()) t174488 = Value(1.0); Value al_77315 = t174488; 
double n3_77316 = (num(({ const Value t174489[] = {K_77307}; call(G.eve3_2962, undefined, t174489, uint32_t(1)); })) * num(al_77315));
if ((((n3_77316 < 0.03) || less(w_77310, Value(1.0), 0)) || less(h4_77311, Value(1.0), 0))) {
return undefined;
}
double u_77317 = ((double(i32((num(({ const Value t174490[] = {seed2_77314, Value(71.0)}; call(G.hash_224, undefined, t174490, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_77318 = ((double(i32((num(({ const Value t174491[] = {seed2_77314, Value(72.0)}; call(G.hash_224, undefined, t174491, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_77321 = (num(cw_77312) * 2.2); double px3_77322 = ((want_77321 > 10.0) ? 14.0 : ((want_77321 > 5.0) ? 7.0 : 4.0)); Value t_77323 = ({ const Value t174492[] = {K_77307, Value(px3_77322), Value(f12786(({ double t174494 = (0.45 * num(({ const Value t174493[] = {K_77307}; call(G.eve3_2962, undefined, t174493, uint32_t(1)); }))); Jmax(t174494, num(f12785(u_77317, 0.75, K_77307))); }))), Value(f12786((num(f12785(v_77318, 0.35, K_77307)) * 0.95))), Value(((u_77317 < 0.5) ? f12786((num(f12785(v_77318, 0.55, K_77307)) * 0.8)) : 0.0))}; call(G.nightTex_3030, undefined, t174492, uint32_t(5)); });
if (!truthy(t_77323)) {
return undefined;
}
const Value t174495 = K_77307; needObject(t174495); Value c2_77324 = get(t174495, NM(128), SITE(115601)); double sx_77325 = (num(cw_77312) / px3_77322); double sy_77326 = (num(ch2_77313) / px3_77322); double ox_77327 = (num(({ const Value t174496[] = {Value((num(seed2_77314) * 5.0)), Value(16.0)}; call(G.mod2_3016, undefined, t174496, uint32_t(2)); })) * px3_77322); double oy_77328 = (num(({ const Value t174497[] = {Value((num(seed2_77314) * 11.0)), Value(32.0)}; call(G.mod2_3016, undefined, t174497, uint32_t(2)); })) * px3_77322);
(void)({ const Value t174498 = c2_77324; invoke(t174498, NM(31), SITE(115602), nullptr, uint32_t(0)); });
(void)({ const Value t174499 = c2_77324; const Value t174501 = get(t174499, NM(45), SITE(115603)); const double t174502 = (num(t174501) * n3_77316); set(t174499, NM(45), Value(t174502), SITE(115604)); t174502; });
(void)({ const Value t174503 = c2_77324; ({ const Value t174504[] = {x_77308, y_77309}; invoke(t174503, NM(180), SITE(115605), t174504, uint32_t(2)); }); });
(void)({ const Value t174505 = c2_77324; ({ const Value t174506[] = {Value(sx_77325), Value(sy_77326)}; invoke(t174505, NM(155), SITE(115606), t174506, uint32_t(2)); }); });
(void)({ const Value t174507 = c2_77324; ({ const Value t174508[] = {Value((-ox_77327)), Value((-oy_77328))}; invoke(t174507, NM(180), SITE(115607), t174508, uint32_t(2)); }); });
(void)({ const Value t174509 = t_77323; set(c2_77324, NM(25), t174509, SITE(115608)); t174509; });
(void)({ const Value t174510 = c2_77324; ({ const Value t174511[] = {Value(ox_77327), Value(oy_77328), Value((num(w_77310) / sx_77325)), Value((num(h4_77311) / sy_77326))}; invoke(t174510, NM(44), SITE(115609), t174511, uint32_t(4)); }); });
(void)({ const Value t174512 = c2_77324; invoke(t174512, NM(38), SITE(115610), nullptr, uint32_t(0)); });
return undefined;
}
// steamfield 97732
Value w12910(const Call& c) { Globals& G = *now_; (void)c;     Value K_78131 = c[0]; Value i_78132 = c[1]; Value T4_78133 = c[2]; 
Value P14_78134 = ({ const Value t176596[] = {K_78131, T4_78133}; call(G.at6_3069, undefined, t176596, uint32_t(2)); }); Value f3_78135 = ({ const Value t176597[] = {K_78131}; call(G.near6_2235, undefined, t176597, uint32_t(1)); }); Value s2_78136 = get(i_78132, NM(106), SITE(116668));
(void)({ const Value t176598 = P14_78134; ({ const Value t176599[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t176600[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_78135, undefined, t176600, uint32_t(1)); })}; invoke(t176598, NM(245), SITE(116669), t176599, uint32_t(2)); }); });
{ double e_78137 = 0.0;
for (; (e_78137 < 8.0); (e_78137 = (e_78137 + 1.0))) {
{
double a2_78138 = ((-18.0) + (e_78137 * 5.0));
(void)({ const Value t176602 = P14_78134; ({ const Value t176603[] = {Value(a2_78138), Value(0.5), Value(4.2), Value(0.5), ({ const Value t176604[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_78135, undefined, t176604, uint32_t(1)); })}; invoke(t176602, NM(82), SITE(116670), t176603, uint32_t(5)); }); });
(void)({ const Value t176605 = P14_78134; ({ const Value t176606[] = {Value((a2_78138 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t176607 = K_78131; ({ const Value t176608[] = {({ const Value t176609 = K_78131; ({ const Value t176610[] = {get(get(K_78131, NM(171), SITE(116671)), NM(274), SITE(116672)), ({ const Value t176611 = get(K_78131, NM(171), SITE(116673)); ({ const Value t176612[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t176611, NM(267), SITE(116674), t176612, uint32_t(1)); }); }), Value(0.5)}; invoke(t176609, NM(234), SITE(116675), t176610, uint32_t(3)); }); })}; invoke(t176607, NM(233), SITE(116676), t176608, uint32_t(1)); }); }), Value(false)}; invoke(t176605, NM(82), SITE(116677), t176606, uint32_t(6)); }); });
}
} }
{ double e_78139 = 0.0;
for (; (e_78139 < 6.0); (e_78139 = (e_78139 + 1.0))) {
(void)({ const Value t176614[] = {K_78131, P14_78134, Value(((-17.0) + (e_78139 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_78136, Value((e_78139 * 3.0)))}; call(G.steam_3011, undefined, t176614, uint32_t(8)); });
} }
(void)({ const Value t176615 = P14_78134; ({ const Value t176616[] = {({ Arr* t176617 = array(3); t176617->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t176617->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t176617, ({ const Value t176618 = global(NM(154), SITE(116678)); ({ const Value t176619[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w12911, "", 2, {}, 2))}; invoke(t176618, NM(100), SITE(116679), t176619, uint32_t(2)); }); })); Value{t176617}; }), ({ const Value t176620[] = {element(G.WOOD4_3058, 0.0)}; call(f3_78135, undefined, t176620, uint32_t(1)); }), Value(1.3)}; invoke(t176615, NM(246), SITE(116680), t176616, uint32_t(3)); }); });
for (Walk t176621(listed({Value((-23.0)), Value(23.0)})); t176621.next();) { Value a2_78142 = t176621.now();
(void)({ const Value t176622[] = {K_78131, P14_78134, a2_78142, Value(2.2)}; call(G.lantern_3063, undefined, t176622, uint32_t(4)); });
}
(void)({ const Value t176623[] = {K_78131, P14_78134, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(8599), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(529), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate3_2968, undefined, t176623, uint32_t(9)); });
(void)({ const Value t176624 = P14_78134; ({ const Value t176625[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t176626[] = {element(G.WOOD4_3058, 1.0)}; call(f3_78135, undefined, t176626, uint32_t(1)); }), Value(1.6)}; invoke(t176624, NM(246), SITE(116681), t176625, uint32_t(3)); }); });
if (less(({ const Value t176627[] = {K_78131}; call(G.eve3_2962, undefined, t176627, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176628[] = {K_78131, P14_78134, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_2967, undefined, t176628, uint32_t(8)); });
}
(void)({ const Value t176629[] = {K_78131, get(i_78132, NM(77), SITE(116682)), Value((num(get(i_78132, NM(108), SITE(116683))) - 1.0)), Value(5.0), s2_78136, Value(34.0), made(SHAPE(165), {TX(8600), TX(8600)})}; call(G.crowd_3071, undefined, t176629, uint32_t(7)); });
return undefined;
}
// busstop 98289
Value w12964(const Call& c) { Globals& G = *now_; (void)c;     Value K_78456 = c[0]; Value q2_78457 = c[1]; Value T4_78458 = c[2]; 
Value P14_78459 = ({ const Value t177384[] = {K_78456, T4_78458}; call(G.at7_3108, undefined, t177384, uint32_t(2)); }); Value f3_78460 = ({ const Value t177385[] = {K_78456}; call(G.near6_2235, undefined, t177385, uint32_t(1)); }); bool hut8_78461 = (less(({ const Value t177386 = T4_78458; ({ const Value t177387[] = {Value(1.0)}; invoke(t177386, NM(126), SITE(117072), t177387, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_78457, NM(108), SITE(117073)), Value(52.0), 0));
(void)({ const Value t177388 = P14_78459; ({ const Value t177389[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t177390[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_78460, undefined, t177390, uint32_t(1)); })}; invoke(t177388, NM(245), SITE(117074), t177389, uint32_t(2)); }); });
(void)({ const Value t177391 = P14_78459; ({ const Value t177392[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t177393[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_78460, undefined, t177393, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_78459, NM(235), SITE(117075))))))}; invoke(t177391, NM(246), SITE(117076), t177392, uint32_t(3)); }); });
(void)({ const Value t177394 = P14_78459; ({ const Value t177395[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t177396[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_78460, undefined, t177396, uint32_t(1)); })}; invoke(t177394, NM(231), SITE(117077), t177395, uint32_t(4)); }); });
(void)({ const Value t177397 = P14_78459; ({ const Value t177398[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t177399[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_78460, undefined, t177399, uint32_t(1)); }), Value(false)}; invoke(t177397, NM(231), SITE(117078), t177398, uint32_t(5)); }); });
(void)({ const Value t177400 = P14_78459; ({ const Value t177401[] = {TX(8612), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t177402[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_78460, undefined, t177402, uint32_t(1)); })}; invoke(t177400, NM(37), SITE(117079), t177401, uint32_t(5)); }); });
(void)({ const Value t177403 = P14_78459; ({ const Value t177404[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t177405[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_78460, undefined, t177405, uint32_t(1)); })}; invoke(t177403, NM(82), SITE(117080), t177404, uint32_t(5)); }); });
if (hut8_78461) {
{
(void)({ const Value t177406 = P14_78459; ({ const Value t177407[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t177408[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_78460, undefined, t177408, uint32_t(1)); })}; invoke(t177406, NM(82), SITE(117081), t177407, uint32_t(5)); }); });
(void)({ const Value t177409 = P14_78459; ({ const Value t177410[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t177411[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_78460, undefined, t177411, uint32_t(1)); }), Value(false)}; invoke(t177409, NM(82), SITE(117082), t177410, uint32_t(6)); }); });
(void)({ const Value t177412 = P14_78459; ({ const Value t177413[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t177414[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_78460, undefined, t177414, uint32_t(1)); })}; invoke(t177412, NM(82), SITE(117083), t177413, uint32_t(5)); }); });
(void)({ const Value t177415 = P14_78459; ({ const Value t177416[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t177417[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_78460, undefined, t177417, uint32_t(1)); })}; invoke(t177415, NM(245), SITE(117084), t177416, uint32_t(2)); }); });
}
} else {
(void)({ const Value t177418 = P14_78459; ({ const Value t177419[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t177420[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_78460, undefined, t177420, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P14_78459, NM(235), SITE(117085))))))}; invoke(t177418, NM(246), SITE(117086), t177419, uint32_t(3)); }); });
}
Value t_78462 = ({ const Value t177421[] = {K_78456}; call(G.hourOf_2951, undefined, t177421, uint32_t(1)); });
if (((less(t_78462, Value(5.5), 1) && less(t_78462, Value(22.0), 0)) && less(({ const Value t177422 = T4_78458; ({ const Value t177423[] = {Value(2.0)}; invoke(t177422, NM(126), SITE(117087), t177423, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t177424 = K_78456; ({ const Value t177425[] = {add(get(q2_78457, NM(77), SITE(117088)), Value(0.4)), Value((num(get(q2_78457, NM(108), SITE(117089))) - 0.1)), ({ Obj* t177426 = object(3); copyInto(t177426, ({ const Value t177427 = K_78456; ({ const Value t177428[] = {get(q2_78457, NM(110), SITE(117090))}; invoke(t177427, NM(353), SITE(117091), t177428, uint32_t(1)); }); })); t177426->put(NM(113), TX(866)); t177426->put(NM(114), Value((-1.0))); Value{t177426}; })}; invoke(t177424, NM(125), SITE(117092), t177425, uint32_t(3)); }); });
}
return undefined;
}
// function 99038
Value w13046(const Call& c) { (void)c;   const Value K_79016 = c.fn->held_()[0]; const Value q2_79017 = c.fn->held_()[1];  Value X_79019 = c[0]; Value d_79020 = c[1]; Value u_79021 = c[2]; 
(void)({ const Value t179106 = K_79016; ({ const Value t179107[] = {TX(8687), X_79019, get(q2_79017, NM(108), SITE(118082)), made(SHAPE(1604), {d_79020, Value((num(u_79021) * 5.0)), TX(634)})}; invoke(t179106, NM(944), SITE(118083), t179107, uint32_t(4)); }); });
{ double j_79022 = 0.0;
for (; (j_79022 < 4.0); (j_79022 = (j_79022 + 1.0))) {
(void)({ const Value t179109 = K_79016; ({ const Value t179110[] = {TX(8687), Value((num(X_79019) - (num(d_79020) * (1.5 + (j_79022 * 0.7))))), get(q2_79017, NM(108), SITE(118084)), made(SHAPE(1683), {d_79020, Value(({ double t179111 = (num(u_79021) * 11.0); (t179111 + j_79022); })), TX(382), Value(0.36)})}; invoke(t179109, NM(944), SITE(118085), t179110, uint32_t(4)); }); });
} }
return undefined;
}
// alp 99673
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value X_79355 = c[0]; Value z_79356 = c[1]; Value base10_79357 = c[2]; Value k_79358 = c[3]; Value sd_79359 = c[4]; 
Value n3_79360 = ({ const Value t179784[] = {sd_79359, k_79358, X_79355, Value(((num(z_79356) * 0.42) + 230.0)), Value(((num(z_79356) * 0.15) + 70.0)), Value(((num(z_79356) * 0.05) + 22.0))}; call(G.N34_3156, undefined, t179784, uint32_t(6)); }); double off3_79361 = Jmax(0.0, (num(z_79356) - 38.0)); Value open11_79362 = ({ const Value t179785[] = {z_79356, Value(function(w13117, "", 1, {sd_79359, X_79355}, 2))}; call(G.softly2_3171, undefined, t179785, uint32_t(2)); }); Value r_79363 = ({ const Value t179786[] = {sd_79359, add(k_79358, Value(100.0)), X_79355, Value(((num(z_79356) * 0.24) + 420.0))}; call(G.ribs2_3158, undefined, t179786, uint32_t(4)); });
if (less(z_79356, Value(60.0), 0)) {
return Value((num(base10_79357) - ((off3_79361 * 0.3) * num(open11_79362))));
}
Value hill2_79364 = add(base10_79357, Value(((Jmin(off3_79361, 1000.0) * 0.5) * ({ double t179787 = (0.45 + (0.8 * num(r_79363))); (t179787 + (0.3 * num(n3_79360))); })))); double out10_79365 = (less(z_79356, Value(1500.0), 0) ? (num(base10_79357) - (Jmin((off3_79361 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_79360))))) : ({ double t179790 = ({ double t179789 = ({ double t179788 = (num(base10_79357) - 260.0); (t179788 + (640.0 * num(r_79363))); }); (t179789 + (less(z_79356, Value(5000.0), 1) ? (260.0 * num(r_79363)) : 0.0)); }); (t179790 + (less(z_79356, Value(12000.0), 1) ? (500.0 * num(r_79363)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t179791[] = {hill2_79364, Value(out10_79365), open11_79362}; call(G.mix3_221, undefined, t179791, uint32_t(3)); }))));
}
// function 100325
Value w13138(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_79389 = c[0]; Value d_79390 = c[1]; 
double k_79391 = Jround(num(d_79390));
if (!(k_79391 == G.bloomed_3183)) {
{
(void)(G.bloomed_3183 = k_79391);
double u_79392 = ({ Value t179814 = ({ const Value t179812[] = {Value(k_79391), Value(78.0), Value(112.0)}; call(G.ease_223, undefined, t179812, uint32_t(3)); }); (num(t179814) * (1.0 - num(({ const Value t179813[] = {Value(k_79391), Value(284.0), Value(322.0)}; call(G.ease_223, undefined, t179813, uint32_t(3)); })))); });
for (Walk t179815(G.bloom3_3181); t179815.next();) { const Value t179816 = listOf(t179815.now()); Value r_79393 = element(t179816, 0.0); Value b_79394 = element(t179816, 1.0);
(void)({ const double t179817 = (num(b_79394) * u_79392); set(r_79393, NM(1287), Value(t179817), SITE(118417)); t179817; });
}
}
}
return ({ const Value t179818[] = {leaf4_79389, d_79390}; call(G.leaves2_3182, undefined, t179818, uint32_t(2)); });
}
// arc2 101506
Value f13238(double r_79857, Value g_79858, double j_79859, double high4_79860, Value o_79795, Value R3_79854) { 
double t_79861 = ((M_PI * j_79859) / 6.0);
return listed({add(o_79795, Value(((num(R3_79854) * r_79857) * std::cos(t_79861)))), Value(((num(g_79858) - 2.0) + (((high4_79860 + 2.0) * r_79857) * std::sin(t_79861))))});
}
// up 104002
Value w13411(const Call& c) { (void)c;     Value X_81009 = c[0]; 
return (less(X_81009, Value(150.0), 0) ? TX(8738) : TX(2405));
}
// function 106809
Value w13758(const Call& c) { (void)c;     Value a2_82738 = c[0]; Value b_82739 = c[1]; 
return Value(({ const double t186031 = ({ Value t186029 = get(b_82739, NM(200), SITE(122263)); (num(t186029) - num(get(a2_82738, NM(200), SITE(122264)))); }); truthy(t186031) ? t186031 : ({ Value t186030 = get(b_82739, NM(767), SITE(122265)); (num(t186030) - num(get(a2_82738, NM(767), SITE(122266)))); }); }));
}
// taper2 107211
Value w13802(const Call& c) { Globals& G = *now_; (void)c;     Value r_82967 = c[0]; 
Value g_82968 = ({ const Value t186314[] = {get(r_82967, NM(221), SITE(122527)), ({ Value t186315 = get(r_82967, NM(224), SITE(122528)); add(t186315, Value((0.3 * num(get(r_82967, NM(182), SITE(122529)))))); })}; call(G.span5_3403, undefined, t186314, uint32_t(2)); });
return ({ const Value t186318 = g_82968; !truthy(t186318) ? t186318 : Value(({ double t186317 = ({ Value t186316 = element(g_82968, 1.0); (num(t186316) - num(element(g_82968, 0.0))); }); (t186317 < (0.96 * num(get(r_82967, NM(4), SITE(122530))))); })); });
}
// meet 108352
Value w13851(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_6633;
}
// beams2 108371
Value w13859(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83082 = c[0]; Value t186534 = c[1]; if (t186534.undef()) t186534 = Value(0.0); Value phase2_83083 = t186534; Value t186535 = c[2]; if (t186535.undef()) t186535 = Value(0.0); Value foul_83084 = t186535; 
return made(SHAPE(1984), {Value(((less(phase2_83083, Value(3.0), 0) && less(pos_83082, Value(({ double t186536 = G.FIRST3_3445; (t186536 - G.EARLY_3447); })), 3)) && less(pos_83082, Value(({ double t186537 = G.FIRST3_3445; (t186537 + G.WIDE9_3446); })), 0))), Value(((less(phase2_83083, Value(3.0), 0) && less(pos_83082, Value((-G.EARLY_3447)), 3)) && less(pos_83082, Value(G.WIDE9_3446), 0))), Value((less(foul_83084, Value(0.0), 1) || (equal(phase2_83083, Value(0.0)) && less(pos_83082, Value(G.WIDE9_3446), 3))))});
}
// at14 110716
Value f13994(Value p_83675, Value o_83676, Value h4_83677, Value oy_83627) { Globals& G = *now_; 
(void)(o_83676 = ({ const Value t188182[] = {p_83675, o_83676}; call(G.bow2_3190, undefined, t188182, uint32_t(2)); }));
return listed({({ Value t188184 = get(p_83675, NM(7), SITE(124028)); add(t188184, Value(({ Value t188183 = get(p_83675, NM(128), SITE(124029)); (num(t188183) * num(o_83676)); }))); }), Value((num(h4_83677) - num(oy_83627))), ({ Value t188186 = get(p_83675, NM(108), SITE(124030)); add(t188186, Value(({ Value t188185 = get(p_83675, NM(115), SITE(124031)); (num(t188185) * num(o_83676)); }))); })});
}
Value w13994(const Call& c) { (void)c; const Value oy_83627 = c.fn->held_()[0]; return Value(f13994(c[0], c[1], c[2], oy_83627)); }
// o 110952
double f14042(Value q2_83866, Value e_83864) { 
return (num(e_83864) * num(add((less(e_83864, Value(0.0), 0) ? get(q2_83866, NM(1662), SITE(124216)) : get(q2_83866, NM(1663), SITE(124217))), Value(0.5))));
}
// W8 111290
Value f14113(Value X_84221, double k_84222, Value side7_84120) { 
return listed({Value(Jmod(num(X_84221), 4000.0)), Value((num(side7_84120) * (3.0 + (3.4 * k_84222))))});
}
// wooded 111343
Value w14126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84305 = c[0]; Value S03_84306 = c[1]; Value S110_84307 = c[2]; Value tun_84308 = c[3]; Value all6_84309 = c[4]; Value RGN_84310 = c[5]; Value rl2_84311 = c[6]; 
Value w_84312 = get(self, NM(4), SITE(124868)); Value st4_84313 = get(self, NM(121), SITE(124869)); Value sd_84314 = get(w_84312, NM(106), SITE(124870)); Value g_84315 = ({ const Value t189135 = st4_84313; ({ const Value t189136[] = {Value(9.0), add(S03_84306, Value(50.0))}; invoke(t189135, NM(3186), SITE(124871), t189136, uint32_t(2)); }); });
if (!truthy(g_84315)) {
return undefined;
}
bool cedar_84316 = equal(get(get(w_84312, NM(78), SITE(124872)), NM(49), SITE(124873)), TX(653)); bool green4_84317 = (equal(get(get(w_84312, NM(78), SITE(124874)), NM(49), SITE(124875)), TX(42)) || equal(get(get(w_84312, NM(78), SITE(124876)), NM(49), SITE(124877)), TX(35))); Value thick_84318 = (cedar_84316 ? Value(0.85) : (green4_84317 ? Value((0.3 + (0.5 * num(({ const Value t189137[] = {({ const Value t189138[] = {add(S03_84306, Value(50.0))}; call(RGN_84310, undefined, t189138, uint32_t(1)); })}; call(G.clamp4_220, undefined, t189137, uint32_t(1)); }))))) : ({ const Value t189139[] = {Value((0.05 + (num(({ const Value t189140[] = {add(S03_84306, Value(50.0))}; call(RGN_84310, undefined, t189140, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp4_220, undefined, t189139, uint32_t(3)); })));
for (Walk t189141(tun_84308); t189141.next();) { Value t_84319 = t189141.now();
{ Box* i_84320 = box(Value(std::ceil((({ double t189143 = Jmax(num(S03_84306), (num(get(t_84319, NM(77), SITE(124878))) - 12.0)); (t189143 - num(get(t_84319, NM(77), SITE(124879)))); }) / 8.0))));
for (bool t189142 = false;; t189142 = true) { if (t189142) { i_84320 = box(i_84320->v); (i_84320->v = Value((num(i_84320->v) + 1.0)));
 } if (!({ Value t189145 = ({ Value t189144 = get(t_84319, NM(77), SITE(124880)); add(t189144, Value((num(i_84320->v) * 8.0))); }); less(t189145, Value(Jmin(num(S110_84307), num(add(get(t_84319, NM(75), SITE(124881)), Value(12.0))))), 0); })) break;
{ Box* k_84321 = box(Value((-15.0)));
for (bool t189146 = false;; t189146 = true) { if (t189146) { k_84321 = box(k_84321->v); (k_84321->v = Value((num(k_84321->v) + 1.0)));
 } if (!less(k_84321->v, Value(15.0), 2)) break;
{
Value X_84323 = ({ Value t189148 = get(t_84319, NM(77), SITE(124882)); add(t189148, Value((num(({ Value t189147 = i_84320->v; add(t189147, Value((0.8 * (num(f14127(0.0, sd_84314, i_84320, k_84321, t_84319)) - 0.5)))); })) * 8.0))); }); double lat2_84324 = ((num(({ Value t189149 = k_84321->v; add(t189149, Value((0.8 * (num(f14127(1.0, sd_84314, i_84320, k_84321, t_84319)) - 0.5)))); })) * 10.5) - 3.0); double side7_84325 = ((lat2_84324 < 0.0) ? (-1.0) : 1.0);
if (((less(X_84323, S03_84306, 0) || less(X_84323, S110_84307, 3)) || less(({ const Value t189150 = get(out10_84305, NM(3187), SITE(124883)); truthy(t189150) ? t189150 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_84326 = ({ double t189151 = (num(X_84323) - num(get(t_84319, NM(77), SITE(124884)))); Jmin(t189151, (num(get(t_84319, NM(75), SITE(124885))) - num(X_84323))); });
if (((e_84326 > 170.0) || ({ Value t189153 = f14127(2.0, sd_84314, i_84320, k_84321, t_84319); less(t189153, Value((num(thick_84318) * (0.55 + (0.9 * num(({ const Value t189152[] = {sd_84314, Value(1230.0), Value(((num(X_84323) / 40.0) + (lat2_84324 / 55.0)))}; call(G.noise_225, undefined, t189152, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_84327 = ({ const Value t189154 = self; ({ const Value t189155[] = {X_84323, out10_84305}; invoke(t189154, NM(173), SITE(124886), t189155, uint32_t(2)); }); }); Value edge5_84328 = ((side7_84325 < 0.0) ? get(p_84327, NM(1662), SITE(124887)) : get(p_84327, NM(1663), SITE(124888))); double o_84329 = std::fabs(lat2_84324);
if (truthy(({ const bool t189159 = ((less(Value(o_84329), add(edge5_84328, Value(7.0)), 0) && (e_84326 < 7.0)) || ((e_84326 < 1.0) && less(Value(o_84329), add(edge5_84328, Value(12.0)), 0))); t189159 ? Value(t189159) : ({ const Value t189158 = lengthOf(rl2_84311, SITE(124889)); !truthy(t189158) ? t189158 : Value(less(({ const Value t189156 = get(self, NM(1065), SITE(124890)); ({ const Value t189157[] = {rl2_84311, X_84323, Value((30.0 - lat2_84324))}; invoke(t189156, NM(178), SITE(124891), t189157, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
double h4_84330 = ({ Value t189164 = (less(Value(o_84329), add(edge5_84328, Value(0.6)), 0) ? ({ const Value t189160 = self; ({ const Value t189161[] = {p_84327, X_84323}; invoke(t189160, NM(479), SITE(124892), t189161, uint32_t(2)); }); }) : ({ const Value t189162 = self; ({ const Value t189163[] = {p_84327, Value(side7_84325), Value(o_84329), X_84323}; invoke(t189162, NM(1164), SITE(124893), t189163, uint32_t(4)); }); })); (num(t189164) - (less(Value(o_84329), add(edge5_84328, Value(14.0)), 0) ? 0.6 : 0.0)); });
if ((less(Value(h4_84330), add(get(p_84327, NM(200), SITE(124894)), Value(2.0)), 0) || ((side7_84325 < 0.0) && !equal(({ const Value t189165 = self; ({ const Value t189166[] = {X_84323, ({ const Value t189167 = self; ({ const Value t189168[] = {p_84327, Value(lat2_84324)}; invoke(t189167, NM(3094), SITE(124895), t189168, uint32_t(2)); }); }), Value(h4_84330)}; invoke(t189165, NM(1469), SITE(124896), t189166, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_84331 = less(f14127(4.0, sd_84314, i_84320, k_84321, t_84319), Value(0.4), 0); Value q0_84332 = (cedar_84316 ? made(SHAPE(2011), {(leafy_84331 ? (less(f14127(5.0, sd_84314, i_84320, k_84321, t_84319), Value(0.7), 0) ? TX(8537) : TX(2260)) : TX(2330)), f14127(6.0, sd_84314, i_84320, k_84321, t_84319), Value(double(i32(num(k_84321->v)) & i32(1.0))), Value((leafy_84331 ? (9.0 + (5.0 * num(f14127(7.0, sd_84314, i_84320, k_84321, t_84319)))) : (14.0 + (7.0 * num(f14127(7.0, sd_84314, i_84320, k_84321, t_84319))))))}) : ({ const Value t189174 = ({ const Value t189169[] = {Value(({ double t189170 = Jround((num(X_84323) / 9.0)); (t189170 + (num(k_84321->v) * 31.0)); }))}; call(g_84315, undefined, t189169, uint32_t(1)); }); truthy(t189174) ? t189174 : ({ const bool t189173 = green4_84317; !t189173 ? Value(t189173) : ({ const Value t189171[] = {Value((({ double t189172 = Jround((num(X_84323) / 9.0)); (t189172 + (num(k_84321->v) * 31.0)); }) + 977.0))}; call(g_84315, undefined, t189171, uint32_t(1)); }); }); }));
if (!truthy(q0_84332)) {
continue;
}
Value q2_84333 = ({ const Value t189175 = st4_84313; ({ const Value t189176[] = {get(q0_84332, NM(64), SITE(124897)), Value(std::floor((num(get(q0_84332, NM(917), SITE(124898))) * 4.0))), Value(double(i32(num(get(q0_84332, NM(356), SITE(124899)))) & i32(1.0))), ({ Value t189178 = (less(get(self, NM(332), SITE(124900)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189178, ({ const Value t189177 = get(st4_84313, NM(1344), SITE(124901)); truthy(t189177) ? t189177 : TX(2); })); })}; invoke(t189175, NM(261), SITE(124902), t189176, uint32_t(4)); }); }); double T4_84334 = ({ Value t189179 = get(q0_84332, NM(428), SITE(124903)); (num(t189179) * (0.75 + (0.4 * num(f14127(3.0, sd_84314, i_84320, k_84321, t_84319))))); }); double half5_84335 = ((T4_84334 * 0.5) / num(get(q2_84333, NM(177), SITE(124904)))); Value lb_84336 = ({ const Value t189180[] = {p_84327, Value(lat2_84324)}; call(G.bow2_3190, undefined, t189180, uint32_t(2)); }); Value x_84337 = ({ Value t189181 = get(p_84327, NM(7), SITE(124905)); add(t189181, Value((num(get(p_84327, NM(128), SITE(124906))) * num(lb_84336)))); }); Value z_84338 = ({ Value t189182 = get(p_84327, NM(108), SITE(124907)); add(t189182, Value((num(get(p_84327, NM(115), SITE(124908))) * num(lb_84336)))); }); double y02_84339 = (({ double t189183 = (h4_84330 - num(get(out10_84305, NM(8), SITE(124909)))); (t189183 - ((T4_84334 * 0.06) / num(get(q2_84333, NM(177), SITE(124910))))); }) - 0.3); double y12_84340 = (y02_84339 + (T4_84334 / num(get(q2_84333, NM(177), SITE(124911))))); Value u0_84341 = add(get(q2_84333, NM(851), SITE(124912)), Value(0.001)); Value u1_84342 = add(get(q2_84333, NM(851), SITE(124913)), Value(0.124)); Value v0_84343 = add(get(q2_84333, NM(167), SITE(124914)), Value(0.124)); Value v1_84344 = add(get(q2_84333, NM(167), SITE(124915)), Value(0.001)); Value a2_84345 = listed({Value((num(x_84337) - (num(get(p_84327, NM(128), SITE(124916))) * half5_84335))), Value(y02_84339), Value((num(z_84338) - (num(get(p_84327, NM(115), SITE(124917))) * half5_84335)))}); Value b_84346 = listed({add(x_84337, Value((num(get(p_84327, NM(128), SITE(124918))) * half5_84335))), Value(y02_84339), add(z_84338, Value((num(get(p_84327, NM(115), SITE(124919))) * half5_84335)))});
(void)({ const Value t189185 = add(({ const Value t189184 = get(out10_84305, NM(3187), SITE(124920)); truthy(t189184) ? t189184 : Value(0.0); }), Value(1.0)); set(out10_84305, NM(3187), t189185, SITE(124921)); t189185; });
(void)({ const Value t189186 = all6_84309; ({ const Value t189187[] = {listed({X_84323, ({ Arr* t189188 = array(24); spread(t189188, a2_84345); t189188->push(u0_84341); t189188->push(v0_84343); spread(t189188, b_84346); t189188->push(u1_84342); t189188->push(v0_84343); t189188->push(element(b_84346, 0.0)); t189188->push(Value(y12_84340)); t189188->push(element(b_84346, 2.0)); t189188->push(u1_84342); t189188->push(v1_84344); spread(t189188, a2_84345); t189188->push(u0_84341); t189188->push(v0_84343); t189188->push(element(b_84346, 0.0)); t189188->push(Value(y12_84340)); t189188->push(element(b_84346, 2.0)); t189188->push(u1_84342); t189188->push(v1_84344); t189188->push(element(a2_84345, 0.0)); t189188->push(Value(y12_84340)); t189188->push(element(a2_84345, 2.0)); t189188->push(u0_84341); t189188->push(v1_84344); Value{t189188}; })})}; invoke(t189186, NM(2), SITE(124922), t189187, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// over 114641
Value w14371(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85590 = c[0]; 
(void)({ const Value t192228 = P14_85590; ({ const Value t192229[] = {({ const Value t192230[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3625, undefined, t192230, uint32_t(5)); }), TX(2542)}; invoke(t192228, NM(181), SITE(127639), t192229, uint32_t(2)); }); });
(void)({ Arr* t192231 = array(5); t192231->push(P14_85590); t192231->push(Value(50.0)); t192231->push(Value(152.0)); t192231->push(Value(163.0)); spread(t192231, get(G.LTS_3662, NM(3236), SITE(127640))); const Value t192231r = call(G.beam_3659, undefined, t192231->a, uint32_t(t192231->n)); keep(t192231); t192231r; });
return undefined;
}
// function 115830
Value w14464(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85809 = c.fn->held_()[0];   
(void)({ const Value t193692 = P14_85809; ({ const Value t193693[] = {({ const Value t193694[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3625, undefined, t193694, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193692, NM(181), SITE(128042), t193693, uint32_t(2)); }); });
(void)({ const Value t193695 = P14_85809; ({ const Value t193696[] = {({ const Value t193697[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3625, undefined, t193697, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193695, NM(236), SITE(128043), t193696, uint32_t(4)); }); });
return undefined;
}
// lid 116766
Value w14528(const Call& c) { (void)c;     Value P14_85960 = c[0]; 
for (Walk t194450(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t194450.next();) { const Value t194451 = listOf(t194450.now()); Value a2_85961 = element(t194451, 0.0); Value b_85962 = element(t194451, 1.0);
{
(void)({ const Value t194452 = P14_85960; ({ const Value t194453[] = {glue({TX(8994), add(a2_85961, Value(9.0)), TX(8995), Value((num(a2_85961) - 6.0)), TX(8996), add(a2_85961, Value(20.0)), TX(8997), add(b_85962, Value(3.0))}), Value(6.0), TX(2555), Value(0.85)}; invoke(t194452, NM(183), SITE(128262), t194453, uint32_t(4)); }); });
(void)({ const Value t194454 = P14_85960; ({ const Value t194455[] = {glue({TX(8994), add(a2_85961, Value(6.0)), TX(8995), Value((num(a2_85961) - 9.0)), TX(8996), add(a2_85961, Value(17.0)), TX(8997), b_85962}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194454, NM(183), SITE(128263), t194455, uint32_t(4)); }); });
}
}
return undefined;
}
// face 117010
Value w14543(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86013 = c[0]; 
(void)({ const Value t194675 = P14_86013; ({ const Value t194676[] = {({ const Value t194677[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3625, undefined, t194677, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t194675, NM(181), SITE(128338), t194676, uint32_t(3)); }); });
return undefined;
}
// head4 117579
Value w14594(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86147 = c[0]; Value y_86148 = c[1]; Value front6_86149 = c[2]; Value skin3_86150 = c[3]; Value top2_86151 = c[4]; Value brim_86152 = c[5]; 
(void)({ const Value t195383 = P14_86147; ({ const Value t195384[] = {({ const Value t195385[] = {Value((-5.0)), Value((num(y_86148) - 17.0)), Value(5.0), Value((num(y_86148) - 7.0)), Value(2.0)}; call(G.bx_3625, undefined, t195385, uint32_t(5)); }), skin3_86150}; invoke(t195383, NM(181), SITE(128560), t195384, uint32_t(2)); }); });
(void)({ const Value t195386 = P14_86147; ({ const Value t195387[] = {({ const Value t195388[] = {Value(0.0), y_86148, Value(8.2), Value(10.6)}; call(G.ov_3626, undefined, t195388, uint32_t(4)); }), (truthy(front6_86149) ? skin3_86150 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t195386, NM(181), SITE(128561), t195387, uint32_t(2)); }); });
if (truthy(front6_86149)) {
(void)({ const Value t195389 = P14_86147; ({ const Value t195390[] = {({ const Value t195391[] = {Value(0.0), y_86148, Value(8.2), Value(10.6)}; call(G.ov_3626, undefined, t195391, uint32_t(4)); }), Value((num(y_86148) - 11.0)), add(y_86148, Value(11.0)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t195389, NM(236), SITE(128562), t195390, uint32_t(4)); }); });
}
Value d_86153 = glue({TX(9043), Value((num(y_86148) - (truthy(front6_86149) ? (-2.0) : 3.0))), TX(9044), add(y_86148, Value(15.0)), TX(9045), add(y_86148, Value(15.0)), TX(9046), Value((num(y_86148) - (truthy(front6_86149) ? (-2.0) : 3.0))), TX(2521), add(y_86148, Value((truthy(front6_86149) ? 4.0 : (-4.4)))), TX(9047), Value((num(y_86148) - (truthy(front6_86149) ? (-2.0) : 3.0))), TX(2496)});
(void)({ const Value t195392 = P14_86147; ({ const Value t195393[] = {d_86153, top2_86151}; invoke(t195392, NM(181), SITE(128563), t195393, uint32_t(2)); }); });
(void)({ const Value t195394 = P14_86147; ({ const Value t195395[] = {d_86153, Value((num(y_86148) - 4.0)), add(y_86148, Value(14.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t195394, NM(236), SITE(128564), t195395, uint32_t(4)); }); });
(void)({ const Value t195396 = P14_86147; ({ const Value t195397[] = {d_86153, Value(0.4), TX(1424), Value(0.6)}; invoke(t195396, NM(183), SITE(128565), t195397, uint32_t(4)); }); });
if (truthy(brim_86152)) {
(void)({ const Value t195398 = P14_86147; ({ const Value t195399[] = {({ const Value t195400[] = {Value(0.0), add(y_86148, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3626, undefined, t195400, uint32_t(4)); }), top2_86151}; invoke(t195398, NM(181), SITE(128566), t195399, uint32_t(2)); }); });
}
return undefined;
}
// front 117763
Value w14603(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86178 = c[0]; 
Value sk_86179 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t195685 = P14_86178; ({ const Value t195686[] = {TX(9072), Value(10.4), sk_86179, Value(1.0)}; invoke(t195685, NM(183), SITE(128670), t195686, uint32_t(4)); }); });
(void)({ const Value t195687 = P14_86178; ({ const Value t195688[] = {TX(9073), Value(10.4), sk_86179, Value(1.0)}; invoke(t195687, NM(183), SITE(128671), t195688, uint32_t(4)); }); });
(void)({ const Value t195689 = P14_86178; ({ const Value t195690[] = {({ const Value t195691[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3625, undefined, t195691, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195689, NM(181), SITE(128672), t195690, uint32_t(2)); }); });
(void)({ const Value t195692 = P14_86178; ({ const Value t195693[] = {({ const Value t195694[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3625, undefined, t195694, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195692, NM(181), SITE(128673), t195693, uint32_t(2)); }); });
(void)({ const Value t195695 = P14_86178; ({ const Value t195696[] = {TX(9074), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195695, NM(183), SITE(128674), t195696, uint32_t(4)); }); });
(void)({ const Value t195697 = P14_86178; ({ const Value t195698[] = {TX(9075), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195697, NM(183), SITE(128675), t195698, uint32_t(4)); }); });
(void)({ const Value t195699[] = {P14_86178, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1446)}; call(G.trunk2_3731, undefined, t195699, uint32_t(6)); });
(void)({ const Value t195700 = P14_86178; ({ const Value t195701[] = {TX(9076), Value(0.6), TX(1424), Value(0.6)}; invoke(t195700, NM(183), SITE(128676), t195701, uint32_t(4)); }); });
(void)({ const Value t195702[] = {P14_86178, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_3725, undefined, t195702, uint32_t(4)); });
(void)({ const Value t195703 = P14_86178; ({ const Value t195704[] = {TX(9077), Value(2.2), TX(2555), Value(1.0)}; invoke(t195703, NM(1799), SITE(128677), t195704, uint32_t(4)); }); });
(void)({ const Value t195705 = P14_86178; ({ const Value t195706[] = {TX(9078), Value(3.6), TX(2555), Value(1.0)}; invoke(t195705, NM(183), SITE(128678), t195706, uint32_t(4)); }); });
(void)({ const Value t195707 = P14_86178; ({ const Value t195708[] = {TX(9064), Value(2.8), TX(2503), Value(1.0)}; invoke(t195707, NM(183), SITE(128679), t195708, uint32_t(4)); }); });
(void)({ const Value t195709[] = {P14_86178, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1446), Value(7.6), sk_86179}; call(G.arm_3730, undefined, t195709, uint32_t(7)); });
(void)({ const Value t195710 = P14_86178; ({ const Value t195711[] = {TX(9079), Value(2.4), TX(2503), Value(1.0)}; invoke(t195710, NM(1799), SITE(128680), t195711, uint32_t(4)); }); });
(void)({ const Value t195712 = P14_86178; ({ const Value t195713[] = {({ const Value t195714[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3626, undefined, t195714, uint32_t(3)); }), TX(1424)}; invoke(t195712, NM(181), SITE(128681), t195713, uint32_t(2)); }); });
(void)({ const Value t195715 = P14_86178; ({ const Value t195716[] = {({ const Value t195717[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3626, undefined, t195717, uint32_t(3)); }), TX(1596)}; invoke(t195715, NM(181), SITE(128682), t195716, uint32_t(2)); }); });
if (truthy(get(get(P14_86178, NM(112), SITE(128683)), NM(204), SITE(128684)))) {
(void)({ const Value t195718 = P14_86178; ({ const Value t195719[] = {({ const Value t195720[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3626, undefined, t195720, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t195718, NM(181), SITE(128685), t195719, uint32_t(2)); }); });
}
(void)({ const Value t195721 = P14_86178; ({ const Value t195722[] = {({ const Value t195723[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3625, undefined, t195723, uint32_t(5)); }), sk_86179}; invoke(t195721, NM(181), SITE(128686), t195722, uint32_t(2)); }); });
(void)({ const Value t195724 = P14_86178; ({ const Value t195725[] = {({ const Value t195726[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3626, undefined, t195726, uint32_t(4)); }), sk_86179}; invoke(t195724, NM(181), SITE(128687), t195725, uint32_t(2)); }); });
(void)({ const Value t195727 = P14_86178; ({ const Value t195728[] = {({ const Value t195729[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3625, undefined, t195729, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t195727, NM(181), SITE(128688), t195728, uint32_t(2)); }); });
(void)f4610(P14_86178, 157.0, 1.0);
return undefined;
}
// band3 118930
Value w14708(const Call& c) { (void)c;     Value P14_86414 = c[0]; Value d_86415 = c[1]; Value a2_86416 = c[2]; Value b_86417 = c[3]; Value col_86418 = c[4]; Value q2_86419 = c[5]; 
return ({ const Value t196981 = P14_86414; ({ const Value t196982[] = {d_86415, a2_86416, b_86417, listed({listed({Value(0.0), col_86418, Value(0.0)}), listed({Value(0.5), col_86418, q2_86419}), listed({Value(1.0), col_86418, Value(0.0)})})}; invoke(t196981, NM(236), SITE(129079), t196982, uint32_t(4)); }); });
}
// bonnet 119583
Value w14726(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86541 = c[0]; 
Value d_86542 = ({ const Value t198352[] = {TX(9478)}; call(G.s_3754, undefined, t198352, uint32_t(1)); });
(void)({ const Value t198353 = P14_86541; ({ const Value t198354[] = {d_86542}; invoke(t198353, NM(181), SITE(129548), t198354, uint32_t(1)); }); });
(void)({ const Value t198355 = P14_86541; ({ const Value t198356[] = {d_86542, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198355, NM(236), SITE(129549), t198356, uint32_t(4)); }); });
return undefined;
}
// function 121181
Value w14803(const Call& c) { (void)c;   const Value L3_87073 = c.fn->held_()[0]; const Value u_87075 = c.fn->held_()[1]; const Value Q2_87074 = c.fn->held_()[2];  const Value t201617 = listOf(c[0]); Value x_87083 = element(t201617, 0.0); Value y_87084 = element(t201617, 1.0); Value r_87085 = element(t201617, 2.0); Value i_87086 = c[1]; 
(void)({ const Value t201618 = L3_87073; ({ const Value t201619[] = {listed({Value((num(x_87083) - (num(element(element(u_87075, i_87086), 1.0)) * num(r_87085)))), add(y_87084, Value((num(element(element(u_87075, i_87086), 0.0)) * num(r_87085))))})}; invoke(t201618, NM(2), SITE(130674), t201619, uint32_t(1)); }); });
(void)({ const Value t201620 = Q2_87074; ({ const Value t201621[] = {listed({add(x_87083, Value((num(element(element(u_87075, i_87086), 1.0)) * num(r_87085)))), Value((num(y_87084) - (num(element(element(u_87075, i_87086), 0.0)) * num(r_87085))))})}; invoke(t201620, NM(972), SITE(130675), t201621, uint32_t(1)); }); });
return undefined;
}
// dash 121428
Value w14816(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87149 = c[0]; 
(void)({ const Value t202055 = P14_87149; ({ const Value t202056[] = {({ const Value t202057[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box6_3784, undefined, t202057, uint32_t(5)); }), TX(1424)}; invoke(t202055, NM(181), SITE(130834), t202056, uint32_t(2)); }); });
(void)({ const Value t202058 = P14_87149; ({ const Value t202059[] = {({ const Value t202060[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box6_3784, undefined, t202060, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t202058, NM(236), SITE(130835), t202059, uint32_t(4)); }); });
(void)({ const Value t202061 = P14_87149; ({ const Value t202062[] = {({ const Value t202063[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box6_3784, undefined, t202063, uint32_t(4)); }), TX(1424)}; invoke(t202061, NM(181), SITE(130836), t202062, uint32_t(2)); }); });
Value C5_87150 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_87151 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_87152 = ({ const Value t202064[] = {TX(10145)}; call(G.shut_3781, undefined, t202064, uint32_t(1)); });
(void)({ const Value t202065 = P14_87149; ({ const Value t202066[] = {d_87152, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t202065, NM(181), SITE(130837), t202066, uint32_t(2)); }); });
(void)({ const Value t202067 = P14_87149; ({ const Value t202068[] = {d_87152, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t202067, NM(236), SITE(130838), t202068, uint32_t(4)); }); });
for (Walk t202069(listed({Value(18.0), Value(48.0)})); t202069.next();) { Value x_87158 = t202069.now();
{
(void)({ const Value t202070 = P14_87149; ({ const Value t202071[] = {({ const Value t202072[] = {x_87158, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box6_3784, undefined, t202072, uint32_t(5)); }), TX(1424)}; invoke(t202070, NM(181), SITE(130839), t202071, uint32_t(2)); }); });
(void)({ const Value t202073 = P14_87149; ({ const Value t202074[] = {glue({TX(1643), add(x_87158, Value(1.0)), TX(10146)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t202073, NM(183), SITE(130840), t202074, uint32_t(4)); }); });
}
}
Value F6_87153 = ({ const Value t202075[] = {TX(10147)}; call(G.shut_3781, undefined, t202075, uint32_t(1)); });
(void)({ const Value t202076 = P14_87149; ({ const Value t202077[] = {F6_87153, C5_87150}; invoke(t202076, NM(181), SITE(130841), t202077, uint32_t(2)); }); });
(void)({ const Value t202078 = P14_87149; ({ const Value t202079[] = {F6_87153, Value((-46.0)), Value((-28.0)), K_87151}; invoke(t202078, NM(236), SITE(130842), t202079, uint32_t(4)); }); });
Value G16_87154 = ({ const Value t202080[] = {TX(10148)}; call(G.shut_3781, undefined, t202080, uint32_t(1)); });
(void)({ const Value t202081 = P14_87149; ({ const Value t202082[] = {G16_87154, C5_87150}; invoke(t202081, NM(181), SITE(130843), t202082, uint32_t(2)); }); });
(void)({ const Value t202083 = P14_87149; ({ const Value t202084[] = {G16_87154, Value((-46.0)), Value((-27.0)), K_87151}; invoke(t202083, NM(236), SITE(130844), t202084, uint32_t(4)); }); });
(void)({ const Value t202085 = P14_87149; ({ const Value t202086[] = {({ const Value t202087[] = {TX(10149)}; call(G.run4_3782, undefined, t202087, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t202085, NM(183), SITE(130845), t202086, uint32_t(4)); }); });
(void)({ const Value t202088 = P14_87149; ({ const Value t202089[] = {({ const Value t202090[] = {TX(10150)}; call(G.run4_3782, undefined, t202090, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t202088, NM(183), SITE(130846), t202089, uint32_t(4)); }); });
{ double x_87159 = 66.0;
for (; (x_87159 < 150.0); (void)(x_87159 = (x_87159 + 3.2))) {
(void)({ const Value t202092 = P14_87149; ({ const Value t202093[] = {glue({TX(1643), Value(x_87159), TX(10151)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t202092, NM(183), SITE(130847), t202093, uint32_t(4)); }); });
} }
(void)({ const Value t202094 = P14_87149; ({ const Value t202095[] = {({ const Value t202096[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov2_3783, undefined, t202096, uint32_t(3)); }), TX(1424)}; invoke(t202094, NM(181), SITE(130848), t202095, uint32_t(2)); }); });
(void)({ const Value t202097 = P14_87149; ({ const Value t202098[] = {({ const Value t202099[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov2_3783, undefined, t202099, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t202097, NM(183), SITE(130849), t202098, uint32_t(4)); }); });
for (Walk t202100(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t202100.next();) { Value y_87160 = t202100.now();
(void)({ const Value t202101 = P14_87149; ({ const Value t202102[] = {glue({TX(9321), y_87160, TX(10152)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t202101, NM(183), SITE(130850), t202102, uint32_t(4)); }); });
}
(void)({ const Value t202103 = P14_87149; ({ const Value t202104[] = {({ const Value t202105[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3783, undefined, t202105, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t202103, NM(236), SITE(130851), t202104, uint32_t(4)); }); });
(void)({ const Value t202106 = P14_87149; ({ const Value t202107[] = {({ const Value t202108[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3783, undefined, t202108, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t202106, NM(183), SITE(130852), t202107, uint32_t(4)); }); });
(void)({ const Value t202109 = P14_87149; ({ const Value t202110[] = {({ const Value t202111[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box6_3784, undefined, t202111, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t202109, NM(181), SITE(130853), t202110, uint32_t(2)); }); });
(void)({ const Value t202112 = P14_87149; ({ const Value t202113[] = {({ const Value t202114[] = {TX(10153)}; call(G.shut_3781, undefined, t202114, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t202112, NM(236), SITE(130854), t202113, uint32_t(4)); }); });
(void)({ const Value t202115 = P14_87149; ({ const Value t202116[] = {({ const Value t202117[] = {TX(10154)}; call(G.run4_3782, undefined, t202117, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t202115, NM(183), SITE(130855), t202116, uint32_t(4)); }); });
(void)({ const Value t202118 = P14_87149; ({ const Value t202119[] = {({ const Value t202120[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov2_3783, undefined, t202120, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t202118, NM(181), SITE(130856), t202119, uint32_t(2)); }); });
(void)({ const Value t202121 = P14_87149; ({ const Value t202122[] = {({ const Value t202123[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov2_3783, undefined, t202123, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t202121, NM(183), SITE(130857), t202122, uint32_t(4)); }); });
Value N8_87155 = ({ const Value t202124[] = {TX(10155)}; call(G.shut_3781, undefined, t202124, uint32_t(1)); });
(void)({ const Value t202125 = P14_87149; ({ const Value t202126[] = {N8_87155, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t202125, NM(181), SITE(130858), t202126, uint32_t(2)); }); });
(void)({ const Value t202127 = P14_87149; ({ const Value t202128[] = {N8_87155, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t202127, NM(183), SITE(130859), t202128, uint32_t(4)); }); });
(void)({ const Value t202129 = P14_87149; ({ const Value t202130[] = {({ const Value t202131[] = {TX(10156)}; call(G.shut_3781, undefined, t202131, uint32_t(1)); }), TX(1424)}; invoke(t202129, NM(181), SITE(130860), t202130, uint32_t(2)); }); });
for (Walk t202132(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t202132.next();) { const Value t202133 = listOf(t202132.now()); Value a2_87161 = element(t202133, 0.0); Value b_87162 = element(t202133, 1.0);
{ double y_87163 = (-26.9);
for (; (y_87163 > (-30.4)); (void)(y_87163 = (y_87163 - 1.1))) {
{ Value x_87164 = a2_87161;
for (; less(x_87164, b_87162, 0); (void)(x_87164 = add(x_87164, Value(1.3)))) {
(void)({ const Value t202136 = P14_87149; ({ const Value t202137[] = {({ const Value t202138[] = {({ Value t202139 = x_87164; add(t202139, Value((truthy(Jmod(Jround((y_87163 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_87163), Value(0.5)}; call(G.ov2_3783, undefined, t202138, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t202136, NM(183), SITE(130861), t202137, uint32_t(4)); }); });
} }
} }
}
Value L3_87156 = ({ const Value t202140[] = {TX(10157)}; call(G.shut_3781, undefined, t202140, uint32_t(1)); });
(void)({ const Value t202141 = P14_87149; ({ const Value t202142[] = {L3_87156, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t202141, NM(181), SITE(130862), t202142, uint32_t(2)); }); });
(void)({ const Value t202143 = P14_87149; ({ const Value t202144[] = {L3_87156, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t202143, NM(183), SITE(130863), t202144, uint32_t(4)); }); });
{ double i_87165 = 0.0;
for (; (i_87165 < 9.0); (i_87165 = (i_87165 + 1.0))) {
{
double a2_87166 = (M_PI * (0.12 + (0.095 * i_87165)));
(void)({ const Value t202146 = P14_87149; ({ const Value t202147[] = {({ const Value t202148[] = {({ const Value t202149[] = {Value((37.7 - (std::cos(a2_87166) * 9.0)))}; call(G.R_3775, undefined, t202149, uint32_t(1)); }), ({ const Value t202150[] = {Value(((-33.0) + (std::sin(a2_87166) * 7.6)))}; call(G.R_3775, undefined, t202150, uint32_t(1)); }), Value(0.42)}; call(G.ov2_3783, undefined, t202148, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t202146, NM(181), SITE(130864), t202147, uint32_t(2)); }); });
}
} }
(void)({ const Value t202151 = P14_87149; ({ const Value t202152[] = {({ const Value t202153[] = {TX(10158)}; call(G.shut_3781, undefined, t202153, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t202151, NM(181), SITE(130865), t202152, uint32_t(2)); }); });
(void)({ const Value t202154 = P14_87149; ({ const Value t202155[] = {({ const Value t202156[] = {TX(10158)}; call(G.shut_3781, undefined, t202156, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t202154, NM(236), SITE(130866), t202155, uint32_t(4)); }); });
for (Walk t202157(({ const Value t202159 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t202159, NM(51), SITE(130867), nullptr, uint32_t(0)); })); t202157.next();) { const Value t202158 = listOf(t202157.now()); Value i_87167 = element(t202158, 0.0); Value x_87168 = element(t202158, 1.0);
{
(void)({ const Value t202160 = P14_87149; ({ const Value t202161[] = {({ const Value t202162[] = {x_87168, Value((-41.0)), Value(2.1)}; call(G.ov2_3783, undefined, t202162, uint32_t(3)); }), TX(1424)}; invoke(t202160, NM(181), SITE(130868), t202161, uint32_t(2)); }); });
(void)({ const Value t202163 = P14_87149; ({ const Value t202164[] = {({ const Value t202165[] = {x_87168, Value((-41.0)), Value(1.9)}; call(G.ov2_3783, undefined, t202165, uint32_t(3)); }), Value(0.7), TX(2542), Value(0.95)}; invoke(t202163, NM(183), SITE(130869), t202164, uint32_t(4)); }); });
if (equal(i_87167, Value(1.0))) {
(void)({ const Value t202166 = P14_87149; ({ const Value t202167[] = {({ const Value t202168[] = {x_87168, Value((-41.0)), Value(1.1)}; call(G.ov2_3783, undefined, t202168, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t202166, NM(181), SITE(130870), t202167, uint32_t(2)); }); });
} else {
(void)({ const Value t202169 = P14_87149; ({ const Value t202170[] = {glue({TX(1643), Value((num(x_87168) - 0.9)), TX(10159)}), Value(0.4), TX(2542), Value(0.8)}; invoke(t202169, NM(183), SITE(130871), t202170, uint32_t(4)); }); });
}
}
}
Value B12_87157 = ({ const Value t202171[] = {TX(10160)}; call(G.shut_3781, undefined, t202171, uint32_t(1)); });
(void)({ const Value t202172 = P14_87149; ({ const Value t202173[] = {B12_87157, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202172, NM(181), SITE(130872), t202173, uint32_t(2)); }); });
(void)({ const Value t202174 = P14_87149; ({ const Value t202175[] = {B12_87157, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t202174, NM(183), SITE(130873), t202175, uint32_t(4)); }); });
for (Walk t202176(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t202176.next();) { const Value t202177 = listOf(t202176.now()); Value x_87169 = element(t202177, 0.0); Value y_87170 = element(t202177, 1.0); Value r_87171 = element(t202177, 2.0);
{
(void)({ const Value t202178 = P14_87149; ({ const Value t202179[] = {({ const Value t202180[] = {x_87169, y_87170, r_87171}; call(G.ov2_3783, undefined, t202180, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t202178, NM(181), SITE(130874), t202179, uint32_t(2)); }); });
(void)({ const Value t202181 = P14_87149; ({ const Value t202182[] = {({ const Value t202183[] = {x_87169, y_87170, r_87171}; call(G.ov2_3783, undefined, t202183, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t202181, NM(183), SITE(130875), t202182, uint32_t(4)); }); });
(void)({ const Value t202184 = P14_87149; ({ const Value t202185[] = {glue({TX(1643), x_87169, TX(1), Value((num(y_87170) - (num(r_87171) * 0.7))), TX(2500), Value((num(r_87171) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t202184, NM(183), SITE(130876), t202185, uint32_t(4)); }); });
}
}
(void)({ const Value t202186 = P14_87149; ({ const Value t202187[] = {({ const Value t202188[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box6_3784, undefined, t202188, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t202186, NM(181), SITE(130877), t202187, uint32_t(2)); }); });
(void)({ const Value t202189 = P14_87149; ({ const Value t202190[] = {({ const Value t202191[] = {TX(10161)}; call(G.shut_3781, undefined, t202191, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t202189, NM(236), SITE(130878), t202190, uint32_t(4)); }); });
(void)({ const Value t202192 = P14_87149; ({ const Value t202193[] = {({ const Value t202194[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box6_3784, undefined, t202194, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t202192, NM(181), SITE(130879), t202193, uint32_t(2)); }); });
(void)({ const Value t202195 = P14_87149; ({ const Value t202196[] = {({ const Value t202197[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box6_3784, undefined, t202197, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t202195, NM(181), SITE(130880), t202196, uint32_t(2)); }); });
(void)({ const Value t202198 = P14_87149; ({ const Value t202199[] = {({ const Value t202200[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box6_3784, undefined, t202200, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_3802}; invoke(t202198, NM(1798), SITE(130881), t202199, uint32_t(4)); }); });
(void)({ const Value t202201 = P14_87149; ({ const Value t202202[] = {({ const Value t202203[] = {TX(10162)}; call(G.shut_3781, undefined, t202203, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_3802}; invoke(t202201, NM(1798), SITE(130882), t202202, uint32_t(4)); }); });
return undefined;
}
// function 124849
Value w14946(const Call& c) { (void)c;     const Value t208623 = listOf(c[0]); Value q2_87836 = element(t208623, 0.0); Value a2_87837 = element(t208623, 1.0); 
return listed({q2_87836, (less(a2_87837, Value(0.0), 0) ? TX(1575) : TX(1424)), Value(std::fabs(num(a2_87837)))});
}
// X 126195
double f15013(double x_88212, Value s2_88209) { 
return (33.0 + (num(s2_88209) * x_88212));
}
// rear 128846
Value w15108(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88919 = c[0]; 
(void)({ const Value t215478 = P14_88919; ({ const Value t215479[] = {({ const Value t215480[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3784, undefined, t215480, uint32_t(4)); }), TX(1424)}; invoke(t215478, NM(181), SITE(135810), t215479, uint32_t(2)); }); });
(void)({ const Value t215481 = P14_88919; ({ const Value t215482[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t215481, NM(539), SITE(135811), t215482, uint32_t(3)); }); });
(void)({ const Value t215483 = P14_88919; ({ const Value t215484[] = {({ const Value t215485[] = {G.E55r_3923}; call(G.half2_3779, undefined, t215485, uint32_t(1)); })}; invoke(t215483, NM(181), SITE(135812), t215484, uint32_t(1)); }); });
(void)({ const Value t215486 = P14_88919; ({ const Value t215487[] = {({ const Value t215488[] = {G.E55r_3923}; call(G.half2_3779, undefined, t215488, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t215486, NM(236), SITE(135813), t215487, uint32_t(4)); }); });
(void)({ const Value t215489[] = {P14_88919, get(get(P14_88919, NM(112), SITE(135814)), NM(1054), SITE(135815)), Value(function(w15109, "", 0, {P14_88919}, 2))}; call(G.dress6_3789, undefined, t215489, uint32_t(3)); });
(void)({ const Value t215490 = P14_88919; ({ const Value t215491[] = {({ const Value t215492[] = {TX(12798)}; call(G.half2_3779, undefined, t215492, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215490, NM(181), SITE(135816), t215491, uint32_t(2)); }); });
(void)({ const Value t215493 = P14_88919; ({ const Value t215494[] = {({ const Value t215495[] = {TX(12798)}; call(G.half2_3779, undefined, t215495, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.8), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t215493, NM(236), SITE(135817), t215494, uint32_t(4)); }); });
(void)({ const Value t215496 = P14_88919; ({ const Value t215497[] = {({ const Value t215498[] = {TX(12799)}; call(G.arch2_3780, undefined, t215498, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t215496, NM(183), SITE(135818), t215497, uint32_t(4)); }); });
Value L3_88920 = ({ const Value t215499[] = {TX(12800)}; call(G.shut_3781, undefined, t215499, uint32_t(1)); });
(void)({ const Value t215500 = P14_88919; ({ const Value t215501[] = {L3_88920, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t215500, NM(96), SITE(135819), t215501, uint32_t(2)); }); });
(void)({ const Value t215502 = P14_88919; ({ const Value t215503[] = {TX(46), ({ const Value t215504[] = {TX(12801)}; call(G.shut_3781, undefined, t215504, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t215502, NM(257), SITE(135820), t215503, uint32_t(3)); }); });
(void)({ const Value t215505 = P14_88919; ({ const Value t215506[] = {TX(160), ({ const Value t215507[] = {TX(12802)}; call(G.shut_3781, undefined, t215507, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t215505, NM(257), SITE(135821), t215506, uint32_t(3)); }); });
(void)({ const Value t215508 = P14_88919; ({ const Value t215509[] = {TX(2517), ({ const Value t215510[] = {TX(12803)}; call(G.shut_3781, undefined, t215510, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t215508, NM(257), SITE(135822), t215509, uint32_t(3)); }); });
(void)({ const Value t215511 = P14_88919; ({ const Value t215512[] = {TX(1857), ({ const Value t215513[] = {TX(12804)}; call(G.shut_3781, undefined, t215513, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t215511, NM(257), SITE(135823), t215512, uint32_t(3)); }); });
(void)({ const Value t215514 = P14_88919; ({ const Value t215515[] = {TX(12805), Value(0.4), TX(1424), Value(0.7)}; invoke(t215514, NM(1799), SITE(135824), t215515, uint32_t(4)); }); });
for (Walk t215516(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t215516.next();) { Value y_88923 = t215516.now();
(void)({ const Value t215517 = P14_88919; ({ const Value t215518[] = {glue({TX(12806), y_88923, TX(12807)}), Value(0.22), TX(1424), Value(0.4)}; invoke(t215517, NM(1799), SITE(135825), t215518, uint32_t(4)); }); });
}
(void)({ const Value t215519 = P14_88919; ({ const Value t215520[] = {L3_88920, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t215519, NM(1800), SITE(135826), t215520, uint32_t(4)); }); });
(void)({ const Value t215521 = P14_88919; ({ const Value t215522[] = {({ const Value t215523[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box6_3784, undefined, t215523, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t215521, NM(96), SITE(135827), t215522, uint32_t(3)); }); });
(void)({ const Value t215524 = P14_88919; ({ const Value t215525[] = {({ const Value t215526[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box6_3784, undefined, t215526, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t215524, NM(181), SITE(135828), t215525, uint32_t(3)); }); });
(void)({ const Value t215527 = P14_88919; ({ const Value t215528[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t215527, NM(570), SITE(135829), t215528, uint32_t(4)); }); });
(void)({ const Value t215529 = P14_88919; ({ const Value t215530[] = {({ const Value t215531[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3784, undefined, t215531, uint32_t(5)); }), TX(1424)}; invoke(t215529, NM(96), SITE(135830), t215530, uint32_t(2)); }); });
(void)({ const Value t215532 = P14_88919; ({ const Value t215533[] = {({ const Value t215534[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3784, undefined, t215534, uint32_t(5)); }), Value(0.3), TX(2525), Value(0.5)}; invoke(t215532, NM(1799), SITE(135831), t215533, uint32_t(4)); }); });
(void)({ const Value t215535[] = {P14_88919, get(get(P14_88919, NM(112), SITE(135832)), NM(1054), SITE(135833)), Value(function(w15110, "", 0, {P14_88919}, 2))}; call(G.dress6_3789, undefined, t215535, uint32_t(3)); });
(void)({ const Value t215536 = P14_88919; ({ const Value t215537[] = {({ const Value t215538[] = {TX(12808)}; call(G.arch2_3780, undefined, t215538, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.85)}; invoke(t215536, NM(183), SITE(135834), t215537, uint32_t(4)); }); });
(void)({ const Value t215539 = P14_88919; ({ const Value t215540[] = {({ const Value t215541[] = {TX(12809)}; call(G.arch2_3780, undefined, t215541, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t215539, NM(183), SITE(135835), t215540, uint32_t(4)); }); });
(void)({ const Value t215542 = P14_88919; ({ const Value t215543[] = {({ const Value t215544[] = {TX(12810)}; call(G.half2_3779, undefined, t215544, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.86), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t215542, NM(236), SITE(135836), t215543, uint32_t(4)); }); });
(void)({ const Value t215545 = P14_88919; ({ const Value t215546[] = {({ const Value t215547[] = {TX(12811)}; call(G.half2_3779, undefined, t215547, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t215545, NM(181), SITE(135837), t215546, uint32_t(3)); }); });
(void)({ const Value t215548 = P14_88919; ({ const Value t215549[] = {({ const Value t215550[] = {TX(12812)}; call(G.arch2_3780, undefined, t215550, uint32_t(1)); }), Value(0.4), TX(1355), Value(0.3)}; invoke(t215548, NM(183), SITE(135838), t215549, uint32_t(4)); }); });
(void)({ const Value t215551 = P14_88919; ({ const Value t215552[] = {({ const Value t215553[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3784, undefined, t215553, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t215551, NM(181), SITE(135839), t215552, uint32_t(2)); }); });
(void)({ const Value t215554 = P14_88919; ({ const Value t215555[] = {({ const Value t215556[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3784, undefined, t215556, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(2525), Value(0.3)})})}; invoke(t215554, NM(236), SITE(135840), t215555, uint32_t(4)); }); });
(void)({ const Value t215557 = P14_88919; ({ const Value t215558[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t215557, NM(740), SITE(135841), t215558, uint32_t(5)); }); });
(void)({ const Value t215559 = P14_88919; ({ const Value t215560[] = {({ const Value t215561[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box6_3784, undefined, t215561, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215559, NM(96), SITE(135842), t215560, uint32_t(2)); }); });
(void)({ const Value t215562 = P14_88919; ({ const Value t215563[] = {({ const Value t215564[] = {TX(12813)}; call(G.run4_3782, undefined, t215564, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t215562, NM(1799), SITE(135843), t215563, uint32_t(4)); }); });
return undefined;
}
// bonnet 129915
Value w15154(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89157 = c[0]; 
Value T4_89158 = ({ const Value t217650[] = {P14_89157}; call(G.top_3936, undefined, t217650, uint32_t(1)); }); Value N8_89159 = ({ const Value t217651[] = {TX(13202)}; call(G.shut_3781, undefined, t217651, uint32_t(1)); });
(void)({ const Value t217652 = P14_89157; ({ const Value t217653[] = {N8_89159, T4_89158}; invoke(t217652, NM(181), SITE(136568), t217653, uint32_t(2)); }); });
(void)({ const Value t217654 = P14_89157; ({ const Value t217655[] = {N8_89159, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217654, NM(236), SITE(136569), t217655, uint32_t(4)); }); });
(void)({ const Value t217656 = P14_89157; ({ const Value t217657[] = {({ const Value t217658[] = {TX(13203)}; call(G.run4_3782, undefined, t217658, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t217656, NM(183), SITE(136570), t217657, uint32_t(4)); }); });
for (Walk t217659(listed({Value((-86.0)), Value(26.0)})); t217659.next();) { Value x_89160 = t217659.now();
(void)({ const Value t217660 = P14_89157; ({ const Value t217661[] = {({ const Value t217662[] = {glue({Value((num(x_89160) - 14.0)), TX(13204), Value((num(x_89160) - 8.0)), TX(13205), x_89160, TX(13206), add(x_89160, Value(8.0)), TX(13207), add(x_89160, Value(12.0)), TX(13208)})}; call(G.shut_3781, undefined, t217662, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217660, NM(236), SITE(136571), t217661, uint32_t(4)); }); });
}
for (Walk t217663(listed({Value((-46.0)), Value((-20.0))})); t217663.next();) { Value s2_89161 = t217663.now();
(void)({ const Value t217664 = P14_89157; ({ const Value t217665[] = {({ const Value t217666[] = {glue({s2_89161, TX(13209), add(s2_89161, Value(1.0)), TX(13210), add(s2_89161, Value(8.0)), TX(13211), add(s2_89161, Value(9.0)), TX(13212)})}; call(G.shut_3781, undefined, t217666, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t217664, NM(181), SITE(136572), t217665, uint32_t(3)); }); });
}
(void)({ const Value t217667 = P14_89157; ({ const Value t217668[] = {TX(13213), Value(1.0), TX(1424), Value(1.0)}; invoke(t217667, NM(183), SITE(136573), t217668, uint32_t(4)); }); });
(void)({ const Value t217669 = P14_89157; ({ const Value t217670[] = {TX(13214), Value(0.3), TX(2525), Value(0.5)}; invoke(t217669, NM(183), SITE(136574), t217670, uint32_t(4)); }); });
return undefined;
}
// warm12 131512
Value w15339(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_3990) && !equal(Value(kindOf(globalOr(NM(3254)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2423)))), TX(0)))) {
(void)(G.spare2_3990 = call(G.born_3989, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t220058 = G.spare2_3990; !truthy(t220058) ? t220058 : Value(!truthy(G.spare22_3991)); }))) {
(void)(G.spare22_3991 = call(G.born_3989, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t220057) { (void)t220057; 
(void)(G.spare22_3991 = null);
} }
return undefined;
}
// step 131647
Value w15357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t220200 = c[0]; if (t220200.undef()) t220200 = Value(1200000.0); Value most_90091 = t220200; Value t220201 = c[1]; if (t220201.undef()) t220201 = Value(6.0); Value made4_90092 = t220201; Value t220202 = c[2]; if (t220202.undef()) t220202 = Value(5.0); Value long5_90093 = t220202; 
Value gl_90094 = get(self, NM(312), SITE(137712));
if (truthy(get(self, NM(235), SITE(137713)))) {
(void)({ const Value t220205 = ({ const Value t220203 = get(self, NM(235), SITE(137714)); ({ const Value t220204[] = {made4_90092, Value(2.0)}; invoke(t220203, NM(397), SITE(137715), t220204, uint32_t(2)); }); }); set(self, NM(1612), t220205, SITE(137716)); t220205; });
}
Value n3_90095 = Value(0.0); double i_90096 = 0.0; Value up6_90097 = Value(0.0);
Value t0_90098 = ({ const Value t220206 = global(NM(1026), SITE(137717)); invoke(t220206, NM(937), SITE(137718), nullptr, uint32_t(0)); });
if (((less(most_90091, Value(2000000.0), 0) && ((num(t0_90098) - num(({ const Value t220207 = get(self, NM(1217), SITE(137719)); truthy(t220207) ? t220207 : t0_90098; }))) > 22.0)) && less(lengthOf(get(self, NM(551), SITE(137720)), SITE(137721)), Value(240.0), 0))) {
(void)(most_90091 = Value(Jmin(num(most_90091), 400000.0)));
}
(void)({ const Value t220208 = t0_90098; set(self, NM(1217), t220208, SITE(137722)); t220208; });
{ for (; (({ double t220210 = i_90096; less(Value(t220210), lengthOf(get(self, NM(551), SITE(137723)), SITE(137724)), 0); }) && (({ Value t220211 = n3_90095; less(t220211, most_90091, 0); }) && less(Value((num(({ const Value t220212 = global(NM(1026), SITE(137725)); invoke(t220212, NM(937), SITE(137726), nullptr, uint32_t(0)); })) - num(t0_90098))), long5_90093, 0))); (i_90096 = (i_90096 + 1.0))) {
{
Value b_90099 = ({ const Value t220216 = ({ const Value t220213 = self; ({ const Value t220214[] = {({ Value t220215 = get(self, NM(551), SITE(137727)); element(t220215, i_90096); })}; invoke(t220213, NM(850), SITE(137728), t220214, uint32_t(1)); }); }); truthy(t220216) ? t220216 : Value(0.0); });
(void)(n3_90095 = add(n3_90095, b_90099));
if (truthy(get(({ Value t220217 = get(self, NM(551), SITE(137729)); element(t220217, i_90096); }), NM(632), SITE(137730)))) {
(void)(up6_90097 = add(up6_90097, b_90099));
}
}
} }
if (truthy(i_90096)) {
(void)({ const Value t220218 = get(self, NM(551), SITE(137731)); ({ const Value t220219[] = {Value(0.0), Value(i_90096)}; invoke(t220218, NM(318), SITE(137732), t220219, uint32_t(2)); }); });
}
while (truthy(({ const Value t220220 = lengthOf(get(self, NM(1642), SITE(137733)), SITE(137734)); !truthy(t220220) ? t220220 : Value((((num(t0_90098) - num(element(element(get(self, NM(1642), SITE(137735)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1642), SITE(137736)), SITE(137737)), Value(400.0), 1))); }))) {
{
const Value t220222 = listOf(({ const Value t220221 = get(self, NM(1642), SITE(137738)); invoke(t220221, NM(242), SITE(137739), nullptr, uint32_t(0)); })); Value w_90100 = element(t220222, 1.0); Value q2_90101 = element(t220222, 2.0);
if (equal(w_90100, TX(4733))) { (void)({ const Value t220223 = gl_90094; ({ const Value t220224[] = {q2_90101}; invoke(t220223, NM(470), SITE(137740), t220224, uint32_t(1)); }); });
 } else { (void)({ const Value t220225 = gl_90094; ({ const Value t220226[] = {q2_90101}; invoke(t220225, NM(926), SITE(137741), t220226, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t220228 = ({ Value t220227 = n3_90095; less(t220227, up6_90097, 1); }); !t220228 ? Value(t220228) : get(self, NM(135), SITE(137742)); }))) {
(void)({ const Value t220229 = get(self, NM(135), SITE(137743)); ({ const Value t220230[] = {made(SHAPE(2127), {Value(({ Value t220231 = n3_90095; (num(t220231) - num(up6_90097)); }))})}; invoke(t220229, NM(2581), SITE(137744), t220230, uint32_t(1)); }); });
}
if (truthy(({ const Value t220232 = up6_90097; !truthy(t220232) ? t220232 : get(self, NM(632), SITE(137745)); }))) {
(void)({ const Value t220233 = get(self, NM(632), SITE(137746)); ({ const Value t220234[] = {made(SHAPE(2127), {up6_90097})}; invoke(t220233, NM(2581), SITE(137747), t220234, uint32_t(1)); }); });
}
return n3_90095;
}
// function 132226
Value w15426(const Call& c) { (void)c;     Value a2_90432 = c[0]; Value b_90433 = c[1]; 
return Value(({ Value t220978 = get(b_90433, NM(77), SITE(138376)); (num(t220978) - num(get(a2_90432, NM(77), SITE(138377)))); }));
}
// function 133390
Value w15514(const Call& c) { (void)c;   const Value f3_91103 = c.fn->held_()[0]; const Value p_91105 = c.fn->held_()[1]; Box* i_91104 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t222773 = listOf(c[0]); Value u_91106 = element(t222773, 0.0); Value v_91107 = element(t222773, 1.0); Value k_91108 = c[1]; 
return ({ const Value t222774 = f3_91103; ({ const Value t222775[] = {({ Arr* t222776 = array(3); spread(t222776, p_91105); t222776->push(u_91106); t222776->push(v_91107); Value{t222776}; }), Value((num(add(Value((num(i_91104->v) * 6.0)), k_91108)) * 5.0))}; invoke(t222774, NM(179), SITE(139987), t222775, uint32_t(2)); }); });
}
// top 134880
Value w15654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_91936 = c[0]; 
const Value t225041 = listOf(get(self, NM(48), SITE(141903))); Value a2_91937 = element(t225041, 0.0); Value b_91938 = element(t225041, 1.0); Value c2_91939 = element(t225041, 2.0);
if ((({ Value t225042 = element(b_91938, 0.0); (num(t225042) - num(element(a2_91937, 0.0))); }) < 1.0)) {
return ({ const Value t225043[] = {element(b_91938, 1.0), element(c2_91939, 1.0), Value(({ double t225045 = (num(u_91936) - num(element(b_91938, 0.0))); (t225045 / ({ Value t225044 = element(c2_91939, 0.0); (num(t225044) - num(element(b_91938, 0.0))); })); }))}; call(G.mix11_4122, undefined, t225043, uint32_t(3)); });
}
return (less(u_91936, element(b_91938, 0.0), 0) ? ({ const Value t225046[] = {element(a2_91937, 1.0), element(b_91938, 1.0), Value(({ double t225048 = (num(u_91936) - num(element(a2_91937, 0.0))); (t225048 / ({ Value t225047 = element(b_91938, 0.0); (num(t225047) - num(element(a2_91937, 0.0))); })); }))}; call(G.mix11_4122, undefined, t225046, uint32_t(3)); }) : ({ const Value t225049[] = {element(b_91938, 1.0), element(c2_91939, 1.0), Value(({ double t225051 = (num(u_91936) - num(element(b_91938, 0.0))); (t225051 / ({ Value t225050 = element(c2_91939, 0.0); (num(t225050) - num(element(b_91938, 0.0))); })); }))}; call(G.mix11_4122, undefined, t225049, uint32_t(3)); }));
}
// door 135356
Value w15714(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92214 = c[0]; 
(void)({ const Value t225799 = D9_92214; ({ const Value t225800[] = {TX(13494), Value(0.5), TX(1424), Value(0.7)}; invoke(t225799, NM(183), SITE(142301), t225800, uint32_t(4)); }); });
Value I2_92215 = TX(13495);
(void)({ const Value t225801 = D9_92214; ({ const Value t225802[] = {I2_92215, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t225801, NM(181), SITE(142302), t225802, uint32_t(2)); }); });
(void)({ const Value t225803 = D9_92214; ({ const Value t225804[] = {I2_92215, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225803, NM(236), SITE(142303), t225804, uint32_t(2)); }); });
(void)({ const Value t225805 = D9_92214; ({ const Value t225806[] = {I2_92215, Value(0.4), TX(1424), Value(0.7)}; invoke(t225805, NM(47), SITE(142304), t225806, uint32_t(4)); }); });
(void)({ const Value t225807[] = {D9_92214, Value(5.0), Value(10.0)}; call(G.opener_4132, undefined, t225807, uint32_t(3)); });
(void)({ const Value t225808 = D9_92214; ({ const Value t225809[] = {TX(13496), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t225808, NM(181), SITE(142305), t225809, uint32_t(4)); }); });
(void)({ const Value t225810 = D9_92214; ({ const Value t225811[] = {TX(13497), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t225810, NM(183), SITE(142306), t225811, uint32_t(5)); }); });
(void)({ const Value t225812 = D9_92214; ({ const Value t225813[] = {({ const Value t225814 = D9_92214; ({ const Value t225815[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t225814, NM(82), SITE(142307), t225815, uint32_t(5)); }); }), TX(1424), Value(0.8), Value(5.4)}; invoke(t225812, NM(181), SITE(142308), t225813, uint32_t(4)); }); });
(void)({ const Value t225816[] = {D9_92214, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_4131, undefined, t225816, uint32_t(4)); });
return undefined;
}
// function 136579
Value w15787(const Call& c) { (void)c;   const Value q2_92441 = c.fn->held_()[0];  Value i_92442 = c[0]; 
return ({ const Value t227285[] = {({ const Value t227286 = element(q2_92441, 1.0); ({ const Value t227287[] = {i_92442, add(i_92442, Value(2.0))}; invoke(t227286, NM(211), SITE(143020), t227287, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(143019)), undefined, t227285, uint32_t(2)); });
}
// function 137553
Value w15881(const Call& c) { (void)c;     Value a2_92892 = c[0]; Value p_92893 = c[1]; 
return add(a2_92892, element(p_92893, 0.0));
}
// key3 138003
Value w15929(const Call& c) { Globals& G = *now_; (void)c;     Value t_93055 = c[0]; Value x_93056 = c[1]; Value hip_93057 = c[2]; Value lean5_93058 = c[3]; Value nod_93059 = c[4]; Value L3_93060 = c[5]; Value R3_93061 = c[6]; Value l_93062 = c[7]; Value r_93063 = c[8]; Value face4_93064 = c[9]; Value t228772 = c[10]; if (t228772.undef()) t228772 = Value(1.0); Value layer_93065 = t228772; 
Value v_93066 = ({ const Value t228773[] = {Value(15.0)}; construct(global(NM(510), SITE(144162)), t228773, uint32_t(1)); }); Value a2_93067 = (truthy(({ const Value t228774 = global(NM(154), SITE(144163)); ({ const Value t228775[] = {l_93062}; invoke(t228774, NM(1464), SITE(144164), t228775, uint32_t(1)); }); })) ? l_93062 : element(G.SPOTS_4239, l_93062)); Value b_93068 = (truthy(({ const Value t228776 = global(NM(154), SITE(144165)); ({ const Value t228777[] = {r_93063}; invoke(t228776, NM(1464), SITE(144166), t228777, uint32_t(1)); }); })) ? r_93063 : element(G.SPOTS_4239, r_93063));
(void)({ const Value t228778 = v_93066; ({ const Value t228779[] = {listed({hip_93057, Value((num(lean5_93058) * G.D5_4199)), Value((num(nod_93059) * G.D5_4199)), element(L3_93060, 0.0), element(L3_93060, 1.0), Value(({ Value t228781 = ({ const Value t228780 = element(L3_93060, 2.0); truthy(t228780) ? t228780 : Value(0.0); }); (num(t228781) * G.D5_4199); })), element(R3_93061, 0.0), element(R3_93061, 1.0), Value(({ Value t228783 = ({ const Value t228782 = element(R3_93061, 2.0); truthy(t228782) ? t228782 : Value(0.0); }); (num(t228783) * G.D5_4199); })), element(a2_93067, 0.0), element(a2_93067, 1.0), element(b_93068, 0.0), element(b_93068, 1.0), x_93056, Value((num(face4_93064) * G.D5_4199))})}; invoke(t228778, NM(179), SITE(144167), t228779, uint32_t(1)); }); });
return made(SHAPE(2182), {t_93055, v_93066, layer_93065});
}
// stuck 138896
Value w15990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93348 = c[0]; 
return Value((((!!truthy(get(self, NM(1976), SITE(145044))) && less(get(get(self, NM(1976), SITE(145045)), NM(1942), SITE(145046)), Value(0.0), 1)) || less(get(t_93348, NM(1834), SITE(145047)), Value(0.0), 2)) || less(get(t_93348, NM(1841), SITE(145048)), Value(0.0), 2)));
}
// ease10 140152
Value w16061(const Call& c) { (void)c;     Value x_93980 = c[0]; 
return Value((less(x_93980, Value(0.0), 2) ? 0.0 : (less(x_93980, Value(1.0), 3) ? 1.0 : ({ double t231780 = (num(x_93980) * num(x_93980)); (t231780 * (3.0 - (2.0 * num(x_93980)))); }))));
}
// all5 141966
Value w16233(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234431 = G.store4_4336; ({ const Value t234432[] = {TX(2704), Value(object())}; invoke(t234431, NM(176), SITE(149318), t234432, uint32_t(2)); }); });
}
// show4 142099
Value w16247(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_94938 = c.fn->held_()[0]; const Value at14_94937 = c.fn->held_()[1]; const Value beside5_94939 = c.fn->held_()[2];  Value d_94947 = c[0]; 
if (truthy(element(side7_94938, d_94947))) {
return undefined;
}
Value c2_94948 = ({ const Value t234517 = global(NM(5), SITE(149429)); ({ const Value t234518[] = {TX(18)}; invoke(t234517, NM(39), SITE(149430), t234518, uint32_t(1)); }); });
(void)({ Value t234520 = get(c2_94948, NM(22), SITE(149431)); ({ const Value t234519 = add(Value((num(d_94947) * 108.0)), TX(4808)); set(t234520, NM(12), t234519, SITE(149432)); t234519; }); });
(void)({ const Value t234521 = call(at14_94937, undefined, nullptr, uint32_t(0)); ({ const Value t234522[] = {c2_94948}; invoke(t234521, NM(2343), SITE(149433), t234522, uint32_t(1)); }); });
const Value t234523 = get(self, NM(3520), SITE(149434)); needObject(t234523); Value cars6_94949 = get(t234523, NM(1389), SITE(149435)); Value i_94950 = ({ const Value t234524[] = {d_94947}; call(beside5_94939, undefined, t234524, uint32_t(1)); });
(void)({ const Value t234525 = G.U_21; ({ const Value t234526[] = {null, element(cars6_94949, i_94950)}; invoke(t234525, NM(179), SITE(149436), t234526, uint32_t(2)); }); });
(void)({ const Value t234527 = self; ({ const Value t234528[] = {c2_94948, i_94950}; invoke(t234527, NM(84), SITE(149437), t234528, uint32_t(2)); }); });
(void)({ const Value t234529 = G.U_21; ({ const Value t234530[] = {null, element(cars6_94949, get(self, NM(110), SITE(149438)))}; invoke(t234529, NM(179), SITE(149439), t234530, uint32_t(2)); }); });
(void)({ const Value t234531 = c2_94948; put(side7_94938, d_94947, t234531); t234531; });
return undefined;
}
// stretch2 142408
Value w16293(const Call& c) { Globals& G = *now_; (void)c;     Value h4_95070 = c[0]; 
return Value((1.0 + ({ double t234975 = (0.35 * num(({ const Value t234969[] = {({ const Value t234970 = get(h4_95070, NM(1851), SITE(149906)); truthy(t234970) ? t234970 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_223, undefined, t234969, uint32_t(3)); }))); double t234976 = (1.5 * num(({ const Value t234971[] = {({ const Value t234972 = get(h4_95070, NM(2902), SITE(149907)); truthy(t234972) ? t234972 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_223, undefined, t234971, uint32_t(3)); }))); Jmax(Jmax(t234975, t234976), (1.3 * num(({ const Value t234973[] = {({ const Value t234974 = get(h4_95070, NM(2875), SITE(149908)); truthy(t234974) ? t234974 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_223, undefined, t234973, uint32_t(3)); })))); })));
}
// function 143009
Value w16331(const Call& c) { (void)c;     Value p_95163 = c[0]; 
return Value(!equal(get(p_95163, NM(3603), SITE(150344)), Value(2.0)));
}
// ease26 143207
Value f16344(Value v_95215, double to_95216, double s2_95217, Value dt_95212) { 
return add(v_95215, Value(({ double t235768 = (to_95216 - num(v_95215)); (t235768 * Jmin(1.0, (num(dt_95212) / s2_95217))); })));
}
// function 143480
Value w16394(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_95369 = c.fn->held_()[0];  Value ok2_95370 = c[0]; Value no_95371 = c[1]; 
Value p_95372 = ({ const Value t236284 = get(self, NM(1986), SITE(151150)); ({ const Value t236285[] = {({ const Value t236286 = b_95369; ({ const Value t236287[] = {Value(0.0)}; invoke(t236286, NM(211), SITE(151151), t236287, uint32_t(1)); }); }), ok2_95370, no_95371}; invoke(t236284, NM(3640), SITE(151152), t236285, uint32_t(3)); }); });
(void)({ Value t236289; t236289 = ({ const Value t236290 = p_95372; if (t236290.none()) goto L236288; const Value t236291 = get(t236290, NM(1217), SITE(151153)); if (t236291.none()) goto L236288; ({ const Value t236292[] = {ok2_95370, no_95371}; call(t236291, t236290, t236292, uint32_t(2)); }); }); L236288: t236289; });
return undefined;
}
// function 143753
Value w16505(const Call& c) { Globals& G = *now_; (void)c;     Value e_95533 = c[0]; 
return Value((({ Value t237213 = ({ const Value t237210[] = {e_95533, TX(14015), TX(1903), TX(7981), TX(175)}; call(G.at12_4388, undefined, t237210, uint32_t(5)); }); (num(t237213) * num(({ const Value t237211 = e_95533; ({ const Value t237212[] = {Value((-3.0)), Value(2.0)}; invoke(t237211, NM(377), SITE(151738), t237212, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143783
Value w16532(const Call& c) { (void)c;     Value e_95560 = c[0]; 
return Value((({ double t237393 = ({ Value t237390 = ({ const Value t237386 = e_95560; ({ const Value t237387[] = {TX(3327)}; invoke(t237386, NM(53), SITE(151826), t237387, uint32_t(1)); }); }); (num(t237390) * num(({ const Value t237388 = e_95560; ({ const Value t237389[] = {Value((-3.0)), Value(2.0)}; invoke(t237388, NM(377), SITE(151827), t237389, uint32_t(2)); }); }))); }); (t237393 * num(({ const Value t237391 = e_95560; ({ const Value t237392[] = {Value(52.0), Value(196.0)}; invoke(t237391, NM(395), SITE(151828), t237392, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143819
Value w16566(const Call& c) { Globals& G = *now_; (void)c;     Value e_95594 = c[0]; 
return Value(({ double t237708 = ({ Value t237707 = (equal(get(e_95594, NM(78), SITE(151953)), TX(53)) ? ({ const Value t237699[] = {e_95594, TX(14018), TX(7985), TX(14022)}; call(G.at12_4388, undefined, t237699, uint32_t(4)); }) : (equal(get(e_95594, NM(78), SITE(151952)), TX(653)) ? Value(({ Value t237704 = ({ const Value t237700 = e_95594; ({ const Value t237701[] = {TX(3327)}; invoke(t237700, NM(53), SITE(151950), t237701, uint32_t(1)); }); }); (num(t237704) * num(({ const Value t237702 = e_95594; ({ const Value t237703[] = {Value(100.0), Value(300.0)}; invoke(t237702, NM(395), SITE(151951), t237703, uint32_t(2)); }); }))); })) : ({ const Value t237705[] = {e_95594, TX(1909), TX(8420), TX(6706)}; call(G.at12_4388, undefined, t237705, uint32_t(4)); }))); (num(t237707) * num(({ const Value t237706[] = {e_95594, Value(7.0), Value(17.5)}; call(G.hours_4389, undefined, t237706, uint32_t(3)); }))); }); (t237708 * (equal(get(e_95594, NM(1895), SITE(151954)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 144055
Value w16736(const Call& c) { (void)c;     Value e_95772 = c[0]; 
return Value(({ double t238700 = ({ Value t238697 = ({ Value t238693 = ({ const Value t238689 = e_95772; ({ const Value t238690[] = {TX(1854), TX(1761), TX(57)}; invoke(t238689, NM(53), SITE(152472), t238690, uint32_t(3)); }); }); add(t238693, Value((0.4 * num(({ const Value t238691 = e_95772; ({ const Value t238692[] = {TX(3327)}; invoke(t238691, NM(53), SITE(152473), t238692, uint32_t(1)); }); }))))); }); (num(t238697) * ({ double t238696 = ({ double t238695 = ({ double t238694 = (num(get(e_95772, NM(326), SITE(152474))) * 0.9); (t238694 + (num(get(e_95772, NM(3658), SITE(152475))) * 1.4)); }); (t238695 + (num(get(e_95772, NM(3657), SITE(152476))) * 1.2)); }); (t238696 + (0.12 * num(get(e_95772, NM(263), SITE(152477))))); })); }); (t238700 * num(add(({ const Value t238698 = e_95772; ({ const Value t238699[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t238698, NM(395), SITE(152478), t238699, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 144070
Value w16750(const Call& c) { (void)c;     Value e_95786 = c[0]; 
return Value((({ Value t238793 = ({ Value t238790 = get(e_95786, NM(326), SITE(152524)); add(t238790, Value((0.3 * num(get(e_95786, NM(3658), SITE(152525)))))); }); (num(t238793) * num(({ const Value t238791 = e_95786; ({ const Value t238792[] = {TX(14010), TX(2047)}; invoke(t238791, NM(53), SITE(152526), t238792, uint32_t(2)); }); }))); }) * 1.1));
}
// far7 144302
Value w16805(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_95902 = c[0]; 
return Value(({ double t239424 = std::fabs(({ Value t239423 = get(r_95902, NM(7), SITE(153012)); (num(t239423) - num(get(self, NM(1752), SITE(153013)))); })); (t239424 > Jmax(420.0, (num(element(element(get(r_95902, NM(2201), SITE(153014)), 2.0), 1.0)) * 2.2))); }));
}
// old3 144437
Value w16826(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95963 = c.fn->held_()[0];  Value k2_95983 = c[0]; 
return Value((num(t_95963) - num(({ const Value t239718 = ({ const Value t239716 = get(self, NM(2872), SITE(153299)); ({ const Value t239717[] = {k2_95983}; invoke(t239716, NM(176), SITE(153300), t239717, uint32_t(1)); }); }); !t239718.none() ? t239718 : Value((-1000000000.0)); }))));
}
// lim5 144722
Value w16860(const Call& c) { (void)c;     Value x_96140 = c[0]; Value t240234 = c[1]; if (t240234.undef()) t240234 = Value(0.0); Value a2_96141 = t240234; Value t240235 = c[2]; if (t240235.undef()) t240235 = Value(1.0); Value b_96142 = t240235; 
return (less(x_96140, a2_96141, 0) ? a2_96141 : (less(x_96140, b_96142, 1) ? b_96142 : x_96140));
}
// open 147870
Value w17208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97538 = c[0]; 
Value s2_97539 = get(self, NM(77), SITE(157871)); Value H6_97540 = ({ const Value t244857 = w_97538; ({ const Value t244858[] = {s2_97539}; invoke(t244857, NM(40), SITE(157872), t244858, uint32_t(1)); }); }); Value a2_97541 = ({ const Value t244859 = w_97538; ({ const Value t244860[] = {s2_97539}; invoke(t244859, NM(411), SITE(157873), t244860, uint32_t(1)); }); }); Value height_97542 = Value(function(w17209, "height", 1, {s2_97539, H6_97540, w_97538}, 2));
return ({ const Value t244861 = global(NM(50), SITE(157874)); ({ const Value t244862[] = {({ const Value t244863 = global(NM(50), SITE(157875)); ({ const Value t244864[] = {({ const Value t244865 = get(w_97538, NM(979), SITE(157876)); truthy(t244865) ? t244865 : w_97538; })}; invoke(t244863, NM(1485), SITE(157877), t244864, uint32_t(1)); }); }), made(SHAPE(2379), {a2_97541, H6_97540, height_97542, Value(function(w17210, "heading", 0, {a2_97541}, 2)), Value(function(w17211, "lanes", 0, {}, 2)), Value(function(w17212, "blind", 0, {}, 2)), Value(function(w17213, "wires", 0, {}, 2)), null, null, Value(function(w17214, "list", 3, {w_97538}, 2)), Value(function(w17215, "at", 2, {w_97538, height_97542, a2_97541, s2_97539, H6_97540, self}, 2))})}; invoke(t244861, NM(427), SITE(157878), t244862, uint32_t(2)); }); });
}
// function 147995
Value w17230(const Call& c) { (void)c;   const Value q2_97633 = c.fn->held_()[0]; const double e_97637 = num(c.fn->held_()[1]);  Value v_97641 = c[0]; Value i_97642 = c[1]; 
return Value(Jmin(255.0, num(add(v_97641, Value(({ double t245117 = (({ Value t245116 = element(q2_97633, i_97642); (num(t245116) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_97642))); }) * e_97637); (t245117 * (1.0 - ((num(v_97641) / 255.0) * 0.75))); }))))));
}
// function 149437
Value w17375(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_98438 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_98435 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_98442 = c[0]; 
if (truthy(({ const Value t247166 = go4_98438->v; !truthy(t247166) ? t247166 : Value(({ Value t247165 = get(e_98442, NM(2355), SITE(160094)); equal(t247165, get(go4_98438->v, NM(49), SITE(160095))); })); }))) {
{
double y_98444 = ({ Value t247167 = get(e_98442, NM(2350), SITE(160096)); (num(t247167) - num(get(go4_98438->v, NM(8), SITE(160097)))); });
double X_98445 = ({ Value t247168 = get(e_98442, NM(2349), SITE(160098)); (num(t247168) - num(get(go4_98438->v, NM(7), SITE(160099)))); });
if (truthy(get(self, NM(1698), SITE(160100)))) {
{
if (((std::fabs(X_98445) > 24.0) && (std::fabs(X_98445) > (1.4 * std::fabs(y_98444))))) {
{
(void)({ const Value t247169 = self; ({ const Value t247170[] = {Value(Jsign(X_98445))}; invoke(t247169, NM(2381), SITE(160101), t247170, uint32_t(1)); }); });
(void)(go4_98438->v = null);
}
}
}
} else {
if (((std::fabs(y_98444) > 24.0) && (std::fabs(y_98444) > (1.4 * std::fabs(X_98445))))) {
{
(void)({ const Value t247171 = self; ({ const Value t247172[] = {Value(Jsign(y_98444))}; invoke(t247171, NM(2381), SITE(160102), t247172, uint32_t(1)); }); });
(void)(go4_98438->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at14_98435->v) || ({ Value t247173 = get(e_98442, NM(2355), SITE(160103)); !equal(t247173, get(at14_98435->v, NM(49), SITE(160104))); }))) {
return undefined;
}
double d_98443 = ({ Value t247174 = get(e_98442, NM(2349), SITE(160105)); (num(t247174) - num(get(at14_98435->v, NM(7), SITE(160106)))); });
if ((std::fabs(d_98443) > 6.0)) {
(void)({ const bool t247175 = true; set(at14_98435->v, NM(1719), Value(t247175), SITE(160107)); t247175; });
}
if (truthy(get(at14_98435->v, NM(1719), SITE(160108)))) {
(void)({ const Value t247179 = ({ const Value t247176[] = {Value(({ Value t247178 = get(at14_98435->v, NM(100), SITE(160109)); (num(t247178) - (d_98443 / num(({ const Value t247177 = get(self, NM(3793), SITE(160110)); truthy(t247177) ? t247177 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp26_4530, undefined, t247176, uint32_t(3)); }); set(self, NM(3791), t247179, SITE(160111)); t247179; });
}
return undefined;
}
// need3 150080
Value f17449(Box* L3_98769, Value x_98628) { 
return ({ const Value t248379 = L3_98769->v; ({ const Value t248380[] = {Value(function(w17450, "", 2, {x_98628}, 2)), Value((-7.0))}; invoke(t248379, NM(498), SITE(161628), t248380, uint32_t(2)); }); });
}
// axis 150529
Value w17496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98916 = c[0]; Value name_98917 = c[1]; Value dt_98918 = c[2]; 
Value v_98919 = ({ const Value t248789 = self; ({ const Value t248790[] = {p_98916, element(get(self, NM(16), SITE(161920)), name_98917)}; invoke(t248789, NM(1628), SITE(161921), t248790, uint32_t(2)); }); });
if ((less(v_98919, Value(0.02), 1) && less(v_98919, Value(0.98), 0))) {
(void)({ const bool t248791 = false; put(get(self, NM(3835), SITE(161922)), name_98917, Value(t248791)); t248791; });
}
(void)(v_98919 = ({ const Value t248792[] = {Value(({ double t248794 = ({ Value t248793 = v_98919; (num(t248793) - num(get(self, NM(2127), SITE(161923)))); }); (t248794 / (1.0 - (num(get(self, NM(2127), SITE(161924))) * 1.6))); }))}; call(G.clamp27_4555, undefined, t248792, uint32_t(1)); }));
if (truthy(element(get(self, NM(3835), SITE(161925)), name_98917))) {
{
Value old3_98920 = ({ const Value t248795 = element(get(self, NM(167), SITE(161926)), name_98917); truthy(t248795) ? t248795 : Value(0.0); }); double on13_98921 = (less(v_98919, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_98919 = Value((less(Value(on13_98921), old3_98920, 1) ? Jmin(1.0, num(add(old3_98920, Value((num(dt_98918) / 0.16))))) : Jmax(on13_98921, (num(old3_98920) - (num(dt_98918) / 0.09))))));
return v_98919;
}
}
return ({ const Value t248798 = ({ Value t248797 = listed({Value(std::sqrt(num(v_98919))), v_98919, Value(({ Value t248796 = v_98919; (num(t248796) * num(v_98919)); }))}); element(t248797, get(self, NM(481), SITE(161927))); }); !t248798.none() ? t248798 : v_98919; });
}
// act 151559
Value w17576(const Call& c) { (void)c;     Value x_99065 = c[0]; Value k_99066 = c[1]; 
(void)({ Value t249174 = get(x_99065, NM(181), SITE(162288)); ({ const double t249173 = (equal(k_99066, TX(3223)) ? 1.0 : 0.0); set(t249174, NM(1991), Value(t249173), SITE(162289)); t249173; }); });
return undefined;
}
// none 151563
Value w17578(const Call& c) { (void)c;      
return TX(14485);
}
// then 151762
Value w17635(const Call& c) { (void)c;     Value x_99121 = c[0]; Value k_99122 = c[1]; 
return ({ Arr* t249204 = array(2); spread(t249204, (equal(k_99122, TX(14418)) ? listed({listed({TX(2452), TX(14751), TX(6400)}), listed({TX(14352), TX(14752), TX(14753)})}) : listed({listed({TX(2), TX(14754)}), listed({TX(2452), TX(14755), TX(2379)})}))); t249204->push(listed({TX(2452), (truthy(get(get(x_99121, NM(181), SITE(162348)), NM(1192), SITE(162349))) ? TX(14756) : TX(14757)), TX(3943)})); Value{t249204}; });
}
// tease 151813
Value w17654(const Call& c) { (void)c;      
return TX(14807);
}
// log 152248
Value w17782(const Call& c) { (void)c;      
return TX(15305);
}
// cap3 152789
Value w17869(const Call& c) { (void)c;     Value t_99392 = c[0]; 
return (truthy(t_99392) ? ({ Value t249480 = ({ const Value t249477 = element(t_99392, 0.0); invoke(t249477, NM(1561), SITE(162691), nullptr, uint32_t(0)); }); add(t249480, ({ const Value t249478 = t_99392; ({ const Value t249479[] = {Value(1.0)}; invoke(t249478, NM(211), SITE(162692), t249479, uint32_t(1)); }); })); }) : t_99392);
}
// hornOf 153056
Value w17937(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99535 = c[0]; 
return (truthy(({ const Value t249724 = car3_99535; !truthy(t249724) ? t249724 : ({ const Value t249723[] = {get(car3_99535, NM(784), SITE(162866))}; call(G.hornAt_4726, undefined, t249723, uint32_t(1)); }); })) ? get(car3_99535, NM(784), SITE(162865)) : Value(0.0));
}
// function 153504
Value w18026(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99650 = c.fn->held_()[0];  Value c3_99652 = c[0]; 
return ({ const Value t249960 = ({ const Value t249959[] = {s2_99650, c3_99652}; call(G.fit_4778, undefined, t249959, uint32_t(2)); }); !truthy(t249960) ? t249960 : Value((f4983(c3_99652) > 1200.0)); });
}
// function 153512
Value w18046(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99661 = c.fn->held_()[0];  Value c2_99662 = c[0]; 
return ({ const Value t249980[] = {s2_99661, c2_99662}; call(G.fit_4778, undefined, t249980, uint32_t(2)); });
}
// advertise 153780
Value w18119(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99771 = c[0]; Value id_99772 = c[1]; 
(void)({ const Value t250301[] = {s2_99771}; call(G.free2_4787, undefined, t250301, uint32_t(1)); });
Value c2_99773 = ({ const Value t250302[] = {s2_99771, id_99772}; call(G.own7_4714, undefined, t250302, uint32_t(2)); });
(void)({ const Value t250303[] = {Value(!truthy(({ Value t250305; t250305 = ({ const Value t250306 = c2_99773; if (t250306.none()) goto L250304; get(t250306, NM(1923), SITE(163311)); }); L250304: t250305; }))), TX(15457)}; call(G.need2_4786, undefined, t250303, uint32_t(2)); });
(void)({ const Value t250307[] = {({ const Value t250312 = ({ const Value t250311 = ({ const Value t250308 = c2_99773; !truthy(t250308) ? t250308 : Value(!truthy(get(c2_99773, NM(1909), SITE(163312)))); }); !truthy(t250311) ? t250311 : Value(({ Value t250310 = get(c2_99773, NM(922), SITE(163313)); less(t250310, ({ const Value t250309[] = {s2_99771}; call(G.stamp2_4713, undefined, t250309, uint32_t(1)); }), 2); })); }); !truthy(t250312) ? t250312 : Value(!truthy(get(c2_99773, NM(1953), SITE(163314)))); }), TX(15463)}; call(G.need2_4786, undefined, t250307, uint32_t(2)); });
(void)({ const Value t250313[] = {Value(!truthy(get(c2_99773, NM(2082), SITE(163315)))), ({ const Value t250314[] = {c2_99773}; call(G.NOTYOURS_4835, undefined, t250314, uint32_t(1)); })}; call(G.need2_4786, undefined, t250313, uint32_t(2)); });
(void)({ const Value t250315[] = {s2_99771, Value(40.0)}; call(G.cash_4789, undefined, t250315, uint32_t(2)); });
(void)f4979(s2_99771, Value((-40.0)), TX(3240));
(void)({ const Value t250317 = add(({ const Value t250316[] = {s2_99771}; call(G.stamp2_4713, undefined, t250316, uint32_t(1)); }), Value(1.0)); set(c2_99773, NM(1953), t250317, SITE(163316)); t250317; });
return undefined;
}
// check 153862
Value w18125(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99797 = c[0]; Value id_99798 = c[1]; Value who4_99799 = c[2]; 
(void)({ const Value t250430[] = {s2_99797}; call(G.free2_4787, undefined, t250430, uint32_t(1)); });
Value c2_99800 = ({ const Value t250431[] = {s2_99797, id_99798}; call(G.own7_4714, undefined, t250431, uint32_t(2)); }); double p_99801 = (equal(who4_99799, TX(2877)) ? 50.0 : 140.0);
(void)({ const Value t250432[] = {({ const Value t250436 = ({ const Value t250433 = c2_99800; !truthy(t250433) ? t250433 : Value(!truthy(get(c2_99800, NM(1909), SITE(163405)))); }); !truthy(t250436) ? t250436 : Value(({ Value t250435 = get(c2_99800, NM(922), SITE(163406)); less(t250435, ({ const Value t250434[] = {s2_99797}; call(G.stamp2_4713, undefined, t250434, uint32_t(1)); }), 2); })); }), TX(2804)}; call(G.need2_4786, undefined, t250432, uint32_t(2)); });
(void)({ const Value t250437[] = {s2_99797, Value(p_99801)}; call(G.cash_4789, undefined, t250437, uint32_t(2)); });
(void)f4979(s2_99797, Value((-p_99801)), TX(2924));
(void)({ const Value t250438[] = {c2_99800, Value(0.03)}; call(G.learn_4732, undefined, t250438, uint32_t(2)); });
Value found2_99802 = Value(array());
for (Walk t250439(get(c2_99800, NM(1906), SITE(163407))); t250439.next();) { Value x_99803 = t250439.now();
if ((!truthy(get(x_99803, NM(1871), SITE(163408))) && !truthy(({ const Value t250440[] = {s2_99797, get(element(G.HANDS_4644, who4_99799), NM(2756), SITE(163409))}; call(G.hit_4606, undefined, t250440, uint32_t(2)); })))) {
{
(void)({ const bool t250442 = ({ const bool t250441 = true; set(x_99803, NM(1890), Value(t250441), SITE(163410)); t250441; }); set(x_99803, NM(1871), Value(t250442), SITE(163411)); t250442; });
(void)({ const Value t250443 = found2_99802; ({ const Value t250444[] = {get(({ const Value t250445[] = {get(x_99803, NM(181), SITE(163412)), get(c2_99800, NM(110), SITE(163413))}; call(G.faultOf_4642, undefined, t250445, uint32_t(2)); }), NM(64), SITE(163414))}; invoke(t250443, NM(2), SITE(163415), t250444, uint32_t(1)); }); });
}
}
}
(void)({ const Value t250447 = ({ const Value t250446[] = {s2_99797}; call(G.stamp2_4713, undefined, t250446, uint32_t(1)); }); set(c2_99800, NM(1918), t250447, SITE(163416)); t250447; });
(void)({ const Value t250448[] = {s2_99797, (truthy(lengthOf(found2_99802, SITE(163423))) ? glue({get(element(G.HANDS_4644, who4_99799), NM(64), SITE(163417)), TX(3405), ({ const Value t250449[] = {get(c2_99800, NM(110), SITE(163418))}; call(G.the_4620, undefined, t250449, uint32_t(1)); }), TX(2758), ({ const Value t250452 = ({ const Value t250450 = found2_99802; ({ const Value t250451[] = {TX(15475)}; invoke(t250450, NM(17), SITE(163419), t250451, uint32_t(1)); }); }); invoke(t250452, NM(1974), SITE(163420), nullptr, uint32_t(0)); }), TX(2794)}) : glue({get(element(G.HANDS_4644, who4_99799), NM(64), SITE(163421)), TX(15476), ({ const Value t250453[] = {get(c2_99800, NM(110), SITE(163422))}; call(G.the_4620, undefined, t250453, uint32_t(1)); }), TX(2755), (equal(who4_99799, TX(2877)) ? TX(15477) : TX(15478))}))}; call(G.note_4676, undefined, t250448, uint32_t(2)); });
return undefined;
}
// no 154336
Value w18169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99943 = c[0]; Value k_99944 = c[1]; 
(void)({ const Value t251120[] = {s2_99943}; call(G.free2_4787, undefined, t251120, uint32_t(1)); });
Value g_99945 = ({ Value t251121 = get(s2_99943, NM(1929), SITE(163909)); element(t251121, num(k_99944)); });
(void)({ const Value t251122[] = {g_99945, TX(15596)}; call(G.need2_4786, undefined, t251122, uint32_t(2)); });
(void)({ const Value t251123 = get(s2_99943, NM(1929), SITE(163910)); ({ const Value t251124[] = {Value(num(k_99944)), Value(1.0)}; invoke(t251123, NM(318), SITE(163911), t251124, uint32_t(2)); }); });
if (less(get(({ Value t251125 = get(s2_99943, NM(1945), SITE(163912)); element(t251125, get(g_99945, NM(1754), SITE(163913))); }), NM(2037), SITE(163914)), Value(2.0), 1)) {
(void)({ const Value t251126 = ({ Value t251130 = get(s2_99943, NM(1945), SITE(163915)); element(t251130, get(g_99945, NM(1754), SITE(163916))); }); const Value t251128 = get(t251126, NM(2037), SITE(163917)); const Value t251129 = add(t251128, Value(1.0)); set(t251126, NM(2037), t251129, SITE(163918)); t251129; });
}
return undefined;
}
// price 154432
Value w18185(const Call& c) { Globals& G = *now_; (void)c;     Value i_99977 = c[0]; 
return ({ const Value t251225[] = {Value((num(get(element(G.CARS4_4610, i_99977), NM(747), SITE(164012))) * 1.3))}; call(G.round52_4600, undefined, t251225, uint32_t(1)); });
}
// dials 155435
Value w18237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100082 = c[0]; Value c2_100083 = c[1]; 
Value l_100084 = ({ const Value t251426[] = {c2_100083}; call(G.tuneLimits_4825, undefined, t251426, uint32_t(1)); }); Value o_100085 = Value(array());
for (Walk t251427(listed({listed({TX(4509), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4932)}), listed({TX(4895), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5051)})})); t251427.next();) { const Value t251428 = listOf(t251427.now()); Value k_100086 = element(t251428, 0.0); Value list5_100087 = element(t251428, 1.0); Value name_100088 = element(t251428, 2.0);
if (({ Value t251429 = element(element(l_100084, k_100086), 1.0); less(t251429, Value((equal(k_100086, TX(4509)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t251430(list5_100087); t251430.next();) { Value v_100089 = t251430.now();
if (!equal(({ const Value t251434 = ({ Value t251432; t251432 = ({ const Value t251433 = get(c2_100083, NM(179), SITE(164190)); if (t251433.none()) goto L251431; element(t251433, k_100086); }); L251431: t251432; }); !t251434.none() ? t251434 : Value((equal(k_100086, TX(4509)) ? 0.0 : 1.0)); }), v_100089)) {
(void)({ const Value t251435 = o_100085; ({ const Value t251436[] = {({ const Value t251437[] = {glue({name_100088, TX(197), ((equal(k_100086, TX(4509)) && !truthy(v_100089)) ? TX(3228) : add(Value(Jround((num(v_100089) * 100.0))), TX(4808)))}), listed({TX(2725), get(c2_100083, NM(49), SITE(164191)), k_100086, v_100089}), made(SHAPE(706), {(equal(k_100086, TX(4509)) ? (less(v_100089, Value(0.2), 1) ? TX(15671) : (truthy(v_100089) ? TX(15672) : TX(2))) : (less(v_100089, Value(1.1), 1) ? TX(15673) : TX(2)))})}; call(G.ch_4856, undefined, t251437, uint32_t(3)); })}; invoke(t251435, NM(2), SITE(164192), t251436, uint32_t(1)); }); });
}
}
}
}
}
return o_100085;
}
// function 155597
Value w18282(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100146 = c.fn->held_()[0];  Value c2_100172 = c[0]; 
return ({ const bool t251700 = less(get(c2_100172, NM(1498), SITE(164507)), Value(800.0), 0); !t251700 ? Value(t251700) : ({ const Value t251699[] = {s2_100146, c2_100172}; call(G.ready6_4711, undefined, t251699, uint32_t(2)); }); });
}
// engine 155739
Value w18366(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100342 = c[0]; Value arg_100343 = c[1]; 
return ({ const Value t252627 = ({ const Value t252623 = G.W7_4865; ({ const Value t252624[] = {s2_100342, arg_100343}; invoke(t252623, NM(1899), SITE(165419), t252624, uint32_t(2)); }); }); truthy(t252627) ? t252627 : ({ const Value t252625 = G.V2_4864; ({ const Value t252626[] = {s2_100342}; invoke(t252625, NM(2089), SITE(165420), t252626, uint32_t(1)); }); }); });
}
// paint 155742
Value w18367(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100344 = c[0]; Value id_100345 = c[1]; 
Value c2_100346 = ({ const Value t252628[] = {s2_100344, id_100345}; call(G.own7_4714, undefined, t252628, uint32_t(2)); });
if (!truthy(c2_100346)) {
return ({ const Value t252629 = G.V2_4864; ({ const Value t252630[] = {s2_100344}; invoke(t252629, NM(2089), SITE(165421), t252630, uint32_t(1)); }); });
}
Value now4_100347 = ({ const Value t252631[] = {c2_100346}; call(G.coatOf_4689, undefined, t252631, uint32_t(1)); });
return made(SHAPE(2534), {TX(4176), TX(16032), glue({({ const Value t252632[] = {get(c2_100346, NM(110), SITE(165422))}; call(G.The_4621, undefined, t252632, uint32_t(1)); }), TX(15444), ({ const Value t252634 = get(({ const Value t252633[] = {get(c2_100346, NM(110), SITE(165423)), now4_100347}; call(G.paintOf2_1261, undefined, t252633, uint32_t(2)); }), NM(115), SITE(165424)); invoke(t252634, NM(1974), SITE(165425), nullptr, uint32_t(0)); }), TX(16033)}), get(c2_100346, NM(110), SITE(165426)), now4_100347, listed({TX(192), get(c2_100346, NM(49), SITE(165427))}), listed({made(SHAPE(2535), {get(c2_100346, NM(110), SITE(165428)), TX(16034), ({ const Value t252636 = ({ Value t252635 = G.PAINTS_1255; element(t252635, get(c2_100346, NM(110), SITE(165429))); }); ({ const Value t252637[] = {Value(function(w18369, "", 2, {c2_100346, now4_100347, s2_100344}, 2))}; invoke(t252636, NM(16), SITE(165430), t252637, uint32_t(1)); }); })}), made(SHAPE(2535), {get(c2_100346, NM(110), SITE(165431)), TX(16035), ({ const Value t252640 = ({ const Value t252638 = global(NM(50), SITE(165432)); ({ const Value t252639[] = {G.WILD3_1258}; invoke(t252638, NM(51), SITE(165433), t252639, uint32_t(1)); }); }); ({ const Value t252641[] = {Value(function(w18370, "", 1, {c2_100346, now4_100347, s2_100344}, 2))}; invoke(t252640, NM(16), SITE(165434), t252641, uint32_t(1)); }); })}), made(SHAPE(2535), {get(c2_100346, NM(110), SITE(165435)), TX(16036), ({ const Value t252642 = G.PLAIN3_1260; ({ const Value t252643[] = {Value(function(w18371, "", 1, {c2_100346, now4_100347, s2_100344}, 2))}; invoke(t252642, NM(16), SITE(165436), t252643, uint32_t(1)); }); })})})});
}
// restore 155935
Value w18441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253107 = get(self, NM(3520), SITE(165949)); needObject(t253107); Value S37_100492 = get(t253107, NM(598), SITE(165950)); Value applyCar2_100493 = get(t253107, NM(3897), SITE(165951)); Value host4_100494 = get(t253107, NM(2187), SITE(165952)); Value k_100495 = get(self, NM(1377), SITE(165953));
if (!truthy(k_100495)) {
return undefined;
}
(void)({ const Value t253108 = get(get(host4_100494, NM(937), SITE(165954)), NM(2318), SITE(165955)); set(self, NM(2314), t253108, SITE(165956)); t253108; });
if (truthy(get(k_100495, NM(321), SITE(165957)))) {
{
Value v_100497 = ({ const Value t253109 = get(self, NM(3520), SITE(165958)); invoke(t253109, NM(3512), SITE(165959), nullptr, uint32_t(0)); });
(void)({ const Value t253110 = v_100497; ({ const Value t253111[] = {({ const Value t253116 = ({ Value t253113; t253113 = ({ const Value t253114 = get(self, NM(3520), SITE(165960)); const Value t253115 = get(t253114, NM(1743), SITE(165961)); if (t253115.none()) goto L253112; call(t253115, t253114, nullptr, uint32_t(0)); }); L253112: t253113; }); truthy(t253116) ? t253116 : null; })}; invoke(t253110, NM(1743), SITE(165962), t253111, uint32_t(1)); }); });
(void)({ const bool t253117 = false; set(v_100497, NM(2123), Value(t253117), SITE(165963)); t253117; });
(void)({ const Value t253118 = TX(2); set(v_100497, NM(907), t253118, SITE(165964)); t253118; });
}
}
Value road6_100496 = ({ const Value t253119 = get(self, NM(3520), SITE(165965)); invoke(t253119, NM(3513), SITE(165966), nullptr, uint32_t(0)); });
if (truthy(road6_100496)) {
{
(void)({ const double t253120 = 0.0; set(road6_100496, NM(1460), Value(t253120), SITE(165967)); t253120; });
(void)({ Value t253122; t253122 = ({ const Value t253123 = road6_100496; const Value t253124 = get(t253123, NM(3900), SITE(165968)); if (t253124.none()) goto L253121; call(t253124, t253123, nullptr, uint32_t(0)); }); L253121: t253122; });
}
}
(void)({ const Value t253125 = global(NM(50), SITE(165969)); ({ const Value t253126[] = {S37_100492, made(SHAPE(2554), {null, get(k_100495, NM(110), SITE(165970)), (equal(get(k_100495, NM(1017), SITE(165972)), TX(2)) ? TX(38) : get(k_100495, NM(1017), SITE(165971))), get(k_100495, NM(1335), SITE(165973)), get(k_100495, NM(2323), SITE(165974)), get(k_100495, NM(422), SITE(165975)), get(k_100495, NM(1735), SITE(165976)), ({ 0.0; undefined; })})}; invoke(t253125, NM(427), SITE(165977), t253126, uint32_t(2)); }); });
(void)({ const Value t253127 = null; set(self, NM(1377), t253127, SITE(165978)); t253127; });
(void)call(applyCar2_100493, undefined, nullptr, uint32_t(0));
(void)({ const Value t253128 = host4_100494; ({ const Value t253129[] = {TX(2662), made(SHAPE(61), {Value(false)})}; invoke(t253128, NM(2313), SITE(165979), t253129, uint32_t(2)); }); });
(void)({ const double t253130 = 0.0; set(get(host4_100494, NM(937), SITE(165980)), NM(2317), Value(t253130), SITE(165981)); t253130; });
return undefined;
}
// function 156783
Value w18524(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100677 = c[0]; 
double a2_100678 = ({ double t253622 = (std::sin((num(get(c2_100677, NM(122), SITE(166623))) * 1.1)) * 0.05); (t253622 + (({ Value t253621 = ({ const Value t253620 = get(get(c2_100677, NM(77), SITE(166624)), NM(1700), SITE(166625)); truthy(t253620) ? t253620 : Value(0.0); }); (num(t253621) * std::sin((num(get(c2_100677, NM(122), SITE(166626))) * 5.0))); }) * 0.4)); }); double L3_100679 = 1.05; double top2_100680 = Jmax(0.0, ({ Value t253624 = get(get(c2_100677, NM(2201), SITE(166627)), NM(88), SITE(166628)); (num(t253624) - ({ double t253623 = G.HIGH5_4890; (t253623 * num(get(get(c2_100677, NM(2201), SITE(166629)), NM(135), SITE(166630)))); })); })); Value X02_100681 = ({ const Value t253625 = c2_100677; ({ const Value t253626[] = {get(get(c2_100677, NM(630), SITE(166631)), NM(1545), SITE(166632))}; invoke(t253625, NM(83), SITE(166633), t253626, uint32_t(1)); }); });
(void)({ const Value t253627 = get(c2_100677, NM(221), SITE(166634)); ({ const Value t253628[] = {X02_100681, Value(top2_100680), Value(function(w18525, "", 1, {Value(L3_100679), c2_100677, Value(a2_100678)}, 2))}; invoke(t253627, NM(53), SITE(166635), t253628, uint32_t(3)); }); });
(void)({ Value t253631 = get(c2_100677, NM(77), SITE(166642)); ({ const Value t253630 = listed({add(get(get(c2_100677, NM(630), SITE(166636)), NM(1545), SITE(166637)), Value((std::sin(a2_100678) * 1.2))), Value(((({ double t253629 = (num(get(get(c2_100677, NM(2201), SITE(166638)), NM(88), SITE(166639))) - top2_100680); (t253629 / num(get(get(c2_100677, NM(2201), SITE(166640)), NM(135), SITE(166641)))); }) - L3_100679) - 0.2))}); set(t253631, NM(3913), t253630, SITE(166643)); t253630; }); });
return undefined;
}
// function 157210
Value w18567(const Call& c) { (void)c;     Value c2_100840 = c[0]; 
return ({ const Value t254064 = c2_100840; ({ const Value t254065[] = {TX(640), Value(function(w18568, "", 1, {c2_100840}, 2))}; invoke(t254064, NM(2207), SITE(167040), t254065, uint32_t(2)); }); });
}
// S16 157431
Value w18642(const Call& c) { Globals& G = *now_; (void)c;     Value t_100928 = c[0]; Value a2_100929 = c[1]; Value b_100930 = c[2]; 
return ({ const Value t254249[] = {Value(({ double t254250 = (num(t_100928) - num(a2_100929)); (t254250 / (num(b_100930) - num(a2_100929))); }))}; call(G.ease14_4929, undefined, t254249, uint32_t(1)); });
}
// mine4 158376
Value w18743(const Call& c) { (void)c;     Value a2_101240 = c[0]; Value more7_101241 = c[1]; 
return ({ Obj* t255029 = object(3); copyInto(t255029, a2_101240); t255029->put(NM(246), ({ const Value t255030 = get(a2_101240, NM(246), SITE(167783)); ({ const Value t255031[] = {Value(function(w18744, "", 1, {}, 2))}; invoke(t255030, NM(16), SITE(167784), t255031, uint32_t(1)); }); })); t255029->put(NM(53), Value(function(w18745, "at", 1, {a2_101240, more7_101241}, 2))); Value{t255029}; });
}
// function 158555
Value w18786(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101338 = c[0]; 
const Value t255269 = c2_101338; needObject(t255269); Value P14_101339 = get(t255269, NM(630), SITE(167944)); Value w_101340 = ({ const Value t255270[] = {TX(2878), get(P14_101339, NM(447), SITE(167945))}; construct(G.Way2_4924, t255270, uint32_t(2)); });
(void)({ const Value t255279 = ({ const Value t255277 = ({ const Value t255275 = ({ const Value t255273 = ({ const Value t255271 = w_101340; ({ const Value t255272[] = {Value(1.0)}; invoke(t255271, NM(641), SITE(167946), t255272, uint32_t(1)); }); }); ({ const Value t255274[] = {TX(61), Value(3.4), made(SHAPE(2582), {made(SHAPE(1363), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(3931)})}; invoke(t255273, NM(920), SITE(167947), t255274, uint32_t(3)); }); }); ({ const Value t255276[] = {TX(4357), Value(2.4), made(SHAPE(879), {made(SHAPE(2583), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t255275, NM(920), SITE(167948), t255276, uint32_t(3)); }); }); ({ const Value t255278[] = {TX(816), Value(1.6)}; invoke(t255277, NM(920), SITE(167949), t255278, uint32_t(2)); }); }); invoke(t255279, NM(75), SITE(167950), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101340, NM(122), SITE(167951)), listed({listed({Value(4.0), TX(2878), TX(16372)})}), ({ const Value t255280 = G.RING_5002; ({ const Value t255281[] = {Value(function(w18787, "", 1, {}, 2))}; invoke(t255280, NM(16), SITE(167952), t255281, uint32_t(1)); }); }), Value(function(w18788, "at", 1, {w_101340, P14_101339}, 2))});
}
// weeks 158639
Value w18833(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_5067;
}
// function 160069
Value w18999(const Call& c) { (void)c;     Value p2_101763 = c[0]; 
(void)({ const Value t256519 = p2_101763; ({ const Value t256520[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t256519, NM(315), SITE(168885), t256520, uint32_t(3)); }); });
(void)({ const Value t256521 = p2_101763; ({ const Value t256522[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(16528), Value(1.0), Value(0.01)}; invoke(t256521, NM(126), SITE(168886), t256522, uint32_t(7)); }); });
{ double n3_101764 = 0.0;
for (; (n3_101764 < 3.0); (n3_101764 = (n3_101764 + 1.0))) {
(void)({ const Value t256524 = p2_101763; ({ const Value t256525[] = {Value(0.04), Value((0.06 + (n3_101764 * 0.13))), Value(0.32), Value(0.08), TX(16529), Value(0.0)}; invoke(t256524, NM(126), SITE(168887), t256525, uint32_t(6)); }); });
} }
return undefined;
}
// function 160484
Value w19074(const Call& c) { (void)c;   const double L3_101939 = num(c.fn->held_()[0]); const Value R3_101937 = c.fn->held_()[1];  Value p2_101941 = c[0]; 
{ double a2_101942 = (-0.2);
for (; (a2_101942 < L3_101939); (void)(a2_101942 = (a2_101942 + 0.5))) {
(void)({ const Value t257102 = p2_101941; ({ const Value t257103[] = {Value(a2_101942), Value((0.7 + (num(call(R3_101937, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2404), Value(double(i32((70.0 + (num(call(R3_101937, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R3_101937, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R3_101937, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t257102, NM(112), SITE(169243), t257103, uint32_t(5)); }); });
} }
(void)({ const Value t257104 = p2_101941; ({ const Value t257105[] = {Value(0.0), Value(0.0), Value(L3_101939), Value(0.8), TX(16605), Value(0.0)}; invoke(t257104, NM(126), SITE(169244), t257105, uint32_t(6)); }); });
(void)({ const Value t257106 = p2_101941; ({ const Value t257107[] = {Value(0.0), Value(0.2), Value(L3_101939), Value(0.3), TX(1728), Value(0.0)}; invoke(t257106, NM(126), SITE(169245), t257107, uint32_t(6)); }); });
(void)({ const Value t257108 = p2_101941; ({ const Value t257109[] = {Value(0.0), Value(0.26), Value(L3_101939), Value(0.05), TX(4132), Value(0.0)}; invoke(t257108, NM(126), SITE(169246), t257109, uint32_t(6)); }); });
{ double a2_101943 = 0.1;
for (; (a2_101943 < L3_101939); (void)(a2_101943 = (a2_101943 + 1.5))) {
(void)({ const Value t257111 = p2_101941; ({ const Value t257112[] = {Value(a2_101943), Value(0.0), Value(0.06), Value(2.1), TX(1636), Value(0.0)}; invoke(t257111, NM(126), SITE(169247), t257112, uint32_t(6)); }); });
} }
{ double y_101944 = 0.55;
for (; (y_101944 < 2.1); (void)(y_101944 = (y_101944 + 0.13))) {
(void)({ const Value t257114 = p2_101941; ({ const Value t257115[] = {listed({listed({Value(0.0), Value(y_101944)}), listed({Value(L3_101939), Value(y_101944)})}), TX(16606), Value(0.007)}; invoke(t257114, NM(183), SITE(169248), t257115, uint32_t(3)); }); });
} }
{ double a2_101945 = 0.0;
for (; (a2_101945 < L3_101939); (void)(a2_101945 = (a2_101945 + 0.13))) {
(void)({ const Value t257117 = p2_101941; ({ const Value t257118[] = {listed({listed({Value(a2_101945), Value(0.5)}), listed({Value(a2_101945), Value(2.1)})}), TX(16607), Value(0.006)}; invoke(t257117, NM(183), SITE(169249), t257118, uint32_t(3)); }); });
} }
(void)({ const Value t257119 = p2_101941; ({ const Value t257120[] = {Value((L3_101939 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4159)}; invoke(t257119, NM(126), SITE(169250), t257120, uint32_t(5)); }); });
(void)({ const Value t257121 = p2_101941; ({ const Value t257122[] = {TX(16608), Value(((L3_101939 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(7193), TX(11), Value(600.0)}; invoke(t257121, NM(122), SITE(169251), t257122, uint32_t(7)); }); });
(void)({ const Value t257123 = p2_101941; ({ const Value t257124[] = {TX(16609), Value(((L3_101939 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1636)}; invoke(t257123, NM(122), SITE(169252), t257124, uint32_t(5)); }); });
return undefined;
}
// amends 160697
Value w19127(const Call& c) { (void)c;     Value d_102097 = c[0]; 
return made(SHAPE(2606), {TX(16641), listed({({ Obj* t257477 = object(8); copyInto(t257477, d_102097); t257477->put(NM(419), TX(2201)); t257477->put(NM(927), TX(3328)); t257477->put(NM(110), Value(19.0)); t257477->put(NM(1019), TX(2751)); t257477->put(NM(102), Value(9.2)); t257477->put(NM(488), Value(0.0)); t257477->put(NM(888), Value(function(w19128, "play", 1, {d_102097}, 2))); Value{t257477}; })})});
}
// nuts 161474
Value w19170(const Call& c) { Globals& G = *now_; (void)c;     Value p_102224 = c[0]; Value x_102225 = c[1]; Value y_102226 = c[2]; Value t_102227 = c[3]; Value t257684 = c[4]; if (t257684.undef()) t257684 = Value(0.054); Value r_102228 = t257684; Value one8_102229 = c[5]; 
if (truthy(one8_102229)) {
{
if (less(t_102227, Value(0.8), 0)) {
(void)({ const Value t257685 = p_102224; ({ const Value t257686[] = {x_102225, y_102226, Value(0.02), TX(3751), Value(0.8)}; invoke(t257685, NM(112), SITE(169571), t257686, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_102230 = 0.0;
for (; (n3_102230 < 5.0); (n3_102230 = (n3_102230 + 1.0))) {
if (less(t_102227, Value(({ double t257688 = (n3_102230 + 1.0); (t257688 * G.NUT_5143); })), 0)) {
{
double a2_102231 = ((({ double t257689 = n3_102230; (t257689 * num(G.TAU76_5140)); }) / 5.0) + 0.3);
(void)({ const Value t257690 = p_102224; ({ const Value t257691[] = {add(x_102225, Value((std::cos(a2_102231) * num(r_102228)))), add(y_102226, Value((std::sin(a2_102231) * num(r_102228)))), Value(0.012), TX(3751), Value(0.6)}; invoke(t257690, NM(112), SITE(169572), t257691, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// at 162193
Value w19203(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_102298 = num(c.fn->held_()[0]); const Value a2_102297 = c.fn->held_()[1];  Value t_102303 = c[0]; 
Value pose3_102304 = (less(t_102303, Value(4.0), 0) ? ({ const Value t257763[] = {Value((num(t_102303) / 4.0))}; call(G.clamp41_5164, undefined, t257763, uint32_t(1)); }) : Value((less(t_102303, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t257764[] = {Value(((num(t_102303) - 7.0) / 5.0))}; call(G.clamp41_5164, undefined, t257764, uint32_t(1)); })))))); Value x_102305 = ({ const Value t257765[] = {Value(hole5_102298), a2_102297, pose3_102304}; call(G.mix28_5165, undefined, t257765, uint32_t(3)); }); bool run9_102306 = ((less(t_102303, Value(4.0), 0) && (Jmod(num(t_102303), 1.4) < 1.0)) || less(t_102303, Value(7.0), 1));
return made(SHAPE(2615), {made(SHAPE(2616), {({ const Value t257766[] = {t_102303, Value(3.4), Value(10.0)}; call(G.on9_5169, undefined, t257766, uint32_t(3)); }), ({ const Value t257767[] = {t_102303, Value(6.4), Value(7.6)}; call(G.on9_5169, undefined, t257767, uint32_t(3)); })}), listed({Value(function(w19204, "", 1, {t_102303, a2_102297, x_102305, Value(run9_102306)}, 2))})});
}
// function 162414
Value w19272(const Call& c) { (void)c;   const Value f3_102494 = c.fn->held_()[0];  Value p2_102497 = c[0]; 
return ({ const Value t258255 = p2_102497; ({ const Value t258256[] = {Value(0.0), Value(0.0), Value(function(w19273, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_102494)) * 5.0)))}; invoke(t258255, NM(431), SITE(170026), t258256, uint32_t(4)); }); });
}
// function 162538
Value w19310(const Call& c) { (void)c;     Value c2_102604 = c[0]; 
return Value((less(get(c2_102604, NM(102), SITE(170244)), Value(1.0), 3) && less(get(c2_102604, NM(102), SITE(170245)), Value(4.0), 0)));
}
// function 163048
Value w19379(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_102727 = c.fn->held_()[0];  Value k_102752 = c[0]; 
return ({ const Value t258986[] = {({ const Value t258987 = get(s2_102727, NM(3571), SITE(170657)); truthy(t258987) ? t258987 : Value(object()); }), k_102752}; call(G.takes_5204, undefined, t258986, uint32_t(2)); });
}
// enter 163315
Value w19407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102853 = c[0]; 
Value key7_102854 = ({ const Value t259332 = listed({get(q2_102853, NM(419), SITE(170983)), get(q2_102853, NM(49), SITE(170984)), get(q2_102853, NM(110), SITE(170985)), get(q2_102853, NM(1019), SITE(170986)), get(q2_102853, NM(1340), SITE(170987))}); invoke(t259332, NM(17), SITE(170988), nullptr, uint32_t(0)); });
if (equal(key7_102854, get(self, NM(193), SITE(170989)))) {
{
(void)({ const Value t259334 = ({ Obj* t259333 = object(2); copyInto(t259333, get(self, NM(551), SITE(170990))); copyInto(t259333, q2_102853); Value{t259333}; }); set(self, NM(551), t259334, SITE(170991)); t259334; });
return undefined;
}
}
Value same_102855 = ({ const Value t259336 = get(self, NM(193), SITE(170992)); !truthy(t259336) ? t259336 : Value(({ Value t259335 = get(self, NM(419), SITE(170993)); equal(t259335, get(q2_102853, NM(419), SITE(170994))); })); });
(void)({ const Value t259337 = key7_102854; set(self, NM(193), t259337, SITE(170995)); t259337; });
(void)({ const Value t259338 = q2_102853; set(self, NM(551), t259338, SITE(170996)); t259338; });
(void)({ const Value t259339 = get(q2_102853, NM(419), SITE(170997)); set(self, NM(419), t259339, SITE(170998)); t259339; });
Value d_102856 = ({ const Value t259344 = ({ Value t259341; t259341 = ({ const Value t259342 = get(self, NM(2187), SITE(170999)); const Value t259343 = get(t259342, NM(937), SITE(171000)); if (t259343.none()) goto L259340; call(t259343, t259342, nullptr, uint32_t(0)); }); L259340: t259341; }); truthy(t259344) ? t259344 : construct(global(NM(511), SITE(171001)), nullptr, uint32_t(0)); });
(void)({ const Value t259345 = get(self, NM(928), SITE(171002)); ({ const Value t259346[] = {get(q2_102853, NM(110), SITE(171003)), ({ const Value t259347 = get(q2_102853, NM(1019), SITE(171004)); truthy(t259347) ? t259347 : Value(0.0); }), get(q2_102853, NM(3414), SITE(171005))}; invoke(t259345, NM(179), SITE(171006), t259346, uint32_t(3)); }); });
(void)({ Value t259349 = get(self, NM(1581), SITE(171007)); ({ const Value t259348 = ({ 0.0; undefined; }); set(t259349, NM(110), t259348, SITE(171008)); t259348; }); });
(void)({ const Value t259350 = get(get(self, NM(928), SITE(171009)), NM(236), SITE(171010)); set(self, NM(425), t259350, SITE(171011)); t259350; });
(void)({ const Value t259351 = (truthy(same_102855) ? get(self, NM(122), SITE(171012)) : Value(0.0)); set(self, NM(122), t259351, SITE(171013)); t259351; });
(void)({ const Value t259352 = Value(object()); set(self, NM(1324), t259352, SITE(171014)); t259352; });
(void)({ const Value t259353 = null; set(self, NM(91), t259353, SITE(171015)); t259353; });
(void)({ const Value t259354 = null; set(self, NM(504), t259354, SITE(171016)); t259354; });
(void)({ const double t259355 = 1.0; set(get(self, NM(1341), SITE(171017)), NM(108), Value(t259355), SITE(171018)); t259355; });
(void)({ const Value t259356 = Value(object()); set(self, NM(3966), t259356, SITE(171019)); t259356; });
(void)({ const Value t259359 = ({ const Value t259358 = ({ const Value t259357 = null; set(self, NM(2034), t259357, SITE(171020)); t259357; }); set(self, NM(2107), t259358, SITE(171021)); t259358; }); set(self, NM(336), t259359, SITE(171022)); t259359; });
if (!truthy(same_102855)) {
{
(void)({ const double t259362 = ({ const double t259361 = ({ const double t259360 = 0.0; set(self, NM(876), Value(t259360), SITE(171023)); t259360; }); set(self, NM(3967), Value(t259361), SITE(171024)); t259361; }); set(self, NM(3583), Value(t259362), SITE(171025)); t259362; });
(void)({ const Value t259363 = ({ 0.0; undefined; }); set(self, NM(2757), t259363, SITE(171026)); t259363; });
}
}
(void)({ const Value t259364 = f5863(get(self, NM(419), SITE(171027)), q2_102853); set(self, NM(1062), t259364, SITE(171028)); t259364; });
(void)({ const Value t259371 = ({ Value t259369 = get(self, NM(2621), SITE(171029)); Value t259370 = get(self, NM(419), SITE(171030)); f5864(t259369, t259370, ({ Obj* t259365 = object(4); copyInto(t259365, q2_102853); t259365->put(NM(425), get(self, NM(425), SITE(171031))); t259365->put(NM(2220), d_102856); t259365->put(NM(102), ({ Value t259368 = ({ const Value t259366 = d_102856; invoke(t259366, NM(1265), SITE(171032), nullptr, uint32_t(0)); }); add(t259368, Value((num(({ const Value t259367 = d_102856; invoke(t259367, NM(1266), SITE(171033), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t259365}; })); }); set(self, NM(167), t259371, SITE(171034)); t259371; });
if (equal(get(self, NM(419), SITE(171035)), TX(2879))) {
(void)({ const Value t259372 = get(self, NM(1062), SITE(171036)); const Value t259374 = get(t259372, NM(2179), SITE(171037)); const Value t259375 = add(t259374, ({ const Value t259376 = get(get(self, NM(2621), SITE(171038)), NM(3968), SITE(171039)); truthy(t259376) ? t259376 : Value(0.0); })); set(t259372, NM(2179), t259375, SITE(171040)); t259375; });
}
(void)({ const Value t259377 = self; invoke(t259377, NM(31), SITE(171041), nullptr, uint32_t(0)); });
(void)({ const Value t259378 = null; set(self, NM(445), t259378, SITE(171042)); t259378; });
(void)({ const Value t259381 = ((equal(get(self, NM(2364), SITE(171046)), Value(2.0)) || equal(get(self, NM(2364), SITE(171047)), Value(1.0))) ? ({ const Value t259379 = get(get(self, NM(167), SITE(171043)), NM(2258), SITE(171044)); ({ const Value t259380[] = {Value(function(w19408, "", 2, {}, 2))}; invoke(t259379, NM(16), SITE(171045), t259380, uint32_t(1)); }); }) : Value(array())); set(self, NM(3079), t259381, SITE(171048)); t259381; });
if (truthy(({ const Value t259382 = get(get(self, NM(167), SITE(171049)), NM(2108), SITE(171050)); !truthy(t259382) ? t259382 : get(self, NM(2364), SITE(171051)); }))) {
(void)({ const Value t259383 = self; ({ const Value t259384[] = {({ const Value t259385[] = {get(self, NM(419), SITE(171052))}; call(G.VOICE3_5215, undefined, t259385, uint32_t(1)); }), get(get(self, NM(167), SITE(171053)), NM(2108), SITE(171054)), Value(1.2)}; invoke(t259383, NM(3932), SITE(171055), t259384, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(167), SITE(171056)), NM(1428), SITE(171057)))) {
(void)({ Value t259389 = ({ const Value t259387 = get(self, NM(2621), SITE(171060)); Value t259386 = get(t259387, NM(3885), SITE(171058)); if (!truthy(t259386)) { t259386 = Value(object()); set(t259387, NM(3885), t259386, SITE(171059)); } t259386; }); ({ const double t259388 = 1.0; put(t259389, get(get(self, NM(167), SITE(171061)), NM(1428), SITE(171062)), Value(t259388)); t259388; }); });
}
return undefined;
}
// floor9 163679
Value f19467(Value f3_103030, Value p_103013, Value X_103014, Value V3_102993) { 
return ({ const Value t260292 = p_103013; ({ const Value t260293[] = {({ const Value t260294[] = {Value(0.0)}; call(X_103014, undefined, t260294, uint32_t(1)); }), get(V3_102993, NM(8), SITE(171953)), f3_103030}; invoke(t260292, NM(53), SITE(171954), t260293, uint32_t(3)); }); });
}
Value w19467(const Call& c) { (void)c; const Value p_103013 = c.fn->held_()[0]; const Value X_103014 = c.fn->held_()[1]; const Value V3_102993 = c.fn->held_()[2]; return Value(f19467(c[0], p_103013, X_103014, V3_102993)); }
// function 164398
Value w19606(const Call& c) { (void)c;   const Value d_103395 = c.fn->held_()[0];  Value c2_103396 = c[0]; 
return f5901(c2_103396, d_103395);
}
// sound 164733
Value w19651(const Call& c) { (void)c;   const Value snd_103513 = c.fn->held_()[0];  Value q2_103515 = restArgs(c, 0); 
return ({ Value t261361; t261361 = ({ const Value t261362 = snd_103513; if (t261362.none()) goto L261360; ({ Arr* t261363 = array(1); spread(t261363, q2_103515); const Value t261363r = invoke(t261362, NM(888), SITE(172943), t261363->a, uint32_t(t261363->n)); keep(t261363); t261363r; }); }); L261360: t261361; });
}
// function 165578
Value w19772(const Call& c) { (void)c;     Value t_104006 = c[0]; Value n3_104007 = c[1]; 
return listed({listed({Value((num(t_104006) - 0.45)), TX(693), Value((-3.0)), Value((0.3 + (num(n3_104007) * 0.1))), Value(0.0)}), listed({t_104006, TX(1212), Value((-3.0)), Value((0.15 + (num(n3_104007) * 0.16))), Value(0.6)})});
}
// function 165709
Value w19792(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104052 = c[0]; 
return Value(({ Value t262806 = element(q2_104052, 0.0); less(t262806, get(self, NM(122), SITE(173822)), 3); }));
}
// function 167278
Value w19989(const Call& c) { Globals& G = *now_; (void)c;   const double l_104938 = num(c.fn->held_()[0]); const Value c2_104937 = c.fn->held_()[1];  Value p3_104939 = c[0]; 
(void)({ const Value t265071 = get(p3_104939, NM(7), SITE(175619)); invoke(t265071, NM(159), SITE(175620), nullptr, uint32_t(0)); });
(void)({ const Value t265072 = get(p3_104939, NM(7), SITE(175621)); ({ const Value t265073[] = {Value(0.0), Value(((-l_104938) / 2.0)), Value(0.017), Value((l_104938 / 2.0)), Value(0.0), Value(0.0), G.TAU84_5385}; invoke(t265072, NM(160), SITE(175622), t265073, uint32_t(7)); }); });
(void)({ Value t265075 = get(p3_104939, NM(7), SITE(175623)); ({ const Value t265074 = G.INK19_5386; set(t265075, NM(158), t265074, SITE(175624)); t265074; }); });
(void)({ const double t265076 = 0.0125; set(get(p3_104939, NM(7), SITE(175625)), NM(162), Value(t265076), SITE(175626)); t265076; });
(void)({ const Value t265077 = get(p3_104939, NM(7), SITE(175627)); invoke(t265077, NM(163), SITE(175628), nullptr, uint32_t(0)); });
(void)({ const Value t265078 = c2_104937; set(get(p3_104939, NM(7), SITE(175629)), NM(158), t265078, SITE(175630)); t265078; });
(void)({ const double t265079 = 0.0092; set(get(p3_104939, NM(7), SITE(175631)), NM(162), Value(t265079), SITE(175632)); t265079; });
(void)({ const Value t265080 = get(p3_104939, NM(7), SITE(175633)); invoke(t265080, NM(163), SITE(175634), nullptr, uint32_t(0)); });
(void)({ const Value t265081 = p3_104939; ({ const Value t265082[] = {Value((-0.006)), Value(((-l_104938) - 0.003)), Value(0.012), Value(0.008), TX(4496), Value(0.0)}; invoke(t265081, NM(126), SITE(175635), t265082, uint32_t(6)); }); });
return undefined;
}
// mid4 167384
Value w20001(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104982 = c[0]; 
return Value((num(({ Value t265181 = get(({ Value t265179 = G.ART_1313; element(t265179, get(q2_104982, NM(110), SITE(175712))); }), NM(534), SITE(175713)); add(t265181, get(({ Value t265180 = G.ART_1313; element(t265180, get(q2_104982, NM(110), SITE(175714))); }), NM(532), SITE(175715))); })) / 2.0));
}
// block6 167422
Value w20012(const Call& c) { Globals& G = *now_; (void)c;     Value p_105046 = c[0]; Value a2_105047 = c[1]; Value w_105048 = c[2]; Value h4_105049 = c[3]; Value c2_105050 = c[4]; Value t265253 = c[5]; if (t265253.undef()) t265253 = TX(491); Value line8_105051 = t265253; Value t265254 = c[6]; if (t265254.undef()) t265254 = Value(0.2); Value bh_105052 = t265254; Value t265255 = c[7]; if (t265255.undef()) t265255 = Value(0.42); Value bw_105053 = t265255; 
(void)({ const Value t265256 = p_105046; ({ const Value t265257[] = {a2_105047, Value(0.0), w_105048, h4_105049, c2_105050, Value(0.0)}; invoke(t265256, NM(126), SITE(175737), t265257, uint32_t(6)); }); });
{ double r_105054 = 0.0;
for (; less(Value((r_105054 * num(bh_105052))), h4_105049, 0); (r_105054 = (r_105054 + 1.0))) {
{
(void)({ const Value t265259 = p_105046; ({ const Value t265260[] = {listed({listed({a2_105047, Value((r_105054 * num(bh_105052)))}), listed({add(a2_105047, w_105048), Value((r_105054 * num(bh_105052)))})}), line8_105051, Value(0.008)}; invoke(t265259, NM(183), SITE(175738), t265260, uint32_t(3)); }); });
{ double q2_105055 = 0.0;
for (; less(Value((q2_105055 * num(bw_105053))), w_105048, 0); (q2_105055 = (q2_105055 + 1.0))) {
{
Value x_105056 = ({ Value t265262 = add(a2_105047, Value((q2_105055 * num(bw_105053)))); add(t265262, Value((truthy(double(i32(r_105054) & i32(1.0))) ? (num(bw_105053) / 2.0) : 0.0))); });
if (less(x_105056, add(a2_105047, w_105048), 0)) {
(void)({ const Value t265263 = p_105046; ({ const Value t265264[] = {listed({listed({x_105056, Value((r_105054 * num(bh_105052)))}), listed({x_105056, Value(Jmin(num(h4_105049), num(add(Value((r_105054 * num(bh_105052))), bh_105052))))})}), line8_105051, Value(0.008)}; invoke(t265263, NM(183), SITE(175739), t265264, uint32_t(3)); }); });
}
if (less(({ const Value t265265[] = {Value(r_105054), Value(q2_105055), Value(7.0)}; call(G.hash_224, undefined, t265265, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t265266 = p_105046; ({ const Value t265267[] = {x_105056, Value((r_105054 * num(bh_105052))), Value(Jmin(num(bw_105053), (num(add(a2_105047, w_105048)) - num(x_105056)))), Value(Jmin(num(bh_105052), (num(h4_105049) - (r_105054 * num(bh_105052))))), (less(({ const Value t265268[] = {Value(r_105054), Value(q2_105055), Value(8.0)}; call(G.hash_224, undefined, t265268, uint32_t(3)); }), Value(0.5), 0) ? TX(17254) : TX(4009)), Value(0.0)}; invoke(t265266, NM(126), SITE(175740), t265267, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// function 168700
Value w20215(const Call& c) { (void)c;     Value q2_105620 = c[0]; 
return element(q2_105620, 1.0);
}
// back 169228
Value w20269(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_105878 = c.fn->held_()[0]; const Value stop2_105877 = c.fn->held_()[1];  Value p_105879 = c[0]; Value w_105880 = c[1]; Value h4_105881 = c[2]; 
(void)({ const Value t267365[] = {p_105879, w_105880, h4_105881, listed({TX(17572), TX(17573)}), made(SHAPE(2054), {TX(17574)})}; call(G.room6_5492, undefined, t267365, uint32_t(5)); });
(void)({ const Value t267366[] = {p_105879, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_105878) ? TX(17575) : TX(17576)), (truthy(morning_105878) ? TX(17577) : TX(17309))}; call(G.window_2_5490, undefined, t267366, uint32_t(7)); });
if (!truthy(morning_105878)) {
{ double i_105882 = 0.0;
for (; (i_105882 < 5.0); (i_105882 = (i_105882 + 1.0))) {
(void)({ const Value t267368 = p_105879; ({ const Value t267369[] = {Value((0.5 + (num(({ const Value t267370[] = {Value(i_105882), Value(1.0)}; call(G.hash_224, undefined, t267370, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t267371[] = {Value(i_105882), Value(2.0)}; call(G.hash_224, undefined, t267371, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4102), Value(0.0)}; invoke(t267368, NM(126), SITE(176674), t267369, uint32_t(6)); }); });
} }
}
(void)({ const Value t267372 = p_105879; ({ const Value t267373[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t267374 = p_105879; ({ const Value t267375[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(17578)}), listed({Value(0.3), TX(17579)}), listed({Value(1.0), TX(17580)})}; invoke(t267374, NM(236), SITE(176675), t267375, uint32_t(7)); }); }), G.INK21_5463, Value(0.05)}; invoke(t267372, NM(126), SITE(176676), t267373, uint32_t(7)); }); });
(void)({ const Value t267376 = p_105879; ({ const Value t267377[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4104), Value(0.0)}; invoke(t267376, NM(126), SITE(176677), t267377, uint32_t(6)); }); });
for (Walk t267378(listed({Value(0.8), Value(1.26)})); t267378.next();) { Value y_105883 = t267378.now();
(void)({ const Value t267379 = p_105879; ({ const Value t267380[] = {Value(3.7), y_105883, Value(0.035), Value(0.26), TX(4156)}; invoke(t267379, NM(126), SITE(176678), t267380, uint32_t(5)); }); });
}
(void)({ const Value t267381 = p_105879; ({ const Value t267382[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(17581), G.INK21_5463, Value(0.003), Value(0.006)}; invoke(t267381, NM(126), SITE(176679), t267382, uint32_t(8)); }); });
{ double i_105884 = 0.0;
for (; (i_105884 < 4.0); (i_105884 = (i_105884 + 1.0))) {
(void)({ const Value t267384 = p_105879; ({ const Value t267385[] = {Value(3.96), Value((1.58 - (i_105884 * 0.065))), ({ Value t267386 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t267386, i_105884); }), Value(0.014), TX(1636), Value(0.0)}; invoke(t267384, NM(126), SITE(176680), t267385, uint32_t(6)); }); });
} }
(void)({ const Value t267387 = p_105879; ({ const Value t267388[] = {Value(4.06), Value(1.645), Value(0.018), TX(337)}; invoke(t267387, NM(112), SITE(176681), t267388, uint32_t(4)); }); });
(void)({ const Value t267389[] = {p_105879, Value(1.25), Value(1.9)}; call(G.table9_5489, undefined, t267389, uint32_t(3)); });
(void)({ const Value t267390 = p_105879; ({ const Value t267391[] = {Value(1.5), Value(0.74), Value(function(w20270, "", 1, {}, 2))}; invoke(t267390, NM(431), SITE(176682), t267391, uint32_t(3)); }); });
(void)({ const Value t267392 = p_105879; ({ const Value t267393[] = {TX(17582), Value(1.71), Value(0.84), Value(0.085), TX(6270)}; invoke(t267392, NM(122), SITE(176683), t267393, uint32_t(5)); }); });
(void)({ const Value t267394 = p_105879; ({ const Value t267395[] = {TX(17583), TX(17584)}; invoke(t267394, NM(217), SITE(176684), t267395, uint32_t(2)); }); });
(void)({ const Value t267396 = p_105879; ({ const Value t267397[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(17585), Value(0.02)}; invoke(t267396, NM(183), SITE(176685), t267397, uint32_t(3)); }); });
(void)({ const Value t267398 = p_105879; ({ const Value t267399[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(17586), G.INK21_5463, Value(0.02)}; invoke(t267398, NM(126), SITE(176686), t267399, uint32_t(7)); }); });
(void)({ const Value t267400 = p_105879; ({ const Value t267401[] = {Value(3.05), Value(1.37), Value(0.062), TX(17479)}; invoke(t267400, NM(112), SITE(176687), t267401, uint32_t(4)); }); });
{ double i_105886 = 0.0;
for (; (i_105886 < 8.0); (i_105886 = (i_105886 + 1.0))) {
(void)({ const Value t267403 = p_105879; ({ const Value t267404[] = {Value((3.05 + (num(({ const Value t267405[] = {Value((i_105886 * 0.7))}; call(G.cos10_5467, undefined, t267405, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t267406[] = {Value((i_105886 * 0.7))}; call(G.sin11_5466, undefined, t267406, uint32_t(1)); })) * 0.04))), Value(0.008), TX(3715), Value(0.0)}; invoke(t267403, NM(112), SITE(176688), t267404, uint32_t(5)); }); });
} }
(void)({ const Value t267407 = p_105879; ({ const Value t267408[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(17587)}; invoke(t267407, NM(126), SITE(176689), t267408, uint32_t(5)); }); });
if (!truthy(stop2_105877)) {
{
(void)({ const Value t267409 = p_105879; ({ const Value t267410[] = {({ const Value t267411 = global(NM(154), SITE(176690)); ({ const Value t267412[] = {made(SHAPE(11), {Value(60.0)}), Value(function(w20271, "", 2, {}, 2))}; invoke(t267411, NM(100), SITE(176691), t267412, uint32_t(2)); }); }), TX(17587), Value(0.012)}; invoke(t267409, NM(183), SITE(176692), t267410, uint32_t(3)); }); });
}
} else {
(void)({ const Value t267413 = p_105879; ({ const Value t267414[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(17587), Value(0.05)}; invoke(t267413, NM(255), SITE(176693), t267414, uint32_t(3)); }); });
}
return undefined;
}
// live 169290
Value w20282(const Call& c) { (void)c;   const Value wet7_105903 = c.fn->held_()[0];  Value p_105907 = c[0]; Value t_105908 = c[1]; Value q2_105909 = c[2]; 
if (truthy(wet7_105903)) {
(void)({ const Value t267471 = p_105907; ({ const Value t267472[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w20283, "", 1, {t_105908}, 2))}; invoke(t267471, NM(290), SITE(176715), t267472, uint32_t(5)); }); });
}
(void)({ const Value t267473 = q2_105909; ({ const Value t267474[] = {p_105907, t_105908, TX(2769), Value(1.3), made(SHAPE(551), {TX(60)})}; invoke(t267473, NM(1971), SITE(176716), t267474, uint32_t(5)); }); });
(void)({ const Value t267475 = q2_105909; ({ const Value t267476[] = {p_105907, t_105908, TX(2879), Value(2.35), made(SHAPE(1616), {TX(920), TX(693)})}; invoke(t267475, NM(1971), SITE(176717), t267476, uint32_t(5)); }); });
(void)({ const Value t267477 = q2_105909; ({ const Value t267478[] = {p_105907, t_105908, TX(3162), Value(3.2), made(SHAPE(551), {(equal(get(q2_105909, NM(917), SITE(176719)), TX(3223)) ? TX(1111) : (equal(get(q2_105909, NM(917), SITE(176718)), TX(2776)) ? TX(792) : TX(941)))})}; invoke(t267477, NM(1971), SITE(176720), t267478, uint32_t(5)); }); });
(void)({ const Value t267479 = q2_105909; ({ const Value t267480[] = {p_105907, t_105908, TX(14635), Value(3.5), made(SHAPE(1284), {Value((-1.0)), TX(762)})}; invoke(t267479, NM(1971), SITE(176721), t267480, uint32_t(5)); }); });
(void)({ const Value t267481 = q2_105909; ({ const Value t267482[] = {p_105907, t_105908, TX(2878), Value(4.55), ((equal(get(q2_105909, NM(917), SITE(176722)), TX(38)) || equal(get(q2_105909, NM(917), SITE(176723)), TX(8476))) ? made(SHAPE(1284), {Value((-1.0)), TX(60)}) : made(SHAPE(1602), {Value((-1.0)), TX(674), TX(623)}))}; invoke(t267481, NM(1971), SITE(176724), t267482, uint32_t(5)); }); });
(void)({ const Value t267483 = q2_105909; ({ const Value t267484[] = {p_105907, t_105908, TX(2966), Value(3.1), made(SHAPE(551), {TX(60)})}; invoke(t267483, NM(1971), SITE(176725), t267484, uint32_t(5)); }); });
if (truthy(({ const Value t267485 = q2_105909; ({ const Value t267486[] = {TX(17604), TX(8774)}; invoke(t267485, NM(4010), SITE(176726), t267486, uint32_t(2)); }); }))) {
{
(void)({ const Value t267487 = p_105907; ({ const Value t267488[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17293)}; invoke(t267487, NM(126), SITE(176727), t267488, uint32_t(5)); }); });
for (Walk t267489(listed({Value(4.03), Value(4.15), Value(4.27)})); t267489.next();) { Value x_105911 = t267489.now();
(void)({ const Value t267490 = p_105907; ({ const Value t267491[] = {listed({listed({x_105911, Value(2.02)}), listed({x_105911, Value(1.97)}), listed({add(x_105911, Value(0.02)), Value(1.95)})}), TX(1636), Value(0.014)}; invoke(t267490, NM(183), SITE(176728), t267491, uint32_t(3)); }); });
}
}
}
(void)({ const Value t267492 = q2_105909; ({ const Value t267493[] = {p_105907, t_105908, TX(14375), Value(5.3), made(SHAPE(1284), {Value((-1.0)), ({ const Value t267495 = ({ Value t267494 = made(SHAPE(2766), {TX(816), TX(988), TX(792), TX(731)}); element(t267494, get(q2_105909, NM(917), SITE(176729))); }); truthy(t267495) ? t267495 : TX(941); })})}; invoke(t267492, NM(1971), SITE(176730), t267493, uint32_t(5)); }); });
return undefined;
}
// kitchen 169462
Value w20309(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_5493, undefined, nullptr, uint32_t(0));
}
// live 170477
Value w20488(const Call& c) { Globals& G = *now_; (void)c;     Value p_106442 = c[0]; Value t_106443 = c[1]; Value q3_106444 = c[2]; 
(void)({ const Value t269059 = p_106442; ({ const Value t269060[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(17661), Value(0.022)}; invoke(t269059, NM(183), SITE(177440), t269060, uint32_t(3)); }); });
(void)({ const Value t269061 = p_106442; ({ const Value t269062[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(17668), Value(0.007)}; invoke(t269061, NM(183), SITE(177441), t269062, uint32_t(3)); }); });
(void)({ const Value t269063 = p_106442; ({ const Value t269064[] = {Value(0.72), Value((-0.05)), Value(function(w20489, "", 1, {}, 2))}; invoke(t269063, NM(431), SITE(177442), t269064, uint32_t(3)); }); });
(void)({ const Value t269065 = q3_106444; ({ const Value t269066[] = {p_106442, t_106443, TX(2453), Value(1.25), made(SHAPE(2829), {Value(1.0), TX(866), TX(866), Value(1.05), made(SHAPE(1370), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t269067[] = {Value((num(t_106443) * 0.8))}; call(G.sin11_5466, undefined, t269067, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t269065, NM(1971), SITE(177443), t269066, uint32_t(5)); }); });
(void)({ const Value t269068[] = {p_106442, t_106443, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_5460, undefined, t269068, uint32_t(6)); });
return undefined;
}
// what 171070
Value w20614(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106835 = c[0]; 
(void)({ const Value t270037 = get(p2_106835, NM(7), SITE(177891)); invoke(t270037, NM(31), SITE(177892), nullptr, uint32_t(0)); });
(void)({ const Value t270038 = get(p2_106835, NM(7), SITE(177893)); ({ const Value t270039[] = {Value(0.56), Value((-0.3))}; invoke(t270038, NM(180), SITE(177894), t270039, uint32_t(2)); }); });
(void)({ const Value t270040 = get(p2_106835, NM(7), SITE(177895)); ({ const Value t270041[] = {Value((-0.35))}; invoke(t270040, NM(553), SITE(177896), t270041, uint32_t(1)); }); });
(void)({ const Value t270042 = p2_106835; ({ const Value t270043[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK21_5463, Value(0.034)}; invoke(t270042, NM(216), SITE(177897), t270043, uint32_t(7)); }); });
(void)({ const Value t270044 = p2_106835; ({ const Value t270045[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18038), Value(0.024)}; invoke(t270044, NM(216), SITE(177898), t270045, uint32_t(7)); }); });
(void)({ const Value t270046 = get(p2_106835, NM(7), SITE(177899)); invoke(t270046, NM(38), SITE(177900), nullptr, uint32_t(0)); });
return undefined;
}
// closed 171681
Value w20718(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t270887 = self; ({ const Value t270888[] = {TX(2885)}; invoke(t270887, NM(4021), SITE(178682), t270888, uint32_t(1)); }); });
return undefined;
}
// function 171859
Value w20743(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t271206 = self; ({ const Value t271207[] = {Value(true)}; invoke(t271206, NM(307), SITE(179033), t271207, uint32_t(1)); }); });
}
// function 172141
Value w20813(const Call& c) { (void)c;     Value c2_107278 = c[0]; 
return Value((equal(({ Value t271793; t271793 = ({ const Value t271794 = get(c2_107278, NM(920), SITE(179683)); if (t271794.none()) goto L271792; element(t271794, 0.0); }); L271792: t271793; }), TX(2623)) && !truthy(get(c2_107278, NM(852), SITE(179684)))));
}
// function 172142
Value w20814(const Call& c) { (void)c;   Box* main_107269 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_107279 = c[0]; 
return Value(!equal(c2_107279, main_107269->v));
}
// line 172183
Value w20832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107310 = c[0]; 
Value r_107311 = get(v_107310, NM(336), SITE(179800)); Value t_107312 = get(r_107311, NM(1977), SITE(179801)); Value me_107313 = get(get(r_107311, NM(928), SITE(179802)), NM(110), SITE(179803)); Value side7_107314 = Value(function(w20833, "side7", 5, {r_107311}, 2));
double lead_107315 = (truthy(t_107312) ? ({ Value t271920 = get(get(r_107311, NM(854), SITE(179804)), NM(2054), SITE(179805)); (num(t271920) - num(get(get(r_107311, NM(854), SITE(179806)), NM(1977), SITE(179807)))); }) : 0.0);
bool help_107317 = (!truthy(t_107312) && !truthy(({ const Value t271921 = self; invoke(t271921, NM(1871), SITE(179808), nullptr, uint32_t(0)); })));
return made(SHAPE(2877), {(truthy(t_107312) ? TX(15846) : (help_107317 ? TX(18234) : TX(15874))), get(get(get(self, NM(77), SITE(179809)), NM(2030), SITE(179810)), NM(64), SITE(179811)), glue({(help_107317 ? TX(2) : ({ const Value t271922 = self; invoke(t271922, NM(2068), SITE(179812), nullptr, uint32_t(0)); })), (truthy(t_107312) ? glue({TX(18235), ({ const Value t271923[] = {get(r_107311, NM(928), SITE(179813)), TX(3033), get(r_107311, NM(2049), SITE(179814)), ((lead_107315 > 0.0) ? glue({TX(18236), ({ const Value t271924 = Value(lead_107315); ({ const Value t271925[] = {Value(2.0)}; invoke(t271924, NM(174), SITE(179815), t271925, uint32_t(1)); }); }), TX(18237)}) : ((lead_107315 < 0.0) ? glue({TX(18238), ({ const Value t271926 = Value((-lead_107315)); ({ const Value t271927[] = {Value(2.0)}; invoke(t271926, NM(174), SITE(179816), t271927, uint32_t(1)); }); }), TX(18239)}) : TX(18240))), get(get(r_107311, NM(928), SITE(179817)), NM(64), SITE(179818))}; call(side7_107314, undefined, t271923, uint32_t(5)); }), ({ const Value t271928[] = {made(SHAPE(2879), {get(t_107312, NM(110), SITE(179819)), get(t_107312, NM(64), SITE(179820))}), get(t_107312, NM(64), SITE(179821)), get(t_107312, NM(2049), SITE(179822)), ({ Value t271929 = get(get(r_107311, NM(854), SITE(179823)), NM(1977), SITE(179824)); f20834(t271929, get(get(r_107311, NM(854), SITE(179825)), NM(2054), SITE(179826)), lead_107315); }), ({ const Value t271930[] = {get(t_107312, NM(110), SITE(179827))}; call(G.carName_4616, undefined, t271930, uint32_t(1)); })}; call(side7_107314, undefined, t271928, uint32_t(5)); }), TX(2687)}) : (help_107317 ? glue({TX(18241), ({ const Value t271931[] = {get(r_107311, NM(928), SITE(179828))}; call(G.pic_5532, undefined, t271931, uint32_t(1)); }), TX(2687), ({ const Value t271932 = self; ({ const Value t271933[] = {r_107311}; invoke(t271932, NM(623), SITE(179829), t271933, uint32_t(1)); }); }), TX(18204), ({ const Value t271934[] = {({ const Value t271935[] = {get(self, NM(77), SITE(179830)), r_107311}; call(G.briefing_4852, undefined, t271935, uint32_t(2)); })}; call(G.h3_5539, undefined, t271934, uint32_t(1)); }), TX(18224)}) : glue({TX(18242), ({ const Value t271936[] = {get(r_107311, NM(928), SITE(179831))}; call(G.pic_5532, undefined, t271936, uint32_t(1)); }), TX(2687)}))), (help_107317 ? TX(2) : glue({TX(18204), ({ const Value t271937[] = {({ const Value t271938[] = {get(self, NM(77), SITE(179832)), r_107311}; call(G.briefing_4852, undefined, t271938, uint32_t(2)); })}; call(G.h3_5539, undefined, t271937, uint32_t(1)); }), TX(2642)})), (truthy(t_107312) ? ({ const Value t271939 = self; invoke(t271939, NM(2384), SITE(179833), nullptr, uint32_t(0)); }) : TX(2))}), TX(18243)});
}
// function 172278
Value w20889(const Call& c) { (void)c;     Value c2_107447 = c[0]; 
return get(c2_107447, NM(1956), SITE(180228));
}
// function 172362
Value w20908(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_107475 = c.fn->held_()[0];  const Value t272454 = listOf(c[0]); Value w_107485 = element(t272454, 0.0); Value t_107486 = element(t272454, 1.0); 
return ({ const Value t272455 = get(self, NM(167), SITE(180331)); ({ const Value t272456[] = {({ const Value t272457[] = {get(q2_107475, NM(49), SITE(180332)), w_107485, t_107486}; call(G.lineId_4591, undefined, t272457, uint32_t(3)); })}; invoke(t272455, NM(57), SITE(180333), t272456, uint32_t(1)); }); });
}
// curveOf 172502
Value w20929(const Call& c) { Globals& G = *now_; (void)c;     Value i_107516 = c[0]; 
Value t_107517 = ({ const Value t272557[] = {i_107516}; call(G.tuneOf_5587, undefined, t272557, uint32_t(1)); }); Value k_107518 = glue({get(t_107517, NM(1908), SITE(180436)), TX(488), get(t_107517, NM(1840), SITE(180437))});
Value s2_107519 = ({ const Value t272558 = G.store4_4336; ({ const Value t272559[] = {add(TX(13832), i_107516), null}; invoke(t272558, NM(176), SITE(180438), t272559, uint32_t(2)); }); });
return (truthy(({ const Value t272560 = s2_107519; !truthy(t272560) ? t272560 : Value(equal(get(s2_107519, NM(193), SITE(180440)), k_107518)); })) ? get(s2_107519, NM(1917), SITE(180439)) : null);
}
// owe 173265
Value w20985(const Call& c) { Globals& G = *now_; (void)c;     Value b_107607 = c[0]; 
(void)(G.owed_5645 = b_107607);
(void)({ const Value t273048[] = {Value(function(w20986, "", 0, {}, 2)), Value(80.0)}; call(global(NM(1028), SITE(180884)), undefined, t273048, uint32_t(2)); });
return undefined;
}
// function 173684
Value w21046(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273378 = G.host3_5560; ({ const Value t273379[] = {TX(2725), made(SHAPE(1048), {Value(6.0), Value(0.0)})}; invoke(t273378, NM(2313), SITE(181223), t273379, uint32_t(2)); }); });
}
// bUp 173747
Value w21060(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_5734, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t273431 = G.cranking_5720; !truthy(t273431) ? t273431 : Value(!truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t273432[] = {Value(false)}; call(G.crank6_5721, undefined, t273432, uint32_t(1)); });
}
if (truthy(G.spraying_5635)) {
(void)f6050(Value(false));
}
return undefined;
}
// function 174114
Value w21135(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_107738 = c.fn->held_()[0]; const Value m3_107737 = c.fn->held_()[1];  Value k_107742 = c[0]; 
const Value t273744 = listOf(({ const Value t273742 = G.RULES_4003; ({ const Value t273743[] = {Value(function(w21136, "", 1, {k_107742}, 2))}; invoke(t273742, NM(355), SITE(181608), t273743, uint32_t(1)); }); })); Value name_107743 = element(t273744, 1.0); Value o_107744 = element(t273744, 2.0); Value note2_107745 = element(t273744, 4.0);
return ({ const Value t273745[] = {add(TX(18501), k_107742), name_107743, ((equal(k_107742, TX(51)) && equal(get(G.S36_5579, NM(1017), SITE(181611)), TX(38))) ? ({ const Value t273748 = ({ const Value t273746 = o_107744; ({ const Value t273747[] = {Value(function(w21137, "", 2, {}, 2))}; invoke(t273746, NM(16), SITE(181609), t273747, uint32_t(1)); }); }); ({ const Value t273749[] = {Value(1.0)}; invoke(t273748, NM(211), SITE(181610), t273749, uint32_t(1)); }); }) : o_107744), (equal(k_107742, TX(51)) ? call(G.boxNow_5651, undefined, nullptr, uint32_t(0)) : element(get(G.S36_5579, NM(2323), SITE(181612)), k_107742)), add(note2_107745, (truthy(({ const Value t273750 = fr_107738; ({ const Value t273751[] = {k_107742}; invoke(t273750, NM(277), SITE(181613), t273751, uint32_t(1)); }); })) ? TX(18582) : TX(2))), (truthy(({ const Value t273752 = m3_107737; ({ const Value t273753[] = {k_107742}; invoke(t273752, NM(277), SITE(181614), t273753, uint32_t(1)); }); })) ? TX(4862) : TX(2))}; call(G.ask_5786, undefined, t273745, uint32_t(6)); });
}
// padPage 174164
Value w21166(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_107789 = ({ const Value t273946 = G.store4_4336; ({ const Value t273947[] = {TX(93), Value(object())}; invoke(t273946, NM(176), SITE(181829), t273947, uint32_t(2)); }); }); Value w_107790 = ({ const Value t273949 = G.chosen_5793; !truthy(t273949) ? t273949 : ({ const Value t273948[] = {G.chosen_5793}; call(G.doing_5795, undefined, t273948, uint32_t(1)); }); });
return glue({TX(18780), (truthy(get(G.pad2_5848, NM(101), SITE(181831))) ? (truthy(get(G.pad2_5848, NM(2438), SITE(181830))) ? TX(18781) : TX(18782)) : TX(18783)), TX(18784), ({ const Value t273950[] = {TX(18785), TX(18786), G.STEER_4549, ({ const Value t273951 = get(c2_107789, NM(2381), SITE(181832)); truthy(t273951) ? t273951 : Value(0.0); }), TX(18787)}; call(G.ask_5786, undefined, t273950, uint32_t(5)); }), ({ const Value t273952[] = {TX(18788), TX(18789), G.PEDALS_4550, ({ const Value t273953 = get(c2_107789, NM(2380), SITE(181833)); truthy(t273953) ? t273953 : Value(0.0); }), glue({TX(18790)})}; call(G.ask_5786, undefined, t273952, uint32_t(5)); }), (equal(call(G.feet2_5807, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(18791) : TX(2)), (truthy(get(G.pad2_5848, NM(101), SITE(181834))) ? call(G.rumbleAsk_5801, undefined, nullptr, uint32_t(0)) : TX(2)), TX(18792), ({ const Value t273954[] = {TX(12)}; call(G.padRow_5797, undefined, t273954, uint32_t(1)); }), TX(18793), G.PADPIC_5798, ({ const Value t273957 = ({ const Value t273955 = get(G.PLACES5_4547, NM(12), SITE(181835)); ({ const Value t273956[] = {Value(function(w21167, "", 2, {}, 2))}; invoke(t273955, NM(16), SITE(181836), t273956, uint32_t(1)); }); }); ({ const Value t273958[] = {TX(2)}; invoke(t273957, NM(17), SITE(181837), t273958, uint32_t(1)); }); }), ({ const Value t273961 = ({ const Value t273959 = get(G.PLACES5_4547, NM(300), SITE(181838)); ({ const Value t273960[] = {Value(function(w21168, "", 2, {}, 2))}; invoke(t273959, NM(16), SITE(181839), t273960, uint32_t(1)); }); }); ({ const Value t273962[] = {TX(2)}; invoke(t273961, NM(17), SITE(181840), t273962, uint32_t(1)); }); }), TX(18794), ({ const Value t273963[] = {TX(9)}; call(G.padRow_5797, undefined, t273963, uint32_t(1)); }), TX(18795), ({ const Value t273966 = ({ const Value t273964 = listed({listed({TX(14338), Value(0.0)}), listed({TX(14339), Value(2.0)})}); ({ const Value t273965[] = {Value(function(w21169, "", 1, {}, 2))}; invoke(t273964, NM(16), SITE(181841), t273965, uint32_t(1)); }); }); ({ const Value t273967[] = {TX(2)}; invoke(t273966, NM(17), SITE(181842), t273967, uint32_t(1)); }); }), TX(4779), (truthy(G.chosen_5793) ? glue({TX(18796), ({ const Value t273968 = G.pad2_5848; ({ const Value t273969[] = {G.chosen_5793}; invoke(t273968, NM(64), SITE(181843), t273969, uint32_t(1)); }); }), TX(2758), ({ const Value t273972 = ({ const Value t273970 = w_107790; ({ const Value t273971[] = {TX(2673)}; invoke(t273970, NM(17), SITE(181844), t273971, uint32_t(1)); }); }); truthy(t273972) ? t273972 : TX(3618); }), TX(18797), ({ const Value t273975 = ({ const Value t273973 = G.ACTIONS_4545; ({ const Value t273974[] = {Value(function(w21173, "", 1, {}, 2))}; invoke(t273973, NM(16), SITE(181845), t273974, uint32_t(1)); }); }); ({ const Value t273976[] = {TX(2)}; invoke(t273975, NM(17), SITE(181846), t273976, uint32_t(1)); }); }), TX(18798), (truthy(lengthOf(w_107790, SITE(181847))) ? TX(2) : TX(2415)), TX(18799)}) : TX(2)), TX(18603), ({ const Value t273977[] = {TX(18800), TX(18801), listed({listed({TX(1442), TX(18802)}), listed({TX(18803), TX(18804)}), listed({TX(18805), TX(18806)})}), (equal(get(G.pad2_5848, NM(387), SITE(181849)), TX(18807)) ? TX(1442) : get(G.pad2_5848, NM(387), SITE(181848)))}; call(G.ask_5786, undefined, t273977, uint32_t(4)); }), ({ const Value t273978[] = {TX(18808), TX(18809), listed({TX(18810), TX(18811), TX(18812)}), get(G.pad2_5848, NM(481), SITE(181850)), TX(18813)}; call(G.ask_5786, undefined, t273978, uint32_t(5)); }), TX(18814), ({ const Value t273981 = ({ const Value t273979 = G.ACTIONS_4545; ({ const Value t273980[] = {Value(function(w21174, "", 1, {}, 2))}; invoke(t273979, NM(16), SITE(181851), t273980, uint32_t(1)); }); }); ({ const Value t273982[] = {TX(2)}; invoke(t273981, NM(17), SITE(181852), t273982, uint32_t(1)); }); }), TX(2687), (truthy(lengthOf(({ const Value t273983 = global(NM(50), SITE(181853)); ({ const Value t273984[] = {({ const Value t273985 = get(c2_107789, NM(16), SITE(181854)); truthy(t273985) ? t273985 : Value(object()); })}; invoke(t273983, NM(442), SITE(181855), t273984, uint32_t(1)); }); }), SITE(181856))) ? TX(18815) : TX(2)), TX(18816), ({ const Value t273986 = G.pad2_5848; ({ const Value t273987[] = {add(TX(572), ({ const Value t273988 = G.pad2_5848; invoke(t273988, NM(1940), SITE(181857), nullptr, uint32_t(0)); }))}; invoke(t273986, NM(64), SITE(181858), t273987, uint32_t(1)); }); }), TX(18817), ({ const Value t273989 = G.pad2_5848; ({ const Value t273990[] = {add(TX(572), ({ const Value t273991 = G.pad2_5848; invoke(t273991, NM(1184), SITE(181859), nullptr, uint32_t(0)); }))}; invoke(t273989, NM(64), SITE(181860), t273990, uint32_t(1)); }); }), TX(18818), ({ const Value t273992 = G.pad2_5848; ({ const Value t273993[] = {TX(18819)}; invoke(t273992, NM(64), SITE(181861), t273993, uint32_t(1)); }); }), TX(3498), ({ const Value t273994 = G.pad2_5848; ({ const Value t273995[] = {TX(18820)}; invoke(t273994, NM(64), SITE(181862), t273995, uint32_t(1)); }); }), TX(18821), (truthy(get(({ const Value t274001[] = {TX(18849)}; call(global(NM(4054), SITE(181866)), undefined, t274001, uint32_t(1)); }), NM(2362), SITE(181867))) ? glue({TX(18822), ({ const Value t273999 = ({ const Value t273997 = ({ Arr* t273996 = array(21); t273996->push(listed({TX(18823), TX(4945)})); t273996->push(listed({TX(18824), TX(18825)})); t273996->push(listed({TX(18826), TX(18827)})); t273996->push(listed({TX(18828), TX(18829)})); t273996->push(listed({TX(932), TX(4840)})); t273996->push(listed({TX(1622), TX(18464)})); t273996->push(listed({TX(1891), TX(15965)})); t273996->push(listed({TX(1894), TX(18830)})); t273996->push(listed({TX(8704), TX(18831)})); t273996->push(listed({TX(18832), TX(18833)})); t273996->push(listed({TX(1893), TX(4931)})); t273996->push(listed({TX(1525), TX(18834)})); t273996->push(listed({TX(1440), TX(4937)})); t273996->push(listed({TX(16), TX(18835)})); t273996->push(listed({TX(1643), TX(18836)})); t273996->push(listed({TX(18837), TX(18838)})); t273996->push(listed({TX(18839), TX(18840)})); t273996->push(listed({TX(6688), TX(18841)})); t273996->push(listed({TX(18842), TX(18843)})); spread(t273996, (truthy(get(G.tour_5823, NM(1698), SITE(181863))) ? listed({listed({TX(18844), TX(18845)})}) : listed({listed({TX(18846), TX(18847)})}))); t273996->push(listed({TX(6394), TX(18848)})); Value{t273996}; }); ({ const Value t273998[] = {Value(function(w21175, "", 1, {}, 2))}; invoke(t273997, NM(16), SITE(181864), t273998, uint32_t(1)); }); }); ({ const Value t274000[] = {TX(2)}; invoke(t273999, NM(17), SITE(181865), t274000, uint32_t(1)); }); }), TX(18344)}) : TX(2))});
}
// controls 174249
Value w21207(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274167 = ({ const Value t274161 = ({ const Value t274159 = global(NM(50), SITE(181988)); ({ const Value t274160[] = {G.CONTROLS_5577}; invoke(t274159, NM(442), SITE(181989), t274160, uint32_t(1)); }); }); ({ const Value t274162[] = {Value(function(w21208, "", 1, {}, 2))}; invoke(t274161, NM(304), SITE(181990), t274162, uint32_t(1)); }); }); !truthy(t274167) ? t274167 : Value(!truthy(lengthOf(({ const Value t274163 = global(NM(50), SITE(181991)); ({ const Value t274164[] = {({ const Value t274165 = G.store4_4336; ({ const Value t274166[] = {TX(93), Value(object())}; invoke(t274165, NM(176), SITE(181992), t274166, uint32_t(2)); }); })}; invoke(t274163, NM(442), SITE(181993), t274164, uint32_t(1)); }); }), SITE(181994)))); });
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f58, "flow.js:8 stream"},
{(const void*)f65, "trains.js:18 metroAt"},
{(const void*)f71, "shadows.js:14 dab"},
{(const void*)f229, "germanydom.js:98 mast"},
{(const void*)w355, "road.js:155 function"},
{(const void*)w431, "road.js:195 function"},
{(const void*)f542, "figure.js:162 arm3"},
{(const void*)w590, "figure.js:211 nozzle"},
{(const void*)w640, "figure.js:215 drum"},
{(const void*)w694, "fauna.js:275 function"},
{(const void*)w748, "nature.js:22 function"},
{(const void*)f843, "restplace.js:20 trace3"},
{(const void*)w965, "stationlocal.js:91 function"},
{(const void*)g984, "stationlocal.js:108 function"}, {(const void*)w984, "stationlocal.js:108 function"},
{(const void*)w1060, "stationlocal.js:147 function"},
{(const void*)g1146, "stationwild.js:33 function"}, {(const void*)w1146, "stationwild.js:33 function"},
{(const void*)g1282, "stationrest.js:59 function"}, {(const void*)w1282, "stationrest.js:59 function"},
{(const void*)g1349, "stationmoonrest.js:35 function"}, {(const void*)w1349, "stationmoonrest.js:35 function"},
{(const void*)g1425, "stationmoon.js:25 function"}, {(const void*)w1425, "stationmoon.js:25 function"},
{(const void*)w1497, "africabeasts.js:87 function"},
{(const void*)w1560, "carpipes.js:25 function"},
{(const void*)f1569, "carart.js:1177 bow"},
{(const void*)w1602, "carart.js:1237 function"},
{(const void*)w1625, "carart.js:1300 function"},
{(const void*)g1703, "cloudpaint.js:49 billow"}, {(const void*)w1703, "cloudpaint.js:49 billow"},
{(const void*)w1797, "roadcut.js:19 function"},
{(const void*)w1849, "roadpaint.js:27 function"},
{(const void*)f1877, "roadpaint.js:61 to"},
{(const void*)f1883, "roadpaint.js:64 max12"},
{(const void*)f1993, "roadview.js:324 glowOver"},
{(const void*)w2032, "roadview.js:388 function"},
{(const void*)f2103, "roadview.js:513 dim22"},
{(const void*)f2106, "roadview.js:520 dust2"}, {(const void*)w2106, "roadview.js:520 dust2"},
{(const void*)f2203, "roadview.js:727 side7"},
{(const void*)f2208, "roadview.js:739 rope3"},
{(const void*)f2253, "roadview.js:188 seaRaw"},
{(const void*)f2299, "roadview.js:545 edge5"}, {(const void*)w2299, "roadview.js:545 edge5"},
{(const void*)f2339, "roadview.js:786 line8"},
{(const void*)f2419, "nevadaview.js:115 path4"},
{(const void*)f2503, "nevadaland.js:129 free4"},
{(const void*)w2509, "nevadaland.js:131 function"},
{(const void*)f2587, "nevadacity.js:160 g"},
{(const void*)w2588, "nevadacity.js:161 function"},
{(const void*)f2650, "africaview.js:126 at14"},
{(const void*)w2738, "asiaview.js:137 function"},
{(const void*)f2779, "asiaview.js:412 ok2"},
{(const void*)f2813, "asiaplaces.js:104 r"}, {(const void*)w2813, "asiaplaces.js:104 r"},
{(const void*)f2987, "floridacity.js:13 r"},
{(const void*)f3002, "moonlock.js:42 stop2"},
{(const void*)w3013, "moonlock.js:61 function"},
{(const void*)w3030, "moontown.js:141 fig"},
{(const void*)f3060, "mooncity.js:52 tube5"},
{(const void*)f3065, "mooncity.js:62 look3"},
{(const void*)f3084, "mooncity.js:95 cells3"}, {(const void*)w3084, "mooncity.js:95 cells3"},
{(const void*)f3232, "moonsky.js:9 bend2"}, {(const void*)w3232, "moonsky.js:9 bend2"},
{(const void*)w3235, "moonsky.js:12 after"},
{(const void*)f3252, "moonsky.js:56 fb2"},
{(const void*)f3254, "moonsky.js:64 squeeze2"},
{(const void*)w3344, "dreamview.js:58 r"},
{(const void*)f3363, "dreamview.js:171 r"}, {(const void*)w3363, "dreamview.js:171 r"},
{(const void*)f3366, "dreamview.js:174 own8"},
{(const void*)f3490, "japantokyo.js:167 parking"},
{(const void*)w3549, "japantowns.js:23 function"},
{(const void*)f3631, "japanroad.js:24 H6"},
{(const void*)f3798, "fans.js:29 fan2"},
{(const void*)f3804, "fans.js:32 limb6"},
{(const void*)f3822, "sites.js:300 layout2"},
{(const void*)w3841, "sites.js:320 function"},
{(const void*)w3856, "sites.js:340 function"},
{(const void*)w3906, "stop.js:36 function"},
{(const void*)f3913, "stop.js:67 h4"},
{(const void*)f3946, "form3.js:74 rest2"},
{(const void*)f3984, "form3.js:151 at_"},
{(const void*)w4004, "form3.js:122 function"},
{(const void*)w4017, "form3.js:127 function"},
{(const void*)f4055, "form3.js:194 M7"},
{(const void*)w4066, "houses.js:13 function"},
{(const void*)f4145, "storypeople.js:36 P14"},
{(const void*)w4171, "meet.js:41 function"},
{(const void*)f4191, "meet.js:18 slab2"},
{(const void*)w4361, "solid.js:8 tone"},
{(const void*)w4368, "solid.js:11 draw"},
{(const void*)w4399, "solid.js:36 function"},
{(const void*)f4404, "solid.js:42 bare6"},
{(const void*)w4556, "traffic.js:27 function"},
{(const void*)w4627, "out.js:79 at14"},
{(const void*)w4642, "rows.js:10 function"},
{(const void*)f4672, "rear.js:49 band5"},
{(const void*)w4729, "crash.js:137 function"},
{(const void*)f4737, "carbook.js:17 sheet8"},
{(const void*)w4795, "stage.js:15 function"},
{(const void*)w4833, "builder.js:104 function"},
{(const void*)f4873, "builder.js:20 bodily"}, {(const void*)w4873, "builder.js:20 bodily"},
{(const void*)f5024, "career.js:375 drop3"},
{(const void*)w5087, "career.js:699 function"},
{(const void*)f5126, "career.js:794 myPart"},
{(const void*)f5224, "shopcal.js:10 under12"},
{(const void*)w5227, "shopcal.js:15 function"},
{(const void*)w5262, "shoprudy.js:35 function"},
{(const void*)w5287, "shoprudy.js:48 function"},
{(const void*)f5394, "shopollie.js:88 garden2"},
{(const void*)w5456, "shopdrive.js:40 function"},
{(const void*)w5485, "shophome.js:48 function"},
{(const void*)w5525, "shophome.js:66 function"},
{(const void*)f5538, "shophome.js:106 idle3"}, {(const void*)w5538, "shophome.js:106 idle3"},
{(const void*)w5572, "shopshed.js:123 function"},
{(const void*)w5577, "shopshed.js:130 function"},
{(const void*)f5636, "shopshed.js:215 hot3"},
{(const void*)w5638, "shopshed.js:216 at"},
{(const void*)w5654, "shopshed.js:231 at"},
{(const void*)w5672, "shopshed.js:254 function"},
{(const void*)f5678, "shopshed.js:257 landed"}, {(const void*)w5678, "shopshed.js:257 landed"},
{(const void*)w5727, "shopshed.js:296 function"},
{(const void*)w5749, "shoppaint.js:44 at"},
{(const void*)f5795, "shopacts.js:61 hoisting"},
{(const void*)w5848, "shopacts.js:158 at"},
{(const void*)w5865, "shoplife.js:72 function"},
{(const void*)w5904, "shopdeal.js:91 function"},
{(const void*)f6061, "main.js:443 front5"},
{(const void*)w6123, "units.js:22 num"},
{(const void*)w6146, "draw.js:55 chip"},
{(const void*)w6551, "dials.js:191 function"},
{(const void*)w6560, "dials.js:211 pos"},
{(const void*)w6704, "dials.js:459 live"},
{(const void*)w6816, "clocks.js:208 function"},
{(const void*)w6874, "clocks.js:303 function"},
{(const void*)w6956, "noise.js:3 hash"},
{(const void*)w7053, "sightnames.js:48 function"},
{(const void*)w7087, "form.js:22 row"},
{(const void*)w7296, "alpsview.js:37 function"},
{(const void*)f7330, "alpsview.js:78 top2"},
{(const void*)w7347, "alpsview.js:123 calves"},
{(const void*)w7376, "alpsview.js:149 busstop"},
{(const void*)w7387, "alpsview.js:160 snowblower"},
{(const void*)w7403, "germanysights.js:11 afloat"},
{(const void*)w7406, "germanysights.js:24 gasometer"},
{(const void*)w7456, "germanysights.js:123 spa"},
{(const void*)w7541, "germanyland.js:102 lookOf2"},
{(const void*)w7587, "germanylittles.js:4 out"},
{(const void*)w7781, "roadfast.js:27 send"},
{(const void*)f7813, "roadfast.js:81 reach7"},
{(const void*)f7842, "roadclose.js:62 near13"},
{(const void*)f7990, "traffic.js:41 same"}, {(const void*)w7990, "traffic.js:41 same"},
{(const void*)w7998, "traffic.js:63 touch"},
{(const void*)w8025, "roadlife.js:4 P4"},
{(const void*)w8156, "figure.js:133 trundle"},
{(const void*)w8270, "roadside.js:97 swing"},
{(const void*)w8338, "roadstop.js:11 hx3"},
{(const void*)w8349, "roadstop.js:89 roomOf"},
{(const void*)g8424, "stationlocal.js:10 function"}, {(const void*)w8424, "stationlocal.js:10 function"},
{(const void*)w8477, "stationplays.js:23 snack"},
{(const void*)w8554, "stationplays.js:115 function"},
{(const void*)g8620, "stationlife.js:98 slide"}, {(const void*)w8620, "stationlife.js:98 slide"},
{(const void*)w8628, "stationlife.js:105 inCar"},
{(const void*)w8633, "stationlife.js:105 back"},
{(const void*)w8653, "stationlife.js:125 function"},
{(const void*)w8763, "stationlife.js:257 dart"},
{(const void*)w8792, "stationlife.js:262 crate"},
{(const void*)w8793, "stationlife.js:262 tyre"},
{(const void*)w8833, "roadsky.js:74 biplane"},
{(const void*)w8928, "carvents.js:37 function"},
{(const void*)w9120, "roadage.js:76 function"},
{(const void*)w9159, "roadage.js:123 function"},
{(const void*)w9265, "clouds.js:109 side2"},
{(const void*)w9284, "clouds.js:160 ink"},
{(const void*)w9440, "weatherview.js:77 function"},
{(const void*)w9493, "shopthings.js:27 tube"},
{(const void*)w9503, "shopthings.js:35 shade"},
{(const void*)w9536, "shopthings.js:100 bench"},
{(const void*)w9656, "roaddust.js:18 roll"},
{(const void*)w9883, "alpsvillage.js:18 ropeOf"},
{(const void*)w9941, "alpsland.js:24 share"},
{(const void*)w9987, "alpsregions.js:32 species"},
{(const void*)w10001, "alpslittles.js:4 one3"},
{(const void*)w10029, "alpslittles.js:49 function"},
{(const void*)w10156, "nevadaview.js:209 trailers"},
{(const void*)w10160, "nevadaview.js:216 function"},
{(const void*)w10277, "nevadaland.js:31 utahjuniper"},
{(const void*)w10335, "nevadaregions.js:35 species"},
{(const void*)w10351, "nevadacanyon.js:28 BANK4"},
{(const void*)w10398, "nevadasights.js:33 trackcamp"},
{(const void*)w10466, "nevadasights.js:112 function"},
{(const void*)w10498, "nevadasights.js:148 digsite"},
{(const void*)w10520, "nevadalittles.js:10 byWater"},
{(const void*)w10559, "nevadalittles.js:58 slottour"},
{(const void*)w10643, "nevadalittles.js:158 prairiedogs"},
{(const void*)w10671, "nevadacity.js:6 atRoad"},
{(const void*)w10700, "nevadacity.js:64 lightvault"},
{(const void*)w10808, "africaplants.js:32 tuft"},
{(const void*)w10879, "africalittles.js:52 meerkats"},
{(const void*)w10896, "africalittles.js:65 function"},
{(const void*)w11011, "africaview.js:73 quivers"},
{(const void*)w11052, "stalls.js:22 function"},
{(const void*)w11117, "africamarket.js:46 function"},
{(const void*)w11204, "asiaview.js:217 temple"},
{(const void*)w11318, "asiaplaces.js:25 ash"},
{(const void*)w11445, "africaplaces.js:124 beachhuts"},
{(const void*)w11459, "africaplaces.js:138 function"},
{(const void*)w11550, "africa.js:9 eve"},
{(const void*)w11598, "africa.js:148 species"},
{(const void*)w11619, "asiabazaar.js:15 fruit"},
{(const void*)w11638, "asiabazaar.js:30 function"},
{(const void*)w11648, "asiabazaar.js:40 room3"},
{(const void*)w11680, "asiabazaar.js:82 function"},
{(const void*)w11807, "floridaview.js:183 airboats"},
{(const void*)w11816, "floridaview.js:193 bigorange"},
{(const void*)w11825, "floridaview.js:204 funpark"},
{(const void*)w11887, "floridaview.js:273 panthersign"},
{(const void*)w11960, "floridaplaces.js:151 gantries"},
{(const void*)w12057, "floridaplaces.js:240 function"},
{(const void*)w12099, "floridaplaces.js:292 function"},
{(const void*)w12174, "florida.js:76 function"},
{(const void*)w12226, "moonplace.js:17 function"},
{(const void*)w12537, "moonsights.js:22 iceworks"},
{(const void*)w12784, "japantokyo.js:35 nightly"},
{(const void*)w12910, "japanplaces.js:79 steamfield"},
{(const void*)w12964, "japanlittles.js:54 busstop"},
{(const void*)w13046, "japanlittles.js:133 function"},
{(const void*)w13116, "japan.js:32 alp"},
{(const void*)w13138, "japan.js:130 function"},
{(const void*)f13238, "rails.js:42 arc2"},
{(const void*)w13411, "sites.js:200 up"},
{(const void*)w13758, "moon.js:214 function"},
{(const void*)w13802, "form3.js:48 taper2"},
{(const void*)w13851, "meet.js:1 meet"},
{(const void*)w13859, "lineup.js:7 beams2"},
{(const void*)f13994, "scene.js:104 at14"}, {(const void*)w13994, "scene.js:104 at14"},
{(const void*)f14042, "scene.js:131 o"},
{(const void*)f14113, "scene.js:190 W8"},
{(const void*)w14126, "scene.js:208 wooded"},
{(const void*)w14371, "traffic.js:144 over"},
{(const void*)w14464, "traffic.js:295 function"},
{(const void*)w14528, "traffic.js:430 lid"},
{(const void*)w14543, "traffic.js:465 face"},
{(const void*)w14594, "traffic.js:541 head4"},
{(const void*)w14603, "traffic.js:557 front"},
{(const void*)w14708, "eight.js:20 band3"},
{(const void*)w14726, "eight.js:270 bonnet"},
{(const void*)w14803, "young.js:32 function"},
{(const void*)w14816, "young.js:116 dash"},
{(const void*)w14946, "street.js:485 function"},
{(const void*)f15013, "icons.js:496 X"},
{(const void*)w15108, "cars2.js:148 rear"},
{(const void*)w15154, "groupc.js:55 bonnet"},
{(const void*)w15339, "mirror.js:7 warm12"},
{(const void*)w15357, "mirror.js:26 step"},
{(const void*)w15426, "moonview.js:61 function"},
{(const void*)w15514, "fall.js:8 function"},
{(const void*)w15654, "room.js:22 top"},
{(const void*)w15714, "street.js:11 door"},
{(const void*)w15787, "cab.js:7 function"},
{(const void*)w15881, "scene.js:87 function"},
{(const void*)w15929, "scene.js:194 key3"},
{(const void*)w15990, "scene.js:425 stuck"},
{(const void*)w16061, "crash.js:9 ease10"},
{(const void*)w16233, "names.js:4 all5"},
{(const void*)w16247, "garage.js:33 show4"},
{(const void*)w16293, "ground.js:24 stretch2"},
{(const void*)w16331, "crowd.js:141 function"},
{(const void*)f16344, "crowd.js:203 ease26"},
{(const void*)w16394, "crowd.js:278 function"},
{(const void*)w16505, "surroundlife.js:104 function"},
{(const void*)w16532, "surroundlife.js:133 function"},
{(const void*)w16566, "surroundlife.js:169 function"},
{(const void*)w16736, "surround.js:137 function"},
{(const void*)w16750, "surround.js:152 function"},
{(const void*)w16805, "surround.js:216 far7"},
{(const void*)w16826, "surround.js:241 old3"},
{(const void*)w16860, "station.js:9 lim5"},
{(const void*)w17208, "venue.js:52 open"},
{(const void*)w17230, "venue.js:89 function"},
{(const void*)w17375, "tour.js:53 function"},
{(const void*)f17449, "tour.js:219 need3"},
{(const void*)w17496, "pad.js:33 axis"},
{(const void*)w17576, "story.js:94 act"},
{(const void*)w17578, "story.js:96 none"},
{(const void*)w17635, "story.js:209 then"},
{(const void*)w17654, "story.js:240 tease"},
{(const void*)w17782, "story.js:442 log"},
{(const void*)w17869, "career.js:170 cap3"},
{(const void*)w17937, "career.js:299 hornOf"},
{(const void*)w18026, "career.js:490 function"},
{(const void*)w18046, "career.js:496 function"},
{(const void*)w18119, "career.js:563 advertise"},
{(const void*)w18125, "career.js:570 check"},
{(const void*)w18169, "career.js:624 no"},
{(const void*)w18185, "career.js:638 price"},
{(const void*)w18237, "career.js:890 dials"},
{(const void*)w18282, "career.js:967 function"},
{(const void*)w18366, "career.js:1033 engine"},
{(const void*)w18367, "career.js:1034 paint"},
{(const void*)w18441, "careerrun.js:53 restore"},
{(const void*)w18524, "shoprudy.js:72 function"},
{(const void*)w18567, "shopmarta.js:35 function"},
{(const void*)w18642, "shopunder.js:4 S16"},
{(const void*)w18743, "shopollie.js:137 mine4"},
{(const void*)w18786, "shopollie.js:184 function"},
{(const void*)w18833, "shophome.js:1 weeks"},
{(const void*)w18999, "shophome.js:135 function"},
{(const void*)w19074, "shopshed.js:69 function"},
{(const void*)w19127, "shopshed.js:116 amends"},
{(const void*)w19170, "shopacts.js:10 nuts"},
{(const void*)w19203, "shoplife.js:20 at"},
{(const void*)w19272, "shoplife.js:38 function"},
{(const void*)w19310, "shoplife.js:55 function"},
{(const void*)w19379, "shopsound.js:33 function"},
{(const void*)w19407, "shop.js:19 enter"},
{(const void*)f19467, "shop.js:84 floor9"}, {(const void*)w19467, "shop.js:84 floor9"},
{(const void*)w19606, "shopdeal.js:106 function"},
{(const void*)w19651, "shopfilm.js:37 sound"},
{(const void*)w19772, "firstevening.js:23 function"},
{(const void*)w19792, "firstevening.js:48 function"},
{(const void*)w19989, "lastweek.js:79 function"},
{(const void*)w20001, "weekcard.js:27 mid4"},
{(const void*)w20012, "weekcard.js:35 block6"},
{(const void*)w20215, "weekcard.js:200 function"},
{(const void*)w20269, "storyart.js:52 back"},
{(const void*)w20282, "storyart.js:63 live"},
{(const void*)w20309, "storyart.js:89 kitchen"},
{(const void*)w20488, "storyart.js:180 live"},
{(const void*)w20614, "storyart.js:223 what"},
{(const void*)w20718, "careerview.js:71 closed"},
{(const void*)w20743, "careerview.js:107 function"},
{(const void*)w20813, "careerview.js:193 function"},
{(const void*)w20814, "careerview.js:193 function"},
{(const void*)w20832, "careerview.js:207 line"},
{(const void*)w20889, "careerview.js:263 function"},
{(const void*)w20908, "storyvoice.js:25 function"},
{(const void*)w20929, "main.js:44 curveOf"},
{(const void*)w20985, "main.js:226 owe"},
{(const void*)w21046, "main.js:286 function"},
{(const void*)w21060, "main.js:295 bUp"},
{(const void*)w21135, "main.js:365 function"},
{(const void*)w21166, "main.js:388 padPage"},
{(const void*)w21207, "main.js:411 controls"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
