#include "game.hpp"
// function 581
Value w11(const Call& c) { Globals& G = *now_; (void)c;   const double b_6252 = num(c.fn->held_()[0]); const double a2_6251 = num(c.fn->held_()[1]);  Value i_6257 = c[0]; 
return ({ const Value t104 = ({ const Value t101 = ({ const Value t100 = ({ const Value t99 = ({ const Value t97 = G.HARD_55; ({ const Value t98[] = {get(i_6257, NM(9), SITE(53))}; invoke(t97, NM(10), SITE(54), t98, uint32_t(1)); }); }); truthy(t99) ? t99 : Value(equal(get(i_6257, NM(9), SITE(55)), TX(17))); }); truthy(t100) ? t100 : Value(equal(get(i_6257, NM(9), SITE(56)), TX(18))); }); !truthy(t101) ? t101 : Value(less(get(i_6257, NM(0), SITE(57)), Value((b_6252 + 320.0)), 0)); }); !truthy(t104) ? t104 : Value(less(({ Value t103 = get(i_6257, NM(0), SITE(58)); add(t103, ({ const Value t102 = get(i_6257, NM(11), SITE(59)); truthy(t102) ? t102 : Value(0.0); })); }), Value((a2_6251 - 320.0)), 1)); });
}
// carLies 7855
Value f70(Value D9_6650, Value ground4_6651, Value X_6652, Value z_6653, double len_6654, Value dir_6655, double near11_6656, double soft9_6657, double foot7_6658) { Globals& G = *now_; if (missing(soft9_6657)) soft9_6657 = 0.0; if (missing(foot7_6658)) foot7_6658 = 0.0; 
double high4_6659 = ((len_6654 > 7.0) ? 3.4 : ((len_6654 < 3.0) ? 0.95 : 1.0)); Value o_6660 = Value(array());
for (Walk t618(listed({Value((-0.82)), Value(0.82)})); t618.next();) { Value side7_6661 = t618.now();
{
for (Walk t619(((len_6654 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t619.next();) { Value e_6662 = t619.now();
{
double dz_6663 = ((num(side7_6661) * (((len_6654 > 7.0) || (std::fabs(num(e_6662)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_6661)) * foot7_6658)); Value a2_6664 = add(add(X_6652, Value((num(e_6662) * len_6654))), Value((Jsign(num(e_6662)) * foot7_6658)));
(void)({ const Value t620 = o_6660; ({ const Value t621[] = {listed({a2_6664, ({ const Value t622[] = {a2_6664, add(z_6653, Value(dz_6663))}; call(ground4_6651, undefined, t622, uint32_t(2)); }), Value(Jmax(near11_6656, num(add(z_6653, Value(dz_6663)))))})}; invoke(t620, NM(5), SITE(495), t621, uint32_t(1)); }); });
}
}
for (Walk t623(((len_6654 > 7.0) ? G.BOX2_244 : G.CAR_243)); t623.next();) { const Value t624 = listOf(t623.now()); Value u_6665 = element(t624, 0.0); Value h4_6666 = element(t624, 1.0);
{
double dz_6667 = (num(side7_6661) * (((len_6654 > 7.0) || (std::fabs(num(u_6665)) < 0.45)) ? 1.0 : 0.55));
double T4_6668 = (num(h4_6666) * high4_6659); double r_6669 = (foot7_6658 + ((soft9_6657 * T4_6668) * Jhypot(1.0, num(get(D9_6650, NM(156), SITE(496)))))); Value a2_6670 = ({ Value t626 = ({ Value t625 = add(X_6652, Value(((num(u_6665) * len_6654) * num(dir_6655)))); add(t625, Value((num(get(D9_6650, NM(0), SITE(497))) * T4_6668))); }); add(t626, Value((Jsign((num(u_6665) * num(dir_6655))) * r_6669))); }); double b_6671 = Jmax(near11_6656, num(add(({ Value t627 = add(z_6653, Value(dz_6667)); add(t627, Value((num(get(D9_6650, NM(74), SITE(498))) * T4_6668))); }), Value((Jsign(num(side7_6661)) * r_6669)))));
(void)({ const Value t628 = o_6660; ({ const Value t629[] = {listed({a2_6670, ({ const Value t630[] = {a2_6670, Value(b_6671)}; call(ground4_6651, undefined, t630, uint32_t(2)); }), Value(b_6671)})}; invoke(t628, NM(5), SITE(499), t629, uint32_t(1)); }); });
}
}
}
}
return o_6660;
}
// function 8023
Value w81(const Call& c) { Globals& G = *now_; (void)c;   const Value x_6751 = c.fn->held_()[0]; Box* nx_6758 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_6752 = c.fn->held_()[2]; Box* ny_6759 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_6762 = c[0]; 
return ({ const Value t806[] = {t2_6762, Value((num(x_6751) - (num(nx_6758->v) * 0.02))), Value((num(y_6752) - (num(ny_6759->v) * 0.02)))}; call(G.inside_255, undefined, t806, uint32_t(3)); });
}
// shine 8326
Value w115(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_6867 = c.fn->held_()[0]; const Value c2_6864 = c.fn->held_()[1]; const Value X_6875 = c.fn->held_()[2]; const Value Y_6876 = c.fn->held_()[3]; const double m3_6869 = num(c.fn->held_()[4]); const Value css11_6865 = c.fn->held_()[5]; const Value x_6871 = c.fn->held_()[6]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_6870 = c.fn->held_()[8]; const double y_6872 = num(c.fn->held_()[9]);  Value a2_7026 = c[0]; Value b_7027 = c[1]; Value R3_7028 = c[2]; Value t1096 = c[3]; if (t1096.undef()) t1096 = G.WARM3_262; Value q2_7029 = t1096; Value t1097 = c[4]; if (t1097.undef()) t1097 = Value(0.3); Value al_7030 = t1097; Value t1098 = c[5]; if (t1098.undef()) t1098 = Value(0.4); Value p_7031 = t1098; 
double v_7032 = (num(({ const Value t1099 = L2_6867; ({ const Value t1100[] = {p_7031, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1099, NM(171), SITE(706), t1100, uint32_t(4)); }); })) * num(al_7030));
if ((v_7032 < 0.01)) {
return undefined;
}
Value g_7033 = ({ const Value t1101 = c2_6864; ({ const Value t1102[] = {f90(a2_7026, x_6871, ox_6881, m3_6869, dir_6870), Value(f91(b_7027, y_6872, m3_6869)), Value(0.0), f90(a2_7026, x_6871, ox_6881, m3_6869, dir_6870), Value(f91(b_7027, y_6872, m3_6869)), Value((num(R3_7028) * m3_6869))}; invoke(t1101, NM(236), SITE(707), t1102, uint32_t(6)); }); });
(void)({ const Value t1103 = g_7033; ({ const Value t1104[] = {Value(0.0), ({ const Value t1105[] = {q2_7029, Value(v_7032)}; call(css11_6865, undefined, t1105, uint32_t(2)); })}; invoke(t1103, NM(226), SITE(708), t1104, uint32_t(2)); }); });
(void)({ const Value t1106 = g_7033; ({ const Value t1107[] = {Value(1.0), ({ const Value t1108[] = {q2_7029, Value(0.0)}; call(css11_6865, undefined, t1108, uint32_t(2)); })}; invoke(t1106, NM(226), SITE(709), t1107, uint32_t(2)); }); });
(void)({ const Value t1109 = g_7033; set(c2_6864, NM(49), t1109, SITE(710)); t1109; });
double lo_7034 = (less(b_7027, Value(0.0), 3) ? Jmin(1.0, (num(add(b_7027, Value(0.4))) / num(R3_7028))) : 1.0);
if ((lo_7034 > 0.98)) {
{
(void)({ const Value t1110 = c2_6864; ({ const Value t1111[] = {Value(({ Value t1112 = f90(a2_7026, x_6871, ox_6881, m3_6869, dir_6870); (num(t1112) - (num(R3_7028) * m3_6869)); })), Value(({ double t1113 = f91(b_7027, y_6872, m3_6869); (t1113 - (num(R3_7028) * m3_6869)); })), Value(((2.0 * num(R3_7028)) * m3_6869)), Value(((2.0 * num(R3_7028)) * m3_6869))}; invoke(t1110, NM(235), SITE(711), t1111, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1114 = c2_6864; ({ const Value t1115[] = {Value(({ Value t1116 = f90(a2_7026, x_6871, ox_6881, m3_6869, dir_6870); (num(t1116) - (num(R3_7028) * m3_6869)); })), Value(({ double t1117 = f91(b_7027, y_6872, m3_6869); (t1117 - (num(R3_7028) * m3_6869)); })), Value(((2.0 * num(R3_7028)) * m3_6869)), Value((num(R3_7028) * m3_6869))}; invoke(t1114, NM(235), SITE(712), t1115, uint32_t(4)); }); });
(void)({ const Value t1118 = c2_6864; invoke(t1118, NM(54), SITE(713), nullptr, uint32_t(0)); });
(void)({ const Value t1119 = c2_6864; ({ const Value t1120[] = {Value(0.0), Value(f91(b_7027, y_6872, m3_6869))}; invoke(t1119, NM(153), SITE(714), t1120, uint32_t(2)); }); });
(void)({ const Value t1121 = c2_6864; ({ const Value t1122[] = {Value(1.0), Value(lo_7034)}; invoke(t1121, NM(128), SITE(715), t1122, uint32_t(2)); }); });
(void)({ const Value t1123 = c2_6864; ({ const Value t1124[] = {Value(0.0), Value((-f91(b_7027, y_6872, m3_6869)))}; invoke(t1123, NM(153), SITE(716), t1124, uint32_t(2)); }); });
(void)({ const Value t1125 = c2_6864; ({ const Value t1126[] = {Value(({ Value t1127 = f90(a2_7026, x_6871, ox_6881, m3_6869, dir_6870); (num(t1127) - (num(R3_7028) * m3_6869)); })), Value(f91(b_7027, y_6872, m3_6869)), Value(((2.0 * num(R3_7028)) * m3_6869)), Value((num(R3_7028) * m3_6869))}; invoke(t1125, NM(235), SITE(717), t1126, uint32_t(4)); }); });
(void)({ const Value t1128 = c2_6864; invoke(t1128, NM(61), SITE(718), nullptr, uint32_t(0)); });
return undefined;
}
// function 14597
Value w235(const Call& c) { (void)c;   const Value w_8105 = c.fn->held_()[0];  const Value t3614 = listOf(c[0]); Value a2_8140 = element(t3614, 0.0); Value b_8141 = element(t3614, 1.0); 
return listed({Value((num(w_8105) - num(a2_8140))), b_8141});
}
// joint3 16619
Value f337(Value c2_8700, Box* levels_8261, Box* wished_8274, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return ({ Value t4571 = f332(get(c2_8700, NM(327), SITE(2953)), levels_8261, wished_8274, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250); element(t4571, get(c2_8700, NM(78), SITE(2954))); });
}
// function 17742
Value w423(const Call& c) { (void)c;   const Value o_9129 = c.fn->held_()[0];  Value e_9131 = c[0]; 
return add(element(e_9131, 0.0), o_9129);
}
// function 21924
Value w473(const Call& c) { (void)c;     Value q2_9666 = c[0]; 
return element(q2_9666, 3.0);
}
// function 22067
Value w489(const Call& c) { (void)c;   const Value kit5_9624 = c.fn->held_()[0]; const Value o_9594 = c.fn->held_()[1]; const Value Rh_9639 = c.fn->held_()[2]; const Value L2_9630 = c.fn->held_()[3];   
return f493(kit5_9624, get(o_9594, NM(10), SITE(4616)), Rh_9639, false, L2_9630);
}
// flute 22535
Value w563(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value tint4_9742 = c.fn->held_()[1]; const Value line8_9743 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value w_9740 = c.fn->held_()[4];   
return ({ Value t7264 = listed({listed({add(element(S37_9747, 0.0), Value(0.13)), add(element(S37_9747, 1.0), Value(0.17))}), listed({add(element(S37_9747, 0.0), Value(0.55)), add(element(S37_9747, 1.0), Value(0.02))})}); f495(t7264, 0.025, ({ const Value t7263[] = {TX(399)}; call(tint4_9742, undefined, t7263, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// neck 22981
Value f593(Value N8_9891, Value W6_9885, Value C3_9886, Value q2_9830, bool young_9835, Value eat_9863, Value R3_9879, Value crest2_9893, Box* c2_9824) { Globals& G = *now_; 
double dx_9952 = ({ Value t7826 = element(N8_9891, 0.0); (num(t7826) - (num(({ Value t7825 = element(W6_9885, 0.0); add(t7825, element(C3_9886, 0.0)); })) / 2.0)); }); double dy_9953 = ({ Value t7828 = element(N8_9891, 1.0); (num(t7828) - (num(({ Value t7827 = element(W6_9885, 1.0); add(t7827, element(C3_9886, 1.0)); })) / 2.0)); }); Value d_9954 = ({ const Value t7830 = ({ const Value t7829[] = {Value(dx_9952), Value(dy_9953)}; call(G.hypot3_695, undefined, t7829, uint32_t(2)); }); truthy(t7830) ? t7830 : Value(1.0); }); double ux_9955 = ((-dy_9953) / num(d_9954)); double uy_9956 = (dx_9952 / num(d_9954)); double w_9957 = (num(get(q2_9830, NM(745), SITE(5093))) * (young_9835 ? 1.05 : 1.0)); Value a2_9958 = listed({add(element(N8_9891, 0.0), Value((ux_9955 * w_9957))), add(element(N8_9891, 1.0), Value((uy_9956 * w_9957)))}); Value b_9959 = listed({Value((num(element(N8_9891, 0.0)) - (ux_9955 * w_9957))), Value((num(element(N8_9891, 1.0)) - (uy_9956 * w_9957)))}); double ar_9960 = (truthy(get(q2_9830, NM(535), SITE(5094))) ? ((-0.5) * (1.0 - num(eat_9863))) : (less(eat_9863, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_9961 = ({ const Value t7831[] = {Value((num(element(get(q2_9830, NM(736), SITE(5095)), 0.0)) - 0.2)), Value((num(element(get(q2_9830, NM(736), SITE(5096)), 1.0)) - 0.075))}; call(R3_9879, undefined, t7831, uint32_t(2)); }); Value I2_9962 = ({ const Value t7832[] = {Value((num(element(get(q2_9830, NM(736), SITE(5097)), 0.0)) - 0.1)), element(get(q2_9830, NM(737), SITE(5098)), 1.0)}; call(R3_9879, undefined, t7832, uint32_t(2)); });
(void)({ const Value t7833 = element(W22_9961, 0.0); put(crest2_9893, Value(0.0), t7833); t7833; });
(void)({ const Value t7834 = element(W22_9961, 1.0); put(crest2_9893, Value(1.0), t7834); t7834; });
(void)({ const Value t7837 = ({ Value t7836 = ({ const Value t7835[] = {element(W6_9885, 0.0), element(a2_9958, 0.0), Value(0.42)}; call(G.mix_26, undefined, t7835, uint32_t(3)); }); add(t7836, Value((((ux_9955 * ar_9960) * num(d_9954)) * 0.5))); }); put(crest2_9893, Value(2.0), t7837); t7837; });
(void)({ const Value t7841 = ({ Value t7840 = ({ Value t7839 = ({ const Value t7838[] = {element(W6_9885, 1.0), element(a2_9958, 1.0), Value(0.42)}; call(G.mix_26, undefined, t7838, uint32_t(3)); }); add(t7839, Value((((uy_9956 * ar_9960) * num(d_9954)) * 0.5))); }); add(t7840, Value((truthy(get(q2_9830, NM(535), SITE(5099))) ? ((-0.28) * (1.0 - num(eat_9863))) : 0.0))); }); put(crest2_9893, Value(3.0), t7841); t7841; });
(void)({ const Value t7842 = element(a2_9958, 0.0); put(crest2_9893, Value(4.0), t7842); t7842; });
(void)({ const Value t7843 = element(a2_9958, 1.0); put(crest2_9893, Value(5.0), t7843); t7843; });
(void)({ const Value t7844 = c2_9824->v; ({ const Value t7845[] = {element(W22_9961, 0.0), element(W22_9961, 1.0)}; invoke(t7844, NM(139), SITE(5100), t7845, uint32_t(2)); }); });
(void)({ const Value t7846 = c2_9824->v; ({ const Value t7847[] = {element(crest2_9893, 2.0), element(crest2_9893, 3.0), element(a2_9958, 0.0), element(a2_9958, 1.0)}; invoke(t7846, NM(322), SITE(5101), t7847, uint32_t(4)); }); });
(void)({ const Value t7848 = c2_9824->v; ({ const Value t7849[] = {element(b_9959, 0.0), element(b_9959, 1.0)}; invoke(t7848, NM(138), SITE(5102), t7849, uint32_t(2)); }); });
(void)({ const Value t7850 = c2_9824->v; ({ const Value t7851[] = {Value((num(({ const Value t7852[] = {element(C3_9886, 0.0), element(b_9959, 0.0), Value(0.45)}; call(G.mix_26, undefined, t7852, uint32_t(3)); })) - (ux_9955 * 0.03))), ({ Value t7854 = ({ const Value t7853[] = {element(C3_9886, 1.0), element(b_9959, 1.0), Value(0.45)}; call(G.mix_26, undefined, t7853, uint32_t(3)); }); add(t7854, Value((truthy(get(q2_9830, NM(535), SITE(5103))) ? ((-0.3) * (1.0 - num(eat_9863))) : 0.03))); }), element(C3_9886, 0.0), element(C3_9886, 1.0)}; invoke(t7850, NM(322), SITE(5104), t7851, uint32_t(4)); }); });
(void)({ const Value t7855 = c2_9824->v; ({ const Value t7856[] = {Value((num(element(C3_9886, 0.0)) - 0.02)), Value((num(element(C3_9886, 1.0)) - 0.12)), Value((num(element(C3_9886, 0.0)) - 0.16)), Value((num(element(C3_9886, 1.0)) - 0.15))}; invoke(t7855, NM(322), SITE(5105), t7856, uint32_t(4)); }); });
(void)({ const Value t7857 = c2_9824->v; ({ const Value t7858[] = {element(I2_9962, 0.0), element(I2_9962, 1.0)}; invoke(t7857, NM(138), SITE(5106), t7858, uint32_t(2)); }); });
(void)({ const Value t7859 = c2_9824->v; invoke(t7859, NM(137), SITE(5107), nullptr, uint32_t(0)); });
return undefined;
}
// headAt 23007
Value f595(Value f3_9964, Box* c2_9824, Value N8_9891, Value face4_9898, double squeeze2_9897, double hs_9889, Value ha_9892) { 
(void)({ const Value t7870 = c2_9824->v; invoke(t7870, NM(54), SITE(5113), nullptr, uint32_t(0)); });
(void)({ const Value t7871 = c2_9824->v; ({ const Value t7872[] = {element(N8_9891, 0.0), element(N8_9891, 1.0)}; invoke(t7871, NM(153), SITE(5114), t7872, uint32_t(2)); }); });
if (truthy(face4_9898)) {
{
(void)({ const Value t7873 = c2_9824->v; ({ const Value t7874[] = {Value(0.03), Value(0.02)}; invoke(t7873, NM(153), SITE(5115), t7874, uint32_t(2)); }); });
(void)({ const Value t7875 = c2_9824->v; ({ const Value t7876[] = {Value((squeeze2_9897 * hs_9889)), Value(hs_9889)}; invoke(t7875, NM(128), SITE(5116), t7876, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t7877 = c2_9824->v; ({ const Value t7878[] = {ha_9892}; invoke(t7877, NM(526), SITE(5117), t7878, uint32_t(1)); }); });
(void)({ const Value t7879 = c2_9824->v; ({ const Value t7880[] = {Value((hs_9889 * squeeze2_9897)), Value(hs_9889)}; invoke(t7879, NM(128), SITE(5118), t7880, uint32_t(2)); }); });
}
}
(void)call(f3_9964, undefined, nullptr, uint32_t(0));
(void)({ const Value t7881 = c2_9824->v; invoke(t7881, NM(61), SITE(5119), nullptr, uint32_t(0)); });
return undefined;
}
// function 23298
Value w610(const Call& c) { (void)c;   const Value R3_9879 = c.fn->held_()[0];  Value p2_10082 = c[0]; 
return ({ Arr* t8286 = array(1); spread(t8286, p2_10082); const Value t8286r = call(R3_9879, undefined, t8286->a, uint32_t(t8286->n)); keep(t8286); t8286r; });
}
// at11 23518
Value f622(double t_10118, Value crest2_9893) { 
double u_10119 = (1.0 - t_10118);
return listed({Value(({ double t8421 = ({ double t8420 = ((u_10119 * u_10119) * num(element(crest2_9893, 0.0))); (t8420 + (((2.0 * u_10119) * t_10118) * num(element(crest2_9893, 2.0)))); }); (t8421 + ((t_10118 * t_10118) * num(element(crest2_9893, 4.0)))); })), Value(({ double t8423 = ({ double t8422 = ((u_10119 * u_10119) * num(element(crest2_9893, 1.0))); (t8422 + (((2.0 * u_10119) * t_10118) * num(element(crest2_9893, 3.0)))); }); (t8423 + ((t_10118 * t_10118) * num(element(crest2_9893, 5.0)))); }))});
}
// dark4 27604
Value f804(Value q2_11443, Value mixc12_11422, Value L2_11423) { 
return ({ const Value t12625[] = {q2_11443, get(L2_11423, NM(62), SITE(8135)), Value((0.5 * (1.0 - num(get(L2_11423, NM(223), SITE(8136))))))}; call(mixc12_11422, undefined, t12625, uint32_t(3)); });
}
// function 28314
static Sleeper g882(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11675 = c[0]; 
Value o_11676 = ({ const Value t13724 = S37_11675; ({ const Value t13725[] = {TX(740), TX(35)}; invoke(t13724, NM(888), SITE(8728), t13725, uint32_t(2)); }); }); Value h4_11677 = ({ const Value t13726 = S37_11675; ({ const Value t13727[] = {TX(958), o_11676, made(SHAPE(183), {({ const Value t13728 = S37_11675; ({ const Value t13729[] = {TX(959), TX(960), TX(961)}; invoke(t13728, NM(887), SITE(8729), t13729, uint32_t(3)); }); }), TX(962)})}; invoke(t13726, NM(889), SITE(8730), t13727, uint32_t(3)); }); });
(void)({ const double t13730 = (-1.6); set(h4_11677, NM(906), Value(t13730), SITE(8731)); t13730; });
(void)(co_await Each{({ const Value t13731 = o_11676; ({ const Value t13732[] = {add(get(S37_11675, NM(0), SITE(8732)), Value(1.8)), get(S37_11675, NM(74), SITE(8733)), made(SHAPE(169), {Value(1.0)})}; invoke(t13731, NM(886), SITE(8734), t13732, uint32_t(3)); }); })});
(void)({ const double t13733 = (-1.0); set(o_11676, NM(85), Value(t13733), SITE(8735)); t13733; });
Value b_11678 = ({ const Value t13734 = S37_11675; ({ const Value t13735[] = {TX(963), add(get(S37_11675, NM(0), SITE(8736)), Value(0.9)), Value((num(get(S37_11675, NM(74), SITE(8737))) - 0.05))}; invoke(t13734, NM(895), SITE(8738), t13735, uint32_t(3)); }); });
(void)({ const Value t13736 = S37_11675; ({ const Value t13737[] = {TX(964), Value((-22.0)), b_11678}; invoke(t13736, NM(870), SITE(8739), t13737, uint32_t(3)); }); });
(void)({ const bool t13738 = true; set(h4_11677, NM(891), Value(t13738), SITE(8740)); t13738; });
(void)(co_await Each{({ const Value t13739 = h4_11677; ({ const Value t13740[] = {Value((num(get(S37_11675, NM(0), SITE(8741))) - 0.35)), Value((num(get(S37_11675, NM(74), SITE(8742))) - 0.08)), made(SHAPE(169), {Value(0.7)})}; invoke(t13739, NM(886), SITE(8743), t13740, uint32_t(3)); }); })});
(void)({ const double t13741 = 1.0; set(h4_11677, NM(85), Value(t13741), SITE(8744)); t13741; });
(void)({ const double t13742 = 1.0; set(h4_11677, NM(727), Value(t13742), SITE(8745)); t13742; });
(void)(co_await Each{({ const Value t13743 = o_11676; ({ const Value t13744[] = {TX(743), ({ const Value t13745 = S37_11675; ({ const Value t13746[] = {Value(8.0), Value(14.0)}; invoke(t13745, NM(86), SITE(8746), t13746, uint32_t(2)); }); })}; invoke(t13743, NM(890), SITE(8747), t13744, uint32_t(2)); }); })});
if (truthy(({ const Value t13747 = S37_11675; ({ const Value t13748[] = {Value(0.6)}; invoke(t13747, NM(571), SITE(8748), t13748, uint32_t(1)); }); }))) {
(void)({ const Value t13749 = S37_11675; ({ const Value t13750[] = {TX(958), Value((-14.0)), h4_11677}; invoke(t13749, NM(870), SITE(8749), t13750, uint32_t(3)); }); });
}
(void)({ const double t13751 = 0.0; set(h4_11677, NM(727), Value(t13751), SITE(8750)); t13751; });
if (truthy(({ const Value t13752 = S37_11675; ({ const Value t13753[] = {Value(0.5)}; invoke(t13752, NM(571), SITE(8751), t13753, uint32_t(1)); }); }))) {
{
Value p_11679 = ({ const Value t13754 = S37_11675; ({ const Value t13755[] = {TX(5), Value((num(get(h4_11677, NM(0), SITE(8752))) - 1.0)), get(S37_11675, NM(74), SITE(8753)), Value(160.0), made(SHAPE(184), {Value(2.2)})}; invoke(t13754, NM(901), SITE(8754), t13755, uint32_t(5)); }); });
(void)({ p_11679; undefined; });
(void)({ const Value t13756 = S37_11675; ({ const Value t13757[] = {TX(965), Value((-26.0)), h4_11677}; invoke(t13756, NM(870), SITE(8755), t13757, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13758 = o_11676; ({ const Value t13759[] = {TX(773), Value(2.0)}; invoke(t13758, NM(890), SITE(8756), t13759, uint32_t(2)); }); })});
}
}
(void)({ const bool t13760 = true; set(b_11678, NM(896), Value(t13760), SITE(8757)); t13760; });
(void)({ const bool t13761 = false; set(h4_11677, NM(891), Value(t13761), SITE(8758)); t13761; });
(void)(co_await Each{({ const Value t13762 = o_11676; ({ const Value t13763[] = {Value(1.0), made(SHAPE(169), {Value(1.0)})}; invoke(t13762, NM(892), SITE(8759), t13763, uint32_t(2)); }); })});
co_return undefined;
}
Value w882(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g882(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28413
Value w897(const Call& c) { (void)c;   const Value S37_11705 = c.fn->held_()[0];  Value b_11708 = c[0]; Value i_11709 = c[1]; 
return ({ const Value t13958 = b_11708; ({ const Value t13959[] = {({ Value t13960 = add(get(S37_11705, NM(0), SITE(8879)), Value(1.2)); add(t13960, Value((num(i_11709) * 0.7))); }), get(S37_11705, NM(74), SITE(8880)), made(SHAPE(179), {Value(true)})}; invoke(t13958, NM(886), SITE(8881), t13959, uint32_t(3)); }); });
}
// function 28745
static Sleeper g950(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_11815 = c.fn->held_()[0]; const Value S37_11813 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14635 = m3_11815; ({ const Value t14636[] = {add(element(get(S37_11813, NM(288), SITE(9367)), 1.0), Value(1.0)), get(m3_11815, NM(74), SITE(9368)), made(SHAPE(169), {Value(3.0)})}; invoke(t14635, NM(886), SITE(9369), t14636, uint32_t(3)); }); })});
(void)({ const bool t14637 = true; set(m3_11815, NM(896), Value(t14637), SITE(9370)); t14637; });
co_return undefined;
}
Value w950(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g950(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28847
static Sleeper g968(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11851 = c[0]; 
Value a2_11852 = ({ const Value t14855 = S37_11851; ({ const Value t14856[] = {TX(652), ({ const Value t14857 = S37_11851; ({ const Value t14858[] = {TX(35), TX(32)}; invoke(t14857, NM(887), SITE(9525), t14858, uint32_t(2)); }); })}; invoke(t14855, NM(888), SITE(9526), t14856, uint32_t(2)); }); });
(void)({ const Value t14859 = TX(1023); set(a2_11852, NM(10), t14859, SITE(9527)); t14859; });
(void)({ const Value t14861 = ({ const Value t14860 = TX(900); set(a2_11852, NM(84), t14860, SITE(9528)); t14860; }); set(a2_11852, NM(433), t14861, SITE(9529)); t14861; });
(void)(co_await Each{({ const Value t14862 = a2_11852; ({ const Value t14863[] = {get(S37_11851, NM(0), SITE(9530)), get(S37_11851, NM(74), SITE(9531)), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t14862, NM(886), SITE(9532), t14863, uint32_t(3)); }); })});
Value b_11853 = ({ const Value t14864 = S37_11851; ({ const Value t14865[] = {TX(665)}; invoke(t14864, NM(888), SITE(9533), t14865, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14866 = b_11853; ({ const Value t14867[] = {add(get(S37_11851, NM(0), SITE(9534)), Value(1.0)), get(S37_11851, NM(74), SITE(9535))}; invoke(t14866, NM(886), SITE(9536), t14867, uint32_t(2)); }); })});
(void)({ const double t14868 = 1.0; set(a2_11852, NM(85), Value(t14868), SITE(9537)); t14868; });
(void)({ const double t14869 = (-1.0); set(b_11853, NM(85), Value(t14869), SITE(9538)); t14869; });
(void)(co_await Each{({ const Value t14870 = b_11853; ({ const Value t14871[] = {TX(452), Value(2.0)}; invoke(t14870, NM(890), SITE(9539), t14871, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14872 = b_11853; ({ const Value t14873[] = {TX(969), Value(3.0)}; invoke(t14872, NM(890), SITE(9540), t14873, uint32_t(2)); }); })});
(void)({ const Value t14874 = S37_11851; ({ const Value t14875[] = {TX(932), Value((-24.0)), b_11853}; invoke(t14874, NM(870), SITE(9541), t14875, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14876 = b_11853; ({ const Value t14877[] = {TX(900), Value(1.5), made(SHAPE(92), {TX(1024)})}; invoke(t14876, NM(890), SITE(9542), t14877, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14878 = S37_11851; ({ const Value t14879[] = {({ const Value t14880 = a2_11852; ({ const Value t14881[] = {TX(1006), Value(2.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t14880, NM(890), SITE(9543), t14881, uint32_t(3)); }); }), ({ const Value t14882 = b_11853; ({ const Value t14883[] = {TX(1006), Value(2.0)}; invoke(t14882, NM(890), SITE(9544), t14883, uint32_t(2)); }); })}; invoke(t14878, NM(232), SITE(9545), t14879, uint32_t(2)); }); })});
(void)({ const Value t14884 = S37_11851; ({ const Value t14885[] = {({ const Value t14886 = b_11853; invoke(t14886, NM(892), SITE(9546), nullptr, uint32_t(0)); })}; invoke(t14884, NM(283), SITE(9547), t14885, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14887 = a2_11852; ({ const Value t14888[] = {Value(0.0), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t14887, NM(892), SITE(9548), t14888, uint32_t(2)); }); })});
co_return undefined;
}
Value w968(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g968(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28959
static Sleeper g989(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11892 = c[0]; 
Value v_11893 = (co_await Each{({ const Value t15114 = S37_11892; ({ const Value t15115[] = {made(SHAPE(176), {TX(913), TX(1032), Value((num(({ const Value t15116 = get(get(S37_11892, NM(897), SITE(9707)), NM(826), SITE(9708)); !t15116.none() ? t15116 : Value(0.0); })) - 5.0))})}; invoke(t15114, NM(898), SITE(9709), t15115, uint32_t(1)); }); })});
if (!truthy(v_11893)) {
co_return undefined;
}
(void)({ const Value t15117 = S37_11892; ({ const Value t15118[] = {TX(1033), Value((-14.0)), v_11893}; invoke(t15117, NM(870), SITE(9710), t15118, uint32_t(3)); }); });
Value l_11894 = Value(array());
{ Box* i_11895 = box(Value(0.0));
for (bool t15119 = false;; t15119 = true) { if (t15119) { i_11895 = box(i_11895->v); (i_11895->v = Value((num(i_11895->v) + 1.0)));
 } if (!less(i_11895->v, Value(6.0), 0)) break;
{
(void)({ const Value t15120 = l_11894; ({ const Value t15121[] = {({ const Value t15122 = v_11893; ({ const Value t15123[] = {({ const Value t15124 = S37_11892; ({ const Value t15125[] = {TX(653), TX(867), TX(867), TX(699), TX(16)}; invoke(t15124, NM(887), SITE(9711), t15125, uint32_t(5)); }); }), Value((0.4 + (num(i_11895->v) * 0.15)))}; invoke(t15122, NM(892), SITE(9712), t15123, uint32_t(2)); }); })}; invoke(t15120, NM(5), SITE(9713), t15121, uint32_t(1)); }); });
Value a2_11896 = element(l_11894, i_11895->v);
(void)({ const Value t15126 = S37_11892; ({ const Value t15127[] = {({ const Value t15128 = Value(function(w990, "", 0, {a2_11896, v_11893, Value(reinterpret_cast<uint64_t>(i_11895), 0), S37_11892}, 0)); call(t15128, undefined, nullptr, uint32_t(0)); })}; invoke(t15126, NM(283), SITE(9714), t15127, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15129 = S37_11892; ({ const Value t15130[] = {Value(0.9)}; invoke(t15129, NM(822), SITE(9715), t15130, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t15131 = S37_11892; ({ const Value t15132[] = {Value(24.0)}; invoke(t15131, NM(822), SITE(9716), t15132, uint32_t(1)); }); })});
(void)({ const Value t15133 = S37_11892; ({ const Value t15134[] = {TX(1034), Value((-14.0)), v_11893}; invoke(t15133, NM(870), SITE(9717), t15134, uint32_t(3)); }); });
for (Walk t15135(l_11894); t15135.next();) { Value a2_11897 = t15135.now();
(void)({ const Value t15136 = S37_11892; ({ const Value t15137[] = {({ const Value t15138 = v_11893; ({ const Value t15139[] = {a2_11897, Value(0.6)}; invoke(t15138, NM(899), SITE(9718), t15139, uint32_t(2)); }); })}; invoke(t15136, NM(283), SITE(9719), t15137, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t15140 = S37_11892; ({ const Value t15141[] = {Value(function(w991, "", 0, {l_11894}, 2)), Value(60.0)}; invoke(t15140, NM(903), SITE(9720), t15141, uint32_t(2)); }); })});
(void)({ const Value t15142 = v_11893; invoke(t15142, NM(900), SITE(9721), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15143 = S37_11892; ({ const Value t15144[] = {Value(1.4)}; invoke(t15143, NM(822), SITE(9722), t15144, uint32_t(1)); }); })});
(void)({ const Value t15145 = v_11893; invoke(t15145, NM(901), SITE(9723), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w989(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g989(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29407
Value w1054(const Call& c) { (void)c;     Value b_12040 = c[0]; 
return ({ const Value t16177 = b_12040; invoke(t16177, NM(892), SITE(10364), nullptr, uint32_t(0)); });
}
// function 29711
Value w1095(const Call& c) { (void)c;   const Value outside5_12111 = c.fn->held_()[0];   
return get(outside5_12111, NM(825), SITE(10857));
}
// function 30607
static Sleeper g1181(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12339 = c[0]; 
Value a2_12340 = ({ const Value t18531 = S37_12339; ({ const Value t18532[] = {TX(670), TX(32)}; invoke(t18531, NM(888), SITE(11989), t18532, uint32_t(2)); }); });
(void)({ const Value t18533 = TX(606); set(a2_12340, NM(10), t18533, SITE(11990)); t18533; });
(void)(co_await Each{({ const Value t18534 = a2_12340; ({ const Value t18535[] = {get(S37_12339, NM(0), SITE(11991)), Value(23.8)}; invoke(t18534, NM(886), SITE(11992), t18535, uint32_t(2)); }); })});
Value c2_12341 = ({ const Value t18536 = S37_12339; ({ const Value t18537[] = {TX(987), get(a2_12340, NM(0), SITE(11993)), Value(23.84)}; invoke(t18536, NM(895), SITE(11994), t18537, uint32_t(3)); }); }); Value s2_12342 = ({ const Value t18538 = S37_12339; ({ const Value t18539[] = {TX(1025), add(get(a2_12340, NM(0), SITE(11995)), Value(0.75)), Value(23.8), made(SHAPE(177), {TX(69)})}; invoke(t18538, NM(895), SITE(11996), t18539, uint32_t(4)); }); }); Value b_12343 = ({ const Value t18540 = S37_12339; ({ const Value t18541[] = {TX(813), add(get(a2_12340, NM(0), SITE(11997)), Value(0.75)), Value(23.78), made(SHAPE(235), {Value(0.4)})}; invoke(t18540, NM(895), SITE(11998), t18541, uint32_t(4)); }); });
(void)({ const double t18542 = 1.0; set(a2_12340, NM(85), Value(t18542), SITE(11999)); t18542; });
(void)({ const Value t18543 = TX(847); set(a2_12340, NM(433), t18543, SITE(12000)); t18543; });
(void)({ const Value t18544 = S37_12339; ({ const Value t18545[] = {({ const Value t18546 = Value(function(w1182, "", 0, {S37_12339}, 0)); call(t18546, undefined, nullptr, uint32_t(0)); })}; invoke(t18544, NM(283), SITE(12001), t18545, uint32_t(1)); }); });
{ double i_12344 = 0.0;
for (; ({ double t18550 = i_12344; less(Value(t18550), ({ const Value t18548 = S37_12339; ({ const Value t18549[] = {Value(4.0), Value(6.0)}; invoke(t18548, NM(887), SITE(12002), t18549, uint32_t(2)); }); }), 0); }); (i_12344 = (i_12344 + 1.0))) {
(void)(co_await Each{({ const Value t18551 = a2_12340; ({ const Value t18552[] = {({ const Value t18553 = S37_12339; ({ const Value t18554[] = {TX(990), TX(1149), TX(847), TX(992)}; invoke(t18553, NM(887), SITE(12003), t18554, uint32_t(4)); }); }), ({ const Value t18555 = S37_12339; ({ const Value t18556[] = {Value(5.0), Value(11.0)}; invoke(t18555, NM(86), SITE(12004), t18556, uint32_t(2)); }); }), made(SHAPE(92), {({ const Value t18557 = S37_12339; ({ const Value t18558[] = {TX(606), ({ 0.0; undefined; })}; invoke(t18557, NM(887), SITE(12005), t18558, uint32_t(2)); }); })})}; invoke(t18551, NM(890), SITE(12006), t18552, uint32_t(3)); }); })});
} }
(void)({ const double t18559 = 0.0; set(a2_12340, NM(433), Value(t18559), SITE(12007)); t18559; });
(void)(co_await Each{({ const Value t18560 = a2_12340; ({ const Value t18561[] = {TX(1035), Value(2.4)}; invoke(t18560, NM(890), SITE(12008), t18561, uint32_t(2)); }); })});
(void)({ const bool t18564 = ({ const bool t18563 = ({ const bool t18562 = true; set(b_12343, NM(896), Value(t18562), SITE(12009)); t18562; }); set(s2_12342, NM(896), Value(t18563), SITE(12010)); t18563; }); set(c2_12341, NM(896), Value(t18564), SITE(12011)); t18564; });
(void)(co_await Each{({ const Value t18565 = a2_12340; ({ const Value t18566[] = {Value(1.0)}; invoke(t18565, NM(892), SITE(12012), t18566, uint32_t(1)); }); })});
co_return undefined;
}
Value w1181(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1181(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30710
static Sleeper g1198(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12379 = c[0]; 
Value l_12380 = listed({({ const Value t18774 = S37_12379; ({ const Value t18775[] = {({ const Value t18776 = S37_12379; ({ const Value t18777[] = {TX(653), TX(16), TX(867)}; invoke(t18776, NM(887), SITE(12139), t18777, uint32_t(3)); }); }), ({ const Value t18778 = S37_12379; ({ const Value t18779[] = {TX(35), TX(32)}; invoke(t18778, NM(887), SITE(12140), t18779, uint32_t(2)); }); })}; invoke(t18774, NM(888), SITE(12141), t18775, uint32_t(2)); }); }), ({ const Value t18780 = S37_12379; ({ const Value t18781[] = {({ const Value t18782 = S37_12379; ({ const Value t18783[] = {TX(867), TX(652), TX(699)}; invoke(t18782, NM(887), SITE(12142), t18783, uint32_t(3)); }); }), TX(35)}; invoke(t18780, NM(888), SITE(12143), t18781, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18784 = S37_12379; ({ const Value t18785[] = {({ const Value t18786 = element(l_12380, 0.0); ({ const Value t18787[] = {Value((num(get(S37_12379, NM(0), SITE(12144))) - 0.4)), get(S37_12379, NM(74), SITE(12145))}; invoke(t18786, NM(886), SITE(12146), t18787, uint32_t(2)); }); }), ({ const Value t18788 = element(l_12380, 1.0); ({ const Value t18789[] = {add(get(S37_12379, NM(0), SITE(12147)), Value(0.5)), get(S37_12379, NM(74), SITE(12148))}; invoke(t18788, NM(886), SITE(12149), t18789, uint32_t(2)); }); })}; invoke(t18784, NM(232), SITE(12150), t18785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18790 = S37_12379; ({ const Value t18791[] = {({ const Value t18792 = element(l_12380, 0.0); ({ const Value t18793[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t18792, NM(890), SITE(12151), t18793, uint32_t(3)); }); }), ({ const Value t18794 = element(l_12380, 1.0); ({ const Value t18795[] = {TX(743), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t18794, NM(890), SITE(12152), t18795, uint32_t(3)); }); })}; invoke(t18790, NM(232), SITE(12153), t18791, uint32_t(2)); }); })});
(void)({ const Value t18796 = S37_12379; ({ const Value t18797[] = {TX(1195), Value((-26.0)), element(l_12380, 1.0), Value(1.0)}; invoke(t18796, NM(870), SITE(12154), t18797, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18798 = S37_12379; ({ const Value t18799[] = {({ const Value t18800 = element(l_12380, 0.0); ({ const Value t18801[] = {TX(711), Value(3.4)}; invoke(t18800, NM(890), SITE(12155), t18801, uint32_t(2)); }); }), ({ const Value t18802 = element(l_12380, 1.0); ({ const Value t18803[] = {TX(603), Value(4.0), made(SHAPE(92), {TX(607)})}; invoke(t18802, NM(890), SITE(12156), t18803, uint32_t(3)); }); })}; invoke(t18798, NM(232), SITE(12157), t18799, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18804[] = {S37_12379, element(l_12380, 0.0), element(l_12380, 1.0), ({ const Value t18805 = S37_12379; ({ const Value t18806[] = {Value(8.0), Value(20.0)}; invoke(t18805, NM(86), SITE(12158), t18806, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t18804, uint32_t(4)); })});
(void)(co_await Each{({ const Value t18807 = S37_12379; ({ Arr* t18808 = array(1); spread(t18808, ({ const Value t18809 = l_12380; ({ const Value t18810[] = {Value(function(w1199, "", 1, {}, 2))}; invoke(t18809, NM(41), SITE(12159), t18810, uint32_t(1)); }); })); const Value t18808r = invoke(t18807, NM(232), SITE(12160), t18808->a, uint32_t(t18808->n)); keep(t18808); t18808r; }); })});
co_return undefined;
}
Value w1198(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1198(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30737
static Sleeper g1201(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12387 = c[0]; 
Value l_12388 = ({ const Value t18846 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t18847[] = {Value(function(w1202, "", 2, {S37_12387}, 2))}; invoke(t18846, NM(41), SITE(12186), t18847, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18848 = S37_12387; ({ Arr* t18849 = array(1); spread(t18849, ({ const Value t18850 = l_12388; ({ const Value t18851[] = {Value(function(w1203, "", 1, {S37_12387}, 2))}; invoke(t18850, NM(41), SITE(12187), t18851, uint32_t(1)); }); })); const Value t18849r = invoke(t18848, NM(232), SITE(12188), t18849->a, uint32_t(t18849->n)); keep(t18849); t18849r; }); })});
for (Walk t18852(listed({TX(711), TX(1021), TX(1035), ({ const Value t18853 = S37_12387; ({ const Value t18854[] = {TX(956), TX(492)}; invoke(t18853, NM(887), SITE(12189), t18854, uint32_t(2)); }); }), TX(711)})); t18852.next();) { Value p_12393 = t18852.now();
(void)(co_await Each{({ const Value t18855 = S37_12387; ({ Arr* t18856 = array(1); spread(t18856, ({ const Value t18857 = l_12388; ({ const Value t18858[] = {Value(function(w1204, "", 2, {p_12393}, 2))}; invoke(t18857, NM(41), SITE(12190), t18858, uint32_t(1)); }); })); const Value t18856r = invoke(t18855, NM(232), SITE(12191), t18856->a, uint32_t(t18856->n)); keep(t18856); t18856r; }); })});
}
(void)({ const Value t18859 = S37_12387; ({ const Value t18860[] = {TX(1015), Value((-23.0)), element(l_12388, 1.0)}; invoke(t18859, NM(870), SITE(12192), t18860, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18861 = S37_12387; ({ Arr* t18862 = array(1); spread(t18862, ({ const Value t18863 = l_12388; ({ const Value t18864[] = {Value(function(w1205, "", 1, {}, 2))}; invoke(t18863, NM(41), SITE(12193), t18864, uint32_t(1)); }); })); const Value t18862r = invoke(t18861, NM(232), SITE(12194), t18862->a, uint32_t(t18862->n)); keep(t18862); t18862r; }); })});
(void)(co_await Each{({ const Value t18865 = S37_12387; ({ Arr* t18866 = array(1); spread(t18866, ({ const Value t18867 = l_12388; ({ const Value t18868[] = {Value(function(w1206, "", 1, {}, 2))}; invoke(t18867, NM(41), SITE(12195), t18868, uint32_t(1)); }); })); const Value t18866r = invoke(t18865, NM(232), SITE(12196), t18866->a, uint32_t(t18866->n)); keep(t18866); t18866r; }); })});
co_return undefined;
}
Value w1201(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1201(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30813
static Sleeper g1212(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12421 = c[0]; 
Value a2_12422 = ({ const Value t19027 = S37_12421; ({ const Value t19028[] = {TX(867), TX(35)}; invoke(t19027, NM(888), SITE(12299), t19028, uint32_t(2)); }); }); Value b_12423 = ({ const Value t19029 = S37_12421; ({ const Value t19030[] = {TX(653), TX(35)}; invoke(t19029, NM(888), SITE(12300), t19030, uint32_t(2)); }); });
(void)({ const Value t19031 = b_12423; const Value t19033 = get(t19031, NM(0), SITE(12301)); const double t19034 = (num(t19033) - 0.9); set(t19031, NM(0), Value(t19034), SITE(12302)); t19034; });
Value p_12424 = ({ const Value t19035 = S37_12421; ({ const Value t19036[] = {TX(1204), add(get(a2_12422, NM(0), SITE(12303)), Value(0.8)), Value((num(get(S37_12421, NM(74), SITE(12304))) - 0.03))}; invoke(t19035, NM(895), SITE(12305), t19036, uint32_t(3)); }); });
(void)({ const Value t19037 = S37_12421; ({ const Value t19038[] = {TX(1205), Value((-21.0)), p_12424}; invoke(t19037, NM(870), SITE(12306), t19038, uint32_t(3)); }); });
(void)({ const Value t19039 = S37_12421; ({ const Value t19040[] = {({ const Value t19041 = Value(function(w1213, "", 0, {a2_12422, p_12424}, 0)); call(t19041, undefined, nullptr, uint32_t(0)); })}; invoke(t19039, NM(283), SITE(12307), t19040, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19042 = S37_12421; ({ const Value t19043[] = {({ const Value t19044 = a2_12422; ({ const Value t19045[] = {get(S37_12421, NM(0), SITE(12308)), get(S37_12421, NM(74), SITE(12309)), made(SHAPE(169), {Value(0.9)})}; invoke(t19044, NM(886), SITE(12310), t19045, uint32_t(3)); }); }), ({ const Value t19046 = b_12423; ({ const Value t19047[] = {Value((num(get(S37_12421, NM(0), SITE(12311))) - 1.0)), get(S37_12421, NM(74), SITE(12312)), made(SHAPE(169), {Value(0.9)})}; invoke(t19046, NM(886), SITE(12313), t19047, uint32_t(3)); }); })}; invoke(t19042, NM(232), SITE(12314), t19043, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19048 = S37_12421; ({ const Value t19049[] = {({ const Value t19050 = a2_12422; ({ const Value t19051[] = {TX(166), Value(5.0)}; invoke(t19050, NM(890), SITE(12315), t19051, uint32_t(2)); }); }), ({ const Value t19052 = b_12423; ({ const Value t19053[] = {TX(1206), Value(5.0)}; invoke(t19052, NM(890), SITE(12316), t19053, uint32_t(2)); }); })}; invoke(t19048, NM(232), SITE(12317), t19049, uint32_t(2)); }); })});
(void)({ const Value t19054 = S37_12421; ({ const Value t19055[] = {TX(1205), Value((-24.0)), p_12424}; invoke(t19054, NM(870), SITE(12318), t19055, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19056 = b_12423; ({ const Value t19057[] = {TX(1206), Value(9.0)}; invoke(t19056, NM(890), SITE(12319), t19057, uint32_t(2)); }); })});
if (truthy(({ const Value t19058 = S37_12421; ({ const Value t19059[] = {Value(0.5)}; invoke(t19058, NM(571), SITE(12320), t19059, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19060 = b_12423; ({ const Value t19061[] = {TX(954), Value(5.0)}; invoke(t19060, NM(890), SITE(12321), t19061, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19062 = S37_12421; ({ const Value t19063[] = {({ const Value t19064 = a2_12422; ({ const Value t19065[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t19064, NM(892), SITE(12322), t19065, uint32_t(2)); }); }), ({ const Value t19066 = b_12423; ({ const Value t19067[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t19066, NM(892), SITE(12323), t19067, uint32_t(2)); }); })}; invoke(t19062, NM(232), SITE(12324), t19063, uint32_t(2)); }); })});
co_return undefined;
}
Value w1212(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1212(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 31627
static Sleeper g1301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12693 = c[0]; Value a2_12694 = c[1]; Value secs_12695 = c[2]; 
if (equal(({ Value t20779; t20779 = ({ const Value t20781 = ({ const Value t20780 = get(S37_12693, NM(839), SITE(13435)); if (t20780.none()) goto L20778; get(t20780, NM(907), SITE(13436)); }); if (t20781.none()) goto L20778; get(t20781, NM(62), SITE(13437)); }); L20778: t20779; }), TX(40))) {
{
(void)(co_await Each{({ const Value t20782 = a2_12694; ({ const Value t20783[] = {TX(655), secs_12695, made(SHAPE(92), {TX(606)})}; invoke(t20782, NM(890), SITE(13438), t20783, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t20784 = S37_12693; ({ const Value t20785[] = {TX(283), Value((-28.0)), a2_12694}; invoke(t20784, NM(870), SITE(13439), t20785, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20786 = a2_12694; ({ const Value t20787[] = {TX(744), secs_12695, made(SHAPE(92), {TX(745)})}; invoke(t20786, NM(890), SITE(13440), t20787, uint32_t(3)); }); })});
if (truthy(({ const Value t20788 = S37_12693; ({ const Value t20789[] = {Value(0.25)}; invoke(t20788, NM(571), SITE(13441), t20789, uint32_t(1)); }); }))) {
{
(void)({ const Value t20790 = S37_12693; ({ const Value t20791[] = {TX(690), Value((-20.0)), a2_12694}; invoke(t20790, NM(870), SITE(13442), t20791, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20792 = a2_12694; ({ const Value t20793[] = {TX(690), Value(1.6)}; invoke(t20792, NM(890), SITE(13443), t20793, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t20794 = a2_12694; ({ const Value t20795[] = {TX(746), Value(0.9)}; invoke(t20794, NM(890), SITE(13444), t20795, uint32_t(2)); }); })});
co_return undefined;
}
Value w1301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 32935
Value f1315(Value id_12781, double r_12782, Value o_12783, Value f3_12784, Value P14_12776, Value MO_12777) { 
return ({ const Value t21316[] = {id_12781, Value(r_12782), ({ Obj* t21317 = object(5); t21317->put(NM(868), MO_12777); t21317->put(NM(291), Value(1.0)); t21317->put(NM(885), Value(1.0)); t21317->put(NM(463), Value(true)); copyInto(t21317, o_12783); Value{t21317}; }), f3_12784}; call(P14_12776, undefined, t21316, uint32_t(4)); });
}
// function 32948
static Sleeper g1319(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12796 = c[0]; 
Value a2_12797 = ({ const Value t21362 = S37_12796; ({ const Value t21363[] = {TX(660), TX(35)}; invoke(t21362, NM(888), SITE(13799), t21363, uint32_t(2)); }); }); Value t_12798 = ({ const Value t21364 = S37_12796; ({ const Value t21365[] = {TX(1305), add(get(S37_12796, NM(0), SITE(13800)), Value(0.9)), get(S37_12796, NM(74), SITE(13801))}; invoke(t21364, NM(895), SITE(13802), t21365, uint32_t(3)); }); }); Value u_12799 = ({ const Value t21366 = S37_12796; ({ const Value t21367[] = {TX(1305), add(get(S37_12796, NM(0), SITE(13803)), Value(1.25)), add(get(S37_12796, NM(74), SITE(13804)), Value(0.02)), made(SHAPE(177), {TX(1306)})}; invoke(t21366, NM(895), SITE(13805), t21367, uint32_t(4)); }); });
(void)({ const bool t21369 = ({ const bool t21368 = true; set(u_12799, NM(919), Value(t21368), SITE(13806)); t21368; }); set(t_12798, NM(919), Value(t21369), SITE(13807)); t21369; });
(void)({ const Value t21370 = TX(235); set(a2_12797, NM(10), t21370, SITE(13808)); t21370; });
(void)({ const Value t21371 = TX(910); set(a2_12797, NM(433), t21371, SITE(13809)); t21371; });
(void)(co_await Each{({ const Value t21372 = a2_12797; ({ const Value t21373[] = {add(get(S37_12796, NM(0), SITE(13810)), Value(0.4)), get(S37_12796, NM(74), SITE(13811)), ({ Obj* t21374 = object(2); copyInto(t21374, G.slow2_948); t21374->put(NM(606), Value(true)); Value{t21374}; })}; invoke(t21372, NM(886), SITE(13812), t21373, uint32_t(3)); }); })});
(void)({ const double t21375 = 0.0; set(a2_12797, NM(433), Value(t21375), SITE(13813)); t21375; });
(void)({ const Value t21376 = ({ 0.0; undefined; }); set(a2_12797, NM(10), t21376, SITE(13814)); t21376; });
(void)(co_await Each{({ const Value t21377 = a2_12797; ({ const Value t21378[] = {TX(769), Value(1.6)}; invoke(t21377, NM(890), SITE(13815), t21378, uint32_t(2)); }); })});
(void)({ const bool t21380 = ({ const bool t21379 = false; set(u_12799, NM(919), Value(t21379), SITE(13816)); t21379; }); set(t_12798, NM(919), Value(t21380), SITE(13817)); t21380; });
Value b_12800 = ({ const Value t21381 = S37_12796; ({ const Value t21382[] = {TX(653), TX(32)}; invoke(t21381, NM(888), SITE(13818), t21382, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21383 = b_12800; ({ const Value t21384[] = {add(get(S37_12796, NM(0), SITE(13819)), Value(1.9)), get(S37_12796, NM(74), SITE(13820)), G.slow2_948}; invoke(t21383, NM(886), SITE(13821), t21384, uint32_t(3)); }); })});
(void)({ const double t21385 = (-1.0); set(b_12800, NM(85), Value(t21385), SITE(13822)); t21385; });
(void)(co_await Each{({ const Value t21386 = S37_12796; ({ const Value t21387[] = {({ const Value t21388 = a2_12797; ({ const Value t21389[] = {TX(166), Value(4.0)}; invoke(t21388, NM(890), SITE(13823), t21389, uint32_t(2)); }); }), ({ const Value t21390 = b_12800; ({ const Value t21391[] = {TX(770), Value(5.0)}; invoke(t21390, NM(890), SITE(13824), t21391, uint32_t(2)); }); })}; invoke(t21386, NM(232), SITE(13825), t21387, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21392 = S37_12796; ({ const Value t21393[] = {({ const Value t21394 = a2_12797; ({ const Value t21395[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(674)})}; invoke(t21394, NM(890), SITE(13826), t21395, uint32_t(3)); }); }), ({ const Value t21396 = b_12800; ({ const Value t21397[] = {TX(797), Value(2.0)}; invoke(t21396, NM(890), SITE(13827), t21397, uint32_t(2)); }); })}; invoke(t21392, NM(232), SITE(13828), t21393, uint32_t(2)); }); })});
(void)({ const bool t21399 = ({ const bool t21398 = true; set(u_12799, NM(896), Value(t21398), SITE(13829)); t21398; }); set(t_12798, NM(896), Value(t21399), SITE(13830)); t21399; });
(void)({ const Value t21400 = TX(235); set(b_12800, NM(10), t21400, SITE(13831)); t21400; });
(void)({ const Value t21401 = TX(910); set(b_12800, NM(433), t21401, SITE(13832)); t21401; });
(void)(co_await Each{({ const Value t21402 = S37_12796; ({ const Value t21403[] = {({ const Value t21404 = b_12800; ({ const Value t21405[] = {Value(1.0), ({ Obj* t21406 = object(2); copyInto(t21406, G.slow2_948); t21406->put(NM(606), Value(true)); Value{t21406}; })}; invoke(t21404, NM(892), SITE(13833), t21405, uint32_t(2)); }); }), ({ const Value t21407 = a2_12797; ({ const Value t21408[] = {Value((-1.0)), G.slow2_948}; invoke(t21407, NM(892), SITE(13834), t21408, uint32_t(2)); }); })}; invoke(t21402, NM(232), SITE(13835), t21403, uint32_t(2)); }); })});
co_return undefined;
}
Value w1319(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1319(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33125
static Sleeper g1352(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12865 = c[0]; 
Value a2_12866 = ({ const Value t21809 = S37_12865; ({ const Value t21810[] = {TX(888), TX(35)}; invoke(t21809, NM(888), SITE(14095), t21810, uint32_t(2)); }); }); Value b_12867 = ({ const Value t21811 = S37_12865; ({ const Value t21812[] = {TX(1094), add(get(S37_12865, NM(0), SITE(14096)), Value(0.5)), get(S37_12865, NM(74), SITE(14097)), made(SHAPE(177), {({ const Value t21813 = S37_12865; ({ const Value t21814[] = {TX(1309), TX(818), TX(1310)}; invoke(t21813, NM(887), SITE(14098), t21814, uint32_t(3)); }); })})}; invoke(t21811, NM(895), SITE(14099), t21812, uint32_t(4)); }); }); Value k_12868 = ({ const Value t21815 = S37_12865; ({ const Value t21816[] = {TX(963), Value((num(get(S37_12865, NM(0), SITE(14100))) - 0.5)), add(get(S37_12865, NM(74), SITE(14101)), Value(0.03))}; invoke(t21815, NM(895), SITE(14102), t21816, uint32_t(3)); }); });
(void)({ const Value t21817 = TX(1311); set(a2_12866, NM(624), t21817, SITE(14103)); t21817; });
(void)(co_await Each{({ const Value t21818 = a2_12866; ({ const Value t21819[] = {get(S37_12865, NM(0), SITE(14104)), get(S37_12865, NM(74), SITE(14105))}; invoke(t21818, NM(886), SITE(14106), t21819, uint32_t(2)); }); })});
(void)({ const double t21820 = 1.0; set(a2_12866, NM(85), Value(t21820), SITE(14107)); t21820; });
(void)(co_await Each{({ const Value t21821 = a2_12866; ({ const Value t21822[] = {TX(328), ({ const Value t21823 = S37_12865; ({ const Value t21824[] = {Value(4.0), Value(7.0)}; invoke(t21823, NM(86), SITE(14108), t21824, uint32_t(2)); }); })}; invoke(t21821, NM(890), SITE(14109), t21822, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21825 = a2_12866; ({ const Value t21826[] = {TX(770), ({ const Value t21827 = S37_12865; ({ const Value t21828[] = {Value(5.0), Value(9.0)}; invoke(t21827, NM(86), SITE(14110), t21828, uint32_t(2)); }); })}; invoke(t21825, NM(890), SITE(14111), t21826, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21829 = a2_12866; ({ const Value t21830[] = {TX(166), ({ const Value t21831 = S37_12865; ({ const Value t21832[] = {Value(3.0), Value(6.0)}; invoke(t21831, NM(86), SITE(14112), t21832, uint32_t(2)); }); })}; invoke(t21829, NM(890), SITE(14113), t21830, uint32_t(2)); }); })});
if (truthy(({ const Value t21833 = S37_12865; ({ const Value t21834[] = {Value(0.6)}; invoke(t21833, NM(571), SITE(14114), t21834, uint32_t(1)); }); }))) {
{
Value c2_12869 = ({ const Value t21835 = S37_12865; ({ const Value t21836[] = {TX(925), TX(32)}; invoke(t21835, NM(888), SITE(14115), t21836, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21837 = c2_12869; ({ const Value t21838[] = {add(get(S37_12865, NM(0), SITE(14116)), Value(1.3)), get(S37_12865, NM(74), SITE(14117))}; invoke(t21837, NM(886), SITE(14118), t21838, uint32_t(2)); }); })});
(void)({ const double t21839 = (-1.0); set(c2_12869, NM(85), Value(t21839), SITE(14119)); t21839; });
(void)(co_await Each{({ const Value t21840 = S37_12865; ({ const Value t21841[] = {({ const Value t21842 = c2_12869; ({ const Value t21843[] = {TX(452), Value(2.0)}; invoke(t21842, NM(890), SITE(14120), t21843, uint32_t(2)); }); }), ({ const Value t21844 = a2_12866; ({ const Value t21845[] = {TX(45), Value(3.0)}; invoke(t21844, NM(890), SITE(14121), t21845, uint32_t(2)); }); })}; invoke(t21840, NM(232), SITE(14122), t21841, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21846 = S37_12865; ({ const Value t21847[] = {({ const Value t21848 = c2_12869; ({ const Value t21849[] = {TX(166), Value(4.0)}; invoke(t21848, NM(890), SITE(14123), t21849, uint32_t(2)); }); }), ({ const Value t21850 = a2_12866; ({ const Value t21851[] = {TX(743), Value(4.0)}; invoke(t21850, NM(890), SITE(14124), t21851, uint32_t(2)); }); })}; invoke(t21846, NM(232), SITE(14125), t21847, uint32_t(2)); }); })});
(void)({ const Value t21852 = S37_12865; ({ const Value t21853[] = {({ const Value t21854 = c2_12869; ({ const Value t21855[] = {Value(1.0)}; invoke(t21854, NM(892), SITE(14126), t21855, uint32_t(1)); }); })}; invoke(t21852, NM(283), SITE(14127), t21853, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21856 = a2_12866; ({ const Value t21857[] = {TX(663), Value(2.0)}; invoke(t21856, NM(890), SITE(14128), t21857, uint32_t(2)); }); })});
(void)({ const bool t21858 = true; set(k_12868, NM(896), Value(t21858), SITE(14129)); t21858; });
(void)({ const double t21859 = 1.0; set(b_12867, NM(903), Value(t21859), SITE(14130)); t21859; });
(void)({ const bool t21860 = true; set(b_12867, NM(896), Value(t21860), SITE(14131)); t21860; });
(void)(co_await Each{({ const Value t21861 = a2_12866; ({ const Value t21862[] = {Value((-1.0))}; invoke(t21861, NM(892), SITE(14132), t21862, uint32_t(1)); }); })});
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33268
Value w1374(const Call& c) { (void)c;   const Value S37_12922 = c.fn->held_()[0];  Value a2_12929 = c[0]; 
return ({ const Value t22173 = a2_12929; ({ const Value t22174[] = {({ const Value t22175 = S37_12922; ({ const Value t22176[] = {TX(1096), TX(770), TX(1315)}; invoke(t22175, NM(887), SITE(14344), t22176, uint32_t(3)); }); }), Value(7.0)}; invoke(t22173, NM(890), SITE(14345), t22174, uint32_t(2)); }); });
}
// build2 37512
Value f1465(Value d_13522, Value p_13523, Value foot7_13524, double s2_13525, Value gloss_13526) { Globals& G = *now_; 
double x02_13527 = (num(element(get(d_13522, NM(478), SITE(15559)), 0.0)) - 4.0); Value high4_13528 = add(({ const Value t23561 = get(d_13522, NM(969), SITE(15560)); truthy(t23561) ? t23561 : get(d_13522, NM(401), SITE(15561)); }), Value(4.0)); double W6_13529 = std::ceil((((num(element(get(d_13522, NM(478), SITE(15562)), 1.0)) - x02_13527) + 4.0) * s2_13525)); double H5_13530 = std::ceil((num(high4_13528) * s2_13525)); double cm_13531 = (1.0 / s2_13525);
Value M6_13533 = f1466(get(p_13523, NM(892), SITE(15563)), W6_13529, H5_13530, s2_13525, x02_13527, high4_13528); Value G14_13534 = f1466(get(p_13523, NM(228), SITE(15564)), W6_13529, H5_13530, s2_13525, x02_13527, high4_13528);
Value top2_13536 = ({ const Value t23562[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15565)), t23562, uint32_t(1)); }); Value sill3_13537 = ({ const Value t23563[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15566)), t23563, uint32_t(1)); }); Value S37_13538 = ({ const Value t23564[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15567)), t23564, uint32_t(1)); }); Value ledge_13539 = ({ const Value t23565[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15568)), t23565, uint32_t(1)); });
bool any2_13540 = false; double a0_13541 = W6_13529; double a1_13542 = 0.0;
{ double x_13575 = 0.0;
for (; (x_13575 < W6_13529); (x_13575 = (x_13575 + 1.0))) {
{
double t_13576 = (-1.0); double g_13577 = (-1.0); double any__13578 = 0.0;
{ double y_13579 = 0.0;
for (; (y_13579 < H5_13530); (y_13579 = (y_13579 + 1.0))) {
{
double n3_13580 = ((({ double t23568 = (y_13579 * W6_13529); (t23568 + x_13575); }) * 4.0) + 3.0);
if (less(element(M6_13533, n3_13580), Value(128.0), 1)) {
{
if ((t_13576 < 0.0)) {
(void)(t_13576 = y_13579);
}
}
}
if (less(element(G14_13534, n3_13580), Value(128.0), 1)) {
{
(void)(g_13577 = y_13579);
(any__13578 = (any__13578 + 1.0));
}
}
}
} }
(void)({ double t23570 = x_13575; ({ const Value t23569 = ((t_13576 < 0.0) ? foot7_13524 : Value(f1467(t_13576, high4_13528, cm_13531))); put(top2_13536, Value(t23570), t23569); t23569; }); });
if ((t_13576 >= 0.0)) {
{
(void)(any2_13540 = true);
(void)(a0_13541 = ({ double t23571 = a0_13541; Jmin(t23571, x_13575); }));
(void)(a1_13542 = x_13575);
}
}
(void)({ double t23574 = x_13575; ({ const double t23573 = (((g_13577 >= 0.0) && (any__13578 > (3.0 * s2_13525))) ? ({ Value t23572 = element(top2_13536, x_13575); Jmin(num(t23572), (f1467(g_13577, high4_13528, cm_13531) - 2.5)); }) : (-1.0)); put(S37_13538, Value(t23574), Value(t23573)); t23573; }); });
(void)({ double t23576 = x_13575; ({ const double t23575 = (less(element(S37_13538, x_13575), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_13539, Value(t23576), Value(t23575)); t23575; }); });
}
} }
if (!any2_13540) {
return null;
}
{ double x_13581 = 0.0;
for (; ({ double t23578 = x_13581; (t23578 < a0_13541); }); (x_13581 = (x_13581 + 1.0))) {
(void)({ double t23580 = x_13581; ({ const Value t23579 = element(top2_13536, a0_13541); put(top2_13536, Value(t23580), t23579); t23579; }); });
} }
{ double x_13582 = (a1_13542 + 1.0);
for (; (x_13582 < W6_13529); (x_13582 = (x_13582 + 1.0))) {
(void)({ double t23583 = x_13582; ({ const Value t23582 = element(top2_13536, a1_13542); put(top2_13536, Value(t23583), t23582); t23582; }); });
} }
{
Value R3_13583 = Value(array());
{ double x_13584 = 0.0;
for (; (x_13584 < W6_13529); (x_13584 = (x_13584 + 1.0))) {
if (truthy(element(ledge_13539, x_13584))) {
{
double b_13585 = x_13584;
while (truthy(({ const bool t23585 = (b_13585 < W6_13529); !t23585 ? Value(t23585) : element(ledge_13539, b_13585); }))) {
(b_13585 = (b_13585 + 1.0));
}
if (truthy(({ const Value t23589 = lengthOf(R3_13583, SITE(15569)); !truthy(t23589) ? t23589 : Value((({ double t23588 = x_13584; (t23588 - num(element(({ const Value t23586 = R3_13583; ({ const Value t23587[] = {Value((-1.0))}; invoke(t23586, NM(6), SITE(15570), t23587, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_13525))); }))) {
(void)({ Value t23593 = ({ const Value t23590 = R3_13583; ({ const Value t23591[] = {Value((-1.0))}; invoke(t23590, NM(6), SITE(15571), t23591, uint32_t(1)); }); }); ({ const double t23592 = b_13585; put(t23593, Value(1.0), Value(t23592)); t23592; }); });
} else {
(void)({ const Value t23594 = R3_13583; ({ const Value t23595[] = {listed({Value(x_13584), Value(b_13585)})}; invoke(t23594, NM(5), SITE(15572), t23595, uint32_t(1)); }); });
}
(void)(x_13584 = b_13585);
}
}
} }
if (less(lengthOf(R3_13583, SITE(15573)), Value(1.0), 1)) {
{
Value main_13586 = ({ const Value t23596 = R3_13583; ({ const Value t23597[] = {Value(function(w1468, "", 2, {}, 2))}; invoke(t23596, NM(473), SITE(15574), t23597, uint32_t(1)); }); });
for (Walk t23598(R3_13583); t23598.next();) { Value r_13589 = t23598.now();
if (!equal(r_13589, main_13586)) {
{ Value x_13590 = element(r_13589, 0.0);
for (; ({ Value t23600 = x_13590; less(t23600, element(r_13589, 1.0), 0); }); (x_13590 = Value((num(x_13590) + 1.0)))) {
{
(void)({ const double t23601 = 0.0; put(ledge_13539, x_13590, Value(t23601)); t23601; });
(void)({ const double t23602 = (-1.0); put(S37_13538, x_13590, Value(t23602)); t23602; });
}
} }
}
}
}
}
}
Value g0_13543 = ({ const Value t23603 = ledge_13539; ({ const Value t23604[] = {Value(1.0)}; invoke(t23603, NM(328), SITE(15575), t23604, uint32_t(1)); }); }); Value g1_13544 = ({ const Value t23605 = ledge_13539; ({ const Value t23606[] = {Value(1.0)}; invoke(t23605, NM(1000), SITE(15576), t23606, uint32_t(1)); }); });
if (less(g0_13543, Value(0.0), 3)) {
{
{ Value x_13591 = g0_13543;
for (; less(x_13591, g1_13544, 2); (x_13591 = Value((num(x_13591) + 1.0)))) {
if (!truthy(element(ledge_13539, x_13591))) {
{
Value b_13592 = x_13591;
while (!truthy(element(ledge_13539, b_13592))) {
(b_13592 = Value((num(b_13592) + 1.0)));
}
{ Value e_13593 = x_13591;
for (; ({ Value t23609 = e_13593; less(t23609, b_13592, 0); }); (e_13593 = Value((num(e_13593) + 1.0)))) {
{
(void)({ Value t23617 = e_13593; ({ const Value t23616 = ({ Value t23615 = element(S37_13538, (num(x_13591) - 1.0)); add(t23615, Value(({ double t23614 = ({ double t23612 = ({ Value t23610 = element(S37_13538, b_13592); (num(t23610) - num(element(S37_13538, (num(x_13591) - 1.0)))); }); (t23612 * (({ Value t23611 = e_13593; (num(t23611) - num(x_13591)); }) + 1.0)); }); (t23614 / (({ Value t23613 = b_13592; (num(t23613) - num(x_13591)); }) + 1.0)); }))); }); put(S37_13538, t23617, t23616); t23616; }); });
(void)({ const double t23618 = 1.0; put(ledge_13539, e_13593, Value(t23618)); t23618; });
}
} }
}
}
} }
}
}
Value waist_13545 = ({ const Value t23619 = get(d_13522, NM(1001), SITE(15577)); truthy(t23619) ? t23619 : Value((num(get(d_13522, NM(401), SITE(15578))) * 0.62)); });
{ double x_13594 = 0.0;
for (; (x_13594 < W6_13529); (x_13594 = (x_13594 + 1.0))) {
if (less(element(S37_13538, x_13594), Value(0.0), 0)) {
{
Value g_13595 = (less(g0_13543, Value(0.0), 3) ? element(S37_13538, (less(Value(x_13594), g0_13543, 0) ? g0_13543 : g1_13544)) : waist_13545);
(void)({ double t23624 = x_13594; ({ const double t23623 = ({ Value t23622 = element(top2_13536, x_13594); Jmin(num(t23622), num((({ Value t23621 = element(top2_13536, x_13594); less(t23621, add(g_13595, Value(14.0)), 1); }) ? g_13595 : Value(Jmax(num(waist_13545), num(g_13595)))))); }); put(S37_13538, Value(t23624), Value(t23623)); t23623; }); });
}
}
} }
(void)({ const Value t23625[] = {S37_13538, Value(W6_13529), Value(Jround(((truthy(gloss_13526) ? 24.0 : 12.0) * s2_13525)))}; call(G.blur_1051, undefined, t23625, uint32_t(3)); });
(void)({ const Value t23626[] = {ledge_13539, Value(W6_13529), Value(Jround(((truthy(gloss_13526) ? 14.0 : 8.0) * s2_13525)))}; call(G.blur_1051, undefined, t23626, uint32_t(3)); });
Value roof4_13546 = ({ const Value t23627[] = {({ const Value t23628 = global(NM(485), SITE(15579)); ({ const Value t23629[] = {top2_13536}; invoke(t23628, NM(127), SITE(15580), t23629, uint32_t(1)); }); }), Value(W6_13529), Value(Jround((2.0 * s2_13525)))}; call(G.blur_1051, undefined, t23627, uint32_t(3)); }); Value lean5_13547 = ({ const Value t23630[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15581)), t23630, uint32_t(1)); });
{ double x_13596 = 0.0;
for (; (x_13596 < W6_13529); (x_13596 = (x_13596 + 1.0))) {
{
double e_13597 = Jround((3.0 * s2_13525)); double a2_13598 = Jmax(0.0, (x_13596 - e_13597)); double b_13599 = Jmin((W6_13529 - 1.0), (x_13596 + e_13597));
(void)({ double t23634 = x_13596; ({ const double t23633 = (({ Value t23632 = element(roof4_13546, b_13599); (num(t23632) - num(element(roof4_13546, a2_13598))); }) / ((b_13599 - a2_13598) * cm_13531)); put(lean5_13547, Value(t23634), Value(t23633)); t23633; }); });
(void)({ double t23637 = x_13596; ({ const double t23636 = ({ Value t23635 = element(S37_13538, x_13596); Jmin(num(t23635), num(element(top2_13536, x_13596))); }); put(S37_13538, Value(t23637), Value(t23636)); t23636; }); });
}
} }
Value row7_13548 = ({ const Value t23638[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15582)), t23638, uint32_t(1)); }); Value light4_13549 = ({ const Value t23639[] = {Value(W6_13529), Value(H5_13530)}; construct(global(NM(1002), SITE(15583)), t23639, uint32_t(2)); }); Value gleam_13550 = (truthy(({ const Value t23646 = gloss_13526; !truthy(t23646) ? t23646 : ({ Value t23642; t23642 = ({ const Value t23644 = ({ const Value t23643 = get(p_13523, NM(1003), SITE(15585)); if (t23643.none()) goto L23641; get(t23643, NM(1004), SITE(15586)); }); if (t23644.none()) goto L23641; ({ const Value t23645[] = {Value(function(w1469, "", 1, {}, 2))}; invoke(t23644, NM(8), SITE(15587), t23645, uint32_t(1)); }); }); L23641: t23642; }); })) ? ({ const Value t23640[] = {Value(W6_13529), Value(H5_13530)}; construct(global(NM(1002), SITE(15584)), t23640, uint32_t(2)); }) : null); Value shade8_13551 = ({ const Value t23647[] = {Value(W6_13529), Value(H5_13530)}; construct(global(NM(1002), SITE(15588)), t23647, uint32_t(2)); }); Value L2_13552 = get(light4_13549, NM(594), SITE(15589)); Value D9_13553 = get(shade8_13551, NM(594), SITE(15590)); double norm3_13554 = std::sin((48.0 * G.RAD3_1044)); Value wheels2_13555 = ({ const Value t23648 = get(d_13522, NM(552), SITE(15591)); ({ const Value t23649[] = {Value(function(w1470, "", 1, {}, 2))}; invoke(t23648, NM(41), SITE(15592), t23649, uint32_t(1)); }); }); Value e0_13556 = element(get(d_13522, NM(478), SITE(15593)), 0.0); Value e1_13557 = element(get(d_13522, NM(478), SITE(15594)), 1.0);
Value F6_13558 = ({ const Value t23650[] = {Value((W6_13529 * H5_13530))}; construct(global(NM(485), SITE(15595)), t23650, uint32_t(1)); }); Value Q_13559 = ({ const Value t23651[] = {Value((W6_13529 * H5_13530))}; construct(global(NM(485), SITE(15596)), t23651, uint32_t(1)); });
Value COS_13560 = ({ const Value t23652[] = {Value(W6_13529)}; construct(global(NM(397), SITE(15597)), t23652, uint32_t(1)); }); Value BACK6_13561 = ({ const Value t23653[] = {Value(W6_13529)}; construct(global(NM(397), SITE(15598)), t23653, uint32_t(1)); }); Value PIL_13562 = ({ const Value t23654[] = {Value(W6_13529)}; construct(global(NM(397), SITE(15599)), t23654, uint32_t(1)); }); Value TURN_13563 = ({ const Value t23655[] = {Value(W6_13529)}; construct(global(NM(397), SITE(15600)), t23655, uint32_t(1)); }); Value FLAT2_13564 = ({ const Value t23656[] = {Value(W6_13529)}; construct(global(NM(397), SITE(15601)), t23656, uint32_t(1)); }); Value NEAR3_13565 = ({ const Value t23657 = wheels2_13555; ({ const Value t23658[] = {Value(function(w1471, "", 1, {Value(x02_13527), Value(cm_13531), Value(W6_13529)}, 2))}; invoke(t23657, NM(41), SITE(15602), t23658, uint32_t(1)); }); });
{ double x_13604 = 0.0;
for (; (x_13604 < W6_13529); (x_13604 = (x_13604 + 1.0))) {
{
double xc_13605 = (x02_13527 + (x_13604 * cm_13531));
(void)({ double t23662 = x_13604; ({ const double t23661 = (1.0 / std::sqrt((1.0 + ({ Value t23660 = element(lean5_13547, x_13604); (num(t23660) * num(element(lean5_13547, x_13604))); })))); put(COS_13560, Value(t23662), Value(t23661)); t23661; }); });
(void)({ double t23664 = x_13604; ({ const double t23663 = Jmax(12.0, (num(element(S37_13538, x_13604)) - num(foot7_13524))); put(BACK6_13561, Value(t23664), Value(t23663)); t23663; }); });
(void)({ double t23670 = x_13604; ({ const double t23669 = ({ double t23668 = ({ Value t23665 = element(ledge_13539, x_13604); (num(t23665) * (1.0 - num(element(ledge_13539, x_13604)))); }); (t23668 * num(({ const Value t23666[] = {Value(4.0), Value(14.0), Value(({ Value t23667 = element(top2_13536, x_13604); (num(t23667) - num(element(S37_13538, x_13604))); }))}; call(G.soft2_1046, undefined, t23666, uint32_t(3)); }))); }); put(PIL_13562, Value(t23670), Value(t23669)); t23669; }); });
(void)({ double t23676 = x_13604; ({ const double t23675 = (less(g0_13543, Value(0.0), 3) ? ({ double t23674 = (1.0 - num(({ const Value t23671[] = {Value(0.1), Value(0.9), element(ledge_13539, x_13604)}; call(G.soft2_1046, undefined, t23671, uint32_t(3)); }))); (t23674 * num(({ const Value t23672[] = {Value(10.0), Value(30.0), Value(({ Value t23673 = element(top2_13536, x_13604); (num(t23673) - num(element(S37_13538, x_13604))); }))}; call(G.soft2_1046, undefined, t23672, uint32_t(3)); }))); }) : 0.0); put(FLAT2_13564, Value(t23676), Value(t23675)); t23675; }); });
(void)({ double t23681 = x_13604; ({ const double t23680 = (58.0 * ({ double t23679 = (1.0 - num(({ const Value t23677[] = {Value(0.0), Value(42.0), Value((num(e1_13557) - xc_13605))}; call(G.soft2_1046, undefined, t23677, uint32_t(3)); }))); (t23679 - (1.0 - num(({ const Value t23678[] = {Value(0.0), Value(34.0), Value((xc_13605 - num(e0_13556)))}; call(G.soft2_1046, undefined, t23678, uint32_t(3)); })))); })); put(TURN_13563, Value(t23681), Value(t23680)); t23680; }); });
}
} }
{ double y_13606 = 0.0;
for (; (y_13606 < H5_13530); (y_13606 = (y_13606 + 1.0))) {
{ double x_13607 = 0.0;
for (; (x_13607 < W6_13529); (x_13607 = (x_13607 + 1.0))) {
{
double yc_13608 = f1467(y_13606, high4_13528, cm_13531); Value T4_13609 = element(top2_13536, x_13607); Value sh2_13610 = element(S37_13538, x_13607); Value c2_13611 = element(COS_13560, x_13607);
Value f3_13612 = undefined;
if (less(Value(yc_13608), sh2_13610, 2)) {
{
Value u_13615 = ({ const Value t23684[] = {Value(({ double t23685 = (num(sh2_13610) - yc_13608); (t23685 / num(element(BACK6_13561, x_13607))); }))}; call(G.clamp6_1045, undefined, t23684, uint32_t(1)); });
(void)(f3_13612 = (less(u_13615, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_13615)) / 0.07))) : ({ const Value t23686[] = {u_13615}; call(G.side_1049, undefined, t23686, uint32_t(1)); })));
}
} else {
(void)(f3_13612 = Value(({ double t23690 = (30.0 - (12.0 * num(({ const Value t23687[] = {Value(0.0), Value(7.0), Value((yc_13608 - num(sh2_13610)))}; call(G.soft2_1046, undefined, t23687, uint32_t(3)); })))); (t23690 + (6.0 * num(({ const Value t23688[] = {Value(({ double t23689 = (yc_13608 - num(sh2_13610)); (t23689 / Jmax(10.0, (num(T4_13609) - num(sh2_13610)))); }))}; call(G.clamp6_1045, undefined, t23688, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT2_13564, x_13607))) {
{
double u_13616 = ({ double t23691 = (num(sh2_13610) - yc_13608); (t23691 / num(element(BACK6_13561, x_13607))); }); Value v_13617 = ((u_13616 > 0.17) ? ({ const Value t23692[] = {({ const Value t23693[] = {Value(u_13616)}; call(G.clamp6_1045, undefined, t23693, uint32_t(1)); })}; call(G.side_1049, undefined, t23692, uint32_t(1)); }) : Value(({ double t23697 = (12.0 + (5.0 * num(({ const Value t23694[] = {Value(0.0), Value(0.17), Value((0.17 - u_13616))}; call(G.soft2_1046, undefined, t23694, uint32_t(3)); })))); (t23697 + (5.0 * num(({ const Value t23695[] = {Value(({ double t23696 = (yc_13608 - num(sh2_13610)); (t23696 / Jmax(10.0, (num(T4_13609) - num(sh2_13610)))); }))}; call(G.clamp6_1045, undefined, t23695, uint32_t(1)); })))); })));
(void)(f3_13612 = ({ Value t23699 = f3_13612; add(t23699, Value(({ double t23698 = (num(v_13617) - num(f3_13612)); (t23698 * num(element(FLAT2_13564, x_13607))); }))); }));
}
}
if (truthy(element(PIL_13562, x_13607))) {
(void)(f3_13612 = Value(({ Value t23702 = f3_13612; (num(t23702) - ({ double t23701 = (({ double t23700 = (truthy(gloss_13526) ? 3.0 : 13.0); (t23700 * std::exp((-Jpow(((yc_13608 - num(sh2_13610)) / 9.0), 2.0)))); }) * 4.0); (t23701 * num(element(PIL_13562, x_13607))); })); })));
}
double deep4_13613 = (((num(T4_13609) - yc_13608) * num(c2_13611)) - 0.5);
if ((deep4_13613 < 130.0)) {
{
double near11_13618 = ((deep4_13613 > 0.0) ? std::exp(((-deep4_13613) / 3.4)) : 1.0);
(void)(f3_13612 = ({ Value t23704 = f3_13612; add(t23704, Value(((({ double t23703 = (74.0 * num(c2_13611)); (t23703 - num(f3_13612)); }) * near11_13618) * 0.85))); }));
}
}
Value turn4_13614 = element(TURN_13563, x_13607);
{ double i_13619 = 0.0;
for (; ({ double t23706 = i_13619; less(Value(t23706), lengthOf(wheels2_13555, SITE(15603)), 0); }); (i_13619 = (i_13619 + 1.0))) {
{
Value at11_13620 = element(NEAR3_13565, i_13619);
if ((({ double t23707 = x_13607; less(Value(t23707), element(at11_13620, 0.0), 0); }) || ({ double t23708 = x_13607; less(Value(t23708), element(at11_13620, 1.0), 3); }))) {
continue;
}
Value w_13621 = element(wheels2_13555, i_13619); Value wx_13622 = element(w_13621, 0.0); Value wy_13623 = element(w_13621, 1.0); Value r_13624 = element(w_13621, 2.0); double dx_13625 = ((x02_13527 + (x_13607 * cm_13531)) - num(wx_13622)); double dy_13626 = (yc_13608 - num(wy_13623)); double q2_13627 = (Jhypot(dx_13625, dy_13626) - num(r_13624));
if (((q2_13627 > 44.0) || (q2_13627 < (-6.0)))) {
continue;
}
double b_13628 = (6.0 * std::exp((-Jpow(((q2_13627 - 14.0) / 11.0), 2.0)))); Value l_13629 = ({ const Value t23709 = add(Value(q2_13627), r_13624); truthy(t23709) ? t23709 : Value(1.0); });
(void)(f3_13612 = ({ Value t23710 = f3_13612; add(t23710, Value(((b_13628 * dy_13626) / num(l_13629)))); }));
(void)(turn4_13614 = ({ Value t23711 = turn4_13614; add(t23711, Value((((0.8 * b_13628) * dx_13625) / num(l_13629)))); }));
}
} }
(void)({ double t23715 = ({ double t23713 = (y_13606 * W6_13529); (t23713 + x_13607); }); ({ const Value t23714 = ({ const Value t23712[] = {f3_13612, Value((-78.0)), Value(82.0)}; call(G.clamp6_1045, undefined, t23712, uint32_t(3)); }); put(F6_13558, Value(t23715), t23714); t23714; }); });
(void)({ double t23718 = ({ double t23716 = (y_13606 * W6_13529); (t23716 + x_13607); }); ({ const Value t23717 = turn4_13614; put(Q_13559, Value(t23718), t23717); t23717; }); });
}
} }
} }
{ double y_13630 = 0.0;
for (; (y_13630 < H5_13530); (y_13630 = (y_13630 + 1.0))) {
for (Walk t23720(listed({F6_13558, Q_13559})); t23720.next();) { Value f3_13631 = t23720.now();
{
Value q2_13632 = ({ const Value t23721 = f3_13631; ({ const Value t23722[] = {Value((y_13630 * W6_13529)), Value(((y_13630 * W6_13529) + W6_13529))}; invoke(t23721, NM(250), SITE(15604), t23722, uint32_t(2)); }); });
(void)({ const Value t23723 = row7_13548; ({ const Value t23724[] = {q2_13632}; invoke(t23723, NM(150), SITE(15605), t23724, uint32_t(1)); }); });
(void)({ const Value t23725[] = {row7_13548, Value(W6_13529), Value(Jround(((truthy(gloss_13526) ? 6.0 : 2.0) * s2_13525)))}; call(G.blur_1051, undefined, t23725, uint32_t(3)); });
(void)({ const Value t23726 = q2_13632; ({ const Value t23727[] = {row7_13548}; invoke(t23726, NM(150), SITE(15606), t23727, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t23731 = gloss_13526; !truthy(t23731) ? t23731 : ({ Value t23729; t23729 = lengthOf(({ const Value t23730 = get(p_13523, NM(1003), SITE(15607)); if (t23730.none()) goto L23728; get(t23730, NM(1005), SITE(15608)); }), SITE(15609)); L23728: t23729; }); }))) {
{
Value E2_13633 = ({ Value t23732 = get(get(p_13523, NM(1003), SITE(15610)), NM(1005), SITE(15611)); f1444(t23732, get(d_13522, NM(552), SITE(15612)), W6_13529, H5_13530, s2_13525, x02_13527, high4_13528); });
{ double n3_13634 = 0.0;
for (; ({ double t23734 = n3_13634; less(Value(t23734), lengthOf(F6_13558, SITE(15613)), 0); }); (n3_13634 = (n3_13634 + 1.0))) {
(void)({ double t23738 = n3_13634; ({ const Value t23737 = ({ const Value t23735[] = {({ Value t23736 = element(F6_13558, n3_13634); add(t23736, element(E2_13633, n3_13634)); }), Value((-78.0)), Value(82.0)}; call(G.clamp6_1045, undefined, t23735, uint32_t(3)); }); put(F6_13558, Value(t23738), t23737); t23737; }); });
} }
}
}
const Value t23744 = listOf((truthy(({ const Value t23743 = gloss_13526; !truthy(t23743) ? t23743 : ({ Value t23740; t23740 = ({ const Value t23742 = ({ const Value t23741 = get(p_13523, NM(1003), SITE(15616)); if (t23741.none()) goto L23739; get(t23741, NM(1004), SITE(15617)); }); if (t23742.none()) goto L23739; lengthOf(t23742, SITE(15618)); }); L23739: t23740; }); })) ? f1458(get(get(p_13523, NM(1003), SITE(15614)), NM(1004), SITE(15615)), W6_13529, H5_13530, s2_13525, x02_13527, high4_13528) : Value(array()))); Value CD_13566 = element(t23744, 0.0); Value CL_13567 = element(t23744, 1.0); Value CG2_13568 = element(t23744, 2.0); Value OWN10_13569 = element(t23744, 3.0);
{ double y_13635 = 0.0;
for (; (y_13635 < H5_13530); (y_13635 = (y_13635 + 1.0))) {
{ double x_13636 = 0.0;
for (; (x_13636 < W6_13529); (x_13636 = (x_13636 + 1.0))) {
{
double n3_13637 = (({ double t23747 = (y_13635 * W6_13529); (t23747 + x_13636); }) * 4.0); Value a2_13638 = element(M6_13533, (n3_13637 + 3.0));
if (!truthy(a2_13638)) {
continue;
}
Value f3_13639 = element(F6_13558, ({ double t23748 = (y_13635 * W6_13529); (t23748 + x_13636); })); Value turn4_13640 = element(Q_13559, ({ double t23749 = (y_13635 * W6_13529); (t23749 + x_13636); })); double yc_13641 = f1467(y_13635, high4_13528, cm_13531);
double up6_13642 = ({ double t23752 = (std::sin(({ Value t23751 = ({ const Value t23750[] = {add(f3_13639, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp6_1045, undefined, t23750, uint32_t(3)); }); (num(t23751) * G.RAD3_1044); })) / norm3_13554); (t23752 * (0.72 + (0.28 * std::cos((num(turn4_13640) * G.RAD3_1044))))); });
Value dark4_13643 = Value(((up6_13642 < 1.0) ? (1.0 - up6_13642) : 0.0)); double bright2_13644 = ({ double t23754 = (0.19 * num(({ const Value t23753[] = {Value(4.0), Value(62.0), f3_13639}; call(G.soft2_1046, undefined, t23753, uint32_t(3)); }))); (t23754 * (0.55 + (0.45 * std::cos((num(turn4_13640) * G.RAD3_1044))))); });
if (truthy(gloss_13526)) {
{
double coat3_13645 = ({ double t23758 = ({ double t23757 = (0.055 + (0.17 * num(({ const Value t23755[] = {Value(5.0), Value(14.0), f3_13639}; call(G.soft2_1046, undefined, t23755, uint32_t(3)); })))); (t23757 + (0.34 * Jpow(std::sin(({ double t23756 = Jmax(0.0, (num(f3_13639) - 3.0)); (t23756 * G.RAD3_1044); })), 2.0))); }); (t23758 + (0.1 * Jpow(std::sin((num(turn4_13640) * G.RAD3_1044)), 2.0))); }); Value seen2_13646 = ({ const Value t23759[] = {Value((2.0 * num(f3_13639)))}; call(G.round3_1050, undefined, t23759, uint32_t(1)); });
(void)(bright2_13644 = ({ double t23761 = (coat3_13645 * num(seen2_13646)); (t23761 + (0.1 * num(({ const Value t23760[] = {Value(20.0), Value(70.0), f3_13639}; call(G.soft2_1046, undefined, t23760, uint32_t(3)); })))); }));
(void)(dark4_13643 = Value(({ double t23765 = (num(dark4_13643) * 1.06); (t23765 + ({ double t23764 = (0.12 * (1.0 - num(({ const Value t23762[] = {Value(0.03), Value(0.3), seen2_13646}; call(G.soft2_1046, undefined, t23762, uint32_t(3)); })))); (t23764 * num(({ const Value t23763[] = {Value((-24.0)), Value((-4.0)), f3_13639}; call(G.soft2_1046, undefined, t23763, uint32_t(3)); }))); })); })));
}
}
(void)(dark4_13643 = ({ const Value t23766[] = {Value(({ double t23767 = (num(dark4_13643) * 0.98); (t23767 + (0.4 * std::exp(((-Jmax(0.0, (yc_13641 - num(foot7_13524)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp6_1045, undefined, t23766, uint32_t(3)); }));
if (truthy(OWN10_13569)) {
{
(void)(dark4_13643 = Value(({ Value t23768 = dark4_13643; (num(t23768) * num(element(OWN10_13569, 0.0))); })));
(void)(bright2_13644 = ({ double t23769 = bright2_13644; (t23769 * num(element(OWN10_13569, 1.0))); }));
}
}
if (truthy(CD_13566)) {
{
Value h4_13647 = element(CD_13566, ({ double t23770 = (y_13635 * W6_13529); (t23770 + x_13636); })); Value l_13648 = element(CL_13567, ({ double t23771 = (y_13635 * W6_13529); (t23771 + x_13636); }));
(void)(bright2_13644 = ({ double t23773 = ({ double t23772 = bright2_13644; (t23772 * (1.0 - num(h4_13647))); }); (t23773 + (((1.0 - bright2_13644) * num(l_13648)) * 0.5)); }));
(void)(dark4_13643 = Value(({ Value t23775 = ({ Value t23774 = dark4_13643; add(t23774, Value(((1.0 - num(dark4_13643)) * num(h4_13647)))); }); (num(t23775) * (1.0 - Jmin(1.0, (num(l_13648) * 1.7)))); })));
(void)(dark4_13643 = Value(Jmin(num(dark4_13643), 0.95)));
}
}
(void)({ const double t23778 = ({ const double t23777 = ({ const double t23776 = 255.0; put(L2_13552, Value((n3_13637 + 2.0)), Value(t23776)); t23776; }); put(L2_13552, Value((n3_13637 + 1.0)), Value(t23777)); t23777; }); put(L2_13552, Value(n3_13637), Value(t23778)); t23778; });
(void)({ const double t23780 = (num(a2_13638) * num(({ const Value t23779[] = {Value(bright2_13644), Value(0.0), Value(0.75)}; call(G.clamp6_1045, undefined, t23779, uint32_t(3)); }))); put(L2_13552, Value((n3_13637 + 3.0)), Value(t23780)); t23780; });
(void)({ const double t23781 = 3.0; put(D9_13553, Value(n3_13637), Value(t23781)); t23781; });
(void)({ const double t23782 = 5.0; put(D9_13553, Value((n3_13637 + 1.0)), Value(t23782)); t23782; });
(void)({ const double t23783 = 8.0; put(D9_13553, Value((n3_13637 + 2.0)), Value(t23783)); t23783; });
(void)({ const double t23784 = (num(a2_13638) * num(dark4_13643)); put(D9_13553, Value((n3_13637 + 3.0)), Value(t23784)); t23784; });
if (truthy(CG2_13568)) {
{
Value G15_13649 = get(gleam_13550, NM(594), SITE(15619));
(void)({ const double t23785 = 255.0; put(G15_13649, Value(n3_13637), Value(t23785)); t23785; });
(void)({ const double t23787 = ({ const double t23786 = 238.0; put(G15_13649, Value((n3_13637 + 2.0)), Value(t23786)); t23786; }); put(G15_13649, Value((n3_13637 + 1.0)), Value(t23787)); t23787; });
(void)({ const double t23789 = (num(a2_13638) * num(element(CG2_13568, ({ double t23788 = (y_13635 * W6_13529); (t23788 + x_13636); })))); put(G15_13649, Value((n3_13637 + 3.0)), Value(t23789)); t23789; });
}
}
}
} }
} }

(G.made3_1056 = (G.made3_1056 + 1.0));
return made(SHAPE(278), {f1472(light4_13549, W6_13529, H5_13530), f1472(shade8_13551, W6_13529, H5_13530), ({ const Value t23790 = gleam_13550; !truthy(t23790) ? t23790 : f1472(gleam_13550, W6_13529, H5_13530); }), Value(x02_13527), high4_13528, Value((W6_13529 * cm_13531)), Value((H5_13530 * cm_13531))});
}
// function 43800
Value w1696(const Call& c) { (void)c;   const Value z_15226 = c.fn->held_()[0]; const Value w_15227 = c.fn->held_()[1]; const Value noise3_15199 = c.fn->held_()[2]; const Value sd_15203 = c.fn->held_()[3];  Value X_15230 = c[0]; 
return ({ Value t27550 = add(z_15226, w_15227); add(t27550, Value((0.16 * num(({ const Value t27549[] = {sd_15203, Value((1750.0 + double(i32(num(z_15226)) | i32(0.0)))), Value((num(X_15230) / 19.0))}; call(noise3_15199, undefined, t27549, uint32_t(3)); }))))); });
}
// f3 44828
Value w1775(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15824 = c.fn->held_()[0]; const double W6_15814 = num(c.fn->held_()[1]); const double e_15825 = num(c.fn->held_()[2]);  Value x_15826 = c[0]; Value y_15827 = c[1]; Value o_15828 = c[2]; 
(void)({ const Value t28414[] = {x_15826, y_15827, o_15828}; call(q2_15824, undefined, t28414, uint32_t(3)); });
(void)(G.A_1198 = Value(({ Value t28418 = G.A_1198; (num(t28418) * ({ Value t28417 = ({ const Value t28415[] = {Value(Jmin(num(x_15826), (W6_15814 - num(x_15826)))), Value(0.0), Value(e_15825)}; call(G.ease_28, undefined, t28415, uint32_t(3)); }); (num(t28417) * (1.0 - num(({ const Value t28416[] = {y_15827, Value(0.95), Value(0.998)}; call(G.ease_28, undefined, t28416, uint32_t(3)); })))); })); })));
return undefined;
}
// sunk 51950
bool f1976(double X_18211, Value z_18212, Value world_17095, Box* land_17111) { Globals& G = *now_; 
Value e_18213 = get(G.CAM_1377, NM(772), SITE(22154));
return ({ double t34351 = ({ Value t34348 = add(({ const Value t34346 = world_17095; ({ const Value t34347[] = {Value(X_18211)}; invoke(t34346, NM(338), SITE(22155), t34347, uint32_t(1)); }); }), e_18213); (num(t34348) - ((num(e_18213) * num(add(z_18212, Value(1.0)))) / 52.0)); }); less(Value(t34351), add(({ const Value t34349 = land_17111->v; ({ const Value t34350[] = {Value(X_18211), z_18212}; invoke(t34349, NM(6), SITE(22156), t34350, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// function 52733
Value w2041(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35549 = c2_17093->v; invoke(t35549, NM(134), SITE(22830), nullptr, uint32_t(0)); });
}
// self2 53235
Value f2082(Box* lamps3_17159, Box* highK_17157, Box* here3_17117, Box* own8_17101, Box* len_17112, Box* PX_17125, Box* zMe_17324, Value world_17095, Box* PY_17126, Box* lampK_17156, Box* thick_17163, Box* glare_17161, Box* L2_17146, Box* me_17325, Box* c2_17093, Box* myX_17337, Box* carY_17336, Box* vel_17102, Box* stopK_17158, Box* WX_17147, Value st4_17096, Box* T4_17322, Box* v_17103, Box* pitch_17338, Box* out7_17323, Box* time_17108, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* bore_17153, Box* SOFT7_17149, Box* onGround_17152, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Box* land_17111, Box* k_17113, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* sky2_17128, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193, Box* eye3_17118) { Globals& G = *now_; 
if (truthy(lamps3_17159->v)) {
{
double reach5_18892 = ({ Value t36261 = ({ const Value t36260[] = {Value(75.0), Value(120.0), highK_17157->v}; call(G.mix_26, undefined, t36260, uint32_t(3)); }); Jmin(num(t36261), (14.0 + (0.9 * num(get(here3_17117->v, NM(157), SITE(23299)))))); }); Value X_18893 = add(own8_17101->v, Value((num(len_17112->v) * 0.46))); Value fx2_18894 = f2094(X_18893, zMe_17324->v, carX_17120, s2_17116, f3_17114, dz_17106); Value X3_18895 = add(X_18893, Value(20.0)); Value H02_18896 = ({ const Value t36262 = world_17095; ({ const Value t36263[] = {X_18893}; invoke(t36262, NM(338), SITE(23300), t36263, uint32_t(1)); }); });
double air__18898 = ({ double t36273 = ({ double t36266 = ({ double t36264 = (Jmax(num(lampK_17156->v), num(highK_17157->v)) * (1.0 + (0.6 * num(highK_17157->v)))); (t36264 * (0.03 + (0.42 * num(thick_17163->v)))); }); (t36266 * num(({ const Value t36265[] = {Value(0.3), Value(1.0), glare_17161->v}; call(G.mix_26, undefined, t36265, uint32_t(3)); }))); }); (t36273 * (truthy(({ const Value t36272 = get(L2_17146->v, NM(1314), SITE(23301)); !truthy(t36272) ? t36272 : Value(!truthy(({ Value t36268; t36268 = ({ const Value t36269 = get(world_17095, NM(62), SITE(23302)); const Value t36270 = get(t36269, NM(853), SITE(23303)); if (t36270.none()) goto L36267; ({ const Value t36271[] = {world_17095, X_18893}; call(t36270, t36269, t36271, uint32_t(2)); }); }); L36267: t36268; }))); })) ? 0.0 : 1.0)); }); double hi_18899 = ((num(({ const Value t36274[] = {Value(1.7), Value(3.6), highK_17157->v}; call(G.mix_26, undefined, t36274, uint32_t(3)); })) * reach5_18892) / 75.0); double y02_18900 = f2095(add(H02_18896, Value(0.66)), zMe_17324->v, yh_17122, H0_17119, f3_17114, dz_17106);
(void)({ double t36275 = (reach5_18892 * num(me_17325->v)); double t36276 = (hi_18899 * num(me_17325->v)); f2081(fx2_18894, y02_18900, Value(1.0), t36275, t36276, (f2083(num(zMe_17324->v), PY_17126, world_17095, X3_18895, H02_18896, PX_17125, X_18893, yh_17122, H0_17119, f3_17114, dz_17106, carX_17120, s2_17116) - std::atan(((hi_18899 - 0.9) / (reach5_18892 / 2.0)))), (air__18898 * 1.5), undefined, c2_17093); });
}
}

(void)f2060(myX_17337->v, num(carY_17336->v), (num(len_17112->v) * num(me_17325->v)), zMe_17324->v, undefined, f3_17114, dz_17106, world_17095, L2_17146, bore_17153, SOFT7_17149, onGround_17152, s2_17116, carX_17120, PX_17125, PY_17126, c2_17093, yh_17122, H0_17119);
(void)({ Value t36278; t36278 = ({ const Value t36279 = get(world_17095, NM(62), SITE(23304)); const Value t36280 = get(t36279, NM(1427), SITE(23305)); if (t36280.none()) goto L36277; ({ const Value t36281[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), made(SHAPE(389), {own8_17101->v, vel_17102->v, Value(1.0), len_17112->v, Value(true)}), myX_17337->v, carY_17336->v, me_17325->v, zMe_17324->v}; call(t36280, t36279, t36281, uint32_t(6)); }); }); L36277: t36278; });
if (truthy(lamps3_17159->v)) {
(void)({ Value t36282 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value t36283 = add(myX_17337->v, Value(((num(len_17112->v) * 0.47) * num(me_17325->v)))); double t36284 = (num(carY_17336->v) - (0.66 * num(me_17325->v))); double t36285 = (4.0 * num(me_17325->v)); Value t36286 = G.LAMP_1388; f1862(t36282, t36283, t36284, t36285, t36286, ((0.7 * Jmax(num(lampK_17156->v), num(highK_17157->v))) * (0.2 + (0.8 * num(glare_17161->v))))); });
}
if (less(stopK_17158->v, Value(0.01), 1)) {
(void)({ Value t36287 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); double t36288 = (num(myX_17337->v) - ((num(len_17112->v) * 0.485) * num(me_17325->v))); f1865(t36287, t36288, num(carY_17336->v), num(me_17325->v), stopK_17158->v, get(here3_17117->v, NM(463), SITE(23306))); });
}
(void)({ Value t36290; t36290 = ({ const Value t36291 = WX_17147->v; if (t36291.none()) goto L36289; ({ const Value t36292[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), myX_17337->v, carY_17336->v, me_17325->v, len_17112->v}; invoke(t36291, NM(1430), SITE(23307), t36292, uint32_t(5)); }); }); L36289: t36290; });
if (truthy(get(st4_17096, NM(898), SITE(23308)))) {
{
(void)({ const Value t36293 = c2_17093->v; invoke(t36293, NM(54), SITE(23309), nullptr, uint32_t(0)); });
(void)f2064(Value(1.0), Value((num(get(T4_17322->v, NM(1431), SITE(23310))) * 3.7)), v_17103->v, myX_17337->v, num(carY_17336->v), undefined, c2_17093, eye3_17118);
(void)({ const Value t36294[] = {Value(function(w2085, "", 0, {st4_17096, Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(myX_17337), 0), Value(reinterpret_cast<uint64_t>(carY_17336), 0), Value(reinterpret_cast<uint64_t>(me_17325), 0), Value(reinterpret_cast<uint64_t>(pitch_17338), 0)}, 2))}; call(G.plain_308, undefined, t36294, uint32_t(1)); });
(void)({ const Value t36295 = c2_17093->v; invoke(t36295, NM(61), SITE(23311), nullptr, uint32_t(0)); });
}
}
if (less(highK_17157->v, Value(0.01), 1)) {
(void)({ Value t36296 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value t36297 = add(myX_17337->v, Value(((num(len_17112->v) * 0.475) * num(me_17325->v)))); f1864(t36296, t36297, (num(carY_17336->v) - (0.66 * num(me_17325->v))), num(me_17325->v), highK_17157->v); });
}
if (truthy(({ const Value t36301 = ({ const bool t36300 = !equal(get(st4_17096, NM(1366), SITE(23312)), Value(false)); !t36300 ? Value(t36300) : ({ const Value t36299 = ({ const Value t36298 = get(st4_17096, NM(804), SITE(23313)); truthy(t36298) ? t36298 : Value(((!truthy(get(st4_17096, NM(820), SITE(23314))) && less(out7_17323->v, Value((-0.6)), 0)) && less(v_17103->v, Value(8.0), 0))); }); truthy(t36299) ? t36299 : Value(((std::fabs((num(get(T4_17322->v, NM(1432), SITE(23315))) - num(out7_17323->v))) > 0.12) && less(v_17103->v, Value(1.0), 1))); }); }); !truthy(t36301) ? t36301 : Value((Jmod(num(time_17108->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t36302 = c2_17093->v; invoke(t36302, NM(54), SITE(23316), nullptr, uint32_t(0)); });
(void)({ const Value t36303 = c2_17093->v; ({ const Value t36304[] = {myX_17337->v, carY_17336->v}; invoke(t36303, NM(153), SITE(23317), t36304, uint32_t(2)); }); });
(void)({ const Value t36305 = c2_17093->v; ({ const Value t36306[] = {Value((-num(pitch_17338->v)))}; invoke(t36305, NM(526), SITE(23318), t36306, uint32_t(1)); }); });
(void)({ Value t36309 = c2_17093->v; ({ const Value t36308 = ({ const Value t36307[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css_1312, undefined, t36307, uint32_t(1)); }); set(t36309, NM(49), t36308, SITE(23319)); t36308; }); });
(void)({ const Value t36310 = c2_17093->v; ({ const Value t36311[] = {Value((((-num(len_17112->v)) * 0.485) * num(me_17325->v))), Value(((-0.72) * num(me_17325->v))), Value(2.2), Value(2.0)}; invoke(t36310, NM(235), SITE(23320), t36311, uint32_t(4)); }); });
(void)({ const Value t36312 = c2_17093->v; ({ const Value t36313[] = {Value(((num(len_17112->v) * 0.47) * num(me_17325->v))), Value(((-0.66) * num(me_17325->v))), Value(2.2), Value(2.0)}; invoke(t36312, NM(235), SITE(23321), t36313, uint32_t(4)); }); });
(void)({ const Value t36314 = c2_17093->v; invoke(t36314, NM(61), SITE(23322), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2082(const Call& c) { (void)c; Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_17157 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_17324 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_17095 = c.fn->held_()[7]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_17325 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_17337 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_17336 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_17158 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st4_17096 = c.fn->held_()[20]; Box* T4_17322 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* pitch_17338 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* out7_17323 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bore_17153 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* onGround_17152 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[41].b); const Value box10_17094 = c.fn->held_()[42]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* eye3_17118 = reinterpret_cast<Box*>(c.fn->held_()[92].b); return Value(f2082(lamps3_17159, highK_17157, here3_17117, own8_17101, len_17112, PX_17125, zMe_17324, world_17095, PY_17126, lampK_17156, thick_17163, glare_17161, L2_17146, me_17325, c2_17093, myX_17337, carY_17336, vel_17102, stopK_17158, WX_17147, st4_17096, T4_17322, v_17103, pitch_17338, out7_17323, time_17108, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, bore_17153, SOFT7_17149, onGround_17152, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, land_17111, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, sky2_17128, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193, eye3_17118)); }
// function 52529
Value w2183(const Call& c) { (void)c;   const double M6_17223 = num(c.fn->held_()[0]); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17220 = num(c.fn->held_()[2]); const Value A3_17226 = c.fn->held_()[3]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_17224 = c.fn->held_()[6]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17094 = c.fn->held_()[10]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_19428 = 0.0;
for (; (i_19428 <= M6_17223); (i_19428 = (i_19428 + 1.0))) {
{
double X_19429 = num(add(X02_17221->v, Value((i_19428 * dX_17220)))); Value z_19430 = add(element(A3_17226, i_19428), Value(4.6)); Value x_19431 = f2094(Value(X_19429), z_19430, carX_17120, s2_17116, f3_17114, dz_17106); double y_19432 = f2095(element(P14_17224, i_19428), z_19430, yh_17122, H0_17119, f3_17114, dz_17106);
if (truthy(i_19428)) { (void)({ const Value t37058 = c2_17093->v; ({ const Value t37059[] = {x_19431, Value(y_19432)}; invoke(t37058, NM(138), SITE(23738), t37059, uint32_t(2)); }); });
 } else { (void)({ const Value t37060 = c2_17093->v; ({ const Value t37061[] = {x_19431, Value(y_19432)}; invoke(t37060, NM(139), SITE(23739), t37061, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t37062 = c2_17093->v; ({ const Value t37063[] = {add(right_17124->v, Value(20.0)), add(bot_17123->v, Value(2.0))}; invoke(t37062, NM(138), SITE(23740), t37063, uint32_t(2)); }); });
(void)({ const Value t37064 = c2_17093->v; ({ const Value t37065[] = {Value((num(get(box10_17094, NM(0), SITE(23741))) - 20.0)), add(bot_17123->v, Value(2.0))}; invoke(t37064, NM(138), SITE(23742), t37065, uint32_t(2)); }); });
(void)({ const Value t37066 = c2_17093->v; invoke(t37066, NM(137), SITE(23743), nullptr, uint32_t(0)); });
return undefined;
}
// sun 55202
Value f2227(Value q2_19710, Value K_19685, Value dim6_19697, Value css11_19691, Value mixc12_19692, Value o_19689, Value L2_19693) { 
return (less(get(K_19685, NM(300), SITE(24224)), Value(0.3), 1) ? f2226(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_19691, mixc12_19692, K_19685, o_19689, L2_19693) : ({ const Value t37680[] = {({ const Value t37681[] = {({ const Value t37682 = K_19685; ({ const Value t37683[] = {get(o_19689, NM(74), SITE(24219)), ({ const Value t37684 = L2_19693; ({ const Value t37685[] = {q2_19710}; invoke(t37684, NM(350), SITE(24220), t37685, uint32_t(1)); }); })}; invoke(t37682, NM(248), SITE(24221), t37683, uint32_t(2)); }); }), get(L2_19693, NM(62), SITE(24222)), Value((0.2 + (0.5 * (1.0 - num(get(L2_19693, NM(223), SITE(24223)))))))}; call(mixc12_19692, undefined, t37681, uint32_t(3)); })}; call(css11_19691, undefined, t37680, uint32_t(1)); }));
}
// chimney2 56816
Value f2254(Value K_19821, Value x_19822, Value y_19823, double w_19824, double h4_19825, Value o_19826) { Globals& G = *now_; 
const Value t37903 = K_19821; needObject(t37903); Value c2_19827 = get(t37903, NM(99), SITE(24383)); Value L2_19828 = get(t37903, NM(190), SITE(24384)); Value css11_19829 = get(t37903, NM(188), SITE(24385)); Value mixc12_19830 = get(t37903, NM(189), SITE(24386)); Value l_19832 = ({ Value t37904 = G.PROFILE_1593; element(t37904, get(o_19826, NM(9), SITE(24387))); }); Value z_19833 = get(o_19826, NM(74), SITE(24388)); Value d_19834 = get(o_19826, NM(222), SITE(24389)); Value face4_19835 = get(o_19826, NM(613), SITE(24390)); Value glowK_19837 = get(o_19826, NM(280), SITE(24391)); Value Q_19840 = ({ const Value t37905 = l_19832; ({ const Value t37906[] = {Value(function(w2259, "", 2, {x_19822, Value(w_19824), y_19823, Value(h4_19825), o_19826}, 2))}; invoke(t37905, NM(41), SITE(24392), t37906, uint32_t(1)); }); });

(void)({ const Value t37907 = c2_19827; invoke(t37907, NM(54), SITE(24393), nullptr, uint32_t(0)); });
(void)f2260(c2_19827, Q_19840, o_19826, y_19823);
(void)({ const Value t37909 = ({ const Value t37908[] = {f2257(face4_19835, mixc12_19830, L2_19828, glowK_19837, K_19821, z_19833)}; call(css11_19829, undefined, t37908, uint32_t(1)); }); set(c2_19827, NM(49), t37909, SITE(24394)); t37909; });
(void)({ const Value t37910 = c2_19827; invoke(t37910, NM(134), SITE(24395), nullptr, uint32_t(0)); });
(void)({ const Value t37911 = c2_19827; invoke(t37911, NM(254), SITE(24396), nullptr, uint32_t(0)); });
Value X02_19842 = element(element(Q_19840, 0.0), 0.0); double W6_19843 = (num(element(({ const Value t37912 = Q_19840; ({ const Value t37913[] = {Value((-1.0))}; invoke(t37912, NM(6), SITE(24397), t37913, uint32_t(1)); }); }), 0.0)) - num(X02_19842)); double foot7_19844 = (equal(get(o_19826, NM(9), SITE(24398)), TX(1740)) ? 0.48 : 0.44);
(void)({ const Value t37915 = ({ const Value t37914[] = {f2257(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc12_19830, L2_19828, glowK_19837, K_19821, z_19833)}; call(css11_19829, undefined, t37914, uint32_t(1)); }); set(c2_19827, NM(49), t37915, SITE(24399)); t37915; });
(void)({ const Value t37916 = c2_19827; invoke(t37916, NM(132), SITE(24400), nullptr, uint32_t(0)); });
(void)({ const Value t37917 = c2_19827; ({ const Value t37918[] = {X02_19842, add(y_19823, Value(6.0))}; invoke(t37917, NM(139), SITE(24401), t37918, uint32_t(2)); }); });
(void)({ const Value t37919 = c2_19827; ({ const Value t37920[] = {X02_19842, Value((num(y_19823) - ((h4_19825 * foot7_19844) * 0.9)))}; invoke(t37919, NM(138), SITE(24402), t37920, uint32_t(2)); }); });
double n3_19845 = 14.0;
{ double i_19861 = 0.0;
for (; (i_19861 <= n3_19845); (i_19861 = (i_19861 + 1.0))) {
(void)({ const Value t37922 = c2_19827; ({ const Value t37923[] = {add(X02_19842, Value(((W6_19843 * i_19861) / n3_19845))), Value((num(y_19823) - (h4_19825 * ((foot7_19844 - 0.03) + (0.07 * num(({ const Value t37924[] = {get(o_19826, NM(72), SITE(24403)), Value((60.0 + i_19861))}; call(G.hash_29, undefined, t37924, uint32_t(2)); })))))))}; invoke(t37922, NM(138), SITE(24404), t37923, uint32_t(2)); }); });
} }
(void)({ const Value t37925 = c2_19827; ({ const Value t37926[] = {add(X02_19842, Value(W6_19843)), add(y_19823, Value(6.0))}; invoke(t37925, NM(138), SITE(24405), t37926, uint32_t(2)); }); });
(void)({ const Value t37927 = c2_19827; invoke(t37927, NM(134), SITE(24406), nullptr, uint32_t(0)); });
(void)({ const Value t37928 = c2_19827; invoke(t37928, NM(132), SITE(24407), nullptr, uint32_t(0)); });
{ double i_19862 = 0.0;
for (; (i_19862 < 4.0); (i_19862 = (i_19862 + 1.0))) {
{
double b_19863 = (foot7_19844 * ({ double t37930 = (0.2 + (0.2 * i_19862)); (t37930 + (0.06 * num(f2255((70.0 + i_19862), o_19826)))); }));
(void)({ const Value t37931 = c2_19827; ({ const Value t37932[] = {X02_19842, Value((num(y_19823) - (h4_19825 * b_19863)))}; invoke(t37931, NM(139), SITE(24408), t37932, uint32_t(2)); }); });
{ double e_19864 = 1.0;
for (; (e_19864 <= 9.0); (e_19864 = (e_19864 + 1.0))) {
(void)({ const Value t37934 = c2_19827; ({ const Value t37935[] = {add(X02_19842, Value(((W6_19843 * e_19864) / 9.0))), Value((num(y_19823) - (h4_19825 * (b_19863 + (0.016 * (num(({ const Value t37936[] = {get(o_19826, NM(72), SITE(24409)), Value((80.0 + i_19862)), Value(e_19864)}; call(G.hash_29, undefined, t37936, uint32_t(3)); })) - 0.5))))))}; invoke(t37934, NM(138), SITE(24410), t37935, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t37938 = ({ const Value t37937[] = {f2257(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc12_19830, L2_19828, glowK_19837, K_19821, z_19833), Value(0.55)}; call(css11_19829, undefined, t37937, uint32_t(2)); }); set(c2_19827, NM(131), t37938, SITE(24411)); t37938; });
(void)({ const double t37939 = Jmax(0.7, (h4_19825 * 0.016)); set(c2_19827, NM(135), Value(t37939), SITE(24412)); t37939; });
(void)({ const Value t37940 = c2_19827; invoke(t37940, NM(136), SITE(24413), nullptr, uint32_t(0)); });
(void)({ const Value t37941 = c2_19827; invoke(t37941, NM(132), SITE(24414), nullptr, uint32_t(0)); });
{ double i_19865 = 0.0;
for (; (i_19865 < 3.0); (i_19865 = (i_19865 + 1.0))) {
(void)({ const Value t37943 = c2_19827; ({ const Value t37944[] = {X02_19842, Value((num(y_19823) - (h4_19825 * ({ double t37945 = (0.6 + (0.13 * i_19865)); (t37945 + (0.05 * num(f2255((90.0 + i_19865), o_19826)))); })))), Value(W6_19843), Value(Jmax(0.6, (h4_19825 * 0.018)))}; invoke(t37943, NM(227), SITE(24415), t37944, uint32_t(4)); }); });
} }
(void)({ const Value t37946 = c2_19827; ({ const Value t37947[] = {X02_19842, Value((num(y_19823) - (h4_19825 * 1.02))), Value(W6_19843), Value((h4_19825 * 0.075))}; invoke(t37946, NM(227), SITE(24416), t37947, uint32_t(4)); }); });
(void)({ const Value t37949 = ({ const Value t37948[] = {f2257(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc12_19830, L2_19828, glowK_19837, K_19821, z_19833), Value(0.5)}; call(css11_19829, undefined, t37948, uint32_t(2)); }); set(c2_19827, NM(49), t37949, SITE(24417)); t37949; });
(void)({ const Value t37950 = c2_19827; invoke(t37950, NM(134), SITE(24418), nullptr, uint32_t(0)); });
Value shade8_19846 = f2257(({ const Value t37951[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face4_19835, Value(0.18)}; call(mixc12_19830, undefined, t37951, uint32_t(3)); }), mixc12_19830, L2_19828, glowK_19837, K_19821, z_19833); double hard_19847 = ({ double t37953 = ({ double t37952 = (0.24 + (0.66 * num(get(L2_19828, NM(222), SITE(24419))))); (t37952 * (0.3 + (0.7 * num(get(L2_19828, NM(223), SITE(24420)))))); }); double t37954 = (0.7 * num(glowK_19837)); Jmax(Jmax(t37953, t37954), (0.5 * num(get(L2_19828, NM(223), SITE(24421))))); });
(void)({ const Value t37955 = c2_19827; invoke(t37955, NM(132), SITE(24422), nullptr, uint32_t(0)); });
double cx_19848 = (num(x_19822) - ({ double t37956 = (num(d_19834) * w_19824); (t37956 * (0.02 + (0.06 * num(f2255(5.0, o_19826))))); })); double side7_19849 = (-num(d_19834));
(void)({ const Value t37957 = c2_19827; ({ const Value t37958[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 0.04))), Value((num(y_19823) - (h4_19825 * 1.1)))}; invoke(t37957, NM(139), SITE(24423), t37958, uint32_t(2)); }); });
(void)({ const Value t37959 = c2_19827; ({ const Value t37960[] = {Value(cx_19848), Value((num(y_19823) - (h4_19825 * 0.8)))}; invoke(t37959, NM(138), SITE(24424), t37960, uint32_t(2)); }); });
(void)({ const Value t37961 = c2_19827; ({ const Value t37962[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 0.05))), Value((num(y_19823) - (h4_19825 * 0.62)))}; invoke(t37961, NM(138), SITE(24425), t37962, uint32_t(2)); }); });
(void)({ const Value t37963 = c2_19827; ({ const Value t37964[] = {Value((cx_19848 - ((side7_19849 * w_19824) * 0.02))), Value((num(y_19823) - (h4_19825 * foot7_19844)))}; invoke(t37963, NM(138), SITE(24426), t37964, uint32_t(2)); }); });
(void)({ const Value t37965 = c2_19827; ({ const Value t37966[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 0.12))), Value((num(y_19823) - ((h4_19825 * foot7_19844) * 0.55)))}; invoke(t37965, NM(138), SITE(24427), t37966, uint32_t(2)); }); });
(void)({ const Value t37967 = c2_19827; ({ const Value t37968[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 0.06))), add(y_19823, Value(6.0))}; invoke(t37967, NM(138), SITE(24428), t37968, uint32_t(2)); }); });
(void)({ const Value t37969 = c2_19827; ({ const Value t37970[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 1.2))), add(y_19823, Value(6.0))}; invoke(t37969, NM(138), SITE(24429), t37970, uint32_t(2)); }); });
(void)({ const Value t37971 = c2_19827; ({ const Value t37972[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 1.2))), Value((num(y_19823) - (h4_19825 * 1.1)))}; invoke(t37971, NM(138), SITE(24430), t37972, uint32_t(2)); }); });
(void)({ const Value t37973 = c2_19827; invoke(t37973, NM(137), SITE(24431), nullptr, uint32_t(0)); });
(void)({ const Value t37975 = ({ const Value t37974[] = {shade8_19846, Value((0.72 * hard_19847))}; call(css11_19829, undefined, t37974, uint32_t(2)); }); set(c2_19827, NM(49), t37975, SITE(24432)); t37975; });
(void)({ const Value t37976 = c2_19827; invoke(t37976, NM(134), SITE(24433), nullptr, uint32_t(0)); });
(void)({ const Value t37977 = c2_19827; invoke(t37977, NM(132), SITE(24434), nullptr, uint32_t(0)); });
double m3_19850 = Jround(num(({ const Value t37978[] = {Value((w_19824 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp_25, undefined, t37978, uint32_t(3)); })));
{ double i_19866 = 0.0;
for (; (i_19866 < m3_19850); (i_19866 = (i_19866 + 1.0))) {
{
double a2_19867 = (((({ double t37980 = (i_19866 + 0.2); (t37980 + (0.6 * num(f2255((100.0 + i_19866), o_19826)))); }) / m3_19850) * 1.8) - 0.9); Value xx_19868 = add(x_19822, Value(((a2_19867 * w_19824) * 0.5))); double y02_19869 = (num(y_19823) - (h4_19825 * (0.97 - (0.06 * num(f2255((130.0 + i_19866), o_19826)))))); double y12_19870 = (num(y_19823) - (h4_19825 * ((foot7_19844 + 0.02) + (0.12 * num(f2255((150.0 + i_19866), o_19826)))))); double t_19871 = Jmax(0.7, (w_19824 * (0.006 + (0.014 * num(f2255((170.0 + i_19866), o_19826))))));
(void)({ const Value t37981 = c2_19827; ({ const Value t37982[] = {xx_19868, Value(y02_19869)}; invoke(t37981, NM(139), SITE(24435), t37982, uint32_t(2)); }); });
(void)({ const Value t37983 = c2_19827; ({ const Value t37984[] = {add(xx_19868, Value((side7_19849 * t_19871))), Value((y02_19869 + 2.0))}; invoke(t37983, NM(138), SITE(24436), t37984, uint32_t(2)); }); });
(void)({ const Value t37985 = c2_19827; ({ const Value t37986[] = {add(xx_19868, Value(((side7_19849 * t_19871) * 1.4))), Value(y12_19870)}; invoke(t37985, NM(138), SITE(24437), t37986, uint32_t(2)); }); });
(void)({ const Value t37987 = c2_19827; ({ const Value t37988[] = {xx_19868, Value((y12_19870 + (h4_19825 * 0.03)))}; invoke(t37987, NM(138), SITE(24438), t37988, uint32_t(2)); }); });
(void)({ const Value t37989 = c2_19827; invoke(t37989, NM(137), SITE(24439), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t37991 = ({ const Value t37990[] = {shade8_19846, Value(((0.6 * hard_19847) + 0.12))}; call(css11_19829, undefined, t37990, uint32_t(2)); }); set(c2_19827, NM(49), t37991, SITE(24440)); t37991; });
(void)({ const Value t37992 = c2_19827; invoke(t37992, NM(134), SITE(24441), nullptr, uint32_t(0)); });
(void)({ const Value t37993 = c2_19827; invoke(t37993, NM(132), SITE(24442), nullptr, uint32_t(0)); });
{ double i_19872 = 0.0;
for (; (i_19872 < 7.0); (i_19872 = (i_19872 + 1.0))) {
{
double a2_19873 = ((-1.0) + ((2.0 * num(({ double t37995 = i_19872; add(Value(t37995), f2255((190.0 + i_19872), o_19826)); }))) / 7.0)); Value xx_19874 = add(x_19822, Value(((a2_19873 * w_19824) * 0.5))); double y02_19875 = (num(y_19823) - ((h4_19825 * foot7_19844) * (1.0 - (0.5 * std::fabs(a2_19873)))));
(void)({ const Value t37996 = c2_19827; ({ const Value t37997[] = {xx_19874, Value(y02_19875)}; invoke(t37996, NM(139), SITE(24443), t37997, uint32_t(2)); }); });
(void)({ const Value t37998 = c2_19827; ({ const Value t37999[] = {add(xx_19874, Value(((a2_19873 * w_19824) * 0.09))), Value((y02_19875 + (h4_19825 * 0.14)))}; invoke(t37998, NM(138), SITE(24444), t37999, uint32_t(2)); }); });
(void)({ const Value t38000 = c2_19827; ({ const Value t38001[] = {add(add(xx_19874, Value(((a2_19873 * w_19824) * 0.2))), Value(2.0)), Value((y02_19875 + (h4_19825 * 0.34)))}; invoke(t38000, NM(138), SITE(24445), t38001, uint32_t(2)); }); });
(void)({ const Value t38002 = c2_19827; ({ const Value t38003[] = {add(xx_19874, Value(((a2_19873 * w_19824) * 0.1))), Value((y02_19875 + (h4_19825 * 0.2)))}; invoke(t38002, NM(138), SITE(24446), t38003, uint32_t(2)); }); });
(void)({ const Value t38004 = c2_19827; invoke(t38004, NM(137), SITE(24447), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t38006 = ({ const Value t38005[] = {shade8_19846, Value((0.42 * hard_19847))}; call(css11_19829, undefined, t38005, uint32_t(2)); }); set(c2_19827, NM(49), t38006, SITE(24448)); t38006; });
(void)({ const Value t38007 = c2_19827; invoke(t38007, NM(134), SITE(24449), nullptr, uint32_t(0)); });
if (truthy(({ const bool t38008 = less(get(K_19821, NM(300), SITE(24450)), Value(0.15), 1); t38008 ? Value(t38008) : get(o_19826, NM(201), SITE(24451)); }))) {
{
(void)({ const Value t38009 = c2_19827; invoke(t38009, NM(132), SITE(24452), nullptr, uint32_t(0)); });
{ double i_19876 = 0.0;
for (; (i_19876 < 9.0); (i_19876 = (i_19876 + 1.0))) {
{
Value xx_19877 = add(X02_19842, Value(((W6_19843 * num(({ double t38011 = i_19876; add(Value(t38011), f2255((210.0 + i_19876), o_19826)); }))) / 9.0)));
(void)({ const Value t38012 = c2_19827; ({ const Value t38013[] = {xx_19877, Value((num(y_19823) - (h4_19825 * (foot7_19844 * num(f2255((220.0 + i_19876), o_19826)))))), Value((W6_19843 * 0.09)), Value(1.0)}; invoke(t38012, NM(227), SITE(24453), t38013, uint32_t(4)); }); });
}
} }
(void)({ const Value t38014 = c2_19827; ({ const Value t38015[] = {X02_19842, Value((num(y_19823) - (h4_19825 * 1.02))), Value(W6_19843), Value((h4_19825 * 0.05))}; invoke(t38014, NM(227), SITE(24454), t38015, uint32_t(4)); }); });
(void)({ const Value t38018 = ({ const Value t38016[] = {({ const Value t38017[] = {get(L2_19828, NM(62), SITE(24455)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L2_19828, NM(223), SITE(24456))))))}; call(mixc12_19830, undefined, t38017, uint32_t(3)); }), Value(0.85)}; call(css11_19829, undefined, t38016, uint32_t(2)); }); set(c2_19827, NM(49), t38018, SITE(24457)); t38018; });
(void)({ const Value t38019 = c2_19827; invoke(t38019, NM(134), SITE(24458), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38020 = c2_19827; invoke(t38020, NM(61), SITE(24459), nullptr, uint32_t(0)); });
(void)f2260(c2_19827, Q_19840, o_19826, y_19823);
(void)({ const Value t38025 = ({ const Value t38021[] = {({ const Value t38022[] = {get(K_19821, NM(195), SITE(24460)), get(L2_19828, NM(238), SITE(24461)), Value(((num(({ const Value t38023 = K_19821; ({ const Value t38024[] = {z_19833}; invoke(t38023, NM(256), SITE(24462), t38024, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc12_19830, undefined, t38022, uint32_t(3)); }), Value(0.7)}; call(css11_19829, undefined, t38021, uint32_t(2)); }); set(c2_19827, NM(131), t38025, SITE(24463)); t38025; });
(void)({ const double t38026 = 0.9; set(c2_19827, NM(135), Value(t38026), SITE(24464)); t38026; });
(void)({ const Value t38027 = c2_19827; invoke(t38027, NM(136), SITE(24465), nullptr, uint32_t(0)); });
return undefined;
}
// rough 56817
Value f2258(Value a2_19854, Value i_19855, Value o_19826) { Globals& G = *now_; 
return add(a2_19854, Value((0.016 * (num(({ const Value t38038[] = {get(o_19826, NM(72), SITE(24472)), add(Value(20.0), i_19855)}; call(G.hash_29, undefined, t38038, uint32_t(2)); })) - 0.5))));
}
// outline2 56818
Value f2260(Value c2_19827, Value Q_19840, Value o_19826, Value y_19823) { 
(void)({ const Value t38041 = c2_19827; invoke(t38041, NM(132), SITE(24473), nullptr, uint32_t(0)); });
(void)({ const Value t38042 = Q_19840; ({ const Value t38043[] = {Value(function(w2261, "", 2, {c2_19827}, 2))}; invoke(t38042, NM(12), SITE(24474), t38043, uint32_t(1)); }); });
(void)({ const Value t38044 = c2_19827; ({ const Value t38045[] = {({ Value t38049 = element(({ const Value t38046 = Q_19840; ({ const Value t38047[] = {Value((-1.0))}; invoke(t38046, NM(6), SITE(24475), t38047, uint32_t(1)); }); }), 0.0); add(t38049, ({ const Value t38048 = get(o_19826, NM(1086), SITE(24476)); truthy(t38048) ? t38048 : Value(0.0); })); }), ({ Value t38051 = add(y_19823, Value(5.0)); add(t38051, ({ const Value t38050 = get(o_19826, NM(1086), SITE(24477)); truthy(t38050) ? t38050 : Value(0.0); })); })}; invoke(t38044, NM(138), SITE(24478), t38045, uint32_t(2)); }); });
(void)({ const Value t38052 = c2_19827; ({ const Value t38053[] = {Value(({ Value t38055 = element(element(Q_19840, 0.0), 0.0); (num(t38055) - num(({ const Value t38054 = get(o_19826, NM(1086), SITE(24479)); truthy(t38054) ? t38054 : Value(0.0); }))); })), ({ Value t38057 = add(y_19823, Value(5.0)); add(t38057, ({ const Value t38056 = get(o_19826, NM(1086), SITE(24480)); truthy(t38056) ? t38056 : Value(0.0); })); })}; invoke(t38052, NM(138), SITE(24481), t38053, uint32_t(2)); }); });
(void)({ const Value t38058 = c2_19827; invoke(t38058, NM(137), SITE(24482), nullptr, uint32_t(0)); });
return undefined;
}
// function 58486
Value w2314(const Call& c) { (void)c;   const Value W6_20260 = c.fn->held_()[0]; const Value i0_20247 = c.fn->held_()[1]; const Value dx_20250 = c.fn->held_()[2]; const Value want_20253 = c.fn->held_()[3];  Value i_20262 = c[0]; 
return Value(less(({ const Value t38828 = W6_20260; ({ const Value t38829[] = {Value((num(add(i0_20247, i_20262)) * num(dx_20250))), want_20253}; invoke(t38828, NM(266), SITE(24930), t38829, uint32_t(2)); }); }), Value(0.5), 1));
}
// sunshade 66645
Value w2520(const Call& c) { (void)c;     Value S37_21742 = c[0]; Value x_21743 = c[1]; Value col_21744 = c[2]; Value t41942 = c[3]; if (t41942.undef()) t41942 = Value(object()); const Value t41943 = t41942; needObject(t41943); Value t41944 = get(t41943, NM(155), SITE(26876)); if (t41944.undef()) t41944 = Value(2.35); Value h4_21745 = t41944; Value t41945 = get(t41943, NM(32), SITE(26877)); if (t41945.undef()) t41945 = Value(1.35); Value w_21746 = t41945; Value two6_21747 = get(t41943, NM(472), SITE(26878)); 
const Value t41946 = S37_21742; needObject(t41946); Value P14_21748 = get(t41946, NM(601), SITE(26879)); Value mat5_21749 = get(t41946, NM(197), SITE(26880));
(void)({ const Value t41947 = P14_21748; ({ const Value t41948[] = {listed({listed({listed({x_21743, Value(0.0)}), listed({x_21743, h4_21745})})}), get(S37_21742, NM(196), SITE(26881)), Value(1.3)}; invoke(t41947, NM(205), SITE(26882), t41948, uint32_t(3)); }); });
Value e_21750 = listed({listed({Value((num(x_21743) - num(w_21746))), Value((num(h4_21745) - 0.52))}), listed({Value((num(x_21743) - (num(w_21746) * 0.62))), Value((num(h4_21745) - 0.12))}), listed({x_21743, add(h4_21745, Value(0.1))}), listed({add(x_21743, Value((num(w_21746) * 0.62))), Value((num(h4_21745) - 0.12))}), listed({add(x_21743, w_21746), Value((num(h4_21745) - 0.52))}), listed({add(x_21743, Value((num(w_21746) * 0.5))), Value((num(h4_21745) - 0.44))}), listed({x_21743, Value((num(h4_21745) - 0.54))}), listed({Value((num(x_21743) - (num(w_21746) * 0.5))), Value((num(h4_21745) - 0.44))})});
(void)({ const Value t41949 = P14_21748; ({ const Value t41950[] = {e_21750, ({ const Value t41951[] = {col_21744}; call(mat5_21749, undefined, t41951, uint32_t(1)); })}; invoke(t41949, NM(203), SITE(26883), t41950, uint32_t(2)); }); });
if (truthy(two6_21747)) {
(void)({ const Value t41952 = P14_21748; ({ const Value t41953[] = {listed({listed({Value((num(x_21743) - (num(w_21746) * 0.34))), Value((num(h4_21745) - 0.48))}), listed({Value((num(x_21743) - (num(w_21746) * 0.2))), Value((num(h4_21745) - 0.02))}), listed({x_21743, add(h4_21745, Value(0.1))}), listed({add(x_21743, Value((num(w_21746) * 0.2))), Value((num(h4_21745) - 0.02))}), listed({add(x_21743, Value((num(w_21746) * 0.34))), Value((num(h4_21745) - 0.48))}), listed({x_21743, Value((num(h4_21745) - 0.54))})}), ({ const Value t41954[] = {two6_21747}; call(mat5_21749, undefined, t41954, uint32_t(1)); }), Value(false)}; invoke(t41952, NM(203), SITE(26884), t41953, uint32_t(3)); }); });
}
return undefined;
}
// seen2 67899
bool f2590(Value q2_22235, Value K_22192, double W6_22214) { 
return (({ Value t42974 = element(q2_22235, 0.0); less(t42974, Value((num(get(get(K_22192, NM(204), SITE(27507)), NM(0), SITE(27508))) - (W6_22214 * 1.5))), 1); }) && ({ Value t42975 = element(q2_22235, 0.0); less(t42975, add(get(K_22192, NM(264), SITE(27509)), Value((W6_22214 * 1.5))), 0); }));
}
// function 72037
Value w2722(const Call& c) { (void)c;   const double X_23466 = num(c.fn->held_()[0]); const double G14_23444 = num(c.fn->held_()[1]); const Value rooms2_23447 = c.fn->held_()[2];  Value q2_23473 = c[0]; 
return Value(((equal(get(q2_23473, NM(9), SITE(28947)), TX(159)) && less(get(q2_23473, NM(74), SITE(28948)), Value(90.0), 0)) && ({ double t45594 = std::fabs(((X_23466 + (G14_23444 / 2.0)) - num(get(q2_23473, NM(81), SITE(28949))))); less(Value(t45594), add(({ const Value t45593 = element(rooms2_23447, get(q2_23473, NM(140), SITE(28950))); truthy(t45593) ? t45593 : Value(11.0); }), Value((G14_23444 / 2.0))), 0); })));
}
// function 77930
Value w2796(const Call& c) { (void)c;   const Value G14_24078 = c.fn->held_()[0];  Value __24106 = c[0]; Value e_24107 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_24107) * (num(G14_24078) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_24107) * (num(G14_24078) - 0.2)) / 24.0))), Value(0.95)})});
}
// function 83904
Value w2957(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const double S37_25311 = num(c.fn->held_()[2]); const Value st4_25297 = c.fn->held_()[3];   
return f2925(K_25295, Q_25296, 45.2, (-1.25), 7.0, (0.55 * S37_25311), 2.0, st4_25297);
}
// under3 84832
Value f3057(Value K_26052, Value Q_26053, Value far6_26054, Value z_26055, Value z2_26056, Value P14_26057) { Globals& G = *now_; 
{ double i_26058 = 0.0;
for (; ({ double t51609 = i_26058; less(Value(t51609), lengthOf(G.DZ_2453, SITE(32549)), 0); }); (i_26058 = (i_26058 + 1.0))) {
{
Value Z5_26059 = ({ Value t51610 = G.DZ_2453; element(t51610, i_26058); });
if (((less(Z5_26059, z_26055, 3) || less(Z5_26059, z2_26056, 0)) || less(Z5_26059, Value((num(far6_26054) - 90.0)), 1))) {
continue;
}
double u_26060 = (num(Z5_26059) / 1500.0);
(void)({ Value t51612 = add(Z5_26059, Value(24.0)); f2903(K_26052, Q_26053, t51612, ({ const Value t51611[] = {((Jmod(i_26058, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_26058, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P14_26057, undefined, t51611, uint32_t(1)); }), MISSING); });
if ((i_26058 == 4.0)) {
(void)f3061(K_26052, Q_26053, add(Z5_26059, Value(30.0)));
}
if (truthy(Jmod(i_26058, 2.0))) {
(void)f2910(K_26052, Q_26053, add(Z5_26059, Value(18.0)), 0.6);
}
if (less(Z5_26059, Value(200.0), 1)) {
(void)f2894(K_26052, Q_26053, Z5_26059, made(SHAPE(462), {Value((40.0 + (num(Z5_26059) * 0.02))), Value((0.82 - (0.3 * double((i_26058 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_26060)) + 40.0))}), Value(0.12)}));
} else {
(void)f2894(K_26052, Q_26053, Z5_26059, made(SHAPE(467), {(less(Z5_26059, Value(120.0), 1) ? TX(1394) : TX(166)), Value(46.0), Value(0.6), (less(Z5_26059, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t51613 = (num(Z5_26059) - 10.0); f3009(K_26052, Q_26053, t51613, (less(Z5_26059, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_26058 == 5.0)) {
(void)f2911(K_26052, Q_26053, (num(Z5_26059) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// due 85000
Value f3092(Value seed2_26178, Value kind3_26179, Value time_26180) { Globals& G = *now_; 
Value q2_26181 = element(G.SKY2_2465, kind3_26179); Value k_26182 = element(G.NO_2466, kind3_26179); double n3_26183 = std::floor((num(time_26180) / num(get(q2_26181, NM(1586), SITE(32724))))); Value r_26184 = Value(function(w3093, "r", 1, {seed2_26178, k_26182, Value(n3_26183)}, 2));
if (({ Value t51826 = f3093(Value(0.0), seed2_26178, k_26182, n3_26183); less(t51826, get(q2_26181, NM(14), SITE(32725)), 1); })) {
return null;
}
Value last3_26185 = ({ Arr* t51827 = array(2); spread(t51827, get(q2_26181, NM(1276), SITE(32726))); t51827->push(f3093(Value(1.0), seed2_26178, k_26182, n3_26183)); const Value t51827r = call(G.mix_26, undefined, t51827->a, uint32_t(t51827->n)); keep(t51827); t51827r; }); double t_26186 = ({ double t51829 = ((num(time_26180) - (n3_26183 * num(get(q2_26181, NM(1586), SITE(32727))))) - 4.0); (t51829 - ({ Value t51828 = f3093(Value(2.0), seed2_26178, k_26182, n3_26183); (num(t51828) * ((num(get(q2_26181, NM(1586), SITE(32728))) - num(last3_26185)) - 8.0)); })); });
return (((t_26186 < 0.0) || less(Value(t_26186), last3_26185, 1)) ? null : made(SHAPE(478), {Value(n3_26183), Value(t_26186), last3_26185, Value((t_26186 / num(last3_26185))), r_26184}));
}
// curio 86995
Value f3170(Value K_26869, Value B8_26870, Value P14_26871, Value r_26872) { 
double kind3_26873 = std::floor((num(({ const Value t53334[] = {Value(33.0)}; call(r_26872, undefined, t53334, uint32_t(1)); })) * 4.0)); const Value t53335 = K_26869; needObject(t53335); Value c2_26874 = get(t53335, NM(99), SITE(33615)); Value time_26875 = get(t53335, NM(94), SITE(33616)); Value m3_26876 = get(B8_26870, NM(191), SITE(33617)); Value steel_26877 = ({ const Value t53336[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_26871, undefined, t53336, uint32_t(1)); });
if ((kind3_26873 == 0.0)) {
{
double a2_26878 = (0.42 * std::sin((num(time_26875) * 0.62)));
(void)({ const Value t53337 = B8_26870; ({ const Value t53338[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_26876)))), Value(1.0), steel_26877}; invoke(t53337, NM(205), SITE(33618), t53338, uint32_t(4)); }); });
for (Walk t53339(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t53339.next();) { const Value t53340 = listOf(t53339.now()); Value x_26879 = element(t53340, 0.0); Value k_26880 = element(t53340, 1.0); Value q2_26881 = element(t53340, 2.0);
{
Value X_26882 = add(x_26879, Value((4.5 * std::sin((a2_26878 * num(k_26880)))))); double Y_26883 = (5.2 - (4.5 * std::cos((a2_26878 * num(k_26880)))));
(void)({ const Value t53341 = B8_26870; ({ const Value t53342[] = {listed({listed({listed({Value((num(x_26879) - 0.2)), Value(5.2)}), listed({Value((num(X_26882) - 0.2)), Value(Y_26883)})}), listed({listed({add(x_26879, Value(0.2)), Value(5.2)}), listed({add(X_26882, Value(0.2)), Value(Y_26883)})})}), Value(1.0), Value(0.8)}; invoke(t53341, NM(205), SITE(33619), t53342, uint32_t(3)); }); });
(void)({ const Value t53343 = B8_26870; ({ const Value t53344[] = {listed({listed({Value((num(X_26882) - 0.3)), Value((Y_26883 + 0.34))}), listed({Value((num(X_26882) - 0.26)), Value((Y_26883 - 0.06))}), listed({add(X_26882, Value(0.26)), Value((Y_26883 - 0.06))}), listed({add(X_26882, Value(0.3)), Value((Y_26883 + 0.34))}), listed({add(X_26882, Value(0.2)), Value((Y_26883 + 0.06))}), listed({Value((num(X_26882) - 0.2)), Value((Y_26883 + 0.06))})}), ({ const Value t53345[] = {q2_26881}; call(P14_26871, undefined, t53345, uint32_t(1)); })}; invoke(t53343, NM(242), SITE(33620), t53344, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_26873 == 1.0)) {
{
(void)({ const Value t53346 = B8_26870; ({ const Value t53347[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t53348[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P14_26871, undefined, t53348, uint32_t(1)); })}; invoke(t53346, NM(242), SITE(33621), t53347, uint32_t(2)); }); });
(void)({ const Value t53349 = B8_26870; ({ const Value t53350[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_26876)))), Value(1.0), steel_26877}; invoke(t53349, NM(205), SITE(33622), t53350, uint32_t(4)); }); });
(void)({ const Value t53351 = B8_26870; ({ const Value t53352[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t53353[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P14_26871, undefined, t53353, uint32_t(1)); })}; invoke(t53351, NM(242), SITE(33623), t53352, uint32_t(2)); }); });
(void)({ const Value t53354 = B8_26870; ({ const Value t53355[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t53354, NM(205), SITE(33624), t53355, uint32_t(3)); }); });
(void)({ const Value t53356 = B8_26870; ({ const Value t53357[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t53358[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P14_26871, undefined, t53358, uint32_t(1)); })}; invoke(t53356, NM(242), SITE(33625), t53357, uint32_t(2)); }); });
(void)({ const Value t53359 = B8_26870; ({ const Value t53360[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_26876)))), Value(0.95), ({ const Value t53361[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P14_26871, undefined, t53361, uint32_t(1)); })}; invoke(t53359, NM(205), SITE(33626), t53360, uint32_t(4)); }); });
for (Walk t53362(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t53362.next();) { Value x_26884 = t53362.now();
(void)({ const Value t53363 = B8_26870; ({ const Value t53364[] = {Value((num(x_26884) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_26877}; invoke(t53363, NM(227), SITE(33627), t53364, uint32_t(5)); }); });
}
(void)({ const Value t53365 = B8_26870; ({ const Value t53366[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t53367[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P14_26871, undefined, t53367, uint32_t(1)); })}; invoke(t53365, NM(227), SITE(33628), t53366, uint32_t(5)); }); });
}
} else {
if ((kind3_26873 == 2.0)) {
{
Value l_26885 = Value(array());
{ Box* q2_26886 = box(Value(0.0));
for (bool t53368 = false;; t53368 = true) { if (t53368) { q2_26886 = box(q2_26886->v); (q2_26886->v = Value((num(q2_26886->v) + 1.0)));
 } if (!less(q2_26886->v, Value(7.0), 0)) break;
(void)({ const Value t53369 = l_26885; ({ const Value t53370[] = {({ const Value t53371 = global(NM(126), SITE(33629)); ({ const Value t53372[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w3171, "", 2, {Value(reinterpret_cast<uint64_t>(q2_26886), 0)}, 2))}; invoke(t53371, NM(127), SITE(33630), t53372, uint32_t(2)); }); })}; invoke(t53369, NM(5), SITE(33631), t53370, uint32_t(1)); }); });
} }
(void)({ const Value t53373 = B8_26870; ({ const Value t53374[] = {l_26885, Value(0.8), Value(0.4)}; invoke(t53373, NM(205), SITE(33632), t53374, uint32_t(3)); }); });
for (Walk t53375(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t53375.next();) { const Value t53376 = listOf(t53375.now()); Value x_26889 = element(t53376, 0.0); Value w_26890 = element(t53376, 1.0); Value h4_26891 = element(t53376, 2.0);
{
(void)({ const Value t53377 = B8_26870; ({ const Value t53378[] = {listed({listed({Value((num(x_26889) - (num(w_26890) * 0.5))), Value(0.0)}), listed({Value((num(x_26889) - (num(w_26890) * 0.46))), Value((num(h4_26891) * 0.55))}), listed({Value((num(x_26889) - (num(w_26890) * 0.1))), h4_26891}), listed({add(x_26889, Value((num(w_26890) * 0.3))), Value((num(h4_26891) * 0.86))}), listed({add(x_26889, Value((num(w_26890) * 0.52))), Value((num(h4_26891) * 0.3))}), listed({add(x_26889, Value((num(w_26890) * 0.5))), Value(0.0)})}), ({ const Value t53379[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P14_26871, undefined, t53379, uint32_t(1)); })}; invoke(t53377, NM(242), SITE(33633), t53378, uint32_t(2)); }); });
(void)({ const Value t53380 = B8_26870; ({ const Value t53381[] = {listed({listed({listed({Value((num(x_26889) - (num(w_26890) * 0.1))), h4_26891}), listed({add(x_26889, Value((num(w_26890) * 0.04))), Value((num(h4_26891) * 0.5))}), listed({Value((num(x_26889) - (num(w_26890) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t53380, NM(205), SITE(33634), t53381, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t53382 = B8_26870; ({ const Value t53383[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t53384[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P14_26871, undefined, t53384, uint32_t(1)); })}; invoke(t53382, NM(242), SITE(33635), t53383, uint32_t(2)); }); });
(void)({ const Value t53385 = B8_26870; ({ const Value t53386[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t53387[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P14_26871, undefined, t53387, uint32_t(1)); })}; invoke(t53385, NM(242), SITE(33636), t53386, uint32_t(2)); }); });
(void)({ const Value t53388 = c2_26874; invoke(t53388, NM(132), SITE(33637), nullptr, uint32_t(0)); });
(void)({ const Value t53389 = c2_26874; ({ const Value t53390[] = {({ const Value t53391 = B8_26870; ({ const Value t53392[] = {Value((-18.9))}; invoke(t53391, NM(76), SITE(33638), t53392, uint32_t(1)); }); }), ({ const Value t53393 = B8_26870; ({ const Value t53394[] = {Value(3.8), Value((-18.9))}; invoke(t53393, NM(198), SITE(33639), t53394, uint32_t(2)); }); }), Value((0.62 * num(m3_26876))), Value(0.0), Value(7.0)}; invoke(t53389, NM(146), SITE(33640), t53390, uint32_t(5)); }); });
(void)({ const Value t53398 = ({ const Value t53395 = K_26869; ({ const Value t53396[] = {({ const Value t53397[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P14_26871, undefined, t53397, uint32_t(1)); })}; invoke(t53395, NM(188), SITE(33641), t53396, uint32_t(1)); }); }); set(c2_26874, NM(49), t53398, SITE(33642)); t53398; });
(void)({ const Value t53399 = c2_26874; invoke(t53399, NM(134), SITE(33643), nullptr, uint32_t(0)); });
(void)({ const Value t53402 = ({ const Value t53400 = K_26869; ({ const Value t53401[] = {get(K_26869, NM(195), SITE(33644)), Value(0.6)}; invoke(t53400, NM(188), SITE(33645), t53401, uint32_t(2)); }); }); set(c2_26874, NM(131), t53402, SITE(33646)); t53402; });
(void)({ const Value t53403 = c2_26874; invoke(t53403, NM(136), SITE(33647), nullptr, uint32_t(0)); });
(void)({ const Value t53404 = B8_26870; ({ const Value t53405[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t53406[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_26871, undefined, t53406, uint32_t(1)); }), Value(false)}; invoke(t53404, NM(242), SITE(33648), t53405, uint32_t(3)); }); });
(void)({ const Value t53407 = B8_26870; ({ const Value t53408[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t53409[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_26871, undefined, t53409, uint32_t(1)); }), Value(false)}; invoke(t53407, NM(242), SITE(33649), t53408, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3170(const Call& c) { (void)c;  return Value(f3170(c[0], c[1], c[2], c[3])); }
// paddies2 88855
Value f3232(Value K_27330, Value n3_27331, Value z_27332, Value i0_27333, Value N8_27334, Value x02_27335, Value dx_27336, Value SP_27337, Value Y_27338) { Globals& G = *now_; 
const Value t54316 = K_27330; needObject(t54316); Value c2_27339 = get(t54316, NM(99), SITE(34268)); Value L2_27340 = get(t54316, NM(190), SITE(34269)); Value css11_27341 = get(t54316, NM(188), SITE(34270)); Value mixc12_27342 = get(t54316, NM(189), SITE(34271)); Value world_27343 = get(t54316, NM(90), SITE(34272)); Value land_27344 = get(t54316, NM(62), SITE(34273)); Value PX_27345 = get(t54316, NM(260), SITE(34274)); Value PY_27346 = get(t54316, NM(261), SITE(34275)); Value tone3_27347 = get(t54316, NM(248), SITE(34276)); Value W6_27348 = element(G.PLOT2_2685, z_27332); Value z2_27349 = ({ Value t54317 = G.ROWS5_2625; element(t54317, add(n3_27331, Value(1.0))); }); Value sd_27350 = get(world_27343, NM(72), SITE(34277)); Value d0_27351 = ({ const Value t54318[] = {K_27330}; call(G.dayOf2_2627, undefined, t54318, uint32_t(1)); }); double dx2_27352 = ({ double t54319 = (num(get(K_27330, NM(1436), SITE(34278))) * num(z2_27349)); (t54319 / num(get(K_27330, NM(154), SITE(34279)))); }); Value bunds_27355 = Value(array()); Value rows2_27356 = Value(object()); double m3_27357 = ({ Value t54320 = get(K_27330, NM(154), SITE(34280)); (num(t54320) / num(add(z2_27349, get(K_27330, NM(249), SITE(34281))))); }); bool white2_27358 = less(get(K_27330, NM(300), SITE(34282)), Value(0.35), 1);
{ Box* i_27363 = box(Value((std::floor(((num(i0_27333) * num(dx_27336)) / num(W6_27348))) - 1.0))); double b_27364 = (std::ceil(((num(add(i0_27333, N8_27334)) * num(dx_27336)) / num(W6_27348))) + 1.0);
for (bool t54321 = false;; t54321 = true) { if (t54321) { i_27363 = box(i_27363->v); (i_27363->v = Value((num(i_27363->v) + 1.0)));
 } if (!less(i_27363->v, Value(b_27364), 2)) break;
{
double X_27366 = (num(({ Value t54322 = i_27363->v; add(t54322, Value((0.1 * num(f3235(9.0, sd_27350, i_27363, n3_27331))))); })) * num(W6_27348)); double xb_27367 = (num(({ Value t54324 = add(i_27363->v, Value(1.0)); add(t54324, Value((0.1 * num(({ const Value t54323[] = {sd_27350, Value(3409.0), add(i_27363->v, Value(1.0)), n3_27331}; call(G.hash_29, undefined, t54323, uint32_t(4)); }))))); })) * num(W6_27348)); Value kind3_27368 = ({ const Value t54325 = world_27343; ({ const Value t54326[] = {Value(((X_27366 + xb_27367) / 2.0)), Value(function(w3236, "", 1, {}, 2))}; invoke(t54325, NM(266), SITE(34283), t54326, uint32_t(2)); }); });
if ((((less(kind3_27368, Value(0.75), 0) || less(f3235(0.0, sd_27350, i_27363, n3_27331), Value(0.9), 1)) || less(({ const Value t54327 = land_27344; ({ const Value t54328[] = {Value(X_27366), z_27332}; invoke(t54327, NM(270), SITE(34284), t54328, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t54334 = ({ Value t54333 = ({ const Value t54329 = land_27344; ({ const Value t54330[] = {Value(((X_27366 + xb_27367) / 2.0)), z_27332}; invoke(t54329, NM(6), SITE(34285), t54330, uint32_t(2)); }); }); (num(t54333) - num(({ const Value t54331 = world_27343; ({ const Value t54332[] = {Value(X_27366)}; invoke(t54331, NM(338), SITE(34286), t54332, uint32_t(1)); }); }))); }); (t54334 > (5.0 + (3.0 * num(f3235(8.0, sd_27350, i_27363, n3_27331))))); }))) {
continue;
}
Value l1_27369 = ({ const Value t54335[] = {Value(X_27366), z_27332}; call(PX_27345, undefined, t54335, uint32_t(2)); }); Value r12_27370 = ({ const Value t54336[] = {Value(xb_27367), z_27332}; call(PX_27345, undefined, t54336, uint32_t(2)); }); Value l2_27371 = ({ const Value t54337[] = {Value(X_27366), z2_27349}; call(PX_27345, undefined, t54337, uint32_t(2)); }); Value r22_27372 = ({ const Value t54338[] = {Value(xb_27367), z2_27349}; call(PX_27345, undefined, t54338, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_27370), num(r22_27372))), get(get(K_27330, NM(204), SITE(34287)), NM(0), SITE(34288)), 0) || less(Value(Jmin(num(l1_27369), num(l2_27371))), get(K_27330, NM(264), SITE(34289)), 1))) {
continue;
}
Value ya_27373 = f3233(X_27366, dx_27336, i0_27333, N8_27334, Y_27338); Value yb_27374 = f3233(xb_27367, dx_27336, i0_27333, N8_27334, Y_27338); Value yc_27375 = f3234(X_27366, PY_27346, land_27344, n3_27331, K_27330, dx2_27352, z2_27349); Value yd_27376 = f3234(xb_27367, PY_27346, land_27344, n3_27331, K_27330, dx2_27352, z2_27349);
if ((less(yc_27375, add(ya_27373, Value(0.8)), 0) && less(yd_27376, add(yb_27374, Value(0.8)), 0))) {
continue;
}

const Value t54340 = listOf(({ const Value t54339[] = {add(d0_27351, Value(((num(f3235(1.0, sd_27350, i_27363, n3_27331)) - 0.5) * 16.0)))}; call(G.crop2_2633, undefined, t54339, uint32_t(1)); })); Value k_27379 = element(t54340, 0.0); Value u_27380 = element(t54340, 1.0);
if (less(f3235(7.0, sd_27350, i_27363, n3_27331), Value(0.1), 0)) {
(void)(k_27379 = TX(2060));
}
bool wet6_27381 = ((equal(k_27379, TX(44)) || equal(k_27379, TX(13))) || ((equal(k_27379, TX(1841)) && less(get(get(K_27330, NM(91), SITE(34290)), NM(463), SITE(34291)), Value(0.5), 1)) && less(f3235(2.0, sd_27350, i_27363, n3_27331), Value(0.4), 0)));
(void)f3238(c2_27339, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376);
if ((wet6_27381 && !white2_27358)) {
{
(void)({ const Value t54342 = ({ const Value t54341[] = {K_27330}; call(G.sheen_1945, undefined, t54341, uint32_t(1)); }); set(c2_27339, NM(49), t54342, SITE(34292)); t54342; });
(void)({ const Value t54343 = c2_27339; invoke(t54343, NM(134), SITE(34293), nullptr, uint32_t(0)); });
if (equal(k_27379, TX(13))) {
{
(void)({ const Value t54348 = ({ const Value t54344[] = {({ const Value t54345[] = {z_27332, ({ const Value t54346 = L2_27340; ({ const Value t54347[] = {listed({Value(104.0), Value(150.0), Value(62.0)})}; invoke(t54346, NM(229), SITE(34294), t54347, uint32_t(1)); }); })}; call(tone3_27347, undefined, t54345, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_27380))))}; call(css11_27341, undefined, t54344, uint32_t(2)); }); set(c2_27339, NM(49), t54348, SITE(34295)); t54348; });
(void)({ const Value t54349 = c2_27339; invoke(t54349, NM(134), SITE(34296), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_27386 = (equal(k_27379, TX(2060)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(k_27379, TX(20)) ? ({ const Value t54350[] = {({ const Value t54351[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t54352[] = {u_27380, Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t54352, uint32_t(3)); })}; call(mixc12_27342, undefined, t54351, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t54354 = (num(({ const Value t54353[] = {u_27380, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t54353, uint32_t(3)); })) * 0.7); (t54354 + (num(f3235(3.0, sd_27350, i_27363, n3_27331)) * 0.12)); }))}; call(mixc12_27342, undefined, t54350, uint32_t(3)); }) : (equal(k_27379, TX(1840)) ? ({ const Value t54355[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t54356[] = {add(u_27380, Value((0.3 * (num(f3235(3.0, sd_27350, i_27363, n3_27331)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t54356, uint32_t(3)); })}; call(mixc12_27342, undefined, t54355, uint32_t(3)); }) : ({ const Value t54357[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3235(4.0, sd_27350, i_27363, n3_27331)}; call(mixc12_27342, undefined, t54357, uint32_t(3)); }))));
(void)({ const Value t54364 = ({ const Value t54358[] = {({ const Value t54359[] = {z_27332, ({ const Value t54360 = K_27330; ({ const Value t54361[] = {({ const Value t54362 = L2_27340; ({ const Value t54363[] = {q2_27386}; invoke(t54362, NM(229), SITE(34297), t54363, uint32_t(1)); }); }), Value(1.0)}; invoke(t54360, NM(245), SITE(34298), t54361, uint32_t(2)); }); })}; call(tone3_27347, undefined, t54359, uint32_t(2)); })}; call(css11_27341, undefined, t54358, uint32_t(1)); }); set(c2_27339, NM(49), t54364, SITE(34299)); t54364; });
(void)({ const Value t54365 = c2_27339; invoke(t54365, NM(134), SITE(34300), nullptr, uint32_t(0)); });
}
}
if (((less(z_27332, Value(260.0), 2) && less(get(L2_27340, NM(223), SITE(34301)), Value(0.05), 1)) && !white2_27358)) {
{
Value e1_27387 = ({ const Value t54366[] = {Value(Jround(({ double t54367 = (num(r22_27372) - num(l2_27371)); (t54367 / (equal(k_27379, TX(13)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp_25, undefined, t54366, uint32_t(3)); }); Value G14_27388 = ({ const Value t54369 = rows2_27356; const Value t54370 = k_27379; Value t54368 = element(t54369, t54370); if (!truthy(t54368)) { t54368 = made(SHAPE(500), {({ Value t54371 = made(SHAPE(501), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(62.0), Value(104.0), Value(42.0)}), listed({Value(76.0), Value(104.0), Value(52.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t54371, k_27379); }), Value(array())}); put(t54369, t54370, t54368); } t54368; });
if (!equal(k_27379, TX(44))) {
{ double e_27389 = 1.0;
for (; less(Value(e_27389), e1_27387, 0); (e_27389 = (e_27389 + 1.0))) {
(void)({ const Value t54373 = get(G14_27388, NM(156), SITE(34302)); ({ const Value t54374[] = {listed({f3237((e_27389 / num(e1_27387)), 0.04, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376), f3237(({ double t54375 = (e_27389 / num(e1_27387)); (t54375 + (0.004 * (num(f3235(6.0, sd_27350, i_27363, n3_27331)) - 0.5))); }), 0.97, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)})}; invoke(t54373, NM(5), SITE(34303), t54374, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t54376 = bunds_27355; ({ const Value t54377[] = {listed({f3237(0.0, 0.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376), f3237(0.0, 1.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)}), listed({f3237(0.0, 1.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376), f3237(1.0, 1.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)})}; invoke(t54376, NM(5), SITE(34304), t54377, uint32_t(2)); }); });
}
} }
for (Keys t54378(rows2_27356); t54378.next();) { Value k_27390 = t54378.now();
{
Value q2_27391 = element(rows2_27356, k_27390);
(void)({ const Value t54379 = c2_27339; invoke(t54379, NM(132), SITE(34305), nullptr, uint32_t(0)); });
for (Walk t54380(get(q2_27391, NM(156), SITE(34306))); t54380.next();) { const Value t54381 = listOf(t54380.now()); Value a2_27392 = element(t54381, 0.0); Value b_27393 = element(t54381, 1.0);
{
(void)({ const Value t54382 = c2_27339; ({ const Value t54383[] = {element(a2_27392, 0.0), element(a2_27392, 1.0)}; invoke(t54382, NM(139), SITE(34307), t54383, uint32_t(2)); }); });
(void)({ const Value t54384 = c2_27339; ({ const Value t54385[] = {element(b_27393, 0.0), element(b_27393, 1.0)}; invoke(t54384, NM(138), SITE(34308), t54385, uint32_t(2)); }); });
}
}
if (equal(k_27390, TX(13))) {
(void)({ const Value t54386 = c2_27339; ({ const Value t54387[] = {listed({Value(1.3), Value(2.4)})}; invoke(t54386, NM(1093), SITE(34309), t54387, uint32_t(1)); }); });
}
if (equal(k_27390, TX(1841))) {
(void)({ const Value t54388 = c2_27339; ({ const Value t54389[] = {listed({Value(1.6), Value(1.8)})}; invoke(t54388, NM(1093), SITE(34310), t54389, uint32_t(1)); }); });
}
(void)({ const Value t54393 = ({ const Value t54390[] = {({ const Value t54391 = L2_27340; ({ const Value t54392[] = {get(q2_27391, NM(524), SITE(34311))}; invoke(t54391, NM(229), SITE(34312), t54392, uint32_t(1)); }); }), Value((equal(k_27390, TX(13)) ? 0.8 : 0.28))}; call(css11_27341, undefined, t54390, uint32_t(2)); }); set(c2_27339, NM(131), t54393, SITE(34313)); t54393; });
(void)({ const double t54394 = (equal(k_27390, TX(13)) ? 1.1 : 0.7); set(c2_27339, NM(135), Value(t54394), SITE(34314)); t54394; });
(void)({ const Value t54395 = c2_27339; invoke(t54395, NM(136), SITE(34315), nullptr, uint32_t(0)); });
(void)({ const Value t54396 = c2_27339; ({ const Value t54397[] = {Value(array())}; invoke(t54396, NM(1093), SITE(34316), t54397, uint32_t(1)); }); });
}
}
(void)({ const Value t54398 = c2_27339; invoke(t54398, NM(132), SITE(34317), nullptr, uint32_t(0)); });
for (Walk t54399(bunds_27355); t54399.next();) { const Value t54400 = listOf(t54399.now()); Value a2_27394 = element(t54400, 0.0); Value b_27395 = element(t54400, 1.0);
{
(void)({ const Value t54401 = c2_27339; ({ const Value t54402[] = {element(a2_27394, 0.0), element(a2_27394, 1.0)}; invoke(t54401, NM(139), SITE(34318), t54402, uint32_t(2)); }); });
(void)({ const Value t54403 = c2_27339; ({ const Value t54404[] = {element(b_27395, 0.0), element(b_27395, 1.0)}; invoke(t54403, NM(138), SITE(34319), t54404, uint32_t(2)); }); });
}
}
(void)({ const Value t54412 = ({ const Value t54405[] = {({ const Value t54406[] = {({ const Value t54407[] = {z_27332, ({ const Value t54408 = K_27330; ({ const Value t54409[] = {({ const Value t54410 = L2_27340; ({ const Value t54411[] = {listed({Value(112.0), Value(126.0), Value(66.0)})}; invoke(t54410, NM(229), SITE(34320), t54411, uint32_t(1)); }); }), Value(1.0)}; invoke(t54408, NM(245), SITE(34321), t54409, uint32_t(2)); }); })}; call(tone3_27347, undefined, t54407, uint32_t(2)); }), get(L2_27340, NM(62), SITE(34322)), Value(0.2)}; call(mixc12_27342, undefined, t54406, uint32_t(3)); }), Value(0.95)}; call(css11_27341, undefined, t54405, uint32_t(2)); }); set(c2_27339, NM(131), t54412, SITE(34323)); t54412; });
(void)({ const Value t54414 = ({ const Value t54413[] = {Value((0.42 * m3_27357)), Value(0.8), Value(3.0)}; call(G.clamp_25, undefined, t54413, uint32_t(3)); }); set(c2_27339, NM(135), t54414, SITE(34324)); t54414; });
(void)({ const Value t54415 = c2_27339; invoke(t54415, NM(136), SITE(34325), nullptr, uint32_t(0)); });
return undefined;
}
// function 89950
Value w3345(const Call& c) { (void)c;   const Value c2_28140 = c.fn->held_()[0]; const Value PX_28145 = c.fn->held_()[1]; const Value za_28186 = c.fn->held_()[2]; const Value ha_28187 = c.fn->held_()[3]; const Value PY_28146 = c.fn->held_()[4]; const Value world_28144 = c.fn->held_()[5];  Value X_28191 = c[0]; Value i_28192 = c[1]; 
return ({ const Value t56337 = c2_28140; const Value t56338 = element(t56337, (truthy(i_28192) ? TX(87) : TX(88))); ({ const Value t56339[] = {({ const Value t56340[] = {X_28191, ({ const Value t56341[] = {X_28191}; call(za_28186, undefined, t56341, uint32_t(1)); })}; call(PX_28145, undefined, t56340, uint32_t(2)); }), ({ Value t56344 = ({ const Value t56342[] = {X_28191}; call(za_28186, undefined, t56342, uint32_t(1)); }); f3341(X_28191, t56344, ({ const Value t56343[] = {X_28191}; call(ha_28187, undefined, t56343, uint32_t(1)); }), PY_28146, world_28144); })}; call(t56338, t56337, t56339, uint32_t(2)); }); });
}
// function 90627
Value w3406(const Call& c) { (void)c;   const Value G14_28628 = c.fn->held_()[0];  Value __28631 = c[0]; Value e_28632 = c[1]; 
return listed({listed({Value(((num(e_28632) * num(G14_28628)) / 8.0)), Value(0.0)}), listed({Value(((num(e_28632) * num(G14_28628)) / 8.0)), Value(1.2)})});
}
// nearwall 92401
Value f3469(Value K_29182) { Globals& G = *now_; 
if ((!truthy(get(({ Value t59150 = get(K_29182, NM(344), SITE(36661)); element(t59150, get(K_29182, NM(345), SITE(36662))); }), NM(1152), SITE(36663))) && !truthy(get(({ Value t59151 = get(K_29182, NM(344), SITE(36664)); element(t59151, get(K_29182, NM(347), SITE(36665))); }), NM(1152), SITE(36666))))) {
return undefined;
}
Value F6_29183 = ({ const Value t59152[] = {K_29182}; call(G.near6_1913, undefined, t59152, uint32_t(1)); }); double z_29184 = 23.4; const Value t59153 = K_29182; needObject(t59153); Value c2_29185 = get(t59153, NM(99), SITE(36667)); Value PX_29186 = get(t59153, NM(260), SITE(36668)); Value PY_29187 = get(t59153, NM(261), SITE(36669)); Value world_29188 = get(t59153, NM(90), SITE(36670));
for (Walk t59154(({ const Value t59156[] = {K_29182, Value(10.0), Value(function(w3470, "", 1, {K_29182}, 2))}; call(G.runs2_2775, undefined, t59156, uint32_t(3)); })); t59154.next();) { const Value t59155 = listOf(t59154.now()); Value a2_29190 = element(t59155, 0.0); Value b_29191 = element(t59155, 1.0);
{
(void)({ const Value t59157 = c2_29185; invoke(t59157, NM(132), SITE(36671), nullptr, uint32_t(0)); });
{ Value X_29192 = a2_29190;
for (; less(X_29192, b_29191, 2); (void)(X_29192 = add(X_29192, Value(10.0)))) {
(void)({ const Value t59159 = c2_29185; ({ const Value t59160[] = {({ const Value t59161[] = {X_29192, Value(z_29184)}; call(PX_29186, undefined, t59161, uint32_t(2)); }), ({ const Value t59162[] = {add(({ const Value t59163 = world_29188; ({ const Value t59164[] = {X_29192}; invoke(t59163, NM(338), SITE(36672), t59164, uint32_t(1)); }); }), Value(0.62)), Value(z_29184)}; call(PY_29187, undefined, t59162, uint32_t(2)); })}; invoke(t59159, NM(138), SITE(36673), t59160, uint32_t(2)); }); });
} }
(void)({ const Value t59165 = c2_29185; ({ const Value t59166[] = {({ const Value t59167[] = {b_29191, Value(z_29184)}; call(PX_29186, undefined, t59167, uint32_t(2)); }), add(get(K_29182, NM(258), SITE(36674)), Value(6.0))}; invoke(t59165, NM(138), SITE(36675), t59166, uint32_t(2)); }); });
(void)({ const Value t59168 = c2_29185; ({ const Value t59169[] = {({ const Value t59170[] = {a2_29190, Value(z_29184)}; call(PX_29186, undefined, t59170, uint32_t(2)); }), add(get(K_29182, NM(258), SITE(36676)), Value(6.0))}; invoke(t59168, NM(138), SITE(36677), t59169, uint32_t(2)); }); });
(void)({ const Value t59171 = c2_29185; invoke(t59171, NM(137), SITE(36678), nullptr, uint32_t(0)); });
(void)({ const Value t59173 = ({ const Value t59172[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_29183, undefined, t59172, uint32_t(1)); }); set(c2_29185, NM(49), t59173, SITE(36679)); t59173; });
(void)({ const Value t59174 = c2_29185; invoke(t59174, NM(134), SITE(36680), nullptr, uint32_t(0)); });
for (Walk t59175(listed({listed({a2_29190, Value((-1.0))}), listed({b_29191, Value(1.0)})})); t59175.next();) { const Value t59176 = listOf(t59175.now()); Value q2_29193 = element(t59176, 0.0); Value d_29194 = element(t59176, 1.0);
if ((less(({ const Value t59177[] = {K_29182, add(q2_29193, Value((6.0 * num(d_29194))))}; call(G.deckAt_2774, undefined, t59177, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t59178[] = {K_29182, add(q2_29193, Value((6.0 * num(d_29194))))}; call(G.deckAt_2774, undefined, t59178, uint32_t(2)); })))) {
{
Value h4_29195 = ({ const Value t59179 = world_29188; ({ const Value t59180[] = {q2_29193}; invoke(t59179, NM(338), SITE(36681), t59180, uint32_t(1)); }); });
(void)({ const Value t59181 = c2_29185; invoke(t59181, NM(132), SITE(36682), nullptr, uint32_t(0)); });
(void)({ const Value t59182 = c2_29185; ({ const Value t59183[] = {({ const Value t59184[] = {q2_29193, Value(z_29184)}; call(PX_29186, undefined, t59184, uint32_t(2)); }), ({ const Value t59185[] = {add(h4_29195, Value(0.62)), Value(z_29184)}; call(PY_29187, undefined, t59185, uint32_t(2)); })}; invoke(t59182, NM(139), SITE(36683), t59183, uint32_t(2)); }); });
(void)({ const Value t59186 = c2_29185; ({ const Value t59187[] = {({ const Value t59188[] = {add(q2_29193, Value((1.6 * num(d_29194)))), Value(z_29184)}; call(PX_29186, undefined, t59188, uint32_t(2)); }), ({ const Value t59189[] = {add(h4_29195, Value(0.62)), Value(z_29184)}; call(PY_29187, undefined, t59189, uint32_t(2)); })}; invoke(t59186, NM(138), SITE(36684), t59187, uint32_t(2)); }); });
(void)({ const Value t59190 = c2_29185; ({ const Value t59191[] = {({ const Value t59192[] = {add(q2_29193, Value((13.0 * num(d_29194)))), Value(z_29184)}; call(PX_29186, undefined, t59192, uint32_t(2)); }), ({ const Value t59193[] = {Value((num(h4_29195) - 4.4)), Value(z_29184)}; call(PY_29187, undefined, t59193, uint32_t(2)); })}; invoke(t59190, NM(138), SITE(36685), t59191, uint32_t(2)); }); });
(void)({ const Value t59194 = c2_29185; ({ const Value t59195[] = {({ const Value t59196[] = {q2_29193, Value(z_29184)}; call(PX_29186, undefined, t59196, uint32_t(2)); }), ({ const Value t59197[] = {Value((num(h4_29195) - 4.4)), Value(z_29184)}; call(PY_29187, undefined, t59197, uint32_t(2)); })}; invoke(t59194, NM(138), SITE(36686), t59195, uint32_t(2)); }); });
(void)({ const Value t59198 = c2_29185; invoke(t59198, NM(137), SITE(36687), nullptr, uint32_t(0)); });
(void)({ const Value t59199 = c2_29185; invoke(t59199, NM(134), SITE(36688), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t59200[] = {K_29182, a2_29190, b_29191, Value(z_29184), Value(0.5), Value(0.62), ({ const Value t59201[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_29183, undefined, t59201, uint32_t(1)); })}; call(G.band2_2776, undefined, t59200, uint32_t(7)); });
(void)({ const Value t59202[] = {K_29182, a2_29190, b_29191, Value(z_29184), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t59203 = K_29182; ({ const Value t59204[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t59205[] = {get(K_29182, NM(343), SITE(36689))}; call(G.clamp_25, undefined, t59205, uint32_t(1)); }))))))}; invoke(t59203, NM(188), SITE(36690), t59204, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_2777, undefined, t59202, uint32_t(9)); });
}
}
return undefined;
}
// leaf4 95314
Value f3513(Value q2_29524) { 
return ({ const Value t59776 = ({ const Value t59773 = ({ const Value t59771 = q2_29524; !truthy(t59771) ? t59771 : Value(({ Value t59770 = element(q2_29524, 1.0); less(t59770, Value((num(element(q2_29524, 0.0)) * 1.12)), 1); })); }); !truthy(t59773) ? t59773 : Value(({ Value t59772 = element(q2_29524, 1.0); less(t59772, Value((num(element(q2_29524, 2.0)) * 1.3)), 1); })); }); !truthy(t59776) ? t59776 : Value(less(({ Value t59775 = ({ Value t59774 = element(q2_29524, 0.0); add(t59774, element(q2_29524, 1.0)); }); add(t59775, element(q2_29524, 2.0)); }), Value(330.0), 0)); });
}
// Y 98561
double f3687(double v_30572, Value card2_30510, double q2_30522, double k_30516) { 
return (num(get(card2_30510, NM(599), SITE(38614))) - ((v_30572 * q2_30522) / k_30516));
}
// col 98761
Value f3714(Value x_30747, Value cols_30737, Value sc_30727, Value M6_30736, Value sg_30735, Value out7_30729) { 
double k_30748 = Jround((num(x_30747) * 50.0));
Value p_30749 = ({ const Value t61971 = cols_30737; ({ const Value t61972[] = {Value(k_30748)}; invoke(t61971, NM(147), SITE(38800), t61972, uint32_t(1)); }); });
if (!truthy(p_30749)) {
(void)({ const Value t61973 = cols_30737; ({ const Value t61974[] = {Value(k_30748), (p_30749 = ({ const Value t61975 = sc_30727; ({ const Value t61976[] = {Value((num(M6_30736) - (num(sg_30735) * num(x_30747)))), out7_30729}; invoke(t61975, NM(199), SITE(38801), t61976, uint32_t(2)); }); }))}; invoke(t61973, NM(150), SITE(38802), t61974, uint32_t(2)); }); });
}
return p_30749;
}
// e 98852
Value f3732(Value x_30842, Value g_30825, Value P14_30806, Value mid6_30822) { 
return listed({({ Value t62084 = element(g_30825, 0.0); add(t62084, Value(({ Value t62083 = element(get(P14_30806, NM(1649), SITE(38895)), 0.0); (num(t62083) * (num(x_30842) - num(mid6_30822))); }))); }), ({ Value t62086 = element(g_30825, 2.0); add(t62086, Value(({ Value t62085 = element(get(P14_30806, NM(1649), SITE(38896)), 1.0); (num(t62085) * (num(x_30842) - num(mid6_30822))); }))); })});
}
// arm3 98901
Value f3741(double s2_30889, double ex_30890, double ey_30891, double hx8_30892, double hy2_30893, double sh2_30865, Value top2_30853, Value skin2_30850, Value hand5_30869, double lean5_30867, double hip_30864, Value L2_30858, double n3_30844) { 
(void)f3737(listed({listed({Value(((s2_30889 * 0.19) + f3740(sh2_30865, lean5_30867, hip_30864))), Value((sh2_30865 - 0.05))}), listed({Value(ex_30890), Value(ey_30891)})}), 0.1, top2_30853, L2_30858);
(void)({ Value t62142 = listed({listed({Value(ex_30890), Value(ey_30891)}), listed({Value(hx8_30892), Value(hy2_30893)})}); f3737(t62142, 0.085, (less(f3736(6.0, n3_30844), Value(0.5), 0) ? skin2_30850 : top2_30853), L2_30858); });
(void)f3738(hx8_30892, hy2_30893, 0.055, 0.055, skin2_30850, L2_30858);
(void)({ const Value t62143 = hand5_30869; ({ const Value t62144[] = {listed({Value(hx8_30892), Value(hy2_30893)})}; invoke(t62143, NM(5), SITE(38917), t62144, uint32_t(1)); }); });
return undefined;
}
// at11 99108
double f3753(Value p2_30984, Value X_30974, double W6_30976) { Globals& G = *now_; 
double e_30985 = (1.0 / 1.24); double v_30986 = (less(p2_30984, Value(0.0), 2) ? (e_30985 * (1.0 - std::sqrt(num(({ const Value t62295[] = {Value(((-num(p2_30984)) / 12.0))}; call(G.clamp9_3029, undefined, t62295, uint32_t(1)); }))))) : (e_30985 + ((1.0 - e_30985) * num(({ const Value t62296[] = {Value(std::sqrt((num(p2_30984) / 1.2)))}; call(G.clamp9_3029, undefined, t62296, uint32_t(1)); })))));
return ((num(X_30974) - W6_30976) + (v_30986 * W6_30976));
}
// level2 99601
Value f3764(Value X_31072, Value m3_31066) { Globals& G = *now_; 
return ({ const Value t62490[] = {Value((less(X_31072, get(m3_31066, NM(81), SITE(39134)), 0) ? ((num(get(m3_31066, NM(81), SITE(39131))) - 500.0) - num(X_31072)) : (({ double t62491 = (num(X_31072) - num(get(m3_31066, NM(81), SITE(39132)))); (t62491 - num(get(m3_31066, NM(82), SITE(39133)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_28, undefined, t62490, uint32_t(3)); });
}
// own8 99644
bool f3783(Value X_31135, double a2_31089, Value b_31090) { 
return (less(X_31135, Value(a2_31089), 3) && less(X_31135, b_31090, 0));
}
// function 101774
Value w3824(const Call& c) { (void)c;   const Value poly2_31417 = c.fn->held_()[0]; const Value v_31419 = c.fn->held_()[1]; const Value a2_31420 = c.fn->held_()[2]; const Value b_31421 = c.fn->held_()[3];  Value q2_31425 = c[0]; Value i_31426 = c[1]; 
Value r_31427 = element(poly2_31417, ({ Value t63064 = add(i_31426, Value(1.0)); Jmod(num(t63064), num(lengthOf(poly2_31417, SITE(39429)))); })); Value s2_31428 = element(v_31419, i_31426); Value t_31429 = element(v_31419, ({ Value t63065 = add(i_31426, Value(1.0)); Jmod(num(t63065), num(lengthOf(poly2_31417, SITE(39430)))); }));
if (less(s2_31428, Value(0.0), 2)) {
(void)({ const Value t63066 = a2_31420; ({ const Value t63067[] = {q2_31425}; invoke(t63066, NM(5), SITE(39431), t63067, uint32_t(1)); }); });
}
if (less(s2_31428, Value(0.0), 3)) {
(void)({ const Value t63068 = b_31421; ({ const Value t63069[] = {q2_31425}; invoke(t63068, NM(5), SITE(39432), t63069, uint32_t(1)); }); });
}
if (((num(s2_31428) * num(t_31429)) < 0.0)) {
{
double k_31430 = (num(s2_31428) / (num(s2_31428) - num(t_31429))); Value m3_31431 = made(SHAPE(572), {({ const Value t63070 = get(q2_31425, NM(571), SITE(39433)); ({ const Value t63071[] = {Value(function(w3825, "", 2, {r_31427, Value(k_31430)}, 2))}; invoke(t63070, NM(41), SITE(39434), t63071, uint32_t(1)); }); }), ({ const Value t63072 = get(q2_31425, NM(86), SITE(39435)); ({ const Value t63073[] = {Value(function(w3826, "", 2, {r_31427, Value(k_31430)}, 2))}; invoke(t63072, NM(41), SITE(39436), t63073, uint32_t(1)); }); })});
(void)({ const Value t63074 = a2_31420; ({ const Value t63075[] = {m3_31431}; invoke(t63074, NM(5), SITE(39437), t63075, uint32_t(1)); }); });
(void)({ const Value t63076 = b_31421; ({ const Value t63077[] = {m3_31431}; invoke(t63076, NM(5), SITE(39438), t63077, uint32_t(1)); }); });
}
}
return undefined;
}
// bare6 101791
double f3833(Value i_31476, Value p_31477, Value least_31478, Value D9_31455) { if (missing(least_31478)) least_31478 = Value(0.16); 
if (less(element(D9_31455, add(i_31476, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_31479 = element(D9_31455, i_31476); Value v_31480 = element(D9_31455, add(i_31476, Value(1.0))); Value w_31481 = element(D9_31455, add(i_31476, Value(2.0))); double k_31482 = ({ double t63291 = ({ double t63290 = ({ double t63289 = (num(u_31479) * num(element(p_31477, 0.0))); (t63289 + (num(v_31480) * num(element(p_31477, 1.0)))); }); (t63290 + (num(w_31481) * num(element(p_31477, 2.0)))); }); (t63291 / num(element(p_31477, 3.0))); });
if (less(Value(k_31482), least_31478, 2)) {
return 0.0;
}
double a2_31483 = (num(u_31479) - (k_31482 * num(element(p_31477, 0.0)))); double b_31484 = (num(v_31480) - (k_31482 * num(element(p_31477, 1.0)))); double g_31485 = (num(w_31481) - (k_31482 * num(element(p_31477, 2.0)))); double r_31486 = (((a2_31483 * a2_31483) + (b_31484 * b_31484)) + (g_31485 * g_31485)); double far6_31487 = (less(least_31478, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_31477, 4.0)) * 0.2))); double near11_31488 = (far6_31487 * 0.52);
return ((r_31486 >= (far6_31487 * far6_31487)) ? 0.0 : ((less(Value(k_31482), add(least_31478, Value(0.16)), 3) ? 1.0 : ((k_31482 - num(least_31478)) / 0.16)) * ((r_31486 <= (near11_31488 * near11_31488)) ? 1.0 : ((far6_31487 - std::sqrt(r_31486)) / (far6_31487 - near11_31488)))));
}
// function 102057
Value w3887(const Call& c) { (void)c;     Value v_31750 = c[0]; 
return ({ const Value t63473 = v_31750; ({ const Value t63474[] = {Value(1.0)}; invoke(t63473, NM(145), SITE(39663), t63474, uint32_t(1)); }); });
}
// function 102193
Value w3906(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_31784 = c.fn->held_()[0]; const Value wideOf2_31795 = c.fn->held_()[1]; const Value form_31793 = c.fn->held_()[2]; const Value E2_31755 = c.fn->held_()[3];  Value x_31854 = c[0]; Value y_31855 = c[1]; 
Value v_31856 = ({ const Value t64173[] = {y_31855, Value(0.0), Value((num(Lh_31784) - 1.0))}; call(G.clamp_25, undefined, t64173, uint32_t(3)); }); Value W6_31857 = ({ const Value t64174[] = {element(wideOf2_31795, std::floor(num(v_31856))), element(wideOf2_31795, (std::floor(num(v_31856)) + 1.0)), Value(Jmod(num(v_31856), 1.0))}; call(G.mix_26, undefined, t64174, uint32_t(3)); }); double a2_31858 = std::fabs(num(x_31854)); double q2_31859 = Jmin(1.0, (a2_31858 / num(W6_31857)));
double h5_31860 = 0.0;
for (Walk t64175(form_31793); t64175.next();) { Value e_31861 = t64175.now();
{
Value t_31862 = ({ const Value t64176[] = {Value(({ double t64178 = (num(y_31855) - num(get(e_31861, NM(598), SITE(40054)))); (t64178 / ({ Value t64177 = get(e_31861, NM(599), SITE(40055)); (num(t64177) - num(get(e_31861, NM(598), SITE(40056)))); })); }))}; call(G.clamp_25, undefined, t64176, uint32_t(1)); }); Value m3_31863 = ({ Value t64183 = ({ const Value t64179[] = {get(e_31861, NM(297), SITE(40057)), get(e_31861, NM(597), SITE(40058)), t_31862}; call(G.mix_26, undefined, t64179, uint32_t(3)); }); add(t64183, Value(({ double t64182 = ({ double t64180 = (2.0 * num(t_31862)); (t64180 * (1.0 - num(t_31862))); }); (t64182 * num(({ const Value t64181 = get(e_31861, NM(1705), SITE(40059)); truthy(t64181) ? t64181 : Value(0.0); }))); }))); }); double b_31864 = (truthy(get(e_31861, NM(6), SITE(40061))) ? ({ double t64184 = std::fabs((a2_31858 - num(m3_31863))); (t64184 / num(get(e_31861, NM(81), SITE(40060)))); }) : 0.0);
(void)(h5_31860 = ({ double t64193 = h5_31860; (t64193 + ({ double t64192 = ({ double t64189 = ({ Value t64186 = get(e_31861, NM(155), SITE(40062)); (num(t64186) * (truthy(get(e_31861, NM(6), SITE(40064))) ? ((b_31864 < 1.0) ? ((1.0 + std::cos((b_31864 * M_PI))) / 2.0) : 0.0) : (1.0 - f3904(Value((({ double t64185 = (a2_31858 - num(m3_31863)); (t64185 / num(get(e_31861, NM(81), SITE(40063)))); }) + 0.5)))))); }); (t64189 * (less(get(e_31861, NM(598), SITE(40067)), Value(0.0), 1) ? f3904(Value(({ double t64188 = (num(y_31855) - num(get(e_31861, NM(598), SITE(40065)))); (t64188 / num(({ const Value t64187 = get(e_31861, NM(1706), SITE(40066)); truthy(t64187) ? t64187 : Value(8.0); }))); }))) : 1.0)); }); (t64192 * f3904(Value(({ double t64191 = (num(get(e_31861, NM(599), SITE(40068))) - num(y_31855)); (t64191 / num(({ const Value t64190 = get(e_31861, NM(586), SITE(40069)); truthy(t64190) ? t64190 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t64197 = ({ double t64195 = h5_31860; (t64195 * num(({ const Value t64194[] = {Value(((num(W6_31857) - a2_31858) / 5.0))}; call(G.clamp_25, undefined, t64194, uint32_t(1)); }))); }); (t64197 + (num(({ const Value t64196 = get(get(E2_31755, NM(1696), SITE(40070)), NM(1707), SITE(40071)); !t64196.none() ? t64196 : Value(2.4); })) * (1.0 - (q2_31859 * q2_31859)))); }));
}
// function 102614
Value w3996(const Call& c) { (void)c;   const Value a2_32388 = c.fn->held_()[0];  Value v_32396 = c[0]; Value i_32397 = c[1]; 
return Value((num(v_32396) - num(element(a2_32388, i_32397))));
}
// function 102626
Value w4002(const Call& c) { (void)c;   const Value rod2_32000 = c.fn->held_()[0];   
return rod2_32000;
}
// function 102676
Value w4019(const Call& c) { (void)c;     Value v_32502 = c[0]; 
return Value((num(v_32502) / 255.0));
}
// cabface 105228
Value f4072(Value P14_32710, Value q2_32711) { Globals& G = *now_; 
const Value t65282 = q2_32711; needObject(t65282); Value x_32712 = get(t65282, NM(0), SITE(40528)); Value foot7_32713 = get(t65282, NM(161), SITE(40529)); Value scr_32714 = get(t65282, NM(1715), SITE(40530)); Value c2_32715 = ({ const Value t65284 = get(q2_32711, NM(1724), SITE(40531)); truthy(t65284) ? t65284 : ({ const Value t65283[] = {listed({Value(((-num(x_32712)) + 3.0)), foot7_32713, Value(4.0)}), listed({Value((num(x_32712) - 3.0)), foot7_32713, Value(4.0)}), listed({x_32712, add(foot7_32713, Value(24.0)), Value(8.0)}), listed({x_32712, Value((num(element(scr_32714, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_32712) - 5.0)), add(element(scr_32714, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_32712) - 13.0)), get(q2_32711, NM(38), SITE(40532)), Value(12.0)}), listed({Value(((-num(x_32712)) + 13.0)), get(q2_32711, NM(38), SITE(40533)), Value(12.0)}), listed({Value(((-num(x_32712)) + 5.0)), add(element(scr_32714, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_32712))), Value((num(element(scr_32714, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_32712))), add(foot7_32713, Value(24.0)), Value(8.0)})}; call(G.pp_3161, undefined, t65283, uint32_t(10)); }); }); Value col_32716 = ({ const Value t65285 = get(q2_32711, NM(229), SITE(40534)); truthy(t65285) ? t65285 : TX(1430); });
if (!equal(get(q2_32711, NM(1724), SITE(40535)), Value(0.0))) {
{
(void)({ const Value t65286 = P14_32710; ({ const Value t65287[] = {c2_32715, col_32716}; invoke(t65286, NM(154), SITE(40536), t65287, uint32_t(2)); }); });
(void)({ const Value t65288 = P14_32710; ({ const Value t65289[] = {c2_32715, foot7_32713, get(q2_32711, NM(38), SITE(40537)), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(0.3), G.SH_3170, Value(0.05)}), listed({Value(0.42), G.SH_3170, Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65288, NM(192), SITE(40538), t65289, uint32_t(4)); }); });
(void)({ const Value t65290 = P14_32710; ({ const Value t65291[] = {c2_32715, Value((-num(x_32712))), x_32712, listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.08), G.SH_3170, Value(0.08)}), listed({Value(0.16), G.SH_3170, Value(0.0)}), listed({Value(0.84), G.SH_3170, Value(0.0)}), listed({Value(0.92), G.SH_3170, Value(0.08)}), listed({Value(1.0), G.SH_3170, Value(0.4)})})}; invoke(t65290, NM(1708), SITE(40539), t65291, uint32_t(4)); }); });
(void)({ const Value t65292 = P14_32710; ({ const Value t65293[] = {c2_32715, Value(0.6), TX(2299), Value(0.6)}; invoke(t65292, NM(156), SITE(40540), t65293, uint32_t(4)); }); });
}
}
(void)({ const Value t65294 = P14_32710; ({ const Value t65295[] = {({ const Value t65296[] = {Value((num(element(scr_32714, 0.0)) - 13.0)), Value((num(element(scr_32714, 1.0)) - 1.0)), Value((num(element(scr_32714, 0.0)) - 1.0)), add(element(scr_32714, 1.0), Value(1.0)), Value(3.0)}; call(G.pan_3164, undefined, t65296, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t65294, NM(154), SITE(40541), t65295, uint32_t(3)); }); });
(void)({ Value t65301 = ({ const Value t65297 = get(q2_32711, NM(77), SITE(40542)); truthy(t65297) ? t65297 : TX(35); }); f4056(P14_32710, scr_32714, t65301, made(SHAPE(596), {({ const Value t65299 = get(q2_32711, NM(772), SITE(40543)); !t65299.none() ? t65299 : ({ const Value t65298[] = {element(scr_32714, 0.0), element(scr_32714, 2.0), Value(0.5)}; call(G.I_3160, undefined, t65298, uint32_t(3)); }); }), Value((num(element(scr_32714, 1.0)) * 0.56)), ({ const Value t65300 = get(q2_32711, NM(1621), SITE(40544)); truthy(t65300) ? t65300 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_32711, NM(45), SITE(40545)))) {
(void)({ const Value t65302 = P14_32710; ({ const Value t65303[] = {glue({TX(2313), element(scr_32714, 0.0), TX(2316), element(scr_32714, 2.0)}), Value(2.6), TX(1408), Value(1.0)}; invoke(t65302, NM(156), SITE(40546), t65303, uint32_t(4)); }); });
}
for (Walk t65304(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t65304.next();) { Value a2_32723 = t65304.now();
(void)({ const Value t65305 = P14_32710; ({ const Value t65306[] = {glue({TX(2295), ({ const Value t65307[] = {Value((num(element(scr_32714, 1.0)) * num(a2_32723)))}; call(G.N4_3159, undefined, t65307, uint32_t(1)); }), TX(25), Value((num(element(scr_32714, 0.0)) - 5.0)), TX(2296), ({ const Value t65308[] = {Value(({ Value t65309 = element(scr_32714, 1.0); (num(t65309) * num(add(a2_32723, Value(0.52)))); }))}; call(G.N4_3159, undefined, t65308, uint32_t(1)); }), TX(25), add(element(scr_32714, 0.0), Value(3.0))}), Value(1.2), TX(1408), Value(0.95)}; invoke(t65305, NM(156), SITE(40547), t65306, uint32_t(4)); }); });
}
if (truthy(get(q2_32711, NM(1725), SITE(40548)))) {
{
const Value t65310 = listOf(get(q2_32711, NM(1725), SITE(40549))); Value y02_32724 = element(t65310, 0.0); Value y12_32725 = element(t65310, 1.0); Value w0_32726 = element(t65310, 2.0); Value w1_32727 = element(t65310, 3.0); Value t65311 = element(t65310, 4.0); if (t65311.undef()) t65311 = Value(4.0); Value n3_32728 = t65311; Value d_32729 = ({ const Value t65312[] = {y02_32724, w0_32726, y12_32725, w1_32727, Value(5.0)}; call(G.pan_3164, undefined, t65312, uint32_t(5)); });
(void)({ const Value t65313[] = {P14_32710, d_32729, y02_32724, y12_32725}; call(G.hole2_3187, undefined, t65313, uint32_t(4)); });
{ double i_32730 = 0.0;
for (; less(Value(i_32730), n3_32728, 0); (i_32730 = (i_32730 + 1.0))) {
{
Value y_32731 = ({ const Value t65315[] = {y02_32724, y12_32725, Value(((i_32730 + 0.5) / num(n3_32728)))}; call(G.I_3160, undefined, t65315, uint32_t(3)); }); double h4_32732 = (((num(y12_32725) - num(y02_32724)) / num(n3_32728)) * 0.3); double w_32733 = (num(({ const Value t65316[] = {w0_32726, w1_32727, Value(((i_32730 + 0.5) / num(n3_32728)))}; call(G.I_3160, undefined, t65316, uint32_t(3)); })) - 3.0); Value b_32734 = ({ const Value t65317[] = {Value((-w_32733)), Value((num(y_32731) - h4_32732)), Value(w_32733), add(y_32731, Value(h4_32732)), Value(1.5)}; call(G.bx_3162, undefined, t65317, uint32_t(5)); });
(void)({ const Value t65318 = P14_32710; ({ const Value t65319[] = {b_32734, ({ const Value t65320 = get(q2_32711, NM(1726), SITE(40550)); truthy(t65320) ? t65320 : TX(2304); })}; invoke(t65318, NM(154), SITE(40551), t65319, uint32_t(2)); }); });
(void)({ const Value t65321 = P14_32710; ({ const Value t65322[] = {b_32734, Value((num(y_32731) - h4_32732)), add(y_32731, Value(h4_32732)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65321, NM(192), SITE(40552), t65322, uint32_t(4)); }); });
}
} }
(void)({ const Value t65323 = P14_32710; ({ const Value t65324[] = {d_32729, Value(0.8), TX(1408), Value(0.7)}; invoke(t65323, NM(156), SITE(40553), t65324, uint32_t(4)); }); });
}
}
const Value t65325 = listOf(get(q2_32711, NM(1051), SITE(40554))); Value b0_32717 = element(t65325, 0.0); Value b1_32718 = element(t65325, 1.0); Value t65326 = element(t65325, 2.0); if (t65326.undef()) t65326 = TX(2304); Value kind3_32719 = t65326; Value B8_32720 = ({ const Value t65327[] = {Value(((-num(x_32712)) - 1.0)), b0_32717, add(x_32712, Value(1.0)), b1_32718, Value(6.0)}; call(G.bx_3162, undefined, t65327, uint32_t(5)); }); const Value t65328 = listOf(element(G.COLB_3175, kind3_32719)); Value lo_32721 = element(t65328, 0.0); Value hi_32722 = element(t65328, 1.0);
if (equal(kind3_32719, TX(1430))) {
(void)({ const Value t65329 = P14_32710; ({ const Value t65330[] = {B8_32720, col_32716}; invoke(t65329, NM(154), SITE(40555), t65330, uint32_t(2)); }); });
} else {
(void)({ const Value t65331 = P14_32710; ({ const Value t65332[] = {B8_32720, lo_32721}; invoke(t65331, NM(154), SITE(40556), t65332, uint32_t(2)); }); });
}
(void)({ const Value t65333 = P14_32710; ({ const Value t65334[] = {B8_32720, b0_32717, b1_32718, (equal(kind3_32719, TX(1407)) ? listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.35), TX(1408), Value(0.1)}), listed({Value(0.55), hi_32722, Value(0.9)}), listed({Value(0.8), hi_32722, Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.8)})}) : listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})}))}; invoke(t65333, NM(192), SITE(40557), t65334, uint32_t(4)); }); });
(void)({ const Value t65335 = P14_32710; ({ const Value t65336[] = {B8_32720, Value((-num(x_32712))), x_32712, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.08), TX(1408), Value(0.0)}), listed({Value(0.92), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t65335, NM(1708), SITE(40558), t65336, uint32_t(4)); }); });
(void)({ const Value t65337 = P14_32710; ({ const Value t65338[] = {B8_32720, Value(0.6), TX(1408), Value(0.6)}; invoke(t65337, NM(156), SITE(40559), t65338, uint32_t(4)); }); });
(void)({ const Value t65339 = q2_32711; ({ const Value t65340[] = {P14_32710}; invoke(t65339, NM(218), SITE(40560), t65340, uint32_t(1)); }); });
if (!equal(get(q2_32711, NM(1717), SITE(40561)), Value(0.0))) {
(void)({ const Value t65341[] = {P14_32710, add(b0_32717, Value(9.0)), ({ const Value t65342 = get(q2_32711, NM(1717), SITE(40562)); truthy(t65342) ? t65342 : TX(1685); })}; call(G.plate3_5882, undefined, t65341, uint32_t(3)); });
}
if (truthy(get(q2_32711, NM(1727), SITE(40563)))) {
{
Value d_32735 = ({ const Value t65343[] = {Value((num(element(scr_32714, 2.0)) - 12.0)), add(element(scr_32714, 1.0), Value(1.0)), add(element(scr_32714, 2.0), Value(8.0)), Value((num(element(scr_32714, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan_3164, undefined, t65343, uint32_t(7)); });
(void)({ const Value t65344 = P14_32710; ({ const Value t65345[] = {d_32735, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t65344, NM(154), SITE(40564), t65345, uint32_t(3)); }); });
(void)({ const Value t65346 = P14_32710; ({ const Value t65347[] = {d_32735, Value((num(element(scr_32714, 2.0)) - 12.0)), add(element(scr_32714, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t65346, NM(192), SITE(40565), t65347, uint32_t(4)); }); });
}
}
return undefined;
}
// function 120669
Value w4112(const Call& c) { (void)c;   const double X_32945 = num(c.fn->held_()[0]);  Value q2_32951 = c[0]; 
return Value((std::fabs((num(get(q2_32951, NM(81), SITE(40846))) - X_32945)) < 230.0));
}
// function 132076
Value w4214(const Call& c) { (void)c;   const Value g_33647 = c.fn->held_()[0];  Value v_33661 = c[0]; Value i_33662 = c[1]; 
return Value((num(element(g_33647, i_33662)) - num(v_33661)));
}
// function 139501
Value w4289(const Call& c) { (void)c;     Value n3_34050 = c[0]; Value x2_34051 = c[1]; 
return add(n3_34050, get(x2_34051, NM(1849), SITE(42490)));
}
// function 142214
Value w4554(const Call& c) { Globals& G = *now_; (void)c;     Value h4_34921 = c[0]; 
return Value(!truthy(({ const Value t71395 = G.GONE_3916; ({ const Value t71396[] = {get(h4_34921, NM(78), SITE(45517))}; invoke(t71395, NM(10), SITE(45518), t71396, uint32_t(1)); }); })));
}
// function 145002
Value w4790(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35721 = c.fn->held_()[0]; const Value s2_35720 = c.fn->held_()[1];  Value p3_35731 = c[0]; 
return ({ const Value t73315[] = {p3_35731, t_35721, made(SHAPE(774), {get(s2_35720, NM(2047), SITE(46748)), get(s2_35720, NM(2047), SITE(46749))})}; call(G.cat2_4453, undefined, t73315, uint32_t(3)); });
}
// function 146356
Value w4913(const Call& c) { (void)c;     Value p3_36112 = c[0]; 
(void)({ const Value t74600 = p3_36112; ({ const Value t74601[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(3782), Value(0.07)}; invoke(t74600, NM(215), SITE(47404), t74601, uint32_t(3)); }); });
(void)({ const Value t74602 = p3_36112; ({ const Value t74603[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(3782), Value(0.055)}; invoke(t74602, NM(215), SITE(47405), t74603, uint32_t(3)); }); });
(void)({ const Value t74604 = p3_36112; ({ const Value t74605[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4020)}; invoke(t74604, NM(97), SITE(47406), t74605, uint32_t(5)); }); });
(void)({ const Value t74606 = p3_36112; ({ const Value t74607[] = {Value(0.15), Value(0.035), Value(0.035), TX(197)}; invoke(t74606, NM(80), SITE(47407), t74607, uint32_t(4)); }); });
(void)({ const Value t74608 = p3_36112; ({ const Value t74609[] = {TX(4021), Value(0.045), Value(0.7), Value(0.05), TX(4022)}; invoke(t74608, NM(93), SITE(47408), t74609, uint32_t(5)); }); });
return undefined;
}
// tells 147699
Value f5043(Value c2_36512, Value d_36513) { Globals& G = *now_; 
const Value t75445 = c2_36512; needObject(t75445); Value P14_36514 = get(t75445, NM(601), SITE(47911)); Value G14_36515 = get(t75445, NM(398), SITE(47912)); bool v_36516 = equal(get(d_36513, NM(107), SITE(47913)), TX(4091)); Value X_36517 = add(get(P14_36514, NM(97), SITE(47914)), Value(0.15)); Value r_36518 = ({ const Value t75446[] = {TX(2596), add(get(P14_36514, NM(264), SITE(47915)), Value(0.4))}; construct(G.Way2_4405, t75446, uint32_t(2)); }); Value z_36519 = ({ const Value t75447[] = {TX(2615), add(get(P14_36514, NM(264), SITE(47916)), Value(1.0))}; construct(G.Way2_4405, t75447, uint32_t(2)); });
(void)({ const Value t75456 = ({ const Value t75454 = ({ const Value t75452 = ({ const Value t75450 = ({ const Value t75448 = r_36518; ({ const Value t75449[] = {add(X_36517, Value(0.95)), Value(1.2)}; invoke(t75448, NM(886), SITE(47917), t75449, uint32_t(2)); }); }); ({ const Value t75451[] = {Value((-1.0))}; invoke(t75450, NM(613), SITE(47918), t75451, uint32_t(1)); }); }); ({ const Value t75453[] = {TX(48), Value(2.0), made(SHAPE(793), {made(SHAPE(817), {Value(0.2)})})}; invoke(t75452, NM(890), SITE(47919), t75453, uint32_t(3)); }); }); ({ const Value t75455[] = {TX(45), Value(9.0)}; invoke(t75454, NM(890), SITE(47920), t75455, uint32_t(2)); }); }); invoke(t75456, NM(82), SITE(47921), nullptr, uint32_t(0)); });
(void)({ const Value t75463 = ({ const Value t75461 = ({ const Value t75459 = ({ const Value t75457 = z_36519; ({ const Value t75458[] = {add(X_36517, Value(1.6)), Value(1.2)}; invoke(t75457, NM(886), SITE(47922), t75458, uint32_t(2)); }); }); ({ const Value t75460[] = {Value((-1.0))}; invoke(t75459, NM(613), SITE(47923), t75460, uint32_t(1)); }); }); ({ const Value t75462[] = {TX(48), Value(20.0), made(SHAPE(793), {made(SHAPE(817), {Value(0.3)})})}; invoke(t75461, NM(890), SITE(47924), t75462, uint32_t(3)); }); }); invoke(t75463, NM(82), SITE(47925), nullptr, uint32_t(0)); });
return made(SHAPE(830), {Value(6.2), listed({add(X_36517, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2596), (truthy(({ const Value t75464[] = {d_36513}; call(G.eased_4600, undefined, t75464, uint32_t(1)); })) ? TX(4124) : TX(4125))})}), listed({listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5044, "at", 1, {r_36518, Value(v_36516), d_36513, G14_36515, z_36519, X_36517}, 2))});
}
// home 151109
Value f5309(Value c2_37560, Value d_37561) { Globals& G = *now_; 
const Value t77372 = c2_37560; needObject(t77372); Value P14_37562 = get(t77372, NM(601), SITE(49213)); Value G14_37563 = get(t77372, NM(398), SITE(49214)); bool first3_37564 = equal(get(d_37561, NM(9), SITE(49215)), TX(4306)); Value a2_37565 = ({ const Value t77373[] = {P14_37562, Value(1.7)}; call(G.spot5_4740, undefined, t77373, uint32_t(2)); }); double stop2_37566 = 3.2; double len_37567 = 6.6; Value small9_37569 = ({ const Value t77374 = get(G14_37563, NM(1140), SITE(49216)); truthy(t77374) ? t77374 : Value(equal(get(G14_37563, NM(9), SITE(49217)), TX(1209))); }); Value who4_37570 = (first3_37564 ? listed({listed({TX(2705), Value(0.0)})}) : G.crew2_4739);
return made(SHAPE(826), {Value(len_37567), listed({Value(0.62)}), Value(4.1), Value(function(w5311, "view", 1, {G14_37563, a2_37565}, 2)), Value(array()), (first3_37564 ? listed({listed({Value(1.0), TX(946), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4307), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4307), Value((-1.0)), Value(0.3)})})), Value(function(w5312, "at", 1, {G14_37563, small9_37569, who4_37570, a2_37565, d_37561, Value(first3_37564), Value(stop2_37566)}, 0))});
}
// view 151118
Value w5315(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37582 = c.fn->held_()[0]; const Value a2_37584 = c.fn->held_()[1];  Value t_37593 = c[0]; 
return listed({({ const Value t77388[] = {Value((num(add(add(get(G14_37582, NM(509), SITE(49229)), a2_37584), Value(1.4))) / 2.0)), add(a2_37584, Value(0.25)), ({ const Value t77389[] = {t_37593, Value(1.5), Value(3.0)}; call(G.S35_4734, undefined, t77389, uint32_t(3)); })}; call(G.mix30_4731, undefined, t77388, uint32_t(3)); }), Value(1.25), ({ const Value t77390[] = {Value(1.2), Value(1.6), ({ const Value t77391[] = {t_37593, Value(1.5), Value(3.0)}; call(G.S35_4734, undefined, t77391, uint32_t(3)); })}; call(G.mix30_4731, undefined, t77390, uint32_t(3)); })});
}
// function 156572
Value w5388(const Call& c) { Globals& G = *now_; (void)c;     Value s2_37875 = c[0]; 
return Value(({ Value t78136 = element(s2_37875, 1.0); less(t78136, add(get(get(get(G.S36_4966, NM(898), SITE(49981)), NM(1405), SITE(49982)), NM(1668), SITE(49983)), Value(1.0)), 2); }));
}
// callCareer 157780
Value f5421(Value g_37934, Value i_37935, Value j_37936) { Globals& G = *now_; 
if (truthy(g_37934)) {
return ({ const Value t78533 = G.pa_4948; ({ const Value t78534[] = {({ const Value t78535 = element(G.CRANK_5134, g_37934); !t78535.none() ? t78535 : Value(1.0); }), Value(0.3), g_37934}; invoke(t78533, NM(935), SITE(50383), t78534, uint32_t(3)); }); });
}
if (looseEqual(i_37935, null)) {
return undefined;
}
(void)({ const Value t78536 = G.pa_4948; ({ const Value t78537[] = {Value(1.0), Value(0.4), TX(3), add(TX(2311), ({ const Value t78538[] = {i_37935}; call(G.engineOf_159, undefined, t78538, uint32_t(1)); }))}; invoke(t78536, NM(935), SITE(50384), t78537, uint32_t(4)); }); });
if (!looseEqual(j_37936, null)) {
(void)({ const Value t78539 = G.pa_4948; ({ const Value t78540[] = {Value(1.0), Value(0.3), TX(4416), add(TX(2311), ({ const Value t78541[] = {j_37936}; call(G.engineOf_159, undefined, t78541, uint32_t(1)); }))}; invoke(t78539, NM(935), SITE(50385), t78540, uint32_t(4)); }); });
}
return undefined;
}
Value w5421(const Call& c) { (void)c;  return Value(f5421(c[0], c[1], c[2])); }
// function 30
Value w5452(const Call& c) { (void)c;     Value p_38040 = c[0]; Value q2_38041 = c[1]; 
return Value((num(p_38040) - num(q2_38041)));
}
// channels 1566
Value w5612(const Call& c) { Globals& G = *now_; (void)c;     Value car3_38764 = c[0]; 
return ({ const Value t81106 = ({ const Value t81105[] = {car3_38764}; call(G.metric_133, undefined, t81105, uint32_t(1)); }); ({ const Value t81107[] = {Value(function(w5613, "", 1, {}, 2))}; invoke(t81106, NM(41), SITE(52910), t81107, uint32_t(1)); }); });
}
// live 3086
Value w5778(const Call& c) { (void)c;   const Value water5_39115 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value LEAN4_39125 = c.fn->held_()[3]; const Value num22_39119 = c.fn->held_()[4]; const Value U2_39121 = c.fn->held_()[5];  Value p_39706 = c[0]; Value S37_39707 = c[1]; Value D9_39708 = c[2]; Value v_39709 = c[3]; 
Value t_39710 = get(v_39709, NM(93), SITE(54386)); bool hot3_39711 = ({ Value t83310 = get(v_39709, NM(28), SITE(54387)); less(t83310, get(S37_39707, NM(1067), SITE(54388)), 1); });
if (truthy(get(v_39709, NM(171), SITE(54389)))) {
{
(void)({ const Value t83315 = listed({listed({Value((-122.0)), ({ const Value t83311[] = {t_39710}; call(water5_39115, undefined, t83311, uint32_t(1)); }), Value(less(({ const Value t83312[] = {t_39710}; call(water5_39115, undefined, t83312, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t83313[] = {t_39710, D9_39708}; call(fuel2_39116, undefined, t83313, uint32_t(2)); }), Value(less(({ const Value t83314[] = {t_39710, D9_39708}; call(fuel2_39116, undefined, t83314, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t83316[] = {Value(function(w5779, "", 1, {clamp50_39112, p_39706}, 2))}; invoke(t83315, NM(12), SITE(54390), t83316, uint32_t(1)); }); });
if (hot3_39711) {
(void)({ const Value t83317 = p_39706; ({ const Value t83318[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5120)}; invoke(t83317, NM(306), SITE(54391), t83318, uint32_t(5)); }); });
}
}
}
(void)({ const Value t83319 = p_39706; ({ const Value t83320[] = {get(v_39709, NM(57), SITE(54392)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t83321 = v_39709; ({ const Value t83322[] = {(hot3_39711 ? TX(4807) : TX(252)), TX(5142)}; invoke(t83321, NM(196), SITE(54393), t83322, uint32_t(2)); }); }), ({ Obj* t83323 = object(2); copyInto(t83323, LEAN4_39125); t83323->put(NM(2400), Value(34.0)); Value{t83323}; })}; invoke(t83319, NM(2430), SITE(54394), t83320, uint32_t(6)); }); });
(void)({ const Value t83324[] = {p_39706, get(v_39709, NM(867), SITE(54395)), Value(0.0), Value(24.0), Value(21.0), TX(3781), Value(56.0)}; call(num22_39119, undefined, t83324, uint32_t(7)); });
(void)({ const Value t83325 = p_39706; ({ const Value t83326[] = {get(U2_39121, NM(86), SITE(54396)), Value(0.0), Value(40.0), Value(7.4), TX(5140)}; invoke(t83325, NM(565), SITE(54397), t83326, uint32_t(5)); }); });
{
Value w_39716 = ({ const Value t83327 = p_39706; ({ const Value t83328[] = {S37_39707, Value(({ Value t83329 = get(v_39709, NM(28), SITE(54398)); Jmin(num(t83329), num(get(S37_39707, NM(252), SITE(54399)))); }))}; invoke(t83327, NM(1353), SITE(54400), t83328, uint32_t(2)); }); }); double c2_39717 = std::cos(num(w_39716)); double s2_39718 = std::sin(num(w_39716));
(void)({ const Value t83330 = p_39706; ({ const Value t83331[] = {TX(4915), Value(4.0), Value((c2_39717 * 47.0)), Value(((-2.0) + (s2_39718 * 47.0))), Value((c2_39717 * 84.0)), Value(((-2.0) + (s2_39718 * 84.0)))}; invoke(t83330, NM(195), SITE(54401), t83331, uint32_t(6)); }); });
}
return undefined;
}
// back 3561
Value w5818(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40002 = c[0]; Value S37_40003 = c[1]; Value D9_40004 = c[2]; 
Value W6_40005 = TX(5276); Value st4_40006 = made(SHAPE(995), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t84054 = p_40002; ({ const Value t84055[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t84056 = p_40002; ({ const Value t84057[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5277), TX(5145), TX(5220)}; invoke(t84056, NM(1031), SITE(54807), t84057, uint32_t(7)); }); }), TX(5149), Value(1.4)}; invoke(t84054, NM(242), SITE(54808), t84055, uint32_t(5)); }); });
(void)({ const Value t84058 = get(p_40002, NM(0), SITE(54809)); ({ const Value t84059[] = {listed({Value(3.0), Value(2.4)})}; invoke(t84058, NM(1093), SITE(54810), t84059, uint32_t(1)); }); });
(void)({ const Value t84060 = TX(5278); set(get(p_40002, NM(0), SITE(54811)), NM(131), t84060, SITE(54812)); t84060; });
(void)({ const double t84061 = 0.8; set(get(p_40002, NM(0), SITE(54813)), NM(135), Value(t84061), SITE(54814)); t84061; });
(void)({ const Value t84062 = get(p_40002, NM(0), SITE(54815)); ({ const Value t84063[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t84062, NM(332), SITE(54816), t84063, uint32_t(4)); }); });
(void)({ const Value t84064 = get(p_40002, NM(0), SITE(54817)); ({ const Value t84065[] = {Value(array())}; invoke(t84064, NM(1093), SITE(54818), t84065, uint32_t(1)); }); });
(void)({ const Value t84066 = p_40002; ({ const Value t84067[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(4787), TX(5279), Value(1.0)}; invoke(t84066, NM(204), SITE(54819), t84067, uint32_t(8)); }); });
for (Walk t84068(({ Arr* t84070 = array(3); t84070->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t84070->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t84070, ({ const Value t84071 = get(self, NM(1121), SITE(54820)); ({ const Value t84072[] = {Value(function(w5819, "", 1, {}, 2))}; invoke(t84071, NM(41), SITE(54821), t84072, uint32_t(1)); }); })); Value{t84070}; })); t84068.next();) { const Value t84069 = listOf(t84068.now()); Value x_40008 = element(t84069, 0.0); Value y_40009 = element(t84069, 1.0); Value r_40010 = element(t84069, 2.0);
{
(void)({ const Value t84073 = p_40002; ({ const Value t84074[] = {x_40008, y_40009, r_40010, Value(1.4), TX(5280)}; invoke(t84073, NM(306), SITE(54822), t84074, uint32_t(5)); }); });
(void)({ const Value t84075 = p_40002; ({ const Value t84076[] = {x_40008, y_40009, Value((num(r_40010) - 1.0)), TX(5033)}; invoke(t84075, NM(207), SITE(54823), t84076, uint32_t(4)); }); });
}
}
(void)({ const Value t84077 = p_40002; ({ const Value t84078[] = {S37_40003, Value((num(get(S37_40003, NM(1067), SITE(54824))) - 500.0)), get(S37_40003, NM(1067), SITE(54825)), Value(50.4), Value(4.0), TX(5281)}; invoke(t84077, NM(869), SITE(54826), t84078, uint32_t(6)); }); });
(void)({ const Value t84079 = p_40002; ({ const Value t84080[] = {S37_40003, get(S37_40003, NM(1067), SITE(54827)), get(S37_40003, NM(252), SITE(54828)), Value(50.4), Value(4.0), TX(5210)}; invoke(t84079, NM(869), SITE(54829), t84080, uint32_t(6)); }); });
(void)({ const Value t84081 = p_40002; ({ const Value t84082[] = {S37_40003, Value(53.0), made(SHAPE(1047), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W6_40005, W6_40005, TX(5272)}), Value(5.0), TX(5053)})}; invoke(t84081, NM(2431), SITE(54830), t84082, uint32_t(3)); }); });
(void)({ const Value t84083 = p_40002; ({ const Value t84084[] = {S37_40003, Value(36.0), Value(8.8), W6_40005, made(SHAPE(1021), {st4_40006, TX(5053)})}; invoke(t84083, NM(2432), SITE(54831), t84084, uint32_t(5)); }); });
(void)({ const Value t84085 = p_40002; ({ const Value t84086[] = {add(add(TX(4794), get(S37_40003, NM(2433), SITE(54832))), TX(5282)), Value(57.0), Value(32.0), Value(6.0), TX(5209), made(SHAPE(1024), {Value(40.0)})}; invoke(t84085, NM(565), SITE(54833), t84086, uint32_t(6)); }); });
(void)({ const Value t84087[] = {p_40002, Value((-57.0)), Value(14.0), Value(53.0), Value(f5694(D9_40004)), made(SHAPE(1046), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_40006, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_39138, undefined, t84087, uint32_t(6)); });
(void)({ const Value t84088 = p_40002; ({ const Value t84089[] = {get(U2_39121, NM(86), SITE(54834)), Value((-57.0)), Value(32.0), Value(6.4), TX(5209)}; invoke(t84088, NM(565), SITE(54835), t84089, uint32_t(5)); }); });
for (Walk t84090(({ const Value t84093 = get(self, NM(1121), SITE(54836)); invoke(t84093, NM(3), SITE(54837), nullptr, uint32_t(0)); })); t84090.next();) { const Value t84091 = listOf(t84090.now()); Value i_40011 = element(t84091, 0.0); const Value t84092 = listOf(element(t84091, 1.0)); Value X_40012 = element(t84092, 0.0); Value y_40013 = element(t84092, 1.0); Value n3_40014 = element(t84092, 2.0); Value a2_40015 = element(t84092, 3.0); Value b_40016 = element(t84092, 4.0); Value r_40017 = element(t84092, 5.0);
{
double f3_40018 = (num(r_40017) / 26.0);
{ double k_40019 = 0.0;
for (; (k_40019 <= 8.0); (k_40019 = (k_40019 + 1.0))) {
{
Value w_40020 = ({ const Value t84095[] = {Value(((-120.0) + (30.0 * k_40019)))}; call(clk2_39110, undefined, t84095, uint32_t(1)); }); double c2_40021 = std::cos(num(w_40020)); double s2_40022 = std::sin(num(w_40020)); bool q2_40023 = (Jmod(k_40019, 4.0) == 0.0);
(void)({ const Value t84096 = p_40002; ({ const Value t84097[] = {(((equal(i_40011, Value(1.0)) || equal(i_40011, Value(3.0))) ? (k_40019 == 8.0) : (k_40019 == 0.0)) ? TX(5213) : W6_40005), Value((q2_40023 ? 1.9 : 1.0)), add(X_40012, Value((c2_40021 * num(r_40017)))), add(y_40013, Value((s2_40022 * num(r_40017)))), add(X_40012, Value(((c2_40021 * (q2_40023 ? 20.0 : 22.6)) * f3_40018))), add(y_40013, Value(((s2_40022 * (q2_40023 ? 20.0 : 22.6)) * f3_40018)))}; invoke(t84096, NM(195), SITE(54838), t84097, uint32_t(6)); }); });
}
} }
if (equal(a2_40015, TX(1750))) {
{
(void)({ const Value t84098 = p_40002; ({ const Value t84099[] = {a2_40015, Value((num(X_40012) - 13.6)), add(y_40013, Value(11.0)), Value(7.0), W6_40005, made(SHAPE(96), {Value(5.0)})}; invoke(t84098, NM(565), SITE(54839), t84099, uint32_t(6)); }); });
(void)({ const Value t84100 = p_40002; ({ const Value t84101[] = {b_40016, add(X_40012, Value(13.6)), add(y_40013, Value(11.0)), Value(7.0), W6_40005, made(SHAPE(96), {Value(5.0)})}; invoke(t84100, NM(565), SITE(54840), t84101, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t84102 = p_40002; ({ const Value t84103[] = {a2_40015, Value((num(X_40012) - (13.6 * f3_40018))), add(y_40013, Value((14.0 * f3_40018))), Value(6.0), W6_40005, made(SHAPE(1039), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_40018))})}; invoke(t84102, NM(2430), SITE(54841), t84103, uint32_t(6)); }); });
(void)({ const Value t84104 = p_40002; ({ const Value t84105[] = {b_40016, add(X_40012, Value((13.6 * f3_40018))), add(y_40013, Value((14.0 * f3_40018))), Value(6.0), W6_40005, made(SHAPE(1039), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_40018))})}; invoke(t84104, NM(2430), SITE(54842), t84105, uint32_t(6)); }); });
}
}
(void)({ const Value t84106 = p_40002; ({ const Value t84107[] = {({ const Value t84108 = n3_40014; truthy(t84108) ? t84108 : TX(3546); }), X_40012, add(y_40013, Value((21.5 * f3_40018))), Value(5.0), TX(5209), made(SHAPE(1038), {Value(22.0), Value(4.0)})}; invoke(t84106, NM(565), SITE(54843), t84107, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3997
Value w5861(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value p_40300 = c.fn->held_()[2]; const Value N8_40305 = c.fn->held_()[3];  Value f3_40308 = c[0]; Value i_40309 = c[1]; 
const Value t84754 = listOf(element(get(self, NM(1121), SITE(55208)), i_40309)); Value X_40310 = element(t84754, 0.0); Value y_40311 = element(t84754, 1.0); Value d_40312 = element(t84754, 2.0); Value w_40313 = ({ const Value t84755[] = {Value((num(d_40312) * (134.0 - (88.0 * num(({ const Value t84756[] = {f3_40308, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84756, uint32_t(3)); }))))))}; call(clk2_39110, undefined, t84755, uint32_t(1)); }); double c2_40314 = std::cos(num(w_40313)); double s2_40315 = std::sin(num(w_40313));
(void)({ const Value t84757 = p_40300; ({ const Value t84758[] = {N8_40305, Value(1.9), add(X_40310, Value((c2_40314 * 17.0))), add(y_40311, Value((s2_40315 * 17.0))), add(X_40310, Value((c2_40314 * 31.5))), add(y_40311, Value((s2_40315 * 31.5)))}; invoke(t84757, NM(195), SITE(55209), t84758, uint32_t(6)); }); });
return undefined;
}
// kitOf 4642
Value w5874(const Call& c) { Globals& G = *now_; (void)c;     Value place6_40388 = c[0]; 
return ({ const Value t84940 = ({ const Value t84938 = ({ const Value t84936 = global(NM(2), SITE(55311)); ({ const Value t84937[] = {G.KITS_161}; invoke(t84936, NM(415), SITE(55312), t84937, uint32_t(1)); }); }); ({ const Value t84939[] = {Value(function(w5875, "", 1, {place6_40388}, 2))}; invoke(t84938, NM(326), SITE(55313), t84939, uint32_t(1)); }); }); truthy(t84940) ? t84940 : TX(26); });
}
// live 5238
Value w5939(const Call& c) { Globals& G = *now_; (void)c;     Value p_40807 = c[0]; Value S37_40808 = c[1]; Value D9_40809 = c[2]; Value v_40810 = c[3]; 
(void)({ const Value t85700 = p_40807; ({ const Value t85701[] = {Value(0.0), Value((-20.0)), ({ const Value t85702 = p_40807; ({ const Value t85703[] = {S37_40808, get(v_40810, NM(28), SITE(55826))}; invoke(t85702, NM(1353), SITE(55827), t85703, uint32_t(2)); }); }), TX(4797), Value(63.0), Value(6.0), TX(5430), Value(14.0)}; invoke(t85700, NM(522), SITE(55828), t85701, uint32_t(8)); }); });
(void)({ const Value t85704 = p_40807; ({ const Value t85705[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(231)}; invoke(t85704, NM(207), SITE(55829), t85705, uint32_t(4)); }); });
(void)({ const Value t85706 = p_40807; ({ const Value t85707[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3416)}; invoke(t85706, NM(306), SITE(55830), t85707, uint32_t(5)); }); });
(void)({ const Value t85708 = p_40807; ({ const Value t85709[] = {Value(78.0), Value((-80.0)), Value(14.5), TX(5431), get(v_40810, NM(200), SITE(55831)), TX(5432)}; invoke(t85708, NM(217), SITE(55832), t85709, uint32_t(6)); }); });
(void)({ const Value t85710 = p_40807; ({ const Value t85711[] = {get(v_40810, NM(57), SITE(55833)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t85712 = v_40810; ({ const Value t85713[] = {TX(5433), TX(5434)}; invoke(t85712, NM(196), SITE(55834), t85713, uint32_t(2)); }); }), ({ Obj* t85714 = object(2); copyInto(t85714, G.BOLD_193); t85714->put(NM(2400), Value(22.0)); Value{t85714}; })}; invoke(t85710, NM(2430), SITE(55835), t85711, uint32_t(6)); }); });
(void)({ const Value t85715 = p_40807; ({ const Value t85716[] = {get(v_40810, NM(867), SITE(55836)), Value(15.5), Value(69.5), Value(12.5), TX(5433), ({ Obj* t85717 = object(2); copyInto(t85717, G.SANS_189); t85717->put(NM(2400), Value(34.0)); Value{t85717}; })}; invoke(t85715, NM(2430), SITE(55837), t85716, uint32_t(6)); }); });
(void)({ const Value t85718 = p_40807; ({ const Value t85719[] = {get(v_40810, NM(2439), SITE(55838)), Value(15.5), Value(83.0), Value(6.6), TX(5435), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t85718, NM(60), SITE(55839), t85719, uint32_t(6)); }); });
return undefined;
}
// plain 8864
Value w6193(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41976 = c[0]; 
(G.off_282 = (G.off_282 + 1.0));
(void)({ const Value t89018 = global(NM(282), SITE(58096)); ({ const Value t89019[] = {Value(1.0)}; invoke(t89018, NM(820), SITE(58097), t89019, uint32_t(1)); }); });
{ Finally fin_89020([&] {
(G.off_282 = (G.off_282 - 1.0));
(void)({ const Value t89021 = global(NM(282), SITE(58098)); ({ const Value t89022[] = {Value((-1.0))}; invoke(t89021, NM(820), SITE(58099), t89022, uint32_t(1)); }); });
});
{
return call(f3_41976, undefined, nullptr, uint32_t(0));
}
}
}
// area 9356
Value w6226(const Call& c) { (void)c;   const Value c2_42113 = c.fn->held_()[0]; const Value X_42114 = c.fn->held_()[1]; const Value Y_42115 = c.fn->held_()[2]; const Value ink_42111 = c.fn->held_()[3]; const Value x_42108 = c.fn->held_()[4]; const Value m3_42110 = c.fn->held_()[5]; const Value dir_42112 = c.fn->held_()[6]; const Value y_42109 = c.fn->held_()[7];  Value l_42118 = c[0]; Value f3_42119 = c[1]; Value t89281 = c[2]; if (t89281.undef()) t89281 = Value(true); Value s2_42120 = t89281; 
(void)({ const Value t89282 = c2_42113; invoke(t89282, NM(132), SITE(58349), nullptr, uint32_t(0)); });
(void)({ const Value t89283 = l_42118; ({ const Value t89284[] = {Value(function(w6227, "", 2, {c2_42113, X_42114, Y_42115, x_42108, m3_42110, dir_42112, y_42109}, 2))}; invoke(t89283, NM(12), SITE(58350), t89284, uint32_t(1)); }); });
(void)({ const Value t89285 = c2_42113; invoke(t89285, NM(137), SITE(58351), nullptr, uint32_t(0)); });
for (Walk t89286((truthy(({ const Value t89287 = global(NM(126), SITE(58352)); ({ const Value t89288[] = {f3_42119}; invoke(t89287, NM(1505), SITE(58353), t89288, uint32_t(1)); }); })) ? f3_42119 : listed({f3_42119}))); t89286.next();) { Value q2_42124 = t89286.now();
{
(void)({ const Value t89289 = q2_42124; set(c2_42113, NM(49), t89289, SITE(58354)); t89289; });
(void)({ const Value t89290 = c2_42113; invoke(t89290, NM(134), SITE(58355), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_42120)) {
{
(void)({ const Value t89291 = ink_42111; set(c2_42113, NM(131), t89291, SITE(58356)); t89291; });
(void)({ const Value t89292 = c2_42113; invoke(t89292, NM(136), SITE(58357), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// age2 10252
Value f6304(Value k2_42641, Value used_42628) { 
return ({ const Value t90662 = used_42628; ({ const Value t90663[] = {k2_42641}; invoke(t90662, NM(1000), SITE(59189), t90663, uint32_t(1)); }); });
}
// H5 11324
Value f6386(Value Q_43124, Value K_43097, Value i_43098) { 
return ({ const Value t91866 = get(K_43097, NM(62), SITE(60002)); ({ const Value t91867[] = {Q_43124, Value((num(get(i_43098, NM(74), SITE(60003))) - 3.0))}; invoke(t91866, NM(6), SITE(60004), t91867, uint32_t(2)); }); });
}
Value w6386(const Call& c) { (void)c; const Value K_43097 = c.fn->held_()[0]; const Value i_43098 = c.fn->held_()[1]; return Value(f6386(c[0], K_43097, i_43098)); }
// sledge 12113
Value w6443(const Call& c) { Globals& G = *now_; (void)c;     Value K_43512 = c[0]; Value q2_43513 = c[1]; Value T4_43514 = c[2]; 
const Value t92983 = K_43512; needObject(t92983); Value c2_43515 = get(t92983, NM(99), SITE(60829)); const Value t92984 = T4_43514; needObject(t92984); Value m3_43516 = get(t92984, NM(191), SITE(60830));
{ double j_43517 = 0.0;
for (; (j_43517 < 4.0); (j_43517 = (j_43517 + 1.0))) {
{
double u_43518 = Jmod(num(({ double t92988 = (num(get(K_43512, NM(94), SITE(60831))) / 17.0); add(Value(t92988), ({ const Value t92986 = T4_43514; ({ const Value t92987[] = {Value(j_43517)}; invoke(t92986, NM(97), SITE(60832), t92987, uint32_t(1)); }); })); })), 1.0); double d_43519 = (less(({ const Value t92989 = T4_43514; ({ const Value t92990[] = {Value(9.0)}; invoke(t92989, NM(97), SITE(60833), t92990, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_43518 < 0.3)) {
{
double g_43520 = (u_43518 / 0.3); Value X_43521 = ({ Value t92992 = get(q2_43513, NM(81), SITE(60834)); add(t92992, Value((d_43519 * num(({ const Value t92991[] = {Value((-13.0)), Value(13.0), Value((g_43520 * g_43520))}; call(G.mix_26, undefined, t92991, uint32_t(3)); }))))); }); const Value t92995 = listOf(({ const Value t92993 = T4_43514; ({ const Value t92994[] = {X_43521}; invoke(t92993, NM(6), SITE(60835), t92994, uint32_t(1)); }); })); Value x_43522 = element(t92995, 0.0); Value y_43523 = element(t92995, 1.0);
(void)({ const Value t92998 = ({ const Value t92996 = T4_43514; ({ const Value t92997[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t92996, NM(134), SITE(60836), t92997, uint32_t(1)); }); }); set(c2_43515, NM(131), t92998, SITE(60837)); t92998; });
(void)({ const double t92999 = Jmax(1.0, (0.1 * num(m3_43516))); set(c2_43515, NM(135), Value(t92999), SITE(60838)); t92999; });
(void)({ const Value t93000 = c2_43515; invoke(t93000, NM(132), SITE(60839), nullptr, uint32_t(0)); });
(void)({ const Value t93001 = c2_43515; ({ const Value t93002[] = {Value((num(x_43522) - (0.6 * num(m3_43516)))), Value((num(y_43523) - (0.3 * num(m3_43516))))}; invoke(t93001, NM(139), SITE(60840), t93002, uint32_t(2)); }); });
(void)({ const Value t93003 = c2_43515; ({ const Value t93004[] = {add(x_43522, Value((0.6 * num(m3_43516)))), Value((num(y_43523) - (0.3 * num(m3_43516))))}; invoke(t93003, NM(138), SITE(60841), t93004, uint32_t(2)); }); });
(void)({ const Value t93005 = c2_43515; ({ const Value t93006[] = {Value((num(x_43522) - (0.6 * num(m3_43516)))), y_43523}; invoke(t93005, NM(139), SITE(60842), t93006, uint32_t(2)); }); });
(void)({ const Value t93007 = c2_43515; ({ const Value t93008[] = {add(x_43522, Value(((d_43519 * 0.6) * num(m3_43516)))), y_43523}; invoke(t93007, NM(138), SITE(60843), t93008, uint32_t(2)); }); });
(void)({ const Value t93009 = c2_43515; ({ const Value t93010[] = {add(x_43522, Value(((d_43519 * 0.8) * num(m3_43516)))), Value((num(y_43523) - (0.3 * num(m3_43516))))}; invoke(t93009, NM(138), SITE(60844), t93010, uint32_t(2)); }); });
(void)({ const Value t93011 = c2_43515; invoke(t93011, NM(136), SITE(60845), nullptr, uint32_t(0)); });
(void)({ const Value t93012 = K_43512; ({ const Value t93013[] = {X_43521, get(q2_43513, NM(74), SITE(60846)), ({ const Value t93014[] = {K_43512, ({ Value t93015 = get(q2_43513, NM(78), SITE(60847)); add(t93015, Value(j_43517)); }), made(SHAPE(2), {TX(847), Value(d_43519)})}; call(G.kid_425, undefined, t93014, uint32_t(3)); })}; invoke(t93012, NM(96), SITE(60848), t93013, uint32_t(3)); }); });
}
} else {
{
double g_43524 = ((u_43518 - 0.3) / 0.7); Value X_43525 = ({ Value t93017 = get(q2_43513, NM(81), SITE(60849)); add(t93017, Value((d_43519 * num(({ const Value t93016[] = {Value(13.0), Value((-13.0)), Value(g_43524)}; call(G.mix_26, undefined, t93016, uint32_t(3)); }))))); });
(void)({ const Value t93018 = K_43512; ({ const Value t93019[] = {X_43525, get(q2_43513, NM(74), SITE(60850)), ({ const Value t93020[] = {K_43512, ({ Value t93021 = get(q2_43513, NM(78), SITE(60851)); add(t93021, Value(j_43517)); }), made(SHAPE(1130), {Value((((g_43524 * 26.0) / 0.46) * M_PI)), Value((-d_43519))})}; call(G.kid_425, undefined, t93020, uint32_t(3)); })}; invoke(t93018, NM(96), SITE(60852), t93019, uint32_t(3)); }); });
const Value t93024 = listOf(({ const Value t93022 = T4_43514; ({ const Value t93023[] = {add(X_43525, Value((d_43519 * 1.3)))}; invoke(t93022, NM(6), SITE(60853), t93023, uint32_t(1)); }); })); Value x_43526 = element(t93024, 0.0); Value y_43527 = element(t93024, 1.0);
(void)({ const Value t93027 = ({ const Value t93025 = T4_43514; ({ const Value t93026[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t93025, NM(134), SITE(60854), t93026, uint32_t(1)); }); }); set(c2_43515, NM(131), t93027, SITE(60855)); t93027; });
(void)({ const double t93028 = 1.0; set(c2_43515, NM(135), Value(t93028), SITE(60856)); t93028; });
(void)({ const Value t93029 = c2_43515; invoke(t93029, NM(132), SITE(60857), nullptr, uint32_t(0)); });
(void)({ const Value t93030 = c2_43515; ({ const Value t93031[] = {Value((num(x_43526) - (0.6 * num(m3_43516)))), Value((num(y_43527) - (0.3 * num(m3_43516))))}; invoke(t93030, NM(139), SITE(60858), t93031, uint32_t(2)); }); });
(void)({ const Value t93032 = c2_43515; ({ const Value t93033[] = {add(x_43526, Value((0.6 * num(m3_43516)))), Value((num(y_43527) - (0.3 * num(m3_43516))))}; invoke(t93032, NM(138), SITE(60859), t93033, uint32_t(2)); }); });
(void)({ const Value t93034 = c2_43515; ({ const Value t93035[] = {Value((num(x_43526) - (0.6 * num(m3_43516)))), Value((num(y_43527) - 1.0))}; invoke(t93034, NM(139), SITE(60860), t93035, uint32_t(2)); }); });
(void)({ const Value t93036 = c2_43515; ({ const Value t93037[] = {add(x_43526, Value((0.6 * num(m3_43516)))), Value((num(y_43527) - 1.0))}; invoke(t93036, NM(138), SITE(60861), t93037, uint32_t(2)); }); });
(void)({ const Value t93038 = c2_43515; ({ const Value t93039[] = {Value((num(x_43526) - ((d_43519 * 0.6) * num(m3_43516)))), Value((num(y_43527) - (0.3 * num(m3_43516))))}; invoke(t93038, NM(139), SITE(60862), t93039, uint32_t(2)); }); });
(void)({ const Value t93040 = c2_43515; ({ const Value t93041[] = {Value((num(x_43526) - ((d_43519 * 1.2) * num(m3_43516)))), Value((num(y_43527) - (0.6 * num(m3_43516))))}; invoke(t93040, NM(138), SITE(60863), t93041, uint32_t(2)); }); });
(void)({ const Value t93042 = c2_43515; invoke(t93042, NM(136), SITE(60864), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// villagers 12340
Value w6454(const Call& c) { Globals& G = *now_; (void)c;     Value K_43619 = c[0]; Value q2_43620 = c[1]; Value T4_43621 = c[2]; 
(void)({ const Value t93393 = K_43619; ({ const Value t93394[] = {q2_43620, Value(45.0), Value(1.25), ({ Obj* t93395 = object(3); copyInto(t93395, ({ const Value t93396 = K_43619; ({ const Value t93397[] = {get(q2_43620, NM(78), SITE(61132))}; invoke(t93396, NM(323), SITE(61133), t93397, uint32_t(1)); }); })); t93395->put(NM(115), Value((less(get(K_43619, NM(300), SITE(61135)), Value(0.4), 1) ? 3.0 : (less(({ const Value t93398 = T4_43621; ({ const Value t93399[] = {Value(3.0)}; invoke(t93398, NM(97), SITE(61134), t93399, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t93395->put(NM(116), ({ Value t93400 = G.HATS_424; element(t93400, Jmod(std::fabs(num(get(q2_43620, NM(78), SITE(61136)))), 5.0)); })); Value{t93395}; }), (less(({ const Value t93401 = T4_43621; ({ const Value t93402[] = {Value(4.0)}; invoke(t93401, NM(97), SITE(61137), t93402, uint32_t(1)); }); }), Value(0.3), 0) ? TX(495) : null), (less(({ const Value t93405 = T4_43621; ({ const Value t93406[] = {Value(5.0)}; invoke(t93405, NM(97), SITE(61140), t93406, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t93403 = K_43619; ({ const Value t93404[] = {add(get(q2_43620, NM(78), SITE(61138)), Value(9.0))}; invoke(t93403, NM(323), SITE(61139), t93404, uint32_t(1)); }); }) : null)}; invoke(t93393, NM(1444), SITE(61141), t93394, uint32_t(6)); }); });
if (less(({ const Value t93407 = T4_43621; ({ const Value t93408[] = {Value(6.0)}; invoke(t93407, NM(97), SITE(61142), t93408, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t93409 = K_43619; ({ const Value t93410[] = {add(get(q2_43620, NM(81), SITE(61143)), Value(7.0)), get(q2_43620, NM(74), SITE(61144)), ({ Obj* t93411 = object(3); copyInto(t93411, ({ const Value t93412 = K_43619; ({ const Value t93413[] = {add(get(q2_43620, NM(78), SITE(61145)), Value(4.0))}; invoke(t93412, NM(323), SITE(61146), t93413, uint32_t(1)); }); })); t93411->put(NM(84), TX(48)); t93411->put(NM(85), Value((-1.0))); Value{t93411}; })}; invoke(t93409, NM(96), SITE(61147), t93410, uint32_t(3)); }); });
(void)({ const Value t93414 = K_43619; ({ const Value t93415[] = {add(get(q2_43620, NM(81), SITE(61148)), Value(8.1)), get(q2_43620, NM(74), SITE(61149)), ({ Obj* t93416 = object(3); copyInto(t93416, ({ const Value t93417 = K_43619; ({ const Value t93418[] = {add(get(q2_43620, NM(78), SITE(61150)), Value(5.0))}; invoke(t93417, NM(323), SITE(61151), t93418, uint32_t(1)); }); })); t93416->put(NM(84), TX(46)); t93416->put(NM(85), Value((-1.0))); Value{t93416}; })}; invoke(t93414, NM(96), SITE(61152), t93415, uint32_t(3)); }); });
}
return undefined;
}
// settlement 12940
Value w6489(const Call& c) { Globals& G = *now_; (void)c;     Value K_43903 = c[0]; Value i_43904 = c[1]; Value T4_43905 = c[2]; 
double n3_43906 = (4.0 + double(i32((num(({ const Value t94282 = T4_43905; ({ const Value t94283[] = {Value(1.0)}; invoke(t94282, NM(97), SITE(61786), t94283, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_43907 = double(i32((num(({ const Value t94284 = T4_43905; ({ const Value t94285[] = {Value(2.0)}; invoke(t94284, NM(97), SITE(61787), t94285, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_43908 = 0.0;
for (; (e_43908 < n3_43906); (e_43908 = (e_43908 + 1.0))) {
{
Value P14_43909 = f89(K_43903, T4_43905, made(SHAPE(1141), {Value(((e_43908 - (n3_43906 / 2.0)) * 16.5)), Value(1.0)})); Value s2_43910 = ({ Value t94287 = get(i_43904, NM(72), SITE(61788)); add(t94287, Value((e_43908 * 7.0))); }); Value wall4_43911 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_43907);
(void)({ const Value t94288 = P14_43909; ({ const Value t94289[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall4_43911, G.TILE_266, Value(1.6)}; invoke(t94288, NM(123), SITE(61789), t94289, uint32_t(8)); }); });
(void)({ const Value t94290 = P14_43909; ({ const Value t94291[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_43907) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall4_43911)}; invoke(t94290, NM(203), SITE(61790), t94291, uint32_t(2)); }); });
(void)({ const Value t94292 = P14_43909; ({ const Value t94293[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_43910, made(SHAPE(25), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t94292, NM(214), SITE(61791), t94293, uint32_t(10)); }); });
(void)({ const Value t94294 = P14_43909; ({ const Value t94295[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_43910, Value(1.0))}; invoke(t94294, NM(214), SITE(61792), t94295, uint32_t(9)); }); });
(void)({ const Value t94296 = P14_43909; ({ const Value t94297[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t94296, NM(204), SITE(61793), t94297, uint32_t(5)); }); });
(void)({ const Value t94298 = P14_43909; ({ const Value t94299[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t94298, NM(204), SITE(61794), t94299, uint32_t(5)); }); });
if ((less(({ const Value t94300[] = {s2_43910, Value(3.0)}; call(G.hash_29, undefined, t94300, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_43903, NM(201), SITE(61795))))) {
(void)({ const Value t94301 = P14_43909; ({ const Value t94302[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t94303[] = {get(get(K_43903, NM(91), SITE(61796)), NM(70), SITE(61797)), Value(14.0), Value(6.0)}; call(G.ease_28, undefined, t94303, uint32_t(3)); })))), Value(5.0)}; invoke(t94301, NM(220), SITE(61798), t94302, uint32_t(7)); }); });
}
if (less(get(T4_43905, NM(191), SITE(61799)), Value(1.6), 1)) {
(void)({ const Value t94304 = P14_43909; ({ const Value t94305[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t94304, NM(203), SITE(61800), t94305, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 14108
Value w6572(const Call& c) { (void)c;     Value __44609 = c[0]; Value s2_44610 = c[1]; 
return ({ const Value t96437 = global(NM(126), SITE(63014)); ({ const Value t96438[] = {made(SHAPE(9), {Value(30.0)}), Value(function(w6573, "", 2, {s2_44610}, 2))}; invoke(t96437, NM(127), SITE(63015), t96438, uint32_t(2)); }); });
}
// sure 14413
Value w6606(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44821 = c.fn->held_()[0]; const Value zz_44838 = c.fn->held_()[1]; const Value G14_44839 = c.fn->held_()[2];  Value g_44841 = c[0]; 
return ({ const Value t97001[] = {K_44821, zz_44838, g_44841, G14_44839}; call(G.kindAt_373, undefined, t97001, uint32_t(4)); });
}
// gate 14811
Value w6626(const Call& c) { Globals& G = *now_; (void)c;     Value K_44923 = c[0]; Value X_44924 = c[1]; Value z_44925 = c[2]; Value m3_44926 = c[3]; Value h4_44927 = c[4]; 
Value P14_44928 = f89(K_44923, made(SHAPE(29), {({ const Value t97111 = K_44923; ({ const Value t97112[] = {X_44924, z_44925}; invoke(t97111, NM(260), SITE(63465), t97112, uint32_t(2)); }); }), add(({ const Value t97113 = K_44923; ({ const Value t97114[] = {({ const Value t97115 = get(K_44923, NM(90), SITE(63466)); ({ const Value t97116[] = {add(X_44924, Value(20.0))}; invoke(t97115, NM(338), SITE(63467), t97116, uint32_t(1)); }); }), z_44925}; invoke(t97113, NM(261), SITE(63468), t97114, uint32_t(2)); }); }), Value(2.0)), m3_44926, ({ const Value t97117[] = {K_44923}; call(G.near_332, undefined, t97117, uint32_t(1)); }), get(K_44923, NM(196), SITE(63469)), Value(function(w6627, "r", 1, {h4_44927}, 2))}), undefined); Value s2_44929 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t97118 = P14_44928; ({ const Value t97119[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_44929}; invoke(t97118, NM(204), SITE(63470), t97119, uint32_t(5)); }); });
(void)({ const Value t97120 = P14_44928; ({ const Value t97121[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t97122 = P14_44928; ({ const Value t97123[] = {G.TILE_266}; invoke(t97122, NM(209), SITE(63471), t97123, uint32_t(1)); }); })}; invoke(t97120, NM(203), SITE(63472), t97121, uint32_t(2)); }); });
(void)({ const Value t97124 = P14_44928; ({ const Value t97125[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1152), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t97124, NM(214), SITE(63473), t97125, uint32_t(10)); }); });
for (Walk t97126(listed({Value((-7.0)), Value(45.6)})); t97126.next();) { Value a2_44931 = t97126.now();
{
(void)({ const Value t97127 = P14_44928; ({ const Value t97128[] = {a2_44931, Value((-0.3)), Value(5.0), Value(9.4), s2_44929}; invoke(t97127, NM(215), SITE(63474), t97128, uint32_t(5)); }); });
(void)({ const Value t97129 = P14_44928; ({ const Value t97130[] = {listed({listed({Value((num(a2_44931) - 0.5)), Value(9.0)}), listed({add(a2_44931, Value(2.5)), Value(14.0)}), listed({add(a2_44931, Value(5.5)), Value(9.0)})}), ({ const Value t97131 = P14_44928; ({ const Value t97132[] = {G.TILE_266}; invoke(t97131, NM(209), SITE(63475), t97132, uint32_t(1)); }); })}; invoke(t97129, NM(203), SITE(63476), t97130, uint32_t(2)); }); });
(void)({ const Value t97133 = P14_44928; ({ const Value t97134[] = {add(a2_44931, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1152), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t97133, NM(214), SITE(63477), t97134, uint32_t(10)); }); });
}
}
(void)({ const Value t97135 = P14_44928; ({ const Value t97136[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_44929}; invoke(t97135, NM(204), SITE(63478), t97136, uint32_t(5)); }); });
(void)({ const Value t97137 = P14_44928; ({ const Value t97138[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t97137, NM(212), SITE(63479), t97138, uint32_t(3)); }); });
(void)({ const Value t97139 = P14_44928; ({ const Value t97140[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t97139, NM(205), SITE(63480), t97140, uint32_t(3)); }); });
(void)({ const Value t97141 = P14_44928; ({ const Value t97142[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t97141, NM(214), SITE(63481), t97142, uint32_t(9)); }); });
(void)({ const Value t97143 = P14_44928; ({ const Value t97144[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t97145 = P14_44928; ({ const Value t97146[] = {G.TILE_266}; invoke(t97145, NM(209), SITE(63482), t97146, uint32_t(1)); }); })}; invoke(t97143, NM(203), SITE(63483), t97144, uint32_t(2)); }); });
(void)({ const Value t97147 = P14_44928; ({ const Value t97148[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t97147, NM(204), SITE(63484), t97148, uint32_t(5)); }); });
(void)({ const Value t97149 = P14_44928; ({ const Value t97150[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t97149, NM(203), SITE(63485), t97150, uint32_t(2)); }); });
(void)({ const Value t97151 = P14_44928; ({ const Value t97152[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t97151, NM(207), SITE(63486), t97152, uint32_t(4)); }); });
(void)({ const Value t97153 = P14_44928; ({ const Value t97154[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_44926))))}; invoke(t97153, NM(205), SITE(63487), t97154, uint32_t(3)); }); });
return undefined;
}
// summer 14886
Value w6646(const Call& c) { (void)c;     Value e_44985 = c[0]; 
return Value((less(get(e_44985, NM(301), SITE(63569)), Value(140.0), 1) && less(get(e_44985, NM(301), SITE(63570)), Value(262.0), 0)));
}
// umbrella 15352
Value w6668(const Call& c) { (void)c;     Value P14_45026 = c[0]; Value a2_45027 = c[1]; Value h4_45028 = c[2]; Value w_45029 = c[3]; Value q2_45030 = c[4]; 
(void)({ const Value t97268 = P14_45026; ({ const Value t97269[] = {listed({listed({listed({a2_45027, Value(0.0)}), listed({a2_45027, h4_45028})})}), get(P14_45026, NM(196), SITE(63598)), Value(1.0)}; invoke(t97268, NM(205), SITE(63599), t97269, uint32_t(3)); }); });
(void)({ const Value t97270 = P14_45026; ({ const Value t97271[] = {listed({listed({Value((num(a2_45027) - num(w_45029))), Value((num(h4_45028) - 0.5))}), listed({Value((num(a2_45027) - (num(w_45029) * 0.5))), Value((num(h4_45028) - 0.05))}), listed({a2_45027, add(h4_45028, Value(0.15))}), listed({add(a2_45027, Value((num(w_45029) * 0.5))), Value((num(h4_45028) - 0.05))}), listed({add(a2_45027, w_45029), Value((num(h4_45028) - 0.5))})}), q2_45030}; invoke(t97270, NM(203), SITE(63600), t97271, uint32_t(2)); }); });
return undefined;
}
// rnd 18790
Value w6843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t99265 = get(self, NM(798), SITE(64975)); invoke(t99265, NM(1274), SITE(64976), nullptr, uint32_t(0)); });
}
// list 19742
Value w6943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46318 = c[0]; Value t_46319 = c[1]; Value me_46320 = c[2]; Value W6_46321 = c[3]; 
Value l_46322 = ({ const Value t100606 = self; ({ const Value t100607[] = {o_46318, W6_46321}; invoke(t100606, NM(947), SITE(66380), t100607, uint32_t(2)); }); }); Value us_46323 = made(SHAPE(1212), {get(self, NM(798), SITE(66381)), get(me_46320, NM(100), SITE(66382)), get(me_46320, NM(169), SITE(66383)), Value(Jmax(0.0, num(t_46319))), W6_46321, get(me_46320, NM(82), SITE(66384))});
(void)({ const Value t100608 = l_46322; ({ const Value t100609[] = {us_46323}; invoke(t100608, NM(5), SITE(66385), t100609, uint32_t(1)); }); });
return l_46322;
}
// most 19774
Value w6946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46347 = c[0]; Value to_46348 = c[1]; 
Value z0_46349 = ({ const Value t100642 = self; ({ const Value t100643[] = {o_46347}; invoke(t100642, NM(74), SITE(66412), t100643, uint32_t(1)); }); }); Value h4_46350 = ({ const Value t100644[] = {o_46347}; call(G.halfOf_635, undefined, t100644, uint32_t(1)); });
for (Walk t100645(({ const Value t100646 = self; ({ const Value t100647[] = {o_46347, Value(1.0)}; invoke(t100646, NM(947), SITE(66413), t100647, uint32_t(2)); }); })); t100645.next();) { Value e_46351 = t100645.now();
if (less(get(e_46351, NM(1145), SITE(66414)), Value(1.0), 0)) {
{
if ((less(to_46348, z0_46349, 1) && ({ Value t100648 = get(e_46351, NM(100), SITE(66415)); less(t100648, Value((num(z0_46349) - 0.3)), 1); }))) {
(void)(to_46348 = Value(Jmax(num(z0_46349), ({ Value t100650 = to_46348; Jmin(num(t100650), ({ double t100649 = (num(get(e_46351, NM(100), SITE(66416))) - num(h4_46350)); (t100649 - G.TIGHT_637); })); }))));
} else {
if ((less(to_46348, z0_46349, 0) && ({ Value t100651 = get(e_46351, NM(169), SITE(66417)); less(t100651, add(z0_46349, Value(0.3)), 0); }))) {
(void)(to_46348 = Value(Jmin(num(z0_46349), ({ Value t100653 = to_46348; Jmax(num(t100653), num(({ Value t100652 = add(get(e_46351, NM(169), SITE(66418)), h4_46350); add(t100652, Value(G.TIGHT_637)); }))); }))));
}
}
}
}
}
return to_46348;
}
// peak 21322
Value w7039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_47022 = c[0]; 
Value p_47023 = ({ const Value t102898 = get(self, NM(2407), SITE(69058)); ({ const Value t102899[] = {i_47022}; invoke(t102898, NM(147), SITE(69059), t102899, uint32_t(1)); }); });
if (!truthy(p_47023)) {
{
if (less(get(get(self, NM(2407), SITE(69060)), NM(148), SITE(69061)), Value(80.0), 1)) {
(void)({ const Value t102900 = get(self, NM(2407), SITE(69062)); invoke(t102900, NM(149), SITE(69063), nullptr, uint32_t(0)); });
}
(void)({ const Value t102901 = get(self, NM(2407), SITE(69064)); ({ const Value t102902[] = {i_47022, (p_47023 = ({ Value t102903 = get(self, NM(1561), SITE(69065)); Value t102904 = get(self, NM(86), SITE(69066)); Value t102905 = get(self, NM(65), SITE(69067)); f450(t102903, t102904, i_47022, t102905, get(self, NM(193), SITE(69068))); }))}; invoke(t102901, NM(150), SITE(69069), t102902, uint32_t(2)); }); });
}
}
return p_47023;
}
// reach_ 22812
Value w7186(const Call& c) { (void)c;     Value q2_47288 = c[0]; Value run9_47289 = c[1]; Value duty_47290 = c[2]; 
return Value(({ double t103339 = ({ Value t103338 = get(q2_47288, NM(370), SITE(69169)); (num(t103338) * (truthy(run9_47289) ? 1.4 : 1.25)); }); (t103339 * num(add(duty_47290, Value(0.36)))); }));
}
// rail 25786
Value w7251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47574 = c[0]; Value side7_47575 = c[1]; 
double i_47576 = std::floor((num(s2_47574) / G.STEP3_789));
if (!truthy(({ const Value t103793 = self; ({ const Value t103794[] = {Value(i_47576), side7_47575}; invoke(t103793, NM(171), SITE(69444), t103794, uint32_t(2)); }); }))) {
return null;
}
double a2_47577 = i_47576; double b_47578 = (i_47576 + 1.0);
{ double e_47586 = 0.0;
for (; truthy(({ const bool t103798 = (e_47586 < 4.0); !t103798 ? Value(t103798) : ({ const Value t103796 = self; ({ const Value t103797[] = {Value((a2_47577 - 1.0)), side7_47575}; invoke(t103796, NM(171), SITE(69445), t103797, uint32_t(2)); }); }); })); (e_47586 = (e_47586 + 1.0))) {
(a2_47577 = (a2_47577 - 1.0));
} }
{ double e_47587 = 0.0;
for (; truthy(({ const bool t103802 = (e_47587 < 4.0); !t103802 ? Value(t103802) : ({ const Value t103800 = self; ({ const Value t103801[] = {Value(b_47578), side7_47575}; invoke(t103800, NM(171), SITE(69446), t103801, uint32_t(2)); }); }); })); (e_47587 = (e_47587 + 1.0))) {
(b_47578 = (b_47578 + 1.0));
} }
double A3_47579 = ({ double t103803 = a2_47577; (t103803 * G.STEP3_789); }); double B8_47580 = ({ double t103804 = b_47578; (t103804 * G.STEP3_789); }); Value w_47581 = get(self, NM(32), SITE(69447)); Value R3_47582 = ({ Value t103807 = get(get(w_47581, NM(62), SITE(69448)), NM(365), SITE(69449)); element(t103807, get(({ const Value t103805 = w_47581; ({ const Value t103806[] = {s2_47574}; invoke(t103805, NM(64), SITE(69450), t103806, uint32_t(1)); }); }), NM(67), SITE(69451))); }); Value k_47583 = (truthy(get(R3_47582, NM(405), SITE(69453))) ? ({ const Value t103808[] = {get(w_47581, NM(72), SITE(69452)), Value(646.0), Value(std::floor(((i_47576 * G.STEP3_789) / 2600.0)))}; call(G.hash_29, undefined, t103808, uint32_t(3)); }) : Value(0.0));
double left_47584 = (truthy(({ const Value t103813 = ({ const Value t103809 = self; ({ const Value t103810[] = {Value((a2_47577 - 1.0)), side7_47575}; invoke(t103809, NM(171), SITE(69454), t103810, uint32_t(2)); }); }); truthy(t103813) ? t103813 : Value(equal(({ const Value t103811 = self; ({ const Value t103812[] = {Value((A3_47579 - 6.0)), side7_47575}; invoke(t103811, NM(356), SITE(69455), t103812, uint32_t(2)); }); }), TX(41))); })) ? 99.0 : (num(s2_47574) - A3_47579)); double right_47585 = (truthy(({ const Value t103818 = ({ const Value t103814 = self; ({ const Value t103815[] = {Value(b_47578), side7_47575}; invoke(t103814, NM(171), SITE(69456), t103815, uint32_t(2)); }); }); truthy(t103818) ? t103818 : Value(equal(({ const Value t103816 = self; ({ const Value t103817[] = {Value((B8_47580 + 6.0)), side7_47575}; invoke(t103816, NM(356), SITE(69457), t103817, uint32_t(2)); }); }), TX(41))); })) ? 99.0 : (B8_47580 - num(s2_47574)));
return made(SHAPE(1276), {Value(A3_47579), Value(B8_47580), Value((less(k_47583, Value(0.4), 0) ? 0.0 : (less(k_47583, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t103819[] = {({ const Value t103820[] = {Value((Jmin(left_47584, right_47585) / 9.0))}; call(G.clamp_25, undefined, t103820, uint32_t(1)); })}; call(G.S_27, undefined, t103819, uint32_t(1)); })});
}
// fits 25825
Value w7257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47619 = c[0]; Value side7_47620 = c[1]; 
Value w_47621 = get(self, NM(32), SITE(69497)); Value R3_47622 = ({ Value t103873 = get(G.BAY_786, NM(314), SITE(69498)); add(t103873, get(G.BAY_786, NM(304), SITE(69499))); }); Value c2_47623 = ({ const Value t103874 = w_47621; ({ const Value t103875[] = {X_47619}; invoke(t103874, NM(64), SITE(69500), t103875, uint32_t(1)); }); });
if (truthy(({ const Value t103881 = ({ const Value t103878 = ({ const Value t103877 = ({ const Value t103876 = get(w_47621, NM(63), SITE(69501)); truthy(t103876) ? t103876 : get(self, NM(291), SITE(69502)); }); truthy(t103877) ? t103877 : Value(((num(X_47619) - num(get(c2_47623, NM(324), SITE(69503)))) < 400.0)); }); truthy(t103878) ? t103878 : Value(((num(get(c2_47623, NM(82), SITE(69504))) - num(X_47619)) < 400.0)); }); truthy(t103881) ? t103881 : ({ const Value t103879 = self; ({ const Value t103880[] = {X_47619, side7_47620, add(R3_47622, Value(25.0))}; invoke(t103879, NM(356), SITE(69505), t103880, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_47624 = ({ const Value t103882 = w_47621; ({ const Value t103883[] = {X_47619}; invoke(t103882, NM(87), SITE(69506), t103883, uint32_t(1)); }); });
if (truthy(({ const Value t103888 = ({ const Value t103885 = ({ const bool t103884 = (less(get(q2_47624, NM(480), SITE(69507)), Value(0.02), 1) || less(get(q2_47624, NM(86), SITE(69508)), Value(2.1), 1)); t103884 ? Value(t103884) : get(get(c2_47623, NM(65), SITE(69509)), NM(66), SITE(69510)); }); truthy(t103885) ? t103885 : get(get(c2_47623, NM(65), SITE(69511)), NM(98), SITE(69512)); }); truthy(t103888) ? t103888 : Value((std::fabs(num(element(({ const Value t103886 = c2_47623; ({ const Value t103887[] = {Value((num(X_47619) - num(get(c2_47623, NM(324), SITE(69513)))))}; invoke(t103886, NM(411), SITE(69514), t103887, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t103889(({ const Value t103890 = w_47621; ({ const Value t103891[] = {Value((num(X_47619) - 300.0)), add(X_47619, Value(300.0))}; invoke(t103890, NM(83), SITE(69515), t103891, uint32_t(2)); }); })); t103889.next();) { Value i_47625 = t103889.now();
if ((((((((equal(get(i_47625, NM(9), SITE(69516)), TX(159)) && less(get(i_47625, NM(74), SITE(69517)), Value(130.0), 0)) || equal(get(i_47625, NM(9), SITE(69518)), TX(163))) && less(side7_47620, Value(0.0), 0)) && ({ double t103892 = std::fabs((num(get(i_47625, NM(81), SITE(69519))) - num(X_47619))); less(Value(t103892), add(R3_47622, Value(30.0)), 0); })) || ((((equal(get(i_47625, NM(9), SITE(69520)), TX(181)) || equal(get(i_47625, NM(9), SITE(69521)), TX(163))) || equal(get(i_47625, NM(9), SITE(69522)), TX(160))) || equal(get(i_47625, NM(9), SITE(69523)), TX(162))) && ({ double t103893 = std::fabs((num(get(i_47625, NM(81), SITE(69524))) - num(X_47619))); less(Value(t103893), add(R3_47622, Value(8.0)), 0); }))) || (equal(get(i_47625, NM(9), SITE(69525)), TX(41)) && ({ double t103894 = std::fabs(((num(get(i_47625, NM(81), SITE(69526))) - 45.0) - num(X_47619))); less(Value(t103894), add(R3_47622, Value(8.0)), 0); }))) || (equal(get(i_47625, NM(9), SITE(69527)), TX(42)) && ({ double t103895 = std::fabs(((num(get(i_47625, NM(81), SITE(69528))) - 130.0) - num(X_47619))); less(Value(t103895), add(R3_47622, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t103896(({ const Value t103897 = w_47621; ({ const Value t103898[] = {X_47619, add(X_47619, Value(2300.0))}; invoke(t103897, NM(83), SITE(69529), t103898, uint32_t(2)); }); })); t103896.next();) { Value i_47626 = t103896.now();
if (truthy(({ const Value t103899 = (equal(get(i_47626, NM(9), SITE(69531)), TX(17)) ? listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)}) : (equal(get(i_47626, NM(9), SITE(69530)), TX(18)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t103900[] = {Value(function(w7258, "", 1, {i_47626, X_47619, R3_47622}, 2))}; invoke(t103899, NM(8), SITE(69532), t103900, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t103901 = w_47621; ({ const Value t103902[] = {Value((num(X_47619) - 60.0)), add(X_47619, Value(460.0))}; invoke(t103901, NM(378), SITE(69533), t103902, uint32_t(2)); }); }), SITE(69534)))) {
return Value(false);
}
for (Walk t103903(listed({Value((-num(R3_47622))), Value(((-num(R3_47622)) / 2.0)), Value(0.0), Value((num(R3_47622) / 2.0)), R3_47622})); t103903.next();) { Value e_47628 = t103903.now();
{
Value s2_47629 = add(X_47619, e_47628); Value H5_47630 = ({ const Value t103904 = w_47621; ({ const Value t103905[] = {s2_47629}; invoke(t103904, NM(338), SITE(69535), t103905, uint32_t(1)); }); }); Value p_47631 = ({ const Value t103906 = w_47621; ({ const Value t103907[] = {s2_47629}; invoke(t103906, NM(87), SITE(69536), t103907, uint32_t(1)); }); });
if (truthy(({ const bool t103916 = (({ Value t103908 = get(p_47631, NM(1), SITE(69537)); !equal(t103908, get(q2_47624, NM(1), SITE(69538))); }) || (std::fabs(({ Value t103913 = ({ const Value t103909 = w_47621; ({ const Value t103910[] = {add(s2_47629, Value(5.0))}; invoke(t103909, NM(338), SITE(69539), t103910, uint32_t(1)); }); }); (num(t103913) - num(({ const Value t103911 = w_47621; ({ const Value t103912[] = {Value((num(s2_47629) - 5.0))}; invoke(t103911, NM(338), SITE(69540), t103912, uint32_t(1)); }); }))); })) > 0.7)); t103916 ? Value(t103916) : ({ const Value t103914 = self; ({ const Value t103915[] = {s2_47629, side7_47620}; invoke(t103914, NM(463), SITE(69541), t103915, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t103917(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t103917.next();) { const Value t103918 = listOf(t103917.now()); Value z_47632 = element(t103918, 0.0); Value up6_47633 = element(t103918, 1.0);
if (less(Value(std::fabs((num(H5_47630) - num(({ const Value t103919 = self; ({ const Value t103920[] = {s2_47629, z_47632, side7_47620}; invoke(t103919, NM(336), SITE(69542), t103920, uint32_t(3)); }); }))))), up6_47633, 1)) {
return Value(false);
}
}
for (Walk t103921(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t103921.next();) { Value d_47634 = t103921.now();
if (truthy(({ const Value t103922 = self; ({ const Value t103923[] = {Value(std::floor(({ Value t103924 = add(s2_47629, d_47634); (num(t103924) / G.STEP3_789); }))), side7_47620}; invoke(t103922, NM(171), SITE(69543), t103923, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t103930 = less(side7_47620, Value(0.0), 0); !t103930 ? Value(t103930) : ({ Value t103926; t103926 = lengthOf(({ const Value t103927 = get(self, NM(62), SITE(69544)); const Value t103928 = get(t103927, NM(1321), SITE(69545)); if (t103928.none()) goto L103925; ({ const Value t103929[] = {Value(((num(X_47619) - num(R3_47622)) - 5.0)), add(add(X_47619, R3_47622), Value(5.0))}; call(t103928, t103927, t103929, uint32_t(2)); }); }), SITE(69546)); L103925: t103926; }); }))) {
return Value(false);
}
return Value(true);
}
// track 25856
Value w7263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47642 = c[0]; Value z_47643 = c[1]; Value side7_47644 = c[2]; 
Value w_47645 = get(self, NM(32), SITE(69562)); Value q2_47646 = ({ const Value t103953 = w_47645; ({ const Value t103954[] = {X_47642}; invoke(t103953, NM(87), SITE(69563), t103954, uint32_t(1)); }); });
if (truthy(({ const Value t103960 = ({ const Value t103957 = ({ const Value t103955 = self; ({ const Value t103956[] = {X_47642, side7_47644, Value(16.0)}; invoke(t103955, NM(356), SITE(69564), t103956, uint32_t(3)); }); }); truthy(t103957) ? t103957 : Value(less(get(q2_47646, NM(480), SITE(69565)), Value(0.02), 1)); }); truthy(t103960) ? t103960 : ({ const Value t103958 = self; ({ const Value t103959[] = {X_47642, side7_47644}; invoke(t103958, NM(463), SITE(69566), t103959, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t103961(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t103961.next();) { Value d_47649 = t103961.now();
if (truthy(({ const Value t103962 = self; ({ const Value t103963[] = {Value(std::floor(({ Value t103964 = add(X_47642, d_47649); (num(t103964) / G.STEP3_789); }))), side7_47644}; invoke(t103962, NM(171), SITE(69567), t103963, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t103970 = less(side7_47644, Value(0.0), 0); !t103970 ? Value(t103970) : ({ Value t103966; t103966 = lengthOf(({ const Value t103967 = get(self, NM(62), SITE(69568)); const Value t103968 = get(t103967, NM(1321), SITE(69569)); if (t103968.none()) goto L103965; ({ const Value t103969[] = {Value((num(X_47642) - 20.0)), add(X_47642, Value(20.0))}; call(t103968, t103967, t103969, uint32_t(2)); }); }), SITE(69570)); L103965: t103966; }); }))) {
return Value(false);
}
Value was_47647 = ({ const Value t103971 = w_47645; ({ const Value t103972[] = {X_47642}; invoke(t103971, NM(338), SITE(69571), t103972, uint32_t(1)); }); }); double at11_47648 = 45.0;
if ((std::fabs(({ Value t103975 = ({ const Value t103973 = self; ({ const Value t103974[] = {X_47642, Value(53.0), side7_47644}; invoke(t103973, NM(336), SITE(69572), t103974, uint32_t(3)); }); }); (num(t103975) - num(was_47647)); })) > 1.6)) {
return Value(false);
}
{ double e_47650 = 53.0;
for (; less(Value(e_47650), z_47643, 2); (void)(e_47650 = (e_47650 + 5.0))) {
{
Value h4_47651 = ({ const Value t103977 = self; ({ const Value t103978[] = {X_47642, Value(e_47650), side7_47644}; invoke(t103977, NM(336), SITE(69573), t103978, uint32_t(3)); }); });
if (({ double t103980 = std::fabs((num(h4_47651) - num(was_47647))); (t103980 > ((0.24 * ({ double t103979 = e_47650; (t103979 - at11_47648); })) + 0.3)); })) {
return Value(false);
}
(void)(was_47647 = h4_47651);
(void)(at11_47648 = e_47650);
}
} }
return Value(true);
}
// function 26930
Value w7350(const Call& c) { (void)c;   const Value w_47897 = c.fn->held_()[0]; const Value th_47896 = c.fn->held_()[1];  Value K_47898 = c[0]; Value i_47899 = c[1]; Value B8_47900 = c[2]; Value T4_47901 = c[3]; Value box10_47902 = c[4]; 
const Value t104713 = K_47898; needObject(t104713); Value css11_47903 = get(t104713, NM(188), SITE(70174)); Value L2_47904 = get(t104713, NM(190), SITE(70175)); Value c2_47905 = get(t104713, NM(99), SITE(70176)); Value F6_47906 = ({ const Value t104714[] = {Value(22.0)}; call(box10_47902, undefined, t104714, uint32_t(1)); }); double y_47907 = 4.75;
(void)({ const Value t104715 = c2_47905; invoke(t104715, NM(132), SITE(70177), nullptr, uint32_t(0)); });
(void)({ const Value t104716 = c2_47905; ({ const Value t104717[] = {({ const Value t104718 = B8_47900; ({ const Value t104719[] = {Value((-num(w_47897)))}; invoke(t104718, NM(76), SITE(70178), t104719, uint32_t(1)); }); }), ({ const Value t104720 = B8_47900; ({ const Value t104721[] = {Value(y_47907)}; invoke(t104720, NM(198), SITE(70179), t104721, uint32_t(1)); }); })}; invoke(t104716, NM(139), SITE(70180), t104717, uint32_t(2)); }); });
(void)({ const Value t104722 = c2_47905; ({ const Value t104723[] = {({ const Value t104724 = B8_47900; ({ const Value t104725[] = {w_47897}; invoke(t104724, NM(76), SITE(70181), t104725, uint32_t(1)); }); }), ({ const Value t104726 = B8_47900; ({ const Value t104727[] = {Value(y_47907)}; invoke(t104726, NM(198), SITE(70182), t104727, uint32_t(1)); }); })}; invoke(t104722, NM(138), SITE(70183), t104723, uint32_t(2)); }); });
(void)({ const Value t104728 = c2_47905; ({ const Value t104729[] = {({ const Value t104730 = F6_47906; ({ const Value t104731[] = {w_47897}; invoke(t104730, NM(76), SITE(70184), t104731, uint32_t(1)); }); }), ({ const Value t104732 = F6_47906; ({ const Value t104733[] = {Value(y_47907)}; invoke(t104732, NM(198), SITE(70185), t104733, uint32_t(1)); }); })}; invoke(t104728, NM(138), SITE(70186), t104729, uint32_t(2)); }); });
(void)({ const Value t104734 = c2_47905; ({ const Value t104735[] = {({ const Value t104736 = F6_47906; ({ const Value t104737[] = {Value((-num(w_47897)))}; invoke(t104736, NM(76), SITE(70187), t104737, uint32_t(1)); }); }), ({ const Value t104738 = F6_47906; ({ const Value t104739[] = {Value(y_47907)}; invoke(t104738, NM(198), SITE(70188), t104739, uint32_t(1)); }); })}; invoke(t104734, NM(138), SITE(70189), t104735, uint32_t(2)); }); });
(void)({ const Value t104740 = c2_47905; invoke(t104740, NM(137), SITE(70190), nullptr, uint32_t(0)); });
(void)({ const Value t104746 = ({ const Value t104741[] = {({ const Value t104742 = K_47898; ({ const Value t104743[] = {({ const Value t104744 = T4_47901; ({ const Value t104745[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t104744, NM(601), SITE(70191), t104745, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L2_47904, NM(179), SITE(70192)))))}; invoke(t104742, NM(189), SITE(70193), t104743, uint32_t(3)); }); })}; call(css11_47903, undefined, t104741, uint32_t(1)); }); set(c2_47905, NM(49), t104746, SITE(70194)); t104746; });
(void)({ const Value t104747 = c2_47905; invoke(t104747, NM(134), SITE(70195), nullptr, uint32_t(0)); });
(void)({ const Value t104748 = B8_47900; ({ const Value t104749[] = {Value((-num(w_47897))), Value(y_47907), Value((2.0 * num(w_47897))), th_47896, ({ const Value t104750 = T4_47901; ({ const Value t104751[] = {listed({Value(204.0), Value(206.0), Value(204.0)})}; invoke(t104750, NM(601), SITE(70196), t104751, uint32_t(1)); }); })}; invoke(t104748, NM(227), SITE(70197), t104749, uint32_t(5)); }); });
(void)({ const Value t104752 = B8_47900; ({ const Value t104753[] = {Value((-num(w_47897))), Value((y_47907 + (num(th_47896) * 0.32))), Value((2.0 * num(w_47897))), Value((num(th_47896) * 0.36)), ({ const Value t104754[] = {({ const Value t104755 = T4_47901; ({ const Value t104756[] = {get(T4_47901, NM(833), SITE(70198))}; invoke(t104755, NM(601), SITE(70199), t104756, uint32_t(1)); }); })}; call(css11_47903, undefined, t104754, uint32_t(1)); }), Value(false)}; invoke(t104752, NM(227), SITE(70200), t104753, uint32_t(6)); }); });
if (less(get(L2_47904, NM(179), SITE(70201)), Value(0.01), 1)) {
{
(void)({ const Value t104760 = ({ const Value t104757[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t104758 = L2_47904; ({ const Value t104759[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t104758, NM(171), SITE(70202), t104759, uint32_t(4)); }); }))))}; call(css11_47903, undefined, t104757, uint32_t(2)); }); set(c2_47905, NM(49), t104760, SITE(70203)); t104760; });
(void)({ const Value t104761 = c2_47905; ({ const Value t104762[] = {({ const Value t104763 = B8_47900; ({ const Value t104764[] = {Value((-num(w_47897)))}; invoke(t104763, NM(76), SITE(70204), t104764, uint32_t(1)); }); }), Value((num(({ const Value t104765 = B8_47900; ({ const Value t104766[] = {Value(y_47907)}; invoke(t104765, NM(198), SITE(70205), t104766, uint32_t(1)); }); })) - 1.0)), Value(({ double t104767 = (2.0 * num(w_47897)); (t104767 * num(get(B8_47900, NM(191), SITE(70206)))); })), Value(1.4)}; invoke(t104761, NM(235), SITE(70207), t104762, uint32_t(4)); }); });
}
}
return undefined;
}
// on13 27336
Value f7397(Value g_48042) { 
(void)({ const bool t105615 = true; set(g_48042, NM(896), Value(t105615), SITE(71016)); t105615; });
(void)({ const bool t105618 = ({ const bool t105617 = ({ const bool t105616 = false; set(g_48042, NM(514), Value(t105616), SITE(71017)); t105616; }); set(g_48042, NM(1313), Value(t105617), SITE(71018)); t105617; }); set(g_48042, NM(474), Value(t105618), SITE(71019)); t105618; });
return undefined;
}
// function 27393
Value w7404(const Call& c) { Globals& G = *now_; (void)c;   const Value i_48143 = c.fn->held_()[0]; const Value K_48142 = c.fn->held_()[1];  Value g_48144 = c[0]; 
Value z_48145 = ({ const Value t105673[] = {Value(({ Value t105674 = get(g_48144, NM(81), SITE(71086)); (num(t105674) - num(get(i_48143, NM(81), SITE(71087)))); })), get(g_48144, NM(820), SITE(71088))}; call(G.laneZ_871, undefined, t105673, uint32_t(2)); }); double k_48146 = std::cos(num(({ const Value t105675 = get(g_48144, NM(819), SITE(71089)); truthy(t105675) ? t105675 : Value(0.0); })));
(void)({ const double t105680 = ({ Value t105679 = ({ const Value t105676[] = {Value(((20.0 - std::fabs(({ Value t105677 = get(g_48144, NM(81), SITE(71090)); (num(t105677) - num(get(i_48143, NM(81), SITE(71091)))); }))) / 6.0))}; call(G.clamp_25, undefined, t105676, uint32_t(1)); }); (num(t105679) * num(({ const Value t105678[] = {Value(((num(get(g_48144, NM(820), SITE(71092))) - 3.0) / 5.0))}; call(G.clamp_25, undefined, t105678, uint32_t(1)); }))); }); set(g_48144, NM(280), Value(t105680), SITE(71093)); t105680; });
Value ride4_48147 = ((k_48146 > 0.998) ? Value(function(w7405, "", 0, {K_48142, g_48144, z_48145}, 2)) : Value(function(w7406, "", 0, {K_48142, g_48144, z_48145, Value(k_48146)}, 2)));
return listed({z_48145, (truthy(get(g_48144, NM(2620), SITE(71094))) ? Value(function(w7407, "", 0, {K_48142, g_48144, z_48145}, 2)) : ride4_48147)});
}
// group2 29152
Value w7453(const Call& c) { (void)c;     Value S37_48287 = c[0]; Value who4_48288 = c[1]; Value n3_48289 = c[2]; Value t106294 = c[3]; if (t106294.undef()) t106294 = TX(35); Value from3_48290 = t106294; Value t106295 = c[4]; if (t106295.undef()) t106295 = Value(0.9); Value gap3_48291 = t106295; 
return ({ const Value t106296 = global(NM(126), SITE(71546)); ({ const Value t106297[] = {made(SHAPE(9), {n3_48289}), Value(function(w7454, "", 2, {S37_48287, who4_48288, from3_48290, gap3_48291}, 2))}; invoke(t106296, NM(127), SITE(71547), t106297, uint32_t(2)); }); });
}
// function 30489
Value w7464(const Call& c) { (void)c;   const Value S37_48302 = c.fn->held_()[0]; const Value eat_48309 = c.fn->held_()[1];  Value a2_48318 = c[0]; 
const Value t106444 = listOf((truthy(({ const Value t106442 = S37_48302; ({ const Value t106443[] = {Value(0.32)}; invoke(t106442, NM(571), SITE(71652), t106443, uint32_t(1)); }); })) ? listed({TX(991)}) : (truthy(({ const Value t106440 = S37_48302; ({ const Value t106441[] = {Value(0.15)}; invoke(t106440, NM(571), SITE(71651), t106441, uint32_t(1)); }); })) ? listed({TX(847)}) : ({ const Value t106438 = S37_48302; ({ const Value t106439[] = {eat_48309}; invoke(t106438, NM(887), SITE(71650), t106439, uint32_t(1)); }); })))); Value p_48319 = element(t106444, 0.0); Value h4_48320 = element(t106444, 1.0); Value c2_48321 = element(t106444, 2.0);
return ({ const Value t106445 = a2_48318; ({ const Value t106446[] = {p_48319, ({ const Value t106447 = S37_48302; ({ const Value t106448[] = {Value(4.0), Value(9.0)}; invoke(t106447, NM(86), SITE(71653), t106448, uint32_t(2)); }); }), made(SHAPE(95), {h4_48320, c2_48321})}; invoke(t106445, NM(890), SITE(71654), t106446, uint32_t(3)); }); });
}
// function 32445
static Sleeper g7520(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48479 = c[0]; 
Value a2_48480 = ({ const Value t107559 = S37_48479; ({ const Value t107560[] = {TX(653), TX(35)}; invoke(t107559, NM(888), SITE(72458), t107560, uint32_t(2)); }); }); Value b_48481 = ({ const Value t107561 = S37_48479; ({ const Value t107562[] = {TX(867), TX(35)}; invoke(t107561, NM(888), SITE(72459), t107562, uint32_t(2)); }); });
(void)({ const Value t107563 = b_48481; const Value t107565 = get(t107563, NM(0), SITE(72460)); const double t107566 = (num(t107565) - 1.0); set(t107563, NM(0), Value(t107566), SITE(72461)); t107566; });
(void)(co_await Each{({ const Value t107567 = S37_48479; ({ const Value t107568[] = {({ const Value t107569 = a2_48480; ({ const Value t107570[] = {Value((num(get(S37_48479, NM(0), SITE(72462))) - 0.6)), get(S37_48479, NM(74), SITE(72463))}; invoke(t107569, NM(886), SITE(72464), t107570, uint32_t(2)); }); }), ({ const Value t107571 = b_48481; ({ const Value t107572[] = {add(get(S37_48479, NM(0), SITE(72465)), Value(0.6)), get(S37_48479, NM(74), SITE(72466))}; invoke(t107571, NM(886), SITE(72467), t107572, uint32_t(2)); }); })}; invoke(t107567, NM(232), SITE(72468), t107568, uint32_t(2)); }); })});
(void)({ const double t107573 = 1.0; set(a2_48480, NM(85), Value(t107573), SITE(72469)); t107573; });
(void)({ const double t107574 = (-1.0); set(b_48481, NM(85), Value(t107574), SITE(72470)); t107574; });
(void)({ const Value t107575 = S37_48479; ({ const Value t107576[] = {TX(904), Value((-20.0)), a2_48480}; invoke(t107575, NM(870), SITE(72471), t107576, uint32_t(3)); }); });
{ double i_48482 = 0.0;
for (; (i_48482 < 4.0); (i_48482 = (i_48482 + 1.0))) {
(void)(co_await Each{({ const Value t107578 = S37_48479; ({ const Value t107579[] = {({ const Value t107580 = a2_48480; ({ const Value t107581[] = {(truthy(double(i32(i_48482) & i32(1.0))) ? TX(904) : TX(922)), ({ const Value t107582 = S37_48479; ({ const Value t107583[] = {Value(2.0), Value(4.0)}; invoke(t107582, NM(86), SITE(72472), t107583, uint32_t(2)); }); })}; invoke(t107580, NM(890), SITE(72473), t107581, uint32_t(2)); }); }), ({ const Value t107584 = b_48481; ({ const Value t107585[] = {(truthy(double(i32(i_48482) & i32(1.0))) ? TX(743) : TX(904)), ({ const Value t107586 = S37_48479; ({ const Value t107587[] = {Value(2.0), Value(4.0)}; invoke(t107586, NM(86), SITE(72474), t107587, uint32_t(2)); }); })}; invoke(t107584, NM(890), SITE(72475), t107585, uint32_t(2)); }); })}; invoke(t107578, NM(232), SITE(72476), t107579, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t107588 = S37_48479; ({ const Value t107589[] = {Value(0.6)}; invoke(t107588, NM(571), SITE(72477), t107589, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107590 = S37_48479; ({ const Value t107591[] = {({ const Value t107592 = a2_48480; ({ const Value t107593[] = {TX(773), Value(2.4)}; invoke(t107592, NM(890), SITE(72478), t107593, uint32_t(2)); }); }), ({ const Value t107594 = b_48481; ({ const Value t107595[] = {TX(922), Value(2.4), made(SHAPE(171), {Value(1.0)})}; invoke(t107594, NM(890), SITE(72479), t107595, uint32_t(3)); }); })}; invoke(t107590, NM(232), SITE(72480), t107591, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107596 = a2_48480; ({ const Value t107597[] = {Value((num(get(b_48481, NM(0), SITE(72481))) - 0.45)), get(S37_48479, NM(74), SITE(72482))}; invoke(t107596, NM(886), SITE(72483), t107597, uint32_t(2)); }); })});
(void)({ const double t107598 = (-1.0); set(b_48481, NM(85), Value(t107598), SITE(72484)); t107598; });
(void)(co_await Each{({ const Value t107599 = S37_48479; ({ const Value t107600[] = {({ const Value t107601 = a2_48480; ({ const Value t107602[] = {TX(1097), Value(3.5)}; invoke(t107601, NM(890), SITE(72485), t107602, uint32_t(2)); }); }), ({ const Value t107603 = b_48481; ({ const Value t107604[] = {TX(1097), Value(3.5)}; invoke(t107603, NM(890), SITE(72486), t107604, uint32_t(2)); }); })}; invoke(t107599, NM(232), SITE(72487), t107600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107605 = S37_48479; ({ const Value t107606[] = {({ const Value t107607 = a2_48480; ({ const Value t107608[] = {Value(1.0)}; invoke(t107607, NM(892), SITE(72488), t107608, uint32_t(1)); }); }), ({ const Value t107609 = b_48481; ({ const Value t107610[] = {Value(1.0)}; invoke(t107609, NM(892), SITE(72489), t107610, uint32_t(1)); }); })}; invoke(t107605, NM(232), SITE(72490), t107606, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t107611 = S37_48479; ({ const Value t107612[] = {({ const Value t107613 = b_48481; ({ const Value t107614[] = {Value(1.0), made(SHAPE(169), {Value(1.9)})}; invoke(t107613, NM(892), SITE(72491), t107614, uint32_t(2)); }); })}; invoke(t107611, NM(283), SITE(72492), t107612, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107615 = a2_48480; ({ const Value t107616[] = {TX(907), Value(2.0)}; invoke(t107615, NM(890), SITE(72493), t107616, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107617 = a2_48480; ({ const Value t107618[] = {TX(743), Value(3.0)}; invoke(t107617, NM(890), SITE(72494), t107618, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107619 = a2_48480; ({ const Value t107620[] = {Value(1.0), made(SHAPE(169), {Value(1.8)})}; invoke(t107619, NM(892), SITE(72495), t107620, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w7520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33695
Value w7589(const Call& c) { (void)c;   const Value R3_48700 = c.fn->held_()[0];   
return Value(less(get(R3_48700, NM(425), SITE(73321)), Value(0.9), 1));
}
// constructor 34166
Value w7650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_48894 = c[0]; Value guests2_48895 = c[1]; Value t109390 = c[2]; if (t109390.undef()) t109390 = Value(object()); const Value t109391 = t109390; needObject(t109391); Value t109392 = get(t109391, NM(1275), SITE(73868)); if (t109392.undef()) t109392 = get(global(NM(39), SITE(73869)), NM(1275), SITE(73870)); Value random_48896 = t109392; 
(void)({ const Value t109393 = w_48894; set(self, NM(32), t109393, SITE(73871)); t109393; });
(void)({ const Value t109394 = guests2_48895; set(self, NM(1370), t109394, SITE(73872)); t109394; });
(void)({ const Value t109395 = random_48896; set(self, NM(1274), t109395, SITE(73873)); t109395; });
(void)({ const Value t109396 = Value(array()); set(self, NM(2645), t109396, SITE(73874)); t109396; });
(void)({ const Value t109397 = Value(array()); set(self, NM(37), t109397, SITE(73875)); t109397; });
(void)({ const Value t109398 = Value(array()); set(self, NM(892), t109398, SITE(73876)); t109398; });
(void)({ const Value t109399 = construct(global(NM(428), SITE(73877)), nullptr, uint32_t(0)); set(self, NM(2643), t109399, SITE(73878)); t109399; });
(void)({ const double t109400 = 0.0; set(self, NM(2630), Value(t109400), SITE(73879)); t109400; });
(void)({ const double t109401 = 0.0; set(self, NM(93), Value(t109401), SITE(73880)); t109401; });
(void)({ const Value t109402 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(288), t109402, SITE(73881)); t109402; });
(void)({ const Value t109403 = made(SHAPE(1324), {Value(18.0), TX(12)}); set(self, NM(907), t109403, SITE(73882)); t109403; });
(void)({ const Value t109404 = Value(function(w7651, "", 0, {self}, 2)); set(guests2_48895, NM(96), t109404, SITE(73883)); t109404; });
(void)({ const Value t109405 = Value(function(w7654, "", 4, {guests2_48895, self}, 2)); set(guests2_48895, NM(2096), t109405, SITE(73884)); t109405; });
(void)({ const Value t109406 = Value(object()); set(self, NM(1784), t109406, SITE(73885)); t109406; });
(void)({ const Value t109407 = null; set(self, NM(469), t109407, SITE(73886)); t109407; });
(void)({ const Value t109408 = null; set(self, NM(1802), t109408, SITE(73887)); t109408; });
return self;
}
// function 34407
Value w7692(const Call& c) { (void)c;   const Value H5_48992 = c.fn->held_()[0]; const Value base9_48995 = c.fn->held_()[1];  Value p_49006 = c[0]; 
return made(SHAPE(1337), {p_49006, ({ const Value t109809 = element(H5_48992, get(p_49006, NM(1), SITE(74305))); truthy(t109809) ? t109809 : listed({base9_48995, Value(0.0)}); })});
}
// X 34651
Value f7745(Value v_49194, Value x_49186, Value m3_49188, Value d_49191) { 
return add(x_49186, Value(((num(v_49194) * num(m3_49188)) * num(d_49191))));
}
Value w7745(const Call& c) { (void)c; const Value x_49186 = c.fn->held_()[0]; const Value m3_49188 = c.fn->held_()[1]; const Value d_49191 = c.fn->held_()[2]; return Value(f7745(c[0], x_49186, m3_49188, d_49191)); }
// courier 34740
Value w7758(const Call& c) { Globals& G = *now_; (void)c;     Value K_49258 = c[0]; Value a2_49259 = c[1]; Value x_49260 = c[2]; Value y_49261 = c[3]; Value m3_49262 = c[4]; Value t_49263 = c[5]; Value line8_49264 = c[6]; 
Value P14_49265 = ({ const Value t110297[] = {K_49258, a2_49259, x_49260, y_49261, m3_49262, line8_49264}; call(G.pen2_997, undefined, t110297, uint32_t(6)); });
(void)({ const Value t110298 = P14_49265; ({ const Value t110299[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6274)}; invoke(t110298, NM(208), SITE(74711), t110299, uint32_t(5)); }); });
for (Walk t110300(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t110300.next();) { Value q2_49266 = t110300.now();
(void)({ const Value t110301[] = {P14_49265, t_49263, q2_49266, Value(0.12)}; call(G.wheel2_998, undefined, t110301, uint32_t(4)); });
}
(void)({ const Value t110302 = P14_49265; ({ const Value t110303[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t110304[] = {({ const Value t110305 = get(a2_49259, NM(121), SITE(74712)); truthy(t110305) ? t110305 : TX(6275); })}; call(t_49263, undefined, t110304, uint32_t(1)); })}; invoke(t110302, NM(242), SITE(74713), t110303, uint32_t(2)); }); });
(void)({ const Value t110306 = P14_49265; ({ const Value t110307[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t110308[] = {TX(6276)}; call(t_49263, undefined, t110308, uint32_t(1)); })}; invoke(t110306, NM(242), SITE(74714), t110307, uint32_t(2)); }); });
(void)({ const Value t110309 = P14_49265; ({ const Value t110310[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t110311[] = {TX(6277)}; call(t_49263, undefined, t110311, uint32_t(1)); }), Value(0.05)}; invoke(t110309, NM(195), SITE(74715), t110310, uint32_t(3)); }); });
(void)({ const Value t110312 = P14_49265; ({ const Value t110313[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_49264, Value(0.014)}; invoke(t110312, NM(195), SITE(74716), t110313, uint32_t(3)); }); });
(void)({ const Value t110314 = P14_49265; ({ const Value t110315[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t110316[] = {TX(1028)}; call(t_49263, undefined, t110316, uint32_t(1)); })}; invoke(t110314, NM(242), SITE(74717), t110315, uint32_t(2)); }); });
(void)({ const Value t110317 = P14_49265; ({ const Value t110318[] = {Value(0.4), Value(0.36), Value(0.03), TX(6278), Value(false)}; invoke(t110317, NM(207), SITE(74718), t110318, uint32_t(5)); }); });
return undefined;
}
// saucer 35079
Value w7812(const Call& c) { Globals& G = *now_; (void)c;     Value K_49706 = c[0]; Value a2_49707 = c[1]; Value x_49708 = c[2]; Value y_49709 = c[3]; Value m3_49710 = c[4]; 
Value P14_49711 = ({ const Value t110910[] = {K_49706, a2_49707, x_49708, y_49709, m3_49710}; call(G.pen2_997, undefined, t110910, uint32_t(5)); });
(void)({ const Value t110911 = P14_49711; ({ const Value t110912[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t110913 = K_49706; ({ const Value t110914[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t110913, NM(188), SITE(75011), t110914, uint32_t(2)); }); })}; invoke(t110911, NM(208), SITE(75012), t110912, uint32_t(5)); }); });
(void)({ const Value t110915 = P14_49711; ({ const Value t110916[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t110917 = K_49706; ({ const Value t110918[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t110917, NM(188), SITE(75013), t110918, uint32_t(2)); }); })}; invoke(t110915, NM(208), SITE(75014), t110916, uint32_t(5)); }); });
{ double i_49712 = 0.0;
for (; (i_49712 < 6.0); (i_49712 = (i_49712 + 1.0))) {
(void)({ const Value t110920 = P14_49711; ({ const Value t110921[] = {Value(((-1.7) + (i_49712 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t110922 = K_49706; ({ const Value t110923[] = {(({ double t110924 = Jmod(std::floor((num(get(K_49706, NM(94), SITE(75015))) * 6.0)), 6.0); (t110924 == i_49712); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t110922, NM(188), SITE(75016), t110923, uint32_t(2)); }); })}; invoke(t110920, NM(208), SITE(75017), t110921, uint32_t(5)); }); });
} }
return undefined;
}
// constructor 36275
Value w7847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_49905 = c[0]; 
(void)({ const Value t111630 = w_49905; set(self, NM(32), t111630, SITE(75558)); t111630; });
(void)({ const Value t111631 = null; set(self, NM(93), t111631, SITE(75559)); t111631; });
(void)({ const double t111632 = 0.0; set(self, NM(81), Value(t111632), SITE(75560)); t111632; });
(void)({ const double t111633 = 0.0; set(self, NM(141), Value(t111633), SITE(75561)); t111633; });
(void)({ const Value t111634 = construct(global(NM(369), SITE(75562)), nullptr, uint32_t(0)); set(self, NM(757), t111634, SITE(75563)); t111634; });
(void)({ const Value t111635 = construct(global(NM(369), SITE(75564)), nullptr, uint32_t(0)); set(self, NM(825), t111635, SITE(75565)); t111635; });
(void)({ const Value t111636 = construct(global(NM(369), SITE(75566)), nullptr, uint32_t(0)); set(self, NM(768), t111636, SITE(75567)); t111636; });
(void)({ const double t111637 = 0.0; set(self, NM(1420), Value(t111637), SITE(75568)); t111637; });
(void)({ const double t111638 = 0.0; set(self, NM(179), Value(t111638), SITE(75569)); t111638; });
return self;
}
// function 36428
Value w7865(const Call& c) { (void)c;     Value q2_50019 = c[0]; 
return get(q2_50019, NM(76), SITE(75821));
}
// nums 38227
Value w7933(const Call& c) { (void)c;     Value t_50309 = c[0]; 
return ({ const Value t112437 = ({ const Value t112436 = ({ const Value t112434 = t_50309; ({ const Value t112435[] = {regex(TX(1382), "g")}; invoke(t112434, NM(1014), SITE(76131), t112435, uint32_t(1)); }); }); truthy(t112436) ? t112436 : Value(array()); }); ({ const Value t112438[] = {Value(function(w7934, "", 1, {}, 2))}; invoke(t112437, NM(41), SITE(76132), t112438, uint32_t(1)); }); });
}
// at11 41043
Value f7943(Value x_50372, Value y_50373, Value B8_50355, Value P14_50356) { 
(void)({ const double t112552 = Jmin(num(element(B8_50355, 0.0)), num(x_50372)); put(B8_50355, Value(0.0), Value(t112552)); t112552; });
(void)({ const double t112553 = Jmin(num(element(B8_50355, 1.0)), num(y_50373)); put(B8_50355, Value(1.0), Value(t112553)); t112553; });
(void)({ const double t112554 = Jmax(num(element(B8_50355, 2.0)), num(x_50372)); put(B8_50355, Value(2.0), Value(t112554)); t112554; });
(void)({ const double t112555 = Jmax(num(element(B8_50355, 3.0)), num(y_50373)); put(B8_50355, Value(3.0), Value(t112555)); t112555; });
if (less(lengthOf(P14_50356, SITE(76183)), Value(400.0), 0)) {
(void)({ const Value t112556 = P14_50356; ({ const Value t112557[] = {listed({x_50372, y_50373})}; invoke(t112556, NM(5), SITE(76184), t112557, uint32_t(1)); }); });
}
return undefined;
}
// function 41239
Value w7960(const Call& c) { (void)c;   const Value d_50410 = c.fn->held_()[0];  Value m3_50419 = c[0]; 
return Value(({ double t112640 = ({ Value t112637 = element(m3_50419, 1.0); (num(t112637) * std::cos(num(get(d_50410, NM(735), SITE(76249))))); }); (t112640 - ({ double t112639 = ({ Value t112638 = element(m3_50419, 2.0); (num(t112638) - num(element(element(get(d_50410, NM(552), SITE(76250)), 0.0), 1.0))); }); (t112639 * std::sin(num(get(d_50410, NM(735), SITE(76251))))); })); }));
}
// function 45398
Value w8191(const Call& c) { (void)c;   const Value k_51772 = c.fn->held_()[0];  Value q2_51773 = c[0]; 
return Value((truthy(element(q2_51773, k_51772)) ? 1.0 : 0.0));
}
// puddle 46371
Value w8229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_52022 = c[0]; 
Value r_52023 = ({ const Value t115887[] = {get(self, NM(72), SITE(78189)), Value(2101.0), i_52022}; call(G.hash_29, undefined, t115887, uint32_t(3)); }); double a2_52024 = ({ double t115889 = (num(i_52022) * 26.0); (t115889 + (20.0 * num(({ const Value t115888[] = {get(self, NM(72), SITE(78190)), Value(2102.0), i_52022}; call(G.hash_29, undefined, t115888, uint32_t(3)); })))); }); double len_52025 = (2.2 + (7.0 * Jpow(num(({ const Value t115890[] = {get(self, NM(72), SITE(78191)), Value(2103.0), i_52022}; call(G.hash_29, undefined, t115890, uint32_t(3)); })), 2.0)));
return listed({Value(a2_52024), Value((a2_52024 + len_52025)), Value((0.6 + (9.0 * num(r_52023))))});
}
// shape11 47460
Value f8324(double a2_52507, double b_52508, double al_52509, Value col_52510, Value c2_52441, double N8_52461, Value hs_52462, double m3_52449, Value K_52439, Value q2_52440, Value time_52446, Value z_52448, double slim2_52455, double H5_52451, double tip2_52454, Value G14_52450) { 
Value l_52511 = f8320((-1.0), a2_52507, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450); Value r_52512 = f8320(1.0, b_52508, hs_52462, m3_52449, K_52439, q2_52440, time_52446, z_52448, slim2_52455, H5_52451, tip2_52454, G14_52450);
(void)({ const Value t117494 = c2_52441; invoke(t117494, NM(132), SITE(79454), nullptr, uint32_t(0)); });
(void)({ const Value t117495 = l_52511; ({ const Value t117496[] = {Value(function(w8325, "", 2, {c2_52441}, 2))}; invoke(t117495, NM(12), SITE(79455), t117496, uint32_t(1)); }); });
{ double i_52515 = N8_52461;
for (; (i_52515 >= 0.0); (i_52515 = (i_52515 - 1.0))) {
(void)({ const Value t117498 = c2_52441; ({ const Value t117499[] = {element(element(r_52512, i_52515), 0.0), element(element(r_52512, i_52515), 1.0)}; invoke(t117498, NM(138), SITE(79456), t117499, uint32_t(2)); }); });
} }
(void)({ const Value t117500 = c2_52441; invoke(t117500, NM(137), SITE(79457), nullptr, uint32_t(0)); });
(void)({ const double t117501 = al_52509; set(c2_52441, NM(151), Value(t117501), SITE(79458)); t117501; });
(void)({ const Value t117502 = col_52510; set(c2_52441, NM(49), t117502, SITE(79459)); t117502; });
(void)({ const Value t117503 = c2_52441; invoke(t117503, NM(134), SITE(79460), nullptr, uint32_t(0)); });
return undefined;
}
// arm3 49681
Value f8480(double x_53846, double y_53847, double a2_53848, double len_53849, double deep4_53850, Value l_53842, Value wide3_53841, Value s2_53840, Box* n3_53843) { Globals& G = *now_; 
double x12_53851 = (x_53846 + (std::sin(a2_53848) * len_53849)); double y12_53852 = (y_53847 + (std::cos(a2_53848) * len_53849));
(void)({ const Value t119871 = l_53842; ({ const Value t119872[] = {listed({Value(x_53846), Value(y_53847), Value(x12_53851), Value(y12_53852), Value(deep4_53850)})}; invoke(t119871, NM(5), SITE(81282), t119872, uint32_t(1)); }); });
if (!truthy(deep4_53850)) {
return undefined;
}
double k_53853 = ((deep4_53850 > 2.0) ? 3.0 : 2.0);
{ double i_53854 = 0.0;
for (; (i_53854 < k_53853); (i_53854 = (i_53854 + 1.0))) {
(void)({ double t119879 = ({ double t119877 = ((a2_53848 * 0.8) + ({ double t119875 = ((i_53854 - ((k_53853 - 1.0) / 2.0)) * num(wide3_53841)); (t119875 * (1.1 + (0.5 * num(({ const Value t119874[] = {s2_53840, (n3_53843->v = Value((num(n3_53843->v) + 1.0)))}; call(G.hash_29, undefined, t119874, uint32_t(2)); }))))); })); (t119877 + ((num(({ const Value t119876[] = {s2_53840, (n3_53843->v = Value((num(n3_53843->v) + 1.0)))}; call(G.hash_29, undefined, t119876, uint32_t(2)); })) - 0.5) * 0.2)); }); f8480(x12_53851, y12_53852, t119879, (len_53849 * (0.62 + (0.2 * num(({ const Value t119878[] = {s2_53840, (n3_53843->v = Value((num(n3_53843->v) + 1.0)))}; call(G.hash_29, undefined, t119878, uint32_t(2)); }))))), (deep4_53850 - 1.0), l_53842, wide3_53841, s2_53840, n3_53843); });
} }
return undefined;
}
// function 53841
Value w8512(const Call& c) { (void)c;   const Value h4_53987 = c.fn->held_()[0]; const Value a2_53985 = c.fn->held_()[1]; const double lean5_53989 = num(c.fn->held_()[2]); const Value b_53986 = c.fn->held_()[3];  Value __53995 = c[0]; Value e_53996 = c[1]; 
double u_53997 = ({ Value t120213 = add(e_53996, Value(0.6)); (num(t120213) / (num(h4_53987) * 2.2)); }); Value x_53998 = add(a2_53985, Value((lean5_53989 * u_53997))); double w_53999 = (0.24 - (0.08 * u_53997));
return listed({listed({Value((num(x_53998) - w_53999)), add(add(b_53986, Value((num(h4_53987) * u_53997))), Value(0.05))}), listed({x_53998, Value((num(add(b_53986, Value((num(h4_53987) * u_53997)))) - 0.05))}), listed({add(x_53998, Value(w_53999)), add(add(b_53986, Value((num(h4_53987) * u_53997))), Value(0.05))})});
}
// icefall 54247
Value w8543(const Call& c) { Globals& G = *now_; (void)c;     Value K_54253 = c[0]; Value i_54254 = c[1]; Value T4_54255 = c[2]; 
Value g_54256 = ({ const Value t120917 = K_54253; ({ const Value t120918[] = {Value(0.34), get(T4_54255, NM(191), SITE(81866))}; invoke(t120917, NM(349), SITE(81867), t120918, uint32_t(2)); }); }); Value P14_54257 = f89(K_54253, T4_54255, made(SHAPE(1148), {g_54256, Value((less(({ const Value t120919 = T4_54255; ({ const Value t120920[] = {Value(1.0)}; invoke(t120919, NM(97), SITE(81868), t120920, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t120921 = K_54253; needObject(t120921); Value c2_54258 = get(t120921, NM(99), SITE(81869)); Value css11_54259 = get(t120921, NM(188), SITE(81870)); Value mixc12_54260 = get(t120921, NM(189), SITE(81871)); Value L2_54261 = get(t120921, NM(190), SITE(81872)); double w_54262 = 330.0; double h4_54263 = 190.0; Value ice_54264 = ({ const Value t120922 = L2_54261; ({ const Value t120923[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t120922, NM(229), SITE(81873), t120923, uint32_t(1)); }); }); Value snow2_54265 = ({ const Value t120924[] = {({ const Value t120925 = K_54253; ({ const Value t120926[] = {get(i_54254, NM(74), SITE(81874)), ({ const Value t120927 = K_54253; ({ const Value t120928[] = {({ const Value t120929 = L2_54261; ({ const Value t120930[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t120929, NM(229), SITE(81875), t120930, uint32_t(1)); }); }), Value(1.0)}; invoke(t120927, NM(245), SITE(81876), t120928, uint32_t(2)); }); })}; invoke(t120925, NM(248), SITE(81877), t120926, uint32_t(2)); }); })}; call(css11_54259, undefined, t120924, uint32_t(1)); }); Value firn_54266 = listed({listed({Value((-250.0)), Value((h4_54263 - 60.0))}), listed({Value((-196.0)), Value((h4_54263 + 40.0))}), listed({Value((-150.0)), Value((h4_54263 + 66.0))}), listed({Value((-104.0)), Value((h4_54263 + 118.0))}), listed({Value((-64.0)), Value((h4_54263 + 128.0))}), listed({Value((-22.0)), Value((h4_54263 + 172.0))}), listed({Value(16.0), Value((h4_54263 + 146.0))}), listed({Value(58.0), Value((h4_54263 + 134.0))}), listed({Value(104.0), Value((h4_54263 + 92.0))}), listed({Value(160.0), Value((h4_54263 + 70.0))}), listed({Value(214.0), Value((h4_54263 + 22.0))}), listed({Value(250.0), Value((h4_54263 - 60.0))})});
(void)({ const Value t120931 = P14_54257; ({ const Value t120932[] = {firn_54266, snow2_54265}; invoke(t120931, NM(203), SITE(81878), t120932, uint32_t(2)); }); });
(void)({ const Value t120933 = P14_54257; ({ const Value t120934[] = {listed({listed({Value((-22.0)), Value((h4_54263 + 172.0))}), listed({Value(16.0), Value((h4_54263 + 146.0))}), listed({Value(58.0), Value((h4_54263 + 134.0))}), listed({Value(104.0), Value((h4_54263 + 92.0))}), listed({Value(160.0), Value((h4_54263 + 70.0))}), listed({Value(214.0), Value((h4_54263 + 22.0))}), listed({Value(250.0), Value((h4_54263 - 60.0))}), listed({Value(60.0), Value((h4_54263 - 40.0))}), listed({Value(34.0), Value((h4_54263 + 60.0))}), listed({Value((-4.0)), Value((h4_54263 + 108.0))})}), Value(0.1)}; invoke(t120933, NM(210), SITE(81879), t120934, uint32_t(2)); }); });
for (Walk t120935(listed({Value((-1.0)), Value(1.0)})); t120935.next();) { Value d_54269 = t120935.now();
{
Value at11_54270 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_54263 + 4.0))}), listed({Value(150.0), Value(((h4_54263 + 46.0) + (30.0 * num(({ const Value t120936 = T4_54255; ({ const Value t120937[] = {Value(3.0), d_54269}; invoke(t120936, NM(97), SITE(81880), t120937, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_54263 + 14.0))}), listed({Value(236.0), Value((h4_54263 + (34.0 * num(({ const Value t120938 = T4_54255; ({ const Value t120939[] = {Value(4.0), d_54269}; invoke(t120938, NM(97), SITE(81881), t120939, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_54263 * 0.74))}), listed({Value(360.0), Value((h4_54263 * 0.56))}), listed({Value(430.0), Value((h4_54263 * 0.3))}), listed({Value(520.0), Value((h4_54263 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_54271 = Value(array());
(void)({ const Value t120940 = at11_54270; ({ const Value t120941[] = {Value(function(w8544, "", 2, {at11_54270, l_54271, d_54269, i_54254}, 2))}; invoke(t120940, NM(12), SITE(81882), t120941, uint32_t(1)); }); });
(void)({ const Value t120942 = P14_54257; ({ const Value t120943[] = {l_54271, ({ const Value t120944 = K_54253; ({ const Value t120945[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t120944, NM(245), SITE(81883), t120945, uint32_t(2)); }); })}; invoke(t120942, NM(203), SITE(81884), t120943, uint32_t(2)); }); });
Value top2_54272 = ({ const Value t120946 = l_54271; ({ const Value t120947[] = {Value(14.0), Value(34.0)}; invoke(t120946, NM(187), SITE(81885), t120947, uint32_t(2)); }); });
(void)({ const Value t120948 = P14_54257; ({ const Value t120949[] = {({ Arr* t120950 = array(4); spread(t120950, ({ const Value t120951 = top2_54272; ({ const Value t120952[] = {Value(function(w8545, "", 1, {}, 2))}; invoke(t120951, NM(41), SITE(81886), t120952, uint32_t(1)); }); })); t120950->push(listed({Value((num(d_54269) * 470.0)), Value((-30.0))})); t120950->push(listed({Value((num(d_54269) * (less(d_54269, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t120950->push(listed({Value((num(d_54269) * 176.0)), Value(100.0)})); Value{t120950}; }), Value(0.13)}; invoke(t120948, NM(210), SITE(81887), t120949, uint32_t(2)); }); });
Value cap3_54273 = ({ const Value t120953 = l_54271; ({ const Value t120954[] = {Value(16.0), Value(48.0)}; invoke(t120953, NM(187), SITE(81888), t120954, uint32_t(2)); }); }); double deep4_54274 = (12.0 + (52.0 * num(get(K_54253, NM(300), SITE(81889)))));
(void)({ const Value t120955 = P14_54257; ({ const Value t120956[] = {({ Arr* t120957 = array(2); spread(t120957, cap3_54273); spread(t120957, ({ const Value t120960 = ({ const Value t120959 = ({ const Value t120958 = cap3_54273; invoke(t120958, NM(187), SITE(81890), nullptr, uint32_t(0)); }); invoke(t120959, NM(177), SITE(81891), nullptr, uint32_t(0)); }); ({ const Value t120961[] = {Value(function(w8546, "", 2, {d_54269, i_54254, Value(deep4_54274), Value(h4_54263)}, 2))}; invoke(t120960, NM(41), SITE(81892), t120961, uint32_t(1)); }); })); Value{t120957}; }), snow2_54265, Value(false)}; invoke(t120955, NM(203), SITE(81893), t120956, uint32_t(3)); }); });
Value v_54275 = Value(array()); Value s__54276 = Value(array());
{ double e_54289 = 0.0;
for (; (e_54289 < 16.0); (e_54289 = (e_54289 + 1.0))) {
{
double x_54290 = (130.0 + (330.0 * num(({ const Value t120963[] = {get(i_54254, NM(72), SITE(81894)), Value(e_54289), add(d_54269, Value(3.0))}; call(G.hash_29, undefined, t120963, uint32_t(3)); })))); double y_54291 = ({ Value t120966 = ({ const Value t120964[] = {Value((h4_54263 * 0.95)), Value(26.0), Value(((x_54290 - 130.0) / 370.0))}; call(G.mix_26, undefined, t120964, uint32_t(3)); }); (num(t120966) * (0.4 + (0.55 * num(({ const Value t120965[] = {get(i_54254, NM(72), SITE(81895)), Value(e_54289), add(d_54269, Value(4.0))}; call(G.hash_29, undefined, t120965, uint32_t(3)); }))))); });
(void)({ const Value t120967 = v_54275; ({ const Value t120968[] = {listed({listed({Value((num(d_54269) * x_54290)), Value(y_54291)}), listed({Value((num(d_54269) * (x_54290 + 7.0))), Value((y_54291 - 22.0))})})}; invoke(t120967, NM(5), SITE(81896), t120968, uint32_t(1)); }); });
if ((e_54289 < 11.0)) {
(void)({ const Value t120969 = s__54276; ({ const Value t120970[] = {listed({Value((num(d_54269) * x_54290)), Value(y_54291)})}; invoke(t120969, NM(5), SITE(81897), t120970, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t120971 = P14_54257; ({ const Value t120972[] = {v_54275, ({ const Value t120973[] = {G.BLACK2_263, Value(0.3)}; call(css11_54259, undefined, t120973, uint32_t(2)); }), Value(0.8)}; invoke(t120971, NM(205), SITE(81898), t120972, uint32_t(3)); }); });
for (Walk t120974(s__54276); t120974.next();) { const Value t120975 = listOf(t120974.now()); Value x_54292 = element(t120975, 0.0); Value y_54293 = element(t120975, 1.0);
{
double k_54294 = ({ double t120977 = (0.7 + (0.9 * num(({ const Value t120976[] = {get(i_54254, NM(72), SITE(81899)), Value(double(i32(num(x_54292)) | i32(0.0)))}; call(G.hash_29, undefined, t120976, uint32_t(2)); })))); (t120977 * (1.0 + (0.8 * num(get(K_54253, NM(300), SITE(81900)))))); });
(void)({ const Value t120978 = P14_54257; ({ const Value t120979[] = {listed({listed({Value((num(x_54292) - ((num(d_54269) * 15.0) * k_54294))), add(y_54293, Value((11.0 * k_54294)))}), listed({Value((num(x_54292) - ((num(d_54269) * 2.0) * k_54294))), add(y_54293, Value((9.0 * k_54294)))}), listed({add(x_54292, Value(((num(d_54269) * 13.0) * k_54294))), Value((num(y_54293) - (3.0 * k_54294)))}), listed({add(x_54292, Value(((num(d_54269) * 7.0) * k_54294))), Value((num(y_54293) - (3.5 * k_54294)))}), listed({Value((num(x_54292) - ((num(d_54269) * 4.0) * k_54294))), add(y_54293, Value((4.0 * k_54294)))})}), snow2_54265, Value(false)}; invoke(t120978, NM(203), SITE(81901), t120979, uint32_t(3)); }); });
}
}
}
}
Value I2_54267 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_54263 + 6.0))}), listed({Value((-96.0)), Value((h4_54263 + 20.0))}), listed({Value((-50.0)), Value((h4_54263 + 31.0))}), listed({Value(10.0), Value((h4_54263 + 27.0))}), listed({Value(64.0), Value((h4_54263 + 33.0))}), listed({Value(104.0), Value((h4_54263 + 18.0))}), listed({Value(130.0), Value((h4_54263 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t120980 = P14_54257; ({ const Value t120981[] = {I2_54267}; invoke(t120980, NM(202), SITE(81902), t120981, uint32_t(1)); }); });
Value G14_54268 = ({ const Value t120982 = c2_54258; ({ const Value t120983[] = {Value(0.0), ({ const Value t120984 = P14_54257; ({ const Value t120985[] = {Value((h4_54263 + 20.0))}; invoke(t120984, NM(198), SITE(81903), t120985, uint32_t(1)); }); }), Value(0.0), ({ const Value t120986 = P14_54257; ({ const Value t120987[] = {Value((-8.0))}; invoke(t120986, NM(198), SITE(81904), t120987, uint32_t(1)); }); })}; invoke(t120982, NM(225), SITE(81905), t120983, uint32_t(4)); }); });
(void)({ const Value t120988 = G14_54268; ({ const Value t120989[] = {Value(0.0), ({ const Value t120990[] = {({ const Value t120991 = K_54253; ({ const Value t120992[] = {({ const Value t120993[] = {ice_54264, ({ const Value t120994 = get(L2_54261, NM(305), SITE(81906)); truthy(t120994) ? t120994 : get(L2_54261, NM(238), SITE(81907)); }), Value(0.28)}; call(mixc12_54260, undefined, t120993, uint32_t(3)); }), Value(0.8)}; invoke(t120991, NM(245), SITE(81908), t120992, uint32_t(2)); }); })}; call(css11_54259, undefined, t120990, uint32_t(1)); })}; invoke(t120988, NM(226), SITE(81909), t120989, uint32_t(2)); }); });
(void)({ const Value t120995 = G14_54268; ({ const Value t120996[] = {Value(0.6), ({ const Value t120997[] = {({ const Value t120998 = K_54253; ({ const Value t120999[] = {({ const Value t121000[] = {({ const Value t121001 = L2_54261; ({ const Value t121002[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t121001, NM(229), SITE(81910), t121002, uint32_t(1)); }); }), get(L2_54261, NM(238), SITE(81911)), Value(0.16)}; call(mixc12_54260, undefined, t121000, uint32_t(3)); }), Value(0.75)}; invoke(t120998, NM(245), SITE(81912), t120999, uint32_t(2)); }); })}; call(css11_54259, undefined, t120997, uint32_t(1)); })}; invoke(t120995, NM(226), SITE(81913), t120996, uint32_t(2)); }); });
(void)({ const Value t121003 = G14_54268; ({ const Value t121004[] = {Value(1.0), ({ const Value t121005[] = {({ const Value t121006 = K_54253; ({ const Value t121007[] = {({ const Value t121008 = L2_54261; ({ const Value t121009[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t121008, NM(229), SITE(81914), t121009, uint32_t(1)); }); }), Value(0.65)}; invoke(t121006, NM(245), SITE(81915), t121007, uint32_t(2)); }); })}; call(css11_54259, undefined, t121005, uint32_t(1)); })}; invoke(t121003, NM(226), SITE(81916), t121004, uint32_t(2)); }); });
(void)({ const Value t121010 = G14_54268; set(c2_54258, NM(49), t121010, SITE(81917)); t121010; });
(void)({ const Value t121011 = c2_54258; invoke(t121011, NM(134), SITE(81918), nullptr, uint32_t(0)); });
(void)({ const Value t121012 = get(P14_54257, NM(196), SITE(81919)); set(c2_54258, NM(131), t121012, SITE(81920)); t121012; });
(void)({ const double t121013 = 0.8; set(c2_54258, NM(135), Value(t121013), SITE(81921)); t121013; });
(void)({ const Value t121014 = c2_54258; invoke(t121014, NM(136), SITE(81922), nullptr, uint32_t(0)); });
{
Value l_54295 = Value(array()); double al_54296 = (1.0 - (0.75 * num(get(K_54253, NM(300), SITE(81923)))));
{ double e_54298 = 0.0;
for (; (e_54298 < 15.0); (e_54298 = (e_54298 + 1.0))) {
{
double b_54299 = (6.0 + (e_54298 * 13.4)); double u_54300 = (b_54299 / h4_54263); double W6_54301 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_54300) * M_PI) * 0.5)))) + 6.0);
{ double q2_54302 = 0.0;
for (; (q2_54302 < 4.0); (q2_54302 = (q2_54302 + 1.0))) {
{
double a2_54303 = ((-W6_54301) + (((2.0 * W6_54301) * ({ double t121018 = (q2_54302 + 0.2); (t121018 + (0.6 * num(({ const Value t121017[] = {get(i_54254, NM(72), SITE(81924)), Value(e_54298), Value(q2_54302)}; call(G.hash_29, undefined, t121017, uint32_t(3)); })))); })) / 4.0)); double s2_54304 = (W6_54301 * 0.2);
(void)({ const Value t121019 = l_54295; ({ const Value t121020[] = {listed({listed({Value((a2_54303 - s2_54304)), Value((b_54299 - 3.0))}), listed({Value(a2_54303), Value(((b_54299 + 3.0) + (3.0 * num(({ const Value t121021[] = {Value(e_54298), Value(q2_54302)}; call(G.hash_29, undefined, t121021, uint32_t(2)); })))))}), listed({Value((a2_54303 + s2_54304)), Value((b_54299 - 2.0))})})}; invoke(t121019, NM(5), SITE(81925), t121020, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t121022 = P14_54257; ({ const Value t121023[] = {l_54295, ({ const Value t121024[] = {({ const Value t121025 = L2_54261; ({ const Value t121026[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t121025, NM(229), SITE(81926), t121026, uint32_t(1)); }); }), Value((0.75 * al_54296))}; call(css11_54259, undefined, t121024, uint32_t(2)); }), Value(0.9)}; invoke(t121022, NM(205), SITE(81927), t121023, uint32_t(3)); }); });
Value m22_54297 = Value(array());
for (Walk t121027(listed({Value((-0.32)), Value(0.3)})); t121027.next();) { Value d_54305 = t121027.now();
(void)({ const Value t121028 = m22_54297; ({ const Value t121029[] = {listed({listed({Value((num(d_54305) * 60.0)), Value((h4_54263 + 20.0))}), listed({Value((num(d_54305) * 150.0)), Value(120.0)}), listed({Value((num(d_54305) * 170.0)), Value(60.0)}), listed({Value((num(d_54305) * 260.0)), Value(4.0)})})}; invoke(t121028, NM(5), SITE(81928), t121029, uint32_t(1)); }); });
}
(void)({ const Value t121030 = P14_54257; ({ const Value t121031[] = {m22_54297, ({ const Value t121032[] = {({ const Value t121033 = L2_54261; ({ const Value t121034[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t121033, NM(229), SITE(81929), t121034, uint32_t(1)); }); }), Value((0.7 * al_54296))}; call(css11_54259, undefined, t121032, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P14_54257, NM(191), SITE(81930))))))}; invoke(t121030, NM(205), SITE(81931), t121031, uint32_t(3)); }); });
}
(void)({ const Value t121035 = P14_54257; ({ const Value t121036[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t121037[] = {({ const Value t121038 = L2_54261; ({ const Value t121039[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t121038, NM(229), SITE(81932), t121039, uint32_t(1)); }); })}; call(css11_54259, undefined, t121037, uint32_t(1)); })}; invoke(t121035, NM(203), SITE(81933), t121036, uint32_t(2)); }); });
(void)({ const Value t121040[] = {K_54253, P14_54257, Value((w_54262 + 60.0)), Value(12.0), add(get(i_54254, NM(72), SITE(81934)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_1457, undefined, t121040, uint32_t(6)); });
(void)({ const Value t121041 = P14_54257; ({ const Value t121042[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t121043[] = {({ const Value t121044[] = {get(L2_54261, NM(238), SITE(81935)), G.WHITE2_261, Value(0.4)}; call(mixc12_54260, undefined, t121044, uint32_t(3)); }), Value(0.8)}; call(css11_54259, undefined, t121043, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P14_54257, NM(191), SITE(81936))))))}; invoke(t121041, NM(205), SITE(81937), t121042, uint32_t(3)); }); });
return undefined;
}
// out2 54661
Value w8578(const Call& c) { (void)c;     Value K_54527 = c[0]; 
return Value((less(get(get(K_54527, NM(91), SITE(82374)), NM(69), SITE(82375)), Value(0.3), 0) && less(get(get(K_54527, NM(190), SITE(82376)), NM(321), SITE(82377)), Value((-14.0)), 1)));
}
// coaster 54911
Value w8609(const Call& c) { Globals& G = *now_; (void)c;     Value K_54666 = c[0]; Value i_54667 = c[1]; 
const Value t122102 = K_54666; needObject(t122102); Value c2_54668 = get(t122102, NM(99), SITE(82617)); double d_54669 = (truthy(double(i32(num(get(i_54667, NM(72), SITE(82618)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_54670 = 90.0;
if ((({ Value t122103 = element(f8613(0.0, K_54666, i_54667, d_54669), 0.0); less(t122103, Value((num(get(get(K_54666, NM(204), SITE(82619)), NM(0), SITE(82620))) - 260.0)), 0); }) || ({ Value t122104 = element(f8613(0.0, K_54666, i_54667, d_54669), 0.0); less(t122104, add(get(K_54666, NM(264), SITE(82621)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_54675 = ({ const Value t122105[] = {K_54666, Value(160.0)}; call(G.matAt2_1465, undefined, t122105, uint32_t(2)); });
(void)({ const Value t122106 = c2_54668; invoke(t122106, NM(132), SITE(82622), nullptr, uint32_t(0)); });
{ double e_54680 = 0.0;
for (; (e_54680 <= n3_54670); (void)(e_54680 = (e_54680 + 3.0))) {
{
double u_54681 = (e_54680 / n3_54670); const Value t122108 = listOf(f8613(u_54681, K_54666, i_54667, d_54669)); Value x_54682 = element(t122108, 0.0); Value y_54683 = element(t122108, 1.0);
(void)({ const Value t122109 = c2_54668; ({ const Value t122110[] = {x_54682, y_54683}; invoke(t122109, NM(139), SITE(82623), t122110, uint32_t(2)); }); });
(void)({ const Value t122111 = c2_54668; ({ const Value t122112[] = {x_54682, ({ const Value t122113 = K_54666; ({ const Value t122114[] = {({ const Value t122115 = get(K_54666, NM(62), SITE(82624)); ({ const Value t122116[] = {f8611(u_54681, i_54667, d_54669), Value(f8610(u_54681))}; invoke(t122115, NM(6), SITE(82625), t122116, uint32_t(2)); }); }), Value(f8610(u_54681))}; invoke(t122113, NM(261), SITE(82626), t122114, uint32_t(2)); }); })}; invoke(t122111, NM(138), SITE(82627), t122112, uint32_t(2)); }); });
}
} }
(void)({ const Value t122118 = ({ const Value t122117[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_54675, undefined, t122117, uint32_t(1)); }); set(c2_54668, NM(131), t122118, SITE(82628)); t122118; });
(void)({ const double t122119 = 0.8; set(c2_54668, NM(135), Value(t122119), SITE(82629)); t122119; });
(void)({ const Value t122120 = c2_54668; invoke(t122120, NM(136), SITE(82630), nullptr, uint32_t(0)); });
for (Walk t122121(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t122121.next();) { const Value t122122 = listOf(t122121.now()); Value o_54684 = element(t122122, 0.0); Value w_54685 = element(t122122, 1.0); Value q2_54686 = element(t122122, 2.0);
{
(void)({ const Value t122123 = c2_54668; invoke(t122123, NM(132), SITE(82631), nullptr, uint32_t(0)); });
{ double e_54687 = 0.0;
for (; (e_54687 <= n3_54670); (e_54687 = (e_54687 + 1.0))) {
{
const Value t122125 = listOf(f8613((e_54687 / n3_54670), K_54666, i_54667, d_54669)); Value x_54688 = element(t122125, 0.0); Value y_54689 = element(t122125, 1.0);
(void)({ const Value t122126 = c2_54668; const Value t122127 = element(t122126, (truthy(e_54687) ? TX(87) : TX(88))); ({ const Value t122128[] = {x_54688, add(y_54689, o_54684)}; call(t122127, t122126, t122128, uint32_t(2)); }); });
}
} }
(void)({ const Value t122130 = ({ const Value t122129[] = {q2_54686}; call(mat5_54675, undefined, t122129, uint32_t(1)); }); set(c2_54668, NM(131), t122130, SITE(82632)); t122130; });
(void)({ const Value t122131 = w_54685; set(c2_54668, NM(135), t122131, SITE(82633)); t122131; });
(void)({ const Value t122132 = c2_54668; invoke(t122132, NM(136), SITE(82634), nullptr, uint32_t(0)); });
}
}
{
const Value t122139 = listOf(listed({({ const Value t122133 = K_54666; ({ const Value t122134[] = {f8611(0.0, i_54667, d_54669), Value(f8610(0.0))}; invoke(t122133, NM(260), SITE(82635), t122134, uint32_t(2)); }); }), ({ const Value t122135 = K_54666; ({ const Value t122136[] = {({ const Value t122137 = get(K_54666, NM(62), SITE(82636)); ({ const Value t122138[] = {f8611(0.0, i_54667, d_54669), Value(f8610(0.0))}; invoke(t122137, NM(6), SITE(82637), t122138, uint32_t(2)); }); }), Value(f8610(0.0))}; invoke(t122135, NM(261), SITE(82638), t122136, uint32_t(2)); }); })})); Value x_54690 = element(t122139, 0.0); Value y_54691 = element(t122139, 1.0); double m3_54692 = ({ Value t122141 = get(K_54666, NM(154), SITE(82639)); (num(t122141) / num(({ double t122140 = f8610(0.0); add(Value(t122140), get(K_54666, NM(249), SITE(82640))); }))); });
(void)({ Value t122143 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f8614(t122143, ({ const Value t122142[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_54675, undefined, t122142, uint32_t(1)); }), c2_54668, x_54690, d_54669, m3_54692, y_54691, K_54666); });
(void)({ Value t122146 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f8614(t122146, (less(get(K_54666, NM(300), SITE(82641)), Value(0.3), 1) ? ({ const Value t122144[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_54675, undefined, t122144, uint32_t(1)); }) : ({ const Value t122145[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_54675, undefined, t122145, uint32_t(1)); })), c2_54668, x_54690, d_54669, m3_54692, y_54691, K_54666); });
(void)({ Value t122148 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f8614(t122148, ({ const Value t122147[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_54675, undefined, t122147, uint32_t(1)); }), c2_54668, x_54690, d_54669, m3_54692, y_54691, K_54666); });
(void)({ Value t122157 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f8614(t122157, ({ const Value t122149 = K_54666; ({ const Value t122150[] = {({ const Value t122151 = K_54666; ({ const Value t122152[] = {({ const Value t122153 = get(K_54666, NM(190), SITE(82642)); ({ const Value t122154[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t122153, NM(229), SITE(82643), t122154, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t122155 = get(K_54666, NM(190), SITE(82644)); ({ const Value t122156[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t122155, NM(171), SITE(82645), t122156, uint32_t(4)); }); }))))}; invoke(t122151, NM(189), SITE(82646), t122152, uint32_t(3)); }); })}; invoke(t122149, NM(188), SITE(82647), t122150, uint32_t(1)); }); }), c2_54668, x_54690, d_54669, m3_54692, y_54691, K_54666); });
}
if (((less(get(K_54666, NM(68), SITE(82648)), Value(9.0), 1) && less(get(K_54666, NM(68), SITE(82649)), Value(18.5), 0)) && less(get(get(K_54666, NM(91), SITE(82650)), NM(69), SITE(82651)), Value(0.4), 0))) {
{ double e_54699 = 0.0;
for (; (e_54699 < 4.0); (e_54699 = (e_54699 + 1.0))) {
{
double u_54700 = (1.0 - Jmod(({ double t122160 = ({ double t122159 = (num(get(K_54666, NM(94), SITE(82652))) / 34.0); (t122159 + (e_54699 / 4.0)); }); (t122160 + (num(get(i_54667, NM(72), SITE(82653))) * 0.1)); }), 1.0)); const Value t122161 = listOf(f8613(u_54700, K_54666, i_54667, d_54669)); Value x_54701 = element(t122161, 0.0); Value y_54702 = element(t122161, 1.0); double m3_54703 = ({ Value t122163 = get(K_54666, NM(154), SITE(82654)); (num(t122163) / num(({ double t122162 = f8610(u_54700); add(Value(t122162), get(K_54666, NM(249), SITE(82655))); }))); });
(void)({ const Value t122165 = ({ const Value t122164[] = {G.RED5_1461}; call(mat5_54675, undefined, t122164, uint32_t(1)); }); set(c2_54668, NM(49), t122165, SITE(82656)); t122165; });
(void)({ const Value t122166 = c2_54668; ({ const Value t122167[] = {Value((num(x_54701) - (0.8 * m3_54703))), Value((num(y_54702) - (0.45 * m3_54703))), Value((1.6 * m3_54703)), Value((0.5 * m3_54703))}; invoke(t122166, NM(235), SITE(82657), t122167, uint32_t(4)); }); });
for (Walk t122168(listed({Value((-0.35)), Value(0.3)})); t122168.next();) { Value a2_54704 = t122168.now();
{
(void)({ const Value t122172 = ({ const Value t122169[] = {({ Value t122171 = G.SUITS__1479; element(t122171, Jmod(({ double t122170 = (e_54699 * 2.0); (t122170 + double(less(a2_54704, Value(0.0), 1))); }), 6.0)); })}; call(mat5_54675, undefined, t122169, uint32_t(1)); }); set(c2_54668, NM(49), t122172, SITE(82658)); t122172; });
(void)({ const Value t122173 = c2_54668; ({ const Value t122174[] = {Value((num(add(x_54701, Value((num(a2_54704) * m3_54703)))) - (0.2 * m3_54703))), Value((num(y_54702) - (1.2 * m3_54703))), Value((0.42 * m3_54703)), Value((0.8 * m3_54703))}; invoke(t122173, NM(235), SITE(82659), t122174, uint32_t(4)); }); });
(void)({ const Value t122175 = c2_54668; invoke(t122175, NM(132), SITE(82660), nullptr, uint32_t(0)); });
(void)({ const Value t122176 = c2_54668; ({ const Value t122177[] = {add(x_54701, Value((num(a2_54704) * m3_54703))), Value((num(y_54702) - (1.4 * m3_54703))), Value((0.2 * m3_54703)), Value(0.0), Value(G.TAU6_260)}; invoke(t122176, NM(146), SITE(82661), t122177, uint32_t(5)); }); });
(void)({ const Value t122179 = ({ const Value t122178[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_54675, undefined, t122178, uint32_t(1)); }); set(c2_54668, NM(49), t122179, SITE(82662)); t122179; });
(void)({ const Value t122180 = c2_54668; invoke(t122180, NM(134), SITE(82663), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// hitch 57970
Value w8917(const Call& c) { (void)c;      
return undefined;
}
// function 58700
Value w8988(const Call& c) { (void)c;     Value R3_56473 = c[0]; 
return Value((truthy(get(R3_56473, NM(306), SITE(85271))) ? 1.0 : 0.0));
}
// function 58997
Value w9013(const Call& c) { Globals& G = *now_; (void)c;   const Value x_56565 = c.fn->held_()[0]; const Value y_56566 = c.fn->held_()[1]; const double m3_56555 = num(c.fn->held_()[2]); const Value ink_56560 = c.fn->held_()[3]; const Value r_56564 = c.fn->held_()[4];  Value K2_56573 = c[0]; 
return ({ const Value t126586 = global(NM(2), SITE(85405)); ({ const Value t126587[] = {f89(K2_56573, made(SHAPE(29), {x_56565, y_56566, Value(m3_56555), ({ const Value t126588[] = {K2_56573}; call(G.near5_1567, undefined, t126588, uint32_t(1)); }), ink_56560, r_56564}), undefined), made(SHAPE(1484), {K2_56573, ({ const Value t126589[] = {K2_56573, x_56565, y_56566, Value(m3_56555), ink_56560}; call(G.pen3_1569, undefined, t126589, uint32_t(5)); })})}; invoke(t126586, NM(400), SITE(85406), t126587, uint32_t(2)); }); });
}
// function 59760
Value w9055(const Call& c) { (void)c;   const Value K_56668 = c.fn->held_()[0]; const Value k_56669 = c.fn->held_()[1];  Value X_56670 = c[0]; 
return ({ const Value t126734 = get(K_56668, NM(90), SITE(85476)); ({ const Value t126735[] = {X_56670, Value(function(w9056, "", 1, {k_56669}, 2))}; invoke(t126734, NM(266), SITE(85477), t126735, uint32_t(2)); }); });
}
// rockpile 60352
Value w9100(const Call& c) { Globals& G = *now_; (void)c;     Value K_56882 = c[0]; Value i_56883 = c[1]; Value T4_56884 = c[2]; 
Value P14_56885 = ({ const Value t127133[] = {K_56882, T4_56884, made(SHAPE(1143), {Value(Jmax(1.0, ((1.5 / num(get(T4_56884, NM(191), SITE(85708)))) * 0.7)))})}; call(G.kit3_1717, undefined, t127133, uint32_t(3)); }); Value s2_56886 = get(i_56883, NM(72), SITE(85709)); Value l_56887 = Value(array());
{ double e_56888 = 0.0;
for (; (e_56888 < 15.0); (e_56888 = (e_56888 + 1.0))) {
{
double u_56889 = ((num(({ const Value t127135[] = {s2_56886, Value(e_56888)}; call(G.hash_29, undefined, t127135, uint32_t(2)); })) * 2.0) - 1.0); double v_56890 = Jpow(num(({ const Value t127136[] = {s2_56886, Value(e_56888), Value(1.0)}; call(G.hash_29, undefined, t127136, uint32_t(3)); })), 1.3); double w_56891 = (4.0 + (6.0 * num(({ const Value t127137[] = {s2_56886, Value(e_56888), Value(2.0)}; call(G.hash_29, undefined, t127137, uint32_t(3)); }))));
(void)({ const Value t127138 = l_56887; ({ const Value t127139[] = {listed({Value(((u_56889 * 20.0) * (1.0 - (0.5 * v_56890)))), Value((((v_56890 * 12.0) * (1.0 - (0.5 * std::fabs(u_56889)))) - 1.4)), Value(w_56891), Value((w_56891 * (0.6 + (0.35 * num(({ const Value t127140[] = {s2_56886, Value(e_56888), Value(3.0)}; call(G.hash_29, undefined, t127140, uint32_t(3)); })))))), Value(e_56888)})}; invoke(t127138, NM(5), SITE(85710), t127139, uint32_t(1)); }); });
}
} }
(void)({ const Value t127141 = l_56887; ({ const Value t127142[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)}), listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t127141, NM(5), SITE(85711), t127142, uint32_t(5)); }); });
(void)({ const Value t127143 = l_56887; ({ const Value t127144[] = {Value(function(w9101, "", 2, {}, 2))}; invoke(t127143, NM(21), SITE(85712), t127144, uint32_t(1)); }); });
for (Walk t127145(l_56887); t127145.next();) { const Value t127146 = listOf(t127145.now()); Value a2_56894 = element(t127146, 0.0); Value b_56895 = element(t127146, 1.0); Value w_56896 = element(t127146, 2.0); Value h4_56897 = element(t127146, 3.0); Value e_56898 = element(t127146, 4.0);
(void)({ const Value t127147[] = {K_56882, P14_56885, a2_56894, b_56895, w_56896, h4_56897, add(s2_56886, Value((num(e_56898) * 11.0))), ({ Value t127148 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t127148, Jmod(num(e_56898), 3.0)); })}; call(G.block2_1728, undefined, t127147, uint32_t(8)); });
}
return undefined;
}
// function 60481
Value w9114(const Call& c) { (void)c;     Value a2_56977 = c[0]; Value b_56978 = c[1]; 
return Value(({ Value t127406 = element(b_56978, 1.0); (num(t127406) - num(element(a2_56977, 1.0))); }));
}
// function 60798
Value w9140(const Call& c) { (void)c;     Value a2_57159 = c[0]; 
return listed({listed({a2_57159, Value(0.0)}), listed({a2_57159, Value(12.0)})});
}
// function 60893
Value w9147(const Call& c) { (void)c;     Value v_57208 = c[0]; 
return Value((num(v_57208) * 0.5));
}
// h4 61712
Value f9237(double j_57749, Value q2_57741, Box* e_57746) { Globals& G = *now_; 
return ({ const Value t129569[] = {get(q2_57741, NM(78), SITE(87213)), e_57746->v, Value((j_57749 + 60.0))}; call(G.hash_29, undefined, t129569, uint32_t(3)); });
}
// canyonwalk 61947
Value w9265(const Call& c) { Globals& G = *now_; (void)c;     Value K_57893 = c[0]; Value q2_57894 = c[1]; Value T4_57895 = c[2]; 
(void)({ const Value t129918[] = {K_57893, q2_57894, Value(2.0), Value(7.0), made(SHAPE(1512), {TX(60), Value(2.0), TX(6730)})}; call(G.walkers_1757, undefined, t129918, uint32_t(5)); });
return undefined;
}
// muletrain 61957
Value w9267(const Call& c) { Globals& G = *now_; (void)c;     Value K_57903 = c[0]; Value q2_57904 = c[1]; Value T4_57905 = c[2]; 
Value g_57906 = ({ const Value t129929[] = {K_57903, Value(130.0), Value(1.3), Value((num(({ const Value t129930 = T4_57905; ({ const Value t129931[] = {Value(1.0)}; invoke(t129930, NM(97), SITE(87452), t129931, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t129929, uint32_t(4)); }); Value P14_57907 = f89(K_57903, T4_57905, undefined);
{ double e_57908 = 0.0;
for (; (e_57908 < 5.0); (e_57908 = (e_57908 + 1.0))) {
{
double X_57909 = ({ Value t129935 = ({ Value t129933 = get(q2_57904, NM(81), SITE(87453)); add(t129933, get(g_57906, NM(0), SITE(87454))); }); (num(t129935) - (({ Value t129934 = get(g_57906, NM(85), SITE(87455)); (num(t129934) * e_57908); }) * 3.1)); }); const Value t129938 = listOf(({ const Value t129936 = T4_57905; ({ const Value t129937[] = {Value(X_57909)}; invoke(t129936, NM(6), SITE(87456), t129937, uint32_t(1)); }); })); Value x_57910 = element(t129938, 0.0); Value y_57911 = element(t129938, 1.0); Value Q_57912 = ({ Value t129940 = ({ Obj* t129939 = object(3); copyInto(t129939, T4_57905); t129939->put(NM(0), x_57910); t129939->put(NM(33), y_57911); Value{t129939}; }); f89(K_57903, t129940, made(SHAPE(171), {get(g_57906, NM(85), SITE(87457))})); });
(void)({ const Value t129941 = K_57903; ({ const Value t129942[] = {TX(752), Value(X_57909), get(q2_57904, NM(74), SITE(87458)), made(SHAPE(1513), {get(g_57906, NM(85), SITE(87459)), Value(({ double t129943 = (num(get(K_57903, NM(94), SITE(87460))) * 3.0); (t129943 + e_57908); })), Value(1.05), ({ Value t129944 = listed({TX(7029), TX(6667), TX(7030), TX(7031), TX(7032)}); element(t129944, e_57908); })})}; invoke(t129941, NM(914), SITE(87461), t129942, uint32_t(4)); }); });
if (truthy(e_57908)) {
{
(void)({ const Value t129945 = Q_57912; ({ const Value t129946[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t129947 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t129947, double(i32(e_57908) & i32(1.0))); })}; invoke(t129945, NM(204), SITE(87462), t129946, uint32_t(5)); }); });
(void)({ const Value t129948 = Q_57912; ({ const Value t129949[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t129948, NM(205), SITE(87463), t129949, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t129950 = Q_57912; ({ const Value t129951[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T4_57905, NM(191), SITE(87464))))))}; invoke(t129950, NM(205), SITE(87465), t129951, uint32_t(3)); }); });
(void)({ const Value t129952 = Q_57912; ({ const Value t129953[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_57905, NM(191), SITE(87466))))))}; invoke(t129952, NM(205), SITE(87467), t129953, uint32_t(3)); }); });
(void)({ const Value t129954 = Q_57912; ({ const Value t129955[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t129954, NM(207), SITE(87468), t129955, uint32_t(5)); }); });
(void)({ const Value t129956 = Q_57912; ({ const Value t129957[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t129956, NM(203), SITE(87469), t129957, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// ranger 62643
Value w9340(const Call& c) { Globals& G = *now_; (void)c;     Value K_58309 = c[0]; Value q2_58310 = c[1]; Value T4_58311 = c[2]; 
(void)({ const Value t130949[] = {K_58309, q2_58310, Value((-4.6)), TX(1913), Value(4.9), TX(1954)}; call(G.lying_1748, undefined, t130949, uint32_t(6)); });
(void)({ const Value t130950[] = {K_58309, q2_58310, Value(0.2), made(SHAPE(1549), {Value(1.0), Value(2.0), TX(7092), TX(7093), TX(7094), TX(608)})}; call(G.one4_1743, undefined, t130950, uint32_t(4)); });
{ double e_58312 = 0.0;
for (; (e_58312 < 4.0); (e_58312 = (e_58312 + 1.0))) {
(void)({ const Value t130952[] = {K_58309, q2_58310, Value((2.0 + (e_58312 * 0.9))), made(SHAPE(1522), {Value((-1.0)), Value((((e_58312 == 1.0) || (e_58312 == 3.0)) ? 0.7 : 1.0)), ((e_58312 == 2.0) ? TX(607) : ({ 0.0; undefined; }))}), Value((e_58312 + 1.0))}; call(G.one4_1743, undefined, t130952, uint32_t(5)); });
} }
return undefined;
}
// rvbreak 62835
Value w9364(const Call& c) { Globals& G = *now_; (void)c;     Value K_58449 = c[0]; Value q2_58450 = c[1]; Value T4_58451 = c[2]; 
Value P14_58452 = f89(K_58449, T4_58451, undefined);
(void)({ const Value t131328 = T4_58451; ({ const Value t131329[] = {get(T4_58451, NM(0), SITE(88312)), get(T4_58451, NM(33), SITE(88313)), Value(5.4)}; invoke(t131328, NM(281), SITE(88314), t131329, uint32_t(3)); }); });
(void)({ const Value t131330 = P14_58452; ({ const Value t131331[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t131330, NM(203), SITE(88315), t131331, uint32_t(2)); }); });
(void)({ const Value t131332 = P14_58452; ({ const Value t131333[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t131334 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t131334, Jmod(std::fabs(num(get(q2_58450, NM(78), SITE(88316)))), 3.0)); }), Value(false)}; invoke(t131332, NM(203), SITE(88317), t131333, uint32_t(3)); }); });
(void)({ const Value t131335 = P14_58452; ({ const Value t131336[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_58450, NM(78), SITE(88318)), made(SHAPE(408), {Value(1.0)})}; invoke(t131335, NM(214), SITE(88319), t131336, uint32_t(10)); }); });
(void)({ const Value t131337 = P14_58452; ({ const Value t131338[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t131337, NM(203), SITE(88320), t131338, uint32_t(2)); }); });
for (Walk t131339(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t131339.next();) { Value a2_58453 = t131339.now();
{
(void)({ const Value t131340 = P14_58452; ({ const Value t131341[] = {a2_58453, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t131340, NM(207), SITE(88321), t131341, uint32_t(4)); }); });
(void)({ const Value t131342 = P14_58452; ({ const Value t131343[] = {a2_58453, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t131342, NM(207), SITE(88322), t131343, uint32_t(4)); }); });
}
}
(void)({ const Value t131344 = P14_58452; ({ const Value t131345[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t131344, NM(203), SITE(88323), t131345, uint32_t(2)); }); });
if (less(get(get(K_58449, NM(91), SITE(88324)), NM(69), SITE(88325)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t131346[] = {K_58449, q2_58450, Value((-3.6)), made(SHAPE(2), {TX(847), Value(1.0)})}; call(G.one4_1743, undefined, t131346, uint32_t(4)); });
(void)({ const Value t131347[] = {K_58449, q2_58450, Value((-1.6)), made(SHAPE(1449), {TX(847), Value((-1.0)), TX(606)}), Value(1.0)}; call(G.one4_1743, undefined, t131347, uint32_t(5)); });
(void)({ const Value t131348 = K_58449; ({ const Value t131349[] = {TX(495), add(get(q2_58450, NM(81), SITE(88326)), Value(0.6)), Value((num(get(q2_58450, NM(74), SITE(88327))) - 0.5)), made(SHAPE(1554), {Value((-1.0)), Value(0.6), TX(998), Value((num(get(K_58449, NM(94), SITE(88328))) * 8.0))})}; invoke(t131348, NM(914), SITE(88329), t131349, uint32_t(4)); }); });
return undefined;
}
// function 62918
Value w9378(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_58508 = c.fn->held_()[0]; const Value a2_58504 = c.fn->held_()[1]; const Value d_58506 = c.fn->held_()[2]; const Value b_58505 = c.fn->held_()[3]; const Value e_58507 = c.fn->held_()[4]; const Value K2_58512 = c.fn->held_()[5]; const Value v_58511 = c.fn->held_()[6];  Value k_58514 = c[0]; 
double u_58515 = (num(add(k_58514, Value(0.5))) / num(n3_58508));
return listed({({ const Value t131434[] = {a2_58504, d_58506, Value(u_58515)}; call(G.mix_26, undefined, t131434, uint32_t(3)); }), ({ const Value t131435[] = {b_58505, e_58507, Value(u_58515)}; call(G.mix_26, undefined, t131435, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t131436 = (num(get(K2_58512, NM(94), SITE(88394))) * num(v_58511)); (t131436 - (num(k_58514) * 0.85)); })))))});
}
// species 63904
Value w9442(const Call& c) { (void)c;     Value r_58945 = c[0]; 
return (less(r_58945, Value(0.34), 0) ? listed({TX(6940), Value(4.0), Value(9.0)}) : (less(r_58945, Value(0.84), 0) ? listed({TX(6761), Value(1.0), Value(2.4)}) : listed({TX(6762), Value(0.8), Value(1.8)})));
}
// function 64186
Value w9450(const Call& c) { (void)c;      
return Value(0.0);
}
// table6 64723
Value w9536(const Call& c) { (void)c;     Value K_59317 = c[0]; Value P14_59318 = c[1]; Value T4_59319 = c[2]; Value x_59320 = c[3]; Value w_59321 = c[4]; Value wood4_59322 = c[5]; 
(void)({ const Value t133094 = P14_59318; ({ const Value t133095[] = {Value((num(x_59320) - (num(w_59321) / 2.0))), Value(0.62), w_59321, Value(0.1), wood4_59322}; invoke(t133094, NM(204), SITE(89252), t133095, uint32_t(5)); }); });
(void)({ const Value t133096 = P14_59318; ({ const Value t133097[] = {listed({listed({listed({Value(((num(x_59320) - (num(w_59321) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_59320) - (num(w_59321) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_59320, Value((num(w_59321) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_59320, Value((num(w_59321) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_59322, Value(Jmax(1.2, (0.08 * num(get(P14_59318, NM(191), SITE(89253))))))}; invoke(t133096, NM(205), SITE(89254), t133097, uint32_t(3)); }); });
return undefined;
}
// each 64845
Value w9571(const Call& c) { (void)c;     Value j_59452 = c[0]; 
return made(SHAPE(1581), {Value(equal(j_59452, Value(0.0)))});
}
// function 65949
Value w9704(const Call& c) { (void)c;   const double x_60201 = num(c.fn->held_()[0]); const double w_60203 = num(c.fn->held_()[1]); const double h4_60202 = num(c.fn->held_()[2]);  Value u_60204 = c[0]; 
return listed({listed({Value((x_60201 - (w_60203 * 0.84))), Value((h4_60202 * num(u_60204)))}), listed({Value((x_60201 + (w_60203 * 0.74))), Value((h4_60202 * (num(u_60204) - 0.02)))})});
}
// reed 67525
Value w9880(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137475[] = {Value(5.0), G.reed2_1940}; call(G.set6_1924, undefined, t137475, uint32_t(2)); });
}
// function 68191
Value w9891(const Call& c) { (void)c;   const Value G14_60954 = c.fn->held_()[0];  Value g_60959 = c[0]; 
return Value(!equal(g_60959, get(G14_60954, NM(185), SITE(92111))));
}
// function 68548
Value w9914(const Call& c) { (void)c;   Box* j_61206 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_61209 = c[0]; 
return Value(function(w9915, "", 2, {q2_61209, Value(reinterpret_cast<uint64_t>(j_61206), 0)}, 2));
}
// elephant 69253
Value w9968(const Call& c) { Globals& G = *now_; (void)c;     Value K_61733 = c[0]; Value q2_61734 = c[1]; Value T4_61735 = c[2]; 
double dir_61736 = (less(({ const Value t139979 = T4_61735; ({ const Value t139980[] = {Value(1.0)}; invoke(t139979, NM(97), SITE(93673), t139980, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61737 = (Jmod(({ double t139983 = (num(get(K_61733, NM(94), SITE(93674))) * 0.9); (t139983 + (num(({ const Value t139981 = T4_61735; ({ const Value t139982[] = {Value(2.0)}; invoke(t139981, NM(97), SITE(93675), t139982, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_61738 = add(get(q2_61734, NM(81), SITE(93676)), Value((dir_61736 * u_61737))); const Value t139985 = listOf(({ const Value t139984[] = {K_61733, X_61738, get(q2_61734, NM(74), SITE(93677))}; call(G.foot4_1958, undefined, t139984, uint32_t(3)); })); Value x_61739 = element(t139985, 0.0); Value y_61740 = element(t139985, 1.0); Value m3_61741 = element(t139985, 2.0); Value P14_61742 = ({ const Value t139986[] = {K_61733, x_61739, y_61740, m3_61741, get(T4_61735, NM(196), SITE(93678)), Value(dir_61736)}; call(G.pen4_1916, undefined, t139986, uint32_t(6)); }); Value f3_61743 = get(T4_61735, NM(134), SITE(93679));
(void)({ const Value t139987 = K_61733; ({ const Value t139988[] = {TX(1022), X_61738, get(q2_61734, NM(74), SITE(93680)), made(SHAPE(1629), {Value(dir_61736), Value((u_61737 * 1.1)), Value((0.1 * std::sin((num(get(K_61733, NM(94), SITE(93681))) * 0.4)))), TX(7293), TX(7294), Value((num(get(K_61733, NM(94), SITE(93682))) * 0.9)), TX(7295)})}; invoke(t139987, NM(914), SITE(93683), t139988, uint32_t(4)); }); });
(void)({ const Value t139989 = P14_61742; ({ const Value t139990[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t139991[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_61743, undefined, t139991, uint32_t(1)); })}; invoke(t139989, NM(204), SITE(93684), t139990, uint32_t(5)); }); });
{ double e_61744 = 0.0;
for (; (e_61744 < 5.0); (e_61744 = (e_61744 + 1.0))) {
(void)({ const Value t139993 = P14_61742; ({ const Value t139994[] = {listed({listed({Value(((-1.1) + (e_61744 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_61744 * 0.26))), Value(3.5), Value(((-0.8) + (e_61744 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_61744 * 0.26))), Value(3.1)})}), ({ const Value t139995[] = {listed({Value(188.0), Value(186.0), Value(84.0)})}; call(f3_61743, undefined, t139995, uint32_t(1)); })}; invoke(t139993, NM(456), SITE(93685), t139994, uint32_t(2)); }); });
} }
(void)({ const Value t139996 = P14_61742; ({ const Value t139997[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t139998[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_61743, undefined, t139998, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_61741))))}; invoke(t139996, NM(205), SITE(93686), t139997, uint32_t(3)); }); });
(void)({ const Value t139999 = P14_61742; ({ const Value t140000[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t140001[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_61743, undefined, t140001, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_61741))))}; invoke(t139999, NM(205), SITE(93687), t140000, uint32_t(3)); }); });
(void)({ const Value t140002 = P14_61742; ({ const Value t140003[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t140004[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_61743, undefined, t140004, uint32_t(1)); })}; invoke(t140002, NM(203), SITE(93688), t140003, uint32_t(2)); }); });
(void)({ const Value t140005 = P14_61742; ({ const Value t140006[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t140007[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_61743, undefined, t140007, uint32_t(1)); })}; invoke(t140005, NM(207), SITE(93689), t140006, uint32_t(4)); }); });
(void)({ const Value t140008[] = {K_61733, ({ const Value t140009 = P14_61742; ({ const Value t140010[] = {Value(0.86)}; invoke(t140009, NM(76), SITE(93690), t140010, uint32_t(1)); }); }), y_61740, m3_61741, Value(3.44), Value(0.26)}; call(G.cone4_1957, undefined, t140008, uint32_t(6)); });
return undefined;
}
// waterlights 69288
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value K_61767 = c[0]; Value q2_61768 = c[1]; Value T4_61769 = c[2]; 
const Value t140062 = K_61767; needObject(t140062); Value c2_61770 = get(t140062, NM(99), SITE(93740)); Value css11_61771 = get(t140062, NM(188), SITE(93741)); Value L2_61772 = get(t140062, NM(190), SITE(93742)); Value lev_61773 = ({ const Value t140063[] = {K_61767}; call(G.level_1965, undefined, t140063, uint32_t(1)); }); double full_61774 = (less(get(get(get(K_61767, NM(287), SITE(93743)), NM(291), SITE(93744)), NM(180), SITE(93745)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_61775 = 0.0;
for (; (j_61775 < 44.0); (j_61775 = (j_61775 + 1.0))) {
{
double z_61776 = (82.0 + (90.0 * num(({ const Value t140065[] = {get(q2_61768, NM(78), SITE(93746)), Value(j_61775)}; call(G.hash_29, undefined, t140065, uint32_t(2)); })))); double X_61777 = (num(({ Value t140068 = get(q2_61768, NM(81), SITE(93747)); add(t140068, Value(Jmod(({ double t140067 = (num(({ const Value t140066[] = {get(q2_61768, NM(78), SITE(93748)), Value(j_61775), Value(1.0)}; call(G.hash_29, undefined, t140066, uint32_t(3)); })) * 150.0); (t140067 + (num(get(K_61767, NM(94), SITE(93749))) * 0.5)); }), 150.0))); })) - 75.0); Value x_61778 = ({ const Value t140069 = K_61767; ({ const Value t140070[] = {Value(X_61777), Value(z_61776)}; invoke(t140069, NM(260), SITE(93750), t140070, uint32_t(2)); }); }); Value y_61779 = ({ const Value t140071 = K_61767; ({ const Value t140072[] = {lev_61773, Value(z_61776)}; invoke(t140071, NM(261), SITE(93751), t140072, uint32_t(2)); }); }); double w_61780 = (1.4 + (100.0 / z_61776));
if (((less(x_61778, get(get(K_61767, NM(204), SITE(93752)), NM(0), SITE(93753)), 0) || less(x_61778, get(K_61767, NM(264), SITE(93754)), 1)) || less(({ const Value t140073[] = {get(q2_61768, NM(78), SITE(93755)), Value(j_61775), Value(2.0)}; call(G.hash_29, undefined, t140073, uint32_t(3)); }), Value(full_61774), 1))) {
continue;
}
double p_61781 = (0.75 + (0.25 * std::sin(({ double t140074 = (num(get(K_61767, NM(94), SITE(93756))) * 5.0); (t140074 + (j_61775 * 3.0)); })))); Value col_61782 = ({ Value t140075 = listed({G.WARM11_1907, get(G.NEON3_1911, NM(775), SITE(93757)), get(G.NEON3_1911, NM(864), SITE(93758)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t140075, double(i32(j_61775) & i32(3.0))); });
(void)({ const Value t140077 = ({ const Value t140076[] = {col_61782, Value(((0.16 * num(get(L2_61772, NM(179), SITE(93759)))) * p_61781))}; call(css11_61771, undefined, t140076, uint32_t(2)); }); set(c2_61770, NM(49), t140077, SITE(93760)); t140077; });
(void)({ const Value t140078 = c2_61770; ({ const Value t140079[] = {Value((num(x_61778) - (w_61780 * 1.7))), Value((num(y_61779) - (w_61780 * 1.6))), Value((w_61780 * 3.4)), Value((w_61780 * 2.6))}; invoke(t140078, NM(235), SITE(93761), t140079, uint32_t(4)); }); });
(void)({ const Value t140083 = ({ const Value t140080[] = {({ const Value t140081 = K_61767; ({ const Value t140082[] = {col_61782, G.WHITE12_1906, Value(0.3)}; invoke(t140081, NM(189), SITE(93762), t140082, uint32_t(3)); }); }), Value(((0.95 * num(get(L2_61772, NM(179), SITE(93763)))) * p_61781))}; call(css11_61771, undefined, t140080, uint32_t(2)); }); set(c2_61770, NM(49), t140083, SITE(93764)); t140083; });
(void)({ const Value t140084 = c2_61770; ({ const Value t140085[] = {Value((num(x_61778) - (w_61780 / 2.0))), Value((num(y_61779) - w_61780)), Value(w_61780), Value(w_61780)}; invoke(t140084, NM(235), SITE(93765), t140085, uint32_t(4)); }); });
(void)({ const Value t140087 = ({ const Value t140086[] = {col_61782, Value((0.3 * num(get(L2_61772, NM(179), SITE(93766)))))}; call(css11_61771, undefined, t140086, uint32_t(2)); }); set(c2_61770, NM(49), t140087, SITE(93767)); t140087; });
(void)({ const Value t140088 = c2_61770; ({ const Value t140089[] = {Value((num(x_61778) - (w_61780 * 0.3))), add(y_61779, Value(0.8)), Value((w_61780 * 0.6)), Value((w_61780 * 2.4))}; invoke(t140088, NM(235), SITE(93768), t140089, uint32_t(4)); }); });
}
} }
(void)({ T4_61769; undefined; });
return undefined;
}
// oilpalm 69876
Value w10008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61996 = c[0]; 
Value bark2_61997 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_61998 = listed({bark2_61997});
{ double i_62000 = 0.0;
for (; (i_62000 < 13.0); (i_62000 = (i_62000 + 1.0))) {
{
double u_62001 = (i_62000 / 12.0); Value a2_62002 = ({ Value t140694 = ({ const Value t140692[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_62001)}; call(G.mix_26, undefined, t140692, uint32_t(3)); }); add(t140694, Value((0.1 * (num(({ const Value t140693[] = {s2_61996, Value(i_62000)}; call(G.hash_29, undefined, t140693, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t140695 = m3_61998; ({ const Value t140696[] = {({ const Value t140697[] = {Value(0.0), Value(0.48), a2_62002, Value((0.5 + (0.08 * num(({ const Value t140698[] = {s2_61996, Value(i_62000), Value(2.0)}; call(G.hash_29, undefined, t140698, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_62002)))))), Value(0.055), Value(4.0)}; call(G.frond_1931, undefined, t140697, uint32_t(7)); })}; invoke(t140695, NM(5), SITE(94214), t140696, uint32_t(1)); }); });
}
} }
Value g_61999 = ({ const Value t140699[] = {m3_61998}; call(G.many3_1926, undefined, t140699, uint32_t(1)); });
(void)({ const Value t140700 = bark2_61997; set(g_61999, NM(185), t140700, SITE(94215)); t140700; });
(void)({ const double t140701 = 14.0; set(g_61999, NM(1392), Value(t140701), SITE(94216)); t140701; });
(void)({ const Value t140702 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_61999, NM(305), t140702, SITE(94217)); t140702; });
return g_61999;
}
// coveredbridge 70679
Value w10035(const Call& c) { Globals& G = *now_; (void)c;     Value K_62194 = c[0]; Value i_62195 = c[1]; Value T4_62196 = c[2]; 
Value P14_62197 = ({ const Value t141243[] = {K_62194, i_62195, ({ Obj* t141244 = object(2); copyInto(t141244, T4_62196); t141244->put(NM(191), Value((num(get(T4_62196, NM(191), SITE(94516))) * 0.82))); Value{t141244}; })}; call(G.PT_1988, undefined, t141243, uint32_t(3)); }); const Value t141245 = K_62194; needObject(t141245); Value c2_62198 = get(t141245, NM(99), SITE(94517)); Value L2_62199 = get(t141245, NM(190), SITE(94518)); Value st4_62200 = ({ const Value t141246 = T4_62196; ({ const Value t141247[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t141246, NM(197), SITE(94519), t141247, uint32_t(1)); }); }); Value pink_62201 = ({ const Value t141248 = T4_62196; ({ const Value t141249[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t141248, NM(197), SITE(94520), t141249, uint32_t(1)); }); }); Value tile_62202 = ({ const Value t141250 = T4_62196; ({ const Value t141251[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t141250, NM(197), SITE(94521), t141251, uint32_t(1)); }); }); Value wood4_62203 = ({ const Value t141252 = T4_62196; ({ const Value t141253[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t141252, NM(197), SITE(94522), t141253, uint32_t(1)); }); });
(void)({ const Value t141254 = P14_62197; ({ const Value t141255[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_62200}; invoke(t141254, NM(203), SITE(94523), t141255, uint32_t(2)); }); });
for (Walk t141256(listed({Value((-5.2)), Value(5.2)})); t141256.next();) { Value a2_62204 = t141256.now();
{
(void)({ const Value t141257 = P14_62197; ({ const Value t141258[] = {listed({listed({Value((num(a2_62204) - 3.6)), Value(0.0)}), listed({Value((num(a2_62204) - 3.6)), Value(2.3), a2_62204, Value(2.6)}), listed({add(a2_62204, Value(3.6)), Value(2.3), add(a2_62204, Value(3.6)), Value(0.0)})}), ({ const Value t141259 = K_62194; ({ const Value t141260[] = {({ const Value t141261 = K_62194; ({ const Value t141262[] = {G.BLACK11_1984, get(L2_62199, NM(62), SITE(94524)), Value(0.4)}; invoke(t141261, NM(189), SITE(94525), t141262, uint32_t(3)); }); }), Value(0.8)}; invoke(t141259, NM(188), SITE(94526), t141260, uint32_t(2)); }); })}; invoke(t141257, NM(456), SITE(94527), t141258, uint32_t(2)); }); });
(void)({ const Value t141263 = P14_62197; ({ const Value t141264[] = {Value((num(a2_62204) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_62200}; invoke(t141263, NM(204), SITE(94528), t141264, uint32_t(5)); }); });
(void)({ const Value t141265 = P14_62197; ({ const Value t141266[] = {Value((num(a2_62204) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_62200}; invoke(t141265, NM(204), SITE(94529), t141266, uint32_t(5)); }); });
if (less(get(T4_62196, NM(191), SITE(94530)), Value(3.0), 1)) {
(void)({ const Value t141267 = P14_62197; ({ const Value t141268[] = {({ const Value t141269 = global(NM(126), SITE(94531)); ({ const Value t141270[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10036, "", 2, {a2_62204}, 2))}; invoke(t141269, NM(127), SITE(94532), t141270, uint32_t(2)); }); }), ({ const Value t141271[] = {K_62194, Value(0.2)}; call(G.shade5_1987, undefined, t141271, uint32_t(2)); }), Value(0.8)}; invoke(t141267, NM(205), SITE(94533), t141268, uint32_t(3)); }); });
}
}
}
(void)({ const Value t141272 = P14_62197; ({ const Value t141273[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_62201}; invoke(t141272, NM(204), SITE(94534), t141273, uint32_t(5)); }); });
{ double e_62207 = 0.0;
for (; (e_62207 < 7.0); (e_62207 = (e_62207 + 1.0))) {
{
double a2_62208 = ((-9.4) + (e_62207 * 2.9));
(void)({ const Value t141275 = P14_62197; ({ const Value t141276[] = {Value(a2_62208), Value(3.9), Value(1.5), Value(1.7), ({ const Value t141277[] = {K_62194, Value((0.1 + (0.1 * e_62207))), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141277, uint32_t(3)); })}; invoke(t141275, NM(204), SITE(94535), t141276, uint32_t(5)); }); });
(void)({ const Value t141278 = P14_62197; ({ const Value t141279[] = {({ const Value t141280 = listed({Value(0.5), Value(1.0)}); ({ const Value t141281[] = {Value(function(w10037, "", 1, {Value(a2_62208)}, 2))}; invoke(t141280, NM(41), SITE(94536), t141281, uint32_t(1)); }); }), wood4_62203, Value(1.0)}; invoke(t141278, NM(205), SITE(94537), t141279, uint32_t(3)); }); });
}
} }
(void)({ const Value t141282 = P14_62197; ({ const Value t141283[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_62202}; invoke(t141282, NM(456), SITE(94538), t141283, uint32_t(2)); }); });
if (less(get(T4_62196, NM(191), SITE(94539)), Value(3.0), 1)) {
(void)({ const Value t141284 = P14_62197; ({ const Value t141285[] = {({ const Value t141286 = global(NM(126), SITE(94540)); ({ const Value t141287[] = {made(SHAPE(9), {Value(16.0)}), Value(function(w10038, "", 2, {}, 2))}; invoke(t141286, NM(127), SITE(94541), t141287, uint32_t(2)); }); }), ({ const Value t141288[] = {K_62194, Value(0.18)}; call(G.shade5_1987, undefined, t141288, uint32_t(2)); }), Value(0.6)}; invoke(t141284, NM(205), SITE(94542), t141285, uint32_t(3)); }); });
}
for (Walk t141289(listed({Value((-1.0)), Value(1.0)})); t141289.next();) { Value d_62212 = t141289.now();
(void)({ const Value t141290 = P14_62197; ({ const Value t141291[] = {listed({listed({Value((num(d_62212) * 10.6)), Value(8.2)}), listed({Value((num(d_62212) * 11.6)), Value(8.2), Value((num(d_62212) * 11.8)), Value(9.2)})}), null, wood4_62203}; invoke(t141290, NM(456), SITE(94543), t141291, uint32_t(3)); }); });
}
(void)({ const Value t141292 = P14_62197; ({ const Value t141293[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_62201}; invoke(t141292, NM(204), SITE(94544), t141293, uint32_t(5)); }); });
(void)({ const Value t141294 = P14_62197; ({ const Value t141295[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t141296 = T4_62196; ({ const Value t141297[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t141296, NM(197), SITE(94545), t141297, uint32_t(1)); }); })}; invoke(t141294, NM(204), SITE(94546), t141295, uint32_t(5)); }); });
(void)({ const Value t141298 = P14_62197; ({ const Value t141299[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t141300[] = {K_62194, Value(0.05), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141300, uint32_t(3)); })}; invoke(t141298, NM(204), SITE(94547), t141299, uint32_t(5)); }); });
for (Walk t141301(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t141301.next();) { Value a2_62213 = t141301.now();
(void)({ const Value t141302[] = {K_62194, P14_62197, a2_62213, Value(5.4), ({ Value t141303 = G.NEON3_1911; element(t141303, (less(a2_62213, Value(0.0), 0) ? TX(22) : TX(1840))); }), Value(0.34)}; call(G.silk_2006, undefined, t141302, uint32_t(6)); });
}
for (Walk t141304(listed({Value((-1.0)), Value(1.0)})); t141304.next();) { Value d_62214 = t141304.now();
(void)({ const Value t141305 = P14_62197; ({ const Value t141306[] = {listed({listed({Value((num(d_62214) * 13.0)), Value(1.4)}), listed({Value((num(d_62214) * 13.0)), Value(2.5)}), listed({Value((num(d_62214) * 24.0)), Value(2.2)}), listed({Value((num(d_62214) * 24.0)), Value(1.2)})}), st4_62200}; invoke(t141305, NM(203), SITE(94548), t141306, uint32_t(2)); }); });
}
if (less(get(T4_62196, NM(191), SITE(94549)), Value(3.0), 1)) {
(void)({ const Value t141307 = K_62194; ({ const Value t141308[] = {add(get(i_62195, NM(81), SITE(94550)), Value(17.0)), Value((num(get(i_62195, NM(74), SITE(94551))) - 2.0)), ({ Obj* t141309 = object(3); copyInto(t141309, ({ const Value t141310 = K_62194; ({ const Value t141311[] = {get(i_62195, NM(72), SITE(94552))}; invoke(t141310, NM(323), SITE(94553), t141311, uint32_t(1)); }); })); t141309->put(NM(85), Value((-1.0))); t141309->put(NM(10), TX(607)); Value{t141309}; })}; invoke(t141307, NM(96), SITE(94554), t141308, uint32_t(3)); }); });
}
if (less(get(L2_62199, NM(179), SITE(94555)), Value(0.01), 1)) {
(void)({ const Value t141312[] = {K_62194, ({ const Value t141313 = P14_62197; ({ const Value t141314[] = {Value(0.0)}; invoke(t141313, NM(76), SITE(94556), t141314, uint32_t(1)); }); }), ({ const Value t141315 = P14_62197; ({ const Value t141316[] = {Value(5.0)}; invoke(t141315, NM(198), SITE(94557), t141316, uint32_t(1)); }); }), Value((12.0 * num(get(T4_62196, NM(191), SITE(94558))))), G.WARM12_1983, Value((0.22 * num(get(L2_62199, NM(179), SITE(94559)))))}; call(G.glow2_1917, undefined, t141312, uint32_t(6)); });
}
(void)({ c2_62198; undefined; });
return undefined;
}
// function 70875
Value w10055(const Call& c) { (void)c;     Value __62348 = c[0]; Value e_62349 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_62349) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_62349) * 4.05))), Value(16.4)})});
}
// function 71658
Value w10127(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_62917 = c.fn->held_()[0]; const Value high4_62916 = c.fn->held_()[1];  Value X_62918 = c[0]; Value z_62919 = c[1]; Value base9_62920 = c[2]; Value k_62921 = c[3]; Value sd_62922 = c[4]; 
Value shore5_62923 = ({ const Value t143322[] = {sd_62922, X_62918}; call(G.SHORE_1921, undefined, t143322, uint32_t(2)); }); Value n3_62924 = ({ const Value t143323[] = {sd_62922, k_62921, X_62918, z_62919}; call(G.roll_2031, undefined, t143323, uint32_t(4)); });
if (less(z_62919, shore5_62923, 0)) {
return ({ Value t143328 = ({ const Value t143324[] = {Value((num(base9_62920) - 0.6)), ({ const Value t143325[] = {Value(Jmax(2.2, (num(base9_62920) - 3.4))), Value(0.9), ({ const Value t143326[] = {z_62919, Value(58.0), shore5_62923}; call(G.ease_28, undefined, t143326, uint32_t(3)); })}; call(G.mix_26, undefined, t143325, uint32_t(3)); }), ({ const Value t143327[] = {z_62919, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t143327, uint32_t(3)); })}; call(G.mix_26, undefined, t143324, uint32_t(3)); }); add(t143328, Value((0.2 * num(n3_62924)))); });
}
double c2_62925 = (less(z_62919, far6_62917, 1) ? (num(({ const Value t143329[] = {sd_62922, add(k_62921, Value(200.0)), Value((num(X_62918) / ((num(z_62919) * 0.4) + 900.0)))}; call(G.noise_30, undefined, t143329, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_62925 > 0.0) ? ({ double t143332 = ((1.0 - std::exp(((-c2_62925) * 3.0))) * num(add(high4_62916, Value(((num(z_62919) * num(high4_62916)) * 0.0003))))); (t143332 * ({ double t143331 = (0.55 + (0.5 * num(({ const Value t143330[] = {sd_62922, add(k_62921, Value(60.0)), Value((num(X_62918) / ((num(z_62919) * 0.1) + 300.0)))}; call(G.ridge3_2032, undefined, t143330, uint32_t(3)); })))); (t143331 + (0.3 * num(n3_62924))); })); }) : (-8.0)));
}
// nightfood 72666
Value w10198(const Call& c) { Globals& G = *now_; (void)c;     Value K_63430 = c[0]; Value i_63431 = c[1]; Value T4_63432 = c[2]; 
Value P14_63433 = ({ const Value t144837[] = {K_63430, i_63431, T4_63432}; call(G.PT2_2025, undefined, t144837, uint32_t(3)); }); const Value t144838 = K_63430; needObject(t144838); Value L2_63434 = get(t144838, NM(190), SITE(96614)); Value c2_63435 = get(t144838, NM(99), SITE(96615)); Value time_63436 = get(t144838, NM(94), SITE(96616)); double t_63437 = Jmod((Jmod(num(get(get(K_63430, NM(92), SITE(96617)), NM(93), SITE(96618))), 24.0) + 24.0), 24.0); Value eve6_63438 = ({ Value t144841 = ({ const Value t144839[] = {Value(t_63437), Value(16.8), Value(18.6)}; call(G.ease_28, undefined, t144839, uint32_t(3)); }); add(t144841, Value(((t_63437 < 6.0) ? (1.0 - num(({ const Value t144840[] = {Value(t_63437), Value(0.0), Value(1.4)}; call(G.ease_28, undefined, t144840, uint32_t(3)); }))) : 0.0))); });
{ double e_63439 = 0.0;
for (; (e_63439 < 9.0); (e_63439 = (e_63439 + 1.0))) {
{
double a2_63440 = ((-22.0) + (e_63439 * 5.0));
(void)({ const Value t144843 = P14_63433; ({ const Value t144844[] = {listed({listed({listed({Value((a2_63440 + 1.9)), Value(0.8)}), listed({Value((a2_63440 + 1.9)), Value(2.7)})})}), ({ const Value t144845 = T4_63432; ({ const Value t144846[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t144845, NM(197), SITE(96619), t144846, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_63432, NM(191), SITE(96620))))))}; invoke(t144843, NM(205), SITE(96621), t144844, uint32_t(3)); }); });
(void)({ const Value t144847 = P14_63433; ({ const Value t144848[] = {listed({listed({Value((a2_63440 - 0.1)), Value(2.3)}), listed({Value((a2_63440 + 0.5)), Value(2.75)}), listed({Value((a2_63440 + 1.9)), Value(2.95)}), listed({Value((a2_63440 + 3.3)), Value(2.75)}), listed({Value((a2_63440 + 3.9)), Value(2.3)})}), ({ const Value t144849 = T4_63432; ({ const Value t144850[] = {({ Value t144851 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t144851, Jmod(e_63439, 4.0)); })}; invoke(t144849, NM(197), SITE(96622), t144850, uint32_t(1)); }); })}; invoke(t144847, NM(203), SITE(96623), t144848, uint32_t(2)); }); });
(void)({ const Value t144852 = P14_63433; ({ const Value t144853[] = {Value(a2_63440), Value(0.0), Value(3.8), Value(0.85), ({ const Value t144854 = T4_63432; ({ const Value t144855[] = {({ Value t144856 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t144856, Jmod(e_63439, 3.0)); })}; invoke(t144854, NM(197), SITE(96624), t144855, uint32_t(1)); }); })}; invoke(t144852, NM(204), SITE(96625), t144853, uint32_t(5)); }); });
if (less(eve6_63438, Value(0.3), 1)) {
{ double k_63441 = 0.0;
for (; (k_63441 < 8.0); (k_63441 = (k_63441 + 1.0))) {
(void)({ const Value t144858 = P14_63433; ({ const Value t144859[] = {Value(((a2_63440 + 0.3) + (k_63441 * 0.45))), Value(1.0), Value(0.16), ({ const Value t144860 = T4_63432; ({ const Value t144861[] = {({ Value t144863 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t144863, Jmod(({ double t144862 = e_63439; (t144862 + k_63441); }), 3.0)); })}; invoke(t144860, NM(197), SITE(96626), t144861, uint32_t(1)); }); }), Value(false)}; invoke(t144858, NM(207), SITE(96627), t144859, uint32_t(5)); }); });
} }
}
if (less(eve6_63438, Value(0.05), 1)) {
{
(void)({ const Value t144864 = P14_63433; ({ const Value t144865[] = {listed({listed({listed({Value((a2_63440 + 0.2)), Value(0.85)}), listed({Value((a2_63440 + 0.2)), Value(2.0)})})}), get(T4_63432, NM(195), SITE(96628)), Value(0.9)}; invoke(t144864, NM(205), SITE(96629), t144865, uint32_t(3)); }); });
(void)({ const Value t144866 = K_63430; ({ const Value t144867[] = {add(add(get(i_63431, NM(81), SITE(96630)), Value(a2_63440)), Value(2.0)), add(get(i_63431, NM(74), SITE(96631)), Value(0.5)), ({ Obj* t144868 = object(3); copyInto(t144868, ({ const Value t144869 = K_63430; ({ const Value t144870[] = {({ Value t144871 = get(i_63431, NM(72), SITE(96632)); add(t144871, Value(e_63439)); })}; invoke(t144869, NM(323), SITE(96633), t144870, uint32_t(1)); }); })); t144868->put(NM(85), Value((truthy(double(i32(e_63439) & i32(1.0))) ? 1.0 : (-1.0)))); t144868->put(NM(102), TX(7067)); Value{t144868}; })}; invoke(t144866, NM(96), SITE(96634), t144867, uint32_t(3)); }); });
{ double q2_63442 = 0.0;
for (; (q2_63442 < 4.0); (q2_63442 = (q2_63442 + 1.0))) {
{
Value u_63443 = ({ double t144873 = q2_63442; f45(time_63436, 0.2, t144873, Value(4.0), Value((e_63439 * 0.13))); });
if ((Jmod(e_63439, 2.0) == 0.0)) {
(void)({ Value t144882 = ({ const Value t144874 = P14_63433; ({ const Value t144875[] = {add(Value((a2_63440 + 1.5)), u_63443)}; invoke(t144874, NM(76), SITE(96635), t144875, uint32_t(1)); }); }); Value t144883 = ({ const Value t144876 = P14_63433; ({ const Value t144877[] = {Value((1.2 + (4.6 * num(u_63443))))}; invoke(t144876, NM(198), SITE(96636), t144877, uint32_t(1)); }); }); double t144884 = ({ double t144878 = (0.3 + (1.3 * num(u_63443))); (t144878 * num(get(T4_63432, NM(191), SITE(96637)))); }); Value t144885 = ({ const Value t144879 = K_63430; ({ const Value t144880[] = {get(L2_63434, NM(238), SITE(96638)), G.WARM13_2020, Value((0.4 * num(get(L2_63434, NM(179), SITE(96639)))))}; invoke(t144879, NM(189), SITE(96640), t144880, uint32_t(3)); }); }); double t144886 = ({ double t144881 = (0.36 * num(eve6_63438)); (t144881 * (1.0 - num(u_63443))); }); f52(c2_63435, t144882, t144883, t144884, t144885, Value(t144886), Value(q2_63442)); });
}
}
} }
}
}
}
} }
{ double e_63444 = 0.0;
for (; (e_63444 < 8.0); (e_63444 = (e_63444 + 1.0))) {
if ((less(eve6_63438, Value(0.3), 1) || (e_63444 < 2.0))) {
(void)({ const Value t144888 = K_63430; ({ const Value t144889[] = {Value(({ double t144892 = ({ double t144890 = (num(get(i_63431, NM(81), SITE(96641))) - 20.0); (t144890 + (e_63444 * 5.6)); }); (t144892 + (1.6 * std::sin(({ double t144891 = (num(time_63436) * 0.15); (t144891 + (e_63444 * 2.0)); })))); })), Value((num(get(i_63431, NM(74), SITE(96642))) - 1.8)), ({ Obj* t144893 = object(3); copyInto(t144893, ({ const Value t144894 = K_63430; ({ const Value t144895[] = {Value(({ double t144896 = Jmod(num(get(i_63431, NM(72), SITE(96643))), 50.0); (t144896 + e_63444); }))}; invoke(t144894, NM(323), SITE(96644), t144895, uint32_t(1)); }); })); t144893->put(NM(85), Value(((std::cos(({ double t144897 = (num(time_63436) * 0.15); (t144897 + (e_63444 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t144893->put(NM(79), (truthy(Jmod(e_63444, 3.0)) ? Value(({ double t144898 = (num(time_63436) * 2.4); (t144898 + e_63444); })) : ({ 0.0; undefined; }))); Value{t144893}; })}; invoke(t144888, NM(96), SITE(96645), t144889, uint32_t(3)); }); });
}
} }
for (Walk t144899(listed({Value((-26.0)), Value(25.0)})); t144899.next();) { Value a2_63445 = t144899.now();
(void)({ Value t144902 = add(get(i_63431, NM(81), SITE(96646)), a2_63445); Value t144903 = get(i_63431, NM(74), SITE(96647)); double t144904 = double(i32(num(a2_63445)) & i32(7.0)); Value t144905 = get(T4_63432, NM(197), SITE(96648)); Value t144906 = ({ 0.0; undefined; }); f2458(K_63430, TX(1905), t144902, t144903, Value(10.0), Value(t144904), t144905, t144906, ({ const Value t144900 = P14_63433; ({ const Value t144901[] = {Value(0.0)}; invoke(t144900, NM(198), SITE(96649), t144901, uint32_t(1)); }); })); });
}
if (less(get(L2_63434, NM(179), SITE(96650)), Value(0.01), 1)) {
{
(void)({ const Value t144907[] = {K_63430, P14_63433, ({ const Value t144908 = global(NM(126), SITE(96651)); ({ const Value t144909[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10199, "", 2, {}, 2))}; invoke(t144908, NM(127), SITE(96652), t144909, uint32_t(2)); }); }), G.OIL_2023, eve6_63438, Value(2.4)}; call(G.lampRow_1966, undefined, t144907, uint32_t(6)); });
(void)({ const Value t144910[] = {K_63430, ({ const Value t144911 = P14_63433; ({ const Value t144912[] = {Value(0.0)}; invoke(t144911, NM(76), SITE(96653), t144912, uint32_t(1)); }); }), ({ const Value t144913 = P14_63433; ({ const Value t144914[] = {Value(2.0)}; invoke(t144913, NM(198), SITE(96654), t144914, uint32_t(1)); }); }), Value((25.0 * num(get(T4_63432, NM(191), SITE(96655))))), G.OIL_2023, Value(({ double t144915 = (0.3 * num(eve6_63438)); (t144915 * num(get(L2_63434, NM(179), SITE(96656)))); }))}; call(G.glow2_1917, undefined, t144910, uint32_t(6)); });
}
}
return undefined;
}
// species 73744
Value w10285(const Call& c) { (void)c;     Value r_63840 = c[0]; 
return (less(r_63840, Value(0.36), 0) ? listed({TX(7213), Value(7.0), Value(13.0)}) : (less(r_63840, Value(0.6), 0) ? listed({TX(7224), Value(12.0), Value(22.0)}) : (less(r_63840, Value(0.72), 0) ? listed({TX(7355), Value(1.0), Value(2.2)}) : (less(r_63840, Value(0.9), 0) ? listed({TX(77), Value(1.0), Value(2.4)}) : listed({TX(7214), Value(1.2), Value(2.4)})))));
}
// boat2 75694
Value w10426(const Call& c) { (void)c;     Value K_64249 = c[0]; Value P14_64250 = c[1]; Value a2_64251 = c[2]; Value w_64252 = c[3]; Value col_64253 = c[4]; Value t146673 = c[5]; if (t146673.undef()) t146673 = Value(object()); Value o_64254 = t146673; 
double h4_64255 = ((num(({ const Value t146674 = get(o_64254, NM(401), SITE(97682)); truthy(t146674) ? t146674 : Value(0.8); })) * num(w_64252)) * 0.13);
(void)({ const Value t146675 = P14_64250; ({ const Value t146676[] = {listed({listed({Value((num(a2_64251) - (num(w_64252) / 2.0))), Value(0.1)}), listed({Value((num(a2_64251) - (num(w_64252) * 0.52))), Value((h4_64255 * 0.95))}), listed({add(a2_64251, Value((num(w_64252) * 0.1))), Value(h4_64255), add(a2_64251, Value((num(w_64252) * 0.52))), Value((h4_64255 * 1.45))}), listed({add(a2_64251, Value((num(w_64252) * 0.44))), Value((h4_64255 * 0.4)), add(a2_64251, Value((num(w_64252) * 0.34))), Value(0.02)}), listed({a2_64251, Value((-0.06)), Value((num(a2_64251) - (num(w_64252) / 2.0))), Value(0.1)})}), col_64253}; invoke(t146675, NM(456), SITE(97683), t146676, uint32_t(2)); }); });
(void)({ const Value t146677 = P14_64250; ({ const Value t146678[] = {listed({listed({listed({Value((num(a2_64251) - (num(w_64252) * 0.51))), Value((h4_64255 * 0.62))}), listed({add(a2_64251, Value((num(w_64252) * 0.1))), Value((h4_64255 * 0.66))}), listed({add(a2_64251, Value((num(w_64252) * 0.47))), Value((h4_64255 * 1.02))})})}), ({ const Value t146679 = K_64249; ({ const Value t146680[] = {({ const Value t146681 = K_64249; ({ const Value t146682[] = {({ const Value t146683 = get(K_64249, NM(190), SITE(97684)); ({ const Value t146684[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t146683, NM(229), SITE(97685), t146684, uint32_t(1)); }); }), get(get(K_64249, NM(190), SITE(97686)), NM(62), SITE(97687)), Value(0.15)}; invoke(t146681, NM(189), SITE(97688), t146682, uint32_t(3)); }); }), Value(0.8)}; invoke(t146679, NM(188), SITE(97689), t146680, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P14_64250, NM(191), SITE(97690))))))}; invoke(t146677, NM(205), SITE(97691), t146678, uint32_t(3)); }); });
if (less(get(P14_64250, NM(191), SITE(97692)), Value(3.0), 1)) {
(void)({ const Value t146685 = P14_64250; ({ const Value t146686[] = {listed({listed({Value((num(a2_64251) - (num(w_64252) * 0.52))), Value((h4_64255 * 0.4))}), listed({Value((num(a2_64251) - (num(w_64252) * 0.57))), Value((h4_64255 * 0.4))}), listed({Value((num(a2_64251) - (num(w_64252) * 0.57))), Value((h4_64255 * 1.4))}), listed({Value((num(a2_64251) - (num(w_64252) * 0.52))), Value((h4_64255 * 1.35))})}), ({ const Value t146687 = K_64249; ({ const Value t146688[] = {({ const Value t146689 = K_64249; ({ const Value t146690[] = {({ const Value t146691 = get(K_64249, NM(190), SITE(97693)); ({ const Value t146692[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t146691, NM(229), SITE(97694), t146692, uint32_t(1)); }); }), get(get(K_64249, NM(190), SITE(97695)), NM(62), SITE(97696)), Value(0.15)}; invoke(t146689, NM(189), SITE(97697), t146690, uint32_t(3)); }); })}; invoke(t146687, NM(188), SITE(97698), t146688, uint32_t(1)); }); }), Value(false)}; invoke(t146685, NM(203), SITE(97699), t146686, uint32_t(3)); }); });
}
return undefined;
}
// glass 78136
Value w10630(const Call& c) { Globals& G = *now_; (void)c;     Value K_65595 = c[0]; Value h4_65596 = c[1]; 
return ({ const Value t150654 = K_65595; ({ const Value t150655[] = {({ const Value t150656 = K_65595; ({ const Value t150657[] = {({ const Value t150658 = get(K_65595, NM(190), SITE(100169)); ({ const Value t150659[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t150658, NM(229), SITE(100170), t150659, uint32_t(1)); }); }), G.WARM15_2210, Value(({ double t150660 = (0.75 * num(get(get(K_65595, NM(190), SITE(100171)), NM(179), SITE(100172)))); (t150660 * (less(h4_65596, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t150656, NM(189), SITE(100173), t150657, uint32_t(3)); }); })}; invoke(t150654, NM(188), SITE(100174), t150655, uint32_t(1)); }); });
}
// canetrain 79596
Value w10731(const Call& c) { Globals& G = *now_; (void)c;     Value K_66332 = c[0]; Value i_66333 = c[1]; Value T4_66334 = c[2]; 
Value P14_66335 = ({ const Value t152838[] = {K_66332, T4_66334}; call(G.P04_2217, undefined, t152838, uint32_t(2)); }); const Value t152839 = T4_66334; needObject(t152839); Value mat5_66336 = get(t152839, NM(197), SITE(101295)); Value r_66337 = get(t152839, NM(97), SITE(101296)); double E2_66338 = 260.0; double y_66339 = 1.5;
(void)({ const Value t152840 = P14_66335; ({ const Value t152841[] = {listed({listed({Value((-E2_66338)), Value(0.0)}), listed({Value(((-E2_66338) + 3.0)), Value((y_66339 - 0.3))}), listed({Value((E2_66338 - 3.0)), Value((y_66339 - 0.3))}), listed({Value(E2_66338), Value(0.0)})}), ({ const Value t152842[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_66336, undefined, t152842, uint32_t(1)); }), Value(false)}; invoke(t152840, NM(203), SITE(101297), t152841, uint32_t(3)); }); });
(void)({ const Value t152843 = P14_66335; ({ const Value t152844[] = {listed({listed({listed({Value(((-E2_66338) + 3.0)), Value((y_66339 - 0.1))}), listed({Value((E2_66338 - 3.0)), Value((y_66339 - 0.1))})})}), ({ const Value t152845[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_66336, undefined, t152845, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P14_66335, NM(191), SITE(101298))))))}; invoke(t152843, NM(205), SITE(101299), t152844, uint32_t(3)); }); });
double u_66340 = (58.0 + (88.0 * std::sin((num(({ Value t152847 = get(K_66332, NM(94), SITE(101300)); add(t152847, Value((num(({ const Value t152846[] = {Value(1.0)}; call(r_66337, undefined, t152846, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_66345 = 0.0;
for (; (e_66345 < 8.0); (e_66345 = (e_66345 + 1.0))) {
{
double a2_66346 = ((u_66340 - 15.0) - (e_66345 * 11.4));
(void)({ const Value t152849 = P14_66335; ({ const Value t152850[] = {Value((a2_66346 - 5.2)), Value((y_66339 + 0.8)), Value(10.4), Value(0.3), ({ const Value t152851[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_66336, undefined, t152851, uint32_t(1)); })}; invoke(t152849, NM(204), SITE(101301), t152850, uint32_t(5)); }); });
(void)({ const Value t152852 = P14_66335; ({ const Value t152853[] = {listed({listed({Value((a2_66346 - 5.1)), Value((y_66339 + 1.1))}), listed({Value((a2_66346 - 5.0)), Value((y_66339 + 3.6))}), listed({Value((a2_66346 - 2.0)), Value((y_66339 + 4.2))}), listed({Value((a2_66346 + 2.0)), Value((y_66339 + 4.0))}), listed({Value((a2_66346 + 5.0)), Value((y_66339 + 3.6))}), listed({Value((a2_66346 + 5.1)), Value((y_66339 + 1.1))})}), ({ const Value t152854[] = {(less(({ const Value t152855[] = {K_66332}; call(G.season2_2221, undefined, t152855, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(142.0), Value(138.0), Value(82.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_66336, undefined, t152854, uint32_t(1)); })}; invoke(t152852, NM(203), SITE(101302), t152853, uint32_t(2)); }); });
(void)({ const Value t152856 = P14_66335; ({ const Value t152857[] = {({ Arr* t152858 = array(3); spread(t152858, ({ const Value t152859[] = {P14_66335, Value((a2_66346 - 5.1)), Value((a2_66346 + 5.1)), Value(7.0), Value((y_66339 + 1.1)), Value((y_66339 + 3.7))}; call(G.rows__2257, undefined, t152859, uint32_t(6)); })); t152858->push(listed({listed({Value((a2_66346 - 5.1)), Value((y_66339 + 3.7))}), listed({Value((a2_66346 + 5.1)), Value((y_66339 + 3.7))})})); t152858->push(listed({listed({Value((a2_66346 - 5.1)), Value((y_66339 + 2.4))}), listed({Value((a2_66346 + 5.1)), Value((y_66339 + 2.4))})})); Value{t152858}; }), ({ const Value t152860[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_66336, undefined, t152860, uint32_t(1)); }), Value(1.1)}; invoke(t152856, NM(205), SITE(101303), t152857, uint32_t(3)); }); });
for (Walk t152861(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t152861.next();) { Value x_66347 = t152861.now();
(void)f10732(add(Value(a2_66346), x_66347), MISSING, P14_66335, y_66339, mat5_66336);
}
}
} }
Value q2_66342 = ({ const Value t152862[] = {({ Value t152863 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t152863, Jmod(num(get(i_66333, NM(72), SITE(101304))), 3.0)); })}; call(mat5_66336, undefined, t152862, uint32_t(1)); });
(void)({ const Value t152864 = P14_66335; ({ const Value t152865[] = {Value((u_66340 - 8.4)), Value((y_66339 + 0.8)), Value(17.0), Value(0.5), ({ const Value t152866[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_66336, undefined, t152866, uint32_t(1)); })}; invoke(t152864, NM(204), SITE(101305), t152865, uint32_t(5)); }); });
(void)({ const Value t152867 = P14_66335; ({ const Value t152868[] = {Value((u_66340 - 8.0)), Value((y_66339 + 1.3)), Value(10.6), Value(2.4), q2_66342}; invoke(t152867, NM(204), SITE(101306), t152868, uint32_t(5)); }); });
(void)({ const Value t152869 = P14_66335; ({ const Value t152870[] = {Value((u_66340 + 2.6)), Value((y_66339 + 1.3)), Value(3.0), Value(3.4), q2_66342}; invoke(t152869, NM(204), SITE(101307), t152870, uint32_t(5)); }); });
(void)({ const Value t152871 = P14_66335; ({ const Value t152872[] = {Value((u_66340 + 5.6)), Value((y_66339 + 1.3)), Value(2.8), Value(1.9), q2_66342}; invoke(t152871, NM(204), SITE(101308), t152872, uint32_t(5)); }); });
(void)({ const Value t152873 = P14_66335; ({ const Value t152874[] = {Value((u_66340 + 3.0)), Value((y_66339 + 3.0)), Value(2.2), Value(1.2), ({ const Value t152875[] = {K_66332, Value(0.4)}; call(G.pane3_1915, undefined, t152875, uint32_t(2)); })}; invoke(t152873, NM(204), SITE(101309), t152874, uint32_t(5)); }); });
(void)({ const Value t152876 = P14_66335; ({ const Value t152877[] = {Value((u_66340 - 8.0)), Value((y_66339 + 2.2)), Value(10.6), Value(0.5), ({ const Value t152878[] = {G.CREAM3_2216}; call(mat5_66336, undefined, t152878, uint32_t(1)); }), Value(false)}; invoke(t152876, NM(204), SITE(101310), t152877, uint32_t(6)); }); });
for (Walk t152879(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t152879.next();) { Value x_66348 = t152879.now();
(void)f10732(add(Value(u_66340), x_66348), 0.5, P14_66335, y_66339, mat5_66336);
}
(void)({ const Value t152880[] = {K_66332, P14_66335, listed({listed({Value((u_66340 + 8.6)), Value((y_66339 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t152880, uint32_t(6)); });
{ double e_66349 = 0.0;
for (; (e_66349 < 3.0); (e_66349 = (e_66349 + 1.0))) {
{
Value v_66350 = ({ Value t152882 = get(K_66332, NM(94), SITE(101311)); f45(t152882, 0.6, e_66349, Value(3.0), undefined); });
(void)({ Value t152888 = get(K_66332, NM(99), SITE(101312)); Value t152889 = ({ const Value t152883 = P14_66335; ({ const Value t152884[] = {Value(((u_66340 - 2.0) - (num(v_66350) * 5.0)))}; invoke(t152883, NM(76), SITE(101313), t152884, uint32_t(1)); }); }); Value t152890 = ({ const Value t152885 = P14_66335; ({ const Value t152886[] = {Value(((y_66339 + 4.2) + (num(v_66350) * 2.0)))}; invoke(t152885, NM(198), SITE(101314), t152886, uint32_t(1)); }); }); double t152891 = ({ Value t152887 = add(Value(0.4), v_66350); (num(t152887) * num(get(P14_66335, NM(191), SITE(101315)))); }); Value t152892 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t152893 = (0.2 * (1.0 - num(v_66350))); f52(t152888, t152889, t152890, t152891, t152892, Value(t152893), Value(e_66349)); });
}
} }
return undefined;
}
// function 81218
Value w10882(const Call& c) { Globals& G = *now_; (void)c;     Value e_66999 = c[0]; 
return ({ const Value t154670 = ({ const Value t154669[] = {e_66999}; call(G.day15_2292, undefined, t154669, uint32_t(1)); }); !truthy(t154670) ? t154670 : Value(less(get(get(e_66999, NM(91), SITE(102326)), NM(69), SITE(102327)), Value(0.3), 0)); });
}
// glow 82012
Value w10954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67228 = c[0]; Value y_67229 = c[1]; Value r_67230 = c[2]; Value v_67231 = c[3]; Value a2_67232 = c[4]; 
const Value t155032 = self; needObject(t155032); Value c2_67233 = get(t155032, NM(99), SITE(102628)); Value g_67234 = ({ const Value t155033 = c2_67233; ({ const Value t155034[] = {x_67228, y_67229, Value(0.0), x_67228, y_67229, r_67230}; invoke(t155033, NM(236), SITE(102629), t155034, uint32_t(6)); }); });
(void)({ const Value t155035 = g_67234; ({ const Value t155036[] = {Value(0.0), ({ const Value t155037[] = {v_67231, a2_67232}; call(G.css2_2355, undefined, t155037, uint32_t(2)); })}; invoke(t155035, NM(226), SITE(102630), t155036, uint32_t(2)); }); });
(void)({ const Value t155038 = g_67234; ({ const Value t155039[] = {Value(0.4), ({ const Value t155040[] = {v_67231, Value((num(a2_67232) * 0.3))}; call(G.css2_2355, undefined, t155040, uint32_t(2)); })}; invoke(t155038, NM(226), SITE(102631), t155039, uint32_t(2)); }); });
(void)({ const Value t155041 = g_67234; ({ const Value t155042[] = {Value(1.0), ({ const Value t155043[] = {v_67231, Value(0.0)}; call(G.css2_2355, undefined, t155043, uint32_t(2)); })}; invoke(t155041, NM(226), SITE(102632), t155042, uint32_t(2)); }); });
(void)({ const Value t155044 = g_67234; set(c2_67233, NM(49), t155044, SITE(102633)); t155044; });
(void)({ const Value t155045 = c2_67233; ({ const Value t155046[] = {Value((num(x_67228) - num(r_67230))), Value((num(y_67229) - num(r_67230))), Value((2.0 * num(r_67230))), Value((2.0 * num(r_67230)))}; invoke(t155045, NM(235), SITE(102634), t155046, uint32_t(4)); }); });
return undefined;
}
// css3 82430
Value w10999(const Call& c) { (void)c;     Value q2_67517 = c[0]; 
return glue({TX(2251), Value(double(i32(num(element(q2_67517, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67517, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67517, 2.0))) | i32(0.0))), TX(74)});
}
// F 86048
Value w11210(const Call& c) { (void)c;     Value h4_68311 = c[0]; Value t157323 = c[1]; if (t157323.undef()) t157323 = Value(700.0); Value w2_68312 = t157323; 
return glue({w2_68312, TX(183), h4_68311, TX(4649)});
}
// measures 86472
Value w11250(const Call& c) { (void)c;     Value B8_68556 = c[0]; 
return made(SHAPE(1733), {({ const Value t158042[] = {Value(900.0), Value(900.0), Value(190.0), TX(1394), TX(2243), TX(79)}; call(B8_68556, undefined, t158042, uint32_t(6)); }), ({ const Value t158043[] = {Value(80.0), Value(16.0), Value(12.0), TX(1617), TX(1410), TX(2243)}; call(B8_68556, undefined, t158043, uint32_t(6)); }), ({ const Value t158044[] = {Value(184.0), Value(60.0), Value(62.0), TX(1617), TX(1394), TX(2243)}; call(B8_68556, undefined, t158044, uint32_t(6)); }), ({ const Value t158045[] = {Value(120.0), Value(10.0), Value(30.0), TX(7761), TX(2317)}; call(B8_68556, undefined, t158045, uint32_t(5)); }), ({ const Value t158046[] = {Value(96.0), Value(20.0), Value(26.0), TX(2243), TX(2317), TX(1603)}; call(B8_68556, undefined, t158046, uint32_t(6)); }), ({ const Value t158047[] = {Value(170.0), Value(50.0), Value(18.0), TX(2317), TX(1617), TX(1410)}; call(B8_68556, undefined, t158047, uint32_t(6)); }), ({ const Value t158048[] = {Value(200.0), Value(60.0), Value(90.0), TX(1339)}; call(B8_68556, undefined, t158048, uint32_t(4)); }), ({ const Value t158049[] = {Value(8.0), Value(2.0), Value(2.0), TX(893), TX(2243)}; call(B8_68556, undefined, t158049, uint32_t(5)); }), ({ const Value t158050[] = {Value(15.0), Value(1.0), Value(2.6), TX(893), TX(1410)}; call(B8_68556, undefined, t158050, uint32_t(5)); }), ({ const Value t158051[] = {Value(16.0), Value(2.0), Value(2.2), TX(1410), TX(893)}; call(B8_68556, undefined, t158051, uint32_t(5)); }), ({ const Value t158052[] = {Value(3.0), Value(1.4), Value(7.2), TX(2317), TX(1410)}; call(B8_68556, undefined, t158052, uint32_t(5)); }), ({ const Value t158053[] = {Value(5.0), Value(2.0), Value(1.6), TX(22), TX(893)}; call(B8_68556, undefined, t158053, uint32_t(5)); }), ({ const Value t158054[] = {Value(1.0), Value(1.0), Value(1.95), TX(893)}; call(B8_68556, undefined, t158054, uint32_t(4)); }), ({ const Value t158055[] = {Value(7.0), Value(2.0), Value(2.0), TX(1603), TX(1410)}; call(B8_68556, undefined, t158055, uint32_t(5)); })});
}
// roof 86869
Value w11275(const Call& c) { Globals& G = *now_; (void)c;     Value K_68734 = c[0]; Value i_68735 = c[1]; Value B8_68736 = c[2]; Value T4_68737 = c[3]; Value box10_68738 = c[4]; 
Value P14_68739 = ({ const Value t158672[] = {K_68734, ({ const Value t158673 = B8_68736; ({ const Value t158674[] = {Value(0.0)}; invoke(t158673, NM(76), SITE(104629), t158674, uint32_t(1)); }); }), ({ const Value t158675 = B8_68736; ({ const Value t158676[] = {Value(0.0)}; invoke(t158675, NM(198), SITE(104630), t158676, uint32_t(1)); }); }), get(B8_68736, NM(191), SITE(104631)), get(T4_68737, NM(196), SITE(104632))}; call(G.pen4_1916, undefined, t158672, uint32_t(5)); }); Value mat5_68740 = Value(function(w11276, "mat5", 1, {K_68734, T4_68737}, 2));
(void)({ const Value t158677 = Value(function(w11277, "", 1, {T4_68737}, 2)); set(mat5_68740, NM(1593), t158677, SITE(104633)); t158677; });
(void)({ const Value t158678 = G.ROOF3_2547; const Value t158679 = element(t158678, ({ const Value t158680[] = {i_68735}; call(G.kindOf4_2539, undefined, t158680, uint32_t(1)); })); ({ const Value t158681[] = {K_68734, i_68735, B8_68736, T4_68737, P14_68739, mat5_68740, ({ const Value t158682[] = {Value(22.0)}; call(box10_68738, undefined, t158682, uint32_t(1)); })}; call(t158679, t158678, t158681, uint32_t(7)); }); });
return undefined;
}
// begin2 87063
Value w11288(const Call& c) { Globals& G = *now_; (void)c;     Value K_68793 = c[0]; Value i_68794 = c[1]; Value T4_68795 = c[2]; 
(void)({ const double t158768 = 0.9; set(get(K_68793, NM(99), SITE(104692)), NM(135), Value(t158768), SITE(104693)); t158768; });
return ({ const Value t158769[] = {K_68793, get(T4_68795, NM(76), SITE(104694)), add(get(T4_68795, NM(33), SITE(104695)), Value(1.0)), get(T4_68795, NM(191), SITE(104696)), get(T4_68795, NM(195), SITE(104697))}; call(G.pen4_1916, undefined, t158769, uint32_t(5)); });
}
// flat6 88052
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value X_69244 = c[0]; Value z_69245 = c[1]; Value base9_69246 = c[2]; Value k_69247 = c[3]; Value sd_69248 = c[4]; 
Value n3_69249 = ({ const Value t159896[] = {sd_69248, k_69247, X_69244, Value(((num(z_69245) * 0.42) + 230.0)), Value(((num(z_69245) * 0.15) + 70.0)), Value(((num(z_69245) * 0.05) + 22.0))}; call(G.N33_2603, undefined, t159896, uint32_t(6)); });
return Value(({ double t159903 = ({ double t159899 = ({ double t159898 = (num(base9_69246) - 0.3); (t159898 - (2.5 * num(({ const Value t159897[] = {z_69245, Value(70.0), Value(200.0)}; call(G.ease_28, undefined, t159897, uint32_t(3)); })))); }); (t159899 + ((Jmin(num(z_69245), 1600.0) * 0.006) * num(n3_69249))); }); (t159903 + (less(z_69245, Value(3000.0), 1) ? ({ double t159902 = (num(z_69245) * 0.05); (t159902 * num(({ const Value t159900[] = {({ const Value t159901[] = {n3_69249, Value((-0.3)), Value(0.7)}; call(G.ease_28, undefined, t159901, uint32_t(3)); })}; call(G.S11_2604, undefined, t159900, uint32_t(1)); }))); }) : 0.0)); }));
}
// eve3 88369
Value w11404(const Call& c) { Globals& G = *now_; (void)c;     Value K_69334 = c[0]; 
return ({ const Value t160005 = K_69334; Value t160004 = get(t160005, NM(2844), SITE(105426)); if (t160004.none()) { t160004 = Value(({ Value t160007 = get(get(K_69334, NM(190), SITE(105428)), NM(179), SITE(105429)); Jmax(num(t160007), (0.9 * num(({ const Value t160006[] = {Value((-num(get(get(get(K_69334, NM(287), SITE(105430)), NM(222), SITE(105431)), NM(290), SITE(105432))))), Value((-0.13)), Value(0.03)}; call(G.ease_28, undefined, t160006, uint32_t(3)); })))); })); set(t160005, NM(2844), t160004, SITE(105427)); } t160004; });
}
// windows2 88370
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value K_69335 = c[0]; Value u_69336 = c[1]; Value p_69337 = c[2]; 
return Value(({ Value t160015 = ({ const Value t160008 = get(K_69335, NM(190), SITE(105433)); ({ const Value t160009[] = {u_69336, p_69337}; invoke(t160008, NM(231), SITE(105434), t160009, uint32_t(2)); }); }); Jmax(num(t160015), ((Jmod(num(get(get(K_69335, NM(92), SITE(105437)), NM(93), SITE(105438))), 24.0) > 12.0) ? ({ double t160014 = ({ Value t160013 = ({ const Value t160010[] = {({ const Value t160011[] = {K_69335}; call(G.eve3_2639, undefined, t160011, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_69336)))), Value((0.4 + (0.6 * num(u_69336))))}; call(G.ease_28, undefined, t160010, uint32_t(3)); }); (num(t160013) * num(({ const Value t160012[] = {get(get(K_69335, NM(190), SITE(105435)), NM(179), SITE(105436)), Value(0.75), Value(0.35)}; call(G.ease_28, undefined, t160012, uint32_t(3)); }))); }); (t160014 * (less(u_69336, add(p_69337, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// soft6 88376
Value w11407(const Call& c) { Globals& G = *now_; (void)c;     Value K_69344 = c[0]; Value r_69345 = c[1]; Value q2_69346 = c[2]; Value a2_69347 = c[3]; 
Value key7_69348 = ({ const Value t160033 = ({ const Value t160031 = q2_69346; ({ const Value t160032[] = {Value(function(w11408, "", 1, {}, 2))}; invoke(t160031, NM(41), SITE(105446), t160032, uint32_t(1)); }); }); invoke(t160033, NM(42), SITE(105447), nullptr, uint32_t(0)); });
Value t_69349 = ({ const Value t160034 = G.SOFT2_2642; ({ const Value t160035[] = {key7_69348}; invoke(t160034, NM(147), SITE(105448), t160035, uint32_t(1)); }); });
if (({ Value t160036 = t_69349; equal(t160036, ({ 0.0; undefined; })); })) {
{
(void)(t_69349 = null);
Value o_69353 = (equal(Value(kindOf(globalOr(NM(30)))), TX(24)) ? null : ({ const Value t160037 = global(NM(30), SITE(105449)); ({ const Value t160038[] = {TX(303)}; invoke(t160037, NM(591), SITE(105450), t160038, uint32_t(1)); }); }));
if (truthy(o_69353)) {
{
(void)({ const double t160040 = ({ const double t160039 = 48.0; set(o_69353, NM(338), Value(t160039), SITE(105451)); t160039; }); set(o_69353, NM(51), Value(t160040), SITE(105452)); t160040; });
Value g2_69354 = ({ Value t160042; t160042 = ({ const Value t160043 = o_69353; const Value t160044 = get(t160043, NM(592), SITE(105453)); if (t160044.none()) goto L160041; ({ const Value t160045[] = {TX(304)}; call(t160044, t160043, t160045, uint32_t(1)); }); }); L160041: t160042; }); Value l_69355 = ({ Value t160047; t160047 = ({ const Value t160048 = g2_69354; if (t160048.none()) goto L160046; const Value t160049 = get(t160048, NM(236), SITE(105454)); if (t160049.none()) goto L160046; ({ const Value t160050[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t160049, t160048, t160050, uint32_t(6)); }); }); L160046: t160047; });
if (truthy(({ const Value t160054 = ({ Value t160052; t160052 = ({ const Value t160053 = l_69355; if (t160053.none()) goto L160051; get(t160053, NM(226), SITE(105455)); }); L160051: t160052; }); !truthy(t160054) ? t160054 : get(get(K_69344, NM(99), SITE(105456)), NM(2741), SITE(105457)); }))) {
{
for (Walk t160055(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t160055.next();) { const Value t160056 = listOf(t160055.now()); Value u_69356 = element(t160056, 0.0); Value v_69357 = element(t160056, 1.0);
(void)({ const Value t160057 = l_69355; ({ const Value t160058[] = {u_69356, ({ const Value t160059 = K_69344; ({ const Value t160060[] = {q2_69346, v_69357}; invoke(t160059, NM(188), SITE(105458), t160060, uint32_t(2)); }); })}; invoke(t160057, NM(226), SITE(105459), t160058, uint32_t(2)); }); });
}
(void)({ const Value t160061 = l_69355; set(g2_69354, NM(49), t160061, SITE(105460)); t160061; });
(void)({ const Value t160062 = g2_69354; ({ const Value t160063[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t160062, NM(235), SITE(105461), t160063, uint32_t(4)); }); });
(void)(t_69349 = o_69353);
}
}
}
}
if (less(get(G.SOFT2_2642, NM(148), SITE(105462)), Value(60.0), 1)) {
(void)({ const Value t160064 = G.SOFT2_2642; invoke(t160064, NM(149), SITE(105463), nullptr, uint32_t(0)); });
}
(void)({ const Value t160065 = G.SOFT2_2642; ({ const Value t160066[] = {key7_69348, t_69349}; invoke(t160065, NM(150), SITE(105464), t160066, uint32_t(2)); }); });
}
}
if (!truthy(t_69349)) {
return ({ const Value t160067[] = {K_69344, Value(0.0), Value(0.0), r_69345, q2_69346, a2_69347}; call(G.glow2_1917, undefined, t160067, uint32_t(6)); });
}
const Value t160068 = K_69344; needObject(t160068); Value c2_69350 = get(t160068, NM(99), SITE(105465)); Value g_69351 = get(c2_69350, NM(151), SITE(105466));
(void)({ const double t160069 = (num(g_69351) * Jmin(1.0, num(a2_69347))); set(c2_69350, NM(151), Value(t160069), SITE(105467)); t160069; });
(void)({ const Value t160070 = c2_69350; ({ const Value t160071[] = {t_69349, Value((-num(r_69345))), Value((-num(r_69345))), Value((2.0 * num(r_69345))), Value((2.0 * num(r_69345)))}; invoke(t160070, NM(152), SITE(105468), t160071, uint32_t(5)); }); });
(void)({ const Value t160072 = g_69351; set(c2_69350, NM(151), t160072, SITE(105469)); t160072; });
return undefined;
}
// function 88481
Value w11419(const Call& c) { (void)c;   const Value x_69452 = c.fn->held_()[0]; const Value R3_69453 = c.fn->held_()[1]; const Value k_69456 = c.fn->held_()[2]; const Value y_69454 = c.fn->held_()[3];  Value d_69458 = c[0]; 
return listed({listed({listed({Value(({ Value t160248 = add(x_69452, Value((num(d_69458) * num(R3_69453)))); (num(t160248) - (0.5 * num(k_69456))); })), Value((num(y_69454) - 0.1))}), listed({({ Value t160249 = add(x_69452, Value((num(d_69458) * num(R3_69453)))); add(t160249, Value((0.5 * num(k_69456)))); }), add(y_69454, Value((1.3 * num(k_69456))))})}), listed({listed({({ Value t160250 = add(x_69452, Value((num(d_69458) * num(R3_69453)))); add(t160250, Value((0.5 * num(k_69456)))); }), Value((num(y_69454) - 0.1))}), listed({Value(({ Value t160251 = add(x_69452, Value((num(d_69458) * num(R3_69453)))); (num(t160251) - (0.5 * num(k_69456))); })), add(y_69454, Value((1.3 * num(k_69456))))})})});
}
// function 88563
Value w11433(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_69548 = c.fn->held_()[0]; const Value n3_69546 = c.fn->held_()[1]; const Value wide3_69547 = c.fn->held_()[2]; const Value lay2_69552 = c.fn->held_()[3]; const Value high4_69549 = c.fn->held_()[4]; const Value rx_69550 = c.fn->held_()[5]; const Value ry_69551 = c.fn->held_()[6];  Value s2_69553 = c[0]; 
Value fork2_69554 = add(low9_69548, Value(0.06)); Value m3_69555 = listed({({ const Value t160410[] = {Value(0.0), Value(0.0), Value(0.0), fork2_69554, Value(0.03), Value(0.022)}; call(G.stick3_1927, undefined, t160410, uint32_t(6)); })}); Value bark2_69556 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_69554}), listed({Value((-0.008)), add(fork2_69554, Value(0.1))}), listed({Value(0.008), add(fork2_69554, Value(0.1))}), listed({Value(0.022), fork2_69554}), listed({Value(0.034), Value(0.0)})});
{ double i_69559 = 0.0;
for (; less(Value(i_69559), n3_69546, 0); (i_69559 = (i_69559 + 1.0))) {
{
Value a2_69560 = add(Value((i_69559 * 2.4)), s2_69553); double q2_69561 = std::sqrt(((i_69559 + 0.5) / num(n3_69546))); double x_69562 = ({ double t160412 = ((std::cos(num(a2_69560)) * num(wide3_69547)) * q2_69561); (t160412 * (truthy(lay2_69552) ? 1.0 : 0.92)); }); Value y_69563 = ({ const Value t160413[] = {add(low9_69548, Value(0.1)), high4_69549, Value((0.5 + ((0.5 * std::sin(num(a2_69560))) * q2_69561)))}; call(G.mix_26, undefined, t160413, uint32_t(3)); });
(void)({ const Value t160414 = m3_69555; ({ const Value t160415[] = {({ const Value t160416[] = {Value(({ double t160417 = (num(s2_69553) * 13.0); (t160417 + i_69559); })), Value(x_69562), y_69563, Value((num(rx_69550) * (0.8 + (0.5 * num(({ const Value t160418[] = {s2_69553, Value(i_69559)}; call(G.hash_29, undefined, t160418, uint32_t(2)); })))))), Value((num(ry_69551) * (0.8 + (0.5 * num(({ const Value t160419[] = {s2_69553, Value(i_69559), Value(2.0)}; call(G.hash_29, undefined, t160419, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_1930, undefined, t160416, uint32_t(7)); })}; invoke(t160414, NM(5), SITE(105629), t160415, uint32_t(1)); }); });
}
} }
{ double i_69564 = 0.0;
for (; (i_69564 < 5.0); (i_69564 = (i_69564 + 1.0))) {
{
double x_69565 = (((((i_69564 / 4.0) * 2.0) - 1.0) * num(wide3_69547)) * 0.62);
(void)({ const Value t160421 = m3_69555; ({ const Value t160422[] = {({ const Value t160423[] = {Value(0.0), Value((num(low9_69548) * 0.8)), Value(x_69565), ({ const Value t160424[] = {low9_69548, high4_69549, Value(0.5)}; call(G.mix_26, undefined, t160424, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_1927, undefined, t160423, uint32_t(6)); })}; invoke(t160421, NM(5), SITE(105630), t160422, uint32_t(1)); }); });
}
} }
Value g_69557 = ({ const Value t160425[] = {m3_69555}; call(G.many3_1926, undefined, t160425, uint32_t(1)); }); Value f3_69558 = Value(array());
{ double i_69566 = 0.0;
for (; (i_69566 <= 14.0); (i_69566 = (i_69566 + 1.0))) {
{
double a2_69567 = ((-0.25) + (((M_PI + 0.5) * i_69566) / 14.0));
(void)({ const Value t160427 = f3_69558; ({ const Value t160428[] = {listed({Value(({ double t160430 = (std::cos(a2_69567) * num(add(wide3_69547, Value((num(rx_69550) * 0.6))))); (t160430 * (1.0 - (0.1 * num(({ const Value t160429[] = {s2_69553, Value(i_69566), Value(5.0)}; call(G.hash_29, undefined, t160429, uint32_t(3)); }))))); })), Value(({ double t160433 = (num(add(low9_69548, high4_69549)) / 2.0); (t160433 + ({ double t160432 = (std::sin(a2_69567) * num(add(Value(((num(high4_69549) - num(low9_69548)) / 2.0)), ry_69551))); (t160432 * (1.0 - (0.08 * num(({ const Value t160431[] = {s2_69553, Value(i_69566), Value(6.0)}; call(G.hash_29, undefined, t160431, uint32_t(3)); }))))); })); }))})}; invoke(t160427, NM(5), SITE(105631), t160428, uint32_t(1)); }); });
}
} }
(void)({ const Value t160434 = bark2_69556; set(g_69557, NM(185), t160434, SITE(105632)); t160434; });
(void)({ const double t160435 = 22.0; set(g_69557, NM(1392), Value(t160435), SITE(105633)); t160435; });
(void)({ const Value t160437 = ({ Arr* t160436 = array(5); t160436->push(listed({Value(0.025), Value(0.0)})); t160436->push(listed({Value(0.02), low9_69548})); spread(t160436, f3_69558); t160436->push(listed({Value((-0.02)), low9_69548})); t160436->push(listed({Value((-0.025)), Value(0.0)})); Value{t160436}; }); set(g_69557, NM(305), t160437, SITE(105634)); t160437; });
return g_69557;
}
// can2 89196
Value w11476(const Call& c) { (void)c;     Value w_69793 = c[0]; Value h4_69794 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
Value o_69795 = ({ const Value t160813 = global(NM(30), SITE(105825)); ({ const Value t160814[] = {TX(303)}; invoke(t160813, NM(591), SITE(105826), t160814, uint32_t(1)); }); });
(void)({ const Value t160815 = w_69793; set(o_69795, NM(51), t160815, SITE(105827)); t160815; });
(void)({ const Value t160816 = h4_69794; set(o_69795, NM(338), t160816, SITE(105828)); t160816; });
return o_69795;
}
// farmhouse 91437
Value w11542(const Call& c) { Globals& G = *now_; (void)c;     Value K_70184 = c[0]; Value i_70185 = c[1]; Value T4_70186 = c[2]; 
(void)({ Value t161488 = ({ const Value t161487[] = {K_70184, T4_70186}; call(G.at6_2743, undefined, t161487, uint32_t(2)); }); f3455(K_70184, t161488, 0.0, get(i_70185, NM(72), SITE(106132)), undefined); });
if (less(({ const Value t161489 = T4_70186; ({ const Value t161490[] = {Value(1.0)}; invoke(t161489, NM(97), SITE(106133), t161490, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t161491[] = {K_70184, Value((num(get(i_70185, NM(81), SITE(106134))) - 9.0)), Value((num(get(i_70185, NM(74), SITE(106135))) - 3.0)), (less(({ const Value t161492 = T4_70186; ({ const Value t161493[] = {Value(2.0)}; invoke(t161492, NM(97), SITE(106136), t161493, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2203) : TX(2109)), Value(1.0), get(i_70185, NM(72), SITE(106137))}; call(G.park3_2746, undefined, t161491, uint32_t(6)); });
}
return undefined;
}
// towers 92565
Value w11652(const Call& c) { Globals& G = *now_; (void)c;     Value t_70958 = c[0]; 
return Value(Jmin(1.0, ({ double t163663 = ({ double t163661 = ({ double t163659 = (0.05 + (0.8 * num(({ const Value t163657[] = {t_70958, Value(8.4), Value(0.9)}; call(G.bump_2799, undefined, t163657, uint32_t(3)); })))); (t163659 + (0.8 * num(({ const Value t163658[] = {t_70958, Value(12.4), Value(0.8)}; call(G.bump_2799, undefined, t163658, uint32_t(3)); })))); }); (t163661 + (0.9 * num(({ const Value t163660[] = {t_70958, Value(18.4), Value(1.3)}; call(G.bump_2799, undefined, t163660, uint32_t(3)); })))); }); (t163663 + (0.3 * num(({ const Value t163662[] = {t_70958, Value(15.0), Value(3.0)}; call(G.bump_2799, undefined, t163662, uint32_t(3)); })))); })));
}
// function 92703
Value w11666(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71030 = c.fn->held_()[0]; const Value q2_71031 = c.fn->held_()[1]; const Value T4_71032 = c.fn->held_()[2];  Value X_71033 = c[0]; Value d_71034 = c[1]; Value u_71035 = c[2]; 
(void)({ const Value t163924 = K_71030; ({ const Value t163925[] = {X_71033, get(q2_71031, NM(74), SITE(107407)), ({ Obj* t163926 = object(3); copyInto(t163926, ({ const Value t163927 = K_71030; ({ const Value t163928[] = {get(q2_71031, NM(78), SITE(107408))}; invoke(t163927, NM(323), SITE(107409), t163928, uint32_t(1)); }); })); t163926->put(NM(85), d_71034); t163926->put(NM(79), ({ const Value t163929[] = {u_71035}; call(G.step2_2787, undefined, t163929, uint32_t(1)); })); Value{t163926}; })}; invoke(t163924, NM(96), SITE(107410), t163925, uint32_t(3)); }); });
(void)({ const Value t163930 = K_71030; ({ const Value t163931[] = {TX(7855), add(X_71033, Value((num(d_71034) * 1.3))), get(q2_71031, NM(74), SITE(107411)), made(SHAPE(1457), {d_71034, Value((num(u_71035) * 7.0)), (less(({ const Value t163932 = T4_71032; ({ const Value t163933[] = {Value(4.0)}; invoke(t163932, NM(97), SITE(107412), t163933, uint32_t(1)); }); }), Value(0.75), 0) ? TX(7856) : TX(1673))})}; invoke(t163930, NM(914), SITE(107413), t163931, uint32_t(4)); }); });
const Value t163940 = listOf(listed({({ const Value t163934 = K_71030; ({ const Value t163935[] = {X_71033, get(q2_71031, NM(74), SITE(107414))}; invoke(t163934, NM(260), SITE(107415), t163935, uint32_t(2)); }); }), ({ const Value t163936 = K_71030; ({ const Value t163937[] = {({ const Value t163938 = get(K_71030, NM(90), SITE(107416)); ({ const Value t163939[] = {X_71033}; invoke(t163938, NM(338), SITE(107417), t163939, uint32_t(1)); }); }), get(q2_71031, NM(74), SITE(107418))}; invoke(t163936, NM(261), SITE(107419), t163937, uint32_t(2)); }); }), get(T4_71032, NM(191), SITE(107420))})); Value x_71036 = element(t163940, 0.0); Value y_71037 = element(t163940, 1.0); Value m3_71038 = element(t163940, 2.0);
(void)({ const Value t163941 = get(K_71030, NM(99), SITE(107421)); invoke(t163941, NM(132), SITE(107422), nullptr, uint32_t(0)); });
(void)({ const Value t163942 = get(K_71030, NM(99), SITE(107423)); ({ const Value t163943[] = {add(x_71036, Value(((num(d_71034) * 0.3) * num(m3_71038)))), Value((num(y_71037) - (0.85 * num(m3_71038))))}; invoke(t163942, NM(139), SITE(107424), t163943, uint32_t(2)); }); });
(void)({ const Value t163944 = get(K_71030, NM(99), SITE(107425)); ({ const Value t163945[] = {add(x_71036, Value(((num(d_71034) * 0.8) * num(m3_71038)))), Value((num(y_71037) - (0.4 * num(m3_71038)))), add(x_71036, Value(((num(d_71034) * 1.5) * num(m3_71038)))), Value((num(y_71037) - (0.5 * num(m3_71038))))}; invoke(t163944, NM(322), SITE(107426), t163945, uint32_t(4)); }); });
(void)({ Value t163950 = get(K_71030, NM(99), SITE(107427)); ({ const Value t163949 = ({ const Value t163947 = ({ const Value t163946[] = {K_71030}; call(G.near6_1913, undefined, t163946, uint32_t(1)); }); ({ const Value t163948[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t163947, undefined, t163948, uint32_t(1)); }); }); set(t163950, NM(131), t163949, SITE(107428)); t163949; }); });
(void)({ const double t163951 = 0.9; set(get(K_71030, NM(99), SITE(107429)), NM(135), Value(t163951), SITE(107430)); t163951; });
(void)({ const Value t163952 = get(K_71030, NM(99), SITE(107431)); invoke(t163952, NM(136), SITE(107432), nullptr, uint32_t(0)); });
return undefined;
}
// SHORE2 94018
Value w11807(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71868 = c[0]; Value X_71869 = c[1]; 
return Value(({ double t166169 = (92.0 + (14.0 * num(({ const Value t166167[] = {sd_71868, Value(620.0), Value((num(X_71869) / 420.0))}; call(G.noise_30, undefined, t166167, uint32_t(3)); })))); (t166169 + (5.0 * num(({ const Value t166168[] = {sd_71868, Value(621.0), Value((num(X_71869) / 120.0))}; call(G.noise_30, undefined, t166168, uint32_t(3)); })))); }));
}
// species 94247
Value w11820(const Call& c) { (void)c;     Value r_71911 = c[0]; 
return (less(r_71911, Value(0.74), 0) ? listed({TX(2187), Value(15.0), Value(29.0)}) : (less(r_71911, Value(0.86), 0) ? listed({TX(7775), Value(8.0), Value(14.0)}) : (less(r_71911, Value(0.94), 0) ? listed({TX(2150), Value(5.0), Value(9.0)}) : listed({TX(7776), Value(9.0), Value(14.0)}))));
}
// constructor 94703
Value w11834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_71930 = c[0]; 
(void)({ const Value t166235 = w_71930; set(self, NM(32), t166235, SITE(108684)); t166235; });
(void)({ const Value t166236 = self; ({ const Value t166237[] = {Value(0.0)}; invoke(t166236, NM(2869), SITE(108685), t166237, uint32_t(1)); }); });
return self;
}
// dim2 95457
Value w11889(const Call& c) { (void)c;     Value c2_72157 = c[0]; Value k_72158 = c[1]; 
return ({ const Value t166707 = c2_72157; ({ const Value t166708[] = {Value(function(w11890, "", 1, {k_72158}, 2))}; invoke(t166707, NM(41), SITE(109102), t166708, uint32_t(1)); }); });
}
// coat2 95885
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value w_72483 = c[0]; Value a2_72484 = c[1]; Value b_72485 = c[2]; 
if (truthy(get(w_72483, NM(63), SITE(109384)))) {
return listed({({ const Value t167140[] = {Value(102.0), Value(103.0), Value(105.0), Value(250.0)}; call(G.four_2915, undefined, t167140, uint32_t(4)); }), ({ const Value t167141[] = {Value(102.0), Value(103.0), Value(105.0), Value(100.0)}; call(G.four_2915, undefined, t167141, uint32_t(4)); }), ({ const Value t167142[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_2915, undefined, t167142, uint32_t(4)); })});
}
Value A3_72486 = ({ const Value t167143[] = {w_72483}; call(G.ageOf_1170, undefined, t167143, uint32_t(1)); }); double m3_72487 = (num(add(a2_72484, b_72485)) / 2.0); Value k_72488 = ({ const Value t167144 = A3_72486; ({ const Value t167145[] = {Value(m3_72487)}; invoke(t167144, NM(351), SITE(109385), t167145, uint32_t(1)); }); }); Value t_72489 = (less(get(({ const Value t167148 = w_72483; ({ const Value t167149[] = {Value(m3_72487)}; invoke(t167148, NM(87), SITE(109387), t167149, uint32_t(1)); }); }), NM(480), SITE(109388)), Value(0.5), 1) ? ({ const Value t167146 = A3_72486; ({ const Value t167147[] = {Value(m3_72487), Value((-1.0))}; invoke(t167146, NM(351), SITE(109386), t167147, uint32_t(2)); }); }) : k_72488); Value s2_72490 = ({ const Value t167152 = ({ const Value t167150 = A3_72486; ({ const Value t167151[] = {a2_72484, b_72485}; invoke(t167150, NM(1111), SITE(109389), t167151, uint32_t(2)); }); }); ({ const Value t167153[] = {Value(function(w11943, "", 1, {}, 2))}; invoke(t167152, NM(326), SITE(109390), t167153, uint32_t(1)); }); }); Value f3_72491 = (truthy(s2_72490) ? get(s2_72490, NM(154), SITE(109391)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t167154 = array(2); spread(t167154, get(k_72488, NM(255), SITE(109392))); t167154->push(Value((250.0 * num(get(k_72488, NM(229), SITE(109393)))))); const Value t167154r = call(G.four_2915, undefined, t167154->a, uint32_t(t167154->n)); keep(t167154); t167154r; }), ({ Arr* t167155 = array(2); spread(t167155, get(t_72489, NM(255), SITE(109394))); t167155->push(Value((160.0 * num(get(k_72488, NM(513), SITE(109395)))))); const Value t167155r = call(G.four_2915, undefined, t167155->a, uint32_t(t167155->n)); keep(t167155); t167155r; }), ({ const Value t167156[] = {Value((128.0 * num(element(f3_72491, 0.0)))), Value((128.0 * num(element(f3_72491, 1.0)))), Value((128.0 * num(element(f3_72491, 2.0)))), Value((truthy(s2_72490) ? 200.0 : 0.0))}; call(G.four_2915, undefined, t167156, uint32_t(4)); })});
}
// build 96657
Value w12022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_72852 = c[0]; Value L2_72853 = c[1]; Value out7_72854 = c[2]; Value M6_72855 = c[3]; Value len_72856 = c[4]; Value step3_72857 = c[5]; Value fine_72858 = c[6]; 
Box* kit5_72870 = box();
Value S03_72859 = get(out7_72854, NM(81), SITE(109909)); Value S110_72860 = add(S03_72859, len_72856); Value cache2_72861 = construct(global(NM(369), SITE(109910)), nullptr, uint32_t(0)); Value F6_72862 = Value(function(w12023, "F6", 1, {cache2_72861, sc_72852, out7_72854}, 2)); Value sheets2_72863 = construct(global(NM(428), SITE(109911)), nullptr, uint32_t(0));
(void)({ const Value t167795 = out7_72854; set(self, NM(892), t167795, SITE(109912)); t167795; });
Value pt_72864 = Value(function(w12024, "pt", 3, {out7_72854}, 2)); Value W6_72865 = Value(function(w12025, "W6", 2, {S03_72859}, 2));
Value band5_72866 = Value(function(w12026, "band5", 7, {F6_72862, L2_72853, pt_72864, W6_72865, cache2_72861, sc_72852, out7_72854, S03_72859}, 2));
Value across2_72867 = Value(function(w12028, "across2", 7, {F6_72862, L2_72853, pt_72864, cache2_72861, sc_72852, out7_72854}, 2));
Value line8_72868 = Value(function(w12029, "line8", 3, {}, 2));
Value bore_72869 = Value(function(w12032, "bore", 2, {M6_72855, Value(reinterpret_cast<uint64_t>(kit5_72870), 0), self}, 2)); kit5_72870->v = made(SHAPE(1800), {sc_72852, L2_72853, out7_72854, M6_72855, F6_72862, pt_72864, band5_72866, across2_72867, line8_72868, fine_72858, step3_72857, S03_72859, S110_72860, W6_72865});
(void)({ const Value t167796 = Value(array()); set(self, NM(59), t167796, SITE(109913)); t167796; });
if (truthy(get(M6_72855, NM(93), SITE(109914)))) {
{
Value t_72924 = get(M6_72855, NM(93), SITE(109915));
double x_72925 = Jmax(num(get(t_72924, NM(81), SITE(109916))), num(S03_72859));
for (Walk t167797(({ const Value t167799 = ({ Arr* t167798 = array(1); spread(t167798, get(M6_72855, NM(1348), SITE(109917))); Value{t167798}; }); ({ const Value t167800[] = {Value(function(w12034, "", 2, {}, 2))}; invoke(t167799, NM(21), SITE(109918), t167800, uint32_t(1)); }); })); t167797.next();) { Value h4_72928 = t167797.now();
{
double a2_72929 = Jmax(num(get(h4_72928, NM(100), SITE(109919))), num(S03_72859)); double b_72930 = Jmin(num(get(h4_72928, NM(169), SITE(109920))), num(S110_72860));
if (({ Value t167801 = get(h4_72928, NM(100), SITE(109921)); less(t167801, Value(x_72925), 1); })) {
(void)({ const Value t167802[] = {Value(x_72925), Value(Jmin(num(get(h4_72928, NM(100), SITE(109922))), num(S110_72860)))}; call(bore_72869, undefined, t167802, uint32_t(2)); });
}
if ((b_72930 > a2_72929)) {
(void)({ const Value t167803 = self; ({ const Value t167804[] = {kit5_72870->v, t_72924, h4_72928, Value(a2_72929), Value(b_72930)}; invoke(t167803, NM(1546), SITE(109923), t167804, uint32_t(5)); }); });
}
(void)(x_72925 = ({ double t167805 = x_72925; Jmax(t167805, num(get(h4_72928, NM(169), SITE(109924)))); }));
}
}
if (({ double t167806 = x_72925; (t167806 < Jmin(num(get(t_72924, NM(82), SITE(109925))), num(S110_72860))); })) {
(void)({ const Value t167807[] = {Value(x_72925), Value(Jmin(num(get(t_72924, NM(82), SITE(109926))), num(S110_72860)))}; call(bore_72869, undefined, t167807, uint32_t(2)); });
}
}
}
for (Walk t167808(get(M6_72855, NM(2827), SITE(109927))); t167808.next();) { Value q2_72931 = t167808.now();
if ((less(get(q2_72931, NM(169), SITE(109928)), S03_72859, 1) && less(get(q2_72931, NM(100), SITE(109929)), S110_72860, 0))) {
(void)({ const Value t167809 = self; ({ const Value t167810[] = {kit5_72870->v, q2_72931}; invoke(t167809, NM(945), SITE(109930), t167810, uint32_t(2)); }); });
}
}
for (Walk t167811(get(M6_72855, NM(2898), SITE(109931))); t167811.next();) { Value d_72932 = t167811.now();
(void)({ const Value t167812 = self; ({ const Value t167813[] = {kit5_72870->v, d_72932}; invoke(t167812, NM(813), SITE(109932), t167813, uint32_t(2)); }); });
}
Value add9_72871 = Value(function(w12035, "add9", 3, {sheets2_72863, S03_72859, S110_72860, out7_72854, self}, 2));
for (Walk t167814(get(M6_72855, NM(1348), SITE(109933))); t167814.next();) { Value h4_72939 = t167814.now();
if ((less(get(h4_72939, NM(169), SITE(109934)), S03_72859, 1) && less(get(h4_72939, NM(100), SITE(109935)), S110_72860, 0))) {
(void)({ const Value t167815[] = {h4_72939, get(h4_72939, NM(100), SITE(109936)), get(h4_72939, NM(169), SITE(109937))}; call(add9_72871, undefined, t167815, uint32_t(3)); });
}
}
for (Walk t167816(get(M6_72855, NM(2898), SITE(109938))); t167816.next();) { Value d_72940 = t167816.now();
if ((less(({ Value t167817 = get(d_72940, NM(1027), SITE(109939)); add(t167817, get(d_72940, NM(65), SITE(109940))); }), S03_72859, 1) && less(Value(({ Value t167818 = get(d_72940, NM(1027), SITE(109941)); (num(t167818) - num(get(d_72940, NM(65), SITE(109942)))); })), S110_72860, 0))) {
(void)({ const Value t167819[] = {d_72940, Value(({ Value t167820 = get(d_72940, NM(1027), SITE(109943)); (num(t167820) - num(get(d_72940, NM(65), SITE(109944)))); })), ({ Value t167821 = get(d_72940, NM(1027), SITE(109945)); add(t167821, get(d_72940, NM(65), SITE(109946))); })}; call(add9_72871, undefined, t167819, uint32_t(3)); });
}
}
for (Walk t167822(get(M6_72855, NM(2827), SITE(109947))); t167822.next();) { Value q2_72941 = t167822.now();
if ((less(get(q2_72941, NM(169), SITE(109948)), S03_72859, 1) && less(get(q2_72941, NM(100), SITE(109949)), S110_72860, 0))) {
(void)({ const Value t167823[] = {q2_72941, get(q2_72941, NM(100), SITE(109950)), get(q2_72941, NM(169), SITE(109951))}; call(add9_72871, undefined, t167823, uint32_t(3)); });
}
}
(void)({ const Value t167825 = ({ Arr* t167824 = array(1); spread(t167824, sheets2_72863); Value{t167824}; }); set(out7_72854, NM(2291), t167825, SITE(109952)); t167825; });
if (truthy(lengthOf(get(self, NM(59), SITE(109953)), SITE(109954)))) {
(void)({ const Value t167826 = get(out7_72854, NM(413), SITE(109955)); ({ const Value t167827[] = {made(SHAPE(1801), {TX(7961), Value(true), Value(true), add(S03_72859, Value((num(len_72856) / 2.0))), ({ const Value t167828 = get(self, NM(278), SITE(109956)); ({ const Value t167829[] = {TX(2291), ({ const Value t167830[] = {get(self, NM(59), SITE(109957))}; construct(global(NM(485), SITE(109958)), t167830, uint32_t(1)); })}; invoke(t167828, NM(1659), SITE(109959), t167829, uint32_t(2)); }); })})}; invoke(t167826, NM(5), SITE(109960), t167827, uint32_t(1)); }); });
}
(void)({ const Value t167831 = null; set(self, NM(59), t167831, SITE(109961)); t167831; });
return undefined;
}
// u 96912
double f12102(Value v_73227, double x_73225, Value e_73224) { 
return (x_73225 + (({ Value t168364 = add(v_73227, Value(6.0)); (num(t168364) * num(get(e_73224, NM(736), SITE(110190)))); }) / 12.0));
}
// function 97020
Value w12127(const Call& c) { (void)c;     Value x_73389 = c[0]; Value y_73390 = c[1]; 
return Value((num(x_73389) - num(y_73390)));
}
// paint 97429
Value w12233(const Call& c) { Globals& G = *now_; (void)c;   Box* i_73866 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B8_73867 = c[0]; 
return ({ const Value t169236[] = {i_73866->v, B8_73867}; call(G.bystander_2514, undefined, t169236, uint32_t(2)); });
}
// one7 97538
Value f12243(Value c3_73935, double n4_73936, Value d_73929) { Globals& G = *now_; 
(void)({ Value t169363 = get(c3_73935, NM(1461), SITE(110979)); ({ const Value t169362 = get(d_73929, NM(736), SITE(110978)); set(t169363, NM(51), t169362, SITE(110980)); t169362; }); });
(void)({ Value t169365 = get(c3_73935, NM(1461), SITE(110982)); ({ const Value t169364 = get(d_73929, NM(176), SITE(110981)); set(t169365, NM(338), t169364, SITE(110983)); t169364; }); });
(void)({ const Value t169366 = c3_73935; ({ const Value t169367[] = {get(d_73929, NM(524), SITE(110984)), Value(0.0), Value(0.0), Value((-num(get(d_73929, NM(524), SITE(110985))))), Value(({ double t169368 = (-num(element(get(d_73929, NM(204), SITE(110986)), 0.0))); (t169368 * num(get(d_73929, NM(524), SITE(110987)))); })), Value(({ Value t169369 = element(get(d_73929, NM(204), SITE(110988)), 3.0); (num(t169369) * num(get(d_73929, NM(524), SITE(110989)))); }))}; invoke(t169366, NM(1008), SITE(110990), t169367, uint32_t(6)); }); });
{ try {
(void)({ const Value t169371 = d_73929; ({ const Value t169372[] = {({ const Value t169373[] = {c3_73935, Value(n4_73936), Value((1.0 / num(get(d_73929, NM(524), SITE(110991)))))}; construct(G.Brush_2367, t169373, uint32_t(3)); })}; invoke(t169371, NM(229), SITE(110992), t169372, uint32_t(1)); }); });
}
 catch (Thrown& t169370) { (void)t169370; 
} }
return undefined;
}
// middle 97988
Value w12285(const Call& c) { Globals& G = *now_; (void)c;     Value p_74153 = c[0]; 
double a2_74154 = 0.0; double x_74155 = 0.0;
{ double i_74156 = 0.0; double j_74157 = (num(lengthOf(p_74153, SITE(111187))) - 1.0);
for (; ({ double t169612 = i_74156; less(Value(t169612), lengthOf(p_74153, SITE(111188)), 0); }); (void)(j_74157 = ({ const double t169610 = i_74156; i_74156 = (t169610 + 1.0); t169610; }))) {
{
double k_74158 = ({ double t169615 = ({ Value t169613 = element(element(p_74153, j_74157), 0.0); (num(t169613) * num(element(element(p_74153, i_74156), 1.0))); }); (t169615 - ({ Value t169614 = element(element(p_74153, i_74156), 0.0); (num(t169614) * num(element(element(p_74153, j_74157), 1.0))); })); });
(void)(a2_74154 = (a2_74154 + k_74158));
(void)(x_74155 = ({ double t169617 = x_74155; (t169617 + (num(({ Value t169616 = element(element(p_74153, j_74157), 0.0); add(t169616, element(element(p_74153, i_74156), 0.0)); })) * k_74158)); }));
}
} }
return (less(({ const Value t169619[] = {Value(a2_74154)}; call(G.abs10_2978, undefined, t169619, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_74153, 0.0), 0.0) : Value(({ double t169618 = (x_74155 / 3.0); (t169618 / a2_74154); })));
}
// now 100101
Value w12380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74466 = c[0]; 
return (equal(Value(kindOf(q2_74466)), TX(96)) ? ({ const Value t170409[] = {get(self, NM(301), SITE(111718))}; call(q2_74466, undefined, t170409, uint32_t(1)); }) : q2_74466);
}
// right 100132
Value w12387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74489 = c[0]; Value z_74490 = c[1]; 
Value h4_74491 = ({ const Value t170443 = self; ({ const Value t170444[] = {X_74489, z_74490}; invoke(t170443, NM(2938), SITE(111744), t170444, uint32_t(2)); }); });
return (truthy(get(get(self, NM(32), SITE(111746)), NM(63), SITE(111747))) ? ({ const Value t170445 = self; ({ const Value t170446[] = {X_74489, Value((num(z_74490) - 45.0)), h4_74491}; invoke(t170445, NM(2936), SITE(111745), t170446, uint32_t(3)); }); }) : h4_74491);
}
// function 100811
Value w12518(const Call& c) { (void)c;      
return Value(0.0);
}
// sheet5 101960
Value w12639(const Call& c) { (void)c;     Value w_75903 = c[0]; Value h4_75904 = c[1]; 
Value k_75905 = ({ const Value t173385 = global(NM(30), SITE(114635)); ({ const Value t173386[] = {TX(303)}; invoke(t173385, NM(591), SITE(114636), t173386, uint32_t(1)); }); });
(void)({ const Value t173387 = w_75903; set(k_75905, NM(51), t173387, SITE(114637)); t173387; });
(void)({ const Value t173388 = h4_75904; set(k_75905, NM(338), t173388, SITE(114638)); t173388; });
return ({ const Value t173389 = k_75905; ({ const Value t173390[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t173389, NM(592), SITE(114639), t173390, uint32_t(2)); }); });
}
// back 103296
Value w12703(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76109 = c[0]; 
(void)({ const Value t173908 = P14_76109; ({ const Value t173909[] = {TX(8050), Value(0.5), TX(2299), Value(0.7)}; invoke(t173908, NM(156), SITE(114799), t173909, uint32_t(4)); }); });
(void)({ const Value t173910[] = {P14_76109, TX(8051)}; call(G.line5_3185, undefined, t173910, uint32_t(2)); });
(void)({ const Value t173911 = P14_76109; ({ const Value t173912[] = {({ const Value t173913[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan_3164, undefined, t173913, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173911, NM(154), SITE(114800), t173912, uint32_t(3)); }); });
(void)({ const Value t173914 = P14_76109; ({ const Value t173915[] = {({ const Value t173916[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3162, undefined, t173916, uint32_t(5)); }), TX(1407), Value(0.85)}; invoke(t173914, NM(154), SITE(114801), t173915, uint32_t(3)); }); });
(void)({ const Value t173917[] = {P14_76109, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8052), Value(false), Value(3.0), TX(8024)}; call(G.lam_5878, undefined, t173917, uint32_t(6)); });
(void)({ const Value t173918 = P14_76109; ({ const Value t173919[] = {TX(1405), ({ const Value t173920[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3162, undefined, t173920, uint32_t(5)); })}; invoke(t173918, NM(217), SITE(114802), t173919, uint32_t(2)); }); });
(void)({ const Value t173921 = P14_76109; ({ const Value t173922[] = {({ const Value t173923[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan_3164, undefined, t173923, uint32_t(5)); }), TX(2304)}; invoke(t173921, NM(154), SITE(114803), t173922, uint32_t(2)); }); });
for (Walk t173924(listed({Value(56.0), Value(47.0)})); t173924.next();) { Value x_76110 = t173924.now();
(void)({ const Value t173925 = P14_76109; ({ const Value t173926[] = {({ const Value t173927[] = {x_76110, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3163, undefined, t173927, uint32_t(4)); }), TX(2336)}; invoke(t173925, NM(169), SITE(114804), t173926, uint32_t(2)); }); });
}
for (Walk t173928(listed({Value(56.0), Value(47.0)})); t173928.next();) { Value x_76111 = t173928.now();
(void)({ const Value t173929 = P14_76109; ({ const Value t173930[] = {({ const Value t173931[] = {x_76111, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3163, undefined, t173931, uint32_t(4)); }), TX(1408)}; invoke(t173929, NM(169), SITE(114805), t173930, uint32_t(2)); }); });
}
(void)({ const Value t173932 = P14_76109; ({ const Value t173933[] = {({ const Value t173934[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3162, undefined, t173934, uint32_t(5)); }), TX(8024)}; invoke(t173932, NM(169), SITE(114806), t173933, uint32_t(2)); }); });
return undefined;
}
// function 106114
Value w12922(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76618 = c.fn->held_()[0];   
(void)({ const Value t176918 = P14_76618; ({ const Value t176919[] = {({ const Value t176920[] = {Value((-20.0)), Value(160.0), Value(20.0), Value(204.0), Value(6.0)}; call(G.bx_3162, undefined, t176920, uint32_t(5)); }), listed({Value(18.0), Value(21.0), Value(23.0)}), Value(0.8)}; invoke(t176918, NM(154), SITE(115669), t176919, uint32_t(3)); }); });
(void)f4025(P14_76618, Value(0.0), Value(222.0), Value(1.05), 0.75);
return undefined;
}
// front 106586
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76721 = c[0]; 
Value sk_76722 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t177544 = P14_76721; ({ const Value t177545[] = {TX(8265), Value(10.4), sk_76722, Value(1.0)}; invoke(t177544, NM(156), SITE(115886), t177545, uint32_t(4)); }); });
(void)({ const Value t177546 = P14_76721; ({ const Value t177547[] = {TX(8266), Value(10.4), sk_76722, Value(1.0)}; invoke(t177546, NM(156), SITE(115887), t177547, uint32_t(4)); }); });
(void)({ const Value t177548 = P14_76721; ({ const Value t177549[] = {({ const Value t177550[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3162, undefined, t177550, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177548, NM(154), SITE(115888), t177549, uint32_t(2)); }); });
(void)({ const Value t177551 = P14_76721; ({ const Value t177552[] = {({ const Value t177553[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3162, undefined, t177553, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177551, NM(154), SITE(115889), t177552, uint32_t(2)); }); });
(void)({ const Value t177554 = P14_76721; ({ const Value t177555[] = {TX(8267), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t177554, NM(156), SITE(115890), t177555, uint32_t(4)); }); });
(void)({ const Value t177556 = P14_76721; ({ const Value t177557[] = {TX(8268), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t177556, NM(156), SITE(115891), t177557, uint32_t(4)); }); });
(void)({ const Value t177558[] = {P14_76721, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1430)}; call(G.trunk2_3268, undefined, t177558, uint32_t(6)); });
(void)({ const Value t177559 = P14_76721; ({ const Value t177560[] = {TX(8269), Value(0.6), TX(1408), Value(0.6)}; invoke(t177559, NM(156), SITE(115892), t177560, uint32_t(4)); }); });
(void)({ const Value t177561[] = {P14_76721, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3262, undefined, t177561, uint32_t(4)); });
(void)({ const Value t177562 = P14_76721; ({ const Value t177563[] = {TX(8270), Value(2.2), TX(2349), Value(1.0)}; invoke(t177562, NM(1709), SITE(115893), t177563, uint32_t(4)); }); });
(void)({ const Value t177564 = P14_76721; ({ const Value t177565[] = {TX(8271), Value(3.6), TX(2349), Value(1.0)}; invoke(t177564, NM(156), SITE(115894), t177565, uint32_t(4)); }); });
(void)({ const Value t177566 = P14_76721; ({ const Value t177567[] = {TX(8257), Value(2.8), TX(2304), Value(1.0)}; invoke(t177566, NM(156), SITE(115895), t177567, uint32_t(4)); }); });
(void)({ const Value t177568[] = {P14_76721, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1430), Value(7.6), sk_76722}; call(G.arm_3267, undefined, t177568, uint32_t(7)); });
(void)({ const Value t177569 = P14_76721; ({ const Value t177570[] = {TX(8272), Value(2.4), TX(2304), Value(1.0)}; invoke(t177569, NM(1709), SITE(115896), t177570, uint32_t(4)); }); });
(void)({ const Value t177571 = P14_76721; ({ const Value t177572[] = {({ const Value t177573[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3163, undefined, t177573, uint32_t(3)); }), TX(1408)}; invoke(t177571, NM(154), SITE(115897), t177572, uint32_t(2)); }); });
(void)({ const Value t177574 = P14_76721; ({ const Value t177575[] = {({ const Value t177576[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3163, undefined, t177576, uint32_t(3)); }), TX(1591)}; invoke(t177574, NM(154), SITE(115898), t177575, uint32_t(2)); }); });
if (truthy(get(get(P14_76721, NM(80), SITE(115899)), NM(180), SITE(115900)))) {
(void)({ const Value t177577 = P14_76721; ({ const Value t177578[] = {({ const Value t177579[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3163, undefined, t177579, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t177577, NM(154), SITE(115901), t177578, uint32_t(2)); }); });
}
(void)({ const Value t177580 = P14_76721; ({ const Value t177581[] = {({ const Value t177582[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3162, undefined, t177582, uint32_t(5)); }), sk_76722}; invoke(t177580, NM(154), SITE(115902), t177581, uint32_t(2)); }); });
(void)({ const Value t177583 = P14_76721; ({ const Value t177584[] = {({ const Value t177585[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3163, undefined, t177585, uint32_t(4)); }), sk_76722}; invoke(t177583, NM(154), SITE(115903), t177584, uint32_t(2)); }); });
(void)({ const Value t177586 = P14_76721; ({ const Value t177587[] = {({ const Value t177588[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3162, undefined, t177588, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t177586, NM(154), SITE(115904), t177587, uint32_t(2)); }); });
(void)f4083(P14_76721, 157.0, 1.0);
return undefined;
}
// wire 106843
Value w12961(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76762 = c[0]; Value x_76763 = c[1]; Value r_76764 = c[2]; Value w_76765 = c[3]; 
Value d_76766 = ({ const Value t177929[] = {Value((num(x_76763) - (num(w_76765) / 2.0))), Value(0.0), add(x_76763, Value((num(w_76765) / 2.0))), Value((2.0 * num(r_76764))), Value((num(w_76765) * 0.3))}; call(G.bx_3162, undefined, t177929, uint32_t(5)); });
(void)({ const Value t177930 = P14_76762; ({ const Value t177931[] = {d_76766, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t177930, NM(169), SITE(116021), t177931, uint32_t(2)); }); });
(void)({ const Value t177932 = P14_76762; ({ const Value t177933[] = {d_76766, Value(0.0), Value((2.0 * num(r_76764))), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177932, NM(1710), SITE(116022), t177933, uint32_t(4)); }); });
{ double i_76767 = 0.0;
for (; (i_76767 < 9.0); (i_76767 = (i_76767 + 1.0))) {
{
Value y_76768 = ({ const Value t177935[] = {Value(2.0), Value(((2.0 * num(r_76764)) - 6.0)), Value((i_76767 / 8.0))}; call(G.I_3160, undefined, t177935, uint32_t(3)); });
(void)({ const Value t177936 = P14_76762; ({ const Value t177937[] = {glue({TX(2295), Value(((num(x_76763) - (num(w_76765) / 2.0)) + 1.0)), TX(25), ({ const Value t177938[] = {y_76768}; call(G.N4_3159, undefined, t177938, uint32_t(1)); }), TX(2296), x_76763, TX(25), ({ const Value t177939[] = {add(y_76768, Value(5.0))}; call(G.N4_3159, undefined, t177939, uint32_t(1)); }), TX(2296), Value((num(add(x_76763, Value((num(w_76765) / 2.0)))) - 1.0)), TX(25), ({ const Value t177940[] = {y_76768}; call(G.N4_3159, undefined, t177940, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t177936, NM(1709), SITE(116023), t177937, uint32_t(4)); }); });
}
} }
(void)({ const Value t177941 = P14_76762; ({ const Value t177942[] = {d_76766, Value(0.7), TX(1408), Value(0.8)}; invoke(t177941, NM(1709), SITE(116024), t177942, uint32_t(4)); }); });
return undefined;
}
// nose 107011
Value w12973(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76793 = c[0]; 
(void)({ const Value t178104 = P14_76793; ({ const Value t178105[] = {({ const Value t178106[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3162, undefined, t178106, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t178104, NM(154), SITE(116082), t178105, uint32_t(3)); }); });
(void)f4035(P14_76793, TX(166), Value(54.0), 74.0, 11.0, TX(2336), undefined);
(void)f4035(P14_76793, TX(1711), Value(54.0), 54.0, 4.6, TX(2304), undefined);
(void)({ const Value t178107 = P14_76793; ({ const Value t178108[] = {({ const Value t178109[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan_3164, undefined, t178109, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t178107, NM(156), SITE(116083), t178108, uint32_t(4)); }); });
(void)({ const Value t178110 = P14_76793; ({ const Value t178111[] = {({ const Value t178112[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3162, undefined, t178112, uint32_t(5)); }), TX(2304)}; invoke(t178110, NM(154), SITE(116084), t178111, uint32_t(2)); }); });
(void)({ const Value t178113[] = {P14_76793, Value(29.0), Value(42.0), TX(2318), Value(73.0), Value(66.0)}; call(G.bump2_5881, undefined, t178113, uint32_t(6)); });
return undefined;
}
// rear 108958
Value w13092(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77234 = c[0]; 
Value T4_77235 = ({ const Value t181385[] = {({ const Value t181386 = G.S1_3303; ({ const Value t181387[] = {Value(3.0)}; invoke(t181386, NM(187), SITE(117162), t181387, uint32_t(1)); }); }), TX(8914)}; call(G.hull4_3293, undefined, t181385, uint32_t(2)); }); Value Q_77236 = ({ const Value t181388[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box4_3295, undefined, t181388, uint32_t(5)); });
(void)({ const Value t181389 = P14_77234; ({ const Value t181390[] = {({ const Value t181391[] = {G.S1_3303, TX(8915)}; call(G.hull4_3293, undefined, t181391, uint32_t(2)); }), TX(1408)}; invoke(t181389, NM(154), SITE(117163), t181390, uint32_t(2)); }); });
(void)({ const Value t181392 = P14_77234; ({ const Value t181393[] = {({ const Value t181394[] = {TX(8916)}; call(G.m_3292, undefined, t181394, uint32_t(1)); }), TX(2304)}; invoke(t181392, NM(154), SITE(117164), t181393, uint32_t(2)); }); });
(void)({ const Value t181395 = P14_77234; ({ const Value t181396[] = {({ const Value t181397[] = {TX(8917)}; call(G.m_3292, undefined, t181397, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t181395, NM(154), SITE(117165), t181396, uint32_t(2)); }); });
(void)({ const Value t181398 = P14_77234; ({ const Value t181399[] = {({ const Value t181400[] = {TX(8917)}; call(G.m_3292, undefined, t181400, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t181398, NM(192), SITE(117166), t181399, uint32_t(4)); }); });
(void)({ const Value t181401 = P14_77234; ({ const Value t181402[] = {({ const Value t181403[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3294, undefined, t181403, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t181401, NM(154), SITE(117167), t181402, uint32_t(2)); }); });
(void)({ const Value t181404 = P14_77234; ({ const Value t181405[] = {({ const Value t181406[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3294, undefined, t181406, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t181404, NM(192), SITE(117168), t181405, uint32_t(4)); }); });
(void)({ const Value t181407 = P14_77234; ({ const Value t181408[] = {({ const Value t181409[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring3_3294, undefined, t181409, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t181407, NM(156), SITE(117169), t181408, uint32_t(4)); }); });
{ double i_77240 = 0.0;
for (; (i_77240 < 10.0); (i_77240 = (i_77240 + 1.0))) {
(void)({ const Value t181411 = P14_77234; ({ const Value t181412[] = {({ const Value t181413[] = {Value((std::cos((i_77240 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_77240 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring3_3294, undefined, t181413, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t181411, NM(154), SITE(117170), t181412, uint32_t(3)); }); });
} }
(void)({ const Value t181414 = P14_77234; ({ const Value t181415[] = {Q_77236, TX(2338)}; invoke(t181414, NM(169), SITE(117171), t181415, uint32_t(2)); }); });
(void)({ const Value t181416 = P14_77234; ({ const Value t181417[] = {Q_77236, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t181416, NM(1710), SITE(117172), t181417, uint32_t(4)); }); });
(void)({ const Value t181418 = P14_77234; ({ const Value t181419[] = {TX(8918), Value(0.4), TX(1408), Value(0.6)}; invoke(t181418, NM(1709), SITE(117173), t181419, uint32_t(4)); }); });
(void)({ const Value t181420 = P14_77234; ({ const Value t181421[] = {TX(8919), Value(0.4), TX(1408), Value(0.6)}; invoke(t181420, NM(1709), SITE(117174), t181421, uint32_t(4)); }); });
(void)({ const Value t181422 = P14_77234; ({ const Value t181423[] = {({ const Value t181424[] = {TX(8920)}; call(G.s_3291, undefined, t181424, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t181422, NM(169), SITE(117175), t181423, uint32_t(2)); }); });
(void)({ const Value t181425 = P14_77234; ({ const Value t181426[] = {TX(8921), Value(2.0), TX(2317), Value(1.0)}; invoke(t181425, NM(1709), SITE(117176), t181426, uint32_t(4)); }); });
(void)({ const Value t181427 = P14_77234; ({ const Value t181428[] = {TX(8922), Value(0.5), TX(1551), Value(0.45)}; invoke(t181427, NM(1709), SITE(117177), t181428, uint32_t(4)); }); });
(void)({ const Value t181429 = P14_77234; ({ const Value t181430[] = {TX(8923), Value(1.6), TX(2317), Value(1.0)}; invoke(t181429, NM(156), SITE(117178), t181430, uint32_t(4)); }); });
(void)({ const Value t181431 = P14_77234; ({ const Value t181432[] = {({ const Value t181433[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box4_3295, undefined, t181433, uint32_t(5)); }), TX(1408)}; invoke(t181431, NM(169), SITE(117179), t181432, uint32_t(2)); }); });
(void)({ const Value t181434 = P14_77234; ({ const Value t181435[] = {TX(8924), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t181434, NM(1709), SITE(117180), t181435, uint32_t(4)); }); });
(void)({ const Value t181436 = P14_77234; ({ const Value t181437[] = {T4_77235}; invoke(t181436, NM(154), SITE(117181), t181437, uint32_t(1)); }); });
(void)({ const Value t181438[] = {P14_77234, T4_77235, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round10_3296, undefined, t181438, uint32_t(6)); });
(void)({ const Value t181439 = P14_77234; ({ const Value t181440[] = {({ const Value t181441[] = {TX(8925)}; call(G.s_3291, undefined, t181441, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.5), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.04)})})}; invoke(t181439, NM(1710), SITE(117182), t181440, uint32_t(4)); }); });
(void)({ const Value t181442 = P14_77234; ({ const Value t181443[] = {({ const Value t181444[] = {TX(8926)}; call(G.s_3291, undefined, t181444, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t181442, NM(1710), SITE(117183), t181443, uint32_t(4)); }); });
Value W6_77237 = ({ const Value t181445[] = {TX(8927)}; call(G.m_3292, undefined, t181445, uint32_t(1)); }); Value V3_77238 = ({ const Value t181446[] = {TX(8928)}; call(G.m_3292, undefined, t181446, uint32_t(1)); });
(void)({ const Value t181447 = P14_77234; ({ const Value t181448[] = {W6_77237, TX(1408)}; invoke(t181447, NM(154), SITE(117184), t181448, uint32_t(2)); }); });
(void)({ const Value t181449 = P14_77234; ({ const Value t181450[] = {V3_77238, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t181449, NM(192), SITE(117185), t181450, uint32_t(4)); }); });
(void)({ const Value t181451 = P14_77234; ({ const Value t181452[] = {W6_77237, Value(0.4), TX(2299), Value(0.7)}; invoke(t181451, NM(156), SITE(117186), t181452, uint32_t(4)); }); });
(void)({ const Value t181453 = P14_77234; ({ const Value t181454[] = {({ const Value t181455[] = {TX(8929)}; call(G.s_3291, undefined, t181455, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t181453, NM(156), SITE(117187), t181454, uint32_t(4)); }); });
(void)({ const Value t181456[] = {P14_77234, T4_77235, Value(103.0), Value(109.0), TX(1339), Value(0.3)}; call(G.band3_3297, undefined, t181456, uint32_t(6)); });
(void)({ const Value t181457[] = {P14_77234, T4_77235, Value(109.0), Value(113.0), TX(1400), Value(0.22)}; call(G.band3_3297, undefined, t181457, uint32_t(6)); });
Value L2_77239 = ({ const Value t181458[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring3_3294, undefined, t181458, uint32_t(4)); });
(void)({ const Value t181459 = P14_77234; ({ const Value t181460[] = {L2_77239, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(0.35), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t181459, NM(192), SITE(117188), t181460, uint32_t(4)); }); });
(void)({ const Value t181461 = P14_77234; ({ const Value t181462[] = {L2_77239, Value(0.7), TX(1400), Value(0.8)}; invoke(t181461, NM(156), SITE(117189), t181462, uint32_t(4)); }); });
(void)({ const Value t181463 = P14_77234; ({ const Value t181464[] = {({ const Value t181465[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring3_3294, undefined, t181465, uint32_t(4)); }), Value(0.4), TX(1339), Value(0.45)}; invoke(t181463, NM(156), SITE(117190), t181464, uint32_t(4)); }); });
(void)({ const Value t181466 = P14_77234; ({ const Value t181467[] = {({ const Value t181468[] = {TX(8930)}; call(G.m_3292, undefined, t181468, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t181466, NM(192), SITE(117191), t181467, uint32_t(4)); }); });
(void)({ const Value t181469 = P14_77234; ({ const Value t181470[] = {({ const Value t181471[] = {TX(8931)}; call(G.s_3291, undefined, t181471, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t181469, NM(156), SITE(117192), t181470, uint32_t(4)); }); });
if (!truthy(get(get(P14_77234, NM(80), SITE(117193)), NM(946), SITE(117194)))) {
{
Value C3_77241 = ({ const Value t181472[] = {TX(8932)}; call(G.m_3292, undefined, t181472, uint32_t(1)); });
(void)({ const Value t181473 = P14_77234; ({ const Value t181474[] = {C3_77241, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t181473, NM(154), SITE(117195), t181474, uint32_t(2)); }); });
(void)({ const Value t181475 = P14_77234; ({ const Value t181476[] = {C3_77241, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t181475, NM(192), SITE(117196), t181476, uint32_t(4)); }); });
(void)({ const Value t181477 = P14_77234; ({ const Value t181478[] = {C3_77241, Value(0.4), TX(1408), Value(0.8)}; invoke(t181477, NM(156), SITE(117197), t181478, uint32_t(4)); }); });
(void)({ const Value t181479 = P14_77234; ({ const Value t181480[] = {({ const Value t181481[] = {TX(8933)}; call(G.s_3291, undefined, t181481, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t181479, NM(156), SITE(117198), t181480, uint32_t(4)); }); });
(void)({ const Value t181482 = P14_77234; ({ const Value t181483[] = {({ const Value t181484[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box4_3295, undefined, t181484, uint32_t(5)); }), TX(22)}; invoke(t181482, NM(154), SITE(117199), t181483, uint32_t(2)); }); });
(void)({ const Value t181485 = P14_77234; ({ const Value t181486[] = {({ const Value t181487[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box4_3295, undefined, t181487, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t181485, NM(192), SITE(117200), t181486, uint32_t(4)); }); });
(void)({ const Value t181488 = P14_77234; ({ const Value t181489[] = {({ const Value t181490[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring3_3294, undefined, t181490, uint32_t(3)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t181488, NM(156), SITE(117201), t181489, uint32_t(4)); }); });
}
}
(void)({ const Value t181491 = P14_77234; ({ const Value t181492[] = {({ const Value t181493[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3294, undefined, t181493, uint32_t(3)); }), TX(1407)}; invoke(t181491, NM(169), SITE(117202), t181492, uint32_t(2)); }); });
(void)({ const Value t181494 = P14_77234; ({ const Value t181495[] = {({ const Value t181496[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3294, undefined, t181496, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t181494, NM(1709), SITE(117203), t181495, uint32_t(4)); }); });
(void)({ const Value t181497 = P14_77234; ({ const Value t181498[] = {TX(23), ({ const Value t181499[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring3_3294, undefined, t181499, uint32_t(3)); })}; invoke(t181497, NM(217), SITE(117204), t181498, uint32_t(2)); }); });
(void)({ const Value t181500 = P14_77234; ({ const Value t181501[] = {({ const Value t181502[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring3_3294, undefined, t181502, uint32_t(3)); }), Value(0.3), TX(8024), Value(0.9)}; invoke(t181500, NM(1709), SITE(117205), t181501, uint32_t(4)); }); });
return undefined;
}
// lid3 113984
Value w13323(const Call& c) { (void)c;     Value P14_78552 = c[0]; Value d_78553 = c[1]; Value y02_78554 = c[2]; Value y12_78555 = c[3]; Value t190960 = c[4]; if (t190960.undef()) t190960 = TX(2304); Value col_78556 = t190960; Value t190961 = c[5]; if (t190961.undef()) t190961 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit6_78557 = t190961; 
(void)({ const Value t190962 = P14_78552; ({ const Value t190963[] = {d_78553, col_78556}; invoke(t190962, NM(154), SITE(120570), t190963, uint32_t(2)); }); });
(void)({ const Value t190964 = P14_78552; ({ const Value t190965[] = {d_78553, y02_78554, y12_78555, listed({listed({Value(0.0), lit6_78557, Value(0.0)}), listed({Value(1.0), lit6_78557, Value(0.75)})})}; invoke(t190964, NM(192), SITE(120571), t190965, uint32_t(4)); }); });
return undefined;
}
// p 115950
Value f13400(Value r_79025, double t_79026, double c2_79021, double s2_79022) { 
return glue({({ const Value t194357 = Value(((num(r_79025) * c2_79021) - (t_79026 * s2_79022))); ({ const Value t194358[] = {Value(2.0)}; invoke(t194357, NM(145), SITE(121874), t194358, uint32_t(1)); }); }), TX(25), ({ const Value t194359 = Value(((num(r_79025) * s2_79022) + (t_79026 * c2_79021))); ({ const Value t194360[] = {Value(2.0)}; invoke(t194359, NM(145), SITE(121875), t194360, uint32_t(1)); }); })});
}
// draw 117681
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79470 = c[0]; 
Value c2_79471 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_79472 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t197464[] = {P14_79470, Value(4.0), Value(25.0)}; call(G.stalks_3330, undefined, t197464, uint32_t(3)); });
for (Walk t197465(listed({Value((-1.0)), Value(1.0)})); t197465.next();) { Value k_79474 = t197465.now();
{
(void)({ const Value t197466[] = {P14_79470, listed({listed({Value((num(k_79474) * 4.0)), Value(0.4)}), listed({Value((num(k_79474) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_79471}; call(G.spoke2_3328, undefined, t197466, uint32_t(5)); });
(void)({ const Value t197467[] = {P14_79470, listed({listed({Value((num(k_79474) * 3.0)), Value((-3.0))}), listed({Value((num(k_79474) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_79471}; call(G.spoke2_3328, undefined, t197467, uint32_t(5)); });
(void)({ const Value t197468 = P14_79470; ({ const Value t197469[] = {glue({TX(2295), Value((num(k_79474) * 7.0)), TX(12013), Value((num(k_79474) * 17.0)), TX(12014)}), Value(0.8), e_79472, Value(0.9)}; invoke(t197468, NM(156), SITE(123055), t197469, uint32_t(4)); }); });
(void)({ const Value t197470 = P14_79470; ({ const Value t197471[] = {glue({TX(2295), Value((num(k_79474) * 5.6)), TX(12015), Value((num(k_79474) * 10.4)), TX(12016)}), Value(0.8), e_79472, Value(0.9)}; invoke(t197470, NM(156), SITE(123056), t197471, uint32_t(4)); }); });
}
}
(void)({ const Value t197472[] = {P14_79470, Value(19.4), Value(2.5), c2_79471}; call(G.rim2_3327, undefined, t197472, uint32_t(4)); });
Value h4_79473 = ({ const Value t197473[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_3320, undefined, t197473, uint32_t(3)); });
(void)({ const Value t197474 = P14_79470; ({ const Value t197475[] = {h4_79473, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t197474, NM(192), SITE(123057), t197475, uint32_t(4)); }); });
(void)({ const Value t197476 = P14_79470; ({ const Value t197477[] = {h4_79473, Value(0.4), TX(1408), Value(0.8)}; invoke(t197476, NM(156), SITE(123058), t197477, uint32_t(4)); }); });
(void)({ const Value t197478 = P14_79470; ({ const Value t197479[] = {({ const Value t197480[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_3320, undefined, t197480, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t197478, NM(156), SITE(123059), t197479, uint32_t(4)); }); });
return undefined;
}
// bonnet 117999
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79521 = c[0]; 
Value d_79522 = ({ const Value t198125[] = {TX(12156)}; call(G.shut_3318, undefined, t198125, uint32_t(1)); });
(void)({ const Value t198126 = P14_79521; ({ const Value t198127[] = {d_79522}; invoke(t198126, NM(154), SITE(123285), t198127, uint32_t(1)); }); });
(void)({ const Value t198128 = P14_79521; ({ const Value t198129[] = {d_79522, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t198128, NM(192), SITE(123286), t198129, uint32_t(4)); }); });
(void)({ const Value t198130 = P14_79521; ({ const Value t198131[] = {({ const Value t198132[] = {TX(12157)}; call(G.run4_3319, undefined, t198132, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t198130, NM(156), SITE(123287), t198131, uint32_t(4)); }); });
(void)({ const Value t198133 = P14_79521; ({ const Value t198134[] = {({ const Value t198135[] = {TX(12158)}; call(G.run4_3319, undefined, t198135, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t198133, NM(156), SITE(123288), t198134, uint32_t(4)); }); });
return undefined;
}
// rear 118863
Value w13497(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79731 = c[0]; 
(void)({ const Value t199785 = P14_79731; ({ const Value t199786[] = {({ const Value t199787[] = {TX(12451)}; call(G.half2_3316, undefined, t199787, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199785, NM(154), SITE(123851), t199786, uint32_t(2)); }); });
(void)({ const Value t199788 = P14_79731; ({ const Value t199789[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t199788, NM(513), SITE(123852), t199789, uint32_t(3)); }); });
for (Walk t199790(listed({Value(1.0), Value((-1.0))})); t199790.next();) { Value s2_79736 = t199790.now();
{
Value d_79737 = ({ const Value t199791[] = {glue({Value((num(s2_79736) * 17.0)), TX(12452), Value((num(s2_79736) * 21.0)), TX(12453), Value((num(s2_79736) * 57.0)), TX(12454), Value((num(s2_79736) * 59.0)), TX(12455)})}; call(G.shut_3318, undefined, t199791, uint32_t(1)); });
(void)({ const Value t199792 = P14_79731; ({ const Value t199793[] = {d_79737, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t199792, NM(192), SITE(123853), t199793, uint32_t(4)); }); });
}
}
(void)({ const Value t199794 = P14_79731; ({ const Value t199795[] = {TX(12456), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t199794, NM(1709), SITE(123854), t199795, uint32_t(4)); }); });
Value G14_79732 = ({ const Value t199796[] = {TX(12457)}; call(G.half2_3316, undefined, t199796, uint32_t(1)); });
(void)({ const Value t199797 = P14_79731; ({ const Value t199798[] = {G14_79732, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t199797, NM(154), SITE(123855), t199798, uint32_t(2)); }); });
(void)({ const Value t199799 = P14_79731; ({ const Value t199800[] = {G14_79732, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.12)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t199799, NM(192), SITE(123856), t199800, uint32_t(4)); }); });
(void)({ const Value t199801 = P14_79731; ({ const Value t199802[] = {G14_79732, Value(0.5), TX(1408), Value(0.8)}; invoke(t199801, NM(156), SITE(123857), t199802, uint32_t(4)); }); });
(void)({ const Value t199803 = P14_79731; ({ const Value t199804[] = {({ const Value t199805[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box5_3321, undefined, t199805, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t199803, NM(154), SITE(123858), t199804, uint32_t(2)); }); });
(void)({ const Value t199806 = P14_79731; ({ const Value t199807[] = {({ const Value t199808[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box5_3321, undefined, t199808, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t199806, NM(156), SITE(123859), t199807, uint32_t(4)); }); });
for (Walk t199809(listed({Value((-6.8)), Value(6.8)})); t199809.next();) { Value x_79738 = t199809.now();
for (Walk t199810(listed({Value(26.4), Value(34.6)})); t199810.next();) { Value y_79739 = t199810.now();
(void)({ const Value t199811 = P14_79731; ({ const Value t199812[] = {({ const Value t199813[] = {x_79738, y_79739, Value(0.8)}; call(G.ov2_3320, undefined, t199813, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t199811, NM(154), SITE(123860), t199812, uint32_t(2)); }); });
}
}
(void)({ const Value t199814 = P14_79731; ({ const Value t199815[] = {TX(12458), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t199814, NM(1709), SITE(123861), t199815, uint32_t(4)); }); });
(void)({ const Value t199816 = P14_79731; ({ const Value t199817[] = {TX(12459), Value(0.5), TX(1551), Value(0.3)}; invoke(t199816, NM(1709), SITE(123862), t199817, uint32_t(4)); }); });
(void)({ const Value t199818 = P14_79731; ({ const Value t199819[] = {TX(12460), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t199818, NM(1709), SITE(123863), t199819, uint32_t(4)); }); });
Value C3_79733 = ({ const Value t199820[] = {TX(12461)}; call(G.shut_3318, undefined, t199820, uint32_t(1)); });
(void)({ const Value t199821 = P14_79731; ({ const Value t199822[] = {C3_79733, TX(1430)}; invoke(t199821, NM(169), SITE(123864), t199822, uint32_t(2)); }); });
(void)({ const Value t199823 = P14_79731; ({ const Value t199824[] = {C3_79733, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.4), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.08)})})}; invoke(t199823, NM(1710), SITE(123865), t199824, uint32_t(4)); }); });
(void)({ const Value t199825 = P14_79731; ({ const Value t199826[] = {({ const Value t199827[] = {TX(12462)}; call(G.run4_3319, undefined, t199827, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.8)}; invoke(t199825, NM(1709), SITE(123866), t199826, uint32_t(4)); }); });
Value D9_79734 = ({ const Value t199828[] = {TX(12463)}; call(G.half2_3316, undefined, t199828, uint32_t(1)); });
(void)({ const Value t199829 = P14_79731; ({ const Value t199830[] = {D9_79734, TX(1430)}; invoke(t199829, NM(154), SITE(123867), t199830, uint32_t(2)); }); });
(void)({ const Value t199831 = P14_79731; ({ const Value t199832[] = {D9_79734, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.12), TX(1400), Value(0.1)}), listed({Value(0.34), TX(1339), Value(0.14)}), listed({Value(0.42), TX(1400), Value(0.12)}), listed({Value(0.7), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.34)})})}; invoke(t199831, NM(192), SITE(123868), t199832, uint32_t(4)); }); });
(void)({ const Value t199833 = P14_79731; ({ const Value t199834[] = {D9_79734, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.1), TX(1551), Value(0.1)}), listed({Value(0.2), TX(1408), Value(0.12)}), listed({Value(0.3), TX(1408), Value(0.16)}), listed({Value(0.42), TX(1551), Value(0.08)}), listed({Value(0.5), TX(1551), Value(0.14)}), listed({Value(0.58), TX(1551), Value(0.08)}), listed({Value(0.7), TX(1408), Value(0.16)}), listed({Value(0.8), TX(1408), Value(0.12)}), listed({Value(0.9), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t199833, NM(1708), SITE(123869), t199834, uint32_t(4)); }); });
(void)({ const Value t199835 = P14_79731; ({ const Value t199836[] = {({ const Value t199837[] = {TX(12464)}; call(G.run4_3319, undefined, t199837, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.4)}; invoke(t199835, NM(156), SITE(123870), t199836, uint32_t(4)); }); });
(void)({ const Value t199838 = P14_79731; ({ const Value t199839[] = {({ const Value t199840[] = {TX(12465)}; call(G.run4_3319, undefined, t199840, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.4)}; invoke(t199838, NM(156), SITE(123871), t199839, uint32_t(4)); }); });
Value L2_79735 = ({ const Value t199841[] = {TX(12466)}; call(G.half2_3316, undefined, t199841, uint32_t(1)); });
(void)({ const Value t199842 = P14_79731; ({ const Value t199843[] = {L2_79735, TX(1430)}; invoke(t199842, NM(154), SITE(123872), t199843, uint32_t(2)); }); });
(void)({ const Value t199844 = P14_79731; ({ const Value t199845[] = {L2_79735, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.5), TX(1408), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t199844, NM(192), SITE(123873), t199845, uint32_t(4)); }); });
(void)({ const Value t199846 = P14_79731; ({ const Value t199847[] = {({ const Value t199848[] = {TX(12467)}; call(G.run4_3319, undefined, t199848, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t199846, NM(156), SITE(123874), t199847, uint32_t(4)); }); });
for (Walk t199849(listed({listed({Value(90.0), TX(1711), listed({Value(214.0), Value(118.0), Value(30.0)})}), listed({Value(78.6), TX(23), listed({Value(176.0), Value(26.0), Value(30.0)})})})); t199849.next();) { const Value t199850 = listOf(t199849.now()); Value x_79740 = element(t199850, 0.0); Value k_79741 = element(t199850, 1.0); Value c2_79742 = element(t199850, 2.0);
{
(void)({ const Value t199851 = P14_79731; ({ const Value t199852[] = {({ const Value t199853[] = {x_79740, Value(53.0), Value(5.3)}; call(G.ov2_3320, undefined, t199853, uint32_t(3)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t199851, NM(169), SITE(123875), t199852, uint32_t(2)); }); });
(void)({ const Value t199854 = P14_79731; ({ const Value t199855[] = {k_79741, ({ const Value t199856[] = {x_79740, Value(53.0), Value(4.6)}; call(G.ov2_3320, undefined, t199856, uint32_t(3)); }), c2_79742}; invoke(t199854, NM(217), SITE(123876), t199855, uint32_t(3)); }); });
(void)({ const Value t199857 = P14_79731; ({ const Value t199858[] = {({ const Value t199859[] = {x_79740, Value(53.0), Value(4.6)}; call(G.ov2_3320, undefined, t199859, uint32_t(3)); }), Value(48.0), Value(58.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t199857, NM(1710), SITE(123877), t199858, uint32_t(4)); }); });
}
}
(void)({ const Value t199860 = P14_79731; ({ const Value t199861[] = {({ const Value t199862[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box5_3321, undefined, t199862, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199860, NM(154), SITE(123878), t199861, uint32_t(2)); }); });
(void)({ const Value t199863 = P14_79731; ({ const Value t199864[] = {TX(1588), ({ const Value t199865[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box5_3321, undefined, t199865, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t199863, NM(217), SITE(123879), t199864, uint32_t(3)); }); });
if (!truthy(get(get(P14_79731, NM(80), SITE(123880)), NM(946), SITE(123881)))) {
{
(void)({ const Value t199866 = P14_79731; ({ const Value t199867[] = {TX(12468), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t199866, NM(154), SITE(123882), t199867, uint32_t(2)); }); });
Value W6_79743 = TX(12469);
(void)({ const Value t199868 = P14_79731; ({ const Value t199869[] = {W6_79743, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199868, NM(154), SITE(123883), t199869, uint32_t(2)); }); });
(void)({ const Value t199870 = P14_79731; ({ const Value t199871[] = {W6_79743, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1551), Value(0.04)}), listed({Value(0.9), TX(1551), Value(0.12)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t199870, NM(192), SITE(123884), t199871, uint32_t(4)); }); });
(void)({ const Value t199872 = P14_79731; ({ const Value t199873[] = {TX(12470), Value(0.5), TX(1408), Value(0.8)}; invoke(t199872, NM(156), SITE(123885), t199873, uint32_t(4)); }); });
(void)({ const Value t199874 = P14_79731; ({ const Value t199875[] = {TX(12471), TX(1430)}; invoke(t199874, NM(169), SITE(123886), t199875, uint32_t(2)); }); });
}
}
return undefined;
}
// function 122310
Value w13813(const Call& c) { (void)c;   const Value s2_81506 = c.fn->held_()[0];  Value q2_81603 = c[0]; 
return ({ const Value t205303 = ({ const Value t205301 = get(q2_81603, NM(417), SITE(127742)); !truthy(t205301) ? t205301 : get(q2_81603, NM(93), SITE(127743)); }); !truthy(t205303) ? t205303 : Value(({ Value t205302 = get(q2_81603, NM(76), SITE(127744)); less(t205302, Value((num(s2_81506) - 20.0)), 1); })); });
}
// v 122765
Value w13869(const Call& c) { (void)c;     Value t_81861 = c[0]; 
return Value((truthy(get(t_81861, NM(2178), SITE(128331))) ? 0.55 : 0.0));
}
// U2 123894
Value f14003(Value t_82593, double k_82594, Value uf_82577, Value ut_82579, Value wf_82581, Value wt_82582, Value bow4_82584, Value vf_82578, double H5_82585) { Globals& G = *now_; 
return listed({({ Value t207360 = ({ Value t207359 = ({ const Value t207357[] = {uf_82577, ut_82579, t_82593}; call(G.mix9_3640, undefined, t207357, uint32_t(3)); }); add(t207359, Value((num(({ const Value t207358[] = {wf_82581, wt_82582, t_82593}; call(G.mix9_3640, undefined, t207358, uint32_t(3)); })) * (0.3 + (0.7 * k_82594))))); }); add(t207360, Value(((num(bow4_82584) * std::sin((M_PI * Jmin(1.0, num(t_82593))))) * (-1.0)))); }), add(vf_82578, Value((H5_82585 * num(t_82593))))});
}
// mirror 123931
Value w14015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_82631 = c[0]; 
const Value t207412 = self; needObject(t207412); Value P14_82632 = get(t207412, NM(601), SITE(129581)); Value O2_82633 = get(t207412, NM(3141), SITE(129582)); Value s2_82634 = get(t207412, NM(81), SITE(129583)); const Value t207413 = listOf(get(q2_82631, NM(6), SITE(129584))); Value u_82635 = element(t207413, 0.0); Value v_82636 = element(t207413, 1.0); const Value t207414 = listOf(get(q2_82631, NM(148), SITE(129585))); Value w_82637 = element(t207414, 0.0); Value h4_82638 = element(t207414, 1.0); Value col_82639 = ({ const Value t207415 = get(q2_82631, NM(199), SITE(129586)); truthy(t207415) ? t207415 : TX(1430); }); Value n3_82640 = ({ Value t207417 = G.FORM2_3644; element(t207417, ({ const Value t207416 = get(q2_82631, NM(355), SITE(129587)); truthy(t207416) ? t207416 : TX(235); })); }); Value S37_82641 = Value(function(w14016, "S37", 1, {n3_82640, w_82637, h4_82638, q2_82631, u_82635, v_82636, self}, 2));
if (truthy(get(q2_82631, NM(161), SITE(129588)))) {
{
Value t_82658 = ({ const Value t207418[] = {get(q2_82631, NM(161), SITE(129589))}; call(G.list2_3641, undefined, t207418, uint32_t(1)); }); Value vs_82659 = ({ const Value t207419 = t_82658; ({ const Value t207420[] = {Value(function(w14018, "", 1, {}, 2))}; invoke(t207419, NM(41), SITE(129590), t207420, uint32_t(1)); }); }); double lo__82660 = num(({ const Value t207421 = global(NM(39), SITE(129591)); ({ Arr* t207422 = array(1); spread(t207422, vs_82659); const Value t207422r = invoke(t207421, NM(251), SITE(129592), t207422->a, uint32_t(t207422->n)); keep(t207422); t207422r; }); })); double hi__82661 = num(({ const Value t207423 = global(NM(39), SITE(129593)); ({ Arr* t207424 = array(1); spread(t207424, vs_82659); const Value t207424r = invoke(t207423, NM(252), SITE(129594), t207424->a, uint32_t(t207424->n)); keep(t207424); t207424r; }); })); Value f3_82662 = ({ const Value t207425 = self; ({ const Value t207426[] = {({ const Value t207427 = t_82658; ({ const Value t207428[] = {Value(function(w14019, "", 1, {Value(lo__82660), Value(hi__82661), u_82635, v_82636, self}, 2))}; invoke(t207427, NM(41), SITE(129595), t207428, uint32_t(1)); }); })}; invoke(t207425, NM(571), SITE(129596), t207426, uint32_t(1)); }); });
(void)({ const Value t207429 = O2_82633; ({ const Value t207430[] = {f3_82662, ({ const Value t207431 = get(q2_82631, NM(967), SITE(129597)); truthy(t207431) ? t207431 : col_82639; })}; invoke(t207429, NM(154), SITE(129598), t207430, uint32_t(2)); }); });
(void)({ const Value t207432 = O2_82633; ({ const Value t207433[] = {f3_82662, Value((num(v_82636) - (num(h4_82638) * 0.7))), add(v_82636, Value((num(h4_82638) * 0.3))), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207432, NM(192), SITE(129599), t207433, uint32_t(4)); }); });
(void)({ const Value t207434 = O2_82633; ({ const Value t207435[] = {f3_82662, Value(0.3), TX(1408), Value(0.6)}; invoke(t207434, NM(156), SITE(129600), t207435, uint32_t(4)); }); });
}
}
Value shell5_82642 = ({ const Value t207436[] = {Value(1.0)}; call(S37_82641, undefined, t207436, uint32_t(1)); });
(void)({ const Value t207437 = O2_82633; ({ const Value t207438[] = {shell5_82642, col_82639}; invoke(t207437, NM(154), SITE(129601), t207438, uint32_t(2)); }); });
(void)({ const Value t207439 = O2_82633; ({ const Value t207440[] = {shell5_82642, Value((num(v_82636) - (num(h4_82638) / 2.0))), add(v_82636, Value((num(h4_82638) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.55), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t207439, NM(192), SITE(129602), t207440, uint32_t(4)); }); });
(void)({ const Value t207441 = O2_82633; ({ const Value t207442[] = {shell5_82642, Value(0.35), TX(1408), Value(0.75)}; invoke(t207441, NM(156), SITE(129603), t207442, uint32_t(4)); }); });
Value k_82643 = ({ const Value t207443 = get(q2_82631, NM(182), SITE(129604)); truthy(t207443) ? t207443 : Value(0.86); }); Value glass3_82644 = ({ const Value t207444[] = {k_82643, Value(0.0), Value((-0.1))}; call(S37_82641, undefined, t207444, uint32_t(3)); });
(void)({ const Value t207445 = O2_82633; ({ const Value t207446[] = {({ const Value t207447[] = {add(k_82643, Value(0.05)), Value(0.0), Value((-0.1))}; call(S37_82641, undefined, t207447, uint32_t(3)); }), TX(1408)}; invoke(t207445, NM(154), SITE(129605), t207446, uint32_t(2)); }); });
double lo_82645 = (num(v_82636) - ((num(h4_82638) * num(k_82643)) / 2.0)); Value hi_82646 = add(v_82636, Value(((num(h4_82638) * num(k_82643)) / 2.0)));
(void)({ const Value t207448 = O2_82633; ({ const Value t207449[] = {glass3_82644, Value(lo_82645), hi_82646, listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})})}; invoke(t207448, NM(192), SITE(129606), t207449, uint32_t(4)); }); });
Value c2_82647 = get(O2_82633, NM(99), SITE(129607));
(void)({ const Value t207450 = c2_82647; invoke(t207450, NM(54), SITE(129608), nullptr, uint32_t(0)); });
(void)({ const Value t207451 = c2_82647; ({ const Value t207452[] = {({ const Value t207453[] = {glass3_82644}; construct(global(NM(342), SITE(129609)), t207453, uint32_t(1)); })}; invoke(t207451, NM(254), SITE(129610), t207452, uint32_t(1)); }); });
(void)({ const Value t207454 = O2_82633; ({ const Value t207455[] = {({ const Value t207456 = self; ({ const Value t207457[] = {listed({listed({add(u_82635, Value((num(w_82637) * 0.02))), Value((lo_82645 - 1.0)), Value(true)}), listed({add(u_82635, Value((num(w_82637) * 0.16))), Value((num(v_82636) - (num(h4_82638) * 0.02))), Value(true)}), listed({add(u_82635, Value((num(w_82637) * 0.22))), Value((num(v_82636) - (num(h4_82638) * 0.02))), Value(true)}), listed({add(u_82635, Value((num(w_82637) * 0.6))), Value((lo_82645 - 1.0)), Value(true)})})}; invoke(t207456, NM(571), SITE(129611), t207457, uint32_t(1)); }); }), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t207454, NM(154), SITE(129612), t207455, uint32_t(3)); }); });
(void)({ const Value t207458 = O2_82633; ({ const Value t207459[] = {({ const Value t207460 = self; ({ const Value t207461[] = {listed({listed({Value((num(u_82635) - (num(w_82637) * 0.52))), Value((lo_82645 - 1.0)), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.52))), add(v_82636, Value((num(h4_82638) * 0.26))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.4))), add(v_82636, Value((num(h4_82638) * 0.1))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.27))), Value((num(v_82636) - (num(h4_82638) * 0.1))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.24))), Value((lo_82645 - 1.0)), Value(true)})})}; invoke(t207460, NM(571), SITE(129613), t207461, uint32_t(1)); }); }), ({ const Value t207462 = get(q2_82631, NM(3144), SITE(129614)); truthy(t207462) ? t207462 : TX(1430); })}; invoke(t207458, NM(154), SITE(129615), t207459, uint32_t(2)); }); });
(void)({ const Value t207463 = O2_82633; ({ const Value t207464[] = {({ const Value t207465 = self; ({ const Value t207466[] = {listed({listed({Value((num(u_82635) - (num(w_82637) * 0.52))), add(v_82636, Value((num(h4_82638) * 0.24))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.52))), add(v_82636, Value((num(h4_82638) * 0.5))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.44))), add(v_82636, Value((num(h4_82638) * 0.4))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.36))), add(v_82636, Value((num(h4_82638) * 0.05))), Value(true)})})}; invoke(t207465, NM(571), SITE(129616), t207466, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t207463, NM(154), SITE(129617), t207464, uint32_t(2)); }); });
(void)({ const Value t207467 = c2_82647; invoke(t207467, NM(61), SITE(129618), nullptr, uint32_t(0)); });
(void)({ P14_82632; undefined; });
(void)({ s2_82634; undefined; });
return undefined;
}
// speaker2 124214
Value w14033(const Call& c) { (void)c;     Value D9_82707 = c[0]; Value b_82708 = c[1]; Value h4_82709 = c[2]; Value r_82710 = c[3]; Value t207794 = c[4]; if (t207794.undef()) t207794 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82711 = t207794; 
(void)({ const Value t207795 = D9_82707; ({ const Value t207796[] = {({ const Value t207797 = D9_82707; ({ const Value t207798[] = {b_82708, h4_82709, r_82710}; invoke(t207797, NM(40), SITE(129772), t207798, uint32_t(3)); }); }), col_82711}; invoke(t207795, NM(154), SITE(129773), t207796, uint32_t(2)); }); });
(void)({ const Value t207799 = D9_82707; ({ const Value t207800[] = {({ const Value t207801 = D9_82707; ({ const Value t207802[] = {b_82708, h4_82709, r_82710}; invoke(t207801, NM(40), SITE(129774), t207802, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t207799, NM(306), SITE(129775), t207800, uint32_t(4)); }); });
(void)({ const Value t207803 = D9_82707; ({ const Value t207804[] = {({ const Value t207805 = D9_82707; ({ const Value t207806[] = {b_82708, h4_82709, Value((num(r_82710) * 0.72))}; invoke(t207805, NM(40), SITE(129776), t207806, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t207803, NM(306), SITE(129777), t207804, uint32_t(4)); }); });
return undefined;
}
// door 124553
Value w14055(const Call& c) { (void)c;     Value D9_82774 = c[0]; 
(void)({ const Value t208193 = D9_82774; ({ const Value t208194[] = {TX(12848), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t208193, NM(154), SITE(129955), t208194, uint32_t(2)); }); });
(void)({ const Value t208195 = D9_82774; ({ const Value t208196[] = {TX(12848), Value(0.4), TX(1408), Value(0.7)}; invoke(t208195, NM(306), SITE(129956), t208196, uint32_t(4)); }); });
(void)({ const Value t208197 = D9_82774; ({ const Value t208198[] = {TX(12849), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t208197, NM(156), SITE(129957), t208198, uint32_t(4)); }); });
(void)({ const Value t208199 = D9_82774; ({ const Value t208200[] = {TX(12850), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t208199, NM(154), SITE(129958), t208200, uint32_t(4)); }); });
(void)({ const Value t208201 = D9_82774; ({ const Value t208202[] = {TX(12851), TX(1408), Value(0.85), Value(1.5)}; invoke(t208201, NM(154), SITE(129959), t208202, uint32_t(4)); }); });
(void)({ const Value t208203 = D9_82774; ({ const Value t208204[] = {TX(12852), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t208203, NM(154), SITE(129960), t208204, uint32_t(4)); }); });
(void)({ const Value t208205 = D9_82774; ({ const Value t208206[] = {TX(12852), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})}), Value(3.0)}; invoke(t208205, NM(192), SITE(129961), t208206, uint32_t(3)); }); });
(void)({ const Value t208207 = D9_82774; ({ const Value t208208[] = {TX(12853), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t208207, NM(154), SITE(129962), t208208, uint32_t(2)); }); });
(void)({ const Value t208209 = D9_82774; ({ const Value t208210[] = {TX(12853), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t208209, NM(306), SITE(129963), t208210, uint32_t(4)); }); });
return undefined;
}
// dial 125605
Value w14137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83042 = c[0]; Value K_83043 = c[1]; Value cx_83044 = c[2]; Value cy_83045 = c[3]; Value r_83046 = c[4]; Value over18_83047 = c[5]; 
(void)({ const Value t209476 = x_83042; invoke(t209476, NM(54), SITE(130650), nullptr, uint32_t(0)); });
if (truthy(get(K_83043, NM(40), SITE(130651)))) {
{
(void)({ const Value t209477 = x_83042; invoke(t209477, NM(132), SITE(130652), nullptr, uint32_t(0)); });
(void)({ const Value t209478 = x_83042; ({ const Value t209479[] = {cx_83044, cy_83045, r_83046, Value(0.0), Value(7.0)}; invoke(t209478, NM(146), SITE(130653), t209479, uint32_t(5)); }); });
(void)({ const Value t209480 = TX(12996); set(x_83042, NM(49), t209480, SITE(130654)); t209480; });
(void)({ const Value t209481 = x_83042; invoke(t209481, NM(134), SITE(130655), nullptr, uint32_t(0)); });
Value n3_83048 = ({ Value t209483 = G.CLEAN_3675; element(t209483, ({ const Value t209482[] = {get(get(K_83043, NM(898), SITE(130656)), NM(78), SITE(130657))}; call(G.bodyOf_158, undefined, t209482, uint32_t(1)); })); });
if (truthy(n3_83048)) {
{
(void)({ const Value t209484 = x_83042; invoke(t209484, NM(132), SITE(130658), nullptr, uint32_t(0)); });
(void)({ const Value t209485 = x_83042; ({ const Value t209486[] = {cx_83044, cy_83045, Value((num(r_83046) * num(n3_83048))), Value(0.0), Value(7.0)}; invoke(t209485, NM(146), SITE(130659), t209486, uint32_t(5)); }); });
}
}
(void)({ const Value t209487 = x_83042; invoke(t209487, NM(254), SITE(130660), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209488 = x_83042; ({ const Value t209489[] = {get(get(K_83043, NM(81), SITE(130661)), NM(290), SITE(130662)), Value((num(cx_83044) - (num(r_83046) * num(over18_83047)))), Value((num(cy_83045) - (num(r_83046) * num(over18_83047)))), Value(((2.0 * num(r_83046)) * num(over18_83047))), Value(((2.0 * num(r_83046)) * num(over18_83047)))}; invoke(t209488, NM(152), SITE(130663), t209489, uint32_t(5)); }); });
(void)({ const Value t209490 = x_83042; invoke(t209490, NM(61), SITE(130664), nullptr, uint32_t(0)); });
return undefined;
}
// hub 126052
Value w14212(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_3720;
}
// radio 126067
Value w14227(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_3749;
}
// function 126786
Value w14314(const Call& c) { (void)c;   const Value p_83469 = c.fn->held_()[0]; const Value w_83472 = c.fn->held_()[1];  const Value t210632 = listOf(c[0]); Value t_83475 = element(t210632, 0.0); Value y_83476 = element(t210632, 1.0); Value z_83477 = element(t210632, 2.0); Value c2_83478 = element(t210632, 3.0); 
return ({ const Value t210633 = p_83469; ({ const Value t210634[] = {t_83475, Value((num(w_83472) / 2.0)), y_83476, z_83477, ({ const Value t210635 = c2_83478; truthy(t210635) ? t210635 : TX(13105); })}; invoke(t210633, NM(93), SITE(131445), t210634, uint32_t(5)); }); });
}
// laptop 126905
Value w14336(const Call& c) { (void)c;     Value p_83549 = c[0]; 
(void)({ const Value t210841 = p_83549; ({ const Value t210842[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3624)}; invoke(t210841, NM(97), SITE(131566), t210842, uint32_t(5)); }); });
(void)({ const Value t210843 = p_83549; ({ const Value t210844[] = {Value(0.17), Value(0.018), Value(function(w14337, "", 1, {}, 2)), Value((-0.25))}; invoke(t210843, NM(404), SITE(131567), t210844, uint32_t(4)); }); });
return undefined;
}
// hand 127672
Value w14418(const Call& c) { Globals& G = *now_; (void)c;     Value o_83849 = c[0]; Value s2_83850 = c[1]; Value n3_83851 = c[2]; 
Value q2_83852 = element(G.SPOTS_3843, n3_83851);
(void)({ double t211391 = (9.0 + (num(s2_83850) * 2.0)); ({ const Value t211390 = element(q2_83852, 0.0); put(o_83849, Value(t211391), t211390); t211390; }); });
(void)({ double t211393 = (10.0 + (num(s2_83850) * 2.0)); ({ const Value t211392 = element(q2_83852, 1.0); put(o_83849, Value(t211393), t211392); t211392; }); });
return undefined;
}
// sit 127842
Value w14447(const Call& c) { Globals& G = *now_; (void)c;     Value o_83932 = c[0]; Value u_83933 = c[1]; 
(void)({ const Value t211609[] = {o_83932, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t211610 = (9.0 * std::sin((num(u_83933) * 3.4))); (t211610 * ((less(u_83933, Value(0.5), 1) && less(u_83933, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13229), TX(13229)}; call(G.pose2_3845, undefined, t211609, uint32_t(6)); });
(void)({ const double t211611 = 0.62; put(o_83932, Value(3.0), Value(t211611)); t211611; });
(void)({ const double t211612 = G.AN_3825; put(o_83932, Value(4.0), Value(t211612)); t211612; });
(void)({ const double t211613 = (34.0 * G.D5_3805); put(o_83932, Value(5.0), Value(t211613)); t211613; });
(void)({ const double t211614 = 0.44; put(o_83932, Value(6.0), Value(t211614)); t211614; });
(void)({ const double t211615 = G.AN_3825; put(o_83932, Value(7.0), Value(t211615)); t211615; });
(void)({ const double t211616 = (6.0 * G.D5_3805); put(o_83932, Value(8.0), Value(t211616)); t211616; });
return undefined;
}
// see3 128736
Value f14505(double d_84228) { Globals& G = *now_; 
return ({ const Value t212684[] = {Value(d_84228), Value(0.4)}; call(G.turn3_3866, undefined, t212684, uint32_t(2)); });
}
// stand 130214
Value w14594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84908 = c[0]; Value u_84909 = c[1]; Value h4_84910 = c[2]; Value pitch_84911 = c[3]; Value heave_84912 = c[4]; Value lie2_84913 = c[5]; 
Value C3_84914 = get(self, NM(99), SITE(134758)); Value s2_84915 = get(self, NM(72), SITE(134759)); double big3_84916 = Jmin(1.0, num(h4_84910)); Value k_84917 = get(C3_84914, NM(9), SITE(134760)); double heavy_84918 = ((equal(k_84917, TX(1268)) || equal(k_84917, TX(3598))) ? 0.35 : 1.0); double sw_84919 = (1.0 - std::exp(((-Jmax(0.0, (num(u_84909) - 0.03))) * 5.5))); double way2_84920 = ({ const double t214867 = (less(element(s2_84915, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1204), Value(t214867), SITE(134761)); t214867; });
(void)({ const double t214868 = ((((way2_84920 * (0.06 + (0.17 * std::fabs(num(element(s2_84915, 0.0)))))) * big3_84916) * sw_84919) * heavy_84918); set(p_84908, NM(819), Value(t214868), SITE(134762)); t214868; });
(void)({ const double t214871 = ({ double t214870 = (-std::sin(num(get(p_84908, NM(819), SITE(134763))))); (t214870 * ({ double t214869 = (num(get(C3_84914, NM(11), SITE(134764))) / 2.0); (t214869 - num(get(p_84908, NM(1738), SITE(134765)))); })); }); set(p_84908, NM(77), Value(t214871), SITE(134766)); t214871; });
(void)({ const double t214874 = ({ double t214873 = ({ double t214872 = ((((way2_84920 * 0.1) * big3_84916) * heavy_84918) * std::exp(((-num(u_84909)) * 2.6))); (t214872 * std::sin(((num(u_84909) * G.TAU61_3891) * 1.35))); }); (t214873 + ((num(element(s2_84915, 1.0)) * 0.012) * big3_84916)); }); set(p_84908, NM(516), Value(t214874), SITE(134767)); t214874; });
(void)({ const Value t214875 = heave_84912; set(p_84908, NM(603), t214875, SITE(134768)); t214875; });
if (truthy(pitch_84911)) {
(void)({ const Value t214876 = self; ({ const Value t214877[] = {p_84908, pitch_84911, get(C3_84914, NM(330), SITE(134769))}; invoke(t214876, NM(607), SITE(134770), t214877, uint32_t(3)); }); });
}
if (less(lie2_84913, Value(0.0), 1)) {
{
(void)({ const double t214879 = ({ double t214878 = ((way2_84920 * num(lie2_84913)) * 82.0); (t214878 * G.D6_3892); }); set(p_84908, NM(516), Value(t214879), SITE(134771)); t214879; });
(void)({ const Value t214880 = p_84908; const Value t214882 = get(t214880, NM(603), SITE(134772)); const Value t214883 = add(t214882, Value((0.16 * num(lie2_84913)))); set(t214880, NM(603), t214883, SITE(134773)); t214883; });
(void)({ const Value t214884 = p_84908; const Value t214886 = get(t214884, NM(143), SITE(134774)); const double t214887 = (num(t214886) * (1.0 - num(lie2_84913))); set(t214884, NM(143), Value(t214887), SITE(134775)); t214887; });
}
}
return undefined;
}
// end 130879
Value w14637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t215799 = self; invoke(t215799, NM(730), SITE(135564), nullptr, uint32_t(0)); });
(void)({ Value t215801; t215801 = ({ const Value t215802 = get(self, NM(1353), SITE(135565)); if (t215802.none()) goto L215800; invoke(t215802, NM(82), SITE(135566), nullptr, uint32_t(0)); }); L215800: t215801; });
(void)({ const Value t215803 = null; set(self, NM(1353), t215803, SITE(135567)); t215803; });
(void)({ const double t215804 = 0.0; set(self, NM(107), Value(t215804), SITE(135568)); t215804; });
return undefined;
}
// function 131841
Value w14751(const Call& c) { (void)c;   Box* id_85711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last3_85716 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_85715 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_85728 = c.fn->held_()[3];  Value e_85750 = c[0]; 
if (({ Value t217118 = get(e_85750, NM(2220), SITE(136981)); !equal(t217118, id_85711->v); })) {
return undefined;
}
if ((({ Value t217119 = get(e_85750, NM(3306), SITE(136982)); (num(t217119) - num(last3_85716->v)); }) > 90.0)) {
(void)(vx_85715->v = Value(0.0));
}
(void)({ const Value t217120[] = {Value(true)}; call(end_85728, undefined, t217120, uint32_t(1)); });
return undefined;
}
// naming 131946
Value w14770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_85796 = ({ Value t217357 = get(get(self, NM(3283), SITE(137229)), NM(1363), SITE(137230)); element(t217357, get(self, NM(78), SITE(137231))); }); Value s2_85797 = get(c2_85796, NM(1175), SITE(137232)); Value el2_85798 = ({ const Value t217358 = get(self, NM(204), SITE(137233)); ({ const Value t217359[] = {TX(13432)}; invoke(t217358, NM(2232), SITE(137234), t217359, uint32_t(1)); }); });
(void)({ const Value t217363 = glue({TX(13433), Value(G.LONG6_3936), TX(13434), ({ const Value t217360[] = {get(s2_85797, NM(18), SITE(137235))}; call(G.h_3943, undefined, t217360, uint32_t(1)); }), TX(13435), ({ const Value t217361[] = {({ const Value t217362[] = {get(c2_85796, NM(78), SITE(137236))}; call(G.own6_3939, undefined, t217362, uint32_t(1)); })}; call(G.h_3943, undefined, t217361, uint32_t(1)); }), TX(4409)}); set(el2_85798, NM(2214), t217363, SITE(137237)); t217363; });
Value f3_85799 = get(el2_85798, NM(3296), SITE(137238));
Box* over18_85800 = box(Value(false));
(void)({ const Value t217364 = f3_85799; invoke(t217364, NM(3173), SITE(137239), nullptr, uint32_t(0)); });
(void)({ const Value t217365 = f3_85799; invoke(t217365, NM(3318), SITE(137240), nullptr, uint32_t(0)); });
Value done2_85801 = Value(function(w14771, "done2", 1, {Value(reinterpret_cast<uint64_t>(over18_85800), 0), c2_85796, f3_85799, self}, 2));
(void)({ const Value t217366 = Value(function(w14772, "", 1, {done2_85801}, 2)); set(f3_85799, NM(3319), t217366, SITE(137241)); t217366; });
(void)({ const Value t217367 = Value(function(w14773, "", 0, {done2_85801}, 2)); set(f3_85799, NM(3320), t217367, SITE(137242)); t217367; });
return undefined;
}
// stir 132804
Value w14834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85986 = c[0]; 
(void)({ const Value t218281 = ({ const Value t218280[] = {add(get(self, NM(3332), SITE(138153)), x_85986)}; call(G.lim2_3967, undefined, t218280, uint32_t(1)); }); set(self, NM(3332), t218281, SITE(138154)); t218281; });
return undefined;
}
// function 133249
Value w14908(const Call& c) { (void)c;     Value e_86215 = c[0]; 
return Value(({ double t219092 = (({ double t219091 = ({ Value t219088 = ({ const Value t219084 = e_86215; ({ const Value t219085[] = {TX(1708), TX(1654), TX(13486), TX(97)}; invoke(t219084, NM(6), SITE(138926), t219085, uint32_t(4)); }); }); (num(t219088) * num(({ const Value t219086 = e_86215; ({ const Value t219087[] = {Value((-3.0)), Value(3.0)}; invoke(t219086, NM(350), SITE(138927), t219087, uint32_t(2)); }); }))); }); (t219091 * num(({ const Value t219089 = e_86215; ({ const Value t219090[] = {Value(94.0), Value(202.0)}; invoke(t219089, NM(368), SITE(138928), t219090, uint32_t(2)); }); }))); }) * 0.8); (t219092 * double(less(get(e_86215, NM(155), SITE(138929)), Value(1500.0), 0))); }));
}
// function 133326
Value w14981(const Call& c) { Globals& G = *now_; (void)c;     Value e_86288 = c[0]; 
return Value((({ double t219650 = ({ Value t219647 = ({ const Value t219644[] = {e_86288, TX(13508), TX(13509)}; call(G.at9_3975, undefined, t219644, uint32_t(3)); }); (num(t219647) * num(({ const Value t219645 = e_86288; ({ const Value t219646[] = {Value((-1.0)), Value(4.0)}; invoke(t219645, NM(350), SITE(139200), t219646, uint32_t(2)); }); }))); }); (t219650 * num((equal(get(e_86288, NM(348), SITE(139202)), TX(13509)) ? Value(0.7) : ({ const Value t219648 = e_86288; ({ const Value t219649[] = {Value(270.0), Value(110.0)}; invoke(t219648, NM(368), SITE(139201), t219649, uint32_t(2)); }); })))); }) * 0.9));
}
// function 133336
Value w14990(const Call& c) { Globals& G = *now_; (void)c;     Value e_86297 = c[0]; 
return Value(({ double t219701 = ({ double t219699 = ({ double t219698 = ({ Value t219695 = ({ const Value t219693[] = {e_86297, TX(97), TX(7215), TX(13515), TX(1760), TX(13508)}; call(G.at9_3975, undefined, t219693, uint32_t(6)); }); (num(t219695) * num(({ Value t219694 = get(e_86297, NM(292), SITE(139221)); add(t219694, Value((0.6 * num(get(e_86297, NM(3415), SITE(139222)))))); }))); }); (t219698 * num(({ const Value t219696 = e_86297; ({ const Value t219697[] = {Value(235.0), Value(110.0)}; invoke(t219696, NM(368), SITE(139223), t219697, uint32_t(2)); }); }))); }); (t219699 * (truthy(get(e_86297, NM(1290), SITE(139224))) ? 1.5 : 0.5)); }); (t219701 * num(({ const Value t219700[] = {get(e_86297, NM(70), SITE(139225)), Value(12.0), Value(17.0)}; call(G.up3_3973, undefined, t219700, uint32_t(3)); }))); }));
}
// function 133470
Value w15108(const Call& c) { Globals& G = *now_; (void)c;     Value e_86418 = c[0]; 
return Value(({ Value t220490 = get(e_86418, NM(816), SITE(139595)); (num(t220490) * num(({ const Value t220488 = ({ const Value t220487[] = {Value(8.6), Value(16.4)}; call(G.run6_3992, undefined, t220487, uint32_t(2)); }); ({ const Value t220489[] = {e_86418}; call(t220488, undefined, t220489, uint32_t(1)); }); }))); }));
}
// function 133478
Value w15116(const Call& c) { (void)c;     Value e_86426 = c[0]; 
return ({ const Value t220495 = e_86426; ({ const Value t220496[] = {Value(285.0), Value(110.0)}; invoke(t220495, NM(368), SITE(139597), t220496, uint32_t(2)); }); });
}
// function 133541
Value w15130(const Call& c) { (void)c;     Value e_86445 = c[0]; 
return Value((({ double t220545 = ({ Value t220542 = ({ const Value t220538 = e_86445; ({ const Value t220539[] = {TX(1708), TX(1654), TX(97), TX(13486)}; invoke(t220538, NM(6), SITE(139609), t220539, uint32_t(4)); }); }); (num(t220542) * num(({ const Value t220540 = e_86445; ({ const Value t220541[] = {Value((-3.0)), Value(2.0)}; invoke(t220540, NM(350), SITE(139610), t220541, uint32_t(2)); }); }))); }); (t220545 * num(({ const Value t220543 = e_86445; ({ const Value t220544[] = {Value(55.0), Value(250.0)}; invoke(t220543, NM(368), SITE(139611), t220544, uint32_t(2)); }); }))); }) * 0.8));
}
// C3 134721
Value w15390(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_87049 = num(c.fn->held_()[0]);  Value k_87059 = c[0]; Value w_87060 = c[1]; Value d_87061 = c[2]; 
return ({ const Value t223361 = self; ({ const Value t223362[] = {k_87059, w_87060, Value((num(d_87061) - 3.0)), made(SHAPE(2130), {Value(side7_87049), Value(0.3), TX(3060)})}; invoke(t223361, NM(3372), SITE(141861), t223362, uint32_t(4)); }); });
}
// function 136560
Value w15594(const Call& c) { (void)c;     Value q2_87907 = c[0]; 
return Value((({ Value t225968 = element(q2_87907, 1.0); !equal(t225968, ({ 0.0; undefined; })); }) && less(element(q2_87907, 0.0), Value(300.0), 1)));
}
// function 136890
Value w15610(const Call& c) { (void)c;   const Value b_88011 = c.fn->held_()[0]; const Value l_88007 = c.fn->held_()[1]; const Value k_88003 = c.fn->held_()[2]; const double y_88008 = num(c.fn->held_()[3]); const double R3_88009 = num(c.fn->held_()[4]); const Value hair_88025 = c.fn->held_()[5];  Value f3_88026 = c[0]; Value pace5_88027 = c[1]; Value r_88028 = c[2]; 
double q2_88029 = ((num(({ const Value t226333[] = {Value(10.0)}; call(r_88028, undefined, t226333, uint32_t(1)); })) * 2.0) - 1.0); double L2_88030 = ({ double t226335 = Jmax(0.012, (((9.0 * num(b_88011)) * num(pace5_88027)) * 0.021)); (t226335 * (0.6 + (0.8 * num(({ const Value t226334[] = {Value(11.0)}; call(r_88028, undefined, t226334, uint32_t(1)); }))))); }); double X02_88031 = (0.1 + (num(f3_88026) * 1.15)); double a2_88032 = (num(l_88007) - (X02_88031 * num(k_88003))); double y02_88033 = ({ double t226340 = ({ double t226336 = (y_88008 + ((q2_88029 * R3_88009) * (0.82 + (0.28 * num(f3_88026))))); (t226336 - ((((num(f3_88026) * num(f3_88026)) * 0.1) * num(k_88003)) * (1.0 - q2_88029))); }); (t226340 + ({ double t226339 = (0.012 * num(k_88003)); (t226339 * std::sin(({ double t226338 = (num(f3_88026) * 9.0); (t226338 + (num(({ const Value t226337[] = {Value(12.0)}; call(r_88028, undefined, t226337, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_88034 = (((((q2_88029 * R3_88009) * 0.28) - ((((2.0 * num(f3_88026)) * 0.1) * num(k_88003)) * (1.0 - q2_88029))) / 1.15) * L2_88030); double s2_88035 = ({ double t226342 = (num(b_88011) * std::sin((M_PI * num(f3_88026)))); (t226342 * (0.35 + (0.65 * num(({ const Value t226341[] = {Value(13.0)}; call(r_88028, undefined, t226341, uint32_t(1)); }))))); });
(void)({ const Value t226343 = element(hair_88025, Jmin(2.0, double(i32((s2_88035 * 3.0)) | i32(0.0)))); ({ const Value t226344[] = {Value(a2_88032), Value(y02_88033), Value((L2_88030 * num(k_88003))), Value(dy_88034)}; invoke(t226343, NM(5), SITE(144562), t226344, uint32_t(4)); }); });
return undefined;
}
// slope 137942
Value w15695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_88524 = c[0]; 
Value q2_88525 = get(self, NM(726), SITE(145962)); double dt_88526 = (truthy(q2_88525) ? ({ Value t227770 = get(self, NM(94), SITE(145963)); (num(t227770) - num(get(q2_88525, NM(93), SITE(145964)))); }) : 9.0);
if ((((!truthy(q2_88525) || (dt_88526 < 0.0)) || (dt_88526 > 2.0)) || (std::fabs((num(g_88524) - num(get(q2_88525, NM(192), SITE(145965))))) > 6.0))) {
return get(({ const Value t227771 = made(SHAPE(2192), {g_88524, get(self, NM(94), SITE(145966)), g_88524, get(self, NM(94), SITE(145967))}); set(self, NM(726), t227771, SITE(145968)); t227771; }), NM(295), SITE(145969));
}
(void)({ const Value t227772 = q2_88525; const Value t227774 = get(t227772, NM(192), SITE(145970)); const Value t227775 = add(t227774, Value(((num(g_88524) - num(get(q2_88525, NM(192), SITE(145971)))) * (1.0 - std::exp(((-dt_88526) / 0.5)))))); set(t227772, NM(192), t227775, SITE(145972)); t227775; });
(void)({ const Value t227776 = get(self, NM(94), SITE(145973)); set(q2_88525, NM(93), t227776, SITE(145974)); t227776; });
if ((({ Value t227777 = get(self, NM(94), SITE(145975)); (num(t227777) - num(get(q2_88525, NM(6), SITE(145976)))); }) > 0.5)) {
{
(void)({ const Value t227778 = get(self, NM(94), SITE(145977)); set(q2_88525, NM(6), t227778, SITE(145978)); t227778; });
if ((std::fabs(({ Value t227779 = get(q2_88525, NM(192), SITE(145979)); (num(t227779) - num(get(q2_88525, NM(295), SITE(145980)))); })) > 0.07)) {
(void)({ const Value t227780 = get(q2_88525, NM(192), SITE(145981)); set(q2_88525, NM(295), t227780, SITE(145982)); t227780; });
}
}
}
return get(q2_88525, NM(295), SITE(145983));
}
// function 137983
Value w15699(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_88531 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at11_88528 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_88535 = c[0]; 
if (truthy(({ const Value t227805 = go4_88531->v; !truthy(t227805) ? t227805 : Value(({ Value t227804 = get(e_88535, NM(2220), SITE(146015)); equal(t227804, get(go4_88531->v, NM(1), SITE(146016))); })); }))) {
{
double y_88537 = ({ Value t227806 = get(e_88535, NM(2218), SITE(146017)); (num(t227806) - num(get(go4_88531->v, NM(33), SITE(146018)))); });
double X_88538 = ({ Value t227807 = get(e_88535, NM(2391), SITE(146019)); (num(t227807) - num(get(go4_88531->v, NM(0), SITE(146020)))); });
if (truthy(get(self, NM(2236), SITE(146021)))) {
{
if (((std::fabs(X_88538) > 24.0) && (std::fabs(X_88538) > (1.4 * std::fabs(y_88537))))) {
{
(void)({ const Value t227808 = self; ({ const Value t227809[] = {Value(Jsign(X_88538))}; invoke(t227808, NM(2606), SITE(146022), t227809, uint32_t(1)); }); });
(void)(go4_88531->v = null);
}
}
}
} else {
if (((std::fabs(y_88537) > 24.0) && (std::fabs(y_88537) > (1.4 * std::fabs(X_88538))))) {
{
(void)({ const Value t227810 = self; ({ const Value t227811[] = {Value(Jsign(y_88537))}; invoke(t227810, NM(2606), SITE(146023), t227811, uint32_t(1)); }); });
(void)(go4_88531->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at11_88528->v) || ({ Value t227812 = get(e_88535, NM(2220), SITE(146024)); !equal(t227812, get(at11_88528->v, NM(1), SITE(146025))); }))) {
return undefined;
}
double d_88536 = ({ Value t227813 = get(e_88535, NM(2391), SITE(146026)); (num(t227813) - num(get(at11_88528->v, NM(0), SITE(146027)))); });
if ((std::fabs(d_88536) > 6.0)) {
(void)({ const bool t227814 = true; set(at11_88528->v, NM(1647), Value(t227814), SITE(146028)); t227814; });
}
if (truthy(get(at11_88528->v, NM(1647), SITE(146029)))) {
(void)({ const Value t227818 = ({ const Value t227815[] = {Value(({ Value t227817 = get(at11_88528->v, NM(127), SITE(146030)); (num(t227817) - (d_88536 / num(({ const Value t227816 = get(self, NM(3535), SITE(146031)); truthy(t227816) ? t227816 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp25_4098, undefined, t227815, uint32_t(3)); }); set(self, NM(3533), t227818, SITE(146032)); t227818; });
}
return undefined;
}
// function 138443
Value w15752(const Call& c) { (void)c;   const Value x_88694 = c.fn->held_()[0];  Value q2_88760 = c[0]; 
return ({ double t228631 = (truthy(element(q2_88760, 3.0)) ? 16.0 : 0.0); add(Value(t228631), get(({ const Value t228629 = x_88694; ({ const Value t228630[] = {element(q2_88760, 1.0)}; invoke(t228629, NM(50), SITE(147122), t228630, uint32_t(1)); }); }), NM(51), SITE(147123))); });
}
// lastRuns 139863
Value w15888(const Call& c) { (void)c;     Value car3_89059 = c[0]; Value t229334 = c[1]; if (t229334.undef()) t229334 = Value(2.0); Value dist_89060 = t229334; 
return ({ const Value t229339 = ({ const Value t229337 = ({ const Value t229335 = get(car3_89059, NM(1802), SITE(147710)); ({ const Value t229336[] = {Value(function(w15889, "", 1, {dist_89060, car3_89059}, 2))}; invoke(t229335, NM(4), SITE(147711), t229336, uint32_t(1)); }); }); ({ const Value t229338[] = {Value((-5.0))}; invoke(t229337, NM(187), SITE(147712), t229338, uint32_t(1)); }); }); ({ const Value t229340[] = {Value(function(w15890, "", 1, {}, 2))}; invoke(t229339, NM(41), SITE(147713), t229340, uint32_t(1)); }); });
}
// function 139878
Value w15898(const Call& c) { (void)c;   const Value id_89078 = c.fn->held_()[0];  Value c2_89079 = c[0]; 
return Value(({ Value t229369 = get(c2_89079, NM(1), SITE(147743)); equal(t229369, Value(num(id_89078))); }));
}
// function 139921
Value w15903(const Call& c) { (void)c;   const Value id_89087 = c.fn->held_()[0];  Value l_89088 = c[0]; 
return Value(equal(get(l_89088, NM(86), SITE(147757)), id_89087));
}
// function 140390
Value w16002(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89215 = c.fn->held_()[0];  Value c2_89216 = c[0]; 
return ({ const Value t229640[] = {s2_89215, c2_89216}; call(G.fit_4281, undefined, t229640, uint32_t(2)); });
}
// function 140547
Value w16052(const Call& c) { (void)c;     Value x_89265 = c[0]; 
return get(x_89265, NM(154), SITE(148021));
}
// function 140568
Value w16057(const Call& c) { Globals& G = *now_; (void)c;   const Value b_89278 = c.fn->held_()[0];  Value f3_89285 = c[0]; 
return Value((({ Value t229810 = get(element(G.FAULTS_4159, f3_89285), NM(500), SITE(148075)); (num(t229810) * num(({ const Value t229809 = element(b_89278, get(element(G.FAULTS_4159, f3_89285), NM(1693), SITE(148076))); truthy(t229809) ? t229809 : Value(0.0); }))); }) * 0.5));
}
// trial 141203
Value w16119(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89486 = c[0]; 
Value e_89487 = get(s2_89486, NM(1899), SITE(148755));
(void)({ const Value t230744[] = {({ const Value t230746 = ({ const Value t230745 = e_89487; !truthy(t230745) ? t230745 : Value(equal(get(e_89487, NM(1681), SITE(148756)), TX(3061))); }); !truthy(t230746) ? t230746 : Value(less(get(e_89487, NM(1958), SITE(148757)), Value(0.0), 1)); }), TX(14059)}; call(G.need2_4289, undefined, t230744, uint32_t(2)); });
(void)({ const Value t230747 = TX(3081); set(e_89487, NM(988), t230747, SITE(148758)); t230747; });
(void)({ const Value t230748 = TX(494); set(e_89487, NM(1681), t230748, SITE(148759)); t230748; });
return undefined;
}
// place4 142241
Value w16172(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89598 = c[0]; 
for (Walk t230964(listed({TX(3296), TX(3079), TX(13824)})); t230964.next();) { Value c2_89599 = t230964.now();
{
Value l_89600 = f4395(s2_89598, c2_89599); Value k_89601 = ({ const Value t230965 = l_89600; ({ const Value t230966[] = {Value(function(w16173, "", 1, {}, 2))}; invoke(t230965, NM(475), SITE(148967), t230966, uint32_t(1)); }); });
if (less(k_89601, Value(0.0), 3)) {
return glue({({ const Value t230967[] = {add(k_89601, Value(1.0))}; call(G.nth_4322, undefined, t230967, uint32_t(1)); }), TX(3203), get(element(G.CLASSES_4169, c2_89599), NM(18), SITE(148968))});
}
}
}
return TX(26);
}
// dayOf3 142249
Value w16176(const Call& c) { (void)c;     Value s2_89605 = c[0]; 
return (truthy(get(s2_89605, NM(1899), SITE(148987))) ? (truthy(({ const Value t230975 = listed({TX(2981), TX(3020)}); ({ const Value t230976[] = {get(get(s2_89605, NM(1899), SITE(148984)), NM(9), SITE(148985))}; invoke(t230975, NM(241), SITE(148986), t230976, uint32_t(1)); }); })) ? TX(2985) : TX(2989)) : TX(26));
}
// function 142333
Value w16208(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89660 = c[0]; 
return ({ const Value t231167[] = {glue({TX(14140), ({ const Value t231168[] = {get(c2_89660, NM(78), SITE(149240))}; call(G.the_4153, undefined, t231168, uint32_t(1)); })}), listed({TX(14141), get(c2_89660, NM(1), SITE(149241))}), made(SHAPE(2257), {Value(G.RUNIN_4185), glue({Value(Jround((800.0 - num(get(c2_89660, NM(1463), SITE(149242)))))), TX(14142)}), Value(1.0)})}; call(G.ch_4341, undefined, t231167, uint32_t(3)); });
}
// function 142436
Value w16268(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value t_89792 = c[0]; Value n3_89793 = c[1]; 
return ({ const Value t231901[] = {glue({get(({ Value t231902 = G.TYRES2_4157; element(t231902, get(t_89792, NM(9), SITE(149963))); }), NM(18), SITE(149964)), TX(14381)}), listed({TX(2562), get(c2_89767, NM(1), SITE(149965)), n3_89793}), made(SHAPE(636), {glue({Value(Jround(num(get(t_89792, NM(37), SITE(149966))))), TX(14382)})})}; call(G.ch_4341, undefined, t231901, uint32_t(3)); });
}
// function 142492
Value w16312(const Call& c) { (void)c;     Value x_89869 = c[0]; 
return element(x_89869, 1.0);
}
// function 142492
Value w16314(const Call& c) { (void)c;   const Value s2_89867 = c.fn->held_()[0];  Value v_89872 = c[0]; 
return Value((less(v_89872, add(get(get(s2_89867, NM(1851), SITE(150289)), NM(37), SITE(150290)), Value(1.0)), 2) && less(v_89872, Value(0.0), 1)));
}
// css8 143004
Value w16390(const Call& c) { (void)c;     Value c2_90046 = c[0]; Value t232683 = c[1]; if (t232683.undef()) t232683 = Value(1.0); Value a2_90047 = t232683; 
return glue({TX(73), element(c2_90046, 0.0), TX(25), element(c2_90046, 1.0), TX(25), element(c2_90046, 2.0), TX(25), a2_90047, TX(74)});
}
// function 143384
Value w16407(const Call& c) { (void)c;   const Value c2_90080 = c.fn->held_()[0];  Value p_90081 = c[0]; 
return ({ const Value t232758 = p_90081; ({ const Value t232759[] = {Value(0.19), Value(0.19), Value(function(w16408, "", 1, {c2_90080}, 2))}; invoke(t232758, NM(404), SITE(151041), t232759, uint32_t(3)); }); });
}
// pumping 143458
Value w16433(const Call& c) { (void)c;     Value t_90132 = c[0]; Value s2_90133 = c[1]; 
return (({ Value t232864 = get(s2_90133, NM(847), SITE(151180)); !equal(t232864, ({ 0.0; undefined; })); }) ? get(s2_90133, NM(847), SITE(151179)) : Value((Jmod(num(t_90132), 53.0) > 43.0)));
}
// at 145231
Value w16699(const Call& c) { (void)c;   const Value w_90799 = c.fn->held_()[0];  Value t_90800 = c[0]; 
return made(SHAPE(2345), {({ const Value t234581 = w_90799; ({ const Value t234582[] = {t_90800}; invoke(t234581, NM(6), SITE(152507), t234582, uint32_t(1)); }); })});
}
// fits 145271
Value w16724(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_4524;
}
// LOW 145292
Value w16740(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_4496);
}
// function 145312
Value w16757(const Call& c) { (void)c;   const Value h4_90818 = c.fn->held_()[0];  Value n3_90819 = c[0]; 
return ({ const Value t234611[] = {({ const Value t234612 = h4_90818; ({ const Value t234613[] = {n3_90819, add(n3_90819, Value(2.0))}; invoke(t234612, NM(187), SITE(152536), t234613, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(152535)), undefined, t234611, uint32_t(2)); });
}
// function 146419
Value w16839(const Call& c) { (void)c;   const Value f3_91047 = c.fn->held_()[0];  Value c2_91048 = c[0]; 
if (truthy(get(get(c2_91048, NM(601), SITE(153031)), NM(892), SITE(153032)))) {
(void)({ const Value t235311[] = {c2_91048}; call(f3_91047, undefined, t235311, uint32_t(1)); });
}
return undefined;
}
// function 146678
Value w16888(const Call& c) { (void)c;   const Value m3_91165 = c.fn->held_()[0];  Value p_91166 = c[0]; 
return ({ const Value t235624 = p_91166; ({ const Value t235625[] = {get(m3_91165, NM(0), SITE(153310)), Value(1.42), Value(function(w16889, "", 1, {}, 2)), Value((-0.05))}; invoke(t235624, NM(404), SITE(153311), t235625, uint32_t(4)); }); });
}
// at 146746
Value w16911(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91219 = c.fn->held_()[0]; const Value t0_91222 = c.fn->held_()[1]; const Value P14_91218 = c.fn->held_()[2];  Value t_91223 = c[0]; 
return made(SHAPE(2341), {({ const Value t235805 = w_91219; ({ const Value t235806[] = {t_91223}; invoke(t235805, NM(6), SITE(153441), t235806, uint32_t(1)); }); }), made(SHAPE(2367), {Value((truthy(({ const Value t235807[] = {t_91223, Value(1.6), add(t0_91222, Value(2.8))}; call(G.on5_4517, undefined, t235807, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t235810 = ({ const Value t235808[] = {t_91223, Value(1.2), Value(1.6)}; call(G.on5_4517, undefined, t235808, uint32_t(3)); }); truthy(t235810) ? t235810 : ({ const Value t235809[] = {t_91223, add(t0_91222, Value(2.5)), add(t0_91222, Value(2.8))}; call(G.on5_4517, undefined, t235809, uint32_t(3)); }); })}), (truthy(({ const Value t235811[] = {t_91223, add(t0_91222, Value(0.4)), add(t0_91222, Value(2.6))}; call(G.on5_4517, undefined, t235811, uint32_t(3)); })) ? listed({Value(function(w16912, "", 1, {P14_91218}, 2))}) : Value(array()))});
}
// on6 146796
Value w16933(const Call& c) { (void)c;     Value t_91257 = c[0]; Value a2_91258 = c[1]; Value b_91259 = c[2]; 
return Value((less(t_91257, a2_91258, 3) && less(t_91257, b_91259, 0)));
}
// fell 147338
Value w17022(const Call& c) { Globals& G = *now_; (void)c;     Value d_91523 = c[0]; 
return made(SHAPE(2372), {glue({(equal(get(d_91523, NM(107), SITE(153925)), TX(4091)) ? TX(14995) : ({ const Value t236654 = get(({ Value t236653 = G.DOOMED_162; element(t236653, get(d_91523, NM(107), SITE(153922))); }), NM(112), SITE(153923)); ({ const Value t236655[] = {regex(TX(14996), ""), TX(1502)}; invoke(t236654, NM(1497), SITE(153924), t236655, uint32_t(2)); }); })), TX(14997)}), (equal(get(d_91523, NM(2105), SITE(153929)), TX(2727)) ? listed({({ Obj* t236656 = object(6); copyInto(t236656, d_91523); t236656->put(NM(392), TX(2058)); t236656->put(NM(897), TX(3796)); t236656->put(NM(68), ({ const Value t236657 = get(d_91523, NM(68), SITE(153926)); !t236657.none() ? t236657 : Value(14.0); })); t236656->put(NM(463), Value(0.0)); t236656->put(NM(857), Value(function(w17023, "play", 1, {d_91523}, 2))); Value{t236656}; })}) : (equal(get(d_91523, NM(2105), SITE(153928)), TX(2607)) ? listed({({ Obj* t236658 = object(6); copyInto(t236658, d_91523); t236658->put(NM(392), TX(2058)); t236658->put(NM(897), TX(14998)); t236658->put(NM(68), Value(15.0)); t236658->put(NM(463), Value(0.0)); t236658->put(NM(857), Value(function(w17024, "play", 1, {d_91523}, 2))); Value{t236658}; })}) : listed({({ Obj* t236659 = object(5); copyInto(t236659, d_91523); t236659->put(NM(392), (equal(get(d_91523, NM(2105), SITE(153927)), TX(2553)) ? TX(2707) : TX(2058))); t236659->put(NM(897), TX(3061)); t236659->put(NM(68), Value(15.0)); t236659->put(NM(857), Value(function(w17025, "play", 1, {d_91523}, 2))); Value{t236659}; })})))});
}
// function 148837
Value w17106(const Call& c) { (void)c;   const Value t_91736 = c.fn->held_()[0]; const Value a2_91730 = c.fn->held_()[1]; const Value x_91738 = c.fn->held_()[2]; const bool run9_91739 = truthy(c.fn->held_()[3]);  Value p_91740 = c[0]; 
if (less(t_91736, Value(6.9), 0)) {
(void)({ const Value t236963 = p_91740; ({ const Value t236964[] = {add(a2_91730, Value(0.09)), Value(0.0), Value(function(w17107, "", 1, {}, 2))}; invoke(t236963, NM(404), SITE(154122), t236964, uint32_t(3)); }); });
}
if (less(t_91736, Value(12.0), 0)) {
(void)({ const Value t236965 = p_91740; ({ const Value t236966[] = {x_91738, Value(0.0), Value(function(w17108, "", 1, {t_91736, Value(run9_91739)}, 2)), Value(0.0), Value((less(t_91736, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t236965, NM(404), SITE(154123), t236966, uint32_t(6)); }); });
}
return undefined;
}
// duck 149637
Value w17268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_4670, NM(171), SITE(155056)), NM(148), SITE(155057))) ? ({ const Value t238072[] = {Value(G.UNDER2_4679)}; call(G.db4_4675, undefined, t238072, uint32_t(1)); }) : Value(1.0));
}
// function 150429
Value w17388(const Call& c) { (void)c;   const Value run9_92430 = c.fn->held_()[0];  Value b_92517 = c[0]; 
return Value((std::fabs((num(get(run9_92430, NM(818), SITE(156477))) - num(b_92517))) * 1.6));
}
// function 150483
Value w17394(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92551 = c[0]; 
return ({ const Value t239616 = p_92551; ({ const Value t239617[] = {get(get(self, NM(1980), SITE(156591)), NM(1844), SITE(156592)), Value(0.0), Value(0.0), Value(0.085), TX(15102)}; invoke(t239616, NM(93), SITE(156593), t239617, uint32_t(5)); }); });
}
// function 150552
Value w17412(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92580 = c.fn->held_()[0];  Value p2_92607 = c[0]; 
(void)({ const Value t239728 = p2_92607; ({ const Value t239729[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t239728, NM(280), SITE(156702), t239729, uint32_t(6)); }); });
(void)({ const Value t239730[] = {p2_92607, made(SHAPE(2438), {t_92580, Value(1.0), Value(1.0)})}; call(G.robot_3762, undefined, t239730, uint32_t(2)); });
return undefined;
}
// put 150611
Value w17428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92624 = c[0]; Value id_92625 = c[1]; Value again3_92626 = c[2]; 
Value c2_92627 = ({ const Value t239811 = get(s2_92624, NM(1363), SITE(156769)); ({ const Value t239812[] = {Value(function(w17429, "", 1, {id_92625}, 2))}; invoke(t239811, NM(326), SITE(156770), t239812, uint32_t(1)); }); }); Value now3_92628 = ({ double t239814 = ({ double t239813 = (num(get(s2_92624, NM(368), SITE(156771))) - 1.0); (t239813 * G.WEEKS_4126); }); add(Value(t239814), get(s2_92624, NM(1789), SITE(156772))); });
if (truthy(({ const bool t239818 = !truthy(c2_92627); t239818 ? Value(t239818) : ({ const Value t239817 = ({ const Value t239816 = ({ const Value t239815 = get(c2_92627, NM(2042), SITE(156773)); !truthy(t239815) ? t239815 : Value(!truthy(get(c2_92627, NM(1423), SITE(156774)))); }); !truthy(t239816) ? t239816 : Value(!truthy(get(c2_92627, NM(1463), SITE(156775)))); }); !truthy(t239817) ? t239817 : Value(less(get(c2_92627, NM(892), SITE(156776)), now3_92628, 1)); }); }))) {
return Value(false);
}
Value at11_92629 = ((less(get(c2_92627, NM(892), SITE(156778)), now3_92628, 1) && ({ Value t239822 = ({ Value t239820; t239820 = ({ const Value t239821 = get(c2_92627, NM(6), SITE(156779)); if (t239821.none()) goto L239819; element(t239821, 1.0); }); L239819: t239820; }); equal(t239822, get(c2_92627, NM(892), SITE(156780))); })) ? element(get(c2_92627, NM(6), SITE(156777)), 0.0) : TX(2707));
if (truthy(({ const bool t239824 = less(get(c2_92627, NM(892), SITE(156781)), now3_92628, 1); !t239824 ? Value(t239824) : ({ const Value t239823 = get(c2_92627, NM(1818), SITE(156782)); truthy(t239823) ? t239823 : Value(!truthy(element(G.ROOM12_4693, at11_92629))); }); }))) {
return Value(false);
}
(void)({ const Value t239825 = (less(get(c2_92627, NM(892), SITE(156783)), now3_92628, 1) ? at11_92629 : null); set(self, NM(945), t239825, SITE(156784)); t239825; });
Value m3_92630 = get(get(self, NM(331), SITE(156785)), NM(2341), SITE(156786)); Value part_92631 = (equal(({ Value t239834; t239834 = ({ const Value t239835 = get(c2_92627, NM(1804), SITE(156793)); if (t239835.none()) goto L239833; get(t239835, NM(140), SITE(156794)); }); L239833: t239834; }), TX(2562)) ? TX(2571) : ({ const Value t239832 = get(c2_92627, NM(1804), SITE(156787)); !truthy(t239832) ? t239832 : ({ Value t239827; t239827 = ({ const Value t239831 = ({ const Value t239830 = ({ Value t239828 = G.JOBS_4283; element(t239828, get(get(c2_92627, NM(1804), SITE(156788)), NM(140), SITE(156789))); }); truthy(t239830) ? t239830 : ({ Value t239829 = G.FAULTS_4159; element(t239829, get(get(c2_92627, NM(1804), SITE(156790)), NM(140), SITE(156791))); }); }); if (t239831.none()) goto L239826; get(t239831, NM(1693), SITE(156792)); }); L239826: t239827; }); }));
if ((!truthy(again3_92626) && !truthy(get(get(self, NM(331), SITE(156795)), NM(304), SITE(156796))))) {
(void)({ const Value t239836 = null; set(get(self, NM(331), SITE(156797)), NM(167), t239836, SITE(156798)); t239836; });
}
(void)({ Value t239843 = get(self, NM(331), SITE(156801)); ({ const Value t239842 = ({ const Value t239841 = ({ Value t239838; t239838 = ({ const Value t239839 = get(self, NM(3283), SITE(156799)); const Value t239840 = get(t239839, NM(2230), SITE(156800)); if (t239840.none()) goto L239837; call(t239840, t239839, nullptr, uint32_t(0)); }); L239837: t239838; }); !t239841.none() ? t239841 : Value(2.0); }); set(t239843, NM(2230), t239842, SITE(156802)); t239842; }); });
(void)({ Value t239845; t239845 = ({ const Value t239846 = get(self, NM(3283), SITE(156803)); const Value t239847 = get(t239846, NM(1323), SITE(156804)); if (t239847.none()) goto L239844; ({ const Value t239848[] = {({ const Value t239849 = get(self, NM(945), SITE(156805)); truthy(t239849) ? t239849 : get(self, NM(392), SITE(156806)); })}; call(t239847, t239846, t239848, uint32_t(1)); }); }); L239844: t239845; });
(void)({ const Value t239850 = get(self, NM(331), SITE(156807)); ({ const Value t239851[] = {made(SHAPE(2440), {({ const Value t239852 = get(self, NM(945), SITE(156808)); truthy(t239852) ? t239852 : get(self, NM(392), SITE(156809)); }), get(c2_92627, NM(1), SITE(156810)), get(c2_92627, NM(78), SITE(156811)), ({ const Value t239853[] = {c2_92627}; call(G.coatOf_4212, undefined, t239853, uint32_t(1)); }), ({ const Value t239860 = ({ const Value t239854 = get(get(self, NM(3283), SITE(156812)), NM(1363), SITE(156813)); ({ const Value t239855[] = {Value(function(w17430, "", 1, {c2_92627}, 2))}; invoke(t239854, NM(326), SITE(156814), t239855, uint32_t(1)); }); }); truthy(t239860) ? t239860 : ({ Value t239857; t239857 = ({ const Value t239858 = get(get(self, NM(3283), SITE(156815)), NM(3733), SITE(156816)); if (t239858.none()) goto L239856; ({ const Value t239859[] = {Value(function(w17431, "", 1, {c2_92627}, 2))}; invoke(t239858, NM(326), SITE(156817), t239859, uint32_t(1)); }); }); L239856: t239857; }); }), get(s2_92624, NM(1789), SITE(156818)), now3_92628, Value(!!truthy(get(self, NM(945), SITE(156819)))), part_92631, ({ const Value t239861[] = {s2_92624}; call(G.homeOf_4525, undefined, t239861, uint32_t(1)); }), (truthy(get(c2_92627, NM(2042), SITE(156821))) ? null : ({ const Value t239862[] = {get(c2_92627, NM(78), SITE(156820))}; call(G.bodyOf_158, undefined, t239862, uint32_t(1)); })), ({ const Value t239863[] = {get(c2_92627, NM(78), SITE(156822))}; call(G.doomOf_164, undefined, t239863, uint32_t(1)); }), Value((less(get(c2_92627, NM(1800), SITE(156823)), Value(0.0), 2) || less(get(c2_92627, NM(1780), SITE(156824)), Value(0.0), 2))), get(m3_92630, NM(431), SITE(156825)), get(m3_92630, NM(1276), SITE(156826))})}; invoke(t239850, NM(888), SITE(156827), t239851, uint32_t(1)); }); });
(void)({ const bool t239864 = true; set(self, NM(1313), Value(t239864), SITE(156828)); t239864; });
(void)({ const Value t239865 = self; invoke(t239865, NM(1844), SITE(156829), nullptr, uint32_t(0)); });
return Value(true);
}
// done 150664
Value w17446(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t239952 = true; set(self, NM(1313), Value(t239952), SITE(156922)); t239952; });
(void)({ const Value t239953 = self; invoke(t239953, NM(1844), SITE(156923), nullptr, uint32_t(0)); });
return undefined;
}
// end 151877
Value w17626(const Call& c) { (void)c;     Value l_93250 = c[0]; 
return ({ Value t241253 = get(({ const Value t241249 = l_93250; ({ const Value t241250[] = {Value((-1.0))}; invoke(t241249, NM(6), SITE(157788), t241250, uint32_t(1)); }); }), NM(191), SITE(157789)); add(t241253, Value((num(lengthOf(get(({ const Value t241251 = l_93250; ({ const Value t241252[] = {Value((-1.0))}; invoke(t241251, NM(6), SITE(157790), t241252, uint32_t(1)); }); }), NM(1353), SITE(157791)), SITE(157792))) / 2.0))); });
}
// draw 152691
Value w17720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242473 = self; needObject(t242473); Value x_93623 = get(t242473, NM(0), SITE(158793)); Value w_93624 = get(t242473, NM(32), SITE(158794)); Value h4_93625 = get(t242473, NM(155), SITE(158795)); Value L2_93626 = get(t242473, NM(190), SITE(158796)); Value pd_93627 = get(t242473, NM(3747), SITE(158797)); Value C3_93628 = get(self, NM(1305), SITE(158798)); Value P14_93629 = get(L2_93626, NM(2491), SITE(158799)); Value V3_93630 = made(SHAPE(1779), {({ double t242475 = ({ Value t242474 = get(P14_93629, NM(0), SITE(158800)); (num(t242474) * num(get(C3_93628, NM(81), SITE(158801)))); }); add(Value(t242475), get(C3_93628, NM(0), SITE(158802))); }), ({ double t242477 = ({ Value t242476 = get(P14_93629, NM(33), SITE(158803)); (num(t242476) * num(get(C3_93628, NM(81), SITE(158804)))); }); add(Value(t242477), get(C3_93628, NM(33), SITE(158805))); }), Value(({ Value t242478 = get(P14_93629, NM(32), SITE(158806)); (num(t242478) * num(get(C3_93628, NM(81), SITE(158807)))); })), Value(({ Value t242479 = get(P14_93629, NM(155), SITE(158808)); (num(t242479) * num(get(C3_93628, NM(81), SITE(158809)))); }))});
(void)({ const Value t242480 = x_93623; ({ const Value t242481[] = {pd_93627, Value(0.0), Value(0.0), pd_93627, Value(0.0), Value(0.0)}; invoke(t242480, NM(1008), SITE(158810), t242481, uint32_t(6)); }); });
(void)({ const double t242482 = 1.0; set(x_93623, NM(151), Value(t242482), SITE(158811)); t242482; });
(void)({ const Value t242483 = TX(98); set(x_93623, NM(273), t242483, SITE(158812)); t242483; });
(void)({ const Value t242484 = TX(15427); set(x_93623, NM(49), t242484, SITE(158813)); t242484; });
(void)({ const Value t242485 = x_93623; ({ const Value t242486[] = {Value(0.0), Value(0.0), w_93624, h4_93625}; invoke(t242485, NM(235), SITE(158814), t242486, uint32_t(4)); }); });
(void)({ const Value t242487 = V3_93630; set(self, NM(2067), t242487, SITE(158815)); t242487; });
(void)({ const Value t242488 = x_93623; invoke(t242488, NM(54), SITE(158816), nullptr, uint32_t(0)); });
(void)({ const Value t242489 = x_93623; invoke(t242489, NM(132), SITE(158817), nullptr, uint32_t(0)); });
(void)({ const Value t242490 = x_93623; ({ const Value t242491[] = {Value(0.0), Value(0.0), w_93624, get(L2_93626, NM(798), SITE(158818))}; invoke(t242490, NM(227), SITE(158819), t242491, uint32_t(4)); }); });
(void)({ const Value t242492 = x_93623; invoke(t242492, NM(254), SITE(158820), nullptr, uint32_t(0)); });
(void)({ const Value t242493 = x_93623; invoke(t242493, NM(132), SITE(158821), nullptr, uint32_t(0)); });
(void)({ const Value t242494 = x_93623; ({ const Value t242495[] = {get(V3_93630, NM(0), SITE(158822)), get(V3_93630, NM(33), SITE(158823)), get(V3_93630, NM(32), SITE(158824)), get(V3_93630, NM(155), SITE(158825))}; invoke(t242494, NM(227), SITE(158826), t242495, uint32_t(4)); }); });
(void)({ const Value t242496 = x_93623; invoke(t242496, NM(254), SITE(158827), nullptr, uint32_t(0)); });
Value s2_93631 = get(self, NM(1094), SITE(158828));
if (truthy(({ const bool t242497 = less(get(s2_93631, NM(557), SITE(158829)), Value(0.5), 0); !t242497 ? Value(t242497) : get(s2_93631, NM(359), SITE(158830)); }))) {
(void)({ const Value t242498 = self; ({ const Value t242499[] = {get(s2_93631, NM(359), SITE(158831)), V3_93630, ({ const Value t242500 = get(s2_93631, NM(3743), SITE(158832)); !t242500.none() ? t242500 : Value(0.0); })}; invoke(t242498, NM(1747), SITE(158833), t242499, uint32_t(3)); }); });
} else {
(void)({ const Value t242501 = self; ({ const Value t242502[] = {get(s2_93631, NM(897), SITE(158834)), V3_93630, (({ Value t242503 = get(s2_93631, NM(897), SITE(158836)); equal(t242503, get(self, NM(171), SITE(158837))); }) ? get(self, NM(93), SITE(158835)) : Value(0.0))}; invoke(t242501, NM(1747), SITE(158838), t242502, uint32_t(3)); }); });
}
if (less(get(s2_93631, NM(557), SITE(158839)), Value(1.0), 0)) {
(void)({ const Value t242504 = self; ({ const Value t242505[] = {get(s2_93631, NM(557), SITE(158840)), V3_93630}; invoke(t242504, NM(805), SITE(158841), t242505, uint32_t(2)); }); });
}
(void)({ const Value t242506 = self; ({ const Value t242507[] = {V3_93630}; invoke(t242506, NM(228), SITE(158842), t242507, uint32_t(1)); }); });
(void)({ const Value t242508 = x_93623; invoke(t242508, NM(61), SITE(158843), nullptr, uint32_t(0)); });
(void)({ const Value t242509 = x_93623; invoke(t242509, NM(54), SITE(158844), nullptr, uint32_t(0)); });
(void)({ const Value t242510 = x_93623; invoke(t242510, NM(132), SITE(158845), nullptr, uint32_t(0)); });
(void)({ const Value t242511 = x_93623; ({ const Value t242512[] = {Value(0.0), Value(0.0), w_93624, get(L2_93626, NM(798), SITE(158846))}; invoke(t242511, NM(227), SITE(158847), t242512, uint32_t(4)); }); });
(void)({ const Value t242513 = x_93623; invoke(t242513, NM(254), SITE(158848), nullptr, uint32_t(0)); });
(void)({ const Value t242514 = x_93623; ({ const Value t242515[] = {get(C3_93628, NM(0), SITE(158849)), get(C3_93628, NM(33), SITE(158850))}; invoke(t242514, NM(153), SITE(158851), t242515, uint32_t(2)); }); });
(void)({ const Value t242516 = x_93623; ({ const Value t242517[] = {get(C3_93628, NM(81), SITE(158852)), get(C3_93628, NM(81), SITE(158853))}; invoke(t242516, NM(128), SITE(158854), t242517, uint32_t(2)); }); });
(void)({ const Value t242518 = x_93623; ({ const Value t242519[] = {get(({ const Value t242520 = self; ({ const Value t242521[] = {TX(1059)}; invoke(t242520, NM(3750), SITE(158855), t242521, uint32_t(1)); }); }), NM(99), SITE(158856)), Value(0.0), Value(0.0), w_93624, get(L2_93626, NM(798), SITE(158857))}; invoke(t242518, NM(152), SITE(158858), t242519, uint32_t(5)); }); });
(void)({ const Value t242522 = self; invoke(t242522, NM(2894), SITE(158859), nullptr, uint32_t(0)); });
(void)({ const Value t242523 = self; invoke(t242523, NM(2457), SITE(158860), nullptr, uint32_t(0)); });
(void)({ const Value t242524 = self; invoke(t242524, NM(3751), SITE(158861), nullptr, uint32_t(0)); });
(void)({ const Value t242525 = x_93623; invoke(t242525, NM(61), SITE(158862), nullptr, uint32_t(0)); });
(void)({ const Value t242526 = x_93623; ({ const Value t242527[] = {get(({ const Value t242528 = self; ({ const Value t242529[] = {TX(644)}; invoke(t242528, NM(3750), SITE(158863), t242529, uint32_t(1)); }); }), NM(99), SITE(158864)), Value(0.0), Value((num(get(L2_93626, NM(798), SITE(158865))) - 2.0)), w_93624, Value(((num(h4_93625) - num(get(L2_93626, NM(798), SITE(158866)))) + 2.0))}; invoke(t242526, NM(152), SITE(158867), t242527, uint32_t(5)); }); });
(void)({ const Value t242530 = self; invoke(t242530, NM(2029), SITE(158868), nullptr, uint32_t(0)); });
(void)({ const Value t242531 = self; invoke(t242531, NM(1326), SITE(158869), nullptr, uint32_t(0)); });
(void)({ const Value t242532 = self; invoke(t242532, NM(217), SITE(158870), nullptr, uint32_t(0)); });
return undefined;
}
// at11 153097
Value f17784(double v_93959, Value x02_93935, Value x12_93937, Value y02_93936, Value y12_93938) { Globals& G = *now_; 
return listed({({ const Value t243193[] = {x02_93935, x12_93937, Value(v_93959)}; call(G.mix34_4816, undefined, t243193, uint32_t(3)); }), ({ const Value t243194[] = {y02_93936, y12_93938, Value(v_93959)}; call(G.mix34_4816, undefined, t243194, uint32_t(3)); })});
}
// frame 153258
Value w17806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93997 = c[0]; 
if (truthy(({ const Value t243284 = ({ const Value t243283 = ({ const bool t243278 = !truthy(get(get(self, NM(204), SITE(159402)), NM(1746), SITE(159403))); t243278 ? Value(t243278) : get(global(NM(30), SITE(159404)), NM(919), SITE(159405)); }); truthy(t243283) ? t243283 : ({ Value t243280; t243280 = ({ const Value t243281 = get(self, NM(3283), SITE(159406)); const Value t243282 = get(t243281, NM(2652), SITE(159407)); if (t243282.none()) goto L243279; call(t243282, t243281, nullptr, uint32_t(0)); }); L243279: t243280; }); }); truthy(t243284) ? t243284 : Value(!truthy(get(self, NM(755), SITE(159408)))); }))) {
return undefined;
}
Value w_93998 = get(get(self, NM(99), SITE(159409)), NM(3272), SITE(159410));
if (!truthy(w_93998)) {
return undefined;
}
if ((!equal(w_93998, get(self, NM(32), SITE(159411))) || ({ Value t243285 = get(self, NM(2306), SITE(159412)); !equal(t243285, global(NM(1081), SITE(159413))); }))) {
{
(void)({ const Value t243286 = w_93998; set(self, NM(32), t243286, SITE(159414)); t243286; });
(void)({ const Value t243287 = global(NM(1081), SITE(159415)); set(self, NM(2306), t243287, SITE(159416)); t243287; });
(void)({ const Value t243288 = null; set(self, NM(799), t243288, SITE(159417)); t243288; });
(void)({ const bool t243289 = true; set(self, NM(1313), Value(t243289), SITE(159418)); t243289; });
}
}
if (truthy(({ const Value t243290 = get(self, NM(891), SITE(159419)); !truthy(t243290) ? t243290 : get(self, NM(497), SITE(159420)); }))) {
(void)({ const Value t243291 = self; invoke(t243291, NM(1600), SITE(159421), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(891), SITE(159422)))) {
{
if (truthy(get(self, NM(1313), SITE(159423)))) {
{
(void)({ const bool t243292 = false; set(self, NM(1313), Value(t243292), SITE(159424)); t243292; });
(void)({ const Value t243293 = self; invoke(t243293, NM(271), SITE(159425), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(306), SITE(159426)), Value(0.0), 1)) {
{
(void)({ const Value t243294 = self; const Value t243296 = get(t243294, NM(306), SITE(159427)); const double t243297 = (num(t243296) - num(dt_93997)); set(t243294, NM(306), Value(t243297), SITE(159428)); t243297; });
(void)({ Value t243299; t243299 = ({ const Value t243300 = get(get(self, NM(3283), SITE(159429)), NM(870), SITE(159430)); if (t243300.none()) goto L243298; ({ const Value t243301[] = {Value(array())}; invoke(t243300, NM(2270), SITE(159431), t243301, uint32_t(1)); }); }); L243298: t243299; });
}
}
return undefined;
}
}
Value wait_93999 = ({ const Value t243303 = add(({ const Value t243302 = get(self, NM(822), SITE(159432)); truthy(t243302) ? t243302 : Value(0.0); }), dt_93997); set(self, NM(822), t243303, SITE(159433)); t243303; });
if (less(wait_93999, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t243304 = 0.0; set(self, NM(822), Value(t243304), SITE(159434)); t243304; });
Value snd_94000 = get(get(self, NM(3283), SITE(159435)), NM(870), SITE(159436));
(void)({ Value t243306; t243306 = ({ const Value t243307 = snd_94000; if (t243307.none()) goto L243305; ({ const Value t243308[] = {TX(3797), get(self, NM(1784), SITE(159437))}; invoke(t243307, NM(425), SITE(159438), t243308, uint32_t(2)); }); }); L243305: t243306; });
(void)({ const Value t243309 = self; const Value t243311 = get(t243309, NM(93), SITE(159439)); const Value t243312 = add(t243311, Value(Jmin(num(wait_93999), 0.1))); set(t243309, NM(93), t243312, SITE(159440)); t243312; });
(void)({ const bool t243313 = true; set(self, NM(1313), Value(t243313), SITE(159441)); t243313; });
(void)({ const double t243314 = 2.0; set(self, NM(306), Value(t243314), SITE(159442)); t243314; });
while ((({ Value t243315 = get(self, NM(3372), SITE(159443)); less(t243315, lengthOf(get(get(self, NM(601), SITE(159444)), NM(1982), SITE(159445)), SITE(159446)), 0); }) && ({ Value t243318 = element(({ Value t243316 = get(get(self, NM(601), SITE(159447)), NM(1982), SITE(159448)); element(t243316, get(self, NM(3372), SITE(159449))); }), 0.0); less(t243318, ({ Value t243317 = get(self, NM(93), SITE(159450)); add(t243317, Value(G.AHEAD2_4677)); }), 2); }))) {
{
const Value t243324 = listOf(({ Value t243323 = get(get(self, NM(601), SITE(159451)), NM(1982), SITE(159452)); element(t243323, ({ const Value t243319 = self; const double t243321 = num(get(t243319, NM(3372), SITE(159453))); const double t243322 = (t243321 + 1.0); set(t243319, NM(3372), Value(t243322), SITE(159454)); t243321; })); })); Value at11_94001 = element(t243324, 0.0); Value k_94002 = element(t243324, 1.0); Value dB_94003 = element(t243324, 2.0); Value side7_94004 = element(t243324, 3.0); Value t243325 = element(t243324, 4.0); if (t243325.undef()) t243325 = Value(0.0); Value behind6_94005 = t243325; Value till2_94006 = element(t243324, 5.0);
if (truthy(snd_94000)) {
{
(void)({ const Value t243326 = (truthy(behind6_94005) ? TX(2669) : TX(3797)); set(snd_94000, NM(392), t243326, SITE(159455)); t243326; });
(void)({ const Value t243327 = snd_94000; ({ const Value t243328[] = {k_94002, dB_94003, side7_94004, Value(function(w17807, "", 0, {at11_94001, self}, 2)), (truthy(till2_94006) ? Value(function(w17808, "", 0, {till2_94006, self}, 2)) : null), made(SHAPE(2472), {behind6_94005})}; invoke(t243327, NM(857), SITE(159456), t243328, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t243330; t243330 = ({ const Value t243331 = snd_94000; if (t243331.none()) goto L243329; ({ const Value t243332[] = {Value(array())}; invoke(t243331, NM(2270), SITE(159457), t243332, uint32_t(1)); }); }); L243329: t243330; });
(void)({ const Value t243333 = self; invoke(t243333, NM(2147), SITE(159458), nullptr, uint32_t(0)); });
(void)({ const Value t243334 = self; invoke(t243334, NM(271), SITE(159459), nullptr, uint32_t(0)); });
return undefined;
}
// function 153455
Value w17828(const Call& c) { (void)c;   const Value q2_94076 = c.fn->held_()[0];  Value o2_94083 = c[0]; 
return ({ const Value t243591 = o2_94083; ({ const Value t243592[] = {get(q2_94076, NM(78), SITE(159662)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(2482), {get(q2_94076, NM(990), SITE(159663))})}; invoke(t243591, NM(898), SITE(159664), t243592, uint32_t(5)); }); });
}
// pack 153504
Value w17836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94112 = c[0]; Value a2_94113 = c[1]; Value b_94114 = c[2]; Value n3_94115 = c[3]; Value held6_94116 = c[4]; 
(void)({ const Value t243663 = p_94112; ({ const Value t243664[] = {Value((num(a2_94113) - 0.078)), b_94114, Value(0.156), Value(0.021), ({ const Value t243665 = p_94112; ({ const Value t243666[] = {Value(0.0), b_94114, Value(0.0), add(b_94114, Value(0.021)), listed({Value(0.0), TX(15566)}), listed({Value(1.0), TX(15567)})}; invoke(t243665, NM(192), SITE(159720), t243666, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t243663, NM(97), SITE(159721), t243664, uint32_t(8)); }); });
{ double i_94117 = 1.0;
for (; (i_94117 < 5.0); (i_94117 = (i_94117 + 1.0))) {
(void)({ const Value t243668 = p_94112; ({ const Value t243669[] = {listed({listed({Value((num(a2_94113) - 0.075)), add(b_94114, Value((i_94117 * 0.0042)))}), listed({add(a2_94113, Value(0.075)), add(b_94114, Value((i_94117 * 0.0042)))})}), TX(15568), Value(0.0008)}; invoke(t243668, NM(156), SITE(159722), t243669, uint32_t(3)); }); });
} }
(void)({ const Value t243670 = p_94112; ({ const Value t243671[] = {Value(({ double t243673 = (num(a2_94113) - 0.012); (t243673 + (truthy(held6_94116) ? 0.0 : ((num(({ const Value t243672[] = {Value(9.0), n3_94115}; call(G.hash_29, undefined, t243672, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_94114) - 0.001)), Value(0.02), Value(0.023), TX(15569), TX(15570), Value(0.002), Value(0.001)}; invoke(t243670, NM(97), SITE(159723), t243671, uint32_t(8)); }); });
return undefined;
}
// function 153908
Value w17889(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P14_94359 = c.fn->held_()[0]; const Value live3_94362 = c.fn->held_()[1]; const Value t_94360 = c.fn->held_()[2]; const Value arm3_94363 = c.fn->held_()[3];  Value p2_94364 = c[0]; 
for (Walk t244253(get(P14_94359, NM(442), SITE(160095))); t244253.next();) { const Value t244254 = listOf(t244253.now()); Value at11_94365 = element(t244254, 0.0); Value n3_94366 = element(t244254, 1.0);
(void)({ const Value t244255 = self; ({ const Value t244256[] = {p2_94364, n3_94366, (truthy(live3_94362) ? ({ const Value t244257[] = {Value(((num(t_94360) - num(at11_94365)) / 0.39))}; call(G.clamp48_4865, undefined, t244257, uint32_t(1)); }) : Value(1.0))}; invoke(t244255, NM(442), SITE(160096), t244256, uint32_t(3)); }); });
}
if ((!looseEqual(get(P14_94359, NM(2155), SITE(160097)), null) && less(t_94360, get(P14_94359, NM(2155), SITE(160098)), 3))) {
{
double u_94367 = (num(t_94360) - num(get(P14_94359, NM(2155), SITE(160099))));
(void)({ const Value t244258 = self; ({ const Value t244259[] = {p2_94364, element(G.NAIL_4873, 0.0), add(element(G.NAIL_4873, 1.0), Value(0.004)), Value((truthy(live3_94362) ? ((0.3 * std::exp(((-2.2) * u_94367))) * std::sin((u_94367 * 7.5))) : 0.0))}; invoke(t244258, NM(807), SITE(160100), t244259, uint32_t(4)); }); });
(void)({ const Value t244260 = p2_94364; ({ const Value t244261[] = {element(G.NAIL_4873, 0.0), add(element(G.NAIL_4873, 1.0), Value(0.002)), Value(0.0045), TX(13028), G.INK20_4864, Value(0.0012)}; invoke(t244260, NM(80), SITE(160101), t244261, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t244262 = get(get(self, NM(755), SITE(160102)), NM(2926), SITE(160103)); !truthy(t244262) ? t244262 : Value((!truthy(live3_94362) || less(t_94360, get(P14_94359, NM(150), SITE(160104)), 3))); }))) {
(void)({ const Value t244263 = self; ({ const Value t244264[] = {p2_94364, element(G.CUP_4875, 0.0), Value(0.0), (truthy(({ const Value t244267 = live3_94362; !truthy(t244267) ? t244267 : Value(!looseEqual(get(P14_94359, NM(1211), SITE(160107)), null)); })) ? ({ const Value t244265 = self; ({ const Value t244266[] = {Value((num(t_94360) - num(get(P14_94359, NM(1211), SITE(160105)))))}; invoke(t244265, NM(219), SITE(160106), t244266, uint32_t(1)); }); }) : Value(0.0))}; invoke(t244263, NM(641), SITE(160108), t244264, uint32_t(4)); }); });
}
if (truthy(live3_94362)) {
{ double n3_94368 = 0.0;
for (; (n3_94368 < 4.0); (n3_94368 = (n3_94368 + 1.0))) {
{
Value u_94369 = f45(t_94360, 0.22, n3_94368, Value(4.0), undefined);
(void)({ const Value t244269 = p2_94364; ({ const Value t244270[] = {Value((0.655 + (0.008 * std::sin(({ double t244271 = (num(u_94369) * 5.0); (t244271 + n3_94368); }))))), Value((0.1 + (0.07 * num(u_94369)))), Value((0.008 + (0.016 * num(u_94369)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t244273 = (0.16 * std::sin((num(u_94369) * M_PI))); (t244273 * (1.0 - num(({ const Value t244272[] = {t_94360, Value((num(get(P14_94359, NM(82), SITE(160109))) - 1.4)), Value((num(get(P14_94359, NM(82), SITE(160110))) - 0.1))}; call(G.st3_4843, undefined, t244272, uint32_t(3)); })))); }))}; invoke(t244269, NM(280), SITE(160111), t244270, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_94363)) {
{
if (equal(get(arm3_94363, NM(474), SITE(160112)), TX(606))) {
(void)({ const Value t244274 = self; ({ const Value t244275[] = {p2_94364, Value((num(get(arm3_94363, NM(0), SITE(160113))) - 0.04)), Value(({ Value t244276 = get(arm3_94363, NM(33), SITE(160114)); (num(t244276) - num(element(G.CUP_4875, 1.0))); })), Value(0.0)}; invoke(t244274, NM(641), SITE(160115), t244275, uint32_t(4)); }); });
}
if (equal(get(arm3_94363, NM(474), SITE(160116)), TX(4343))) {
(void)({ const Value t244277 = self; ({ const Value t244278[] = {p2_94364, Value((num(get(arm3_94363, NM(0), SITE(160117))) - 0.004)), Value((num(get(arm3_94363, NM(33), SITE(160118))) - 0.012)), Value((0.12 * std::sin((num(t_94360) * 6.0))))}; invoke(t244277, NM(807), SITE(160119), t244278, uint32_t(4)); }); });
}
if (equal(get(arm3_94363, NM(474), SITE(160120)), TX(4342))) {
(void)({ const Value t244279 = p2_94364; ({ const Value t244280[] = {get(arm3_94363, NM(0), SITE(160121)), get(arm3_94363, NM(33), SITE(160122)), Value(function(w17890, "", 1, {}, 2)), Value(0.95)}; invoke(t244279, NM(404), SITE(160123), t244280, uint32_t(4)); }); });
}
(void)({ const Value t244281 = self; ({ const Value t244282[] = {p2_94364, (equal(get(arm3_94363, NM(474), SITE(160126)), TX(4342)) ? ({ Obj* t244283 = object(3); copyInto(t244283, arm3_94363); t244283->put(NM(0), add(get(arm3_94363, NM(0), SITE(160124)), Value(0.022))); t244283->put(NM(33), add(get(arm3_94363, NM(33), SITE(160125)), Value(0.036))); Value{t244283}; }) : arm3_94363)}; invoke(t244281, NM(174), SITE(160127), t244282, uint32_t(2)); }); });
}
}
return undefined;
}
// auto 153993
Value w17900(const Call& c) { Globals& G = *now_; (void)c;     Value p_94400 = c[0]; Value q2_94401 = c[1]; Value a2_94402 = c[2]; Value t244334 = c[3]; if (t244334.undef()) t244334 = Value(1.0); Value dir_94403 = t244334; Value t244335 = c[4]; if (t244335.undef()) t244335 = Value(object()); Value o_94404 = t244335; Value t244336 = c[5]; if (t244336.undef()) t244336 = Value(0.0); Value y_94405 = t244336; 
if (!truthy(y_94405)) {
(void)({ const Value t244337 = p_94400; ({ const Value t244338[] = {a2_94402, Value((num(({ const Value t244339[] = {q2_94401}; call(G.long2_4898, undefined, t244339, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t244337, NM(281), SITE(160155), t244338, uint32_t(4)); }); });
}
(void)({ const Value t244340 = p_94400; ({ const Value t244341[] = {get(q2_94401, NM(78), SITE(160156)), Value((num(a2_94402) - (num(dir_94403) * num(({ const Value t244342[] = {q2_94401}; call(G.mid5_4899, undefined, t244342, uint32_t(1)); }))))), y_94405, Value(1.0), ({ Obj* t244343 = object(4); t244343->put(NM(85), dir_94403); t244343->put(NM(1056), Value(2.0)); copyInto(t244343, (truthy(get(q2_94401, NM(229), SITE(160159))) ? made(SHAPE(1979), {get(q2_94401, NM(229), SITE(160157))}) : made(SHAPE(2482), {get(q2_94401, NM(990), SITE(160158))}))); copyInto(t244343, o_94404); Value{t244343}; })}; invoke(t244340, NM(898), SITE(160160), t244341, uint32_t(5)); }); });
return undefined;
}
// splash 154009
Value w17902(const Call& c) { (void)c;     Value p_94418 = c[0]; Value t_94419 = c[1]; Value w_94420 = c[2]; Value n3_94421 = c[3]; Value t244363 = c[4]; if (t244363.undef()) t244363 = Value(5.0); Value seed2_94422 = t244363; 
{ double i_94423 = 0.0;
for (; less(Value(i_94423), n3_94421, 0); (i_94423 = (i_94423 + 1.0))) {
{
const Value t244365 = listOf(f46(t_94419, Value(2.1), Value(i_94423), seed2_94422)); Value u_94424 = element(t244365, 0.0); Value r_94425 = element(t244365, 1.0);
(void)({ const Value t244366 = p_94418; ({ const Value t244367[] = {Value((num(({ const Value t244368[] = {Value(1.0)}; call(r_94425, undefined, t244368, uint32_t(1)); })) * num(w_94420))), Value(((-0.02) - (0.24 * num(({ const Value t244369[] = {Value(2.0)}; call(r_94425, undefined, t244369, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_94424)))), Value((0.004 + (0.012 * num(u_94424)))), Value(0.0), glue({TX(15612), Value((0.42 * (1.0 - num(u_94424)))), TX(74)}), Value(0.006)}; invoke(t244366, NM(586), SITE(160169), t244367, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 154100
Value w17918(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94508 = c[0]; 
(void)({ const Value t244538 = p2_94508; ({ const Value t244539[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(14546), G.INK21_4886, Value(0.02)}; invoke(t244538, NM(97), SITE(160225), t244539, uint32_t(7)); }); });
(void)({ const Value t244540 = p2_94508; ({ const Value t244541[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(15653)}; invoke(t244540, NM(571), SITE(160226), t244541, uint32_t(2)); }); });
{ double i_94509 = 0.0;
for (; (i_94509 < 12.0); (i_94509 = (i_94509 + 1.0))) {
(void)({ const Value t244543 = p2_94508; ({ const Value t244544[] = {Value(((-0.15) + (Jmod(i_94509, 4.0) * 0.075))), Value((0.14 + (double(i32((i_94509 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_94509 > 7.0) ? TX(15207) : TX(2404)), Value(0.0)}; invoke(t244543, NM(97), SITE(160227), t244544, uint32_t(6)); }); });
} }
(void)({ const Value t244545 = p2_94508; ({ const Value t244546[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(13102), G.INK21_4886, Value(0.01)}; invoke(t244545, NM(97), SITE(160228), t244546, uint32_t(7)); }); });
(void)({ const Value t244547 = p2_94508; ({ const Value t244548[] = {TX(15654), Value(0.07), Value(0.325), Value(0.07), TX(15655), TX(32), Value(600.0)}; invoke(t244547, NM(93), SITE(160229), t244548, uint32_t(7)); }); });
return undefined;
}
// live 154268
Value w17935(const Call& c) { Globals& G = *now_; (void)c;     Value p_94595 = c[0]; Value t_94596 = c[1]; 
Value x_94597 = ({ const Value t244791[] = {Value(4.6), Value(6.7), ({ const Value t244792[] = {t_94596, Value(0.9), Value(4.4)}; call(G.st3_4843, undefined, t244792, uint32_t(3)); })}; call(G.mix37_4888, undefined, t244791, uint32_t(3)); });
(void)({ const Value t244793[] = {p_94595, made(SHAPE(2441), {Value(0.0), Value(2.0)}), x_94597, Value(1.0), made(SHAPE(2489), {Value((num(x_94597) * 3.0)), Value(1.0)})}; call(G.auto_4900, undefined, t244793, uint32_t(5)); });
(void)({ const Value t244794[] = {p_94595, Value(9.15), TX(2511), ({ Obj* t244795 = object(4); t244795->put(NM(93), t_94596); t244795->put(NM(85), Value((-1.0))); t244795->put(NM(84), (less(t_94596, Value(4.5), 0) ? TX(940) : TX(771))); copyInto(t244795, (less(t_94596, Value(4.5), 0) ? made(SHAPE(793), {made(SHAPE(73), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t244796[] = {Value((num(t_94596) * 5.0))}; call(G.sin9_4891, undefined, t244796, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t244797[] = {Value(((num(t_94596) * 5.0) + 0.4))}; call(G.sin9_4891, undefined, t244797, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t244795}; })}; call(G.man2_4896, undefined, t244794, uint32_t(4)); });
(void)({ const Value t244798[] = {p_94595, t_94596, TX(4131), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2490), {TX(609), TX(610)})}; call(G.walk3_4897, undefined, t244798, uint32_t(5)); });
(void)({ const Value t244799 = p_94595; ({ const Value t244800[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(14892), G.INK21_4886}; invoke(t244799, NM(586), SITE(160329), t244800, uint32_t(6)); }); });
return undefined;
}
// heardpump 154438
Value w17967(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94655 = c[0]; 
return made(SHAPE(2504), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4911, listed({listed({Value(0.4), TX(13599), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(13600), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(13601), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(6266), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w17968, "back", 3, {}, 2)), Value(function(w17969, "live", 2, {q2_94655}, 2))});
}
// num4 155336
Value w18126(const Call& c) { (void)c;     Value x_95067 = c[0]; 
return Value(num(({ const Value t246113 = x_95067; ({ const Value t246114[] = {regex(TX(25), "g"), TX(26)}; invoke(t246113, NM(1497), SITE(160931), t246114, uint32_t(2)); }); })));
}
// save 155465
Value w18151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246265 = get(get(self, NM(3283), SITE(161066)), NM(1479), SITE(161067)); ({ const Value t246266[] = {TX(4414), get(self, NM(81), SITE(161068))}; invoke(t246265, NM(150), SITE(161069), t246266, uint32_t(2)); }); });
return undefined;
}
// function 155926
Value w18271(const Call& c) { Globals& G = *now_; (void)c;     Value x_95362 = c[0]; 
return glue({TX(15989), ({ const Value t247254[] = {x_95362}; call(G.h3_4931, undefined, t247254, uint32_t(1)); }), TX(4446)});
}
// function 155956
Value w18294(const Call& c) { (void)c;     Value c2_95404 = c[0]; 
return get(c2_95404, NM(1852), SITE(162317));
}
// pro 156723
Value w18358(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5009, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_4966, NM(898), SITE(162765)), NM(895), SITE(162766)))));
}
// function 156848
Value w18381(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5038 = Value(0.0));
(void)({ const Value t247994[] = {Value(true)}; call(G.crank6_5051, undefined, t247994, uint32_t(1)); });
return undefined;
}
// race 157247
Value w18471(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_4966, NM(2158), SITE(163193)))) {
return glue({TX(16305), ({ const Value t248348 = G.U_107; ({ const Value t248349[] = {TX(2270), get(({ const Value t248350[] = {get(G.S36_4966, NM(78), SITE(163194))}; call(G.track2_4967, undefined, t248350, uint32_t(1)); }), NM(2203), SITE(163195))}; invoke(t248348, NM(81), SITE(163196), t248349, uint32_t(2)); }); }), TX(13354)});
}
Value tr_95593 = ({ const Value t248351[] = {get(G.S36_4966, NM(78), SITE(163197))}; call(G.track2_4967, undefined, t248351, uint32_t(1)); }); Value b_95594 = ({ const Value t248352[] = {get(G.S36_4966, NM(78), SITE(163198))}; call(G.best_4988, undefined, t248352, uint32_t(1)); }); Value bk_95595 = ({ Value t248353 = G.SKILL_4991; element(t248353, get(G.S36_4966, NM(2205), SITE(163199))); });
return glue({({ const Value t248354[] = {TX(2270), TX(16265), ({ const Value t248355 = G.DIST2_110; ({ const Value t248356[] = {Value(function(w18472, "", 1, {}, 2))}; invoke(t248355, NM(41), SITE(163200), t248356, uint32_t(1)); }); }), get(G.S36_4966, NM(1300), SITE(163201))}; call(G.ask_5098, undefined, t248354, uint32_t(4)); }), ({ const Value t248357[] = {TX(2622), TX(16306), ({ Arr* t248358 = array(3); spread(t248358, (truthy(b_95594) ? listed({listed({TX(4356), TX(4357)})}) : Value(array()))); t248358->push(listed({TX(16307), TX(4358)})); t248358->push(listed({TX(2984), TX(16308)})); Value{t248358}; }), ((equal(get(G.S36_4966, NM(1682), SITE(163203)), TX(4356)) && !truthy(b_95594)) ? TX(16307) : get(G.S36_4966, NM(1682), SITE(163202)))}; call(G.ask_5098, undefined, t248357, uint32_t(4)); }), ({ const Value t248359[] = {TX(16232), TX(16309), listed({TX(16266), TX(16267), TX(16268)}), get(G.S36_4966, NM(2205), SITE(163204))}; call(G.ask_5098, undefined, t248359, uint32_t(4)); }), ({ const Value t248360[] = {TX(3079), TX(16310), listed({TX(16311), TX(16312)}), get(G.S36_4966, NM(1664), SITE(163205)), (truthy(get(G.S36_4966, NM(1664), SITE(163206))) ? TX(16313) : TX(16314))}; call(G.ask_5098, undefined, t248360, uint32_t(5)); }), ({ const Value t248361[] = {TX(16315), TX(16316), element(({ const Value t248362 = G.RULES_3516; ({ const Value t248363[] = {Value(function(w18473, "", 1, {}, 2))}; invoke(t248362, NM(326), SITE(163207), t248363, uint32_t(1)); }); }), 2.0), get(get(G.S36_4966, NM(2184), SITE(163208)), NM(2186), SITE(163209)), TX(16317)}; call(G.ask_5098, undefined, t248361, uint32_t(5)); }), ({ const Value t248364[] = {TX(16318), TX(16319), G.HOURS2_4093, get(get(G.tour_5129, NM(150), SITE(163210)), NM(68), SITE(163211))}; call(G.ask_5098, undefined, t248364, uint32_t(4)); }), ({ const Value t248365[] = {TX(16320), TX(16321), G.SKIES2_4095, get(get(G.tour_5129, NM(150), SITE(163212)), NM(383), SITE(163213)), TX(16322)}; call(G.ask_5098, undefined, t248365, uint32_t(5)); }), TX(16323), (truthy(get(get(G.S36_4966, NM(2184), SITE(163223)), NM(414), SITE(163224))) ? ({ const Value t248366[] = {TX(17), TX(13366), get(get(get(G.S36_4966, NM(898), SITE(163214)), NM(1983), SITE(163215)), NM(414), SITE(163216)), get(get(get(G.S36_4966, NM(898), SITE(163217)), NM(1938), SITE(163218)), NM(252), SITE(163219)), glue({TX(16324), ({ const Value t248367 = G.U_107; ({ const Value t248368[] = {TX(4683), get(tr_95593, NM(1280), SITE(163220)), Value((less(get(tr_95593, NM(1280), SITE(163221)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t248367, NM(81), SITE(163222), t248368, uint32_t(3)); }); }), TX(16325)})}; call(G.slide2_5101, undefined, t248366, uint32_t(5)); }) : TX(26)), TX(16326), ({ const Value t248369 = Value((num(get(tr_95593, NM(1774), SITE(163225))) / num(bk_95595))); ({ const Value t248370[] = {Value(2.0)}; invoke(t248369, NM(145), SITE(163226), t248370, uint32_t(1)); }); }), TX(13385), ({ const Value t248371 = G.U_107; ({ const Value t248372[] = {Value((num(get(tr_95593, NM(1871), SITE(163227))) * num(bk_95595)))}; invoke(t248371, NM(141), SITE(163228), t248372, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(163229)), TX(4407), (truthy(({ const Value t248376[] = {get(G.S36_4966, NM(78), SITE(163233))}; call(G.oldBest_4989, undefined, t248376, uint32_t(1)); })) ? glue({TX(16327), ({ const Value t248374 = get(({ const Value t248373[] = {get(G.S36_4966, NM(78), SITE(163230))}; call(G.oldBest_4989, undefined, t248373, uint32_t(1)); }), NM(1919), SITE(163231)); ({ const Value t248375[] = {Value(2.0)}; invoke(t248374, NM(145), SITE(163232), t248375, uint32_t(1)); }); }), TX(16328)}) : TX(26)), TX(16329), ({ const Value t248377[] = {get(G.S36_4966, NM(395), SITE(163234)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.levelName_3521, undefined, t248377, uint32_t(2)); }), TX(4404), (truthy(b_95594) ? glue({({ const Value t248378 = get(b_95594, NM(1919), SITE(163235)); ({ const Value t248379[] = {Value(2.0)}; invoke(t248378, NM(145), SITE(163236), t248379, uint32_t(1)); }); }), TX(13385), ({ const Value t248380 = G.U_107; ({ const Value t248381[] = {get(b_95594, NM(1871), SITE(163237))}; invoke(t248380, NM(141), SITE(163238), t248381, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(163239))}) : TX(13353)), TX(13387), ({ const Value t248382 = G.U_107; ({ const Value t248383[] = {TX(2270), get(tr_95593, NM(2203), SITE(163240))}; invoke(t248382, NM(81), SITE(163241), t248383, uint32_t(2)); }); }), TX(13354)});
}
// function 157937
Value w18634(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_5031, undefined, nullptr, uint32_t(0));
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)w11, "roadshape.js:73 function"},
{(const void*)f70, "shadows.js:44 carLies"},
{(const void*)w81, "leafwork.js:28 function"},
{(const void*)w115, "germanykit.js:32 shine"},
{(const void*)w235, "germanyland.js:115 function"},
{(const void*)f337, "road.js:46 joint3"},
{(const void*)w423, "roadcars.js:75 function"},
{(const void*)w473, "figure.js:151 function"},
{(const void*)w489, "figure.js:167 function"},
{(const void*)w563, "figure.js:198 flute"},
{(const void*)f593, "fauna.js:154 neck"},
{(const void*)f595, "fauna.js:156 headAt"},
{(const void*)w610, "fauna.js:189 function"},
{(const void*)f622, "fauna.js:213 at11"},
{(const void*)f804, "restplace.js:57 dark4"},
{(const void*)g882, "stationlocal.js:83 function"}, {(const void*)w882, "stationlocal.js:83 function"},
{(const void*)w897, "stationlocal.js:94 function"},
{(const void*)g950, "stationlocal.js:124 function"}, {(const void*)w950, "stationlocal.js:124 function"},
{(const void*)g968, "stationlocal.js:133 function"}, {(const void*)w968, "stationlocal.js:133 function"},
{(const void*)g989, "stationlocal.js:149 function"}, {(const void*)w989, "stationlocal.js:149 function"},
{(const void*)w1054, "stationwild.js:24 function"},
{(const void*)w1095, "stationwild.js:42 function"},
{(const void*)g1181, "stationrest.js:49 function"}, {(const void*)w1181, "stationrest.js:49 function"},
{(const void*)g1198, "stationrest.js:56 function"}, {(const void*)w1198, "stationrest.js:56 function"},
{(const void*)g1201, "stationrest.js:58 function"}, {(const void*)w1201, "stationrest.js:58 function"},
{(const void*)g1212, "stationrest.js:62 function"}, {(const void*)w1212, "stationrest.js:62 function"},
{(const void*)g1301, "stationplays.js:21 smoker"}, {(const void*)w1301, "stationplays.js:21 smoker"},
{(const void*)f1315, "stationmoon.js:11 O2"},
{(const void*)g1319, "stationmoon.js:14 function"}, {(const void*)w1319, "stationmoon.js:14 function"},
{(const void*)g1352, "stationmoon.js:26 function"}, {(const void*)w1352, "stationmoon.js:26 function"},
{(const void*)w1374, "stationmoon.js:33 function"},
{(const void*)f1465, "bodylight.js:22 build2"},
{(const void*)w1696, "roadpaint.js:48 function"},
{(const void*)w1775, "cloudpaint.js:190 f3"},
{(const void*)f1976, "roadview.js:452 sunk"},
{(const void*)w2041, "roadview.js:579 function"},
{(const void*)f2082, "roadview.js:658 self2"}, {(const void*)w2082, "roadview.js:658 self2"},
{(const void*)w2183, "roadview.js:549 function"},
{(const void*)f2227, "alpsland.js:41 sun"},
{(const void*)f2254, "nevadaview.js:73 chimney2"},
{(const void*)f2258, "nevadaview.js:74 rough"},
{(const void*)f2260, "nevadaview.js:75 outline2"},
{(const void*)w2314, "nevadaland.js:41 function"},
{(const void*)w2520, "stalls.js:37 sunshade"},
{(const void*)f2590, "asiaview.js:137 seen2"},
{(const void*)w2722, "africaplaces.js:104 function"},
{(const void*)w2796, "floridaview.js:344 function"},
{(const void*)w2957, "mooncity.js:110 function"},
{(const void*)f3057, "mooncity.js:219 under3"},
{(const void*)f3092, "moonsky.js:24 due"},
{(const void*)f3170, "moonrest.js:37 curio"}, {(const void*)w3170, "moonrest.js:37 curio"},
{(const void*)f3232, "japankit.js:140 paddies2"},
{(const void*)w3345, "japantokyo.js:175 function"},
{(const void*)w3406, "japantowns.js:40 function"},
{(const void*)f3469, "japanroad.js:21 nearwall"},
{(const void*)f3513, "stamps.js:64 leaf4"},
{(const void*)f3687, "form3.js:178 Y"},
{(const void*)f3714, "houses.js:32 col"},
{(const void*)f3732, "houses.js:45 e"},
{(const void*)f3741, "fans.js:12 arm3"},
{(const void*)f3753, "lineup.js:20 at11"},
{(const void*)f3764, "meet.js:8 level2"},
{(const void*)f3783, "meet.js:16 own8"},
{(const void*)w3824, "skin.js:15 function"},
{(const void*)f3833, "skin.js:20 bare6"},
{(const void*)w3887, "solid.js:22 function"},
{(const void*)w3906, "solid.js:43 function"},
{(const void*)w3996, "solid.js:110 function"},
{(const void*)w4002, "solid.js:111 function"},
{(const void*)w4019, "solid.js:124 function"},
{(const void*)f4072, "traffic.js:382 cabface"},
{(const void*)w4112, "moonview.js:39 function"},
{(const void*)w4214, "rival.js:13 function"},
{(const void*)w4289, "builder.js:127 function"},
{(const void*)w4554, "career.js:825 function"},
{(const void*)w4790, "shopollie.js:131 function"},
{(const void*)w4913, "shophome.js:71 function"},
{(const void*)f5043, "shopshed.js:245 tells"},
{(const void*)f5309, "shopbig.js:22 home"},
{(const void*)w5315, "shopbig.js:31 view"},
{(const void*)w5388, "main.js:169 function"},
{(const void*)f5421, "main.js:405 callCareer"}, {(const void*)w5421, "main.js:405 callCareer"},
{(const void*)w5452, "report.js:7 function"},
{(const void*)w5612, "draw.js:105 channels"},
{(const void*)w5778, "dials2.js:221 live"},
{(const void*)w5818, "dials2.js:324 back"},
{(const void*)w5861, "dials2.js:417 function"},
{(const void*)w5874, "swaps.js:370 kitOf"},
{(const void*)w5939, "dials.js:139 live"},
{(const void*)w6193, "form.js:55 plain"},
{(const void*)w6226, "germanyview.js:6 area"},
{(const void*)f6304, "germanchurches.js:62 age2"},
{(const void*)f6386, "alpsview.js:47 H5"}, {(const void*)w6386, "alpsview.js:47 H5"},
{(const void*)w6443, "alpsview.js:137 sledge"},
{(const void*)w6454, "alpsview.js:147 villagers"},
{(const void*)w6489, "germanysights.js:39 settlement"},
{(const void*)w6572, "germanyland.js:20 function"},
{(const void*)w6606, "germanyland.js:62 sure"},
{(const void*)w6626, "germanyland.js:151 gate"},
{(const void*)w6646, "germanyregions.js:7 summer"},
{(const void*)w6668, "germanylittles.js:7 umbrella"},
{(const void*)w6843, "roadfast.js:11 rnd"},
{(const void*)w6943, "roadroom.js:39 list"},
{(const void*)w6946, "roadroom.js:48 most"},
{(const void*)w7039, "massif.js:10 peak"},
{(const void*)w7186, "fauna.js:108 reach_"},
{(const void*)w7251, "roadside.js:53 rail"},
{(const void*)w7257, "roadside.js:67 fits"},
{(const void*)w7263, "roadside.js:79 track"},
{(const void*)w7350, "roadstop.js:73 function"},
{(const void*)f7397, "roadstop.js:173 on13"},
{(const void*)w7404, "roadstop.js:183 function"},
{(const void*)w7453, "stationwild.js:5 group2"},
{(const void*)w7464, "stationrest.js:31 function"},
{(const void*)g7520, "stationplays.js:97 function"}, {(const void*)w7520, "stationplays.js:97 function"},
{(const void*)w7589, "stationlife.js:45 function"},
{(const void*)w7650, "stationlife.js:124 constructor"},
{(const void*)w7692, "stationlife.js:174 function"},
{(const void*)f7745, "stationlife.js:239 X"}, {(const void*)w7745, "stationlife.js:239 X"},
{(const void*)w7758, "stationlife.js:247 courier"},
{(const void*)w7812, "stationlife.js:260 saucer"},
{(const void*)w7847, "roadherd.js:15 constructor"},
{(const void*)w7865, "roadherd.js:52 function"},
{(const void*)w7933, "carpipes.js:18 nums"},
{(const void*)f7943, "carart.js:1267 at11"},
{(const void*)w7960, "carart.js:1311 function"},
{(const void*)w8191, "clouds.js:119 function"},
{(const void*)w8229, "weather.js:132 puddle"},
{(const void*)f8324, "wild.js:152 shape11"},
{(const void*)f8480, "roadview.js:110 arm3"},
{(const void*)w8512, "alpssights.js:13 function"},
{(const void*)w8543, "alpssights.js:62 icefall"},
{(const void*)w8578, "alpsvillage.js:7 out2"},
{(const void*)w8609, "alpsvillage.js:67 coaster"},
{(const void*)w8917, "nevadaview.js:283 hitch"},
{(const void*)w8988, "nevadaland.js:74 function"},
{(const void*)w9013, "nevadaland.js:144 function"},
{(const void*)w9055, "nevadacanyon.js:29 function"},
{(const void*)w9100, "nevadasights.js:36 rockpile"},
{(const void*)w9114, "nevadasights.js:49 function"},
{(const void*)w9140, "nevadasights.js:81 function"},
{(const void*)w9147, "nevadasights.js:90 function"},
{(const void*)f9237, "nevadalittles.js:23 h4"},
{(const void*)w9265, "nevadalittles.js:64 canyonwalk"},
{(const void*)w9267, "nevadalittles.js:68 muletrain"},
{(const void*)w9340, "nevadalittles.js:155 ranger"},
{(const void*)w9364, "nevadalittles.js:186 rvbreak"},
{(const void*)w9378, "nevadacity.js:11 function"},
{(const void*)w9442, "nevada.js:32 species"},
{(const void*)w9450, "nevada.js:91 function"},
{(const void*)w9536, "africalittles.js:22 table6"},
{(const void*)w9571, "africalittles.js:47 each"},
{(const void*)w9704, "africaview.js:68 function"},
{(const void*)w9880, "asiaview.js:53 reed"},
{(const void*)w9891, "asiaview.js:186 function"},
{(const void*)w9914, "asiaview.js:250 function"},
{(const void*)w9968, "asiaview.js:340 elephant"},
{(const void*)w9972, "asiaview.js:346 waterlights"},
{(const void*)w10008, "asiaplaces.js:16 oilpalm"},
{(const void*)w10035, "asiaplaces.js:168 coveredbridge"},
{(const void*)w10055, "asiaplaces.js:187 function"},
{(const void*)w10127, "africaplaces.js:22 function"},
{(const void*)w10198, "africaplaces.js:180 nightfood"},
{(const void*)w10285, "africa.js:114 species"},
{(const void*)w10426, "floridaview.js:8 boat2"},
{(const void*)w10630, "floridaplaces.js:14 glass"},
{(const void*)w10731, "floridaplaces.js:222 canetrain"},
{(const void*)w10882, "florida.js:89 function"},
{(const void*)w10954, "moonstamp.js:19 glow"},
{(const void*)w10999, "moontown.js:13 css3"},
{(const void*)w11210, "moonlockview.js:118 F"},
{(const void*)w11250, "moonsights.js:62 measures"},
{(const void*)w11275, "moonstation.js:72 roof"},
{(const void*)w11288, "dreamview.js:8 begin2"},
{(const void*)w11367, "dream.js:15 flat6"},
{(const void*)w11404, "japankit.js:42 eve3"},
{(const void*)w11405, "japankit.js:44 windows2"},
{(const void*)w11407, "japankit.js:47 soft6"},
{(const void*)w11419, "japankit.js:71 function"},
{(const void*)w11433, "japankit.js:93 function"},
{(const void*)w11476, "japantokyo.js:25 can2"},
{(const void*)w11542, "japanplaces.js:17 farmhouse"},
{(const void*)w11652, "japanlittles.js:40 towers"},
{(const void*)w11666, "japanlittles.js:60 function"},
{(const void*)w11807, "japan.js:25 SHORE2"},
{(const void*)w11820, "japan.js:65 species"},
{(const void*)w11834, "track.js:6 constructor"},
{(const void*)w11889, "gallery.js:4 dim2"},
{(const void*)w11942, "mend.js:8 coat2"},
{(const void*)w12022, "moon.js:42 build"},
{(const void*)f12102, "moon.js:103 u"},
{(const void*)w12127, "moon.js:121 function"},
{(const void*)w12233, "moon.js:189 paint"},
{(const void*)f12243, "moon.js:205 one7"},
{(const void*)w12285, "form3.js:65 middle"},
{(const void*)w12380, "scene.js:28 now"},
{(const void*)w12387, "scene.js:37 right"},
{(const void*)w12518, "scene.js:174 function"},
{(const void*)w12639, "solid.js:4 sheet5"},
{(const void*)w12703, "traffic.js:125 back"},
{(const void*)w12922, "traffic.js:504 function"},
{(const void*)w12950, "traffic.js:557 front"},
{(const void*)w12961, "traffic.js:586 wire"},
{(const void*)w12973, "traffic.js:606 nose"},
{(const void*)w13092, "eight.js:449 rear"},
{(const void*)w13323, "icons.js:29 lid3"},
{(const void*)f13400, "cars3.js:98 p"},
{(const void*)w13451, "cars2.js:138 draw"},
{(const void*)w13466, "cars2.js:246 bonnet"},
{(const void*)w13497, "groupc.js:84 rear"},
{(const void*)w13813, "view.js:55 function"},
{(const void*)w13869, "clocks.js:20 v"},
{(const void*)f14003, "room.js:48 U2"},
{(const void*)w14015, "room.js:59 mirror"},
{(const void*)w14033, "street.js:4 speaker2"},
{(const void*)w14055, "eight.js:39 door"},
{(const void*)w14137, "cab.js:44 dial"},
{(const void*)w14212, "shopthings.js:1 hub"},
{(const void*)w14227, "shopthings.js:1 radio"},
{(const void*)w14314, "shopthings.js:117 function"},
{(const void*)w14336, "shopthings.js:135 laptop"},
{(const void*)w14418, "scene.js:122 hand"},
{(const void*)w14447, "scene.js:153 sit"},
{(const void*)f14505, "scene.js:381 see3"},
{(const void*)w14594, "crash.js:25 stand"},
{(const void*)w14637, "ride.js:12 end"},
{(const void*)w14751, "garage.js:43 function"},
{(const void*)w14770, "garage.js:71 naming"},
{(const void*)w14834, "crowd.js:207 stir"},
{(const void*)w14908, "surroundlife.js:15 function"},
{(const void*)w14981, "surroundlife.js:91 function"},
{(const void*)w14990, "surroundlife.js:100 function"},
{(const void*)w15108, "surroundlife.js:210 function"},
{(const void*)w15116, "surroundlife.js:210 function"},
{(const void*)w15130, "surround.js:38 function"},
{(const void*)w15390, "station.js:112 C3"},
{(const void*)w15594, "stage.js:117 function"},
{(const void*)w15610, "stage.js:152 function"},
{(const void*)w15695, "tour.js:39 slope"},
{(const void*)w15699, "tour.js:44 function"},
{(const void*)w15752, "tour.js:169 function"},
{(const void*)w15888, "career.js:223 lastRuns"},
{(const void*)w15898, "career.js:229 function"},
{(const void*)w15903, "career.js:254 function"},
{(const void*)w16002, "career.js:457 function"},
{(const void*)w16052, "career.js:514 function"},
{(const void*)w16057, "career.js:516 function"},
{(const void*)w16119, "career.js:583 trial"},
{(const void*)w16172, "career.js:833 place4"},
{(const void*)w16176, "career.js:835 dayOf3"},
{(const void*)w16208, "career.js:877 function"},
{(const void*)w16268, "career.js:926 function"},
{(const void*)w16312, "career.js:951 function"},
{(const void*)w16314, "career.js:951 function"},
{(const void*)w16390, "shopyard.js:4 css8"},
{(const void*)w16407, "shoprudy.js:65 function"},
{(const void*)w16433, "shoprudy.js:76 pumping"},
{(const void*)w16699, "shopollie.js:187 at"},
{(const void*)w16724, "shophome.js:1 fits"},
{(const void*)w16740, "shopdrive.js:1 LOW"},
{(const void*)w16757, "shopdrive.js:7 function"},
{(const void*)w16839, "shophome.js:85 function"},
{(const void*)w16888, "shophome.js:131 function"},
{(const void*)w16911, "shophome.js:138 at"},
{(const void*)w16933, "shopshed.js:5 on6"},
{(const void*)w17022, "shopshed.js:114 fell"},
{(const void*)w17106, "shoplife.js:20 function"},
{(const void*)w17268, "shopsound.js:23 duck"},
{(const void*)w17388, "shop.js:97 function"},
{(const void*)w17394, "shop.js:106 function"},
{(const void*)w17412, "shop.js:117 function"},
{(const void*)w17428, "shopview.js:24 put"},
{(const void*)w17446, "shopview.js:40 done"},
{(const void*)w17626, "firstplaces.js:103 end"},
{(const void*)w17720, "firstevening.js:117 draw"},
{(const void*)f17784, "firstevening.js:188 at11"},
{(const void*)w17806, "tin.js:46 frame"},
{(const void*)w17828, "tin.js:86 function"},
{(const void*)w17836, "tin.js:101 pack"},
{(const void*)w17889, "lastweek.js:82 function"},
{(const void*)w17900, "weekcard.js:27 auto"},
{(const void*)w17902, "weekcard.js:29 splash"},
{(const void*)w17918, "weekcard.js:49 function"},
{(const void*)w17935, "weekcard.js:75 live"},
{(const void*)w17967, "weekcard.js:101 heardpump"},
{(const void*)w18126, "careerview.js:11 num4"},
{(const void*)w18151, "careerview.js:77 save"},
{(const void*)w18271, "careerview.js:227 function"},
{(const void*)w18294, "careerview.js:243 function"},
{(const void*)w18358, "main.js:205 pro"},
{(const void*)w18381, "main.js:225 function"},
{(const void*)w18471, "main.js:298 race"},
{(const void*)w18634, "main.js:429 function"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
