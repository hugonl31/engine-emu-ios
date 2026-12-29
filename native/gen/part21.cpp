#include "game.hpp"
// long 8414
Value w109(const Call& c) { (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7260 = c[0]; Value b_7261 = c[1]; Value w_7262 = c[2]; Value h4_7263 = c[3]; Value rise_7264 = c[4]; Value wall4_7265 = c[5]; Value roof4_7266 = c[6]; Value t1014 = c[7]; if (t1014.undef()) t1014 = Value(0.0); Value hip_7267 = t1014; Value t1015 = c[8]; if (t1015.undef()) t1015 = Value(0.5); Value ov3_7268 = t1015; 
(void)({ const Value t1016 = P14_7192->v; ({ const Value t1017[] = {a2_7260, b_7261, w_7262, h4_7263, wall4_7265}; invoke(t1016, NM(212), SITE(700), t1017, uint32_t(5)); }); });
(void)({ const Value t1018 = P14_7192->v; ({ const Value t1019[] = {listed({listed({Value((num(a2_7260) - num(ov3_7268))), Value((num(add(b_7261, h4_7263)) - 0.2))}), listed({add(Value((num(a2_7260) - (num(ov3_7268) * 0.4))), hip_7267), add(add(b_7261, h4_7263), rise_7264)}), listed({Value((num(({ Value t1020 = add(a2_7260, w_7262); add(t1020, Value((num(ov3_7268) * 0.4))); })) - num(hip_7267))), add(add(b_7261, h4_7263), rise_7264)}), listed({add(add(a2_7260, w_7262), ov3_7268), Value((num(add(b_7261, h4_7263)) - 0.2))})}), ({ const Value t1021 = P14_7192->v; ({ const Value t1022[] = {roof4_7266}; invoke(t1021, NM(217), SITE(701), t1022, uint32_t(1)); }); })}; invoke(t1018, NM(211), SITE(702), t1019, uint32_t(2)); }); });
return undefined;
}
// at14 10017
Value f171(double e_7893, double d_7894, Box* a2_7884, double n3_7890, Value x02_7873, Value SP_7875, Value Y_7876, Value N8_7872, Value world_7879, Value i0_7871) { Globals& G = *now_; 
double u_7895 = ((e_7893 - num(a2_7884->v)) / n3_7890); double w_7896 = Jpow(Jmin(Jmin(1.0, (u_7895 * 5.0)), ((1.0 - u_7895) * 5.0)), 0.6);
return listed({add(x02_7873, Value((e_7893 * num(SP_7875)))), ({ Value t2234 = element(Y_7876, Jmin(e_7893, (num(N8_7872) - 1.0))); add(t2234, Value(((d_7894 * w_7896) * (1.0 + (0.3 * num(({ const Value t2233[] = {get(world_7879, NM(86), SITE(1500)), Value(1510.0), Value((num(add(i0_7871, Value(e_7893))) / 9.0))}; call(G.noise_30, undefined, t2233, uint32_t(3)); }))))))); })});
}
// function 10574
Value w187(const Call& c) { (void)c;     Value q2_8027 = c[0]; 
return Value(less(element(q2_8027, 1.0), Value(10.0), 0));
}
// done2 11273
Value f207(Value f3_8184, Value c2_8163, Value wall4_8170, Value fl_8169, Value css11_8164) { 
(void)({ const Value t2931 = c2_8163; invoke(t2931, NM(146), SITE(1900), nullptr, uint32_t(0)); });
(void)({ const Value t2932 = f3_8184; set(c2_8163, NM(49), t2932, SITE(1901)); t2932; });
(void)({ const Value t2933 = c2_8163; invoke(t2933, NM(143), SITE(1902), nullptr, uint32_t(0)); });
if ((equal(f3_8184, wall4_8170) && less(fl_8169, Value(0.01), 1))) {
{
(void)({ const Value t2935 = ({ const Value t2934[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_8169)))}; call(css11_8164, undefined, t2934, uint32_t(2)); }); set(c2_8163, NM(49), t2935, SITE(1903)); t2935; });
(void)({ const Value t2936 = c2_8163; invoke(t2936, NM(143), SITE(1904), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2937 = c2_8163; invoke(t2937, NM(145), SITE(1905), nullptr, uint32_t(0)); });
return undefined;
}
// box10 13045
Value f233(double x_8439, double y_8440, double u_8441, double v_8442, Value q2_8443, double up6_8444, Value P14_8421, Value a2_8422, double b_8423, Value K_8420, Value L2_8428, Value on13_8427) { 
return ({ const Value t3505 = P14_8421; ({ const Value t3506[] = {add(a2_8422, Value(x_8439)), Value((b_8423 + y_8440)), Value(u_8441), Value(v_8442), f230(q2_8443, up6_8444, K_8420, L2_8428, on13_8427), Value(false)}; invoke(t3505, NM(212), SITE(2231), t3506, uint32_t(6)); }); });
}
// function 17277
Value w320(const Call& c) { (void)c;   const Value c2_8726 = c.fn->held_()[0]; const Value put5_8771 = c.fn->held_()[1]; const Value items_8768 = c.fn->held_()[2]; Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_9007 = c[0]; Value i_9008 = c[1]; 
if (truthy(({ const Value t4671 = i_9008; truthy(t4671) ? t4671 : Value(({ Value t4670 = get(f339(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658), NM(68), SITE(2932)); !equal(t4670, get(c2_8726, NM(68), SITE(2933))); })); }))) {
(void)({ Value t4673 = ({ Value t4672 = get(l_9007, NM(0), SITE(2934)); add(t4672, Value((truthy(i_9008) ? 0.0 : 20.0))); }); f286(TX(188), t4673, made(SHAPE(58), {get(l_9007, NM(150), SITE(2935))}), c2_8726, items_8768); });
}
return undefined;
}
// of2 17401
Value f383(Value s2_9206, Value f3_9207, Box* blend3_8702, Box* REG_8661, Box* find2_8698, Box* EDGE6_8701, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
const Value t4966 = listOf(f371(s2_9206, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); Value a2_9208 = element(t4966, 0.0); Value b_9209 = element(t4966, 1.0); Value t_9210 = element(t4966, 2.0);
return (truthy(t_9210) ? ({ const Value t4967[] = {({ const Value t4968[] = {element(REG_8661->v, a2_9208), a2_9208}; call(f3_9207, undefined, t4968, uint32_t(2)); }), ({ const Value t4969[] = {element(REG_8661->v, b_9209), b_9209}; call(f3_9207, undefined, t4969, uint32_t(2)); }), t_9210}; call(G.mix_26, undefined, t4967, uint32_t(3)); }) : ({ const Value t4970[] = {element(REG_8661->v, a2_9208), a2_9208}; call(f3_9207, undefined, t4970, uint32_t(2)); }));
}
Value w383(const Call& c) { (void)c; Box* blend3_8702 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE6_8701 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f383(c[0], c[1], blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// arm3 22574
Value f505(Value q2_10152, Value far6_10153, Value S37_10065, Value P14_10057, Value bone2_10075, Value o_10049, Value skin3_10069, Value sleeve_10086, Value tp_10068, bool big3_10058, Value tint4_10054, Value disc_10078, Box* few_10071, Value got_10072, Value c2_10045, Value line8_10055, double w_10052) { Globals& G = *now_; 
Value a2_10154 = listed({Value(({ Value t7071 = element(S37_10065, 0.0); (num(t7071) - (truthy(far6_10153) ? 0.03 : 0.0)); })), element(S37_10065, 1.0)}); const Value t7075 = listOf(({ const Value t7072[] = {a2_10154, q2_10152, Value(0.28), Value(0.27), Value((truthy(get(P14_10057, NM(513), SITE(4814))) ? 1.0 : ((2.0 * num(({ const Value t7073[] = {Value(({ Value t7074 = element(q2_10152, 1.0); (num(t7074) - num(element(S37_10065, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_718, undefined, t7073, uint32_t(3)); }))) - 1.0)))}; call(G.joint_724, undefined, t7072, uint32_t(5)); })); Value e_10155 = element(t7075, 0.0); Value b_10156 = element(t7075, 1.0);
(void)({ Value t7076 = listed({a2_10154, e_10155, b_10156}); f497(t7076, Value(0.075), (truthy(get(o_10049, NM(122), SITE(4815))) ? skin3_10069 : sleeve_10086), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
if (truthy(get(o_10049, NM(122), SITE(4816)))) {
(void)f497(listed({a2_10154, ({ const Value t7077[] = {a2_10154, e_10155, Value(0.55)}; call(G.mid2_720, undefined, t7077, uint32_t(3)); })}), Value(0.095), tp_10068, few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052);
}
if (truthy(({ const Value t7082 = ({ const Value t7081 = ({ Value t7079; t7079 = ({ const Value t7080 = get(o_10049, NM(622), SITE(4817)); if (t7080.none()) goto L7078; get(t7080, NM(554), SITE(4818)); }); L7078: t7079; }); !truthy(t7081) ? t7081 : Value(!truthy(far6_10153)); }); !truthy(t7082) ? t7082 : Value(big3_10058); }))) {
(void)({ Value t7084 = listed({a2_10154, e_10155, b_10156}); f499(t7084, 0.026, ({ const Value t7083[] = {get(get(o_10049, NM(622), SITE(4819)), NM(554), SITE(4820))}; call(tint4_10054, undefined, t7083, uint32_t(1)); }), c2_10045, w_10052); });
}
(void)({ Value t7087 = element(b_10156, 0.0); Value t7088 = element(b_10156, 1.0); double t7089 = (truthy(get(o_10049, NM(622), SITE(4821))) ? 0.042 : 0.036); f503(t7087, t7088, Value(t7089), (truthy(get(o_10049, NM(622), SITE(4826))) ? ({ const Value t7085[] = {get(get(o_10049, NM(622), SITE(4822)), NM(640), SITE(4823))}; call(tint4_10054, undefined, t7085, uint32_t(1)); }) : (truthy(get(o_10049, NM(640), SITE(4825))) ? ({ const Value t7086[] = {get(o_10049, NM(640), SITE(4824))}; call(tint4_10054, undefined, t7086, uint32_t(1)); }) : skin3_10069)), Value(false), few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052); });
return b_10156;
}
// bowl 22914
Value w531(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3];   
return ({ const Value t7389[] = {listed({listed({Value((num(x_10205) - 0.08)), add(y_10206, Value(0.03))}), listed({add(x_10205, Value(0.1)), add(y_10206, Value(0.03))}), listed({add(x_10205, Value(0.06)), Value((num(y_10206) - 0.05))}), listed({Value((num(x_10205) - 0.04)), Value((num(y_10206) - 0.05))})}), ({ const Value t7390[] = {TX(345)}; call(tint4_10197, undefined, t7390, uint32_t(1)); })}; call(area5_10200, undefined, t7389, uint32_t(2)); });
}
// pistol 22985
Value w552(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7474 = listed({listed({x_10205, Value((num(y_10206) - 0.05))}), listed({add(x_10205, Value(0.01)), add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.17)), add(y_10206, Value(0.03))})}); f516(t7474, 0.045, ({ const Value t7473[] = {TX(365)}; call(tint4_10197, undefined, t7473, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// wing3 24737
Value f657(bool far6_10747, double L2_10704, double rise_10707, Value S110_10710, Value a2_10673, Value flare_10677, Value ph1_10708, Value ph2_10709, Value w_10657, Value b_10674, Value F6_10712, Value q2_10645, Value S210_10711, Value c2_10639, bool near13_10653, Value back4_10666, bool fine_10652, Value tipc_10667, double lw_10655, Value al_10695, Value line8_10656, Value o_10644) { Globals& G = *now_; 
double e_10748 = (far6_10747 ? (-0.46) : 0.36); double l1_10749 = (L2_10704 * 0.45); double l2_10750 = ((L2_10704 * 0.55) * rise_10707); Value W8_10751 = listed({Value(({ Value t9826 = ({ Value t9825 = element(S110_10710, 0.0); add(t9825, Value((num(({ const Value t9824[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix_26, undefined, t9824, uint32_t(3)); })) * num(a2_10673)))); }); (num(t9826) - ((num(flare_10677) * 0.1) * L2_10704)); })), ({ Value t9830 = element(S110_10710, 1.0); add(t9830, Value((l1_10749 * num(({ Value t9829 = ({ const Value t9827[] = {ph1_10708}; call(G.sin3_728, undefined, t9827, uint32_t(1)); }); add(t9829, Value((num(({ const Value t9828[] = {ph1_10708}; call(G.cos3_729, undefined, t9828, uint32_t(1)); })) * e_10748))); }))))); })}); Value P1_10752 = listed({Value(({ Value t9831 = element(W8_10751, 0.0); (num(t9831) - (l2_10750 * ((0.42 + (0.3 * (1.0 - rise_10707))) - (num(flare_10677) * 0.1)))); })), ({ Value t9835 = element(W8_10751, 1.0); add(t9835, Value((l2_10750 * num(({ Value t9834 = ({ const Value t9832[] = {ph2_10709}; call(G.sin3_728, undefined, t9832, uint32_t(1)); }); add(t9834, Value((num(({ const Value t9833[] = {ph2_10709}; call(G.cos3_729, undefined, t9833, uint32_t(1)); })) * e_10748))); }))))); })});
Value G15_10753 = listed({({ const Value t9836[] = {element(S110_10710, 0.0), element(W8_10751, 0.0), w_10657}; call(G.mix_26, undefined, t9836, uint32_t(3)); }), ({ const Value t9837[] = {Value(({ Value t9838 = element(S110_10710, 1.0); (num(t9838) - (num(b_10674) * 0.2)); })), element(W8_10751, 1.0), w_10657}; call(G.mix_26, undefined, t9837, uint32_t(3)); })}); Value E2_10754 = listed({({ const Value t9839[] = {element(F6_10712, 0.0), element(P1_10752, 0.0), w_10657}; call(G.mix_26, undefined, t9839, uint32_t(3)); }), ({ const Value t9840[] = {element(F6_10712, 1.0), element(P1_10752, 1.0), w_10657}; call(G.mix_26, undefined, t9840, uint32_t(3)); })}); Value ch2_10755 = get(q2_10645, NM(806), SITE(6393)); Value t1_10756 = listed({({ const Value t9841[] = {element(S210_10711, 0.0), Value(({ Value t9842 = element(W8_10751, 0.0); (num(t9842) - (num(ch2_10755) * 0.95)); })), w_10657}; call(G.mix_26, undefined, t9841, uint32_t(3)); }), ({ const Value t9843[] = {element(S210_10711, 1.0), Value(({ Value t9844 = element(W8_10751, 1.0); (num(t9844) - ((l1_10749 * 0.02) * num(w_10657))); })), w_10657}; call(G.mix_26, undefined, t9843, uint32_t(3)); })}); Value t2_10757 = listed({({ const Value t9845[] = {element(F6_10712, 0.0), ({ const Value t9846[] = {Value(({ Value t9847 = element(W8_10751, 0.0); (num(t9847) - (num(ch2_10755) * 0.75)); })), Value(({ Value t9848 = element(P1_10752, 0.0); (num(t9848) - (num(ch2_10755) * 0.25)); })), Value(0.55)}; call(G.mix_26, undefined, t9846, uint32_t(3)); }), w_10657}; call(G.mix_26, undefined, t9845, uint32_t(3)); }), ({ const Value t9849[] = {add(element(F6_10712, 1.0), Value(0.01)), ({ const Value t9850[] = {element(W8_10751, 1.0), element(P1_10752, 1.0), Value(0.55)}; call(G.mix_26, undefined, t9850, uint32_t(3)); }), w_10657}; call(G.mix_26, undefined, t9849, uint32_t(3)); })}); Value root_10758 = listed({Value(({ Value t9851 = element(S210_10711, 0.0); (num(t9851) - ((num(ch2_10755) * 0.15) * num(w_10657))); })), element(S210_10711, 1.0)});
(void)({ const Value t9852 = c2_10639; invoke(t9852, NM(141), SITE(6394), nullptr, uint32_t(0)); });
(void)({ const Value t9853 = c2_10639; ({ Arr* t9854 = array(1); spread(t9854, S110_10710); const Value t9854r = invoke(t9853, NM(148), SITE(6395), t9854->a, uint32_t(t9854->n)); keep(t9854); t9854r; }); });
(void)({ const Value t9855[] = {c2_10639, ({ Value t9857 = ({ const Value t9856[] = {element(S110_10710, 0.0), element(G15_10753, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9856, uint32_t(3)); }); add(t9857, Value((0.06 * num(a2_10673)))); }), ({ const Value t9858[] = {element(S110_10710, 1.0), element(G15_10753, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9858, uint32_t(3)); }), G15_10753}; call(G.curveTo_778, undefined, t9855, uint32_t(4)); });
(void)({ const Value t9859[] = {c2_10639, ({ Value t9861 = ({ const Value t9860[] = {element(G15_10753, 0.0), element(E2_10754, 0.0), Value(0.4)}; call(G.mix_26, undefined, t9860, uint32_t(3)); }); add(t9861, Value(((num(ch2_10755) * 0.14) * num(w_10657)))); }), ({ const Value t9862[] = {element(G15_10753, 1.0), element(E2_10754, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9862, uint32_t(3)); }), E2_10754}; call(G.curveTo_778, undefined, t9859, uint32_t(4)); });
if (truthy(({ const Value t9863 = get(q2_10645, NM(807), SITE(6396)); !truthy(t9863) ? t9863 : Value(near13_10653); }))) {
{
Value d_10760 = listed({Value(({ Value t9864 = element(E2_10754, 0.0); (num(t9864) - num(element(G15_10753, 0.0))); })), Value(({ Value t9865 = element(E2_10754, 1.0); (num(t9865) - num(element(G15_10753, 1.0))); }))});
{ double i_10761 = 1.0;
for (; (i_10761 <= 4.0); (i_10761 = (i_10761 + 1.0))) {
{
double s2_10762 = (1.0 - (i_10761 * 0.16));
(void)({ const Value t9867 = c2_10639; ({ const Value t9868[] = {Value(({ double t9872 = ({ Value t9870 = element(E2_10754, 0.0); (num(t9870) - (({ double t9869 = (num(element(d_10760, 0.0)) * 0.2); (t9869 * i_10761); }) * 0.55)); }); (t9872 - ({ double t9871 = (num(ch2_10755) * 0.1); (t9871 * i_10761); })); })), Value(({ Value t9874 = element(E2_10754, 1.0); (num(t9874) - (({ double t9873 = (num(element(d_10760, 1.0)) * 0.2); (t9873 * i_10761); }) * 0.6)); }))}; invoke(t9867, NM(147), SITE(6397), t9868, uint32_t(2)); }); });
(void)({ const Value t9875 = c2_10639; ({ const Value t9876[] = {Value(({ Value t9879 = ({ Value t9877 = element(G15_10753, 0.0); add(t9877, Value((num(element(d_10760, 0.0)) * (s2_10762 + 0.1)))); }); (num(t9879) - ({ double t9878 = (num(ch2_10755) * 0.2); (t9878 * (i_10761 + 0.3)); })); })), ({ Value t9880 = element(G15_10753, 1.0); add(t9880, Value((num(element(d_10760, 1.0)) * (s2_10762 + 0.06)))); })}; invoke(t9875, NM(147), SITE(6398), t9876, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t9881[] = {c2_10639, Value(({ Value t9883 = ({ const Value t9882[] = {element(E2_10754, 0.0), element(t2_10757, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9882, uint32_t(3)); }); (num(t9883) - (num(ch2_10755) * 0.1)); })), ({ const Value t9884[] = {element(E2_10754, 1.0), element(t2_10757, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9884, uint32_t(3)); }), t2_10757}; call(G.curveTo_778, undefined, t9881, uint32_t(4)); });
(void)({ const Value t9885[] = {c2_10639, Value(({ Value t9887 = ({ const Value t9886[] = {element(t2_10757, 0.0), element(t1_10756, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9886, uint32_t(3)); }); (num(t9887) - (num(ch2_10755) * 0.12)); })), ({ const Value t9888[] = {element(t2_10757, 1.0), element(t1_10756, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9888, uint32_t(3)); }), t1_10756}; call(G.curveTo_778, undefined, t9885, uint32_t(4)); });
(void)({ const Value t9889[] = {c2_10639, Value(({ Value t9891 = ({ const Value t9890[] = {element(t1_10756, 0.0), element(root_10758, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9890, uint32_t(3)); }); (num(t9891) - (num(ch2_10755) * 0.06)); })), ({ const Value t9892[] = {element(t1_10756, 1.0), element(root_10758, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9892, uint32_t(3)); }), root_10758}; call(G.curveTo_778, undefined, t9889, uint32_t(4)); });
(void)({ const Value t9893 = c2_10639; invoke(t9893, NM(146), SITE(6399), nullptr, uint32_t(0)); });
Value col_10759 = (far6_10747 ? ({ const Value t9894[] = {back4_10666, TX(550), Value(0.28)}; call(G.blend2_742, undefined, t9894, uint32_t(3)); }) : back4_10666);
(void)f655(2.0, fine_10652, al_10695, c2_10639, line8_10656, lw_10655);
(void)({ const Value t9895 = col_10759; set(c2_10639, NM(49), t9895, SITE(6400)); t9895; });
(void)({ const Value t9896 = c2_10639; invoke(t9896, NM(143), SITE(6401), nullptr, uint32_t(0)); });
if (fine_10652) {
{
(void)({ const Value t9897 = c2_10639; invoke(t9897, NM(54), SITE(6402), nullptr, uint32_t(0)); });
(void)({ const Value t9898 = c2_10639; invoke(t9898, NM(262), SITE(6403), nullptr, uint32_t(0)); });
Value g_10763 = ({ const Value t9899 = c2_10639; ({ const Value t9900[] = {element(G15_10753, 0.0), element(G15_10753, 1.0), element(E2_10754, 0.0), element(E2_10754, 1.0)}; invoke(t9899, NM(233), SITE(6404), t9900, uint32_t(4)); }); });
(void)({ const Value t9901 = g_10763; ({ const Value t9902[] = {Value(0.0), ({ const Value t9903[] = {tipc_10667, col_10759, Value(1.0)}; call(G.blend2_742, undefined, t9903, uint32_t(3)); })}; invoke(t9901, NM(234), SITE(6405), t9902, uint32_t(2)); }); });
(void)({ const Value t9904 = g_10763; ({ const Value t9905[] = {Value(0.35), col_10759}; invoke(t9904, NM(234), SITE(6406), t9905, uint32_t(2)); }); });
(void)({ const Value t9906 = g_10763; ({ const Value t9907[] = {Value(0.62), (far6_10747 ? ({ const Value t9908[] = {tipc_10667, TX(550), Value(0.2)}; call(G.blend2_742, undefined, t9908, uint32_t(3)); }) : tipc_10667)}; invoke(t9906, NM(234), SITE(6407), t9907, uint32_t(2)); }); });
(void)({ const Value t9909 = g_10763; ({ const Value t9910[] = {Value(1.0), (far6_10747 ? ({ const Value t9911[] = {tipc_10667, TX(550), Value(0.2)}; call(G.blend2_742, undefined, t9911, uint32_t(3)); }) : tipc_10667)}; invoke(t9909, NM(234), SITE(6408), t9910, uint32_t(2)); }); });
if (less(w_10657, Value(0.3), 1)) {
{
(void)({ const Value t9912 = c2_10639; invoke(t9912, NM(141), SITE(6409), nullptr, uint32_t(0)); });
(void)({ const Value t9913 = c2_10639; ({ Arr* t9914 = array(1); spread(t9914, G15_10753); const Value t9914r = invoke(t9913, NM(148), SITE(6410), t9914->a, uint32_t(t9914->n)); keep(t9914); t9914r; }); });
(void)({ const Value t9915 = c2_10639; ({ const Value t9916[] = {add(({ Value t9918 = element(E2_10754, 0.0); add(t9918, Value((({ Value t9917 = element(E2_10754, 0.0); (num(t9917) - num(element(G15_10753, 0.0))); }) * 0.3))); }), ch2_10755), ({ Value t9920 = element(E2_10754, 1.0); add(t9920, Value((({ Value t9919 = element(E2_10754, 1.0); (num(t9919) - num(element(G15_10753, 1.0))); }) * 0.3))); })}; invoke(t9915, NM(147), SITE(6411), t9916, uint32_t(2)); }); });
(void)({ const Value t9921 = c2_10639; ({ const Value t9922[] = {Value(({ Value t9923 = element(E2_10754, 0.0); (num(t9923) - (num(ch2_10755) * 1.5)); })), element(E2_10754, 1.0)}; invoke(t9921, NM(147), SITE(6412), t9922, uint32_t(2)); }); });
(void)({ const Value t9924 = c2_10639; ({ const Value t9925[] = {Value(({ Value t9926 = element(G15_10753, 0.0); (num(t9926) - (num(ch2_10755) * 1.6)); })), element(G15_10753, 1.0)}; invoke(t9924, NM(147), SITE(6413), t9925, uint32_t(2)); }); });
(void)({ const Value t9927 = c2_10639; invoke(t9927, NM(146), SITE(6414), nullptr, uint32_t(0)); });
(void)({ const Value t9928 = g_10763; set(c2_10639, NM(49), t9928, SITE(6415)); t9928; });
(void)({ const Value t9929 = c2_10639; invoke(t9929, NM(143), SITE(6416), nullptr, uint32_t(0)); });
}
}
if ((near13_10653 && less(w_10657, Value(0.5), 1))) {
{
(void)({ const Value t9930 = TX(551); set(c2_10639, NM(140), t9930, SITE(6417)); t9930; });
(void)({ const double t9931 = (lw_10655 * 0.9); set(c2_10639, NM(144), Value(t9931), SITE(6418)); t9931; });
(void)({ const Value t9932 = c2_10639; invoke(t9932, NM(141), SITE(6419), nullptr, uint32_t(0)); });
{ double i_10764 = 1.0;
for (; (i_10764 < 6.0); (i_10764 = (i_10764 + 1.0))) {
{
double s2_10765 = (i_10764 / 6.0);
(void)({ const Value t9934 = c2_10639; ({ const Value t9935[] = {Value(({ Value t9937 = ({ const Value t9936[] = {element(G15_10753, 0.0), element(E2_10754, 0.0), Value(s2_10765)}; call(G.mix_26, undefined, t9936, uint32_t(3)); }); (num(t9937) - (num(ch2_10755) * 0.2)); })), ({ const Value t9938[] = {element(G15_10753, 1.0), element(E2_10754, 1.0), Value(s2_10765)}; call(G.mix_26, undefined, t9938, uint32_t(3)); })}; invoke(t9934, NM(148), SITE(6420), t9935, uint32_t(2)); }); });
(void)({ const Value t9939 = c2_10639; ({ const Value t9940[] = {Value(({ Value t9942 = ({ const Value t9941[] = {element(t1_10756, 0.0), element(E2_10754, 0.0), Value(s2_10765)}; call(G.mix_26, undefined, t9941, uint32_t(3)); }); (num(t9942) - (num(ch2_10755) * 0.2)); })), ({ const Value t9943[] = {element(t1_10756, 1.0), element(E2_10754, 1.0), Value(s2_10765)}; call(G.mix_26, undefined, t9943, uint32_t(3)); })}; invoke(t9939, NM(147), SITE(6421), t9940, uint32_t(2)); }); });
Value X_10766 = ({ const Value t9944[] = {element(S110_10710, 0.0), element(G15_10753, 0.0), Value(s2_10765)}; call(G.mix_26, undefined, t9944, uint32_t(3)); }); Value Y_10767 = ({ const Value t9945[] = {element(S110_10710, 1.0), element(G15_10753, 1.0), Value(s2_10765)}; call(G.mix_26, undefined, t9945, uint32_t(3)); });
(void)({ const Value t9946 = c2_10639; ({ const Value t9947[] = {Value((num(X_10766) - (num(ch2_10755) * 0.4))), Y_10767}; invoke(t9946, NM(148), SITE(6422), t9947, uint32_t(2)); }); });
(void)({ const Value t9948 = c2_10639; ({ const Value t9949[] = {Value((num(X_10766) - (num(ch2_10755) * 1.1))), Y_10767}; invoke(t9948, NM(147), SITE(6423), t9949, uint32_t(2)); }); });
}
} }
(void)({ const Value t9950 = c2_10639; invoke(t9950, NM(145), SITE(6424), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9952 = ({ const Value t9951 = get(q2_10645, NM(805), SITE(6425)); !truthy(t9951) ? t9951 : Value(near13_10653); }); !truthy(t9952) ? t9952 : Value(less(w_10657, Value(0.5), 1)); }))) {
{
(void)({ const Value t9953 = c2_10639; invoke(t9953, NM(141), SITE(6426), nullptr, uint32_t(0)); });
(void)({ const Value t9954 = c2_10639; ({ const Value t9955[] = {({ const Value t9956[] = {element(G15_10753, 0.0), element(E2_10754, 0.0), Value(0.9)}; call(G.mix_26, undefined, t9956, uint32_t(3)); }), ({ const Value t9957[] = {element(G15_10753, 1.0), element(E2_10754, 1.0), Value(0.9)}; call(G.mix_26, undefined, t9957, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU15_727)}; invoke(t9954, NM(158), SITE(6427), t9955, uint32_t(5)); }); });
(void)({ const Value t9958 = f652(TX(552), o_10644); set(c2_10639, NM(49), t9958, SITE(6428)); t9958; });
(void)({ const Value t9959 = c2_10639; invoke(t9959, NM(143), SITE(6429), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9960 = c2_10639; invoke(t9960, NM(61), SITE(6430), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P14 27496
Value f780(Value q2_11706, Value mixc14_11694, Value L2_11695) { Globals& G = *now_; 
Value o_11707 = ({ const Value t12465[] = {({ const Value t12466 = L2_11695; ({ const Value t12467[] = {q2_11706}; invoke(t12466, NM(237), SITE(7984), t12467, uint32_t(1)); }); }), get(L2_11695, NM(63), SITE(7985)), Value(0.12)}; call(mixc14_11694, undefined, t12465, uint32_t(3)); });
return (less(get(L2_11695, NM(189), SITE(7987)), Value(0.01), 1) ? ({ const Value t12468[] = {o_11707, ({ const Value t12469[] = {q2_11706}; call(G.lampOn_919, undefined, t12469, uint32_t(1)); }), Value((0.42 * num(get(L2_11695, NM(189), SITE(7986)))))}; call(mixc14_11694, undefined, t12468, uint32_t(3)); }) : o_11707);
}
Value w780(const Call& c) { (void)c; const Value mixc14_11694 = c.fn->held_()[0]; const Value L2_11695 = c.fn->held_()[1]; return Value(f780(c[0], mixc14_11694, L2_11695)); }
// function 28364
Value w841(const Call& c) { (void)c;     Value v_11989 = c[0]; 
return Value((num(v_11989) * 0.7));
}
// function 28798
static Sleeper g869(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12091 = c[0]; 
Value l_12092 = ({ const Value t13772[] = {S37_12091, TX(933), ({ const Value t13773 = S37_12091; ({ const Value t13774[] = {Value(3.0), Value(4.0)}; invoke(t13773, NM(899), SITE(8732), t13774, uint32_t(2)); }); })}; call(G.group_968, undefined, t13772, uint32_t(3)); });
(void)(co_await Each{({ const Value t13775 = S37_12091; ({ Arr* t13776 = array(1); spread(t13776, ({ const Value t13777 = l_12092; ({ const Value t13778[] = {Value(function(w870, "", 2, {S37_12091}, 2))}; invoke(t13777, NM(41), SITE(8733), t13778, uint32_t(1)); }); })); const Value t13776r = invoke(t13775, NM(240), SITE(8734), t13776->a, uint32_t(t13776->n)); keep(t13776); t13776r; }); })});
(void)({ const Value t13779 = l_12092; ({ const Value t13780[] = {Value(function(w871, "", 2, {l_12092}, 2))}; invoke(t13779, NM(12), SITE(8735), t13780, uint32_t(1)); }); });
{ double r_12097 = 0.0;
for (; (r_12097 < 4.0); (r_12097 = (r_12097 + 1.0))) {
{
(void)(co_await Each{({ const Value t13782 = S37_12091; ({ Arr* t13783 = array(1); spread(t13783, ({ const Value t13784 = l_12092; ({ const Value t13785[] = {Value(function(w872, "", 1, {S37_12091}, 2))}; invoke(t13784, NM(41), SITE(8736), t13785, uint32_t(1)); }); })); const Value t13783r = invoke(t13782, NM(240), SITE(8737), t13783->a, uint32_t(t13783->n)); keep(t13783); t13783r; }); })});
if (truthy(({ const Value t13786 = S37_12091; ({ const Value t13787[] = {Value(0.5)}; invoke(t13786, NM(584), SITE(8738), t13787, uint32_t(1)); }); }))) {
(void)({ const Value t13788 = S37_12091; ({ const Value t13789[] = {TX(722), Value((-18.0)), element(l_12092, 0.0)}; invoke(t13788, NM(882), SITE(8739), t13789, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t13792 = get(S37_12091, NM(825), SITE(8740)); !truthy(t13792) ? t13792 : ({ const Value t13790 = S37_12091; ({ const Value t13791[] = {Value(0.6)}; invoke(t13790, NM(584), SITE(8741), t13791, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t13793 = element(l_12092, 0.0); ({ const Value t13794[] = {TX(806), Value(2.0), made(SHAPE(177), {Value((({ Value t13795 = get(get(S37_12091, NM(825), SITE(8742)), NM(0), SITE(8743)); less(t13795, get(element(l_12092, 0.0), NM(0), SITE(8744)), 0); }) ? (-1.0) : 1.0))})}; invoke(t13793, NM(902), SITE(8745), t13794, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t13796 = S37_12091; ({ Arr* t13797 = array(1); spread(t13797, ({ const Value t13798 = l_12092; ({ const Value t13799[] = {Value(function(w873, "", 1, {}, 2))}; invoke(t13798, NM(41), SITE(8746), t13799, uint32_t(1)); }); })); const Value t13797r = invoke(t13796, NM(240), SITE(8747), t13797->a, uint32_t(t13797->n)); keep(t13797); t13797r; }); })});
co_return undefined;
}
Value w869(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g869(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28849
Value w880(const Call& c) { (void)c;     Value a2_12120 = c[0]; 
return Value(({ const double t13898 = (-1.0); set(a2_12120, NM(96), Value(t13898), SITE(8818)); t13898; }));
}
// function 29204
Value w946(const Call& c) { (void)c;     Value q2_12245 = c[0]; 
return Value(({ const bool t14636 = true; set(q2_12245, NM(908), Value(t14636), SITE(9318)); t14636; }));
}
// function 29849
static Sleeper g1054(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_12466 = c.fn->held_()[0]; const Value v_12468 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16047 = c2_12466; ({ const Value t16048[] = {Value((num(get(v_12468, NM(0), SITE(10277))) - 1.2)), get(v_12468, NM(91), SITE(10278)), made(SHAPE(175), {Value(1.1)})}; invoke(t16047, NM(898), SITE(10279), t16048, uint32_t(3)); }); })});
co_return undefined;
}
Value w1054(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1054(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30051
Value w1082(const Call& c) { (void)c;     Value b_12533 = c[0]; 
return ({ const Value t16580 = b_12533; ({ const Value t16581[] = {TX(721), Value(2.0)}; invoke(t16580, NM(902), SITE(10601), t16581, uint32_t(2)); }); });
}
// function 30915
Value w1173(const Call& c) { (void)c;   const Value S37_12733 = c.fn->held_()[0];  Value m3_12740 = c[0]; Value i_12741 = c[1]; 
(void)({ const Value t18402 = TX(571); set(m3_12740, NM(926), t18402, SITE(11909)); t18402; });
(void)({ const double t18403 = 1.0; set(m3_12740, NM(738), Value(t18403), SITE(11910)); t18403; });
if (less(i_12741, Value(3.0), 0)) {
{
(void)({ const double t18404 = (equal(i_12741, Value(1.0)) ? 2.35 : 1.0); set(m3_12740, NM(616), Value(t18404), SITE(11911)); t18404; });
(void)({ const Value t18405 = get(S37_12733, NM(88), SITE(11912)); set(m3_12740, NM(88), t18405, SITE(11913)); t18405; });
}
}
return undefined;
}
// pose3 31073
Value f1198(Value p_12792, Value secs_12793, Value o_12794, Value S37_12780, Value a2_12785) { if (missing(o_12794)) o_12794 = Value(object()); 
Value t0_12795 = get(S37_12780, NM(104), SITE(12132));
return ({ const Value t18718 = a2_12785; ({ const Value t18719[] = {p_12792, Value(function(w1199, "", 0, {S37_12780, t0_12795, secs_12793}, 2)), ({ Obj* t18720 = object(2); t18720->put(NM(941), Value(60.0)); copyInto(t18720, o_12794); Value{t18720}; })}; invoke(t18718, NM(902), SITE(12133), t18719, uint32_t(3)); }); });
}
// function 31745
static Sleeper g1271(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12996 = c[0]; 
Value k_12997 = (equal(get(get(S37_12996, NM(919), SITE(12953)), NM(63), SITE(12954)), TX(41)) ? TX(686) : TX(1225)); Value o_12998 = ({ const Value t20036 = S37_12996; ({ const Value t20037[] = {TX(16), TX(35)}; invoke(t20036, NM(900), SITE(12955), t20037, uint32_t(2)); }); }); Value d_12999 = ({ const Value t20038 = S37_12996; ({ const Value t20039[] = {TX(1124), o_12998, made(SHAPE(178), {Value(false)})}; invoke(t20038, NM(901), SITE(12956), t20039, uint32_t(3)); }); }); Value l_13000 = ({ const Value t20040 = global(NM(136), SITE(12957)); ({ const Value t20041[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w1272, "", 2, {S37_12996, k_12997}, 2))}; invoke(t20040, NM(80), SITE(12958), t20041, uint32_t(2)); }); });
(void)({ const Value t20042 = o_12998; const Value t20044 = get(t20042, NM(0), SITE(12959)); const double t20045 = (num(t20044) - 6.0); set(t20042, NM(0), Value(t20045), SITE(12960)); t20045; });
(void)({ const Value t20046 = S37_12996; ({ const Value t20047[] = {k_12997, Value((-17.0)), element(l_13000, 0.0)}; invoke(t20046, NM(882), SITE(12961), t20047, uint32_t(3)); }); });
(void)({ const Value t20048 = S37_12996; ({ const Value t20049[] = {k_12997, Value((-19.0)), element(l_13000, 3.0), Value(3.0)}; invoke(t20048, NM(882), SITE(12962), t20049, uint32_t(4)); }); });
(void)({ const Value t20050 = S37_12996; ({ const Value t20051[] = {({ const Value t20052 = Value(function(w1273, "", 0, {S37_12996, k_12997, l_13000}, 0)); call(t20052, undefined, nullptr, uint32_t(0)); })}; invoke(t20050, NM(291), SITE(12963), t20051, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20053 = S37_12996; ({ Arr* t20054 = array(2); t20054->push(({ const Value t20055 = o_12998; ({ const Value t20056[] = {Value((num(get(S37_12996, NM(0), SITE(12964))) - 3.0)), Value((num(get(G.Z_986, NM(513), SITE(12965))) - 0.4)), made(SHAPE(175), {Value(0.8)})}; invoke(t20055, NM(898), SITE(12966), t20056, uint32_t(3)); }); })); spread(t20054, ({ const Value t20057 = l_13000; ({ const Value t20058[] = {Value(function(w1274, "", 2, {S37_12996}, 2))}; invoke(t20057, NM(41), SITE(12967), t20058, uint32_t(1)); }); })); const Value t20054r = invoke(t20053, NM(240), SITE(12968), t20054->a, uint32_t(t20054->n)); keep(t20054); t20054r; }); })});
(void)({ const Value t20059[] = {S37_12996, d_12999, Value((-16.0))}; call(G.bark_990, undefined, t20059, uint32_t(3)); });
(void)(co_await Each{({ const Value t20060 = o_12998; ({ const Value t20061[] = {Value(1.0), made(SHAPE(175), {Value(0.9)})}; invoke(t20060, NM(904), SITE(12969), t20061, uint32_t(2)); }); })});
co_return undefined;
}
Value w1271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31766
static Sleeper g1276(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13006 = c[0]; 
Value a2_13007 = ({ const Value t20087 = S37_13006; ({ const Value t20088[] = {TX(674), ({ const Value t20089 = S37_13006; ({ const Value t20090[] = {TX(35), TX(32)}; invoke(t20089, NM(899), SITE(12985), t20090, uint32_t(2)); }); })}; invoke(t20087, NM(900), SITE(12986), t20088, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20091 = a2_13007; ({ const Value t20092[] = {get(S37_13006, NM(0), SITE(12987)), get(S37_13006, NM(88), SITE(12988))}; invoke(t20091, NM(898), SITE(12989), t20092, uint32_t(2)); }); })});
const Value t20094 = listOf(({ const Value t20093[] = {S37_13006}; call(G.snack_992, undefined, t20093, uint32_t(1)); })); Value has8_13008 = element(t20094, 0.0); Value p_13009 = element(t20094, 1.0);
(void)(co_await Each{({ const Value t20095 = a2_13007; ({ const Value t20096[] = {p_13009, ({ const Value t20097 = S37_13006; ({ const Value t20098[] = {Value(8.0), Value(16.0)}; invoke(t20097, NM(97), SITE(12990), t20098, uint32_t(2)); }); }), made(SHAPE(101), {has8_13008, TX(1157)})}; invoke(t20095, NM(902), SITE(12991), t20096, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20099[] = {S37_13006, a2_13007, ({ const Value t20100 = S37_13006; ({ const Value t20101[] = {Value(10.0), Value(25.0)}; invoke(t20100, NM(97), SITE(12992), t20101, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t20099, uint32_t(3)); })});
if (truthy(({ const Value t20102 = S37_13006; ({ const Value t20103[] = {Value(0.3)}; invoke(t20102, NM(584), SITE(12993), t20103, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20104[] = {S37_13006, a2_13007, Value(14.0)}; call(G.smoker_5577, undefined, t20104, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t20105 = a2_13007; invoke(t20105, NM(904), SITE(12994), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1276(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1276(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32024
Value w1298(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13102 = c[0]; Value i_13103 = c[1]; 
return ({ const Value t20634 = a2_13102; ({ const Value t20635[] = {Value(({ double t20636 = G.BOARD_947; (t20636 + (truthy(i_13103) ? 1.1 : (-0.9))); })), Value(24.7), G.slow_980}; invoke(t20634, NM(898), SITE(13324), t20635, uint32_t(3)); }); });
}
// ahead 34130
Value w1432(const Call& c) { Globals& G = *now_; (void)c;     Value L2_13540 = c[0]; Value a2_13541 = c[1]; Value X_13542 = c[2]; Value Z6_13543 = c[3]; Value step4_13544 = c[4]; Value t22828 = c[5]; if (t22828.undef()) t22828 = Value(object()); const Value t22829 = t22828; needObject(t22829); Value t22830 = get(t22829, NM(320), SITE(14761)); if (t22830.undef()) t22830 = Value(1.0); Value thin2_13545 = t22830; Value t22831 = get(t22829, NM(839), SITE(14762)); if (t22831.undef()) t22831 = Value(false); Value door4_13546 = t22831; Value t22832 = get(t22829, NM(962), SITE(14763)); if (t22832.undef()) t22832 = Value(false); Value ghost2_13547 = t22832; 
double dx_13548 = (num(X_13542) - num(get(a2_13541, NM(0), SITE(14764)))); double dz_13549 = (num(Z6_13543) - num(get(a2_13541, NM(88), SITE(14765)))); Value D9_13550 = ({ const Value t22834 = ({ const Value t22833[] = {Value(dx_13548), Value(dz_13549)}; call(G.hypot4_1006, undefined, t22833, uint32_t(2)); }); truthy(t22834) ? t22834 : Value(0.000001); }); double ux_13551 = (dx_13548 / num(D9_13550)); double uz_13552 = (dz_13549 / num(D9_13550)); const Value t22836 = listOf(({ const Value t22835 = f1416(a2_13541); truthy(t22835) ? t22835 : listed({Value(0.2), Value(0.15)}); })); Value w_13553 = element(t22836, 0.0); Value d_13554 = element(t22836, 1.0); Value near13_13555 = Value(array()); bool rest5_13556 = equal(({ Value t22838; t22838 = ({ const Value t22839 = get(L2_13540, NM(909), SITE(14766)); if (t22839.none()) goto L22837; get(t22839, NM(9), SITE(14767)); }); L22837: t22838; }), TX(18));
if (!truthy(ghost2_13547)) {
for (Walk t22840(f1428(L2_13540)); t22840.next();) { Value b_13566 = t22840.now();
{
Value o_13567 = get(b_13566, NM(75), SITE(14768));
if (truthy(({ const bool t22844 = equal(o_13567, a2_13541); t22844 ? Value(t22844) : ({ const Value t22843 = ({ const Value t22842 = get(o_13567, NM(936), SITE(14769)); !truthy(t22842) ? t22842 : Value(({ Value t22841 = get(o_13567, NM(936), SITE(14770)); equal(t22841, get(a2_13541, NM(936), SITE(14771))); })); }); !truthy(t22843) ? t22843 : Value(!truthy(get(a2_13541, NM(903), SITE(14772)))); }); }))) {
continue;
}
Value mine5_13568 = ({ const Value t22845[] = {a2_13541, o_13567}; call(G.own3_1015, undefined, t22845, uint32_t(2)); });
if (truthy(({ const Value t22856 = ({ const Value t22853 = ({ const Value t22851 = ({ const Value t22849 = ({ const Value t22846 = mine5_13568; !truthy(t22846) ? t22846 : get(o_13567, NM(916), SITE(14773)); }); !truthy(t22849) ? t22849 : ({ const Value t22847 = G.WHEELS2_1011; ({ const Value t22848[] = {get(o_13567, NM(916), SITE(14774))}; invoke(t22847, NM(10), SITE(14775), t22848, uint32_t(1)); }); }); }); truthy(t22851) ? t22851 : Value((({ Value t22850 = get(o_13567, NM(0), SITE(14776)); (num(t22850) - num(get(a2_13541, NM(0), SITE(14777)))); }) > 3.0)); }); truthy(t22853) ? t22853 : Value((({ Value t22852 = get(a2_13541, NM(0), SITE(14778)); (num(t22852) - num(get(o_13567, NM(0), SITE(14779)))); }) > 3.0)); }); truthy(t22856) ? t22856 : Value(less(({ const Value t22854[] = {Value(({ Value t22855 = get(o_13567, NM(88), SITE(14780)); (num(t22855) - num(get(a2_13541, NM(88), SITE(14781)))); }))}; call(G.abs6_1003, undefined, t22854, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W8_13569 = (num(({ Value t22857 = add(w_13553, get(b_13566, NM(30), SITE(14782))); add(t22857, Value((truthy(mine5_13568) ? 0.02 : G.AIR4_1014))); })) * num(thin2_13545)); double G15_13570 = (num(({ Value t22858 = add(d_13554, get(b_13566, NM(766), SITE(14783))); add(t22858, Value((truthy(mine5_13568) ? 0.03 : G.AIR4_1014))); })) * num(thin2_13545));
if (truthy(({ const Value t22859 = mine5_13568; !truthy(t22859) ? t22859 : Value(!truthy(get(o_13567, NM(916), SITE(14784)))); }))) {
{
(void)(W8_13569 = (W8_13569 * 0.86));
(void)(G15_13570 = (G15_13570 * 0.86));
}
}
Value goal_13571 = ({ const Value t22860[] = {X_13542, Z6_13543, b_13566, get(o_13567, NM(0), SITE(14785)), get(o_13567, NM(88), SITE(14786)), Value(W8_13569), Value(G15_13570)}; call(G.deep_1016, undefined, t22860, uint32_t(7)); });
if (less(goal_13571, Value(1.05), 0)) {
{
double k_13574 = std::sqrt((num(goal_13571) / 1.08));
if ((k_13574 < 0.25)) {
continue;
}
(void)(W8_13569 = (W8_13569 * k_13574));
(void)(G15_13570 = (G15_13570 * k_13574));
}
}
Value now3_13572 = ({ const Value t22861[] = {get(a2_13541, NM(0), SITE(14787)), get(a2_13541, NM(88), SITE(14788)), b_13566, get(o_13567, NM(0), SITE(14789)), get(o_13567, NM(88), SITE(14790)), Value(W8_13569), Value(G15_13570)}; call(G.deep_1016, undefined, t22861, uint32_t(7)); });
Value v2_13573 = (truthy(({ const bool t22863 = ({ Value t22862 = get(o_13567, NM(93), SITE(14792)); equal(t22862, ({ 0.0; undefined; })); }); t22863 ? Value(t22863) : get(o_13567, NM(916), SITE(14793)); })) ? null : get(o_13567, NM(963), SITE(14791)));
(void)({ const Value t22864 = near13_13555; ({ const Value t22865[] = {listed({get(o_13567, NM(0), SITE(14794)), get(o_13567, NM(88), SITE(14795)), Value(W8_13569), Value(G15_13570), now3_13572, v2_13573})}; invoke(t22864, NM(5), SITE(14796), t22865, uint32_t(1)); }); });
}
}
}
for (Walk t22866(({ const Value t22867 = L2_13540; invoke(t22867, NM(960), SITE(14797), nullptr, uint32_t(0)); })); t22866.next();) { Value s2_13575 = t22866.now();
{
if ((({ Value t22870 = ({ const Value t22868[] = {Value(({ Value t22869 = get(s2_13575, NM(0), SITE(14798)); (num(t22869) - num(get(a2_13541, NM(0), SITE(14799)))); }))}; call(G.abs6_1003, undefined, t22868, uint32_t(1)); }); less(t22870, add(Value(3.0), get(s2_13575, NM(30), SITE(14800))), 1); }) || ({ Value t22873 = ({ const Value t22871[] = {Value(({ Value t22872 = get(s2_13575, NM(88), SITE(14801)); (num(t22872) - num(get(a2_13541, NM(88), SITE(14802)))); }))}; call(G.abs6_1003, undefined, t22871, uint32_t(1)); }); less(t22873, add(Value(2.5), get(s2_13575, NM(766), SITE(14803))), 1); }))) {
continue;
}
Value W8_13576 = ({ Value t22874 = get(s2_13575, NM(30), SITE(14804)); add(t22874, Value(((num(w_13553) * 0.85) * num(thin2_13545)))); }); Value G15_13577 = ({ Value t22875 = get(s2_13575, NM(766), SITE(14805)); add(t22875, Value(((num(d_13554) * 0.85) * num(thin2_13545)))); });
if (truthy(({ const bool t22876 = equal(get(s2_13575, NM(18), SITE(14806)), TX(650)); t22876 ? Value(t22876) : door4_13546; }))) {
{
if (truthy(door4_13546)) {
continue;
}
}
}
if ((less(({ const Value t22877[] = {Value((num(X_13542) - num(get(s2_13575, NM(0), SITE(14807)))))}; call(G.abs6_1003, undefined, t22877, uint32_t(1)); }), W8_13576, 0) && less(({ const Value t22878[] = {Value((num(Z6_13543) - num(get(s2_13575, NM(88), SITE(14808)))))}; call(G.abs6_1003, undefined, t22878, uint32_t(1)); }), G15_13577, 0))) {
{
if (!equal(get(s2_13575, NM(18), SITE(14809)), TX(650))) {
continue;
}
}
}
(void)({ const Value t22879 = near13_13555; ({ const Value t22880[] = {listed({get(s2_13575, NM(0), SITE(14810)), get(s2_13575, NM(88), SITE(14811)), W8_13576, G15_13577, Value(0.0), null, Value(((less(({ const Value t22881[] = {Value(({ Value t22882 = get(a2_13541, NM(0), SITE(14812)); (num(t22882) - num(get(s2_13575, NM(0), SITE(14813)))); }))}; call(G.abs6_1003, undefined, t22881, uint32_t(1)); }), W8_13576, 0) && less(({ const Value t22883[] = {Value(({ Value t22884 = get(a2_13541, NM(88), SITE(14814)); (num(t22884) - num(get(s2_13575, NM(88), SITE(14815)))); }))}; call(G.abs6_1003, undefined, t22883, uint32_t(1)); }), G15_13577, 0)) ? 2.0 : 1.0))})}; invoke(t22879, NM(5), SITE(14816), t22880, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near13_13555, SITE(14817)))) {
{
(void)({ const double t22885 = 0.0; set(a2_13541, NM(91), Value(t22885), SITE(14818)); t22885; });
return listed({Value(ux_13551), Value(uz_13552), Value(0.0)});
}
}

Value v_13558 = ({ const Value t22886 = get(step4_13544, NM(150), SITE(14819)); truthy(t22886) ? t22886 : Value(1.2); }); double lo_13559 = (rest5_13556 ? 9.6 : 9.7); Value hi_13560 = ({ const Value t22887[] = {Value((rest5_13556 ? 28.0 : 24.32)), get(a2_13541, NM(88), SITE(14820)), Z6_13543}; call(G.max7_1005, undefined, t22887, uint32_t(3)); }); Value last3_13561 = ({ const Value t22888 = get(a2_13541, NM(91), SITE(14821)); truthy(t22888) ? t22888 : Value(0.0); }); Value order3_13562 = (truthy(last3_13561) ? ({ Arr* t22889 = array(3); t22889->push(Value(0.0)); spread(t22889, ({ const Value t22890 = G.TRY_1019; ({ const Value t22891[] = {Value(function(w1434, "", 1, {last3_13561}, 2))}; invoke(t22890, NM(4), SITE(14822), t22891, uint32_t(1)); }); })); spread(t22889, ({ const Value t22892 = G.TRY_1019; ({ const Value t22893[] = {Value(function(w1435, "", 1, {last3_13561}, 2))}; invoke(t22892, NM(4), SITE(14823), t22893, uint32_t(1)); }); })); Value{t22889}; }) : G.TRY_1019);
Value R3_13564 = ({ const bool t22897 = (!rest5_13556 && !truthy(door4_13546)); !t22897 ? Value(t22897) : ({ Value t22895; t22895 = ({ const Value t22896 = get(L2_13540, NM(909), SITE(14824)); if (t22896.none()) goto L22894; get(t22896, NM(398), SITE(14825)); }); L22894: t22895; }); });
for (Walk t22898(order3_13562); t22898.next();) { Value q2_13593 = t22898.now();
{
Value c2_13594 = ({ const Value t22899[] = {q2_13593}; call(G.cos7_1008, undefined, t22899, uint32_t(1)); }); double s2_13595 = (-num(({ const Value t22900[] = {q2_13593}; call(G.sin7_1007, undefined, t22900, uint32_t(1)); }))); double vx_13596 = ((ux_13551 * num(c2_13594)) - (uz_13552 * s2_13595)); double vz_13597 = ((ux_13551 * s2_13595) + (uz_13552 * num(c2_13594)));
bool ok2_13598 = true;
for (Walk t22901(G.FAR4_1020); t22901.next();) { Value f3_13599 = t22901.now();
{
Value r_13600 = ({ const Value t22902[] = {f3_13599, D9_13550}; call(G.min7_1004, undefined, t22902, uint32_t(2)); });
if (truthy(({ const Value t22903 = q2_13593; !truthy(t22903) ? t22903 : Value(less(f3_13599, Value(0.8), 1)); }))) {
break;
}
Value px3_13601 = ({ Value t22904 = get(a2_13541, NM(0), SITE(14826)); add(t22904, Value((vx_13596 * num(r_13600)))); }); Value pz_13602 = ({ Value t22905 = get(a2_13541, NM(88), SITE(14827)); add(t22905, Value((vz_13597 * num(r_13600)))); });
if (truthy(({ const Value t22908 = ({ const Value t22907 = f1437(px3_13601, pz_13602, R3_13564, L2_13540); !truthy(t22907) ? t22907 : Value(!truthy(({ Value t22906 = get(a2_13541, NM(0), SITE(14828)); f1437(t22906, get(a2_13541, NM(88), SITE(14829)), R3_13564, L2_13540); }))); }); !truthy(t22908) ? t22908 : Value(!truthy(f1437(X_13542, Z6_13543, R3_13564, L2_13540))); }))) {
{
(void)(ok2_13598 = false);
break;
}
}
if ((((less(pz_13602, Value(lo_13559), 0) && less(pz_13602, get(a2_13541, NM(88), SITE(14830)), 0)) || (less(pz_13602, hi_13560, 1) && less(pz_13602, get(a2_13541, NM(88), SITE(14831)), 1))) || !f1433(px3_13601, pz_13602, (num(r_13600) / num(v_13558)), near13_13555, a2_13541))) {
{
(void)(ok2_13598 = false);
break;
}
}
if (truthy(({ const Value t22912 = ({ const Value t22911 = ({ const bool t22909 = !truthy(q2_13593); !t22909 ? Value(t22909) : f1436(px3_13601, pz_13602, L2_13540, w_13553, d_13554); }); !truthy(t22911) ? t22911 : Value(!truthy(({ Value t22910 = get(a2_13541, NM(0), SITE(14832)); f1436(t22910, get(a2_13541, NM(88), SITE(14833)), L2_13540, w_13553, d_13554); }))); }); !truthy(t22912) ? t22912 : Value(!truthy(f1436(X_13542, Z6_13543, L2_13540, w_13553, d_13554))); }))) {
{
(void)(ok2_13598 = false);
break;
}
}
if (truthy(({ const Value t22922 = q2_13593; !truthy(t22922) ? t22922 : ({ const Value t22921 = ({ const Value t22917 = ({ const Value t22913 = L2_13540; ({ const Value t22914[] = {px3_13601, pz_13602, get(a2_13541, NM(0), SITE(14834)), get(a2_13541, NM(88), SITE(14835))}; invoke(t22913, NM(921), SITE(14836), t22914, uint32_t(4)); }); }); truthy(t22917) ? t22917 : ({ const Value t22915 = L2_13540; ({ const Value t22916[] = {px3_13601, pz_13602}; invoke(t22915, NM(961), SITE(14837), t22916, uint32_t(2)); }); }); }); truthy(t22921) ? t22921 : ({ const Value t22920 = ({ const Value t22918[] = {L2_13540, px3_13601, pz_13602}; call(G.ours_1018, undefined, t22918, uint32_t(3)); }); !truthy(t22920) ? t22920 : Value(!truthy(({ const Value t22919[] = {L2_13540, get(a2_13541, NM(0), SITE(14838)), get(a2_13541, NM(88), SITE(14839))}; call(G.ours_1018, undefined, t22919, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_13598 = false);
break;
}
}
if (equal(r_13600, D9_13550)) {
break;
}
}
}
if (ok2_13598) {
{
(void)({ const Value t22926 = (truthy(q2_13593) ? Value(Jsign(num(q2_13593))) : (truthy(({ const Value t22925 = last3_13561; !truthy(t22925) ? t22925 : ({ const Value t22923 = near13_13555; ({ const Value t22924[] = {Value(function(w1438, "", 1, {a2_13541}, 2))}; invoke(t22923, NM(8), SITE(14840), t22924, uint32_t(1)); }); }); })) ? last3_13561 : Value(0.0))); set(a2_13541, NM(91), t22926, SITE(14841)); t22926; });
return listed({Value(vx_13596), Value(vz_13597), q2_13593});
}
}
}
}
return null;
}
// pose 37133
Value f1470(Value g_13800, Value q2_13801, Value K_13802) { Globals& G = *now_; 
Value T4_13803 = get(g_13800, NM(968), SITE(15541)); Value B12_13804 = ({ const Value t23615 = ({ Value t23612; t23612 = ({ const Value t23613 = get(get(get(K_13802, NM(101), SITE(15542)), NM(63), SITE(15543)), NM(997), SITE(15544)); if (t23613.none()) goto L23611; element(t23613, get(q2_13801, NM(117), SITE(15545))); }); L23611: t23612; }); truthy(t23615) ? t23615 : ({ Value t23614 = G.BEASTS_812; element(t23614, get(q2_13801, NM(117), SITE(15546))); }); }); Value wild3_13805 = ({ Value t23616 = G.WILD2_1063; element(t23616, get(q2_13801, NM(117), SITE(15547))); }); bool still11_13806 = (!truthy(get(q2_13801, NM(81), SITE(15548))) && !truthy(get(q2_13801, NM(998), SITE(15549)))); Value sit2_13807 = ({ const Value t23619 = ({ const Value t23618 = ({ const Value t23617 = get(T4_13803, NM(999), SITE(15550)); !truthy(t23617) ? t23617 : Value(equal(get(q2_13801, NM(1000), SITE(15551)), TX(51))); }); !truthy(t23618) ? t23618 : Value(less(get(q2_13801, NM(738), SITE(15552)), Value(0.6), 0)); }); !truthy(t23619) ? t23619 : Value(still11_13806); }); double r_13808 = std::sin(({ double t23621 = ({ Value t23620 = get(K_13802, NM(105), SITE(15553)); (num(t23620) * (0.13 + (0.1 * num(get(q2_13801, NM(738), SITE(15554)))))); }); (t23621 + (num(get(q2_13801, NM(333), SITE(15555))) * 2.1)); })); Value hide_13809 = ({ Value t23623; t23623 = ({ const Value t23625 = ({ Value t23624 = G.HIDES_1078; element(t23624, get(q2_13801, NM(117), SITE(15556))); }); if (t23625.none()) goto L23622; element(t23625, std::floor(({ Value t23627 = get(q2_13801, NM(738), SITE(15557)); (num(t23627) * num(lengthOf(({ Value t23626 = G.HIDES_1078; element(t23626, get(q2_13801, NM(117), SITE(15558))); }), SITE(15559)))); }))); }); L23622: t23623; }); double hop2_13810 = (truthy(({ const Value t23629 = get(q2_13801, NM(616), SITE(15562)); !truthy(t23629) ? t23629 : get(T4_13803, NM(1001), SITE(15563)); })) ? ({ Value t23628 = get(T4_13803, NM(1001), SITE(15560)); (num(t23628) * std::fabs(std::sin((num(get(q2_13801, NM(200), SITE(15561))) * 0.9)))); }) : 0.0);
if (!truthy(B12_13804)) {
return null;
}
return made(SHAPE(278), {B12_13804, (truthy(sit2_13807) ? get(T4_13803, NM(999), SITE(15564)) : get(q2_13801, NM(117), SITE(15565))), made(SHAPE(279), {get(q2_13801, NM(96), SITE(15566)), (still11_13806 ? ({ 0.0; undefined; }) : (truthy(wild3_13805) ? get(q2_13801, NM(200), SITE(15567)) : Value(({ double t23632 = ((num(get(q2_13801, NM(200), SITE(15568))) * 2.0) * M_PI); (t23632 / num(({ const Value t23631 = ({ const Value t23630[] = {get(q2_13801, NM(117), SITE(15569)), Value((!!truthy(get(q2_13801, NM(311), SITE(15570))) && !!truthy(get(q2_13801, NM(81), SITE(15571))))), get(q2_13801, NM(160), SITE(15572))}; call(G.STRIDE_765, undefined, t23630, uint32_t(3)); }); truthy(t23631) ? t23631 : Value((0.8 * num(get(B12_13804, NM(407), SITE(15573))))); }))); })))), ({ double t23633 = (num(get(g_13800, NM(97), SITE(15574))) * 31.0); add(Value(t23633), get(q2_13801, NM(333), SITE(15575))); }), Value((!!truthy(get(q2_13801, NM(311), SITE(15576))) && !!truthy(get(q2_13801, NM(81), SITE(15577))))), (truthy(({ const Value t23634 = wild3_13805; !truthy(t23634) ? t23634 : Value(hop2_13810); })) ? Value(hop2_13810) : ({ 0.0; undefined; })), Value((((still11_13806 && !equal(get(q2_13801, NM(1000), SITE(15578)), TX(1338))) && !truthy(get(g_13800, NM(1003), SITE(15579)))) ? (num(({ const Value t23635[] = {Value(r_13808), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t23635, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t23636 = (num(get(K_13802, NM(105), SITE(15580))) * 1.4); (t23636 + (num(get(q2_13801, NM(333), SITE(15581))) * 2.0)); })), get(q2_13801, NM(160), SITE(15582)), (equal(get(q2_13801, NM(117), SITE(15585)), TX(1146)) ? ({ Value t23638 = G.COATS2_1077; element(t23638, std::floor(({ Value t23637 = get(q2_13801, NM(738), SITE(15583)); (num(t23637) * num(lengthOf(G.COATS2_1077, SITE(15584)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_13801, NM(117), SITE(15587)), TX(1146)) ? Value(Jmod(num(get(q2_13801, NM(333), SITE(15586))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_13801, NM(117), SITE(15589)), TX(1339)) ? Value((Jmod(num(get(q2_13801, NM(333), SITE(15588))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t23640; t23640 = ({ const Value t23641 = hide_13809; if (t23641.none()) goto L23639; element(t23641, 0.0); }); L23639: t23640; }), ({ Value t23643; t23643 = ({ const Value t23644 = hide_13809; if (t23644.none()) goto L23642; element(t23644, 1.0); }); L23642: t23643; }), get(T4_13803, NM(762), SITE(15590)), (equal(get(q2_13801, NM(117), SITE(15593)), TX(1031)) ? Value((truthy(({ const Value t23645 = get(q2_13801, NM(998), SITE(15591)); truthy(t23645) ? t23645 : get(g_13800, NM(1003), SITE(15592)); })) ? 0.9 : (0.3 + (0.3 * r_13808)))) : ({ 0.0; undefined; }))})});
}
// lens3 43052
Value f1643(Value y2_15108, double h4_15109, Value L2_15110, Value ctx_14749, Value tone3_14767) { 
Value g_15111 = ({ const Value t26935 = ctx_14749; ({ const Value t26936[] = {Value(0.0), add(y2_15108, Value(h4_15109)), Value(0.0), Value((num(y2_15108) - h4_15109))}; invoke(t26935, NM(233), SITE(17852), t26936, uint32_t(4)); }); });
(void)({ const Value t26937 = L2_15110; ({ const Value t26938[] = {Value(function(w1644, "", 2, {g_15111, L2_15110, tone3_14767}, 2))}; invoke(t26937, NM(12), SITE(17853), t26938, uint32_t(1)); }); });
return g_15111;
}
// function 45348
Value w1679(const Call& c) { (void)c;   const Value a2_15789 = c.fn->held_()[0];  Value q2_15828 = c[0]; 
return Value((equal(get(q2_15828, NM(9), SITE(18378)), TX(1574)) && less(get(a2_15789, NM(1156), SITE(18379)), Value(0.015), 1)));
}
// function 49323
Value w1744(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16312 = c.fn->held_()[0];  Value X_16339 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t29360[] = {sd_16312, Value(1011.0), Value((num(X_16339) / 5.0))}; call(G.noise_30, undefined, t29360, uint32_t(3)); })))));
}
// across2 52776
Value f1944(Value z_18163, Value q2_18164, Value flat9_18165, Value al_18166, Box* ground4_17804, Box* c2_17714, Value box10_17715, Box* right_17749, Box* L2_17771, Box* w_17719, Box* sunX_17756, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; if (missing(q2_18164)) q2_18164 = ground4_17804->v; if (missing(flat9_18165)) flat9_18165 = Value(false); if (missing(al_18166)) al_18166 = Value(1.0); 
Value g_18167 = ({ const Value t33268 = c2_17714->v; ({ const Value t33269[] = {get(box10_17715, NM(0), SITE(21509)), Value(0.0), right_17749->v, Value(0.0)}; invoke(t33268, NM(233), SITE(21510), t33269, uint32_t(4)); }); }); double a2_18168 = f2173(z_18163, airy2_17809, L2_17771, st4_17717, here3_17742);
double lit__18169 = (less(get(L2_17771->v, NM(594), SITE(21512)), Value(0.01), 1) ? ({ double t33271 = (0.14 + (0.11 * num(({ const Value t33270[] = {z_18163, Value(60.0), Value(600.0)}; call(G.ease_28, undefined, t33270, uint32_t(3)); })))); (t33271 * num(get(L2_17771->v, NM(594), SITE(21511)))); }) : 0.0);
{ double i_18170 = 0.0;
for (; (i_18170 <= 4.0); (i_18170 = (i_18170 + 1.0))) {
{
double d_18171 = ({ double t33274 = (num(({ Value t33273 = get(box10_17715, NM(0), SITE(21513)); add(t33273, Value(((num(w_17719->v) * i_18170) / 4.0))); })) - num(sunX_17756->v)); (t33274 / (num(w_17719->v) * 0.42)); });
(void)({ const Value t33275 = g_18167; ({ const Value t33276[] = {Value((i_18170 / 4.0)), ({ const Value t33277[] = {({ const Value t33278[] = {({ const Value t33279[] = {q2_18164, (truthy(flat9_18165) ? get(L2_17771->v, NM(312), SITE(21514)) : ({ const Value t33280 = L2_17771->v; ({ const Value t33281[] = {Value((i_18170 / 4.0))}; invoke(t33280, NM(1306), SITE(21515), t33281, uint32_t(1)); }); })), Value(a2_18168)}; call(G.mixc_1468, undefined, t33279, uint32_t(3)); }), ({ const Value t33282 = L2_17771->v; ({ const Value t33283[] = {Value((i_18170 / 4.0))}; invoke(t33282, NM(324), SITE(21516), t33283, uint32_t(1)); }); }), Value((lit__18169 + ((0.16 * num(get(L2_17771->v, NM(1307), SITE(21517)))) * std::exp(((-d_18171) * d_18171)))))}; call(G.mixc_1468, undefined, t33278, uint32_t(3)); }), al_18166}; call(G.css_1467, undefined, t33277, uint32_t(2)); })}; invoke(t33275, NM(234), SITE(21518), t33276, uint32_t(2)); }); });
}
} }
return g_18167;
}
Value w1944(const Call& c) { (void)c; Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17715 = c.fn->held_()[2]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_17717 = c.fn->held_()[8]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1944(c[0], c[1], c[2], c[3], ground4_17804, c2_17714, box10_17715, right_17749, L2_17771, w_17719, sunX_17756, airy2_17809, st4_17717, here3_17742)); }
// drifts 52789
Value f1946(double n3_18177, Value z_18178, Box* f3_17735, Box* dz_17727, Box* s2_17737, Box* carX_17745, Value box10_17715, Box* right_17749, Box* c2_17714, Value world_17716, Box* PY_17751, Box* land_17732, Box* PX_17750, Box* L2_17771, Box* white2_17765, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
double m3_18179 = (num(f3_17735->v) / num(add(z_18178, dz_17727->v))); Value z2_18180 = element(G.Z3_1537, (n3_18177 + 1.0)); double G15_18181 = 34.0; double a2_18182 = (std::floor(((num(s2_17737->v) - ((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(21535)))) / m3_18179)) / G15_18181)) - 1.0); double b_18183 = (std::ceil((num(add(s2_17737->v, Value(((num(right_17749->v) - num(carX_17745->v)) / m3_18179)))) / G15_18181)) + 1.0);
(void)({ const Value t33297 = c2_17714->v; invoke(t33297, NM(141), SITE(21536), nullptr, uint32_t(0)); });
{ double i_18184 = a2_18182;
for (; (i_18184 <= b_18183); (i_18184 = (i_18184 + 1.0))) {
{
if (less(({ const Value t33299[] = {get(world_17716, NM(86), SITE(21537)), Value((840.0 + n3_18177)), Value(i_18184)}; call(G.hash_29, undefined, t33299, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_18185 = (num(({ double t33301 = i_18184; add(Value(t33301), ({ const Value t33300[] = {get(world_17716, NM(86), SITE(21538)), Value((841.0 + n3_18177)), Value(i_18184)}; call(G.hash_29, undefined, t33300, uint32_t(3)); })); })) * G15_18181); double u_18186 = (0.15 + (0.7 * num(({ const Value t33302[] = {get(world_17716, NM(86), SITE(21539)), Value((842.0 + n3_18177)), Value(i_18184)}; call(G.hash_29, undefined, t33302, uint32_t(3)); })))); double w2_18187 = (7.0 + (20.0 * num(({ const Value t33303[] = {get(world_17716, NM(86), SITE(21540)), Value((843.0 + n3_18177)), Value(i_18184)}; call(G.hash_29, undefined, t33303, uint32_t(3)); })))); Value x_18189 = f2154(Value(X_18185), ({ const Value t33304[] = {z_18178, z2_18180, Value(u_18186)}; call(G.mix_26, undefined, t33304, uint32_t(3)); }), carX_17745, s2_17737, f3_17735, dz_17727); Value y_18190 = f1947(X_18185, PY_17751, land_17732, z_18178, z2_18180, u_18186, yh_17747, H0_17744, f3_17735, dz_17727); Value y12_18191 = f1947((X_18185 + w2_18187), PY_17751, land_17732, z_18178, z2_18180, u_18186, yh_17747, H0_17744, f3_17735, dz_17727); double mm_18192 = (num(f3_17735->v) / num(add(({ const Value t33305[] = {z_18178, z2_18180, Value(u_18186)}; call(G.mix_26, undefined, t33305, uint32_t(3)); }), dz_17727->v)));
if ((less(y12_18191, Value((num(y_18190) - 30.0)), 0) || less(y12_18191, add(y_18190, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t33306 = c2_17714->v; ({ const Value t33307[] = {x_18189, y_18190}; invoke(t33306, NM(148), SITE(21541), t33307, uint32_t(2)); }); });
(void)({ const Value t33308 = c2_17714->v; ({ const Value t33309[] = {add(x_18189, Value(((w2_18187 * 0.4) * mm_18192))), Value(((num(add(y_18190, y12_18191)) / 2.0) - (0.5 * mm_18192))), add(x_18189, Value((w2_18187 * mm_18192))), y12_18191}; invoke(t33308, NM(329), SITE(21542), t33309, uint32_t(4)); }); });
(void)({ const Value t33310 = c2_17714->v; ({ const Value t33311[] = {add(x_18189, Value(((w2_18187 * 0.5) * mm_18192))), Value(((num(add(y_18190, y12_18191)) / 2.0) + (0.45 * mm_18192))), x_18189, y_18190}; invoke(t33310, NM(329), SITE(21543), t33311, uint32_t(4)); }); });
}
} }
(void)({ Value t33315 = c2_17714->v; ({ const Value t33314 = ({ const Value t33312[] = {({ const Value t33313[] = {get(L2_17771->v, NM(63), SITE(21544)), get(L2_17771->v, NM(38), SITE(21545)), Value(0.5)}; call(G.mixc_1468, undefined, t33313, uint32_t(3)); }), Value(((0.15 * num(get(L2_17771->v, NM(231), SITE(21546)))) * num(white2_17765->v)))}; call(G.css_1467, undefined, t33312, uint32_t(2)); }); set(t33315, NM(49), t33314, SITE(21547)); t33314; }); });
(void)({ const Value t33316 = c2_17714->v; invoke(t33316, NM(143), SITE(21548), nullptr, uint32_t(0)); });
(void)({ const Value t33317 = c2_17714->v; invoke(t33317, NM(141), SITE(21549), nullptr, uint32_t(0)); });
{ double i_18194 = double(i32(a2_18182) >> (u32(2.0) & 31));
for (; (i_18194 <= double(i32(b_18183) >> (u32(2.0) & 31))); (i_18194 = (i_18194 + 1.0))) {
if (less(({ const Value t33319[] = {get(world_17716, NM(86), SITE(21550)), Value((845.0 + n3_18177)), Value(i_18194)}; call(G.hash_29, undefined, t33319, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_18195 = ((i_18194 * G15_18181) * 4.0); double up6_18196 = ((1.5 * num(({ const Value t33320[] = {get(world_17716, NM(86), SITE(21551)), Value((846.0 + n3_18177)), Value(i_18194)}; call(G.hash_29, undefined, t33320, uint32_t(3)); }))) - 0.75);
{ double q2_18197 = 0.0;
for (; (q2_18197 < 22.0); (q2_18197 = (q2_18197 + 1.0))) {
{
double X13_18198 = (X_18195 + (q2_18197 * 1.5)); Value k2_18199 = ({ const Value t33322[] = {Value(({ double t33323 = (0.5 + (up6_18196 * ((q2_18197 / 22.0) - 0.5))); (t33323 + (0.06 * std::sin((q2_18197 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp_25, undefined, t33322, uint32_t(3)); }); Value x_18200 = f2154(Value(X13_18198), ({ const Value t33324[] = {z_18178, z2_18180, k2_18199}; call(G.mix_26, undefined, t33324, uint32_t(3)); }), carX_17745, s2_17737, f3_17735, dz_17727);
if ((less(x_18200, get(box10_17715, NM(0), SITE(21552)), 0) || less(x_18200, right_17749->v, 1))) {
continue;
}
Value y_18201 = ({ const Value t33325[] = {Value(f2155(({ const Value t33326 = land_17732->v; ({ const Value t33327[] = {Value(X13_18198), z_18178}; invoke(t33326, NM(6), SITE(21553), t33327, uint32_t(2)); }); }), z_18178, yh_17747, H0_17744, f3_17735, dz_17727)), Value(f2155(({ const Value t33328 = land_17732->v; ({ const Value t33329[] = {Value(X13_18198), z2_18180}; invoke(t33328, NM(6), SITE(21554), t33329, uint32_t(2)); }); }), z2_18180, yh_17747, H0_17744, f3_17735, dz_17727)), k2_18199}; call(G.mix_26, undefined, t33325, uint32_t(3)); });
(void)({ const Value t33330 = c2_17714->v; ({ const Value t33331[] = {x_18200, add(y_18201, Value(double(i32(q2_18197) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t33330, NM(235), SITE(21555), t33331, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t33335 = c2_17714->v; ({ const Value t33334 = ({ const Value t33332[] = {({ const Value t33333[] = {get(L2_17771->v, NM(63), SITE(21556)), get(L2_17771->v, NM(38), SITE(21557)), Value(0.4)}; call(G.mixc_1468, undefined, t33333, uint32_t(3)); }), Value(((0.35 * num(get(L2_17771->v, NM(231), SITE(21558)))) * num(white2_17765->v)))}; call(G.css_1467, undefined, t33332, uint32_t(2)); }); set(t33335, NM(49), t33334, SITE(21559)); t33334; }); });
(void)({ const Value t33336 = c2_17714->v; invoke(t33336, NM(143), SITE(21560), nullptr, uint32_t(0)); });
return undefined;
}
// function 53464
Value w2006(const Call& c) { (void)c;     Value w2_18618 = c[0]; 
return get(w2_18618, NM(193), SITE(22158));
}
// function 54385
Value w2061(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19094 = c[0]; Value i_19095 = c[1]; 
return ({ const Value t35989 = c2_17714->v; const Value t35990 = element(t35989, (truthy(i_19095) ? TX(89) : TX(90))); ({ const Value t35991[] = {element(p_19094, 0.0), Value(({ Value t35992 = element(p_19094, 1.0); (num(t35992) - num(element(p_19094, 2.0))); }))}; call(t35990, t35989, t35991, uint32_t(2)); }); });
}
// txt 55029
Value f2110(Value t_19367, Value x_19368, Value y_19369, Value col_19370, double size2_19371, double w2_19372, Box* c2_17714) { Globals& G = *now_; if (missing(size2_19371)) size2_19371 = 11.0; if (missing(w2_19372)) w2_19372 = 600.0; 
(void)({ Value t36793 = c2_17714->v; ({ const Value t36792 = ({ const Value t36791[] = {Value(size2_19371), Value(w2_19372)}; call(G.F_114, undefined, t36791, uint32_t(2)); }); set(t36793, NM(48), t36792, SITE(23526)); t36792; }); });
(void)({ const Value t36794 = TX(34); set(c2_17714->v, NM(52), t36794, SITE(23527)); t36794; });
(void)({ const Value t36795 = col_19370; set(c2_17714->v, NM(49), t36795, SITE(23528)); t36795; });
(void)({ const Value t36796 = c2_17714->v; ({ const Value t36797[] = {t_19367, x_19368, y_19369}; invoke(t36796, NM(53), SITE(23529), t36797, uint32_t(3)); }); });
(void)({ const Value t36798 = TX(35); set(c2_17714->v, NM(52), t36798, SITE(23530)); t36798; });
return undefined;
}
// function 55422
Value w2142(const Call& c) { Globals& G = *now_; (void)c;   Box* X_19557 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_19566 = c[0]; 
return Value(((((equal(get(i_19566, NM(9), SITE(23834)), TX(45)) || equal(get(i_19566, NM(9), SITE(23835)), TX(44))) && ({ Value t37284 = X_19557->v; less(t37284, Value((num(get(i_19566, NM(64), SITE(23836))) - 5.0)), 1); })) && ({ Value t37285 = X_19557->v; less(t37285, add(get(i_19566, NM(65), SITE(23837)), Value(5.0)), 0); })) || (equal(get(i_19566, NM(9), SITE(23838)), TX(17)) && ({ double t37287 = std::fabs(({ Value t37286 = X_19557->v; (num(t37286) - num(get(i_19566, NM(64), SITE(23839)))); })); less(Value(t37287), add(get(G.STOP_553, NM(80), SITE(23840)), Value(8.0)), 0); }))));
}
// zOf2 55509
double f2149(double e_19621, double z0_19582) { 
return ((e_19621 < 5.0) ? (z0_19582 - (e_19621 * 1.45)) : ((z0_19582 - 5.8) * Jpow(0.88, (e_19621 - 4.0))));
}
// turn5 52045
Value f2194(Value az_19851, Value el2_19852, Box* view10_17752, Value st4_17717, Box* w_17719, Box* f3_17735, Value cx_19844, Box* yh_17747) { Globals& G = *now_; 
double d_19853 = (num(az_19851) - num(view10_17752->v));
(void)(d_19853 = ({ double t37812 = d_19853; (t37812 - ({ double t37811 = G.TAU32_1532; (t37811 * Jround(({ double t37810 = d_19853; (t37810 / G.TAU32_1532); }))); })); }));
return (truthy(get(st4_17717, NM(40), SITE(24115))) ? (({ double t37813 = std::fabs(d_19853); (t37813 > (((num(w_17719->v) / 2.0) / num(f3_17735->v)) + 0.6)); }) ? null : listed({add(cx_19844, Value((num(f3_17735->v) * d_19853))), Value((num(yh_17747->v) - (num(f3_17735->v) * std::tan(num(el2_19852))))), Value(d_19853)})) : ((std::fabs(d_19853) > 1.25) ? null : listed({add(cx_19844, Value((num(f3_17735->v) * std::tan(d_19853)))), Value((num(yh_17747->v) - ({ double t37814 = (num(f3_17735->v) * std::tan(num(el2_19852))); (t37814 / std::cos(d_19853)); }))), Value(d_19853)})));
}
Value w2194(const Call& c) { (void)c; Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_17717 = c.fn->held_()[1]; Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_19844 = c.fn->held_()[4]; Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2194(c[0], c[1], view10_17752, st4_17717, w_17719, f3_17735, cx_19844, yh_17747)); }
// little 52497
Value w2220(const Call& c) { (void)c;   Box* rests_17718 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17716 = c.fn->held_()[5]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT7_17774 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_17796 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_17717 = c.fn->held_()[29]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value box10_17715 = c.fn->held_()[36]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* gone__17730 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* snowy7_17800 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_17779 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_17758 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_19948 = c[0]; 
return f2034(q2_19948, rests_17718, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719);
}
// laneSign 52497
Value w2221(const Call& c) { (void)c;   Box* board9_17944 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_17945 = c.fn->held_()[1]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17715 = c.fn->held_()[10]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17716 = c.fn->held_()[12]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17717 = c.fn->held_()[14]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_19949 = c[0]; 
return ({ Value t37999 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f1882(t37999, e_19949, board9_17944->v, laneTxt_17945, f2199(get(e_19949, NM(64), SITE(24256)), world_17716, land_17732)); });
}
// line8 55825
Value f2272(Value l_20244, Value c2_20225, Value x_20229, double a2_20234, Value b_20235, Value w_20231, double base9_20249, Box* lo_20245, double span6_20248, Value h4_20232, Value air_20247) { 
return ({ const Value t38458 = l_20244; ({ const Value t38459[] = {Value(function(w2273, "", 2, {c2_20225, x_20229, Value(a2_20234), b_20235, w_20231, Value(base9_20249), Value(reinterpret_cast<uint64_t>(lo_20245), 0), Value(span6_20248), h4_20232, air_20247}, 2))}; invoke(t38458, NM(12), SITE(24645), t38459, uint32_t(1)); }); });
}
// fronts3 57491
Value f2303(Value K_20441) { Globals& G = *now_; 
(void)({ const Value t38785[] = {K_20441}; call(G.squares2_1648, undefined, t38785, uint32_t(1)); });
const Value t38786 = K_20441; needObject(t38786); Value world_20442 = get(t38786, NM(101), SITE(24854)); Value items_20443 = get(t38786, NM(183), SITE(24855)); Value f3_20444 = get(t38786, NM(166), SITE(24856)); Value dz_20445 = get(t38786, NM(257), SITE(24857)); double z_20446 = 60.0; double m3_20447 = (num(f3_20444) / num(add(Value(z_20446), dz_20445))); Value sd_20448 = get(world_20442, NM(86), SITE(24858)); double G15_20449 = 60.0; Value towns2_20450 = ({ const Value t38787 = items_20443; ({ const Value t38788[] = {Value(function(w2304, "", 1, {}, 2))}; invoke(t38787, NM(4), SITE(24859), t38788, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_20450, SITE(24860)))) {
return undefined;
}
Value looks_20451 = ({ const Value t38789 = towns2_20450; ({ const Value t38790[] = {Value(function(w2305, "", 1, {world_20442}, 2))}; invoke(t38789, NM(41), SITE(24861), t38790, uint32_t(1)); }); });
if (truthy(({ const Value t38791 = looks_20451; ({ const Value t38792[] = {Value(function(w2306, "", 1, {}, 2))}; invoke(t38791, NM(276), SITE(24862), t38792, uint32_t(1)); }); }))) {
return ({ const Value t38793 = G.view2_440; ({ const Value t38794[] = {K_20441}; invoke(t38793, NM(1350), SITE(24863), t38794, uint32_t(1)); }); });
}
(void)({ const Value t38795 = towns2_20450; ({ const Value t38796[] = {Value(function(w2307, "", 2, {looks_20451, Value(G15_20449), K_20441, f3_20444, dz_20445, sd_20448}, 2))}; invoke(t38795, NM(12), SITE(24864), t38796, uint32_t(1)); }); });
double a2_20452 = std::floor(((({ Value t38798 = get(K_20441, NM(64), SITE(24865)); (num(t38798) - (({ Value t38797 = get(K_20441, NM(64), SITE(24866)); (num(t38797) - num(get(K_20441, NM(99), SITE(24867)))); }) * 1.4)); }) - 40.0) / G15_20449)); double b_20453 = std::ceil((num(({ Value t38800 = get(K_20441, NM(64), SITE(24868)); add(t38800, Value((({ Value t38799 = get(K_20441, NM(100), SITE(24869)); (num(t38799) - num(get(K_20441, NM(64), SITE(24870)))); }) * 1.4))); })) / G15_20449));
{ Box* g_20467 = box(Value(a2_20452));
for (bool t38801 = false;; t38801 = true) { if (t38801) { g_20467 = box(g_20467->v); (g_20467->v = Value((num(g_20467->v) + 1.0)));
 } if (!less(g_20467->v, Value(b_20453), 2)) break;
{
double A3_20468 = (num(g_20467->v) * G15_20449); Value j_20469 = ({ const Value t38802 = towns2_20450; ({ const Value t38803[] = {({ const Value t38804[] = {K_20441, Value(A3_20468), Value((A3_20468 + G15_20449))}; call(G.homeAt_212, undefined, t38804, uint32_t(3)); })}; invoke(t38802, NM(334), SITE(24871), t38803, uint32_t(1)); }); }); Value t_20470 = element(towns2_20450, j_20469); Value look7_20471 = element(looks_20451, j_20469);
if ((!truthy(t_20470) || !truthy(({ const Value t38805 = K_20441; ({ const Value t38806[] = {Value((A3_20468 + (G15_20449 / 2.0))), Value(46.0)}; invoke(t38805, NM(277), SITE(24872), t38806, uint32_t(2)); }); })))) {
continue;
}
Value ski_20473 = ({ const Value t38809 = get(({ Value t38807 = get(K_20441, NM(351), SITE(24873)); element(t38807, get(K_20441, NM(352), SITE(24874))); }), NM(1488), SITE(24875)); truthy(t38809) ? t38809 : get(({ Value t38808 = get(K_20441, NM(351), SITE(24876)); element(t38808, get(K_20441, NM(354), SITE(24877))); }), NM(1488), SITE(24878)); });
double mid6_20474 = Jround(((num(({ Value t38810 = get(t_20470, NM(64), SITE(24879)); add(t38810, get(t_20470, NM(65), SITE(24880))); })) / 2.0) / G15_20449)); bool dense_20475 = equal(look7_20471, TX(1856));
if ((!truthy(ski_20473) && equal(g_20467->v, Value(mid6_20474)))) {
continue;
}
double at14_20477 = (A3_20468 + (dense_20475 ? 0.0 : (3.0 * num(f2312(3.0, sd_20448, g_20467))))); Box* e_20478 = box(Value(0.0));
while ((at14_20477 < ((A3_20468 + G15_20449) - 7.0))) {
{
Value r_20482 = Value(function(w2313, "r", 1, {sd_20448, Value(reinterpret_cast<uint64_t>(g_20467), 0), Value(reinterpret_cast<uint64_t>(e_20478), 0)}, 2)); bool big3_20483 = equal(look7_20471, TX(1857)); double w_20484 = ({ double t38813 = ((A3_20468 + G15_20449) - at14_20477); Jmin(t38813, ({ double t38812 = (truthy(ski_20473) ? 10.0 : (big3_20483 ? 14.0 : (dense_20475 ? 7.6 : (equal(look7_20471, TX(1858)) ? 11.5 : 9.0)))); (t38812 + ({ double t38811 = ((big3_20483 && !truthy(ski_20473)) ? 8.0 : 4.6); (t38811 * num(f2313(Value(2.0), sd_20448, g_20467, e_20478))); })); })); }); Value x_20485 = ({ const Value t38814 = K_20441; ({ const Value t38815[] = {Value(at14_20477), Value(z_20446)}; invoke(t38814, NM(268), SITE(24881), t38815, uint32_t(2)); }); }); Value y_20486 = add(({ const Value t38816 = K_20441; ({ const Value t38817[] = {({ const Value t38818 = world_20442; ({ const Value t38819[] = {Value((at14_20477 + (w_20484 / 2.0)))}; invoke(t38818, NM(344), SITE(24882), t38819, uint32_t(1)); }); }), Value(z_20446)}; invoke(t38816, NM(269), SITE(24883), t38817, uint32_t(2)); }); }), Value(2.0));
if ((w_20484 < 6.4)) {
break;
}
(e_20478->v = Value((num(e_20478->v) + 1.0)));
double gap3_20487 = (dense_20475 ? (less(f2313(Value(3.0), sd_20448, g_20467, e_20478), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_20473) ? (0.9 + ({ double t38820 = (less(f2313(Value(3.0), sd_20448, g_20467, e_20478), Value(0.16), 0) ? 6.0 : 1.4); (t38820 * num(f2313(Value(4.0), sd_20448, g_20467, e_20478))); })) : (1.6 + (4.0 * num(f2313(Value(4.0), sd_20448, g_20467, e_20478)))))); Value seed2_20488 = add(Value(({ double t38821 = (num(g_20467->v) * 31.0); (t38821 + (num(e_20478->v) * 7.0)); })), sd_20448);
(void)(at14_20477 = (at14_20477 + (w_20484 + gap3_20487)));
if (truthy(({ const bool t38823 = (less(x_20485, add(get(K_20441, NM(272), SITE(24884)), Value(10.0)), 1) || ({ Value t38822 = add(x_20485, Value(((w_20484 + 4.0) * m3_20447))); less(t38822, Value((num(get(get(K_20441, NM(212), SITE(24885)), NM(0), SITE(24886))) - 10.0)), 0); })); t38823 ? Value(t38823) : f2310(((at14_20477 - gap3_20487) - (w_20484 / 2.0)), items_20443); }))) {
continue;
}

if (equal(look7_20471, TX(1858))) {
(void)({ const Value t38824[] = {K_20441, x_20485, y_20486, Value(m3_20447), made(SHAPE(410), {Value(w_20484), seed2_20488, ({ double t38825 = (num(g_20467->v) * 5.0); add(Value(t38825), e_20478->v); }), Value(less(f2313(Value(8.0), sd_20448, g_20467, e_20478), Value(0.3), 0))})}; call(G.engadin_1673, undefined, t38824, uint32_t(5)); });
} else {
if (big3_20483) {
{
(void)f197(K_20441, x_20485, y_20486, Value(m3_20447), made(SHAPE(29), {Value(w_20484), Value((2.0 + double(i32((num(f2313(Value(1.0), sd_20448, g_20467, e_20478)) * 2.6)) | i32(0.0)))), seed2_20488, Value(({ Value t38826 = f2313(Value(7.0), sd_20448, g_20467, e_20478); less(t38826, Value((truthy(ski_20473) ? 0.88 : 0.8)), 0); })), Value(less(f2313(Value(8.0), sd_20448, g_20467, e_20478), Value(0.6), 0))}));
if (less(f2313(Value(8.0), sd_20448, g_20467, e_20478), Value(0.6), 0)) {
{
Value l_20491 = get(get(G.DIALECT_494, NM(1489), SITE(24887)), NM(1490), SITE(24888)); Value t2_20492 = element(l_20491, ({ Value t38830 = ({ double t38829 = ({ Value t38828 = ({ double t38827 = (num(g_20467->v) * 6.0); add(Value(t38827), e_20478->v); }); Jmod(num(t38828), num(lengthOf(l_20491, SITE(24889)))); }); add(Value(t38829), lengthOf(l_20491, SITE(24890))); }); Jmod(num(t38830), num(lengthOf(l_20491, SITE(24891)))); }));
(void)({ const Value t38831[] = {K_20441, f2314(K_20441, x_20485, y_20486, m3_20447, r_20482), t2_20492, Value(w_20484), Value(2.5)}; call(G.sign2_1672, undefined, t38831, uint32_t(5)); });
if (truthy(({ const Value t38834 = ski_20473; !truthy(t38834) ? t38834 : ({ const Value t38832 = regex(TX(1859), ""); ({ const Value t38833[] = {t2_20492}; invoke(t38832, NM(196), SITE(24892), t38833, uint32_t(1)); }); }); }))) {
(void)({ const Value t38835[] = {K_20441, f2314(K_20441, x_20485, y_20486, m3_20447, r_20482), Value(w_20484), r_20482}; call(G.outside3_1649, undefined, t38835, uint32_t(4)); });
}
}
}
if ((less(get(get(K_20441, NM(154), SITE(24893)), NM(189), SITE(24894)), Value(0.01), 1) && less(get(K_20441, NM(307), SITE(24895)), Value(0.5), 1))) {
{
Value Q_20493 = f2314(K_20441, x_20485, y_20486, m3_20447, r_20482);
{ double q2_20494 = 0.0;
for (; (q2_20494 <= 14.0); (q2_20494 = (q2_20494 + 1.0))) {
(void)({ const Value t38837 = Q_20493; ({ const Value t38838[] = {Value(((w_20484 * q2_20494) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_20494 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t38837, NM(225), SITE(24896), t38838, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_20471, TX(80)) && less(f2313(Value(7.0), sd_20448, g_20467, e_20478), Value(0.45), 0))) {
{
Value Q_20495 = f2314(K_20441, x_20485, y_20486, m3_20447, r_20482);
(void)({ const Value t38839 = Q_20495; ({ const Value t38840[] = {Value(0.6), Value(0.9), Value((w_20484 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t38839, NM(212), SITE(24897), t38840, uint32_t(5)); }); });
for (Walk t38841(listed({Value(0.9), Value((w_20484 * 0.5)), Value((w_20484 - 1.2))})); t38841.next();) { Value u_20496 = t38841.now();
{
(void)({ const Value t38842 = Q_20495; ({ const Value t38843[] = {Value((num(u_20496) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t38842, NM(212), SITE(24898), t38843, uint32_t(5)); }); });
(void)({ const Value t38844 = Q_20495; ({ const Value t38845[] = {Value((num(u_20496) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t38844, NM(212), SITE(24899), t38845, uint32_t(5)); }); });
}
}
(void)({ const Value t38846 = Q_20495; ({ const Value t38847[] = {({ const Value t38848 = global(NM(136), SITE(24900)); ({ const Value t38849[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w2315, "", 2, {Value(w_20484)}, 2))}; invoke(t38848, NM(80), SITE(24901), t38849, uint32_t(2)); }); }), ({ const Value t38850 = K_20441; ({ const Value t38851[] = {G.BLACK2_276, Value(0.3)}; invoke(t38850, NM(198), SITE(24902), t38851, uint32_t(2)); }); }), Value(0.6)}; invoke(t38846, NM(213), SITE(24903), t38847, uint32_t(3)); }); });
(void)({ const Value t38852 = Q_20495; ({ const Value t38853[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_20484 / 2.0)), Value((6.0 + (w_20484 * 0.24)))}), listed({Value(w_20484), Value(6.0)}), listed({Value((w_20484 + 0.7)), Value(6.1)}), listed({Value((w_20484 / 2.0)), Value((6.8 + (w_20484 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t38854 = Q_20495; ({ const Value t38855[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t38854, NM(217), SITE(24904), t38855, uint32_t(1)); }); })}; invoke(t38852, NM(211), SITE(24905), t38853, uint32_t(2)); }); });
(void)({ const Value t38856 = Q_20495; ({ const Value t38857[] = {Value((w_20484 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_20484 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_20488}; invoke(t38856, NM(222), SITE(24906), t38857, uint32_t(9)); }); });
}
} else {
if (equal(look7_20471, TX(1860))) {
(void)f197(K_20441, x_20485, y_20486, Value(m3_20447), made(SHAPE(411), {Value(w_20484), Value((1.0 + (less(f2313(Value(1.0), sd_20448, g_20467, e_20478), Value(0.5), 0) ? 1.0 : 0.0))), seed2_20488, Value(less(f2313(Value(7.0), sd_20448, g_20467, e_20478), Value(0.6), 0))}));
} else {
(void)f246(K_20441, x_20485, y_20486, m3_20447, made(SHAPE(412), {(equal(look7_20471, TX(80)) ? TX(1861) : look7_20471), Value((w_20484 - (dense_20475 ? 0.0 : 0.2))), Value((dense_20475 ? (3.0 + double(i32((num(f2313(Value(1.0), sd_20448, g_20467, e_20478)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2313(Value(1.0), sd_20448, g_20467, e_20478)) * 2.0)) | i32(0.0))))), seed2_20488, ({ double t38858 = (num(g_20467->v) * 7.0); add(Value(t38858), e_20478->v); }), ({ Value t38860 = element(made(SHAPE(413), {listed({TX(151), TX(1862), TX(151), TX(150)}), listed({TX(146), TX(1862), TX(147), TX(146)}), listed({TX(146), TX(1862)})}), look7_20471); element(t38860, double(i32(({ Value t38859 = f2313(Value(7.0), sd_20448, g_20467, e_20478); (num(t38859) * (equal(look7_20471, TX(80)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2313(Value(8.0), sd_20448, g_20467, e_20478), Value((dense_20475 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_20475 ? add(Value(1.5), f2313(Value(3.0), sd_20448, g_20467, e_20478)) : Value(0.0))}));
}
}
}
}
if (((gap3_20487 > 3.0) && less(f2313(Value(9.0), sd_20448, g_20467, e_20478), Value(0.7), 0))) {
{
Value Q_20499 = ({ const Value t38861 = global(NM(2), SITE(24907)); ({ const Value t38862[] = {f2314(K_20441, x_20485, y_20486, m3_20447, r_20482), made(SHAPE(414), {K_20441})}; invoke(t38861, NM(406), SITE(24908), t38862, uint32_t(2)); }); });
if (equal(look7_20471, TX(1856))) {
(void)({ const Value t38863[] = {Q_20499, Value((w_20484 + (gap3_20487 / 2.0))), Value(0.0), Value(13.0), e_20478->v}; call(G.cypress_1612, undefined, t38863, uint32_t(5)); });
} else {
if ((equal(look7_20471, TX(1858)) || big3_20483)) {
(void)({ const Value t38864 = Q_20499; ({ const Value t38865[] = {Value((w_20484 + (gap3_20487 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2313(Value(1.0), sd_20448, g_20467, e_20478))))), TX(92), e_20478->v}; invoke(t38864, NM(229), SITE(24909), t38865, uint32_t(5)); }); });
} else {
(void)({ const Value t38866 = Q_20499; ({ const Value t38867[] = {Value((w_20484 + (gap3_20487 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2313(Value(1.0), sd_20448, g_20467, e_20478))))), TX(72), e_20478->v}; invoke(t38866, NM(229), SITE(24910), t38867, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2303(const Call& c) { (void)c;  return Value(f2303(c[0])); }
// hut4 60898
Value f2404(Value K_21196, Value x_21197, Value y_21198, Value m3_21199, Value o_21200) { Globals& G = *now_; 
const Value t40265 = K_21196; needObject(t40265); Value c2_21201 = get(t40265, NM(110), SITE(25776)); Value css11_21202 = get(t40265, NM(198), SITE(25777)); Value mixc14_21203 = get(t40265, NM(199), SITE(25778)); Value L2_21204 = get(t40265, NM(154), SITE(25779)); Value R3_21206 = get(({ const Value t40266 = get(K_21196, NM(101), SITE(25780)); ({ const Value t40267[] = {get(o_21200, NM(90), SITE(25781)), Value(12.0)}; invoke(t40266, NM(6), SITE(25782), t40267, uint32_t(2)); }); }), NM(355), SITE(25783));
(void)({ const Value t40272 = ({ const Value t40268[] = {({ const Value t40269[] = {get(K_21196, NM(204), SITE(25784)), get(L2_21204, NM(246), SITE(25785)), ({ const Value t40270 = K_21196; ({ const Value t40271[] = {get(o_21200, NM(88), SITE(25786))}; invoke(t40270, NM(264), SITE(25787), t40271, uint32_t(1)); }); })}; call(mixc14_21203, undefined, t40269, uint32_t(3)); }), Value(0.5)}; call(css11_21202, undefined, t40268, uint32_t(2)); }); set(c2_21201, NM(140), t40272, SITE(25788)); t40272; });
(void)({ const double t40273 = 0.7; set(c2_21201, NM(144), Value(t40273), SITE(25789)); t40273; });
Value W8_21212 = undefined;
if ((equal(R3_21206, TX(1890)) || equal(R3_21206, TX(15)))) {
{
(void)(W8_21212 = Value((15.0 + (5.0 * num(f2405(2.0, K_21196, o_21200))))));
bool two6_21221 = less(f2405(3.0, K_21196, o_21200), Value(0.5), 0); double H6_21222 = (two6_21221 ? 5.8 : 3.0); Value wall4_21223 = ({ Value t40274 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t40274, double(i32((num(f2405(4.0, K_21196, o_21200)) * 4.0)) | i32(0.0))); }); Value tile_21224 = ({ Value t40275 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t40275, double(i32((num(f2405(5.0, K_21196, o_21200)) * 3.0)) | i32(0.0))); });
(void)({ Value t40276 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_21222)}), listed({W8_21212, Value(H6_21222)}), listed({W8_21212, Value((-1.0))})}); f2410(t40276, f2406(wall4_21223, css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40277 = listed({listed({Value((-0.7)), Value(H6_21222)}), listed({Value(2.4), Value((H6_21222 + 2.0))}), listed({Value((num(W8_21212) - 2.4)), Value((H6_21222 + 2.0))}), listed({add(W8_21212, Value(0.7)), Value(H6_21222)})}); f2410(t40277, f2407(tile_21224, K_21196, css11_21202, mixc14_21203, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
if (two6_21221) {
{
(void)({ Value t40278 = listed({listed({W8_21212, Value((-1.0))}), listed({W8_21212, Value(2.8)}), listed({add(W8_21212, Value(6.0)), Value(2.8)}), listed({add(W8_21212, Value(6.0)), Value((-1.0))})}); f2410(t40278, f2406(wall4_21223, css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40279 = listed({listed({W8_21212, Value(2.8)}), listed({W8_21212, Value(4.2)}), listed({add(W8_21212, Value(5.0)), Value(4.2)}), listed({add(W8_21212, Value(6.6)), Value(2.8)})}); f2410(t40279, f2407(tile_21224, K_21196, css11_21202, mixc14_21203, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
}
}
(void)({ Value t40280 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W8_21212, Value(9.0)), Value(1.2)}), listed({add(W8_21212, Value(9.0)), Value((-1.0))})}); f2410(t40280, f2406(listed({Value(188.0), Value(164.0), Value(136.0)}), css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
}
} else {
if ((equal(R3_21206, TX(1891)) || equal(R3_21206, TX(1892)))) {
{
(void)(W8_21212 = Value((9.0 + (4.0 * num(f2405(2.0, K_21196, o_21200))))));
Value log_21225 = ({ Value t40281 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t40281, double(i32((num(f2405(3.0, K_21196, o_21200)) * 3.0)) | i32(0.0))); });
(void)({ Value t40282 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_21212) / 2.0)), Value((3.0 + (num(W8_21212) * 0.42)))}), listed({W8_21212, Value(3.0)}), listed({W8_21212, Value((-1.0))})}); f2410(t40282, f2406(log_21225, css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40283 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W8_21212) / 2.0)), Value((3.9 + (num(W8_21212) * 0.42)))}), listed({add(W8_21212, Value(1.0)), Value(2.4)}), listed({Value((num(W8_21212) / 2.0)), Value((3.0 + (num(W8_21212) * 0.42)))})}); f2410(t40283, f2407(listed({Value(92.0), Value(104.0), Value(92.0)}), K_21196, css11_21202, mixc14_21203, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40284 = listed({listed({Value((num(W8_21212) * 0.68)), Value(4.0)}), listed({Value((num(W8_21212) * 0.68)), Value((4.6 + (num(W8_21212) * 0.34)))}), listed({Value((num(W8_21212) * 0.8)), Value((4.6 + (num(W8_21212) * 0.34)))}), listed({Value((num(W8_21212) * 0.8)), Value(4.0)})}); f2410(t40284, f2406(listed({Value(140.0), Value(134.0), Value(126.0)}), css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
}
} else {
if (equal(R3_21206, TX(1893))) {
{
(void)(W8_21212 = Value((12.0 + (3.0 * num(f2405(2.0, K_21196, o_21200))))));
(void)({ Value t40286 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W8_21212, Value(3.4)}), listed({W8_21212, Value((-0.6))})}); f2410(t40286, f2406(({ Value t40285 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t40285, double(i32((num(f2405(3.0, K_21196, o_21200)) * 3.0)) | i32(0.0))); }), css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40288 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W8_21212) - 2.0)), Value(6.0)}), listed({add(W8_21212, Value(0.6)), Value(3.3)})}); f2410(t40288, f2407(({ Value t40287 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t40287, double(i32((num(f2405(4.0, K_21196, o_21200)) * 3.0)) | i32(0.0))); }), K_21196, css11_21202, mixc14_21203, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
if (less(f2405(5.0, K_21196, o_21200), Value(0.7), 0)) {
{
(void)({ Value t40289 = listed({listed({add(W8_21212, Value(5.0)), Value((-0.6))}), listed({add(W8_21212, Value(5.0)), Value(5.0)}), listed({add(W8_21212, Value(11.0)), Value(8.6)}), listed({add(W8_21212, Value(17.0)), Value(5.0)}), listed({add(W8_21212, Value(17.0)), Value((-0.6))})}); f2410(t40289, f2406((less(f2405(6.0, K_21196, o_21200), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40290 = listed({listed({add(W8_21212, Value(4.4)), Value(4.7)}), listed({add(W8_21212, Value(11.0)), Value(9.2)}), listed({add(W8_21212, Value(17.6)), Value(4.7)}), listed({add(W8_21212, Value(11.0)), Value(8.4)})}); f2410(t40290, f2407(listed({Value(150.0), Value(146.0), Value(138.0)}), K_21196, css11_21202, mixc14_21203, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
}
}
}
} else {
if (equal(R3_21206, TX(1894))) {
{
(void)(W8_21212 = Value((7.0 + (3.0 * num(f2405(2.0, K_21196, o_21200))))));
Value wall4_21226 = ({ Value t40291 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t40291, double(i32((num(f2405(3.0, K_21196, o_21200)) * 4.0)) | i32(0.0))); });
(void)({ Value t40292 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_21212) / 2.0)), Value(5.2)}), listed({W8_21212, Value(3.0)}), listed({W8_21212, Value((-2.0))})}); f2410(t40292, f2406(wall4_21226, css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40293 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W8_21212) / 2.0)), Value(5.7)}), listed({add(W8_21212, Value(0.6)), Value(2.7)}), listed({Value((num(W8_21212) / 2.0)), Value(5.1)})}); f2410(t40293, f2407(listed({Value(134.0), Value(112.0), Value(98.0)}), K_21196, css11_21202, mixc14_21203, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
}
} else {
{
(void)(W8_21212 = Value((12.0 + (5.0 * num(f2405(2.0, K_21196, o_21200))))));
(void)({ Value t40295 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W8_21212, Value(2.7)}), listed({W8_21212, Value((-0.6))})}); f2410(t40295, f2406(({ Value t40294 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t40294, double(i32((num(f2405(3.0, K_21196, o_21200)) * 3.0)) | i32(0.0))); }), css11_21202, mixc14_21203, K_21196, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
(void)({ Value t40297 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W8_21212) - 1.0)), Value(3.6)}), listed({add(W8_21212, Value(0.5)), Value(2.7)})}); f2410(t40297, f2407(({ Value t40296 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t40296, double(i32((num(f2405(4.0, K_21196, o_21200)) * 2.0)) | i32(0.0))); }), K_21196, css11_21202, mixc14_21203, o_21200, L2_21204), c2_21201, o_21200, x_21197, m3_21199, y_21198); });
}
}
}
}
}
if (less(get(o_21200, NM(190), SITE(25790)), Value(0.01), 1)) {
{
Value s2_21227 = ({ const Value t40298[] = {Value((1.4 * num(m3_21199))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t40298, uint32_t(3)); });
(void)({ const Value t40300 = ({ const Value t40299[] = {G.WARM3_275, get(o_21200, NM(190), SITE(25791))}; call(css11_21202, undefined, t40299, uint32_t(2)); }); set(c2_21201, NM(49), t40300, SITE(25792)); t40300; });
(void)({ const Value t40301 = c2_21201; ({ const Value t40302[] = {f2408(Value((num(W8_21212) * 0.2)), x_21197, m3_21199), Value(f2409(Value(2.2), y_21198, m3_21199)), s2_21227, s2_21227}; invoke(t40301, NM(243), SITE(25793), t40302, uint32_t(4)); }); });
if (less(f2405(8.0, K_21196, o_21200), Value(0.6), 0)) {
(void)({ const Value t40303 = c2_21201; ({ const Value t40304[] = {f2408(Value((num(W8_21212) * 0.6)), x_21197, m3_21199), Value(f2409(Value(2.2), y_21198, m3_21199)), s2_21227, s2_21227}; invoke(t40303, NM(243), SITE(25794), t40304, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2404(const Call& c) { (void)c;  return Value(f2404(c[0], c[1], c[2], c[3], c[4])); }
// function 62015
Value w2464(const Call& c) { (void)c;     Value q2_21534 = c[0]; Value e_21535 = c[1]; 
return e_21535;
}
// X 63801
Value f2473(Value l_21629, Value x_21623, double d_21625, double y_21624) { 
return ({ const Value t41252 = l_21629; ({ const Value t41253[] = {Value(function(w2474, "", 1, {x_21623, Value(d_21625), Value(y_21624)}, 2))}; invoke(t41252, NM(41), SITE(26351), t41253, uint32_t(1)); }); });
}
// on13 65939
double f2501(double X_21820, Value K_21801) { 
return (equal(get(({ const Value t41743 = get(K_21801, NM(101), SITE(26677)); ({ const Value t41744[] = {Value(X_21820)}; invoke(t41743, NM(66), SITE(26678), t41744, uint32_t(1)); }); }), NM(68), SITE(26679)), TX(15)) ? 1.0 : 0.0);
}
// smoke3 68876
Value f2593(Value S37_22507, double x_22508, double y_22509, double tall_22510, double al_22511) { Globals& G = *now_; if (missing(tall_22510)) tall_22510 = 4.0; if (missing(al_22511)) al_22511 = 0.18; 
const Value t43087 = S37_22507; needObject(t43087); Value K_22512 = get(t43087, NM(968), SITE(27527)); Value P14_22513 = get(t43087, NM(614), SITE(27528)); Value c2_22514 = get(K_22512, NM(110), SITE(27529)); double w_22515 = ((-num(({ const Value t43088 = get(get(K_22512, NM(102), SITE(27530)), NM(245), SITE(27531)); truthy(t43088) ? t43088 : Value(0.0); }))) * 0.22);
if (less(get(S37_22507, NM(904), SITE(27532)), Value(0.1), 0)) {
return undefined;
}
{ double e_22516 = 0.0;
for (; (e_22516 < 5.0); (e_22516 = (e_22516 + 1.0))) {
{
const Value t43091 = listOf(({ Value t43090 = get(K_22512, NM(105), SITE(27533)); f48(t43090, Value(0.16), Value(e_22516), Value(((x_22508 * 13.0) + 400.0))); })); Value u_22517 = element(t43091, 0.0); Value r_22518 = element(t43091, 1.0);
(void)({ Value t43106 = ({ const Value t43092 = P14_22513; ({ const Value t43093[] = {Value(({ double t43097 = ({ double t43095 = (x_22508 + (((w_22515 * num(u_22517)) * num(u_22517)) * 2.0)); (t43095 + ((0.3 * (num(({ const Value t43094[] = {Value(1.0)}; call(r_22518, undefined, t43094, uint32_t(1)); })) - 0.5)) * num(u_22517))); }); (t43097 + (0.25 * num(({ const Value t43096[] = {Value(e_22516), Value(3.0), Value((num(get(K_22512, NM(105), SITE(27534))) * 0.5))}; call(G.noise_30, undefined, t43096, uint32_t(3)); })))); }))}; invoke(t43092, NM(90), SITE(27535), t43093, uint32_t(1)); }); }); Value t43107 = ({ const Value t43098 = P14_22513; ({ const Value t43099[] = {Value((y_22509 + (num(u_22517) * tall_22510)))}; invoke(t43098, NM(207), SITE(27536), t43099, uint32_t(1)); }); }); double t43108 = ({ double t43101 = (0.2 + (num(u_22517) * (0.6 + (0.5 * num(({ const Value t43100[] = {Value(2.0)}; call(r_22518, undefined, t43100, uint32_t(1)); })))))); (t43101 * num(get(S37_22507, NM(200), SITE(27537)))); }); Value t43109 = ({ const Value t43102 = K_22512; ({ const Value t43103[] = {get(get(K_22512, NM(154), SITE(27538)), NM(246), SITE(27539)), G.WHITE11_2038, Value((0.4 * num(get(get(K_22512, NM(154), SITE(27540)), NM(231), SITE(27541)))))}; invoke(t43102, NM(199), SITE(27542), t43103, uint32_t(3)); }); }); double t43110 = ({ double t43105 = ({ double t43104 = ((1.3 * al_22511) * num(get(S37_22507, NM(904), SITE(27543)))); (t43104 * Jmin(1.0, (num(u_22517) * 6.0))); }); (t43105 * Jpow((1.0 - num(u_22517)), 1.3)); }); f55(c2_22514, t43106, t43107, t43108, t43109, Value(t43110), Value(e_22516)); });
}
} }
return undefined;
}
// over12 74017
Value f2763(Value K_23979, Value n3_23980, Value z_23981, Value i0_23982, Value N8_23983, Value x02_23984, Value dx_23985, Value SP_23986, Value Y_23987) { Globals& G = *now_; 
(void)({ const Value t46212 = G.view4_2035; ({ const Value t46213[] = {K_23979, n3_23980, z_23981, i0_23982, N8_23983, x02_23984, dx_23985, SP_23986, Y_23987}; invoke(t46212, NM(459), SITE(29335), t46213, uint32_t(9)); }); });
(void)f2611(K_23979, z_23981, i0_23982, N8_23983, dx_23985, G.backhouse_2217);
Value A3_23988 = ({ Value t46214 = get(K_23979, NM(351), SITE(29336)); element(t46214, get(K_23979, NM(352), SITE(29337))); }); Value B12_23989 = ({ Value t46215 = get(K_23979, NM(351), SITE(29338)); element(t46215, get(K_23979, NM(354), SITE(29339))); });
if (truthy(({ const bool t46216 = less(z_23981, Value(7000.0), 3); !t46216 ? Value(t46216) : f2764(TX(2005), A3_23988, B12_23989); }))) {
(void)f2755(K_23979, n3_23980, z_23981, i0_23982, N8_23983, x02_23984, dx_23985, SP_23986, Y_23987);
}
if (truthy(({ const bool t46217 = equal(z_23981, Value(1800.0)); !t46217 ? Value(t46217) : f2764(TX(2006), A3_23988, B12_23989); }))) {
(void)f2751(K_23979);
}
if (truthy(({ const bool t46218 = less(z_23981, Value(260.0), 2); !t46218 ? Value(t46218) : f2764(TX(2007), A3_23988, B12_23989); }))) {
(void)f2759(K_23979, z_23981, i0_23982, N8_23983, x02_23984, dx_23985, SP_23986, Y_23987);
}
if (truthy(({ const bool t46219 = (equal(z_23981, Value(95.0)) || equal(z_23981, Value(68.0))); !t46219 ? Value(t46219) : f2764(TX(2008), A3_23988, B12_23989); }))) {
(void)f2664(K_23979, z_23981, i0_23982, N8_23983, x02_23984, dx_23985, SP_23986, Y_23987, undefined);
}
if (truthy(({ const bool t46220 = (((equal(z_23981, Value(1800.0)) || equal(z_23981, Value(900.0))) || equal(z_23981, Value(480.0))) || equal(z_23981, Value(260.0))); !t46220 ? Value(t46220) : f2764(TX(1765), A3_23988, B12_23989); }))) {
(void)({ const Value t46221[] = {K_23979, z_23981, i0_23982, N8_23983, x02_23984, dx_23985, SP_23986, Y_23987}; call(G.skyline3_5792, undefined, t46221, uint32_t(8)); });
}
return undefined;
}
Value w2763(const Call& c) { (void)c;  return Value(f2763(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// hut6 74060
Value f2767(Value K_24019, Value x_24020, Value y_24021, Value m3_24022, Value o_24023) { Globals& G = *now_; 
Value R3_24024 = get(get(({ const Value t46277 = get(K_24019, NM(101), SITE(29357)); ({ const Value t46278[] = {get(o_24023, NM(90), SITE(29358))}; invoke(t46277, NM(66), SITE(29359), t46278, uint32_t(1)); }); }), NM(69), SITE(29360)), NM(1396), SITE(29361));
if (!truthy(R3_24024)) {
return ({ const Value t46279 = G.view4_2035; ({ const Value t46280[] = {K_24019, x_24020, y_24021, m3_24022, o_24023}; invoke(t46279, NM(1396), SITE(29362), t46280, uint32_t(5)); }); });
}
const Value t46281 = o_24023; needObject(t46281); Value i_24025 = get(t46281, NM(92), SITE(29363)); Value n3_24026 = get(t46281, NM(97), SITE(29364)); Value z_24027 = get(t46281, NM(88), SITE(29365)); Value lit6_24028 = get(t46281, NM(190), SITE(29366)); Value P14_24029 = ({ const Value t46282[] = {K_24019, x_24020, y_24021, m3_24022, ({ const Value t46283 = K_24019; ({ const Value t46284[] = {({ const Value t46285 = K_24019; ({ const Value t46286[] = {({ const Value t46287 = K_24019; ({ const Value t46288[] = {get(get(K_24019, NM(154), SITE(29367)), NM(63), SITE(29368)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t46287, NM(199), SITE(29369), t46288, uint32_t(3)); }); }), get(get(K_24019, NM(154), SITE(29370)), NM(246), SITE(29371)), ({ const Value t46289 = K_24019; ({ const Value t46290[] = {z_24027}; invoke(t46289, NM(264), SITE(29372), t46290, uint32_t(1)); }); })}; invoke(t46285, NM(199), SITE(29373), t46286, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t46291 = K_24019; ({ const Value t46292[] = {z_24027}; invoke(t46291, NM(264), SITE(29374), t46292, uint32_t(1)); }); })))))}; invoke(t46283, NM(198), SITE(29375), t46284, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t46282, uint32_t(5)); }); Value mat5_24030 = Value(function(w2768, "mat5", 1, {K_24019, z_24027}, 2)); Value r_24031 = Value(function(w2769, "r", 1, {i_24025, n3_24026}, 2));
(void)({ const double t46293 = 0.7; set(get(K_24019, NM(110), SITE(29376)), NM(144), Value(t46293), SITE(29377)); t46293; });
(void)({ lit6_24028; undefined; });
if (equal(R3_24024, TX(2009))) {
(void)({ double t46294 = (13.0 + (5.0 * num(f2769(Value(1.0), i_24025, n3_24026)))); f2765(K_24019, P14_24029, mat5_24030, r_24031, t46294, double(i32((num(f2769(Value(2.0), i_24025, n3_24026)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R3_24024, TX(1727))) {
{ Box* e_24034 = box(Value(0.0));
for (bool t46295 = false;; t46295 = true) { if (t46295) { e_24034 = box(e_24034->v); (e_24034->v = Value((num(e_24034->v) + 1.0)));
 } if (!({ Value t46296 = e_24034->v; less(t46296, Value((1.0 + double(i32((num(f2769(Value(3.0), i_24025, n3_24026)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q_24035 = ({ const Value t46297[] = {K_24019, add(x_24020, Value(((num(e_24034->v) * 8.0) * num(m3_24022)))), y_24021, m3_24022, get(P14_24029, NM(205), SITE(29378))}; call(G.pen5_2078, undefined, t46297, uint32_t(5)); });
(void)({ Value t46299 = Value(function(w2770, "", 1, {r_24031, Value(reinterpret_cast<uint64_t>(e_24034), 0), i_24025, n3_24026}, 2)); double t46300 = (5.0 + (3.0 * num(f2769(add(Value(4.0), e_24034->v), i_24025, n3_24026)))); double t46301 = (3.0 + (2.6 * num(f2769(add(Value(9.0), e_24034->v), i_24025, n3_24026)))); Value t46302 = ({ Value t46298 = G.MUD_2203; element(t46298, double(i32((num(f2769(Value(20.0), i_24025, n3_24026)) * 4.0)) | i32(0.0))); }); f2766(K_24019, Q_24035, mat5_24030, t46299, Value(t46300), Value(t46301), t46302, less(m3_24022, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t46303[] = {K_24019, P14_24029, mat5_24030, Value((num(i_24025) * 5.0)), made(SHAPE(445), {Value((-4.0)), Value((8.0 + (4.0 * num(f2769(Value(5.0), i_24025, n3_24026))))), ({ Value t46304 = G.LIME_2204; element(t46304, double(i32((num(f2769(Value(6.0), i_24025, n3_24026)) * 3.0)) | i32(0.0))); }), ({ Value t46305 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t46305, double(i32((num(f2769(Value(7.0), i_24025, n3_24026)) * 3.0)) | i32(0.0))); }), lit6_24028, Value(less(f2769(Value(8.0), i_24025, n3_24026), Value(0.5), 0))})}; call(G.tinhouse_5741, undefined, t46303, uint32_t(5)); });
}
}
return undefined;
}
Value w2767(const Call& c) { (void)c;  return Value(f2767(c[0], c[1], c[2], c[3], c[4])); }
// pick7 74117
double f2773(Value u_24080, Value i_24066) { 
return ({ double t46458 = (double(i32((num(u_24080) * 2.0)) | i32(0.0)) * 2.0); (t46458 + double(i32(num(i_24066)) & i32(1.0))); });
}
// function 83822
Value w2914(const Call& c) { (void)c;      
return construct(global(NM(433), SITE(31260)), nullptr, uint32_t(0));
}
// function 85580
Value w2965(const Call& c) { (void)c;   const Value c2_25755 = c.fn->held_()[0];   
return ({ const Value t50200 = c2_25755; invoke(t50200, NM(143), SITE(31630), nullptr, uint32_t(0)); });
}
// y 85681
Value f2972(double X_25846, double h4_25847, Value K_25828, Value Q_25829, double H6_25831, double z_25830) { 
return ({ const Value t50418 = K_25828; ({ const Value t50419[] = {add(add(({ const Value t50420 = Q_25829; ({ const Value t50421[] = {Value(X_25846)}; invoke(t50420, NM(342), SITE(31773), t50421, uint32_t(1)); }); }), Value(H6_25831)), Value(h4_25847)), Value(z_25830)}; invoke(t50418, NM(269), SITE(31774), t50419, uint32_t(2)); }); });
}
// F6 86402
Value f3064(double z_26340, Value q2_26341, double u_26342, Value mixc14_26320, Value fog_26332, Value L2_26318) { 
return ({ const Value t51710[] = {f3063(q2_26341, mixc14_26320, L2_26318), fog_26332, Value(u_26342)}; call(mixc14_26320, undefined, t51710, uint32_t(3)); });
}
// lightOn 87237
Value f3157(Value E2_26913, double az_26914, double el2_26915, Value body3_26916) { Globals& G = *now_; 
Value s2_26917 = ({ const Value t52968 = body3_26916; truthy(t52968) ? t52968 : get(get(E2_26913, NM(295), SITE(33363)), NM(230), SITE(33364)); }); double da_26918 = (num(get(s2_26917, NM(301), SITE(33365))) - az_26914); double x_26919 = (std::cos(num(get(s2_26917, NM(298), SITE(33366)))) * std::sin(da_26918)); double z_26920 = (std::cos(num(get(s2_26917, NM(298), SITE(33367)))) * std::cos(da_26918)); double y_26921 = std::sin(num(get(s2_26917, NM(298), SITE(33368)))); double up6_26922 = ((y_26921 * std::cos(el2_26915)) - (z_26920 * std::sin(el2_26915))); double to_26923 = ((y_26921 * std::sin(el2_26915)) + (z_26920 * std::cos(el2_26915)));
return listed({Value(({ double t52969 = (Jround(((std::atan2((-up6_26922), x_26919) / G.TAU47_2621) * 40.0)) / 40.0); (t52969 * G.TAU47_2621); })), Value((Jround((num(({ const Value t52970[] = {Value(((1.0 - to_26923) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp_25, undefined, t52970, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// extra 88711
Value f3217(Value K_27480, Value o_27481, Value z_27482, Value H6_27483) { Globals& G = *now_; 
const Value t54161 = K_27480; needObject(t54161); Value c2_27484 = get(t54161, NM(110), SITE(34032)); Value L2_27485 = get(t54161, NM(154), SITE(34033)); Value time_27486 = get(t54161, NM(105), SITE(34034)); double m3_27487 = ({ Value t54162 = get(K_27480, NM(166), SITE(34035)); (num(t54162) / num(add(z_27482, get(K_27480, NM(257), SITE(34036))))); });
if ((m3_27487 < 5.0)) {
return undefined;
}
if (equal(get(o_27481, NM(117), SITE(34037)), TX(2177))) {
{
Value x_27489 = ({ const Value t54163 = K_27480; ({ const Value t54164[] = {get(o_27481, NM(64), SITE(34038)), z_27482}; invoke(t54163, NM(268), SITE(34039), t54164, uint32_t(2)); }); }); Value y_27490 = ({ const Value t54165 = K_27480; ({ const Value t54166[] = {({ const Value t54167[] = {get(o_27481, NM(64), SITE(34040))}; call(H6_27483, undefined, t54167, uint32_t(1)); }), z_27482}; invoke(t54165, NM(269), SITE(34041), t54166, uint32_t(2)); }); }); double a2_27491 = (0.55 + (0.25 * std::sin(num(({ double t54169 = (num(time_27486) * 1.3); add(Value(t54169), ({ const Value t54168 = get(o_27481, NM(1), SITE(34042)); truthy(t54168) ? t54168 : Value(0.0); })); })))));
(void)({ const Value t54170 = c2_27484; invoke(t54170, NM(54), SITE(34043), nullptr, uint32_t(0)); });
(void)({ const Value t54171 = c2_27484; ({ const Value t54172[] = {x_27489, y_27490}; invoke(t54171, NM(165), SITE(34044), t54172, uint32_t(2)); }); });
(void)({ const Value t54173 = c2_27484; ({ const Value t54174[] = {Value(1.0), Value(0.16)}; invoke(t54173, NM(137), SITE(34045), t54174, uint32_t(2)); }); });
(void)({ const Value t54175[] = {K_27480, Value(0.0), Value(0.0), Value((3.4 * m3_27487)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L2_27485, NM(189), SITE(34046))))) * a2_27491) + 0.12))}; call(G.glow2_2079, undefined, t54175, uint32_t(6)); });
(void)({ const Value t54176 = c2_27484; invoke(t54176, NM(61), SITE(34047), nullptr, uint32_t(0)); });
(void)f2319(K_27480, o_27481, z_27482, H6_27483, 0.0, Value(function(w3218, "", 1, {K_27480, Value(a2_27491), Value(m3_27487)}, 2)));
return undefined;
}
}
Value seats2_27488 = ({ Value t54177 = made(SHAPE(509), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t54177, get(o_27481, NM(117), SITE(34048))); });
if ((equal(get(o_27481, NM(117), SITE(34049)), TX(2178)) && less(get(L2_27485, NM(189), SITE(34050)), Value(0.05), 1))) {
(void)f2319(K_27480, o_27481, z_27482, H6_27483, 0.0, Value(function(w3219, "", 1, {K_27480, L2_27485}, 2)));
}
if (truthy(seats2_27488)) {
(void)f2319(K_27480, o_27481, z_27482, H6_27483, 0.0, Value(function(w3220, "", 2, {L2_27485, K_27480, o_27481, seats2_27488}, 2)));
}
if ((equal(get(o_27481, NM(117), SITE(34051)), TX(202)) || equal(get(o_27481, NM(117), SITE(34052)), TX(2179)))) {
{
Value x_27506 = ({ const Value t54178 = K_27480; ({ const Value t54179[] = {get(o_27481, NM(64), SITE(34053)), z_27482}; invoke(t54178, NM(268), SITE(34054), t54179, uint32_t(2)); }); }); Value y_27507 = ({ const Value t54180 = K_27480; ({ const Value t54181[] = {({ Value t54183 = ({ const Value t54182[] = {get(o_27481, NM(64), SITE(34055))}; call(H6_27483, undefined, t54182, uint32_t(1)); }); add(t54183, Value((equal(get(o_27481, NM(117), SITE(34056)), TX(202)) ? 3.5 : 2.3))); }), z_27482}; invoke(t54180, NM(269), SITE(34057), t54181, uint32_t(2)); }); });
if ((Jmod((num(time_27486) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t54184[] = {K_27480, add(x_27506, Value((({ Value t54185 = get(o_27481, NM(96), SITE(34058)); (num(t54185) * (equal(get(o_27481, NM(117), SITE(34059)), TX(202)) ? 2.4 : 1.0)); }) * m3_27487))), y_27507, Value((2.6 * m3_27487)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L2_27485, NM(189), SITE(34060))))))}; call(G.glow2_2079, undefined, t54184, uint32_t(6)); });
}
}
}
(void)({ G.clamp_25; undefined; });
return undefined;
}
// pet 89288
Value f3234(Value K_27606, Value X_27607, double z_27608, Value kind3_27609, double id_27610, Value o_27611) { Globals& G = *now_; if (missing(o_27611)) o_27611 = Value(object()); 
Value B12_27612 = element(G.BEASTS_812, kind3_27609); Value q2_27613 = ({ const Value t54544[] = {Value(id_27610)}; call(G.coat_898, undefined, t54544, uint32_t(1)); }); Value t_27614 = ({ const Value t54545[] = {K_27606}; call(G.tone__2742, undefined, t54545, uint32_t(1)); }); double m3_27615 = ({ Value t54546 = get(K_27606, NM(166), SITE(34268)); (num(t54546) / num(add(Value(z_27608), get(K_27606, NM(257), SITE(34269))))); }); Value l_27616 = ({ const Value t54547 = element(G.COATS_1000, kind3_27609); truthy(t54547) ? t54547 : listed({TX(371)}); });
if (!truthy(({ const Value t54548[] = {B12_27612}; call(G.DRESS_897, undefined, t54548, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t54577 = get(K_27606, NM(110), SITE(34270)); Value t54578 = ({ const Value t54549 = K_27606; ({ const Value t54550[] = {X_27607, Value(z_27608)}; invoke(t54549, NM(268), SITE(34271), t54550, uint32_t(2)); }); }); double t54579 = ({ Value t54558 = add(({ const Value t54551 = K_27606; ({ const Value t54552[] = {((z_27608 < 52.0) ? ({ const Value t54553 = get(K_27606, NM(101), SITE(34272)); ({ const Value t54554[] = {X_27607}; invoke(t54553, NM(344), SITE(34273), t54554, uint32_t(1)); }); }) : ({ const Value t54555 = get(K_27606, NM(63), SITE(34274)); ({ const Value t54556[] = {X_27607, Value(z_27608)}; invoke(t54555, NM(6), SITE(34275), t54556, uint32_t(2)); }); })), Value(z_27608)}; invoke(t54551, NM(269), SITE(34276), t54552, uint32_t(2)); }); }), Value(1.0)); (num(t54558) - (num(({ const Value t54557 = get(o_27611, NM(616), SITE(34277)); truthy(t54557) ? t54557 : Value(0.0); })) * m3_27615)); }); f694(t54577, kind3_27609, t54578, Value(t54579), Value(m3_27615), ({ Obj* t54559 = object(8); t54559->put(NM(30), Value(0.75)); t54559->put(NM(204), ({ const Value t54560 = K_27606; ({ const Value t54561[] = {get(K_27606, NM(204), SITE(34278)), Value(0.7)}; invoke(t54560, NM(198), SITE(34279), t54561, uint32_t(2)); }); })); t54559->put(NM(731), Value(((num(get(K_27606, NM(105), SITE(34280))) * 5.0) + id_27610))); copyInto(t54559, o_27611); t54559->put(NM(143), ({ const Value t54562[] = {get(q2_27613, NM(156), SITE(34281))}; call(t_27614, undefined, t54562, uint32_t(1)); })); t54559->put(NM(289), ({ const Value t54563 = K_27606; ({ const Value t54564[] = {({ const Value t54565 = K_27606; ({ const Value t54566[] = {({ const Value t54567 = get(K_27606, NM(154), SITE(34282)); ({ const Value t54568[] = {({ const Value t54570 = ({ const Value t54569[] = {get(q2_27613, NM(156), SITE(34283))}; call(G.hx6_2743, undefined, t54569, uint32_t(1)); }); ({ const Value t54571[] = {Value(function(w3235, "", 1, {}, 2))}; invoke(t54570, NM(41), SITE(34284), t54571, uint32_t(1)); }); })}; invoke(t54567, NM(237), SITE(34285), t54568, uint32_t(1)); }); }), get(get(K_27606, NM(154), SITE(34286)), NM(63), SITE(34287)), Value((0.2 * num(get(get(K_27606, NM(154), SITE(34288)), NM(189), SITE(34289)))))}; invoke(t54565, NM(199), SITE(34290), t54566, uint32_t(3)); }); })}; invoke(t54563, NM(198), SITE(34291), t54564, uint32_t(1)); }); })); t54559->put(NM(520), ({ const Value t54572[] = {element(l_27616, Jmod(id_27610, num(lengthOf(l_27616, SITE(34292)))))}; call(t_27614, undefined, t54572, uint32_t(1)); })); t54559->put(NM(622), made(SHAPE(275), {({ const Value t54573[] = {get(q2_27613, NM(753), SITE(34293))}; call(t_27614, undefined, t54573, uint32_t(1)); }), ({ const Value t54574[] = {get(q2_27613, NM(129), SITE(34294))}; call(t_27614, undefined, t54574, uint32_t(1)); }), ({ const Value t54576 = get(q2_27613, NM(554), SITE(34295)); !truthy(t54576) ? t54576 : ({ const Value t54575[] = {get(q2_27613, NM(554), SITE(34296))}; call(t_27614, undefined, t54575, uint32_t(1)); }); })})); Value{t54559}; })); });
return undefined;
}
// over15 89308
Value f3236(Value K_27618, Value n3_27619, Value z_27620, Value i0_27621, Value N8_27622, Value x02_27623, Value dx_27624, Value SP_27625, Value Y_27626) { Globals& G = *now_; 
const Value t54580 = K_27618; needObject(t54580); Value c2_27627 = get(t54580, NM(110), SITE(34297)); Value L2_27628 = get(t54580, NM(154), SITE(34298)); Value world_27629 = get(t54580, NM(101), SITE(34299)); Value f3_27630 = get(t54580, NM(166), SITE(34300)); Value dz_27631 = get(t54580, NM(257), SITE(34301)); Value PX_27632 = get(t54580, NM(268), SITE(34302)); Value PY_27633 = get(t54580, NM(269), SITE(34303)); Value css11_27634 = get(t54580, NM(198), SITE(34304)); Value mixc14_27635 = get(t54580, NM(199), SITE(34305)); Value right_27636 = get(t54580, NM(272), SITE(34306)); Value box10_27637 = get(t54580, NM(212), SITE(34307)); Value RG_27638 = get(t54580, NM(351), SITE(34308)); Value ra_27639 = get(t54580, NM(352), SITE(34309)); Value rb_27640 = get(t54580, NM(354), SITE(34310)); Value rt_27641 = get(t54580, NM(1449), SITE(34311)); double moon3_27642 = 1.0; Value cold3_27643 = (truthy(get(element(get(K_27618, NM(351), SITE(34316)), ra_27639), NM(253), SITE(34317))) ? Value((truthy(get(element(get(K_27618, NM(351), SITE(34312)), rb_27640), NM(253), SITE(34313))) ? 1.0 : (1.0 - num(rt_27641)))) : (truthy(get(element(get(K_27618, NM(351), SITE(34314)), rb_27640), NM(253), SITE(34315))) ? rt_27641 : Value(0.0))); Value sd_27646 = get(world_27629, NM(86), SITE(34318)); Value z2_27647 = ({ const Value t54582 = ({ Value t54581 = G.Zs_2748; element(t54581, add(n3_27619, Value(1.0))); }); truthy(t54582) ? t54582 : Value(40.0); }); Value ground4_27648 = ({ const Value t54583 = L2_27628; ({ const Value t54584[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t54583, NM(237), SITE(34319), t54584, uint32_t(1)); }); });
if ((less(z_27620, Value(100.0), 3) && less(get(L2_27628, NM(231), SITE(34320)), Value(0.02), 1))) {
{
Value side7_27655 = ({ const Value t54585[] = {Value((num(get(L2_27628, NM(91), SITE(34321))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t54585, uint32_t(3)); }); double S_2_27656 = ({ const double t54586 = Jsign(num(side7_27655)); truthy(t54586) ? t54586 : 1.0; }); double A3_27657 = std::fabs(num(side7_27655));
if ((A3_27657 > 0.05)) {
{
(void)({ const Value t54587 = c2_27627; invoke(t54587, NM(141), SITE(34322), nullptr, uint32_t(0)); });
Value D9_27658 = ({ const Value t54589 = G.over15_5962; Value t54588 = get(t54589, NM(766), SITE(34323)); if (!truthy(t54588)) { t54588 = ({ const Value t54590[] = {Value(600.0)}; construct(global(NM(490), SITE(34325)), t54590, uint32_t(1)); }); set(t54589, NM(766), t54588, SITE(34324)); } t54588; });
{ double i_27659 = 0.0;
for (; less(Value(i_27659), N8_27622, 0); (i_27659 = (i_27659 + 1.0))) {
{
double v_27660 = 0.0;
{ double e_27661 = (-3.0);
for (; (e_27661 <= 3.0); (e_27661 = (e_27661 + 1.0))) {
{
Value a2_27662 = ({ const Value t54593[] = {Value(({ double t54594 = i_27659; (t54594 + e_27661); })), Value(0.0), Value((num(N8_27622) - 2.0))}; call(G.clamp_25, undefined, t54593, uint32_t(3)); });
(void)(v_27660 = ({ double t54596 = v_27660; (t54596 + (({ Value t54595 = element(Y_27626, add(a2_27662, Value(1.0))); (num(t54595) - num(element(Y_27626, a2_27662))); }) * (-S_2_27656))); }));
}
} }
(void)({ double t54599 = i_27659; ({ const Value t54598 = ({ const Value t54597[] = {Value(((v_27660 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp_25, undefined, t54597, uint32_t(3)); }); put(D9_27658, Value(t54599), t54598); t54598; }); });
}
} }
{ double i_27663 = 0.0;
for (; less(Value(i_27663), N8_27622, 0); (i_27663 = (i_27663 + 1.0))) {
(void)({ const Value t54601 = c2_27627; const Value t54602 = element(t54601, (truthy(i_27663) ? TX(89) : TX(90))); ({ const Value t54603[] = {add(x02_27623, Value((i_27663 * num(SP_27625)))), add(element(Y_27626, i_27663), Value(0.4))}; call(t54602, t54601, t54603, uint32_t(2)); }); });
} }
{ double i_27664 = (num(N8_27622) - 1.0);
for (; (i_27664 >= 0.0); (i_27664 = (i_27664 - 1.0))) {
(void)({ const Value t54605 = c2_27627; ({ const Value t54606[] = {add(x02_27623, Value((i_27664 * num(SP_27625)))), ({ Value t54609 = add(element(Y_27626, i_27664), Value(0.4)); add(t54609, Value(({ Value t54608 = element(D9_27658, i_27664); (num(t54608) * (17.0 + (5.0 * num(({ const Value t54607[] = {sd_27646, add(Value(3010.0), n3_27619), Value((num(add(i0_27621, Value(i_27664))) / 7.0))}; call(G.noise_30, undefined, t54607, uint32_t(3)); }))))); }))); })}; invoke(t54605, NM(147), SITE(34326), t54606, uint32_t(2)); }); });
} }
(void)({ const Value t54610 = c2_27627; invoke(t54610, NM(146), SITE(34327), nullptr, uint32_t(0)); });
(void)({ const Value t54619 = ({ const Value t54611[] = {({ const Value t54612[] = {get(L2_27628, NM(63), SITE(34328)), G.BLACK19_2727, Value(0.55)}; call(mixc14_27635, undefined, t54612, uint32_t(3)); }), Value(({ double t54618 = ({ double t54615 = (({ double t54614 = (0.46 - (0.1 * num(cold3_27643))); (t54614 + (0.34 * num(({ const Value t54613 = get(L2_27628, NM(429), SITE(34329)); truthy(t54613) ? t54613 : Value(0.0); })))); }) * A3_27657); (t54615 * num(get(L2_27628, NM(231), SITE(34330)))); }); (t54618 * (1.0 - (0.85 * num(({ const Value t54616 = K_27618; ({ const Value t54617[] = {z_27620}; invoke(t54616, NM(264), SITE(34331), t54617, uint32_t(1)); }); }))))); }))}; call(css11_27634, undefined, t54611, uint32_t(2)); }); set(c2_27627, NM(49), t54619, SITE(34332)); t54619; });
(void)({ const Value t54620 = c2_27627; invoke(t54620, NM(143), SITE(34333), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3118(K_27618, n3_27619, z_27620, z2_27647);
if (equal(n3_27619, Value(3.0))) {
(void)f3172(K_27618);
}
if ((less(z_27620, Value(1000.0), 1) || less(z_27620, Value(60.0), 0))) {
return undefined;
}
Value sun_27650 = listed({get(L2_27628, NM(91), SITE(34334)), Value((-std::cos(std::asin(num(({ const Value t54621[] = {get(L2_27628, NM(91), SITE(34335)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t54621, uint32_t(3)); }))))))});
{
double G15_27666 = (num(z_27620) * 0.44); const Value t54622 = listOf(f3239(G15_27666, K_27618, PX_27632, z_27620, box10_27637, dz_27631, f3_27630, right_27636)); Value a2_27667 = element(t54622, 0.0); Value b_27668 = element(t54622, 1.0); Value l_27669 = Value(array());
{ Box* i_27670 = box(a2_27667);
for (bool t54623 = false;; t54623 = true) { if (t54623) { i_27670 = box(i_27670->v); (i_27670->v = Value((num(i_27670->v) + 1.0)));
 } if (!less(i_27670->v, b_27668, 2)) break;
{ Box* e_27671 = box(Value(0.0));
for (bool t54624 = false;; t54624 = true) { if (t54624) { e_27671 = box(e_27671->v); (e_27671->v = Value((num(e_27671->v) + 1.0)));
 } if (!less(e_27671->v, Value(3.0), 0)) break;
{
double X_27673 = (num(({ Value t54625 = i_27670->v; add(t54625, f3240(1.0, sd_27646, n3_27619, e_27671, i_27670)); })) * G15_27666);
if ((({ Value t54627 = f3240(0.0, sd_27646, n3_27619, e_27671, i_27670); less(t54627, ({ Value t54626 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t54626, e_27671->v); }), 1); }) || less(({ const Value t54628 = world_27629; ({ const Value t54629[] = {Value(X_27673), Value(function(w3241, "", 1, {}, 2))}; invoke(t54628, NM(274), SITE(34336), t54629, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half5_27674 = ((num(z_27620) - num(z2_27647)) / 2.0); double R3_27675 = (half5_27674 * (truthy(e_27671->v) ? (0.1 + (0.16 * num(f3240(2.0, sd_27646, n3_27619, e_27671, i_27670)))) : (0.3 + (0.55 * Jpow(num(f3240(2.0, sd_27646, n3_27619, e_27671, i_27670)), 1.5))))); Value zc_27676 = ({ const Value t54630[] = {add(z2_27647, Value((R3_27675 * 1.12))), Value((num(z_27620) - (R3_27675 * 1.12))), f3240(3.0, sd_27646, n3_27619, e_27671, i_27670)}; call(G.mix_26, undefined, t54630, uint32_t(3)); });
if (((((less(({ const Value t54631 = get(K_27618, NM(63), SITE(34337)); ({ const Value t54632[] = {Value(X_27673), zc_27676}; invoke(t54631, NM(278), SITE(34338), t54632, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t54633 = get(K_27618, NM(63), SITE(34339)); ({ const Value t54634[] = {Value((X_27673 + (R3_27675 * 1.3))), zc_27676}; invoke(t54633, NM(278), SITE(34340), t54634, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t54635 = get(K_27618, NM(63), SITE(34341)); ({ const Value t54636[] = {Value((X_27673 - (R3_27675 * 1.3))), zc_27676}; invoke(t54635, NM(278), SITE(34342), t54636, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t54637[] = {world_27629, Value(X_27673), zc_27676}; call(G.levelled_2513, undefined, t54637, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t54640 = ({ const Value t54638[] = {world_27629, Value((X_27673 + R3_27675)), zc_27676}; call(G.levelled_2513, undefined, t54638, uint32_t(3)); }); add(t54640, ({ const Value t54639[] = {world_27629, Value((X_27673 - R3_27675)), zc_27676}; call(G.levelled_2513, undefined, t54639, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_27677 = ({ const Value t54641 = K_27618; ({ const Value t54642[] = {({ const Value t54643 = get(K_27618, NM(63), SITE(34343)); ({ const Value t54644[] = {Value(X_27673), z2_27647}; invoke(t54643, NM(6), SITE(34344), t54644, uint32_t(2)); }); }), z2_27647}; invoke(t54641, NM(269), SITE(34345), t54642, uint32_t(2)); }); }); Value H6_27678 = ({ const Value t54645 = get(K_27618, NM(63), SITE(34346)); ({ const Value t54646[] = {Value(X_27673), zc_27676}; invoke(t54645, NM(6), SITE(34347), t54646, uint32_t(2)); }); }); Value y12_27679 = ({ const Value t54647[] = {H6_27678, Value((num(zc_27676) - R3_27675))}; call(PY_27633, undefined, t54647, uint32_t(2)); }); Value y2_27680 = ({ const Value t54648[] = {H6_27678, add(zc_27676, Value(R3_27675))}; call(PY_27633, undefined, t54648, uint32_t(2)); }); Value x_27681 = ({ const Value t54649[] = {Value(X_27673), zc_27676}; call(PX_27632, undefined, t54649, uint32_t(2)); }); double rx_27682 = ({ double t54650 = (R3_27675 * num(f3_27630)); (t54650 / num(add(zc_27676, dz_27631))); });
(void)({ lo_27677; undefined; });
if (((((((num(y12_27679) - num(y2_27680)) < 0.7) || (rx_27682 < 1.6)) || less(x_27681, Value((num(get(box10_27637, NM(0), SITE(34348))) - (rx_27682 * 1.3))), 0)) || less(x_27681, add(right_27636, Value((rx_27682 * 1.3))), 1)) || less(y2_27680, Value((num(f3238(X_27673, Y_27626, N8_27622, dx_27624, i0_27621)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t54651 = l_27669; ({ const Value t54652[] = {listed({x_27681, Value((num(add(y12_27679, y2_27680)) / 2.0)), Value(rx_27682), Value(((num(y12_27679) - num(y2_27680)) / 2.0)), Value(((less(f3240(6.0, sd_27646, n3_27619, e_27671, i_27670), Value(0.62), 0) && (R3_27675 > (num(z_27620) * 0.03))) ? 1.0 : 0.0))})}; invoke(t54651, NM(5), SITE(34349), t54652, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_27669, SITE(34350)))) {
{
Value d_27686 = get(L2_27628, NM(231), SITE(34351));
(void)f3242(1.16, MISSING, MISSING, c2_27627, l_27669);
(void)({ const Value t54657 = ({ const Value t54653[] = {({ const Value t54654 = K_27618; ({ const Value t54655[] = {z_27620, ({ const Value t54656[] = {ground4_27648, G.WHITE22_2726, Value(0.16)}; call(mixc14_27635, undefined, t54656, uint32_t(3)); })}; invoke(t54654, NM(256), SITE(34352), t54655, uint32_t(2)); }); }), Value((0.55 * moon3_27642))}; call(css11_27634, undefined, t54653, uint32_t(2)); }); set(c2_27627, NM(49), t54657, SITE(34353)); t54657; });
(void)({ const Value t54658 = c2_27627; invoke(t54658, NM(143), SITE(34354), nullptr, uint32_t(0)); });
(void)f3242(1.0, MISSING, MISSING, c2_27627, l_27669);
(void)({ const Value t54664 = ({ const Value t54659[] = {({ const Value t54660[] = {({ const Value t54661 = K_27618; ({ const Value t54662[] = {z_27620, ground4_27648}; invoke(t54661, NM(256), SITE(34355), t54662, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t54663 = get(L2_27628, NM(429), SITE(34356)); truthy(t54663) ? t54663 : Value(0.0); })))) * num(d_27686))))}; call(mixc14_27635, undefined, t54660, uint32_t(3)); }), Value(moon3_27642)}; call(css11_27634, undefined, t54659, uint32_t(2)); }); set(c2_27627, NM(49), t54664, SITE(34357)); t54664; });
(void)({ const Value t54665 = c2_27627; invoke(t54665, NM(143), SITE(34358), nullptr, uint32_t(0)); });
(void)f3242(0.74, ((-num(element(sun_27650, 0.0))) * 0.22), 0.16, c2_27627, l_27669);
(void)({ const Value t54670 = ({ const Value t54666[] = {({ const Value t54667 = K_27618; ({ const Value t54668[] = {z_27620, ({ const Value t54669[] = {ground4_27648, G.BLACK19_2727, Value(0.16)}; call(mixc14_27635, undefined, t54669, uint32_t(3)); })}; invoke(t54667, NM(256), SITE(34359), t54668, uint32_t(2)); }); }), Value(moon3_27642)}; call(css11_27634, undefined, t54666, uint32_t(2)); }); set(c2_27627, NM(49), t54670, SITE(34360)); t54670; });
(void)({ const Value t54671 = c2_27627; invoke(t54671, NM(143), SITE(34361), nullptr, uint32_t(0)); });
if (less(cold3_27643, Value(0.02), 1)) {
{
(void)({ const Value t54672 = c2_27627; invoke(t54672, NM(141), SITE(34362), nullptr, uint32_t(0)); });
for (Walk t54673(l_27669); t54673.next();) { const Value t54674 = listOf(t54673.now()); Value x_27694 = element(t54674, 0.0); Value y_27695 = element(t54674, 1.0); Value rx_27696 = element(t54674, 2.0); Value ry_27697 = element(t54674, 3.0); Value ice_27698 = element(t54674, 4.0);
if (truthy(ice_27698)) {
{
(void)({ const Value t54675 = c2_27627; ({ const Value t54676[] = {Value(({ double t54677 = (num(x_27694) - ((num(element(sun_27650, 0.0)) * 0.3) * num(rx_27696))); (t54677 + (num(rx_27696) * 0.6)); })), add(y_27695, Value((0.24 * num(ry_27697))))}; invoke(t54675, NM(148), SITE(34363), t54676, uint32_t(2)); }); });
(void)({ const Value t54678 = c2_27627; ({ const Value t54679[] = {Value((num(x_27694) - ((num(element(sun_27650, 0.0)) * 0.3) * num(rx_27696)))), add(y_27695, Value((0.24 * num(ry_27697)))), Value((num(rx_27696) * 0.6)), Value((num(ry_27697) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t54678, NM(142), SITE(34364), t54679, uint32_t(7)); }); });
}
}
}
(void)({ const Value t54685 = ({ const Value t54680[] = {({ const Value t54681 = K_27618; ({ const Value t54682[] = {z_27620, ({ const Value t54683 = L2_27628; ({ const Value t54684[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t54683, NM(237), SITE(34365), t54684, uint32_t(1)); }); })}; invoke(t54681, NM(256), SITE(34366), t54682, uint32_t(2)); }); }), Value((0.62 * num(cold3_27643)))}; call(css11_27634, undefined, t54680, uint32_t(2)); }); set(c2_27627, NM(49), t54685, SITE(34367)); t54685; });
(void)({ const Value t54686 = c2_27627; invoke(t54686, NM(143), SITE(34368), nullptr, uint32_t(0)); });
}
}
(void)f3242(1.04, MISSING, MISSING, c2_27627, l_27669);
(void)({ const Value t54688 = ({ const Value t54687[] = {get(K_27618, NM(174), SITE(34369)), Value((0.34 * moon3_27642))}; call(css11_27634, undefined, t54687, uint32_t(2)); }); set(c2_27627, NM(140), t54688, SITE(34370)); t54688; });
(void)({ const double t54689 = 0.8; set(c2_27627, NM(144), Value(t54689), SITE(34371)); t54689; });
(void)({ const Value t54690 = c2_27627; invoke(t54690, NM(145), SITE(34372), nullptr, uint32_t(0)); });
}
}
if (less(get(L2_27628, NM(231), SITE(34373)), Value(0.05), 1)) {
{
double g_27699 = (num(z_27620) * 0.085); const Value t54691 = listOf(f3239(g_27699, K_27618, PX_27632, z_27620, box10_27637, dz_27631, f3_27630, right_27636)); Value p0_27700 = element(t54691, 0.0); Value p1_27701 = element(t54691, 1.0); double S37_27702 = (less(element(sun_27650, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark4_27703 = Value(array()); Value pale2_27704 = Value(array());
{ Box* i_27706 = box(p0_27700);
for (bool t54692 = false;; t54692 = true) { if (t54692) { i_27706 = box(i_27706->v); (i_27706->v = Value((num(i_27706->v) + 1.0)));
 } if (!less(i_27706->v, p1_27701, 2)) break;
{ Box* e_27707 = box(Value(0.0));
for (bool t54693 = false;; t54693 = true) { if (t54693) { e_27707 = box(e_27707->v); (e_27707->v = Value((num(e_27707->v) + 1.0)));
 } if (!less(e_27707->v, Value(2.0), 0)) break;
{

if (less(f3243(0.0, sd_27646, n3_27619, e_27707, i_27706), Value(0.5), 1)) {
continue;
}
double X_27709 = (num(({ Value t54694 = i_27706->v; add(t54694, f3243(1.0, sd_27646, n3_27619, e_27707, i_27706)); })) * g_27699); Value zc_27710 = ({ const Value t54695[] = {add(z2_27647, Value(1.0)), Value((num(z_27620) - 1.0)), f3243(2.0, sd_27646, n3_27619, e_27707, i_27706)}; call(G.mix_26, undefined, t54695, uint32_t(3)); }); double R3_27711 = (num(z_27620) * (0.003 + (0.009 * Jpow(num(f3243(3.0, sd_27646, n3_27619, e_27707, i_27706)), 2.0))));
if ((less(({ const Value t54696 = get(K_27618, NM(63), SITE(34374)); ({ const Value t54697[] = {Value(X_27709), zc_27710}; invoke(t54696, NM(278), SITE(34375), t54697, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t54698[] = {world_27629, Value(X_27709), zc_27710}; call(G.levelled_2513, undefined, t54698, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_27712 = ({ const Value t54699[] = {Value(X_27709), zc_27710}; call(PX_27632, undefined, t54699, uint32_t(2)); }); Value y_27713 = ({ const Value t54700[] = {({ const Value t54701 = get(K_27618, NM(63), SITE(34376)); ({ const Value t54702[] = {Value(X_27709), zc_27710}; invoke(t54701, NM(6), SITE(34377), t54702, uint32_t(2)); }); }), zc_27710}; call(PY_27633, undefined, t54700, uint32_t(2)); }); double rx_27714 = ({ double t54703 = (R3_27711 * num(f3_27630)); (t54703 / num(add(zc_27710, dz_27631))); });
if ((less(y_27713, add(f3238(X_27709, Y_27626, N8_27622, dx_27624, i0_27621), Value(1.5)), 0) || (rx_27714 < 0.8))) {
continue;
}
(void)({ const Value t54704 = dark4_27703; ({ const Value t54705[] = {x_27712, y_27713, Value(rx_27714)}; invoke(t54704, NM(5), SITE(34378), t54705, uint32_t(3)); }); });
(void)({ const Value t54706 = pale2_27704; ({ const Value t54707[] = {Value((num(x_27712) - ((S37_27702 * rx_27714) * 0.5))), add(y_27713, Value((rx_27714 * 0.16))), Value((rx_27714 * 0.8))}; invoke(t54706, NM(5), SITE(34379), t54707, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t54712 = ({ const Value t54708[] = {({ const Value t54709 = K_27618; ({ const Value t54710[] = {z_27620, ({ const Value t54711[] = {ground4_27648, G.WHITE22_2726, Value(0.13)}; call(mixc14_27635, undefined, t54711, uint32_t(3)); })}; invoke(t54709, NM(256), SITE(34380), t54710, uint32_t(2)); }); }), Value((0.8 * num(get(L2_27628, NM(231), SITE(34381)))))}; call(css11_27634, undefined, t54708, uint32_t(2)); }); set(c2_27627, NM(49), t54712, SITE(34382)); t54712; });
(void)f3244(pale2_27704, 0.2, c2_27627);
(void)({ const Value t54718 = ({ const Value t54713[] = {({ const Value t54714[] = {({ const Value t54715 = K_27618; ({ const Value t54716[] = {z_27620, ground4_27648}; invoke(t54715, NM(256), SITE(34383), t54716, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t54717 = get(L2_27628, NM(429), SITE(34384)); truthy(t54717) ? t54717 : Value(0.0); })))))}; call(mixc14_27635, undefined, t54714, uint32_t(3)); }), Value((0.75 * num(get(L2_27628, NM(231), SITE(34385)))))}; call(css11_27634, undefined, t54713, uint32_t(2)); }); set(c2_27627, NM(49), t54718, SITE(34386)); t54718; });
(void)f3244(dark4_27703, 0.15, c2_27627);
}
}
}
return undefined;
}
Value w3236(const Call& c) { (void)c;  return Value(f3236(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// el2 89392
Value f3244(Value l2_27716, double k_27717, Value c2_27627) { Globals& G = *now_; 
(void)({ const Value t54740 = c2_27627; invoke(t54740, NM(141), SITE(34396), nullptr, uint32_t(0)); });
{ double i_27718 = 0.0;
for (; ({ double t54742 = i_27718; less(Value(t54742), lengthOf(l2_27716, SITE(34397)), 0); }); (void)(i_27718 = (i_27718 + 3.0))) {
{
(void)({ const Value t54743 = c2_27627; ({ const Value t54744[] = {({ Value t54745 = element(l2_27716, i_27718); add(t54745, element(l2_27716, (i_27718 + 2.0))); }), element(l2_27716, (i_27718 + 1.0))}; invoke(t54743, NM(148), SITE(34398), t54744, uint32_t(2)); }); });
(void)({ const Value t54746 = c2_27627; ({ const Value t54747[] = {element(l2_27716, i_27718), element(l2_27716, (i_27718 + 1.0)), element(l2_27716, (i_27718 + 2.0)), Value(Jmax(0.5, (num(element(l2_27716, (i_27718 + 2.0))) * k_27717))), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t54746, NM(142), SITE(34399), t54747, uint32_t(7)); }); });
}
} }
(void)({ const Value t54748 = c2_27627; invoke(t54748, NM(143), SITE(34400), nullptr, uint32_t(0)); });
return undefined;
}
// tea 91117
Value f3298(Value K_28096, Value n3_28097, Value z_28098, Value i0_28099, Value N8_28100, Value x02_28101, Value dx_28102, Value SP_28103, Value Y_28104) { Globals& G = *now_; 
const Value t55534 = K_28096; needObject(t55534); Value c2_28105 = get(t55534, NM(110), SITE(34922)); Value L2_28106 = get(t55534, NM(154), SITE(34923)); Value css11_28107 = get(t55534, NM(198), SITE(34924)); Value mixc14_28108 = get(t55534, NM(199), SITE(34925)); Value world_28109 = get(t55534, NM(101), SITE(34926)); Value land_28110 = get(t55534, NM(63), SITE(34927)); Value PY_28111 = get(t55534, NM(269), SITE(34928)); Value tone3_28112 = get(t55534, NM(256), SITE(34929)); Value z2_28113 = ({ Value t55535 = G.ROWS5_2787; element(t55535, add(n3_28097, Value(1.0))); }); Value sd_28114 = get(world_28109, NM(86), SITE(34930)); double dx2_28115 = ({ double t55536 = (num(get(K_28096, NM(1447), SITE(34931))) * num(z2_28113)); (t55536 / num(get(K_28096, NM(166), SITE(34932)))); }); Value flush2_28116 = ({ const Value t55537[] = {({ const Value t55538[] = {K_28096}; call(G.dayOf2_2789, undefined, t55538, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_2793, undefined, t55537, uint32_t(5)); }); Value H22_28117 = Value(array()); Value ok2_28118 = Value(array());
bool any2_28119 = false;
{ double i_28126 = 0.0;
for (; less(Value(i_28126), N8_28100, 0); (i_28126 = (i_28126 + 1.0))) {
{
double X_28127 = (num(add(i0_28099, Value(i_28126))) * num(dx_28102)); Value x_28128 = add(x02_28101, Value((i_28126 * num(SP_28103)))); Value X2_28129 = ({ Value t55544 = get(K_28096, NM(64), SITE(34933)); add(t55544, Value(({ double t55543 = ({ double t55542 = (num(x_28128) - num(({ const Value t55540 = K_28096; ({ const Value t55541[] = {get(K_28096, NM(64), SITE(34934)), z2_28113}; invoke(t55540, NM(268), SITE(34935), t55541, uint32_t(2)); }); }))); (t55542 * num(add(z2_28113, get(K_28096, NM(257), SITE(34936))))); }); (t55543 / num(get(K_28096, NM(166), SITE(34937)))); }))); });
(void)({ double t55551 = i_28126; ({ const Value t55550 = ({ const Value t55545[] = {({ Value t55549 = get(({ Value t55546 = get(land_28110, NM(586), SITE(34938)); element(t55546, add(n3_28097, Value(1.0))); }), NM(167), SITE(34939)); element(t55549, ({ const Value t55547 = land_28110; ({ const Value t55548[] = {add(n3_28097, Value(1.0)), get(K_28096, NM(166), SITE(34940)), Value(Jround((num(X2_28129) / dx2_28115)))}; invoke(t55547, NM(1363), SITE(34941), t55548, uint32_t(3)); }); })); }), z2_28113}; call(PY_28111, undefined, t55545, uint32_t(2)); }); put(H22_28117, Value(t55551), t55550); t55550; }); });
Value a2_28130 = ({ const Value t55552 = world_28109; ({ const Value t55553[] = {Value(X_28127), Value(function(w3299, "", 1, {}, 2))}; invoke(t55552, NM(274), SITE(34942), t55553, uint32_t(2)); }); });
(void)({ double t55559 = i_28126; ({ const Value t55558 = ((less(a2_28130, Value(0.5), 1) && ({ Value t55557 = element(H22_28117, i_28126); less(t55557, add(element(Y_28104, i_28126), Value(2.5)), 1); })) ? ({ const Value t55554[] = {({ Value t55556 = ({ const Value t55555[] = {sd_28114, add(Value(3500.0), n3_28097), Value((X_28127 / (90.0 + (num(z_28098) * 0.5))))}; call(G.noise_30, undefined, t55555, uint32_t(3)); }); add(t55556, Value((num(a2_28130) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_28, undefined, t55554, uint32_t(3)); }) : Value(0.0)); put(ok2_28118, Value(t55559), t55558); t55558; }); });
if (less(element(ok2_28118, i_28126), Value(0.0), 1)) {
(void)(any2_28119 = true);
}
}
} }
if (!any2_28119) {
return undefined;
}
Value col_28121 = ({ const Value t55560[] = {z_28098, ({ const Value t55561 = K_28096; ({ const Value t55562[] = {({ const Value t55563 = L2_28106; ({ const Value t55564[] = {({ const Value t55565[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_28116)))}; call(G.rgb4_2796, undefined, t55565, uint32_t(3)); })}; invoke(t55563, NM(237), SITE(34943), t55564, uint32_t(1)); }); }), Value(1.0)}; invoke(t55561, NM(253), SITE(34944), t55562, uint32_t(2)); }); })}; call(tone3_28112, undefined, t55560, uint32_t(2)); }); Value dk_28122 = ({ const Value t55566[] = {({ const Value t55567[] = {({ const Value t55568[] = {z_28098, ({ const Value t55569 = L2_28106; ({ const Value t55570[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t55569, NM(237), SITE(34945), t55570, uint32_t(1)); }); })}; call(tone3_28112, undefined, t55568, uint32_t(2)); }), get(L2_28106, NM(63), SITE(34946)), Value(0.2)}; call(mixc14_28108, undefined, t55567, uint32_t(3)); })}; call(css11_28107, undefined, t55566, uint32_t(1)); }); Value top2_28123 = ({ const Value t55571[] = {({ const Value t55572[] = {col_28121, ({ const Value t55573 = L2_28106; ({ const Value t55574[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t55573, NM(190), SITE(34947), t55574, uint32_t(1)); }); }), Value((0.28 * num(get(L2_28106, NM(231), SITE(34948)))))}; call(mixc14_28108, undefined, t55572, uint32_t(3)); })}; call(css11_28107, undefined, t55571, uint32_t(1)); });
(void)f3300(Value(function(w3301, "", 1, {c2_28105, x02_28101, SP_28103, Y_28104, H22_28117, css11_28107, col_28121}, 2)), N8_28100, ok2_28118);
Value G15_28124 = ({ const Value t55575[] = {Value(Jround((({ double t55576 = (less(z2_28113, Value(60.0), 0) ? 9.0 : 7.0); (t55576 * ((num(z_28098) / num(z2_28113)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp_25, undefined, t55575, uint32_t(3)); });
for (Walk t55577(listed({listed({Value(0.0), dk_28122, Value(1.0)}), listed({Value((-0.32)), top2_28123, Value(0.55)})})); t55577.next();) { const Value t55578 = listOf(t55577.now()); Value o_28140 = element(t55578, 0.0); Value st4_28141 = element(t55578, 1.0); Value w_28142 = element(t55578, 2.0);
{
(void)({ const Value t55579 = c2_28105; invoke(t55579, NM(141), SITE(34949), nullptr, uint32_t(0)); });
(void)f3300(Value(function(w3304, "", 1, {G15_28124, o_28140, Y_28104, H22_28117, c2_28105, x02_28101, SP_28103, sd_28114, n3_28097, i0_28099, dx_28102, z_28098}, 2)), N8_28100, ok2_28118);
(void)({ const Value t55580 = st4_28141; set(c2_28105, NM(140), t55580, SITE(34950)); t55580; });
(void)({ const double t55581 = (truthy(o_28140) ? 0.5 : 0.75); set(c2_28105, NM(163), Value(t55581), SITE(34951)); t55581; });
(void)({ const double t55585 = (num(({ const Value t55582[] = {Value((({ double t55584 = ({ double t55583 = (truthy(o_28140) ? 0.34 : 0.5); (t55583 * num(get(K_28096, NM(166), SITE(34952)))); }); (t55584 / num(add(z2_28113, get(K_28096, NM(257), SITE(34953))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp_25, undefined, t55582, uint32_t(3)); })) * num(w_28142)); set(c2_28105, NM(144), Value(t55585), SITE(34954)); t55585; });
(void)({ const Value t55586 = c2_28105; invoke(t55586, NM(145), SITE(34955), nullptr, uint32_t(0)); });
(void)({ const double t55587 = 1.0; set(c2_28105, NM(163), Value(t55587), SITE(34956)); t55587; });
}
}
if (less(z_28098, Value(480.0), 2)) {
{
double m3_28150 = ({ Value t55588 = get(K_28096, NM(166), SITE(34957)); (num(t55588) / num(add(z_28098, get(K_28096, NM(257), SITE(34958))))); }); double Q_28151 = 46.0;
{ double j_28152 = std::floor(((num(i0_28099) * num(dx_28102)) / Q_28151));
for (; ({ double t55590 = j_28152; (t55590 <= (((num(add(i0_28099, N8_28100)) * num(dx_28102)) / Q_28151) + 1.0)); }); (j_28152 = (j_28152 + 1.0))) {
{
double X_28153 = (({ double t55592 = j_28152; (t55592 + (0.6 * num(({ const Value t55591[] = {sd_28114, add(Value(3520.0), n3_28097), Value(j_28152)}; call(G.hash_29, undefined, t55591, uint32_t(3)); })))); }) * Q_28151); double i_28154 = (Jround((X_28153 / num(dx_28102))) - num(i0_28099));
if ((((i_28154 < 1.0) || (i_28154 >= (num(N8_28100) - 1.0))) || less(element(ok2_28118, i_28154), Value(0.5), 0))) {
continue;
}
Value P14_28155 = ({ const Value t55593[] = {K_28096, add(x02_28101, Value((i_28154 * num(SP_28103)))), add(element(Y_28104, i_28154), Value(2.0)), Value(m3_28150), ({ const Value t55594[] = {get(K_28096, NM(204), SITE(34959)), Value(0.5)}; call(css11_28107, undefined, t55594, uint32_t(2)); })}; call(G.pen6_2792, undefined, t55593, uint32_t(5)); }); Value q2_28156 = ({ const Value t55595[] = {({ const Value t55596[] = {z_28098, ({ const Value t55597 = L2_28106; ({ const Value t55598[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t55597, NM(237), SITE(34960), t55598, uint32_t(1)); }); })}; call(tone3_28112, undefined, t55596, uint32_t(2)); })}; call(css11_28107, undefined, t55595, uint32_t(1)); }); Value a2_28157 = ({ const Value t55599 = K_28096; ({ const Value t55600[] = {add(add(add(TX(1969), Value(j_28152)), TX(103)), n3_28097), Value((1.4 * (less(get(get(K_28096, NM(102), SITE(34961)), NM(84), SITE(34962)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t55599, NM(341), SITE(34963), t55600, uint32_t(2)); }); });
(void)({ const Value t55601 = P14_28155; ({ const Value t55602[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_28156, Value(Jmax(1.0, (0.16 * m3_28150)))}; invoke(t55601, NM(213), SITE(34964), t55602, uint32_t(3)); }); });
if ((m3_28150 > 1.2)) {
(void)({ const Value t55603 = P14_28155; ({ const Value t55604[] = {({ const Value t55605 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t55606[] = {Value(function(w3305, "", 1, {a2_28157}, 2))}; invoke(t55605, NM(41), SITE(34965), t55606, uint32_t(1)); }); }), q2_28156, Value(Jmax(0.8, (0.1 * m3_28150)))}; invoke(t55603, NM(213), SITE(34966), t55604, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 91879
Value w3367(const Call& c) { (void)c;     Value v_28700 = c[0]; 
return Value((num(v_28700) * 0.74));
}
// dome2 92448
Value f3431(Value K_29108, Value on13_29109) { Globals& G = *now_; 
const Value t57912 = K_29108; needObject(t57912); Value c2_29110 = get(t57912, NM(110), SITE(36123)); Value L2_29111 = get(t57912, NM(154), SITE(36124)); double a2_29112 = ({ double t57916 = ({ Value t57914 = get(L2_29111, NM(189), SITE(36125)); (num(t57914) * num(({ const Value t57913[] = {on13_29109}; call(G.clamp_25, undefined, t57913, uint32_t(1)); }))); }); (t57916 * ({ double t57915 = (0.5 + (0.5 * num(get(get(K_29108, NM(102), SITE(36126)), NM(171), SITE(36127))))); (t57915 + (0.3 * num(get(get(K_29108, NM(102), SITE(36128)), NM(83), SITE(36129))))); })); });
if ((a2_29112 < 0.03)) {
return undefined;
}
Value y_29113 = add(get(K_29108, NM(587), SITE(36130)), Value(10.0)); double h4_29114 = (num(get(get(K_29108, NM(212), SITE(36131)), NM(167), SITE(36132))) * 0.44); Value g_29115 = ({ const Value t57917 = c2_29110; ({ const Value t57918[] = {Value(0.0), y_29113, Value(0.0), Value((num(y_29113) - h4_29114))}; invoke(t57917, NM(233), SITE(36133), t57918, uint32_t(4)); }); }); Value neon_29116 = ({ const Value t57919 = get(K_29108, NM(101), SITE(36134)); ({ const Value t57920[] = {get(K_29108, NM(64), SITE(36135)), Value(function(w3432, "", 1, {}, 2))}; invoke(t57919, NM(274), SITE(36136), t57920, uint32_t(2)); }); }); Value q2_29117 = ({ const Value t57921 = K_29108; ({ const Value t57922[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_29116)))}; invoke(t57921, NM(199), SITE(36137), t57922, uint32_t(3)); }); });
(void)({ const Value t57923 = g_29115; ({ const Value t57924[] = {Value(0.0), ({ const Value t57925 = K_29108; ({ const Value t57926[] = {q2_29117, Value((0.6 * a2_29112))}; invoke(t57925, NM(198), SITE(36138), t57926, uint32_t(2)); }); })}; invoke(t57923, NM(234), SITE(36139), t57924, uint32_t(2)); }); });
(void)({ const Value t57927 = g_29115; ({ const Value t57928[] = {Value(0.35), ({ const Value t57929 = K_29108; ({ const Value t57930[] = {({ const Value t57931 = K_29108; ({ const Value t57932[] = {q2_29117, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t57931, NM(199), SITE(36140), t57932, uint32_t(3)); }); }), Value((0.3 * a2_29112))}; invoke(t57929, NM(198), SITE(36141), t57930, uint32_t(2)); }); })}; invoke(t57927, NM(234), SITE(36142), t57928, uint32_t(2)); }); });
(void)({ const Value t57933 = g_29115; ({ const Value t57934[] = {Value(1.0), ({ const Value t57935 = K_29108; ({ const Value t57936[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t57935, NM(198), SITE(36143), t57936, uint32_t(2)); }); })}; invoke(t57933, NM(234), SITE(36144), t57934, uint32_t(2)); }); });
(void)({ const Value t57937 = g_29115; set(c2_29110, NM(49), t57937, SITE(36145)); t57937; });
(void)({ const Value t57938 = c2_29110; ({ const Value t57939[] = {get(get(K_29108, NM(212), SITE(36146)), NM(0), SITE(36147)), Value((num(y_29113) - h4_29114)), get(get(K_29108, NM(212), SITE(36148)), NM(30), SITE(36149)), Value(h4_29114)}; invoke(t57938, NM(243), SITE(36150), t57939, uint32_t(4)); }); });
return undefined;
}
// function 94600
Value w3535(const Call& c) { (void)c;     Value r_29912 = c[0]; 
return ({ const Value t60285 = get(r_29912, NM(1637), SITE(37280)); truthy(t60285) ? t60285 : Value(0.0); });
}
// go4 97022
Value f3552(Value c2_30058, Value x_30059, Value y_30060, Value r_30061, Box* cur_30047, Box* subs_30046, Box* M7_30045) { Globals& G = *now_; 
if (!truthy(cur_30047->v)) {
{
(void)({ const Value t60611 = subs_30046->v; ({ const Value t60612[] = {(cur_30047->v = Value(array()))}; invoke(t60611, NM(5), SITE(37462), t60612, uint32_t(1)); }); });
}
}
if (truthy(r_30061)) {
(void)({ const double t60613 = 1.0; set(cur_30047->v, NM(40), Value(t60613), SITE(37463)); t60613; });
}
if (({ Value t60614 = lengthOf(cur_30047->v, SITE(37464)); less(t60614, Value(G.MOST9_3030), 0); })) {
(void)({ const Value t60615 = cur_30047->v; ({ const Value t60616[] = {f3551(c2_30058, x_30059, y_30060, M7_30045)}; invoke(t60615, NM(5), SITE(37465), t60616, uint32_t(1)); }); });
} else {
(void)({ const double t60617 = 1.0; set(cur_30047->v, NM(1562), Value(t60617), SITE(37466)); t60617; });
}
return undefined;
}
// plot2 97549
Value f3578(Value sc_30228, Value X_30229, Value n3_30230, Value side7_30231) { Globals& G = *now_; 
Value w_30232 = get(sc_30228, NM(30), SITE(37557)); Value id_30233 = get(get(w_30232, NM(63), SITE(37558)), NM(1), SITE(37559)); Value T4_30234 = element(G.PLOTS_3045, id_30233); Value W8_30235 = ({ Value t60835; t60835 = ({ const Value t60836 = T4_30234; if (t60836.none()) goto L60834; element(t60836, element(G.Z4_3042, n3_30230)); }); L60834: t60835; });
if (((!truthy(W8_30235) || less(element(G.Z4_3042, n3_30230), Value(900.0), 1)) || less(({ const Value t60837 = w_30232; ({ const Value t60838[] = {X_30229, Value(function(w3579, "", 1, {}, 2))}; invoke(t60837, NM(274), SITE(37560), t60838, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_30236 = equal(id_30233, TX(60)); double k_30237 = (less(side7_30231, Value(0.0), 1) ? G.OTHER_3043 : 0.0); Value sd_30238 = get(w_30232, NM(86), SITE(37561));
Box* i_30239 = box(Value(std::floor((num(X_30229) / num(W8_30235)))));
if (less(({ const Value t60839[] = {w_30232, i_30239->v, W8_30235, n3_30230, Value(asia2_30236), Value(k_30237)}; call(G.cross2_3048, undefined, t60839, uint32_t(6)); }), X_30229, 1)) {
(i_30239->v = Value((num(i_30239->v) - 1.0)));
}

Value a2_30241 = ({ const Value t60840[] = {w_30232, i_30239->v, W8_30235, n3_30230, Value(asia2_30236), Value(k_30237)}; call(G.cross2_3048, undefined, t60840, uint32_t(6)); }); Value b_30242 = ({ const Value t60841[] = {w_30232, add(i_30239->v, Value(1.0)), W8_30235, n3_30230, Value(asia2_30236), Value(k_30237)}; call(G.cross2_3048, undefined, t60841, uint32_t(6)); });
if ((less(f3580(0.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230), Value((asia2_30236 ? 0.93 : 0.9)), 1) || less(({ const Value t60842 = get(sc_30228, NM(63), SITE(37562)); ({ const Value t60843[] = {X_30229, element(G.Z4_3042, n3_30230)}; invoke(t60842, NM(278), SITE(37563), t60843, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t60847 = listOf(({ const Value t60844 = (asia2_30236 ? G.crop_5772 : G.crop2_2795); ({ const Value t60845[] = {({ Value t60846 = get(sc_30228, NM(308), SITE(37564)); add(t60846, Value(((num(f3580(1.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230)) - 0.5) * (asia2_30236 ? 34.0 : 16.0)))); })}; call(t60844, undefined, t60845, uint32_t(1)); }); })); Value c2_30243 = element(t60847, 0.0); Value u_30244 = element(t60847, 1.0);
if ((!asia2_30236 && less(f3580(7.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230), Value(0.1), 0))) {
(void)(c2_30243 = TX(2187));
}
Value q2_30245 = (equal(c2_30243, TX(2187)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_30243, TX(47)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_30243, TX(13)) ? ({ const Value t60848[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_30244))))}; call(G.mixc4_3044, undefined, t60848, uint32_t(3)); }) : (equal(c2_30243, TX(20)) ? (asia2_30236 ? ({ const Value t60849[] = {({ const Value t60850[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_30244}; call(G.mixc4_3044, undefined, t60850, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f3580(3.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230)) * 0.5))}; call(G.mixc4_3044, undefined, t60849, uint32_t(3)); }) : ({ const Value t60851[] = {({ const Value t60852[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t60853[] = {u_30244, Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t60853, uint32_t(3)); })}; call(G.mixc4_3044, undefined, t60852, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t60855 = (num(({ const Value t60854[] = {u_30244, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t60854, uint32_t(3)); })) * 0.7); (t60855 + (num(f3580(3.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230)) * 0.12)); }))}; call(G.mixc4_3044, undefined, t60851, uint32_t(3)); })) : (equal(c2_30243, TX(1967)) ? (asia2_30236 ? ({ const Value t60856[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t60857[] = {add(u_30244, Value((0.3 * (num(f3580(3.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t60857, uint32_t(3)); })}; call(G.mixc4_3044, undefined, t60856, uint32_t(3)); }) : ({ const Value t60858[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t60859[] = {add(u_30244, Value((0.3 * (num(f3580(3.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t60859, uint32_t(3)); })}; call(G.mixc4_3044, undefined, t60858, uint32_t(3)); })) : (asia2_30236 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t60860[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3580(4.0, sd_30238, asia2_30236, i_30239, k_30237, n3_30230)}; call(G.mixc4_3044, undefined, t60860, uint32_t(3)); })))))));
return listed({(asia2_30236 ? ({ const Value t60861 = sc_30228; ({ const Value t60862[] = {f699(q2_30245, undefined)}; invoke(t60861, NM(326), SITE(37565), t60862, uint32_t(1)); }); }) : f699(q2_30245, undefined)), Value((equal(c2_30243, TX(47)) && less(get(sc_30228, NM(307), SITE(37566)), Value(0.35), 0))), a2_30241, b_30242});
}
// function 97603
Value w3590(const Call& c) { (void)c;     Value q2_30302 = c[0]; 
return ({ const Value t60954 = ({ const Value t60953 = ({ const Value t60952 = get(q2_30302, NM(1532), SITE(37604)); truthy(t60952) ? t60952 : get(q2_30302, NM(1531), SITE(37605)); }); truthy(t60953) ? t60953 : get(q2_30302, NM(1273), SITE(37606)); }); truthy(t60954) ? t60954 : Value(0.0); });
}
// function 99765
Value w3710(const Call& c) { (void)c;   const Value q2_31143 = c.fn->held_()[0]; const Value L2_31141 = c.fn->held_()[1]; const Value R3_31142 = c.fn->held_()[2]; const Value out8_31140 = c.fn->held_()[3]; const double d_31165 = num(c.fn->held_()[4]);  Value i_31166 = c[0]; Value X_31167 = c[1]; Value h4_31168 = c[2]; 
(void)f3708(X_31167, (equal(q2_31143, TX(2368)) ? 0.5 : 0.58), MISSING, out8_31140, L2_31141, R3_31142);
for (Walk t62154(({ const Value t62157 = listed({listed({L2_31141, Value((-1.85))}), listed({Value((-1.85)), R3_31142})}); invoke(t62157, NM(3), SITE(38241), nullptr, uint32_t(0)); })); t62154.next();) { const Value t62155 = listOf(t62154.now()); Value j_31169 = element(t62155, 0.0); const Value t62156 = listOf(element(t62155, 1.0)); Value o0_31170 = element(t62156, 0.0); Value o1_31171 = element(t62156, 1.0);
{
double v_31172 = (0.93 + (0.15 * num(({ const Value t62158[] = {j_31169}; call(h4_31168, undefined, t62158, uint32_t(1)); }))));
if (less(({ const Value t62159[] = {j_31169, Value(1.0)}; call(h4_31168, undefined, t62159, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t62160 = out8_31140; ({ const Value t62161[] = {made(SHAPE(576), {listed({listed({X_31167, o0_31170}), listed({add(X_31167, Value(d_31165)), o0_31170}), listed({add(X_31167, Value(d_31165)), o1_31171}), listed({X_31167, o1_31171})}), listed({Value(v_31172), Value(v_31172), Value((v_31172 * 0.995))})})}; invoke(t62160, NM(5), SITE(38242), t62161, uint32_t(1)); }); });
}
if ((equal(q2_31143, TX(9)) && less(({ const Value t62162[] = {j_31169, Value(2.0)}; call(h4_31168, undefined, t62162, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_31173 = add(o0_31170, Value(({ double t62164 = (num(o1_31171) - num(o0_31170)); (t62164 * num(({ const Value t62163[] = {j_31169, Value(3.0)}; call(h4_31168, undefined, t62163, uint32_t(2)); }))); })));
(void)({ const Value t62165 = out8_31140; ({ const Value t62166[] = {made(SHAPE(577), {listed({listed({X_31167, u_31173}), listed({add(X_31167, Value((d_31165 * 0.5))), add(u_31173, Value((0.5 * (num(({ const Value t62167[] = {j_31169, Value(4.0)}; call(h4_31168, undefined, t62167, uint32_t(2)); })) - 0.5))))}), listed({add(X_31167, Value(d_31165)), add(u_31173, Value((1.4 * (num(({ const Value t62168[] = {j_31169, Value(5.0)}; call(h4_31168, undefined, t62168, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t62165, NM(5), SITE(38243), t62166, uint32_t(1)); }); });
}
}
if ((equal(q2_31143, TX(9)) && less(({ const Value t62169[] = {j_31169, Value(6.0)}; call(h4_31168, undefined, t62169, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t62173 = (num(X_31167) - 0.12); Value t62174 = add(o0_31170, Value(({ double t62171 = (num(o1_31171) - num(o0_31170)); (t62171 * num(({ const Value t62170[] = {j_31169, Value(7.0)}; call(h4_31168, undefined, t62170, uint32_t(2)); }))); }))); double t62175 = (0.16 + (0.3 * num(({ const Value t62172[] = {j_31169, Value(8.0)}; call(h4_31168, undefined, t62172, uint32_t(2)); })))); f3705(Value(t62173), t62174, 0.24, t62175, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out8_31140); });
}
if ((equal(q2_31143, TX(2369)) && less(({ const Value t62176[] = {j_31169, Value(2.0)}; call(h4_31168, undefined, t62176, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t62179 = add(X_31167, Value((6.0 * num(({ const Value t62177[] = {j_31169, Value(3.0)}; call(h4_31168, undefined, t62177, uint32_t(2)); }))))); Value t62180 = add(o0_31170, Value((2.0 * num(({ const Value t62178[] = {j_31169, Value(4.0)}; call(h4_31168, undefined, t62178, uint32_t(2)); }))))); f3705(t62179, t62180, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out8_31140); });
}
}
}
return undefined;
}
// join2 99974
Value f3741(double k_31356, Value N8_31331, Box* i_31348, Value n3_31351, Value X_31332) { 
Value m3_31357 = (((k_31356 > 0.0) && (k_31356 < (num(N8_31331) - 1.0))) ? (equal(Value(k_31356), i_31348->v) ? f3740(k_31356, (k_31356 + 1.0), X_31332) : f3740((k_31356 - 1.0), k_31356, X_31332)) : null);
if ((!truthy(m3_31357) || (({ double t62463 = ({ Value t62461 = element(m3_31357, 0.0); (num(t62461) * num(element(n3_31351, 0.0))); }); (t62463 + ({ Value t62462 = element(m3_31357, 1.0); (num(t62462) * num(element(n3_31351, 1.0))); })); }) < 0.3))) {
return n3_31351;
}
Value x_31358 = ({ Value t62464 = element(n3_31351, 0.0); add(t62464, element(m3_31357, 0.0)); }); Value z_31359 = ({ Value t62465 = element(n3_31351, 1.0); add(t62465, element(m3_31357, 1.0)); }); double q3_31360 = (2.0 / ({ double t62466 = (num(x_31358) * num(x_31358)); (t62466 + (num(z_31359) * num(z_31359))); }));
return listed({Value((num(x_31358) * q3_31360)), Value((num(z_31359) * q3_31360))});
}
// function 100013
Value w3745(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_31383 = c.fn->held_()[0];   
return ({ const Value t62474[] = {element(get(m3_31383, NM(166), SITE(38367)), 0.0)}; call(G.seamOn_3149, undefined, t62474, uint32_t(1)); });
}
// function 101988
Value w3784(const Call& c) { (void)c;   const Value l_31690 = c.fn->held_()[0];  Value i_31705 = c[0]; 
return Value(equal(get(element(l_31690, i_31705), NM(9), SITE(39092)), TX(2377)));
}
// e 102884
Value f3932(Value x_32503, Value g_32488, Value P14_32469, Value mid6_32485) { 
return listed({({ Value t64520 = element(g_32488, 0.0); add(t64520, Value(({ Value t64519 = element(get(P14_32469, NM(91), SITE(40149)), 0.0); (num(t64519) * (num(x_32503) - num(mid6_32485))); }))); }), ({ Value t64522 = element(g_32488, 2.0); add(t64522, Value(({ Value t64521 = element(get(P14_32469, NM(91), SITE(40150)), 1.0); (num(t64521) * (num(x_32503) - num(mid6_32485))); }))); })});
}
// function 106362
Value w4092(const Call& c) { (void)c;     Value q2_33487 = c[0]; 
return Value(less(q2_33487, Value(0.0), 2));
}
// big3 106473
bool f4116(Value n3_33646, Value d_33626) { 
return (({ double t66334 = std::fabs(num(element(element(d_33626, 0.0), n3_33646))); double t66335 = std::fabs(num(element(element(d_33626, 1.0), n3_33646))); Jmax(Jmax(t66334, t66335), std::fabs(num(element(element(d_33626, 2.0), n3_33646)))); }) > 1.5);
}
// wideH 106760
double f4172(Value y_33908, double zH_33848, Value E2_33818, Value w_33827, Value len_33829, Value Ol_33837) { Globals& G = *now_; 
Value z_33909 = add(Value(zH_33848), y_33908); Value t_33910 = f4171(z_33909, Ol_33837, len_33829); Value s2_33911 = get(E2_33818, NM(1738), SITE(41715));
Value q2_33912 = Value(0.0);
{ double i_33913 = 1.0;
for (; ({ double t67186 = i_33913; less(Value(t67186), lengthOf(s2_33911, SITE(41716)), 0); }); (i_33913 = (i_33913 + 1.0))) {
if (({ double t67187 = (num(t_33910) - 3.0); less(Value(t67187), element(element(s2_33911, i_33913), 1.0), 2); })) {
{
(void)(q2_33912 = ({ const Value t67188[] = {element(element(s2_33911, (i_33913 - 1.0)), 0.0), element(element(s2_33911, i_33913), 0.0), ({ const Value t67189[] = {Value(({ double t67192 = ({ double t67190 = (num(t_33910) - 3.0); (t67190 - num(element(element(s2_33911, (i_33913 - 1.0)), 1.0))); }); (t67192 / Jmax(0.01, ({ Value t67191 = element(element(s2_33911, i_33913), 1.0); (num(t67191) - num(element(element(s2_33911, (i_33913 - 1.0)), 1.0))); }))); }))}; call(G.clamp_25, undefined, t67189, uint32_t(1)); })}; call(G.mix_26, undefined, t67188, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t67195 = ({ const Value t67193 = q2_33912; truthy(t67193) ? t67193 : Value((num(w_33827) / 2.0)); }); (num(t67195) * num(({ const Value t67194[] = {get(E2_33818, NM(424), SITE(41717)), Value((num(z_33909) / num(len_33829)))}; call(G.line4_3406, undefined, t67194, uint32_t(2)); }))); });
}
Value w4172(const Call& c) { (void)c; const double zH_33848 = num(c.fn->held_()[0]); const Value E2_33818 = c.fn->held_()[1]; const Value w_33827 = c.fn->held_()[2]; const Value len_33829 = c.fn->held_()[3]; const Value Ol_33837 = c.fn->held_()[4]; return Value(f4172(c[0], zH_33848, E2_33818, w_33827, len_33829, Ol_33837)); }
// plan 106970
Value w4215(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_33818 = c.fn->held_()[0]; const Value len_33829 = c.fn->held_()[1];  Value z_34163 = c[0]; 
return ({ const Value t67411[] = {get(E2_33818, NM(424), SITE(41806)), Value((num(z_34163) / num(len_33829)))}; call(G.line4_3406, undefined, t67411, uint32_t(2)); });
}
// function 107406
Value w4301(const Call& c) { (void)c;   const Value r_34629 = c.fn->held_()[0];  Value q2_34635 = c[0]; 
return ({ Arr* t67730 = array(2); spread(t67730, q2_34635); t67730->push(add(r_34629, Value(1.5))); Value{t67730}; });
}
// leg2 131695
Value f4439(Value c2_35411, Value a2_35412, double i_35413, Value tint4_35414) { Globals& G = *now_; 
Value cloth4_35415 = (({ Value t69491 = tint4_35414; equal(t69491, get(get(a2_35412, NM(70), SITE(42783)), NM(204), SITE(42784))); }) ? get(get(a2_35412, NM(70), SITE(42779)), NM(143), SITE(42780)) : get(get(a2_35412, NM(70), SITE(42781)), NM(312), SITE(42782)));
(void)(tint4_35414 = get(get(a2_35412, NM(70), SITE(42785)), NM(204), SITE(42786)));
Value s2_35416 = get(a2_35412, NM(64), SITE(42787)); double r_35417 = (truthy(i_35413) ? 1.0 : (-1.0)); double b_35418 = (3.0 + (i_35413 * 3.0)); Value f3_35419 = element(s2_35416, (b_35418 + 2.0)); double C1_35420 = std::cos(num(f3_35419)); double S110_35421 = std::sin(num(f3_35419)); double sp_35422 = (r_35417 * 0.1);
(void)({ Value t69492 = element(s2_35416, 0.0); Value t69493 = element(s2_35416, b_35418); Value t69494 = element(s2_35416, (b_35418 + 1.0)); double t69495 = G.TH_3996; f4436(Value(0.0), t69492, t69493, t69494, Value(t69495), Value(G.SH2_3997), Value(1.0)); });
(void)({ Value t69502 = ({ const Value t69496[] = {Value(0.0), Value((r_35417 * 0.08))}; call(G.fx_4034, undefined, t69496, uint32_t(2)); }); Value t69503 = ({ const Value t69497[] = {Value((num(element(s2_35416, 0.0)) - 0.02))}; call(G.fy_4035, undefined, t69497, uint32_t(1)); }); Value t69504 = ({ const Value t69498[] = {element(G.J3_4028, 0.0), Value(sp_35422)}; call(G.fx_4034, undefined, t69498, uint32_t(2)); }); Value t69505 = ({ const Value t69499[] = {element(G.J3_4028, 1.0)}; call(G.fy_4035, undefined, t69499, uint32_t(1)); }); Value t69506 = ({ const Value t69500[] = {element(G.J3_4028, 2.0), Value(sp_35422)}; call(G.fx_4034, undefined, t69500, uint32_t(2)); }); Value t69507 = ({ const Value t69501[] = {element(G.J3_4028, 3.0)}; call(G.fy_4035, undefined, t69501, uint32_t(1)); }); f4437(c2_35411, 0.125, t69502, t69503, t69504, t69505, t69506, t69507, tint4_35414, cloth4_35415); });
double q2_35423 = (G.AN_3998 * 0.55); Value bx2_35424 = add(({ Value t69508 = element(G.J3_4028, 2.0); add(t69508, Value((G.BALL_4007 * C1_35420))); }), Value((q2_35423 * S110_35421))); double by2_35425 = (num(({ Value t69509 = element(G.J3_4028, 3.0); add(t69509, Value((G.BALL_4007 * S110_35421))); })) - (q2_35423 * C1_35420)); Value bend3_35426 = ((less(f3_35419, Value((-0.05)), 0) && (by2_35425 < 0.07)) ? Value(0.0) : f3_35419);
(void)({ const Value t69510 = c2_35411; invoke(t69510, NM(141), SITE(42788), nullptr, uint32_t(0)); });
(void)({ const Value t69511 = c2_35411; ({ const Value t69512[] = {({ const Value t69513[] = {add(({ Value t69514 = element(G.J3_4028, 2.0); add(t69514, Value((G.HEEL_4003 * C1_35420))); }), Value((q2_35423 * S110_35421))), Value(sp_35422)}; call(G.fx_4034, undefined, t69513, uint32_t(2)); }), ({ const Value t69515[] = {Value((num(({ Value t69516 = element(G.J3_4028, 3.0); add(t69516, Value((G.HEEL_4003 * S110_35421))); })) - (q2_35423 * C1_35420)))}; call(G.fy_4035, undefined, t69515, uint32_t(1)); })}; invoke(t69511, NM(148), SITE(42789), t69512, uint32_t(2)); }); });
(void)({ const Value t69517 = c2_35411; ({ const Value t69518[] = {({ const Value t69519[] = {bx2_35424, Value((sp_35422 + (r_35417 * 0.02)))}; call(G.fx_4034, undefined, t69519, uint32_t(2)); }), ({ const Value t69520[] = {Value(by2_35425)}; call(G.fy_4035, undefined, t69520, uint32_t(1)); })}; invoke(t69517, NM(147), SITE(42790), t69518, uint32_t(2)); }); });
(void)({ const Value t69521 = c2_35411; ({ const Value t69522[] = {({ const Value t69523[] = {add(bx2_35424, Value((({ double t69524 = G.TOE_4004; (t69524 - G.BALL_4007); }) * std::cos(num(bend3_35426))))), Value((sp_35422 + (r_35417 * 0.03)))}; call(G.fx_4034, undefined, t69523, uint32_t(2)); }), ({ const Value t69525[] = {Value((by2_35425 + (({ double t69526 = G.TOE_4004; (t69526 - G.BALL_4007); }) * std::sin(num(bend3_35426)))))}; call(G.fy_4035, undefined, t69525, uint32_t(1)); })}; invoke(t69521, NM(147), SITE(42791), t69522, uint32_t(2)); }); });
(void)({ const double t69529 = ({ double t69528 = ({ double t69527 = (less(G.Fk_4031, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t69527, (0.075 * num(G.Fk_4031))); }); (t69528 + (less(G.Fk_4031, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_35411, NM(144), Value(t69529), SITE(42792)); t69529; });
(void)({ const Value t69530 = (less(G.Fk_4031, Value(14.0), 0) ? get(get(a2_35412, NM(70), SITE(42793)), NM(1775), SITE(42794)) : tint4_35414); set(c2_35411, NM(140), t69530, SITE(42795)); t69530; });
(void)({ const Value t69531 = c2_35411; invoke(t69531, NM(145), SITE(42796), nullptr, uint32_t(0)); });
if (less(G.Fk_4031, Value(14.0), 3)) {
{
(void)({ const double t69532 = (0.075 * num(G.Fk_4031)); set(c2_35411, NM(144), Value(t69532), SITE(42797)); t69532; });
(void)({ const Value t69533 = get(get(a2_35412, NM(70), SITE(42798)), NM(1775), SITE(42799)); set(c2_35411, NM(140), t69533, SITE(42800)); t69533; });
(void)({ const Value t69534 = c2_35411; invoke(t69534, NM(145), SITE(42801), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 134332
Value w4453(const Call& c) { (void)c;   const Value x_35505 = c.fn->held_()[0]; const Value P14_35520 = c.fn->held_()[1];  Value p_35539 = c[0]; Value n3_35540 = c[1]; 
return ({ const Value t69844 = x_35505; const Value t69845 = element(t69844, (truthy(n3_35540) ? TX(89) : TX(90))); ({ Arr* t69846 = array(1); spread(t69846, ({ Arr* t69847 = array(1); spread(t69847, p_35539); const Value t69847r = call(P14_35520, undefined, t69847->a, uint32_t(t69847->n)); keep(t69847); t69847r; })); const Value t69846r = call(t69845, t69844, t69846->a, uint32_t(t69846->n)); keep(t69846); t69846r; }); });
}
// function 140764
Value w4514(const Call& c) { (void)c;   const Value own8_35867 = c.fn->held_()[0]; const double top2_35854 = num(c.fn->held_()[1]);  Value p2_35868 = c[0]; Value w_35869 = c[1]; 
return Value(Jmin(num(own8_35867), (num(w_35869) * top2_35854)));
}
// function 143409
Value w4535(const Call& c) { (void)c;   const Value c2_36027 = c.fn->held_()[0]; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_36031 = c.fn->held_()[2]; Box* canHave2_35970 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place8_36035 = c.fn->held_()[4];  Value f3_36047 = c[0]; 
return ({ const Value t70673 = f4533(f3_36047, canHave2_35970, place8_36035); !truthy(t70673) ? t70673 : Value(!truthy(({ const Value t70671 = get(c2_36027, NM(1838), SITE(43610)); ({ const Value t70672[] = {Value(function(w4536, "", 1, {f3_36047, Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0), b_36031}, 2))}; invoke(t70671, NM(8), SITE(43611), t70672, uint32_t(1)); }); }))); });
}
// ok 143639
Value w4630(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_36309 = c[0]; 
return ({ const Value t71452 = f4632(s2_36309, own8_35943, stamp3_35942); !truthy(t71452) ? t71452 : Value(({ Value t71451 = get(s2_36309, NM(864), SITE(44377)); less(t71451, get(({ Value t71450 = G.DOOMED_164; element(t71450, get(get(get(s2_36309, NM(1852), SITE(44378)), NM(1855), SITE(44379)), NM(117), SITE(44380))); }), NM(457), SITE(44381)), 3); })); });
}
// pace4 144124
double f4665(Value car3_36400, Value dist_36401, Value extra2_36402) { Globals& G = *now_; if (missing(dist_36401)) dist_36401 = Value(2.0); if (missing(extra2_36402)) extra2_36402 = Value(object()); 
Value t_36403 = ({ Value t71755 = G.T3_4349; element(t71755, get(car3_36400, NM(92), SITE(44655))); });
if (!truthy(t_36403)) {
return 0.0;
}
Value c2_36404 = ({ Value t71756 = G.CARS4_4344; element(t71756, get(car3_36400, NM(92), SITE(44656))); }); Value own8_36405 = ({ Value t71761 = G.TYRES2_4358; element(t71761, ({ const Value t71760 = ({ Value t71758; t71758 = ({ const Value t71759 = c2_36404; if (t71759.none()) goto L71757; get(t71759, NM(74), SITE(44657)); }); L71757: t71758; }); truthy(t71760) ? t71760 : TX(2821); })); }); Value ty_36406 = ({ Value t71770 = G.TYRES2_4358; element(t71770, ({ const Value t71769 = ({ const Value t71768 = ({ Value t71763; t71763 = ({ const Value t71764 = get(car3_36400, NM(1664), SITE(44658)); if (t71764.none()) goto L71762; get(t71764, NM(9), SITE(44659)); }); L71762: t71763; }); truthy(t71768) ? t71768 : ({ Value t71766; t71766 = ({ const Value t71767 = c2_36404; if (t71767.none()) goto L71765; get(t71767, NM(74), SITE(44660)); }); L71765: t71766; }); }); truthy(t71769) ? t71769 : TX(2821); })); }); Value left_36407 = ({ const Value t71774 = ({ Value t71772; t71772 = ({ const Value t71773 = get(car3_36400, NM(1664), SITE(44661)); if (t71773.none()) goto L71771; get(t71773, NM(37), SITE(44662)); }); L71771: t71772; }); !t71774.none() ? t71774 : Value(100.0); });
double k_36408 = ({ Value t71775 = get(ty_36406, NM(1954), SITE(44663)); (num(t71775) / num(get(own8_36405, NM(1954), SITE(44664)))); });
(void)(k_36408 = ({ double t71778 = k_36408; (t71778 * ({ double t71777 = (1.0 + (0.02 * (1.0 - (num(({ const Value t71776 = get(car3_36400, NM(1817), SITE(44665)); !t71776.none() ? t71776 : Value(100.0); })) / 100.0)))); (t71777 + (less(left_36407, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t71779(({ const Value t71780 = get(car3_36400, NM(1838), SITE(44666)); truthy(t71780) ? t71780 : Value(array()); })); t71779.next();) { Value x_36411 = t71779.now();
(void)(k_36408 = ({ double t71784 = k_36408; (t71784 * ({ Value t71783 = get(({ Value t71781 = G.FAULTS_4360; element(t71781, get(x_36411, NM(166), SITE(44667))); }), NM(460), SITE(44668)); Jpow(num(t71783), num(({ const Value t71782 = get(x_36411, NM(201), SITE(44669)); !t71782.none() ? t71782 : Value(1.0); }))); })); }));
}
(void)(k_36408 = ({ double t71787 = k_36408; (t71787 * (1.0 - ({ double t71786 = G.TRIM2_4450; (t71786 * num(({ const Value t71785 = get(car3_36400, NM(1037), SITE(44670)); truthy(t71785) ? t71785 : Value(0.0); }))); }))); }));
Value nos_36409 = ({ const Value t71792 = ({ const Value t71791 = get(extra2_36402, NM(1953), SITE(44671)); !t71791.none() ? t71791 : ({ Value t71789; t71789 = ({ const Value t71790 = get(car3_36400, NM(162), SITE(44672)); if (t71790.none()) goto L71788; get(t71790, NM(1953), SITE(44673)); }); L71788: t71789; }); }); !t71792.none() ? t71792 : Value(0.0); }); Value boost_36410 = ({ const Value t71797 = ({ const Value t71796 = get(extra2_36402, NM(1840), SITE(44674)); !t71796.none() ? t71796 : ({ Value t71794; t71794 = ({ const Value t71795 = get(car3_36400, NM(162), SITE(44675)); if (t71795.none()) goto L71793; get(t71795, NM(1840), SITE(44676)); }); L71793: t71794; }); }); !t71797.none() ? t71797 : Value(1.0); });
(void)(k_36408 = ({ double t71798 = k_36408; (t71798 * Jpow((1.0 + (0.62 * num(nos_36409))), ((-1.0) / 3.0))); }));
if (!equal(get(t_36403, NM(1920), SITE(44677)), TX(2822))) {
(void)(k_36408 = (k_36408 * Jpow(num(boost_36410), (-0.13))));
}
if (truthy(({ const Value t71800 = ({ const Value t71799 = get(car3_36400, NM(1848), SITE(44678)); !truthy(t71799) ? t71799 : Value(!equal(get(car3_36400, NM(1848), SITE(44679)), Value(1.0))); }); !truthy(t71800) ? t71800 : c2_36404; }))) {
(void)(k_36408 = ({ double t71803 = k_36408; (t71803 * (1.0 + ({ Value t71802 = (({ Value t71801 = get(car3_36400, NM(1848), SITE(44682)); equal(t71801, get(c2_36404, NM(1848), SITE(44683))); }) ? Value((-num(get(c2_36404, NM(603), SITE(44680))))) : add(get(c2_36404, NM(603), SITE(44681)), Value(0.06))); (num(t71802) / num(element(get(t_36403, NM(1811), SITE(44684)), 2.0))); }))); }));
}
(void)(k_36408 = ({ double t71809 = k_36408; (t71809 * ({ Value t71808 = ({ const Value t71804[] = {car3_36400}; call(G.mixPace_4418, undefined, t71804, uint32_t(1)); }); (num(t71808) * (truthy(({ Value t71806; t71806 = ({ const Value t71807 = get(car3_36400, NM(511), SITE(44685)); if (t71807.none()) goto L71805; get(t71807, NM(271), SITE(44686)); }); L71805: t71806; })) ? 0.994 : 1.0)); })); }));
return ({ Value t71810 = element(get(t_36403, NM(1811), SITE(44687)), dist_36401); (num(t71810) * k_36408); });
}
// function 144542
Value w4719(const Call& c) { Globals& G = *now_; (void)c;     Value x_36595 = c[0]; Value y_36596 = c[1]; 
return Value(({ Value t72417 = get(element(G.CARS4_4344, x_36595), NM(1914), SITE(45208)); (num(t72417) - num(get(element(G.CARS4_4344, y_36596), NM(1914), SITE(45209)))); }));
}
// function 145677
Value w4754(const Call& c) { (void)c;   const Value s2_36727 = c.fn->held_()[0];  Value g_36733 = c[0]; 
return ({ const bool t72819 = !equal(g_36733, TX(3031)); t72819 ? Value(t72819) : ({ const Value t72817 = get(s2_36727, NM(1375), SITE(45552)); ({ const Value t72818[] = {Value(function(w4755, "", 1, {}, 2))}; invoke(t72817, NM(8), SITE(45553), t72818, uint32_t(1)); }); }); });
}
// function 146285
Value w4807(const Call& c) { (void)c;     Value x_36950 = c[0]; 
return ({ const Value t73888 = regex(TX(3262), ""); ({ const Value t73889[] = {x_36950}; invoke(t73888, NM(196), SITE(46728), t73889, uint32_t(1)); }); });
}
// upgrade 146547
Value f4840(Value s2_37042) { Globals& G = *now_; 
if (({ Value t74258 = ({ Value t74256; t74256 = ({ const Value t74257 = s2_37042; if (t74257.none()) goto L74255; get(t74257, NM(150), SITE(47086)); }); L74255: t74256; }); equal(t74258, Value(G.VERSION_4326)); })) {
return s2_37042;
}
if (!equal(({ Value t74260; t74260 = ({ const Value t74261 = s2_37042; if (t74261.none()) goto L74259; get(t74261, NM(150), SITE(47087)); }); L74259: t74260; }), Value(1.0))) {
return null;
}
(void)(s2_37042 = ({ const Value t74262[] = {s2_37042}; call(global(NM(1902), SITE(47088)), undefined, t74262, uint32_t(1)); }));
(void)({ const double t74263 = 2.0; set(s2_37042, NM(150), Value(t74263), SITE(47089)); t74263; });
(void)({ Value t74265 = s2_37042; ({ const Value t74264 = Value(array()); set(t74265, NM(391), t74264, SITE(47090)); t74264; }); });
(void)({ const Value t74267 = s2_37042; Value t74266 = get(t74267, NM(1430), SITE(47091)); if (!truthy(t74266)) { t74266 = TX(12); set(t74267, NM(1430), t74266, SITE(47092)); } t74266; });
Value car3_37043 = Value(function(w4841, "car3", 1, {}, 2));
(void)({ const Value t74268 = get(s2_37042, NM(1375), SITE(47093)); ({ const Value t74269[] = {car3_37043}; invoke(t74268, NM(12), SITE(47094), t74269, uint32_t(1)); }); });
(void)({ const Value t74270 = get(s2_37042, NM(1691), SITE(47095)); ({ const Value t74271[] = {Value(function(w4842, "", 1, {car3_37043}, 2))}; invoke(t74270, NM(12), SITE(47096), t74271, uint32_t(1)); }); });
return s2_37042;
}
// function 146608
Value w4873(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37100 = c.fn->held_()[0];  Value c2_37104 = c[0]; 
return ({ const Value t74485[] = {s2_37100, c2_37104}; call(G.ready6_4427, undefined, t74485, uint32_t(2)); });
}
// function 147652
Value w4949(const Call& c) { (void)c;     Value p2_37386 = c[0]; 
(void)({ const Value t75139 = p2_37386; ({ const Value t75140[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3566), Value(0.02)}; invoke(t75139, NM(94), SITE(47688), t75140, uint32_t(6)); }); });
(void)({ const Value t75141 = p2_37386; ({ const Value t75142[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3566)}; invoke(t75141, NM(584), SITE(47689), t75142, uint32_t(2)); }); });
(void)({ const Value t75143 = p2_37386; ({ const Value t75144[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3566), Value(0.026)}; invoke(t75143, NM(94), SITE(47690), t75144, uint32_t(6)); }); });
return undefined;
}
// engine2 149419
Value f5087(Value c2_37882) { Globals& G = *now_; 
const Value t76227 = c2_37882; needObject(t76227); Value G15_37883 = get(t76227, NM(404), SITE(48338)); Value d_37884 = ({ const Value t76228[] = {G15_37883}; call(G.side5_4687, undefined, t76228, uint32_t(1)); }); double y02_37885 = (0.24 + G.DECK3_4643); Value clear2_37886 = add(({ Value t76229 = get(G15_37883, NM(2074), SITE(48339)); add(t76229, Value(G.DECK3_4643)); }), Value(0.12)); double far6_37887 = (Jmax((less(d_37884, Value(0.0), 1) ? ({ Value t76230 = get(G15_37883, NM(512), SITE(48340)); (num(t76230) - num(get(G15_37883, NM(1842), SITE(48341)))); }) : ({ Value t76231 = get(G15_37883, NM(1842), SITE(48342)); (num(t76231) - num(get(G15_37883, NM(514), SITE(48343)))); })), 0.5) + 0.62); Value mx_37888 = ({ Value t76232 = get(G15_37883, NM(1842), SITE(48344)); add(t76232, Value((num(d_37884) * far6_37887))); });
return made(SHAPE(805), {TX(1100), listed({({ Value t76233 = get(G15_37883, NM(1842), SITE(48345)); add(t76233, Value((num(d_37884) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2731), TX(1100)})}), ({ Arr* t76234 = array(3); spread(t76234, ({ const Value t76235[] = {Value(0.25), Value(2.7)}; call(G.hauled_4690, undefined, t76235, uint32_t(2)); })); t76234->push(listed({Value(3.07), TX(3686), Value((-2.0))})); t76234->push(listed({Value(3.1), TX(3684), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t76234}; }), Value(function(w5088, "at", 1, {Value(y02_37885), clear2_37886, G15_37883, d_37884, mx_37888}, 0))});
}
Value w5087(const Call& c) { (void)c;  return Value(f5087(c[0])); }
// put5 150199
Value f5139(Value id_38098, double x_38099, double y_38100, Value on13_38101, Value more7_38102, Value W8_38094) { Globals& G = *now_; 
const Value t76965 = listOf(({ const Value t76964 = ({ const Value t76963 = ({ Value t76956; t76956 = ({ const Value t76957 = more7_38102; if (t76957.none()) goto L76955; get(t76957, NM(160), SITE(48697)); }); L76955: t76956; }); truthy(t76963) ? t76963 : ({ Value t76962 = G.SIZE6_4724; element(t76962, ({ const Value t76961 = ({ Value t76959; t76959 = ({ const Value t76960 = more7_38102; if (t76960.none()) goto L76958; get(t76960, NM(2061), SITE(48698)); }); L76958: t76959; }); truthy(t76961) ? t76961 : id_38098; })); }); }); truthy(t76964) ? t76964 : listed({Value(0.3), Value(0.3)}); })); Value w_38103 = element(t76965, 0.0); Value h5_38104 = element(t76965, 1.0);
(void)({ const Value t76966 = W8_38094; ({ const Value t76967[] = {({ Obj* t76968 = object(7); t76968->put(NM(1), id_38098); t76968->put(NM(0), Value(x_38099)); t76968->put(NM(33), Value(y_38100)); t76968->put(NM(30), w_38103); t76968->put(NM(167), h5_38104); t76968->put(NM(81), on13_38101); copyInto(t76968, more7_38102); Value{t76968}; })}; invoke(t76966, NM(5), SITE(48699), t76967, uint32_t(1)); }); });
return undefined;
}
// function 150612
Value w5169(const Call& c) { (void)c;     Value p2_38188 = c[0]; 
(void)({ const Value t77287 = p2_38188; ({ const Value t77288[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4003)}; invoke(t77287, NM(108), SITE(48887), t77288, uint32_t(5)); }); });
(void)({ const Value t77289 = p2_38188; ({ const Value t77290[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4008), Value(0.0)}; invoke(t77289, NM(108), SITE(48888), t77290, uint32_t(6)); }); });
(void)({ const Value t77291 = p2_38188; ({ const Value t77292[] = {TX(4013), Value(0.26), Value(0.23), Value(0.06), TX(3720)}; invoke(t77291, NM(104), SITE(48889), t77292, uint32_t(5)); }); });
(void)({ const Value t77293 = p2_38188; ({ const Value t77294[] = {TX(4014), Value(0.26), Value(0.16), Value(0.04), TX(3990)}; invoke(t77293, NM(104), SITE(48890), t77294, uint32_t(5)); }); });
(void)({ const Value t77295 = p2_38188; ({ const Value t77296[] = {TX(4015), Value(0.21), Value(0.045), Value(0.034), TX(3990)}; invoke(t77295, NM(104), SITE(48891), t77296, uint32_t(5)); }); });
(void)({ const Value t77297 = p2_38188; ({ const Value t77298[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4016), TX(3990), Value(0.0), Value(0.004)}; invoke(t77297, NM(108), SITE(48892), t77298, uint32_t(8)); }); });
(void)({ const Value t77299 = p2_38188; ({ const Value t77300[] = {Value(0.08), Value(0.19), Value(0.025), TX(4017), Value(0.0)}; invoke(t77299, NM(94), SITE(48893), t77300, uint32_t(5)); }); });
(void)({ const Value t77301 = p2_38188; ({ const Value t77302[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4018), Value(0.0)}; invoke(t77301, NM(108), SITE(48894), t77302, uint32_t(6)); }); });
return undefined;
}
// at 151749
Value w5243(const Call& c) { Globals& G = *now_; (void)c;   const Value z_38374 = c.fn->held_()[0]; const Value r_38373 = c.fn->held_()[1]; const Value y_38375 = c.fn->held_()[2]; const Value X_38371 = c.fn->held_()[3]; const double y02_38372 = num(c.fn->held_()[4]);  Value t_38377 = c[0]; 
Value u_38378 = ({ const Value t77879[] = {t_38377, Value(2.8), Value(4.0)}; call(G.S19_4773, undefined, t77879, uint32_t(3)); }); Value M7_38379 = listed({({ const Value t77880 = z_38374; ({ const Value t77881[] = {t_38377}; invoke(t77880, NM(6), SITE(49182), t77881, uint32_t(1)); }); }), ({ const Value t77882 = r_38373; ({ const Value t77883[] = {t_38377}; invoke(t77882, NM(6), SITE(49183), t77883, uint32_t(1)); }); }), ({ const Value t77884 = y_38375; ({ const Value t77885[] = {t_38377}; invoke(t77884, NM(6), SITE(49184), t77885, uint32_t(1)); }); })});
if (truthy(({ const Value t77886[] = {t_38377, Value(2.7), Value(4.0)}; call(G.on6_4774, undefined, t77886, uint32_t(3)); }))) {
(void)({ Value t77889 = element(M7_38379, 1.0); Value t77890 = ({ const Value t77887[] = {add(X_38371, Value(0.7)), add(X_38371, Value(0.98)), u_38378}; call(G.mix25_4768, undefined, t77887, uint32_t(3)); }); Value t77891 = ({ const Value t77888[] = {Value(1.1), Value(0.95), u_38378}; call(G.mix25_4768, undefined, t77888, uint32_t(3)); }); f4981(t77889, t77890, t77891, made(SHAPE(813), {Value(1.0)})); });
}
if (truthy(({ const Value t77892[] = {t_38377, Value(4.0), Value(13.1)}; call(G.on6_4774, undefined, t77892, uint32_t(3)); }))) {
(void)({ Value t77893 = element(M7_38379, 1.0); Value t77894 = add(X_38371, Value(1.0)); f4981(t77893, t77894, Value(0.95), made(SHAPE(813), {Value(1.0)})); });
}
if (less(t_38377, Value(13.2), 1)) {
(void)({ const Value t77895 = TX(978); set(element(M7_38379, 2.0), NM(95), t77895, SITE(49185)); t77895; });
}
return made(SHAPE(843), {Value(1.0), M7_38379, listed({Value(function(w5244, "", 1, {X_38371, Value(y02_38372)}, 2))}), listed({Value(function(w5246, "", 1, {t_38377, X_38371, u_38378}, 2))})});
}
// shedBlown 151762
Value w5249(const Call& c) { Globals& G = *now_; (void)c;     const Value t77904 = c[0]; needObject(t77904); Value P14_38385 = get(t77904, NM(614), SITE(49190)); 
Value X_38386 = add(get(P14_38385, NM(110), SITE(49191)), Value(0.05)); Value r_38387 = ({ const Value t77905[] = {TX(2620), add(X_38386, Value(1.15))}; construct(G.Way2_4614, t77905, uint32_t(2)); }); Value y_38388 = ({ const Value t77906[] = {TX(2726), Value((num(X_38386) - 2.3))}; construct(G.Way2_4614, t77906, uint32_t(2)); });
(void)({ const Value t77917 = ({ const Value t77915 = ({ const Value t77913 = ({ const Value t77911 = ({ const Value t77909 = ({ const Value t77907 = r_38387; ({ const Value t77908[] = {Value((-1.0))}; invoke(t77907, NM(625), SITE(49192), t77908, uint32_t(1)); }); }); ({ const Value t77910[] = {TX(752), Value(3.0)}; invoke(t77909, NM(902), SITE(49193), t77910, uint32_t(2)); }); }); ({ const Value t77912[] = {TX(3679), Value(1.3), made(SHAPE(840), {made(SHAPE(841), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t77911, NM(902), SITE(49194), t77912, uint32_t(3)); }); }); ({ const Value t77914[] = {TX(909), Value(9.0)}; invoke(t77913, NM(902), SITE(49195), t77914, uint32_t(2)); }); }); ({ const Value t77916[] = {TX(782), Value(40.0)}; invoke(t77915, NM(902), SITE(49196), t77916, uint32_t(2)); }); }); invoke(t77917, NM(65), SITE(49197), nullptr, uint32_t(0)); });
(void)({ const Value t77928 = ({ const Value t77926 = ({ const Value t77924 = ({ const Value t77922 = ({ const Value t77920 = ({ const Value t77918 = y_38388; ({ const Value t77919[] = {Value((num(X_38386) - 1.2)), Value(0.9)}; invoke(t77918, NM(898), SITE(49198), t77919, uint32_t(2)); }); }); ({ const Value t77921[] = {Value(1.0)}; invoke(t77920, NM(625), SITE(49199), t77921, uint32_t(1)); }); }); ({ const Value t77923[] = {TX(51), Value(4.0)}; invoke(t77922, NM(902), SITE(49200), t77923, uint32_t(2)); }); }); ({ const Value t77925[] = {TX(778), Value(1.4)}; invoke(t77924, NM(902), SITE(49201), t77925, uint32_t(2)); }); }); ({ const Value t77927[] = {TX(4109), Value(40.0)}; invoke(t77926, NM(902), SITE(49202), t77927, uint32_t(2)); }); }); invoke(t77928, NM(65), SITE(49203), nullptr, uint32_t(0)); });
return made(SHAPE(842), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w5250, "view", 1, {X_38386}, 2)), listed({listed({Value(0.3), TX(2620), TX(4115)}), listed({Value(7.7), TX(2620), TX(4112)})}), listed({listed({Value(3.02), TX(616), Value(5.0)}), listed({Value(10.9), TX(976)})}), Value(function(w5251, "at", 1, {r_38387, y_38388, X_38386}, 0))});
}
// function 152109
Value w5342(const Call& c) { (void)c;   const Value X_38673 = c.fn->held_()[0]; const double dx_38681 = num(c.fn->held_()[1]); const Value t_38680 = c.fn->held_()[2]; const bool off3_38685 = truthy(c.fn->held_()[3]);  Value p_38688 = c[0]; 
return ({ const Value t78411 = p_38688; ({ const Value t78412[] = {add(X_38673, Value(dx_38681)), Value((-0.04)), Value(function(w5343, "", 1, {t_38680, Value(off3_38685)}, 2))}; invoke(t78411, NM(410), SITE(49564), t78412, uint32_t(3)); }); });
}
// pads 152520
Value f5428(Value c2_39017) { Globals& G = *now_; 
Value w_39018 = get(get(c2_39017, NM(404), SITE(49974)), NM(336), SITE(49975)); Value cx_39019 = ({ Value t79040 = get(w_39018, NM(0), SITE(49976)); add(t79040, Value((equal(get(get(c2_39017, NM(404), SITE(49977)), NM(9), SITE(49978)), TX(1216)) ? 0.1 : (-0.06)))); }); Value cy_39020 = add(get(w_39018, NM(108), SITE(49979)), Value(0.1)); Value mx_39021 = add(({ Value t79041 = get(w_39018, NM(0), SITE(49980)); add(t79041, get(w_39018, NM(108), SITE(49981))); }), Value(0.26));
return made(SHAPE(805), {TX(3830), listed({Value((num(get(w_39018, NM(0), SITE(49982))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_39017, NM(889), SITE(49983)), TX(3830)})}), ({ Arr* t79042 = array(3); spread(t79042, ({ const Value t79043[] = {({ const Value t79044[] = {Value(0.02), Value(0.7)}; call(G.backs2_4609, undefined, t79044, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79043, uint32_t(2)); })); t79042->push(listed({Value(1.72), TX(4247)})); spread(t79042, ({ const Value t79045[] = {({ const Value t79046[] = {Value(3.12), Value(3.9)}; call(G.backs2_4609, undefined, t79046, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79045, uint32_t(2)); })); Value{t79042}; }), Value(function(w5429, "at", 1, {cx_39019, cy_39020, c2_39017, mx_39021}, 0))});
}
// fx 152742
Value w5490(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_39227 = c.fn->held_()[0]; const double wx_39223 = num(c.fn->held_()[1]); const double wy_39224 = num(c.fn->held_()[2]); const Value t_39226 = c.fn->held_()[3];  Value x_39230 = c[0]; Value V3_39231 = c[1]; Value X_39232 = c[2]; 
if (truthy(arc2_39227)) {
(void)({ const Value t79412[] = {x_39230, ({ const Value t79413[] = {Value(wx_39223)}; call(X_39232, undefined, t79413, uint32_t(1)); }), Value(({ Value t79414 = get(V3_39231, NM(33), SITE(50164)); (num(t79414) - (wy_39224 * num(get(V3_39231, NM(117), SITE(50165))))); })), get(V3_39231, NM(117), SITE(50166)), t_39226, Value(22.0), Value(0.7)}; call(G.sparks2_4593, undefined, t79412, uint32_t(7)); });
}
return undefined;
}
// seeded2 153648
Value f5532(double s2_39438_p) { Box* s2_39438 = box(Value(s2_39438_p)); 
return Value(function(w5533, "", 0, {Value(reinterpret_cast<uint64_t>(s2_39438), 0)}, 2));
}
// sold 155367
Value f5566(Value c2_39601, Value d_39602) { Globals& G = *now_; 
const Value t80063 = c2_39601; needObject(t80063); Value P14_39603 = get(t80063, NM(614), SITE(50643)); Value G15_39604 = get(t80063, NM(404), SITE(50644)); Value a2_39605 = ({ const Value t80064[] = {P14_39603}; call(G.spot4_4927, undefined, t80064, uint32_t(1)); }); bool dealer2_39606 = equal(get(d_39602, NM(889), SITE(50645)), TX(4322)); Value b_39607 = (dealer2_39606 ? TX(4322) : (equal(get(d_39602, NM(889), SITE(50646)), TX(711)) ? TX(4169) : TX(3092))); Value f3_39608 = get(G15_39604, NM(336), SITE(50647)); Value z_39609 = ({ const Value t80065[] = {b_39607, add(a2_39605, Value(0.2))}; construct(G.Way2_4614, t80065, uint32_t(2)); }); Value X_39610 = add(({ Value t80066 = get(f3_39608, NM(0), SITE(50648)); add(t80066, get(f3_39608, NM(108), SITE(50649))); }), Value(0.2));
(void)({ const Value t80073 = ({ const Value t80071 = ({ const Value t80069 = ({ const Value t80067 = z_39609; ({ const Value t80068[] = {Value((-1.0))}; invoke(t80067, NM(625), SITE(50650), t80068, uint32_t(1)); }); }); ({ const Value t80070[] = {TX(752), Value(0.8)}; invoke(t80069, NM(902), SITE(50651), t80070, uint32_t(2)); }); }); ({ const Value t80072[] = {X_39610, Value(1.1)}; invoke(t80071, NM(898), SITE(50652), t80072, uint32_t(2)); }); }); ({ const Value t80074[] = {Value((-1.0))}; invoke(t80073, NM(625), SITE(50653), t80074, uint32_t(1)); }); });
Value kick_39611 = add(get(z_39609, NM(104), SITE(50654)), Value(0.45));
(void)({ const Value t80081 = ({ const Value t80079 = ({ const Value t80077 = ({ const Value t80075 = z_39609; ({ const Value t80076[] = {TX(755), Value(1.1)}; invoke(t80075, NM(902), SITE(50655), t80076, uint32_t(2)); }); }); ({ const Value t80078[] = {(dealer2_39606 ? TX(910) : TX(779)), Value(2.0), (dealer2_39606 ? made(SHAPE(98), {TX(84)}) : Value(object()))}; invoke(t80077, NM(902), SITE(50656), t80078, uint32_t(3)); }); }); ({ const Value t80080[] = {a2_39605, Value(1.2)}; invoke(t80079, NM(898), SITE(50657), t80080, uint32_t(2)); }); }); ({ const Value t80082[] = {Value(1.0)}; invoke(t80081, NM(625), SITE(50658), t80082, uint32_t(1)); }); });
Value t1_39612 = add(get(z_39609, NM(104), SITE(50659)), Value(1.6));
(void)({ const Value t80085 = ({ const Value t80083 = z_39609; ({ const Value t80084[] = {TX(48), Value(1.2)}; invoke(t80083, NM(902), SITE(50660), t80084, uint32_t(2)); }); }); ({ const Value t80086[] = {TX(51), Value(5.4)}; invoke(t80085, NM(902), SITE(50661), t80086, uint32_t(2)); }); });
Value t2_39613 = add(t1_39612, Value(3.4)); bool back4_39614 = equal(get(d_39602, NM(889), SITE(50662)), TX(3648)); Value len0_39615 = get(z_39609, NM(104), SITE(50663));
(void)({ const Value t80092 = ({ const Value t80089 = ({ const Value t80087 = z_39609; ({ const Value t80088[] = {Value((-1.0))}; invoke(t80087, NM(625), SITE(50664), t80088, uint32_t(1)); }); }); ({ const Value t80090[] = {(truthy(({ const Value t80091[] = {G15_39604}; call(G.pushed2_4932, undefined, t80091, uint32_t(1)); })) ? Value((num(get(get(G15_39604, NM(336), SITE(50665)), NM(0), SITE(50666))) - 0.25)) : get(G15_39604, NM(110), SITE(50667))), Value(1.6)}; invoke(t80089, NM(898), SITE(50668), t80090, uint32_t(2)); }); }); ({ const Value t80093[] = {Value(1.0)}; invoke(t80092, NM(65), SITE(50669), t80093, uint32_t(1)); }); });
Value go4_39616 = add(get(z_39609, NM(104), SITE(50670)), Value(0.4)); Value len_39617 = add(go4_39616, Value(3.4)); Value foot7_39618 = ({ const Value t80094[] = {G15_39604}; call(G.pushed2_4932, undefined, t80094, uint32_t(1)); }); bool girls_39619 = (equal(get(d_39602, NM(889), SITE(50671)), TX(711)) && !truthy(foot7_39618)); Value line8_39620 = ({ Value t80095 = made(SHAPE(967), {TX(4323), TX(4324), TX(4325), TX(4326)}); element(t80095, get(d_39602, NM(889), SITE(50672))); });
return made(SHAPE(965), {len_39617, ({ const Value t80096[] = {P14_39603, G15_39604}; call(G.look5_4928, undefined, t80096, uint32_t(2)); }), (girls_39619 ? listed({add(kick_39611, Value(2.2))}) : (truthy(foot7_39618) ? null : listed({add(go4_39616, Value(0.1))}))), Value((truthy(foot7_39618) ? 0.0 : (num(len_39617) - 0.1))), ({ Arr* t80097 = array(2); t80097->push(listed({(back4_39614 ? add(t1_39612, Value(0.9)) : add(kick_39611, Value(0.5))), b_39607, line8_39620})); spread(t80097, (equal(get(d_39602, NM(889), SITE(50673)), TX(711)) ? listed({listed({add(kick_39611, Value(3.6)), TX(711), TX(4327)})}) : (dealer2_39606 ? listed({listed({add(t1_39612, Value(1.2)), b_39607, TX(4328)})}) : Value(array())))); Value{t80097}; }), ({ Arr* t80098 = array(4); t80098->push(listed({kick_39611, TX(4162), Value(0.0), Value(0.6)})); t80098->push(listed({t1_39612, TX(683), Value(2.0), Value(0.7)})); t80098->push(listed({t2_39613, TX(941), Value(0.0), Value(0.7)})); spread(t80098, (truthy(foot7_39618) ? Value(array()) : listed({listed({get(z_39609, NM(104), SITE(50674)), TX(1056), Value(0.0), Value(0.4)})}))); Value{t80098}; }), Value(function(w5567, "at", 1, {G15_39604, go4_39616, z_39609, a2_39605, t1_39612, kick_39611, t2_39613, Value(back4_39614), Value(dealer2_39606), len0_39615, d_39602, f3_39608, Value(girls_39619), foot7_39618, b_39607, P14_39603}, 0))});
}
// createElement 11
Value w5728(const Call& c) { (void)c;   const Value el2_40162 = c.fn->held_()[0]; const Value no_40161 = c.fn->held_()[1];  Value k_40163 = c[0]; 
return (equal(k_40163, TX(310)) ? ({ const Value t82171[] = {Value(1.0), Value(1.0)}; construct(global(NM(2321), SITE(52882)), t82171, uint32_t(2)); }) : f5725(no_40161));
}
// function 223
Value w5765(const Call& c) { (void)c;     const Value t82469 = listOf(c[0]); Value k_40222 = element(t82469, 0.0); Value v_40223 = element(t82469, 1.0); 
return add(k_40222, Value(Jround(num(v_40223))));
}
// num 1155
Value w5861(const Call& c) { (void)c; Value self = c.self;    Value kind3_40773 = c[0]; Value v_40774 = c[1]; Value t83565 = c[2]; if (t83565.undef()) t83565 = Value(0.0); Value d_40775 = t83565; 
return ({ const Value t83568 = ({ const Value t83566 = self; ({ const Value t83567[] = {kind3_40773, v_40774}; invoke(t83566, NM(274), SITE(54079), t83567, uint32_t(2)); }); }); ({ const Value t83569[] = {({ const Value t83570 = self; ({ const Value t83571[] = {kind3_40773, d_40775}; invoke(t83570, NM(2414), SITE(54080), t83571, uint32_t(2)); }); })}; invoke(t83568, NM(157), SITE(54081), t83569, uint32_t(1)); }); });
}
// function 1606
Value w5905(const Call& c) { (void)c;     Value i_40919 = c[0]; 
return get(i_40919, NM(110), SITE(54555));
}
// at14 1718
Value f5928(Value i_40998, Value row7_40992, Value cw_40993, Value h4_40990, double ch2_40994, double L2_40991, Value w_40989, double y02_40995) { 
return (truthy(row7_40992) ? listed({Value((num(i_40998) * num(add(cw_40993, Value(14.0))))), Value((num(h4_40990) - ch2_40994))}) : listed({Value((less(i_40998, Value(L2_40991), 0) ? 0.0 : (num(w_40989) - num(cw_40993)))), Value((y02_40995 + (num((less(i_40998, Value(L2_40991), 0) ? i_40998 : Value((num(i_40998) - L2_40991)))) * ch2_40994)))}));
}
// back 3181
Value w6070(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1];  Value p_41873 = c[0]; Value S37_41874 = c[1]; Value D9_41875 = c[2]; 
Value I2_41876 = TX(4884); Value st4_41877 = made(SHAPE(1042), {Value(0.6), Value(0.15), Value(0.9)}); const Value t86327 = listOf(get(self, NM(747), SITE(56070))); Value X_41878 = element(t86327, 0.0); Value Y_41879 = element(t86327, 1.0); Value w_41880 = element(t86327, 2.0); Value h4_41881 = element(t86327, 3.0);
(void)({ const Value t86328 = p_41873; ({ const Value t86329[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t86330 = p_41873; ({ const Value t86331[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5204), TX(5205), TX(4945)}; invoke(t86330, NM(1043), SITE(56071), t86331, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t86328, NM(250), SITE(56072), t86329, uint32_t(5)); }); });
(void)({ const Value t86332 = p_41873; ({ const Value t86333[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t86334 = p_41873; ({ const Value t86335[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5206), TX(5207), TX(5208)}; invoke(t86334, NM(1043), SITE(56073), t86335, uint32_t(7)); }); }), TX(4818), Value(1.2)}; invoke(t86332, NM(250), SITE(56074), t86333, uint32_t(5)); }); });
for (Walk t86336(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(69), SITE(56075))})); t86336.next();) { const Value t86337 = listOf(t86336.now()); Value x_41885 = element(t86337, 0.0); Value y_41886 = element(t86337, 1.0); Value r4_41887 = element(t86337, 2.0);
{
(void)({ const Value t86338 = p_41873; ({ const Value t86339[] = {x_41885, y_41886, add(r4_41887, Value(3.4)), TX(5209)}; invoke(t86338, NM(215), SITE(56076), t86339, uint32_t(4)); }); });
(void)({ const Value t86340 = p_41873; ({ const Value t86341[] = {x_41885, y_41886, add(r4_41887, Value(2.0)), ({ const Value t86342 = p_41873; ({ const Value t86343[] = {x_41885, y_41886, add(r4_41887, Value(2.0))}; invoke(t86342, NM(1667), SITE(56077), t86343, uint32_t(3)); }); })}; invoke(t86340, NM(215), SITE(56078), t86341, uint32_t(4)); }); });
(void)({ const Value t86344 = p_41873; ({ const Value t86345[] = {x_41885, y_41886, r4_41887, TX(5210), TX(5211)}; invoke(t86344, NM(661), SITE(56079), t86345, uint32_t(5)); }); });
}
}
(void)({ const Value t86346 = p_41873; ({ const Value t86347[] = {S37_41874, get(S37_41874, NM(1079), SITE(56080)), get(S37_41874, NM(260), SITE(56081)), Value(63.0), Value(5.0), TX(5212)}; invoke(t86346, NM(881), SITE(56082), t86347, uint32_t(6)); }); });
(void)({ const Value t86348 = p_41873; ({ const Value t86349[] = {S37_41874, Value(65.0), made(SHAPE(1067), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_41876, I2_41876, I2_41876}), TX(5213)})}; invoke(t86348, NM(2465), SITE(56083), t86349, uint32_t(3)); }); });
(void)({ const Value t86350 = p_41873; ({ const Value t86351[] = {S37_41874, Value(45.0), Value(11.4), I2_41876, made(SHAPE(1068), {st4_41877, TX(5214)})}; invoke(t86350, NM(2466), SITE(56084), t86351, uint32_t(5)); }); });
(void)({ const Value t86352 = p_41873; ({ const Value t86353[] = {TX(4761), Value((-76.0)), Value(14.0), Value(6.6), TX(5215), made(SHAPE(1071), {Value(34.0)})}; invoke(t86352, NM(570), SITE(56085), t86353, uint32_t(6)); }); });
(void)({ const Value t86354 = p_41873; ({ const Value t86355[] = {add(TX(4834), get(S37_41874, NM(2467), SITE(56086))), Value((-76.0)), Value(22.6), Value(6.0), TX(5215), made(SHAPE(1071), {Value(34.0)})}; invoke(t86354, NM(570), SITE(56087), t86355, uint32_t(6)); }); });
const Value t86356 = listOf(get(self, NM(69), SITE(56088))); Value a2_41882 = element(t86356, 0.0); Value b_41883 = element(t86356, 1.0); Value r_41884 = element(t86356, 2.0);
(void)({ const Value t86357[] = {p_41873, a2_41882, b_41883, r_41884, Value(280.0), made(SHAPE(1095), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_41877, I2_41876, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_41270, undefined, t86357, uint32_t(6)); });
(void)({ const Value t86358 = p_41873; ({ const Value t86359[] = {get(U2_41253, NM(97), SITE(56089)), a2_41882, add(b_41883, Value(27.0)), Value(6.6), TX(5215), made(SHAPE(1071), {Value(34.0)})}; invoke(t86358, NM(570), SITE(56090), t86359, uint32_t(6)); }); });
(void)({ const Value t86360 = p_41873; ({ const Value t86361[] = {Value(((num(X_41878) - (num(w_41880) / 2.0)) - 3.0)), Value(((num(Y_41879) - (num(h4_41881) / 2.0)) - 3.0)), add(w_41880, Value(6.0)), add(h4_41881, Value(6.0)), Value(5.0), TX(4884), TX(4844)}; invoke(t86360, NM(212), SITE(56091), t86361, uint32_t(7)); }); });
(void)({ const Value t86362 = p_41873; ({ const Value t86363[] = {Value((num(X_41878) - (num(w_41880) / 2.0))), Value((num(Y_41879) - (num(h4_41881) / 2.0))), w_41880, h4_41881, Value(3.0), TX(5216), TX(5217)}; invoke(t86362, NM(212), SITE(56092), t86363, uint32_t(7)); }); });
return undefined;
}
// clamp3 4738
Value w6164(const Call& c) { (void)c;     Value x_42526 = c[0]; Value t87857 = c[1]; if (t87857.undef()) t87857 = Value(0.0); Value a2_42527 = t87857; Value t87858 = c[2]; if (t87858.undef()) t87858 = Value(1.0); Value b_42528 = t87858; 
return (less(x_42526, a2_42527, 0) ? a2_42527 : (less(x_42526, b_42528, 1) ? b_42528 : x_42526));
}
// back 5260
Value w6220(const Call& c) { Globals& G = *now_; (void)c;     Value p_42916 = c[0]; Value S37_42917 = c[1]; 
Value H6_42918 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t88487 = p_42916; ({ const Value t88488[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1525), TX(5446), Value(1.2)}; invoke(t88487, NM(250), SITE(57383), t88488, uint32_t(5)); }); });
(void)({ const Value t88489 = p_42916; ({ const Value t88490[] = {H6_42918, Value(10.0), ({ const Value t88491 = p_42916; ({ const Value t88492[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(212), TX(1521), TX(5447)}; invoke(t88491, NM(1043), SITE(57384), t88492, uint32_t(7)); }); }), TX(4086), Value(1.4)}; invoke(t88489, NM(250), SITE(57385), t88490, uint32_t(5)); }); });
(void)({ const Value t88493 = p_42916; ({ const Value t88494[] = {({ const Value t88495 = H6_42918; ({ const Value t88496[] = {Value(function(w6221, "", 2, {}, 2))}; invoke(t88495, NM(41), SITE(57386), t88496, uint32_t(1)); }); }), Value(9.0), ({ const Value t88497 = p_42916; ({ const Value t88498[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1516), TX(1525)}; invoke(t88497, NM(1043), SITE(57387), t88498, uint32_t(6)); }); }), TX(2381)}; invoke(t88493, NM(250), SITE(57388), t88494, uint32_t(4)); }); });
(void)({ const Value t88499 = p_42916; ({ const Value t88500[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t88501 = p_42916; ({ const Value t88502[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t88501, NM(1667), SITE(57389), t88502, uint32_t(3)); }); })}; invoke(t88499, NM(215), SITE(57390), t88500, uint32_t(4)); }); });
(void)({ const Value t88503 = p_42916; ({ const Value t88504[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5016)}; invoke(t88503, NM(215), SITE(57391), t88504, uint32_t(4)); }); });
(void)({ const Value t88505 = p_42916; ({ const Value t88506[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5448), TX(1439)}; invoke(t88505, NM(661), SITE(57392), t88506, uint32_t(5)); }); });
(void)({ const Value t88507 = p_42916; ({ const Value t88508[] = {S37_42917, Value(81.0), made(SHAPE(1067), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5449), TX(5450), TX(5451)}), TX(5452)})}; invoke(t88507, NM(2465), SITE(57393), t88508, uint32_t(3)); }); });
(void)({ const Value t88509 = p_42916; ({ const Value t88510[] = {S37_42917, get(S37_42917, NM(1079), SITE(57394)), get(S37_42917, NM(260), SITE(57395)), Value(82.4), Value(2.6), TX(5452)}; invoke(t88509, NM(881), SITE(57396), t88510, uint32_t(6)); }); });
(void)({ const Value t88511 = p_42916; ({ const Value t88512[] = {S37_42917, Value(56.0), Value(14.0), TX(5449), made(SHAPE(1068), {made(SHAPE(1042), {Value(0.7), Value(0.13), Value(0.62)}), TX(1440)})}; invoke(t88511, NM(2466), SITE(57397), t88512, uint32_t(5)); }); });
(void)({ const Value t88513 = p_42916; ({ const Value t88514[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5453)}; invoke(t88513, NM(313), SITE(57398), t88514, uint32_t(5)); }); });
(void)({ const Value t88515 = p_42916; ({ const Value t88516[] = {add(TX(5081), get(S37_42917, NM(2467), SITE(57399))), Value((-40.0)), Value(24.5), Value(7.6), TX(5450), made(SHAPE(1071), {Value(44.0)})}; invoke(t88515, NM(570), SITE(57400), t88516, uint32_t(6)); }); });
(void)({ const Value t88517 = p_42916; ({ const Value t88518[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5454), TX(5455)}; invoke(t88517, NM(212), SITE(57401), t88518, uint32_t(7)); }); });
(void)({ const Value t88519 = p_42916; ({ const Value t88520[] = {TX(5456), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t88519, NM(204), SITE(57402), t88520, uint32_t(6)); }); });
for (Walk t88521(({ const Value t88523 = listed({TX(5457), TX(3581), TX(4792), TX(4791)}); invoke(t88523, NM(3), SITE(57403), nullptr, uint32_t(0)); })); t88521.next();) { const Value t88522 = listOf(t88521.now()); Value i_42921 = element(t88522, 0.0); Value n3_42922 = element(t88522, 1.0);
{
double x_42923 = (64.0 + (double(i32(num(i_42921)) & i32(1.0)) * 40.0)); double y_42924 = ((-56.0) + (double(i32(num(i_42921)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t88524 = p_42916; ({ const Value t88525[] = {Value(x_42923), Value(y_42924), Value(36.0), Value(42.0), Value(4.0), ({ const Value t88526 = p_42916; ({ const Value t88527[] = {Value(x_42923), Value((y_42924 + 20.0)), Value(26.0)}; invoke(t88526, NM(1667), SITE(57404), t88527, uint32_t(3)); }); })}; invoke(t88524, NM(212), SITE(57405), t88525, uint32_t(6)); }); });
(void)({ const Value t88528 = p_42916; ({ const Value t88529[] = {Value((x_42923 + 1.6)), Value((y_42924 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5458)}; invoke(t88528, NM(212), SITE(57406), t88529, uint32_t(6)); }); });
{ double k_42925 = 0.0;
for (; (k_42925 <= 4.0); (k_42925 = (k_42925 + 1.0))) {
{
Value a2_42926 = ({ const Value t88531[] = {Value(((-58.0) + (k_42925 * 29.0)))}; call(G.clk_170, undefined, t88531, uint32_t(1)); }); double c2_42927 = std::cos(num(a2_42926)); double q2_42928 = std::sin(num(a2_42926));
(void)({ const Value t88532 = p_42916; ({ const Value t88533[] = {(((!equal(i_42921, Value(3.0)) && (k_42925 == 4.0)) || (equal(i_42921, Value(3.0)) && !truthy(k_42925))) ? TX(1440) : TX(5449)), Value((truthy(Jmod(k_42925, 2.0)) ? 1.0 : 2.0)), Value(((x_42923 + 18.0) + (c2_42927 * 18.0))), Value(((y_42924 + 25.0) + (q2_42928 * 18.0))), Value(((x_42923 + 18.0) + (c2_42927 * 13.5))), Value(((y_42924 + 25.0) + (q2_42928 * 13.5)))}; invoke(t88532, NM(204), SITE(57407), t88533, uint32_t(6)); }); });
}
} }
(void)({ const Value t88534 = p_42916; ({ const Value t88535[] = {n3_42922, Value((x_42923 + 18.0)), Value((y_42924 + 34.5)), Value(7.4), TX(5450), made(SHAPE(1079), {Value(6.0), Value(27.0)})}; invoke(t88534, NM(570), SITE(57408), t88535, uint32_t(6)); }); });
}
}
return undefined;
}
// at 6208
Value w6287(const Call& c) { (void)c;     Value f3_43291 = c[0]; Value m3_43292 = c[1]; 
double u_43293 = Jmin(1.0, (num(f3_43291) / 0.34)); double w_43294 = Jmax(0.0, ((num(f3_43291) - 0.34) / 0.66));
return listed({Value((num(m3_43292) * ((36.0 + (u_43293 * 12.0)) + (w_43294 * 66.0)))), Value(((60.0 - (u_43293 * 62.0)) - (w_43294 * 46.0)))});
}
// function 6435
Value w6311(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_43407 = c.fn->held_()[0]; const Value S37_43405 = c.fn->held_()[1]; const Value p_43404 = c.fn->held_()[2];  Value i_43409 = c[0]; Value f3_43410 = c[1]; 
if (truthy(({ const Value t90271 = v_43407; ({ const Value t90272[] = {Value((num(f3_43410) * num(get(S37_43405, NM(260), SITE(58488)))))}; invoke(t90271, NM(190), SITE(58489), t90272, uint32_t(1)); }); }))) {
(void)({ const Value t90273 = self; ({ const Value t90274[] = {p_43404, f3_43410, (({ double t90275 = (num(f3_43410) * num(get(S37_43405, NM(260), SITE(58490)))); less(Value(t90275), get(S37_43405, NM(1079), SITE(58491)), 3); }) ? TX(5501) : TX(5557))}; invoke(t90273, NM(1581), SITE(58492), t90274, uint32_t(3)); }); });
}
return undefined;
}
// T 6606
Value w6326(const Call& c) { Globals& G = *now_; (void)c;     Value f3_43473 = c[0]; 
return Value(({ double t90512 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t90511 = Jmin(1.0, (num(f3_43473) * 1.12)); (t90511 * G.PI_167); }) / 2.0)), 1.6))); (t90512 + ((10.0 * Jmax(0.0, (num(f3_43473) - 0.86))) * 7.0)); }));
}
// lamps 7274
Value w6400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_43816 = c[0]; Value t_43817 = c[1]; Value L2_43818 = c[2]; Value all6_43819 = c[3]; 
bool on13_43820 = less(get(t_43817, NM(1378), SITE(59399)), Value(0.0), 1); Value left_43821 = ({ const Value t91511 = listed({({ const Value t91507 = ({ const Value t91505 = G.DRY_91; ({ const Value t91506[] = {get(get(self, NM(910), SITE(59400)), NM(92), SITE(59401))}; invoke(t91505, NM(10), SITE(59402), t91506, uint32_t(1)); }); }); truthy(t91507) ? t91507 : listed({TX(3581), Value((less(get(t_43817, NM(2453), SITE(59403)), Value(0.7), 0) || less(get(t_43817, NM(2212), SITE(59404)), Value(130.0), 1))), get(G.C_113, NM(1079), SITE(59405))}); }), listed({TX(5972), Value(!truthy(get(t_43817, NM(2211), SITE(59406)))), get(G.C_113, NM(1079), SITE(59407))}), ({ const Value t91510 = ({ const Value t91508 = G.AIR_90; ({ const Value t91509[] = {get(get(self, NM(910), SITE(59408)), NM(92), SITE(59409))}; invoke(t91508, NM(10), SITE(59410), t91509, uint32_t(1)); }); }); truthy(t91510) ? t91510 : listed({TX(4792), Value(less(get(t_43817, NM(2471), SITE(59411)), Value(108.0), 1)), get(G.C_113, NM(1079), SITE(59412))}); })}); ({ const Value t91512[] = {get(global(NM(136), SITE(59413)), NM(1445), SITE(59414))}; invoke(t91511, NM(4), SITE(59415), t91512, uint32_t(1)); }); }); Value right_43822 = listed({listed({TX(5973), Value(less(get(t_43817, NM(2212), SITE(59416)), Value(50.0), 0)), get(G.C_113, NM(879), SITE(59417))}), listed({TX(4791), ({ const Value t91518 = get(t_43817, NM(2478), SITE(59418)); !t91518.none() ? t91518 : Value(({ Value t91517 = get(t_43817, NM(2275), SITE(59419)); less(t91517, Value(Jmax(0.4, (num(({ const Value t91516 = ({ Value t91514; t91514 = ({ const Value t91515 = get(get(self, NM(910), SITE(59420)), NM(1973), SITE(59421)); if (t91515.none()) goto L91513; get(t91515, NM(260), SITE(59422)); }); L91513: t91514; }); truthy(t91516) ? t91516 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_113, NM(58), SITE(59423))}), listed({TX(5946), Value(less(get(t_43817, NM(1664), SITE(59424)), Value(60.0), 0)), get(G.C_113, NM(58), SITE(59425))})}); double y_43823 = (num(get(L2_43818, NM(1793), SITE(59426))) - 3.5); double gap3_43824 = (less(get(L2_43818, NM(321), SITE(59427)), Value(130.0), 1) ? 7.0 : 5.0); Value few_43825 = ({ const Value t91520 = ({ const bool t91519 = less(get(L2_43818, NM(321), SITE(59428)), Value(84.0), 0); t91519 ? Value(t91519) : get(self, NM(2445), SITE(59429)); }); truthy(t91520) ? t91520 : Value(!!truthy(get(L2_43818, NM(542), SITE(59430)))); });
(void)({ const Value t91522 = ({ const Value t91521[] = {Value(10.5), Value(600.0)}; call(G.F_114, undefined, t91521, uint32_t(2)); }); set(x_43816, NM(48), t91522, SITE(59431)); t91522; });
(void)({ const Value t91523 = TX(35); set(x_43816, NM(52), t91523, SITE(59432)); t91523; });
(void)({ const Value t91524 = TX(2393); set(x_43816, NM(1700), t91524, SITE(59433)); t91524; });

Value p_43828 = Value(({ Value t91525 = get(L2_43818, NM(1039), SITE(59434)); (num(t91525) - num(get(L2_43818, NM(321), SITE(59435)))); }));
for (Walk t91526(left_43821); t91526.next();) { Value i_43832 = t91526.now();
if (truthy(({ const double t91527 = f6402(i_43832, p_43828, few_43825, on13_43820, all6_43819, x_43816, y_43823); truthy(t91527) ? Value(t91527) : Value(!truthy(few_43825)); }))) {
(void)(p_43828 = ({ Value t91528 = p_43828; add(t91528, add(f6401(i_43832, x_43816), Value(gap3_43824))); }));
}
}
(void)({ const Value t91529 = p_43828; set(self, NM(2447), t91529, SITE(59436)); t91529; });
(void)(p_43828 = ({ Value t91530 = get(L2_43818, NM(1039), SITE(59437)); add(t91530, get(L2_43818, NM(321), SITE(59438))); }));
for (Walk t91531(({ const Value t91532 = right_43822; invoke(t91532, NM(187), SITE(59439), nullptr, uint32_t(0)); })); t91531.next();) { Value i_43833 = t91531.now();
if (truthy(({ const Value t91537 = ({ const bool t91536 = (!truthy(few_43825) || ({ double t91534 = ({ Value t91533 = p_43828; (num(t91533) - num(f6401(i_43833, x_43816))); }); less(Value(t91534), add(get(self, NM(2447), SITE(59440)), Value(1.0)), 1); })); !t91536 ? Value(t91536) : Value(f6402(i_43833, Value(({ Value t91535 = p_43828; (num(t91535) - num(f6401(i_43833, x_43816))); })), few_43825, on13_43820, all6_43819, x_43816, y_43823)); }); truthy(t91537) ? t91537 : Value(!truthy(few_43825)); }))) {
(void)(p_43828 = Value(({ Value t91538 = p_43828; (num(t91538) - num(add(f6401(i_43833, x_43816), Value(gap3_43824)))); })));
}
}
(void)({ const Value t91539 = p_43828; set(self, NM(2448), t91539, SITE(59441)); t91539; });
return undefined;
}
// n 7714
Value w6423(const Call& c) { (void)c;     Value r_43915 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t91683[] = {Value(4.0)}; call(r_43915, undefined, t91683, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// closePath 8904
Value w6472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91919 = get(G.P_287, NM(146), SITE(59728)); ({ const Value t91920[] = {self}; invoke(t91919, NM(280), SITE(59729), t91920, uint32_t(1)); }); });
return undefined;
}
// stall 9741
Value w6533(const Call& c) { Globals& G = *now_; (void)c;     Value K_44425 = c[0]; Value i_44426 = c[1]; Value T4_44427 = c[2]; 
const Value t92672 = T4_44427; needObject(t92672); Value r_44428 = get(t92672, NM(108), SITE(60303)); Value m3_44429 = get(T4_44427, NM(200), SITE(60304)); Value P14_44430 = ({ const Value t92673[] = {K_44425, get(T4_44427, NM(90), SITE(60305)), add(get(T4_44427, NM(33), SITE(60306)), Value(1.0)), m3_44429, get(T4_44427, NM(204), SITE(60307))}; call(G.pen_346, undefined, t92673, uint32_t(5)); }); Value wood4_44431 = ({ const Value t92674 = T4_44427; ({ const Value t92675[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t92674, NM(206), SITE(60308), t92675, uint32_t(1)); }); }); double w_44432 = (17.0 + (5.0 * num(({ const Value t92676[] = {Value(1.0)}; call(r_44428, undefined, t92676, uint32_t(1)); }))));
(void)({ Value t92678 = get(K_44425, NM(110), SITE(60309)); ({ const double t92677 = (less(m3_44429, Value(2.5), 1) ? 1.0 : 0.8); set(t92678, NM(144), Value(t92677), SITE(60310)); t92677; }); });
(void)({ const Value t92679 = P14_44430; ({ const Value t92680[] = {Value(0.0), Value((-0.3)), Value(w_44432), Value(2.2), wood4_44431}; invoke(t92679, NM(212), SITE(60311), t92680, uint32_t(5)); }); });
if (less(m3_44429, Value(2.0), 1)) {
{
Value l_44433 = Value(array());
{ double a2_44434 = 0.8;
for (; (a2_44434 < w_44432); (void)(a2_44434 = (a2_44434 + 0.8))) {
(void)({ const Value t92682 = l_44433; ({ const Value t92683[] = {listed({listed({Value(a2_44434), Value(0.0)}), listed({Value(a2_44434), Value(1.7)})})}; invoke(t92682, NM(5), SITE(60312), t92683, uint32_t(1)); }); });
} }
(void)({ const Value t92684 = P14_44430; ({ const Value t92685[] = {l_44433, ({ const Value t92686 = K_44425; ({ const Value t92687[] = {G.BLACK4_344, Value(0.22)}; invoke(t92686, NM(198), SITE(60313), t92687, uint32_t(2)); }); }), Value(0.6)}; invoke(t92684, NM(213), SITE(60314), t92685, uint32_t(3)); }); });
}
}
(void)({ const Value t92688 = P14_44430; ({ const Value t92689[] = {Value((w_44432 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t92690 = T4_44427; ({ const Value t92691[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t92690, NM(206), SITE(60315), t92691, uint32_t(1)); }); })}; invoke(t92688, NM(212), SITE(60316), t92689, uint32_t(5)); }); });
(void)({ const Value t92692[] = {K_44425, P14_44430, Value((-0.8)), Value((w_44432 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_44425, NM(307), SITE(60319)), Value(0.4), 1) ? ({ const Value t92693 = T4_44427; ({ const Value t92694[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t92693, NM(206), SITE(60317), t92694, uint32_t(1)); }); }) : ({ const Value t92695 = T4_44427; ({ const Value t92696[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t92695, NM(206), SITE(60318), t92696, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_348, undefined, t92692, uint32_t(9)); });
(void)({ const Value t92697 = P14_44430; ({ const Value t92698[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_44432 - 2.4)), Value(7.9)}), listed({Value((w_44432 - 2.6)), Value(7.2)})}), ({ const Value t92699 = T4_44427; ({ const Value t92700[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t92699, NM(206), SITE(60320), t92700, uint32_t(1)); }); })}; invoke(t92697, NM(211), SITE(60321), t92698, uint32_t(2)); }); });
if (less(({ const Value t92701[] = {Value(2.0)}; call(r_44428, undefined, t92701, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_44435 = 0.0;
for (; (e_44435 < 9.0); (e_44435 = (e_44435 + 1.0))) {
(void)({ const Value t92703 = P14_44430; ({ const Value t92704[] = {listed({listed({listed({Value(((w_44432 + 2.0) + (e_44435 * 1.8))), Value(0.0)}), listed({Value(((w_44432 + 2.0) + (e_44435 * 1.8))), Value(1.1)})})}), get(T4_44427, NM(204), SITE(60322)), Value(0.9)}; invoke(t92703, NM(213), SITE(60323), t92704, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 9876
Value w6558(const Call& c) { (void)c;     Value q3_44595 = c[0]; 
return Value((truthy(get(q3_44595, NM(1648), SITE(60603))) ? 1.0 : 0.0));
}
// function 9925
Value w6561(const Call& c) { (void)c;     Value q2_44610 = c[0]; 
return element(q2_44610, 1.0);
}
// onion 10160
Value w6575(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44688 = c[0]; Value a2_44689 = c[1]; Value b_44690 = c[2]; Value w_44691 = c[3]; Value q2_44692 = c[4]; 
Value u_44693 = add(a2_44689, Value((num(w_44691) / 2.0))); Value l_44694 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_44695 = (num(w_44691) / 8.0);
(void)({ const Value t93208 = P14_44688; ({ const Value t93209[] = {({ Arr* t93210 = array(2); spread(t93210, ({ const Value t93211 = l_44694; ({ const Value t93212[] = {Value(function(w6576, "", 1, {u_44693, w_44691, b_44690, Value(k_44695)}, 2))}; invoke(t93211, NM(41), SITE(60687), t93212, uint32_t(1)); }); })); spread(t93210, ({ const Value t93215 = ({ const Value t93213 = l_44694; ({ const Value t93214[] = {Value(function(w6577, "", 1, {u_44693, w_44691, b_44690, Value(k_44695)}, 2))}; invoke(t93213, NM(41), SITE(60688), t93214, uint32_t(1)); }); }); invoke(t93215, NM(187), SITE(60689), nullptr, uint32_t(0)); })); Value{t93210}; }), ({ const Value t93216 = P14_44688; ({ const Value t93217[] = {q2_44692}; invoke(t93216, NM(217), SITE(60690), t93217, uint32_t(1)); }); })}; invoke(t93208, NM(211), SITE(60691), t93209, uint32_t(2)); }); });
(void)({ const Value t93218[] = {P14_44688, u_44693, add(b_44690, Value(((7.4 * k_44695) * 1.5))), Value(2.6)}; call(G.cross_373, undefined, t93218, uint32_t(4)); });
return undefined;
}
// wake2 13106
Value w6775(const Call& c) { Globals& G = *now_; (void)c;     Value K_45975 = c[0]; Value P14_45976 = c[1]; Value a2_45977 = c[2]; Value len_45978 = c[3]; Value t96999 = c[4]; if (t96999.undef()) t96999 = Value(0.9); Value w_45979 = t96999; 
(void)({ const Value t97000 = P14_45976; ({ const Value t97001[] = {listed({listed({listed({a2_45977, Value(0.1)}), listed({Value((num(a2_45977) - num(len_45978))), Value((-0.2))})}), listed({listed({Value((num(a2_45977) - (num(len_45978) * 0.1))), Value((-0.35))}), listed({Value((num(a2_45977) - (num(len_45978) * 0.8))), Value((-0.6))})})}), ({ const Value t97002 = K_45975; ({ const Value t97003[] = {({ const Value t97004 = K_45975; ({ const Value t97005[] = {get(get(K_45975, NM(154), SITE(63318)), NM(204), SITE(63319)), G.WHITE2_274, Value((0.5 * num(get(get(K_45975, NM(154), SITE(63320)), NM(231), SITE(63321)))))}; invoke(t97004, NM(199), SITE(63322), t97005, uint32_t(3)); }); }), Value(0.4)}; invoke(t97002, NM(198), SITE(63323), t97003, uint32_t(2)); }); }), w_45979}; invoke(t97000, NM(213), SITE(63324), t97001, uint32_t(3)); }); });
return undefined;
}
// h4 14067
double f6833(Value x_46542, double D9_46538, double W8_46539) { 
return ((D9_46538 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_46542)) - W8_46539)) / 130.0) * (D9_46538 + 0.6)));
}
// over3 14708
Value w6899(const Call& c) { (void)c;     Value first3_46989 = c[0]; 
return Value(function(w6900, "", 9, {first3_46989}, 2));
}
// function 15390
Value w6950(const Call& c) { (void)c;     Value e_47162 = c[0]; 
return Value((less(get(e_47162, NM(308), SITE(65255)), Value(250.0), 1) && less(get(e_47162, NM(308), SITE(65256)), Value(285.0), 0)));
}
// function 17813
Value w7069(const Call& c) { (void)c;   const Value a2_47750 = c.fn->held_()[0]; const Value b_47751 = c.fn->held_()[1]; const Value n3_47752 = c.fn->held_()[2]; const Value y_47753 = c.fn->held_()[3];  Value __47754 = c[0]; Value i_47755 = c[1]; 
return listed({add(a2_47750, Value(({ double t101659 = ((num(b_47751) - num(a2_47750)) * num(i_47755)); (t101659 / (num(n3_47752) - 1.0)); }))), y_47753});
}
// skis 18062
Value w7089(const Call& c) { (void)c;     Value c2_47797 = c[0]; Value a2_47798 = c[1]; Value b_47799 = c[2]; Value y_47800 = c[3]; 
for (Walk t101739(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t101739.next();) { const Value t101740 = listOf(t101739.now()); Value u_47801 = element(t101740, 0.0); Value d_47802 = element(t101740, 1.0);
{
(void)({ const Value t101741 = c2_47797; ({ const Value t101742[] = {add(Value((num(a2_47798) - 0.1)), d_47802), add(add(y_47800, Value(0.1)), u_47801)}; invoke(t101741, NM(148), SITE(66180), t101742, uint32_t(2)); }); });
(void)({ const Value t101743 = c2_47797; ({ const Value t101744[] = {Value((num(add(b_47799, Value(0.25))) - num(d_47802))), add(add(y_47800, Value(0.1)), u_47801)}; invoke(t101743, NM(147), SITE(66181), t101744, uint32_t(2)); }); });
(void)({ const Value t101745 = c2_47797; ({ const Value t101746[] = {Value((num(add(b_47799, Value(0.4))) - num(d_47802))), add(add(y_47800, Value(0.1)), u_47801), Value((num(add(b_47799, Value(0.46))) - num(d_47802))), add(add(y_47800, Value(0.2)), u_47801)}; invoke(t101745, NM(329), SITE(66182), t101746, uint32_t(4)); }); });
}
}
(void)({ const Value t101747 = c2_47797; ({ const Value t101748[] = {add(a2_47798, Value(0.3)), y_47800}; invoke(t101747, NM(148), SITE(66183), t101748, uint32_t(2)); }); });
(void)({ const Value t101749 = c2_47797; ({ const Value t101750[] = {add(a2_47798, Value(0.3)), add(y_47800, Value(0.26))}; invoke(t101749, NM(147), SITE(66184), t101750, uint32_t(2)); }); });
(void)({ const Value t101751 = c2_47797; ({ const Value t101752[] = {Value((num(b_47799) - 0.2)), y_47800}; invoke(t101751, NM(148), SITE(66185), t101752, uint32_t(2)); }); });
(void)({ const Value t101753 = c2_47797; ({ const Value t101754[] = {Value((num(b_47799) - 0.2)), add(y_47800, Value(0.26))}; invoke(t101753, NM(147), SITE(66186), t101754, uint32_t(2)); }); });
return undefined;
}
// function 19438
Value w7184(const Call& c) { (void)c;   const Value T4_48167 = c.fn->held_()[0];  Value a2_48178 = c[0]; Value b_48179 = c[1]; 
return Value(({ double t102846 = f7181(a2_48178, T4_48167); (t102846 - f7181(b_48179, T4_48167)); }));
}
// function 19819
Value w7217(const Call& c) { (void)c;   const Value w_48368 = c.fn->held_()[0]; const Value T4_48367 = c.fn->held_()[1];  Value s2_48369 = c[0]; 
Value i_48370 = element(({ const Value t103300 = w_48368; ({ const Value t103301[] = {Value((num(s2_48369) - 150.0)), add(s2_48369, Value(150.0)), TX(189)}; invoke(t103300, NM(73), SITE(67817), t103301, uint32_t(3)); }); }), 0.0);
return (truthy(i_48370) ? ({ const Value t103305 = ({ Value t103304 = made(SHAPE(1253), {Value(0.0), Value(1.0)}); element(t103304, element(({ Value t103303 = ({ const Value t103302 = get(T4_48367, NM(105), SITE(67818)); truthy(t103302) ? t103302 : Value(0.0); }); f15(i_48370, t103303, get(w_48368, NM(63), SITE(67819))); }), 0.0)); }); !t103305.none() ? t103305 : Value(2.0); }) : Value(0.0));
}
// backache 22251
Value w7382(const Call& c) { Globals& G = *now_; (void)c;     Value t_49380 = c[0]; 
Value a2_49381 = ({ const Value t106256[] = {t_49380, Value(0.1), Value(0.8)}; call(G.ease2_718, undefined, t106256, uint32_t(3)); });
return made(SHAPE(1285), {Value((num(({ const Value t106257[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t106258[] = {Value((num(t_49380) * 1.4))}; call(G.sin2_708, undefined, t106258, uint32_t(1)); })))))}; call(G.mix3_717, undefined, t106257, uint32_t(3)); })) * num(a2_49381))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// kneel 22262
Value w7387(const Call& c) { Globals& G = *now_; (void)c;     Value t_49387 = c[0]; 
return made(SHAPE(1289), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t106265[] = {Value((num(t_49387) * 6.0))}; call(G.sin2_708, undefined, t106265, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t106266[] = {Value((num(t_49387) * 6.0))}; call(G.cos2_709, undefined, t106266, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// head 22348
Value w7433(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(597), {listed({Value(0.08), Value(0.36)}), G.E_722, Value(0.0)});
}
// colour 26263
Value w7550(const Call& c) { (void)c;     Value q2_49789 = c[0]; 
return ({ const Value t106938 = ({ const Value t106937 = ({ const Value t106936 = ({ const Value t106935 = ({ const Value t106933 = global(NM(136), SITE(71354)); ({ const Value t106934[] = {q2_49789}; invoke(t106933, NM(1445), SITE(71355), t106934, uint32_t(1)); }); }); !truthy(t106935) ? t106935 : Value(equal(lengthOf(q2_49789, SITE(71356)), Value(3.0))); }); !truthy(t106936) ? t106936 : Value(equal(Value(kindOf(element(q2_49789, 0.0))), TX(1736))); }); !truthy(t106937) ? t106937 : Value(equal(Value(kindOf(element(q2_49789, 1.0))), TX(1736))); }); !truthy(t106938) ? t106938 : Value(equal(Value(kindOf(element(q2_49789, 2.0))), TX(1736))); });
}
// function 26854
Value w7639(const Call& c) { (void)c;     Value a2_50107 = c[0]; 
return ({ const bool t107584 = !truthy(get(a2_50107, NM(908), SITE(71854))); !t107584 ? Value(t107584) : lengthOf(get(get(a2_50107, NM(575), SITE(71855)), NM(1473), SITE(71856)), SITE(71857)); });
}
// function 27564
Value w7670(const Call& c) { (void)c;   const Value w_50195 = c.fn->held_()[0]; const Value th_50194 = c.fn->held_()[1];  Value K_50196 = c[0]; Value i_50197 = c[1]; Value B12_50198 = c[2]; Value T4_50199 = c[3]; Value box10_50200 = c[4]; 
const Value t107987 = K_50196; needObject(t107987); Value css11_50201 = get(t107987, NM(198), SITE(72193)); Value L2_50202 = get(t107987, NM(154), SITE(72194)); Value c2_50203 = get(t107987, NM(110), SITE(72195)); Value F6_50204 = ({ const Value t107988[] = {Value(22.0)}; call(box10_50200, undefined, t107988, uint32_t(1)); }); double y_50205 = 4.75;
(void)({ const Value t107989 = c2_50203; invoke(t107989, NM(141), SITE(72196), nullptr, uint32_t(0)); });
(void)({ const Value t107990 = c2_50203; ({ const Value t107991[] = {({ const Value t107992 = B12_50198; ({ const Value t107993[] = {Value((-num(w_50195)))}; invoke(t107992, NM(90), SITE(72197), t107993, uint32_t(1)); }); }), ({ const Value t107994 = B12_50198; ({ const Value t107995[] = {Value(y_50205)}; invoke(t107994, NM(207), SITE(72198), t107995, uint32_t(1)); }); })}; invoke(t107990, NM(148), SITE(72199), t107991, uint32_t(2)); }); });
(void)({ const Value t107996 = c2_50203; ({ const Value t107997[] = {({ const Value t107998 = B12_50198; ({ const Value t107999[] = {w_50195}; invoke(t107998, NM(90), SITE(72200), t107999, uint32_t(1)); }); }), ({ const Value t108000 = B12_50198; ({ const Value t108001[] = {Value(y_50205)}; invoke(t108000, NM(207), SITE(72201), t108001, uint32_t(1)); }); })}; invoke(t107996, NM(147), SITE(72202), t107997, uint32_t(2)); }); });
(void)({ const Value t108002 = c2_50203; ({ const Value t108003[] = {({ const Value t108004 = F6_50204; ({ const Value t108005[] = {w_50195}; invoke(t108004, NM(90), SITE(72203), t108005, uint32_t(1)); }); }), ({ const Value t108006 = F6_50204; ({ const Value t108007[] = {Value(y_50205)}; invoke(t108006, NM(207), SITE(72204), t108007, uint32_t(1)); }); })}; invoke(t108002, NM(147), SITE(72205), t108003, uint32_t(2)); }); });
(void)({ const Value t108008 = c2_50203; ({ const Value t108009[] = {({ const Value t108010 = F6_50204; ({ const Value t108011[] = {Value((-num(w_50195)))}; invoke(t108010, NM(90), SITE(72206), t108011, uint32_t(1)); }); }), ({ const Value t108012 = F6_50204; ({ const Value t108013[] = {Value(y_50205)}; invoke(t108012, NM(207), SITE(72207), t108013, uint32_t(1)); }); })}; invoke(t108008, NM(147), SITE(72208), t108009, uint32_t(2)); }); });
(void)({ const Value t108014 = c2_50203; invoke(t108014, NM(146), SITE(72209), nullptr, uint32_t(0)); });
(void)({ const Value t108020 = ({ const Value t108015[] = {({ const Value t108016 = K_50196; ({ const Value t108017[] = {({ const Value t108018 = T4_50199; ({ const Value t108019[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t108018, NM(614), SITE(72210), t108019, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L2_50202, NM(189), SITE(72211)))))}; invoke(t108016, NM(199), SITE(72212), t108017, uint32_t(3)); }); })}; call(css11_50201, undefined, t108015, uint32_t(1)); }); set(c2_50203, NM(49), t108020, SITE(72213)); t108020; });
(void)({ const Value t108021 = c2_50203; invoke(t108021, NM(143), SITE(72214), nullptr, uint32_t(0)); });
(void)({ const Value t108022 = B12_50198; ({ const Value t108023[] = {Value((-num(w_50195))), Value(y_50205), Value((2.0 * num(w_50195))), th_50194, ({ const Value t108024 = T4_50199; ({ const Value t108025[] = {listed({Value(204.0), Value(206.0), Value(204.0)})}; invoke(t108024, NM(614), SITE(72215), t108025, uint32_t(1)); }); })}; invoke(t108022, NM(235), SITE(72216), t108023, uint32_t(5)); }); });
(void)({ const Value t108026 = B12_50198; ({ const Value t108027[] = {Value((-num(w_50195))), Value((y_50205 + (num(th_50194) * 0.32))), Value((2.0 * num(w_50195))), Value((num(th_50194) * 0.36)), ({ const Value t108028[] = {({ const Value t108029 = T4_50199; ({ const Value t108030[] = {get(T4_50199, NM(846), SITE(72217))}; invoke(t108029, NM(614), SITE(72218), t108030, uint32_t(1)); }); })}; call(css11_50201, undefined, t108028, uint32_t(1)); }), Value(false)}; invoke(t108026, NM(235), SITE(72219), t108027, uint32_t(6)); }); });
if (less(get(L2_50202, NM(189), SITE(72220)), Value(0.01), 1)) {
{
(void)({ const Value t108034 = ({ const Value t108031[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t108032 = L2_50202; ({ const Value t108033[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t108032, NM(81), SITE(72221), t108033, uint32_t(4)); }); }))))}; call(css11_50201, undefined, t108031, uint32_t(2)); }); set(c2_50203, NM(49), t108034, SITE(72222)); t108034; });
(void)({ const Value t108035 = c2_50203; ({ const Value t108036[] = {({ const Value t108037 = B12_50198; ({ const Value t108038[] = {Value((-num(w_50195)))}; invoke(t108037, NM(90), SITE(72223), t108038, uint32_t(1)); }); }), Value((num(({ const Value t108039 = B12_50198; ({ const Value t108040[] = {Value(y_50205)}; invoke(t108039, NM(207), SITE(72224), t108040, uint32_t(1)); }); })) - 1.0)), Value(({ double t108041 = (2.0 * num(w_50195)); (t108041 * num(get(B12_50198, NM(200), SITE(72225)))); })), Value(1.4)}; invoke(t108035, NM(243), SITE(72226), t108036, uint32_t(4)); }); });
}
}
return undefined;
}
// function 31156
Value w7787(const Call& c) { (void)c;     Value a2_50628 = c[0]; 
(void)({ const double t109736 = 0.0; set(a2_50628, NM(438), Value(t109736), SITE(73680)); t109736; });
(void)({ const Value t109737 = TX(51); set(a2_50628, NM(95), t109737, SITE(73681)); t109737; });
return undefined;
}
// deepIn 34126
Value w7899(const Call& c) { Globals& G = *now_; (void)c;     Value L2_50953 = c[0]; Value x_50954 = c[1]; Value z_50955 = c[2]; Value w_50956 = c[3]; Value d_50957 = c[4]; 
return ({ const Value t111855 = ({ const Value t111852 = ({ const Value t111849 = get(L2_50953, NM(825), SITE(75187)); !truthy(t111849) ? t111849 : Value(!equal(get(get(L2_50953, NM(909), SITE(75188)), NM(9), SITE(75189)), TX(18))); }); !truthy(t111852) ? t111852 : Value(({ Value t111851 = ({ const Value t111850[] = {Value((num(x_50954) - num(get(get(L2_50953, NM(825), SITE(75190)), NM(0), SITE(75191)))))}; call(G.abs6_1003, undefined, t111850, uint32_t(1)); }); less(t111851, add(Value((num(get(get(L2_50953, NM(825), SITE(75192)), NM(11), SITE(75193))) / 2.0)), w_50956), 0); })); }); !truthy(t111855) ? t111855 : Value(({ Value t111854 = ({ const Value t111853[] = {Value((num(z_50955) - num(get(get(L2_50953, NM(825), SITE(75194)), NM(88), SITE(75195)))))}; call(G.abs6_1003, undefined, t111853, uint32_t(1)); }); less(t111854, add(Value(0.8), d_50957), 0); })); });
}
// draw 38526
Value w8221(const Call& c) { (void)c;     Value x_52466 = c[0]; Value w_52467 = c[1]; Value h4_52468 = c[2]; Value r_52469 = c[3]; 
double W8_52470 = 160.0; double H6_52471 = Jround(((160.0 * num(h4_52468)) / num(w_52467))); Value o_52472 = ({ const Value t115416 = x_52466; ({ const Value t115417[] = {Value(W8_52470), Value(H6_52471)}; invoke(t115416, NM(606), SITE(78011), t115417, uint32_t(2)); }); }); Value q2_52473 = ({ const Value t115418 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t115419[] = {Value(function(w8222, "", 0, {r_52469}, 2))}; invoke(t115418, NM(41), SITE(78012), t115419, uint32_t(1)); }); });
{ double j_52475 = 0.0;
for (; (j_52475 < H6_52471); (j_52475 = (j_52475 + 1.0))) {
{ double i_52476 = 0.0;
for (; (i_52476 < W8_52470); (i_52476 = (i_52476 + 1.0))) {
{
double u_52477 = (i_52476 / 26.0); double v_52478 = (j_52475 / 26.0);
for (Walk t115422(q2_52473); t115422.next();) { const Value t115423 = listOf(t115422.now()); Value a2_52482 = element(t115423, 0.0); Value b_52483 = element(t115423, 1.0); Value c3_52484 = element(t115423, 2.0); Value d_52485 = element(t115423, 3.0);
{
double U2_52486 = ({ double t115424 = u_52477; (t115424 + (0.8 * std::sin(num(add(Value(((v_52478 * num(c3_52484)) * 1.4)), a2_52482))))); });
(void)(v_52478 = ({ double t115425 = v_52478; (t115425 + (0.8 * std::sin(num(add(Value(((u_52477 * num(d_52485)) * 1.4)), b_52483))))); }));
(void)(u_52477 = U2_52486);
}
}
double t_52479 = ({ double t115426 = (u_52477 * 0.55); (t115426 + (v_52478 * 0.4)); }); double k_52480 = (({ double t115427 = (j_52475 * W8_52470); (t115427 + i_52476); }) * 4.0); double dark4_52481 = (0.62 + (0.2 * std::sin(v_52478)));
(void)({ const double t115428 = ((255.0 * dark4_52481) * (0.36 + (0.34 * std::cos((6.283 * t_52479))))); put(get(o_52472, NM(607), SITE(78013)), Value(k_52480), Value(t115428)); t115428; });
(void)({ const double t115429 = ((255.0 * dark4_52481) * (0.36 + (0.34 * std::cos((6.283 * (t_52479 + 0.33)))))); put(get(o_52472, NM(607), SITE(78014)), Value((k_52480 + 1.0)), Value(t115429)); t115429; });
(void)({ const double t115430 = ((255.0 * dark4_52481) * (0.45 + (0.36 * std::cos((6.283 * (t_52479 + 0.62)))))); put(get(o_52472, NM(607), SITE(78015)), Value((k_52480 + 2.0)), Value(t115430)); t115430; });
(void)({ const double t115431 = 255.0; put(get(o_52472, NM(607), SITE(78016)), Value((k_52480 + 3.0)), Value(t115431)); t115431; });
}
} }
} }
Value c2_52474 = ({ const Value t115432 = global(NM(31), SITE(78017)); ({ const Value t115433[] = {TX(310)}; invoke(t115432, NM(604), SITE(78018), t115433, uint32_t(1)); }); });
(void)({ const double t115434 = W8_52470; set(c2_52474, NM(51), Value(t115434), SITE(78019)); t115434; });
(void)({ const double t115435 = H6_52471; set(c2_52474, NM(344), Value(t115435), SITE(78020)); t115435; });
(void)({ const Value t115438 = ({ const Value t115436 = c2_52474; ({ const Value t115437[] = {TX(311)}; invoke(t115436, NM(605), SITE(78021), t115437, uint32_t(1)); }); }); ({ const Value t115439[] = {o_52472, Value(0.0), Value(0.0)}; invoke(t115438, NM(608), SITE(78022), t115439, uint32_t(3)); }); });
(void)({ const Value t115440 = TX(1481); set(x_52466, NM(1089), t115440, SITE(78023)); t115440; });
(void)({ const Value t115441 = x_52466; ({ const Value t115442[] = {c2_52474, Value(0.0), Value(0.0), w_52467, h4_52468}; invoke(t115441, NM(164), SITE(78024), t115442, uint32_t(5)); }); });
return undefined;
}
// function 38550
Value w8224(const Call& c) { (void)c;   const Value g_52490 = c.fn->held_()[0];  const Value t115450 = listOf(c[0]); Value c2_52491 = element(t115450, 0.0); Value p_52492 = element(t115450, 1.0); 
return ({ const Value t115451 = g_52490; ({ const Value t115452[] = {p_52492, c2_52491}; invoke(t115451, NM(234), SITE(78029), t115452, uint32_t(2)); }); });
}
// tinted 41752
Value w8271(const Call& c) { Globals& G = *now_; (void)c;     Value pic2_52699 = c[0]; Value c2_52700 = c[1]; 
(void)({ Value t115868 = G.dye_1155; if (t115868.none()) { t115868 = ({ const Value t115869 = global(NM(31), SITE(78214)); ({ const Value t115870[] = {TX(310)}; invoke(t115869, NM(604), SITE(78215), t115870, uint32_t(1)); }); }); G.dye_1155 = t115868; } t115868; });
(void)({ Value t115872 = G.dye_1155; ({ const Value t115871 = get(pic2_52699, NM(51), SITE(78216)); set(t115872, NM(51), t115871, SITE(78217)); t115871; }); });
(void)({ Value t115874 = G.dye_1155; ({ const Value t115873 = get(pic2_52699, NM(344), SITE(78218)); set(t115874, NM(344), t115873, SITE(78219)); t115873; }); });
Value x_52701 = ({ const Value t115875 = G.dye_1155; ({ const Value t115876[] = {TX(311)}; invoke(t115875, NM(605), SITE(78220), t115876, uint32_t(1)); }); });
(void)({ const Value t115877 = x_52701; ({ const Value t115878[] = {pic2_52699, Value(0.0), Value(0.0)}; invoke(t115877, NM(164), SITE(78221), t115878, uint32_t(3)); }); });
(void)({ const Value t115879 = TX(6449); set(x_52701, NM(281), t115879, SITE(78222)); t115879; });
(void)({ const Value t115880 = c2_52700; set(x_52701, NM(49), t115880, SITE(78223)); t115880; });
(void)({ const Value t115881 = x_52701; ({ const Value t115882[] = {Value(0.0), Value(0.0), get(G.dye_1155, NM(51), SITE(78224)), get(G.dye_1155, NM(344), SITE(78225))}; invoke(t115881, NM(243), SITE(78226), t115882, uint32_t(4)); }); });
return G.dye_1155;
}
// TAU 43227
Value w8323(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU27_1327);
}
// basket 43228
Value w8324(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1384;
}
// silencer 43271
Value w8367(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1359;
}
// turbo 43277
Value w8373(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1358;
}
// function 43554
Value w8440(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52912 = num(c.fn->held_()[0]); const Value someLane_52926 = c.fn->held_()[1]; const Value on13_52935 = c.fn->held_()[2]; const Value area5_52918 = c.fn->held_()[3]; const Value w_52910 = c.fn->held_()[4]; const bool fresh4_52930 = truthy(c.fn->held_()[5]); const Value D9_52932 = c.fn->held_()[6]; const Value free4_52920 = c.fn->held_()[7]; const Value N8_52913 = c.fn->held_()[8]; const Value out8_52909 = c.fn->held_()[9];  Value h4_53023 = c[0]; 
double l_53024 = (16.0 + (55.0 * num(({ const Value t116531[] = {Value(0.0)}; call(h4_53023, undefined, t116531, uint32_t(1)); })))); double X_53025 = (S03_52912 + (({ Value t116533 = ({ const Value t116532[] = {Value(1.0)}; call(h4_53023, undefined, t116532, uint32_t(1)); }); (num(t116533) * G.CELL7_1181); }) * 0.5)); double c2_53026 = f8433(Value(X_53025), ({ const Value t116534[] = {Value(2.0)}; call(h4_53023, undefined, t116534, uint32_t(1)); }), w_52910); double o_53027 = (c2_53026 + ((num(({ const Value t116535[] = {Value(3.0)}; call(h4_53023, undefined, t116535, uint32_t(1)); })) - 0.5) * 1.9)); double u_53028 = (0.28 + (0.18 * num(({ const Value t116536[] = {Value(4.0)}; call(h4_53023, undefined, t116536, uint32_t(1)); })))); Value f3_53029 = f8434(Value((num(({ const Value t116537[] = {Value(5.0)}; call(h4_53023, undefined, t116537, uint32_t(1)); })) * 0.8)), fresh4_52930, D9_52932);
if ((!truthy(f8435(Value(X_53025), Value((X_53025 + l_53024)), free4_52920, N8_52913)) || equal(({ const Value t116538 = self; ({ const Value t116539[] = {Value(X_53025), Value(1.0), Value(0.0)}; invoke(t116538, NM(498), SITE(78616), t116539, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_53030 = add(Value(2.0), ({ const Value t116540[] = {Value((l_53024 / 10.0))}; call(G.floor4_1185, undefined, t116540, uint32_t(1)); })); Value up6_53031 = Value(array()); Value back4_53032 = Value(array());
{ double i_53033 = 0.0;
for (; less(Value(i_53033), n3_53030, 2); (i_53033 = (i_53033 + 1.0))) {
{
double s2_53034 = (X_53025 + ((l_53024 * i_53033) / num(n3_53030)));
(void)({ const Value t116542 = up6_53031; ({ const Value t116543[] = {listed({Value(s2_53034), Value((o_53027 - u_53028))})}; invoke(t116542, NM(5), SITE(78617), t116543, uint32_t(1)); }); });
(void)({ const Value t116544 = back4_53032; ({ const Value t116545[] = {listed({Value(s2_53034), Value((o_53027 + u_53028))})}; invoke(t116544, NM(954), SITE(78618), t116545, uint32_t(1)); }); });
}
} }
(void)({ Value t116547 = ({ Arr* t116546 = array(2); spread(t116546, up6_53031); spread(t116546, back4_53032); Value{t116546}; }); f8423(t116547, f3_53029, made(SHAPE(1428), {Value(0.7), Value(l_53024)}), out8_52909); });
return undefined;
}
// function 43715
Value w8465(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_53178 = c.fn->held_()[0]; const Value on13_53185 = c.fn->held_()[1]; const Value near13_53183 = c.fn->held_()[2]; const Value far6_53184 = c.fn->held_()[3]; const Value j_53177 = c.fn->held_()[4]; const Value area5_53181 = c.fn->held_()[5]; const Value k_53179 = c.fn->held_()[6];  Value h4_53197 = c[0]; 
Value X_53198 = add(S03_53178, Value(({ Value t116881 = ({ const Value t116880[] = {Value(0.0)}; call(h4_53197, undefined, t116880, uint32_t(1)); }); (num(t116881) * G.CELL7_1181); }))); double l_53199 = (7.0 + (24.0 * Jpow(num(({ const Value t116882[] = {Value(1.0)}; call(h4_53197, undefined, t116882, uint32_t(1)); })), 1.4))); double side7_53200 = (less(({ const Value t116883[] = {Value(2.0)}; call(h4_53197, undefined, t116883, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t116884[] = {X_53198, add(X_53198, Value(l_53199))}; call(on13_53185, undefined, t116884, uint32_t(2)); }))) {
(void)({ const Value t116885 = self; ({ const Value t116886[] = {X_53198, Value(l_53199), Value((0.3 + (0.8 * num(({ const Value t116887[] = {Value(3.0)}; call(h4_53197, undefined, t116887, uint32_t(1)); }))))), Value(side7_53200), near13_53183, far6_53184, j_53177, ({ const Value t116888[] = {Value(4.0)}; call(h4_53197, undefined, t116888, uint32_t(1)); }), Value(function(w8466, "", 1, {area5_53181, k_53179}, 2))}; invoke(t116885, NM(2689), SITE(78689), t116886, uint32_t(9)); }); });
}
return undefined;
}
// function 43771
Value w8479(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_53228 = c.fn->held_()[0]; const Value g_53230 = c.fn->held_()[1];  Value x_53233 = c[0]; Value y_53234 = c[1]; 
(void)(x_53233 = Value((num(x_53233) * num(P14_53228))));
(void)(y_53234 = Value((num(y_53234) * num(P14_53228))));
double i_53235 = std::floor(num(x_53233)); double j_53236 = std::floor(num(y_53234)); double u_53237 = (num(x_53233) - i_53235); double v_53238 = (num(y_53234) - j_53236); double s2_53240 = (((u_53237 * u_53237) * u_53237) * ((u_53237 * ((u_53237 * 6.0) - 15.0)) + 10.0)); double t_53241 = (((v_53238 * v_53238) * v_53238) * ((v_53238 * ((v_53238 * 6.0) - 15.0)) + 10.0));
return ({ const Value t116944[] = {({ const Value t116945[] = {Value(f8480(0.0, 0.0, u_53237, v_53238, j_53236, P14_53228, i_53235, g_53230)), Value(f8480(1.0, 0.0, (u_53237 - 1.0), v_53238, j_53236, P14_53228, i_53235, g_53230)), Value(s2_53240)}; call(G.mix_26, undefined, t116945, uint32_t(3)); }), ({ const Value t116946[] = {Value(f8480(0.0, 1.0, u_53237, (v_53238 - 1.0), j_53236, P14_53228, i_53235, g_53230)), Value(f8480(1.0, 1.0, (u_53237 - 1.0), (v_53238 - 1.0), j_53236, P14_53228, i_53235, g_53230)), Value(s2_53240)}; call(G.mix_26, undefined, t116946, uint32_t(3)); }), Value(t_53241)}; call(G.mix_26, undefined, t116944, uint32_t(3)); });
}
// function 44196
Value w8508(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_53499 = c.fn->held_()[0]; const Value ph_53496 = c.fn->held_()[1]; const Value C4_53500 = c.fn->held_()[2]; const Value P14_53498 = c.fn->held_()[3]; const double turn4_53501 = num(c.fn->held_()[4]); const Value W8_53494 = c.fn->held_()[5];  Value x_53503 = c[0]; Value y_53504 = c[1]; 
Value m3_53505 = ({ const Value t117325[] = {add(Value((num(x_53503) * 0.4)), s2_53499), Value(({ double t117326 = (num(y_53504) * 0.4); (t117326 + (num(ph_53496) * 0.01)); }))}; call(G.fb_1219, undefined, t117325, uint32_t(2)); }); Value f3_53506 = ({ const Value t117327[] = {Value((num(x_53503) * 1.3)), add(Value((num(y_53504) * 1.3)), s2_53499)}; call(G.fb_1219, undefined, t117327, uint32_t(2)); }); Value f22_53507 = ({ const Value t117328[] = {Value((num(x_53503) * 3.2)), add(Value((num(y_53504) * 3.2)), s2_53499)}; call(G.fb_1219, undefined, t117328, uint32_t(2)); });
Value X_53508 = add(x_53503, Value((0.03 * num(m3_53505)))); Value Y_53509 = add(y_53504, Value((0.015 * num(f3_53506))));
for (Walk t117329(C4_53500); t117329.next();) { const Value t117330 = listOf(t117329.now()); Value cx_53513 = element(t117330, 0.0); Value cy_53514 = element(t117330, 1.0); Value k_53515 = element(t117330, 2.0);
{
double dx_53516 = (num(X_53508) - num(cx_53513)); double dy_53517 = ((num(Y_53509) - num(cy_53514)) * 1.1); double d2_53518 = (((dx_53516 * dx_53516) + (dy_53517 * dy_53517)) / (((num(P14_53498) * num(P14_53498)) * 0.1) * num(k_53515)));
if ((d2_53518 < 6.0)) {
{
double a2_53519 = (((-turn4_53501) * num(k_53515)) * std::exp((-d2_53518))); double ca_53520 = std::cos(a2_53519); double sa_53521 = std::sin(a2_53519);
(void)(X_53508 = Value((num(add(cx_53513, Value((dx_53516 * ca_53520)))) - (dy_53517 * sa_53521))));
(void)(Y_53509 = add(cy_53514, Value((((dx_53516 * sa_53521) + (dy_53517 * ca_53520)) / 1.1))));
}
}
}
}
Value e_53510 = ({ const Value t117331[] = {Value(({ double t117332 = Jmin(num(x_53503), (num(W8_53494) - num(x_53503))); (t117332 / (num(W8_53494) * 0.2)); }))}; call(G.clamp_25, undefined, t117331, uint32_t(1)); }); double d_53511 = ({ double t117335 = ({ double t117334 = (({ double t117333 = (0.54 + (0.05 * num(m3_53505))); (t117333 - num(Y_53509)); }) * 5.0); (t117334 + (0.35 * num(f3_53506))); }); (t117335 + (0.2 * num(f22_53507))); }); double b_53512 = ({ double t117336 = (0.2 + (0.08 * num(m3_53505))); (t117336 + (0.03 * num(f3_53506))); });
(void)(G.A_1221 = Value(({ double t117343 = ({ double t117341 = ({ Value t117339 = ({ const Value t117337[] = {Value(d_53511), Value((-0.1)), Value(0.6)}; call(G.ease_28, undefined, t117337, uint32_t(3)); }); (num(t117339) * num(({ const Value t117338[] = {y_53504, Value((b_53512 - 0.07)), Value((b_53512 + 0.09))}; call(G.ease_28, undefined, t117338, uint32_t(3)); }))); }); (t117341 * num(({ const Value t117340[] = {e_53510}; call(G.S4_1210, undefined, t117340, uint32_t(1)); }))); }); (t117343 * num(({ const Value t117342[] = {Value((0.95 + (0.5 * num(m3_53505))))}; call(G.clamp_25, undefined, t117342, uint32_t(1)); }))); })));
(void)(G.H2_1222 = Value(({ double t117347 = ({ double t117345 = (0.1 * num(({ const Value t117344[] = {Value(d_53511), Value(0.0), Value(1.6)}; call(G.ease_28, undefined, t117344, uint32_t(3)); }))); (t117345 + (0.02 * num(f3_53506))); }); (t117347 + (0.012 * num(({ const Value t117346[] = {Value((num(x_53503) * 0.8)), Value((num(y_53504) * 0.8))}; call(G.wo_1220, undefined, t117346, uint32_t(2)); })))); })));
(void)(G.O_1223 = ({ const Value t117348[] = {Value(({ double t117350 = (0.62 - (1.0 * (num(y_53504) - 0.2))); (t117350 + (0.22 * num(({ const Value t117349[] = {Value(d_53511), Value(0.5), Value(2.4)}; call(G.ease_28, undefined, t117349, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t117348, uint32_t(1)); }));
return undefined;
}
// yard 46515
Value w8643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54349 = c[0]; Value i_54350 = c[1]; 
Value y_54351 = ({ const Value t119561 = get(self, NM(2737), SITE(80486)); ({ const Value t119562[] = {i_54350}; invoke(t119561, NM(159), SITE(80487), t119562, uint32_t(1)); }); });
if (({ Value t119563 = y_54351; !equal(t119563, ({ 0.0; undefined; })); })) {
return y_54351;
}
double G15_54352 = 620.0; Value S37_54353 = get(get(self, NM(30), SITE(80488)), NM(86), SITE(80489)); double X_54354 = (num(({ Value t119565 = add(i_54350, Value(0.15)); add(t119565, Value((0.7 * num(({ const Value t119564[] = {S37_54353, Value(1301.0), i_54350}; call(G.hash_29, undefined, t119564, uint32_t(3)); }))))); })) * G15_54352); Value p_54355 = ({ const Value t119566 = get(self, NM(30), SITE(80490)); ({ const Value t119567[] = {Value(X_54354), Value(12.0)}; invoke(t119566, NM(6), SITE(80491), t119567, uint32_t(2)); }); }); Value R3_54356 = ({ const Value t119569 = ({ Value t119568 = get(K_54349, NM(351), SITE(80492)); element(t119568, get(p_54355, NM(355), SITE(80493))); }); truthy(t119569) ? t119569 : Value(object()); }); bool far6_54357 = less(({ const Value t119570[] = {({ const Value t119571 = get(self, NM(30), SITE(80494)); ({ const Value t119572[] = {Value(X_54354)}; invoke(t119571, NM(98), SITE(80495), t119572, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t119570, uint32_t(1)); }), Value(41.0), 1); double z_54358 = (far6_54357 ? (62.0 + (6.0 * num(({ const Value t119573[] = {S37_54353, Value(1303.0), i_54350}; call(G.hash_29, undefined, t119573, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t119574[] = {S37_54353, Value(1303.0), i_54350}; call(G.hash_29, undefined, t119574, uint32_t(3)); })))));
(void)(y_54351 = null);
if (truthy(({ const bool t119578 = (((((((less(({ const Value t119575[] = {S37_54353, Value(1302.0), i_54350}; call(G.hash_29, undefined, t119575, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_54355, NM(432), SITE(80496)))) && !truthy(get(p_54355, NM(465), SITE(80497)))) && !truthy(get(p_54355, NM(79), SITE(80498)))) && !truthy(get(R3_54356, NM(439), SITE(80499)))) && !truthy(get(R3_54356, NM(396), SITE(80500)))) && !truthy(get(R3_54356, NM(79), SITE(80501)))) && less(get(p_54355, NM(344), SITE(80502)), Value(1500.0), 0)); !t119578 ? Value(t119578) : ({ const Value t119576 = K_54349; ({ const Value t119577[] = {Value(X_54354), Value(75.0)}; invoke(t119576, NM(277), SITE(80503), t119577, uint32_t(2)); }); }); }))) {
(void)(y_54351 = made(SHAPE(1466), {Value(X_54354), Value(z_54358), i_54350, ({ const Value t119579[] = {get(get(self, NM(30), SITE(80504)), NM(63), SITE(80505))}; call(G.LANDSCAPE_1313, undefined, t119579, uint32_t(1)); }), Value(function(w8644, "h", 1, {S37_54353, i_54350}, 2))}));
}
if (less(get(get(self, NM(2737), SITE(80506)), NM(160), SITE(80507)), Value(80.0), 1)) {
(void)({ const Value t119580 = get(self, NM(2737), SITE(80508)); invoke(t119580, NM(161), SITE(80509), nullptr, uint32_t(0)); });
}
(void)({ const Value t119581 = get(self, NM(2737), SITE(80510)); ({ const Value t119582[] = {i_54350, y_54351}; invoke(t119581, NM(162), SITE(80511), t119582, uint32_t(2)); }); });
return y_54351;
}
// arc 48142
Value w8776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55564 = c[0]; Value b_55565 = c[1]; Value r_55566 = c[2]; Value u_55567 = c[3]; Value v_55568 = c[4]; Value s2_55569 = c[5]; Value w_55570 = c[6]; 
Value x_55571 = get(self, NM(0), SITE(82572));
(void)({ const Value t122069 = x_55571; invoke(t122069, NM(141), SITE(82573), nullptr, uint32_t(0)); });
(void)({ const Value t122070 = x_55571; ({ const Value t122071[] = {a2_55564, b_55565, r_55566, u_55567, v_55568}; invoke(t122070, NM(158), SITE(82574), t122071, uint32_t(5)); }); });
(void)({ const Value t122072 = self; ({ const Value t122073[] = {s2_55569, w_55570}; invoke(t122072, NM(205), SITE(82575), t122073, uint32_t(2)); }); });
return undefined;
}
// plant 48794
Value w8850(const Call& c) { (void)c;     Value p_55849 = c[0]; Value t122922 = c[1]; if (t122922.undef()) t122922 = Value(object()); Value s2_55850 = t122922; 
Value g_55851 = ({ const Value t122923 = get(s2_55850, NM(2160), SITE(83052)); !t122923.none() ? t122923 : Value(0.5); }); double n3_55852 = (4.0 + Jround((6.0 * num(g_55851))));
(void)({ const Value t122924 = p_55849; ({ const Value t122925[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t122924, NM(289), SITE(83053), t122925, uint32_t(3)); }); });
(void)({ const Value t122926 = p_55849; ({ const Value t122927[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(6639)}; invoke(t122926, NM(584), SITE(83054), t122927, uint32_t(2)); }); });
{ double i_55853 = 0.0;
for (; (i_55853 < n3_55852); (i_55853 = (i_55853 + 1.0))) {
{
double a2_55854 = (((i_55853 / (n3_55852 - 1.0)) - 0.5) * 2.1); double L2_55855 = ({ double t122929 = ((0.35 + (0.55 * num(g_55851))) * (1.0 - (0.25 * std::fabs(a2_55854)))); (t122929 + (0.05 * Jmod(i_55853, 3.0))); }); double sw_55856 = (std::sin(({ double t122931 = (num(({ const Value t122930 = get(s2_55850, NM(104), SITE(83055)); truthy(t122930) ? t122930 : Value(0.0); })) * 0.9); (t122931 + i_55853); })) * 0.01); double x_55857 = ((std::sin(a2_55854) * L2_55855) + sw_55856); double y_55858 = (0.25 + (std::cos(a2_55854) * L2_55855));
(void)({ const Value t122932 = p_55849; ({ const Value t122933[] = {glue({TX(6640), ({ const Value t122934 = Value((x_55857 * 0.35)); ({ const Value t122935[] = {Value(3.0)}; invoke(t122934, NM(157), SITE(83056), t122935, uint32_t(1)); }); }), TX(190), ({ const Value t122936 = Value((y_55858 * 0.9)); ({ const Value t122937[] = {Value(3.0)}; invoke(t122936, NM(157), SITE(83057), t122937, uint32_t(1)); }); }), TX(190), ({ const Value t122938 = Value(x_55857); ({ const Value t122939[] = {Value(3.0)}; invoke(t122938, NM(157), SITE(83058), t122939, uint32_t(1)); }); }), TX(190), ({ const Value t122940 = Value(y_55858); ({ const Value t122941[] = {Value(3.0)}; invoke(t122940, NM(157), SITE(83059), t122941, uint32_t(1)); }); }), TX(1507), ({ const Value t122942 = Value((x_55857 * 0.7)); ({ const Value t122943[] = {Value(3.0)}; invoke(t122942, NM(157), SITE(83060), t122943, uint32_t(1)); }); }), TX(190), ({ const Value t122944 = Value((y_55858 * 0.62)); ({ const Value t122945[] = {Value(3.0)}; invoke(t122944, NM(157), SITE(83061), t122945, uint32_t(1)); }); }), TX(6641)}), (truthy(double(i32(i_55853) & i32(1.0))) ? TX(6642) : TX(6643)), TX(6644), Value(0.006)}; invoke(t122932, NM(766), SITE(83062), t122933, uint32_t(4)); }); });
}
} }
return undefined;
}
// bolts 48865
Value w8871(const Call& c) { (void)c;     Value p_55883 = c[0]; Value l_55884 = c[1]; Value r_55885 = c[2]; 
return ({ const Value t123020 = l_55884; ({ const Value t123021[] = {Value(function(w8872, "", 2, {p_55883, r_55885}, 2))}; invoke(t123020, NM(12), SITE(83103), t123021, uint32_t(1)); }); });
}
// ease1 49685
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value x_56051 = c[0]; Value a2_56052 = c[1]; Value b_56053 = c[2]; 
Value t_56054 = ({ const Value t123372[] = {Value(({ double t123373 = (num(x_56051) - num(a2_56052)); (t123373 / (num(b_56053) - num(a2_56052))); }))}; call(G.clamp_25, undefined, t123372, uint32_t(1)); });
return Value(({ double t123374 = (num(t_56054) * num(t_56054)); (t123374 * (3.0 - (2.0 * num(t_56054)))); }));
}
// clamp10 49850
Value w8943(const Call& c) { (void)c;     Value x_56174 = c[0]; Value t123622 = c[1]; if (t123622.undef()) t123622 = Value(0.0); Value a2_56175 = t123622; Value t123623 = c[2]; if (t123623.undef()) t123623 = Value(1.0); Value b_56176 = t123623; 
return (less(x_56174, a2_56175, 0) ? a2_56175 : (less(x_56174, b_56176, 1) ? b_56176 : x_56174));
}
// function 50436
Value w8955(const Call& c) { (void)c;   const Value s2_56251 = c.fn->held_()[0];  Value i_56252 = c[0]; 
return ({ const Value t123713[] = {({ const Value t123714 = s2_56251; ({ const Value t123715[] = {i_56252, add(i_56252, Value(2.0))}; invoke(t123714, NM(197), SITE(83599), t123715, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(83598)), undefined, t123713, uint32_t(2)); });
}
// constructor 50872
Value w8984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t123896 = 0.0; set(self, NM(75), Value(t123896), SITE(83616)); t123896; });
(void)({ const double t123897 = 0.0; set(self, NM(64), Value(t123897), SITE(83617)); t123897; });
(void)({ const double t123898 = 0.0; set(self, NM(104), Value(t123898), SITE(83618)); t123898; });
return self;
}
// cograil 56314
Value w9100(const Call& c) { Globals& G = *now_; (void)c;     Value K_57055 = c[0]; Value i_57056 = c[1]; Value T4_57057 = c[2]; 
Value R3_57058 = ({ const Value t125499[] = {K_57055}; call(G.river3_1603, undefined, t125499, uint32_t(1)); }); Value z0_57059 = (truthy(R3_57058) ? Value(Jmax(300.0, num(add(({ const Value t125500[] = {get(K_57055, NM(101), SITE(84634)), get(i_57056, NM(64), SITE(84635))}; call(G.far2_358, undefined, t125500, uint32_t(2)); }), Value(26.0))))) : get(i_57056, NM(88), SITE(84636))); double d_57060 = (less(({ const Value t125501 = T4_57057; ({ const Value t125502[] = {Value(1.0)}; invoke(t125501, NM(108), SITE(84637), t125502, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_57061 = 26.0; Value l_57063 = Value(array());
Value head5_57064 = null;
{ double e_57073 = 0.0;
for (; (e_57073 <= n3_57061); (e_57073 = (e_57073 + 1.0))) {
(void)({ const Value t125504 = l_57063; ({ const Value t125505[] = {f9101(Value((e_57073 / n3_57061)), z0_57059, i_57056, d_57060, K_57055)}; invoke(t125504, NM(5), SITE(84638), t125505, uint32_t(1)); }); });
} }
const Value t125506 = K_57055; needObject(t125506); Value c2_57065 = get(t125506, NM(110), SITE(84639));
double top2_57066 = 1000000000.0; bool on13_57067 = false;
(void)({ const Value t125507 = c2_57065; invoke(t125507, NM(141), SITE(84640), nullptr, uint32_t(0)); });
for (Walk t125508(l_57063); t125508.next();) { const Value t125509 = listOf(t125508.now()); Value x_57074 = element(t125509, 0.0); Value y_57075 = element(t125509, 1.0);
{
if (less(y_57075, Value((top2_57066 + 0.5)), 0)) {
{
(void)({ const Value t125510 = c2_57065; const Value t125511 = element(t125510, (on13_57067 ? TX(89) : TX(90))); ({ const Value t125512[] = {x_57074, y_57075}; call(t125511, t125510, t125512, uint32_t(2)); }); });
(void)(on13_57067 = true);
(void)(head5_57064 = ({ const Value t125513 = l_57063; ({ const Value t125514[] = {Value(function(w9102, "", 1, {x_57074}, 2))}; invoke(t125513, NM(332), SITE(84641), t125514, uint32_t(1)); }); }));
(void)(top2_57066 = Jmin(top2_57066, num(y_57075)));
}
} else {
(void)(on13_57067 = false);
}
}
}
if ((({ Value t125515 = element(element(l_57063, 0.0), 1.0); (num(t125515) - top2_57066); }) < 14.0)) {
return undefined;
}
(void)({ const Value t125518 = ({ const Value t125516 = T4_57057; ({ const Value t125517[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t125516, NM(206), SITE(84642), t125517, uint32_t(1)); }); }); set(c2_57065, NM(140), t125518, SITE(84643)); t125518; });
(void)({ const double t125519 = 1.6; set(c2_57065, NM(144), Value(t125519), SITE(84644)); t125519; });
(void)({ const Value t125520 = c2_57065; invoke(t125520, NM(145), SITE(84645), nullptr, uint32_t(0)); });
if (truthy(head5_57064)) {
{
Value P14_57077 = ({ Value t125522 = ({ Obj* t125521 = object(4); copyInto(t125521, T4_57057); t125521->put(NM(90), element(head5_57064, 0.0)); t125521->put(NM(33), element(head5_57064, 1.0)); t125521->put(NM(200), Value(Jmax(num(element(head5_57064, 2.0)), 0.5))); Value{t125521}; }); f92(K_57055, t125522, made(SHAPE(177), {Value(d_57060)})); });
(void)({ const Value t125523 = P14_57077; ({ const Value t125524[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t125523, NM(133), SITE(84646), t125524, uint32_t(9)); }); });
(void)({ const Value t125525 = P14_57077; ({ const Value t125526[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_57056, NM(86), SITE(84647))}; invoke(t125525, NM(222), SITE(84648), t125526, uint32_t(9)); }); });
}
}
double u_57068 = ((std::sin(num(({ double t125527 = (num(get(K_57055, NM(105), SITE(84649))) * 0.035); add(Value(t125527), get(i_57056, NM(86), SITE(84650))); }))) + 1.0) / 2.0);
if ((less(get(K_57055, NM(82), SITE(84651)), Value(7.0), 1) && less(get(K_57055, NM(82), SITE(84652)), Value(21.0), 0))) {
for (Walk t125528(listed({Value((0.04 + (0.92 * u_57068))), Value((0.96 - (0.92 * u_57068)))})); t125528.next();) { Value v_57078 = t125528.now();
{
const Value t125529 = listOf(f9101(v_57078, z0_57059, i_57056, d_57060, K_57055)); Value x_57079 = element(t125529, 0.0); Value y_57080 = element(t125529, 1.0); Value m3_57081 = element(t125529, 2.0); const Value t125530 = listOf(f9101(Value(Jmin(1.0, num(add(v_57078, Value(0.03))))), z0_57059, i_57056, d_57060, K_57055)); Value x2_57082 = element(t125530, 0.0); Value y2_57083 = element(t125530, 1.0);
bool hid_57084 = false;
{ double q2_57088 = 0.0;
for (; ({ double t125532 = q2_57088; (t125532 < (num(v_57078) * n3_57061)); }); (q2_57088 = (q2_57088 + 1.0))) {
if (({ Value t125533 = element(element(l_57063, q2_57088), 1.0); less(t125533, Value((num(y_57080) - 1.0)), 0); })) {
(void)(hid_57084 = true);
}
} }
if (hid_57084) {
continue;
}
double a2_57085 = ({ double t125534 = (num(y2_57083) - num(y_57080)); std::atan2(t125534, (num(x2_57082) - num(x_57079))); }); double W8_57086 = Jmax(6.0, (17.0 * num(m3_57081))); double H6_57087 = Jmax(2.4, (4.0 * num(m3_57081)));
(void)({ const Value t125535 = c2_57065; invoke(t125535, NM(54), SITE(84653), nullptr, uint32_t(0)); });
(void)({ const Value t125536 = c2_57065; ({ const Value t125537[] = {x_57079, Value((num(y_57080) - 0.5))}; invoke(t125536, NM(165), SITE(84654), t125537, uint32_t(2)); }); });
(void)({ const Value t125538 = c2_57065; ({ const Value t125539[] = {Value(((std::fabs(a2_57085) > (M_PI / 2.0)) ? (a2_57085 + M_PI) : a2_57085))}; invoke(t125538, NM(531), SITE(84655), t125539, uint32_t(1)); }); });
(void)({ const Value t125542 = ({ const Value t125540 = T4_57057; ({ const Value t125541[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t125540, NM(206), SITE(84656), t125541, uint32_t(1)); }); }); set(c2_57065, NM(49), t125542, SITE(84657)); t125542; });
(void)({ const Value t125543 = c2_57065; ({ const Value t125544[] = {Value(((-W8_57086) / 2.0)), Value((-H6_57087)), Value(W8_57086), Value(H6_57087)}; invoke(t125543, NM(243), SITE(84658), t125544, uint32_t(4)); }); });
(void)({ const Value t125553 = ({ const Value t125545 = K_57055; ({ const Value t125546[] = {({ const Value t125547 = K_57055; ({ const Value t125548[] = {({ const Value t125549 = get(K_57055, NM(154), SITE(84659)); ({ const Value t125550[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t125549, NM(237), SITE(84660), t125550, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t125551 = get(K_57055, NM(154), SITE(84661)); ({ const Value t125552[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t125551, NM(81), SITE(84662), t125552, uint32_t(4)); }); }))))}; invoke(t125547, NM(199), SITE(84663), t125548, uint32_t(3)); }); })}; invoke(t125545, NM(198), SITE(84664), t125546, uint32_t(1)); }); }); set(c2_57065, NM(49), t125553, SITE(84665)); t125553; });
{ double e_57089 = 0.0;
for (; (e_57089 < 7.0); (e_57089 = (e_57089 + 1.0))) {
(void)({ const Value t125555 = c2_57065; ({ const Value t125556[] = {Value((((-0.45) + (e_57089 * 0.13)) * W8_57086)), Value(((-H6_57087) * 0.8)), Value((W8_57086 * 0.1)), Value((H6_57087 * 0.38))}; invoke(t125555, NM(243), SITE(84666), t125556, uint32_t(4)); }); });
} }
(void)({ const Value t125557 = get(T4_57057, NM(204), SITE(84667)); set(c2_57065, NM(140), t125557, SITE(84668)); t125557; });
(void)({ const double t125558 = 0.7; set(c2_57065, NM(144), Value(t125558), SITE(84669)); t125558; });
(void)({ const Value t125559 = c2_57065; ({ const Value t125560[] = {Value(((-W8_57086) / 2.0)), Value((-H6_57087)), Value(W8_57086), Value(H6_57087)}; invoke(t125559, NM(338), SITE(84670), t125560, uint32_t(4)); }); });
(void)({ const Value t125561 = c2_57065; invoke(t125561, NM(61), SITE(84671), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// h4 56853
Value f9148(Value q2_57426, Value T4_57421, Value p_57422) { Globals& G = *now_; 
return ({ const Value t126506[] = {({ double t126507 = (num(get(T4_57421, NM(201), SITE(85275))) * 7.0); add(Value(t126507), get(p_57422, NM(92), SITE(85276))); }), Value(double(i32(num(get(T4_57421, NM(88), SITE(85277)))) | i32(0.0))), q2_57426}; call(G.hash_29, undefined, t126506, uint32_t(3)); });
}
Value w9148(const Call& c) { (void)c; const Value T4_57421 = c.fn->held_()[0]; const Value p_57422 = c.fn->held_()[1]; return Value(f9148(c[0], T4_57421, p_57422)); }
// heap2 57857
Value w9273(const Call& c) { (void)c;     Value P14_57907 = c[0]; Value a2_57908 = c[1]; Value b_57909 = c[2]; Value n3_57910 = c[3]; Value r_57911 = c[4]; Value cols_57912 = c[5]; 
{ double e_57913 = 0.0;
for (; less(Value(e_57913), n3_57910, 0); (e_57913 = (e_57913 + 1.0))) {
(void)({ const Value t127533 = P14_57907; ({ const Value t127534[] = {({ Value t127535 = add(a2_57908, Value(((Jmod(e_57913, 5.0) * num(r_57911)) * 1.9))); add(t127535, Value(((double(i32((e_57913 / 5.0)) | i32(0.0)) * num(r_57911)) * 0.9))); }), add(b_57909, Value(((double(i32((e_57913 / 5.0)) | i32(0.0)) * num(r_57911)) * 1.6))), r_57911, element(cols_57912, ({ double t127536 = e_57913; Jmod(t127536, num(lengthOf(cols_57912, SITE(85940)))); })), Value(false)}; invoke(t127533, NM(215), SITE(85941), t127534, uint32_t(5)); }); });
} }
return undefined;
}
// function 58966
Value w9395(const Call& c) { (void)c;   const Value a2_58458 = c.fn->held_()[0]; const Value b_58459 = c.fn->held_()[1]; const Value n3_58460 = c.fn->held_()[2]; const Value y02_58461 = c.fn->held_()[3]; const Value y12_58462 = c.fn->held_()[4];  Value __58463 = c[0]; Value i_58464 = c[1]; 
return glue({TX(1625), ({ const Value t128661 = add(a2_58458, Value(({ double t128660 = ({ double t128659 = (num(b_58459) - num(a2_58458)); (t128659 * num(add(i_58464, Value(1.0)))); }); (t128660 / num(add(n3_58460, Value(1.0)))); }))); ({ const Value t128662[] = {Value(2.0)}; invoke(t128661, NM(157), SITE(86565), t128662, uint32_t(1)); }); }), TX(190), y02_58461, TX(1604), y12_58462});
}
// function 59728
Value w9424(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58675 = c.fn->held_()[0]; const Value K_58674 = c.fn->held_()[1]; const Value P14_58678 = c.fn->held_()[2]; const Value T4_58676 = c.fn->held_()[3]; const Value L2_58681 = c.fn->held_()[4];   
double f3_58702 = (1.0 + (0.3 * num(({ const Value t129514[] = {Value(3.0), get(i_58675, NM(86), SITE(87058)), Value((num(get(K_58674, NM(105), SITE(87059))) * 6.0))}; call(G.noise_30, undefined, t129514, uint32_t(3)); }))));
(void)({ const Value t129515[] = {K_58674, ({ const Value t129516 = P14_58678; ({ const Value t129517[] = {Value((-7.0))}; invoke(t129516, NM(90), SITE(87060), t129517, uint32_t(1)); }); }), ({ const Value t129518 = P14_58678; ({ const Value t129519[] = {Value(0.6)}; invoke(t129518, NM(207), SITE(87061), t129519, uint32_t(1)); }); }), Value(((6.0 * num(get(T4_58676, NM(200), SITE(87062)))) * f3_58702)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L2_58681, NM(189), SITE(87063)))))}; call(G.glow_1731, undefined, t129515, uint32_t(6)); });
(void)({ const Value t129520 = P14_58678; ({ const Value t129521[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_58702))}), listed({Value((-7.0)), Value((1.1 * f3_58702))}), listed({Value((-6.8)), Value((0.6 * f3_58702))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t129522 = K_58674; ({ const Value t129523[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t129522, NM(198), SITE(87064), t129523, uint32_t(2)); }); }), Value(false)}; invoke(t129520, NM(211), SITE(87065), t129521, uint32_t(3)); }); });
(void)({ const Value t129524[] = {K_58674, i_58675, Value((-9.0)), Value((num(get(i_58675, NM(88), SITE(87066))) - 1.0)), Value((31.0 + Jmod(num(get(i_58675, NM(86), SITE(87067))), 60.0))), made(SHAPE(1210), {TX(856), TX(1960)})}; call(G.people2_1764, undefined, t129524, uint32_t(6)); });
(void)({ const Value t129525[] = {K_58674, i_58675, Value((-5.0)), Value((num(get(i_58675, NM(88), SITE(87068))) - 1.0)), Value((32.0 + Jmod(num(get(i_58675, NM(86), SITE(87069))), 60.0))), made(SHAPE(1165), {TX(856), TX(1960), Value((-1.0))})}; call(G.people2_1764, undefined, t129525, uint32_t(6)); });
return undefined;
}
// col 59816
Value f9432(Value q3_58749, Value K_58737, Value i_58738, Value L2_58742, Value g_58745) { 
return ({ const Value t129743 = K_58737; ({ const Value t129744[] = {({ const Value t129745 = K_58737; ({ const Value t129746[] = {({ const Value t129747 = K_58737; ({ const Value t129748[] = {get(i_58738, NM(88), SITE(87215)), ({ const Value t129749 = K_58737; ({ const Value t129750[] = {({ const Value t129751 = L2_58742; ({ const Value t129752[] = {q3_58749}; invoke(t129751, NM(237), SITE(87216), t129752, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_58745)))}; invoke(t129749, NM(199), SITE(87217), t129750, uint32_t(3)); }); })}; invoke(t129747, NM(256), SITE(87218), t129748, uint32_t(2)); }); }), get(L2_58742, NM(63), SITE(87219)), Value((0.3 * (1.0 - num(get(L2_58742, NM(231), SITE(87220))))))}; invoke(t129745, NM(199), SITE(87221), t129746, uint32_t(3)); }); })}; invoke(t129743, NM(198), SITE(87222), t129744, uint32_t(1)); }); });
}
// X 59964
Value f9452(double b_58864, Value a2_58852) { 
return add(a2_58852, Value(b_58864));
}
// floorOf 62337
Value w9637(const Call& c) { (void)c;     Value K_59595 = c[0]; Value X_59596 = c[1]; Value z_59597 = c[2]; 
double h4_59598 = (-1000000000.0);
{ double e_59599 = (-3.0);
for (; (e_59599 <= 3.0); (e_59599 = (e_59599 + 1.0))) {
(void)(h4_59598 = ({ double t131537 = h4_59598; Jmax(t131537, num(({ const Value t131535 = get(K_59595, NM(63), SITE(88369)); ({ const Value t131536[] = {add(X_59596, Value((e_59599 * 60.0))), z_59597}; invoke(t131535, NM(6), SITE(88370), t131536, uint32_t(2)); }); }))); }));
} }
return Value(h4_59598);
}
// function 62443
Value w9658(const Call& c) { (void)c;   const Value R3_59698 = c.fn->held_()[0];  Value p_59705 = c[0]; 
return ({ Arr* t131746 = array(1); spread(t131746, p_59705); const Value t131746r = call(R3_59698, undefined, t131746->a, uint32_t(t131746->n)); keep(t131746); t131746r; });
}
// function 62603
Value w9673(const Call& c) { (void)c;   const double a2_59815 = num(c.fn->held_()[0]); const double b_59816 = num(c.fn->held_()[1]);  Value __59817 = c[0]; Value q2_59818 = c[1]; 
return listed({listed({Value(((a2_59815 + 1.0) + (num(q2_59818) * 1.4))), Value((b_59816 - 1.0))}), listed({Value(((a2_59815 + 1.0) + (num(q2_59818) * 1.4))), Value(((b_59816 + 5.4) + (num(q2_59818) * 0.34)))})});
}
// function 63466
Value w9746(const Call& c) { (void)c;     Value a2_60309 = c[0]; 
return listed({listed({Value((num(a2_60309) - 18.0)), Value((53.0 - ((num(a2_60309) - 10.0) * 0.3)))}), listed({a2_60309, Value((-6.0))})});
}
// function 63619
Value w9762(const Call& c) { (void)c;   const Value K_60405 = c.fn->held_()[0]; const Value i_60406 = c.fn->held_()[1];  Value X_60413 = c[0]; 
return ({ const Value t133822 = get(K_60405, NM(63), SITE(89726)); ({ const Value t133823[] = {X_60413, Value((num(get(i_60406, NM(88), SITE(89727))) - 1.0))}; invoke(t133822, NM(6), SITE(89728), t133823, uint32_t(2)); }); });
}
// haybarn 63679
Value w9767(const Call& c) { Globals& G = *now_; (void)c;     Value K_60453 = c[0]; Value i_60454 = c[1]; Value T4_60455 = c[2]; 
Value P14_60456 = ({ const Value t133927[] = {K_60453, T4_60455, made(SHAPE(177), {Value((less(({ const Value t133928 = T4_60455; ({ const Value t133929[] = {Value(1.0)}; invoke(t133928, NM(108), SITE(89790), t133929, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133927, uint32_t(3)); }); double h4_60457 = (truthy(Jmod(num(get(i_60454, NM(86), SITE(89791))), 3.0)) ? 7.0 : 5.0);

(void)f9768((-15.0), 0.0, 24.0, h4_60457, P14_60456);
(void)({ const Value t133930 = P14_60456; ({ const Value t133931[] = {({ const Value t133934 = ({ const Value t133932 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t133933[] = {Value(0.0), Value(4.0)}; invoke(t133932, NM(197), SITE(89792), t133933, uint32_t(2)); }); }); ({ const Value t133935[] = {Value(function(w9769, "", 1, {}, 2))}; invoke(t133934, NM(41), SITE(89793), t133935, uint32_t(1)); }); }), get(P14_60456, NM(205), SITE(89794)), Value(1.6)}; invoke(t133930, NM(213), SITE(89795), t133931, uint32_t(3)); }); });
(void)({ const Value t133936 = P14_60456; ({ const Value t133937[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t133938 = P14_60456; ({ const Value t133939[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t133938, NM(217), SITE(89796), t133939, uint32_t(1)); }); })}; invoke(t133936, NM(211), SITE(89797), t133937, uint32_t(2)); }); });
(void)f9768(16.0, 0.0, 14.4, 4.8, P14_60456);
(void)({ const Value t133940 = P14_60456; ({ const Value t133941[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t133940, NM(211), SITE(89798), t133941, uint32_t(2)); }); });
{ double e_60467 = 0.0;
for (; (e_60467 < 5.0); (e_60467 = (e_60467 + 1.0))) {
(void)({ const Value t133943 = P14_60456; ({ const Value t133944[] = {Value(((-26.0) + (e_60467 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t133943, NM(215), SITE(89799), t133944, uint32_t(4)); }); });
} }
(void)({ const Value t133945 = K_60453; ({ const Value t133946[] = {made(SHAPE(430), {TX(1274), add(get(i_60454, NM(64), SITE(89800)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t133947 = G.PAINT_1889; element(t133947, Jmod(num(get(i_60454, NM(86), SITE(89801))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_60454, NM(88), SITE(89802))) - 1.0)), Value(function(w9770, "", 1, {K_60453, i_60454}, 2))}; invoke(t133945, NM(1454), SITE(89803), t133946, uint32_t(3)); }); });
(void)({ const Value t133948[] = {K_60453, i_60454, Value((num(get(i_60454, NM(88), SITE(89804))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1556), {TX(615), Value(2.0), Value(1.0)})})})}; call(G.people3_1885, undefined, t133948, uint32_t(4)); });
return undefined;
}
// function 63879
Value w9796(const Call& c) { (void)c;   const Value q2_60592 = c.fn->held_()[0]; const Value K_60591 = c.fn->held_()[1];  Value X_60599 = c[0]; 
return (less(get(q2_60592, NM(88), SITE(90058)), Value(52.0), 0) ? ({ const Value t134301 = get(K_60591, NM(101), SITE(90053)); ({ const Value t134302[] = {X_60599}; invoke(t134301, NM(344), SITE(90054), t134302, uint32_t(1)); }); }) : ({ const Value t134303 = get(K_60591, NM(63), SITE(90055)); ({ const Value t134304[] = {X_60599, get(q2_60592, NM(88), SITE(90056))}; invoke(t134303, NM(6), SITE(90057), t134304, uint32_t(2)); }); }));
}
// mascots 64280
Value w9845(const Call& c) { Globals& G = *now_; (void)c;     Value K_60865 = c[0]; Value q2_60866 = c[1]; Value T4_60867 = c[2]; 
if (less(get(get(K_60865, NM(102), SITE(90434)), NM(83), SITE(90435)), Value(0.3), 1)) {
return undefined;
}
Value P14_60868 = f92(K_60865, T4_60867, undefined); Value c2_60869 = ({ Value t134873 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t134873, Jmod(std::fabs(num(get(q2_60866, NM(92), SITE(90436)))), 3.0)); });
(void)({ const Value t134874 = P14_60868; ({ const Value t134875[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_60869}; invoke(t134874, NM(211), SITE(90437), t134875, uint32_t(2)); }); });
(void)({ const Value t134876 = P14_60868; ({ const Value t134877[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_60869}; invoke(t134876, NM(215), SITE(90438), t134877, uint32_t(4)); }); });
(void)({ const Value t134878 = P14_60868; ({ const Value t134879[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_60869}; invoke(t134878, NM(215), SITE(90439), t134879, uint32_t(4)); }); });
(void)({ const Value t134880 = P14_60868; ({ const Value t134881[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_60869}; invoke(t134880, NM(215), SITE(90440), t134881, uint32_t(4)); }); });
(void)({ const Value t134882 = P14_60868; ({ const Value t134883[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t134882, NM(216), SITE(90441), t134883, uint32_t(6)); }); });
(void)({ const Value t134884 = P14_60868; ({ const Value t134885[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t134884, NM(215), SITE(90442), t134885, uint32_t(5)); }); });
(void)({ const Value t134886 = P14_60868; ({ const Value t134887[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t134886, NM(212), SITE(90443), t134887, uint32_t(5)); }); });
(void)({ const Value t134888 = P14_60868; ({ const Value t134889[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t134888, NM(212), SITE(90444), t134889, uint32_t(5)); }); });
(void)({ const Value t134890 = P14_60868; ({ const Value t134891[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t134890, NM(225), SITE(90445), t134891, uint32_t(6)); }); });
(void)({ const Value t134892 = P14_60868; ({ const Value t134893[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t134892, NM(225), SITE(90446), t134893, uint32_t(6)); }); });
(void)({ const Value t134894[] = {K_60865, q2_60866, Value(0.0), made(SHAPE(1578), {Value(0.7), Value(1.0), TX(949)})}; call(G.one4_1905, undefined, t134894, uint32_t(4)); });
(void)({ const Value t134895[] = {K_60865, q2_60866, Value(3.2), made(SHAPE(204), {TX(614), Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t134895, uint32_t(5)); });
return undefined;
}
// function 64607
Value w9881(const Call& c) { (void)c;     Value a2_61061 = c[0]; 
return listed({listed({a2_61061, Value(0.0)}), listed({a2_61061, Value(0.96)})});
}
// function 65343
Value w9956(const Call& c) { (void)c;     Value u_61526 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_61526)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_61526))))))});
}
// gum 66481
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61967 = c[0]; 
Value L2_61969 = Value(array()); Value W8_61970 = listed({({ const Value t137552[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_1956, undefined, t137552, uint32_t(6)); }), ({ const Value t137553[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_1956, undefined, t137553, uint32_t(6)); })});
{ double i_61972 = 0.0;
for (; (i_61972 < 7.0); (i_61972 = (i_61972 + 1.0))) {
{
double y_61973 = (0.42 + (i_61972 * 0.08)); double d_61974 = (truthy(double(i32(i_61972) & i32(1.0))) ? 1.0 : (-1.0)); double x_61975 = ({ double t137555 = (d_61974 * (0.1 + (0.1 * num(f10037(i_61972, s2_61967))))); (t137555 * (1.0 - (i_61972 * 0.06))); });
(void)({ const Value t137556 = W8_61970; ({ const Value t137557[] = {({ const Value t137558[] = {Value(0.02), Value((y_61973 - 0.08)), Value(x_61975), Value(y_61973), Value(0.009), Value(0.004)}; call(G.stick2_1956, undefined, t137558, uint32_t(6)); })}; invoke(t137556, NM(5), SITE(92021), t137557, uint32_t(1)); }); });
(void)({ const Value t137559 = L2_61969; ({ const Value t137560[] = {({ const Value t137561[] = {Value(({ double t137562 = (num(s2_61967) * 5.0); (t137562 + i_61972); })), Value(x_61975), Value((y_61973 + 0.03)), Value((0.11 + (0.05 * num(f10037((20.0 + i_61972), s2_61967))))), Value((0.07 + (0.03 * num(f10037((30.0 + i_61972), s2_61967))))), Value(10.0), Value(0.2)}; call(G.lobe_1957, undefined, t137561, uint32_t(7)); })}; invoke(t137559, NM(5), SITE(92022), t137560, uint32_t(1)); }); });
}
} }
(void)({ const Value t137563 = L2_61969; ({ const Value t137564[] = {({ const Value t137565[] = {Value(((num(s2_61967) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_1957, undefined, t137565, uint32_t(7)); })}; invoke(t137563, NM(5), SITE(92023), t137564, uint32_t(1)); }); });
return ({ const Value t137566[] = {({ const Value t137567[] = {L2_61969, W8_61970}; call(G.many2_1955, undefined, t137567, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_1959, undefined, t137566, uint32_t(2)); });
}
// sackOf 66900
Value w10100(const Call& c) { (void)c;     Value P14_62188 = c[0]; Value col_62189 = c[1]; Value up6_62190 = c[2]; 
return ({ const Value t137863 = P14_62188; ({ const Value t137864[] = {listed({listed({Value((-0.3)), up6_62190}), listed({Value((-0.34)), add(up6_62190, Value(0.16))}), listed({Value((-0.24)), add(up6_62190, Value(0.3))}), listed({Value(0.24), add(up6_62190, Value(0.3))}), listed({Value(0.34), add(up6_62190, Value(0.16))}), listed({Value(0.3), up6_62190})}), col_62189}; invoke(t137863, NM(211), SITE(92122), t137864, uint32_t(2)); }); });
}
// springboks 67056
Value w10143(const Call& c) { Globals& G = *now_; (void)c;     Value K_62351 = c[0]; Value q2_62352 = c[1]; Value T4_62353 = c[2]; 
Value n3_62354 = ({ const Value t138105[] = {T4_62353, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_1999, undefined, t138105, uint32_t(4)); });
(void)f2527(K_62351, q2_62352, T4_62353, TX(7475), n3_62354, 28.0, undefined);
double t_62355 = Jmod(num(({ double t138108 = (num(get(K_62351, NM(105), SITE(92272))) * 0.045); add(Value(t138108), ({ const Value t138106 = T4_62353; ({ const Value t138107[] = {Value(3.0)}; invoke(t138106, NM(108), SITE(92273), t138107, uint32_t(1)); }); })); })), 1.0);
if ((t_62355 < 0.3)) {
{ double j_62356 = 0.0;
for (; (j_62356 < 3.0); (j_62356 = (j_62356 + 1.0))) {
{
double d_62357 = (less(({ const Value t138110 = T4_62353; ({ const Value t138111[] = {Value(4.0)}; invoke(t138110, NM(108), SITE(92274), t138111, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_62358 = (((t_62355 / 0.3) * 60.0) + (j_62356 * (-3.6))); double h4_62359 = std::fabs(std::sin(({ double t138112 = (num(get(K_62351, NM(105), SITE(92275))) * 3.6); (t138112 + j_62356); })));
if (((a2_62358 > 0.0) && (a2_62358 < 52.0))) {
(void)({ const Value t138113 = K_62351; ({ const Value t138114[] = {TX(7475), add(get(q2_62352, NM(64), SITE(92276)), Value((d_62357 * (a2_62358 - 26.0)))), Value((num(get(q2_62352, NM(88), SITE(92277))) - 1.0)), made(SHAPE(1639), {Value(d_62357), Value((1.5 * h4_62359)), ({ 0.0; undefined; })})}; invoke(t138113, NM(926), SITE(92278), t138114, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 67435
Value w10196(const Call& c) { (void)c;   const Value T4_62651 = c.fn->held_()[0];  Value o_62654 = c[0]; 
return ({ const Value t139067 = T4_62651; ({ const Value t139068[] = {o_62654}; invoke(t139067, NM(143), SITE(92870), t139068, uint32_t(1)); }); });
}
// rocks2 67538
Value w10206(const Call& c) { Globals& G = *now_; (void)c;     Value K_62691 = c[0]; Value P14_62692 = c[1]; Value mat5_62693 = c[2]; Value l_62694 = c[3]; Value s2_62695 = c[4]; Value t139147 = c[5]; if (t139147.undef()) t139147 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_62696 = t139147; 
for (Walk t139148(l_62694); t139148.next();) { const Value t139149 = listOf(t139148.now()); Value x_62697 = element(t139149, 0.0); Value y_62698 = element(t139149, 1.0); Value r_62699 = element(t139149, 2.0); Value t139150 = element(t139149, 3.0); if (t139150.undef()) t139150 = Value(0.8); Value k_62700 = t139150;
{
double n3_62701 = 11.0; Value g_62702 = Value(array());
{ double e_62703 = 0.0;
for (; (e_62703 < n3_62701); (e_62703 = (e_62703 + 1.0))) {
{
double a2_62704 = ({ double t139152 = (e_62703 / n3_62701); (t139152 * G.TAU36_1985); }); double q2_62705 = (num(r_62699) * (0.9 + (0.2 * num(({ const Value t139153[] = {s2_62695, Value(e_62703), Value(Jround(({ double t139154 = (num(x_62697) * 7.0); (t139154 + (num(y_62698) * 13.0)); })))}; call(G.hash_29, undefined, t139153, uint32_t(3)); })))));
(void)({ const Value t139155 = g_62702; ({ const Value t139156[] = {listed({add(x_62697, Value((std::cos(a2_62704) * q2_62705))), Value(Jmax((-0.2), num(add(y_62698, Value(((std::sin(a2_62704) * q2_62705) * num(k_62700)))))))})}; invoke(t139155, NM(5), SITE(92941), t139156, uint32_t(1)); }); });
}
} }
(void)({ const Value t139157 = P14_62692; ({ const Value t139158[] = {g_62702, ({ const Value t139159[] = {({ const Value t139160 = K_62691; ({ const Value t139161[] = {col_62696, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t139162[] = {s2_62695, Value(Jround(({ double t139163 = (num(x_62697) * 5.0); (t139163 + (num(r_62699) * 9.0)); })))}; call(G.hash_29, undefined, t139162, uint32_t(2)); }))))}; invoke(t139160, NM(199), SITE(92942), t139161, uint32_t(3)); }); })}; call(mat5_62693, undefined, t139159, uint32_t(1)); })}; invoke(t139157, NM(211), SITE(92943), t139158, uint32_t(2)); }); });
(void)({ const Value t139164 = P14_62692; ({ const Value t139165[] = {listed({listed({add(x_62697, Value((num(r_62699) * 0.15))), add(y_62698, Value(((num(r_62699) * 0.75) * num(k_62700))))}), listed({add(x_62697, Value((num(r_62699) * 0.7))), add(y_62698, Value(((num(r_62699) * 0.55) * num(k_62700))))}), listed({add(x_62697, Value((num(r_62699) * 0.95))), y_62698}), listed({add(x_62697, Value((num(r_62699) * 0.7))), Value(Jmax((-0.2), (num(y_62698) - ((num(r_62699) * 0.6) * num(k_62700)))))}), listed({add(x_62697, Value((num(r_62699) * 0.1))), Value(Jmax((-0.2), (num(y_62698) - ((num(r_62699) * 0.8) * num(k_62700)))))}), listed({add(x_62697, Value((num(r_62699) * 0.45))), y_62698})}), ({ const Value t139166 = K_62691; ({ const Value t139167[] = {G.BLACK9_1988, Value(0.15)}; invoke(t139166, NM(198), SITE(92944), t139167, uint32_t(2)); }); }), Value(false)}; invoke(t139164, NM(211), SITE(92945), t139165, uint32_t(3)); }); });
}
}
return undefined;
}
// function 67941
Value w10256(const Call& c) { (void)c;   const Value P14_62967 = c.fn->held_()[0]; const Value wood4_62962 = c.fn->held_()[1]; const Value T4_62961 = c.fn->held_()[2]; Box* e_62966 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t140065 = P14_62967; ({ const Value t140066[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_62962}; invoke(t140065, NM(212), SITE(93589), t140066, uint32_t(5)); }); });
{ double q2_62972 = 0.0;
for (; (q2_62972 < 6.0); (q2_62972 = (q2_62972 + 1.0))) {
{
Value c2_62973 = ({ const Value t140068 = T4_62961; ({ const Value t140069[] = {({ Value t140071 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t140071, Jmod(num(({ double t140070 = q2_62972; add(Value(t140070), e_62966->v); })), 6.0)); })}; invoke(t140068, NM(206), SITE(93590), t140069, uint32_t(1)); }); });
(void)({ const Value t140072 = P14_62967; ({ const Value t140073[] = {listed({listed({Value(((-1.8) + (q2_62972 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_62972 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_62972 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_62972 * 0.62))), Value(0.72)})}), c2_62973, Value(less(get(P14_62967, NM(200), SITE(93591)), Value(7.0), 1))}; invoke(t140072, NM(211), SITE(93592), t140073, uint32_t(3)); }); });
}
} }
return undefined;
}
// dome3 68114
Value f10268(double x_63069, double y_63070, double r_63071, Value P14_63062, Value g_63064) { 
Value l_63072 = Value(array());
{ double e_63073 = 0.0;
for (; (e_63073 <= 12.0); (e_63073 = (e_63073 + 1.0))) {
{
double a2_63074 = (M_PI * (1.0 - (e_63073 / 12.0)));
(void)({ const Value t140419 = l_63072; ({ const Value t140420[] = {listed({Value((x_63069 + ((std::cos(a2_63074) * r_63071) * (1.0 + ((0.12 * std::sin((a2_63074 * 2.0))) * Jsign(std::cos(a2_63074))))))), Value(((y_63070 + ((std::sin(a2_63074) * r_63071) * 1.1)) + ((e_63073 == 6.0) ? (r_63071 * 0.3) : 0.0)))})}; invoke(t140419, NM(5), SITE(93838), t140420, uint32_t(1)); }); });
}
} }
(void)({ const Value t140421 = P14_63062; ({ const Value t140422[] = {l_63072, g_63064}; invoke(t140421, NM(211), SITE(93839), t140422, uint32_t(2)); }); });
return undefined;
}
// function 70586
Value w10471(const Call& c) { Globals& G = *now_; (void)c;   const double a2_63984 = num(c.fn->held_()[0]); const double w_63985 = num(c.fn->held_()[1]); const double y_63987 = num(c.fn->held_()[2]); const double up6_63986 = num(c.fn->held_()[3]);  Value u_63991 = c[0]; 
return listed({listed({({ const Value t142767[] = {Value((a2_63984 - 1.4)), Value(((a2_63984 + w_63985) + 1.4)), u_63991}; call(G.mix_26, undefined, t142767, uint32_t(3)); }), Value(((y_63987 + up6_63986) + 1.4))}), listed({({ const Value t142768[] = {Value((a2_63984 + 1.1)), Value(((a2_63984 + w_63985) - 1.1)), u_63991}; call(G.mix_26, undefined, t142768, uint32_t(3)); }), Value(((y_63987 + up6_63986) + 4.8))})});
}
// palmlorry 73646
Value w10669(const Call& c) { Globals& G = *now_; (void)c;     Value K_65653 = c[0]; Value q2_65654 = c[1]; Value T4_65655 = c[2]; 
Value P14_65656 = ({ const Value t147769[] = {K_65653, get(T4_65655, NM(0), SITE(98440)), get(T4_65655, NM(33), SITE(98441)), get(T4_65655, NM(200), SITE(98442)), get(T4_65655, NM(205), SITE(98443))}; call(G.pen5_2078, undefined, t147769, uint32_t(5)); }); Value f3_65657 = get(T4_65655, NM(143), SITE(98444));
(void)({ const Value t147770 = K_65653; ({ const Value t147771[] = {made(SHAPE(1678), {TX(1981), get(q2_65654, NM(92), SITE(98445)), get(q2_65654, NM(64), SITE(98446)), Value(1.0), Value(0.0), Value(8.3), ({ Value t147772 = listed({TX(7559), TX(7570), TX(7572)}); element(t147772, Jmod(double(i32(num(get(q2_65654, NM(92), SITE(98447)))) & i32(255.0)), 3.0)); }), TX(7573), Value(0.0), Value(1.0), Value(true)}), get(q2_65654, NM(88), SITE(98448)), ({ const Value t147773[] = {K_65653, q2_65654}; call(G.verge3_2174, undefined, t147773, uint32_t(2)); })}; invoke(t147770, NM(1454), SITE(98449), t147771, uint32_t(3)); }); });

{ double j_65666 = 0.0;
for (; (j_65666 < 2.0); (j_65666 = (j_65666 + 1.0))) {
{ double e_65667 = 0.0;
for (; ({ double t147776 = e_65667; (t147776 < (15.0 - (j_65666 * 3.0))); }); (e_65667 = (e_65667 + 1.0))) {
(void)({ double t147780 = ({ double t147777 = ((-3.9) + (j_65666 * 0.6)); (t147777 + (e_65667 * 0.4)); }); double t147781 = ({ double t147778 = (2.98 + (j_65666 * 0.3)); (t147778 + (0.06 * double(i32(e_65667) & i32(1.0)))); }); f10670(t147780, t147781, ({ double t147779 = e_65667; (t147779 + (j_65666 * 5.0)); }), q2_65654, P14_65656, f3_65657, T4_65655); });
} }
} }
{ double j_65668 = 0.0;
for (; (j_65668 < 2.0); (j_65668 = (j_65668 + 1.0))) {
{ double e_65669 = 0.0;
for (; ({ double t147784 = e_65669; (t147784 < (7.0 - (j_65668 * 2.0))); }); (e_65669 = (e_65669 + 1.0))) {
(void)({ double t147787 = ({ double t147785 = ((-6.7) + (j_65668 * 0.4)); (t147785 + (e_65669 * 0.4)); }); double t147788 = (0.2 + (j_65668 * 0.32)); f10670(t147787, t147788, (({ double t147786 = e_65669; (t147786 + j_65668); }) + 3.0), q2_65654, P14_65656, f3_65657, T4_65655); });
} }
} }
(void)({ const Value t147789 = K_65653; ({ const Value t147790[] = {Value((num(get(q2_65654, NM(64), SITE(98450))) - 5.0)), Value((num(get(q2_65654, NM(88), SITE(98451))) - 0.3)), ({ Obj* t147791 = object(3); copyInto(t147791, ({ const Value t147792 = K_65653; ({ const Value t147793[] = {get(q2_65654, NM(92), SITE(98452))}; invoke(t147792, NM(330), SITE(98453), t147793, uint32_t(1)); }); })); t147791->put(NM(95), TX(949)); t147791->put(NM(96), Value(1.0)); Value{t147791}; })}; invoke(t147789, NM(107), SITE(98454), t147790, uint32_t(3)); }); });
(void)({ const Value t147794 = K_65653; ({ const Value t147795[] = {Value((num(get(q2_65654, NM(64), SITE(98455))) - 7.4)), Value((num(get(q2_65654, NM(88), SITE(98456))) - 0.3)), ({ Obj* t147796 = object(4); copyInto(t147796, ({ const Value t147797 = K_65653; ({ const Value t147798[] = {add(get(q2_65654, NM(92), SITE(98457)), Value(1.0))}; invoke(t147797, NM(330), SITE(98458), t147798, uint32_t(1)); }); })); t147796->put(NM(95), TX(615)); t147796->put(NM(96), Value(1.0)); t147796->put(NM(10), TX(924)); Value{t147796}; })}; invoke(t147794, NM(107), SITE(98459), t147795, uint32_t(3)); }); });
return undefined;
}
// species 76182
Value w10860(const Call& c) { (void)c;     Value r_66733 = c[0]; 
return (less(r_66733, Value(0.7), 0) ? listed({TX(7622), Value(8.0), Value(14.0)}) : listed({TX(1963), Value(4.0), Value(7.0)}));
}
// function 76549
Value w10876(const Call& c) { (void)c;   const Value l_66760 = c.fn->held_()[0]; const Value S37_66759 = c.fn->held_()[1];   
return ({ const Value t150562 = l_66760; ({ const Value t150563[] = {Value(function(w10877, "", 2, {S37_66759}, 2))}; invoke(t150562, NM(12), SITE(100063), t150563, uint32_t(1)); }); });
}
// function 76581
Value w10881(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66776 = c.fn->held_()[0];   
(void)({ const Value t150627 = S37_66776; ({ const Value t150628[] = {Value((-2.5)), made(SHAPE(1670), {Value(0.1), TX(615), Value(1.0), Value(1.0)})}; invoke(t150627, NM(107), SITE(100102), t150628, uint32_t(2)); }); });
(void)({ const Value t150629[] = {S37_66776, Value(0.9), Value(0.0)}; call(G.table7_2256, undefined, t150629, uint32_t(3)); });
(void)({ const Value t150630[] = {S37_66776, Value(2.6), Value(1.0)}; call(G.table7_2256, undefined, t150630, uint32_t(3)); });
return undefined;
}
// function 77077
Value w10960(const Call& c) { Globals& G = *now_; (void)c;     Value e_67087 = c[0]; 
return ({ const Value t151399 = ({ const Value t151398[] = {e_67087}; call(G.early_2282, undefined, t151398, uint32_t(1)); }); !truthy(t151399) ? t151399 : Value(less(get(get(e_67087, NM(102), SITE(100496)), NM(83), SITE(100497)), Value(0.3), 0)); });
}
// guardtower 79357
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value K_67923 = c[0]; Value q2_67924 = c[1]; Value T4_67925 = c[2]; 
const Value t153851 = T4_67925; needObject(t153851); Value r_67926 = get(t153851, NM(108), SITE(101947)); Value m3_67927 = get(t153851, NM(200), SITE(101948)); Value P14_67928 = ({ const Value t153852[] = {K_67923, T4_67925}; call(G.small5_2316, undefined, t153852, uint32_t(2)); }); Value f3_67929 = get(T4_67925, NM(143), SITE(101949)); Value a2_67930 = ({ Value t153854 = G.SHADE_2311; element(t153854, double(i32((num(({ const Value t153853[] = {Value(1.0)}; call(r_67926, undefined, t153853, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_67931 = ({ Value t153856 = G.PASTEL_2308; element(t153856, double(i32((num(({ const Value t153855[] = {Value(2.0)}; call(r_67926, undefined, t153855, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_67932 = (less(get(get(K_67923, NM(154), SITE(101950)), NM(189), SITE(101951)), Value(0.4), 0) && less(get(get(K_67923, NM(102), SITE(101952)), NM(83), SITE(101953)), Value(0.4), 0));
(void)({ const Value t153857 = T4_67925; ({ const Value t153858[] = {get(T4_67925, NM(0), SITE(101954)), get(T4_67925, NM(33), SITE(101955)), Value(2.4)}; invoke(t153857, NM(289), SITE(101956), t153858, uint32_t(3)); }); });
(void)({ const Value t153859 = P14_67928; ({ const Value t153860[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t153861[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_67929, undefined, t153861, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_67927))))}; invoke(t153859, NM(213), SITE(101957), t153860, uint32_t(3)); }); });
(void)({ const Value t153862 = P14_67928; ({ const Value t153863[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t153864[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_67929, undefined, t153864, uint32_t(1)); })}; invoke(t153862, NM(212), SITE(101958), t153863, uint32_t(5)); }); });
(void)({ const Value t153865 = P14_67928; ({ const Value t153866[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t153867[] = {b_67931}; call(f3_67929, undefined, t153867, uint32_t(1)); })}; invoke(t153865, NM(212), SITE(101959), t153866, uint32_t(5)); }); });
{ double e_67933 = 0.0;
for (; (e_67933 < 3.0); (e_67933 = (e_67933 + 1.0))) {
(void)({ const Value t153869 = P14_67928; ({ const Value t153870[] = {Value(((-1.3) + (e_67933 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t153871[] = {a2_67930}; call(f3_67929, undefined, t153871, uint32_t(1)); }), Value(false)}; invoke(t153869, NM(212), SITE(101960), t153870, uint32_t(6)); }); });
} }
(void)({ const Value t153872 = P14_67928; ({ const Value t153873[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t153874 = K_67923; ({ const Value t153875[] = {({ const Value t153876 = K_67923; ({ const Value t153877[] = {({ const Value t153878 = get(K_67923, NM(154), SITE(101961)); ({ const Value t153879[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t153878, NM(237), SITE(101962), t153879, uint32_t(1)); }); }), get(get(K_67923, NM(154), SITE(101963)), NM(63), SITE(101964)), Value(0.3)}; invoke(t153876, NM(199), SITE(101965), t153877, uint32_t(3)); }); })}; invoke(t153874, NM(198), SITE(101966), t153875, uint32_t(1)); }); }), Value(true)}; invoke(t153872, NM(212), SITE(101967), t153873, uint32_t(6)); }); });
if (less(({ const Value t153880[] = {Value(3.0)}; call(r_67926, undefined, t153880, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t153881 = P14_67928; ({ const Value t153882[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t153883[] = {a2_67930}; call(f3_67929, undefined, t153883, uint32_t(1)); })}; invoke(t153881, NM(211), SITE(101968), t153882, uint32_t(2)); }); });
 } else { (void)({ const Value t153884 = P14_67928; ({ const Value t153885[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t153886[] = {a2_67930}; call(f3_67929, undefined, t153886, uint32_t(1)); })}; invoke(t153884, NM(211), SITE(101969), t153885, uint32_t(2)); }); });
 }
(void)({ const Value t153887 = P14_67928; ({ const Value t153888[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T4_67925, NM(205), SITE(101970))}; invoke(t153887, NM(213), SITE(101971), t153888, uint32_t(2)); }); });
(void)({ const Value t153889 = P14_67928; ({ const Value t153890[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_67923, NM(105), SITE(101972))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t153891[] = {(less(({ const Value t153892[] = {Value(4.0)}; call(r_67926, undefined, t153892, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_67929, undefined, t153891, uint32_t(1)); }), Value(false)}; invoke(t153889, NM(211), SITE(101973), t153890, uint32_t(3)); }); });
if (day_2_67932) {
{
const Value t153897 = listOf(listed({({ const Value t153893 = P14_67928; ({ const Value t153894[] = {Value(1.7)}; invoke(t153893, NM(90), SITE(101974), t153894, uint32_t(1)); }); }), ({ const Value t153895 = P14_67928; ({ const Value t153896[] = {Value(1.8)}; invoke(t153895, NM(207), SITE(101975), t153896, uint32_t(1)); }); })})); Value x_67934 = element(t153897, 0.0); Value y_67935 = element(t153897, 1.0);
(void)({ x_67934; undefined; });
(void)({ y_67935; undefined; });
(void)({ const Value t153898 = P14_67928; ({ const Value t153899[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t153900[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_67929, undefined, t153900, uint32_t(1)); }), Value(false)}; invoke(t153898, NM(212), SITE(101976), t153899, uint32_t(6)); }); });
(void)({ const Value t153901 = P14_67928; ({ const Value t153902[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t153903[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_67929, undefined, t153903, uint32_t(1)); }), Value(false)}; invoke(t153901, NM(215), SITE(101977), t153902, uint32_t(5)); }); });
}
}
(void)({ const Value t153904 = P14_67928; ({ const Value t153905[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t153906[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_67929, undefined, t153906, uint32_t(1)); })}; invoke(t153904, NM(211), SITE(101978), t153905, uint32_t(2)); }); });
return undefined;
}
// terrace3 82660
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value K_69736 = c[0]; Value i_69737 = c[1]; Value X_69738 = c[2]; Value m3_69739 = c[3]; 

if ((less(f11388(Value(1.0), K_69736, i_69737), Value(0.62), 1) || less(get(get(K_69736, NM(102), SITE(105036)), NM(83), SITE(105037)), Value(0.4), 1))) {
return undefined;
}
Value mat5_69741 = ({ const Value t159180[] = {K_69736}; call(G.near6_2075, undefined, t159180, uint32_t(1)); }); Value P14_69742 = ({ const Value t159181[] = {K_69736, ({ const Value t159182 = K_69736; ({ const Value t159183[] = {X_69738, Value(56.6)}; invoke(t159182, NM(268), SITE(105038), t159183, uint32_t(2)); }); }), add(({ const Value t159184 = K_69736; ({ const Value t159185[] = {({ const Value t159186 = get(K_69736, NM(101), SITE(105039)); ({ const Value t159187[] = {add(X_69738, Value(9.0))}; invoke(t159186, NM(344), SITE(105040), t159187, uint32_t(1)); }); }), Value(56.6)}; invoke(t159184, NM(269), SITE(105041), t159185, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t159188 = get(K_69736, NM(166), SITE(105042)); (num(t159188) / num(add(Value(56.6), get(K_69736, NM(257), SITE(105043))))); })), ({ const Value t159189 = K_69736; ({ const Value t159190[] = {get(K_69736, NM(204), SITE(105044)), Value(0.7)}; invoke(t159189, NM(198), SITE(105045), t159190, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t159181, uint32_t(5)); }); Value q2_69743 = ({ const Value t159191[] = {({ Value t159192 = G.SHADE_2311; element(t159192, double(i32((num(f11388(Value(2.0), K_69736, i_69737)) * 6.0)) | i32(0.0))); })}; call(mat5_69741, undefined, t159191, uint32_t(1)); });
(void)({ const double t159193 = 0.9; set(get(K_69736, NM(110), SITE(105046)), NM(144), Value(t159193), SITE(105047)); t159193; });
{ double e_69745 = 0.0;
for (; (e_69745 < 4.0); (e_69745 = (e_69745 + 1.0))) {
{
double a2_69746 = (2.4 + (e_69745 * 4.0));
(void)({ const Value t159195[] = {K_69736, P14_69742, Value(a2_69746), Value(2.5), q2_69743, Value(0.0)}; call(G.parasol2_2352, undefined, t159195, uint32_t(6)); });
(void)({ const Value t159196 = P14_69742; ({ const Value t159197[] = {Value((a2_69746 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t159198[] = {G.CREAM4_2432}; call(mat5_69741, undefined, t159198, uint32_t(1)); })}; invoke(t159196, NM(212), SITE(105048), t159197, uint32_t(5)); }); });
(void)({ const Value t159199 = P14_69742; ({ const Value t159200[] = {listed({listed({listed({Value(a2_69746), Value(0.0)}), listed({Value(a2_69746), Value(0.7)})})}), get(P14_69742, NM(205), SITE(105049)), Value(1.0)}; invoke(t159199, NM(213), SITE(105050), t159200, uint32_t(3)); }); });
if ((less(get(get(K_69736, NM(154), SITE(105051)), NM(328), SITE(105052)), Value((-22.0)), 1) && less(get(K_69736, NM(82), SITE(105053)), Value(8.0), 1))) {
{
for (Walk t159201(listed({Value((-1.0)), Value(1.0)})); t159201.next();) { Value d_69747 = t159201.now();
if (less(f11388(add(Value((10.0 + (e_69745 * 2.0))), d_69747), K_69736, i_69737), Value(0.72), 0)) {
(void)({ const Value t159202 = K_69736; ({ const Value t159203[] = {({ Value t159204 = add(X_69738, Value(a2_69746)); add(t159204, Value((num(d_69747) * 0.85))); }), Value(56.4), ({ Obj* t159205 = object(5); copyInto(t159205, ({ const Value t159206 = K_69736; ({ const Value t159207[] = {Value(double(i32(num(add(Value(({ double t159208 = (num(i_69737) * 11.0); (t159208 + (e_69745 * 2.0)); })), d_69747))) & i32(4095.0)))}; invoke(t159206, NM(330), SITE(105054), t159207, uint32_t(1)); }); })); t159205->put(NM(95), TX(856)); t159205->put(NM(517), TX(996)); t159205->put(NM(96), Value((-num(d_69747)))); t159205->put(NM(10), (less(d_69747, Value(0.0), 1) ? TX(613) : ({ 0.0; undefined; }))); Value{t159205}; })}; invoke(t159202, NM(107), SITE(105055), t159203, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t159209 = P14_69742; ({ const Value t159210[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t159211[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_69741, undefined, t159211, uint32_t(1)); })}; invoke(t159209, NM(211), SITE(105056), t159210, uint32_t(2)); }); });
(void)({ m3_69739; undefined; });
return undefined;
}
// day14 82749
Value w11397(const Call& c) { (void)c;     Value e_69794 = c[0]; 
return Value(less(get(e_69794, NM(189), SITE(105144)), Value(0.6), 0));
}
// function 83054
Value w11425(const Call& c) { Globals& G = *now_; (void)c;     Value e_69858 = c[0]; 
return ({ const Value t159432 = ({ const Value t159431[] = {e_69858}; call(G.fair3_2456, undefined, t159431, uint32_t(1)); }); !truthy(t159432) ? t159432 : Value((less(get(e_69858, NM(308), SITE(105173)), Value(290.0), 1) || less(get(e_69858, NM(308), SITE(105174)), Value(150.0), 0))); });
}
// function 83678
Value w11462(const Call& c) { Globals& G = *now_; (void)c;     Value K_69908 = c[0]; Value n3_69909 = c[1]; Value z_69910 = c[2]; Value l_69911 = restArgs(c, 3); 
(void)({ const Value t159479 = G.more6_2426; ({ Arr* t159480 = array(4); t159480->push(K_69908); t159480->push(n3_69909); t159480->push(z_69910); spread(t159480, l_69911); const Value t159480r = invoke(t159479, NM(459), SITE(105236), t159480->a, uint32_t(t159480->n)); keep(t159480); t159480r; }); });
if (truthy(({ const Value t159483 = get(({ Value t159481 = get(K_69908, NM(351), SITE(105237)); element(t159481, get(K_69908, NM(352), SITE(105238))); }), NM(2862), SITE(105239)); truthy(t159483) ? t159483 : get(({ Value t159482 = get(K_69908, NM(351), SITE(105240)); element(t159482, get(K_69908, NM(354), SITE(105241))); }), NM(2862), SITE(105242)); }))) {
(void)({ const Value t159484[] = {K_69908, z_69910}; call(G.back2_2442, undefined, t159484, uint32_t(2)); });
}
return undefined;
}
// flow 85459
Value w11661(const Call& c) { (void)c;     Value t_70822 = c[0]; Value v_70823 = c[1]; Value len_70824 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_70822) * num(v_70823)), num(len_70824))), len_70824)), num(len_70824)));
}
// PLANTER 85892
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70899 = c[0]; Value w_70900 = c[1]; Value h4_70901 = c[2]; Value sd_70902 = c[3]; 
(void)({ const Value t161466 = B12_70899; ({ const Value t161467[] = {Value(((-num(w_70900)) / 2.0)), Value(0.0), w_70900, Value(0.5), element(G.STONE3_2526, 2.0)}; invoke(t161466, NM(212), SITE(106367), t161467, uint32_t(5)); }); });
(void)({ const Value t161468 = B12_70899; ({ const Value t161469[] = {Value(((-num(w_70900)) / 2.0)), Value(0.5), w_70900, h4_70901, sd_70902, Value(1.1)}; invoke(t161468, NM(25), SITE(106368), t161469, uint32_t(6)); }); });
Value c2_70903 = get(B12_70899, NM(110), SITE(106369));
(void)({ const Value t161470 = c2_70903; invoke(t161470, NM(141), SITE(106370), nullptr, uint32_t(0)); });
{ double i_70904 = 0.0;
for (; ({ double t161472 = i_70904; (t161472 < (num(w_70900) * 4.0)); }); (i_70904 = (i_70904 + 1.0))) {
{
double x_70905 = ({ double t161474 = ((-num(w_70900)) / 2.0); (t161474 + (num(w_70900) * num(({ const Value t161473[] = {sd_70902, Value(i_70904)}; call(G.hash_29, undefined, t161473, uint32_t(2)); })))); }); double y_70906 = (0.6 + (num(h4_70901) * num(({ const Value t161475[] = {sd_70902, Value(i_70904), Value(2.0)}; call(G.hash_29, undefined, t161475, uint32_t(3)); }))));
(void)({ const Value t161476 = c2_70903; ({ const Value t161477[] = {Value((x_70905 + 0.09)), Value(y_70906)}; invoke(t161476, NM(148), SITE(106371), t161477, uint32_t(2)); }); });
(void)({ const Value t161478 = c2_70903; ({ const Value t161479[] = {Value(x_70905), Value(y_70906), Value(0.09), Value(0.0), Value(G.TAU46_2572)}; invoke(t161478, NM(158), SITE(106372), t161479, uint32_t(5)); }); });
}
} }
(void)({ const Value t161483 = ({ const Value t161480 = B12_70899; ({ const Value t161481[] = {({ Value t161482 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t161482, double(i32(num(sd_70902)) & i32(3.0))); })}; invoke(t161480, NM(529), SITE(106373), t161481, uint32_t(1)); }); }); set(c2_70903, NM(49), t161483, SITE(106374)); t161483; });
(void)({ const Value t161484 = c2_70903; invoke(t161484, NM(143), SITE(106375), nullptr, uint32_t(0)); });
return undefined;
}
// function 89241
Value w11851(const Call& c) { (void)c;   const Value s2_71669 = c.fn->held_()[0];  Value q2_71672 = c[0]; 
return Value((less(s2_71669, Value((num(get(q2_71672, NM(75), SITE(107559))) - 210.0)), 1) && less(s2_71669, add(get(q2_71672, NM(76), SITE(107560)), Value(300.0)), 0)));
}
// shuttlepad 89712
Value w11884(const Call& c) { Globals& G = *now_; (void)c;     Value K_71799 = c[0]; Value i_71800 = c[1]; Value T4_71801 = c[2]; 
Value P14_71802 = ({ const Value t163835[] = {K_71799, i_71800, T4_71801}; call(G.begin2_2736, undefined, t163835, uint32_t(3)); }); Value mat5_71803 = ({ const Value t163836[] = {K_71799, T4_71801}; call(G.matOf_2753, undefined, t163836, uint32_t(2)); }); const Value t163837 = K_71799; needObject(t163837); Value L2_71804 = get(t163837, NM(154), SITE(107756)); Value c2_71805 = get(t163837, NM(110), SITE(107757)); Value time_71806 = get(t163837, NM(105), SITE(107758)); double C4_71807 = 74.0; double u_71808 = Jmod(num(add(time_71806, Value(Jmod(num(get(i_71800, NM(86), SITE(107759))), C4_71807)))), C4_71807); double y_71809 = ((u_71808 < 14.0) ? (300.0 * Jpow((1.0 - (u_71808 / 14.0)), 2.0)) : ((u_71808 < 52.0) ? 0.0 : ((1.6 * Jpow((u_71808 - 52.0), 2.0)) * 0.6))); double burn_71810 = ((u_71808 < 14.0) ? 1.0 : ((u_71808 > 51.0) ? 1.0 : 0.0)); double a2_71811 = ((y_71809 > 0.0) ? (1.0 - num(({ const Value t163838[] = {Value(y_71809), Value(200.0), Value(330.0)}; call(G.ease_28, undefined, t163838, uint32_t(3)); }))) : 1.0);
(void)({ const Value t163839 = P14_71802; ({ const Value t163840[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t163841[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_71803, undefined, t163841, uint32_t(1)); })}; invoke(t163839, NM(212), SITE(107760), t163840, uint32_t(5)); }); });
{ double e_71812 = (-22.0);
for (; (e_71812 <= 22.0); (void)(e_71812 = (e_71812 + 11.0))) {
(void)({ const Value t163843[] = {K_71799, P14_71802, Value(e_71812), Value(2.6), G.AMBER3_2730, Value(((Jmod(({ double t163844 = (num(time_71806) * 1.4); (t163844 + (e_71812 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_2755, undefined, t163843, uint32_t(6)); });
} }
(void)({ const Value t163845 = P14_71802; ({ const Value t163846[] = {f3262(P14_71802, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t163845, NM(213), SITE(107761), t163846, uint32_t(3)); }); });
(void)({ const Value t163847[] = {K_71799, P14_71802, Value(34.0), Value(35.0)}; call(G.blinker_2754, undefined, t163847, uint32_t(4)); });
(void)({ const Value t163848 = P14_71802; ({ const Value t163849[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t163850[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_71803, undefined, t163850, uint32_t(1)); })}; invoke(t163848, NM(212), SITE(107762), t163849, uint32_t(5)); }); });
{ double e_71813 = 0.0;
for (; (e_71813 < 4.0); (e_71813 = (e_71813 + 1.0))) {
{
(void)({ const Value t163854 = ({ const Value t163852[] = {K_71799, ({ const Value t163853[] = {get(i_71800, NM(86), SITE(107763)), Value(e_71813)}; call(G.hash_29, undefined, t163853, uint32_t(2)); })}; call(G.pane3_2077, undefined, t163852, uint32_t(2)); }); set(c2_71805, NM(49), t163854, SITE(107764)); t163854; });
(void)({ const Value t163855 = c2_71805; ({ const Value t163856[] = {({ const Value t163857 = P14_71802; ({ const Value t163858[] = {Value(((-49.0) + (e_71813 * 4.4)))}; invoke(t163857, NM(90), SITE(107765), t163858, uint32_t(1)); }); }), ({ const Value t163859 = P14_71802; ({ const Value t163860[] = {Value(5.0)}; invoke(t163859, NM(207), SITE(107766), t163860, uint32_t(1)); }); }), Value((2.4 * num(get(P14_71802, NM(200), SITE(107767))))), Value((2.0 * num(get(P14_71802, NM(200), SITE(107768)))))}; invoke(t163855, NM(243), SITE(107769), t163856, uint32_t(4)); }); });
}
} }
if ((a2_71811 > 0.01)) {
{
Value o_71814 = get(c2_71805, NM(163), SITE(107770));
(void)({ const double t163861 = (num(o_71814) * a2_71811); set(c2_71805, NM(163), Value(t163861), SITE(107771)); t163861; });
(void)({ const Value t163862 = c2_71805; invoke(t163862, NM(54), SITE(107772), nullptr, uint32_t(0)); });
(void)({ const Value t163863 = c2_71805; ({ const Value t163864[] = {Value(0.0), Value(((-y_71809) * num(get(P14_71802, NM(200), SITE(107773)))))}; invoke(t163863, NM(165), SITE(107774), t163864, uint32_t(2)); }); });
if (truthy(burn_71810)) {
{
double f3_71815 = (10.0 + (3.0 * std::sin((num(time_71806) * 37.0))));
Value g_71816 = ({ const Value t163865 = c2_71805; ({ const Value t163866[] = {Value(0.0), ({ const Value t163867 = P14_71802; ({ const Value t163868[] = {Value(3.0)}; invoke(t163867, NM(207), SITE(107775), t163868, uint32_t(1)); }); }), Value(0.0), ({ const Value t163869 = P14_71802; ({ const Value t163870[] = {Value((3.0 - f3_71815))}; invoke(t163869, NM(207), SITE(107776), t163870, uint32_t(1)); }); })}; invoke(t163865, NM(233), SITE(107777), t163866, uint32_t(4)); }); });
(void)({ const Value t163871 = g_71816; ({ const Value t163872[] = {Value(0.0), ({ const Value t163873 = K_71799; ({ const Value t163874[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t163873, NM(198), SITE(107778), t163874, uint32_t(2)); }); })}; invoke(t163871, NM(234), SITE(107779), t163872, uint32_t(2)); }); });
(void)({ const Value t163875 = g_71816; ({ const Value t163876[] = {Value(1.0), ({ const Value t163877 = K_71799; ({ const Value t163878[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t163877, NM(198), SITE(107780), t163878, uint32_t(2)); }); })}; invoke(t163875, NM(234), SITE(107781), t163876, uint32_t(2)); }); });
(void)({ const Value t163879 = g_71816; set(c2_71805, NM(49), t163879, SITE(107782)); t163879; });
(void)({ const Value t163880 = c2_71805; invoke(t163880, NM(141), SITE(107783), nullptr, uint32_t(0)); });
(void)({ const Value t163881 = c2_71805; ({ const Value t163882[] = {({ const Value t163883 = P14_71802; ({ const Value t163884[] = {Value((-2.0))}; invoke(t163883, NM(90), SITE(107784), t163884, uint32_t(1)); }); }), ({ const Value t163885 = P14_71802; ({ const Value t163886[] = {Value(4.0)}; invoke(t163885, NM(207), SITE(107785), t163886, uint32_t(1)); }); })}; invoke(t163881, NM(148), SITE(107786), t163882, uint32_t(2)); }); });
(void)({ const Value t163887 = c2_71805; ({ const Value t163888[] = {({ const Value t163889 = P14_71802; ({ const Value t163890[] = {Value(2.0)}; invoke(t163889, NM(90), SITE(107787), t163890, uint32_t(1)); }); }), ({ const Value t163891 = P14_71802; ({ const Value t163892[] = {Value(4.0)}; invoke(t163891, NM(207), SITE(107788), t163892, uint32_t(1)); }); })}; invoke(t163887, NM(147), SITE(107789), t163888, uint32_t(2)); }); });
(void)({ const Value t163893 = c2_71805; ({ const Value t163894[] = {({ const Value t163895 = P14_71802; ({ const Value t163896[] = {Value(0.5)}; invoke(t163895, NM(90), SITE(107790), t163896, uint32_t(1)); }); }), ({ const Value t163897 = P14_71802; ({ const Value t163898[] = {Value((3.0 - f3_71815))}; invoke(t163897, NM(207), SITE(107791), t163898, uint32_t(1)); }); })}; invoke(t163893, NM(147), SITE(107792), t163894, uint32_t(2)); }); });
(void)({ const Value t163899 = c2_71805; ({ const Value t163900[] = {({ const Value t163901 = P14_71802; ({ const Value t163902[] = {Value((-0.5))}; invoke(t163901, NM(90), SITE(107793), t163902, uint32_t(1)); }); }), ({ const Value t163903 = P14_71802; ({ const Value t163904[] = {Value((3.0 - f3_71815))}; invoke(t163903, NM(207), SITE(107794), t163904, uint32_t(1)); }); })}; invoke(t163899, NM(147), SITE(107795), t163900, uint32_t(2)); }); });
(void)({ const Value t163905 = c2_71805; invoke(t163905, NM(143), SITE(107796), nullptr, uint32_t(0)); });
(void)({ const Value t163906[] = {K_71799, ({ const Value t163907 = P14_71802; ({ const Value t163908[] = {Value(0.0)}; invoke(t163907, NM(90), SITE(107797), t163908, uint32_t(1)); }); }), ({ const Value t163909 = P14_71802; ({ const Value t163910[] = {Value(2.0)}; invoke(t163909, NM(207), SITE(107798), t163910, uint32_t(1)); }); }), Value((15.0 * num(get(P14_71802, NM(200), SITE(107799))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow2_2079, undefined, t163906, uint32_t(6)); });
}
}
(void)({ const Value t163911 = P14_71802; ({ const Value t163912[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t163911, NM(213), SITE(107800), t163912, uint32_t(3)); }); });
(void)({ const Value t163913 = P14_71802; ({ const Value t163914[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t163915[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_71803, undefined, t163915, uint32_t(1)); })}; invoke(t163913, NM(461), SITE(107801), t163914, uint32_t(2)); }); });
(void)({ const Value t163916 = P14_71802; ({ const Value t163917[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t163918[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_71803, undefined, t163918, uint32_t(1)); }), Value(false)}; invoke(t163916, NM(212), SITE(107802), t163917, uint32_t(6)); }); });
for (Walk t163919(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t163919.next();) { Value x_71817 = t163919.now();
(void)({ const Value t163920 = P14_71802; ({ const Value t163921[] = {x_71817, Value(13.4), Value(0.8), ({ const Value t163922 = K_71799; ({ const Value t163923[] = {({ const Value t163924 = K_71799; ({ const Value t163925[] = {({ const Value t163926 = mat5_71803; ({ const Value t163927[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t163926, NM(1610), SITE(107803), t163927, uint32_t(1)); }); }), G.WARM20_2725, Value((0.8 * num(get(L2_71804, NM(189), SITE(107804)))))}; invoke(t163924, NM(199), SITE(107805), t163925, uint32_t(3)); }); })}; invoke(t163922, NM(198), SITE(107806), t163923, uint32_t(1)); }); }), Value(true)}; invoke(t163920, NM(215), SITE(107807), t163921, uint32_t(5)); }); });
}
(void)({ const Value t163928 = c2_71805; invoke(t163928, NM(61), SITE(107808), nullptr, uint32_t(0)); });
(void)({ const Value t163929 = o_71814; set(c2_71805, NM(163), t163929, SITE(107809)); t163929; });
}
}
return undefined;
}
// pts 89893
Value w11898(const Call& c) { (void)c;     Value sd_71935 = c[0]; Value n3_71936 = c[1]; Value k_71937 = c[2]; 
return ({ const Value t164214 = global(NM(136), SITE(107955)); ({ const Value t164215[] = {made(SHAPE(10), {n3_71936}), Value(function(w11899, "", 2, {n3_71936, sd_71935, k_71937}, 2))}; invoke(t164214, NM(80), SITE(107956), t164215, uint32_t(2)); }); });
}
// oldcar 90087
Value w11916(const Call& c) { Globals& G = *now_; (void)c;     Value K_72069 = c[0]; Value q2_72070 = c[1]; 
const Value t164575 = K_72069; needObject(t164575); Value c2_72071 = get(t164575, NM(110), SITE(108218)); Value y_72072 = ({ const Value t164576 = K_72069; ({ const Value t164577[] = {({ const Value t164578 = get(K_72069, NM(101), SITE(108219)); ({ const Value t164579[] = {get(q2_72070, NM(64), SITE(108220))}; invoke(t164578, NM(344), SITE(108221), t164579, uint32_t(1)); }); }), get(q2_72070, NM(88), SITE(108222))}; invoke(t164576, NM(269), SITE(108223), t164577, uint32_t(2)); }); }); double m3_72073 = ({ Value t164581 = get(K_72069, NM(166), SITE(108224)); (num(t164581) / num(({ Value t164580 = get(q2_72070, NM(88), SITE(108225)); add(t164580, get(K_72069, NM(257), SITE(108226))); }))); });
(void)({ const Value t164582 = c2_72071; invoke(t164582, NM(54), SITE(108227), nullptr, uint32_t(0)); });
(void)({ const Value t164583 = c2_72071; invoke(t164583, NM(141), SITE(108228), nullptr, uint32_t(0)); });
(void)({ const Value t164584 = c2_72071; ({ const Value t164585[] = {Value((num(({ const Value t164586 = K_72069; ({ const Value t164587[] = {get(q2_72070, NM(64), SITE(108229)), get(q2_72070, NM(88), SITE(108230))}; invoke(t164586, NM(268), SITE(108231), t164587, uint32_t(2)); }); })) - (2.0 * m3_72073))), Value((num(y_72072) - (3.0 * m3_72073))), Value((4.0 * m3_72073)), Value((2.45 * m3_72073))}; invoke(t164584, NM(235), SITE(108232), t164585, uint32_t(4)); }); });
(void)({ const Value t164588 = c2_72071; invoke(t164588, NM(262), SITE(108233), nullptr, uint32_t(0)); });
(void)({ const Value t164589[] = {K_72069, Value((num(get(q2_72070, NM(64), SITE(108234))) - 0.3)), Value((num(get(q2_72070, NM(88), SITE(108235))) - 0.3)), made(SHAPE(1804), {Value(1.0), TX(856), Value((-0.08))})}; call(G.who_2746, undefined, t164589, uint32_t(4)); });
(void)({ const Value t164590 = c2_72071; invoke(t164590, NM(61), SITE(108236), nullptr, uint32_t(0)); });
(void)({ const Value t164591 = K_72069; ({ const Value t164592[] = {made(SHAPE(472), {TX(198), get(q2_72070, NM(92), SITE(108237)), get(q2_72070, NM(64), SITE(108238)), Value(1.0), Value(0.0), Value(4.4), TX(7012), Value(0.0), Value(1.0), Value(true)}), get(q2_72070, NM(88), SITE(108239)), Value(function(w11917, "", 1, {K_72069}, 2))}; invoke(t164591, NM(1454), SITE(108240), t164592, uint32_t(3)); }); });
return undefined;
}
// function 90678
Value w11984(const Call& c) { (void)c;   const Value x_72333 = c.fn->held_()[0]; const Value R3_72334 = c.fn->held_()[1]; const Value k_72337 = c.fn->held_()[2]; const Value y_72335 = c.fn->held_()[3];  Value d_72339 = c[0]; 
return listed({listed({listed({Value(({ Value t165025 = add(x_72333, Value((num(d_72339) * num(R3_72334)))); (num(t165025) - (0.5 * num(k_72337))); })), Value((num(y_72335) - 0.1))}), listed({({ Value t165026 = add(x_72333, Value((num(d_72339) * num(R3_72334)))); add(t165026, Value((0.5 * num(k_72337)))); }), add(y_72335, Value((1.3 * num(k_72337))))})}), listed({listed({({ Value t165027 = add(x_72333, Value((num(d_72339) * num(R3_72334)))); add(t165027, Value((0.5 * num(k_72337)))); }), Value((num(y_72335) - 0.1))}), listed({Value(({ Value t165028 = add(x_72333, Value((num(d_72339) * num(R3_72334)))); (num(t165028) - (0.5 * num(k_72337))); })), add(y_72335, Value((1.3 * num(k_72337))))})})});
}
// curtain 90725
Value w11992(const Call& c) { Globals& G = *now_; (void)c;     Value K_72391 = c[0]; Value P14_72392 = c[1]; Value a2_72393 = c[2]; Value y_72394 = c[3]; Value w_72395 = c[4]; Value h4_72396 = c[5]; Value q2_72397 = c[6]; Value t_72398 = c[7]; 
Value f3_72399 = ({ const Value t165125[] = {K_72391}; call(G.near6_2075, undefined, t165125, uint32_t(1)); }); double n3_72400 = Jmax(2.0, Jround((num(w_72395) / 0.5)));
(void)({ const Value t165126 = P14_72392; ({ const Value t165127[] = {listed({listed({listed({Value((num(a2_72393) - 0.1)), y_72394}), listed({add(add(a2_72393, w_72395), Value(0.1)), y_72394})})}), ({ const Value t165128[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_72399, undefined, t165128, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_72392, NM(200), SITE(108478))))))}; invoke(t165126, NM(213), SITE(108479), t165127, uint32_t(3)); }); });
{ double i_72403 = 0.0;
for (; (i_72403 < n3_72400); (i_72403 = (i_72403 + 1.0))) {
(void)({ const Value t165130 = P14_72392; ({ const Value t165131[] = {listed({listed({add(add(a2_72393, Value(((num(w_72395) * i_72403) / n3_72400))), Value(0.02)), y_72394}), listed({Value((num(add(a2_72393, Value(((num(w_72395) * (i_72403 + 1.0)) / n3_72400)))) - 0.02)), y_72394}), listed({Value(({ double t165132 = (num(add(a2_72393, Value(((num(w_72395) * (i_72403 + 1.0)) / n3_72400)))) - 0.03); (t165132 + f11993(i_72403, K_72391, a2_72393)); })), Value((num(y_72394) - num(h4_72396)))}), listed({({ Value t165133 = add(add(a2_72393, Value(((num(w_72395) * i_72403) / n3_72400))), Value(0.03)); add(t165133, Value(f11993(i_72403, K_72391, a2_72393))); }), Value((num(y_72394) - num(h4_72396)))})}), ({ const Value t165134[] = {q2_72397}; call(f3_72399, undefined, t165134, uint32_t(1)); }), Value(false)}; invoke(t165130, NM(211), SITE(108480), t165131, uint32_t(3)); }); });
} }
if (truthy(({ const Value t165135 = t_72398; !truthy(t165135) ? t165135 : Value(((num(h4_72396) * num(get(P14_72392, NM(200), SITE(108481)))) > 5.0)); }))) {
(void)({ const Value t165136 = P14_72392; ({ const Value t165137[] = {t_72398, add(a2_72393, Value((num(w_72395) / 2.0))), Value((num(y_72394) - (num(h4_72396) * 0.82))), Value(({ double t165140 = (num(h4_72396) * 0.72); Jmin(t165140, ({ double t165139 = (num(w_72395) * 0.9); (t165139 / num(lengthOf(({ Arr* t165138 = array(1); spread(t165138, t_72398); Value{t165138}; }), SITE(108482)))); })); })), ({ const Value t165141 = K_72391; ({ const Value t165142[] = {({ const Value t165143 = get(K_72391, NM(154), SITE(108483)); ({ const Value t165144[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t165143, NM(237), SITE(108484), t165144, uint32_t(1)); }); })}; invoke(t165141, NM(198), SITE(108485), t165142, uint32_t(1)); }); })}; invoke(t165136, NM(60), SITE(108486), t165137, uint32_t(5)); }); });
}
return undefined;
}
// mod2 91340
Value w12030(const Call& c) { (void)c;     Value a2_72619 = c[0]; Value n3_72620 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_72619), num(n3_72620))), n3_72620)), num(n3_72620)));
}
// cyclepark 95151
Value w12260(const Call& c) { Globals& G = *now_; (void)c;     Value K_74126 = c[0]; Value q2_74127 = c[1]; Value T4_74128 = c[2]; 
Value P14_74129 = ({ const Value t169339[] = {K_74126, T4_74128}; call(G.at7_2945, undefined, t169339, uint32_t(2)); }); Value f3_74130 = ({ const Value t169340[] = {K_74126}; call(G.near6_2075, undefined, t169340, uint32_t(1)); }); double n3_74131 = 7.0; const Value t169341 = K_74126; needObject(t169341); Value c2_74132 = get(t169341, NM(110), SITE(110637));
(void)({ const Value t169342 = T4_74128; ({ const Value t169343[] = {get(T4_74128, NM(0), SITE(110638)), get(T4_74128, NM(33), SITE(110639)), Value(2.6)}; invoke(t169342, NM(289), SITE(110640), t169343, uint32_t(3)); }); });
{ double e_74133 = 0.0;
for (; (e_74133 < n3_74131); (e_74133 = (e_74133 + 1.0))) {
{
double a2_74134 = ((e_74133 - (n3_74131 / 2.0)) * 0.8); Value col_74135 = ({ const Value t169345[] = {({ Value t169348 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t169348, ({ const Value t169346[] = {({ Value t169347 = get(q2_74127, NM(92), SITE(110641)); add(t169347, Value(e_74133)); }), Value(5.0)}; call(G.mod2_2855, undefined, t169346, uint32_t(2)); })); })}; call(f3_74130, undefined, t169345, uint32_t(1)); });
(void)({ const Value t169349 = c2_74132; invoke(t169349, NM(141), SITE(110642), nullptr, uint32_t(0)); });
for (Walk t169350(listed({Value((-0.28)), Value(0.28)})); t169350.next();) { Value w_74136 = t169350.now();
{
(void)({ const Value t169351 = c2_74132; ({ const Value t169352[] = {({ Value t169355 = ({ const Value t169353 = P14_74129; ({ const Value t169354[] = {add(Value(a2_74134), w_74136)}; invoke(t169353, NM(90), SITE(110643), t169354, uint32_t(1)); }); }); add(t169355, Value((0.2 * num(get(P14_74129, NM(200), SITE(110644)))))); }), ({ const Value t169356 = P14_74129; ({ const Value t169357[] = {Value(0.33)}; invoke(t169356, NM(207), SITE(110645), t169357, uint32_t(1)); }); })}; invoke(t169351, NM(148), SITE(110646), t169352, uint32_t(2)); }); });
(void)({ const Value t169358 = c2_74132; ({ const Value t169359[] = {({ const Value t169360 = P14_74129; ({ const Value t169361[] = {add(Value(a2_74134), w_74136)}; invoke(t169360, NM(90), SITE(110647), t169361, uint32_t(1)); }); }), ({ const Value t169362 = P14_74129; ({ const Value t169363[] = {Value(0.33)}; invoke(t169362, NM(207), SITE(110648), t169363, uint32_t(1)); }); }), Value((0.2 * num(get(P14_74129, NM(200), SITE(110649))))), Value((0.33 * num(get(P14_74129, NM(200), SITE(110650))))), Value(0.0), Value(0.0), Value(G.TAU52_2780)}; invoke(t169358, NM(142), SITE(110651), t169359, uint32_t(7)); }); });
}
}
(void)({ const Value t169365 = ({ const Value t169364[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_74130, undefined, t169364, uint32_t(1)); }); set(c2_74132, NM(140), t169365, SITE(110652)); t169365; });
(void)({ const double t169366 = 1.0; set(c2_74132, NM(144), Value(t169366), SITE(110653)); t169366; });
(void)({ const Value t169367 = c2_74132; invoke(t169367, NM(145), SITE(110654), nullptr, uint32_t(0)); });
(void)({ const Value t169368 = P14_74129; ({ const Value t169369[] = {listed({listed({listed({Value((a2_74134 - 0.28)), Value(0.33)}), listed({Value((a2_74134 - 0.1)), Value(0.74)}), listed({Value((a2_74134 + 0.22)), Value(0.74)}), listed({Value((a2_74134 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_74134 + 0.2)), Value(0.74)}), listed({Value((a2_74134 + 0.18)), Value(1.02)}), listed({Value((a2_74134 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_74134 - 0.12)), Value(0.74)}), listed({Value((a2_74134 - 0.14)), Value(0.92)}), listed({Value((a2_74134 - 0.24)), Value(0.92)})})}), col_74135, Value(1.3)}; invoke(t169368, NM(213), SITE(110655), t169369, uint32_t(3)); }); });
(void)({ const Value t169370 = P14_74129; ({ const Value t169371[] = {Value((a2_74134 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t169372[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_74130, undefined, t169372, uint32_t(1)); }), Value(false)}; invoke(t169370, NM(212), SITE(110656), t169371, uint32_t(6)); }); });
}
} }
return undefined;
}
// yukatas 95185
Value w12264(const Call& c) { Globals& G = *now_; (void)c;     Value K_74156 = c[0]; Value q2_74157 = c[1]; Value T4_74158 = c[2]; 
double n3_74159 = (2.0 + double(i32((num(({ const Value t169412 = T4_74158; ({ const Value t169413[] = {Value(3.0)}; invoke(t169412, NM(108), SITE(110681), t169413, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t169414[] = {K_74156, q2_74157, T4_74158, Value(n3_74159), Value(40.0), Value(0.7), Value(function(w12265, "", 4, {K_74156, q2_74157, T4_74158}, 2))}; call(G.walkers3_2949, undefined, t169414, uint32_t(7)); });
return undefined;
}
// sospost 95539
Value w12302(const Call& c) { Globals& G = *now_; (void)c;     Value K_74405 = c[0]; Value q2_74406 = c[1]; Value T4_74407 = c[2]; 
Value P14_74408 = ({ const Value t170213[] = {K_74405, T4_74407}; call(G.at7_2945, undefined, t170213, uint32_t(2)); }); Value f3_74409 = ({ const Value t170214[] = {K_74405}; call(G.near6_2075, undefined, t170214, uint32_t(1)); });
(void)({ const Value t170215 = P14_74408; ({ const Value t170216[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t170217[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_74409, undefined, t170217, uint32_t(1)); })}; invoke(t170215, NM(212), SITE(111149), t170216, uint32_t(5)); }); });
(void)({ const Value t170218 = P14_74408; ({ const Value t170219[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t170220[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_74409, undefined, t170220, uint32_t(1)); })}; invoke(t170218, NM(212), SITE(111150), t170219, uint32_t(5)); }); });
(void)({ const Value t170221 = P14_74408; ({ const Value t170222[] = {TX(8207), Value(0.0), Value(1.68), Value(0.36), ({ const Value t170223[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_74409, undefined, t170223, uint32_t(1)); })}; invoke(t170221, NM(60), SITE(111151), t170222, uint32_t(5)); }); });
(void)({ const Value t170224 = P14_74408; ({ const Value t170225[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t170226[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_74409, undefined, t170226, uint32_t(1)); })}; invoke(t170224, NM(212), SITE(111152), t170225, uint32_t(5)); }); });
(void)({ const Value t170227 = P14_74408; ({ const Value t170228[] = {TX(8207), Value(0.0), Value(1.72), Value(0.34), ({ const Value t170229[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_74409, undefined, t170229, uint32_t(1)); })}; invoke(t170227, NM(60), SITE(111153), t170228, uint32_t(5)); }); });
(void)({ const Value t170230 = P14_74408; ({ const Value t170231[] = {TX(8208), Value(0.0), Value(0.98), Value(0.15), ({ const Value t170232[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_74409, undefined, t170232, uint32_t(1)); })}; invoke(t170230, NM(60), SITE(111154), t170231, uint32_t(5)); }); });
return undefined;
}
// species 96324
Value w12384(const Call& c) { (void)c;     Value r_74787 = c[0]; 
return (less(r_74787, Value(0.55), 0) ? listed({TX(2238), Value(5.0), Value(9.0)}) : (less(r_74787, Value(0.8), 0) ? listed({TX(2245), Value(6.0), Value(10.0)}) : listed({TX(2297), Value(5.0), Value(7.0)})));
}
// species 96465
Value w12387(const Call& c) { (void)c;     Value r_74790 = c[0]; 
return (less(r_74790, Value(0.36), 0) ? listed({TX(2314), Value(10.0), Value(18.0)}) : (less(r_74790, Value(0.56), 0) ? listed({TX(8065), Value(8.0), Value(13.0)}) : (less(r_74790, Value(0.74), 0) ? listed({TX(2297), Value(5.0), Value(8.0)}) : (less(r_74790, Value(0.88), 0) ? listed({TX(2340), Value(3.0), Value(5.0)}) : listed({TX(8064), Value(6.0), Value(11.0)})))));
}
// function 98351
Value w12521(const Call& c) { (void)c;   const Value X_75434 = c.fn->held_()[0];  Value t_75435 = c[0]; 
return Value((less(X_75434, Value((num(get(t_75435, NM(64), SITE(112305))) - 32.0)), 1) && less(X_75434, add(get(t_75435, NM(65), SITE(112306)), Value(32.0)), 0)));
}
// tools 100070
Value w12611(const Call& c) { (void)c;     Value sc_75944 = c[0]; Value L2_75945 = c[1]; Value at14_75946 = c[2]; Value out8_75947 = c[3]; 
Value a2_75948 = Value(function(w12612, "a2", 3, {sc_75944, out8_75947, at14_75946}, 2));
return made(SHAPE(1854), {a2_75948, Value(function(w12614, "flat", 5, {L2_75945, a2_75948, sc_75944, out8_75947, at14_75946}, 2)), Value(function(w12615, "box", 7, {L2_75945, a2_75948, sc_75944, out8_75947, at14_75946}, 2))});
}
// function 100920
Value w12755(const Call& c) { (void)c;     Value f3_76623 = c[0]; 
return Value((-num(get(f3_76623, NM(1646), SITE(113811)))));
}
// here3 101670
bool f12928(Value s2_77481, double a2_77451, double b_77452) { 
return (less(s2_77481, Value(a2_77451), 3) && less(s2_77481, Value(b_77452), 0));
}
// put5 104858
Value f13163(Value p_78347, Value u_78348, Value lights3_78145, Value V3_78144, Value at14_78138, Value race_78340, double lap2_78342, Value off3_78142, Value w_78113, Value P14_78123, Box* i_78338, Value step4_78110, Value M7_78124, Value C4_78343, Value oy_78118) { Globals& G = *now_; 
double o_78349 = (less(u_78348, Value(0.0), 0) ? ({ double t177406 = (-num(get(p_78347, NM(1646), SITE(116157)))); (t177406 * (-num(u_78348))); }) : (num(get(p_78347, NM(1647), SITE(116158))) * num(u_78348))); double base9_78350 = (30.0 - num(({ const Value t177407[] = {get(p_78347, NM(529), SITE(116159))}; call(G.nearOf_42, undefined, t177407, uint32_t(1)); }))); Value li_78351 = ({ const Value t177408 = lights3_78145; ({ const Value t177409[] = {Value(function(w13164, "", 1, {p_78347}, 2))}; invoke(t177408, NM(332), SITE(116160), t177409, uint32_t(1)); }); });
(void)({ const Value t177410 = V3_78144; ({ Arr* t177411 = array(18); spread(t177411, f13112(p_78347, Value(o_78349), get(p_78347, NM(186), SITE(116161)), oy_78118)); t177411->push(Value(o_78349)); t177411->push(Value((truthy(race_78340) ? ({ Value t177412 = get(p_78347, NM(64), SITE(116162)); (num(t177412) - num(get(race_78340, NM(64), SITE(116163)))); }) : (num(get(p_78347, NM(64), SITE(116164))) - lap2_78342)))); t177411->push(get(get(p_78347, NM(529), SITE(116165)), NM(97), SITE(116166))); t177411->push(get(get(p_78347, NM(529), SITE(116167)), NM(200), SITE(116168))); t177411->push(get(get(p_78347, NM(529), SITE(116169)), NM(1289), SITE(116170))); t177411->push(get(get(p_78347, NM(529), SITE(116171)), NM(485), SITE(116172))); t177411->push(get(get(p_78347, NM(529), SITE(116173)), NM(1288), SITE(116174))); t177411->push(get(get(p_78347, NM(529), SITE(116175)), NM(312), SITE(116176))); t177411->push(get(get(p_78347, NM(529), SITE(116177)), NM(528), SITE(116178))); t177411->push((truthy(({ const Value t177413 = lengthOf(off3_78142, SITE(116181)); !truthy(t177413) ? t177413 : f13159(p_78347, off3_78142); })) ? Value(3.0) : get(get(p_78347, NM(529), SITE(116179)), NM(172), SITE(116180)))); t177411->push((truthy(race_78340) ? get(race_78340, NM(1704), SITE(116182)) : Value((truthy(({ const Value t177414 = w_78113; ({ const Value t177415[] = {get(p_78347, NM(64), SITE(116183))}; invoke(t177414, NM(382), SITE(116184), t177415, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t177411->push((truthy(race_78340) ? ({ const Value t177416 = get(get(w_78113, NM(1702), SITE(116185)), NM(20), SITE(116186)); !t177416.none() ? t177416 : Value(3.0); }) : Value(f13162(({ Value t177417 = get(element(P14_78123, i_78338->v), NM(64), SITE(116187)); add(t177417, Value((num(step4_78110) / 2.0))); }), w_78113)))); t177411->push(Value((truthy(li_78351) ? ({ Value t177418 = add(Value(50.0), get(p_78347, NM(64), SITE(116188))); (num(t177418) - num(get(li_78351, NM(64), SITE(116189)))); }) : 0.0))); t177411->push((truthy(get(p_78347, NM(1733), SITE(116197))) ? (truthy(({ Value t177421; t177421 = ({ const Value t177422 = M7_78124; if (t177422.none()) goto L177420; get(t177422, NM(104), SITE(116192)); }); L177420: t177421; })) ? ({ const Value t177419[] = {get(M7_78124, NM(104), SITE(116190)), get(p_78347, NM(64), SITE(116191))}; call(G.share5_3207, undefined, t177419, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t177426; t177426 = ({ const Value t177428 = ({ const Value t177427 = M7_78124; if (t177427.none()) goto L177425; get(t177427, NM(2864), SITE(116195)); }); ({ const Value t177429[] = {Value(function(w13165, "", 1, {p_78347}, 2))}; invoke(t177428, NM(8), SITE(116196), t177429, uint32_t(1)); }); }); L177425: t177426; })) ? 0.5 : (truthy(({ const bool t177424 = !truthy(get(p_78347, NM(1733), SITE(116193))); !t177424 ? Value(t177424) : ({ const Value t177423[] = {w_78113, get(p_78347, NM(64), SITE(116194))}; call(G.roofed_3067, undefined, t177423, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t177411->push(element(C4_78343, 0.0)); t177411->push(element(C4_78343, 1.0)); t177411->push(element(C4_78343, 2.0)); const Value t177411r = invoke(t177410, NM(5), SITE(116198), t177411->a, uint32_t(t177411->n)); keep(t177411); t177411r; }); });
(void)({ base9_78350; undefined; });
return undefined;
}
// function 104886
Value w13171(const Call& c) { (void)c;     Value a2_78368 = c[0]; Value b_78369 = c[1]; 
return Value(({ Value t177465 = element(b_78369, 0.0); (num(t177465) - num(element(a2_78368, 0.0))); }));
}
// end_ 104947
Value w13185(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out8_78424 = c.fn->held_()[0]; const Value t__78453 = c.fn->held_()[1];  Value q2_78457 = c[0]; 
return ({ Obj* t177758 = object(2); copyInto(t177758, ({ const Value t177759 = self; ({ const Value t177760[] = {q2_78457, out8_78424}; invoke(t177759, NM(156), SITE(116410), t177760, uint32_t(2)); }); })); t177758->put(NM(1733), t__78453); Value{t177758}; });
}
// back3 105571
Value w13287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79127 = c[0]; Value out8_79128 = c[1]; Value H6_79129 = c[2]; Value solid3_79130 = c[3]; 
Value c2_79131 = get(i_79127, NM(1690), SITE(117696)); Value V3_79132 = Value(array()); Value S37_79133 = Value(array()); Value sg_79134 = get(i_79127, NM(91), SITE(117697)); double lat2_79135 = (num(sg_79134) * (num(get(i_79127, NM(88), SITE(117698))) - 30.0)); Value hs_79136 = construct(global(NM(375), SITE(117699)), nullptr, uint32_t(0)); Value rise_79137 = Value(function(w13288, "rise", 1, {hs_79136, out8_79128, Value(lat2_79135), sg_79134, i_79127, self}, 2)); Value r0_79138 = ({ const Value t178903[] = {get(i_79127, NM(90), SITE(117700))}; call(rise_79137, undefined, t178903, uint32_t(1)); }); Value r12_79139 = ({ const Value t178904[] = {({ Value t178905 = get(i_79127, NM(90), SITE(117701)); add(t178905, get(i_79127, NM(747), SITE(117702))); })}; call(rise_79137, undefined, t178904, uint32_t(1)); }); bool level2_79140 = ((std::fabs((num(r12_79139) - num(r0_79138))) < 0.8) && (std::fabs((num(({ const Value t178906[] = {({ Value t178907 = get(i_79127, NM(90), SITE(117703)); add(t178907, Value((num(get(i_79127, NM(747), SITE(117704))) / 2.0))); })}; call(rise_79137, undefined, t178906, uint32_t(1)); })) - num(r0_79138))) < 0.8)); double n3_79141 = (level2_79140 ? std::ceil((num(get(i_79127, NM(747), SITE(117705))) / 50.0)) : std::ceil((num(get(i_79127, NM(747), SITE(117706))) / 10.0))); Value up6_79142 = (level2_79140 ? Value(function(w13289, "", 0, {r0_79138}, 2)) : rise_79137); double Y02_79143 = (num(H6_79129) - num(get(out8_79128, NM(33), SITE(117707)))); Value u_79144 = Value(function(w13290, "u", 1, {c2_79131}, 2)); Value at14_79145 = Value(function(w13291, "at14", 2, {out8_79128, Value(Y02_79143), up6_79142, self}, 2));
if (!truthy(solid3_79130)) {
{
{ double j_79165 = 0.0;
for (; (j_79165 < n3_79141); (j_79165 = (j_79165 + 1.0))) {
{
double ma_79166 = ({ double t178910 = ((-num(get(i_79127, NM(747), SITE(117708)))) / 2.0); (t178910 + (({ Value t178909 = get(i_79127, NM(747), SITE(117709)); (num(t178909) * j_79165); }) / n3_79141)); }); double mb_79167 = ({ double t178912 = ((-num(get(i_79127, NM(747), SITE(117710)))) / 2.0); (t178912 + (({ Value t178911 = get(i_79127, NM(747), SITE(117711)); (num(t178911) * (j_79165 + 1.0)); }) / n3_79141)); });
(void)({ Value t178919 = ({ const Value t178913[] = {({ Value t178915 = get(i_79127, NM(90), SITE(117712)); add(t178915, Value((({ Value t178914 = get(i_79127, NM(747), SITE(117713)); (num(t178914) * j_79165); }) / n3_79141))); }), Value(lat2_79135)}; call(at14_79145, undefined, t178913, uint32_t(2)); }); Value t178920 = ({ const Value t178916[] = {({ Value t178918 = get(i_79127, NM(90), SITE(117714)); add(t178918, Value((({ Value t178917 = get(i_79127, NM(747), SITE(117715)); (num(t178917) * (j_79165 + 1.0)); }) / n3_79141))); }), Value(lat2_79135)}; call(at14_79145, undefined, t178916, uint32_t(2)); }); Value t178921 = get(c2_79131, NM(611), SITE(117716)); Value t178922 = get(c2_79131, NM(612), SITE(117717)); double t178923 = f13290(Value((less(sg_79134, Value(0.0), 0) ? ma_79166 : (-ma_79166))), c2_79131); f13292(V3_79132, t178919, t178920, t178921, t178922, t178923, f13290(Value((less(sg_79134, Value(0.0), 0) ? mb_79167 : (-mb_79167))), c2_79131), c2_79131); });
}
} }
for (Walk t178924(({ const Value t178926 = get(c2_79131, NM(317), SITE(117718)); truthy(t178926) ? t178926 : Value(array()); })); t178924.next();) { const Value t178925 = listOf(t178924.now()); Value m3_79168 = element(t178925, 0.0); Value h4_79169 = element(t178925, 1.0); Value s2_79170 = element(t178925, 3.0);
{
if ((((num(s2_79170) * (-num(sg_79134))) < 0.0) || less(h4_79169, Value(5.0), 0))) {
continue;
}
double X_79171 = ({ Value t178928 = ({ Value t178927 = get(i_79127, NM(90), SITE(117719)); add(t178927, Value((num(get(i_79127, NM(747), SITE(117720))) / 2.0))); }); (num(t178928) - (num(sg_79134) * num(m3_79168))); }); double deep4_79172 = Jmin(24.0, (6.0 + (num(h4_79169) * 0.4)));
if ((less(Value(X_79171), get(i_79127, NM(90), SITE(117721)), 0) || less(Value(X_79171), ({ Value t178929 = get(i_79127, NM(90), SITE(117722)); add(t178929, get(i_79127, NM(747), SITE(117723))); }), 1))) {
continue;
}
(void)({ Value t178933 = ({ const Value t178930[] = {Value(X_79171), Value(lat2_79135)}; call(at14_79145, undefined, t178930, uint32_t(2)); }); Value t178934 = ({ const Value t178931[] = {Value(X_79171), Value((lat2_79135 + (num(sg_79134) * deep4_79172)))}; call(at14_79145, undefined, t178931, uint32_t(2)); }); double t178935 = Jmax(num(get(c2_79131, NM(611), SITE(117724))), (-3.0)); double t178936 = ({ Value t178932 = get(c2_79131, NM(612), SITE(117725)); Jmin(num(t178932), num(add(h4_79169, Value(0.4)))); }); double t178937 = f13290(add(m3_79168, Value((num(s2_79170) * 0.3))), c2_79131); f13292(S37_79133, t178933, t178934, Value(t178935), Value(t178936), t178937, f13290(add(m3_79168, Value(((num(s2_79170) * deep4_79172) * 0.7))), c2_79131), c2_79131); });
}
}
(void)({ const Value t178941 = ({ const Value t178938 = get(self, NM(286), SITE(117726)); ({ const Value t178939[] = {TX(2382), ({ const Value t178940[] = {V3_79132}; construct(global(NM(490), SITE(117727)), t178940, uint32_t(1)); })}; invoke(t178938, NM(1694), SITE(117728), t178939, uint32_t(2)); }); }); set(i_79127, NM(200), t178941, SITE(117729)); t178941; });
if (truthy(lengthOf(S37_79133, SITE(117730)))) {
(void)({ const Value t178945 = ({ const Value t178942 = get(self, NM(286), SITE(117731)); ({ const Value t178943[] = {TX(2382), ({ const Value t178944[] = {S37_79133}; construct(global(NM(490), SITE(117732)), t178944, uint32_t(1)); })}; invoke(t178942, NM(1694), SITE(117733), t178943, uint32_t(2)); }); }); set(i_79127, NM(221), t178945, SITE(117734)); t178945; });
}
(void)({ const bool t178946 = true; set(i_79127, NM(3008), Value(t178946), SITE(117735)); t178946; });
}
}
if ((less(get(i_79127, NM(88), SITE(117736)), Value(260.0), 0) && !truthy(solid3_79130))) {
(void)({ const Value t178947 = self; ({ const Value t178948[] = {i_79127, Value(function(w13293, "", 2, {at14_79145, i_79127, sg_79134, Value(lat2_79135)}, 2)), Value((num(get(i_79127, NM(747), SITE(117737))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_79144}; invoke(t178947, NM(3009), SITE(117738), t178948, uint32_t(6)); }); });
}
return undefined;
}
// market 105639
Value w13296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79217 = c[0]; Value out8_79218 = c[1]; 
Value c2_79219 = get(i_79217, NM(1690), SITE(117804)); Value V3_79220 = Value(array()); Value S37_79221 = Value(array()); Value G15_79222 = get(i_79217, NM(404), SITE(117805)); double A3_79223 = 0.86; double ca_79224 = std::cos(A3_79223); double sa_79225 = std::sin(A3_79223); Value X2_79226 = get(i_79217, NM(1729), SITE(117806)); double low9_79228 = Jmax(0.0, num(get(c2_79219, NM(611), SITE(117807)))); double v0_79229 = (less(get(c2_79219, NM(611), SITE(117811)), Value(0.0), 0) ? ({ Value t179045 = get(c2_79219, NM(612), SITE(117808)); (num(t179045) / ({ Value t179044 = get(c2_79219, NM(612), SITE(117809)); (num(t179044) - num(get(c2_79219, NM(611), SITE(117810)))); })); }) : 1.0); Value g_79230 = ({ const Value t179046[] = {Value((({ Value t179051 = ({ const Value t179047 = get(self, NM(30), SITE(117812)); ({ const Value t179048[] = {add(get(i_79217, NM(90), SITE(117813)), Value(31.0))}; invoke(t179047, NM(344), SITE(117814), t179048, uint32_t(1)); }); }); (num(t179051) - num(({ const Value t179049 = get(self, NM(30), SITE(117815)); ({ const Value t179050[] = {add(get(i_79217, NM(90), SITE(117816)), Value(19.0))}; invoke(t179049, NM(344), SITE(117817), t179050, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t179046, uint32_t(3)); });
{ double n3_79232 = std::ceil(((num(X2_79226) / num(G15_79222)) - 0.5));
for (; ({ double t179053 = ((n3_79232 + 0.5) * num(G15_79222)); less(Value(t179053), add(X2_79226, Value(50.0)), 0); }); (n3_79232 = (n3_79232 + 1.0))) {
{
double m3_79233 = ((((n3_79232 + 0.5) * num(G15_79222)) - num(X2_79226)) - 25.0); double X_79234 = ({ Value t179054 = add(get(i_79217, NM(90), SITE(117818)), Value(25.0)); (num(t179054) - (num(get(i_79217, NM(91), SITE(117819))) * m3_79233)); }); Value p_79235 = ({ const Value t179055 = self; ({ const Value t179056[] = {Value(X_79234), out8_79218}; invoke(t179055, NM(156), SITE(117820), t179056, uint32_t(2)); }); }); Value o_79236 = (less(get(i_79217, NM(91), SITE(117823)), Value(0.0), 0) ? Value(((-num(get(p_79235, NM(1646), SITE(117821)))) - 6.4)) : add(get(p_79235, NM(1647), SITE(117822)), Value(6.4))); Value at14_79237 = Value(function(w13298, "at14", 1, {Value(X_79234), i_79217, Value(ca_79224), out8_79218, o_79236, Value(sa_79225), self}, 2)); Value a2_79238 = ({ const Value t179057[] = {Value(((-num(G15_79222)) / 2.0))}; call(at14_79237, undefined, t179057, uint32_t(1)); }); Value b_79239 = ({ const Value t179058[] = {Value((num(G15_79222) / 2.0))}; call(at14_79237, undefined, t179058, uint32_t(1)); }); Value ua_79240 = f13297((m3_79233 - (num(G15_79222) / 2.0)), c2_79219); Value ub_79241 = f13297((m3_79233 + (num(G15_79222) / 2.0)), c2_79219); Value lean5_79242 = listed({Value((num(get(p_79235, NM(97), SITE(117824))) * num(g_79230))), Value(((-num(get(p_79235, NM(110), SITE(117825)))) * num(g_79230)))});
for (Walk t179059(listed({listed({a2_79238, ua_79240, get(c2_79219, NM(611), SITE(117826)), Value(1.0)}), listed({b_79239, ub_79241, get(c2_79219, NM(611), SITE(117827)), Value(1.0)}), listed({b_79239, ub_79241, get(c2_79219, NM(612), SITE(117828)), Value(0.0)}), listed({a2_79238, ua_79240, get(c2_79219, NM(611), SITE(117829)), Value(1.0)}), listed({b_79239, ub_79241, get(c2_79219, NM(612), SITE(117830)), Value(0.0)}), listed({a2_79238, ua_79240, get(c2_79219, NM(612), SITE(117831)), Value(0.0)})})); t179059.next();) { const Value t179060 = listOf(t179059.now()); Value q2_79246 = element(t179060, 0.0); Value e_79247 = element(t179060, 1.0); Value y_79248 = element(t179060, 2.0); Value v_79249 = element(t179060, 3.0);
(void)({ const Value t179061 = V3_79220; ({ const Value t179062[] = {element(q2_79246, 0.0), add(element(q2_79246, 1.0), y_79248), element(q2_79246, 2.0), e_79247, v_79249}; invoke(t179061, NM(5), SITE(117832), t179062, uint32_t(5)); }); });
}
for (Walk t179063(listed({listed({a2_79238, ua_79240, Value(1.0)}), listed({b_79239, ub_79241, Value(1.0)}), listed({b_79239, ub_79241, Value(0.0)}), listed({a2_79238, ua_79240, Value(1.0)}), listed({b_79239, ub_79241, Value(0.0)}), listed({a2_79238, ua_79240, Value(0.0)})})); t179063.next();) { const Value t179064 = listOf(t179063.now()); Value q2_79250 = element(t179064, 0.0); Value e_79251 = element(t179064, 1.0); Value v_79252 = element(t179064, 2.0);
(void)({ const Value t179065 = S37_79221; ({ Arr* t179066 = array(6); spread(t179066, q2_79250); t179066->push(e_79251); t179066->push(Value((truthy(v_79252) ? v0_79229 : 0.0))); t179066->push(Value(0.0)); t179066->push((truthy(v_79252) ? Value(low9_79228) : get(c2_79219, NM(612), SITE(117833)))); spread(t179066, lean5_79242); const Value t179066r = invoke(t179065, NM(5), SITE(117834), t179066->a, uint32_t(t179066->n)); keep(t179066); t179066r; }); });
}
}
} }
if (truthy(lengthOf(V3_79220, SITE(117835)))) {
{
(void)({ const Value t179070 = ({ const Value t179067 = get(self, NM(286), SITE(117836)); ({ const Value t179068[] = {TX(2382), ({ const Value t179069[] = {V3_79220}; construct(global(NM(490), SITE(117837)), t179069, uint32_t(1)); })}; invoke(t179067, NM(1694), SITE(117838), t179068, uint32_t(2)); }); }); set(i_79217, NM(200), t179070, SITE(117839)); t179070; });
(void)({ const Value t179074 = ({ const Value t179071 = get(self, NM(286), SITE(117840)); ({ const Value t179072[] = {TX(1344), ({ const Value t179073[] = {S37_79221}; construct(global(NM(490), SITE(117841)), t179073, uint32_t(1)); })}; invoke(t179071, NM(1694), SITE(117842), t179072, uint32_t(2)); }); }); set(i_79217, NM(1016), t179074, SITE(117843)); t179074; });
}
}
return undefined;
}
// lifeOf 105808
Value w13320(const Call& c) { Globals& G = *now_; (void)c;     Value p_79365 = c[0]; 
return Value(({ Value t179355 = ({ const Value t179353[] = {Value((num(p_79365) / 0.16))}; call(G.soft7_3385, undefined, t179353, uint32_t(1)); }); (num(t179355) * num(({ const Value t179354[] = {Value(((1.0 - num(p_79365)) / 0.2))}; call(G.soft7_3385, undefined, t179354, uint32_t(1)); }))); }));
}
// constructor 105814
Value w13322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_79367 = c[0]; Value world_79368 = c[1]; 
(void)({ const Value t179358 = gl_79367; set(self, NM(286), t179358, SITE(118138)); t179358; });
(void)({ const Value t179359 = world_79368; set(self, NM(30), t179359, SITE(118139)); t179359; });
(void)({ const Value t179364 = ({ const Value t179362 = ({ const Value t179360 = global(NM(31), SITE(118140)); ({ const Value t179361[] = {TX(310)}; invoke(t179360, NM(604), SITE(118141), t179361, uint32_t(1)); }); }); ({ const Value t179363[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t179362, NM(605), SITE(118142), t179363, uint32_t(2)); }); }); set(self, NM(110), t179364, SITE(118143)); t179364; });
(void)({ const Value t179365 = Value(array()); set(self, NM(117), t179365, SITE(118144)); t179365; });
(void)({ const double t179366 = 0.0; set(self, NM(2490), Value(t179366), SITE(118145)); t179366; });
return self;
}
// soft8 106316
Value w13376(const Call& c) { Globals& G = *now_; (void)c;     Value t_79629 = c[0]; 
(void)(t_79629 = ({ const Value t180084[] = {t_79629}; call(G.clamp_25, undefined, t180084, uint32_t(1)); }));
return Value((1.0 - ({ double t180086 = ({ Value t180085 = t_79629; (num(t180085) * num(t_79629)); }); (t180086 * (3.0 - (2.0 * num(t_79629)))); })));
}
// back 109968
Value w13598(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80192 = c[0]; 
Value l_80193 = ({ const Value t182752[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3413, undefined, t182752, uint32_t(5)); });
(void)f4333(P14_80192, 104.0, 198.0, 312.0, made(SHAPE(1934), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t182753 = P14_80192; ({ const Value t182754[] = {l_80193, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t182753, NM(166), SITE(119601), t182754, uint32_t(2)); }); });
(void)({ const Value t182755 = P14_80192; ({ const Value t182756[] = {l_80193, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.5), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.18)})})}; invoke(t182755, NM(201), SITE(119602), t182756, uint32_t(4)); }); });
{ double x_80194 = 8.0;
for (; (x_80194 < 104.0); (void)(x_80194 = (x_80194 + 12.0))) {
(void)({ const Value t182758 = P14_80192; ({ const Value t182759[] = {glue({TX(1625), Value(x_80194), TX(8469), Value(x_80194), TX(8470)}), Value(0.8), TX(1414), Value(0.22)}; invoke(t182758, NM(1753), SITE(119603), t182759, uint32_t(4)); }); });
} }
(void)({ const Value t182760 = P14_80192; ({ const Value t182761[] = {l_80193, Value(0.9), TX(1414), Value(0.7)}; invoke(t182760, NM(168), SITE(119604), t182761, uint32_t(4)); }); });
(void)({ const Value t182762 = P14_80192; ({ const Value t182763[] = {({ const Value t182764[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3413, undefined, t182764, uint32_t(5)); }), TX(2434)}; invoke(t182762, NM(76), SITE(119605), t182763, uint32_t(2)); }); });
(void)({ const Value t182765 = P14_80192; ({ const Value t182766[] = {TX(8471), Value(3.0), TX(2466), Value(0.9)}; invoke(t182765, NM(1753), SITE(119606), t182766, uint32_t(4)); }); });
(void)f4347(P14_80192, 92.0, made(SHAPE(1084), {Value(104.0)}));
(void)({ const Value t182767[] = {P14_80192, Value(100.0), Value(312.0)}; call(G.tops_3492, undefined, t182767, uint32_t(3)); });
(void)({ const Value t182768 = P14_80192; ({ const Value t182769[] = {({ const Value t182770[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3412, undefined, t182770, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t182768, NM(76), SITE(119607), t182769, uint32_t(2)); }); });
return undefined;
}
// back 110119
Value w13608(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80220 = c[0]; 
(void)({ const Value t182924 = P14_80220; ({ const Value t182925[] = {TX(8481), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t182924, NM(166), SITE(119659), t182925, uint32_t(2)); }); });
for (Walk t182926(listed({Value(40.0), Value(84.0)})); t182926.next();) { Value x_80223 = t182926.now();
(void)({ const Value t182927 = P14_80220; ({ const Value t182928[] = {glue({TX(1625), x_80223, TX(8482), Value((num(x_80223) - 4.0)), TX(8483), add(x_80223, Value(5.0)), TX(8484), x_80223, TX(8485)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t182927, NM(1753), SITE(119660), t182928, uint32_t(4)); }); });
}
double y02_80221 = 98.0; double y12_80222 = 254.0;
{ double i_80224 = 0.0;
for (; (i_80224 < 6.0); (i_80224 = (i_80224 + 1.0))) {
{
Value y_80225 = ({ const Value t182930[] = {Value(y02_80221), Value(y12_80222), Value((i_80224 / 6.0))}; call(G.I_3411, undefined, t182930, uint32_t(3)); }); Value d_80226 = ({ const Value t182931[] = {Value((-114.0)), add(y_80225, Value(1.5)), Value(114.0), add(y_80225, Value(24.0)), Value(1.0)}; call(G.bx_3413, undefined, t182931, uint32_t(5)); });
(void)({ const Value t182932 = P14_80220; ({ const Value t182933[] = {d_80226, (truthy(Jmod(i_80224, 2.0)) ? TX(1436) : TX(1345))}; invoke(t182932, NM(166), SITE(119661), t182933, uint32_t(2)); }); });
(void)({ const Value t182934 = P14_80220; ({ const Value t182935[] = {d_80226, y_80225, add(y_80225, Value(24.0)), listed({listed({Value(0.0), TX(1414), Value(0.32)}), listed({Value(0.3), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.06)})})}; invoke(t182934, NM(201), SITE(119662), t182935, uint32_t(4)); }); });
}
} }
for (Walk t182936(listed({Value(0.0), Value(78.0), Value(114.0)})); t182936.next();) { Value x_80227 = t182936.now();
(void)({ const Value t182937 = P14_80220; ({ const Value t182938[] = {({ const Value t182939[] = {Value((num(x_80227) - (truthy(x_80227) ? 4.0 : 0.0))), Value(y02_80221), add(x_80227, Value(4.0)), Value(y12_80222), Value(1.0)}; call(G.bx_3413, undefined, t182939, uint32_t(5)); }), TX(2479)}; invoke(t182937, NM(76), SITE(119663), t182938, uint32_t(2)); }); });
}
for (Walk t182940(listed({Value(40.0)})); t182940.next();) { Value x_80228 = t182940.now();
{
(void)({ const Value t182941 = P14_80220; ({ const Value t182942[] = {({ const Value t182943[] = {x_80228, Value(176.0), Value(16.0)}; call(G.ov_3414, undefined, t182943, uint32_t(3)); }), TX(2479)}; invoke(t182941, NM(76), SITE(119664), t182942, uint32_t(2)); }); });
(void)({ const Value t182944 = P14_80220; ({ const Value t182945[] = {({ const Value t182946[] = {x_80228, Value(176.0), Value(10.0)}; call(G.ov_3414, undefined, t182946, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t182944, NM(76), SITE(119665), t182945, uint32_t(2)); }); });
(void)({ const Value t182947 = P14_80220; ({ const Value t182948[] = {({ const Value t182949[] = {x_80228, Value(176.0), Value(4.0)}; call(G.ov_3414, undefined, t182949, uint32_t(3)); }), TX(2479)}; invoke(t182947, NM(76), SITE(119666), t182948, uint32_t(2)); }); });
}
}
(void)f4347(P14_80220, 96.0, made(SHAPE(1940), {Value(116.0), TX(16)}));
{ double x_80229 = 12.0;
for (; (x_80229 < 110.0); (void)(x_80229 = (x_80229 + 24.0))) {
(void)({ const Value t182951 = P14_80220; ({ const Value t182952[] = {({ const Value t182953[] = {Value(x_80229), Value(91.0), Value(2.6)}; call(G.ov_3414, undefined, t182953, uint32_t(3)); }), ((Jmod(x_80229, 48.0) == 12.0) ? TX(1416) : TX(22))}; invoke(t182951, NM(76), SITE(119667), t182952, uint32_t(2)); }); });
} }
return undefined;
}
// band3 112379
Value w13796(const Call& c) { (void)c;     Value P14_80696 = c[0]; Value d_80697 = c[1]; Value a2_80698 = c[2]; Value b_80699 = c[3]; Value col_80700 = c[4]; Value q2_80701 = c[5]; 
return ({ const Value t185554 = P14_80696; ({ const Value t185555[] = {d_80697, a2_80698, b_80699, listed({listed({Value(0.0), col_80700, Value(0.0)}), listed({Value(0.5), col_80700, q2_80701}), listed({Value(1.0), col_80700, Value(0.0)})})}; invoke(t185554, NM(201), SITE(120506), t185555, uint32_t(4)); }); });
}
// bonnet 113914
Value w13841(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81049 = c[0]; 
Value T4_81050 = ({ const Value t188786[] = {TX(9322)}; call(G.s_3542, undefined, t188786, uint32_t(1)); }); Value G15_81051 = ({ const Value t188787[] = {TX(9323)}; call(G.s_3542, undefined, t188787, uint32_t(1)); });
for (Walk t188788(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t188788.next();) { const Value t188789 = listOf(t188788.now()); Value a2_81053 = element(t188789, 0.0); Value b_81054 = element(t188789, 1.0); Value c2_81055 = element(t188789, 2.0); Value d_81056 = element(t188789, 3.0); Value w_81057 = element(t188789, 4.0);
{
(void)({ const Value t188790 = P14_81049; ({ const Value t188791[] = {glue({TX(1625), a2_81053, TX(25), b_81054, TX(2426), c2_81055, TX(25), d_81056}), w_81057, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t188790, NM(1753), SITE(121625), t188791, uint32_t(4)); }); });
(void)({ const Value t188792 = P14_81049; ({ const Value t188793[] = {glue({TX(1625), a2_81053, TX(25), add(b_81054, Value((num(w_81057) * 0.25))), TX(2426), c2_81055, TX(25), add(d_81056, Value((num(w_81057) * 0.25)))}), Value((num(w_81057) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t188792, NM(1753), SITE(121626), t188793, uint32_t(4)); }); });
}
}
(void)({ const Value t188794 = P14_81049; ({ const Value t188795[] = {G15_81051, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t188794, NM(76), SITE(121627), t188795, uint32_t(2)); }); });
(void)({ const Value t188796 = P14_81049; ({ const Value t188797[] = {T4_81050, TX(2468)}; invoke(t188796, NM(76), SITE(121628), t188797, uint32_t(2)); }); });
(void)({ const Value t188798 = P14_81049; ({ const Value t188799[] = {T4_81050, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t188798, NM(1754), SITE(121629), t188799, uint32_t(4)); }); });
for (Walk t188800(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t188800.next();) { Value x_81058 = t188800.now();
(void)({ const Value t188801 = P14_81049; ({ const Value t188802[] = {glue({TX(1625), x_81058, TX(9324)}), Value(0.6), TX(1414), Value(0.85)}; invoke(t188801, NM(1753), SITE(121630), t188802, uint32_t(4)); }); });
}
(void)({ const Value t188803 = P14_81049; ({ const Value t188804[] = {({ const Value t188805[] = {TX(9325)}; call(G.s_3542, undefined, t188805, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t188803, NM(1753), SITE(121631), t188804, uint32_t(4)); }); });
Value N8_81052 = ({ const Value t188806[] = {TX(9326)}; call(G.m_3543, undefined, t188806, uint32_t(1)); });
(void)({ const Value t188807 = P14_81049; ({ const Value t188808[] = {N8_81052}; invoke(t188807, NM(166), SITE(121632), t188808, uint32_t(1)); }); });
(void)({ const Value t188809 = P14_81049; ({ const Value t188810[] = {N8_81052, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(0.6), TX(1345), Value(0.08)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t188809, NM(201), SITE(121633), t188810, uint32_t(4)); }); });
(void)({ const Value t188811 = P14_81049; ({ const Value t188812[] = {N8_81052, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1748), Value(0.45)}), listed({Value(0.25), TX(1748), Value(0.04)}), listed({Value(0.5), TX(1345), Value(0.12)}), listed({Value(0.75), TX(1748), Value(0.04)}), listed({Value(1.0), TX(1748), Value(0.45)})})}; invoke(t188811, NM(1752), SITE(121634), t188812, uint32_t(4)); }); });
(void)({ const Value t188813 = P14_81049; ({ const Value t188814[] = {({ const Value t188815[] = {TX(9327)}; call(G.s_3542, undefined, t188815, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.6)}; invoke(t188813, NM(168), SITE(121635), t188814, uint32_t(4)); }); });
(void)({ const Value t188816 = P14_81049; ({ const Value t188817[] = {TX(9328), Value(0.5), TX(1414), Value(0.9)}; invoke(t188816, NM(168), SITE(121636), t188817, uint32_t(4)); }); });
return undefined;
}
// vent2 114612
Value w13886(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81336 = c[0]; Value x_81337 = c[1]; Value y_81338 = c[2]; Value w_81339 = c[3]; Value h4_81340 = c[4]; Value t190138 = c[5]; if (t190138.undef()) t190138 = Value(3.0); Value n3_81341 = t190138; Value t190139 = c[6]; if (t190139.undef()) t190139 = Value(1.0); Value m3_81342 = t190139; 
(void)({ const Value t190140 = P14_81336; ({ const Value t190141[] = {({ const Value t190142[] = {x_81337, y_81338, w_81339, h4_81340, Value(0.8)}; call(G.box6_3572, undefined, t190142, uint32_t(5)); }), TX(1414)}; invoke(t190140, NM(166), SITE(122076), t190141, uint32_t(2)); }); });
(void)({ const Value t190143 = P14_81336; ({ const Value t190144[] = {({ const Value t190145[] = {x_81337, y_81338, w_81339, h4_81340, Value(0.8)}; call(G.box6_3572, undefined, t190145, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t190143, NM(168), SITE(122077), t190144, uint32_t(4)); }); });
{ double i_81343 = 1.0;
for (; less(Value(i_81343), n3_81341, 2); (i_81343 = (i_81343 + 1.0))) {
(void)({ const Value t190147 = P14_81336; ({ const Value t190148[] = {glue({TX(1625), add(x_81337, Value(0.6)), TX(25), ({ const Value t190149[] = {add(y_81338, Value(({ double t190150 = (num(h4_81340) * i_81343); (t190150 / num(add(n3_81341, Value(1.0)))); })))}; call(G.R_3563, undefined, t190149, uint32_t(1)); }), TX(2430), Value((num(w_81339) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t190147, NM(168), SITE(122078), t190148, uint32_t(4)); }); });
} }
{ double i_81344 = 1.0;
for (; less(Value(i_81344), m3_81342, 2); (i_81344 = (i_81344 + 1.0))) {
(void)({ const Value t190152 = P14_81336; ({ const Value t190153[] = {glue({TX(1625), ({ const Value t190154[] = {add(x_81337, Value(({ double t190155 = (num(w_81339) * i_81344); (t190155 / num(add(m3_81342, Value(1.0)))); })))}; call(G.R_3563, undefined, t190154, uint32_t(1)); }), TX(25), add(y_81338, Value(0.6)), TX(2431), Value((num(h4_81340) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t190152, NM(168), SITE(122079), t190153, uint32_t(4)); }); });
} }
return undefined;
}
// round11 116958
Value w13979(const Call& c) { (void)c;     Value P14_81815 = c[0]; Value d_81816 = c[1]; Value w_81817 = c[2]; Value y02_81818 = c[3]; Value y12_81819 = c[4]; Value t194881 = c[5]; if (t194881.undef()) t194881 = Value(1.0); Value k_81820 = t194881; 
(void)({ const Value t194882 = P14_81815; ({ const Value t194883[] = {d_81816, y02_81818, y12_81819, listed({listed({Value(0.0), TX(1748), Value((0.7 * num(k_81820)))}), listed({Value(0.2), TX(1748), Value((0.24 * num(k_81820)))}), listed({Value(0.46), TX(1748), Value(0.0)}), listed({Value(0.74), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value((0.4 * num(k_81820)))})})}; invoke(t194882, NM(201), SITE(123666), t194883, uint32_t(4)); }); });
for (Walk t194884(listed({Value(1.0), Value((-1.0))})); t194884.next();) { Value s2_81821 = t194884.now();
(void)({ const Value t194885 = P14_81815; ({ const Value t194886[] = {d_81816, Value(((num(s2_81821) * num(w_81817)) * 0.7)), Value((num(s2_81821) * num(w_81817))), listed({listed({Value(0.0), TX(1748), Value(0.0)}), listed({Value(0.6), TX(1748), Value((0.16 * num(k_81820)))}), listed({Value(1.0), TX(1748), Value((0.55 * num(k_81820)))})})}; invoke(t194885, NM(1752), SITE(123667), t194886, uint32_t(4)); }); });
}
return undefined;
}
// front 117889
Value w14018(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82029 = c[0]; 
Value D9_82030 = ({ const Value t196411[] = {G.F35_3639}; call(G.sym_3618, undefined, t196411, uint32_t(1)); });
(void)({ const Value t196412 = P14_82029; ({ const Value t196413[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t196412, NM(518), SITE(124279), t196413, uint32_t(3)); }); });
(void)({ const Value t196414 = P14_82029; ({ const Value t196415[] = {D9_82030}; invoke(t196414, NM(166), SITE(124280), t196415, uint32_t(1)); }); });
(void)({ const Value t196416[] = {P14_82029, D9_82030, Value(84.7), Value(19.0), Value(137.5)}; call(G.round11_3622, undefined, t196416, uint32_t(5)); });
(void)({ const Value t196417[] = {P14_82029, D9_82030, Value(21.0), Value(25.0), Value(30.0), TX(1345), Value(0.2)}; call(G.band4_3623, undefined, t196417, uint32_t(7)); });
Value W8_82031 = TX(10774);
(void)({ const Value t196418[] = {P14_82029, W8_82031, TX(10775), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3625, undefined, t196418, uint32_t(6)); });
(void)({ const Value t196419 = P14_82029; ({ const Value t196420[] = {({ const Value t196421[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box7_3621, undefined, t196421, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t196419, NM(166), SITE(124281), t196420, uint32_t(3)); }); });
(void)({ const Value t196422 = P14_82029; ({ const Value t196423[] = {TX(10776), Value(0.9), TX(1414), Value(1.0)}; invoke(t196422, NM(168), SITE(124282), t196423, uint32_t(4)); }); });
(void)({ const Value t196424 = P14_82029; ({ const Value t196425[] = {TX(10777), Value(0.9), TX(1414), Value(1.0)}; invoke(t196424, NM(168), SITE(124283), t196425, uint32_t(4)); }); });
Value N8_82032 = TX(10778);
(void)({ const Value t196426 = P14_82029; ({ const Value t196427[] = {N8_82032, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1345), Value(0.65)}), listed({Value(0.45), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.18)})})}; invoke(t196426, NM(201), SITE(124284), t196427, uint32_t(4)); }); });
(void)({ const Value t196428 = P14_82029; ({ const Value t196429[] = {TX(10779), Value(0.5), TX(2429), Value(0.8)}; invoke(t196428, NM(1753), SITE(124285), t196429, uint32_t(4)); }); });
(void)({ const Value t196430 = P14_82029; ({ const Value t196431[] = {TX(10780), Value(1.5), TX(1406), Value(0.28)}; invoke(t196430, NM(1753), SITE(124286), t196431, uint32_t(4)); }); });
(void)({ const Value t196432 = P14_82029; ({ const Value t196433[] = {({ const Value t196434[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_3620, undefined, t196434, uint32_t(4)); }), TX(1414), Value(0.8)}; invoke(t196432, NM(76), SITE(124287), t196433, uint32_t(3)); }); });
Value G15_82033 = TX(10781);
(void)({ const Value t196435 = P14_82029; ({ const Value t196436[] = {G15_82033, TX(2466)}; invoke(t196435, NM(166), SITE(124288), t196436, uint32_t(2)); }); });
(void)({ const Value t196437 = P14_82029; ({ const Value t196438[] = {G15_82033, Value(0.4), TX(2429), Value(0.8)}; invoke(t196437, NM(168), SITE(124289), t196438, uint32_t(4)); }); });
(void)({ const Value t196439 = P14_82029; ({ const Value t196440[] = {TX(10782), TX(1414)}; invoke(t196439, NM(166), SITE(124290), t196440, uint32_t(2)); }); });
for (Walk t196441(listed({Value(67.2), Value(70.8)})); t196441.next();) { Value y_82037 = t196441.now();
(void)({ const Value t196442 = P14_82029; ({ const Value t196443[] = {glue({TX(10783), y_82037, TX(10784), add(y_82037, Value(0.5)), TX(10785), add(y_82037, Value(0.5)), TX(10786), y_82037}), Value(1.1), TX(2448), Value(0.8)}; invoke(t196442, NM(168), SITE(124291), t196443, uint32_t(4)); }); });
}
Value L2_82034 = TX(10787);
(void)({ const Value t196444 = P14_82029; ({ const Value t196445[] = {L2_82034, TX(1414)}; invoke(t196444, NM(76), SITE(124292), t196445, uint32_t(2)); }); });
(void)({ const Value t196446 = P14_82029; ({ const Value t196447[] = {TX(10788), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t196446, NM(76), SITE(124293), t196447, uint32_t(2)); }); });
(void)({ const Value t196448 = P14_82029; ({ const Value t196449[] = {({ const Value t196450[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_3620, undefined, t196450, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t196448, NM(76), SITE(124294), t196449, uint32_t(2)); }); });
(void)({ const Value t196451 = P14_82029; ({ const Value t196452[] = {TX(173), ({ const Value t196453[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_3620, undefined, t196453, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t196451, NM(225), SITE(124295), t196452, uint32_t(3)); }); });
(void)({ const Value t196454 = P14_82029; ({ const Value t196455[] = {TX(10789), Value(0.35), TX(2448), Value(0.7)}; invoke(t196454, NM(1753), SITE(124296), t196455, uint32_t(4)); }); });
(void)({ const Value t196456 = P14_82029; ({ const Value t196457[] = {TX(1838), TX(10790), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t196456, NM(225), SITE(124297), t196457, uint32_t(3)); }); });
{ double x_82038 = 66.0;
for (; (x_82038 < 79.0); (void)(x_82038 = (x_82038 + 1.7))) {
(void)({ const Value t196459 = P14_82029; ({ const Value t196460[] = {glue({TX(1625), Value(x_82038), TX(10791), Value(x_82038), TX(25), Value((72.6 - (Jpow(Jmax(0.0, (x_82038 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2448), Value(0.55)}; invoke(t196459, NM(1753), SITE(124298), t196460, uint32_t(4)); }); });
} }
(void)({ const Value t196461 = P14_82029; ({ const Value t196462[] = {L2_82034, Value(0.45), TX(2429), Value(0.8)}; invoke(t196461, NM(1753), SITE(124299), t196462, uint32_t(4)); }); });
(void)({ const Value t196463 = P14_82029; ({ const Value t196464[] = {TX(10792), Value(0.4), TX(2429), Value(0.6)}; invoke(t196463, NM(1753), SITE(124300), t196464, uint32_t(4)); }); });
(void)({ const Value t196465 = P14_82029; ({ const Value t196466[] = {TX(10793), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t196465, NM(201), SITE(124301), t196466, uint32_t(4)); }); });
Value K_82035 = TX(10794);
(void)({ const Value t196467 = P14_82029; ({ const Value t196468[] = {K_82035, TX(2434)}; invoke(t196467, NM(76), SITE(124302), t196468, uint32_t(2)); }); });
(void)({ const Value t196469 = P14_82029; ({ const Value t196470[] = {K_82035, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t196469, NM(1754), SITE(124303), t196470, uint32_t(4)); }); });
(void)({ const Value t196471 = P14_82029; ({ const Value t196472[] = {K_82035, Value(0.4), TX(2429), Value(0.7)}; invoke(t196471, NM(1753), SITE(124304), t196472, uint32_t(4)); }); });
Value M7_82036 = TX(10795);
(void)({ const Value t196473 = P14_82029; ({ const Value t196474[] = {M7_82036, TX(1414)}; invoke(t196473, NM(166), SITE(124305), t196474, uint32_t(2)); }); });
for (Walk t196475(listed({Value(31.6), Value(35.0)})); t196475.next();) { Value y_82039 = t196475.now();
(void)({ const Value t196476 = P14_82029; ({ const Value t196477[] = {glue({TX(10796), y_82039, TX(10797), y_82039}), Value(0.7), TX(2448), Value(0.5)}; invoke(t196476, NM(168), SITE(124306), t196477, uint32_t(4)); }); });
}
(void)({ const Value t196478 = P14_82029; ({ const Value t196479[] = {M7_82036, Value(0.45), TX(2429), Value(0.7)}; invoke(t196478, NM(168), SITE(124307), t196479, uint32_t(4)); }); });
(void)({ const Value t196480 = P14_82029; ({ const Value t196481[] = {({ const Value t196482[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3621, undefined, t196482, uint32_t(5)); }), TX(1414)}; invoke(t196480, NM(166), SITE(124308), t196481, uint32_t(2)); }); });
(void)({ const Value t196483 = P14_82029; ({ const Value t196484[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t196483, NM(547), SITE(124309), t196484, uint32_t(4)); }); });
return undefined;
}
// one6 118528
Value w14056(const Call& c) { (void)c;     Value P14_82245 = c[0]; Value kind3_82246 = c[1]; Value d_82247 = c[2]; Value col_82248 = c[3]; Value t197509 = c[4]; if (t197509.undef()) t197509 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow3_82249 = t197509; 
Value v_82250 = (equal(get(get(P14_82245, NM(94), SITE(124727)), NM(190), SITE(124728)), TX(8302)) ? Value(1.0) : ({ const Value t197513 = ({ Value t197511; t197511 = ({ const Value t197512 = get(get(P14_82245, NM(94), SITE(124725)), NM(190), SITE(124726)); if (t197512.none()) goto L197510; element(t197512, kind3_82246); }); L197510: t197511; }); truthy(t197513) ? t197513 : Value(0.0); }));
(void)({ const Value t197514 = P14_82245; ({ const Value t197515[] = {d_82247, col_82248}; invoke(t197514, NM(166), SITE(124729), t197515, uint32_t(2)); }); });
(void)({ const Value t197516 = P14_82245; ({ const Value t197517[] = {d_82247, Value(0.35), TX(1414), Value(0.55)}; invoke(t197516, NM(168), SITE(124730), t197517, uint32_t(4)); }); });
if (less(v_82250, Value(0.01), 1)) {
{
(void)({ const Value t197518 = P14_82245; ({ const Value t197519[] = {d_82247, glow3_82249, v_82250}; invoke(t197518, NM(166), SITE(124731), t197519, uint32_t(3)); }); });
(void)({ const Value t197520 = P14_82245; ({ const Value t197521[] = {d_82247, TX(1557), Value((0.3 * num(v_82250)))}; invoke(t197520, NM(166), SITE(124732), t197521, uint32_t(3)); }); });
}
}
return undefined;
}
// knob 118559
Value w14059(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82267 = c[0]; Value x_82268 = c[1]; Value y_82269 = c[2]; Value r_82270 = c[3]; Value t197569 = c[4]; if (t197569.undef()) t197569 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_82271 = t197569; 
(void)({ const Value t197570 = P14_82267; ({ const Value t197571[] = {({ const Value t197572[] = {x_82268, y_82269, r_82270}; call(G.el_3653, undefined, t197572, uint32_t(3)); }), TX(1414)}; invoke(t197570, NM(166), SITE(124747), t197571, uint32_t(2)); }); });
(void)({ const Value t197573 = P14_82267; ({ const Value t197574[] = {({ const Value t197575[] = {x_82268, y_82269, Value((num(r_82270) * 0.8))}; call(G.el_3653, undefined, t197575, uint32_t(3)); }), col_82271}; invoke(t197573, NM(166), SITE(124748), t197574, uint32_t(2)); }); });
(void)({ const Value t197576 = P14_82267; ({ const Value t197577[] = {glue({TX(1625), x_82268, TX(25), add(y_82269, Value((num(r_82270) * 0.2))), TX(2426), x_82268, TX(25), add(y_82269, Value((num(r_82270) * 0.75)))}), Value((num(r_82270) * 0.18)), TX(2466), Value(0.8)}; invoke(t197576, NM(168), SITE(124749), t197577, uint32_t(4)); }); });
return undefined;
}
// front 121036
Value w14152(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82883 = c[0]; 
Value D9_82884 = ({ const Value t201900[] = {G.F39_3687}; call(G.sym_3618, undefined, t201900, uint32_t(1)); });
(void)({ const Value t201901 = P14_82883; ({ const Value t201902[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t201901, NM(518), SITE(126429), t201902, uint32_t(3)); }); });
(void)({ const Value t201903 = P14_82883; ({ const Value t201904[] = {TX(11876), TX(1406)}; invoke(t201903, NM(76), SITE(126430), t201904, uint32_t(2)); }); });
(void)({ const Value t201905 = P14_82883; ({ const Value t201906[] = {TX(11874), TX(1406)}; invoke(t201905, NM(166), SITE(126431), t201906, uint32_t(2)); }); });
(void)({ const Value t201907[] = {P14_82883, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3624, undefined, t201907, uint32_t(4)); });
(void)({ const Value t201908 = P14_82883; ({ const Value t201909[] = {D9_82884}; invoke(t201908, NM(166), SITE(126432), t201909, uint32_t(1)); }); });
(void)({ const Value t201910[] = {P14_82883, D9_82884, Value(88.5), Value(19.0), Value(141.5)}; call(G.round11_3622, undefined, t201910, uint32_t(5)); });
Value W8_82885 = TX(11877);
(void)({ const Value t201911[] = {P14_82883, W8_82885, TX(11878), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_3625, undefined, t201911, uint32_t(6)); });
(void)({ const Value t201912 = P14_82883; ({ const Value t201913[] = {({ const Value t201914[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box7_3621, undefined, t201914, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t201912, NM(166), SITE(126433), t201913, uint32_t(3)); }); });
(void)({ const Value t201915 = P14_82883; ({ const Value t201916[] = {TX(11879), Value(0.9), TX(1414), Value(1.0)}; invoke(t201915, NM(168), SITE(126434), t201916, uint32_t(4)); }); });
(void)({ const Value t201917 = P14_82883; ({ const Value t201918[] = {({ const Value t201919[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_3620, undefined, t201919, uint32_t(3)); }), TX(1414)}; invoke(t201917, NM(166), SITE(126435), t201918, uint32_t(2)); }); });
(void)({ const Value t201920 = P14_82883; ({ const Value t201921[] = {({ const Value t201922[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_3620, undefined, t201922, uint32_t(3)); }), TX(1414)}; invoke(t201920, NM(166), SITE(126436), t201921, uint32_t(2)); }); });
Value N8_82886 = TX(11880);
(void)({ const Value t201923 = P14_82883; ({ const Value t201924[] = {N8_82886, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1345), Value(0.55)}), listed({Value(0.5), TX(1345), Value(0.24)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t201923, NM(201), SITE(126437), t201924, uint32_t(4)); }); });
(void)({ const Value t201925 = P14_82883; ({ const Value t201926[] = {TX(11881), Value(0.5), TX(2429), Value(0.8)}; invoke(t201925, NM(1753), SITE(126438), t201926, uint32_t(4)); }); });
(void)({ const Value t201927 = P14_82883; ({ const Value t201928[] = {TX(11882), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1406), Value(0.34)}), listed({Value(0.7), TX(1406), Value(0.16)}), listed({Value(1.0), TX(1406), Value(0.02)})})}; invoke(t201927, NM(1754), SITE(126439), t201928, uint32_t(4)); }); });
(void)({ const Value t201929 = P14_82883; ({ const Value t201930[] = {TX(11883), Value(0.45), TX(1345), Value(0.6)}; invoke(t201929, NM(1753), SITE(126440), t201930, uint32_t(4)); }); });
Value V3_82887 = TX(11884);
(void)({ const Value t201931 = P14_82883; ({ const Value t201932[] = {V3_82887, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t201931, NM(76), SITE(126441), t201932, uint32_t(2)); }); });
{ double x_82892 = 5.0;
for (; (x_82892 < 30.0); (void)(x_82892 = (x_82892 + 1.5))) {
(void)({ const Value t201934 = P14_82883; ({ const Value t201935[] = {glue({TX(1625), Value(x_82892), TX(11885), Value((x_82892 + 0.4)), TX(11886)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t201934, NM(1753), SITE(126442), t201935, uint32_t(4)); }); });
} }
(void)({ const Value t201936 = P14_82883; ({ const Value t201937[] = {V3_82887, Value(0.45), TX(2429), Value(0.8)}; invoke(t201936, NM(1753), SITE(126443), t201937, uint32_t(4)); }); });
(void)({ const Value t201938 = P14_82883; ({ const Value t201939[] = {TX(11887), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1406), Value(0.7)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t201938, NM(1754), SITE(126444), t201939, uint32_t(4)); }); });
(void)({ const Value t201940 = P14_82883; ({ const Value t201941[] = {TX(11888), Value(0.5), TX(1406), Value(0.4)}; invoke(t201940, NM(168), SITE(126445), t201941, uint32_t(4)); }); });
(void)({ const Value t201942 = P14_82883; ({ const Value t201943[] = {TX(11889), TX(1414), Value(0.85)}; invoke(t201942, NM(166), SITE(126446), t201943, uint32_t(3)); }); });
(void)({ const Value t201944 = P14_82883; ({ const Value t201945[] = {TX(11889), Value(0.4), TX(2429), Value(0.6)}; invoke(t201944, NM(168), SITE(126447), t201945, uint32_t(4)); }); });
(void)({ const Value t201946 = P14_82883; ({ const Value t201947[] = {TX(11890), Value(0.55), TX(2429), Value(0.85)}; invoke(t201946, NM(168), SITE(126448), t201947, uint32_t(4)); }); });
Value G15_82888 = TX(11891);
(void)({ const Value t201948 = P14_82883; ({ const Value t201949[] = {TX(11892), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t201948, NM(201), SITE(126449), t201949, uint32_t(4)); }); });
(void)({ const Value t201950 = P14_82883; ({ const Value t201951[] = {G15_82888, TX(1414)}; invoke(t201950, NM(166), SITE(126450), t201951, uint32_t(2)); }); });
(void)({ const Value t201952[] = {P14_82883, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_3688, undefined, t201952, uint32_t(6)); });
(void)({ const Value t201953 = P14_82883; ({ const Value t201954[] = {G15_82888, Value(0.5), TX(2429), Value(0.8)}; invoke(t201953, NM(168), SITE(126451), t201954, uint32_t(4)); }); });
(void)({ const Value t201955 = P14_82883; ({ const Value t201956[] = {TX(11893), Value(0.45), TX(2429), Value(0.7)}; invoke(t201955, NM(1753), SITE(126452), t201956, uint32_t(4)); }); });
Value L2_82889 = TX(11894);
(void)({ const Value t201957 = P14_82883; ({ const Value t201958[] = {L2_82889, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t201957, NM(76), SITE(126453), t201958, uint32_t(2)); }); });
(void)({ const Value t201959 = P14_82883; ({ const Value t201960[] = {TX(11895), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t201959, NM(76), SITE(126454), t201960, uint32_t(2)); }); });
(void)({ const Value t201961 = P14_82883; ({ const Value t201962[] = {TX(11896), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t201961, NM(76), SITE(126455), t201962, uint32_t(2)); }); });
(void)({ const Value t201963 = P14_82883; ({ const Value t201964[] = {TX(173), ({ const Value t201965[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_3620, undefined, t201965, uint32_t(3)); })}; invoke(t201963, NM(225), SITE(126456), t201964, uint32_t(2)); }); });
(void)({ const Value t201966 = P14_82883; ({ const Value t201967[] = {TX(8301), ({ const Value t201968[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box7_3621, undefined, t201968, uint32_t(5)); })}; invoke(t201966, NM(225), SITE(126457), t201967, uint32_t(2)); }); });
{ double x_82893 = 42.0;
for (; (x_82893 < 57.0); (void)(x_82893 = (x_82893 + 1.4))) {
(void)({ const Value t201970 = P14_82883; ({ const Value t201971[] = {glue({TX(1625), Value(x_82893), TX(11897), Value(x_82893), TX(11735)}), Value(0.18), TX(2448), Value(0.5)}; invoke(t201970, NM(1753), SITE(126458), t201971, uint32_t(4)); }); });
} }
(void)({ const Value t201972 = P14_82883; ({ const Value t201973[] = {TX(1838), TX(11898), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t201972, NM(225), SITE(126459), t201973, uint32_t(3)); }); });
(void)({ const Value t201974 = P14_82883; ({ const Value t201975[] = {TX(11899), Value(0.5), TX(1414), Value(0.85)}; invoke(t201974, NM(1753), SITE(126460), t201975, uint32_t(4)); }); });
(void)({ const Value t201976 = P14_82883; ({ const Value t201977[] = {L2_82889, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t201976, NM(1754), SITE(126461), t201977, uint32_t(4)); }); });
(void)({ const Value t201978 = P14_82883; ({ const Value t201979[] = {L2_82889, Value(0.5), TX(2429), Value(0.85)}; invoke(t201978, NM(1753), SITE(126462), t201979, uint32_t(4)); }); });
(void)({ const Value t201980 = P14_82883; ({ const Value t201981[] = {TX(11900), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t201980, NM(201), SITE(126463), t201981, uint32_t(4)); }); });
(void)({ const Value t201982 = P14_82883; ({ const Value t201983[] = {TX(11901), Value(0.45), TX(2429), Value(0.7)}; invoke(t201982, NM(1753), SITE(126464), t201983, uint32_t(4)); }); });
(void)({ const Value t201984 = P14_82883; ({ const Value t201985[] = {TX(11902), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.6), TX(1406), Value(0.08)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t201984, NM(1754), SITE(126465), t201985, uint32_t(4)); }); });
(void)({ const Value t201986 = P14_82883; ({ const Value t201987[] = {TX(11903), Value(0.4), TX(2429), Value(0.5)}; invoke(t201986, NM(1753), SITE(126466), t201987, uint32_t(4)); }); });
Value O2_82890 = TX(11904);
(void)({ const Value t201988 = P14_82883; ({ const Value t201989[] = {O2_82890, TX(1414)}; invoke(t201988, NM(76), SITE(126467), t201989, uint32_t(2)); }); });
(void)({ const Value t201990[] = {P14_82883, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_3688, undefined, t201990, uint32_t(6)); });
(void)({ const Value t201991 = P14_82883; ({ const Value t201992[] = {O2_82890, Value(0.45), TX(2429), Value(0.8)}; invoke(t201991, NM(1753), SITE(126468), t201992, uint32_t(4)); }); });
(void)({ const Value t201993 = P14_82883; ({ const Value t201994[] = {({ const Value t201995[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3620, undefined, t201995, uint32_t(3)); }), TX(1406)}; invoke(t201993, NM(76), SITE(126469), t201994, uint32_t(2)); }); });
(void)({ const Value t201996 = P14_82883; ({ const Value t201997[] = {({ const Value t201998[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3620, undefined, t201998, uint32_t(3)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t201996, NM(1753), SITE(126470), t201997, uint32_t(4)); }); });
(void)({ const Value t201999 = P14_82883; ({ const Value t202000[] = {({ const Value t202001[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_3620, undefined, t202001, uint32_t(3)); }), TX(1414)}; invoke(t201999, NM(76), SITE(126471), t202000, uint32_t(2)); }); });
(void)({ const Value t202002 = P14_82883; ({ const Value t202003[] = {({ const Value t202004[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_3620, undefined, t202004, uint32_t(3)); }), TX(1413)}; invoke(t202002, NM(76), SITE(126472), t202003, uint32_t(2)); }); });
(void)({ const Value t202005 = P14_82883; ({ const Value t202006[] = {({ const Value t202007[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3620, undefined, t202007, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t202005, NM(76), SITE(126473), t202006, uint32_t(2)); }); });
(void)({ const Value t202008 = P14_82883; ({ const Value t202009[] = {({ const Value t202010[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3620, undefined, t202010, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1557), Value(0.3)}), listed({Value(0.5), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t202008, NM(1754), SITE(126474), t202009, uint32_t(4)); }); });
(void)({ const Value t202011 = P14_82883; ({ const Value t202012[] = {TX(11905), Value(0.25), TX(2448), Value(0.6)}; invoke(t202011, NM(1753), SITE(126475), t202012, uint32_t(4)); }); });
(void)({ const Value t202013 = P14_82883; ({ const Value t202014[] = {({ const Value t202015[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_3620, undefined, t202015, uint32_t(3)); }), Value(0.25), TX(2448), Value(0.6)}; invoke(t202013, NM(1753), SITE(126476), t202014, uint32_t(4)); }); });
Value M7_82891 = TX(11906);
(void)({ const Value t202016 = P14_82883; ({ const Value t202017[] = {M7_82891, TX(1414)}; invoke(t202016, NM(166), SITE(126477), t202017, uint32_t(2)); }); });
(void)({ const Value t202018 = P14_82883; ({ const Value t202019[] = {({ const Value t202020[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box7_3621, undefined, t202020, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t202018, NM(201), SITE(126478), t202019, uint32_t(4)); }); });
{ double y_82894 = 31.0;
for (; (y_82894 < 45.0); (void)(y_82894 = (y_82894 + 1.2))) {
(void)({ const Value t202022 = P14_82883; ({ const Value t202023[] = {glue({TX(11907), Value(y_82894), TX(11908), Value(y_82894)}), Value(0.4), TX(1414), Value(0.7)}; invoke(t202022, NM(168), SITE(126479), t202023, uint32_t(4)); }); });
} }
(void)({ const Value t202024[] = {P14_82883, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_3688, undefined, t202024, uint32_t(8)); });
(void)({ const Value t202025 = P14_82883; ({ const Value t202026[] = {M7_82891, Value(0.5), TX(2429), Value(0.8)}; invoke(t202025, NM(168), SITE(126480), t202026, uint32_t(4)); }); });
(void)({ const Value t202027 = P14_82883; ({ const Value t202028[] = {TX(11909), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t202027, NM(1754), SITE(126481), t202028, uint32_t(4)); }); });
(void)({ const Value t202029 = P14_82883; ({ const Value t202030[] = {TX(11910), Value(0.35), TX(2429), Value(0.5)}; invoke(t202029, NM(1753), SITE(126482), t202030, uint32_t(4)); }); });
(void)({ const Value t202031 = P14_82883; ({ const Value t202032[] = {TX(11911), Value(0.55), TX(2429), Value(0.75)}; invoke(t202031, NM(168), SITE(126483), t202032, uint32_t(4)); }); });
(void)({ const Value t202033 = P14_82883; ({ const Value t202034[] = {TX(11912), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.5), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t202033, NM(201), SITE(126484), t202034, uint32_t(4)); }); });
(void)({ const Value t202035 = P14_82883; ({ const Value t202036[] = {TX(11913), TX(1414)}; invoke(t202035, NM(76), SITE(126485), t202036, uint32_t(2)); }); });
(void)({ const Value t202037 = P14_82883; ({ const Value t202038[] = {TX(11914), Value(0.5), TX(1406), Value(0.9)}; invoke(t202037, NM(1753), SITE(126486), t202038, uint32_t(4)); }); });
for (Walk t202039(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t202039.next();) { Value y_82895 = t202039.now();
(void)({ const Value t202040 = P14_82883; ({ const Value t202041[] = {glue({TX(11915), y_82895, TX(11916), add(y_82895, Value(0.3)), TX(11916), add(y_82895, Value(2.2)), TX(11917), add(y_82895, Value(1.8)), TX(2427)}), TX(1414), Value(0.85)}; invoke(t202040, NM(76), SITE(126487), t202041, uint32_t(3)); }); });
}
(void)({ const Value t202042 = P14_82883; ({ const Value t202043[] = {({ const Value t202044[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box7_3621, undefined, t202044, uint32_t(5)); }), TX(1414)}; invoke(t202042, NM(166), SITE(126488), t202043, uint32_t(2)); }); });
(void)({ const Value t202045 = P14_82883; ({ const Value t202046[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t202045, NM(547), SITE(126489), t202046, uint32_t(4)); }); });
(void)({ const Value t202047 = P14_82883; ({ const Value t202048[] = {({ const Value t202049[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_3620, undefined, t202049, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t202047, NM(76), SITE(126490), t202048, uint32_t(2)); }); });
return undefined;
}
// dash 123104
Value w14219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83363 = c[0]; 
(void)({ const Value t205830 = P14_83363; ({ const Value t205831[] = {({ const Value t205832[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3572, undefined, t205832, uint32_t(5)); }), TX(1414)}; invoke(t205830, NM(166), SITE(127832), t205831, uint32_t(2)); }); });
(void)({ const Value t205833 = P14_83363; ({ const Value t205834[] = {({ const Value t205835[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3572, undefined, t205835, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t205833, NM(201), SITE(127833), t205834, uint32_t(4)); }); });
(void)({ const Value t205836 = P14_83363; ({ const Value t205837[] = {({ const Value t205838[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box6_3572, undefined, t205838, uint32_t(4)); }), TX(1414)}; invoke(t205836, NM(166), SITE(127834), t205837, uint32_t(2)); }); });
Value d_83364 = ({ const Value t205839[] = {TX(12628)}; call(G.shut_3569, undefined, t205839, uint32_t(1)); });
(void)({ const Value t205840 = P14_83363; ({ const Value t205841[] = {d_83364, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t205840, NM(166), SITE(127835), t205841, uint32_t(2)); }); });
(void)({ const Value t205842 = P14_83363; ({ const Value t205843[] = {d_83364, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t205842, NM(201), SITE(127836), t205843, uint32_t(4)); }); });
(void)({ const Value t205844 = P14_83363; ({ const Value t205845[] = {({ const Value t205846[] = {TX(12629)}; call(G.shut_3569, undefined, t205846, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t205844, NM(201), SITE(127837), t205845, uint32_t(4)); }); });
(void)({ const Value t205847 = P14_83363; ({ const Value t205848[] = {({ const Value t205849[] = {TX(12630)}; call(G.run4_3570, undefined, t205849, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.7)}; invoke(t205847, NM(168), SITE(127838), t205848, uint32_t(4)); }); });
(void)({ const Value t205850 = P14_83363; ({ const Value t205851[] = {({ const Value t205852[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box6_3572, undefined, t205852, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t205850, NM(166), SITE(127839), t205851, uint32_t(3)); }); });
(void)({ const Value t205853 = P14_83363; ({ const Value t205854[] = {({ const Value t205855[] = {TX(12631)}; call(G.shut_3569, undefined, t205855, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t205853, NM(166), SITE(127840), t205854, uint32_t(2)); }); });
(void)({ const Value t205856 = P14_83363; ({ const Value t205857[] = {({ const Value t205858[] = {TX(12632)}; call(G.shut_3569, undefined, t205858, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t205856, NM(201), SITE(127841), t205857, uint32_t(4)); }); });
(void)({ const Value t205859 = P14_83363; ({ const Value t205860[] = {({ const Value t205861[] = {TX(12633)}; call(G.run4_3570, undefined, t205861, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t205859, NM(168), SITE(127842), t205860, uint32_t(4)); }); });
for (Walk t205862(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t205862.next();) { const Value t205863 = listOf(t205862.now()); Value x_83366 = element(t205863, 0.0); Value k_83367 = element(t205863, 1.0);
{
(void)({ const Value t205864 = P14_83363; ({ const Value t205865[] = {({ const Value t205866[] = {Value((num(x_83366) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box6_3572, undefined, t205866, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t205864, NM(201), SITE(127843), t205865, uint32_t(4)); }); });
for (Walk t205867(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t205867.next();) { Value y_83368 = t205867.now();
(void)({ const Value t205868 = P14_83363; ({ const Value t205869[] = {({ const Value t205870[] = {Value((num(x_83366) - 3.2)), Value((num(y_83368) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box6_3572, undefined, t205870, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t205868, NM(166), SITE(127844), t205869, uint32_t(3)); }); });
}
(void)({ k_83367; undefined; });
}
}
Value c2_83365 = ({ const Value t205871[] = {TX(12634)}; call(G.shut_3569, undefined, t205871, uint32_t(1)); });
(void)({ const Value t205872 = P14_83363; ({ const Value t205873[] = {c2_83365, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t205872, NM(166), SITE(127845), t205873, uint32_t(2)); }); });
(void)({ const Value t205874 = P14_83363; ({ const Value t205875[] = {c2_83365, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t205874, NM(201), SITE(127846), t205875, uint32_t(4)); }); });
if (truthy(get(P14_83363, NM(1753), SITE(127847)))) { (void)({ const Value t205876 = P14_83363; ({ const Value t205877[] = {({ const Value t205878[] = {TX(12635)}; call(G.run4_3570, undefined, t205878, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t205876, NM(168), SITE(127848), t205877, uint32_t(4)); }); });
 }
(void)({ const Value t205879[] = {P14_83363, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3580, undefined, t205879, uint32_t(7)); });
(void)({ const Value t205880[] = {P14_83363, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3580, undefined, t205880, uint32_t(7)); });
(void)({ const Value t205881 = P14_83363; ({ const Value t205882[] = {({ const Value t205883[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box6_3572, undefined, t205883, uint32_t(5)); }), TX(1414)}; invoke(t205881, NM(166), SITE(127849), t205882, uint32_t(2)); }); });
(void)({ const Value t205884 = P14_83363; ({ const Value t205885[] = {({ const Value t205886[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box6_3572, undefined, t205886, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t205884, NM(166), SITE(127850), t205885, uint32_t(3)); }); });
(void)({ const Value t205887 = P14_83363; ({ const Value t205888[] = {({ const Value t205889[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box6_3572, undefined, t205889, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t205887, NM(166), SITE(127851), t205888, uint32_t(2)); }); });
{ double k_83369 = 0.0;
for (; (k_83369 < 6.0); (k_83369 = (k_83369 + 1.0))) {
(void)({ const Value t205891 = P14_83363; ({ const Value t205892[] = {({ const Value t205893[] = {Value((45.4 + (k_83369 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box6_3572, undefined, t205893, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t205891, NM(166), SITE(127852), t205892, uint32_t(2)); }); });
} }
(void)({ const Value t205894 = P14_83363; ({ const Value t205895[] = {({ const Value t205896[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box6_3572, undefined, t205896, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t205894, NM(166), SITE(127853), t205895, uint32_t(3)); }); });
(void)({ const Value t205897 = P14_83363; ({ const Value t205898[] = {({ const Value t205899[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_3571, undefined, t205899, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t205897, NM(166), SITE(127854), t205898, uint32_t(2)); }); });
(void)({ const Value t205900 = P14_83363; ({ const Value t205901[] = {({ const Value t205902[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box6_3572, undefined, t205902, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t205900, NM(166), SITE(127855), t205901, uint32_t(2)); }); });
(void)({ const Value t205903 = P14_83363; ({ const Value t205904[] = {({ const Value t205905[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box6_3572, undefined, t205905, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t205903, NM(166), SITE(127856), t205904, uint32_t(3)); }); });
for (Walk t205906(listed({Value(46.8), Value(65.8)})); t205906.next();) { Value x_83370 = t205906.now();
{
(void)({ const Value t205907 = P14_83363; ({ const Value t205908[] = {({ const Value t205909[] = {x_83370, Value((-52.2)), Value(1.7)}; call(G.ov2_3571, undefined, t205909, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t205907, NM(166), SITE(127857), t205908, uint32_t(2)); }); });
(void)({ const Value t205910 = P14_83363; ({ const Value t205911[] = {({ const Value t205912[] = {x_83370, Value((-52.2)), Value(0.8)}; call(G.ov2_3571, undefined, t205912, uint32_t(3)); }), TX(1414)}; invoke(t205910, NM(166), SITE(127858), t205911, uint32_t(2)); }); });
}
}
(void)({ const Value t205913 = P14_83363; ({ const Value t205914[] = {({ const Value t205915[] = {TX(12636)}; call(G.shut_3569, undefined, t205915, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t205913, NM(201), SITE(127859), t205914, uint32_t(4)); }); });
(void)({ const Value t205916 = P14_83363; ({ const Value t205917[] = {TX(12637), Value(1.4), TX(2447), Value(1.0)}; invoke(t205916, NM(168), SITE(127860), t205917, uint32_t(4)); }); });
(void)({ const Value t205918 = P14_83363; ({ const Value t205919[] = {({ const Value t205920[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_3571, undefined, t205920, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t205918, NM(201), SITE(127861), t205919, uint32_t(4)); }); });
return undefined;
}
// draw 124197
Value w14302(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83871 = c[0]; Value L2_83872 = c[1]; Value X_83873 = c[2]; 
const Value t207838 = listOf(({ const Value t207837[] = {P14_83871, L2_83872, X_83873, made(SHAPE(1962), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_3732, undefined, t207837, uint32_t(4)); })); Value x_83874 = element(t207838, 0.0); Value y_83875 = element(t207838, 1.0);
(void)({ const Value t207839[] = {P14_83871, ({ const Value t207840[] = {Value((num(x_83874) * 0.52)), Value(0.0), Value((num(x_83874) * 0.42)), Value((num(y_83875) - 3.0)), Value(4.0)}; call(G.between4_3742, undefined, t207840, uint32_t(5)); }), Value(0.0), y_83875, Value(0.1)}; call(G.raise_3735, undefined, t207839, uint32_t(5)); });
(void)({ const Value t207841[] = {P14_83871, ({ const Value t207842[] = {Value((num(x_83874) * 0.52)), Value(0.0), Value((num(x_83874) * 0.42)), Value((num(y_83875) - 3.0)), Value(4.0)}; call(G.two5_3740, undefined, t207842, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3734, undefined, t207841, uint32_t(4)); });
Value q2_83876 = ({ const Value t207843[] = {Value((num(L2_83872) - 40.0))}; call(X_83873, undefined, t207843, uint32_t(1)); });
(void)({ const Value t207844[] = {P14_83871, Value((num(({ const Value t207845[] = {Value(4.0)}; call(X_83873, undefined, t207845, uint32_t(1)); })) * 0.84)), Value((num(q2_83876) * 0.78)), Value(0.0), add(L2_83872, Value(20.0)), Value(5.0), Value(25.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207844, uint32_t(8)); });
(void)({ const Value t207846[] = {P14_83871, Value((num(q2_83876) * 0.5)), Value((num(q2_83876) * 0.84)), Value((num(L2_83872) - 56.0)), Value((num(L2_83872) - 28.0))}; call(G.lid4_3738, undefined, t207846, uint32_t(5)); });
return undefined;
}
// draw 124265
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83930 = c[0]; Value L2_83931 = c[1]; Value X_83932 = c[2]; 
const Value t207998 = listOf(({ const Value t207997[] = {P14_83930, L2_83931, X_83932, made(SHAPE(1962), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_3732, undefined, t207997, uint32_t(4)); })); Value x_83933 = element(t207998, 0.0); Value y_83934 = element(t207998, 1.0); double a2_83935 = (num(x_83933) * 0.66); double b_83936 = (num(x_83933) * 0.52);
(void)({ const Value t207999[] = {P14_83930, ({ const Value t208000[] = {Value(a2_83935), Value(0.0), Value(b_83936), Value((num(y_83934) - 3.0))}; call(G.between4_3742, undefined, t208000, uint32_t(4)); }), Value(0.0), y_83934, Value(0.11)}; call(G.raise_3735, undefined, t207999, uint32_t(5)); });
(void)({ const Value t208001[] = {P14_83930, ({ const Value t208002[] = {Value(a2_83935), Value(0.0), Value(b_83936), Value((num(y_83934) - 3.0))}; call(G.two5_3740, undefined, t208002, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3734, undefined, t208001, uint32_t(4)); });
(void)({ const Value t208003[] = {P14_83930, ({ const Value t208004[] = {Value((a2_83935 + 2.4)), Value(0.0), Value((b_83936 + 2.4)), Value((num(y_83934) - 3.0))}; call(G.two5_3740, undefined, t208004, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim8_3731, undefined, t208003, uint32_t(4)); });
(void)({ const Value t208005[] = {P14_83930, Value(a2_83935), Value(b_83936), Value(0.0), Value((num(y_83934) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_3729, undefined, t208005, uint32_t(7)); });
(void)({ const Value t208006[] = {P14_83930, Value(0.0), Value(5.0), Value(12.0), Value((num(x_83933) * 0.46)), Value(3.0), Value(false)}; call(G.slits_3736, undefined, t208006, uint32_t(7)); });
(void)({ const Value t208007[] = {P14_83930, Value(0.0), Value((num(y_83934) * 0.62)), Value((num(y_83934) * 0.82)), Value((num(x_83933) * 0.38)), Value(6.0), Value(false)}; call(G.slits_3736, undefined, t208007, uint32_t(7)); });
(void)({ const Value t208008[] = {P14_83930, Value((num(x_83933) * 0.76)), Value((num(y_83934) * 0.72)), Value((num(y_83934) * 0.84)), Value((num(x_83933) * 0.1)), Value(4.0)}; call(G.slits_3736, undefined, t208008, uint32_t(6)); });
(void)({ const Value t208009[] = {P14_83930, Value((num(x_83933) * 0.3)), Value(2.6)}; call(G.jets_3739, undefined, t208009, uint32_t(3)); });
return undefined;
}
// turn4 124485
Value f14362(double a3_84116, Value b2_84117, Value z_84118, Value d_84109, double C4_84110, double S37_84111) { 
return listed({Value((num(d_84109) * ((26.0 + (a3_84116 * C4_84110)) + (num(b2_84117) * S37_84111)))), Value(((101.0 - (a3_84116 * S37_84111)) + (num(b2_84117) * C4_84110))), z_84118});
}
// function 124558
Value w14377(const Call& c) { Globals& G = *now_; (void)c;   const Value place8_84200 = c.fn->held_()[0]; const Value tail3_84201 = c.fn->held_()[1];  Value t_84202 = c[0]; 
return ({ const Value t208378 = G.SHAPES3_3759; const Value t208379 = element(t208378, element(element(G.OUT2_1422, place8_84200), 0.0)); ({ const Value t208380[] = {({ const Value t208381[] = {t_84202}; construct(G.Shape_3756, t208381, uint32_t(1)); }), t_84202, tail3_84201}; call(t208379, t208378, t208380, uint32_t(3)); }); });
}
// constructor 125494
Value w14476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84591 = c[0]; 
(void)({ const Value t209419 = A3_84591; set(self, NM(1369), t209419, SITE(129628)); t209419; });
(void)({ const Value t209420 = get(A3_84591, NM(286), SITE(129629)); set(self, NM(286), t209420, SITE(129630)); t209420; });
(void)({ const Value t209421 = get(A3_84591, NM(30), SITE(129631)); set(self, NM(30), t209421, SITE(129632)); t209421; });
(void)({ const Value t209422 = TX(26); set(self, NM(179), t209422, SITE(129633)); t209422; });
(void)({ const Value t209423 = null; set(self, NM(1283), t209423, SITE(129634)); t209423; });
(void)({ const Value t209425 = ({ const Value t209424[] = {Value(24000.0)}; construct(global(NM(490), SITE(129635)), t209424, uint32_t(1)); }); set(self, NM(963), t209425, SITE(129636)); t209425; });
(void)({ const Value t209426 = construct(global(NM(375), SITE(129637)), nullptr, uint32_t(0)); set(self, NM(1642), t209426, SITE(129638)); t209426; });
(void)({ const Value t209427 = Value(array()); set(self, NM(73), t209427, SITE(129639)); t209427; });
return self;
}
// door 129714
Value w14876(const Call& c) { (void)c;     Value D9_86829 = c[0]; 
Value I2_86830 = TX(13175);
(void)({ const Value t215631 = D9_86829; ({ const Value t215632[] = {I2_86830, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t215631, NM(166), SITE(134589), t215632, uint32_t(2)); }); });
(void)({ const Value t215633 = D9_86829; ({ const Value t215634[] = {I2_86830, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t215633, NM(313), SITE(134590), t215634, uint32_t(4)); }); });
(void)({ const Value t215635 = D9_86829; ({ const Value t215636[] = {TX(13176), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t215635, NM(201), SITE(134591), t215636, uint32_t(2)); }); });
(void)({ const Value t215637 = D9_86829; ({ const Value t215638[] = {TX(13177), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t215637, NM(168), SITE(134592), t215638, uint32_t(4)); }); });
(void)({ const Value t215639 = D9_86829; ({ const Value t215640[] = {({ const Value t215641 = D9_86829; ({ const Value t215642[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t215641, NM(40), SITE(134593), t215642, uint32_t(3)); }); }), TX(1414), Value(1.0), Value(3.0)}; invoke(t215639, NM(166), SITE(134594), t215640, uint32_t(4)); }); });
(void)({ const Value t215643 = D9_86829; ({ const Value t215644[] = {({ const Value t215645 = D9_86829; ({ const Value t215646[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t215645, NM(40), SITE(134595), t215646, uint32_t(3)); }); }), Value(0.4), TX(2466), Value(0.7), Value(3.0)}; invoke(t215643, NM(313), SITE(134596), t215644, uint32_t(5)); }); });
(void)({ const Value t215647 = D9_86829; ({ const Value t215648[] = {({ const Value t215649 = D9_86829; ({ const Value t215650[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t215649, NM(212), SITE(134597), t215650, uint32_t(5)); }); }), TX(2447), Value(0.9), Value(1.2)}; invoke(t215647, NM(166), SITE(134598), t215648, uint32_t(4)); }); });
return undefined;
}
// door 129791
Value w14881(const Call& c) { (void)c;     Value D9_86842 = c[0]; 
(void)({ const Value t215713 = D9_86842; ({ const Value t215714[] = {TX(13186), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t215713, NM(166), SITE(134628), t215714, uint32_t(2)); }); });
(void)({ const Value t215715 = D9_86842; ({ const Value t215716[] = {TX(13187), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t215715, NM(168), SITE(134629), t215716, uint32_t(4)); }); });
(void)({ const Value t215717 = D9_86842; ({ const Value t215718[] = {TX(13186), Value(0.35), TX(1414), Value(0.8)}; invoke(t215717, NM(313), SITE(134630), t215718, uint32_t(4)); }); });
(void)({ const Value t215719 = D9_86842; ({ const Value t215720[] = {({ const Value t215721 = D9_86842; ({ const Value t215722[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t215721, NM(212), SITE(134631), t215722, uint32_t(5)); }); }), TX(1414)}; invoke(t215719, NM(166), SITE(134632), t215720, uint32_t(2)); }); });
(void)({ const Value t215723 = D9_86842; ({ const Value t215724[] = {TX(13188), TX(1413), Value(0.85), Value(1.6)}; invoke(t215723, NM(166), SITE(134633), t215724, uint32_t(4)); }); });
(void)({ const Value t215725 = D9_86842; ({ const Value t215726[] = {TX(13189), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t215725, NM(166), SITE(134634), t215726, uint32_t(4)); }); });
(void)({ const Value t215727 = D9_86842; ({ const Value t215728[] = {TX(13190), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t215727, NM(168), SITE(134635), t215728, uint32_t(5)); }); });
(void)({ const Value t215729 = D9_86842; ({ const Value t215730[] = {TX(13191), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t215729, NM(166), SITE(134636), t215730, uint32_t(4)); }); });
(void)({ const Value t215731 = D9_86842; ({ const Value t215732[] = {TX(13192), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t215731, NM(168), SITE(134637), t215732, uint32_t(5)); }); });
return undefined;
}
// door 130171
Value w14899(const Call& c) { (void)c;     Value D9_86903 = c[0]; Value P14_86904 = c[1]; 
Value K_86905 = ({ const Value t216159 = D9_86903; ({ const Value t216160[] = {TX(13261)}; invoke(t216159, NM(584), SITE(134837), t216160, uint32_t(1)); }); });
(void)({ const Value t216161 = get(D9_86903, NM(3195), SITE(134838)); ({ const Value t216162[] = {K_86905, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t216161, NM(166), SITE(134839), t216162, uint32_t(2)); }); });
(void)({ const Value t216163 = get(D9_86903, NM(3195), SITE(134840)); ({ const Value t216164[] = {K_86905, Value(0.3), TX(1414), Value(0.6)}; invoke(t216163, NM(168), SITE(134841), t216164, uint32_t(4)); }); });
(void)({ const Value t216165 = get(D9_86903, NM(3195), SITE(134842)); ({ const Value t216166[] = {({ const Value t216167 = D9_86903; ({ const Value t216168[] = {TX(13262)}; invoke(t216167, NM(584), SITE(134843), t216168, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t216165, NM(166), SITE(134844), t216166, uint32_t(2)); }); });
(void)({ const Value t216169 = D9_86903; ({ const Value t216170[] = {made(SHAPE(2043), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(72), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t216169, NM(1080), SITE(134845), t216170, uint32_t(1)); }); });
(void)({ const Value t216171 = P14_86904; ({ const Value t216172[] = {({ const Value t216173 = D9_86903; ({ const Value t216174[] = {TX(13263), Value(false)}; invoke(t216173, NM(584), SITE(134846), t216174, uint32_t(2)); }); }), Value(0.5), TX(1414), Value(0.5)}; invoke(t216171, NM(168), SITE(134847), t216172, uint32_t(4)); }); });
{ Box* u_86907 = box(Value(46.0));
for (bool t216175 = false;; t216175 = true) { if (t216175) { u_86907 = box(u_86907->v); (void)(u_86907->v = add(u_86907->v, Value(4.0)));
 } if (!less(u_86907->v, Value(104.0), 0)) break;
(void)({ const Value t216176 = P14_86904; ({ const Value t216177[] = {({ const Value t216178 = D9_86903; ({ const Value t216179[] = {({ const Value t216182 = ({ const Value t216180 = D9_86903; ({ const Value t216181[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t216180, NM(40), SITE(134848), t216181, uint32_t(3)); }); }); ({ const Value t216183[] = {Value(function(w14900, "", 1, {Value(reinterpret_cast<uint64_t>(u_86907), 0)}, 2))}; invoke(t216182, NM(41), SITE(134849), t216183, uint32_t(1)); }); })}; invoke(t216178, NM(584), SITE(134850), t216179, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t216176, NM(166), SITE(134851), t216177, uint32_t(3)); }); });
} }
Value C4_86906 = ({ const Value t216184 = D9_86903; ({ const Value t216185[] = {TX(13264)}; invoke(t216184, NM(584), SITE(134852), t216185, uint32_t(1)); }); });
(void)({ const Value t216186 = P14_86904; ({ const Value t216187[] = {C4_86906, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t216186, NM(166), SITE(134853), t216187, uint32_t(2)); }); });
(void)({ const Value t216188 = P14_86904; ({ const Value t216189[] = {C4_86906, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.6), TX(1414), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t216188, NM(201), SITE(134854), t216189, uint32_t(4)); }); });
(void)({ const Value t216190 = P14_86904; ({ const Value t216191[] = {C4_86906, Value(0.4), TX(1414), Value(0.8)}; invoke(t216190, NM(168), SITE(134855), t216191, uint32_t(4)); }); });
return undefined;
}
// SOFT5 130975
Value w14970(const Call& c) { (void)c;     Value v_87180 = c[0]; 
return Value((less(v_87180, Value(0.35), 0) ? ((num(v_87180) / 0.35) * 0.9) : (less(v_87180, Value(0.9), 0) ? (0.9 + (((num(v_87180) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_87180)) * 10.0))));
}
// kick 131353
Value w15010(const Call& c) { Globals& G = *now_; (void)c;     Value o_87367 = c[0]; Value u_87368 = c[1]; 
(void)({ const Value t217260[] = {o_87367, Value(G.STAND2_4002), Value(0.0), Value(14.0), TX(2095), TX(2095)}; call(G.pose2_4018, undefined, t217260, uint32_t(6)); });
double b_87369 = ({ Value t217263 = ({ const Value t217261[] = {Value((num(u_87368) * 3.4))}; call(G.ease9_3985, undefined, t217261, uint32_t(1)); }); (num(t217263) * (1.0 - num(({ const Value t217262[] = {Value(((num(u_87368) * 6.0) - 2.4))}; call(G.ease9_3985, undefined, t217262, uint32_t(1)); })))); }); double f3_87370 = ({ Value t217266 = ({ const Value t217264[] = {Value(((num(u_87368) * 6.0) - 2.4))}; call(G.ease9_3985, undefined, t217264, uint32_t(1)); }); (num(t217266) * (1.0 - num(({ const Value t217265[] = {Value(((num(u_87368) * 3.0) - 2.0))}; call(G.ease9_3985, undefined, t217265, uint32_t(1)); })))); });
(void)({ const double t217267 = (((6.0 * b_87369) - (9.0 * f3_87370)) * G.D5_3978); put(o_87367, Value(1.0), Value(t217267)); t217267; });
(void)({ const double t217268 = (((-0.34) * b_87369) + (0.5 * f3_87370)); put(o_87367, Value(6.0), Value(t217268)); t217268; });
(void)({ const double t217269 = ((G.AN_3998 + (0.2 * b_87369)) + (0.2 * f3_87370)); put(o_87367, Value(7.0), Value(t217269)); t217269; });
(void)({ const double t217270 = ((((-42.0) * b_87369) + (14.0 * f3_87370)) * G.D5_3978); put(o_87367, Value(8.0), Value(t217270)); t217270; });
(void)({ const double t217271 = (0.05 + (0.22 * f3_87370)); put(o_87367, Value(9.0), Value(t217271)); t217271; });
(void)({ const double t217272 = (0.03 - (0.2 * f3_87370)); put(o_87367, Value(11.0), Value(t217272)); t217272; });
return undefined;
}
// opening 133206
Value w15122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88118 = c[0]; Value ox_88119 = c[1]; Value y_88120 = c[2]; Value k_88121 = c[3]; 
Value q2_88122 = get(self, NM(830), SITE(137789)); const Value t219788 = listOf(get(self, NM(517), SITE(137790))); Value sx_88123 = element(t219788, 0.0); Value sy_88124 = element(t219788, 1.0);
(void)({ const Value t219789 = x_88118; invoke(t219789, NM(54), SITE(137791), nullptr, uint32_t(0)); });
(void)({ const Value t219790 = x_88118; invoke(t219790, NM(141), SITE(137792), nullptr, uint32_t(0)); });
(void)({ const Value t219791 = self; ({ const Value t219792[] = {x_88118, ox_88119, y_88120, k_88121}; invoke(t219791, NM(1064), SITE(137793), t219792, uint32_t(4)); }); });
(void)({ const Value t219793 = TX(246); set(x_88118, NM(49), t219793, SITE(137794)); t219793; });
(void)({ const Value t219794 = x_88118; invoke(t219794, NM(143), SITE(137795), nullptr, uint32_t(0)); });
(void)({ const Value t219795 = x_88118; invoke(t219795, NM(54), SITE(137796), nullptr, uint32_t(0)); });
(void)({ const Value t219796 = x_88118; invoke(t219796, NM(262), SITE(137797), nullptr, uint32_t(0)); });
(void)({ const Value t219797 = TX(13314); set(x_88118, NM(49), t219797, SITE(137798)); t219797; });
(void)({ const Value t219798 = x_88118; ({ const Value t219799[] = {f15123(get(q2_88122, NM(304), SITE(137799)), ox_88119, k_88121), Value(f15124(Value((num(get(q2_88122, NM(38), SITE(137800))) - 0.05)), y_88120, k_88121)), Value((({ Value t219800 = get(q2_88122, NM(610), SITE(137801)); (num(t219800) - num(get(q2_88122, NM(304), SITE(137802)))); }) * num(k_88121))), Value(((({ Value t219801 = get(q2_88122, NM(38), SITE(137803)); (num(t219801) - num(get(q2_88122, NM(636), SITE(137804)))); }) - 0.02) * num(k_88121)))}; invoke(t219798, NM(243), SITE(137805), t219799, uint32_t(4)); }); });
(void)({ const Value t219802 = TX(72); set(x_88118, NM(139), t219802, SITE(137806)); t219802; });
(void)({ const Value t219803 = TX(72); set(x_88118, NM(138), t219803, SITE(137807)); t219803; });
for (Walk t219804(listed({listed({TX(1503), Value(0.19)}), listed({TX(3636), Value(0.15)})})); t219804.next();) { const Value t219805 = listOf(t219804.now()); Value c2_88129 = element(t219805, 0.0); Value w_88130 = element(t219805, 1.0);
{
(void)({ const Value t219806 = c2_88129; set(x_88118, NM(140), t219806, SITE(137808)); t219806; });
(void)({ const double t219807 = (num(w_88130) * num(k_88121)); set(x_88118, NM(144), Value(t219807), SITE(137809)); t219807; });
(void)({ const Value t219808 = x_88118; invoke(t219808, NM(141), SITE(137810), nullptr, uint32_t(0)); });
(void)({ const Value t219809 = x_88118; ({ const Value t219810[] = {f15123(add(sx_88123, Value(0.3)), ox_88119, k_88121), Value(f15124(Value((num(sy_88124) - 0.12)), y_88120, k_88121))}; invoke(t219809, NM(148), SITE(137811), t219810, uint32_t(2)); }); });
(void)({ const Value t219811 = x_88118; ({ const Value t219812[] = {f15123(Value((num(sx_88123) - 0.1)), ox_88119, k_88121), Value(f15124(Value((num(sy_88124) - 0.17)), y_88120, k_88121))}; invoke(t219811, NM(147), SITE(137812), t219812, uint32_t(2)); }); });
(void)({ const Value t219813 = x_88118; ({ const Value t219814[] = {f15123(Value((num(sx_88123) - 0.27)), ox_88119, k_88121), Value(f15124(add(sy_88124, Value(0.38)), y_88120, k_88121))}; invoke(t219813, NM(147), SITE(137813), t219814, uint32_t(2)); }); });
(void)({ const Value t219815 = x_88118; invoke(t219815, NM(145), SITE(137814), nullptr, uint32_t(0)); });
(void)({ const double t219816 = ((num(w_88130) * 0.72) * num(k_88121)); set(x_88118, NM(144), Value(t219816), SITE(137815)); t219816; });
(void)({ const Value t219817 = x_88118; invoke(t219817, NM(141), SITE(137816), nullptr, uint32_t(0)); });
(void)({ const Value t219818 = x_88118; ({ const Value t219819[] = {f15123(Value((num(sx_88123) - 0.3)), ox_88119, k_88121), Value(f15124(add(sy_88124, Value(0.58)), y_88120, k_88121))}; invoke(t219818, NM(148), SITE(137817), t219819, uint32_t(2)); }); });
(void)({ const Value t219820 = x_88118; ({ const Value t219821[] = {f15123(Value((num(sx_88123) - 0.31)), ox_88119, k_88121), Value(f15124(add(sy_88124, Value(0.64)), y_88120, k_88121))}; invoke(t219820, NM(147), SITE(137818), t219821, uint32_t(2)); }); });
(void)({ const Value t219822 = x_88118; invoke(t219822, NM(145), SITE(137819), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t219823 = TX(3659); set(x_88118, NM(140), t219823, SITE(137820)); t219823; });
(void)({ const double t219824 = Jmax(1.0, (0.03 * num(k_88121))); set(x_88118, NM(144), Value(t219824), SITE(137821)); t219824; });
(void)({ const Value t219825 = x_88118; invoke(t219825, NM(141), SITE(137822), nullptr, uint32_t(0)); });
(void)({ const Value t219826 = x_88118; ({ const Value t219827[] = {f15123(add(sx_88123, Value(0.5)), ox_88119, k_88121), Value(f15124(add(sy_88124, Value(0.12)), y_88120, k_88121))}; invoke(t219826, NM(148), SITE(137823), t219827, uint32_t(2)); }); });
(void)({ const Value t219828 = x_88118; ({ const Value t219829[] = {f15123(add(sx_88123, Value(0.37)), ox_88119, k_88121), Value(f15124(add(sy_88124, Value(0.45)), y_88120, k_88121))}; invoke(t219828, NM(147), SITE(137824), t219829, uint32_t(2)); }); });
(void)({ const Value t219830 = x_88118; invoke(t219830, NM(145), SITE(137825), nullptr, uint32_t(0)); });
(void)({ const Value t219831 = TX(2543); set(x_88118, NM(49), t219831, SITE(137826)); t219831; });
(void)({ const Value t219832 = x_88118; invoke(t219832, NM(141), SITE(137827), nullptr, uint32_t(0)); });
(void)({ const Value t219833 = x_88118; ({ const Value t219834[] = {f15123(add(get(q2_88122, NM(610), SITE(137828)), Value(0.1)), ox_88119, k_88121), Value(f15124(add(get(q2_88122, NM(636), SITE(137829)), Value(0.02)), y_88120, k_88121))}; invoke(t219833, NM(148), SITE(137830), t219834, uint32_t(2)); }); });
(void)({ const Value t219835 = x_88118; ({ const Value t219836[] = {f15123(add(sx_88123, Value(0.6)), ox_88119, k_88121), Value(f15124(get(q2_88122, NM(636), SITE(137831)), y_88120, k_88121))}; invoke(t219835, NM(147), SITE(137832), t219836, uint32_t(2)); }); });
(void)({ const Value t219837 = x_88118; ({ const Value t219838[] = {f15123(add(sx_88123, Value(0.66)), ox_88119, k_88121), Value(f15124(Value((num(sy_88124) - 0.05)), y_88120, k_88121))}; invoke(t219837, NM(147), SITE(137833), t219838, uint32_t(2)); }); });
(void)({ const Value t219839 = x_88118; ({ const Value t219840[] = {f15123(add(get(q2_88122, NM(610), SITE(137834)), Value(0.1)), ox_88119, k_88121), Value(f15124(Value((num(sy_88124) - 0.2)), y_88120, k_88121))}; invoke(t219839, NM(147), SITE(137835), t219840, uint32_t(2)); }); });
(void)({ const Value t219841 = x_88118; invoke(t219841, NM(143), SITE(137836), nullptr, uint32_t(0)); });
(void)({ const Value t219843 = ({ const Value t219842 = get(self, NM(1002), SITE(137837)); truthy(t219842) ? t219842 : G.FILL2_3981; }); set(x_88118, NM(49), t219843, SITE(137838)); t219843; });
(void)({ const Value t219844 = x_88118; ({ const Value t219845[] = {f15123(Value((num(get(q2_88122, NM(304), SITE(137839))) - 0.1)), ox_88119, k_88121), Value(f15124(add(get(q2_88122, NM(508), SITE(137840)), Value(0.045)), y_88120, k_88121)), Value(((({ Value t219846 = get(q2_88122, NM(610), SITE(137841)); (num(t219846) - num(get(q2_88122, NM(304), SITE(137842)))); }) + 0.2) * num(k_88121))), Value((0.06 * num(k_88121)))}; invoke(t219844, NM(243), SITE(137843), t219845, uint32_t(4)); }); });
(void)({ const Value t219847 = TX(3856); set(x_88118, NM(49), t219847, SITE(137844)); t219847; });
(void)({ const Value t219848 = x_88118; ({ const Value t219849[] = {f15123(Value((num(get(q2_88122, NM(304), SITE(137845))) - 0.1)), ox_88119, k_88121), Value(f15124(add(get(q2_88122, NM(508), SITE(137846)), Value(0.045)), y_88120, k_88121)), Value(((({ Value t219850 = get(q2_88122, NM(610), SITE(137847)); (num(t219850) - num(get(q2_88122, NM(304), SITE(137848)))); }) + 0.2) * num(k_88121))), Value((0.06 * num(k_88121)))}; invoke(t219848, NM(243), SITE(137849), t219849, uint32_t(4)); }); });
(void)({ const Value t219851 = x_88118; invoke(t219851, NM(61), SITE(137850), nullptr, uint32_t(0)); });
(void)({ const Value t219852 = x_88118; invoke(t219852, NM(141), SITE(137851), nullptr, uint32_t(0)); });
(void)({ const Value t219853 = self; ({ const Value t219854[] = {x_88118, ox_88119, y_88120, k_88121}; invoke(t219853, NM(1064), SITE(137852), t219854, uint32_t(4)); }); });
(void)({ const Value t219856 = ({ const Value t219855 = self; invoke(t219855, NM(464), SITE(137853), nullptr, uint32_t(0)); }); set(x_88118, NM(140), t219856, SITE(137854)); t219856; });
(void)({ const double t219857 = 1.0; set(x_88118, NM(144), Value(t219857), SITE(137855)); t219857; });
(void)({ const Value t219858 = TX(72); set(x_88118, NM(138), t219858, SITE(137856)); t219858; });
(void)({ const Value t219859 = x_88118; invoke(t219859, NM(145), SITE(137857), nullptr, uint32_t(0)); });
(void)({ const Value t219860 = x_88118; invoke(t219860, NM(61), SITE(137858), nullptr, uint32_t(0)); });
return undefined;
}
// line 135056
Value w15267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_89092 = c[0]; Value e_89093 = c[1]; Value y_89094 = c[2]; 
Value x_89095 = (truthy(({ const Value t222540 = ({ const Value t222538 = get(get(global(NM(31), SITE(140397)), NM(32), SITE(140398)), NM(43), SITE(140399)); ({ const Value t222539[] = {TX(4642)}; invoke(t222538, NM(2240), SITE(140400), t222539, uint32_t(1)); }); }); !truthy(t222540) ? t222540 : get(self, NM(1453), SITE(140401)); })) ? Value(({ double t222537 = (num(e_89093) - 210.0); Jmin(t222537, num(({ const Value t222535 = get(self, NM(1453), SITE(140395)); ({ const Value t222536[] = {l_89092, Value((num(y_89094) - 17.0)), e_89093, y_89094}; invoke(t222535, NM(450), SITE(140396), t222536, uint32_t(4)); }); }))); })) : l_89092);
return made(SHAPE(2107), {x_89095, Value((num(e_89093) - num(x_89095))), y_89094});
}
// keys2 135176
Value w15296(const Call& c) { (void)c;     Value id_89172 = c[0]; 
return ({ const Value t222718 = ({ const Value t222716 = global(NM(2), SITE(140559)); ({ const Value t222717[] = {global(NM(3347), SITE(140560))}; invoke(t222716, NM(421), SITE(140561), t222717, uint32_t(1)); }); }); ({ const Value t222719[] = {Value(function(w15297, "", 1, {id_89172}, 2))}; invoke(t222718, NM(4), SITE(140562), t222719, uint32_t(1)); }); });
}
// function 135579
Value w15359(const Call& c) { (void)c;   const Value done2_89311 = c.fn->held_()[0];  Value e_89313 = c[0]; 
if ((equal(get(e_89313, NM(179), SITE(141076)), TX(13497)) && !truthy(get(e_89313, NM(3379), SITE(141077))))) {
{
(void)({ const Value t223224 = e_89313; invoke(t223224, NM(2251), SITE(141078), nullptr, uint32_t(0)); });
(void)({ const Value t223225[] = {Value(true)}; call(done2_89311, undefined, t223225, uint32_t(1)); });
}
} else {
if (equal(get(e_89313, NM(179), SITE(141079)), TX(13498))) {
{
(void)({ const Value t223226 = e_89313; invoke(t223226, NM(3380), SITE(141080), nullptr, uint32_t(0)); });
(void)({ const Value t223227[] = {Value(false)}; call(done2_89311, undefined, t223227, uint32_t(1)); });
}
}
}
return undefined;
}
// function 137037
Value w15654(const Call& c) { Globals& G = *now_; (void)c;     Value e_89884 = c[0]; 
return Value(({ Value t226146 = ({ const Value t226143[] = {e_89884, TX(13548), TX(13551), TX(2006)}; call(G.at11_4146, undefined, t226143, uint32_t(4)); }); (num(t226146) * num(({ Value t226145 = ({ Value t226144 = get(e_89884, NM(300), SITE(143314)); add(t226144, Value((0.5 * num(get(e_89884, NM(3473), SITE(143315)))))); }); add(t226145, Value((0.5 * num(get(e_89884, NM(3472), SITE(143316)))))); }))); }));
}
// function 137054
Value w15669(const Call& c) { Globals& G = *now_; (void)c;     Value e_89899 = c[0]; 
return Value(({ double t226215 = ({ Value t226214 = ({ const Value t226211[] = {e_89899}; call(G.wet4_4154, undefined, t226211, uint32_t(1)); }); (num(t226214) * num(({ const Value t226212 = e_89899; ({ const Value t226213[] = {TX(1835), TX(7673), TX(2031), TX(1781), TX(13564), TX(13547)}; invoke(t226212, NM(6), SITE(143361), t226213, uint32_t(6)); }); }))); }); (t226215 * double(less(get(e_89899, NM(84), SITE(143362)), Value(1.0), 1))); }));
}
// function 137253
Value w15805(const Call& c) { (void)c;     Value e_90043 = c[0]; 
return Value(({ Value t227000 = ({ Value t226995 = ({ const Value t226991 = e_90043; ({ const Value t226992[] = {TX(40), TX(175)}; invoke(t226991, NM(6), SITE(143769), t226992, uint32_t(2)); }); }); add(t226995, Value((0.4 * num(({ const Value t226993 = e_90043; ({ const Value t226994[] = {TX(1835), TX(3111), TX(192)}; invoke(t226993, NM(6), SITE(143770), t226994, uint32_t(3)); }); }))))); }); (num(t227000) * ({ double t226999 = (0.75 * num(({ const Value t226996 = e_90043; ({ const Value t226997[] = {Value((-7.0)), Value((-1.0))}; invoke(t226996, NM(357), SITE(143771), t226997, uint32_t(2)); }); }))); (t226999 * num(({ Value t226998 = add(Value(0.6), get(e_90043, NM(3472), SITE(143772))); add(t226998, Value((0.8 * num(get(e_90043, NM(3473), SITE(143773)))))); }))); })); }));
}
// function 137275
Value w15826(const Call& c) { (void)c;     Value e_90064 = c[0]; 
return Value((({ Value t227153 = ({ Value t227150 = get(e_90064, NM(300), SITE(143851)); add(t227150, Value((0.3 * num(get(e_90064, NM(3473), SITE(143852)))))); }); (num(t227153) * num(({ const Value t227151 = e_90064; ({ const Value t227152[] = {TX(13564), TX(2031)}; invoke(t227151, NM(6), SITE(143853), t227152, uint32_t(2)); }); }))); }) * 1.1));
}
// function 137284
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value e_90077 = c[0]; 
return Value(({ double t227268 = ({ double t227265 = ({ Value t227263 = ({ const Value t227260 = e_90077; ({ const Value t227261[] = {Value(140.0), Value(300.0)}; invoke(t227260, NM(374), SITE(143912), t227261, uint32_t(2)); }); }); (num(t227263) * num(({ Value t227262 = get(e_90077, NM(300), SITE(143913)); add(t227262, Value((0.7 * num(get(e_90077, NM(3473), SITE(143914)))))); }))); }); (t227265 * num(({ const Value t227264[] = {get(e_90077, NM(84), SITE(143915)), Value(12.0), Value(18.0)}; call(G.up4_4166, undefined, t227264, uint32_t(3)); }))); }); (t227268 * num(({ const Value t227266 = e_90077; ({ const Value t227267[] = {TX(13554), TX(40), TX(184), TX(1811)}; invoke(t227266, NM(6), SITE(143916), t227267, uint32_t(4)); }); }))); }));
}
// hush 139502
Value w16132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t230965 = get(self, NM(167), SITE(147346)); ({ const Value t230966[] = {TX(13679)}; invoke(t230965, NM(2207), SITE(147347), t230966, uint32_t(1)); }); });
(void)({ const double t230967 = 0.0; set(self, NM(915), Value(t230967), SITE(147348)); t230967; });
return undefined;
}
// room 139873
Value w16169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91279 = c[0]; Value w_91280 = c[1]; Value h4_91281 = c[2]; 
const Value t231385 = get(self, NM(150), SITE(147834)); needObject(t231385); Value k_91282 = get(t231385, NM(117), SITE(147835)); Value X_91283 = get(t231385, NM(90), SITE(147836)); Value g_91284 = get(get(self, NM(150), SITE(147837)), NM(33), SITE(147838)); Value A3_91285 = ({ Value t231386 = G.ART_1167; element(t231386, get(self, NM(92), SITE(147839))); }); bool plane2_91286 = equal(get(get(self, NM(2141), SITE(147840)), NM(9), SITE(147841)), TX(8280)); Value W8_91287 = get(self, NM(513), SITE(147842)); Value B12_91288 = get(self, NM(67), SITE(147843)); double top2_91289 = Jmax(8.0, (num(h4_91281) * 0.055)); Value box10_91290 = Value(function(w16170, "box10", 5, {x_91279}, 2)); Value foot7_91291 = Value(function(w16171, "foot7", 3, {x_91279, k_91282}, 2));
Value G15_91292 = ({ const Value t231387 = x_91279; ({ const Value t231388[] = {Value(0.0), Value(top2_91289), Value(0.0), W8_91287}; invoke(t231387, NM(233), SITE(147844), t231388, uint32_t(4)); }); });
(void)({ const Value t231389 = G15_91292; ({ const Value t231390[] = {Value(0.0), TX(1456)}; invoke(t231389, NM(234), SITE(147845), t231390, uint32_t(2)); }); });
(void)({ const Value t231391 = G15_91292; ({ const Value t231392[] = {Value(0.22), TX(13683)}; invoke(t231391, NM(234), SITE(147846), t231392, uint32_t(2)); }); });
(void)({ const Value t231393 = G15_91292; ({ const Value t231394[] = {Value(1.0), TX(13684)}; invoke(t231393, NM(234), SITE(147847), t231394, uint32_t(2)); }); });
(void)({ const Value t231395 = G15_91292; set(x_91279, NM(49), t231395, SITE(147848)); t231395; });
(void)({ const Value t231396 = x_91279; ({ const Value t231397[] = {Value(0.0), Value(0.0), w_91280, W8_91287}; invoke(t231396, NM(243), SITE(147849), t231397, uint32_t(4)); }); });
(void)({ const Value t231398 = TX(13685); set(x_91279, NM(49), t231398, SITE(147850)); t231398; });
double P14_91293 = (2.1 * num(k_91282));
{ double q3_91313 = Jmod(({ Value t231401 = ({ const Value t231400[] = {get(A3_91285, NM(514), SITE(147851))}; call(X_91283, undefined, t231400, uint32_t(1)); }); (num(t231401) - (0.9 * num(k_91282))); }), P14_91293);
for (; less(Value(q3_91313), w_91280, 0); (void)(q3_91313 = (q3_91313 + P14_91293))) {
(void)({ const Value t231402 = x_91279; ({ const Value t231403[] = {Value(q3_91313), Value(top2_91289), Value(1.0), Value((num(W8_91287) - top2_91289))}; invoke(t231402, NM(243), SITE(147852), t231403, uint32_t(4)); }); });
} }
(void)({ const Value t231404 = TX(13686); set(x_91279, NM(49), t231404, SITE(147853)); t231404; });
(void)({ const Value t231405 = x_91279; ({ const Value t231406[] = {Value(0.0), Value((num(W8_91287) - (2.1 * num(k_91282)))), w_91280, Value(1.0)}; invoke(t231405, NM(243), SITE(147854), t231406, uint32_t(4)); }); });
(void)({ const Value t231407 = TX(3659); set(x_91279, NM(49), t231407, SITE(147855)); t231407; });
(void)({ const Value t231408 = x_91279; ({ const Value t231409[] = {Value(0.0), Value((num(W8_91287) - (0.32 * num(k_91282)))), w_91280, Value((0.32 * num(k_91282)))}; invoke(t231408, NM(243), SITE(147856), t231409, uint32_t(4)); }); });
(void)({ const Value t231410 = G.RED17_4226; set(x_91279, NM(49), t231410, SITE(147857)); t231410; });
(void)({ const Value t231411 = x_91279; ({ const Value t231412[] = {Value(0.0), Value((num(W8_91287) - (0.34 * num(k_91282)))), w_91280, Value(Jmax(1.0, (0.025 * num(k_91282))))}; invoke(t231411, NM(243), SITE(147858), t231412, uint32_t(4)); }); });
(void)({ const Value t231413 = TX(13687); set(x_91279, NM(49), t231413, SITE(147859)); t231413; });
(void)({ const Value t231414 = x_91279; ({ const Value t231415[] = {Value(0.0), Value(0.0), w_91280, Value(top2_91289)}; invoke(t231414, NM(243), SITE(147860), t231415, uint32_t(4)); }); });
(void)({ const Value t231416 = TX(13688); set(x_91279, NM(49), t231416, SITE(147861)); t231416; });
(void)({ const Value t231417 = x_91279; ({ const Value t231418[] = {Value(0.0), Value((top2_91289 - 1.0)), w_91280, Value(1.0)}; invoke(t231417, NM(243), SITE(147862), t231418, uint32_t(4)); }); });
(void)(G15_91292 = ({ const Value t231419 = x_91279; ({ const Value t231420[] = {Value(0.0), W8_91287, Value(0.0), g_91284}; invoke(t231419, NM(233), SITE(147863), t231420, uint32_t(4)); }); }));
(void)({ const Value t231421 = G15_91292; ({ const Value t231422[] = {Value(0.0), TX(3639)}; invoke(t231421, NM(234), SITE(147864), t231422, uint32_t(2)); }); });
(void)({ const Value t231423 = G15_91292; ({ const Value t231424[] = {Value(1.0), TX(1544)}; invoke(t231423, NM(234), SITE(147865), t231424, uint32_t(2)); }); });
(void)({ const Value t231425 = G15_91292; set(x_91279, NM(49), t231425, SITE(147866)); t231425; });
(void)({ const Value t231426 = x_91279; ({ const Value t231427[] = {Value(0.0), W8_91287, w_91280, Value((num(g_91284) - num(W8_91287)))}; invoke(t231426, NM(243), SITE(147867), t231427, uint32_t(4)); }); });
for (Walk t231428(listed({Value(0.17), Value(0.5), Value(0.83)})); t231428.next();) { Value f3_91314 = t231428.now();
{
double L2_91315 = (num(w_91280) * num(f3_91314)); double l_91316 = Jmin(130.0, (num(w_91280) * 0.2));
(void)({ double t231429 = (num(h4_91281) * 0.3); f1710(x_91279, Value(L2_91315), Value((top2_91289 + 4.0)), Value((l_91316 * 0.95)), Value(t231429), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t231430 = (num(h4_91281) * 0.28); f1710(x_91279, Value(L2_91315), W8_91287, Value((l_91316 * 0.8)), Value(t231430), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t231431 = TX(13689); set(x_91279, NM(49), t231431, SITE(147868)); t231431; });
(void)({ const Value t231432 = x_91279; ({ const Value t231433[] = {Value((L2_91315 - (l_91316 / 2.0))), Value((top2_91289 - 3.0)), Value(l_91316), Value(3.0)}; invoke(t231432, NM(243), SITE(147869), t231433, uint32_t(4)); }); });
(void)({ const Value t231434 = TX(4296); set(x_91279, NM(49), t231434, SITE(147870)); t231434; });
(void)({ const Value t231435 = x_91279; ({ const Value t231436[] = {Value((L2_91315 - (l_91316 * 0.45))), add(W8_91287, Value(((num(g_91284) - num(W8_91287)) * 0.45))), Value((l_91316 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_91282))))}; invoke(t231435, NM(243), SITE(147871), t231436, uint32_t(4)); }); });
}
}
Box* q2_91294 = box(Value((0.16 * num(k_91282))));
bool door4_91295 = ((num(get(self, NM(3575), SITE(147872))) * 0.47) > 1.5);
if (door4_91295) {
{
(void)({ Value t231437 = q2_91294->v; double t231438 = (num(W8_91287) - (2.15 * num(k_91282))); double t231439 = (1.05 * num(k_91282)); f16170(t231437, Value(t231438), Value(t231439), Value((2.15 * num(k_91282))), TX(13690), TX(13691), Value(1.4), undefined, x_91279); });
(void)({ const Value t231440 = TX(13305); set(x_91279, NM(140), t231440, SITE(147873)); t231440; });
(void)({ const double t231441 = (0.1 * num(k_91282)); set(x_91279, NM(144), Value(t231441), SITE(147874)); t231441; });
(void)({ const Value t231442 = x_91279; invoke(t231442, NM(141), SITE(147875), nullptr, uint32_t(0)); });
(void)({ const Value t231443 = x_91279; ({ const Value t231444[] = {({ Value t231445 = q2_91294->v; add(t231445, Value((0.22 * num(k_91282)))); }), Value((num(W8_91287) - (1.95 * num(k_91282))))}; invoke(t231443, NM(148), SITE(147876), t231444, uint32_t(2)); }); });
(void)({ const Value t231446 = x_91279; ({ const Value t231447[] = {({ Value t231448 = q2_91294->v; add(t231448, Value((0.62 * num(k_91282)))); }), Value((num(W8_91287) - (0.3 * num(k_91282))))}; invoke(t231446, NM(147), SITE(147877), t231447, uint32_t(2)); }); });
(void)({ const Value t231449 = x_91279; invoke(t231449, NM(145), SITE(147878), nullptr, uint32_t(0)); });
(void)({ Value t231451 = ({ Value t231450 = q2_91294->v; add(t231450, Value((0.9 * num(k_91282)))); }); double t231452 = (num(W8_91287) - (1.15 * num(k_91282))); double t231453 = (0.05 * num(k_91282)); double t231454 = (0.34 * num(k_91282)); f16170(t231451, Value(t231452), Value(t231453), Value(t231454), G.DARK10_4225, null, undefined, undefined, x_91279); });
(void)(q2_91294->v = ({ Value t231455 = q2_91294->v; add(t231455, Value((1.35 * num(k_91282)))); }));
}
}
{
double cw_91317 = (0.98 * num(k_91282)); double ch2_91318 = (1.5 * num(k_91282)); double y_91319 = ({ double t231456 = (num(B12_91288) - ch2_91318); (t231456 - (0.1 * num(k_91282))); });
(void)f16171(add(q2_91294->v, Value((cw_91317 / 2.0))), B12_91288, Value((cw_91317 * 0.62)), undefined, x_91279, k_91282);
(void)(G15_91292 = ({ const Value t231457 = x_91279; ({ const Value t231458[] = {q2_91294->v, Value(0.0), add(q2_91294->v, Value(cw_91317)), Value(0.0)}; invoke(t231457, NM(233), SITE(147879), t231458, uint32_t(4)); }); }));
(void)({ const Value t231459 = G15_91292; ({ const Value t231460[] = {Value(0.0), TX(6648)}; invoke(t231459, NM(234), SITE(147880), t231460, uint32_t(2)); }); });
(void)({ const Value t231461 = G15_91292; ({ const Value t231462[] = {Value(0.35), TX(3641)}; invoke(t231461, NM(234), SITE(147881), t231462, uint32_t(2)); }); });
(void)({ const Value t231463 = G15_91292; ({ const Value t231464[] = {Value(1.0), TX(6648)}; invoke(t231463, NM(234), SITE(147882), t231464, uint32_t(2)); }); });
(void)({ Value t231465 = q2_91294->v; Value t231466 = G15_91292; f16170(t231465, Value(y_91319), Value(cw_91317), Value(ch2_91318), t231466, G.INK8_4221, Value(1.1), Value(2.0), x_91279); });
double Y_91320 = (y_91319 + (0.07 * num(k_91282)));
for (Walk t231467(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t231467.next();) { Value d_91322 = t231467.now();
{
(void)({ Value t231469 = ({ Value t231468 = q2_91294->v; add(t231468, Value((0.06 * num(k_91282)))); }); double t231470 = Y_91320; double t231471 = (cw_91317 - (0.12 * num(k_91282))); f16170(t231469, Value(t231470), Value(t231471), Value(((num(d_91322) * num(k_91282)) - 1.0)), TX(13692), TX(13693), Value(0.7), Value(0.8), x_91279); });
(void)({ const Value t231472 = TX(3501); set(x_91279, NM(49), t231472, SITE(147883)); t231472; });
(void)({ const Value t231473 = x_91279; ({ const Value t231474[] = {({ Value t231475 = q2_91294->v; add(t231475, Value((0.27 * num(k_91282)))); }), Value(({ double t231476 = Y_91320; (t231476 + Jmax(1.0, (0.025 * num(k_91282)))); })), Value((cw_91317 - (0.54 * num(k_91282)))), Value(Jmax(1.0, (0.03 * num(k_91282))))}; invoke(t231473, NM(243), SITE(147884), t231474, uint32_t(4)); }); });
(void)(Y_91320 = ({ double t231478 = Y_91320; (t231478 + ({ double t231477 = (num(d_91322) * num(k_91282)); (t231477 + (0.02 * num(k_91282))); })); }));
}
}
(void)({ const Value t231479 = G.INK8_4221; set(x_91279, NM(49), t231479, SITE(147885)); t231479; });
for (Walk t231480(listed({Value(0.14), Value(0.84)})); t231480.next();) { Value e_91323 = t231480.now();
{
(void)({ const Value t231481 = x_91279; invoke(t231481, NM(141), SITE(147886), nullptr, uint32_t(0)); });
(void)({ const Value t231482 = x_91279; ({ const Value t231483[] = {({ Value t231484 = q2_91294->v; add(t231484, Value((num(e_91323) * num(k_91282)))); }), Value((num(B12_91288) - (0.05 * num(k_91282)))), Value((0.055 * num(k_91282))), Value(0.0), Value(G.TAU64_4219)}; invoke(t231482, NM(158), SITE(147887), t231483, uint32_t(5)); }); });
(void)({ const Value t231485 = x_91279; invoke(t231485, NM(143), SITE(147888), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231486 = listed({q2_91294->v, Value(y_91319), Value(cw_91317)}); set(self, NM(2075), t231486, SITE(147889)); t231486; });
(void)({ Value t231490 = get(self, NM(2141), SITE(147891)); ({ const double t231489 = (({ Value t231488 = ({ Value t231487 = add(q2_91294->v, Value(cw_91317)); add(t231487, Value((0.12 * num(k_91282)))); }); (num(t231488) - num(get(self, NM(1039), SITE(147890)))); }) / num(k_91282)); set(t231490, NM(2974), Value(t231489), SITE(147892)); t231489; }); });
(void)({ const Value t231493 = listed({add(q2_91294->v, Value((cw_91317 / 2.0))), Value(({ double t231491 = (top2_91289 + (0.3 * num(k_91282))); Jmax(t231491, (y_91319 - (0.62 * num(k_91282)))); })), Value((({ double t231492 = (y_91319 - (0.62 * num(k_91282))); (t231492 > (top2_91289 + (0.27 * num(k_91282)))); }) ? (0.2 * num(k_91282)) : 0.0))}); set(self, NM(1956), t231493, SITE(147893)); t231493; });

(void)({ Value t231495 = ({ Value t231494 = q2_91294->v; add(t231494, Value((0.05 * num(k_91282)))); }); double t231496 = (y_91319 - (0.34 * num(k_91282))); double t231497 = (0.29 * num(k_91282)); double t231498 = (0.34 * num(k_91282)); f16170(t231495, Value(t231496), Value(t231497), Value(t231498), TX(3653), G.INK8_4221, Value(0.8), Value(1.5), x_91279); });
(void)({ const Value t231499 = G.DARK10_4225; set(x_91279, NM(49), t231499, SITE(147894)); t231499; });
(void)({ const Value t231500 = x_91279; ({ const Value t231501[] = {({ Value t231502 = q2_91294->v; add(t231502, Value((0.09 * num(k_91282)))); }), Value((y_91319 - (0.3 * num(k_91282)))), Value((0.21 * num(k_91282))), Value((0.07 * num(k_91282)))}; invoke(t231500, NM(243), SITE(147895), t231501, uint32_t(4)); }); });
(void)({ const Value t231503 = x_91279; ({ const Value t231504[] = {({ Value t231505 = q2_91294->v; add(t231505, Value((0.1 * num(k_91282)))); }), Value((y_91319 - (0.17 * num(k_91282)))), Value((0.19 * num(k_91282))), Value((0.13 * num(k_91282)))}; invoke(t231503, NM(243), SITE(147896), t231504, uint32_t(4)); }); });
(void)f16172(0.155, TX(2540), box10_91290, q2_91294, k_91282, y_91319, x_91279);
(void)f16172(0.385, TX(2540), box10_91290, q2_91294, k_91282, y_91319, x_91279);
(void)f16172(0.48, TX(2540), box10_91290, q2_91294, k_91282, y_91319, x_91279);
(void)f16172(0.585, G.RED17_4226, box10_91290, q2_91294, k_91282, y_91319, x_91279);
{
double a2_91326 = num(({ Value t231506 = q2_91294->v; add(t231506, Value((0.69 * num(k_91282)))); })); double b_91327 = (y_91319 - (0.17 * num(k_91282))); double c2_91328 = (0.27 * num(k_91282)); double d_91329 = (0.17 * num(k_91282));
(void)({ const Value t231507 = G.INK8_4221; set(x_91279, NM(140), t231507, SITE(147897)); t231507; });
(void)({ const double t231508 = Jmax(0.9, (0.02 * num(k_91282))); set(x_91279, NM(144), Value(t231508), SITE(147898)); t231508; });
(void)({ const Value t231509 = x_91279; invoke(t231509, NM(141), SITE(147899), nullptr, uint32_t(0)); });
(void)({ const Value t231510 = x_91279; ({ const Value t231511[] = {Value((a2_91326 + (0.04 * num(k_91282)))), Value(b_91327)}; invoke(t231510, NM(148), SITE(147900), t231511, uint32_t(2)); }); });
(void)({ const Value t231512 = x_91279; ({ const Value t231513[] = {Value((a2_91326 + (0.04 * num(k_91282)))), Value((b_91327 - (0.045 * num(k_91282))))}; invoke(t231512, NM(147), SITE(147901), t231513, uint32_t(2)); }); });
(void)({ const Value t231514 = x_91279; ({ const Value t231515[] = {Value(((a2_91326 + c2_91328) - (0.04 * num(k_91282)))), Value((b_91327 - (0.045 * num(k_91282))))}; invoke(t231514, NM(147), SITE(147902), t231515, uint32_t(2)); }); });
(void)({ const Value t231516 = x_91279; ({ const Value t231517[] = {Value(((a2_91326 + c2_91328) - (0.04 * num(k_91282)))), Value(b_91327)}; invoke(t231516, NM(147), SITE(147903), t231517, uint32_t(2)); }); });
(void)({ const Value t231518 = x_91279; invoke(t231518, NM(145), SITE(147904), nullptr, uint32_t(0)); });
(void)({ const double t231519 = Jmax(0.6, (0.008 * num(k_91282))); set(x_91279, NM(144), Value(t231519), SITE(147905)); t231519; });
(void)({ const Value t231520 = TX(6573); set(x_91279, NM(140), t231520, SITE(147906)); t231520; });
(void)({ const Value t231521 = x_91279; invoke(t231521, NM(141), SITE(147907), nullptr, uint32_t(0)); });
(void)({ const Value t231522 = x_91279; ({ const Value t231523[] = {Value(((a2_91326 + c2_91328) - (0.02 * num(k_91282)))), Value(b_91327)}; invoke(t231522, NM(148), SITE(147908), t231523, uint32_t(2)); }); });
(void)({ const Value t231524 = x_91279; ({ const Value t231525[] = {Value(((a2_91326 + c2_91328) + (0.1 * num(k_91282)))), Value((b_91327 - (0.34 * num(k_91282))))}; invoke(t231524, NM(147), SITE(147909), t231525, uint32_t(2)); }); });
(void)({ const Value t231526 = x_91279; invoke(t231526, NM(145), SITE(147910), nullptr, uint32_t(0)); });
(void)f16170(Value(a2_91326), Value(b_91327), Value(c2_91328), Value(d_91329), TX(13694), G.INK8_4221, Value(0.8), Value(1.5), x_91279);
(void)({ const Value t231527 = TX(13695); set(x_91279, NM(49), t231527, SITE(147911)); t231527; });
(void)({ const Value t231528 = x_91279; invoke(t231528, NM(141), SITE(147912), nullptr, uint32_t(0)); });
(void)({ const Value t231529 = x_91279; ({ const Value t231530[] = {Value((a2_91326 + (d_91329 * 0.5))), Value((b_91327 + (d_91329 * 0.52))), Value((d_91329 * 0.37)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231529, NM(158), SITE(147913), t231530, uint32_t(5)); }); });
(void)({ const Value t231531 = x_91279; invoke(t231531, NM(143), SITE(147914), nullptr, uint32_t(0)); });
if (less(k_91282, Value(34.0), 1)) {
{
(void)({ const Value t231532 = TX(1532); set(x_91279, NM(140), t231532, SITE(147915)); t231532; });
(void)({ const double t231533 = 0.5; set(x_91279, NM(144), Value(t231533), SITE(147916)); t231533; });
for (Walk t231534(listed({Value(0.14), Value(0.26)})); t231534.next();) { Value r_91330 = t231534.now();
{
(void)({ const Value t231535 = x_91279; invoke(t231535, NM(141), SITE(147917), nullptr, uint32_t(0)); });
(void)({ const Value t231536 = x_91279; ({ const Value t231537[] = {Value((a2_91326 + (d_91329 * 0.5))), Value((b_91327 + (d_91329 * 0.52))), Value((d_91329 * num(r_91330))), Value(0.0), Value(G.TAU64_4219)}; invoke(t231536, NM(158), SITE(147918), t231537, uint32_t(5)); }); });
(void)({ const Value t231538 = x_91279; invoke(t231538, NM(145), SITE(147919), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t231539 = TX(13696); set(x_91279, NM(49), t231539, SITE(147920)); t231539; });
(void)({ const Value t231540 = x_91279; ({ const Value t231541[] = {Value((a2_91326 + (d_91329 * 0.98))), Value((b_91327 + (d_91329 * 0.2))), Value((c2_91328 - (d_91329 * 1.1))), Value((d_91329 * 0.24))}; invoke(t231540, NM(243), SITE(147921), t231541, uint32_t(4)); }); });
(void)({ const Value t231542 = G.RED17_4226; set(x_91279, NM(49), t231542, SITE(147922)); t231542; });
(void)({ const Value t231543 = x_91279; ({ const Value t231544[] = {Value((a2_91326 + (d_91329 * 1.2))), Value((b_91327 + (d_91329 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_91282)))), Value((d_91329 * 0.24))}; invoke(t231543, NM(243), SITE(147923), t231544, uint32_t(4)); }); });
(void)({ const Value t231545 = TX(6573); set(x_91279, NM(49), t231545, SITE(147924)); t231545; });
for (Walk t231546(listed({Value(1.1), Value(1.42)})); t231546.next();) { Value e_91331 = t231546.now();
{
(void)({ const Value t231547 = x_91279; invoke(t231547, NM(141), SITE(147925), nullptr, uint32_t(0)); });
(void)({ const Value t231548 = x_91279; ({ const Value t231549[] = {Value((a2_91326 + (d_91329 * num(e_91331)))), Value((b_91327 + (d_91329 * 0.7))), Value((d_91329 * 0.1)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231548, NM(158), SITE(147926), t231549, uint32_t(5)); }); });
(void)({ const Value t231550 = x_91279; invoke(t231550, NM(143), SITE(147927), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_91332 = (num(w_91280) - (0.1 * num(k_91282))); double s3_91333 = (0.34 * num(k_91282)); double y_91334 = (num(W8_91287) - (1.98 * num(k_91282))); const Value t231551 = listOf(get(self, NM(317), SITE(147928))); Value wx_91335 = element(t231551, 0.0); Value wy_91336 = element(t231551, 1.0); Value ww_91337 = element(t231551, 2.0); Value wh_91338 = element(t231551, 3.0); double r_91339 = ({ Value t231554 = ({ Value t231553 = ({ const Value t231552[] = {get(A3_91285, NM(512), SITE(147929))}; call(X_91283, undefined, t231552, uint32_t(1)); }); add(t231553, Value((1.52 * num(k_91282)))); }); Jmax(num(t231554), num((less(Value(y_91334), add(add(wy_91336, wh_91338), Value(4.0)), 0) ? add(add(wx_91335, ww_91337), Value(8.0)) : Value(0.0)))); });
if (((r_91339 + s3_91333) < e_91332)) {
{
(void)f16170(Value(r_91339), Value(y_91334), Value(s3_91333), Value(s3_91333), TX(13697), G.INK8_4221, Value(0.7), Value((s3_91333 / 2.0)), x_91279);
(void)({ const Value t231555 = TX(1347); set(x_91279, NM(140), t231555, SITE(147930)); t231555; });
(void)({ const double t231556 = Jmax(1.0, (0.035 * num(k_91282))); set(x_91279, NM(144), Value(t231556), SITE(147931)); t231556; });
(void)({ const Value t231557 = x_91279; invoke(t231557, NM(141), SITE(147932), nullptr, uint32_t(0)); });
(void)({ const Value t231558 = x_91279; ({ const Value t231559[] = {Value((r_91339 + (s3_91333 / 2.0))), Value((y_91334 + (s3_91333 * 0.5))), Value((s3_91333 * 0.22)), Value(M_PI), Value(G.TAU64_4219)}; invoke(t231558, NM(158), SITE(147933), t231559, uint32_t(5)); }); });
(void)({ const Value t231560 = x_91279; invoke(t231560, NM(145), SITE(147934), nullptr, uint32_t(0)); });
(void)({ const Value t231561 = TX(1347); set(x_91279, NM(49), t231561, SITE(147935)); t231561; });
for (Walk t231562(listed({Value((-1.0)), Value(1.0)})); t231562.next();) { Value d_91342 = t231562.now();
{
(void)({ const Value t231563 = x_91279; invoke(t231563, NM(141), SITE(147936), nullptr, uint32_t(0)); });
(void)({ const Value t231564 = x_91279; ({ const Value t231565[] = {Value(((r_91339 + (s3_91333 / 2.0)) + ((num(d_91342) * s3_91333) * 0.22))), Value((y_91334 + (s3_91333 * 0.56))), Value((s3_91333 * 0.08)), Value((s3_91333 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU64_4219)}; invoke(t231564, NM(142), SITE(147937), t231565, uint32_t(7)); }); });
(void)({ const Value t231566 = x_91279; invoke(t231566, NM(143), SITE(147938), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_91343 = ({ Value t231568 = ({ const Value t231567[] = {get(A3_91285, NM(512), SITE(147939))}; call(X_91283, undefined, t231567, uint32_t(1)); }); add(t231568, Value((2.86 * num(k_91282)))); });
if ((less(add(a2_91343, Value((0.15 * num(k_91282)))), w_91280, 0) && !truthy(get(self, NM(2634), SITE(147940))))) {
{
(void)({ double t231569 = (num(W8_91287) - (1.2 * num(k_91282))); double t231570 = (0.155 * num(k_91282)); double t231571 = (0.5 * num(k_91282)); f16170(a2_91343, Value(t231569), Value(t231570), Value(t231571), TX(355), G.INK8_4221, Value(0.8), Value(2.5), x_91279); });
(void)({ Value t231572 = add(a2_91343, Value((0.048 * num(k_91282)))); double t231573 = (num(W8_91287) - (1.28 * num(k_91282))); double t231574 = (0.06 * num(k_91282)); double t231575 = (0.09 * num(k_91282)); f16170(t231572, Value(t231573), Value(t231574), Value(t231575), G.DARK10_4225, null, undefined, undefined, x_91279); });
(void)({ const Value t231576 = TX(2540); set(x_91279, NM(49), t231576, SITE(147941)); t231576; });
(void)({ const Value t231577 = x_91279; ({ const Value t231578[] = {add(a2_91343, Value((0.032 * num(k_91282)))), Value((num(W8_91287) - (1.0 * num(k_91282)))), Value((0.09 * num(k_91282))), Value((0.1 * num(k_91282)))}; invoke(t231577, NM(243), SITE(147942), t231578, uint32_t(4)); }); });
}
}
}
bool stand7_91340 = ((num(get(self, NM(3575), SITE(147943))) * 0.53) > 1.9);
double pw_91341 = ({ double t231581 = (1.5 * num(k_91282)); Jmin(t231581, ({ double t231580 = (e_91332 - num(({ const Value t231579[] = {get(A3_91285, NM(512), SITE(147944))}; call(X_91283, undefined, t231579, uint32_t(1)); }))); (t231580 - (3.2 * num(k_91282))); })); });
if (({ double t231582 = pw_91341; (t231582 > (1.05 * num(k_91282))); })) {
{
if (stand7_91340) {
(void)(pw_91341 = ({ double t231583 = pw_91341; Jmin(t231583, ((((num(B12_91288) - (1.28 * num(k_91282))) - top2_91289) - 5.0) / 0.56)); }));
}
double px3_91344 = ({ double t231584 = (e_91332 - pw_91341); (t231584 - (0.02 * num(k_91282))); }); double ph_91345 = (pw_91341 * 0.56); double py2_91346 = Jmax((top2_91289 + 5.0), ((num(W8_91287) - (2.62 * num(k_91282))) - (ph_91345 * 0.3)));
(void)({ double t231585 = pw_91341; f16170(Value(px3_91344), Value(py2_91346), Value(t231585), Value(ph_91345), TX(1550), G.INK8_4221, Value(1.3), Value(0.5), x_91279); });
(void)({ double t231587 = ({ double t231586 = (px3_91344 + (pw_91341 * 0.5)); (t231586 - ((1.14 * pw_91341) * 0.185)); }); double t231588 = (pw_91341 * 0.185); f1587(x_91279, Value(27.0), Value(t231587), Value((py2_91346 + (ph_91345 * 0.7))), Value(t231588), made(SHAPE(798), {TX(1515), TX(1667)})); });
if ((pw_91341 > 58.0)) {
{
(void)({ const Value t231589 = TX(13698); set(x_91279, NM(49), t231589, SITE(147945)); t231589; });
(void)({ const Value t231591 = ({ const Value t231590[] = {Value(Jmax(7.0, (pw_91341 * 0.07))), Value(500.0)}; call(G.F_114, undefined, t231590, uint32_t(2)); }); set(x_91279, NM(48), t231591, SITE(147946)); t231591; });
(void)({ const Value t231592 = TX(34); set(x_91279, NM(52), t231592, SITE(147947)); t231592; });
(void)({ const Value t231593 = x_91279; ({ const Value t231594[] = {TX(13699), Value((px3_91344 + (pw_91341 / 2.0))), Value((py2_91346 + (ph_91345 * 0.92)))}; invoke(t231593, NM(53), SITE(147948), t231594, uint32_t(3)); }); });
}
}
}
}
if (stand7_91340) {
(void)({ const Value t231595 = self; ({ const Value t231596[] = {x_91279, Value((num(w_91280) - (0.95 * num(k_91282)))), B12_91288, k_91282, box10_91290, foot7_91291}; invoke(t231595, NM(613), SITE(147949), t231596, uint32_t(6)); }); });
}
}
(void)(G15_91292 = ({ const Value t231597 = x_91279; ({ const Value t231598[] = {Value(0.0), g_91284, Value(0.0), h4_91281}; invoke(t231597, NM(233), SITE(147950), t231598, uint32_t(4)); }); }));
(void)({ const Value t231599 = G15_91292; ({ const Value t231600[] = {Value(0.0), TX(5460)}; invoke(t231599, NM(234), SITE(147951), t231600, uint32_t(2)); }); });
(void)({ const Value t231601 = G15_91292; ({ const Value t231602[] = {Value(1.0), TX(2415)}; invoke(t231601, NM(234), SITE(147952), t231602, uint32_t(2)); }); });
(void)({ const Value t231603 = G15_91292; set(x_91279, NM(49), t231603, SITE(147953)); t231603; });
(void)({ const Value t231604 = x_91279; ({ const Value t231605[] = {Value(0.0), g_91284, w_91280, Value((num(h4_91281) - num(g_91284)))}; invoke(t231604, NM(243), SITE(147954), t231605, uint32_t(4)); }); });
Box* s2_91296 = box(Value(7.0));

{ double n3_91347 = double(i32(((num(w_91280) * (num(h4_91281) - num(g_91284))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t231607 = n3_91347; n3_91347 = (t231607 - 1.0); t231607; })); ) {
{
(void)({ const Value t231608 = ((f16173(s2_91296) < 0.5) ? TX(13700) : TX(480)); set(x_91279, NM(49), t231608, SITE(147955)); t231608; });
double r_91348 = (0.5 + (f16173(s2_91296) * 1.1));
(void)({ const Value t231609 = x_91279; ({ const Value t231610[] = {Value((f16173(s2_91296) * num(w_91280))), ({ Value t231612 = add(g_91284, Value(3.0)); add(t231612, Value(({ double t231611 = f16173(s2_91296); (t231611 * (num(h4_91281) - num(g_91284))); }))); }), Value((r_91348 * 1.6)), Value(r_91348)}; invoke(t231609, NM(243), SITE(147956), t231610, uint32_t(4)); }); });
}
} }
(void)({ const Value t231613 = TX(4052); set(x_91279, NM(49), t231613, SITE(147957)); t231613; });
(void)({ const Value t231614 = x_91279; ({ const Value t231615[] = {Value(0.0), g_91284, w_91280, Value(1.2)}; invoke(t231614, NM(243), SITE(147958), t231615, uint32_t(4)); }); });
(void)({ const Value t231616 = TX(13315); set(x_91279, NM(49), t231616, SITE(147959)); t231616; });
(void)({ const Value t231617 = x_91279; ({ const Value t231618[] = {Value(0.0), add(g_91284, Value(1.2)), w_91280, Value(Jmax(1.0, (0.035 * num(k_91282))))}; invoke(t231617, NM(243), SITE(147960), t231618, uint32_t(4)); }); });
if (plane2_91286) {
return undefined;
}
double D9_91298 = (num(h4_91281) - num(g_91284)); Value rolls_91299 = get(self, NM(1148), SITE(147961)); Value ends4_91300 = Value(array());
for (Walk t231619(rolls_91299); t231619.next();) { Value a2_91349 = t231619.now();
{
Value c2_91350 = ({ const Value t231620[] = {get(a2_91349, NM(0), SITE(147962))}; call(X_91283, undefined, t231620, uint32_t(1)); }); double l_91351 = (num(c2_91350) - (0.92 * num(k_91282))); Value r_91352 = add(c2_91350, Value((0.92 * num(k_91282))));
if (truthy(({ const Value t231624 = lengthOf(ends4_91300, SITE(147963)); !truthy(t231624) ? t231624 : Value(less(Value(l_91351), ({ Value t231623 = element(({ const Value t231621 = ends4_91300; ({ const Value t231622[] = {Value((-1.0))}; invoke(t231621, NM(6), SITE(147964), t231622, uint32_t(1)); }); }), 1.0); add(t231623, Value((0.2 * num(k_91282)))); }), 0)); }))) {
(void)({ const Value t231627 = r_91352; put(({ const Value t231625 = ends4_91300; ({ const Value t231626[] = {Value((-1.0))}; invoke(t231625, NM(6), SITE(147965), t231626, uint32_t(1)); }); }), Value(1.0), t231627); t231627; });
} else {
(void)({ const Value t231628 = ends4_91300; ({ const Value t231629[] = {listed({Value(l_91351), r_91352})}; invoke(t231628, NM(5), SITE(147966), t231629, uint32_t(1)); }); });
}
}
}
for (Walk t231630(ends4_91300); t231630.next();) { const Value t231631 = listOf(t231630.now()); Value l_91353 = element(t231631, 0.0); Value r_91354 = element(t231631, 1.0);
{
(void)(G15_91292 = ({ const Value t231632 = x_91279; ({ const Value t231633[] = {Value(0.0), g_91284, Value(0.0), h4_91281}; invoke(t231632, NM(233), SITE(147967), t231633, uint32_t(4)); }); }));
(void)({ const Value t231634 = G15_91292; ({ const Value t231635[] = {Value(0.0), TX(13701)}; invoke(t231634, NM(234), SITE(147968), t231635, uint32_t(2)); }); });
(void)({ const Value t231636 = G15_91292; ({ const Value t231637[] = {Value(1.0), TX(13702)}; invoke(t231636, NM(234), SITE(147969), t231637, uint32_t(2)); }); });
(void)({ const Value t231638 = G15_91292; set(x_91279, NM(49), t231638, SITE(147970)); t231638; });
(void)({ const Value t231639 = x_91279; ({ const Value t231640[] = {l_91353, g_91284, Value((num(r_91354) - num(l_91353))), Value((D9_91298 - (0.05 * num(k_91282))))}; invoke(t231639, NM(243), SITE(147971), t231640, uint32_t(4)); }); });
(void)({ const Value t231641 = TX(3635); set(x_91279, NM(140), t231641, SITE(147972)); t231641; });
(void)({ const double t231642 = 1.0; set(x_91279, NM(144), Value(t231642), SITE(147973)); t231642; });
(void)({ const Value t231643 = x_91279; ({ const Value t231644[] = {add(l_91353, Value(0.5)), add(g_91284, Value(0.5)), Value(((num(r_91354) - num(l_91353)) - 1.0)), Value(((D9_91298 - (0.05 * num(k_91282))) - 1.0))}; invoke(t231643, NM(338), SITE(147974), t231644, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2141), SITE(147975)), NM(1997), SITE(147976)), Value(2.0)) && less(lengthOf(rolls_91299, SITE(147977)), Value(1.0), 1))) {
{
Value a2_91355 = ({ const Value t231645[] = {get(element(rolls_91299, 0.0), NM(0), SITE(147978))}; call(X_91283, undefined, t231645, uint32_t(1)); }); Value b_91356 = ({ const Value t231646[] = {get(({ const Value t231647 = rolls_91299; ({ const Value t231648[] = {Value((-1.0))}; invoke(t231647, NM(6), SITE(147979), t231648, uint32_t(1)); }); }), NM(0), SITE(147980))}; call(X_91283, undefined, t231646, uint32_t(1)); }); Value y_91357 = add(g_91284, Value((G.DRUM_4220 * num(k_91282))));
(void)({ const Value t231649 = TX(13703); set(x_91279, NM(49), t231649, SITE(147981)); t231649; });
(void)({ const Value t231650 = x_91279; ({ const Value t231651[] = {a2_91355, Value((num(y_91357) - (0.09 * num(k_91282)))), Value((num(b_91356) - num(a2_91355))), Value((0.18 * num(k_91282)))}; invoke(t231650, NM(243), SITE(147982), t231651, uint32_t(4)); }); });
(void)({ double t231652 = (num(y_91357) - (0.035 * num(k_91282))); double t231653 = (num(b_91356) - num(a2_91355)); double t231654 = (0.07 * num(k_91282)); Value t231655 = G.STEEL9_4224; f16170(a2_91355, Value(t231652), Value(t231653), Value(t231654), t231655, G.INK8_4221, Value(0.7), Value(0.0), x_91279); });
}
}
for (Walk t231656(rolls_91299); t231656.next();) { Value a2_91358 = t231656.now();
{
Value c2_91359 = ({ const Value t231657[] = {get(a2_91358, NM(0), SITE(147983))}; call(X_91283, undefined, t231657, uint32_t(1)); }); Value y_91360 = add(g_91284, Value((G.DRUM_4220 * num(k_91282))));
(void)({ const Value t231658 = TX(13704); set(x_91279, NM(49), t231658, SITE(147984)); t231658; });
(void)({ const Value t231659 = G.INK8_4221; set(x_91279, NM(140), t231659, SITE(147985)); t231659; });
(void)({ const double t231660 = 0.8; set(x_91279, NM(144), Value(t231660), SITE(147986)); t231660; });
(void)({ const Value t231661 = x_91279; invoke(t231661, NM(141), SITE(147987), nullptr, uint32_t(0)); });
(void)({ const Value t231662 = x_91279; ({ const Value t231663[] = {Value((num(c2_91359) - (0.1 * num(k_91282)))), y_91360}; invoke(t231662, NM(148), SITE(147988), t231663, uint32_t(2)); }); });
(void)({ const Value t231664 = x_91279; ({ const Value t231665[] = {add(c2_91359, Value((0.1 * num(k_91282)))), y_91360}; invoke(t231664, NM(147), SITE(147989), t231665, uint32_t(2)); }); });
(void)({ const Value t231666 = x_91279; ({ const Value t231667[] = {add(c2_91359, Value((0.3 * num(k_91282)))), Value((num(h4_91281) - (0.05 * num(k_91282))))}; invoke(t231666, NM(147), SITE(147990), t231667, uint32_t(2)); }); });
(void)({ const Value t231668 = x_91279; ({ const Value t231669[] = {Value((num(c2_91359) - (0.3 * num(k_91282)))), Value((num(h4_91281) - (0.05 * num(k_91282))))}; invoke(t231668, NM(147), SITE(147991), t231669, uint32_t(2)); }); });
(void)({ const Value t231670 = x_91279; invoke(t231670, NM(146), SITE(147992), nullptr, uint32_t(0)); });
(void)({ const Value t231671 = x_91279; invoke(t231671, NM(143), SITE(147993), nullptr, uint32_t(0)); });
(void)({ const Value t231672 = x_91279; invoke(t231672, NM(145), SITE(147994), nullptr, uint32_t(0)); });
}
}
for (Walk t231673(ends4_91300); t231673.next();) { const Value t231674 = listOf(t231673.now()); Value l_91361 = element(t231674, 0.0); Value r_91362 = element(t231674, 1.0);
{
Value cut3_91363 = ({ const Value t231677 = ({ const Value t231675 = rolls_91299; ({ const Value t231676[] = {Value(function(w16174, "", 1, {X_91283}, 2))}; invoke(t231675, NM(41), SITE(147995), t231676, uint32_t(1)); }); }); ({ const Value t231678[] = {Value(function(w16175, "", 1, {l_91361, r_91362}, 2))}; invoke(t231677, NM(4), SITE(147996), t231678, uint32_t(1)); }); });
Value p_91364 = l_91361;
for (Walk t231679(({ Arr* t231680 = array(2); spread(t231680, cut3_91363); t231680->push(null); Value{t231680}; })); t231679.next();) { Value c2_91367 = t231679.now();
{
Value e_91368 = (equal(c2_91367, null) ? r_91362 : Value((num(c2_91367) - (0.33 * num(k_91282)))));
if (less(e_91368, p_91364, 1)) {
{
(void)({ Value t231681 = p_91364; double t231682 = (num(g_91284) - 0.5); double t231683 = (num(e_91368) - num(p_91364)); double t231684 = Jmax(2.0, (0.05 * num(k_91282))); f16170(t231681, Value(t231682), Value(t231683), Value(t231684), TX(3634), G.INK8_4221, Value(0.6), Value(0.0), x_91279); });
{ Value u_91369 = add(p_91364, Value(1.0));
for (; ({ Value t231686 = u_91369; less(t231686, Value((num(e_91368) - 3.0)), 0); }); (void)(u_91369 = add(u_91369, Value(7.0)))) {
{
(void)({ const Value t231687 = TX(13705); set(x_91279, NM(49), t231687, SITE(147997)); t231687; });
(void)({ const Value t231688 = x_91279; ({ const Value t231689[] = {u_91369, add(g_91284, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_91282))))}; invoke(t231688, NM(243), SITE(147998), t231689, uint32_t(4)); }); });
}
} }
}
}
(void)(p_91364 = (equal(c2_91367, null) ? r_91362 : add(c2_91367, Value((0.33 * num(k_91282))))));
}
}
}
}
{
const Value t231690 = listOf(element(ends4_91300, 0.0)); Value l_91370 = element(t231690, 0.0); double y_91371 = ((num(h4_91281) - (0.05 * num(k_91282))) - 1.0);
(void)({ const Value t231691 = TX(1643); set(x_91279, NM(49), t231691, SITE(147999)); t231691; });
(void)({ const Value t231692 = x_91279; ({ const Value t231693[] = {add(l_91370, Value((0.13 * num(k_91282)))), Value((y_91371 - (0.055 * num(k_91282)))), Value((0.075 * num(k_91282))), Value((0.055 * num(k_91282)))}; invoke(t231692, NM(243), SITE(148000), t231693, uint32_t(4)); }); });
(void)({ const Value t231694 = TX(13701); set(x_91279, NM(49), t231694, SITE(148001)); t231694; });
(void)({ const Value t231695 = x_91279; ({ const Value t231696[] = {add(l_91370, Value((0.15 * num(k_91282)))), Value((y_91371 - (0.055 * num(k_91282)))), Value((0.035 * num(k_91282))), Value((0.02 * num(k_91282)))}; invoke(t231695, NM(243), SITE(148002), t231696, uint32_t(4)); }); });
}
return undefined;
}
// line8 140183
Value f16180(Value l_91412, Value n3_91413, Value c2_91414, double lw_91415, Value x_91380, Value P14_91395) { 
(void)({ const Value t231832 = c2_91414; set(x_91380, NM(140), t231832, SITE(148106)); t231832; });
(void)({ const double t231833 = lw_91415; set(x_91380, NM(144), Value(t231833), SITE(148107)); t231833; });
(void)({ const Value t231834 = TX(72); set(x_91380, NM(138), t231834, SITE(148108)); t231834; });
(void)({ const Value t231835 = x_91380; invoke(t231835, NM(141), SITE(148109), nullptr, uint32_t(0)); });
bool on13_91416 = false;
for (Walk t231836(l_91412); t231836.next();) { const Value t231837 = listOf(t231836.now()); Value r_91417 = element(t231837, 0.0); Value q2_91418 = element(t231837, 1.0);
{
Value p_91419 = ({ const Value t231838[] = {r_91417, (truthy(n3_91413) ? Value(f16179(q2_91418, r_91417)) : q2_91418), n3_91413}; call(P14_91395, undefined, t231838, uint32_t(3)); });
if (on13_91416) { (void)({ const Value t231839 = x_91380; ({ Arr* t231840 = array(1); spread(t231840, p_91419); const Value t231840r = invoke(t231839, NM(147), SITE(148110), t231840->a, uint32_t(t231840->n)); keep(t231840); t231840r; }); });
 } else { (void)({ const Value t231841 = x_91380; ({ Arr* t231842 = array(1); spread(t231842, p_91419); const Value t231842r = invoke(t231841, NM(148), SITE(148111), t231842->a, uint32_t(t231842->n)); keep(t231842); t231842r; }); });
 }
(void)(on13_91416 = true);
}
}
(void)({ const Value t231843 = x_91380; invoke(t231843, NM(145), SITE(148112), nullptr, uint32_t(0)); });
return undefined;
}
// function 140451
Value w16198(const Call& c) { (void)c;   const Value x_91490 = c.fn->held_()[0]; const double a2_91503 = num(c.fn->held_()[1]); const Value k_91492 = c.fn->held_()[2]; const double y_91504 = num(c.fn->held_()[3]); const double b_91505 = num(c.fn->held_()[4]); const double shake_91499 = num(c.fn->held_()[5]);   
(void)({ const Value t232134 = x_91490; invoke(t232134, NM(141), SITE(148357), nullptr, uint32_t(0)); });
(void)({ const Value t232135 = x_91490; ({ const Value t232136[] = {Value((a2_91503 - (0.17 * num(k_91492)))), Value(y_91504)}; invoke(t232135, NM(148), SITE(148358), t232136, uint32_t(2)); }); });
(void)({ const Value t232137 = x_91490; ({ const Value t232138[] = {Value((b_91505 + (0.1 * num(k_91492)))), Value(((y_91504 + (0.1 * num(k_91492))) + shake_91499)), Value(b_91505), Value((y_91504 - (0.1 * num(k_91492)))), Value(b_91505), Value((y_91504 - (0.75 * num(k_91492))))}; invoke(t232137, NM(340), SITE(148359), t232138, uint32_t(6)); }); });
(void)({ const Value t232139 = x_91490; ({ const Value t232140[] = {Value((b_91505 + (shake_91499 * 0.4))), Value((-9.0))}; invoke(t232139, NM(147), SITE(148360), t232140, uint32_t(2)); }); });
return undefined;
}
// go4 142107
Value f16366(Value a2_92333, Value b_92334, double T4_92335, Value dt_92325) { 
double d_92336 = (num(b_92334) - num(a2_92333));
return ((std::fabs(d_92336) < 0.001) ? b_92334 : add(a2_92333, Value((d_92336 * (1.0 - std::exp(((-num(dt_92325)) / T4_92335)))))));
}
// added 144046
Value w16532(const Call& c) { (void)c;     Value l_92891 = c[0]; 
return ({ const Value t236028 = ({ const Value t236023 = global(NM(2), SITE(152265)); ({ const Value t236024[] = {({ const Value t236026 = ({ const Value t236025 = l_92891; truthy(t236025) ? t236025 : Value(array()); }); ({ const Value t236027[] = {Value(function(w16533, "", 2, {}, 2)), Value(object())}; invoke(t236026, NM(478), SITE(152266), t236027, uint32_t(2)); }); })}; invoke(t236023, NM(3), SITE(152267), t236024, uint32_t(1)); }); }); ({ const Value t236029[] = {Value(function(w16534, "", 1, {}, 2))}; invoke(t236028, NM(4), SITE(152268), t236029, uint32_t(1)); }); });
}
// roadable 144095
Value w16545(const Call& c) { Globals& G = *now_; (void)c;     Value i_92915 = c[0]; 
return Value((!!truthy(element(G.CARS4_4344, i_92915)) && !truthy(({ const Value t236056 = listed({TX(2819), TX(1149)}); ({ const Value t236057[] = {get(element(G.CARS4_4344, i_92915), NM(9), SITE(152290))}; invoke(t236056, NM(249), SITE(152291), t236057, uint32_t(1)); }); }))));
}
// function 144224
Value w16580(const Call& c) { (void)c;     Value x_92991 = c[0]; Value y_92992 = c[1]; 
return Value((num(y_92992) - num(x_92991)));
}
// few 144599
Value w16621(const Call& c) { (void)c;     Value s2_93060 = c[0]; Value t236358 = c[1]; if (t236358.undef()) t236358 = Value(4.0); Value n3_93061 = t236358; 
return made(SHAPE(2309), {TX(2961), n3_93061, glue({TX(13910), n3_93061, TX(13911)})});
}
// title 144663
Value w16642(const Call& c) { (void)c;      
return TX(13924);
}
// function 144676
Value w16677(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93106 = c.fn->held_()[0];  Value c2_93107 = c[0]; 
return ({ const Value t236432 = ({ const Value t236431[] = {s2_93106, c2_93107}; call(G.fit_4485, undefined, t236431, uint32_t(2)); }); !truthy(t236432) ? t236432 : Value(!truthy(get(c2_93107, NM(1846), SITE(152566)))); });
}
// wet 145495
Value w16791(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93377 = c[0]; 
Value e_93378 = get(s2_93377, NM(1934), SITE(153389));
(void)({ const Value t237538[] = {({ const bool t237546 = ((equal(({ Value t237540; t237540 = ({ const Value t237541 = e_93378; if (t237541.none()) goto L237539; get(t237541, NM(9), SITE(153390)); }); L237539: t237540; }), TX(3013)) && equal(get(e_93378, NM(1717), SITE(153391)), TX(3093))) && equal(({ Value t237543; t237543 = ({ const Value t237544 = get(e_93378, NM(295), SITE(153392)); if (t237544.none()) goto L237542; get(t237544, NM(83), SITE(153393)); }); L237542: t237543; }), TX(3014))); !t237546 ? Value(t237546) : ({ const Value t237545[] = {s2_93377, e_93378}; call(G.roadRubber_4511, undefined, t237545, uint32_t(2)); }); }), TX(14154)}; call(G.need2_4493, undefined, t237538, uint32_t(2)); });
(void)({ const bool t237547 = true; set(e_93378, NM(468), Value(t237547), SITE(153394)); t237547; });
if (!looseEqual(get(get(e_93378, NM(2003), SITE(153395)), NM(1954), SITE(153396)), null)) {
(void)({ Value t237552 = get(e_93378, NM(2003), SITE(153402)); ({ const Value t237551 = ({ const Value t237548[] = {Value(({ Value t237550 = get(get(e_93378, NM(2003), SITE(153397)), NM(1954), SITE(153398)); (num(t237550) * num(({ const Value t237549[] = {get(get(e_93378, NM(2003), SITE(153399)), NM(92), SITE(153400)), get(e_93378, NM(1320), SITE(153401)), TX(13892)}; call(G.over19_4423, undefined, t237549, uint32_t(3)); }))); }))}; call(G.r3_4331, undefined, t237548, uint32_t(1)); }); set(t237552, NM(1954), t237551, SITE(153403)); t237551; }); });
}
(void)({ const Value t237553 = G.A2_4497; ({ const Value t237554[] = {s2_93377}; invoke(t237553, NM(1471), SITE(153404), t237554, uint32_t(1)); }); });
return undefined;
}
// k 145624
bool f16820(Value i_93431) { Globals& G = *now_; 
return ((!truthy(({ const Value t237676 = listed({TX(2819), TX(1149)}); ({ const Value t237677[] = {({ Value t237679; t237679 = ({ const Value t237680 = element(G.CARS4_4344, i_93431); if (t237680.none()) goto L237678; get(t237680, NM(9), SITE(153531)); }); L237678: t237679; })}; invoke(t237676, NM(249), SITE(153532), t237677, uint32_t(1)); }); })) && !equal(({ Value t237682; t237682 = ({ const Value t237683 = element(G.CARS4_4344, i_93431); if (t237683.none()) goto L237681; get(t237683, NM(74), SITE(153533)); }); L237681: t237682; }), TX(2421))) && !equal(({ Value t237685; t237685 = ({ const Value t237686 = element(G.CARS4_4344, i_93431); if (t237686.none()) goto L237684; get(t237686, NM(74), SITE(153534)); }); L237684: t237685; }), TX(2825)));
}
// premiumOf 145631
Value w16822(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93434 = c[0]; Value car3_93435 = c[1]; 
return ({ const Value t237689[] = {Value(Jmax(35.0, ({ double t237690 = (f4664(car3_93435) * 0.006); (t237690 * Jpow(1.45, num(get(s2_93434, NM(1927), SITE(153540))))); })))}; call(G.round52_4334, undefined, t237689, uint32_t(1)); });
}
// base8 146639
Value w16863(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93524 = c[0]; 
return ({ Arr* t237851 = array(4); t237851->push(listed({TX(3396), ({ const Value t237852[] = {get(s2_93524, NM(864), SITE(153725))}; call(G.money_4333, undefined, t237852, uint32_t(1)); })})); t237851->push(listed({TX(2695), Value(toStr(get(s2_93524, NM(1885), SITE(153726))))})); t237851->push(listed({TX(14209), Value(toStr(Value(Jround(num(get(s2_93524, NM(18), SITE(153727)))))))})); spread(t237851, (truthy(get(s2_93524, NM(1887), SITE(153730))) ? listed({listed({TX(14210), ({ const Value t237853[] = {get(get(s2_93524, NM(1887), SITE(153728)), NM(37), SITE(153729))}; call(G.money_4333, undefined, t237853, uint32_t(1)); })})}) : Value(array()))); Value{t237851}; });
}
// function 146769
Value w16952(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93666 = c.fn->held_()[0];  Value p_93705 = c[0]; 
return ({ const bool t238786 = !truthy(element(get(c2_93666, NM(511), SITE(154684)), p_93705)); !t238786 ? Value(t238786) : ({ const Value t238784 = element(G.PARTS2_4498, p_93705); ({ const Value t238785[] = {get(c2_93666, NM(92), SITE(154685))}; invoke(t238784, NM(2598), SITE(154686), t238785, uint32_t(1)); }); }); });
}
// tune 147049
Value w17032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_93872 = c[0]; 
Value r_93873 = get(get(get(self, NM(3339), SITE(155409)), NM(575), SITE(155410)), NM(2191), SITE(155411)); Value c2_93874 = get(r_93873, NM(910), SITE(155412)); Value s2_93875 = ({ const Value t239378 = get(c2_93874, NM(162), SITE(155413)); truthy(t239378) ? t239378 : Value(object()); }); Value x_93876 = get(c2_93874, NM(2018), SITE(155414));
return ({ Obj* t239379 = object(7); copyInto(t239379, fresh4_93872); t239379->put(NM(1840), ({ const Value t239380 = get(s2_93875, NM(1840), SITE(155415)); !t239380.none() ? t239380 : Value(1.0); })); t239379->put(NM(1953), ({ const Value t239381 = get(s2_93875, NM(1953), SITE(155416)); !t239381.none() ? t239381 : Value(0.0); })); t239379->put(NM(2034), element(get(x_93876, NM(2034), SITE(155417)), 0.0)); t239379->put(NM(727), get(c2_93874, NM(727), SITE(155418))); t239379->put(NM(271), get(c2_93874, NM(271), SITE(155419))); copyInto(t239379, (truthy(({ const Value t239384 = get(r_93873, NM(391), SITE(155421)); !truthy(t239384) ? t239384 : Value(!truthy(get(r_93873, NM(1892), SITE(155422)))); })) ? made(SHAPE(2274), {({ const Value t239382 = self; ({ const Value t239383[] = {r_93873}; invoke(t239382, NM(420), SITE(155420), t239383, uint32_t(1)); }); })}) : Value(object()))); Value{t239379}; });
}
// slip 147123
Value w17047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_93926 = c[0]; Value t_93927 = c[1]; 
const Value t239467 = get(self, NM(3339), SITE(155592)); needObject(t239467); Value S37_93928 = get(t239467, NM(575), SITE(155593)); Value r_93929 = get(S37_93928, NM(2191), SITE(155594)); Value run9_93930 = get(r_93929, NM(311), SITE(155595)); Value res_93931 = ({ const Value t239468 = self; ({ const Value t239469[] = {t_93927}; invoke(t239468, NM(2243), SITE(155596), t239469, uint32_t(1)); }); }); Value o_93932 = ({ const Value t239470 = self; ({ const Value t239471[] = {res_93931}; invoke(t239470, NM(1940), SITE(155597), t239471, uint32_t(1)); }); }); Value th_93933 = get(run9_93930, NM(2003), SITE(155598)); Value y_93934 = ({ const Value t239473 = ({ const Value t239472 = get(run9_93930, NM(1955), SITE(155599)); !truthy(t239472) ? t239472 : Value(!truthy(get(run9_93930, NM(59), SITE(155600)))); }); !truthy(t239473) ? t239473 : get(run9_93930, NM(1956), SITE(155601)); }); Value w_93935 = ({ const Value t239476 = o_93932; !truthy(t239476) ? t239476 : ({ Value t239475 = ({ Value t239474 = G.WHY_4563; element(t239474, get(o_93932, NM(1957), SITE(155602))); }); element(t239475, (truthy(get(o_93932, NM(239), SITE(155603))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_93929, NM(2234), SITE(155604)))) {
(void)({ const Value t239477 = self; ({ const Value t239478[] = {r_93929, res_93931}; invoke(t239477, NM(396), SITE(155605), t239478, uint32_t(2)); }); });
}
(void)({ const Value t239526 = glue({TX(4415), (truthy(o_93932) ? (truthy(get(o_93932, NM(239), SITE(155607))) ? TX(3259) : glue({({ const Value t239479[] = {get(th_93933, NM(18), SITE(155606))}; call(G.h2_4561, undefined, t239479, uint32_t(1)); }), TX(14629)})) : (looseEqual(get(res_93931, NM(1954), SITE(155611)), null) ? TX(4402) : (less(get(res_93931, NM(1449), SITE(155610)), Value(0.0), 0) ? glue({({ const Value t239480[] = {get(res_93931, NM(1954), SITE(155608))}; call(G.f_4560, undefined, t239480, uint32_t(1)); }), TX(14630)}) : ({ const Value t239481[] = {get(res_93931, NM(1954), SITE(155609))}; call(G.f_4560, undefined, t239481, uint32_t(1)); })))), TX(14631), (truthy(o_93932) ? glue({TX(14632), w_93935, (truthy(({ const Value t239483 = regex(TX(14633), ""); ({ const Value t239484[] = {w_93935}; invoke(t239483, NM(196), SITE(155613), t239484, uint32_t(1)); }); })) ? glue({TX(190), ({ const Value t239482[] = {get(o_93932, NM(1958), SITE(155612))}; call(G.f_4560, undefined, t239482, uint32_t(1)); }), TX(2662)}) : TX(26)), TX(14634)}) : TX(26)), (truthy(({ const Value t239488 = get(get(S37_93928, NM(2217), SITE(155617)), NM(1029), SITE(155618)); !truthy(t239488) ? t239488 : Value((!looseEqual(get(res_93931, NM(1954), SITE(155619)), null) || less(get(res_93931, NM(1449), SITE(155620)), Value(0.0), 0))); })) ? ({ const Value t239486 = glue({TX(14635), ({ const Value t239485[] = {get(res_93931, NM(1449), SITE(155614)), Value(equal(get(run9_93930, NM(229), SITE(155615)), TX(3113)))}; call(G.startWord_4564, undefined, t239485, uint32_t(2)); }), TX(4474)}); ({ const Value t239487[] = {regex(TX(14636), ""), TX(26)}; invoke(t239486, NM(1515), SITE(155616), t239487, uint32_t(2)); }); }) : TX(26)), TX(14637), (truthy(th_93933) ? glue({TX(14638), ({ const Value t239489[] = {get(th_93933, NM(18), SITE(155621))}; call(G.h2_4561, undefined, t239489, uint32_t(1)); }), TX(14639)}) : TX(26)), TX(14640), (truthy(y_93934) ? ({ Value t239494 = ({ const Value t239490 = get(run9_93930, NM(1956), SITE(155622)); ({ const Value t239491[] = {Value(2.0)}; invoke(t239490, NM(157), SITE(155623), t239491, uint32_t(1)); }); }); f17049(TX(14205), t239494, ({ const Value t239492 = get(th_93933, NM(1956), SITE(155624)); ({ const Value t239493[] = {Value(2.0)}; invoke(t239492, NM(157), SITE(155625), t239493, uint32_t(1)); }); }), th_93933); }) : TX(26)), (truthy(({ const Value t239511 = ({ const Value t239508 = th_93933; !truthy(t239508) ? t239508 : Value(!truthy(y_93934)); }); !truthy(t239511) ? t239511 : Value((std::fabs(num(({ const Value t239509 = self; ({ const Value t239510[] = {run9_93930}; invoke(t239509, NM(835), SITE(155632), t239510, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t239507 = (less(({ const Value t239499 = self; ({ const Value t239500[] = {run9_93930}; invoke(t239499, NM(835), SITE(155628), t239500, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t239497 = ({ const Value t239495 = self; ({ const Value t239496[] = {run9_93930}; invoke(t239495, NM(835), SITE(155626), t239496, uint32_t(1)); }); }); ({ const Value t239498[] = {Value(2.0)}; invoke(t239497, NM(157), SITE(155627), t239498, uint32_t(1)); }); }) : TX(3189)); f17049(TX(14334), t239507, (less(({ const Value t239505 = self; ({ const Value t239506[] = {run9_93930}; invoke(t239505, NM(835), SITE(155631), t239506, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t239503 = Value((-num(({ const Value t239501 = self; ({ const Value t239502[] = {run9_93930}; invoke(t239501, NM(835), SITE(155629), t239502, uint32_t(1)); }); })))); ({ const Value t239504[] = {Value(2.0)}; invoke(t239503, NM(157), SITE(155630), t239504, uint32_t(1)); }); }) : TX(3189)), th_93933); }) : TX(26)), ({ Value t239516 = (truthy(({ const Value t239513 = get(res_93931, NM(1449), SITE(155634)); truthy(t239513) ? t239513 : Value(!looseEqual(get(res_93931, NM(1954), SITE(155635)), null)); })) ? ({ const Value t239512[] = {get(res_93931, NM(1449), SITE(155633))}; call(G.f_4560, undefined, t239512, uint32_t(1)); }) : TX(3189)); f17049(TX(14203), t239516, ({ const Value t239515 = th_93933; !truthy(t239515) ? t239515 : ({ const Value t239514[] = {get(th_93933, NM(1449), SITE(155636))}; call(G.f_4560, undefined, t239514, uint32_t(1)); }); }), th_93933); }), ({ Value t239520 = glue({TX(13408), ({ const Value t239517[] = {get(res_93931, NM(1954), SITE(155637))}; call(G.f_4560, undefined, t239517, uint32_t(1)); }), TX(14641)}); f17049(TX(14204), t239520, ({ const Value t239519 = th_93933; !truthy(t239519) ? t239519 : glue({TX(13408), ({ const Value t239518[] = {get(th_93933, NM(1954), SITE(155638))}; call(G.f_4560, undefined, t239518, uint32_t(1)); }), TX(14641)}); }), th_93933); }), (truthy(y_93934) ? ({ Value t239523 = ({ Value t239521 = get(res_93931, NM(1954), SITE(155639)); f17048(t239521, get(run9_93930, NM(1956), SITE(155640))); }); f17049(TX(14642), t239523, ({ Value t239522 = get(th_93933, NM(1954), SITE(155641)); f17048(t239522, get(th_93933, NM(1956), SITE(155642))); }), th_93933); }) : TX(26)), (truthy(({ const bool t239525 = !truthy(th_93933); !t239525 ? Value(t239525) : element(get(get(S37_93928, NM(311), SITE(155645)), NM(2232), SITE(155646)), 0.0); })) ? f17049(TX(14643), ({ const Value t239524[] = {element(element(get(get(S37_93928, NM(311), SITE(155643)), NM(2232), SITE(155644)), 0.0), 0.0)}; call(G.f_4560, undefined, t239524, uint32_t(1)); }), undefined, th_93933) : TX(26)), TX(14644)}); set(el2_93926, NM(2246), t239526, SITE(155647)); t239526; });
(void)({ const bool t239527 = true; set(get(S37_93928, NM(311), SITE(155648)), NM(303), Value(t239527), SITE(155649)); t239527; });
return undefined;
}
// function 147988
Value w17132(const Call& c) { (void)c;   const Value n3_94087 = c.fn->held_()[0]; const Value p_94094 = c.fn->held_()[1]; const Value paper2_94088 = c.fn->held_()[2];  Value w_94124 = c[0]; Value i_94125 = c[1]; 
if (less(n3_94087, Value((0.5 + (0.2 * num(i_94125)))), 0)) {
return undefined;
}
Value r_94126 = add(get(w_94124, NM(108), SITE(156157)), Value(0.025));
(void)({ const Value t240020 = p_94094; ({ const Value t240021[] = {get(w_94124, NM(0), SITE(156158)), get(w_94124, NM(108), SITE(156159)), Value(function(w17133, "", 1, {r_94126, i_94125, w_94124, paper2_94088}, 2))}; invoke(t240020, NM(410), SITE(156160), t240021, uint32_t(3)); }); });
return undefined;
}
// function 148253
Value w17160(const Call& c) { (void)c;     Value c2_94203 = c[0]; 
if (truthy(get(get(c2_94203, NM(64), SITE(156359)), NM(3728), SITE(156360)))) {
return undefined;
}
double g_94204 = ({ Value t240228 = get(get(c2_94203, NM(2101), SITE(156361)), NM(33), SITE(156362)); (num(t240228) - (0.13 * num(get(get(c2_94203, NM(2101), SITE(156363)), NM(117), SITE(156364))))); }); Value a2_94205 = add(get(get(get(get(c2_94203, NM(614), SITE(156365)), NM(6), SITE(156366)), NM(613), SITE(156367)), NM(0), SITE(156368)), Value(0.1)); double L2_94206 = Jmax(1.2, (num(add(get(get(c2_94203, NM(614), SITE(156369)), NM(108), SITE(156370)), Value(0.2))) - num(a2_94205))); double v_94207 = 0.22; double T22_94208 = (((2.0 * L2_94206) / v_94207) + 6.0); double u_94209 = Jmod(num(get(c2_94203, NM(104), SITE(156371))), T22_94208); double d1_94210 = (L2_94206 / v_94207); double dir_94211 = ((u_94209 < (d1_94210 + 3.0)) ? 1.0 : (-1.0)); Value X_94212 = ((u_94209 < d1_94210) ? add(a2_94205, Value((u_94209 * v_94207))) : ((u_94209 < (d1_94210 + 3.0)) ? add(a2_94205, Value(L2_94206)) : ((u_94209 < ((2.0 * d1_94210) + 3.0)) ? Value((num(add(a2_94205, Value(L2_94206))) - (((u_94209 - d1_94210) - 3.0) * v_94207))) : a2_94205)));
(void)({ const Value t240229 = get(c2_94203, NM(584), SITE(156372)); ({ const Value t240230[] = {({ const Value t240231 = c2_94203; ({ const Value t240232[] = {X_94212}; invoke(t240231, NM(90), SITE(156373), t240232, uint32_t(1)); }); }), Value(g_94204), Value(function(w17161, "", 1, {c2_94203, Value(dir_94211)}, 2))}; invoke(t240229, NM(6), SITE(156374), t240230, uint32_t(3)); }); });
(void)({ const Value t240233 = X_94212; set(get(c2_94203, NM(64), SITE(156375)), NM(3729), t240233, SITE(156376)); t240233; });
return undefined;
}
// tugs 148342
Value w17175(const Call& c) { Globals& G = *now_; (void)c;     Value a2_94244 = c[0]; Value b_94245 = c[1]; 
Value l_94246 = Value(array());
{ double q2_94247 = (M_PI / 14.0);
for (; ({ double t240298 = q2_94247; (t240298 < (num(b_94245) - 0.3)); }); (void)(q2_94247 = ({ double t240296 = q2_94247; (t240296 + (G.TAU27_1327 / 7.0)); }))) {
if (less(Value(q2_94247), a2_94244, 3)) {
(void)({ const Value t240299 = l_94246; ({ const Value t240300[] = {Value(q2_94247)}; invoke(t240299, NM(5), SITE(156433), t240300, uint32_t(1)); }); });
}
} }
return l_94246;
}
// stove 148666
Value w17243(const Call& c) { Globals& G = *now_; (void)c;     Value p_94331 = c[0]; Value t_94332 = c[1]; Value t240475 = c[2]; if (t240475.undef()) t240475 = Value(object()); Value s2_94333 = t240475; 
double f3_94334 = (0.7 + ({ double t240476 = (0.3 * std::sin((num(t_94332) * 7.0))); (t240476 * std::sin((num(t_94332) * 4.3))); }));
(void)({ const Value t240477 = p_94331; ({ const Value t240478[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t240477, NM(289), SITE(156564), t240478, uint32_t(3)); }); });
for (Walk t240479(listed({Value(0.07), Value(0.35)})); t240479.next();) { Value a2_94335 = t240479.now();
(void)({ const Value t240480 = p_94331; ({ const Value t240481[] = {listed({listed({a2_94335, Value(0.0)}), listed({add(a2_94335, Value((less(a2_94335, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_4650, Value(0.035)}; invoke(t240480, NM(168), SITE(156565), t240481, uint32_t(3)); }); });
}
(void)({ const Value t240482 = p_94331; ({ const Value t240483[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_4650}; invoke(t240482, NM(108), SITE(156566), t240483, uint32_t(5)); }); });
(void)({ const Value t240484 = p_94331; ({ const Value t240485[] = {TX(14717), ({ const Value t240486 = p_94331; ({ const Value t240487[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(14718)}), listed({Value(0.35), TX(14719)}), listed({Value(1.0), TX(4897)})}; invoke(t240486, NM(201), SITE(156567), t240487, uint32_t(7)); }); })}; invoke(t240484, NM(766), SITE(156568), t240485, uint32_t(2)); }); });
(void)({ const Value t240488 = p_94331; ({ const Value t240489[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(14720)}; invoke(t240488, NM(108), SITE(156569), t240489, uint32_t(5)); }); });
(void)({ const Value t240490 = p_94331; ({ const Value t240491[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5087)}; invoke(t240490, NM(108), SITE(156570), t240491, uint32_t(5)); }); });
(void)({ const Value t240492 = p_94331; ({ const Value t240493[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(14721)}; invoke(t240492, NM(108), SITE(156571), t240493, uint32_t(5)); }); });
(void)({ const Value t240494 = p_94331; ({ const Value t240495[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(14722), Value(1.0), Value(0.02)}; invoke(t240494, NM(108), SITE(156572), t240495, uint32_t(7)); }); });
{ double n3_94336 = 0.0;
for (; (n3_94336 < 4.0); (n3_94336 = (n3_94336 + 1.0))) {
(void)({ const Value t240497 = p_94331; ({ const Value t240498[] = {Value((0.145 + (n3_94336 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1471), Value(double(i32((130.0 + (60.0 * f3_94334))) | i32(0.0))), TX(14723), Value((0.6 + (0.4 * f3_94334))), TX(76)}), Value(0.0)}; invoke(t240497, NM(108), SITE(156573), t240498, uint32_t(6)); }); });
} }
(void)({ const Value t240499 = p_94331; ({ const Value t240500[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_4647}; invoke(t240499, NM(94), SITE(156574), t240500, uint32_t(4)); }); });
(void)({ const Value t240501 = p_94331; ({ const Value t240502[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(3802), Value(0.008)}; invoke(t240501, NM(168), SITE(156575), t240502, uint32_t(3)); }); });
(void)({ const Value t240503 = p_94331; ({ const Value t240504[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_94334))}; invoke(t240503, NM(288), SITE(156576), t240504, uint32_t(5)); }); });
return undefined;
}
// function 149170
Value w17281(const Call& c) { (void)c;     Value c2_94461 = c[0]; 
return ({ const Value t240857 = c2_94461; ({ const Value t240858[] = {TX(3688), Value(function(w17282, "", 1, {c2_94461}, 2))}; invoke(t240857, NM(2107), SITE(156775), t240858, uint32_t(2)); }); });
}
// function 149230
Value w17303(const Call& c) { (void)c;   const Value c2_94506 = c.fn->held_()[0];  Value p_94507 = c[0]; 
return ({ const Value t240961 = p_94507; ({ const Value t240962[] = {Value(0.36), Value(0.685), Value(function(w17304, "", 1, {c2_94506}, 2))}; invoke(t240961, NM(410), SITE(156868), t240962, uint32_t(3)); }); });
}
// answer 149312
Value w17321(const Call& c) { (void)c;     Value shop2_94580 = c[0]; Value id_94581 = c[1]; Value n3_94582 = c[2]; Value S37_94583 = c[3]; 
if ((equal(id_94581, TX(900)) || equal(id_94581, TX(3695)))) {
{
(void)({ const Value t241115[] = {TX(6273)}; call(S37_94583, undefined, t241115, uint32_t(1)); });
if ((equal(n3_94582, Value(3.0)) && !truthy(get(shop2_94580, NM(1939), SITE(157022))))) {
(void)({ const Value t241116 = shop2_94580; ({ const Value t241117[] = {TX(2731), TX(14817), Value(0.6)}; invoke(t241116, NM(3742), SITE(157023), t241117, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_94581, TX(3688))) {
{
(void)({ const Value t241118[] = {TX(4153), Value((-6.0))}; call(S37_94583, undefined, t241118, uint32_t(2)); });
if ((!truthy(get(shop2_94580, NM(1939), SITE(157024))) && equal(n3_94582, Value(1.0)))) {
(void)({ const Value t241119 = shop2_94580; ({ const Value t241120[] = {TX(2731), TX(14818), Value(0.5)}; invoke(t241119, NM(3742), SITE(157025), t241120, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_94581, TX(3692))) {
{
(void)({ const Value t241121[] = {TX(3682), Value((-8.0))}; call(S37_94583, undefined, t241121, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_94581, TX(3693))) {
{
(void)({ const Value t241122[] = {TX(1122), Value((-6.0))}; call(S37_94583, undefined, t241122, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_94581, TX(3691)) || equal(id_94581, TX(3689)))) {
{
(void)({ const Value t241123[] = {TX(14819)}; call(S37_94583, undefined, t241123, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t241124 = id_94581; ({ const Value t241125[] = {TX(1324)}; invoke(t241124, NM(331), SITE(157026), t241125, uint32_t(1)); }); }))) {
{
(void)({ const Value t241126[] = {TX(290)}; call(S37_94583, undefined, t241126, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 149507
Value w17351(const Call& c) { (void)c;     Value p2_94649 = c[0]; 
(void)({ const Value t241272 = p2_94649; ({ const Value t241273[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(3973)}; invoke(t241272, NM(108), SITE(157118), t241273, uint32_t(5)); }); });
(void)({ const Value t241274 = p2_94649; ({ const Value t241275[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(14705), Value(0.014)}; invoke(t241274, NM(158), SITE(157119), t241275, uint32_t(7)); }); });
(void)({ const Value t241276 = p2_94649; ({ const Value t241277[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(14705)}; invoke(t241276, NM(108), SITE(157120), t241277, uint32_t(5)); }); });
return undefined;
}
// function 149549
Value w17362(const Call& c) { (void)c;     Value q2_94677 = c[0]; Value n3_94678 = c[1]; 
return listed({q2_94677, TX(14819), Value((truthy(double(i32(num(n3_94678)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 150330
Value w17494(const Call& c) { (void)c;   const Value p_94890 = c.fn->held_()[0];  Value y_94892 = c[0]; Value z_94893 = c[1]; Value n3_94894 = c[2]; 
(void)({ const Value t241984 = p_94890; ({ const Value t241985[] = {Value(0.03), y_94892, Value(0.62), Value((num(z_94893) - 0.02)), TX(3923), TX(1487), Value(0.006)}; invoke(t241984, NM(108), SITE(157668), t241985, uint32_t(7)); }); });
(void)({ const Value t241986 = p_94890; ({ const Value t241987[] = {Value(0.06), Value((num(add(y_94892, z_94893)) - 0.05)), Value(0.56), Value(0.014), TX(1643), Value(0.0)}; invoke(t241986, NM(108), SITE(157669), t241987, uint32_t(6)); }); });
(void)({ const Value t241988 = p_94890; ({ const Value t241989[] = {({ Value t241990 = listed({TX(14909), TX(14910), TX(14911), TX(14912), TX(14913)}); element(t241990, (4.0 - num(n3_94894))); }), Value(0.34), add(y_94892, Value(0.02)), Value(0.034), TX(14914)}; invoke(t241988, NM(104), SITE(157670), t241989, uint32_t(5)); }); });
return add(y_94892, z_94893);
}
// function 150778
Value w17517(const Call& c) { (void)c;   const Value f3_94958 = c.fn->held_()[0];  Value c2_94959 = c[0]; 
if (truthy(get(get(c2_94959, NM(614), SITE(157787)), NM(904), SITE(157788)))) {
(void)({ const Value t242216[] = {c2_94959}; call(f3_94958, undefined, t242216, uint32_t(1)); });
}
return undefined;
}
// hired 150993
Value w17557(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95048 = c[0]; Value H6_95049 = c[1]; 
return (truthy(({ const Value t242443[] = {H6_95049, TX(2139)}; call(G.has7_4737, undefined, t242443, uint32_t(2)); })) ? a2_95048 : ({ Obj* t242442 = object(2); copyInto(t242442, a2_95048); t242442->put(NM(6), Value(function(w17558, "at", 1, {a2_95048}, 2))); Value{t242442}; }));
}
// function 151044
Value w17568(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95081 = c[0]; 
const Value t242537 = c2_95081; needObject(t242537); Value P14_95082 = get(t242537, NM(614), SITE(158070)); Value w_95083 = ({ const Value t242538[] = {TX(2726), get(P14_95082, NM(426), SITE(158071)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t242538, uint32_t(3)); }); double x_95084 = (num(get(P14_95082, NM(1571), SITE(158072))) - 0.62);
(void)({ const Value t242543 = ({ const Value t242541 = ({ const Value t242539 = w_95083; ({ const Value t242540[] = {TX(51), Value(3.0)}; invoke(t242539, NM(902), SITE(158073), t242540, uint32_t(2)); }); }); ({ const Value t242542[] = {Value(x_95084), Value(1.3)}; invoke(t242541, NM(898), SITE(158074), t242542, uint32_t(2)); }); }); ({ const Value t242544[] = {Value(1.0)}; invoke(t242543, NM(625), SITE(158075), t242544, uint32_t(1)); }); });
Value t0_95085 = get(w_95083, NM(104), SITE(158076));
(void)({ const Value t242553 = ({ const Value t242551 = ({ const Value t242549 = ({ const Value t242547 = ({ const Value t242545 = w_95083; ({ const Value t242546[] = {TX(1137), Value(2.4)}; invoke(t242545, NM(902), SITE(158077), t242546, uint32_t(2)); }); }); ({ const Value t242548[] = {TX(752), Value(1.8)}; invoke(t242547, NM(902), SITE(158078), t242548, uint32_t(2)); }); }); ({ const Value t242550[] = {TX(459), Value(1.2)}; invoke(t242549, NM(902), SITE(158079), t242550, uint32_t(2)); }); }); ({ const Value t242552[] = {get(P14_95082, NM(426), SITE(158080)), Value(1.1)}; invoke(t242551, NM(898), SITE(158081), t242552, uint32_t(2)); }); }); invoke(t242553, NM(65), SITE(158082), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95083, NM(104), SITE(158083)), Value(array()), listed({listed({Value(0.0), TX(3930), Value(0.0), Value(0.85), add(t0_95085, Value(0.4))}), listed({add(t0_95085, Value(0.4)), TX(974), Value((-3.0)), Value(0.85)})}), Value(function(w17569, "at", 1, {w_95083, t0_95085}, 2))});
}
// function 151123
Value w17595(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95150 = c[0]; 
const Value t242783 = c2_95150; needObject(t242783); Value P14_95151 = get(t242783, NM(614), SITE(158236)); Value w_95152 = ({ const Value t242784[] = {TX(2726), get(P14_95151, NM(426), SITE(158237))}; construct(G.Way2_4614, t242784, uint32_t(2)); });
(void)({ const Value t242795 = ({ const Value t242793 = ({ const Value t242791 = ({ const Value t242789 = ({ const Value t242787 = ({ const Value t242785 = w_95152; ({ const Value t242786[] = {Value(1.0)}; invoke(t242785, NM(625), SITE(158238), t242786, uint32_t(1)); }); }); ({ const Value t242788[] = {TX(720), Value(3.0)}; invoke(t242787, NM(902), SITE(158239), t242788, uint32_t(2)); }); }); ({ const Value t242790[] = {TX(1207), Value(3.0)}; invoke(t242789, NM(902), SITE(158240), t242790, uint32_t(2)); }); }); ({ const Value t242792[] = {TX(940), Value(1.6)}; invoke(t242791, NM(902), SITE(158241), t242792, uint32_t(2)); }); }); ({ const Value t242794[] = {TX(1044), Value(2.6)}; invoke(t242793, NM(902), SITE(158242), t242794, uint32_t(2)); }); }); invoke(t242795, NM(65), SITE(158243), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95152, NM(104), SITE(158244)), Value(array()), Value(array()), Value(function(w17596, "at", 1, {w_95152}, 2))});
}
// S19 151154
Value w17610(const Call& c) { Globals& G = *now_; (void)c;     Value t_95165 = c[0]; Value a2_95166 = c[1]; Value b_95167 = c[2]; 
return ({ const Value t242813[] = {Value(({ double t242814 = (num(t_95165) - num(a2_95166)); (t242814 / (num(b_95167) - num(a2_95166))); }))}; call(G.ease17_4770, undefined, t242813, uint32_t(1)); });
}
// lift 151157
Value w17615(const Call& c) { (void)c;      
return undefined;
}
// kin2 151160
Value w17618(const Call& c) { Globals& G = *now_; (void)c;     Value d_95172 = c[0]; 
return Value(equal(get(({ Value t242815 = G.DOOMED_164; element(t242815, get(d_95172, NM(117), SITE(158257))); }), NM(1484), SITE(158258)), TX(2639)));
}
// view 151688
Value w17690(const Call& c) { Globals& G = *now_; (void)c;   const double a2_95414 = num(c.fn->held_()[0]);  Value t_95420 = c[0]; 
return listed({Value((a2_95414 + 0.9)), Value(1.15), ({ const Value t243533[] = {Value(1.35), Value(1.6), ({ const Value t243534[] = {t_95420, Value(0.0), Value(5.0)}; call(G.S19_4773, undefined, t243534, uint32_t(3)); })}; call(G.mix25_4768, undefined, t243533, uint32_t(3)); })});
}
// at 153414
Value w17850(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_95836 = c.fn->held_()[0]; const Value h4_95834 = c.fn->held_()[1]; const Value k_95833 = c.fn->held_()[2]; const double a2_95832 = num(c.fn->held_()[3]);  Value t_95837 = c[0]; 
Value f3_95838 = ({ const Value t244346[] = {Value(((num(t_95837) - num(t0_95836)) / 0.34))}; call(G.clamp41_4854, undefined, t244346, uint32_t(1)); }); double b_95839 = (less(t_95837, add(t0_95836, Value(0.34)), 1) ? ({ double t244347 = (std::fabs(std::sin((((num(t_95837) - num(t0_95836)) - 0.34) * 11.0))) * 0.16); (t244347 * std::exp(((-((num(t_95837) - num(t0_95836)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2435), {({ const Value t244348 = h4_95834; ({ const Value t244349[] = {t_95837}; invoke(t244348, NM(6), SITE(159269), t244349, uint32_t(1)); }); }), listed({({ const Value t244350 = k_95833; ({ const Value t244351[] = {t_95837}; invoke(t244350, NM(6), SITE(159270), t244351, uint32_t(1)); }); })}), (truthy(({ const Value t244352[] = {t_95837, t0_95836, add(t0_95836, Value(2.0))}; call(G.on9_4859, undefined, t244352, uint32_t(3)); })) ? listed({Value(function(w17851, "", 1, {Value(a2_95832), f3_95838, Value(b_95839)}, 2))}) : Value(array()))});
}
// function 153509
Value w17876(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95915 = c[0]; 
Value w_95916 = ({ const Value t244560[] = {TX(2732), get(get(c2_95915, NM(614), SITE(159436)), NM(426), SITE(159437))}; construct(G.Way2_4614, t244560, uint32_t(2)); });
(void)({ const Value t244567 = ({ const Value t244565 = ({ const Value t244563 = ({ const Value t244561 = w_95916; ({ const Value t244562[] = {Value((-1.0))}; invoke(t244561, NM(625), SITE(159438), t244562, uint32_t(1)); }); }); ({ const Value t244564[] = {TX(725), Value(5.4), made(SHAPE(98), {TX(49)})}; invoke(t244563, NM(902), SITE(159439), t244564, uint32_t(3)); }); }); ({ const Value t244566[] = {TX(910), Value(2.0), made(SHAPE(101), {TX(4060), TX(409)})}; invoke(t244565, NM(902), SITE(159440), t244566, uint32_t(3)); }); }); invoke(t244567, NM(65), SITE(159441), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95916, NM(104), SITE(159442)), listed({listed({Value(1.4), TX(2732), TX(15161)})}), Value(array()), Value(function(w17877, "at", 1, {w_95916}, 2))});
}
// function 153548
Value w17898(const Call& c) { (void)c;      
return Value(1.0);
}
// function 153576
Value w17910(const Call& c) { (void)c;   Box* s2_95963 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_95963->v = Value(Jmod((num(s2_95963->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// gain 153676
Value w17917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t244666 = ({ double t244665 = Jpow(num(get(self, NM(401), SITE(159528))), 1.5); (t244665 * num(get(self, NM(2221), SITE(159529)))); }); (t244666 * G.LEVEL7_4870); }));
}
// function 154723
Value w18054(const Call& c) { (void)c;   const Value G15_96348 = c.fn->held_()[0]; const double up6_96356 = num(c.fn->held_()[1]);  Value p2_96398 = c[0]; 
return ({ const Value t246399 = p2_96398; ({ const Value t246400[] = {get(G15_96348, NM(1842), SITE(161199)), Value(0.0), Value(function(w18055, "", 1, {Value(up6_96356), G15_96348}, 2))}; invoke(t246399, NM(410), SITE(161200), t246400, uint32_t(3)); }); });
}
// idler 154829
Value w18070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96450 = c[0]; 
Value m3_96451 = ({ Value t246484 = get(self, NM(398), SITE(161307)); double t246485 = Jmax(0.0, ({ Value t246483 = get(self, NM(104), SITE(161308)); (num(t246483) - num(get(self, NM(3397), SITE(161309)))); })); f5527(t246484, t246485, get(self, NM(424), SITE(161310)), s2_96450); }); double j_96452 = (({ Value t246487 = get(s2_96450, NM(2607), SITE(161313)); equal(t246487, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t246486 = get(self, NM(104), SITE(161311)); (num(t246486) - num(get(s2_96450, NM(2607), SITE(161312)))); }));
return (((j_96452 < 0.9) && equal(get(self, NM(398), SITE(161314)), TX(2730))) ? ({ Obj* t246488 = object(4); copyInto(t246488, m3_96451); t246488->put(NM(10), null); t246488->put(NM(95), TX(916)); t246488->put(NM(614), made(SHAPE(241), {Value((0.16 * std::sin((num(({ const Value t246489[] = {Value((j_96452 / 0.45))}; call(G.clamp42_4896, undefined, t246489, uint32_t(1)); })) * M_PI))))})); Value{t246488}; }) : m3_96451);
}
// extras 154865
Value w18077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96486 = c[0]; Value where_96487 = c[1]; 
const Value t246557 = c2_96486; needObject(t246557); Value p_96488 = get(t246557, NM(584), SITE(161391)); Value P14_96489 = get(t246557, NM(614), SITE(161392)); Value V3_96490 = get(t246557, NM(2101), SITE(161393)); Value X_96491 = get(t246557, NM(90), SITE(161394)); Value s2_96492 = get(t246557, NM(64), SITE(161395)); Value t_96493 = get(t246557, NM(104), SITE(161396)); Value B12_96494 = get(V3_96490, NM(67), SITE(161397)); Value k_96495 = get(V3_96490, NM(117), SITE(161398)); Value at14_96496 = Value(function(w18078, "at14", 3, {p_96488, X_96491, B12_96494, k_96495}, 2));
if (truthy(({ Value t246558 = G.PLACE4_4814; element(t246558, get(self, NM(398), SITE(161399))); }))) {
(void)({ Value t246560; t246560 = ({ const Value t246562 = ({ Value t246561 = G.PLACE4_4814; element(t246561, get(self, NM(398), SITE(161400))); }); const Value t246563 = get(t246562, NM(3297), SITE(161401)); if (t246563.none()) goto L246559; ({ const Value t246564[] = {c2_96486, where_96487, at14_96496}; call(t246563, t246562, t246564, uint32_t(3)); }); }); L246559: t246560; });
} else {
if (equal(get(self, NM(398), SITE(161402)), TX(2730))) {
{
if (equal(where_96487, TX(1068))) {
{
if (truthy(get(s2_96492, NM(876), SITE(161403)))) {
(void)({ Value t246565 = add(get(get(get(P14_96489, NM(6), SITE(161404)), NM(1424), SITE(161405)), NM(0), SITE(161406)), Value(0.16)); f18078(t246565, Value(0.0), Value(function(w18079, "", 1, {t_96493}, 2)), p_96488, X_96491, B12_96494, k_96495); });
} else {
(void)({ Value t246566 = add(get(get(get(P14_96489, NM(6), SITE(161407)), NM(1424), SITE(161408)), NM(0), SITE(161409)), Value(0.16)); f18078(t246566, Value(0.0), Value(function(w18081, "", 1, {}, 2)), p_96488, X_96491, B12_96494, k_96495); });
}
}
}
if (truthy(({ const bool t246567 = equal(where_96487, TX(654)); !t246567 ? Value(t246567) : get(s2_96492, NM(3788), SITE(161410)); }))) {
{
double u_96505 = Jmod((num(t_96493) * 0.05), 1.0); Value a2_96506 = ({ const Value t246568[] = {add(element(get(P14_96489, NM(353), SITE(161411)), 1.0), Value(0.5)), add(get(P14_96489, NM(272), SITE(161412)), Value(0.3)), Value(u_96505)}; call(G.mix29_4897, undefined, t246568, uint32_t(3)); }); double y_96507 = (0.62 + (0.1 * std::sin((u_96505 * 9.0))));
(void)({ const Value t246569 = p_96488; ({ const Value t246570[] = {({ const Value t246571[] = {a2_96506}; call(X_96491, undefined, t246571, uint32_t(1)); }), ({ Value t246572 = get(V3_96490, NM(33), SITE(161413)); add(t246572, Value((y_96507 * num(k_96495)))); }), Value(function(w18083, "", 1, {t_96493}, 2))}; invoke(t246569, NM(6), SITE(161414), t246570, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t246573 = equal(where_96487, TX(654)); !t246573 ? Value(t246573) : get(s2_96492, NM(300), SITE(161415)); }))) {
(void)({ const Value t246574 = p_96488; ({ const Value t246575[] = {({ const Value t246576[] = {add(get(P14_96489, NM(426), SITE(161416)), Value(0.7))}; call(X_96491, undefined, t246576, uint32_t(1)); }), get(V3_96490, NM(33), SITE(161417)), Value(function(w18084, "", 1, {t_96493}, 2))}; invoke(t246574, NM(6), SITE(161418), t246575, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_96487, TX(1068))) {
(void)({ Value t246577 = get(get(get(P14_96489, NM(6), SITE(161419)), NM(3761), SITE(161420)), NM(0), SITE(161421)); Value t246578 = get(get(get(P14_96489, NM(6), SITE(161422)), NM(3761), SITE(161423)), NM(33), SITE(161424)); f18078(t246577, t246578, Value(function(w18086, "", 1, {s2_96492}, 2)), p_96488, X_96491, B12_96494, k_96495); });
}
if (truthy(({ const bool t246579 = equal(where_96487, TX(1068)); !t246579 ? Value(t246579) : get(s2_96492, NM(3791), SITE(161425)); }))) {
(void)({ Value t246580 = add(get(P14_96489, NM(2075), SITE(161426)), Value(0.6)); f18078(t246580, Value(1.6), Value(function(w18087, "", 1, {}, 2)), p_96488, X_96491, B12_96494, k_96495); });
}
Value w_96512 = get(get(P14_96489, NM(6), SITE(161427)), NM(2077), SITE(161428));
if (truthy(({ const bool t246581 = equal(where_96487, TX(1068)); !t246581 ? Value(t246581) : get(s2_96492, NM(3792), SITE(161429)); }))) {
(void)({ Value t246583 = ({ Value t246582 = get(w_96512, NM(0), SITE(161430)); add(t246582, Value((num(get(w_96512, NM(30), SITE(161431))) * 0.62))); }); Value t246584 = add(get(w_96512, NM(33), SITE(161432)), Value(0.3)); f18078(t246583, t246584, Value(function(w18088, "", 1, {}, 2)), p_96488, X_96491, B12_96494, k_96495); });
}
if (truthy(({ const bool t246585 = equal(where_96487, TX(1068)); !t246585 ? Value(t246585) : get(s2_96492, NM(3793), SITE(161433)); }))) {
(void)({ Value t246587 = ({ Value t246586 = get(w_96512, NM(0), SITE(161434)); add(t246586, Value((num(get(w_96512, NM(30), SITE(161435))) * 0.3))); }); Value t246588 = add(get(w_96512, NM(33), SITE(161436)), Value(0.5)); f18078(t246587, t246588, Value(function(w18089, "", 1, {}, 2)), p_96488, X_96491, B12_96494, k_96495); });
}
if (truthy(({ const Value t246590 = ({ const bool t246589 = equal(where_96487, TX(654)); !t246589 ? Value(t246589) : get(s2_96492, NM(3795), SITE(161437)); }); !truthy(t246590) ? t246590 : Value(!truthy(get(self, NM(311), SITE(161438)))); }))) {
{
double L2_96518 = (({ Value t246591 = get(P14_96489, NM(272), SITE(161439)); (num(t246591) - num(get(P14_96489, NM(37), SITE(161440)))); }) + 1.0); double a2_96519 = ({ double t246592 = (num(get(P14_96489, NM(37), SITE(161441))) - 0.4); (t246592 + Jmod((num(t_96493) * 0.16), L2_96518)); });
(void)({ const Value t246593 = p_96488; ({ const Value t246594[] = {({ const Value t246595[] = {Value(a2_96519)}; call(X_96491, undefined, t246595, uint32_t(1)); }), get(V3_96490, NM(33), SITE(161442)), Value(function(w18090, "", 1, {t_96493}, 2))}; invoke(t246593, NM(6), SITE(161443), t246594, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// scene2 155285
Value w18170(const Call& c) { Globals& G = *now_; (void)c;     Value d_96709 = c[0]; Value play_96710 = c[1]; Value t247152 = c[2]; if (t247152.undef()) t247152 = Value(15.4); Value hour_96711 = t247152; 
return made(SHAPE(2522), {TX(2185), (equal(get(d_96709, NM(65), SITE(161937)), TX(4304)) ? TX(1950) : get(({ Value t247153 = G.SELLERS_4925; element(t247153, get(d_96709, NM(80), SITE(161935))); }), NM(909), SITE(161936))), get(d_96709, NM(92), SITE(161938)), get(d_96709, NM(1002), SITE(161939)), get(d_96709, NM(1826), SITE(161940)), get(d_96709, NM(1325), SITE(161941)), Value(0.0), hour_96711, play_96710});
}
// see2 155286
Value w18171(const Call& c) { (void)c;     Value G15_96712 = c[0]; Value m3_96713 = c[1]; Value t_96714 = c[2]; Value u_96715 = c[3]; 
return made(SHAPE(2523), {listed({Value(function(w18172, "", 1, {G15_96712, m3_96713, u_96715}, 2))}), listed({Value(function(w18173, "", 1, {G15_96712, m3_96713, t_96714}, 2))})});
}
// dateOf 155799
Value w18244(const Call& c) { (void)c;     Value q2_96863 = c[0]; 
Value d_96864 = ({ const Value t247599[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t247600 = get(q2_96863, NM(82), SITE(162292)); !t247600.none() ? t247600 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t247601 = get(q2_96863, NM(82), SITE(162293)); !t247601.none() ? t247601 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(491), SITE(162294)), t247599, uint32_t(6)); });
return d_96864;
}
// topAt 155961
Value w18274(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96978 = c[0]; 
double i_96979 = 0.0;
while ((({ double t247781 = i_96979; (t247781 < (num(lengthOf(G.TOP10_4989, SITE(162375))) - 2.0)); }) && less(element(({ Value t247782 = G.TOP10_4989; element(t247782, (i_96979 + 1.0)); }), 0.0), a2_96978, 0))) {
(i_96979 = (i_96979 + 1.0));
}
const Value t247785 = listOf(listed({({ Value t247783 = G.TOP10_4989; element(t247783, i_96979); }), ({ Value t247784 = G.TOP10_4989; element(t247784, (i_96979 + 1.0)); })})); Value p_96980 = element(t247785, 0.0); Value q2_96981 = element(t247785, 1.0);
return ({ const Value t247786[] = {element(p_96980, 1.0), element(q2_96981, 1.0), ({ const Value t247787[] = {Value(({ double t247789 = (num(a2_96978) - num(element(p_96980, 0.0))); (t247789 / ({ Value t247788 = element(q2_96981, 0.0); (num(t247788) - num(element(p_96980, 0.0))); })); }))}; call(G.clamp46_4968, undefined, t247787, uint32_t(1)); })}; call(G.mix34_4969, undefined, t247786, uint32_t(3)); });
}
// box 156239
Value w18305(const Call& c) { Globals& G = *now_; (void)c;     Value v_97164 = c[0]; Value d_97165 = c[1]; 
Value l_97166 = ({ const Value t248162 = G.lot3_5008; ({ const Value t248163[] = {made(SHAPE(2212), {d_97165})}; invoke(t248162, NM(779), SITE(162551), t248163, uint32_t(1)); }); }); Value e_97167 = ({ const Value t248164 = G.lot3_5008; ({ const Value t248165[] = {l_97166}; invoke(t248164, NM(65), SITE(162552), t248165, uint32_t(1)); }); }); double m3_97168 = (num(e_97167) / 2.0);
return listed({Value(({ double t248167 = ((m3_97168 - (num(v_97164) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t248167), (({ Value t248166 = get(element(l_97166, 0.0), NM(200), SITE(162553)); (num(t248166) - (num(v_97164) / 2.0)); }) - 0.4)); })), Value(({ Value t248171 = add(e_97167, Value(2.4)); double t248172 = ((m3_97168 + (num(v_97164) / 2.0)) + 0.4); Jmax(Jmax(num(t248171), t248172), num(add(({ Value t248170 = get(({ const Value t248168 = l_97166; ({ const Value t248169[] = {Value((-1.0))}; invoke(t248168, NM(6), SITE(162554), t248169, uint32_t(1)); }); }), NM(200), SITE(162555)); add(t248170, Value((num(v_97164) / 2.0))); }), Value(0.4)))); }))});
}
// glass 157153
Value w18403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_97593 = c[0]; 
const Value t249549 = self; needObject(t249549); Value x_97594 = get(t249549, NM(0), SITE(163744)); Value T4_97595 = get(t249549, NM(809), SITE(163745)); double s2_97596 = ({ Value t249550 = get(get(self, NM(1326), SITE(163746)), NM(64), SITE(163747)); (num(t249550) * (truthy(get(self, NM(356), SITE(163748))) ? 1.5 : 1.0)); }); Value R3_97597 = ({ const Value t249552 = self; Value t249551 = get(t249552, NM(2078), SITE(163749)); if (!truthy(t249551)) { t249551 = ({ const Value t249553 = global(NM(136), SITE(163751)); ({ const Value t249554[] = {made(SHAPE(10), {Value(150.0)}), Value(function(w18404, "", 2, {}, 2))}; invoke(t249553, NM(80), SITE(163752), t249554, uint32_t(2)); }); }); set(t249552, NM(2078), t249551, SITE(163750)); } t249551; }); double n3_97598 = Jmin(150.0, Jround((({ Value t249555 = get(get(get(self, NM(154), SITE(163753)), NM(2523), SITE(163754)), NM(30), SITE(163755)); (num(t249555) * num(get(get(get(self, NM(154), SITE(163756)), NM(2523), SITE(163757)), NM(167), SITE(163758)))); }) / 850.0))); double rest5_97599 = (1.0 - num(get(get(self, NM(1326), SITE(163759)), NM(832), SITE(163760))));
if ((rest5_97599 > 0.02)) {
{
Value X_97602 = ({ Value t249556 = get(V3_97593, NM(0), SITE(163761)); add(t249556, Value((num(get(V3_97593, NM(30), SITE(163762))) * 0.62))); }); Value Y_97603 = ({ Value t249557 = get(V3_97593, NM(33), SITE(163763)); add(t249557, Value((num(get(V3_97593, NM(167), SITE(163764))) * 0.2))); });
(void)({ double t249558 = (num(get(V3_97593, NM(30), SITE(163765))) * 0.2); double t249559 = (num(get(V3_97593, NM(30), SITE(163766))) * 0.15); f1710(x_97594, X_97602, Y_97603, Value(t249558), Value(t249559), G.WARM24_5030, Value((0.17 * rest5_97599))); });
(void)({ Value t249560 = add(Y_97603, Value(5.0)); f1710(x_97594, X_97602, t249560, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_97599))); });
}
}
(void)({ const Value t249561 = TX(15531); set(x_97594, NM(49), t249561, SITE(163767)); t249561; });
(void)({ const Value t249562 = x_97594; invoke(t249562, NM(141), SITE(163768), nullptr, uint32_t(0)); });
{ double i_97604 = 0.0;
for (; (i_97604 < n3_97598); (i_97604 = (i_97604 + 1.0))) {
{
const Value t249564 = listOf(element(R3_97597, i_97604)); Value a2_97605 = element(t249564, 0.0); Value b_97606 = element(t249564, 1.0); Value r_97607 = element(t249564, 2.0); Value X_97608 = ({ Value t249565 = get(V3_97593, NM(0), SITE(163769)); add(t249565, Value((num(a2_97605) * num(get(V3_97593, NM(30), SITE(163770)))))); }); Value Y_97609 = ({ Value t249566 = get(V3_97593, NM(33), SITE(163771)); add(t249566, Value((num(b_97606) * num(get(V3_97593, NM(167), SITE(163772)))))); });
(void)({ const Value t249567 = x_97594; ({ const Value t249568[] = {add(X_97608, Value((num(r_97607) * s2_97596))), Y_97609}; invoke(t249567, NM(148), SITE(163773), t249568, uint32_t(2)); }); });
(void)({ const Value t249569 = x_97594; ({ const Value t249570[] = {X_97608, Y_97609, Value((num(r_97607) * s2_97596)), Value(((num(r_97607) * s2_97596) * 1.2)), Value(0.0), Value(0.0), G.TAU81_5022}; invoke(t249569, NM(142), SITE(163774), t249570, uint32_t(7)); }); });
}
} }
(void)({ const Value t249571 = x_97594; invoke(t249571, NM(143), SITE(163775), nullptr, uint32_t(0)); });
(void)({ const Value t249572 = TX(15532); set(x_97594, NM(49), t249572, SITE(163776)); t249572; });
(void)({ const Value t249573 = x_97594; invoke(t249573, NM(141), SITE(163777), nullptr, uint32_t(0)); });
{ double i_97610 = 0.0;
for (; (i_97610 < n3_97598); (i_97610 = (i_97610 + 1.0))) {
{
const Value t249575 = listOf(element(R3_97597, i_97610)); Value a2_97611 = element(t249575, 0.0); Value b_97612 = element(t249575, 1.0); Value r_97613 = element(t249575, 2.0); Value X_97614 = ({ Value t249576 = get(V3_97593, NM(0), SITE(163778)); add(t249576, Value((num(a2_97611) * num(get(V3_97593, NM(30), SITE(163779)))))); }); Value Y_97615 = ({ Value t249578 = ({ Value t249577 = get(V3_97593, NM(33), SITE(163780)); add(t249577, Value((num(b_97612) * num(get(V3_97593, NM(167), SITE(163781)))))); }); add(t249578, Value(((num(r_97613) * s2_97596) * 0.5))); });
(void)({ const Value t249579 = x_97594; ({ const Value t249580[] = {add(X_97614, Value(((num(r_97613) * s2_97596) * 0.62))), Y_97615}; invoke(t249579, NM(148), SITE(163782), t249580, uint32_t(2)); }); });
(void)({ const Value t249581 = x_97594; ({ const Value t249582[] = {X_97614, Y_97615, Value(((num(r_97613) * s2_97596) * 0.62)), Value(((num(r_97613) * s2_97596) * 0.45)), Value(0.0), Value(0.0), G.TAU81_5022}; invoke(t249581, NM(142), SITE(163783), t249582, uint32_t(7)); }); });
}
} }
(void)({ const Value t249583 = x_97594; invoke(t249583, NM(143), SITE(163784), nullptr, uint32_t(0)); });
{ Box* j_97616 = box(Value(0.0));
for (bool t249584 = false;; t249584 = true) { if (t249584) { j_97616 = box(j_97616->v); (j_97616->v = Value((num(j_97616->v) + 1.0)));
 } if (!({ Value t249585 = j_97616->v; less(t249585, Value((truthy(get(self, NM(429), SITE(163785))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t249586 = listOf(f48(T4_97595, Value(0.075), j_97616->v, Value(5.0))); Value u_97617 = element(t249586, 0.0); Value r_97618 = element(t249586, 1.0); double y_97619 = ((num(u_97617) * 1.15) - 0.06); double go4_97620 = ({ double t249588 = (y_97619 + (0.022 * std::sin(num(({ double t249587 = (num(u_97617) * 41.0); add(Value(t249587), j_97616->v); }))))); (t249588 + (0.012 * std::sin((num(u_97617) * 97.0)))); }); double q2_97622 = ((1.7 + (1.1 * num(({ const Value t249589[] = {Value(2.0)}; call(r_97618, undefined, t249589, uint32_t(1)); })))) * s2_97596);
{ double e_97624 = 0.0;
for (; (e_97624 < 7.0); (e_97624 = (e_97624 + 1.0))) {
{
double v0_97625 = (go4_97620 - (e_97624 * 0.032)); double v1_97626 = (v0_97625 - 0.032);
(void)({ const Value t249591 = glue({TX(15529), Value((0.24 * (1.0 - (e_97624 / 7.0)))), TX(76)}); set(x_97594, NM(140), t249591, SITE(163786)); t249591; });
(void)({ const double t249592 = ((q2_97622 * 0.7) * (1.0 - (e_97624 * 0.08))); set(x_97594, NM(144), Value(t249592), SITE(163787)); t249592; });
(void)({ const Value t249593 = x_97594; invoke(t249593, NM(141), SITE(163788), nullptr, uint32_t(0)); });
(void)({ const Value t249594 = x_97594; ({ const Value t249595[] = {f18405(v0_97625, V3_97593, r_97618, j_97616, s2_97596), ({ Value t249596 = get(V3_97593, NM(33), SITE(163789)); add(t249596, Value((v0_97625 * num(get(V3_97593, NM(167), SITE(163790)))))); })}; invoke(t249594, NM(148), SITE(163791), t249595, uint32_t(2)); }); });
(void)({ const Value t249597 = x_97594; ({ const Value t249598[] = {f18405(v1_97626, V3_97593, r_97618, j_97616, s2_97596), ({ Value t249599 = get(V3_97593, NM(33), SITE(163792)); add(t249599, Value((v1_97626 * num(get(V3_97593, NM(167), SITE(163793)))))); })}; invoke(t249597, NM(147), SITE(163794), t249598, uint32_t(2)); }); });
(void)({ const Value t249600 = x_97594; invoke(t249600, NM(145), SITE(163795), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t249601 = TX(15533); set(x_97594, NM(49), t249601, SITE(163796)); t249601; });
(void)({ const Value t249602 = x_97594; invoke(t249602, NM(141), SITE(163797), nullptr, uint32_t(0)); });
(void)({ const Value t249603 = x_97594; ({ const Value t249604[] = {f18405(go4_97620, V3_97593, r_97618, j_97616, s2_97596), ({ Value t249605 = get(V3_97593, NM(33), SITE(163798)); add(t249605, Value((go4_97620 * num(get(V3_97593, NM(167), SITE(163799)))))); }), Value(q2_97622), Value((q2_97622 * 1.5)), Value(0.0), Value(0.0), G.TAU81_5022}; invoke(t249603, NM(142), SITE(163800), t249604, uint32_t(7)); }); });
(void)({ const Value t249606 = x_97594; invoke(t249606, NM(143), SITE(163801), nullptr, uint32_t(0)); });
(void)({ const Value t249607 = TX(15534); set(x_97594, NM(49), t249607, SITE(163802)); t249607; });
(void)({ const Value t249608 = x_97594; invoke(t249608, NM(141), SITE(163803), nullptr, uint32_t(0)); });
(void)({ const Value t249609 = x_97594; ({ const Value t249610[] = {f18405(go4_97620, V3_97593, r_97618, j_97616, s2_97596), add(({ Value t249611 = get(V3_97593, NM(33), SITE(163804)); add(t249611, Value((go4_97620 * num(get(V3_97593, NM(167), SITE(163805)))))); }), Value((q2_97622 * 0.7))), Value((q2_97622 * 0.6)), Value((q2_97622 * 0.5)), Value(0.0), Value(0.0), G.TAU81_5022}; invoke(t249609, NM(142), SITE(163806), t249610, uint32_t(7)); }); });
(void)({ const Value t249612 = x_97594; invoke(t249612, NM(143), SITE(163807), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 157899
Value w18521(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_98061 = c[0]; 
return Value(({ Value t250633 = element(e2_98061, 0.0); less(t250633, get(self, NM(104), SITE(164506)), 2); }));
}
// function 158513
Value w18604(const Call& c) { Globals& G = *now_; (void)c;   const double w_98455 = num(c.fn->held_()[0]); const Value k_98453 = c.fn->held_()[1];  Value p2_98465 = c[0]; 
double W8_98466 = (w_98455 / num(k_98453));
{ double i_98467 = 0.0;
for (; (i_98467 < 15.0); (i_98467 = (i_98467 + 1.0))) {
{
double a2_98468 = (0.3 + ((W8_98466 - 0.6) * num(({ const Value t251541[] = {Value(i_98467), Value(2.0)}; call(G.hash_29, undefined, t251541, uint32_t(2)); })))); double l_98469 = (0.25 + (0.7 * num(({ const Value t251542[] = {Value(i_98467), Value(3.0)}; call(G.hash_29, undefined, t251542, uint32_t(2)); }))));
(void)({ const Value t251543 = p2_98465; ({ const Value t251544[] = {listed({listed({Value(a2_98468), Value(0.05)}), listed({Value((a2_98468 + (0.16 * (num(({ const Value t251545[] = {Value(i_98467), Value(4.0)}; call(G.hash_29, undefined, t251545, uint32_t(2)); })) - 0.5)))), Value(l_98469)})}), (truthy(Jmod(i_98467, 2.0)) ? TX(15767) : TX(15768)), Value(0.025)}; invoke(t251543, NM(168), SITE(165025), t251544, uint32_t(3)); }); });
}
} }
(void)({ const Value t251546 = p2_98465; ({ const Value t251547[] = {Value(0.0), Value(0.02), Value(W8_98466), Value(0.02), TX(15769), Value(0.0)}; invoke(t251546, NM(108), SITE(165026), t251547, uint32_t(6)); }); });
return undefined;
}
// function 159074
Value w18691(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98693 = c[0]; 
(void)({ const Value t252157[] = {p3_98693, made(SHAPE(568), {TX(15847)})}; call(G.drum_1374, undefined, t252157, uint32_t(2)); });
(void)({ const Value t252158 = p3_98693; ({ const Value t252159[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(15848), G.INK21_5095, Value(0.01)}; invoke(t252158, NM(108), SITE(165279), t252159, uint32_t(7)); }); });
(void)({ const Value t252160 = p3_98693; ({ const Value t252161[] = {TX(15849), TX(6491), G.INK21_5095, Value(0.008)}; invoke(t252160, NM(766), SITE(165280), t252161, uint32_t(4)); }); });
(void)({ const Value t252162 = p3_98693; ({ const Value t252163[] = {Value(0.255), Value(0.465), Value(0.011), TX(15793), Value(0.0)}; invoke(t252162, NM(94), SITE(165281), t252163, uint32_t(5)); }); });
(void)({ const Value t252164 = p3_98693; ({ const Value t252165[] = {Value(0.325), Value(0.465), Value(0.011), TX(15793), Value(0.0)}; invoke(t252164, NM(94), SITE(165282), t252165, uint32_t(5)); }); });
(void)({ const Value t252166 = p3_98693; ({ const Value t252167[] = {Value(0.29), Value(0.37), Value(0.014), TX(1692), Value(0.0)}; invoke(t252166, NM(94), SITE(165283), t252167, uint32_t(5)); }); });
return undefined;
}
// lock 159109
Value w18697(const Call& c) { (void)c;     Value q2_98704 = c[0]; 
return made(SHAPE(2590), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4166), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4153), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4161), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4124), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w18698, "torch", 1, {}, 2)), Value(function(w18699, "back", 3, {}, 2)), Value(function(w18702, "live", 0, {}, 2))});
}
// back 159255
Value w18723(const Call& c) { Globals& G = *now_; (void)c;     Value p_98763 = c[0]; Value w_98764 = c[1]; Value h4_98765 = c[2]; 
(void)({ const Value t252385[] = {p_98763, w_98764, h4_98765, TX(15882), TX(15883)}; call(G.night9_5114, undefined, t252385, uint32_t(5)); });
{ double i_98766 = 0.0;
for (; (i_98766 < 9.0); (i_98766 = (i_98766 + 1.0))) {
(void)({ const Value t252387 = p_98763; ({ const Value t252388[] = {listed({listed({Value(((i_98766 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_98766 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t252389[] = {Value(i_98766), Value(3.0)}; call(G.hash_29, undefined, t252389, uint32_t(2)); })))))}), listed({Value(((i_98766 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_98766, 2.0)) ? TX(15884) : TX(15885)), Value(0.0)}; invoke(t252387, NM(584), SITE(165360), t252388, uint32_t(3)); }); });
} }
(void)({ const Value t252390 = p_98763; ({ const Value t252391[] = {Value((-0.1)), Value(0.3), add(w_98764, Value(0.2)), Value(0.16), TX(15886), Value(0.0)}; invoke(t252390, NM(108), SITE(165361), t252391, uint32_t(6)); }); });
(void)({ const Value t252392[] = {p_98763, w_98764, TX(15887), Value(0.3)}; call(G.tarmac2_5116, undefined, t252392, uint32_t(4)); });
{ double a2_98767 = 0.2;
for (; less(Value(a2_98767), w_98764, 0); (void)(a2_98767 = (a2_98767 + 1.6))) {
(void)({ const Value t252394 = p_98763; ({ const Value t252395[] = {Value(a2_98767), Value(0.1), Value(0.8), Value(0.035), TX(15888), Value(0.0)}; invoke(t252394, NM(108), SITE(165362), t252395, uint32_t(6)); }); });
} }
for (Walk t252396(listed({Value(0.55), Value((-0.55))})); t252396.next();) { Value r_98768 = t252396.now();
(void)({ const Value t252397 = p_98763; ({ const Value t252398[] = {Value(5.9), Value((-0.1)), Value(function(w18724, "", 1, {}, 2)), Value((num(r_98768) * 0.5)), Value(1.2), Value(0.9)}; invoke(t252397, NM(410), SITE(165363), t252398, uint32_t(6)); }); });
}
return undefined;
}
// school 159308
Value w18731(const Call& c) { (void)c;     Value q2_98787 = c[0]; 
return made(SHAPE(2595), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(15894), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(13621), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(923), Value((-13.0)), Value(0.6)})}), Value(function(w18732, "back", 3, {}, 2)), Value(function(w18734, "live", 2, {}, 2))});
}
// function 160179
Value w18892(const Call& c) { (void)c;     Value q2_99143 = c[0]; 
return Value(equal(get(get(q2_99143, NM(910), SITE(166481)), NM(92), SITE(166482)), Value(9.0)));
}
// function 160577
Value w19002(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254494 = G.fresh3_5191; invoke(t254494, NM(497), SITE(167252), nullptr, uint32_t(0)); });
}
// gearAuto 161332
Value w19082(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t254983 = true; set(G.S36_5175, NM(1685), Value(t254983), SITE(167678)); t254983; });
(void)({ const Value t254984 = G.host3_5156; ({ const Value t254985[] = {TX(4568), made(SHAPE(58), {Value((less(get(get(G.host3_5156, NM(919), SITE(167679)), NM(57), SITE(167680)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t254984, NM(2207), SITE(167681), t254985, uint32_t(2)); }); });
return undefined;
}
// rules 161743
Value w19198(const Call& c) { Globals& G = *now_; (void)c;      
return f5687(get(G.S36_5175, NM(401), SITE(168268)), Value(true));
}
// function 161788
Value w19217(const Call& c) { Globals& G = *now_; (void)c;     Value k_99597 = c[0]; 
return Value(({ Value t255662 = element(get(G.S36_5175, NM(2225), SITE(168327)), k_99597); equal(t255662, element(G.TALKS_5174, k_99597)); }));
}
// function 161844
Value w19232(const Call& c) { (void)c;   const Value code_99614 = c.fn->held_()[0];  Value c2_99618 = c[0]; 
return Value(!equal(c2_99618, code_99614));
}
// function 162393
Value w19339(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256181[] = {G.againT_5366}; call(global(NM(1195), SITE(168769)), undefined, t256181, uint32_t(1)); });
}
// aBoost 162444
Value w19355(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_5259, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_5175, NM(1000), SITE(168807)), TX(15)) && equal(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_5262, undefined, nullptr, uint32_t(0));
} else {
(void)f5682(Value(true));
}
return undefined;
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)w109, "germanykit.js:22 long"},
{(const void*)f171, "germanyview.js:113 at14"},
{(const void*)w187, "germanydom.js:26 function"},
{(const void*)f207, "alpsview.js:27 done2"},
{(const void*)f233, "window.js:20 box10"},
{(const void*)w320, "road.js:157 function"},
{(const void*)f383, "road.js:187 of2"}, {(const void*)w383, "road.js:187 of2"},
{(const void*)f505, "figure.js:157 arm3"},
{(const void*)w531, "figure.js:192 bowl"},
{(const void*)w552, "figure.js:196 pistol"},
{(const void*)f657, "fauna.js:287 wing3"},
{(const void*)f780, "roadstop.js:51 P14"}, {(const void*)w780, "roadstop.js:51 P14"},
{(const void*)w841, "restplace.js:77 function"},
{(const void*)g869, "stationlocal.js:60 function"}, {(const void*)w869, "stationlocal.js:60 function"},
{(const void*)w880, "stationlocal.js:64 function"},
{(const void*)w946, "stationlocal.js:109 function"},
{(const void*)g1054, "stationwild.js:12 function"}, {(const void*)w1054, "stationwild.js:12 function"},
{(const void*)w1082, "stationwild.js:24 function"},
{(const void*)w1173, "stationwild.js:61 function"},
{(const void*)f1198, "stationrest.js:16 pose3"},
{(const void*)g1271, "stationrest.js:74 function"}, {(const void*)w1271, "stationrest.js:74 function"},
{(const void*)g1276, "stationrest.js:75 function"}, {(const void*)w1276, "stationrest.js:75 function"},
{(const void*)w1298, "stationmoonrest.js:32 function"},
{(const void*)w1432, "stationway.js:51 ahead"},
{(const void*)f1470, "roadherd.js:71 pose"},
{(const void*)f1643, "carart.js:1458 lens3"},
{(const void*)w1679, "clouds.js:193 function"},
{(const void*)w1744, "roadcut.js:18 function"},
{(const void*)f1944, "roadview.js:316 across2"}, {(const void*)w1944, "roadview.js:316 across2"},
{(const void*)f1946, "roadview.js:319 drifts"},
{(const void*)w2006, "roadview.js:414 function"},
{(const void*)w2061, "roadview.js:520 function"},
{(const void*)f2110, "roadview.js:624 txt"},
{(const void*)w2142, "roadview.js:699 function"},
{(const void*)f2149, "roadview.js:709 zOf2"},
{(const void*)f2194, "roadview.js:191 turn5"}, {(const void*)w2194, "roadview.js:191 turn5"},
{(const void*)w2220, "roadview.js:274 little"},
{(const void*)w2221, "roadview.js:274 laneSign"},
{(const void*)f2272, "roadview.js:759 line8"},
{(const void*)f2303, "alpsland.js:64 fronts3"}, {(const void*)w2303, "alpsland.js:64 fronts3"},
{(const void*)f2404, "nevadaland.js:85 hut4"}, {(const void*)w2404, "nevadaland.js:85 hut4"},
{(const void*)w2464, "nevadacanyon.js:42 function"},
{(const void*)f2473, "nevadasights.js:168 X"},
{(const void*)f2501, "nevadacity.js:160 on13"},
{(const void*)f2593, "stalls.js:46 smoke3"},
{(const void*)f2763, "africaplaces.js:57 over12"}, {(const void*)w2763, "africaplaces.js:57 over12"},
{(const void*)f2767, "africaplaces.js:71 hut6"}, {(const void*)w2767, "africaplaces.js:71 hut6"},
{(const void*)f2773, "africaplaces.js:86 pick7"},
{(const void*)w2914, "moonlock.js:42 function"},
{(const void*)w2965, "mooncity.js:42 function"},
{(const void*)f2972, "mooncity.js:52 y"},
{(const void*)f3064, "mooncity.js:147 F6"},
{(const void*)f3157, "moonsky.js:35 lightOn"},
{(const void*)f3217, "mooncars.js:28 extra"},
{(const void*)f3234, "dreamview.js:21 pet"},
{(const void*)f3236, "dreamview.js:29 over15"}, {(const void*)w3236, "dreamview.js:29 over15"},
{(const void*)f3244, "dreamview.js:41 el2"},
{(const void*)f3298, "japankit.js:152 tea"},
{(const void*)w3367, "japantokyo.js:134 function"},
{(const void*)f3431, "japantokyo.js:219 dome2"},
{(const void*)w3535, "japanroad.js:24 function"},
{(const void*)f3552, "mould.js:11 go4"},
{(const void*)f3578, "coarse.js:12 plot2"},
{(const void*)w3590, "coarse.js:40 function"},
{(const void*)w3710, "sites.js:156 function"},
{(const void*)f3741, "mend.js:23 join2"},
{(const void*)w3745, "mend.js:26 function"},
{(const void*)w3784, "form3.js:63 function"},
{(const void*)f3932, "houses.js:45 e"},
{(const void*)w4092, "skin.js:15 function"},
{(const void*)f4116, "skin.js:28 big3"},
{(const void*)f4172, "solid.js:39 wideH"}, {(const void*)w4172, "solid.js:39 wideH"},
{(const void*)w4215, "solid.js:67 plan"},
{(const void*)w4301, "traffic.js:27 function"},
{(const void*)f4439, "scene.js:208 leg2"},
{(const void*)w4453, "crash.js:132 function"},
{(const void*)w4514, "ground.js:23 function"},
{(const void*)w4535, "builder.js:31 function"},
{(const void*)w4630, "builder.js:69 ok"},
{(const void*)f4665, "career.js:214 pace4"},
{(const void*)w4719, "career.js:390 function"},
{(const void*)w4754, "career.js:645 function"},
{(const void*)w4807, "career.js:786 function"},
{(const void*)f4840, "career.js:846 upgrade"},
{(const void*)w4873, "career.js:872 function"},
{(const void*)w4949, "shoprudy.js:49 function"},
{(const void*)f5087, "shopollie.js:152 engine2"}, {(const void*)w5087, "shopollie.js:152 engine2"},
{(const void*)f5139, "shophome.js:15 put5"},
{(const void*)w5169, "shophome.js:60 function"},
{(const void*)w5243, "shopshed.js:136 at"},
{(const void*)w5249, "shopshed.js:141 shedBlown"},
{(const void*)w5342, "shopshed.js:263 function"},
{(const void*)f5428, "shopacts.js:27 pads"},
{(const void*)w5490, "shopacts.js:113 fx"},
{(const void*)f5532, "shopvoice.js:30 seeded2"},
{(const void*)f5566, "shopdeal.js:95 sold"},
{(const void*)w5728, "shim.js:2 createElement"},
{(const void*)w5765, "report.js:37 function"},
{(const void*)w5861, "units.js:22 num"},
{(const void*)w5905, "draw.js:119 function"},
{(const void*)f5928, "draw.js:163 at14"},
{(const void*)w6070, "dials2.js:238 back"},
{(const void*)w6164, "dials.js:6 clamp3"},
{(const void*)w6220, "dials.js:128 back"},
{(const void*)w6287, "dials.js:297 at"},
{(const void*)w6311, "dials.js:336 function"},
{(const void*)w6326, "dials.js:360 T"},
{(const void*)w6400, "dials.js:474 lamps"},
{(const void*)w6423, "trains.js:7 n"},
{(const void*)w6472, "form.js:42 closePath"},
{(const void*)w6533, "germanyview.js:69 stall"},
{(const void*)w6558, "germanyview.js:92 function"},
{(const void*)w6561, "germanyview.js:99 function"},
{(const void*)w6575, "germanchurches.js:11 onion"},
{(const void*)w6775, "germanysights.js:10 wake2"},
{(const void*)f6833, "germanysights.js:131 h4"},
{(const void*)w6899, "germanyland.js:63 over3"},
{(const void*)w6950, "germanyregions.js:34 function"},
{(const void*)w7069, "roadfine.js:44 function"},
{(const void*)w7089, "roadcars.js:80 skis"},
{(const void*)w7184, "roadfast.js:82 function"},
{(const void*)w7217, "roadclose.js:87 function"},
{(const void*)w7382, "figure.js:30 backache"},
{(const void*)w7387, "figure.js:35 kneel"},
{(const void*)w7433, "figure.js:82 head"},
{(const void*)w7550, "nature.js:16 colour"},
{(const void*)w7639, "stationroom.js:24 function"},
{(const void*)w7670, "roadstop.js:73 function"},
{(const void*)w7787, "stationrest.js:32 function"},
{(const void*)w7899, "stationway.js:47 deepIn"},
{(const void*)w8221, "paint.js:76 draw"},
{(const void*)w8224, "paint.js:77 function"},
{(const void*)w8271, "carart.js:1282 tinted"},
{(const void*)w8323, "shopthings.js:1 TAU"},
{(const void*)w8324, "shopthings.js:1 basket"},
{(const void*)w8367, "shopthings.js:1 silencer"},
{(const void*)w8373, "shopthings.js:1 turbo"},
{(const void*)w8440, "roadage.js:111 function"},
{(const void*)w8465, "roadage.js:149 function"},
{(const void*)w8479, "cloudpaint.js:10 function"},
{(const void*)w8508, "cloudpaint.js:133 function"},
{(const void*)w8643, "wild.js:77 yard"},
{(const void*)w8776, "shopthings.js:31 arc"},
{(const void*)w8850, "shopthings.js:132 plant"},
{(const void*)w8871, "shopwrecks.js:8 bolts"},
{(const void*)w8928, "groundwork.js:28 ease1"},
{(const void*)w8943, "roadpaint.js:6 clamp10"},
{(const void*)w8955, "light.js:10 function"},
{(const void*)w8984, "light.js:154 constructor"},
{(const void*)w9100, "alpssights.js:46 cograil"},
{(const void*)f9148, "alpsvillage.js:12 h4"}, {(const void*)w9148, "alpsvillage.js:12 h4"},
{(const void*)w9273, "alpslittles.js:8 heap2"},
{(const void*)w9395, "nevadaview.js:59 function"},
{(const void*)w9424, "nevadaview.js:212 function"},
{(const void*)f9432, "nevadaview.js:227 col"},
{(const void*)f9452, "nevadaview.js:254 X"},
{(const void*)w9637, "lap.js:16 floorOf"},
{(const void*)w9658, "nevadasights.js:22 function"},
{(const void*)w9673, "nevadasights.js:42 function"},
{(const void*)w9746, "nevadasights.js:130 function"},
{(const void*)w9762, "nevadasights.js:146 function"},
{(const void*)w9767, "nevadasights.js:155 haybarn"},
{(const void*)w9796, "nevadalittles.js:19 function"},
{(const void*)w9845, "nevadalittles.js:86 mascots"},
{(const void*)w9881, "nevadalittles.js:127 function"},
{(const void*)w9956, "nevadacity.js:51 function"},
{(const void*)w10036, "africaplants.js:19 gum"},
{(const void*)w10100, "africalittles.js:18 sackOf"},
{(const void*)w10143, "africalittles.js:51 springboks"},
{(const void*)w10196, "africalittles.js:98 function"},
{(const void*)w10206, "africaview.js:11 rocks2"},
{(const void*)w10256, "africaview.js:57 function"},
{(const void*)f10268, "africaview.js:66 dome3"},
{(const void*)w10471, "asiaview.js:228 function"},
{(const void*)w10669, "asiaplaces.js:243 palmlorry"},
{(const void*)w10860, "africa.js:142 species"},
{(const void*)w10876, "asiabazaar.js:9 function"},
{(const void*)w10881, "asiabazaar.js:14 function"},
{(const void*)w10960, "asia.js:24 function"},
{(const void*)w11105, "floridaview.js:224 guardtower"},
{(const void*)w11387, "floridacity.js:42 terrace3"},
{(const void*)w11397, "floridacity.js:57 day14"},
{(const void*)w11425, "florida.js:51 function"},
{(const void*)w11462, "florida.js:154 function"},
{(const void*)w11661, "mooncity.js:8 flow"},
{(const void*)w11689, "mooncity.js:87 PLANTER"},
{(const void*)w11851, "moonrest.js:48 function"},
{(const void*)w11884, "dreamview.js:111 shuttlepad"},
{(const void*)w11898, "dreamview.js:128 pts"},
{(const void*)w11916, "dreamview.js:161 oldcar"},
{(const void*)w11984, "japankit.js:71 function"},
{(const void*)w11992, "japankit.js:85 curtain"},
{(const void*)w12030, "japantokyo.js:7 mod2"},
{(const void*)w12260, "japanlittles.js:87 cyclepark"},
{(const void*)w12264, "japanlittles.js:90 yukatas"},
{(const void*)w12302, "japanlittles.js:128 sospost"},
{(const void*)w12384, "japan.js:55 species"},
{(const void*)w12387, "japan.js:69 species"},
{(const void*)w12521, "portal.js:10 function"},
{(const void*)w12611, "stop.js:11 tools"},
{(const void*)w12755, "moon.js:100 function"},
{(const void*)f12928, "moon.js:226 here3"},
{(const void*)f13163, "scene.js:108 put5"},
{(const void*)w13171, "scene.js:112 function"},
{(const void*)w13185, "scene.js:127 end_"},
{(const void*)w13287, "scene.js:251 back3"},
{(const void*)w13296, "scene.js:265 market"},
{(const void*)w13320, "sky.js:7 lifeOf"},
{(const void*)w13322, "sky.js:9 constructor"},
{(const void*)w13376, "skin.js:6 soft8"},
{(const void*)w13598, "traffic.js:405 back"},
{(const void*)w13608, "traffic.js:420 back"},
{(const void*)w13796, "eight.js:20 band3"},
{(const void*)w13841, "eight.js:560 bonnet"},
{(const void*)w13886, "young.js:27 vent2"},
{(const void*)w13979, "street.js:9 round11"},
{(const void*)w14018, "street.js:340 front"},
{(const void*)w14056, "icons.js:17 one6"},
{(const void*)w14059, "icons.js:26 knob"},
{(const void*)w14152, "cars3.js:237 front"},
{(const void*)w14219, "cars2.js:429 dash"},
{(const void*)w14302, "hoods.js:89 draw"},
{(const void*)w14312, "hoods.js:99 draw"},
{(const void*)f14362, "out.js:45 turn4"},
{(const void*)w14377, "out.js:71 function"},
{(const void*)w14476, "moonview.js:44 constructor"},
{(const void*)w14876, "icons.js:34 door"},
{(const void*)w14881, "icons.js:54 door"},
{(const void*)w14899, "cars2.js:38 door"},
{(const void*)w14970, "heat.js:5 SOFT5"},
{(const void*)w15010, "scene.js:142 kick"},
{(const void*)w15122, "scene.js:584 opening"},
{(const void*)w15267, "strip.js:73 line"},
{(const void*)w15296, "profile.js:5 keys2"},
{(const void*)w15359, "garage.js:72 function"},
{(const void*)w15654, "surroundlife.js:182 function"},
{(const void*)w15669, "surroundlife.js:197 function"},
{(const void*)w15805, "surround.js:130 function"},
{(const void*)w15826, "surround.js:152 function"},
{(const void*)w15839, "surround.js:162 function"},
{(const void*)w16132, "announcer.js:81 hush"},
{(const void*)w16169, "stage.js:81 room"},
{(const void*)f16180, "stage.js:118 line8"},
{(const void*)w16198, "stage.js:147 function"},
{(const void*)f16366, "tour.js:72 go4"},
{(const void*)w16532, "career.js:180 added"},
{(const void*)w16545, "career.js:198 roadable"},
{(const void*)w16580, "career.js:270 function"},
{(const void*)w16621, "career.js:424 few"},
{(const void*)w16642, "career.js:452 title"},
{(const void*)w16677, "career.js:462 function"},
{(const void*)w16791, "career.js:589 wet"},
{(const void*)f16820, "career.js:623 k"},
{(const void*)w16822, "career.js:627 premiumOf"},
{(const void*)w16863, "career.js:887 base8"},
{(const void*)w16952, "career.js:947 function"},
{(const void*)w17032, "careerrun.js:74 tune"},
{(const void*)w17047, "careerrun.js:98 slip"},
{(const void*)w17132, "shopcar.js:35 function"},
{(const void*)w17160, "shopmarta.js:41 function"},
{(const void*)w17175, "shopway.js:15 tugs"},
{(const void*)w17243, "shopollie.js:30 stove"},
{(const void*)w17281, "shopollie.js:102 function"},
{(const void*)w17303, "shopollie.js:109 function"},
{(const void*)w17321, "shopollie.js:126 answer"},
{(const void*)w17351, "shopollie.js:180 function"},
{(const void*)w17362, "shopollie.js:183 function"},
{(const void*)w17494, "shophome.js:31 function"},
{(const void*)w17517, "shophome.js:85 function"},
{(const void*)w17557, "shophome.js:123 hired"},
{(const void*)w17568, "shophome.js:132 function"},
{(const void*)w17595, "shophome.js:141 function"},
{(const void*)w17610, "shopshed.js:5 S19"},
{(const void*)w17615, "shopshed.js:5 lift"},
{(const void*)w17618, "shopshed.js:6 kin2"},
{(const void*)w17690, "shopshed.js:109 view"},
{(const void*)w17850, "shoplife.js:38 at"},
{(const void*)w17876, "shoplife.js:47 function"},
{(const void*)w17898, "shoplife.js:57 function"},
{(const void*)w17910, "shoplife.js:70 function"},
{(const void*)w17917, "shopvoice.js:34 gain"},
{(const void*)w18054, "shop.js:92 function"},
{(const void*)w18070, "shop.js:105 idler"},
{(const void*)w18077, "shop.js:110 extras"},
{(const void*)w18170, "shopdeal.js:59 scene2"},
{(const void*)w18171, "shopdeal.js:60 see2"},
{(const void*)w18244, "shopfilm.js:48 dateOf"},
{(const void*)w18274, "firstplaces.js:43 topAt"},
{(const void*)w18305, "firstplaces.js:104 box"},
{(const void*)w18403, "firstevening.js:135 glass"},
{(const void*)w18521, "tin.js:107 function"},
{(const void*)w18604, "weekcard.js:55 function"},
{(const void*)w18691, "weekcard.js:128 function"},
{(const void*)w18697, "weekcard.js:133 lock"},
{(const void*)w18723, "weekcard.js:149 back"},
{(const void*)w18731, "weekcard.js:156 school"},
{(const void*)w18892, "careerview.js:165 function"},
{(const void*)w19002, "main.js:80 function"},
{(const void*)w19082, "main.js:243 gearAuto"},
{(const void*)w19198, "main.js:347 rules"},
{(const void*)w19217, "main.js:353 function"},
{(const void*)w19232, "main.js:366 function"},
{(const void*)w19339, "main.js:443 function"},
{(const void*)w19355, "main.js:450 aBoost"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
