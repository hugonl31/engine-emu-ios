#include "game.hpp"
// fillText 10357
Value w120(const Call& c) { (void)c; Value self = c.self;  const Value out10_7793 = c.fn->held_()[0]; const Value X_7790 = c.fn->held_()[1]; const Value Y_7791 = c.fn->held_()[2]; const Value own8_7794 = c.fn->held_()[3]; Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_7886 = c[0]; Value x_7887 = c[1]; Value y_7888 = c[2]; 
Value q2_7889 = f104(self, x_7887, y_7888, M7_7795);
Value e_7890 = f104(self, x_7887, add(y_7888, ({ const Value t1143 = ({ const Value t1139[] = {element(({ const Value t1142 = ({ const Value t1140 = regex(TX(99), ""); ({ const Value t1141[] = {get(self, NM(24), SITE(764))}; invoke(t1140, NM(229), SITE(765), t1141, uint32_t(1)); }); }); truthy(t1142) ? t1142 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(228), SITE(763)), undefined, t1139, uint32_t(1)); }); truthy(t1143) ? t1143 : Value(10.0); })), M7_7795);
(void)({ const Value t1146 = ({ const Value t1145 = out10_7793; Value t1144 = get(t1145, NM(230), SITE(766)); if (!truthy(t1144)) { t1144 = Value(array()); set(t1145, NM(230), t1144, SITE(767)); } t1144; }); ({ const Value t1147[] = {listed({({ const Value t1148[] = {element(q2_7889, 0.0)}; call(X_7790, undefined, t1148, uint32_t(1)); }), ({ const Value t1149[] = {element(q2_7889, 1.0)}; call(Y_7791, undefined, t1149, uint32_t(1)); }), Value(std::fabs(({ Value t1152 = ({ const Value t1150[] = {element(e_7890, 1.0)}; call(Y_7791, undefined, t1150, uint32_t(1)); }); (num(t1152) - num(({ const Value t1151[] = {element(q2_7889, 1.0)}; call(Y_7791, undefined, t1151, uint32_t(1)); }))); })))})}; invoke(t1146, NM(2), SITE(768), t1147, uint32_t(1)); }); });
(void)({ const Value t1153 = get(own8_7794, NM(29), SITE(769)); ({ const Value t1154[] = {self, argumentsOf(c)}; invoke(t1153, NM(227), SITE(770), t1154, uint32_t(2)); }); });
return undefined;
}
// at14 10566
Value f148(Value g_8056, double u_8057) { Globals& G = *now_; 
double j_8058 = ({ double t1362 = (num(lengthOf(g_8056, SITE(883))) - 2.0); Jmin(t1362, double(i32((u_8057 * (num(lengthOf(g_8056, SITE(884))) - 1.0))) | i32(0.0))); }); double v_8059 = ((u_8057 * (num(lengthOf(g_8056, SITE(885))) - 1.0)) - j_8058);
return listed({({ const Value t1363[] = {element(element(g_8056, j_8058), 0.0), element(element(g_8056, (j_8058 + 1.0)), 0.0), Value(v_8059)}; call(G.mix3_223, undefined, t1363, uint32_t(3)); }), ({ const Value t1364[] = {element(element(g_8056, j_8058), 1.0), element(element(g_8056, (j_8058 + 1.0)), 1.0), Value(v_8059)}; call(G.mix3_223, undefined, t1364, uint32_t(3)); })});
}
// Yb 16888
double f276(Value b_9229, Value y_9201, Value m3_9202) { 
return (num(y_9201) - (num(b_9229) * num(m3_9202)));
}
Value w276(const Call& c) { (void)c; const Value y_9201 = c.fn->held_()[0]; const Value m3_9202 = c.fn->held_()[1]; return Value(f276(c[0], y_9201, m3_9202)); }
// tempAt 19556
double f425(Value s2_9986, Value h4_9987, Value t_9988, Value w_9989, Box* day0_9434, Box* of3_9480, Box* land_9428, Box* blend4_9470, Box* REG_9429, Box* find2_9466, Box* EDGE6_9469, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
double day17_9990 = Jmod(num(add(day0_9434->v, Value((num(t_9988) / 24.0)))), 365.0); Value dry6_9991 = f420(s2_9986, Value(function(w426, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); Value warm15_9992 = f420(s2_9986, Value(function(w427, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); Value sea_9993 = f420(s2_9986, Value(function(w428, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); Value clim_9994 = ({ const Value t5272 = get(land_9428->v, NM(507), SITE(3380)); truthy(t5272) ? t5272 : listed({Value(9.0), Value(9.5)}); });
double season5_9995 = ({ Value t5276 = element(clim_9994, 0.0); (num(t5276) - ({ double t5275 = ({ Value t5273 = element(clim_9994, 1.0); (num(t5273) * std::cos(((((day17_9990 - 20.0) / 365.0) * 2.0) * G.PI2_659))); }); (t5275 * num(({ const Value t5274[] = {Value(1.0), Value(0.65), sea_9993}; call(G.mix3_223, undefined, t5274, uint32_t(3)); }))); })); }); double daily_9996 = ({ double t5282 = ({ double t5281 = ({ double t5279 = (-std::cos(({ double t5277 = (((Jmod(num(t_9988), 24.0) - 3.0) / 24.0) * 2.0); (t5277 * G.PI2_659); }))); (t5279 * num(({ const Value t5278[] = {Value(4.5), Value(9.0), dry6_9991}; call(G.mix3_223, undefined, t5278, uint32_t(3)); }))); }); (t5281 * num(({ const Value t5280[] = {Value(1.0), Value(0.55), sea_9993}; call(G.mix3_223, undefined, t5280, uint32_t(3)); }))); }); (t5282 * (1.0 - (0.6 * num(get(w_9989, NM(186), SITE(3381)))))); });
double T4_9997 = ({ double t5284 = ({ Value t5283 = add(add(Value(season5_9995), warm15_9992), Value(daily_9996)); (num(t5283) - (0.0065 * num(h4_9987))); }); (t5284 - (2.5 * num(get(w_9989, NM(103), SITE(3382))))); });
return ((T4_9997 > 3.0) ? (T4_9997 - ((0.8 * (T4_9997 - 3.0)) * num(({ const Value t5285[] = {h4_9987, Value((num(({ const Value t5286[] = {land_9428->v, Value(day17_9990)}; call(G.snowAt_671, undefined, t5286, uint32_t(2)); })) - 160.0)), add(({ const Value t5287[] = {land_9428->v, Value(day17_9990)}; call(G.snowAt_671, undefined, t5287, uint32_t(2)); }), Value(120.0))}; call(G.ease_225, undefined, t5285, uint32_t(3)); })))) : T4_9997);
}
// function 20632
Value w493(const Call& c) { (void)c;     Value p_10477 = c[0]; Value n3_10478 = c[1]; 
return add(p_10477, n3_10478);
}
// map 25755
Value w592(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
return ({ const Value t7925[] = {listed({listed({Value((num(x_10991) - 0.06)), Value((num(y_10992) - 0.06))}), listed({add(x_10991, Value(0.16)), add(y_10992, Value(0.04))}), listed({add(x_10991, Value(0.18)), add(y_10992, Value(0.3))}), listed({Value((num(x_10991) - 0.06)), add(y_10992, Value(0.2))})}), ({ const Value t7926[] = {TX(374)}; call(tint4_10983, undefined, t7926, uint32_t(1)); })}; call(area5_10986, undefined, t7925, uint32_t(2)); });
}
// veil 27957
Value w711(const Call& c) { (void)c;   const bool fine_11624 = truthy(c.fn->held_()[0]); Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top2_11633 = c[0]; Value t10558 = c[1]; if (t10558.undef()) t10558 = Value(0.26); Value low9_11634 = t10558; Value t10559 = c[2]; if (t10559.undef()) t10559 = Value(0.0); Value hi_11635 = t10559; 
if (!fine_11624) {
return undefined;
}
Value g_11636 = ({ const Value t10560 = c2_11611->v; ({ const Value t10561[] = {Value(0.0), top2_11633, Value(0.0), Value(0.0)}; invoke(t10560, NM(265), SITE(6812), t10561, uint32_t(4)); }); });
(void)({ const Value t10562 = g_11636; ({ const Value t10563[] = {Value(0.0), glue({TX(566), hi_11635, TX(21)})}; invoke(t10562, NM(43), SITE(6813), t10563, uint32_t(2)); }); });
(void)({ const Value t10564 = g_11636; ({ const Value t10565[] = {Value(0.34), TX(500)}; invoke(t10564, NM(43), SITE(6814), t10565, uint32_t(2)); }); });
(void)({ const Value t10566 = g_11636; ({ const Value t10567[] = {Value(0.45), TX(462)}; invoke(t10566, NM(43), SITE(6815), t10567, uint32_t(2)); }); });
(void)({ const Value t10568 = g_11636; ({ const Value t10569[] = {Value(1.0), glue({TX(567), low9_11634, TX(21)})}; invoke(t10568, NM(43), SITE(6816), t10569, uint32_t(2)); }); });
(void)({ const Value t10570 = g_11636; set(c2_11611->v, NM(25), t10570, SITE(6817)); t10570; });
(void)({ const Value t10571 = c2_11611->v; invoke(t10571, NM(161), SITE(6818), nullptr, uint32_t(0)); });
return undefined;
}
// hare 28501
Value f730(Value c2_11814, Value x_11815, Value y_11816, Value m0_11817, Value o_11818) { Globals& G = *now_; 
Value K_11819 = f705(c2_11814, x_11815, y_11816, m0_11817, o_11818); const Value t11232 = K_11819; needObject(t11232); Value id_11820 = get(t11232, NM(49), SITE(7165)); Value T4_11821 = get(t11232, NM(830), SITE(7166)); Value base10_11822 = get(t11232, NM(88), SITE(7167)); Value near13_11823 = get(t11232, NM(197), SITE(7168)); Value fine_11824 = get(t11232, NM(832), SITE(7169)); Value close3_11825 = get(t11232, NM(833), SITE(7170)); Value al_11826 = get(t11232, NM(272), SITE(7171)); Value eat_11827 = get(t11232, NM(761), SITE(7172)); Value far7_11828 = get(t11232, NM(337), SITE(7173)); bool go4_11829 = ({ Value t11233 = get(o_11818, NM(111), SITE(7174)); !equal(t11233, ({ 0.0; undefined; })); }); double f3_11830 = (go4_11829 ? Jmod((Jmod(({ Value t11234 = get(o_11818, NM(111), SITE(7175)); (num(t11234) / G.TAU17_919); }), 1.0) + 1.0), 1.0) : 0.0); double big3_11831 = (truthy(get(o_11818, NM(336), SITE(7176))) ? 1.0 : 0.62); Value tall2_11832 = (truthy(({ const Value t11236 = get(K_11819, NM(760), SITE(7178)); truthy(t11236) ? t11236 : eat_11827; })) ? Value(0.0) : (truthy(get(o_11818, NM(91), SITE(7177))) ? Value(0.0) : ({ const Value t11235[] = {T4_11821, id_11820, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_907, undefined, t11235, uint32_t(8)); }))); Value belly_11833 = ({ const Value t11237[] = {base10_11822, TX(605), Value(0.7)}; call(G.blend3_882, undefined, t11237, uint32_t(3)); }); Value tip2_11834 = ({ const Value t11238[] = {base10_11822, TX(606), Value(0.86)}; call(G.blend3_882, undefined, t11238, uint32_t(3)); });
Value s2_11835 = (go4_11829 ? ({ const Value t11239[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t11240[] = {Value((f3_11830 * G.TAU17_919))}; call(G.cos4_921, undefined, t11240, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_11831)))}; call(G.mix3_223, undefined, t11239, uint32_t(3)); }) : Value(0.0)); double E2_11836 = (go4_11829 ? (0.5 - (0.5 * num(({ const Value t11241[] = {Value((f3_11830 * G.TAU17_919))}; call(G.cos4_921, undefined, t11241, uint32_t(1)); })))) : 0.0); double air_11837 = (go4_11829 ? (big3_11831 * (0.05 + (0.034 * num(({ const Value t11242[] = {Value(((f3_11830 * G.TAU17_919) * 2.0))}; call(G.cos4_921, undefined, t11242, uint32_t(1)); }))))) : 0.0); Value B12_11838 = ({ const Value t11246 = (go4_11829 ? ({ const Value t11243[] = {get(G.H__946, NM(709), SITE(7179)), get(G.H__946, NM(151), SITE(7180)), Value((E2_11836 * (0.45 + (0.55 * big3_11831))))}; call(G.between_930, undefined, t11243, uint32_t(3)); }) : (truthy(eat_11827) ? ({ const Value t11244[] = {get(G.H__946, NM(769), SITE(7181)), get(G.H__946, NM(450), SITE(7182)), eat_11827}; call(G.between_930, undefined, t11244, uint32_t(3)); }) : ({ const Value t11245[] = {get(G.H__946, NM(769), SITE(7183)), get(G.H__946, NM(635), SITE(7184)), tall2_11832}; call(G.between_930, undefined, t11245, uint32_t(3)); }))); ({ const Value t11247[] = {Value(function(w731, "", 1, {Value(air_11837)}, 2))}; invoke(t11246, NM(16), SITE(7185), t11247, uint32_t(1)); }); }); Value st4_11839 = element(B12_11838, 3.0); Value fr_11840 = element(B12_11838, 7.0);


(void)f733(1.0, c2_11814, go4_11829, B12_11838, fr_11840, tall2_11832, eat_11827, f3_11830, big3_11831);
(void)({ const Value t11248 = K_11819; invoke(t11248, NM(47), SITE(7186), nullptr, uint32_t(0)); });
(void)({ const Value t11249 = K_11819; ({ const Value t11250[] = {far7_11828}; invoke(t11249, NM(161), SITE(7187), t11250, uint32_t(1)); }); });
Value t_11843 = listed({Value((num(({ const Value t11251[] = {element(element(B12_11838, 1.0), 0.0), element(element(B12_11838, 2.0), 0.0), Value(0.3)}; call(G.mix3_223, undefined, t11251, uint32_t(3)); })) - 0.012)), ({ const Value t11252[] = {element(element(B12_11838, 1.0), 1.0), element(element(B12_11838, 2.0), 1.0), Value(0.3)}; call(G.mix3_223, undefined, t11252, uint32_t(3)); })});
(void)({ const Value t11253 = c2_11814; invoke(t11253, NM(159), SITE(7188), nullptr, uint32_t(0)); });
(void)({ const Value t11254 = c2_11814; ({ const Value t11255[] = {element(t_11843, 0.0), element(t_11843, 1.0), Value(0.04), Value(0.024), Value((go4_11829 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU17_919)}; invoke(t11254, NM(160), SITE(7189), t11255, uint32_t(7)); }); });
(void)({ const Value t11256 = K_11819; invoke(t11256, NM(47), SITE(7190), nullptr, uint32_t(0)); });
(void)({ const Value t11257 = K_11819; ({ const Value t11258[] = {belly_11833}; invoke(t11257, NM(161), SITE(7191), t11258, uint32_t(1)); }); });
(void)({ const Value t11259 = c2_11814; invoke(t11259, NM(159), SITE(7192), nullptr, uint32_t(0)); });
(void)({ const Value t11260 = c2_11814; ({ const Value t11261[] = {Value((num(element(t_11843, 0.0)) - 0.002)), add(element(t_11843, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_11829 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU17_919)}; invoke(t11260, NM(160), SITE(7193), t11261, uint32_t(7)); }); });
(void)({ const Value t11262 = K_11819; ({ const Value t11263[] = {tip2_11834}; invoke(t11262, NM(161), SITE(7194), t11263, uint32_t(1)); }); });
Value N8_11844 = (go4_11829 ? listed({Value((num(element(fr_11840, 0.0)) - 0.012)), add(element(fr_11840, 1.0), Value(0.015))}) : listed({({ const Value t11264[] = {({ const Value t11265[] = {Value(0.128), Value(0.178), eat_11827}; call(G.mix3_223, undefined, t11265, uint32_t(3)); }), Value(0.042), tall2_11832}; call(G.mix3_223, undefined, t11264, uint32_t(3)); }), ({ const Value t11266[] = {({ const Value t11267[] = {Value(0.275), Value(0.165), eat_11827}; call(G.mix3_223, undefined, t11267, uint32_t(3)); }), Value(0.405), tall2_11832}; call(G.mix3_223, undefined, t11266, uint32_t(3)); })})); Value turn5_11845 = (go4_11829 ? Value(((-0.12) + (0.1 * E2_11836))) : ({ Value t11269 = ({ const Value t11268[] = {Value((-0.12)), Value((-0.72)), eat_11827}; call(G.mix3_223, undefined, t11268, uint32_t(3)); }); add(t11269, Value((0.06 * num(tall2_11832)))); }));
if ((go4_11829 || less(tall2_11832, Value(0.3), 0))) {
{
(void)f733((go4_11829 ? 0.0 : 2.0), c2_11814, go4_11829, B12_11838, fr_11840, tall2_11832, eat_11827, f3_11830, big3_11831);
(void)({ const Value t11270 = K_11819; invoke(t11270, NM(47), SITE(7195), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11271 = c2_11814; invoke(t11271, NM(159), SITE(7196), nullptr, uint32_t(0)); });
(void)({ const Value t11272[] = {c2_11814, B12_11838}; call(G.trace_929, undefined, t11272, uint32_t(2)); });
(void)({ const Value t11273 = K_11819; invoke(t11273, NM(47), SITE(7197), nullptr, uint32_t(0)); });
(void)({ const Value t11274 = K_11819; ({ const Value t11275[] = {base10_11822}; invoke(t11274, NM(161), SITE(7198), t11275, uint32_t(1)); }); });
(void)({ const Value t11276 = K_11819; ({ const Value t11277[] = {Value(((0.3 + air_11837) + (num(tall2_11832) * 0.1))), Value(0.2), Value(0.13)}; invoke(t11276, NM(836), SITE(7199), t11277, uint32_t(3)); }); });
if (truthy(fine_11824)) {
{
(void)({ const Value t11278 = c2_11814; invoke(t11278, NM(159), SITE(7200), nullptr, uint32_t(0)); });
(void)({ const Value t11279[] = {c2_11814, listed({element(B12_11838, 9.0), listed({Value((num(({ const Value t11280[] = {element(element(B12_11838, 9.0), 0.0), element(element(B12_11838, 8.0), 0.0), Value(0.5)}; call(G.mix3_223, undefined, t11280, uint32_t(3)); })) - 0.012)), add(({ const Value t11281[] = {element(element(B12_11838, 9.0), 1.0), element(element(B12_11838, 8.0), 1.0), Value(0.5)}; call(G.mix3_223, undefined, t11281, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t11282[] = {element(element(B12_11838, 9.0), 0.0), element(element(B12_11838, 10.0), 0.0), Value(0.4)}; call(G.mix3_223, undefined, t11282, uint32_t(3)); }), add(({ const Value t11283[] = {element(element(B12_11838, 9.0), 1.0), element(element(B12_11838, 10.0), 1.0), Value(0.4)}; call(G.mix3_223, undefined, t11283, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t11284[] = {element(element(B12_11838, 10.0), 0.0), element(element(B12_11838, 11.0), 0.0), Value(0.4)}; call(G.mix3_223, undefined, t11284, uint32_t(3)); }), add(({ const Value t11285[] = {element(element(B12_11838, 10.0), 1.0), element(element(B12_11838, 11.0), 1.0), Value(0.4)}; call(G.mix3_223, undefined, t11285, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B12_11838, 11.0), 0.0)) - 0.05)), add(element(element(B12_11838, 11.0), 1.0), Value(0.012))}), element(B12_11838, 11.0), element(B12_11838, 10.0)})}; call(G.trace_929, undefined, t11279, uint32_t(2)); });
(void)({ const Value t11286 = K_11819; ({ const Value t11287[] = {({ const Value t11288[] = {base10_11822, TX(605), Value(0.55)}; call(G.blend3_882, undefined, t11288, uint32_t(3)); })}; invoke(t11286, NM(161), SITE(7201), t11287, uint32_t(1)); }); });
}
}
if (!go4_11829) {
{
(void)({ const Value t11289 = c2_11814; invoke(t11289, NM(159), SITE(7202), nullptr, uint32_t(0)); });
(void)({ const Value t11290[] = {c2_11814, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace_929, undefined, t11290, uint32_t(2)); });
(void)({ const Value t11291 = K_11819; ({ const Value t11292[] = {base10_11822}; invoke(t11291, NM(161), SITE(7203), t11292, uint32_t(1)); }); });
(void)({ const Value t11293 = K_11819; ({ const Value t11294[] = {Value(0.24), Value(0.22)}; invoke(t11293, NM(836), SITE(7204), t11294, uint32_t(2)); }); });
if (truthy(near13_11823)) {
{
(void)({ const Value t11295 = c2_11814; invoke(t11295, NM(159), SITE(7205), nullptr, uint32_t(0)); });
(void)({ const Value t11296 = c2_11814; ({ const Value t11297[] = {Value((-0.2)), Value(0.195)}; invoke(t11296, NM(166), SITE(7206), t11297, uint32_t(2)); }); });
(void)({ const Value t11298 = c2_11814; ({ const Value t11299[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t11298, NM(213), SITE(7207), t11299, uint32_t(6)); }); });
(void)({ const Value t11300 = c2_11814; ({ const Value t11301[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t11300, NM(212), SITE(7208), t11301, uint32_t(4)); }); });
(void)({ const Value t11302 = K_11819; ({ const Value t11303[] = {TX(607), Value(0.006)}; invoke(t11302, NM(307), SITE(7209), t11303, uint32_t(2)); }); });
}
}
}
}
if (!go4_11829) {
{
(void)f733(2.0, c2_11814, go4_11829, B12_11838, fr_11840, tall2_11832, eat_11827, f3_11830, big3_11831);
if (less(tall2_11832, Value(0.3), 3)) {
(void)({ const Value t11304 = K_11819; invoke(t11304, NM(47), SITE(7210), nullptr, uint32_t(0)); });
}
(void)({ const Value t11305 = K_11819; ({ const Value t11306[] = {base10_11822}; invoke(t11305, NM(161), SITE(7211), t11306, uint32_t(1)); }); });
(void)({ const Value t11307 = K_11819; ({ const Value t11308[] = {Value((0.24 + (num(tall2_11832) * 0.16))), Value(0.16)}; invoke(t11307, NM(836), SITE(7212), t11308, uint32_t(2)); }); });
(void)f733(0.0, c2_11814, go4_11829, B12_11838, fr_11840, tall2_11832, eat_11827, f3_11830, big3_11831);
(void)({ const Value t11309 = K_11819; invoke(t11309, NM(47), SITE(7213), nullptr, uint32_t(0)); });
(void)({ const Value t11310 = K_11819; ({ const Value t11311[] = {({ const Value t11312[] = {base10_11822, TX(605), Value(0.12)}; call(G.blend3_882, undefined, t11312, uint32_t(3)); })}; invoke(t11310, NM(161), SITE(7214), t11311, uint32_t(1)); }); });
if (truthy(({ const Value t11313 = near13_11823; !truthy(t11313) ? t11313 : Value(less(tall2_11832, Value(0.3), 0)); }))) {
{
(void)({ const Value t11314 = c2_11814; invoke(t11314, NM(159), SITE(7215), nullptr, uint32_t(0)); });
(void)({ const Value t11315 = c2_11814; ({ const Value t11316[] = {Value(0.085), Value(0.1)}; invoke(t11315, NM(166), SITE(7216), t11316, uint32_t(2)); }); });
(void)({ const Value t11317 = c2_11814; ({ const Value t11318[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t11317, NM(212), SITE(7217), t11318, uint32_t(4)); }); });
(void)({ const Value t11319 = K_11819; ({ const Value t11320[] = {TX(608), Value(0.006)}; invoke(t11319, NM(307), SITE(7218), t11320, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f733(0.0, c2_11814, go4_11829, B12_11838, fr_11840, tall2_11832, eat_11827, f3_11830, big3_11831);
(void)({ const Value t11321 = K_11819; ({ const Value t11322[] = {base10_11822}; invoke(t11321, NM(161), SITE(7219), t11322, uint32_t(1)); }); });
(void)({ const Value t11323 = K_11819; ({ const Value t11324[] = {Value((0.24 + air_11837)), Value(0.16)}; invoke(t11323, NM(836), SITE(7220), t11324, uint32_t(2)); }); });
}
}
(void)({ const Value t11325 = c2_11814; invoke(t11325, NM(159), SITE(7221), nullptr, uint32_t(0)); });
(void)({ Value t11330 = listed({listed({({ const Value t11326[] = {element(element(B12_11838, 5.0), 0.0), element(element(B12_11838, 7.0), 0.0), Value(0.55)}; call(G.mix3_223, undefined, t11326, uint32_t(3)); }), ({ const Value t11327[] = {element(element(B12_11838, 5.0), 1.0), element(element(B12_11838, 8.0), 1.0), Value(0.4)}; call(G.mix3_223, undefined, t11327, uint32_t(3)); })}), listed({Value((num(({ const Value t11328[] = {element(fr_11840, 0.0), element(N8_11844, 0.0), Value(0.55)}; call(G.mix3_223, undefined, t11328, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t11329[] = {element(fr_11840, 1.0), element(N8_11844, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t11329, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_11844, 0.0), Value(0.004)), add(element(N8_11844, 1.0), Value(0.018))})}); f652(c2_11814, t11330, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t11331 = K_11819; ({ const Value t11332[] = {base10_11822}; invoke(t11331, NM(161), SITE(7222), t11332, uint32_t(1)); }); });
(void)({ const Value t11333 = c2_11814; invoke(t11333, NM(31), SITE(7223), nullptr, uint32_t(0)); });
(void)({ const Value t11334 = c2_11814; ({ const Value t11335[] = {element(N8_11844, 0.0), element(N8_11844, 1.0)}; invoke(t11334, NM(180), SITE(7224), t11335, uint32_t(2)); }); });
(void)({ const Value t11336 = c2_11814; ({ const Value t11337[] = {turn5_11845}; invoke(t11336, NM(556), SITE(7225), t11337, uint32_t(1)); }); });
double hs_11846 = (truthy(get(K_11819, NM(834), SITE(7226))) ? 1.2 : 1.0);
(void)({ const Value t11338 = c2_11814; ({ const Value t11339[] = {Value(hs_11846), Value(hs_11846)}; invoke(t11338, NM(155), SITE(7227), t11339, uint32_t(2)); }); });
double fl_11847 = (truthy(near13_11823) ? (({ Value t11342 = ({ const Value t11340[] = {T4_11821, id_11820, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_907, undefined, t11340, uint32_t(8)); }); (num(t11342) * num(({ const Value t11341[] = {Value((num(T4_11821) * 30.0))}; call(G.sin4_920, undefined, t11341, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_11849 = (go4_11829 ? (2.62 - (0.25 * E2_11836)) : ({ double t11345 = ({ Value t11344 = ({ const Value t11343[] = {Value(1.92), Value(2.15), eat_11827}; call(G.mix3_223, undefined, t11343, uint32_t(3)); }); (num(t11344) - (0.14 * num(tall2_11832))); }); (t11345 - (num(turn5_11845) * 0.8)); }));
(void)f734(((A3_11849 - 0.26) - fl_11847), 0.016, K_11819, o_11818, c2_11814, base10_11822, fine_11824, tip2_11834, near13_11823);
if (truthy(fine_11824)) {
{
(void)({ const double t11346 = (num(al_11826) * num(get(K_11819, NM(187), SITE(7228)))); set(c2_11814, NM(45), Value(t11346), SITE(7229)); t11346; });
(void)({ const Value t11347 = get(K_11819, NM(48), SITE(7230)); set(c2_11814, NM(158), t11347, SITE(7231)); t11347; });
(void)({ const double t11348 = (num(get(K_11819, NM(831), SITE(7232))) * 2.0); set(c2_11814, NM(162), Value(t11348), SITE(7233)); t11348; });
(void)({ const Value t11349 = c2_11814; ({ const Value t11350[] = {G.HH_947}; invoke(t11349, NM(163), SITE(7234), t11350, uint32_t(1)); }); });
(void)({ const Value t11351 = al_11826; set(c2_11814, NM(45), t11351, SITE(7235)); t11351; });
}
}
(void)({ const Value t11352 = base10_11822; set(c2_11814, NM(25), t11352, SITE(7236)); t11352; });
(void)({ const Value t11353 = c2_11814; ({ const Value t11354[] = {G.HH_947}; invoke(t11353, NM(161), SITE(7237), t11354, uint32_t(1)); }); });
if (truthy(fine_11824)) {
{
(void)({ const Value t11355 = c2_11814; invoke(t11355, NM(159), SITE(7238), nullptr, uint32_t(0)); });
(void)({ const Value t11356[] = {c2_11814, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace_929, undefined, t11356, uint32_t(2)); });
(void)({ const Value t11357 = K_11819; ({ const Value t11358[] = {belly_11833}; invoke(t11357, NM(161), SITE(7239), t11358, uint32_t(1)); }); });
(void)({ const Value t11359 = c2_11814; invoke(t11359, NM(159), SITE(7240), nullptr, uint32_t(0)); });
(void)({ const Value t11360 = c2_11814; ({ const Value t11361[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU17_919)}; invoke(t11360, NM(160), SITE(7241), t11361, uint32_t(7)); }); });
(void)({ const Value t11362 = K_11819; ({ const Value t11363[] = {({ const Value t11364[] = {base10_11822, TX(605), Value(0.42)}; call(G.blend3_882, undefined, t11364, uint32_t(3)); })}; invoke(t11362, NM(161), SITE(7242), t11363, uint32_t(1)); }); });
}
}
(void)f734((A3_11849 + fl_11847), 0.0, K_11819, o_11818, c2_11814, base10_11822, fine_11824, tip2_11834, near13_11823);
(void)({ const Value t11365 = K_11819; ({ const Value t11366[] = {Value(0.052), Value(0.036), Value(0.0132), TX(609)}; invoke(t11365, NM(805), SITE(7243), t11366, uint32_t(4)); }); });
if (truthy(near13_11823)) {
{
(void)({ const Value t11367 = c2_11814; invoke(t11367, NM(159), SITE(7244), nullptr, uint32_t(0)); });
(void)({ const Value t11368 = c2_11814; ({ const Value t11369[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU17_919)}; invoke(t11368, NM(160), SITE(7245), t11369, uint32_t(7)); }); });
(void)({ const Value t11370 = K_11819; ({ const Value t11371[] = {TX(610)}; invoke(t11370, NM(161), SITE(7246), t11371, uint32_t(1)); }); });
(void)({ const Value t11372 = c2_11814; invoke(t11372, NM(159), SITE(7247), nullptr, uint32_t(0)); });
(void)({ const Value t11373 = c2_11814; ({ const Value t11374[] = {Value(0.119), Value(0.004)}; invoke(t11373, NM(166), SITE(7248), t11374, uint32_t(2)); }); });
(void)({ const Value t11375 = c2_11814; ({ const Value t11376[] = {Value(0.112), Value(((-0.008) - (truthy(eat_11827) ? (0.004 * num(({ const Value t11377[] = {Value((num(T4_11821) * 22.0))}; call(G.sin4_920, undefined, t11377, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t11375, NM(212), SITE(7249), t11376, uint32_t(4)); }); });
(void)({ const Value t11378 = K_11819; ({ const Value t11379[] = {TX(611), Value(0.004)}; invoke(t11378, NM(307), SITE(7250), t11379, uint32_t(2)); }); });
if (truthy(close3_11825)) {
{
(void)({ const Value t11380 = c2_11814; invoke(t11380, NM(159), SITE(7251), nullptr, uint32_t(0)); });
for (Walk t11381(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t11381.next();) { Value e_11892 = t11381.now();
{
(void)({ const Value t11382 = c2_11814; ({ const Value t11383[] = {Value(0.1), Value((0.0 + (num(e_11892) * 0.3)))}; invoke(t11382, NM(166), SITE(7252), t11383, uint32_t(2)); }); });
(void)({ const Value t11384 = c2_11814; ({ const Value t11385[] = {Value(0.12), add(Value((-0.012)), e_11892), Value(0.15), Value(((-0.016) + (num(e_11892) * 1.8)))}; invoke(t11384, NM(212), SITE(7253), t11385, uint32_t(4)); }); });
}
}
(void)({ const Value t11386 = K_11819; ({ const Value t11387[] = {TX(612), Value(0.0025)}; invoke(t11386, NM(307), SITE(7254), t11387, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t11388 = c2_11814; invoke(t11388, NM(38), SITE(7255), nullptr, uint32_t(0)); });
(void)({ const Value t11389 = c2_11814; invoke(t11389, NM(38), SITE(7256), nullptr, uint32_t(0)); });
return undefined;
}
Value w730(const Call& c) { (void)c;  return Value(f730(c[0], c[1], c[2], c[3], c[4])); }
// function 32071
static Sleeper g998(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_13074 = c.fn->held_()[0]; const Value a2_13076 = c.fn->held_()[1];  
while (less(get(t_13074, NM(635), SITE(9760)), Value(0.0), 1)) {
{
(void)({ const Value t15277 = ({ Value t15276 = get(a2_13076, NM(7), SITE(9761)); add(t15276, Value((num(get(a2_13076, NM(114), SITE(9762))) * 0.42))); }); set(t_13074, NM(7), t15277, SITE(9763)); t15277; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32254
static Sleeper g1035(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13147 = c[0]; 
Value o_13148 = ({ const Value t15649 = S37_13147; ({ const Value t15650[] = {({ Obj* t15651 = object(3); copyInto(t15651, ({ const Value t15652 = S37_13147; ({ const Value t15653[] = {TX(39)}; invoke(t15652, NM(909), SITE(10021), t15653, uint32_t(1)); }); })); t15651->put(NM(143), Value(6.0)); t15651->put(NM(144), TX(71)); Value{t15651}; }), TX(12)}; invoke(t15649, NM(920), SITE(10022), t15650, uint32_t(2)); }); });
(void)({ const Value t15654 = TX(934); set(o_13148, NM(57), t15654, SITE(10023)); t15654; });
Value l_13149 = Value(array());
{ double i_13150 = 0.0;
for (; (i_13150 < 9.0); (i_13150 = (i_13150 + 1.0))) {
(void)({ const Value t15656 = l_13149; ({ const Value t15657[] = {({ const Value t15658 = S37_13147; ({ const Value t15659[] = {TX(1030), null, made(SHAPE(208), {({ Value t15660 = add(get(o_13148, NM(7), SITE(10024)), Value(1.0)); add(t15660, Value((i_13150 * 0.42))); }), ({ double t15663 = (num(get(S37_13147, NM(108), SITE(10025))) - 0.1); add(Value(t15663), ({ const Value t15661 = S37_13147; ({ const Value t15662[] = {Value((-0.2)), Value(0.2)}; invoke(t15661, NM(115), SITE(10026), t15662, uint32_t(2)); }); })); }), TX(80), ({ const Value t15664 = S37_13147; ({ const Value t15665[] = {Value(0.9), Value(1.1)}; invoke(t15664, NM(115), SITE(10027), t15665, uint32_t(2)); }); })})}; invoke(t15658, NM(921), SITE(10028), t15659, uint32_t(3)); }); })}; invoke(t15656, NM(2), SITE(10029), t15657, uint32_t(1)); }); });
} }
(void)({ const Value t15666 = S37_13147; ({ const Value t15667[] = {TX(1031), Value((-18.0)), element(l_13149, 5.0)}; invoke(t15666, NM(902), SITE(10030), t15667, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15668 = S37_13147; ({ Arr* t15669 = array(2); t15669->push(({ const Value t15670 = o_13148; ({ const Value t15671[] = {Value((num(get(S37_13147, NM(7), SITE(10031))) - 3.0)), get(S37_13147, NM(108), SITE(10032)), made(SHAPE(181), {Value(0.8)})}; invoke(t15670, NM(918), SITE(10033), t15671, uint32_t(3)); }); })); spread(t15669, ({ const Value t15672 = l_13149; ({ const Value t15673[] = {Value(function(w1036, "", 2, {S37_13147}, 2))}; invoke(t15672, NM(16), SITE(10034), t15673, uint32_t(1)); }); })); const Value t15669r = invoke(t15668, NM(270), SITE(10035), t15669->a, uint32_t(t15669->n)); keep(t15669); t15669r; }); })});
(void)(co_await Each{({ const Value t15674 = S37_13147; ({ Arr* t15675 = array(2); t15675->push(({ const Value t15676 = o_13148; ({ const Value t15677[] = {TX(735), Value(5.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t15676, NM(922), SITE(10036), t15677, uint32_t(3)); }); })); spread(t15675, ({ const Value t15678 = l_13149; ({ const Value t15679[] = {Value(function(w1037, "", 1, {S37_13147}, 2))}; invoke(t15678, NM(16), SITE(10037), t15679, uint32_t(1)); }); })); const Value t15675r = invoke(t15674, NM(270), SITE(10038), t15675->a, uint32_t(t15675->n)); keep(t15675); t15675r; }); })});
(void)(co_await Each{({ const Value t15680 = S37_13147; ({ Arr* t15681 = array(2); spread(t15681, ({ const Value t15682 = l_13149; ({ const Value t15683[] = {Value(function(w1039, "", 1, {S37_13147}, 2))}; invoke(t15682, NM(16), SITE(10039), t15683, uint32_t(1)); }); })); t15681->push(({ const Value t15684 = o_13148; ({ const Value t15685[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t15684, NM(924), SITE(10040), t15685, uint32_t(2)); }); })); const Value t15681r = invoke(t15680, NM(270), SITE(10041), t15681->a, uint32_t(t15681->n)); keep(t15681); t15681r; }); })});
co_return undefined;
}
Value w1035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33160
Value w1171(const Call& c) { (void)c;     Value a2_13442 = c[0]; 
(void)({ const double t17752 = 1.0; set(a2_13442, NM(114), Value(t17752), SITE(11421)); t17752; });
(void)({ const Value t17754 = ({ const Value t17753 = TX(790); set(a2_13442, NM(458), t17753, SITE(11422)); t17753; }); set(a2_13442, NM(113), t17754, SITE(11423)); t17754; });
(void)({ const Value t17755 = ({ 0.0; undefined; }); set(a2_13442, NM(57), t17755, SITE(11424)); t17755; });
return undefined;
}
// function 33574
static Sleeper g1205(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13521 = c[0]; 
Value D9_13522 = ({ const Value t18563[] = {S37_13521}; call(G.door_1111, undefined, t18563, uint32_t(1)); }); Value g_13523 = ({ const Value t18564 = S37_13521; ({ const Value t18565[] = {TX(996), null, made(SHAPE(199), {Value((num(element(get(S37_13521, NM(322), SITE(11993)), 0.0)) - 3.0)), get(G.Z_1127, NM(111), SITE(11994)), Value(1.15), Value(3.0)})}; invoke(t18564, NM(921), SITE(11995), t18565, uint32_t(3)); }); });
(void)({ const double t18566 = 1.0; set(g_13523, NM(114), Value(t18566), SITE(11996)); t18566; });
(void)({ const Value t18567 = S37_13521; ({ const Value t18568[] = {({ const Value t18569 = g_13523; ({ const Value t18570[] = {Value((num(D9_13522) - 2.2)), get(G.Z_1127, NM(111), SITE(11997)), made(SHAPE(181), {Value(0.8)})}; invoke(t18569, NM(918), SITE(11998), t18570, uint32_t(3)); }); })}; invoke(t18567, NM(317), SITE(11999), t18568, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18571 = S37_13521; ({ const Value t18572[] = {Value(6.0)}; invoke(t18571, NM(856), SITE(12000), t18572, uint32_t(1)); }); })});
Value a2_13524 = ({ const Value t18573 = S37_13521; ({ const Value t18574[] = {TX(684), TX(687)}; invoke(t18573, NM(920), SITE(12001), t18574, uint32_t(2)); }); });
(void)({ const Value t18575 = TX(623); set(a2_13524, NM(57), t18575, SITE(12002)); t18575; });
(void)(co_await Each{({ const Value t18576 = a2_13524; ({ const Value t18577[] = {D9_13522, get(G.Z_1127, NM(111), SITE(12003))}; invoke(t18576, NM(918), SITE(12004), t18577, uint32_t(2)); }); })});
(void)({ const double t18578 = (-1.0); set(a2_13524, NM(114), Value(t18578), SITE(12005)); t18578; });
(void)(co_await Each{({ const Value t18579 = a2_13524; ({ const Value t18580[] = {TX(674), Value(4.0), made(SHAPE(104), {TX(623)})}; invoke(t18579, NM(922), SITE(12006), t18580, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18581 = S37_13521; ({ const Value t18582[] = {Value(function(w1206, "", 0, {g_13523}, 2)), Value(40.0)}; invoke(t18581, NM(935), SITE(12007), t18582, uint32_t(2)); }); })});
(void)({ const Value t18583 = S37_13521; ({ const Value t18584[] = {TX(996), Value((-8.0)), g_13523}; invoke(t18583, NM(902), SITE(12008), t18584, uint32_t(3)); }); });
(void)({ const Value t18585 = ({ 0.0; undefined; }); set(a2_13524, NM(57), t18585, SITE(12009)); t18585; });
(void)({ const Value t18586 = S37_13521; ({ const Value t18587[] = {TX(986), Value((-8.0)), a2_13524}; invoke(t18586, NM(902), SITE(12010), t18587, uint32_t(3)); }); });
(void)({ const Value t18588 = TX(950); set(a2_13524, NM(113), t18588, SITE(12011)); t18588; });
(void)(co_await Each{({ const Value t18589 = S37_13521; ({ const Value t18590[] = {Value(0.8)}; invoke(t18589, NM(856), SITE(12012), t18590, uint32_t(1)); }); })});
if (truthy(get(get(S37_13521, NM(873), SITE(12013)), NM(419), SITE(12014)))) {
(void)({ const Value t18591 = S37_13521; ({ const Value t18592[] = {({ const Value t18593 = Value(function(w1207, "", 0, {a2_13524, D9_13522}, 0)); call(t18593, undefined, nullptr, uint32_t(0)); })}; invoke(t18591, NM(317), SITE(12015), t18592, uint32_t(1)); }); });
} else {
(void)({ const bool t18594 = true; set(a2_13524, NM(952), Value(t18594), SITE(12016)); t18594; });
}
(void)({ const Value t18595 = S37_13521; ({ const Value t18596[] = {TX(1136), Value((-12.0)), a2_13524}; invoke(t18595, NM(902), SITE(12017), t18596, uint32_t(3)); }); });
Value l_13525 = listed({({ const Value t18597 = S37_13521; ({ const Value t18598[] = {TX(684), TX(9)}; invoke(t18597, NM(920), SITE(12018), t18598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18599 = element(l_13525, 0.0); ({ const Value t18600[] = {add(D9_13522, Value(4.0)), get(G.Z_1127, NM(111), SITE(12019))}; invoke(t18599, NM(918), SITE(12020), t18600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18601 = element(l_13525, 0.0); ({ const Value t18602[] = {TX(620), Value(4.0), made(SHAPE(210), {TX(59), Value((-1.0))})}; invoke(t18601, NM(922), SITE(12021), t18602, uint32_t(3)); }); })});
Value w_13526 = ({ const Value t18603 = S37_13521; ({ const Value t18604[] = {({ Obj* t18605 = object(6); copyInto(t18605, ({ const Value t18606 = S37_13521; ({ const Value t18607[] = {TX(672)}; invoke(t18606, NM(909), SITE(12022), t18607, uint32_t(1)); }); })); t18605->put(NM(130), TX(1152)); t18605->put(NM(131), TX(1153)); t18605->put(NM(143), Value(2.0)); t18605->put(NM(144), TX(1153)); t18605->put(NM(139), Value(1.0)); Value{t18605}; }), TX(12)}; invoke(t18603, NM(920), SITE(12023), t18604, uint32_t(2)); }); });
(void)({ const Value t18608 = TX(825); set(w_13526, NM(57), t18608, SITE(12024)); t18608; });
(void)(co_await Each{({ const Value t18609 = w_13526; ({ const Value t18610[] = {Value((num(get(g_13523, NM(7), SITE(12025))) - 2.4)), get(G.Z_1127, NM(111), SITE(12026))}; invoke(t18609, NM(918), SITE(12027), t18610, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18611 = w_13526; ({ const Value t18612[] = {TX(789), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18611, NM(922), SITE(12028), t18612, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18613 = w_13526; ({ const Value t18614[] = {TX(927), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18613, NM(922), SITE(12029), t18614, uint32_t(3)); }); })});
(void)({ const Value t18615 = S37_13521; ({ const Value t18616[] = {TX(1145), Value((-12.0)), g_13523}; invoke(t18615, NM(902), SITE(12030), t18616, uint32_t(3)); }); });
(void)({ const double t18617 = (-1.0); set(g_13523, NM(114), Value(t18617), SITE(12031)); t18617; });
(void)(co_await Each{({ const Value t18618 = S37_13521; ({ const Value t18619[] = {({ const Value t18620 = w_13526; ({ const Value t18621[] = {Value((num(element(get(S37_13521, NM(322), SITE(12032)), 0.0)) - 4.0)), get(G.Z_1127, NM(111), SITE(12033)), made(SHAPE(181), {Value(0.9)})}; invoke(t18620, NM(918), SITE(12034), t18621, uint32_t(3)); }); }), ({ const Value t18622 = Value(function(w1208, "", 0, {S37_13521, g_13523}, 0)); call(t18622, undefined, nullptr, uint32_t(0)); })}; invoke(t18618, NM(270), SITE(12035), t18619, uint32_t(2)); }); })});
(void)({ const bool t18624 = ({ const bool t18623 = true; set(w_13526, NM(928), Value(t18623), SITE(12036)); t18623; }); set(g_13523, NM(928), Value(t18624), SITE(12037)); t18624; });
(void)({ const bool t18625 = false; set(a2_13524, NM(952), Value(t18625), SITE(12038)); t18625; });
(void)({ const double t18626 = 0.0; set(a2_13524, NM(458), Value(t18626), SITE(12039)); t18626; });
(void)(co_await Each{({ const Value t18627 = a2_13524; ({ const Value t18628[] = {add(D9_13522, Value(0.6)), get(G.Z_1127, NM(111), SITE(12040))}; invoke(t18627, NM(918), SITE(12041), t18628, uint32_t(2)); }); })});
(void)({ const Value t18629 = S37_13521; ({ const Value t18630[] = {TX(965), Value((-14.0)), a2_13524}; invoke(t18629, NM(902), SITE(12042), t18630, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18631 = S37_13521; ({ const Value t18632[] = {({ const Value t18633 = a2_13524; ({ const Value t18634[] = {TX(974), Value(3.0)}; invoke(t18633, NM(922), SITE(12043), t18634, uint32_t(2)); }); }), ({ const Value t18635 = element(l_13525, 0.0); ({ const Value t18636[] = {TX(816), Value(2.0)}; invoke(t18635, NM(922), SITE(12044), t18636, uint32_t(2)); }); })}; invoke(t18631, NM(270), SITE(12045), t18632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18637 = S37_13521; ({ const Value t18638[] = {({ const Value t18639 = a2_13524; ({ const Value t18640[] = {Value(1.0)}; invoke(t18639, NM(924), SITE(12046), t18640, uint32_t(1)); }); }), ({ const Value t18641 = element(l_13525, 0.0); ({ const Value t18642[] = {Value(1.0)}; invoke(t18641, NM(924), SITE(12047), t18642, uint32_t(1)); }); })}; invoke(t18637, NM(270), SITE(12048), t18638, uint32_t(2)); }); })});
co_return undefined;
}
Value w1205(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1205(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 34585
static Sleeper g1323(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13824 = c[0]; Value p_13825 = c[1]; Value x12_13826 = c[2]; Value up1_13827 = c[3]; Value high4_13828 = c[4]; 
Value x02_13829 = get(p_13825, NM(7), SITE(13320)); Value u0_13830 = ({ const Value t20592 = get(p_13825, NM(635), SITE(13321)); truthy(t20592) ? t20592 : Value(0.0); }); double g_13831 = 1.62; double T1_13832 = std::sqrt(((2.0 * num(high4_13828)) / g_13831)); double T22_13833 = std::sqrt(((2.0 * (num(add(high4_13828, u0_13830)) - num(up1_13827))) / g_13831)); double T4_13834 = (T1_13832 + T22_13833); double v_13835 = (g_13831 * T1_13832);
double t_13836 = 0.0;
while ((t_13836 < T4_13834)) {
{
(void)(t_13836 = Jmin(T4_13834, num(({ double t20593 = t_13836; add(Value(t20593), (co_await Rest{undefined})); }))));
(void)({ const Value t20595 = add(x02_13829, Value((({ double t20594 = (num(x12_13826) - num(x02_13829)); (t20594 * t_13836); }) / T4_13834))); set(p_13825, NM(7), t20595, SITE(13322)); t20595; });
(void)({ const double t20599 = ({ Value t20598 = (less(up1_13827, u0_13830, 0) ? up1_13827 : Value(0.0)); Jmax(num(t20598), ({ Value t20597 = add(u0_13830, Value((v_13835 * t_13836))); (num(t20597) - ({ double t20596 = ((g_13831 / 2.0) * t_13836); (t20596 * t_13836); })); })); }); set(p_13825, NM(635), Value(t20599), SITE(13323)); t20599; });
}
}
(void)({ const Value t20600 = up1_13827; set(p_13825, NM(635), t20600, SITE(13324)); t20600; });
co_return Value(T4_13834);
}
Value w1323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leap 34597
static Sleeper g1324(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13837 = c[0]; Value a2_13838 = c[1]; Value x_13839 = c[2]; Value t20601 = c[3]; if (t20601.undef()) t20601 = Value(0.3); Value high4_13840 = t20601; 
double d_13841 = (less(x_13839, get(a2_13838, NM(7), SITE(13325)), 1) ? 1.0 : (-1.0));
(void)({ const double t20602 = d_13841; set(a2_13838, NM(114), Value(t20602), SITE(13326)); t20602; });
while ((((num(x_13839) - num(get(a2_13838, NM(7), SITE(13327)))) * d_13841) > 0.05)) {
{
{ double n3_13846 = 0.0;
for (; truthy(({ const bool t20607 = (n3_13846 < 600.0); !t20607 ? Value(t20607) : ({ const Value t20604 = get(S37_13837, NM(873), SITE(13328)); ({ const Value t20605[] = {({ Value t20606 = get(a2_13838, NM(7), SITE(13329)); add(t20606, Value((d_13841 * Jmin(1.8, (std::fabs((num(x_13839) - num(get(a2_13838, NM(7), SITE(13330))))) + 0.3))))); }), get(a2_13838, NM(108), SITE(13331)), get(a2_13838, NM(7), SITE(13332)), get(a2_13838, NM(108), SITE(13333))}; invoke(t20604, NM(941), SITE(13334), t20605, uint32_t(4)); }); }); })); (n3_13846 = (n3_13846 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13842 = 0.0;
Value x02_13843 = get(a2_13838, NM(7), SITE(13335)); double w_13844 = Jmin(1.5, std::fabs((num(x_13839) - num(x02_13843)))); double T4_13845 = (2.0 * std::sqrt(((2.0 * num(high4_13840)) / 1.62)));
(void)({ const Value t20608 = TX(950); set(a2_13838, NM(113), t20608, SITE(13336)); t20608; });
while ((t_13842 < 1.0)) {
{
(void)(t_13842 = Jmin(1.0, ({ double t20609 = t_13842; (t20609 + (num((co_await Rest{undefined})) / T4_13845)); })));
(void)({ const Value t20610 = add(x02_13843, Value(((d_13841 * w_13844) * t_13842))); set(a2_13838, NM(7), t20610, SITE(13337)); t20610; });
(void)({ const double t20613 = ({ double t20612 = ({ double t20611 = (4.0 * num(high4_13840)); (t20611 * t_13842); }); (t20612 * (1.0 - t_13842)); }); set(a2_13838, NM(635), Value(t20613), SITE(13338)); t20613; });
}
}
(void)({ const double t20614 = 0.0; set(a2_13838, NM(635), Value(t20614), SITE(13339)); t20614; });
(void)({ const Value t20615 = TX(61); set(a2_13838, NM(113), t20615, SITE(13340)); t20615; });
(void)(co_await Each{({ const Value t20616 = S37_13837; ({ const Value t20617[] = {Value(0.14)}; invoke(t20616, NM(856), SITE(13341), t20617, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34712
static Sleeper g1334(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13886 = c[0]; 
Value T4_13887 = ({ const Value t20859 = get(S37_13886, NM(873), SITE(13493)); ({ const Value t20860[] = {S37_13886, get(S37_13886, NM(7), SITE(13494))}; invoke(t20859, NM(959), SITE(13495), t20860, uint32_t(2)); }); });
if (!truthy(T4_13887)) {
co_return undefined;
}
Value m3_13888 = ({ const Value t20861 = S37_13886; ({ const Value t20862[] = {({ const Value t20863 = S37_13886; ({ const Value t20864[] = {TX(886), TX(672)}; invoke(t20863, NM(919), SITE(13496), t20864, uint32_t(2)); }); }), TX(12)}; invoke(t20861, NM(920), SITE(13497), t20862, uint32_t(2)); }); }); Value k_13889 = ({ const Value t20865 = S37_13886; ({ const Value t20866[] = {TX(1121), TX(12)}; invoke(t20865, NM(920), SITE(13498), t20866, uint32_t(2)); }); }); const Value t20868 = listOf(({ const Value t20867[] = {T4_13887}; call(G.seats_1115, undefined, t20867, uint32_t(1)); })); Value p_13890 = element(t20868, 0.0); Value q2_13891 = element(t20868, 1.0);
(void)({ const Value t20869 = ({ 0.0; undefined; }); set(m3_13888, NM(57), t20869, SITE(13499)); t20869; });
(void)({ const Value t20870 = k_13889; const Value t20872 = get(t20870, NM(7), SITE(13500)); const double t20873 = (num(t20872) - 0.7); set(t20870, NM(7), Value(t20873), SITE(13501)); t20873; });
(void)(co_await Each{({ const Value t20874 = S37_13886; ({ const Value t20875[] = {({ const Value t20876 = m3_13888; ({ const Value t20877[] = {element(p_13890, 0.0), element(p_13890, 1.0), G.slow2_1121}; invoke(t20876, NM(918), SITE(13502), t20877, uint32_t(3)); }); }), ({ const Value t20878 = k_13889; ({ const Value t20879[] = {add(get(T4_13887, NM(7), SITE(13503)), Value(1.7)), Value((G.TZ_1084 - 0.3)), G.slow2_1121}; invoke(t20878, NM(918), SITE(13504), t20879, uint32_t(3)); }); })}; invoke(t20874, NM(270), SITE(13505), t20875, uint32_t(2)); }); })});
(void)({ const Value t20880 = element(p_13890, 2.0); set(m3_13888, NM(114), t20880, SITE(13506)); t20880; });
(void)({ const Value t20882 = ({ const Value t20881 = TX(866); set(m3_13888, NM(113), t20881, SITE(13507)); t20881; }); set(m3_13888, NM(458), t20882, SITE(13508)); t20882; });
(void)({ const double t20883 = (-1.0); set(k_13889, NM(114), Value(t20883), SITE(13509)); t20883; });
{ double i_13892 = 0.0;
for (; (i_13892 < 4.0); (i_13892 = (i_13892 + 1.0))) {
{
(void)(co_await Each{({ const Value t20885 = S37_13886; ({ const Value t20886[] = {({ const Value t20887 = m3_13888; ({ const Value t20888[] = {({ const Value t20889 = S37_13886; ({ const Value t20890[] = {TX(1274), TX(1010), TX(866)}; invoke(t20889, NM(919), SITE(13510), t20890, uint32_t(3)); }); }), Value(4.0), made(SHAPE(107), {TX(694), TX(1275)})}; invoke(t20887, NM(922), SITE(13511), t20888, uint32_t(3)); }); }), ({ const Value t20891 = k_13889; ({ const Value t20892[] = {({ const Value t20893 = S37_13886; ({ const Value t20894[] = {TX(950), TX(621), TX(791), TX(180)}; invoke(t20893, NM(919), SITE(13512), t20894, uint32_t(4)); }); }), Value(4.0), made(SHAPE(107), {(truthy(({ const Value t20895 = S37_13886; ({ const Value t20896[] = {Value(0.5)}; invoke(t20895, NM(221), SITE(13513), t20896, uint32_t(1)); }); })) ? TX(694) : ({ 0.0; undefined; })), TX(1276)})}; invoke(t20891, NM(922), SITE(13514), t20892, uint32_t(3)); }); })}; invoke(t20885, NM(270), SITE(13515), t20886, uint32_t(2)); }); })});
if (truthy(({ const Value t20897 = S37_13886; ({ const Value t20898[] = {Value(0.6)}; invoke(t20897, NM(221), SITE(13516), t20898, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20899[] = {S37_13886, k_13889, ({ Value t20902 = get(T4_13887, NM(7), SITE(13517)); add(t20902, ({ const Value t20900 = S37_13886; ({ const Value t20901[] = {Value(1.7), Value(3.2)}; invoke(t20900, NM(115), SITE(13518), t20901, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_6071, undefined, t20899, uint32_t(4)); })});
}
}
} }
(void)({ q2_13891; undefined; });
(void)({ const double t20903 = 0.0; set(m3_13888, NM(458), Value(t20903), SITE(13519)); t20903; });
(void)({ const Value t20904 = TX(61); set(m3_13888, NM(113), t20904, SITE(13520)); t20904; });
(void)(co_await Each{({ const Value t20905 = m3_13888; ({ const Value t20906[] = {add(get(T4_13887, NM(7), SITE(13521)), Value(1.2)), Value(24.2), G.slow2_1121}; invoke(t20905, NM(918), SITE(13522), t20906, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20907 = S37_13886; ({ const Value t20908[] = {({ const Value t20909 = m3_13888; ({ const Value t20910[] = {Value(1.0), G.slow2_1121}; invoke(t20909, NM(924), SITE(13523), t20910, uint32_t(2)); }); }), ({ const Value t20911 = k_13889; ({ const Value t20912[] = {Value(1.0), G.slow2_1121}; invoke(t20911, NM(924), SITE(13524), t20912, uint32_t(2)); }); })}; invoke(t20907, NM(270), SITE(13525), t20908, uint32_t(2)); }); })});
co_return undefined;
}
Value w1334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36502
Value w1415(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14152 = c[0]; 
return ({ const Value t22552 = a2_14152; ({ const Value t22553[] = {Value(0.0), G.slow3_1137}; invoke(t22552, NM(924), SITE(14561), t22553, uint32_t(2)); }); });
}
// function 36528
static Sleeper g1418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14153 = c.fn->held_()[0]; const Value c2_14156 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22620 = S37_14153; ({ const Value t22621[] = {Value(3.0)}; invoke(t22620, NM(856), SITE(14616), t22621, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22622 = c2_14156; ({ const Value t22623[] = {TX(941), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t22622, NM(922), SITE(14617), t22623, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22624 = c2_14156; ({ const Value t22625[] = {TX(960), Value(4.0)}; invoke(t22624, NM(922), SITE(14618), t22625, uint32_t(2)); }); })});
co_return undefined;
}
Value w1418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36671
Value w1439(const Call& c) { (void)c;     Value a2_14211 = c[0]; 
(void)({ const Value t22964 = ({ 0.0; undefined; }); set(a2_14211, NM(57), t22964, SITE(14848)); t22964; });
(void)({ const Value t22965 = a2_14211; const Value t22967 = get(t22965, NM(7), SITE(14849)); const double t22968 = (num(t22967) - 1.4); set(t22965, NM(7), Value(t22968), SITE(14850)); t22968; });
return undefined;
}
// function 36749
Value w1457(const Call& c) { (void)c;     Value a2_14250 = c[0]; 
return ({ const Value t23155 = a2_14250; ({ const Value t23156[] = {TX(815), Value(2.2)}; invoke(t23155, NM(922), SITE(14972), t23156, uint32_t(2)); }); });
}
// function 44326
Value w1588(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_15277 = c.fn->held_()[0]; const Value r12_15274 = c.fn->held_()[1]; const Value p_15264 = c.fn->held_()[2]; const Value q2_15265 = c.fn->held_()[3]; const Value r0_15273 = c.fn->held_()[4];  Value A3_15312 = c[0]; Value i_15313 = c[1]; 
Value B12_15314 = element(L3_15277, ({ Value t25411 = add(i_15313, Value(1.0)); Jmod(num(t25411), num(lengthOf(L3_15277, SITE(16694)))); }));
const Value t25412 = listOf(f1585(A3_15312, 1.0, r0_15273, r12_15274)); Value a0_15315 = element(t25412, 0.0); Value a1_15316 = element(t25412, 1.0); const Value t25413 = listOf(f1585(B12_15314, (-1.0), r0_15273, r12_15274)); Value b0_15317 = element(t25413, 0.0); Value b1_15318 = element(t25413, 1.0); Value am_15319 = f1586(A3_15312, 1.0); Value bm_15320 = f1586(B12_15314, (-1.0));
if (truthy(({ const Value t25414 = am_15319; !truthy(t25414) ? t25414 : bm_15320; }))) {
{
double t2_15337 = ({ Value t25415 = am_15319; f1587(t25415, a1_15316, bm_15320, b1_15318); });
if (((t2_15337 > 0.0) && (t2_15337 < 0.95))) {
{
(void)(a0_15315 = am_15319);
(void)(b0_15317 = bm_15320);
(void)(am_15319 = (bm_15320 = null));
}
}
}
}
Value ea_15321 = ({ const Value t25416 = am_15319; truthy(t25416) ? t25416 : a1_15316; }); Value eb_15322 = ({ const Value t25417 = bm_15320; truthy(t25417) ? t25417 : b1_15318; }); double ux_15323 = ({ Value t25418 = element(ea_15321, 0.0); (num(t25418) - num(element(a0_15315, 0.0))); }); double uy_15324 = ({ Value t25419 = element(ea_15321, 1.0); (num(t25419) - num(element(a0_15315, 1.0))); }); double t_15325 = ({ Value t25420 = a0_15315; f1587(t25420, ea_15321, b0_15317, eb_15322); }); bool one8_15326 = ((t_15325 > 0.0) && (t_15325 < 0.95));
if (one8_15326) {
(void)(a0_15315 = (b0_15317 = listed({add(element(a0_15315, 0.0), Value((ux_15323 * t_15325))), add(element(a0_15315, 1.0), Value((uy_15324 * t_15325)))})));
}
double w_15327 = ({ double t25423 = ({ Value t25421 = element(b1_15318, 0.0); (num(t25421) - num(element(a1_15316, 0.0))); }); Jhypot(t25423, ({ Value t25422 = element(b1_15318, 1.0); (num(t25422) - num(element(a1_15316, 1.0))); })); }); double c2_15328 = Jmin(0.09, (w_15327 * 0.22));
Value p0_15330 = ({ Value t25425 = a0_15315; f1589(t25425, ({ const Value t25424 = am_15319; truthy(t25424) ? t25424 : a1_15316; }), c2_15328); }); Value p1_15331 = f1589(a1_15316, ({ const Value t25426 = am_15319; truthy(t25426) ? t25426 : a0_15315; }), c2_15328); Value p2_15332 = f1589(b1_15318, ({ const Value t25427 = bm_15320; truthy(t25427) ? t25427 : b0_15317; }), c2_15328); Value p3_15333 = ({ Value t25429 = b0_15317; f1589(t25429, ({ const Value t25428 = bm_15320; truthy(t25428) ? t25428 : b1_15318; }), c2_15328); }); double g0_15334 = ({ double t25431 = ({ Value t25430 = element(a1_15316, 1.0); std::atan2(num(t25430), num(element(a1_15316, 0.0))); }); (t25431 + (c2_15328 / num(r12_15274))); }); double g1_15335 = ({ double t25433 = ({ Value t25432 = element(b1_15318, 1.0); std::atan2(num(t25432), num(element(b1_15318, 0.0))); }); (t25433 - (c2_15328 / num(r12_15274))); });
(void)({ const Value t25434 = p_15264; ({ Arr* t25435 = array(1); spread(t25435, p0_15330); const Value t25435r = invoke(t25434, NM(166), SITE(16695), t25435->a, uint32_t(t25435->n)); keep(t25435); t25435r; }); });
if (truthy(am_15319)) {
{
(void)({ const Value t25436 = p_15264; ({ Arr* t25437 = array(1); spread(t25437, ({ Value t25438 = am_15319; f1589(t25438, a0_15315, (c2_15328 * 0.5)); })); const Value t25437r = invoke(t25436, NM(165), SITE(16696), t25437->a, uint32_t(t25437->n)); keep(t25437); t25437r; }); });
(void)({ const Value t25439 = p_15264; ({ Arr* t25440 = array(2); spread(t25440, am_15319); spread(t25440, f1589(am_15319, a1_15316, (c2_15328 * 0.5))); const Value t25440r = invoke(t25439, NM(212), SITE(16697), t25440->a, uint32_t(t25440->n)); keep(t25440); t25440r; }); });
}
}
(void)({ const Value t25441 = p_15264; ({ Arr* t25442 = array(1); spread(t25442, p1_15331); const Value t25442r = invoke(t25441, NM(165), SITE(16698), t25442->a, uint32_t(t25442->n)); keep(t25442); t25442r; }); });
(void)({ const Value t25443 = p_15264; ({ Arr* t25444 = array(3); spread(t25444, a1_15316); t25444->push(Value((num(r12_15274) * std::cos(g0_15334)))); t25444->push(Value((num(r12_15274) * std::sin(g0_15334)))); const Value t25444r = invoke(t25443, NM(212), SITE(16699), t25444->a, uint32_t(t25444->n)); keep(t25444); t25444r; }); });
double d_15336 = (g1_15335 - g0_15334);
while ((d_15336 < 0.0)) {
(void)(d_15336 = ({ double t25445 = d_15336; (t25445 + G.TAU22_1286); }));
}
if ((d_15336 < 2.0)) {
(void)({ const Value t25446 = p_15264; ({ const Value t25447[] = {Value(0.0), Value(0.0), r12_15274, Value(g0_15334), Value((g0_15334 + d_15336))}; invoke(t25446, NM(175), SITE(16700), t25447, uint32_t(5)); }); });
}
(void)({ const Value t25448 = p_15264; ({ Arr* t25449 = array(2); spread(t25449, b1_15318); spread(t25449, p2_15332); const Value t25449r = invoke(t25448, NM(212), SITE(16701), t25449->a, uint32_t(t25449->n)); keep(t25449); t25449r; }); });
if (truthy(bm_15320)) {
{
(void)({ const Value t25450 = p_15264; ({ Arr* t25451 = array(1); spread(t25451, f1589(bm_15320, b1_15318, (c2_15328 * 0.5))); const Value t25451r = invoke(t25450, NM(165), SITE(16702), t25451->a, uint32_t(t25451->n)); keep(t25451); t25451r; }); });
(void)({ const Value t25452 = p_15264; ({ Arr* t25453 = array(2); spread(t25453, bm_15320); spread(t25453, ({ Value t25454 = bm_15320; f1589(t25454, b0_15317, (c2_15328 * 0.5)); })); const Value t25453r = invoke(t25452, NM(212), SITE(16703), t25453->a, uint32_t(t25453->n)); keep(t25453); t25453r; }); });
}
}
(void)({ const Value t25455 = p_15264; ({ Arr* t25456 = array(1); spread(t25456, p3_15333); const Value t25456r = invoke(t25455, NM(165), SITE(16704), t25456->a, uint32_t(t25456->n)); keep(t25456); t25456r; }); });
if (one8_15326) {
(void)({ const Value t25457 = p_15264; ({ Arr* t25458 = array(2); spread(t25458, a0_15315); spread(t25458, p0_15330); const Value t25458r = invoke(t25457, NM(212), SITE(16705), t25458->a, uint32_t(t25458->n)); keep(t25458); t25458r; }); });
} else {
{
Value k_15343 = ({ Value t25459 = b0_15317; f1589(t25459, a0_15315, c2_15328); }); Value h4_15344 = ({ Value t25460 = a0_15315; f1589(t25460, b0_15317, c2_15328); });
(void)({ const Value t25461 = p_15264; ({ Arr* t25462 = array(2); spread(t25462, b0_15317); spread(t25462, k_15343); const Value t25462r = invoke(t25461, NM(212), SITE(16706), t25462->a, uint32_t(t25462->n)); keep(t25462); t25462r; }); });
(void)({ const Value t25463 = p_15264; ({ Arr* t25464 = array(1); spread(t25464, h4_15344); const Value t25464r = invoke(t25463, NM(165), SITE(16707), t25464->a, uint32_t(t25464->n)); keep(t25464); t25464r; }); });
(void)({ const Value t25465 = p_15264; ({ Arr* t25466 = array(2); spread(t25466, a0_15315); spread(t25466, p0_15330); const Value t25466r = invoke(t25465, NM(212), SITE(16708), t25466->a, uint32_t(t25466->n)); keep(t25466); t25466r; }); });
}
}
(void)({ const Value t25467 = p_15264; invoke(t25467, NM(164), SITE(16709), nullptr, uint32_t(0)); });
if ((less(lengthOf(L3_15277, SITE(16710)), Value(14.0), 2) || (Jmod(num(i_15313), 2.0) == 0.0))) {
{
(void)({ const Value t25468 = q2_15265; ({ Arr* t25469 = array(1); spread(t25469, f1584(A3_15312, Value(0.15), Value(0.0))); const Value t25469r = invoke(t25468, NM(166), SITE(16711), t25469->a, uint32_t(t25469->n)); keep(t25469); t25469r; }); });
(void)({ const Value t25470 = q2_15265; ({ Arr* t25471 = array(1); spread(t25471, f1584(A3_15312, Value(0.95), get(A3_15312, NM(639), SITE(16712)))); const Value t25471r = invoke(t25470, NM(165), SITE(16713), t25471->a, uint32_t(t25471->n)); keep(t25471); t25471r; }); });
}
}
return undefined;
}
// coatOf2 44889
Value f1648(Value q2_15668, Value whole3_15669, Value P14_15580, Value d_15570, Value ctx_15563, Value base10_15591, Value tone3_15581, Value p_15571, Value lv_15576, Value o_15568, double px3_15573, Value a2_15569, Value i_15564, Value lit6_15598, Value topL_15594, Value footL_15595, Value lum2_15584, Value rgb10_15601, Value sun_15585) { Globals& G = *now_; 
if (truthy(({ const Value t26258 = whole3_15669; !truthy(t26258) ? t26258 : ({ const Value t26257 = get(P14_15580, NM(1041), SITE(17319)); truthy(t26257) ? t26257 : get(P14_15580, NM(13), SITE(17320)); }); }))) {
{
double l_15678 = (num(element(get(d_15570, NM(503), SITE(17321)), 0.0)) - 4.0); double w_15679 = ((num(element(get(d_15570, NM(503), SITE(17322)), 1.0)) - l_15678) + 4.0); Value h4_15680 = add(({ const Value t26259 = get(d_15570, NM(1001), SITE(17323)); truthy(t26259) ? t26259 : get(d_15570, NM(428), SITE(17324)); }), Value(4.0));
(void)({ const Value t26260 = ctx_15563; invoke(t26260, NM(31), SITE(17325), nullptr, uint32_t(0)); });
(void)({ const Value t26261 = ctx_15563; ({ const Value t26262[] = {q2_15668}; invoke(t26261, NM(290), SITE(17326), t26262, uint32_t(1)); }); });
(void)({ const Value t26263 = base10_15591; set(ctx_15563, NM(45), t26263, SITE(17327)); t26263; });
if (truthy(get(P14_15580, NM(1041), SITE(17328)))) {
{
(void)({ const Value t26264 = ctx_15563; invoke(t26264, NM(31), SITE(17329), nullptr, uint32_t(0)); });
(void)({ const Value t26265 = ctx_15563; ({ const Value t26266[] = {Value(l_15678), h4_15680}; invoke(t26265, NM(180), SITE(17330), t26266, uint32_t(2)); }); });
(void)({ const Value t26267 = ctx_15563; ({ const Value t26268[] = {Value(1.0), Value((-1.0))}; invoke(t26267, NM(155), SITE(17331), t26268, uint32_t(2)); }); });
(void)({ const Value t26269 = ctx_15563; ({ const Value t26270[] = {f1550(P14_15580, w_15679, h4_15680), Value(0.0), Value(0.0), Value(w_15679), h4_15680}; invoke(t26269, NM(46), SITE(17332), t26270, uint32_t(5)); }); });
(void)({ const Value t26271 = ctx_15563; invoke(t26271, NM(38), SITE(17333), nullptr, uint32_t(0)); });
double f4_15681 = (num(({ const Value t26272[] = {({ const Value t26273[] = {TX(544)}; call(tone3_15581, undefined, t26273, uint32_t(1)); })}; call(G.lumOf_1330, undefined, t26272, uint32_t(1)); })) / 0.502);
if ((f4_15681 < 0.99)) {
{
(void)({ const Value t26274 = glue({TX(1493), Value((1.0 - f4_15681)), TX(21)}); set(ctx_15563, NM(25), t26274, SITE(17334)); t26274; });
(void)({ const Value t26275 = ctx_15563; ({ const Value t26276[] = {Value(l_15678), Value(0.0), Value(w_15679), h4_15680}; invoke(t26275, NM(44), SITE(17335), t26276, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t26278 = ({ const Value t26277[] = {get(P14_15580, NM(13), SITE(17336))}; call(tone3_15581, undefined, t26277, uint32_t(1)); }); set(ctx_15563, NM(25), t26278, SITE(17337)); t26278; });
Value Y2_15682 = ({ const Value t26279 = get(d_15570, NM(1032), SITE(17338)); truthy(t26279) ? t26279 : Value((num(get(d_15570, NM(428), SITE(17339))) * 0.56)); });
(void)({ const Value t26280 = ctx_15563; invoke(t26280, NM(159), SITE(17340), nullptr, uint32_t(0)); });
if (truthy(get(p_15571, NM(20), SITE(17341)))) {
(void)({ const Value t26281 = ctx_15563; ({ const Value t26282[] = {get(p_15571, NM(20), SITE(17342))}; invoke(t26281, NM(161), SITE(17343), t26282, uint32_t(1)); }); });
} else {
if (truthy(get(P14_15580, NM(1088), SITE(17344)))) {
{
(void)({ const Value t26283 = ctx_15563; ({ const Value t26284[] = {Value(l_15678), Value((num(Y2_15682) * 0.2))}; invoke(t26283, NM(166), SITE(17345), t26284, uint32_t(2)); }); });
(void)({ const Value t26285 = ctx_15563; ({ const Value t26286[] = {Value((l_15678 + (w_15679 * 0.42))), Value((num(Y2_15682) * 0.2))}; invoke(t26285, NM(165), SITE(17346), t26286, uint32_t(2)); }); });
(void)({ const Value t26287 = ctx_15563; ({ const Value t26288[] = {Value((l_15678 + (w_15679 * 0.62))), h4_15680}; invoke(t26287, NM(165), SITE(17347), t26288, uint32_t(2)); }); });
(void)({ const Value t26289 = ctx_15563; ({ const Value t26290[] = {Value(l_15678), h4_15680}; invoke(t26289, NM(165), SITE(17348), t26290, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t26291 = ctx_15563; ({ const Value t26292[] = {Value(l_15678), Y2_15682, Value(w_15679), h4_15680}; invoke(t26291, NM(214), SITE(17349), t26292, uint32_t(4)); }); });
for (Walk t26293(({ const Value t26295 = get(d_15570, NM(568), SITE(17350)); truthy(t26295) ? t26295 : Value(array()); })); t26293.next();) { const Value t26294 = listOf(t26293.now()); Value a3_15683 = element(t26294, 0.0); Value b2_15684 = element(t26294, 1.0); Value y2_15685 = element(t26294, 2.0);
(void)({ const Value t26296 = ctx_15563; ({ const Value t26297[] = {a3_15683, y2_15685, Value((num(b2_15684) - num(a3_15683))), Value((num(Y2_15682) - num(y2_15685)))}; invoke(t26296, NM(214), SITE(17351), t26297, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t26298 = ctx_15563; invoke(t26298, NM(161), SITE(17352), nullptr, uint32_t(0)); });
(void)({ Value t26300; t26300 = ({ const Value t26301 = get(P14_15580, NM(436), SITE(17353)); if (t26301.none()) goto L26299; ({ const Value t26302[] = {Value(function(w1649, "", 2, {p_15571, tone3_15581, ctx_15563}, 2))}; invoke(t26301, NM(21), SITE(17354), t26302, uint32_t(1)); }); }); L26299: t26300; });
}
}
(void)({ const Value t26303 = ctx_15563; invoke(t26303, NM(38), SITE(17355), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26305 = ({ const Value t26304 = whole3_15669; !truthy(t26304) ? t26304 : get(P14_15580, NM(1109), SITE(17356)); }); !truthy(t26305) ? t26305 : get(p_15571, NM(1109), SITE(17357)); }))) {
{
(void)({ const Value t26306 = ctx_15563; invoke(t26306, NM(31), SITE(17358), nullptr, uint32_t(0)); });
(void)({ const Value t26307 = ctx_15563; ({ const Value t26308[] = {q2_15668}; invoke(t26307, NM(290), SITE(17359), t26308, uint32_t(1)); }); });
(void)({ const Value t26309 = base10_15591; set(ctx_15563, NM(45), t26309, SITE(17360)); t26309; });
(void)({ const Value t26311 = ({ const Value t26310[] = {get(P14_15580, NM(1109), SITE(17361))}; call(tone3_15581, undefined, t26310, uint32_t(1)); }); set(ctx_15563, NM(25), t26311, SITE(17362)); t26311; });
(void)({ const Value t26312 = ctx_15563; ({ const Value t26313[] = {get(p_15571, NM(1109), SITE(17363))}; invoke(t26312, NM(161), SITE(17364), t26313, uint32_t(1)); }); });
(void)({ const Value t26314 = ctx_15563; invoke(t26314, NM(38), SITE(17365), nullptr, uint32_t(0)); });
}
}
Value m3_15670 = (truthy(({ const Value t26328 = ({ const bool t26327 = (!truthy(whole3_15669) || !truthy(lv_15576)); t26327 ? Value(t26327) : get(o_15568, NM(107), SITE(17383)); }); truthy(t26328) ? t26328 : Value((px3_15573 <= 56.0)); })) ? null : (truthy(({ const Value t26326 = get(o_15568, NM(1034), SITE(17381)); !truthy(t26326) ? t26326 : get(d_15570, NM(271), SITE(17382)); })) ? ({ double t26316 = Jmin(3.0, (1500.0 / num(get(d_15570, NM(58), SITE(17366))))); Value t26317 = ({ const Value t26315 = get(d_15570, NM(1110), SITE(17367)); truthy(t26315) ? t26315 : Value(((less(get(d_15570, NM(58), SITE(17368)), Value(800.0), 1) && !truthy(get(d_15570, NM(769), SITE(17369)))) ? 3.0 : 1.0)); }); f1548(q2_15668, d_15570, t26316, t26317, (truthy(get(d_15570, NM(769), SITE(17371))) ? 0.8 : (truthy(get(d_15570, NM(1110), SITE(17370))) ? 0.72 : 1.0))); }) : ({ const Value t26325 = ({ const Value t26318 = get(o_15568, NM(1034), SITE(17372)); truthy(t26318) ? t26318 : Value((!truthy(get(d_15570, NM(271), SITE(17373))) && !truthy(get(a2_15569, NM(371), SITE(17374))))); }); !truthy(t26325) ? t26325 : ({ Value t26322 = ({ const Value t26319[] = {i_15564}; call(G.lowOf_1324, undefined, t26319, uint32_t(1)); }); double t26323 = (truthy(get(o_15568, NM(1034), SITE(17377))) ? 3.0 : (((px3_15573 * num(({ const Value t26320 = get(global(NM(1111), SITE(17375)), NM(1112), SITE(17376)); truthy(t26320) ? t26320 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t26324 = ({ const Value t26321 = get(o_15568, NM(1034), SITE(17378)); truthy(t26321) ? t26321 : get(o_15568, NM(1113), SITE(17379)); }); f1536(i_15564, d_15570, p_15571, t26322, t26323, t26324, get(o_15568, NM(1034), SITE(17380))); }); }))); double f3_15671 = (truthy(m3_15670) ? (Jmin(1.0, ((px3_15573 - 56.0) / 16.0)) * num(get(m3_15670, NM(101), SITE(17384)))) : 0.0);
if ((f3_15671 < 1.0)) {
(void)f1646(q2_15668, (1.0 - f3_15671), ctx_15563, topL_15594, footL_15595, P14_15580, o_15568, rgb10_15601, lum2_15584, base10_15591);
}
if ((f3_15671 > 0.0)) {
(void)f1647(m3_15670, f3_15671, ctx_15563, base10_15591, o_15568, P14_15580, sun_15585, lum2_15584);
}
if (truthy(({ const Value t26329 = whole3_15669; !truthy(t26329) ? t26329 : element(lit6_15598, 1.0); }))) {
{
const Value t26330 = listOf(element(lit6_15598, 1.0)); Value lx2_15688 = element(t26330, 0.0); Value ly2_15689 = element(t26330, 1.0); Value a__15690 = element(t26330, 2.0); Value c2_15691 = element(t26330, 4.0); Value X02_15692 = element(get(d_15570, NM(503), SITE(17385)), 0.0); Value X12_15693 = element(get(d_15570, NM(503), SITE(17386)), 1.0); double x__15694 = (num(add(X02_15692, X12_15693)) / 2.0); double y__15695 = (num(add(topL_15594, footL_15595)) / 2.0); double h__15696 = ({ double t26331 = ((std::fabs(num(lx2_15688)) * (num(X12_15693) - num(X02_15692))) / 2.0); (t26331 + ((std::fabs(num(ly2_15689)) * (num(topL_15594) - num(footL_15595))) / 2.0)); }); Value g2_15697 = ({ const Value t26332 = ctx_15563; ({ const Value t26333[] = {Value((x__15694 + (num(lx2_15688) * h__15696))), Value((y__15695 + (num(ly2_15689) * h__15696))), Value((x__15694 - (num(lx2_15688) * h__15696))), Value((y__15695 - (num(ly2_15689) * h__15696)))}; invoke(t26332, NM(265), SITE(17387), t26333, uint32_t(4)); }); }); Value n3_15698 = ({ const Value t26336 = ({ const Value t26334 = c2_15691; ({ const Value t26335[] = {regex(TX(1444), "gi")}; invoke(t26334, NM(1045), SITE(17388), t26335, uint32_t(1)); }); }); ({ const Value t26337[] = {Value(function(w1650, "", 1, {}, 2))}; invoke(t26336, NM(16), SITE(17389), t26337, uint32_t(1)); }); });
for (Walk t26338(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t26338.next();) { const Value t26339 = listOf(t26338.now()); Value t_15700 = element(t26339, 0.0); Value v2_15701 = element(t26339, 1.0);
(void)({ const Value t26340 = g2_15697; ({ const Value t26341[] = {t_15700, glue({TX(85), n3_15698, TX(1), Value(({ double t26342 = (num(v2_15701) * num(a__15690)); (t26342 * (0.35 + (0.65 * num(lum2_15584)))); })), TX(21)})}; invoke(t26340, NM(43), SITE(17390), t26341, uint32_t(2)); }); });
}
(void)({ const Value t26343 = base10_15591; set(ctx_15563, NM(45), t26343, SITE(17391)); t26343; });
(void)({ const Value t26344 = g2_15697; set(ctx_15563, NM(25), t26344, SITE(17392)); t26344; });
(void)({ const Value t26345 = ctx_15563; ({ const Value t26346[] = {q2_15668}; invoke(t26345, NM(161), SITE(17393), t26346, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_15669) || !truthy(lv_15576)) || (f3_15671 >= 1.0))) {
return undefined;
}
(void)({ const Value t26347 = ctx_15563; invoke(t26347, NM(31), SITE(17394), nullptr, uint32_t(0)); });
(void)({ const Value t26348 = ctx_15563; ({ const Value t26349[] = {q2_15668}; invoke(t26348, NM(290), SITE(17395), t26349, uint32_t(1)); }); });
double N8_15672 = (equal(lv_15576, Value(2.0)) ? 12.0 : 3.0); Value g_15673 = ({ const Value t26350 = ctx_15563; ({ const Value t26351[] = {Value(0.0), topL_15594, Value(0.0), Value((truthy(get(d_15570, NM(271), SITE(17397))) ? (num(topL_15594) - ((num(topL_15594) - num(footL_15595)) * 0.5)) : (num(get(d_15570, NM(428), SITE(17396))) * 0.54)))}; invoke(t26350, NM(265), SITE(17398), t26351, uint32_t(4)); }); }); double v_15674 = (({ double t26353 = ({ double t26352 = (truthy(get(P14_15580, NM(1107), SITE(17400))) ? 0.16 : (truthy(get(o_15568, NM(1034), SITE(17399))) ? 0.46 : 0.26)); (t26352 * (less(lum2_15584, Value(0.2), 0) ? 0.7 : 1.0)); }); (t26353 * (truthy(get(d_15570, NM(271), SITE(17401))) ? 0.5 : 1.0)); }) / N8_15672);
(void)({ const Value t26354 = g_15673; ({ const Value t26355[] = {Value(0.0), glue({TX(85), rgb10_15601, TX(1), Value(v_15674), TX(21)})}; invoke(t26354, NM(43), SITE(17402), t26355, uint32_t(2)); }); });
(void)({ const Value t26356 = g_15673; ({ const Value t26357[] = {Value(0.6), glue({TX(85), rgb10_15601, TX(1), Value((v_15674 * 0.7)), TX(21)})}; invoke(t26356, NM(43), SITE(17403), t26357, uint32_t(2)); }); });
(void)({ const Value t26358 = g_15673; ({ const Value t26359[] = {Value(1.0), TX(1494)}; invoke(t26358, NM(43), SITE(17404), t26359, uint32_t(2)); }); });
(void)({ const Value t26360 = g_15673; set(ctx_15563, NM(158), t26360, SITE(17405)); t26360; });
(void)({ const double t26361 = (num(base10_15591) * (1.0 - f3_15671)); set(ctx_15563, NM(45), Value(t26361), SITE(17406)); t26361; });
{ double e_15702 = 1.0;
for (; (e_15702 <= N8_15672); (e_15702 = (e_15702 + 1.0))) {
{
(void)({ const double t26364 = (({ double t26363 = (truthy(get(d_15570, NM(271), SITE(17407))) ? 7.0 : 18.0); (t26363 * e_15702); }) / N8_15672); set(ctx_15563, NM(162), Value(t26364), SITE(17408)); t26364; });
(void)({ const Value t26365 = ctx_15563; ({ const Value t26366[] = {q2_15668}; invoke(t26365, NM(163), SITE(17409), t26366, uint32_t(1)); }); });
}
} }
if (truthy(get(d_15570, NM(271), SITE(17410)))) {
{
(void)({ const Value t26367 = ctx_15563; invoke(t26367, NM(38), SITE(17411), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_15675 = ({ const Value t26368[] = {i_15564}; call(G.lowOf_1324, undefined, t26368, uint32_t(1)); }); double M7_15676 = (equal(lv_15576, Value(2.0)) ? 8.0 : 3.0); Value b_15677 = ({ const Value t26369 = ctx_15563; ({ const Value t26370[] = {Value(0.0), add(Y_15675, Value(((num(get(d_15570, NM(428), SITE(17412))) - num(Y_15675)) * 0.5))), Value(0.0), Y_15675}; invoke(t26369, NM(265), SITE(17413), t26370, uint32_t(4)); }); });
(void)({ const Value t26371 = b_15677; ({ const Value t26372[] = {Value(0.0), TX(1495)}; invoke(t26371, NM(43), SITE(17414), t26372, uint32_t(2)); }); });
(void)({ const Value t26373 = b_15677; ({ const Value t26374[] = {Value(0.6), glue({TX(251), Value((0.5 / M7_15676)), TX(21)})}; invoke(t26373, NM(43), SITE(17415), t26374, uint32_t(2)); }); });
(void)({ const Value t26375 = b_15677; ({ const Value t26376[] = {Value(1.0), glue({TX(251), Value((0.9 / M7_15676)), TX(21)})}; invoke(t26375, NM(43), SITE(17416), t26376, uint32_t(2)); }); });
(void)({ const Value t26377 = b_15677; set(ctx_15563, NM(158), t26377, SITE(17417)); t26377; });
{ double e_15703 = 1.0;
for (; (e_15703 <= M7_15676); (e_15703 = (e_15703 + 1.0))) {
{
(void)({ const double t26379 = ((15.0 * e_15703) / M7_15676); set(ctx_15563, NM(162), Value(t26379), SITE(17418)); t26379; });
(void)({ const Value t26380 = ctx_15563; ({ const Value t26381[] = {q2_15668}; invoke(t26380, NM(163), SITE(17419), t26381, uint32_t(1)); }); });
}
} }
(void)({ const Value t26382 = ctx_15563; invoke(t26382, NM(38), SITE(17420), nullptr, uint32_t(0)); });
return undefined;
}
// function 44937
Value w1650(const Call& c) { (void)c;     Value h4_15699 = c[0]; 
return ({ const Value t26389[] = {h4_15699, Value(16.0)}; call(global(NM(1106), SITE(17424)), undefined, t26389, uint32_t(2)); });
}
// function 51942
Value w1771(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_17054 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t29409 = listOf(c[0]); Value a2_17055 = element(t29409, 0.0); Value b_17056 = element(t29409, 1.0); 
return listed({add(a2_17055, Value((std::cos((({ Value t29410 = n3_17054->v; (num(t29410) * num(G.TAU29_1560)); }) / 18.0)) * 0.205))), add(b_17056, Value((std::sin((({ Value t29411 = n3_17054->v; (num(t29411) * num(G.TAU29_1560)); }) / 18.0)) * 0.205)))});
}
// function 52456
Value w1810(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0]; const Value m3_17143 = c.fn->held_()[1]; const Value lit6_17270 = c.fn->held_()[2]; const Value dip2_17155 = c.fn->held_()[3]; const Value c2_17132 = c.fn->held_()[4]; const Value PX_17136 = c.fn->held_()[5]; const Value z_17142 = c.fn->held_()[6]; const Value PY_17137 = c.fn->held_()[7]; const Value world_17138 = c.fn->held_()[8];  Value X_17271 = c[0]; Value t_17272 = c[1]; Value i_17273 = c[2]; 
Value u_17274 = ({ const Value t29973[] = {sd_17153, Value(1022.0), i_17273}; call(G.hash_226, undefined, t29973, uint32_t(3)); }); Value g_17275 = ({ const Value t29974[] = {sd_17153, Value(1023.0), i_17273}; call(G.hash_226, undefined, t29974, uint32_t(3)); }); double l_17276 = (0.7 + (1.9 * num(g_17275))); const Value t29975 = listOf(f1808(X_17271, Value((num(t_17272) * (0.25 + (0.65 * num(u_17274))))), PX_17136, z_17142, m3_17143, PY_17137, world_17138)); Value x_17277 = element(t29975, 0.0); Value y_17278 = element(t29975, 1.0); double wd_17279 = ({ double t29976 = ((0.05 + (0.16 * num(u_17274))) * num(m3_17143)); (t29976 * (truthy(lit6_17270) ? (-0.8) : 1.0)); }); double lean5_17280 = ((({ double t29977 = (-num(dip2_17155)); (t29977 + ((num(g_17275) - 0.5) * 0.35)); }) * l_17276) * num(m3_17143));
(void)({ const Value t29978 = c2_17132; ({ const Value t29979[] = {x_17277, y_17278}; invoke(t29978, NM(166), SITE(19449), t29979, uint32_t(2)); }); });
(void)({ const Value t29980 = c2_17132; ({ const Value t29981[] = {add(add(x_17277, Value(wd_17279)), Value((lean5_17280 * 0.4))), add(y_17278, Value(((l_17276 * 0.42) * num(m3_17143))))}; invoke(t29980, NM(165), SITE(19450), t29981, uint32_t(2)); }); });
(void)({ const Value t29982 = c2_17132; ({ const Value t29983[] = {add(x_17277, Value(lean5_17280)), add(y_17278, Value((l_17276 * num(m3_17143))))}; invoke(t29982, NM(165), SITE(19451), t29983, uint32_t(2)); }); });
(void)({ const Value t29984 = c2_17132; ({ const Value t29985[] = {add(x_17277, Value((lean5_17280 * 0.4))), add(y_17278, Value(((l_17276 * 0.45) * num(m3_17143))))}; invoke(t29984, NM(165), SITE(19452), t29985, uint32_t(2)); }); });
(void)({ const Value t29986 = c2_17132; invoke(t29986, NM(164), SITE(19453), nullptr, uint32_t(0)); });
return undefined;
}
// bare6 52633
Value f1826(Value p_17450, Value x_17451, Value y_17452, Value k_17453, double d_17454, double g_17455, Value c2_17363) { 
double w_17456 = (((0.8 + (1.7 * num(get(p_17450, NM(356), SITE(19566))))) * num(k_17453)) * g_17455); double h4_17457 = (w_17456 * 0.2);
(void)({ const Value t30179 = c2_17363; ({ const Value t30180[] = {Value((num(x_17451) - w_17456)), add(y_17452, Value(d_17454))}; invoke(t30179, NM(166), SITE(19567), t30180, uint32_t(2)); }); });
(void)({ const Value t30181 = c2_17363; ({ const Value t30182[] = {Value((num(x_17451) - (w_17456 * 0.5))), Value((num(add(y_17452, Value(d_17454))) - h4_17457))}; invoke(t30181, NM(165), SITE(19568), t30182, uint32_t(2)); }); });
(void)({ const Value t30183 = c2_17363; ({ const Value t30184[] = {add(x_17451, Value((w_17456 * 0.2))), Value((num(add(y_17452, Value(d_17454))) - (h4_17457 * 0.8)))}; invoke(t30183, NM(165), SITE(19569), t30184, uint32_t(2)); }); });
(void)({ const Value t30185 = c2_17363; ({ const Value t30186[] = {add(x_17451, Value((w_17456 * 0.95))), Value((num(add(y_17452, Value(d_17454))) - (h4_17457 * 0.1)))}; invoke(t30185, NM(165), SITE(19570), t30186, uint32_t(2)); }); });
(void)({ const Value t30187 = c2_17363; ({ const Value t30188[] = {add(x_17451, Value((w_17456 * 0.5))), add(add(y_17452, Value(d_17454)), Value((h4_17457 * 0.8)))}; invoke(t30187, NM(165), SITE(19571), t30188, uint32_t(2)); }); });
(void)({ const Value t30189 = c2_17363; ({ const Value t30190[] = {Value((num(x_17451) - (w_17456 * 0.35))), add(add(y_17452, Value(d_17454)), Value(h4_17457))}; invoke(t30189, NM(165), SITE(19572), t30190, uint32_t(2)); }); });
(void)({ const Value t30191 = c2_17363; invoke(t30191, NM(164), SITE(19573), nullptr, uint32_t(0)); });
return undefined;
}
// dashes 53190
Value f1880(Value z_17796, Value k_17797, double a2_17798, Value on13_17799, double w_17800, Value kinds4_17754, Value parts4_17749, Value S37_17740, Value smear_17730, Value v_17732, Value c2_17721, Value at14_17746, Value X02_17735, Value dX_17737, Value M7_17734, Value bare6_17747, Value kindOf7_17753, Value PX_17722, Value PY_17723, Value H6_17739, Value css12_17725, Value A_2_17748, Value Q2_17733, Value mixc16_17726, Value WHITE32_17728, Value L3_17727, Value white2_17744) { Globals& G = *now_; if (missing(w_17800)) w_17800 = 1.0; 
for (Walk t30760(kinds4_17754); t30760.next();) { Value kind3_17801 = t30760.now();
for (Walk t30761(parts4_17749); t30761.next();) { Value u_17802 = t30761.now();
{
if (equal(get(get(u_17802, NM(135), SITE(20009)), NM(56), SITE(20010)), TX(28))) {
continue;
}
const Value t30762 = listOf(element(S37_17740, kind3_17801)); Value on__17803 = element(t30762, 0.0); Value off__17804 = element(t30762, 1.0); Value per_17805 = add(on__17803, off__17804); double soft9_17806 = (num(smear_17730) * 0.8); double thin2_17807 = ({ double t30764 = (num(on__17803) / num(add(on__17803, Value((soft9_17806 * 1.4))))); (t30764 * (1.0 - (0.45 * num(({ const Value t30763[] = {Value((num(v_17732) / 95.0))}; call(G.clamp11_1609, undefined, t30763, uint32_t(1)); }))))); }); Value l_17808 = ({ double t30765 = (num(get(u_17802, NM(95), SITE(20011))) - num(on__17803)); f1875(w_17800, Value(t30765), add(get(u_17802, NM(96), SITE(20012)), on__17803), smear_17730, A_2_17748); });
bool any2_17809 = false;
(void)({ const Value t30766 = c2_17721; invoke(t30766, NM(159), SITE(20013), nullptr, uint32_t(0)); });
{ double j_17810 = std::floor((num(get(u_17802, NM(95), SITE(20014))) / num(per_17805)));
for (; ({ double t30768 = (j_17810 * num(per_17805)); less(Value(t30768), get(u_17802, NM(96), SITE(20015)), 0); }); (j_17810 = (j_17810 + 1.0))) {
{
double X_17811 = (j_17810 * num(per_17805)); double mid__17812 = (X_17811 + (num(on__17803) / 2.0));
if ((less(Value(mid__17812), get(u_17802, NM(95), SITE(20016)), 0) || less(Value(mid__17812), get(u_17802, NM(96), SITE(20017)), 3))) {
continue;
}
Value A3_17813 = f1873(Value(mid__17812), Q2_17733, X02_17735, dX_17737, M7_17734); Value i_17814 = ({ const Value t30769[] = {Value(Jround(((mid__17812 - num(X02_17735)) / num(dX_17737)))), Value(0.0), M7_17734}; call(G.clamp11_1609, undefined, t30769, uint32_t(3)); });
if (truthy(({ const Value t30772 = ({ const Value t30770 = element(bare6_17747, i_17814); truthy(t30770) ? t30770 : Value((less(lengthOf(kinds4_17754, SITE(20018)), Value(1.0), 1) && !equal(f1878(A3_17813), kind3_17801))); }); truthy(t30772) ? t30772 : Value(!truthy(({ const Value t30771[] = {A3_17813, i_17814}; call(on13_17799, undefined, t30771, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_17815 = ({ const Value t30773[] = {A3_17813}; call(z_17796, undefined, t30773, uint32_t(1)); });
double from3_17816 = (X_17811 - soft9_17806);
for (Walk t30774(({ Arr* t30776 = array(2); spread(t30776, l_17808); t30776->push(listed({add(add(Value(X_17811), on__17803), Value(soft9_17806)), Value(1000000000000.0)})); Value{t30776}; })); t30774.next();) { const Value t30775 = listOf(t30774.now()); Value g0_17817 = element(t30775, 0.0); Value g1_17818 = element(t30775, 1.0);
{
if ((less(g1_17818, Value(from3_17816), 2) || less(g0_17817, add(add(Value(X_17811), on__17803), Value(soft9_17806)), 1))) {
continue;
}
if (less(g0_17817, Value((from3_17816 + 0.1)), 1)) {
{
(void)({ const Value t30777 = c2_17721; ({ const Value t30778[] = {({ const Value t30779[] = {Value(from3_17816), Z6_17815}; call(PX_17722, undefined, t30779, uint32_t(2)); }), ({ const Value t30780[] = {({ const Value t30781[] = {Value(from3_17816)}; call(H6_17739, undefined, t30781, uint32_t(1)); }), Z6_17815}; call(PY_17723, undefined, t30780, uint32_t(2)); })}; invoke(t30777, NM(166), SITE(20019), t30778, uint32_t(2)); }); });
(void)({ const Value t30782 = c2_17721; ({ const Value t30783[] = {({ const Value t30784[] = {g0_17817, Z6_17815}; call(PX_17722, undefined, t30784, uint32_t(2)); }), ({ const Value t30785[] = {({ const Value t30786[] = {g0_17817}; call(H6_17739, undefined, t30786, uint32_t(1)); }), Z6_17815}; call(PY_17723, undefined, t30785, uint32_t(2)); })}; invoke(t30782, NM(165), SITE(20020), t30783, uint32_t(2)); }); });
(void)(any2_17809 = true);
}
}
(void)(from3_17816 = Jmax(from3_17816, num(g1_17818)));
}
}
}
} }
if (!any2_17809) {
continue;
}
(void)({ const Value t30788 = ({ const Value t30787[] = {f1872(k_17797, mixc16_17726, WHITE32_17728, L3_17727, white2_17744), Value(((a2_17798 * thin2_17807) * f1874(get(get(u_17802, NM(135), SITE(20021)), NM(267), SITE(20022)))))}; call(css12_17725, undefined, t30787, uint32_t(2)); }); set(c2_17721, NM(158), t30788, SITE(20023)); t30788; });
(void)({ const double t30789 = 1.5; set(c2_17721, NM(162), Value(t30789), SITE(20024)); t30789; });
(void)({ const Value t30790 = c2_17721; invoke(t30790, NM(163), SITE(20025), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// crossings 53353
Value f1925(Value K_17932, Value R3_17933, Value col_17934) { Globals& G = *now_; 
const Value t30880 = K_17932; needObject(t30880); Value c2_17935 = get(t30880, NM(128), SITE(20098)); Value PX_17936 = get(t30880, NM(296), SITE(20099)); Value PY_17937 = get(t30880, NM(297), SITE(20100)); Value world_17938 = get(t30880, NM(119), SITE(20101)); Value css12_17939 = get(t30880, NM(233), SITE(20102)); Value near13_17940 = get(t30880, NM(197), SITE(20103)); Value smear_17941 = get(t30880, NM(370), SITE(20104)); Value H6_17942 = get(world_17938, NM(40), SITE(20105));
for (Walk t30881(near13_17940); t30881.next();) { Value i_17948 = t30881.now();
{
if (((!equal(get(i_17948, NM(56), SITE(20106)), TX(196)) || ({ Value t30882 = get(i_17948, NM(77), SITE(20107)); less(t30882, Value((num(get(R3_17933, NM(117), SITE(20108))) - 14.0)), 0); })) || ({ Value t30883 = get(i_17948, NM(77), SITE(20109)); less(t30883, add(get(R3_17933, NM(118), SITE(20110)), Value(14.0)), 1); }))) {
continue;
}
Value q2_17949 = ({ const Value t30884 = world_17938; ({ const Value t30885[] = {get(i_17948, NM(77), SITE(20111))}; invoke(t30884, NM(116), SITE(20112), t30885, uint32_t(1)); }); }); Value a2_17950 = ({ const Value t30886[] = {q2_17949}; call(G.nearOf_239, undefined, t30886, uint32_t(1)); }); Value b_17951 = ({ const Value t30887[] = {q2_17949}; call(G.farOf_240, undefined, t30887, uint32_t(1)); }); double m3_17952 = ({ double t30890 = ({ double t30889 = G.OURS_230; (t30889 + ({ double t30888 = G.LANE_229; (t30888 * (num(get(q2_17949, NM(115), SITE(20113))) - 0.5)); })); }); (t30890 + (num(get(q2_17949, NM(1308), SITE(20114))) / 2.0)); });
(void)({ const Value t30891 = c2_17935; invoke(t30891, NM(159), SITE(20115), nullptr, uint32_t(0)); });
(void)({ double t30892 = (num(get(i_17948, NM(77), SITE(20116))) - 3.4); Value t30893 = add(get(i_17948, NM(77), SITE(20117)), Value(3.4)); double t30894 = (num(b_17951) - 0.1); f1926(Value(t30892), t30893, Value(t30894), add(b_17951, Value(5.0)), c2_17935, PX_17936, PY_17937, H6_17942); });
(void)({ const Value t30896 = ({ const Value t30895[] = {get(R3_17933, NM(1305), SITE(20118))}; call(css12_17939, undefined, t30895, uint32_t(1)); }); set(c2_17935, NM(25), t30896, SITE(20119)); t30896; });
(void)({ const Value t30897 = c2_17935; invoke(t30897, NM(161), SITE(20120), nullptr, uint32_t(0)); });
(void)({ const Value t30898 = c2_17935; invoke(t30898, NM(159), SITE(20121), nullptr, uint32_t(0)); });
{ Value z_17953 = add(a2_17950, Value(0.5));
for (; ({ Value t30900 = z_17953; less(t30900, Value((num(b_17951) - 0.4)), 0); }); (void)(z_17953 = add(z_17953, Value(1.0)))) {
{
(void)({ double t30903 = ({ double t30901 = (num(get(i_17948, NM(77), SITE(20122))) - 7.0); (t30901 - (num(smear_17941) * 0.2)); }); double t30904 = ({ double t30902 = (num(get(i_17948, NM(77), SITE(20123))) - 4.2); (t30902 + (num(smear_17941) * 0.2)); }); Value t30905 = z_17953; f1926(Value(t30903), Value(t30904), t30905, add(z_17953, Value(0.5)), c2_17935, PX_17936, PY_17937, H6_17942); });
(void)({ double t30908 = ({ Value t30906 = add(get(i_17948, NM(77), SITE(20124)), Value(4.2)); (num(t30906) - (num(smear_17941) * 0.2)); }); Value t30909 = ({ Value t30907 = add(get(i_17948, NM(77), SITE(20125)), Value(7.0)); add(t30907, Value((num(smear_17941) * 0.2))); }); Value t30910 = z_17953; f1926(Value(t30908), t30909, t30910, add(z_17953, Value(0.5)), c2_17935, PX_17936, PY_17937, H6_17942); });
}
} }
(void)({ double t30911 = (num(get(i_17948, NM(77), SITE(20126))) - 8.6); double t30912 = (num(get(i_17948, NM(77), SITE(20127))) - 8.1); f1926(Value(t30911), Value(t30912), add(a2_17950, Value(0.3)), Value((m3_17952 - 0.2)), c2_17935, PX_17936, PY_17937, H6_17942); });
(void)({ Value t30913 = add(get(i_17948, NM(77), SITE(20128)), Value(8.1)); Value t30914 = add(get(i_17948, NM(77), SITE(20129)), Value(8.6)); f1926(t30913, t30914, Value((m3_17952 + 0.2)), Value((num(b_17951) - 0.3)), c2_17935, PX_17936, PY_17937, H6_17942); });
(void)({ const Value t30916 = ({ const Value t30915[] = {col_17934, Value((0.8 / (1.0 + (num(smear_17941) * 0.3))))}; call(css12_17939, undefined, t30915, uint32_t(2)); }); set(c2_17935, NM(25), t30916, SITE(20130)); t30916; });
(void)({ const Value t30917 = c2_17935; invoke(t30917, NM(161), SITE(20131), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stroll2 57419
Value f2099(Value q2_19870, Value reach7_19871, Value speed_19872, Value look7_19873, Value pet2_19874, Value friend_19875, Box* time_18588, Box* folk3_18777, Box* animal_18779, Box* note2_18677, Box* c2_18573, Box* PX_18609, Value box10_18574, Box* right_18608, Box* WX_18631, Box* f3_18594, Box* dz_18586, Box* PY_18610, Value world_18575, Box* land_18591, Box* tone3_18672, Box* L3_18630, Box* line8_18668, Box* airy2_18670, Box* carX_18604, Box* s2_18596, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* v_18583, Box* vel_18582, Box* k_18593, Box* H0_18603, Box* yh_18606, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* lives_18773, Box* herd_18781, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { 
double T5_19876 = ((num(reach7_19871) * 2.0) / num(speed_19872)); double u_19877 = Jmod(num(({ double t36313 = (num(time_18588->v) / T5_19876); add(Value(t36313), ({ const Value t36311 = q2_19870; ({ const Value t36312[] = {Value(1.0)}; invoke(t36311, NM(126), SITE(23288), t36312, uint32_t(1)); }); })); })), 2.0); double go4_19878 = ((u_19877 < 1.0) ? u_19877 : (2.0 - u_19877)); double dir_19879 = ((u_19877 < 1.0) ? 1.0 : (-1.0)); Value X13_19880 = ({ Value t36314 = get(q2_19870, NM(77), SITE(23289)); add(t36314, Value((((go4_19878 - 0.5) * 2.0) * num(reach7_19871)))); }); double walk5_19881 = ({ double t36315 = ((((go4_19878 * num(reach7_19871)) * 2.0) / 0.72) * M_PI); (t36315 * (truthy(get(look7_19873, NM(135), SITE(23291))) ? (1.0 / num(get(look7_19873, NM(135), SITE(23290)))) : 1.0)); });
(void)({ Value t36317 = get(q2_19870, NM(108), SITE(23292)); f2097(X13_19880, t36317, ({ Obj* t36316 = object(5); copyInto(t36316, look7_19873); t36316->put(NM(111), Value(walk5_19881)); t36316->put(NM(114), Value(dir_19879)); t36316->put(NM(921), pet2_19874); t36316->put(NM(49), add(Value(700000.0), get(q2_19870, NM(110), SITE(23293)))); Value{t36316}; }), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, time_18588, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
if (truthy(friend_19875)) {
(void)({ double t36319 = (num(X13_19880) - (dir_19879 * 1.1)); Value t36320 = get(q2_19870, NM(108), SITE(23294)); f2097(Value(t36319), t36320, ({ Obj* t36318 = object(5); copyInto(t36318, friend_19875); t36318->put(NM(111), Value((walk5_19881 + 1.0))); t36318->put(NM(114), Value(dir_19879)); t36318->put(NM(135), Value(0.97)); t36318->put(NM(49), add(Value(800000.0), get(q2_19870, NM(110), SITE(23295)))); Value{t36318}; }), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, time_18588, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
}
if (truthy(pet2_19874)) {
(void)({ Value t36324 = add(X13_19880, Value((dir_19879 * 1.5))); Value t36325 = get(q2_19870, NM(108), SITE(23296)); f2100(pet2_19874, t36324, t36325, made(SHAPE(399), {Value(dir_19879), Value((walk5_19881 * 1.8)), ({ Value t36323 = listed({TX(1817), TX(1818), TX(1819)}); element(t36323, double(i32((num(({ const Value t36321 = q2_19870; ({ const Value t36322[] = {Value(6.0)}; invoke(t36321, NM(126), SITE(23297), t36322, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_18588->v) * 5.0))}), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, airy2_18670, time_18588, line8_18668, WX_18631, here3_18601, carX_18604, s2_18596, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
}
return undefined;
}
Value w2099(const Call& c) { (void)c; Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_18574 = c.fn->held_()[6]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st4_18576 = c.fn->held_()[20]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2099(c[0], c[1], c[2], c[3], c[4], c[5], time_18588, folk3_18777, animal_18779, note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, lives_18773, herd_18781, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); }
// txt 58235
Value f2166(Value t_20299, Value x_20300, Value y_20301, Value col_20302, double size2_20303, double w2_20304, Box* c2_18573) { Globals& G = *now_; if (missing(size2_20303)) size2_20303 = 11.0; if (missing(w2_20304)) w2_20304 = 600.0; 
(void)({ Value t37545 = c2_18573->v; ({ const Value t37544 = ({ const Value t37543[] = {Value(size2_20303), Value(w2_20304)}; call(G.F_31, undefined, t37543, uint32_t(2)); }); set(t37545, NM(24), t37544, SITE(24011)); t37544; }); });
(void)({ const Value t37546 = TX(11); set(c2_18573->v, NM(28), t37546, SITE(24012)); t37546; });
(void)({ const Value t37547 = col_20302; set(c2_18573->v, NM(25), t37547, SITE(24013)); t37547; });
(void)({ const Value t37548 = c2_18573->v; ({ const Value t37549[] = {t_20299, x_20300, y_20301}; invoke(t37548, NM(29), SITE(24014), t37549, uint32_t(3)); }); });
(void)({ const Value t37550 = TX(12); set(c2_18573->v, NM(28), t37550, SITE(24015)); t37550; });
return undefined;
}
// top2 58890
double f2210(Value X_20670, Value world_18575, Value q2_20504, Value A4_20654, Value B13_20655) { Globals& G = *now_; 
Value k2_20671 = f2209(X_20670, A4_20654, B13_20655, world_18575); double i_20672 = std::floor((num(X_20670) / 0.62));
return (less(k2_20671, Value(0.04), 0) ? 0.0 : ({ double t38490 = (num(k2_20671) * (0.66 + (0.12 * num(({ const Value t38486[] = {get(world_18575, NM(106), SITE(24566)), Value(743.0), Value((num(X_20670) / 5.0))}; call(G.noise_227, undefined, t38486, uint32_t(3)); }))))); (t38490 + ({ double t38489 = (0.03 + ({ double t38488 = (0.1 * (1.0 - num(q2_20504))); (t38488 * num(({ const Value t38487[] = {get(world_18575, NM(106), SITE(24567)), Value(746.0), Value(i_20672)}; call(G.hash_226, undefined, t38487, uint32_t(3)); }))); })); (t38489 * Jmin(1.0, (num(k2_20671) * 4.0))); })); }));
}
// turn5 55009
Value f2215(Value key7_20712, Value rate_20713, Box* gone__18589) { 
return ({ const Value t38509 = gone__18589->v; ({ const Value t38510[] = {key7_20712, rate_20713}; invoke(t38509, NM(363), SITE(24572), t38510, uint32_t(2)); }); });
}
Value w2215(const Call& c) { (void)c; Box* gone__18589 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2215(c[0], c[1], gone__18589)); }
// function 55018
Value w2224(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20729 = c[0]; Value i_20730 = c[1]; 
return Value(Jmax(num(q2_20729), ({ Value t38532 = ({ const Value t38530[] = {Value((num(own8_18581->v) - num(get(i_20730, NM(77), SITE(24577))))), Value((-3.0)), Value(12.0)}; call(G.ease_225, undefined, t38530, uint32_t(3)); }); (num(t38532) * (1.0 - num(({ const Value t38531[] = {Value((num(own8_18581->v) - num(get(i_20730, NM(75), SITE(24578))))), Value(0.0), Value(30.0)}; call(G.ease_225, undefined, t38531, uint32_t(3)); })))); })));
}
// blocked 55521
bool f2267(Value X_20883, Box* tunnels_18717, Box* stations_18718) { 
for (Walk t38777(tunnels_18717->v); t38777.next();) { Value i_20884 = t38777.now();
if ((less(X_20883, Value((num(get(i_20884, NM(77), SITE(24726))) - 6.0)), 1) && less(X_20883, add(get(i_20884, NM(75), SITE(24727)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t38778(stations_18718->v); t38778.next();) { Value i_20885 = t38778.now();
if ((std::fabs((num(X_20883) - num(get(i_20885, NM(77), SITE(24728))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2267(const Call& c) { (void)c; Box* tunnels_18717 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_18718 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2267(c[0], tunnels_18717, stations_18718)); }
// function 60269
Value w2368(const Call& c) { (void)c;   const Value R3_21369 = c.fn->held_()[0]; Box* u_21389 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_21366 = c.fn->held_()[2]; const Value K_21363 = c.fn->held_()[3];  Value z_21390 = c[0]; Value n3_21391 = c[1]; 
Value X_21392 = ({ Value t39576 = ({ const Value t39571 = R3_21369; ({ const Value t39572[] = {z_21390}; invoke(t39571, NM(83), SITE(25334), t39572, uint32_t(1)); }); }); add(t39576, Value((({ Value t39575 = u_21389->v; (num(t39575) * num(({ const Value t39573 = R3_21369; ({ const Value t39574[] = {z_21390}; invoke(t39573, NM(4), SITE(25335), t39574, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t39577 = c2_21366; const Value t39578 = element(t39577, (truthy(n3_21391) ? TX(102) : TX(103))); ({ const Value t39579[] = {({ const Value t39580 = K_21363; ({ const Value t39581[] = {X_21392, z_21390}; invoke(t39580, NM(296), SITE(25336), t39581, uint32_t(2)); }); }), ({ const Value t39582 = K_21363; ({ const Value t39583[] = {({ const Value t39584 = get(K_21363, NM(78), SITE(25337)); ({ const Value t39585[] = {X_21392, z_21390}; invoke(t39584, NM(53), SITE(25338), t39585, uint32_t(2)); }); }), z_21390}; invoke(t39582, NM(297), SITE(25339), t39583, uint32_t(2)); }); })}; call(t39578, t39577, t39579, uint32_t(2)); }); });
return undefined;
}
// buttes 62412
Value f2407(Value K_21616, Value n3_21617, Value z_21618, Value i0_21619, Value N8_21620, Value x02_21621, Value dx_21622, Value SP_21623, Value Y_21624) { Globals& G = *now_; 
const Value t40018 = listOf(element(G.ROW3_1920, z_21618)); Value G16_21625 = element(t40018, 0.0); Value p_21626 = element(t40018, 1.0); Value lo_21627 = element(t40018, 2.0); Value hi_21628 = element(t40018, 3.0); Value wide4_21629 = element(t40018, 4.0); Value sd_21630 = get(get(K_21616, NM(119), SITE(25642)), NM(106), SITE(25643)); double m3_21631 = ({ Value t40019 = get(K_21616, NM(181), SITE(25644)); (num(t40019) / num(add(z_21618, get(K_21616, NM(285), SITE(25645))))); }); double a2_21632 = (std::floor(((num(i0_21619) * num(dx_21622)) / num(G16_21625))) - 1.0); double b_21633 = (std::ceil(((num(add(i0_21619, N8_21620)) * num(dx_21622)) / num(G16_21625))) + 1.0); Value sun_21634 = ({ const Value t40020[] = {K_21616}; call(G.sunSide_1918, undefined, t40020, uint32_t(1)); }); Value g_21635 = ({ const Value t40021[] = {K_21616}; call(G.dusk_1919, undefined, t40021, uint32_t(1)); }); bool snow2_21636 = ({ Value t40022 = get(K_21616, NM(243), SITE(25646)); less(t40022, get(get(K_21616, NM(120), SITE(25647)), NM(40), SITE(25648)), 0); });
{ Box* i_21637 = box(Value(a2_21632));
for (bool t40023 = false;; t40023 = true) { if (t40023) { i_21637 = box(i_21637->v); (i_21637->v = Value((num(i_21637->v) + 1.0)));
 } if (!less(i_21637->v, Value(b_21633), 2)) break;
{
double X_21639 = (num(({ Value t40024 = add(i_21637->v, Value(0.15)); add(t40024, Value((0.7 * num(f2408(1.0, sd_21630, n3_21617, i_21637))))); })) * num(G16_21625)); Value on13_21640 = ({ const Value t40025 = get(K_21616, NM(119), SITE(25649)); ({ const Value t40026[] = {Value(X_21639), Value(function(w2409, "", 1, {}, 2))}; invoke(t40025, NM(302), SITE(25650), t40026, uint32_t(2)); }); });
if ((less(on13_21640, Value(0.5), 0) || less(f2408(0.0, sd_21630, n3_21617, i_21637), p_21626, 1))) {
continue;
}
Value kind3_21641 = (less(f2408(2.0, sd_21630, n3_21617, i_21637), Value(0.34), 0) ? TX(1787) : (less(f2408(2.0, sd_21630, n3_21617, i_21637), Value(0.6), 0) ? TX(1883) : (less(f2408(2.0, sd_21630, n3_21617, i_21637), Value(0.82), 0) ? TX(1884) : TX(1885)))); double h4_21642 = ({ double t40028 = (num(({ const Value t40027[] = {lo_21627, hi_21628, f2408(3.0, sd_21630, n3_21617, i_21637)}; call(G.mix3_223, undefined, t40027, uint32_t(3)); })) * m3_21631); (t40028 * (equal(kind3_21641, TX(1883)) ? 0.82 : 1.0)); }); double w_21643 = ({ double t40030 = ((num(wide4_21629) * num(({ const Value t40029[] = {Value(0.7), Value(1.25), f2408(4.0, sd_21630, n3_21617, i_21637)}; call(G.mix3_223, undefined, t40029, uint32_t(3)); }))) * m3_21631); (t40030 * (equal(kind3_21641, TX(1883)) ? 2.1 : (equal(kind3_21641, TX(1885)) ? 0.9 : 0.8))); }); Value px3_21644 = ({ const Value t40031 = K_21616; ({ const Value t40032[] = {Value(X_21639), z_21618}; invoke(t40031, NM(296), SITE(25651), t40032, uint32_t(2)); }); }); double j_21645 = Jround(((num(px3_21644) - num(x02_21621)) / num(SP_21623)));
if ((less(px3_21644, Value((num(get(get(K_21616, NM(82), SITE(25652)), NM(7), SITE(25653))) - w_21643)), 0) || less(px3_21644, add(get(K_21616, NM(300), SITE(25654)), Value(w_21643)), 1))) {
continue;
}
Value y_21646 = add(element(Y_21624, ({ const Value t40033[] = {Value(j_21645), Value(0.0), Value((num(N8_21620) - 1.0))}; call(G.clamp4_222, undefined, t40033, uint32_t(3)); })), Value(2.5));
(void)f2399(K_21616, px3_21644, y_21646, w_21643, h4_21642, made(SHAPE(422), {add(Value((num(i_21637->v) * 31.0)), n3_21617), kind3_21641, z_21618, sun_21634, g_21635, Value(snow2_21636), ({ Value t40034 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t40034, double(i32((num(f2408(5.0, sd_21630, n3_21617, i_21637)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// function 62597
Value w2429(const Call& c) { (void)c;     Value i_21814 = c[0]; 
return Value((!equal(get(i_21814, NM(56), SITE(25837)), TX(172)) || less(get(i_21814, NM(108), SITE(25838)), Value(90.0), 0)));
}
// podium 64466
Value f2512(Value K_22390, Value P14_22391, Value W8_22392, Value H6_22393, double s2_22394) { Globals& G = *now_; 
double k_22395 = Jmod(s2_22394, 5.0); Value wall4_22396 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_22395);
(void)({ const Value t41467 = P14_22391; ({ const Value t41468[] = {Value(0.0), Value((-8.0)), W8_22392, add(H6_22393, Value(8.0)), wall4_22396}; invoke(t41467, NM(82), SITE(26519), t41468, uint32_t(5)); }); });
if ((k_22395 == 0.0)) {
{
{ double a3_22399 = 2.0;
for (; ({ double t41470 = a3_22399; (t41470 < (num(W8_22392) - 1.0)); }); (void)(a3_22399 = (a3_22399 + 4.6))) {
{
(void)({ const Value t41471 = P14_22391; ({ const Value t41472[] = {Value(a3_22399), Value(0.0), Value(1.3), Value((num(H6_22393) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t41471, NM(82), SITE(26520), t41472, uint32_t(6)); }); });
(void)({ const Value t41473 = P14_22391; ({ const Value t41474[] = {Value((a3_22399 + 0.9)), Value(0.0), Value(0.4), Value((num(H6_22393) - 2.6)), Value(0.2)}; invoke(t41473, NM(251), SITE(26521), t41474, uint32_t(5)); }); });
}
} }
(void)({ const Value t41475 = P14_22391; ({ const Value t41476[] = {Value((-1.0)), Value((num(H6_22393) - 2.6)), add(W8_22392, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t41475, NM(82), SITE(26522), t41476, uint32_t(5)); }); });
(void)({ const Value t41477 = P14_22391; ({ const Value t41478[] = {listed({listed({Value((num(W8_22392) * 0.3)), H6_22393}), listed({Value((num(W8_22392) * 0.5)), add(H6_22393, Value(4.6))}), listed({Value((num(W8_22392) * 0.7)), H6_22393})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t41477, NM(245), SITE(26523), t41478, uint32_t(2)); }); });
(void)({ const Value t41479 = P14_22391; ({ const Value t41480[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H6_22393}), listed({W8_22392, H6_22393}), listed({W8_22392, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t41479, NM(252), SITE(26524), t41480, uint32_t(3)); }); });
}
} else {
if (((k_22395 == 1.0) || (k_22395 == 3.0))) {
(void)({ const Value t41481[] = {K_22390, P14_22391, Value(function(w2513, "", 2, {W8_22392, H6_22393, Value(s2_22394)}, 2))}; call(G.alive_1682, undefined, t41481, uint32_t(3)); });
} else {
{
(void)({ const Value t41482 = P14_22391; ({ const Value t41483[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W8_22392) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H6_22393) * 0.5)), Value(s2_22394), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t41482, NM(254), SITE(26525), t41483, uint32_t(10)); }); });
(void)({ const Value t41484 = P14_22391; ({ const Value t41485[] = {Value((-0.6)), Value((num(H6_22393) - 1.4)), add(W8_22392, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t41484, NM(82), SITE(26526), t41485, uint32_t(5)); }); });
(void)({ const Value t41486[] = {K_22390, P14_22391, listed({listed({listed({Value(0.0), H6_22393}), listed({W8_22392, H6_22393})}), listed({listed({Value(0.0), Value((num(H6_22393) - 1.6))}), listed({W8_22392, Value((num(H6_22393) - 1.6))})})}), ({ Value t41487 = G.NEON2_1889; element(t41487, element(G.COLS2_1922, Jmod(s2_22394, 6.0))); })}; call(G.lightLine_1977, undefined, t41486, uint32_t(4)); });
}
}
}
double a2_22397 = (num(W8_22392) * 0.68); double w_22398 = (num(W8_22392) * 0.3);
(void)({ const Value t41488 = P14_22391; ({ const Value t41489[] = {Value(a2_22397), Value(4.6), Value(w_22398), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t41488, NM(82), SITE(26527), t41489, uint32_t(5)); }); });
for (Walk t41490(listed({Value(0.06), Value(0.94)})); t41490.next();) { Value u_22416 = t41490.now();
(void)({ const Value t41491 = P14_22391; ({ const Value t41492[] = {Value(((a2_22397 + (w_22398 * num(u_22416))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t41491, NM(82), SITE(26528), t41492, uint32_t(6)); }); });
}
if (less(get(get(K_22390, NM(171), SITE(26529)), NM(203), SITE(26530)), Value(0.02), 1)) {
(void)({ const Value t41493[] = {K_22390, P14_22391, Value(function(w2514, "", 2, {Value(a2_22397), Value(w_22398)}, 2))}; call(G.alive_1682, undefined, t41493, uint32_t(3)); });
}
return undefined;
}
// function 64503
Value w2515(const Call& c) { (void)c;   const double a2_22397 = num(c.fn->held_()[0]); const double w_22398 = num(c.fn->held_()[1]); const Value K2_22417 = c.fn->held_()[2];  Value e_22419 = c[0]; 
return listed({Value((a2_22397 + ((w_22398 * num(add(e_22419, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t41543 = (num(get(K2_22417, NM(123), SITE(26565))) * 2.2); (t41543 - (num(e_22419) * 0.9)); })))))});
}
// f3 65369
Value f2547(double X_22603, Value sd_22548, Value n3_22533, Value w_22596) { Globals& G = *now_; 
return ({ Value t42046 = ({ const Value t42043[] = {sd_22548, ({ Value t42044 = add(Value(1730.0), n3_22533); add(t42044, Value(double(i32(num(w_22596)) | i32(0.0)))); }), Value((X_22603 / num(w_22596)))}; call(G.noise_227, undefined, t42043, uint32_t(3)); }); add(t42046, Value((0.4 * num(({ const Value t42045[] = {sd_22548, add(Value(1737.0), n3_22533), Value((X_22603 / (num(w_22596) * 0.37)))}; call(G.noise_227, undefined, t42045, uint32_t(3)); }))))); });
}
// back 70047
Value w2605(const Call& c) { (void)c;   const double x_22965 = num(c.fn->held_()[0]); const double r_22966 = num(c.fn->held_()[1]); const Value s2_22967 = c.fn->held_()[2]; const Value P14_22963 = c.fn->held_()[3]; const Value wood4_22968 = c.fn->held_()[4];   
return f2604(0.9, 3.0, x_22965, r_22966, s2_22967, P14_22963, wood4_22968);
}
// h4 73130
Value f2706(double q2_23769, Value sd_23738, Box* i_23751, Value n3_23719) { Globals& G = *now_; 
return ({ const Value t44498[] = {sd_23738, Value((1400.0 + q2_23769)), i_23751->v, n3_23719}; call(G.hash_226, undefined, t44498, uint32_t(4)); });
}
// function 73297
Value w2725(const Call& c) { (void)c;     Value q2_23903 = c[0]; 
return Value((truthy(get(q2_23903, NM(1555), SITE(28551))) ? 1.0 : (truthy(get(q2_23903, NM(1556), SITE(28550))) ? 0.0 : 1.0)));
}
// function 73460
Value w2742(const Call& c) { (void)c;     Value q2_24028 = c[0]; 
return element(q2_24028, 1.0);
}
// either3 73597
Value f2758(Value k_24154, Value A3_24151, Value B12_24152) { 
return ({ const Value t45289 = element(A3_24151, k_24154); truthy(t45289) ? t45289 : element(B12_24152, k_24154); });
}
// function 75163
Value w2777(const Call& c) { (void)c;   const double X_24344 = num(c.fn->held_()[0]); const Value wide4_24342 = c.fn->held_()[1];  Value q2_24348 = c[0]; 
return Value(((equal(get(q2_24348, NM(56), SITE(29113)), TX(172)) && less(get(q2_24348, NM(108), SITE(29114)), Value(90.0), 0)) && ({ double t45719 = std::fabs(((X_24344 + 2.6) - num(get(q2_24348, NM(77), SITE(29115))))); less(Value(t45719), ({ const Value t45718 = element(wide4_24342, get(q2_24348, NM(85), SITE(29116))); truthy(t45718) ? t45718 : Value(9.0); }), 0); })));
}
// tiled 75769
Value f2807(Value K_24649, Value P14_24650, double a2_24651, double w_24652, double y_24653, double h4_24654, double over__24655, Value col_24656, bool big3_24657) { Globals& G = *now_; 
(void)({ const Value t46376 = P14_24650; ({ const Value t46377[] = {listed({listed({Value((a2_24651 - over__24655)), Value(y_24653)}), listed({Value((a2_24651 + 0.25)), Value((y_24653 + h4_24654))}), listed({Value(((a2_24651 + w_24652) - 0.25)), Value((y_24653 + h4_24654))}), listed({Value(((a2_24651 + w_24652) + over__24655)), Value(y_24653)})}), col_24656}; invoke(t46376, NM(245), SITE(29498), t46377, uint32_t(2)); }); });
if (!big3_24657) {
return undefined;
}
Value l_24658 = Value(array());
{ double e_24659 = 1.0;
for (; (e_24659 < 15.0); (e_24659 = (e_24659 + 1.0))) {
{
double u_24660 = (e_24659 / 15.0);
(void)({ const Value t46379 = l_24658; ({ const Value t46380[] = {listed({listed({({ const Value t46381[] = {Value((a2_24651 - over__24655)), Value(((a2_24651 + w_24652) + over__24655)), Value(u_24660)}; call(G.mix3_223, undefined, t46381, uint32_t(3)); }), Value(y_24653)}), listed({({ const Value t46382[] = {Value((a2_24651 + 0.25)), Value(((a2_24651 + w_24652) - 0.25)), Value(u_24660)}; call(G.mix3_223, undefined, t46382, uint32_t(3)); }), Value((y_24653 + h4_24654))})})}; invoke(t46379, NM(2), SITE(29499), t46380, uint32_t(1)); }); });
}
} }
(void)({ const Value t46383 = P14_24650; ({ const Value t46384[] = {l_24658, ({ const Value t46385[] = {K_24649, Value(0.15)}; call(G.shade5_2313, undefined, t46385, uint32_t(2)); }), Value(0.6)}; invoke(t46383, NM(246), SITE(29500), t46384, uint32_t(3)); }); });
(void)({ const Value t46386 = P14_24650; ({ const Value t46387[] = {listed({listed({listed({Value((a2_24651 + 0.25)), Value((y_24653 + h4_24654))}), listed({Value(((a2_24651 + w_24652) - 0.25)), Value((y_24653 + h4_24654))})})}), ({ const Value t46388[] = {K_24649, Value(0.35)}; call(G.shade5_2313, undefined, t46388, uint32_t(2)); }), Value(1.3)}; invoke(t46386, NM(246), SITE(29501), t46387, uint32_t(3)); }); });
return undefined;
}
// function 75993
Value w2823(const Call& c) { (void)c;     Value __24824 = c[0]; Value e_24825 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_24825) * 3.3))}), listed({Value(20.0), Value((num(e_24825) * 3.3))})});
}
// function 81630
Value w2895(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25435 = c.fn->held_()[0]; const Value css12_25436 = c.fn->held_()[1]; const Value mixc16_25437 = c.fn->held_()[2];  Value l_25481 = c[0]; Value k_25482 = c[1]; 
if (!truthy(lengthOf(l_25481, SITE(30410)))) {
return undefined;
}
(void)({ const Value t48180 = c2_25435; invoke(t48180, NM(159), SITE(30411), nullptr, uint32_t(0)); });
{ double e_25483 = 0.0;
for (; ({ double t48182 = e_25483; less(Value(t48182), lengthOf(l_25481, SITE(30412)), 0); }); (void)(e_25483 = (e_25483 + 2.0))) {
(void)({ const Value t48183 = c2_25435; ({ const Value t48184[] = {element(l_25481, e_25483), element(l_25481, (e_25483 + 1.0)), Value(1.1), Value(1.1)}; invoke(t48183, NM(214), SITE(30413), t48184, uint32_t(4)); }); });
} }
(void)({ const Value t48187 = ({ const Value t48185[] = {({ const Value t48186[] = {G.WARM15_2469, G.WHITE15_2468, Value(0.2)}; call(mixc16_25437, undefined, t48186, uint32_t(3)); }), Value(((0.85 * num(add(k_25482, Value(1.0)))) / 3.0))}; call(css12_25436, undefined, t48185, uint32_t(2)); }); set(c2_25435, NM(25), t48187, SITE(30414)); t48187; });
(void)({ const Value t48188 = c2_25435; invoke(t48188, NM(161), SITE(30415), nullptr, uint32_t(0)); });
return undefined;
}
// r 86056
Value f2993(double n3_26438, Value K_26427, Value i_26428) { Globals& G = *now_; 
return ({ const Value t50354[] = {get(get(K_26427, NM(119), SITE(31576)), NM(106), SITE(31577)), Value((2760.0 + n3_26438)), i_26428}; call(G.hash_226, undefined, t50354, uint32_t(3)); });
}
// has 87239
Value w3005(const Call& c) { (void)c;   const Value free4_26539 = c.fn->held_()[0]; Box* S37_26505 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_26537 = c.fn->held_()[2]; const Value under12_26512 = c.fn->held_()[3];  Value o_26540 = c[0]; 
return ({ const bool t50782 = !!truthy(({ Value t50776; t50776 = ({ const Value t50777 = free4_26539; if (t50777.none()) goto L50775; ({ const Value t50778[] = {o_26540}; invoke(t50777, NM(57), SITE(31912), t50778, uint32_t(1)); }); }); L50775: t50776; })); t50782 ? Value(t50782) : ({ const bool t50781 = less(element(get(S37_26505->v, NM(112), SITE(31913)), k_26537), Value(0.97), 3); !t50781 ? Value(t50781) : ({ const Value t50779 = element(under12_26512, k_26537); ({ const Value t50780[] = {o_26540}; invoke(t50779, NM(57), SITE(31914), t50780, uint32_t(1)); }); }); }); });
}
// r 88934
Value f3042(double i_26787, Value Q2_26779, Value z_26780, double j_26781) { Globals& G = *now_; 
return ({ const Value t51131[] = {({ const Value t51132 = get(Q2_26779, NM(1601), SITE(32168)); !t51132.none() ? t51132 : get(Q2_26779, NM(106), SITE(32169)); }), Value((7100.0 + i_26787)), Value(double(i32(num(z_26780)) | i32(0.0))), Value(j_26781)}; call(G.hash_226, undefined, t51131, uint32_t(4)); });
}
// seen2 89373
bool f3085(Value X_27131, Value z_27132, Value pad3_27133, Value K_27113, Value Q2_27114) { if (missing(pad3_27133)) pad3_27133 = Value(9.0); 
Value x_27134 = ({ const Value t51930 = K_27113; ({ const Value t51931[] = {X_27131, z_27132}; invoke(t51930, NM(296), SITE(32715), t51931, uint32_t(2)); }); });
return (((less(x_27134, Value(({ Value t51933 = get(get(K_27113, NM(82), SITE(32716)), NM(7), SITE(32717)); (num(t51933) - ({ double t51932 = (num(pad3_27133) * num(get(K_27113, NM(181), SITE(32718)))); (t51932 / num(add(z_27132, get(K_27113, NM(285), SITE(32719))))); })); })), 1) && less(x_27134, ({ Value t51935 = get(K_27113, NM(300), SITE(32720)); add(t51935, Value(({ double t51934 = (num(pad3_27133) * num(get(K_27113, NM(181), SITE(32721)))); (t51934 / num(add(z_27132, get(K_27113, NM(285), SITE(32722))))); }))); }), 0)) && less(X_27131, add(({ const Value t51936 = Q2_27114; ({ const Value t51937[] = {z_27132}; invoke(t51936, NM(95), SITE(32723), t51937, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_27131, Value((num(({ const Value t51938 = Q2_27114; ({ const Value t51939[] = {z_27132}; invoke(t51938, NM(96), SITE(32724), t51939, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3085(const Call& c) { (void)c; const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; return Value(f3085(c[0], c[1], c[2], K_27113, Q2_27114)); }
// function 89585
Value w3126(const Call& c) { (void)c;   const Value K_27267 = c.fn->held_()[0];  Value q2_27279 = c[0]; 
return ({ const Value t52235 = get(K_27267, NM(119), SITE(32876)); ({ const Value t52236[] = {q2_27279}; invoke(t52235, NM(40), SITE(32877), t52236, uint32_t(1)); }); });
}
// molten 90170
Value f3180(Value K_27662, Value Q2_27663, double z_27664) { Globals& G = *now_; 
if (truthy(get(K_27662, NM(1595), SITE(33465)))) {
{
(void)({ const Value t53311 = K_27662; ({ const Value t53312[] = {TX(2156), made(SHAPE(474), {Value(z_27664)})}; invoke(t53311, NM(1595), SITE(33466), t53312, uint32_t(2)); }); });
return undefined;
}
}
const Value t53313 = K_27662; needObject(t53313); Value c2_27665 = get(t53313, NM(128), SITE(33467)); Value time_27666 = get(t53313, NM(123), SITE(33468)); const Value t53315 = listOf(({ const Value t53314[] = {K_27662, Value(z_27664), Value(9.0)}; call(G.span3_2740, undefined, t53314, uint32_t(3)); })); Value x02_27667 = element(t53315, 0.0); Value x12_27668 = element(t53315, 1.0); double a2_27669 = Jmax(num(x02_27667), num(add(({ const Value t53316 = Q2_27663; ({ const Value t53317[] = {Value(z_27664)}; invoke(t53316, NM(95), SITE(33469), t53317, uint32_t(1)); }); }), Value(6.0)))); double b_27670 = Jmin(num(x12_27668), (num(({ const Value t53318 = Q2_27663; ({ const Value t53319[] = {Value(z_27664)}; invoke(t53318, NM(96), SITE(33470), t53319, uint32_t(1)); }); })) - 6.0));
if ((b_27670 <= a2_27669)) {
return undefined;
}
double m3_27672 = ({ Value t53320 = get(K_27662, NM(181), SITE(33471)); (num(t53320) / num(add(Value(z_27664), get(K_27662, NM(285), SITE(33472))))); }); double h4_27673 = Jmax(2.4, (2.2 * m3_27672)); Value g_27674 = ({ const Value t53321 = c2_27665; ({ const Value t53322[] = {Value(0.0), Value((num(f3181(get(K_27662, NM(77), SITE(33473)), K_27662, Q2_27663, z_27664)) - (26.0 * m3_27672))), Value(0.0), add(f3181(get(K_27662, NM(77), SITE(33474)), K_27662, Q2_27663, z_27664), Value(h4_27673))}; invoke(t53321, NM(265), SITE(33475), t53322, uint32_t(4)); }); });
(void)({ const Value t53323 = g_27674; ({ const Value t53324[] = {Value(0.0), ({ const Value t53325 = K_27662; ({ const Value t53326[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t53325, NM(233), SITE(33476), t53326, uint32_t(2)); }); })}; invoke(t53323, NM(43), SITE(33477), t53324, uint32_t(2)); }); });
(void)({ const Value t53327 = g_27674; ({ const Value t53328[] = {Value(1.0), ({ const Value t53329 = K_27662; ({ const Value t53330[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t53329, NM(233), SITE(33478), t53330, uint32_t(2)); }); })}; invoke(t53327, NM(43), SITE(33479), t53328, uint32_t(2)); }); });
(void)({ const Value t53331 = g_27674; set(c2_27665, NM(25), t53331, SITE(33480)); t53331; });
(void)({ const Value t53332 = c2_27665; ({ const Value t53333[] = {({ const Value t53334 = K_27662; ({ const Value t53335[] = {Value(a2_27669), Value(z_27664)}; invoke(t53334, NM(296), SITE(33481), t53335, uint32_t(2)); }); }), Value((num(f3181(get(K_27662, NM(77), SITE(33482)), K_27662, Q2_27663, z_27664)) - (26.0 * m3_27672))), Value(({ Value t53340 = ({ const Value t53336 = K_27662; ({ const Value t53337[] = {Value(b_27670), Value(z_27664)}; invoke(t53336, NM(296), SITE(33483), t53337, uint32_t(2)); }); }); (num(t53340) - num(({ const Value t53338 = K_27662; ({ const Value t53339[] = {Value(a2_27669), Value(z_27664)}; invoke(t53338, NM(296), SITE(33484), t53339, uint32_t(2)); }); }))); })), Value(((26.0 * m3_27672) + h4_27673))}; invoke(t53332, NM(44), SITE(33485), t53333, uint32_t(4)); }); });
(void)({ const Value t53341 = c2_27665; invoke(t53341, NM(159), SITE(33486), nullptr, uint32_t(0)); });
(void)({ const Value t53342 = c2_27665; ({ const Value t53343[] = {({ const Value t53344 = K_27662; ({ const Value t53345[] = {Value(a2_27669), Value(z_27664)}; invoke(t53344, NM(296), SITE(33487), t53345, uint32_t(2)); }); }), f3181(Value(a2_27669), K_27662, Q2_27663, z_27664)}; invoke(t53342, NM(166), SITE(33488), t53343, uint32_t(2)); }); });
(void)({ const Value t53346 = c2_27665; ({ const Value t53347[] = {({ const Value t53348 = K_27662; ({ const Value t53349[] = {Value(b_27670), Value(z_27664)}; invoke(t53348, NM(296), SITE(33489), t53349, uint32_t(2)); }); }), f3181(Value(b_27670), K_27662, Q2_27663, z_27664)}; invoke(t53346, NM(165), SITE(33490), t53347, uint32_t(2)); }); });
(void)({ const Value t53350 = c2_27665; ({ const Value t53351[] = {({ const Value t53352 = K_27662; ({ const Value t53353[] = {Value(b_27670), Value(z_27664)}; invoke(t53352, NM(296), SITE(33491), t53353, uint32_t(2)); }); }), add(f3181(Value(b_27670), K_27662, Q2_27663, z_27664), Value(h4_27673))}; invoke(t53350, NM(165), SITE(33492), t53351, uint32_t(2)); }); });
(void)({ const Value t53354 = c2_27665; ({ const Value t53355[] = {({ const Value t53356 = K_27662; ({ const Value t53357[] = {Value(a2_27669), Value(z_27664)}; invoke(t53356, NM(296), SITE(33493), t53357, uint32_t(2)); }); }), add(f3181(Value(a2_27669), K_27662, Q2_27663, z_27664), Value(h4_27673))}; invoke(t53354, NM(165), SITE(33494), t53355, uint32_t(2)); }); });
(void)({ const Value t53360 = ({ const Value t53358 = K_27662; ({ const Value t53359[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t53358, NM(233), SITE(33495), t53359, uint32_t(1)); }); }); set(c2_27665, NM(25), t53360, SITE(33496)); t53360; });
(void)({ const Value t53361 = c2_27665; invoke(t53361, NM(161), SITE(33497), nullptr, uint32_t(0)); });
(void)({ const Value t53364 = ({ const Value t53362 = K_27662; ({ const Value t53363[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t53362, NM(233), SITE(33498), t53363, uint32_t(2)); }); }); set(c2_27665, NM(25), t53364, SITE(33499)); t53364; });
double off3_27675 = (num(time_27666) * 1.6);
{ double i_27677 = std::floor(((a2_27669 - off3_27675) / 7.0));
for (; (i_27677 < ((b_27670 - off3_27675) / 7.0)); (i_27677 = (i_27677 + 1.0))) {
{
Value r_27678 = ({ const Value t53366[] = {Value(3.0), Value(i_27677)}; call(G.hash_226, undefined, t53366, uint32_t(2)); });
if (less(r_27678, Value(0.6), 1)) {
continue;
}
double X_27679 = ((i_27677 * 7.0) + off3_27675);
if (((X_27679 < a2_27669) || ((X_27679 + 4.0) > b_27670))) {
continue;
}
(void)({ const Value t53367 = c2_27665; ({ const Value t53368[] = {({ const Value t53369 = K_27662; ({ const Value t53370[] = {Value(X_27679), Value(z_27664)}; invoke(t53369, NM(296), SITE(33500), t53370, uint32_t(2)); }); }), ({ Value t53372 = f3181(Value(X_27679), K_27662, Q2_27663, z_27664); add(t53372, Value((h4_27673 * (0.2 + (0.5 * num(({ const Value t53371[] = {Value(4.0), Value(i_27677)}; call(G.hash_226, undefined, t53371, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_27678))) * m3_27672)), Value(Jmax(1.0, (0.4 * m3_27672)))}; invoke(t53367, NM(44), SITE(33501), t53368, uint32_t(4)); }); });
}
} }
return undefined;
}
// G16 91406
Value f3275(double X_28386, Value K_28375) { 
return ({ const Value t54780 = get(K_28375, NM(119), SITE(34430)); ({ const Value t54781[] = {Value(X_28386)}; invoke(t54780, NM(40), SITE(34431), t54781, uint32_t(1)); }); });
}
// function 94826
Value w3419(const Call& c) { (void)c;   const double G16_29458 = num(c.fn->held_()[0]); const Value s2_29469 = c.fn->held_()[1];  Value p_29482 = c[0]; Value q2_29483 = c[1]; 
return Value(({ double t57115 = std::fabs(((num(add(q2_29483, Value(0.5))) * G16_29458) - num(s2_29469))); (t57115 - std::fabs(((num(add(p_29482, Value(0.5))) * G16_29458) - num(s2_29469)))); }));
}
// function 95215
Value w3448(const Call& c) { (void)c;   const Value a2_29724 = c.fn->held_()[0]; const double w_29725 = num(c.fn->held_()[1]);  Value __29741 = c[0]; Value e_29742 = c[1]; 
return listed({listed({({ Value t57835 = add(a2_29724, Value(0.3)); add(t57835, Value(((num(e_29742) * w_29725) * 0.1))); }), Value(0.9)}), listed({({ Value t57836 = add(a2_29724, Value(0.3)); add(t57836, Value(((num(e_29742) * w_29725) * 0.1))); }), Value(2.25)})});
}
// zn 95603
double f3496(Value X_30033, double Zn_29995, double H6_29997, Value a0_30020, Value b0_30021) { Globals& G = *now_; 
return (Zn_29995 + (5.5 * (1.0 - num(({ const Value t58593[] = {Value(f3495(X_30033, H6_29997, a0_30020, b0_30021)), Value(1.0), Value(9.0)}; call(G.ease_225, undefined, t58593, uint32_t(3)); })))));
}
Value w3496(const Call& c) { (void)c; const double Zn_29995 = num(c.fn->held_()[0]); const double H6_29997 = num(c.fn->held_()[1]); const Value a0_30020 = c.fn->held_()[2]; const Value b0_30021 = c.fn->held_()[3]; return Value(f3496(c[0], Zn_29995, H6_29997, a0_30020, b0_30021)); }
// back5 95622
double f3502(double Zf_29996) { 
return Zf_29996;
}
Value w3502(const Call& c) { (void)c; const double Zf_29996 = num(c.fn->held_()[0]); return Value(f3502(Zf_29996)); }
// function 96089
Value w3546(const Call& c) { (void)c;   const double x_30345 = num(c.fn->held_()[0]); const double w_30346 = num(c.fn->held_()[1]);  Value y_30354 = c[0]; 
return listed({listed({Value((x_30345 - (w_30346 * 0.165))), y_30354}), listed({Value((x_30345 + (w_30346 * 0.165))), y_30354})});
}
// function 96118
Value w3549(const Call& c) { (void)c;   const double x_30360 = num(c.fn->held_()[0]); const double w_30376 = num(c.fn->held_()[1]); Box* y_30370 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_30377 = num(c.fn->held_()[3]);  Value u_30379 = c[0]; 
return listed({listed({Value((x_30360 + (num(u_30379) * w_30376))), y_30370->v}), listed({Value((x_30360 + (num(u_30379) * w_30376))), add(y_30370->v, Value(h4_30377))})});
}
// vapour 101254
Value f3692(Value A3_31569, Value st4_31570, Value light4_31571) { Globals& G = *now_; 
Value l_31572 = Value(array()); Value e_31573 = get(A3_31569, NM(805), SITE(38362)); Value s2_31574 = get(st4_31570, NM(77), SITE(38363)); Value time_31575 = ({ const Value t62255 = get(st4_31570, NM(123), SITE(38364)); truthy(t62255) ? t62255 : Value(0.0); });
for (Walk t62256(({ const Value t62257 = get(get(A3_31569, NM(1668), SITE(38365)), NM(197), SITE(38366)); invoke(t62257, NM(1296), SITE(38367), nullptr, uint32_t(0)); })); t62256.next();) { Value q2_31582 = t62256.now();
if ((({ Value t62258 = get(q2_31582, NM(77), SITE(38368)); less(t62258, Value((num(s2_31574) - 130.0)), 1); }) && ({ Value t62259 = get(q2_31582, NM(77), SITE(38369)); less(t62259, add(s2_31574, Value(1500.0)), 0); }))) {
{
for (Walk t62260(get(q2_31582, NM(440), SITE(38370))); t62260.next();) { Value i_31583 = t62260.now();
if (truthy(({ Value t62262; t62262 = ({ const Value t62263 = i_31583; if (t62263.none()) goto L62261; get(t62263, NM(1669), SITE(38371)); }); L62261: t62262; }))) {
for (Walk t62264(get(i_31583, NM(1669), SITE(38372))); t62264.next();) { Value p_31584 = t62264.now();
{
double x_31585 = ({ Value t62266 = ({ Value t62265 = element(p_31584, 0.0); add(t62265, get(q2_31582, NM(7), SITE(38373))); }); (num(t62266) - num(element(e_31573, 0.0))); }); double z_31586 = ({ Value t62268 = ({ Value t62267 = element(p_31584, 2.0); add(t62267, get(q2_31582, NM(108), SITE(38374))); }); (num(t62268) - num(element(e_31573, 2.0))); }); double d_31587 = Jhypot(x_31585, z_31586);
Value far7_31588 = ({ const Value t62269[] = {p_31584}; call(G.FAR7_3219, undefined, t62269, uint32_t(1)); });
if ((less(Value(d_31587), far7_31588, 0) && ({ double t62271 = ({ double t62270 = (x_31585 * num(element(get(A3_31569, NM(1670), SITE(38375)), 0.0))); (t62270 + (z_31586 * num(element(get(A3_31569, NM(1670), SITE(38376)), 2.0)))); }); (t62271 > (-num(element(p_31584, 7.0)))); }))) {
(void)({ const Value t62272 = l_31572; ({ const Value t62273[] = {listed({Value((d_31587 / num(far7_31588))), Value(x_31585), Value(({ Value t62275 = ({ Value t62274 = element(p_31584, 1.0); add(t62274, get(q2_31582, NM(8), SITE(38377))); }); (num(t62275) - num(element(e_31573, 1.0))); })), Value(z_31586), p_31584, get(i_31583, NM(204), SITE(38378)), Value(d_31587)})}; invoke(t62272, NM(2), SITE(38379), t62273, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t62276 = 0.0; set(A3_31569, NM(1671), Value(t62276), SITE(38380)); t62276; });
if (!truthy(lengthOf(l_31572, SITE(38381)))) {
return undefined;
}
(void)({ const Value t62277 = l_31572; ({ const Value t62278[] = {Value(function(w3693, "", 2, {}, 2))}; invoke(t62277, NM(67), SITE(38382), t62278, uint32_t(1)); }); });
double n3_31576 = 0.0; double k_31577 = 0.0;
{ for (; (({ double t62280 = k_31577; less(Value(t62280), lengthOf(l_31572, SITE(38383)), 0); }) && ({ double t62281 = n3_31576; (t62281 < G.MOST10_3218); })); (k_31577 = (k_31577 + 1.0))) {
(void)(n3_31576 = ({ double t62282 = n3_31576; (t62282 + (less(element(element(l_31572, k_31577), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t62283 = k_31577; set(l_31572, NM(54), Value(t62283), SITE(38384)); t62283; });
Value g_31578 = get(get(A3_31569, NM(312), SITE(38385)), NM(236), SITE(38386)); Value X_31579 = get(A3_31569, NM(1471), SITE(38387)); Value b_31580 = ({ const Value t62285 = A3_31569; Value t62284 = get(t62285, NM(1672), SITE(38388)); if (!truthy(t62284)) { t62284 = ({ const Value t62286[] = {Value(((9.0 * 6.0) * (G.MOST10_3218 + 8.0)))}; construct(global(NM(510), SITE(38390)), t62286, uint32_t(1)); }); set(t62285, NM(1672), t62284, SITE(38389)); } t62284; });
double j_31581 = 0.0;
{ Value i_31591 = lengthOf(l_31572, SITE(38391));
for (; truthy(({ const double t62288 = num(i_31591); i_31591 = Value((t62288 - 1.0)); t62288; })); ) {
{
const Value t62289 = listOf(element(l_31572, i_31591)); Value part_31592 = element(t62289, 0.0); Value x_31593 = element(t62289, 1.0); Value y_31594 = element(t62289, 2.0); Value z_31595 = element(t62289, 3.0); Value p_31596 = element(t62289, 4.0); Value lit6_31597 = element(t62289, 5.0); Value d_31598 = element(t62289, 6.0); double N8_31599 = (less(d_31598, Value(90.0), 0) ? 8.0 : 5.0); double dx_31600 = ({ Value t62290 = element(p_31596, 3.0); (num(t62290) - num(element(p_31596, 0.0))); }); double dy_31601 = ({ Value t62291 = element(p_31596, 4.0); (num(t62291) - num(element(p_31596, 1.0))); }); double dz_31602 = ({ Value t62292 = element(p_31596, 5.0); (num(t62292) - num(element(p_31596, 2.0))); }); double long5_31603 = Jhypot({dx_31600, dy_31601, dz_31602}); double seed2_31604 = std::fabs(Jround(({ double t62293 = (num(element(p_31596, 0.0)) * 7.0); (t62293 + (num(element(p_31596, 2.0)) * 13.0)); }))); double rate_31605 = ((1.1 + (0.5 * num(({ const Value t62294[] = {Value(seed2_31604), Value(1.0)}; call(G.hash_226, undefined, t62294, uint32_t(2)); })))) / Jmax(2.2, long5_31603)); double near13_31606 = (1.0 - num(({ const Value t62295[] = {part_31592, Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t62295, uint32_t(3)); }))); Value was_31607 = (truthy(({ const Value t62298 = lit6_31597; !truthy(t62298) ? t62298 : Value(less(element(lit6_31597, 0.0), Value(0.0), 3)); })) ? ({ const Value t62296 = light4_31571; ({ const Value t62297[] = {Value(function(w3694, "", 2, {lit6_31597}, 2))}; invoke(t62296, NM(16), SITE(38392), t62297, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_31610 = 0.0;
for (; (o_31610 < N8_31599); (o_31610 = (o_31610 + 1.0))) {
{
double u_31611 = Jmod(num(({ double t62304 = ({ double t62302 = (num(time_31575) * rate_31605); (t62302 + (({ double t62301 = o_31610; (t62301 + (0.5 * num(({ const Value t62300[] = {Value(seed2_31604), Value(2.0), Value(o_31610)}; call(G.hash_226, undefined, t62300, uint32_t(3)); })))); }) / N8_31599)); }); add(Value(t62304), ({ const Value t62303[] = {Value(seed2_31604), Value(3.0)}; call(G.hash_226, undefined, t62303, uint32_t(2)); })); })), 1.0); Value r_31612 = ({ const Value t62305[] = {element(p_31596, 6.0), element(p_31596, 7.0), Value(Jpow(u_31611, 0.8))}; call(G.mix3_223, undefined, t62305, uint32_t(3)); }); double a2_31613 = ({ double t62310 = (({ double t62308 = ((num(({ const Value t62306[] = {Value((num(element(p_31596, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_222, undefined, t62306, uint32_t(3)); })) * Jpow((8.0 / N8_31599), 0.5)) * Jpow((1.0 - u_31611), 1.4)); (t62308 * num(({ const Value t62307[] = {Value(u_31611), Value(0.0), Value(0.14)}; call(G.ease_225, undefined, t62307, uint32_t(3)); }))); }) * near13_31606); (t62310 * num(({ const Value t62309[] = {d_31598, Value(0.8), Value(3.4)}; call(G.ease_225, undefined, t62309, uint32_t(3)); }))); });
if ((a2_31613 < 0.006)) {
continue;
}
double w_31614 = ((((0.22 * long5_31603) * u_31611) * std::sin((({ double t62311 = ((u_31611 * 4.0) + (num(time_31575) * 0.5)); (t62311 + (o_31610 * 2.4)); }) + seed2_31604))) * 0.4); Value cx_31615 = ({ Value t62312 = add(x_31593, Value((dx_31600 * Jpow(u_31611, 1.4)))); add(t62312, Value((num(element(X_31579, 0.0)) * w_31614))); }); Value cy_31616 = add(y_31594, Value((dy_31601 * u_31611))); Value cz_31617 = ({ Value t62313 = add(z_31595, Value((dz_31602 * Jpow(u_31611, 1.4)))); add(t62313, Value((num(element(X_31579, 2.0)) * w_31614))); });
for (Walk t62314(G.CORNER_3217); t62314.next();) { const Value t62315 = listOf(t62314.now()); Value U2_31618 = element(t62315, 0.0); Value V3_31619 = element(t62315, 1.0);
{
(void)({ double t62318 = ({ const double t62316 = j_31581; j_31581 = (t62316 + 1.0); t62316; }); ({ const Value t62317 = add(cx_31615, Value(((num(element(X_31579, 0.0)) * num(U2_31618)) * num(r_31612)))); put(b_31580, Value(t62318), t62317); t62317; }); });
(void)({ double t62321 = ({ const double t62319 = j_31581; j_31581 = (t62319 + 1.0); t62319; }); ({ const Value t62320 = add(cy_31616, Value((num(V3_31619) * num(r_31612)))); put(b_31580, Value(t62321), t62320); t62320; }); });
(void)({ double t62324 = ({ const double t62322 = j_31581; j_31581 = (t62322 + 1.0); t62322; }); ({ const Value t62323 = add(cz_31617, Value(((num(element(X_31579, 2.0)) * num(U2_31618)) * num(r_31612)))); put(b_31580, Value(t62324), t62323); t62323; }); });
(void)({ const Value t62326 = U2_31618; put(b_31580, Value(({ const double t62325 = j_31581; j_31581 = (t62325 + 1.0); t62325; })), t62326); t62326; });
(void)({ const Value t62328 = V3_31619; put(b_31580, Value(({ const double t62327 = j_31581; j_31581 = (t62327 + 1.0); t62327; })), t62328); t62328; });
{ double c2_31620 = 0.0;
for (; (c2_31620 < 3.0); (c2_31620 = (c2_31620 + 1.0))) {
(void)({ double t62334 = ({ const double t62332 = j_31581; j_31581 = (t62332 + 1.0); t62332; }); ({ const double t62333 = Jmin(1.2, ({ double t62331 = (num(({ Value t62330 = element(p_31596, 8.0); element(t62330, c2_31620); })) / 255.0); (t62331 * num(element(was_31607, c2_31620))); })); put(b_31580, Value(t62334), Value(t62333)); t62333; }); });
} }
(void)({ const double t62336 = a2_31613; put(b_31580, Value(({ const double t62335 = j_31581; j_31581 = (t62335 + 1.0); t62335; })), Value(t62336)); t62336; });
}
}
}
} }
}
} }
(void)({ const double t62337 = (j_31581 / 54.0); set(A3_31569, NM(1671), Value(t62337), SITE(38393)); t62337; });
if (!truthy(j_31581)) {
return undefined;
}
(void)({ const Value t62338 = g_31578; ({ const Value t62339[] = {get(g_31578, NM(1673), SITE(38394))}; invoke(t62338, NM(1674), SITE(38395), t62339, uint32_t(1)); }); });
(void)({ const Value t62340 = g_31578; ({ const Value t62341[] = {Value(false)}; invoke(t62340, NM(1675), SITE(38396), t62341, uint32_t(1)); }); });
(void)({ const Value t62342 = get(A3_31569, NM(312), SITE(38397)); ({ const Value t62343[] = {TX(2379)}; invoke(t62342, NM(599), SITE(38398), t62343, uint32_t(1)); }); });
(void)({ const Value t62344 = g_31578; ({ const Value t62345[] = {element(get(get(get(get(get(A3_31569, NM(312), SITE(38399)), NM(221), SITE(38400)), NM(857), SITE(38401)), NM(853), SITE(38402)), NM(53), SITE(38403)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62344, NM(1676), SITE(38404), t62345, uint32_t(4)); }); });
(void)({ const Value t62346 = get(A3_31569, NM(312), SITE(38405)); ({ const Value t62347[] = {TX(2379), b_31580, Value(j_31581)}; invoke(t62346, NM(790), SITE(38406), t62347, uint32_t(3)); }); });
(void)({ const Value t62348 = g_31578; ({ const Value t62349[] = {Value(true)}; invoke(t62348, NM(1675), SITE(38407), t62349, uint32_t(1)); }); });
return undefined;
}
// M7 102164
double f3760(Value f3_32135, Value w_31891) { Globals& G = *now_; 
Value x_32136 = ({ const Value t63316 = w_31891; ({ const Value t63317[] = {get(f3_32135, NM(77), SITE(38865))}; invoke(t63316, NM(116), SITE(38866), t63317, uint32_t(1)); }); });
return ((-({ double t63319 = ({ double t63318 = G.LANE_229; (t63318 * num(get(x_32136, NM(115), SITE(38867)))); }); (t63319 + (num(get(x_32136, NM(1308), SITE(38868))) / 2.0)); })) + 1.85);
}
// pt 102266
Value f3768(Value f3_32232, Value o_32233, double i_32234, double r_32235, double E2_32230, double y_32228, Value out10_31889) { 
return f3734(f3_32232, add(o_32233, Value((r_32235 * std::cos((((i_32234 / E2_32230) * 2.0) * M_PI))))), Value((y_32228 + (r_32235 * std::sin((((i_32234 / E2_32230) * 2.0) * M_PI))))), out10_31889);
}
// on_ 105100
Value f3892(Value l_33088, Value w_32935) { 
return ({ const Value t64522 = l_33088; ({ const Value t64523[] = {Value(function(w3893, "", 1, {w_32935}, 2))}; invoke(t64522, NM(16), SITE(39399), t64523, uint32_t(1)); }); });
}
// H6 105285
Value f3904(double u_33216, Value g_33201) { 
return add(add(g_33201, Value(2.36)), Value((0.34 * (1.0 - (u_33216 * u_33216)))));
}
// function 108286
Value w4104(const Call& c) { (void)c;   const Value t_34392 = c.fn->held_()[0];  Value v_34404 = c[0]; Value k_34405 = c[1]; 
return Value(({ double t66852 = (num(v_34404) * 0.55); (t66852 + (num(element(get(t_34392, NM(891), SITE(41385)), k_34405)) * 0.25)); }));
}
// box10 109281
Value f4154(double a2_34730, double b_34731, double d_34732, double f3_34733, Value col_34734, Value tone3_34698, Value c2_34693, Value x_34694, double e_34728, Value y_34695, Value m3_34696, Value line8_34699) { 
(void)({ const Value t67608 = ({ const Value t67607[] = {col_34734}; call(tone3_34698, undefined, t67607, uint32_t(1)); }); set(c2_34693, NM(25), t67608, SITE(41937)); t67608; });
(void)({ const Value t67609 = c2_34693; invoke(t67609, NM(159), SITE(41938), nullptr, uint32_t(0)); });
(void)({ const Value t67610 = c2_34693; ({ const Value t67611[] = {add(x_34694, Value((a2_34730 * e_34728))), Value((num(y_34695) - (d_34732 * num(m3_34696))))}; invoke(t67610, NM(166), SITE(41939), t67611, uint32_t(2)); }); });
(void)({ const Value t67612 = c2_34693; ({ const Value t67613[] = {add(x_34694, Value((b_34731 * e_34728))), Value((num(y_34695) - (d_34732 * num(m3_34696))))}; invoke(t67612, NM(165), SITE(41940), t67613, uint32_t(2)); }); });
(void)({ const Value t67614 = c2_34693; ({ const Value t67615[] = {add(x_34694, Value((b_34731 * e_34728))), Value((num(y_34695) - (f3_34733 * num(m3_34696))))}; invoke(t67614, NM(165), SITE(41941), t67615, uint32_t(2)); }); });
(void)({ const Value t67616 = c2_34693; ({ const Value t67617[] = {add(x_34694, Value((a2_34730 * e_34728))), Value((num(y_34695) - (f3_34733 * num(m3_34696))))}; invoke(t67616, NM(165), SITE(41942), t67617, uint32_t(2)); }); });
(void)({ const Value t67618 = c2_34693; invoke(t67618, NM(164), SITE(41943), nullptr, uint32_t(0)); });
(void)({ const Value t67619 = c2_34693; invoke(t67619, NM(161), SITE(41944), nullptr, uint32_t(0)); });
(void)({ const Value t67620 = line8_34699; set(c2_34693, NM(158), t67620, SITE(41945)); t67620; });
(void)({ const double t67621 = 0.8; set(c2_34693, NM(162), Value(t67621), SITE(41946)); t67621; });
(void)({ const Value t67622 = c2_34693; invoke(t67622, NM(163), SITE(41947), nullptr, uint32_t(0)); });
return undefined;
}
// dim12 109677
Value f4201(Value q2_35020, double f3_35021) { 
return ({ const Value t68170 = q2_35020; ({ const Value t68171[] = {Value(function(w4202, "", 1, {Value(f3_35021)}, 2))}; invoke(t68170, NM(16), SITE(42160), t68171, uint32_t(1)); }); });
}
// line8 109946
Value w4238(const Call& c) { (void)c;   const Value g_35238 = c.fn->held_()[0]; const double x02_35234 = num(c.fn->held_()[1]); const double u_35235 = num(c.fn->held_()[2]);  Value l_35248 = restArgs(c, 0); 
return ({ const Value t68619 = l_35248; ({ const Value t68620[] = {Value(function(w4239, "", 2, {g_35238, Value(x02_35234), Value(u_35235)}, 2))}; invoke(t68619, NM(21), SITE(42514), t68620, uint32_t(1)); }); });
}
// seg2 110049
Value f4253(Value a2_35349, Value b_35350, Value col_35351, Value x_35352, Value y02_35353, double z0_35354, Value y12_35355, double z1_35356, Value L3_35322, Value at14_35323) { 
Value oa_35357 = ({ const Value t68789[] = {a2_35349}; call(x_35352, undefined, t68789, uint32_t(1)); }); Value ob_35358 = ({ const Value t68790[] = {b_35350}; call(x_35352, undefined, t68790, uint32_t(1)); });
(void)({ const Value t68791 = L3_35322; ({ const Value t68792[] = {({ const Value t68793[] = {a2_35349, add(oa_35357, Value(z0_35354)), add(get(a2_35349, NM(200), SITE(42637)), y02_35353)}; call(at14_35323, undefined, t68793, uint32_t(3)); }), ({ const Value t68794[] = {b_35350, add(ob_35358, Value(z0_35354)), add(get(b_35350, NM(200), SITE(42638)), y02_35353)}; call(at14_35323, undefined, t68794, uint32_t(3)); }), ({ const Value t68795[] = {b_35350, add(ob_35358, Value(z1_35356)), add(get(b_35350, NM(200), SITE(42639)), y12_35355)}; call(at14_35323, undefined, t68795, uint32_t(3)); }), ({ const Value t68796[] = {a2_35349, add(oa_35357, Value(z1_35356)), add(get(a2_35349, NM(200), SITE(42640)), y12_35355)}; call(at14_35323, undefined, t68796, uint32_t(3)); }), col_35351, Value(3.0)}; invoke(t68791, NM(1626), SITE(42641), t68792, uint32_t(6)); }); });
return undefined;
}
// clearOf 110111
Value w4257(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_35398 = c.fn->held_()[0];  Value X_35401 = c[0]; Value r_35402 = c[1]; 
return ({ const Value t68845[] = {list5_35398, X_35401, r_35402}; call(G.clear_313, undefined, t68845, uint32_t(3)); });
}
// hh 110127
double f4258(Value X_35414, double H6_35393, Value a0_35405, Value b0_35406) { Globals& G = *now_; 
return (H6_35393 * num(({ const Value t68846[] = {Value(({ double t68847 = (num(X_35414) - num(a0_35405)); Jmin(t68847, (num(b0_35406) - num(X_35414))); })), Value(0.0), Value(190.0)}; call(G.ease_225, undefined, t68846, uint32_t(3)); })));
}
Value w4258(const Call& c) { (void)c; const double H6_35393 = num(c.fn->held_()[0]); const Value a0_35405 = c.fn->held_()[1]; const Value b0_35406 = c.fn->held_()[2]; return Value(f4258(c[0], H6_35393, a0_35405, b0_35406)); }
// function 113136
Value w4401(const Call& c) { (void)c;   const Value l_36191 = c.fn->held_()[0]; const Value o_36190 = c.fn->held_()[1];  Value a2_36192 = restArgs(c, 0); 
(void)({ const Value t70563 = l_36191; ({ const Value t70564[] = {a2_36192}; invoke(t70563, NM(2), SITE(43671), t70564, uint32_t(1)); }); });
(void)({ Arr* t70565 = array(1); spread(t70565, a2_36192); const Value t70565r = call(o_36190, undefined, t70565->a, uint32_t(t70565->n)); keep(t70565); t70565r; });
return undefined;
}
// function 133636
Value w4671(const Call& c) { (void)c;     Value n4_37683 = c[0]; 
return Value((num(n4_37683) * 0.5));
}
// knows 151057
Value f4857(Value s2_38813, Value k_38814, double v_38815) { if (missing(v_38815)) v_38815 = 1.0; 
(void)({ const double t75083 = v_38815; put(({ const Value t75082 = get(s2_38813, NM(1926), SITE(46532)); Value t75081 = get(t75082, NM(1877), SITE(46530)); if (!truthy(t75081)) { t75081 = Value(object()); set(t75082, NM(1877), t75081, SITE(46531)); } t75081; }), k_38814, Value(t75083)); t75083; });
return undefined;
}
// restOf 151309
Value f4905(Value c2_38936, Box* round53_38598, Box* HANDS2_38566) { Globals& G = *now_; 
Value l_38937 = ({ const Value t75445 = get(({ Value t75444 = G.KITS_92; element(t75444, get(get(c2_38936, NM(449), SITE(46836)), NM(135), SITE(46837))); }), NM(626), SITE(46838)); ({ const Value t75446[] = {Value(function(w4906, "", 1, {c2_38936}, 2))}; invoke(t75445, NM(52), SITE(46839), t75446, uint32_t(1)); }); });
return made(SHAPE(730), {({ const Value t75447[] = {({ const Value t75448 = l_38937; ({ const Value t75449[] = {Value(function(w4907, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_38566), 0)}, 2)), Value(0.0)}; invoke(t75448, NM(498), SITE(46840), t75449, uint32_t(2)); }); })}; call(round53_38598->v, undefined, t75447, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t75450 = l_38937; ({ const Value t75451[] = {Value(function(w4908, "", 2, {}, 2)), Value(0.0)}; invoke(t75450, NM(498), SITE(46841), t75451, uint32_t(2)); }); })) / 8.0))))});
}
// function 151501
Value w4923(const Call& c) { (void)c;     Value t2_38967 = c[0]; 
return get(t2_38967, NM(64), SITE(46916));
}
// function 153464
Value w5041(const Call& c) { (void)c;   const Value now4_39386 = c.fn->held_()[0];  Value l_39392 = c[0]; 
return Value(less(get(l_39392, NM(871), SITE(48016)), now4_39386, 3));
}
// situation 153626
Value f5063(Value s2_39460) { Globals& G = *now_; 
Value seen2_39461 = ({ const Value t76920 = get(s2_39460, NM(1926), SITE(48159)); Value t76919 = get(t76920, NM(1018), SITE(48157)); if (!truthy(t76919)) { t76919 = Value(array()); set(t76920, NM(1018), t76919, SITE(48158)); } t76919; }); Value free__39462 = ({ const Value t76923 = ({ const Value t76921 = global(NM(50), SITE(48160)); ({ const Value t76922[] = {G.SITS2_4784}; invoke(t76921, NM(442), SITE(48161), t76922, uint32_t(1)); }); }); ({ const Value t76924[] = {Value(function(w5064, "", 1, {seen2_39461, s2_39460}, 2))}; invoke(t76923, NM(52), SITE(48162), t76924, uint32_t(1)); }); });
if (less(lengthOf(seen2_39461, SITE(48163)), Value(13.0), 1)) {
(void)({ const Value t76925 = seen2_39461; ({ const Value t76926[] = {Value(0.0), Value(8.0)}; invoke(t76925, NM(318), SITE(48164), t76926, uint32_t(2)); }); });
}
Value k_39463 = ({ const Value t76927[] = {s2_39460, free__39462}; call(G.pick4_4609, undefined, t76927, uint32_t(2)); });
if (!truthy(k_39463)) {
return null;
}
(void)({ const Value t76928 = seen2_39461; ({ const Value t76929[] = {k_39463}; invoke(t76928, NM(2), SITE(48165), t76929, uint32_t(1)); }); });
Value q2_39464 = element(G.SITS2_4784, k_39463); Value id_39465 = ({ const Value t76935 = get(q2_39464, NM(49), SITE(48166)); truthy(t76935) ? t76935 : (truthy(get(q2_39464, NM(909), SITE(48170))) ? ({ const Value t76930[] = {s2_39460, ({ const Value t76933 = ({ const Value t76931 = global(NM(50), SITE(48167)); ({ const Value t76932[] = {G.RIVALS_4668}; invoke(t76931, NM(442), SITE(48168), t76932, uint32_t(1)); }); }); ({ const Value t76934[] = {Value(function(w5065, "", 1, {s2_39460}, 2))}; invoke(t76933, NM(52), SITE(48169), t76934, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76930, uint32_t(2)); }) : null); }); Value r_39466 = ({ const Value t76936 = element(G.RIVALS_4668, id_39465); truthy(t76936) ? t76936 : s2_39460; });
return made(SHAPE(783), {k_39463, id_39465, ({ const Value t76937 = q2_39464; ({ const Value t76938[] = {r_39466}; invoke(t76937, NM(1939), SITE(48171), t76938, uint32_t(1)); }); }), ({ const Value t76939 = q2_39464; ({ const Value t76940[] = {r_39466}; invoke(t76939, NM(37), SITE(48172), t76940, uint32_t(1)); }); }), get(q2_39464, NM(95), SITE(48173)), (equal(Value(kindOf(get(q2_39464, NM(96), SITE(48176)))), TX(111)) ? ({ const Value t76941 = q2_39464; ({ const Value t76942[] = {r_39466}; invoke(t76941, NM(96), SITE(48174), t76942, uint32_t(1)); }); }) : get(q2_39464, NM(96), SITE(48175)))});
}
// eventInfo 154603
Value f5078(Value s2_39525, Value key7_39526) { Globals& G = *now_; 
const Value t77091 = listOf(({ const Value t77089 = key7_39526; ({ const Value t77090[] = {TX(115)}; invoke(t77089, NM(20), SITE(48301), t77090, uint32_t(1)); }); })); Value k_39527 = element(t77091, 0.0); Value x_39528 = element(t77091, 1.0); Value q2_39529 = made(SHAPE(786), {key7_39526, k_39527});
if (equal(k_39527, TX(3228))) {
return ({ Obj* t77092 = object(8); copyInto(t77092, q2_39529); t77092->put(NM(64), (equal(x_39528, TX(3235)) ? TX(3233) : TX(3234))); t77092->put(NM(263), TX(2962)); t77092->put(NM(2018), Value(G.FRIDAY_4662)); t77092->put(NM(1337), Value(2.0)); t77092->put(NM(2091), Value(6.0)); t77092->put(NM(962), Value(0.0)); t77092->put(NM(37), (equal(x_39528, TX(3235)) ? TX(3236) : TX(3237))); Value{t77092}; });
}
if (equal(k_39527, TX(528))) {
{
Value c2_39530 = element(G.CLASSES_4651, x_39528);
return ({ Obj* t77093 = object(15); copyInto(t77093, q2_39529); t77093->put(NM(2058), x_39528); t77093->put(NM(64), glue({TX(3238), Value((num(get(s2_39525, NM(1901), SITE(48302))) / 2.0)), TX(2680), get(c2_39530, NM(64), SITE(48303))})); t77093->put(NM(263), TX(2961)); t77093->put(NM(2018), get(c2_39530, NM(2018), SITE(48304))); t77093->put(NM(2092), get(c2_39530, NM(2092), SITE(48305))); t77093->put(NM(2019), get(c2_39530, NM(2019), SITE(48306))); t77093->put(NM(1337), Value(2.0)); t77093->put(NM(2091), Value(1.0)); t77093->put(NM(962), Value(4.0)); t77093->put(NM(2053), Value(true)); t77093->put(NM(1054), get(c2_39530, NM(1054), SITE(48307))); t77093->put(NM(624), get(c2_39530, NM(624), SITE(48308))); t77093->put(NM(635), get(c2_39530, NM(635), SITE(48309))); t77093->put(NM(37), glue({TX(3239), (less(get(c2_39530, NM(1054), SITE(48311)), Value(8.0), 0) ? TX(2) : add(({ const Value t77094[] = {get(c2_39530, NM(1054), SITE(48310))}; call(G.sec5_4606, undefined, t77094, uint32_t(1)); }), TX(3240))), (less(get(c2_39530, NM(624), SITE(48314)), Value(25.0), 0) ? add(({ Value t77096 = add((less(get(c2_39530, NM(1054), SITE(48312)), Value(8.0), 0) ? TX(17) : TX(3241)), TX(3242)); add(t77096, ({ const Value t77095[] = {get(c2_39530, NM(624), SITE(48313))}; call(G.sec5_4606, undefined, t77095, uint32_t(1)); })); }), TX(2683)) : TX(2)), TX(2801)})); Value{t77093}; });
}
}
if (equal(k_39527, TX(3165))) {
{
Value g_39531 = element(G.GROUPS2_4653, x_39528);
return ({ Obj* t77097 = object(13); copyInto(t77097, q2_39529); t77097->put(NM(2093), x_39528); t77097->put(NM(64), glue({TX(3243), get(g_39531, NM(64), SITE(48315))})); t77097->put(NM(263), TX(2961)); t77097->put(NM(2018), get(g_39531, NM(2018), SITE(48316))); t77097->put(NM(2019), get(g_39531, NM(2019), SITE(48317))); t77097->put(NM(1337), Value(2.0)); t77097->put(NM(2091), Value(1.0)); t77097->put(NM(962), Value(3.0)); t77097->put(NM(1391), get(g_39531, NM(1391), SITE(48318))); t77097->put(NM(1738), Value(true)); t77097->put(NM(635), get(g_39531, NM(635), SITE(48319))); t77097->put(NM(37), (equal(x_39528, TX(3250)) ? TX(3244) : glue({TX(3245), (equal(x_39528, TX(2578)) ? TX(3246) : TX(3247)), TX(3248), ({ const Value t77098[] = {Value((num(({ const Value t77099 = global(NM(14), SITE(48320)); ({ Arr* t77100 = array(1); spread(t77100, ({ const Value t77101 = get(g_39531, NM(1391), SITE(48321)); ({ const Value t77102[] = {Value(function(w5079, "", 1, {}, 2))}; invoke(t77101, NM(16), SITE(48322), t77102, uint32_t(1)); }); })); const Value t77100r = invoke(t77099, NM(287), SITE(48323), t77100->a, uint32_t(t77100->n)); keep(t77100); t77100r; }); })) * 0.985))}; call(G.sec5_4606, undefined, t77098, uint32_t(1)); }), TX(3249)}))); Value{t77097}; });
}
}
if (equal(k_39527, TX(192))) {
return ({ Obj* t77103 = object(15); copyInto(t77103, q2_39529); t77103->put(NM(56), TX(3026)); t77103->put(NM(1746), TX(192)); t77103->put(NM(364), TX(2409)); t77103->put(NM(64), element(get(G.SAY2_3312, NM(2094), SITE(48324)), 0.0)); t77103->put(NM(263), TX(2962)); t77103->put(NM(2018), Value(40.0)); t77103->put(NM(2019), listed({Value(500.0), Value(180.0), Value(70.0)})); t77103->put(NM(1337), Value(5.0)); t77103->put(NM(2091), Value(0.0)); t77103->put(NM(962), Value(3.0)); t77103->put(NM(2053), Value(true)); t77103->put(NM(1324), Value(true)); t77103->put(NM(635), Value(2.0)); t77103->put(NM(37), TX(3251)); Value{t77103}; });
}
if (equal(k_39527, TX(3227))) {
return ({ Obj* t77104 = object(13); copyInto(t77104, q2_39529); t77104->put(NM(56), TX(3026)); t77104->put(NM(64), TX(3252)); t77104->put(NM(263), TX(2961)); t77104->put(NM(2018), Value(25.0)); t77104->put(NM(2019), listed({Value(200.0), Value(50.0), Value(0.0)})); t77104->put(NM(1337), Value(0.0)); t77104->put(NM(2091), Value(1.0)); t77104->put(NM(962), Value(2.0)); t77104->put(NM(2053), Value(true)); t77104->put(NM(857), Value(true)); t77104->put(NM(635), Value(3.0)); t77104->put(NM(37), TX(3253)); Value{t77104}; });
}
if (equal(k_39527, TX(3026))) {
return ({ Obj* t77105 = object(12); copyInto(t77105, q2_39529); t77105->put(NM(64), TX(3254)); t77105->put(NM(263), TX(2961)); t77105->put(NM(2018), Value(50.0)); t77105->put(NM(2019), listed({Value(1000.0), Value(350.0), Value(140.0)})); t77105->put(NM(1337), Value(0.0)); t77105->put(NM(2091), Value(0.0)); t77105->put(NM(962), Value(3.0)); t77105->put(NM(2053), Value(true)); t77105->put(NM(1324), Value(true)); t77105->put(NM(635), Value(5.0)); t77105->put(NM(37), TX(3255)); Value{t77105}; });
}
if (truthy(({ const bool t77106 = equal(k_39527, TX(3256)); !t77106 ? Value(t77106) : x_39528; }))) {
return ({ Obj* t77107 = object(14); copyInto(t77107, q2_39529); t77107->put(NM(64), TX(3257)); t77107->put(NM(263), TX(2961)); t77107->put(NM(2018), Value(600.0)); t77107->put(NM(2092), Value(150.0)); t77107->put(NM(2019), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t77107->put(NM(1337), Value(2.0)); t77107->put(NM(2091), Value(1.0)); t77107->put(NM(962), Value(6.0)); t77107->put(NM(2053), Value(true)); t77107->put(NM(1435), Value(0.62)); t77107->put(NM(635), Value(25.0)); t77107->put(NM(2095), Value(200.0)); t77107->put(NM(37), TX(3258)); Value{t77107}; });
}
if (equal(k_39527, TX(3256))) {
return ({ Obj* t77108 = object(14); copyInto(t77108, q2_39529); t77108->put(NM(64), TX(3259)); t77108->put(NM(263), TX(2961)); t77108->put(NM(2018), Value(250.0)); t77108->put(NM(2092), Value(75.0)); t77108->put(NM(2019), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t77108->put(NM(1337), Value(2.0)); t77108->put(NM(2091), Value(1.0)); t77108->put(NM(962), Value(5.0)); t77108->put(NM(2053), Value(true)); t77108->put(NM(1435), Value(0.8)); t77108->put(NM(635), Value(12.0)); t77108->put(NM(2095), Value(120.0)); t77108->put(NM(37), TX(3260)); Value{t77108}; });
}
if (equal(k_39527, TX(2448))) {
{
Value w_39533 = (equal(x_39528, TX(182)) ? G.VILLAGE_4750 : ({ Value t77110; t77110 = ({ const Value t77111 = element(G.LAND_4749, x_39528); if (t77111.none()) goto L77109; get(t77111, NM(1448), SITE(48325)); }); L77109: t77110; }));
return ({ const Value t77125 = w_39533; !truthy(t77125) ? t77125 : ({ Obj* t77112 = object(18); copyInto(t77112, q2_39529); t77112->put(NM(56), TX(3256)); t77112->put(NM(1448), ({ const Value t77113 = get(w_39533, NM(78), SITE(48326)); truthy(t77113) ? t77113 : x_39528; })); t77112->put(NM(1746), ({ const Value t77114 = get(w_39533, NM(1746), SITE(48327)); truthy(t77114) ? t77114 : TX(2); })); t77112->put(NM(364), ({ const Value t77115 = get(w_39533, NM(364), SITE(48328)); truthy(t77115) ? t77115 : TX(2); })); t77112->put(NM(64), get(w_39533, NM(64), SITE(48329))); t77112->put(NM(263), TX(2961)); t77112->put(NM(2018), get(w_39533, NM(2018), SITE(48330))); t77112->put(NM(2019), ({ const Value t77117 = ({ Arr* t77116 = array(2); spread(t77116, get(w_39533, NM(2019), SITE(48331))); t77116->push(Value(0.0)); Value{t77116}; }); ({ const Value t77118[] = {Value(0.0), Value(5.0)}; invoke(t77117, NM(211), SITE(48332), t77118, uint32_t(2)); }); })); t77112->put(NM(1337), get(w_39533, NM(1337), SITE(48333))); t77112->put(NM(2091), Value(1.0)); t77112->put(NM(962), Value(4.0)); t77112->put(NM(2053), Value(true)); t77112->put(NM(1435), Value(0.95)); t77112->put(NM(635), Value(8.0)); t77112->put(NM(1501), get(w_39533, NM(1501), SITE(48334))); t77112->put(NM(2095), ({ const Value t77119[] = {Value((80.0 + (num(get(w_39533, NM(1501), SITE(48335))) * 0.45)))}; call(G.round52_4605, undefined, t77119, uint32_t(1)); })); t77112->put(NM(37), glue({get(w_39533, NM(37), SITE(48336)), TX(197), (truthy(get(w_39533, NM(78), SITE(48345))) ? glue({TX(3261), get(w_39533, NM(1501), SITE(48337)), TX(1834)}) : (equal(x_39528, G.here_4776) ? glue({get(w_39533, NM(1501), SITE(48338)), TX(3262)}) : (truthy(({ const Value t77124 = ({ const Value t77120 = listed({TX(35), TX(42)}); ({ const Value t77121[] = {x_39528}; invoke(t77120, NM(277), SITE(48343), t77121, uint32_t(1)); }); }); !truthy(t77124) ? t77124 : ({ const Value t77122 = listed({TX(35), TX(42)}); ({ const Value t77123[] = {G.here_4776}; invoke(t77122, NM(277), SITE(48344), t77123, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND_4749, x_39528), NM(64), SITE(48339)), TX(2680), get(w_39533, NM(1501), SITE(48340)), TX(3262)}) : glue({get(element(G.LAND_4749, x_39528), NM(64), SITE(48341)), TX(3263), get(w_39533, NM(1501), SITE(48342)), TX(1834)})))), TX(2801)})); Value{t77112}; }); });
}
}
if (equal(k_39527, TX(3226))) {
return ({ Obj* t77126 = object(9); copyInto(t77126, q2_39529); t77126->put(NM(64), TX(3264)); t77126->put(NM(263), TX(2961)); t77126->put(NM(2018), Value(150.0)); t77126->put(NM(1337), Value(num(x_39528))); t77126->put(NM(2091), Value(0.0)); t77126->put(NM(962), Value(0.0)); t77126->put(NM(1450), Value(2.0)); t77126->put(NM(37), glue({TX(3265), ({ Value t77127 = listed({TX(2), TX(2), TX(2), TX(3266), TX(3267)}); element(t77127, num(x_39528)); }), TX(3268)})); Value{t77126}; });
}
if (equal(k_39527, TX(3172))) {
return ({ Obj* t77128 = object(12); copyInto(t77128, q2_39529); t77128->put(NM(64), (truthy(({ const Value t77134 = ({ const Value t77129 = G.GROUPC_4819; ({ const Value t77130[] = {Value(num(x_39528))}; invoke(t77129, NM(277), SITE(48346), t77130, uint32_t(1)); }); }); !truthy(t77134) ? t77134 : ({ const Value t77131 = G.GROUPC_4819; ({ const Value t77132[] = {({ const Value t77133[] = {Value(num(x_39528))}; call(G.foeOf_4820, undefined, t77133, uint32_t(1)); })}; invoke(t77131, NM(277), SITE(48347), t77132, uint32_t(1)); }); }); })) ? TX(3269) : TX(3270))); t77128->put(NM(263), TX(2961)); t77128->put(NM(2018), Value(0.0)); t77128->put(NM(1337), Value(2.0)); t77128->put(NM(2091), Value(1.0)); t77128->put(NM(962), Value(1.0)); t77128->put(NM(1738), Value(true)); t77128->put(NM(910), Value(num(x_39528))); t77128->put(NM(2019), listed({Value(2000.0), Value(1000.0)})); t77128->put(NM(635), Value(8.0)); t77128->put(NM(37), glue({TX(3271), ({ const Value t77135[] = {Value(num(x_39528))}; call(G.carName_4621, undefined, t77135, uint32_t(1)); }), TX(3272), ({ const Value t77136[] = {({ const Value t77137[] = {Value(num(x_39528))}; call(G.foeOf_4820, undefined, t77137, uint32_t(1)); })}; call(G.carName_4621, undefined, t77136, uint32_t(1)); }), TX(3273)})); Value{t77128}; });
}
if (equal(k_39527, TX(3229))) {
{
Value g_39534 = ({ Value t77138 = get(s2_39525, NM(1935), SITE(48348)); element(t77138, num(x_39528)); });
if (!truthy(g_39534)) {
return null;
}
return ({ Obj* t77139 = object(10); copyInto(t77139, q2_39529); t77139->put(NM(64), glue({TX(3274), get(({ Value t77140 = G.RIVALS_4668; element(t77140, get(g_39534, NM(1757), SITE(48349))); }), NM(115), SITE(48350))})); t77139->put(NM(263), TX(2962)); t77139->put(NM(2018), Value(0.0)); t77139->put(NM(1337), get(g_39534, NM(1337), SITE(48351))); t77139->put(NM(2091), Value(0.0)); t77139->put(NM(962), Value(1.0)); t77139->put(NM(236), g_39534); t77139->put(NM(1738), Value(true)); t77139->put(NM(37), (truthy(get(g_39534, NM(808), SITE(48353))) ? TX(3275) : glue({({ const Value t77141[] = {get(g_39534, NM(2067), SITE(48352))}; call(G.money_4604, undefined, t77141, uint32_t(1)); }), TX(3276)}))); Value{t77139}; });
}
}
return null;
}
// seasonEnd 155424
Value f5155(Value s2_39834) { Globals& G = *now_; 
Value o_39835 = made(SHAPE(818), {get(s2_39834, NM(395), SITE(49874)), Value(array()), get(s2_39834, NM(1949), SITE(49875)), Value(array())});
for (Walk t78567(({ const Value t78568 = global(NM(50), SITE(49876)); ({ const Value t78569[] = {G.CLASSES_4651}; invoke(t78568, NM(442), SITE(49877), t78569, uint32_t(1)); }); })); t78567.next();) { Value c2_39837 = t78567.now();
{
Value l_39838 = f4997(s2_39834, c2_39837); Value k_39839 = ({ const Value t78570 = l_39838; ({ const Value t78571[] = {Value(function(w5156, "", 1, {}, 2))}; invoke(t78570, NM(500), SITE(49878), t78571, uint32_t(1)); }); });
if ((less(k_39839, Value(0.0), 3) && less(get(element(l_39838, k_39839), NM(2031), SITE(49879)), Value(16.0), 1))) {
{
(void)({ const Value t78572 = get(o_39835, NM(2152), SITE(49880)); ({ const Value t78573[] = {made(SHAPE(819), {c2_39837, lengthOf(({ const Value t78577 = ({ const Value t78574 = global(NM(50), SITE(49881)); ({ const Value t78575[] = {({ const Value t78576 = get(element(get(s2_39834, NM(2031), SITE(49882)), c2_39837), NM(2059), SITE(49883)); truthy(t78576) ? t78576 : Value(object()); })}; invoke(t78574, NM(1296), SITE(49884), t78575, uint32_t(1)); }); }); ({ const Value t78578[] = {global(NM(501), SITE(49885))}; invoke(t78577, NM(52), SITE(49886), t78578, uint32_t(1)); }); }), SITE(49887)), add(k_39839, Value(1.0)), get(element(l_39838, k_39839), NM(2031), SITE(49888)), get(element(l_39838, 0.0), NM(64), SITE(49889))})}; invoke(t78572, NM(2), SITE(49890), t78573, uint32_t(1)); }); });
if (equal(k_39839, Value(0.0))) {
{
(void)({ const Value t78579 = get(o_39835, NM(1939), SITE(49891)); ({ const Value t78580[] = {c2_39837}; invoke(t78579, NM(2), SITE(49892), t78580, uint32_t(1)); }); });
(void)({ const Value t78581 = get(s2_39834, NM(2037), SITE(49893)); ({ const Value t78582[] = {made(SHAPE(820), {get(s2_39834, NM(395), SITE(49894)), c2_39837})}; invoke(t78581, NM(2), SITE(49895), t78582, uint32_t(1)); }); });
if (!equal(c2_39837, TX(3581))) {
(void)({ Value t78586 = ({ const Value t78584 = get(s2_39834, NM(1926), SITE(49899)); Value t78583 = get(t78584, NM(635), SITE(49897)); if (!truthy(t78583)) { t78583 = Value(object()); set(t78584, NM(635), t78583, SITE(49898)); } t78583; }); ({ const Value t78585 = get(s2_39834, NM(395), SITE(49896)); put(t78586, c2_39837, t78585); t78585; }); });
}
(void)({ const Value t78587[] = {s2_39834, Value(10.0)}; call(G.known2_4685, undefined, t78587, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4652, k_39839))) {
(void)({ const Value t78591 = ({ Value t78590 = ({ const Value t78588 = get(o_39835, NM(2154), SITE(49900)); truthy(t78588) ? t78588 : Value(0.0); }); add(t78590, f4982(s2_39834, Value(({ Value t78589 = get(element(G.CLASSES_4651, c2_39837), NM(1939), SITE(49901)); (num(t78589) * num(element(G.FUND_4652, k_39839))); })), TX(3022), Value(false))); }); set(o_39835, NM(2154), t78591, SITE(49902)); t78591; });
}
}
}
}
}
(void)({ const Value t78595 = ({ const Value t78594 = ({ const Value t78592 = get(o_39835, NM(1939), SITE(49903)); ({ const Value t78593[] = {TX(3581)}; invoke(t78592, NM(277), SITE(49904), t78593, uint32_t(1)); }); }); !truthy(t78594) ? t78594 : Value(!truthy(get(get(s2_39834, NM(1926), SITE(49905)), NM(1801), SITE(49906)))); }); set(o_39835, NM(2155), t78595, SITE(49907)); t78595; });
if (truthy(get(o_39835, NM(2155), SITE(49908)))) {
(void)({ Value t78597 = get(s2_39834, NM(1926), SITE(49910)); ({ const Value t78596 = get(s2_39834, NM(395), SITE(49909)); set(t78597, NM(1801), t78596, SITE(49911)); t78596; }); });
}
(void)({ const Value t78600 = (truthy(lengthOf(get(o_39835, NM(2152), SITE(49914)), SITE(49915))) ? ({ const Value t78598 = get(o_39835, NM(2152), SITE(49912)); ({ const Value t78599[] = {Value(function(w5157, "", 1, {}, 2))}; invoke(t78598, NM(16), SITE(49913), t78599, uint32_t(1)); }); }) : listed({TX(3582)})); set(o_39835, NM(246), t78600, SITE(49916)); t78600; });
Value main_39836 = ({ const Value t78601 = get(o_39835, NM(2152), SITE(49917)); ({ const Value t78602[] = {Value(function(w5158, "", 1, {}, 2))}; invoke(t78601, NM(52), SITE(49918), t78602, uint32_t(1)); }); });
for (Walk t78603((truthy(lengthOf(main_39836, SITE(49921))) ? main_39836 : ({ const Value t78604 = get(o_39835, NM(2152), SITE(49919)); ({ const Value t78605[] = {Value(0.0), Value(1.0)}; invoke(t78604, NM(211), SITE(49920), t78605, uint32_t(2)); }); }))); t78603.next();) { Value p_39843 = t78603.now();
(void)({ const Value t78606[] = {s2_39834, glue({TX(3583), (equal(get(p_39843, NM(929), SITE(49928)), Value(1.0)) ? glue({get(({ Value t78607 = G.CLASSES_4651; element(t78607, get(p_39843, NM(2058), SITE(49922))); }), NM(64), SITE(49923)), TX(3584)}) : glue({({ const Value t78608[] = {({ const Value t78609[] = {get(p_39843, NM(929), SITE(49924))}; call(G.nth_4836, undefined, t78609, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78608, uint32_t(1)); }), TX(3474), get(({ Value t78610 = G.CLASSES_4651; element(t78610, get(p_39843, NM(2058), SITE(49925))); }), NM(64), SITE(49926)), TX(2762), get(p_39843, NM(457), SITE(49927)), TX(3585)}))}), (equal(get(p_39843, NM(929), SITE(49929)), Value(1.0)) ? TX(2786) : TX(2))}; call(G.note_4681, undefined, t78606, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_39835, NM(2152), SITE(49930)), SITE(49931)))) {
(void)({ const Value t78611[] = {s2_39834, TX(3586)}; call(G.note_4681, undefined, t78611, uint32_t(2)); });
}
if (truthy(get(o_39835, NM(2155), SITE(49932)))) {
(void)({ const Value t78612[] = {s2_39834, TX(3587), TX(2786)}; call(G.note_4681, undefined, t78612, uint32_t(3)); });
}
if (f5159(s2_39834, o_39835)) {
(void)({ const Value t78613 = get(o_39835, NM(246), SITE(49933)); ({ const Value t78614[] = {glue({TX(3588), ({ const Value t78615[] = {Value(33.0)}; call(G.carName_4621, undefined, t78615, uint32_t(1)); }), TX(3589)})}; invoke(t78613, NM(2), SITE(49934), t78614, uint32_t(1)); }); });
}
(void)({ const Value t78616 = o_39835; set(s2_39834, NM(479), t78616, SITE(49935)); t78616; });
return undefined;
}
// car3 155576
Value f5175(Value c2_39879) { Globals& G = *now_; 
if ((!truthy(c2_39879) || !truthy(({ Value t78788 = G.CARS4_4615; element(t78788, get(c2_39879, NM(110), SITE(50086))); })))) {
return undefined;
}
Value w_39880 = ({ const Value t78789[] = {Value((1.0 - (num(({ Value t78791 = ({ Value t78790 = get(c2_39879, NM(1840), SITE(50087)); add(t78790, get(c2_39879, NM(1847), SITE(50088))); }); add(t78791, get(c2_39879, NM(6), SITE(50089))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp29_4600, undefined, t78789, uint32_t(3)); });
(void)({ const Value t78793 = c2_39879; Value t78792 = get(t78793, NM(1933), SITE(50090)); if (t78792.none()) { t78792 = Value((Jround((({ double t78798 = ({ Value t78796 = ({ const Value t78795 = ({ Value t78794 = G.ODO_4689; element(t78794, get(c2_39879, NM(110), SITE(50092))); }); truthy(t78795) ? t78795 : Value(0.0); }); (num(t78796) * (0.65 + (0.7 * num(w_39880)))); }); (t78798 * (0.9 + (0.02 * ({ const double t78797 = Jmod((num(get(c2_39879, NM(49), SITE(50093))) * 7.0), 10.0); truthy(t78797) ? t78797 : 0.0; })))); }) / 100.0)) * 100.0)); set(t78793, NM(1933), t78792, SITE(50091)); } t78792; });
(void)({ const Value t78800 = c2_39879; Value t78799 = get(t78800, NM(1200), SITE(50094)); if (t78799.none()) { t78799 = get(c2_39879, NM(1933), SITE(50096)); set(t78800, NM(1200), t78799, SITE(50095)); } t78799; });
(void)({ const Value t78802 = c2_39879; Value t78801 = get(t78802, NM(1973), SITE(50097)); if (t78801.none()) { t78801 = Value(Jround(Jmin(45.0, (num(({ const Value t78803 = get(c2_39879, NM(1450), SITE(50099)); truthy(t78803) ? t78803 : Value(0.0); })) * 0.5)))); set(t78802, NM(1973), t78801, SITE(50098)); } t78801; });
return undefined;
}
Value w5175(const Call& c) { (void)c;  return Value(f5175(c[0])); }
// function 155618
Value w5196(const Call& c) { (void)c;     Value x_39928 = c[0]; 
return element(x_39928, 1.0);
}
// function 156521
Value w5238(const Call& c) { (void)c;     Value p2_40096 = c[0]; 
return f1767(p2_40096, Value(22.0), made(SHAPE(835), {Value(0.0)}));
}
// function 156659
Value w5257(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40179 = c[0]; 
(void)({ const Value t79592 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t79593[] = {Value(function(w5258, "", 2, {p2_40179, s2_40132}, 2))}; invoke(t79592, NM(21), SITE(50681), t79593, uint32_t(1)); }); });
return undefined;
}
// function 157597
Value w5335(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40424 = c.fn->held_()[0];  Value p2_40433 = c[0]; 
return ({ const Value t80127[] = {p2_40433, made(SHAPE(850), {get(G16_40424, NM(116), SITE(51041)), Value(1.0)})}; call(G.gearbox_1517, undefined, t80127, uint32_t(2)); });
}
// function 157604
Value w5339(const Call& c) { (void)c;   const Value c2_40435 = c.fn->held_()[0];  const Value t80141 = listOf(c[0]); Value t_40446 = element(t80141, 0.0); Value q2_40447 = element(t80141, 2.0); 
return listed({t_40446, ({ const Value t80142 = get(c2_40435, NM(1357), SITE(51052)); truthy(t80142) ? t80142 : get(c2_40435, NM(909), SITE(51053)); }), q2_40447});
}
// function 157613
Value w5341(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_40441 = c.fn->held_()[0]; const Value t_40448 = c.fn->held_()[1]; const double run9_40449 = num(c.fn->held_()[2]); const Value y02_40444 = c.fn->held_()[3];  Value p_40453 = c[0]; 
(void)({ const Value t80155 = p_40453; ({ const Value t80156[] = {Value((num(ex_40441) - 0.23)), Value(0.0), Value(function(w5342, "", 1, {t_40448}, 2))}; invoke(t80155, NM(431), SITE(51059), t80156, uint32_t(3)); }); });
if ((run9_40449 > 0.03)) {
(void)({ const Value t80157 = p_40453; ({ const Value t80158[] = {listed({listed({ex_40441, y02_40444}), listed({add(ex_40441, Value((0.005 * std::sin((num(t_40448) * 23.0))))), ({ const Value t80159[] = {y02_40444, Value(0.1), ({ const Value t80160[] = {t_40448, Value(0.6), Value(0.8)}; call(G.S16_4935, undefined, t80160, uint32_t(3)); })}; call(G.mix21_4932, undefined, t80159, uint32_t(3)); })})}), TX(3935), Value((0.008 + (0.016 * run9_40449)))}; invoke(t80157, NM(183), SITE(51060), t80158, uint32_t(3)); }); });
}
return undefined;
}
// view 157653
Value w5356(const Call& c) { (void)c;   const Value G16_40478 = c.fn->held_()[0]; const Value a2_40489 = c.fn->held_()[1];  Value t_40505 = c[0]; 
return (less(t_40505, Value(8.7), 0) ? listed({add(get(G16_40478, NM(534), SITE(51101)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t80243 = a2_40489; ({ const Value t80244[] = {t_40505}; invoke(t80243, NM(322), SITE(51102), t80244, uint32_t(1)); }); }));
}
// function 158965
Value w5463(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40902 = c[0]; 
(void)({ const Value t81314 = p2_40902; ({ const Value t81315[] = {TX(4136), Value(0.17), Value(0.06), Value(0.2), ({ const Value t81316[] = {TX(4132)}; call(dim12_40819, undefined, t81316, uint32_t(1)); })}; invoke(t81314, NM(122), SITE(51666), t81315, uint32_t(5)); }); });
return undefined;
}
// function 159720
Value w5512(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40978 = c.fn->held_()[0];  Value p2_41045 = c[0]; 
return ({ const Value t81909[] = {p2_41045, made(SHAPE(280), {Value((truthy(get(get(H6_40978, NM(35), SITE(51969)), NM(2221), SITE(51970))) ? 2.0 : (truthy(get(get(H6_40978, NM(35), SITE(51967)), NM(1785), SITE(51968))) ? 1.0 : 0.0)))})}; call(G.overall_5065, undefined, t81909, uint32_t(2)); });
}
// view 161007
Value w5614(const Call& c) { Globals& G = *now_; (void)c;   const double x02_41309 = num(c.fn->held_()[0]); const double mid5_41311 = num(c.fn->held_()[1]);  Value t_41312 = c[0]; 
return (truthy(({ const Value t82682[] = {t_41312, Value(7.4), Value(10.6)}; call(G.on6_5089, undefined, t82682, uint32_t(3)); })) ? listed({Value((x02_41309 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t82678[] = {Value((mid5_41311 - 0.45)), Value(mid5_41311), ({ const Value t82679[] = {t_41312, Value(4.0), Value(5.4)}; call(G.S19_5088, undefined, t82679, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82678, uint32_t(3)); }), Value(1.15), ({ const Value t82680[] = {Value(1.12), Value(1.3), ({ const Value t82681[] = {t_41312, Value(4.0), Value(5.4)}; call(G.S19_5088, undefined, t82681, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82680, uint32_t(3)); })}));
}
// pads 161618
Value f5770(Value c2_41873) { Globals& G = *now_; 
Value w_41874 = get(get(c2_41873, NM(425), SITE(53046)), NM(359), SITE(53047)); Value cx_41875 = ({ Value t83646 = get(w_41874, NM(7), SITE(53048)); add(t83646, Value((equal(get(get(c2_41873, NM(425), SITE(53049)), NM(56), SITE(53050)), TX(1226)) ? 0.1 : (-0.06)))); }); Value cy_41876 = add(get(w_41874, NM(126), SITE(53051)), Value(0.1)); Value mx_41877 = add(({ Value t83647 = get(w_41874, NM(7), SITE(53052)); add(t83647, get(w_41874, NM(126), SITE(53053))); }), Value(0.26));
return made(SHAPE(848), {TX(4085), listed({Value((num(get(w_41874, NM(7), SITE(53054))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_41873, NM(909), SITE(53055)), TX(4085)})}), ({ Arr* t83648 = array(3); spread(t83648, ({ const Value t83649[] = {({ const Value t83650[] = {Value(0.02), Value(0.7)}; call(G.backs2_4924, undefined, t83650, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83649, uint32_t(2)); })); t83648->push(listed({Value(1.72), TX(4500)})); spread(t83648, ({ const Value t83651[] = {({ const Value t83652[] = {Value(3.12), Value(3.9)}; call(G.backs2_4924, undefined, t83652, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83651, uint32_t(2)); })); Value{t83648}; }), Value(function(w5771, "at", 1, {cx_41875, cy_41876, c2_41873, mx_41877}, 0))});
}
// build8 161951
Value f5854(Value id_42183, Value c2_42184) { Globals& G = *now_; 
Value b_42185 = (truthy(get(c2_42184, NM(345), SITE(53329))) ? ({ const Value t84165[] = {f5857(id_42183, c2_42184)}; call(G.half4_5162, undefined, t84165, uint32_t(1)); }) : f5857(id_42183, c2_42184)); Value a2_42186 = (equal(get(c2_42184, NM(909), SITE(53332)), TX(2880)) ? ({ Obj* t84166 = object(2); copyInto(t84166, b_42185); t84166->put(NM(246), ({ const Value t84167 = get(b_42185, NM(246), SITE(53330)); ({ const Value t84168[] = {Value(function(w5855, "", 1, {}, 2))}; invoke(t84167, NM(52), SITE(53331), t84168, uint32_t(1)); }); })); Value{t84166}; }) : b_42185); Value q2_42187 = ({ const Value t84173 = ({ const Value t84169 = get(get(c2_42184, NM(425), SITE(53333)), NM(1133), SITE(53334)); truthy(t84169) ? t84169 : Value((equal(get(get(c2_42184, NM(425), SITE(53335)), NM(56), SITE(53336)), TX(1285)) && equal(id_42183, TX(1110)))); }); !truthy(t84173) ? t84173 : ({ Value t84171; t84171 = ({ const Value t84172 = element(G.FITS_5164, id_42183); if (t84172.none()) goto L84170; element(t84172, get(c2_42184, NM(909), SITE(53337))); }); L84170: t84171; }); });
return (truthy(q2_42187) ? ({ Obj* t84174 = object(2); copyInto(t84174, a2_42186); t84174->put(NM(246), ({ const Value t84175 = get(a2_42186, NM(246), SITE(53338)); ({ const Value t84176[] = {Value(function(w5856, "", 1, {id_42183, q2_42187}, 2))}; invoke(t84175, NM(16), SITE(53339), t84176, uint32_t(1)); }); })); Value{t84174}; }) : a2_42186);
}
// function 164437
Value w5902(const Call& c) { Globals& G = *now_; (void)c;   const Value x_42427 = c.fn->held_()[0]; const Value what_42425 = c.fn->held_()[1];  Value p_42430 = c[0]; 
return ({ const Value t84627[] = {p_42430, x_42427, Value(1.13), what_42425}; call(G.over20_5250, undefined, t84627, uint32_t(4)); });
}
// party 164635
Value f5955(Value c2_42619, Value d_42620) { Globals& G = *now_; 
const Value t84919 = c2_42619; needObject(t84919); Value P14_42621 = get(t84919, NM(633), SITE(53897)); Value G16_42622 = get(t84919, NM(425), SITE(53898)); Value a2_42623 = ({ const Value t84920[] = {P14_42621, Value(2.2)}; call(G.spot5_5264, undefined, t84920, uint32_t(2)); }); double tall2_42624 = (((less(get(G16_42622, NM(2181), SITE(53899)), Value(1.3), 1) || less(get(G16_42622, NM(428), SITE(53900)), Value(1.6), 1)) || equal(get(G16_42622, NM(428), SITE(53901)), Value(true))) ? 0.0 : 1.0); double len2_42625 = 13.8; double A3_42626 = 5.3; double B12_42627 = 8.3; Value table10_42628 = add(a2_42623, Value(0.98)); Value view10_42629 = listed({Value((num(add(add(get(G16_42622, NM(534), SITE(53902)), a2_42623), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(885), {Value(len2_42625), listed({Value(A3_42626), Value(B12_42627)}), Value(function(w5956, "view", 1, {Value(A3_42626), Value(B12_42627), P14_42621, view10_42629}, 2)), listed({listed({Value(0.6), TX(2884), TX(4598)}), listed({Value(2.2), TX(2886), TX(4605)}), listed({Value((B12_42627 + 0.8)), TX(2885), TX(4606)})}), listed({listed({Value(0.2), TX(4593), Value((-2.0))}), listed({Value((B12_42627 + 0.9)), TX(1204), Value(3.0), Value(0.7), Value((B12_42627 + 3.0))}), listed({Value(11.8), TX(732), Value(0.0), Value(0.6)})}), Value(function(w5957, "at", 1, {Value(B12_42627), G16_42622, Value(tall2_42624), a2_42623, Value(A3_42626), table10_42628, P14_42621, d_42620}, 0))});
}
// function 164657
Value w5961(const Call& c) { Globals& G = *now_; (void)c;   const Value table10_42628 = c.fn->held_()[0]; const Value t_42631 = c.fn->held_()[1]; const double B12_42627 = num(c.fn->held_()[2]); const Value d_42620 = c.fn->held_()[3]; const Value pour_42632 = c.fn->held_()[4]; const bool late3_42633 = truthy(c.fn->held_()[5]);  Value p_42648 = c[0]; 
(void)({ const Value t84946 = p_42648; ({ const Value t84947[] = {table10_42628, Value(0.0), Value(function(w5962, "", 1, {t_42631, Value(B12_42627), d_42620}, 2))}; invoke(t84946, NM(431), SITE(53917), t84947, uint32_t(3)); }); });
Value q2_42649 = (truthy(pour_42632) ? listed({add(table10_42628, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_42633 ? null : listed({add(table10_42628, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_42649)) {
(void)({ const Value t84948 = p_42648; ({ const Value t84949[] = {element(q2_42649, 0.0), element(q2_42649, 1.0), Value(function(w5965, "", 1, {}, 2)), element(q2_42649, 2.0)}; invoke(t84948, NM(431), SITE(53918), t84949, uint32_t(4)); }); });
}
if (truthy(({ const Value t84950[] = {t_42631, Value((B12_42627 + 0.9)), Value((B12_42627 + 3.0))}; call(G.on11_5259, undefined, t84950, uint32_t(3)); }))) {
(void)({ const Value t84951 = p_42648; ({ const Value t84952[] = {listed({listed({add(table10_42628, Value(0.06)), Value(1.33)}), listed({add(table10_42628, Value(0.03)), Value(1.12)}), listed({add(table10_42628, Value(0.02)), Value(0.95)})}), TX(4611), Value(0.012)}; invoke(t84951, NM(183), SITE(53919), t84952, uint32_t(3)); }); });
}
return undefined;
}
// function 164672
Value w5965(const Call& c) { (void)c;     Value p2_42656 = c[0]; 
(void)({ const Value t84971 = p2_42656; ({ const Value t84972[] = {TX(4617), TX(4618)}; invoke(t84971, NM(217), SITE(53928), t84972, uint32_t(2)); }); });
(void)({ const Value t84973 = p2_42656; ({ const Value t84974[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4618), Value(0.026)}; invoke(t84973, NM(183), SITE(53929), t84974, uint32_t(3)); }); });
(void)({ const Value t84975 = p2_42656; ({ const Value t84976[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(210), Value(0.014)}; invoke(t84975, NM(175), SITE(53930), t84976, uint32_t(7)); }); });
return undefined;
}
// function 170379
Value w6001(const Call& c) { (void)c;     Value p2_42846 = c[0]; 
return ({ const Value t85458 = p2_42846; ({ const Value t85459[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t85460 = p2_42846; ({ const Value t85461[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4723)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4725)})}; invoke(t85460, NM(236), SITE(54331), t85461, uint32_t(7)); }); })}; invoke(t85458, NM(126), SITE(54332), t85459, uint32_t(5)); }); });
}
// setRule 174123
Value f6057(Value k_43031, Value v_43032) { Globals& G = *now_; 
if (truthy(({ const Value t86170 = get(G.S36_5584, NM(1784), SITE(55109)); !truthy(t86170) ? t86170 : Value(!truthy(({ const Value t86168 = G.OURS3_5771; ({ const Value t86169[] = {k_43031}; invoke(t86168, NM(277), SITE(55110), t86169, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_43031, TX(51)) && equal(get(G.S36_5584, NM(1019), SITE(55111)), TX(38)))) {
{
if ((!truthy(v_43032) || equal(v_43032, call(G.boxNow_5657, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t86171 = v_43032; set(G.S36_5584, NM(2366), t86171, SITE(55112)); t86171; });
(void)({ const Value t86172 = G.store4_4339; ({ const Value t86173[] = {TX(4829), v_43032}; invoke(t86172, NM(179), SITE(55113), t86173, uint32_t(2)); }); });
if (truthy(get(G.S36_5584, NM(1784), SITE(55114)))) {
{
(void)f6025();
(void)f6064();
}
} else {
(void)f6055(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_5584, NM(2327), SITE(55115)), k_43031), v_43032)) {
return undefined;
}
(void)({ const Value t86174 = v_43032; put(get(G.S36_5584, NM(2327), SITE(55116)), k_43031, t86174); t86174; });
if (truthy(({ const Value t86177 = ({ const Value t86175 = G.TASTE_4008; ({ const Value t86176[] = {k_43031}; invoke(t86175, NM(277), SITE(55117), t86176, uint32_t(1)); }); }); !truthy(t86177) ? t86177 : Value(!equal(k_43031, TX(512))); }))) {
{
(void)({ const Value t86178 = G.store4_4339; ({ const Value t86179[] = {TX(4828), (truthy(get(G.S36_5584, NM(1784), SITE(55123))) ? ({ Value t86182 = get(G.runs4_5837, NM(1379), SITE(55120)); ({ const Value t86181 = ({ Obj* t86180 = object(2); copyInto(t86180, get(get(G.runs4_5837, NM(1379), SITE(55118)), NM(2327), SITE(55119))); { const Name k_ = nameOf(k_43031); t86180->put(k_, v_43032); } Value{t86180}; }); set(t86182, NM(2327), t86181, SITE(55121)); t86181; }); }) : get(G.S36_5584, NM(2327), SITE(55122)))}; invoke(t86178, NM(179), SITE(55124), t86179, uint32_t(2)); }); });
if ((!truthy(v_43032) && equal(k_43031, TX(4830)))) {
(void)({ const Value t86183[] = {Value(false)}; call(G.hand6_5677, undefined, t86183, uint32_t(1)); });
}
(void)f6025();
(void)f6064();
return undefined;
}
}
(void)f6055(undefined);
return undefined;
}
Value w6057(const Call& c) { (void)c;  return Value(f6057(c[0], c[1])); }
// send 175627
Value w6093(const Call& c) { Globals& G = *now_; (void)c;     Value k_43164 = c[0]; Value v_43165 = c[1]; 
return ({ const Value t87356 = G.host3_5565; ({ const Value t87357[] = {TX(2732), made(SHAPE(1052), {k_43164, v_43165})}; invoke(t87356, NM(2318), SITE(56464), t87357, uint32_t(2)); }); });
}
// chief 24
Value w6112(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_194;
}
// evened 425
Value w6155(const Call& c) { (void)c;     Box* l_43281 = box(c[0]); 
{ double n3_43282 = 0.0;
for (; (n3_43282 < 2.0); (n3_43282 = (n3_43282 + 1.0))) {
{
Value a2_43283 = l_43281->v;
(void)(l_43281->v = Value(array()));
(void)({ const Value t87758 = a2_43283; ({ const Value t87759[] = {Value(function(w6156, "", 2, {a2_43283, Value(reinterpret_cast<uint64_t>(l_43281), 0)}, 2))}; invoke(t87758, NM(21), SITE(56893), t87759, uint32_t(1)); }); });
}
} }
return l_43281->v;
}
// setCar 690
Value w6197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43416 = c[0]; 
(void)({ const Value t88028 = get(self, NM(760), SITE(57150)); invoke(t88028, NM(178), SITE(57151), nullptr, uint32_t(0)); });
Value all6_43417 = ({ const Value t88029 = global(NM(50), SITE(57152)); ({ const Value t88030[] = {({ const Value t88034 = ({ const Value t88032 = ({ const Value t88031[] = {car3_43416}; call(G.channels_55, undefined, t88031, uint32_t(1)); }); ({ const Value t88033[] = {Value(function(w6198, "", 1, {}, 2))}; invoke(t88032, NM(472), SITE(57153), t88033, uint32_t(1)); }); }); ({ const Value t88035[] = {Value(function(w6199, "", 1, {}, 2))}; invoke(t88034, NM(16), SITE(57154), t88035, uint32_t(1)); }); })}; invoke(t88029, NM(1082), SITE(57155), t88030, uint32_t(1)); }); });
Value want_43418 = ({ const Value t88038 = get(self, NM(2314), SITE(57156)); truthy(t88038) ? t88038 : ({ const Value t88036 = G.SIDE_STD_79; ({ const Value t88037[] = {Value(function(w6200, "", 1, {car3_43416}, 2))}; invoke(t88036, NM(16), SITE(57157), t88037, uint32_t(1)); }); }); });
(void)(want_43418 = ({ const Value t88040 = ({ Arr* t88039 = array(1); spread(t88039, want_43418); Value{t88039}; }); ({ const Value t88041[] = {Value(function(w6201, "", 2, {}, 2))}; invoke(t88040, NM(67), SITE(57158), t88041, uint32_t(1)); }); }));
(void)({ const Value t88048 = ({ const Value t88046 = ({ const Value t88044 = ({ const Value t88042 = want_43418; ({ const Value t88043[] = {Value(function(w6202, "", 1, {car3_43416, all6_43417}, 2))}; invoke(t88042, NM(16), SITE(57159), t88043, uint32_t(1)); }); }); ({ const Value t88045[] = {global(NM(501), SITE(57160))}; invoke(t88044, NM(52), SITE(57161), t88045, uint32_t(1)); }); }); ({ const Value t88047[] = {Value(0.0), Value(8.0)}; invoke(t88046, NM(211), SITE(57162), t88047, uint32_t(2)); }); }); set(self, NM(128), t88048, SITE(57163)); t88048; });
(void)({ const Value t88052 = ({ const Value t88049[] = {({ const Value t88050 = get(self, NM(128), SITE(57164)); ({ const Value t88051[] = {Value(function(w6203, "", 1, {}, 2))}; invoke(t88050, NM(16), SITE(57165), t88051, uint32_t(1)); }); })}; construct(global(NM(454), SITE(57166)), t88049, uint32_t(1)); }); set(self, NM(442), t88052, SITE(57167)); t88052; });
(void)({ Value t88054 = G.HUD_63; ({ const Value t88053 = lengthOf(get(self, NM(128), SITE(57168)), SITE(57169)); set(t88054, NM(2471), t88053, SITE(57170)); t88053; }); });
(void)({ const bool t88055 = true; set(get(self, NM(77), SITE(57171)), NM(2361), Value(t88055), SITE(57172)); t88055; });
return undefined;
}
// plot3 994
Value f6244(Value d_43645, Value ys2_43646, Value c2_43647, double lw_43648, Value dash_43649, Value b_43633, Value X_43627, Value Y_43640) { 
(void)({ const Value t88547 = b_43633; ({ const Value t88548[] = {dash_43649}; invoke(t88547, NM(1124), SITE(57608), t88548, uint32_t(1)); }); });
(void)({ const Value t88549 = c2_43647; set(b_43633, NM(158), t88549, SITE(57609)); t88549; });
(void)({ const double t88550 = lw_43648; set(b_43633, NM(162), Value(t88550), SITE(57610)); t88550; });
(void)({ const Value t88551 = TX(82); set(b_43633, NM(156), t88551, SITE(57611)); t88551; });
(void)({ const Value t88552 = b_43633; invoke(t88552, NM(159), SITE(57612), nullptr, uint32_t(0)); });
(void)({ const Value t88553 = get(d_43645, NM(0), SITE(57613)); ({ const Value t88554[] = {Value(function(w6245, "", 2, {b_43633, X_43627, Y_43640, ys2_43646}, 2))}; invoke(t88553, NM(21), SITE(57614), t88554, uint32_t(1)); }); });
(void)({ const Value t88555 = b_43633; invoke(t88555, NM(163), SITE(57615), nullptr, uint32_t(0)); });
(void)({ const Value t88556 = b_43633; ({ const Value t88557[] = {Value(array())}; invoke(t88556, NM(1124), SITE(57616), t88557, uint32_t(1)); }); });
return undefined;
}
// figured 1107
Value w6263(const Call& c) { (void)c;   const Value SANS3_43712 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value mix40_43699 = c.fn->held_()[2]; const Value U2_43709 = c.fn->held_()[3];  Value p_43749 = c[0]; Value x_43750 = c[1]; Value y_43751 = c[2]; Value r_43752 = c[3]; Value km_43753 = c[4]; const Value t88661 = c[5]; needObject(t88661); Value a0_43754 = get(t88661, NM(2505), SITE(57700)); Value a1_43755 = get(t88661, NM(2506), SITE(57701)); Value t88662 = get(t88661, NM(304), SITE(57702)); if (t88662.undef()) t88662 = Value(20.0); Value every_43756 = t88662; Value t88663 = get(t88661, NM(182), SITE(57703)); if (t88663.undef()) t88663 = Value(9.0); Value h4_43757 = t88663; Value t88664 = get(t88661, NM(239), SITE(57704)); if (t88664.undef()) t88664 = TX(5163); Value ink_43758 = t88664; Value t88665 = get(t88661, NM(121), SITE(57705)); if (t88665.undef()) t88665 = SANS3_43712; Value st4_43759 = t88665; Value t88666 = get(t88661, NM(431), SITE(57706)); if (t88666.undef()) t88666 = Value(0.7); Value q2_43760 = t88666; Value t88667 = get(t88661, NM(171), SITE(57707)); if (t88667.undef()) t88667 = listed({Value(0.15), Value(0.1)}); Value L3_43761 = t88667; Value t88668 = get(t88661, NM(770), SITE(57708)); if (t88668.undef()) t88668 = listed({Value(2.6), Value(1.6)}); Value W8_43762 = t88668; Value t88669 = get(t88661, NM(344), SITE(57709)); if (t88669.undef()) t88669 = Value(999.0); Value thin2_43763 = t88669; Value t88670 = get(t88661, NM(2461), SITE(57710)); if (t88670.undef()) t88670 = Value(0.34); Value fit3_43764 = t88670; Value t88671 = get(t88661, NM(1638), SITE(57711)); if (t88671.undef()) t88671 = Value(0.0); Value skip_43765 = t88671; Value t88672 = get(t88661, NM(88), SITE(57712)); if (t88672.undef()) t88672 = Value(0.0); Value base10_43766 = t88672; 
Value top2_43767 = f6261(km_43753, U2_43709); Value from3_43768 = (f6260(U2_43709) ? Value(0.0) : base10_43766); double n3_43769 = (num(top2_43767) / 10.0); double H6_43770 = Jmax(num(h4_43757), (7.0 / num(get(p_43749, NM(135), SITE(57713)))));

Value l_43775 = f6266(every_43756, thin2_43763, n3_43769, skip_43765, from3_43768);
for (Walk t88673(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t88673.next();) { Value e_43794 = t88673.now();
{
if (truthy(f6267(l_43775, H6_43770, clk2_43698, mix40_43699, a0_43754, a1_43755, n3_43769, x_43750, r_43752, q2_43760, y_43751, st4_43759, fit3_43764))) {
break;
}
if (less(e_43794, every_43756, 3)) {
(void)(l_43775 = f6266(e_43794, Value(999.0), n3_43769, skip_43765, from3_43768));
}
}
}
{ double i_43795 = 0.0;
for (; (i_43795 <= n3_43769); (i_43795 = (i_43795 + 1.0))) {
{
Value a2_43796 = ({ const Value t88675[] = {({ const Value t88676[] = {a0_43754, a1_43755, Value((i_43795 / n3_43769))}; call(mix40_43699, undefined, t88676, uint32_t(3)); })}; call(clk2_43698, undefined, t88675, uint32_t(1)); }); double c2_43797 = std::cos(num(a2_43796)); double s2_43798 = std::sin(num(a2_43796)); double b_43799 = Jmod(i_43795, 2.0);
(void)({ const Value t88677 = p_43749; ({ const Value t88678[] = {ink_43758, element(W8_43762, b_43799), add(x_43750, Value((c2_43797 * num(r_43752)))), add(y_43751, Value((s2_43798 * num(r_43752)))), add(x_43750, Value(({ double t88679 = (c2_43797 * num(r_43752)); (t88679 * (1.0 - num(element(L3_43761, b_43799)))); }))), add(y_43751, Value(({ double t88680 = (s2_43798 * num(r_43752)); (t88680 * (1.0 - num(element(L3_43761, b_43799)))); })))}; invoke(t88677, NM(48), SITE(57714), t88678, uint32_t(6)); }); });
}
} }
for (Walk t88681(l_43775); t88681.next();) { Value i_43800 = t88681.now();
{
const Value t88682 = listOf(f6265(i_43800, clk2_43698, mix40_43699, a0_43754, a1_43755, n3_43769, x_43750, r_43752, q2_43760, y_43751)); Value a2_43801 = element(t88682, 0.0); Value b_43802 = element(t88682, 1.0);
(void)({ const Value t88683 = p_43749; ({ const Value t88684[] = {Value(toStr(Value((num(i_43800) * 10.0)))), a2_43801, b_43802, h4_43757, ink_43758, ({ Obj* t88685 = object(2); copyInto(t88685, st4_43759); t88685->put(NM(2461), Value((num(r_43752) * num(fit3_43764)))); Value{t88685}; })}; invoke(t88683, NM(2508), SITE(57715), t88684, uint32_t(6)); }); });
}
}
return undefined;
}
// max 1983
Value w6330(const Call& c) { (void)c;      
return Value(7000.0);
}
// weave 4242
Value w6495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45340 = c[0]; Value t_45341 = c[1]; Value w_45342 = c[2]; Value h4_45343 = c[3]; Value t92319 = c[4]; if (t92319.undef()) t92319 = Value(4.0); Value k_45344 = t92319; 
Value x_45345 = get(self, NM(7), SITE(59862));
(void)({ const Value t92320 = x_45345; invoke(t92320, NM(31), SITE(59863), nullptr, uint32_t(0)); });
(void)({ const Value t92321 = x_45345; invoke(t92321, NM(290), SITE(59864), nullptr, uint32_t(0)); });
(void)({ const Value t92322 = self; ({ const Value t92323[] = {l_45340, t_45341, w_45342, h4_45343, TX(245)}; invoke(t92322, NM(214), SITE(59865), t92323, uint32_t(5)); }); });
{ double j_45346 = 0.0;
for (; less(Value((j_45346 * num(k_45344))), h4_45343, 0); (j_45346 = (j_45346 + 1.0))) {
{ double i_45347 = double(i32(j_45346) & i32(1.0));
for (; less(Value((i_45347 * num(k_45344))), w_45342, 0); (void)(i_45347 = (i_45347 + 2.0))) {
(void)({ const Value t92326 = self; ({ const Value t92327[] = {add(l_45340, Value((i_45347 * num(k_45344)))), add(t_45341, Value((j_45346 * num(k_45344)))), k_45344, k_45344, (truthy(double(i32(j_45346) & i32(2.0))) ? TX(5738) : TX(5777))}; invoke(t92326, NM(214), SITE(59866), t92327, uint32_t(5)); }); });
} }
} }
(void)({ const Value t92328 = x_45345; invoke(t92328, NM(38), SITE(59867), nullptr, uint32_t(0)); });
return undefined;
}
// front 5322
Value w6600(const Call& c) { (void)c;     Value p_45871 = c[0]; Value S37_45872 = c[1]; 
Value a2_45873 = ({ const Value t93997 = p_45871; ({ const Value t93998[] = {S37_45872, get(S37_45872, NM(1097), SITE(60927))}; invoke(t93997, NM(1385), SITE(60928), t93998, uint32_t(2)); }); }); double c2_45874 = std::cos(num(a2_45873)); double s2_45875 = std::sin(num(a2_45873));
(void)({ const Value t93999 = p_45871; ({ const Value t94000[] = {TX(6036), Value(3.4), Value((c2_45874 * 75.0)), Value(((-11.0) + (s2_45875 * 75.0))), Value((c2_45874 * 86.0)), Value(((-11.0) + (s2_45875 * 86.0)))}; invoke(t93999, NM(48), SITE(60929), t94000, uint32_t(6)); }); });
return undefined;
}
// pos 6317
Value w6706(const Call& c) { (void)c; Value self = c.self;    Value S37_46348 = c[0]; Value r_46349 = c[1]; Value now4_46350 = c[2]; 
const Value t95434 = listOf(({ const Value t95432 = self; ({ const Value t95433[] = {S37_46348, r_46349, now4_46350}; invoke(t95432, NM(633), SITE(61875), t95433, uint32_t(3)); }); })); Value a2_46351 = element(t95434, 0.0); Value x_46352 = element(t95434, 1.0);
return ((std::fabs(num(a2_46351)) > 0.95) ? null : listed({x_46352, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// under 7444
Value w6829(const Call& c) { Globals& G = *now_; (void)c;     Value i_46903 = c[0]; Value x_46904 = c[1]; Value r_46905 = c[2]; Value tilt2_46906 = c[3]; 
double y_46907 = INFINITY;
for (Walk t96622(({ const Value t96624[] = {i_46903}; call(G.large_185, undefined, t96624, uint32_t(1)); })); t96622.next();) { const Value t96623 = listOf(t96622.now()); Value a2_46908 = element(t96623, 0.0); Value b_46909 = element(t96623, 1.0); Value q2_46910 = element(t96623, 2.0); Value a0_46911 = element(t96623, 3.0); Value a1_46912 = element(t96623, 4.0);
{ double j_46913 = 0.0;
for (; (j_46913 <= 16.0); (j_46913 = (j_46913 + 1.0))) {
{
Value g_46914 = ({ const Value t96626[] = {({ const Value t96627[] = {a0_46911, a1_46912, Value((j_46913 / 16.0))}; call(G.mix2_151, undefined, t96627, uint32_t(3)); })}; call(G.rad_152, undefined, t96626, uint32_t(1)); }); double X_46915 = (num(add(a2_46908, Value(((std::cos(num(g_46914)) * num(q2_46910)) * 0.8)))) - num(x_46904)); double Y_46916 = ((num(b_46909) - ((std::sin(num(g_46914)) * num(q2_46910)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_46915)), r_46905, 0)) {
(void)(y_46907 = ({ double t96628 = y_46907; Jmin(t96628, (Y_46916 - (num(tilt2_46906) * std::sqrt(((num(r_46905) * num(r_46905)) - (X_46915 * X_46915)))))); }));
}
}
} }
}
return Value(y_46907);
}
// live 7907
Value w6880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47225 = c[0]; Value t_47226 = c[1]; Value dt_47227 = c[2]; Value t97378 = c[3]; if (t97378.undef()) t97378 = Value(object()); const Value t97379 = t97378; needObject(t97379); Value hour_47228 = get(t97379, NM(102), SITE(63739)); Value kc_47229 = get(t97379, NM(2551), SITE(63740)); Value k_47230 = get(t97379, NM(135), SITE(63741)); Value only2_47231 = get(t97379, NM(295), SITE(63742)); Value hid_47232 = get(t97379, NM(1720), SITE(63743)); 
Value p_47233 = get(self, NM(221), SITE(63744));
(void)({ const Value t97380 = x_47225; set(p_47233, NM(7), t97380, SITE(63745)); t97380; });
(void)({ const Value t97381 = k_47230; set(p_47233, NM(135), t97381, SITE(63746)); t97381; });
(void)({ const Value t97382 = kc_47229; set(p_47233, NM(2551), t97382, SITE(63747)); t97382; });
(void)({ const Value t97386 = ({ const Value t97385 = hour_47228; !t97385.none() ? t97385 : ({ const Value t97383 = Value(function(w6881, "", 1, {}, 2)); ({ const Value t97384[] = {construct(global(NM(511), SITE(63748)), nullptr, uint32_t(0))}; call(t97383, undefined, t97384, uint32_t(1)); }); }); }); set(self, NM(102), t97386, SITE(63749)); t97386; });
if ((equal(only2_47231, ({ 0.0; undefined; })) || !truthy(only2_47231))) {
(void)({ const Value t97387 = self; ({ const Value t97388[] = {t_47226, dt_47227}; invoke(t97387, NM(397), SITE(63750), t97388, uint32_t(2)); }); });
}
Value on13_47234 = ({ const Value t97389[] = {t_47226}; call(G.lit_196, undefined, t97389, uint32_t(1)); });
for (Walk t97390(get(self, NM(171), SITE(63751))); t97390.next();) { Value c2_47236 = t97390.now();
{
if (truthy(({ const bool t97396 = (({ bool t97391 = !!truthy(get(c2_47236, NM(539), SITE(63752))); !(t97391 == !!truthy(only2_47231)); }) || (!truthy(get(c2_47236, NM(1183), SITE(63753))) && !equal(get(c2_47236, NM(135), SITE(63754)), TX(6391)))); t97396 ? Value(t97396) : ({ Value t97393; t97393 = ({ const Value t97394 = hid_47232; if (t97394.none()) goto L97392; ({ const Value t97395[] = {c2_47236}; call(t97394, undefined, t97395, uint32_t(1)); }); }); L97392: t97393; }); }))) {
continue;
}
if (equal(get(c2_47236, NM(135), SITE(63755)), TX(6390))) {
{
if (truthy(get(c2_47236, NM(539), SITE(63756)))) {
{
(void)({ const Value t97397 = p_47233; ({ const Value t97398[] = {Value(({ Value t97399 = get(c2_47236, NM(7), SITE(63757)); (num(t97399) - (num(get(c2_47236, NM(4), SITE(63758))) / 2.0)); })), Value(({ Value t97400 = get(c2_47236, NM(241), SITE(63759)); (num(t97400) - (num(get(c2_47236, NM(182), SITE(63760))) / 2.0)); })), get(c2_47236, NM(4), SITE(63761)), get(c2_47236, NM(182), SITE(63762)), Value(0.5), (truthy(on13_47234) ? element(get(c2_47236, NM(1183), SITE(63763)), 1.0) : element(get(c2_47236, NM(1183), SITE(63764)), 0.0))}; invoke(t97397, NM(82), SITE(63765), t97398, uint32_t(6)); }); });
}
}
if (!truthy(on13_47234)) {
continue;
}
(void)({ const Value t97401 = x_47225; invoke(t97401, NM(31), SITE(63766), nullptr, uint32_t(0)); });
(void)({ const Value t97402 = x_47225; ({ const Value t97403[] = {get(c2_47236, NM(7), SITE(63767)), get(c2_47236, NM(241), SITE(63768))}; invoke(t97402, NM(180), SITE(63769), t97403, uint32_t(2)); }); });
(void)({ const Value t97404 = c2_47236; ({ const Value t97405[] = {p_47233, get(self, NM(167), SITE(63770)), t_47226, c2_47236, self}; invoke(t97404, NM(101), SITE(63771), t97405, uint32_t(5)); }); });
(void)({ const Value t97406 = x_47225; invoke(t97406, NM(38), SITE(63772), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_47236, NM(135), SITE(63773)), TX(6391))) {
{
if (truthy(on13_47234)) {
(void)({ const Value t97407 = self; ({ const Value t97408[] = {p_47233, c2_47236}; invoke(t97407, NM(2539), SITE(63774), t97408, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_47236, NM(135), SITE(63775)), TX(6354))) {
{
Value h4_47237 = get(self, NM(102), SITE(63776)); double a2_47238 = (({ double t97409 = (Jmod(num(h4_47237), 12.0) / 12.0); (t97409 * G.TAU3_149); }) - (M_PI / 2.0)); double b_47239 = (({ double t97410 = Jmod(num(h4_47237), 1.0); (t97410 * G.TAU3_149); }) - (M_PI / 2.0));
for (Walk t97411(listed({listed({Value(a2_47238), Value(0.5), Value(0.1)}), listed({Value(b_47239), Value(0.78), Value(0.07)})})); t97411.next();) { const Value t97412 = listOf(t97411.now()); Value q2_47240 = element(t97412, 0.0); Value l_47241 = element(t97412, 1.0); Value w_47242 = element(t97412, 2.0);
(void)({ const Value t97413 = p_47233; ({ const Value t97414[] = {element(get(c2_47236, NM(1183), SITE(63777)), 0.0), Value(({ double t97415 = (num(get(c2_47236, NM(126), SITE(63778))) * num(w_47242)); Jmax(t97415, (1.2 / num(kc_47229))); })), get(c2_47236, NM(7), SITE(63779)), get(c2_47236, NM(241), SITE(63780)), ({ Value t97416 = get(c2_47236, NM(7), SITE(63781)); add(t97416, Value(((std::cos(num(q2_47240)) * num(get(c2_47236, NM(126), SITE(63782)))) * num(l_47241)))); }), ({ Value t97417 = get(c2_47236, NM(241), SITE(63783)); add(t97417, Value(((std::sin(num(q2_47240)) * num(get(c2_47236, NM(126), SITE(63784)))) * num(l_47241)))); })}; invoke(t97413, NM(48), SITE(63785), t97414, uint32_t(6)); }); });
}
(void)({ const Value t97418 = p_47233; ({ const Value t97419[] = {get(c2_47236, NM(7), SITE(63786)), get(c2_47236, NM(241), SITE(63787)), Value((num(get(c2_47236, NM(126), SITE(63788))) * 0.1)), element(get(c2_47236, NM(1183), SITE(63789)), 1.0)}; invoke(t97418, NM(231), SITE(63790), t97419, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_47236, NM(2562), SITE(63791)))) {
(void)({ const Value t97420 = self; ({ const Value t97421[] = {p_47233, c2_47236}; invoke(t97420, NM(2562), SITE(63792), t97421, uint32_t(2)); }); });
}
if (truthy(({ const Value t97422 = get(c2_47236, NM(269), SITE(63793)); !truthy(t97422) ? t97422 : on13_47234; }))) {
(void)({ const Value t97423 = self; ({ const Value t97424[] = {p_47233, get(c2_47236, NM(269), SITE(63794))}; invoke(t97423, NM(2539), SITE(63795), t97424, uint32_t(2)); }); });
}
if (truthy(({ const Value t97425 = get(c2_47236, NM(1847), SITE(63796)); !truthy(t97425) ? t97425 : on13_47234; }))) {
{
(void)({ const Value t97426 = p_47233; ({ const Value t97427[] = {({ Value t97428 = get(c2_47236, NM(7), SITE(63797)); add(t97428, Value((num(get(c2_47236, NM(126), SITE(63798))) * 0.12))); }), ({ Value t97429 = get(c2_47236, NM(241), SITE(63799)); add(t97429, Value((num(get(c2_47236, NM(126), SITE(63800))) * 0.16))); }), Value((num(get(c2_47236, NM(126), SITE(63801))) * 0.44)), Value((num(get(c2_47236, NM(126), SITE(63802))) * 0.46)), Value(0.3), TX(5860)}; invoke(t97426, NM(82), SITE(63803), t97427, uint32_t(6)); }); });
(void)({ const Value t97430 = p_47233; ({ const Value t97431[] = {get(get(self, NM(167), SITE(63804)), NM(35), SITE(63805)), ({ Value t97432 = get(c2_47236, NM(7), SITE(63806)); add(t97432, Value((num(get(c2_47236, NM(126), SITE(63807))) * 0.34))); }), ({ Value t97433 = get(c2_47236, NM(241), SITE(63808)); add(t97433, Value((num(get(c2_47236, NM(126), SITE(63809))) * 0.39))); }), Value((num(get(c2_47236, NM(126), SITE(63810))) * 0.32)), (equal(get(self, NM(930), SITE(63811)), Value(2.0)) ? TX(6426) : TX(265)), G.WIDE2_162}; invoke(t97430, NM(2438), SITE(63812), t97431, uint32_t(6)); }); });
}
}
if (truthy(get(c2_47236, NM(82), SITE(63813)))) {
{
(void)({ const Value t97434 = x_47225; invoke(t97434, NM(31), SITE(63814), nullptr, uint32_t(0)); });
(void)({ const Value t97435 = x_47225; invoke(t97435, NM(159), SITE(63815), nullptr, uint32_t(0)); });
(void)({ const Value t97436 = x_47225; ({ const Value t97437[] = {Value((({ Value t97438 = get(c2_47236, NM(7), SITE(63816)); (num(t97438) - (num(element(get(c2_47236, NM(82), SITE(63817)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t97439 = get(c2_47236, NM(241), SITE(63818)); (num(t97439) - (num(element(get(c2_47236, NM(82), SITE(63819)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_47236, NM(82), SITE(63820)), 0.0)) - 0.4)), Value((num(element(get(c2_47236, NM(82), SITE(63821)), 1.0)) - 0.4))}; invoke(t97436, NM(214), SITE(63822), t97437, uint32_t(4)); }); });
(void)({ const Value t97440 = x_47225; invoke(t97440, NM(290), SITE(63823), nullptr, uint32_t(0)); });
(void)({ const Value t97441 = self; ({ const Value t97442[] = {p_47233, c2_47236, element(get(c2_47236, NM(1183), SITE(63824)), 0.0), ({ const Value t97443 = self; ({ const Value t97444[] = {c2_47236, get(c2_47236, NM(2555), SITE(63825))}; invoke(t97443, NM(2563), SITE(63826), t97444, uint32_t(2)); }); })}; invoke(t97441, NM(1509), SITE(63827), t97442, uint32_t(4)); }); });
(void)({ const Value t97445 = x_47225; invoke(t97445, NM(38), SITE(63828), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t97446 = self; ({ const Value t97447[] = {p_47233, c2_47236, element(get(c2_47236, NM(1183), SITE(63829)), 0.0), ({ const Value t97448 = self; ({ const Value t97449[] = {c2_47236, get(c2_47236, NM(2555), SITE(63830))}; invoke(t97448, NM(2563), SITE(63831), t97449, uint32_t(2)); }); })}; invoke(t97446, NM(1509), SITE(63832), t97447, uint32_t(4)); }); });
if (!equal(get(c2_47236, NM(1073), SITE(63833)), Value(0.0))) {
{
double q2_47243 = ({ Value t97451 = get(c2_47236, NM(126), SITE(63834)); (num(t97451) * num(({ const Value t97450 = get(c2_47236, NM(1073), SITE(63835)); truthy(t97450) ? t97450 : Value((truthy(get(c2_47236, NM(1962), SITE(63836))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t97452 = p_47233; ({ const Value t97453[] = {({ Value t97454 = get(c2_47236, NM(7), SITE(63837)); add(t97454, element(get(c2_47236, NM(854), SITE(63838)), 0.0)); }), ({ Value t97455 = get(c2_47236, NM(241), SITE(63839)); add(t97455, element(get(c2_47236, NM(854), SITE(63840)), 1.0)); }), Value(q2_47243), element(get(c2_47236, NM(1183), SITE(63841)), 1.0)}; invoke(t97452, NM(231), SITE(63842), t97453, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// fields 8960
Value w7007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47717 = c[0]; 
Value q2_47718 = ({ const Value t98680[] = {Value(std::fabs(num(get(K_47717, NM(167), SITE(64888))))), Value(9.0), Value(40.0)}; call(G.ease_225, undefined, t98680, uint32_t(3)); });
if ((!truthy(get(self, NM(1458), SITE(64889))) || less(q2_47718, Value(0.02), 0))) {
return undefined;
}
const Value t98681 = K_47717; needObject(t98681); Value c2_47719 = get(t98681, NM(128), SITE(64890)); Value f3_47720 = get(t98681, NM(181), SITE(64891)); Value dz_47721 = get(t98681, NM(285), SITE(64892)); Value PX_47722 = get(t98681, NM(296), SITE(64893)); Value PY_47723 = get(t98681, NM(297), SITE(64894)); Value world_47724 = get(t98681, NM(119), SITE(64895)); Value s2_47725 = get(t98681, NM(77), SITE(64896)); Value L3_47726 = get(t98681, NM(171), SITE(64897)); Value css12_47727 = get(t98681, NM(233), SITE(64898)); Value mixc16_47728 = get(t98681, NM(234), SITE(64899)); Value right_47729 = get(t98681, NM(300), SITE(64900)); Value box10_47730 = get(t98681, NM(82), SITE(64901)); Value here3_47731 = get(t98681, NM(120), SITE(64902)); Value R3_47732 = ({ Value t98682 = get(K_47717, NM(372), SITE(64903)); element(t98682, get(here3_47731, NM(376), SITE(64904))); });
if (truthy(({ const Value t98684 = get(R3_47732, NM(99), SITE(64905)); truthy(t98684) ? t98684 : ({ const Value t98683 = get(K_47717, NM(1472), SITE(64906)); !truthy(t98683) ? t98683 : Value(less(get(L3_47726, NM(263), SITE(64907)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_47733 = ({ const Value t98685 = K_47717; ({ const Value t98686[] = {({ const Value t98687 = L3_47726; ({ const Value t98688[] = {({ const Value t98689 = K_47717; ({ const Value t98690[] = {({ const Value t98693 = ({ const Value t98691 = K_47717; ({ const Value t98692[] = {get(R3_47732, NM(1407), SITE(64908))}; invoke(t98691, NM(939), SITE(64909), t98692, uint32_t(1)); }); }); truthy(t98693) ? t98693 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98689, NM(350), SITE(64910), t98690, uint32_t(1)); }); })}; invoke(t98687, NM(267), SITE(64911), t98688, uint32_t(1)); }); })}; invoke(t98685, NM(281), SITE(64912), t98686, uint32_t(1)); }); }); double sm_47734 = (std::fabs(num(get(K_47717, NM(167), SITE(64913)))) * 0.034); Value z0_47735 = add(get(K_47717, NM(1473), SITE(64914)), Value(2.2)); Value cx_47736 = ({ const Value t98694[] = {s2_47725, Value(1000000000.0)}; call(PX_47722, undefined, t98694, uint32_t(2)); });
for (Walk t98695(listed({Value(0.0), Value(1.0)})); t98695.next();) { Value two7_47737 = t98695.now();
{
(void)({ const Value t98696 = c2_47719; invoke(t98696, NM(159), SITE(64915), nullptr, uint32_t(0)); });
{ Value e_47738 = two7_47737;
for (; less(e_47738, Value(8.0), 0); (void)(e_47738 = add(e_47738, Value(2.0)))) {
{
Value z_47739 = ({ Value t98699 = add(z0_47735, Value((num(e_47738) * 1.9))); add(t98699, Value((({ Value t98698 = e_47738; (num(t98698) * num(e_47738)); }) * 0.12))); }); double gap3_47740 = (5.3 + (num(e_47738) * 0.9)); double k_47741 = (num(add(z_47739, dz_47721)) / num(f3_47720)); double a2_47742 = (num(s2_47725) - ((num(cx_47736) - num(get(box10_47730, NM(7), SITE(64916)))) * k_47741)); Value b_47743 = add(s2_47725, Value(((num(right_47729) - num(cx_47736)) * k_47741)));
{ double i_47744 = (std::floor(((a2_47742 - sm_47734) / gap3_47740)) - 1.0);
for (; ({ double t98701 = (i_47744 * gap3_47740); less(Value(t98701), add(b_47743, Value(sm_47734)), 0); }); (i_47744 = (i_47744 + 1.0))) {
{
Value r_47745 = ({ const Value t98702[] = {get(world_47724, NM(106), SITE(64917)), add(Value(1580.0), e_47738), Value(i_47744)}; call(G.hash_226, undefined, t98702, uint32_t(3)); });
if (less(r_47745, Value(0.66), 1)) {
continue;
}
double X_47746 = (({ double t98703 = i_47744; (t98703 + (num(r_47745) / 0.66)); }) * gap3_47740); double l_47747 = (0.3 + (sm_47734 * (0.5 + (0.8 * num(({ const Value t98704[] = {get(world_47724, NM(106), SITE(64918)), add(Value(1590.0), e_47738), Value(i_47744)}; call(G.hash_226, undefined, t98704, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_47744, 5.0)) && !truthy(({ const Value t98705 = self; ({ const Value t98706[] = {K_47717, Value(X_47746)}; invoke(t98705, NM(371), SITE(64919), t98706, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t98707 = c2_47719; ({ const Value t98708[] = {({ const Value t98709[] = {Value((X_47746 - l_47747)), z_47739}; call(PX_47722, undefined, t98709, uint32_t(2)); }), ({ const Value t98710[] = {({ const Value t98711 = world_47724; ({ const Value t98712[] = {Value((X_47746 - l_47747))}; invoke(t98711, NM(40), SITE(64920), t98712, uint32_t(1)); }); }), z_47739}; call(PY_47723, undefined, t98710, uint32_t(2)); })}; invoke(t98707, NM(166), SITE(64921), t98708, uint32_t(2)); }); });
(void)({ const Value t98713 = c2_47719; ({ const Value t98714[] = {({ const Value t98715[] = {Value((X_47746 + l_47747)), z_47739}; call(PX_47722, undefined, t98715, uint32_t(2)); }), ({ const Value t98716[] = {({ const Value t98717 = world_47724; ({ const Value t98718[] = {Value((X_47746 + l_47747))}; invoke(t98717, NM(40), SITE(64922), t98718, uint32_t(1)); }); }), z_47739}; call(PY_47723, undefined, t98716, uint32_t(2)); })}; invoke(t98713, NM(165), SITE(64923), t98714, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98723 = ({ const Value t98719[] = {(truthy(two7_47737) ? ({ const Value t98720[] = {leaf4_47733, G.WHITE_263, Value((0.16 * num(get(L3_47726, NM(263), SITE(64924)))))}; call(mixc16_47728, undefined, t98720, uint32_t(3)); }) : ({ const Value t98721[] = {leaf4_47733, G.BLACK_262, Value(0.45)}; call(mixc16_47728, undefined, t98721, uint32_t(3)); })), Value(({ double t98722 = ((truthy(two7_47737) ? 0.34 : 0.5) * num(q2_47718)); (t98722 * (0.35 + (0.65 * num(get(L3_47726, NM(263), SITE(64925)))))); }))}; call(css12_47727, undefined, t98719, uint32_t(2)); }); set(c2_47719, NM(158), t98723, SITE(64926)); t98723; });
(void)({ const double t98724 = 1.2; set(c2_47719, NM(162), Value(t98724), SITE(64927)); t98724; });
(void)({ const Value t98725 = c2_47719; invoke(t98725, NM(163), SITE(64928), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 9165
Value w7018(const Call& c) { (void)c;   const Value q2_47915 = c.fn->held_()[0]; const double k_47914 = num(c.fn->held_()[1]);  Value v_47916 = c[0]; Value i_47917 = c[1]; 
double a2_47918 = ((num(element(q2_47915, i_47917)) / 255.0) * 0.8); double b_47919 = ((num(v_47916) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_47918 + ((b_47919 - a2_47918) * k_47914)) + 0.035) / 0.8)));
}
// whiteship 11792
Value w7162(const Call& c) { Globals& G = *now_; (void)c;     Value K_48497 = c[0]; Value i_48498 = c[1]; Value T4_48499 = c[2]; 
const Value t100021 = T4_48499; needObject(t100021); Value r_48500 = get(t100021, NM(126), SITE(65916)); Value R3_48501 = ({ const Value t100022[] = {K_48497}; call(G.river_469, undefined, t100022, uint32_t(1)); });
if (!truthy(R3_48501)) {
return undefined;
}
double dir_48502 = (less(({ const Value t100023[] = {Value(2.0)}; call(r_48500, undefined, t100023, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_48503 = ({ Value t100026 = get(i_48498, NM(77), SITE(65917)); add(t100026, ({ const Value t100024[] = {K_48497, Value(480.0), Value(4.4), ({ const Value t100025[] = {Value(3.0)}; call(r_48500, undefined, t100025, uint32_t(1)); }), Value(dir_48502)}; call(G.run2_470, undefined, t100024, uint32_t(5)); })); }); Value z_48504 = get(i_48498, NM(108), SITE(65918)); double m3_48505 = ({ Value t100027 = get(K_48497, NM(181), SITE(65919)); (num(t100027) / num(add(z_48504, get(K_48497, NM(285), SITE(65920))))); }); Value X_48506 = ({ const Value t100028 = K_48497; ({ const Value t100029[] = {x_48503, z_48504}; invoke(t100028, NM(296), SITE(65921), t100029, uint32_t(2)); }); });
if ((less(X_48506, Value((num(get(get(K_48497, NM(82), SITE(65922)), NM(7), SITE(65923))) - (60.0 * m3_48505))), 0) || less(X_48506, add(get(K_48497, NM(300), SITE(65924)), Value((60.0 * m3_48505))), 1))) {
return undefined;
}
Value y_48507 = ({ const Value t100030 = K_48497; ({ const Value t100031[] = {get(R3_48501, NM(422), SITE(65925)), z_48504}; invoke(t100030, NM(297), SITE(65926), t100031, uint32_t(2)); }); }); Value P14_48508 = ({ const Value t100032[] = {K_48497, X_48506, y_48507, Value(m3_48505), get(T4_48499, NM(48), SITE(65927)), Value(dir_48502)}; call(G.pen_465, undefined, t100032, uint32_t(6)); }); Value wh_48509 = ({ const Value t100033 = T4_48499; ({ const Value t100034[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t100033, NM(240), SITE(65928), t100034, uint32_t(1)); }); });
(void)({ const double t100035 = 0.9; set(get(K_48497, NM(128), SITE(65929)), NM(162), Value(t100035), SITE(65930)); t100035; });
(void)({ const Value t100036[] = {K_48497, Value((num(X_48506) - ((dir_48502 * 25.0) * m3_48505))), y_48507, Value(m3_48505), Value(dir_48502), Value(22.0)}; call(G.wake_471, undefined, t100036, uint32_t(6)); });
(void)({ const Value t100037 = P14_48508; ({ const Value t100038[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t100039 = T4_48499; ({ const Value t100040[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t100039, NM(240), SITE(65931), t100040, uint32_t(1)); }); })}; invoke(t100037, NM(245), SITE(65932), t100038, uint32_t(2)); }); });
(void)({ const Value t100041 = P14_48508; ({ const Value t100042[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_48509}; invoke(t100041, NM(245), SITE(65933), t100042, uint32_t(2)); }); });
(void)({ const Value t100043 = P14_48508; ({ const Value t100044[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_48509}; invoke(t100043, NM(245), SITE(65934), t100044, uint32_t(2)); }); });
{ double a2_48510 = (-22.6);
for (; (a2_48510 < 16.0); (void)(a2_48510 = (a2_48510 + 2.6))) {
(void)({ const Value t100046 = P14_48508; ({ const Value t100047[] = {Value(a2_48510), Value(2.6), Value(2.0), Value(1.1), ({ const Value t100048[] = {K_48497, Value(0.1)}; call(G.pane_466, undefined, t100048, uint32_t(2)); }), Value(false)}; invoke(t100046, NM(82), SITE(65935), t100047, uint32_t(6)); }); });
} }
{ double a2_48511 = (-20.6);
for (; (a2_48511 < 8.0); (void)(a2_48511 = (a2_48511 + 2.6))) {
(void)({ const Value t100050 = P14_48508; ({ const Value t100051[] = {Value(a2_48511), Value(5.1), Value(2.0), Value(1.1), ({ const Value t100052[] = {K_48497, Value(0.1)}; call(G.pane_466, undefined, t100052, uint32_t(2)); }), Value(false)}; invoke(t100050, NM(82), SITE(65936), t100051, uint32_t(6)); }); });
} }
(void)({ const Value t100053 = P14_48508; ({ const Value t100054[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T4_48499, NM(48), SITE(65937)), Value(0.7)}; invoke(t100053, NM(246), SITE(65938), t100054, uint32_t(3)); }); });
{ double e_48512 = 0.0;
for (; (e_48512 < 14.0); (e_48512 = (e_48512 + 1.0))) {
if (((less(({ const Value t100056[] = {Value(10.0), Value(e_48512)}; call(r_48500, undefined, t100056, uint32_t(2)); }), Value(0.7), 0) && ({ Value t100058 = get(get(K_48497, NM(171), SITE(65939)), NM(352), SITE(65940)); less(t100058, Value((1.0 - (5.0 * num(({ const Value t100057[] = {Value(12.0), Value(e_48512)}; call(r_48500, undefined, t100057, uint32_t(2)); }))))), 1); })) && ({ Value t100060 = get(get(K_48497, NM(120), SITE(65941)), NM(103), SITE(65942)); less(t100060, Value((0.05 + (0.1 * num(({ const Value t100059[] = {Value(13.0), Value(e_48512)}; call(r_48500, undefined, t100059, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t100066 = get(K_48497, NM(128), SITE(65944)); ({ const Value t100065 = ({ const Value t100061 = T4_48499; ({ const Value t100062[] = {({ Value t100064 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t100064, double(i32((num(({ const Value t100063[] = {Value(11.0), Value(e_48512)}; call(r_48500, undefined, t100063, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t100061, NM(240), SITE(65943), t100062, uint32_t(1)); }); }); set(t100066, NM(25), t100065, SITE(65945)); t100065; }); });
(void)({ const Value t100067 = get(K_48497, NM(128), SITE(65946)); ({ const Value t100068[] = {({ const Value t100069 = P14_48508; ({ const Value t100070[] = {Value(((-20.5) + (e_48512 * 2.1)))}; invoke(t100069, NM(83), SITE(65947), t100070, uint32_t(1)); }); }), ({ const Value t100071 = P14_48508; ({ const Value t100072[] = {Value(8.0)}; invoke(t100071, NM(241), SITE(65948), t100072, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_48505))), Value(Jmax(1.2, (1.1 * m3_48505)))}; invoke(t100067, NM(44), SITE(65949), t100068, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t100073 = P14_48508; ({ const Value t100074[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_48509}; invoke(t100073, NM(82), SITE(65950), t100074, uint32_t(5)); }); });
(void)({ const Value t100075[] = {K_48497, Value((num(X_48506) - (25.0 * m3_48505))), add(X_48506, Value((25.0 * m3_48505))), y_48507, Value((1.4 * m3_48505))}; call(G.mirror2_472, undefined, t100075, uint32_t(5)); });
return undefined;
}
// wAt 11925
Value f7169(double b_48597, double H6_48594) { Globals& G = *now_; 
return ({ const Value t100378[] = {Value(4.2), Value(2.5), Value((b_48597 / H6_48594))}; call(G.mix3_223, undefined, t100378, uint32_t(3)); });
}
// function 11960
Value w7176(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_48631 = c.fn->held_()[0]; const Value b_48632 = c.fn->held_()[1]; const Value go4_48625 = c.fn->held_()[2];  Value q2_48635 = c[0]; 
return ({ const Value t100409[] = {element(a2_48631, q2_48635), element(b_48632, q2_48635), go4_48625}; call(G.mix3_223, undefined, t100409, uint32_t(3)); });
}
// paintChurch 12513
Value w7224(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48899 = c[0]; Value kind3_48900 = c[1]; Value G16_48901 = c[2]; Value r_48902 = c[3]; Value seed2_48903 = c[4]; 
return ({ const Value t101077 = P14_48899; ({ const Value t101078[] = {Value(Jmax(0.0, ((num(G16_48901) - num(get(element(G.CHURCH_498, kind3_48900), NM(4), SITE(66559)))) / 2.0))), Value(function(w7225, "", 0, {kind3_48900, P14_48899, r_48902, seed2_48903}, 2))}; invoke(t101077, NM(242), SITE(66560), t101078, uint32_t(2)); }); });
}
// spikes 12575
Value w7237(const Call& c) { (void)c;     Value P14_48961 = c[0]; Value l_48962 = c[1]; Value q2_48963 = c[2]; 
const Value t101189 = P14_48961; needObject(t101189); Value c2_48964 = get(t101189, NM(128), SITE(66626));
(void)({ const Value t101190 = c2_48964; invoke(t101190, NM(159), SITE(66627), nullptr, uint32_t(0)); });
for (Walk t101191(l_48962); t101191.next();) { const Value t101192 = listOf(t101191.now()); Value a2_48965 = element(t101192, 0.0); Value b_48966 = element(t101192, 1.0); Value w_48967 = element(t101192, 2.0); Value h4_48968 = element(t101192, 3.0);
{
(void)({ const Value t101193 = c2_48964; ({ const Value t101194[] = {({ const Value t101195 = P14_48961; ({ const Value t101196[] = {Value((num(a2_48965) - (num(w_48967) / 2.0)))}; invoke(t101195, NM(83), SITE(66628), t101196, uint32_t(1)); }); }), ({ const Value t101197 = P14_48961; ({ const Value t101198[] = {b_48966}; invoke(t101197, NM(241), SITE(66629), t101198, uint32_t(1)); }); })}; invoke(t101193, NM(166), SITE(66630), t101194, uint32_t(2)); }); });
(void)({ const Value t101199 = c2_48964; ({ const Value t101200[] = {({ const Value t101201 = P14_48961; ({ const Value t101202[] = {Value((num(a2_48965) - (num(w_48967) * 0.4)))}; invoke(t101201, NM(83), SITE(66631), t101202, uint32_t(1)); }); }), ({ const Value t101203 = P14_48961; ({ const Value t101204[] = {add(b_48966, Value((num(h4_48968) * 0.34)))}; invoke(t101203, NM(241), SITE(66632), t101204, uint32_t(1)); }); })}; invoke(t101199, NM(165), SITE(66633), t101200, uint32_t(2)); }); });
(void)({ const Value t101205 = c2_48964; ({ const Value t101206[] = {({ const Value t101207 = P14_48961; ({ const Value t101208[] = {Value((num(a2_48965) - (num(w_48967) * 0.62)))}; invoke(t101207, NM(83), SITE(66634), t101208, uint32_t(1)); }); }), ({ const Value t101209 = P14_48961; ({ const Value t101210[] = {add(b_48966, Value((num(h4_48968) * 0.36)))}; invoke(t101209, NM(241), SITE(66635), t101210, uint32_t(1)); }); })}; invoke(t101205, NM(165), SITE(66636), t101206, uint32_t(2)); }); });
(void)({ const Value t101211 = c2_48964; ({ const Value t101212[] = {({ const Value t101213 = P14_48961; ({ const Value t101214[] = {a2_48965}; invoke(t101213, NM(83), SITE(66637), t101214, uint32_t(1)); }); }), ({ const Value t101215 = P14_48961; ({ const Value t101216[] = {add(b_48966, h4_48968)}; invoke(t101215, NM(241), SITE(66638), t101216, uint32_t(1)); }); })}; invoke(t101211, NM(165), SITE(66639), t101212, uint32_t(2)); }); });
(void)({ const Value t101217 = c2_48964; ({ const Value t101218[] = {({ const Value t101219 = P14_48961; ({ const Value t101220[] = {add(a2_48965, Value((num(w_48967) * 0.62)))}; invoke(t101219, NM(83), SITE(66640), t101220, uint32_t(1)); }); }), ({ const Value t101221 = P14_48961; ({ const Value t101222[] = {add(b_48966, Value((num(h4_48968) * 0.36)))}; invoke(t101221, NM(241), SITE(66641), t101222, uint32_t(1)); }); })}; invoke(t101217, NM(165), SITE(66642), t101218, uint32_t(2)); }); });
(void)({ const Value t101223 = c2_48964; ({ const Value t101224[] = {({ const Value t101225 = P14_48961; ({ const Value t101226[] = {add(a2_48965, Value((num(w_48967) * 0.4)))}; invoke(t101225, NM(83), SITE(66643), t101226, uint32_t(1)); }); }), ({ const Value t101227 = P14_48961; ({ const Value t101228[] = {add(b_48966, Value((num(h4_48968) * 0.34)))}; invoke(t101227, NM(241), SITE(66644), t101228, uint32_t(1)); }); })}; invoke(t101223, NM(165), SITE(66645), t101224, uint32_t(2)); }); });
(void)({ const Value t101229 = c2_48964; ({ const Value t101230[] = {({ const Value t101231 = P14_48961; ({ const Value t101232[] = {add(a2_48965, Value((num(w_48967) / 2.0)))}; invoke(t101231, NM(83), SITE(66646), t101232, uint32_t(1)); }); }), ({ const Value t101233 = P14_48961; ({ const Value t101234[] = {b_48966}; invoke(t101233, NM(241), SITE(66647), t101234, uint32_t(1)); }); })}; invoke(t101229, NM(165), SITE(66648), t101230, uint32_t(2)); }); });
(void)({ const Value t101235 = c2_48964; invoke(t101235, NM(164), SITE(66649), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101238 = ({ const Value t101236 = P14_48961; ({ const Value t101237[] = {q2_48963}; invoke(t101236, NM(173), SITE(66650), t101237, uint32_t(1)); }); }); set(c2_48964, NM(25), t101238, SITE(66651)); t101238; });
(void)({ const Value t101239 = c2_48964; invoke(t101239, NM(161), SITE(66652), nullptr, uint32_t(0)); });
if (less(get(P14_48961, NM(235), SITE(66653)), Value(1.2), 1)) {
{
(void)({ const Value t101240 = get(P14_48961, NM(358), SITE(66654)); set(c2_48964, NM(158), t101240, SITE(66655)); t101240; });
(void)({ const double t101241 = 0.7; set(c2_48964, NM(162), Value(t101241), SITE(66656)); t101241; });
(void)({ const Value t101242 = c2_48964; invoke(t101242, NM(163), SITE(66657), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stationhall 12974
Value w7276(const Call& c) { Globals& G = *now_; (void)c;     Value K_49174 = c[0]; Value i_49175 = c[1]; Value T4_49176 = c[2]; 
Value P14_49177 = f126(K_49174, T4_49176, made(SHAPE(1240), {Value(1.0)})); double W8_49178 = 92.0; double H6_49179 = 24.0; Value gl_49180 = ({ const Value t101662 = K_49174; ({ const Value t101663[] = {({ const Value t101664 = K_49174; ({ const Value t101665[] = {({ const Value t101666 = K_49174; ({ const Value t101667[] = {({ const Value t101668 = get(K_49174, NM(171), SITE(66948)); ({ const Value t101669[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t101668, NM(267), SITE(66949), t101669, uint32_t(1)); }); }), get(get(K_49174, NM(171), SITE(66950)), NM(274), SITE(66951)), Value(0.3)}; invoke(t101666, NM(234), SITE(66952), t101667, uint32_t(3)); }); }), G.WARM4_394, Value((0.35 * num(({ const Value t101670 = get(K_49174, NM(171), SITE(66953)); ({ const Value t101671[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101670, NM(101), SITE(66954), t101671, uint32_t(4)); }); }))))}; invoke(t101664, NM(234), SITE(66955), t101665, uint32_t(3)); }); }), Value(0.96)}; invoke(t101662, NM(233), SITE(66956), t101663, uint32_t(2)); }); }); Value q2_49181 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t101672 = P14_49177; ({ const Value t101673[] = {Value((-W8_49178)), Value((-2.0)), Value((2.0 * W8_49178)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t101672, NM(82), SITE(66957), t101673, uint32_t(5)); }); });
{ double e_49183 = 0.0;
for (; (e_49183 < 12.0); (e_49183 = (e_49183 + 1.0))) {
(void)({ const Value t101675 = P14_49177; ({ const Value t101676[] = {listed({listed({Value((((-W8_49178) + 4.0) + (e_49183 * 15.4))), Value(0.0)}), listed({Value((((-W8_49178) + 4.0) + (e_49183 * 15.4))), Value(2.7)}), listed({Value((((-W8_49178) + 4.7) + (e_49183 * 15.4))), Value(4.0)}), listed({Value((((-W8_49178) + 6.4) + (e_49183 * 15.4))), Value(5.0)}), listed({Value((((-W8_49178) + 8.5) + (e_49183 * 15.4))), Value(5.3)}), listed({Value((((-W8_49178) + 10.6) + (e_49183 * 15.4))), Value(5.0)}), listed({Value((((-W8_49178) + 12.3) + (e_49183 * 15.4))), Value(4.0)}), listed({Value((((-W8_49178) + 13.0) + (e_49183 * 15.4))), Value(2.7)}), listed({Value((((-W8_49178) + 13.0) + (e_49183 * 15.4))), Value(0.0)})}), ({ const Value t101677 = K_49174; ({ const Value t101678[] = {({ const Value t101679 = K_49174; ({ const Value t101680[] = {({ const Value t101681 = get(K_49174, NM(171), SITE(66958)); ({ const Value t101682[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t101681, NM(267), SITE(66959), t101682, uint32_t(1)); }); }), G.WARM4_394, Value((0.6 * num(({ const Value t101683 = get(K_49174, NM(171), SITE(66960)); ({ const Value t101684[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t101683, NM(101), SITE(66961), t101684, uint32_t(4)); }); }))))}; invoke(t101679, NM(234), SITE(66962), t101680, uint32_t(3)); }); })}; invoke(t101677, NM(233), SITE(66963), t101678, uint32_t(1)); }); })}; invoke(t101675, NM(245), SITE(66964), t101676, uint32_t(2)); }); });
} }
for (Walk t101685(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t101685.next();) { const Value t101686 = listOf(t101685.now()); Value v_49184 = element(t101686, 0.0); Value k_49185 = element(t101686, 1.0);
{
Value x_49186 = ({ const Value t101687[] = {K_49174, v_49184, Value(9.0), add(k_49185, Value((num(get(i_49175, NM(106), SITE(66965))) * 0.01))), Value((less(k_49185, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_400, undefined, t101687, uint32_t(5)); });
{ double e_49187 = 0.0;
for (; (e_49187 < 7.0); (e_49187 = (e_49187 + 1.0))) {
{
Value a2_49188 = add(x_49186, Value(((e_49187 - 3.5) * 25.0)));
if ((std::fabs(num(a2_49188)) > 330.0)) {
continue;
}
bool red_49189 = less(k_49185, Value(0.5), 0);
(void)({ const Value t101689 = P14_49177; ({ const Value t101690[] = {a2_49188, Value(5.6), Value(24.4), Value(3.9), (red_49189 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t101689, NM(82), SITE(66966), t101690, uint32_t(5)); }); });
(void)({ const Value t101691 = P14_49177; ({ const Value t101692[] = {a2_49188, Value(6.2), Value(24.4), Value(0.5), (red_49189 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t101691, NM(82), SITE(66967), t101692, uint32_t(6)); }); });
(void)({ const Value t101693 = P14_49177; ({ const Value t101694[] = {add(a2_49188, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(427), {Value(1.0)})}; invoke(t101693, NM(254), SITE(66968), t101694, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t101695 = P14_49177; ({ const Value t101696[] = {listed({listed({Value((-W8_49178)), Value(9.8)}), listed({Value((-W8_49178)), Value(15.0)}), listed({Value(((-W8_49178) + 3.0)), Value(20.0)}), listed({Value(((-W8_49178) + 8.0)), Value(H6_49179)}), listed({Value((W8_49178 - 8.0)), Value(H6_49179)}), listed({Value((W8_49178 - 3.0)), Value(20.0)}), listed({Value(W8_49178), Value(15.0)}), listed({Value(W8_49178), Value(9.8)})}), gl_49180}; invoke(t101695, NM(245), SITE(66969), t101696, uint32_t(2)); }); });
(void)({ const Value t101697 = P14_49177; ({ const Value t101698[] = {listed({listed({Value(((-W8_49178) + 6.0)), Value(H6_49179)}), listed({Value(((-W8_49178) + 9.0)), Value((H6_49179 + 3.0))}), listed({Value((W8_49178 - 9.0)), Value((H6_49179 + 3.0))}), listed({Value((W8_49178 - 6.0)), Value(H6_49179)})}), ({ const Value t101699 = P14_49177; ({ const Value t101700[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t101699, NM(249), SITE(66970), t101700, uint32_t(1)); }); })}; invoke(t101697, NM(245), SITE(66971), t101698, uint32_t(2)); }); });
Value l_49182 = Value(array());
{ double e_49190 = 0.0;
for (; (e_49190 <= 20.0); (e_49190 = (e_49190 + 1.0))) {
{
double a2_49191 = ((-W8_49178) + ((e_49190 * W8_49178) / 10.0));
(void)({ const Value t101702 = l_49182; ({ const Value t101703[] = {listed({listed({Value(a2_49191), Value(9.8)}), listed({Value(a2_49191), Value(15.4)}), listed({({ const Value t101704[] = {Value(a2_49191), Value(0.0), Value(0.02)}; call(G.mix3_223, undefined, t101704, uint32_t(3)); }), Value(H6_49179)})})}; invoke(t101702, NM(2), SITE(66972), t101703, uint32_t(1)); }); });
}
} }
(void)({ const Value t101705 = l_49182; ({ const Value t101706[] = {listed({listed({Value((-W8_49178)), Value(13.0)}), listed({Value(W8_49178), Value(13.0)})}), listed({listed({Value(((-W8_49178) + 1.6)), Value(17.6)}), listed({Value((W8_49178 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W8_49178) + 5.0)), Value(21.4)}), listed({Value((W8_49178 - 5.0)), Value(21.4)})})}; invoke(t101705, NM(2), SITE(66973), t101706, uint32_t(3)); }); });
(void)({ const Value t101707 = P14_49177; ({ const Value t101708[] = {l_49182, q2_49181, Value(Jmax(1.0, (0.34 * num(get(T4_49176, NM(235), SITE(66974))))))}; invoke(t101707, NM(246), SITE(66975), t101708, uint32_t(3)); }); });
(void)({ const Value t101709 = P14_49177; ({ const Value t101710[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t101711 = K_49174; ({ const Value t101712[] = {({ const Value t101713 = K_49174; ({ const Value t101714[] = {({ const Value t101715 = K_49174; ({ const Value t101716[] = {get(i_49175, NM(108), SITE(66976)), ({ const Value t101717 = get(K_49174, NM(171), SITE(66977)); ({ const Value t101718[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t101717, NM(267), SITE(66978), t101718, uint32_t(1)); }); })}; invoke(t101715, NM(284), SITE(66979), t101716, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t101719 = get(K_49174, NM(171), SITE(66980)); ({ const Value t101720[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101719, NM(101), SITE(66981), t101720, uint32_t(4)); }); }))))}; invoke(t101713, NM(234), SITE(66982), t101714, uint32_t(3)); }); })}; invoke(t101711, NM(233), SITE(66983), t101712, uint32_t(1)); }); })}; invoke(t101709, NM(231), SITE(66984), t101710, uint32_t(4)); }); });
(void)({ const Value t101721 = P14_49177; ({ const Value t101722[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t101723 = (num(get(get(K_49174, NM(121), SITE(66985)), NM(122), SITE(66986))) / 12.0); (t101723 * G.TAU7_392); })) * 1.4)), Value((28.6 + (std::cos(({ double t101724 = (num(get(get(K_49174, NM(121), SITE(66987)), NM(122), SITE(66988))) / 12.0); (t101724 * G.TAU7_392); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t101725 = get(get(K_49174, NM(121), SITE(66989)), NM(122), SITE(66990)); (num(t101725) * G.TAU7_392); })) * 2.1)), Value((28.6 + (std::cos(({ Value t101726 = get(get(K_49174, NM(121), SITE(66991)), NM(122), SITE(66992)); (num(t101726) * G.TAU7_392); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t101721, NM(246), SITE(66993), t101722, uint32_t(3)); }); });
(void)({ const Value t101727 = P14_49177; ({ const Value t101728[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_394, Value(0.22)}; invoke(t101727, NM(259), SITE(66994), t101728, uint32_t(5)); }); });
return undefined;
}
// H6 13604
Value f7311(Value Q2_49412, Value K_49385, Value i_49386) { 
return ({ const Value t102320 = get(K_49385, NM(78), SITE(67402)); ({ const Value t102321[] = {Q2_49412, Value((num(get(i_49386, NM(108), SITE(67403))) - 3.0))}; invoke(t102320, NM(53), SITE(67404), t102321, uint32_t(2)); }); });
}
Value w7311(const Call& c) { (void)c; const Value K_49385 = c.fn->held_()[0]; const Value i_49386 = c.fn->held_()[1]; return Value(f7311(c[0], K_49385, i_49386)); }
// function 14551
Value w7375(const Call& c) { (void)c;   const Value K_49869 = c.fn->held_()[0]; const Value q2_49870 = c.fn->held_()[1]; const Value P14_49872 = c.fn->held_()[2]; const Value T4_49871 = c.fn->held_()[3];  Value k_49873 = c[0]; Value j_49874 = c[1]; 
return ({ const Value t103723 = K_49869; ({ const Value t103724[] = {made(SHAPE(434), {k_49873, Value((num(({ Value t103725 = get(q2_49870, NM(77), SITE(68435)); add(t103725, Value((num(j_49874) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P14_49872, Jmod(num(add(j_49874, Value(double(i32(num(get(q2_49870, NM(110), SITE(68436)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_49870, NM(108), SITE(68437)), get(T4_49871, NM(1435), SITE(68438))}; invoke(t103723, NM(1476), SITE(68439), t103724, uint32_t(3)); }); });
}
// side7 15204
Value f7402(double d_50084, Value l_50078, Value a2_50073, Value w_50074) { 
return ({ const Value t104493 = l_50078; ({ const Value t104494[] = {Value(function(w7403, "", 1, {a2_50073, Value(d_50084), w_50074}, 2))}; invoke(t104493, NM(16), SITE(69037), t104494, uint32_t(1)); }); });
}
// chimney 15210
Value w7405(const Call& c) { (void)c;     Value P14_50089 = c[0]; Value a2_50090 = c[1]; Value h4_50091 = c[2]; Value w_50092 = c[3]; Value t104497 = c[4]; if (t104497.undef()) t104497 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_50093 = t104497; 
(void)({ const Value t104498 = P14_50089; ({ const Value t104499[] = {Value((num(a2_50090) - (num(w_50092) / 2.0))), Value(0.0), w_50092, h4_50091, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_50092) * 0.62))}; invoke(t104498, NM(255), SITE(69038), t104499, uint32_t(6)); }); });
{ double e_50094 = 0.0;
for (; (e_50094 < 3.0); (e_50094 = (e_50094 + 1.0))) {
{
double u_50095 = (0.8 + (e_50094 * 0.072)); double q2_50096 = ((num(w_50092) * (1.0 - (0.38 * u_50095))) / 2.0);
(void)({ const Value t104501 = P14_50089; ({ const Value t104502[] = {Value((num(a2_50090) - q2_50096)), Value((num(h4_50091) * u_50095)), Value((q2_50096 * 2.0)), Value((num(h4_50091) * 0.036)), bands_50093, Value(false)}; invoke(t104501, NM(82), SITE(69039), t104502, uint32_t(6)); }); });
}
} }
(void)({ const Value t104503 = P14_50089; ({ const Value t104504[] = {a2_50090, add(h4_50091, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t104503, NM(257), SITE(69040), t104504, uint32_t(6)); }); });
return undefined;
}
// wake2 15223
Value w7407(const Call& c) { Globals& G = *now_; (void)c;     Value K_50103 = c[0]; Value P14_50104 = c[1]; Value a2_50105 = c[2]; Value len2_50106 = c[3]; Value t104509 = c[4]; if (t104509.undef()) t104509 = Value(0.9); Value w_50107 = t104509; 
(void)({ const Value t104510 = P14_50104; ({ const Value t104511[] = {listed({listed({listed({a2_50105, Value(0.1)}), listed({Value((num(a2_50105) - num(len2_50106))), Value((-0.2))})}), listed({listed({Value((num(a2_50105) - (num(len2_50106) * 0.1))), Value((-0.35))}), listed({Value((num(a2_50105) - (num(len2_50106) * 0.8))), Value((-0.6))})})}), ({ const Value t104512 = K_50103; ({ const Value t104513[] = {({ const Value t104514 = K_50103; ({ const Value t104515[] = {get(get(K_50103, NM(171), SITE(69043)), NM(48), SITE(69044)), G.WHITE2_393, Value((0.5 * num(get(get(K_50103, NM(171), SITE(69045)), NM(263), SITE(69046)))))}; invoke(t104514, NM(234), SITE(69047), t104515, uint32_t(3)); }); }), Value(0.4)}; invoke(t104512, NM(233), SITE(69048), t104513, uint32_t(2)); }); }), w_50107}; invoke(t104510, NM(246), SITE(69049), t104511, uint32_t(3)); }); });
return undefined;
}
// heap 15314
Value w7413(const Call& c) { (void)c;     Value K_50173 = c[0]; Value i_50174 = c[1]; Value T4_50175 = c[2]; 
Value P14_50176 = f126(K_50173, T4_50175, made(SHAPE(1267), {Value(1.0), Value(0.0)})); double h4_50177 = (62.0 + (26.0 * num(({ const Value t104666 = T4_50175; ({ const Value t104667[] = {Value(1.0)}; invoke(t104666, NM(126), SITE(69130), t104667, uint32_t(1)); }); })))); double W8_50178 = (270.0 + (90.0 * num(({ const Value t104668 = T4_50175; ({ const Value t104669[] = {Value(2.0)}; invoke(t104668, NM(126), SITE(69131), t104669, uint32_t(1)); }); })))); Value l_50179 = listed({listed({Value((-W8_50178)), Value((-14.0))}), listed({Value(((-W8_50178) * 0.72)), Value((h4_50177 * 0.28))}), listed({Value(((-W8_50178) * 0.55)), Value((h4_50177 * 0.3))}), listed({Value(((-W8_50178) * 0.3)), Value((h4_50177 * 0.82))}), listed({Value(((-W8_50178) * 0.2)), Value((h4_50177 * 0.97))}), listed({Value((-20.0)), Value(h4_50177)}), listed({Value((W8_50178 * 0.16)), Value(h4_50177)}), listed({Value((W8_50178 * 0.34)), Value((h4_50177 * 0.7))}), listed({Value((W8_50178 * 0.5)), Value((h4_50177 * 0.66))}), listed({Value((W8_50178 * 0.76)), Value((h4_50177 * 0.2))}), listed({Value(W8_50178), Value((-14.0))})});
(void)({ const Value t104670 = P14_50176; ({ const Value t104671[] = {l_50179, ({ const Value t104672 = K_50173; ({ const Value t104673[] = {({ const Value t104674 = K_50173; ({ const Value t104675[] = {({ const Value t104676 = K_50173; ({ const Value t104677[] = {get(i_50174, NM(108), SITE(69132)), ({ const Value t104678 = K_50173; ({ const Value t104679[] = {({ const Value t104680 = get(K_50173, NM(171), SITE(69133)); ({ const Value t104681[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t104680, NM(267), SITE(69134), t104681, uint32_t(1)); }); })}; invoke(t104678, NM(281), SITE(69135), t104679, uint32_t(1)); }); })}; invoke(t104676, NM(284), SITE(69136), t104677, uint32_t(2)); }); }), get(get(K_50173, NM(171), SITE(69137)), NM(78), SITE(69138)), Value((0.5 * (1.0 - num(get(get(K_50173, NM(171), SITE(69139)), NM(263), SITE(69140))))))}; invoke(t104674, NM(234), SITE(69141), t104675, uint32_t(3)); }); })}; invoke(t104672, NM(233), SITE(69142), t104673, uint32_t(1)); }); })}; invoke(t104670, NM(245), SITE(69143), t104671, uint32_t(2)); }); });
(void)({ const Value t104682 = P14_50176; ({ const Value t104683[] = {listed({listed({Value((W8_50178 * 0.16)), Value(h4_50177)}), listed({Value((W8_50178 * 0.34)), Value((h4_50177 * 0.7))}), listed({Value((W8_50178 * 0.5)), Value((h4_50177 * 0.66))}), listed({Value((W8_50178 * 0.76)), Value((h4_50177 * 0.2))}), listed({Value(W8_50178), Value((-14.0))}), listed({Value((W8_50178 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t104682, NM(250), SITE(69144), t104683, uint32_t(2)); }); });
(void)({ const Value t104684 = P14_50176; ({ const Value t104685[] = {listed({listed({listed({Value(((-W8_50178) * 0.72)), Value((h4_50177 * 0.2))}), listed({Value(((-W8_50178) * 0.1)), Value((h4_50177 * 0.5))}), listed({Value((W8_50178 * 0.3)), Value((h4_50177 * 0.5))})}), listed({listed({Value((W8_50178 * 0.5)), Value((h4_50177 * 0.4))}), listed({Value(((-W8_50178) * 0.05)), Value((h4_50177 * 0.72))}), listed({Value(((-W8_50178) * 0.2)), Value((h4_50177 * 0.95))})})}), ({ const Value t104686 = K_50173; ({ const Value t104687[] = {({ const Value t104688 = K_50173; ({ const Value t104689[] = {get(i_50174, NM(108), SITE(69145)), ({ const Value t104690 = get(K_50173, NM(171), SITE(69146)); ({ const Value t104691[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t104690, NM(267), SITE(69147), t104691, uint32_t(1)); }); })}; invoke(t104688, NM(284), SITE(69148), t104689, uint32_t(2)); }); }), Value(0.8)}; invoke(t104686, NM(233), SITE(69149), t104687, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T4_50175, NM(235), SITE(69150))))))}; invoke(t104684, NM(246), SITE(69151), t104685, uint32_t(3)); }); });
double k_50180 = double(i32((num(({ const Value t104692 = T4_50175; ({ const Value t104693[] = {Value(3.0)}; invoke(t104692, NM(126), SITE(69152), t104693, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_50181 = (-6.0);
if ((k_50180 == 0.0)) {
{
(void)({ const Value t104694 = P14_50176; ({ const Value t104695[] = {listed({listed({Value((a2_50181 - 28.0)), Value(h4_50177)}), listed({Value(a2_50181), Value((h4_50177 + 50.0))})}), listed({listed({Value((a2_50181 + 28.0)), Value(h4_50177)}), listed({Value(a2_50181), Value((h4_50177 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t104694, NM(256), SITE(69153), t104695, uint32_t(5)); }); });
(void)({ const Value t104696 = P14_50176; ({ const Value t104697[] = {listed({listed({listed({Value((a2_50181 - 28.0)), Value(h4_50177)}), listed({Value(a2_50181), Value((h4_50177 + 50.0))}), listed({Value((a2_50181 + 28.0)), Value(h4_50177)}), listed({Value((a2_50181 - 28.0)), Value(h4_50177)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T4_50175, NM(235), SITE(69154))))))}; invoke(t104696, NM(246), SITE(69155), t104697, uint32_t(3)); }); });
}
} else {
if ((k_50180 == 1.0)) {
{
(void)({ const Value t104698 = P14_50176; ({ const Value t104699[] = {listed({listed({Value((a2_50181 - 8.0)), Value((h4_50177 - 2.0))}), listed({Value((a2_50181 - 8.6)), Value((h4_50177 + 15.0))}), listed({Value((a2_50181 + 8.0)), Value((h4_50177 + 14.0))}), listed({Value((a2_50181 + 8.4)), Value((h4_50177 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t104698, NM(245), SITE(69156), t104699, uint32_t(2)); }); });
}
} else {
{
Value q2_50182 = Value(array());
{ double e_50183 = 0.0;
for (; (e_50183 <= 26.0); (e_50183 = (e_50183 + 1.0))) {
{
double u_50184 = (e_50183 / 26.0);
(void)({ const Value t104701 = q2_50182; ({ const Value t104702[] = {listed({Value(((a2_50181 - 21.0) + (42.0 * u_50184))), Value(((h4_50177 + 3.0) + ((15.0 * std::fabs(std::sin((u_50184 * 7.2)))) * (0.4 + (0.6 * u_50184)))))})}; invoke(t104701, NM(2), SITE(69157), t104702, uint32_t(1)); }); });
}
} }
(void)({ const Value t104703 = P14_50176; ({ const Value t104704[] = {listed({q2_50182, ({ const Value t104705 = q2_50182; ({ const Value t104706[] = {Value(function(w7414, "", 1, {}, 2))}; invoke(t104705, NM(16), SITE(69158), t104706, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50175, NM(235), SITE(69159))))))}; invoke(t104703, NM(246), SITE(69160), t104704, uint32_t(3)); }); });
(void)({ const Value t104707 = P14_50176; ({ const Value t104708[] = {listed({listed({listed({Value((a2_50181 - 14.0)), Value(h4_50177)}), listed({Value((a2_50181 - 14.0)), Value((h4_50177 + 11.0))})}), listed({listed({Value((a2_50181 + 2.0)), Value(h4_50177)}), listed({Value((a2_50181 + 2.0)), Value((h4_50177 + 10.0))})}), listed({listed({Value((a2_50181 + 17.0)), Value(h4_50177)}), listed({Value((a2_50181 + 17.0)), Value((h4_50177 + 15.0))})})}), get(P14_50176, NM(239), SITE(69161)), Value(0.7)}; invoke(t104707, NM(246), SITE(69162), t104708, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_50173, NM(171), SITE(69163)), NM(352), SITE(69164)), Value((-4.0)), 1) && less(get(T4_50175, NM(235), SITE(69165)), Value(0.3), 1))) {
{ double e_50187 = 0.0;
for (; (e_50187 < 5.0); (e_50187 = (e_50187 + 1.0))) {
{
(void)({ Value t104714 = get(K_50173, NM(128), SITE(69167)); ({ const Value t104713 = ({ const Value t104710 = T4_50175; ({ const Value t104711[] = {({ Value t104712 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t104712, Jmod(e_50187, 3.0)); })}; invoke(t104710, NM(240), SITE(69166), t104711, uint32_t(1)); }); }); set(t104714, NM(25), t104713, SITE(69168)); t104713; }); });
(void)({ const Value t104715 = get(K_50173, NM(128), SITE(69169)); ({ const Value t104716[] = {({ const Value t104717 = P14_50176; ({ const Value t104718[] = {Value(({ double t104720 = ((-40.0) + (e_50187 * 13.0)); (t104720 + (5.0 * std::sin(({ double t104719 = (num(get(K_50173, NM(123), SITE(69170))) * 0.05); (t104719 + (e_50187 * 2.0)); })))); }))}; invoke(t104717, NM(83), SITE(69171), t104718, uint32_t(1)); }); }), ({ const Value t104721 = P14_50176; ({ const Value t104722[] = {Value((h4_50177 + 1.8))}; invoke(t104721, NM(241), SITE(69172), t104722, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T4_50175, NM(235), SITE(69173)))))), Value(Jmax(1.5, (1.8 * num(get(T4_50175, NM(235), SITE(69174))))))}; invoke(t104715, NM(44), SITE(69175), t104716, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t104723 = P14_50176; ({ const Value t104724[] = {Value(a2_50181), Value((h4_50177 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t104723, NM(259), SITE(69176), t104724, uint32_t(5)); }); });
return undefined;
}
// species 17578
Value w7586(const Call& c) { (void)c;     Value r_51304 = c[0]; 
return (less(r_51304, Value(0.62), 0) ? listed({TX(105), Value(11.0), Value(21.0)}) : (less(r_51304, Value(0.82), 0) ? listed({TX(107), Value(10.0), Value(17.0)}) : (less(r_51304, Value(0.94), 0) ? listed({TX(82), Value(8.0), Value(14.0)}) : listed({TX(88), Value(1.5), Value(3.0)}))));
}
// flowerfield 18418
Value w7652(const Call& c) { Globals& G = *now_; (void)c;     Value K_51702 = c[0]; Value q2_51703 = c[1]; Value T4_51704 = c[2]; 
Value doy_51705 = ({ const Value t108766[] = {K_51702}; call(G.doyOf_402, undefined, t108766, uint32_t(1)); }); Value P14_51706 = f126(K_51702, T4_51704, undefined);
if ((less(doy_51705, Value(334.0), 1) && less(doy_51705, Value(359.0), 0))) {
{
(void)({ const Value t108767 = P14_51706; ({ const Value t108768[] = {({ Arr* t108769 = array(2); t108769->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t108769, ({ const Value t108770 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t108771[] = {Value(function(w7653, "", 1, {}, 2))}; invoke(t108770, NM(16), SITE(71666), t108771, uint32_t(1)); }); })); Value{t108769}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t108767, NM(246), SITE(71667), t108768, uint32_t(3)); }); });
{ double e_51709 = 0.0;
for (; (e_51709 < 11.0); (e_51709 = (e_51709 + 1.0))) {
(void)({ const Value t108773 = P14_51706; ({ const Value t108774[] = {Value(((-6.4) + (e_51709 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t108775 = T4_51704; ({ const Value t108776[] = {Value(e_51709)}; invoke(t108775, NM(126), SITE(71668), t108776, uint32_t(1)); }); }))))), TX(105), Value(e_51709)}; invoke(t108773, NM(261), SITE(71669), t108774, uint32_t(5)); }); });
} }
(void)({ const Value t108777 = P14_51706; ({ const Value t108778[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t108777, NM(82), SITE(71670), t108778, uint32_t(5)); }); });
(void)({ const Value t108779 = P14_51706; ({ const Value t108780[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t108781 = global(NM(154), SITE(71671)); ({ const Value t108782[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w7654, "", 2, {}, 2))}; invoke(t108781, NM(100), SITE(71672), t108782, uint32_t(2)); }); })}), get(P14_51706, NM(239), SITE(71673)), Value(0.9)}; invoke(t108779, NM(246), SITE(71674), t108780, uint32_t(3)); }); });
(void)({ const Value t108783 = P14_51706; ({ const Value t108784[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t108783, NM(82), SITE(71675), t108784, uint32_t(5)); }); });
(void)({ const Value t108785 = P14_51706; ({ const Value t108786[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P14_51706, NM(239), SITE(71676)), Value(1.0)}; invoke(t108785, NM(246), SITE(71677), t108786, uint32_t(3)); }); });
(void)({ const Value t108787 = P14_51706; ({ const Value t108788[] = {TX(6626), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t108787, NM(37), SITE(71678), t108788, uint32_t(5)); }); });
{ double e_51712 = 0.0;
for (; (e_51712 <= 12.0); (e_51712 = (e_51712 + 1.0))) {
(void)({ const Value t108790 = P14_51706; ({ const Value t108791[] = {Value(((-7.0) + ((e_51712 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_51712 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t108790, NM(257), SITE(71679), t108791, uint32_t(6)); }); });
} }
(void)({ const Value t108792[] = {K_51702, q2_51703, Value(1.0), made(SHAPE(1301), {Value(3.0), TX(238), Value((-1.0))})}; call(G.one2_644, undefined, t108792, uint32_t(4)); });
(void)({ const Value t108793[] = {K_51702, q2_51703, Value(3.4), made(SHAPE(1302), {Value(3.0), TX(6599), TX(625), Value(1.0)}), Value(1.0)}; call(G.one2_644, undefined, t108793, uint32_t(5)); });
(void)({ const Value t108794 = K_51702; ({ const Value t108795[] = {Value((num(get(q2_51703, NM(77), SITE(71680))) - 1.0)), get(q2_51703, NM(108), SITE(71681)), ({ const Value t108796[] = {K_51702, add(get(q2_51703, NM(110), SITE(71682)), Value(2.0)), made(SHAPE(1303), {TX(959), Value(3.0), TX(6600)})}; call(G.kids_403, undefined, t108796, uint32_t(3)); })}; invoke(t108794, NM(125), SITE(71683), t108795, uint32_t(3)); }); });
return undefined;
}
}
double on13_51707 = ({ Value t108799 = ({ const Value t108797[] = {doy_51705, Value(176.0), Value(200.0)}; call(G.ease_225, undefined, t108797, uint32_t(3)); }); (num(t108799) * (1.0 - num(({ const Value t108798[] = {doy_51705, Value(276.0), Value(296.0)}; call(G.ease_225, undefined, t108798, uint32_t(3)); })))); });
(void)({ const Value t108800 = P14_51706; ({ const Value t108801[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t108800, NM(82), SITE(71684), t108801, uint32_t(5)); }); });
(void)({ const Value t108802 = P14_51706; ({ const Value t108803[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P14_51706, NM(239), SITE(71685)), Value(1.1)}; invoke(t108802, NM(246), SITE(71686), t108803, uint32_t(3)); }); });
(void)({ const Value t108804 = P14_51706; ({ const Value t108805[] = {TX(147), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t108804, NM(37), SITE(71687), t108805, uint32_t(5)); }); });
if ((on13_51707 > 0.1)) {
{ double e_51713 = 0.0;
for (; (e_51713 < 26.0); (e_51713 = (e_51713 + 1.0))) {
{
double a2_51714 = ((-2.4) + (e_51713 * 0.42)); double h4_51715 = ((1.1 + (0.7 * num(({ const Value t108807 = T4_51704; ({ const Value t108808[] = {Value(e_51713)}; invoke(t108807, NM(126), SITE(71688), t108808, uint32_t(1)); }); })))) * on13_51707);
(void)({ const Value t108809 = P14_51706; ({ const Value t108810[] = {listed({listed({listed({Value(a2_51714), Value(0.0)}), listed({Value(a2_51714), Value(h4_51715)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t108809, NM(246), SITE(71689), t108810, uint32_t(3)); }); });
(void)({ const Value t108811 = P14_51706; ({ const Value t108812[] = {Value(a2_51714), Value(h4_51715), Value(0.24), ({ Value t108813 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t108813, double(i32(e_51713) & i32(3.0))); }), Value(false)}; invoke(t108811, NM(231), SITE(71690), t108812, uint32_t(5)); }); });
if (!truthy(double(i32(e_51713) & i32(2.0)))) {
(void)({ const Value t108814 = P14_51706; ({ const Value t108815[] = {Value(a2_51714), Value(h4_51715), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t108814, NM(231), SITE(71691), t108815, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t108817 = (on13_51707 > 0.5); !t108817 ? Value(t108817) : ({ const Value t108816[] = {K_51702}; call(G.out_642, undefined, t108816, uint32_t(1)); }); }))) {
(void)({ const Value t108818[] = {K_51702, q2_51703, Value(3.0), made(SHAPE(1303), {TX(625), Value(2.0), TX(6627)})}; call(G.one2_644, undefined, t108818, uint32_t(4)); });
}
return undefined;
}
// function 20802
Value w7738(const Call& c) { Globals& G = *now_; (void)c;     Value n3_51991 = c[0]; Value i_51992 = c[1]; 
(void)({ const Value t109389 = i_51992; put(G.number_741, n3_51991, t109389); t109389; });
return undefined;
}
// test 22426
Value w7895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52719 = c[0]; Value z0_52720 = c[1]; Value z_52721 = c[2]; Value h4_52722 = c[3]; Value list5_52723 = c[4]; Value gap3_52724 = c[5]; 
double slack_52725 = 99.0; double first3_52726 = 0.0;
Value us_52727 = ({ const Value t111310 = list5_52723; ({ const Value t111311[] = {Value(function(w7896, "", 1, {self}, 2))}; invoke(t111310, NM(355), SITE(74034), t111311, uint32_t(1)); }); }); Value back5_52728 = (({ Value t111318 = ({ Value t111316; t111316 = ({ const Value t111317 = us_52727; if (t111317.none()) goto L111315; get(t111317, NM(75), SITE(74037)); }); L111315: t111316; }); equal(t111318, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t111314 = get(us_52727, NM(75), SITE(74035)); add(t111314, ({ const Value t111312 = self; ({ const Value t111313[] = {o_52719, Value((num(z_52721) - num(z0_52720)))}; invoke(t111312, NM(2521), SITE(74036), t111313, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t111319(list5_52723); t111319.next();) { Value e_52730 = t111319.now();
{
if ((!equal(e_52730, us_52727) && less(get(e_52730, NM(1138), SITE(74038)), back5_52728, 1))) {
continue;
}
bool free4_52731 = (({ double t111320 = (num(z_52721) - num(h4_52722)); (t111320 >= (num(add(get(e_52730, NM(96), SITE(74039)), gap3_52724)) - 0.01)); }) || ({ Value t111321 = add(z_52721, h4_52722); less(t111321, Value(((num(get(e_52730, NM(95), SITE(74040))) - num(gap3_52724)) + 0.01)), 2); })); bool up6_52732 = less(z_52721, Value((num(({ Value t111322 = get(e_52730, NM(95), SITE(74041)); add(t111322, get(e_52730, NM(96), SITE(74042))); })) / 2.0)), 1); double d_52733 = (up6_52732 ? (num(add(add(get(e_52730, NM(96), SITE(74043)), h4_52722), Value(0.05))) - num(z0_52720)) : (num(z0_52720) - ((num(get(e_52730, NM(95), SITE(74044))) - num(h4_52722)) - 0.05)));
if ((free4_52731 && (d_52733 <= 0.0))) {
continue;
}
if (free4_52731) {
{
double s2_52735 = ({ double t111327 = ({ Value t111325 = get(e_52730, NM(1138), SITE(74045)); (num(t111325) - num(({ const Value t111323 = self; ({ const Value t111324[] = {o_52719, Value(d_52733), Value((num(z_52721) - num(z0_52720)))}; invoke(t111323, NM(2757), SITE(74046), t111324, uint32_t(3)); }); }))); }); (t111327 - num(({ const Value t111326[] = {o_52719}; call(G.tailOf_791, undefined, t111326, uint32_t(1)); }))); });
if ((s2_52735 >= 0.0)) {
{
if ((s2_52735 < slack_52725)) {
(void)(slack_52725 = s2_52735);
}
continue;
}
}
}
}
if (equal(e_52730, us_52727)) {
return null;
}
double into2_52734 = (less(z_52721, z0_52720, 1) ? (((num(get(e_52730, NM(95), SITE(74047))) - num(h4_52722)) - 0.1) - num(z0_52720)) : (((num(z0_52720) - num(get(e_52730, NM(96), SITE(74048)))) - num(h4_52722)) - 0.1));
if ((into2_52734 <= 0.0)) {
return null;
}
(void)(first3_52726 = ({ double t111331 = first3_52726; Jmax(t111331, (({ Value t111330 = add(get(e_52730, NM(1139), SITE(74049)), Value(0.05)); (num(t111330) - num(({ const Value t111328 = self; ({ const Value t111329[] = {o_52719, Value(into2_52734), Value((num(z_52721) - num(z0_52720)))}; invoke(t111328, NM(2757), SITE(74050), t111329, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t111332 = first3_52726; set(self, NM(457), Value(t111332), SITE(74051)); t111332; });
return (((slack_52725 < 0.0) || ({ double t111333 = first3_52726; (t111333 > slack_52725); })) ? null : Value(slack_52725));
}
// pace 23475
Value w7983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53254 = c[0]; 
return (truthy(get(p_53254, NM(99), SITE(75624))) ? get(get(get(self, NM(830), SITE(75612)), NM(899), SITE(75613)), NM(99), SITE(75614)) : ({ const Value t112847 = ({ const Value t112846 = ({ const bool t112844 = !equal(get(p_53254, NM(412), SITE(75615)), TX(174)); !t112844 ? Value(t112844) : get(({ Value t112843 = get(get(get(self, NM(4), SITE(75616)), NM(78), SITE(75617)), NM(392), SITE(75618)); element(t112843, get(p_53254, NM(376), SITE(75619))); }), NM(480), SITE(75620)); }); truthy(t112846) ? t112846 : ({ Value t112845 = get(get(self, NM(830), SITE(75621)), NM(899), SITE(75622)); element(t112845, get(p_53254, NM(412), SITE(75623))); }); }); truthy(t112847) ? t112847 : Value(25.0); }));
}
// furry 27893
Value w8199(const Call& c) { Globals& G = *now_; (void)c;     Value l_54050 = c[0]; Value i_54051 = c[1]; Value j_54052 = c[2]; Value len2_54053 = c[3]; Value gap3_54054 = c[4]; 
Value s2_54055 = Value(array());
{ double n3_54056 = 0.0;
for (; ({ double t115062 = n3_54056; less(Value(t115062), lengthOf(l_54050, SITE(77805)), 0); }); (n3_54056 = (n3_54056 + 1.0))) {
{
Value a2_54057 = element(l_54050, n3_54056); Value b_54058 = element(l_54050, ({ double t115063 = (n3_54056 + 1.0); Jmod(t115063, num(lengthOf(l_54050, SITE(77806)))); }));
if ((less(Value(n3_54056), i_54051, 0) || less(Value(n3_54056), j_54052, 3))) {
{
(void)({ const Value t115064 = s2_54055; ({ const Value t115065[] = {glue({TX(1894), element(a2_54057, 0.0), TX(197), element(a2_54057, 1.0)})}; invoke(t115064, NM(2), SITE(77807), t115065, uint32_t(1)); }); });
continue;
}
}
double d_54059 = ({ double t115068 = ({ Value t115066 = element(b_54058, 0.0); (num(t115066) - num(element(a2_54057, 0.0))); }); Jhypot(t115068, ({ Value t115067 = element(b_54058, 1.0); (num(t115067) - num(element(a2_54057, 1.0))); })); }); Value k_54060 = ({ const Value t115069[] = {Value(1.0), Value(Jround((d_54059 / num(gap3_54054))))}; call(G.max4_922, undefined, t115069, uint32_t(2)); }); double u_54061 = (({ Value t115070 = element(b_54058, 0.0); (num(t115070) - num(element(a2_54057, 0.0))); }) / d_54059); double v_54062 = (({ Value t115071 = element(b_54058, 1.0); (num(t115071) - num(element(a2_54057, 1.0))); }) / d_54059);
{ double e_54063 = 0.0;
for (; less(Value(e_54063), k_54060, 0); (e_54063 = (e_54063 + 1.0))) {
{
Value x_54064 = ({ const Value t115073[] = {element(a2_54057, 0.0), element(b_54058, 0.0), Value((e_54063 / num(k_54060)))}; call(G.mix3_223, undefined, t115073, uint32_t(3)); }); Value y_54065 = ({ const Value t115074[] = {element(a2_54057, 1.0), element(b_54058, 1.0), Value((e_54063 / num(k_54060)))}; call(G.mix3_223, undefined, t115074, uint32_t(3)); }); double h4_54066 = (num(len2_54053) * (0.7 + (0.6 * num(({ const Value t115075[] = {Value(n3_54056), Value(e_54063), Value(5.0)}; call(G.hash_226, undefined, t115075, uint32_t(3)); }))))); double r_54067 = (d_54059 / num(k_54060));
(void)({ const Value t115076 = s2_54055; ({ const Value t115077[] = {glue({TX(1894), ({ const Value t115078 = x_54064; ({ const Value t115079[] = {Value(4.0)}; invoke(t115078, NM(174), SITE(77808), t115079, uint32_t(1)); }); }), TX(197), ({ const Value t115080 = y_54065; ({ const Value t115081[] = {Value(4.0)}; invoke(t115080, NM(174), SITE(77809), t115081, uint32_t(1)); }); }), TX(1525), ({ const Value t115082 = Value((num(add(x_54064, Value(((u_54061 * r_54067) * 0.5)))) - ((v_54062 * h4_54066) * 0.6))); ({ const Value t115083[] = {Value(4.0)}; invoke(t115082, NM(174), SITE(77810), t115083, uint32_t(1)); }); }), TX(197), ({ const Value t115084 = add(add(y_54065, Value(((v_54062 * r_54067) * 0.5))), Value(((u_54061 * h4_54066) * 0.6))); ({ const Value t115085[] = {Value(4.0)}; invoke(t115084, NM(174), SITE(77811), t115085, uint32_t(1)); }); }), TX(197), ({ const Value t115086 = Value((num(add(x_54064, Value(((u_54061 * r_54067) * 1.15)))) - (v_54062 * h4_54066))); ({ const Value t115087[] = {Value(4.0)}; invoke(t115086, NM(174), SITE(77812), t115087, uint32_t(1)); }); }), TX(197), ({ const Value t115088 = add(add(y_54065, Value(((v_54062 * r_54067) * 1.15))), Value((u_54061 * h4_54066))); ({ const Value t115089[] = {Value(4.0)}; invoke(t115088, NM(174), SITE(77813), t115089, uint32_t(1)); }); })})}; invoke(t115076, NM(2), SITE(77814), t115077, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(1643), ({ const Value t115092 = ({ const Value t115090 = s2_54055; ({ const Value t115091[] = {TX(2)}; invoke(t115090, NM(17), SITE(77815), t115091, uint32_t(1)); }); }); ({ const Value t115093[] = {Value(1.0)}; invoke(t115092, NM(211), SITE(77816), t115093, uint32_t(1)); }); })), TX(3696));
}
// iguana 28665
Value w8214(const Call& c) { (void)c;      
return Value(0.24);
}
// railOff 29082
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54178 = c[0]; Value side7_54179 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t115292[] = {q2_54178, side7_54179}; call(G.paved_982, undefined, t115292, uint32_t(2)); })))));
}
// function 30567
Value w8386(const Call& c) { (void)c;   Box* x_54709 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t116827 = listOf(c[0]); Value s2_54713 = element(t116827, 0.0); 
return Value(less(s2_54713, x_54709->v, 0));
}
// move 30597
Value w8392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54735 = c[0]; Value i_54736 = c[1]; Value st4_54737 = c[2]; Value f3_54738 = c[3]; Value dt_54739 = c[4]; Value n3_54740 = c[5]; Value walkers4_54741 = c[6]; 
if (truthy(({ const Value t116911 = get(g_54735, NM(2823), SITE(79215)); truthy(t116911) ? t116911 : Value(!truthy(dt_54739)); }))) {
return undefined;
}
double hot3_54742 = (truthy(get(g_54735, NM(949), SITE(79216))) ? 2.6 : 1.0); bool still12_54743 = (less(get(g_54735, NM(122), SITE(79217)), Value(0.0), 3) && !truthy(get(g_54735, NM(928), SITE(79218)))); double d_54744 = ({ Value t116912 = get(g_54735, NM(77), SITE(79219)); (num(t116912) - num(get(i_54736, NM(77), SITE(79220)))); }); bool rest5_54745 = equal(get(i_54736, NM(56), SITE(79221)), TX(41)); Value home2_54746 = (rest5_54745 ? TX(16) : get(g_54735, NM(447), SITE(79222)));
if (still12_54743) {
{
(void)({ const Value t116913 = g_54735; const Value t116915 = get(t116913, NM(122), SITE(79223)); const Value t116916 = add(t116915, dt_54739); set(t116913, NM(122), t116916, SITE(79224)); t116916; });
(void)({ const bool t116917 = (!truthy(get(g_54735, NM(960), SITE(79225))) && less(get(g_54735, NM(122), SITE(79226)), Value(0.8), 1)); set(g_54735, NM(540), Value(t116917), SITE(79227)); t116917; });
if ((!truthy(get(g_54735, NM(499), SITE(79228))) && ({ Value t116918 = get(g_54735, NM(122), SITE(79229)); less(t116918, get(g_54735, NM(75), SITE(79230)), 1); }))) {
{
(void)({ const bool t116919 = true; set(g_54735, NM(928), Value(t116919), SITE(79231)); t116919; });
(void)({ const bool t116920 = false; set(g_54735, NM(540), Value(t116920), SITE(79232)); t116920; });
(void)({ const double t116924 = ({ const double t116923 = ({ const double t116922 = ({ const double t116921 = 0.0; set(g_54735, NM(855), Value(t116921), SITE(79233)); t116921; }); set(g_54735, NM(1721), Value(t116922), SITE(79234)); t116922; }); set(g_54735, NM(2826), Value(t116923), SITE(79235)); t116923; }); set(g_54735, NM(856), Value(t116924), SITE(79236)); t116924; });
}
}
(void)({ const double t116925 = 0.0; set(g_54735, NM(167), Value(t116925), SITE(79237)); t116925; });
(void)({ const double t116926 = (less(get(g_54735, NM(122), SITE(79238)), Value(0.8), 0) ? 1.0 : 0.0); set(g_54735, NM(535), Value(t116926), SITE(79239)); t116926; });
(void)({ const bool t116927 = false; set(g_54735, NM(379), Value(t116927), SITE(79240)); t116927; });
return undefined;
}
}
Value bodies7_54747 = ({ Arr* t116928 = array(1); spread(t116928, get(self, NM(756), SITE(79241))); Value{t116928}; }); Value own8_54748 = Value(array());
double ahead3_54749 = 1000000000.0;
for (Walk t116929(get(self, NM(183), SITE(79242))); t116929.next();) { Value q2_54765 = t116929.now();
{
if (equal(q2_54765, g_54735)) {
continue;
}
Value same_54766 = ({ const bool t116930 = ((std::fabs(d_54744) > 60.0) && !truthy(get(q2_54765, NM(2823), SITE(79243)))); !t116930 ? Value(t116930) : ((d_54744 > 0.0) ? get(q2_54765, NM(928), SITE(79244)) : Value((!truthy(get(q2_54765, NM(928), SITE(79245))) && less(get(q2_54765, NM(122), SITE(79246)), Value(0.0), 0)))); }); bool first3_54767 = (({ Value t116931 = get(q2_54765, NM(77), SITE(79247)); less(t116931, get(g_54735, NM(77), SITE(79248)), 1); }) || (({ Value t116932 = get(q2_54765, NM(77), SITE(79249)); equal(t116932, get(g_54735, NM(77), SITE(79250))); }) && ({ Value t116933 = get(q2_54765, NM(106), SITE(79251)); less(t116933, get(g_54735, NM(106), SITE(79252)), 1); })));
if (truthy(({ const Value t116934 = same_54766; !truthy(t116934) ? t116934 : Value(first3_54767); }))) {
(void)(ahead3_54749 = ({ double t116938 = ahead3_54749; Jmin(t116938, (({ double t116937 = ({ Value t116935 = get(q2_54765, NM(77), SITE(79253)); (num(t116935) - num(get(g_54735, NM(77), SITE(79254)))); }); (t116937 - (num(({ Value t116936 = get(q2_54765, NM(58), SITE(79255)); add(t116936, get(g_54735, NM(58), SITE(79256))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t116940 = ({ const Value t116939 = same_54766; !truthy(t116939) ? t116939 : Value(!first3_54767); }); !truthy(t116940) ? t116940 : Value(!less(get(g_54735, NM(533), SITE(79257)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t116941 = bodies7_54747; ({ const Value t116942[] = {q2_54765}; invoke(t116941, NM(2), SITE(79258), t116942, uint32_t(1)); }); });
if (truthy(get(q2_54765, NM(363), SITE(79259)))) {
for (Walk t116943(get(get(q2_54765, NM(363), SITE(79260)), NM(183), SITE(79261))); t116943.next();) { Value e_54768 = t116943.now();
(void)({ const Value t116944 = own8_54748; ({ const Value t116945[] = {e_54768}; invoke(t116944, NM(2), SITE(79262), t116945, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(846), SITE(79263)))) {
(void)({ const Value t116946 = bodies7_54747; ({ const Value t116947[] = {get(self, NM(846), SITE(79264))}; invoke(t116946, NM(2), SITE(79265), t116947, uint32_t(1)); }); });
}
Value all6_54750 = ({ Arr* t116948 = array(2); spread(t116948, bodies7_54747); spread(t116948, walkers4_54741); Value{t116948}; }); Value U2_54751 = ({ Value t116949 = G.YARD_1002; element(t116949, get(g_54735, NM(504), SITE(79266))); }); bool straight3_54752 = ((!truthy(get(g_54735, NM(363), SITE(79267))) && (std::fabs((num(get(g_54735, NM(854), SITE(79268))) - num(U2_54751))) < 0.21)) && (std::fabs(num(get(g_54735, NM(602), SITE(79269)))) < 0.065)); Value goal_54753 = (truthy(get(g_54735, NM(928), SITE(79273))) ? add(({ Value t116950 = get(i_54736, NM(77), SITE(79270)); add(t116950, get(G.STOP_674, NM(100), SITE(79271))); }), Value(300.0)) : get(g_54735, NM(914), SITE(79272))); double near13_54754 = Jmax(0.0, (num(goal_54753) - num(get(g_54735, NM(77), SITE(79274)))));
if (less(get(g_54735, NM(533), SITE(79275)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t116951 = self; ({ const Value t116952[] = {g_54735, i_54736, all6_54750, Value(0.7)}; invoke(t116951, NM(542), SITE(79276), t116952, uint32_t(4)); }); }))) {
{
(void)({ const double t116953 = 0.0; set(g_54735, NM(533), Value(t116953), SITE(79277)); t116953; });
(void)({ const double t116954 = 0.0; set(g_54735, NM(167), Value(t116954), SITE(79278)); t116954; });
(void)({ const double t116955 = 0.3; set(g_54735, NM(2827), Value(t116955), SITE(79279)); t116955; });
}
} else {
{
(void)({ const double t116958 = ({ double t116957 = ({ Value t116956 = get(g_54735, NM(167), SITE(79280)); (num(t116956) - (1.2 * num(dt_54739))); }); Jmax(Jmax((-1.1), t116957), (-std::sqrt(((2.0 * 0.9) * num(get(g_54735, NM(533), SITE(79281))))))); }); set(g_54735, NM(167), Value(t116958), SITE(79282)); t116958; });
double q2_54769 = (num(get(g_54735, NM(167), SITE(79283))) * num(dt_54739));
(void)({ const Value t116959 = g_54735; const Value t116961 = get(t116959, NM(533), SITE(79284)); const Value t116962 = add(t116961, Value(q2_54769)); set(t116959, NM(533), t116962, SITE(79285)); t116962; });
(void)({ const double t116963 = 0.0; set(g_54735, NM(535), Value(t116963), SITE(79286)); t116963; });
if (!truthy(({ const Value t116964 = self; ({ const Value t116965[] = {g_54735, get(g_54735, NM(854), SITE(79287)), Value(q2_54769), Value(1.0), i_54736, all6_54750, dt_54739}; invoke(t116964, NM(448), SITE(79288), t116965, uint32_t(7)); }); }))) {
{
(void)({ const double t116966 = 0.0; set(g_54735, NM(533), Value(t116966), SITE(79289)); t116966; });
(void)({ const double t116967 = 0.0; set(g_54735, NM(167), Value(t116967), SITE(79290)); t116967; });
(void)({ const double t116968 = 0.4; set(g_54735, NM(2827), Value(t116968), SITE(79291)); t116968; });
return undefined;
}
}
if (less(get(g_54735, NM(533), SITE(79292)), Value(0.03), 0)) {
{
(void)({ const double t116969 = 0.0; set(g_54735, NM(533), Value(t116969), SITE(79293)); t116969; });
(void)({ const double t116970 = 0.0; set(g_54735, NM(167), Value(t116970), SITE(79294)); t116970; });
(void)({ const double t116971 = 0.0; set(g_54735, NM(2827), Value(t116971), SITE(79295)); t116971; });
}
}
return undefined;
}
}
}
}
Value p_54755 = (truthy(get(g_54735, NM(363), SITE(79304))) ? ({ Value t116972 = get(i_54736, NM(77), SITE(79296)); f757(g_54735, U2_54751, t116972, all6_54750, Value(9.0), 0.0, get(get(g_54735, NM(363), SITE(79297)), NM(2518), SITE(79298)), null, Value(true)); }) : (straight3_54752 ? ({ Value t116976 = get(i_54736, NM(77), SITE(79299)); Value t116977 = ({ Arr* t116973 = array(3); spread(t116973, bodies7_54747); spread(t116973, own8_54748); spread(t116973, walkers4_54741); Value{t116973}; }); Value t116978 = ({ const Value t116974[] = {Value(((({ Value t116975 = get(g_54735, NM(167), SITE(79300)); (num(t116975) * num(get(g_54735, NM(167), SITE(79301)))); }) / (3.0 * hot3_54742)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_222, undefined, t116974, uint32_t(3)); }); Value t116979 = ({ 0.0; undefined; }); f757(g_54735, U2_54751, t116976, t116977, t116978, 0.0, t116979, null, Value(less(get(g_54735, NM(855), SITE(79302)), Value(3.0), 1))); }) : made(SHAPE(1428), {Value(0.0), ({ const Value t116980 = get(g_54735, NM(858), SITE(79303)); truthy(t116980) ? t116980 : null; })})));
Value hit2_54756 = get(p_54755, NM(858), SITE(79305)); Value stands5_54757 = ({ const Value t116982 = hit2_54756; !truthy(t116982) ? t116982 : Value((std::fabs(num(({ const Value t116981 = get(hit2_54756, NM(167), SITE(79306)); truthy(t116981) ? t116981 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t116983 = get(p_54755, NM(470), SITE(79307)); set(g_54735, NM(470), t116983, SITE(79308)); t116983; });
(void)({ const Value t116984 = hit2_54756; set(g_54735, NM(858), t116984, SITE(79309)); t116984; });
(void)({ const Value t116989 = (truthy(({ const bool t116988 = !straight3_54752; t116988 ? Value(t116988) : ({ const Value t116987 = ({ const Value t116986 = hit2_54756; !truthy(t116986) ? t116986 : Value(less(get(p_54755, NM(470), SITE(79311)), Value(Jmin(near13_54754, 26.0)), 0)); }); !truthy(t116987) ? t116987 : stands5_54757; }); })) ? add(({ const Value t116985 = get(g_54735, NM(1721), SITE(79310)); truthy(t116985) ? t116985 : Value(0.0); }), dt_54739) : Value(0.0)); set(g_54735, NM(1721), t116989, SITE(79312)); t116989; });
(void)({ const double t116991 = (num(({ const Value t116990 = get(g_54735, NM(2827), SITE(79313)); truthy(t116990) ? t116990 : Value(0.0); })) - num(dt_54739)); set(g_54735, NM(2827), Value(t116991), SITE(79314)); t116991; });
if ((less(get(g_54735, NM(1721), SITE(79315)), Value(0.1), 1) && less(get(g_54735, NM(167), SITE(79316)), Value(0.5), 0))) {
{
(void)({ const Value t116993 = add(({ const Value t116992 = get(g_54735, NM(855), SITE(79317)); truthy(t116992) ? t116992 : Value(0.0); }), dt_54739); set(g_54735, NM(855), t116993, SITE(79318)); t116993; });
(void)({ const Value t116995 = g_54735; Value t116994 = get(t116995, NM(2828), SITE(79319)); if (t116994.none()) { t116994 = get(g_54735, NM(544), SITE(79321)); set(t116995, NM(2828), t116994, SITE(79320)); } t116994; });
}
} else {
if ((({ Value t116996 = get(g_54735, NM(2828), SITE(79322)); equal(t116996, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t116997 = get(g_54735, NM(544), SITE(79323)); (num(t116997) - num(get(g_54735, NM(2828), SITE(79324)))); })) > 3.0))) {
{
(void)({ const double t116998 = 0.0; set(g_54735, NM(855), Value(t116998), SITE(79325)); t116998; });
(void)({ const Value t116999 = ({ 0.0; undefined; }); set(g_54735, NM(2828), t116999, SITE(79326)); t116999; });
}
}
}
if (truthy(get(g_54735, NM(363), SITE(79327)))) {
{
if (truthy(({ const Value t117005 = ({ const Value t117001 = ({ const bool t117000 = less(get(g_54735, NM(167), SITE(79328)), Value(0.05), 0); !t117000 ? Value(t117000) : stands5_54757; }); !truthy(t117001) ? t117001 : Value(!truthy(get(hit2_54756, NM(857), SITE(79329)))); }); !truthy(t117005) ? t117005 : Value(less(({ Value t117004 = get(g_54735, NM(363), SITE(79332)); ({ const Value t117003 = add(({ const Value t117002 = get(get(g_54735, NM(363), SITE(79330)), NM(1444), SITE(79331)); truthy(t117002) ? t117002 : Value(0.0); }), dt_54739); set(t117004, NM(1444), t117003, SITE(79333)); t117003; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t117006 = null; set(g_54735, NM(363), t117006, SITE(79334)); t117006; });
(void)({ const double t117007 = 0.0; set(g_54735, NM(2827), Value(t117007), SITE(79335)); t117007; });
}
}
}
} else {
if (((less(get(g_54735, NM(2827), SITE(79336)), Value(0.0), 2) && less(get(g_54735, NM(167), SITE(79337)), Value(3.4), 0)) && (std::fabs(d_54744) < 170.0))) {
{
(void)({ const double t117008 = 0.2; set(g_54735, NM(2827), Value(t117008), SITE(79338)); t117008; });
(void)({ const Value t117009 = null; set(g_54735, NM(1396), t117009, SITE(79339)); t117009; });
Value solid3_54770 = ({ Arr* t117010 = array(2); spread(t117010, bodies7_54747); spread(t117010, own8_54748); Value{t117010}; }); Value l_54771 = (rest5_54745 ? listed({TX(16), TX(1643)}) : (equal(get(g_54735, NM(447), SITE(79342)), TX(6698)) ? listed({TX(6698), TX(1524)}) : ((equal(get(g_54735, NM(447), SITE(79340)), TX(932)) && !truthy(get(g_54735, NM(928), SITE(79341)))) ? listed({TX(932)}) : listed({TX(1108), TX(932)}))));
if (truthy(({ const Value t117013 = ({ const Value t117012 = ({ const bool t117011 = (std::fabs(d_54744) > (num(get(G.STOP_674, NM(504), SITE(79343))) - 20.0)); !t117011 ? Value(t117011) : get(g_54735, NM(928), SITE(79344)); }); !truthy(t117012) ? t117012 : Value(!rest5_54745); }); truthy(t117013) ? t117013 : Value((rest5_54745 && (d_54744 > 30.0))); }))) {
(void)({ const Value t117014 = l_54771; ({ const Value t117015[] = {TX(6698), TX(1524)}; invoke(t117014, NM(2), SITE(79345), t117015, uint32_t(2)); }); });
}
if ((less(get(g_54735, NM(2826), SITE(79346)), Value(11.0), 1) && (equal(get(g_54735, NM(447), SITE(79347)), TX(6698)) || (std::fabs(d_54744) > (num(get(G.STOP_674, NM(504), SITE(79348))) - 20.0))))) {
(void)({ const bool t117016 = true; set(g_54735, NM(187), Value(t117016), SITE(79349)); t117016; });
}
if (truthy(get(g_54735, NM(187), SITE(79350)))) {
(void)({ const Value t117017 = l_54771; ({ const Value t117018[] = {TX(1641), TX(6725)}; invoke(t117017, NM(2), SITE(79351), t117018, uint32_t(2)); }); });
}

Box* plan8_54773 = box(null);
double far__54774 = Jmax(24.0, (3.5 * num(get(g_54735, NM(58), SITE(79352)))));
if ((!truthy(get(g_54735, NM(928), SITE(79353))) && !equal(get(g_54735, NM(504), SITE(79354)), home2_54746))) {
{
Value q2_54781 = f8393(home2_54746, 40.0, 0.0, undefined, g_54735, i_54736, solid3_54770);
if (truthy(({ const Value t117025 = ({ const Value t117020 = q2_54781; !truthy(t117020) ? t117020 : Value(({ Value t117019 = get(get(q2_54781, NM(183), SITE(79355)), NM(75), SITE(79356)); less(t117019, add(get(g_54735, NM(914), SITE(79357)), Value(1.2)), 2); })); }); !truthy(t117025) ? t117025 : Value(!truthy(({ const Value t117024 = get(q2_54781, NM(858), SITE(79358)); !truthy(t117024) ? t117024 : Value(({ Value t117023 = get(q2_54781, NM(470), SITE(79359)); less(t117023, Value(({ double t117022 = ({ Value t117021 = get(g_54735, NM(914), SITE(79360)); Jmax(num(t117021), num(get(get(q2_54781, NM(183), SITE(79361)), NM(75), SITE(79362)))); }); (t117022 - num(get(g_54735, NM(77), SITE(79363)))); })), 0); })); }))); }))) {
{
(void)(plan8_54773->v = q2_54781);
(void)({ Value t117028 = plan8_54773->v; ({ const double t117027 = ({ Value t117026 = get(g_54735, NM(914), SITE(79364)); Jmax(num(t117026), num(add(get(get(q2_54781, NM(183), SITE(79365)), NM(75), SITE(79366)), Value(0.1)))); }); set(t117028, NM(914), Value(t117027), SITE(79367)); t117027; }); });
}
}
}
}
if ((!truthy(plan8_54773->v) && ((!straight3_54752 || less(get(g_54735, NM(1721), SITE(79368)), Value(0.5), 1)) || less(get(g_54735, NM(2826), SITE(79369)), Value(3.0), 1)))) {
{
Value tights_54783 = (less(get(g_54735, NM(855), SITE(79371)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t117029[] = {get(g_54735, NM(58), SITE(79370))}; call(G.tight_1016, undefined, t117029, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach7_54784 = (truthy(({ const bool t117033 = less(get(g_54735, NM(167), SITE(79372)), Value(0.1), 0); !t117033 ? Value(t117033) : ({ const Value t117032 = ({ const Value t117031 = ({ const Value t117030 = get(g_54735, NM(928), SITE(79373)); truthy(t117030) ? t117030 : Value(!straight3_54752); }); truthy(t117031) ? t117031 : Value(!equal(get(g_54735, NM(504), SITE(79374)), home2_54746)); }); truthy(t117032) ? t117032 : Value(less(get(g_54735, NM(1721), SITE(79375)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_54786 = box(Value(0.0));
for (bool t117034 = false;; t117034 = true) { if (t117034) { r_54786 = box(r_54786->v); (void)(r_54786->v = add(r_54786->v, Value(0.4)));
 } if (!(less(r_54786->v, Value(reach7_54784), 0) && !truthy(plan8_54773->v))) break;
{
if (truthy(({ const Value t117037 = r_54786->v; !truthy(t117037) ? t117037 : Value(!truthy(({ const Value t117035 = self; ({ const Value t117036[] = {g_54735, i_54736, all6_54750, add(r_54786->v, Value(0.5))}; invoke(t117035, NM(542), SITE(79376), t117036, uint32_t(4)); }); }))); }))) {
{
Value q2_54787 = ({ const bool t117040 = (less(r_54786->v, Value(2.0), 0) && less(get(g_54735, NM(855), SITE(79377)), Value(8.0), 1)); !t117040 ? Value(t117040) : ({ const Value t117038 = get(self, NM(183), SITE(79378)); ({ const Value t117039[] = {Value(function(w8395, "", 1, {g_54735, i_54736, Value(reinterpret_cast<uint64_t>(r_54786), 0), self}, 2))}; invoke(t117038, NM(355), SITE(79379), t117039, uint32_t(1)); }); }); });
if (truthy(({ const Value t117046 = q2_54787; !truthy(t117046) ? t117046 : ({ const Value t117041 = self; ({ const Value t117042[] = {q2_54787, i_54736, ({ Arr* t117043 = array(4); spread(t117043, get(self, NM(756), SITE(79380))); spread(t117043, ({ const Value t117044 = get(self, NM(183), SITE(79381)); ({ const Value t117045[] = {Value(function(w8396, "", 1, {q2_54787}, 2))}; invoke(t117044, NM(52), SITE(79382), t117045, uint32_t(1)); }); })); spread(t117043, walkers4_54741); spread(t117043, (truthy(get(self, NM(846), SITE(79384))) ? listed({get(self, NM(846), SITE(79383))}) : Value(array()))); Value{t117043}; }), Value(2.2)}; invoke(t117041, NM(542), SITE(79385), t117042, uint32_t(4)); }); }); }))) {
{
(void)({ const double t117047 = 1.7; set(q2_54787, NM(533), Value(t117047), SITE(79386)); t117047; });
(void)({ const double t117048 = 0.0; set(q2_54787, NM(167), Value(t117048), SITE(79387)); t117048; });
}
}
break;
}
}
for (Walk t117049(({ const Value t117050[] = {l_54771}; construct(global(NM(454), SITE(79388)), t117050, uint32_t(1)); })); t117049.next();) { Value V3_54790 = t117049.now();
{
if ((equal(V3_54790, get(g_54735, NM(504), SITE(79389))) && straight3_54752)) {
continue;
}
for (Walk t117051(tights_54783); t117051.next();) { Value T4_54791 = t117051.now();
if (!truthy(plan8_54773->v)) {
{
Value q2_54792 = f8393(V3_54790, far__54774, num(r_54786->v), T4_54791, g_54735, i_54736, solid3_54770);
if (truthy(({ const Value t117055 = ({ const Value t117052 = q2_54792; !truthy(t117052) ? t117052 : Value(f8394(q2_54792, hit2_54756, g_54735)); }); !truthy(t117055) ? t117055 : ({ const Value t117053 = self; ({ const Value t117054[] = {g_54735, element(G.YARD_1002, V3_54790)}; invoke(t117053, NM(303), SITE(79390), t117054, uint32_t(2)); }); }); }))) {
(void)(plan8_54773->v = q2_54792);
}
}
}
}
}
}
}
} }
if ((!truthy(plan8_54773->v) && !straight3_54752)) {
{
for (Walk t117056(({ const Value t117057[] = {l_54771}; construct(global(NM(454), SITE(79391)), t117057, uint32_t(1)); })); t117056.next();) { Value V3_54793 = t117056.now();
if (!truthy(plan8_54773->v)) {
{
Value q2_54794 = f8393(V3_54793, far__54774, 0.0, undefined, g_54735, i_54736, solid3_54770);
if (truthy(({ const Value t117063 = ({ const Value t117060 = q2_54794; !truthy(t117060) ? t117060 : Value((!truthy(get(q2_54794, NM(858), SITE(79392))) || ({ Value t117059 = get(q2_54794, NM(470), SITE(79393)); less(t117059, add(({ Value t117058 = get(q2_54794, NM(860), SITE(79394)); add(t117058, Value(G.KEEP3_1004)); }), Value(0.6)), 1); }))); }); !truthy(t117063) ? t117063 : ({ const Value t117061 = self; ({ const Value t117062[] = {g_54735, element(G.YARD_1002, V3_54793)}; invoke(t117061, NM(303), SITE(79395), t117062, uint32_t(2)); }); }); }))) {
(void)(plan8_54773->v = q2_54794);
}
}
}
}
}
}
}
}
if (truthy(plan8_54773->v)) {
{
Value on13_54795 = ({ const Value t117064 = walkers4_54741; ({ const Value t117065[] = {Value(function(w8397, "", 1, {Value(reinterpret_cast<uint64_t>(plan8_54773), 0), g_54735}, 2))}; invoke(t117064, NM(52), SITE(79396), t117065, uint32_t(1)); }); });
for (Walk t117066(on13_54795); t117066.next();) { Value t_54798 = t117066.now();
(void)({ Value t117068; t117068 = ({ const Value t117069 = self; const Value t117070 = get(t117069, NM(2233), SITE(79397)); if (t117070.none()) goto L117067; ({ const Value t117071[] = {get(t_54798, NM(95), SITE(79398)), Value((30.0 - num(({ const Value t117072[] = {Value(d_54744), ({ Value t117073 = G.YARD_1002; element(t117073, get(plan8_54773->v, NM(504), SITE(79399))); })}; call(G.lat_1007, undefined, t117072, uint32_t(2)); })))), Value(0.2), Value(less(get(g_54735, NM(855), SITE(79400)), Value(6.0), 1)), Value((30.0 - num(({ const Value t117074[] = {Value(d_54744), get(g_54735, NM(854), SITE(79401))}; call(G.lat_1007, undefined, t117074, uint32_t(2)); }))))}; call(t117070, t117069, t117071, uint32_t(5)); }); }); L117067: t117068; });
}
if (truthy(({ const Value t117075 = lengthOf(on13_54795, SITE(79402)); !truthy(t117075) ? t117075 : Value(less(get(g_54735, NM(855), SITE(79403)), Value(15.0), 0)); }))) {
{
(void)({ const Value t117076 = plan8_54773->v; set(g_54735, NM(1396), t117076, SITE(79404)); t117076; });
(void)({ const Value t117077 = element(on13_54795, 0.0); set(g_54735, NM(2159), t117077, SITE(79405)); t117077; });
}
} else {
if (truthy(get(plan8_54773->v, NM(533), SITE(79406)))) {
(void)({ const Value t117078 = get(plan8_54773->v, NM(533), SITE(79407)); set(g_54735, NM(533), t117078, SITE(79408)); t117078; });
} else {
{
(void)({ const Value t117079 = made(SHAPE(1429), {get(plan8_54773->v, NM(183), SITE(79409)), get(plan8_54773->v, NM(2518), SITE(79410)), get(g_54735, NM(544), SITE(79411))}); set(g_54735, NM(363), t117079, SITE(79412)); t117079; });
(void)({ const Value t117080 = get(plan8_54773->v, NM(504), SITE(79413)); set(g_54735, NM(504), t117080, SITE(79414)); t117080; });
if (truthy(get(plan8_54773->v, NM(914), SITE(79415)))) {
(void)({ const Value t117081 = get(plan8_54773->v, NM(914), SITE(79416)); set(g_54735, NM(914), t117081, SITE(79417)); t117081; });
}
(void)({ const double t117082 = 0.0; set(g_54735, NM(1721), Value(t117082), SITE(79418)); t117082; });
(void)({ const double t117083 = 0.0; set(g_54735, NM(855), Value(t117083), SITE(79419)); t117083; });
(void)({ const Value t117084 = ({ 0.0; undefined; }); set(g_54735, NM(2828), t117084, SITE(79420)); t117084; });
(void)(p_54755 = ({ Value t117086 = ({ Value t117085 = G.YARD_1002; element(t117085, get(g_54735, NM(504), SITE(79421))); }); Value t117087 = get(i_54736, NM(77), SITE(79422)); f757(g_54735, t117086, t117087, all6_54750, Value(9.0), 0.0, get(plan8_54773->v, NM(2518), SITE(79423)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_54758 = (!truthy(get(p_54755, NM(858), SITE(79440))) ? 0.0 : (truthy(get(get(p_54755, NM(858), SITE(79438)), NM(857), SITE(79439))) ? 0.6 : (truthy(({ const Value t117095 = get(g_54735, NM(363), SITE(79435)); truthy(t117095) ? t117095 : get(get(p_54755, NM(858), SITE(79436)), NM(341), SITE(79437)); })) ? 0.1 : (truthy(({ const Value t117094 = ({ const bool t117092 = less(get(get(p_54755, NM(858), SITE(79427)), NM(122), SITE(79428)), Value(0.0), 3); t117092 ? Value(t117092) : get(get(p_54755, NM(858), SITE(79429)), NM(846), SITE(79430)); }); truthy(t117094) ? t117094 : Value((!truthy(get(get(p_54755, NM(858), SITE(79431)), NM(363), SITE(79432))) && (std::fabs(num(({ const Value t117093 = get(get(p_54755, NM(858), SITE(79433)), NM(167), SITE(79434)); truthy(t117093) ? t117093 : Value(0.0); }))) < 0.3))); })) ? ({ double t117091 = ({ double t117090 = ({ double t117089 = G.KEEP3_1004; Jmax(t117089, num(add(({ const Value t117088[] = {get(g_54735, NM(58), SITE(79424))}; call(G.need_1025, undefined, t117088, uint32_t(1)); }), Value(0.1)))); }); (t117090 + (truthy(get(g_54735, NM(928), SITE(79425))) ? 0.5 : 0.0)); }); (t117091 + ((std::fabs(d_54744) > 60.0) ? (0.7 * num(get(g_54735, NM(58), SITE(79426)))) : 0.0)); }) : 1.6))));
double left_54759 = ({ double t117097 = (truthy(({ const Value t117096 = get(g_54735, NM(363), SITE(79441)); truthy(t117096) ? t117096 : Value(!equal(get(g_54735, NM(504), SITE(79442)), home2_54746)); })) ? 1000000000.0 : near13_54754); double t117098 = (num(get(p_54755, NM(470), SITE(79443))) - keep4_54758); Jmin(Jmin(t117097, t117098), ahead3_54749); });
if (truthy(({ const Value t117103 = ({ const Value t117102 = ({ const Value t117101 = ({ const Value t117100 = ({ const Value t117099 = get(g_54735, NM(928), SITE(79444)); !truthy(t117099) ? t117099 : Value(!truthy(get(g_54735, NM(363), SITE(79445)))); }); !truthy(t117100) ? t117100 : Value(less(get(g_54735, NM(167), SITE(79446)), Value(0.1), 0)); }); !truthy(t117101) ? t117101 : stands5_54757; }); !truthy(t117102) ? t117102 : Value(!truthy(get(hit2_54756, NM(857), SITE(79447)))); }); !truthy(t117103) ? t117103 : Value((left_54759 < 2.0)); }))) {
(void)(left_54759 = 0.0);
}
if (truthy(({ const bool t117106 = !truthy(get(g_54735, NM(363), SITE(79448))); !t117106 ? Value(t117106) : ({ const bool t117105 = !straight3_54752; t117105 ? Value(t117105) : ({ const Value t117104 = get(g_54735, NM(1396), SITE(79449)); !truthy(t117104) ? t117104 : stands5_54757; }); }); }))) {
(void)(left_54759 = 0.0);
}
if (truthy(({ const Value t117110 = ({ const Value t117107 = get(g_54735, NM(928), SITE(79450)); !truthy(t117107) ? t117107 : Value((d_54744 > 120.0)); }); !truthy(t117110) ? t117110 : Value(equal(({ const Value t117108 = self; ({ const Value t117109[] = {g_54735, i_54736, dt_54739}; invoke(t117108, NM(2829), SITE(79451), t117109, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_54759 = ({ double t117120 = left_54759; Jmin(t117120, ({ double t117119 = ({ Value t117118 = add(get(i_54736, NM(77), SITE(79452)), Value(152.0)); Jmin(num(t117118), (truthy(({ const Value t117117 = ({ const Value t117115 = get(self, NM(846), SITE(79459)); !truthy(t117115) ? t117115 : Value(({ Value t117114 = get(get(self, NM(846), SITE(79460)), NM(77), SITE(79461)); less(t117114, add(get(i_54736, NM(77), SITE(79462)), Value(100.0)), 1); })); }); !truthy(t117117) ? t117117 : Value(({ Value t117116 = get(get(self, NM(846), SITE(79463)), NM(77), SITE(79464)); less(t117116, get(g_54735, NM(77), SITE(79465)), 1); })); })) ? (({ double t117113 = ({ Value t117112 = get(get(self, NM(846), SITE(79453)), NM(77), SITE(79454)); (num(t117112) - (num(({ Value t117111 = get(get(self, NM(846), SITE(79455)), NM(58), SITE(79456)); add(t117111, get(g_54735, NM(58), SITE(79457))); })) / 2.0)); }); (t117113 - (1.3 * num(get(g_54735, NM(58), SITE(79458))))); }) - 3.0) : 1000000000000.0)); }); (t117119 - num(get(g_54735, NM(77), SITE(79466)))); })); }));
}
Value slow5_54760 = ({ const Value t117125 = ({ const Value t117121 = get(g_54735, NM(363), SITE(79467)); truthy(t117121) ? t117121 : Value((!truthy(get(g_54735, NM(928), SITE(79468))) && !equal(get(g_54735, NM(504), SITE(79469)), home2_54746))); }); truthy(t117125) ? t117125 : ({ const Value t117124 = ({ const Value t117123 = ({ const Value t117122 = hit2_54756; !truthy(t117122) ? t117122 : stands5_54757; }); !truthy(t117123) ? t117123 : Value(!truthy(get(hit2_54756, NM(857), SITE(79470)))); }); !truthy(t117124) ? t117124 : Value((d_54744 > (-num(get(G.STOP_674, NM(504), SITE(79471)))))); }); }); double top2_54761 = ({ double t117131 = (truthy(({ const bool t117129 = (d_54744 < (-num(get(G.STOP_674, NM(504), SITE(79474))))); t117129 ? Value(t117129) : ({ const Value t117128 = get(g_54735, NM(928), SITE(79475)); !truthy(t117128) ? t117128 : Value((d_54744 > 20.0)); }); })) ? ({ double t117127 = (truthy(({ const Value t117126 = get(g_54735, NM(928), SITE(79472)); !truthy(t117126) ? t117126 : Value((d_54744 > 150.0)); })) ? 24.0 : 15.0); (t117127 * (truthy(get(g_54735, NM(949), SITE(79473))) ? 1.7 : 1.0)); }) : (5.5 * hot3_54742)); double t117132 = (truthy(({ const Value t117130 = slow5_54760; !truthy(t117130) ? t117130 : Value((std::fabs(d_54744) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_54735, NM(58), SITE(79476))))) : 99.0); Jmin(Jmin(t117131, t117132), std::sqrt((((2.0 * 1.6) * hot3_54742) * Jmax(0.0, left_54759)))); }); Value was_54762 = get(g_54735, NM(167), SITE(79477));
(void)({ const double t117138 = Jmax(0.0, num(({ Value t117137 = get(g_54735, NM(167), SITE(79478)); add(t117137, ({ const Value t117133[] = {Value((top2_54761 - num(get(g_54735, NM(167), SITE(79479))))), Value((((-(({ Value t117135 = get(p_54755, NM(470), SITE(79480)); less(t117135, Value((1.0 + (({ Value t117134 = get(g_54735, NM(167), SITE(79481)); (num(t117134) * num(get(g_54735, NM(167), SITE(79482)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_54742) * num(dt_54739))), Value((((truthy(({ const Value t117136 = get(g_54735, NM(928), SITE(79483)); !truthy(t117136) ? t117136 : Value((d_54744 > 150.0)); })) ? 2.6 : 1.7) * hot3_54742) * num(dt_54739)))}; call(G.clamp4_222, undefined, t117133, uint32_t(3)); })); }))); set(g_54735, NM(167), Value(t117138), SITE(79484)); t117138; });
if ((left_54759 < 0.05)) {
(void)({ const double t117139 = 0.0; set(g_54735, NM(167), Value(t117139), SITE(79485)); t117139; });
}
double go4_54763 = ({ double t117140 = (num(get(g_54735, NM(167), SITE(79486))) * num(dt_54739)); Jmin(t117140, Jmax(0.0, num(get(p_54755, NM(470), SITE(79487))))); });
if (((go4_54763 > 0.0) && !truthy(({ const Value t117141 = self; ({ const Value t117142[] = {g_54735, ({ Value t117143 = G.YARD_1002; element(t117143, get(g_54735, NM(504), SITE(79488))); }), Value(go4_54763), get(g_54735, NM(167), SITE(79489)), i_54736, all6_54750, dt_54739}; invoke(t117141, NM(448), SITE(79490), t117142, uint32_t(7)); }); })))) {
(void)({ const double t117144 = 0.0; set(g_54735, NM(167), Value(t117144), SITE(79491)); t117144; });
}
(void)({ const double t117146 = ((({ Value t117145 = get(g_54735, NM(167), SITE(79492)); less(t117145, Value((num(was_54762) - (0.4 * num(dt_54739)))), 0); }) || (!truthy(get(g_54735, NM(928), SITE(79493))) && less(get(g_54735, NM(167), SITE(79494)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_54735, NM(535), Value(t117146), SITE(79495)); t117146; });
(void)({ const Value t117150 = ({ const Value t117149 = ({ const bool t117148 = (d_54744 < ((-num(get(G.STOP_674, NM(504), SITE(79496)))) - 20.0)); t117148 ? Value(t117148) : ({ const Value t117147 = get(g_54735, NM(928), SITE(79497)); !truthy(t117147) ? t117147 : Value(less(Value(d_54744), get(G.STOP_674, NM(504), SITE(79498)), 1)); }); }); truthy(t117149) ? t117149 : Value(!!truthy(get(g_54735, NM(363), SITE(79499)))); }); set(g_54735, NM(379), t117150, SITE(79500)); t117150; });
if (truthy(get(g_54735, NM(363), SITE(79501)))) {
{
double gone2_54799 = ({ Value t117151 = get(g_54735, NM(544), SITE(79502)); (num(t117151) - num(get(get(g_54735, NM(363), SITE(79503)), NM(100), SITE(79504)))); });
(void)({ Value t117155 = get(g_54735, NM(363), SITE(79508)); ({ const Value t117154 = ({ const Value t117152 = get(get(g_54735, NM(363), SITE(79505)), NM(183), SITE(79506)); ({ const Value t117153[] = {Value(function(w8399, "", 1, {Value(gone2_54799)}, 2))}; invoke(t117152, NM(52), SITE(79507), t117153, uint32_t(1)); }); }); set(t117155, NM(183), t117154, SITE(79509)); t117154; }); });
if (truthy(({ const Value t117156[] = {Value(({ Value t117158 = get(g_54735, NM(854), SITE(79510)); (num(t117158) - num(({ Value t117157 = G.YARD_1002; element(t117157, get(g_54735, NM(504), SITE(79511))); }))); })), get(g_54735, NM(602), SITE(79512))}; call(G.inLane_1021, undefined, t117156, uint32_t(2)); }))) {
(void)({ const Value t117159 = null; set(g_54735, NM(363), t117159, SITE(79513)); t117159; });
}
}
}
bool waits_54764 = less(get(g_54735, NM(167), SITE(79514)), Value(0.1), 0);
(void)({ const Value t117161 = (waits_54764 ? add(({ const Value t117160 = get(g_54735, NM(856), SITE(79515)); truthy(t117160) ? t117160 : Value(0.0); }), dt_54739) : Value(0.0)); set(g_54735, NM(856), t117161, SITE(79516)); t117161; });
(void)({ const Value t117170 = (truthy(({ const bool t117169 = waits_54764; !t117169 ? Value(t117169) : ({ Value t117167; t117167 = ({ const Value t117168 = get(p_54755, NM(858), SITE(79520)); if (t117168.none()) goto L117166; get(t117168, NM(846), SITE(79521)); }); L117166: t117167; }); })) ? add(({ const Value t117162 = get(g_54735, NM(2826), SITE(79517)); truthy(t117162) ? t117162 : Value(0.0); }), dt_54739) : (waits_54764 ? ({ const Value t117163 = get(g_54735, NM(2826), SITE(79518)); truthy(t117163) ? t117163 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t117165 = ({ const Value t117164 = get(g_54735, NM(2826), SITE(79519)); truthy(t117164) ? t117164 : Value(0.0); }); (num(t117165) - (num(dt_54739) * 0.5)); }))))); set(g_54735, NM(2826), t117170, SITE(79522)); t117170; });
if (truthy(({ const Value t117182 = ({ const Value t117181 = ({ const Value t117179 = ({ const Value t117175 = ({ const Value t117174 = ({ Value t117172; t117172 = ({ const Value t117173 = get(p_54755, NM(858), SITE(79523)); if (t117173.none()) goto L117171; get(t117173, NM(846), SITE(79524)); }); L117171: t117172; }); !truthy(t117174) ? t117174 : Value(waits_54764); }); !truthy(t117175) ? t117175 : Value(!truthy(get(g_54735, NM(2830), SITE(79525)))); }); !truthy(t117179) ? t117179 : Value(({ Value t117178 = get(g_54735, NM(2826), SITE(79526)); less(t117178, ({ const Value t117177 = ({ Value t117176 = G.PATIENCE2_1078; element(t117176, get(get(get(self, NM(4), SITE(79527)), NM(78), SITE(79528)), NM(49), SITE(79529))); }); truthy(t117177) ? t117177 : Value(4.0); }), 1); })); }); !truthy(t117181) ? t117181 : Value(({ Value t117180 = get(self, NM(123), SITE(79530)); less(t117180, get(self, NM(2103), SITE(79531)), 1); })); }); !truthy(t117182) ? t117182 : Value((std::fabs(num(get(get(self, NM(846), SITE(79532)), NM(167), SITE(79533)))) < 0.5)); }))) {
{
if (!equal(({ Value t117184; t117184 = ({ const Value t117185 = self; const Value t117186 = get(t117185, NM(787), SITE(79534)); if (t117186.none()) goto L117183; ({ const Value t117187[] = {g_54735, Value((30.0 - num(({ const Value t117188[] = {Value(d_54744), get(g_54735, NM(854), SITE(79535))}; call(G.lat_1007, undefined, t117188, uint32_t(2)); }))))}; call(t117186, t117185, t117187, uint32_t(2)); }); }); L117183: t117184; }), Value(false))) {
{
(void)({ const bool t117189 = true; set(g_54735, NM(2830), Value(t117189), SITE(79536)); t117189; });
(void)({ const Value t117190 = add(get(self, NM(123), SITE(79537)), Value(9.0)); set(self, NM(2103), t117190, SITE(79538)); t117190; });
}
}
}
}
if (waits_54764) {
{
for (Walk t117191(walkers4_54741); t117191.next();) { Value t_54801 = t117191.now();
if (({ Value t117192 = get(g_54735, NM(82), SITE(79539)); f755(t117192, get(t_54801, NM(82), SITE(79540)), Value((-0.1)), undefined); })) {
(void)({ Value t117194; t117194 = ({ const Value t117195 = self; const Value t117196 = get(t117195, NM(2233), SITE(79541)); if (t117196.none()) goto L117193; ({ const Value t117197[] = {get(t_54801, NM(95), SITE(79542)), Value((30.0 - num(({ const Value t117198[] = {Value(d_54744), get(g_54735, NM(854), SITE(79543))}; call(G.lat_1007, undefined, t117198, uint32_t(2)); })))), dt_54739, Value(true)}; call(t117196, t117195, t117197, uint32_t(4)); }); }); L117193: t117194; });
}
}
if (truthy(({ const Value t117204 = ({ const Value t117203 = ({ Value t117200; t117200 = ({ const Value t117201 = get(p_54755, NM(858), SITE(79544)); if (t117201.none()) goto L117199; get(t117201, NM(857), SITE(79545)); }); L117199: t117200; }); !truthy(t117203) ? t117203 : Value(({ Value t117202 = get(g_54735, NM(856), SITE(79546)); less(t117202, Value((truthy(get(g_54735, NM(363), SITE(79547))) ? 0.3 : 2.5)), 1); })); }); !truthy(t117204) ? t117204 : get(get(p_54755, NM(858), SITE(79548)), NM(95), SITE(79549)); }))) {
(void)({ Value t117206; t117206 = ({ const Value t117207 = self; const Value t117208 = get(t117207, NM(2233), SITE(79550)); if (t117208.none()) goto L117205; ({ const Value t117209[] = {get(get(p_54755, NM(858), SITE(79551)), NM(95), SITE(79552)), Value((30.0 - num(({ const Value t117210[] = {Value(d_54744), ({ Value t117211 = G.YARD_1002; element(t117211, get(g_54735, NM(504), SITE(79553))); })}; call(G.lat_1007, undefined, t117210, uint32_t(2)); })))), dt_54739, Value(less(get(g_54735, NM(855), SITE(79554)), Value(8.0), 1)), Value((30.0 - num(({ const Value t117212[] = {Value(d_54744), get(g_54735, NM(854), SITE(79555))}; call(G.lat_1007, undefined, t117212, uint32_t(2)); }))))}; call(t117208, t117207, t117209, uint32_t(5)); }); }); L117205: t117206; });
}
}
}
if ((!truthy(get(g_54735, NM(928), SITE(79556))) && !truthy(get(g_54735, NM(363), SITE(79557))))) {
{
bool row7_54802 = (equal(get(g_54735, NM(504), SITE(79558)), home2_54746) && straight3_54752);
if (((row7_54802 && less(get(g_54735, NM(167), SITE(79559)), Value(0.05), 0)) && (({ Value t117213 = get(g_54735, NM(914), SITE(79560)); (num(t117213) - num(get(g_54735, NM(77), SITE(79561)))); }) < 0.4))) {
{
(void)({ const double t117214 = 0.0; set(g_54735, NM(122), Value(t117214), SITE(79562)); t117214; });
(void)({ const bool t117215 = false; set(g_54735, NM(949), Value(t117215), SITE(79563)); t117215; });
(void)({ const double t117216 = 0.0; set(g_54735, NM(856), Value(t117216), SITE(79564)); t117216; });
}
} else {
if ((!equal(get(g_54735, NM(519), SITE(79565)), TX(932)) && ((!equal(get(g_54735, NM(504), SITE(79566)), home2_54746) && (near13_54754 < 2.5)) || less(get(g_54735, NM(856), SITE(79567)), Value(3.0), 1)))) {
{
Value q2_54804 = ({ const Value t117217 = self; ({ const Value t117218[] = {get(g_54735, NM(519), SITE(79568)), get(g_54735, NM(58), SITE(79569)), Value(true), g_54735}; invoke(t117217, NM(2825), SITE(79570), t117218, uint32_t(4)); }); });
if ((row7_54802 && (std::fabs(({ Value t117219 = get(g_54735, NM(914), SITE(79571)); (num(t117219) - num(get(g_54735, NM(77), SITE(79572)))); })) < 2.4))) {
(void)({ const Value t117220 = get(g_54735, NM(77), SITE(79573)); set(g_54735, NM(914), t117220, SITE(79574)); t117220; });
} else {
if (truthy(({ const Value t117227 = ({ const Value t117225 = q2_54804; !truthy(t117225) ? t117225 : Value(({ Value t117224 = get(q2_54804, NM(914), SITE(79575)); less(t117224, ({ Value t117223 = get(g_54735, NM(77), SITE(79576)); add(t117223, (row7_54802 ? Value((-0.3)) : ({ Value t117222 = get(g_54735, NM(58), SITE(79577)); add(t117222, ({ const Value t117221[] = {get(g_54735, NM(58), SITE(79578))}; call(G.into_1023, undefined, t117221, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t117227) ? t117227 : Value((std::fabs(({ Value t117226 = get(q2_54804, NM(914), SITE(79579)); (num(t117226) - num(get(g_54735, NM(914), SITE(79580)))); })) > 0.3)); }))) {
{
(void)({ const Value t117228 = get(q2_54804, NM(914), SITE(79581)); set(g_54735, NM(914), t117228, SITE(79582)); t117228; });
(void)({ const Value t117229 = get(q2_54804, NM(883), SITE(79583)); set(g_54735, NM(883), t117229, SITE(79584)); t117229; });
}
} else {
if ((!equal(get(g_54735, NM(504), SITE(79585)), home2_54746) || less(get(g_54735, NM(856), SITE(79586)), Value(25.0), 1))) {
(void)f8400(g_54735);
}
}
}
}
} else {
if ((equal(get(g_54735, NM(519), SITE(79587)), TX(932)) && less(get(g_54735, NM(856), SITE(79588)), Value(25.0), 1))) {
(void)({ const Value t117230 = get(g_54735, NM(77), SITE(79589)); set(g_54735, NM(914), t117230, SITE(79590)); t117230; });
}
}
}
(void)({ const bool t117231 = false; set(g_54735, NM(540), Value(t117231), SITE(79591)); t117231; });
}
}
if (({ Value t117233 = get(g_54735, NM(77), SITE(79592)); less(t117233, add(({ Value t117232 = get(i_54736, NM(77), SITE(79593)); add(t117232, get(G.STOP_674, NM(100), SITE(79594))); }), Value(90.0)), 1); })) {
(void)({ const Value t117234 = get(self, NM(183), SITE(79595)); ({ const Value t117235[] = {n3_54740, Value(1.0)}; invoke(t117234, NM(318), SITE(79596), t117235, uint32_t(2)); }); });
}
return undefined;
}
// oddPet 31354
Value w8443(const Call& c) { (void)c;     Value kind3_54948 = c[0]; Value t117762 = c[1]; if (t117762.undef()) t117762 = Value(object()); Value o_54949 = t117762; 
return Value(function(w8444, "", 1, {o_54949, kind3_54948}, 0));
}
// leave 37503
Value w8644(const Call& c) { (void)c; Value self = c.self;  const Value g_55537 = c.fn->held_()[0]; const Value L3_55538 = c.fn->held_()[1];   
(void)({ const bool t120874 = false; set(g_55537, NM(499), Value(t120874), SITE(82335)); t120874; });
(void)({ const Value t120875 = get(g_55537, NM(122), SITE(82336)); set(g_55537, NM(75), t120875, SITE(82337)); t120875; });
(void)({ const Value t120876 = L3_55538; ({ const Value t120877[] = {TX(4726), Value((-16.0)), self, Value(0.8)}; invoke(t120876, NM(902), SITE(82338), t120877, uint32_t(4)); }); });
return undefined;
}
// function 37627
Value w8658(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55601 = c[0]; 
return made(SHAPE(1459), {({ Value t121085 = get(get(self, NM(929), SITE(82522)), NM(77), SITE(82523)); add(t121085, get(a2_55601, NM(7), SITE(82524))); }), get(a2_55601, NM(108), SITE(82525)), a2_55601});
}
// parasol 38306
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value K_56113 = c[0]; Value a2_56114 = c[1]; Value x_56115 = c[2]; Value y_56116 = c[3]; Value m3_56117 = c[4]; Value t_56118 = c[5]; Value line8_56119 = c[6]; 
Value P14_56120 = ({ const Value t122197[] = {K_56113, a2_56114, x_56115, y_56116, m3_56117, line8_56119}; call(G.pen2_1186, undefined, t122197, uint32_t(6)); });
(void)({ const Value t122198 = P14_56120; ({ const Value t122199[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t122200[] = {TX(6807)}; call(t_56118, undefined, t122200, uint32_t(1)); })}; invoke(t122198, NM(48), SITE(83458), t122199, uint32_t(2)); }); });
(void)({ const Value t122201 = P14_56120; ({ const Value t122202[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t122203[] = {({ const Value t122204 = get(a2_56114, NM(149), SITE(83459)); truthy(t122204) ? t122204 : TX(838); })}; call(t_56118, undefined, t122203, uint32_t(1)); })}; invoke(t122201, NM(278), SITE(83460), t122202, uint32_t(2)); }); });
return undefined;
}
// box 38318
Value w8785(const Call& c) { Globals& G = *now_; (void)c;     Value K_56143 = c[0]; Value a2_56144 = c[1]; Value x_56145 = c[2]; Value y_56146 = c[3]; Value m3_56147 = c[4]; Value t_56148 = c[5]; Value line8_56149 = c[6]; 
return ({ const Value t122224 = ({ const Value t122223[] = {K_56143, a2_56144, x_56145, y_56146, m3_56147, line8_56149}; call(G.pen2_1186, undefined, t122223, uint32_t(6)); }); ({ const Value t122225[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t122226[] = {TX(428)}; call(t_56148, undefined, t122226, uint32_t(1)); })}; invoke(t122224, NM(82), SITE(83468), t122225, uint32_t(5)); }); });
}
// pram 38396
Value w8802(const Call& c) { Globals& G = *now_; (void)c;     Value K_56277 = c[0]; Value a2_56278 = c[1]; Value x_56279 = c[2]; Value y_56280 = c[3]; Value m3_56281 = c[4]; Value t_56282 = c[5]; Value line8_56283 = c[6]; 
Value P14_56284 = ({ const Value t122369[] = {K_56277, a2_56278, x_56279, y_56280, m3_56281, line8_56283}; call(G.pen2_1186, undefined, t122369, uint32_t(6)); });
(void)({ const Value t122370[] = {P14_56284, t_56282, Value((-0.26)), Value(0.13)}; call(G.wheel2_1187, undefined, t122370, uint32_t(4)); });
(void)({ const Value t122371[] = {P14_56284, t_56282, Value(0.26), Value(0.13)}; call(G.wheel2_1187, undefined, t122371, uint32_t(4)); });
(void)({ const Value t122372 = P14_56284; ({ const Value t122373[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t122374[] = {({ const Value t122375 = get(a2_56278, NM(149), SITE(83525)); truthy(t122375) ? t122375 : TX(6738); })}; call(t_56282, undefined, t122374, uint32_t(1)); })}; invoke(t122372, NM(278), SITE(83526), t122373, uint32_t(2)); }); });
(void)({ const Value t122376 = P14_56284; ({ const Value t122377[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t122378[] = {TX(81)}; call(t_56282, undefined, t122378, uint32_t(1)); }), Value(0.03)}; invoke(t122376, NM(48), SITE(83527), t122377, uint32_t(3)); }); });
(void)({ const Value t122379 = get(P14_56284, NM(128), SITE(83528)); invoke(t122379, NM(159), SITE(83529), nullptr, uint32_t(0)); });
(void)({ const Value t122380 = get(P14_56284, NM(128), SITE(83530)); ({ const Value t122381[] = {({ const Value t122382 = P14_56284; ({ const Value t122383[] = {Value(0.1)}; invoke(t122382, NM(83), SITE(83531), t122383, uint32_t(1)); }); }), ({ const Value t122384 = P14_56284; ({ const Value t122385[] = {Value(0.7)}; invoke(t122384, NM(241), SITE(83532), t122385, uint32_t(1)); }); }), Value((0.28 * num(m3_56281))), (less(get(a2_56278, NM(114), SITE(83533)), Value(0.0), 1) ? Value(((-num(G.PI8_1166)) / 2.0)) : G.PI8_1166), Value((less(get(a2_56278, NM(114), SITE(83534)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1166) * 1.5)))}; invoke(t122380, NM(175), SITE(83535), t122381, uint32_t(5)); }); });
(void)({ const Value t122386 = get(P14_56284, NM(128), SITE(83536)); ({ const Value t122387[] = {({ const Value t122388 = P14_56284; ({ const Value t122389[] = {Value(0.1)}; invoke(t122388, NM(83), SITE(83537), t122389, uint32_t(1)); }); }), ({ const Value t122390 = P14_56284; ({ const Value t122391[] = {Value(0.7)}; invoke(t122390, NM(241), SITE(83538), t122391, uint32_t(1)); }); })}; invoke(t122386, NM(165), SITE(83539), t122387, uint32_t(2)); }); });
(void)({ Value t122395 = get(P14_56284, NM(128), SITE(83541)); ({ const Value t122394 = ({ const Value t122392[] = {({ const Value t122393 = get(a2_56278, NM(149), SITE(83540)); truthy(t122393) ? t122393 : TX(6738); })}; call(t_56282, undefined, t122392, uint32_t(1)); }); set(t122395, NM(25), t122394, SITE(83542)); t122394; }); });
(void)({ const Value t122396 = get(P14_56284, NM(128), SITE(83543)); invoke(t122396, NM(161), SITE(83544), nullptr, uint32_t(0)); });
return undefined;
}
// draw 38673
Value w8834(const Call& c) { (void)c;   const Value K_56497 = c.fn->held_()[0]; const Value g_56498 = c.fn->held_()[1];   
return f1493(K_56497, g_56498);
}
// h4 39781
Value f8862(double e2_56650, double j_56651, Value w_56638, Value p_56637) { Globals& G = *now_; if (missing(j_56651)) j_56651 = 0.0; 
return ({ const Value t123432[] = {get(w_56638, NM(106), SITE(84312)), Value((1950.0 + e2_56650)), get(p_56637, NM(115), SITE(84313)), Value(j_56651)}; call(G.hash_226, undefined, t123432, uint32_t(4)); });
}
// gearbox 46177
Value w9061(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1517;
}
// function 46551
Value w9170(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57576 = c.fn->held_()[0]; const Value someLane_57581 = c.fn->held_()[1]; const Value on13_57579 = c.fn->held_()[2]; const Value line8_57580 = c.fn->held_()[3];  Value h4_57582 = c[0]; 
Value X_57583 = add(S03_57576, Value(({ Value t125269 = ({ const Value t125268[] = {Value(0.0)}; call(h4_57582, undefined, t125268, uint32_t(1)); }); (num(t125269) * G.CELL7_1340); }))); double l_57584 = (9.0 + (22.0 * num(({ const Value t125270[] = {Value(1.0)}; call(h4_57582, undefined, t125270, uint32_t(1)); })))); Value c2_57585 = ({ const Value t125271[] = {X_57583, ({ const Value t125272[] = {Value(2.0)}; call(h4_57582, undefined, t125272, uint32_t(1)); })}; call(someLane_57581, undefined, t125271, uint32_t(2)); }); double k_57586 = ((num(({ const Value t125273[] = {Value(3.0)}; call(h4_57582, undefined, t125273, uint32_t(1)); })) - 0.5) * 1.5); double b_57587 = (less(({ const Value t125274[] = {Value(4.0)}; call(h4_57582, undefined, t125274, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t125275[] = {X_57583, add(X_57583, Value(l_57584))}; call(on13_57579, undefined, t125275, uint32_t(2)); }))) {
return undefined;
}
for (Walk t125276(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t125276.next();) { Value u_57588 = t125276.now();
{
Value p_57589 = Value(array()); double e_57590 = (less(u_57588, Value(0.0), 1) ? (l_57584 * b_57587) : l_57584);
{ double i_57591 = 0.0;
for (; (i_57591 <= 5.0); (i_57591 = (i_57591 + 1.0))) {
{
Value s2_57592 = add(X_57583, Value(((e_57590 * i_57591) / 5.0))); Value q2_57593 = ({ const Value t125278 = get(self, NM(4), SITE(85372)); ({ const Value t125279[] = {s2_57592}; invoke(t125278, NM(116), SITE(85373), t125279, uint32_t(1)); }); });
(void)({ const Value t125280 = p_57589; ({ const Value t125281[] = {listed({s2_57592, ({ const Value t125282[] = {({ Value t125283 = add(c2_57585, u_57588); add(t125283, Value((k_57586 * Jpow((((i_57591 / 5.0) * e_57590) / l_57584), 2.0)))); }), Value((({ Value t125285 = ({ const Value t125284[] = {q2_57593}; call(G.nearOf_239, undefined, t125284, uint32_t(1)); }); (num(t125285) - G.OURS_230); }) + 0.2)), Value((({ Value t125287 = ({ const Value t125286[] = {q2_57593}; call(G.farOf_240, undefined, t125286, uint32_t(1)); }); (num(t125287) - G.OURS_230); }) - 0.2))}; call(G.clamp4_222, undefined, t125282, uint32_t(3)); })})}; invoke(t125280, NM(2), SITE(85374), t125281, uint32_t(1)); }); });
}
} }
(void)({ const Value t125288[] = {p_57589, Value(0.19), Value(0.7), made(SHAPE(1519), {Value(1.0)})}; call(line8_57580, undefined, t125288, uint32_t(4)); });
}
}
return undefined;
}
// function 46645
Value w9185(const Call& c) { Globals& G = *now_; (void)c;     Value v_57696 = c[0]; Value i_57697 = c[1]; 
return ({ const Value t125485[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_57697)) / num(v_57696))), Value(0.8), Value(1.5)}; call(G.clamp4_222, undefined, t125485, uint32_t(3)); });
}
// washing 49341
Value w9360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58804 = c[0]; Value e_58805 = c[1]; Value c2_58806 = c[2]; Value P14_58807 = c[3]; Value t_58808 = c[4]; 
double f3_58809 = std::sin(num(({ double t127978 = (num(t_58808) * 9.0); add(Value(t127978), get(e_58805, NM(49), SITE(87140))); }))); double g_58810 = std::sin((num(t_58808) * 6.3));
(void)({ const Value t127979 = c2_58806; ({ const Value t127980[] = {Value(({ double t127981 = (0.5 * std::sin((num(t_58808) * 2.1))); (t127981 + ((num(t_58808) * num(get(e_58805, NM(530), SITE(87141)))) * 0.25)); }))}; invoke(t127979, NM(556), SITE(87142), t127980, uint32_t(1)); }); });
(void)({ const Value t127982 = self; ({ const Value t127983[] = {c2_58806, P14_58807, Value(double(i32((num(get(e_58805, NM(990), SITE(87143))) * 5.0)) | i32(0.0))), Value(f3_58809), Value(g_58810)}; invoke(t127982, NM(2921), SITE(87144), t127983, uint32_t(5)); }); });
return undefined;
}
// function 49659
Value w9384(const Call& c) { (void)c;   const Value P14_58900 = c.fn->held_()[0]; const Value c2_58895 = c.fn->held_()[1]; const double side7_58913 = num(c.fn->held_()[2]); const Value fallen_58912 = c.fn->held_()[3]; const Value st4_58903 = c.fn->held_()[4]; const bool white2_58910 = truthy(c.fn->held_()[5]); const Value snow2_58911 = c.fn->held_()[6];   
(void)({ const Value t128469 = ({ const Value t128468[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P14_58900, undefined, t128468, uint32_t(1)); }); set(c2_58895, NM(25), t128469, SITE(87466)); t128469; });
(void)({ const Value t128470 = c2_58895; invoke(t128470, NM(31), SITE(87467), nullptr, uint32_t(0)); });
(void)({ const Value t128471 = c2_58895; ({ const Value t128472[] = {Value(({ double t128473 = (side7_58913 * num(fallen_58912)); (t128473 * (less(st4_58903, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t128471, NM(556), SITE(87468), t128472, uint32_t(1)); }); });
(void)({ const Value t128474 = c2_58895; invoke(t128474, NM(159), SITE(87469), nullptr, uint32_t(0)); });
(void)({ const Value t128475 = c2_58895; ({ const Value t128476[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t128475, NM(214), SITE(87470), t128476, uint32_t(4)); }); });
(void)({ const Value t128477 = c2_58895; ({ const Value t128478[] = {Value(0.0), Value(0.66)}; invoke(t128477, NM(166), SITE(87471), t128478, uint32_t(2)); }); });
(void)({ const Value t128479 = c2_58895; ({ const Value t128480[] = {Value(0.0), Value(0.0)}; invoke(t128479, NM(165), SITE(87472), t128480, uint32_t(2)); }); });
(void)({ const Value t128481 = c2_58895; ({ const Value t128482[] = {Value((-0.3)), Value(0.0)}; invoke(t128481, NM(166), SITE(87473), t128482, uint32_t(2)); }); });
(void)({ const Value t128483 = c2_58895; ({ const Value t128484[] = {Value(0.3), Value(0.0)}; invoke(t128483, NM(165), SITE(87474), t128484, uint32_t(2)); }); });
(void)({ const Value t128485 = c2_58895; invoke(t128485, NM(161), SITE(87475), nullptr, uint32_t(0)); });
(void)({ const Value t128486 = c2_58895; invoke(t128486, NM(163), SITE(87476), nullptr, uint32_t(0)); });
(void)({ const Value t128487 = c2_58895; invoke(t128487, NM(38), SITE(87477), nullptr, uint32_t(0)); });
if (white2_58910) {
{
(void)({ const Value t128488 = snow2_58911; set(c2_58895, NM(25), t128488, SITE(87478)); t128488; });
(void)({ const Value t128489 = c2_58895; invoke(t128489, NM(159), SITE(87479), nullptr, uint32_t(0)); });
(void)({ const Value t128490 = c2_58895; ({ const Value t128491[] = {Value((-0.55)), Value(0.73)}; invoke(t128490, NM(166), SITE(87480), t128491, uint32_t(2)); }); });
(void)({ const Value t128492 = c2_58895; ({ const Value t128493[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t128492, NM(212), SITE(87481), t128493, uint32_t(4)); }); });
(void)({ const Value t128494 = c2_58895; invoke(t128494, NM(161), SITE(87482), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 49805
Value w9392(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_58950 = c.fn->held_()[0];  Value n4_58955 = c[0]; 
return ({ const Value t128695[] = {get(get(self, NM(4), SITE(87619)), NM(106), SITE(87620)), add(Value(1330.0), n4_58955), id_58950}; call(G.hash_226, undefined, t128695, uint32_t(3)); });
}
// function 51140
Value w9501(const Call& c) { (void)c;   const Value x_60069 = c.fn->held_()[0];  Value p_60070 = c[0]; Value i_60071 = c[1]; 
return (truthy(i_60071) ? ({ const Value t130753 = x_60069; ({ const Value t130754[] = {element(p_60070, 0.0), element(p_60070, 1.0)}; invoke(t130753, NM(165), SITE(89384), t130754, uint32_t(2)); }); }) : ({ const Value t130755 = x_60069; ({ const Value t130756[] = {element(p_60070, 0.0), element(p_60070, 1.0)}; invoke(t130755, NM(166), SITE(89385), t130756, uint32_t(2)); }); }));
}
// e 51158
Value w9503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60079 = c[0]; Value b_60080 = c[1]; Value r_60081 = c[2]; Value q2_60082 = c[3]; Value f3_60083 = c[4]; Value t130765 = c[5]; if (t130765.undef()) t130765 = Value(1.0); Value s2_60084 = t130765; Value lw_60085 = c[6]; 
Value x_60086 = get(self, NM(7), SITE(89392));
(void)({ const Value t130766 = x_60086; invoke(t130766, NM(159), SITE(89393), nullptr, uint32_t(0)); });
(void)({ const Value t130767 = x_60086; ({ const Value t130768[] = {a2_60079, b_60080, r_60081, q2_60082, Value(0.0), Value(0.0), Value(G.TAU28_1488)}; invoke(t130767, NM(160), SITE(89394), t130768, uint32_t(7)); }); });
if (truthy(f3_60083)) {
{
(void)({ const Value t130769 = f3_60083; set(x_60086, NM(25), t130769, SITE(89395)); t130769; });
(void)({ const Value t130770 = x_60086; invoke(t130770, NM(161), SITE(89396), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130771 = self; ({ const Value t130772[] = {s2_60084, lw_60085}; invoke(t130771, NM(239), SITE(89397), t130772, uint32_t(2)); }); });
return undefined;
}
// stage 54592
Value w9755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61116 = c[0]; Value eye4_61117 = c[1]; 
if (truthy(({ Value t133156; t133156 = ({ const Value t133157 = get(get(get(self, NM(4), SITE(90874)), NM(78), SITE(90875)), NM(359), SITE(90876)); if (t133157.none()) goto L133155; ({ const Value t133158[] = {get(i_61116, NM(85), SITE(90877))}; invoke(t133157, NM(277), SITE(90878), t133158, uint32_t(1)); }); }); L133155: t133156; }))) {
{
Value m4_61120 = ({ const Value t133160 = self; Value t133159 = get(t133160, NM(2964), SITE(90879)); if (!truthy(t133159)) { t133159 = construct(global(NM(396), SITE(90881)), nullptr, uint32_t(0)); set(t133160, NM(2964), t133159, SITE(90880)); } t133159; });
Value g2_61121 = ({ const Value t133161 = m4_61120; ({ const Value t133162[] = {get(i_61116, NM(77), SITE(90882))}; invoke(t133161, NM(176), SITE(90883), t133162, uint32_t(1)); }); });
if (!truthy(g2_61121)) {
{
Value H6_61122 = add(({ const Value t133163 = get(self, NM(4), SITE(90884)); ({ const Value t133164[] = {get(i_61116, NM(77), SITE(90885))}; invoke(t133163, NM(40), SITE(90886), t133164, uint32_t(1)); }); }), eye4_61117); Value tan_61123 = Value(function(w9756, "tan", 1, {i_61116, H6_61122, self}, 2));
Value z_61124 = Value((less(get(i_61116, NM(108), SITE(90887)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_61126 = get(i_61116, NM(108), SITE(90888));
for (; ({ Value t133166 = q2_61126; less(t133166, z_61124, 1); }); (void)(q2_61126 = Value((num(q2_61126) * 0.94)))) {
{
bool ok2_61127 = true;
{ double p_61128 = 53.0;
for (; (({ double t133168 = p_61128; (t133168 < (num(q2_61126) - 1.0)); }) && ok2_61127); (void)(p_61128 = (p_61128 * 1.06))) {
if (({ Value t133171 = ({ const Value t133169[] = {Value(p_61128)}; call(tan_61123, undefined, t133169, uint32_t(1)); }); less(t133171, add(({ const Value t133170[] = {q2_61126}; call(tan_61123, undefined, t133170, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_61127 = false);
}
} }
if (ok2_61127) {
{
(void)(z_61124 = q2_61126);
break;
}
}
}
} }
if (less(get(m4_61120, NM(177), SITE(90889)), Value(300.0), 1)) {
(void)({ const Value t133172 = m4_61120; invoke(t133172, NM(178), SITE(90890), nullptr, uint32_t(0)); });
}
(void)({ const Value t133173 = m4_61120; ({ const Value t133174[] = {get(i_61116, NM(77), SITE(90891)), (g2_61121 = ({ Obj* t133175 = object(2); copyInto(t133175, i_61116); t133175->put(NM(108), z_61124); Value{t133175}; }))}; invoke(t133173, NM(179), SITE(90892), t133174, uint32_t(2)); }); });
}
}
return g2_61121;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(90893)), NM(78), SITE(90894)), NM(610), SITE(90895))) || equal(get(i_61116, NM(85), SITE(90896)), TX(181))) || less(get(i_61116, NM(108), SITE(90897)), Value(130.0), 0))) {
return i_61116;
}
Value m3_61118 = ({ const Value t133177 = self; Value t133176 = get(t133177, NM(2964), SITE(90898)); if (!truthy(t133176)) { t133176 = construct(global(NM(396), SITE(90900)), nullptr, uint32_t(0)); set(t133177, NM(2964), t133176, SITE(90899)); } t133176; });
Value g_61119 = ({ const Value t133178 = m3_61118; ({ const Value t133179[] = {get(i_61116, NM(77), SITE(90901))}; invoke(t133178, NM(176), SITE(90902), t133179, uint32_t(1)); }); });
if (!truthy(g_61119)) {
{
Value z_61129 = undefined; Value what_61130 = get(i_61116, NM(85), SITE(90903));
Value H6_61131 = add(({ const Value t133180 = get(self, NM(4), SITE(90904)); ({ const Value t133181[] = {get(i_61116, NM(77), SITE(90905))}; invoke(t133180, NM(40), SITE(90906), t133181, uint32_t(1)); }); }), eye4_61117); Value tan_61132 = Value(function(w9757, "tan", 1, {i_61116, H6_61131, self}, 2)); Value tall2_61133 = ({ const Value t133187 = ({ const Value t133186 = ({ Value t133183; t133183 = ({ const Value t133184 = get(get(get(self, NM(4), SITE(90907)), NM(78), SITE(90908)), NM(1001), SITE(90909)); if (t133184.none()) goto L133182; element(t133184, get(i_61116, NM(85), SITE(90910))); }); L133182: t133183; }); truthy(t133186) ? t133186 : ({ Value t133185 = made(SHAPE(1577), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t133185, get(i_61116, NM(85), SITE(90911))); }); }); truthy(t133187) ? t133187 : Value(60.0); });
{ Value q2_61140 = get(i_61116, NM(108), SITE(90912));
for (; ({ Value t133189 = q2_61140; less(t133189, Value(Jmax(120.0, (num(get(i_61116, NM(108), SITE(90913))) * 0.36))), 3); }); (void)(q2_61140 = Value((num(q2_61140) * 0.93)))) {
if (f9758(q2_61140, tall2_61133, tan_61132)) {
{
(void)(z_61129 = q2_61140);
break;
}
}
} }
if (!truthy(z_61129)) {
{
{ double q2_61141 = 140.0;
for (; (q2_61141 >= 60.0); (void)(q2_61141 = (q2_61141 * 0.95))) {
if (f9758(Value(q2_61141), Value(2.0), tan_61132)) {
{
(void)(z_61129 = Value(q2_61141));
(void)(what_61130 = (less(({ const Value t133191[] = {get(get(self, NM(4), SITE(90914)), NM(106), SITE(90915)), Value(990.0), get(i_61116, NM(106), SITE(90916))}; call(G.hash_226, undefined, t133191, uint32_t(3)); }), Value(0.75), 0) ? TX(7234) : TX(1799)));
break;
}
}
} }
}
}
if (less(get(m3_61118, NM(177), SITE(90917)), Value(300.0), 1)) {
(void)({ const Value t133192 = m3_61118; invoke(t133192, NM(178), SITE(90918), nullptr, uint32_t(0)); });
}
(void)({ const Value t133193 = m3_61118; ({ const Value t133194[] = {get(i_61116, NM(77), SITE(90919)), (g_61119 = ({ Obj* t133195 = object(3); copyInto(t133195, i_61116); t133195->put(NM(108), ({ const Value t133196 = z_61129; truthy(t133196) ? t133196 : get(i_61116, NM(108), SITE(90920)); })); t133195->put(NM(85), (truthy(z_61129) ? what_61130 : get(i_61116, NM(85), SITE(90921)))); Value{t133195}; }))}; invoke(t133193, NM(179), SITE(90922), t133194, uint32_t(2)); }); });
}
}
return g_61119;
}
// lakeferry 59457
Value w9824(const Call& c) { Globals& G = *now_; (void)c;     Value K_61553 = c[0]; Value i_61554 = c[1]; Value T4_61555 = c[2]; 
for (Walk t134008(listed({Value(0.0), Value(1.0)})); t134008.next();) { Value e_61556 = t134008.now();
{
(void)({ const Value t134009 = get(K_61553, NM(128), SITE(91335)); invoke(t134009, NM(31), SITE(91336), nullptr, uint32_t(0)); });
Value A3_61557 = ({ const Value t134010[] = {K_61553, i_61554, ({ Obj* t134011 = object(2); copyInto(t134011, T4_61555); t134011->put(NM(126), Value(function(w9825, "r", 1, {T4_61555, e_61556}, 2))); Value{t134011}; }), Value((truthy(e_61556) ? 5.0 : 5.4)), Value(680.0), Value(({ double t134012 = Jmax(150.0, num(get(i_61554, NM(108), SITE(91337)))); (t134012 + (num(e_61556) * 34.0)); }))}; call(G.afloat2_1770, undefined, t134010, uint32_t(6)); });
if (truthy(A3_61557)) {
{
Value P14_61559 = ({ Value t134014 = get(A3_61557, NM(830), SITE(91338)); f126(K_61553, t134014, made(SHAPE(183), {Value(({ Value t134013 = get(A3_61557, NM(114), SITE(91339)); (num(t134013) * (truthy(e_61556) ? (-1.0) : 1.0)); }))})); }); Value w_61560 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_61556)) {
{
(void)({ const Value t134015 = P14_61559; ({ const Value t134016[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t134015, NM(245), SITE(91340), t134016, uint32_t(2)); }); });
(void)({ const Value t134017 = P14_61559; ({ const Value t134018[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t134017, NM(246), SITE(91341), t134018, uint32_t(3)); }); });
(void)({ const Value t134019 = P14_61559; ({ const Value t134020[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_61560}; invoke(t134019, NM(245), SITE(91342), t134020, uint32_t(2)); }); });
(void)({ const Value t134021 = P14_61559; ({ const Value t134022[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_61554, NM(106), SITE(91343)), Value(4.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t134021, NM(254), SITE(91344), t134022, uint32_t(10)); }); });
(void)({ const Value t134023 = get(K_61553, NM(128), SITE(91345)); invoke(t134023, NM(38), SITE(91346), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t134024[] = {K_61553, P14_61559, Value((-26.0)), Value(40.0)}; call(G.wake3_1771, undefined, t134024, uint32_t(4)); });
(void)({ const Value t134025 = P14_61559; ({ const Value t134026[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_61560}; invoke(t134025, NM(245), SITE(91347), t134026, uint32_t(2)); }); });
(void)({ const Value t134027 = P14_61559; ({ const Value t134028[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_61557, NM(235), SITE(91348))))))}; invoke(t134027, NM(246), SITE(91349), t134028, uint32_t(3)); }); });
(void)({ const Value t134029 = P14_61559; ({ const Value t134030[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_61560}; invoke(t134029, NM(82), SITE(91350), t134030, uint32_t(5)); }); });
(void)({ const Value t134031 = P14_61559; ({ const Value t134032[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_61554, NM(106), SITE(91351)), made(SHAPE(427), {Value(1.0)})}; invoke(t134031, NM(254), SITE(91352), t134032, uint32_t(10)); }); });
(void)({ const Value t134033 = P14_61559; ({ const Value t134034[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_61560}; invoke(t134033, NM(82), SITE(91353), t134034, uint32_t(5)); }); });
(void)({ const Value t134035 = P14_61559; ({ const Value t134036[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_61554, NM(106), SITE(91354)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t134035, NM(254), SITE(91355), t134036, uint32_t(10)); }); });
(void)({ const Value t134037 = P14_61559; ({ const Value t134038[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_61560}; invoke(t134037, NM(245), SITE(91356), t134038, uint32_t(2)); }); });
(void)({ const Value t134039 = P14_61559; ({ const Value t134040[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t134039, NM(82), SITE(91357), t134040, uint32_t(5)); }); });
(void)({ const Value t134041 = P14_61559; ({ const Value t134042[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P14_61559, NM(239), SITE(91358)), Value(0.9)}; invoke(t134041, NM(246), SITE(91359), t134042, uint32_t(3)); }); });
if ((less(get(get(K_61553, NM(171), SITE(91360)), NM(352), SITE(91361)), Value((-2.0)), 1) && less(get(get(K_61553, NM(120), SITE(91362)), NM(103), SITE(91363)), Value(0.2), 0))) {
{ double q2_61561 = 0.0;
for (; (q2_61561 < 8.0); (q2_61561 = (q2_61561 + 1.0))) {
(void)({ const Value t134044 = P14_61559; ({ const Value t134045[] = {Value(((-16.0) + (q2_61561 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t134046 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t134046, Jmod(q2_61561, 3.0)); }), Value(false)}; invoke(t134044, NM(82), SITE(91364), t134045, uint32_t(6)); }); });
} }
}
(void)({ const Value t134047[] = {K_61553, P14_61559, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_405, undefined, t134047, uint32_t(5)); });
}
}
(void)({ const Value t134048 = get(K_61553, NM(128), SITE(91365)); invoke(t134048, NM(38), SITE(91366), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// threepeaks 59646
Value w9836(const Call& c) { Globals& G = *now_; (void)c;     Value K_61654 = c[0]; Value i_61655 = c[1]; Value T4_61656 = c[2]; 
Value g_61657 = ({ const Value t134350 = K_61654; ({ const Value t134351[] = {Value(0.3), get(T4_61656, NM(235), SITE(91552)), Value(2.6)}; invoke(t134350, NM(30), SITE(91553), t134351, uint32_t(3)); }); }); Value P14_61658 = f126(K_61654, T4_61656, made(SHAPE(1274), {g_61657, Value((less(({ const Value t134352 = T4_61656; ({ const Value t134353[] = {Value(1.0)}; invoke(t134352, NM(126), SITE(91554), t134353, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134354[] = {K_61654, P14_61658, Value(330.0), Value(64.0), get(i_61655, NM(106), SITE(91555))}; call(G.scree_1778, undefined, t134354, uint32_t(5)); });
(void)({ const Value t134355[] = {K_61654, P14_61658, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_61655, NM(106), SITE(91556)), Value(1.0))}; call(G.tower2_1777, undefined, t134355, uint32_t(6)); });
(void)({ const Value t134356[] = {K_61654, P14_61658, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_61655, NM(106), SITE(91557)), Value(2.0))}; call(G.tower2_1777, undefined, t134356, uint32_t(6)); });
(void)({ const Value t134357[] = {K_61654, P14_61658, Value(150.0), Value(150.0), Value(214.0), add(get(i_61655, NM(106), SITE(91558)), Value(3.0))}; call(G.tower2_1777, undefined, t134357, uint32_t(6)); });
(void)({ const Value t134358[] = {K_61654, P14_61658, Value(40.0), Value(110.0), Value(252.0), add(get(i_61655, NM(106), SITE(91559)), Value(4.0))}; call(G.tower2_1777, undefined, t134358, uint32_t(6)); });
(void)({ const Value t134359[] = {K_61654, P14_61658, Value(300.0), Value(34.0), add(get(i_61655, NM(106), SITE(91560)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1778, undefined, t134359, uint32_t(6)); });
return undefined;
}
// P14 60403
Value f9914(Value l_62139, Value f3_62140, Value c2_62113, Value x_62135, double d_62114, double m3_62137, Value y_62136, Value K_62111) { 
(void)({ const Value t135735 = c2_62113; invoke(t135735, NM(159), SITE(92423), nullptr, uint32_t(0)); });
(void)({ const Value t135736 = l_62139; ({ const Value t135737[] = {Value(function(w9915, "", 2, {c2_62113, x_62135, Value(d_62114), Value(m3_62137), y_62136}, 2))}; invoke(t135736, NM(21), SITE(92424), t135737, uint32_t(1)); }); });
(void)({ const Value t135738 = c2_62113; invoke(t135738, NM(164), SITE(92425), nullptr, uint32_t(0)); });
(void)({ const Value t135739 = f3_62140; set(c2_62113, NM(25), t135739, SITE(92426)); t135739; });
(void)({ const Value t135740 = c2_62113; invoke(t135740, NM(161), SITE(92427), nullptr, uint32_t(0)); });
(void)({ const Value t135741 = get(K_62111, NM(239), SITE(92428)); set(c2_62113, NM(158), t135741, SITE(92429)); t135741; });
(void)({ const double t135742 = ((m3_62137 > 2.5) ? 1.0 : 0.7); set(c2_62113, NM(162), Value(t135742), SITE(92430)); t135742; });
(void)({ const Value t135743 = c2_62113; invoke(t135743, NM(163), SITE(92431), nullptr, uint32_t(0)); });
return undefined;
}
// people2 62679
Value w10143(const Call& c) { Globals& G = *now_; (void)c;     Value K_63087 = c[0]; Value i_63088 = c[1]; Value x_63089 = c[2]; Value z_63090 = c[3]; Value seed2_63091 = c[4]; Value t137516 = c[5]; if (t137516.undef()) t137516 = Value(object()); Value o_63092 = t137516; 
return ({ const Value t137517 = K_63087; ({ const Value t137518[] = {add(get(i_63088, NM(77), SITE(93489)), x_63089), z_63090, ({ Obj* t137519 = object(4); copyInto(t137519, ({ const Value t137520 = K_63087; ({ const Value t137521[] = {seed2_63091}; invoke(t137520, NM(353), SITE(93490), t137521, uint32_t(1)); }); })); t137519->put(NM(143), Value((less(({ const Value t137522[] = {seed2_63091, Value(4.0)}; call(G.hash_226, undefined, t137522, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t137519->put(NM(144), ({ Value t137523 = listed({TX(7408), TX(7409), TX(7410)}); element(t137523, Jmod(num(seed2_63091), 3.0)); })); copyInto(t137519, o_63092); Value{t137519}; })}; invoke(t137517, NM(125), SITE(93491), t137518, uint32_t(3)); }); });
}
// function 62716
Value w10145(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63093 = c.fn->held_()[0]; const Value i_63094 = c.fn->held_()[1]; const Value r_63096 = c.fn->held_()[2];   
return ({ const Value t137607[] = {K_63093, i_63094, Value((-0.6)), Value((num(get(i_63094, NM(108), SITE(93538))) - 5.0)), Value(Jmod(num(get(i_63094, NM(106), SITE(93539))), 97.0)), made(SHAPE(551), {(less(({ const Value t137608[] = {Value(7.0)}; call(r_63096, undefined, t137608, uint32_t(1)); }), Value(0.5), 0) ? TX(59) : TX(61))})}; call(G.people2_1926, undefined, t137607, uint32_t(6)); });
}
// wood4 62785
Value f10152(Value q2_63151, Value T4_63144) { 
return ({ const Value t137827 = T4_63144; ({ const Value t137828[] = {({ Value t137829 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t137829, double(i32((num(q2_63151) * 4.0)) | i32(0.0))); })}; invoke(t137827, NM(240), SITE(93668), t137828, uint32_t(1)); }); });
}
// function 63362
Value w10209(const Call& c) { (void)c;     Value a2_63534 = c[0]; 
return listed({listed({a2_63534, Value(0.0)}), listed({add(a2_63534, Value(0.1)), Value(0.34)}), listed({add(a2_63534, Value(0.3)), Value(0.4)})});
}
// dogs 63400
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K_63557 = c[0]; Value q2_63558 = c[1]; Value T4_63559 = c[2]; 
Value P14_63560 = ({ const Value t139195[] = {K_63557, q2_63558, T4_63559}; call(G.straight_1929, undefined, t139195, uint32_t(3)); });
Value lies3_63561 = (less(({ const Value t139199 = T4_63559; ({ const Value t139200[] = {Value(1.0)}; invoke(t139199, NM(126), SITE(94591), t139200, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t139196[] = {K_63557, ({ const Value t139197 = T4_63559; ({ const Value t139198[] = {Value(5.0)}; invoke(t139197, NM(126), SITE(94590), t139198, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__1924, undefined, t139196, uint32_t(4)); }));
(void)({ const Value t139201[] = {K_63557, lies3_63561, Value(function(w10214, "", 0, {K_63557, P14_63560, q2_63558, T4_63559}, 2))}; call(G.shown_1925, undefined, t139201, uint32_t(3)); });
if (less(lies3_63561, Value(0.985), 0)) {
{
double u_63562 = Jmod(num(({ double t139204 = (num(get(K_63557, NM(123), SITE(94592))) / 30.0); add(Value(t139204), ({ const Value t139202 = T4_63559; ({ const Value t139203[] = {Value(3.0)}; invoke(t139202, NM(126), SITE(94593), t139203, uint32_t(1)); }); })); })), 2.0); double go4_63563 = (((u_63562 < 1.0) ? u_63562 : (2.0 - u_63562)) * 34.0); double dir_63564 = ((u_63562 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t139205[] = {K_63557, Value((1.0 - num(lies3_63561))), Value(function(w10215, "", 0, {K_63557, q2_63558, Value(go4_63563), Value(dir_63564)}, 2))}; call(G.shown_1925, undefined, t139205, uint32_t(3)); });
}
}
return undefined;
}
// function 66338
Value w10447(const Call& c) { (void)c;     Value a2_64649 = c[0]; 
return listed({listed({a2_64649, Value(0.0)}), listed({a2_64649, Value(12.0)})});
}
// people4 68429
Value w10678(const Call& c) { (void)c;     Value K_65964 = c[0]; Value i_65965 = c[1]; Value z_65966 = c[2]; Value l_65967 = c[3]; 
if (((less(get(get(K_65964, NM(120), SITE(98139)), NM(103), SITE(98140)), Value(0.3), 1) && !truthy(get(({ Value t145012 = get(K_65964, NM(372), SITE(98141)); element(t145012, get(K_65964, NM(373), SITE(98142))); }), NM(99), SITE(98143)))) || (less(get(get(K_65964, NM(171), SITE(98144)), NM(352), SITE(98145)), Value((-6.0)), 0) && !truthy(get(({ Value t145013 = get(K_65964, NM(372), SITE(98146)); element(t145013, get(K_65964, NM(373), SITE(98147))); }), NM(99), SITE(98148)))))) {
return undefined;
}
(void)({ const Value t145014 = l_65967; ({ const Value t145015[] = {Value(function(w10679, "", 2, {K_65964, i_65965, z_65966}, 2))}; invoke(t145014, NM(21), SITE(98149), t145015, uint32_t(1)); }); });
return undefined;
}
// rafts 69060
Value w10734(const Call& c) { Globals& G = *now_; (void)c;     Value K_66375 = c[0]; Value q2_66376 = c[1]; Value T4_66377 = c[2]; 
Value R3_66378 = ({ const Value t146173 = get(({ Value t146171 = get(K_66375, NM(372), SITE(98835)); element(t146171, get(K_66375, NM(373), SITE(98836))); }), NM(421), SITE(98837)); truthy(t146173) ? t146173 : get(({ Value t146172 = get(K_66375, NM(372), SITE(98838)); element(t146172, get(K_66375, NM(375), SITE(98839))); }), NM(421), SITE(98840)); });
if (!truthy(R3_66378)) {
return undefined;
}
{ double b_66379 = 0.0;
for (; (b_66379 < 2.0); (b_66379 = (b_66379 + 1.0))) {
{
Value x_66380 = ({ double t146179 = ({ double t146175 = (num(get(q2_66376, NM(77), SITE(98841))) - 60.0); (t146175 + (b_66379 * 13.0)); }); add(Value(t146179), ({ const Value t146176[] = {K_66375, Value(460.0), Value(2.2), ({ const Value t146177 = T4_66377; ({ const Value t146178[] = {Value(1.0)}; invoke(t146177, NM(126), SITE(98842), t146178, uint32_t(1)); }); }), Value(1.0)}; call(G.run_400, undefined, t146176, uint32_t(5)); })); }); Value z_66381 = ({ Value t146180 = get(q2_66376, NM(108), SITE(98843)); add(t146180, Value((b_66379 * 5.0))); }); double m3_66382 = ({ Value t146181 = get(K_66375, NM(181), SITE(98844)); (num(t146181) / num(add(z_66381, get(K_66375, NM(285), SITE(98845))))); }); Value X_66383 = ({ const Value t146182 = K_66375; ({ const Value t146183[] = {x_66380, z_66381}; invoke(t146182, NM(296), SITE(98846), t146183, uint32_t(2)); }); });
if (((({ Value t146186 = ({ const Value t146184 = get(K_66375, NM(78), SITE(98847)); ({ const Value t146185[] = {x_66380, z_66381}; invoke(t146184, NM(53), SITE(98848), t146185, uint32_t(2)); }); }); less(t146186, Value((num(get(R3_66378, NM(422), SITE(98849))) - 0.5)), 1); }) || less(X_66383, Value((num(get(get(K_66375, NM(82), SITE(98850)), NM(7), SITE(98851))) - 90.0)), 0)) || less(X_66383, add(get(K_66375, NM(300), SITE(98852)), Value(90.0)), 1))) {
continue;
}
double w_66384 = ({ double t146187 = (num(get(K_66375, NM(123), SITE(98853))) * 1.5); (t146187 + (b_66379 * 2.0)); }); Value P14_66385 = ({ const Value t146188 = global(NM(50), SITE(98854)); ({ const Value t146189[] = {f126(K_66375, ({ Obj* t146190 = object(4); copyInto(t146190, T4_66377); t146190->put(NM(7), X_66383); t146190->put(NM(8), ({ const Value t146191 = K_66375; ({ const Value t146192[] = {add(get(R3_66378, NM(422), SITE(98855)), Value((0.14 * std::sin(w_66384)))), z_66381}; invoke(t146191, NM(297), SITE(98856), t146192, uint32_t(2)); }); })); t146190->put(NM(235), Value(m3_66382)); Value{t146190}; }), undefined), made(SHAPE(421), {K_66375})}; invoke(t146188, NM(427), SITE(98857), t146189, uint32_t(2)); }); }); Value c2_66386 = ({ const Value t146195 = ({ Value t146194 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t146194, double(i32(Jmod(num(({ Value t146193 = get(q2_66376, NM(110), SITE(98858)); add(t146193, Value(b_66379)); })), 3.0)) & i32(3.0))); }); truthy(t146195) ? t146195 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t146196 = P14_66385; ({ const Value t146197[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_66386}; invoke(t146196, NM(245), SITE(98859), t146197, uint32_t(2)); }); });
(void)({ const Value t146198 = P14_66385; ({ const Value t146199[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t146198, NM(246), SITE(98860), t146199, uint32_t(3)); }); });
for (Walk t146200(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t146200.next();) { const Value t146201 = listOf(t146200.now()); Value a2_66387 = element(t146201, 0.0); Value o_66388 = element(t146201, 1.0);
{
(void)({ const Value t146202 = P14_66385; ({ const Value t146203[] = {Value((num(a2_66387) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_66388) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t146202, NM(82), SITE(98861), t146203, uint32_t(6)); }); });
(void)({ const Value t146204 = P14_66385; ({ const Value t146205[] = {a2_66387, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t146204, NM(231), SITE(98862), t146205, uint32_t(5)); }); });
(void)({ const Value t146206 = P14_66385; ({ const Value t146207[] = {Value((num(a2_66387) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_66388) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t146206, NM(82), SITE(98863), t146207, uint32_t(6)); }); });
}
}
(void)({ const Value t146208 = P14_66385; ({ const Value t146209[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t146210 = K_66375; ({ const Value t146211[] = {({ const Value t146212 = K_66375; ({ const Value t146213[] = {get(get(K_66375, NM(171), SITE(98864)), NM(78), SITE(98865)), G.WHITE2_393, Value((0.5 * num(get(get(K_66375, NM(171), SITE(98866)), NM(263), SITE(98867)))))}; invoke(t146212, NM(234), SITE(98868), t146213, uint32_t(3)); }); }), Value(0.5)}; invoke(t146210, NM(233), SITE(98869), t146211, uint32_t(2)); }); }), Value(1.0)}; invoke(t146208, NM(246), SITE(98870), t146209, uint32_t(3)); }); });
}
} }
return undefined;
}
// snow 69359
Value w10747(const Call& c) { (void)c;     Value d_66433 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_66433) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// karoobush 69946
Value w10816(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146559[] = {Value(6.0), G.karoobush_2137}; call(G.set5_2117, undefined, t146559, uint32_t(2)); });
}
// r 70332
Value f10865(double e_66891, Value T4_66883, Box* j_66886) { 
return ({ const Value t146836 = T4_66883; ({ const Value t146837[] = {Value(((80.0 + (num(j_66886->v) * 5.0)) + e_66891))}; invoke(t146836, NM(126), SITE(99107), t146837, uint32_t(1)); }); });
}
// function 70989
Value w10959(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_67383 = c.fn->held_()[0]; const Value T4_67376 = c.fn->held_()[1]; const Value i_67375 = c.fn->held_()[2];   
(void)({ const Value t148215 = W8_67383; ({ const Value t148216[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T4_67376, NM(48), SITE(99981)), Value(0.7)}; invoke(t148215, NM(246), SITE(99982), t148216, uint32_t(3)); }); });
{ double e_67392 = 0.0;
for (; (e_67392 < 5.0); (e_67392 = (e_67392 + 1.0))) {
(void)({ const Value t148218 = W8_67383; ({ const Value t148219[] = {Value(((-1.8) + (e_67392 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t148220 = T4_67376; ({ const Value t148221[] = {({ Value t148223 = G.STRONG_2152; element(t148223, Jmod(num(({ Value t148222 = get(i_67375, NM(106), SITE(99983)); add(t148222, Value((e_67392 * 3.0))); })), 9.0)); })}; invoke(t148220, NM(240), SITE(99984), t148221, uint32_t(1)); }); }), Value(false)}; invoke(t148218, NM(82), SITE(99985), t148219, uint32_t(6)); }); });
} }
return undefined;
}
// function 72603
Value w11119(const Call& c) { (void)c;   const Value P14_68094 = c.fn->held_()[0]; const Value mat5_68095 = c.fn->held_()[1]; const Value S37_68093 = c.fn->held_()[2];   
{ double e_68101 = 0.0;
for (; (e_68101 < 8.0); (e_68101 = (e_68101 + 1.0))) {
(void)({ const Value t150515 = P14_68094; ({ const Value t150516[] = {listed({listed({Value(((-1.7) + (e_68101 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_68101 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_68101 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_68101 * 0.45))), Value(0.5)})}), ({ const Value t150517[] = {({ Value t150519 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t150519, Jmod(num(({ double t150518 = e_68101; add(Value(t150518), get(S37_68093, NM(110), SITE(101507))); })), 4.0)); })}; call(mat5_68095, undefined, t150517, uint32_t(1)); })}; invoke(t150515, NM(245), SITE(101508), t150516, uint32_t(2)); }); });
} }
return undefined;
}
// P26 72794
Value w11138(const Call& c) { (void)c;     Value t_68161 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_68161 : ({ const Value t150715[] = {t_68161}; construct(global(NM(369), SITE(101626)), t150715, uint32_t(1)); }));
}
// frond 72951
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value x_68292 = c[0]; Value y_68293 = c[1]; Value a2_68294 = c[2]; Value len2_68295 = c[3]; Value drop3_68296 = c[4]; Value w_68297 = c[5]; Value t150923 = c[6]; if (t150923.undef()) t150923 = Value(4.0); Value cut3_68298 = t150923; 
Value up6_68299 = Value(array()); Value lo_68300 = Value(array()); double n3_68301 = (truthy(G.FINE2_2253) ? 7.0 : 3.0);
{ double i_68302 = 0.0;
for (; (i_68302 <= n3_68301); (i_68302 = (i_68302 + 1.0))) {
{
double u_68303 = (i_68302 / n3_68301); Value px3_68304 = add(x_68292, Value(((std::cos(num(a2_68294)) * num(len2_68295)) * u_68303))); double py2_68305 = ({ Value t150925 = add(y_68293, Value(((std::sin(num(a2_68294)) * num(len2_68295)) * u_68303))); (num(t150925) - ((num(drop3_68296) * u_68303) * u_68303)); }); double k_68306 = (num(w_68297) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_68303 * 0.95))))));
(void)({ const Value t150926 = up6_68299; ({ const Value t150927[] = {listed({px3_68304, Value((py2_68305 + (k_68306 * 0.35)))})}; invoke(t150926, NM(2), SITE(101755), t150927, uint32_t(1)); }); });
(void)({ const Value t150928 = lo_68300; ({ const Value t150929[] = {listed({px3_68304, Value((py2_68305 - (k_68306 * (truthy(({ const Value t150930 = cut3_68298; !truthy(t150930) ? t150930 : Value(Jmod(i_68302, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t150928, NM(2), SITE(101756), t150929, uint32_t(1)); }); });
}
} }
return ({ Arr* t150931 = array(2); spread(t150931, up6_68299); spread(t150931, ({ const Value t150932 = lo_68300; invoke(t150932, NM(201), SITE(101757), nullptr, uint32_t(0)); })); Value{t150931}; });
}
// graves 73965
Value w11214(const Call& c) { Globals& G = *now_; (void)c;     Value K_68602 = c[0]; Value i_68603 = c[1]; Value T4_68604 = c[2]; 
const Value t151628 = T4_68604; needObject(t151628); Value r_68605 = get(t151628, NM(126), SITE(102159)); Value P14_68606 = ({ const Value t151629[] = {K_68602, get(T4_68604, NM(83), SITE(102160)), add(get(T4_68604, NM(8), SITE(102161)), Value(1.0)), get(T4_68604, NM(235), SITE(102162)), get(T4_68604, NM(48), SITE(102163))}; call(G.pen5_2241, undefined, t151629, uint32_t(5)); });
(void)({ const double t151630 = 0.9; set(get(K_68602, NM(128), SITE(102164)), NM(162), Value(t151630), SITE(102165)); t151630; });
{ double j_68607 = 0.0;
for (; (j_68607 < 9.0); (j_68607 = (j_68607 + 1.0))) {
{
Value a2_68608 = ({ double t151633 = ((j_68607 - 4.5) * 3.0); add(Value(t151633), ({ const Value t151632[] = {Value(j_68607)}; call(r_68605, undefined, t151632, uint32_t(1)); })); }); double h4_68609 = (1.0 + (0.9 * num(({ const Value t151634[] = {Value((10.0 + j_68607))}; call(r_68605, undefined, t151634, uint32_t(1)); })))); Value q2_68610 = ({ const Value t151635 = T4_68604; ({ const Value t151636[] = {({ Value t151638 = G.WASH_2281; element(t151638, double(i32((num(({ const Value t151637[] = {Value((20.0 + j_68607))}; call(r_68605, undefined, t151637, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t151635, NM(240), SITE(102166), t151636, uint32_t(1)); }); });
(void)({ const Value t151639 = P14_68606; ({ const Value t151640[] = {a2_68608, Value(0.0), Value(1.8), Value(0.5), ({ const Value t151641 = T4_68604; ({ const Value t151642[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t151641, NM(240), SITE(102167), t151642, uint32_t(1)); }); })}; invoke(t151639, NM(82), SITE(102168), t151640, uint32_t(5)); }); });
(void)({ const Value t151643 = P14_68606; ({ const Value t151644[] = {add(a2_68608, Value(0.3)), Value(0.5), Value(1.1), Value(h4_68609), q2_68610}; invoke(t151643, NM(82), SITE(102169), t151644, uint32_t(5)); }); });
(void)({ const Value t151645 = P14_68606; ({ const Value t151646[] = {listed({listed({a2_68608, Value((0.5 + h4_68609))}), listed({add(a2_68608, Value(0.3)), Value((0.6 + h4_68609)), add(a2_68608, Value(0.8)), Value((1.1 + h4_68609))}), listed({add(a2_68608, Value(1.4)), Value((0.6 + h4_68609)), add(a2_68608, Value(1.8)), Value((0.5 + h4_68609))})}), ({ const Value t151647 = T4_68604; ({ const Value t151648[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t151647, NM(240), SITE(102170), t151648, uint32_t(1)); }); })}; invoke(t151645, NM(481), SITE(102171), t151646, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 76208
Value w11341(const Call& c) { (void)c;     const Value t154803 = listOf(c[0]); Value a2_69667 = element(t154803, 0.0); 
return listed({listed({a2_69667, Value(0.9)}), listed({a2_69667, Value(2.3)})});
}
// function 77560
Value w11446(const Call& c) { (void)c;   const Value raw_70478 = c.fn->held_()[0]; const Value j_70484 = c.fn->held_()[1];  Value q2_70485 = c[0]; 
return Value(less(({ const Value t157045[] = {j_70484}; call(raw_70478, undefined, t157045, uint32_t(1)); }), q2_70485, 0));
}
// bandas 78223
Value w11499(const Call& c) { Globals& G = *now_; (void)c;     Value K_70883 = c[0]; Value i_70884 = c[1]; Value T4_70885 = c[2]; 
const Value t158366 = T4_70885; needObject(t158366); Value r_70886 = get(t158366, NM(126), SITE(106351)); Value P14_70887 = ({ const Value t158367[] = {K_70883, T4_70885}; call(G.P02_2350, undefined, t158367, uint32_t(2)); }); Value th2_70888 = ({ const Value t158368 = T4_70885; ({ const Value t158369[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t158368, NM(240), SITE(106352), t158369, uint32_t(1)); }); });
for (Walk t158370(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t158370.next();) { Value a2_70889 = t158370.now();
(void)({ Value t158372 = add(get(i_70884, NM(77), SITE(106353)), a2_70889); Value t158373 = add(get(i_70884, NM(108), SITE(106354)), Value(2.0)); double t158374 = (9.0 + (4.0 * num(({ const Value t158371[] = {add(a2_70889, Value(40.0))}; call(r_70886, undefined, t158371, uint32_t(1)); })))); double t158375 = double(i32(num(a2_70889)) & i32(7.0)); f2608(K_70883, TX(2048), t158372, t158373, Value(t158374), Value(t158375), get(T4_70885, NM(240), SITE(106355)), undefined, undefined); });
}
{ double e_70890 = 0.0;
for (; (e_70890 < 4.0); (e_70890 = (e_70890 + 1.0))) {
{
double a2_70891 = ((-22.0) + (e_70890 * 13.6));
(void)({ const Value t158377 = P14_70887; ({ const Value t158378[] = {Value(a2_70891), Value(0.0), Value(6.0), Value(2.3), ({ const Value t158379 = T4_70885; ({ const Value t158380[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t158379, NM(240), SITE(106356), t158380, uint32_t(1)); }); })}; invoke(t158377, NM(82), SITE(106357), t158378, uint32_t(5)); }); });
(void)({ const Value t158381 = P14_70887; ({ const Value t158382[] = {Value((a2_70891 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t158383 = T4_70885; ({ const Value t158384[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t158383, NM(240), SITE(106358), t158384, uint32_t(1)); }); })}; invoke(t158381, NM(82), SITE(106359), t158382, uint32_t(5)); }); });
(void)({ const Value t158385 = P14_70887; ({ const Value t158386[] = {Value((a2_70891 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t158387[] = {K_70883, ({ const Value t158388[] = {Value((e_70890 + 10.0))}; call(r_70886, undefined, t158388, uint32_t(1)); }), G.OIL_2349}; call(G.pane3_2240, undefined, t158387, uint32_t(3)); })}; invoke(t158385, NM(82), SITE(106360), t158386, uint32_t(5)); }); });
(void)({ const Value t158389 = P14_70887; ({ const Value t158390[] = {listed({listed({Value((a2_70891 - 1.4)), Value(1.9)}), listed({Value((a2_70891 + 0.4)), Value(4.4)}), listed({Value((a2_70891 + 3.0)), Value(5.4)}), listed({Value((a2_70891 + 5.6)), Value(4.4)}), listed({Value((a2_70891 + 7.4)), Value(1.9)}), listed({Value((a2_70891 + 5.0)), Value(2.2)}), listed({Value((a2_70891 + 3.0)), Value(1.9)}), listed({Value((a2_70891 + 1.0)), Value(2.2)})}), th2_70888}; invoke(t158389, NM(245), SITE(106361), t158390, uint32_t(2)); }); });
}
} }
if (less(get(get(K_70883, NM(171), SITE(106362)), NM(203), SITE(106363)), Value(0.01), 1)) {
(void)({ const Value t158391[] = {K_70883, P14_70887, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2349, Value(1.0), Value(2.8)}; call(G.lampRow_2292, undefined, t158391, uint32_t(6)); });
}
return undefined;
}
// goattree 78475
Value w11529(const Call& c) { Globals& G = *now_; (void)c;     Value K_71064 = c[0]; Value q2_71065 = c[1]; Value T4_71066 = c[2]; 
Value f3_71067 = get(T4_71066, NM(161), SITE(106680)); double h4_71068 = 5.4; Value P14_71069 = ({ const Value t158908[] = {K_71064, get(T4_71066, NM(7), SITE(106681)), get(T4_71066, NM(8), SITE(106682)), get(T4_71066, NM(235), SITE(106683)), get(T4_71066, NM(239), SITE(106684))}; call(G.pen5_2241, undefined, t158908, uint32_t(5)); });
(void)({ const Value t158909 = T4_71066; ({ const Value t158910[] = {get(T4_71066, NM(7), SITE(106685)), get(T4_71066, NM(8), SITE(106686)), Value(3.0)}; invoke(t158909, NM(315), SITE(106687), t158910, uint32_t(3)); }); });
(void)({ Value t158911 = get(q2_71065, NM(77), SITE(106688)); Value t158912 = get(q2_71065, NM(108), SITE(106689)); Value t158913 = get(q2_71065, NM(110), SITE(106690)); Value t158914 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2608(K_71064, TX(7993), t158911, t158912, Value((h4_71068 * 1.15)), t158913, f3_71067, t158914, get(T4_71066, NM(8), SITE(106691))); });
(void)({ const Value t158915 = P14_71069; ({ const Value t158916[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t158917[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_71067, undefined, t158917, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T4_71066, NM(235), SITE(106692))))))}; invoke(t158915, NM(246), SITE(106693), t158916, uint32_t(3)); }); });

const Value t158918 = K_71064; needObject(t158918); Value c2_71071 = get(t158918, NM(128), SITE(106694));
(void)({ const Value t158919 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t158920[] = {Value(function(w11531, "", 2, {c2_71071, T4_71066, K_71064, q2_71065}, 2))}; invoke(t158919, NM(21), SITE(106695), t158920, uint32_t(1)); }); });
(void)f11530(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_71064, q2_71065);
(void)({ const Value t158921 = K_71064; ({ const Value t158922[] = {add(get(q2_71065, NM(77), SITE(106696)), Value(4.0)), get(q2_71065, NM(108), SITE(106697)), ({ Obj* t158923 = object(4); copyInto(t158923, ({ const Value t158924 = K_71064; ({ const Value t158925[] = {get(q2_71065, NM(110), SITE(106698))}; invoke(t158924, NM(353), SITE(106699), t158925, uint32_t(1)); }); })); t158923->put(NM(113), TX(866)); t158923->put(NM(538), TX(1976)); t158923->put(NM(114), Value((-1.0))); Value{t158923}; })}; invoke(t158921, NM(125), SITE(106700), t158922, uint32_t(3)); }); });
return undefined;
}
// day11 78649
Value w11551(const Call& c) { (void)c;     Value e_71205 = c[0]; 
return Value(less(get(e_71205, NM(203), SITE(106937)), Value(0.6), 0));
}
// cart 79986
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71383 = c[0]; Value x_71384 = c[1]; Value w_71385 = c[2]; Value q2_71386 = c[3]; 
const Value t159465 = S37_71383; needObject(t159465); Value P14_71387 = get(t159465, NM(633), SITE(107005)); Value mat5_71388 = get(t159465, NM(240), SITE(107006));
(void)({ const Value t159466 = P14_71387; ({ const Value t159467[] = {Value((num(x_71384) - (num(w_71385) / 2.0))), Value(0.5), w_71385, Value(0.62), ({ const Value t159468[] = {q2_71386}; call(mat5_71388, undefined, t159468, uint32_t(1)); })}; invoke(t159466, NM(82), SITE(107007), t159467, uint32_t(5)); }); });
if (truthy(get(S37_71383, NM(30), SITE(107008)))) {
(void)({ const Value t159469 = P14_71387; ({ const Value t159470[] = {listed({listed({listed({Value((num(x_71384) - (num(w_71385) / 2.0))), Value(0.8)}), listed({add(x_71384, Value((num(w_71385) / 2.0))), Value(0.8)})})}), ({ const Value t159471[] = {S37_71383, Value(0.2)}; call(G.K__2210, undefined, t159471, uint32_t(2)); }), Value(0.8)}; invoke(t159469, NM(246), SITE(107009), t159470, uint32_t(3)); }); });
}
for (Walk t159472(listed({Value((-0.32)), Value(0.32)})); t159472.next();) { Value a2_71389 = t159472.now();
{
(void)({ const Value t159473 = P14_71387; ({ const Value t159474[] = {add(x_71384, Value((num(a2_71389) * num(w_71385)))), Value(0.3), Value(0.3), get(S37_71383, NM(239), SITE(107010)), Value(false)}; invoke(t159473, NM(231), SITE(107011), t159474, uint32_t(5)); }); });
(void)({ const Value t159475 = P14_71387; ({ const Value t159476[] = {add(x_71384, Value((num(a2_71389) * num(w_71385)))), Value(0.3), Value(0.2), ({ const Value t159477[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_71388, undefined, t159477, uint32_t(1)); }), Value(false)}; invoke(t159475, NM(231), SITE(107012), t159476, uint32_t(5)); }); });
}
}
(void)({ const Value t159478 = P14_71387; ({ const Value t159479[] = {listed({listed({listed({add(x_71384, Value((num(w_71385) / 2.0))), Value(1.0)}), listed({add(add(x_71384, Value((num(w_71385) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_71383, NM(239), SITE(107013)), Value(1.4)}; invoke(t159478, NM(246), SITE(107014), t159479, uint32_t(3)); }); });
return undefined;
}
// gatorfloat 83197
Value w11896(const Call& c) { Globals& G = *now_; (void)c;     Value K_72889 = c[0]; Value q2_72890 = c[1]; Value T4_72891 = c[2]; 
Value lev_72892 = (truthy(get(({ Value t163676 = get(K_72889, NM(372), SITE(109513)); element(t163676, get(K_72889, NM(373), SITE(109514))); }), NM(3033), SITE(109515))) ? ({ const Value t163675[] = {K_72889, get(q2_72890, NM(77), SITE(109512))}; call(G.lev__2519, undefined, t163675, uint32_t(2)); }) : Value(0.0)); Value z_72893 = get(q2_72890, NM(108), SITE(109516)); double m3_72894 = ({ Value t163677 = get(K_72889, NM(181), SITE(109517)); (num(t163677) / num(add(z_72893, get(K_72889, NM(285), SITE(109518))))); }); Value y_72895 = add(lev_72892, Value((0.05 * std::sin((num(get(K_72889, NM(123), SITE(109519))) * 1.2))))); Value P14_72896 = ({ const Value t163678[] = {K_72889, ({ const Value t163679 = K_72889; ({ const Value t163680[] = {({ Value t163681 = get(q2_72890, NM(77), SITE(109520)); add(t163681, Value((2.0 * std::sin((num(get(K_72889, NM(123), SITE(109521))) * 0.07))))); }), z_72893}; invoke(t163679, NM(296), SITE(109522), t163680, uint32_t(2)); }); }), ({ const Value t163682 = K_72889; ({ const Value t163683[] = {y_72895, z_72893}; invoke(t163682, NM(297), SITE(109523), t163683, uint32_t(2)); }); }), Value((m3_72894 * 1.15)), get(T4_72891, NM(239), SITE(109524))}; call(G.pen5_2241, undefined, t163678, uint32_t(5)); }); Value pink_72897 = ({ const Value t163684 = T4_72891; ({ const Value t163685[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t163684, NM(161), SITE(109525), t163685, uint32_t(1)); }); });
(void)({ const Value t163686 = P14_72896; ({ const Value t163687[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_72897}; invoke(t163686, NM(481), SITE(109526), t163687, uint32_t(2)); }); });
(void)({ const Value t163688 = P14_72896; ({ const Value t163689[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t163690 = T4_72891; ({ const Value t163691[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t163690, NM(161), SITE(109527), t163691, uint32_t(1)); }); }), Value(false)}; invoke(t163688, NM(245), SITE(109528), t163689, uint32_t(3)); }); });
(void)({ const Value t163692 = P14_72896; ({ const Value t163693[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t163694 = K_72889; ({ const Value t163695[] = {G.BLACK14_2470}; invoke(t163694, NM(233), SITE(109529), t163695, uint32_t(1)); }); }), Value(false)}; invoke(t163692, NM(231), SITE(109530), t163693, uint32_t(5)); }); });
(void)({ const Value t163696 = K_72889; ({ const Value t163697[] = {TX(996), Value((num(({ Value t163698 = get(q2_72890, NM(77), SITE(109531)); add(t163698, Value((2.0 * std::sin((num(get(K_72889, NM(123), SITE(109532))) * 0.07))))); })) - 0.3)), z_72893, made(SHAPE(1819), {({ const Value t163699 = P14_72896; ({ const Value t163700[] = {Value(0.66)}; invoke(t163699, NM(241), SITE(109533), t163700, uint32_t(1)); }); }), Value(1.0), TX(8320), Value(0.72)})}; invoke(t163696, NM(946), SITE(109534), t163697, uint32_t(4)); }); });
return undefined;
}
// species 86876
Value w12192(const Call& c) { (void)c;     Value r_74494 = c[0]; 
return (less(r_74494, Value(0.34), 0) ? listed({TX(2050), Value(11.0), Value(19.0)}) : (less(r_74494, Value(0.62), 0) ? listed({TX(2059), Value(8.0), Value(16.0)}) : (less(r_74494, Value(0.84), 0) ? listed({TX(8403), Value(16.0), Value(26.0)}) : listed({TX(8369), Value(13.0), Value(22.0)}))));
}
// ends3 87197
Value w12216(const Call& c) { (void)c;     Value q2_74559 = c[0]; 
return (less(get(q2_74559, NM(84), SITE(112184)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_74559, NM(84), SITE(112183)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// out10 87519
Value f12246(Value R3_74665, Value cool_74657, double day17_74656) { Globals& G = *now_; 
return (equal(R3_74665, TX(8455)) ? ({ const Value t168558[] = {Value(((-168.0) - (24.0 * num(cool_74657)))), Value((-42.0)), Value(day17_74656)}; call(G.mix3_223, undefined, t168558, uint32_t(3)); }) : ({ const Value t168559[] = {Value(((-96.0) - (60.0 * num(cool_74657)))), Value(118.0), Value(day17_74656)}; call(G.mix3_223, undefined, t168559, uint32_t(3)); }));
}
// guide 88740
Value w12390(const Call& c) { (void)c;     Value E2_75403 = c[0]; 
if (less(get(E2_75403, NM(923), SITE(113170)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t170180 = E2_75403; ({ const Value t170181[] = {Value(1.0), Value((-2.0)), made(SHAPE(1864), {TX(470), Value(1.0), TX(1330), Value(4.0), TX(7810), Value(0.0)})}; invoke(t170180, NM(909), SITE(113171), t170181, uint32_t(3)); }); });
{ double k_75404 = 0.0;
for (; (k_75404 < 5.0); (k_75404 = (k_75404 + 1.0))) {
(void)({ const Value t170183 = E2_75403; ({ const Value t170184[] = {Value((2.0 + k_75404)), Value(((-0.4) + (k_75404 * 0.8))), ({ Obj* t170185 = object(3); t170185->put(NM(113), ({ Value t170187 = listed({TX(61), TX(620), TX(60), TX(58), TX(790)}); element(t170187, Jmod((({ double t170186 = k_75404; (t170186 + Jmod(num(get(E2_75403, NM(110), SITE(113172))), 5.0)); }) + 5.0), 5.0)); })); t170185->put(NM(114), Value((truthy(double(i32(k_75404) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t170185, ((k_75404 == 2.0) ? made(SHAPE(509), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t170185}; })}; invoke(t170183, NM(909), SITE(113173), t170184, uint32_t(3)); }); });
} }
return undefined;
}
// may 88917
Value w12421(const Call& c) { (void)c;   const Value d_75476 = c.fn->held_()[0];  Value X_75482 = c[0]; Value z_75483 = c[1]; 
return Value(({ double t170282 = (num(get(d_75476, NM(428), SITE(113243))) * 0.8); (t170282 * std::sqrt(Jmax(0.0, (1.0 - ({ double t170281 = ({ double t170280 = Jpow((num(X_75482) - num(get(d_75476, NM(1058), SITE(113244)))), 2.0); (t170280 + Jpow((num(z_75483) - num(get(d_75476, NM(1622), SITE(113245)))), 2.0)); }); (t170281 / Jpow(num(get(d_75476, NM(90), SITE(113246))), 2.0)); }))))); }));
}
// cliffhomes 91837
Value w12541(const Call& c) { Globals& G = *now_; (void)c;     Value K_75898 = c[0]; Value i_75899 = c[1]; Value T4_75900 = c[2]; 
Value P14_75901 = ({ const Value t171165[] = {K_75898, i_75899, T4_75900}; call(G.begin2_2900, undefined, t171165, uint32_t(3)); }); Value mat5_75902 = ({ const Value t171166[] = {K_75898, T4_75900}; call(G.matOf_2917, undefined, t171166, uint32_t(2)); }); const Value t171167 = K_75898; needObject(t171167); Value c2_75903 = get(t171167, NM(128), SITE(113764)); Value L3_75904 = get(t171167, NM(171), SITE(113765)); Value r_75905 = get(T4_75900, NM(126), SITE(113766)); Value rock3_75906 = ({ const Value t171168 = K_75898; ({ const Value t171169[] = {get(i_75899, NM(108), SITE(113767)), get(K_75898, NM(364), SITE(113768))}; invoke(t171168, NM(284), SITE(113769), t171169, uint32_t(2)); }); }); Value edge5_75907 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t171170 = P14_75901; ({ const Value t171171[] = {edge5_75907, ({ const Value t171172 = K_75898; ({ const Value t171173[] = {({ const Value t171174 = K_75898; ({ const Value t171175[] = {rock3_75906, G.BLACK18_2845, Value(0.05)}; invoke(t171174, NM(234), SITE(113770), t171175, uint32_t(3)); }); })}; invoke(t171172, NM(233), SITE(113771), t171173, uint32_t(1)); }); }), Value(false)}; invoke(t171170, NM(481), SITE(113772), t171171, uint32_t(3)); }); });
(void)({ const Value t171176 = P14_75901; ({ const Value t171177[] = {edge5_75907, null}; invoke(t171176, NM(481), SITE(113773), t171177, uint32_t(2)); }); });
(void)({ const Value t171178 = P14_75901; ({ const Value t171179[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t171180 = K_75898; ({ const Value t171181[] = {({ const Value t171182 = K_75898; ({ const Value t171183[] = {rock3_75906, G.BLACK18_2845, Value(((0.3 * num(get(L3_75904, NM(263), SITE(113774)))) + 0.1))}; invoke(t171182, NM(234), SITE(113775), t171183, uint32_t(3)); }); })}; invoke(t171180, NM(233), SITE(113776), t171181, uint32_t(1)); }); }), Value(false)}; invoke(t171178, NM(481), SITE(113777), t171179, uint32_t(3)); }); });
{ double j_75910 = 0.0;
for (; (j_75910 < 4.0); (j_75910 = (j_75910 + 1.0))) {
{
double y_75911 = (7.0 + (j_75910 * 11.0)); double a2_75912 = ({ double t171186 = ((-70.0) + (9.0 * j_75910)); (t171186 + (8.0 * num(({ const Value t171185[] = {Value(j_75910)}; call(r_75905, undefined, t171185, uint32_t(1)); })))); }); double b_75913 = ({ double t171188 = (66.0 - (9.0 * j_75910)); (t171188 - (9.0 * num(({ const Value t171187[] = {Value((j_75910 + 4.0))}; call(r_75905, undefined, t171187, uint32_t(1)); })))); });
(void)({ const Value t171189 = P14_75901; ({ const Value t171190[] = {Value(a2_75912), Value((y_75911 - 1.2)), Value((b_75913 - a2_75912)), Value(1.2), ({ const Value t171191[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_75902, undefined, t171191, uint32_t(1)); })}; invoke(t171189, NM(82), SITE(113778), t171190, uint32_t(5)); }); });
{ double x_75914 = (a2_75912 + 1.0);
for (; (x_75914 < (b_75913 - 5.0)); (void)(x_75914 = (x_75914 + 7.4))) {
{
Value q2_75915 = ({ const Value t171193[] = {get(i_75899, NM(106), SITE(113779)), Value(j_75910), Value(double(i32(x_75914) | i32(0.0)))}; call(G.hash_226, undefined, t171193, uint32_t(3)); });
if (less(q2_75915, Value(0.24), 0)) {
continue;
}
(void)({ const Value t171194 = P14_75901; ({ const Value t171195[] = {listed({listed({Value(x_75914), Value(y_75911)}), listed({Value(x_75914), Value((y_75911 + 5.4)), Value((x_75914 + 2.8)), Value((y_75911 + 5.6))}), listed({Value((x_75914 + 5.6)), Value((y_75911 + 5.4)), Value((x_75914 + 5.6)), Value(y_75911)})}), ({ const Value t171196 = K_75898; ({ const Value t171197[] = {({ const Value t171198 = K_75898; ({ const Value t171199[] = {({ const Value t171200 = mat5_75902; ({ const Value t171201[] = {(less(q2_75915, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t171200, NM(1631), SITE(113780), t171201, uint32_t(1)); }); }), (less(q2_75915, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM18_2683), Value((0.75 * num(({ const Value t171202 = L3_75904; ({ const Value t171203[] = {q2_75915, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t171202, NM(101), SITE(113781), t171203, uint32_t(4)); }); }))))}; invoke(t171198, NM(234), SITE(113782), t171199, uint32_t(3)); }); })}; invoke(t171196, NM(233), SITE(113783), t171197, uint32_t(1)); }); })}; invoke(t171194, NM(481), SITE(113784), t171195, uint32_t(2)); }); });
}
} }
}
} }
double u_75908 = Jmod(num(({ double t171205 = (num(get(K_75898, NM(123), SITE(113785))) * 0.06); add(Value(t171205), ({ const Value t171204[] = {Value(9.0)}; call(r_75905, undefined, t171204, uint32_t(1)); })); })), 2.0); double h4_75909 = (44.0 * num(({ const Value t171206[] = {Value(((u_75908 < 1.0) ? u_75908 : (2.0 - u_75908))), Value(0.15), Value(0.85)}; call(G.ease_225, undefined, t171206, uint32_t(3)); })));
(void)({ const Value t171207 = P14_75901; ({ const Value t171208[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t171209[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_75902, undefined, t171209, uint32_t(1)); }), Value(1.4)}; invoke(t171207, NM(246), SITE(113786), t171208, uint32_t(3)); }); });
(void)({ const Value t171210 = P14_75901; ({ const Value t171211[] = {Value(6.4), Value(h4_75909), Value(3.2), Value(3.6), ({ const Value t171212 = K_75898; ({ const Value t171213[] = {G.WARM18_2683, Value(0.9)}; invoke(t171212, NM(233), SITE(113787), t171213, uint32_t(2)); }); })}; invoke(t171210, NM(82), SITE(113788), t171211, uint32_t(5)); }); });
if (less(get(L3_75904, NM(203), SITE(113789)), Value(0.02), 1)) {
(void)({ const Value t171214[] = {K_75898, ({ const Value t171215 = P14_75901; ({ const Value t171216[] = {Value(0.0)}; invoke(t171215, NM(83), SITE(113790), t171216, uint32_t(1)); }); }), ({ const Value t171217 = P14_75901; ({ const Value t171218[] = {Value(22.0)}; invoke(t171217, NM(241), SITE(113791), t171218, uint32_t(1)); }); }), Value((80.0 * num(get(P14_75901, NM(235), SITE(113792))))), G.WARM18_2683, Value((0.2 * num(get(L3_75904, NM(203), SITE(113793)))))}; call(G.glow2_2242, undefined, t171214, uint32_t(6)); });
}
(void)({ const double t171219 = 1.0; set(c2_75903, NM(45), Value(t171219), SITE(113794)); t171219; });
return undefined;
}
// robot 93457
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value K_76621 = c[0]; Value q2_76622 = c[1]; Value T4_76623 = c[2]; 
const Value t173258 = listOf(({ const Value t173254[] = {({ Value t173257 = get(K_76621, NM(123), SITE(115009)); add(t173257, Value((200.0 * num(({ const Value t173255 = q2_76622; ({ const Value t173256[] = {Value(1.0)}; invoke(t173255, NM(126), SITE(115010), t173256, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_2903, undefined, t173254, uint32_t(3)); })); Value u_76624 = element(t173258, 0.0); Value dir_76625 = element(t173258, 1.0); Value X_76626 = add(get(q2_76622, NM(77), SITE(115011)), u_76624); Value m3_76627 = get(T4_76623, NM(235), SITE(115012)); Value x_76628 = ({ const Value t173259 = K_76621; ({ const Value t173260[] = {X_76626, get(q2_76622, NM(108), SITE(115013))}; invoke(t173259, NM(296), SITE(115014), t173260, uint32_t(2)); }); }); Value y_76629 = add(({ const Value t173261 = K_76621; ({ const Value t173262[] = {(less(get(q2_76622, NM(108), SITE(115020)), Value(52.0), 0) ? ({ const Value t173263 = get(K_76621, NM(119), SITE(115015)); ({ const Value t173264[] = {X_76626}; invoke(t173263, NM(40), SITE(115016), t173264, uint32_t(1)); }); }) : ({ const Value t173265 = get(K_76621, NM(78), SITE(115017)); ({ const Value t173266[] = {X_76626, get(q2_76622, NM(108), SITE(115018))}; invoke(t173265, NM(53), SITE(115019), t173266, uint32_t(2)); }); })), get(q2_76622, NM(108), SITE(115021))}; invoke(t173261, NM(297), SITE(115022), t173262, uint32_t(2)); }); }), Value(1.0)); Value P14_76630 = ({ const Value t173267[] = {K_76621, x_76628, y_76629, m3_76627, get(T4_76623, NM(239), SITE(115023)), dir_76625}; call(G.pen5_2241, undefined, t173267, uint32_t(6)); }); Value f3_76631 = get(T4_76623, NM(161), SITE(115024)); bool hi_76632 = (std::fabs((num(X_76626) - num(get(K_76621, NM(77), SITE(115025))))) < 16.0); Value t_76633 = get(K_76621, NM(123), SITE(115026));
(void)({ const double t173268 = 0.9; set(get(K_76621, NM(128), SITE(115027)), NM(162), Value(t173268), SITE(115028)); t173268; });
(void)({ const Value t173269 = T4_76623; ({ const Value t173270[] = {x_76628, y_76629, Value(0.8)}; invoke(t173269, NM(315), SITE(115029), t173270, uint32_t(3)); }); });
for (Walk t173271(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t173271.next();) { Value e_76635 = t173271.now();
(void)({ const Value t173272 = P14_76630; ({ const Value t173273[] = {e_76635, Value(0.17), Value(0.17), ({ const Value t173274[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_76631, undefined, t173274, uint32_t(1)); }), Value(true)}; invoke(t173272, NM(231), SITE(115030), t173273, uint32_t(5)); }); });
}
(void)({ const Value t173275 = P14_76630; ({ const Value t173276[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t173277[] = {({ Value t173278 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t173278, Jmod(num(get(q2_76622, NM(110), SITE(115031))), 3.0)); })}; call(f3_76631, undefined, t173277, uint32_t(1)); })}; invoke(t173275, NM(481), SITE(115032), t173276, uint32_t(2)); }); });
(void)({ const Value t173279 = P14_76630; ({ const Value t173280[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t173279, NM(246), SITE(115033), t173280, uint32_t(3)); }); });
(void)({ const Value t173281 = P14_76630; ({ const Value t173282[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t173283[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_76631, undefined, t173283, uint32_t(1)); })}; invoke(t173281, NM(82), SITE(115034), t173282, uint32_t(5)); }); });
double w_76634 = (std::sin(num(({ double t173284 = (num(t_76633) * 0.7); add(Value(t173284), get(q2_76622, NM(110), SITE(115035))); }))) * 0.06);
(void)({ const Value t173285 = P14_76630; ({ const Value t173286[] = {Value((0.1 + w_76634)), Value(1.63), Value(0.08), ({ const Value t173287 = K_76621; ({ const Value t173288[] = {G.CYAN2_2892, Value(0.95)}; invoke(t173287, NM(233), SITE(115036), t173288, uint32_t(2)); }); }), Value(false)}; invoke(t173285, NM(231), SITE(115037), t173286, uint32_t(5)); }); });
(void)({ const Value t173289 = P14_76630; ({ const Value t173290[] = {Value((0.3 + w_76634)), Value(1.63), Value(0.08), ({ const Value t173291 = K_76621; ({ const Value t173292[] = {G.CYAN2_2892, Value(0.95)}; invoke(t173291, NM(233), SITE(115038), t173292, uint32_t(2)); }); }), Value(false)}; invoke(t173289, NM(231), SITE(115039), t173290, uint32_t(5)); }); });
(void)({ const Value t173293 = P14_76630; ({ const Value t173294[] = {listed({(hi_76632 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_76633) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t173293, NM(246), SITE(115040), t173294, uint32_t(3)); }); });
return undefined;
}
// S12 93675
Value w12669(const Call& c) { (void)c;     Value u_76709 = c[0]; 
return Value(({ double t173480 = (num(u_76709) * num(u_76709)); (t173480 * (3.0 - (2.0 * num(u_76709)))); }));
}
// function 94233
Value w12742(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_77063 = c.fn->held_()[0]; const Value wide4_77061 = c.fn->held_()[1]; const Value low9_77062 = c.fn->held_()[2];  Value s2_77064 = c[0]; 
Value m3_77065 = Value(array());

(void)f12743(0.0, 0.0, (0.06 * (num(({ const Value t174076[] = {s2_77064, Value(1.0)}; call(G.hash_226, undefined, t174076, uint32_t(2)); })) - 0.5)), low9_77062, 0.026, 4.0, m3_77065, rise_77063, wide4_77061, s2_77064);
Value g_77067 = ({ const Value t174077[] = {m3_77065}; call(G.many3_2251, undefined, t174077, uint32_t(1)); });
(void)({ const double t174078 = 0.0; set(g_77067, NM(1420), Value(t174078), SITE(115427)); t174078; });
return g_77067;
}
// go4 94235
Value f12743(double x_77068, double y_77069, double a2_77070, Value len2_77071, double w_77072, double n3_77073, Value m3_77065, Value rise_77063, Value wide4_77061, Value s2_77064) { Globals& G = *now_; 
double x12_77074 = (x_77068 + (std::sin(a2_77070) * num(len2_77071))); double y12_77075 = Jmin(1.0, (y_77069 + (std::cos(a2_77070) * num(len2_77071))));
(void)({ const Value t174079 = m3_77065; ({ const Value t174080[] = {({ const Value t174081[] = {Value(x_77068), Value(y_77069), Value(x12_77074), Value(y12_77075), Value(w_77072), Value((w_77072 * 0.6))}; call(G.stick3_2252, undefined, t174081, uint32_t(6)); })}; invoke(t174079, NM(2), SITE(115428), t174080, uint32_t(1)); }); });
if (truthy(n3_77073)) {
{ double i_77076 = 0.0;
for (; (i_77076 < ((n3_77073 > 2.0) ? 3.0 : 2.0)); (i_77076 = (i_77076 + 1.0))) {
(void)({ double t174087 = ({ double t174085 = (a2_77070 * num(rise_77063)); (t174085 + ({ double t174084 = ((i_77076 - ((n3_77073 > 2.0) ? 1.0 : 0.5)) * num(wide4_77061)); (t174084 * (0.8 + (0.5 * num(({ const Value t174083[] = {s2_77064, Value(((n3_77073 * 7.0) + i_77076)), lengthOf(m3_77065, SITE(115429))}; call(G.hash_226, undefined, t174083, uint32_t(3)); }))))); })); }); f12743(x12_77074, y12_77075, t174087, Value((num(len2_77071) * (0.64 + (0.14 * num(({ const Value t174086[] = {s2_77064, Value(i_77076), lengthOf(m3_77065, SITE(115430))}; call(G.hash_226, undefined, t174086, uint32_t(3)); })))))), (w_77072 * 0.56), (n3_77073 - 1.0), m3_77065, rise_77063, wide4_77061, s2_77064); });
} }
}
return undefined;
}
// treeOf 94312
Value w12755(const Call& c) { Globals& G = *now_; (void)c;     Value k_77131 = c[0]; Value s2_77132 = c[1]; 
return ({ const Value t174173 = ({ Value t174171 = ({ const Value t174170 = ({ const Value t174168 = ({ Value t174163; t174163 = ({ const Value t174164 = G.POOL3_2999; if (t174164.none()) goto L174162; element(t174164, k_77131); }); L174162: t174163; }); truthy(t174168) ? t174168 : ({ Value t174166; t174166 = ({ const Value t174167 = element(G.HELD_2998, k_77131); if (t174167.none()) goto L174165; element(t174167, 0.0); }); L174165: t174166; }); }); truthy(t174170) ? t174170 : ({ const Value t174169[] = {Value(1.0), G.sugi_2981}; call(G.set6_2249, undefined, t174169, uint32_t(2)); }); }); element(t174171, Jmod(num(s2_77132), 6.0)); }); truthy(t174173) ? t174173 : element(({ const Value t174172[] = {Value(1.0), G.sugi_2981}; call(G.set6_2249, undefined, t174172, uint32_t(2)); }), 0.0); });
}
// r 94926
Value f12788(double e_77326, double k_77327, double n3_77328) { Globals& G = *now_; 
return ({ const Value t174551[] = {Value((777.0 + n3_77328)), Value(e_77326), Value(k_77327)}; call(G.hash_226, undefined, t174551, uint32_t(3)); });
}
// zengarden 97728
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value K_78150 = c[0]; Value i_78151 = c[1]; Value T4_78152 = c[2]; 
Value P14_78153 = ({ const Value t176626[] = {K_78150, T4_78152}; call(G.at6_3072, undefined, t176626, uint32_t(2)); }); Value f3_78154 = ({ const Value t176627[] = {K_78150}; call(G.near6_2238, undefined, t176627, uint32_t(1)); }); Value s2_78155 = get(i_78151, NM(106), SITE(116706));
(void)({ const Value t176628 = P14_78153; ({ const Value t176629[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t176630[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_78154, undefined, t176630, uint32_t(1)); })}; invoke(t176628, NM(82), SITE(116707), t176629, uint32_t(5)); }); });
(void)({ const Value t176631 = P14_78153; ({ const Value t176632[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t176633[] = {element(G.TILE5_3060, 0.0)}; call(f3_78154, undefined, t176633, uint32_t(1)); })}; invoke(t176631, NM(245), SITE(116708), t176632, uint32_t(2)); }); });
(void)({ const Value t176634[] = {K_78150, P14_78153, listed({listed({Value((-13.0)), Value(7.0), TX(2293)}), listed({Value((-4.0)), Value(8.0), TX(2254)}), listed({Value(9.0), Value(7.0), TX(2313)}), listed({Value(14.0), Value(9.0), TX(2254)})}), s2_78155}; call(G.trees_3077, undefined, t176634, uint32_t(4)); });
(void)({ const Value t176635 = P14_78153; ({ const Value t176636[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t176637[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_78154, undefined, t176637, uint32_t(1)); })}; invoke(t176635, NM(82), SITE(116709), t176636, uint32_t(5)); }); });
(void)({ const Value t176638 = P14_78153; ({ const Value t176639[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t176640[] = {element(G.TILE5_3060, 0.0)}; call(f3_78154, undefined, t176640, uint32_t(1)); })}; invoke(t176638, NM(245), SITE(116710), t176639, uint32_t(2)); }); });
(void)({ const Value t176641 = P14_78153; ({ const Value t176642[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t176643[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_78154, undefined, t176643, uint32_t(1)); })}; invoke(t176641, NM(245), SITE(116711), t176642, uint32_t(2)); }); });
Value l_78156 = Value(array());
{ double e_78157 = 1.0;
for (; (e_78157 < 8.0); (e_78157 = (e_78157 + 1.0))) {
(void)({ const Value t176645 = l_78156; ({ const Value t176646[] = {listed({listed({Value(((-15.0) - (e_78157 * 0.31))), Value((0.3 - (e_78157 * 0.19)))}), listed({Value((15.0 + (e_78157 * 0.31))), Value((0.3 - (e_78157 * 0.19)))})})}; invoke(t176645, NM(2), SITE(116712), t176646, uint32_t(1)); }); });
} }
(void)({ const Value t176647 = P14_78153; ({ const Value t176648[] = {l_78156, ({ const Value t176649[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_78154, undefined, t176649, uint32_t(1)); }), Value(0.8)}; invoke(t176647, NM(246), SITE(116713), t176648, uint32_t(3)); }); });
for (Walk t176650(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t176650.next();) { const Value t176651 = listOf(t176650.now()); Value a2_78158 = element(t176651, 0.0); Value b_78159 = element(t176651, 1.0); Value r_78160 = element(t176651, 2.0);
{
(void)({ const Value t176652 = P14_78153; ({ const Value t176653[] = {({ const Value t176654[] = {s2_78155, a2_78158, Value((num(b_78159) - 0.2)), Value((num(r_78160) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2255, undefined, t176654, uint32_t(7)); }), ({ const Value t176655[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_78154, undefined, t176655, uint32_t(1)); }), Value(false)}; invoke(t176652, NM(245), SITE(116714), t176653, uint32_t(3)); }); });
(void)({ const Value t176656 = P14_78153; ({ const Value t176657[] = {({ const Value t176658[] = {add(s2_78155, a2_78158), a2_78158, add(b_78159, Value((num(r_78160) * 0.4))), r_78160, Value((num(r_78160) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2255, undefined, t176658, uint32_t(7)); }), ({ const Value t176659[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_78154, undefined, t176659, uint32_t(1)); })}; invoke(t176656, NM(245), SITE(116715), t176657, uint32_t(2)); }); });
}
}
return undefined;
}
// cyclepark 98632
Value w13005(const Call& c) { Globals& G = *now_; (void)c;     Value K_78743 = c[0]; Value q2_78744 = c[1]; Value T4_78745 = c[2]; 
Value P14_78746 = ({ const Value t178221[] = {K_78743, T4_78745}; call(G.at7_3111, undefined, t178221, uint32_t(2)); }); Value f3_78747 = ({ const Value t178222[] = {K_78743}; call(G.near6_2238, undefined, t178222, uint32_t(1)); }); double n3_78748 = 7.0; const Value t178223 = K_78743; needObject(t178223); Value c2_78749 = get(t178223, NM(128), SITE(117578));
(void)({ const Value t178224 = T4_78745; ({ const Value t178225[] = {get(T4_78745, NM(7), SITE(117579)), get(T4_78745, NM(8), SITE(117580)), Value(2.6)}; invoke(t178224, NM(315), SITE(117581), t178225, uint32_t(3)); }); });
{ double e_78750 = 0.0;
for (; (e_78750 < n3_78748); (e_78750 = (e_78750 + 1.0))) {
{
double a2_78751 = ((e_78750 - (n3_78748 / 2.0)) * 0.8); Value col_78752 = ({ const Value t178227[] = {({ Value t178230 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t178230, ({ const Value t178228[] = {({ Value t178229 = get(q2_78744, NM(110), SITE(117582)); add(t178229, Value(e_78750)); }), Value(5.0)}; call(G.mod2_3019, undefined, t178228, uint32_t(2)); })); })}; call(f3_78747, undefined, t178227, uint32_t(1)); });
(void)({ const Value t178231 = c2_78749; invoke(t178231, NM(159), SITE(117583), nullptr, uint32_t(0)); });
for (Walk t178232(listed({Value((-0.28)), Value(0.28)})); t178232.next();) { Value w_78753 = t178232.now();
{
(void)({ const Value t178233 = c2_78749; ({ const Value t178234[] = {({ Value t178237 = ({ const Value t178235 = P14_78746; ({ const Value t178236[] = {add(Value(a2_78751), w_78753)}; invoke(t178235, NM(83), SITE(117584), t178236, uint32_t(1)); }); }); add(t178237, Value((0.2 * num(get(P14_78746, NM(235), SITE(117585)))))); }), ({ const Value t178238 = P14_78746; ({ const Value t178239[] = {Value(0.33)}; invoke(t178238, NM(241), SITE(117586), t178239, uint32_t(1)); }); })}; invoke(t178233, NM(166), SITE(117587), t178234, uint32_t(2)); }); });
(void)({ const Value t178240 = c2_78749; ({ const Value t178241[] = {({ const Value t178242 = P14_78746; ({ const Value t178243[] = {add(Value(a2_78751), w_78753)}; invoke(t178242, NM(83), SITE(117588), t178243, uint32_t(1)); }); }), ({ const Value t178244 = P14_78746; ({ const Value t178245[] = {Value(0.33)}; invoke(t178244, NM(241), SITE(117589), t178245, uint32_t(1)); }); }), Value((0.2 * num(get(P14_78746, NM(235), SITE(117590))))), Value((0.33 * num(get(P14_78746, NM(235), SITE(117591))))), Value(0.0), Value(0.0), Value(G.TAU53_2944)}; invoke(t178240, NM(160), SITE(117592), t178241, uint32_t(7)); }); });
}
}
(void)({ const Value t178247 = ({ const Value t178246[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_78747, undefined, t178246, uint32_t(1)); }); set(c2_78749, NM(158), t178247, SITE(117593)); t178247; });
(void)({ const double t178248 = 1.0; set(c2_78749, NM(162), Value(t178248), SITE(117594)); t178248; });
(void)({ const Value t178249 = c2_78749; invoke(t178249, NM(163), SITE(117595), nullptr, uint32_t(0)); });
(void)({ const Value t178250 = P14_78746; ({ const Value t178251[] = {listed({listed({listed({Value((a2_78751 - 0.28)), Value(0.33)}), listed({Value((a2_78751 - 0.1)), Value(0.74)}), listed({Value((a2_78751 + 0.22)), Value(0.74)}), listed({Value((a2_78751 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_78751 + 0.2)), Value(0.74)}), listed({Value((a2_78751 + 0.18)), Value(1.02)}), listed({Value((a2_78751 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_78751 - 0.12)), Value(0.74)}), listed({Value((a2_78751 - 0.14)), Value(0.92)}), listed({Value((a2_78751 - 0.24)), Value(0.92)})})}), col_78752, Value(1.3)}; invoke(t178250, NM(246), SITE(117596), t178251, uint32_t(3)); }); });
(void)({ const Value t178252 = P14_78746; ({ const Value t178253[] = {Value((a2_78751 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t178254[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_78747, undefined, t178254, uint32_t(1)); }), Value(false)}; invoke(t178252, NM(82), SITE(117597), t178253, uint32_t(6)); }); });
}
} }
return undefined;
}
// yukatas 98666
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value K_78773 = c[0]; Value q2_78774 = c[1]; Value T4_78775 = c[2]; 
double n3_78776 = (2.0 + double(i32((num(({ const Value t178294 = T4_78775; ({ const Value t178295[] = {Value(3.0)}; invoke(t178294, NM(126), SITE(117622), t178295, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t178296[] = {K_78773, q2_78774, T4_78775, Value(n3_78776), Value(40.0), Value(0.7), Value(function(w13010, "", 4, {K_78773, q2_78774, T4_78775}, 2))}; call(G.walkers3_3115, undefined, t178296, uint32_t(7)); });
return undefined;
}
// jogger 98821
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value K_78877 = c[0]; Value q2_78878 = c[1]; Value T4_78879 = c[2]; 
(void)({ const Value t178674[] = {K_78877, get(q2_78878, NM(77), SITE(117846)), get(q2_78878, NM(108), SITE(117847)), get(q2_78878, NM(110), SITE(117848)), Value(80.0), Value(2.9), Value(object()), Value(function(w13027, "", 3, {K_78877, q2_78878}, 2))}; call(G.goes_3076, undefined, t178674, uint32_t(8)); });
return undefined;
}
// function 98994
Value w13045(const Call& c) { (void)c;   const Value P14_79002 = c.fn->held_()[0]; const Value W8_79004 = c.fn->held_()[1]; const Value f3_79003 = c.fn->held_()[2];  const Value t179059 = listOf(c[0]); Value t_79010 = element(t179059, 0.0); Value e_79011 = element(t179059, 1.0); 
(void)({ const Value t179060 = P14_79002; ({ const Value t179061[] = {Value(((-1.2) + (num(e_79011) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W8_79004}; invoke(t179060, NM(82), SITE(118076), t179061, uint32_t(5)); }); });
(void)({ const Value t179062 = P14_79002; ({ const Value t179063[] = {t_79010, Value(((-0.84) + (num(e_79011) * 0.86))), Value(3.08), Value(0.5), ({ const Value t179064[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_79003, undefined, t179064, uint32_t(1)); })}; invoke(t179062, NM(37), SITE(118077), t179063, uint32_t(5)); }); });
return undefined;
}
// knolls2 99657
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value X_79347 = c[0]; Value z_79348 = c[1]; Value base10_79349 = c[2]; Value k_79350 = c[3]; Value sd_79351 = c[4]; 
Value n3_79352 = ({ const Value t179801[] = {sd_79351, k_79350, X_79347, Value(((num(z_79348) * 0.42) + 190.0)), Value(((num(z_79348) * 0.15) + 60.0)), Value(((num(z_79348) * 0.05) + 20.0))}; call(G.N34_3159, undefined, t179801, uint32_t(6)); }); double off3_79353 = Jmax(0.0, (num(z_79348) - 40.0)); Value r_79354 = ({ const Value t179802[] = {sd_79351, add(k_79350, Value(100.0)), X_79347, Value(((num(z_79348) * 0.3) + 210.0))}; call(G.ridge6_3160, undefined, t179802, uint32_t(4)); });
return ({ Value t179805 = ({ Value t179804 = add(base10_79349, Value(((Jmin(off3_79353, 340.0) * 0.15) * ({ double t179803 = (0.35 + (0.95 * num(r_79354))); (t179803 + (0.3 * num(n3_79352))); })))); add(t179804, Value((less(z_79348, Value(500.0), 1) ? ((Jmin(num(z_79348), 5000.0) * 0.02) * num(r_79354)) : 0.0))); }); add(t179805, Value((less(z_79348, Value(5000.0), 1) ? (160.0 * num(r_79354)) : 0.0))); });
}
// species 100091
Value w13135(const Call& c) { (void)c;     Value r_79410 = c[0]; 
return (less(r_79410, Value(0.5), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : (less(r_79410, Value(0.7), 0) ? listed({TX(2293), Value(5.0), Value(8.0)}) : (less(r_79410, Value(0.86), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : listed({TX(2356), Value(3.0), Value(5.0)}))));
}
// function 100561
Value w13171(const Call& c) { (void)c;   const Value k2_79571 = c.fn->held_()[0]; const Value ox2_79569 = c.fn->held_()[1]; const Value m4_79568 = c.fn->held_()[2]; const Value oy2_79570 = c.fn->held_()[3]; const Value k22_79572 = c.fn->held_()[4];  const Value t180173 = listOf(c[0]); Value x_79573 = element(t180173, 0.0); Value y_79574 = element(t180173, 1.0); Value dx_79575 = element(t180173, 2.0); Value dy_79576 = element(t180173, 3.0); Value r0_79577 = element(t180173, 4.0); Value r12_79578 = element(t180173, 5.0); Value col_79579 = element(t180173, 6.0); Value al_79580 = element(t180173, 7.0); 
return listed({Value((((num(x_79573) / num(k2_79571)) - num(ox2_79569)) / num(m4_79568))), Value(((num(oy2_79570) - (num(y_79574) / num(k22_79572))) / num(m4_79568))), Value(((num(dx_79575) / num(k2_79571)) / num(m4_79568))), Value((((-num(dy_79576)) / num(k22_79572)) / num(m4_79568))), Value(((num(r0_79577) / num(k2_79571)) / num(m4_79568))), Value(((num(r12_79578) / num(k2_79571)) / num(m4_79568))), col_79579, al_79580});
}
// function 103600
Value w13384(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_80782 = c.fn->held_()[0]; const Value K_80778 = c.fn->held_()[1];  Value X_80832 = c[0]; Value i_80833 = c[1]; Value h4_80834 = c[2]; 
double n3_80835 = (less(({ const Value t182281[] = {Value(1.0)}; call(h4_80834, undefined, t182281, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_80836 = (0.14 * (num(({ const Value t182282[] = {Value(2.0)}; call(h4_80834, undefined, t182282, uint32_t(1)); })) - 0.5));
{ double e_80837 = 0.0;
for (; (e_80837 < n3_80835); (e_80837 = (e_80837 + 1.0))) {
{
Value c2_80838 = ({ Value t182285 = listed({lime_80782, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_80782, ({ const Value t182284[] = {get(G.C2_3308, NM(750), SITE(119925)), Value(1.3)}; call(G.dim6_3307, undefined, t182284, uint32_t(2)); })}); element(t182285, Jmod(num(add(i_80833, Value(e_80837))), 4.0)); });
(void)({ const Value t182286 = K_80778; ({ const Value t182287[] = {({ Value t182288 = add(X_80832, Value(0.34)); add(t182288, Value((0.03 * double(i32(e_80837) & i32(1.0))))); }), Value((0.4 + k_80836)), Value((e_80837 * 0.22)), Value(((e_80837 * 0.22) + 0.2)), Value(0.33), ({ const Value t182289[] = {c2_80838, Value((0.84 + (0.22 * num(({ const Value t182290[] = {Value(3.0), Value(e_80837)}; call(h4_80834, undefined, t182290, uint32_t(2)); })))))}; call(G.dim6_3307, undefined, t182289, uint32_t(2)); }), Value((e_80837 == (n3_80835 - 1.0)))}; invoke(t182286, NM(744), SITE(119926), t182287, uint32_t(7)); }); });
if (truthy(({ const bool t182291 = (e_80837 == (n3_80835 - 1.0)); !t182291 ? Value(t182291) : get(K_80778, NM(1701), SITE(119927)); }))) {
(void)({ const Value t182292 = K_80778; ({ const Value t182293[] = {({ Value t182294 = add(X_80832, Value(0.34)); add(t182294, Value((0.03 * double(i32(e_80837) & i32(1.0))))); }), Value((0.4 + k_80836)), Value(((e_80837 * 0.22) + 0.2)), Value(((e_80837 * 0.22) + 0.206)), Value(0.17), ({ const Value t182295[] = {get(G.C2_3308, NM(750), SITE(119928)), Value(0.8)}; call(G.dim6_3307, undefined, t182295, uint32_t(2)); }), Value(1.0)}; invoke(t182292, NM(744), SITE(119929), t182293, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// curb 103692
Value w13400(const Call& c) { Globals& G = *now_; (void)c;     Value K_80911 = c[0]; Value a2_80912 = c[1]; Value b_80913 = c[2]; 
(void)({ const Value t182412 = K_80911; ({ const Value t182413[] = {a2_80912, b_80913, Value(0.0), Value(0.14), Value(0.1), ({ const Value t182414[] = {get(G.C2_3308, NM(3103), SITE(119962)), Value(0.8)}; call(G.dim6_3307, undefined, t182414, uint32_t(2)); })}; invoke(t182412, NM(341), SITE(119963), t182413, uint32_t(6)); }); });
(void)({ const Value t182415 = K_80911; ({ const Value t182416[] = {a2_80912, b_80913, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_3308, NM(3103), SITE(119964))}; invoke(t182415, NM(418), SITE(119965), t182416, uint32_t(7)); }); });
return undefined;
}
// function 104261
Value w13436(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value SHEET3_81077 = c.fn->held_()[1];  Value a2_81127 = c[0]; 
return ({ const Value t183411 = K_81069; ({ const Value t183412[] = {a2_81127, Value(3.2), ({ const Value t183413 = K_81069; ({ const Value t183414[] = {SHEET3_81077}; invoke(t183413, NM(919), SITE(120477), t183414, uint32_t(1)); }); })}; invoke(t183411, NM(1555), SITE(120478), t183412, uint32_t(3)); }); });
}
// bore2 105919
Value w13553(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_81632 = c.fn->held_()[0]; Box* kit5_81647 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_81695 = c[0]; Value b_81696 = c[1]; 
Value x_81697 = a2_81695;
for (Walk t184533(({ const Value t184535 = ({ Arr* t184534 = array(1); spread(t184534, get(M7_81632, NM(3039), SITE(121302))); Value{t184534}; }); ({ const Value t184536[] = {Value(function(w13554, "", 2, {}, 2))}; invoke(t184535, NM(67), SITE(121303), t184536, uint32_t(1)); }); })); t184533.next();) { Value q2_81700 = t184533.now();
if (((!equal(get(q2_81700, NM(56), SITE(121304)), TX(1410)) && ({ Value t184537 = get(q2_81700, NM(96), SITE(121305)); less(t184537, x_81697, 1); })) && less(get(q2_81700, NM(95), SITE(121306)), b_81696, 0))) {
{
(void)({ const Value t184538 = self; ({ const Value t184539[] = {kit5_81647->v, get(M7_81632, NM(122), SITE(121307)), x_81697, Value(Jmin(num(b_81696), num(get(q2_81700, NM(95), SITE(121308)))))}; invoke(t184538, NM(1826), SITE(121309), t184539, uint32_t(4)); }); });
(void)(x_81697 = Value(({ Value t184540 = x_81697; Jmax(num(t184540), num(get(q2_81700, NM(96), SITE(121310)))); })));
}
}
}
(void)({ const Value t184541 = self; ({ const Value t184542[] = {kit5_81647->v, get(M7_81632, NM(122), SITE(121311)), x_81697, b_81696}; invoke(t184541, NM(1826), SITE(121312), t184542, uint32_t(4)); }); });
return undefined;
}
// function 106009
Value w13577(const Call& c) { (void)c;     Value f3_81792 = c[0]; 
return add(get(f3_81792, NM(1678), SITE(121390)), Value(0.8));
}
// grow3 106132
Value f13604(Value p_81962, double i_81963, Value P14_81926) { Globals& G = *now_; 
double e_81964 = (M_PI * num(({ const Value t185018[] = {Value(((i_81963 - 1.0) / (num(lengthOf(P14_81926, SITE(121496))) - 3.0)))}; call(G.clamp4_222, undefined, t185018, uint32_t(1)); })));
return listed({Value((num(element(p_81962, 0.0)) - (0.7 * std::cos(e_81964)))), add(element(p_81962, 1.0), Value((0.7 * std::sin(e_81964))))});
}
// function 106595
Value w13740(const Call& c) { (void)c;   const Value s2_82652 = c.fn->held_()[0];  Value p_82659 = c[0]; Value q2_82660 = c[1]; 
return Value(({ Value t185856 = ({ const Value t185852 = p_82659; ({ const Value t185853[] = {s2_82652}; invoke(t185852, NM(337), SITE(122043), t185853, uint32_t(1)); }); }); (num(t185856) - num(({ const Value t185854 = q2_82660; ({ const Value t185855[] = {s2_82652}; invoke(t185854, NM(337), SITE(122044), t185855, uint32_t(1)); }); }))); }));
}
// far4 107014
Value w13801(const Call& c) { Globals& G = *now_; (void)c;     Value a2_82972 = c[0]; Value b_82973 = c[1]; 
return (truthy(({ const Value t186337 = a2_82972; !truthy(t186337) ? t186337 : b_82973; })) ? ({ Value t186336 = ({ Value t186333 = ({ const Value t186329[] = {Value(({ Value t186330 = element(a2_82972, 0.0); (num(t186330) - num(element(b_82973, 0.0))); }))}; call(G.abs10_3404, undefined, t186329, uint32_t(1)); }); add(t186333, ({ const Value t186331[] = {Value(({ Value t186332 = element(a2_82972, 1.0); (num(t186332) - num(element(b_82973, 1.0))); }))}; call(G.abs10_3404, undefined, t186331, uint32_t(1)); })); }); add(t186336, ({ const Value t186334[] = {Value(({ Value t186335 = element(a2_82972, 2.0); (num(t186335) - num(element(b_82973, 2.0))); }))}; call(G.abs10_3404, undefined, t186334, uint32_t(1)); })); }) : Value(60.0));
}
// curled 107212
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value r_82984 = c[0]; 
if ((((less(lengthOf(get(r_82984, NM(221), SITE(122540)), SITE(122541)), Value(8.0), 0) || ({ Value t186351 = get(r_82984, NM(182), SITE(122542)); less(t186351, Value((0.95 * num(get(r_82984, NM(4), SITE(122543))))), 1); })) || ({ Value t186352 = get(r_82984, NM(182), SITE(122544)); less(t186352, Value((0.22 * num(get(r_82984, NM(4), SITE(122545))))), 0); })) || ({ Value t186353 = get(r_82984, NM(13), SITE(122546)); less(t186353, Value((0.5 * num(get(r_82984, NM(450), SITE(122547))))), 1); }))) {
return Value(false);
}
Value p_82985 = ({ const Value t186354[] = {get(r_82984, NM(221), SITE(122548))}; call(G.ccw_3420, undefined, t186354, uint32_t(1)); }); Value b_82986 = ({ const Value t186355[] = {p_82985, ({ Value t186356 = get(r_82984, NM(224), SITE(122549)); add(t186356, Value((0.03 * num(get(r_82984, NM(182), SITE(122550)))))); })}; call(G.span5_3406, undefined, t186355, uint32_t(2)); });
if ((!truthy(b_82986) || ({ double t186358 = ({ Value t186357 = element(b_82986, 1.0); (num(t186357) - num(element(b_82986, 0.0))); }); (t186358 < (0.93 * num(get(r_82984, NM(4), SITE(122551))))); }))) {
return Value(false);
}
double n3_82987 = 0.0;
{ double i_82988 = 0.0;
for (; ({ double t186360 = i_82988; less(Value(t186360), lengthOf(p_82985, SITE(122552)), 0); }); (i_82988 = (i_82988 + 1.0))) {
{
Value a2_82989 = element(p_82985, i_82988); Value c2_82990 = element(p_82985, ({ double t186361 = (i_82988 + 1.0); Jmod(t186361, num(lengthOf(p_82985, SITE(122553)))); })); Value e_82991 = element(p_82985, ({ double t186362 = (i_82988 + 2.0); Jmod(t186362, num(lengthOf(p_82985, SITE(122554)))); })); Value u_82992 = listed({Value(({ Value t186363 = element(c2_82990, 0.0); (num(t186363) - num(element(a2_82989, 0.0))); })), Value(({ Value t186364 = element(c2_82990, 1.0); (num(t186364) - num(element(a2_82989, 1.0))); }))}); Value v_82993 = listed({Value(({ Value t186365 = element(e_82991, 0.0); (num(t186365) - num(element(c2_82990, 0.0))); })), Value(({ Value t186366 = element(e_82991, 1.0); (num(t186366) - num(element(c2_82990, 1.0))); }))});
if ((({ double t186376 = ({ double t186369 = ({ Value t186367 = element(u_82992, 0.0); (num(t186367) * num(element(v_82993, 1.0))); }); (t186369 - ({ Value t186368 = element(u_82992, 1.0); (num(t186368) * num(element(v_82993, 0.0))); })); }); (t186376 / ({ const double t186375 = ({ Value t186374 = ({ const Value t186370 = global(NM(14), SITE(122555)); ({ Arr* t186371 = array(1); spread(t186371, u_82992); const Value t186371r = invoke(t186370, NM(1725), SITE(122556), t186371->a, uint32_t(t186371->n)); keep(t186371); t186371r; }); }); (num(t186374) * num(({ const Value t186372 = global(NM(14), SITE(122557)); ({ Arr* t186373 = array(1); spread(t186373, v_82993); const Value t186373r = invoke(t186372, NM(1725), SITE(122558), t186373->a, uint32_t(t186373->n)); keep(t186373); t186373r; }); }))); }); truthy(t186375) ? t186375 : 1.0; })); }) < (-0.08))) {
(n3_82987 = (n3_82987 + 1.0));
}
}
} }
return Value((n3_82987 > 1.0));
}
// boards 108357
Value w13849(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3528;
}
// at14 110645
Value w13974(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value A3_83551 = c.fn->held_()[0]; const Value side7_83543 = c.fn->held_()[1]; const Value B12_83552 = c.fn->held_()[2]; const double n3_83553 = num(c.fn->held_()[3]); const Value u_83554 = c.fn->held_()[4];  Value j2_83567 = c[0]; 
(void)({ const Value t187708 = self; ({ const Value t187709[] = {A3_83551, side7_83543, j2_83567}; invoke(t187708, NM(3181), SITE(123572), t187709, uint32_t(3)); }); });
(void)({ const Value t187710 = self; ({ const Value t187711[] = {B12_83552, side7_83543, j2_83567}; invoke(t187710, NM(3181), SITE(123573), t187711, uint32_t(3)); }); });
return ({ const Value t187712[] = {element(element(get(A3_83551, NM(126), SITE(123574)), n3_83553), j2_83567), element(element(get(B12_83552, NM(126), SITE(123575)), n3_83553), j2_83567), u_83554}; call(G.mix3_223, undefined, t187712, uint32_t(3)); });
}
// function 110720
Value w13988(const Call& c) { (void)c;     Value i_83693 = c[0]; 
return Value(equal(get(i_83693, NM(56), SITE(124053)), TX(47)));
}
// mix10 112549
Value w14262(const Call& c) { (void)c;     Value a2_85253 = c[0]; Value b_85254 = c[1]; Value t_85255 = c[2]; 
return add(a2_85253, Value(((num(b_85254) - num(a2_85253)) * num(t_85255))));
}
// f 112583
Value w14270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85276 = c[0]; Value t191384 = c[1]; if (t191384.undef()) t191384 = TX(1446); Value col_85277 = t191384; Value t191385 = c[2]; if (t191385.undef()) t191385 = Value(1.0); Value a2_85278 = t191385; 
if (truthy(({ const Value t191386 = get(self, NM(1166), SITE(127348)); !truthy(t191386) ? t191386 : Value(equal(col_85277, TX(1446))); }))) {
(void)({ const Value t191388 = element(({ const Value t191387[] = {d_85276}; call(G.path3_3606, undefined, t191387, uint32_t(1)); }), 0.0); set(self, NM(133), t191388, SITE(127349)); t191388; });
}
(void)({ const Value t191389 = self; ({ const Value t191390[] = {element(({ const Value t191391[] = {d_85276}; call(G.path3_3606, undefined, t191391, uint32_t(1)); }), 0.0), col_85277, a2_85278}; invoke(t191389, NM(3238), SITE(127350), t191390, uint32_t(3)); }); });
return undefined;
}
// back 114304
Value w14347(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85570 = c[0]; 
(void)({ const Value t191942[] = {P14_85570, TX(8845)}; call(G.line5_3651, undefined, t191942, uint32_t(2)); });
(void)({ const Value t191943 = P14_85570; ({ const Value t191944[] = {({ const Value t191945[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_3630, undefined, t191945, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191943, NM(181), SITE(127586), t191944, uint32_t(3)); }); });
(void)({ const Value t191946 = P14_85570; ({ const Value t191947[] = {({ const Value t191948[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3628, undefined, t191948, uint32_t(5)); }), TX(2510)}; invoke(t191946, NM(181), SITE(127587), t191947, uint32_t(2)); }); });
(void)({ const Value t191949[] = {P14_85570, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8846), Value(true), Value(2.4)}; call(G.lam_6673, undefined, t191949, uint32_t(5)); });
(void)({ const Value t191950 = P14_85570; ({ const Value t191951[] = {({ const Value t191952[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_3630, undefined, t191952, uint32_t(5)); }), TX(2531), Value(0.75)}; invoke(t191950, NM(181), SITE(127588), t191951, uint32_t(3)); }); });
(void)({ const Value t191953 = P14_85570; ({ const Value t191954[] = {({ const Value t191955[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3628, undefined, t191955, uint32_t(5)); }), TX(8816)}; invoke(t191953, NM(96), SITE(127589), t191954, uint32_t(2)); }); });
(void)({ const Value t191956 = P14_85570; ({ const Value t191957[] = {TX(1421), ({ const Value t191958[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3628, undefined, t191958, uint32_t(5)); })}; invoke(t191956, NM(257), SITE(127590), t191957, uint32_t(2)); }); });
return undefined;
}
// nose 115083
Value w14406(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85723 = c[0]; 
(void)({ const Value t192745 = P14_85723; ({ const Value t192746[] = {({ const Value t192747[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t192747, uint32_t(7)); }), TX(1355), Value(0.25)}; invoke(t192745, NM(181), SITE(127811), t192746, uint32_t(3)); }); });
(void)({ Value t192748 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4585(P14_85723, t192748, TX(12), made(SHAPE(2054), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t192749 = P14_85723; ({ const Value t192750[] = {TX(8907), Value(2.6), TX(1424), Value(1.0)}; invoke(t192749, NM(183), SITE(127812), t192750, uint32_t(4)); }); });
(void)({ const Value t192751[] = {P14_85723, Value(201.0), Value(104.0)}; call(G.wipe2_3645, undefined, t192751, uint32_t(3)); });
(void)({ const Value t192752 = P14_85723; ({ const Value t192753[] = {TX(8908), Value(0.7), TX(2505), Value(0.7)}; invoke(t192752, NM(183), SITE(127813), t192753, uint32_t(4)); }); });
Value d_85724 = ({ const Value t192754[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_3630, undefined, t192754, uint32_t(7)); });
(void)({ const Value t192755[] = {P14_85723, d_85724, Value(96.0), Value(128.0)}; call(G.hole2_3653, undefined, t192755, uint32_t(4)); });
(void)({ const Value t192756[] = {P14_85723, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2532), Value(0.7), Value(1.4)}; call(G.slats_3652, undefined, t192756, uint32_t(9)); });
(void)({ const Value t192757 = P14_85723; ({ const Value t192758[] = {d_85724, Value(1.6), TX(1423), Value(0.8)}; invoke(t192757, NM(183), SITE(127814), t192758, uint32_t(4)); }); });
for (Walk t192759(listed({Value(82.0), Value(102.0)})); t192759.next();) { Value x_85725 = t192759.now();
{
(void)({ const Value t192760 = P14_85723; ({ const Value t192761[] = {TX(180), ({ const Value t192762[] = {Value((num(x_85725) - 8.0)), Value(98.0), add(x_85725, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3628, undefined, t192762, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t192760, NM(257), SITE(127815), t192761, uint32_t(3)); }); });
(void)({ const Value t192763 = P14_85723; ({ const Value t192764[] = {({ const Value t192765[] = {Value((num(x_85725) - 8.0)), Value(98.0), add(x_85725, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3628, undefined, t192765, uint32_t(5)); }), Value(1.2), TX(1423), Value(1.0)}; invoke(t192763, NM(1805), SITE(127816), t192764, uint32_t(4)); }); });
}
}
(void)({ const Value t192766 = P14_85723; ({ const Value t192767[] = {TX(1857), ({ const Value t192768[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx_3628, undefined, t192768, uint32_t(5)); })}; invoke(t192766, NM(257), SITE(127817), t192767, uint32_t(2)); }); });
(void)({ const Value t192769 = P14_85723; ({ const Value t192770[] = {({ const Value t192771[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx_3628, undefined, t192771, uint32_t(5)); }), TX(2510)}; invoke(t192769, NM(96), SITE(127818), t192770, uint32_t(2)); }); });
(void)({ const Value t192772[] = {P14_85723, Value(48.0), Value(72.0), TX(1446), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6676, undefined, t192772, uint32_t(7)); });
(void)({ const Value t192773 = P14_85723; ({ const Value t192774[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t192773, NM(573), SITE(127819), t192774, uint32_t(4)); }); });
for (Walk t192775(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t192775.next();) { Value x_85726 = t192775.now();
(void)({ const Value t192776 = P14_85723; ({ const Value t192777[] = {({ const Value t192778[] = {Value((num(x_85726) - 3.0)), Value(352.0), add(x_85726, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx_3628, undefined, t192778, uint32_t(5)); }), TX(1426)}; invoke(t192776, NM(181), SITE(127820), t192777, uint32_t(2)); }); });
}
(void)({ const Value t192779 = P14_85723; ({ const Value t192780[] = {({ const Value t192781[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx_3628, undefined, t192781, uint32_t(5)); }), TX(1426)}; invoke(t192779, NM(96), SITE(127821), t192780, uint32_t(2)); }); });
return undefined;
}
// back 116791
Value w14535(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85999 = c[0]; 
(void)({ const Value t194525 = P14_85999; ({ const Value t194526[] = {({ const Value t194527[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov_3629, undefined, t194527, uint32_t(4)); }), Value(1.0), TX(2505), Value(0.5)}; invoke(t194525, NM(183), SITE(128317), t194526, uint32_t(4)); }); });
(void)({ const Value t194528 = P14_85999; ({ const Value t194529[] = {({ const Value t194530[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov_3629, undefined, t194530, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t194528, NM(181), SITE(128318), t194529, uint32_t(2)); }); });
Value f3_86000 = ({ const Value t194531[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_3627, undefined, t194531, uint32_t(4)); });
(void)({ const Value t194532 = P14_85999; ({ const Value t194533[] = {f3_86000, TX(2532)}; invoke(t194532, NM(181), SITE(128319), t194533, uint32_t(2)); }); });
(void)({ const Value t194534 = P14_85999; ({ const Value t194535[] = {f3_86000, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t194534, NM(236), SITE(128320), t194535, uint32_t(4)); }); });
(void)({ const Value t194536 = P14_85999; ({ const Value t194537[] = {f3_86000, Value(0.8), TX(1424), Value(0.7)}; invoke(t194536, NM(183), SITE(128321), t194537, uint32_t(4)); }); });
(void)({ const Value t194538 = P14_85999; ({ const Value t194539[] = {({ const Value t194540[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx_3628, undefined, t194540, uint32_t(5)); }), TX(2531)}; invoke(t194538, NM(181), SITE(128322), t194539, uint32_t(2)); }); });
(void)({ const Value t194541 = P14_85999; ({ const Value t194542[] = {TX(9008), Value(6.0), TX(2562), Value(1.0)}; invoke(t194541, NM(1805), SITE(128323), t194542, uint32_t(4)); }); });
(void)({ const Value t194543 = P14_85999; ({ const Value t194544[] = {TX(9008), Value(0.8), TX(1424), Value(0.5)}; invoke(t194543, NM(1805), SITE(128324), t194544, uint32_t(4)); }); });
(void)({ const Value t194545 = P14_85999; ({ const Value t194546[] = {TX(9009), Value(4.0), TX(2562), Value(1.0)}; invoke(t194545, NM(1805), SITE(128325), t194546, uint32_t(4)); }); });
Value g_86001 = ({ const Value t194547[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_3627, undefined, t194547, uint32_t(4)); });
(void)({ const Value t194548 = P14_85999; ({ const Value t194549[] = {g_86001, TX(2531)}; invoke(t194548, NM(181), SITE(128326), t194549, uint32_t(2)); }); });
(void)({ const Value t194550 = P14_85999; ({ const Value t194551[] = {g_86001, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t194550, NM(236), SITE(128327), t194551, uint32_t(4)); }); });
(void)({ const Value t194552 = P14_85999; ({ const Value t194553[] = {g_86001, Value(0.8), TX(1424), Value(0.7)}; invoke(t194552, NM(183), SITE(128328), t194553, uint32_t(4)); }); });
Value h4_86002 = ({ const Value t194554[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_3627, undefined, t194554, uint32_t(4)); });
(void)({ const Value t194555 = P14_85999; ({ const Value t194556[] = {h4_86002, TX(2532)}; invoke(t194555, NM(181), SITE(128329), t194556, uint32_t(2)); }); });
(void)({ const Value t194557 = P14_85999; ({ const Value t194558[] = {h4_86002, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194557, NM(236), SITE(128330), t194558, uint32_t(4)); }); });
(void)({ const Value t194559 = P14_85999; ({ const Value t194560[] = {h4_86002, Value(0.8), TX(1424), Value(0.7)}; invoke(t194559, NM(183), SITE(128331), t194560, uint32_t(4)); }); });
(void)({ const Value t194561[] = {P14_85999, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2531)}; call(G.rungs_3672, undefined, t194561, uint32_t(7)); });
(void)f4602(P14_85999, 98.0, made(SHAPE(2067), {TX(2529), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// nose 116813
Value w14536(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86003 = c[0]; 
Value f3_86004 = ({ const Value t194562[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_3627, undefined, t194562, uint32_t(4)); });
(void)({ const Value t194563 = P14_86003; ({ const Value t194564[] = {f3_86004, TX(2532)}; invoke(t194563, NM(181), SITE(128332), t194564, uint32_t(2)); }); });
(void)({ const Value t194565 = P14_86003; ({ const Value t194566[] = {f3_86004, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194565, NM(236), SITE(128333), t194566, uint32_t(4)); }); });
(void)({ const Value t194567 = P14_86003; ({ const Value t194568[] = {TX(9010), Value(5.0), TX(2562), Value(0.8)}; invoke(t194567, NM(183), SITE(128334), t194568, uint32_t(4)); }); });
(void)f4601(P14_86003, made(SHAPE(2068), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(2562), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2549), listed({Value(46.0), Value(98.0), TX(1446)}), ({ const Value t194569[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_3713, undefined, t194569, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t194570[] = {P14_86003, Value(58.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6677, undefined, t194570, uint32_t(5)); });
(void)({ const Value t194571[] = {P14_86003, Value(92.0), Value(274.0), TX(1426)}; call(G.tops_3707, undefined, t194571, uint32_t(4)); });
return undefined;
}
// lamps 116875
Value w14541(const Call& c) { Globals& G = *now_; (void)c;     Value P15_86022 = c[0]; 
(void)({ const Value t194678 = P15_86022; ({ const Value t194679[] = {({ const Value t194680[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3628, undefined, t194680, uint32_t(5)); }), TX(2510)}; invoke(t194678, NM(96), SITE(128371), t194679, uint32_t(2)); }); });
for (Walk t194681(listed({Value(82.0), Value(103.0)})); t194681.next();) { Value x_86023 = t194681.now();
(void)f4564(P15_86022, TX(180), x_86023, 105.0, 8.6, TX(1423), undefined);
}
(void)({ const Value t194682 = P15_86022; ({ const Value t194683[] = {TX(1857), ({ const Value t194684[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3628, undefined, t194684, uint32_t(5)); })}; invoke(t194682, NM(257), SITE(128372), t194683, uint32_t(2)); }); });
return undefined;
}
// vanback 117150
Value w14567(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86081 = c[0]; 
(void)({ const Value t194890 = P14_86081; ({ const Value t194891[] = {({ const Value t194892[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3628, undefined, t194892, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t194890, NM(181), SITE(128433), t194891, uint32_t(3)); }); });
(void)({ const Value t194893 = P14_86081; ({ const Value t194894[] = {({ const Value t194895[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3628, undefined, t194895, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t194893, NM(181), SITE(128434), t194894, uint32_t(3)); }); });
(void)({ const Value t194896[] = {P14_86081, ({ const Value t194897[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t194897, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one6_3671, undefined, t194896, uint32_t(5)); });
(void)({ const Value t194898[] = {P14_86081, ({ const Value t194899[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_3630, undefined, t194899, uint32_t(5)); }), Value(function(w14568, "", 0, {P14_86081}, 2))}; call(G.inside9_3635, undefined, t194898, uint32_t(3)); });
(void)({ const Value t194900 = P14_86081; ({ const Value t194901[] = {({ const Value t194902[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3628, undefined, t194902, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194900, NM(183), SITE(128435), t194901, uint32_t(4)); }); });
Value d_86082 = ({ const Value t194903[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_3630, undefined, t194903, uint32_t(5)); });
(void)({ const Value t194904 = P14_86081; ({ const Value t194905[] = {d_86082, TX(1416), Value(0.5)}; invoke(t194904, NM(181), SITE(128436), t194905, uint32_t(3)); }); });
(void)({ const Value t194906 = P14_86081; ({ const Value t194907[] = {d_86082, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194906, NM(236), SITE(128437), t194907, uint32_t(4)); }); });
(void)({ const Value t194908 = P14_86081; ({ const Value t194909[] = {d_86082, Value(0.5), TX(2505), Value(0.6)}; invoke(t194908, NM(183), SITE(128438), t194909, uint32_t(4)); }); });
(void)({ const Value t194910[] = {P14_86081, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(8963), Value(false), Value(2.4)}; call(G.lam_6673, undefined, t194910, uint32_t(5)); });
(void)({ const Value t194911 = P14_86081; ({ const Value t194912[] = {({ const Value t194913[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3627, undefined, t194913, uint32_t(3)); }), TX(45)}; invoke(t194911, NM(96), SITE(128439), t194912, uint32_t(2)); }); });
(void)({ const Value t194914[] = {P14_86081, Value(67.0)}; call(G.plate4_6677, undefined, t194914, uint32_t(2)); });
(void)({ const Value t194915 = P14_86081; ({ const Value t194916[] = {TX(1421), ({ const Value t194917[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3628, undefined, t194917, uint32_t(5)); })}; invoke(t194915, NM(257), SITE(128440), t194916, uint32_t(2)); }); });
(void)({ const Value t194918[] = {P14_86081, Value(98.0), Value(238.0)}; call(G.tops_3707, undefined, t194918, uint32_t(3)); });
(void)({ const Value t194919 = P14_86081; ({ const Value t194920[] = {TX(9024), Value(3.0), TX(1575), Value(1.0)}; invoke(t194919, NM(1805), SITE(128441), t194920, uint32_t(4)); }); });
(void)({ const Value t194921 = P14_86081; ({ const Value t194922[] = {TX(9025), Value(0.7), TX(1424), Value(0.5)}; invoke(t194921, NM(1805), SITE(128442), t194922, uint32_t(4)); }); });
return undefined;
}
// over 117188
Value w14571(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86090 = c[0]; Value back5_86091 = c[1]; 
if (!truthy(back5_86091)) {
return undefined;
}
for (Walk t194953(listed({Value(34.0)})); t194953.next();) { Value x_86092 = t194953.now();
{
(void)({ const Value t194954 = P14_86090; ({ const Value t194955[] = {glue({TX(1643), x_86092, TX(9027), x_86092, TX(9028)}), Value(3.0), TX(2549), Value(1.0)}; invoke(t194954, NM(1805), SITE(128452), t194955, uint32_t(4)); }); });
(void)({ const Value t194956 = P14_86090; ({ const Value t194957[] = {glue({TX(1643), add(x_86092, Value(1.0)), TX(9027), add(x_86092, Value(1.0)), TX(9028)}), Value(0.8), TX(1424), Value(0.4)}; invoke(t194956, NM(1805), SITE(128453), t194957, uint32_t(4)); }); });
}
}
(void)({ const Value t194958 = P14_86090; ({ const Value t194959[] = {({ const Value t194960[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3628, undefined, t194960, uint32_t(5)); }), TX(2549)}; invoke(t194958, NM(181), SITE(128454), t194959, uint32_t(2)); }); });
(void)({ const Value t194961 = P14_86090; ({ const Value t194962[] = {({ const Value t194963[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3628, undefined, t194963, uint32_t(5)); }), TX(2532)}; invoke(t194961, NM(181), SITE(128455), t194962, uint32_t(2)); }); });
for (Walk t194964(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t194964.next();) { const Value t194965 = listOf(t194964.now()); Value dx_86093 = element(t194965, 0.0); Value y_86094 = element(t194965, 1.0); Value c2_86095 = element(t194965, 2.0);
{
for (Walk t194966(listed({add(Value((-52.0)), dx_86093), add(Value(52.0), dx_86093)})); t194966.next();) { Value x_86097 = t194966.now();
{
(void)({ const Value t194967 = P14_86090; ({ const Value t194968[] = {({ const Value t194969[] = {x_86097, add(y_86094, Value(33.0)), Value(32.0)}; call(G.ov_3629, undefined, t194969, uint32_t(3)); }), Value(2.4), TX(2551), Value(1.0)}; invoke(t194967, NM(183), SITE(128456), t194968, uint32_t(4)); }); });
(void)({ const Value t194970 = P14_86090; ({ const Value t194971[] = {({ const Value t194972[] = {x_86097, add(y_86094, Value(33.0)), Value(29.6)}; call(G.ov_3629, undefined, t194972, uint32_t(3)); }), Value(0.8), TX(2549), Value(0.7)}; invoke(t194970, NM(183), SITE(128457), t194971, uint32_t(4)); }); });
(void)({ const Value t194973 = P14_86090; ({ const Value t194974[] = {({ const Value t194975[] = {x_86097, add(y_86094, Value(33.0)), Value(2.6)}; call(G.ov_3629, undefined, t194975, uint32_t(3)); }), TX(2531)}; invoke(t194973, NM(181), SITE(128458), t194974, uint32_t(2)); }); });
{ double i_86098 = 0.0;
for (; (i_86098 < 9.0); (i_86098 = (i_86098 + 1.0))) {
(void)({ const Value t194977 = P14_86090; ({ const Value t194978[] = {glue({TX(1643), x_86097, TX(1), add(y_86094, Value(33.0)), TX(2502), ({ const Value t194979[] = {add(x_86097, Value((29.0 * std::cos((i_86098 * 0.698)))))}; call(G.N4_3625, undefined, t194979, uint32_t(1)); }), TX(1), ({ const Value t194980[] = {({ Value t194981 = add(y_86094, Value(33.0)); add(t194981, Value((29.0 * std::sin((i_86098 * 0.698))))); })}; call(G.N4_3625, undefined, t194980, uint32_t(1)); })}), Value(0.25), TX(2549), Value(0.5)}; invoke(t194977, NM(183), SITE(128459), t194978, uint32_t(4)); }); });
} }
}
}
Value L3_86096 = Value(function(w14572, "L3", 0, {P14_86090, dx_86093, y_86094, c2_86095}, 2));
(void)({ const Value t194982[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L3_86096, undefined, t194982, uint32_t(4)); });
(void)({ const Value t194983[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L3_86096, undefined, t194983, uint32_t(3)); });
(void)({ const Value t194984[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L3_86096, undefined, t194984, uint32_t(3)); });
(void)({ const Value t194985 = P14_86090; ({ const Value t194986[] = {glue({TX(1643), add(Value(33.0), dx_86093), TX(1), add(y_86094, Value(86.0)), TX(2502), add(Value(42.0), dx_86093), TX(1), add(y_86094, Value(90.0))}), Value(2.4), TX(2510), Value(1.0)}; invoke(t194985, NM(183), SITE(128460), t194986, uint32_t(4)); }); });
(void)({ const Value t194987 = P14_86090; ({ const Value t194988[] = {({ const Value t194989[] = {add(Value((-31.0)), dx_86093), add(y_86094, Value(78.0)), add(Value((-12.0)), dx_86093), add(y_86094, Value(82.0)), Value(1.6)}; call(G.bx_3628, undefined, t194989, uint32_t(5)); }), TX(2510)}; invoke(t194987, NM(181), SITE(128461), t194988, uint32_t(2)); }); });
(void)({ const Value t194990 = P14_86090; ({ const Value t194991[] = {glue({TX(1643), add(Value((-20.0)), dx_86093), TX(1), add(y_86094, Value(74.0)), TX(2502), add(Value((-21.0)), dx_86093), TX(1), add(y_86094, Value(79.0))}), Value(2.2), TX(2549), Value(1.0)}; invoke(t194990, NM(183), SITE(128462), t194991, uint32_t(4)); }); });
(void)({ const Value t194992 = P14_86090; ({ const Value t194993[] = {({ const Value t194994[] = {add(Value((-10.0)), dx_86093), add(y_86094, Value(30.0)), Value(8.0)}; call(G.ov_3629, undefined, t194994, uint32_t(3)); }), Value(2.0), TX(2531), Value(1.0)}; invoke(t194992, NM(183), SITE(128463), t194993, uint32_t(4)); }); });
}
}
(void)f4607(P14_86090);
return undefined;
}
// strip2 118050
Value w14622(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86263 = c[0]; Value kind3_86264 = c[1]; Value d_86265 = c[2]; 
(void)({ const Value t196156 = P14_86263; ({ const Value t196157[] = {d_86265, TX(1424)}; invoke(t196156, NM(96), SITE(128863), t196157, uint32_t(2)); }); });
(void)({ const Value t196158 = P14_86263; ({ const Value t196159[] = {d_86265, Value(1.8), TX(1424), Value(1.0)}; invoke(t196158, NM(1805), SITE(128864), t196159, uint32_t(4)); }); });
(void)({ const Value t196160 = P14_86263; ({ const Value t196161[] = {kind3_86264, d_86265}; invoke(t196160, NM(257), SITE(128865), t196161, uint32_t(2)); }); });
if (truthy(({ const Value t196162[] = {P14_86263}; call(G.dim9_3637, undefined, t196162, uint32_t(1)); }))) {
{
Value n3_86266 = ({ const Value t196167 = ({ const Value t196165 = ({ const Value t196163 = d_86265; ({ const Value t196164[] = {regex(TX(6703), "g")}; invoke(t196163, NM(1045), SITE(128866), t196164, uint32_t(1)); }); }); ({ const Value t196166[] = {global(NM(1043), SITE(128867))}; invoke(t196165, NM(16), SITE(128868), t196166, uint32_t(1)); }); }); ({ const Value t196168[] = {Value(function(w14623, "", 2, {}, 2))}; invoke(t196167, NM(52), SITE(128869), t196168, uint32_t(1)); }); }); double a2_86267 = num(({ const Value t196169 = global(NM(14), SITE(128870)); ({ Arr* t196170 = array(1); spread(t196170, n3_86266); const Value t196170r = invoke(t196169, NM(287), SITE(128871), t196170->a, uint32_t(t196170->n)); keep(t196170); t196170r; }); })); double b_86268 = num(({ const Value t196171 = global(NM(14), SITE(128872)); ({ Arr* t196172 = array(1); spread(t196172, n3_86266); const Value t196172r = invoke(t196171, NM(288), SITE(128873), t196172->a, uint32_t(t196172->n)); keep(t196172); t196172r; }); }));
(void)({ const Value t196173 = P14_86263; ({ const Value t196174[] = {d_86265, Value(a2_86267), Value(b_86268), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196173, NM(1806), SITE(128874), t196174, uint32_t(4)); }); });
}
}
return undefined;
}
// function 118937
Value w14706(const Call& c) { Globals& G = *now_; (void)c;   const Value t_86426 = c.fn->held_()[0];   
Value p_86427 = ({ const Value t197025[] = {t_86426}; call(G.pts2_3756, undefined, t197025, uint32_t(1)); }); Value q2_86428 = ({ const Value t197029 = ({ const Value t197028 = ({ const Value t197026 = p_86427; ({ const Value t197027[] = {Value(function(w14707, "", 1, {}, 2))}; invoke(t197026, NM(52), SITE(129122), t197027, uint32_t(1)); }); }); invoke(t197028, NM(201), SITE(129123), nullptr, uint32_t(0)); }); ({ const Value t197030[] = {Value(function(w14708, "", 1, {}, 2))}; invoke(t197029, NM(16), SITE(129124), t197030, uint32_t(1)); }); });
return f4621(({ Arr* t197031 = array(2); spread(t197031, p_86427); spread(t197031, q2_86428); Value{t197031}; }), Value(true));
}
// front 124603
Value w14941(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87810 = c[0]; 
Value D9_87811 = ({ const Value t208131[] = {G.F22_3856}; call(G.sym_3833, undefined, t208131, uint32_t(1)); }); Value R3_87812 = ({ const Value t208132[] = {TX(11347)}; call(G.sym_3833, undefined, t208132, uint32_t(1)); });
(void)({ const Value t208133 = P14_87810; ({ const Value t208134[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t208133, NM(539), SITE(132998), t208134, uint32_t(3)); }); });
(void)({ const Value t208135[] = {P14_87810, Value(123.0), Value(14.0), Value(36.0)}; call(G.under7_3839, undefined, t208135, uint32_t(4)); });
(void)({ const Value t208136 = P14_87810; ({ const Value t208137[] = {D9_87811}; invoke(t208136, NM(181), SITE(132999), t208137, uint32_t(1)); }); });
(void)({ const Value t208138[] = {P14_87810, D9_87811, Value(86.0), Value(34.0), Value(182.0)}; call(G.round11_3837, undefined, t208138, uint32_t(5)); });
(void)({ const Value t208139[] = {P14_87810, D9_87811, Value(88.0), Value(104.0), Value(126.0), TX(1355), Value(0.2)}; call(G.band4_3838, undefined, t208139, uint32_t(7)); });
(void)({ const Value t208140 = P14_87810; ({ const Value t208141[] = {R3_87812, TX(2562)}; invoke(t208140, NM(181), SITE(133000), t208141, uint32_t(2)); }); });
(void)({ const Value t208142 = P14_87810; ({ const Value t208143[] = {R3_87812, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208142, NM(236), SITE(133001), t208143, uint32_t(4)); }); });
(void)({ const Value t208144 = P14_87810; ({ const Value t208145[] = {TX(11348), Value(0.8), TX(2505), Value(0.6)}; invoke(t208144, NM(183), SITE(133002), t208145, uint32_t(4)); }); });
Value W8_87813 = TX(11349);
(void)({ const Value t208146[] = {P14_87810, W8_87813, TX(11350), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_3840, undefined, t208146, uint32_t(6)); });
(void)({ const Value t208147 = P14_87810; ({ const Value t208148[] = {W8_87813, Value(0.6), TX(2549), Value(0.7)}; invoke(t208147, NM(183), SITE(133003), t208148, uint32_t(4)); }); });
(void)({ const Value t208149 = P14_87810; ({ const Value t208150[] = {W8_87813, Value(0.25), TX(2505), Value(0.4)}; invoke(t208149, NM(183), SITE(133004), t208150, uint32_t(4)); }); });
(void)({ const Value t208151 = P14_87810; ({ const Value t208152[] = {({ const Value t208153[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box7_3836, undefined, t208153, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208151, NM(181), SITE(133005), t208152, uint32_t(3)); }); });
(void)({ const Value t208154 = P14_87810; ({ const Value t208155[] = {TX(11351), Value(0.9), TX(2549), Value(0.95)}; invoke(t208154, NM(183), SITE(133006), t208155, uint32_t(4)); }); });
(void)({ const Value t208156 = P14_87810; ({ const Value t208157[] = {TX(11352), Value(0.9), TX(2549), Value(0.95)}; invoke(t208156, NM(183), SITE(133007), t208157, uint32_t(4)); }); });
for (Walk t208158(listed({Value(11.0), Value(57.0)})); t208158.next();) { Value x_87817 = t208158.now();
(void)({ const Value t208159 = P14_87810; ({ const Value t208160[] = {({ const Value t208161[] = {x_87817, Value(131.6), Value(1.3)}; call(G.ell_3835, undefined, t208161, uint32_t(3)); }), TX(2549)}; invoke(t208159, NM(181), SITE(133008), t208160, uint32_t(2)); }); });
}
(void)({ const Value t208162 = P14_87810; ({ const Value t208163[] = {TX(11353), Value(0.45), TX(2505), Value(0.45)}; invoke(t208162, NM(1805), SITE(133009), t208163, uint32_t(4)); }); });
(void)({ const Value t208164 = P14_87810; ({ const Value t208165[] = {TX(11354), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t208164, NM(236), SITE(133010), t208165, uint32_t(4)); }); });
(void)({ const Value t208166 = P14_87810; ({ const Value t208167[] = {TX(11355), Value(0.45), TX(1416), Value(0.6)}; invoke(t208166, NM(183), SITE(133011), t208167, uint32_t(4)); }); });
(void)({ const Value t208168 = P14_87810; ({ const Value t208169[] = {TX(11356), Value(0.4), TX(1416), Value(0.55)}; invoke(t208168, NM(183), SITE(133012), t208169, uint32_t(4)); }); });
Value G16_87814 = TX(11357);
(void)({ const Value t208170 = P14_87810; ({ const Value t208171[] = {G16_87814}; invoke(t208170, NM(181), SITE(133013), t208171, uint32_t(1)); }); });
(void)({ const Value t208172 = P14_87810; ({ const Value t208173[] = {G16_87814, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t208172, NM(236), SITE(133014), t208173, uint32_t(4)); }); });
(void)({ const Value t208174 = P14_87810; ({ const Value t208175[] = {G16_87814, Value(0.8), TX(2549), Value(0.8)}; invoke(t208174, NM(183), SITE(133015), t208175, uint32_t(4)); }); });
(void)({ const Value t208176 = P14_87810; ({ const Value t208177[] = {G16_87814, Value(0.3), TX(2505), Value(0.5)}; invoke(t208176, NM(183), SITE(133016), t208177, uint32_t(4)); }); });
{ double x_87818 = 6.0;
for (; (x_87818 < 58.0); (void)(x_87818 = (x_87818 + 2.3))) {
(void)({ const Value t208179 = P14_87810; ({ const Value t208180[] = {glue({TX(1643), Value(x_87818), TX(11358), Value(x_87818), TX(8962)}), Value(1.2), TX(1424), Value(1.0)}; invoke(t208179, NM(1805), SITE(133017), t208180, uint32_t(4)); }); });
} }
(void)({ const Value t208181 = P14_87810; ({ const Value t208182[] = {({ const Value t208183[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_3835, undefined, t208183, uint32_t(3)); }), TX(1416), Value(0.35)}; invoke(t208181, NM(181), SITE(133018), t208182, uint32_t(3)); }); });
(void)({ const Value t208184 = P14_87810; ({ const Value t208185[] = {({ const Value t208186[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_3835, undefined, t208186, uint32_t(3)); })}; invoke(t208184, NM(181), SITE(133019), t208185, uint32_t(1)); }); });
(void)({ const Value t208187 = P14_87810; ({ const Value t208188[] = {({ const Value t208189[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_3835, undefined, t208189, uint32_t(3)); }), Value(1.6), TX(2549), Value(0.95)}; invoke(t208187, NM(183), SITE(133020), t208188, uint32_t(4)); }); });
(void)({ const Value t208190 = P14_87810; ({ const Value t208191[] = {({ const Value t208192[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_3835, undefined, t208192, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t208190, NM(183), SITE(133021), t208191, uint32_t(4)); }); });
(void)({ const Value t208193 = P14_87810; ({ const Value t208194[] = {({ const Value t208195[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_3835, undefined, t208195, uint32_t(4)); }), TX(1416), Value(0.5)}; invoke(t208193, NM(96), SITE(133022), t208194, uint32_t(3)); }); });
(void)({ const Value t208196 = P14_87810; ({ const Value t208197[] = {({ const Value t208198[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3835, undefined, t208198, uint32_t(3)); }), TX(1423)}; invoke(t208196, NM(96), SITE(133023), t208197, uint32_t(2)); }); });
(void)({ const Value t208199 = P14_87810; ({ const Value t208200[] = {({ const Value t208201[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3835, undefined, t208201, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t208199, NM(1805), SITE(133024), t208200, uint32_t(4)); }); });
(void)({ const Value t208202 = P14_87810; ({ const Value t208203[] = {({ const Value t208204[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_3835, undefined, t208204, uint32_t(3)); }), TX(2532)}; invoke(t208202, NM(96), SITE(133025), t208203, uint32_t(2)); }); });
(void)({ const Value t208205 = P14_87810; ({ const Value t208206[] = {TX(180), ({ const Value t208207[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_3835, undefined, t208207, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t208205, NM(257), SITE(133026), t208206, uint32_t(3)); }); });
{ double x_87819 = 55.6;
for (; (x_87819 < 70.0); (void)(x_87819 = (x_87819 + 1.9))) {
(void)({ const Value t208209 = P14_87810; ({ const Value t208210[] = {glue({TX(1643), Value(x_87819), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_87819 - 62.4), 2.0))))), TX(2502), Value(x_87819), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_87819 - 62.4), 2.0)))))}), Value(0.25), TX(2532), Value(0.6)}; invoke(t208209, NM(1805), SITE(133027), t208210, uint32_t(4)); }); });
} }
Value V3_87815 = ({ const Value t208211[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box7_3836, undefined, t208211, uint32_t(5)); });
(void)({ const Value t208212 = P14_87810; ({ const Value t208213[] = {V3_87815, TX(2549)}; invoke(t208212, NM(96), SITE(133028), t208213, uint32_t(2)); }); });
(void)({ const Value t208214 = P14_87810; ({ const Value t208215[] = {V3_87815, Value(0.35), TX(2505), Value(0.7)}; invoke(t208214, NM(1805), SITE(133029), t208215, uint32_t(4)); }); });
(void)({ const Value t208216 = P14_87810; ({ const Value t208217[] = {TX(1857), ({ const Value t208218[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box7_3836, undefined, t208218, uint32_t(5)); }), TX(1426)}; invoke(t208216, NM(257), SITE(133030), t208217, uint32_t(3)); }); });
{ double x_87820 = 55.0;
for (; (x_87820 < 72.0); (void)(x_87820 = (x_87820 + 2.0))) {
(void)({ const Value t208220 = P14_87810; ({ const Value t208221[] = {glue({TX(1643), Value(x_87820), TX(11359)}), Value(0.25), TX(2505), Value(0.25)}; invoke(t208220, NM(1805), SITE(133031), t208221, uint32_t(4)); }); });
} }
Value K_87816 = ({ const Value t208222[] = {TX(11360)}; call(G.sym_3833, undefined, t208222, uint32_t(1)); });
(void)({ const Value t208223 = P14_87810; ({ const Value t208224[] = {K_87816, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t208223, NM(181), SITE(133032), t208224, uint32_t(2)); }); });
(void)({ const Value t208225 = P14_87810; ({ const Value t208226[] = {K_87816, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2505), Value(0.6)}), listed({Value(0.25), TX(2505), Value(0.22)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.68), TX(1575), Value(0.5)}), listed({Value(0.82), TX(2505), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t208225, NM(236), SITE(133033), t208226, uint32_t(4)); }); });
(void)({ const Value t208227 = P14_87810; ({ const Value t208228[] = {K_87816, Value(0.4), TX(2505), Value(0.7)}; invoke(t208227, NM(183), SITE(133034), t208228, uint32_t(4)); }); });
(void)({ const Value t208229 = P14_87810; ({ const Value t208230[] = {TX(11361), Value(0.4), TX(2505), Value(0.6)}; invoke(t208229, NM(1805), SITE(133035), t208230, uint32_t(4)); }); });
(void)({ const Value t208231 = P14_87810; ({ const Value t208232[] = {({ const Value t208233[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3836, undefined, t208233, uint32_t(5)); }), TX(1424)}; invoke(t208231, NM(181), SITE(133036), t208232, uint32_t(2)); }); });
(void)({ const Value t208234 = P14_87810; ({ const Value t208235[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t208234, NM(573), SITE(133037), t208235, uint32_t(4)); }); });
return undefined;
}
// dash 125390
Value w14991(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88083 = c[0]; 
(void)({ const Value t209522[] = {P14_88083, TX(11623), Value((-28.0)), Value((-15.4))}; call(G.lid3_3879, undefined, t209522, uint32_t(4)); });
(void)({ const Value t209523 = P14_88083; ({ const Value t209524[] = {TX(11624), TX(1424)}; invoke(t209523, NM(181), SITE(133548), t209524, uint32_t(2)); }); });
(void)({ const Value t209525 = P14_88083; ({ const Value t209526[] = {TX(11625), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t209525, NM(236), SITE(133549), t209526, uint32_t(4)); }); });
(void)({ const Value t209527 = P14_88083; ({ const Value t209528[] = {TX(11626), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t209527, NM(181), SITE(133550), t209528, uint32_t(2)); }); });
(void)({ const Value t209529 = P14_88083; ({ const Value t209530[] = {({ const Value t209531[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3867, undefined, t209531, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t209529, NM(181), SITE(133551), t209530, uint32_t(2)); }); });
(void)({ const Value t209532 = P14_88083; ({ const Value t209533[] = {({ const Value t209534[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3867, undefined, t209534, uint32_t(5)); }), TX(1424)}; invoke(t209532, NM(181), SITE(133552), t209533, uint32_t(2)); }); });
(void)({ const Value t209535 = P14_88083; ({ const Value t209536[] = {({ const Value t209537[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_3867, undefined, t209537, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t209535, NM(181), SITE(133553), t209536, uint32_t(2)); }); });
{ double i_88084 = 0.0;
for (; (i_88084 < 9.0); (i_88084 = (i_88084 + 1.0))) {
(void)({ const Value t209539 = P14_88083; ({ const Value t209540[] = {({ const Value t209541[] = {Value((34.0 + (Jmod(i_88084, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_88084 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_3867, undefined, t209541, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t209539, NM(181), SITE(133554), t209540, uint32_t(2)); }); });
} }
(void)({ const Value t209542[] = {P14_88083, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t209542, uint32_t(7)); });
(void)({ const Value t209543[] = {P14_88083, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t209543, uint32_t(7)); });
(void)({ const Value t209544 = P14_88083; ({ const Value t209545[] = {TX(11627), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209544, NM(181), SITE(133555), t209545, uint32_t(2)); }); });
(void)({ const Value t209546 = P14_88083; ({ const Value t209547[] = {TX(11628), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t209546, NM(183), SITE(133556), t209547, uint32_t(4)); }); });
(void)({ const Value t209548 = P14_88083; ({ const Value t209549[] = {({ const Value t209550[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_3867, undefined, t209550, uint32_t(5)); }), TX(1424)}; invoke(t209548, NM(181), SITE(133557), t209549, uint32_t(2)); }); });
for (Walk t209551(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t209551.next();) { Value x_88085 = t209551.now();
(void)({ const Value t209552 = P14_88083; ({ const Value t209553[] = {({ const Value t209554[] = {x_88085, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_3867, undefined, t209554, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t209552, NM(181), SITE(133558), t209553, uint32_t(2)); }); });
}
(void)({ const Value t209555[] = {P14_88083, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t209555, uint32_t(7)); });
(void)({ const Value t209556 = P14_88083; ({ const Value t209557[] = {TX(11629), Value(0.5), TX(1424), Value(0.8)}; invoke(t209556, NM(183), SITE(133559), t209557, uint32_t(4)); }); });
(void)({ const Value t209558[] = {P14_88083, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_3877, undefined, t209558, uint32_t(4)); });
(void)({ const Value t209559 = P14_88083; ({ const Value t209560[] = {TX(11630), Value(0.5), TX(1424), Value(0.8)}; invoke(t209559, NM(183), SITE(133560), t209560, uint32_t(4)); }); });
(void)({ const Value t209561[] = {P14_88083, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent5_3876, undefined, t209561, uint32_t(7)); });
(void)({ const Value t209562 = P14_88083; ({ const Value t209563[] = {TX(11631), Value(0.5), TX(1424), Value(0.7)}; invoke(t209562, NM(183), SITE(133561), t209563, uint32_t(4)); }); });
(void)({ const Value t209564[] = {P14_88083, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_3880, undefined, t209564, uint32_t(5)); });
return undefined;
}
// draw 126062
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88211 = c[0]; 
Value c2_88212 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f15015(TX(11858), P14_88211, c2_88212);
(void)f15015(TX(11859), P14_88211, c2_88212);
(void)({ const Value t210720 = P14_88211; ({ const Value t210721[] = {TX(11860), Value(1.8), c2_88212, Value(1.0)}; invoke(t210720, NM(1805), SITE(134006), t210721, uint32_t(4)); }); });
(void)({ const Value t210722[] = {P14_88211, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_3878, undefined, t210722, uint32_t(5)); });
(void)({ const Value t210723 = P14_88211; ({ const Value t210724[] = {({ const Value t210725[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3868, undefined, t210725, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210723, NM(181), SITE(134007), t210724, uint32_t(2)); }); });
(void)({ const Value t210726 = P14_88211; ({ const Value t210727[] = {({ const Value t210728[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3868, undefined, t210728, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t210726, NM(236), SITE(134008), t210727, uint32_t(4)); }); });
(void)({ const Value t210729 = P14_88211; ({ const Value t210730[] = {({ const Value t210731[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3868, undefined, t210731, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210729, NM(183), SITE(134009), t210730, uint32_t(4)); }); });
{ double i_88215 = 0.0;
for (; (i_88215 < 6.0); (i_88215 = (i_88215 + 1.0))) {
{
double q2_88216 = (((30.0 + (i_88215 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t210733 = P14_88211; ({ const Value t210734[] = {({ const Value t210735[] = {Value((std::cos(q2_88216) * 5.0)), Value((std::sin(q2_88216) * 5.0)), Value(0.65)}; call(G.el_3868, undefined, t210735, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t210733, NM(181), SITE(134010), t210734, uint32_t(2)); }); });
}
} }
(void)({ const Value t210736 = P14_88211; ({ const Value t210737[] = {({ const Value t210738[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3868, undefined, t210738, uint32_t(3)); }), TX(1424)}; invoke(t210736, NM(181), SITE(134011), t210737, uint32_t(2)); }); });
(void)({ const Value t210739 = P14_88211; ({ const Value t210740[] = {({ const Value t210741[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3868, undefined, t210741, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t210739, NM(183), SITE(134012), t210740, uint32_t(4)); }); });
return undefined;
}
// draw 128021
Value w15087(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88745 = c[0]; 
(void)({ const Value t214051 = P14_88745; ({ const Value t214052[] = {({ const Value t214053[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t214053, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t214051, NM(183), SITE(135318), t214052, uint32_t(4)); }); });
(void)({ const Value t214054 = P14_88745; ({ const Value t214055[] = {({ const Value t214056[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3835, undefined, t214056, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t214054, NM(183), SITE(135319), t214055, uint32_t(4)); }); });
(void)({ const Value t214057 = P14_88745; ({ const Value t214058[] = {({ const Value t214059[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_3835, undefined, t214059, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t214057, NM(183), SITE(135320), t214058, uint32_t(4)); }); });
for (Walk t214060(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t214060.next();) { const Value t214061 = listOf(t214060.now()); Value x_88747 = element(t214061, 0.0); Value y_88748 = element(t214061, 1.0);
(void)({ const Value t214062 = P14_88745; ({ const Value t214063[] = {glue({TX(1643), Value((num(x_88747) * 6.0)), TX(1), Value(((num(y_88748) * 8.0) + 1.8)), TX(2502), Value((num(x_88747) * (less(y_88748, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_88748) * 17.0) + 2.0)), TX(2502), Value((num(x_88747) * (less(y_88748, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_88748) * 17.0) - 1.6)), TX(2502), Value((num(x_88747) * 7.0)), TX(1), Value(((num(y_88748) * 8.0) - 2.0)), TX(2503)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t214062, NM(181), SITE(135321), t214063, uint32_t(2)); }); });
}
Value H6_88746 = TX(12523);
(void)({ const Value t214064 = P14_88745; ({ const Value t214065[] = {H6_88746, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t214064, NM(181), SITE(135322), t214065, uint32_t(2)); }); });
(void)({ const Value t214066 = P14_88745; ({ const Value t214067[] = {H6_88746, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t214066, NM(236), SITE(135323), t214067, uint32_t(4)); }); });
(void)({ const Value t214068 = P14_88745; ({ const Value t214069[] = {H6_88746, Value(0.4), TX(1424), Value(0.85)}; invoke(t214068, NM(183), SITE(135324), t214069, uint32_t(4)); }); });
(void)({ const Value t214070 = P14_88745; ({ const Value t214071[] = {TX(12524), Value(0.3), TX(1424), Value(0.5)}; invoke(t214070, NM(183), SITE(135325), t214071, uint32_t(4)); }); });
(void)({ const Value t214072 = P14_88745; ({ const Value t214073[] = {({ const Value t214074[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box7_3836, undefined, t214074, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t214072, NM(181), SITE(135326), t214073, uint32_t(2)); }); });
return undefined;
}
// bulb 129781
Value w15148(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89149 = c[0]; Value x_89150 = c[1]; Value y_89151 = c[2]; Value r_89152 = c[3]; Value c2_89153 = c[4]; 
(void)({ const Value t217436 = P14_89149; ({ const Value t217437[] = {({ const Value t217438[] = {x_89150, y_89151, add(r_89152, Value(0.7))}; call(G.ov2_3786, undefined, t217438, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t217436, NM(181), SITE(136500), t217437, uint32_t(2)); }); });
(void)({ const Value t217439 = P14_89149; ({ const Value t217440[] = {({ const Value t217441[] = {x_89150, y_89151, add(r_89152, Value(0.5))}; call(G.ov2_3786, undefined, t217441, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t217439, NM(183), SITE(136501), t217440, uint32_t(4)); }); });
(void)({ const Value t217442 = P14_89149; ({ const Value t217443[] = {({ const Value t217444[] = {x_89150, y_89151, r_89152}; call(G.ov2_3786, undefined, t217444, uint32_t(3)); }), Value((num(y_89151) - num(r_89152))), add(y_89151, r_89152), listed({listed({Value(0.0), ({ const Value t217445 = c2_89153; ({ const Value t217446[] = {Value(function(w15149, "", 1, {}, 2))}; invoke(t217445, NM(16), SITE(136502), t217446, uint32_t(1)); }); })}), listed({Value(0.7), c2_89153}), listed({Value(1.0), ({ const Value t217447 = c2_89153; ({ const Value t217448[] = {Value(function(w15150, "", 1, {}, 2))}; invoke(t217447, NM(16), SITE(136503), t217448, uint32_t(1)); }); })})})}; invoke(t217442, NM(236), SITE(136504), t217443, uint32_t(4)); }); });
(void)({ const Value t217449 = P14_89149; ({ const Value t217450[] = {({ const Value t217451[] = {Value((num(x_89150) - (num(r_89152) * 0.3))), add(y_89151, Value((num(r_89152) * 0.4))), Value((num(r_89152) * 0.28))}; call(G.ov2_3786, undefined, t217451, uint32_t(3)); }), TX(1575), Value(0.5)}; invoke(t217449, NM(181), SITE(136505), t217450, uint32_t(3)); }); });
return undefined;
}
// draw 130926
Value w15250(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89743 = c[0]; Value L3_89744 = c[1]; Value X_89745 = c[2]; 
const Value t219484 = listOf(({ const Value t219483[] = {P14_89743, L3_89744, X_89745, made(SHAPE(2086), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_3956, undefined, t219483, uint32_t(4)); })); Value x_89746 = element(t219484, 0.0); Value y_89747 = element(t219484, 1.0);
(void)({ const Value t219485[] = {P14_89743, ({ const Value t219486[] = {Value((num(x_89746) * 0.56)), Value(0.0), Value((num(x_89746) * 0.5)), Value((num(y_89747) - 3.0))}; call(G.between4_3967, undefined, t219486, uint32_t(4)); }), Value(0.0), y_89747, Value(0.08)}; call(G.raise_3959, undefined, t219485, uint32_t(5)); });
(void)({ const Value t219487[] = {P14_89743, ({ const Value t219488[] = {Value((num(x_89746) * 0.56)), Value(0.0), Value((num(x_89746) * 0.5)), Value((num(y_89747) - 3.0))}; call(G.two5_3965, undefined, t219488, uint32_t(4)); }), Value(0.34)}; call(G.fold_3958, undefined, t219487, uint32_t(3)); });
(void)({ const Value t219489[] = {P14_89743, Value((num(x_89746) * 0.34)), Value(14.0)}; call(G.jets_3964, undefined, t219489, uint32_t(3)); });
return undefined;
}
// function 131076
Value w15277(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_89825 = c.fn->held_()[0];  Value a2_89828 = c[0]; Value p_89829 = c[1]; 
return ({ const Value t219653[] = {a2_89828, p_89829, Value((1.0 / num(m3_89825)))}; call(G.add9_3975, undefined, t219653, uint32_t(3)); });
}
// function 132058
Value w15405(const Call& c) { (void)c;   const Value k_90309 = c.fn->held_()[0];  Value v_90310 = c[0]; 
return Value(Jmin(255.0, (num(v_90310) * num(k_90309))));
}
// function 134500
Value w15622(const Call& c) { (void)c;     Value i_91662 = c[0]; 
return ({ Value t224418; t224418 = ({ const Value t224419 = i_91662; if (t224419.none()) goto L224417; get(t224419, NM(444), SITE(141360)); }); L224417: t224418; });
}
// door 135147
Value w15708(const Call& c) { (void)c;     Value D9_92220 = c[0]; 
(void)({ const Value t225591 = D9_92220; ({ const Value t225592[] = {TX(13459), Value(0.4), TX(1424), Value(0.7)}; invoke(t225591, NM(183), SITE(142234), t225592, uint32_t(4)); }); });
Value I2_92221 = TX(13460);
(void)({ const Value t225593 = D9_92220; ({ const Value t225594[] = {I2_92221, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t225593, NM(181), SITE(142235), t225594, uint32_t(2)); }); });
(void)({ const Value t225595 = D9_92220; ({ const Value t225596[] = {I2_92221, listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t225595, NM(236), SITE(142236), t225596, uint32_t(2)); }); });
{ double b_92222 = 8.0;
for (; (b_92222 < 60.0); (void)(b_92222 = (b_92222 + 2.6))) {
(void)({ const Value t225598 = D9_92220; ({ const Value t225599[] = {listed({listed({Value(b_92222), Value(8.0)}), listed({Value((b_92222 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t225598, NM(183), SITE(142237), t225599, uint32_t(4)); }); });
} }
(void)({ const Value t225600 = D9_92220; ({ const Value t225601[] = {I2_92221, Value(0.4), TX(1424), Value(0.8)}; invoke(t225600, NM(47), SITE(142238), t225601, uint32_t(4)); }); });
(void)({ const Value t225602 = D9_92220; ({ const Value t225603[] = {({ const Value t225604 = D9_92220; ({ const Value t225605[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t225604, NM(82), SITE(142239), t225605, uint32_t(5)); }); }), TX(1424)}; invoke(t225602, NM(181), SITE(142240), t225603, uint32_t(2)); }); });
(void)({ const Value t225606 = D9_92220; ({ const Value t225607[] = {({ const Value t225608 = D9_92220; ({ const Value t225609[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t225608, NM(82), SITE(142241), t225609, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.2)}; invoke(t225606, NM(181), SITE(142242), t225607, uint32_t(4)); }); });
(void)({ const Value t225610 = D9_92220; ({ const Value t225611[] = {TX(13461), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t225610, NM(183), SITE(142243), t225611, uint32_t(5)); }); });
(void)({ const Value t225612 = D9_92220; ({ const Value t225613[] = {TX(13462), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t225612, NM(183), SITE(142244), t225613, uint32_t(5)); }); });
for (Walk t225614(listed({Value(27.0), Value(45.0)})); t225614.next();) { Value b_92223 = t225614.now();
(void)({ const Value t225615 = D9_92220; ({ const Value t225616[] = {({ const Value t225617 = D9_92220; ({ const Value t225618[] = {b_92223, Value(12.8), Value(0.9)}; invoke(t225617, NM(15), SITE(142245), t225618, uint32_t(3)); }); }), TX(2549), Value(1.0), Value(3.0)}; invoke(t225615, NM(181), SITE(142246), t225616, uint32_t(4)); }); });
}
(void)({ const Value t225619 = D9_92220; ({ const Value t225620[] = {TX(13463), Value(0.4), TX(1424), Value(0.7)}; invoke(t225619, NM(47), SITE(142247), t225620, uint32_t(4)); }); });
return undefined;
}
// door 136021
Value w15763(const Call& c) { (void)c;     Value D9_92389 = c[0]; 
(void)({ const Value t226690 = D9_92389; ({ const Value t226691[] = {({ const Value t226692 = D9_92389; ({ const Value t226693[] = {Value(0.0), Value(60.0)}; invoke(t226692, NM(1169), SITE(142753), t226693, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t226690, NM(236), SITE(142754), t226691, uint32_t(2)); }); });
Value I2_92390 = TX(13545);
(void)({ const Value t226694 = D9_92389; ({ const Value t226695[] = {I2_92390, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t226694, NM(181), SITE(142755), t226695, uint32_t(2)); }); });
(void)({ const Value t226696 = D9_92389; ({ const Value t226697[] = {I2_92390, listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.7), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t226696, NM(236), SITE(142756), t226697, uint32_t(2)); }); });
(void)({ const Value t226698 = D9_92389; ({ const Value t226699[] = {I2_92390, Value(0.5), TX(1424), Value(0.8)}; invoke(t226698, NM(47), SITE(142757), t226699, uint32_t(4)); }); });
(void)({ const Value t226700 = D9_92389; ({ const Value t226701[] = {TX(13615), Value(0.5), TX(1424), Value(0.7)}; invoke(t226700, NM(183), SITE(142758), t226701, uint32_t(4)); }); });
(void)({ const Value t226702 = D9_92389; ({ const Value t226703[] = {TX(13616), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t226702, NM(183), SITE(142759), t226703, uint32_t(4)); }); });
(void)({ const Value t226704 = D9_92389; ({ const Value t226705[] = {({ const Value t226706 = D9_92389; ({ const Value t226707[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t226706, NM(82), SITE(142760), t226707, uint32_t(5)); }); }), TX(1424)}; invoke(t226704, NM(181), SITE(142761), t226705, uint32_t(2)); }); });
(void)({ const Value t226708 = D9_92389; ({ const Value t226709[] = {TX(13617), Value(1.4), TX(2531), Value(1.0), Value(2.0)}; invoke(t226708, NM(183), SITE(142762), t226709, uint32_t(5)); }); });
(void)({ const Value t226710 = D9_92389; ({ const Value t226711[] = {TX(13618), Value(1.2), TX(1424), Value(1.0), Value(3.0)}; invoke(t226710, NM(183), SITE(142763), t226711, uint32_t(5)); }); });
return undefined;
}
// clamp18 137515
Value w15877(const Call& c) { (void)c;     Value x_92907 = c[0]; Value t228360 = c[1]; if (t228360.undef()) t228360 = Value(0.0); Value a2_92908 = t228360; Value t228361 = c[2]; if (t228361.undef()) t228361 = Value(1.0); Value b_92909 = t228361; 
return (less(x_92907, a2_92908, 0) ? a2_92908 : (less(x_92907, b_92909, 1) ? b_92909 : x_92907));
}
// clip 138014
Value w15935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93078 = c[0]; Value u_93079 = c[1]; 
Value K_93080 = get(p_93078, NM(442), SITE(144212)); Value n3_93081 = lengthOf(K_93080, SITE(144213));
double i_93082 = 0.0;
while ((({ double t228839 = i_93082; (t228839 < (num(n3_93081) - 2.0)); }) && less(get(element(K_93080, (i_93082 + 1.0)), NM(122), SITE(144214)), u_93079, 2))) {
(i_93082 = (i_93082 + 1.0));
}
Value a2_93083 = element(K_93080, i_93082); Value b_93084 = element(K_93080, (i_93082 + 1.0)); double h4_93085 = ({ Value t228840 = get(b_93084, NM(122), SITE(144215)); (num(t228840) - num(get(a2_93083, NM(122), SITE(144216)))); }); Value f3_93086 = ({ const Value t228841[] = {Value(((num(u_93079) - num(get(a2_93083, NM(122), SITE(144217)))) / h4_93085))}; call(G.clamp18_4206, undefined, t228841, uint32_t(1)); }); Value z_93087 = element(K_93080, (i_93082 - 1.0)); Value e_93088 = element(K_93080, (i_93082 + 2.0)); double f22_93089 = (num(f3_93086) * num(f3_93086)); double f32_93090 = (f22_93089 * num(f3_93086));
{ double j_93091 = 0.0;
for (; (j_93091 < 15.0); (j_93091 = (j_93091 + 1.0))) {
{
Value v0_93092 = ({ Value t228843 = get(a2_93083, NM(167), SITE(144218)); element(t228843, j_93091); }); Value v1_93093 = ({ Value t228844 = get(b_93084, NM(167), SITE(144219)); element(t228844, j_93091); }); double d_93094 = ((num(v1_93093) - num(v0_93092)) / h4_93085);
double m0_93095 = 0.0; double m1_93096 = 0.0;
if (truthy(z_93087)) {
{
double q2_93098 = ({ double t228847 = (num(v0_93092) - num(({ Value t228845 = get(z_93087, NM(167), SITE(144220)); element(t228845, j_93091); }))); (t228847 / ({ Value t228846 = get(a2_93083, NM(122), SITE(144221)); (num(t228846) - num(get(z_93087, NM(122), SITE(144222)))); })); });
if (((q2_93098 * d_93094) > 0.0)) {
(void)(m0_93095 = (((2.0 * q2_93098) * d_93094) / (q2_93098 + d_93094)));
}
}
}
if (truthy(e_93088)) {
{
double q2_93099 = ({ double t228850 = (num(({ Value t228848 = get(e_93088, NM(167), SITE(144223)); element(t228848, j_93091); })) - num(v1_93093)); (t228850 / ({ Value t228849 = get(e_93088, NM(122), SITE(144224)); (num(t228849) - num(get(b_93084, NM(122), SITE(144225)))); })); });
if (((q2_93099 * d_93094) > 0.0)) {
(void)(m1_93096 = (((2.0 * q2_93099) * d_93094) / (q2_93099 + d_93094)));
}
}
}
double v_93097 = ({ double t228854 = ({ double t228853 = ({ double t228852 = ((((2.0 * f32_93090) - (3.0 * f22_93089)) + 1.0) * num(v0_93092)); (t228852 + ({ double t228851 = (num(add(Value((f32_93090 - (2.0 * f22_93089))), f3_93086)) * h4_93085); (t228851 * m0_93095); })); }); (t228853 + (((3.0 * f22_93089) - (2.0 * f32_93090)) * num(v1_93093))); }); (t228854 + (((f32_93090 - f22_93089) * h4_93085) * m1_93096)); });
if (({ double t228855 = j_93091; (t228855 < G.N7_4241); })) {
(void)({ Value t228857 = get(self, NM(115), SITE(144226)); ({ const double t228856 = v_93097; put(t228857, Value(j_93091), Value(t228856)); t228856; }); });
} else {
if ((j_93091 == 13.0)) {
(void)({ const Value t228858 = add(get(p_93078, NM(7), SITE(144227)), Value(v_93097)); set(self, NM(7), t228858, SITE(144228)); t228858; });
} else {
(void)({ const double t228859 = v_93097; set(self, NM(644), Value(t228859), SITE(144229)); t228859; });
}
}
}
} }
(void)({ Value t228861 = get(self, NM(115), SITE(144230)); ({ const double t228860 = 0.0; put(t228861, Value(G.N7_4241), Value(t228860)); t228860; }); });
if (truthy(get(p_93078, NM(457), SITE(144231)))) {
(void)({ const Value t228862 = get(self, NM(77), SITE(144232)); ({ const Value t228863[] = {get(self, NM(115), SITE(144233))}; invoke(t228862, NM(179), SITE(144234), t228863, uint32_t(1)); }); });
} else {
(void)({ const Value t228864 = self; ({ const Value t228865[] = {Value((num(u_93079) / 0.25))}; invoke(t228864, NM(400), SITE(144235), t228865, uint32_t(1)); }); });
}
(void)({ const Value t228866 = (less(f3_93086, Value(0.5), 0) ? get(a2_93083, NM(2469), SITE(144236)) : get(b_93084, NM(2469), SITE(144237))); set(self, NM(2469), t228866, SITE(144238)); t228866; });
return undefined;
}
// call2 138343
Value w15944(const Call& c) { (void)c;     Value f3_93126 = c[0]; 
return made(SHAPE(2192), {TX(735), f3_93126});
}
// fetchGear 138819
Value w15991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93362 = c[0]; 
Value i_93363 = ({ const Value t229760 = get(self, NM(35), SITE(144925)); !t229760.none() ? t229760 : Value((-1.0)); }); Value x_93364 = (((less(i_93363, Value(0.0), 3) && ({ Value t229762 = ({ Value t229761 = get(self, NM(799), SITE(144927)); element(t229761, add(i_93363, Value(8.0))); }); equal(t229762, get(G.BIT_3475, NM(35), SITE(144928))); })) && less(({ Value t229763 = get(self, NM(799), SITE(144929)); element(t229763, add(i_93363, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(799), SITE(144926)), i_93363) : Value(NAN)); Value m3_93365 = ((std::fabs((num(x_93364) - num(get(s2_93362, NM(7), SITE(144931))))) < 9.0) ? listed({({ const Value t229764[] = {add(x_93364, Value((less(x_93364, get(s2_93362, NM(7), SITE(144930)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4259, undefined, t229764, uint32_t(1)); }), ({ const Value t229765[] = {TX(1284), Value(1.3)}; call(G.act_4263, undefined, t229765, uint32_t(2)); }), ({ const Value t229766[] = {Value(function(w15992, "", 1, {i_93363, self}, 2))}; call(G.call2_4264, undefined, t229766, uint32_t(1)); }), ({ const Value t229767[] = {TX(178), Value(1.8)}; call(G.act_4263, undefined, t229767, uint32_t(2)); }), ({ const Value t229768[] = {Value(90.0), Value(0.4)}; call(G.turn4_4262, undefined, t229768, uint32_t(2)); }), ({ const Value t229769[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229769, uint32_t(2)); }), ({ const Value t229770[] = {Value(180.0), Value(0.4)}; call(G.turn4_4262, undefined, t229770, uint32_t(2)); })}) : listed({({ const Value t229771[] = {TX(1115), Value(2.0)}; call(G.act_4263, undefined, t229771, uint32_t(2)); }), ({ const Value t229772[] = {TX(61), Value(0.4)}; call(G.act_4263, undefined, t229772, uint32_t(2)); })}));
(void)({ const Value t229773 = get(s2_93362, NM(554), SITE(144932)); ({ Arr* t229774 = array(3); t229774->push(add(get(s2_93362, NM(135), SITE(144933)), Value(1.0))); t229774->push(Value(0.0)); spread(t229774, m3_93365); const Value t229774r = invoke(t229773, NM(318), SITE(144934), t229774->a, uint32_t(t229774->n)); keep(t229774); t229774r; }); });
return undefined;
}
// step 138842
Value w15996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93376 = c[0]; Value dt_93377 = c[1]; Value t229812 = c[2]; if (t229812.undef()) t229812 = ({ const Value t229813 = get(t_93376, NM(1755), SITE(144956)); truthy(t229813) ? t229813 : Value(0.0); }); Value nose_93378 = t229812; 
(void)({ const Value t229814 = t_93376; set(self, NM(939), t229814, SITE(144957)); t229814; });
if (!truthy(get(self, NM(3158), SITE(144958)))) {
return undefined;
}
(void)(dt_93377 = Value(Jmin(num(dt_93377), 0.05)));
if (!less(dt_93377, Value(0.0), 1)) {
return undefined;
}
Value g_93379 = get(self, NM(3158), SITE(144959)); Value ps_93380 = get(self, NM(2408), SITE(144960)); double v_93381 = (num(({ const Value t229815 = get(t_93376, NM(1830), SITE(144961)); truthy(t229815) ? t229815 : Value(0.0); })) / 3.6);
if (truthy(get(g_93379, NM(769), SITE(144962)))) {
(void)({ const Value t229816 = self; const Value t229818 = get(t229816, NM(1003), SITE(144963)); const Value t229819 = add(t229818, Value(({ double t229822 = ({ Value t229821 = ({ const Value t229820[] = {Value(((v_93381 - 14.0) / 12.0))}; call(G.ease9_4208, undefined, t229820, uint32_t(1)); }); (num(t229821) - num(get(self, NM(1003), SITE(144964)))); }); (t229822 * Jmin(1.0, (num(dt_93377) * 3.0))); }))); set(t229816, NM(1003), t229819, SITE(144965)); t229819; });
}
double w_93382 = (num(({ const Value t229823 = get(t_93376, NM(2550), SITE(144966)); truthy(t229823) ? t229823 : Value(0.0); })) / 3.6); Value ph_93383 = ({ const Value t229824 = get(t_93376, NM(1756), SITE(144967)); truthy(t229824) ? t229824 : Value(0.0); });
(void)({ const double t229825 = v_93381; set(self, NM(167), Value(t229825), SITE(144968)); t229825; });
if ((!equal(get(self, NM(3418), SITE(144969)), null) && (less(nose_93378, Value((num(get(self, NM(3418), SITE(144970))) - 4.0)), 0) || (less(ph_93383, get(self, NM(3419), SITE(144971)), 0) && less(ph_93383, Value(2.0), 0))))) {
{
(void)({ const Value t229826 = nose_93378; set(self, NM(532), t229826, SITE(144972)); t229826; });
(void)({ const Value t229827 = self; invoke(t229827, NM(1638), SITE(144973), nullptr, uint32_t(0)); });
}
}
bool hurt_93384 = (((less(get(t_93376, NM(1840), SITE(144974)), Value(0.0), 2) || less(get(t_93376, NM(1847), SITE(144975)), Value(0.0), 2)) || less(get(t_93376, NM(2071), SITE(144976)), Value(0.0), 1)) || less(get(t_93376, NM(2378), SITE(144977)), Value(0.0), 2));
if (truthy(({ const Value t229830 = ({ const Value t229829 = ({ const Value t229828 = get(self, NM(3468), SITE(144978)); !truthy(t229828) ? t229828 : Value(!hurt_93384); }); !truthy(t229829) ? t229829 : Value((v_93381 < 1.0)); }); !truthy(t229830) ? t229830 : Value(!truthy(get(self, NM(1982), SITE(144979)))); }))) {
{
(void)({ const Value t229831 = nose_93378; set(self, NM(532), t229831, SITE(144980)); t229831; });
(void)({ const Value t229832 = self; invoke(t229832, NM(1638), SITE(144981), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t229833 = hurt_93384; set(self, NM(3468), Value(t229833), SITE(144982)); t229833; });
if (truthy(({ const Value t229835 = ({ const Value t229834 = get(self, NM(2071), SITE(144983)); !truthy(t229834) ? t229834 : Value(!less(get(t_93376, NM(2071), SITE(144984)), Value(0.0), 1)); }); !truthy(t229835) ? t229835 : Value(less(get(get(self, NM(2071), SITE(144985)), NM(122), SITE(144986)), Value(0.4), 1)); }))) {
{
(void)({ const Value t229836 = null; set(self, NM(2071), t229836, SITE(144987)); t229836; });
(void)({ const Value t229837 = get(self, NM(988), SITE(144988)); ({ const Value t229838[] = {Value(0.0)}; invoke(t229837, NM(161), SITE(144989), t229838, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t229840 = ({ const Value t229839 = get(self, NM(82), SITE(144990)); !truthy(t229839) ? t229839 : Value(less(get(t_93376, NM(1847), SITE(144991)), Value(0.0), 1)); }); !truthy(t229840) ? t229840 : Value(less(get(get(self, NM(82), SITE(144992)), NM(122), SITE(144993)), Value(0.4), 1)); }))) {
{
(void)({ const Value t229841 = null; set(self, NM(82), t229841, SITE(144994)); t229841; });
(void)({ const Value t229842 = get(self, NM(988), SITE(144995)); ({ const Value t229843[] = {Value(0.0)}; invoke(t229842, NM(161), SITE(144996), t229843, uint32_t(1)); }); });
}
}
(void)({ const Value t229844 = nose_93378; set(self, NM(3418), t229844, SITE(144997)); t229844; });
(void)({ const Value t229845 = ph_93383; set(self, NM(3419), t229845, SITE(144998)); t229845; });
(void)({ const Value t229846 = nose_93378; set(self, NM(532), t229846, SITE(144999)); t229846; });
(void)({ const Value t229847 = self; const Value t229849 = get(t229847, NM(123), SITE(145000)); const Value t229850 = add(t229849, dt_93377); set(t229847, NM(123), t229850, SITE(145001)); t229850; });
Value R3_93385 = ({ const Value t229851 = get(self, NM(3447), SITE(145002)); truthy(t229851) ? t229851 : Value(0.0); });
(void)({ const Value t229852 = ps_93380; const Value t229854 = get(t229852, NM(544), SITE(145003)); const Value t229855 = add(t229854, Value(({ double t229857 = ({ Value t229856 = (equal(get(self, NM(1848), SITE(145004)), Value(1.0)) ? Value(v_93381) : add(Value(w_93382), R3_93385)); (num(t229856) * num(dt_93377)); }); (t229857 / num(get(g_93379, NM(126), SITE(145005)))); }))); set(t229852, NM(544), t229855, SITE(145006)); t229855; });
(void)({ const Value t229858 = ps_93380; const Value t229860 = get(t229858, NM(470), SITE(145007)); const Value t229861 = add(t229860, Value(({ double t229863 = ({ Value t229862 = (truthy(get(self, NM(1848), SITE(145008))) ? add(Value(w_93382), R3_93385) : Value(v_93381)); (num(t229862) * num(dt_93377)); }); (t229863 / num(get(g_93379, NM(3162), SITE(145009)))); }))); set(t229858, NM(470), t229861, SITE(145010)); t229861; });
if ((equal(get(self, NM(56), SITE(145011)), TX(8798)) && !truthy(get(self, NM(1982), SITE(145012))))) {
(void)({ const Value t229864 = ps_93380; const Value t229866 = get(t229864, NM(927), SITE(145013)); const Value t229867 = add(t229866, Value(({ double t229870 = (({ double t229869 = (num(({ const Value t229868 = get(t_93376, NM(0), SITE(145014)); truthy(t229868) ? t229868 : Value(0.0); })) * 0.45); (t229869 * G.TAU62_4201); }) / 60.0); (t229870 * num(dt_93377)); }))); set(t229864, NM(927), t229867, SITE(145015)); t229867; });
}
if (!truthy(get(self, NM(422), SITE(145016)))) {
{
Value c2_93386 = get(self, NM(1343), SITE(145017));
(void)({ const double t229871 = 1.0; set(c2_93386, NM(1340), Value(t229871), SITE(145018)); t229871; });
(void)({ const Value t229872 = nose_93378; set(c2_93386, NM(3415), t229872, SITE(145019)); t229872; });
(void)({ const double t229873 = 0.36; set(c2_93386, NM(53), Value(t229873), SITE(145020)); t229873; });
(void)({ const double t229874 = 0.0; set(c2_93386, NM(1001), Value(t229874), SITE(145021)); t229874; });
return undefined;
}
}
(void)({ const double t229876 = ({ double t229875 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(123), SITE(145022))) * 0.31)))); (t229875 + (0.2 * std::sin((num(get(self, NM(123), SITE(145023))) * 0.83)))); }); set(self, NM(273), Value(t229876), SITE(145024)); t229876; });
if (truthy(get(self, NM(1982), SITE(145025)))) {
(void)({ const Value t229877 = self; ({ const Value t229878[] = {dt_93377, t_93376}; invoke(t229877, NM(3469), SITE(145026), t229878, uint32_t(2)); }); });
} else {
(void)({ const double t229879 = 0.0; set(self, NM(237), Value(t229879), SITE(145027)); t229879; });
}
if (less(get(self, NM(422), SITE(145028)), Value(1.0), 1)) {
(void)({ const Value t229880 = get(self, NM(2319), SITE(145029)); ({ const Value t229881[] = {t_93376, dt_93377, add(Value(std::fabs(v_93381)), ({ const Value t229882 = get(self, NM(3470), SITE(145030)); truthy(t229882) ? t229882 : Value(0.0); }))}; invoke(t229880, NM(397), SITE(145031), t229881, uint32_t(3)); }); });
}
(void)({ const Value t229883 = self; ({ const Value t229884[] = {t_93376, dt_93377, Value(v_93381), Value(w_93382)}; invoke(t229883, NM(6), SITE(145032), t229884, uint32_t(4)); }); });
(void)({ const Value t229885 = self; ({ const Value t229886[] = {t_93376, dt_93377, Value(v_93381), Value(w_93382)}; invoke(t229885, NM(1696), SITE(145033), t229886, uint32_t(4)); }); });
(void)({ const Value t229887 = self; ({ const Value t229888[] = {t_93376, dt_93377, Value(v_93381)}; invoke(t229887, NM(2925), SITE(145034), t229888, uint32_t(3)); }); });
(void)({ const Value t229889 = self; ({ const Value t229890[] = {t_93376, dt_93377, Value(v_93381)}; invoke(t229889, NM(465), SITE(145035), t229890, uint32_t(3)); }); });
(void)({ const Value t229891 = self; ({ const Value t229892[] = {dt_93377}; invoke(t229891, NM(2504), SITE(145036), t229892, uint32_t(1)); }); });
(void)({ const Value t229893 = self; ({ const Value t229894[] = {t_93376, dt_93377, Value(v_93381)}; invoke(t229893, NM(893), SITE(145037), t229894, uint32_t(3)); }); });
(void)({ const Value t229895 = self; const Value t229897 = get(t229895, NM(3428), SITE(145038)); const Value t229898 = add(t229897, Value(({ double t229900 = ({ Value t229899 = get(self, NM(3427), SITE(145039)); (num(t229899) - num(get(self, NM(3428), SITE(145040)))); }); (t229900 * Jmin(1.0, (num(dt_93377) * 5.0))); }))); set(t229895, NM(3428), t229898, SITE(145041)); t229898; });
if (truthy(({ const Value t229901 = get(self, NM(1408), SITE(145042)); !truthy(t229901) ? t229901 : Value(less(get(self, NM(3428), SITE(145043)), Value(0.985), 1)); }))) {
{
Value was_93387 = get(self, NM(945), SITE(145044));
(void)({ const Value t229902 = self; const Value t229904 = get(t229902, NM(945), SITE(145045)); const Value t229905 = add(t229904, dt_93377); set(t229902, NM(945), t229905, SITE(145046)); t229905; });
if ((less(was_93387, Value(0.5), 0) && less(get(self, NM(945), SITE(145047)), Value(0.5), 3))) {
{
{ double n3_93388 = 0.0;
for (; (n3_93388 < 7.0); (n3_93388 = (n3_93388 + 1.0))) {
(void)({ const Value t229907 = self; ({ const Value t229908[] = {Value(5.0), Value(({ Value t229910 = ({ Value t229909 = get(self, NM(222), SITE(145048)); add(t229909, get(get(self, NM(851), SITE(145049)), NM(1828), SITE(145050))); }); (num(t229910) - (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t229907, NM(795), SITE(145051), t229908, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t229911 = self; const Value t229913 = get(t229911, NM(1279), SITE(145052)); const Value t229914 = add(t229913, Value(({ double t229916 = ({ Value t229915 = get(self, NM(3426), SITE(145053)); (num(t229915) - num(get(self, NM(1279), SITE(145054)))); }); (t229916 * Jmin(1.0, (num(dt_93377) * 4.0))); }))); set(t229911, NM(1279), t229914, SITE(145055)); t229914; });
(void)({ const double t229917 = 0.0; set(self, NM(2241), Value(t229917), SITE(145056)); t229917; });
{ Value i_93389 = lengthOf(get(self, NM(129), SITE(145057)), SITE(145058));
for (; truthy(({ const double t229919 = num(i_93389); i_93389 = Value((t229919 - 1.0)); t229919; })); ) {
{
Value a2_93390 = ({ Value t229920 = get(self, NM(129), SITE(145059)); element(t229920, i_93389); }); Value u_93391 = get(a2_93390, NM(122), SITE(145060));
(void)({ const Value t229921 = a2_93390; const Value t229923 = get(t229921, NM(1136), SITE(145061)); const Value t229924 = add(t229923, dt_93377); set(t229921, NM(1136), t229924, SITE(145062)); t229924; });
(void)({ const Value t229925 = a2_93390; ({ const Value t229926[] = {dt_93377}; invoke(t229925, NM(397), SITE(145063), t229926, uint32_t(1)); }); });
Value n3_93392 = ({ const Value t229927 = get(a2_93390, NM(221), SITE(145064)); !truthy(t229927) ? t229927 : get(get(a2_93390, NM(221), SITE(145065)), NM(115), SITE(145066)); });
if (equal(n3_93392, TX(766))) {
(void)({ const Value t229928 = self; ({ const Value t229929[] = {a2_93390, dt_93377}; invoke(t229928, NM(3471), SITE(145067), t229929, uint32_t(2)); }); });
}
if (((equal(n3_93392, TX(765)) && less(u_93391, Value(0.5), 2)) && less(get(a2_93390, NM(122), SITE(145068)), Value(0.5), 1))) {
{
(void)({ const Value t229930 = ps_93380; const Value t229932 = get(t229930, NM(3442), SITE(145069)); const Value t229933 = add(t229932, Value(0.22)); set(t229930, NM(3442), t229933, SITE(145070)); t229933; });
(void)({ const Value t229934 = ps_93380; const Value t229936 = get(t229934, NM(3441), SITE(145071)); const double t229937 = (num(t229936) - 0.15); set(t229934, NM(3441), Value(t229937), SITE(145072)); t229937; });
(void)({ const Value t229938 = self; ({ const Value t229939[] = {a2_93390}; invoke(t229938, NM(2271), SITE(145073), t229939, uint32_t(1)); }); });
}
}
if (truthy(get(a2_93390, NM(860), SITE(145074)))) {
(void)({ const Value t229940 = get(self, NM(129), SITE(145075)); ({ const Value t229941[] = {i_93389, Value(1.0)}; invoke(t229940, NM(318), SITE(145076), t229941, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_93383, Value(4.0), 3) || (((less(ph_93383, Value(2.0), 3) || !truthy(get(self, NM(75), SITE(145077)))) && (v_93381 < 0.3)) && (((less(get(t_93376, NM(1840), SITE(145078)), Value(0.0), 2) || less(get(t_93376, NM(1847), SITE(145079)), Value(0.0), 2)) || less(get(t_93376, NM(2378), SITE(145080)), Value(0.0), 2)) || ((less(get(t_93376, NM(2071), SITE(145081)), Value(0.0), 1) && !truthy(get(self, NM(75), SITE(145082)))) && !less(({ const Value t229943 = ({ const Value t229942 = get(t_93376, NM(547), SITE(145083)); !t229942.none() ? t229942 : get(t_93376, NM(2646), SITE(145084)); }); !t229943.none() ? t229943 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(1982), SITE(145085)))) && !truthy(get(self, NM(2340), SITE(145086)))) && !truthy(get(self, NM(1444), SITE(145087)))) && less(({ const Value t229944 = self; const Value t229946 = get(t229944, NM(3425), SITE(145088)); const Value t229947 = add(t229946, dt_93377); set(t229944, NM(3425), t229947, SITE(145089)); t229947; }), Value(0.7), 1))) {
{
(void)({ const bool t229948 = true; set(self, NM(2340), Value(t229948), SITE(145090)); t229948; });
(void)({ const Value t229949 = self; ({ const Value t229950[] = {t_93376}; invoke(t229949, NM(458), SITE(145091), t229950, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t229955 = get(self, NM(2857), SITE(145092)); !truthy(t229955) ? t229955 : Value(less(({ const Value t229951 = get(self, NM(2857), SITE(145093)); const Value t229953 = get(t229951, NM(122), SITE(145094)); const Value t229954 = add(t229953, dt_93377); set(t229951, NM(122), t229954, SITE(145095)); t229954; }), Value(4.2), 1)); }))) {
(void)({ const Value t229956 = null; set(self, NM(2857), t229956, SITE(145096)); t229956; });
}
if (truthy(({ const Value t229965 = ({ const Value t229962 = ({ const Value t229961 = ({ const Value t229960 = ({ const Value t229959 = ({ const Value t229958 = ({ const Value t229957 = get(self, NM(1659), SITE(145097)); !truthy(t229957) ? t229957 : Value(!truthy(get(self, NM(1982), SITE(145098)))); }); !truthy(t229958) ? t229958 : Value(!truthy(get(self, NM(75), SITE(145099)))); }); !truthy(t229959) ? t229959 : Value(less(get(t_93376, NM(2071), SITE(145100)), Value(0.0), 1)); }); !truthy(t229960) ? t229960 : Value(less(get(t_93376, NM(1840), SITE(145101)), Value(0.0), 1)); }); !truthy(t229961) ? t229961 : Value(less(get(t_93376, NM(1847), SITE(145102)), Value(0.0), 1)); }); !truthy(t229962) ? t229962 : Value(less(get(t_93376, NM(2378), SITE(145103)), Value(0.0), 1)); }); !truthy(t229965) ? t229965 : Value(less(({ const Value t229964 = ({ const Value t229963 = get(t_93376, NM(547), SITE(145104)); !t229963.none() ? t229963 : get(t_93376, NM(2646), SITE(145105)); }); !t229964.none() ? t229964 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t229966 = 0.0; set(get(self, NM(129), SITE(145106)), NM(54), Value(t229966), SITE(145107)); t229966; });
(void)({ const Value t229967 = null; set(self, NM(1659), t229967, SITE(145108)); t229967; });
(void)({ const bool t229968 = true; set(ps_93380, NM(1102), Value(t229968), SITE(145109)); t229968; });
(void)({ const double t229970 = ({ const double t229969 = 0.0; set(self, NM(3428), Value(t229969), SITE(145110)); t229969; }); set(self, NM(3427), Value(t229970), SITE(145111)); t229970; });
(void)({ const bool t229971 = false; set(self, NM(2340), Value(t229971), SITE(145112)); t229971; });
(void)({ const double t229972 = 0.0; set(self, NM(3425), Value(t229972), SITE(145113)); t229972; });
}
}
if (truthy(({ const Value t229978 = ({ const Value t229974 = ({ const bool t229973 = less(get(self, NM(422), SITE(145114)), Value(1.0), 1); !t229973 ? Value(t229973) : get(self, NM(1659), SITE(145115)); }); !truthy(t229974) ? t229974 : Value(!truthy(get(self, NM(872), SITE(145116)))); }); !truthy(t229978) ? t229978 : ({ const Value t229977 = get(self, NM(2095), SITE(145117)); truthy(t229977) ? t229977 : ({ const Value t229975 = self; ({ const Value t229976[] = {t_93376}; invoke(t229975, NM(1721), SITE(145118), t229976, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t229979 = self; ({ const Value t229980[] = {dt_93377}; invoke(t229979, NM(3472), SITE(145119), t229980, uint32_t(1)); }); });
}
(void)({ const Value t229981 = self; ({ const Value t229982[] = {t_93376, dt_93377}; invoke(t229981, NM(687), SITE(145120), t229982, uint32_t(2)); }); });
return undefined;
}
// bits 140644
Value w16097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94299 = c[0]; Value q2_94300 = c[1]; 
Value f3_94301 = get(self, NM(509), SITE(147470)); Value B12_94302 = ({ Value t232591; t232591 = ({ const Value t232592 = f3_94301; if (t232592.none()) goto L232590; get(t232592, NM(799), SITE(147471)); }); L232590: t232591; });
if (!truthy(B12_94302)) {
return undefined;
}
Value H6_94303 = ({ const Value t232594 = self; Value t232593 = get(t232594, NM(2880), SITE(147472)); if (!truthy(t232593)) { t232593 = ({ const Value t232595[] = {Value(1500.0)}; construct(G.Heap_3588, t232595, uint32_t(1)); }); set(t232594, NM(2880), t232593, SITE(147473)); } t232593; }); Value e_94304 = get(A3_94299, NM(805), SITE(147474));
(void)({ const double t232596 = 0.0; set(H6_94303, NM(115), Value(t232596), SITE(147475)); t232596; });
Value body3_94305 = get(self, NM(267), SITE(147476)); Value COL2_94306 = made(SHAPE(2220), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_94307 = 0.0;
for (; ({ double t232598 = i_94307; less(Value(t232598), lengthOf(B12_94302, SITE(147477)), 0); }); (void)(i_94307 = (i_94307 + 11.0))) {
if (less(element(B12_94302, (i_94307 + 9.0)), Value(0.0), 1)) {
{
double j_94308 = ((i_94307 / 11.0) * 3.0); Value ty_94309 = element(B12_94302, (i_94307 + 8.0)); Value o_94310 = ({ const Value t232599 = self; ({ const Value t232600[] = {A3_94299, q2_94300, element(B12_94302, i_94307), element(get(f3_94301, NM(623), SITE(147478)), j_94308), element(B12_94302, (i_94307 + 1.0))}; invoke(t232599, NM(53), SITE(147479), t232600, uint32_t(5)); }); }); double dx_94311 = ({ Value t232601 = element(o_94310, 0.0); (num(t232601) - num(element(e_94304, 0.0))); }); double dy_94312 = ({ Value t232602 = element(o_94310, 1.0); (num(t232602) - num(element(e_94304, 1.0))); }); double dz_94313 = ({ Value t232603 = element(o_94310, 2.0); (num(t232603) - num(element(e_94304, 2.0))); }); double d_94314 = ((dx_94311 * dx_94311) + (dz_94313 * dz_94313));
if (((d_94314 > 14400.0) || (d_94314 < 1.4))) {
continue;
}
Value a2_94315 = element(B12_94302, (i_94307 + 6.0)); Value b_94316 = element(B12_94302, (i_94307 + 7.0)); Value c2_94317 = ({ const Value t232604 = element(COL2_94306, ty_94309); truthy(t232604) ? t232604 : body3_94305; }); Value h4_94318 = get(({ const Value t232605 = get(A3_94299, NM(1433), SITE(147480)); ({ const Value t232606[] = {({ Value t232607 = get(q2_94300, NM(53), SITE(147481)); add(t232607, element(B12_94302, i_94307)); }), Value(object())}; invoke(t232605, NM(53), SITE(147482), t232606, uint32_t(2)); }); }), NM(95), SITE(147483)); Value y_94319 = add(h4_94318, ((equal(ty_94309, get(G.BIT_3475, NM(539), SITE(147488))) || equal(ty_94309, get(G.BIT_3475, NM(750), SITE(147489)))) ? Value(({ double t232609 = (0.25 * std::sin(num(element(get(f3_94301, NM(623), SITE(147484)), (j_94308 + 2.0))))); (t232609 + (equal(ty_94309, get(G.BIT_3475, NM(750), SITE(147486))) ? (0.6 * std::sin(num(({ double t232608 = (num(element(B12_94302, (i_94307 + 4.0))) * 0.35); add(Value(t232608), element(get(f3_94301, NM(623), SITE(147485)), (j_94308 + 2.0))); })))) : 0.0)); })) : element(get(f3_94301, NM(623), SITE(147487)), (j_94308 + 2.0)))); Value F6_94320 = listed({Value(std::sin(num(y_94319))), Value(0.0), Value((-std::cos(num(y_94319))))}); Value R3_94321 = listed({Value(std::cos(num(y_94319))), Value(0.0), Value(std::sin(num(y_94319)))});
Value st4_94322 = element(B12_94302, (i_94307 + 9.0)); bool lying5_94323 = less(st4_94322, Value(1.0), 1); bool disc_94324 = (((equal(ty_94309, get(G.BIT_3475, NM(539), SITE(147490))) || equal(ty_94309, get(G.BIT_3475, NM(750), SITE(147491)))) || equal(ty_94309, get(G.BIT_3475, NM(596), SITE(147492)))) || equal(ty_94309, get(G.BIT_3475, NM(35), SITE(147493))));

if (disc_94324) {
{
double wide4_94345 = ((equal(ty_94309, get(G.BIT_3475, NM(596), SITE(147495))) || equal(ty_94309, get(G.BIT_3475, NM(35), SITE(147496)))) ? 0.015 : (equal(ty_94309, get(G.BIT_3475, NM(539), SITE(147494))) ? 0.1 : 0.08)); double N8_94346 = 10.0; Value E12_94347 = F6_94320; Value E2_94348 = (lying5_94323 ? R3_94321 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_94349 = (lying5_94323 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R3_94321); Value rim4_94350 = (equal(ty_94309, get(G.BIT_3475, NM(539), SITE(147498))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_94309, get(G.BIT_3475, NM(750), SITE(147497))) ? null : c2_94317));
{ double n3_94351 = 0.0;
for (; (n3_94351 < N8_94346); (n3_94351 = (n3_94351 + 1.0))) {
{
double t0_94352 = ({ double t232612 = (-num(element(B12_94302, (i_94307 + 4.0)))); (t232612 + (({ double t232611 = n3_94351; (t232611 * G.TAU63_4285); }) / N8_94346)); }); double t1_94353 = (t0_94352 + (G.TAU63_4285 / N8_94346)); double c0_94354 = (std::cos(t0_94352) * num(a2_94315)); double s0_94355 = (std::sin(t0_94352) * num(a2_94315)); double c1_94356 = (std::cos(t1_94353) * num(a2_94315)); double s1_94357 = (std::sin(t1_94353) * num(a2_94315));
(void)({ const Value t232613 = H6_94303; ({ const Value t232614[] = {f16098(c0_94354, s0_94355, (-wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098(c1_94356, s1_94357, (-wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098(c1_94356, s1_94357, wide4_94345, E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098(c0_94354, s0_94355, wide4_94345, E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16099(c2_94317, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_94352))))))}; invoke(t232613, NM(1626), SITE(147499), t232614, uint32_t(5)); }); });
double m3_94358 = (equal(ty_94309, get(G.BIT_3475, NM(750), SITE(147501))) ? 0.58 : (equal(ty_94309, get(G.BIT_3475, NM(539), SITE(147500))) ? 0.66 : 0.02));
for (Walk t232615(listed({Value((-1.0)), Value(1.0)})); t232615.next();) { Value s2_94359 = t232615.now();
{
(void)({ const Value t232616 = H6_94303; ({ const Value t232617[] = {f16098(c0_94354, s0_94355, (num(s2_94359) * wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098(c1_94356, s1_94357, (num(s2_94359) * wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098((c1_94356 * m3_94358), (s1_94357 * m3_94358), (num(s2_94359) * wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098((c0_94354 * m3_94358), (s0_94355 * m3_94358), (num(s2_94359) * wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16099(c2_94317, Value(((equal(ty_94309, get(G.BIT_3475, NM(596), SITE(147502))) || equal(ty_94309, get(G.BIT_3475, NM(35), SITE(147503)))) ? (truthy(double(i32(n3_94351) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t232616, NM(1626), SITE(147504), t232617, uint32_t(5)); }); });
if (truthy(({ const Value t232618 = rim4_94350; !truthy(t232618) ? t232618 : Value(equal(ty_94309, get(G.BIT_3475, NM(539), SITE(147505)))); }))) {
(void)({ const Value t232619 = H6_94303; ({ const Value t232620[] = {f16098((c0_94354 * m3_94358), (s0_94355 * m3_94358), (num(s2_94359) * wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098((c1_94356 * m3_94358), (s1_94357 * m3_94358), (num(s2_94359) * wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098((c1_94356 * 0.05), (s1_94357 * 0.05), ((num(s2_94359) * wide4_94345) * 0.7), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098((c0_94354 * 0.05), (s0_94355 * 0.05), ((num(s2_94359) * wide4_94345) * 0.7), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16099(rim4_94350, Value((truthy(double(i32(n3_94351) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t232619, NM(1626), SITE(147506), t232620, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_94327 = std::sin(num(element(B12_94302, (i_94307 + 4.0)))); double K_94328 = std::cos(num(element(B12_94302, (i_94307 + 4.0)))); Value E1_94329 = listed({Value((num(element(F6_94320, 0.0)) * K_94328)), Value(S37_94327), Value((num(element(F6_94320, 2.0)) * K_94328))}); Value E3_94330 = listed({Value(((-num(element(F6_94320, 0.0))) * S37_94327)), Value(K_94328), Value(((-num(element(F6_94320, 2.0))) * S37_94327))}); double across2_94331 = (equal(ty_94309, get(G.BIT_3475, NM(3161), SITE(147515))) ? (num(get(get(self, NM(128), SITE(147507)), NM(4), SITE(147508))) * 0.46) : (equal(ty_94309, get(G.BIT_3475, NM(581), SITE(147514))) ? 0.8 : ((((equal(ty_94309, get(G.BIT_3475, NM(715), SITE(147510))) || equal(ty_94309, get(G.BIT_3475, NM(3160), SITE(147511)))) || equal(ty_94309, get(G.BIT_3475, NM(3449), SITE(147512)))) || equal(ty_94309, get(G.BIT_3475, NM(1407), SITE(147513)))) ? (num(b_94316) * 0.7) : (equal(ty_94309, get(G.BIT_3475, NM(1169), SITE(147509))) ? 0.07 : (num(a2_94315) * 0.42))))); double L1_94332 = (equal(ty_94309, get(G.BIT_3475, NM(3161), SITE(147516))) ? 0.1 : (num(a2_94315) * 0.5)); double t_94333 = (equal(ty_94309, get(G.BIT_3475, NM(266), SITE(147518))) ? 0.003 : (equal(ty_94309, get(G.BIT_3475, NM(3156), SITE(147517))) ? 0.008 : Jmin(0.05, (num(b_94316) * 0.5)))); Value tone3_94334 = ({ const Value t232621[] = {Value((0.86 + (0.2 * num(element(E3_94330, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp19_4282, undefined, t232621, uint32_t(3)); });
double skew_94335 = ((equal(ty_94309, get(G.BIT_3475, NM(3156), SITE(147519))) || equal(ty_94309, get(G.BIT_3475, NM(266), SITE(147520)))) ? 0.45 : 0.0);
(void)({ const Value t232622 = H6_94303; ({ const Value t232623[] = {f16098((-L1_94332), (-across2_94331), t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098(L1_94332, ((-across2_94331) * (1.0 - skew_94335)), t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098((L1_94332 * (1.0 - skew_94335)), across2_94331, t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098(((-L1_94332) * 0.8), (across2_94331 * 0.8), t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16099(c2_94317, tone3_94334)}; invoke(t232622, NM(1626), SITE(147521), t232623, uint32_t(5)); }); });
if (!equal(ty_94309, get(G.BIT_3475, NM(266), SITE(147522)))) {
{
(void)({ const Value t232624 = H6_94303; ({ const Value t232625[] = {f16098((-L1_94332), (-across2_94331), (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098(L1_94332, ((-across2_94331) * (1.0 - skew_94335)), (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098((L1_94332 * (1.0 - skew_94335)), across2_94331, (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098(((-L1_94332) * 0.8), (across2_94331 * 0.8), (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), ({ Value t232626 = (equal(ty_94309, get(G.BIT_3475, NM(3156), SITE(147523))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_94317); f16099(t232626, Value((num(tone3_94334) * 0.7))); })}; invoke(t232624, NM(1626), SITE(147524), t232625, uint32_t(5)); }); });
if ((t_94333 > 0.01)) {
{
(void)({ const Value t232627 = H6_94303; ({ const Value t232628[] = {f16098((-L1_94332), (-across2_94331), (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098((-L1_94332), (-across2_94331), t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098(((-L1_94332) * 0.8), (across2_94331 * 0.8), t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098(((-L1_94332) * 0.8), (across2_94331 * 0.8), (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16099(c2_94317, Value(0.8))}; invoke(t232627, NM(1626), SITE(147525), t232628, uint32_t(5)); }); });
(void)({ const Value t232629 = H6_94303; ({ const Value t232630[] = {f16098(L1_94332, ((-across2_94331) * (1.0 - skew_94335)), (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098(L1_94332, ((-across2_94331) * (1.0 - skew_94335)), t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098((L1_94332 * (1.0 - skew_94335)), across2_94331, t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098((L1_94332 * (1.0 - skew_94335)), across2_94331, (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16099(c2_94317, Value(0.7))}; invoke(t232629, NM(1626), SITE(147526), t232630, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_94303, NM(115), SITE(147527)))) {
return undefined;
}
(void)({ const Value t232631 = get(A3_94299, NM(312), SITE(147528)); ({ const Value t232632[] = {TX(1763)}; invoke(t232631, NM(599), SITE(147529), t232632, uint32_t(1)); }); });
(void)({ const Value t232633 = get(A3_94299, NM(312), SITE(147530)); ({ const Value t232634[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t232633, NM(179), SITE(147531), t232634, uint32_t(2)); }); });
(void)({ const Value t232635 = get(A3_94299, NM(312), SITE(147532)); ({ const Value t232636[] = {TX(2490), Value(1.0)}; invoke(t232635, NM(179), SITE(147533), t232636, uint32_t(2)); }); });
(void)({ const Value t232637 = get(A3_94299, NM(312), SITE(147534)); ({ const Value t232638[] = {TX(1763), get(H6_94303, NM(181), SITE(147535)), Value((num(get(H6_94303, NM(115), SITE(147536))) * 6.0))}; invoke(t232637, NM(790), SITE(147537), t232638, uint32_t(3)); }); });
return undefined;
}
// paint 141152
Value w16148(const Call& c) { (void)c;     Value v_94601 = c[0]; 
return ({ const Value t233340 = v_94601; ({ const Value t233341[] = {Value(function(w16149, "", 2, {}, 2))}; invoke(t233340, NM(16), SITE(148234), t233341, uint32_t(1)); }); });
}
// has6 141899
Value w16199(const Call& c) { Globals& G = *now_; (void)c;     Value i_94915 = c[0]; 
return Value(!!truthy(element(G.BOOK_4312, i_94915)));
}
// all4 141952
Value w16219(const Call& c) { Globals& G = *now_; (void)c;      
Value d_94938 = ({ const Value t234427[] = {G.G15_4329, null}; call(G.read4_4331, undefined, t234427, uint32_t(2)); });
return (truthy(({ const Value t234431 = d_94938; !truthy(t234431) ? t234431 : ({ Value t234429; t234429 = ({ const Value t234430 = get(d_94938, NM(74), SITE(149310)); if (t234430.none()) goto L234428; lengthOf(t234430, SITE(149311)); }); L234428: t234429; }); })) ? d_94938 : made(SHAPE(2254), {Value(0.0), Value(1.0), listed({made(SHAPE(2255), {Value(0.0), TX(13822), Value(0.0)})})}));
}
// function 142004
Value w16239(const Call& c) { Globals& G = *now_; (void)c;     Value k_94964 = c[0]; 
return listed({({ const Value t234517 = k_94964; ({ const Value t234518[] = {lengthOf(({ const Value t234519[] = {get(G.D7_4338, NM(939), SITE(149383))}; call(G.pre_4334, undefined, t234519, uint32_t(1)); }), SITE(149384))}; invoke(t234517, NM(211), SITE(149385), t234518, uint32_t(1)); }); }), ({ const Value t234520 = global(NM(3538), SITE(149386)); ({ const Value t234521[] = {k_94964}; invoke(t234520, NM(3539), SITE(149387), t234521, uint32_t(1)); }); })});
}
// awake 142766
Value w16321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2329), SITE(150126)), Value(0.004), 1) && less(get(self, NM(3578), SITE(150127)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3577), SITE(150128)), SITE(150129)), Value(0.0), 1)));
}
// function 143791
Value w16486(const Call& c) { Globals& G = *now_; (void)c;     Value e_95568 = c[0]; 
return Value((({ double t237175 = ({ Value t237172 = ({ const Value t237169 = e_95568; ({ const Value t237170[] = {TX(199)}; invoke(t237169, NM(53), SITE(151753), t237170, uint32_t(1)); }); }); (num(t237172) * (truthy(({ const Value t237171[] = {e_95568, TX(2055), TX(54)}; call(G.at12_4391, undefined, t237171, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t237175 * num(({ const Value t237173 = e_95568; ({ const Value t237174[] = {Value((-3.0)), Value(3.0)}; invoke(t237173, NM(377), SITE(151754), t237174, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143827
Value w16519(const Call& c) { (void)c;     Value e_95601 = c[0]; 
return Value((({ Value t237374 = ({ Value t237371 = ({ const Value t237367 = e_95601; ({ const Value t237368[] = {TX(182), TX(52)}; invoke(t237367, NM(53), SITE(151848), t237368, uint32_t(2)); }); }); add(t237371, Value((0.5 * num(({ const Value t237369 = e_95601; ({ const Value t237370[] = {Value(500.0)}; invoke(t237369, NM(197), SITE(151849), t237370, uint32_t(1)); }); }))))); }); (num(t237374) * num(({ Value t237373 = ({ Value t237372 = get(e_95601, NM(326), SITE(151850)); add(t237372, get(e_95601, NM(3664), SITE(151851))); }); add(t237373, Value((0.1 * num(get(e_95601, NM(263), SITE(151852)))))); }))); }) * 1.1));
}
// function 143855
Value w16545(const Call& c) { Globals& G = *now_; (void)c;     Value e_95627 = c[0]; 
return Value((({ double t237556 = ({ Value t237553 = ({ const Value t237550[] = {e_95627, TX(14042), TX(175), TX(14040), TX(2022), TX(14041)}; call(G.at12_4391, undefined, t237550, uint32_t(6)); }); (num(t237553) * num(({ const Value t237551 = e_95627; ({ const Value t237552[] = {Value((-2.0)), Value(3.0)}; invoke(t237551, NM(377), SITE(151936), t237552, uint32_t(2)); }); }))); }); (t237556 * num(({ const Value t237554 = e_95627; ({ const Value t237555[] = {Value(112.0), Value(206.0)}; invoke(t237554, NM(395), SITE(151937), t237555, uint32_t(2)); }); }))); }) * 1.1));
}
// function 143910
Value w16596(const Call& c) { (void)c;     Value e_95678 = c[0]; 
return Value(((equal(get(e_95678, NM(419), SITE(152119)), TX(156)) || equal(get(e_95678, NM(419), SITE(152120)), TX(1410))) ? 0.35 : 0.0));
}
// function 143916
Value w16601(const Call& c) { Globals& G = *now_; (void)c;     Value e_95683 = c[0]; 
return Value(({ double t237977 = ({ Value t237976 = ({ const Value t237973[] = {e_95683}; call(G.wet4_4399, undefined, t237973, uint32_t(1)); }); (num(t237976) * num(({ const Value t237974 = e_95683; ({ const Value t237975[] = {TX(1854), TX(8156), TX(2047), TX(1799), TX(14020), TX(14003)}; invoke(t237974, NM(53), SITE(152127), t237975, uint32_t(6)); }); }))); }); (t237977 * double(less(get(e_95683, NM(104), SITE(152128)), Value(1.0), 1))); }));
}
// function 144145
Value w16768(const Call& c) { (void)c;     Value e_95858 = c[0]; 
return Value(({ double t239001 = ({ double t239000 = ({ Value t238997 = ({ const Value t238993 = e_95858; ({ const Value t238994[] = {Value(90.0), Value(195.0)}; invoke(t238993, NM(395), SITE(152664), t238994, uint32_t(2)); }); }); (num(t238997) * num(({ const Value t238995 = e_95858; ({ const Value t238996[] = {Value((-3.0)), Value(3.0)}; invoke(t238995, NM(377), SITE(152665), t238996, uint32_t(2)); }); }))); }); (t239000 * num(({ const Value t238998 = e_95858; ({ const Value t238999[] = {TX(1854)}; invoke(t238998, NM(53), SITE(152666), t238999, uint32_t(1)); }); }))); }); (t239001 * double(less(get(e_95858, NM(182), SITE(152667)), Value(1700.0), 0))); }));
}
// clear 144166
Value w16792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t239154 = 0.0; set(self, NM(122), Value(t239154), SITE(152761)); t239154; });
(void)({ const Value t239155 = Value(array()); set(self, NM(790), t239155, SITE(152762)); t239155; });
(void)({ const Value t239156 = Value(array()); set(self, NM(1947), t239156, SITE(152763)); t239156; });
(void)({ const Value t239157 = construct(global(NM(396), SITE(152764)), nullptr, uint32_t(0)); set(self, NM(2876), t239157, SITE(152765)); t239157; });
(void)({ const Value t239158 = construct(global(NM(396), SITE(152766)), nullptr, uint32_t(0)); set(self, NM(12), t239158, SITE(152767)); t239158; });
(void)({ const Value t239159 = construct(global(NM(396), SITE(152768)), nullptr, uint32_t(0)); set(self, NM(3667), t239159, SITE(152769)); t239159; });
(void)({ const Value t239160 = Value(array()); set(self, NM(3668), t239160, SITE(152770)); t239160; });
(void)({ const double t239161 = 0.0; set(self, NM(3347), Value(t239161), SITE(152771)); t239161; });
(void)({ const double t239162 = 0.0; set(self, NM(494), Value(t239162), SITE(152772)); t239162; });
(void)({ const double t239164 = (8.0 + (20.0 * num(({ const Value t239163 = self; invoke(t239163, NM(1269), SITE(152773), nullptr, uint32_t(0)); })))); set(self, NM(458), Value(t239164), SITE(152774)); t239164; });
(void)({ const double t239165 = 0.0; set(self, NM(523), Value(t239165), SITE(152775)); t239165; });
(void)({ const double t239166 = (-9.0); set(self, NM(91), Value(t239166), SITE(152776)); t239166; });
(void)({ const double t239167 = (-1000000000.0); set(self, NM(3669), Value(t239167), SITE(152777)); t239167; });
(void)({ const bool t239168 = false; set(self, NM(3670), Value(t239168), SITE(152778)); t239168; });
(void)({ const Value t239169 = null; set(self, NM(1647), t239169, SITE(152779)); t239169; });
(void)({ const double t239170 = (-1000000000.0); set(self, NM(1338), Value(t239170), SITE(152780)); t239170; });
(void)({ const double t239171 = (-1000000000.0); set(self, NM(2818), Value(t239171), SITE(152781)); t239171; });
(void)({ const Value t239172 = Value(array()); set(self, NM(86), t239172, SITE(152782)); t239172; });
(void)({ const Value t239173 = null; set(self, NM(216), t239173, SITE(152783)); t239173; });
(void)({ const double t239174 = 0.0; set(self, NM(797), Value(t239174), SITE(152784)); t239174; });
(void)({ const double t239175 = 0.0; set(self, NM(3660), Value(t239175), SITE(152785)); t239175; });
(void)({ const Value t239176 = Value(object()); set(self, NM(1977), t239176, SITE(152786)); t239176; });
(void)({ const Value t239177 = Value(object()); set(self, NM(3671), t239177, SITE(152787)); t239177; });
(void)({ const double t239178 = 0.0; set(self, NM(3672), Value(t239178), SITE(152788)); t239178; });
(void)({ const Value t239179 = null; set(self, NM(3673), t239179, SITE(152789)); t239179; });
(void)({ const Value t239180 = null; set(self, NM(379), t239180, SITE(152790)); t239180; });
(void)({ const double t239182 = (70.0 + (90.0 * num(({ const Value t239181 = self; invoke(t239181, NM(1269), SITE(152791), nullptr, uint32_t(0)); })))); set(self, NM(388), Value(t239182), SITE(152792)); t239182; });
(void)({ const Value t239183 = Value(array()); set(self, NM(208), t239183, SITE(152793)); t239183; });
(void)({ const double t239184 = 3.0; set(self, NM(857), Value(t239184), SITE(152794)); t239184; });
(void)({ const Value t239186 = ({ const Value t239185 = get(self, NM(1755), SITE(152795)); !t239185.none() ? t239185 : Value(0.0); }); set(self, NM(1755), t239186, SITE(152796)); t239186; });
return undefined;
}
// function 144401
Value w16822(const Call& c) { (void)c;   const Value g_95995 = c.fn->held_()[0];  Value r4_95996 = c[0]; 
return Value(equal(get(r4_95996, NM(909), SITE(153196)), g_95995));
}
// gem 144614
Value w16854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96120 = c[0]; 
Value t_96121 = get(self, NM(122), SITE(153573)); Value e_96122 = get(self, NM(216), SITE(153574));
if (truthy(({ const Value t240033 = ({ const bool t240032 = less(get(self, NM(523), SITE(153575)), Value(1.0), 0); t240032 ? Value(t240032) : get(o_96120, NM(2322), SITE(153576)); }); truthy(t240033) ? t240033 : get(e_96122, NM(453), SITE(153577)); }))) {
{
(void)({ const Value t240034 = null; set(self, NM(3673), t240034, SITE(153578)); t240034; });
return undefined;
}
}
if (equal(get(self, NM(3673), SITE(153579)), null)) {
(void)({ const Value t240038 = ({ Value t240037 = add(add(t_96121, Value(Jmax(0.0, (num(add(({ const Value t240035 = get(self, NM(3695), SITE(153580)); !t240035.none() ? t240035 : Value((-1000000000.0)); }), Value(420.0))) - num(t_96121))))), Value(280.0)); add(t240037, Value((300.0 * num(({ const Value t240036 = self; invoke(t240036, NM(1269), SITE(153581), nullptr, uint32_t(0)); }))))); }); set(self, NM(3673), t240038, SITE(153582)); t240038; });
}
if (less(t_96121, get(self, NM(3673), SITE(153583)), 0)) {
return undefined;
}
Value W8_96123 = Value(array());
Value sum5_96124 = Value(0.0);
for (Keys t240039(G.VOX_4417); t240039.next();) { Value v_96126 = t240039.now();
if (truthy(({ const Value t240043 = get(element(element(G.VOX_4417, v_96126), 7.0), NM(3685), SITE(153584)); !truthy(t240043) ? t240043 : Value(((num(t_96121) - num(({ const Value t240042 = ({ const Value t240040 = get(self, NM(12), SITE(153585)); ({ const Value t240041[] = {v_96126}; invoke(t240040, NM(176), SITE(153586), t240041, uint32_t(1)); }); }); !t240042.none() ? t240042 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_96127 = ({ const Value t240044 = self; ({ const Value t240045[] = {v_96126}; invoke(t240044, NM(1889), SITE(153587), t240045, uint32_t(1)); }); });
if (less(w_96127, Value(0.1), 1)) {
{
(void)({ const Value t240046 = W8_96123; ({ const Value t240047[] = {listed({v_96126, w_96127})}; invoke(t240046, NM(2), SITE(153588), t240047, uint32_t(1)); }); });
(void)(sum5_96124 = add(sum5_96124, w_96127));
}
}
}
}
}
(void)({ const Value t240049 = add(t_96121, Value((truthy(lengthOf(W8_96123, SITE(153590))) ? (420.0 + (480.0 * num(({ const Value t240048 = self; invoke(t240048, NM(1269), SITE(153589), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3673), t240049, SITE(153591)); t240049; });
if (!truthy(lengthOf(W8_96123, SITE(153592)))) {
return undefined;
}
double q2_96125 = ({ Value t240051 = ({ const Value t240050 = self; invoke(t240050, NM(1269), SITE(153593), nullptr, uint32_t(0)); }); (num(t240051) * num(sum5_96124)); });
for (Walk t240052(W8_96123); t240052.next();) { const Value t240053 = listOf(t240052.now()); Value v_96128 = element(t240053, 0.0); Value w_96129 = element(t240053, 1.0);
if (((q2_96125 = (q2_96125 - num(w_96129))) <= 0.0)) {
{
(void)({ const Value t240054 = get(self, NM(12), SITE(153594)); ({ const Value t240055[] = {v_96128, t_96121}; invoke(t240054, NM(179), SITE(153595), t240055, uint32_t(2)); }); });
(void)({ const Value t240056 = t_96121; set(self, NM(3695), t240056, SITE(153596)); t240056; });
(void)({ const Value t240057 = self; ({ const Value t240058[] = {v_96128, Value(1.0)}; invoke(t240057, NM(17), SITE(153597), t240058, uint32_t(2)); }); });
(void)({ Value t240060; t240060 = ({ const Value t240061 = self; const Value t240062 = get(t240061, NM(1913), SITE(153598)); if (t240062.none()) goto L240059; ({ const Value t240063[] = {made(SHAPE(2302), {t_96121, v_96128})}; call(t240062, t240061, t240063, uint32_t(1)); }); }); L240059: t240060; });
break;
}
}
}
return undefined;
}
// live_ 145066
static Sleeper g16900(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_96312 = c[0]; Value b_96313 = c[1]; 
Value all6_96314 = ({ const Value t240796 = self; ({ const Value t240797[] = {get(q2_96312, NM(135), SITE(154283))}; invoke(t240796, NM(904), SITE(154284), t240797, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_96314, SITE(154285))) || !truthy(({ const Value t240798 = self; invoke(t240798, NM(3629), SITE(154286), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t240799 = self; invoke(t240799, NM(3449), SITE(154287), nullptr, uint32_t(0)); });
Value c2_96315 = get(self, NM(1992), SITE(154288)); Value buf2_96316 = (co_await Wait{({ const Value t240800 = self; ({ const Value t240801[] = {element(all6_96314, double(i32(({ Value t240803 = ({ const Value t240802 = self; invoke(t240802, NM(1269), SITE(154289), nullptr, uint32_t(0)); }); (num(t240803) * num(lengthOf(all6_96314, SITE(154290)))); })) | i32(0.0)))}; invoke(t240800, NM(3647), SITE(154291), t240801, uint32_t(1)); }); })});
if (truthy(({ const Value t240805 = ({ const bool t240804 = !truthy(buf2_96316); t240804 ? Value(t240804) : get(b_96313, NM(2132), SITE(154292)); }); truthy(t240805) ? t240805 : Value(!equal(c2_96315, get(self, NM(1992), SITE(154293)))); }))) {
co_return undefined;
}
Value s2_96317 = ({ const Value t240806 = c2_96315; invoke(t240806, NM(3648), SITE(154294), nullptr, uint32_t(0)); }); Value g_96318 = ({ const Value t240807 = c2_96315; invoke(t240807, NM(3643), SITE(154295), nullptr, uint32_t(0)); });
(void)({ const Value t240808 = buf2_96316; set(s2_96317, NM(1662), t240808, SITE(154296)); t240808; });
(void)({ const bool t240809 = true; set(s2_96317, NM(937), Value(t240809), SITE(154297)); t240809; });
(void)({ const double t240810 = 0.0; set(get(g_96318, NM(627), SITE(154298)), NM(495), Value(t240810), SITE(154299)); t240810; });
(void)({ const Value t240811 = s2_96317; ({ const Value t240812[] = {g_96318}; invoke(t240811, NM(3635), SITE(154300), t240812, uint32_t(1)); }); });
if (truthy(get(c2_96315, NM(3653), SITE(154301)))) {
{
(void)({ const Value t240814 = ({ const Value t240813 = c2_96315; invoke(t240813, NM(3653), SITE(154302), nullptr, uint32_t(0)); }); set(b_96313, NM(741), t240814, SITE(154303)); t240814; });
(void)({ const Value t240815 = g_96318; ({ const Value t240816[] = {get(b_96313, NM(741), SITE(154304))}; invoke(t240815, NM(3635), SITE(154305), t240816, uint32_t(1)); }); });
(void)({ const Value t240817 = get(b_96313, NM(741), SITE(154306)); ({ const Value t240818[] = {get(self, NM(284), SITE(154307))}; invoke(t240817, NM(3635), SITE(154308), t240818, uint32_t(1)); }); });
}
} else {
(void)({ const Value t240819 = g_96318; ({ const Value t240820[] = {get(self, NM(284), SITE(154309))}; invoke(t240819, NM(3635), SITE(154310), t240820, uint32_t(1)); }); });
}
(void)({ const Value t240821 = s2_96317; invoke(t240821, NM(932), SITE(154311), nullptr, uint32_t(0)); });
(void)({ const Value t240822 = s2_96317; set(b_96313, NM(845), t240822, SITE(154312)); t240822; });
(void)({ const Value t240823 = g_96318; set(b_96313, NM(627), t240823, SITE(154313)); t240823; });
co_return undefined;
}
Value w16900(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16900(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pump 145096
Value w16902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_96322 = c[0]; Value filling_96323 = c[1]; Value litres_96324 = c[2]; 
Value f3_96325 = get(self, NM(3709), SITE(154322)); bool still12_96326 = less(get(self, NM(1830), SITE(154323)), Value(3.0), 0); bool moon3_96327 = equal(get(self, NM(78), SITE(154324)), TX(1577)); bool old3_96328 = (equal(get(self, NM(78), SITE(154325)), TX(34)) || equal(get(self, NM(78), SITE(154326)), TX(33))); Value on13_96329 = ({ const Value t240829 = filling_96323; truthy(t240829) ? t240829 : Value(equal(state4_96322, TX(657))); }); Value C5_96330 = Value(function(w16903, "C5", 2, {self}, 2));
bool lane3_96331 = (equal(state4_96322, TX(26)) || equal(state4_96322, TX(2748)));
if ((((((old3_96328 && lane3_96331) && !equal(get(self, NM(1200), SITE(154327)), TX(26))) && less(get(self, NM(1830), SITE(154328)), Value(1.0), 1)) && less(get(self, NM(197), SITE(154329)), Value(0.55), 1)) && ({ Value t240831 = get(self, NM(122), SITE(154330)); less(t240831, ({ const Value t240830 = get(get(self, NM(458), SITE(154331)), NM(698), SITE(154332)); !t240830.none() ? t240830 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t240833 = get(self, NM(458), SITE(154334)); ({ const Value t240832 = add(get(self, NM(122), SITE(154333)), Value(20.0)); set(t240833, NM(698), t240832, SITE(154335)); t240832; }); });
(void)({ const Value t240834 = self; ({ const Value t240835[] = {TX(680), Value(0.1), Value((-13.0)), made(SHAPE(2278), {Value(0.2), Value(0.2)})}; invoke(t240834, NM(3622), SITE(154336), t240835, uint32_t(4)); }); });
(void)({ const Value t240836 = TX(26); set(self, NM(1200), t240836, SITE(154337)); t240836; });
}
} else {
if (!lane3_96331) {
(void)({ const Value t240837 = state4_96322; set(self, NM(1200), t240837, SITE(154338)); t240837; });
}
}
if (truthy(({ const bool t240838 = !truthy(f3_96325); !t240838 ? Value(t240838) : on13_96329; }))) {
{
(void)({ const Value t240839 = made(SHAPE(2328), {Value(still12_96326), Value(false), Value(0.0), Value(0.0), get(self, NM(122), SITE(154339))}); set(self, NM(3709), t240839, SITE(154340)); t240839; });
if (moon3_96327) {
(void)({ const Value t240840[] = {TX(1130), Value(0.2), Value((-14.0))}; call(C5_96330, undefined, t240840, uint32_t(3)); });
}
if (still12_96326) {
{
(void)({ const Value t240841[] = {TX(468), Value(0.05), Value((-11.0))}; call(C5_96330, undefined, t240841, uint32_t(3)); });
(void)({ const Value t240842[] = {TX(120), Value(0.6), Value((-9.0))}; call(C5_96330, undefined, t240842, uint32_t(3)); });
(void)({ const Value t240843[] = {TX(14112), Value(1.65), Value((-8.0))}; call(C5_96330, undefined, t240843, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_96325)) {
return undefined;
}
if (truthy(({ const Value t240844 = filling_96323; !truthy(t240844) ? t240844 : Value(!truthy(get(f3_96325, NM(101), SITE(154341)))); }))) {
{
(void)({ const bool t240845 = true; set(f3_96325, NM(101), Value(t240845), SITE(154342)); t240845; });
if (!truthy(get(f3_96325, NM(2136), SITE(154343)))) {
(void)({ const Value t240846[] = {TX(14113), Value(0.0), Value((-10.0))}; call(C5_96330, undefined, t240846, uint32_t(3)); });
}
(void)({ const bool t240847 = true; set(f3_96325, NM(2136), Value(t240847), SITE(154344)); t240847; });
(void)({ const Value t240848 = get(self, NM(122), SITE(154345)); set(f3_96325, NM(2796), t240848, SITE(154346)); t240848; });
}
}
if (truthy(({ const Value t240850 = ({ const Value t240849 = filling_96323; !truthy(t240849) ? t240849 : Value(less(litres_96324, Value(0.0), 1)); }); !truthy(t240850) ? t240850 : Value(less(litres_96324, Value(5.0), 0)); }))) {
{
(void)({ const Value t240851 = f3_96325; const Value t240853 = get(t240851, NM(2102), SITE(154347)); const Value t240854 = add(t240853, litres_96324); set(t240851, NM(2102), t240854, SITE(154348)); t240854; });
(void)({ const Value t240855 = f3_96325; const Value t240857 = get(t240855, NM(785), SITE(154349)); const Value t240858 = add(t240857, litres_96324); set(t240855, NM(785), t240858, SITE(154350)); t240858; });
if (truthy(({ const Value t240861 = ({ const bool t240859 = old3_96328; !t240859 ? Value(t240859) : get(f3_96325, NM(523), SITE(154351)); }); !truthy(t240861) ? t240861 : Value(({ Value t240860 = get(f3_96325, NM(785), SITE(154352)); less(t240860, Value(G.GALLON_4425), 3); })); }))) {
{
(void)({ const Value t240862 = f3_96325; const Value t240864 = get(t240862, NM(785), SITE(154353)); const double t240865 = (num(t240864) - G.GALLON_4425); set(t240862, NM(785), Value(t240865), SITE(154354)); t240865; });
(void)({ const Value t240866[] = {TX(14114), Value(0.0), Value((-17.0)), made(SHAPE(2329), {Value(0.1)})}; call(C5_96330, undefined, t240866, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t240867 = get(f3_96325, NM(101), SITE(154355)); !truthy(t240867) ? t240867 : Value(!truthy(filling_96323)); }))) {
{
(void)({ const bool t240868 = false; set(f3_96325, NM(101), Value(t240868), SITE(154356)); t240868; });
(void)({ const Value t240871 = ({ const Value t240869 = get(self, NM(445), SITE(154357)); ({ const Value t240870[] = {Value(function(w16904, "", 1, {}, 2))}; invoke(t240869, NM(52), SITE(154358), t240870, uint32_t(1)); }); }); set(self, NM(445), t240871, SITE(154359)); t240871; });
(void)({ const Value t240872[] = {TX(14115), Value(0.0), Value((-10.0))}; call(C5_96330, undefined, t240872, uint32_t(3)); });
(void)({ const Value t240873 = get(self, NM(122), SITE(154360)); set(f3_96325, NM(479), t240873, SITE(154361)); t240873; });
}
}
if (truthy(({ const bool t240874 = !still12_96326; !t240874 ? Value(t240874) : get(f3_96325, NM(523), SITE(154362)); }))) {
{
(void)({ const Value t240877 = ({ const Value t240875 = get(self, NM(445), SITE(154363)); ({ const Value t240876[] = {Value(function(w16905, "", 1, {}, 2))}; invoke(t240875, NM(52), SITE(154364), t240876, uint32_t(1)); }); }); set(self, NM(445), t240877, SITE(154365)); t240877; });
(void)({ const Value t240878 = null; set(self, NM(3709), t240878, SITE(154366)); t240878; });
return undefined;
}
}
if ((!truthy(on13_96329) && !truthy(get(f3_96325, NM(382), SITE(154367))))) {
{
(void)({ const bool t240879 = true; set(f3_96325, NM(382), Value(t240879), SITE(154368)); t240879; });
(void)({ const Value t240882 = ({ const Value t240880 = get(self, NM(445), SITE(154369)); ({ const Value t240881[] = {Value(function(w16906, "", 1, {}, 2))}; invoke(t240880, NM(52), SITE(154370), t240881, uint32_t(1)); }); }); set(self, NM(445), t240882, SITE(154371)); t240882; });
if (truthy(get(f3_96325, NM(523), SITE(154372)))) {
{
if (truthy(({ const Value t240884 = ({ const Value t240883 = get(f3_96325, NM(2136), SITE(154373)); !truthy(t240883) ? t240883 : Value(less(get(f3_96325, NM(2102), SITE(154374)), Value(1.0), 1)); }); !truthy(t240884) ? t240884 : Value(!moon3_96327); }))) {
(void)({ const Value t240885[] = {TX(14116), Value(1.0), Value((-20.0))}; call(C5_96330, undefined, t240885, uint32_t(3)); });
}
if (truthy(({ const Value t240887 = get(f3_96325, NM(2136), SITE(154375)); truthy(t240887) ? t240887 : Value((({ Value t240886 = get(self, NM(122), SITE(154376)); (num(t240886) - num(get(f3_96325, NM(100), SITE(154377)))); }) > 1.6)); }))) {
{
(void)({ const Value t240888[] = {TX(2743), Value(1.5), Value((-9.0))}; call(C5_96330, undefined, t240888, uint32_t(3)); });
(void)({ const Value t240889[] = {TX(2111), Value(2.7), Value((-9.0))}; call(C5_96330, undefined, t240889, uint32_t(3)); });
(void)({ const Value t240890[] = {TX(1405), Value(4.1), Value((-10.0))}; call(C5_96330, undefined, t240890, uint32_t(3)); });
}
}
if (moon3_96327) {
(void)({ const Value t240891[] = {TX(1130), Value(5.0), Value((-14.0))}; call(C5_96330, undefined, t240891, uint32_t(3)); });
}
}
}
(void)({ const Value t240893 = ({ Value t240892 = get(self, NM(122), SITE(154378)); add(t240892, Value((truthy(get(f3_96325, NM(523), SITE(154379))) ? 5.5 : 1.0))); }); set(f3_96325, NM(75), t240893, SITE(154380)); t240893; });
}
}
if (truthy(on13_96329)) {
(void)({ const bool t240894 = false; set(f3_96325, NM(382), Value(t240894), SITE(154381)); t240894; });
} else {
if (({ Value t240896 = get(self, NM(122), SITE(154382)); less(t240896, ({ const Value t240895 = get(f3_96325, NM(75), SITE(154383)); !t240895.none() ? t240895 : Value(0.0); }), 1); })) {
(void)({ const Value t240897 = null; set(self, NM(3709), t240897, SITE(154384)); t240897; });
}
}
return undefined;
}
// function 145250
Value w16915(const Call& c) { (void)c;   const Value H6_96362 = c.fn->held_()[0];  Value k2_96377 = c[0]; 
return element(element(H6_96362, k2_96377), 0.0);
}
// function 146483
Value w17096(const Call& c) { (void)c;     Value c2_97000 = c[0]; 
return ({ const Value t243016 = get(c2_97000, NM(2330), SITE(156309)); !t243016.none() ? t243016 : Value(1.0); });
}
// function 146891
Value w17150(const Call& c) { (void)c;   const Value own8_97168 = c.fn->held_()[0];  Value b_97177 = c[0]; Value n3_97178 = c[1]; 
return Value((std::fabs((({ Value t243528 = element(b_97177, 1.0); (num(t243528) / num(element(element(own8_97168, n3_97178), 1.0))); }) - 1.0)) < 0.03));
}
// list 147942
Value w17222(const Call& c) { (void)c;   const Value w_97600 = c.fn->held_()[0];  Value p_97607 = c[0]; Value q2_97608 = c[1]; Value kind3_97609 = c[2]; 
return (truthy(({ const Value t244994 = kind3_97609; !truthy(t244994) ? t244994 : Value(!equal(kind3_97609, TX(172))); })) ? Value(array()) : ({ const Value t244992 = w_97600; ({ const Value t244993[] = {p_97607, q2_97608, TX(172)}; invoke(t244992, NM(74), SITE(157973), t244993, uint32_t(3)); }); }));
}
// function 148299
Value w17277(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_97873 = c.fn->held_()[0]; const double warm15_97888 = num(c.fn->held_()[1]); const double li_97903 = num(c.fn->held_()[2]); const Value hz_97885 = c.fn->held_()[3]; const Value here3_97874 = c.fn->held_()[4];  Value q2_97936 = c[0]; 
return ({ const Value t245776[] = {({ const Value t245777[] = {({ const Value t245778 = L3_97873; ({ const Value t245779[] = {q2_97936}; invoke(t245778, NM(267), SITE(158645), t245779, uint32_t(1)); }); }), q2_97936, Value(((warm15_97888 + 0.05) * li_97903))}; call(G.mixc2_1629, undefined, t245777, uint32_t(3)); }), get(L3_97873, NM(274), SITE(158646)), Value((Jround((num(f17266(Value(3.0), here3_97874)) * 20.0)) / 20.0))}; call(G.mixc2_1629, undefined, t245776, uint32_t(3)); });
}
// go4 149641
Value f17406(Value a2_98549, Value b_98550, double T4_98551, Value dt_98541) { 
double d_98552 = (num(b_98550) - num(a2_98549));
return ((std::fabs(d_98552) < 0.001) ? b_98550 : add(a2_98549, Value((d_98552 * (1.0 - std::exp(((-num(dt_98541)) / T4_98551)))))));
}
// horn 149654
Value w17408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_98553 = c[0]; 
if (truthy(({ const Value t247444 = ({ const Value t247443 = on13_98553; !truthy(t247443) ? t247443 : Value(!truthy(get(self, NM(2406), SITE(160373)))); }); !truthy(t247444) ? t247444 : get(self, NM(119), SITE(160374)); }))) {
(void)({ Value t247445 = get(self, NM(119), SITE(160375)); f1970(t247445, (truthy(get(self, NM(203), SITE(160376))) ? 1.0 : 0.0)); });
}
(void)({ const bool t247446 = !!truthy(on13_98553); set(self, NM(2406), Value(t247446), SITE(160377)); t247446; });
return undefined;
}
// function 150021
Value w17441(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_98787 = c[0]; 
return (equal(Value(kindOf(q3_98787)), TX(111)) ? ({ const Value t248463[] = {get(self, NM(263), SITE(161726))}; call(q3_98787, undefined, t248463, uint32_t(1)); }) : q3_98787);
}
// function 150191
Value w17468(const Call& c) { (void)c;   const Value soft9_98727 = c.fn->held_()[0]; const Value x_98704 = c.fn->held_()[1]; const double n3_98861 = num(c.fn->held_()[2]); const double x12_98857 = num(c.fn->held_()[3]); const double y2_98858 = num(c.fn->held_()[4]); Box* X_98863 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_98743 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_98744 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_98746 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_98859 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_98862 = num(c.fn->held_()[10]);  const Value t248601 = listOf(c[0]); Value s2_98872 = element(t248601, 0.0); Value c2_98873 = element(t248601, 3.0); Value sign4_98874 = element(t248601, 4.0); Value k_98875 = c[1]; 
(void)({ const Value t248603 = ({ const Value t248602 = c2_98873; truthy(t248602) ? t248602 : soft9_98727; }); set(x_98704, NM(25), t248603, SITE(161821)); t248603; });
if (equal(k_98875, Value(n3_98861))) {
{
(void)({ const Value t248604 = TX(9); set(x_98704, NM(28), t248604, SITE(161822)); t248604; });
(void)({ const Value t248605 = x_98704; ({ const Value t248606[] = {s2_98872, Value(x12_98857), Value(y2_98858)}; invoke(t248605, NM(29), SITE(161823), t248606, uint32_t(3)); }); });
if (truthy(({ const Value t248607 = sign4_98874; !truthy(t248607) ? t248607 : s2_98872; }))) {
(void)({ const Value t248608[] = {Value(((x12_98857 - num(get(({ const Value t248609 = x_98704; ({ const Value t248610[] = {s2_98872}; invoke(t248609, NM(26), SITE(161824), t248610, uint32_t(1)); }); }), NM(27), SITE(161825)))) - 15.0)), Value(y2_98858)}; call(sign4_98874, undefined, t248608, uint32_t(2)); });
}
(void)({ const Value t248611 = TX(12); set(x_98704, NM(28), t248611, SITE(161826)); t248611; });
}
} else {
{
if (truthy(({ const Value t248612 = sign4_98874; !truthy(t248612) ? t248612 : s2_98872; }))) {
(void)({ const Value t248613[] = {X_98863->v, Value(y2_98858)}; call(sign4_98874, undefined, t248613, uint32_t(2)); });
}
if (truthy(({ const Value t248614 = pour_98743->v; !truthy(t248614) ? t248614 : Value(equal(s2_98872, fuel2_98744->v)); }))) {
{
(void)({ const Value t248615[] = {X_98863->v, Value(y2_98858)}; call(level2_98746->v, undefined, t248615, uint32_t(2)); });
(void)({ const Value t248616 = TX(14307); set(x_98704, NM(25), t248616, SITE(161827)); t248616; });
}
}
(void)({ const Value t248617 = x_98704; ({ const Value t248618[] = {s2_98872, ({ Value t248619 = X_98863->v; add(t248619, Value((truthy(sign4_98874) ? 15.0 : 0.0))); }), Value(y2_98858)}; invoke(t248617, NM(29), SITE(161828), t248618, uint32_t(3)); }); });
}
}
(void)(X_98863->v = ({ Value t248620 = X_98863->v; add(t248620, add(f17461(element(L3_98859->v, k_98875), x_98704), Value(gap3_98862))); }));
return undefined;
}
// function 150236
Value w17474(const Call& c) { (void)c;   const Value x_98704 = c.fn->held_()[0];  Value s2_98897 = c[0]; Value q2_98898 = c[1]; 
return add(s2_98897, f17470(q2_98898, x_98704));
}
// eveningsOf 151052
Value w17551(const Call& c) { Globals& G = *now_; (void)c;     Value k_99117 = c[0]; 
return ({ const Value t249372 = get(element(G.KITS_92, k_99117), NM(626), SITE(162443)); ({ const Value t249373[] = {Value(function(w17552, "", 2, {}, 2)), Value(0.0)}; invoke(t249372, NM(498), SITE(162444), t249373, uint32_t(2)); }); });
}
// with 152044
Value w17715(const Call& c) { (void)c;      
return made(SHAPE(2447), {TX(14962)});
}
// then 152094
Value w17727(const Call& c) { (void)c;     Value x_99276 = c[0]; Value k_99277 = c[1]; 
return (equal(k_99277, TX(205)) ? listed({listed({TX(1392), TX(15027)}), listed({TX(2), TX(15028)}), listed({TX(2451), TX(15029), TX(15030)})}) : (equal(k_99277, TX(2868)) ? listed({listed({TX(2), TX(15031)})}) : listed({listed({TX(2), TX(15032)})})));
}
// set 152303
Value w17776(const Call& c) { (void)c;     Value x_99336 = c[0]; 
return (truthy(({ const Value t249528 = listed({TX(2963), TX(2397)}); ({ const Value t249529[] = {get(get(get(x_99336, NM(77), SITE(162717)), NM(1984), SITE(162718)), NM(75), SITE(162719))}; invoke(t249528, NM(277), SITE(162720), t249529, uint32_t(1)); }); })) ? TX(15243) : TX(13724));
}
// night9 152427
Value w17822(const Call& c) { (void)c;     Value x_99374 = c[0]; 
return Value(equal(({ Value t249554; t249554 = ({ const Value t249555 = get(get(x_99374, NM(77), SITE(162809)), NM(1984), SITE(162810)); if (t249555.none()) goto L249553; get(t249555, NM(75), SITE(162811)); }); L249553: t249554; }), TX(2964)));
}
// function 152429
Value w17823(const Call& c) { (void)c;     Value x_99375 = c[0]; 
return Value(less(get(x_99375, NM(336), SITE(162812)), Value((-1.0)), 0));
}
// shuffle 152677
Value w17852(const Call& c) { (void)c;     Value s2_99416 = c[0]; Value a2_99417 = c[1]; 
Value o_99418 = ({ Arr* t249601 = array(1); spread(t249601, a2_99417); Value{t249601}; });
{ double i_99419 = (num(lengthOf(o_99418, SITE(162840))) - 1.0);
for (; (i_99419 > 0.0); (i_99419 = (i_99419 - 1.0))) {
{
double j_99420 = std::floor(({ double t249603 = f4969(s2_99416); (t249603 * (i_99419 + 1.0)); }));
(void)({ const Value t249604 = listed({element(o_99418, j_99420), element(o_99418, i_99419)}); const Value t249605 = listOf(t249604); ({ const Value t249606 = element(t249605, 0.0); put(o_99418, Value(i_99419), t249606); t249606; }); ({ const Value t249607 = element(t249605, 1.0); put(o_99418, Value(j_99420), t249607); t249607; }); t249604; });
}
} }
return o_99418;
}
// jobOf 152830
Value w17877(const Call& c) { Globals& G = *now_; (void)c;     Value j_99471 = c[0]; Value i_99472 = c[1]; 
return ({ const Value t249689 = ({ const Value t249687[] = {element(G.JOBS_4785, j_99471), i_99472}; call(G.worded_4646, undefined, t249687, uint32_t(2)); }); truthy(t249689) ? t249689 : ({ const Value t249688[] = {j_99471, i_99472}; call(G.faultOf_4647, undefined, t249688, uint32_t(2)); }); });
}
// SATURDAY 152858
Value w17879(const Call& c) { (void)c;     Value w_99475 = c[0]; 
return ((Jmod(num(w_99475), 2.0) == 0.0) ? ((equal(w_99475, Value(8.0)) || equal(w_99475, Value(16.0))) ? listed({TX(528), TX(3256)}) : listed({TX(528)})) : ({ const Value t249690 = element(made(SHAPE(2457), {listed({TX(3165)}), listed({TX(3026)}), listed({TX(3165), TX(2448)}), listed({TX(3165), TX(3026)}), listed({TX(3165)}), listed({TX(3172), TX(3026)}), listed({TX(3165)}), listed({TX(3165), TX(3026), TX(2448)}), listed({TX(3165), TX(3280)}), listed({TX(3226), TX(3172)})}), w_99475); truthy(t249690) ? t249690 : listed({TX(3165)}); }));
}
// cap3 152889
Value w17884(const Call& c) { (void)c;     Value t_99482 = c[0]; 
return (truthy(t_99482) ? ({ Value t249698 = ({ const Value t249695 = element(t_99482, 0.0); invoke(t249695, NM(1564), SITE(162883), nullptr, uint32_t(0)); }); add(t249698, ({ const Value t249696 = t_99482; ({ const Value t249697[] = {Value(1.0)}; invoke(t249696, NM(211), SITE(162884), t249697, uint32_t(1)); }); })); }) : t_99482);
}
// function 153122
Value w17945(const Call& c) { (void)c;     Value x_99611 = c[0]; 
return Value(!looseEqual(x_99611, null));
}
// builtHorn 153158
Value w17955(const Call& c) { Globals& G = *now_; (void)c;     Value i_99628 = c[0]; 
return made(SHAPE(700), {(truthy(({ Value t249957; t249957 = ({ const Value t249958 = element(G.BUILT_4729, i_99628); if (t249958.none()) goto L249956; get(t249958, NM(115), SITE(163067)); }); L249956: t249957; })) ? ({ const Value t249955 = ({ Value t249952; t249952 = ({ const Value t249954 = ({ const Value t249953[] = {get(element(G.BUILT_4729, i_99628), NM(115), SITE(163065))}; call(G.hornAt_4731, undefined, t249953, uint32_t(1)); }); if (t249954.none()) goto L249951; get(t249954, NM(64), SITE(163066)); }); L249951: t249952; }); truthy(t249955) ? t249955 : TX(15361); }) : (truthy(element(G.BUILT_4729, i_99628)) ? TX(203) : TX(15361))), ({ const Value t249962 = ({ Value t249960; t249960 = ({ const Value t249961 = element(G.BUILT_4729, i_99628); if (t249961.none()) goto L249959; get(t249961, NM(37), SITE(163068)); }); L249959: t249960; }); truthy(t249962) ? t249962 : TX(15362); })});
}
// title 153602
Value w18034(const Call& c) { (void)c;     Value r_99735 = c[0]; 
return glue({get(r_99735, NM(115), SITE(163232)), TX(15393)});
}
// text 153612
Value w18062(const Call& c) { (void)c;      
return TX(15414);
}
// need2 153730
Value w18100(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_99781 = c[0]; Value why_99782 = c[1]; 
return ({ const Value t250249 = ok2_99781; truthy(t250249) ? t250249 : ({ const Value t250248[] = {why_99782}; call(G.stop_4790, undefined, t250248, uint32_t(1)); }); });
}
// sell 153868
Value w18131(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99855 = c[0]; Value id_99856 = c[1]; 
(void)({ const Value t250491[] = {s2_99855}; call(G.free2_4792, undefined, t250491, uint32_t(1)); });
Value c2_99857 = ({ const Value t250492[] = {s2_99855, id_99856}; call(G.own7_4719, undefined, t250492, uint32_t(2)); });
(void)({ const Value t250493[] = {Value(!truthy(({ Value t250495; t250495 = ({ const Value t250496 = c2_99857; if (t250496.none()) goto L250494; get(t250496, NM(1929), SITE(163489)); }); L250494: t250495; }))), TX(15469)}; call(G.need2_4791, undefined, t250493, uint32_t(2)); });
(void)({ const Value t250497[] = {({ const Value t250501 = ({ const Value t250498 = c2_99857; !truthy(t250498) ? t250498 : Value(!truthy(get(c2_99857, NM(1915), SITE(163490)))); }); !truthy(t250501) ? t250501 : Value(({ Value t250500 = get(c2_99857, NM(924), SITE(163491)); less(t250500, ({ const Value t250499[] = {s2_99855}; call(G.stamp2_4718, undefined, t250499, uint32_t(1)); }), 2); })); }), TX(15470)}; call(G.need2_4791, undefined, t250497, uint32_t(2)); });
(void)({ const Value t250502[] = {Value(!truthy(get(c2_99857, NM(2087), SITE(163492)))), ({ const Value t250503[] = {c2_99857}; call(G.NOTYOURS_4840, undefined, t250503, uint32_t(1)); })}; call(G.need2_4791, undefined, t250502, uint32_t(2)); });
Value v_99858 = ({ const Value t250504[] = {c2_99857, ({ const Value t250505[] = {c2_99857}; call(G.dealer_4742, undefined, t250505, uint32_t(1)); })}; call(G.ofWorth_4744, undefined, t250504, uint32_t(2)); });
(void)f4981(s2_99855, v_99858, TX(3247));
(void)({ const Value t250508 = ({ const Value t250506 = get(s2_99855, NM(1391), SITE(163493)); ({ const Value t250507[] = {Value(function(w18132, "", 1, {c2_99857}, 2))}; invoke(t250506, NM(52), SITE(163494), t250507, uint32_t(1)); }); }); set(s2_99855, NM(1391), t250508, SITE(163495)); t250508; });
(void)({ const Value t250511 = ({ const Value t250509 = get(s2_99855, NM(1935), SITE(163496)); ({ const Value t250510[] = {Value(function(w18133, "", 1, {c2_99857}, 2))}; invoke(t250509, NM(52), SITE(163497), t250510, uint32_t(1)); }); }); set(s2_99855, NM(1935), t250511, SITE(163498)); t250511; });
(void)({ const Value t250512[] = {s2_99855, ({ const Value t250513[] = {s2_99855, TX(4588), listed({glue({TX(2938), ({ const Value t250514[] = {get(c2_99857, NM(110), SITE(163499))}; call(G.the_4625, undefined, t250514, uint32_t(1)); }), TX(15471), ({ const Value t250515[] = {v_99858}; call(G.money_4604, undefined, t250515, uint32_t(1)); }), TX(15472)}), glue({({ const Value t250516[] = {get(c2_99857, NM(110), SITE(163500))}; call(G.The_4626, undefined, t250516, uint32_t(1)); }), TX(15473), ({ const Value t250517[] = {v_99858}; call(G.money_4604, undefined, t250517, uint32_t(1)); }), TX(15474)})})}; call(G.say2_4613, undefined, t250513, uint32_t(3)); })}; call(G.note_4681, undefined, t250512, uint32_t(2)); });
return undefined;
}
// function 154328
Value w18175(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99981 = c.fn->held_()[0];  Value c3_100006 = c[0]; 
return ({ const Value t251268 = ({ const Value t251267 = ({ const Value t251265[] = {s2_99981, c3_100006}; call(G.fit_4783, undefined, t251265, uint32_t(2)); }); !truthy(t251267) ? t251267 : Value(equal(get(({ Value t251266 = G.CARS4_4615; element(t251266, get(c3_100006, NM(110), SITE(164035))); }), NM(56), SITE(164036)), TX(2525))); }); !truthy(t251268) ? t251268 : Value(less(get(get(c3_100006, NM(1696), SITE(164037)), NM(12), SITE(164038)), Value(20.0), 1)); });
}
// function 155799
Value w18355(const Call& c) { (void)c;     Value x_100392 = c[0]; 
return get(get(x_100392, NM(554), SITE(165491)), NM(525), SITE(165492));
}
// honk 156161
Value w18470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100625 = c[0]; 
const Value t253505 = get(self, NM(3526), SITE(166387)); needObject(t253505); Value host4_100626 = get(t253505, NM(2192), SITE(166388)); Value S37_100627 = get(t253505, NM(601), SITE(166389));
if ((!truthy(n3_100625) && !truthy(get(self, NM(3910), SITE(166390))))) {
return undefined;
}
(void)({ const Value t253506[] = {get(self, NM(3911), SITE(166392))}; call(global(NM(1214), SITE(166391)), undefined, t253506, uint32_t(1)); });
if (truthy(n3_100625)) {
{
(void)({ const Value t253508 = ({ const Value t253507 = global(NM(1028), SITE(166393)); invoke(t253507, NM(939), SITE(166394), nullptr, uint32_t(0)); }); set(self, NM(3910), t253508, SITE(166395)); t253508; });
(void)f18471(76.0, n3_100625, host4_100626);
(void)f18471(75.0, Value(1.0), host4_100626);
}
} else {
if (truthy(get(self, NM(3910), SITE(166396)))) {
{
double t_100631 = ({ Value t253510 = add(get(self, NM(3910), SITE(166397)), Value(450.0)); (num(t253510) - num(({ const Value t253509 = global(NM(1028), SITE(166398)); invoke(t253509, NM(939), SITE(166399), nullptr, uint32_t(0)); }))); });
if ((t_100631 > 0.0)) {
{
(void)({ const Value t253512 = ({ const Value t253511[] = {Value(function(w18472, "", 0, {self}, 2)), Value(t_100631)}; call(global(NM(1030), SITE(166400)), undefined, t253511, uint32_t(2)); }); set(self, NM(3911), t253512, SITE(166401)); t253512; });
return undefined;
}
}
(void)({ const double t253513 = 0.0; set(self, NM(3910), Value(t253513), SITE(166402)); t253513; });
(void)f18471(75.0, Value(0.0), host4_100626);
(void)({ const Value t253515 = ({ const Value t253514[] = {Value(function(w18473, "", 0, {S37_100627, host4_100626}, 2)), Value(900.0)}; call(global(NM(1030), SITE(166403)), undefined, t253514, uint32_t(2)); }); set(self, NM(3911), t253515, SITE(166404)); t253515; });
}
}
}
return undefined;
}
// function 157336
Value w18588(const Call& c) { (void)c;     Value c2_100940 = c[0]; 
return ({ const Value t254314 = get(c2_100940, NM(221), SITE(167267)); ({ const Value t254315[] = {({ const Value t254316 = c2_100940; ({ const Value t254317[] = {add(get(get(get(get(c2_100940, NM(633), SITE(167268)), NM(53), SITE(167269)), NM(2183), SITE(167270)), NM(7), SITE(167271)), Value(0.1))}; invoke(t254316, NM(83), SITE(167272), t254317, uint32_t(1)); }); }), Value(({ Value t254318 = get(get(c2_100940, NM(2206), SITE(167273)), NM(88), SITE(167274)); (num(t254318) - (3.2 * num(get(get(c2_100940, NM(2206), SITE(167275)), NM(135), SITE(167276))))); })), Value(function(w18589, "", 1, {c2_100940}, 2))}; invoke(t254314, NM(53), SITE(167277), t254315, uint32_t(3)); }); });
}
// lift 157516
Value w18646(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_4987;
}
// function 158197
Value w18711(const Call& c) { Globals& G = *now_; (void)c;   const Value b_101187 = c.fn->held_()[0]; const Value u_101188 = c.fn->held_()[1];  Value q2_101189 = c[0]; Value i_101190 = c[1]; 
return Value(double(i32(num(({ const Value t254934[] = {q2_101189, element(b_101187, i_101190), u_101188}; call(G.mix22_4947, undefined, t254934, uint32_t(3)); }))) | i32(0.0)));
}
// function 158270
Value w18719(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101215 = c[0]; 
(void)({ const Value t255000 = p2_101215; ({ const Value t255001[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_4962, Value(0.008)}; invoke(t255000, NM(183), SITE(167738), t255001, uint32_t(3)); }); });
(void)({ const Value t255002 = p2_101215; ({ const Value t255003[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_4962}; invoke(t255002, NM(112), SITE(167739), t255003, uint32_t(4)); }); });
return undefined;
}
// handchain 158512
Value w18769(const Call& c) { (void)c;     Value x_101360 = c[0]; Value a2_101361 = c[1]; Value t_101362 = c[2]; 
return Value(function(w18770, "", 1, {t_101362, x_101360, a2_101361}, 2));
}
// function 158611
Value w18787(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101395 = c[0]; 
const Value t255394 = c2_101395; needObject(t255394); Value P14_101396 = get(t255394, NM(633), SITE(168065)); double x_101397 = (num(get(get(get(P14_101396, NM(53), SITE(168066)), NM(3940), SITE(168067)), NM(7), SITE(168068))) - 0.16); Value w_101398 = ({ const Value t255395[] = {TX(2885), get(P14_101396, NM(447), SITE(168069)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t255395, uint32_t(3)); });
(void)({ const Value t255398 = ({ const Value t255396 = w_101398; ({ const Value t255397[] = {Value(x_101397), Value(1.0)}; invoke(t255396, NM(918), SITE(168070), t255397, uint32_t(2)); }); }); ({ const Value t255399[] = {Value(1.0)}; invoke(t255398, NM(644), SITE(168071), t255399, uint32_t(1)); }); });
Value t0_101399 = get(w_101398, NM(122), SITE(168072));
(void)({ const Value t255406 = ({ const Value t255404 = ({ const Value t255402 = ({ const Value t255400 = w_101398; ({ const Value t255401[] = {TX(4082), Value(3.2), made(SHAPE(883), {made(SHAPE(1378), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t255400, NM(922), SITE(168073), t255401, uint32_t(3)); }); }); ({ const Value t255403[] = {TX(762), Value(1.6)}; invoke(t255402, NM(922), SITE(168074), t255403, uint32_t(2)); }); }); ({ const Value t255405[] = {get(P14_101396, NM(447), SITE(168075)), Value(1.0)}; invoke(t255404, NM(918), SITE(168076), t255405, uint32_t(2)); }); }); invoke(t255406, NM(75), SITE(168077), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101398, NM(122), SITE(168078)), listed({listed({add(t0_101399, Value(2.4)), TX(2885), TX(16377)})}), Value(array()), Value(function(w18788, "at", 1, {t0_101399, w_101398, P14_101396}, 2))});
}
// function 158708
Value w18823(const Call& c) { (void)c;      
return Value(1.0);
}
// function 159141
Value w18879(const Call& c) { (void)c;     Value c2_101497 = c[0]; 
return ({ const Value t255691 = c2_101497; ({ const Value t255692[] = {TX(4086), Value(function(w18880, "", 1, {c2_101497}, 2))}; invoke(t255691, NM(2212), SITE(168295), t255692, uint32_t(2)); }); });
}
// function 159178
Value w18886(const Call& c) { (void)c;   const double S03_101517 = num(c.fn->held_()[0]); const Value u_101519 = c.fn->held_()[1]; const Value c2_101512 = c.fn->held_()[2];  Value p_101520 = c[0]; 
{ double r_101521 = 0.0;
for (; (r_101521 < 6.0); (r_101521 = (r_101521 + 1.0))) {
{ double n3_101522 = 0.0;
for (; (n3_101522 < 15.0); (n3_101522 = (n3_101522 + 1.0))) {
{
double a2_101523 = ({ double t255763 = ((S03_101517 + 0.45) + (r_101521 * 0.42)); (t255763 + (n3_101522 * 0.17)); }); double q2_101524 = (Jmod(({ double t255764 = (n3_101522 * 37.0); (t255764 + (r_101521 * 61.0)); }), 100.0) / 100.0);
if (((a2_101523 > (S03_101517 + 3.0)) || less(Value(q2_101524), u_101519, 1))) {
continue;
}
double y_101525 = ((0.95 + (r_101521 * 0.2)) + 0.2); double j_101526 = (0.05 * std::fabs(std::sin(((num(get(c2_101512, NM(122), SITE(168363))) * (6.0 + (q2_101524 * 4.0))) + (q2_101524 * 9.0)))));
(void)({ const Value t255765 = p_101520; ({ const Value t255766[] = {listed({listed({Value((a2_101523 - 0.03)), Value(((y_101525 - 0.06) + j_101526))}), listed({Value((a2_101523 - 0.05)), Value(((y_101525 + 0.05) + j_101526))})}), ({ Value t255767 = listed({TX(4142), TX(4143), TX(3834)}); element(t255767, Jmod(n3_101522, 3.0)); }), Value(0.02)}; invoke(t255765, NM(183), SITE(168364), t255766, uint32_t(3)); }); });
(void)({ const Value t255768 = p_101520; ({ const Value t255769[] = {listed({listed({Value((a2_101523 + 0.03)), Value(((y_101525 - 0.06) + j_101526))}), listed({Value((a2_101523 + 0.055)), Value(((y_101525 + 0.05) + j_101526))})}), ({ Value t255770 = listed({TX(4142), TX(4143), TX(3834)}); element(t255770, Jmod(n3_101522, 3.0)); }), Value(0.02)}; invoke(t255768, NM(183), SITE(168365), t255769, uint32_t(3)); }); });
(void)({ const Value t255771 = p_101520; ({ const Value t255772[] = {Value(a2_101523), Value(((y_101525 - 0.01) + j_101526)), Value(0.034), ({ Value t255773 = listed({TX(4142), TX(4143), TX(3834)}); element(t255773, Jmod(n3_101522, 3.0)); }), Value(0.0)}; invoke(t255771, NM(112), SITE(168366), t255772, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// cup 159436
Value w18930(const Call& c) { Globals& G = *now_; (void)c;     Value p_101641 = c[0]; Value n3_101642 = c[1]; 
(void)({ const Value t256109 = p_101641; ({ const Value t256110[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4262)}; invoke(t256109, NM(126), SITE(168617), t256110, uint32_t(5)); }); });
(void)({ const Value t256111 = p_101641; ({ const Value t256112[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3852), Value(0.0)}; invoke(t256111, NM(126), SITE(168618), t256112, uint32_t(6)); }); });
(void)({ const Value t256113 = p_101641; ({ const Value t256114[] = {TX(16468), ({ const Value t256115 = p_101641; ({ const Value t256116[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(16469)}), listed({Value(0.4), TX(16470)}), listed({Value(1.0), TX(16471)})}; invoke(t256115, NM(236), SITE(168619), t256116, uint32_t(7)); }); })}; invoke(t256113, NM(217), SITE(168620), t256114, uint32_t(2)); }); });
for (Walk t256117(listed({Value((-1.0)), Value(1.0)})); t256117.next();) { Value d_101643 = t256117.now();
(void)({ const Value t256118 = p_101641; ({ const Value t256119[] = {Value((num(d_101643) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU73_5034, TX(3852), Value(0.009)}; invoke(t256118, NM(175), SITE(168621), t256119, uint32_t(7)); }); });
}
(void)({ const Value t256120 = p_101641; ({ const Value t256121[] = {Value(toStr(add(n3_101642, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(16472)}; invoke(t256120, NM(122), SITE(168622), t256121, uint32_t(5)); }); });
return undefined;
}
// piston 159455
Value w18933(const Call& c) { (void)c;     Value p_101646 = c[0]; 
(void)({ const Value t256140 = p_101646; ({ const Value t256141[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t256140, NM(126), SITE(168632), t256141, uint32_t(5)); }); });
(void)({ const Value t256142 = p_101646; ({ const Value t256143[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t256144 = p_101646; ({ const Value t256145[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(3980)}), listed({Value(0.4), TX(4151)}), listed({Value(1.0), TX(16477)})}; invoke(t256144, NM(236), SITE(168633), t256145, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t256142, NM(126), SITE(168634), t256143, uint32_t(7)); }); });
for (Walk t256146(listed({Value(0.1), Value(0.088), Value(0.076)})); t256146.next();) { Value y_101647 = t256146.now();
(void)({ const Value t256147 = p_101646; ({ const Value t256148[] = {listed({listed({Value(0.02), y_101647}), listed({Value(0.176), y_101647})}), TX(222), Value(0.004)}; invoke(t256147, NM(183), SITE(168635), t256148, uint32_t(3)); }); });
}
(void)({ const Value t256149 = p_101646; ({ const Value t256150[] = {Value(0.098), Value(0.052), Value(0.018), TX(222)}; invoke(t256149, NM(112), SITE(168636), t256150, uint32_t(4)); }); });
(void)({ const Value t256151 = p_101646; ({ const Value t256152[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(16478), Value(0.008)}; invoke(t256151, NM(183), SITE(168637), t256152, uint32_t(3)); }); });
(void)({ const Value t256153 = p_101646; ({ const Value t256154[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(16478), Value(0.006)}; invoke(t256153, NM(183), SITE(168638), t256154, uint32_t(3)); }); });
(void)({ const Value t256155 = p_101646; ({ const Value t256156[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4117)}; invoke(t256155, NM(216), SITE(168639), t256156, uint32_t(5)); }); });
(void)({ const Value t256157 = p_101646; ({ const Value t256158[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4140), Value(1.0), Value(0.008)}; invoke(t256157, NM(126), SITE(168640), t256158, uint32_t(7)); }); });
(void)({ const Value t256159 = p_101646; ({ const Value t256160[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4140), Value(0.007)}; invoke(t256159, NM(175), SITE(168641), t256160, uint32_t(7)); }); });
(void)({ const Value t256161 = p_101646; ({ const Value t256162[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t256161, NM(126), SITE(168642), t256162, uint32_t(7)); }); });
(void)({ const Value t256163 = p_101646; ({ const Value t256164[] = {TX(16479), Value(0.26), Value(0.063), Value(0.026), TX(4311)}; invoke(t256163, NM(122), SITE(168643), t256164, uint32_t(5)); }); });
(void)({ const Value t256165 = p_101646; ({ const Value t256166[] = {TX(16480), Value(0.26), Value(0.034), Value(0.026), TX(4311)}; invoke(t256165, NM(122), SITE(168644), t256166, uint32_t(5)); }); });
return undefined;
}
// function 160664
Value w19099(const Call& c) { (void)c;   const double L3_102071 = num(c.fn->held_()[0]); const Value R3_102069 = c.fn->held_()[1];  Value p2_102075 = c[0]; 
{ double a2_102076 = (-0.3);
for (; (a2_102076 < L3_102071); (void)(a2_102076 = (a2_102076 + 0.7))) {
(void)({ const Value t257424 = p2_102075; ({ const Value t257425[] = {Value(a2_102076), Value((0.25 + (num(call(R3_102069, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(16628), Value(0.0)}; invoke(t257424, NM(112), SITE(169497), t257425, uint32_t(5)); }); });
} }
(void)({ const Value t257426 = p2_102075; ({ const Value t257427[] = {Value(0.0), Value(0.0), Value(L3_102071), Value(0.45), TX(16629), Value(0.0)}; invoke(t257426, NM(126), SITE(169498), t257427, uint32_t(6)); }); });
{ double a2_102077 = 0.2;
for (; (a2_102077 < L3_102071); (void)(a2_102077 = (a2_102077 + 1.3))) {
(void)({ const Value t257429 = p2_102075; ({ const Value t257430[] = {Value(a2_102077), Value(0.3), Value(0.07), Value(0.62), TX(16630), Value(0.0)}; invoke(t257429, NM(126), SITE(169499), t257430, uint32_t(6)); }); });
} }
for (Walk t257431(listed({Value(0.5), Value(0.74)})); t257431.next();) { Value y_102078 = t257431.now();
(void)({ const Value t257432 = p2_102075; ({ const Value t257433[] = {listed({listed({Value(0.0), y_102078}), listed({Value(L3_102071), y_102078})}), TX(16582), Value(0.008)}; invoke(t257432, NM(183), SITE(169500), t257433, uint32_t(3)); }); });
}
(void)({ const Value t257434 = p2_102075; ({ const Value t257435[] = {Value((L3_102071 - 0.95)), Value(0.42), Value(function(w19100, "", 1, {}, 2))}; invoke(t257434, NM(431), SITE(169501), t257435, uint32_t(3)); }); });
return undefined;
}
// truth 160796
Value w19139(const Call& c) { Globals& G = *now_; (void)c;     Value d_102184 = c[0]; 
return made(SHAPE(2611), {TX(16652), listed({({ Obj* t257688 = object(6); copyInto(t257688, d_102184); t257688->put(NM(419), TX(2201)); t257688->put(NM(929), TX(3335)); t257688->put(NM(102), Value(18.2)); t257688->put(NM(488), Value(0.0)); t257688->put(NM(890), Value(function(w19140, "play", 1, {d_102184}, 2))); Value{t257688}; }), ({ Value t257693 = made(SHAPE(892), {({ Obj* t257689 = object(6); copyInto(t257689, d_102184); t257689->put(NM(419), TX(16609)); t257689->put(NM(110), Value(5.0)); t257689->put(NM(1021), Value(1.0)); t257689->put(NM(102), Value(15.0)); t257689->put(NM(890), G.corner3_6892); Value{t257689}; }), ({ Obj* t257690 = object(5); copyInto(t257690, d_102184); t257690->put(NM(419), TX(16623)); t257690->put(NM(110), Value(19.0)); t257690->put(NM(102), Value(2.0)); t257690->put(NM(890), G.ditched_6895); Value{t257690}; }), ({ Obj* t257691 = object(5); copyInto(t257691, d_102184); t257691->put(NM(419), TX(3334)); t257691->put(NM(110), Value(19.0)); t257691->put(NM(102), Value(15.0)); t257691->put(NM(890), G.landed_6893); Value{t257691}; }), ({ Obj* t257692 = object(6); copyInto(t257692, d_102184); t257692->put(NM(419), TX(7212)); t257692->put(NM(110), Value(1.0)); t257692->put(NM(1021), Value(0.0)); t257692->put(NM(102), Value(20.0)); t257692->put(NM(890), G.caught_6894); Value{t257692}; })}); element(t257693, get(d_102184, NM(135), SITE(169635))); }), ({ Obj* t257694 = object(6); copyInto(t257694, d_102184); t257694->put(NM(419), TX(2201)); t257694->put(NM(929), TX(3335)); t257694->put(NM(102), Value(18.3)); t257694->put(NM(488), Value(0.0)); t257694->put(NM(890), Value(function(w19141, "play", 1, {d_102184}, 2))); Value{t257694}; })})});
}
// gearbox 161949
Value w19202(const Call& c) { (void)c;     Value c2_102366 = c[0]; 
return f5804(c2_102366, TX(2727));
}
// function 162401
Value w19251(const Call& c) { (void)c;     Value p2_102482 = c[0]; 
return ({ const Value t258198 = p2_102482; ({ const Value t258199[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t258198, NM(315), SITE(169997), t258199, uint32_t(3)); }); });
}
// function 162498
Value w19280(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102567 = c[0]; 
const Value t258422 = c2_102567; needObject(t258422); Value P14_102568 = get(t258422, NM(633), SITE(170184)); Value w_102569 = ({ const Value t258423[] = {TX(2886), get(P14_102568, NM(447), SITE(170185))}; construct(G.Way2_4929, t258423, uint32_t(2)); });
(void)({ const Value t258432 = ({ const Value t258430 = ({ const Value t258428 = ({ const Value t258426 = ({ const Value t258424 = w_102569; ({ const Value t258425[] = {Value((-1.0))}; invoke(t258424, NM(644), SITE(170186), t258425, uint32_t(1)); }); }); ({ const Value t258427[] = {TX(61), Value(3.0)}; invoke(t258426, NM(922), SITE(170187), t258427, uint32_t(2)); }); }); ({ const Value t258429[] = {TX(61), Value(1.2), made(SHAPE(883), {made(SHAPE(907), {Value(0.5)})})}; invoke(t258428, NM(922), SITE(170188), t258429, uint32_t(3)); }); }); ({ const Value t258431[] = {TX(762), Value(2.6), made(SHAPE(883), {made(SHAPE(907), {Value(0.4)})})}; invoke(t258430, NM(922), SITE(170189), t258431, uint32_t(3)); }); }); invoke(t258432, NM(75), SITE(170190), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {Value(10.0), listed({listed({Value(4.4), TX(2886), TX(16697)})}), Value(array()), Value(function(w19281, "at", 1, {P14_102568, w_102569}, 0))});
}
// function 163066
Value w19375(const Call& c) { (void)c;   const Value k_102799 = c.fn->held_()[0];  Value q2_102801 = c[0]; 
return ({ const bool t259070 = equal(q2_102801, k_102799); t259070 ? Value(t259070) : ({ const Value t259069 = ({ const Value t259063 = q2_102801; ({ const Value t259064[] = {k_102799}; invoke(t259063, NM(354), SITE(170724), t259064, uint32_t(1)); }); }); !truthy(t259069) ? t259069 : ({ const Value t259065 = regex(TX(14106), ""); ({ const Value t259066[] = {({ const Value t259067 = q2_102801; ({ const Value t259068[] = {lengthOf(k_102799, SITE(170725))}; invoke(t259067, NM(211), SITE(170726), t259068, uint32_t(1)); }); })}; invoke(t259065, NM(210), SITE(170727), t259066, uint32_t(1)); }); }); }); });
}
// function 164099
Value w19551(const Call& c) { (void)c;   const Value c3_103311 = c.fn->held_()[0];  Value q2_103312 = c[0]; 
return Value(({ Value t260958 = get(q2_103312, NM(49), SITE(172607)); equal(t260958, get(c3_103311, NM(49), SITE(172608))); }));
}
// function 164312
Value w19587(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103410 = c[0]; 
(void)({ const Value t261189 = p2_103410; ({ const Value t261190[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t261189, NM(315), SITE(172826), t261190, uint32_t(3)); }); });
(void)({ const Value t261191 = p2_103410; ({ const Value t261192[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4140)}; invoke(t261191, NM(221), SITE(172827), t261192, uint32_t(2)); }); });
(void)({ const Value t261193 = p2_103410; ({ const Value t261194[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(210), Value(0.012)}; invoke(t261193, NM(175), SITE(172828), t261194, uint32_t(7)); }); });
(void)({ const Value t261195 = p2_103410; ({ const Value t261196[] = {TX(16797), TX(16798), G.INK14_5231, Value(0.008)}; invoke(t261195, NM(217), SITE(172829), t261196, uint32_t(4)); }); });
return undefined;
}
// late 164713
Value w19647(const Call& c) { (void)c;     Value d_103563 = c[0]; Value more7_103564 = c[1]; Value old3_103565 = c[2]; 
return (({ Value t261449 = get(d_103563, NM(102), SITE(173014)); equal(t261449, ({ 0.0; undefined; })); }) ? old3_103565 : Value(Jmod(num(add(get(d_103563, NM(102), SITE(173013)), more7_103564)), 24.0)));
}
// function 165357
Value w19744(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103929 = c.fn->held_()[0]; const Value c2_103928 = c.fn->held_()[1];  Value a2_103935 = c[0]; Value n3_103936 = c[1]; 
return add(a2_103935, (truthy(n3_103936) ? Value(({ double t262335 = ({ Value t262333 = get(element(l_103929, n3_103936), NM(235), SITE(173544)); (num(t262333) - num(get(element(l_103929, (num(n3_103936) - 1.0)), NM(235), SITE(173545)))); }); (t262335 * num(({ const Value t262334[] = {get(c2_103928, NM(122), SITE(173546)), Value((num(element(G.LOTS3_5322, n3_103936)) - 0.75)), add(element(G.LOTS3_5322, n3_103936), Value(0.35))}; call(G.st_5288, undefined, t262334, uint32_t(3)); }))); })) : get(element(l_103929, 0.0), NM(235), SITE(173547))));
}
// function 165459
Value w19763(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103975 = c.fn->held_()[0]; const Value p_103974 = c.fn->held_()[1];  Value q2_104005 = c[0]; Value n3_104006 = c[1]; 
Value o_104007 = ({ const Value t262532 = G.lot3_5325; ({ const Value t262533[] = {c2_103975, n3_104006}; invoke(t262532, NM(101), SITE(173660), t262533, uint32_t(2)); }); }); double g_104008 = (0.16 + (0.84 * num(o_104007)));
if (less(get(get(q2_104005, NM(1385), SITE(173661)), NM(40), SITE(173662)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t262534 = p_103974; ({ const Value t262535[] = {Value((num(({ Value t262540 = get(q2_104005, NM(7), SITE(173663)); add(t262540, ({ const Value t262539 = ({ Value t262537; t262537 = ({ const Value t262538 = get(get(q2_104005, NM(1385), SITE(173664)), NM(538), SITE(173665)); if (t262538.none()) goto L262536; get(t262538, NM(7), SITE(173666)); }); L262536: t262537; }); !t262539.none() ? t262539 : Value(1.0); })); })) - 0.1)), get(get(q2_104005, NM(1385), SITE(173667)), NM(40), SITE(173668)), Value(function(w19764, "", 1, {Value(g_104008), q2_104005}, 2))}; invoke(t262534, NM(431), SITE(173669), t262535, uint32_t(3)); }); });
return undefined;
}
// function 166254
Value w19841(const Call& c) { (void)c;   const Value q2_104314 = c.fn->held_()[0]; const Value c2_104317 = c.fn->held_()[1];  Value p2_104339 = c[0]; 
return ({ const Value t263715 = q2_104314; ({ const Value t263716[] = {p2_104339, c2_104317}; invoke(t263715, NM(479), SITE(174741), t263716, uint32_t(2)); }); });
}
// hand7 166347
Value f19850(double u_104414, double l_104415, double w_104416, Value c2_104417, double b_104418, Value p2_104406) { Globals& G = *now_; if (missing(b_104418)) b_104418 = 0.0; 
return ({ const Value t263835 = p2_104406; ({ const Value t263836[] = {listed({listed({Value(((-std::sin((u_104414 * num(G.TAU82_5339)))) * b_104418)), Value(((-std::cos((u_104414 * num(G.TAU82_5339)))) * b_104418))}), listed({Value((std::sin((u_104414 * num(G.TAU82_5339))) * l_104415)), Value((std::cos((u_104414 * num(G.TAU82_5339))) * l_104415))})}), c2_104417, Value(w_104416)}; invoke(t263835, NM(183), SITE(174845), t263836, uint32_t(3)); }); });
}
// n0 166500
Value f19873(double s2_104537) { Globals& G = *now_; 
return (truthy(s2_104537) ? add(element(G.LOTTIME_5336, (s2_104537 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 166579
Value w19899(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_104628 = c.fn->held_()[0]; const Value up6_104600 = c.fn->held_()[1];  Value v_104629 = c[0]; Value i_104630 = c[1]; 
return ({ const Value t264261[] = {v_104629, element(b2_104628, i_104630), up6_104600}; call(G.mix35_5342, undefined, t264261, uint32_t(3)); });
}
// function 166986
Value w19950(const Call& c) { (void)c;   const Value w_104777 = c.fn->held_()[0]; const Value h4_104778 = c.fn->held_()[1];  Value p2_104780 = c[0]; 
return ({ const Value t264705 = p2_104780; ({ const Value t264706[] = {Value(((-num(w_104777)) / 2.0)), Value((-num(h4_104778))), w_104777, h4_104778, TX(17205), Value(0.0)}; invoke(t264705, NM(126), SITE(175461), t264706, uint32_t(6)); }); });
}
// function 167298
Value w19992(const Call& c) { Globals& G = *now_; (void)c;   const Value e_104957 = c.fn->held_()[0];  const Value t265241 = listOf(c[0]); Value q2_104962 = element(t265241, 0.0); Value r_104963 = element(t265241, 1.0); 
return Value(Jround(num(({ const Value t265242[] = {q2_104962, r_104963, e_104957}; call(G.mix37_5393, undefined, t265242, uint32_t(3)); }))));
}
// function 167985
Value w20094(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105354 = c.fn->held_()[0]; const double r_105358 = num(c.fn->held_()[1]); const double l_105357 = num(c.fn->held_()[2]);  Value p2_105361 = c[0]; 
return ({ const Value t266092[] = {p2_105361, t_105354, TX(4575), listed({listed({Value(2.7), Value(r_105358)}), listed({Value(4.9), Value(l_105357)}), listed({Value(9.0), Value(l_105357)})}), Value(object())}; call(G.walk3_5424, undefined, t266092, uint32_t(5)); });
}
// live 168683
Value w20208(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105657 = c.fn->held_()[0];  Value p_105658 = c[0]; Value t_105659 = c[1]; 
Value u_105660 = ({ const Value t266984[] = {t_105659, Value(3.0), Value(3.7)}; call(G.st3_5370, undefined, t266984, uint32_t(3)); });
if (less(t_105659, Value(2.2), 0)) {
(void)({ const Value t266985[] = {p_105658, t_105659, TX(2776), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk3_5424, undefined, t266985, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_105657, NM(1929), SITE(176510)), TX(1285)) && !equal(get(q2_105657, NM(1929), SITE(176511)), TX(4394)))) {
(void)({ const Value t266986 = p_105658; ({ const Value t266987[] = {Value(1.9), Value(0.74), Value(function(w20209, "", 1, {}, 2))}; invoke(t266986, NM(431), SITE(176512), t266987, uint32_t(3)); }); });
}
(void)({ const Value t266988[] = {p_105658, Value(2.0), TX(2776), made(SHAPE(2756), {t_105659, made(SHAPE(1392), {listed({({ const Value t266989[] = {Value(0.08), Value(0.46), u_105660}; call(G.mix38_5415, undefined, t266989, uint32_t(3)); }), ({ const Value t266990[] = {Value((-0.46)), Value((-0.16)), u_105660}; call(G.mix38_5415, undefined, t266990, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_105660)))), Value(0.03)})})}; call(G.man2_5423, undefined, t266988, uint32_t(4)); });
}
}
(void)({ const Value t266991[] = {p_105658, Value(3.35), TX(2880), made(SHAPE(2739), {add(t_105659, Value(1.0)), Value((-1.0)), TX(941)})}; call(G.man2_5423, undefined, t266991, uint32_t(4)); });
if (less(u_105660, Value(0.2), 1)) {
(void)({ const Value t266992 = p_105658; ({ const Value t266993[] = {add(Value((2.0 + 0.03)), ({ const Value t266994[] = {Value(0.08), Value(0.46), u_105660}; call(G.mix38_5415, undefined, t266994, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t266995[] = {Value((-0.46)), Value((-0.16)), u_105660}; call(G.mix38_5415, undefined, t266995, uint32_t(3)); }))) - 0.03)), Value(function(w20210, "", 1, {t_105659}, 2))}; invoke(t266992, NM(431), SITE(176513), t266993, uint32_t(3)); }); });
}
return undefined;
}
// grass2 169153
Value w20252(const Call& c) { Globals& G = *now_; (void)c;     Value p_105792 = c[0]; Value w_105793 = c[1]; Value y_105794 = c[2]; Value t267278 = c[3]; if (t267278.undef()) t267278 = TX(16810); Value a2_105795 = t267278; Value t267279 = c[4]; if (t267279.undef()) t267279 = TX(17547); Value b_105796 = t267279; Value t267280 = c[5]; if (t267280.undef()) t267280 = Value(60.0); Value n3_105797 = t267280; Value t267281 = c[6]; if (t267281.undef()) t267281 = Value(0.8); Value low9_105798 = t267281; 
(void)({ const Value t267282 = p_105792; ({ const Value t267283[] = {Value((-0.1)), Value((-num(low9_105798))), add(w_105793, Value(0.2)), add(low9_105798, y_105794), ({ const Value t267284 = p_105792; ({ const Value t267285[] = {Value(0.0), y_105794, Value(0.0), Value(((-num(low9_105798)) * 0.7)), listed({Value(0.0), a2_105795}), listed({Value(1.0), b_105796})}; invoke(t267284, NM(236), SITE(176735), t267285, uint32_t(6)); }); }), Value(0.0)}; invoke(t267282, NM(126), SITE(176736), t267283, uint32_t(6)); }); });
{ double i_105799 = 0.0;
for (; less(Value(i_105799), n3_105797, 0); (i_105799 = (i_105799 + 1.0))) {
{
double x_105800 = (num(({ const Value t267287[] = {Value(1.0), Value(i_105799)}; call(G.hash_226, undefined, t267287, uint32_t(2)); })) * num(w_105793)); double q2_105801 = ({ double t267290 = (num(y_105794) - 0.03); (t267290 - ({ Value t267289 = ({ const Value t267288[] = {Value(2.0), Value(i_105799)}; call(G.hash_226, undefined, t267288, uint32_t(2)); }); (num(t267289) * num(add(y_105794, Value((num(low9_105798) * 0.6))))); })); }); double h4_105802 = (0.05 + (0.07 * num(({ const Value t267291[] = {Value(3.0), Value(i_105799)}; call(G.hash_226, undefined, t267291, uint32_t(2)); }))));
(void)({ const Value t267292 = p_105792; ({ const Value t267293[] = {listed({listed({Value(x_105800), Value(q2_105801)}), listed({Value((x_105800 - 0.02)), Value((q2_105801 + h4_105802))})}), (truthy(Jmod(i_105799, 3.0)) ? TX(17548) : TX(17549)), Value(0.012)}; invoke(t267292, NM(183), SITE(176737), t267293, uint32_t(3)); }); });
(void)({ const Value t267294 = p_105792; ({ const Value t267295[] = {listed({listed({Value(x_105800), Value(q2_105801)}), listed({Value((x_105800 + 0.025)), Value((q2_105801 + (h4_105802 * 0.8)))})}), (truthy(Jmod(i_105799, 2.0)) ? TX(17550) : TX(17551)), Value(0.012)}; invoke(t267294, NM(183), SITE(176738), t267295, uint32_t(3)); }); });
}
} }
return undefined;
}
// window_2 169292
Value w20280(const Call& c) { (void)c;     Value p_105941 = c[0]; Value a2_105942 = c[1]; Value b_105943 = c[2]; Value w_105944 = c[3]; Value h4_105945 = c[4]; Value top2_105946 = c[5]; Value bottom2_105947 = c[6]; 
(void)({ const Value t267519 = p_105941; ({ const Value t267520[] = {Value((num(a2_105942) - 0.07)), Value((num(b_105943) - 0.07)), add(w_105944, Value(0.14)), add(h4_105945, Value(0.14)), TX(1738)}; invoke(t267519, NM(126), SITE(176828), t267520, uint32_t(5)); }); });
(void)({ const Value t267521 = p_105941; ({ const Value t267522[] = {a2_105942, b_105943, w_105944, h4_105945, ({ const Value t267523 = p_105941; ({ const Value t267524[] = {Value(0.0), b_105943, Value(0.0), add(b_105943, h4_105945), listed({Value(0.0), bottom2_105947}), listed({Value(1.0), top2_105946})}; invoke(t267523, NM(236), SITE(176829), t267524, uint32_t(6)); }); })}; invoke(t267521, NM(126), SITE(176830), t267522, uint32_t(5)); }); });
(void)({ const Value t267525 = p_105941; ({ const Value t267526[] = {Value((num(add(a2_105942, Value((num(w_105944) / 2.0)))) - 0.025)), b_105943, Value(0.05), h4_105945, TX(1738), Value(0.0)}; invoke(t267525, NM(126), SITE(176831), t267526, uint32_t(6)); }); });
(void)({ const Value t267527 = p_105941; ({ const Value t267528[] = {a2_105942, add(b_105943, Value((num(h4_105945) * 0.55))), w_105944, Value(0.045), TX(1738), Value(0.0)}; invoke(t267527, NM(126), SITE(176832), t267528, uint32_t(6)); }); });
(void)({ const Value t267529 = p_105941; ({ const Value t267530[] = {Value((num(a2_105942) - 0.12)), Value((num(b_105943) - 0.12)), add(w_105944, Value(0.24)), Value(0.06), TX(17578)}; invoke(t267529, NM(126), SITE(176833), t267530, uint32_t(5)); }); });
return undefined;
}
// chalk 169833
Value w20377(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268300[] = {Value(1.0)}; call(G.HALL4_5503, undefined, t268300, uint32_t(1)); });
}
// live 169967
Value w20398(const Call& c) { Globals& G = *now_; (void)c;     Value p_106233 = c[0]; Value t_106234 = c[1]; Value q2_106235 = c[2]; 
(void)({ const Value t268501[] = {p_106233, Value(3.55), Value(1.0)}; call(G.bike_5509, undefined, t268501, uint32_t(3)); });
(void)({ const Value t268502 = q2_106235; ({ const Value t268503[] = {p_106233, t_106234, TX(2960), Value(1.95), made(SHAPE(2799), {Value(1.0), TX(60)})}; invoke(t268502, NM(1977), SITE(177283), t268503, uint32_t(5)); }); });
(void)({ const Value t268504[] = {p_106233, t_106234, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops_5490, undefined, t268504, uint32_t(5)); });
return undefined;
}
// live 170322
Value w20455(const Call& c) { Globals& G = *now_; (void)c;     Value p_106375 = c[0]; Value t_106376 = c[1]; Value q3_106377 = c[2]; 
(void)({ const Value t268956[] = {p_106375, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t268958; t268958 = ({ const Value t268960 = ({ const Value t268959 = get(q3_106377, NM(302), SITE(177475)); if (t268959.none()) goto L268957; get(t268959, NM(181), SITE(177476)); }); if (t268960.none()) goto L268957; get(t268960, NM(1194), SITE(177477)); }); L268957: t268958; })) ? 7.0 : 0.0)), made(SHAPE(2770), {TX(17298), t_106376})}; call(G.clockface_5487, undefined, t268956, uint32_t(7)); });
Value back5_106378 = ({ const Value t268961 = listed({TX(2973), TX(2960), TX(14647), TX(14553), TX(2885), TX(2886), TX(14387)}); ({ const Value t268962[] = {Value(function(w20456, "", 1, {q3_106377}, 2))}; invoke(t268961, NM(52), SITE(177478), t268962, uint32_t(1)); }); }); Value C5_106380 = listed({TX(17305), TX(17712), TX(16859), TX(1661), TX(17716), TX(4236), TX(5574)});
(void)({ const Value t268963 = back5_106378; ({ const Value t268964[] = {Value(function(w20458, "", 2, {p_106375, C5_106380, q3_106377, t_106376, back5_106378}, 2))}; invoke(t268963, NM(21), SITE(177479), t268964, uint32_t(1)); }); });
(void)({ const Value t268965 = p_106375; ({ const Value t268966[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(3753)}; invoke(t268965, NM(126), SITE(177480), t268966, uint32_t(5)); }); });
(void)({ const Value t268967 = p_106375; ({ const Value t268968[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(17835)}; invoke(t268967, NM(221), SITE(177481), t268968, uint32_t(2)); }); });
{ double i_106387 = 0.0;
for (; (i_106387 < 10.0); (i_106387 = (i_106387 + 1.0))) {
{
double a2_106388 = (1.25 + (i_106387 * 0.53));
if (((a2_106388 > 3.2) && (a2_106388 < 4.1))) {
continue;
}
(void)({ const Value t268970 = p_106375; ({ const Value t268971[] = {Value(a2_106388), Value(0.755), Value(0.15), Value(0.02), TX(16318)}; invoke(t268970, NM(216), SITE(177482), t268971, uint32_t(5)); }); });
(void)({ const Value t268972 = p_106375; ({ const Value t268973[] = {Value(a2_106388), Value(0.765), Value(0.09), Value(0.015), ({ Value t268974 = listed({TX(17282), TX(3852), TX(17284)}); element(t268974, Jmod(i_106387, 3.0)); }), Value(0.0)}; invoke(t268972, NM(216), SITE(177483), t268973, uint32_t(6)); }); });
(void)({ const Value t268975 = p_106375; ({ const Value t268976[] = {Value((a2_106388 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_106387, 2.0)) ? TX(17836) : TX(17363)), G.INK21_5468, Value(0.01)}; invoke(t268975, NM(126), SITE(177484), t268976, uint32_t(7)); }); });
}
} }
(void)({ const Value t268977 = p_106375; ({ const Value t268978[] = {Value(3.65), Value(0.74), Value(function(w20460, "", 1, {}, 2))}; invoke(t268977, NM(431), SITE(177485), t268978, uint32_t(3)); }); });
for (Walk t268979(listed({Value(2.95), Value(4.35)})); t268979.next();) { Value a2_106390 = t268979.now();
(void)({ const Value t268980 = p_106375; ({ const Value t268981[] = {a2_106390, Value(0.74), Value(function(w20461, "", 1, {}, 2))}; invoke(t268980, NM(431), SITE(177486), t268981, uint32_t(3)); }); });
}
(void)({ const Value t268982 = p_106375; ({ const Value t268983[] = {TX(17837), TX(17838), G.INK21_5468}; invoke(t268982, NM(217), SITE(177487), t268983, uint32_t(3)); }); });
(void)({ const Value t268984[] = {p_106375, t_106376, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_5431, undefined, t268984, uint32_t(5)); });
for (Walk t268985(listed({listed({TX(2452), Value(0.5), Value(1.0), TX(17305)}), listed({TX(14364), Value(5.2), Value((-1.0)), TX(4618)}), listed({TX(2776), Value(1.75), Value(1.0), TX(1636)})})); t268985.next();) { const Value t268986 = listOf(t268985.now()); Value who4_106392 = element(t268986, 0.0); Value a2_106393 = element(t268986, 1.0); Value dir_106394 = element(t268986, 2.0); Value c2_106395 = element(t268986, 3.0);
if (truthy(({ const Value t268987 = q3_106377; ({ const Value t268988[] = {who4_106392}; invoke(t268987, NM(57), SITE(177488), t268988, uint32_t(1)); }); }))) {
{
double y_106396 = (equal(who4_106392, TX(2452)) ? 0.0 : (-0.14));
(void)({ const Value t268989 = p_106375; ({ const Value t268990[] = {Value(0.0), Value(y_106396), Value(function(w20462, "", 1, {a2_106393, dir_106394, c2_106395}, 2))}; invoke(t268989, NM(431), SITE(177489), t268990, uint32_t(3)); }); });
(void)({ const Value t268991 = q3_106377; ({ const Value t268992[] = {p_106375, t_106376, who4_106392, a2_106393, ({ Obj* t268993 = object(5); t268993->put(NM(114), dir_106394); t268993->put(NM(538), Value(1.0)); t268993->put(NM(113), (equal(who4_106392, TX(14364)) ? TX(866) : TX(1009))); copyInto(t268993, (equal(who4_106392, TX(14364)) ? Value(object()) : made(SHAPE(104), {TX(623)}))); t268993->put(NM(1682), Value(1.0)); Value{t268993}; }), Value(y_106396)}; invoke(t268991, NM(1977), SITE(177490), t268992, uint32_t(6)); }); });
}
}
}
(void)({ const Value t268994[] = {p_106375, Value(6.8), Value((-1.0)), TX(3852)}; call(G.chair2_5493, undefined, t268994, uint32_t(4)); });
(void)({ const Value t268995 = q3_106377; ({ const Value t268996[] = {p_106375, t_106376, TX(2453), Value(6.8), made(SHAPE(2795), {Value((-1.0)), Value(1.0), TX(866)})}; invoke(t268995, NM(1977), SITE(177491), t268996, uint32_t(5)); }); });
return undefined;
}
// helmet2 170484
Value w20476(const Call& c) { (void)c;     Value p_106446 = c[0]; Value a2_106447 = c[1]; Value b_106448 = c[2]; Value s2_106449 = c[3]; Value t_106450 = c[4]; Value wet7_106451 = c[5]; 
return ({ const Value t269122 = p_106446; ({ const Value t269123[] = {a2_106447, b_106448, Value(function(w20477, "", 1, {wet7_106451, t_106450}, 2)), Value(0.0), s2_106449}; invoke(t269122, NM(431), SITE(177561), t269123, uint32_t(5)); }); });
}
// function 170494
Value w20479(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_106459 = c.fn->held_()[0];  Value p2_106460 = c[0]; 
(void)({ const Value t269140 = p2_106460; ({ const Value t269141[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(17593), G.INK21_5468, Value(0.002), Value(0.0016)}; invoke(t269140, NM(126), SITE(177568), t269141, uint32_t(8)); }); });
(void)({ const Value t269142[] = {p2_106460}; call(f3_106459, undefined, t269142, uint32_t(1)); });
return undefined;
}
// function 170874
Value w20565(const Call& c) { Globals& G = *now_; (void)c;     Value p_106730 = c[0]; Value w_106731 = c[1]; Value h4_106732 = c[2]; 
(void)({ const Value t269790[] = {p_106730, w_106731, h4_106732, made(SHAPE(2831), {Value(0.4), listed({TX(17969), TX(17970)}), listed({TX(17971), TX(17972)}), TX(17973), TX(17974)})}; call(G.FAR13_5519, undefined, t269790, uint32_t(4)); });
(void)({ const Value t269791 = p_106730; ({ const Value t269792[] = {Value(0.98), Value(((num(h4_106732) * 0.4) - 0.02)), Value(function(w20566, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t269791, NM(431), SITE(177871), t269792, uint32_t(5)); }); });
(void)({ const Value t269793[] = {p_106730, Value((-0.1)), Value((num(h4_106732) - 0.06)), Value(1.1), Value((num(h4_106732) - 0.12)), Value(0.06)}; call(G.bunting_5489, undefined, t269793, uint32_t(6)); });
(void)({ const Value t269794[] = {p_106730, Value(1.1), Value((num(h4_106732) - 0.12)), Value(2.2), Value((num(h4_106732) - 0.04)), Value(0.06)}; call(G.bunting_5489, undefined, t269794, uint32_t(6)); });
return undefined;
}
// function 171325
Value w20660(const Call& c) { (void)c;     Value q2_107016 = c[0]; 
return element(q2_107016, 1.0);
}
// bars4 171739
Value w20720(const Call& c) { (void)c;     Value c2_107154 = c[0]; 
return glue({TX(18111), ({ const Value t271016 = ({ const Value t271014 = listed({listed({TX(2659), get(c2_107154, NM(1840), SITE(178795))}), listed({TX(2677), get(c2_107154, NM(1847), SITE(178796))}), listed({TX(4847), get(c2_107154, NM(1919), SITE(178797))}), listed({TX(2692), ({ const Value t271013 = get(get(c2_107154, NM(1696), SITE(178798)), NM(12), SITE(178799)); !t271013.none() ? t271013 : get(c2_107154, NM(1696), SITE(178800)); })})}); ({ const Value t271015[] = {Value(function(w20721, "", 1, {}, 2))}; invoke(t271014, NM(16), SITE(178801), t271015, uint32_t(1)); }); }); ({ const Value t271017[] = {TX(2)}; invoke(t271016, NM(17), SITE(178802), t271017, uint32_t(1)); }); }), TX(2694)});
}
// function 171746
Value w20724(const Call& c) { Globals& G = *now_; (void)c;     Value l_107160 = c[0]; 
return ({ const Value t271079 = l_107160; !truthy(t271079) ? t271079 : ({ const Value t271078[] = {l_107160}; call(G.useHorns2_4730, undefined, t271078, uint32_t(1)); }); });
}
// function 172206
Value w20807(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107323 = c[0]; 
return ({ Obj* t271807 = object(2); copyInto(t271807, f20805(get(q2_107323, NM(930), SITE(179668)))); t271807->put(NM(477), ({ const Value t271808[] = {get(q2_107323, NM(517), SITE(179669))}; call(G.___5545, undefined, t271808, uint32_t(1)); })); Value{t271807}; });
}
// function 172242
Value w20830(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107370 = c[0]; 
return ({ const Value t272013 = self; ({ const Value t272014[] = {c2_107370}; invoke(t272013, NM(1380), SITE(179877), t272014, uint32_t(1)); }); });
}
// function 172265
Value w20843(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107392 = c.fn->held_()[0];  Value c2_107397 = c[0]; 
return glue({TX(18244), get(c2_107397, NM(2054), SITE(179983)), TX(4840), ((std::fabs((num(get(c2_107397, NM(2054), SITE(179984))) - num(q2_107392))) < 0.005) ? TX(2415) : TX(2)), TX(4798), ({ const Value t272127[] = {element(({ const Value t272128 = get(c2_107397, NM(1954), SITE(179985)); ({ const Value t272129[] = {TX(1)}; invoke(t272128, NM(20), SITE(179986), t272129, uint32_t(1)); }); }), 0.0)}; call(G.h3_5544, undefined, t272127, uint32_t(1)); }), TX(13858), ({ const Value t272130 = get(c2_107397, NM(2054), SITE(179987)); ({ const Value t272131[] = {Value(2.0)}; invoke(t272130, NM(174), SITE(179988), t272131, uint32_t(1)); }); }), TX(18245)});
}
// ask 172708
static Sleeper g20952(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t272808 = get(global(NM(5), SITE(180667)), NM(952), SITE(180668)); truthy(t272808) ? t272808 : get(self, NM(2710), SITE(180669)); }))) {
co_return undefined;
}
{ bool t272811 = false; Value t272810; try {
Value r_107614 = (co_await Wait{({ const Value t272812[] = {TX(6442), made(SHAPE(2894), {TX(6453)})}; call(global(NM(1208), SITE(180670)), undefined, t272812, uint32_t(2)); })});
if (!truthy(get(r_107614, NM(1215), SITE(180671)))) {
co_return undefined;
}
const Value t272814 = (co_await Wait{({ const Value t272813 = r_107614; invoke(t272813, NM(1216), SITE(180672), nullptr, uint32_t(0)); })}); needObject(t272814); Value v_107615 = get(t272814, NM(167), SITE(180673));
if (!truthy(v_107615)) {
co_return undefined;
}
if (equal(get(self, NM(167), SITE(180674)), null)) {
(void)({ const Value t272815 = v_107615; set(self, NM(167), t272815, SITE(180675)); t272815; });
} else {
if (!equal(v_107615, get(self, NM(167), SITE(180676)))) {
(void)({ const bool t272816 = true; set(self, NM(2710), Value(t272816), SITE(180677)); t272816; });
}
}
}
 catch (Thrown& t272809) { t272811 = true; t272810 = t272809.v; } if (t272811) { 
} }
co_return undefined;
}
Value w20952(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20952(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 173533
Value w21019(const Call& c) { Globals& G = *now_; (void)c;     Value v_107719 = c[0]; 
if (truthy(call(G.pro_5659, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_5663 = ((!truthy(v_107719) && less(get(get(G.host3_5565, NM(939), SITE(181246)), NM(35), SITE(181247)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// lampStep 173691
Value w21046(const Call& c) { Globals& G = *now_; (void)c;     Value t_107738 = c[0]; Value dark5_107739 = c[1]; 
bool p_107740 = less(get(t_107738, NM(1394), SITE(181342)), Value(0.0), 1);
(void)({ Value t273529 = G.lamps2_5704; ({ const bool t273528 = !!truthy(dark5_107739); set(t273529, NM(203), Value(t273528), SITE(181343)); t273528; }); });
if (!p_107740) {
{
(void)({ const bool t273530 = true; set(G.lamps2_5704, NM(1372), Value(t273530), SITE(181344)); t273530; });
(void)call(G.lampUp_5707, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t273533 = G.lamps2_5704; ({ const double t273532 = (truthy(({ const bool t273531 = p_107740; !t273531 ? Value(t273531) : (truthy(get(G.lamps2_5704, NM(1372), SITE(181346))) ? dark5_107739 : get(G.lamps2_5704, NM(2314), SITE(181345))); })) ? 1.0 : 0.0); set(t273533, NM(450), Value(t273532), SITE(181347)); t273532; }); });
(void)({ Value t273535 = G.lamps2_5704; ({ const bool t273534 = (p_107740 && less(get(t_107738, NM(35), SITE(181348)), Value(0.0), 0)); set(t273535, NM(533), Value(t273534), SITE(181349)); t273534; }); });
(void)({ Value t273537 = G.lamps2_5704; ({ const double t273536 = (p_107740 ? Jmax((less(get(t_107738, NM(535), SITE(181351)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_107738, NM(535), SITE(181350))))) : 0.0), 0.0) : 0.0); set(t273537, NM(535), Value(t273536), SITE(181352)); t273536; }); });
(void)({ Value t273539 = G.LAMP6_5709; ({ const bool t273538 = (!!truthy(get(get(G.S36_5584, NM(930), SITE(181353)), NM(927), SITE(181354))) && !truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0)))); set(t273539, NM(952), Value(t273538), SITE(181355)); t273538; }); });
Value b_107741 = G.LIGHTS2_5710;
if (({ Value t273542 = ({ const Value t273540 = get(b_107741, NM(18), SITE(181356)); ({ const Value t273541[] = {TX(2415)}; invoke(t273540, NM(2345), SITE(181357), t273541, uint32_t(1)); }); }); !equal(t273542, Value(less(get(G.lamps2_5704, NM(450), SITE(181358)), Value(0.0), 1))); })) {
{
(void)({ const Value t273543 = get(b_107741, NM(18), SITE(181359)); ({ const Value t273544[] = {TX(2415), Value(less(get(G.lamps2_5704, NM(450), SITE(181360)), Value(0.0), 1))}; invoke(t273543, NM(19), SITE(181361), t273544, uint32_t(2)); }); });
(void)({ const Value t273545 = b_107741; ({ const Value t273546[] = {TX(4854), Value(less(get(G.lamps2_5704, NM(450), SITE(181362)), Value(0.0), 1))}; invoke(t273545, NM(2356), SITE(181363), t273546, uint32_t(2)); }); });
}
}
return undefined;
}
// noBack 173826
Value w21069(const Call& c) { Globals& G = *now_; (void)c;     Value t_107752 = c[0]; 
return Value(((((!!truthy(get(G.S36_5584, NM(1748), SITE(181433))) && equal(get(G.S36_5584, NM(1019), SITE(181434)), TX(38))) && equal(get(t_107752, NM(35), SITE(181435)), Value(0.0))) && !truthy(G.back4_5728)) && !truthy(({ const bool t273625 = equal(get(t_107752, NM(1756), SITE(181436)), Value(0.0)); !t273625 ? Value(t273625) : get(({ const Value t273624[] = {get(t_107752, NM(2395), SITE(181437))}; call(G.beams2_3452, undefined, t273624, uint32_t(1)); }), NM(479), SITE(181438)); }))));
}
// function 174242
Value w21158(const Call& c) { (void)c;     Value q2_107846 = c[0]; 
return Value(equal(element(q2_107846, 0.0), TX(14872)));
}
// function 175583
Value w21373(const Call& c) { Globals& G = *now_; (void)c;     Value e_108056 = c[0]; 
Value l_108057 = ({ const Value t275031 = get(e_108056, NM(422), SITE(182767)); truthy(t275031) ? t275031 : Value(0.0); }); Value k_108058 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_108057);
(void)({ const Value t275032[] = {get(G.WARM_37, NM(1947), SITE(182769))}; call(global(NM(1214), SITE(182768)), undefined, t275032, uint32_t(1)); });
if (less(k_108058, get(G.WARM_37, NM(135), SITE(182770)), 2)) {
(void)({ const Value t275033 = k_108058; set(G.WARM_37, NM(135), t275033, SITE(182771)); t275033; });
} else {
(void)({ Value t275036 = G.WARM_37; ({ const Value t275035 = ({ const Value t275034[] = {Value(function(w21374, "", 0, {k_108058}, 2)), Value(60000.0)}; call(global(NM(1030), SITE(182772)), undefined, t275034, uint32_t(2)); }); set(t275036, NM(1947), t275035, SITE(182773)); t275035; }); });
}
return undefined;
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w120, "mould.js:28 fillText"},
{(const void*)f148, "germanykit.js:28 at14"},
{(const void*)f276, "germanyland.js:84 Yb"}, {(const void*)w276, "germanyland.js:84 Yb"},
{(const void*)f425, "road.js:192 tempAt"},
{(const void*)w493, "roadcars.js:146 function"},
{(const void*)w592, "figure.js:211 map"},
{(const void*)w711, "wildkin.js:20 veil"},
{(const void*)f730, "wildkin.js:114 hare"}, {(const void*)w730, "wildkin.js:114 hare"},
{(const void*)g998, "stationlocal.js:113 function"}, {(const void*)w998, "stationlocal.js:113 function"},
{(const void*)g1035, "stationlocal.js:131 function"}, {(const void*)w1035, "stationlocal.js:131 function"},
{(const void*)w1171, "stationwild.js:43 function"},
{(const void*)g1205, "stationwild.js:57 function"}, {(const void*)w1205, "stationwild.js:57 function"},
{(const void*)g1323, "stationmoonrest.js:9 lob"}, {(const void*)w1323, "stationmoonrest.js:9 lob"},
{(const void*)g1324, "stationmoonrest.js:11 leap"}, {(const void*)w1324, "stationmoonrest.js:11 leap"},
{(const void*)g1334, "stationmoonrest.js:23 function"}, {(const void*)w1334, "stationmoonrest.js:23 function"},
{(const void*)w1415, "stationmoon.js:20 function"},
{(const void*)g1418, "stationmoon.js:21 function"}, {(const void*)w1418, "stationmoon.js:21 function"},
{(const void*)w1439, "stationmoon.js:31 function"},
{(const void*)w1457, "stationmoon.js:35 function"},
{(const void*)w1588, "carart.js:1222 function"},
{(const void*)f1648, "carart.js:1367 coatOf2"},
{(const void*)w1650, "carart.js:1375 function"},
{(const void*)w1771, "shopwrecks.js:25 function"},
{(const void*)w1810, "roadcut.js:37 function"},
{(const void*)f1826, "groundwork.js:18 bare6"},
{(const void*)f1880, "roadpaint.js:63 dashes"},
{(const void*)f1925, "roadpaint.js:96 crossings"},
{(const void*)f2099, "roadview.js:511 stroll2"}, {(const void*)w2099, "roadview.js:511 stroll2"},
{(const void*)f2166, "roadview.js:645 txt"},
{(const void*)f2210, "roadview.js:742 top2"},
{(const void*)f2215, "roadview.js:158 turn5"}, {(const void*)w2215, "roadview.js:158 turn5"},
{(const void*)w2224, "roadview.js:170 function"},
{(const void*)f2267, "roadview.js:264 blocked"}, {(const void*)w2267, "roadview.js:264 blocked"},
{(const void*)w2368, "alpsvillage.js:37 function"},
{(const void*)f2407, "nevadaview.js:92 buttes"},
{(const void*)w2429, "nevadaview.js:130 function"},
{(const void*)f2512, "nevadaland.js:134 podium"},
{(const void*)w2515, "nevadaland.js:140 function"},
{(const void*)f2547, "nevadacanyon.js:43 f3"},
{(const void*)w2605, "africahouses.js:31 back"},
{(const void*)f2706, "asiaview.js:83 h4"},
{(const void*)w2725, "asiaview.js:115 function"},
{(const void*)w2742, "asiaview.js:137 function"},
{(const void*)f2758, "asiaview.js:158 either3"},
{(const void*)w2777, "asiaview.js:396 function"},
{(const void*)f2807, "asiaplaces.js:86 tiled"},
{(const void*)w2823, "asiaplaces.js:125 function"},
{(const void*)w2895, "floridaview.js:81 function"},
{(const void*)f2993, "floridacity.js:38 r"},
{(const void*)w3005, "moonlock.js:42 has"},
{(const void*)f3042, "mooncity.js:26 r"},
{(const void*)f3085, "mooncity.js:95 seen2"}, {(const void*)w3085, "mooncity.js:95 seen2"},
{(const void*)w3126, "mooncity.js:118 function"},
{(const void*)f3180, "mooncity.js:186 molten"},
{(const void*)f3275, "moonlockview.js:71 G16"},
{(const void*)w3419, "japantokyo.js:15 function"},
{(const void*)w3448, "japantokyo.js:97 function"},
{(const void*)f3496, "japantokyo.js:174 zn"}, {(const void*)w3496, "japantokyo.js:174 zn"},
{(const void*)f3502, "japantokyo.js:176 back5"}, {(const void*)w3502, "japantokyo.js:176 back5"},
{(const void*)w3546, "japantowns.js:16 function"},
{(const void*)w3549, "japantowns.js:20 function"},
{(const void*)f3692, "steam.js:5 vapour"},
{(const void*)f3760, "borewall.js:49 M7"},
{(const void*)f3768, "borewall.js:68 pt"},
{(const void*)f3892, "mend.js:26 on_"},
{(const void*)f3904, "stop.js:39 H6"},
{(const void*)w4104, "houses.js:47 function"},
{(const void*)f4154, "cast.js:52 box10"},
{(const void*)f4201, "meet.js:82 dim12"},
{(const void*)w4238, "lines.js:9 line8"},
{(const void*)f4253, "tokyo.js:16 seg2"},
{(const void*)w4257, "tokyo.js:33 clearOf"},
{(const void*)f4258, "tokyo.js:34 hh"}, {(const void*)w4258, "tokyo.js:34 hh"},
{(const void*)w4401, "solid.js:37 function"},
{(const void*)w4671, "rear.js:27 function"},
{(const void*)f4857, "builder.js:14 knows"},
{(const void*)f4905, "builder.js:59 restOf"},
{(const void*)w4923, "builder.js:135 function"},
{(const void*)w5041, "career.js:421 function"},
{(const void*)f5063, "career.js:505 situation"},
{(const void*)f5078, "career.js:672 eventInfo"},
{(const void*)f5155, "career.js:871 seasonEnd"},
{(const void*)f5175, "career.js:904 car3"}, {(const void*)w5175, "career.js:904 car3"},
{(const void*)w5196, "career.js:926 function"},
{(const void*)w5238, "shopyard.js:26 function"},
{(const void*)w5257, "shoprudy.js:33 function"},
{(const void*)w5335, "shopunder.js:28 function"},
{(const void*)w5339, "shopunder.js:33 function"},
{(const void*)w5341, "shopunder.js:33 function"},
{(const void*)w5356, "shopunder.js:49 view"},
{(const void*)w5463, "shopdrive.js:42 function"},
{(const void*)w5512, "shophome.js:61 function"},
{(const void*)w5614, "shopshed.js:184 view"},
{(const void*)f5770, "shopacts.js:27 pads"},
{(const void*)f5854, "shopacts.js:174 build8"},
{(const void*)w5902, "shopdeal.js:84 function"},
{(const void*)f5955, "shopbig.js:50 party"},
{(const void*)w5961, "shopbig.js:54 function"},
{(const void*)w5965, "shopbig.js:54 function"},
{(const void*)w6001, "storyart.js:152 function"},
{(const void*)f6057, "main.js:334 setRule"}, {(const void*)w6057, "main.js:334 setRule"},
{(const void*)w6093, "main.js:636 send"},
{(const void*)w6112, "clocks.js:1 chief"},
{(const void*)w6155, "draw.js:83 evened"},
{(const void*)w6197, "draw.js:184 setCar"},
{(const void*)f6244, "draw.js:259 plot3"},
{(const void*)w6263, "dials2.js:14 figured"},
{(const void*)w6330, "dials2.js:186 max"},
{(const void*)w6495, "dials.js:96 weave"},
{(const void*)w6600, "dials.js:312 front"},
{(const void*)w6706, "dials.js:458 pos"},
{(const void*)w6829, "clocks.js:214 under"},
{(const void*)w6880, "clocks.js:320 live"},
{(const void*)w7007, "motion.js:106 fields"},
{(const void*)w7018, "shelter.js:16 function"},
{(const void*)w7162, "germanyview.js:52 whiteship"},
{(const void*)f7169, "germanyview.js:77 wAt"},
{(const void*)w7176, "germanyview.js:86 function"},
{(const void*)w7224, "germanchurches.js:54 paintChurch"},
{(const void*)w7237, "germanydom.js:11 spikes"},
{(const void*)w7276, "germanydom.js:77 stationhall"},
{(const void*)f7311, "alpsview.js:47 H6"}, {(const void*)w7311, "alpsview.js:47 H6"},
{(const void*)w7375, "alpsview.js:143 function"},
{(const void*)f7402, "germanysights.js:6 side7"},
{(const void*)w7405, "germanysights.js:7 chimney"},
{(const void*)w7407, "germanysights.js:10 wake2"},
{(const void*)w7413, "germanysights.js:31 heap"},
{(const void*)w7586, "germanyregions.js:38 species"},
{(const void*)w7652, "germanylittles.js:103 flowerfield"},
{(const void*)w7738, "roadhorn.js:7 function"},
{(const void*)w7895, "roadroom.js:37 test"},
{(const void*)w7983, "traffic.js:21 pace"},
{(const void*)w8199, "wildkin.js:11 furry"},
{(const void*)w8214, "wildkin.js:139 iguana"},
{(const void*)w8233, "roadside.js:14 railOff"},
{(const void*)w8386, "roadstop.js:131 function"},
{(const void*)w8392, "roadstop.js:143 move"},
{(const void*)w8443, "stationlocal.js:29 oddPet"},
{(const void*)w8644, "stationlife.js:105 leave"},
{(const void*)w8658, "stationlife.js:124 function"},
{(const void*)w8781, "stationlife.js:261 parasol"},
{(const void*)w8785, "stationlife.js:262 box"},
{(const void*)w8802, "stationlife.js:263 pram"},
{(const void*)w8834, "roadsky.js:51 draw"},
{(const void*)f8862, "roadherd.js:22 h4"},
{(const void*)w9061, "shopthings.js:1 gearbox"},
{(const void*)w9170, "roadage.js:130 function"},
{(const void*)w9185, "roadage.js:150 function"},
{(const void*)w9360, "wild.js:58 washing"},
{(const void*)w9384, "wild.js:91 function"},
{(const void*)w9392, "wild.js:103 r"},
{(const void*)w9501, "shopthings.js:28 function"},
{(const void*)w9503, "shopthings.js:30 e"},
{(const void*)w9755, "roadview.js:85 stage"},
{(const void*)w9824, "alpssights.js:35 lakeferry"},
{(const void*)w9836, "alpssights.js:51 threepeaks"},
{(const void*)f9914, "alpsvillage.js:69 P14"},
{(const void*)w10143, "nevadaview.js:151 people2"},
{(const void*)w10145, "nevadaview.js:159 function"},
{(const void*)f10152, "nevadaview.js:176 wood4"},
{(const void*)w10209, "nevadaview.js:272 function"},
{(const void*)w10213, "nevadaview.js:276 dogs"},
{(const void*)w10447, "nevadasights.js:81 function"},
{(const void*)w10678, "nevadacity.js:7 people4"},
{(const void*)w10734, "nevadacity.js:121 rafts"},
{(const void*)w10747, "nevada.js:22 snow"},
{(const void*)w10816, "africaplants.js:32 karoobush"},
{(const void*)f10865, "africalittles.js:39 r"},
{(const void*)w10959, "africaview.js:26 function"},
{(const void*)w11119, "africamarket.js:43 function"},
{(const void*)w11138, "asiaview.js:7 P26"},
{(const void*)w11166, "asiaview.js:40 frond"},
{(const void*)w11214, "asiaview.js:231 graves"},
{(const void*)w11341, "asiaplaces.js:164 function"},
{(const void*)w11446, "africaplaces.js:94 function"},
{(const void*)w11499, "africaplaces.js:178 bandas"},
{(const void*)w11529, "africaplaces.js:215 goattree"},
{(const void*)w11551, "africa.js:9 day11"},
{(const void*)w11622, "asiabazaar.js:11 cart"},
{(const void*)w11896, "floridaview.js:277 gatorfloat"},
{(const void*)w12192, "florida.js:93 species"},
{(const void*)w12216, "moonlock.js:24 ends3"},
{(const void*)f12246, "moonplace.js:42 out10"},
{(const void*)w12390, "moontown.js:116 guide"},
{(const void*)w12421, "mooncity.js:16 may"},
{(const void*)w12541, "moonsights.js:18 cliffhomes"},
{(const void*)w12651, "dreamview.js:154 robot"},
{(const void*)w12669, "dream.js:6 S12"},
{(const void*)w12742, "japankit.js:96 function"},
{(const void*)f12743, "japankit.js:96 go4"},
{(const void*)w12755, "japankit.js:106 treeOf"},
{(const void*)f12788, "japantokyo.js:32 r"},
{(const void*)w12915, "japanplaces.js:77 zengarden"},
{(const void*)w13005, "japanlittles.js:87 cyclepark"},
{(const void*)w13009, "japanlittles.js:90 yukatas"},
{(const void*)w13026, "japanlittles.js:107 jogger"},
{(const void*)w13045, "japanlittles.js:126 function"},
{(const void*)w13116, "japan.js:21 knolls2"},
{(const void*)w13135, "japan.js:80 species"},
{(const void*)w13171, "stamps.js:22 function"},
{(const void*)w13384, "sites.js:141 function"},
{(const void*)w13400, "sites.js:153 curb"},
{(const void*)w13436, "sites.js:230 function"},
{(const void*)w13553, "moon.js:52 bore2"},
{(const void*)w13577, "moon.js:74 function"},
{(const void*)f13604, "moon.js:98 grow3"},
{(const void*)w13740, "moon.js:174 function"},
{(const void*)w13801, "form3.js:11 far4"},
{(const void*)w13806, "form3.js:46 curled"},
{(const void*)w13849, "meet.js:1 boards"},
{(const void*)w13974, "scene.js:74 at14"},
{(const void*)w13988, "scene.js:99 function"},
{(const void*)w14262, "pen.js:14 mix10"},
{(const void*)w14270, "pen.js:25 f"},
{(const void*)w14347, "traffic.js:91 back"},
{(const void*)w14406, "traffic.js:218 nose"},
{(const void*)w14535, "traffic.js:430 back"},
{(const void*)w14536, "traffic.js:431 nose"},
{(const void*)w14541, "traffic.js:436 lamps"},
{(const void*)w14567, "traffic.js:483 vanback"},
{(const void*)w14571, "traffic.js:492 over"},
{(const void*)w14622, "traffic.js:588 strip2"},
{(const void*)w14706, "eight.js:13 function"},
{(const void*)w14941, "street.js:392 front"},
{(const void*)w14991, "icons.js:158 dash"},
{(const void*)w15014, "icons.js:441 draw"},
{(const void*)w15087, "cars3.js:330 draw"},
{(const void*)w15148, "groupc.js:5 bulb"},
{(const void*)w15250, "hoods.js:108 draw"},
{(const void*)w15277, "out.js:21 function"},
{(const void*)w15405, "moonview.js:5 function"},
{(const void*)w15622, "view.js:90 function"},
{(const void*)w15708, "young.js:9 door"},
{(const void*)w15763, "icons.js:42 door"},
{(const void*)w15877, "scene.js:15 clamp18"},
{(const void*)w15935, "scene.js:184 clip"},
{(const void*)w15944, "scene.js:252 call2"},
{(const void*)w15991, "scene.js:406 fetchGear"},
{(const void*)w15996, "scene.js:414 step"},
{(const void*)w16097, "crash.js:92 bits"},
{(const void*)w16148, "ride.js:65 paint"},
{(const void*)w16199, "carbook.js:15 has6"},
{(const void*)w16219, "profile.js:3 all4"},
{(const void*)w16239, "profile.js:18 function"},
{(const void*)w16321, "crowd.js:57 awake"},
{(const void*)w16486, "surroundlife.js:76 function"},
{(const void*)w16519, "surroundlife.js:111 function"},
{(const void*)w16545, "surroundlife.js:138 function"},
{(const void*)w16596, "surroundlife.js:193 function"},
{(const void*)w16601, "surroundlife.js:197 function"},
{(const void*)w16768, "surround.js:161 function"},
{(const void*)w16792, "surround.js:177 clear"},
{(const void*)w16822, "surround.js:222 function"},
{(const void*)w16854, "surround.js:266 gem"},
{(const void*)g16900, "station.js:87 live_"}, {(const void*)w16900, "station.js:87 live_"},
{(const void*)w16902, "station.js:92 pump"},
{(const void*)w16915, "station.js:127 function"},
{(const void*)w17096, "announcer.js:104 function"},
{(const void*)w17150, "stage.js:75 function"},
{(const void*)w17222, "venue.js:54 list"},
{(const void*)w17277, "venue.js:128 function"},
{(const void*)f17406, "tour.js:85 go4"},
{(const void*)w17408, "tour.js:88 horn"},
{(const void*)w17441, "tour.js:184 function"},
{(const void*)w17468, "tour.js:222 function"},
{(const void*)w17474, "tour.js:233 function"},
{(const void*)w17551, "builder.js:10 eveningsOf"},
{(const void*)w17715, "story.js:312 with"},
{(const void*)w17727, "story.js:333 then"},
{(const void*)w17776, "story.js:418 set"},
{(const void*)w17822, "story.js:505 night9"},
{(const void*)w17823, "story.js:507 function"},
{(const void*)w17852, "career.js:22 shuffle"},
{(const void*)w17877, "career.js:119 jobOf"},
{(const void*)w17879, "career.js:146 SATURDAY"},
{(const void*)w17884, "career.js:170 cap3"},
{(const void*)w17945, "career.js:287 function"},
{(const void*)w17955, "career.js:301 builtHorn"},
{(const void*)w18034, "career.js:489 title"},
{(const void*)w18062, "career.js:496 text"},
{(const void*)w18100, "career.js:544 need2"},
{(const void*)w18131, "career.js:562 sell"},
{(const void*)w18175, "career.js:611 function"},
{(const void*)w18355, "career.js:1016 function"},
{(const void*)w18470, "careerrun.js:85 honk"},
{(const void*)w18588, "shopmarta.js:38 function"},
{(const void*)w18646, "shopollie.js:1 lift"},
{(const void*)w18711, "shopollie.js:87 function"},
{(const void*)w18719, "shopollie.js:102 function"},
{(const void*)w18769, "shopollie.js:151 handchain"},
{(const void*)w18787, "shopollie.js:181 function"},
{(const void*)w18823, "shopollie.js:192 function"},
{(const void*)w18879, "shopdrive.js:60 function"},
{(const void*)w18886, "shopdrive.js:62 function"},
{(const void*)w18930, "shophome.js:32 cup"},
{(const void*)w18933, "shophome.js:34 piston"},
{(const void*)w19099, "shopshed.js:83 function"},
{(const void*)w19139, "shopshed.js:115 truth"},
{(const void*)w19202, "shopacts.js:170 gearbox"},
{(const void*)w19251, "shoplife.js:28 function"},
{(const void*)w19280, "shoplife.js:37 function"},
{(const void*)w19375, "shopsound.js:18 function"},
{(const void*)w19551, "shopview.js:34 function"},
{(const void*)w19587, "shopdeal.js:43 function"},
{(const void*)w19647, "shopbig.js:62 late"},
{(const void*)w19744, "firstplaces.js:106 function"},
{(const void*)w19763, "firstplaces.js:126 function"},
{(const void*)w19841, "firstevening.js:131 function"},
{(const void*)f19850, "firstevening.js:145 hand7"},
{(const void*)f19873, "firstevening.js:175 n0"},
{(const void*)w19899, "firstevening.js:189 function"},
{(const void*)w19950, "tin.js:99 function"},
{(const void*)w19992, "lastweek.js:65 function"},
{(const void*)w20094, "weekcard.js:111 function"},
{(const void*)w20208, "weekcard.js:186 live"},
{(const void*)w20252, "storyart.js:20 grass2"},
{(const void*)w20280, "storyart.js:43 window_2"},
{(const void*)w20377, "storyart.js:111 chalk"},
{(const void*)w20398, "storyart.js:121 live"},
{(const void*)w20455, "storyart.js:145 live"},
{(const void*)w20476, "storyart.js:166 helmet2"},
{(const void*)w20479, "storyart.js:167 function"},
{(const void*)w20565, "storyart.js:202 function"},
{(const void*)w20660, "storyart.js:246 function"},
{(const void*)w20720, "careerview.js:65 bars4"},
{(const void*)w20724, "careerview.js:69 function"},
{(const void*)w20807, "careerview.js:171 function"},
{(const void*)w20830, "careerview.js:193 function"},
{(const void*)w20843, "careerview.js:201 function"},
{(const void*)g20952, "main.js:83 ask"}, {(const void*)w20952, "main.js:83 ask"},
{(const void*)w21019, "main.js:256 function"},
{(const void*)w21046, "main.js:275 lampStep"},
{(const void*)w21069, "main.js:290 noBack"},
{(const void*)w21158, "main.js:367 function"},
{(const void*)w21373, "main.js:625 function"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
