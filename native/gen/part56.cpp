#include "game.hpp"
// mast 13133
Value f229(Value K_8816, Value P14_8817, Value a2_8818, double H6_8819, double on13_8820) { 
(void)({ const Value t2853 = P14_8817; ({ const Value t2854[] = {listed({listed({Value((num(a2_8818) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8818) - 1.6)), Value(H6_8819)})}), listed({listed({add(a2_8818, Value(2.6)), Value((-1.0))}), listed({add(a2_8818, Value(1.6)), Value(H6_8819)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P14_8817, NM(235), SITE(1830))))))}; invoke(t2853, NM(256), SITE(1831), t2854, uint32_t(5)); }); });
(void)({ const Value t2855 = P14_8817; ({ const Value t2856[] = {listed({listed({listed({Value((num(a2_8818) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8818) - 1.6)), Value(H6_8819)})}), listed({listed({add(a2_8818, Value(2.6)), Value((-1.0))}), listed({add(a2_8818, Value(1.6)), Value(H6_8819)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P14_8817, NM(235), SITE(1832))))))}; invoke(t2855, NM(246), SITE(1833), t2856, uint32_t(3)); }); });
(void)({ const Value t2857 = P14_8817; ({ const Value t2858[] = {Value((num(a2_8818) - 5.0)), Value(H6_8819), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t2857, NM(82), SITE(1834), t2858, uint32_t(5)); }); });
if ((on13_8820 > 0.02)) {
{
(void)({ const Value t2859 = P14_8817; ({ const Value t2860[] = {Value((num(a2_8818) - 4.6)), Value((H6_8819 + 0.4)), Value(9.2), Value(4.2), ({ const Value t2861 = K_8816; ({ const Value t2862[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_8820))}; invoke(t2861, NM(233), SITE(1835), t2862, uint32_t(2)); }); }), Value(false)}; invoke(t2859, NM(82), SITE(1836), t2860, uint32_t(6)); }); });
Value c2_8821 = get(K_8816, NM(128), SITE(1837)); double r_8822 = (26.0 * num(get(P14_8817, NM(235), SITE(1838)))); Value x_8823 = ({ const Value t2863 = P14_8817; ({ const Value t2864[] = {a2_8818}; invoke(t2863, NM(83), SITE(1839), t2864, uint32_t(1)); }); }); Value y_8824 = ({ const Value t2865 = P14_8817; ({ const Value t2866[] = {Value((H6_8819 + 2.5))}; invoke(t2865, NM(241), SITE(1840), t2866, uint32_t(1)); }); }); Value g_8825 = ({ const Value t2867 = c2_8821; ({ const Value t2868[] = {x_8823, y_8824, Value(0.0), x_8823, y_8824, Value(r_8822)}; invoke(t2867, NM(42), SITE(1841), t2868, uint32_t(6)); }); });
(void)({ const Value t2869 = g_8825; ({ const Value t2870[] = {Value(0.0), ({ const Value t2871 = K_8816; ({ const Value t2872[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_8820))}; invoke(t2871, NM(233), SITE(1842), t2872, uint32_t(2)); }); })}; invoke(t2869, NM(43), SITE(1843), t2870, uint32_t(2)); }); });
(void)({ const Value t2873 = g_8825; ({ const Value t2874[] = {Value(0.25), ({ const Value t2875 = K_8816; ({ const Value t2876[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_8820))}; invoke(t2875, NM(233), SITE(1844), t2876, uint32_t(2)); }); })}; invoke(t2873, NM(43), SITE(1845), t2874, uint32_t(2)); }); });
(void)({ const Value t2877 = g_8825; ({ const Value t2878[] = {Value(0.6), ({ const Value t2879 = K_8816; ({ const Value t2880[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_8820))}; invoke(t2879, NM(233), SITE(1846), t2880, uint32_t(2)); }); })}; invoke(t2877, NM(43), SITE(1847), t2878, uint32_t(2)); }); });
(void)({ const Value t2881 = g_8825; ({ const Value t2882[] = {Value(1.0), ({ const Value t2883 = K_8816; ({ const Value t2884[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t2883, NM(233), SITE(1848), t2884, uint32_t(2)); }); })}; invoke(t2881, NM(43), SITE(1849), t2882, uint32_t(2)); }); });
(void)({ const Value t2885 = g_8825; set(c2_8821, NM(25), t2885, SITE(1850)); t2885; });
(void)({ const Value t2886 = c2_8821; ({ const Value t2887[] = {Value((num(x_8823) - r_8822)), Value((num(y_8824) - r_8822)), Value((2.0 * r_8822)), Value((2.0 * r_8822))}; invoke(t2886, NM(44), SITE(1851), t2887, uint32_t(4)); }); });
}
}
return undefined;
}
// moved2 19077
Value f397(Value j_9890, Value key7_9891, Value before2_9892, Box* seed2_9426, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430) { 
Value c2_9893 = f396(j_9890, key7_9891, seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430);
if (!truthy(c2_9893)) {
return null;
}
Value p_9894 = ({ const Value t5126 = before2_9892; ({ const Value t5127[] = {global(NM(501), SITE(3239))}; invoke(t5126, NM(52), SITE(3240), t5127, uint32_t(1)); }); }); Value ok2_9895 = Value(function(w398, "ok2", 1, {p_9894}, 2));
return (truthy(f398(c2_9893, p_9894)) ? c2_9893 : ({ const Value t5130 = ({ const Value t5128 = f393(j_9890, key7_9891, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426); ({ const Value t5129[] = {ok2_9895}; invoke(t5128, NM(355), SITE(3241), t5129, uint32_t(1)); }); }); truthy(t5130) ? t5130 : null; }));
}
// put6 19515
Value f415(Value s2_9955, Value p_9956, Value q2_9957, Value r_9952) { Globals& G = *now_; 
Value A3_9958 = element(G.SHAPES_233, p_9956); Value B12_9959 = element(G.SHAPES_233, q2_9957);
if (({ Value t5226 = get(A3_9958, NM(115), SITE(3348)); !equal(t5226, get(B12_9959, NM(115), SITE(3349))); })) {
(void)({ const Value t5227 = r_9952; ({ const Value t5228[] = {made(SHAPE(66), {Value((num(s2_9955) - num(({ const Value t5229[] = {p_9956, q2_9957}; call(G.taper_254, undefined, t5229, uint32_t(2)); })))), Value(1.0), get(A3_9958, NM(115), SITE(3350)), get(B12_9959, NM(115), SITE(3351))})}; invoke(t5227, NM(2), SITE(3352), t5228, uint32_t(1)); }); });
}
if (({ Value t5230 = get(A3_9958, NM(235), SITE(3353)); !equal(t5230, get(B12_9959, NM(235), SITE(3354))); })) {
(void)({ const Value t5231 = r_9952; ({ const Value t5232[] = {made(SHAPE(66), {add(s2_9955, ({ const Value t5233[] = {p_9956, q2_9957}; call(G.taper_254, undefined, t5233, uint32_t(2)); })), Value((-1.0)), get(B12_9959, NM(235), SITE(3355)), get(A3_9958, NM(235), SITE(3356))})}; invoke(t5231, NM(2), SITE(3357), t5232, uint32_t(1)); }); });
}
return undefined;
}
// windAt 19563
Value f430(Value s2_10002, Value t_10003, Box* of3_9480, Box* seed2_9426, Box* blend4_9470, Box* REG_9429, Box* find2_9466, Box* EDGE6_9469, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
Value W8_10004 = f420(s2_10002, Value(function(w431, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double slow5_10005 = (0.75 + (0.55 * num(({ const Value t5289[] = {seed2_9426->v, Value(81.0), Value(({ double t5290 = (num(s2_10002) / 30000.0); (t5290 + (num(t_10003) * 0.4)); }))}; call(G.noise_227, undefined, t5289, uint32_t(3)); })))); double v_10006 = (num(W8_10004) * (slow5_10005 + (0.18 * num(({ const Value t5291[] = {seed2_9426->v, Value(82.0), Value((num(t_10003) * 220.0))}; call(G.noise_227, undefined, t5291, uint32_t(3)); }))))); double dir_10007 = ({ double t5294 = (250.0 * G.RAD2_660); (t5294 + (num(({ const Value t5292[] = {seed2_9426->v, Value(83.0), Value(({ double t5293 = (num(s2_10002) / 90000.0); (t5293 + (num(t_10003) * 0.12)); }))}; call(G.noise_227, undefined, t5292, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_10006)), Value(dir_10007), Value((num(W8_10004) * slow5_10005))});
}
Value w430(const Call& c) { (void)c; Box* of3_9480 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_9470 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f430(c[0], c[1], of3_9480, seed2_9426, blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462)); }
// orbit 19670
Value w450(const Call& c) { Globals& G = *now_; (void)c;   const double d_10069 = num(c.fn->held_()[0]);  const Value t5343 = listOf(c[0]); Value l0_10088 = element(t5343, 0.0); Value n3_10089 = element(t5343, 1.0); Value a2_10090 = element(t5343, 2.0); Value k_10091 = element(t5343, 3.0); Value w_10092 = element(t5343, 4.0); Value i_10093 = element(t5343, 5.0); Value N8_10094 = element(t5343, 6.0); 
double M_2_10095 = f449(Value((num(add(l0_10088, Value((num(n3_10089) * d_10069)))) - num(w_10092)))); double v_10096 = ({ double t5345 = ({ double t5344 = f449(add(l0_10088, Value((num(n3_10089) * d_10069)))); (t5344 + ((2.0 * num(k_10091)) * std::sin(M_2_10095))); }); (t5345 + (((1.25 * num(k_10091)) * num(k_10091)) * std::sin((2.0 * M_2_10095)))); }); double r_10097 = ({ double t5346 = (num(a2_10090) * (1.0 - (num(k_10091) * num(k_10091)))); (t5346 / (1.0 + (num(k_10091) * std::cos((v_10096 - (num(w_10092) * G.RAD2_660)))))); });
return listed({Value((r_10097 * std::cos(v_10096))), Value((r_10097 * std::sin(v_10096))), Value(({ double t5347 = (r_10097 * std::sin((num(i_10093) * G.RAD2_660))); (t5347 * std::sin((v_10096 - (num(N8_10094) * G.RAD2_660)))); })), Value(r_10097)});
}
// neck 26330
Value f657(Value N8_11139, Value W8_11133, Value C5_11134, Value q2_11078, bool young_11083, Value eat_11111, Value R3_11127, Value crest2_11141, Box* c2_11072) { Globals& G = *now_; 
double dx_11200 = ({ Value t8641 = element(N8_11139, 0.0); (num(t8641) - (num(({ Value t8640 = element(W8_11133, 0.0); add(t8640, element(C5_11134, 0.0)); })) / 2.0)); }); double dy_11201 = ({ Value t8643 = element(N8_11139, 1.0); (num(t8643) - (num(({ Value t8642 = element(W8_11133, 1.0); add(t8642, element(C5_11134, 1.0)); })) / 2.0)); }); Value d_11202 = ({ const Value t8645 = ({ const Value t8644[] = {Value(dx_11200), Value(dy_11201)}; call(G.hypot3_875, undefined, t8644, uint32_t(2)); }); truthy(t8645) ? t8645 : Value(1.0); }); double ux_11203 = ((-dy_11201) / num(d_11202)); double uy_11204 = (dx_11200 / num(d_11202)); double w_11205 = (num(get(q2_11078, NM(779), SITE(5612))) * (young_11083 ? 1.05 : 1.0)); Value a2_11206 = listed({add(element(N8_11139, 0.0), Value((ux_11203 * w_11205))), add(element(N8_11139, 1.0), Value((uy_11204 * w_11205)))}); Value b_11207 = listed({Value((num(element(N8_11139, 0.0)) - (ux_11203 * w_11205))), Value((num(element(N8_11139, 1.0)) - (uy_11204 * w_11205)))}); double ar_11208 = (truthy(get(q2_11078, NM(566), SITE(5613))) ? ((-0.5) * (1.0 - num(eat_11111))) : (less(eat_11111, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_11209 = ({ const Value t8646[] = {Value((num(element(get(q2_11078, NM(770), SITE(5614)), 0.0)) - 0.2)), Value((num(element(get(q2_11078, NM(770), SITE(5615)), 1.0)) - 0.075))}; call(R3_11127, undefined, t8646, uint32_t(2)); }); Value I2_11210 = ({ const Value t8647[] = {Value((num(element(get(q2_11078, NM(770), SITE(5616)), 0.0)) - 0.1)), element(get(q2_11078, NM(771), SITE(5617)), 1.0)}; call(R3_11127, undefined, t8647, uint32_t(2)); });
(void)({ const Value t8648 = element(W22_11209, 0.0); put(crest2_11141, Value(0.0), t8648); t8648; });
(void)({ const Value t8649 = element(W22_11209, 1.0); put(crest2_11141, Value(1.0), t8649); t8649; });
(void)({ const Value t8652 = ({ Value t8651 = ({ const Value t8650[] = {element(W8_11133, 0.0), element(a2_11206, 0.0), Value(0.42)}; call(G.mix3_223, undefined, t8650, uint32_t(3)); }); add(t8651, Value((((ux_11203 * ar_11208) * num(d_11202)) * 0.5))); }); put(crest2_11141, Value(2.0), t8652); t8652; });
(void)({ const Value t8656 = ({ Value t8655 = ({ Value t8654 = ({ const Value t8653[] = {element(W8_11133, 1.0), element(a2_11206, 1.0), Value(0.42)}; call(G.mix3_223, undefined, t8653, uint32_t(3)); }); add(t8654, Value((((uy_11204 * ar_11208) * num(d_11202)) * 0.5))); }); add(t8655, Value((truthy(get(q2_11078, NM(566), SITE(5618))) ? ((-0.28) * (1.0 - num(eat_11111))) : 0.0))); }); put(crest2_11141, Value(3.0), t8656); t8656; });
(void)({ const Value t8657 = element(a2_11206, 0.0); put(crest2_11141, Value(4.0), t8657); t8657; });
(void)({ const Value t8658 = element(a2_11206, 1.0); put(crest2_11141, Value(5.0), t8658); t8658; });
(void)({ const Value t8659 = c2_11072->v; ({ const Value t8660[] = {element(W22_11209, 0.0), element(W22_11209, 1.0)}; invoke(t8659, NM(166), SITE(5619), t8660, uint32_t(2)); }); });
(void)({ const Value t8661 = c2_11072->v; ({ const Value t8662[] = {element(crest2_11141, 2.0), element(crest2_11141, 3.0), element(a2_11206, 0.0), element(a2_11206, 1.0)}; invoke(t8661, NM(212), SITE(5620), t8662, uint32_t(4)); }); });
(void)({ const Value t8663 = c2_11072->v; ({ const Value t8664[] = {element(b_11207, 0.0), element(b_11207, 1.0)}; invoke(t8663, NM(165), SITE(5621), t8664, uint32_t(2)); }); });
(void)({ const Value t8665 = c2_11072->v; ({ const Value t8666[] = {Value((num(({ const Value t8667[] = {element(C5_11134, 0.0), element(b_11207, 0.0), Value(0.45)}; call(G.mix3_223, undefined, t8667, uint32_t(3)); })) - (ux_11203 * 0.03))), ({ Value t8669 = ({ const Value t8668[] = {element(C5_11134, 1.0), element(b_11207, 1.0), Value(0.45)}; call(G.mix3_223, undefined, t8668, uint32_t(3)); }); add(t8669, Value((truthy(get(q2_11078, NM(566), SITE(5622))) ? ((-0.3) * (1.0 - num(eat_11111))) : 0.03))); }), element(C5_11134, 0.0), element(C5_11134, 1.0)}; invoke(t8665, NM(212), SITE(5623), t8666, uint32_t(4)); }); });
(void)({ const Value t8670 = c2_11072->v; ({ const Value t8671[] = {Value((num(element(C5_11134, 0.0)) - 0.02)), Value((num(element(C5_11134, 1.0)) - 0.12)), Value((num(element(C5_11134, 0.0)) - 0.16)), Value((num(element(C5_11134, 1.0)) - 0.15))}; invoke(t8670, NM(212), SITE(5624), t8671, uint32_t(4)); }); });
(void)({ const Value t8672 = c2_11072->v; ({ const Value t8673[] = {element(I2_11210, 0.0), element(I2_11210, 1.0)}; invoke(t8672, NM(165), SITE(5625), t8673, uint32_t(2)); }); });
(void)({ const Value t8674 = c2_11072->v; invoke(t8674, NM(164), SITE(5626), nullptr, uint32_t(0)); });
return undefined;
}
// function 28374
Value w727(const Call& c) { (void)c;   Box* c2_11745 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_11757 = c.fn->held_()[1]; Box* A3_11769 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_11750 = c.fn->held_()[3]; const Value f3_11794 = c.fn->held_()[4];  Value g_11795 = c[0]; 
Value k_11796 = c2_11745->v;
(void)(A3_11769->v = (equal(g_11795, c2_11745->v) ? al_11757 : Value(1.0)));
(void)(c2_11745->v = g_11795);
(void)({ const Value t11168 = K_11750; ({ const Value t11169[] = {g_11795}; invoke(t11168, NM(101), SITE(7131), t11169, uint32_t(1)); }); });
(void)call(f3_11794, undefined, nullptr, uint32_t(0));
(void)(c2_11745->v = k_11796);
(void)({ const Value t11170 = K_11750; ({ const Value t11171[] = {k_11796}; invoke(t11170, NM(101), SITE(7132), t11171, uint32_t(1)); }); });
return undefined;
}
// function 29612
Value w766(const Call& c) { (void)c;   const Value k_12151 = c.fn->held_()[0];  Value u_12152 = c[0]; 
return Value(equal(get(u_12152, NM(135), SITE(7783)), k_12151));
}
// function 30193
Value w806(const Call& c) { (void)c;   const Value c2_12391 = c.fn->held_()[0]; const Value PX_12394 = c.fn->held_()[1]; const Value X_12403 = c.fn->held_()[2]; const Value z_12401 = c.fn->held_()[3]; const Value PY_12395 = c.fn->held_()[4]; const Value world_12392 = c.fn->held_()[5];  const Value t12775 = listOf(c[0]); Value a2_12407 = element(t12775, 0.0); Value b_12408 = element(t12775, 1.0); Value q2_12409 = c[1]; 
return ({ const Value t12776 = c2_12391; const Value t12777 = element(t12776, (truthy(q2_12409) ? TX(102) : TX(103))); ({ Arr* t12778 = array(1); spread(t12778, f805(a2_12407, b_12408, PX_12394, X_12403, z_12401, PY_12395, world_12392)); const Value t12778r = call(t12777, t12776, t12778->a, uint32_t(t12778->n)); keep(t12778); t12778r; }); });
}
// see 30208
Value w812(const Call& c) { (void)c;   const Value PX_12418 = c.fn->held_()[0]; const Value i_12411 = c.fn->held_()[1]; const Value z_12425 = c.fn->held_()[2]; const Value K_12410 = c.fn->held_()[3];  Value a2_12430 = c[0]; Value b_12431 = c[1]; 
return Value((({ Value t12788 = ({ const Value t12787[] = {add(get(i_12411, NM(77), SITE(8195)), b_12431), z_12425}; call(PX_12418, undefined, t12787, uint32_t(2)); }); less(t12788, Value((num(get(get(K_12410, NM(82), SITE(8196)), NM(7), SITE(8197))) - 5.0)), 1); }) && ({ Value t12790 = ({ const Value t12789[] = {add(get(i_12411, NM(77), SITE(8198)), a2_12430), z_12425}; call(PX_12418, undefined, t12789, uint32_t(2)); }); less(t12790, add(get(K_12410, NM(300), SITE(8199)), Value(5.0)), 0); })));
}
// function 30261
Value w821(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12475 = c.fn->held_()[0]; const Value i_12466 = c.fn->held_()[1]; const Value K_12465 = c.fn->held_()[2]; const Value T4_12480 = c.fn->held_()[3]; const Value box10_12477 = c.fn->held_()[4]; const Value hush2_12469 = c.fn->held_()[5];  Value B12_12481 = c[0]; 
Value R3_12482 = ({ const Value t12888[] = {world_12475, i_12466}; call(G.roomOf_1066, undefined, t12888, uint32_t(2)); });
if (!truthy(R3_12482)) {
return undefined;
}
Value go4_12483 = Value(function(w822, "go4", 0, {K_12465, B12_12481, T4_12480, R3_12482, i_12466, box10_12477}, 2));
if (!truthy(hush2_12469)) {
{
(void)f822(K_12465, B12_12481, T4_12480, R3_12482, i_12466, box10_12477);
return undefined;
}
}
for (Walk t12889(get(R3_12482, NM(269), SITE(8257))); t12889.next();) { const Value t12890 = listOf(t12889.now()); Value x_12484 = element(t12890, 0.0); Value w_12485 = element(t12890, 2.0);
for (Walk t12891(listed({Value(0.2), Value(0.6)})); t12891.next();) { Value u_12486 = t12891.now();
(void)({ const Value t12892 = B12_12481; ({ const Value t12893[] = {add(x_12484, Value((num(w_12485) * num(u_12486)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t12894 = T4_12480; ({ const Value t12895[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t12894, NM(633), SITE(8258), t12895, uint32_t(1)); }); }), Value(false)}; invoke(t12892, NM(214), SITE(8259), t12893, uint32_t(6)); }); });
}
}
(void)({ const Value t12896[] = {go4_12483}; call(hush2_12469, undefined, t12896, uint32_t(1)); });
return undefined;
}
// function 30293
Value w827(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12492 = c.fn->held_()[0]; const Value i_12488 = c.fn->held_()[1]; const Value K_12487 = c.fn->held_()[2]; const Value T4_12505 = c.fn->held_()[3]; const Value live3_12490 = c.fn->held_()[4]; const Value box10_12501 = c.fn->held_()[5];  Value B12_12510 = c[0]; 
Value R3_12511 = ({ const Value t12941[] = {world_12492, i_12488}; call(G.roomOf_1066, undefined, t12941, uint32_t(2)); });
if (truthy(R3_12511)) {
(void)({ const Value t12942[] = {K_12487, B12_12510, T4_12505, R3_12511, made(SHAPE(100), {({ const Value t12943 = get(i_12488, NM(106), SITE(8300)); truthy(t12943) ? t12943 : Value(1.0); }), ({ Value t12945; t12945 = ({ const Value t12946 = live3_12490; if (t12946.none()) goto L12944; get(t12946, NM(419), SITE(8301)); }); L12944: t12945; }), ({ const Value t12950 = ({ Value t12948; t12948 = ({ const Value t12949 = live3_12490; if (t12949.none()) goto L12947; invoke(t12949, NM(879), SITE(8302), nullptr, uint32_t(0)); }); L12947: t12948; }); truthy(t12950) ? t12950 : Value(array()); }), box10_12501})}; call(G.drawRoom_6042, undefined, t12942, uint32_t(5)); });
}
return undefined;
}
// pumps 30317
Value f832(Value K_12518, Value i_12519, Value B12_12520, Value T4_12521, Value look7_12522, Value me_12523) { Globals& G = *now_; 
const Value t12960 = K_12518; needObject(t12960); Value c2_12524 = get(t12960, NM(128), SITE(8308)); Value css12_12525 = get(t12960, NM(233), SITE(8309)); Value L3_12526 = get(t12960, NM(171), SITE(8310)); const Value t12962 = listOf(({ const Value t12961 = get(look7_12522, NM(880), SITE(8311)); truthy(t12961) ? t12961 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T4_12521, NM(867), SITE(8312))}); })); Value body3_12527 = element(t12962, 0.0); Value stripe_12528 = element(t12962, 1.0); Value m3_12529 = get(B12_12520, NM(235), SITE(8313));
(void)({ const Value t12963 = B12_12520; ({ const Value t12964[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t12965 = T4_12521; ({ const Value t12966[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t12965, NM(633), SITE(8314), t12966, uint32_t(1)); }); }), Value(true)}; invoke(t12963, NM(214), SITE(8315), t12964, uint32_t(6)); }); });
if (!truthy(get(look7_12522, NM(276), SITE(8316)))) {
for (Walk t12967(({ const Value t12968 = get(look7_12522, NM(881), SITE(8317)); truthy(t12968) ? t12968 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t12967.next();) { Value x_12530 = t12967.now();
(void)({ const Value t12969 = B12_12520; ({ const Value t12970[] = {Value((({ double t12971 = (num(x_12530) * 0.99); (t12971 + (3.3 * (equal(x_12530, Value(0.0)) ? 1.0 : 0.0))); }) - 0.13)), Value(0.14), Value(0.26), Value(4.6), ({ const Value t12972 = T4_12521; ({ const Value t12973[] = {({ const Value t12974 = get(look7_12522, NM(882), SITE(8318)); truthy(t12974) ? t12974 : listed({Value(170.0), Value(172.0), Value(172.0)}); })}; invoke(t12972, NM(633), SITE(8319), t12973, uint32_t(1)); }); })}; invoke(t12969, NM(214), SITE(8320), t12970, uint32_t(5)); }); });
}
}
{ double q2_12531 = 0.0;
for (; ({ double t12976 = q2_12531; less(Value(t12976), get(G.STOP_674, NM(875), SITE(8321)), 0); }); (q2_12531 = (q2_12531 + 1.0))) {
{
double x_12532 = ({ double t12978 = ({ double t12977 = q2_12531; (t12977 - ((num(get(G.STOP_674, NM(875), SITE(8322))) - 1.0) / 2.0)); }); (t12978 * num(get(G.STOP_674, NM(303), SITE(8323)))); }); Value on13_12533 = ({ const Value t12981 = ({ const Value t12980 = me_12523; !truthy(t12980) ? t12980 : Value(({ Value t12979 = get(me_12523, NM(883), SITE(8324)); equal(t12979, Value(q2_12531)); })); }); !truthy(t12981) ? t12981 : Value((((equal(get(me_12523, NM(520), SITE(8325)), TX(26)) || equal(get(me_12523, NM(520), SITE(8326)), TX(656))) || equal(get(me_12523, NM(520), SITE(8327)), TX(657))) || equal(get(me_12523, NM(520), SITE(8328)), TX(658)))); }); Value at14_12534 = ({ const Value t12982 = on13_12533; !truthy(t12982) ? t12982 : Value(!equal(get(me_12523, NM(520), SITE(8329)), TX(26))); });
if (truthy(get(look7_12522, NM(884), SITE(8330)))) {
{
(void)({ const Value t12983 = look7_12522; ({ const Value t12984[] = {K_12518, i_12519, B12_12520, T4_12521, Value(x_12532), on13_12533, at14_12534}; invoke(t12983, NM(884), SITE(8331), t12984, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t12985 = B12_12520; ({ const Value t12986[] = {Value((x_12532 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t12987 = T4_12521; ({ const Value t12988[] = {body3_12527}; invoke(t12987, NM(633), SITE(8332), t12988, uint32_t(1)); }); })}; invoke(t12985, NM(214), SITE(8333), t12986, uint32_t(5)); }); });
(void)({ const Value t12989 = B12_12520; ({ const Value t12990[] = {Value((x_12532 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t12991[] = {({ const Value t12992 = T4_12521; ({ const Value t12993[] = {stripe_12528}; invoke(t12992, NM(633), SITE(8334), t12993, uint32_t(1)); }); })}; call(css12_12525, undefined, t12991, uint32_t(1)); }), Value(false)}; invoke(t12989, NM(214), SITE(8335), t12990, uint32_t(6)); }); });
(void)({ const Value t12994 = B12_12520; ({ const Value t12995[] = {Value((x_12532 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t12996[] = {({ const Value t12997 = K_12518; ({ const Value t12998[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t12999 = L3_12526; ({ const Value t13000[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t12999, NM(101), SITE(8336), t13000, uint32_t(4)); }); })}; invoke(t12997, NM(234), SITE(8337), t12998, uint32_t(3)); }); }), Value(0.9)}; call(css12_12525, undefined, t12996, uint32_t(2)); }), Value(false)}; invoke(t12994, NM(214), SITE(8338), t12995, uint32_t(6)); }); });
(void)({ const Value t13001 = B12_12520; ({ const Value t13002[] = {Value((x_12532 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t13003[] = {({ const Value t13004 = T4_12521; ({ const Value t13005[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13004, NM(633), SITE(8339), t13005, uint32_t(1)); }); })}; call(css12_12525, undefined, t13003, uint32_t(1)); }), Value(false)}; invoke(t13001, NM(214), SITE(8340), t13002, uint32_t(6)); }); });
(void)({ const Value t13006 = B12_12520; ({ const Value t13007[] = {Value((x_12532 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t13008[] = {({ const Value t13009 = T4_12521; ({ const Value t13010[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13009, NM(633), SITE(8341), t13010, uint32_t(1)); }); })}; call(css12_12525, undefined, t13008, uint32_t(1)); }), Value(false)}; invoke(t13006, NM(214), SITE(8342), t13007, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t13014 = !truthy(get(look7_12522, NM(884), SITE(8343))); !t13014 ? Value(t13014) : ({ const Value t13013 = ({ const Value t13012 = ({ const Value t13011 = me_12523; !truthy(t13011) ? t13011 : Value(!equal(get(me_12523, NM(520), SITE(8344)), TX(657))); }); !truthy(t13012) ? t13012 : Value(!equal(get(me_12523, NM(520), SITE(8345)), TX(658))); }); truthy(t13013) ? t13013 : Value(!truthy(on13_12533)); }); }))) {
(void)({ const Value t13015 = B12_12520; ({ const Value t13016[] = {listed({listed({listed({Value((x_12532 + 0.42)), Value(1.35)}), listed({Value((x_12532 + 0.62)), Value(0.5)}), listed({Value((x_12532 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t13015, NM(246), SITE(8346), t13016, uint32_t(3)); }); });
}
double shown3_12535 = (1.0 - num(({ const Value t13017[] = {({ const Value t13018 = get(get(K_12518, NM(121), SITE(8347)), NM(197), SITE(8348)); truthy(t13018) ? t13018 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_225, undefined, t13017, uint32_t(3)); })));
if ((shown3_12535 < 0.02)) {
continue;
}
(void)({ const Value t13019 = c2_12524; invoke(t13019, NM(31), SITE(8349), nullptr, uint32_t(0)); });
(void)({ const Value t13020 = c2_12524; const Value t13022 = get(t13020, NM(45), SITE(8350)); const double t13023 = (num(t13022) * shown3_12535); set(t13020, NM(45), Value(t13023), SITE(8351)); t13023; });
(void)({ const Value t13024 = c2_12524; invoke(t13024, NM(159), SITE(8352), nullptr, uint32_t(0)); });
(void)({ const Value t13025 = c2_12524; ({ const Value t13026[] = {({ const Value t13027 = B12_12520; ({ const Value t13028[] = {Value(x_12532)}; invoke(t13027, NM(83), SITE(8353), t13028, uint32_t(1)); }); }), ({ const Value t13029 = B12_12520; ({ const Value t13030[] = {Value(2.32), Value(x_12532)}; invoke(t13029, NM(241), SITE(8354), t13030, uint32_t(2)); }); }), Value((0.33 * num(m3_12529))), Value(0.0), Value(7.0)}; invoke(t13025, NM(175), SITE(8355), t13026, uint32_t(5)); }); });
(void)({ const Value t13036 = (truthy(at14_12534) ? ({ const Value t13031[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_12525, undefined, t13031, uint32_t(1)); }) : (truthy(on13_12533) ? ({ const Value t13032[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_12525, undefined, t13032, uint32_t(1)); }) : ({ const Value t13033[] = {({ const Value t13034 = K_12518; ({ const Value t13035[] = {get(L3_12526, NM(78), SITE(8356)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t13034, NM(234), SITE(8357), t13035, uint32_t(3)); }); })}; call(css12_12525, undefined, t13033, uint32_t(1)); }))); set(c2_12524, NM(25), t13036, SITE(8358)); t13036; });
(void)({ const Value t13037 = c2_12524; invoke(t13037, NM(161), SITE(8359), nullptr, uint32_t(0)); });
(void)({ const Value t13038 = get(T4_12521, NM(239), SITE(8360)); set(c2_12524, NM(158), t13038, SITE(8361)); t13038; });
(void)({ const double t13039 = 0.9; set(c2_12524, NM(162), Value(t13039), SITE(8362)); t13039; });
(void)({ const Value t13040 = c2_12524; invoke(t13040, NM(163), SITE(8363), nullptr, uint32_t(0)); });
(void)({ const Value t13041 = B12_12520; ({ const Value t13042[] = {Value(toStr(Value((q2_12531 + 1.0)))), Value(x_12532), Value((2.32 - 0.15)), Value(0.5), ({ const Value t13043[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_12525, undefined, t13043, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t13041, NM(37), SITE(8364), t13042, uint32_t(7)); }); });
(void)({ const Value t13044 = c2_12524; invoke(t13044, NM(38), SITE(8365), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 31138
Value w885(const Call& c) { (void)c;   const Value a2_12784 = c.fn->held_()[0]; const Value b_12785 = c.fn->held_()[1];  Value y_12789 = c[0]; 
return listed({listed({a2_12784, y_12789}), listed({b_12785, y_12789})});
}
// function 31611
Value w919(const Call& c) { (void)c;     Value a2_12914 = c[0]; 
return ({ const Value t14295 = a2_12914; ({ const Value t14296[] = {Value(1.0)}; invoke(t14295, NM(924), SITE(9081), t14296, uint32_t(1)); }); });
}
// function 32164
Value w1023(const Call& c) { (void)c;     Value a2_13120 = c[0]; 
return ({ const Value t15478 = a2_13120; ({ const Value t15479[] = {Value((-1.0))}; invoke(t15478, NM(924), SITE(9892), t15479, uint32_t(1)); }); });
}
// function 32311
Value w1045(const Call& c) { (void)c;     Value S38_13167 = c[0]; 
return ({ Obj* t15820 = object(4); copyInto(t15820, ({ const Value t15821 = S38_13167; ({ const Value t15822[] = {({ const Value t15823 = S38_13167; ({ const Value t15824[] = {TX(886), TX(672), TX(886)}; invoke(t15823, NM(919), SITE(10138), t15824, uint32_t(3)); }); })}; invoke(t15821, NM(909), SITE(10139), t15822, uint32_t(1)); }); })); t15820->put(NM(130), TX(430)); t15820->put(NM(138), Value(1.0)); t15820->put(NM(131), TX(837)); Value{t15820}; });
}
// function 32515
static Sleeper g1080(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_12855 = c.fn->held_()[0]; Value S37_13241 = c[0]; 
Value l_13242 = ({ const Value t16278 = listed({Value(0.0), Value(1.0)}); ({ const Value t16279[] = {Value(function(w1081, "", 1, {S37_13241, KIMONO_12855}, 2))}; invoke(t16278, NM(16), SITE(10438), t16279, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16280 = S37_13241; ({ const Value t16281[] = {({ const Value t16282 = element(l_13242, 0.0); ({ const Value t16283[] = {add(get(S37_13241, NM(7), SITE(10439)), Value(0.5)), get(S37_13241, NM(108), SITE(10440))}; invoke(t16282, NM(918), SITE(10441), t16283, uint32_t(2)); }); }), ({ const Value t16284 = element(l_13242, 1.0); ({ const Value t16285[] = {Value((num(get(S37_13241, NM(7), SITE(10442))) - 0.5)), get(S37_13241, NM(108), SITE(10443))}; invoke(t16284, NM(918), SITE(10444), t16285, uint32_t(2)); }); })}; invoke(t16280, NM(270), SITE(10445), t16281, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16286 = element(l_13242, 0.0); ({ const Value t16287[] = {TX(620), Value(3.0)}; invoke(t16286, NM(922), SITE(10446), t16287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16288 = S37_13241; ({ const Value t16289[] = {({ const Value t16290 = element(l_13242, 0.0); ({ const Value t16291[] = {TX(991), Value(4.0)}; invoke(t16290, NM(922), SITE(10447), t16291, uint32_t(2)); }); }), ({ const Value t16292 = element(l_13242, 1.0); ({ const Value t16293[] = {TX(959), Value(4.0)}; invoke(t16292, NM(922), SITE(10448), t16293, uint32_t(2)); }); })}; invoke(t16288, NM(270), SITE(10449), t16289, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16294[] = {S37_13241, element(l_13242, 0.0), element(l_13242, 1.0), Value(8.0)}; call(G.chat_6079, undefined, t16294, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16295 = S37_13241; ({ const Value t16296[] = {({ const Value t16297 = element(l_13242, 0.0); ({ const Value t16298[] = {Value(1.0)}; invoke(t16297, NM(924), SITE(10450), t16298, uint32_t(1)); }); }), ({ const Value t16299 = element(l_13242, 1.0); ({ const Value t16300[] = {Value(1.0)}; invoke(t16299, NM(924), SITE(10451), t16300, uint32_t(1)); }); })}; invoke(t16295, NM(270), SITE(10452), t16296, uint32_t(2)); }); })});
co_return undefined;
}
Value w1080(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1080(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33293
static Sleeper g1178(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13463 = c[0]; 
Value v_13464 = (co_await Each{({ const Value t17942 = S37_13463; ({ const Value t17943[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17942, NM(930), SITE(11558), t17943, uint32_t(1)); }); })});
if (!truthy(v_13464)) {
co_return undefined;
}
Value a2_13465 = ({ const Value t17944 = v_13464; ({ const Value t17945[] = {({ const Value t17946 = S37_13463; ({ const Value t17947[] = {TX(718), TX(672), TX(1137)}; invoke(t17946, NM(919), SITE(11559), t17947, uint32_t(3)); }); })}; invoke(t17944, NM(924), SITE(11560), t17945, uint32_t(1)); }); });
(void)({ const double t17948 = 0.0; set(a2_13465, NM(662), Value(t17948), SITE(11561)); t17948; });
(void)(co_await Each{({ const Value t17949 = a2_13465; ({ const Value t17950[] = {add(get(v_13464, NM(533), SITE(11562)), Value(0.5)), get(v_13464, NM(84), SITE(11563))}; invoke(t17949, NM(918), SITE(11564), t17950, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17951 = a2_13465; ({ const Value t17952[] = {TX(657), Value(13.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17951, NM(922), SITE(11565), t17952, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17953 = a2_13465; ({ const Value t17954[] = {TX(60), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t17953, NM(922), SITE(11566), t17954, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17955 = a2_13465; ({ const Value t17956[] = {TX(60), Value(1.4), made(SHAPE(183), {Value((-1.0))})}; invoke(t17955, NM(922), SITE(11567), t17956, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17957 = v_13464; ({ const Value t17958[] = {a2_13465}; invoke(t17957, NM(931), SITE(11568), t17958, uint32_t(1)); }); })});
(void)({ const Value t17959 = v_13464; invoke(t17959, NM(932), SITE(11569), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17960 = S37_13463; ({ const Value t17961[] = {Value(1.0)}; invoke(t17960, NM(856), SITE(11570), t17961, uint32_t(1)); }); })});
(void)({ const Value t17962 = v_13464; invoke(t17962, NM(955), SITE(11571), nullptr, uint32_t(0)); });
Value b_13466 = ({ const Value t17963 = S37_13463; ({ const Value t17964[] = {TX(907), TX(687)}; invoke(t17963, NM(920), SITE(11572), t17964, uint32_t(2)); }); });
(void)({ const Value t17965 = S37_13463; ({ const Value t17966[] = {TX(1053), Value((-8.0)), b_13466}; invoke(t17965, NM(902), SITE(11573), t17966, uint32_t(3)); }); });
(void)({ const Value t17967 = TX(626); set(b_13466, NM(57), t17967, SITE(11574)); t17967; });
(void)(co_await Each{({ const Value t17968 = b_13466; ({ const Value t17969[] = {add(({ const Value t17970[] = {S37_13463}; call(G.door_1111, undefined, t17970, uint32_t(1)); }), Value(6.0)), get(G.Z_1127, NM(956), SITE(11575)), made(SHAPE(191), {Value(true)})}; invoke(t17968, NM(918), SITE(11576), t17969, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17971 = b_13466; ({ const Value t17972[] = {TX(923), Value(3.4)}; invoke(t17971, NM(922), SITE(11577), t17972, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17973 = b_13466; ({ const Value t17974[] = {TX(1040), Value(3.0)}; invoke(t17973, NM(922), SITE(11578), t17974, uint32_t(2)); }); })});
if (truthy(({ const Value t17975 = S37_13463; ({ const Value t17976[] = {Value(0.5)}; invoke(t17975, NM(221), SITE(11579), t17976, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t17977 = b_13466; ({ const Value t17978[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t17977, NM(922), SITE(11580), t17978, uint32_t(3)); }); })});
Value c2_13467 = (co_await Each{({ const Value t17979[] = {S37_13463, Value((num(({ const Value t17980[] = {S37_13463}; call(G.door_1111, undefined, t17980, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6062, undefined, t17979, uint32_t(3)); })});
if (truthy(c2_13467)) {
{
(void)({ const double t17981 = (-1.0); set(b_13466, NM(114), Value(t17981), SITE(11581)); t17981; });
(void)(co_await Each{({ const Value t17982 = b_13466; ({ const Value t17983[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17982, NM(922), SITE(11582), t17983, uint32_t(3)); }); })});
(void)({ const Value t17984 = S37_13463; ({ const Value t17985[] = {TX(737), Value((-10.0)), c2_13467}; invoke(t17984, NM(902), SITE(11583), t17985, uint32_t(3)); }); });
(void)({ const Value t17986 = c2_13467; invoke(t17986, NM(955), SITE(11584), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17987 = b_13466; ({ const Value t17988[] = {TX(816), Value(2.0)}; invoke(t17987, NM(922), SITE(11585), t17988, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t17989 = b_13466; invoke(t17989, NM(447), SITE(11586), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33569
Value w1203(const Call& c) { (void)c;   const Value S37_13514 = c.fn->held_()[0];  Value a2_13520 = c[0]; 
return ({ const Value t18558 = Value(function(w1204, "", 0, {S37_13514, a2_13520}, 0)); call(t18558, undefined, nullptr, uint32_t(0)); });
}
// function 34278
static Sleeper g1289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13733 = c[0]; 
Value l_13734 = ({ const Value t19964 = listed({Value(0.0), Value(1.0)}); ({ const Value t19965[] = {Value(function(w1290, "", 1, {S37_13733}, 2))}; invoke(t19964, NM(16), SITE(12897), t19965, uint32_t(1)); }); }); Value b_13735 = ({ const Value t19966 = l_13734; ({ const Value t19967[] = {Value(function(w1291, "", 2, {S37_13733}, 2))}; invoke(t19966, NM(16), SITE(12898), t19967, uint32_t(1)); }); });
Box* on13_13736 = box(Value(true));
(void)({ const Value t19968 = S37_13733; ({ const Value t19969[] = {({ const Value t19970 = Value(function(w1292, "", 0, {Value(reinterpret_cast<uint64_t>(on13_13736), 0), l_13734, b_13735}, 0)); call(t19970, undefined, nullptr, uint32_t(0)); })}; invoke(t19968, NM(317), SITE(12899), t19969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19971 = S37_13733; ({ Arr* t19972 = array(1); spread(t19972, ({ const Value t19973 = l_13734; ({ const Value t19974[] = {Value(function(w1294, "", 2, {S37_13733}, 2))}; invoke(t19973, NM(16), SITE(12900), t19974, uint32_t(1)); }); })); const Value t19972r = invoke(t19971, NM(270), SITE(12901), t19972->a, uint32_t(t19972->n)); keep(t19972); t19972r; }); })});
(void)(on13_13736->v = Value(false));
(void)(co_await Each{({ const Value t19975 = S37_13733; ({ const Value t19976[] = {({ const Value t19977 = element(l_13734, 0.0); ({ const Value t19978[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(814)})}; invoke(t19977, NM(922), SITE(12902), t19978, uint32_t(3)); }); }), ({ const Value t19979 = element(l_13734, 1.0); ({ const Value t19980[] = {TX(730), Value(6.0)}; invoke(t19979, NM(922), SITE(12903), t19980, uint32_t(2)); }); })}; invoke(t19975, NM(270), SITE(12904), t19976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19981 = S37_13733; ({ const Value t19982[] = {({ const Value t19983 = element(l_13734, 0.0); ({ const Value t19984[] = {TX(675), Value(9.0), made(SHAPE(104), {TX(1036)})}; invoke(t19983, NM(922), SITE(12905), t19984, uint32_t(3)); }); }), ({ const Value t19985 = element(l_13734, 1.0); ({ const Value t19986[] = {TX(1054), Value(9.0)}; invoke(t19985, NM(922), SITE(12906), t19986, uint32_t(2)); }); })}; invoke(t19981, NM(270), SITE(12907), t19982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19987[] = {S37_13733, element(l_13734, 0.0), element(l_13734, 1.0), Value(10.0)}; call(G.chat_6079, undefined, t19987, uint32_t(4)); })});
(void)(on13_13736->v = Value(true));
(void)({ const Value t19988 = S37_13733; ({ const Value t19989[] = {({ const Value t19990 = Value(function(w1295, "", 0, {Value(reinterpret_cast<uint64_t>(on13_13736), 0), l_13734, b_13735}, 0)); call(t19990, undefined, nullptr, uint32_t(0)); })}; invoke(t19988, NM(317), SITE(12908), t19989, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19991 = S37_13733; ({ Arr* t19992 = array(1); spread(t19992, ({ const Value t19993 = l_13734; ({ const Value t19994[] = {Value(function(w1297, "", 1, {}, 2))}; invoke(t19993, NM(16), SITE(12909), t19994, uint32_t(1)); }); })); const Value t19992r = invoke(t19991, NM(270), SITE(12910), t19992->a, uint32_t(t19992->n)); keep(t19992); t19992r; }); })});
(void)(on13_13736->v = Value(false));
(void)({ const Value t19995 = b_13735; ({ const Value t19996[] = {Value(function(w1298, "", 1, {}, 2))}; invoke(t19995, NM(21), SITE(12911), t19996, uint32_t(1)); }); });
co_return undefined;
}
Value w1289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36677
Value w1441(const Call& c) { (void)c;     Value a2_14214 = c[0]; 
return ({ const Value t22971 = a2_14214; ({ const Value t22972[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22971, NM(922), SITE(14854), t22972, uint32_t(3)); }); });
}
// T4 36842
Value f1468(Value x2_14294, Value z2_14295) { Globals& G = *now_; 
return ((less(z2_14295, Value(24.8), 1) && less(z2_14295, Value(26.0), 0)) ? ({ const Value t23240 = G.TABLES_1082; ({ const Value t23241[] = {Value(function(w1469, "", 1, {x2_14294}, 2))}; invoke(t23240, NM(355), SITE(15034), t23241, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 40970
Value w1538(const Call& c) { (void)c;   const Value key7_14823 = c.fn->held_()[0];  Value q2_14828 = c[0]; 
return Value(equal(get(q2_14828, NM(193), SITE(16122)), key7_14823));
}
// wall4 41646
Value f1554(double dx_15042, double dy_15043, Value f3_15044, double v_15045, Value c2_15017, Value A3_15019, Value q2_15018) { if (missing(v_15045)) v_15045 = 1.0; 
(void)({ const Value t24931 = c2_15017; invoke(t24931, NM(31), SITE(16338), nullptr, uint32_t(0)); });
(void)({ const double t24932 = (num(A3_15019) * v_15045); set(c2_15017, NM(45), Value(t24932), SITE(16339)); t24932; });
(void)({ const Value t24933 = c2_15017; ({ const Value t24934[] = {Value(dx_15042), Value(dy_15043)}; invoke(t24933, NM(180), SITE(16340), t24934, uint32_t(2)); }); });
(void)({ const Value t24935 = f3_15044; set(c2_15017, NM(25), t24935, SITE(16341)); t24935; });
(void)({ const Value t24936 = c2_15017; ({ const Value t24937[] = {get(q2_15018, NM(112), SITE(16342)), TX(207)}; invoke(t24936, NM(161), SITE(16343), t24937, uint32_t(2)); }); });
(void)({ const Value t24938 = c2_15017; invoke(t24938, NM(38), SITE(16344), nullptr, uint32_t(0)); });
return undefined;
}
// f3 44420
Value f1605(Value r_15422, Value w_15423, double c2_15419, double s2_15420) { 
return listed({Value(({ double t25665 = (num(r_15422) * c2_15419); (t25665 - (num(w_15423) * s2_15420)); })), Value(({ double t25666 = (num(r_15422) * s2_15420); (t25666 + (num(w_15423) * c2_15419)); }))});
}
// pen7 44827
Value f1635(Value w_15633, Value al_15634, double u_15589, Value ctx_15563, Value base10_15591) { if (missing(al_15634)) al_15634 = Value(1.0); 
(void)({ const double t26162 = (num(w_15633) / u_15589); set(ctx_15563, NM(162), Value(t26162), SITE(17251)); t26162; });
(void)({ const double t26163 = (num(base10_15591) * num(al_15634)); set(ctx_15563, NM(45), Value(t26163), SITE(17252)); t26163; });
return undefined;
}
// seam 44997
Value f1653(Value q2_15714, double w_15715, double al_15716, Value lit6_15598, Value lum2_15584, Value ctx_15563, Value o_15568, double u_15589, Value base10_15591, Value topL_15594, Value footL_15595, Value fill_15583, Value d_15570) { 
if ((!truthy(q2_15714) || !truthy(lengthOf(lit6_15598, SITE(17439))))) {
return undefined;
}
(void)({ const Value t26411 = (less(lum2_15584, Value(0.1), 0) ? TX(1492) : TX(1496)); set(ctx_15563, NM(158), t26411, SITE(17440)); t26411; });
(void)f1635(Value(w_15715), Value((al_15716 * 0.85)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26412 = ctx_15563; ({ const Value t26413[] = {q2_15714}; invoke(t26412, NM(163), SITE(17441), t26413, uint32_t(1)); }); });
if (!truthy(({ const Value t26414 = get(o_15568, NM(1034), SITE(17442)); !truthy(t26414) ? t26414 : Value((w_15715 > 1.3)); }))) {
(void)f1652(q2_15714, (w_15715 * 0.8), (al_15716 * 0.38), 0.0, lit6_15598, ctx_15563, u_15589, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570, base10_15591);
}
return undefined;
}
// function 53236
Value w1901(const Call& c) { (void)c;   const Value mid5_17759 = c.fn->held_()[0]; const Value Q2_17733 = c.fn->held_()[1]; const Value e_17850 = c.fn->held_()[2];  Value i_17851 = c[0]; 
return Value(({ double t30813 = f1894(element(Q2_17733, i_17851)); (t30813 + (num(e_17850) * Jmax(0.16, (num(get(element(Q2_17733, i_17851), NM(1308), SITE(20043))) * 0.36)))); }));
}
// sunLines 54242
Value f1962(Value K_18434) { Globals& G = *now_; 
double d_18435 = ({ Value t31886 = get(get(get(K_18434, NM(321), SITE(20473)), NM(262), SITE(20474)), NM(327), SITE(20475)); (num(t31886) - num(get(K_18434, NM(322), SITE(20476)))); });
(void)(d_18435 = ({ double t31889 = d_18435; (t31889 - ({ double t31888 = G.TAU32_1688; (t31888 * Jround(({ double t31887 = d_18435; (t31887 / G.TAU32_1688); }))); })); }));
Value el2_18436 = get(get(get(K_18434, NM(321), SITE(20477)), NM(262), SITE(20478)), NM(324), SITE(20479)); double co_18437 = std::cos(d_18435); double near13_18438 = (Jsign(({ const double t31890 = co_18437; truthy(t31890) ? t31890 : 1.0; })) * Jmax(0.04, std::fabs(co_18437)));
return made(SHAPE(344), {({ Value t31894 = ({ Value t31892 = get(get(K_18434, NM(82), SITE(20480)), NM(7), SITE(20481)); add(t31892, Value((({ Value t31891 = get(K_18434, NM(300), SITE(20482)); (num(t31891) - num(get(get(K_18434, NM(82), SITE(20483)), NM(7), SITE(20484)))); }) / 2.0))); }); add(t31894, Value((({ Value t31893 = get(K_18434, NM(181), SITE(20485)); (num(t31893) * std::sin(d_18435)); }) / near13_18438))); }), Value(({ Value t31897 = get(K_18434, NM(612), SITE(20486)); (num(t31897) - (({ Value t31896 = get(K_18434, NM(181), SITE(20487)); (num(t31896) * std::tan(num(({ const Value t31895[] = {el2_18436, Value((-0.1)), Value(1.3)}; call(G.clamp4_222, undefined, t31895, uint32_t(3)); })))); }) / near13_18438)); })), Value((near13_18438 * std::cos(num(el2_18436)))), el2_18436});
}
// tailGlow 54316
Value f1967(Value K_18525, double x_18526, double y_18527, double m3_18528, Value a2_18529, Value wet7_18530) { if (missing(wet7_18530)) wet7_18530 = Value(0.0); 
const Value t32013 = K_18525; needObject(t32013); Value c2_18531 = get(t32013, NM(128), SITE(20573)); Value css12_18532 = get(t32013, NM(233), SITE(20574)); Value RED19_18533 = get(t32013, NM(1332), SITE(20575)); Value glare_18534 = get(t32013, NM(1331), SITE(20576)); double A3_18535 = (num(a2_18529) * (0.1 + (0.34 * num(glare_18534)))); double R3_18536 = ((2.6 + (2.2 * num(wet7_18530))) * m3_18528);
(void)({ const Value t32014 = c2_18531; invoke(t32014, NM(31), SITE(20577), nullptr, uint32_t(0)); });
(void)({ const Value t32015 = c2_18531; ({ const Value t32016[] = {Value((x_18526 - (0.35 * R3_18536))), Value((y_18527 + (0.05 * m3_18528)))}; invoke(t32015, NM(180), SITE(20578), t32016, uint32_t(2)); }); });
(void)({ const Value t32017 = c2_18531; ({ const Value t32018[] = {Value(1.0), Value(0.2)}; invoke(t32017, NM(155), SITE(20579), t32018, uint32_t(2)); }); });
Value g_18537 = ({ const Value t32019 = c2_18531; ({ const Value t32020[] = {Value((0.3 * R3_18536)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_18536)}; invoke(t32019, NM(42), SITE(20580), t32020, uint32_t(6)); }); });
(void)({ const Value t32021 = g_18537; ({ const Value t32022[] = {Value(0.0), ({ const Value t32023[] = {RED19_18533, Value(A3_18535)}; call(css12_18532, undefined, t32023, uint32_t(2)); })}; invoke(t32021, NM(43), SITE(20581), t32022, uint32_t(2)); }); });
(void)({ const Value t32024 = g_18537; ({ const Value t32025[] = {Value(0.4), ({ const Value t32026[] = {RED19_18533, Value((A3_18535 * 0.38))}; call(css12_18532, undefined, t32026, uint32_t(2)); })}; invoke(t32024, NM(43), SITE(20582), t32025, uint32_t(2)); }); });
(void)({ const Value t32027 = g_18537; ({ const Value t32028[] = {Value(1.0), ({ const Value t32029[] = {RED19_18533, Value(0.0)}; call(css12_18532, undefined, t32029, uint32_t(2)); })}; invoke(t32027, NM(43), SITE(20583), t32028, uint32_t(2)); }); });
(void)({ const Value t32030 = g_18537; set(c2_18531, NM(25), t32030, SITE(20584)); t32030; });
(void)({ const Value t32031 = c2_18531; invoke(t32031, NM(159), SITE(20585), nullptr, uint32_t(0)); });
(void)({ const Value t32032 = c2_18531; ({ const Value t32033[] = {Value(0.0), Value(0.0), Value(R3_18536), Value(0.0), Value(7.0)}; invoke(t32032, NM(175), SITE(20586), t32033, uint32_t(5)); }); });
(void)({ const Value t32034 = c2_18531; invoke(t32034, NM(161), SITE(20587), nullptr, uint32_t(0)); });
(void)({ const Value t32035 = c2_18531; invoke(t32035, NM(38), SITE(20588), nullptr, uint32_t(0)); });
(void)({ Value t32036 = made(SHAPE(345), {c2_18531, css12_18532, Value((0.16 + (0.84 * num(get(K_18525, NM(1000), SITE(20589))))))}); double t32037 = ((1.2 + (1.6 * num(get(K_18525, NM(1000), SITE(20590))))) * m3_18528); f1964(t32036, Value(x_18526), (y_18527 - (0.7 * m3_18528)), t32037, RED19_18533, (num(a2_18529) * (0.35 + (0.6 * num(glare_18534))))); });
return undefined;
}
// on13 56621
Value f2061(double X_19536, Value world_18575, bool pole2_19523, Value st4_18576) { 
Value q2_19537 = ({ const Value t35157 = world_18575; ({ const Value t35158[] = {Value(X_19536)}; invoke(t35157, NM(408), SITE(22616), t35158, uint32_t(1)); }); });
return ({ const Value t35162 = ({ const Value t35159 = q2_19537; !truthy(t35159) ? t35159 : Value(equal(get(q2_19537, NM(460), SITE(22617)), Value(pole2_19523))); }); !truthy(t35162) ? t35162 : Value(!truthy(get(({ const Value t35160 = world_18575; ({ const Value t35161[] = {Value(X_19536), get(st4_18576, NM(122), SITE(22618))}; invoke(t35160, NM(53), SITE(22619), t35161, uint32_t(2)); }); }), NM(453), SITE(22620)))); });
}
// top2 57479
double f2111(Value X_19966, Value q2_19949, Value world_18575) { Globals& G = *now_; 
return (({ double t36638 = ({ Value t36637 = get(q2_19949, NM(428), SITE(23482)); (num(t36637) * num(({ const Value t36635[] = {Value(({ double t36636 = (num(X_19966) - num(get(q2_19949, NM(95), SITE(23483)))); Jmin(t36636, (num(get(q2_19949, NM(96), SITE(23484))) - num(X_19966))); })), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t36635, uint32_t(3)); }))); }); (t36638 * (1.0 + (0.3 * f2110(X_19966, MISSING, world_18575)))); }) + 0.15);
}
Value w2111(const Call& c) { (void)c; const Value q2_19949 = c.fn->held_()[0]; const Value world_18575 = c.fn->held_()[1]; return Value(f2111(c[0], q2_19949, world_18575)); }
// ok2 57785
bool f2118(double X_20019, Box* near13_18715, Box* blocked_18721, Value bridges_18716, Box* stop2_18719, Box* tunnels_18717, Box* stations_18718) { Globals& G = *now_; 
return ((((!truthy(({ const Value t36668 = near13_18715->v; ({ const Value t36669[] = {Value(function(w2119, "", 1, {Value(X_20019)}, 2))}; invoke(t36668, NM(55), SITE(23497), t36669, uint32_t(1)); }); })) && !f2267(Value(X_20019), tunnels_18717, stations_18718)) && !truthy(({ const Value t36670 = bridges_18716; ({ const Value t36671[] = {Value(function(w2120, "", 1, {Value(X_20019)}, 2))}; invoke(t36670, NM(55), SITE(23498), t36671, uint32_t(1)); }); }))) && !truthy(({ const Value t36673 = stop2_18719->v; !truthy(t36673) ? t36673 : Value(({ double t36672 = std::fabs((X_20019 - num(get(stop2_18719->v, NM(77), SITE(23499))))); less(Value(t36672), add(get(G.STOP_674, NM(100), SITE(23500)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t36674 = near13_18715->v; ({ const Value t36675[] = {Value(function(w2121, "", 1, {Value(X_20019)}, 2))}; invoke(t36674, NM(55), SITE(23501), t36675, uint32_t(1)); }); })));
}
// function 55548
Value w2270(const Call& c) { (void)c;     Value b_20895 = c[0]; 
return Value(less(get(b_20895, NM(197), SITE(24741)), Value(400.0), 1));
}
// function 55550
Value w2272(const Call& c) { (void)c;   Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20899 = c[0]; 
return ({ const Value t38791 = get(element(RG_18587->v, q2_20899), NM(459), SITE(24750)); !truthy(t38791) ? t38791 : get(element(RG_18587->v, q2_20899), NM(421), SITE(24751)); });
}
// asphaltOf 55599
Value w2285(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t38846[] = {f2232(({ const Value t38847 = L3_18630->v; ({ const Value t38848[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38847, NM(267), SITE(24774), t38848, uint32_t(1)); }); }), Value(0.3), snowy7_18661, white2_18624), get(L3_18630->v, NM(48), SITE(24775)), Value((0.1 + (0.06 * (1.0 - num(get(L3_18630->v, NM(326), SITE(24776)))))))}; call(G.mixc2_1629, undefined, t38846, uint32_t(3)); });
}
// function 58537
Value w2318(const Call& c) { (void)c;   const Value laneZ3_18818 = c.fn->held_()[0]; Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_18575 = c.fn->held_()[2]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_18574 = c.fn->held_()[6]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_18637 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_18636 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_18576 = c.fn->held_()[27]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye4_18602 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_18577 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_21130 = c[0]; 
return listed({f2317(o_21130, world_18575), Value(function(w2319, "", 0, {Value(reinterpret_cast<uint64_t>(ride5_18821), 0), o_21130, laneZ3_18818, world_18575, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(bore2_18637), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18633), 0), Value(reinterpret_cast<uint64_t>(onGround_18636), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), Value(reinterpret_cast<uint64_t>(eye4_18602), 0), Value(reinterpret_cast<uint64_t>(note2_18677), 0), Value(reinterpret_cast<uint64_t>(rests_18577), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0)}, 2))});
}
// function 60259
Value w2366(const Call& c) { (void)c;   const Value c2_21366 = c.fn->held_()[0];  Value p_21386 = c[0]; Value n3_21387 = c[1]; 
return ({ const Value t39566 = c2_21366; const Value t39567 = element(t39566, (truthy(n3_21387) ? TX(102) : TX(103))); ({ Arr* t39568 = array(1); spread(t39568, p_21386); const Value t39568r = call(t39567, t39566, t39568->a, uint32_t(t39568->n)); keep(t39568); t39568r; }); });
}
// heartIn2 60794
Value f2379(Value K_21472, Value t_21473) { Globals& G = *now_; 
for (Walk t39664(({ const Value t39665[] = {get(K_21472, NM(119), SITE(25390)), t_21473}; call(G.heartsOf2_1835, undefined, t39665, uint32_t(2)); })); t39664.next();) { Value q2_21474 = t39664.now();
{
double m3_21475 = ({ Value t39667 = get(K_21472, NM(181), SITE(25391)); (num(t39667) / num(({ Value t39666 = get(q2_21474, NM(108), SITE(25392)); add(t39666, get(K_21472, NM(285), SITE(25393))); }))); }); Value X_21476 = ({ const Value t39668 = K_21472; ({ const Value t39669[] = {get(q2_21474, NM(77), SITE(25394)), get(q2_21474, NM(108), SITE(25395))}; invoke(t39668, NM(296), SITE(25396), t39669, uint32_t(2)); }); });
if ((equal(get(q2_21474, NM(85), SITE(25402)), TX(1874)) ? (std::fabs(({ Value t39670 = get(q2_21474, NM(77), SITE(25397)); (num(t39670) - num(get(K_21472, NM(77), SITE(25398)))); })) < 1100.0) : (less(X_21476, add(get(K_21472, NM(300), SITE(25399)), Value((40.0 * m3_21475))), 0) && less(X_21476, Value((num(get(get(K_21472, NM(82), SITE(25400)), NM(7), SITE(25401))) - (170.0 * m3_21475))), 1)))) {
(void)({ const Value t39674 = ({ const Value t39673 = ({ Value t39671 = G.sights3_1779; element(t39671, get(q2_21474, NM(85), SITE(25403))); }); truthy(t39673) ? t39673 : ({ Value t39672 = get(G.view2_559, NM(1361), SITE(25404)); element(t39672, get(q2_21474, NM(85), SITE(25405))); }); }); ({ const Value t39675[] = {K_21472, q2_21474, made(SHAPE(416), {X_21476, add(({ const Value t39676 = K_21472; ({ const Value t39677[] = {({ const Value t39678 = get(K_21472, NM(78), SITE(25406)); ({ const Value t39679[] = {add(get(q2_21474, NM(77), SITE(25407)), Value(4.0)), get(q2_21474, NM(108), SITE(25408))}; invoke(t39678, NM(53), SITE(25409), t39679, uint32_t(2)); }); }), get(q2_21474, NM(108), SITE(25410))}; invoke(t39676, NM(297), SITE(25411), t39677, uint32_t(2)); }); }), Value(2.0)), Value(m3_21475), ({ const Value t39680[] = {K_21472}; call(G.near_464, undefined, t39680, uint32_t(1)); }), get(K_21472, NM(239), SITE(25412)), ({ const Value t39681 = K_21472; ({ const Value t39682[] = {get(K_21472, NM(364), SITE(25413))}; invoke(t39681, NM(233), SITE(25414), t39682, uint32_t(1)); }); }), Value(function(w2380, "r", 1, {K_21472, q2_21474}, 2)), Value(function(w2381, "lit", 0, {K_21472}, 2))})}; call(t39674, undefined, t39675, uint32_t(3)); }); });
}
}
}
return undefined;
}
// r 62415
Value f2408(double e_21647, Value sd_21630, Value n3_21617, Box* i_21637) { Globals& G = *now_; 
return ({ const Value t40035[] = {sd_21630, Value(((1700.0 + (num(n3_21617) * 20.0)) + e_21647)), i_21637->v}; call(G.hash_226, undefined, t40035, uint32_t(3)); });
}
// rounds 64086
Value f2472(Value K_22098, Value n3_22099, Value z_22100, Value i0_22101, Value N8_22102, Value x02_22103, Value dx_22104, Value SP_22105, Value Y_22106) { Globals& G = *now_; 
const Value t40972 = K_22098; needObject(t40972); Value c2_22107 = get(t40972, NM(128), SITE(26213)); Value css12_22108 = get(t40972, NM(233), SITE(26214)); Value L3_22109 = get(t40972, NM(171), SITE(26215)); Value sd_22110 = get(get(K_22098, NM(119), SITE(26216)), NM(106), SITE(26217)); Value z2_22111 = element(made(SHAPE(423), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_22100); Value G16_22112 = element(made(SHAPE(423), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_22100);
if (!truthy(z2_22111)) {
return undefined;
}
Value on13_22113 = ({ const Value t40973[] = {K_22098, TX(1901)}; call(G.share_1956, undefined, t40973, uint32_t(2)); }); double zc_22114 = (num(add(z_22100, z2_22111)) / 2.0); double m3_22115 = ({ Value t40974 = get(K_22098, NM(181), SITE(26218)); (num(t40974) / num(add(Value(zc_22114), get(K_22098, NM(285), SITE(26219))))); }); Value green4_22116 = ({ const Value t40975[] = {({ double t40976 = (num(get(get(K_22098, NM(121), SITE(26220)), NM(122), SITE(26221))) / 24.0); add(Value(t40976), get(get(K_22098, NM(119), SITE(26222)), NM(351), SITE(26223))); }), Value(90.0), Value(130.0)}; call(G.ease_225, undefined, t40975, uint32_t(3)); });
(void)({ green4_22116; undefined; });
{ Box* j_22117 = box(Value((std::floor(((num(i0_22101) * num(dx_22104)) / num(G16_22112))) - 1.0)));
for (bool t40977 = false;; t40977 = true) { if (t40977) { j_22117 = box(j_22117->v); (j_22117->v = Value((num(j_22117->v) + 1.0)));
 } if (!({ Value t40978 = j_22117->v; less(t40978, Value((std::ceil(((num(add(i0_22101, N8_22102)) * num(dx_22104)) / num(G16_22112))) + 1.0)), 2); })) break;
{
double X_22119 = (num(({ Value t40979 = add(j_22117->v, Value(0.5)); add(t40979, Value((0.3 * (num(f2473(1.0, sd_22110, j_22117, n3_22099)) - 0.5)))); })) * num(G16_22112));
if ((less(f2473(0.0, sd_22110, j_22117, n3_22099), Value(0.74), 1) || less(({ const Value t40980[] = {Value(X_22119)}; call(on13_22113, undefined, t40980, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R3_22120 = (num(G16_22112) * 0.42); Value x_22121 = ({ const Value t40981 = K_22098; ({ const Value t40982[] = {Value(X_22119), Value(zc_22114)}; invoke(t40981, NM(296), SITE(26224), t40982, uint32_t(2)); }); }); Value y02_22122 = ({ const Value t40983 = K_22098; ({ const Value t40984[] = {({ const Value t40985 = get(K_22098, NM(78), SITE(26225)); ({ const Value t40986[] = {Value(X_22119), z_22100}; invoke(t40985, NM(53), SITE(26226), t40986, uint32_t(2)); }); }), z_22100}; invoke(t40983, NM(297), SITE(26227), t40984, uint32_t(2)); }); }); Value y12_22123 = ({ const Value t40987 = K_22098; ({ const Value t40988[] = {({ const Value t40989 = get(K_22098, NM(78), SITE(26228)); ({ const Value t40990[] = {Value(X_22119), z2_22111}; invoke(t40989, NM(53), SITE(26229), t40990, uint32_t(2)); }); }), z2_22111}; invoke(t40987, NM(297), SITE(26230), t40988, uint32_t(2)); }); }); double ry_22124 = Jmax(1.2, ((num(y12_22123) - num(y02_22122)) * 0.44)); double y_22125 = (num(add(y02_22122, y12_22123)) / 2.0);
if ((({ Value t40991 = add(x_22121, Value((R3_22120 * m3_22115))); less(t40991, get(get(K_22098, NM(82), SITE(26231)), NM(7), SITE(26232)), 0); }) || ({ double t40992 = (num(x_22121) - (R3_22120 * m3_22115)); less(Value(t40992), get(K_22098, NM(300), SITE(26233)), 1); }))) {
continue;
}
Value q2_22126 = ({ Value t40993 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t40993, double(i32((num(f2473(2.0, sd_22110, j_22117, n3_22099)) * 4.0)) | i32(0.0))); });
(void)({ const Value t40994 = c2_22107; invoke(t40994, NM(31), SITE(26234), nullptr, uint32_t(0)); });
(void)({ const Value t40995 = c2_22107; invoke(t40995, NM(159), SITE(26235), nullptr, uint32_t(0)); });
(void)({ const Value t40996 = c2_22107; ({ const Value t40997[] = {x_22121, Value(y_22125), Value((R3_22120 * m3_22115)), Value(ry_22124), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t40996, NM(160), SITE(26236), t40997, uint32_t(7)); }); });
(void)({ const Value t41005 = ({ const Value t40998[] = {({ const Value t40999 = K_22098; ({ const Value t41000[] = {Value(zc_22114), ({ const Value t41001 = K_22098; ({ const Value t41002[] = {({ const Value t41003 = L3_22109; ({ const Value t41004[] = {q2_22126}; invoke(t41003, NM(267), SITE(26237), t41004, uint32_t(1)); }); }), Value(0.8)}; invoke(t41001, NM(281), SITE(26238), t41002, uint32_t(2)); }); })}; invoke(t40999, NM(284), SITE(26239), t41000, uint32_t(2)); }); }), Value(0.9)}; call(css12_22108, undefined, t40998, uint32_t(2)); }); set(c2_22107, NM(25), t41005, SITE(26240)); t41005; });
(void)({ const Value t41006 = c2_22107; invoke(t41006, NM(161), SITE(26241), nullptr, uint32_t(0)); });
if ((less(f2473(3.0, sd_22110, j_22117, n3_22099), Value(0.5), 0) && (ry_22124 > 3.0))) {
{
(void)({ const Value t41007 = c2_22107; invoke(t41007, NM(290), SITE(26242), nullptr, uint32_t(0)); });
(void)({ const Value t41008 = c2_22107; invoke(t41008, NM(159), SITE(26243), nullptr, uint32_t(0)); });
{ double e_22128 = 1.0;
for (; (e_22128 < 6.0); (e_22128 = (e_22128 + 1.0))) {
{
double yy_22129 = ((y_22125 - ry_22124) + (((2.0 * ry_22124) * e_22128) / 6.0));
(void)({ const Value t41010 = c2_22107; ({ const Value t41011[] = {Value((num(x_22121) - (R3_22120 * m3_22115))), Value(yy_22129), Value(((2.0 * R3_22120) * m3_22115)), Value(Jmax(0.7, (ry_22124 * 0.12)))}; invoke(t41010, NM(214), SITE(26244), t41011, uint32_t(4)); }); });
}
} }
(void)({ const Value t41019 = ({ const Value t41012[] = {({ const Value t41013 = K_22098; ({ const Value t41014[] = {Value(zc_22114), ({ const Value t41015 = K_22098; ({ const Value t41016[] = {({ const Value t41017 = L3_22109; ({ const Value t41018[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t41017, NM(267), SITE(26245), t41018, uint32_t(1)); }); }), Value(0.8)}; invoke(t41015, NM(281), SITE(26246), t41016, uint32_t(2)); }); })}; invoke(t41013, NM(284), SITE(26247), t41014, uint32_t(2)); }); }), Value(0.5)}; call(css12_22108, undefined, t41012, uint32_t(2)); }); set(c2_22107, NM(25), t41019, SITE(26248)); t41019; });
(void)({ const Value t41020 = c2_22107; invoke(t41020, NM(161), SITE(26249), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41021 = c2_22107; invoke(t41021, NM(38), SITE(26250), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// skyline2 64445
Value f2502(Value K_22348, Value zr_22349) { Globals& G = *now_; 
const Value t41402 = K_22348; needObject(t41402); Value world_22350 = get(t41402, NM(119), SITE(26471)); Value sd_22351 = get(world_22350, NM(106), SITE(26472)); Value on13_22352 = ({ const Value t41403[] = {K_22348, TX(1911)}; call(G.share_1956, undefined, t41403, uint32_t(2)); }); Value towns2_22353 = ({ const Value t41404 = get(K_22348, NM(197), SITE(26473)); ({ const Value t41405[] = {Value(function(w2503, "", 1, {}, 2))}; invoke(t41404, NM(52), SITE(26474), t41405, uint32_t(1)); }); }); Value great__22354 = ({ const Value t41406 = towns2_22353; ({ const Value t41407[] = {Value(function(w2504, "", 1, {K_22348}, 2))}; invoke(t41406, NM(472), SITE(26475), t41407, uint32_t(1)); }); });
Value set__22356 = (equal(zr_22349, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_22349, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t41408(set__22356); t41408.next();) { const Value t41409 = listOf(t41408.now()); Value z_22364 = element(t41409, 0.0); Value G16_22365 = element(t41409, 1.0); Value lo_22366 = element(t41409, 2.0); Value hi_22367 = element(t41409, 3.0); Value w0_22368 = element(t41409, 4.0); Value w1_22369 = element(t41409, 5.0); Value p_22370 = element(t41409, 6.0);
{
double m3_22371 = ({ Value t41410 = get(K_22348, NM(181), SITE(26476)); (num(t41410) / num(add(z_22364, get(K_22348, NM(285), SITE(26477))))); }); Value xl_22372 = ({ const Value t41411 = K_22348; ({ const Value t41412[] = {get(K_22348, NM(77), SITE(26478)), z_22364}; invoke(t41411, NM(296), SITE(26479), t41412, uint32_t(2)); }); }); double a2_22373 = (std::floor((({ Value t41413 = get(K_22348, NM(77), SITE(26480)); (num(t41413) - ((num(xl_22372) - num(get(get(K_22348, NM(82), SITE(26481)), NM(7), SITE(26482)))) / m3_22371)); }) / num(G16_22365))) - 2.0); double b_22374 = (std::ceil((num(({ Value t41414 = get(K_22348, NM(77), SITE(26483)); add(t41414, Value(((num(get(K_22348, NM(300), SITE(26484))) - num(xl_22372)) / m3_22371))); })) / num(G16_22365))) + 1.0);
{ Box* g_22375 = box(Value(a2_22373));
for (bool t41415 = false;; t41415 = true) { if (t41415) { g_22375 = box(g_22375->v); (g_22375->v = Value((num(g_22375->v) + 1.0)));
 } if (!less(g_22375->v, Value(b_22374), 2)) break;
{
Value r_22376 = Value(function(w2508, "r", 1, {sd_22351, zr_22349, Value(reinterpret_cast<uint64_t>(g_22375), 0)}, 2)); double X_22377 = (num(({ Value t41416 = g_22375->v; add(t41416, Value((0.24 * num(f2508(Value(1.0), sd_22351, zr_22349, g_22375))))); })) * num(G16_22365)); Value W8_22378 = ({ const Value t41417[] = {w0_22368, w1_22369, f2508(Value(2.0), sd_22351, zr_22349, g_22375)}; call(G.mix3_223, undefined, t41417, uint32_t(3)); }); Value H6_22379 = ({ const Value t41418[] = {lo_22366, hi_22367, Value(Jpow(num(f2508(Value(3.0), sd_22351, zr_22349, g_22375)), 1.3))}; call(G.mix3_223, undefined, t41418, uint32_t(3)); });
if ((((less(f2508(Value(0.0), sd_22351, zr_22349, g_22375), p_22370, 1) || less(({ const Value t41419[] = {Value((X_22377 + (num(W8_22378) / 2.0)))}; call(on13_22352, undefined, t41419, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t41420 = towns2_22353; ({ const Value t41421[] = {Value(function(w2509, "", 1, {Value(X_22377), W8_22378}, 2))}; invoke(t41420, NM(55), SITE(26485), t41421, uint32_t(1)); }); }))) || !f2505(X_22377, W8_22378, z_22364, great__22354, K_22348))) {
continue;
}
Value x_22380 = ({ const Value t41422 = K_22348; ({ const Value t41423[] = {Value(X_22377), z_22364}; invoke(t41422, NM(296), SITE(26486), t41423, uint32_t(2)); }); }); Value y_22381 = add(({ const Value t41424 = K_22348; ({ const Value t41425[] = {({ const Value t41426 = get(K_22348, NM(78), SITE(26487)); ({ const Value t41427[] = {Value((X_22377 + (num(W8_22378) / 2.0))), z_22364}; invoke(t41426, NM(53), SITE(26488), t41427, uint32_t(2)); }); }), z_22364}; invoke(t41424, NM(297), SITE(26489), t41425, uint32_t(2)); }); }), Value(2.0));
if ((less(x_22380, add(get(K_22348, NM(300), SITE(26490)), Value(20.0)), 1) || ({ Value t41428 = add(x_22380, Value((num(W8_22378) * m3_22371))); less(t41428, Value((num(get(get(K_22348, NM(82), SITE(26491)), NM(7), SITE(26492))) - 20.0)), 0); }))) {
continue;
}
double s2_22382 = double(i32(num(add(Value((num(g_22375->v) * 13.0)), zr_22349))) & i32(1023.0));
(void)({ const Value t41429 = K_22348; ({ const Value t41430[] = {glue({TX(1268), zr_22349, TX(115), g_22375->v}), x_22380, y_22381, Value(m3_22371), listed({Value((-2.0)), add(H6_22379, Value(6.0)), add(W8_22378, Value(3.0)), Value((equal(zr_22349, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2510, "", 2, {zr_22349, W8_22378, H6_22379, Value(s2_22382), world_22350, Value(X_22377), towns2_22353, G16_22365, Value(reinterpret_cast<uint64_t>(g_22375), 0), sd_22351}, 2)), Value(function(w2511, "", 1, {x_22380, y_22381, Value(m3_22371), z_22364, r_22376}, 2))}; invoke(t41429, NM(638), SITE(26493), t41430, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 64456
Value w2510(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_22349 = c.fn->held_()[0]; const Value W8_22378 = c.fn->held_()[1]; const Value H6_22379 = c.fn->held_()[2]; const double s2_22382 = num(c.fn->held_()[3]); const Value world_22350 = c.fn->held_()[4]; const double X_22377 = num(c.fn->held_()[5]); const Value towns2_22353 = c.fn->held_()[6]; const Value G16_22365 = c.fn->held_()[7]; Box* g_22375 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_22351 = c.fn->held_()[9];  Value K2_22385 = c[0]; Value P14_22386 = c[1]; 
if (equal(zr_22349, Value(150.0))) {
(void)f2512(K2_22385, P14_22386, W8_22378, H6_22379, s2_22382);
} else {
{
Value l_22387 = (equal(zr_22349, Value(480.0)) ? ({ const Value t41452[] = {world_22350, ({ const Value t41454 = ({ const Value t41453[] = {K2_22385, Value((X_22377 + (num(W8_22378) / 2.0)))}; call(G.townAt_369, undefined, t41453, uint32_t(2)); }); truthy(t41454) ? t41454 : element(towns2_22353, 0.0); }), G16_22365, Value(5.0), Value(3.0)}; call(G.once_368, undefined, t41452, uint32_t(5)); }) : Value(array())); Value o_22388 = ({ const Value t41455 = l_22387; ({ const Value t41456[] = {g_22375->v}; invoke(t41455, NM(357), SITE(26512), t41456, uint32_t(1)); }); });
(void)({ Value t41459 = (equal(o_22388, Value(4.0)) ? Value(4.0) : (less(o_22388, Value(0.0), 3) ? Value(0.0) : ({ Value t41458 = G.TOWER_1984; element(t41458, Jmod((Jmod(num(({ Value t41457 = add(g_22375->v, sd_22351); add(t41457, Value((equal(zr_22349, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2493(K2_22385, P14_22386, W8_22378, H6_22379, t41459, s2_22382, element(listed({TX(1912), TX(1913), TX(1914), TX(1915)}), o_22388)); });
}
}
return undefined;
}
// function 64520
Value w2517(const Call& c) { (void)c;     Value q2_22422 = c[0]; 
return Value(equal(get(q2_22422, NM(56), SITE(26578)), TX(52)));
}
// function 64654
Value w2532(const Call& c) { (void)c;     Value v_22496 = c[0]; 
return Value((num(v_22496) * 0.8));
}
// function 64713
Value w2538(const Call& c) { (void)c;   const double X_22526 = num(c.fn->held_()[0]); const double G16_22520 = num(c.fn->held_()[1]);  Value t_22529 = c[0]; 
return Value(((equal(get(t_22529, NM(56), SITE(26742)), TX(52)) && less(Value(X_22526), add(get(t_22529, NM(77), SITE(26743)), Value(60.0)), 1)) && ((X_22526 + G16_22520) < (num(get(t_22529, NM(75), SITE(26744))) - 60.0))));
}
// rocks 65298
Value f2541(Value K_22532, Value n3_22533, Value z_22534, Value i0_22535, Value N8_22536, Value x02_22537, Value dx_22538, Value SP_22539, Value Y_22540) { Globals& G = *now_; 
Value deep4_22541 = ({ const Value t41897 = get(({ Value t41895 = get(K_22532, NM(372), SITE(26749)); element(t41895, get(K_22532, NM(373), SITE(26750))); }), NM(1536), SITE(26751)); truthy(t41897) ? t41897 : get(({ Value t41896 = get(K_22532, NM(372), SITE(26752)); element(t41896, get(K_22532, NM(375), SITE(26753))); }), NM(1536), SITE(26754)); });
if (((!truthy(deep4_22541) || less(z_22534, Value(150.0), 0)) || less(z_22534, Value(20000.0), 1))) {
return undefined;
}
const Value t41898 = K_22532; needObject(t41898); Value c2_22542 = get(t41898, NM(128), SITE(26755)); Value css12_22543 = get(t41898, NM(233), SITE(26756)); Value mixc16_22544 = get(t41898, NM(234), SITE(26757)); Value L3_22545 = get(t41898, NM(171), SITE(26758)); Value world_22546 = get(t41898, NM(119), SITE(26759)); Value tone3_22547 = get(t41898, NM(284), SITE(26760)); Value sd_22548 = get(world_22546, NM(106), SITE(26761)); double m3_22549 = ({ Value t41899 = get(K_22532, NM(181), SITE(26762)); (num(t41899) / num(add(z_22534, get(K_22532, NM(285), SITE(26763))))); }); Value on13_22550 = ({ const Value t41900[] = {K_22532, TX(1940)}; call(G.share2_2023, undefined, t41900, uint32_t(2)); }); double st4_22551 = Jmax(1.0, Jround((3.0 / num(SP_22539)))); bool rim4_22552 = equal(deep4_22541, TX(1941)); Value D9_22553 = ({ const Value t41901[] = {z_22534}; call(G.dip_2019, undefined, t41901, uint32_t(1)); }); double sh3_22554 = (rim4_22552 ? 0.0 : 0.0);

double a2_22556 = (-1.0);
{ double i_22625 = 0.0;
for (; less(Value(i_22625), N8_22536, 2); (i_22625 = (i_22625 + 1.0))) {
{
bool q2_22626 = (less(Value(i_22625), N8_22536, 0) && f2549(i_22625, i0_22535, dx_22538, Y_22540, K_22532, on13_22550, rim4_22552, z_22534, sd_22548));
if ((q2_22626 && (a2_22556 < 0.0))) {
(void)(a2_22556 = i_22625);
}
if ((q2_22626 || (a2_22556 < 0.0))) {
continue;
}
double b_22627 = (i_22625 - 1.0);
if (((b_22627 - a2_22556) > 2.0)) {
(void)f2542(a2_22556, b_22627, K_22532, D9_22553, sh3_22554, z_22534, m3_22549, sd_22548, i0_22535, dx_22538, on13_22550, css12_22543, c2_22542, x02_22537, SP_22539, Y_22540, st4_22551, tone3_22547, L3_22545, mixc16_22544, n3_22533);
}
(void)(a2_22556 = (-1.0));
}
} }
return undefined;
}
// paintOn 65316
Value f2544(Value q2_22574, double al_22575, bool whole3_22565, Value css12_22543, Value c2_22542, Value x02_22537, double a3_22558, Value SP_22539, double b_22559, Value on13_22550, double X02_22561, double X12_22562) { Globals& G = *now_; if (missing(al_22575)) al_22575 = 1.0; 
if (whole3_22565) {
return ({ const Value t42032[] = {q2_22574, Value(al_22575)}; call(css12_22543, undefined, t42032, uint32_t(2)); });
}
Value g_22576 = ({ const Value t42033 = c2_22542; ({ const Value t42034[] = {add(x02_22537, Value((a3_22558 * num(SP_22539)))), Value(0.0), add(add(x02_22537, Value((b_22559 * num(SP_22539)))), Value(1.0)), Value(0.0)}; invoke(t42033, NM(265), SITE(26822), t42034, uint32_t(4)); }); });
{ double e_22577 = 0.0;
for (; (e_22577 <= 8.0); (e_22577 = (e_22577 + 1.0))) {
(void)({ const Value t42036 = g_22576; ({ const Value t42037[] = {Value((e_22577 / 8.0)), ({ const Value t42038[] = {q2_22574, Value((al_22575 * num(({ const Value t42039[] = {({ const Value t42040[] = {({ const Value t42041[] = {Value(X02_22561), Value(X12_22562), Value((e_22577 / 8.0))}; call(G.mix3_223, undefined, t42041, uint32_t(3)); })}; call(on13_22550, undefined, t42040, uint32_t(1)); })}; call(G.clamp4_222, undefined, t42039, uint32_t(1)); }))))}; call(css12_22543, undefined, t42038, uint32_t(2)); })}; invoke(t42036, NM(43), SITE(26823), t42037, uint32_t(2)); }); });
} }
return g_22576;
}
// function 72690
Value w2691(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0];  Value __23670 = c[0]; Value e_23671 = c[1]; 
return listed({listed({Value(((num(w_23641) * num(e_23671)) / 15.0)), Value(3.4)}), listed({Value(((num(w_23641) * num(e_23671)) / 15.0)), Value(4.5)})});
}
// wall 73442
Value f2736(Value K_23986, Value z_23987, Value i0_23988, Value N8_23989, Value x02_23990, Value dx_23991, Value SP_23992, Value Y_23993) { Globals& G = *now_; 
const Value t44931 = K_23986; needObject(t44931); Value c2_23994 = get(t44931, NM(128), SITE(28644)); Value L3_23995 = get(t44931, NM(171), SITE(28645)); Value css12_23996 = get(t44931, NM(233), SITE(28646)); Value mixc16_23997 = get(t44931, NM(234), SITE(28647)); Value tone3_23998 = get(t44931, NM(284), SITE(28648)); Value world_23999 = get(t44931, NM(119), SITE(28649)); Value sd_24000 = add(get(world_23999, NM(106), SITE(28650)), z_23987); double m3_24001 = ({ Value t44932 = get(K_23986, NM(181), SITE(28651)); (num(t44932) / num(add(z_23987, get(K_23986, NM(285), SITE(28652))))); }); bool deepRow_24002 = less(z_23987, Value(100.0), 1); double G16_24003 = (deepRow_24002 ? 7.5 : (less(z_23987, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_24004 = (deepRow_24002 ? listed({Value(9.0), Value(8.5)}) : (less(z_23987, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_24005 = Value(array()); Value share6_24006 = ({ const Value t44934 = get(K_23986, NM(78), SITE(28655)); Value t44933 = get(t44934, NM(1557), SITE(28653)); if (!truthy(t44933)) { t44933 = construct(global(NM(396), SITE(28656)), nullptr, uint32_t(0)); set(t44934, NM(1557), t44933, SITE(28654)); } t44933; }); Value block7_24007 = ({ const Value t44937 = ({ const Value t44935 = get(K_23986, NM(197), SITE(28657)); ({ const Value t44936[] = {Value(function(w2737, "", 1, {z_23987}, 2))}; invoke(t44935, NM(52), SITE(28658), t44936, uint32_t(1)); }); }); ({ const Value t44938[] = {Value(function(w2738, "", 1, {}, 2))}; invoke(t44937, NM(16), SITE(28659), t44938, uint32_t(1)); }); });
{ double k_24016 = (std::floor(((num(i0_23988) * num(dx_23991)) / G16_24003)) - 1.0);
for (; ({ double t44940 = k_24016; (t44940 <= (std::ceil(((num(add(i0_23988, N8_23989)) * num(dx_23991)) / G16_24003)) + 1.0)); }); (k_24016 = (k_24016 + 1.0))) {
{
double X_24017 = (k_24016 * G16_24003); Value key7_24018 = add(add(Value(k_24016), TX(115)), z_23987);
Value h4_24019 = ({ const Value t44941 = share6_24006; ({ const Value t44942[] = {key7_24018}; invoke(t44941, NM(176), SITE(28660), t44942, uint32_t(1)); }); });
if (({ Value t44943 = h4_24019; equal(t44943, ({ 0.0; undefined; })); })) {
{
Value a2_24020 = ({ const Value t44944 = world_23999; ({ const Value t44945[] = {Value(X_24017), Value(function(w2739, "", 1, {}, 2))}; invoke(t44944, NM(302), SITE(28661), t44945, uint32_t(2)); }); }); double g2_24021 = ({ double t44948 = (num(({ const Value t44946[] = {sd_24000, Value(1940.0), Value((X_24017 / 150.0))}; call(G.noise_227, undefined, t44946, uint32_t(3)); })) * 0.9); (t44948 + (num(({ const Value t44947[] = {sd_24000, Value(1941.0), Value((X_24017 / 47.0))}; call(G.noise_227, undefined, t44947, uint32_t(3)); })) * 0.4)); });
(void)(h4_24019 = Value((less(a2_24020, Value(0.05), 0) ? 0.0 : ({ double t44962 = ({ double t44958 = ({ Value t44953 = ({ const Value t44949[] = {Value(g2_24021), Value((0.62 - (1.25 * num(a2_24020)))), Value((0.95 - (1.25 * num(a2_24020))))}; call(G.ease_225, undefined, t44949, uint32_t(3)); }); (num(t44953) * num(({ const Value t44950[] = {({ const Value t44951 = get(K_23986, NM(78), SITE(28662)); ({ const Value t44952[] = {Value(X_24017), z_23987}; invoke(t44951, NM(371), SITE(28663), t44952, uint32_t(2)); }); })}; call(G.clamp4_222, undefined, t44950, uint32_t(1)); }))); }); (t44958 * ((less(({ const Value t44954 = get(K_23986, NM(78), SITE(28664)); ({ const Value t44955[] = {Value(X_24017), z_23987}; invoke(t44954, NM(306), SITE(28665), t44955, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t44956 = get(K_23986, NM(78), SITE(28666)); ({ const Value t44957[] = {Value(X_24017), z_23987}; invoke(t44956, NM(53), SITE(28667), t44957, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t44962 * num(({ Value t44961 = element(tall2_24004, 0.0); add(t44961, Value(({ Value t44960 = element(tall2_24004, 1.0); (num(t44960) * num(({ const Value t44959[] = {sd_24000, Value(1942.0), Value(k_24016)}; call(G.hash_226, undefined, t44959, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share6_24006, NM(177), SITE(28668)), Value(4000.0), 1)) {
(void)({ const Value t44963 = share6_24006; invoke(t44963, NM(178), SITE(28669), nullptr, uint32_t(0)); });
}
(void)({ const Value t44964 = share6_24006; ({ const Value t44965[] = {key7_24018, h4_24019}; invoke(t44964, NM(179), SITE(28670), t44965, uint32_t(2)); }); });
}
}
for (Walk t44966(block7_24007); t44966.next();) { const Value t44967 = listOf(t44966.now()); Value p_24023 = element(t44967, 0.0); Value q2_24024 = element(t44967, 1.0);
{
double e_24025 = ({ double t44968 = (num(p_24023) - X_24017); Jmax(t44968, (X_24017 - num(q2_24024))); });
if ((e_24025 < 26.0)) {
(void)(h4_24019 = Value(({ Value t44970 = h4_24019; (num(t44970) * num(({ const Value t44969[] = {Value((e_24025 / 26.0))}; call(G.clamp4_222, undefined, t44969, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t44971 = l_24005; ({ const Value t44972[] = {listed({({ const Value t44973 = K_23986; ({ const Value t44974[] = {Value(X_24017), z_23987}; invoke(t44973, NM(296), SITE(28671), t44974, uint32_t(2)); }); }), element(Y_23993, ({ const Value t44975[] = {Value((Jround((X_24017 / num(dx_23991))) - num(i0_23988))), Value(0.0), Value((num(N8_23989) - 1.0))}; call(G.clamp4_222, undefined, t44975, uint32_t(3)); })), h4_24019, Value(k_24016)})}; invoke(t44971, NM(2), SITE(28672), t44972, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t44976 = l_24005; ({ const Value t44977[] = {Value(function(w2740, "", 1, {tall2_24004}, 2))}; invoke(t44976, NM(55), SITE(28673), t44977, uint32_t(1)); }); }))) {
return undefined;
}
double W8_24008 = (G16_24003 * m3_24001); Value leaf4_24009 = ({ const Value t44978[] = {({ const Value t44979[] = {z_23987, ({ const Value t44980 = L3_23995; ({ const Value t44981[] = {(deepRow_24002 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_23987, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t44980, NM(267), SITE(28674), t44981, uint32_t(1)); }); })}; call(tone3_23998, undefined, t44979, uint32_t(2)); }), get(L3_23995, NM(78), SITE(28675)), Value((0.12 + (0.4 * (1.0 - num(get(L3_23995, NM(263), SITE(28676)))))))}; call(mixc16_23997, undefined, t44978, uint32_t(3)); }); Value deep4_24010 = ({ const Value t44982[] = {leaf4_24009, ({ const Value t44983[] = {get(L3_23995, NM(78), SITE(28677)), G.BLACK11_2233, Value(0.3)}; call(mixc16_23997, undefined, t44983, uint32_t(3)); }), Value(0.48)}; call(mixc16_23997, undefined, t44982, uint32_t(3)); }); double ys_24011 = num(({ const Value t44984 = global(NM(14), SITE(28678)); ({ Arr* t44985 = array(1); spread(t44985, ({ const Value t44986 = l_24005; ({ const Value t44987[] = {Value(function(w2741, "", 1, {Value(m3_24001)}, 2))}; invoke(t44986, NM(16), SITE(28679), t44987, uint32_t(1)); }); })); const Value t44985r = invoke(t44984, NM(287), SITE(28680), t44985->a, uint32_t(t44985->n)); keep(t44985); t44985r; }); })); Value g_24012 = ({ const Value t44988 = c2_23994; ({ const Value t44989[] = {Value(0.0), Value(ys_24011), Value(0.0), ({ const Value t44990 = global(NM(14), SITE(28681)); ({ Arr* t44991 = array(1); spread(t44991, ({ const Value t44992 = l_24005; ({ const Value t44993[] = {Value(function(w2742, "", 1, {}, 2))}; invoke(t44992, NM(16), SITE(28682), t44993, uint32_t(1)); }); })); const Value t44991r = invoke(t44990, NM(288), SITE(28683), t44991->a, uint32_t(t44991->n)); keep(t44991); t44991r; }); })}; invoke(t44988, NM(265), SITE(28684), t44989, uint32_t(4)); }); });
(void)({ const Value t44994 = g_24012; ({ const Value t44995[] = {Value(0.0), ({ const Value t44996[] = {leaf4_24009}; call(css12_23996, undefined, t44996, uint32_t(1)); })}; invoke(t44994, NM(43), SITE(28685), t44995, uint32_t(2)); }); });
(void)({ const Value t44997 = g_24012; ({ const Value t44998[] = {Value(0.45), ({ const Value t44999[] = {({ const Value t45000[] = {leaf4_24009, deep4_24010, Value(0.4)}; call(mixc16_23997, undefined, t45000, uint32_t(3)); })}; call(css12_23996, undefined, t44999, uint32_t(1)); })}; invoke(t44997, NM(43), SITE(28686), t44998, uint32_t(2)); }); });
(void)({ const Value t45001 = g_24012; ({ const Value t45002[] = {Value(1.0), ({ const Value t45003[] = {deep4_24010}; call(css12_23996, undefined, t45003, uint32_t(1)); })}; invoke(t45001, NM(43), SITE(28687), t45002, uint32_t(2)); }); });

(void)({ const Value t45004 = c2_23994; invoke(t45004, NM(159), SITE(28688), nullptr, uint32_t(0)); });
for (Walk t45005(l_24005); t45005.next();) { const Value t45006 = listOf(t45005.now()); Value x_24030 = element(t45006, 0.0); Value y_24031 = element(t45006, 1.0); Value h4_24032 = element(t45006, 2.0); Value k_24033 = element(t45006, 3.0);
{
if (((less(h4_24032, Value((num(element(tall2_24004, 0.0)) * 0.5)), 0) || less(x_24030, Value((num(get(get(K_23986, NM(82), SITE(28689)), NM(7), SITE(28690))) - (W8_24008 * 2.0))), 0)) || less(x_24030, add(get(K_23986, NM(300), SITE(28691)), Value((W8_24008 * 2.0))), 1))) {
continue;
}
double b_24035 = (num(h4_24032) * m3_24001);
(void)({ const Value t45007 = c2_23994; ({ const Value t45008[] = {Value((num(x_24030) - (W8_24008 * 0.75))), add(y_24031, Value(2.0))}; invoke(t45007, NM(166), SITE(28692), t45008, uint32_t(2)); }); });
(void)({ const Value t45009 = c2_23994; ({ const Value t45010[] = {Value((num(x_24030) - (W8_24008 * 0.5))), Value((num(y_24031) - (b_24035 * 0.6)))}; invoke(t45009, NM(165), SITE(28693), t45010, uint32_t(2)); }); });
(void)({ const Value t45011 = c2_23994; ({ const Value t45012[] = {add(x_24030, Value((W8_24008 * 0.5))), Value((num(y_24031) - (b_24035 * 0.6)))}; invoke(t45011, NM(165), SITE(28694), t45012, uint32_t(2)); }); });
(void)({ const Value t45013 = c2_23994; ({ const Value t45014[] = {add(x_24030, Value((W8_24008 * 0.75))), add(y_24031, Value(2.0))}; invoke(t45013, NM(165), SITE(28695), t45014, uint32_t(2)); }); });
(void)({ const Value t45015 = c2_23994; invoke(t45015, NM(164), SITE(28696), nullptr, uint32_t(0)); });
{ double e_24037 = 0.0;
for (; (e_24037 < 3.0); (e_24037 = (e_24037 + 1.0))) {
{
double w_24038 = (W8_24008 * (0.42 + (0.4 * num(f2744(e_24037, sd_24000, k_24033))))); double v_24039 = (b_24035 * (0.16 + (0.12 * num(f2744((e_24037 + 3.0), sd_24000, k_24033))))); Value X_24040 = ({ Value t45017 = add(x_24030, Value((((e_24037 - 1.0) * W8_24008) * 0.42))); add(t45017, Value((((num(f2744((e_24037 + 6.0), sd_24000, k_24033)) - 0.5) * W8_24008) * 0.3))); }); double T4_24041 = (num(y_24031) - (b_24035 * ((e_24037 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2744((e_24037 + 9.0), sd_24000, k_24033)))))));
(void)({ const Value t45018 = c2_23994; ({ const Value t45019[] = {add(X_24040, Value(w_24038)), Value(T4_24041)}; invoke(t45018, NM(166), SITE(28697), t45019, uint32_t(2)); }); });
(void)({ const Value t45020 = c2_23994; ({ const Value t45021[] = {X_24040, Value(T4_24041), Value(w_24038), Value(v_24039), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t45020, NM(160), SITE(28698), t45021, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t45022 = g_24012; set(c2_23994, NM(25), t45022, SITE(28699)); t45022; });
(void)({ const Value t45023 = c2_23994; invoke(t45023, NM(161), SITE(28700), nullptr, uint32_t(0)); });
(void)({ const Value t45024 = c2_23994; invoke(t45024, NM(159), SITE(28701), nullptr, uint32_t(0)); });
for (Walk t45025(l_24005); t45025.next();) { Value q2_24042 = t45025.now();
{
if (((less(z_23987, Value(80.0), 0) || less(element(q2_24042, 2.0), Value(2.4), 0)) || !f2743(q2_24042, K_23986, W8_24008))) {
continue;
}
{ Box* e_24043 = box(Value(0.0));
for (bool t45026 = false;; t45026 = true) { if (t45026) { e_24043 = box(e_24043->v); (e_24043->v = Value((num(e_24043->v) + 1.0)));
 } if (!less(e_24043->v, Value(2.0), 0)) break;
{

if (less(f2745(0.0, sd_24000, q2_24042, e_24043), Value(0.72), 1)) {
continue;
}
double w_24045 = (W8_24008 * (0.3 + (0.28 * num(f2745(1.0, sd_24000, q2_24042, e_24043))))); Value x_24046 = ({ Value t45027 = element(q2_24042, 0.0); add(t45027, Value(((num(f2745(2.0, sd_24000, q2_24042, e_24043)) - 0.5) * W8_24008))); }); double y_24047 = ({ Value t45029 = element(q2_24042, 1.0); (num(t45029) - ({ double t45028 = (num(element(q2_24042, 2.0)) * m3_24001); (t45028 * (0.24 + (0.42 * num(f2745(3.0, sd_24000, q2_24042, e_24043))))); })); });
(void)({ const Value t45030 = c2_23994; ({ const Value t45031[] = {Value((num(x_24046) - w_24045)), Value((y_24047 + (w_24045 * 0.4)))}; invoke(t45030, NM(166), SITE(28702), t45031, uint32_t(2)); }); });
(void)({ const Value t45032 = c2_23994; ({ const Value t45033[] = {Value((num(x_24046) - (w_24045 * 0.9))), Value((y_24047 - (w_24045 * 0.3))), Value((num(x_24046) - (w_24045 * 0.3))), Value((y_24047 - (w_24045 * 0.5))), add(x_24046, Value((w_24045 * 0.1))), Value((y_24047 - (w_24045 * 0.44)))}; invoke(t45032, NM(213), SITE(28703), t45033, uint32_t(6)); }); });
(void)({ const Value t45034 = c2_23994; ({ const Value t45035[] = {add(x_24046, Value((w_24045 * 0.6))), Value((y_24047 - (w_24045 * 0.4))), add(x_24046, Value(w_24045)), Value(y_24047), add(x_24046, Value(w_24045)), Value((y_24047 + (w_24045 * 0.3)))}; invoke(t45034, NM(213), SITE(28704), t45035, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t45040 = ({ const Value t45036[] = {({ const Value t45037[] = {leaf4_24009, ({ const Value t45038 = L3_23995; ({ const Value t45039[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t45038, NM(267), SITE(28705), t45039, uint32_t(1)); }); }), Value(0.3)}; call(mixc16_23997, undefined, t45037, uint32_t(3)); }), Value(((0.5 * num(get(L3_23995, NM(263), SITE(28706)))) + 0.08))}; call(css12_23996, undefined, t45036, uint32_t(2)); }); set(c2_23994, NM(158), t45040, SITE(28707)); t45040; });
(void)({ const double t45041 = 0.9; set(c2_23994, NM(162), Value(t45041), SITE(28708)); t45041; });
(void)({ const Value t45042 = c2_23994; invoke(t45042, NM(163), SITE(28709), nullptr, uint32_t(0)); });
if (!deepRow_24002) {
return undefined;
}
(void)({ const Value t45043 = c2_23994; invoke(t45043, NM(159), SITE(28710), nullptr, uint32_t(0)); });
for (Walk t45044(l_24005); t45044.next();) { Value q2_24049 = t45044.now();
{
if (((less(element(q2_24049, 2.0), Value(6.0), 0) || !f2743(q2_24049, K_23986, W8_24008)) || less(({ const Value t45045[] = {sd_24000, Value(1947.0), element(q2_24049, 3.0)}; call(G.hash_226, undefined, t45045, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_24050 = ({ Value t45047 = element(q2_24049, 0.0); add(t45047, Value(((num(({ const Value t45046[] = {sd_24000, Value(1948.0), element(q2_24049, 3.0)}; call(G.hash_226, undefined, t45046, uint32_t(3)); })) - 0.5) * W8_24008))); }); double w_24051 = ((0.14 + (0.2 * num(({ const Value t45048[] = {sd_24000, Value(1949.0), element(q2_24049, 3.0)}; call(G.hash_226, undefined, t45048, uint32_t(3)); })))) * m3_24001); double h4_24052 = ({ double t45050 = (num(element(q2_24049, 2.0)) * m3_24001); (t45050 * (0.42 + (0.2 * num(({ const Value t45049[] = {sd_24000, Value(1938.0), element(q2_24049, 3.0)}; call(G.hash_226, undefined, t45049, uint32_t(3)); }))))); });
(void)({ const Value t45051 = c2_23994; ({ const Value t45052[] = {Value((num(x_24050) - (w_24051 * 1.8))), add(element(q2_24049, 1.0), Value(2.0))}; invoke(t45051, NM(166), SITE(28711), t45052, uint32_t(2)); }); });
(void)({ const Value t45053 = c2_23994; ({ const Value t45054[] = {Value((num(x_24050) - (w_24051 * 0.7))), Value((num(element(q2_24049, 1.0)) - (h4_24052 * 0.3)))}; invoke(t45053, NM(165), SITE(28712), t45054, uint32_t(2)); }); });
(void)({ const Value t45055 = c2_23994; ({ const Value t45056[] = {Value((num(x_24050) - (w_24051 * 0.5))), Value((num(element(q2_24049, 1.0)) - h4_24052))}; invoke(t45055, NM(165), SITE(28713), t45056, uint32_t(2)); }); });
(void)({ const Value t45057 = c2_23994; ({ const Value t45058[] = {add(x_24050, Value((w_24051 * 0.5))), Value((num(element(q2_24049, 1.0)) - h4_24052))}; invoke(t45057, NM(165), SITE(28714), t45058, uint32_t(2)); }); });
(void)({ const Value t45059 = c2_23994; ({ const Value t45060[] = {add(x_24050, Value((w_24051 * 0.7))), Value((num(element(q2_24049, 1.0)) - (h4_24052 * 0.3)))}; invoke(t45059, NM(165), SITE(28715), t45060, uint32_t(2)); }); });
(void)({ const Value t45061 = c2_23994; ({ const Value t45062[] = {add(x_24050, Value((w_24051 * 1.8))), add(element(q2_24049, 1.0), Value(2.0))}; invoke(t45061, NM(165), SITE(28716), t45062, uint32_t(2)); }); });
}
}
(void)({ const Value t45068 = ({ const Value t45063[] = {({ const Value t45064[] = {({ const Value t45065[] = {z_23987, ({ const Value t45066 = L3_23995; ({ const Value t45067[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t45066, NM(267), SITE(28717), t45067, uint32_t(1)); }); })}; call(tone3_23998, undefined, t45065, uint32_t(2)); }), get(L3_23995, NM(78), SITE(28718)), Value((0.34 + (0.4 * (1.0 - num(get(L3_23995, NM(263), SITE(28719)))))))}; call(mixc16_23997, undefined, t45064, uint32_t(3)); }), Value(0.75)}; call(css12_23996, undefined, t45063, uint32_t(2)); }); set(c2_23994, NM(25), t45068, SITE(28720)); t45068; });
(void)({ const Value t45069 = c2_23994; invoke(t45069, NM(161), SITE(28721), nullptr, uint32_t(0)); });
(void)({ const Value t45070 = c2_23994; invoke(t45070, NM(159), SITE(28722), nullptr, uint32_t(0)); });
for (Walk t45071(l_24005); t45071.next();) { Value q2_24053 = t45071.now();
{
if ((less(element(q2_24053, 2.0), Value(5.0), 0) || !f2743(q2_24053, K_23986, W8_24008))) {
continue;
}
{ Box* e_24054 = box(Value(0.0));
for (bool t45072 = false;; t45072 = true) { if (t45072) { e_24054 = box(e_24054->v); (e_24054->v = Value((num(e_24054->v) + 1.0)));
 } if (!less(e_24054->v, Value(2.0), 0)) break;
{

if (less(f2746(0.0, sd_24000, q2_24053, e_24054), Value(0.4), 1)) {
continue;
}
Value x_24056 = ({ Value t45073 = element(q2_24053, 0.0); add(t45073, Value(((num(f2746(1.0, sd_24000, q2_24053, e_24054)) - 0.5) * W8_24008))); }); double y_24057 = ({ Value t45075 = element(q2_24053, 1.0); (num(t45075) - ({ double t45074 = (num(element(q2_24053, 2.0)) * m3_24001); (t45074 * (0.55 + (0.2 * num(f2746(2.0, sd_24000, q2_24053, e_24054))))); })); }); double h4_24058 = ({ double t45076 = (num(element(q2_24053, 2.0)) * m3_24001); (t45076 * (0.2 + (0.3 * num(f2746(3.0, sd_24000, q2_24053, e_24054))))); });
(void)({ const Value t45077 = c2_23994; ({ const Value t45078[] = {x_24056, Value(y_24057)}; invoke(t45077, NM(166), SITE(28723), t45078, uint32_t(2)); }); });
(void)({ const Value t45079 = c2_23994; ({ const Value t45080[] = {add(x_24056, Value(1.5)), Value((y_24057 + (h4_24058 * 0.5))), add(x_24056, Value((0.8 * std::sin(num(({ double t45081 = (num(get(K_23986, NM(123), SITE(28724))) * 0.7); add(Value(t45081), element(q2_24053, 3.0)); })))))), Value((y_24057 + h4_24058))}; invoke(t45079, NM(212), SITE(28725), t45080, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t45084 = ({ const Value t45082[] = {({ const Value t45083[] = {leaf4_24009, G.BLACK11_2233, Value(0.45)}; call(mixc16_23997, undefined, t45083, uint32_t(3)); }), Value(0.7)}; call(css12_23996, undefined, t45082, uint32_t(2)); }); set(c2_23994, NM(158), t45084, SITE(28726)); t45084; });
(void)({ const double t45085 = 0.8; set(c2_23994, NM(162), Value(t45085), SITE(28727)); t45085; });
(void)({ const Value t45086 = c2_23994; invoke(t45086, NM(163), SITE(28728), nullptr, uint32_t(0)); });
return undefined;
}
// over13 81851
Value f2911(Value K_25705, Value n3_25706, Value z_25707, Value i0_25708, Value N8_25709, Value x02_25710, Value dx_25711, Value SP_25712, Value Y_25713) { Globals& G = *now_; 
if (truthy(({ const Value t48555[] = {K_25705, TX(199)}; call(G.either_2503, undefined, t48555, uint32_t(2)); }))) {
{
if (equal(z_25707, Value(3600.0))) {
(void)f2889(K_25705);
}
if (truthy(({ const Value t48559 = ({ const Value t48558 = ({ const Value t48556[] = {K_25705, TX(2043)}; call(G.either_2503, undefined, t48556, uint32_t(2)); }); truthy(t48558) ? t48558 : ({ const Value t48557[] = {K_25705, TX(2044)}; call(G.either_2503, undefined, t48557, uint32_t(2)); }); }); !truthy(t48559) ? t48559 : element(G.WALL2_2505, z_25707); }))) {
(void)f2891(K_25705, n3_25706, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713);
}
if (truthy(({ const bool t48563 = (equal(z_25707, Value(95.0)) || equal(z_25707, Value(68.0))); !t48563 ? Value(t48563) : ({ const Value t48562 = get(({ Value t48560 = get(K_25705, NM(372), SITE(30689)); element(t48560, get(K_25705, NM(373), SITE(30690))); }), NM(1292), SITE(30691)); truthy(t48562) ? t48562 : get(({ Value t48561 = get(K_25705, NM(372), SITE(30692)); element(t48561, get(K_25705, NM(375), SITE(30693))); }), NM(1292), SITE(30694)); }); }))) {
(void)f2750(K_25705, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713, G.SAND2_2476);
}
if (truthy(({ const bool t48565 = equal(z_25707, Value(95.0)); !t48565 ? Value(t48565) : ({ const Value t48564[] = {K_25705, TX(2043)}; call(G.either_2503, undefined, t48564, uint32_t(2)); }); }))) {
(void)f2896(K_25705);
}
}
}
if (truthy(({ const bool t48569 = (equal(z_25707, Value(3600.0)) || equal(z_25707, Value(7500.0))); !t48569 ? Value(t48569) : ({ const Value t48568 = ({ const Value t48566[] = {K_25705, TX(1989)}; call(G.either_2503, undefined, t48566, uint32_t(2)); }); truthy(t48568) ? t48568 : ({ const Value t48567[] = {K_25705, TX(52)}; call(G.either_2503, undefined, t48567, uint32_t(2)); }); }); }))) {
(void)f2893(K_25705, n3_25706, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713);
}
if (truthy(({ const Value t48570[] = {K_25705, TX(2046)}; call(G.either_2503, undefined, t48570, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2506, z_25707))) {
(void)f2904(K_25705, n3_25706, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713);
}
if (truthy(element(G.POOLS_2508, z_25707))) {
(void)f2906(K_25705, n3_25706, z_25707, i0_25708, N8_25709, dx_25711);
}
if (truthy(element(G.BLADES_2507, z_25707))) {
(void)f2908(K_25705, n3_25706, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713);
}
if (equal(z_25707, Value(68.0))) {
(void)f2899(K_25705);
}
}
}
if (truthy(({ const Value t48572 = ({ const Value t48571[] = {K_25705, TX(2047)}; call(G.either_2503, undefined, t48571, uint32_t(2)); }); !truthy(t48572) ? t48572 : element(G.ROWS_2_2509, z_25707); }))) {
(void)f2909(K_25705, n3_25706, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713);
}
return undefined;
}
Value w2911(const Call& c) { (void)c;  return Value(f2911(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 83531
Value w2942(const Call& c) { (void)c;   const double y_25913 = num(c.fn->held_()[0]);  Value x_25914 = c[0]; 
return listed({listed({x_25914, Value(y_25913)}), listed({x_25914, Value((y_25913 + 2.9))})});
}
// put 88802
Value w3033(const Call& c) { (void)c;   const Value U2_26692 = c.fn->held_()[0]; const double X_26694 = num(c.fn->held_()[1]); const double z_26695 = num(c.fn->held_()[2]);  Value k_26718 = c[0]; Value x_26719 = c[1]; Value dz_26720 = c[2]; Value w_26721 = c[3]; Value h4_26722 = c[4]; Value t50970 = c[5]; if (t50970.undef()) t50970 = Value(0.0); Value sd_26723 = t50970; 
return ({ const Value t50971 = U2_26692; ({ const Value t50972[] = {add(TX(2109), k_26718), add(Value(X_26694), x_26719), add(Value(z_26695), dz_26720), w_26721, h4_26722, sd_26723, Value(function(w3034, "", 1, {k_26718, w_26721, h4_26722, sd_26723}, 2))}; invoke(t50971, NM(936), SITE(32056), t50972, uint32_t(7)); }); });
}
// tone 89221
Value w3074(const Call& c) { (void)c;   const Value K_27034 = c.fn->held_()[0];  Value v_27047 = c[0]; 
return f3073(v_27047, K_27034);
}
// function 89527
Value w3110(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const double S37_27129 = num(c.fn->held_()[2]); const Value st4_27115 = c.fn->held_()[3];   
return f3076(K_27113, Q2_27114, 39.7, (-2.9), 90.0, (0.5 * S37_27129), 4.0, ({ Obj* t52126 = object(4); copyInto(t52126, st4_27115); t52126->put(NM(336), Value(true)); t52126->put(NM(1604), Value(0.2)); t52126->put(NM(1605), Value(0.1)); Value{t52126}; }));
}
// look 89531
Value w3114(const Call& c) { (void)c;     Value id_27225 = c[0]; 
return ({ Obj* t52132 = object(6); copyInto(t52132, f3067(id_27225)); t52132->put(NM(141), ({ Value t52133 = listed({TX(2130), TX(2131), TX(2116)}); element(t52133, Jmod(num(id_27225), 3.0)); })); t52132->put(NM(138), Value(0.0)); t52132->put(NM(145), Value(0.0)); t52132->put(NM(147), Value(0.0)); t52132->put(NM(135), Value(0.97)); Value{t52132}; });
}
// before 90578
Value w3236(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_27979 = c.fn->held_()[0]; const double v_27976 = num(c.fn->held_()[1]);  Value q2_27980 = c[0]; 
return ({ Obj* t53960 = object(13); copyInto(t53960, q2_27980); t53960->put(NM(438), ({ 0.0; undefined; })); t53960->put(NM(1623), get(q2_27980, NM(324), SITE(33926))); t53960->put(NM(324), ({ const Value t53961[] = {({ const Value t53962[] = {Value((-12.0)), Value(Jmax(num(get(q2_27980, NM(324), SITE(33927))), 34.0)), ({ const Value t53963[] = {get(q2_27980, NM(324), SITE(33928)), Value((-1.5)), Value(1.1)}; call(G.ease_225, undefined, t53963, uint32_t(3)); })}; call(G.mix3_223, undefined, t53962, uint32_t(3)); }), sun_27979, Value(v_27976)}; call(G.mix3_223, undefined, t53961, uint32_t(3)); })); t53960->put(NM(186), Value((0.9 * v_27976))); t53960->put(NM(365), Value(0.1)); t53960->put(NM(103), Value(0.0)); t53960->put(NM(488), Value(0.0)); t53960->put(NM(1147), Value(0.0)); t53960->put(NM(189), Value(0.0)); t53960->put(NM(428), Value(0.0)); t53960->put(NM(325), ({ const Value t53964[] = {Value(Jmax(num(({ const Value t53965 = get(q2_27980, NM(325), SITE(33929)); truthy(t53965) ? t53965 : Value(0.0); })), 0.85)), Value(0.7), Value(v_27976)}; call(G.mix3_223, undefined, t53964, uint32_t(3)); })); t53960->put(NM(184), get(q2_27980, NM(184), SITE(33930))); Value{t53960}; });
}
// squeeze2 90834
double f3256(double az_28140, double k_28141, double view10_28135) { Globals& G = *now_; if (missing(k_28141)) k_28141 = 0.3; 
double d_28142 = (az_28140 - view10_28135);
(void)(d_28142 = ({ double t54291 = d_28142; (t54291 - ({ double t54290 = G.TAU48_2785; (t54290 * Jround(({ double t54289 = d_28142; (t54289 / G.TAU48_2785); }))); })); }));
return (view10_28135 + (d_28142 * k_28141));
}
// function 92545
Value w3315(const Call& c) { (void)c;   const double N8_28645 = num(c.fn->held_()[0]); const Value a2_28639 = c.fn->held_()[1]; const Value b_28640 = c.fn->held_()[2]; const double H6_28644 = num(c.fn->held_()[3]);  Value __28648 = c[0]; Value q2_28649 = c[1]; 
double u_28650 = (num(q2_28649) / (N8_28645 - 1.0));
return listed({Value(({ double t55474 = (num(a2_28639) - 0.35); (t55474 + (((num(b_28640) - num(a2_28639)) + 0.7) * u_28650)); })), Value(((H6_28644 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_28650) - 1.0)), 3.0))))});
}
// trail2 92897
Value f3343(Value K_28891, Value o_28892, Value x_28893, Value y_28894, Value m3_28895) { Globals& G = *now_; 
double v_28896 = std::fabs(num(({ const Value t55930 = get(o_28892, NM(167), SITE(35124)); truthy(t55930) ? t55930 : Value(0.0); })));
if (truthy(({ const Value t55932 = ({ const bool t55931 = (v_28896 < 4.0); t55931 ? Value(t55931) : get(o_28892, NM(854), SITE(35125)); }); truthy(t55932) ? t55932 : get(K_28891, NM(124), SITE(35126)); }))) {
return undefined;
}
Value X_28897 = get(o_28892, NM(77), SITE(35127)); Value roof4_28898 = ({ const Value t55933[] = {get(K_28891, NM(119), SITE(35128)), X_28897}; call(G.roofOver_2668, undefined, t55933, uint32_t(2)); });
if (truthy(({ const Value t55943 = ({ const Value t55940 = ({ const Value t55936 = roof4_28898; truthy(t55936) ? t55936 : ({ const Value t55934 = G.FLOATS_2852; ({ const Value t55935[] = {get(o_28892, NM(135), SITE(35129))}; invoke(t55934, NM(57), SITE(35130), t55935, uint32_t(1)); }); }); }); truthy(t55940) ? t55940 : get(({ Value t55939 = get(K_28891, NM(372), SITE(35131)); element(t55939, get(({ const Value t55937 = get(K_28891, NM(119), SITE(35132)); ({ const Value t55938[] = {X_28897}; invoke(t55937, NM(87), SITE(35133), t55938, uint32_t(1)); }); }), NM(89), SITE(35134))); }), NM(99), SITE(35135)); }); truthy(t55943) ? t55943 : ({ const Value t55941 = get(K_28891, NM(197), SITE(35136)); ({ const Value t55942[] = {Value(function(w3344, "", 1, {X_28897}, 2))}; invoke(t55941, NM(55), SITE(35137), t55942, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t55944 = K_28891; needObject(t55944); Value c2_28899 = get(t55944, NM(128), SITE(35138)); Value L3_28900 = get(t55944, NM(171), SITE(35139)); Value css12_28901 = get(t55944, NM(233), SITE(35140)); Value mixc16_28902 = get(t55944, NM(234), SITE(35141)); Value time_28903 = get(t55944, NM(123), SITE(35142)); Value len2_28904 = ({ const Value t55945 = get(o_28892, NM(58), SITE(35143)); truthy(t55945) ? t55945 : Value(4.5); }); Value d_28905 = ({ const Value t55946 = get(o_28892, NM(114), SITE(35144)); truthy(t55946) ? t55946 : Value(1.0); }); double much2_28906 = ({ Value t55949 = ({ const Value t55947[] = {Value((v_28896 / 32.0))}; call(G.clamp4_222, undefined, t55947, uint32_t(1)); }); (num(t55949) * (0.55 + (0.45 * num(({ const Value t55948[] = {get(get(K_28891, NM(119), SITE(35145)), NM(106), SITE(35146)), Value(3600.0), Value((num(X_28897) / 90.0))}; call(G.noise_227, undefined, t55948, uint32_t(3)); }))))); }); Value col_28907 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_28908 = (Jsign(num(({ const Value t55950 = get(o_28892, NM(167), SITE(35147)); truthy(t55950) ? t55950 : Value(1.0); }))) * num(d_28905)); Value H6_28909 = get(get(K_28891, NM(119), SITE(35148)), NM(40), SITE(35149)); bool own8_28910 = !!truthy(get(o_28892, NM(94), SITE(35150))); Value l_28911 = ({ const Value t55951[] = {get(K_28891, NM(119), SITE(35151)), (own8_28910 ? TX(1351) : ({ const Value t55952 = get(o_28892, NM(49), SITE(35152)); !t55952.none() ? t55952 : Value(5.0); })), Value((num(X_28897) - ((dir_28908 * num(len2_28904)) * 0.36))), Value((dir_28908 * v_28896)), time_28903, made(SHAPE(516), {Value((own8_28910 ? 90.0 : 36.0)), Value((own8_28910 ? 40.0 : 22.0)), Value(function(w3345, "much", 1, {Value(v_28896), K_28891}, 2)), Value(function(w3346, "r", 2, {o_28892}, 2))})}; call(G.fly2_6353, undefined, t55951, uint32_t(6)); }); Value y02_28912 = ({ const Value t55953[] = {X_28897}; call(H6_28909, undefined, t55953, uint32_t(1)); });
(void)({ const Value t55954 = c2_28899; invoke(t55954, NM(159), SITE(35153), nullptr, uint32_t(0)); });
for (Walk t55955(l_28911); t55955.next();) { Value g_28917 = t55955.now();
{
const Value t55957 = listOf(({ const Value t55956[] = {g_28917, time_28903}; call(G.place3_2638, undefined, t55956, uint32_t(2)); })); Value gx_28918 = element(t55957, 0.0); Value gh_28919 = element(t55957, 1.0); double e_28920 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_28917, NM(216), SITE(35154))))) * num(m3_28895)));
(void)({ const Value t55958 = c2_28899; ({ const Value t55959[] = {Value((num(add(x_28893, Value(((num(gx_28918) - num(X_28897)) * num(m3_28895))))) - (e_28920 / 2.0))), Value(((num(y_28894) - ((num(add(({ const Value t55960[] = {gx_28918}; call(H6_28909, undefined, t55960, uint32_t(1)); }), gh_28919)) - num(y02_28912)) * num(m3_28895))) - (e_28920 / 2.0))), Value((e_28920 * 1.3)), Value(e_28920)}; invoke(t55958, NM(214), SITE(35155), t55959, uint32_t(4)); }); });
}
}
(void)({ const Value t55965 = ({ const Value t55961[] = {({ const Value t55962[] = {({ const Value t55963 = L3_28900; ({ const Value t55964[] = {col_28907}; invoke(t55963, NM(267), SITE(35156), t55964, uint32_t(1)); }); }), G.WHITE22_2890, Value(0.1)}; call(mixc16_28902, undefined, t55962, uint32_t(3)); }), Value(0.8)}; call(css12_28901, undefined, t55961, uint32_t(2)); }); set(c2_28899, NM(25), t55965, SITE(35157)); t55965; });
(void)({ const Value t55966 = c2_28899; invoke(t55966, NM(161), SITE(35158), nullptr, uint32_t(0)); });
return undefined;
}
Value w3343(const Call& c) { (void)c;  return Value(f3343(c[0], c[1], c[2], c[3], c[4])); }
// mist3 94772
Value f3413(Value K_29424, Value n3_29425, Value z_29426, Value i0_29427, Value N8_29428, Value x02_29429, Value dx_29430, Value SP_29431, Value Y_29432) { Globals& G = *now_; 
const Value t57032 = K_29424; needObject(t57032); Value c2_29433 = get(t57032, NM(128), SITE(35787)); Value L3_29434 = get(t57032, NM(171), SITE(35788)); Value css12_29435 = get(t57032, NM(233), SITE(35789)); Value mixc16_29436 = get(t57032, NM(234), SITE(35790)); Value here3_29437 = get(t57032, NM(120), SITE(35791)); Value t_29438 = ({ const Value t57033[] = {K_29424}; call(G.hourOf_2954, undefined, t57033, uint32_t(1)); }); double dawn_29439 = ({ Value t57036 = ({ const Value t57034[] = {t_29438, Value(3.5), Value(5.8)}; call(G.ease_225, undefined, t57034, uint32_t(3)); }); (num(t57036) * (1.0 - num(({ const Value t57035[] = {t_29438, Value(7.6), Value(10.0)}; call(G.ease_225, undefined, t57035, uint32_t(3)); })))); }); Value sd_29440 = get(get(K_29424, NM(119), SITE(35792)), NM(106), SITE(35793)); double G16_29441 = (num(z_29426) * 0.6); Value T4_29442 = ({ const Value t57037 = K_29424; ({ const Value t57038[] = {add(TX(2205), n3_29425), Value(1.2)}; invoke(t57037, NM(363), SITE(35794), t57038, uint32_t(2)); }); });
(void)({ const Value t57039 = c2_29433; invoke(t57039, NM(31), SITE(35795), nullptr, uint32_t(0)); });
(void)({ const Value t57043 = ({ const Value t57040[] = {({ const Value t57041[] = {get(L3_29434, NM(274), SITE(35796)), ({ const Value t57042[] = {get(L3_29434, NM(48), SITE(35797)), G.WHITE23_2945, Value((0.8 * num(get(L3_29434, NM(263), SITE(35798)))))}; call(mixc16_29436, undefined, t57042, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L3_29434, NM(263), SITE(35799))))))}; call(mixc16_29436, undefined, t57041, uint32_t(3)); })}; call(css12_29435, undefined, t57040, uint32_t(1)); }); set(c2_29433, NM(25), t57043, SITE(35800)); t57043; });
{ Box* i_29443 = box(Value((std::floor((((num(i0_29427) * num(dx_29430)) - num(T4_29442)) / G16_29441)) - 1.0)));
for (bool t57044 = false;; t57044 = true) { if (t57044) { i_29443 = box(i_29443->v); (i_29443->v = Value((num(i_29443->v) + 1.0)));
 } if (!({ Value t57045 = i_29443->v; less(t57045, Value((std::ceil((((num(add(i0_29427, N8_29428)) * num(dx_29430)) - num(T4_29442)) / G16_29441)) + 1.0)), 2); })) break;
{
Value X_29445 = add(Value((num(({ Value t57046 = i_29443->v; add(t57046, f3414(1.0, sd_29440, n3_29425, i_29443)); })) * G16_29441)), T4_29442); double a2_29446 = ({ double t57053 = ({ double t57052 = ({ Value t57050 = ({ const Value t57047 = get(K_29424, NM(119), SITE(35801)); ({ const Value t57048[] = {X_29445, Value(function(w3415, "", 1, {}, 2))}; invoke(t57047, NM(302), SITE(35802), t57048, uint32_t(2)); }); }); (num(t57050) * ({ double t57049 = ((0.06 + (0.6 * dawn_29439)) + (0.42 * num(get(here3_29437, NM(488), SITE(35803))))); (t57049 + (0.2 * num(get(here3_29437, NM(186), SITE(35804))))); })); }); (t57052 * ({ double t57051 = (0.4 + (0.6 * num(get(L3_29434, NM(263), SITE(35805))))); (t57051 + (0.2 * num(get(L3_29434, NM(325), SITE(35806))))); })); }); (t57053 - (num(f3414(0.0, sd_29440, n3_29425, i_29443)) * 0.5)); });
if ((a2_29446 < 0.04)) {
continue;
}
Value x_29447 = ({ const Value t57054 = K_29424; ({ const Value t57055[] = {X_29445, z_29426}; invoke(t57054, NM(296), SITE(35807), t57055, uint32_t(2)); }); }); Value j_29448 = ({ const Value t57056[] = {Value(Jround(((num(x_29447) - num(x02_29429)) / num(SP_29431)))), Value(0.0), Value((num(N8_29428) - 1.0))}; call(G.clamp4_222, undefined, t57056, uint32_t(3)); }); double foot8_29449 = ({ Value t57061 = get(K_29424, NM(294), SITE(35808)); Jmin(num(t57061), num(({ const Value t57057 = K_29424; ({ const Value t57058[] = {Value((num(({ const Value t57059 = get(K_29424, NM(119), SITE(35809)); ({ const Value t57060[] = {X_29445}; invoke(t57059, NM(40), SITE(35810), t57060, uint32_t(1)); }); })) - 1.0)), z_29426}; invoke(t57057, NM(297), SITE(35811), t57058, uint32_t(2)); }); }))); }); Value y_29450 = ({ const Value t57062[] = {Value(foot8_29449), element(Y_29432, j_29448), Value((0.15 + (0.4 * num(f3414(2.0, sd_29440, n3_29425, i_29443)))))}; call(G.mix3_223, undefined, t57062, uint32_t(3)); }); double w_29451 = (50.0 + (100.0 * num(f3414(3.0, sd_29440, n3_29425, i_29443)))); double h4_29452 = (4.0 + (6.0 * num(f3414(4.0, sd_29440, n3_29425, i_29443))));
if ((less(x_29447, Value((num(get(get(K_29424, NM(82), SITE(35812)), NM(7), SITE(35813))) - w_29451)), 0) || less(x_29447, add(get(K_29424, NM(300), SITE(35814)), Value(w_29451)), 1))) {
continue;
}
for (Walk t57063(listed({Value(1.0), Value(0.7), Value(0.44)})); t57063.next();) { Value q2_29455 = t57063.now();
{
(void)({ const double t57064 = (Jmin(0.5, a2_29446) * 0.4); set(c2_29433, NM(45), Value(t57064), SITE(35815)); t57064; });
(void)({ const Value t57065 = c2_29433; invoke(t57065, NM(159), SITE(35816), nullptr, uint32_t(0)); });
(void)({ const Value t57066 = c2_29433; ({ const Value t57067[] = {Value((num(x_29447) - (w_29451 * num(q2_29455)))), y_29450}; invoke(t57066, NM(166), SITE(35817), t57067, uint32_t(2)); }); });
(void)({ const Value t57068 = c2_29433; ({ const Value t57069[] = {Value((num(x_29447) - ((w_29451 * 0.5) * num(q2_29455)))), Value((num(y_29450) - ((h4_29452 * num(q2_29455)) * 1.3))), add(x_29447, Value(((w_29451 * 0.1) * num(q2_29455)))), Value((num(y_29450) - (h4_29452 * num(q2_29455)))), add(x_29447, Value((w_29451 * num(q2_29455)))), add(y_29450, Value((h4_29452 * 0.15)))}; invoke(t57068, NM(213), SITE(35818), t57069, uint32_t(6)); }); });
(void)({ const Value t57070 = c2_29433; ({ const Value t57071[] = {add(x_29447, Value(((w_29451 * 0.4) * num(q2_29455)))), add(y_29450, Value(((h4_29452 * 0.7) * num(q2_29455)))), Value((num(x_29447) - ((w_29451 * 0.5) * num(q2_29455)))), add(y_29450, Value(((h4_29452 * 0.6) * num(q2_29455)))), Value((num(x_29447) - (w_29451 * num(q2_29455)))), y_29450}; invoke(t57070, NM(213), SITE(35819), t57071, uint32_t(6)); }); });
(void)({ const Value t57072 = c2_29433; invoke(t57072, NM(161), SITE(35820), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t57073 = c2_29433; invoke(t57073, NM(38), SITE(35821), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 95696
bool f3509(Value X_30110, Value K_30087) { Globals& G = *now_; 
return equal(({ Value t58817; t58817 = ({ const Value t58819 = ({ const Value t58818[] = {K_30087, X_30110}; call(G.lookAt2_3022, undefined, t58818, uint32_t(2)); }); if (t58819.none()) goto L58816; get(t58819, NM(91), SITE(36652)); }); L58816: t58817; }), TX(2207));
}
// bed2 95882
Value f3521(Value K_30213, Value o_30214) { Globals& G = *now_; 
const Value t58994 = K_30213; needObject(t58994); Value c2_30215 = get(t58994, NM(128), SITE(36732)); Value L3_30216 = get(t58994, NM(171), SITE(36733)); Value css12_30217 = get(t58994, NM(233), SITE(36734)); Value PX_30218 = get(t58994, NM(296), SITE(36735)); Value PY_30219 = get(t58994, NM(297), SITE(36736)); Value world_30220 = get(t58994, NM(119), SITE(36737)); const Value t58995 = o_30214; needObject(t58995); Value X02_30221 = get(t58995, NM(117), SITE(36738)); Value M7_30222 = get(t58995, NM(1302), SITE(36739)); Value dX_30223 = get(t58995, NM(1299), SITE(36740)); Value a2_30224 = X02_30221; Value b_30225 = add(X02_30221, Value((num(M7_30222) * num(dX_30223)))); Value d_30226 = ({ const Value t58996[] = {K_30213}; call(G.dayOf2_2953, undefined, t58996, uint32_t(1)); }); double pink_30227 = ({ Value t58999 = ({ const Value t58997[] = {d_30226, Value(104.0), Value(114.0)}; call(G.ease_225, undefined, t58997, uint32_t(3)); }); (num(t58999) * (1.0 - num(({ const Value t58998[] = {d_30226, Value(134.0), Value(146.0)}; call(G.ease_225, undefined, t58998, uint32_t(3)); })))); }); Value leaf4_30228 = ({ const Value t59000 = K_30213; ({ const Value t59001[] = {({ const Value t59002 = K_30213; ({ const Value t59003[] = {({ const Value t59004 = L3_30216; ({ const Value t59005[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t59004, NM(267), SITE(36741), t59005, uint32_t(1)); }); }), Value(0.9)}; invoke(t59002, NM(281), SITE(36742), t59003, uint32_t(2)); }); }), get(L3_30216, NM(78), SITE(36743)), Value(0.1)}; invoke(t59000, NM(234), SITE(36744), t59001, uint32_t(3)); }); }); Value stone2_30229 = ({ const Value t59006 = K_30213; ({ const Value t59007[] = {({ const Value t59008 = K_30213; ({ const Value t59009[] = {({ const Value t59010 = L3_30216; ({ const Value t59011[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t59010, NM(267), SITE(36745), t59011, uint32_t(1)); }); }), Value(0.5)}; invoke(t59008, NM(281), SITE(36746), t59009, uint32_t(2)); }); }), get(L3_30216, NM(78), SITE(36747)), Value(0.14)}; invoke(t59006, NM(234), SITE(36748), t59007, uint32_t(3)); }); }); double al_30230 = (1.0 - num(({ const Value t59012[] = {get(K_30213, NM(370), SITE(36749)), Value(1.2), Value(2.6)}; call(G.ease_225, undefined, t59012, uint32_t(3)); })));

{ double i_30235 = (std::floor((num(a2_30224) / num(get(G.TUB2_3056, NM(303), SITE(36750))))) - 1.0);
for (; less(Value(({ double t59014 = i_30235; (t59014 * num(get(G.TUB2_3056, NM(303), SITE(36751)))); })), b_30225, 0); (i_30235 = (i_30235 + 1.0))) {
{
double p_30236 = ({ double t59017 = ({ double t59016 = i_30235; (t59016 + (0.5 * num(({ const Value t59015[] = {get(world_30220, NM(106), SITE(36752)), Value(4745.0), Value(i_30235)}; call(G.hash_226, undefined, t59015, uint32_t(3)); })))); }); (t59017 * num(get(G.TUB2_3056, NM(303), SITE(36753)))); }); Value q2_30237 = add(Value(p_30236), get(G.TUB2_3056, NM(151), SITE(36754)));
if (((less(q2_30237, Value((num(a2_30224) - 6.0)), 0) || (Jmod(p_30236, 70.0) > 52.0)) || !truthy(f3522(p_30236, q2_30237, K_30213)))) {
continue;
}
const Value t59018 = G.TUB2_3056; needObject(t59018); Value z0_30241 = get(t59018, NM(109), SITE(36755)); Value z1_30242 = get(t59018, NM(328), SITE(36756)); Value h4_30243 = get(t59018, NM(182), SITE(36757));
if (({ Value t59019 = element(f3525(Value(p_30236), z0_30241, h4_30243, PX_30218, PY_30219, world_30220), 1.0); less(t59019, get(K_30213, NM(294), SITE(36758)), 1); })) {
continue;
}
(void)({ Value t59021 = listed({f3525(Value(p_30236), z0_30241, h4_30243, PX_30218, PY_30219, world_30220), f3525(q2_30237, z0_30241, h4_30243, PX_30218, PY_30219, world_30220), f3525(q2_30237, z1_30242, h4_30243, PX_30218, PY_30219, world_30220), f3525(Value(p_30236), z1_30242, h4_30243, PX_30218, PY_30219, world_30220)}); f3526(t59021, ({ const Value t59020[] = {stone2_30229}; call(css12_30217, undefined, t59020, uint32_t(1)); }), c2_30215); });
(void)({ Value t59025 = listed({f3525(Value(p_30236), z1_30242, h4_30243, PX_30218, PY_30219, world_30220), f3525(q2_30237, z1_30242, h4_30243, PX_30218, PY_30219, world_30220), f3525(q2_30237, z1_30242, Value(0.0), PX_30218, PY_30219, world_30220), f3525(Value(p_30236), z1_30242, Value(0.0), PX_30218, PY_30219, world_30220)}); f3526(t59025, ({ const Value t59022[] = {({ const Value t59023 = K_30213; ({ const Value t59024[] = {stone2_30229, G.BLACK20_2948, Value(0.2)}; invoke(t59023, NM(234), SITE(36759), t59024, uint32_t(3)); }); })}; call(css12_30217, undefined, t59022, uint32_t(1)); }), c2_30215); });
(void)({ Value t59031 = listed({f3525(Value((p_30236 + 0.3)), Value((num(z0_30241) - 0.3)), h4_30243, PX_30218, PY_30219, world_30220), ({ double t59026 = (num(q2_30237) - 0.3); f3525(Value(t59026), Value((num(z0_30241) - 0.3)), h4_30243, PX_30218, PY_30219, world_30220); }), ({ double t59027 = (num(q2_30237) - 0.3); f3525(Value(t59027), add(z1_30242, Value(0.3)), h4_30243, PX_30218, PY_30219, world_30220); }), f3525(Value((p_30236 + 0.3)), add(z1_30242, Value(0.3)), h4_30243, PX_30218, PY_30219, world_30220)}); f3526(t59031, ({ const Value t59028[] = {({ const Value t59029 = K_30213; ({ const Value t59030[] = {leaf4_30228, G.BLACK20_2948, Value(0.22)}; invoke(t59029, NM(234), SITE(36760), t59030, uint32_t(3)); }); })}; call(css12_30217, undefined, t59028, uint32_t(1)); }), c2_30215); });
for (Walk t59032(listed({Value(22.0), Value(21.0), Value(20.2)})); t59032.next();) { Value zz_30252 = t59032.now();
{
double m3_30253 = ({ Value t59033 = get(K_30213, NM(181), SITE(36761)); (num(t59033) / num(add(zz_30252, get(K_30213, NM(285), SITE(36762))))); });
for (Walk t59034(listed({Value(0.0), Value(1.0)})); t59034.next();) { Value two7_30254 = t59034.now();
{
(void)({ const Value t59035 = c2_30215; invoke(t59035, NM(159), SITE(36763), nullptr, uint32_t(0)); });
{ double e_30255 = 0.0;
for (; (e_30255 < 9.0); (e_30255 = (e_30255 + 1.0))) {
{
Value r_30256 = ({ const Value t59037[] = {get(world_30220, NM(106), SITE(36764)), Value(double(i32((4780.0 + (num(zz_30252) * 5.0))) | i32(0.0))), Value(({ double t59038 = (i_30235 * 9.0); (t59038 + e_30255); }))}; call(G.hash_226, undefined, t59037, uint32_t(3)); });
if (!equal(Value(double(less(r_30256, Value(0.5), 0))), two7_30254)) {
continue;
}
double X_30257 = ((p_30236 + 0.8) + (({ double t59039 = e_30255; (t59039 * (num(get(G.TUB2_3056, NM(151), SITE(36765))) - 1.6)); }) / 8.0)); const Value t59040 = listOf(f3525(Value(X_30257), zz_30252, Value((num(h4_30243) - 0.05)), PX_30218, PY_30219, world_30220)); Value x_30258 = element(t59040, 0.0); Value y_30259 = element(t59040, 1.0); double w_30260 = ((0.62 + (0.1 * num(r_30256))) * m3_30253); double H6_30261 = ((0.5 + (0.14 * num(r_30256))) * m3_30253);
(void)({ const Value t59041 = c2_30215; ({ const Value t59042[] = {Value((num(x_30258) - w_30260)), y_30259}; invoke(t59041, NM(166), SITE(36766), t59042, uint32_t(2)); }); });
(void)({ const Value t59043 = c2_30215; ({ const Value t59044[] = {Value((num(x_30258) - (w_30260 * 1.02))), Value((num(y_30259) - (H6_30261 * 0.9))), Value((num(x_30258) - (w_30260 * 0.5))), Value((num(y_30259) - (H6_30261 * 1.05))), add(x_30258, Value((w_30260 * 0.1))), Value((num(y_30259) - H6_30261))}; invoke(t59043, NM(213), SITE(36767), t59044, uint32_t(6)); }); });
(void)({ const Value t59045 = c2_30215; ({ const Value t59046[] = {add(x_30258, Value((w_30260 * 0.7))), Value((num(y_30259) - (H6_30261 * 0.98))), add(x_30258, Value((w_30260 * 1.04))), Value((num(y_30259) - (H6_30261 * 0.6))), add(x_30258, Value(w_30260)), y_30259}; invoke(t59045, NM(213), SITE(36768), t59046, uint32_t(6)); }); });
(void)({ const Value t59047 = c2_30215; invoke(t59047, NM(164), SITE(36769), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59051 = ({ const Value t59048[] = {(truthy(two7_30254) ? ({ const Value t59049 = K_30213; ({ const Value t59050[] = {leaf4_30228, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L3_30216, NM(263), SITE(36770)))))}; invoke(t59049, NM(234), SITE(36771), t59050, uint32_t(3)); }); }) : leaf4_30228), Value(((al_30230 < 0.02) ? 0.8 : (0.8 + (0.2 * al_30230))))}; call(css12_30217, undefined, t59048, uint32_t(2)); }); set(c2_30215, NM(25), t59051, SITE(36772)); t59051; });
(void)({ const Value t59052 = c2_30215; invoke(t59052, NM(161), SITE(36773), nullptr, uint32_t(0)); });
}
}
if ((pink_30227 > 0.05)) {
{
(void)({ const Value t59053 = c2_30215; invoke(t59053, NM(159), SITE(36774), nullptr, uint32_t(0)); });
{ double e_30262 = 0.0;
for (; (e_30262 < 26.0); (e_30262 = (e_30262 + 1.0))) {
{
if (less(({ const Value t59055[] = {get(world_30220, NM(106), SITE(36775)), Value((4750.0 + e_30262)), Value(i_30235)}; call(G.hash_226, undefined, t59055, uint32_t(3)); }), Value((0.8 * pink_30227)), 1)) {
continue;
}
const Value t59061 = listOf(({ double t59060 = ((p_30236 + 0.5) + ({ double t59058 = (num(get(G.TUB2_3056, NM(151), SITE(36776))) - 1.0); (t59058 * num(({ const Value t59056[] = {get(world_30220, NM(106), SITE(36777)), Value((4760.0 + e_30262)), Value(double(i32(({ double t59057 = i_30235; (t59057 + (num(zz_30252) * 7.0)); })) | i32(0.0)))}; call(G.hash_226, undefined, t59056, uint32_t(3)); }))); })); f3525(Value(t59060), zz_30252, add(h4_30243, Value((0.4 * num(({ const Value t59059[] = {get(world_30220, NM(106), SITE(36778)), Value((4770.0 + e_30262)), Value(i_30235)}; call(G.hash_226, undefined, t59059, uint32_t(3)); }))))), PX_30218, PY_30219, world_30220); })); Value x_30263 = element(t59061, 0.0); Value y_30264 = element(t59061, 1.0); double R3_30265 = Jmax(1.1, (0.07 * m3_30253));
(void)({ const Value t59062 = c2_30215; ({ const Value t59063[] = {Value(({ double t59064 = (num(x_30263) - R3_30265); (t59064 - ((num(get(K_30213, NM(370), SITE(36779))) * m3_30253) * 0.3)); })), Value((num(y_30264) - R3_30265)), Value(((2.0 * R3_30265) + ((num(get(K_30213, NM(370), SITE(36780))) * m3_30253) * 0.6))), Value((2.0 * R3_30265))}; invoke(t59062, NM(214), SITE(36781), t59063, uint32_t(4)); }); });
}
} }
(void)({ const Value t59070 = ({ const Value t59065[] = {({ const Value t59066 = K_30213; ({ const Value t59067[] = {({ const Value t59068 = L3_30216; ({ const Value t59069[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t59068, NM(267), SITE(36782), t59069, uint32_t(1)); }); }), get(L3_30216, NM(78), SITE(36783)), Value(0.1)}; invoke(t59066, NM(234), SITE(36784), t59067, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_30213, NM(370), SITE(36785))))))}; call(css12_30217, undefined, t59065, uint32_t(2)); }); set(c2_30215, NM(25), t59070, SITE(36786)); t59070; });
(void)({ const Value t59071 = c2_30215; invoke(t59071, NM(161), SITE(36787), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 95890
Value w3527(const Call& c) { (void)c;   const Value c2_30215 = c.fn->held_()[0];  Value v_30250 = c[0]; Value e_30251 = c[1]; 
return ({ const Value t59094 = c2_30215; const Value t59095 = element(t59094, (truthy(e_30251) ? TX(102) : TX(103))); ({ const Value t59096[] = {element(v_30250, 0.0), element(v_30250, 1.0)}; call(t59095, t59094, t59096, uint32_t(2)); }); });
}
// function 96384
Value w3571(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_30510 = c.fn->held_()[0]; const double a2_30511 = num(c.fn->held_()[1]); const double h4_30521 = num(c.fn->held_()[2]); const double bh_30524 = num(c.fn->held_()[3]); const double w_30512 = num(c.fn->held_()[4]); const Value K_30509 = c.fn->held_()[5]; const double on13_30523 = num(c.fn->held_()[6]);  Value q2_30531 = c[0]; Value e_30532 = c[1]; 
return ({ const Value t59796 = P14_30510; ({ const Value t59797[] = {Value((a2_30511 - 0.1)), Value(((h4_30521 - 0.06) - ((num(add(e_30532, Value(1.0))) * bh_30524) / 3.0))), Value((w_30512 + 0.2)), Value(((bh_30524 / 3.0) + 0.02)), ({ const Value t59798[] = {K_30509, q2_30531, Value(on13_30523)}; call(G.lit5_2967, undefined, t59798, uint32_t(3)); }), Value(false)}; invoke(t59796, NM(82), SITE(37152), t59797, uint32_t(6)); }); });
}
// crowns 100957
Value f3662(Value sc_31319, Value X_31320, Value z_31321, Value side7_31322) { Globals& G = *now_; 
Value w_31323 = get(sc_31319, NM(4), SITE(38195));
if (!equal(get(get(w_31323, NM(78), SITE(38196)), NM(49), SITE(38197)), TX(653))) {
return f742(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_31324 = ({ const Value t61948[] = {z_31321}; call(G.rowOf2_3206, undefined, t61948, uint32_t(1)); }); Value sd_31325 = get(w_31323, NM(106), SITE(38198)); Value x_31326 = add(X_31320, Value((less(side7_31322, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_31327 = ({ Value t61950 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t61950, (less(({ const Value t61949[] = {sd_31325, Value(80.0), Value(double(i32((num(x_31326) / 20.0)) | i32(0.0)))}; call(G.hash_226, undefined, t61949, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t61953 = ({ const Value t61951[] = {sd_31325, add(Value(3585.0), n3_31324), Value((num(x_31326) / 130.0))}; call(G.noise_227, undefined, t61951, uint32_t(3)); }); add(t61953, Value((0.3 * num(({ const Value t61952[] = {sd_31325, add(Value(3586.0), n3_31324), Value((num(x_31326) / 40.0))}; call(G.noise_227, undefined, t61952, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_31327;
}
Value d_31328 = get(sc_31319, NM(333), SITE(38199)); Value r_31329 = ({ const Value t61954 = G.WHEN_2958; ({ const Value t61955[] = {d_31328}; invoke(t61954, NM(621), SITE(38200), t61955, uint32_t(1)); }); }); double b_31330 = ({ Value t61958 = ({ const Value t61956 = G.WHEN_2958; ({ const Value t61957[] = {d_31328}; invoke(t61956, NM(276), SITE(38201), t61957, uint32_t(1)); }); }); (num(t61958) * (1.0 - num(r_31329))); });
return ({ const Value t61959[] = {({ const Value t61960[] = {f742((less(({ const Value t61961[] = {sd_31325, Value(81.0), Value(double(i32((num(x_31326) / 20.0)) | i32(0.0)))}; call(G.hash_226, undefined, t61961, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t61962[] = {sd_31325, Value(82.0), Value(double(i32((num(x_31326) / 20.0)) | i32(0.0)))}; call(G.hash_226, undefined, t61962, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r_31329}; call(G.mixc5_3204, undefined, t61960, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_31330 * 0.85))}; call(G.mixc5_3204, undefined, t61959, uint32_t(3)); });
}
// function 101860
Value w3722(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_31746 = c.fn->held_()[0]; const Value at14_31752 = c.fn->held_()[1]; const Value wall4_31751 = c.fn->held_()[2]; const double l_31757 = num(c.fn->held_()[3]); const Value r_31758 = c.fn->held_()[4]; const double am_31763 = num(c.fn->held_()[5]); const double side__31765 = num(c.fn->held_()[6]); const double SPRING_31764 = num(c.fn->held_()[7]); const double sd_31750 = num(c.fn->held_()[8]); const Value L3_31740 = c.fn->held_()[9];  const Value t62689 = listOf(c[0]); Value y02_31792 = element(t62689, 0.0); Value y12_31793 = element(t62689, 1.0); Value i_31794 = c[1]; 

if (less(y02_31792, Value((5.7 + (num(get(B12_31746, NM(1679), SITE(38569))) * 0.5))), 3)) {
{
(void)f3723(l_31757, r_31758, 0.0, B12_31746, i_31794, at14_31752, y02_31792, y12_31793, wall4_31751, sd_31750, L3_31740);
return undefined;
}
}
(void)f3723(l_31757, Value((am_31763 - side__31765)), 0.0, B12_31746, i_31794, at14_31752, y02_31792, y12_31793, wall4_31751, sd_31750, L3_31740);
(void)f3723((am_31763 + side__31765), r_31758, 40.0, B12_31746, i_31794, at14_31752, y02_31792, y12_31793, wall4_31751, sd_31750, L3_31740);
if (less(y12_31793, Value(SPRING_31764), 2)) {
return undefined;
}
double m4_31796 = Jmax(12.0, (Jround((((2.0 * side__31765) / num(get(B12_31746, NM(891), SITE(38570)))) / 2.0)) * 2.0));
{ double k_31807 = 0.0;
for (; (k_31807 < m4_31796); (k_31807 = (k_31807 + 1.0))) {
{
Value a2_31808 = f3724(k_31807, m4_31796, am_31763, side__31765, SPRING_31764, B12_31746); Value b_31809 = f3724((k_31807 + 1.0), m4_31796, am_31763, side__31765, SPRING_31764, B12_31746); Value ya_31810 = ({ const Value t62691[] = {element(a2_31808, 1.0), y02_31792, y12_31793}; call(G.clamp4_222, undefined, t62691, uint32_t(3)); }); Value yb_31811 = ({ const Value t62692[] = {element(b_31809, 1.0), y02_31792, y12_31793}; call(G.clamp4_222, undefined, t62692, uint32_t(3)); });
if ((Jmin(num(ya_31810), num(yb_31811)) >= (num(y12_31793) - 0.001))) {
continue;
}
(void)({ Value t62699 = ({ const Value t62693[] = {element(a2_31808, 0.0), ya_31810}; call(at14_31752, undefined, t62693, uint32_t(2)); }); Value t62700 = ({ const Value t62694[] = {element(b_31809, 0.0), yb_31811}; call(at14_31752, undefined, t62694, uint32_t(2)); }); Value t62701 = ({ const Value t62695[] = {element(b_31809, 0.0), y12_31793}; call(at14_31752, undefined, t62695, uint32_t(2)); }); Value t62702 = ({ const Value t62696[] = {element(a2_31808, 0.0), y12_31793}; call(at14_31752, undefined, t62696, uint32_t(2)); }); f3720(t62699, t62700, t62701, t62702, ({ double t62698 = (60.0 + double(i32(({ double t62697 = k_31807; (t62697 + double(i32(num(i_31794)) & i32(1.0))); })) >> (u32(((m4_31796 > 12.0) ? 0.0 : 1.0)) & 31))); f3719(wall4_31751, i_31794, t62698, (num(add(y02_31792, y12_31793)) / 2.0), B12_31746, sd_31750); }), L3_31740); });
}
} }
return undefined;
}
// function 102082
Value w3752(const Call& c) { (void)c;     Value u_32053 = c[0]; 
return Value((1.0 - num(u_32053)));
}
// function 102414
Value w3791(const Call& c) { (void)c;     Value t_32416 = c[0]; 
return get(t_32416, NM(182), SITE(39013));
}
// function 104841
Value w3857(const Call& c) { (void)c;     Value p_32856 = c[0]; Value q3_32857 = c[1]; 
return Value(({ Value t64206 = get(p_32856, NM(108), SITE(39265)); (num(t64206) - num(get(q3_32857, NM(108), SITE(39266)))); }));
}
// function 104868
Value w3860(const Call& c) { (void)c;   const Value out10_32660 = c.fn->held_()[0];  Value i_32878 = c[0]; Value X_32879 = c[1]; 
if ((less(X_32879, Value(6.0), 0) && less(X_32879, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t64234(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t64234.next();) { const Value t64235 = listOf(t64234.now()); Value o_32880 = element(t64235, 0.0); Value g_32881 = element(t64235, 1.0);
{
Value c2_32882 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_32883 = add(X_32879, Value(9.0));
(void)({ const Value t64236 = out10_32660; ({ const Value t64237[] = {made(SHAPE(582), {listed({listed({x_32883, Value((num(o_32880) - 0.09))}), listed({add(x_32883, Value(1.9)), Value((num(o_32880) - 0.09))}), listed({add(x_32883, Value(1.9)), add(o_32880, Value(0.09))}), listed({x_32883, add(o_32880, Value(0.09))})}), c2_32882})}; invoke(t64236, NM(2), SITE(39271), t64237, uint32_t(1)); }); });
(void)({ const Value t64238 = out10_32660; ({ const Value t64239[] = {made(SHAPE(582), {listed({listed({add(x_32883, Value(1.9)), Value((num(o_32880) - 0.32))}), listed({add(x_32883, Value(3.0)), o_32880}), listed({add(x_32883, Value(3.0)), o_32880}), listed({add(x_32883, Value(1.9)), add(o_32880, Value(0.32))})}), c2_32882})}; invoke(t64238, NM(2), SITE(39272), t64239, uint32_t(1)); }); });
(void)({ g_32881; undefined; });
}
}
return undefined;
}
// function 105100
Value w3893(const Call& c) { (void)c;   const Value w_32935 = c.fn->held_()[0];  Value q2_33089 = c[0]; 
return listed({({ Value t64524 = element(q2_33089, 0.0); add(t64524, get(get(w_32935, NM(92), SITE(39400)), NM(77), SITE(39401))); }), Value((-num(element(q2_33089, 1.0))))});
}
// topAt2 107075
Value f3926(double x_33424, Value l_33398) { Globals& G = *now_; 
Value y_33425 = Value(0.0); Value s2_33426 = null;
for (Walk t65353(l_33398); t65353.next();) { Value q2_33427 = t65353.now();
{
if (((x_33424 < (num(get(q2_33427, NM(222), SITE(39993))) - 0.05)) || less(Value(x_33424), add(get(q2_33427, NM(223), SITE(39994)), Value(0.05)), 1))) {
continue;
}
Value a2_33428 = ({ const Value t65354[] = {get(q2_33427, NM(221), SITE(39995)), Value(0.0)}; call(G.span5_3406, undefined, t65354, uint32_t(2)); }); Value t_33429 = (truthy(({ const Value t65356 = ({ const Value t65355 = get(q2_33427, NM(249), SITE(39999)); !truthy(t65355) ? t65355 : Value(less(Value(x_33424), get(get(q2_33427, NM(249), SITE(40000)), NM(222), SITE(40001)), 1)); }); !truthy(t65356) ? t65356 : Value(less(Value(x_33424), get(get(q2_33427, NM(249), SITE(40002)), NM(223), SITE(40003)), 0)); })) ? get(get(q2_33427, NM(249), SITE(39996)), NM(225), SITE(39997)) : get(q2_33427, NM(225), SITE(39998)));
(void)({ a2_33428; undefined; });
if (less(t_33429, y_33425, 1)) {
{
(void)(y_33425 = t_33429);
(void)(s2_33426 = q2_33427);
}
}
}
}
return listed({y_33425, s2_33426});
}
// uv 107545
Value f3965(Value x_33630, Value y_33631, Value r4_33609, double g_33621, Value rise_33616) { 
return listed({x_33630, Value((((num(y_33631) - num(get(r4_33609, NM(224), SITE(40673)))) * g_33621) / num(rise_33616)))});
}
Value w3965(const Call& c) { (void)c; const Value r4_33609 = c.fn->held_()[0]; const double g_33621 = num(c.fn->held_()[1]); const Value rise_33616 = c.fn->held_()[2]; return Value(f3965(c[0], c[1], r4_33609, g_33621, rise_33616)); }
// function 107743
Value w4020(const Call& c) { (void)c;   const Value sx_33878 = c.fn->held_()[0]; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* nc_33817 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y02_33815 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dy_33816 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value a2_33897 = c[0]; Value y_33898 = c[1]; Value b_33899 = c[2]; 
return listed({Value(({ double t66164 = ((less(sx_33878, Value(0.0), 1) ? (num(b_33899) - num(B12_33600->v)) : (num(add(B12_33600->v, D9_33601->v)) - num(b_33899))) / num(D9_33601->v)); (t66164 * num(nc_33817->v)); })), Value(({ double t66165 = (num(y_33898) - num(y02_33815->v)); (t66165 / num(dy_33816->v)); }))});
}
// function 108116
Value w4071(const Call& c) { (void)c;   Box* phi_34193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back5_34218 = truthy(c.fn->held_()[1]);  Value s2_34220 = c[0]; 
return Value(({ double t66688 = ({ double t66685 = ({ double t66684 = std::fabs(num(get(s2_34220, NM(222), SITE(41226)))); Jmax(t66684, std::fabs(num(get(s2_34220, NM(223), SITE(41227))))); }); (t66685 * std::sin(num(phi_34193->v))); }); (t66688 + ({ Value t66687 = (back5_34218 ? ({ Value t66686 = get(s2_34220, NM(96), SITE(41228)); add(t66686, get(s2_34220, NM(862), SITE(41229))); }) : Value((-num(get(s2_34220, NM(96), SITE(41230)))))); (num(t66687) * std::cos(num(phi_34193->v))); })); }));
}
// afar 108174
Value f4081(Value i_34262, Value a2_34263, Value what_34264) { Globals& G = *now_; 
Value f3_34265 = get(i_34262, NM(381), SITE(41252)); Value H6_34266 = ({ const Value t66721[] = {what_34264}; call(G.hintOf_3442, undefined, t66721, uint32_t(1)); });
(void)f4066(f3_34265);
Value phi_34267 = ({ const Value t66722 = get(H6_34266, NM(363), SITE(41253)); !t66722.none() ? t66722 : Value(0.62); }); double cs2_34268 = std::cos(num(phi_34267)); double sn_34269 = std::sin(num(phi_34267)); double fx2_34270 = std::sin(num(a2_34263)); double fz_34271 = (-std::cos(num(a2_34263))); double rx_34272 = std::cos(num(a2_34263)); double rz_34273 = std::sin(num(a2_34263)); Value ex_34274 = listed({Value(((cs2_34268 * fx2_34270) + (sn_34269 * rx_34272))), Value(((cs2_34268 * fz_34271) + (sn_34269 * rz_34273)))}); Value eb_34275 = listed({Value((((-cs2_34268) * rx_34272) + (sn_34269 * fx2_34270))), Value((((-cs2_34268) * rz_34273) + (sn_34269 * fz_34271)))}); Value at14_34276 = Value(function(w4082, "at14", 3, {ex_34274, eb_34275}, 2));
return made(SHAPE(603), {ex_34274, eb_34275, listed({Value(rx_34272), Value(rz_34273)}), Value(function(w4083, "body", 1, {at14_34276, ex_34274, eb_34275, H6_34266}, 2)), Value(function(w4084, "sheet", 2, {at14_34276, ex_34274, eb_34275}, 2))});
}
// function 108975
Value w4136(const Call& c) { (void)c;   const Value X_34611 = c.fn->held_()[0]; const Value d_34612 = c.fn->held_()[1]; const double e_34616 = num(c.fn->held_()[2]);  const Value t67325 = listOf(c[0]); Value a2_34619 = element(t67325, 0.0); Value y_34620 = element(t67325, 1.0); 
return listed({add(X_34611, a2_34619), y_34620, Value((num(d_34612) - e_34616))});
}
// function 109807
Value w4219(const Call& c) { Globals& G = *now_; (void)c;   const Value i_35148 = c.fn->held_()[0]; const double o0_35141 = num(c.fn->held_()[1]); const Value A3_35135 = c.fn->held_()[2]; const Value m3_35137 = c.fn->held_()[3]; const Value e_35140 = c.fn->held_()[4];  const Value t68398 = listOf(c[0]); Value u_35149 = element(t68398, 0.0); Value v_35150 = element(t68398, 1.0); 
return ({ double t68402 = ({ double t68399 = (num(get(G.TOWER3_3327, NM(83), SITE(42345))) - 0.09); (t68399 - (0.02 * num(i_35148))); }); double t68403 = ({ double t68400 = (o0_35141 - num(get(G.TOWER3_3327, NM(431), SITE(42346)))); (t68400 + (num(u_35149) * num(get(G.TOWER3_3327, NM(126), SITE(42347))))); }); f4217(Value(t68402), t68403, ({ Value t68401 = get(G.TOWER3_3327, NM(8), SITE(42348)); add(t68401, Value((num(v_35150) * num(get(G.TOWER3_3327, NM(126), SITE(42349)))))); }), A3_35135, m3_35137, e_35140); });
}
// function 109902
Value w4227(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_35199 = c.fn->held_()[0];   
Value t_35212 = ({ const Value t68565 = gl_35199; ({ const Value t68566[] = {Value(256.0), Value(256.0)}; invoke(t68565, NM(1321), SITE(42484), t68566, uint32_t(2)); }); });
(void)({ const Value t68567 = gl_35199; ({ const Value t68568[] = {t_35212, call(G.canopy2_3532, undefined, nullptr, uint32_t(0))}; invoke(t68567, NM(161), SITE(42485), t68568, uint32_t(2)); }); });
return t_35212;
}
// function 112907
Value w4354(const Call& c) { (void)c;     Value v_35962 = c[0]; 
return Value((equal(v_35962, null) ? 0.0 : 1.0));
}
// front 113058
Value w4390(const Call& c) { (void)c;   const Value box10_36085 = c.fn->held_()[0]; const double W8_36086 = num(c.fn->held_()[1]); const double h4_36083 = num(c.fn->held_()[2]); const Value glass3_36089 = c.fn->held_()[3]; const double low9_36090 = num(c.fn->held_()[4]); const Value sec7_36087 = c.fn->held_()[5];  Value P14_36097 = c[0]; 
(void)({ const Value t69666 = P14_36097; ({ const Value t69667[] = {f4384(undefined, sec7_36087)}; invoke(t69666, NM(181), SITE(43155), t69667, uint32_t(1)); }); });
(void)({ const Value t69668 = P14_36097; ({ const Value t69669[] = {(truthy(box10_36085) ? glue({TX(1643), Value(((-W8_36086) * 0.86)), TX(1), Value((h4_36083 * 0.45)), TX(2506), Value((W8_36086 * 1.72)), TX(2507), Value((h4_36083 * 0.3)), TX(2506), Value(((-W8_36086) * 1.72)), TX(2503)}) : glass3_36089), TX(1424)}; invoke(t69668, NM(181), SITE(43156), t69669, uint32_t(2)); }); });
(void)({ const Value t69670 = P14_36097; ({ const Value t69671[] = {TX(180), glue({TX(1643), Value((W8_36086 * 0.6)), TX(1), Value((low9_36090 * 0.62)), TX(2506), Value((W8_36086 * 0.3)), TX(2507), Value((low9_36090 * 0.16)), TX(2506), Value(((-W8_36086) * 0.3)), TX(2503)})}; invoke(t69670, NM(257), SITE(43157), t69671, uint32_t(2)); }); });
(void)({ const Value t69672 = P14_36097; ({ const Value t69673[] = {glue({TX(1643), Value(((-W8_36086) * 0.5)), TX(1), Value((low9_36090 * 0.3)), TX(2506), Value(W8_36086), TX(2507), Value((low9_36090 * 0.14)), TX(2506), Value((-W8_36086)), TX(2503)}), TX(1424)}; invoke(t69672, NM(181), SITE(43158), t69673, uint32_t(2)); }); });
(void)({ const Value t69674 = P14_36097; ({ const Value t69675[] = {glue({TX(1643), Value(((-W8_36086) * 0.8)), TX(2508), Value((W8_36086 * 1.6)), TX(2511), Value(((-W8_36086) * 1.6)), TX(2503)}), TX(2510)}; invoke(t69674, NM(181), SITE(43159), t69675, uint32_t(2)); }); });
return undefined;
}
// function 113331
Value w4429(const Call& c) { (void)c;   const Value u_36391 = c.fn->held_()[0];  Value v_36392 = c[0]; 
return Value((std::fabs((num(v_36392) - num(u_36391))) > 0.003));
}
// fore2 113427
bool f4454(double i2_36491, Value skin3_36368, Value kind3_36369, Value nor_36359, Value m3_36358, Value ring6_36356, Value E2_36100) { Globals& G = *now_; 
if (truthy(skin3_36368)) {
return equal(element(kind3_36369, i2_36491), Value(2.0));
}
Value a2_36492 = ({ Value t70822 = element(nor_36359, i2_36491); element(t70822, (num(m3_36358) - 1.0)); }); Value b_36493 = ({ Value t70823 = element(nor_36359, (i2_36491 + 1.0)); element(t70823, (num(m3_36358) - 1.0)); }); Value N8_36494 = ({ const Value t70824[] = {listed({Value(0.0), ({ Value t70825 = element(a2_36492, 1.0); add(t70825, element(b_36493, 1.0)); }), ({ Value t70826 = element(a2_36492, 2.0); add(t70826, element(b_36493, 2.0)); })})}; call(G.norm2_3622, undefined, t70824, uint32_t(1)); }); bool over21_36495 = ({ double t70831 = (num(({ Value t70829 = element(({ Value t70827 = element(ring6_36356, i2_36491); element(t70827, (num(m3_36358) - 1.0)); }), 1.0); add(t70829, element(({ Value t70828 = element(ring6_36356, (i2_36491 + 1.0)); element(t70828, (num(m3_36358) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t70831), add(({ const Value t70830 = get(E2_36100, NM(655), SITE(43780)); truthy(t70830) ? t70830 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_36494, 2.0), Value((over21_36495 ? 0.16 : 0.5)), 1) && (({ Value t70832 = element(N8_36494, 2.0); less(t70832, Value((num(element(N8_36494, 1.0)) * 0.9)), 1); }) || over21_36495));
}
// Q2 113619
Value f4504(Value q2_36738, double k_36739, Value n4_36740, Value put6_36151, Value V3_36150, Value len2_36112) { 
for (Walk t71034(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71034.next();) { Value i_36741 = t71034.now();
(void)({ Value t71035 = element(q2_36738, i_36741); f4422(t71035, listed({Value(0.0), Value(0.0)}), Value(k_36739), Value(0.0), n4_36740, V3_36150, len2_36112); });
}
return undefined;
}
// ink2 113682
bool f4513(double x_36853, double y_36854, Value d_36847, double sideY_36115, double kS_36114, double S37_36106) { 
return less(element(d_36847, ((((Jround(((sideY_36115 - 3.0) - (y_36854 * kS_36114))) * S37_36106) + Jround(((3.0 * kS_36114) + (x_36853 * kS_36114)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// line8 133600
Value f4665(Value Z6_37665, double d_37666, double h4_37667, Value b_37653, double z_37650) { if (missing(h4_37667)) h4_37667 = 0.07; 
return ({ const Value t72763 = b_37653; ({ const Value t72764[] = {Value((z_37650 - num(Z6_37665))), Value(h4_37667), Value(d_37666)}; invoke(t72763, NM(2), SITE(44741), t72764, uint32_t(3)); }); });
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
// limb5 138074
Value f4709(Value c2_37992, double w_37993, Value x02_37994, Value y02_37995, Value x12_37996, Value y12_37997, Value x2_37998, Value y2_37999, Value tint4_38000, Value fill_38001) { Globals& G = *now_; 
bool thin2_38002 = less(G.Fk_4254, Value(14.0), 0);
(void)({ const Value t73353 = c2_37992; invoke(t73353, NM(159), SITE(45111), nullptr, uint32_t(0)); });
(void)({ const Value t73354 = c2_37992; ({ const Value t73355[] = {x02_37994, y02_37995}; invoke(t73354, NM(166), SITE(45112), t73355, uint32_t(2)); }); });
(void)({ const Value t73356 = c2_37992; ({ const Value t73357[] = {x12_37996, y12_37997}; invoke(t73356, NM(165), SITE(45113), t73357, uint32_t(2)); }); });
(void)({ const Value t73358 = c2_37992; ({ const Value t73359[] = {x2_37998, y2_37999}; invoke(t73358, NM(165), SITE(45114), t73359, uint32_t(2)); }); });
(void)({ const double t73360 = (less(G.Fk_4254, Value(11.0), 0) ? Jmax(1.1, ((w_37993 * num(G.Fk_4254)) + 0.5)) : Jmax((thin2_38002 ? 2.2 : 3.0), ((w_37993 * num(G.Fk_4254)) + 1.7))); set(c2_37992, NM(162), Value(t73360), SITE(45115)); t73360; });
(void)({ const Value t73361 = (less(G.Fk_4254, Value(11.0), 0) ? fill_38001 : tint4_38000); set(c2_37992, NM(158), t73361, SITE(45116)); t73361; });
(void)({ const Value t73362 = c2_37992; invoke(t73362, NM(163), SITE(45117), nullptr, uint32_t(0)); });
if (less(G.Fk_4254, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t73363 = Jmax((thin2_38002 ? 0.7 : 1.0), (w_37993 * num(G.Fk_4254))); set(c2_37992, NM(162), Value(t73363), SITE(45118)); t73363; });
(void)({ const Value t73364 = fill_38001; set(c2_37992, NM(158), t73364, SITE(45119)); t73364; });
(void)({ const Value t73365 = c2_37992; invoke(t73365, NM(163), SITE(45120), nullptr, uint32_t(0)); });
return undefined;
}
// waiting 152461
Value f4956(Value s2_39089, Box* n3_38984, Box* ctx_38985, Value D9_38983) { Globals& G = *now_; 
if ((!truthy(get(s2_39089, NM(1984), SITE(47178))) || (f4950(s2_39089, D9_38983) < 1.0))) {
return null;
}
Value x_39090 = f4951(s2_39089, n3_38984, D9_38983); Value p_39091 = ({ const bool t75754 = less(get(x_39090, NM(115), SITE(47179)), Value(18.0), 0); !t75754 ? Value(t75754) : get(get(s2_39089, NM(1984), SITE(47180)), NM(445), SITE(47181)); }); Value k_39092 = ({ const Value t75755 = G.ORDER2_4585; ({ const Value t75756[] = {Value(function(w4957, "", 1, {p_39091, x_39090}, 2))}; invoke(t75755, NM(355), SITE(47182), t75756, uint32_t(1)); }); });
return ({ const Value t75757 = k_39092; truthy(t75757) ? t75757 : null; });
}
Value w4956(const Call& c) { (void)c; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; return Value(f4956(c[0], n3_38984, ctx_38985, D9_38983)); }
// function 153231
Value w5006(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39272 = c.fn->held_()[0];  Value i2_39281 = c[0]; 
return Value((((equal(get(element(G.CARS4_4615, i2_39281), NM(56), SITE(47579)), TX(2525)) && less(get(element(G.CARS4_4615, i2_39281), NM(2016), SITE(47580)), Value(15000.0), 1)) && ({ Value t76289 = get(element(G.CARS4_4615, i2_39281), NM(1948), SITE(47581)); less(t76289, add(({ const Value t76288[] = {s2_39272}; call(G.tier_4774, undefined, t76288, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t76290 = get(s2_39272, NM(1391), SITE(47582)); ({ const Value t76291[] = {Value(function(w5007, "", 1, {i2_39281}, 2))}; invoke(t76290, NM(55), SITE(47583), t76291, uint32_t(1)); }); }))));
}
// function 155441
Value w5158(const Call& c) { (void)c;     Value p_39842 = c[0]; 
return Value((less(get(p_39842, NM(2153), SITE(49946)), Value(2.0), 1) || less(get(p_39842, NM(929), SITE(49947)), Value(4.0), 0)));
}
// function 155609
Value w5187(const Call& c) { (void)c;     Value x_39913 = c[0]; 
return Value(!truthy(({ const Value t78984 = regex(TX(3658), ""); ({ const Value t78985[] = {x_39913}; invoke(t78984, NM(210), SITE(50255), t78985, uint32_t(1)); }); })));
}
// page 156294
Value f5220(Value p_39972, Value m3_39973, Value o_39974) { Globals& G = *now_; if (missing(o_39974)) o_39974 = Value(object()); 
const Value t79119 = listOf(element(G.PAGES_4884, m3_39973)); Value i_39975 = element(t79119, 0.0); Value coat3_39976 = element(t79119, 1.0); Value words2_39977 = element(t79119, 2.0); Value A3_39978 = element(G.ART_1315, i_39975); double S37_39979 = ({ double t79120 = (0.33 / num(lengthOf(A3_39978, SITE(50407)))); Jmin(t79120, (0.17 / num(get(A3_39978, NM(40), SITE(50408))))); }); double W8_39980 = 0.374; double H6_39981 = 0.285; double x02_39982 = 0.023; double y02_39983 = 0.3;
(void)({ const Value t79121 = p_39972; ({ const Value t79122[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3681)}; invoke(t79121, NM(126), SITE(50409), t79122, uint32_t(5)); }); });
{ double n4_39987 = 0.0;
for (; (n4_39987 < 9.0); (n4_39987 = (n4_39987 + 1.0))) {
(void)({ const Value t79124 = p_39972; ({ const Value t79125[] = {Value((0.05 + (n4_39987 * 0.04))), Value(0.607), Value(0.006), TX(1636), Value(0.0)}; invoke(t79124, NM(112), SITE(50410), t79125, uint32_t(5)); }); });
} }
(void)({ const Value t79126 = p_39972; ({ const Value t79127[] = {Value(0.21), Value(0.632), Value(0.009), TX(1697)}; invoke(t79126, NM(112), SITE(50411), t79127, uint32_t(4)); }); });
(void)({ const Value t79128 = p_39972; ({ const Value t79129[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), Value(function(w5221, "", 1, {A3_39978, Value(x02_39982), Value(W8_39980), Value(S37_39979), Value(y02_39983), Value(H6_39981), i_39975, coat3_39976, m3_39973}, 2))}; invoke(t79128, NM(290), SITE(50412), t79129, uint32_t(5)); }); });
(void)({ const Value t79130 = p_39972; ({ const Value t79131[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), Value(0.0), TX(3682), Value(0.0), Value(0.003)}; invoke(t79130, NM(126), SITE(50413), t79131, uint32_t(8)); }); });
(void)({ const Value t79132 = p_39972; ({ const Value t79133[] = {add(TX(3683), ({ const Value t79134 = element(G.MONTHS_4883, m3_39973); invoke(t79134, NM(1564), SITE(50414), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3684)}; invoke(t79132, NM(122), SITE(50415), t79133, uint32_t(5)); }); });
(void)({ const Value t79135 = p_39972; ({ const Value t79136[] = {words2_39977, Value(0.21), Value(0.222), Value(0.0235), TX(3685), TX(11), Value(500.0)}; invoke(t79135, NM(122), SITE(50416), t79136, uint32_t(7)); }); });
Value n3_39984 = element(G.DAYS_4885, m3_39973); double first3_39985 = Jmod(num(add(({ const Value t79139 = ({ const Value t79137[] = {({ const Value t79138 = get(o_39974, NM(395), SITE(50417)); truthy(t79138) ? t79138 : Value(2026.0); }), m3_39973, Value(1.0)}; construct(global(NM(511), SITE(50418)), t79137, uint32_t(3)); }); invoke(t79139, NM(2167), SITE(50419), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_39986 = ({ const Value t79140 = get(o_39974, NM(263), SITE(50420)); truthy(t79140) ? t79140 : Value(12.0); });
{ double d_40041 = 1.0;
for (; less(Value(d_40041), n3_39984, 2); (d_40041 = (d_40041 + 1.0))) {
{
double q2_40042 = ((d_40041 + first3_39985) - 1.0); double a2_40043 = (0.057 + (Jmod(q2_40042, 7.0) * 0.051)); double b_40044 = (0.178 - (double(i32((q2_40042 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t79142 = p_39972; ({ const Value t79143[] = {Value(toStr(Value(d_40041))), Value(a2_40043), Value(b_40044), Value(0.022), ((Jmod(q2_40042, 7.0) == 6.0) ? TX(3686) : TX(3687)), TX(11), Value(600.0)}; invoke(t79142, NM(122), SITE(50421), t79143, uint32_t(7)); }); });
if (less(Value(d_40041), t_39986, 0)) {
(void)({ const Value t79144 = p_39972; ({ const Value t79145[] = {listed({listed({Value((a2_40043 - 0.012)), Value((b_40044 - 0.001))}), listed({Value((a2_40043 + 0.012)), Value((b_40044 + 0.016))})}), TX(3688), Value(0.0025)}; invoke(t79144, NM(183), SITE(50422), t79145, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 157174
Value w5302(const Call& c) { (void)c;     Value p2_40306 = c[0]; 
(void)({ const Value t79881 = p2_40306; ({ const Value t79882[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1556), Value(0.8), Value(0.008)}; invoke(t79881, NM(126), SITE(50875), t79882, uint32_t(7)); }); });
(void)({ const Value t79883 = p2_40306; ({ const Value t79884[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1549), Value(0.5), Value(0.005)}; invoke(t79883, NM(126), SITE(50876), t79884, uint32_t(7)); }); });
return undefined;
}
// idle2 158438
Value f5409(Value t_40679, Value P14_40680, Value s2_40681) { 
Value l_40682 = listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(4073)})}), listed({TX(925), made(SHAPE(104), {TX(693)})}), listed({TX(762)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(60)}), listed({TX(1054)}), listed({TX(988)})}); double q2_40683 = (num(t_40679) / 7.4); double i_40684 = std::floor(q2_40683); const Value t80739 = listOf(element(l_40682, ({ Value t80738 = add(Value((i_40684 * 3.0)), ({ const Value t80737 = get(s2_40681, NM(115), SITE(51337)); truthy(t80737) ? t80737 : Value(0.0); })); Jmod(num(t80738), num(lengthOf(l_40682, SITE(51338)))); }))); Value pose3_40685 = element(t80739, 0.0); Value o_40686 = element(t80739, 1.0);
return ({ Obj* t80740 = object(6); t80740->put(NM(909), TX(2885)); t80740->put(NM(7), get(P14_40680, NM(447), SITE(51339))); t80740->put(NM(113), pose3_40685); t80740->put(NM(122), Value(((q2_40683 - i_40684) * 7.4))); t80740->put(NM(114), Value(1.0)); copyInto(t80740, o_40686); Value{t80740}; });
}
Value w5409(const Call& c) { (void)c;  return Value(f5409(c[0], c[1], c[2])); }
// function 158974
Value w5466(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40905 = c[0]; 
(void)({ const Value t81327 = p2_40905; ({ const Value t81328[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t81327, NM(315), SITE(51671), t81328, uint32_t(3)); }); });
for (Walk t81329(listed({Value(0.12), Value(0.66)})); t81329.next();) { Value a2_40906 = t81329.now();
(void)({ const Value t81330 = p2_40905; ({ const Value t81331[] = {a2_40906, Value(0.06), Value(0.055), TX(210)}; invoke(t81330, NM(112), SITE(51672), t81331, uint32_t(4)); }); });
}
(void)({ const Value t81332 = p2_40905; ({ const Value t81333[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t81334[] = {TX(1697)}; call(dim12_40819, undefined, t81334, uint32_t(1)); }), Value(0.02)}; invoke(t81332, NM(183), SITE(51673), t81333, uint32_t(3)); }); });
(void)({ const Value t81335 = p2_40905; ({ const Value t81336[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t81337[] = {TX(1697)}; call(dim12_40819, undefined, t81337, uint32_t(1)); }), Value(0.02)}; invoke(t81335, NM(183), SITE(51674), t81336, uint32_t(3)); }); });
(void)({ const Value t81338 = p2_40905; ({ const Value t81339[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t81340[] = {TX(1697)}; call(dim12_40819, undefined, t81340, uint32_t(1)); }), Value(0.016)}; invoke(t81338, NM(221), SITE(51675), t81339, uint32_t(4)); }); });
{ double n3_40907 = 1.0;
for (; (n3_40907 < 7.0); (n3_40907 = (n3_40907 + 1.0))) {
(void)({ const Value t81342 = p2_40905; ({ const Value t81343[] = {listed({listed({Value((0.04 + (n3_40907 * 0.1))), Value((0.91 - (n3_40907 * 0.017)))}), listed({Value((0.12 + (n3_40907 * 0.075))), Value(0.48)})}), ({ const Value t81344[] = {TX(1697)}; call(dim12_40819, undefined, t81344, uint32_t(1)); }), Value(0.007)}; invoke(t81342, NM(183), SITE(51676), t81343, uint32_t(3)); }); });
} }
(void)({ const Value t81345 = p2_40905; ({ const Value t81346[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t81347[] = {TX(4068)}; call(dim12_40819, undefined, t81347, uint32_t(1)); }), Value(0.026)}; invoke(t81345, NM(183), SITE(51677), t81346, uint32_t(3)); }); });
(void)({ const Value t81348 = p2_40905; ({ const Value t81349[] = {Value(0.3), Value(0.5), Value(function(w5467, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t81348, NM(431), SITE(51678), t81349, uint32_t(5)); }); });
return undefined;
}
// function 159668
Value w5502(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40978 = c.fn->held_()[0]; Box* n3_41028 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_41030 = c[0]; 
return ({ const Value t81838[] = {p3_41030, Value(({ double t81839 = (num(get(H6_40978, NM(2037), SITE(51932))) - 1.0); (t81839 - num(n3_41028->v)); }))}; call(G.cup_5059, undefined, t81838, uint32_t(2)); });
}
// function 161098
Value w5644(const Call& c) { (void)c;     Value p2_41414 = c[0]; 
for (Walk t82812(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t82812.next();) { Value a2_41415 = t82812.now();
(void)({ const Value t82813 = p2_41414; ({ const Value t82814[] = {listed({listed({Value((std::sin(num(a2_41415)) * 0.1)), Value((std::cos(num(a2_41415)) * 0.1))}), listed({Value((std::sin(num(a2_41415)) * 0.19)), Value((std::cos(num(a2_41415)) * 0.19))})}), TX(1674), Value(0.016)}; invoke(t82813, NM(183), SITE(52478), t82814, uint32_t(3)); }); });
}
return undefined;
}
// x 161109
double f5648(Value t_41428) { Globals& G = *now_; 
return ((-9.0) * ({ double t82826 = (1.0 - (num(({ const Value t82824[] = {Value(Jmin(1.0, (num(t_41428) / 4.0)))}; call(G.ease17_5085, undefined, t82824, uint32_t(1)); })) * 0.2)); (t82826 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82825[] = {Value((num(t_41428) / 4.0))}; call(G.clamp38_5084, undefined, t82825, uint32_t(1)); }))), 2.0)))); }));
}
// howFar 172560
Value f6011() { Globals& G = *now_; 
if (!truthy(get(G.S36_5584, NM(1784), SITE(54362)))) {
(void)({ Value t85528 = G.S36_5584; ({ const Value t85527 = ((equal(get(G.S36_5584, NM(1019), SITE(54365)), TX(38)) && !looseEqual(({ Value t85525; t85525 = ({ const Value t85526 = G.place8_5587; if (t85526.none()) goto L85524; get(t85526, NM(295), SITE(54366)); }); L85524: t85525; }), null)) ? get(G.place8_5587, NM(295), SITE(54363)) : get(G.S36_5584, NM(337), SITE(54364))); set(t85528, NM(1337), t85527, SITE(54367)); t85527; }); });
}
return undefined;
}
// rebuild 172693
Value f6024() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_5584, NM(543), SITE(54561)), get(G.S36_5584, NM(110), SITE(54562)));
(void)({ const Value t85689 = G.store4_4339; ({ const Value t85690[] = {TX(4747), get(G.S36_5584, NM(543), SITE(54563))}; invoke(t85689, NM(179), SITE(54564), t85690, uint32_t(2)); }); });
(void)({ Value t85693 = G.S36_5584; ({ const Value t85692 = ({ const Value t85691 = global(NM(1028), SITE(54565)); invoke(t85691, NM(939), SITE(54566), nullptr, uint32_t(0)); }); set(t85693, NM(2325), t85692, SITE(54567)); t85692; }); });
(void)({ const Value t85694 = G.host3_5565; ({ const Value t85695[] = {TX(3193)}; invoke(t85694, NM(2318), SITE(54568), t85695, uint32_t(1)); }); });
return undefined;
}
// function 173186
Value w6040(const Call& c) { (void)c;     Value n3_42976 = c[0]; 
return add(n3_42976, TX(2801));
}
// at14 710
Value f6205(Value i_43440, Value row7_43434, Value cw_43435, Value h4_43432, double ch2_43436, double L3_43433, Value w_43431, double y02_43437) { 
return (truthy(row7_43434) ? listed({Value((num(i_43440) * num(add(cw_43435, Value(14.0))))), Value((num(h4_43432) - ch2_43436))}) : listed({Value((less(i_43440, Value(L3_43433), 0) ? 0.0 : (num(w_43431) - num(cw_43435)))), Value((y02_43437 + (num((less(i_43440, Value(L3_43433), 0) ? i_43440 : Value((num(i_43440) - L3_43433)))) * ch2_43436)))}));
}
// wear 755
Value w6213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_43479 = restArgs(c, 0); 
(void)({ Arr* t88154 = array(1); spread(t88154, a2_43479); const Value t88154r = call(G.wear_74, undefined, t88154->a, uint32_t(t88154->n)); keep(t88154); t88154r; });
return undefined;
}
// function 1328
Value w6285(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43882 = c.fn->held_()[0];  Value f3_43887 = c[0]; Value i_43888 = c[1]; 
return ({ const Value t88995 = p_43882; ({ Arr* t88996 = array(6); spread(t88996, element(get(self, NM(200), SITE(57891)), i_43888)); t88996->push(Value(20.5)); t88996->push(Value((-125.0))); t88996->push(Value(125.0)); t88996->push(f3_43887); t88996->push(TX(5239)); const Value t88996r = invoke(t88995, NM(2514), SITE(57892), t88996->a, uint32_t(t88996->n)); keep(t88996); t88996r; }); });
}
// block 4671
Value w6555(const Call& c) { (void)c;     Value p_45611 = c[0]; Value S37_45612 = c[1]; Value col_45613 = c[2]; 
{ double i_45614 = 0.0;
for (; (i_45614 < 22.0); (i_45614 = (i_45614 + 1.0))) {
{
Value a2_45615 = add(({ const Value t92977 = p_45611; ({ const Value t92978[] = {S37_45612, Value((({ Value t92979 = get(S37_45612, NM(288), SITE(60291)); (num(t92979) * i_45614); }) / 22.0))}; invoke(t92977, NM(1385), SITE(60292), t92978, uint32_t(2)); }); }), Value(0.012)); double b_45616 = (num(({ const Value t92980 = p_45611; ({ const Value t92981[] = {S37_45612, Value((({ Value t92982 = get(S37_45612, NM(288), SITE(60293)); (num(t92982) * (i_45614 + 1.0)); }) / 22.0))}; invoke(t92980, NM(1385), SITE(60294), t92981, uint32_t(2)); }); })) - 0.012); Value c2_45617 = ({ const Value t92983[] = {Value(i_45614), Value((({ Value t92984 = get(S37_45612, NM(288), SITE(60295)); (num(t92984) * (i_45614 + 0.5)); }) / 22.0))}; call(col_45613, undefined, t92983, uint32_t(2)); });
if (!truthy(c2_45617)) {
continue;
}
Value q2_45618 = listed({Value(std::cos(num(a2_45615))), Value(std::sin(num(a2_45615))), Value(std::cos(b_45616)), Value(std::sin(b_45616))});
(void)({ const Value t92985 = p_45611; ({ const Value t92986[] = {listed({Value((num(element(q2_45618, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_45618, 1.0)) * 104.0))), Value((num(element(q2_45618, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_45618, 1.0)) * 128.0))), Value((num(element(q2_45618, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_45618, 3.0)) * 128.0))), Value((num(element(q2_45618, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_45618, 3.0)) * 104.0)))})}; invoke(t92985, NM(244), SITE(60296), t92986, uint32_t(1)); }); });
(void)({ const Value t92987 = c2_45617; set(get(p_45611, NM(7), SITE(60297)), NM(25), t92987, SITE(60298)); t92987; });
(void)({ const Value t92988 = get(p_45611, NM(7), SITE(60299)); invoke(t92988, NM(161), SITE(60300), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// back 4962
Value w6574(const Call& c) { Globals& G = *now_; (void)c;     Value p_45734 = c[0]; Value S37_45735 = c[1]; 
(void)({ const Value t93424 = p_45734; ({ const Value t93425[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5939), TX(5940), Value(1.4)}; invoke(t93424, NM(278), SITE(60565), t93425, uint32_t(5)); }); });
for (Walk t93426(listed({Value((-1.0)), Value(1.0)})); t93426.next();) { Value m3_45736 = t93426.now();
{
(void)({ const Value t93427 = p_45734; ({ const Value t93428[] = {Value((num(m3_45736) * 84.0)), Value(40.0), Value(50.0), ({ const Value t93429 = p_45734; ({ const Value t93430[] = {Value((num(m3_45736) * 84.0)), Value(40.0), Value(50.0)}; invoke(t93429, NM(1047), SITE(60566), t93430, uint32_t(3)); }); })}; invoke(t93427, NM(231), SITE(60567), t93428, uint32_t(4)); }); });
(void)({ const Value t93431 = p_45734; ({ const Value t93432[] = {Value((num(m3_45736) * 84.0)), Value(40.0), Value(46.0), TX(5941)}; invoke(t93431, NM(231), SITE(60568), t93432, uint32_t(4)); }); });
{ double i_45737 = 0.0;
for (; (i_45737 <= 8.0); (i_45737 = (i_45737 + 1.0))) {
{
Value a2_45738 = ({ const Value t93434[] = {Value((less(m3_45736, Value(0.0), 1) ? (28.0 + (i_45737 * 16.5)) : (332.0 - (i_45737 * 16.5))))}; call(G.clk_99, undefined, t93434, uint32_t(1)); }); double c2_45739 = std::cos(num(a2_45738)); double s2_45740 = std::sin(num(a2_45738));
(void)({ const Value t93435 = p_45734; ({ const Value t93436[] = {TX(5619), Value((truthy(Jmod(i_45737, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_45736) * 84.0) + (c2_45739 * 43.0))), Value((40.0 + (s2_45740 * 43.0))), Value(({ double t93437 = (num(m3_45736) * 84.0); (t93437 + (c2_45739 * (truthy(Jmod(i_45737, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_45740 * (truthy(Jmod(i_45737, 2.0)) ? 38.0 : 35.0))))}; invoke(t93435, NM(48), SITE(60569), t93436, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t93438 = p_45734; ({ const Value t93439[] = {TX(204), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_45734, NM(135), SITE(60570)))))), TX(5619)}; invoke(t93438, NM(379), SITE(60571), t93439, uint32_t(5)); }); });
(void)({ const Value t93440 = p_45734; ({ const Value t93441[] = {get(G.U_21, NM(115), SITE(60572)), Value(80.0), Value(69.0), Value(7.0), TX(5619), made(SHAPE(1117), {Value(1.0), Value(17.0)})}; invoke(t93440, NM(37), SITE(60573), t93441, uint32_t(6)); }); });
(void)({ const Value t93442 = p_45734; ({ const Value t93443[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t93444 = p_45734; ({ const Value t93445[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t93444, NM(1047), SITE(60574), t93445, uint32_t(3)); }); })}; invoke(t93442, NM(231), SITE(60575), t93443, uint32_t(4)); }); });
(void)({ const Value t93446 = p_45734; ({ const Value t93447[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5942)}; invoke(t93446, NM(231), SITE(60576), t93447, uint32_t(4)); }); });
(void)({ const Value t93448 = p_45734; ({ const Value t93449[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5943), TX(5941)}; invoke(t93448, NM(683), SITE(60577), t93449, uint32_t(5)); }); });
(void)({ const Value t93450 = p_45734; ({ const Value t93451[] = {S37_45735, get(S37_45735, NM(1097), SITE(60578)), get(S37_45735, NM(288), SITE(60579)), Value(80.0), Value(6.0), TX(5944)}; invoke(t93450, NM(901), SITE(60580), t93451, uint32_t(6)); }); });
(void)({ const Value t93452 = p_45734; ({ const Value t93453[] = {S37_45735, Value(83.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5945), TX(5945), TX(5946)})})}; invoke(t93452, NM(2509), SITE(60581), t93453, uint32_t(3)); }); });
(void)({ const Value t93454 = p_45734; ({ const Value t93455[] = {S37_45735, Value(58.0), Value(15.0), TX(5945), made(SHAPE(1112), {({ Obj* t93456 = object(3); copyInto(t93456, G.SANS_128); t93456->put(NM(122), Value(0.16)); t93456->put(NM(2485), Value(0.14)); Value{t93456}; }), TX(5229)})}; invoke(t93454, NM(2510), SITE(60582), t93455, uint32_t(5)); }); });
(void)({ const Value t93457 = p_45734; ({ const Value t93458[] = {add(add(TX(5899), get(S37_45735, NM(2511), SITE(60583))), TX(5084)), Value(0.0), Value(22.0), Value(8.0), TX(5947), made(SHAPE(1062), {Value(1.0)})}; invoke(t93457, NM(596), SITE(60584), t93458, uint32_t(6)); }); });
(void)({ const Value t93459 = p_45734; ({ const Value t93460[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5948), TX(5949)}; invoke(t93459, NM(269), SITE(60585), t93460, uint32_t(7)); }); });
return undefined;
}
// function 5352
Value w6605(const Call& c) { (void)c;     Value q2_45895 = c[0]; Value i_45896 = c[1]; 
return add(q2_45895, Value((truthy(double(i32(num(i_45896)) & i32(1.0))) ? 3.0 : 2.0)));
}
// live 6121
Value w6686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46259 = c[0]; Value S37_46260 = c[1]; Value D9_46261 = c[2]; Value v_46262 = c[3]; 
Value e_46263 = ({ const Value t95146 = self; ({ const Value t95147[] = {({ const Value t95148[] = {Value(({ Value t95149 = get(v_46262, NM(0), SITE(61675)); (num(t95149) / num(get(S37_46260, NM(288), SITE(61676)))); }))}; call(G.clamp2_98, undefined, t95148, uint32_t(1)); })}; invoke(t95146, NM(83), SITE(61677), t95147, uint32_t(1)); }); });
(void)({ const Value t95150 = p_46259; ({ const Value t95151[] = {Value((-139.0)), Value((-7.0)), add(e_46263, Value(139.0)), Value(20.0), ({ const Value t95152 = p_46259; ({ const Value t95153[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6254), TX(5824), TX(6255)}; invoke(t95152, NM(1062), SITE(61678), t95153, uint32_t(7)); }); })}; invoke(t95150, NM(214), SITE(61679), t95151, uint32_t(5)); }); });
(void)({ const Value t95154 = p_46259; ({ const Value t95155[] = {TX(6256), Value(1.4), e_46263, Value((-7.0)), e_46263, Value(13.0)}; invoke(t95154, NM(48), SITE(61680), t95155, uint32_t(6)); }); });
(void)({ const Value t95156 = p_46259; ({ const Value t95157[] = {get(v_46262, NM(35), SITE(61681)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t95158 = v_46262; ({ const Value t95159[] = {TX(6250), TX(6257)}; invoke(t95158, NM(239), SITE(61682), t95159, uint32_t(2)); }); }), ({ Obj* t95160 = object(2); copyInto(t95160, G.SANS_128); t95160->put(NM(2461), Value(20.0)); Value{t95160}; })}; invoke(t95156, NM(2508), SITE(61683), t95157, uint32_t(6)); }); });
(void)({ const Value t95161 = p_46259; ({ const Value t95162[] = {get(v_46262, NM(899), SITE(61684)), Value(15.5), Value(41.0), Value(17.0), TX(6250), ({ Obj* t95163 = object(2); copyInto(t95163, G.SANS_128); t95163->put(NM(2461), Value(52.0)); Value{t95163}; })}; invoke(t95161, NM(2508), SITE(61685), t95162, uint32_t(6)); }); });
(void)({ const Value t95164 = p_46259; ({ const Value t95165[] = {get(v_46262, NM(2517), SITE(61686)), Value(64.0), Value(47.0), Value(9.0), TX(6252), made(SHAPE(1115), {Value(34.0)})}; invoke(t95164, NM(37), SITE(61687), t95165, uint32_t(6)); }); });
return undefined;
}
// wear 6761
Value w6743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46572 = c[0]; Value a2_46573 = restArgs(c, 1); 
(void)({ const Value t96033 = x_46572; invoke(t96033, NM(31), SITE(62479), nullptr, uint32_t(0)); });
(void)({ const Value t96034 = TX(1871); set(x_46572, NM(33), t96034, SITE(62480)); t96034; });
(void)({ const double t96035 = (4.0 * num(get(get(self, NM(77), SITE(62481)), NM(217), SITE(62482)))); set(x_46572, NM(34), Value(t96035), SITE(62483)); t96035; });
(void)({ Arr* t96036 = array(2); t96036->push(x_46572); spread(t96036, a2_46573); const Value t96036r = call(G.wear_74, undefined, t96036->a, uint32_t(t96036->n)); keep(t96036); t96036r; });
(void)({ const Value t96037 = x_46572; invoke(t96037, NM(38), SITE(62484), nullptr, uint32_t(0)); });
return undefined;
}
// health 6768
Value w6744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46574 = c[0]; Value px3_46575 = c[1]; Value top2_46576 = c[2]; Value name_46577 = c[3]; Value v_46578 = c[4]; Value right_46579 = c[5]; 
Value c2_46580 = (less(v_46578, Value(60.0), 1) ? get(G.C_30, NM(857), SITE(62485)) : (less(v_46578, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(62486)) : get(G.C_30, NM(1097), SITE(62487)))); double w_46581 = 44.0; Value l_46582 = (truthy(right_46579) ? Value((num(px3_46575) - w_46581)) : px3_46575);
(void)({ const Value t96039 = ({ const Value t96038[] = {Value(10.5)}; call(G.F_31, undefined, t96038, uint32_t(1)); }); set(x_46574, NM(24), t96039, SITE(62488)); t96039; });
(void)({ const Value t96040 = get(G.C_30, NM(250), SITE(62489)); set(x_46574, NM(25), t96040, SITE(62490)); t96040; });
(void)({ const Value t96041 = TX(12); set(x_46574, NM(28), t96041, SITE(62491)); t96041; });
(void)({ const Value t96042 = TX(2431); set(x_46574, NM(1739), t96042, SITE(62492)); t96042; });
(void)({ const Value t96043 = x_46574; invoke(t96043, NM(31), SITE(62493), nullptr, uint32_t(0)); });
(void)({ const Value t96044 = TX(6320); set(x_46574, NM(33), t96044, SITE(62494)); t96044; });
(void)({ const double t96045 = (4.0 * num(get(get(self, NM(77), SITE(62495)), NM(217), SITE(62496)))); set(x_46574, NM(34), Value(t96045), SITE(62497)); t96045; });
(void)({ const Value t96046 = TX(6321); set(x_46574, NM(158), t96046, SITE(62498)); t96046; });
(void)({ const double t96047 = 2.4; set(x_46574, NM(162), Value(t96047), SITE(62499)); t96047; });
(void)({ const Value t96048 = TX(82); set(x_46574, NM(156), t96048, SITE(62500)); t96048; });
(void)({ const Value t96049 = x_46574; ({ const Value t96050[] = {name_46577, l_46582, add(top2_46576, Value(9.5))}; invoke(t96049, NM(1740), SITE(62501), t96050, uint32_t(3)); }); });
(void)({ const Value t96051 = get(G.C_30, NM(857), SITE(62502)); set(x_46574, NM(25), t96051, SITE(62503)); t96051; });
(void)({ const Value t96052 = x_46574; ({ const Value t96053[] = {name_46577, l_46582, add(top2_46576, Value(9.5))}; invoke(t96052, NM(29), SITE(62504), t96053, uint32_t(3)); }); });
(void)({ Value t96055 = add(l_46582, Value(w_46581)); Value t96056 = add(top2_46576, Value(9.5)); f4(x_46574, Value(std::ceil(num(v_46578))), t96055, t96056, ({ const Value t96054[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t96054, uint32_t(2)); }), c2_46580, undefined); });
(void)({ const Value t96057 = get(G.C_30, NM(1502), SITE(62505)); set(x_46574, NM(25), t96057, SITE(62506)); t96057; });
(void)({ const Value t96058 = x_46574; ({ const Value t96059[] = {l_46582, add(top2_46576, Value(12.5)), Value(w_46581), Value(2.5)}; invoke(t96058, NM(44), SITE(62507), t96059, uint32_t(4)); }); });
(void)({ const Value t96060 = c2_46580; set(x_46574, NM(25), t96060, SITE(62508)); t96060; });
(void)({ const Value t96061 = x_46574; ({ const Value t96062[] = {l_46582, add(top2_46576, Value(12.5)), Value((w_46581 * num(({ const Value t96063[] = {Value((num(v_46578) / 100.0))}; call(G.clamp2_98, undefined, t96063, uint32_t(1)); })))), Value(2.5)}; invoke(t96061, NM(44), SITE(62509), t96062, uint32_t(4)); }); });
(void)({ const Value t96064 = x_46574; invoke(t96064, NM(38), SITE(62510), nullptr, uint32_t(0)); });
return undefined;
}
// v 6932
Value w6767(const Call& c) { (void)c;     Value t_46669 = c[0]; 
return ({ const Value t96230 = get(t_46669, NM(1914), SITE(62670)); truthy(t96230) ? t96230 : Value(0.0); });
}
// function 7411
Value w6808(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_46862 = c.fn->held_()[0];  Value c2_46863 = c[0]; 
return ({ Obj* t96538 = object(5); copyInto(t96538, ({ Value t96539 = G.KIND_167; element(t96539, get(c2_46863, NM(135), SITE(62922))); })); copyInto(t96538, look7_46862); copyInto(t96538, c2_46863); t96538->put(NM(241), Value((-num(get(c2_46863, NM(8), SITE(62923)))))); t96538->put(NM(854), ({ const Value t96540 = get(c2_46863, NM(854), SITE(62924)); truthy(t96540) ? t96540 : listed({Value(0.0), Value(0.0)}); })); Value{t96538}; });
}
// function 8194
Value w6918(const Call& c) { (void)c;     const Value t97805 = listOf(c[0]); Value k_47327 = element(t97805, 0.0); Value v_47328 = element(t97805, 1.0); 
return add(k_47327, Value(Jround(num(v_47328))));
}
// line 8200
Value w6920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(64164)))) {
return undefined;
}
Value G16_47330 = get(self, NM(1306), SITE(64165)); Value n3_47331 = lengthOf(G16_47330, SITE(64166));
if (less(n3_47331, Value(3.0), 1)) {
{
Value s2_47333 = ({ const Value t97806 = G16_47330; ({ const Value t97807[] = {Value(function(w6921, "", 2, {}, 2)), Value(0.0)}; invoke(t97806, NM(498), SITE(64167), t97807, uint32_t(2)); }); });
Value at14_47334 = undefined; Value chip3_47335 = Value(object());
{ try {
(void)(at14_47334 = ({ const Value t97809 = self; invoke(t97809, NM(520), SITE(64168), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t97808) { (void)t97808; 
} }
{ try {
const Value t97812 = ({ const Value t97811 = self; invoke(t97811, NM(2584), SITE(64169), nullptr, uint32_t(0)); }); needObject(t97812); Value F6_47338 = get(t97812, NM(283), SITE(64170)); Value A3_47339 = get(t97812, NM(1385), SITE(64171)); Value ride5_47340 = get(t97812, NM(1475), SITE(64172)); Value pace5_47341 = get(t97812, NM(480), SITE(64173));
double tex2_47342 = 0.0;
if (truthy(F6_47338)) {
for (Walk t97813(({ const Value t97814 = get(F6_47338, NM(1321), SITE(64174)); invoke(t97814, NM(1296), SITE(64175), nullptr, uint32_t(0)); })); t97813.next();) { Value q2_47343 = t97813.now();
(void)(tex2_47342 = ({ double t97817 = tex2_47342; (t97817 + ({ double t97816 = (({ Value t97815 = get(q2_47343, NM(770), SITE(64176)); (num(t97815) * num(get(q2_47343, NM(200), SITE(64177)))); }) * 4.0); (t97816 * (truthy(get(q2_47343, NM(2623), SITE(64178))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_47335 = made(SHAPE(1211), {({ const Value t97818[] = {({ const Value t97819 = pace5_47341; !t97819.none() ? t97819 : Value(0.0); })}; call(G.r1_202, undefined, t97818, uint32_t(1)); }), (truthy(({ Value t97822; t97822 = ({ const Value t97823 = F6_47338; if (t97823.none()) goto L97821; get(t97823, NM(2192), SITE(64189)); }); L97821: t97822; })) ? listed({get(get(F6_47338, NM(631), SITE(64179)), NM(27), SITE(64180)), get(get(F6_47338, NM(631), SITE(64181)), NM(40), SITE(64182)), get(get(F6_47338, NM(2613), SITE(64183)), NM(2444), SITE(64184)), get(get(F6_47338, NM(2613), SITE(64185)), NM(167), SITE(64186)), get(get(F6_47338, NM(1321), SITE(64187)), NM(177), SITE(64188)), ({ const Value t97820[] = {Value((tex2_47342 / 1000000.0))}; call(G.r1_202, undefined, t97820, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_47339) ? listed({get(get(A3_47339, NM(631), SITE(64190)), NM(27), SITE(64191)), get(get(A3_47339, NM(631), SITE(64192)), NM(40), SITE(64193)), get(get(A3_47339, NM(312), SITE(64194)), NM(2624), SITE(64195)), lengthOf(get(get(A3_47339, NM(1668), SITE(64196)), NM(554), SITE(64197)), SITE(64198)), get(get(get(A3_47339, NM(1668), SITE(64199)), NM(112), SITE(64200)), NM(177), SITE(64201)), get(get(get(A3_47339, NM(1668), SITE(64202)), NM(1391), SITE(64203)), NM(177), SITE(64204)), ({ const Value t97824[] = {Value((num(({ const Value t97825 = get(get(A3_47339, NM(312), SITE(64205)), NM(2625), SITE(64206)); truthy(t97825) ? t97825 : Value(0.0); })) / 1000000.0))}; call(G.r1_202, undefined, t97824, uint32_t(1)); }), Value((truthy(({ Value t97827; t97827 = ({ const Value t97828 = ride5_47340; if (t97828.none()) goto L97826; get(t97828, NM(2404), SITE(64207)); }); L97826: t97827; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t97810) { (void)t97810; 
} }
(void)({ const Value t97829 = self; ({ const Value t97830[] = {({ Obj* t97831 = object(15); t97831->put(NM(135), TX(4463)); t97831->put(NM(53), at14_47334); t97831->put(NM(2626), ({ const Value t97832[] = {Value(((num(n3_47331) / num(s2_47333)) * 1000.0))}; call(G.r1_202, undefined, t97832, uint32_t(1)); })); t97831->put(NM(1645), lengthOf(({ const Value t97833 = G16_47330; ({ const Value t97834[] = {Value(function(w6922, "", 1, {}, 2))}; invoke(t97833, NM(52), SITE(64208), t97834, uint32_t(1)); }); }), SITE(64209))); t97831->put(NM(115), n3_47331); t97831->put(NM(182), ({ const Value t97835 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t97836[] = {Value(function(w6923, "", 3, {G16_47330}, 2))}; invoke(t97835, NM(16), SITE(64210), t97836, uint32_t(1)); }); })); t97831->put(NM(288), Value(Jround(num(({ const Value t97837 = global(NM(14), SITE(64211)); ({ Arr* t97838 = array(1); spread(t97838, G16_47330); const Value t97838r = invoke(t97837, NM(288), SITE(64212), t97838->a, uint32_t(t97838->n)); keep(t97838); t97838r; }); }))))); t97831->put(NM(94), listed({({ const Value t97839[] = {get(self, NM(94), SITE(64213)), Value(0.5)}; call(G.mid_203, undefined, t97839, uint32_t(2)); }), ({ const Value t97840[] = {get(self, NM(94), SITE(64214)), Value(0.95)}; call(G.mid_203, undefined, t97840, uint32_t(2)); }), ({ const Value t97841[] = {get(self, NM(94), SITE(64215)), Value(1.0)}; call(G.mid_203, undefined, t97841, uint32_t(2)); })})); t97831->put(NM(531), ({ const Value t97842 = global(NM(50), SITE(64216)); ({ const Value t97843[] = {({ const Value t97846 = ({ const Value t97844 = global(NM(50), SITE(64217)); ({ const Value t97845[] = {get(self, NM(531), SITE(64218))}; invoke(t97844, NM(51), SITE(64219), t97845, uint32_t(1)); }); }); ({ const Value t97847[] = {Value(function(w6925, "", 1, {self}, 2))}; invoke(t97846, NM(16), SITE(64220), t97847, uint32_t(1)); }); })}; invoke(t97842, NM(1082), SITE(64221), t97843, uint32_t(1)); }); })); t97831->put(NM(2575), (truthy(lengthOf(get(self, NM(2575), SITE(64224)), SITE(64225))) ? listed({({ const Value t97848[] = {get(self, NM(2575), SITE(64222)), Value(0.5)}; call(G.mid_203, undefined, t97848, uint32_t(2)); }), ({ const Value t97849[] = {get(self, NM(2575), SITE(64223)), Value(1.0)}; call(G.mid_203, undefined, t97849, uint32_t(2)); })}) : Value(0.0))); t97831->put(NM(542), get(self, NM(542), SITE(64226))); t97831->put(NM(635), ({ const Value t97850[] = {Value((num(get(self, NM(635), SITE(64227))) / 1000000.0))}; call(G.r1_202, undefined, t97850, uint32_t(1)); })); t97831->put(NM(2576), get(self, NM(2576), SITE(64228))); t97831->put(NM(948), get(self, NM(948), SITE(64229))); copyInto(t97831, chip3_47335); Value{t97831}; })}; invoke(t97829, NM(2), SITE(64230), t97830, uint32_t(1)); }); });
}
}
Value held5_47332 = get(self, NM(1444), SITE(64231));
(void)({ const Value t97851 = self; invoke(t97851, NM(178), SITE(64232), nullptr, uint32_t(0)); });
(void)({ const Value t97852 = held5_47332; set(self, NM(1444), t97852, SITE(64233)); t97852; });
return undefined;
}
// thing2 9036
Value f7012(double X_47806, double z_47807, double W8_47808, double H6_47809, Value col_47810, bool round13_47811, Value k_47812, Value f3_47757, Value dz_47758, double sm_47773, Value PX_47759, Value PY_47760, Value world_47761, Value q2_47771, Value box10_47767, Value right_47768, Value open11_47774, Value c2_47756, Value css12_47764) { Globals& G = *now_; if (missing(k_47812)) k_47812 = Value(1.0); 
double m3_47813 = (num(f3_47757) / num(add(Value(z_47807), dz_47758))); double sx_47814 = (sm_47773 * m3_47813); double w_47815 = (W8_47808 * m3_47813); Value x_47816 = ({ const Value t98878[] = {Value(X_47806), Value(z_47807)}; call(PX_47759, undefined, t98878, uint32_t(2)); }); Value y_47817 = ({ const Value t98879[] = {({ const Value t98880 = world_47761; ({ const Value t98881[] = {Value(X_47806)}; invoke(t98880, NM(40), SITE(65041), t98881, uint32_t(1)); }); }), Value(z_47807)}; call(PY_47760, undefined, t98879, uint32_t(2)); }); double a2_47818 = (((w_47815 / (w_47815 + sx_47814)) * num(q2_47771)) * num(k_47812));
if (((({ Value t98882 = add(add(x_47816, Value(w_47815)), Value(sx_47814)); less(t98882, get(box10_47767, NM(7), SITE(65042)), 0); }) || less(Value(((num(x_47816) - w_47815) - sx_47814)), right_47768, 1)) || !truthy(({ const Value t98883[] = {Value(X_47806)}; call(open11_47774, undefined, t98883, uint32_t(1)); })))) {
return undefined;
}
double h4_47819 = (H6_47809 * m3_47813); double x02_47820 = (num(x_47816) - ((w_47815 + sx_47814) / 2.0)); Value x12_47821 = add(x_47816, Value(((w_47815 + sx_47814) / 2.0))); Value g_47822 = ({ const Value t98884 = c2_47756; ({ const Value t98885[] = {Value(x02_47820), Value(0.0), x12_47821, Value(0.0)}; invoke(t98884, NM(265), SITE(65043), t98885, uint32_t(4)); }); }); Value e_47823 = ({ const Value t98886[] = {Value((sx_47814 / (w_47815 + sx_47814))), Value(0.08), Value(0.5)}; call(G.clamp4_222, undefined, t98886, uint32_t(3)); });
(void)({ const Value t98887 = g_47822; ({ const Value t98888[] = {Value(0.0), ({ const Value t98889[] = {col_47810, Value(0.0)}; call(css12_47764, undefined, t98889, uint32_t(2)); })}; invoke(t98887, NM(43), SITE(65044), t98888, uint32_t(2)); }); });
(void)({ const Value t98890 = g_47822; ({ const Value t98891[] = {e_47823, ({ const Value t98892[] = {col_47810, Value(a2_47818)}; call(css12_47764, undefined, t98892, uint32_t(2)); })}; invoke(t98890, NM(43), SITE(65045), t98891, uint32_t(2)); }); });
(void)({ const Value t98893 = g_47822; ({ const Value t98894[] = {Value((1.0 - num(e_47823))), ({ const Value t98895[] = {col_47810, Value(a2_47818)}; call(css12_47764, undefined, t98895, uint32_t(2)); })}; invoke(t98893, NM(43), SITE(65046), t98894, uint32_t(2)); }); });
(void)({ const Value t98896 = g_47822; ({ const Value t98897[] = {Value(1.0), ({ const Value t98898[] = {col_47810, Value(0.0)}; call(css12_47764, undefined, t98898, uint32_t(2)); })}; invoke(t98896, NM(43), SITE(65047), t98897, uint32_t(2)); }); });
(void)({ const Value t98899 = g_47822; set(c2_47756, NM(25), t98899, SITE(65048)); t98899; });
if (round13_47811) {
{
(void)({ const Value t98900 = c2_47756; invoke(t98900, NM(159), SITE(65049), nullptr, uint32_t(0)); });
(void)({ const Value t98901 = c2_47756; ({ const Value t98902[] = {x_47816, y_47817, Value(((w_47815 + sx_47814) / 2.0)), Value(h4_47819), Value(0.0), Value(M_PI), Value(G.TAU4_260)}; invoke(t98901, NM(160), SITE(65050), t98902, uint32_t(7)); }); });
(void)({ const Value t98903 = c2_47756; invoke(t98903, NM(161), SITE(65051), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t98904 = c2_47756; ({ const Value t98905[] = {Value(x02_47820), Value((num(y_47817) - h4_47819)), Value((num(x12_47821) - x02_47820)), Value((h4_47819 + 4.0))}; invoke(t98904, NM(44), SITE(65052), t98905, uint32_t(4)); }); });
}
return undefined;
}
// round 9981
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value l_48089 = c[0]; 
double p_48090 = 0.0;
{ double i_48091 = 0.0; double j_48092 = (num(lengthOf(l_48089, SITE(65326))) - 1.0);
for (; ({ double t99231 = i_48091; less(Value(t99231), lengthOf(l_48089, SITE(65327)), 0); }); (void)(j_48092 = ({ const double t99229 = i_48091; i_48091 = (t99229 + 1.0); t99229; }))) {
(void)(p_48090 = ({ double t99235 = p_48090; (t99235 + ({ double t99234 = ({ Value t99232 = element(element(l_48089, i_48091), 0.0); (num(t99232) - num(element(element(l_48089, j_48092), 0.0))); }); Jhypot(t99234, ({ Value t99233 = element(element(l_48089, i_48091), 1.0); (num(t99233) - num(element(element(l_48089, j_48092), 1.0))); })); })); }));
} }
return Value(({ Value t99239 = ({ const Value t99236[] = {l_48089}; call(G.area_372, undefined, t99236, uint32_t(1)); }); (num(t99239) / ({ const double t99238 = ({ double t99237 = p_48090; (t99237 * p_48090); }); truthy(t99238) ? t99238 : 1.0; })); }));
}
// run 10680
Value w7082(const Call& c) { (void)c;     Value K_48142 = c[0]; Value way3_48143 = c[1]; Value v_48144 = c[2]; Value ph_48145 = c[3]; Value dir_48146 = c[4]; 
return Value((num(dir_48146) * ({ double t99314 = Jmod(num(add(Value(Jmod(({ double t99313 = (num(get(K_48142, NM(123), SITE(65363))) * num(v_48144)); (t99313 + (num(ph_48145) * num(way3_48143))); }), num(way3_48143))), way3_48143)), num(way3_48143)); (t99314 - (num(way3_48143) / 2.0)); })));
}
// draw 12320
Value w7213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48841 = c[0]; Value r_48842 = c[1]; Value s2_48843 = c[2]; 
for (Walk t100817(listed({Value(9.0), Value(37.0)})); t100817.next();) { Value a2_48844 = t100817.now();
{
(void)({ const Value t100818 = P14_48841; ({ const Value t100819[] = {a2_48844, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_480}; invoke(t100818, NM(255), SITE(66449), t100819, uint32_t(5)); }); });
(void)({ const Value t100820[] = {P14_48841, a2_48844, Value(39.0), Value(6.4), Value(9.0), G.LEAD_485}; call(G.tri_490, undefined, t100820, uint32_t(6)); });
(void)({ const Value t100821[] = {P14_48841, add(a2_48844, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_48843, a2_48844), Value(0.2)}; call(G.win_491, undefined, t100821, uint32_t(9)); });
}
}
(void)({ const Value t100822 = P14_48841; ({ const Value t100823[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_480}; invoke(t100822, NM(82), SITE(66450), t100823, uint32_t(5)); }); });
(void)({ const Value t100824 = P14_48841; ({ const Value t100825[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_480}; invoke(t100824, NM(82), SITE(66451), t100825, uint32_t(5)); }); });
(void)({ const Value t100826[] = {P14_48841, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_48843}; call(G.win_491, undefined, t100826, uint32_t(8)); });
(void)({ const Value t100827 = P14_48841; ({ const Value t100828[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t100829 = P14_48841; ({ const Value t100830[] = {G.LEAD_485}; invoke(t100829, NM(249), SITE(66452), t100830, uint32_t(1)); }); })}; invoke(t100827, NM(245), SITE(66453), t100828, uint32_t(2)); }); });
(void)({ const Value t100831[] = {P14_48841, Value(26.0), Value(44.5)}; call(G.cross_492, undefined, t100831, uint32_t(3)); });
(void)({ const Value t100832[] = {P14_48841, Value(0.0), Value(17.0), Value(16.0), G.TUFF_480, G.LEAD_485, add(s2_48843, Value(1.0))}; call(G.apse_494, undefined, t100832, uint32_t(7)); });
(void)({ const Value t100833[] = {P14_48841, Value(35.0), Value(17.0), Value(16.0), G.TUFF_480, G.LEAD_485, add(s2_48843, Value(2.0))}; call(G.apse_494, undefined, t100833, uint32_t(7)); });
(void)({ const Value t100834 = P14_48841; ({ const Value t100835[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_480}; invoke(t100834, NM(255), SITE(66454), t100835, uint32_t(5)); }); });
(void)({ const Value t100836 = P14_48841; ({ const Value t100837[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t100838 = P14_48841; ({ const Value t100839[] = {G.LEAD_485}; invoke(t100838, NM(249), SITE(66455), t100839, uint32_t(1)); }); })}; invoke(t100836, NM(245), SITE(66456), t100837, uint32_t(2)); }); });
(void)({ const Value t100840[] = {P14_48841, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_48843, Value(3.0))}; call(G.win_491, undefined, t100840, uint32_t(8)); });
(void)({ const Value t100841 = P14_48841; ({ const Value t100842[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48841, NM(235), SITE(66457))))))}; invoke(t100841, NM(246), SITE(66458), t100842, uint32_t(3)); }); });
return undefined;
}
// function 13513
Value w7301(const Call& c) { (void)c;     Value p_49347 = c[0]; Value q2_49348 = c[1]; 
return Value(({ Value t102125 = element(q2_49348, 1.0); (num(t102125) - num(element(p_49347, 1.0))); }));
}
// football 14358
Value w7366(const Call& c) { Globals& G = *now_; (void)c;     Value K_49775 = c[0]; Value q2_49776 = c[1]; Value T4_49777 = c[2]; 
const Value t103358 = K_49775; needObject(t103358); Value c2_49778 = get(t103358, NM(128), SITE(68159));
{ double j_49782 = 0.0;
for (; (j_49782 < 7.0); (j_49782 = (j_49782 + 1.0))) {
{
Value a2_49783 = ({ const Value t103360[] = {K_49775, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t103361 = T4_49777; ({ const Value t103362[] = {Value(j_49782)}; invoke(t103361, NM(126), SITE(68160), t103362, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t103363 = T4_49777; ({ const Value t103364[] = {Value((j_49782 + 9.0))}; invoke(t103363, NM(126), SITE(68161), t103364, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103360, uint32_t(5)); });
(void)({ const Value t103365 = K_49775; ({ const Value t103366[] = {({ Value t103368 = ({ Value t103367 = get(q2_49776, NM(77), SITE(68162)); add(t103367, Value(((j_49782 - 3.0) * 5.0))); }); add(t103368, get(a2_49783, NM(7), SITE(68163))); }), get(q2_49776, NM(108), SITE(68164)), ({ const Value t103369[] = {K_49775, ({ Value t103370 = get(q2_49776, NM(110), SITE(68165)); add(t103370, Value(j_49782)); }), made(SHAPE(1256), {Value((num(get(a2_49783, NM(80), SITE(68166))) * 6.0)), get(a2_49783, NM(114), SITE(68167)), (truthy(double(i32(j_49782) & i32(1.0))) ? TX(6540) : TX(6541)), Value(0.72)})}; call(G.kid_557, undefined, t103369, uint32_t(3)); })}; invoke(t103365, NM(125), SITE(68168), t103366, uint32_t(3)); }); });
}
} }
double u_49779 = Jmod((num(get(K_49775, NM(123), SITE(68169))) * 0.35), 1.0); const Value t103374 = listOf(({ const Value t103371 = T4_49777; ({ const Value t103372[] = {({ Value t103373 = get(q2_49776, NM(77), SITE(68170)); add(t103373, Value((std::sin((num(get(K_49775, NM(123), SITE(68171))) * 0.5)) * 13.0))); })}; invoke(t103371, NM(53), SITE(68172), t103372, uint32_t(1)); }); })); Value x_49780 = element(t103374, 0.0); Value y_49781 = element(t103374, 1.0);
(void)({ const Value t103377 = ({ const Value t103375 = T4_49777; ({ const Value t103376[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t103375, NM(161), SITE(68173), t103376, uint32_t(1)); }); }); set(c2_49778, NM(25), t103377, SITE(68174)); t103377; });
(void)({ const Value t103378 = c2_49778; invoke(t103378, NM(159), SITE(68175), nullptr, uint32_t(0)); });
(void)({ const Value t103379 = c2_49778; ({ const Value t103380[] = {x_49780, Value((num(y_49781) - ((0.12 + ((2.2 * u_49779) * (1.0 - u_49779))) * num(get(T4_49777, NM(235), SITE(68176)))))), Value(Jmax(1.0, (0.13 * num(get(T4_49777, NM(235), SITE(68177)))))), Value(0.0), Value(G.TAU11_539)}; invoke(t103379, NM(175), SITE(68178), t103380, uint32_t(5)); }); });
(void)({ const Value t103381 = c2_49778; invoke(t103381, NM(161), SITE(68179), nullptr, uint32_t(0)); });
for (Walk t103382(listed({Value((-20.0)), Value(20.0)})); t103382.next();) { Value e_49784 = t103382.now();
{
const Value t103385 = listOf(({ const Value t103383 = T4_49777; ({ const Value t103384[] = {add(get(q2_49776, NM(77), SITE(68180)), e_49784)}; invoke(t103383, NM(53), SITE(68181), t103384, uint32_t(1)); }); })); Value gx_49785 = element(t103385, 0.0); Value gy_49786 = element(t103385, 1.0);
(void)({ const Value t103388 = ({ const Value t103386 = T4_49777; ({ const Value t103387[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t103386, NM(161), SITE(68182), t103387, uint32_t(1)); }); }); set(c2_49778, NM(158), t103388, SITE(68183)); t103388; });
(void)({ const double t103389 = 1.0; set(c2_49778, NM(162), Value(t103389), SITE(68184)); t103389; });
(void)({ const Value t103390 = c2_49778; invoke(t103390, NM(159), SITE(68185), nullptr, uint32_t(0)); });
(void)({ const Value t103391 = c2_49778; ({ const Value t103392[] = {gx_49785, gy_49786}; invoke(t103391, NM(166), SITE(68186), t103392, uint32_t(2)); }); });
(void)({ const Value t103393 = c2_49778; ({ const Value t103394[] = {gx_49785, Value((num(gy_49786) - (2.0 * num(get(T4_49777, NM(235), SITE(68187))))))}; invoke(t103393, NM(165), SITE(68188), t103394, uint32_t(2)); }); });
(void)({ const Value t103395 = c2_49778; ({ const Value t103396[] = {add(gx_49785, Value(((Jsign(num(e_49784)) * 1.2) * num(get(T4_49777, NM(235), SITE(68189)))))), gy_49786}; invoke(t103395, NM(165), SITE(68190), t103396, uint32_t(2)); }); });
(void)({ const Value t103397 = c2_49778; invoke(t103397, NM(163), SITE(68191), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// boathouses 16015
Value w7455(const Call& c) { Globals& G = *now_; (void)c;     Value K_50576 = c[0]; Value i_50577 = c[1]; Value T4_50578 = c[2]; 
Value R3_50579 = ({ const Value t105936[] = {K_50576}; call(G.river2_571, undefined, t105936, uint32_t(1)); });
if (!truthy(R3_50579)) {
return undefined;
}
double n3_50580 = (5.0 + double(i32((num(({ const Value t105937 = T4_50578; ({ const Value t105938[] = {Value(1.0)}; invoke(t105937, NM(126), SITE(69889), t105938, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_50581 = ({ const Value t105939 = K_50576; ({ const Value t105940[] = {get(R3_50579, NM(422), SITE(69890)), get(i_50577, NM(108), SITE(69891))}; invoke(t105939, NM(297), SITE(69892), t105940, uint32_t(2)); }); });
{ double e_50583 = 0.0;
for (; (e_50583 < n3_50580); (e_50583 = (e_50583 + 1.0))) {
{
Value P15_50584 = ({ Value t105943 = ({ Obj* t105942 = object(2); copyInto(t105942, T4_50578); t105942->put(NM(8), y_50581); Value{t105942}; }); f126(K_50576, t105943, made(SHAPE(927), {Value(((e_50583 - (n3_50580 / 2.0)) * 7.6))})); }); Value s2_50585 = ({ Value t105944 = get(i_50577, NM(106), SITE(69893)); add(t105944, Value(e_50583)); }); Value q2_50586 = ({ Value t105946 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t105946, double(i32((num(({ const Value t105945[] = {s2_50585, Value(1.0)}; call(G.hash_226, undefined, t105945, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_50587 = less(({ const Value t105947[] = {s2_50585, Value(2.0)}; call(G.hash_226, undefined, t105947, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t105948 = P15_50584; ({ const Value t105949[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P15_50584, NM(239), SITE(69894)), Value(1.0)}; invoke(t105948, NM(246), SITE(69895), t105949, uint32_t(3)); }); });
(void)({ const Value t105950 = P15_50584; ({ const Value t105951[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_50586, (reed3_50587 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t105950, NM(253), SITE(69896), t105951, uint32_t(8)); }); });
(void)({ const Value t105952 = P15_50584; ({ const Value t105953[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t105952, NM(82), SITE(69897), t105953, uint32_t(5)); }); });
(void)({ const Value t105954 = P15_50584; ({ const Value t105955[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t105954, NM(82), SITE(69898), t105955, uint32_t(6)); }); });
if (less(({ const Value t105956[] = {s2_50585, Value(3.0)}; call(G.hash_226, undefined, t105956, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t105957 = P15_50584; ({ const Value t105958[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_394, Value(0.7), ({ const Value t105959[] = {s2_50585, Value(4.0)}; call(G.hash_226, undefined, t105959, uint32_t(2)); })}; invoke(t105957, NM(257), SITE(69899), t105958, uint32_t(6)); }); });
}
}
} }
Value P14_50582 = f126(K_50576, ({ Obj* t105960 = object(2); copyInto(t105960, T4_50578); t105960->put(NM(8), y_50581); Value{t105960}; }), undefined);
(void)({ const Value t105961 = P14_50582; ({ const Value t105962[] = {Value((((-n3_50580) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t105961, NM(82), SITE(69900), t105962, uint32_t(5)); }); });
(void)({ const Value t105963 = P14_50582; ({ const Value t105964[] = {({ const Value t105965 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t105966[] = {Value(function(w7456, "", 1, {Value(n3_50580)}, 2))}; invoke(t105965, NM(16), SITE(69901), t105966, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t105963, NM(246), SITE(69902), t105964, uint32_t(3)); }); });
(void)({ const Value t105967[] = {K_50576, P14_50582, Value(((-n3_50580) * 3.8)), Value((n3_50580 * 3.8)), Value(2.0)}; call(G.mirror_405, undefined, t105967, uint32_t(5)); });
return undefined;
}
// r 17245
Value w7555(const Call& c) { (void)c;   const Value h4_51227 = c.fn->held_()[0];   
return h4_51227;
}
// gone 22873
Value w7939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_52984 = c[0]; Value half5_52985 = c[1]; Value rel_52986 = c[2]; 
return Value((less(d_52984, Value(0.0), 0) && (less(d_52984, Value((-num(half5_52985))), 0) || (less(rel_52986, Value(0.5), 1) && ((num(add(d_52984, half5_52985)) / num(rel_52986)) < 0.5)))));
}
// function 23494
Value w7989(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_53265 = c[0]; 
return ({ const bool t112896 = !truthy(element(e_53265, 4.0)); t112896 ? Value(t112896) : ({ const Value t112893 = e_53265; const Value t112894 = element(t112893, Value(4.0)); ({ const Value t112895[] = {get(self, NM(939), SITE(75659))}; call(t112894, t112893, t112895, uint32_t(1)); }); }); });
}
// talk 24858
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value t_53743 = c[0]; 
return made(SHAPE(1367), {listed({Value((0.3 + (0.08 * num(({ const Value t114564[] = {Value((num(t_53743) * 2.3))}; call(G.sin2_846, undefined, t114564, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t114565[] = {Value((num(t_53743) * 3.1))}; call(G.sin2_846, undefined, t114565, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t114566[] = {Value((num(t_53743) * 1.7))}; call(G.sin2_846, undefined, t114566, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t114567[] = {Value(0.0), ({ const Value t114568[] = {Value((num(t_53743) * 1.9))}; call(G.sin2_846, undefined, t114568, uint32_t(1)); })}; call(G.max2_849, undefined, t114567, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t114569[] = {Value((num(t_53743) * 2.0))}; call(G.sin2_846, undefined, t114569, uint32_t(1)); }))))});
}
// dance 24941
Value w8086(const Call& c) { Globals& G = *now_; (void)c;     Value t_53796 = c[0]; 
double b_53797 = (num(t_53796) * 5.2);
return made(SHAPE(1380), {Value((0.87 + (0.03 * num(({ const Value t114647[] = {Value((b_53797 * 2.0))}; call(G.cos2_847, undefined, t114647, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t114648[] = {Value(b_53797)}; call(G.sin2_846, undefined, t114648, uint32_t(1)); })))), Value((0.08 * num(({ const Value t114649[] = {Value(b_53797)}; call(G.sin2_846, undefined, t114649, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t114650[] = {Value(b_53797)}; call(G.sin2_846, undefined, t114650, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t114651[] = {Value(b_53797)}; call(G.sin2_846, undefined, t114651, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t114652[] = {Value(0.0), ({ const Value t114653[] = {Value(b_53797)}; call(G.sin2_846, undefined, t114653, uint32_t(1)); })}; call(G.max2_849, undefined, t114652, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t114654[] = {Value(0.0), Value((-num(({ const Value t114655[] = {Value(b_53797)}; call(G.sin2_846, undefined, t114655, uint32_t(1)); }))))}; call(G.max2_849, undefined, t114654, uint32_t(2)); }))))})})});
}
// trumpet 24960
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value t_53807 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t114682[] = {Value((num(t_53807) * 12.0))}; call(G.sin2_846, undefined, t114682, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// photo 24997
Value w8121(const Call& c) { (void)c;      
return made(SHAPE(608), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// cradle 25007
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value t_53842 = c[0]; 
return made(SHAPE(1393), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t114736[] = {Value((num(t_53842) * 1.8))}; call(G.sin2_846, undefined, t114736, uint32_t(1)); })))), Value(0.3)});
}
// listen 25071
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value t_53888 = c[0]; 
return made(SHAPE(1372), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t114805[] = {Value((num(t_53888) * 2.0))}; call(G.sin2_846, undefined, t114805, uint32_t(1)); })))))});
}
// function 30455
Value w8362(const Call& c) { (void)c;     Value y_54641 = c[0]; 
return listed({listed({Value((-5.2)), y_54641}), listed({Value((-1.8)), y_54641})});
}
// function 31421
Value w8456(const Call& c) { (void)c;   const Value S37_54978 = c.fn->held_()[0]; const Value who4_54979 = c.fn->held_()[1]; const Value from3_54981 = c.fn->held_()[2]; const Value gap3_54982 = c.fn->held_()[3];  Value __54983 = c[0]; Value i_54984 = c[1]; 
Value a2_54985 = ({ const Value t117936 = S37_54978; ({ const Value t117937[] = {(truthy(({ const Value t117941 = global(NM(154), SITE(80143)); ({ const Value t117942[] = {who4_54979}; invoke(t117941, NM(1467), SITE(80144), t117942, uint32_t(1)); }); })) ? ({ const Value t117938 = S37_54978; ({ const Value t117939[] = {who4_54979}; invoke(t117938, NM(919), SITE(80142), t117939, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_54979)), TX(111)) ? ({ const Value t117940[] = {S37_54978, i_54984}; call(who4_54979, undefined, t117940, uint32_t(2)); }) : who4_54979)), from3_54981}; invoke(t117936, NM(920), SITE(80145), t117937, uint32_t(2)); }); });
(void)({ const Value t117943 = a2_54985; const Value t117945 = get(t117943, NM(7), SITE(80146)); const double t117946 = (num(t117945) - ((num(get(a2_54985, NM(114), SITE(80147))) * num(i_54984)) * num(gap3_54982))); set(t117943, NM(7), Value(t117946), SITE(80148)); t117946; });
return a2_54985;
}
// function 35715
static Sleeper g8512(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55144 = c[0]; 
Value a2_55145 = ({ const Value t118846 = S37_55144; ({ const Value t118847[] = {TX(684)}; invoke(t118846, NM(920), SITE(80822), t118847, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118848 = a2_55145; ({ const Value t118849[] = {get(S37_55144, NM(7), SITE(80823)), get(S37_55144, NM(108), SITE(80824))}; invoke(t118848, NM(918), SITE(80825), t118849, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118850 = a2_55145; ({ const Value t118851[] = {TX(925), ({ const Value t118852 = S37_55144; ({ const Value t118853[] = {Value(5.0), Value(9.0)}; invoke(t118852, NM(115), SITE(80826), t118853, uint32_t(2)); }); }), made(SHAPE(104), {TX(1211)})}; invoke(t118850, NM(922), SITE(80827), t118851, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118854 = a2_55145; ({ const Value t118855[] = {TX(470), Value(1.6)}; invoke(t118854, NM(922), SITE(80828), t118855, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118856 = a2_55145; ({ const Value t118857[] = {TX(470), Value(1.6), made(SHAPE(183), {Value((-num(get(a2_55145, NM(114), SITE(80829)))))})}; invoke(t118856, NM(922), SITE(80830), t118857, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118858 = a2_55145; ({ const Value t118859[] = {TX(988), Value(2.5), made(SHAPE(104), {TX(1211)})}; invoke(t118858, NM(922), SITE(80831), t118859, uint32_t(3)); }); })});
if (truthy(({ const Value t118860 = S37_55144; ({ const Value t118861[] = {Value(0.6)}; invoke(t118860, NM(221), SITE(80832), t118861, uint32_t(1)); }); }))) {
{
Value b_55146 = ({ const Value t118862 = S37_55144; ({ const Value t118863[] = {({ const Value t118864 = S37_55144; ({ const Value t118865[] = {TX(39), TX(672), TX(671), TX(907)}; invoke(t118864, NM(919), SITE(80833), t118865, uint32_t(4)); }); })}; invoke(t118862, NM(920), SITE(80834), t118863, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118866 = b_55146; ({ const Value t118867[] = {add(get(S37_55144, NM(7), SITE(80835)), Value(1.0)), get(S37_55144, NM(108), SITE(80836))}; invoke(t118866, NM(918), SITE(80837), t118867, uint32_t(2)); }); })});
(void)({ const double t118868 = 1.0; set(a2_55145, NM(114), Value(t118868), SITE(80838)); t118868; });
(void)(co_await Each{({ const Value t118869 = b_55146; ({ const Value t118870[] = {TX(58), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t118869, NM(922), SITE(80839), t118870, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118871 = S37_55144; ({ const Value t118872[] = {({ const Value t118873 = b_55146; ({ const Value t118874[] = {TX(470), Value(3.0), made(SHAPE(183), {({ const Value t118875 = S37_55144; ({ const Value t118876[] = {Value((-1.0)), Value(1.0)}; invoke(t118875, NM(919), SITE(80840), t118876, uint32_t(2)); }); })})}; invoke(t118873, NM(922), SITE(80841), t118874, uint32_t(3)); }); }), ({ const Value t118877 = a2_55145; ({ const Value t118878[] = {TX(762), Value(3.0)}; invoke(t118877, NM(922), SITE(80842), t118878, uint32_t(2)); }); })}; invoke(t118871, NM(270), SITE(80843), t118872, uint32_t(2)); }); })});
if (truthy(({ const Value t118879 = S37_55144; ({ const Value t118880[] = {Value(0.35)}; invoke(t118879, NM(221), SITE(80844), t118880, uint32_t(1)); }); }))) {
{
Value c2_55147 = ({ const Value t118881 = S37_55144; ({ const Value t118882[] = {TX(684)}; invoke(t118881, NM(920), SITE(80845), t118882, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118883 = c2_55147; ({ const Value t118884[] = {add(get(S37_55144, NM(7), SITE(80846)), Value(2.0)), get(S37_55144, NM(108), SITE(80847))}; invoke(t118883, NM(918), SITE(80848), t118884, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118885 = S37_55144; ({ const Value t118886[] = {({ const Value t118887 = c2_55147; ({ const Value t118888[] = {TX(470), Value(3.0), made(SHAPE(183), {Value((-num(get(b_55146, NM(114), SITE(80849)))))})}; invoke(t118887, NM(922), SITE(80850), t118888, uint32_t(3)); }); }), ({ const Value t118889 = b_55146; ({ const Value t118890[] = {TX(923), Value(3.0)}; invoke(t118889, NM(922), SITE(80851), t118890, uint32_t(2)); }); })}; invoke(t118885, NM(270), SITE(80852), t118886, uint32_t(2)); }); })});
(void)({ const Value t118891 = S37_55144; ({ const Value t118892[] = {({ const Value t118893 = c2_55147; invoke(t118893, NM(924), SITE(80853), nullptr, uint32_t(0)); })}; invoke(t118891, NM(317), SITE(80854), t118892, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t118894 = S37_55144; ({ const Value t118895[] = {({ const Value t118896 = a2_55145; ({ const Value t118897[] = {TX(1111), Value(1.6)}; invoke(t118896, NM(922), SITE(80855), t118897, uint32_t(2)); }); }), ({ const Value t118898 = b_55146; ({ const Value t118899[] = {TX(1111), Value(1.6)}; invoke(t118898, NM(922), SITE(80856), t118899, uint32_t(2)); }); })}; invoke(t118894, NM(270), SITE(80857), t118895, uint32_t(2)); }); })});
(void)({ const Value t118900 = S37_55144; ({ const Value t118901[] = {({ const Value t118902 = b_55146; invoke(t118902, NM(924), SITE(80858), nullptr, uint32_t(0)); })}; invoke(t118900, NM(317), SITE(80859), t118901, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t118903 = a2_55145; invoke(t118903, NM(924), SITE(80860), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37628
Value w8659(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_55597 = c.fn->held_()[0];  Value a2_55601 = c[0]; Value z_55602 = c[1]; Value dt_55603 = c[2]; Value now4_55604 = c[3]; Value t121085 = c[4]; if (t121085.undef()) t121085 = z_55602; Value car3_55605 = t121085; 
if (truthy(({ const Value t121086 = get(a2_55601, NM(957), SITE(82518)); !truthy(t121086) ? t121086 : Value(!truthy(get(a2_55601, NM(470), SITE(82519)))); }))) {
(void)({ const Value t121087 = guests2_55597; ({ const Value t121088[] = {get(a2_55601, NM(957), SITE(82520)), z_55602, dt_55603, now4_55604, car3_55605}; invoke(t121087, NM(2233), SITE(82521), t121088, uint32_t(5)); }); });
}
double sg_55606 = ({ const double t121090 = Jsign((less(({ const Value t121089[] = {Value((num(car3_55605) - num(z_55602)))}; call(G.abs7_1164, undefined, t121089, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_55601, NM(108), SITE(82522))) - num(car3_55605)) : (num(get(a2_55601, NM(108), SITE(82523))) - num(z_55602)))); truthy(t121090) ? t121090 : 1.0; }); Value to_55607 = ({ Value t121091 = get(a2_55601, NM(108), SITE(82524)); add(t121091, Value(((sg_55606 * 0.8) * num(dt_55603)))); });
if (truthy(({ const bool t121095 = (less(to_55607, Value(24.6), 1) || less(to_55607, Value(7.6), 0)); t121095 ? Value(t121095) : ({ const bool t121094 = !truthy(now4_55604); !t121094 ? Value(t121094) : ({ const Value t121092 = self; ({ const Value t121093[] = {get(a2_55601, NM(7), SITE(82525)), to_55607}; invoke(t121092, NM(981), SITE(82526), t121093, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t121096 = to_55607; set(a2_55601, NM(108), t121096, SITE(82527)); t121096; });
(void)({ const double t121097 = 0.7; set(a2_55601, NM(2700), Value(t121097), SITE(82528)); t121097; });
(void)({ Value t121099; t121099 = ({ const Value t121100 = a2_55601; const Value t121101 = get(t121100, NM(1722), SITE(82529)); if (t121101.none()) goto L121098; ({ const Value t121102[] = {Value((0.8 * num(dt_55603))), Value(0.8)}; call(t121101, t121100, t121102, uint32_t(2)); }); }); L121098: t121099; });
return undefined;
}
// balls 38341
Value w8794(const Call& c) { Globals& G = *now_; (void)c;     Value K_56209 = c[0]; Value a2_56210 = c[1]; Value x_56211 = c[2]; Value y_56212 = c[3]; Value m3_56213 = c[4]; Value t_56214 = c[5]; 
Value P14_56215 = ({ const Value t122274[] = {K_56209, a2_56210, x_56211, y_56212, m3_56213}; call(G.pen2_1186, undefined, t122274, uint32_t(5)); });
{ double i_56216 = 0.0;
for (; (i_56216 < 9.0); (i_56216 = (i_56216 + 1.0))) {
(void)({ const Value t122276 = P14_56215; ({ const Value t122277[] = {Value(({ double t122280 = (Jmod((i_56216 * 0.37), 1.0) - 0.5); (t122280 + (({ Value t122279 = ({ const Value t122278[] = {Value((num(get(a2_56210, NM(122), SITE(83479))) / 2.0))}; call(G.clamp6_1168, undefined, t122278, uint32_t(1)); }); (num(t122279) * (i_56216 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t122282 = ({ const Value t122281[] = {Value(0.0), Value((0.5 - num(get(a2_56210, NM(122), SITE(83480)))))}; call(G.max8_1163, undefined, t122281, uint32_t(2)); }); (num(t122282) * i_56216); }) * 0.1))), Value(0.05), ({ const Value t122283[] = {({ Value t122284 = listed({TX(406), TX(430), TX(439)}); element(t122284, Jmod(i_56216, 3.0)); })}; call(t_56214, undefined, t122283, uint32_t(1)); }), Value(false)}; invoke(t122276, NM(231), SITE(83481), t122277, uint32_t(5)); }); });
} }
return undefined;
}
// draw 41409
Value w8914(const Call& c) { (void)c;     Value x_56924 = c[0]; Value w_56925 = c[1]; Value h4_56926 = c[2]; Value r_56927 = c[3]; 
(void)({ const Value t123930 = TX(6877); set(x_56924, NM(25), t123930, SITE(84693)); t123930; });
(void)({ const Value t123931 = x_56924; ({ const Value t123932[] = {Value(0.0), Value(0.0), w_56925, h4_56926}; invoke(t123931, NM(44), SITE(84694), t123932, uint32_t(4)); }); });
for (Walk t123933(listed({TX(6878), TX(6879), TX(6880)})); t123933.next();) { Value c2_56928 = t123933.now();
{ double i_56929 = 0.0;
for (; (i_56929 < 13.0); (i_56929 = (i_56929 + 1.0))) {
{
double X_56930 = (num(call(r_56927, undefined, nullptr, uint32_t(0))) * num(w_56925)); double Y_56931 = (num(call(r_56927, undefined, nullptr, uint32_t(0))) * num(h4_56926));
(void)({ const Value t123935 = c2_56928; set(x_56924, NM(25), t123935, SITE(84695)); t123935; });
(void)({ const Value t123936 = x_56924; invoke(t123936, NM(159), SITE(84696), nullptr, uint32_t(0)); });
{ double k_56932 = 0.0;
for (; (k_56932 <= 9.0); (k_56932 = (k_56932 + 1.0))) {
{
double a2_56933 = (k_56932 * 0.698); double R3_56934 = (num(h4_56926) * (0.1 + (0.16 * num(call(r_56927, undefined, nullptr, uint32_t(0))))));
if (truthy(k_56932)) { (void)({ const Value t123938 = x_56924; ({ const Value t123939[] = {Value((X_56930 + ((std::cos((a2_56933 - 0.35)) * R3_56934) * 2.6))), Value((Y_56931 + ((std::sin((a2_56933 - 0.35)) * R3_56934) * 1.1))), Value((X_56930 + ((std::cos(a2_56933) * R3_56934) * 1.8))), Value((Y_56931 + ((std::sin(a2_56933) * R3_56934) * 0.8)))}; invoke(t123938, NM(212), SITE(84697), t123939, uint32_t(4)); }); });
 } else { (void)({ const Value t123940 = x_56924; ({ const Value t123941[] = {Value((X_56930 + (R3_56934 * 1.8))), Value(Y_56931)}; invoke(t123940, NM(166), SITE(84698), t123941, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t123942 = x_56924; invoke(t123942, NM(161), SITE(84699), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// plane 46138
Value w9027(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_6160;
}
// silencer 46198
Value w9082(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1520;
}
// fog 47218
Value w9237(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58136 = c[0]; Value seed2_58137 = c[1]; Value ph_58138 = c[2]; 
Value s2_58139 = ({ const Value t126073[] = {seed2_58137, Value(5.0)}; call(G.hash_226, undefined, t126073, uint32_t(2)); }); Value s22_58140 = ({ const Value t126074[] = {seed2_58137, Value(6.0)}; call(G.hash_226, undefined, t126074, uint32_t(2)); });
return Value(function(w9238, "", 2, {s2_58139, ph_58138, s22_58140, W8_58136}, 2));
}
// drop 48050
Value w9286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_58431 = c[0]; Value q2_58432 = c[1]; 
(void)({ const Value t126576 = get(self, NM(440), SITE(85793)); ({ const Value t126577[] = {key7_58431}; invoke(t126576, NM(496), SITE(85794), t126577, uint32_t(1)); }); });
if (truthy(get(q2_58432, NM(494), SITE(85795)))) {
{
(void)({ const Value t126578 = get(self, NM(440), SITE(85796)); ({ const Value t126579[] = {get(get(q2_58432, NM(494), SITE(85797)), NM(193), SITE(85798))}; invoke(t126578, NM(496), SITE(85799), t126579, uint32_t(1)); }); });
(void)({ const Value t126580 = self; ({ const Value t126581[] = {get(q2_58432, NM(494), SITE(85800))}; invoke(t126580, NM(470), SITE(85801), t126581, uint32_t(1)); }); });
(void)({ const Value t126582 = null; set(q2_58432, NM(494), t126582, SITE(85802)); t126582; });
}
}
(void)({ const Value t126583 = self; ({ const Value t126584[] = {q2_58432}; invoke(t126583, NM(470), SITE(85803), t126584, uint32_t(1)); }); });
return undefined;
}
// pass 50135
Value w9422(const Call& c) { (void)c;     Value a2_59166 = c[0]; Value G16_59167 = c[1]; Value run9_59168 = c[2]; 
double p_59169 = (num(a2_59166) - (num(run9_59168) / num(G16_59167))); double j_59170 = std::floor(p_59169);
return listed({Value(((p_59169 - j_59170) * num(G16_59167))), Value(j_59170)});
}
// function 51299
Value w9522(const Call& c) { (void)c;   const Value s2_60166 = c.fn->held_()[0];  Value p2_60175 = c[0]; 
(void)({ const Value t130934 = p2_60175; ({ const Value t130935[] = {TX(6988), ({ const Value t130936 = get(s2_60166, NM(535), SITE(89500)); truthy(t130936) ? t130936 : TX(6847); })}; invoke(t130934, NM(217), SITE(89501), t130935, uint32_t(2)); }); });
(void)({ const Value t130937 = p2_60175; ({ const Value t130938[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1649), Value(0.01)}; invoke(t130937, NM(183), SITE(89502), t130938, uint32_t(3)); }); });
return undefined;
}
// gearbox 51430
Value w9528(const Call& c) { Globals& G = *now_; (void)c;     Value p_60193 = c[0]; Value t130980 = c[1]; if (t130980.undef()) t130980 = Value(object()); Value s2_60194 = t130980; 
if (truthy(get(s2_60194, NM(116), SITE(89517)))) {
{
(void)({ const Value t130981 = p_60193; ({ const Value t130982[] = {TX(6995), ({ const Value t130983 = p_60193; ({ const Value t130984[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(6996)}), listed({Value(1.0), TX(1632)})}; invoke(t130983, NM(236), SITE(89518), t130984, uint32_t(6)); }); })}; invoke(t130981, NM(217), SITE(89519), t130982, uint32_t(2)); }); });
(void)({ const Value t130985 = p_60193; ({ const Value t130986[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1625)}; invoke(t130985, NM(112), SITE(89520), t130986, uint32_t(4)); }); });
(void)({ const Value t130987 = p_60193; ({ const Value t130988[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1629)}; invoke(t130987, NM(112), SITE(89521), t130988, uint32_t(4)); }); });
(void)({ const Value t130989 = p_60193; ({ const Value t130990[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1636)}; invoke(t130989, NM(126), SITE(89522), t130990, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t130991 = p_60193; ({ const Value t130992[] = {TX(6997), ({ const Value t130993 = p_60193; ({ const Value t130994[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(6996)}), listed({Value(1.0), TX(1632)})}; invoke(t130993, NM(236), SITE(89523), t130994, uint32_t(6)); }); })}; invoke(t130991, NM(217), SITE(89524), t130992, uint32_t(2)); }); });
(void)({ const Value t130995 = p_60193; ({ const Value t130996[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1497}; invoke(t130995, NM(126), SITE(89525), t130996, uint32_t(5)); }); });
for (Walk t130997(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t130997.next();) { Value a2_60195 = t130997.now();
(void)({ const Value t130998 = p_60193; ({ const Value t130999[] = {listed({listed({a2_60195, Value(0.09)}), listed({a2_60195, Value(0.28)})}), TX(6998), Value(0.01)}; invoke(t130998, NM(183), SITE(89526), t130999, uint32_t(3)); }); });
}
(void)({ const Value t131000 = p_60193; ({ const Value t131001[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1636)}; invoke(t131000, NM(126), SITE(89527), t131001, uint32_t(5)); }); });
(void)({ const Value t131002 = p_60193; ({ const Value t131003[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1497, Value(0.016)}; invoke(t131002, NM(255), SITE(89528), t131003, uint32_t(3)); }); });
(void)({ const Value t131004 = p_60193; ({ const Value t131005[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1502}; invoke(t131004, NM(112), SITE(89529), t131005, uint32_t(4)); }); });
}
}
if (truthy(get(s2_60194, NM(371), SITE(89530)))) {
{
double X_60196 = (truthy(get(s2_60194, NM(116), SITE(89531))) ? 0.2 : 0.3);
(void)({ const Value t131006 = p_60193; ({ const Value t131007[] = {Value(X_60196), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1497}; invoke(t131006, NM(126), SITE(89532), t131007, uint32_t(5)); }); });
}
}
return undefined;
}
// brick 51875
Value w9590(const Call& c) { (void)c;     Value p_60398 = c[0]; Value t131715 = c[1]; if (t131715.undef()) t131715 = TX(3778); Value c2_60399 = t131715; 
(void)({ const Value t131716 = p_60398; ({ const Value t131717[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_60399}; invoke(t131716, NM(126), SITE(89917), t131717, uint32_t(5)); }); });
(void)({ const Value t131718 = p_60398; ({ const Value t131719[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5404), Value(0.008)}; invoke(t131718, NM(183), SITE(89918), t131719, uint32_t(3)); }); });
return undefined;
}
// clamp11 52908
Value w9677(const Call& c) { (void)c;     Value x_60731 = c[0]; Value t132387 = c[1]; if (t132387.undef()) t132387 = Value(0.0); Value a2_60732 = t132387; Value t132388 = c[2]; if (t132388.undef()) t132388 = Value(1.0); Value b_60733 = t132388; 
return (less(x_60731, a2_60732, 0) ? a2_60732 : (less(x_60731, b_60733, 1) ? b_60733 : x_60731));
}
// villa 59395
Value w9820(const Call& c) { Globals& G = *now_; (void)c;     Value K_61519 = c[0]; Value i_61520 = c[1]; Value T4_61521 = c[2]; 
Value A3_61522 = ({ const Value t133887[] = {K_61519, i_61520, T4_61521, Value(20.0)}; call(G.across_1769, undefined, t133887, uint32_t(4)); });
if (!truthy(A3_61522)) {
return undefined;
}
Value P14_61523 = ({ const Value t133888[] = {K_61519, ({ Obj* t133889 = object(2); copyInto(t133889, get(A3_61522, NM(830), SITE(91265))); t133889->put(NM(235), Value((num(get(get(A3_61522, NM(830), SITE(91266)), NM(235), SITE(91267))) * 1.15))); Value{t133889}; }), made(SHAPE(183), {Value((less(({ const Value t133890 = T4_61521; ({ const Value t133891[] = {Value(1.0)}; invoke(t133890, NM(126), SITE(91268), t133891, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1774, undefined, t133888, uint32_t(3)); }); Value q2_61524 = ({ Value t133894 = G.SKIN4_1764; element(t133894, double(i32((num(({ const Value t133892 = T4_61521; ({ const Value t133893[] = {Value(2.0)}; invoke(t133892, NM(126), SITE(91269), t133893, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_61525 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t133895 = P14_61523; ({ const Value t133896[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_1766}; invoke(t133895, NM(82), SITE(91270), t133896, uint32_t(5)); }); });
(void)({ const Value t133897 = P14_61523; ({ const Value t133898[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t133897, NM(82), SITE(91271), t133898, uint32_t(5)); }); });
(void)({ const Value t133899 = P14_61523; ({ const Value t133900[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_61525, Value(Jmax(1.0, (0.8 * num(get(P14_61523, NM(235), SITE(91272))))))}; invoke(t133899, NM(246), SITE(91273), t133900, uint32_t(3)); }); });
(void)({ const Value t133901 = P14_61523; ({ const Value t133902[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_61524}; invoke(t133901, NM(82), SITE(91274), t133902, uint32_t(5)); }); });
(void)({ const Value t133903 = P14_61523; ({ const Value t133904[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_61520, NM(106), SITE(91275))}; invoke(t133903, NM(254), SITE(91276), t133904, uint32_t(9)); }); });
(void)({ const Value t133905 = P14_61523; ({ const Value t133906[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_61520, NM(106), SITE(91277)), Value(3.0))}; invoke(t133905, NM(254), SITE(91278), t133906, uint32_t(9)); }); });
(void)({ const Value t133907 = P14_61523; ({ const Value t133908[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_61520, NM(106), SITE(91279)), Value(4.0))}; invoke(t133907, NM(254), SITE(91280), t133908, uint32_t(9)); }); });
(void)({ const Value t133909 = P14_61523; ({ const Value t133910[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t133911 = P14_61523; ({ const Value t133912[] = {G.TERRA_1765}; invoke(t133911, NM(249), SITE(91281), t133912, uint32_t(1)); }); })}; invoke(t133909, NM(245), SITE(91282), t133910, uint32_t(2)); }); });
(void)({ const Value t133913 = P14_61523; ({ const Value t133914[] = {Value((-6.0)), Value(24.0), Value(12.0), Value(4.0), q2_61524}; invoke(t133913, NM(82), SITE(91283), t133914, uint32_t(5)); }); });
(void)({ const Value t133915 = P14_61523; ({ const Value t133916[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t133917 = P14_61523; ({ const Value t133918[] = {G.TERRA_1765}; invoke(t133917, NM(249), SITE(91284), t133918, uint32_t(1)); }); })}; invoke(t133915, NM(245), SITE(91285), t133916, uint32_t(2)); }); });
{ double e_61526 = 0.0;
for (; (e_61526 < 5.0); (e_61526 = (e_61526 + 1.0))) {
(void)({ const Value t133920 = P14_61523; ({ const Value t133921[] = {listed({listed({Value(((-7.0) + (e_61526 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_61526 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_61526 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_61526 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_61526 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t133920, NM(245), SITE(91286), t133921, uint32_t(3)); }); });
} }
(void)({ const Value t133922 = P14_61523; ({ const Value t133923[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_61525, Value(1.0)}; invoke(t133922, NM(246), SITE(91287), t133923, uint32_t(3)); }); });
for (Walk t133924(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t133924.next();) { const Value t133925 = listOf(t133924.now()); Value a2_61527 = element(t133925, 0.0); Value h4_61528 = element(t133925, 1.0);
(void)({ const Value t133926[] = {P14_61523, a2_61527, Value(7.0), h4_61528, Value(double(i32(num(a2_61527)) & i32(3.0)))}; call(G.cypress_1772, undefined, t133926, uint32_t(5)); });
}
for (Walk t133927(listed({Value((-25.0)), Value(24.0)})); t133927.next();) { Value a2_61529 = t133927.now();
(void)({ const Value t133928[] = {P14_61523, a2_61529, Value(8.0), Value(9.0), Value(double(i32(num(a2_61529)) & i32(7.0)))}; call(G.palm_1773, undefined, t133928, uint32_t(5)); });
}
(void)({ const Value t133929 = P14_61523; ({ const Value t133930[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(82), Value(1.0)}; invoke(t133929, NM(261), SITE(91288), t133930, uint32_t(5)); }); });
(void)({ const Value t133931 = P14_61523; ({ const Value t133932[] = {Value(56.0), Value(0.0), Value(23.0), TX(82), Value(3.0)}; invoke(t133931, NM(261), SITE(91289), t133932, uint32_t(5)); }); });
(void)({ const Value t133933 = P14_61523; ({ const Value t133934[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t133933, NM(252), SITE(91290), t133934, uint32_t(3)); }); });
{ double e_61530 = 0.0;
for (; (e_61530 < 8.0); (e_61530 = (e_61530 + 1.0))) {
(void)({ const Value t133936 = P14_61523; ({ const Value t133937[] = {Value(((-42.0) + (e_61530 * 12.0))), Value(6.0), Value(1.5), G.WARM4_394, Value(0.9)}; invoke(t133936, NM(257), SITE(91291), t133937, uint32_t(5)); }); });
} }
(void)({ const Value t133938[] = {K_61519, P14_61523, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_405, undefined, t133938, uint32_t(6)); });
return undefined;
}
// r 60106
Value w9871(const Call& c) { (void)c;   const Value T4_61952 = c.fn->held_()[0]; const Value e_61953 = c.fn->held_()[1];  Value n3_61954 = c[0]; 
return (equal(n3_61954, Value(3.0)) ? ({ Value t135230 = ({ const Value t135228 = T4_61952; ({ const Value t135229[] = {Value(3.0)}; invoke(t135228, NM(126), SITE(92093), t135229, uint32_t(1)); }); }); add(t135230, Value((num(e_61953) * 0.5))); }) : ({ const Value t135231 = T4_61952; ({ const Value t135232[] = {n3_61954}; invoke(t135231, NM(126), SITE(92094), t135232, uint32_t(1)); }); }));
}
// apres 60433
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value K_62149 = c[0]; Value i_62150 = c[1]; Value T4_62151 = c[2]; 
Value P14_62152 = f126(K_62149, T4_62151, undefined); Value sd_62153 = get(i_62150, NM(106), SITE(92424));
(void)({ Value t135751 = ({ const Value t135747 = P14_62152; ({ const Value t135748[] = {Value((-19.0))}; invoke(t135747, NM(83), SITE(92425), t135748, uint32_t(1)); }); }); Value t135752 = ({ const Value t135749 = P14_62152; ({ const Value t135750[] = {Value(0.0)}; invoke(t135749, NM(241), SITE(92426), t135750, uint32_t(1)); }); }); Value t135753 = get(P14_62152, NM(235), SITE(92427)); f231(K_62149, t135751, t135752, t135753, made(SHAPE(418), {Value(15.0), Value(1.0), sd_62153, Value(true)})); });
(void)({ const Value t135754 = P14_62152; ({ const Value t135755[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t135754, NM(82), SITE(92428), t135755, uint32_t(5)); }); });
(void)({ const Value t135756 = P14_62152; ({ const Value t135757[] = {(truthy(({ const Value t135758[] = {K_62149}; call(G.snowy_1788, undefined, t135758, uint32_t(1)); })) ? TX(7237) : TX(7238)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t135756, NM(37), SITE(92429), t135757, uint32_t(5)); }); });
(void)({ const Value t135759 = P14_62152; ({ const Value t135760[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t135759, NM(82), SITE(92430), t135760, uint32_t(5)); }); });
(void)({ const Value t135761 = P14_62152; ({ const Value t135762[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED8_1782}; invoke(t135761, NM(245), SITE(92431), t135762, uint32_t(2)); }); });
(void)({ const Value t135763 = P14_62152; ({ const Value t135764[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P14_62152, NM(239), SITE(92432)), Value(1.0)}; invoke(t135763, NM(246), SITE(92433), t135764, uint32_t(3)); }); });
(void)({ const Value t135765 = P14_62152; ({ const Value t135766[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t135765, NM(246), SITE(92434), t135766, uint32_t(3)); }); });
(void)({ const Value t135767 = P14_62152; ({ const Value t135768[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t135767, NM(82), SITE(92435), t135768, uint32_t(5)); }); });
(void)({ const Value t135769 = P14_62152; ({ const Value t135770[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t135769, NM(82), SITE(92436), t135770, uint32_t(5)); }); });
{ double e_62154 = 0.0;
for (; (e_62154 <= 12.0); (e_62154 = (e_62154 + 1.0))) {
(void)({ const Value t135772 = P14_62152; ({ const Value t135773[] = {Value((1.8 + (e_62154 * 1.2))), Value(2.45), Value(2.0), ({ Value t135774 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t135774, Jmod(e_62154, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t135772, NM(257), SITE(92437), t135773, uint32_t(6)); }); });
} }
(void)({ const Value t135775 = P14_62152; ({ const Value t135776[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_394, Value(0.42), Value(0.3)}; invoke(t135775, NM(259), SITE(92438), t135776, uint32_t(6)); }); });
(void)({ const Value t135777 = P14_62152; ({ const Value t135778[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_394, Value(0.3), Value(0.3)}; invoke(t135777, NM(259), SITE(92439), t135778, uint32_t(6)); }); });
if ((less(get(get(K_62149, NM(120), SITE(92440)), NM(103), SITE(92441)), Value(0.5), 0) && less(get(K_62149, NM(102), SITE(92442)), Value(9.5), 1))) {
{
double busy3_62155 = (truthy(({ const Value t135779[] = {K_62149}; call(G.snowy_1788, undefined, t135779, uint32_t(1)); })) ? ((less(get(K_62149, NM(102), SITE(92443)), Value(14.5), 1) && less(get(K_62149, NM(102), SITE(92444)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_62156 = 0.0;
for (; (e_62156 < busy3_62155); (e_62156 = (e_62156 + 1.0))) {
(void)({ const Value t135781 = K_62149; ({ const Value t135782[] = {Value(({ double t135785 = ({ double t135783 = (num(get(i_62150, NM(77), SITE(92445))) - 2.0); (t135783 + (e_62156 * 1.45)); }); (t135785 + (0.5 * num(({ const Value t135784[] = {sd_62153, Value(e_62156)}; call(G.hash_226, undefined, t135784, uint32_t(2)); })))); })), Value(({ double t135786 = (num(get(i_62150, NM(108), SITE(92446))) - 1.4); (t135786 - (Jmod(e_62156, 3.0) * 0.7)); })), ({ Obj* t135787 = object(7); copyInto(t135787, ({ const Value t135788 = K_62149; ({ const Value t135789[] = {Value(double(i32(num(add(sd_62153, Value((e_62156 * 5.0))))) & i32(4095.0)))}; invoke(t135788, NM(353), SITE(92447), t135789, uint32_t(1)); }); })); t135787->put(NM(114), Value((truthy(double(i32(e_62156) & i32(1.0))) ? 1.0 : (-1.0)))); t135787->put(NM(113), (truthy(({ const Value t135792 = ({ const Value t135790[] = {K_62149}; call(G.snowy_1788, undefined, t135790, uint32_t(1)); }); !truthy(t135792) ? t135792 : Value((std::sin(({ double t135791 = (num(get(K_62149, NM(123), SITE(92448))) * 3.4); (t135791 + (e_62156 * 1.7)); })) > 0.55)); })) ? TX(959) : ((Jmod(e_62156, 4.0) == 2.0) ? TX(866) : TX(61)))); t135787->put(NM(538), TX(1044)); t135787->put(NM(57), (truthy(double(i32(e_62156) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))); t135787->put(NM(143), Value((truthy(({ const Value t135793[] = {K_62149}; call(G.snowy_1788, undefined, t135793, uint32_t(1)); })) ? 3.0 : 0.0))); t135787->put(NM(144), ({ Value t135794 = G.CAPS_1784; element(t135794, Jmod(e_62156, 6.0)); })); Value{t135787}; })}; invoke(t135781, NM(125), SITE(92449), t135782, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t135795[] = {K_62149}; call(G.snowy_1788, undefined, t135795, uint32_t(1)); }))) {
(void)({ const Value t135796 = P14_62152; ({ const Value t135797[] = {({ const Value t135798 = global(NM(154), SITE(92450)); ({ const Value t135799[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w9917, "", 2, {}, 2))}; invoke(t135798, NM(100), SITE(92451), t135799, uint32_t(2)); }); }), ({ Value t135800 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t135800, double(i32(num(sd_62153)) & i32(1.0))); }), Value(1.1)}; invoke(t135796, NM(246), SITE(92452), t135797, uint32_t(3)); }); });
}
return undefined;
}
// washing 61247
Value w10019(const Call& c) { Globals& G = *now_; (void)c;     Value K_62548 = c[0]; Value q2_62549 = c[1]; Value T4_62550 = c[2]; 
Value P14_62551 = f126(K_62548, T4_62550, undefined); Value w_62552 = ({ const Value t136438[] = {Value((num(({ const Value t136439 = get(get(K_62548, NM(120), SITE(92874)), NM(319), SITE(92875)); truthy(t136439) ? t136439 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t136438, uint32_t(3)); });
(void)({ const Value t136440 = P14_62551; ({ const Value t136441[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t136440, NM(246), SITE(92876), t136441, uint32_t(3)); }); });
(void)({ const Value t136442 = P14_62551; ({ const Value t136443[] = {listed({({ const Value t136444 = global(NM(154), SITE(92877)); ({ const Value t136445[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10020, "", 2, {}, 2))}; invoke(t136444, NM(100), SITE(92878), t136445, uint32_t(2)); }); })}), get(P14_62551, NM(239), SITE(92879)), Value(0.8)}; invoke(t136442, NM(246), SITE(92880), t136443, uint32_t(3)); }); });
if (truthy(({ const bool t136447 = (less(get(get(K_62548, NM(120), SITE(92881)), NM(103), SITE(92882)), Value(0.1), 1) || less(get(get(K_62548, NM(171), SITE(92883)), NM(352), SITE(92884)), Value(0.0), 0)); t136447 ? Value(t136447) : ({ const Value t136446[] = {K_62548}; call(G.snowy3_1858, undefined, t136446, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_62555 = 0.0;
for (; (e_62555 < 7.0); (e_62555 = (e_62555 + 1.0))) {
{
double a2_62556 = ((-3.5) + (e_62555 * 1.02)); double b_62557 = (2.06 - (0.3 * std::sin((((e_62555 + 0.6) / 8.0) * M_PI)))); double s2_62558 = ({ double t136450 = ((0.12 * std::sin(({ double t136449 = (num(get(K_62548, NM(123), SITE(92885))) * 2.0); (t136449 + e_62555); }))) * num(w_62552)); (t136450 + (0.3 * num(w_62552))); });
(void)({ const Value t136451 = P14_62551; ({ const Value t136452[] = {listed({listed({Value(a2_62556), Value(b_62557)}), listed({Value((a2_62556 + 0.75)), Value(b_62557)}), listed({Value(((a2_62556 + 0.75) + s2_62558)), Value((b_62557 - 0.85))}), listed({Value((a2_62556 + s2_62558)), Value((b_62557 - 0.85))})}), ({ Value t136453 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t136453, double(i32((e_62555 * 3.0)) & i32(3.0))); })}; invoke(t136451, NM(245), SITE(92886), t136452, uint32_t(2)); }); });
}
} }
return undefined;
}
// lungolago 61270
Value w10022(const Call& c) { Globals& G = *now_; (void)c;     Value K_62565 = c[0]; Value q2_62566 = c[1]; Value T4_62567 = c[2]; 
Value P14_62568 = ({ const Value t136468[] = {K_62565, T4_62567}; call(G.Pk_1864, undefined, t136468, uint32_t(2)); });
(void)({ const Value t136469 = P14_62568; ({ const Value t136470[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t136469, NM(82), SITE(92896), t136470, uint32_t(5)); }); });
for (Walk t136471(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t136471.next();) { const Value t136472 = listOf(t136471.now()); Value a2_62569 = element(t136472, 0.0); Value h4_62570 = element(t136472, 1.0);
(void)({ const Value t136473[] = {P14_62568, a2_62569, Value(0.4), h4_62570, Value(double(i32(num(add(get(q2_62566, NM(110), SITE(92897)), a2_62569))) & i32(15.0)))}; call(G.palm_1773, undefined, t136473, uint32_t(5)); });
}
for (Walk t136474(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t136474.next();) { Value a2_62571 = t136474.now();
{
(void)({ const Value t136475 = P14_62568; ({ const Value t136476[] = {Value((num(a2_62571) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t136475, NM(82), SITE(92898), t136476, uint32_t(5)); }); });
(void)({ const Value t136477 = P14_62568; ({ const Value t136478[] = {a2_62571, Value(0.95), Value(1.35), TX(88), Value(double(i32(num(add(a2_62571, Value(9.0)))) | i32(0.0)))}; invoke(t136477, NM(261), SITE(92899), t136478, uint32_t(5)); }); });
if (less(get(K_62565, NM(276), SITE(92900)), Value(0.5), 0)) {
{ double e_62572 = 0.0;
for (; (e_62572 < 7.0); (e_62572 = (e_62572 + 1.0))) {
{
Value v_62573 = ({ const Value t136480[] = {Value(e_62572), add(a2_62571, Value(9.0)), Value(1.0)}; call(G.hash_226, undefined, t136480, uint32_t(3)); });
(void)({ const Value t136481 = P14_62568; ({ const Value t136482[] = {Value(({ double t136485 = (num(a2_62571) - (0.5 * (1.1 - num(v_62573)))); (t136485 + ({ Value t136484 = ({ const Value t136483[] = {Value(e_62572), add(a2_62571, Value(9.0))}; call(G.hash_226, undefined, t136483, uint32_t(2)); }); (num(t136484) * (1.1 - num(v_62573))); })); })), Value((1.25 + (0.8 * num(v_62573)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t136481, NM(231), SITE(92901), t136482, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t136486[] = {K_62565}; call(G.out4_1856, undefined, t136486, uint32_t(1)); }))) {
{
(void)({ const Value t136487[] = {K_62565, q2_62566, Value((-8.4)), made(SHAPE(1600), {TX(866), Value(1.0), TX(623)})}; call(G.one3_1859, undefined, t136487, uint32_t(4)); });
(void)({ const Value t136488[] = {K_62565, q2_62566, Value((-7.7)), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one3_1859, undefined, t136488, uint32_t(5)); });
(void)({ const Value t136489 = K_62565; ({ const Value t136490[] = {({ Obj* t136491 = object(2); copyInto(t136491, q2_62566); t136491->put(NM(77), add(get(q2_62566, NM(77), SITE(92902)), Value(3.0))); Value{t136491}; }), Value(10.0), Value(0.9), ({ const Value t136492 = K_62565; ({ const Value t136493[] = {add(get(q2_62566, NM(110), SITE(92903)), Value(5.0))}; invoke(t136492, NM(353), SITE(92904), t136493, uint32_t(1)); }); }), (less(({ const Value t136494 = T4_62567; ({ const Value t136495[] = {Value(3.0)}; invoke(t136494, NM(126), SITE(92905), t136495, uint32_t(1)); }); }), Value(0.4), 0) ? TX(513) : Value(0.0)), (less(({ const Value t136498 = T4_62567; ({ const Value t136499[] = {Value(4.0)}; invoke(t136498, NM(126), SITE(92908), t136499, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t136496 = K_62565; ({ const Value t136497[] = {add(get(q2_62566, NM(110), SITE(92906)), Value(6.0))}; invoke(t136496, NM(353), SITE(92907), t136497, uint32_t(1)); }); }) : Value(0.0))}; invoke(t136489, NM(1478), SITE(92909), t136490, uint32_t(6)); }); });
}
}
return undefined;
}
// paloverde 62263
Value w10128(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137468[] = {Value(5.0), G.paloverde_1904}; call(G.set3_1897, undefined, t137468, uint32_t(2)); });
}
// cowboy 63259
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value K_63424 = c[0]; Value s2_63425 = c[1]; 
return ({ Obj* t138866 = object(3); copyInto(t138866, ({ const Value t138867 = K_63424; ({ const Value t138868[] = {s2_63425}; invoke(t138867, NM(353), SITE(94330), t138868, uint32_t(1)); }); })); t138866->put(NM(143), Value(2.0)); t138866->put(NM(144), ({ Value t138869 = G.HATS2_1930; element(t138869, Jmod(num(s2_63425), 4.0)); })); Value{t138866}; });
}
// roadrunner 63351
Value w10206(const Call& c) { Globals& G = *now_; (void)c;     Value K_63513 = c[0]; Value q2_63514 = c[1]; Value T4_63515 = c[2]; 
double span7_63516 = 60.0; double u_63517 = Jmod(num(({ double t139082 = (num(get(K_63513, NM(123), SITE(94487))) * 0.08); add(Value(t139082), ({ const Value t139080 = T4_63515; ({ const Value t139081[] = {Value(1.0)}; invoke(t139080, NM(126), SITE(94488), t139081, uint32_t(1)); }); })); })), 2.0); double a2_63518 = ((u_63517 < 1.0) ? u_63517 : (2.0 - u_63517)); double s2_63519 = ({ double t139085 = (num(({ const Value t139083[] = {Value(a2_63518), Value(0.1), Value(0.38)}; call(G.ease_225, undefined, t139083, uint32_t(3)); })) * 0.5); (t139085 + (num(({ const Value t139084[] = {Value(a2_63518), Value(0.6), Value(0.9)}; call(G.ease_225, undefined, t139084, uint32_t(3)); })) * 0.5)); }); bool run9_63520 = (((a2_63518 > 0.1) && (a2_63518 < 0.38)) || ((a2_63518 > 0.6) && (a2_63518 < 0.9))); double dir_63521 = ((u_63517 < 1.0) ? 1.0 : (-1.0)); Value X_63522 = add(get(q2_63514, NM(77), SITE(94489)), Value(((s2_63519 - 0.5) * span7_63516)));
(void)({ const Value t139086 = K_63513; ({ const Value t139087[] = {TX(777), X_63522, get(q2_63514, NM(108), SITE(94490)), made(SHAPE(399), {Value(dir_63521), (run9_63520 ? Value((((s2_63519 * span7_63516) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(7478), Value(0.0)})}; invoke(t139086, NM(946), SITE(94491), t139087, uint32_t(4)); }); });
if ((run9_63520 && less(get(get(K_63513, NM(120), SITE(94492)), NM(488), SITE(94493)), Value(0.2), 0))) {
(void)({ const Value t139088 = K_63513; ({ const Value t139089[] = {Value((num(X_63522) - (dir_63521 * 0.4))), get(get(K_63513, NM(119), SITE(94494)), NM(40), SITE(94495)), get(q2_63514, NM(108), SITE(94496)), Value(dir_63521), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t139088, NM(665), SITE(94497), t139089, uint32_t(9)); }); });
}
return undefined;
}
// Y 63803
Value w10248(const Call& c) { (void)c;   const Value P14_63740 = c.fn->held_()[0];  Value b_63750 = c[0]; 
return ({ const Value t139753 = P14_63740; ({ const Value t139754[] = {add(b_63750, Value(0.2))}; invoke(t139753, NM(241), SITE(94954), t139754, uint32_t(1)); }); });
}
// function 64215
Value w10290(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_63928 = c.fn->held_()[0]; const Value water5_63929 = c.fn->held_()[1];  Value K_63930 = c[0]; Value n3_63931 = c[1]; Value z_63932 = c[2]; Value i0_63933 = c[3]; Value N8_63934 = c[4]; Value x02_63935 = c[5]; Value dx_63936 = c[6]; Value SP_63937 = c[7]; Value Y_63938 = c[8]; 
(void)({ const Value t139986[] = {K_63930, n3_63931, z_63932, i0_63933, N8_63934, x02_63935, dx_63936, SP_63937, Y_63938}; call(first3_63928, undefined, t139986, uint32_t(9)); });
if (truthy(({ const bool t139988 = equal(z_63932, Value(260.0)); !t139988 ? Value(t139988) : ({ const Value t139987[] = {K_63930, TX(6394)}; call(G.has4_1955, undefined, t139987, uint32_t(2)); }); }))) {
(void)f2460(K_63930);
}
(void)({ const Value t139989[] = {K_63930, n3_63931, z_63932, i0_63933, N8_63934, x02_63935, dx_63936, SP_63937, Y_63938}; call(water5_63929, undefined, t139989, uint32_t(9)); });
Value sd_63939 = get(get(K_63930, NM(119), SITE(95027)), NM(106), SITE(95028));
if (truthy(({ const Value t139990[] = {K_63930, TX(1900)}; call(G.has4_1955, undefined, t139990, uint32_t(2)); }))) {
{
if ((less(z_63932, Value(1800.0), 2) && less(z_63932, Value(68.0), 3))) {
(void)f2469(K_63930, i0_63933, N8_63934, x02_63935, dx_63936, SP_63937, Y_63938, z_63932);
}
if (equal(z_63932, Value(53.0))) {
(void)f2466(K_63930);
}
}
}
if (truthy(({ const Value t139993 = ({ const Value t139992 = ({ const Value t139991[] = {K_63930, TX(7256)}; call(G.has4_1955, undefined, t139991, uint32_t(2)); }); !truthy(t139992) ? t139992 : Value(less(z_63932, Value(480.0), 3)); }); !truthy(t139993) ? t139993 : Value(less(z_63932, Value(3600.0), 2)); }))) {
(void)f157(K_63930, n3_63931, z_63932, i0_63933, N8_63934, x02_63935, dx_63936, SP_63937, Y_63938, made(SHAPE(1630), {Value(function(w10291, "share", 2, {sd_63939, K_63930}, 2)), element(made(SHAPE(1631), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_63932), ({ Value t139994 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t139994, Jmod(num(n3_63931), 4.0)); }), Value((less(z_63932, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1631), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_63932), Value(30.0)}));
}
if (truthy(({ const Value t139997 = ({ const Value t139996 = ({ const Value t139995[] = {K_63930, TX(7515)}; call(G.has4_1955, undefined, t139995, uint32_t(2)); }); !truthy(t139996) ? t139996 : Value(less(z_63932, Value(1800.0), 2)); }); !truthy(t139997) ? t139997 : Value(less(z_63932, Value(95.0), 3)); }))) {
{
Value th2_63942 = element(made(SHAPE(522), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_63932); Value top2_63943 = element(made(SHAPE(522), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_63932); double e0_63944 = std::floor((((num(get(K_63930, NM(613), SITE(95029))) - 8.0) / num(th2_63942)) / 2.0)); Value l_63945 = Value(array());
{ double e_63946 = e0_63944;
for (; ({ double t139999 = ((e_63946 * num(th2_63942)) * 2.0); less(Value(t139999), add(get(K_63930, NM(613), SITE(95030)), top2_63943), 0); }); (e_63946 = (e_63946 + 1.0))) {
(void)({ const Value t140000 = l_63945; ({ const Value t140001[] = {listed({Value(({ double t140003 = ((e_63946 * num(th2_63942)) * 2.0); (t140003 + (num(({ const Value t140002[] = {sd_63939, Value(e_63946), n3_63931}; call(G.hash_226, undefined, t140002, uint32_t(3)); })) * num(th2_63942))); })), Value(({ double t140005 = ((e_63946 * num(th2_63942)) * 2.0); (t140005 + (num(th2_63942) * (1.0 + (0.9 * num(({ const Value t140004[] = {sd_63939, Value(e_63946), add(n3_63931, Value(9.0))}; call(G.hash_226, undefined, t140004, uint32_t(3)); })))))); })), ({ Value t140006 = G.CLAY_1973; element(t140006, Jmod((Jmod(num(add(Value((e_63946 * 3.0)), n3_63931)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_63946) & i32(63.0)) + 5.0))})}; invoke(t140000, NM(2), SITE(95031), t140001, uint32_t(1)); }); });
} }
(void)f2457(K_63930, z_63932, i0_63933, N8_63934, x02_63935, dx_63936, SP_63937, Y_63938, Value(function(w10292, "", 1, {}, 2)), l_63945, 0.8, MISSING);
}
}
if (truthy(({ const Value t140009 = ({ const Value t140008 = ({ const Value t140007[] = {K_63930, TX(6394)}; call(G.has4_1955, undefined, t140007, uint32_t(2)); }); !truthy(t140008) ? t140008 : Value(less(z_63932, Value(900.0), 3)); }); !truthy(t140009) ? t140009 : Value(less(z_63932, Value(3600.0), 2)); }))) {
(void)f157(K_63930, n3_63931, z_63932, i0_63933, N8_63934, x02_63935, dx_63936, SP_63937, Y_63938, made(SHAPE(1630), {Value(function(w10293, "share", 1, {K_63930, sd_63939, n3_63931, z_63932}, 2)), element(made(SHAPE(1632), {Value(16.0), Value(40.0), Value(80.0)}), z_63932), ({ Value t140010 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t140010, Jmod(num(n3_63931), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1632), {Value(10.0), Value(24.0), Value(48.0)}), z_63932), Value(34.0)}));
}
if (truthy(({ const Value t140012 = ({ const Value t140011[] = {K_63930, TX(1902)}; call(G.has4_1955, undefined, t140011, uint32_t(2)); }); !truthy(t140012) ? t140012 : Value(((equal(z_63932, Value(480.0)) || equal(z_63932, Value(900.0))) || equal(z_63932, Value(1800.0)))); }))) {
(void)f2474(K_63930, n3_63931, z_63932, i0_63933, N8_63934, x02_63935, dx_63936);
}
if (truthy(({ const Value t140013[] = {K_63930, TX(1901)}; call(G.has4_1955, undefined, t140013, uint32_t(2)); }))) {
(void)f2472(K_63930, n3_63931, z_63932, i0_63933, N8_63934, x02_63935, dx_63936, SP_63937, Y_63938);
}
if (((equal(get(({ Value t140014 = get(K_63930, NM(372), SITE(95032)); element(t140014, get(K_63930, NM(373), SITE(95033))); }), NM(588), SITE(95034)), TX(7516)) && !truthy(({ const Value t140015[] = {K_63930, TX(1903)}; call(G.has4_1955, undefined, t140015, uint32_t(2)); }))) && (((equal(z_63932, Value(480.0)) || equal(z_63932, Value(900.0))) || equal(z_63932, Value(1800.0))) || equal(z_63932, Value(3600.0))))) {
(void)f2477(K_63930, n3_63931, z_63932, i0_63933, N8_63934, x02_63935, dx_63936, SP_63937, Y_63938);
}
if (truthy(({ const Value t140017 = ({ const Value t140016[] = {K_63930, TX(1904)}; call(G.has4_1955, undefined, t140016, uint32_t(2)); }); !truthy(t140017) ? t140017 : Value(((equal(z_63932, Value(900.0)) || equal(z_63932, Value(1800.0))) || equal(z_63932, Value(3600.0)))); }))) {
(void)f2480(K_63930, n3_63931, z_63932, i0_63933, N8_63934, x02_63935, dx_63936, SP_63937, Y_63938);
}
if (truthy(({ const Value t140019 = ({ const Value t140018[] = {K_63930, TX(1905)}; call(G.has4_1955, undefined, t140018, uint32_t(2)); }); !truthy(t140019) ? t140019 : Value((equal(z_63932, Value(1800.0)) || equal(z_63932, Value(900.0)))); }))) {
(void)f2483(K_63930, n3_63931, z_63932, i0_63933, N8_63934, x02_63935, dx_63936);
}
if (truthy(({ const Value t140021 = ({ const Value t140020[] = {K_63930, TX(1911)}; call(G.has4_1955, undefined, t140020, uint32_t(2)); }); !truthy(t140021) ? t140021 : Value(((equal(z_63932, Value(480.0)) || equal(z_63932, Value(260.0))) || equal(z_63932, Value(150.0)))); }))) {
{
(void)f2502(K_63930, z_63932);
if (!equal(z_63932, Value(150.0))) {
(void)f2500(K_63930, z_63932);
}
}
}
if (truthy(({ const Value t140023 = ({ const Value t140022[] = {K_63930, TX(1939)}; call(G.has4_1955, undefined, t140022, uint32_t(2)); }); !truthy(t140023) ? t140023 : Value(equal(z_63932, Value(95.0))); }))) {
(void)f2537(K_63930);
}
return undefined;
}
// function 64777
Value w10336(const Call& c) { Globals& G = *now_; (void)c;     Value e_64090 = c[0]; 
return ({ const Value t140274 = ({ const Value t140273[] = {e_64090}; call(G.dry_2003, undefined, t140273, uint32_t(1)); }); !truthy(t140274) ? t140274 : Value(less(get(get(e_64090, NM(120), SITE(95239)), NM(104), SITE(95240)), Value(17.0), 1)); });
}
// silvercamp 65964
Value w10415(const Call& c) { Globals& G = *now_; (void)c;     Value K_64426 = c[0]; Value i_64427 = c[1]; Value T4_64428 = c[2]; 
Value P14_64429 = ({ const Value t140901[] = {K_64426, T4_64428}; call(G.kit3_2042, undefined, t140901, uint32_t(2)); });
(void)({ const Value t140902 = P14_64429; ({ const Value t140903[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P14_64429, NM(239), SITE(95555)), Value(1.2)}; invoke(t140902, NM(246), SITE(95556), t140903, uint32_t(3)); }); });
{ double j_64431 = 0.0;
for (; (j_64431 < 2.0); (j_64431 = (j_64431 + 1.0))) {
{ double e_64432 = 0.0;
for (; (e_64432 <= 10.0); (e_64432 = (e_64432 + 1.0))) {
{
double u_64433 = (e_64432 / 10.0); double a2_64434 = (((-20.0) + (j_64431 * 16.0)) + (16.0 * u_64433)); double b_64435 = (4.3 - (1.1 * std::sin((M_PI * u_64433))));
(void)({ const Value t140906 = P14_64429; ({ const Value t140907[] = {Value(a2_64434), Value(b_64435), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t140906, NM(257), SITE(95557), t140907, uint32_t(6)); }); });
}
} }
} }
{ double e_64436 = 0.0;
for (; (e_64436 < 3.0); (e_64436 = (e_64436 + 1.0))) {
{
Value a2_64437 = ({ Value t140909 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t140909, e_64436); }); Value w_64438 = ({ Value t140910 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t140910, e_64436); }); Value q2_64439 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t140911 = P14_64429; ({ const Value t140912[] = {listed({listed({a2_64437, Value(0.6)}), listed({Value((num(a2_64437) - 0.1)), Value(1.8)}), listed({add(a2_64437, Value(0.7)), Value(2.7)}), listed({add(a2_64437, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_64437, w_64438)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_64437, w_64438)) - 0.5)), Value(2.6)}), listed({add(a2_64437, w_64438), Value(1.6)}), listed({Value((num(add(a2_64437, w_64438)) - 0.2)), Value(0.6)})}), q2_64439}; invoke(t140911, NM(245), SITE(95558), t140912, uint32_t(2)); }); });
(void)({ const Value t140913 = P14_64429; ({ const Value t140914[] = {listed({listed({add(a2_64437, Value(0.5)), Value(2.4)}), listed({add(a2_64437, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_64437, w_64438)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_64437, w_64438)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t140913, NM(245), SITE(95559), t140914, uint32_t(3)); }); });
(void)({ const Value t140915 = P14_64429; ({ const Value t140916[] = {listed({listed({listed({a2_64437, Value(1.1)}), listed({add(a2_64437, w_64438), Value(1.1)})}), listed({listed({add(a2_64437, Value(2.4)), Value(0.6)}), listed({add(a2_64437, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_64437, Value(3.4)), Value(0.6)}), listed({add(a2_64437, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_64437, Value(2.4)), Value(2.4)}), listed({add(a2_64437, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t140915, NM(246), SITE(95560), t140916, uint32_t(3)); }); });
(void)({ const Value t140917 = P14_64429; ({ const Value t140918[] = {add(a2_64437, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t140919 = get(i_64427, NM(106), SITE(95561)); add(t140919, Value(e_64436)); })}; invoke(t140917, NM(254), SITE(95562), t140918, uint32_t(9)); }); });
(void)({ const Value t140920 = P14_64429; ({ const Value t140921[] = {add(a2_64437, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t140922 = get(i_64427, NM(106), SITE(95563)); add(t140922, Value(e_64436)); }), Value(5.0))}; invoke(t140920, NM(254), SITE(95564), t140921, uint32_t(9)); }); });
(void)({ const Value t140923 = P14_64429; ({ const Value t140924[] = {add(a2_64437, Value((num(w_64438) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t140923, NM(231), SITE(95565), t140924, uint32_t(4)); }); });
(void)({ const Value t140925 = P14_64429; ({ const Value t140926[] = {listed({listed({listed({add(a2_64437, w_64438), Value(0.7)}), listed({add(add(a2_64437, w_64438), Value(1.3)), Value(0.6)})})}), get(P14_64429, NM(239), SITE(95566)), Value(1.0)}; invoke(t140925, NM(246), SITE(95567), t140926, uint32_t(3)); }); });
}
} }
(void)({ const Value t140927 = P14_64429; ({ const Value t140928[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t140927, NM(231), SITE(95568), t140928, uint32_t(4)); }); });
Value fire4_64430 = ({ const Value t140929 = get(K_64426, NM(171), SITE(95569)); ({ const Value t140930[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t140929, NM(101), SITE(95570), t140930, uint32_t(4)); }); });
if (less(fire4_64430, Value(0.02), 1)) {
{
(void)({ const Value t140931 = P14_64429; ({ const Value t140932[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t140931, NM(259), SITE(95571), t140932, uint32_t(5)); }); });
(void)({ const Value t140933 = P14_64429; ({ const Value t140934[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_64426, NM(123), SITE(95572))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_64426, NM(123), SITE(95573))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t140935 = K_64426; ({ const Value t140936[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_64430)))}; invoke(t140935, NM(233), SITE(95574), t140936, uint32_t(2)); }); }), Value(false)}; invoke(t140933, NM(245), SITE(95575), t140934, uint32_t(3)); }); });
}
}
for (Walk t140937(listed({listed({Value(2.2), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(5.6), made(SHAPE(4), {TX(866), Value((-1.0))})})})); t140937.next();) { const Value t140938 = listOf(t140937.now()); Value d_64440 = element(t140938, 0.0); Value o_64441 = element(t140938, 1.0);
if (less(get(get(K_64426, NM(120), SITE(95576)), NM(103), SITE(95577)), Value(0.2), 0)) {
{
(void)({ const Value t140939[] = {K_64426, add(get(i_64427, NM(77), SITE(95578)), d_64440), Value((num(get(i_64427, NM(108), SITE(95579))) - 1.0)), get(o_64441, NM(114), SITE(95580)), get(i_64427, NM(106), SITE(95581))}; call(G.chair_2062, undefined, t140939, uint32_t(5)); });
(void)({ const Value t140940 = K_64426; ({ const Value t140941[] = {add(get(i_64427, NM(77), SITE(95582)), d_64440), Value((num(get(i_64427, NM(108), SITE(95583))) - 1.0)), ({ Obj* t140942 = object(2); copyInto(t140942, ({ const Value t140943 = K_64426; ({ const Value t140944[] = {Value(double(i32(num(({ Value t140945 = get(i_64427, NM(106), SITE(95584)); add(t140945, Value((num(d_64440) * 3.0))); }))) | i32(0.0)))}; invoke(t140943, NM(353), SITE(95585), t140944, uint32_t(1)); }); })); copyInto(t140942, o_64441); Value{t140942}; })}; invoke(t140940, NM(125), SITE(95586), t140941, uint32_t(3)); }); });
}
}
}
(void)({ const Value t140946[] = {K_64426, i_64427, Value((num(get(i_64427, NM(108), SITE(95587))) - 1.0)), listed({listed({Value((-12.0)), TX(1959), element(G.PAINT_2052, 1.0)}), listed({Value(20.0), TX(2056), element(G.PAINT_2052, 5.0), Value((-1.0))})})}; call(G.cars2_2049, undefined, t140946, uint32_t(4)); });
return undefined;
}
// function 65998
Value w10417(const Call& c) { (void)c;   const Value c2_64447 = c.fn->held_()[0]; const Value P14_64446 = c.fn->held_()[1];  Value p_64451 = c[0]; Value e_64452 = c[1]; 
return ({ const Value t140993 = c2_64447; const Value t140994 = element(t140993, (truthy(e_64452) ? TX(102) : TX(103))); ({ const Value t140995[] = {({ const Value t140996 = P14_64446; ({ const Value t140997[] = {element(p_64451, 0.0)}; invoke(t140996, NM(83), SITE(95619), t140997, uint32_t(1)); }); }), ({ const Value t140998 = P14_64446; ({ const Value t140999[] = {element(p_64451, 1.0)}; invoke(t140998, NM(241), SITE(95620), t140999, uint32_t(1)); }); })}; call(t140994, t140993, t140995, uint32_t(2)); }); });
}
// manAt 67207
Value w10532(const Call& c) { (void)c;     Value K_65165 = c[0]; Value z_65166 = c[1]; Value x_65167 = c[2]; Value y_65168 = c[3]; Value seed2_65169 = c[4]; Value o_65170 = c[5]; 
Value l_65171 = ({ Obj* t143091 = object(2); copyInto(t143091, ({ const Value t143092 = K_65165; ({ const Value t143093[] = {seed2_65169}; invoke(t143092, NM(353), SITE(96905), t143093, uint32_t(1)); }); })); copyInto(t143091, o_65170); Value{t143091}; });
(void)({ Value t143101 = get(K_65165, NM(128), SITE(96906)); double t143102 = ({ Value t143094 = get(K_65165, NM(181), SITE(96907)); (num(t143094) / num(add(z_65166, get(K_65165, NM(285), SITE(96908))))); }); f523(t143101, x_65167, y_65168, Value(t143102), ({ Obj* t143095 = object(6); copyInto(t143095, l_65171); t143095->put(NM(123), get(K_65165, NM(123), SITE(96909))); t143095->put(NM(133), ({ const Value t143096 = get(l_65171, NM(133), SITE(96910)); truthy(t143096) ? t143096 : TX(303); })); t143095->put(NM(147), get(o_65170, NM(147), SITE(96911))); t143095->put(NM(291), Value(function(w10533, "tint", 1, {K_65165, z_65166}, 2))); t143095->put(NM(48), ({ const Value t143097 = K_65165; ({ const Value t143098[] = {get(K_65165, NM(48), SITE(96912)), Value((0.7 * (1.0 - num(({ const Value t143099 = K_65165; ({ const Value t143100[] = {z_65166}; invoke(t143099, NM(292), SITE(96913), t143100, uint32_t(1)); }); })))))}; invoke(t143097, NM(233), SITE(96914), t143098, uint32_t(2)); }); })); Value{t143095}; })); });
return undefined;
}
// milepin 67334
Value w10554(const Call& c) { (void)c;     Value K_65292 = c[0]; Value q2_65293 = c[1]; Value T4_65294 = c[2]; 
Value P14_65295 = f126(K_65292, T4_65294, undefined);
(void)({ const Value t143329 = P14_65295; ({ const Value t143330[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P14_65295, NM(239), SITE(97072)), Value(1.2)}; invoke(t143329, NM(246), SITE(97073), t143330, uint32_t(3)); }); });
(void)({ const Value t143331 = P14_65295; ({ const Value t143332[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t143331, NM(82), SITE(97074), t143332, uint32_t(5)); }); });
(void)({ const Value t143333 = P14_65295; ({ const Value t143334[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_65293, NM(110), SITE(97075)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t143333, NM(37), SITE(97076), t143334, uint32_t(5)); }); });
for (Walk t143335(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t143335.next();) { Value a2_65296 = t143335.now();
(void)({ const Value t143336 = P14_65295; ({ const Value t143337[] = {listed({listed({Value((num(a2_65296) - 0.25)), Value(0.0)}), listed({a2_65296, Value(0.8)}), listed({add(a2_65296, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t143336, NM(245), SITE(97077), t143337, uint32_t(2)); }); });
}
return undefined;
}
// h4 69009
Value f10729(double q2_66356, Value i_66332, Box* e_66352, Value z_66338) { Globals& G = *now_; 
return ({ const Value t146115[] = {get(i_66332, NM(106), SITE(98782)), e_66352->v, add(add(Value(q2_66356), z_66338), Value(40.0))}; call(G.hash_226, undefined, t146115, uint32_t(3)); });
}
// lala 69946
Value w10810(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146550[] = {Value(6.0), G.palm2_2131}; call(G.set5_2117, undefined, t146550, uint32_t(2)); });
}
// function 70789
Value w10937(const Call& c) { (void)c;   const Value T4_67258 = c.fn->held_()[0];  Value o_67261 = c[0]; 
return ({ const Value t147923 = T4_67258; ({ const Value t147924[] = {o_67261}; invoke(t147923, NM(161), SITE(99778), t147924, uint32_t(1)); }); });
}
// airstrip 71549
Value w11018(const Call& c) { Globals& G = *now_; (void)c;     Value K_67730 = c[0]; Value i_67731 = c[1]; Value T4_67732 = c[2]; 
if (!truthy(({ const Value t149429[] = {K_67730, i_67731, Value((-30.0)), Value(30.0)}; call(G.wide2_2182, undefined, t149429, uint32_t(4)); }))) {
return undefined;
}
Value P14_67733 = ({ const Value t149430[] = {K_67730, i_67731, T4_67732, Value((-4.0))}; call(G.at5_2181, undefined, t149430, uint32_t(4)); }); Value w_67734 = ({ const Value t149431 = T4_67732; ({ const Value t149432[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t149431, NM(240), SITE(100832), t149432, uint32_t(1)); }); }); Value r_67735 = ({ const Value t149433 = T4_67732; ({ const Value t149434[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t149433, NM(240), SITE(100833), t149434, uint32_t(1)); }); });
(void)({ const Value t149435 = P14_67733; ({ const Value t149436[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T4_67732, NM(48), SITE(100834)), Value(1.4)}; invoke(t149435, NM(246), SITE(100835), t149436, uint32_t(3)); }); });
for (Walk t149437(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t149437.next();) { const Value t149438 = listOf(t149437.now()); Value a2_67737 = element(t149438, 0.0); Value b_67738 = element(t149438, 1.0);
(void)({ const Value t149439 = P14_67733; ({ const Value t149440[] = {a2_67737, b_67738, Value(0.3), ({ const Value t149441 = T4_67732; ({ const Value t149442[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t149441, NM(240), SITE(100836), t149442, uint32_t(1)); }); }), Value(true)}; invoke(t149439, NM(231), SITE(100837), t149440, uint32_t(5)); }); });
}
(void)({ const Value t149443 = P14_67733; ({ const Value t149444[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_67734}; invoke(t149443, NM(245), SITE(100838), t149444, uint32_t(2)); }); });
(void)({ const Value t149445 = P14_67733; ({ const Value t149446[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t149447 = T4_67732; ({ const Value t149448[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t149447, NM(240), SITE(100839), t149448, uint32_t(1)); }); })}; invoke(t149445, NM(245), SITE(100840), t149446, uint32_t(2)); }); });
(void)({ const Value t149449 = P14_67733; ({ const Value t149450[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_67735}; invoke(t149449, NM(245), SITE(100841), t149450, uint32_t(2)); }); });
(void)({ const Value t149451 = P14_67733; ({ const Value t149452[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T4_67732, NM(48), SITE(100842)), Value(1.4)}; invoke(t149451, NM(246), SITE(100843), t149452, uint32_t(3)); }); });
(void)({ const Value t149453 = P14_67733; ({ const Value t149454[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T4_67732, NM(48), SITE(100844)), Value(1.2)}; invoke(t149453, NM(246), SITE(100845), t149454, uint32_t(3)); }); });
double s2_67736 = ({ double t149456 = Jsign(({ const double t149455 = (-num(get(get(K_67730, NM(120), SITE(100846)), NM(273), SITE(100847)))); truthy(t149455) ? t149455 : 1.0; })); (t149456 * Jmin(1.0, (num(get(get(K_67730, NM(120), SITE(100848)), NM(319), SITE(100849))) / 7.0))); });
(void)({ const Value t149457 = P14_67733; ({ const Value t149458[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_67736))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_67736)))))}), listed({Value((14.0 + (2.8 * s2_67736))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_67736)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t149459 = T4_67732; ({ const Value t149460[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t149459, NM(240), SITE(100850), t149460, uint32_t(1)); }); })}; invoke(t149457, NM(245), SITE(100851), t149458, uint32_t(2)); }); });
(void)({ const Value t149461[] = {K_67730, P14_67733, get(T4_67732, NM(240), SITE(100852)), get(i_67731, NM(106), SITE(100853)), made(SHAPE(1755), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_6242, undefined, t149461, uint32_t(5)); });
return undefined;
}
// tuft2 72292
Value w11073(const Call& c) { (void)c;     Value S37_67951 = c[0]; Value x_67952 = c[1]; Value y_67953 = c[2]; 
return ({ const Value t150012 = get(S37_67951, NM(633), SITE(101207)); ({ const Value t150013[] = {listed({listed({Value((num(x_67952) - 0.16)), y_67953}), listed({Value((num(x_67952) - 0.3)), add(y_67953, Value(0.3))}), listed({Value((num(x_67952) - 0.08)), add(y_67953, Value(0.22))}), listed({x_67952, add(y_67953, Value(0.42))}), listed({add(x_67952, Value(0.1)), add(y_67953, Value(0.22))}), listed({add(x_67952, Value(0.3)), add(y_67953, Value(0.3))}), listed({add(x_67952, Value(0.16)), y_67953})}), ({ const Value t150014 = S37_67951; ({ const Value t150015[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t150014, NM(240), SITE(101208), t150015, uint32_t(1)); }); }), Value(false)}; invoke(t150012, NM(245), SITE(101209), t150013, uint32_t(3)); }); });
}
// function 72533
Value w11111(const Call& c) { (void)c;   const Value P14_68070 = c.fn->held_()[0]; const Value mat5_68071 = c.fn->held_()[1]; const Value S37_68069 = c.fn->held_()[2];   
(void)({ const Value t150410 = P14_68070; ({ const Value t150411[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t150412[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_68071, undefined, t150412, uint32_t(1)); }), Value(false)}; invoke(t150410, NM(82), SITE(101442), t150411, uint32_t(6)); }); });
{ double e_68073 = 0.0;
for (; (e_68073 < 8.0); (e_68073 = (e_68073 + 1.0))) {
{
double x_68074 = ((-1.45) + (e_68073 * 0.41)); Value q2_68075 = ({ Value t150415 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t150415, Jmod(num(({ double t150414 = e_68073; add(Value(t150414), get(S37_68069, NM(110), SITE(101443))); })), 3.0)); });
(void)({ const Value t150416 = P14_68070; ({ const Value t150417[] = {listed({listed({Value((x_68074 - 0.19)), Value(0.82)}), listed({Value((x_68074 - 0.05)), Value(0.92)}), listed({Value((x_68074 + 0.12)), Value(0.84)}), listed({Value((x_68074 + 0.2)), Value(0.92)}), listed({Value((x_68074 + 0.2)), Value(0.76)}), listed({Value((x_68074 + 0.12)), Value(0.8)}), listed({Value((x_68074 - 0.05)), Value(0.75)})}), ({ const Value t150418[] = {q2_68075}; call(mat5_68071, undefined, t150418, uint32_t(1)); })}; invoke(t150416, NM(245), SITE(101444), t150417, uint32_t(2)); }); });
}
} }
(void)f2678(S37_68069, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// longhouses 73952
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value K_68586 = c[0]; Value i_68587 = c[1]; Value T4_68588 = c[2]; 
const Value t151590 = T4_68588; needObject(t151590); Value r_68589 = get(t151590, NM(126), SITE(102131)); Value P14_68590 = ({ const Value t151591[] = {K_68586, get(T4_68588, NM(83), SITE(102132)), add(get(T4_68588, NM(8), SITE(102133)), Value(1.0)), get(T4_68588, NM(235), SITE(102134)), get(T4_68588, NM(48), SITE(102135))}; call(G.pen5_2241, undefined, t151591, uint32_t(5)); }); double n3_68591 = (2.0 + double(i32((num(({ const Value t151592[] = {Value(1.0)}; call(r_68589, undefined, t151592, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t151593 = 0.9; set(get(K_68586, NM(128), SITE(102136)), NM(162), Value(t151593), SITE(102137)); t151593; });
{ double j_68592 = 0.0;
for (; (j_68592 < n3_68591); (j_68592 = (j_68592 + 1.0))) {
{
double a2_68593 = ({ double t151596 = ((j_68592 - (n3_68591 / 2.0)) * 17.0); (t151596 + (5.0 * num(({ const Value t151595[] = {Value((4.0 + j_68592))}; call(r_68589, undefined, t151595, uint32_t(1)); })))); }); double w_68594 = (9.0 + (4.0 * num(({ const Value t151597[] = {Value((8.0 + j_68592))}; call(r_68589, undefined, t151597, uint32_t(1)); })))); double up6_68595 = 1.7; double y_68596 = (1.5 * double(i32(j_68592) & i32(1.0))); Value wood4_68597 = ({ const Value t151598 = T4_68588; ({ const Value t151599[] = {({ Value t151601 = G.TEAK_2280; element(t151601, double(i32((num(({ const Value t151600[] = {Value((12.0 + j_68592))}; call(r_68589, undefined, t151600, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t151598, NM(240), SITE(102138), t151599, uint32_t(1)); }); }); Value l_68598 = Value(array());
{ double e_68599 = 0.0;
for (; (e_68599 <= 5.0); (e_68599 = (e_68599 + 1.0))) {
(void)({ const Value t151603 = l_68598; ({ const Value t151604[] = {listed({listed({Value((a2_68593 + ((w_68594 * e_68599) / 5.0))), Value((y_68596 - 1.0))}), listed({Value((a2_68593 + ((w_68594 * e_68599) / 5.0))), Value((y_68596 + up6_68595))})})}; invoke(t151603, NM(2), SITE(102139), t151604, uint32_t(1)); }); });
} }
(void)({ const Value t151605 = P14_68590; ({ const Value t151606[] = {l_68598, ({ const Value t151607 = T4_68588; ({ const Value t151608[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t151607, NM(240), SITE(102140), t151608, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_68588, NM(235), SITE(102141))))))}; invoke(t151605, NM(246), SITE(102142), t151606, uint32_t(3)); }); });
(void)({ const Value t151609 = P14_68590; ({ const Value t151610[] = {Value(a2_68593), Value((y_68596 + up6_68595)), Value(w_68594), Value(2.1), wood4_68597}; invoke(t151609, NM(82), SITE(102143), t151610, uint32_t(5)); }); });
(void)({ const Value t151611 = P14_68590; ({ const Value t151612[] = {Value((a2_68593 + (w_68594 * 0.4))), Value((y_68596 + up6_68595)), Value(0.9), Value(1.7), ({ const Value t151613[] = {K_68586, ({ const Value t151614[] = {Value((16.0 + j_68592))}; call(r_68589, undefined, t151614, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t151613, uint32_t(3)); })}; invoke(t151611, NM(82), SITE(102144), t151612, uint32_t(5)); }); });
(void)({ const Value t151615 = P14_68590; ({ const Value t151616[] = {listed({listed({Value((a2_68593 - 1.5)), Value(((y_68596 + up6_68595) + 1.3))}), listed({Value((a2_68593 + 1.1)), Value(((y_68596 + up6_68595) + 4.9))}), listed({Value(((a2_68593 + w_68594) - 1.1)), Value(((y_68596 + up6_68595) + 4.9))}), listed({Value(((a2_68593 + w_68594) + 1.5)), Value(((y_68596 + up6_68595) + 1.3))})}), ({ const Value t151617 = T4_68588; ({ const Value t151618[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t151617, NM(240), SITE(102145), t151618, uint32_t(1)); }); })}; invoke(t151615, NM(245), SITE(102146), t151616, uint32_t(2)); }); });
if (less(get(T4_68588, NM(235), SITE(102147)), Value(2.2), 1)) {
(void)({ const Value t151619 = P14_68590; ({ const Value t151620[] = {({ const Value t151621 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t151622[] = {Value(function(w11213, "", 1, {Value(a2_68593), Value(w_68594), Value(y_68596), Value(up6_68595)}, 2))}; invoke(t151621, NM(16), SITE(102148), t151622, uint32_t(1)); }); }), ({ const Value t151623 = K_68586; ({ const Value t151624[] = {G.BLACK11_2233, Value(0.16)}; invoke(t151623, NM(233), SITE(102149), t151624, uint32_t(2)); }); }), Value(0.6)}; invoke(t151619, NM(246), SITE(102150), t151620, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// factory 74432
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K_68937 = c[0]; Value i_68938 = c[1]; Value T4_68939 = c[2]; 
const Value t152772 = T4_68939; needObject(t152772); Value r_68940 = get(t152772, NM(126), SITE(102888)); Value P14_68941 = ({ const Value t152773[] = {K_68937, get(T4_68939, NM(83), SITE(102889)), add(get(T4_68939, NM(8), SITE(102890)), Value(1.0)), get(T4_68939, NM(235), SITE(102891)), get(T4_68939, NM(48), SITE(102892))}; call(G.pen5_2241, undefined, t152773, uint32_t(5)); }); Value q2_68942 = ({ const Value t152774 = T4_68939; ({ const Value t152775[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t152774, NM(240), SITE(102893), t152775, uint32_t(1)); }); }); const Value t152776 = K_68937; needObject(t152776); Value c2_68943 = get(t152776, NM(128), SITE(102894)); Value L3_68944 = get(t152776, NM(171), SITE(102895));
(void)({ const double t152777 = 0.9; set(c2_68943, NM(162), Value(t152777), SITE(102896)); t152777; });
(void)({ const Value t152778 = P14_68941; ({ const Value t152779[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_68942}; invoke(t152778, NM(82), SITE(102897), t152779, uint32_t(5)); }); });
Value l_68945 = Value(array());
{ double e_68946 = 0.0;
for (; (e_68946 < 12.0); (e_68946 = (e_68946 + 1.0))) {
(void)({ const Value t152781 = l_68945; ({ const Value t152782[] = {listed({Value(((-48.0) + (e_68946 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_68946 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_68946 * 8.0))), Value(8.0)})}; invoke(t152781, NM(2), SITE(102898), t152782, uint32_t(3)); }); });
} }
(void)({ const Value t152783 = P14_68941; ({ const Value t152784[] = {({ Arr* t152785 = array(2); spread(t152785, l_68945); t152785->push(listed({Value(48.0), Value(8.0)})); Value{t152785}; }), ({ const Value t152786 = T4_68939; ({ const Value t152787[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t152786, NM(240), SITE(102899), t152787, uint32_t(1)); }); })}; invoke(t152783, NM(245), SITE(102900), t152784, uint32_t(2)); }); });
{ double e_68947 = 0.0;
for (; (e_68947 < 14.0); (e_68947 = (e_68947 + 1.0))) {
(void)({ const Value t152789 = P14_68941; ({ const Value t152790[] = {Value(((-45.0) + (e_68947 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t152791[] = {K_68937, ({ const Value t152792[] = {Value(e_68947)}; call(r_68940, undefined, t152792, uint32_t(1)); })}; call(G.pane3_2240, undefined, t152791, uint32_t(2)); }), Value(false)}; invoke(t152789, NM(82), SITE(102901), t152790, uint32_t(6)); }); });
} }
(void)({ const Value t152793 = P14_68941; ({ const Value t152794[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t152795 = T4_68939; ({ const Value t152796[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t152795, NM(240), SITE(102902), t152796, uint32_t(1)); }); })}; invoke(t152793, NM(82), SITE(102903), t152794, uint32_t(5)); }); });
(void)({ const Value t152797 = P14_68941; ({ const Value t152798[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t152799 = T4_68939; ({ const Value t152800[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t152799, NM(240), SITE(102904), t152800, uint32_t(1)); }); })}; invoke(t152797, NM(82), SITE(102905), t152798, uint32_t(5)); }); });
(void)({ const Value t152801 = P14_68941; ({ const Value t152802[] = {TX(8045), Value(7.0), Value(9.3), Value(2.6), ({ const Value t152803 = K_68937; ({ const Value t152804[] = {G.WHITE12_2231, Value((0.5 + (0.5 * num(get(L3_68944, NM(203), SITE(102906))))))}; invoke(t152803, NM(233), SITE(102907), t152804, uint32_t(2)); }); })}; invoke(t152801, NM(37), SITE(102908), t152802, uint32_t(5)); }); });
if (less(get(L3_68944, NM(203), SITE(102909)), Value(0.01), 1)) {
(void)({ const Value t152805[] = {K_68937, P14_68941, ({ const Value t152806 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t152807[] = {Value(function(w11246, "", 1, {}, 2))}; invoke(t152806, NM(16), SITE(102910), t152807, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2292, undefined, t152805, uint32_t(6)); });
}
return undefined;
}
// dawnballoons 76529
Value w11371(const Call& c) { Globals& G = *now_; (void)c;     Value K_69905 = c[0]; Value i_69906 = c[1]; Value T4_69907 = c[2]; 
double t_69908 = Jmod((Jmod(num(get(get(K_69905, NM(121), SITE(104690)), NM(122), SITE(104691))), 24.0) + 24.0), 24.0); double up6_69909 = ({ double t155583 = ({ Value t155580 = ({ const Value t155578[] = {Value(t_69908), Value(5.2), Value(6.0)}; call(G.ease_225, undefined, t155578, uint32_t(3)); }); (num(t155580) * (1.0 - num(({ const Value t155579[] = {Value(t_69908), Value(8.2), Value(9.0)}; call(G.ease_225, undefined, t155579, uint32_t(3)); })))); }); (t155583 * (1.0 - num(({ const Value t155581[] = {({ Value t155582 = get(get(K_69905, NM(120), SITE(104692)), NM(103), SITE(104693)); add(t155582, Value((num(get(get(K_69905, NM(120), SITE(104694)), NM(319), SITE(104695))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_225, undefined, t155581, uint32_t(3)); })))); }); const Value t155584 = K_69905; needObject(t155584); Value c2_69910 = get(t155584, NM(128), SITE(104696)); Value L3_69911 = get(t155584, NM(171), SITE(104697)); Value css12_69912 = get(t155584, NM(233), SITE(104698)); Value mixc16_69913 = get(t155584, NM(234), SITE(104699));
if ((up6_69909 < 0.02)) {
return undefined;
}
{ Box* j_69914 = box(Value(0.0));
for (bool t155585 = false;; t155585 = true) { if (t155585) { j_69914 = box(j_69914->v); (j_69914->v = Value((num(j_69914->v) + 1.0)));
 } if (!less(j_69914->v, Value(9.0), 0)) break;
{
double z_69916 = (700.0 + (1500.0 * num(f11372(1.0, i_69906, j_69914)))); double m3_69917 = ({ Value t155586 = get(K_69905, NM(181), SITE(104700)); (num(t155586) / num(add(Value(z_69916), get(K_69905, NM(285), SITE(104701))))); }); double h4_69918 = ({ double t155590 = ({ double t155588 = (40.0 + (260.0 * num(f11372(2.0, i_69906, j_69914)))); (t155588 * num(({ const Value t155587[] = {Value(t_69908), Value(5.2), Value(6.8)}; call(G.ease_225, undefined, t155587, uint32_t(3)); }))); }); (t155590 + (8.0 * std::sin(num(({ double t155589 = (num(get(K_69905, NM(123), SITE(104702))) * 0.05); add(Value(t155589), j_69914->v); }))))); }); Value X_69919 = add(({ Value t155591 = get(i_69906, NM(77), SITE(104703)); add(t155591, Value(((num(f11372(3.0, i_69906, j_69914)) - 0.5) * 1100.0))); }), Value(((t_69908 - 6.0) * 160.0))); Value x_69920 = ({ const Value t155592 = K_69905; ({ const Value t155593[] = {X_69919, Value(z_69916)}; invoke(t155592, NM(296), SITE(104704), t155593, uint32_t(2)); }); }); Value y_69921 = ({ const Value t155594 = K_69905; ({ const Value t155595[] = {add(({ const Value t155596 = get(K_69905, NM(119), SITE(104705)); ({ const Value t155597[] = {get(i_69906, NM(77), SITE(104706))}; invoke(t155596, NM(40), SITE(104707), t155597, uint32_t(1)); }); }), Value(h4_69918)), Value(z_69916)}; invoke(t155594, NM(297), SITE(104708), t155595, uint32_t(2)); }); }); double R3_69922 = (11.0 * m3_69917); Value q2_69923 = ({ Value t155598 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t155598, double(i32((num(f11372(4.0, i_69906, j_69914)) * 4.0)) | i32(0.0))); }); double burn2_69924 = Jpow(Jmax(0.0, std::sin(({ double t155599 = (num(get(K_69905, NM(123), SITE(104709))) * 0.7); (t155599 + (num(j_69914->v) * 2.0)); }))), 8.0);
if ((less(x_69920, Value((num(get(get(K_69905, NM(82), SITE(104710)), NM(7), SITE(104711))) - (R3_69922 * 2.0))), 0) || less(x_69920, add(get(K_69905, NM(300), SITE(104712)), Value((R3_69922 * 2.0))), 1))) {
continue;
}
(void)({ const Value t155600 = c2_69910; invoke(t155600, NM(31), SITE(104713), nullptr, uint32_t(0)); });
(void)({ const Value t155601 = c2_69910; const Value t155603 = get(t155601, NM(45), SITE(104714)); const double t155604 = (num(t155603) * up6_69909); set(t155601, NM(45), Value(t155604), SITE(104715)); t155604; });
Value col_69925 = ({ const Value t155605[] = {({ const Value t155606[] = {({ const Value t155607 = L3_69911; ({ const Value t155608[] = {q2_69923}; invoke(t155607, NM(267), SITE(104716), t155608, uint32_t(1)); }); }), get(L3_69911, NM(274), SITE(104717)), Value((0.2 + (z_69916 / 8000.0)))}; call(mixc16_69913, undefined, t155606, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_69924) * num(get(L3_69911, NM(203), SITE(104718)))))}; call(mixc16_69913, undefined, t155605, uint32_t(3)); });
(void)({ const Value t155609 = c2_69910; invoke(t155609, NM(159), SITE(104719), nullptr, uint32_t(0)); });
(void)({ const Value t155610 = c2_69910; ({ const Value t155611[] = {Value((num(x_69920) - (R3_69922 * 0.22))), y_69921}; invoke(t155610, NM(166), SITE(104720), t155611, uint32_t(2)); }); });
(void)({ const Value t155612 = c2_69910; ({ const Value t155613[] = {Value((num(x_69920) - (R3_69922 * 0.5))), Value((num(y_69921) - (R3_69922 * 0.6))), Value((num(x_69920) - R3_69922)), Value((num(y_69921) - (R3_69922 * 1.0))), Value((num(x_69920) - R3_69922)), Value((num(y_69921) - (R3_69922 * 1.5)))}; invoke(t155612, NM(213), SITE(104721), t155613, uint32_t(6)); }); });
(void)({ const Value t155614 = c2_69910; ({ const Value t155615[] = {x_69920, Value((num(y_69921) - (R3_69922 * 1.5))), Value(R3_69922), Value(M_PI), Value(0.0)}; invoke(t155614, NM(175), SITE(104722), t155615, uint32_t(5)); }); });
(void)({ const Value t155616 = c2_69910; ({ const Value t155617[] = {add(x_69920, Value(R3_69922)), Value((num(y_69921) - R3_69922)), add(x_69920, Value((R3_69922 * 0.5))), Value((num(y_69921) - (R3_69922 * 0.6))), add(x_69920, Value((R3_69922 * 0.22))), y_69921}; invoke(t155616, NM(213), SITE(104723), t155617, uint32_t(6)); }); });
(void)({ const Value t155618 = c2_69910; invoke(t155618, NM(164), SITE(104724), nullptr, uint32_t(0)); });
(void)({ const Value t155620 = ({ const Value t155619[] = {col_69925}; call(css12_69912, undefined, t155619, uint32_t(1)); }); set(c2_69910, NM(25), t155620, SITE(104725)); t155620; });
(void)({ const Value t155621 = c2_69910; invoke(t155621, NM(161), SITE(104726), nullptr, uint32_t(0)); });
(void)({ const Value t155623 = ({ const Value t155622[] = {get(K_69905, NM(48), SITE(104727)), Value(0.4)}; call(css12_69912, undefined, t155622, uint32_t(2)); }); set(c2_69910, NM(158), t155623, SITE(104728)); t155623; });
(void)({ const double t155624 = 0.7; set(c2_69910, NM(162), Value(t155624), SITE(104729)); t155624; });
(void)({ const Value t155625 = c2_69910; invoke(t155625, NM(163), SITE(104730), nullptr, uint32_t(0)); });
if ((R3_69922 > 5.0)) {
{
(void)({ const Value t155626 = c2_69910; invoke(t155626, NM(159), SITE(104731), nullptr, uint32_t(0)); });
for (Walk t155627(listed({Value((-0.45)), Value(0.45)})); t155627.next();) { Value e_69927 = t155627.now();
{
(void)({ const Value t155628 = c2_69910; ({ const Value t155629[] = {add(x_69920, Value(((num(e_69927) * R3_69922) * 0.3))), y_69921}; invoke(t155628, NM(166), SITE(104732), t155629, uint32_t(2)); }); });
(void)({ const Value t155630 = c2_69910; ({ const Value t155631[] = {add(x_69920, Value(((num(e_69927) * R3_69922) * 1.5))), Value((num(y_69921) - (R3_69922 * 1.3))), x_69920, Value((num(y_69921) - (R3_69922 * 2.5)))}; invoke(t155630, NM(212), SITE(104733), t155631, uint32_t(4)); }); });
}
}
(void)({ const Value t155632 = c2_69910; invoke(t155632, NM(163), SITE(104734), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t155637 = ({ const Value t155633[] = {({ const Value t155634[] = {({ const Value t155635 = L3_69911; ({ const Value t155636[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t155635, NM(267), SITE(104735), t155636, uint32_t(1)); }); }), get(L3_69911, NM(274), SITE(104736)), Value(0.2)}; call(mixc16_69913, undefined, t155634, uint32_t(3)); })}; call(css12_69912, undefined, t155633, uint32_t(1)); }); set(c2_69910, NM(25), t155637, SITE(104737)); t155637; });
(void)({ const Value t155638 = c2_69910; ({ const Value t155639[] = {Value((num(x_69920) - (R3_69922 * 0.16))), add(y_69921, Value((R3_69922 * 0.32))), Value((R3_69922 * 0.32)), Value((R3_69922 * 0.24))}; invoke(t155638, NM(44), SITE(104738), t155639, uint32_t(4)); }); });
if (((burn2_69924 > 0.1) && less(get(L3_69911, NM(203), SITE(104739)), Value(0.1), 1))) {
(void)({ const Value t155640[] = {K_69905, x_69920, Value((num(y_69921) - (R3_69922 * 0.1))), Value((R3_69922 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_69924))}; call(G.glow2_2242, undefined, t155640, uint32_t(6)); });
}
(void)({ const Value t155641 = c2_69910; invoke(t155641, NM(38), SITE(104740), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 76566
Value w11374(const Call& c) { (void)c;     Value __69940 = c[0]; Value e_69941 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_69941) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_69941) * 2.92))), Value(2.6)})});
}
// flip 77200
Value w11425(const Call& c) { (void)c;     Value T4_70373 = c[0]; Value t156909 = c[1]; if (t156909.undef()) t156909 = Value(1.0); Value n3_70374 = t156909; 
return Value((less(({ const Value t156910 = T4_70373; ({ const Value t156911[] = {n3_70374}; invoke(t156910, NM(126), SITE(105549), t156911, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// date 77204
Value w11429(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156923[] = {Value(6.0), ({ const Value t156924[] = {Value(function(w11430, "", 1, {}, 2))}; call(G.mid3_2266, undefined, t156924, uint32_t(1)); })}; call(G.set6_2249, undefined, t156923, uint32_t(2)); });
}
// function 77822
Value w11460(const Call& c) { (void)c;   const Value a2_70579 = c.fn->held_()[0]; const double d_70585 = num(c.fn->held_()[1]);  Value __70586 = c[0]; Value e_70587 = c[1]; 
return listed({add(a2_70579, Value((d_70585 * f11458(((num(e_70587) * 100.0) / 12.0))))), Value(((num(e_70587) * 100.0) / 12.0))});
}
// function 78648
Value w11550(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_71200 = c.fn->held_()[0]; const Value wet7_71201 = c.fn->held_()[1]; const Value most_71202 = c.fn->held_()[2];  Value d_71203 = c[0]; 
return ({ const Value t159258[] = {dry6_71200, wet7_71201, Value((num(({ const Value t159259[] = {d_71203}; call(G.green2_2384, undefined, t159259, uint32_t(1)); })) * num(most_71202)))}; call(G.rgb6_2385, undefined, t159258, uint32_t(3)); });
}
// species 80811
Value w11714(const Call& c) { (void)c;     Value r_71711 = c[0]; 
return (less(r_71711, Value(0.74), 0) ? listed({TX(7517), Value(7.0), Value(14.0)}) : (less(r_71711, Value(0.86), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8154), Value(5.0), Value(9.0)})));
}
// pondfountain 83329
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value K_73003 = c[0]; Value q2_73004 = c[1]; Value T4_73005 = c[2]; 
Value P14_73006 = ({ const Value t164042[] = {K_73003, T4_73005}; call(G.small6_2480, undefined, t164042, uint32_t(2)); }); const Value t164043 = K_73003; needObject(t164043); Value c2_73007 = get(t164043, NM(128), SITE(109752)); Value css12_73008 = get(t164043, NM(233), SITE(109753)); Value L3_73009 = get(t164043, NM(171), SITE(109754)); Value time_73010 = get(t164043, NM(123), SITE(109755));
(void)({ const Value t164044 = c2_73007; invoke(t164044, NM(159), SITE(109756), nullptr, uint32_t(0)); });
(void)({ const Value t164045 = c2_73007; ({ const Value t164046[] = {get(T4_73005, NM(7), SITE(109757)), get(T4_73005, NM(8), SITE(109758)), Value((13.0 * num(get(T4_73005, NM(235), SITE(109759))))), Value((1.5 * num(get(T4_73005, NM(235), SITE(109760))))), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t164045, NM(160), SITE(109761), t164046, uint32_t(7)); }); });
(void)({ const Value t164050 = ({ const Value t164047[] = {({ const Value t164048 = K_73003; ({ const Value t164049[] = {get(L3_73009, NM(274), SITE(109762)), get(L3_73009, NM(13), SITE(109763)), Value(0.3)}; invoke(t164048, NM(234), SITE(109764), t164049, uint32_t(3)); }); })}; call(css12_73008, undefined, t164047, uint32_t(1)); }); set(c2_73007, NM(25), t164050, SITE(109765)); t164050; });
(void)({ const Value t164051 = c2_73007; invoke(t164051, NM(161), SITE(109766), nullptr, uint32_t(0)); });
(void)({ const Value t164053 = ({ const Value t164052[] = {get(K_73003, NM(48), SITE(109767)), Value(0.4)}; call(css12_73008, undefined, t164052, uint32_t(2)); }); set(c2_73007, NM(158), t164053, SITE(109768)); t164053; });
(void)({ const Value t164054 = c2_73007; invoke(t164054, NM(163), SITE(109769), nullptr, uint32_t(0)); });
double h4_73011 = (3.4 + (0.3 * std::sin((num(time_73010) * 1.3))));
(void)({ const Value t164055 = P14_73006; ({ const Value t164056[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_73011 * 1.2)), Value(0.0), Value(h4_73011)}), listed({Value(1.6), Value((h4_73011 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_73011 * 0.5)), Value(0.0), Value((h4_73011 * 0.7))}), listed({Value((-0.9)), Value((h4_73011 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t164057[] = {({ const Value t164058 = K_73003; ({ const Value t164059[] = {get(L3_73009, NM(274), SITE(109770)), G.WHITE15_2468, Value(((0.4 * num(get(L3_73009, NM(263), SITE(109771)))) + 0.1))}; invoke(t164058, NM(234), SITE(109772), t164059, uint32_t(3)); }); }), Value(0.55)}; call(css12_73008, undefined, t164057, uint32_t(2)); }), Value(false)}; invoke(t164055, NM(481), SITE(109773), t164056, uint32_t(3)); }); });
return undefined;
}
// springpool 84938
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value K_73595 = c[0]; Value i_73596 = c[1]; Value T4_73597 = c[2]; 
const Value t165766 = K_73595; needObject(t165766); Value c2_73598 = get(t165766, NM(128), SITE(110697)); Value L3_73599 = get(t165766, NM(171), SITE(110698)); Value css12_73600 = get(t165766, NM(233), SITE(110699)); Value mixc16_73601 = get(t165766, NM(234), SITE(110700)); const Value t165767 = T4_73597; needObject(t165767); Value r_73602 = get(t165767, NM(126), SITE(110701)); Value X_73603 = get(i_73596, NM(77), SITE(110702)); double zf_73604 = 122.0; double zn_73605 = 58.0; Value sd_73606 = get(get(K_73595, NM(119), SITE(110703)), NM(106), SITE(110704)); Value H6_73607 = ({ const Value t165768[] = {K_73595, X_73603}; call(G.levOf_2572, undefined, t165768, uint32_t(2)); }); Value at14_73608 = Value(function(w12009, "at14", 2, {K_73595, X_73603, H6_73607}, 2));
Value y02_73611 = element(({ const Value t165769[] = {Value(0.0), Value(zf_73604)}; call(at14_73608, undefined, t165769, uint32_t(2)); }), 1.0); Value y12_73612 = element(({ const Value t165770[] = {Value(0.0), Value(zn_73605)}; call(at14_73608, undefined, t165770, uint32_t(2)); }), 1.0); Value sky2_73613 = (truthy(get(L3_73599, NM(321), SITE(110708))) ? ({ const Value t165771[] = {get(L3_73599, NM(274), SITE(110705)), get(L3_73599, NM(13), SITE(110706)), Value(0.3)}; call(mixc16_73601, undefined, t165771, uint32_t(3)); }) : get(L3_73599, NM(274), SITE(110707)));
(void)f12011(1.06, c2_73598, at14_73608, sd_73606, i_73596, zn_73605, zf_73604);
(void)({ const Value t165774 = ({ const Value t165772 = T4_73597; ({ const Value t165773[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t165772, NM(240), SITE(110709), t165773, uint32_t(1)); }); }); set(c2_73598, NM(25), t165774, SITE(110710)); t165774; });
(void)({ const Value t165775 = c2_73598; invoke(t165775, NM(161), SITE(110711), nullptr, uint32_t(0)); });
(void)f12011(1.0, c2_73598, at14_73608, sd_73606, i_73596, zn_73605, zf_73604);
Value g_73614 = ({ const Value t165776 = c2_73598; ({ const Value t165777[] = {Value(0.0), y02_73611, Value(0.0), y12_73612}; invoke(t165776, NM(265), SITE(110712), t165777, uint32_t(4)); }); });
(void)({ const Value t165778 = g_73614; ({ const Value t165779[] = {Value(0.0), ({ const Value t165780[] = {({ const Value t165781[] = {({ const Value t165782[] = {({ const Value t165783 = L3_73599; ({ const Value t165784[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t165783, NM(267), SITE(110713), t165784, uint32_t(1)); }); }), sky2_73613, Value(0.22)}; call(mixc16_73601, undefined, t165782, uint32_t(3)); }), get(L3_73599, NM(78), SITE(110714)), Value(0.12)}; call(mixc16_73601, undefined, t165781, uint32_t(3)); })}; call(css12_73600, undefined, t165780, uint32_t(1)); })}; invoke(t165778, NM(43), SITE(110715), t165779, uint32_t(2)); }); });
(void)({ const Value t165785 = g_73614; ({ const Value t165786[] = {Value(1.0), ({ const Value t165787[] = {({ const Value t165788[] = {({ const Value t165789 = L3_73599; ({ const Value t165790[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t165789, NM(267), SITE(110716), t165790, uint32_t(1)); }); }), sky2_73613, Value(0.14)}; call(mixc16_73601, undefined, t165788, uint32_t(3)); })}; call(css12_73600, undefined, t165787, uint32_t(1)); })}; invoke(t165785, NM(43), SITE(110717), t165786, uint32_t(2)); }); });
(void)({ const Value t165791 = g_73614; set(c2_73598, NM(25), t165791, SITE(110718)); t165791; });
(void)({ const Value t165792 = c2_73598; invoke(t165792, NM(161), SITE(110719), nullptr, uint32_t(0)); });
const Value t165794 = listOf(({ const Value t165793[] = {Value(4.0), Value(88.0)}; call(at14_73608, undefined, t165793, uint32_t(2)); })); Value cx_73615 = element(t165794, 0.0); Value cy_73616 = element(t165794, 1.0); double m3_73617 = ({ Value t165795 = get(K_73595, NM(181), SITE(110720)); (num(t165795) / num(add(Value(88.0), get(K_73595, NM(285), SITE(110721))))); });
for (Walk t165796(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t165796.next();) { const Value t165797 = listOf(t165796.now()); Value k_73627 = element(t165797, 0.0); Value q2_73628 = element(t165797, 1.0); Value a2_73629 = element(t165797, 2.0);
{
(void)({ const Value t165798 = c2_73598; invoke(t165798, NM(159), SITE(110722), nullptr, uint32_t(0)); });
(void)({ const Value t165799 = c2_73598; ({ const Value t165800[] = {cx_73615, cy_73616, Value(((25.0 * num(k_73627)) * m3_73617)), Value(((({ double t165801 = ((4.6 * num(k_73627)) * m3_73617); (t165801 * (num(y12_73612) - num(y02_73611))); }) / (30.0 * m3_73617)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t165799, NM(160), SITE(110723), t165800, uint32_t(7)); }); });
(void)({ const Value t165806 = ({ const Value t165802[] = {({ const Value t165803[] = {({ const Value t165804 = L3_73599; ({ const Value t165805[] = {q2_73628}; invoke(t165804, NM(267), SITE(110724), t165805, uint32_t(1)); }); }), get(L3_73599, NM(78), SITE(110725)), Value(0.1)}; call(mixc16_73601, undefined, t165803, uint32_t(3)); }), a2_73629}; call(css12_73600, undefined, t165802, uint32_t(2)); }); set(c2_73598, NM(25), t165806, SITE(110726)); t165806; });
(void)({ const Value t165807 = c2_73598; invoke(t165807, NM(161), SITE(110727), nullptr, uint32_t(0)); });
}
}
{ double e_73630 = 0.0;
for (; (e_73630 < 7.0); (e_73630 = (e_73630 + 1.0))) {
{
const Value t165813 = listOf(({ const Value t165809[] = {Value(((num(({ const Value t165810[] = {Value(e_73630)}; call(r_73602, undefined, t165810, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t165811[] = {Value((zn_73605 + 12.0)), Value((zf_73604 - 16.0)), ({ const Value t165812[] = {Value((e_73630 + 10.0))}; call(r_73602, undefined, t165812, uint32_t(1)); })}; call(G.mix3_223, undefined, t165811, uint32_t(3)); })}; call(at14_73608, undefined, t165809, uint32_t(2)); })); Value px3_73631 = element(t165813, 0.0); Value py2_73632 = element(t165813, 1.0);
(void)({ const Value t165816 = ({ const Value t165814[] = {({ const Value t165815[] = {get(L3_73599, NM(48), SITE(110728)), G.WHITE16_2535, Value((0.5 * num(get(L3_73599, NM(263), SITE(110729)))))}; call(mixc16_73601, undefined, t165815, uint32_t(3)); }), Value(((0.3 * num(get(L3_73599, NM(263), SITE(110730)))) + 0.05))}; call(css12_73600, undefined, t165814, uint32_t(2)); }); set(c2_73598, NM(25), t165816, SITE(110731)); t165816; });
(void)({ const Value t165817 = c2_73598; ({ const Value t165818[] = {add(px3_73631, Value((2.0 * std::sin(({ double t165819 = (num(get(K_73595, NM(123), SITE(110732))) * 0.7); (t165819 + e_73630); }))))), py2_73632, Value((9.0 + (9.0 * num(({ const Value t165820[] = {Value((e_73630 + 20.0))}; call(r_73602, undefined, t165820, uint32_t(1)); }))))), Value(0.9)}; invoke(t165817, NM(44), SITE(110733), t165818, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t165823 = (less(({ const Value t165821[] = {K_73595}; call(G.doyOf2_2546, undefined, t165821, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t165822[] = {K_73595}; call(G.doyOf2_2546, undefined, t165822, uint32_t(1)); }), Value(320.0), 1)); t165823 ? Value(t165823) : Value(double(i32(num(get(i_73596, NM(106), SITE(110734)))) & i32(1.0))); }))) {
{ double e_73633 = 0.0;
for (; (e_73633 < 3.0); (e_73633 = (e_73633 + 1.0))) {
{
double z_73634 = (74.0 + (e_73633 * 13.0)); const Value t165828 = listOf(({ const Value t165825[] = {({ Value t165827 = get(K_73595, NM(123), SITE(110735)); add(t165827, Value((num(({ const Value t165826[] = {Value((30.0 + e_73633))}; call(r_73602, undefined, t165826, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2512, undefined, t165825, uint32_t(3)); })); Value u_73635 = element(t165828, 0.0); Value dir_73636 = element(t165828, 1.0); const Value t165830 = listOf(({ const Value t165829[] = {add(Value(((-8.0) + (e_73633 * 11.0))), u_73635), Value(z_73634)}; call(at14_73608, undefined, t165829, uint32_t(2)); })); Value x_73637 = element(t165830, 0.0); Value y_73638 = element(t165830, 1.0);
(void)({ double t165832 = ({ Value t165831 = get(K_73595, NM(181), SITE(110736)); (num(t165831) / num(add(Value(z_73634), get(K_73595, NM(285), SITE(110737))))); }); f2987(K_73595, x_73637, y_73638, t165832, dir_73636, (1.0 - (0.28 * double((e_73633 == 2.0)))), T4_73597); });
}
} }
}
Value P14_73618 = ({ Arr* t165833 = array(4); t165833->push(K_73595); spread(t165833, ({ const Value t165834[] = {Value(26.0), Value(70.0)}; call(at14_73608, undefined, t165834, uint32_t(2)); })); t165833->push(Value(({ Value t165835 = get(K_73595, NM(181), SITE(110738)); (num(t165835) / num(add(Value(70.0), get(K_73595, NM(285), SITE(110739))))); }))); t165833->push(get(T4_73597, NM(48), SITE(110740))); const Value t165833r = call(G.pen5_2241, undefined, t165833->a, uint32_t(t165833->n)); keep(t165833); t165833r; });
(void)({ const Value t165836 = P14_73618; ({ const Value t165837[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t165838 = T4_73597; ({ const Value t165839[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t165838, NM(240), SITE(110741), t165839, uint32_t(1)); }); })}; invoke(t165836, NM(82), SITE(110742), t165837, uint32_t(5)); }); });
(void)({ const Value t165840 = P14_73618; ({ const Value t165841[] = {({ Arr* t165842 = array(5); t165842->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t165842->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t165842->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t165842, ({ const Value t165843[] = {P14_73618, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2583, undefined, t165843, uint32_t(6)); })); t165842->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t165842}; }), ({ const Value t165844 = T4_73597; ({ const Value t165845[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t165844, NM(240), SITE(110743), t165845, uint32_t(1)); }); }), Value(1.2)}; invoke(t165840, NM(246), SITE(110744), t165841, uint32_t(3)); }); });
if (truthy(({ const Value t165846[] = {K_73595}; call(G.day13_2548, undefined, t165846, uint32_t(1)); }))) {
{
{ double e_73639 = 0.0;
for (; (e_73639 < 4.0); (e_73639 = (e_73639 + 1.0))) {
(void)({ const Value t165848[] = {K_73595, P14_73618, Value(((-4.0) + (e_73639 * 2.7))), Value(0.7), ({ const Value t165849 = T4_73597; ({ const Value t165850[] = {({ Value t165852 = G.SHADE_2475; element(t165852, Jmod(num(({ double t165851 = e_73639; add(Value(t165851), get(i_73596, NM(106), SITE(110745))); })), 6.0)); })}; invoke(t165849, NM(240), SITE(110746), t165850, uint32_t(1)); }); }), ({ const Value t165853 = T4_73597; ({ const Value t165854[] = {({ Value t165855 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t165855, double(i32(e_73639) & i32(1.0))); })}; invoke(t165853, NM(240), SITE(110747), t165854, uint32_t(1)); }); }), Value(double(i32(e_73639) & i32(1.0)))}; call(G.body_2553, undefined, t165848, uint32_t(7)); });
} }
{ double e_73640 = 0.0;
for (; (e_73640 < 5.0); (e_73640 = (e_73640 + 1.0))) {
{
double z_73641 = (68.0 + (e_73640 * 8.0)); const Value t165860 = listOf(({ const Value t165857[] = {Value(({ double t165859 = ((-28.0) + (e_73640 * 9.0)); (t165859 + (2.0 * std::sin(({ double t165858 = (num(get(K_73595, NM(123), SITE(110748))) * 0.3); (t165858 + e_73640); })))); })), Value(z_73641)}; call(at14_73608, undefined, t165857, uint32_t(2)); })); Value x_73642 = element(t165860, 0.0); Value y_73643 = element(t165860, 1.0); double q2_73644 = ({ Value t165861 = get(K_73595, NM(181), SITE(110749)); (num(t165861) / num(add(Value(z_73641), get(K_73595, NM(285), SITE(110750))))); });
(void)({ const Value t165864 = ({ const Value t165862 = T4_73597; ({ const Value t165863[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t165862, NM(240), SITE(110751), t165863, uint32_t(1)); }); }); set(c2_73598, NM(25), t165864, SITE(110752)); t165864; });
(void)({ const Value t165865 = c2_73598; invoke(t165865, NM(159), SITE(110753), nullptr, uint32_t(0)); });
(void)({ const Value t165866 = c2_73598; ({ const Value t165867[] = {x_73642, Value((num(y_73643) - (0.2 * q2_73644))), Value((0.17 * q2_73644)), Value(0.0), Value(G.TAU43_2534)}; invoke(t165866, NM(175), SITE(110754), t165867, uint32_t(5)); }); });
(void)({ const Value t165868 = c2_73598; invoke(t165868, NM(161), SITE(110755), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_73640) & i32(1.0)))) {
{
(void)({ const Value t165872 = ({ const Value t165869 = T4_73597; ({ const Value t165870[] = {({ Value t165871 = G.SHADE_2475; element(t165871, Jmod(e_73640, 6.0)); })}; invoke(t165869, NM(240), SITE(110756), t165870, uint32_t(1)); }); }); set(c2_73598, NM(25), t165872, SITE(110757)); t165872; });
(void)({ const Value t165873 = c2_73598; invoke(t165873, NM(159), SITE(110758), nullptr, uint32_t(0)); });
(void)({ const Value t165874 = c2_73598; ({ const Value t165875[] = {add(x_73642, Value((0.8 * q2_73644))), y_73643, Value((0.62 * q2_73644)), Value((0.16 * q2_73644)), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t165874, NM(160), SITE(110759), t165875, uint32_t(7)); }); });
(void)({ const Value t165876 = c2_73598; invoke(t165876, NM(161), SITE(110760), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// afloat3 85531
Value w12072(const Call& c) { Globals& G = *now_; (void)c;     Value K_74035 = c[0]; Value T4_74036 = c[1]; Value X_74037 = c[2]; Value z_74038 = c[3]; Value t167229 = c[4]; if (t167229.undef()) t167229 = Value(1.0); Value dir_74039 = t167229; 
(void)({ const double t167230 = 0.9; set(get(K_74035, NM(128), SITE(111473)), NM(162), Value(t167230), SITE(111474)); t167230; });
return ({ const Value t167231[] = {K_74035, ({ const Value t167232 = K_74035; ({ const Value t167233[] = {X_74037, z_74038}; invoke(t167232, NM(296), SITE(111475), t167233, uint32_t(2)); }); }), ({ const Value t167234 = K_74035; ({ const Value t167235[] = {({ const Value t167236[] = {K_74035, X_74037}; call(G.levOf_2572, undefined, t167236, uint32_t(2)); }), z_74038}; invoke(t167234, NM(297), SITE(111476), t167235, uint32_t(2)); }); }), Value(({ Value t167237 = get(K_74035, NM(181), SITE(111477)); (num(t167237) / num(add(z_74038, get(K_74035, NM(285), SITE(111478))))); })), get(T4_74036, NM(239), SITE(111479)), dir_74039}; call(G.pen5_2241, undefined, t167231, uint32_t(6)); });
}
// fair3 86217
Value w12145(const Call& c) { Globals& G = *now_; (void)c;     Value e_74411 = c[0]; 
return ({ const Value t168240 = ({ const Value t168239 = ({ const Value t168238[] = {e_74411}; call(G.day15_2618, undefined, t168238, uint32_t(1)); }); !truthy(t168239) ? t168239 : Value(less(get(get(e_74411, NM(120), SITE(112054)), NM(103), SITE(112055)), Value(0.15), 0)); }); !truthy(t168240) ? t168240 : Value(less(get(get(e_74411, NM(120), SITE(112056)), NM(186), SITE(112057)), Value(0.85), 0)); });
}
// function 86471
Value w12168(const Call& c) { Globals& G = *now_; (void)c;     Value e_74469 = c[0]; 
return ({ const Value t168290 = ({ const Value t168289 = ({ const Value t168288[] = {e_74469}; call(G.night6_2619, undefined, t168288, uint32_t(1)); }); !truthy(t168289) ? t168289 : Value(less(get(e_74469, NM(333), SITE(112077)), Value(80.0), 1)); }); !truthy(t168290) ? t168290 : Value(less(get(e_74469, NM(333), SITE(112078)), Value(170.0), 0)); });
}
// function 87155
Value w12210(const Call& c) { (void)c;   const Value x_74530 = c.fn->held_()[0]; const Value d_74532 = c.fn->held_()[1];  Value __74533 = c[0]; Value i_74534 = c[1]; 
return add(x_74530, Value((num(i_74534) * num(d_74532))));
}
// twin 87841
Value w12282(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74842 = c[0]; Value w_74843 = c[1]; Value h4_74844 = c[2]; Value sd_74845 = c[3]; 
Value st4_74847 = ({ Value t168874 = G.STONE3_2690; element(t168874, Jmod(num(add(sd_74845, Value(1.0))), 5.0)); }); double W8_74848 = (num(w_74843) * 0.36); double k_74849 = (0.78 + (0.18 * num(f12283(1.0, sd_74845))));
for (Walk t168875(listed({listed({Value(((-num(w_74843)) * 0.32)), h4_74844, st4_74847}), listed({Value((num(w_74843) * 0.32)), Value((num(h4_74844) * k_74849)), ({ const Value t168877[] = {st4_74847, element(G.METAL2_2691, 0.0), Value(0.4)}; call(G.mixc3_2682, undefined, t168877, uint32_t(3)); })})})); t168875.next();) { const Value t168876 = listOf(t168875.now()); Value x_74851 = element(t168876, 0.0); Value hh_74852 = element(t168876, 1.0); Value q2_74853 = element(t168876, 2.0);
{
(void)({ const Value t168878 = B12_74842; ({ const Value t168879[] = {Value((num(x_74851) - (W8_74848 / 2.0))), Value(0.0), Value(W8_74848), hh_74852, q2_74853}; invoke(t168878, NM(82), SITE(112497), t168879, uint32_t(5)); }); });
(void)({ const Value t168880 = B12_74842; ({ const Value t168881[] = {Value(((num(x_74851) - (W8_74848 / 2.0)) + 0.8)), Value((num(add(x_74851, Value((W8_74848 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_74852) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_74845, Value(double(i32(num(x_74851)) | i32(0.0))))}; invoke(t168880, NM(1606), SITE(112498), t168881, uint32_t(9)); }); });
(void)({ const Value t168882 = B12_74842; ({ const Value t168883[] = {Value((num(x_74851) - (W8_74848 / 2.0))), Value(0.0), Value(W8_74848), hh_74852, Value(0.26)}; invoke(t168882, NM(15), SITE(112499), t168883, uint32_t(5)); }); });
(void)({ const Value t168884 = B12_74842; ({ const Value t168885[] = {Value((num(x_74851) - (W8_74848 / 2.0))), hh_74852, Value(W8_74848), Value(2.0), add(sd_74845, Value(4.0))}; invoke(t168884, NM(71), SITE(112500), t168885, uint32_t(5)); }); });
}
}
{ double y_74854 = (22.0 + (12.0 * num(f12283(2.0, sd_74845))));
for (; ({ double t168888 = y_74854; (t168888 < ((num(h4_74844) * k_74849) - 8.0)); }); (void)(y_74854 = ({ double t168886 = y_74854; (t168886 + (30.0 + (14.0 * num(f12283(double(i32(y_74854) | i32(0.0)), sd_74845))))); }))) {
{
(void)({ const Value t168889 = B12_74842; ({ const Value t168890[] = {Value(((-num(w_74843)) * 0.16)), Value(y_74854), Value((num(w_74843) * 0.32)), Value(4.0), element(G.STONE3_2690, 2.0)}; invoke(t168889, NM(82), SITE(112501), t168890, uint32_t(5)); }); });
(void)({ const Value t168891 = B12_74842; ({ const Value t168892[] = {Value(((-num(w_74843)) * 0.16)), Value((y_74854 + 1.0)), Value((num(w_74843) * 0.32)), Value(1.7), ({ const Value t168893 = B12_74842; ({ const Value t168894[] = {G.WARM18_2683, Value(0.95), Value(0.35)}; invoke(t168893, NM(101), SITE(112502), t168894, uint32_t(3)); }); }), Value(0.0)}; invoke(t168891, NM(82), SITE(112503), t168892, uint32_t(6)); }); });
(void)({ const Value t168895 = B12_74842; ({ const Value t168896[] = {Value(((-num(w_74843)) * 0.15)), Value((y_74854 + 4.0)), Value((num(w_74843) * 0.3)), Value(1.4), sd_74845}; invoke(t168895, NM(71), SITE(112504), t168896, uint32_t(5)); }); });
}
} }
return undefined;
}
// stack 87856
Value w12284(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74855 = c[0]; Value w_74856 = c[1]; Value h4_74857 = c[2]; Value sd_74858 = c[3]; 
double n3_74859 = Jmax(2.0, Jround((num(h4_74857) / 10.0))); double hh_74860 = (num(h4_74857) / n3_74859);
{ Box* i_74861 = box(Value(0.0));
for (bool t168898 = false;; t168898 = true) { if (t168898) { i_74861 = box(i_74861->v); (i_74861->v = Value((num(i_74861->v) + 1.0)));
 } if (!less(i_74861->v, Value(n3_74859), 0)) break;
{
double W8_74863 = (num(w_74856) * (0.66 + (0.3 * num(f12285(1.0, sd_74858, i_74861))))); double x_74864 = ({ double t168899 = (num(w_74856) - W8_74863); (t168899 * (num(f12285(2.0, sd_74858, i_74861)) - 0.5)); }); Value q2_74865 = ({ Value t168900 = listed({element(G.STONE3_2690, 0.0), element(G.STONE3_2690, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2690, 4.0)}); element(t168900, double(i32((num(f12285(3.0, sd_74858, i_74861)) * 5.0)) | i32(0.0))); });
(void)({ const Value t168901 = B12_74855; ({ const Value t168902[] = {Value((x_74864 - (W8_74863 / 2.0))), Value((num(i_74861->v) * hh_74860)), Value(W8_74863), Value((hh_74860 - 0.7)), q2_74865}; invoke(t168901, NM(82), SITE(112505), t168902, uint32_t(5)); }); });
(void)({ const Value t168903 = B12_74855; ({ const Value t168904[] = {Value(((x_74864 - (W8_74863 / 2.0)) + 0.7)), Value(((x_74864 + (W8_74863 / 2.0)) - 0.7)), Value(((num(i_74861->v) * hh_74860) + 0.8)), Value(((num(add(i_74861->v, Value(1.0))) * hh_74860) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_74858, i_74861->v), Value(0.66)}; invoke(t168903, NM(1606), SITE(112506), t168904, uint32_t(10)); }); });
if (less(f12285(4.0, sd_74858, i_74861), Value(0.7), 0)) {
(void)({ const Value t168905 = B12_74855; ({ const Value t168906[] = {Value((x_74864 - (W8_74863 / 2.0))), Value(((num(add(i_74861->v, Value(1.0))) * hh_74860) - 0.8)), Value((W8_74863 * (0.4 + (0.6 * num(f12285(5.0, sd_74858, i_74861)))))), Value(1.5), add(sd_74858, i_74861->v)}; invoke(t168905, NM(71), SITE(112507), t168906, uint32_t(5)); }); });
}
if (less(f12285(6.0, sd_74858, i_74861), Value(0.3), 0)) {
(void)({ const Value t168907 = B12_74855; ({ const Value t168908[] = {Value((x_74864 + (W8_74863 * 0.2))), Value(((num(i_74861->v) * hh_74860) + 1.0)), Value((W8_74863 * 0.2)), Value((hh_74860 - 3.0)), ({ const Value t168909 = B12_74855; ({ const Value t168910[] = {G.ROSE_2685, Value(0.5), Value(0.3)}; invoke(t168909, NM(101), SITE(112508), t168910, uint32_t(3)); }); }), Value(0.0)}; invoke(t168907, NM(82), SITE(112509), t168908, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t168911[] = {B12_74855, Value((num(w_74856) * 0.5)), h4_74857, sd_74858}; call(G.roofing_2699, undefined, t168911, uint32_t(4)); });
return undefined;
}
// r 87859
Value f12285(double q3_74866, Value sd_74858, Box* i_74861) { Globals& G = *now_; 
return ({ const Value t168912[] = {sd_74858, Value((6.0 + q3_74866)), i_74861->v}; call(G.hash_226, undefined, t168912, uint32_t(3)); });
}
// pickItem 88769
Value w12395(const Call& c) { (void)c;     Value sq_75413 = c[0]; Value r_75414 = c[1]; 
Value l_75415 = ({ const Value t170202 = get(sq_75413, NM(440), SITE(113175)); ({ const Value t170203[] = {Value(function(w12396, "", 1, {}, 2))}; invoke(t170202, NM(52), SITE(113176), t170203, uint32_t(1)); }); });
double q2_75416 = (num(r_75414) * num(({ const Value t170204 = l_75415; ({ const Value t170205[] = {Value(function(w12397, "", 2, {}, 2)), Value(0.0)}; invoke(t170204, NM(498), SITE(113177), t170205, uint32_t(2)); }); })));
for (Walk t170206(l_75415); t170206.next();) { Value e_75420 = t170206.now();
if (((q2_75416 = ({ double t170207 = q2_75416; (t170207 - num(element(e_75420, 1.0))); })) < 0.0)) {
return element(e_75420, 0.0);
}
}
return element(element(l_75415, 0.0), 0.0);
}
// N33 93674
Value w12668(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76702 = c[0]; Value k_76703 = c[1]; Value X_76704 = c[2]; Value a2_76705 = c[3]; Value b_76706 = c[4]; Value c2_76707 = c[5]; 
return Value(({ double t173478 = ({ double t173476 = (num(({ const Value t173474[] = {sd_76702, k_76703, Value((num(X_76704) / num(a2_76705)))}; call(G.noise_227, undefined, t173474, uint32_t(3)); })) * 0.6); (t173476 + (num(({ const Value t173475[] = {sd_76702, add(k_76703, Value(40.0)), Value((num(X_76704) / num(b_76706)))}; call(G.noise_227, undefined, t173475, uint32_t(3)); })) * 0.27)); }); (t173478 + (num(({ const Value t173477[] = {sd_76702, add(k_76703, Value(80.0)), Value((num(X_76704) / num(c2_76707)))}; call(G.noise_227, undefined, t173477, uint32_t(3)); })) * 0.13)); }));
}
// himawari 93959
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value d_76789 = c[0]; 
return ({ const Value t173591[] = {d_76789, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_2957, undefined, t173591, uint32_t(5)); });
}
// function 93979
Value w12709(const Call& c) { Globals& G = *now_; (void)c;   const Value g_76810 = c.fn->held_()[0]; const Value w_76811 = c.fn->held_()[1];  Value d_76812 = c[0]; 
return ({ const Value t173608[] = {g_76810, w_76811, Value(({ Value t173611 = ({ const Value t173609[] = {d_76812, Value(312.0), Value(350.0)}; call(G.ease_225, undefined, t173609, uint32_t(3)); }); Jmax(num(t173611), (1.0 - num(({ const Value t173610[] = {d_76812, Value(78.0), Value(116.0)}; call(G.ease_225, undefined, t173610, uint32_t(3)); })))); }))}; call(G.rgb7_2960, undefined, t173608, uint32_t(3)); });
}
// windows2 94014
Value w12712(const Call& c) { Globals& G = *now_; (void)c;     Value K_76827 = c[0]; Value u_76828 = c[1]; Value p_76829 = c[2]; 
return Value(({ Value t173652 = ({ const Value t173645 = get(K_76827, NM(171), SITE(115217)); ({ const Value t173646[] = {u_76828, p_76829}; invoke(t173645, NM(269), SITE(115218), t173646, uint32_t(2)); }); }); Jmax(num(t173652), ((Jmod(num(get(get(K_76827, NM(121), SITE(115221)), NM(122), SITE(115222))), 24.0) > 12.0) ? ({ double t173651 = ({ Value t173650 = ({ const Value t173647[] = {({ const Value t173648[] = {K_76827}; call(G.eve3_2965, undefined, t173648, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_76828)))), Value((0.4 + (0.6 * num(u_76828))))}; call(G.ease_225, undefined, t173647, uint32_t(3)); }); (num(t173650) * num(({ const Value t173649[] = {get(get(K_76827, NM(171), SITE(115219)), NM(203), SITE(115220)), Value(0.75), Value(0.35)}; call(G.ease_225, undefined, t173649, uint32_t(3)); }))); }); (t173651 * (less(u_76828, add(p_76829, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// twigs 94233
Value w12741(const Call& c) { (void)c;     Value wide4_77060 = c[0]; Value low9_77061 = c[1]; Value rise_77062 = c[2]; 
return Value(function(w12742, "", 1, {rise_77062, wide4_77060, low9_77061}, 2));
}
// plain6 97954
Value w12935(const Call& c) { (void)c;     Value q2_78319 = c[0]; 
return Value((((less(get(q2_78319, NM(553), SITE(116901)), Value(0.5), 1) && less(get(q2_78319, NM(115), SITE(116902)), Value(1.02), 0)) && less(get(q2_78319, NM(235), SITE(116903)), Value(1.02), 0)) && equal(get(q2_78319, NM(4), SITE(116904)), Value(0.0))));
}
// reset 100361
Value w13146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79425 = c[0]; 
(void)({ const Value t179885 = construct(global(NM(396), SITE(118460)), nullptr, uint32_t(0)); set(self, NM(2507), t179885, SITE(118461)); t179885; });
(void)({ const double t179887 = ({ double t179886 = std::floor((num(s2_79425) / G.STEP9_3188)); (t179886 * G.STEP9_3188); }); set(self, NM(98), Value(t179887), SITE(118462)); t179887; });
Value a2_79426 = ({ const Value t179888 = self; ({ const Value t179889[] = {get(self, NM(98), SITE(118463))}; invoke(t179888, NM(3081), SITE(118464), t179889, uint32_t(1)); }); });
(void)({ const double t179890 = 1.0; set(self, NM(115), Value(t179890), SITE(118465)); t179890; });
(void)({ const double t179891 = 0.0; set(self, NM(235), Value(t179891), SITE(118466)); t179891; });
(void)({ const double t179892 = G.BLOCK2_3189; set(self, NM(112), Value(t179892), SITE(118467)); t179892; });
double N8_79427 = (G.BLOCK2_3189 * 2.0);
(void)({ const Value t179894 = ({ const Value t179893[] = {Value(N8_79427)}; construct(global(NM(424), SITE(118468)), t179893, uint32_t(1)); }); set(self, NM(83), t179894, SITE(118469)); t179894; });
(void)({ const Value t179896 = ({ const Value t179895[] = {Value(N8_79427)}; construct(global(NM(424), SITE(118470)), t179895, uint32_t(1)); }); set(self, NM(623), t179896, SITE(118471)); t179896; });
(void)({ const Value t179898 = ({ const Value t179897[] = {Value(N8_79427)}; construct(global(NM(424), SITE(118472)), t179897, uint32_t(1)); }); set(self, NM(1385), t179898, SITE(118473)); t179898; });
(void)({ const Value t179900 = ({ const Value t179899[] = {Value(N8_79427)}; construct(global(NM(424), SITE(118474)), t179899, uint32_t(1)); }); set(self, NM(988), t179900, SITE(118475)); t179900; });
(void)({ Value t179902 = get(self, NM(1385), SITE(118476)); ({ const Value t179901 = a2_79426; put(t179902, get(self, NM(112), SITE(118477)), t179901); t179901; }); });
return undefined;
}
// up 104090
Value w13419(const Call& c) { (void)c;      
return TX(8749);
}
// seamOn 104967
Value w13459(const Call& c) { (void)c;     Value f3_81240 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_81240)))));
}
// function 105531
Value w13490(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_81355 = c.fn->held_()[0];  Value c2_81357 = c[0]; Value p_81358 = c[1]; 
Value n3_81359 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_81355); Value g_81360 = ({ const Value t183944 = self; ({ const Value t183945[] = {c2_81357}; invoke(t183944, NM(315), SITE(120820), t183945, uint32_t(1)); }); });
{ double i_81361 = 0.0;
for (; less(Value(i_81361), n3_81359, 0); (i_81361 = (i_81361 + 1.0))) {
{
double u_81362 = (num(({ const Value t183947[] = {p_81358, Value(i_81361), add(Value(3.0), kind3_81355)}; call(G.hash_226, undefined, t183947, uint32_t(3)); })) - 0.5); double x_81363 = (u_81362 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_81355))); double h4_81364 = ((0.45 + (0.55 * num(({ const Value t183948[] = {p_81358, Value(i_81361), Value(5.0)}; call(G.hash_226, undefined, t183948, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_81362)))); double lean5_81365 = ({ double t183951 = (u_81362 * (0.5 + (0.5 * num(({ const Value t183949[] = {p_81358, Value(i_81361), Value(7.0)}; call(G.hash_226, undefined, t183949, uint32_t(3)); }))))); (t183951 + ((num(({ const Value t183950[] = {p_81358, Value(i_81361), Value(8.0)}; call(G.hash_226, undefined, t183950, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_81366 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_81355);
(void)({ const Value t183952 = c2_81357; invoke(t183952, NM(159), SITE(120821), nullptr, uint32_t(0)); });
(void)({ const Value t183953 = c2_81357; ({ const Value t183954[] = {Value((x_81363 - num(w_81366))), Value(0.0)}; invoke(t183953, NM(166), SITE(120822), t183954, uint32_t(2)); }); });
(void)({ const Value t183955 = c2_81357; ({ const Value t183956[] = {Value(((x_81363 - (num(w_81366) * 0.8)) + (lean5_81365 * 0.2))), Value((h4_81364 * 0.6)), Value((x_81363 + lean5_81365)), Value(h4_81364)}; invoke(t183955, NM(212), SITE(120823), t183956, uint32_t(4)); }); });
(void)({ const Value t183957 = c2_81357; ({ const Value t183958[] = {Value(((x_81363 + (num(w_81366) * 0.8)) + (lean5_81365 * 0.3))), Value((h4_81364 * 0.55)), add(Value(x_81363), w_81366), Value(0.0)}; invoke(t183957, NM(212), SITE(120824), t183958, uint32_t(4)); }); });
(void)({ const Value t183959 = c2_81357; invoke(t183959, NM(164), SITE(120825), nullptr, uint32_t(0)); });
(void)({ const Value t183960 = (truthy(Jmod(i_81361, 3.0)) ? g_81360 : TX(8761)); set(c2_81357, NM(25), t183960, SITE(120826)); t183960; });
(void)({ const Value t183961 = c2_81357; invoke(t183961, NM(161), SITE(120827), nullptr, uint32_t(0)); });
if ((equal(kind3_81355, Value(1.0)) && (Jmod(i_81361, 3.0) == 0.0))) {
{
(void)({ const Value t183962 = c2_81357; invoke(t183962, NM(159), SITE(120828), nullptr, uint32_t(0)); });
(void)({ const Value t183963 = c2_81357; ({ const Value t183964[] = {Value((x_81363 + lean5_81365)), Value((h4_81364 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_81365)), Value(0.0), Value(7.0)}; invoke(t183963, NM(160), SITE(120829), t183964, uint32_t(7)); }); });
(void)({ const Value t183965 = TX(1357); set(c2_81357, NM(25), t183965, SITE(120830)); t183965; });
(void)({ const Value t183966 = c2_81357; invoke(t183966, NM(161), SITE(120831), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 106464
Value w13697(const Call& c) { (void)c;   const Value h4_82437 = c.fn->held_()[0];  Value s2_82447 = c[0]; 
return Value((less(s2_82447, add(get(h4_82437, NM(95), SITE(121854)), Value(12.0)), 1) && less(s2_82447, Value((num(get(h4_82437, NM(96), SITE(121855))) - 12.0)), 0)));
}
// levelOf 110262
Value w13935(const Call& c) { (void)c;     Value sc_83385 = c[0]; Value X_83386 = c[1]; 
const Value t187273 = listOf(({ const Value t187271 = get(sc_83385, NM(4), SITE(123182)); ({ const Value t187272[] = {X_83386}; invoke(t187271, NM(400), SITE(123183), t187272, uint32_t(1)); }); })); Value a2_83387 = element(t187273, 0.0); Value b_83388 = element(t187273, 1.0); Value R3_83389 = get(get(sc_83385, NM(78), SITE(123184)), NM(372), SITE(123185));
return ({ Value t187284 = ({ const Value t187281 = ({ const Value t187280 = ({ Value t187275; t187275 = ({ const Value t187276 = get(element(R3_83389, a2_83387), NM(421), SITE(123186)); if (t187276.none()) goto L187274; get(t187276, NM(422), SITE(123187)); }); L187274: t187275; }); truthy(t187280) ? t187280 : ({ Value t187278; t187278 = ({ const Value t187279 = get(element(R3_83389, b_83388), NM(421), SITE(123188)); if (t187279.none()) goto L187277; get(t187279, NM(422), SITE(123189)); }); L187277: t187278; }); }); truthy(t187281) ? t187281 : Value(0.0); }); add(t187284, Value(Jmax(0.0, (num(({ const Value t187282 = get(sc_83385, NM(4), SITE(123190)); ({ const Value t187283[] = {X_83386}; invoke(t187282, NM(40), SITE(123191), t187283, uint32_t(1)); }); })) - 5.5)))); });
}
// function 111165
Value w14088(const Call& c) { (void)c;   Box* X_84106 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84111 = c[0]; 
return Value((({ Value t188834 = X_84106->v; less(t188834, Value((num(get(i_84111, NM(77), SITE(124596))) - 9.0)), 1); }) && ({ Value t188835 = X_84106->v; less(t188835, add(get(i_84111, NM(75), SITE(124597)), Value(9.0)), 0); })));
}
// dim12 111212
Value f14095(Value c2_84145, double k_84146) { 
return ({ const Value t188992 = c2_84145; ({ const Value t188993[] = {Value(function(w14096, "", 1, {Value(k_84146)}, 2))}; invoke(t188992, NM(16), SITE(124722), t188993, uint32_t(1)); }); });
}
// at14 111962
Value w14208(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_84934 = num(c.fn->held_()[0]); const Value i_84917 = c.fn->held_()[1]; const double ca_84924 = num(c.fn->held_()[2]); const Value out10_84918 = c.fn->held_()[3]; const Value o_84936 = c.fn->held_()[4]; const double sa_84925 = num(c.fn->held_()[5]); const Value p_84935 = c.fn->held_()[6]; const Value down5_84938 = c.fn->held_()[7]; const double rise_84937 = num(c.fn->held_()[8]);  Value x_84946 = c[0]; Value e_84947 = c[1]; 
Value q2_84948 = ({ const Value t190442 = self; ({ const Value t190443[] = {Value((X_84934 - ((num(get(i_84917, NM(84), SITE(126343))) * num(x_84946)) * ca_84924))), out10_84918}; invoke(t190442, NM(173), SITE(126344), t190443, uint32_t(2)); }); }); Value l_84949 = ({ const Value t190444[] = {q2_84948, add(o_84936, Value((num(x_84946) * sa_84925)))}; call(G.bow2_3193, undefined, t190444, uint32_t(2)); });
(void)({ const Value t190449 = ({ Value t190448 = ({ const Value t190445 = self; ({ const Value t190446[] = {q2_84948, add(o_84936, Value((num(x_84946) * sa_84925)))}; invoke(t190445, NM(2169), SITE(126345), t190446, uint32_t(2)); }); }); add(t190448, Value(Jmin(0.0, ({ Value t190447 = get(q2_84948, NM(200), SITE(126346)); (num(t190447) - num(get(p_84935, NM(200), SITE(126347)))); })))); }); put(down5_84938, e_84947, t190449); t190449; });
return listed({({ Value t190450 = get(q2_84948, NM(7), SITE(126348)); add(t190450, Value((num(get(q2_84948, NM(128), SITE(126349))) * num(l_84949)))); }), Value((({ double t190451 = (num(get(p_84935, NM(200), SITE(126350))) - 0.12); (t190451 - num(get(out10_84918, NM(8), SITE(126351)))); }) - rise_84937)), ({ Value t190452 = get(q2_84948, NM(108), SITE(126352)); add(t190452, Value((num(get(q2_84948, NM(115), SITE(126353))) * num(l_84949)))); })});
}
// rear 112626
Value w14280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85314 = c[0]; Value lo_85315 = c[1]; Value hi_85316 = c[2]; Value both_85317 = c[3]; 
if (truthy(({ const Value t191453 = both_85317; !truthy(t191453) ? t191453 : get(get(self, NM(112), SITE(127377)), NM(2289), SITE(127378)); }))) {
{
const Value t191455 = listOf(({ const Value t191454[] = {d_85314}; call(G.span6_3613, undefined, t191454, uint32_t(1)); })); Value x02_85322 = element(t191455, 0.0); Value x12_85323 = element(t191455, 1.0);
for (Walk t191456(listed({Value(1.0), Value((-1.0))})); t191456.next();) { Value s2_85324 = t191456.now();
(void)({ const Value t191457 = get(get(self, NM(112), SITE(127379)), NM(2289), SITE(127380)); ({ const Value t191458[] = {made(SHAPE(2050), {(less(s2_85324, Value(0.0), 1) ? d_85314 : null), d_85314, Value(((num(s2_85324) * num(add(x02_85322, x12_85323))) / 2.0)), add(lo_85315, Value(((num(hi_85316) - num(lo_85315)) * 0.45))), Value((num(x12_85323) - num(x02_85322))), s2_85324, Value(true), Value(!!truthy(get(get(self, NM(112), SITE(127381)), NM(839), SITE(127382))))})}; invoke(t191457, NM(2), SITE(127383), t191458, uint32_t(1)); }); });
}
}
}
Value B12_85318 = get(get(self, NM(112), SITE(127384)), NM(542), SITE(127385)); Value p_85319 = ({ Value t191460 = ({ const Value t191459[] = {d_85314}; call(G.path3_3606, undefined, t191459, uint32_t(1)); }); element(t191460, (truthy(both_85317) ? 1.0 : 0.0)); });
if (truthy(({ const bool t191461 = !truthy(B12_85318); t191461 ? Value(t191461) : get(B12_85318, NM(431), SITE(127386)); }))) {
{
(void)({ const Value t191462 = self; ({ const Value t191463[] = {p_85319, ({ const Value t191464 = get(self, NM(128), SITE(127387)); ({ const Value t191465[] = {Value(0.0), lo_85315, Value(0.0), hi_85316}; invoke(t191464, NM(265), SITE(127388), t191465, uint32_t(4)); }); }), (truthy(B12_85318) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t191462, NM(3239), SITE(127389), t191463, uint32_t(3)); }); });
return undefined;
}
}
Value g_85321 = ({ const Value t191466 = get(self, NM(128), SITE(127390)); ({ const Value t191467[] = {Value(0.0), lo_85315, Value(0.0), hi_85316}; invoke(t191466, NM(265), SITE(127391), t191467, uint32_t(4)); }); });
for (Walk t191468(listed({listed({Value(0.0), ({ const Value t191470 = get(B12_85318, NM(78), SITE(127392)); ({ const Value t191471[] = {Value(function(w14283, "", 1, {}, 2))}; invoke(t191470, NM(16), SITE(127393), t191471, uint32_t(1)); }); })}), listed({Value(0.38), get(B12_85318, NM(78), SITE(127394))}), listed({Value(0.44), ({ const Value t191472 = get(B12_85318, NM(78), SITE(127395)); ({ const Value t191473[] = {Value(function(w14284, "", 2, {B12_85318}, 2))}; invoke(t191472, NM(16), SITE(127396), t191473, uint32_t(1)); }); })}), listed({Value(0.46), get(B12_85318, NM(274), SITE(127397))}), listed({Value(1.0), get(B12_85318, NM(321), SITE(127398))})})); t191468.next();) { const Value t191469 = listOf(t191468.now()); Value t_85330 = element(t191469, 0.0); Value c2_85331 = element(t191469, 1.0);
(void)({ const Value t191474 = g_85321; ({ const Value t191475[] = {t_85330, f14281(c2_85331)}; invoke(t191474, NM(43), SITE(127399), t191475, uint32_t(2)); }); });
}
(void)({ const Value t191476 = g_85321; set(get(self, NM(128), SITE(127400)), NM(25), t191476, SITE(127401)); t191476; });
(void)({ const Value t191477 = get(self, NM(128), SITE(127402)); ({ const Value t191478[] = {p_85319}; invoke(t191477, NM(161), SITE(127403), t191478, uint32_t(1)); }); });
return undefined;
}
// e 112694
Value f14293(Value a2_85380, Value q2_85381, Value x_85373, Value y_85374) { 
return glue({TX(1643), Value((num(x_85373) - num(a2_85380))), TX(1), y_85374, TX(8823), a2_85380, TX(1), q2_85381, TX(2595), Value((2.0 * num(a2_85380))), TX(8824), a2_85380, TX(1), q2_85381, TX(2595), Value(((-2.0) * num(a2_85380))), TX(8825)});
}
// sec 113911
Value w14320(const Call& c) { (void)c;     Value p_85481 = restArgs(c, 0); 
Value o_85482 = Value(array());
(void)({ const Value t191690 = p_85481; ({ const Value t191691[] = {Value(function(w14321, "", 2, {p_85481, o_85482}, 2))}; invoke(t191690, NM(21), SITE(127499), t191691, uint32_t(1)); }); });
return o_85482;
}
// function 115728
Value w14454(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85823 = c.fn->held_()[0];   
return ({ const Value t193576[] = {P14_85823, Value(44.0), Value(190.0), Value(1.6), Value(0.4)}; call(G.seat_3639, undefined, t193576, uint32_t(5)); });
}
// bare3 116994
Value w14544(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86040 = c[0]; Value t194714 = c[1]; if (t194714.undef()) t194714 = Value(96.0); Value h4_86041 = t194714; 
(void)({ const Value t194715 = P14_86040; ({ const Value t194716[] = {({ const Value t194717[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3628, undefined, t194717, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t194715, NM(181), SITE(128374), t194716, uint32_t(2)); }); });
(void)({ const Value t194718 = P14_86040; ({ const Value t194719[] = {({ const Value t194720[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3628, undefined, t194720, uint32_t(5)); }), TX(2532)}; invoke(t194718, NM(96), SITE(128375), t194719, uint32_t(2)); }); });
(void)({ const Value t194721 = P14_86040; ({ const Value t194722[] = {({ const Value t194723[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3629, undefined, t194723, uint32_t(4)); }), TX(2532)}; invoke(t194721, NM(181), SITE(128376), t194722, uint32_t(2)); }); });
(void)({ const Value t194724 = P14_86040; ({ const Value t194725[] = {({ const Value t194726[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3628, undefined, t194726, uint32_t(4)); }), TX(1424)}; invoke(t194724, NM(181), SITE(128377), t194725, uint32_t(2)); }); });
(void)f4605(P14_86040, h4_86041, 118.0);
return undefined;
}
// vannose 117170
Value w14569(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86082 = c[0]; 
(void)({ const Value t194925 = P14_86082; ({ const Value t194926[] = {({ const Value t194927[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3628, undefined, t194927, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t194925, NM(181), SITE(128436), t194926, uint32_t(3)); }); });
(void)({ const Value t194928[] = {P14_86082, ({ const Value t194929[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_3630, undefined, t194929, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one6_3671, undefined, t194928, uint32_t(5)); });
(void)({ const Value t194930 = P14_86082; ({ const Value t194931[] = {TX(9024), Value(2.6), TX(1424), Value(1.0)}; invoke(t194930, NM(1805), SITE(128437), t194931, uint32_t(4)); }); });
Value d_86083 = ({ const Value t194932[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t194932, uint32_t(7)); });
(void)({ const Value t194933 = P14_86082; ({ const Value t194934[] = {d_86083, Value(0.7), TX(2505), Value(0.7)}; invoke(t194933, NM(183), SITE(128438), t194934, uint32_t(4)); }); });
(void)({ const Value t194935 = P14_86082; ({ const Value t194936[] = {d_86083, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194935, NM(236), SITE(128439), t194936, uint32_t(4)); }); });
(void)({ const Value t194937 = P14_86082; ({ const Value t194938[] = {({ const Value t194939[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3628, undefined, t194939, uint32_t(5)); }), TX(2510)}; invoke(t194937, NM(96), SITE(128440), t194938, uint32_t(2)); }); });
(void)({ const Value t194940 = P14_86082; ({ const Value t194941[] = {({ const Value t194942[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3628, undefined, t194942, uint32_t(5)); }), TX(1596)}; invoke(t194940, NM(96), SITE(128441), t194941, uint32_t(2)); }); });
(void)({ const Value t194943 = P14_86082; ({ const Value t194944[] = {({ const Value t194945[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3628, undefined, t194945, uint32_t(5)); }), TX(1596)}; invoke(t194943, NM(96), SITE(128442), t194944, uint32_t(2)); }); });
(void)({ const Value t194946[] = {P14_86082}; call(G.drawbar_3724, undefined, t194946, uint32_t(1)); });
return undefined;
}
// function 117547
Value w14594(const Call& c) { (void)c;   const Value draw4_86143 = c.fn->held_()[0];  Value P14_86144 = c[0]; 
Value o_86145 = get(P14_86144, NM(112), SITE(128579));
(void)({ const Value t195372 = ({ Obj* t195371 = object(2); copyInto(t195371, o_86145); t195371->put(NM(540), Value(true)); Value{t195371}; }); set(P14_86144, NM(112), t195372, SITE(128580)); t195372; });
(void)({ const Value t195373[] = {P14_86144}; call(draw4_86143, undefined, t195373, uint32_t(1)); });
(void)({ const Value t195374 = o_86145; set(P14_86144, NM(112), t195374, SITE(128581)); t195374; });
return undefined;
}
// first 118187
Value w14630(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86280 = c[0]; Value back5_86281 = c[1]; 
(void)({ const Value t196289 = P14_86280; ({ const Value t196290[] = {({ const Value t196291[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx_3628, undefined, t196291, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t196289, NM(181), SITE(128902), t196290, uint32_t(2)); }); });
for (Walk t196292(listed({Value(0.0)})); t196292.next();) { Value x_86283 = t196292.now();
(void)({ const Value t196293[] = {P14_86280, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_3639, undefined, t196293, uint32_t(5)); });
}
if (!truthy(get(get(P14_86280, NM(112), SITE(128903)), NM(540), SITE(128904)))) {
{
if (truthy(back5_86281)) { (void)f4578(P14_86280, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t196294 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196295 = ({ 0.0; undefined; }); f4578(P14_86280, Value(24.0), Value(144.0), 0.92, t196294, t196295, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_86282 = TX(9121);
(void)({ const Value t196296 = P14_86280; ({ const Value t196297[] = {d_86282, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t196296, NM(236), SITE(128905), t196297, uint32_t(4)); }); });
(void)({ const Value t196298 = P14_86280; ({ const Value t196299[] = {d_86282, Value(1.8), TX(2549), Value(0.9)}; invoke(t196298, NM(183), SITE(128906), t196299, uint32_t(4)); }); });
(void)({ const Value t196300 = P14_86280; ({ const Value t196301[] = {TX(9122), TX(1575), Value(0.3)}; invoke(t196300, NM(181), SITE(128907), t196301, uint32_t(3)); }); });
return undefined;
}
// function 118306
Value w14644(const Call& c) { (void)c;   const Value P14_86299 = c.fn->held_()[0];   
return f4554(P14_86299, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// back 118587
Value w14668(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86358 = c[0]; 
Value d_86359 = ({ const Value t196681[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t196681, uint32_t(7)); });
(void)({ const Value t196682 = P14_86358; ({ const Value t196683[] = {d_86359, Value(0.8), TX(2505), Value(0.8)}; invoke(t196682, NM(183), SITE(129013), t196683, uint32_t(4)); }); });
(void)({ const Value t196684 = P14_86358; ({ const Value t196685[] = {d_86359, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196684, NM(236), SITE(129014), t196685, uint32_t(4)); }); });
for (Walk t196686(listed({Value(100.0), Value(136.0)})); t196686.next();) { Value y_86361 = t196686.now();
(void)({ const Value t196687 = P14_86358; ({ const Value t196688[] = {glue({TX(9138), y_86361, TX(9139), y_86361}), Value(1.2), TX(2505), Value(0.7)}; invoke(t196687, NM(183), SITE(129015), t196688, uint32_t(4)); }); });
}
(void)({ const Value t196689 = P14_86358; ({ const Value t196690[] = {({ const Value t196691[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3628, undefined, t196691, uint32_t(5)); }), TX(2510)}; invoke(t196689, NM(181), SITE(129016), t196690, uint32_t(2)); }); });
(void)({ const Value t196692 = P14_86358; ({ const Value t196693[] = {({ const Value t196694[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3628, undefined, t196694, uint32_t(5)); }), TX(2562)}; invoke(t196692, NM(96), SITE(129017), t196693, uint32_t(2)); }); });
Value h4_86360 = TX(9140);
(void)({ const Value t196695 = P14_86358; ({ const Value t196696[] = {h4_86360, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t196695, NM(183), SITE(129018), t196696, uint32_t(4)); }); });
(void)({ const Value t196697 = P14_86358; ({ const Value t196698[] = {h4_86360, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t196697, NM(183), SITE(129019), t196698, uint32_t(4)); }); });
(void)({ const Value t196699[] = {P14_86358, TX(46), ({ const Value t196700[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3628, undefined, t196700, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196699, uint32_t(3)); });
(void)({ const Value t196701[] = {P14_86358, TX(1857), ({ const Value t196702[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3628, undefined, t196702, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196701, uint32_t(3)); });
(void)({ const Value t196703[] = {P14_86358, ({ const Value t196704[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3628, undefined, t196704, uint32_t(4)); }), Value(function(w14669, "", 0, {P14_86358}, 2))}; call(G.inside9_3635, undefined, t196703, uint32_t(3)); });
(void)({ const Value t196705 = P14_86358; ({ const Value t196706[] = {({ const Value t196707[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_3630, undefined, t196707, uint32_t(5)); }), TX(2510)}; invoke(t196705, NM(181), SITE(129020), t196706, uint32_t(2)); }); });
(void)({ const Value t196708[] = {P14_86358, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents2_3691, undefined, t196708, uint32_t(6)); });
(void)f4619(P14_86358);
return undefined;
}
// bonnet 119082
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86477 = c[0]; 
Value d_86478 = ({ const Value t197316[] = {TX(9229)}; call(G.s_3757, undefined, t197316, uint32_t(1)); });
(void)({ const Value t197317 = P14_86477; ({ const Value t197318[] = {d_86478}; invoke(t197317, NM(181), SITE(129216), t197318, uint32_t(1)); }); });
(void)({ const Value t197319 = P14_86477; ({ const Value t197320[] = {d_86478, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197319, NM(236), SITE(129217), t197320, uint32_t(4)); }); });
(void)({ const Value t197321 = P14_86477; ({ const Value t197322[] = {({ const Value t197323[] = {TX(9230)}; call(G.s_3757, undefined, t197323, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197321, NM(183), SITE(129218), t197322, uint32_t(4)); }); });
(void)({ const Value t197324 = P14_86477; ({ const Value t197325[] = {({ const Value t197326[] = {TX(9231)}; call(G.s_3757, undefined, t197326, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197324, NM(183), SITE(129219), t197325, uint32_t(4)); }); });
return undefined;
}
// key7 120539
Value f14763(double x_86828, double y_86829, Value c2_86830, Value P14_86817) { Globals& G = *now_; 
(void)({ const Value t200388 = P14_86817; ({ const Value t200389[] = {({ const Value t200390[] = {Value(x_86828), Value(y_86829), Value(1.15)}; call(G.ring3_3760, undefined, t200390, uint32_t(3)); }), TX(1424)}; invoke(t200388, NM(181), SITE(130283), t200389, uint32_t(2)); }); });
(void)({ const Value t200391 = P14_86817; ({ const Value t200392[] = {({ const Value t200393[] = {Value(x_86828), Value(y_86829), Value(0.9)}; call(G.ring3_3760, undefined, t200393, uint32_t(3)); }), c2_86830}; invoke(t200391, NM(181), SITE(130284), t200392, uint32_t(2)); }); });
return undefined;
}
// function 121100
Value w14780(const Call& c) { (void)c;     Value t_86974 = c[0]; 
Value c2_86975 = ({ const Value t201470 = t_86974; ({ const Value t201471[] = {TX(1396)}; invoke(t201470, NM(1059), SITE(130661), t201471, uint32_t(1)); }); }); const Value t201478 = listOf(({ const Value t201476 = ({ const Value t201474 = ({ const Value t201472 = t_86974; ({ const Value t201473[] = {TX(1396), TX(2)}; invoke(t201472, NM(1537), SITE(130662), t201473, uint32_t(2)); }); }); ({ const Value t201475[] = {TX(1)}; invoke(t201474, NM(20), SITE(130663), t201475, uint32_t(1)); }); }); ({ const Value t201477[] = {global(NM(1043), SITE(130664))}; invoke(t201476, NM(16), SITE(130665), t201477, uint32_t(1)); }); })); Value x_86976 = element(t201478, 0.0); Value y_86977 = element(t201478, 1.0);
return listed({x_86976, y_86977, c2_86975});
}
// function 121131
Value w14790(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87012 = c[0]; 
return ({ const Value t201532[] = {({ const Value t201533[] = {s2_87012}; call(G.list2_3779, undefined, t201533, uint32_t(1)); }), Value(false)}; call(G.curve2_3780, undefined, t201532, uint32_t(2)); });
}
// dash 121682
Value w14827(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87237 = c[0]; 
(void)({ const Value t202646 = P14_87237; ({ const Value t202647[] = {({ const Value t202648[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box6_3787, undefined, t202648, uint32_t(5)); }), TX(1424)}; invoke(t202646, NM(181), SITE(131052), t202647, uint32_t(2)); }); });
(void)({ const Value t202649 = P14_87237; ({ const Value t202650[] = {({ const Value t202651[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box6_3787, undefined, t202651, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t202649, NM(236), SITE(131053), t202650, uint32_t(4)); }); });
(void)({ const Value t202652 = P14_87237; ({ const Value t202653[] = {({ const Value t202654[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box6_3787, undefined, t202654, uint32_t(4)); }), TX(1424)}; invoke(t202652, NM(181), SITE(131054), t202653, uint32_t(2)); }); });
Value d_87238 = ({ const Value t202655[] = {TX(10255)}; call(G.shut_3784, undefined, t202655, uint32_t(1)); });
(void)({ const Value t202656 = P14_87237; ({ const Value t202657[] = {d_87238, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202656, NM(181), SITE(131055), t202657, uint32_t(2)); }); });
(void)({ const Value t202658 = P14_87237; ({ const Value t202659[] = {d_87238, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t202658, NM(236), SITE(131056), t202659, uint32_t(4)); }); });
(void)({ const Value t202660 = P14_87237; ({ const Value t202661[] = {({ const Value t202662[] = {TX(10256)}; call(G.run4_3785, undefined, t202662, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t202660, NM(183), SITE(131057), t202661, uint32_t(4)); }); });
(void)({ const Value t202663 = P14_87237; ({ const Value t202664[] = {({ const Value t202665[] = {TX(10257)}; call(G.shut_3784, undefined, t202665, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t202663, NM(236), SITE(131058), t202664, uint32_t(4)); }); });
(void)({ const Value t202666 = P14_87237; ({ const Value t202667[] = {({ const Value t202668[] = {TX(10258)}; call(G.run4_3785, undefined, t202668, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t202666, NM(183), SITE(131059), t202667, uint32_t(4)); }); });
(void)({ const Value t202669 = P14_87237; ({ const Value t202670[] = {({ const Value t202671[] = {TX(10259)}; call(G.shut_3784, undefined, t202671, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t202669, NM(236), SITE(131060), t202670, uint32_t(4)); }); });
(void)({ const Value t202672 = P14_87237; ({ const Value t202673[] = {({ const Value t202674[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3787, undefined, t202674, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t202672, NM(181), SITE(131061), t202673, uint32_t(2)); }); });
(void)({ const Value t202675 = P14_87237; ({ const Value t202676[] = {({ const Value t202677[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3787, undefined, t202677, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t202675, NM(183), SITE(131062), t202676, uint32_t(4)); }); });
(void)({ const Value t202678 = P14_87237; ({ const Value t202679[] = {({ const Value t202680[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box6_3787, undefined, t202680, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t202678, NM(181), SITE(131063), t202679, uint32_t(2)); }); });
Value G16_87239 = ({ const Value t202681[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box6_3787, undefined, t202681, uint32_t(5)); });
(void)({ const Value t202682 = P14_87237; ({ const Value t202683[] = {G16_87239, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t202682, NM(181), SITE(131064), t202683, uint32_t(2)); }); });
(void)({ const Value t202684 = P14_87237; ({ const Value t202685[] = {G16_87239, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t202684, NM(236), SITE(131065), t202685, uint32_t(4)); }); });
(void)({ const Value t202686 = P14_87237; ({ const Value t202687[] = {G16_87239, Value(0.3), TX(1424), Value(0.7)}; invoke(t202686, NM(183), SITE(131066), t202687, uint32_t(4)); }); });
for (Walk t202688(listed({Value((-1.0)), Value(1.0)})); t202688.next();) { Value k_87240 = t202688.now();
for (Walk t202689(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t202689.next();) { const Value t202690 = listOf(t202689.now()); Value x_87241 = element(t202690, 0.0); Value y_87242 = element(t202690, 1.0); Value c2_87243 = element(t202690, 2.0);
{
(void)({ const Value t202691 = P14_87237; ({ const Value t202692[] = {({ const Value t202693[] = {Value((1.0 + (num(k_87240) * num(x_87241)))), y_87242, Value(1.05)}; call(G.ov2_3786, undefined, t202693, uint32_t(3)); }), c2_87243}; invoke(t202691, NM(181), SITE(131067), t202692, uint32_t(2)); }); });
(void)({ const Value t202694 = P14_87237; ({ const Value t202695[] = {({ const Value t202696[] = {Value((1.0 + (num(k_87240) * num(x_87241)))), y_87242, Value(1.05)}; call(G.ov2_3786, undefined, t202696, uint32_t(3)); }), Value(0.2), TX(1424), Value(0.7)}; invoke(t202694, NM(183), SITE(131068), t202695, uint32_t(4)); }); });
}
}
}
(void)({ const Value t202697[] = {P14_87237, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent3_3795, undefined, t202697, uint32_t(7)); });
(void)({ const Value t202698 = P14_87237; ({ const Value t202699[] = {({ const Value t202700[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box6_3787, undefined, t202700, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202698, NM(181), SITE(131069), t202699, uint32_t(2)); }); });
(void)({ const Value t202701 = P14_87237; ({ const Value t202702[] = {({ const Value t202703[] = {TX(10260)}; call(G.shut_3784, undefined, t202703, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t202701, NM(236), SITE(131070), t202702, uint32_t(4)); }); });
(void)({ const Value t202704 = P14_87237; ({ const Value t202705[] = {TX(10261), Value(0.4), TX(1424), Value(0.8)}; invoke(t202704, NM(183), SITE(131071), t202705, uint32_t(4)); }); });
(void)({ const Value t202706 = P14_87237; ({ const Value t202707[] = {TX(10262), Value(0.4), TX(1424), Value(0.8)}; invoke(t202706, NM(183), SITE(131072), t202707, uint32_t(4)); }); });
(void)({ const Value t202708 = P14_87237; ({ const Value t202709[] = {({ const Value t202710[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3787, undefined, t202710, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t202708, NM(181), SITE(131073), t202709, uint32_t(2)); }); });
(void)({ const Value t202711 = P14_87237; ({ const Value t202712[] = {({ const Value t202713[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3787, undefined, t202713, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t202711, NM(183), SITE(131074), t202712, uint32_t(4)); }); });
(void)({ const Value t202714 = P14_87237; ({ const Value t202715[] = {({ const Value t202716[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box6_3787, undefined, t202716, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t202714, NM(183), SITE(131075), t202715, uint32_t(4)); }); });
(void)({ const Value t202717 = P14_87237; ({ const Value t202718[] = {TX(10263), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t202717, NM(183), SITE(131076), t202718, uint32_t(4)); }); });
{ double i_87244 = 0.0;
for (; (i_87244 < 4.0); (i_87244 = (i_87244 + 1.0))) {
for (Walk t202720(listed({Value(44.4), Value(49.0)})); t202720.next();) { Value x_87245 = t202720.now();
{
Value y_87246 = ({ const Value t202721[] = {Value(((-22.6) - (i_87244 * 1.55)))}; call(G.R_3778, undefined, t202721, uint32_t(1)); });
(void)({ const Value t202722 = P14_87237; ({ const Value t202723[] = {({ const Value t202724[] = {Value((num(x_87245) - 1.0)), Value((num(y_87246) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box6_3787, undefined, t202724, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t202722, NM(181), SITE(131077), t202723, uint32_t(3)); }); });
(void)({ const Value t202725 = P14_87237; ({ const Value t202726[] = {({ const Value t202727[] = {add(x_87245, Value(1.7)), y_87246, Value(0.25)}; call(G.ov2_3786, undefined, t202727, uint32_t(3)); }), (truthy(i_87244) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t202725, NM(181), SITE(131078), t202726, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t202728 = P14_87237; ({ const Value t202729[] = {({ const Value t202730[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3787, undefined, t202730, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t202728, NM(181), SITE(131079), t202729, uint32_t(2)); }); });
(void)({ const Value t202731 = P14_87237; ({ const Value t202732[] = {({ const Value t202733[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3787, undefined, t202733, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t202731, NM(236), SITE(131080), t202732, uint32_t(4)); }); });
(void)({ const Value t202734 = P14_87237; ({ const Value t202735[] = {({ const Value t202736[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3787, undefined, t202736, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t202734, NM(183), SITE(131081), t202735, uint32_t(4)); }); });
(void)({ const Value t202737 = P14_87237; ({ const Value t202738[] = {({ const Value t202739[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3787, undefined, t202739, uint32_t(5)); }), TX(1424)}; invoke(t202737, NM(181), SITE(131082), t202738, uint32_t(2)); }); });
(void)({ const Value t202740 = P14_87237; ({ const Value t202741[] = {({ const Value t202742[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3787, undefined, t202742, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t202740, NM(183), SITE(131083), t202741, uint32_t(4)); }); });
(void)({ const Value t202743 = P14_87237; ({ const Value t202744[] = {({ const Value t202745[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box6_3787, undefined, t202745, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t202743, NM(181), SITE(131084), t202744, uint32_t(3)); }); });
(void)({ const Value t202746 = P14_87237; ({ const Value t202747[] = {({ const Value t202748[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_3786, undefined, t202748, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202746, NM(181), SITE(131085), t202747, uint32_t(2)); }); });
(void)({ const Value t202749 = P14_87237; ({ const Value t202750[] = {({ const Value t202751[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_3786, undefined, t202751, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202749, NM(181), SITE(131086), t202750, uint32_t(2)); }); });
{ double i_87247 = 0.0;
for (; (i_87247 < 5.0); (i_87247 = (i_87247 + 1.0))) {
(void)({ const Value t202753 = P14_87237; ({ const Value t202754[] = {({ const Value t202755[] = {Value((39.7 + (i_87247 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box6_3787, undefined, t202755, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t202753, NM(181), SITE(131087), t202754, uint32_t(2)); }); });
} }
{ double i_87248 = 0.0;
for (; (i_87248 < 5.0); (i_87248 = (i_87248 + 1.0))) {
{
(void)({ const Value t202757 = P14_87237; ({ const Value t202758[] = {({ const Value t202759[] = {Value((35.2 + (i_87248 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box6_3787, undefined, t202759, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t202757, NM(181), SITE(131088), t202758, uint32_t(2)); }); });
(void)({ const Value t202760 = P14_87237; ({ const Value t202761[] = {glue({TX(1643), Value((36.1 + (i_87248 * 3.75))), TX(10264)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t202760, NM(183), SITE(131089), t202761, uint32_t(4)); }); });
}
} }
(void)({ const Value t202762 = P14_87237; ({ const Value t202763[] = {({ const Value t202764[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box6_3787, undefined, t202764, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t202762, NM(181), SITE(131090), t202763, uint32_t(2)); }); });
for (Walk t202765(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t202765.next();) { const Value t202766 = listOf(t202765.now()); Value y_87249 = element(t202766, 0.0); Value x_87250 = element(t202766, 1.0); Value c2_87251 = element(t202766, 2.0);
{
(void)({ const Value t202767 = P14_87237; ({ const Value t202768[] = {glue({TX(10265), y_87249, TX(10266)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t202767, NM(183), SITE(131091), t202768, uint32_t(3)); }); });
(void)({ const Value t202769 = P14_87237; ({ const Value t202770[] = {({ const Value t202771[] = {x_87250, Value((num(y_87249) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box6_3787, undefined, t202771, uint32_t(5)); }), c2_87251, Value(0.85)}; invoke(t202769, NM(181), SITE(131092), t202770, uint32_t(3)); }); });
}
}
(void)({ const Value t202772 = P14_87237; ({ const Value t202773[] = {({ const Value t202774[] = {TX(10267)}; call(G.shut_3784, undefined, t202774, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t202772, NM(181), SITE(131093), t202773, uint32_t(2)); }); });
(void)({ const Value t202775 = P14_87237; ({ const Value t202776[] = {({ const Value t202777[] = {TX(10268)}; call(G.shut_3784, undefined, t202777, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t202775, NM(181), SITE(131094), t202776, uint32_t(2)); }); });
(void)({ const Value t202778 = P14_87237; ({ const Value t202779[] = {TX(10269), Value(1.3), TX(2531)}; invoke(t202778, NM(183), SITE(131095), t202779, uint32_t(3)); }); });
(void)({ const Value t202780 = P14_87237; ({ const Value t202781[] = {({ const Value t202782[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3786, undefined, t202782, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202780, NM(181), SITE(131096), t202781, uint32_t(2)); }); });
(void)({ const Value t202783 = P14_87237; ({ const Value t202784[] = {({ const Value t202785[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3786, undefined, t202785, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t202783, NM(236), SITE(131097), t202784, uint32_t(4)); }); });
return undefined;
}
// front 123079
Value w14876(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87454 = c[0]; 
Value c2_87455 = ({ const Value t205578[] = {P14_87454}; call(G.under6_3810, undefined, t205578, uint32_t(1)); });
(void)({ const Value t205579 = P14_87454; ({ const Value t205580[] = {({ const Value t205581[] = {TX(10808)}; call(G.shut_3784, undefined, t205581, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t205579, NM(181), SITE(132015), t205580, uint32_t(2)); }); });
(void)({ const Value t205582[] = {P14_87454, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_3800, undefined, t205582, uint32_t(2)); });
(void)({ const Value t205583[] = {P14_87454, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205583, uint32_t(3)); });
(void)({ const Value t205584[] = {P14_87454, ({ const Value t205585[] = {TX(10809)}; call(G.half2_3782, undefined, t205585, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_3801, undefined, t205584, uint32_t(4)); });
(void)({ const Value t205586[] = {P14_87454, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t205586, uint32_t(2)); });
Value t_87456 = ({ const Value t205587[] = {TX(10810)}; call(G.half2_3782, undefined, t205587, uint32_t(1)); });
(void)({ const Value t205588 = P14_87454; ({ const Value t205589[] = {t_87456}; invoke(t205588, NM(181), SITE(132016), t205589, uint32_t(1)); }); });
(void)({ const Value t205590 = P14_87454; ({ const Value t205591[] = {t_87456, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205590, NM(236), SITE(132017), t205591, uint32_t(4)); }); });
(void)({ const Value t205592[] = {P14_87454, Value(121.6), Value(1.0)}; call(G.hat2_3803, undefined, t205592, uint32_t(3)); });
(void)({ const Value t205593[] = {P14_87454, TX(10811), Value(3.2), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205593, uint32_t(5)); });
(void)({ const Value t205594[] = {P14_87454, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205594, uint32_t(3)); });
Value l_87457 = ({ const Value t205595[] = {TX(10812)}; call(G.half2_3782, undefined, t205595, uint32_t(1)); });
(void)({ const Value t205596 = P14_87454; ({ const Value t205597[] = {l_87457, c2_87455}; invoke(t205596, NM(181), SITE(132018), t205597, uint32_t(2)); }); });
(void)({ const Value t205598 = P14_87454; ({ const Value t205599[] = {l_87457, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t205598, NM(236), SITE(132019), t205599, uint32_t(4)); }); });
(void)({ const Value t205600 = P14_87454; ({ const Value t205601[] = {l_87457, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.16), TX(1424), Value(0.05)}), listed({Value(0.84), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t205600, NM(1804), SITE(132020), t205601, uint32_t(4)); }); });
(void)({ const Value t205602 = P14_87454; ({ const Value t205603[] = {l_87457, Value(0.45), TX(1424), Value(0.55)}; invoke(t205602, NM(183), SITE(132021), t205603, uint32_t(4)); }); });
(void)({ const Value t205604 = P14_87454; ({ const Value t205605[] = {({ const Value t205606[] = {TX(10813)}; call(G.shut_3784, undefined, t205606, uint32_t(1)); }), TX(1446)}; invoke(t205604, NM(96), SITE(132022), t205605, uint32_t(2)); }); });
(void)({ const Value t205607 = P14_87454; ({ const Value t205608[] = {({ const Value t205609[] = {TX(10814)}; call(G.shut_3784, undefined, t205609, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t205607, NM(96), SITE(132023), t205608, uint32_t(3)); }); });
(void)({ const Value t205610 = P14_87454; ({ const Value t205611[] = {({ const Value t205612[] = {TX(10815)}; call(G.half2_3782, undefined, t205612, uint32_t(1)); }), TX(1424)}; invoke(t205610, NM(181), SITE(132024), t205611, uint32_t(2)); }); });
{ double y_87462 = 36.0;
for (; (y_87462 < 66.0); (void)(y_87462 = (y_87462 + 2.6))) {
(void)({ const Value t205614 = P14_87454; ({ const Value t205615[] = {glue({TX(10816), ({ const Value t205616[] = {Value(y_87462)}; call(G.R_3778, undefined, t205616, uint32_t(1)); }), TX(10817)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t205614, NM(183), SITE(132025), t205615, uint32_t(4)); }); });
} }
for (Walk t205617(listed({listed({TX(10818), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10819), Value(4.4), TX(2531)})})); t205617.next();) { const Value t205618 = listOf(t205617.now()); Value d_87463 = element(t205618, 0.0); Value w_87464 = element(t205618, 1.0); Value q2_87465 = element(t205618, 2.0);
{
(void)({ const Value t205619 = P14_87454; ({ const Value t205620[] = {d_87463, add(w_87464, Value(0.5)), TX(1424), Value(0.7)}; invoke(t205619, NM(1805), SITE(132026), t205620, uint32_t(4)); }); });
(void)({ const Value t205621 = P14_87454; ({ const Value t205622[] = {d_87463, w_87464, q2_87465, Value(1.0)}; invoke(t205621, NM(1805), SITE(132027), t205622, uint32_t(4)); }); });
(void)({ const Value t205623 = P14_87454; ({ const Value t205624[] = {d_87463, Value((num(w_87464) * 0.25)), TX(1575), Value(0.45)}; invoke(t205623, NM(1805), SITE(132028), t205624, uint32_t(4)); }); });
}
}
(void)({ const Value t205625[] = {P14_87454, Value(30.0), Value(12.0)}; call(G.tread_3807, undefined, t205625, uint32_t(3)); });
(void)({ const Value t205626 = P14_87454; ({ const Value t205627[] = {TX(10820), Value(0.9), TX(2531), Value(0.9)}; invoke(t205626, NM(1805), SITE(132029), t205627, uint32_t(4)); }); });
(void)({ const Value t205628 = P14_87454; ({ const Value t205629[] = {({ const Value t205630[] = {TX(10821)}; call(G.shut_3784, undefined, t205630, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205628, NM(96), SITE(132030), t205629, uint32_t(2)); }); });
(void)({ const Value t205631 = P14_87454; ({ const Value t205632[] = {({ const Value t205633[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov2_3786, undefined, t205633, uint32_t(3)); }), TX(2531)}; invoke(t205631, NM(96), SITE(132031), t205632, uint32_t(2)); }); });
Value g_87458 = ({ const Value t205634[] = {TX(10822)}; call(G.half2_3782, undefined, t205634, uint32_t(1)); });
(void)({ const Value t205635 = P14_87454; ({ const Value t205636[] = {g_87458}; invoke(t205635, NM(181), SITE(132032), t205636, uint32_t(1)); }); });
(void)({ const Value t205637 = P14_87454; ({ const Value t205638[] = {g_87458, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205637, NM(236), SITE(132033), t205638, uint32_t(4)); }); });
(void)({ const Value t205639 = P14_87454; ({ const Value t205640[] = {g_87458, Value(0.4), TX(2505), Value(0.8)}; invoke(t205639, NM(183), SITE(132034), t205640, uint32_t(4)); }); });
(void)({ const Value t205641 = P14_87454; ({ const Value t205642[] = {({ const Value t205643[] = {TX(10823)}; call(G.run4_3785, undefined, t205643, uint32_t(1)); }), Value(1.4), TX(1446), Value(1.0)}; invoke(t205641, NM(1805), SITE(132035), t205642, uint32_t(4)); }); });
Value n3_87459 = ({ const Value t205644[] = {TX(10824)}; call(G.half2_3782, undefined, t205644, uint32_t(1)); });
(void)({ const Value t205645 = P14_87454; ({ const Value t205646[] = {n3_87459}; invoke(t205645, NM(181), SITE(132036), t205646, uint32_t(1)); }); });
(void)({ const Value t205647 = P14_87454; ({ const Value t205648[] = {n3_87459, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t205647, NM(236), SITE(132037), t205648, uint32_t(4)); }); });
(void)({ const Value t205649 = P14_87454; ({ const Value t205650[] = {n3_87459, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t205649, NM(1804), SITE(132038), t205650, uint32_t(4)); }); });
(void)({ const Value t205651 = P14_87454; ({ const Value t205652[] = {n3_87459, Value(0.45), TX(2505), Value(0.8)}; invoke(t205651, NM(183), SITE(132039), t205652, uint32_t(4)); }); });
Value m3_87460 = ({ const Value t205653[] = {TX(10825)}; call(G.half2_3782, undefined, t205653, uint32_t(1)); });
(void)({ const Value t205654 = P14_87454; ({ const Value t205655[] = {m3_87460, TX(1424)}; invoke(t205654, NM(181), SITE(132040), t205655, uint32_t(2)); }); });
(void)({ const Value t205656 = P14_87454; ({ const Value t205657[] = {({ const Value t205658[] = {TX(10826)}; call(G.half2_3782, undefined, t205658, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t205656, NM(181), SITE(132041), t205657, uint32_t(2)); }); });
(void)({ const Value t205659 = P14_87454; ({ const Value t205660[] = {TX(10827), Value(0.5), TX(1424), Value(0.9)}; invoke(t205659, NM(183), SITE(132042), t205660, uint32_t(4)); }); });
(void)({ const Value t205661 = P14_87454; ({ const Value t205662[] = {({ const Value t205663[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov2_3786, undefined, t205663, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t205661, NM(96), SITE(132043), t205662, uint32_t(2)); }); });
(void)({ const Value t205664 = P14_87454; ({ const Value t205665[] = {TX(180), ({ const Value t205666[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov2_3786, undefined, t205666, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t205664, NM(257), SITE(132044), t205665, uint32_t(3)); }); });
(void)({ const Value t205667 = P14_87454; ({ const Value t205668[] = {TX(8816), ({ const Value t205669[] = {TX(10828)}; call(G.shut_3784, undefined, t205669, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t205667, NM(257), SITE(132045), t205668, uint32_t(3)); }); });
Value s2_87461 = ({ const Value t205670[] = {TX(10829)}; call(G.half2_3782, undefined, t205670, uint32_t(1)); });
(void)({ const Value t205671 = P14_87454; ({ const Value t205672[] = {s2_87461, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t205671, NM(181), SITE(132046), t205672, uint32_t(3)); }); });
(void)({ const Value t205673 = P14_87454; ({ const Value t205674[] = {s2_87461, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205673, NM(236), SITE(132047), t205674, uint32_t(4)); }); });
(void)({ const Value t205675 = P14_87454; ({ const Value t205676[] = {s2_87461, Value(0.4), TX(1424), Value(0.6)}; invoke(t205675, NM(183), SITE(132048), t205676, uint32_t(4)); }); });
(void)({ const Value t205677 = P14_87454; ({ const Value t205678[] = {TX(10830), Value(1.8), TX(1424), Value(1.0)}; invoke(t205677, NM(1805), SITE(132049), t205678, uint32_t(4)); }); });
(void)({ const Value t205679 = P14_87454; ({ const Value t205680[] = {({ const Value t205681[] = {TX(10831)}; call(G.shut_3784, undefined, t205681, uint32_t(1)); }), TX(1424)}; invoke(t205679, NM(96), SITE(132050), t205680, uint32_t(2)); }); });
(void)({ const Value t205682 = P14_87454; ({ const Value t205683[] = {({ const Value t205684[] = {TX(10831)}; call(G.shut_3784, undefined, t205684, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205682, NM(1806), SITE(132051), t205683, uint32_t(4)); }); });
(void)({ const Value t205685 = P14_87454; ({ const Value t205686[] = {TX(1857), ({ const Value t205687[] = {TX(10832)}; call(G.shut_3784, undefined, t205687, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t205685, NM(257), SITE(132052), t205686, uint32_t(3)); }); });
return undefined;
}
// sec2 123510
Value w14892(const Call& c) { Globals& G = *now_; (void)c;     Value d_87540 = c[0]; Value n3_87541 = c[1]; 
Value s2_87542 = ({ const Value t206344[] = {d_87540}; call(G.cut2_3832, undefined, t206344, uint32_t(1)); }); Value out10_87543 = Value(array());
{ Value i_87544 = n3_87541;
for (; ({ Value t206346 = i_87544; less(t206346, lengthOf(s2_87542, SITE(132275)), 0); }); (i_87544 = Value((num(i_87544) + 1.0)))) {
{
Value p_87545 = ({ Arr* t206347 = array(2); spread(t206347, ({ const Value t206348 = element(element(s2_87542, (num(i_87544) - 1.0)), 1.0); ({ const Value t206349[] = {Value((-2.0))}; invoke(t206348, NM(211), SITE(132276), t206349, uint32_t(1)); }); })); spread(t206347, element(element(s2_87542, i_87544), 1.0)); Value{t206347}; }); Value c2_87546 = element(element(s2_87542, i_87544), 0.0); double N8_87547 = (equal(c2_87546, TX(1894)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_87543, SITE(132277)))) {
(void)({ const Value t206350 = out10_87543; ({ const Value t206351[] = {listed({element(p_87545, 0.0), element(p_87545, 1.0)})}; invoke(t206350, NM(2), SITE(132278), t206351, uint32_t(1)); }); });
}
{ double k_87548 = 1.0;
for (; (k_87548 <= N8_87547); (k_87548 = (k_87548 + 1.0))) {
{
double t_87549 = (k_87548 / N8_87547); double u_87550 = (1.0 - t_87549); Value w_87551 = (equal(c2_87546, TX(1894)) ? listed({Value(u_87550), Value(t_87549)}) : (equal(c2_87546, TX(1525)) ? listed({Value((u_87550 * u_87550)), Value(((2.0 * u_87550) * t_87549)), Value((t_87549 * t_87549))}) : listed({Value(((u_87550 * u_87550) * u_87550)), Value((((3.0 * u_87550) * u_87550) * t_87549)), Value((((3.0 * u_87550) * t_87549) * t_87549)), Value(((t_87549 * t_87549) * t_87549))})));
(void)({ const Value t206353 = out10_87543; ({ const Value t206354[] = {({ const Value t206355 = listed({Value(0.0), Value(1.0)}); ({ const Value t206356[] = {Value(function(w14893, "", 1, {w_87551, p_87545}, 2))}; invoke(t206355, NM(16), SITE(132279), t206356, uint32_t(1)); }); })}; invoke(t206353, NM(2), SITE(132280), t206354, uint32_t(1)); }); });
}
} }
}
} }
return out10_87543;
}
// dash 123688
Value w14908(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87639 = c[0]; 
(void)({ const Value t206604 = P14_87639; ({ const Value t206605[] = {TX(10992), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t206604, NM(181), SITE(132373), t206605, uint32_t(2)); }); });
(void)({ const Value t206606 = P14_87639; ({ const Value t206607[] = {TX(10993), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t206606, NM(236), SITE(132374), t206607, uint32_t(4)); }); });
(void)({ const Value t206608 = P14_87639; ({ const Value t206609[] = {TX(10994), TX(1424)}; invoke(t206608, NM(181), SITE(132375), t206609, uint32_t(2)); }); });
(void)({ const Value t206610 = P14_87639; ({ const Value t206611[] = {TX(10995), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t206610, NM(183), SITE(132376), t206611, uint32_t(4)); }); });

(void)f14909(30.0, (-24.0), 9.0, 8.0, P14_87639);
(void)({ const Value t206612 = P14_87639; ({ const Value t206613[] = {TX(10996), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t206612, NM(236), SITE(132377), t206613, uint32_t(4)); }); });
(void)({ const Value t206614 = P14_87639; ({ const Value t206615[] = {TX(10997), Value(0.5), TX(1424), Value(0.6)}; invoke(t206614, NM(183), SITE(132378), t206615, uint32_t(4)); }); });
(void)f14909((-47.0), (-22.0), 12.4, 5.0, P14_87639);
(void)f14909((-33.6), (-22.0), 12.4, 5.0, P14_87639);
(void)f14909((-73.0), (-22.6), 9.4, 5.6, P14_87639);
for (Walk t206616(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t206616.next();) { Value x_87646 = t206616.now();
{
(void)({ const Value t206617 = P14_87639; ({ const Value t206618[] = {({ const Value t206619[] = {x_87646, Value((-29.4)), Value(3.0)}; call(G.ell_3835, undefined, t206619, uint32_t(3)); }), TX(1424)}; invoke(t206617, NM(181), SITE(132379), t206618, uint32_t(2)); }); });
(void)({ const Value t206620 = P14_87639; ({ const Value t206621[] = {({ const Value t206622[] = {x_87646, Value((-29.4)), Value(2.1)}; call(G.ell_3835, undefined, t206622, uint32_t(3)); }), TX(2510)}; invoke(t206620, NM(181), SITE(132380), t206621, uint32_t(2)); }); });
(void)({ const Value t206623 = P14_87639; ({ const Value t206624[] = {glue({TX(1643), x_87646, TX(10998), add(x_87646, Value(0.9)), TX(10999)}), Value(0.4), TX(2549), Value(0.9)}; invoke(t206623, NM(183), SITE(132381), t206624, uint32_t(4)); }); });
}
}
(void)({ const Value t206625 = P14_87639; ({ const Value t206626[] = {({ const Value t206627[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box7_3836, undefined, t206627, uint32_t(5)); }), TX(1424)}; invoke(t206625, NM(181), SITE(132382), t206626, uint32_t(2)); }); });
(void)({ const Value t206628 = P14_87639; ({ const Value t206629[] = {({ const Value t206630[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box7_3836, undefined, t206630, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206628, NM(181), SITE(132383), t206629, uint32_t(2)); }); });
(void)({ const Value t206631 = P14_87639; ({ const Value t206632[] = {({ const Value t206633[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box7_3836, undefined, t206633, uint32_t(5)); }), TX(1424)}; invoke(t206631, NM(181), SITE(132384), t206632, uint32_t(2)); }); });
(void)({ const Value t206634 = P14_87639; ({ const Value t206635[] = {({ const Value t206636[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_3835, undefined, t206636, uint32_t(3)); }), TX(45)}; invoke(t206634, NM(181), SITE(132385), t206635, uint32_t(2)); }); });
(void)({ const Value t206637 = P14_87639; ({ const Value t206638[] = {({ const Value t206639[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3835, undefined, t206639, uint32_t(3)); }), TX(1424)}; invoke(t206637, NM(181), SITE(132386), t206638, uint32_t(2)); }); });
(void)({ const Value t206640 = P14_87639; ({ const Value t206641[] = {({ const Value t206642[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3835, undefined, t206642, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.9)}; invoke(t206640, NM(183), SITE(132387), t206641, uint32_t(4)); }); });
(void)({ const Value t206643 = P14_87639; ({ const Value t206644[] = {TX(11000), Value(1.4), TX(2531), Value(1.0)}; invoke(t206643, NM(183), SITE(132388), t206644, uint32_t(4)); }); });
(void)({ const Value t206645 = P14_87639; ({ const Value t206646[] = {({ const Value t206647[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_3835, undefined, t206647, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2532)}), listed({Value(1.0), TX(1423)})})}; invoke(t206645, NM(236), SITE(132389), t206646, uint32_t(4)); }); });
(void)({ const Value t206648 = P14_87639; ({ const Value t206649[] = {TX(11001), Value(0.5), TX(1424), Value(0.7)}; invoke(t206648, NM(183), SITE(132390), t206649, uint32_t(4)); }); });
(void)({ const Value t206650[] = {P14_87639, Value((-52.0)), Value(20.0)}; call(G.mirror7_3841, undefined, t206650, uint32_t(3)); });
return undefined;
}
// front 124455
Value w14936(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87779 = c[0]; 
Value D9_87780 = ({ const Value t207891[] = {G.F35_3854}; call(G.sym_3833, undefined, t207891, uint32_t(1)); });
(void)({ const Value t207892 = P14_87779; ({ const Value t207893[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t207892, NM(539), SITE(132895), t207893, uint32_t(3)); }); });
(void)({ const Value t207894 = P14_87779; ({ const Value t207895[] = {D9_87780}; invoke(t207894, NM(181), SITE(132896), t207895, uint32_t(1)); }); });
(void)({ const Value t207896[] = {P14_87779, D9_87780, Value(84.7), Value(19.0), Value(137.5)}; call(G.round11_3837, undefined, t207896, uint32_t(5)); });
(void)({ const Value t207897[] = {P14_87779, D9_87780, Value(21.0), Value(25.0), Value(30.0), TX(1355), Value(0.2)}; call(G.band4_3838, undefined, t207897, uint32_t(7)); });
Value W8_87781 = TX(11286);
(void)({ const Value t207898[] = {P14_87779, W8_87781, TX(11287), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3840, undefined, t207898, uint32_t(6)); });
(void)({ const Value t207899 = P14_87779; ({ const Value t207900[] = {({ const Value t207901[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box7_3836, undefined, t207901, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207899, NM(181), SITE(132897), t207900, uint32_t(3)); }); });
(void)({ const Value t207902 = P14_87779; ({ const Value t207903[] = {TX(11288), Value(0.9), TX(1424), Value(1.0)}; invoke(t207902, NM(183), SITE(132898), t207903, uint32_t(4)); }); });
(void)({ const Value t207904 = P14_87779; ({ const Value t207905[] = {TX(11289), Value(0.9), TX(1424), Value(1.0)}; invoke(t207904, NM(183), SITE(132899), t207905, uint32_t(4)); }); });
Value N8_87782 = TX(11290);
(void)({ const Value t207906 = P14_87779; ({ const Value t207907[] = {N8_87782, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.65)}), listed({Value(0.45), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.18)})})}; invoke(t207906, NM(236), SITE(132900), t207907, uint32_t(4)); }); });
(void)({ const Value t207908 = P14_87779; ({ const Value t207909[] = {TX(11291), Value(0.5), TX(2505), Value(0.8)}; invoke(t207908, NM(1805), SITE(132901), t207909, uint32_t(4)); }); });
(void)({ const Value t207910 = P14_87779; ({ const Value t207911[] = {TX(11292), Value(1.5), TX(1416), Value(0.28)}; invoke(t207910, NM(1805), SITE(132902), t207911, uint32_t(4)); }); });
(void)({ const Value t207912 = P14_87779; ({ const Value t207913[] = {({ const Value t207914[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_3835, undefined, t207914, uint32_t(4)); }), TX(1424), Value(0.8)}; invoke(t207912, NM(96), SITE(132903), t207913, uint32_t(3)); }); });
Value G16_87783 = TX(11293);
(void)({ const Value t207915 = P14_87779; ({ const Value t207916[] = {G16_87783, TX(2549)}; invoke(t207915, NM(181), SITE(132904), t207916, uint32_t(2)); }); });
(void)({ const Value t207917 = P14_87779; ({ const Value t207918[] = {G16_87783, Value(0.4), TX(2505), Value(0.8)}; invoke(t207917, NM(183), SITE(132905), t207918, uint32_t(4)); }); });
(void)({ const Value t207919 = P14_87779; ({ const Value t207920[] = {TX(11294), TX(1424)}; invoke(t207919, NM(181), SITE(132906), t207920, uint32_t(2)); }); });
for (Walk t207921(listed({Value(67.2), Value(70.8)})); t207921.next();) { Value y_87787 = t207921.now();
(void)({ const Value t207922 = P14_87779; ({ const Value t207923[] = {glue({TX(11295), y_87787, TX(11296), add(y_87787, Value(0.5)), TX(11297), add(y_87787, Value(0.5)), TX(11298), y_87787}), Value(1.1), TX(2532), Value(0.8)}; invoke(t207922, NM(183), SITE(132907), t207923, uint32_t(4)); }); });
}
Value L3_87784 = TX(11299);
(void)({ const Value t207924 = P14_87779; ({ const Value t207925[] = {L3_87784, TX(1424)}; invoke(t207924, NM(96), SITE(132908), t207925, uint32_t(2)); }); });
(void)({ const Value t207926 = P14_87779; ({ const Value t207927[] = {TX(11300), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t207926, NM(96), SITE(132909), t207927, uint32_t(2)); }); });
(void)({ const Value t207928 = P14_87779; ({ const Value t207929[] = {({ const Value t207930[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_3835, undefined, t207930, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t207928, NM(96), SITE(132910), t207929, uint32_t(2)); }); });
(void)({ const Value t207931 = P14_87779; ({ const Value t207932[] = {TX(180), ({ const Value t207933[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_3835, undefined, t207933, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t207931, NM(257), SITE(132911), t207932, uint32_t(3)); }); });
(void)({ const Value t207934 = P14_87779; ({ const Value t207935[] = {TX(11301), Value(0.35), TX(2532), Value(0.7)}; invoke(t207934, NM(1805), SITE(132912), t207935, uint32_t(4)); }); });
(void)({ const Value t207936 = P14_87779; ({ const Value t207937[] = {TX(1857), TX(11302), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t207936, NM(257), SITE(132913), t207937, uint32_t(3)); }); });
{ double x_87788 = 66.0;
for (; (x_87788 < 79.0); (void)(x_87788 = (x_87788 + 1.7))) {
(void)({ const Value t207939 = P14_87779; ({ const Value t207940[] = {glue({TX(1643), Value(x_87788), TX(11303), Value(x_87788), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_87788 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2532), Value(0.55)}; invoke(t207939, NM(1805), SITE(132914), t207940, uint32_t(4)); }); });
} }
(void)({ const Value t207941 = P14_87779; ({ const Value t207942[] = {L3_87784, Value(0.45), TX(2505), Value(0.8)}; invoke(t207941, NM(1805), SITE(132915), t207942, uint32_t(4)); }); });
(void)({ const Value t207943 = P14_87779; ({ const Value t207944[] = {TX(11304), Value(0.4), TX(2505), Value(0.6)}; invoke(t207943, NM(1805), SITE(132916), t207944, uint32_t(4)); }); });
(void)({ const Value t207945 = P14_87779; ({ const Value t207946[] = {TX(11305), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t207945, NM(236), SITE(132917), t207946, uint32_t(4)); }); });
Value K_87785 = TX(11306);
(void)({ const Value t207947 = P14_87779; ({ const Value t207948[] = {K_87785, TX(2510)}; invoke(t207947, NM(96), SITE(132918), t207948, uint32_t(2)); }); });
(void)({ const Value t207949 = P14_87779; ({ const Value t207950[] = {K_87785, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t207949, NM(1806), SITE(132919), t207950, uint32_t(4)); }); });
(void)({ const Value t207951 = P14_87779; ({ const Value t207952[] = {K_87785, Value(0.4), TX(2505), Value(0.7)}; invoke(t207951, NM(1805), SITE(132920), t207952, uint32_t(4)); }); });
Value M7_87786 = TX(11307);
(void)({ const Value t207953 = P14_87779; ({ const Value t207954[] = {M7_87786, TX(1424)}; invoke(t207953, NM(181), SITE(132921), t207954, uint32_t(2)); }); });
for (Walk t207955(listed({Value(31.6), Value(35.0)})); t207955.next();) { Value y_87789 = t207955.now();
(void)({ const Value t207956 = P14_87779; ({ const Value t207957[] = {glue({TX(11308), y_87789, TX(11309), y_87789}), Value(0.7), TX(2532), Value(0.5)}; invoke(t207956, NM(183), SITE(132922), t207957, uint32_t(4)); }); });
}
(void)({ const Value t207958 = P14_87779; ({ const Value t207959[] = {M7_87786, Value(0.45), TX(2505), Value(0.7)}; invoke(t207958, NM(183), SITE(132923), t207959, uint32_t(4)); }); });
(void)({ const Value t207960 = P14_87779; ({ const Value t207961[] = {({ const Value t207962[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3836, undefined, t207962, uint32_t(5)); }), TX(1424)}; invoke(t207960, NM(181), SITE(132924), t207961, uint32_t(2)); }); });
(void)({ const Value t207963 = P14_87779; ({ const Value t207964[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t207963, NM(573), SITE(132925), t207964, uint32_t(4)); }); });
return undefined;
}
// rear 125183
Value w14984(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88053 = c[0]; 
(void)({ const Value t209123 = P14_88053; ({ const Value t209124[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t209123, NM(539), SITE(133388), t209124, uint32_t(3)); }); });
(void)({ const Value t209125 = P14_88053; ({ const Value t209126[] = {TX(11524), TX(1424)}; invoke(t209125, NM(181), SITE(133389), t209126, uint32_t(2)); }); });
(void)({ const Value t209127 = P14_88053; ({ const Value t209128[] = {TX(11525), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t209127, NM(181), SITE(133390), t209128, uint32_t(2)); }); });
(void)({ const Value t209129[] = {P14_88053, ({ const Value t209130[] = {G.S31_3883}; call(G.hull5_3865, undefined, t209130, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_3869, undefined, t209129, uint32_t(4)); });
(void)({ const Value t209131[] = {P14_88053, ({ const Value t209132[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_3865, undefined, t209132, uint32_t(1)); }), ({ const Value t209133[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_3865, undefined, t209133, uint32_t(1)); }), Value(91.0), Value(130.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(13.0)})})}; call(G.pane7_3870, undefined, t209131, uint32_t(6)); });
(void)({ const Value t209134 = P14_88053; ({ const Value t209135[] = {({ const Value t209136[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_3865, undefined, t209136, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(1416), Value(0.42)}), listed({Value(0.6), TX(1446), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209134, NM(236), SITE(133391), t209135, uint32_t(4)); }); });
(void)({ const Value t209137 = P14_88053; ({ const Value t209138[] = {TX(11526), Value(0.8), TX(2505), Value(0.95)}; invoke(t209137, NM(183), SITE(133392), t209138, uint32_t(4)); }); });
(void)({ const Value t209139 = P14_88053; ({ const Value t209140[] = {TX(11527), Value(0.5), TX(2505), Value(0.75)}; invoke(t209139, NM(1805), SITE(133393), t209140, uint32_t(4)); }); });
(void)({ const Value t209141 = P14_88053; ({ const Value t209142[] = {TX(11528), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t209141, NM(236), SITE(133394), t209142, uint32_t(4)); }); });
(void)({ const Value t209143 = P14_88053; ({ const Value t209144[] = {TX(11529), Value(0.5), TX(2505), Value(0.6)}; invoke(t209143, NM(183), SITE(133395), t209144, uint32_t(4)); }); });
(void)({ const Value t209145 = P14_88053; ({ const Value t209146[] = {({ const Value t209147[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_3867, undefined, t209147, uint32_t(5)); }), TX(1424)}; invoke(t209145, NM(181), SITE(133396), t209146, uint32_t(2)); }); });
(void)({ const Value t209148 = P14_88053; ({ const Value t209149[] = {({ const Value t209150[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_3868, undefined, t209150, uint32_t(3)); }), TX(2549)}; invoke(t209148, NM(181), SITE(133397), t209149, uint32_t(2)); }); });
(void)({ const Value t209151 = P14_88053; ({ const Value t209152[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t209151, NM(573), SITE(133398), t209152, uint32_t(4)); }); });
(void)({ const Value t209153 = P14_88053; ({ const Value t209154[] = {TX(11530), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t209153, NM(96), SITE(133399), t209154, uint32_t(2)); }); });
(void)({ const Value t209155 = P14_88053; ({ const Value t209156[] = {TX(1857), TX(11531)}; invoke(t209155, NM(257), SITE(133400), t209156, uint32_t(2)); }); });
(void)({ const Value t209157 = P14_88053; ({ const Value t209158[] = {TX(46), TX(11532)}; invoke(t209157, NM(257), SITE(133401), t209158, uint32_t(2)); }); });
(void)({ const Value t209159 = P14_88053; ({ const Value t209160[] = {TX(11533), TX(45)}; invoke(t209159, NM(96), SITE(133402), t209160, uint32_t(2)); }); });
(void)({ const Value t209161 = P14_88053; ({ const Value t209162[] = {TX(46), TX(11534)}; invoke(t209161, NM(257), SITE(133403), t209162, uint32_t(2)); }); });
(void)({ const Value t209163 = P14_88053; ({ const Value t209164[] = {TX(2524), TX(11535)}; invoke(t209163, NM(257), SITE(133404), t209164, uint32_t(2)); }); });
for (Walk t209165(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t209165.next();) { Value y_88054 = t209165.now();
(void)({ const Value t209166 = P14_88053; ({ const Value t209167[] = {glue({TX(11536), y_88054, TX(11537), y_88054}), Value(0.25), TX(1424), Value(0.3)}; invoke(t209166, NM(1805), SITE(133405), t209167, uint32_t(4)); }); });
}
(void)({ const Value t209168 = P14_88053; ({ const Value t209169[] = {TX(11538), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t209168, NM(1806), SITE(133406), t209169, uint32_t(4)); }); });
(void)({ const Value t209170 = P14_88053; ({ const Value t209171[] = {TX(11539), Value(0.4), TX(2505), Value(0.6)}; invoke(t209170, NM(1805), SITE(133407), t209171, uint32_t(4)); }); });
(void)({ const Value t209172 = P14_88053; ({ const Value t209173[] = {TX(11540), Value(1.0), TX(2505), Value(0.95)}; invoke(t209172, NM(183), SITE(133408), t209173, uint32_t(4)); }); });
(void)({ const Value t209174 = P14_88053; ({ const Value t209175[] = {({ const Value t209176[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_3865, undefined, t209176, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209174, NM(236), SITE(133409), t209175, uint32_t(4)); }); });
(void)({ const Value t209177 = P14_88053; ({ const Value t209178[] = {({ const Value t209179[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_3865, undefined, t209179, uint32_t(1)); }), TX(1424)}; invoke(t209177, NM(181), SITE(133410), t209178, uint32_t(2)); }); });
(void)({ const Value t209180 = P14_88053; ({ const Value t209181[] = {({ const Value t209182[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_3865, undefined, t209182, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(1.0), TX(1766), Value(0.2)})})}; invoke(t209180, NM(236), SITE(133411), t209181, uint32_t(4)); }); });
(void)({ const Value t209183 = P14_88053; ({ const Value t209184[] = {({ const Value t209185[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_3867, undefined, t209185, uint32_t(5)); }), TX(1424)}; invoke(t209183, NM(181), SITE(133412), t209184, uint32_t(2)); }); });
(void)({ const Value t209186 = P14_88053; ({ const Value t209187[] = {({ const Value t209188[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3867, undefined, t209188, uint32_t(5)); }), TX(1416), Value(0.35)}; invoke(t209186, NM(96), SITE(133413), t209187, uint32_t(3)); }); });
(void)({ const Value t209189 = P14_88053; ({ const Value t209190[] = {({ const Value t209191[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3867, undefined, t209191, uint32_t(5)); }), Value(0.25), TX(2505), Value(0.6)}; invoke(t209189, NM(1805), SITE(133414), t209190, uint32_t(4)); }); });
(void)({ const Value t209192 = P14_88053; ({ const Value t209193[] = {({ const Value t209194[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_3865, undefined, t209194, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(0.6), TX(1446), Value(0.9)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t209192, NM(236), SITE(133415), t209193, uint32_t(4)); }); });
(void)({ const Value t209195 = P14_88053; ({ const Value t209196[] = {TX(11541), Value(0.4), TX(2505), Value(0.5)}; invoke(t209195, NM(183), SITE(133416), t209196, uint32_t(4)); }); });
(void)({ const Value t209197 = P14_88053; ({ const Value t209198[] = {TX(11542), TX(1424)}; invoke(t209197, NM(181), SITE(133417), t209198, uint32_t(2)); }); });
(void)({ const Value t209199 = P14_88053; ({ const Value t209200[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t209199, NM(743), SITE(133418), t209200, uint32_t(5)); }); });
(void)({ const Value t209201 = P14_88053; ({ const Value t209202[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t209201, NM(743), SITE(133419), t209202, uint32_t(5)); }); });
(void)({ const Value t209203 = P14_88053; ({ const Value t209204[] = {TX(11543), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209203, NM(1806), SITE(133420), t209204, uint32_t(4)); }); });
(void)({ const Value t209205 = P14_88053; ({ const Value t209206[] = {({ const Value t209207[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_3865, undefined, t209207, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t209205, NM(236), SITE(133421), t209206, uint32_t(4)); }); });
if (!truthy(get(get(P14_88053, NM(112), SITE(133422)), NM(978), SITE(133423)))) {
{
(void)({ const Value t209208 = P14_88053; ({ const Value t209209[] = {TX(11544), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1446)})})}; invoke(t209208, NM(1806), SITE(133424), t209209, uint32_t(4)); }); });
(void)({ const Value t209210 = P14_88053; ({ const Value t209211[] = {({ const Value t209212[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_3865, undefined, t209212, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.45), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209210, NM(236), SITE(133425), t209211, uint32_t(4)); }); });
(void)({ const Value t209213 = P14_88053; ({ const Value t209214[] = {TX(11545), Value(0.35), TX(1355), Value(0.6)}; invoke(t209213, NM(183), SITE(133426), t209214, uint32_t(4)); }); });
(void)({ const Value t209215 = P14_88053; ({ const Value t209216[] = {TX(11546), Value(0.4), TX(2505), Value(0.8)}; invoke(t209215, NM(183), SITE(133427), t209216, uint32_t(4)); }); });
}
}
return undefined;
}
// front 126150
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88228 = c[0]; 
Value roof4_88229 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t210853 = P14_88228; ({ const Value t210854[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t210853, NM(539), SITE(134052), t210854, uint32_t(3)); }); });
(void)({ const Value t210855 = P14_88228; ({ const Value t210856[] = {TX(11877), TX(1424)}; invoke(t210855, NM(181), SITE(134053), t210856, uint32_t(2)); }); });
Value G16_88230 = ({ const Value t210857[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3865, undefined, t210857, uint32_t(1)); });
(void)({ const Value t210858[] = {P14_88228, G16_88230, Value(54.0), Value(160.0), made(SHAPE(663), {Value(0.4)})}; call(G.shell3_3869, undefined, t210858, uint32_t(5)); });
Value c2_88231 = ({ const Value t210859[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_3865, undefined, t210859, uint32_t(1)); });
(void)({ const Value t210860 = P14_88228; ({ const Value t210861[] = {c2_88231, roof4_88229}; invoke(t210860, NM(181), SITE(134054), t210861, uint32_t(2)); }); });
(void)({ const Value t210862 = P14_88228; ({ const Value t210863[] = {c2_88231, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t210862, NM(236), SITE(134055), t210863, uint32_t(4)); }); });
(void)({ const Value t210864 = P14_88228; ({ const Value t210865[] = {c2_88231, Value(0.5), TX(1424), Value(0.8)}; invoke(t210864, NM(183), SITE(134056), t210865, uint32_t(4)); }); });
(void)({ const Value t210866[] = {P14_88228, ({ const Value t210867[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_3865, undefined, t210867, uint32_t(1)); }), ({ const Value t210868[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_3865, undefined, t210868, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t210866, uint32_t(6)); });
(void)({ const Value t210869 = P14_88228; ({ const Value t210870[] = {TX(11878), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t210869, NM(183), SITE(134057), t210870, uint32_t(4)); }); });
(void)({ const Value t210871 = P14_88228; ({ const Value t210872[] = {TX(11879), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t210871, NM(183), SITE(134058), t210872, uint32_t(4)); }); });
(void)({ const Value t210873 = P14_88228; ({ const Value t210874[] = {({ const Value t210875[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3867, undefined, t210875, uint32_t(5)); }), TX(1446)}; invoke(t210873, NM(181), SITE(134059), t210874, uint32_t(2)); }); });
(void)({ const Value t210876 = P14_88228; ({ const Value t210877[] = {({ const Value t210878[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3867, undefined, t210878, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t210876, NM(183), SITE(134060), t210877, uint32_t(4)); }); });
(void)({ const Value t210879 = P14_88228; ({ const Value t210880[] = {TX(11880), Value(0.5), TX(1423), Value(0.8)}; invoke(t210879, NM(183), SITE(134061), t210880, uint32_t(4)); }); });
Value w_88232 = TX(11881);
(void)({ const Value t210881 = P14_88228; ({ const Value t210882[] = {w_88232, TX(1446)}; invoke(t210881, NM(96), SITE(134062), t210882, uint32_t(2)); }); });
(void)({ const Value t210883[] = {P14_88228, w_88232, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.22), TX(1766), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.15)}), listed({Value(0.72), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; call(G.side4_3873, undefined, t210883, uint32_t(5)); });
(void)({ const Value t210884 = P14_88228; ({ const Value t210885[] = {w_88232, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.35), TX(1766), Value(0.1)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210884, NM(1806), SITE(134063), t210885, uint32_t(4)); }); });
(void)({ const Value t210886 = P14_88228; ({ const Value t210887[] = {w_88232, Value(0.5), TX(2505), Value(0.7)}; invoke(t210886, NM(1805), SITE(134064), t210887, uint32_t(4)); }); });
Value b_88233 = ({ const Value t210888[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_3865, undefined, t210888, uint32_t(1)); });
(void)({ const Value t210889 = P14_88228; ({ const Value t210890[] = {b_88233, TX(1446)}; invoke(t210889, NM(181), SITE(134065), t210890, uint32_t(2)); }); });
(void)({ const Value t210891 = P14_88228; ({ const Value t210892[] = {b_88233, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.5)}), listed({Value(0.32), TX(1355), Value(0.15)}), listed({Value(0.5), TX(1355), Value(0.05)}), listed({Value(0.68), TX(1355), Value(0.15)}), listed({Value(0.8), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t210891, NM(1804), SITE(134066), t210892, uint32_t(4)); }); });
(void)({ const Value t210893 = P14_88228; ({ const Value t210894[] = {b_88233, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.2), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210893, NM(236), SITE(134067), t210894, uint32_t(4)); }); });
(void)({ const Value t210895 = P14_88228; ({ const Value t210896[] = {b_88233, Value(0.55), TX(2505), Value(0.8)}; invoke(t210895, NM(183), SITE(134068), t210896, uint32_t(4)); }); });
for (Walk t210897(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t210897.next();) { const Value t210898 = listOf(t210897.now()); Value a2_88237 = element(t210898, 0.0); Value c1_88238 = element(t210898, 1.0); Value y_88239 = element(t210898, 2.0);
(void)({ const Value t210899 = P14_88228; ({ const Value t210900[] = {glue({TX(1643), a2_88237, TX(11882), Value((num(a2_88237) - 1.0)), TX(11883), add(c1_88238, Value(1.0)), TX(10124), c1_88238, TX(1), y_88239}), Value(0.7), ((equal(a2_88237, Value(13.0)) || equal(a2_88237, Value(30.0))) ? TX(1355) : TX(1766)), Value(0.6)}; invoke(t210899, NM(1805), SITE(134069), t210900, uint32_t(4)); }); });
}
(void)({ const Value t210901 = P14_88228; ({ const Value t210902[] = {TX(11884), Value(0.5), TX(1355), Value(0.5)}; invoke(t210901, NM(183), SITE(134070), t210902, uint32_t(4)); }); });
(void)({ const Value t210903 = P14_88228; ({ const Value t210904[] = {TX(11885), Value(0.4), TX(1355), Value(0.5)}; invoke(t210903, NM(1805), SITE(134071), t210904, uint32_t(4)); }); });
Value f3_88234 = TX(11886); Value i_88235 = TX(11887);
(void)({ const Value t210905 = P14_88228; ({ const Value t210906[] = {f3_88234, TX(1423)}; invoke(t210905, NM(181), SITE(134072), t210906, uint32_t(2)); }); });
(void)({ const Value t210907 = P14_88228; ({ const Value t210908[] = {f3_88234, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210907, NM(236), SITE(134073), t210908, uint32_t(4)); }); });
(void)({ const Value t210909 = P14_88228; ({ const Value t210910[] = {f3_88234, Value(0.4), TX(1424), Value(0.7)}; invoke(t210909, NM(183), SITE(134074), t210910, uint32_t(4)); }); });
(void)({ const Value t210911 = P14_88228; ({ const Value t210912[] = {i_88235, TX(1424)}; invoke(t210911, NM(181), SITE(134075), t210912, uint32_t(2)); }); });
for (Walk t210913(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t210913.next();) { const Value t210914 = listOf(t210913.now()); Value y_88240 = element(t210914, 0.0); Value x_88241 = element(t210914, 1.0);
{
(void)({ const Value t210915 = P14_88228; ({ const Value t210916[] = {glue({TX(1643), Value((-num(x_88241))), TX(1), y_88240, TX(2502), x_88241, TX(1), y_88240}), Value(1.0), TX(2549), Value(1.0)}; invoke(t210915, NM(183), SITE(134076), t210916, uint32_t(4)); }); });
(void)({ const Value t210917 = P14_88228; ({ const Value t210918[] = {glue({TX(1643), Value((-num(x_88241))), TX(1), Value((num(y_88240) - 0.5)), TX(2502), x_88241, TX(1), Value((num(y_88240) - 0.5))}), Value(0.3), TX(1424), Value(0.6)}; invoke(t210917, NM(183), SITE(134077), t210918, uint32_t(4)); }); });
}
}
(void)({ const Value t210919 = P14_88228; ({ const Value t210920[] = {TX(11888), Value(0.8), TX(2549), Value(0.9)}; invoke(t210919, NM(1805), SITE(134078), t210920, uint32_t(4)); }); });
(void)({ const Value t210921 = P14_88228; ({ const Value t210922[] = {TX(11889), TX(2531)}; invoke(t210921, NM(96), SITE(134079), t210922, uint32_t(2)); }); });
(void)({ const Value t210923 = P14_88228; ({ const Value t210924[] = {TX(11890), Value(0.4), TX(1424), Value(0.7)}; invoke(t210923, NM(1805), SITE(134080), t210924, uint32_t(4)); }); });
(void)({ const Value t210925[] = {P14_88228, Value(49.6), Value(81.4), Value(7.4), TX(180)}; call(G.glassRound_3875, undefined, t210925, uint32_t(5)); });
(void)({ const Value t210926 = P14_88228; ({ const Value t210927[] = {({ const Value t210928[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_3868, undefined, t210928, uint32_t(3)); }), TX(1424), Value(0.5)}; invoke(t210926, NM(96), SITE(134081), t210927, uint32_t(3)); }); });
(void)({ const Value t210929 = P14_88228; ({ const Value t210930[] = {({ const Value t210931[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_3868, undefined, t210931, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t210929, NM(96), SITE(134082), t210930, uint32_t(2)); }); });
(void)({ const Value t210932 = P14_88228; ({ const Value t210933[] = {TX(1857), ({ const Value t210934[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_3868, undefined, t210934, uint32_t(3)); })}; invoke(t210932, NM(257), SITE(134083), t210933, uint32_t(2)); }); });
(void)({ const Value t210935 = P14_88228; ({ const Value t210936[] = {({ const Value t210937[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_3868, undefined, t210937, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t210935, NM(1805), SITE(134084), t210936, uint32_t(4)); }); });
(void)({ const Value t210938 = P14_88228; ({ const Value t210939[] = {TX(11891), TX(1575), Value(0.5)}; invoke(t210938, NM(96), SITE(134085), t210939, uint32_t(3)); }); });
Value m3_88236 = TX(11892);
(void)({ const Value t210940 = P14_88228; ({ const Value t210941[] = {m3_88236, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t210940, NM(181), SITE(134086), t210941, uint32_t(2)); }); });
(void)({ const Value t210942 = P14_88228; ({ const Value t210943[] = {m3_88236, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t210942, NM(236), SITE(134087), t210943, uint32_t(4)); }); });
(void)({ const Value t210944 = P14_88228; ({ const Value t210945[] = {m3_88236, Value(0.45), TX(1424), Value(0.7)}; invoke(t210944, NM(183), SITE(134088), t210945, uint32_t(4)); }); });
(void)({ const Value t210946 = P14_88228; ({ const Value t210947[] = {({ const Value t210948[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3868, undefined, t210948, uint32_t(3)); }), TX(2531)}; invoke(t210946, NM(96), SITE(134089), t210947, uint32_t(2)); }); });
(void)({ const Value t210949 = P14_88228; ({ const Value t210950[] = {({ const Value t210951[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3868, undefined, t210951, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.7)}; invoke(t210949, NM(1805), SITE(134090), t210950, uint32_t(4)); }); });
(void)({ const Value t210952 = P14_88228; ({ const Value t210953[] = {TX(11893), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t210952, NM(96), SITE(134091), t210953, uint32_t(2)); }); });
(void)({ const Value t210954 = P14_88228; ({ const Value t210955[] = {TX(11893), Value(0.4), TX(1424), Value(0.7)}; invoke(t210954, NM(1805), SITE(134092), t210955, uint32_t(4)); }); });
(void)({ const Value t210956 = P14_88228; ({ const Value t210957[] = {({ const Value t210958[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_3867, undefined, t210958, uint32_t(5)); }), TX(1424)}; invoke(t210956, NM(96), SITE(134093), t210957, uint32_t(2)); }); });
(void)({ const Value t210959 = P14_88228; ({ const Value t210960[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t210959, NM(573), SITE(134094), t210960, uint32_t(4)); }); });
return undefined;
}
// mesh2 126895
Value w15049(const Call& c) { (void)c;     Value P14_88425 = c[0]; Value x02_88426 = c[1]; Value x12_88427 = c[2]; Value y02_88428 = c[3]; Value y12_88429 = c[4]; Value t212055 = c[5]; if (t212055.undef()) t212055 = Value(3.0); Value n3_88430 = t212055; Value t212056 = c[6]; if (t212056.undef()) t212056 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_88431 = t212056; Value t212057 = c[7]; if (t212057.undef()) t212057 = Value(0.55); Value a2_88432 = t212057; 
{ Box* x_88433 = box(Value((num(x02_88426) - (num(y12_88429) - num(y02_88428)))));
for (bool t212058 = false;; t212058 = true) { if (t212058) { x_88433 = box(x_88433->v); (void)(x_88433->v = add(x_88433->v, n3_88430));
 } if (!less(x_88433->v, x12_88427, 0)) break;
{

(void)f15050(y02_88428, y12_88429, x02_88426, x_88433, y12_88429, y02_88428, x12_88427, P14_88425, col_88431, a2_88432);
(void)f15050(y12_88429, y02_88428, x02_88426, x_88433, y12_88429, y02_88428, x12_88427, P14_88425, col_88431, a2_88432);
}
} }
return undefined;
}
// draw 127111
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88500 = c[0]; 
(void)({ const Value t212400 = P14_88500; ({ const Value t212401[] = {({ const Value t212402[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_3835, undefined, t212402, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t212400, NM(183), SITE(134660), t212401, uint32_t(4)); }); });
(void)({ const Value t212403 = P14_88500; ({ const Value t212404[] = {({ const Value t212405[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_3835, undefined, t212405, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t212403, NM(183), SITE(134661), t212404, uint32_t(4)); }); });
(void)({ const Value t212406 = P14_88500; ({ const Value t212407[] = {({ const Value t212408[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_3835, undefined, t212408, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t212406, NM(183), SITE(134662), t212407, uint32_t(4)); }); });
{ double i_88501 = 0.0;
for (; (i_88501 < 40.0); (i_88501 = (i_88501 + 1.0))) {
{
double a2_88502 = (i_88501 * 0.157); double r_88503 = 19.4;
(void)({ const Value t212410 = P14_88500; ({ const Value t212411[] = {glue({TX(1643), ({ const Value t212412 = Value((r_88503 * std::cos(a2_88502))); ({ const Value t212413[] = {Value(2.0)}; invoke(t212412, NM(174), SITE(134663), t212413, uint32_t(1)); }); }), TX(1), ({ const Value t212414 = Value((r_88503 * std::sin(a2_88502))); ({ const Value t212415[] = {Value(2.0)}; invoke(t212414, NM(174), SITE(134664), t212415, uint32_t(1)); }); }), TX(2502), ({ const Value t212416 = Value((r_88503 * std::cos((a2_88502 + 0.1)))); ({ const Value t212417[] = {Value(2.0)}; invoke(t212416, NM(174), SITE(134665), t212417, uint32_t(1)); }); }), TX(1), ({ const Value t212418 = Value((r_88503 * std::sin((a2_88502 + 0.1)))); ({ const Value t212419[] = {Value(2.0)}; invoke(t212418, NM(174), SITE(134666), t212419, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t212410, NM(183), SITE(134667), t212411, uint32_t(4)); }); });
}
} }
for (Walk t212420(listed({Value(90.0), Value(210.0), Value(330.0)})); t212420.next();) { Value a2_88504 = t212420.now();
{
double c2_88505 = std::cos(((num(a2_88504) * M_PI) / 180.0)); double s2_88506 = std::sin(((num(a2_88504) * M_PI) / 180.0)); Value S37_88508 = glue({TX(1643), f15062(Value(3.0), 1.9, c2_88505, s2_88506), TX(2502), f15062(Value(18.4), 1.4, c2_88505, s2_88506), TX(2502), f15062(Value(18.4), (-1.4), c2_88505, s2_88506), TX(2502), f15062(Value(3.0), (-1.9), c2_88505, s2_88506), TX(2503)});
(void)({ const Value t212421 = P14_88500; ({ const Value t212422[] = {S37_88508, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t212421, NM(181), SITE(134668), t212422, uint32_t(2)); }); });
(void)({ const Value t212423 = P14_88500; ({ const Value t212424[] = {S37_88508, Value(0.35), TX(2505), Value(0.6)}; invoke(t212423, NM(183), SITE(134669), t212424, uint32_t(4)); }); });
(void)({ const Value t212425 = P14_88500; ({ const Value t212426[] = {glue({TX(1643), f15062(Value(5.0), 1.45, c2_88505, s2_88506), TX(2502), f15062(Value(18.0), 1.05, c2_88505, s2_88506)}), Value(0.25), TX(1575), Value(0.7)}; invoke(t212425, NM(183), SITE(134670), t212426, uint32_t(4)); }); });
for (Walk t212427(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t212427.next();) { const Value t212428 = listOf(t212427.now()); Value f3_88511 = element(t212428, 0.0); Value t_88512 = element(t212428, 1.0);
(void)({ const Value t212429 = P14_88500; ({ const Value t212430[] = {glue({TX(1643), f15062(f3_88511, 0.72, c2_88505, s2_88506), TX(2502), f15062(t_88512, 0.6, c2_88505, s2_88506), TX(2502), f15062(t_88512, (-0.6), c2_88505, s2_88506), TX(2502), f15062(f3_88511, (-0.72), c2_88505, s2_88506), TX(2503)}), TX(1424)}; invoke(t212429, NM(181), SITE(134671), t212430, uint32_t(2)); }); });
}
}
}
(void)({ const Value t212431 = P14_88500; ({ const Value t212432[] = {({ const Value t212433[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3835, undefined, t212433, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t212431, NM(181), SITE(134672), t212432, uint32_t(2)); }); });
(void)({ const Value t212434 = P14_88500; ({ const Value t212435[] = {({ const Value t212436[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3835, undefined, t212436, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t212434, NM(236), SITE(134673), t212435, uint32_t(4)); }); });
(void)({ const Value t212437 = P14_88500; ({ const Value t212438[] = {({ const Value t212439[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3835, undefined, t212439, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t212437, NM(183), SITE(134674), t212438, uint32_t(4)); }); });
(void)({ const Value t212440 = P14_88500; ({ const Value t212441[] = {({ const Value t212442[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_3835, undefined, t212442, uint32_t(3)); }), TX(1423)}; invoke(t212440, NM(181), SITE(134675), t212441, uint32_t(2)); }); });
(void)({ const Value t212443 = P14_88500; ({ const Value t212444[] = {({ const Value t212445[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_3835, undefined, t212445, uint32_t(3)); }), TX(1424)}; invoke(t212443, NM(181), SITE(134676), t212444, uint32_t(2)); }); });
(void)({ const Value t212446 = P14_88500; ({ const Value t212447[] = {({ const Value t212448[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_3835, undefined, t212448, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.5)}; invoke(t212446, NM(183), SITE(134677), t212447, uint32_t(4)); }); });
return undefined;
}
// hole3 130443
Value w15181(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89366 = c[0]; Value pts3_89367 = c[1]; Value t218639 = c[2]; if (t218639.undef()) t218639 = Value(object()); Value o_89368 = t218639; 
Value d_89369 = glue({TX(1643), ({ const Value t218642 = ({ const Value t218640 = pts3_89367; ({ const Value t218641[] = {Value(function(w15182, "", 1, {}, 2))}; invoke(t218640, NM(16), SITE(136948), t218641, uint32_t(1)); }); }); ({ const Value t218643[] = {TX(2502)}; invoke(t218642, NM(17), SITE(136949), t218643, uint32_t(1)); }); }), TX(2503)}); Value ys_89370 = ({ const Value t218644 = pts3_89367; ({ const Value t218645[] = {Value(function(w15183, "", 1, {}, 2))}; invoke(t218644, NM(16), SITE(136950), t218645, uint32_t(1)); }); }); double y02_89371 = num(({ const Value t218646 = global(NM(14), SITE(136951)); ({ Arr* t218647 = array(1); spread(t218647, ys_89370); const Value t218647r = invoke(t218646, NM(287), SITE(136952), t218647->a, uint32_t(t218647->n)); keep(t218647); t218647r; }); })); double y12_89372 = num(({ const Value t218648 = global(NM(14), SITE(136953)); ({ Arr* t218649 = array(1); spread(t218649, ys_89370); const Value t218649r = invoke(t218648, NM(288), SITE(136954), t218649->a, uint32_t(t218649->n)); keep(t218649); t218649r; }); })); bool both_89373 = !truthy(get(o_89368, NM(852), SITE(136955))); Value rim4_89374 = (truthy(({ const Value t218650[] = {P14_89366}; call(G.pale_3957, undefined, t218650, uint32_t(1)); })) ? listed({TX(1424), Value(0.2)}) : listed({TX(1575), Value(0.19)})); Value L3_89375 = (both_89373 ? TX(8822) : TX(3343));
(void)({ const Value t218651 = P14_89366; const Value t218652 = element(t218651, L3_89375); ({ Arr* t218653 = array(3); t218653->push(d_89369); t218653->push(({ const Value t218654 = get(o_89368, NM(3243), SITE(136956)); !t218654.none() ? t218654 : Value(1.7); })); spread(t218653, rim4_89374); const Value t218653r = call(t218652, t218651, t218653->a, uint32_t(t218653->n)); keep(t218653); t218653r; }); });
(void)({ const Value t218655 = P14_89366; const Value t218656 = element(t218655, (both_89373 ? TX(10778) : TX(1356))); ({ const Value t218657[] = {d_89369, Value(y02_89371), Value(y12_89372), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t218658 = get(o_89368, NM(341), SITE(136957)); !t218658.none() ? t218658 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1766), Value(1.0)})})}; call(t218656, t218655, t218657, uint32_t(4)); }); });
(void)({ const Value t218659 = P14_89366; const Value t218660 = element(t218659, L3_89375); ({ const Value t218661[] = {d_89369, Value(0.3), TX(2505), Value(0.7)}; call(t218660, t218659, t218661, uint32_t(4)); }); });


if (truthy(get(o_89368, NM(839), SITE(136958)))) {
{
double w_89393 = (((y12_89372 - y02_89371) / num(get(o_89368, NM(839), SITE(136959)))) * 0.46);
(void)f15185(get(o_89368, NM(839), SITE(136960)), w_89393, TX(1416), 1.0, 0.0, y02_89371, y12_89372, P14_89366, L3_89375, pts3_89367);
(void)f15185(get(o_89368, NM(839), SITE(136961)), (w_89393 * 0.34), TX(1355), 0.8, (w_89393 * 0.3), y02_89371, y12_89372, P14_89366, L3_89375, pts3_89367);
}
}
if (truthy(get(o_89368, NM(1276), SITE(136962)))) {
{
(void)f15185(Value(Jround(((y12_89372 - y02_89371) / num(get(o_89368, NM(1276), SITE(136963)))))), 0.3, TX(2531), 0.34, 0.0, y02_89371, y12_89372, P14_89366, L3_89375, pts3_89367);
Value xs_89394 = ({ const Value t218662 = pts3_89367; ({ const Value t218663[] = {Value(function(w15186, "", 1, {}, 2))}; invoke(t218662, NM(16), SITE(136964), t218663, uint32_t(1)); }); }); double x02_89395 = num(({ const Value t218664 = global(NM(14), SITE(136965)); ({ Arr* t218665 = array(1); spread(t218665, xs_89394); const Value t218665r = invoke(t218664, NM(287), SITE(136966), t218665->a, uint32_t(t218665->n)); keep(t218665); t218665r; }); })); double n3_89396 = Jround(({ double t218668 = (num(({ const Value t218666 = global(NM(14), SITE(136967)); ({ Arr* t218667 = array(1); spread(t218667, xs_89394); const Value t218667r = invoke(t218666, NM(288), SITE(136968), t218667->a, uint32_t(t218667->n)); keep(t218667); t218667r; }); })) - x02_89395); (t218668 / num(get(o_89368, NM(1276), SITE(136969)))); }));
{ double i_89398 = 1.0;
for (; (i_89398 < n3_89396); (i_89398 = (i_89398 + 1.0))) {
{
double x_89399 = (x02_89395 + ({ double t218670 = i_89398; (t218670 * num(get(o_89368, NM(1276), SITE(136970)))); }));
Value a2_89400 = null; Value b_89401 = null;
{ double y_89402 = (y02_89371 + 0.3);
for (; (y_89402 < y12_89372); (void)(y_89402 = (y_89402 + 0.6))) {
{
Value c2_89403 = f15184(y_89402, pts3_89367);
if (truthy(({ const Value t218673 = ({ const Value t218672 = c2_89403; !truthy(t218672) ? t218672 : Value(less(element(c2_89403, 0.0), Value(x_89399), 0)); }); !truthy(t218673) ? t218673 : Value(less(element(c2_89403, 1.0), Value(x_89399), 1)); }))) {
{
(void)({ Value t218674 = a2_89400; if (t218674.none()) { t218674 = Value(y_89402); a2_89400 = t218674; } t218674; });
(void)(b_89401 = Value(y_89402));
}
}
}
} }
if ((!equal(a2_89400, null) && ({ Value t218675 = b_89401; less(t218675, a2_89400, 1); }))) {
(void)({ const Value t218676 = P14_89366; const Value t218677 = element(t218676, L3_89375); ({ const Value t218678[] = {glue({TX(1643), ({ const Value t218679[] = {Value(x_89399)}; call(G.N5_3952, undefined, t218679, uint32_t(1)); }), TX(1), ({ const Value t218680[] = {a2_89400}; call(G.N5_3952, undefined, t218680, uint32_t(1)); }), TX(2502), ({ const Value t218681[] = {Value(x_89399)}; call(G.N5_3952, undefined, t218681, uint32_t(1)); }), TX(1), ({ const Value t218682[] = {b_89401}; call(G.N5_3952, undefined, t218682, uint32_t(1)); })}), Value(0.3), TX(2531), Value(0.34)}; call(t218677, t218676, t218678, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// function 131063
Value w15270(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_89803 = c.fn->held_()[0];  Value q2_89806 = c[0]; 
return Value(less(({ const Value t219598[] = {q2_89806, n3_89803}; call(G.dot2_3977, undefined, t219598, uint32_t(2)); }), Value(0.98), 0));
}
// from2 131298
Value w15317(const Call& c) { Globals& G = *now_; (void)c;     Value n3_90008 = c[0]; 
(void)(G.ids_3988 = n3_90008);
return undefined;
}
// at 131389
Value w15330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90047 = c[0]; 
if (truthy(({ const Value t219950 = get(q2_90047, NM(3080), SITE(137360)); !truthy(t219950) ? t219950 : Value(({ Value t219949 = element(get(q2_90047, NM(3080), SITE(137361)), 0.0); !equal(t219949, get(self, NM(2616), SITE(137362))); })); }))) {
{
(void)({ const Value t219951 = element(get(q2_90047, NM(3080), SITE(137363)), 0.0); set(self, NM(2616), t219951, SITE(137364)); t219951; });
(void)({ const Value t219952 = get(self, NM(1433), SITE(137365)); ({ const Value t219953[] = {element(get(q2_90047, NM(3080), SITE(137366)), 1.0)}; invoke(t219952, NM(3080), SITE(137367), t219953, uint32_t(1)); }); });
(void)({ Value t219955; t219955 = ({ const Value t219956 = get(self, NM(1989), SITE(137368)); if (t219956.none()) goto L219954; invoke(t219956, NM(913), SITE(137369), nullptr, uint32_t(0)); }); L219954: t219955; });
(void)({ const Value t219957 = null; set(self, NM(1989), t219957, SITE(137370)); t219957; });
(void)({ const Value t219958 = construct(global(NM(396), SITE(137371)), nullptr, uint32_t(0)); set(self, NM(2084), t219958, SITE(137372)); t219958; });
}
}
(void)({ const Value t219959 = q2_90047; set(self, NM(554), t219959, SITE(137373)); t219959; });
if (truthy(({ const Value t219960 = get(q2_90047, NM(120), SITE(137374)); !truthy(t219960) ? t219960 : Value(!truthy(get(self, NM(94), SITE(137375)))); }))) {
(void)({ const Value t219961 = self; ({ const Value t219962[] = {q2_90047}; invoke(t219961, NM(490), SITE(137376), t219962, uint32_t(1)); }); });
}
return undefined;
}
// Ride 131877
Value w15382(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4302;
}
// function 132195
Value w15425(const Call& c) { (void)c;   const Value s2_90433 = c.fn->held_()[0];  Value h4_90436 = c[0]; 
return Value((less(s2_90433, get(h4_90436, NM(95), SITE(138359)), 1) && less(s2_90433, Value((num(get(h4_90436, NM(96), SITE(138360))) - 100.0)), 0)));
}
// function 132304
Value w15439(const Call& c) { Globals& G = *now_; (void)c;     Value e_90516 = c[0]; 
return ({ Value t221226 = G.BOARD2_2841; element(t221226, get(e_90516, NM(135), SITE(138555))); });
}
// round 132687
Value w15466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90758 = c[0]; 
double a2_90759 = (num(get(G.WC_1085, NM(95), SITE(138979))) - 0.3); Value b_90760 = add(get(G.WC_1085, NM(96), SITE(138980)), Value(0.3)); double F6_90761 = (num(get(G.WC_1085, NM(108), SITE(138981))) - 0.4);
if ((((!equal(get(get(self, NM(53), SITE(138982)), NM(56), SITE(138983)), TX(41)) || less(({ const Value t221784[] = {get(q2_90758, NM(7), SITE(138984)), get(q2_90758, NM(2553), SITE(138985))}; call(G.max11_4041, undefined, t221784, uint32_t(2)); }), Value(a2_90759), 2)) || less(({ const Value t221785[] = {get(q2_90758, NM(7), SITE(138986)), get(q2_90758, NM(2553), SITE(138987))}; call(G.min11_4040, undefined, t221785, uint32_t(2)); }), b_90760, 3)) || less(({ const Value t221786[] = {get(q2_90758, NM(112), SITE(138988)), get(q2_90758, NM(504), SITE(138989))}; call(G.max11_4041, undefined, t221786, uint32_t(2)); }), Value(F6_90761), 2))) {
return listed({get(q2_90758, NM(2553), SITE(138990)), get(q2_90758, NM(504), SITE(138991))});
}
return (less(get(q2_90758, NM(112), SITE(138994)), Value((F6_90761 + 0.02)), 1) ? listed({get(q2_90758, NM(7), SITE(138992)), Value(F6_90761)}) : listed({get(q2_90758, NM(2553), SITE(138993)), Value(F6_90761)}));
}
// wire 134096
Value w15580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91470 = c[0]; 
Value o_91471 = Value(object());
for (Keys t223553(st4_91470); t223553.next();) { Value k_91475 = t223553.now();
{
Value v_91476 = element(st4_91470, k_91475);
if (((equal(Value(kindOf(v_91476)), TX(1754)) || equal(Value(kindOf(v_91476)), TX(100))) || equal(Value(kindOf(v_91476)), TX(13441)))) {
(void)({ const Value t223554 = v_91476; put(o_91471, k_91475, t223554); t223554; });
}
}
}
Value W8_91472 = get(get(self, NM(4), SITE(140511)), NM(410), SITE(140512)); Value H6_91473 = get(get(self, NM(988), SITE(140513)), NM(120), SITE(140514)); Value here3_91474 = Value(object());
for (Walk t223555(G.AIR6_4119); t223555.next();) { Value k_91477 = t223555.now();
if (({ Value t223556 = element(H6_91473, k_91477); !equal(t223556, ({ 0.0; undefined; })); })) {
(void)({ const Value t223557 = element(H6_91473, k_91477); put(here3_91474, k_91477, t223557); t223557; });
}
}
if (truthy(get(st4_91470, NM(410), SITE(140515)))) {
(void)({ const Value t223558 = get(st4_91470, NM(410), SITE(140516)); set(o_91471, NM(410), t223558, SITE(140517)); t223558; });
}
if (truthy(get(st4_91470, NM(2874), SITE(140518)))) {
(void)({ const Value t223559 = get(st4_91470, NM(2874), SITE(140519)); set(o_91471, NM(2874), t223559, SITE(140520)); t223559; });
}
(void)({ const Value t223560 = here3_91474; set(o_91471, NM(120), t223560, SITE(140521)); t223560; });
(void)({ const Value t223565 = (truthy(W8_91472) ? made(SHAPE(2156), {({ const Value t223561 = get(W8_91472, NM(56), SITE(140522)); truthy(t223561) ? t223561 : TX(2); }), ({ const Value t223562 = get(W8_91472, NM(939), SITE(140523)); truthy(t223562) ? t223562 : TX(2); }), ({ const Value t223563 = get(W8_91472, NM(853), SITE(140524)); !t223563.none() ? t223563 : Value(1.0); }), ({ Obj* t223564 = object(1); copyInto(t223564, get(W8_91472, NM(2875), SITE(140525))); Value{t223564}; })}) : made(SHAPE(2156), {TX(2), TX(2), Value(1.0), Value(object())})); set(o_91471, NM(321), t223565, SITE(140526)); t223565; });
return o_91471;
}
// put6 134647
Value w15631(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_91751 = c.fn->held_()[0]; const double sx_91753 = num(c.fn->held_()[1]); const double cx_91752 = num(c.fn->held_()[2]); const Value c2_91756 = c.fn->held_()[3];  Value z_91758 = c[0]; Value o_91759 = c[1]; Value y_91760 = c[2]; Value r_91761 = c[3]; Value a2_91762 = c[4]; 
return ({ const Value t224693 = self; ({ const Value t224694[] = {listed({({ Value t224696 = ({ Value t224695 = element(e_91751, 0.0); add(t224695, Value((sx_91753 * num(z_91758)))); }); add(t224696, Value((cx_91752 * num(o_91759)))); }), y_91760, Value(({ double t224698 = ({ Value t224697 = element(e_91751, 2.0); (num(t224697) - (cx_91752 * num(z_91758))); }); (t224698 + (sx_91753 * num(o_91759))); }))}), r_91761, c2_91756, a2_91762, listed({Value(0.0), Value(0.0)})}; invoke(t224693, NM(826), SITE(141645), t224694, uint32_t(5)); }); });
}
// f 134938
Value w15669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92005 = c[0]; Value col_92006 = c[1]; Value t225179 = c[2]; if (t225179.undef()) t225179 = Value(1.0); Value a2_92007 = t225179; Value t225180 = c[3]; if (t225180.undef()) t225180 = Value(0.0); Value o_92008 = t225180; 
(void)({ const Value t225181 = get(self, NM(633), SITE(141988)); ({ const Value t225182[] = {({ const Value t225183 = self; ({ const Value t225184[] = {t_92005, Value(true), o_92008}; invoke(t225183, NM(217), SITE(141989), t225184, uint32_t(3)); }); }), col_92006, a2_92007}; invoke(t225181, NM(181), SITE(141990), t225182, uint32_t(3)); }); });
return undefined;
}
// door 136471
Value w15785(const Call& c) { (void)c;     Value D9_92461 = c[0]; 
(void)({ const Value t227216 = D9_92461; ({ const Value t227217[] = {TX(13541), Value(0.4), TX(1424), Value(0.8)}; invoke(t227216, NM(183), SITE(142995), t227217, uint32_t(4)); }); });
{ double b_92462 = 4.0;
for (; (b_92462 < 60.0); (void)(b_92462 = (b_92462 + 7.0))) {
(void)({ const Value t227219 = D9_92461; ({ const Value t227220[] = {({ const Value t227221 = D9_92461; ({ const Value t227222[] = {Value(b_92462), Value(1.7), Value(0.5)}; invoke(t227221, NM(15), SITE(142996), t227222, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t227219, NM(181), SITE(142997), t227220, uint32_t(2)); }); });
} }
(void)({ const Value t227223 = D9_92461; ({ const Value t227224[] = {({ const Value t227225 = D9_92461; ({ const Value t227226[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t227225, NM(82), SITE(142998), t227226, uint32_t(5)); }); }), TX(1424)}; invoke(t227223, NM(181), SITE(142999), t227224, uint32_t(2)); }); });
(void)({ const Value t227227 = D9_92461; ({ const Value t227228[] = {TX(13699), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t227227, NM(183), SITE(143000), t227228, uint32_t(5)); }); });
(void)({ const Value t227229 = D9_92461; ({ const Value t227230[] = {TX(13700), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t227229, NM(47), SITE(143001), t227230, uint32_t(4)); }); });
(void)({ const Value t227231 = D9_92461; ({ const Value t227232[] = {({ const Value t227233 = D9_92461; ({ const Value t227234[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t227233, NM(82), SITE(143002), t227234, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t227231, NM(181), SITE(143003), t227232, uint32_t(2)); }); });
(void)({ const Value t227235 = D9_92461; ({ const Value t227236[] = {({ const Value t227237 = D9_92461; ({ const Value t227238[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t227237, NM(82), SITE(143004), t227238, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t227235, NM(47), SITE(143005), t227236, uint32_t(4)); }); });
return undefined;
}
// after 138752
Value w15981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_93315 = c[0]; Value t229531 = c[1]; if (t229531.undef()) t229531 = get(self, NM(939), SITE(144818)); Value t_93316 = t229531; Value t229532 = c[2]; if (t229532.undef()) t229532 = Value(false); Value hot3_93317 = t229532; 
Value g_93318 = get(self, NM(3158), SITE(144819)); Value c2_93319 = get(self, NM(1982), SITE(144820)); Value X_93320 = (truthy(c2_93319) ? Value(({ double t229535 = ({ Value t229534 = ({ Value t229533 = get(self, NM(532), SITE(144821)); add(t229533, get(c2_93319, NM(270), SITE(144822))); }); (num(t229534) - num(get(c2_93319, NM(533), SITE(144823)))); }); (t229535 - num(get(g_93318, NM(532), SITE(144824)))); })) : get(self, NM(222), SITE(144825))); double nose_93321 = ({ Value t229536 = add(X_93320, get(g_93318, NM(532), SITE(144826))); (num(t229536) - num((truthy(c2_93319) ? get(c2_93319, NM(1829), SITE(144827)) : Value(0.0)))); }); bool sober_93322 = less(get(self, NM(422), SITE(144828)), Value(2.0), 0); double home2_93323 = (num(add(X_93320, get(g_93318, NM(534), SITE(144829)))) - 60.0); Value eng_93324 = add(X_93320, get(get(self, NM(128), SITE(144830)), NM(1916), SITE(144831))); bool front6_93325 = (({ Value t229537 = get(get(self, NM(128), SITE(144832)), NM(1916), SITE(144833)); less(t229537, Value((num(get(self, NM(1118), SITE(144834))) * 0.45)), 1); }) && !equal(get(self, NM(56), SITE(144835)), TX(8796))); bool modern2_93326 = ({ Value t229538 = get(self, NM(395), SITE(144836)); less(t229538, Value(G.PHONE_4220), 3); }); Value off3_93327 = (truthy(get(self, NM(872), SITE(144839))) ? listed({({ const Value t229539[] = {({ const Value t229540 = get(self, NM(3157), SITE(144837)); !t229540.none() ? t229540 : Value((num(add(X_93320, get(g_93318, NM(534), SITE(144838)))) - 1.2)); })}; call(G.walk2_4259, undefined, t229539, uint32_t(1)); }), ({ const Value t229541[] = {TX(13727), Value(0.9)}; call(G.act_4263, undefined, t229541, uint32_t(2)); }), ({ const Value t229542[] = {TX(623)}; call(G.has5_4266, undefined, t229542, uint32_t(1)); }), ({ const Value t229543[] = {Value(20.0), Value(0.5)}; call(G.turn4_4262, undefined, t229543, uint32_t(2)); }), ({ const Value t229544[] = {TX(621), Value(10000.0)}; call(G.act_4263, undefined, t229544, uint32_t(2)); })}) : listed({({ const Value t229545[] = {Value(home2_93323)}; call(G.walk2_4259, undefined, t229545, uint32_t(1)); })})); bool plane2_93329 = equal(get(self, NM(56), SITE(144840)), TX(8796));
Value helm_93330 = listed({({ const Value t229546[] = {TX(13728), Value(1.3)}; call(G.act_4263, undefined, t229546, uint32_t(2)); }), ({ const Value t229547[] = {Value(function(w15983, "", 1, {}, 2))}; call(G.call2_4264, undefined, t229547, uint32_t(1)); })}); Value bye_93331 = listed({f15982(90.0), (less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t229548[] = {TX(13729), Value(2.2)}; call(G.act_4263, undefined, t229548, uint32_t(2)); }) : ({ const Value t229549[] = {TX(959), Value(2.4)}; call(G.act_4263, undefined, t229549, uint32_t(2)); })), f15982(180.0)}); Value kick_93333 = listed({({ const Value t229550[] = {Value(((num(X_93320) - num(get(g_93318, NM(126), SITE(144841)))) - 0.42))}; call(G.walk2_4259, undefined, t229550, uint32_t(1)); }), f15982(0.0)});
if (truthy(({ const Value t229553 = ({ const Value t229552 = ({ const bool t229551 = equal(get(self, NM(56), SITE(144842)), TX(1226)); !t229551 ? Value(t229551) : c2_93319; }); !truthy(t229552) ? t229552 : get(c2_93319, NM(1948), SITE(144843)); }); !truthy(t229553) ? t229553 : Value(!truthy(hot3_93317)); }))) {
{
Value head6_93337 = listed({({ const Value t229554[] = {add(X_93320, Value(1.1))}; call(G.walk2_4259, undefined, t229554, uint32_t(1)); })}); Value n3_93338 = (sober_93322 ? TX(178) : ({ const Value t229555 = self; ({ const Value t229556[] = {TX(943), listed({listed({Value(4.0), TX(178)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(13730)}), listed({Value(2.0), TX(2620)}), listed({Value(1.0), TX(908)}), listed({Value((modern2_93326 ? 1.5 : 0.0)), TX(59)})})}; invoke(t229555, NM(919), SITE(144844), t229556, uint32_t(2)); }); }));
return ({ const Value t229573 = element(made(SHAPE(2203), {({ Arr* t229557 = array(4); spread(t229557, head6_93337); t229557->push(({ const Value t229558[] = {TX(178), Value(2.0)}; call(G.act_4263, undefined, t229558, uint32_t(2)); })); t229557->push(({ const Value t229559[] = {TX(988), Value(1.6)}; call(G.act_4263, undefined, t229559, uint32_t(2)); })); spread(t229557, bye_93331); Value{t229557}; }), ({ Arr* t229560 = array(5); spread(t229560, head6_93337); t229560->push(({ const Value t229561[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229561, uint32_t(2)); })); t229560->push(f15982(90.0)); t229560->push(({ const Value t229562[] = {TX(792), Value(1.3)}; call(G.act_4263, undefined, t229562, uint32_t(2)); })); t229560->push(f15982(180.0)); Value{t229560}; }), ({ Arr* t229563 = array(4); spread(t229563, head6_93337); t229563->push(({ const Value t229564[] = {TX(1115), Value(1.8)}; call(G.act_4263, undefined, t229564, uint32_t(2)); })); t229563->push(({ const Value t229565[] = {TX(61), Value(0.5)}; call(G.act_4263, undefined, t229565, uint32_t(2)); })); spread(t229563, bye_93331); Value{t229563}; }), ({ Arr* t229566 = array(6); spread(t229566, head6_93337); spread(t229566, helm_93330); t229566->push(({ const Value t229567[] = {TX(61), Value(1.0)}; call(G.act_4263, undefined, t229567, uint32_t(2)); })); t229566->push(f15982(90.0)); t229566->push(({ const Value t229568[] = {TX(959), Value(2.0)}; call(G.act_4263, undefined, t229568, uint32_t(2)); })); t229566->push(f15982(180.0)); Value{t229566}; }), listed({f15982(90.0), ({ const Value t229569[] = {TX(13729), Value(1.8)}; call(G.act_4263, undefined, t229569, uint32_t(2)); }), ({ const Value t229570[] = {TX(908), Value(1.9)}; call(G.act_4263, undefined, t229570, uint32_t(2)); }), f15982(180.0)}), ({ Arr* t229571 = array(3); spread(t229571, head6_93337); t229571->push(({ const Value t229572[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229572, uint32_t(2)); })); spread(t229571, f15984(5.0)); Value{t229571}; })}), n3_93338); ({ const Value t229574[] = {off3_93327}; invoke(t229573, NM(386), SITE(144845), t229574, uint32_t(1)); }); });
}
}
if (truthy(hot3_93317)) {
{
Value n3_93339 = (sober_93322 ? TX(13731) : ({ const Value t229575 = self; ({ const Value t229576[] = {TX(4984), listed({listed({Value(3.0), TX(13731)}), listed({Value(2.0), TX(13732)}), listed({Value(2.0), TX(13733)}), listed({Value(1.0), TX(974)})})}; invoke(t229575, NM(919), SITE(144846), t229576, uint32_t(2)); }); }));
return ({ Arr* t229577 = array(5); t229577->push(({ const Value t229578[] = {Value((truthy(get(self, NM(872), SITE(144849))) ? (num(add(X_93320, get(g_93318, NM(534), SITE(144847)))) - 1.5) : ({ Value t229580 = add(X_93320, get(g_93318, NM(534), SITE(144848))); (num(t229580) - num(({ const Value t229579[] = {Value(5.5), Value(7.5)}; call(G.between3_3469, undefined, t229579, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4261, undefined, t229578, uint32_t(2)); })); t229577->push(({ const Value t229581[] = {Value(0.0), Value(0.5)}; call(G.turn4_4262, undefined, t229581, uint32_t(2)); })); spread(t229577, element(made(SHAPE(2204), {listed({({ const Value t229582[] = {TX(178), Value(3.0)}; call(G.act_4263, undefined, t229582, uint32_t(2)); }), ({ const Value t229583[] = {TX(988), Value(2.0)}; call(G.act_4263, undefined, t229583, uint32_t(2)); }), ({ const Value t229584[] = {TX(13734), Value(6.0)}; call(G.act_4263, undefined, t229584, uint32_t(2)); })}), listed({({ const Value t229585[] = {TX(13732), Value(4.0)}; call(G.act_4263, undefined, t229585, uint32_t(2)); }), ({ const Value t229586[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229586, uint32_t(2)); }), ({ const Value t229587[] = {TX(13734), Value(4.0)}; call(G.act_4263, undefined, t229587, uint32_t(2)); })}), listed({({ const Value t229588[] = {TX(13733), Value(3.4)}; call(G.act_4263, undefined, t229588, uint32_t(2)); }), ({ const Value t229589[] = {TX(178), Value(5.0)}; call(G.act_4263, undefined, t229589, uint32_t(2)); })}), listed({({ const Value t229590[] = {TX(178), Value(8.0)}; call(G.act_4263, undefined, t229590, uint32_t(2)); }), ({ const Value t229591[] = {TX(974), Value(2.4)}; call(G.act_4263, undefined, t229591, uint32_t(2)); }), ({ const Value t229592[] = {TX(61), Value(1.0)}; call(G.act_4263, undefined, t229592, uint32_t(2)); })})}), n3_93339)); spread(t229577, bye_93331); spread(t229577, off3_93327); Value{t229577}; });
}
}
if (truthy(c2_93319)) {
{
Value n3_93340 = (sober_93322 ? TX(13735) : ({ const Value t229593 = self; ({ const Value t229594[] = {add(TX(8451), get(c2_93319, NM(1948), SITE(144850))), (truthy(get(c2_93319, NM(1948), SITE(144853))) ? listed({listed({Value(4.0), TX(13735)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(1115)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(2620)}), listed({Value(1.0), TX(13730)}), listed({Value(1.4), TX(13732)}), listed({Value((modern2_93326 ? 2.0 : 0.0)), TX(59)}), listed({Value(0.6), TX(908)}), listed({Value(((less(get(c2_93319, NM(1307), SITE(144851)), Value(0.35), 1) && equal(get(self, NM(56), SITE(144852)), TX(2525))) ? 2.5 : 0.0)), TX(1405)})}) : listed({listed({Value(3.0), TX(13736)}), listed({Value(3.0), TX(13735)}), listed({Value(1.0), TX(13730)}), listed({Value(2.0), TX(792)}), listed({Value(1.0), TX(908)})}))}; invoke(t229593, NM(919), SITE(144854), t229594, uint32_t(2)); }); })); Value to_93341 = ({ const Value t229595[] = {Value((nose_93321 - (plane2_93329 ? 1.9 : 0.75)))}; call(G.walk2_4259, undefined, t229595, uint32_t(1)); });
return ({ const Value t229627 = element(made(SHAPE(2205), {({ Arr* t229596 = array(4); t229596->push(to_93341); t229596->push(({ const Value t229597[] = {TX(178), Value(2.0)}; call(G.act_4263, undefined, t229597, uint32_t(2)); })); t229596->push(({ const Value t229598[] = {TX(988), Value(1.8)}; call(G.act_4263, undefined, t229598, uint32_t(2)); })); spread(t229596, bye_93331); Value{t229596}; }), listed({to_93341, ({ const Value t229599[] = {TX(1115), Value(1.8)}; call(G.act_4263, undefined, t229599, uint32_t(2)); }), ({ const Value t229600[] = {TX(61), Value(0.4)}; call(G.act_4263, undefined, t229600, uint32_t(2)); }), f15982(90.0), ({ const Value t229601[] = {TX(816), Value(1.4)}; call(G.act_4263, undefined, t229601, uint32_t(2)); }), f15982(180.0)}), listed({to_93341, ({ const Value t229602[] = {TX(178), Value(1.5)}; call(G.act_4263, undefined, t229602, uint32_t(2)); }), f15982(90.0), ({ const Value t229603[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229603, uint32_t(2)); }), f15982(180.0)}), ({ Arr* t229604 = array(4); t229604->push(to_93341); t229604->push(({ const Value t229605[] = {TX(1115), Value(2.2)}; call(G.act_4263, undefined, t229605, uint32_t(2)); })); t229604->push(({ const Value t229606[] = {TX(13726), Value(2.0)}; call(G.act_4263, undefined, t229606, uint32_t(2)); })); spread(t229604, bye_93331); Value{t229604}; }), ({ Arr* t229607 = array(5); spread(t229607, kick_93333); t229607->push(({ const Value t229608[] = {TX(178), Value(1.2)}; call(G.act_4263, undefined, t229608, uint32_t(2)); })); t229607->push(({ const Value t229609[] = {TX(765), Value(1.05)}; call(G.act_4263, undefined, t229609, uint32_t(2)); })); t229607->push((less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t229610[] = {TX(1292), Value(1.6)}; call(G.act_4263, undefined, t229610, uint32_t(2)); }) : ({ const Value t229611[] = {TX(13734), Value(1.6)}; call(G.act_4263, undefined, t229611, uint32_t(2)); }))); t229607->push(f15982(180.0)); Value{t229607}; }), ({ Arr* t229612 = array(6); t229612->push(to_93341); spread(t229612, helm_93330); t229612->push(({ const Value t229613[] = {TX(61), Value(1.4)}; call(G.act_4263, undefined, t229613, uint32_t(2)); })); t229612->push(f15982(90.0)); t229612->push(({ const Value t229614[] = {TX(959), Value(1.8)}; call(G.act_4263, undefined, t229614, uint32_t(2)); })); t229612->push(f15982(180.0)); Value{t229612}; }), ({ Arr* t229615 = array(4); t229615->push(to_93341); t229615->push(({ const Value t229616[] = {TX(13730), Value(2.4)}; call(G.act_4263, undefined, t229616, uint32_t(2)); })); t229615->push(({ const Value t229617[] = {TX(61), Value(0.4)}; call(G.act_4263, undefined, t229617, uint32_t(2)); })); spread(t229615, bye_93331); Value{t229615}; }), listed({to_93341, ({ const Value t229618[] = {TX(13732), Value(2.6)}; call(G.act_4263, undefined, t229618, uint32_t(2)); }), ({ const Value t229619[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229619, uint32_t(2)); }), f15982(180.0)}), ({ Arr* t229620 = array(5); t229620->push(to_93341); t229620->push(({ const Value t229621[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229621, uint32_t(2)); })); t229620->push(f15982(180.0)); t229620->push(({ const Value t229622[] = {Value((-1.6))}; call(G.stroll_4260, undefined, t229622, uint32_t(1)); })); spread(t229620, f15984(6.0)); Value{t229620}; }), listed({f15982(90.0), ({ const Value t229623[] = {TX(13729), Value(2.0)}; call(G.act_4263, undefined, t229623, uint32_t(2)); }), ({ const Value t229624[] = {TX(908), Value(2.0)}; call(G.act_4263, undefined, t229624, uint32_t(2)); }), f15982(180.0)}), listed({to_93341, ({ const Value t229625[] = {TX(178), Value(1.6)}; call(G.act_4263, undefined, t229625, uint32_t(2)); }), ({ const Value t229626[] = {Value(function(w15985, "", 1, {self}, 2))}; call(G.call2_4264, undefined, t229626, uint32_t(1)); })})}), n3_93340); ({ const Value t229628[] = {off3_93327}; invoke(t229627, NM(386), SITE(144855), t229628, uint32_t(1)); }); });
}
}
if (equal(why_93315, TX(13737))) {
{
Value n3_93343 = (sober_93322 ? TX(694) : ({ const Value t229629 = self; ({ const Value t229630[] = {TX(13737), listed({listed({Value(3.0), TX(694)}), listed({Value(2.0), TX(1111)}), listed({Value(2.0), TX(765)}), listed({Value((modern2_93326 ? 1.0 : 0.0)), TX(59)})})}; invoke(t229629, NM(919), SITE(144856), t229630, uint32_t(2)); }); })); Value take3_93344 = listed({({ const Value t229631[] = {Value((num(add(X_93320, get(g_93318, NM(534), SITE(144857)))) - 0.35))}; call(G.walk2_4259, undefined, t229631, uint32_t(1)); }), f15982(0.0), ({ const Value t229632[] = {TX(1284), Value(1.3)}; call(G.act_4263, undefined, t229632, uint32_t(2)); }), ({ const Value t229633[] = {TX(694)}; call(G.has5_4266, undefined, t229633, uint32_t(1)); })});
return ({ const Value t229646 = element(made(SHAPE(2206), {({ Arr* t229634 = array(2); spread(t229634, take3_93344); t229634->push(({ const Value t229635[] = {TX(61), Value(0.5)}; call(G.act_4263, undefined, t229635, uint32_t(2)); })); Value{t229634}; }), ({ Arr* t229636 = array(5); spread(t229636, take3_93344); t229636->push(({ const Value t229637[] = {TX(694), Value(1.8)}; call(G.act_4263, undefined, t229637, uint32_t(2)); })); t229636->push(f15982(90.0)); t229636->push(({ const Value t229638[] = {TX(792), Value(1.3)}; call(G.act_4263, undefined, t229638, uint32_t(2)); })); t229636->push(f15982(180.0)); Value{t229636}; }), ({ Arr* t229639 = array(4); spread(t229639, kick_93333); t229639->push(({ const Value t229640[] = {TX(765), Value(1.05)}; call(G.act_4263, undefined, t229640, uint32_t(2)); })); t229639->push(({ const Value t229641[] = {TX(988), Value(1.5)}; call(G.act_4263, undefined, t229641, uint32_t(2)); })); spread(t229639, take3_93344); Value{t229639}; }), ({ Arr* t229642 = array(4); spread(t229642, take3_93344); t229642->push(({ const Value t229643[] = {TX(59)}; call(G.has5_4266, undefined, t229643, uint32_t(1)); })); t229642->push(({ const Value t229644[] = {TX(59), Value(4.0)}; call(G.act_4263, undefined, t229644, uint32_t(2)); })); t229642->push(({ const Value t229645[] = {TX(694)}; call(G.has5_4266, undefined, t229645, uint32_t(1)); })); Value{t229642}; })}), n3_93343); ({ const Value t229647[] = {off3_93327}; invoke(t229646, NM(386), SITE(144858), t229647, uint32_t(1)); }); });
}
}
if (equal(why_93315, TX(1110))) {
{
bool lid6_93345 = (front6_93325 && (equal(get(self, NM(56), SITE(144859)), TX(2525)) || equal(get(self, NM(56), SITE(144860)), TX(1285)))); Value at14_93346 = ({ const Value t229648[] = {Value((front6_93325 ? (num(eng_93324) - 0.75) : (num(eng_93324) - 0.2)))}; call(G.walk2_4259, undefined, t229648, uint32_t(1)); }); Value open11_93347 = listed({at14_93346, f15982(0.0), ({ const Value t229649[] = {TX(1284), Value(0.9)}; call(G.act_4263, undefined, t229649, uint32_t(2)); }), ({ const Value t229650[] = {Value(function(w15986, "", 0, {Value(lid6_93345), self}, 2))}; call(G.call2_4264, undefined, t229650, uint32_t(1)); })}); Value n3_93348 = (sober_93322 ? TX(178) : ({ const Value t229651 = self; ({ const Value t229652[] = {TX(1110), listed({listed({Value(3.0), TX(178)}), listed({Value(2.0), TX(4984)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(13732)}), listed({Value(1.0), TX(13730)}), listed({Value(((lid6_93345 && less(get(self, NM(395), SITE(144861)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6844)}), listed({Value((modern2_93326 ? 1.5 : 0.0)), TX(59)})})}; invoke(t229651, NM(919), SITE(144862), t229652, uint32_t(2)); }); }));
return ({ const Value t229676 = element(made(SHAPE(2207), {({ Arr* t229653 = array(8); spread(t229653, open11_93347); t229653->push(({ const Value t229654[] = {TX(178), Value(1.6)}; call(G.act_4263, undefined, t229654, uint32_t(2)); })); t229653->push(({ const Value t229655[] = {Value(function(w15987, "", 0, {self}, 2))}; call(G.call2_4264, undefined, t229655, uint32_t(1)); })); t229653->push(({ const Value t229656[] = {TX(178), Value(0.25)}; call(G.act_4263, undefined, t229656, uint32_t(2)); })); t229653->push(({ const Value t229657[] = {Value(function(w15988, "", 0, {self}, 2))}; call(G.call2_4264, undefined, t229657, uint32_t(1)); })); t229653->push(({ const Value t229658[] = {TX(13732), Value(1.5)}; call(G.act_4263, undefined, t229658, uint32_t(2)); })); t229653->push(({ const Value t229659[] = {TX(1292), Value(1.3)}; call(G.act_4263, undefined, t229659, uint32_t(2)); })); spread(t229653, bye_93331); Value{t229653}; }), ({ Arr* t229660 = array(4); spread(t229660, open11_93347); t229660->push(({ const Value t229661[] = {TX(178), Value(2.2)}; call(G.act_4263, undefined, t229661, uint32_t(2)); })); t229660->push(({ const Value t229662[] = {TX(988), Value(1.8)}; call(G.act_4263, undefined, t229662, uint32_t(2)); })); spread(t229660, bye_93331); Value{t229660}; }), ({ Arr* t229663 = array(4); spread(t229663, open11_93347); t229663->push(({ const Value t229664[] = {TX(4984), Value(2.4)}; call(G.act_4263, undefined, t229664, uint32_t(2)); })); t229663->push(({ const Value t229665[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229665, uint32_t(2)); })); t229663->push(f15982(180.0)); Value{t229663}; }), ({ Arr* t229666 = array(5); spread(t229666, open11_93347); t229666->push(({ const Value t229667[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229667, uint32_t(2)); })); t229666->push(f15982(90.0)); t229666->push(({ const Value t229668[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229668, uint32_t(2)); })); t229666->push(f15982(180.0)); Value{t229666}; }), ({ Arr* t229669 = array(4); t229669->push(at14_93346); t229669->push(f15982(0.0)); t229669->push(({ const Value t229670[] = {TX(13732), Value(2.4)}; call(G.act_4263, undefined, t229670, uint32_t(2)); })); spread(t229669, bye_93331); Value{t229669}; }), listed({at14_93346, f15982(0.0), ({ const Value t229671[] = {TX(178), Value(1.5)}; call(G.act_4263, undefined, t229671, uint32_t(2)); }), ({ const Value t229672[] = {TX(13730), Value(2.4)}; call(G.act_4263, undefined, t229672, uint32_t(2)); }), f15982(180.0)}), ({ Arr* t229673 = array(5); spread(t229673, open11_93347); t229673->push(({ const Value t229674[] = {TX(4984), Value(1.4)}; call(G.act_4263, undefined, t229674, uint32_t(2)); })); t229673->push(f15982(180.0)); t229673->push(({ const Value t229675[] = {Value((-1.5))}; call(G.stroll_4260, undefined, t229675, uint32_t(1)); })); spread(t229673, f15984(6.0)); Value{t229673}; })}), n3_93348); ({ const Value t229677[] = {off3_93327}; invoke(t229676, NM(386), SITE(144863), t229677, uint32_t(1)); }); });
}
}
if (equal(why_93315, TX(51))) {
{
Value m3_93349 = ({ const Value t229678[] = {Value((num(add(X_93320, Value((num(get(self, NM(1118), SITE(144864))) * 0.45)))) - 0.4))}; call(G.walk2_4259, undefined, t229678, uint32_t(1)); }); Value n3_93350 = (sober_93322 ? TX(1115) : ({ const Value t229679 = self; ({ const Value t229680[] = {TX(51), listed({listed({Value((truthy(({ const Value t229681 = get(self, NM(82), SITE(144865)); !truthy(t229681) ? t229681 : Value(equal(get(get(self, NM(82), SITE(144866)), NM(1019), SITE(144867)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2630)}), listed({Value(3.0), TX(1115)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(792)}), listed({Value(1.0), TX(13734)})})}; invoke(t229679, NM(919), SITE(144868), t229680, uint32_t(2)); }); }));
return ({ const Value t229696 = element(made(SHAPE(2208), {listed({({ const Value t229682[] = {TX(178), Value(0.8)}; call(G.act_4263, undefined, t229682, uint32_t(2)); }), ({ const Value t229683[] = {Value(function(w15989, "", 1, {self}, 2))}; call(G.call2_4264, undefined, t229683, uint32_t(1)); })}), ({ Arr* t229684 = array(6); t229684->push(m3_93349); t229684->push(f15982(0.0)); t229684->push(({ const Value t229685[] = {TX(1115), Value(2.6)}; call(G.act_4263, undefined, t229685, uint32_t(2)); })); t229684->push(({ const Value t229686[] = {TX(61), Value(0.4)}; call(G.act_4263, undefined, t229686, uint32_t(2)); })); t229684->push(({ const Value t229687[] = {TX(988), Value(1.5)}; call(G.act_4263, undefined, t229687, uint32_t(2)); })); spread(t229684, bye_93331); Value{t229684}; }), ({ Arr* t229688 = array(4); spread(t229688, kick_93333); t229688->push(({ const Value t229689[] = {TX(765), Value(1.05)}; call(G.act_4263, undefined, t229689, uint32_t(2)); })); t229688->push(({ const Value t229690[] = {TX(1292), Value(1.3)}; call(G.act_4263, undefined, t229690, uint32_t(2)); })); t229688->push(f15982(180.0)); Value{t229688}; }), listed({m3_93349, f15982(0.0), ({ const Value t229691[] = {TX(1115), Value(1.6)}; call(G.act_4263, undefined, t229691, uint32_t(2)); }), f15982(90.0), ({ const Value t229692[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229692, uint32_t(2)); }), f15982(180.0)}), listed({({ const Value t229693[] = {Value((num(add(X_93320, get(g_93318, NM(534), SITE(144869)))) - 0.6))}; call(G.walk2_4259, undefined, t229693, uint32_t(1)); }), f15982(0.0), ({ const Value t229694[] = {TX(13734), Value(3.0)}; call(G.act_4263, undefined, t229694, uint32_t(2)); }), ({ const Value t229695[] = {TX(178), Value(1.5)}; call(G.act_4263, undefined, t229695, uint32_t(2)); }), f15982(180.0)})}), n3_93350); ({ const Value t229697[] = {off3_93327}; invoke(t229696, NM(386), SITE(144870), t229697, uint32_t(1)); }); });
}
}
if (equal(why_93315, TX(6746))) {
{
Value b_93352 = ({ const Value t229698 = get(self, NM(2071), SITE(144871)); !truthy(t229698) ? t229698 : get(get(self, NM(2071), SITE(144872)), NM(53), SITE(144873)); }); Value wx_93353 = listed({({ const Value t229699[] = {Value((num(add(X_93320, Value((truthy(b_93352) ? ({ Value t229700 = get(g_93318, NM(359), SITE(144874)); (num(t229700) - num(get(g_93318, NM(3162), SITE(144875)))); }) : ({ Value t229701 = get(g_93318, NM(555), SITE(144876)); (num(t229701) - num(get(g_93318, NM(126), SITE(144877)))); }))))) - 0.42))}; call(G.walk2_4259, undefined, t229699, uint32_t(1)); }), f15982(0.0)}); Value n3_93354 = (sober_93322 ? TX(178) : ({ const Value t229702 = self; ({ const Value t229703[] = {TX(6746), listed({listed({Value(3.0), TX(178)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(1115)}), listed({Value(1.0), TX(792)})})}; invoke(t229702, NM(919), SITE(144878), t229703, uint32_t(2)); }); }));
return ({ const Value t229717 = element(made(SHAPE(2209), {({ Arr* t229704 = array(4); spread(t229704, wx_93353); t229704->push(({ const Value t229705[] = {TX(178), Value(2.0)}; call(G.act_4263, undefined, t229705, uint32_t(2)); })); t229704->push(({ const Value t229706[] = {TX(988), Value(1.5)}; call(G.act_4263, undefined, t229706, uint32_t(2)); })); spread(t229704, bye_93331); Value{t229704}; }), ({ Arr* t229707 = array(4); spread(t229707, wx_93353); t229707->push(({ const Value t229708[] = {TX(765), Value(1.05)}; call(G.act_4263, undefined, t229708, uint32_t(2)); })); t229707->push(({ const Value t229709[] = {TX(178), Value(1.6)}; call(G.act_4263, undefined, t229709, uint32_t(2)); })); t229707->push(f15982(180.0)); Value{t229707}; }), ({ Arr* t229710 = array(4); spread(t229710, wx_93353); t229710->push(({ const Value t229711[] = {TX(1115), Value(2.4)}; call(G.act_4263, undefined, t229711, uint32_t(2)); })); t229710->push(({ const Value t229712[] = {TX(13726), Value(1.6)}; call(G.act_4263, undefined, t229712, uint32_t(2)); })); t229710->push(f15982(180.0)); Value{t229710}; }), ({ Arr* t229713 = array(6); spread(t229713, wx_93353); t229713->push(({ const Value t229714[] = {TX(178), Value(1.0)}; call(G.act_4263, undefined, t229714, uint32_t(2)); })); t229713->push(f15982(90.0)); t229713->push(({ const Value t229715[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229715, uint32_t(2)); })); t229713->push(({ const Value t229716[] = {TX(959), Value(1.6)}; call(G.act_4263, undefined, t229716, uint32_t(2)); })); t229713->push(f15982(180.0)); Value{t229713}; })}), n3_93354); ({ const Value t229718[] = {off3_93327}; invoke(t229717, NM(386), SITE(144879), t229718, uint32_t(1)); }); });
}
}
if (equal(why_93315, TX(4992))) {
return ({ Arr* t229719 = array(7); t229719->push(({ const Value t229720[] = {Value((num(get(self, NM(75), SITE(144880))) - 0.55))}; call(G.walk2_4259, undefined, t229720, uint32_t(1)); })); t229719->push(({ const Value t229721[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229721, uint32_t(2)); })); t229719->push(f15982(90.0)); t229719->push(({ const Value t229722[] = {TX(1434), Value(2.6)}; call(G.act_4263, undefined, t229722, uint32_t(2)); })); t229719->push(({ const Value t229723[] = {TX(959), Value(2.0)}; call(G.act_4263, undefined, t229723, uint32_t(2)); })); t229719->push(f15982(180.0)); spread(t229719, off3_93327); Value{t229719}; });
}
return ({ Arr* t229724 = array(2); spread(t229724, bye_93331); spread(t229724, off3_93327); Value{t229724}; });
}
// canopy 139104
Value w16005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93492 = c[0]; Value dt_93493 = c[1]; Value v_93494 = c[2]; 
Value c2_93495 = get(self, NM(1773), SITE(145462));
if (!truthy(c2_93495)) {
return undefined;
}
(void)({ const Value t230405 = c2_93495; const Value t230407 = get(t230405, NM(122), SITE(145463)); const Value t230408 = add(t230407, dt_93493); set(t230405, NM(122), t230408, SITE(145464)); t230408; });
if (truthy(get(c2_93495, NM(2089), SITE(145465)))) {
{
(void)({ const Value t230409 = c2_93495; const Value t230411 = get(t230409, NM(2648), SITE(145466)); const double t230412 = (num(t230411) - ({ Value t230413 = get(c2_93495, NM(2648), SITE(145467)); (num(t230413) * Jmin(1.0, (num(dt_93493) * 1.6))); })); set(t230409, NM(2648), Value(t230412), SITE(145468)); t230412; });
(void)({ const Value t230414 = c2_93495; const Value t230416 = get(t230414, NM(605), SITE(145469)); const Value t230417 = add(t230416, Value((({ double t230418 = ((-G.G13_4203) * 0.22); (t230418 - (num(get(c2_93495, NM(605), SITE(145470))) * 0.9)); }) * num(dt_93493)))); set(t230414, NM(605), t230417, SITE(145471)); t230417; });
(void)({ const Value t230419 = c2_93495; const Value t230421 = get(t230419, NM(7), SITE(145472)); const Value t230422 = add(t230421, Value((num(({ Value t230423 = get(c2_93495, NM(2648), SITE(145473)); add(t230423, Value((num(get(self, NM(273), SITE(145474))) * 0.6))); })) * num(dt_93493)))); set(t230419, NM(7), t230422, SITE(145475)); t230422; });
(void)({ const double t230425 = Jmax(0.12, num(({ Value t230424 = get(c2_93495, NM(8), SITE(145476)); add(t230424, Value((num(get(c2_93495, NM(605), SITE(145477))) * num(dt_93493)))); }))); set(c2_93495, NM(8), Value(t230425), SITE(145478)); t230425; });
(void)({ const Value t230426 = c2_93495; const Value t230428 = get(t230426, NM(95), SITE(145479)); const Value t230429 = add(t230428, Value((num(dt_93493) * (less(get(c2_93495, NM(8), SITE(145480)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t230426, NM(95), t230429, SITE(145481)); t230429; });
return undefined;
}
}
double want_93496 = (truthy(get(self, NM(1982), SITE(145483))) ? 0.0 : ({ Value t230432 = ({ const Value t230430[] = {Value((num(get(c2_93495, NM(122), SITE(145482))) / 0.55))}; call(G.ease9_4208, undefined, t230430, uint32_t(1)); }); (num(t230432) * num(({ const Value t230431[] = {Value(((num(v_93494) - 4.0) / 7.0))}; call(G.clamp18_4206, undefined, t230431, uint32_t(1)); }))); })); double W8_93497 = 2.3; double size2_93498 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t230433 = get(get(self, NM(3420), SITE(145484)), NM(2440), SITE(145485)); truthy(t230433) ? t230433 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_93499 = add(get(get(get(self, NM(3158), SITE(145486)), NM(1773), SITE(145487)), NM(8), SITE(145488)), Value(0.1));
(void)({ const Value t230434 = c2_93495; const Value t230436 = get(t230434, NM(524), SITE(145489)); const Value t230437 = add(t230436, Value(({ double t230438 = (want_93496 - num(get(c2_93495, NM(524), SITE(145490)))); (t230438 * Jmin(1.0, (num(dt_93493) * (less(Value(want_93496), get(c2_93495, NM(524), SITE(145491)), 1) ? 14.0 : 2.2)))); }))); set(t230434, NM(524), t230437, SITE(145492)); t230437; });
(void)({ const Value t230439 = c2_93495; const Value t230441 = get(t230439, NM(3445), SITE(145493)); const Value t230442 = add(t230441, Value((({ double t230447 = ({ double t230443 = (((-num(get(c2_93495, NM(95), SITE(145494)))) * W8_93497) * W8_93497); (t230443 - (num(get(c2_93495, NM(3445), SITE(145495))) * 0.35)); }); (t230447 + ({ double t230446 = ({ double t230445 = (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 7.0); (t230445 * num(({ const Value t230444[] = {Value((num(v_93494) / 30.0))}; call(G.clamp18_4206, undefined, t230444, uint32_t(1)); }))); }); (t230446 * num(get(c2_93495, NM(524), SITE(145496)))); })); }) * num(dt_93493)))); set(t230439, NM(3445), t230442, SITE(145497)); t230442; });
(void)({ const Value t230450 = ({ const Value t230448[] = {({ Value t230449 = get(c2_93495, NM(95), SITE(145498)); add(t230449, Value((num(get(c2_93495, NM(3445), SITE(145499))) * num(dt_93493)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp18_4206, undefined, t230448, uint32_t(3)); }); set(c2_93495, NM(95), t230450, SITE(145500)); t230450; });
(void)({ const double t230451 = (size2_93498 / 2.0); set(c2_93495, NM(126), Value(t230451), SITE(145501)); t230451; });
bool down5_93500 = (less(get(c2_93495, NM(524), SITE(145502)), Value(0.35), 0) && less(get(c2_93495, NM(122), SITE(145503)), Value(0.6), 1));
(void)({ const double t230453 = Jmin((3.2 + (size2_93498 * 2.2)), (0.5 + ({ Value t230452 = get(c2_93495, NM(122), SITE(145504)); (num(t230452) * Jmax(8.0, (num(v_93494) * 0.7))); }))); set(c2_93495, NM(217), Value(t230453), SITE(145505)); t230453; });
(void)({ const double t230460 = (down5_93500 ? Jmax(0.1, ({ Value t230454 = get(c2_93495, NM(182), SITE(145506)); (num(t230454) - (num(dt_93493) * 1.1)); })) : ({ double t230459 = ((({ Value t230455 = get(c2_93495, NM(126), SITE(145507)); (num(t230455) * num(get(c2_93495, NM(524), SITE(145508)))); }) * 0.9) + 0.05); Jmax(t230459, num(({ const Value t230456[] = {get(c2_93495, NM(182), SITE(145509)), ({ Value t230458 = add(y02_93499, Value(0.25)); add(t230458, Value(({ double t230457 = std::sin(num(get(c2_93495, NM(95), SITE(145510)))); (t230457 * num(get(c2_93495, NM(217), SITE(145511)))); }))); }), Value(Jmin(1.0, (num(dt_93493) * 9.0)))}; call(G.mix13_4207, undefined, t230456, uint32_t(3)); }))); })); set(c2_93495, NM(182), Value(t230460), SITE(145512)); t230460; });
return undefined;
}
// laid 139205
Value w16009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93523 = c[0]; Value at14_93524 = c[1]; Value tone3_93525 = c[2]; Value w_93526 = c[3]; 
if (!truthy(get(self, NM(422), SITE(145614)))) {
return undefined;
}
Value M7_93527 = get(self, NM(1302), SITE(145615)); Value A3_93528 = get(self, NM(1385), SITE(145616));
(void)({ const Value t230535 = x_93523; invoke(t230535, NM(31), SITE(145617), nullptr, uint32_t(0)); });
(void)({ const Value t230536 = TX(666); set(x_93523, NM(157), t230536, SITE(145618)); t230536; });
(void)({ const Value t230537 = TX(82); set(x_93523, NM(156), t230537, SITE(145619)); t230537; });
{ double i_93529 = 0.0;
for (; ({ double t230539 = i_93529; (t230539 < G.NM3_3474); }); (i_93529 = (i_93529 + 1.0))) {
{
Value k_93530 = element(M7_93527, ((i_93529 * 4.0) + 3.0));
if (!truthy(k_93530)) {
continue;
}
Value s0_93531 = element(M7_93527, (i_93529 * 4.0)); Value s1_93532 = element(M7_93527, ((i_93529 * 4.0) + 1.0)); Value z0_93533 = element(A3_93528, (i_93529 * 2.0)); Value z1_93534 = element(A3_93528, ((i_93529 * 2.0) + 1.0)); Value a2_93535 = ({ const Value t230540[] = {s0_93531, z0_93533}; call(at14_93524, undefined, t230540, uint32_t(2)); }); Value b_93536 = ({ const Value t230541[] = {s1_93532, z1_93534}; call(at14_93524, undefined, t230541, uint32_t(2)); });
if ((less(element(b_93536, 0.0), Value((-4.0)), 0) || ({ Value t230542 = element(a2_93535, 0.0); less(t230542, add(w_93526, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t230543 = element(M7_93527, ((i_93529 * 4.0) + 2.0)); set(x_93523, NM(45), t230543, SITE(145620)); t230543; });
(void)({ const Value t230546 = ({ const Value t230544[] = {({ Value t230545 = G.MARKR_4280; element(t230545, (num(k_93530) - 1.0)); })}; call(tone3_93525, undefined, t230544, uint32_t(1)); }); set(x_93523, NM(158), t230546, SITE(145621)); t230546; });
(void)({ const double t230547 = (equal(k_93530, Value(2.0)) ? 1.5 : 2.0); set(x_93523, NM(162), Value(t230547), SITE(145622)); t230547; });
(void)({ const Value t230548 = x_93523; invoke(t230548, NM(159), SITE(145623), nullptr, uint32_t(0)); });
(void)({ const Value t230549 = x_93523; ({ const Value t230550[] = {element(a2_93535, 0.0), add(element(a2_93535, 1.0), Value(1.0))}; invoke(t230549, NM(166), SITE(145624), t230550, uint32_t(2)); }); });
double n3_93537 = Jmin(60.0, std::ceil(((num(s1_93532) - num(s0_93531)) / 4.0)));
{ double j_93538 = 1.0;
for (; (j_93538 < n3_93537); (j_93538 = (j_93538 + 1.0))) {
{
Value q2_93539 = ({ const Value t230552[] = {add(s0_93531, Value((({ double t230553 = (num(s1_93532) - num(s0_93531)); (t230553 * j_93538); }) / n3_93537))), add(z0_93533, Value((({ double t230554 = (num(z1_93534) - num(z0_93533)); (t230554 * j_93538); }) / n3_93537)))}; call(at14_93524, undefined, t230552, uint32_t(2)); });
(void)({ const Value t230555 = x_93523; ({ const Value t230556[] = {element(q2_93539, 0.0), add(element(q2_93539, 1.0), Value(1.0))}; invoke(t230555, NM(165), SITE(145625), t230556, uint32_t(2)); }); });
}
} }
(void)({ const Value t230557 = x_93523; ({ const Value t230558[] = {Value(({ Value t230559 = element(b_93536, 0.0); Jmax(num(t230559), num(add(element(a2_93535, 0.0), Value(1.0)))); })), add(element(b_93536, 1.0), Value(1.0))}; invoke(t230557, NM(165), SITE(145626), t230558, uint32_t(2)); }); });
(void)({ const Value t230560 = x_93523; invoke(t230560, NM(163), SITE(145627), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t230561 = x_93523; invoke(t230561, NM(38), SITE(145628), nullptr, uint32_t(0)); });
return undefined;
}
// spin 139448
Value f16018(Value q2_93652, Value a2_93653, Value x_93637, Value ox_93645, Value k_93641, Value y_93646) { 
(void)({ const Value t230929 = x_93637; ({ const Value t230930[] = {add(ox_93645, Value((num(q2_93652) * num(k_93641)))), y_93646}; invoke(t230929, NM(180), SITE(146004), t230930, uint32_t(2)); }); });
(void)({ const Value t230931 = x_93637; ({ const Value t230932[] = {a2_93653}; invoke(t230931, NM(556), SITE(146005), t230932, uint32_t(1)); }); });
(void)({ const Value t230933 = x_93637; ({ const Value t230934[] = {Value(({ double t230935 = (-num(ox_93645)); (t230935 - (num(q2_93652) * num(k_93641))); })), Value((-num(y_93646)))}; invoke(t230933, NM(180), SITE(146006), t230934, uint32_t(2)); }); });
return undefined;
}
// P14 140051
double f16058(Value q2_93956, Value X_93951, Value k_93949) { 
return (num(X_93951) - (num(q2_93956) * num(k_93949)));
}
// crush 140590
Value w16093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_94255 = c[0]; 
Value f3_94256 = get(get(self, NM(221), SITE(147396)), NM(1829), SITE(147397));
if (truthy(({ const bool t232490 = less(f3_94256, Value(0.01), 0); t232490 ? Value(t232490) : get(sh3_94255, NM(637), SITE(147398)); }))) {
return null;
}
double nose_94257 = ((-num(get(sh3_94255, NM(58), SITE(147399)))) / 2.0); double l_94258 = ({ double t232491 = (num(get(sh3_94255, NM(58), SITE(147400))) * 0.27); Jmax(t232491, (num(f3_94256) * 1.6)); }); Value o_94259 = ({ const Value t232493 = self; Value t232492 = get(t232493, NM(1642), SITE(147401)); if (!truthy(t232492)) { t232492 = made(SHAPE(1343), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t232493, NM(1642), t232492, SITE(147402)); } t232492; });
(void)({ const double t232494 = (nose_94257 + l_94258); put(get(o_94259, NM(95), SITE(147403)), Value(0.0), Value(t232494)); t232494; });
(void)({ const Value t232495 = f3_94256; put(get(o_94259, NM(95), SITE(147404)), Value(1.0), t232495); t232495; });
(void)({ Value t232497 = get(o_94259, NM(95), SITE(147406)); ({ const double t232496 = (num(element(get(self, NM(106), SITE(147405)), 5.0)) * 9.0); put(t232497, Value(2.0), Value(t232496)); t232496; }); });
(void)({ Value t232499 = get(o_94259, NM(95), SITE(147408)); ({ const Value t232498 = get(self, NM(1122), SITE(147407)); put(t232499, Value(3.0), t232498); t232498; }); });
(void)({ Value t232506 = get(o_94259, NM(96), SITE(147414)); ({ const Value t232505 = (truthy(({ Value t232503; t232503 = ({ const Value t232504 = get(sh3_94255, NM(583), SITE(147412)); if (t232504.none()) goto L232502; lengthOf(t232504, SITE(147413)); }); L232502: t232503; })) ? ({ const Value t232500 = global(NM(14), SITE(147409)); ({ Arr* t232501 = array(1); spread(t232501, get(sh3_94255, NM(583), SITE(147410))); const Value t232501r = invoke(t232500, NM(287), SITE(147411), t232501->a, uint32_t(t232501->n)); keep(t232501); t232501r; }); }) : Value((nose_94257 + 0.8))); put(t232506, Value(0.0), t232505); t232505; }); });
(void)({ Value t232508 = get(o_94259, NM(96), SITE(147417)); ({ const Value t232507 = get(get(self, NM(128), SITE(147415)), NM(126), SITE(147416)); put(t232508, Value(1.0), t232507); t232507; }); });
(void)({ const double t232509 = nose_94257; put(get(o_94259, NM(96), SITE(147418)), Value(2.0), Value(t232509)); t232509; });
(void)({ Value t232511 = get(o_94259, NM(96), SITE(147420)); ({ const Value t232510 = get(sh3_94255, NM(182), SITE(147419)); put(t232511, Value(3.0), t232510); t232510; }); });
return o_94259;
}
// function 140606
Value w16095(const Call& c) { (void)c;     Value v_94273 = c[0]; 
return Value((num(v_94273) / 255.0));
}
// showing 141046
Value w16130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1385), SITE(147863))) && less(get(self, NM(135), SITE(147864)), Value(0.5), 1)) && !!truthy(get(self, NM(1125), SITE(147865)))));
}
// function 142223
Value w16262(const Call& c) { (void)c;   Box* id_94988 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_94989 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_94994 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_94990 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at14_94998 = c.fn->held_()[4]; Box* last4_94993 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_94991 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_94992 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W8_94995 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way3_94996 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_95001 = c.fn->held_()[10];  Value e_95024 = c[0]; 
if (({ Value t234680 = get(e_95024, NM(2358), SITE(149548)); !equal(t234680, id_94988->v); })) {
return undefined;
}
double n3_95025 = ({ Value t234681 = get(e_95024, NM(2352), SITE(149549)); (num(t234681) - num(x02_94989->v)); });
if (!truthy(on13_94994->v)) {
{
if (((std::fabs(n3_95025) < 8.0) || (std::fabs(n3_95025) < std::fabs(({ Value t234682 = get(e_95024, NM(2353), SITE(149550)); (num(t234682) - num(y02_94990->v)); }))))) {
return undefined;
}
if (!truthy(call(at14_94998, undefined, nullptr, uint32_t(0)))) {
return ({ (id_94988->v = null); undefined; });
}
(void)(on13_94994->v = Value(true));
(void)(x02_94989->v = add(x02_94989->v, Value((Jsign(n3_95025) * 8.0))));
return undefined;
}
}
double dt_95026 = Jmax(1.0, ({ Value t234683 = get(e_95024, NM(2447), SITE(149551)); (num(t234683) - num(last4_94993->v)); }));
(void)(vx_94992->v = ({ Value t234685 = vx_94992->v; add(t234685, Value((({ double t234684 = ((n3_95025 - num(dx_94991->v)) / dt_95026); (t234684 - num(vx_94992->v)); }) * Jmin(1.0, (dt_95026 / 40.0))))); }));
(void)(last4_94993->v = get(e_95024, NM(2447), SITE(149552)));
(void)(dx_94991->v = Value(({ double t234686 = (-num(W8_94995->v)); Jmax(t234686, Jmin(num(W8_94995->v), n3_95025)); })));
(void)(way3_94996->v = Value((-Jsign(num(dx_94991->v)))));
if (truthy(way3_94996->v)) {
(void)({ const Value t234687[] = {way3_94996->v}; call(show4_95001, undefined, t234687, uint32_t(1)); });
}
(void)f16256(num(dx_94991->v), MISSING, at14_94998);
return undefined;
}
// function 142371
Value w16286(const Call& c) { (void)c;   const Value done2_95080 = c.fn->held_()[0];   
return ({ const Value t234960[] = {Value(true)}; call(done2_95080, undefined, t234960, uint32_t(1)); });
}
// add 142584
Value w16308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95154 = c[0]; Value v_95155 = c[1]; Value most_95156 = c[2]; 
while ((less(lengthOf(get(self, NM(183), SITE(150002)), SITE(150003)), most_95156, 0) && less(t_95154, Value(({ Value t235113 = lengthOf(get(self, NM(183), SITE(150004)), SITE(150005)); (num(t235113) / num(get(self, NM(1505), SITE(150006)))); })), 3))) {
{
double w_95157 = ({ Value t235114 = lengthOf(get(self, NM(183), SITE(150007)), SITE(150008)); (num(t235114) / num(get(self, NM(1505), SITE(150009)))); }); double f3_95158 = (((equal(get(self, NM(122), SITE(150012)), null) || less(t_95154, get(self, NM(122), SITE(150013)), 2)) || less(get(self, NM(122), SITE(150014)), Value(w_95157), 1)) ? 1.0 : ({ double t235115 = (w_95157 - num(get(self, NM(122), SITE(150010)))); (t235115 / (num(t_95154) - num(get(self, NM(122), SITE(150011))))); }));
(void)({ const Value t235116 = get(self, NM(183), SITE(150015)); ({ const Value t235117[] = {Value(num(({ const Value t235119 = (equal(get(self, NM(122), SITE(150018)), null) ? v_95155 : ({ Value t235118 = get(self, NM(167), SITE(150016)); add(t235118, Value(((num(v_95155) - num(get(self, NM(167), SITE(150017)))) * f3_95158))); })); ({ const Value t235120[] = {get(self, NM(2539), SITE(150019))}; invoke(t235119, NM(174), SITE(150020), t235120, uint32_t(1)); }); })))}; invoke(t235116, NM(2), SITE(150021), t235117, uint32_t(1)); }); });
}
}
(void)({ const Value t235121 = t_95154; set(self, NM(122), t235121, SITE(150022)); t235121; });
(void)({ const Value t235122 = v_95155; set(self, NM(167), t235122, SITE(150023)); t235122; });
return undefined;
}
// alarmed 143051
Value w16334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t235533 = get(self, NM(939), SITE(150380)); ({ const Value t235532 = ({ Value t235531 = add(get(self, NM(122), SITE(150378)), Value(4.0)); add(t235531, Value((3.0 * num(({ const Value t235530 = self; invoke(t235530, NM(1269), SITE(150379), nullptr, uint32_t(0)); }))))); }); set(t235533, NM(3612), t235532, SITE(150381)); t235532; }); });
(void)({ const double t235534 = 0.0; set(get(self, NM(939), SITE(150382)), NM(3613), Value(t235534), SITE(150383)); t235534; });
return undefined;
}
// function 143132
Value w16343(const Call& c) { (void)c;     Value p_95236 = c[0]; 
return Value(less(get(p_95236, NM(3609), SITE(150516)), Value(1.0), 1));
}
// F6 143503
Value f16399(Value type_95426, double f3_95427, Value c2_95409) { 
Value b2_95428 = ({ const Value t236394 = c2_95409; invoke(t236394, NM(3644), SITE(151227), nullptr, uint32_t(0)); });
(void)({ const Value t236395 = type_95426; set(b2_95428, NM(89), t236395, SITE(151228)); t236395; });
(void)({ const double t236396 = f3_95427; set(get(b2_95428, NM(3645), SITE(151229)), NM(495), Value(t236396), SITE(151230)); t236396; });
return b2_95428;
}
// function 143795
Value w16490(const Call& c) { Globals& G = *now_; (void)c;     Value e_95571 = c[0]; 
return Value(({ double t237200 = ({ Value t237197 = ({ const Value t237195[] = {e_95571, TX(7713), TX(14016), TX(14019)}; call(G.at12_4391, undefined, t237195, uint32_t(4)); }); (num(t237197) * ({ double t237196 = (num(get(e_95571, NM(3663), SITE(151756))) * 1.3); (t237196 + (0.4 * num(get(e_95571, NM(263), SITE(151757))))); })); }); (t237200 * num(({ const Value t237198 = e_95571; ({ const Value t237199[] = {Value(58.0), Value(215.0)}; invoke(t237198, NM(395), SITE(151758), t237199, uint32_t(2)); }); }))); }));
}
// function 143800
Value w16494(const Call& c) { Globals& G = *now_; (void)c;     Value e_95575 = c[0]; 
return Value(({ Value t237226 = ({ const Value t237223[] = {e_95575, TX(14023), TX(1903)}; call(G.at12_4391, undefined, t237223, uint32_t(3)); }); (num(t237226) * ({ double t237225 = ({ double t237224 = (num(get(e_95575, NM(3663), SITE(151767))) * 1.5); (t237224 + (num(get(e_95575, NM(3664), SITE(151768))) * 1.2)); }); (t237225 + (0.12 * num(get(e_95575, NM(263), SITE(151769))))); })); }));
}
// function 143902
Value w16589(const Call& c) { Globals& G = *now_; (void)c;     Value e_95670 = c[0]; 
return Value(({ double t237934 = ({ double t237931 = ({ Value t237929 = ({ Value t237928 = ({ const Value t237925[] = {e_95670, TX(117), TX(6580), TX(156)}; call(G.at12_4391, undefined, t237925, uint32_t(4)); }); add(t237928, ({ const Value t237926 = e_95670; ({ const Value t237927[] = {TX(6475), Value(3000.0)}; invoke(t237926, NM(2193), SITE(152085), t237927, uint32_t(2)); }); })); }); (num(t237929) * (equal(get(e_95670, NM(1901), SITE(152086)), Value(6.0)) ? 1.0 : 0.0)); }); (t237931 * num(({ const Value t237930[] = {e_95670, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_4392, undefined, t237930, uint32_t(4)); }))); }); (t237934 * (1.0 - num(({ const Value t237932 = e_95670; ({ const Value t237933[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t237932, NM(395), SITE(152087), t237933, uint32_t(3)); }); })))); }));
}
// function 144030
Value w16658(const Call& c) { (void)c;     Value e_95747 = c[0]; 
return Value((({ double t238234 = ({ Value t238231 = ({ const Value t238227 = e_95747; ({ const Value t238228[] = {TX(205), TX(1799), TX(1854)}; invoke(t238227, NM(53), SITE(152230), t238228, uint32_t(3)); }); }); (num(t238231) * num(({ const Value t238229 = e_95747; ({ const Value t238230[] = {Value(8.0), Value(18.0)}; invoke(t238229, NM(377), SITE(152231), t238230, uint32_t(2)); }); }))); }); (t238234 * num(({ const Value t238232 = e_95747; ({ const Value t238233[] = {Value(50.0), Value(270.0)}; invoke(t238232, NM(395), SITE(152232), t238233, uint32_t(2)); }); }))); }) * 0.45));
}
// function 144088
Value w16713(const Call& c) { (void)c;     Value e_95802 = c[0]; 
return Value(({ Value t238617 = ({ const Value t238613 = e_95802; ({ const Value t238614[] = {TX(1903)}; invoke(t238613, NM(53), SITE(152440), t238614, uint32_t(1)); }); }); (num(t238617) * num(({ Value t238616 = ({ Value t238615 = get(e_95802, NM(3664), SITE(152441)); add(t238615, get(e_95802, NM(326), SITE(152442))); }); add(t238616, Value((0.5 * num(get(e_95802, NM(263), SITE(152443)))))); }))); }));
}
// near_ 144258
Value w16802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_95917 = c[0]; Value r_95918 = c[1]; 
return Value((truthy(({ Value t239324; t239324 = ({ const Value t239325 = get(self, NM(455), SITE(152879)); if (t239325.none()) goto L239323; ({ const Value t239326[] = {Value(function(w16803, "", 1, {what_95917, r_95918, self}, 2))}; invoke(t239325, NM(55), SITE(152880), t239326, uint32_t(1)); }); }); L239323: t239324; })) ? 1.0 : 0.0));
}
// function 144370
Value w16814(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far7_95956 = c.fn->held_()[0]; const Value t_95955 = c.fn->held_()[1];  Value r_95964 = c[0]; 
return Value((!truthy(({ const Value t239549 = ({ const Value t239546[] = {r_95964}; call(far7_95956, undefined, t239546, uint32_t(1)); }); truthy(t239549) ? t239549 : Value(((less(get(r_95964, NM(494), SITE(153100)), t_95955, 1) && less(get(r_95964, NM(115), SITE(153101)), Value(0.0), 2)) && (less(t_95955, get(r_95964, NM(871), SITE(153102)), 1) || less(({ const Value t239547 = self; ({ const Value t239548[] = {get(r_95964, NM(167), SITE(153103))}; invoke(t239547, NM(1889), SITE(153104), t239548, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t239550 = get(self, NM(12), SITE(153105)); ({ const Value t239551[] = {get(r_95964, NM(167), SITE(153106)), t_95955}; invoke(t239550, NM(179), SITE(153107), t239551, uint32_t(2)); }); }); (false); })));
}
// function 144456
Value w16829(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_96005 = c.fn->held_()[0];  Value k2_96016 = c[0]; 
return listed({({ Value t239779 = ({ const Value t239777[] = {k2_96016}; call(old3_96005, undefined, t239777, uint32_t(1)); }); add(t239779, Value((20.0 * num(({ const Value t239778 = self; invoke(t239778, NM(1269), SITE(153334), nullptr, uint32_t(0)); }))))); }), k2_96016});
}
// function 144528
Value w16839(const Call& c) { (void)c;   const Value v_96056 = c.fn->held_()[0];  Value r_96059 = c[0]; 
return Value(equal(get(r_96059, NM(167), SITE(153430)), v_96056));
}
// load 144898
static Sleeper g16883(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land_96226 = c[0]; Value t240434 = c[1]; if (t240434.undef()) t240434 = null; Value index_96227 = t240434; 
(void)(land_96226 = ({ const Value t240435[] = {land_96226}; call(G.landOf2_4430, undefined, t240435, uint32_t(1)); }));
if (({ Value t240436 = get(self, NM(78), SITE(153963)); !equal(t240436, land_96226); })) {
{
(void)({ const Value t240437 = self; ({ const Value t240438[] = {Value(0.4)}; invoke(t240437, NM(3712), SITE(153964), t240438, uint32_t(1)); }); });
for (Walk t240439(({ Arr* t240440 = array(1); spread(t240440, get(self, NM(1358), SITE(153965))); Value{t240440}; })); t240439.next();) { Value v_96228 = t240439.now();
(void)({ const Value t240441 = self; ({ const Value t240442[] = {v_96228, Value(0.4)}; invoke(t240441, NM(913), SITE(153966), t240442, uint32_t(2)); }); });
}
(void)({ const Value t240443 = Value(array()); set(self, NM(445), t240443, SITE(153967)); t240443; });
(void)({ const Value t240444 = get(self, NM(1391), SITE(153968)); invoke(t240444, NM(178), SITE(153969), nullptr, uint32_t(0)); });
(void)({ const Value t240445 = null; set(self, NM(3709), t240445, SITE(153970)); t240445; });
(void)({ const Value t240446 = get(self, NM(2955), SITE(153971)); invoke(t240446, NM(178), SITE(153972), nullptr, uint32_t(0)); });
(void)({ const Value t240447 = get(self, NM(3710), SITE(153973)); invoke(t240447, NM(178), SITE(153974), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t240448 = land_96226; set(self, NM(78), t240448, SITE(153975)); t240448; });
if (truthy(get(self, NM(1879), SITE(153976)))) {
co_return undefined;
}
{ bool t240451 = false; Value t240450; try {
Value d_96229 = ({ const Value t240458 = index_96227; truthy(t240458) ? t240458 : (co_await Wait{({ const Value t240453 = self; Value t240452 = get(t240453, NM(1964), SITE(153977)); if (!truthy(t240452)) { t240452 = ({ const Value t240456 = ({ const Value t240454[] = {({ const Value t240455[] = {TX(14102), TX(13392)}; construct(global(NM(3257), SITE(153980)), t240455, uint32_t(2)); })}; call(global(NM(1208), SITE(153979)), undefined, t240454, uint32_t(1)); }); ({ const Value t240457[] = {Value(function(w16884, "", 1, {}, 2))}; invoke(t240456, NM(1219), SITE(153981), t240457, uint32_t(1)); }); }); set(t240453, NM(1964), t240452, SITE(153978)); } t240452; })}); });
(void)({ const Value t240459 = get(d_96229, NM(3577), SITE(153982)); set(self, NM(3577), t240459, SITE(153983)); t240459; });
(void)({ const Value t240460 = get(self, NM(3710), SITE(153984)); invoke(t240460, NM(178), SITE(153985), nullptr, uint32_t(0)); });
(void)({ const Value t240461 = get(d_96229, NM(2331), SITE(153986)); set(self, NM(3707), t240461, SITE(153987)); t240461; });
(void)({ const bool t240462 = true; set(self, NM(1879), Value(t240462), SITE(153988)); t240462; });
}
 catch (Thrown& t240449) { t240451 = true; t240450 = t240449.v; } if (t240451) { Value e_96231 = t240450;
(void)({ const Value t240463 = null; set(self, NM(1964), t240463, SITE(153989)); t240463; });
(void)({ const Value t240464 = global(NM(2281), SITE(153990)); ({ const Value t240465[] = {TX(14103), e_96231}; invoke(t240464, NM(36), SITE(153991), t240465, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16883(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16883(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146368
Value w17058(const Call& c) { (void)c;     Value a2_96906 = c[0]; const Value t242737 = listOf(c[1]); Value c2_96907 = element(t242737, 1.0); 
return add(a2_96906, element(c2_96907, 1.0));
}
// function 146390
Value w17061(const Call& c) { (void)c;   Box* g_96912 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_96930 = c[0]; 
return Value(({ Value t242819 = get(c3_96930, NM(64), SITE(156142)); equal(t242819, g_96912->v); }));
}
// line8 147224
Value f17163(Value l_97325, Value n3_97326, Value c2_97327, double lw_97328, Value x_97293, Value P14_97308) { 
(void)({ const Value t244023 = c2_97327; set(x_97293, NM(158), t244023, SITE(157167)); t244023; });
(void)({ const double t244024 = lw_97328; set(x_97293, NM(162), Value(t244024), SITE(157168)); t244024; });
(void)({ const Value t244025 = TX(82); set(x_97293, NM(156), t244025, SITE(157169)); t244025; });
(void)({ const Value t244026 = x_97293; invoke(t244026, NM(159), SITE(157170), nullptr, uint32_t(0)); });
bool on13_97329 = false;
for (Walk t244027(l_97325); t244027.next();) { const Value t244028 = listOf(t244027.now()); Value r_97330 = element(t244028, 0.0); Value q2_97331 = element(t244028, 1.0);
{
Value p_97332 = ({ const Value t244029[] = {r_97330, (truthy(n3_97326) ? Value(f17162(q2_97331, r_97330)) : q2_97331), n3_97326}; call(P14_97308, undefined, t244029, uint32_t(3)); });
if (on13_97329) { (void)({ const Value t244030 = x_97293; ({ Arr* t244031 = array(1); spread(t244031, p_97332); const Value t244031r = invoke(t244030, NM(165), SITE(157171), t244031->a, uint32_t(t244031->n)); keep(t244031); t244031r; }); });
 } else { (void)({ const Value t244032 = x_97293; ({ Arr* t244033 = array(1); spread(t244033, p_97332); const Value t244033r = invoke(t244032, NM(166), SITE(157172), t244033->a, uint32_t(t244033->n)); keep(t244033); t244033r; }); });
 }
(void)(on13_97329 = true);
}
}
(void)({ const Value t244034 = x_97293; invoke(t244034, NM(163), SITE(157173), nullptr, uint32_t(0)); });
return undefined;
}
// stands 148112
Value w17243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_97744 = c[0]; Value finish2_97745 = c[1]; Value k_97746 = c[2]; 
(void)({ const Value t245325 = finish2_97745; set(self, NM(1632), t245325, SITE(158290)); t245325; });
if (({ Value t245326 = get(get(self, NM(988), SITE(158291)), NM(1746), SITE(158292)); !equal(t245326, get(G.SITES_3322, NM(447), SITE(158293))); })) {
return ({ const Value t245327 = self; ({ const Value t245328[] = {y_97744, finish2_97745, Value((num(k_97746) * 0.62))}; invoke(t245327, NM(929), SITE(158294), t245328, uint32_t(3)); }); });
}
const Value t245329 = get(self, NM(988), SITE(158295)); needObject(t245329); Value c2_97747 = get(t245329, NM(128), SITE(158296)); Value box10_97748 = get(t245329, NM(82), SITE(158297)); Value right_97749 = get(t245329, NM(300), SITE(158298)); Value L3_97750 = get(t245329, NM(171), SITE(158299)); Value here3_97751 = get(t245329, NM(120), SITE(158300)); Value s2_97752 = get(t245329, NM(77), SITE(158301)); Value line8_97753 = get(t245329, NM(48), SITE(158302)); Value lit6_97754 = get(t245329, NM(204), SITE(158303)); double m3_97755 = (num(k_97746) * 0.62); Value X_97756 = Value(function(w17244, "X", 1, {box10_97748, s2_97752, Value(m3_97755)}, 2)); double W8_97757 = 25.0; double hazy2_97758 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_97751, NM(184), SITE(158304)))))); Value tone3_97759 = Value(function(w17245, "tone3", 1, {L3_97750, lit6_97754, Value(hazy2_97758)}, 2)); double rows3_97760 = 5.0; double step4_97761 = (0.62 * m3_97755); double n0_97762 = (std::floor(({ double t245330 = (num(s2_97752) - (num(get(box10_97748, NM(4), SITE(158305))) / m3_97755)); (t245330 / G.G10_3306); })) - 1.0); double n1_97763 = (std::ceil(({ Value t245331 = add(s2_97752, Value((num(get(box10_97748, NM(4), SITE(158306))) / m3_97755))); (num(t245331) / G.G10_3306); })) + 1.0); Value now4_97764 = get(self, NM(123), SITE(158307)); Value wetish_97765 = ({ const Value t245332[] = {get(here3_97751, NM(103), SITE(158308)), Value(0.05), Value(0.25)}; call(G.ease_225, undefined, t245332, uint32_t(3)); }); Value folk3_97766 = Value(array()); Value heads2_97767 = construct(global(NM(396), SITE(158309)), nullptr, uint32_t(0));
Value late3_97769 = null;
{ double n3_97779 = n0_97762;
for (; (n3_97779 <= n1_97763); (n3_97779 = (n3_97779 + 1.0))) {
{
double a2_97780 = (({ double t245334 = n3_97779; (t245334 * G.G10_3306); }) + 4.0);
if (((a2_97780 < (-34.0)) || less(Value(a2_97780), add(finish2_97745, Value(60.0)), 1))) {
continue;
}
Value x_97781 = f17244(Value(a2_97780), box10_97748, s2_97752, m3_97755); double w_97782 = (W8_97757 * m3_97755);
if ((less(x_97781, add(right_97749, Value(20.0)), 1) || ({ Value t245335 = add(x_97781, Value(w_97782)); less(t245335, Value((num(get(box10_97748, NM(7), SITE(158310))) - 20.0)), 0); }))) {
continue;
}
if ((n3_97779 == 1.0)) {
{
(void)(late3_97769 = ({ const Value t245336 = self; ({ const Value t245337[] = {Value(1.0), finish2_97745}; invoke(t245336, NM(1786), SITE(158311), t245337, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t245338 = f17245(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L3_97750, lit6_97754, hazy2_97758); set(c2_97747, NM(25), t245338, SITE(158312)); t245338; });
(void)({ const Value t245339 = c2_97747; invoke(t245339, NM(159), SITE(158313), nullptr, uint32_t(0)); });
(void)({ const Value t245340 = c2_97747; ({ const Value t245341[] = {x_97781, y_97744}; invoke(t245340, NM(166), SITE(158314), t245341, uint32_t(2)); }); });
(void)({ const Value t245342 = c2_97747; ({ const Value t245343[] = {x_97781, Value((num(y_97744) - step4_97761))}; invoke(t245342, NM(165), SITE(158315), t245343, uint32_t(2)); }); });
(void)({ const Value t245344 = c2_97747; ({ const Value t245345[] = {add(x_97781, Value(step4_97761)), Value((num(y_97744) - (rows3_97760 * step4_97761)))}; invoke(t245344, NM(165), SITE(158316), t245345, uint32_t(2)); }); });
(void)({ const Value t245346 = c2_97747; ({ const Value t245347[] = {Value((num(add(x_97781, Value(w_97782))) - step4_97761)), Value((num(y_97744) - (rows3_97760 * step4_97761)))}; invoke(t245346, NM(165), SITE(158317), t245347, uint32_t(2)); }); });
(void)({ const Value t245348 = c2_97747; ({ const Value t245349[] = {add(x_97781, Value(w_97782)), Value((num(y_97744) - step4_97761))}; invoke(t245348, NM(165), SITE(158318), t245349, uint32_t(2)); }); });
(void)({ const Value t245350 = c2_97747; ({ const Value t245351[] = {add(x_97781, Value(w_97782)), y_97744}; invoke(t245350, NM(165), SITE(158319), t245351, uint32_t(2)); }); });
(void)({ const Value t245352 = c2_97747; invoke(t245352, NM(161), SITE(158320), nullptr, uint32_t(0)); });
(void)({ const Value t245353 = f17245(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L3_97750, lit6_97754, hazy2_97758); set(c2_97747, NM(158), t245353, SITE(158321)); t245353; });
(void)({ const double t245354 = 0.7; set(c2_97747, NM(162), Value(t245354), SITE(158322)); t245354; });
(void)({ const Value t245355 = c2_97747; invoke(t245355, NM(159), SITE(158323), nullptr, uint32_t(0)); });
{ double r_97783 = 1.0;
for (; (r_97783 <= rows3_97760); (r_97783 = (r_97783 + 1.0))) {
{
(void)({ const Value t245357 = c2_97747; ({ const Value t245358[] = {add(x_97781, Value(((r_97783 * 0.2) * step4_97761))), Value((num(y_97744) - (r_97783 * step4_97761)))}; invoke(t245357, NM(166), SITE(158324), t245358, uint32_t(2)); }); });
(void)({ const Value t245359 = c2_97747; ({ const Value t245360[] = {Value(({ Value t245361 = add(x_97781, Value(w_97782)); (num(t245361) - ((r_97783 * 0.2) * step4_97761)); })), Value((num(y_97744) - (r_97783 * step4_97761)))}; invoke(t245359, NM(165), SITE(158325), t245360, uint32_t(2)); }); });
}
} }
(void)({ const Value t245362 = c2_97747; invoke(t245362, NM(163), SITE(158326), nullptr, uint32_t(0)); });
{ double r_97784 = 0.0;
for (; (r_97784 < rows3_97760); (r_97784 = (r_97784 + 1.0))) {
{ double i_97785 = 0.0;
for (; (i_97785 < 30.0); (i_97785 = (i_97785 + 1.0))) {
{
Value h4_97786 = ({ const Value t245365[] = {Value(n3_97779), Value(r_97784), Value(i_97785)}; call(G.hash_226, undefined, t245365, uint32_t(3)); }); double full_97787 = (1.0 - (0.45 * num(({ const Value t245366[] = {Value((std::fabs((a2_97780 - (num(finish2_97745) * 0.15))) / num(finish2_97745)))}; call(G.clamp4_222, undefined, t245366, uint32_t(1)); })))); Value a__97788 = ({ const Value t245367[] = {Value(((num(get(self, NM(2822), SITE(158327))) * full_97787) - num(h4_97786))), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t245367, uint32_t(3)); });
if (less(a__97788, Value(0.02), 2)) {
continue;
}
Value px3_97789 = ({ Value t245370 = add(x_97781, Value((step4_97761 * (0.5 + (0.2 * r_97784))))); add(t245370, Value(((({ double t245369 = (i_97785 + 0.25); (t245369 + (0.5 * num(({ const Value t245368[] = {Value(n3_97779), Value(r_97784), Value(i_97785), Value(1.0)}; call(G.hash_226, undefined, t245368, uint32_t(4)); })))); }) * (w_97782 - (2.0 * step4_97761))) / 30.0))); }); double py2_97790 = (num(y_97744) - ((r_97784 + 1.0) * step4_97761)); Value die2_97791 = ({ const Value t245371[] = {Value(n3_97779), Value(i_97785), Value(r_97784), Value(2.0)}; call(G.hash_226, undefined, t245371, uint32_t(4)); }); double up6_97792 = (({ double t245375 = (std::fabs(std::sin(({ double t245372 = (num(now4_97764) * (3.0 + (2.0 * num(h4_97786)))); (t245372 + i_97785); }))) * 0.1); (t245375 * num(({ const Value t245373[] = {({ const Value t245374 = get(self, NM(1104), SITE(158328)); truthy(t245374) ? t245374 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_225, undefined, t245373, uint32_t(3)); }))); }) * m3_97755);
(void)({ const Value t245376 = folk3_97766; ({ const Value t245377[] = {listed({Value(r_97784), px3_97789, Value((py2_97790 - up6_97792)), a__97788, Value(double(i32(({ Value t245379 = ({ const Value t245378[] = {Value(n3_97779), Value(i_97785), Value(r_97784), Value(5.0)}; call(G.hash_226, undefined, t245378, uint32_t(4)); }); (num(t245379) * G.FANS_3286); })) | i32(0.0))), die2_97791})}; invoke(t245376, NM(2), SITE(158329), t245377, uint32_t(1)); }); });
double o_97793 = (num(({ const Value t245380[] = {Value(({ double t245382 = (0.6 * num(wetish_97765)); (t245382 - num(({ const Value t245381[] = {Value(n3_97779), Value(i_97785), Value(r_97784), Value(3.0)}; call(G.hash_226, undefined, t245381, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_225, undefined, t245380, uint32_t(3)); })) * num(a__97788));
if ((o_97793 > 0.05)) {
(void)({ Value t245385 = add(TX(2386), f17245(({ Value t245384 = G.BROLLY_4486; element(t245384, double(i32((num(({ const Value t245383[] = {Value(n3_97779), Value(i_97785), Value(r_97784), Value(4.0)}; call(G.hash_226, undefined, t245383, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L3_97750, lit6_97754, hazy2_97758)); f17246(t245385, listed({px3_97789, Value((py2_97790 - up6_97792)), Value(o_97793)}), heads2_97767); });
}
}
} }
} }
}
} }
double hw_97770 = Jmax(1.4, (0.42 * m3_97755)); double hh_97771 = (1.5 * m3_97755);
if (truthy(lengthOf(folk3_97766, SITE(158330)))) {
{
Value q__97794 = Value(function(w17247, "q_", 1, {}, 2)); Value g_97795 = ({ const Value t245390 = listed({({ const Value t245386 = L3_97750; ({ const Value t245387[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t245386, NM(267), SITE(158331), t245387, uint32_t(1)); }); }), ({ const Value t245388 = L3_97750; ({ const Value t245389[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t245388, NM(267), SITE(158332), t245389, uint32_t(1)); }); }), get(L3_97750, NM(274), SITE(158333))}); ({ const Value t245391[] = {Value(function(w17248, "", 1, {q__97794}, 2))}; invoke(t245390, NM(16), SITE(158334), t245391, uint32_t(1)); }); }); double hz_97796 = (Jround((num(({ const Value t245392[] = {Value((hazy2_97758 + 0.06))}; call(G.clamp4_222, undefined, t245392, uint32_t(1)); })) * 20.0)) / 20.0); double li_97797 = (Jround((num(lit6_97754) * 10.0)) / 10.0); double w_97798 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_97755) * num(({ const Value t245393 = get(global(NM(2183), SITE(158335)), NM(1112), SITE(158336)); truthy(t245393) ? t245393 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_97799 = ({ Value t245396 = Value(function(w17249, "", 1, {L3_97750, Value(li_97797), Value(hz_97796)}, 2)); f3818(t245396, ({ const Value t245394 = global(NM(2598), SITE(158337)); ({ const Value t245395[] = {listed({Value(w_97798), g_97795, Value(hz_97796), Value(li_97797)})}; invoke(t245394, NM(2599), SITE(158338), t245395, uint32_t(1)); }); }), w_97798, undefined); }); double W1_97800 = (1.1 * m3_97755); double H1_97801 = (2.2 * m3_97755);
(void)({ const Value t245397 = Value(function(w17250, "", 4, {c2_97747, I2_97799, Value(w_97798), now4_97764, Value(W1_97800), Value(H1_97801), self}, 2)); set(self, NM(852), t245397, SITE(158339)); t245397; });
(void)({ const Value t245398 = folk3_97766; ({ const Value t245399[] = {Value(function(w17251, "", 2, {}, 2))}; invoke(t245398, NM(67), SITE(158340), t245399, uint32_t(1)); }); });
for (Walk t245400(folk3_97766); t245400.next();) { const Value t245401 = listOf(t245400.now()); Value px3_97811 = element(t245401, 1.0); Value py2_97812 = element(t245401, 2.0); Value a__97813 = element(t245401, 3.0); Value k__97814 = element(t245401, 4.0); Value die2_97815 = element(t245401, 5.0);
(void)({ const Value t245402 = c2_97747; ({ const Value t245403[] = {I2_97799, Value((num(k__97814) * w_97798)), Value(((f3817(now4_97764, die2_97815, ({ const Value t245404 = get(self, NM(1104), SITE(158341)); truthy(t245404) ? t245404 : Value(0.0); })) * 2.0) * w_97798)), Value(w_97798), Value((2.0 * w_97798)), Value((num(px3_97811) - ((W1_97800 / 2.0) * num(a__97813)))), Value(({ Value t245405 = add(py2_97812, Value((0.55 * m3_97755))); (num(t245405) - (H1_97801 * num(a__97813))); })), Value((W1_97800 * num(a__97813))), Value((H1_97801 * num(a__97813)))}; invoke(t245402, NM(46), SITE(158342), t245403, uint32_t(9)); }); });
}
}
}
for (Walk t245406(heads2_97767); t245406.next();) { const Value t245407 = listOf(t245406.now()); Value col_97816 = element(t245407, 0.0); Value l_97817 = element(t245407, 1.0);
if (equal(element(col_97816, 0.0), TX(2386))) {
{
(void)({ const Value t245410 = ({ const Value t245408 = col_97816; ({ const Value t245409[] = {Value(1.0)}; invoke(t245408, NM(211), SITE(158343), t245409, uint32_t(1)); }); }); set(c2_97747, NM(25), t245410, SITE(158344)); t245410; });
(void)({ const Value t245411 = c2_97747; invoke(t245411, NM(159), SITE(158345), nullptr, uint32_t(0)); });
for (Walk t245412(l_97817); t245412.next();) { const Value t245413 = listOf(t245412.now()); Value px3_97818 = element(t245413, 0.0); Value py2_97819 = element(t245413, 1.0); Value o_97820 = element(t245413, 2.0);
{
double q2_97821 = ((hw_97770 * 0.95) * num(o_97820));
(void)({ const Value t245414 = c2_97747; ({ const Value t245415[] = {Value((num(px3_97818) - q2_97821)), Value((num(py2_97819) - (hh_97771 * 1.05)))}; invoke(t245414, NM(166), SITE(158346), t245415, uint32_t(2)); }); });
(void)({ const Value t245416 = c2_97747; ({ const Value t245417[] = {px3_97818, Value((num(py2_97819) - (hh_97771 * 1.9))), add(px3_97818, Value(q2_97821)), Value((num(py2_97819) - (hh_97771 * 1.05)))}; invoke(t245416, NM(212), SITE(158347), t245417, uint32_t(4)); }); });
}
}
(void)({ const Value t245418 = c2_97747; invoke(t245418, NM(161), SITE(158348), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_97769)) {
{
Value men_97822 = (truthy(get(self, NM(909), SITE(158351))) ? Value(array()) : ({ const Value t245419 = get(late3_97769, NM(125), SITE(158349)); invoke(t245419, NM(211), SITE(158350), nullptr, uint32_t(0)); }));
for (Walk t245420(get(late3_97769, NM(183), SITE(158352))); t245420.next();) { Value f3_97827 = t245420.now();
{
if (truthy(({ const Value t245422 = get(self, NM(909), SITE(158353)); !truthy(t245422) ? t245422 : Value(({ Value t245421 = element(element(get(f3_97827, NM(221), SITE(158354)), 0.0), 0.0); less(t245421, Value(G.STALL_3325), 1); })); }))) {
continue;
}
while (truthy(({ const Value t245424 = lengthOf(men_97822, SITE(158355)); !truthy(t245424) ? t245424 : Value(({ Value t245423 = element(element(men_97822, 0.0), 1.0); less(t245423, get(f3_97827, NM(217), SITE(158356)), 1); })); }))) {
{
const Value t245426 = listOf(({ const Value t245425 = men_97822; invoke(t245425, NM(242), SITE(158357), nullptr, uint32_t(0)); })); Value mx_97828 = element(t245426, 0.0); Value my_97829 = element(t245426, 2.0); Value who4_97830 = element(t245426, 3.0); Value die2_97831 = element(t245426, 4.0);
(void)({ Value t245428; t245428 = ({ const Value t245429 = self; const Value t245430 = get(t245429, NM(852), SITE(158358)); if (t245430.none()) goto L245427; ({ const Value t245431[] = {f17244(mx_97828, box10_97748, s2_97752, m3_97755), Value((num(y_97744) - (num(my_97829) * m3_97755))), who4_97830, die2_97831}; call(t245430, t245429, t245431, uint32_t(4)); }); }); L245427: t245428; });
}
}
(void)({ const Value t245432 = (equal(get(f3_97827, NM(135), SITE(158361)), Value(2.0)) ? f17253(get(f3_97827, NM(128), SITE(158359)), L3_97750, lit6_97754, hazy2_97758) : f17252(get(f3_97827, NM(128), SITE(158360)), tone3_97759, L3_97750, lit6_97754, hazy2_97758)); set(c2_97747, NM(25), t245432, SITE(158362)); t245432; });
(void)({ const Value t245433 = c2_97747; invoke(t245433, NM(159), SITE(158363), nullptr, uint32_t(0)); });
if (truthy(get(f3_97827, NM(112), SITE(158364)))) {
{
double r_97832 = (({ Value t245434 = element(element(get(f3_97827, NM(221), SITE(158365)), 1.0), 0.0); (num(t245434) - num(element(element(get(f3_97827, NM(221), SITE(158366)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t245435 = c2_97747; ({ const Value t245436[] = {f17244(add(element(element(get(f3_97827, NM(221), SITE(158367)), 0.0), 0.0), Value(r_97832)), box10_97748, s2_97752, m3_97755), Value((num(y_97744) - (num(add(element(element(get(f3_97827, NM(221), SITE(158368)), 0.0), 1.0), Value(r_97832))) * m3_97755))), Value(Jmax(0.3, (r_97832 * m3_97755))), Value(0.0), Value(G.TAU66_4480)}; invoke(t245435, NM(175), SITE(158369), t245436, uint32_t(5)); }); });
}
} else {
(void)({ const Value t245437 = get(f3_97827, NM(221), SITE(158370)); ({ const Value t245438[] = {Value(function(w17254, "", 2, {c2_97747, X_97756, y_97744, Value(m3_97755), box10_97748, s2_97752}, 2))}; invoke(t245437, NM(21), SITE(158371), t245438, uint32_t(1)); }); });
}
(void)({ const Value t245439 = c2_97747; invoke(t245439, NM(161), SITE(158372), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t245440 = f17245(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L3_97750, lit6_97754, hazy2_97758); set(c2_97747, NM(25), t245440, SITE(158373)); t245440; });
for (Walk t245441(({ const Value t245442[] = {get(get(self, NM(3519), SITE(158374)), NM(102), SITE(158375))}; call(G.hands_3328, undefined, t245442, uint32_t(1)); })); t245441.next();) { Value q2_97836 = t245441.now();
{
(void)({ const Value t245443 = c2_97747; invoke(t245443, NM(159), SITE(158376), nullptr, uint32_t(0)); });
(void)({ const Value t245444 = q2_97836; ({ const Value t245445[] = {Value(function(w17255, "", 2, {X_97756, y_97744, Value(m3_97755), c2_97747, box10_97748, s2_97752}, 2))}; invoke(t245444, NM(21), SITE(158377), t245445, uint32_t(1)); }); });
(void)({ const Value t245446 = c2_97747; invoke(t245446, NM(161), SITE(158378), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t245448 = ({ const Value t245447[] = {line8_97753, Value((0.75 * (1.0 - hazy2_97758)))}; call(G.css2_1628, undefined, t245447, uint32_t(2)); }); set(c2_97747, NM(158), t245448, SITE(158379)); t245448; });
(void)({ const double t245449 = 1.0; set(c2_97747, NM(162), Value(t245449), SITE(158380)); t245449; });
double T4_97772 = Jmin((7.5 * m3_97755), ((num(y_97744) - num(get(box10_97748, NM(8), SITE(158381)))) * 0.82));
(void)({ const Value t245450 = Value(array()); set(self, NM(3779), t245450, SITE(158382)); t245450; });
(void)({ const Value t245451 = c2_97747; invoke(t245451, NM(159), SITE(158383), nullptr, uint32_t(0)); });
{ double n3_97842 = n0_97762;
for (; (n3_97842 <= n1_97763); (n3_97842 = (n3_97842 + 1.0))) {
{
Value x_97843 = f17244(Value((({ double t245453 = n3_97842; (t245453 * G.G10_3306); }) + 1.5)), box10_97748, s2_97752, m3_97755);
if (((((({ double t245454 = n3_97842; (t245454 * G.G10_3306); }) < (-34.0)) || ({ double t245456 = ({ double t245455 = n3_97842; (t245455 * G.G10_3306); }); less(Value(t245456), add(finish2_97745, Value(170.0)), 1); })) || less(x_97843, Value((num(get(box10_97748, NM(7), SITE(158384))) - 40.0)), 0)) || less(x_97843, add(right_97749, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t245457 = c2_97747; ({ const Value t245458[] = {x_97843, y_97744}; invoke(t245457, NM(166), SITE(158385), t245458, uint32_t(2)); }); });
(void)({ const Value t245459 = c2_97747; ({ const Value t245460[] = {x_97843, Value((num(y_97744) - T4_97772))}; invoke(t245459, NM(165), SITE(158386), t245460, uint32_t(2)); }); });
(void)({ const Value t245461 = c2_97747; ({ const Value t245462[] = {Value((num(x_97843) - 4.0)), Value((num(y_97744) - T4_97772))}; invoke(t245461, NM(166), SITE(158387), t245462, uint32_t(2)); }); });
(void)({ const Value t245463 = c2_97747; ({ const Value t245464[] = {add(x_97843, Value(4.0)), Value((num(y_97744) - T4_97772))}; invoke(t245463, NM(165), SITE(158388), t245464, uint32_t(2)); }); });
(void)({ const Value t245465 = get(self, NM(3779), SITE(158389)); ({ const Value t245466[] = {listed({x_97843, Value((num(y_97744) - T4_97772))})}; invoke(t245465, NM(2), SITE(158390), t245466, uint32_t(1)); }); });
}
} }
(void)({ const Value t245467 = c2_97747; invoke(t245467, NM(163), SITE(158391), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(909), SITE(158392)))) {
(void)({ Value t245468 = made(SHAPE(2392), {X_97756, Value(m3_97755), y_97744, Value((num(y_97744) - num(get(get(self, NM(988), SITE(158393)), NM(612), SITE(158394))))), tone3_97759, get(box10_97748, NM(7), SITE(158395)), right_97749}); f4141(c2_97747, t245468, finish2_97745, get(self, NM(909), SITE(158396))); });
}
(void)({ const Value t245469 = f17245(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L3_97750, lit6_97754, hazy2_97758); set(c2_97747, NM(25), t245469, SITE(158397)); t245469; });
(void)({ const Value t245470 = c2_97747; ({ const Value t245471[] = {get(box10_97748, NM(7), SITE(158398)), Value((num(y_97744) - (0.5 * m3_97755))), get(box10_97748, NM(4), SITE(158399)), Value((0.5 * m3_97755))}; invoke(t245470, NM(44), SITE(158400), t245471, uint32_t(4)); }); });
(void)({ const Value t245473 = ({ const Value t245472[] = {get(get(self, NM(988), SITE(158401)), NM(32), SITE(158402)), Value(0.3)}; call(G.css2_1628, undefined, t245472, uint32_t(2)); }); set(c2_97747, NM(25), t245473, SITE(158403)); t245473; });
(void)({ const Value t245474 = c2_97747; ({ const Value t245475[] = {get(box10_97748, NM(7), SITE(158404)), Value((num(y_97744) - (0.5 * m3_97755))), get(box10_97748, NM(4), SITE(158405)), Value(1.0)}; invoke(t245474, NM(44), SITE(158406), t245475, uint32_t(4)); }); });
if ((std::fabs((num(finish2_97745) - 400.0)) < 0.5)) {
{
Value x_97844 = f17244(add(finish2_97745, Value(2.336)), box10_97748, s2_97752, m3_97755);
if ((less(x_97844, Value((num(get(box10_97748, NM(7), SITE(158407))) - 20.0)), 1) && less(x_97844, add(right_97749, Value(20.0)), 0))) {
{
(void)({ const Value t245476 = f17245(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L3_97750, lit6_97754, hazy2_97758); set(c2_97747, NM(25), t245476, SITE(158408)); t245476; });
for (Walk t245477(listed({Value((-0.22)), Value(0.22)})); t245477.next();) { Value e_97845 = t245477.now();
for (Walk t245478(listed({Value(0.16), Value(0.36)})); t245478.next();) { Value v_97846 = t245478.now();
{
(void)({ const Value t245479 = c2_97747; invoke(t245479, NM(159), SITE(158409), nullptr, uint32_t(0)); });
(void)({ const Value t245480 = c2_97747; ({ const Value t245481[] = {add(x_97844, Value((num(e_97845) * m3_97755))), Value((num(y_97744) - (num(v_97846) * m3_97755))), Value(Jmax(1.0, (0.06 * m3_97755))), Value(0.0), Value(G.TAU66_4480)}; invoke(t245480, NM(175), SITE(158410), t245481, uint32_t(5)); }); });
(void)({ const Value t245482 = c2_97747; invoke(t245482, NM(161), SITE(158411), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t245483 = f17245(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L3_97750, lit6_97754, hazy2_97758); set(c2_97747, NM(158), t245483, SITE(158412)); t245483; });
(void)({ const double t245484 = Jmax(1.0, (0.05 * m3_97755)); set(c2_97747, NM(162), Value(t245484), SITE(158413)); t245484; });
for (Walk t245485(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t245485.next();) { const Value t245486 = listOf(t245485.now()); Value a2_97847 = element(t245486, 0.0); Value v_97848 = element(t245486, 1.0);
{
(void)({ const Value t245487 = c2_97747; invoke(t245487, NM(159), SITE(158414), nullptr, uint32_t(0)); });
(void)({ const Value t245488 = c2_97747; ({ const Value t245489[] = {add(x_97844, Value((0.75 * m3_97755))), y_97744}; invoke(t245488, NM(166), SITE(158415), t245489, uint32_t(2)); }); });
(void)({ const Value t245490 = c2_97747; ({ const Value t245491[] = {add(x_97844, Value((num(add(Value(0.75), a2_97847)) * m3_97755))), Value((num(y_97744) - (num(v_97848) * m3_97755)))}; invoke(t245490, NM(165), SITE(158416), t245491, uint32_t(2)); }); });
(void)({ const Value t245492 = c2_97747; invoke(t245492, NM(163), SITE(158417), nullptr, uint32_t(0)); });
(void)({ const Value t245493 = f17245(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L3_97750, lit6_97754, hazy2_97758); set(c2_97747, NM(25), t245493, SITE(158418)); t245493; });
(void)({ const Value t245494 = c2_97747; invoke(t245494, NM(159), SITE(158419), nullptr, uint32_t(0)); });
(void)({ const Value t245495 = c2_97747; ({ const Value t245496[] = {add(x_97844, Value((num(add(Value(0.75), a2_97847)) * m3_97755))), Value((num(y_97744) - (num(v_97848) * m3_97755))), Value(Jmax(1.2, (0.07 * m3_97755))), Value(0.0), Value(G.TAU66_4480)}; invoke(t245495, NM(175), SITE(158420), t245496, uint32_t(5)); }); });
(void)({ const Value t245497 = c2_97747; invoke(t245497, NM(161), SITE(158421), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 148299
Value w17276(const Call& c) { (void)c;     Value q2_97934 = c[0]; 
return lengthOf(get(q2_97934, NM(125), SITE(158635)), SITE(158636));
}
// three 149535
Value w17386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(179), SITE(160214)), NM(1701), SITE(160215))) && !truthy(get(self, NM(3520), SITE(160216)))));
}
// drink 149662
Value w17410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98556 = c[0]; Value dt_98557 = c[1]; Value i_98558 = c[2]; 
double v_98559 = ({ const double t247450 = std::fabs(num(({ const Value t247449 = get(t_98556, NM(1402), SITE(160370)); !t247449.none() ? t247449 : Value((num(get(t_98556, NM(1830), SITE(160371))) / 3.6)); }))); truthy(t247450) ? t247450 : 0.0; }); Value l_98560 = get(t_98556, NM(3802), SITE(160372));
if (!truthy(({ const Value t247451 = global(NM(1043), SITE(160373)); ({ const Value t247452[] = {l_98560}; invoke(t247451, NM(1222), SITE(160374), t247452, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_98561 = get(self, NM(3803), SITE(160375));
if ((!truthy(q2_98561) || !equal(get(q2_98561, NM(110), SITE(160376)), i_98558))) {
(void)(q2_98561 = ({ const Value t247453 = made(SHAPE(2418), {i_98558, l_98560, Value(v_98559), l_98560, Value(v_98559), Value(0.0), Value(false), TX(2)}); set(self, NM(3803), t247453, SITE(160377)); t247453; }));
}
double k_98562 = (1.0 - std::exp(((-num(dt_98557)) / 3.2)));
(void)({ const Value t247454 = q2_98561; const Value t247456 = get(t247454, NM(183), SITE(160378)); const Value t247457 = add(t247456, Value(((num(l_98560) - num(get(q2_98561, NM(183), SITE(160379)))) * k_98562))); set(t247454, NM(183), t247457, SITE(160380)); t247457; });
(void)({ const Value t247458 = q2_98561; const Value t247460 = get(t247458, NM(167), SITE(160381)); const Value t247461 = add(t247460, Value(((v_98559 - num(get(q2_98561, NM(167), SITE(160382)))) * k_98562))); set(t247458, NM(167), t247461, SITE(160383)); t247461; });
(void)({ const Value t247462 = q2_98561; const Value t247464 = get(t247462, NM(235), SITE(160384)); const Value t247465 = add(t247464, Value((({ Value t247466 = get(q2_98561, NM(183), SITE(160385)); (num(t247466) - num(get(q2_98561, NM(235), SITE(160386)))); }) * k_98562))); set(t247462, NM(235), t247465, SITE(160387)); t247465; });
(void)({ const Value t247467 = q2_98561; const Value t247469 = get(t247467, NM(4), SITE(160388)); const Value t247470 = add(t247469, Value((({ Value t247471 = get(q2_98561, NM(167), SITE(160389)); (num(t247471) - num(get(q2_98561, NM(4), SITE(160390)))); }) * k_98562))); set(t247467, NM(4), t247470, SITE(160391)); t247470; });
bool way3_98563 = (truthy(get(q2_98561, NM(80), SITE(160392))) ? ((v_98559 * 3.6) > 6.0) : ((v_98559 * 3.6) > 12.0));
if (!equal(Value(way3_98563), get(q2_98561, NM(80), SITE(160393)))) {
{
(void)({ const bool t247472 = way3_98563; set(q2_98561, NM(80), Value(t247472), SITE(160394)); t247472; });
(void)({ const double t247473 = 0.0; set(q2_98561, NM(494), Value(t247473), SITE(160395)); t247473; });
}
}
if ((({ const Value t247474 = q2_98561; const Value t247476 = get(t247474, NM(494), SITE(160396)); const double t247477 = (num(t247476) - num(dt_98557)); set(t247474, NM(494), Value(t247477), SITE(160397)); t247477; }) > 0.0)) {
return undefined;
}
(void)({ const double t247478 = 1.0; set(q2_98561, NM(494), Value(t247478), SITE(160398)); t247478; });
(void)({ Value t247485 = q2_98561; ({ const Value t247484 = (way3_98563 ? ({ const Value t247479 = G.U_21; ({ const Value t247480[] = {Value(Jmin(999.0, (less(get(q2_98561, NM(235), SITE(160401)), Value(0.02), 0) ? 0.0 : (({ Value t247481 = get(q2_98561, NM(235), SITE(160399)); (num(t247481) / Jmax(1.5, (num(get(q2_98561, NM(4), SITE(160400))) * 3.6))); }) * 100.0))))}; invoke(t247479, NM(441), SITE(160402), t247480, uint32_t(1)); }); }) : (less(get(t_98556, NM(2322), SITE(160405)), Value(0.0), 1) ? glue({({ const Value t247482 = G.U_21; ({ const Value t247483[] = {TX(4988), get(q2_98561, NM(235), SITE(160403)), Value(1.0)}; invoke(t247482, NM(77), SITE(160404), t247483, uint32_t(3)); }); }), TX(14228)}) : TX(2))); set(t247485, NM(37), t247484, SITE(160406)); t247484; }); });
return undefined;
}
// filling 150142
Value f17457(Value X_98839, double Y_98840, Value x_98703, Box* fuel2_98743, Box* level2_98745) { 
(void)({ const Value t248533 = TX(14305); set(x_98703, NM(25), t248533, SITE(161756)); t248533; });
(void)({ const Value t248534 = x_98703; ({ const Value t248535[] = {fuel2_98743->v, X_98839, Value(Y_98840)}; invoke(t248534, NM(29), SITE(161757), t248535, uint32_t(3)); }); });
(void)({ const Value t248536[] = {X_98839, Value(Y_98840)}; call(level2_98745->v, undefined, t248536, uint32_t(2)); });
return undefined;
}
// function 150675
Value w17520(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_99023 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_99027 = c[0]; Value i_99028 = c[1]; 
if ((!truthy(hit2_99023->v) && (std::fabs((num(v_99027) - num(element(get(get(self, NM(88), SITE(162221)), NM(95), SITE(162222)), i_99028)))) > 0.6))) {
(void)(hit2_99023->v = ({ Value t249126 = add(TX(1433), i_99028); add(t249126, (less(v_99027, element(get(get(self, NM(88), SITE(162223)), NM(95), SITE(162224)), i_99028), 1) ? TX(4795) : TX(1372))); }));
}
return undefined;
}
// function 150930
Value w17544(const Call& c) { (void)c;      
return undefined;
}
// act 151785
Value w17629(const Call& c) { (void)c;     Value x_99188 = c[0]; 
(void)({ const double t249395 = 1.0; set(get(x_99188, NM(181), SITE(162497)), NM(1905), Value(t249395), SITE(162498)); t249395; });
return undefined;
}
// only 152072
Value w17722(const Call& c) { (void)c;     Value x_99271 = c[0]; 
return Value(equal(get(get(x_99271, NM(181), SITE(162574)), NM(445), SITE(162575)), TX(2964)));
}
// lines 152228
Value w17757(const Call& c) { Globals& G = *now_; (void)c;     Value x_99310 = c[0]; 
return ({ Arr* t249497 = array(7); t249497->push(listed({TX(15133), TX(15134), TX(14450)})); spread(t249497, (truthy(get(get(x_99310, NM(181), SITE(162643)), NM(74), SITE(162644))) ? listed({listed({TX(15133), TX(15135), TX(14450)})}) : listed({listed({TX(2), TX(15136)}), listed({TX(15133), TX(15137), TX(15138)})}))); t249497->push(listed({TX(1392), TX(15139)})); t249497->push(listed({TX(2), TX(15140)})); t249497->push(listed({TX(1392), TX(13735)})); t249497->push(listed({TX(2), TX(15141)})); spread(t249497, (truthy(({ const Value t249499[] = {x_99310}; call(G.moved_4581, undefined, t249499, uint32_t(1)); })) ? ({ Arr* t249498 = array(6); t249498->push(listed({TX(15133), TX(15142), TX(15143)})); t249498->push(listed({TX(2), TX(15144)})); spread(t249498, (equal(get(get(get(x_99310, NM(77), SITE(162645)), NM(1984), SITE(162646)), NM(75), SITE(162647)), TX(2964)) ? listed({listed({TX(15133), TX(15145), TX(15146)}), listed({TX(2451), TX(15147), TX(15146)}), listed({TX(2), TX(15148)})}) : listed({listed({TX(15133), TX(15149), TX(14661)})}))); t249498->push(listed({TX(3166), TX(15150), TX(15151)})); t249498->push(listed({TX(2451), TX(15152), TX(15151)})); t249498->push(listed({TX(2), TX(15153)})); Value{t249498}; }) : listed({listed({TX(15133), TX(15154), TX(15155)}), listed({TX(2), TX(15156)}), listed({TX(15133), TX(15157), TX(14510)}), listed({TX(2), TX(15158), TX(15159)}), listed({TX(3166), TX(15160), TX(2974)}), listed({TX(2), TX(15161), TX(15162)}), listed({TX(3166), TX(15163), TX(2974)}), listed({TX(2451), TX(15164), TX(2057)})}))); Value{t249497}; });
}
// none 152282
Value w17770(const Call& c) { (void)c;      
return TX(15226);
}
// title 152303
Value w17776(const Call& c) { (void)c;     Value x_99335 = c[0]; 
return (equal(get(get(get(x_99335, NM(77), SITE(162703)), NM(1984), SITE(162704)), NM(75), SITE(162705)), TX(2964)) ? TX(15242) : (equal(get(get(get(x_99335, NM(77), SITE(162700)), NM(1984), SITE(162701)), NM(75), SITE(162702)), TX(2965)) ? TX(15243) : TX(15244)));
}
// tease 152325
Value w17784(const Call& c) { (void)c;      
return TX(15285);
}
// worded 152827
Value w17874(const Call& c) { Globals& G = *now_; (void)c;     Value x_99465 = c[0]; Value i_99466 = c[1]; 
return ({ const Value t249675 = x_99465; !truthy(t249675) ? t249675 : ({ Obj* t249668 = object(2); copyInto(t249668, x_99465); copyInto(t249668, ({ const Value t249674 = element(x_99465, ({ const Value t249669[] = {i_99466}; call(G.kindOf6_4628, undefined, t249669, uint32_t(1)); })); truthy(t249674) ? t249674 : (truthy(({ const Value t249673 = get(x_99465, NM(2793), SITE(162853)); !truthy(t249673) ? t249673 : ({ const Value t249670 = G.TWIN_4645; ({ const Value t249671[] = {({ const Value t249672[] = {i_99466}; call(G.bodyOf_89, undefined, t249672, uint32_t(1)); })}; invoke(t249670, NM(277), SITE(162854), t249671, uint32_t(1)); }); }); })) ? get(x_99465, NM(2793), SITE(162852)) : Value(object())); })); Value{t249668}; }); });
}
// added 152926
Value w17886(const Call& c) { (void)c;     Value l_99485 = c[0]; 
return ({ const Value t249702 = ({ const Value t249697 = global(NM(50), SITE(162874)); ({ const Value t249698[] = {({ const Value t249700 = ({ const Value t249699 = l_99485; truthy(t249699) ? t249699 : Value(array()); }); ({ const Value t249701[] = {Value(function(w17887, "", 2, {}, 2)), Value(object())}; invoke(t249700, NM(498), SITE(162875), t249701, uint32_t(2)); }); })}; invoke(t249697, NM(51), SITE(162876), t249698, uint32_t(1)); }); }); ({ const Value t249703[] = {Value(function(w17888, "", 1, {}, 2))}; invoke(t249702, NM(52), SITE(162877), t249703, uint32_t(1)); }); });
}
// flat8 153029
Value w17915(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99542 = c[0]; Value e_99543 = c[1]; Value t249796 = c[2]; if (t249796.undef()) t249796 = Value(2.0); Value dist_99544 = t249796; 
return ({ const bool t249801 = (equal(dist_99544, Value(2.0)) && !truthy(({ Value t249798; t249798 = ({ const Value t249799 = get(s2_99542, NM(1984), SITE(162950)); if (t249799.none()) goto L249797; get(t249799, NM(48), SITE(162951)); }); L249797: t249798; }))); !t249801 ? Value(t249801) : ({ const Value t249800[] = {e_99543}; call(G.atHome_4708, undefined, t249800, uint32_t(1)); }); });
}
// lastRuns 153031
Value w17917(const Call& c) { (void)c;     Value car3_99549 = c[0]; Value t249804 = c[1]; if (t249804.undef()) t249804 = Value(2.0); Value dist_99550 = t249804; Value t249805 = c[2]; if (t249805.undef()) t249805 = TX(2); Value ground5_99551 = t249805; 
return ({ const Value t249810 = ({ const Value t249808 = ({ const Value t249806 = get(car3_99549, NM(1913), SITE(162952)); ({ const Value t249807[] = {Value(function(w17918, "", 1, {dist_99550, ground5_99551, car3_99549}, 2))}; invoke(t249806, NM(52), SITE(162953), t249807, uint32_t(1)); }); }); ({ const Value t249809[] = {Value((-5.0))}; invoke(t249808, NM(211), SITE(162954), t249809, uint32_t(1)); }); }); ({ const Value t249811[] = {Value(function(w17919, "", 1, {}, 2))}; invoke(t249810, NM(16), SITE(162955), t249811, uint32_t(1)); }); });
}
// function 153759
Value w18107(const Call& c) { Globals& G = *now_; (void)c;     Value x_99795 = c[0]; 
return Value(equal(get(({ Value t250279 = G.FAULTS_4637; element(t250279, get(x_99795, NM(181), SITE(163309))); }), NM(1714), SITE(163310)), TX(2904)));
}
// function 153800
Value w18119(const Call& c) { (void)c;   const Value l_99814 = c.fn->held_()[0];  Value x_99824 = c[0]; 
return Value(!equal(x_99824, l_99814));
}
// function 154304
Value w18173(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99979 = c.fn->held_()[0];  Value c3_100002 = c[0]; 
return ({ const Value t251254 = ({ const Value t251253[] = {s2_99979, c3_100002}; call(G.fit_4783, undefined, t251253, uint32_t(2)); }); !truthy(t251254) ? t251254 : Value(!truthy(get(c3_100002, NM(1920), SITE(164013)))); });
}
// function 155588
Value w18256(const Call& c) { (void)c;     Value x_100188 = c[0]; 
return get(x_100188, NM(2059), SITE(164376));
}
// go 155662
Value w18274(const Call& c) { (void)c;     Value label2_100220 = c[0]; Value to_100221 = c[1]; Value t251731 = c[2]; if (t251731.undef()) t251731 = Value(object()); Value x_100222 = t251731; 
return ({ Obj* t251732 = object(4); t251732->put(NM(1954), label2_100220); t251732->put(NM(504), to_100221); t251732->put(NM(476), TX(2)); copyInto(t251732, x_100222); Value{t251732}; });
}
// function 155798
Value w18356(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100367 = c.fn->held_()[0]; const Value j_100386 = c.fn->held_()[1];  const Value t252740 = c[0]; needObject(t252740); Value h4_100392 = get(t252740, NM(182), SITE(165474)); Value q2_100393 = get(t252740, NM(554), SITE(165475)); 
return ({ const Value t252741[] = {get(element(G.HANDS_4649, h4_100392), NM(64), SITE(165476)), listed({TX(625), get(c2_100367, NM(49), SITE(165477)), j_100386, h4_100392}), made(SHAPE(717), {get(q2_100393, NM(525), SITE(165478)), get(q2_100393, NM(1958), SITE(165479)), Value(1.0), get(q2_100393, NM(854), SITE(165480)), (equal(h4_100392, TX(2880)) ? glue({get(q2_100393, NM(1958), SITE(165481)), TX(2948), (less(get(q2_100393, NM(1958), SITE(165482)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2762), ({ const Value t252742[] = {get(q2_100393, NM(916), SITE(165483))}; call(G.oneIn_4832, undefined, t252742, uint32_t(1)); }), TX(16020)}) : glue({get(element(G.HANDS_4649, h4_100392), NM(48), SITE(165484)), (less(get(q2_100393, NM(1963), SITE(165485)), Value(1.0), 1) ? TX(16021) : TX(2))}))})}; call(G.ch_4861, undefined, t252741, uint32_t(3)); });
}
// function 155809
Value w18368(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100367 = c.fn->held_()[0];  Value p_100411 = c[0]; 
return ({ const Value t252775[] = {get(element(G.PARTS2_4796, p_100411), NM(64), SITE(165525)), listed({TX(2490), get(c2_100367, NM(49), SITE(165526)), p_100411}), made(SHAPE(2533), {({ const Value t252776 = element(G.PARTS2_4796, p_100411); ({ const Value t252777[] = {get(c2_100367, NM(110), SITE(165527))}; invoke(t252776, NM(477), SITE(165528), t252777, uint32_t(1)); }); }), get(element(G.PARTS2_4796, p_100411), NM(476), SITE(165529))})}; call(G.ch_4861, undefined, t252775, uint32_t(3)); });
}
// run 155934
Value w18440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t253142; t253142 = ({ const Value t253143 = get(get(get(self, NM(3526), SITE(165912)), NM(601), SITE(165913)), NM(1784), SITE(165914)); if (t253143.none()) goto L253141; get(t253143, NM(336), SITE(165915)); }); L253141: t253142; });
}
// function 156257
Value w18488(const Call& c) { (void)c;   const Value S37_100689 = c.fn->held_()[0]; const Value broke_100687 = c.fn->held_()[1];   
return ({ const Value t253673 = ({ Value t253671; t253671 = ({ const Value t253672 = get(S37_100689, NM(1784), SITE(166620)); if (t253672.none()) goto L253670; get(t253672, NM(1965), SITE(166621)); }); L253670: t253671; }); !truthy(t253673) ? t253673 : call(broke_100687, undefined, nullptr, uint32_t(0)); });
}
// function 156849
Value w18528(const Call& c) { Globals& G = *now_; (void)c;     Value p2_100746 = c[0]; 
return ({ const Value t253795[] = {p2_100746, made(SHAPE(570), {TX(16206)})}; call(G.mug_1532, undefined, t253795, uint32_t(2)); });
}
// function 157328
Value w18585(const Call& c) { (void)c;     Value c2_100936 = c[0]; 
return ({ const Value t254291 = get(c2_100936, NM(221), SITE(167230)); ({ const Value t254292[] = {({ const Value t254293 = c2_100936; ({ const Value t254294[] = {add(get(get(get(get(c2_100936, NM(633), SITE(167231)), NM(53), SITE(167232)), NM(2278), SITE(167233)), NM(7), SITE(167234)), Value(0.72))}; invoke(t254293, NM(83), SITE(167235), t254294, uint32_t(1)); }); }), Value(({ Value t254295 = get(get(c2_100936, NM(2206), SITE(167236)), NM(88), SITE(167237)); (num(t254295) - (1.45 * num(get(get(c2_100936, NM(2206), SITE(167238)), NM(135), SITE(167239))))); })), Value(function(w18586, "", 1, {c2_100936}, 2))}; invoke(t254291, NM(53), SITE(167240), t254292, uint32_t(3)); }); });
}
// kettle 157512
Value w18642(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_4972;
}
// lathe 157717
Value w18676(const Call& c) { Globals& G = *now_; (void)c;     Value p_101062 = c[0]; Value t_101063 = c[1]; Value t254502 = c[2]; if (t254502.undef()) t254502 = Value(object()); Value s2_101064 = t254502; 
(void)({ const Value t254503 = p_101062; ({ const Value t254504[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t254503, NM(315), SITE(167446), t254504, uint32_t(3)); }); });
(void)({ const Value t254505 = p_101062; ({ const Value t254506[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t254507 = p_101062; ({ const Value t254508[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16251)}), listed({Value(1.0), TX(16252)})}; invoke(t254507, NM(236), SITE(167447), t254508, uint32_t(6)); }); })}; invoke(t254505, NM(126), SITE(167448), t254506, uint32_t(5)); }); });
(void)({ const Value t254509 = p_101062; ({ const Value t254510[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16253)}; invoke(t254509, NM(126), SITE(167449), t254510, uint32_t(5)); }); });
(void)({ const Value t254511 = p_101062; ({ const Value t254512[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16253)}; invoke(t254511, NM(126), SITE(167450), t254512, uint32_t(5)); }); });
(void)({ const Value t254513 = p_101062; ({ const Value t254514[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_4962}; invoke(t254513, NM(112), SITE(167451), t254514, uint32_t(4)); }); });
(void)({ const Value t254515 = p_101062; ({ const Value t254516[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_4962}; invoke(t254515, NM(112), SITE(167452), t254516, uint32_t(4)); }); });
(void)({ const Value t254517 = p_101062; ({ const Value t254518[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16254)}; invoke(t254517, NM(126), SITE(167453), t254518, uint32_t(5)); }); });
(void)({ const Value t254519 = p_101062; ({ const Value t254520[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16255)}; invoke(t254519, NM(126), SITE(167454), t254520, uint32_t(5)); }); });
for (Walk t254521(listed({Value(0.12), Value(0.9)})); t254521.next();) { Value a2_101068 = t254521.now();
(void)({ const Value t254522 = p_101062; ({ const Value t254523[] = {a2_101068, Value(0.735), Value(0.12), Value(0.07), TX(16256)}; invoke(t254522, NM(126), SITE(167455), t254523, uint32_t(5)); }); });
}
(void)({ const Value t254524 = p_101062; ({ const Value t254525[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16257)}; invoke(t254524, NM(126), SITE(167456), t254525, uint32_t(5)); }); });
(void)({ const Value t254526 = p_101062; ({ const Value t254527[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16258), Value(0.008)}; invoke(t254526, NM(183), SITE(167457), t254527, uint32_t(3)); }); });
(void)({ const Value t254528 = p_101062; ({ const Value t254529[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t254530 = p_101062; ({ const Value t254531[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16259)}), listed({Value(1.0), TX(16260)})}; invoke(t254530, NM(236), SITE(167458), t254531, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t254528, NM(126), SITE(167459), t254529, uint32_t(7)); }); });
(void)({ const Value t254532 = p_101062; ({ const Value t254533[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16261), Value(1.0), Value(0.02)}; invoke(t254532, NM(126), SITE(167460), t254533, uint32_t(7)); }); });
(void)({ const Value t254534 = p_101062; ({ const Value t254535[] = {TX(16262), Value(0.19), Value(0.99), Value(0.036), TX(7079)}; invoke(t254534, NM(122), SITE(167461), t254535, uint32_t(5)); }); });
(void)({ const Value t254536 = p_101062; ({ const Value t254537[] = {Value(0.1), Value(0.92), Value(0.018), G.INK10_4949}; invoke(t254536, NM(112), SITE(167462), t254537, uint32_t(4)); }); });
(void)({ const Value t254538 = p_101062; ({ const Value t254539[] = {Value(0.17), Value(0.92), Value(0.018), G.INK10_4949}; invoke(t254538, NM(112), SITE(167463), t254539, uint32_t(4)); }); });
double w_101065 = (truthy(get(s2_101064, NM(363), SITE(167464))) ? (num(t_101063) * 31.0) : 0.4); double r_101066 = 0.062;
(void)({ const Value t254540 = p_101062; ({ const Value t254541[] = {Value(0.36), Value((0.975 - r_101066)), Value(0.07), Value((2.0 * r_101066)), TX(6089), Value(1.0), Value(0.008)}; invoke(t254540, NM(126), SITE(167465), t254541, uint32_t(7)); }); });
{ double n3_101069 = 0.0;
for (; (n3_101069 < 3.0); (n3_101069 = (n3_101069 + 1.0))) {
{
double y_101070 = (0.975 + ((std::sin((w_101065 + (({ double t254543 = n3_101069; (t254543 * num(G.TAU71_4945)); }) / 3.0))) * r_101066) * 0.72));
if ((std::cos((w_101065 + (({ double t254544 = n3_101069; (t254544 * num(G.TAU71_4945)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t254545 = p_101062; ({ const Value t254546[] = {Value(0.425), Value((y_101070 - 0.012)), Value(0.03), Value(0.024), TX(6978)}; invoke(t254545, NM(126), SITE(167466), t254546, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t254547 = p_101062; ({ const Value t254548[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_101064, NM(363), SITE(167467))) ? TX(4228) : TX(16263)), Value(1.0)}; invoke(t254547, NM(126), SITE(167468), t254548, uint32_t(6)); }); });
if (truthy(get(s2_101064, NM(363), SITE(167469)))) {
(void)({ const Value t254549 = p_101062; ({ const Value t254550[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_101065))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_101065))))})}), TX(4070), Value(0.006)}; invoke(t254549, NM(183), SITE(167470), t254550, uint32_t(3)); }); });
}
double X_101067 = (truthy(get(s2_101064, NM(363), SITE(167471))) ? (0.56 - (0.1 * Jmod((num(t_101063) * 0.16), 1.0))) : 0.62);
(void)({ const Value t254551 = p_101062; ({ const Value t254552[] = {Value((X_101067 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16264)}; invoke(t254551, NM(126), SITE(167472), t254552, uint32_t(5)); }); });
(void)({ const Value t254553 = p_101062; ({ const Value t254554[] = {Value(X_101067), Value(0.905), Value(0.1), Value(0.07), TX(3980)}; invoke(t254553, NM(126), SITE(167473), t254554, uint32_t(5)); }); });
(void)({ const Value t254555 = p_101062; ({ const Value t254556[] = {listed({listed({Value(X_101067), Value(0.965)}), listed({Value((X_101067 - 0.035)), Value(0.968)})}), TX(3758), Value(0.016)}; invoke(t254555, NM(183), SITE(167474), t254556, uint32_t(3)); }); });
(void)({ const Value t254557 = p_101062; ({ const Value t254558[] = {Value(X_101067), Value(0.77), Value(0.15), Value(0.085), TX(16265)}; invoke(t254557, NM(126), SITE(167475), t254558, uint32_t(5)); }); });
(void)({ const Value t254559 = p_101062; ({ const Value t254560[] = {Value((X_101067 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL10_4966, Value(0.01)}; invoke(t254559, NM(112), SITE(167476), t254560, uint32_t(6)); }); });
(void)({ const Value t254561 = p_101062; ({ const Value t254562[] = {Value((X_101067 + 0.05)), Value(0.81), Value(0.01), G.STEEL10_4966, Value(0.0)}; invoke(t254561, NM(112), SITE(167477), t254562, uint32_t(5)); }); });
(void)({ const Value t254563 = p_101062; ({ const Value t254564[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16266), Value(1.0), Value(0.02)}; invoke(t254563, NM(126), SITE(167478), t254564, uint32_t(7)); }); });
(void)({ const Value t254565 = p_101062; ({ const Value t254566[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL10_4966}; invoke(t254565, NM(126), SITE(167479), t254566, uint32_t(5)); }); });
(void)({ const Value t254567 = p_101062; ({ const Value t254568[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL10_4966, Value(0.01)}; invoke(t254567, NM(112), SITE(167480), t254568, uint32_t(6)); }); });
(void)({ const Value t254569 = p_101062; ({ const Value t254570[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(3980), Value(0.016)}; invoke(t254569, NM(255), SITE(167481), t254570, uint32_t(3)); }); });
(void)({ const Value t254571 = p_101062; ({ const Value t254572[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN5_4963}; invoke(t254571, NM(221), SITE(167482), t254572, uint32_t(2)); }); });
if (truthy(get(s2_101064, NM(363), SITE(167483)))) {
{
(void)({ const Value t254573 = p_101062; ({ const Value t254574[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t254573, NM(314), SITE(167484), t254574, uint32_t(6)); }); });
{ double n3_101071 = 0.0;
for (; (n3_101071 < 4.0); (n3_101071 = (n3_101071 + 1.0))) {
{
Value u_101072 = f58(t_101063, 1.3, n3_101071, Value(4.0), undefined);
(void)({ const Value t254576 = p_101062; ({ const Value t254577[] = {Value(((X_101067 - 0.03) + (num(u_101072) * 0.05))), Value((0.95 - (num(u_101072) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_101071) & i32(1.0))))), Value(n3_101071), Value((n3_101071 + 4.4)), TX(16267), Value(0.005)}; invoke(t254576, NM(175), SITE(167485), t254577, uint32_t(7)); }); });
}
} }
}
}
{ double n3_101073 = 0.0;
for (; (n3_101073 < 7.0); (n3_101073 = (n3_101073 + 1.0))) {
(void)({ const Value t254579 = p_101062; ({ const Value t254580[] = {Value((0.4 + (n3_101073 * 0.045))), Value(0.745), Value(0.013), Value(n3_101073), Value((n3_101073 + 4.0)), TX(16268), Value(0.004)}; invoke(t254579, NM(175), SITE(167486), t254580, uint32_t(7)); }); });
} }
return undefined;
}
// function 158648
Value w18799(const Call& c) { (void)c;     Value p2_101425 = c[0]; 
(void)({ const Value t255473 = p2_101425; ({ const Value t255474[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4001)}; invoke(t255473, NM(126), SITE(168113), t255474, uint32_t(5)); }); });
(void)({ const Value t255475 = p2_101425; ({ const Value t255476[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4002), Value(0.0)}; invoke(t255475, NM(221), SITE(168114), t255476, uint32_t(3)); }); });
return undefined;
}
// things17 159275
Value w18902(const Call& c) { (void)c;      
return Value(array());
}
// function 160204
Value w19025(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101880 = c[0]; 
const Value t256827 = c2_101880; needObject(t256827); Value P14_101881 = get(t256827, NM(633), SITE(169125)); double x_101882 = (num(get(P14_101881, NM(447), SITE(169126))) - 0.92); Value g_101883 = ({ const Value t256828[] = {TX(4339), ({ const Value t256829[] = {P14_101881}; call(G.door3_5079, undefined, t256829, uint32_t(1)); })}; construct(G.Way2_4929, t256828, uint32_t(2)); }); Value h4_101884 = ({ const Value t256830[] = {TX(2880), get(P14_101881, NM(447), SITE(169127))}; construct(G.Way2_4929, t256830, uint32_t(2)); });
(void)({ const Value t256833 = ({ const Value t256831 = g_101883; ({ const Value t256832[] = {Value(x_101882), Value(0.85), made(SHAPE(107), {TX(51), TX(4247)})}; invoke(t256831, NM(918), SITE(169128), t256832, uint32_t(3)); }); }); ({ const Value t256834[] = {Value(1.0)}; invoke(t256833, NM(644), SITE(169129), t256834, uint32_t(1)); }); });
Value t0_101885 = get(g_101883, NM(122), SITE(169130));
(void)({ const Value t256842 = ({ const Value t256839 = ({ const Value t256837 = ({ const Value t256835 = g_101883; ({ const Value t256836[] = {TX(919), Value(2.6), made(SHAPE(107), {TX(51), TX(4247)})}; invoke(t256835, NM(922), SITE(169131), t256836, uint32_t(3)); }); }); ({ const Value t256838[] = {TX(1054), Value(2.4)}; invoke(t256837, NM(922), SITE(169132), t256838, uint32_t(2)); }); }); ({ const Value t256840[] = {({ const Value t256841[] = {P14_101881}; call(G.door3_5079, undefined, t256841, uint32_t(1)); }), Value(1.0)}; invoke(t256839, NM(918), SITE(169133), t256840, uint32_t(2)); }); }); ({ const Value t256843[] = {Value(1.0)}; invoke(t256842, NM(75), SITE(169134), t256843, uint32_t(1)); }); });
(void)({ const Value t256852 = ({ const Value t256850 = ({ const Value t256848 = ({ const Value t256846 = ({ const Value t256844 = h4_101884; ({ const Value t256845[] = {Value((num(t0_101885) - 0.2))}; invoke(t256844, NM(935), SITE(169135), t256845, uint32_t(1)); }); }); ({ const Value t256847[] = {Value((-1.0))}; invoke(t256846, NM(644), SITE(169136), t256847, uint32_t(1)); }); }); ({ const Value t256849[] = {TX(3934), Value(2.9), made(SHAPE(883), {made(SHAPE(1401), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t256848, NM(922), SITE(169137), t256849, uint32_t(3)); }); }); ({ const Value t256851[] = {TX(929), Value(3.4), made(SHAPE(107), {TX(51), TX(4247)})}; invoke(t256850, NM(922), SITE(169138), t256851, uint32_t(3)); }); }); invoke(t256852, NM(75), SITE(169139), nullptr, uint32_t(0)); });
return made(SHAPE(2607), {({ const Value t256853[] = {g_101883, h4_101884}; call(G.longest_4930, undefined, t256853, uint32_t(2)); }), listed({listed({add(t0_101885, Value(0.2)), TX(4339), TX(16541)})}), listed({listed({add(t0_101885, Value(2.7)), TX(984), Value((-2.0)), Value(0.3)})}), TX(4614), Value(function(w19026, "at", 1, {h4_101884, g_101883}, 2))});
}
// function 162246
Value w19206(const Call& c) { (void)c;     Value l_102370 = c[0]; 
return listed({element(l_102370, 0.0), l_102370});
}
// function 162325
Value w19225(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102408 = c[0]; 
const Value t258033 = c2_102408; needObject(t258033); Value P14_102409 = get(t258033, NM(633), SITE(169846)); Value w_102410 = ({ const Value t258034[] = {TX(2884), get(P14_102409, NM(447), SITE(169847))}; construct(G.Way2_4929, t258034, uint32_t(2)); });
(void)({ const Value t258039 = ({ const Value t258037 = ({ const Value t258035 = w_102410; ({ const Value t258036[] = {Value(1.0)}; invoke(t258035, NM(644), SITE(169848), t258036, uint32_t(1)); }); }); ({ const Value t258038[] = {TX(926), Value(1.4)}; invoke(t258037, NM(922), SITE(169849), t258038, uint32_t(2)); }); }); ({ const Value t258040[] = {Value((num(get(P14_102409, NM(126), SITE(169850))) - 0.28))}; invoke(t258039, NM(918), SITE(169851), t258040, uint32_t(1)); }); });
Value t1_102411 = get(w_102410, NM(122), SITE(169852));
(void)({ const Value t258045 = ({ const Value t258043 = ({ const Value t258041 = w_102410; ({ const Value t258042[] = {Value(1.0)}; invoke(t258041, NM(644), SITE(169853), t258042, uint32_t(1)); }); }); ({ const Value t258044[] = {TX(762), Value(1.2)}; invoke(t258043, NM(922), SITE(169854), t258044, uint32_t(2)); }); }); ({ const Value t258046[] = {TX(16677), Value(0.9)}; invoke(t258045, NM(922), SITE(169855), t258046, uint32_t(2)); }); });
double hit2_102412 = (num(get(w_102410, NM(122), SITE(169856))) - 0.3);
(void)({ const Value t258053 = ({ const Value t258051 = ({ const Value t258049 = ({ const Value t258047 = w_102410; ({ const Value t258048[] = {TX(762), Value(2.0)}; invoke(t258047, NM(922), SITE(169857), t258048, uint32_t(2)); }); }); ({ const Value t258050[] = {TX(790), Value(1.2), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t258049, NM(922), SITE(169858), t258050, uint32_t(3)); }); }); ({ const Value t258052[] = {get(P14_102409, NM(447), SITE(169859))}; invoke(t258051, NM(918), SITE(169860), t258052, uint32_t(1)); }); }); invoke(t258053, NM(75), SITE(169861), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102410, NM(122), SITE(169862)), listed({listed({Value((num(t1_102411) - 0.6)), TX(2884), TX(16678)}), listed({Value((hit2_102412 + 0.8)), TX(2884), TX(16679)})}), listed({listed({Value(hit2_102412), TX(3937), Value((-3.0)), Value(0.8)}), listed({Value((hit2_102412 + 0.02)), TX(16680), Value(0.0), Value(0.8)})}), Value(function(w19226, "at", 1, {w_102410, Value(hit2_102412)}, 0))});
}
// function 162557
Value w19298(const Call& c) { (void)c;     Value c2_102622 = c[0]; 
return get(get(c2_102622, NM(425), SITE(170298)), NM(930), SITE(170299));
}
// story2 162693
Value w19344(const Call& c) { Globals& G = *now_; (void)c;     Value id_102707 = c[0]; Value c2_102708 = c[1]; 
return ({ Obj* t258739 = object(2); t258739->put(NM(49), id_102707); copyInto(t258739, ({ const Value t258740 = element(G.STORIES3_5177, id_102707); const Value t258741 = element(t258740, Value(1.0)); ({ const Value t258742[] = {c2_102708}; call(t258741, t258740, t258742, uint32_t(1)); }); })); Value{t258739}; });
}
// lim7 162697
Value w19345(const Call& c) { (void)c;     Value v_102709 = c[0]; Value a2_102710 = c[1]; Value b_102711 = c[2]; 
return Value(Jmax(num(a2_102710), Jmin(num(b_102711), num(v_102709))));
}
// tone2 162741
Value w19347(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102713 = c[0]; 
return get(({ const Value t258746 = ({ const Value t258745 = element(G.ROOMS3_5190, room8_102713); truthy(t258745) ? t258745 : ({ Value t258744 = G.ROOMS3_5190; element(t258744, element(G.SAME2_5188, room8_102713)); }); }); truthy(t258746) ? t258746 : get(G.ROOMS3_5190, NM(1415), SITE(170424)); }), NM(284), SITE(170425));
}
// set 162762
Value w19349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258762 = c[0]; if (t258762.undef()) t258762 = Value(object()); const Value t258763 = t258762; needObject(t258763); Value level2_102717 = get(t258763, NM(422), SITE(170441)); Value volume_102718 = get(t258763, NM(2329), SITE(170442)); 
if (!looseEqual(level2_102717, null)) {
(void)({ const Value t258765 = ({ const Value t258764[] = {Value(num(level2_102717)), Value(0.0), Value(1.6)}; call(G.lim7_5186, undefined, t258764, uint32_t(3)); }); set(self, NM(422), t258765, SITE(170443)); t258765; });
}
if (!looseEqual(volume_102718, null)) {
(void)({ const Value t258767 = ({ const Value t258766[] = {Value(num(volume_102718)), Value(0.0), Value(1.6)}; call(G.lim7_5186, undefined, t258766, uint32_t(3)); }); set(self, NM(2329), t258767, SITE(170444)); t258767; });
}
if (truthy(get(self, NM(924), SITE(170445)))) {
{ try {
(void)({ const Value t258769 = get(get(self, NM(924), SITE(170446)), NM(627), SITE(170447)); ({ const Value t258770[] = {({ const Value t258771 = self; invoke(t258771, NM(627), SITE(170448), nullptr, uint32_t(0)); }), get(get(self, NM(1992), SITE(170449)), NM(3625), SITE(170450)), Value(0.05)}; invoke(t258769, NM(3627), SITE(170451), t258770, uint32_t(3)); }); });
}
 catch (Thrown& t258768) { (void)t258768; 
} }
}
if (!truthy(({ const Value t258772 = self; invoke(t258772, NM(627), SITE(170452), nullptr, uint32_t(0)); }))) {
(void)({ const Value t258773 = self; invoke(t258773, NM(944), SITE(170453), nullptr, uint32_t(0)); });
}
return undefined;
}
// cues 163580
Value w19441(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_102991 = c.fn->held_()[0]; const Value h4_102992 = c.fn->held_()[1];  Value o_102996 = c[0]; Value now4_102997 = c[1]; Value from3_102998 = c[2]; Value to_102999 = c[3]; 
(void)({ const Value t259883 = o_102996; Value t259882 = get(t259883, NM(2084), SITE(171521)); if (!truthy(t259882)) { t259882 = construct(global(NM(454), SITE(171523)), nullptr, uint32_t(0)); set(t259883, NM(2084), t259882, SITE(171522)); } t259882; });
for (Walk t259884(get(o_102996, NM(2189), SITE(171524))); t259884.next();) { Value q2_103000 = t259884.now();
{
if (truthy(({ const Value t259889 = ({ const Value t259885 = get(o_102996, NM(2084), SITE(171525)); ({ const Value t259886[] = {q2_103000}; invoke(t259885, NM(57), SITE(171526), t259886, uint32_t(1)); }); }); truthy(t259889) ? t259889 : Value(({ double t259888 = ({ Value t259887 = element(q2_103000, 0.0); (num(t259887) - num(call(now4_102997, undefined, nullptr, uint32_t(0)))); }); less(Value(t259888), add(Value(G.AHEAD2_5201), dt_102991), 1); })); }))) {
continue;
}
(void)({ const Value t259890 = get(o_102996, NM(2084), SITE(171527)); ({ const Value t259891[] = {q2_103000}; invoke(t259890, NM(232), SITE(171528), t259891, uint32_t(1)); }); });
if ((less(element(q2_103000, 0.0), to_102999, 3) || (({ Value t259892 = element(q2_103000, 0.0); less(t259892, Value((num(from3_102998) - 0.02)), 0); }) && !({ Value t259893 = element(q2_103000, 4.0); less(t259893, add(call(now4_102997, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t259895; t259895 = ({ const Value t259896 = h4_102992; const Value t259897 = get(t259896, NM(2116), SITE(171529)); if (t259897.none()) goto L259894; ({ const Value t259898[] = {element(q2_103000, 1.0), ({ const Value t259899 = element(q2_103000, 2.0); truthy(t259899) ? t259899 : Value(0.0); }), ({ const Value t259900 = self; ({ const Value t259901[] = {element(q2_103000, 3.0)}; invoke(t259900, NM(2011), SITE(171530), t259901, uint32_t(1)); }); }), Value(function(w19442, "", 0, {q2_103000, now4_102997}, 2)), (({ Value t259902 = element(q2_103000, 4.0); equal(t259902, ({ 0.0; undefined; })); }) ? null : Value(function(w19443, "", 0, {q2_103000, now4_102997}, 2))), made(SHAPE(2663), {o_102996})}; call(t259897, t259896, t259898, uint32_t(6)); }); }); L259894: t259895; });
}
}
return undefined;
}
// function 163692
Value w19469(const Call& c) { (void)c;      
return Value(0.02);
}
// props 164344
Value w19593(const Call& c) { (void)c;     Value q2_103423 = c[0]; Value c2_103424 = c[1]; Value t_103425 = c[2]; Value kick_103426 = c[3]; 
return made(SHAPE(2684), {({ Arr* t261216 = array(2); t261216->push(Value(function(w19594, "", 1, {q2_103423, c2_103424, t_103425}, 2))); spread(t261216, (truthy(get(q2_103423, NM(524), SITE(172824))) ? listed({Value(function(w19595, "", 1, {c2_103424, t_103425, kick_103426}, 2))}) : Value(array()))); Value{t261216}; }), (truthy(get(q2_103423, NM(1837), SITE(172826))) ? listed({Value(function(w19598, "", 1, {c2_103424}, 2))}) : (truthy(get(q2_103423, NM(2270), SITE(172825))) ? listed({Value(function(w19599, "", 1, {c2_103424, t_103425, kick_103426}, 2))}) : Value(array()))), (truthy(get(q2_103423, NM(3996), SITE(172836))) ? listed({made(SHAPE(1011), {TX(4429), (truthy(get(get(get(c2_103424, NM(633), SITE(172833)), NM(53), SITE(172834)), NM(2235), SITE(172835))) ? add(get(get(get(get(c2_103424, NM(633), SITE(172827)), NM(53), SITE(172828)), NM(2235), SITE(172829)), NM(7), SITE(172830)), Value(0.42)) : get(get(c2_103424, NM(633), SITE(172831)), NM(126), SITE(172832))), Value(1.0), ((Jmod(num(t_103425), 6.0) < 4.4) ? TX(941) : TX(470)), Value(Jmod(num(t_103425), 6.0)), Value(1.0)})}) : Value(array()))});
}
// function 164345
Value w19594(const Call& c) { (void)c;   const Value q2_103423 = c.fn->held_()[0]; const Value c2_103424 = c.fn->held_()[1]; const Value t_103425 = c.fn->held_()[2];  Value p_103427 = c[0]; 
return ({ Value t261218; t261218 = ({ const Value t261219 = q2_103423; const Value t261220 = get(t261219, NM(533), SITE(172837)); if (t261220.none()) goto L261217; ({ const Value t261221[] = {p_103427, get(c2_103424, NM(633), SITE(172838)), t_103425}; call(t261220, t261219, t261221, uint32_t(3)); }); }); L261217: t261218; });
}
// sold 164498
Value w19621(const Call& c) { (void)c;     Value d_103485 = c[0]; 
return made(SHAPE(2611), {(equal(get(d_103485, NM(909), SITE(172894)), TX(4575)) ? TX(16814) : TX(16815)), listed({made(SHAPE(2688), {TX(2201), TX(3335), get(d_103485, NM(110), SITE(172895)), get(d_103485, NM(1021), SITE(172896)), get(d_103485, NM(1901), SITE(172897)), get(d_103485, NM(1342), SITE(172898)), Value(14.5), Value(0.0), Value(function(w19622, "play", 1, {d_103485}, 2))})})});
}
// function 164833
Value w19668(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_103599 = c.fn->held_()[0];  Value id_103606 = c[0]; 
(void)({ Value t261585 = get(self, NM(2088), SITE(173117)); ({ const Value t261584 = ({ const Value t261583 = ({ Value t261581; t261581 = ({ const Value t261582 = element(G.BY_5167, id_103606); if (t261582.none()) goto L261580; element(t261582, 3.0); }); L261580: t261581; }); truthy(t261583) ? t261583 : TX(2); }); set(t261585, NM(2317), t261584, SITE(173118)); t261584; }); });
(void)({ Value t261587; t261587 = ({ const Value t261588 = app_103599; const Value t261589 = get(t261588, NM(2286), SITE(173119)); if (t261589.none()) goto L261586; ({ const Value t261590[] = {get(self, NM(509), SITE(173120)), id_103606}; call(t261589, t261588, t261590, uint32_t(2)); }); }); L261586: t261587; });
return undefined;
}
// function 165243
Value w19723(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103838 = c[0]; 
(void)({ const Value t262161 = p2_103838; ({ const Value t262162[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t262161, NM(315), SITE(173431), t262162, uint32_t(4)); }); });
(void)({ const Value t262163[] = {p2_103838}; call(G.tractor_5304, undefined, t262163, uint32_t(1)); });
return undefined;
}
// face4 166524
Value w19878(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_104529 = num(c.fn->held_()[0]); const double h4_104530 = num(c.fn->held_()[1]); const double rot_104531 = num(c.fn->held_()[2]);  Value z_104553 = c[0]; Value col_104554 = c[1]; Value t264148 = c[2]; if (t264148.undef()) t264148 = Value(1.0); Value line8_104555 = t264148; 
return ({ const Value t264149 = self; ({ const Value t264150[] = {Value(1.0), z_104553, Value(function(w19879, "", 1, {Value(w_104529), Value(h4_104530), col_104554, line8_104555, Value(rot_104531)}, 2))}; invoke(t264149, NM(1193), SITE(175019), t264150, uint32_t(3)); }); });
}
// function 166554
Value w19890(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_104582 = c[0]; 
return ({ const Value t264188 = self; ({ const Value t264189[] = {p2_104582, Value(true)}; invoke(t264188, NM(476), SITE(175036), t264189, uint32_t(2)); }); });
}
// function 167258
Value w19989(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_104900 = c.fn->held_()[0]; const Value b_104898 = c.fn->held_()[1];  Value p_104922 = c[0]; 
for (Walk t265081(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t265081.next();) { const Value t265082 = listOf(t265081.now()); Value a2_104923 = element(t265082, 0.0); Value W0_104924 = element(t265082, 1.0); Value H0_104925 = element(t265082, 2.0); Value r_104926 = element(t265082, 3.0);
{
Value m3_104927 = add(a2_104923, Value((num(W0_104924) / 2.0)));
(void)({ const Value t265083 = p_104922; ({ const Value t265084[] = {listed({listed({Value((num(a2_104923) - 0.3)), Value((num(H0_104925) - 0.08))}), listed({m3_104927, add(add(H0_104925, r_104926), Value(0.08))}), listed({add(add(a2_104923, W0_104924), Value(0.3)), Value((num(H0_104925) - 0.08))}), listed({add(add(a2_104923, W0_104924), Value(0.1)), Value((num(H0_104925) - 0.05))}), listed({m3_104927, Value((num(add(H0_104925, r_104926)) - 0.5))}), listed({Value((num(a2_104923) - 0.1)), Value((num(H0_104925) - 0.05))})}), W8_104900, Value(0.0)}; invoke(t265083, NM(221), SITE(175676), t265084, uint32_t(3)); }); });
(void)({ const Value t265085 = p_104922; ({ const Value t265086[] = {Value((num(add(a2_104923, Value((num(W0_104924) * 0.68)))) - 0.04)), Value((num(add(H0_104925, Value((num(r_104926) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W8_104900, Value(0.0), Value(0.05)}; invoke(t265085, NM(126), SITE(175677), t265086, uint32_t(7)); }); });
}
}
(void)({ const Value t265087 = get(p_104922, NM(7), SITE(175678)); invoke(t265087, NM(159), SITE(175679), nullptr, uint32_t(0)); });
(void)({ const Value t265088 = get(p_104922, NM(7), SITE(175680)); ({ const Value t265089[] = {element(b_104898, 0.0), Value((-4.0))}; invoke(t265088, NM(166), SITE(175681), t265089, uint32_t(2)); }); });
{ Value a2_104928 = element(b_104898, 0.0);
for (; ({ Value t265091 = a2_104928; less(t265091, element(b_104898, 1.0), 2); }); (void)(a2_104928 = add(a2_104928, Value(0.15)))) {
(void)({ const Value t265092 = get(p_104922, NM(7), SITE(175682)); ({ const Value t265093[] = {a2_104928, Value(({ double t265094 = (0.2 + (0.05 * std::sin((num(a2_104928) * 1.7)))); (t265094 + (0.03 * std::sin((num(a2_104928) * 4.1)))); }))}; invoke(t265092, NM(165), SITE(175683), t265093, uint32_t(2)); }); });
} }
(void)({ const Value t265095 = get(p_104922, NM(7), SITE(175684)); ({ const Value t265096[] = {element(b_104898, 1.0), Value((-4.0))}; invoke(t265095, NM(165), SITE(175685), t265096, uint32_t(2)); }); });
(void)({ const Value t265097 = get(p_104922, NM(7), SITE(175686)); invoke(t265097, NM(164), SITE(175687), nullptr, uint32_t(0)); });
(void)({ Value t265101 = get(p_104922, NM(7), SITE(175689)); ({ const Value t265100 = ({ const Value t265098 = p_104922; ({ const Value t265099[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17250)}), listed({Value(1.0), TX(17251)})}; invoke(t265098, NM(236), SITE(175688), t265099, uint32_t(6)); }); }); set(t265101, NM(25), t265100, SITE(175690)); t265100; }); });
(void)({ const Value t265102 = get(p_104922, NM(7), SITE(175691)); invoke(t265102, NM(161), SITE(175692), nullptr, uint32_t(0)); });
{ double i_104929 = 0.0;
for (; (i_104929 < 26.0); (i_104929 = (i_104929 + 1.0))) {
(void)({ const Value t265104 = p_104922; ({ const Value t265105[] = {({ const Value t265106[] = {element(b_104898, 0.0), element(b_104898, 1.0), ({ const Value t265107[] = {Value(41.0), Value(i_104929)}; call(G.hash_226, undefined, t265107, uint32_t(2)); })}; call(G.mix37_5393, undefined, t265106, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t265108[] = {Value(42.0), Value(i_104929)}; call(G.hash_226, undefined, t265108, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t265109[] = {Value(43.0), Value(i_104929)}; call(G.hash_226, undefined, t265109, uint32_t(2)); }))))), Value(0.025), TX(17252), Value(0.0)}; invoke(t265104, NM(216), SITE(175693), t265105, uint32_t(6)); }); });
} }
{ Value a2_104930 = element(b_104898, 0.0);
for (; ({ Value t265111 = a2_104930; less(t265111, element(b_104898, 1.0), 0); }); (void)(a2_104930 = add(a2_104930, Value(0.16)))) {
if (((std::fabs(num(add(a2_104930, Value(1.55)))) > 0.16) && (std::fabs((num(a2_104930) - 1.55)) > 0.12))) {
(void)({ const Value t265112 = p_104922; ({ const Value t265113[] = {a2_104930, Value(({ double t265115 = (1.14 + (0.06 * std::sin((num(a2_104930) * 3.0)))); (t265115 + (0.03 * num(({ const Value t265114[] = {Value(44.0), Value(Jround((num(a2_104930) * 9.0)))}; call(G.hash_226, undefined, t265114, uint32_t(2)); })))); })), Value(0.11), W8_104900, Value(0.0)}; invoke(t265112, NM(112), SITE(175694), t265113, uint32_t(5)); }); });
}
} }
{ double a2_104931 = std::ceil(num(element(b_104898, 0.0)));
for (; ({ double t265117 = a2_104931; less(Value(t265117), element(b_104898, 1.0), 0); }); (void)(a2_104931 = (a2_104931 + 1.5))) {
(void)({ const Value t265118 = p_104922; ({ const Value t265119[] = {Value((a2_104931 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W8_104900, Value(0.0), Value(0.04)}; invoke(t265118, NM(126), SITE(175695), t265119, uint32_t(7)); }); });
} }
for (Walk t265120(listed({Value(0.42), Value(0.92)})); t265120.next();) { Value y_104932 = t265120.now();
(void)({ const Value t265121 = p_104922; ({ const Value t265122[] = {listed({listed({element(b_104898, 0.0), y_104932}), listed({element(b_104898, 1.0), y_104932})}), W8_104900, Value(0.045)}; invoke(t265121, NM(183), SITE(175696), t265122, uint32_t(3)); }); });
}
(void)({ const Value t265123 = p_104922; ({ const Value t265124[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W8_104900, Value(0.0), Value(0.07)}; invoke(t265123, NM(126), SITE(175697), t265124, uint32_t(7)); }); });
(void)({ const Value t265125 = p_104922; ({ const Value t265126[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W8_104900, Value(0.0), Value(0.05)}; invoke(t265125, NM(126), SITE(175698), t265126, uint32_t(7)); }); });
(void)({ const Value t265127 = p_104922; ({ const Value t265128[] = {TX(17253), W8_104900, Value(0.0)}; invoke(t265127, NM(217), SITE(175699), t265128, uint32_t(3)); }); });
return undefined;
}
// function 167312
Value w19995(const Call& c) { (void)c;   const Value on13_104956 = c.fn->held_()[0];  Value p2_104982 = c[0]; 
(void)({ const Value t265237 = p2_104982; ({ const Value t265238[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(16884), Value(0.0)}; invoke(t265237, NM(126), SITE(175774), t265238, uint32_t(6)); }); });
if (less(on13_104956, Value(0.02), 1)) {
(void)({ const Value t265239 = p2_104982; ({ const Value t265240[] = {on13_104956, Value(function(w19996, "", 1, {}, 2))}; invoke(t265239, NM(984), SITE(175775), t265240, uint32_t(2)); }); });
}
return undefined;
}
// function 167374
Value w20002(const Call& c) { Globals& G = *now_; (void)c;   const double n3_105021 = num(c.fn->held_()[0]);  Value p2_105022 = c[0]; 
{ double i_105023 = 0.0;
for (; (i_105023 < n3_105021); (i_105023 = (i_105023 + 1.0))) {
{
double e_105024 = ({ double t265273 = ((i_105023 - ((n3_105021 - 1.0) / 2.0)) * ((n3_105021 > 5.0) ? 0.085 : 0.12)); (t265273 + ((num(({ const Value t265272[] = {Value(61.0), Value(i_105023)}; call(G.hash_226, undefined, t265272, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_105025 = ({ Value t265275 = G.BAND3_5408; element(t265275, ({ double t265274 = i_105023; Jmod(t265274, num(lengthOf(G.BAND3_5408, SITE(175788)))); })); }); double l_105026 = (0.088 + (0.014 * num(({ const Value t265276[] = {Value(62.0), Value(i_105023)}; call(G.hash_226, undefined, t265276, uint32_t(2)); }))));
(void)({ const Value t265277 = p2_105022; ({ const Value t265278[] = {Value(0.0), Value(0.0), Value(function(w20003, "", 1, {Value(l_105026), c2_105025}, 2)), Value(e_105024)}; invoke(t265277, NM(431), SITE(175789), t265278, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 167704
Value w20047(const Call& c) { Globals& G = *now_; (void)c;   const double C5_105238 = num(c.fn->held_()[0]); const Value q2_105234 = c.fn->held_()[1];  Value p2_105253 = c[0]; 
(void)({ const Value t265801 = p2_105253; ({ const Value t265802[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1636)}; invoke(t265801, NM(126), SITE(176045), t265802, uint32_t(5)); }); });
{ double a2_105254 = (-2.2);
for (; (a2_105254 < 2.2); (void)(a2_105254 = (a2_105254 + 0.5))) {
(void)({ const Value t265804 = p2_105253; ({ const Value t265805[] = {Value(a2_105254), Value(0.19), Value(0.3), Value(0.04), ((a2_105254 > 1.6) ? TX(17333) : TX(491)), Value(0.0)}; invoke(t265804, NM(126), SITE(176046), t265805, uint32_t(6)); }); });
} }
(void)({ const Value t265806 = p2_105253; ({ const Value t265807[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(6975)}; invoke(t265806, NM(221), SITE(176047), t265807, uint32_t(2)); }); });
(void)({ const Value t265808 = p2_105253; ({ const Value t265809[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1625)}; invoke(t265808, NM(126), SITE(176048), t265809, uint32_t(5)); }); });
if (truthy(C5_105238)) {
(void)({ const Value t265810[] = {p2_105253, get(q2_105234, NM(3252), SITE(176049)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_5427, undefined, t265810, uint32_t(6)); });
} else {
{
for (Walk t265811(listed({Value((-2.3)), Value(2.28)})); t265811.next();) { Value a2_105255 = t265811.now();
(void)({ const Value t265812 = p2_105253; ({ const Value t265813[] = {a2_105255, Value(0.28), Value(0.05), Value(0.5), TX(1636)}; invoke(t265812, NM(126), SITE(176050), t265813, uint32_t(5)); }); });
}
}
}
return undefined;
}
// live 167930
Value w20080(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105318 = c.fn->held_()[0];  Value p_105326 = c[0]; Value t_105327 = c[1]; 
(void)({ const Value t266020 = p_105326; ({ const Value t266021[] = {Value(0.5), Value(0.02), Value(function(w20081, "", 1, {q2_105318}, 2))}; invoke(t266020, NM(431), SITE(176131), t266021, uint32_t(3)); }); });
(void)({ const Value t266022[] = {p_105326, Value(2.55), TX(2886), made(SHAPE(2738), {t_105327, (less(t_105327, Value(3.4), 0) ? TX(625) : TX(58)), Value((less(t_105327, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_5423, undefined, t266022, uint32_t(4)); });
(void)({ const Value t266023[] = {p_105326, Value(3.75), TX(2880), made(SHAPE(2739), {add(t_105327, Value(1.0)), Value((-1.0)), TX(60)})}; call(G.man2_5423, undefined, t266023, uint32_t(4)); });
return undefined;
}
// back 167980
Value w20090(const Call& c) { Globals& G = *now_; (void)c;     Value p_105348 = c[0]; Value w_105349 = c[1]; Value h4_105350 = c[2]; 
return ({ const Value t266068[] = {p_105348, w_105349, h4_105350, made(SHAPE(2745), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_5439, undefined, t266068, uint32_t(4)); });
}
// over 168402
Value w20162(const Call& c) { (void)c;     Value p_105532 = c[0]; 
(void)({ const Value t266579 = p_105532; ({ const Value t266580[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t266579, NM(314), SITE(176357), t266580, uint32_t(5)); }); });
(void)({ const Value t266581 = p_105532; ({ const Value t266582[] = {Value(0.68), Value(1.04), Value(0.05), TX(17428), Value(0.0)}; invoke(t266581, NM(112), SITE(176358), t266582, uint32_t(5)); }); });
return undefined;
}
// function 168598
Value w20195(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105621 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105622 = c[0]; 
return ({ const Value t266872[] = {p3_105622, Value((0.18 + (0.034 * num(i_105621->v))))}; call(G.spanner_1530, undefined, t266872, uint32_t(2)); });
}
// front6 168752
Value f20220(Value p2_105687, double W8_105670, double H6_105671) { Globals& G = *now_; 
return ({ const Value t267078[] = {p2_105687, Value(W8_105670), Value(H6_105671), Value(1.0), Value(function(w20221, "", 1, {Value(W8_105670), Value(H6_105671)}, 2))}; call(G.page3_5446, undefined, t267078, uint32_t(5)); });
}
Value w20220(const Call& c) { (void)c; const double W8_105670 = num(c.fn->held_()[0]); const double H6_105671 = num(c.fn->held_()[1]); return Value(f20220(c[0], W8_105670, H6_105671)); }
// back 170214
Value w20440(const Call& c) { Globals& G = *now_; (void)c;   const Value e_106330 = c.fn->held_()[0];  Value p_106331 = c[0]; Value w_106332 = c[1]; Value h4_106333 = c[2]; 
(void)({ const Value t268799[] = {p_106331, w_106332, h4_106333, made(SHAPE(2818), {listed({TX(17808), TX(17809)}), listed({TX(17810), TX(17811)}), TX(17812), TX(17813), TX(17814)})}; call(G.strip3_5505, undefined, t268799, uint32_t(4)); });
(void)({ const Value t268800[] = {p_106331, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(2772), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5488, undefined, t268800, uint32_t(5)); });
for (Walk t268801(listed({Value(4.4), Value(6.6)})); t268801.next();) { Value a2_106334 = t268801.now();
(void)({ const Value t268802[] = {p_106331, a2_106334, Value(0.4), Value(2.5)}; call(G.lamppost_5486, undefined, t268802, uint32_t(4)); });
}
if (equal(e_106330, TX(2965))) {
{
(void)({ const Value t268803 = p_106331; ({ const Value t268804[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1636)}; invoke(t268803, NM(126), SITE(177393), t268804, uint32_t(5)); }); });
(void)({ const Value t268805 = p_106331; ({ const Value t268806[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(7076)}; invoke(t268805, NM(126), SITE(177394), t268806, uint32_t(5)); }); });
(void)({ const Value t268807 = p_106331; ({ const Value t268808[] = {TX(17815), Value(7.1), Value(0.89), Value(0.07), TX(17302)}; invoke(t268807, NM(122), SITE(177395), t268808, uint32_t(5)); }); });
}
}
return undefined;
}
// live 170592
Value w20507(const Call& c) { Globals& G = *now_; (void)c;     Value p_106540 = c[0]; Value t_106541 = c[1]; Value q3_106542 = c[2]; 
double y_106543 = ((num(get(q3_106542, NM(200), SITE(177624))) * 0.3) + 0.06);
(void)({ const Value t269297 = p_106540; ({ const Value t269298[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t269297, NM(315), SITE(177625), t269298, uint32_t(4)); }); });
(void)({ const Value t269299 = p_106540; ({ const Value t269300[] = {Value(0.46), Value((y_106543 - 0.085)), Value(0.16), Value(0.02), TX(17895), Value(0.0)}; invoke(t269299, NM(216), SITE(177626), t269300, uint32_t(6)); }); });
(void)({ const Value t269301 = p_106540; ({ const Value t269302[] = {Value(0.46), Value(y_106543), Value(0.095), TX(17879), G.INK21_5468, Value(0.003)}; invoke(t269301, NM(112), SITE(177627), t269302, uint32_t(6)); }); });
(void)({ const Value t269303 = p_106540; ({ const Value t269304[] = {Value(0.46), Value(y_106543), Value(0.072), TX(17880), TX(17881), Value(0.002)}; invoke(t269303, NM(112), SITE(177628), t269304, uint32_t(6)); }); });
(void)({ const Value t269305 = p_106540; ({ const Value t269306[] = {Value(0.46), Value(y_106543), Value(0.02), TX(1661), G.INK21_5468, Value(0.002)}; invoke(t269305, NM(112), SITE(177629), t269306, uint32_t(6)); }); });
(void)({ const Value t269307 = p_106540; ({ const Value t269308[] = {TX(17882), Value(0.46), Value((y_106543 - 0.05)), Value(0.03), TX(17591)}; invoke(t269307, NM(122), SITE(177630), t269308, uint32_t(5)); }); });
(void)({ const Value t269309 = p_106540; ({ const Value t269310[] = {Value(0.54), Value((y_106543 - 0.07)), Value(0.02), Value(0.012), TX(17671), G.INK21_5468, Value(0.001), Value(0.0014)}; invoke(t269309, NM(126), SITE(177631), t269310, uint32_t(8)); }); });
return undefined;
}
// live 170834
Value w20556(const Call& c) { Globals& G = *now_; (void)c;     Value p_106704 = c[0]; Value t_106705 = c[1]; Value q3_106706 = c[2]; 
bool old3_106707 = equal(get(q3_106706, NM(64), SITE(177813)), TX(14754)); double b_106708 = (num(({ const Value t269719[] = {q3_106706, Value(1.12)}; call(G.pit2_5515, undefined, t269719, uint32_t(2)); })) - 0.1); double need3_106709 = (old3_106707 ? 0.0 : (num(t_106705) * 6.0)); bool look7_106710 = (equal(get(q3_106706, NM(919), SITE(177814)), TX(14428)) && less(({ const Value t269720[] = {q3_106706, t_106705}; call(G.now3_5517, undefined, t269720, uint32_t(2)); }), Value(5.0), 0));
(void)f5985(p_106704, TX(14362), ((old3_106707 || look7_106710) ? 1.5 : 1.28), Value((b_106708 - 0.02)), 1.0, made(SHAPE(2842), {t_106705, TX(919), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t269721[] = {Value(need3_106709)}; call(G.sin11_5471, undefined, t269721, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t269722[] = {Value(need3_106709)}; call(G.cos10_5472, undefined, t269722, uint32_t(1)); })))))}), TX(4712), TX(4712), Value(function(w20557, "what", 2, {}, 2)), ({ const Value t269723 = q3_106706; ({ const Value t269724[] = {TX(14362), t_106705}; invoke(t269723, NM(2286), SITE(177815), t269724, uint32_t(2)); }); }), ((old3_106707 && !truthy(({ const Value t269725 = q3_106706; ({ const Value t269726[] = {TX(14362), t_106705}; invoke(t269725, NM(2286), SITE(177816), t269726, uint32_t(2)); }); }))) ? TX(2) : TX(2724)), Value(((old3_106707 || look7_106710) ? (-1.0) : 1.0))}));
(void)f5985(p_106704, TX(2452), 0.52, Value(b_106708), 1.12, made(SHAPE(2843), {t_106705, TX(919), listed({Value(0.2), Value((-0.34))}), Value(function(w20558, "what", 2, {}, 2)), ({ const Value t269727 = q3_106706; ({ const Value t269728[] = {TX(2452), t_106705}; invoke(t269727, NM(2286), SITE(177817), t269728, uint32_t(2)); }); }), ((old3_106707 && !truthy(get(q3_106706, NM(919), SITE(177818)))) ? TX(2724) : TX(2)), (equal(get(q3_106706, NM(919), SITE(177819)), TX(866)) ? TX(4653) : (old3_106707 ? TX(4652) : TX(2))), Value((old3_106707 ? 1.0 : 0.0))}));
(void)({ const Value t269729[] = {p_106704, t_106705, Value((0.52 + 0.36)), Value((b_106708 - 0.28)), Value(3.0)}; call(G.steam3_5431, undefined, t269729, uint32_t(5)); });
(void)({ const Value t269730 = p_106704; ({ const Value t269731[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_106706, NM(200), SITE(177820))) * 0.13)), (truthy(get(q3_106706, NM(302), SITE(177821))) ? TX(17962) : TX(17962)), G.INK21_5468, Value(0.0), Value(0.004)}; invoke(t269730, NM(126), SITE(177822), t269731, uint32_t(8)); }); });
(void)({ const Value t269732 = p_106704; ({ const Value t269733[] = {Value((-0.1)), Value(((num(get(q3_106706, NM(200), SITE(177823))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4480), Value(0.0)}; invoke(t269732, NM(126), SITE(177824), t269733, uint32_t(6)); }); });
return undefined;
}
// what 171225
Value w20640(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106963 = c[0]; Value h4_106964 = c[1]; 
return ({ const Value t270332 = p2_106963; ({ const Value t270333[] = {add(element(h4_106964, 0.0), Value(0.06)), Value((num(element(h4_106964, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1661), G.INK21_5468, Value(0.008), Value(0.003)}; invoke(t270332, NM(126), SITE(178113), t270333, uint32_t(8)); }); });
}
// function 171935
Value w20754(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t271409; t271409 = ({ const Value t271410 = get(self, NM(3526), SITE(179196)); const Value t271411 = get(t271410, NM(4029), SITE(179197)); if (t271411.none()) goto L271408; ({ const Value t271412[] = {Value(false)}; call(t271411, t271410, t271412, uint32_t(1)); }); }); L271408: t271409; });
}
// function 172235
Value w20826(const Call& c) { (void)c;   const Value enter2_107362 = c.fn->held_()[0];  Value c2_107365 = c[0]; 
return Value(!equal(c2_107365, enter2_107362));
}
// function 172253
Value w20834(const Call& c) { (void)c;     Value f3_107379 = c[0]; 
return Value(!equal(element(f3_107379, 0.0), TX(3653)));
}
// function 172460
Value w20921(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_107565 = c.fn->held_()[0]; const Value l_107567 = c.fn->held_()[1]; const Value q2_107563 = c.fn->held_()[2]; const Value room8_107566 = c.fn->held_()[3]; const Value again3_107564 = c.fn->held_()[4];  Value ok2_107570 = c[0]; 
Box* on13_107572 = box();
if (((!truthy(ok2_107570) || !equal(me_107565, get(self, NM(363), SITE(180496)))) || !truthy(({ const Value t272657 = l_107567; ({ const Value t272658[] = {Value(function(w20922, "", 1, {q2_107563, self}, 2))}; invoke(t272657, NM(304), SITE(180497), t272658, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_107571 = box(Value(0.0));
(void)({ const Value t272659 = get(q2_107563, NM(49), SITE(180498)); set(self, NM(1896), t272659, SITE(180499)); t272659; });
on13_107572->v = Value(function(w20923, "on13", 0, {me_107565, Value(reinterpret_cast<uint64_t>(k_107571), 0), l_107567, q2_107563, room8_107566, Value(reinterpret_cast<uint64_t>(on13_107572), 0), self}, 2));
(void)({ const Value t272661 = ({ const Value t272660[] = {on13_107572->v, Value((truthy(again3_107564) ? 0.0 : 900.0))}; call(global(NM(1030), SITE(180500)), undefined, t272660, uint32_t(2)); }); set(self, NM(494), t272661, SITE(180501)); t272661; });
return undefined;
}
// function 173736
Value w21049(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5713 = Value(0.0));
(void)({ const Value t273548[] = {Value(true)}; call(G.crank6_5727, undefined, t273548, uint32_t(1)); });
return undefined;
}
// function 174215
Value w21136(const Call& c) { (void)c;     Value n3_107812 = c[0]; Value v_107813 = c[1]; 
return (truthy(({ const Value t273885 = global(NM(154), SITE(181701)); ({ const Value t273886[] = {n3_107812}; invoke(t273885, NM(1467), SITE(181702), t273886, uint32_t(1)); }); })) ? n3_107812 : listed({v_107813, n3_107812}));
}
// function 174287
Value w21189(const Call& c) { Globals& G = *now_; (void)c;     const Value t274243 = listOf(c[0]); Value k_107893 = element(t274243, 0.0); Value n3_107894 = element(t274243, 1.0); 
return glue({TX(18861), k_107893, TX(4840), (truthy(({ const Value t274245 = ({ const Value t274244[] = {element(get(G.pad2_5854, NM(16), SITE(182062)), k_107893)}; call(G.codes_4551, undefined, t274244, uint32_t(1)); }); ({ const Value t274246[] = {G.chosen_5799}; invoke(t274245, NM(277), SITE(182063), t274246, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(4798), n3_107894, TX(4841)});
}
// function 174366
Value w21221(const Call& c) { Globals& G = *now_; (void)c;     Value k_107924 = c[0]; 
return Value(({ Value t274381 = element(get(G.S36_5584, NM(2360), SITE(182175)), k_107924); equal(t274381, element(G.CONTROLS_5582, k_107924)); }));
}
// function 174606
Value w21242(const Call& c) { Globals& G = *now_; (void)c;     Value e_107956 = c[0]; 
if ((equal(get(get(e_107956, NM(3548), SITE(182375)), NM(49), SITE(182376)), TX(18903)) && !truthy(get(get(e_107956, NM(3548), SITE(182377)), NM(495), SITE(182378))))) {
{
(void)({ Value t274639 = get(e_107956, NM(3548), SITE(182384)); ({ const Value t274638 = (truthy(({ const Value t274636 = regex(TX(18572), ""); ({ const Value t274637[] = {get(get(G.drivers_4341, NM(939), SITE(182381)), NM(64), SITE(182382))}; invoke(t274636, NM(210), SITE(182383), t274637, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_4341, NM(939), SITE(182379)), NM(64), SITE(182380))); set(t274639, NM(495), t274638, SITE(182385)); t274638; }); });
(void)({ Value t274641 = get(e_107956, NM(3548), SITE(182388)); ({ const Value t274640 = get(get(G.drivers_4341, NM(939), SITE(182386)), NM(64), SITE(182387)); set(t274641, NM(4065), t274640, SITE(182389)); t274640; }); });
}
}
return undefined;
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)f229, "germanydom.js:98 mast"},
{(const void*)f397, "road.js:50 moved2"},
{(const void*)f415, "road.js:181 put6"},
{(const void*)f430, "road.js:195 windAt"}, {(const void*)w430, "road.js:195 windAt"},
{(const void*)w450, "road.js:229 orbit"},
{(const void*)f657, "fauna.js:154 neck"},
{(const void*)w727, "wildkin.js:99 function"},
{(const void*)w766, "stationroom.js:15 function"},
{(const void*)w806, "roadstop.js:29 function"},
{(const void*)w812, "roadstop.js:34 see"},
{(const void*)w821, "roadstop.js:45 function"},
{(const void*)w827, "roadstop.js:53 function"},
{(const void*)f832, "roadstop.js:63 pumps"},
{(const void*)w885, "restplace.js:73 function"},
{(const void*)w919, "stationlocal.js:60 function"},
{(const void*)w1023, "stationlocal.js:123 function"},
{(const void*)w1045, "stationlocal.js:137 function"},
{(const void*)g1080, "stationlocal.js:160 function"}, {(const void*)w1080, "stationlocal.js:160 function"},
{(const void*)g1178, "stationwild.js:49 function"}, {(const void*)w1178, "stationwild.js:49 function"},
{(const void*)w1203, "stationwild.js:56 function"},
{(const void*)g1289, "stationrest.js:63 function"}, {(const void*)w1289, "stationrest.js:63 function"},
{(const void*)w1441, "stationmoon.js:31 function"},
{(const void*)f1468, "stationway.js:28 T4"},
{(const void*)w1538, "bodylight.js:19 function"},
{(const void*)f1554, "carvents.js:51 wall4"},
{(const void*)f1605, "carart.js:1243 f3"},
{(const void*)f1635, "carart.js:1354 pen7"},
{(const void*)f1653, "carart.js:1385 seam"},
{(const void*)w1901, "roadpaint.js:75 function"},
{(const void*)f1962, "lightview.js:16 sunLines"},
{(const void*)f1967, "lightview.js:32 tailGlow"},
{(const void*)f2061, "roadview.js:435 on13"},
{(const void*)f2111, "roadview.js:527 top2"}, {(const void*)w2111, "roadview.js:527 top2"},
{(const void*)f2118, "roadview.js:580 ok2"},
{(const void*)w2270, "roadview.js:271 function"},
{(const void*)w2272, "roadview.js:271 function"},
{(const void*)w2285, "roadview.js:281 asphaltOf"},
{(const void*)w2318, "roadview.js:689 function"},
{(const void*)w2366, "alpsvillage.js:35 function"},
{(const void*)f2379, "alpsland.js:71 heartIn2"},
{(const void*)f2408, "nevadaview.js:94 r"},
{(const void*)f2472, "nevadaland.js:57 rounds"},
{(const void*)f2502, "nevadaland.js:128 skyline2"},
{(const void*)w2510, "nevadaland.js:131 function"},
{(const void*)w2517, "nevadaland.js:146 function"},
{(const void*)w2532, "nevadaland.js:169 function"},
{(const void*)w2538, "nevadaland.js:181 function"},
{(const void*)f2541, "nevadacanyon.js:31 rocks"},
{(const void*)f2544, "nevadacanyon.js:37 paintOn"},
{(const void*)w2691, "africamarket.js:66 function"},
{(const void*)f2736, "asiaview.js:133 wall"},
{(const void*)f2911, "floridaview.js:120 over13"}, {(const void*)w2911, "floridaview.js:120 over13"},
{(const void*)w2942, "floridaview.js:346 function"},
{(const void*)w3033, "moontown.js:142 put"},
{(const void*)w3074, "mooncity.js:66 tone"},
{(const void*)w3110, "mooncity.js:110 function"},
{(const void*)w3114, "mooncity.js:111 look"},
{(const void*)w3236, "moonsky.js:11 before"},
{(const void*)f3256, "moonsky.js:64 squeeze2"},
{(const void*)w3315, "moonrest.js:16 function"},
{(const void*)f3343, "dreamview.js:56 trail2"}, {(const void*)w3343, "dreamview.js:56 trail2"},
{(const void*)f3413, "japankit.js:183 mist3"},
{(const void*)f3509, "japantokyo.js:192 ok2"},
{(const void*)f3521, "japantokyo.js:214 bed2"},
{(const void*)w3527, "japantokyo.js:217 function"},
{(const void*)w3571, "japansights.js:21 function"},
{(const void*)f3662, "coarse.js:33 crowns"},
{(const void*)w3722, "portal.js:37 function"},
{(const void*)w3752, "borewall.js:36 function"},
{(const void*)w3791, "bridges.js:42 function"},
{(const void*)w3857, "sites.js:338 function"},
{(const void*)w3860, "sites.js:342 function"},
{(const void*)w3893, "mend.js:26 function"},
{(const void*)f3926, "form3.js:22 topAt2"},
{(const void*)f3965, "form3.js:137 uv"}, {(const void*)w3965, "form3.js:137 uv"},
{(const void*)w4020, "form3.js:127 function"},
{(const void*)w4071, "houses.js:16 function"},
{(const void*)f4081, "houses.js:26 afar"},
{(const void*)w4136, "storypeople.js:16 function"},
{(const void*)w4219, "meet.js:111 function"},
{(const void*)w4227, "meet.js:127 function"},
{(const void*)w4354, "skin.js:35 function"},
{(const void*)w4390, "solid.js:24 front"},
{(const void*)w4429, "solid.js:61 function"},
{(const void*)f4454, "solid.js:74 fore2"},
{(const void*)f4504, "solid.js:103 Q2"},
{(const void*)f4513, "solid.js:120 ink2"},
{(const void*)f4665, "rear.js:23 line8"},
{(const void*)f4675, "rear.js:51 arch4"},
{(const void*)f4709, "scene.js:202 limb5"},
{(const void*)f4956, "story.js:537 waiting"}, {(const void*)w4956, "story.js:537 waiting"},
{(const void*)w5006, "career.js:351 function"},
{(const void*)w5158, "career.js:876 function"},
{(const void*)w5187, "career.js:923 function"},
{(const void*)f5220, "shopcal.js:7 page"},
{(const void*)w5302, "shopcar.js:54 function"},
{(const void*)f5409, "shopollie.js:127 idle2"}, {(const void*)w5409, "shopollie.js:127 idle2"},
{(const void*)w5466, "shopdrive.js:42 function"},
{(const void*)w5502, "shophome.js:56 function"},
{(const void*)w5644, "shopshed.js:219 function"},
{(const void*)f5648, "shopshed.js:223 x"},
{(const void*)f6011, "main.js:36 howFar"},
{(const void*)f6024, "main.js:80 rebuild"},
{(const void*)w6040, "main.js:185 function"},
{(const void*)f6205, "draw.js:187 at14"},
{(const void*)w6213, "draw.js:196 wear"},
{(const void*)w6285, "dials2.js:57 function"},
{(const void*)w6555, "dials.js:192 block"},
{(const void*)w6574, "dials.js:248 back"},
{(const void*)w6605, "dials.js:318 function"},
{(const void*)w6686, "dials.js:434 live"},
{(const void*)w6743, "dials.js:568 wear"},
{(const void*)w6744, "dials.js:569 health"},
{(const void*)w6767, "clocks.js:20 v"},
{(const void*)w6808, "clocks.js:201 function"},
{(const void*)w6918, "report.js:37 function"},
{(const void*)w6920, "report.js:40 line"},
{(const void*)f7012, "motion.js:125 thing2"},
{(const void*)w7070, "leafwork.js:10 round"},
{(const void*)w7082, "germanykit.js:41 run"},
{(const void*)w7213, "germanchurches.js:20 draw"},
{(const void*)w7301, "alpsview.js:37 function"},
{(const void*)w7366, "alpsview.js:135 football"},
{(const void*)w7455, "germanysights.js:112 boathouses"},
{(const void*)w7555, "germanyland.js:158 r"},
{(const void*)w7939, "roadhand.js:63 gone"},
{(const void*)w7989, "traffic.js:26 function"},
{(const void*)w8049, "figure.js:18 talk"},
{(const void*)w8086, "figure.js:56 dance"},
{(const void*)w8093, "figure.js:63 trumpet"},
{(const void*)w8121, "figure.js:91 photo"},
{(const void*)w8131, "figure.js:101 cradle"},
{(const void*)w8167, "figure.js:138 listen"},
{(const void*)w8362, "roadstop.js:98 function"},
{(const void*)w8456, "stationlocal.js:39 function"},
{(const void*)g8512, "stationplays.js:88 function"}, {(const void*)w8512, "stationplays.js:88 function"},
{(const void*)w8659, "stationlife.js:125 function"},
{(const void*)w8794, "stationlife.js:262 balls"},
{(const void*)w8914, "paint.js:80 draw"},
{(const void*)w9027, "shopwrecks.js:1 plane"},
{(const void*)w9082, "shopthings.js:1 silencer"},
{(const void*)w9237, "cloudpaint.js:157 fog"},
{(const void*)w9286, "clouds.js:144 drop"},
{(const void*)w9422, "weatherview.js:5 pass"},
{(const void*)w9522, "shopthings.js:56 function"},
{(const void*)w9528, "shopthings.js:81 gearbox"},
{(const void*)w9590, "shopthings.js:140 brick"},
{(const void*)w9677, "roadpaint.js:6 clamp11"},
{(const void*)w9820, "alpssights.js:29 villa"},
{(const void*)w9871, "alpssights.js:105 r"},
{(const void*)w9916, "alpsvillage.js:72 apres"},
{(const void*)w10019, "alpslittles.js:25 washing"},
{(const void*)w10022, "alpslittles.js:29 lungolago"},
{(const void*)w10128, "nevadaview.js:41 paloverde"},
{(const void*)w10186, "nevadaview.js:249 cowboy"},
{(const void*)w10206, "nevadaview.js:270 roadrunner"},
{(const void*)w10248, "nevadaview.js:342 Y"},
{(const void*)w10290, "nevadaland.js:73 function"},
{(const void*)w10336, "nevadaregions.js:14 function"},
{(const void*)w10415, "nevadasights.js:44 silvercamp"},
{(const void*)w10417, "nevadasights.js:47 function"},
{(const void*)w10532, "nevadalittles.js:14 manAt"},
{(const void*)w10554, "nevadalittles.js:38 milepin"},
{(const void*)f10729, "nevadacity.js:110 h4"},
{(const void*)w10810, "africaplants.js:32 lala"},
{(const void*)w10937, "africalittles.js:98 function"},
{(const void*)w11018, "africaview.js:74 airstrip"},
{(const void*)w11073, "africamarket.js:7 tuft2"},
{(const void*)w11111, "africamarket.js:37 function"},
{(const void*)w11212, "asiaview.js:230 longhouses"},
{(const void*)w11245, "asiaview.js:292 factory"},
{(const void*)w11371, "asiaplaces.js:197 dawnballoons"},
{(const void*)w11374, "asiaplaces.js:199 function"},
{(const void*)w11425, "africaplaces.js:7 flip"},
{(const void*)w11429, "africaplaces.js:11 date"},
{(const void*)w11460, "africaplaces.js:134 function"},
{(const void*)w11550, "africa.js:8 function"},
{(const void*)w11714, "asia.js:61 species"},
{(const void*)w11914, "floridaview.js:297 pondfountain"},
{(const void*)w12008, "floridaplaces.js:197 springpool"},
{(const void*)w12072, "floridaplaces.js:251 afloat3"},
{(const void*)w12145, "florida.js:5 fair3"},
{(const void*)w12168, "florida.js:51 function"},
{(const void*)w12210, "moonlock.js:12 function"},
{(const void*)w12282, "moonstamp.js:62 twin"},
{(const void*)w12284, "moonstamp.js:64 stack"},
{(const void*)f12285, "moonstamp.js:64 r"},
{(const void*)w12395, "moontown.js:134 pickItem"},
{(const void*)w12668, "dream.js:6 N33"},
{(const void*)w12692, "japankit.js:15 himawari"},
{(const void*)w12709, "japankit.js:21 function"},
{(const void*)w12712, "japankit.js:44 windows2"},
{(const void*)w12741, "japankit.js:96 twigs"},
{(const void*)w12935, "japanroad.js:3 plain6"},
{(const void*)w13146, "track.js:8 reset"},
{(const void*)w13419, "sites.js:206 up"},
{(const void*)w13459, "mend.js:8 seamOn"},
{(const void*)w13490, "close.js:14 function"},
{(const void*)w13697, "moon.js:158 function"},
{(const void*)w13935, "wetland.js:8 levelOf"},
{(const void*)w14088, "scene.js:166 function"},
{(const void*)f14095, "scene.js:177 dim12"},
{(const void*)w14208, "scene.js:318 at14"},
{(const void*)w14280, "pen.js:33 rear"},
{(const void*)f14293, "pen.js:46 e"},
{(const void*)w14320, "traffic.js:14 sec"},
{(const void*)w14454, "traffic.js:284 function"},
{(const void*)w14544, "traffic.js:458 bare3"},
{(const void*)w14569, "traffic.js:487 vannose"},
{(const void*)w14594, "traffic.js:528 function"},
{(const void*)w14630, "traffic.js:604 first"},
{(const void*)w14644, "traffic.js:619 function"},
{(const void*)w14668, "traffic.js:653 back"},
{(const void*)w14717, "eight.js:79 bonnet"},
{(const void*)f14763, "eight.js:577 key7"},
{(const void*)w14780, "young.js:6 function"},
{(const void*)w14790, "young.js:13 function"},
{(const void*)w14827, "young.js:187 dash"},
{(const void*)w14876, "young.js:662 front"},
{(const void*)w14892, "street.js:5 sec2"},
{(const void*)w14908, "street.js:90 dash"},
{(const void*)w14936, "street.js:340 front"},
{(const void*)w14984, "icons.js:56 rear"},
{(const void*)w15017, "icons.js:470 front"},
{(const void*)w15049, "cars3.js:19 mesh2"},
{(const void*)w15061, "cars3.js:97 draw"},
{(const void*)w15181, "hoods.js:16 hole3"},
{(const void*)w15270, "out.js:17 function"},
{(const void*)w15317, "maker.js:4 from2"},
{(const void*)w15330, "maker.js:20 at"},
{(const void*)w15382, "ride.js:1 Ride"},
{(const void*)w15425, "moonview.js:51 function"},
{(const void*)w15439, "moonview.js:75 function"},
{(const void*)w15466, "yard.js:20 round"},
{(const void*)w15580, "view.js:29 wire"},
{(const void*)w15631, "view.js:113 put6"},
{(const void*)w15669, "room.js:28 f"},
{(const void*)w15785, "cars2.js:47 door"},
{(const void*)w15981, "scene.js:385 after"},
{(const void*)w16005, "scene.js:484 canopy"},
{(const void*)w16009, "scene.js:516 laid"},
{(const void*)f16018, "scene.js:554 spin"},
{(const void*)f16058, "scene.js:657 P14"},
{(const void*)w16093, "crash.js:84 crush"},
{(const void*)w16095, "crash.js:87 function"},
{(const void*)w16130, "ride.js:27 showing"},
{(const void*)w16262, "garage.js:39 function"},
{(const void*)w16286, "garage.js:72 function"},
{(const void*)w16308, "rival.js:18 add"},
{(const void*)w16334, "crowd.js:131 alarmed"},
{(const void*)w16343, "crowd.js:154 function"},
{(const void*)f16399, "crowd.js:271 F6"},
{(const void*)w16490, "surroundlife.js:80 function"},
{(const void*)w16494, "surroundlife.js:85 function"},
{(const void*)w16589, "surroundlife.js:185 function"},
{(const void*)w16658, "surround.js:47 function"},
{(const void*)w16713, "surround.js:104 function"},
{(const void*)w16802, "surround.js:189 near_"},
{(const void*)w16814, "surround.js:216 function"},
{(const void*)w16829, "surround.js:231 function"},
{(const void*)w16839, "surround.js:246 function"},
{(const void*)g16883, "station.js:42 load"}, {(const void*)w16883, "station.js:42 load"},
{(const void*)w17058, "announcer.js:70 function"},
{(const void*)w17061, "announcer.js:78 function"},
{(const void*)f17163, "stage.js:119 line8"},
{(const void*)w17243, "venue.js:103 stands"},
{(const void*)w17276, "venue.js:128 function"},
{(const void*)w17386, "tour.js:58 three"},
{(const void*)w17410, "tour.js:91 drink"},
{(const void*)f17457, "tour.js:204 filling"},
{(const void*)w17520, "pad.js:45 function"},
{(const void*)w17544, "rumble.js:41 function"},
{(const void*)w17629, "story.js:162 act"},
{(const void*)w17722, "story.js:326 only"},
{(const void*)w17757, "story.js:377 lines"},
{(const void*)w17770, "story.js:405 none"},
{(const void*)w17776, "story.js:418 title"},
{(const void*)w17784, "story.js:430 tease"},
{(const void*)w17874, "career.js:118 worded"},
{(const void*)w17886, "career.js:189 added"},
{(const void*)w17915, "career.js:237 flat8"},
{(const void*)w17917, "career.js:238 lastRuns"},
{(const void*)w18107, "career.js:552 function"},
{(const void*)w18119, "career.js:555 function"},
{(const void*)w18173, "career.js:609 function"},
{(const void*)w18256, "career.js:907 function"},
{(const void*)w18274, "career.js:950 go"},
{(const void*)w18356, "career.js:1016 function"},
{(const void*)w18368, "career.js:1020 function"},
{(const void*)w18440, "careerrun.js:19 run"},
{(const void*)w18488, "careerrun.js:114 function"},
{(const void*)w18528, "shoprudy.js:68 function"},
{(const void*)w18585, "shopmarta.js:37 function"},
{(const void*)w18642, "shopollie.js:1 kettle"},
{(const void*)w18676, "shopollie.js:23 lathe"},
{(const void*)w18799, "shopollie.js:183 function"},
{(const void*)w18902, "shopdrive.js:70 things17"},
{(const void*)w19025, "shophome.js:139 function"},
{(const void*)w19206, "shoplines.js:36 function"},
{(const void*)w19225, "shoplife.js:22 function"},
{(const void*)w19298, "shoplife.js:43 function"},
{(const void*)w19344, "shoplife.js:81 story2"},
{(const void*)w19345, "shopvoice.js:6 lim7"},
{(const void*)w19347, "shopvoice.js:29 tone2"},
{(const void*)w19349, "shopvoice.js:33 set"},
{(const void*)w19441, "shop.js:47 cues"},
{(const void*)w19469, "shop.js:64 function"},
{(const void*)w19593, "shopdeal.js:53 props"},
{(const void*)w19594, "shopdeal.js:54 function"},
{(const void*)w19621, "shopdeal.js:107 sold"},
{(const void*)w19668, "shopfilm.js:37 function"},
{(const void*)w19723, "firstplaces.js:74 function"},
{(const void*)w19878, "firstevening.js:178 face4"},
{(const void*)w19890, "firstevening.js:182 function"},
{(const void*)w19989, "lastweek.js:55 function"},
{(const void*)w19995, "lastweek.js:68 function"},
{(const void*)w20002, "lastweek.js:79 function"},
{(const void*)w20047, "weekcard.js:68 function"},
{(const void*)w20080, "weekcard.js:102 live"},
{(const void*)w20090, "weekcard.js:110 back"},
{(const void*)w20162, "weekcard.js:153 over"},
{(const void*)w20195, "weekcard.js:178 function"},
{(const void*)f20220, "weekcard.js:192 front6"}, {(const void*)w20220, "weekcard.js:192 front6"},
{(const void*)w20440, "storyart.js:140 back"},
{(const void*)w20507, "storyart.js:181 live"},
{(const void*)w20556, "storyart.js:198 live"},
{(const void*)w20640, "storyart.js:228 what"},
{(const void*)w20754, "careerview.js:105 function"},
{(const void*)w20826, "careerview.js:193 function"},
{(const void*)w20834, "careerview.js:197 function"},
{(const void*)w20921, "storyvoice.js:24 function"},
{(const void*)w21049, "main.js:281 function"},
{(const void*)w21136, "main.js:353 function"},
{(const void*)w21189, "main.js:393 function"},
{(const void*)w21221, "main.js:412 function"},
{(const void*)w21242, "main.js:442 function"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
