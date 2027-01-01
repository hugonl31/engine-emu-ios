#include "game.hpp"
// box11 10796
Value f69(double a0_9117, double b0_9118, double z0_9119, double a1_9120, double b1_9121, double z1_9122, Value pic4_9123, double a2_9124, Value put7_9092, Value uv_9099) { if (missing(a2_9124)) a2_9124 = 0.0; 
double X_9125 = ((a0_9117 + a1_9120) / 2.0); double Z7_9126 = ((z0_9119 + z1_9122) / 2.0); double s2_9127 = std::sin(a2_9124); double c2_9128 = std::cos(a2_9124);
(void)({ Value t828 = element(pic4_9123, 0.0); Value t829 = listed({f70(a0_9117, b0_9118, z0_9119, X_9125, c2_9128, Z7_9126, s2_9127), f70(a1_9120, b0_9118, z0_9119, X_9125, c2_9128, Z7_9126, s2_9127), f70(a1_9120, b1_9121, z0_9119, X_9125, c2_9128, Z7_9126, s2_9127), f70(a0_9117, b1_9121, z0_9119, X_9125, c2_9128, Z7_9126, s2_9127)}); f68(t828, t829, f71(0.0, (-1.0), c2_9128, s2_9127), MISSING, MISSING, put7_9092, uv_9099); });
(void)({ Value t830 = element(pic4_9123, 0.0); Value t831 = listed({f70(a1_9120, b0_9118, z1_9122, X_9125, c2_9128, Z7_9126, s2_9127), f70(a0_9117, b0_9118, z1_9122, X_9125, c2_9128, Z7_9126, s2_9127), f70(a0_9117, b1_9121, z1_9122, X_9125, c2_9128, Z7_9126, s2_9127), f70(a1_9120, b1_9121, z1_9122, X_9125, c2_9128, Z7_9126, s2_9127)}); f68(t830, t831, f71(0.0, 1.0, c2_9128, s2_9127), MISSING, MISSING, put7_9092, uv_9099); });
(void)({ Value t832 = element(pic4_9123, 1.0); Value t833 = listed({f70(a1_9120, b0_9118, z0_9119, X_9125, c2_9128, Z7_9126, s2_9127), f70(a1_9120, b0_9118, z1_9122, X_9125, c2_9128, Z7_9126, s2_9127), f70(a1_9120, b1_9121, z1_9122, X_9125, c2_9128, Z7_9126, s2_9127), f70(a1_9120, b1_9121, z0_9119, X_9125, c2_9128, Z7_9126, s2_9127)}); f68(t832, t833, f71(1.0, 0.0, c2_9128, s2_9127), MISSING, MISSING, put7_9092, uv_9099); });
(void)({ Value t834 = element(pic4_9123, 1.0); Value t835 = listed({f70(a0_9117, b0_9118, z1_9122, X_9125, c2_9128, Z7_9126, s2_9127), f70(a0_9117, b0_9118, z0_9119, X_9125, c2_9128, Z7_9126, s2_9127), f70(a0_9117, b1_9121, z0_9119, X_9125, c2_9128, Z7_9126, s2_9127), f70(a0_9117, b1_9121, z1_9122, X_9125, c2_9128, Z7_9126, s2_9127)}); f68(t834, t835, f71((-1.0), 0.0, c2_9128, s2_9127), MISSING, MISSING, put7_9092, uv_9099); });
(void)({ Value t836 = element(pic4_9123, 2.0); Value t837 = listed({f70(a0_9117, b1_9121, z0_9119, X_9125, c2_9128, Z7_9126, s2_9127), f70(a1_9120, b1_9121, z0_9119, X_9125, c2_9128, Z7_9126, s2_9127), f70(a1_9120, b1_9121, z1_9122, X_9125, c2_9128, Z7_9126, s2_9127), f70(a0_9117, b1_9121, z1_9122, X_9125, c2_9128, Z7_9126, s2_9127)}); f68(t836, t837, listed({Value(0.0), Value(1.0), Value(0.0)}), MISSING, MISSING, put7_9092, uv_9099); });
return undefined;
}
// freight 13540
Value f120(Value P15_9398, Value k_9399, double x_9400, double y_9401, double m3_9402, Value col_9403, bool front7_9404) { Globals& G = *now_; 
Value c2_9405 = get(P15_9398, NM(186), SITE(682)); Value o_9406 = get(P15_9398, NM(171), SITE(683)); Value b_9407 = get(P15_9398, NM(152), SITE(684));
(void)({ const Value t1459 = c2_9405; invoke(t1459, NM(35), SITE(685), nullptr, uint32_t(0)); });
(void)({ const Value t1460 = c2_9405; ({ const Value t1461[] = {Value(x_9400), Value(y_9401)}; invoke(t1460, NM(187), SITE(686), t1461, uint32_t(2)); }); });
(void)({ const Value t1462 = c2_9405; ({ const Value t1463[] = {Value(m3_9402), Value(m3_9402)}; invoke(t1462, NM(188), SITE(687), t1463, uint32_t(2)); }); });
(void)({ const Value t1464 = made(SHAPE(10), {Value(true)}); set(P15_9398, NM(171), t1464, SITE(688)); t1464; });
(void)({ const Value t1474 = ({ Obj* t1465 = object(6); copyInto(t1465, b_9407); t1465->put(NM(6), col_9403); t1465->put(NM(64), ({ const Value t1466 = col_9403; ({ const Value t1467[] = {Value(function(w121, "", 1, {}, 2))}; invoke(t1466, NM(16), SITE(689), t1467, uint32_t(1)); }); })); t1465->put(NM(65), ({ const Value t1468 = col_9403; ({ const Value t1469[] = {Value(function(w122, "", 1, {}, 2))}; invoke(t1468, NM(16), SITE(690), t1469, uint32_t(1)); }); })); t1465->put(NM(189), ({ const Value t1470 = col_9403; ({ const Value t1471[] = {Value(function(w123, "", 1, {}, 2))}; invoke(t1470, NM(16), SITE(691), t1471, uint32_t(1)); }); })); t1465->put(NM(190), ({ const Value t1472 = col_9403; ({ const Value t1473[] = {Value(function(w124, "", 1, {}, 2))}; invoke(t1472, NM(16), SITE(692), t1473, uint32_t(1)); }); })); Value{t1465}; }); set(P15_9398, NM(152), t1474, SITE(693)); t1474; });
(void)({ const Value t1475 = element(G.KINDS_471, k_9399); const Value t1476 = element(t1475, (front7_9404 ? TX(132) : TX(104))); ({ const Value t1477[] = {P15_9398}; call(t1476, t1475, t1477, uint32_t(1)); }); });
(void)({ const Value t1478 = o_9406; set(P15_9398, NM(171), t1478, SITE(694)); t1478; });
(void)({ const Value t1479 = b_9407; set(P15_9398, NM(152), t1479, SITE(695)); t1479; });
(void)({ const Value t1480 = c2_9405; invoke(t1480, NM(40), SITE(696), nullptr, uint32_t(0)); });
return undefined;
}
// pose 19702
Value f185(Value s2_9956) { Globals& G = *now_; 
Value B14_9957 = G.BODY_624; double L5_9958 = ({ Value t2676 = get(s2_9956, NM(245), SITE(1199)); (num(t2676) * G.rad2_625); }); Value H7_9959 = listed({element(get(s2_9956, NM(246), SITE(1200)), 0.0), element(get(s2_9956, NM(246), SITE(1201)), 1.0), Value(0.0)}); Value up6_9960 = listed({Value(std::sin(L5_9958)), Value(std::cos(L5_9958)), Value(0.0)}); Value C7_9961 = ({ const Value t2677[] = {H7_9959, up6_9960, get(B14_9957, NM(247), SITE(1202))}; call(G.add_626, undefined, t2677, uint32_t(3)); }); double nk2_9962 = ({ Value t2679 = ({ const Value t2678 = get(s2_9956, NM(248), SITE(1203)); !t2678.none() ? t2678 : Value((num(get(s2_9956, NM(245), SITE(1204))) * 0.5)); }); (num(t2679) * G.rad2_625); }); Value head6_9963 = ({ const Value t2680[] = {C7_9961, listed({Value(std::sin(nk2_9962)), Value(std::cos(nk2_9962)), Value(0.0)}), get(B14_9957, NM(248), SITE(1205))}; call(G.add_626, undefined, t2680, uint32_t(3)); }); Value out10_9964 = ({ const Value t2681 = get(s2_9956, NM(249), SITE(1206)); !t2681.none() ? t2681 : Value(0.35); }); Value kn_9965 = ({ const Value t2682 = get(s2_9956, NM(250), SITE(1207)); !t2682.none() ? t2682 : Value(0.15); }); double f3_9966 = ({ Value t2684 = ({ const Value t2683 = get(s2_9956, NM(251), SITE(1208)); truthy(t2683) ? t2683 : Value(0.0); }); (num(t2684) * G.rad2_625); }); Value al_9967 = listed({Value(std::cos(f3_9966)), Value(std::sin(f3_9966)), Value(0.0)}); Value fu_9968 = listed({Value((-std::sin(f3_9966))), Value(std::cos(f3_9966)), Value(0.0)});
Value arms_9969 = ({ const Value t2685 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2686[] = {Value(function(w186, "", 2, {C7_9961, s2_9956, B14_9957, out10_9964}, 2))}; invoke(t2685, NM(16), SITE(1209), t2686, uint32_t(1)); }); });
Value legs_9970 = ((!truthy(get(s2_9956, NM(252), SITE(1211))) && !truthy(get(s2_9956, NM(253), SITE(1212)))) ? Value(array()) : ({ const Value t2687 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2688[] = {Value(function(w187, "", 2, {s2_9956, al_9967, B14_9957, fu_9968, H7_9959, kn_9965}, 2))}; invoke(t2687, NM(16), SITE(1210), t2688, uint32_t(1)); }); }));
return made(SHAPE(18), {H7_9959, up6_9960, C7_9961, head6_9963, Value(({ Value t2690 = ({ const Value t2689 = get(s2_9956, NM(256), SITE(1213)); truthy(t2689) ? t2689 : Value(0.0); }); (num(t2690) * G.rad2_625); })), ({ const Value t2691 = get(s2_9956, NM(15), SITE(1214)); !t2691.none() ? t2691 : Value(2.5); }), arms_9969, legs_9970, s2_9956});
}
// function 20238
Value w227(const Call& c) { (void)c;     Value q2_10249 = c[0]; 
return element(q2_10249, 1.0);
}
// function 24786
Value w342(const Call& c) { (void)c;   const Value g_11017 = c.fn->held_()[0]; const Value S44_11015 = c.fn->held_()[1]; const Value tone3_10737 = c.fn->held_()[2];  Value h4_11018 = c[0]; Value n3_11019 = c[1]; 
return ({ const Value t5283 = g_11017; ({ const Value t5284[] = {Value((num(n3_11019) / (num(lengthOf(S44_11015, SITE(3143))) - 1.0))), ({ const Value t5285[] = {h4_11018}; call(tone3_10737, undefined, t5285, uint32_t(1)); })}; invoke(t5283, NM(45), SITE(3144), t5284, uint32_t(2)); }); });
}
// lit2 38395
Value f413(Value ctx_11507, Value L5_11508) { Globals& G = *now_; 
if ((!truthy(G.P_1053) || (!equal(get(ctx_11507, NM(522), SITE(3873)), Value(true)) && !instanceOf(ctx_11507, global(NM(523), SITE(3874)))))) {
return undefined;
}
if (truthy(G.c_1055)) {
(void)f415();
}
(void)(G.c_1055 = ctx_11507);
(void)(G.kx_1063 = (G.ky_1064 = Value(1.0)));
(void)({ const double t6236 = 0.0; set(G.stack2_1065, NM(82), Value(t6236), SITE(3875)); t6236; });
(void)(G.x0_1056 = (G.y0_1057 = Value(1000000000.0)));
(void)(G.x1_1058 = (G.y1_1059 = Value((-1000000000.0))));
(void)(G.off_1061 = num((G.n_1062 = Value(0.0))));
Value q2_11509 = ({ const Value t6239 = ({ const Value t6237 = get(L5_11508, NM(189), SITE(3876)); ({ const Value t6238[] = {Value(function(w414, "", 1, {}, 2))}; invoke(t6237, NM(16), SITE(3877), t6238, uint32_t(1)); }); }); ({ const Value t6240[] = {TX(1)}; invoke(t6239, NM(17), SITE(3878), t6240, uint32_t(1)); }); }); double l_11510 = ({ const double t6242 = ({ Value t6241 = get(L5_11508, NM(7), SITE(3879)); Jhypot(num(t6241), num(get(L5_11508, NM(8), SITE(3880)))); }); truthy(t6242) ? t6242 : 1.0; });
(void)(G.S9_1060 = made(SHAPE(64), {Value((num(get(L5_11508, NM(7), SITE(3881))) / l_11510)), Value((num(get(L5_11508, NM(8), SITE(3882))) / l_11510)), get(L5_11508, NM(62), SITE(3883)), Value((less(get(L5_11508, NM(65), SITE(3884)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(218), q2_11509, TX(1), ({ const Value t6243 = get(L5_11508, NM(60), SITE(3885)); ({ const Value t6244[] = {Value(3.0)}; invoke(t6243, NM(437), SITE(3886), t6244, uint32_t(1)); }); }), TX(22)}), glue({TX(218), q2_11509, TX(1), ({ const Value t6245 = Value((num(get(L5_11508, NM(60), SITE(3887))) * 0.25)); ({ const Value t6246[] = {Value(3.0)}; invoke(t6245, NM(437), SITE(3888), t6246, uint32_t(1)); }); }), TX(22)}), TX(525), glue({TX(526), ({ const Value t6247 = get(L5_11508, NM(239), SITE(3889)); ({ const Value t6248[] = {Value(3.0)}; invoke(t6247, NM(437), SITE(3890), t6248, uint32_t(1)); }); }), TX(22)})}));
if (equal(get(ctx_11507, NM(522), SITE(3891)), Value(true))) {
{
(void)({ const Value t6249 = global(NM(525), SITE(3892)); ({ const Value t6250[] = {ctx_11507, get(G.S9_1060, NM(7), SITE(3893)), get(G.S9_1060, NM(8), SITE(3894)), get(G.S9_1060, NM(62), SITE(3895)), get(G.S9_1060, NM(524), SITE(3896)), get(G.S9_1060, NM(518), SITE(3897)), get(G.S9_1060, NM(519), SITE(3898)), get(G.S9_1060, NM(520), SITE(3899)), get(G.S9_1060, NM(521), SITE(3900))}; invoke(t6249, NM(220), SITE(3901), t6250, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t6251(G.NAMES2_1054); t6251.next();) { Value k_11512 = t6251.now();
(void)({ const Value t6252 = element(G.OWN_1085, k_11512); put(ctx_11507, k_11512, t6252); t6252; });
}
return undefined;
}
// at19 43529
Value w599(const Call& c) { (void)c;   const Value a2_12944 = c.fn->held_()[0]; const double d_12900 = num(c.fn->held_()[1]); const Value m3_12896 = c.fn->held_()[2];  Value q2_12948 = c[0]; Value h4_12949 = c[1]; 
return listed({({ Value t8953 = element(a2_12944, 0.0); add(t8953, Value(((d_12900 * num(q2_12948)) * num(m3_12896)))); }), Value(({ Value t8954 = element(a2_12944, 1.0); (num(t8954) - (num(h4_12949) * num(m3_12896))); }))});
}
// h4 46639
Value f648(double n3_13353, Value sd_13338, Box* g_13342) { Globals& G = *now_; 
return ({ const Value t9825[] = {sd_13338, Value((1740.0 + n3_13353)), g_13342->v}; call(G.hash_268, undefined, t9825, uint32_t(3)); });
}
// function 48784
Value w688(const Call& c) { (void)c;   const double a2_13675 = num(c.fn->held_()[0]); const Value b_13676 = c.fn->held_()[1];  Value t_13677 = c[0]; 
return Value((less(Value(a2_13675), element(t_13677, 1.0), 0) && less(b_13676, element(t_13677, 0.0), 1)));
}
// function 48982
Value w738(const Call& c) { (void)c;   Box* x_13827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_13829 = c[0]; 
return Value(((((((equal(get(i_13829, NM(83), SITE(6638)), TX(495)) || equal(get(i_13829, NM(83), SITE(6639)), TX(61))) || equal(get(i_13829, NM(83), SITE(6640)), TX(54))) || equal(get(i_13829, NM(83), SITE(6641)), TX(55))) && ({ Value t10681 = x_13827->v; less(t10681, Value((num(get(i_13829, NM(7), SITE(6642))) - 260.0)), 1); })) && ({ Value t10684 = x_13827->v; less(t10684, add(({ Value t10683 = get(i_13829, NM(7), SITE(6643)); add(t10683, ({ const Value t10682 = get(i_13829, NM(85), SITE(6644)); truthy(t10682) ? t10682 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_13829, NM(83), SITE(6645)), TX(616)) || equal(get(i_13829, NM(83), SITE(6646)), TX(623))) && (std::fabs(({ Value t10685 = x_13827->v; (num(t10685) - num(get(i_13829, NM(7), SITE(6647)))); })) < 90.0))));
}
// sea 48584
Value f758(Value q2_13905, Box* REG_13433) { 
return f740(q2_13905, TX(646), REG_13433);
}
// inPool 55932
bool f927(Value p_15123, double x_15124, double y_15125, Value b_15126) { if (missing(b_15126)) b_15126 = get(p_15123, NM(129), SITE(8560)); 
if (truthy(({ const Value t13152 = get(p_15123, NM(485), SITE(8561)); !truthy(t13152) ? t13152 : Value(({ double t13151 = (x_15124 * Jsign(num(get(p_15123, NM(485), SITE(8562))))); (t13151 > std::fabs(num(get(p_15123, NM(485), SITE(8563))))); })); }))) {
return false;
}
Value s2_15127 = get(p_15123, NM(492), SITE(8564)); double X_15128 = ({ double t13153 = (x_15124 + (0.05 * std::sin(num(add(Value((y_15125 * 3.9)), s2_15127))))); (t13153 + (0.018 * std::sin((((y_15125 * 8.3) + (x_15124 * 5.0)) + (num(s2_15127) * 2.1))))); }); double Y_15129 = ({ double t13154 = (y_15125 + (0.09 * std::sin((((x_15124 * 4.6) + (y_15125 * 1.9)) + (num(s2_15127) * 1.3))))); (t13154 + (0.025 * std::sin(((x_15124 * 10.0) + (num(s2_15127) * 0.7))))); });
double f3_15130 = 0.0;
{ double j_15131 = 0.0;
for (; (j_15131 < 16.0); (void)(j_15131 = (j_15131 + 4.0))) {
{
double u_15132 = ({ double t13156 = (X_15128 - num(element(b_15126, j_15131))); (t13156 / num(element(b_15126, (j_15131 + 2.0)))); }); double v_15133 = ({ double t13157 = (Y_15129 - num(element(b_15126, (j_15131 + 1.0)))); (t13157 / num(element(b_15126, (j_15131 + 3.0)))); }); double q2_15134 = (1.0 - (((u_15132 * u_15132) + (v_15133 * v_15133)) * 0.25));
if ((q2_15134 > 0.0)) {
(void)(f3_15130 = (f3_15130 + (q2_15134 * q2_15134)));
}
}
} }
return (f3_15130 > 0.5625);
}
// arm3 56925
Value f950(Value q2_15266, Value far8_15267, Value S44_15179, Value P15_15171, Value bone2_15189, Value o_15163, Value skin4_15183, Value sleeve2_15200, Value tp_15182, bool big4_15172, Value tint4_15168, double M7_15165, Value disc2_15192, Box* few2_15185, Value got_15186, Value c2_15159, Value line10_15169, double w_15166) { Globals& G = *now_; 
Value a2_15268 = listed({Value(({ Value t13516 = element(S44_15179, 0.0); (num(t13516) - (truthy(far8_15267) ? 0.03 : 0.0)); })), element(S44_15179, 1.0)}); const Value t13520 = listOf(({ const Value t13517[] = {a2_15268, q2_15266, Value(0.28), Value(0.27), Value((truthy(get(P15_15171, NM(158), SITE(8813))) ? 1.0 : ((2.0 * num(({ const Value t13518[] = {Value(({ Value t13519 = element(q2_15266, 1.0); (num(t13519) - num(element(S44_15179, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease3_1852, undefined, t13518, uint32_t(3)); }))) - 1.0)))}; call(G.joint_1858, undefined, t13517, uint32_t(5)); })); Value e_15269 = element(t13520, 0.0); Value b_15270 = element(t13520, 1.0);
(void)({ Value t13521 = listed({a2_15268, e_15269, b_15270}); f942(t13521, Value(0.075), (truthy(get(o_15163, NM(466), SITE(8814))) ? skin4_15183 : sleeve2_15200), few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166); });
if (truthy(get(o_15163, NM(466), SITE(8815)))) {
(void)f942(listed({a2_15268, ({ const Value t13522[] = {a2_15268, e_15269, Value(0.55)}; call(G.mid2_1854, undefined, t13522, uint32_t(3)); })}), Value(0.095), tp_15182, few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166);
}
if (truthy(({ const Value t13527 = ({ const Value t13526 = ({ Value t13524; t13524 = ({ const Value t13525 = get(o_15163, NM(880), SITE(8816)); if (t13525.none()) goto L13523; get(t13525, NM(348), SITE(8817)); }); L13523: t13524; }); !truthy(t13526) ? t13526 : Value(!truthy(far8_15267)); }); !truthy(t13527) ? t13527 : Value(big4_15172); }))) {
(void)({ Value t13529 = listed({a2_15268, e_15269, b_15270}); f944(t13529, 0.026, ({ const Value t13528[] = {get(get(o_15163, NM(880), SITE(8818)), NM(348), SITE(8819))}; call(tint4_15168, undefined, t13528, uint32_t(1)); }), c2_15159, w_15166); });
}
if (((((M7_15165 > G.NEAR4_1860) && !truthy(get(o_15163, NM(880), SITE(8820)))) && !truthy(get(o_15163, NM(466), SITE(8821)))) && !truthy(get(o_15163, NM(294), SITE(8822))))) {
(void)f944(listed({listed({Value((num(({ const Value t13530[] = {element(e_15269, 0.0), element(b_15270, 0.0), Value(0.86)}; call(G.mix6_1851, undefined, t13530, uint32_t(3)); })) - 0.001)), ({ const Value t13531[] = {element(e_15269, 1.0), element(b_15270, 1.0), Value(0.86)}; call(G.mix6_1851, undefined, t13531, uint32_t(3)); })}), listed({({ const Value t13532[] = {element(e_15269, 0.0), element(b_15270, 0.0), Value(0.9)}; call(G.mix6_1851, undefined, t13532, uint32_t(3)); }), ({ const Value t13533[] = {element(e_15269, 1.0), element(b_15270, 1.0), Value(0.9)}; call(G.mix6_1851, undefined, t13533, uint32_t(3)); })})}), 0.082, tp_15182, c2_15159, w_15166);
}
if (!truthy(get(P15_15171, NM(894), SITE(8823)))) {
(void)({ Value t13536 = element(b_15270, 0.0); Value t13537 = element(b_15270, 1.0); double t13538 = (truthy(get(o_15163, NM(880), SITE(8824))) ? 0.042 : 0.036); f948(t13536, t13537, Value(t13538), (truthy(get(o_15163, NM(880), SITE(8829))) ? ({ const Value t13534[] = {get(get(o_15163, NM(880), SITE(8825)), NM(405), SITE(8826))}; call(tint4_15168, undefined, t13534, uint32_t(1)); }) : (truthy(get(o_15163, NM(405), SITE(8828))) ? ({ const Value t13535[] = {get(o_15163, NM(405), SITE(8827))}; call(tint4_15168, undefined, t13535, uint32_t(1)); }) : skin4_15183)), Value(false), few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166); });
}
if (truthy(({ const Value t13540 = ({ const Value t13539 = get(o_15163, NM(895), SITE(8830)); !truthy(t13539) ? t13539 : Value(!truthy(far8_15267)); }); !truthy(t13540) ? t13540 : Value((M7_15165 > 40.0)); }))) {
{
Value q3_15271 = ({ const Value t13541[] = {a2_15268, e_15269, Value(0.42)}; call(G.mid2_1854, undefined, t13541, uint32_t(3)); });
(void)({ Value t13543 = element(q3_15271, 0.0); Value t13544 = element(q3_15271, 1.0); f948(t13543, t13544, Value(0.044), ({ const Value t13542[] = {TX(779)}; call(tint4_15168, undefined, t13542, uint32_t(1)); }), undefined, few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166); });
(void)({ Value t13546 = element(q3_15271, 0.0); Value t13547 = element(q3_15271, 1.0); f948(t13546, t13547, Value(0.029), ({ const Value t13545[] = {get(o_15163, NM(895), SITE(8831))}; call(tint4_15168, undefined, t13545, uint32_t(1)); }), Value(false), few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166); });
}
}
return b_15270;
}
// bread 57364
Value w977(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
return ({ double t13931 = (num(x_15335) - 0.03); f963(Value(t13931), y_15336, 0.16, 0.055, ({ const Value t13930[] = {TX(810)}; call(tint4_15327, undefined, t13930, uint32_t(1)); }), undefined, area6_15330); });
}
// crate 57630
Value w1050(const Call& c) { (void)c;   const Value S44_15332 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value disc2_15331 = c.fn->held_()[3]; const Value o_15333 = c.fn->held_()[4]; const Value area6_15330 = c.fn->held_()[5];   
(void)({ Value t14253 = add(element(S44_15332, 0.0), Value(0.1)); double t14254 = (num(y_15336) - 0.04); f963(t14253, Value(t14254), 0.46, 0.28, ({ const Value t14252[] = {TX(886)}; call(tint4_15327, undefined, t14252, uint32_t(1)); }), undefined, area6_15330); });
{ double i_15394 = 0.0;
for (; (i_15394 < 4.0); (i_15394 = (i_15394 + 1.0))) {
(void)({ const Value t14256[] = {({ Value t14257 = add(element(S44_15332, 0.0), Value(0.17)); add(t14257, Value((i_15394 * 0.1))); }), add(y_15336, Value(0.26)), Value(0.055), ({ const Value t14258[] = {({ const Value t14260 = get(o_15333, NM(512), SITE(9143)); truthy(t14260) ? t14260 : ({ Value t14259 = listed({TX(863), TX(887)}); element(t14259, double(i32(i_15394) & i32(1.0))); }); })}; call(tint4_15327, undefined, t14258, uint32_t(1)); }), Value(false)}; call(disc2_15331, undefined, t14256, uint32_t(5)); });
} }
return undefined;
}
// function 58343
Value w1081(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_15461 = num(c.fn->held_()[1]); const Value other2_15441 = c.fn->held_()[2]; const Value R6_15471 = c.fn->held_()[3]; const bool young2_15427 = truthy(c.fn->held_()[4]); const Value crest3_15485 = c.fn->held_()[5]; const Value C7_15478 = c.fn->held_()[6]; const bool fine2_15431 = truthy(c.fn->held_()[7]); const double drop4_15463 = num(c.fn->held_()[8]); const bool near15_15432 = truthy(c.fn->held_()[9]); const Value N8_15483 = c.fn->held_()[10]; const Value ha_15484 = c.fn->held_()[11]; const double hs_15481 = num(c.fn->held_()[12]);   
(void)({ const Value t15160 = c2_15416->v; ({ const Value t15161[] = {Value(0.0), Value((-bob_15461))}; invoke(t15160, NM(187), SITE(9650), t15161, uint32_t(2)); }); });
(void)({ const Value t15162 = other2_15441; set(c2_15416->v, NM(27), t15162, SITE(9651)); t15162; });
Value chin_15666 = f1077(0.27, (-0.09), N8_15483, ha_15484, hs_15481); Value thr_15667 = f1077(0.06, (-0.15), N8_15483, ha_15484, hs_15481); Value top3_15668 = f1077((-0.08), 0.14, N8_15483, ha_15484, hs_15481); Value S45_15669 = ({ const Value t15163 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t15164[] = {Value(function(w1082, "", 1, {R6_15471}, 2))}; invoke(t15163, NM(16), SITE(9652), t15164, uint32_t(1)); }); }); Value low9_15670 = ({ const Value t15165[] = {Value(0.05), Value((num(element(chin_15666, 1.0)) - 0.17))}; call(G.max4_1867, undefined, t15165, uint32_t(2)); }); double len3_15671 = (young2_15427 ? 0.05 : 0.085);
(void)({ const Value t15166 = c2_15416->v; invoke(t15166, NM(119), SITE(9653), nullptr, uint32_t(0)); });
(void)({ const Value t15167 = c2_15416->v; ({ const Value t15168[] = {Value(({ double t15169 = (num(element(crest3_15485, 2.0)) * 0.5); (t15169 + (num(element(top3_15668, 0.0)) * 0.5)); })), Value((({ double t15170 = (num(element(crest3_15485, 3.0)) * 0.5); (t15170 + (num(element(top3_15668, 1.0)) * 0.5)); }) - 0.02))}; invoke(t15167, NM(326), SITE(9654), t15168, uint32_t(2)); }); });
(void)({ const Value t15171 = c2_15416->v; ({ const Value t15172[] = {element(top3_15668, 0.0), element(top3_15668, 1.0)}; invoke(t15171, NM(276), SITE(9655), t15172, uint32_t(2)); }); });
(void)({ const Value t15173 = c2_15416->v; ({ const Value t15174[] = {element(chin_15666, 0.0), element(chin_15666, 1.0)}; invoke(t15173, NM(276), SITE(9656), t15174, uint32_t(2)); }); });
(void)f1078(listed({listed({element(chin_15666, 0.0), element(chin_15666, 1.0)}), listed({Value((num(element(chin_15666, 0.0)) - 0.035)), ({ const Value t15175[] = {element(chin_15666, 1.0), low9_15670, Value(0.6)}; call(G.mix3_265, undefined, t15175, uint32_t(3)); })}), listed({Value((num(element(chin_15666, 0.0)) - 0.085)), low9_15670}), listed({Value((num(({ const Value t15176[] = {element(chin_15666, 0.0), element(thr_15667, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15176, uint32_t(3)); })) - 0.04)), add(low9_15670, Value(0.03))})}), len3_15671, 0.05, c2_15416);
Value p_15672 = listed({Value((num(({ const Value t15177[] = {element(chin_15666, 0.0), element(thr_15667, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15177, uint32_t(3)); })) - 0.04)), add(low9_15670, Value(0.03))});
(void)f1078(listed({p_15672, listed({Value((num(element(C7_15478, 0.0)) - 0.05)), ({ const Value t15178[] = {Value(0.14), Value((num(element(C7_15478, 1.0)) - 0.07))}; call(G.max4_1867, undefined, t15178, uint32_t(2)); })}), element(S45_15669, 4.0)}), len3_15671, 0.065, c2_15416);
(void)f1078(listed({element(S45_15669, 4.0), element(S45_15669, 3.0), element(S45_15669, 2.0), element(S45_15669, 1.0), element(S45_15669, 0.0)}), 0.055, 0.075, c2_15416);
(void)({ const Value t15179 = c2_15416->v; invoke(t15179, NM(277), SITE(9657), nullptr, uint32_t(0)); });
(void)({ const Value t15180 = c2_15416->v; invoke(t15180, NM(204), SITE(9658), nullptr, uint32_t(0)); });
if (!fine2_15431) {
return ({ ({ const Value t15181 = c2_15416->v; ({ const Value t15182[] = {Value(0.0), Value(bob_15461)}; invoke(t15181, NM(187), SITE(9659), t15182, uint32_t(2)); }); }); undefined; });
}
Value g2_15673 = ({ const Value t15183 = c2_15416->v; ({ const Value t15184[] = {Value(0.0), Value((1.1 - drop4_15463)), Value(0.0), Value(0.2)}; invoke(t15183, NM(301), SITE(9660), t15184, uint32_t(4)); }); });
(void)({ const Value t15185 = g2_15673; ({ const Value t15186[] = {Value(0.0), TX(943)}; invoke(t15185, NM(45), SITE(9661), t15186, uint32_t(2)); }); });
(void)({ const Value t15187 = g2_15673; ({ const Value t15188[] = {Value(0.5), TX(944)}; invoke(t15187, NM(45), SITE(9662), t15188, uint32_t(2)); }); });
(void)({ const Value t15189 = g2_15673; ({ const Value t15190[] = {Value(1.0), TX(945)}; invoke(t15189, NM(45), SITE(9663), t15190, uint32_t(2)); }); });
(void)({ const Value t15191 = g2_15673; set(c2_15416->v, NM(27), t15191, SITE(9664)); t15191; });
(void)({ const Value t15192 = c2_15416->v; invoke(t15192, NM(204), SITE(9665), nullptr, uint32_t(0)); });
if (near15_15432) {
{
(void)({ const Value t15193 = c2_15416->v; invoke(t15193, NM(119), SITE(9666), nullptr, uint32_t(0)); });
{ double i_15675 = 0.0;
for (; (i_15675 < 22.0); (i_15675 = (i_15675 + 1.0))) {
{
Value u_15676 = ({ const Value t15195[] = {Value(i_15675), Value(91.0)}; call(G.hash_268, undefined, t15195, uint32_t(2)); }); Value v_15677 = ({ const Value t15196[] = {Value(i_15675), Value(92.0)}; call(G.hash_268, undefined, t15196, uint32_t(2)); }); Value X_15678 = ({ const Value t15197[] = {add(element(element(S45_15669, 2.0), 0.0), Value(0.06)), add(element(thr_15667, 0.0), Value(0.02)), u_15676}; call(G.mix3_265, undefined, t15197, uint32_t(3)); }); Value Y_15679 = ({ const Value t15198[] = {Value(({ double t15199 = (num(element(element(S45_15669, 1.0), 1.0)) - 0.02); (t15199 - (0.16 * num(u_15676))); })), ({ const Value t15200[] = {Value(0.2), Value((num(element(C7_15478, 1.0)) - 0.02))}; call(G.max4_1867, undefined, t15200, uint32_t(2)); }), v_15677}; call(G.mix3_265, undefined, t15198, uint32_t(3)); });
(void)({ const Value t15201 = c2_15416->v; ({ const Value t15202[] = {X_15678, Y_15679}; invoke(t15201, NM(326), SITE(9667), t15202, uint32_t(2)); }); });
(void)({ const Value t15203 = c2_15416->v; ({ const Value t15204[] = {Value((num(X_15678) - 0.014)), Value((num(Y_15679) - 0.03)), add(X_15678, Value(0.004)), Value((num(Y_15679) - 0.062))}; invoke(t15203, NM(327), SITE(9668), t15204, uint32_t(4)); }); });
}
} }
(void)({ const Value t15205 = TX(946); set(c2_15416->v, NM(289), t15205, SITE(9669)); t15205; });
(void)({ const double t15206 = 0.012; set(c2_15416->v, NM(290), Value(t15206), SITE(9670)); t15206; });
(void)({ const Value t15207 = c2_15416->v; invoke(t15207, NM(291), SITE(9671), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15208 = c2_15416->v; ({ const Value t15209[] = {Value(0.0), Value(bob_15461)}; invoke(t15208, NM(187), SITE(9672), t15209, uint32_t(2)); }); });
return undefined;
}
// bird 60686
Value f1149(Value c2_16293, Value x_16294, Value y_16295, Value r4_16296, Value f3_16297, Value up6_16298, Value bank7_16299, Value kind3_16300, Value way4_16301, Value neck_16302) { if (missing(up6_16298)) up6_16298 = Value(1.0); if (missing(bank7_16299)) bank7_16299 = Value(0.0); if (missing(kind3_16300)) kind3_16300 = Value(0.0); if (missing(way4_16301)) way4_16301 = Value(0.0); if (missing(neck_16302)) neck_16302 = Value(0.42); 
if (truthy(({ const Value t17834 = way4_16301; !truthy(t17834) ? t17834 : Value(less(r4_16296, Value(1.6), 1)); }))) {
{
double q2_16305 = std::fabs(num(way4_16301)); double g_16306 = Jsign(num(way4_16301)); double d_16307 = ((g_16306 * num(r4_16296)) * (0.35 + (0.65 * q2_16305))); double a3_16308 = (({ double t17835 = ((std::sin(num(f3_16297)) * 0.8) * num(up6_16298)); (t17835 - (0.26 * (1.0 - num(up6_16298)))); }) * num(r4_16296)); double t2_16309 = ((num(bank7_16299) * num(r4_16296)) * 0.3); double open11_16310 = (num(r4_16296) * (0.95 - (0.75 * q2_16305))); double root_16311 = (num(r4_16296) * 0.17); double bow4_16312 = ((-num(r4_16296)) * 0.16);
for (Walk t17836(listed({Value((-1.0)), Value(1.0)})); t17836.next();) { Value e_16316 = t17836.now();
{
double k2_16317 = (less(e_16316, Value(0.0), 1) ? 0.86 : 1.0); double tx_16318 = ({ double t17838 = ({ Value t17837 = add(x_16294, Value((num(e_16316) * open11_16310))); (num(t17837) - (((g_16306 * num(r4_16296)) * 0.3) * q2_16305)); }); (t17838 + (less(e_16316, Value(0.0), 1) ? (((g_16306 * num(r4_16296)) * 0.26) * q2_16305) : 0.0)); }); Value ty_16319 = ({ Value t17839 = add(y_16295, Value((a3_16308 * k2_16317))); add(t17839, Value((num(e_16316) * (-t2_16309)))); });
(void)({ const Value t17840 = c2_16293; ({ const Value t17841[] = {add(x_16294, Value(((g_16306 * root_16311) * 1.2))), y_16295}; invoke(t17840, NM(326), SITE(11324), t17841, uint32_t(2)); }); });
(void)({ const Value t17842 = c2_16293; ({ const Value t17843[] = {Value(({ double t17844 = (num(add(add(x_16294, Value((g_16306 * root_16311))), Value(tx_16318))) / 2.0); (t17844 + ((g_16306 * num(r4_16296)) * 0.1)); })), Value(((num(add(y_16295, ty_16319)) / 2.0) + bow4_16312)), Value(tx_16318), ty_16319}; invoke(t17842, NM(327), SITE(11325), t17843, uint32_t(4)); }); });
if (less(r4_16296, Value(3.0), 1)) {
(void)({ const Value t17845 = c2_16293; ({ const Value t17846[] = {Value(({ double t17847 = (((num(x_16294) - (g_16306 * root_16311)) + tx_16318) / 2.0); (t17847 - ((g_16306 * num(r4_16296)) * 0.04)); })), Value(((num(add(y_16295, ty_16319)) / 2.0) + (bow4_16312 * 0.3))), Value((num(x_16294) - ((g_16306 * root_16311) * 1.3))), y_16295}; invoke(t17845, NM(327), SITE(11326), t17846, uint32_t(4)); }); });
}
}
}
double n3_16313 = (d_16307 * num(neck_16302)); double l_16314 = (d_16307 * 0.5); double k_16315 = (num(r4_16296) * 0.1);
(void)({ const Value t17848 = c2_16293; ({ const Value t17849[] = {Value((num(x_16294) - l_16314)), add(y_16295, Value((num(r4_16296) * 0.04)))}; invoke(t17848, NM(326), SITE(11327), t17849, uint32_t(2)); }); });
(void)({ const Value t17850 = c2_16293; ({ const Value t17851[] = {x_16294, Value((num(y_16295) - (k_16315 * 0.6))), add(x_16294, Value(n3_16313)), Value((num(y_16295) - (num(r4_16296) * 0.05)))}; invoke(t17850, NM(327), SITE(11328), t17851, uint32_t(4)); }); });
if (less(r4_16296, Value(3.0), 1)) {
(void)({ const Value t17852 = c2_16293; ({ const Value t17853[] = {add(x_16294, Value((d_16307 * 0.05))), add(y_16295, Value((k_16315 * 1.5))), Value((num(x_16294) - l_16314)), add(y_16295, Value((num(r4_16296) * 0.04)))}; invoke(t17852, NM(327), SITE(11329), t17853, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_16303 = ({ double t17855 = (((std::sin(num(f3_16297)) * num(r4_16296)) * 0.6) * num(up6_16298)); (t17855 - ({ double t17854 = (num(r4_16296) * (equal(kind3_16300, Value(2.0)) ? 0.16 : 0.22)); (t17854 * (1.0 - num(up6_16298))); })); }); double t_16304 = ((num(bank7_16299) * num(r4_16296)) * 0.3);
(void)({ const Value t17856 = c2_16293; ({ const Value t17857[] = {Value((num(x_16294) - num(r4_16296))), add(add(y_16295, Value(a2_16303)), Value(t_16304))}; invoke(t17856, NM(326), SITE(11330), t17857, uint32_t(2)); }); });
(void)({ const Value t17858 = c2_16293; ({ const Value t17859[] = {Value((num(x_16294) - (num(r4_16296) * 0.45))), Value((({ double t17860 = (num(y_16295) - (num(r4_16296) * 0.3)); (t17860 - (truthy(up6_16298) ? ((std::sin(num(f3_16297)) * num(r4_16296)) * 0.12) : 0.0)); }) + (t_16304 * 0.4))), x_16294, y_16295}; invoke(t17858, NM(327), SITE(11331), t17859, uint32_t(4)); }); });
(void)({ const Value t17861 = c2_16293; ({ const Value t17862[] = {add(x_16294, Value((num(r4_16296) * 0.45))), Value((({ double t17863 = (num(y_16295) - (num(r4_16296) * 0.3)); (t17863 - (truthy(up6_16298) ? ((std::sin(num(f3_16297)) * num(r4_16296)) * 0.12) : 0.0)); }) - (t_16304 * 0.4))), add(x_16294, r4_16296), Value((num(add(y_16295, Value(a2_16303))) - t_16304))}; invoke(t17861, NM(327), SITE(11332), t17862, uint32_t(4)); }); });
if ((equal(kind3_16300, Value(2.0)) && less(r4_16296, Value(4.0), 1))) {
{
(void)({ const Value t17864 = c2_16293; ({ const Value t17865[] = {x_16294, Value((num(y_16295) - (num(r4_16296) * 0.05)))}; invoke(t17864, NM(326), SITE(11333), t17865, uint32_t(2)); }); });
(void)({ const Value t17866 = c2_16293; ({ const Value t17867[] = {add(x_16294, Value((num(r4_16296) * 0.02))), add(y_16295, Value((num(r4_16296) * 0.2)))}; invoke(t17866, NM(276), SITE(11334), t17867, uint32_t(2)); }); });
(void)({ const Value t17868 = c2_16293; ({ const Value t17869[] = {Value((num(x_16294) - num(r4_16296))), add(add(y_16295, Value(a2_16303)), Value(t_16304))}; invoke(t17868, NM(326), SITE(11335), t17869, uint32_t(2)); }); });
(void)({ const Value t17870 = c2_16293; ({ const Value t17871[] = {Value((num(x_16294) - (num(r4_16296) * 1.08))), Value(({ Value t17872 = add(add(y_16295, Value(a2_16303)), Value(t_16304)); (num(t17872) - (num(r4_16296) * 0.1)); }))}; invoke(t17870, NM(276), SITE(11336), t17871, uint32_t(2)); }); });
(void)({ const Value t17873 = c2_16293; ({ const Value t17874[] = {add(x_16294, r4_16296), Value((num(add(y_16295, Value(a2_16303))) - t_16304))}; invoke(t17873, NM(326), SITE(11337), t17874, uint32_t(2)); }); });
(void)({ const Value t17875 = c2_16293; ({ const Value t17876[] = {add(x_16294, Value((num(r4_16296) * 1.08))), Value(({ double t17877 = (num(add(y_16295, Value(a2_16303))) - t_16304); (t17877 - (num(r4_16296) * 0.1)); }))}; invoke(t17875, NM(276), SITE(11338), t17876, uint32_t(2)); }); });
}
}
return undefined;
}
Value w1149(const Call& c) { (void)c;  return Value(f1149(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// hits 61110
bool f1163(Value p_16397, Value q2_16398, Value m3_16399, Value n3_16400) { Globals& G = *now_; if (missing(m3_16399)) m3_16399 = Value(0.0); if (missing(n3_16400)) n3_16400 = m3_16399; 
double X_16401 = ({ Value t18008 = get(q2_16398, NM(7), SITE(11413)); (num(t18008) - num(get(p_16397, NM(7), SITE(11414)))); }); double Y_16402 = ({ Value t18009 = get(q2_16398, NM(8), SITE(11415)); (num(t18009) - num(get(p_16397, NM(8), SITE(11416)))); }); Value a2_16403 = add(get(p_16397, NM(60), SITE(11417)), n3_16400); Value b_16404 = add(get(p_16397, NM(129), SITE(11418)), m3_16399);
if ((((X_16401 * X_16401) + (Y_16402 * Y_16402)) > Jpow(num(({ Value t18011 = ({ Value t18010 = add(a2_16403, b_16404); add(t18010, get(q2_16398, NM(60), SITE(11419))); }); add(t18011, get(q2_16398, NM(129), SITE(11420))); })), 2.0))) {
return false;
}
Value C7_16405 = ({ const Value t18012[] = {Value(({ double t18015 = ({ Value t18013 = get(p_16397, NM(186), SITE(11421)); (num(t18013) * num(get(q2_16398, NM(186), SITE(11422)))); }); (t18015 + ({ Value t18014 = get(p_16397, NM(103), SITE(11423)); (num(t18014) * num(get(q2_16398, NM(103), SITE(11424)))); })); }))}; call(G.abs5_1992, undefined, t18012, uint32_t(1)); }); Value S44_16406 = ({ const Value t18016[] = {Value(({ double t18019 = ({ Value t18017 = get(p_16397, NM(186), SITE(11425)); (num(t18017) * num(get(q2_16398, NM(103), SITE(11426)))); }); (t18019 - ({ Value t18018 = get(p_16397, NM(103), SITE(11427)); (num(t18018) * num(get(q2_16398, NM(186), SITE(11428)))); })); }))}; call(G.abs5_1992, undefined, t18016, uint32_t(1)); });
return (((({ Value t18023 = ({ const Value t18020[] = {Value(({ double t18021 = (X_16401 * num(get(p_16397, NM(186), SITE(11429)))); (t18021 + (Y_16402 * num(get(p_16397, NM(103), SITE(11430))))); }))}; call(G.abs5_1992, undefined, t18020, uint32_t(1)); }); less(t18023, ({ Value t18022 = add(a2_16403, Value((num(get(q2_16398, NM(60), SITE(11431))) * num(C7_16405)))); add(t18022, Value((num(get(q2_16398, NM(129), SITE(11432))) * num(S44_16406)))); }), 0); }) && ({ Value t18027 = ({ const Value t18024[] = {Value(({ double t18025 = ((-X_16401) * num(get(p_16397, NM(103), SITE(11433)))); (t18025 + (Y_16402 * num(get(p_16397, NM(186), SITE(11434))))); }))}; call(G.abs5_1992, undefined, t18024, uint32_t(1)); }); less(t18027, ({ Value t18026 = add(b_16404, Value((num(get(q2_16398, NM(60), SITE(11435))) * num(S44_16406)))); add(t18026, Value((num(get(q2_16398, NM(129), SITE(11436))) * num(C7_16405)))); }), 0); })) && ({ Value t18032 = ({ const Value t18028[] = {Value(({ double t18029 = (X_16401 * num(get(q2_16398, NM(186), SITE(11437)))); (t18029 + (Y_16402 * num(get(q2_16398, NM(103), SITE(11438))))); }))}; call(G.abs5_1992, undefined, t18028, uint32_t(1)); }); less(t18032, ({ Value t18031 = ({ Value t18030 = get(q2_16398, NM(60), SITE(11439)); add(t18030, Value((num(a2_16403) * num(C7_16405)))); }); add(t18031, Value((num(b_16404) * num(S44_16406)))); }), 0); })) && ({ Value t18037 = ({ const Value t18033[] = {Value(({ double t18034 = ((-X_16401) * num(get(q2_16398, NM(103), SITE(11440)))); (t18034 + (Y_16402 * num(get(q2_16398, NM(186), SITE(11441))))); }))}; call(G.abs5_1992, undefined, t18033, uint32_t(1)); }); less(t18037, ({ Value t18036 = ({ Value t18035 = get(q2_16398, NM(129), SITE(11442)); add(t18035, Value((num(a2_16403) * num(S44_16406)))); }); add(t18036, Value((num(b_16404) * num(C7_16405)))); }), 0); }));
}
// put7 61691
Value f1189(Value V5_16583, double k_16584, Value x_16585, double y_16586, double w_16587, double h4_16588, Value heap5_16550) { Globals& G = *now_; 
return ({ const Value t18682 = element(heap5_16550, Jmod(k_16584, 7.0)); ({ const Value t18683[] = {listed({({ const Value t18684 = V5_16583; ({ const Value t18685[] = {x_16585}; invoke(t18684, NM(477), SITE(11818), t18685, uint32_t(1)); }); }), ({ const Value t18686 = V5_16583; ({ const Value t18687[] = {Value((y_16586 + h4_16588)), x_16585}; invoke(t18686, NM(560), SITE(11819), t18687, uint32_t(2)); }); }), ({ const Value t18688[] = {Value(0.7), Value((w_16587 * num(get(V5_16583, NM(302), SITE(11820)))))}; call(G.max7_2048, undefined, t18688, uint32_t(2)); }), Value((h4_16588 * num(get(V5_16583, NM(302), SITE(11821)))))})}; invoke(t18682, NM(2), SITE(11822), t18683, uint32_t(1)); }); });
}
// function 61754
Value w1195(const Call& c) { (void)c;   const Value x_16610 = c.fn->held_()[0]; const double y02_16620 = num(c.fn->held_()[1]); const double h4_16621 = num(c.fn->held_()[2]); const bool till2_16619 = truthy(c.fn->held_()[3]); const Value w_16611 = c.fn->held_()[4];  Value e_16623 = c[0]; 
return listed({listed({x_16610, Value((y02_16620 + ((num(e_16623) * h4_16621) / (till2_16619 ? 4.0 : 5.0))))}), listed({add(x_16610, w_16611), Value((y02_16620 + ((num(e_16623) * h4_16621) / (till2_16619 ? 4.0 : 5.0))))})});
}
// function 62474
Value w1228(const Call& c) { (void)c;   const Value far8_16809 = c.fn->held_()[0]; const Value i_16792 = c.fn->held_()[1];  Value X_16830 = c[0]; 
return Value((num(f1224(X_16830, i_16792)) - 0.2));
}
// function 63201
Value w1263(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_17013 = c.fn->held_()[0]; const Value z_17020 = c.fn->held_()[1]; const Value i_17014 = c.fn->held_()[2]; const Value s2_17016 = c.fn->held_()[3]; const Value x_17022 = c.fn->held_()[4]; const double px3_17024 = num(c.fn->held_()[5]); const Value ahead3_17018 = c.fn->held_()[6]; const Value car3_17021 = c.fn->held_()[7]; const Value near15_17023 = c.fn->held_()[8]; const Value c2_17019 = c.fn->held_()[9]; const Value me_17015 = c.fn->held_()[10];   
double m3_17025 = ({ Value t19477 = get(K2_17013, NM(116), SITE(12376)); (num(t19477) / num(add(z_17020, get(K2_17013, NM(587), SITE(12377))))); }); Value sx_17027 = add(Value((num(s2_17016) - num(get(i_17014, NM(103), SITE(12378))))), x_17022); Value a2_17028 = f1264(Value((px3_17024 + 0.4)), 1.4, get(G.AT2_2077, NM(1092), SITE(12379)), K2_17013, i_17014); Value b_17029 = (truthy(ahead3_17018) ? f1264(add(sx_17027, Value(0.98)), 0.9, z_17020, K2_17013, i_17014) : f1264(add(sx_17027, Value(0.1)), 0.86, car3_17021, K2_17013, i_17014)); Value mid6_17030 = (truthy(ahead3_17018) ? f1264(add(sx_17027, Value(0.1)), (-0.35), z_17020, K2_17013, i_17014) : ({ double t19478 = (num(add(Value(px3_17024), sx_17027)) / 2.0); f1264(Value(t19478), 0.15, add(z_17020, Value((less(z_17020, Value(18.2), 1) ? (-0.05) : 0.05))), K2_17013, i_17014); }));
if (truthy(ahead3_17018)) {
{
Value q2_17037 = f1264(Value(((num(sx_17027) - 0.55) - num(near15_17023))), 1.3, z_17020, K2_17013, i_17014);
(void)({ const Value t19479 = element(q2_17037, 0.0); put(a2_17028, Value(0.0), t19479); t19479; });
(void)({ const Value t19480 = element(q2_17037, 1.0); put(a2_17028, Value(1.0), t19480); t19480; });
}
}
(void)({ const Value t19483 = ({ const Value t19481 = K2_17013; ({ const Value t19482[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t19481, NM(555), SITE(12380), t19482, uint32_t(1)); }); }); set(c2_17019, NM(289), t19483, SITE(12381)); t19483; });
(void)({ const double t19484 = Jmax(1.2, (0.07 * m3_17025)); set(c2_17019, NM(290), Value(t19484), SITE(12382)); t19484; });
if (equal(get(me_17015, NM(777), SITE(12383)), TX(530))) {
{
(void)({ const Value t19485 = c2_17019; invoke(t19485, NM(119), SITE(12384), nullptr, uint32_t(0)); });
(void)({ const Value t19486 = c2_17019; ({ Arr* t19487 = array(1); spread(t19487, a2_17028); const Value t19487r = invoke(t19486, NM(326), SITE(12385), t19487->a, uint32_t(t19487->n)); keep(t19487); t19487r; }); });
(void)({ const Value t19488 = c2_17019; ({ Arr* t19489 = array(2); spread(t19489, mid6_17030); spread(t19489, b_17029); const Value t19489r = invoke(t19488, NM(327), SITE(12386), t19489->a, uint32_t(t19489->n)); keep(t19489); t19489r; }); });
(void)({ const Value t19490 = c2_17019; invoke(t19490, NM(291), SITE(12387), nullptr, uint32_t(0)); });
}
}
const Value t19491 = listOf(f1264(add(sx_17027, Value(0.55)), 0.0, z_17020, K2_17013, i_17014)); Value X_17031 = element(t19491, 0.0); Value Y_17032 = element(t19491, 1.0); Value tint4_17033 = Value(function(w1265, "tint4", 1, {K2_17013}, 2));
(void)f931(c2_17019, X_17031, Y_17032, Value(m3_17025), ({ Obj* t19492 = object(7); t19492->put(NM(361), (equal(get(me_17015, NM(777), SITE(12388)), TX(530)) ? TX(530) : TX(499))); t19492->put(NM(370), Value((truthy(ahead3_17018) ? 1.0 : (-1.0)))); t19492->put(NM(502), get(K2_17013, NM(502), SITE(12389))); copyInto(t19492, G.DRIVER_2102); copyInto(t19492, ((equal(get(get(get(K2_17013, NM(500), SITE(12390)), NM(104), SITE(12391)), NM(80), SITE(12392)), TX(191)) && !truthy(({ const Value t19495 = get(get(K2_17013, NM(500), SITE(12393)), NM(104), SITE(12394)); ({ const Value t19496[] = {get(K2_17013, NM(500), SITE(12395)), get(i_17014, NM(103), SITE(12396))}; invoke(t19495, NM(634), SITE(12397), t19496, uint32_t(2)); }); }))) ? ({ const Value t19493[] = {K2_17013, ({ Obj* t19494 = object(2); copyInto(t19494, G.DRIVER_2102); t19494->put(NM(83), TX(1083)); Value{t19494}; })}; call(G.outfit_2045, undefined, t19493, uint32_t(2)); }) : Value(0.0))); t19492->put(NM(168), tint4_17033); t19492->put(NM(49), ({ const Value t19497 = K2_17013; ({ const Value t19498[] = {({ const Value t19499 = K2_17013; ({ const Value t19500[] = {get(K2_17013, NM(49), SITE(12398)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t19499, NM(556), SITE(12399), t19500, uint32_t(3)); }); }), Value(0.85)}; invoke(t19497, NM(555), SITE(12400), t19498, uint32_t(2)); }); })); Value{t19492}; }));
return undefined;
}
// function 63800
static Sleeper g1324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17328 = c[0]; 
Value o_17329 = ({ const Value t20282 = S44_17328; ({ const Value t20283[] = {({ Obj* t20284 = object(3); copyInto(t20284, ({ const Value t20285 = S44_17328; ({ const Value t20286[] = {TX(1118)}; invoke(t20285, NM(425), SITE(12789), t20286, uint32_t(1)); }); })); t20284->put(NM(297), Value(2.0)); t20284->put(NM(469), TX(1378)); Value{t20284}; }), ({ const Value t20287 = S44_17328; ({ const Value t20288[] = {TX(13), TX(9)}; invoke(t20287, NM(1128), SITE(12790), t20288, uint32_t(2)); }); })}; invoke(t20282, NM(1129), SITE(12791), t20283, uint32_t(2)); }); }); Value d_17330 = ({ const Value t20289 = S44_17328; ({ const Value t20290[] = {TX(1141), o_17329}; invoke(t20289, NM(1130), SITE(12792), t20290, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20291 = o_17329; ({ const Value t20292[] = {get(S44_17328, NM(7), SITE(12793)), get(S44_17328, NM(493), SITE(12794)), made(SHAPE(270), {Value(0.8)})}; invoke(t20291, NM(1127), SITE(12795), t20292, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20293[] = {S44_17328, d_17330, Value(2.0)}; call(G.sniff_7499, undefined, t20293, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20294[] = {S44_17328, d_17330, Value(true)}; call(G.pee_7500, undefined, t20294, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20295 = o_17329; ({ const Value t20296[] = {TX(1235), Value(3.0), made(SHAPE(181), {TX(1227)})}; invoke(t20295, NM(1131), SITE(12796), t20296, uint32_t(3)); }); })});
Value big4_17331 = ({ const Value t20297 = S44_17328; ({ const Value t20298[] = {TX(1131), TX(9)}; invoke(t20297, NM(1129), SITE(12797), t20298, uint32_t(2)); }); }); Value e_17332 = ({ const Value t20299 = S44_17328; ({ const Value t20300[] = {({ const Value t20301[] = {S44_17328}; call(G.breed_2154, undefined, t20301, uint32_t(1)); }), big4_17331}; invoke(t20299, NM(1130), SITE(12798), t20300, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20302 = big4_17331; ({ const Value t20303[] = {add(get(S44_17328, NM(7), SITE(12799)), Value(2.2)), get(S44_17328, NM(493), SITE(12800))}; invoke(t20302, NM(1127), SITE(12801), t20303, uint32_t(2)); }); })});
(void)({ const Value t20304[] = {S44_17328, d_17330, Value((-14.0))}; call(G.bark_2155, undefined, t20304, uint32_t(3)); });
(void)({ const bool t20305 = true; set(d_17330, NM(1132), Value(t20305), SITE(12802)); t20305; });
{ double i_17333 = 0.0;
for (; (i_17333 < 3.0); (i_17333 = (i_17333 + 1.0))) {
{
(void)(co_await Each{({ const Value t20307 = d_17330; ({ const Value t20308[] = {add(get(S44_17328, NM(7), SITE(12803)), Value(0.9)), Value((num(get(S44_17328, NM(493), SITE(12804))) - 0.1)), made(SHAPE(270), {Value(2.0)})}; invoke(t20307, NM(1127), SITE(12805), t20308, uint32_t(3)); }); })});
(void)({ const Value t20309[] = {S44_17328, d_17330, Value((-16.0))}; call(G.bark_2155, undefined, t20309, uint32_t(3)); });
(void)(co_await Each{({ const Value t20310 = d_17330; ({ const Value t20311[] = {add(get(S44_17328, NM(7), SITE(12806)), Value(0.5)), Value((num(get(S44_17328, NM(493), SITE(12807))) - 0.1))}; invoke(t20310, NM(1127), SITE(12808), t20311, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20312 = S44_17328; ({ const Value t20313[] = {({ const Value t20314 = big4_17331; ({ const Value t20315[] = {TX(1237), Value(2.0)}; invoke(t20314, NM(1131), SITE(12809), t20315, uint32_t(2)); }); }), ({ const Value t20316 = o_17329; ({ const Value t20317[] = {TX(1379), Value(2.0)}; invoke(t20316, NM(1131), SITE(12810), t20317, uint32_t(2)); }); })}; invoke(t20312, NM(292), SITE(12811), t20313, uint32_t(2)); }); })});
(void)({ const bool t20318 = false; set(d_17330, NM(1132), Value(t20318), SITE(12812)); t20318; });
(void)({ const Value t20319 = S44_17328; ({ const Value t20320[] = {({ const Value t20321 = big4_17331; ({ const Value t20322[] = {Value(1.0)}; invoke(t20321, NM(143), SITE(12813), t20322, uint32_t(1)); }); })}; invoke(t20319, NM(453), SITE(12814), t20320, uint32_t(1)); }); });
(void)({ e_17332; undefined; });
(void)(co_await Each{({ const Value t20323 = o_17329; ({ const Value t20324[] = {Value((-1.0)), made(SHAPE(270), {Value(0.9)})}; invoke(t20323, NM(143), SITE(12815), t20324, uint32_t(2)); }); })});
co_return undefined;
}
Value w1324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64084
static Sleeper g1373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17433 = c[0]; 
Value s2_17434 = ({ const Value t20919 = S44_17433; ({ const Value t20920[] = {Value((-1.0)), Value(1.0)}; invoke(t20919, NM(1128), SITE(13206), t20920, uint32_t(2)); }); }); Value f3_17435 = ({ const Value t20921 = S44_17433; ({ const Value t20922[] = {TX(914), null, made(SHAPE(284), {(less(s2_17434, Value(0.0), 1) ? Value((num(element(get(S44_17433, NM(603), SITE(13207)), 0.0)) - 1.0)) : add(element(get(S44_17433, NM(603), SITE(13208)), 1.0), Value(1.0))), get(S44_17433, NM(493), SITE(13209)), TX(1420)})}; invoke(t20921, NM(1130), SITE(13210), t20922, uint32_t(3)); }); }); Value b_17436 = ({ const Value t20923 = S44_17433; ({ const Value t20924[] = {TX(780), get(S44_17433, NM(7), SITE(13211)), get(S44_17433, NM(493), SITE(13212))}; invoke(t20923, NM(411), SITE(13213), t20924, uint32_t(3)); }); });
(void)({ const Value t20925 = s2_17434; set(f3_17435, NM(370), t20925, SITE(13214)); t20925; });
(void)(co_await Each{({ const Value t20926 = f3_17435; ({ const Value t20927[] = {Value(({ Value t20928 = get(S44_17433, NM(7), SITE(13215)); (num(t20928) - (num(s2_17434) * 1.5)); })), get(S44_17433, NM(493), SITE(13216)), made(SHAPE(270), {Value(0.9)})}; invoke(t20926, NM(1127), SITE(13217), t20927, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20929 = S44_17433; ({ const Value t20930[] = {Value(2.0)}; invoke(t20929, NM(1069), SITE(13218), t20930, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20931 = f3_17435; ({ const Value t20932[] = {Value(({ Value t20933 = get(S44_17433, NM(7), SITE(13219)); (num(t20933) - (num(s2_17434) * 0.4)); })), get(S44_17433, NM(493), SITE(13220)), made(SHAPE(270), {Value(0.4)})}; invoke(t20931, NM(1127), SITE(13221), t20932, uint32_t(3)); }); })});
(void)({ const double t20934 = 1.0; set(f3_17435, NM(990), Value(t20934), SITE(13222)); t20934; });
(void)({ const Value t20935 = S44_17433; ({ const Value t20936[] = {TX(1421), Value((-26.0)), f3_17435}; invoke(t20935, NM(1113), SITE(13223), t20936, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20937 = S44_17433; ({ const Value t20938[] = {({ const Value t20939 = S44_17433; ({ const Value t20940[] = {Value(5.0), Value(10.0)}; invoke(t20939, NM(126), SITE(13224), t20940, uint32_t(2)); }); })}; invoke(t20937, NM(1069), SITE(13225), t20938, uint32_t(1)); }); })});
(void)({ const double t20941 = 0.0; set(f3_17435, NM(990), Value(t20941), SITE(13226)); t20941; });
(void)({ const bool t20942 = true; set(b_17436, NM(1135), Value(t20942), SITE(13227)); t20942; });
(void)(co_await Each{({ const Value t20943 = f3_17435; ({ const Value t20944[] = {(less(s2_17434, Value(0.0), 1) ? add(element(get(S44_17433, NM(603), SITE(13228)), 1.0), Value(1.0)) : Value((num(element(get(S44_17433, NM(603), SITE(13229)), 0.0)) - 1.0))), get(S44_17433, NM(493), SITE(13230)), made(SHAPE(270), {Value(3.0)})}; invoke(t20943, NM(1127), SITE(13231), t20944, uint32_t(3)); }); })});
(void)({ const bool t20945 = true; set(f3_17435, NM(1135), Value(t20945), SITE(13232)); t20945; });
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64881
Value w1512(const Call& c) { (void)c;   const Value S44_17715 = c.fn->held_()[0];  Value a2_17719 = c[0]; Value i_17720 = c[1]; 
return ({ const Value t22695 = a2_17719; ({ const Value t22696[] = {element(listed({TX(1409), TX(1122), TX(1121)}), i_17720), ({ const Value t22697 = S44_17715; ({ const Value t22698[] = {Value(9.0), Value(14.0)}; invoke(t22697, NM(126), SITE(14431), t22698, uint32_t(2)); }); }), made(SHAPE(181), {element(listed({TX(998), TX(1123), TX(1140)}), i_17720)})}; invoke(t22695, NM(1131), SITE(14432), t22696, uint32_t(3)); }); });
}
// function 65417
Value w1579(const Call& c) { (void)c;   const Value S44_17868 = c.fn->held_()[0];  Value r4_17879 = c[0]; 
return ({ const Value t23878 = r4_17879; ({ const Value t23879[] = {Value((num(element(get(S44_17868, NM(603), SITE(15216)), 0.0)) - 2.0)), get(r4_17879, NM(493), SITE(15217)), made(SHAPE(270), {Value(3.6)})}; invoke(t23878, NM(1127), SITE(15218), t23879, uint32_t(3)); }); });
}
// function 65444
Value w1585(const Call& c) { (void)c;     Value a2_17898 = c[0]; 
return Value(({ const double t24069 = 1.0; set(a2_17898, NM(896), Value(t24069), SITE(15332)); t24069; }));
}
// function 66171
Value w1662(const Call& c) { (void)c;   const Value b_18053 = c.fn->held_()[0]; const Value z_18050 = c.fn->held_()[1];  Value q2_18057 = c[0]; Value i_18058 = c[1]; 
return ({ const Value t25446 = q2_18057; ({ const Value t25447[] = {({ Value t25448 = add(get(b_18053, NM(7), SITE(16324)), Value(0.7)); add(t25448, Value((num(i_18058) * 0.8))); }), z_18050}; invoke(t25446, NM(1127), SITE(16325), t25447, uint32_t(2)); }); });
}
// function 66564
Value w1711(const Call& c) { (void)c;     Value a2_18188 = c[0]; 
return ({ const Value t26180 = a2_18188; ({ const Value t26181[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t26180, NM(143), SITE(16752), t26181, uint32_t(2)); }); });
}
// function 66775
static Sleeper g1732(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18251 = c[0]; 
Value a2_18252 = ({ const Value t26618 = S44_18251; ({ const Value t26619[] = {TX(1342), TX(13)}; invoke(t26618, NM(1129), SITE(17052), t26619, uint32_t(2)); }); }); Value b_18253 = ({ const Value t26620 = S44_18251; ({ const Value t26621[] = {TX(1119), TX(13)}; invoke(t26620, NM(1129), SITE(17053), t26621, uint32_t(2)); }); });
(void)({ const double t26622 = 0.0; set(b_18253, NM(884), Value(t26622), SITE(17054)); t26622; });
(void)({ const double t26623 = 0.0; set(b_18253, NM(900), Value(t26623), SITE(17055)); t26623; });
(void)(co_await Each{({ const Value t26624 = S44_18251; ({ const Value t26625[] = {({ const Value t26626 = a2_18252; ({ const Value t26627[] = {Value((num(get(S44_18251, NM(7), SITE(17056))) - 0.7)), get(S44_18251, NM(493), SITE(17057))}; invoke(t26626, NM(1127), SITE(17058), t26627, uint32_t(2)); }); }), ({ const Value t26628 = b_18253; ({ const Value t26629[] = {get(S44_18251, NM(7), SITE(17059)), get(S44_18251, NM(493), SITE(17060))}; invoke(t26628, NM(1127), SITE(17061), t26629, uint32_t(2)); }); })}; invoke(t26624, NM(292), SITE(17062), t26625, uint32_t(2)); }); })});
Value c2_18254 = ({ const Value t26630 = S44_18251; ({ const Value t26631[] = {TX(1497), get(S44_18251, NM(7), SITE(17063)), add(get(S44_18251, NM(493), SITE(17064)), Value(0.03))}; invoke(t26630, NM(411), SITE(17065), t26631, uint32_t(3)); }); });
(void)({ const double t26632 = 1.0; set(b_18253, NM(370), Value(t26632), SITE(17066)); t26632; });
(void)({ const Value t26634 = ({ const Value t26633 = TX(1320); set(b_18253, NM(361), t26633, SITE(17067)); t26633; }); set(b_18253, NM(723), t26634, SITE(17068)); t26634; });
(void)({ const Value t26635 = TX(1682); set(b_18253, NM(891), t26635, SITE(17069)); t26635; });
{ double i_18255 = 0.0;
for (; (i_18255 < 5.0); (i_18255 = (i_18255 + 1.0))) {
{
(void)({ const Value t26637 = S44_18251; ({ const Value t26638[] = {TX(1683), Value((-26.0)), a2_18252}; invoke(t26637, NM(1113), SITE(17070), t26638, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26639 = a2_18252; ({ const Value t26640[] = {TX(1138), ({ const Value t26641 = S44_18251; ({ const Value t26642[] = {Value(4.0), Value(7.0)}; invoke(t26641, NM(126), SITE(17071), t26642, uint32_t(2)); }); }), made(SHAPE(272), {Value(1.0)})}; invoke(t26639, NM(1131), SITE(17072), t26640, uint32_t(3)); }); })});
if ((i_18255 == 3.0)) {
{
(void)(co_await Each{({ const Value t26643 = a2_18252; ({ const Value t26644[] = {TX(1382), Value(1.6)}; invoke(t26643, NM(1131), SITE(17073), t26644, uint32_t(2)); }); })});
(void)({ const double t26645 = 1.0; set(b_18253, NM(900), Value(t26645), SITE(17074)); t26645; });
}
}
}
} }
(void)({ const double t26646 = 0.0; set(b_18253, NM(723), Value(t26646), SITE(17075)); t26646; });
(void)({ const Value t26647 = TX(500); set(b_18253, NM(361), t26647, SITE(17076)); t26647; });
(void)({ const bool t26648 = true; set(c2_18254, NM(1135), Value(t26648), SITE(17077)); t26648; });
(void)(co_await Each{({ const Value t26649 = b_18253; ({ const Value t26650[] = {TX(1442), Value(3.0)}; invoke(t26649, NM(1131), SITE(17078), t26650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26651 = S44_18251; ({ const Value t26652[] = {({ const Value t26653 = a2_18252; ({ const Value t26654[] = {TX(1237), Value(2.0)}; invoke(t26653, NM(1131), SITE(17079), t26654, uint32_t(2)); }); }), ({ const Value t26655 = b_18253; ({ const Value t26656[] = {TX(1382), Value(2.0)}; invoke(t26655, NM(1131), SITE(17080), t26656, uint32_t(2)); }); })}; invoke(t26651, NM(292), SITE(17081), t26652, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26657 = S44_18251; ({ const Value t26658[] = {({ const Value t26659 = a2_18252; ({ const Value t26660[] = {Value((-1.0))}; invoke(t26659, NM(143), SITE(17082), t26660, uint32_t(1)); }); }), ({ const Value t26661 = b_18253; ({ const Value t26662[] = {Value((-1.0))}; invoke(t26661, NM(143), SITE(17083), t26662, uint32_t(1)); }); })}; invoke(t26657, NM(292), SITE(17084), t26658, uint32_t(2)); }); })});
co_return undefined;
}
Value w1732(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1732(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 67487
static Sleeper g1806(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18487 = c[0]; Value a2_18488 = c[1]; Value secs2_18489 = c[2]; 
Value t_18490 = secs2_18489;
while (less(t_18490, Value(0.0), 1)) {
{
Value s2_18491 = ({ const Value t28071 = S44_18487; ({ const Value t28072[] = {Value(2.5), Value(7.0)}; invoke(t28071, NM(126), SITE(17990), t28072, uint32_t(2)); }); }); Value k_18492 = ({ const Value t28073 = S44_18487; ({ const Value t28074[] = {TX(499), TX(499), TX(498), TX(498), TX(1209), TX(1396), TX(1442), TX(1669), TX(1178), TX(1183), TX(1129)}; invoke(t28073, NM(1128), SITE(17991), t28074, uint32_t(11)); }); });
(void)(t_18490 = Value((num(t_18490) - num(s2_18491))));
if (truthy(({ const bool t28075 = less(get(get(S44_18487, NM(219), SITE(17992)), NM(1153), SITE(17993)), Value(0.55), 1); !t28075 ? Value(t28075) : get(S44_18487, NM(1062), SITE(17994)); }))) {
{
(void)({ const Value t28076 = a2_18488; ({ const Value t28077[] = {get(S44_18487, NM(1062), SITE(17995))}; invoke(t28076, NM(256), SITE(17996), t28077, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28078 = a2_18488; ({ const Value t28079[] = {({ const Value t28080 = S44_18487; ({ const Value t28081[] = {TX(1261), TX(1209), TX(1382), TX(925)}; invoke(t28080, NM(1128), SITE(17997), t28081, uint32_t(4)); }); }), Value(2.4)}; invoke(t28078, NM(1131), SITE(17998), t28079, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_18492, TX(1669))) {
(void)({ const Value t28082 = a2_18488; ({ const Value t28083[] = {TX(1669), Value((-24.0))}; invoke(t28082, NM(1173), SITE(17999), t28083, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t28084 = a2_18488; ({ const Value t28085[] = {k_18492, ((equal(k_18492, TX(1669)) || equal(k_18492, TX(1178))) ? Value(3.3) : s2_18491), made(SHAPE(298), {((equal(k_18492, TX(498)) || equal(k_18492, TX(1183))) ? TX(498) : get(a2_18488, NM(84), SITE(18000))), (truthy(({ const Value t28086 = S44_18487; ({ const Value t28087[] = {Value(0.3)}; invoke(t28086, NM(124), SITE(18003), t28087, uint32_t(1)); }); })) ? Value((-num(get(a2_18488, NM(370), SITE(18001))))) : get(a2_18488, NM(370), SITE(18002)))})}; invoke(t28084, NM(1131), SITE(18004), t28085, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1806(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1806(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 67501
static Sleeper g1807(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18493 = c[0]; Value a2_18494 = c[1]; Value b_18495 = c[2]; Value secs2_18496 = c[3]; 
(void)({ const Value t28088 = a2_18494; ({ const Value t28089[] = {b_18495}; invoke(t28088, NM(256), SITE(18005), t28089, uint32_t(1)); }); });
(void)({ const Value t28090 = b_18495; ({ const Value t28091[] = {a2_18494}; invoke(t28090, NM(256), SITE(18006), t28091, uint32_t(1)); }); });
Value t_18497 = secs2_18496; Value who3_18498 = Value(0.0);
while (less(t_18497, Value(0.0), 1)) {
{
Value s2_18499 = ({ const Value t28092 = S44_18493; ({ const Value t28093[] = {Value(2.0), Value(5.0)}; invoke(t28092, NM(126), SITE(18007), t28093, uint32_t(2)); }); });
(void)(t_18497 = Value((num(t_18497) - num(s2_18499))));
const Value t28094 = listOf((truthy(who3_18498) ? listed({a2_18494, b_18495}) : listed({b_18495, a2_18494}))); Value p_18500 = element(t28094, 0.0); Value q2_18501 = element(t28094, 1.0);
(void)(who3_18498 = Value(!truthy(who3_18498)));
(void)({ const Value t28095 = TX(497); set(p_18500, NM(361), t28095, SITE(18008)); t28095; });
(void)({ const Value t28098 = ({ const Value t28096 = S44_18493; ({ const Value t28097[] = {TX(499), TX(1396), TX(1209), TX(500)}; invoke(t28096, NM(1128), SITE(18009), t28097, uint32_t(4)); }); }); set(q2_18501, NM(361), t28098, SITE(18010)); t28098; });
(void)({ const double t28100 = ({ const double t28099 = 0.0; set(q2_18501, NM(174), Value(t28099), SITE(18011)); t28099; }); set(p_18500, NM(174), Value(t28100), SITE(18012)); t28100; });
if (truthy(({ const Value t28101 = S44_18493; ({ const Value t28102[] = {Value(0.18)}; invoke(t28101, NM(124), SITE(18013), t28102, uint32_t(1)); }); }))) {
{
(void)({ const Value t28103 = TX(1179); set(q2_18501, NM(361), t28103, SITE(18014)); t28103; });
(void)({ const Value t28104 = S44_18493; ({ const Value t28105[] = {(truthy(get(q2_18501, NM(454), SITE(18015))) ? TX(1488) : TX(1180)), Value((-20.0)), q2_18501}; invoke(t28104, NM(1113), SITE(18016), t28105, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t28106 = S44_18493; ({ const Value t28107[] = {s2_18499}; invoke(t28106, NM(1069), SITE(18017), t28107, uint32_t(1)); }); })});
}
}
(void)({ const Value t28109 = ({ const Value t28108 = TX(500); set(b_18495, NM(361), t28108, SITE(18018)); t28108; }); set(a2_18494, NM(361), t28109, SITE(18019)); t28109; });
co_return undefined;
}
Value w1807(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1807(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68826
Value w1826(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18597 = c.fn->held_()[0];  Value a2_18600 = c[0]; Value i_18601 = c[1]; 
return ({ const Value t28764 = a2_18600; ({ const Value t28765[] = {Value(({ Value t28766 = get(S44_18597, NM(7), SITE(18436)); (num(t28766) - (truthy(i_18601) ? ((-0.4) - (num(i_18601) * 0.8)) : 1.6)); })), get(S44_18597, NM(493), SITE(18437)), G.slow3_2163}; invoke(t28764, NM(1127), SITE(18438), t28765, uint32_t(3)); }); });
}
// function 69057
Value w1865(const Call& c) { (void)c;     Value a2_18689 = c[0]; 
return ({ const Value t29307 = a2_18689; ({ const Value t29308[] = {TX(1179), Value(2.0)}; invoke(t29307, NM(1131), SITE(18807), t29308, uint32_t(2)); }); });
}
// beside3 69300
Value f1905(Value L5_18817, Value a2_18818, Value x_18819, Value z_18820, Value sit2_18821) { Globals& G = *now_; if (missing(sit2_18821)) sit2_18821 = Value(false); 
const Value t29686 = listOf(({ const Value t29685 = f1891(a2_18818); truthy(t29685) ? t29685 : listed({Value(0.2), Value(0.15)}); })); Value w_18822 = element(t29686, 0.0); Value d_18823 = element(t29686, 1.0);
Value first4_18825 = f1906(x_18819, z_18820, L5_18817, a2_18818, sit2_18821, w_18822, d_18823);
if (!truthy(first4_18825)) {
return listed({x_18819, z_18820});
}
if ((equal(get(first4_18825, NM(91), SITE(19067)), TX(1779)) && !truthy(get(a2_18818, NM(1152), SITE(19068))))) {
return listed({x_18819, z_18820});
}
Value P15_18826 = get(L5_18817, NM(1136), SITE(19069)); double top3_18827 = (equal(get(P15_18826, NM(83), SITE(19070)), TX(55)) ? 27.8 : 24.2); double away3_18828 = ({ const double t29687 = Jsign((num(get(a2_18818, NM(7), SITE(19071))) - num(x_18819))); truthy(t29687) ? t29687 : 1.0; });
if (equal(get(first4_18825, NM(91), SITE(19072)), TX(1107))) {
return f1905(L5_18817, a2_18818, x_18819, Value(24.45), sit2_18821);
}
for (Walk t29688(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t29688.next();) { Value r4_18832 = t29688.now();
for (Walk t29689(listed({listed({Value(away3_18828), Value(0.0)}), listed({Value((-away3_18828)), Value(0.0)}), listed({Value((away3_18828 * 0.7)), Value((-0.45))}), listed({Value(((-away3_18828) * 0.7)), Value((-0.45))}), listed({Value((away3_18828 * 0.7)), Value(0.4)}), listed({Value(((-away3_18828) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t29689.next();) { const Value t29690 = listOf(t29689.now()); Value u_18833 = element(t29690, 0.0); Value v_18834 = element(t29690, 1.0);
{
Value X_18835 = add(x_18819, Value((num(u_18833) * num(r4_18832)))); Value Z7_18836 = add(z_18820, Value((num(v_18834) * num(r4_18832))));
if ((less(Z7_18836, ({ const Value t29691[] = {Value(top3_18827), z_18820}; call(G.max8_2172, undefined, t29691, uint32_t(2)); }), 1) || less(Z7_18836, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1906(X_18835, Z7_18836, L5_18817, a2_18818, sit2_18821, w_18822, d_18823)) && !truthy(({ const Value t29692 = L5_18817; ({ const Value t29693[] = {X_18835, Z7_18836, X_18835, add(Z7_18836, Value(9.0))}; invoke(t29692, NM(1147), SITE(19073), t29693, uint32_t(4)); }); }))) && !truthy(({ const Value t29694 = L5_18817; ({ const Value t29695[] = {X_18835, Z7_18836}; invoke(t29694, NM(1188), SITE(19074), t29695, uint32_t(2)); }); }))) && !truthy(({ const Value t29696[] = {L5_18817, X_18835, Z7_18836}; call(G.ours_2185, undefined, t29696, uint32_t(3)); })))) {
return listed({X_18835, Z7_18836});
}
}
}
}
return listed({x_18819, z_18820});
}
// function 78954
Value w2070(const Call& c) { Globals& G = *now_; (void)c;   const double v_20585 = num(c.fn->held_()[0]); const Value sd_20560 = c.fn->held_()[1]; const Value m3_20550 = c.fn->held_()[2];  Value p_20588 = c[0]; 
return Value(({ Value t33507 = element(p_20588, 1.0); (num(t33507) - (((v_20585 + 1.7) + (0.5 * num(({ const Value t33506[] = {sd_20560, Value(1012.0), Value((num(element(p_20588, 3.0)) / 15.0))}; call(G.noise_269, undefined, t33506, uint32_t(3)); })))) * num(m3_20550))); }));
}
// function 79824
Value w2134(const Call& c) { (void)c;   const Value z_21053 = c.fn->held_()[0]; const Value e_21052 = c.fn->held_()[1];  Value X_21054 = c[0]; 
return Value((num(add(({ const Value t34108[] = {X_21054}; call(z_21053, undefined, t34108, uint32_t(1)); }), e_21052)) - 0.3));
}
// function 80678
Value w2237(const Call& c) { (void)c;   const Value M1_21595 = c.fn->held_()[0]; const double grey2_21573 = num(c.fn->held_()[1]); const Value land2_21597 = c.fn->held_()[2]; const Value dusty2_21575 = c.fn->held_()[3]; const Value share__21582 = c.fn->held_()[4];  Value o_21733 = c[0]; 
return f2235(o_21733, M1_21595, grey2_21573, land2_21597, dusty2_21575, share__21582);
}
// across4 83144
Value f2314(Value z_22751, Value q2_22752, Value flat12_22753, Value al_22754, Box* ground8_22113, Box* c2_22019, Value box11_22020, Box* right2_22054, Box* L5_22077, Box* w_22024, Box* sunX_22061, Box* airy2_22118, Value st6_22022, Box* here3_22047) { Globals& G = *now_; if (missing(q2_22752)) q2_22752 = ground8_22113->v; if (missing(flat12_22753)) flat12_22753 = Value(false); if (missing(al_22754)) al_22754 = Value(1.0); 
Value g_22755 = ({ const Value t38096 = c2_22019->v; ({ const Value t38097[] = {get(box11_22020, NM(7), SITE(24342)), Value(0.0), right2_22054->v, Value(0.0)}; invoke(t38096, NM(301), SITE(24343), t38097, uint32_t(4)); }); }); double a2_22756 = f2591(z_22751, airy2_22118, L5_22077, st6_22022, here3_22047);
double lit__22757 = (less(get(L5_22077->v, NM(863), SITE(24345)), Value(0.01), 1) ? ({ double t38099 = (0.14 + (0.11 * num(({ const Value t38098[] = {z_22751, Value(60.0), Value(600.0)}; call(G.ease_267, undefined, t38098, uint32_t(3)); })))); (t38099 * num(get(L5_22077->v, NM(863), SITE(24344)))); }) : 0.0);
{ double i_22758 = 0.0;
for (; (i_22758 <= 4.0); (i_22758 = (i_22758 + 1.0))) {
{
double d_22759 = ({ double t38102 = (num(({ Value t38101 = get(box11_22020, NM(7), SITE(24346)); add(t38101, Value(((num(w_22024->v) * i_22758) / 4.0))); })) - num(sunX_22061->v)); (t38102 / (num(w_22024->v) * 0.42)); });
(void)({ const Value t38103 = g_22755; ({ const Value t38104[] = {Value((i_22758 / 4.0)), ({ const Value t38105[] = {({ const Value t38106[] = {({ const Value t38107[] = {q2_22752, (truthy(flat12_22753) ? get(L5_22077->v, NM(57), SITE(24347)) : ({ const Value t38108 = L5_22077->v; ({ const Value t38109[] = {Value((i_22758 / 4.0))}; invoke(t38108, NM(1438), SITE(24348), t38109, uint32_t(1)); }); })), Value(a2_22756)}; call(G.mixc3_2555, undefined, t38107, uint32_t(3)); }), ({ const Value t38110 = L5_22077->v; ({ const Value t38111[] = {Value((i_22758 / 4.0))}; invoke(t38110, NM(626), SITE(24349), t38111, uint32_t(1)); }); }), Value((lit__22757 + ((0.16 * num(get(L5_22077->v, NM(1439), SITE(24350)))) * std::exp(((-d_22759) * d_22759)))))}; call(G.mixc3_2555, undefined, t38106, uint32_t(3)); }), al_22754}; call(G.css2_2554, undefined, t38105, uint32_t(2)); })}; invoke(t38103, NM(45), SITE(24351), t38104, uint32_t(2)); }); });
}
} }
return g_22755;
}
Value w2314(const Call& c) { (void)c; Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22020 = c.fn->held_()[2]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_22024 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22022 = c.fn->held_()[8]; Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2314(c[0], c[1], c[2], c[3], ground8_22113, c2_22019, box11_22020, right2_22054, L5_22077, w_22024, sunX_22061, airy2_22118, st6_22022, here3_22047)); }
// at19 83508
Value f2348(Value p_23033, Value t_23034, Value E2_23005, Value n3_22996, Box* land2_22037, Value b_23001, double turn9_23009, Box* f3_22040, Box* dz_22032, Box* WX_22078, Value FRONT4_22169) { Globals& G = *now_; 
Value A4_23035 = element(E2_23005, ((num(p_23033) - num(n3_22996)) + 1.0)); Value B15_23036 = element(E2_23005, ((num(p_23033) - num(n3_22996)) + 2.0));
if ((!truthy(A4_23035) || !truthy(B15_23036))) {
return null;
}
Value za_23037 = f2343(p_23033, FRONT4_22169); Value zb_23038 = f2343(add(p_23033, Value(1.0)), FRONT4_22169); Value zz_23039 = ({ const Value t38768[] = {za_23037, zb_23038, t_23034}; call(G.mix3_265, undefined, t38768, uint32_t(3)); });
return listed({({ Value t38774 = ({ Value t38770 = ({ const Value t38769[] = {element(A4_23035, 0.0), element(B15_23036, 0.0), t_23034}; call(G.mix3_265, undefined, t38769, uint32_t(3)); }); add(t38770, Value((((turn9_23009 * std::sin((std::log(num(zz_23039)) * 3.4))) * num(f3_22040->v)) / num(zz_23039)))); }); add(t38774, Value(({ double t38773 = ((less(zz_23039, Value(53.0), 0) ? 0.0 : ({ Value t38772 = f2349(zz_23039, land2_22037, b_23001); (num(t38772) - num(({ const Value t38771[] = {f2349(za_23037, land2_22037, b_23001), f2349(zb_23038, land2_22037, b_23001), t_23034}; call(G.mix3_265, undefined, t38771, uint32_t(3)); }))); })) * num(f3_22040->v)); (t38773 / num(add(zz_23039, dz_22032->v))); }))); }), ({ const Value t38775[] = {element(A4_23035, 1.0), element(B15_23036, 1.0), t_23034}; call(G.mix3_265, undefined, t38775, uint32_t(3)); }), Value(({ double t38776 = ((4.0 * num((truthy(WX_22078->v) ? get(WX_22078->v, NM(1535), SITE(24656)) : Value(1.0)))) * num(f3_22040->v)); (t38776 / num(add(zz_23039, dz_22032->v))); }))});
}
// seaRaw 81998
bool f2609(Value X_24722, Value world_22021, Box* RG_22033) { 
const Value t43170 = listOf(({ const Value t43168 = world_22021; ({ const Value t43169[] = {X_24722}; invoke(t43168, NM(684), SITE(27253), t43169, uint32_t(1)); }); })); Value a2_24723 = element(t43170, 0.0); Value b_24724 = element(t43170, 1.0); Value t_24725 = element(t43170, 2.0);
return !!truthy(({ const Value t43173 = ({ const Value t43171 = get(element(RG_22033->v, a2_24723), NM(724), SITE(27254)); !truthy(t43171) ? t43171 : Value(less(t_24725, Value(0.985), 0)); }); truthy(t43173) ? t43173 : ({ const Value t43172 = get(element(RG_22033->v, b_24724), NM(724), SITE(27255)); !truthy(t43172) ? t43172 : Value(less(t_24725, Value(0.015), 1)); }); }));
}
// function 91555
Value w2822(const Call& c) { Globals& G = *now_; (void)c;   const Value w_25944 = c.fn->held_()[0]; const double bare6_25941 = num(c.fn->held_()[1]);  Value v_25945 = c[0]; Value i_25946 = c[1]; 
return ({ const Value t45400[] = {v_25945, element(w_25944, i_25946), Value(bare6_25941)}; call(G.mix3_265, undefined, t45400, uint32_t(3)); });
}
// function 92109
Value w2883(const Call& c) { (void)c;     Value q2_26387 = c[0]; 
return Value(equal(get(q2_26387, NM(83), SITE(29262)), TX(492)));
}
// function 92207
Value w2890(const Call& c) { (void)c;   const double a2_26426 = num(c.fn->held_()[0]);  const Value t46380 = listOf(c[0]); Value x_26432 = element(t46380, 0.0); Value y_26433 = element(t46380, 1.0); 
return listed({Value((((2.0 * a2_26426) - num(x_26432)) + 0.0)), y_26433});
}
// win3 97719
Value f2972(double a2_26986, double n3_26987, Value K2_26971, Value P15_26972, Value x_26975, Value mat5_26973, Value s2_26974, Value lit8_26980) { Globals& G = *now_; 
(void)({ const Value t47601[] = {K2_26971, P15_26972, add(x_26975, Value(a2_26986)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t47602[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_26973, undefined, t47602, uint32_t(1)); }), Value(((num(s2_26974) * 3.0) + n3_26987)), lit8_26980, ({ const Value t47603[] = {P15_26972}; call(G.all2_3092, undefined, t47603, uint32_t(1)); })}; call(G.window2_3083, undefined, t47601, uint32_t(10)); });
if (truthy(({ const Value t47604[] = {P15_26972}; call(G.all2_3092, undefined, t47604, uint32_t(1)); }))) {
(void)({ const Value t47605 = P15_26972; ({ const Value t47606[] = {listed({listed({listed({add(add(x_26975, Value(a2_26986)), Value(0.55)), Value(1.0)}), listed({add(add(x_26975, Value(a2_26986)), Value(0.55)), Value(1.95)})})}), ({ const Value t47607 = K2_26971; ({ const Value t47608[] = {G.BLACK10_3087, Value(0.4)}; invoke(t47607, NM(555), SITE(30070), t47608, uint32_t(2)); }); }), Value(0.6)}; invoke(t47605, NM(210), SITE(30071), t47606, uint32_t(3)); }); });
}
return undefined;
}
// grav 99605
bool f3031(Value X_27436, Value world_27426, Value K2_27413) { 
Value q2_27437 = ({ const Value t48602 = world_27426; ({ const Value t48603[] = {X_27436, get(get(K2_27413, NM(268), SITE(30697)), NM(174), SITE(30698))}; invoke(t48602, NM(81), SITE(30699), t48603, uint32_t(2)); }); });
return equal(get(q2_27437, NM(749), SITE(30700)), TX(641));
}
// function 101319
Value w3109(const Call& c) { (void)c;     Value q2_28061 = c[0]; 
return (({ Value t49910 = get(q2_28061, NM(101), SITE(31472)); !equal(t49910, ({ 0.0; undefined; })); }) ? listed({get(q2_28061, NM(103), SITE(31466)), get(q2_28061, NM(101), SITE(31467))}) : listed({Value(({ Value t49908 = get(q2_28061, NM(103), SITE(31468)); (num(t49908) - (equal(get(q2_28061, NM(83), SITE(31469)), TX(54)) ? 70.0 : 16.0)); })), ({ Value t49909 = get(q2_28061, NM(103), SITE(31470)); add(t49909, Value((equal(get(q2_28061, NM(83), SITE(31471)), TX(54)) ? 70.0 : 16.0))); })}));
}
// function 105187
Value w3217(const Call& c) { (void)c;   const Value c2_28997 = c.fn->held_()[0];   
return ({ const Value t51952 = c2_28997; invoke(t51952, NM(204), SITE(32606), nullptr, uint32_t(0)); });
}
// function 105495
Value w3246(const Call& c) { Globals& G = *now_; (void)c;   const Value ink2_29304 = c.fn->held_()[0]; const Value draw5_29285 = c.fn->held_()[1]; const Value r4_29307 = c.fn->held_()[2]; Box* i_29305 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G22_29284 = num(c.fn->held_()[4]); const double X_29306 = num(c.fn->held_()[5]);  Value K3_29313 = c[0]; Value P15_29314 = c[1]; 
(void)({ const double t52529 = 0.9; set(get(K3_29313, NM(186), SITE(32879)), NM(290), Value(t52529), SITE(32880)); t52529; });
(void)({ const Value t52530 = ink2_29304; set(get(K3_29313, NM(186), SITE(32881)), NM(289), t52530, SITE(32882)); t52530; });
(void)({ const Value t52531[] = {K3_29313, P15_29314, r4_29307, ({ const Value t52532[] = {K3_29313}; call(G.near6_3171, undefined, t52532, uint32_t(1)); }), i_29305->v, Value(G22_29284), Value(X_29306)}; call(draw5_29285, undefined, t52531, uint32_t(7)); });
return undefined;
}
// function 111995
Value w3341(const Call& c) { (void)c;     Value __30235 = c[0]; Value e_30236 = c[1]; 
return listed({Value((3.0 + (num(e_30236) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_30236) * 1.6)))))});
}
// function 116779
Value w3416(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_30815 = c.fn->held_()[0];  Value B14_30823 = c[0]; 
return ({ const Value t55914 = G.TOWER2_3641; const Value t55915 = element(t55914, get(D11_30815, NM(83), SITE(34885))); ({ const Value t55916[] = {B14_30823, get(D11_30815, NM(4), SITE(34886)), get(D11_30815, NM(140), SITE(34887)), get(D11_30815, NM(1723), SITE(34888))}; call(t55915, t55914, t55916, uint32_t(4)); }); });
}
// function 117114
Value w3452(const Call& c) { (void)c;     Value v_31126 = c[0]; 
return Value((num(v_31126) * 0.55));
}
// function 117299
Value w3468(const Call& c) { (void)c;   Box* e_31221 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_31219 = c.fn->held_()[1];  Value B14_31223 = c[0]; 
return f3495(B14_31223, (equal(e_31221->v, Value(0.0)) ? 1.0 : (equal(e_31221->v, Value(2.0)) ? (-1.0) : 0.0)), j_31219);
}
// function 117327
Value w3473(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31150 = c.fn->held_()[0]; const double X_31226 = num(c.fn->held_()[1]); const double z_31228 = num(c.fn->held_()[2]); const double sd_31229 = num(c.fn->held_()[3]); const Value seen4_31148 = c.fn->held_()[4]; const Value K2_31138 = c.fn->held_()[5]; const Value Q6_31139 = c.fn->held_()[6];   
return f3460(TX(2315), Value(X_31226), Value(z_31228), Value(4.0), Value(1.0), Value(double(i32(sd_31229) & i32(7.0))), G.PLANTER_3706, seen4_31148, K2_31138, Q6_31139);
}
// r4 117809
Value f3536(double n3_31545, Value Q6_31525, double z_31538, Box* i_31541) { Globals& G = *now_; 
return ({ const Value t57682[] = {get(Q6_31525, NM(492), SITE(35924)), Value((7120.0 + n3_31545)), Value(z_31538), i_31541->v}; call(G.hash_268, undefined, t57682, uint32_t(4)); });
}
// function 119110
Value w3639(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32329 = c.fn->held_()[0]; const double sd_32330 = num(c.fn->held_()[1]);  Value B14_32333 = c[0]; 
return ({ const Value t59368 = G.PANEL_3768; const Value t59369 = element(t59368, k_32329); ({ const Value t59370[] = {B14_32333, Value(12.0), Value(G.H4_3749), Value(sd_32330)}; call(t59369, t59368, t59370, uint32_t(4)); }); });
}
// cornershrine 123241
Value f3850(Value K2_33932, Value P15_33933, double a2_33934, double w_33935, double s2_33936) { Globals& G = *now_; 
Value f3_33937 = ({ const Value t62909[] = {K2_33932}; call(G.near6_3171, undefined, t62909, uint32_t(1)); }); const Value t62910 = K2_33932; needObject(t62910); Value L5_33938 = get(t62910, NM(207), SITE(39039));
(void)({ const Value t62911 = P15_33933; ({ const Value t62912[] = {Value(a2_33934), Value(0.0), Value(w_33935), Value(0.25), ({ const Value t62913[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_33937, undefined, t62913, uint32_t(1)); })}; invoke(t62911, NM(476), SITE(39040), t62912, uint32_t(5)); }); });
(void)({ const Value t62914[] = {K2_33932, P15_33933, Value(((a2_33934 + w_33935) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t62915[] = {Value(s2_33936), Value(1.0)}; call(G.hash_268, undefined, t62915, uint32_t(2)); }))))), TX(2431), ({ const Value t62916[] = {Value(s2_33936), Value(6.0)}; call(G.mod2_3958, undefined, t62916, uint32_t(2)); })}; call(G.grow2_3945, undefined, t62914, uint32_t(6)); });
(void)({ const Value t62917 = P15_33933; ({ const Value t62918[] = {Value((a2_33934 + (w_33935 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t62919[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_33937, undefined, t62919, uint32_t(1)); })}; invoke(t62917, NM(476), SITE(39041), t62918, uint32_t(5)); }); });
(void)({ const Value t62920 = P15_33933; ({ const Value t62921[] = {Value(((a2_33934 + (w_33935 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t62922 = K2_33932; ({ const Value t62923[] = {({ const Value t62924 = K2_33932; ({ const Value t62925[] = {({ const Value t62926 = L5_33938; ({ const Value t62927[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t62926, NM(193), SITE(39042), t62927, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t62928[] = {K2_33932}; call(G.eve3_3904, undefined, t62928, uint32_t(1)); }))))}; invoke(t62924, NM(556), SITE(39043), t62925, uint32_t(3)); }); })}; invoke(t62922, NM(555), SITE(39044), t62923, uint32_t(1)); }); })}; invoke(t62920, NM(476), SITE(39045), t62921, uint32_t(5)); }); });
(void)({ const Value t62929[] = {K2_33932, P15_33933, Value(((a2_33934 + (w_33935 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t62930[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_33937, undefined, t62930, uint32_t(1)); }), made(SHAPE(622), {Value(0.8)})}; call(G.roof4_3913, undefined, t62929, uint32_t(8)); });
(void)({ const Value t62931[] = {K2_33932, P15_33933, Value((a2_33934 + (w_33935 * 0.3))), Value(3.6), G.VERM_3889, made(SHAPE(105), {TX(2432)})}; call(G.torii_3915, undefined, t62931, uint32_t(6)); });
for (Walk t62932(listed({Value(1.2), Value((w_33935 * 0.56))})); t62932.next();) { Value d_33939 = t62932.now();
{
(void)({ const Value t62933 = P15_33933; ({ const Value t62934[] = {Value((num(add(Value(a2_33934), d_33939)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t62935[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_33937, undefined, t62935, uint32_t(1)); })}; invoke(t62933, NM(476), SITE(39046), t62934, uint32_t(5)); }); });
(void)({ const Value t62936 = P15_33933; ({ const Value t62937[] = {listed({listed({Value((num(add(Value(a2_33934), d_33939)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_33934), d_33939)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_33934), d_33939)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_33934), d_33939), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_33934), d_33939), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_33934), d_33939), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_33934), d_33939), Value(0.26)), Value(1.0)})}), ({ const Value t62938[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_33937, undefined, t62938, uint32_t(1)); })}; invoke(t62936, NM(562), SITE(39047), t62937, uint32_t(2)); }); });
}
}
{ double e_33940 = 0.0;
for (; (e_33940 < 5.0); (e_33940 = (e_33940 + 1.0))) {
(void)({ const Value t62940[] = {K2_33932, P15_33933, Value(((a2_33934 + 0.8) + ((e_33940 * (w_33935 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_33940) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_3917, undefined, t62940, uint32_t(8)); });
} }
(void)({ const Value t62941 = P15_33933; ({ const Value t62942[] = {listed({listed({listed({Value(a2_33934), Value(0.0)}), listed({Value(a2_33934), Value(1.1)}), listed({Value((a2_33934 + (w_33935 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_33934 + w_33935)), Value(0.0)}), listed({Value((a2_33934 + w_33935)), Value(1.1)})})}), ({ const Value t62943[] = {G.VERM_3889}; call(f3_33937, undefined, t62943, uint32_t(1)); }), Value(1.4)}; invoke(t62941, NM(210), SITE(39048), t62942, uint32_t(3)); }); });
return undefined;
}
// function 123972
Value w3923(const Call& c) { (void)c;   const double x_34404 = num(c.fn->held_()[0]); const double w_34405 = num(c.fn->held_()[1]); const double h4_34409 = num(c.fn->held_()[2]);  Value u_34417 = c[0]; 
return listed({listed({Value((x_34404 + (num(u_34417) * w_34405))), Value(0.4)}), listed({Value((x_34404 + (num(u_34417) * w_34405))), Value((0.4 + h4_34409))})});
}
// yakatabune 124681
Value f3971(Value K2_34853, Value i_34854, Value T6_34855) { Globals& G = *now_; 
{ double e_34856 = 0.0;
for (; ({ double t65486 = e_34856; (t65486 < (truthy(get(K2_34853, NM(780), SITE(40240))) ? 1.0 : 3.0)); }); (e_34856 = (e_34856 + 1.0))) {
{
const Value t65494 = listOf((truthy(get(K2_34853, NM(780), SITE(40244))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t65487 = T6_34855; ({ const Value t65488[] = {Value(1.0)}; invoke(t65487, NM(61), SITE(40241), t65488, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t65489[] = {({ Value t65493 = ({ Value t65490 = get(K2_34853, NM(502), SITE(40242)); add(t65490, Value((150.0 * e_34856))); }); add(t65493, Value((90.0 * num(({ const Value t65491 = T6_34855; ({ const Value t65492[] = {Value(e_34856)}; invoke(t65491, NM(61), SITE(40243), t65492, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_34856))), Value(190.0), Value(12.0)}; call(G.lap_2972, undefined, t65489, uint32_t(4)); }))); Value u_34857 = element(t65494, 0.0); Value off3_34858 = element(t65494, 1.0); Value h4_34859 = element(t65494, 2.0); Value z_34860 = add(({ Value t65495 = get(i_34854, NM(493), SITE(40245)); add(t65495, Value((e_34856 * 44.0))); }), off3_34858); Value P15_34861 = ({ const Value t65496[] = {K2_34853, ({ const Value t65497 = K2_34853; ({ const Value t65498[] = {add(get(i_34854, NM(103), SITE(40246)), u_34857), z_34860}; invoke(t65497, NM(592), SITE(40247), t65498, uint32_t(2)); }); }), ({ const Value t65499 = K2_34853; ({ const Value t65500[] = {Value(0.0), z_34860}; invoke(t65499, NM(593), SITE(40248), t65500, uint32_t(2)); }); }), Value(({ Value t65501 = get(K2_34853, NM(116), SITE(40249)); (num(t65501) / num(add(z_34860, get(K2_34853, NM(587), SITE(40250))))); })), get(T6_34855, NM(49), SITE(40251)), ({ const Value t65502[] = {h4_34859, Value(0.26)}; call(G.broad_2974, undefined, t65502, uint32_t(2)); })}; call(G.pen6_3895, undefined, t65496, uint32_t(6)); }); Value g_34862 = get(get(K2_34853, NM(186), SITE(40252)), NM(30), SITE(40253));
if ((({ Value t65505 = ({ const Value t65503 = P15_34861; ({ const Value t65504[] = {Value(0.0)}; invoke(t65503, NM(477), SITE(40254), t65504, uint32_t(1)); }); }); less(t65505, Value((num(get(get(K2_34853, NM(476), SITE(40255)), NM(7), SITE(40256))) - 60.0)), 0); }) || ({ Value t65508 = ({ const Value t65506 = P15_34861; ({ const Value t65507[] = {Value(0.0)}; invoke(t65506, NM(477), SITE(40257), t65507, uint32_t(1)); }); }); less(t65508, add(get(K2_34853, NM(595), SITE(40258)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t65509 = 0.8; set(get(K2_34853, NM(186), SITE(40259)), NM(290), Value(t65509), SITE(40260)); t65509; });
Value q2_34863 = get(T6_34855, NM(559), SITE(40261));
(void)({ const Value t65510 = P15_34861; ({ const Value t65511[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t65512[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_34863, undefined, t65512, uint32_t(1)); })}; invoke(t65510, NM(747), SITE(40262), t65511, uint32_t(2)); }); });
(void)({ const Value t65513 = P15_34861; ({ const Value t65514[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t65515 = K2_34853; ({ const Value t65516[] = {({ const Value t65517 = K2_34853; ({ const Value t65518[] = {({ const Value t65519 = get(K2_34853, NM(207), SITE(40263)); ({ const Value t65520[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t65519, NM(193), SITE(40264), t65520, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t65521[] = {K2_34853}; call(G.eve3_3904, undefined, t65521, uint32_t(1)); }))))}; invoke(t65517, NM(556), SITE(40265), t65518, uint32_t(3)); }); })}; invoke(t65515, NM(555), SITE(40266), t65516, uint32_t(1)); }); })}; invoke(t65513, NM(476), SITE(40267), t65514, uint32_t(5)); }); });
(void)({ const Value t65522 = P15_34861; ({ const Value t65523[] = {({ const Value t65524 = global(NM(122), SITE(40268)); ({ const Value t65525[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3972, "", 2, {}, 2))}; invoke(t65524, NM(123), SITE(40269), t65525, uint32_t(2)); }); }), ({ const Value t65526[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_34863, undefined, t65526, uint32_t(1)); }), Value(1.0)}; invoke(t65522, NM(210), SITE(40270), t65523, uint32_t(3)); }); });
(void)({ const Value t65527 = P15_34861; ({ const Value t65528[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t65529[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_34863, undefined, t65529, uint32_t(1)); })}; invoke(t65527, NM(562), SITE(40271), t65528, uint32_t(2)); }); });
Value l_34864 = Value(array());
{ double k_34867 = 0.0;
for (; (k_34867 < 14.0); (k_34867 = (k_34867 + 1.0))) {
(void)({ const Value t65531 = l_34864; ({ const Value t65532[] = {listed({Value(((-9.6) + (k_34867 * 1.42))), Value(2.55)})}; invoke(t65531, NM(2), SITE(40272), t65532, uint32_t(1)); }); });
} }
if (less(get(P15_34861, NM(302), SITE(40273)), Value(2.4), 1)) {
for (Walk t65533(l_34864); t65533.next();) { const Value t65534 = listOf(t65533.now()); Value x_34868 = element(t65534, 0.0); Value y_34869 = element(t65534, 1.0);
(void)({ const Value t65535 = P15_34861; ({ const Value t65536[] = {x_34868, y_34869, Value(0.3), ({ const Value t65537 = K2_34853; ({ const Value t65538[] = {({ const Value t65539 = K2_34853; ({ const Value t65540[] = {({ const Value t65541 = get(K2_34853, NM(207), SITE(40274)); ({ const Value t65542[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t65541, NM(193), SITE(40275), t65542, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t65543[] = {K2_34853}; call(G.eve3_3904, undefined, t65543, uint32_t(1)); })}; invoke(t65539, NM(556), SITE(40276), t65540, uint32_t(3)); }); })}; invoke(t65537, NM(555), SITE(40277), t65538, uint32_t(1)); }); }), Value(false)}; invoke(t65535, NM(349), SITE(40278), t65536, uint32_t(5)); }); });
}
}
(void)({ const Value t65544[] = {K2_34853, P15_34861, l_34864, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t65545[] = {K2_34853}; call(G.eve3_3904, undefined, t65545, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_3234, undefined, t65544, uint32_t(6)); });
if (less(({ const Value t65546[] = {K2_34853}; call(G.eve3_3904, undefined, t65546, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t65547 = get(K2_34853, NM(186), SITE(40279)); invoke(t65547, NM(35), SITE(40280), nullptr, uint32_t(0)); });
(void)({ const Value t65548 = get(K2_34853, NM(186), SITE(40281)); ({ const Value t65549[] = {({ const Value t65550 = P15_34861; ({ const Value t65551[] = {Value(0.0)}; invoke(t65550, NM(477), SITE(40282), t65551, uint32_t(1)); }); }), ({ const Value t65552 = P15_34861; ({ const Value t65553[] = {Value((-0.6))}; invoke(t65552, NM(560), SITE(40283), t65553, uint32_t(1)); }); })}; invoke(t65548, NM(187), SITE(40284), t65549, uint32_t(2)); }); });
(void)({ const Value t65554 = get(K2_34853, NM(186), SITE(40285)); ({ const Value t65555[] = {Value(1.0), Value(0.16)}; invoke(t65554, NM(188), SITE(40286), t65555, uint32_t(2)); }); });
(void)({ const Value t65556[] = {K2_34853, Value(0.0), Value(0.0), Value((13.0 * num(get(P15_34861, NM(302), SITE(40287))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t65557[] = {K2_34853}; call(G.eve3_3904, undefined, t65557, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t65556, uint32_t(6)); });
(void)({ const Value t65558 = get(K2_34853, NM(186), SITE(40288)); invoke(t65558, NM(40), SITE(40289), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t65559 = g_34862; set(get(K2_34853, NM(186), SITE(40290)), NM(30), t65559, SITE(40291)); t65559; });
}
} }
return undefined;
}
Value w3971(const Call& c) { (void)c;  return Value(f3971(c[0], c[1], c[2])); }
// function 124795
Value w3980(const Call& c) { (void)c;   const Value a2_34941 = c.fn->held_()[0];  Value __34942 = c[0]; Value e_34943 = c[1]; 
return listed({listed({Value(({ double t65839 = (num(a2_34941) - 15.0); (t65839 + (num(e_34943) * 5.0)); })), Value(0.7)}), listed({Value(({ double t65840 = (num(a2_34941) - 15.0); (t65840 + (num(e_34943) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_34943) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// function 129810
Value w4154(const Call& c) { (void)c;   Box* I2_36148 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far8_36151 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36108 = c.fn->held_()[2];  Value e_36177 = c[0]; 
return f4147(e_36177, (({ Value t68049 = get(get(e_36177, NM(1195), SITE(41893)), NM(116), SITE(41894)); equal(t68049, I2_36148->v); }) ? far8_36151->v : get(e_36177, NM(1195), SITE(41892))), sc_36108);
}
// function 129835
Value w4170(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36198 = c.fn->held_()[0];  Value e_36206 = c[0]; 
return ({ const Value t68082[] = {sc_36198, get(e_36206, NM(1195), SITE(41938))}; call(G.R__4209, undefined, t68082, uint32_t(2)); });
}
// N36 129897
Value f4191(double k_36304, double x_36305, Value sd_36266) { Globals& G = *now_; 
return ({ const Value t68293[] = {sd_36266, Value(k_36304), Value(x_36305)}; call(G.noise_269, undefined, t68293, uint32_t(3)); });
}
// function 130601
Value w4311(const Call& c) { (void)c;     Value v_37298 = c[0]; 
return Value((num(v_37298) * 0.8));
}
// at19 130954
Value f4321(Value p_37381, Value d_37382, Value a2_37373, Value m3_37375, Value S44_37372) { if (missing(d_37382)) d_37382 = Value(0.0); 
return ({ const Value t70000[] = {add(m3_37375, element(p_37381, 0.0)), element(p_37381, 1.0), add(({ const Value t70001 = S44_37372; ({ const Value t70002[] = {element(p_37381, 1.0)}; invoke(t70001, NM(140), SITE(43289), t70002, uint32_t(1)); }); }), d_37382)}; call(a2_37373, undefined, t70000, uint32_t(3)); });
}
// a2 131152
Value f4340(Value s2_37534, Value o_37535, Value h4_37536, Value sc_37525, Value out10_37527) { Globals& G = *now_; 
Value p_37537 = ({ const Value t70207 = sc_37525; ({ const Value t70208[] = {s2_37534, out10_37527}; invoke(t70207, NM(178), SITE(43409), t70208, uint32_t(2)); }); }); Value l_37538 = ({ const Value t70209[] = {p_37537, o_37535}; call(G.lay3_4147, undefined, t70209, uint32_t(2)); });
return listed({({ Value t70210 = get(p_37537, NM(7), SITE(43410)); add(t70210, element(l_37538, 0.0)); }), add(Value(({ Value t70211 = get(p_37537, NM(542), SITE(43411)); (num(t70211) - num(get(out10_37527, NM(8), SITE(43412)))); })), h4_37536), ({ Value t70212 = get(p_37537, NM(493), SITE(43413)); add(t70212, element(l_37538, 1.0)); })});
}
// find 134798
Value f4489(Value w_38725, Value from4_38726, Value site_38727) { 

Value s2_38729 = from4_38726;
for (Walk t72044(({ const Value t72045 = get(site_38727, NM(650), SITE(44181)); truthy(t72045) ? t72045 : Value(array()); })); t72044.next();) { Value r4_38733 = t72044.now();
{
if (!truthy(({ Value t72047; t72047 = ({ const Value t72048 = get(get(w_38725, NM(104), SITE(44182)), NM(675), SITE(44183)); if (t72048.none()) goto L72046; element(t72048, r4_38733); }); L72046: t72047; }))) {
continue;
}
bool now4_38734 = (equal(get(({ const Value t72049 = w_38725; ({ const Value t72050[] = {from4_38726, Value(12.0)}; invoke(t72049, NM(81), SITE(44184), t72050, uint32_t(2)); }); }), NM(650), SITE(44185)), r4_38733) && equal(get(({ const Value t72051 = w_38725; ({ const Value t72052[] = {add(from4_38726, Value(1500.0)), Value(12.0)}; invoke(t72051, NM(81), SITE(44186), t72052, uint32_t(2)); }); }), NM(650), SITE(44187)), r4_38733)); Value q2_38735 = (now4_38734 ? from4_38726 : ({ Value t72054; t72054 = ({ const Value t72055 = w_38725; const Value t72056 = get(t72055, NM(686), SITE(44188)); if (t72056.none()) goto L72053; ({ const Value t72057[] = {r4_38733, from4_38726}; call(t72056, t72055, t72057, uint32_t(2)); }); }); L72053: t72054; }));
if (((equal(q2_38735, null) || equal(q2_38735, ({ 0.0; undefined; }))) || ((num(q2_38735) - num(from4_38726)) > 2500000.0))) {
continue;
}
(void)(s2_38729 = (now4_38734 ? from4_38726 : add(q2_38735, Value(2700.0))));
break;
}
}
{ double i_38736 = 0.0;
for (; ((i_38736 < 60.0) && !f4490(s2_38729, w_38725)); (i_38736 = (i_38736 + 1.0))) {
(void)(s2_38729 = add(s2_38729, Value(250.0)));
} }
return s2_38729;
}
// r4 135109
Value f4531(double q2_39030, Value e_39031, Value sd_39009, double n3_39013) { Globals& G = *now_; if (missing(e_39031)) e_39031 = Value(0.0); 
return ({ const Value t72461[] = {sd_39009, Value((2030.0 + q2_39030)), Value(n3_39013), e_39031}; call(G.hash_268, undefined, t72461, uint32_t(4)); });
}
// go4 137485
Value f4599(Value s2_39604) { 
if (truthy(get(s2_39604, NM(1877), SITE(45523)))) {
return get(s2_39604, NM(1877), SITE(45524));
}
Value u_39605 = get(s2_39604, NM(176), SITE(45525)); Value d_39606 = (truthy(u_39605) ? (equal(get(u_39605, NM(1869), SITE(45527)), TX(2612)) ? f4599(u_39605) : get(u_39605, NM(129), SITE(45526))) : Value(0.0));
(void)({ const Value t73740 = ({ const Value t73739 = d_39606; truthy(t73739) ? t73739 : Value(1e-9); }); set(s2_39604, NM(1877), t73740, SITE(45528)); t73740; });
(void)({ const Value t73741 = s2_39604; const Value t73743 = get(t73741, NM(129), SITE(45529)); const Value t73744 = add(t73743, d_39606); set(t73741, NM(129), t73744, SITE(45530)); t73744; });
return get(s2_39604, NM(1877), SITE(45531));
}
// sideWindows 137599
Value f4603(Value s2_39621, Value D11_39622) { Globals& G = *now_; 
Value e_39623 = get(s2_39621, NM(569), SITE(45549)); Value k_39624 = ({ const Value t73777 = e_39623; ({ const Value t73778[] = {Value(function(w4604, "", 1, {}, 2))}; invoke(t73777, NM(70), SITE(45550), t73778, uint32_t(1)); }); }); Value m3_39625 = (less(lengthOf(k_39624, SITE(45551)), Value(1.0), 1) ? k_39624 : e_39623); Value w_39626 = ({ const Value t73779[] = {({ const Value t73780 = m3_39625; ({ const Value t73781[] = {Value(function(w4605, "", 1, {}, 2))}; invoke(t73780, NM(16), SITE(45552), t73781, uint32_t(1)); }); })}; call(G.mid22_4528, undefined, t73779, uint32_t(1)); }); Value h4_39627 = ({ const Value t73782[] = {({ const Value t73783 = m3_39625; ({ const Value t73784[] = {Value(function(w4606, "", 1, {}, 2))}; invoke(t73783, NM(16), SITE(45553), t73784, uint32_t(1)); }); })}; call(G.mid22_4528, undefined, t73782, uint32_t(1)); }); Value ys_39628 = ({ const Value t73791 = ({ Arr* t73785 = array(1); spread(t73785, ({ const Value t73786[] = {({ const Value t73789 = ({ const Value t73787 = e_39623; ({ const Value t73788[] = {Value(function(w4607, "", 1, {h4_39627}, 2))}; invoke(t73787, NM(70), SITE(45554), t73788, uint32_t(1)); }); }); ({ const Value t73790[] = {Value(function(w4608, "", 1, {}, 2))}; invoke(t73789, NM(16), SITE(45555), t73790, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45556)), t73786, uint32_t(1)); })); Value{t73785}; }); ({ const Value t73792[] = {Value(function(w4609, "", 2, {}, 2))}; invoke(t73791, NM(78), SITE(45557), t73792, uint32_t(1)); }); }); Value st6_39629 = ({ const Value t73793 = ys_39628; ({ const Value t73794[] = {Value(function(w4610, "", 2, {ys_39628}, 2))}; invoke(t73793, NM(70), SITE(45558), t73794, uint32_t(1)); }); }); Value xs_39630 = ({ const Value t73797 = ({ const Value t73795 = e_39623; ({ const Value t73796[] = {Value(function(w4611, "", 1, {}, 2))}; invoke(t73795, NM(16), SITE(45559), t73796, uint32_t(1)); }); }); ({ const Value t73798[] = {Value(function(w4612, "", 2, {}, 2))}; invoke(t73797, NM(78), SITE(45560), t73798, uint32_t(1)); }); }); Value g_39631 = ({ const Value t73801 = ({ const Value t73799 = xs_39630; ({ const Value t73800[] = {Value(function(w4613, "", 2, {xs_39630}, 2))}; invoke(t73799, NM(16), SITE(45561), t73800, uint32_t(1)); }); }); ({ const Value t73802[] = {Value(function(w4614, "", 1, {w_39626}, 2))}; invoke(t73801, NM(70), SITE(45562), t73802, uint32_t(1)); }); });
Value dy_39632 = ({ const Value t73803[] = {(less(lengthOf(st6_39629, SITE(45565)), Value(1.0), 1) ? ({ const Value t73804[] = {({ const Value t73807 = ({ const Value t73805 = st6_39629; ({ const Value t73806[] = {Value(1.0)}; invoke(t73805, NM(74), SITE(45563), t73806, uint32_t(1)); }); }); ({ const Value t73808[] = {Value(function(w4615, "", 2, {st6_39629}, 2))}; invoke(t73807, NM(16), SITE(45564), t73808, uint32_t(1)); }); })}; call(G.mid22_4528, undefined, t73804, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_39627) * 1.5))), Value(6.0)}; call(G.clamp4_264, undefined, t73803, uint32_t(3)); });
Value dx_39633 = ({ const Value t73809[] = {(truthy(lengthOf(g_39631, SITE(45566))) ? ({ const Value t73810[] = {g_39631}; call(G.mid22_4528, undefined, t73810, uint32_t(1)); }) : Value(3.0)), Value((num(w_39626) * 1.5)), Value(6.0)}; call(G.clamp4_264, undefined, t73809, uint32_t(3)); });
double nc_39634 = Jmax(1.0, Jround(((num(D11_39622) - 0.8) / num(dx_39633))));
double y02_39635 = ({ Value t73811 = element(ys_39628, 0.0); (num(t73811) - (0.3 * num(dy_39632))); });
return made(SHAPE(703), {Value(y02_39635), dy_39632, Value(nc_39634), listed({Value((255.0 * Jmin(0.8, ((num(w_39626) * nc_39634) / num(D11_39622))))), Value((255.0 * Jmin(0.66, (num(h4_39627) / num(dy_39632))))), Value(Jmax(1.0, Jmin(200.0, Jround(((num(get(s2_39621, NM(369), SITE(45567))) - y02_39635) / num(dy_39632)))))), Value((num(({ const Value t73812[] = {get(s2_39621, NM(126), SITE(45568)), Value(Jround((num(get(s2_39621, NM(4), SITE(45569))) * 9.0)))}; call(G.hash_268, undefined, t73812, uint32_t(2)); })) * 255.0))})});
}
// function 137667
Value w4631(const Call& c) { (void)c;   const Value r5_39696 = c.fn->held_()[0]; const double g_39708 = num(c.fn->held_()[1]); const Value rise_39703 = c.fn->held_()[2];  Value x_39741 = c[0]; Value y_39742 = c[1]; Value b2_39743 = c[2]; 
return listed({b2_39743, Value((((num(y_39742) - num(get(r5_39696, NM(368), SITE(45797)))) * g_39708) / num(rise_39703)))});
}
// flat12 137931
Value f4693(Value q2_40066) { 
return (truthy(get(q2_40066, NM(302), SITE(46065))) ? get(get(q2_40066, NM(302), SITE(46055)), NM(117), SITE(46056)) : listed({listed({get(get(q2_40066, NM(103), SITE(46057)), NM(321), SITE(46058)), get(get(q2_40066, NM(103), SITE(46059)), NM(368), SITE(46060)), get(get(q2_40066, NM(103), SITE(46061)), NM(322), SITE(46062)), get(get(q2_40066, NM(103), SITE(46063)), NM(369), SITE(46064))})}));
}
// body 138380
Value w4756(const Call& c) { (void)c;   const Value lots_40436 = c.fn->held_()[0]; const Value out10_40425 = c.fn->held_()[1]; const Value at19_40434 = c.fn->held_()[2]; const double sg_40428 = num(c.fn->held_()[3]); const Value walk6_40430 = c.fn->held_()[4]; const Value sc_40423 = c.fn->held_()[5]; const Value off3_40427 = c.fn->held_()[6]; const Value mid6_40426 = c.fn->held_()[7]; const Value cols3_40432 = c.fn->held_()[8];  Value s2_40458 = c[0]; 
Value u_40459 = s2_40458;
while (truthy(get(u_40459, NM(176), SITE(46502)))) {
(void)(u_40459 = get(u_40459, NM(176), SITE(46503)));
}
Value e_40460 = ({ const Value t74947 = ({ const Value t74945 = lots_40436; ({ const Value t74946[] = {get(u_40459, NM(1310), SITE(46504))}; invoke(t74945, NM(75), SITE(46505), t74946, uint32_t(1)); }); }); truthy(t74947) ? t74947 : listed({Value(0.0), Value(0.0), f4754(Value(0.0), Value(0.0), walk6_40430, sc_40423, off3_40427, mid6_40426, sg_40428, cols3_40432, out10_40425), f4754(Value(0.0), Value(0.0), walk6_40430, sc_40423, off3_40427, mid6_40426, sg_40428, cols3_40432, out10_40425)}); }); Value p_40461 = f4752(Value((num(({ Value t74948 = get(s2_40458, NM(321), SITE(46506)); add(t74948, get(s2_40458, NM(322), SITE(46507))); })) / 2.0)), cols3_40432, sc_40423, mid6_40426, sg_40428, out10_40425); double y02_40462 = ({ Value t74949 = element(e_40460, 3.0); (num(t74949) - num(get(out10_40425, NM(8), SITE(46508)))); });
return made(SHAPE(711), {Value(function(w4757, "at", 3, {at19_40434, Value(y02_40462), off3_40427, cols3_40432, sc_40423, mid6_40426, Value(sg_40428), out10_40425}, 2)), listed({Value(((-sg_40428) * num(get(p_40461, NM(126), SITE(46509))))), Value((sg_40428 * num(get(p_40461, NM(186), SITE(46510)))))}), listed({get(p_40461, NM(186), SITE(46511)), get(p_40461, NM(126), SITE(46512))}), Value((truthy(({ const Value t74953 = ({ const Value t74952 = get(s2_40458, NM(176), SITE(46514)); truthy(t74952) ? t74952 : Value(equal(get(s2_40458, NM(1869), SITE(46515)), TX(2611))); }); truthy(t74953) ? t74953 : Value(equal(get(s2_40458, NM(1869), SITE(46516)), TX(2299))); })) ? 0.0 : ({ double t74951 = (({ Value t74950 = element(e_40460, 3.0); (num(t74950) - num(element(e_40460, 2.0))); }) + 0.3); (t74951 + Jmax(0.0, num(get(s2_40458, NM(368), SITE(46513))))); })))});
}
// at19 139833
Value f4860(double X_41126, Value o_41127, double h4_41128, Value d_41129, Value mid6_41120, double ca_41118, double sa_41119) { 
double n3_41130 = std::exp((-Jpow(((num(o_41127) - num(mid6_41120)) / 1.7), 4.0))); double Q6_41131 = (X_41126 + (num(d_41129) * n3_41130));
return listed({Value(((ca_41118 * num(o_41127)) + (sa_41119 * Q6_41131))), Value(h4_41128), Value(((sa_41119 * num(o_41127)) - (ca_41118 * Q6_41131)))});
}
// wall4 139877
Value f4865(Value A3_41168) { 
Value H7_41169 = get(A3_41168, NM(1906), SITE(47438)); Value p_41170 = get(A3_41168, NM(1908), SITE(47439)); Value e_41171 = get(A3_41168, NM(287), SITE(47440));
if ((!truthy(({ Value t76418; t76418 = ({ const Value t76419 = H7_41169; if (t76419.none()) goto L76417; get(t76419, NM(126), SITE(47441)); }); L76417: t76418; })) || !truthy(p_41170))) {
return undefined;
}
(void)({ const Value t76420 = get(A3_41168, NM(522), SITE(47442)); ({ const Value t76421[] = {TX(759), listed({Value(({ Value t76422 = get(p_41170, NM(7), SITE(47443)); (num(t76422) - num(element(e_41171, 0.0))); })), Value(({ Value t76423 = get(p_41170, NM(8), SITE(47444)); (num(t76423) - num(element(e_41171, 1.0))); })), Value(({ Value t76424 = get(p_41170, NM(493), SITE(47445)); (num(t76424) - num(element(e_41171, 2.0))); }))})}; invoke(t76420, NM(76), SITE(47446), t76421, uint32_t(2)); }); });
(void)({ const Value t76425 = get(A3_41168, NM(522), SITE(47447)); ({ const Value t76426[] = {TX(1968), get(H7_41169, NM(116), SITE(47448)), Value((num(get(H7_41169, NM(126), SITE(47449))) * 7.0))}; invoke(t76425, NM(1015), SITE(47450), t76426, uint32_t(3)); }); });
return undefined;
}
Value w4865(const Call& c) { (void)c;  return Value(f4865(c[0])); }
// roam2 139903
Value f4869(Value A3_41197, Value st6_41198, Value K2_41199, Value L5_41200) { 
Value c2_41201 = ({ Value t76444; t76444 = ({ const Value t76445 = get(st6_41198, NM(482), SITE(47473)); if (t76445.none()) goto L76443; get(t76445, NM(234), SITE(47474)); }); L76443: t76444; }); Value m3_41202 = get(get(A3_41197, NM(4), SITE(47475)), NM(482), SITE(47476));
if (!truthy(({ Value t76447; t76447 = ({ const Value t76448 = c2_41201; if (t76448.none()) goto L76446; get(t76448, NM(1914), SITE(47477)); }); L76446: t76447; }))) {
return undefined;
}
Value line10_41203 = ({ const Value t76449 = K2_41199; ({ const Value t76450[] = {get(K2_41199, NM(49), SITE(47478)), Value(0.7)}; invoke(t76449, NM(555), SITE(47479), t76450, uint32_t(2)); }); }); Value tone3_41204 = Value(function(w4870, "tone3", 1, {K2_41199, L5_41200}, 2));
(void)({ const Value t76451 = get(A3_41197, NM(1570), SITE(47480)); ({ const Value t76452[] = {A3_41197, K2_41199, get(st6_41198, NM(103), SITE(47481)), ({ const Value t76454 = ({ const Value t76453 = c2_41201; invoke(t76453, NM(100), SITE(47482), nullptr, uint32_t(0)); }); ({ const Value t76455[] = {Value(function(w4871, "", 1, {m3_41202, A3_41197, K2_41199, tone3_41204, line10_41203, st6_41198}, 2))}; invoke(t76454, NM(16), SITE(47483), t76455, uint32_t(1)); }); })}; invoke(t76451, NM(451), SITE(47484), t76452, uint32_t(4)); }); });
return undefined;
}
Value w4869(const Call& c) { (void)c;  return Value(f4869(c[0], c[1], c[2], c[3])); }
// v 140600
double f4964(double b_41852, Value n3_41843, Value sd_41813, Value C7_41816, Value X_41830, double z_41822) { Globals& G = *now_; 
return ((b_41852 + (((b_41852 > 0.0) && less(Value(b_41852), n3_41843, 0)) ? (0.7 * num(({ const Value t77465[] = {add(sd_41813, get(C7_41816, NM(221), SITE(48172))), Value((1621.0 + b_41852)), Value(((num(X_41830) / 130.0) + z_41822))}; call(G.noise_269, undefined, t77465, uint32_t(3)); }))) : 0.0)) / num(n3_41843));
}
// put7 144402
Value f5108(Value p_42663, Value uv_42664, Value k_42665, Value m3_42666, Value n3_42667, Value V5_42497, Value len3_42456) { 
return ({ const Value t79255 = V5_42497; ({ const Value t79256[] = {Value((num(element(p_42663, 0.0)) / 100.0)), Value((num(element(p_42663, 1.0)) / 100.0)), Value((({ double t79257 = (num(len3_42456) / 2.0); (t79257 - num(element(p_42663, 2.0))); }) / 100.0)), element(uv_42664, 0.0), element(uv_42664, 1.0), k_42665, m3_42666, element(n3_42667, 0.0), element(n3_42667, 1.0), Value((-num(element(n3_42667, 2.0))))}; invoke(t79255, NM(2), SITE(49218), t79256, uint32_t(10)); }); });
}
Value w5108(const Call& c) { (void)c; const Value V5_42497 = c.fn->held_()[0]; const Value len3_42456 = c.fn->held_()[1]; return Value(f5108(c[0], c[1], c[2], c[3], c[4], V5_42497, len3_42456)); }
// wheel6 144947
Value w5237(const Call& c) { Globals& G = *now_; (void)c;   const Value at__43374 = c.fn->held_()[0]; const Value V32_43375 = c.fn->held_()[1]; const Value N36_43376 = c.fn->held_()[2]; const Value put7_42498 = c.fn->held_()[3]; const Value names6_43370 = c.fn->held_()[4]; const Value c2_42463 = c.fn->held_()[5]; const double S44_42450 = num(c.fn->held_()[6]); const double TT_42452 = num(c.fn->held_()[7]); const Value V5_42497 = c.fn->held_()[8]; const Value len3_42456 = c.fn->held_()[9];  Value a2_43418 = restArgs(c, 0); 
return ({ Arr* t79787 = array(2); spread(t79787, a2_43418); t79787->push(f5230(Value(object()), Value(0.0), at__43374, V32_43375, N36_43376, put7_42498, names6_43370, c2_42463, S44_42450, TT_42452, V5_42497, len3_42456)); const Value t79787r = call(G.wheelMesh_7280, undefined, t79787->a, uint32_t(t79787->n)); keep(t79787); t79787r; });
}
// function 148370
Value w5330(const Call& c) { (void)c;     Value c3_44015 = c[0]; 
return Value((num(c3_44015) * 0.92));
}
// table11 155575
Value w5385(const Call& c) { (void)c;     Value t_44528 = c[0]; Value r4_44529 = restArgs(c, 1); 
Value s2_44530 = ({ const Value t81997 = r4_44529; ({ const Value t81998[] = {TX(2)}; invoke(t81997, NM(17), SITE(50977), t81998, uint32_t(1)); }); });
return (truthy(s2_44530) ? glue({TX(2857), t_44528, TX(2858), s2_44530, TX(2859)}) : TX(2));
}
// function 170647
Value w5548(const Call& c) { (void)c;   Box* bodily_45520 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_45561 = c.fn->held_()[1]; Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_45576 = c[0]; 
return ({ const bool t83819 = f5608(x2_45576, FAULTS2_45462); t83819 ? Value(t83819) : ({ const Value t83818 = ({ const Value t83817 = get(b_45561, NM(400), SITE(52500)); !truthy(t83817) ? t83817 : Value(!truthy(f5597(b_45561))); }); !truthy(t83818) ? t83818 : Value(equal(get(element(FAULTS2_45462->v, get(x2_45576, NM(116), SITE(52501))), NM(1945), SITE(52502)), TX(178))); }); });
}
// ok 170878
Value w5645(const Call& c) { (void)c;      
return Value(true);
}
// function 174598
Value w5888(const Call& c) { (void)c;   const Value e_46676 = c.fn->held_()[0];  Value k3_46684 = c[0]; 
return Value(({ Value t87089 = element(get(e_46676, NM(2334), SITE(55577)), k3_46684); !equal(t87089, get(e_46676, NM(2333), SITE(55578))); }));
}
// crash 174897
Value f5911(Value s2_46793, Value e_46794, Value car3_46795, double kmh_46796, Value notes_46797, Value out10_46798) { Globals& G = *now_; 
Value c2_46799 = ({ Value t87554 = G.CARS6_5718; element(t87554, get(car3_46795, NM(495), SITE(56135))); }); Value part3_46800 = ({ const Value t87555[] = {Value(Jpow((kmh_46796 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp40_5703, undefined, t87555, uint32_t(3)); }); double v0_46801 = (truthy(c2_46799) ? f5767(car3_46795) : 0.0); Value body0_46802 = get(car3_46795, NM(6), SITE(56136)); Value cost_46803 = (truthy(c2_46799) ? ({ const Value t87556[] = {({ Value t87558 = ({ const Value t87557[] = {get(car3_46795, NM(495), SITE(56137)), Value((90.0 * num(part3_46800)))}; call(G.bodyBill_5801, undefined, t87557, uint32_t(2)); }); add(t87558, Value(((num(part3_46800) * num(get(c2_46799, NM(2246), SITE(56138)))) * 0.15))); })}; call(G.round52_5708, undefined, t87556, uint32_t(1)); }) : Value(0.0)); bool tot_46804 = (truthy(c2_46799) ? less(cost_46803, Value((v0_46801 * 0.75)), 1) : less(part3_46800, Value(0.5), 1));
(void)({ const Value t87559[] = {s2_46793, Value((tot_46804 ? (-3.0) : (-1.0)))}; call(G.known3_5788, undefined, t87559, uint32_t(2)); });
(void)f5842(s2_46793, TX(2016), undefined);
(void)({ const bool t87560 = true; set(out10_46798, NM(1563), Value(t87560), SITE(56139)); t87560; });
(void)({ const bool t87561 = tot_46804; set(out10_46798, NM(2359), Value(t87561), SITE(56140)); t87561; });
(void)({ const double t87563 = Jmax((tot_46804 ? 5.0 : 30.0), ({ Value t87562 = get(car3_46795, NM(6), SITE(56141)); (num(t87562) - (90.0 * num(part3_46800))); })); set(car3_46795, NM(6), Value(t87563), SITE(56142)); t87563; });
if ((less(part3_46800, Value(0.1), 1) || tot_46804)) {
(void)({ const Value t87565 = out10_46798; Value t87564 = get(t87565, NM(2360), SITE(56143)); if (!truthy(t87564)) { t87564 = (tot_46804 ? TX(3676) : TX(3677)); set(t87565, NM(2360), t87564, SITE(56144)); } t87564; });
}
(void)({ const Value t87566 = get(e_46794, NM(2238), SITE(56145)); ({ const Value t87567[] = {(tot_46804 ? TX(3678) : TX(3679))}; invoke(t87566, NM(2), SITE(56146), t87567, uint32_t(1)); }); });
if (truthy(({ const Value t87568 = get(e_46794, NM(1119), SITE(56147)); !truthy(t87568) ? t87568 : Value(!truthy(get(e_46794, NM(87), SITE(56148)))); }))) {
{
(void)({ const Value t87569 = notes_46797; ({ const Value t87570[] = {TX(3680)}; invoke(t87569, NM(2), SITE(56149), t87570, uint32_t(1)); }); });
(void)({ const Value t87571[] = {s2_46793, Value((-12.0))}; call(G.known3_5788, undefined, t87571, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_46795, NM(2167), SITE(56150)))) {
{
Value had_46805 = get(car3_46795, NM(2370), SITE(56151)); Value bill_46806 = f5910(s2_46793, car3_46795, cost_46803);
(void)({ const Value t87573 = e_46794; Value t87572 = get(t87573, NM(1563), SITE(56152)); if (!truthy(t87572)) { t87572 = Value(tot_46804); set(t87573, NM(1563), t87572, SITE(56153)); } t87572; });
(void)({ const Value t87574 = notes_46797; ({ const Value t87575[] = {(truthy(bill_46806) ? glue({({ const Value t87576[] = {bill_46806}; call(G.money_5707, undefined, t87576, uint32_t(1)); }), TX(3681)}) : TX(3682))}; invoke(t87574, NM(2), SITE(56154), t87575, uint32_t(1)); }); });
(void)({ const Value t87577[] = {s2_46793, glue({TX(3683), (truthy(get(e_46794, NM(87), SITE(56157))) ? glue({get(({ Value t87578 = G.RIVALS_5771; element(t87578, get(e_46794, NM(1163), SITE(56155))); }), NM(126), SITE(56156)), TX(3684)}) : TX(3685)), TX(67), ({ const Value t87579[] = {get(car3_46795, NM(495), SITE(56158))}; call(G.carName_5724, undefined, t87579, uint32_t(1)); }), (truthy(had_46805) ? TX(3686) : TX(2)), TX(2860), Value(Jround(kmh_46796)), TX(3687), (truthy(bill_46806) ? glue({TX(3688), ({ const Value t87580[] = {bill_46806}; call(G.money_5707, undefined, t87580, uint32_t(1)); }), TX(2883)}) : TX(3689))}), TX(3030)}; call(G.note_5784, undefined, t87577, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t87581 = get(e_46794, NM(1063), SITE(56159)); !truthy(t87581) ? t87581 : Value(!truthy(get(e_46794, NM(2367), SITE(56160)))); }))) {
{
({ const Value t87582 = s2_46793; const Value t87584 = get(t87582, NM(2272), SITE(56161)); const double t87585 = (num(t87584) + 1.0); set(t87582, NM(2272), Value(t87585), SITE(56162)); t87585; });
(void)({ const double t87586 = 0.0; set(s2_46793, NM(1969), Value(t87586), SITE(56163)); t87586; });
(void)({ const double t87587 = Jmin(5.0, num(add(get(s2_46793, NM(2271), SITE(56164)), Value(1.0)))); set(s2_46793, NM(2271), Value(t87587), SITE(56165)); t87587; });
if (less(get(s2_46793, NM(2272), SITE(56166)), Value(3.0), 3)) {
{
(void)({ const Value t87589 = add(({ const Value t87588[] = {s2_46793}; call(G.stamp2_5821, undefined, t87588, uint32_t(1)); }), Value(12.0)); set(s2_46793, NM(2273), t87589, SITE(56167)); t87589; });
}
}
if (tot_46804) {
{
double v_46807 = (truthy(get(car3_46795, NM(2322), SITE(56170))) ? 0.0 : Jmax(0.0, ({ Value t87590 = get(e_46794, NM(2336), SITE(56168)); (num(t87590) - num(get(e_46794, NM(484), SITE(56169)))); })));
(void)f5763(s2_46793, Value(v_46807), TX(3638));
(void)({ const Value t87593 = ({ const Value t87591 = get(s2_46793, NM(1508), SITE(56171)); ({ const Value t87592[] = {Value(function(w5912, "", 1, {car3_46795}, 2))}; invoke(t87591, NM(70), SITE(56172), t87592, uint32_t(1)); }); }); set(s2_46793, NM(1508), t87593, SITE(56173)); t87593; });
(void)({ const bool t87595 = ({ const bool t87594 = true; set(e_46794, NM(1563), Value(t87594), SITE(56174)); t87594; }); set(e_46794, NM(1135), Value(t87595), SITE(56175)); t87595; });
(void)({ const Value t87596 = notes_46797; ({ const Value t87597[] = {(truthy(get(car3_46795, NM(2322), SITE(56177))) ? add(TX(3690), (equal(get(car3_46795, NM(2322), SITE(56176)), TX(2651)) ? TX(3691) : TX(3692))) : glue({TX(3690), ({ const Value t87598[] = {Value(v_46807)}; call(G.money_5707, undefined, t87598, uint32_t(1)); }), TX(3693)}))}; invoke(t87596, NM(2), SITE(56178), t87597, uint32_t(1)); }); });
(void)({ const Value t87599[] = {s2_46793, glue({TX(3694), ({ const Value t87600[] = {get(car3_46795, NM(495), SITE(56179)), ({ const Value t87601[] = {e_46794, car3_46795}; call(G.foreign_5730, undefined, t87601, uint32_t(2)); })}; call(G.the_5728, undefined, t87600, uint32_t(2)); }), TX(2860), Value(Jround(kmh_46796)), TX(3695), ({ const Value t87602[] = {Value(v_46807)}; call(G.money_5707, undefined, t87602, uint32_t(1)); }), TX(3696), ({ const Value t87603[] = {get(car3_46795, NM(495), SITE(56180)), TX(3697), TX(3698)}; call(G.by2_5735, undefined, t87603, uint32_t(3)); }), TX(2883)}), TX(3030)}; call(G.note_5784, undefined, t87599, uint32_t(3)); });
}
} else {
{
double v_46809 = Jmax(0.0, (num(cost_46803) - num(get(e_46794, NM(484), SITE(56181)))));
(void)f5763(s2_46793, Value((-Jmin(num(cost_46803), num(get(e_46794, NM(484), SITE(56182)))))), TX(3303));
(void)({ const Value t87604 = body0_46802; set(car3_46795, NM(6), t87604, SITE(56183)); t87604; });
(void)({ const Value t87606 = add(({ const Value t87605[] = {s2_46793}; call(G.stamp2_5821, undefined, t87605, uint32_t(1)); }), Value(1.0)); set(car3_46795, NM(143), t87606, SITE(56184)); t87606; });
(void)({ const Value t87609 = glue({({ const Value t87607[] = {get(car3_46795, NM(495), SITE(56185)), ({ const Value t87608[] = {e_46794, car3_46795}; call(G.foreign_5730, undefined, t87608, uint32_t(2)); })}; call(G.The_5729, undefined, t87607, uint32_t(2)); }), TX(3699)}); set(car3_46795, NM(2098), t87609, SITE(56186)); t87609; });
(void)({ const Value t87610 = notes_46797; ({ const Value t87611[] = {glue({TX(3700), ({ const Value t87612[] = {Value(v_46809)}; call(G.money_5707, undefined, t87612, uint32_t(1)); }), TX(3701), ({ const Value t87613[] = {Value(Jmin(num(cost_46803), num(get(e_46794, NM(484), SITE(56187)))))}; call(G.money_5707, undefined, t87613, uint32_t(1)); }), TX(2883)})}; invoke(t87610, NM(2), SITE(56188), t87611, uint32_t(1)); }); });
(void)({ const Value t87614[] = {s2_46793, glue({TX(3674), Value(Jround(kmh_46796)), TX(3702), ({ const Value t87615[] = {Value(v_46809)}; call(G.money_5707, undefined, t87615, uint32_t(1)); }), TX(3703)}), TX(3030)}; call(G.note_5784, undefined, t87614, uint32_t(3)); });
}
}
}
} else {
{
Value bill_46810 = (truthy(c2_46799) ? ({ const Value t87616[] = {({ const Value t87617[] = {get(car3_46795, NM(495), SITE(56189)), Value((num(body0_46802) - num(get(car3_46795, NM(6), SITE(56190)))))}; call(G.bodyBill_5801, undefined, t87617, uint32_t(2)); })}; call(G.round52_5708, undefined, t87616, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t87618 = notes_46797; ({ const Value t87619[] = {(tot_46804 ? (truthy(get(e_46794, NM(1063), SITE(56191))) ? TX(3704) : TX(3705)) : glue({(truthy(get(e_46794, NM(1063), SITE(56192))) ? TX(3706) : TX(3707)), (truthy(bill_46810) ? glue({TX(3708), ({ const Value t87620[] = {bill_46810}; call(G.money_5707, undefined, t87620, uint32_t(1)); }), TX(2883)}) : TX(2))}))}; invoke(t87618, NM(2), SITE(56193), t87619, uint32_t(1)); }); });
(void)({ const Value t87621[] = {s2_46793, (tot_46804 ? glue({TX(3694), ({ const Value t87622[] = {get(car3_46795, NM(495), SITE(56194)), ({ const Value t87623[] = {e_46794, car3_46795}; call(G.foreign_5730, undefined, t87623, uint32_t(2)); })}; call(G.the_5728, undefined, t87622, uint32_t(2)); }), TX(2860), Value(Jround(kmh_46796)), TX(3687), (truthy(get(e_46794, NM(1063), SITE(56195))) ? TX(3709) : TX(3710))}) : glue({TX(3674), Value(Jround(kmh_46796)), TX(3711), ({ const Value t87624[] = {get(car3_46795, NM(495), SITE(56196)), ({ const Value t87625[] = {e_46794, car3_46795}; call(G.foreign_5730, undefined, t87625, uint32_t(2)); })}; call(G.the_5728, undefined, t87624, uint32_t(2)); }), TX(3038), (truthy(get(e_46794, NM(1063), SITE(56197))) ? TX(3712) : TX(3713))})), TX(3030)}; call(G.note_5784, undefined, t87621, uint32_t(3)); });
if (tot_46804) {
{
Value v_46811 = (truthy(get(car3_46795, NM(2322), SITE(56200))) ? Value(0.0) : ({ const Value t87626[] = {Value((num(get(({ Value t87627 = G.CARS6_5718; element(t87627, get(car3_46795, NM(495), SITE(56198))); }), NM(2247), SITE(56199))) * 0.12))}; call(G.round52_5708, undefined, t87626, uint32_t(1)); }));
(void)f5763(s2_46793, v_46811, TX(3572));
(void)({ const Value t87630 = ({ const Value t87628 = get(s2_46793, NM(1508), SITE(56201)); ({ const Value t87629[] = {Value(function(w5913, "", 1, {car3_46795}, 2))}; invoke(t87628, NM(70), SITE(56202), t87629, uint32_t(1)); }); }); set(s2_46793, NM(1508), t87630, SITE(56203)); t87630; });
(void)({ const bool t87632 = ({ const bool t87631 = true; set(e_46794, NM(1563), Value(t87631), SITE(56204)); t87631; }); set(e_46794, NM(1135), Value(t87632), SITE(56205)); t87632; });
(void)({ const Value t87633 = notes_46797; ({ const Value t87634[] = {(truthy(get(car3_46795, NM(2322), SITE(56207))) ? (equal(get(car3_46795, NM(2322), SITE(56206)), TX(2651)) ? TX(3714) : TX(3715)) : glue({TX(3716), ({ const Value t87635[] = {v_46811}; call(G.money_5707, undefined, t87635, uint32_t(1)); }), TX(2883)}))}; invoke(t87633, NM(2), SITE(56208), t87634, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 175096
Value w5922(const Call& c) { (void)c;     Value x_46857 = c[0]; 
return ({ const Value t87964 = regex(TX(3814), ""); ({ const Value t87965[] = {x_46857}; invoke(t87964, NM(72), SITE(56564), t87965, uint32_t(1)); }); });
}
// function 177886
Value w6161(const Call& c) { (void)c;     Value p2_47682 = c[0]; 
(void)({ const Value t90072 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4312)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(4150)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4313)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4314)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4315)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4316)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4317)})}); ({ const Value t90073[] = {Value(function(w6162, "", 2, {p2_47682}, 2))}; invoke(t90072, NM(21), SITE(58105), t90073, uint32_t(1)); }); });
return undefined;
}
// function 178078
Value w6181(const Call& c) { (void)c;   const Value d_47724 = c.fn->held_()[0];  Value q2_47732 = c[0]; 
return Value((num(q2_47732) * (0.2 + (0.8 * num(d_47724)))));
}
// function 178339
Value w6198(const Call& c) { (void)c;     Value p2_47786 = c[0]; 
return ({ const Value t90366 = p2_47786; ({ const Value t90367[] = {Value(0.19), Value(0.79), Value(function(w6199, "", 1, {}, 2))}; invoke(t90366, NM(664), SITE(58260), t90367, uint32_t(3)); }); });
}
// function 179621
Value w6300(const Call& c) { Globals& G = *now_; (void)c;   const double L5_48134 = num(c.fn->held_()[0]);  Value p3_48136 = c[0]; 
return ({ const Value t91555[] = {p3_48136, Value(L5_48134)}; call(G.spanner_2439, undefined, t91555, uint32_t(2)); });
}
// function 180183
Value w6343(const Call& c) { (void)c;     Value p2_48241 = c[0]; 
return f2035(p2_48241, Value(15.0), made(SHAPE(403), {Value(0.0), TX(4664)}));
}
// pushed 180778
Value f6382(Value c2_48335, Value d_48336) { Globals& G = *now_; 
const Value t92161 = c2_48335; needObject(t92161); Value P15_48337 = get(t92161, NM(876), SITE(59164)); Value G22_48338 = get(t92161, NM(703), SITE(59165)); double t1_48339 = 6.2; double run9_48340 = (({ Value t92162 = add(get(P15_48337, NM(186), SITE(59166)), Value(2.0)); (num(t92162) - (num(get(P15_48337, NM(12), SITE(59167))) - 0.4)); }) + 1.2); Value w_48342 = ({ const Value t92163[] = {G22_48338}; call(G.screen4_6211, undefined, t92163, uint32_t(1)); }); Value r4_48343 = ({ const Value t92164[] = {TX(3051), Value((num(get(G22_48338, NM(394), SITE(59168))) - 0.28)), made(SHAPE(335), {Value(0.0)})}; construct(G.Way2_6034, t92164, uint32_t(3)); }); Value z_48344 = ({ const Value t92165[] = {TX(3070), Value((num(get(G22_48338, NM(394), SITE(59169))) - 0.62)), Value(object())}; construct(G.Way2_6034, t92165, uint32_t(3)); });
for (Walk t92166(listed({listed({r4_48343, Value(0.0)}), listed({z_48344, Value(0.02)})})); t92166.next();) { const Value t92167 = listOf(t92166.now()); Value m3_48349 = element(t92167, 0.0); Value a2_48350 = element(t92167, 1.0);
(void)({ const Value t92168 = add(Value((t1_48339 + 0.3)), a2_48350); set(m3_48349, NM(174), t92168, SITE(59170)); t92168; });
}
(void)({ const Value t92169 = listed({listed({Value(0.0), Value((num(get(G22_48338, NM(394), SITE(59171))) - 0.28)), TX(1600)})}); set(r4_48343, NM(152), t92169, SITE(59172)); t92169; });
(void)({ const Value t92170 = listed({listed({Value(0.0), Value((num(get(G22_48338, NM(394), SITE(59173))) - 0.62)), TX(1600)})}); set(z_48344, NM(152), t92170, SITE(59174)); t92170; });
(void)({ const Value t92173 = ({ const Value t92171 = r4_48343; ({ const Value t92172[] = {add(element(w_48342, 0.0), Value(0.5)), Value(1.1)}; invoke(t92171, NM(1127), SITE(59175), t92172, uint32_t(2)); }); }); ({ const Value t92174[] = {Value((-1.0))}; invoke(t92173, NM(169), SITE(59176), t92174, uint32_t(1)); }); });
Value t2_48345 = get(r4_48343, NM(174), SITE(59177));
(void)({ const Value t92179 = ({ const Value t92177 = ({ const Value t92175 = r4_48343; ({ const Value t92176[] = {TX(4391), Value(1.4)}; invoke(t92175, NM(1131), SITE(59178), t92176, uint32_t(2)); }); }); ({ const Value t92178[] = {Value((num(get(P15_48337, NM(12), SITE(59179))) - 0.6)), Value(1.5)}; invoke(t92177, NM(1127), SITE(59180), t92178, uint32_t(2)); }); }); ({ const Value t92180[] = {Value(1.0)}; invoke(t92179, NM(101), SITE(59181), t92180, uint32_t(1)); }); });
(void)({ const Value t92185 = ({ const Value t92183 = ({ const Value t92181 = z_48344; ({ const Value t92182[] = {TX(1129), Value(2.4)}; invoke(t92181, NM(1131), SITE(59182), t92182, uint32_t(2)); }); }); ({ const Value t92184[] = {Value((num(get(P15_48337, NM(117), SITE(59183))) - 0.78)), Value(0.7)}; invoke(t92183, NM(1127), SITE(59184), t92184, uint32_t(2)); }); }); ({ const Value t92186[] = {Value((-1.0))}; invoke(t92185, NM(169), SITE(59185), t92186, uint32_t(1)); }); });
Value bang_48346 = get(z_48344, NM(174), SITE(59186));
(void)({ const Value t92191 = ({ const Value t92189 = ({ const Value t92187 = z_48344; ({ const Value t92188[] = {TX(1404), Value(0.7)}; invoke(t92187, NM(1131), SITE(59187), t92188, uint32_t(2)); }); }); ({ const Value t92190[] = {Value((num(get(P15_48337, NM(12), SITE(59188))) - 0.8)), Value(1.7)}; invoke(t92189, NM(1127), SITE(59189), t92190, uint32_t(2)); }); }); ({ const Value t92192[] = {Value(1.0)}; invoke(t92191, NM(101), SITE(59190), t92192, uint32_t(1)); }); });
Value len3_48347 = add(({ const Value t92193[] = {r4_48343, z_48344}; call(G.longest_6035, undefined, t92193, uint32_t(2)); }), Value(0.3));
return made(SHAPE(1043), {len3_48347, listed({TX(4679), TX(4680)}), Value(function(w6384, "view", 1, {Value(t1_48339), P15_48337}, 2)), listed({listed({Value(1.4), TX(3070), TX(4679)}), listed({Value(4.6), TX(3051), TX(4681)}), listed({add(t2_48345, Value(1.5)), TX(3070), TX(4680)})}), listed({listed({Value(0.0), TX(4682), Value((-4.0)), Value(0.4), Value(t1_48339)}), listed({add(t2_48345, Value(0.7)), TX(1139), Value((-2.0))}), listed({bang_48346, TX(4683), Value(0.0), Value(0.1)}), listed({add(bang_48346, Value(0.9)), TX(4684), Value(4.0), Value(0.9)})}), Value(function(w6385, "at", 1, {Value(t1_48339), z_48344, r4_48343, G22_48338, t2_48345, w_48342, d_48336, P15_48337, Value(run9_48340)}, 0))});
}
// at 180885
Value w6397(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_48388 = num(c.fn->held_()[0]); const Value X_48387 = c.fn->held_()[1]; const Value G22_48386 = c.fn->held_()[2]; const Value d_48384 = c.fn->held_()[3]; const double x02_48389 = num(c.fn->held_()[4]);  Value t_48393 = c[0]; 
Value run9_48394 = ({ const Value t92276[] = {t_48393, Value(0.6), Value(dead2_48388)}; call(G.on7_6194, undefined, t92276, uint32_t(3)); }); double u_48395 = (truthy(run9_48394) ? 1.0 : 0.0); Value bad_48396 = ({ const Value t92277[] = {t_48393, Value((dead2_48388 - 1.4)), Value(dead2_48388)}; call(G.on7_6194, undefined, t92277, uint32_t(3)); }); double hop2_48397 = Jmax(0.0, (1.0 - (std::fabs((num(t_48393) - dead2_48388)) * 7.0))); Value y_48398 = ({ Value t92278 = listed({listed({Value(0.0), add(X_48387, Value(0.1)), TX(1209)}), listed({Value((dead2_48388 + 0.5)), add(X_48387, Value(0.1)), TX(500)}), listed({Value(11.0), add(X_48387, Value(0.1)), TX(1442)})}); f6104(t_48393, TX(3154), t92278, made(SHAPE(272), {Value((-1.0))})); }); Value z_48399 = ({ Value t92279 = listed({listed({Value(0.0), add(X_48387, Value(0.85)), TX(1236)}), listed({Value(3.4), add(X_48387, Value(0.85)), TX(1261)}), listed({Value((dead2_48388 - 0.5)), add(X_48387, Value(0.85)), TX(500)}), listed({Value((dead2_48388 + 0.7)), add(X_48387, Value(0.85)), TX(1382)}), listed({Value(11.0), add(X_48387, Value(0.85)), TX(1237)})}); f6104(t_48393, TX(3070), t92279, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1051), {made(SHAPE(1052), {({ const Value t92280[] = {t_48393, Value(6.0), Value(6.8)}; call(G.S37_6193, undefined, t92280, uint32_t(3)); }), run9_48394, Value(({ double t92281 = (u_48395 * (truthy(bad_48396) ? 0.018 : 0.006)); (t92281 * std::sin((num(t_48393) * (truthy(bad_48396) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_48397))}), listed({z_48399, y_48398}), made(SHAPE(1053), {Value(({ Value t92284 = ({ const Value t92282[] = {t_48393, Value(1.6), Value(3.0)}; call(G.S37_6193, undefined, t92282, uint32_t(3)); }); (num(t92284) * (1.0 - num(({ const Value t92283[] = {t_48393, Value(11.0), Value(12.5)}; call(G.S37_6193, undefined, t92283, uint32_t(3)); })))); }))}), Value(function(w6398, "fx", 2, {t_48393, Value(dead2_48388), G22_48386, d_48384, bad_48396}, 2)), listed({Value(function(w6399, "", 1, {t_48393, Value(x02_48389)}, 2))})});
}
// fx 180979
Value w6427(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48484 = c.fn->held_()[0]; const double dies_48477 = num(c.fn->held_()[1]); const Value G22_48475 = c.fn->held_()[2]; const Value d_48473 = c.fn->held_()[3]; const double len3_48478 = num(c.fn->held_()[4]);  Value x_48496 = c[0]; Value V5_48497 = c[1]; 
if ((less(t_48484, Value(0.7), 1) && less(t_48484, Value((dies_48477 + 1.5)), 0))) {
(void)({ const Value t92408[] = {x_48496, V5_48497, G22_48475, get(d_48473, NM(495), SITE(59356)), t_48484, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t92409[] = {t_48484, Value(dies_48477), Value((dies_48477 + 1.5))}; call(G.S37_6193, undefined, t92409, uint32_t(3)); })))))}; call(G.hazy_6209, undefined, t92408, uint32_t(8)); });
}
if (less(t_48484, Value(2.6), 1)) {
(void)({ const Value t92410[] = {x_48496, V5_48497, G22_48475, t_48484, Value(({ double t92413 = (0.55 * num(({ const Value t92411[] = {t_48484, Value(2.6), Value(5.0)}; call(G.S37_6193, undefined, t92411, uint32_t(3)); }))); (t92413 * (1.0 - (0.8 * num(({ const Value t92412[] = {t_48484, Value((dies_48477 + 2.0)), Value(len3_48478)}; call(G.S37_6193, undefined, t92412, uint32_t(3)); }))))); }))}; call(G.fumes2_6226, undefined, t92410, uint32_t(5)); });
}
return undefined;
}
// at 181049
Value w6455(const Call& c) { Globals& G = *now_; (void)c;   const double hit3_48579 = num(c.fn->held_()[0]); const Value d_48583 = c.fn->held_()[1]; const Value P15_48577 = c.fn->held_()[2]; const Value G22_48578 = c.fn->held_()[3];  Value t_48587 = c[0]; 
Value dx_48588 = f6453(t_48587, hit3_48579); double push_48589 = ({ Value t92543 = ({ const Value t92541[] = {t_48587, Value(hit3_48579), Value((hit3_48579 + 0.3))}; call(G.S37_6193, undefined, t92541, uint32_t(3)); }); (num(t92543) * (1.0 - (0.25 * num(({ const Value t92542[] = {t_48587, Value((hit3_48579 + 0.3)), Value((hit3_48579 + 0.8))}; call(G.S37_6193, undefined, t92542, uint32_t(3)); }))))); }); Value M7_48590 = ({ const Value t92546 = listed({({ const Value t92544 = d_48583; ({ const Value t92545[] = {t_48587}; invoke(t92544, NM(81), SITE(59454), t92545, uint32_t(1)); }); })}); ({ const Value t92547[] = {global(NM(332), SITE(59455))}; invoke(t92546, NM(70), SITE(59456), t92547, uint32_t(1)); }); });
if (truthy(element(M7_48590, 0.0))) {
{
if ((({ Value t92548 = get(element(M7_48590, 0.0), NM(496), SITE(59457)); equal(t92548, ({ 0.0; undefined; })); }) && less(t_48587, Value(8.0), 0))) {
(void)({ const Value t92549 = TX(1400); set(element(M7_48590, 0.0), NM(84), t92549, SITE(59458)); t92549; });
(void)({ const Value t92550 = TX(4723); set(element(M7_48590, 0.0), NM(512), t92550, SITE(59459)); t92550; });
}
}
}
Value a2_48591 = ({ Value t92551 = listed({listed({Value(0.0), add(get(P15_48577, NM(595), SITE(59460)), Value(0.5)), TX(500)}), listed({Value(4.4), add(get(P15_48577, NM(595), SITE(59461)), Value(0.5)), TX(500)}), listed({Value(6.6), add(get(P15_48577, NM(186), SITE(59462)), Value(0.9)), TX(1234)}), listed({Value(9.0), add(get(P15_48577, NM(186), SITE(59463)), Value(0.9)), TX(1235)}), listed({Value(10.4), add(get(P15_48577, NM(186), SITE(59464)), Value(0.4)), TX(1234)})}); f6104(t_48587, TX(2775), t92551, made(SHAPE(272), {Value((-1.0))})); }); Value b_48592 = ({ Value t92552 = listed({listed({Value(0.0), add(get(P15_48577, NM(595), SITE(59465)), Value(1.2)), TX(500)}), listed({Value(5.0), add(get(P15_48577, NM(595), SITE(59466)), Value(1.2)), TX(500)}), listed({Value(7.4), add(get(P15_48577, NM(186), SITE(59467)), Value(2.0)), TX(1568)}), listed({Value(10.0), add(get(P15_48577, NM(186), SITE(59468)), Value(2.0)), TX(1235)})}); f6104(t_48587, TX(4724), t92552, made(SHAPE(272), {Value((-1.0))})); }); Value r4_48593 = ({ Value t92553 = listed({listed({Value(0.0), Value((num(get(P15_48577, NM(12), SITE(59469))) - 0.6)), TX(500)}), listed({Value(6.2), Value((num(get(P15_48577, NM(12), SITE(59470))) - 0.6)), TX(500)}), listed({Value(7.4), add(get(P15_48577, NM(117), SITE(59471)), Value(0.35)), TX(1209)}), listed({Value(8.9), add(get(P15_48577, NM(117), SITE(59472)), Value(0.35)), TX(1234)}), listed({Value(9.8), add(get(P15_48577, NM(117), SITE(59473)), Value(0.35)), TX(1442)}), listed({Value(10.6), add(get(P15_48577, NM(117), SITE(59474)), Value(0.35)), TX(1209)})}); f6104(t_48587, TX(3051), t92553, made(SHAPE(272), {Value(1.0)})); });
if (less(t_48587, Value(10.2), 1)) {
(void)({ const double t92554 = 1.0; set(r4_48593, NM(286), Value(t92554), SITE(59475)); t92554; });
}
if ((({ Value t92555 = get(r4_48593, NM(496), SITE(59476)); equal(t92555, ({ 0.0; undefined; })); }) || less(t_48587, Value(6.3), 1))) {
(void)({ const Value t92556 = TX(3051); set(r4_48593, NM(256), t92556, SITE(59477)); t92556; });
}
return made(SHAPE(1079), {made(SHAPE(1080), {dx_48588, Value((num(dx_48588) / 0.33)), Value((num(dx_48588) / 0.33)), Value(0.0), Value(false)}), ({ const Value t92558 = ({ Arr* t92557 = array(4); spread(t92557, M7_48590); t92557->push(a2_48591); t92557->push(b_48592); t92557->push(r4_48593); Value{t92557}; }); ({ const Value t92559[] = {Value(function(w6456, "", 1, {P15_48577}, 2))}; invoke(t92558, NM(70), SITE(59478), t92559, uint32_t(1)); }); }), listed({Value(function(w6457, "", 1, {P15_48577, Value(push_48589)}, 2))}), listed({Value(function(w6458, "", 1, {P15_48577, Value(push_48589), t_48587}, 2))}), Value(function(w6461, "fx", 2, {Value(hit3_48579), t_48587, G22_48578, P15_48577}, 2))});
}
// view 181077
Value w6464(const Call& c) { Globals& G = *now_; (void)c;   const double half__48611 = num(c.fn->held_()[0]); const Value P15_48607 = c.fn->held_()[1];  Value t_48615 = c[0]; 
return (less(t_48615, Value(half__48611), 0) ? listed({({ const Value t92594[] = {Value((num(get(P15_48607, NM(186), SITE(59503))) - 0.5)), Value((num(get(P15_48607, NM(186), SITE(59504))) - 0.3)), ({ const Value t92595[] = {t_48615, Value(1.0), Value(4.0)}; call(G.S37_6193, undefined, t92595, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92594, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P15_48607, NM(186), SITE(59505)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 181171
Value w6501(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48709 = c.fn->held_()[0]; const Value X_48706 = c.fn->held_()[1]; const bool v_48705 = truthy(c.fn->held_()[2]);  Value p_48713 = c[0]; 
if (truthy(({ const Value t92751[] = {t_48709, Value(3.6), Value(8.0)}; call(G.on7_6194, undefined, t92751, uint32_t(3)); }))) {
(void)({ const Value t92752 = p_48713; ({ const Value t92753[] = {add(X_48706, Value(0.58)), Value(1.1), Value(function(w6502, "", 1, {Value(v_48705)}, 2))}; invoke(t92752, NM(664), SITE(59611), t92753, uint32_t(3)); }); });
}
if (less(t_48709, Value(9.0), 1)) {
(void)({ const Value t92754 = p_48713; ({ const Value t92755[] = {add(X_48706, Value(0.72)), Value(1.12), Value(function(w6503, "", 1, {}, 2))}; invoke(t92754, NM(664), SITE(59612), t92755, uint32_t(3)); }); });
}
return undefined;
}
// function 181486
Value w6549(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48913 = c.fn->held_()[0]; const Value n3_48914 = c.fn->held_()[1]; const Value ox_48935 = c.fn->held_()[2]; const Value hx7_48917 = c.fn->held_()[3]; const Value r4_48919 = c.fn->held_()[4]; const Value c2_48912 = c.fn->held_()[5];  Value p2_48950 = c[0]; 
return ({ const Value t93234[] = {p2_48950, get(G22_48913, NM(495), SITE(59918)), n3_48914, Value(((-(num(ox_48935) - num(hx7_48917))) / num(r4_48919))), get(c2_48912, NM(1223), SITE(59919))}; call(G.wheel4_2413, undefined, t93234, uint32_t(5)); });
}
// brakes 181508
Value f6555(Value c2_48966) { Globals& G = *now_; 
if (truthy(get(get(c2_48966, NM(703), SITE(59936)), NM(461), SITE(59937)))) {
return f6552(c2_48966);
}
const Value t93269 = c2_48966; needObject(t93269); Value G22_48967 = get(t93269, NM(703), SITE(59938)); Value n3_48968 = get(G22_48967, NM(150), SITE(59939)); Value w_48969 = get(G22_48967, NM(149), SITE(59940)); Value up6_48970 = ({ const Value t93270 = get(c2_48966, NM(145), SITE(59941)); !t93270.none() ? t93270 : Value((equal(get(c2_48966, NM(425), SITE(59942)), TX(3160)) ? 0.5 : 0.2)); }); Value hx7_48971 = get(w_48969, NM(7), SITE(59943)); Value hy2_48972 = add(up6_48970, get(w_48969, NM(61), SITE(59944))); double R6_48973 = (num(get(w_48969, NM(68), SITE(59945))) * 0.72); Value mx_48974 = add(add(hx7_48971, get(w_48969, NM(61), SITE(59946))), Value(0.24)); Value pose4_48975 = (equal(get(c2_48966, NM(425), SITE(59947)), TX(3160)) ? TX(117) : TX(4802)); double fl_48976 = ((num(hx7_48971) - num(get(w_48969, NM(61), SITE(59948)))) - 0.5);
return made(SHAPE(1003), {TX(4394), listed({Value((num(hx7_48971) - 0.1)), Value((0.9 + (num(up6_48970) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_48966, NM(425), SITE(59949)), TX(4394)})}), ({ Arr* t93271 = array(3); spread(t93271, ({ const Value t93272[] = {({ const Value t93273[] = {Value(0.02), Value(0.7)}; call(G.backs2_6029, undefined, t93273, uint32_t(2)); }), TX(4241)}; call(G.cue_6033, undefined, t93272, uint32_t(2)); })); t93271->push(listed({Value(1.93), TX(268)})); spread(t93271, (equal(get(c2_48966, NM(425), SITE(59950)), TX(3160)) ? listed({listed({Value(3.36), TX(2826)}), listed({Value(4.03), TX(4713)})}) : ({ const Value t93274[] = {({ const Value t93275[] = {Value(3.36), Value(4.4)}; call(G.backs2_6029, undefined, t93275, uint32_t(2)); }), TX(4241)}; call(G.cue_6033, undefined, t93274, uint32_t(2)); }))); Value{t93271}; }), Value(function(w6556, "at", 1, {hx7_48971, Value(fl_48976), hy2_48972, Value(R6_48973), c2_48966, mx_48974, pose4_48975, up6_48970, n3_48968, w_48969, G22_48967}, 0))});
}
Value w6555(const Call& c) { (void)c;  return Value(f6555(c[0])); }
// service 181534
Value f6563(Value c2_48990) { Globals& G = *now_; 
const Value t93322 = c2_48990; needObject(t93322); Value G22_48991 = get(t93322, NM(703), SITE(59966)); Value d_48992 = ({ const Value t93323[] = {G22_48991}; call(G.side7_6258, undefined, t93323, uint32_t(1)); }); Value mx_48993 = ({ const Value t93324[] = {G22_48991}; call(G.lean5_6259, undefined, t93324, uint32_t(1)); }); Value ex_48994 = ({ const Value t93325[] = {get(G22_48991, NM(2134), SITE(59967)), Value((num(get(G22_48991, NM(186), SITE(59968))) - 1.35)), add(get(G22_48991, NM(186), SITE(59969)), Value(1.35))}; call(G.clamp51_6248, undefined, t93325, uint32_t(3)); }); bool lift6_48995 = equal(get(c2_48990, NM(425), SITE(59970)), TX(3160)); double up6_48996 = (lift6_48995 ? 1.62 : 0.0); double F6_48997 = (lift6_48995 ? 0.0 : (-G.DEEP5_5999)); double cut3_48998 = 2.5; Value wx_48999 = add(ex_48994, Value((less(ex_48994, get(G22_48991, NM(186), SITE(59971)), 1) ? (-0.6) : 0.6))); double dir_49000 = Jsign((num(ex_48994) - num(wx_48999))); double y02_49001 = (up6_48996 + Jmax(0.1, (num(get(G22_48991, NM(796), SITE(59972))) - 0.04))); double mouth2_49002 = (F6_48997 + (lift6_48995 ? 1.12 : 0.1));
return made(SHAPE(1007), {TX(4239), Value(function(w6564, "view", 1, {Value(cut3_48998), ex_48994, Value(lift6_48995), mx_48993, d_48992}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_48998)}), listed({listed({Value(1.0), get(c2_48990, NM(425), SITE(59973)), TX(4239)})}), listed({listed({Value(0.02), TX(4241)}), listed({Value(0.78), TX(4809), Value(0.0), Value(0.5), Value(cut3_48998)}), listed({Value((cut3_48998 + 0.5)), TX(4810), Value(0.0), Value(0.5), Value((cut3_48998 + 1.79))}), listed({Value((cut3_48998 + 2.18)), TX(4811)})}), Value(function(w6565, "at", 1, {Value(cut3_48998), c2_48990, wx_48999, Value(dir_49000), Value(F6_48997), ex_48994, Value(y02_49001), Value(up6_48996), Value(lift6_48995), Value(mouth2_49002), mx_48993, d_48992, G22_48991}, 0))});
}
Value w6563(const Call& c) { (void)c;  return Value(f6563(c[0])); }
// function 181603
Value w6582(const Call& c) { (void)c;   const Value i_49052 = c.fn->held_()[0]; const Value s2_49053 = c.fn->held_()[1];  Value p2_49057 = c[0]; 
return f2035(p2_49057, i_49052, ({ Obj* t93427 = object(2); t93427->put(NM(239), Value(0.0)); copyInto(t93427, s2_49053); Value{t93427}; }));
}
// function 181681
Value w6607(const Call& c) { (void)c;   const Value t_49135 = c.fn->held_()[0];  Value p2_49141 = c[0]; 
(void)({ const Value t93561 = p2_49141; ({ const Value t93562[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t93563 = p2_49141; ({ const Value t93564[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4818)}), listed({Value(0.6), TX(1938)}), listed({Value(1.0), TX(4819)})}; invoke(t93563, NM(127), SITE(60087), t93564, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t93561, NM(61), SITE(60088), t93562, uint32_t(7)); }); });
(void)({ const Value t93565 = p2_49141; ({ const Value t93566[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(4147)}; invoke(t93565, NM(61), SITE(60089), t93566, uint32_t(5)); }); });
if (less(t_49135, Value(2.2), 1)) {
(void)({ const Value t93567 = p2_49141; ({ const Value t93568[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(376), Value(0.025)}; invoke(t93567, NM(117), SITE(60090), t93568, uint32_t(3)); }); });
}
return undefined;
}
// function 181698
Value w6610(const Call& c) { (void)c;   const Value t_49148 = c.fn->held_()[0]; const Value hx7_49151 = c.fn->held_()[1]; const Value hy2_49152 = c.fn->held_()[2]; const bool gas_49146 = truthy(c.fn->held_()[3]);  Value p_49153 = c[0]; 
if (less(t_49148, Value(1.62), 0)) {
(void)({ const Value t93587 = p_49153; ({ const Value t93588[] = {hx7_49151, hy2_49152, Value(function(w6611, "", 1, {Value(gas_49146)}, 2))}; invoke(t93587, NM(664), SITE(60099), t93588, uint32_t(3)); }); });
}
return undefined;
}
// function 181842
Value w6641(const Call& c) { (void)c;     Value q2_49276 = c[0]; 
return (truthy(element(q2_49276, 4.0)) ? ({ Arr* t93796 = array(2); spread(t93796, ({ const Value t93797 = q2_49276; ({ const Value t93798[] = {Value(0.0), Value(4.0)}; invoke(t93797, NM(74), SITE(60233), t93798, uint32_t(2)); }); })); t93796->push(Value(4.0)); Value{t93796}; }) : q2_49276);
}
// function 188905
Value w6774(const Call& c) { (void)c;   const Value f3_49864 = c.fn->held_()[0]; const Value o_49863 = c.fn->held_()[1];  Value p4_49886 = c[0]; 
return f6766(p4_49886, f3_49864, o_49863);
}
// called2 193948
Value f6832(Value et_50060, Value v_50061) { Globals& G = *now_; 
Value t_50062 = get(G.host4_6742, NM(219), SITE(61733)); Value rv_50063 = get(G.S43_6761, NM(2551), SITE(61734)); Value mine7_50064 = add(get(t_50062, NM(1591), SITE(61735)), et_50060); Value b_50065 = ({ const Value t95534[] = {get(G.S43_6761, NM(495), SITE(61736))}; call(G.best_6792, undefined, t95534, uint32_t(1)); }); bool foul_50066 = less(get(t_50062, NM(1910), SITE(61737)), Value(0.0), 1); Value won_50067 = (truthy(({ Value t95540; t95540 = get(({ const Value t95541 = get(G.S43_6761, NM(680), SITE(61740)); if (t95541.none()) goto L95539; get(t95541, NM(617), SITE(61741)); }), NM(2196), SITE(61742)); L95539: t95540; })) ? ({ const Value t95535 = G.runs4_7087; ({ const Value t95536[] = {({ const Value t95537 = G.runs4_7087; ({ const Value t95538[] = {t_50062}; invoke(t95537, NM(2072), SITE(61738), t95538, uint32_t(1)); }); })}; invoke(t95535, NM(2220), SITE(61739), t95536, uint32_t(1)); }); }) : null); Value d_50068 = (truthy(won_50067) ? Value(({ double t95542 = (truthy(get(won_50067, NM(154), SITE(61743))) ? 1.0 : (-1.0)); (t95542 * num((equal(get(won_50067, NM(2292), SITE(61745)), TX(965)) ? get(won_50067, NM(2293), SITE(61744)) : Value(0.5)))); })) : (truthy(({ const Value t95543 = rv_50063; !truthy(t95543) ? t95543 : Value(!looseEqual(get(rv_50063, NM(732), SITE(61747)), null)); })) ? Value((num(get(rv_50063, NM(732), SITE(61746))) - num(mine7_50064))) : null)); bool rec_50069 = ((!foul_50066 && !truthy(get(get(G.S43_6761, NM(617), SITE(61748)), NM(754), SITE(61749)))) && (!truthy(b_50065) || less(et_50060, get(b_50065, NM(2090), SITE(61750)), 0))); Value out10_50070 = Value(array());
if (truthy(({ const Value t95545 = ({ const bool t95544 = !foul_50066; t95544 ? Value(t95544) : won_50067; }); !truthy(t95545) ? t95545 : Value(!looseEqual(d_50068, null)); }))) {
{
if (((std::fabs(num(d_50068)) < 0.06) && !foul_50066)) {
(void)({ const Value t95546 = out10_50070; ({ const Value t95547[] = {TX(1071), Value(0.1)}; invoke(t95546, NM(2), SITE(61751), t95547, uint32_t(2)); }); });
}
(void)({ const Value t95548 = out10_50070; ({ const Value t95549[] = {add((less(d_50068, Value(0.0), 1) ? TX(264) : TX(5061)), ((std::fabs(num(d_50068)) < 0.06) ? TX(209) : ((std::fabs(num(d_50068)) > 1.5) ? TX(3784) : TX(2)))), Value(0.12)}; invoke(t95548, NM(2), SITE(61752), t95549, uint32_t(2)); }); });
}
} else {
if ((foul_50066 && !looseEqual(d_50068, null))) {
(void)({ const Value t95550 = out10_50070; ({ const Value t95551[] = {TX(5061), Value(0.12)}; invoke(t95550, NM(2), SITE(61753), t95551, uint32_t(2)); }); });
} else {
if (!foul_50066) {
(void)({ const Value t95552 = out10_50070; ({ const Value t95553[] = {TX(5062), Value(0.15)}; invoke(t95552, NM(2), SITE(61754), t95553, uint32_t(2)); }); });
}
}
}
(void)({ const Value t95554 = out10_50070; ({ const Value t95555[] = {({ const Value t95556 = G.pa_6743; ({ const Value t95557[] = {et_50060, v_50061, Value((less(d_50068, Value(0.0), 1) || (rec_50069 && !!truthy(b_50065)))), Value((less(d_50068, Value(0.0), 0) && !truthy(({ const bool t95558 = rec_50069; !t95558 ? Value(t95558) : b_50065; }))))}; invoke(t95556, NM(2556), SITE(61755), t95557, uint32_t(4)); }); })}; invoke(t95554, NM(2), SITE(61756), t95555, uint32_t(1)); }); });
if (truthy(({ const bool t95559 = rec_50069; !t95559 ? Value(t95559) : b_50065; }))) {
(void)({ const Value t95560 = out10_50070; ({ const Value t95561[] = {Value(0.2), TX(3551)}; invoke(t95560, NM(2), SITE(61757), t95561, uint32_t(2)); }); });
}
(void)({ const Value t95562 = G.pa_6743; ({ const Value t95563[] = {Value(2.0), out10_50070}; invoke(t95562, NM(1173), SITE(61758), t95563, uint32_t(2)); }); });
if (((!foul_50066 && !truthy(get(get(G.S43_6761, NM(617), SITE(61759)), NM(754), SITE(61760)))) && less(et_50060, Value((num(get(({ Value t95565 = get(({ Value t95564 = G.cars5_6739; element(t95564, get(G.S43_6761, NM(495), SITE(61761))); }), NM(1450), SITE(61762)); element(t95565, get(G.S43_6761, NM(1450), SITE(61763))); }), NM(2021), SITE(61764))) * 1.35)), 1))) {
(void)({ const Value t95566 = G.pa_6743; ({ const Value t95567[] = {Value(0.0), Value(0.3), TX(5063)}; invoke(t95566, NM(1173), SITE(61765), t95567, uint32_t(3)); }); });
}
(void)({ const Value t95568 = G.stand8_6744; ({ const Value t95569[] = {TX(5064), made(SHAPE(1223), {et_50060, v_50061, (foul_50066 ? null : d_50068), Value((rec_50069 && !!truthy(b_50065))), ({ Value t95571; t95571 = ({ const Value t95572 = b_50065; if (t95572.none()) goto L95570; get(t95572, NM(2090), SITE(61766)); }); L95570: t95571; }), Value(foul_50066)})}; invoke(t95568, NM(220), SITE(61767), t95569, uint32_t(2)); }); });
(void)({ const Value t95573[] = {Value(23.0), Value((truthy(({ const bool t95574 = rec_50069; !t95574 ? Value(t95574) : b_50065; })) ? 1.1 : ((looseEqual(d_50068, null) || less(d_50068, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd5_6805, undefined, t95573, uint32_t(2)); });
return undefined;
}
// setLevel 195157
Value f6854(Value n3_50160, Value all6_50161) { Globals& G = *now_; 
if (truthy(get(G.S43_6761, NM(680), SITE(62133)))) {
return undefined;
}
Value l_50162 = element(G.LEVELS3_4795, n3_50160); Value keep4_50163 = (truthy(all6_50161) ? Value(object()) : ({ const Value t95923 = global(NM(50), SITE(62134)); ({ const Value t95924[] = {({ const Value t95927 = ({ const Value t95925 = get(l_50162, NM(735), SITE(62135)); ({ const Value t95926[] = {Value(function(w6855, "", 1, {n3_50160}, 2))}; invoke(t95925, NM(70), SITE(62136), t95926, uint32_t(1)); }); }); ({ const Value t95928[] = {Value(function(w6856, "", 1, {}, 2))}; invoke(t95927, NM(16), SITE(62137), t95928, uint32_t(1)); }); })}; invoke(t95923, NM(1380), SITE(62138), t95924, uint32_t(1)); }); }));
(void)({ const Value t95929 = n3_50160; set(G.S43_6761, NM(702), t95929, SITE(62139)); t95929; });
(void)({ Value t95932 = G.S43_6761; ({ const Value t95931 = ({ Obj* t95930 = object(2); copyInto(t95930, get(l_50162, NM(76), SITE(62140))); copyInto(t95930, keep4_50163); Value{t95930}; }); set(t95932, NM(2537), t95931, SITE(62141)); t95931; }); });
(void)({ const double t95933 = 0.0; set(G.S43_6761, NM(2572), Value(t95933), SITE(62142)); t95933; });
(void)({ const Value t95934 = G.store4_5144; ({ const Value t95935[] = {TX(5129), Value(0.0)}; invoke(t95934, NM(76), SITE(62143), t95935, uint32_t(2)); }); });
(void)f6851(undefined);
if (truthy(call(G.stands4_6871, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_6879, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6854(const Call& c) { (void)c;  return Value(f6854(c[0], c[1])); }
// padSet 196868
Value f6892() { Globals& G = *now_; 
Value c2_50262 = ({ const Value t96557 = G.store4_5144; ({ const Value t96558[] = {TX(31), Value(object())}; invoke(t96557, NM(75), SITE(62809), t96558, uint32_t(2)); }); });
if (truthy(({ const Value t96559 = get(c2_50262, NM(16), SITE(62810)); !truthy(t96559) ? t96559 : Value(isIn(TX(3026), get(c2_50262, NM(16), SITE(62811)))); }))) {
{
(void)eraseName(c2_50262, NM(16));
(void)({ const Value t96560 = G.store4_5144; ({ const Value t96561[] = {TX(31), c2_50262}; invoke(t96560, NM(76), SITE(62812), t96561, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96563; t96563 = ({ const Value t96564 = get(c2_50262, NM(16), SITE(62813)); if (t96564.none()) goto L96562; get(t96564, NM(221), SITE(62814)); }); L96562: t96563; }), TX(5239)) && equal(get(get(c2_50262, NM(16), SITE(62815)), NM(2611), SITE(62816)), TX(5240)))) {
{
(void)({ const Value t96565 = TX(5240); set(get(c2_50262, NM(16), SITE(62817)), NM(221), t96565, SITE(62818)); t96565; });
(void)({ const Value t96566 = TX(5239); set(get(c2_50262, NM(16), SITE(62819)), NM(2611), t96566, SITE(62820)); t96566; });
(void)({ const Value t96567 = G.store4_5144; ({ const Value t96568[] = {TX(31), c2_50262}; invoke(t96567, NM(76), SITE(62821), t96568, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96570; t96570 = ({ const Value t96571 = get(c2_50262, NM(16), SITE(62822)); if (t96571.none()) goto L96569; get(t96571, NM(1012), SITE(62823)); }); L96569: t96570; }), TX(5241)) && equal(get(get(c2_50262, NM(16), SITE(62824)), NM(956), SITE(62825)), TX(5242)))) {
{
(void)({ const Value t96572 = TX(5242); set(get(c2_50262, NM(16), SITE(62826)), NM(1012), t96572, SITE(62827)); t96572; });
(void)({ const Value t96573 = TX(5241); set(get(c2_50262, NM(16), SITE(62828)), NM(956), t96573, SITE(62829)); t96573; });
(void)({ const Value t96574 = G.store4_5144; ({ const Value t96575[] = {TX(31), c2_50262}; invoke(t96574, NM(76), SITE(62830), t96575, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96577; t96577 = ({ const Value t96578 = get(c2_50262, NM(16), SITE(62831)); if (t96578.none()) goto L96576; get(t96578, NM(956), SITE(62832)); }); L96576: t96577; }), TX(5241)) && equal(get(get(c2_50262, NM(16), SITE(62833)), NM(1849), SITE(62834)), TX(5243)))) {
{
(void)({ const Value t96579 = TX(5243); set(get(c2_50262, NM(16), SITE(62835)), NM(956), t96579, SITE(62836)); t96579; });
(void)({ const Value t96580 = TX(5241); set(get(c2_50262, NM(16), SITE(62837)), NM(1849), t96580, SITE(62838)); t96580; });
(void)({ const Value t96581 = G.store4_5144; ({ const Value t96582[] = {TX(31), c2_50262}; invoke(t96581, NM(76), SITE(62839), t96582, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96583 = get(c2_50262, NM(16), SITE(62840)); !truthy(t96583) ? t96583 : Value(!less(get(c2_50262, NM(296), SITE(62841)), Value(3.0), 3)); }))) {
{
Value m3_50265 = get(c2_50262, NM(16), SITE(62842));
if (equal(get(m3_50265, NM(2611), SITE(62843)), TX(5239))) {
(void)eraseName(m3_50265, NM(2611));
}
if (equal(get(m3_50265, NM(956), SITE(62844)), TX(5243))) {
(void)eraseName(m3_50265, NM(956));
}
if (equal(get(c2_50262, NM(296), SITE(62845)), Value(2.0))) {
{
(void)({ const double t96584 = 3.0; set(c2_50262, NM(296), Value(t96584), SITE(62846)); t96584; });
(void)({ const Value t96585 = G.store4_5144; ({ const Value t96586[] = {TX(31), c2_50262}; invoke(t96585, NM(76), SITE(62847), t96586, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t96587 = get(c2_50262, NM(16), SITE(62848)); !truthy(t96587) ? t96587 : Value(!less(get(c2_50262, NM(296), SITE(62849)), Value(3.0), 3)); }))) {
{
Value m3_50266 = get(c2_50262, NM(16), SITE(62850));
if ((equal(get(m3_50266, NM(2610), SITE(62851)), TX(5244)) && !truthy(get(m3_50266, NM(595), SITE(62852))))) {
{
(void)({ const Value t96588 = TX(5244); set(m3_50266, NM(595), t96588, SITE(62853)); t96588; });
(void)({ const Value t96589 = TX(2); set(m3_50266, NM(2610), t96589, SITE(62854)); t96589; });
}
}
if (equal(get(m3_50266, NM(2026), SITE(62855)), TX(5245))) {
{
(void)({ const double t96590 = 3.0; set(c2_50262, NM(2612), Value(t96590), SITE(62856)); t96590; });
for (Walk t96591(listed({TX(5115), TX(5217), TX(4927)})); t96591.next();) { Value a2_50268 = t96591.now();
(void)eraseAt(m3_50266, a2_50268);
}
}
}
Value base11_50267 = ({ const Value t96592[] = {Value(0.0), ({ const Value t96593 = get(c2_50262, NM(2612), SITE(62857)); truthy(t96593) ? t96593 : Value(1.0); })}; call(G.layout3_5593, undefined, t96592, uint32_t(2)); });
(void)({ const Value t96600 = ({ const Value t96594 = global(NM(50), SITE(62858)); ({ const Value t96595[] = {({ const Value t96598 = ({ const Value t96596 = global(NM(50), SITE(62859)); ({ const Value t96597[] = {m3_50266}; invoke(t96596, NM(71), SITE(62860), t96597, uint32_t(1)); }); }); ({ const Value t96599[] = {Value(function(w6893, "", 1, {base11_50267}, 2))}; invoke(t96598, NM(70), SITE(62861), t96599, uint32_t(1)); }); })}; invoke(t96594, NM(1380), SITE(62862), t96595, uint32_t(1)); }); }); set(c2_50262, NM(16), t96600, SITE(62863)); t96600; });
(void)({ const double t96601 = 3.0; set(c2_50262, NM(296), Value(t96601), SITE(62864)); t96601; });
(void)({ const Value t96602 = G.store4_5144; ({ const Value t96603[] = {TX(31), c2_50262}; invoke(t96602, NM(76), SITE(62865), t96603, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96604 = get(c2_50262, NM(16), SITE(62866)); !truthy(t96604) ? t96604 : Value(equal(get(c2_50262, NM(296), SITE(62867)), Value(3.0))); }))) {
{
if (!truthy(get(get(c2_50262, NM(16), SITE(62868)), NM(2611), SITE(62869)))) {
(void)eraseName(get(c2_50262, NM(16), SITE(62870)), NM(2611));
}
(void)({ const double t96605 = 4.0; set(c2_50262, NM(296), Value(t96605), SITE(62871)); t96605; });
(void)({ const Value t96606 = G.store4_5144; ({ const Value t96607[] = {TX(31), c2_50262}; invoke(t96606, NM(76), SITE(62872), t96607, uint32_t(2)); }); });
}
}
Value own9_50263 = ({ const Value t96608 = get(c2_50262, NM(16), SITE(62873)); truthy(t96608) ? t96608 : Value(object()); }); Value used_50264 = ({ const Value t96611 = ({ const Value t96609 = global(NM(50), SITE(62874)); ({ const Value t96610[] = {own9_50263}; invoke(t96609, NM(1411), SITE(62875), t96610, uint32_t(1)); }); }); ({ const Value t96612[] = {G.codes_5584}; invoke(t96611, NM(206), SITE(62876), t96612, uint32_t(1)); }); });
(void)({ Value t96623 = G.pad2_7150; ({ const Value t96622 = ({ const Value t96613[] = {({ const Value t96614 = global(NM(50), SITE(62877)); ({ const Value t96615[] = {({ const Value t96620 = ({ const Value t96616 = global(NM(50), SITE(62878)); ({ const Value t96617[] = {({ const Value t96618[] = {get(c2_50262, NM(2613), SITE(62879)), (G.padFeet_7048 = ({ const Value t96619[] = {c2_50262}; call(G.feet3_7049, undefined, t96619, uint32_t(1)); }))}; call(G.layout3_5593, undefined, t96618, uint32_t(2)); })}; invoke(t96616, NM(71), SITE(62880), t96617, uint32_t(1)); }); }); ({ const Value t96621[] = {Value(function(w6894, "", 1, {own9_50263, used_50264}, 2))}; invoke(t96620, NM(16), SITE(62881), t96621, uint32_t(1)); }); })}; invoke(t96614, NM(1380), SITE(62882), t96615, uint32_t(1)); }); })}; call(G.withMenu_5587, undefined, t96613, uint32_t(1)); }); set(t96623, NM(16), t96622, SITE(62883)); t96622; }); });
(void)({ Value t96626 = G.pad2_7150; ({ const Value t96625 = ({ const Value t96624 = get(c2_50262, NM(659), SITE(62884)); truthy(t96624) ? t96624 : TX(307); }); set(t96626, NM(659), t96625, SITE(62885)); t96625; }); });
(void)({ Value t96629 = G.pad2_7150; ({ const Value t96628 = ({ const Value t96627 = get(c2_50262, NM(747), SITE(62886)); !t96627.none() ? t96627 : Value(1.0); }); set(t96629, NM(747), t96628, SITE(62887)); t96628; }); });
(void)f6891();
return undefined;
}
// function 1436
Value w7140(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H7_51127 = num(c.fn->held_()[0]); const Value w_51124 = c.fn->held_()[1]; const Value X_51128 = c.fn->held_()[2]; const Value t_51122 = c.fn->held_()[3]; const Value x_51123 = c.fn->held_()[4];  Value v_51166 = c[0]; Value k_51167 = c[1]; 
double y02_51168 = (H7_51127 * num(add(k_51167, Value(1.0)))); double py2_51169 = (y02_51168 - (num(({ const Value t99478[] = {Value((num(v_51166) / num(element(get(self, NM(13), SITE(65742)), k_51167))))}; call(G.clamp_34, undefined, t99478, uint32_t(1)); })) * (H7_51127 - 20.0))); double px3_51170 = Jmin(num(w_51124), num(({ const Value t99479[] = {get(t_51122, NM(0), SITE(65743))}; call(X_51128, undefined, t99479, uint32_t(1)); })));
(void)({ const Value t99480 = TX(2620); set(x_51123, NM(289), t99480, SITE(65744)); t99480; });
(void)({ const double t99481 = 1.0; set(x_51123, NM(290), Value(t99481), SITE(65745)); t99481; });
(void)({ const Value t99482 = x_51123; invoke(t99482, NM(119), SITE(65746), nullptr, uint32_t(0)); });
(void)({ const Value t99483 = x_51123; ({ const Value t99484[] = {Value(px3_51170), Value(y02_51168)}; invoke(t99483, NM(326), SITE(65747), t99484, uint32_t(2)); }); });
(void)({ const Value t99485 = x_51123; ({ const Value t99486[] = {Value(px3_51170), Value(py2_51169)}; invoke(t99485, NM(276), SITE(65748), t99486, uint32_t(2)); }); });
(void)({ const Value t99487 = x_51123; invoke(t99487, NM(291), SITE(65749), nullptr, uint32_t(0)); });
(void)({ const Value t99488 = get(G.C_30, NM(39), SITE(65750)); set(x_51123, NM(27), t99488, SITE(65751)); t99488; });
(void)({ const Value t99489 = x_51123; invoke(t99489, NM(119), SITE(65752), nullptr, uint32_t(0)); });
(void)({ const Value t99490 = x_51123; ({ const Value t99491[] = {Value(px3_51170), Value(py2_51169), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t99490, NM(275), SITE(65753), t99491, uint32_t(5)); }); });
(void)({ const Value t99492 = x_51123; invoke(t99492, NM(204), SITE(65754), nullptr, uint32_t(0)); });
return undefined;
}
// max 2766
Value w7253(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 4708
Value w7386(const Call& c) { (void)c;   const Value g_52841 = c.fn->held_()[0];  Value s2_52842 = c[0]; 
return ({ const Value t103329 = g_52841; ({ Arr* t103330 = array(1); spread(t103330, s2_52842); const Value t103330r = invoke(t103329, NM(45), SITE(68050), t103330->a, uint32_t(t103330->n)); keep(t103330); t103330r; }); });
}
// constructor 4923
Value w7411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_53009 = c[0]; Value k_53010 = c[1]; Value n3_53011 = c[2]; Value f3_53012 = c[3]; 
(void)({ const Value t103662[] = {x_53009, k_53010}; superCall(self, c.fn, t103662, uint32_t(2), fresh); });
(void)({ const Value t103663 = n3_53011; set(self, NM(126), t103663, SITE(68274)); t103663; });
(void)({ const Value t103664 = f3_53012; set(self, NM(116), t103664, SITE(68275)); t103664; });
(void)({ const bool t103665 = true; set(self, NM(66), Value(t103665), SITE(68276)); t103665; });
return self;
}
// over 4969
Value w7423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53062 = c[0]; Value Y_53063 = c[1]; 
return ({ const Value t103735 = get(self, NM(36), SITE(68317)); ({ const Value t103736[] = {Value(function(w7424, "", 1, {X_53062, Y_53063}, 2))}; invoke(t103735, NM(73), SITE(68318), t103736, uint32_t(1)); }); });
}
// back 5302
Value w7463(const Call& c) { Globals& G = *now_; (void)c;     Value p_53208 = c[0]; Value S44_53209 = c[1]; 
(void)({ const Value t104224 = p_53208; ({ const Value t104225[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(676), TX(6261), Value(1.2)}; invoke(t104224, NM(581), SITE(68642), t104225, uint32_t(5)); }); });

(void)f7464((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_53208);
(void)f7464(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_53208);
(void)f7464((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_53208);
(void)f7464(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_53208);
(void)({ const Value t104226 = p_53208; ({ const Value t104227[] = {TX(6262), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_53208, NM(152), SITE(68643)))))), TX(6263)}; invoke(t104226, NM(653), SITE(68644), t104227, uint32_t(5)); }); });
(void)({ const Value t104228 = p_53208; ({ const Value t104229[] = {get(G.U_21, NM(126), SITE(68645)), Value(107.0), Value(43.0), Value(7.4), TX(6263), (less(get(p_53208, NM(152), SITE(68646)), Value(0.68), 0) ? made(SHAPE(1299), {Value(28.0)}) : made(SHAPE(1301), {Value(1.0), Value(20.0)}))}; invoke(t104228, NM(39), SITE(68647), t104229, uint32_t(6)); }); });
(void)({ const Value t104230 = p_53208; ({ const Value t104231[] = {Value(0.0), Value(0.0), Value(100.0), TX(5517)}; invoke(t104230, NM(349), SITE(68648), t104231, uint32_t(4)); }); });
(void)({ const Value t104232 = p_53208; ({ const Value t104233[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(6264)}; invoke(t104232, NM(48), SITE(68649), t104233, uint32_t(5)); }); });
(void)({ const Value t104234 = p_53208; ({ const Value t104235[] = {Value(0.0), Value(0.0), Value(94.0), TX(5544)}; invoke(t104234, NM(349), SITE(68650), t104235, uint32_t(4)); }); });
(void)({ const Value t104236 = p_53208; ({ const Value t104237[] = {Value(0.0), Value(0.0), Value(92.0), TX(1913), TX(5773)}; invoke(t104236, NM(914), SITE(68651), t104237, uint32_t(5)); }); });
(void)({ const Value t104238 = p_53208; ({ const Value t104239[] = {S44_53209, Value(90.0), made(SHAPE(1295), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(200), TX(200), TX(6265)}), TX(6266)})}; invoke(t104238, NM(2733), SITE(68652), t104239, uint32_t(3)); }); });
(void)({ const Value t104240 = p_53208; ({ const Value t104241[] = {S44_53209, get(S44_53209, NM(24), SITE(68653)), get(S44_53209, NM(130), SITE(68654)), Value(91.0), Value(2.6), TX(6266)}; invoke(t104240, NM(1112), SITE(68655), t104241, uint32_t(6)); }); });
(void)({ const Value t104242 = p_53208; ({ const Value t104243[] = {S44_53209, Value(65.0), Value(16.5), TX(309), made(SHAPE(1311), {G.DIN_167})}; invoke(t104242, NM(2734), SITE(68656), t104243, uint32_t(5)); }); });
(void)({ const Value t104244 = p_53208; ({ const Value t104245[] = {add(TX(5584), get(S44_53209, NM(2735), SITE(68657))), Value(0.0), Value(33.0), Value(8.0), TX(6263)}; invoke(t104244, NM(440), SITE(68658), t104245, uint32_t(5)); }); });
(void)({ const Value t104246 = p_53208; ({ const Value t104247[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4856), TX(6267)}; invoke(t104246, NM(154), SITE(68659), t104247, uint32_t(7)); }); });
return undefined;
}
// X 6423
Value w7549(const Call& c) { (void)c;     Value f3_53687 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_53687))));
}
// function 6433
Value w7554(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53698 = c.fn->held_()[0]; const Value S44_53696 = c.fn->held_()[1]; const Value p_53695 = c.fn->held_()[2];  Value i_53700 = c[0]; Value f4_53701 = c[1]; 
if (truthy(({ const Value t105929 = v_53698; ({ const Value t105930[] = {Value((num(f4_53701) * num(get(S44_53696, NM(130), SITE(69713)))))}; invoke(t105929, NM(66), SITE(69714), t105930, uint32_t(1)); }); }))) {
(void)({ const Value t105931 = self; ({ const Value t105932[] = {p_53695, f4_53701, (({ double t105933 = (num(f4_53701) * num(get(S44_53696, NM(130), SITE(69715)))); less(Value(t105933), get(S44_53696, NM(24), SITE(69716)), 3); }) ? TX(6563) : TX(6571))}; invoke(t105931, NM(1726), SITE(69717), t105932, uint32_t(3)); }); });
}
return undefined;
}
// rgb 7473
Value w7658(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54251 = c[0]; 
if (truthy(({ const Value t107370 = global(NM(122), SITE(71049)); ({ const Value t107371[] = {c2_54251}; invoke(t107370, NM(785), SITE(71050), t107371, uint32_t(1)); }); }))) {
return c2_54251;
}
Value q2_54252 = ({ const Value t107372 = G.HEX_191; ({ const Value t107373[] = {c2_54251}; invoke(t107372, NM(75), SITE(71051), t107373, uint32_t(1)); }); });
if (!truthy(q2_54252)) {
(void)({ const Value t107374 = G.HEX_191; ({ const Value t107375[] = {c2_54251, (q2_54252 = ({ const Value t107376 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107377[] = {Value(function(w7659, "", 1, {c2_54251}, 2))}; invoke(t107376, NM(16), SITE(71052), t107377, uint32_t(1)); }); }))}; invoke(t107374, NM(76), SITE(71053), t107375, uint32_t(2)); }); });
}
return q2_54252;
}
// on 7813
Value w7704(const Call& c) { Globals& G = *now_; (void)c;     Value p_54425 = c[0]; Value v_54426 = c[1]; 
(void)({ const Value t107651 = p_54425; ({ const Value t107652[] = {get(v_54426, NM(1110), SITE(71265)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(309)}; invoke(t107651, NM(2665), SITE(71266), t107652, uint32_t(5)); }); });
(void)({ const Value t107653 = p_54425; ({ const Value t107654[] = {get(G.U_21, NM(126), SITE(71267)), Value((-1.2)), Value(3.2), Value(1.2), TX(6736)}; invoke(t107653, NM(2777), SITE(71268), t107654, uint32_t(5)); }); });
(void)({ const Value t107655 = p_54425; ({ const Value t107656[] = {get(v_54426, NM(38), SITE(71269)), Value(7.4), Value((-0.6)), Value(3.2), TX(309)}; invoke(t107655, NM(2665), SITE(71270), t107656, uint32_t(5)); }); });
return undefined;
}
// dim 11370
Value w8081(const Call& c) { (void)c;     Value P15_56155 = c[0]; 
return Value(!truthy(get(get(P15_56155, NM(171), SITE(73983)), NM(66), SITE(73984))));
}
// face 12829
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56412 = c[0]; 
(void)({ const Value t112712 = P15_56412; ({ const Value t112713[] = {({ const Value t112714[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t112714, uint32_t(4)); }), TX(165)}; invoke(t112712, NM(116), SITE(74383), t112713, uint32_t(2)); }); });
return undefined;
}
// pair 13836
Value w8258(const Call& c) { (void)c;     Value x02_56573 = c[0]; Value x12_56574 = c[1]; Value y02_56575 = c[2]; Value y12_56576 = c[3]; Value t113698 = c[4]; if (t113698.undef()) t113698 = Value(3.0); Value r4_56577 = t113698; 
return Value(function(w8259, "", 1, {x02_56573, x12_56574, y02_56575, y12_56576, r4_56577}, 2));
}
// rigbox 14376
Value w8293(const Call& c) { Globals& G = *now_; (void)c;     Value h4_56685 = c[0]; Value more8_56686 = c[1]; 
return f109(({ Obj* t114253 = object(9); t114253->put(NM(152), Value(0.2)); t114253->put(NM(142), G.BOX_467); t114253->put(NM(174), G.DUAL_531); t114253->put(NM(138), Value(260.0)); t114253->put(NM(175), Value(80.0)); t114253->put(NM(176), Value(26.0)); t114253->put(NM(103), ({ const Value t114254[] = {Value(129.5), h4_56685, Value(114.0), Value(2.0)}; call(G.TR_526, undefined, t114254, uint32_t(4)); })); t114253->put(NM(166), Value(function(w8294, "nose", 1, {}, 0))); copyInto(t114253, more8_56686); Value{t114253}; }));
}
// bonnet 18297
Value w8517(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57580 = c[0]; 
Value d_57581 = ({ const Value t120637[] = {TX(8112)}; call(G.s_576, undefined, t120637, uint32_t(1)); });
(void)({ const Value t120638 = P15_57580; ({ const Value t120639[] = {d_57581}; invoke(t120638, NM(116), SITE(77051), t120639, uint32_t(1)); }); });
(void)({ const Value t120640 = P15_57580; ({ const Value t120641[] = {d_57581, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120640, NM(127), SITE(77052), t120641, uint32_t(4)); }); });
(void)({ const Value t120642 = P15_57580; ({ const Value t120643[] = {({ const Value t120644[] = {TX(8113)}; call(G.s_576, undefined, t120644, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120642, NM(117), SITE(77053), t120643, uint32_t(4)); }); });
(void)({ const Value t120645 = P15_57580; ({ const Value t120646[] = {({ const Value t120647[] = {TX(8114)}; call(G.s_576, undefined, t120647, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120645, NM(117), SITE(77054), t120646, uint32_t(4)); }); });
return undefined;
}
// function 19776
Value w8569(const Call& c) { Globals& G = *now_; (void)c;   const double m3_57777 = num(c.fn->held_()[0]); const Value o_57776 = c.fn->held_()[1];  Value q2_57780 = c[0]; 
return ({ Obj* t121182 = object(5); copyInto(t121182, q2_57780); t121182->put(NM(302), Value(m3_57777)); t121182->put(NM(295), (truthy(({ const Value t121187 = get(o_57776, NM(273), SITE(77321)); !truthy(t121187) ? t121187 : ({ const Value t121186[] = {q2_57780}; call(G.HALF2_644, undefined, t121186, uint32_t(1)); }); })) ? f191(({ const Value t121184 = ({ const Value t121183[] = {q2_57780}; call(G.HALF2_644, undefined, t121183, uint32_t(1)); }); ({ const Value t121185[] = {Value(function(w8570, "", 1, {}, 2))}; invoke(t121184, NM(16), SITE(77320), t121185, uint32_t(1)); }); }), 1.0, 0.0, 0.0, Value(false), Value(m3_57777)) : null)); t121182->put(NM(124), ({ Value t121188 = get(q2_57780, NM(268), SITE(77322)); f191(t121188, 1.0, 0.0, 0.0, get(q2_57780, NM(269), SITE(77323)), Value(m3_57777)); })); t121182->put(NM(66), (truthy(({ const Value t121194 = ({ const bool t121193 = equal(get(q2_57780, NM(267), SITE(77329)), TX(201)); t121193 ? Value(t121193) : get(q2_57780, NM(272), SITE(77330)); }); truthy(t121194) ? t121194 : Value(equal(get(q2_57780, NM(267), SITE(77331)), TX(205))); })) ? null : ({ Value t121191 = ({ const Value t121189 = get(q2_57780, NM(268), SITE(77324)); ({ const Value t121190[] = {Value(function(w8571, "", 3, {}, 2))}; invoke(t121189, NM(16), SITE(77325), t121190, uint32_t(1)); }); }); double t121192 = (truthy(get(q2_57780, NM(191), SITE(77327))) ? 0.0 : ((-num(element(element(get(q2_57780, NM(268), SITE(77326)), 1.0), 3.0))) * 0.3)); f191(t121191, 0.4, t121192, (num(element(element(get(q2_57780, NM(268), SITE(77328)), 1.0), 3.0)) * 0.32), Value(false), Value(m3_57777)); }))); Value{t121182}; });
}
// function 20018
Value w8598(const Call& c) { (void)c;     Value q2_57854 = c[0]; 
return Value(!equal(get(q2_57854, NM(267), SITE(77398)), TX(205)));
}
// function 23998
Value w8654(const Call& c) { (void)c;     Value q2_58025 = c[0]; 
Value n3_58026 = ({ const Value t121679 = ({ const Value t121678 = ({ const Value t121676 = q2_58025; ({ const Value t121677[] = {regex(TX(256), "g")}; invoke(t121676, NM(309), SITE(77606), t121677, uint32_t(1)); }); }); truthy(t121678) ? t121678 : Value(array()); }); ({ const Value t121680[] = {Value(function(w8655, "", 1, {}, 2))}; invoke(t121679, NM(16), SITE(77607), t121680, uint32_t(1)); }); }); Value x_58027 = ({ const Value t121681 = n3_58026; ({ const Value t121682[] = {Value(function(w8656, "", 1, {}, 2))}; invoke(t121681, NM(16), SITE(77608), t121682, uint32_t(1)); }); }); Value y_58028 = ({ const Value t121683 = n3_58026; ({ const Value t121684[] = {Value(function(w8657, "", 1, {}, 2))}; invoke(t121683, NM(16), SITE(77609), t121684, uint32_t(1)); }); });
return listed({({ const Value t121685 = global(NM(14), SITE(77610)); ({ Arr* t121686 = array(1); spread(t121686, x_58027); const Value t121686r = invoke(t121685, NM(134), SITE(77611), t121686->a, uint32_t(t121686->n)); keep(t121686); t121686r; }); }), ({ const Value t121687 = global(NM(14), SITE(77612)); ({ Arr* t121688 = array(1); spread(t121688, y_58028); const Value t121688r = invoke(t121687, NM(134), SITE(77613), t121688->a, uint32_t(t121688->n)); keep(t121688); t121688r; }); }), ({ const Value t121689 = global(NM(14), SITE(77614)); ({ Arr* t121690 = array(1); spread(t121690, x_58027); const Value t121690r = invoke(t121689, NM(130), SITE(77615), t121690->a, uint32_t(t121690->n)); keep(t121690); t121690r; }); }), ({ const Value t121691 = global(NM(14), SITE(77616)); ({ Arr* t121692 = array(1); spread(t121692, y_58028); const Value t121692r = invoke(t121691, NM(130), SITE(77617), t121692->a, uint32_t(t121692->n)); keep(t121692); t121692r; }); })});
}
// bonnet 27056
Value w8771(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58495 = c[0]; 
for (Walk t125355(listed({Value((-25.0)), Value(53.0)})); t125355.next();) { Value x_58497 = t125355.now();
{
(void)({ const Value t125356 = P15_58495; ({ const Value t125357[] = {({ const Value t125358[] = {x_58497, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125358, uint32_t(5)); }), TX(116)}; invoke(t125356, NM(116), SITE(78845), t125357, uint32_t(2)); }); });
(void)({ const Value t125359 = P15_58495; ({ const Value t125360[] = {({ const Value t125361[] = {x_58497, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125361, uint32_t(5)); }), x_58497, add(x_58497, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(92)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t125359, NM(131), SITE(78846), t125360, uint32_t(4)); }); });
(void)({ const Value t125362 = P15_58495; ({ const Value t125363[] = {({ const Value t125364[] = {x_58497, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box4_742, undefined, t125364, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125362, NM(116), SITE(78847), t125363, uint32_t(2)); }); });
(void)({ const Value t125365 = P15_58495; ({ const Value t125366[] = {({ const Value t125367[] = {Value((num(x_58497) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box4_742, undefined, t125367, uint32_t(5)); }), TX(128)}; invoke(t125365, NM(116), SITE(78848), t125366, uint32_t(2)); }); });
(void)({ const Value t125368 = P15_58495; ({ const Value t125369[] = {({ const Value t125370[] = {x_58497, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125370, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125368, NM(117), SITE(78849), t125369, uint32_t(4)); }); });
}
}
Value b_58496 = ({ const Value t125371[] = {TX(8815)}; call(G.shut_739, undefined, t125371, uint32_t(1)); });
(void)({ const Value t125372 = P15_58495; ({ const Value t125373[] = {b_58496}; invoke(t125372, NM(116), SITE(78850), t125373, uint32_t(1)); }); });
(void)({ const Value t125374 = P15_58495; ({ const Value t125375[] = {b_58496, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125374, NM(127), SITE(78851), t125375, uint32_t(4)); }); });
(void)({ const Value t125376 = P15_58495; ({ const Value t125377[] = {b_58496, Value(0.5), TX(123), Value(0.7)}; invoke(t125376, NM(117), SITE(78852), t125377, uint32_t(4)); }); });
(void)({ const Value t125378 = P15_58495; ({ const Value t125379[] = {({ const Value t125380[] = {TX(8816)}; call(G.run2_740, undefined, t125380, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125378, NM(117), SITE(78853), t125379, uint32_t(4)); }); });
(void)({ const Value t125381 = P15_58495; ({ const Value t125382[] = {({ const Value t125383[] = {TX(8817)}; call(G.run2_740, undefined, t125383, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125381, NM(117), SITE(78854), t125382, uint32_t(4)); }); });
(void)({ const Value t125384 = P15_58495; ({ const Value t125385[] = {({ const Value t125386[] = {TX(8818)}; call(G.run2_740, undefined, t125386, uint32_t(1)); }), Value(0.9), TX(116), Value(1.0)}; invoke(t125384, NM(117), SITE(78855), t125385, uint32_t(4)); }); });
(void)({ const Value t125387 = P15_58495; ({ const Value t125388[] = {({ const Value t125389[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125389, uint32_t(5)); }), TX(116)}; invoke(t125387, NM(116), SITE(78856), t125388, uint32_t(2)); }); });
(void)({ const Value t125390 = P15_58495; ({ const Value t125391[] = {({ const Value t125392[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box4_742, undefined, t125392, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t125390, NM(127), SITE(78857), t125391, uint32_t(4)); }); });
(void)({ const Value t125393 = P15_58495; ({ const Value t125394[] = {({ const Value t125395[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125395, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125393, NM(117), SITE(78858), t125394, uint32_t(4)); }); });
return undefined;
}
// rear 29123
Value w8883(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58995 = c[0]; 
Value D11_58996 = ({ const Value t128020[] = {G.B35_823}; call(G.sym_803, undefined, t128020, uint32_t(1)); });
(void)({ const Value t128021 = P15_58995; ({ const Value t128022[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t128021, NM(150), SITE(79873), t128022, uint32_t(3)); }); });
(void)({ const Value t128023[] = {P15_58995, Value(126.0), Value(12.0), Value(29.0)}; call(G.under2_809, undefined, t128023, uint32_t(4)); });
(void)({ const Value t128024 = P15_58995; ({ const Value t128025[] = {({ const Value t128026[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box5_806, undefined, t128026, uint32_t(5)); }), TX(128)}; invoke(t128024, NM(116), SITE(79874), t128025, uint32_t(2)); }); });
(void)({ const Value t128027 = P15_58995; ({ const Value t128028[] = {({ const Value t128029[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box5_806, undefined, t128029, uint32_t(5)); }), TX(70)}; invoke(t128027, NM(116), SITE(79875), t128028, uint32_t(2)); }); });
(void)({ const Value t128030 = P15_58995; ({ const Value t128031[] = {D11_58996}; invoke(t128030, NM(116), SITE(79876), t128031, uint32_t(1)); }); });
(void)({ const Value t128032[] = {P15_58995, D11_58996, Value(84.7), Value(27.0), Value(137.5)}; call(G.round6_807, undefined, t128032, uint32_t(5)); });
(void)({ const Value t128033[] = {P15_58995, D11_58996, Value(55.0), Value(60.0), Value(64.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t128033, uint32_t(7)); });
(void)({ const Value t128034[] = {P15_58995, D11_58996, Value(33.0), Value(41.0), Value(55.0), TX(281), Value(0.32)}; call(G.band3_808, undefined, t128034, uint32_t(7)); });
(void)({ const Value t128035[] = {P15_58995, D11_58996, Value(27.0), Value(32.0), Value(36.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128035, uint32_t(7)); });
Value W9_58997 = TX(9297);
(void)({ const Value t128036[] = {P15_58995, W9_58997, TX(9298), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane3_810, undefined, t128036, uint32_t(6)); });
(void)({ const Value t128037 = P15_58995; ({ const Value t128038[] = {W9_58997, Value(0.45), TX(123), Value(0.7)}; invoke(t128037, NM(117), SITE(79877), t128038, uint32_t(4)); }); });
(void)({ const Value t128039 = P15_58995; ({ const Value t128040[] = {({ const Value t128041[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t128041, uint32_t(4)); }), TX(70)}; invoke(t128039, NM(116), SITE(79878), t128040, uint32_t(2)); }); });
(void)({ const Value t128042 = P15_58995; ({ const Value t128043[] = {TX(9299), Value(1.2), TX(70), Value(1.0)}; invoke(t128042, NM(117), SITE(79879), t128043, uint32_t(4)); }); });
(void)({ const Value t128044 = P15_58995; ({ const Value t128045[] = {TX(9300), Value(0.8), TX(70), Value(1.0)}; invoke(t128044, NM(117), SITE(79880), t128045, uint32_t(4)); }); });
Value S44_58998 = TX(9301);
(void)({ const Value t128046 = P15_58995; ({ const Value t128047[] = {S44_58998}; invoke(t128046, NM(116), SITE(79881), t128047, uint32_t(1)); }); });
(void)({ const Value t128048 = P15_58995; ({ const Value t128049[] = {S44_58998, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(0.4), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t128048, NM(127), SITE(79882), t128049, uint32_t(4)); }); });
(void)({ const Value t128050 = P15_58995; ({ const Value t128051[] = {TX(9302), Value(0.5), TX(123), Value(0.85)}; invoke(t128050, NM(117), SITE(79883), t128051, uint32_t(4)); }); });
(void)({ const Value t128052 = P15_58995; ({ const Value t128053[] = {TX(287), TX(9303), TX(6947)}; invoke(t128052, NM(133), SITE(79884), t128053, uint32_t(3)); }); });
(void)({ const Value t128054 = P15_58995; ({ const Value t128055[] = {TX(9304), Value(0.55), TX(123), Value(0.85)}; invoke(t128054, NM(128), SITE(79885), t128055, uint32_t(4)); }); });
(void)({ const Value t128056 = P15_58995; ({ const Value t128057[] = {TX(9305), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t128056, NM(135), SITE(79886), t128057, uint32_t(4)); }); });
Value H7_58999 = TX(9306);
(void)({ const Value t128058 = P15_58995; ({ const Value t128059[] = {H7_58999, TX(119)}; invoke(t128058, NM(116), SITE(79887), t128059, uint32_t(2)); }); });
(void)({ const Value t128060 = P15_58995; ({ const Value t128061[] = {H7_58999, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(129), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t128060, NM(127), SITE(79888), t128061, uint32_t(4)); }); });
(void)({ const Value t128062 = P15_58995; ({ const Value t128063[] = {H7_58999, Value(0.5), TX(123), Value(0.7)}; invoke(t128062, NM(117), SITE(79889), t128063, uint32_t(4)); }); });
(void)({ const Value t128064 = P15_58995; ({ const Value t128065[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t128064, NM(136), SITE(79890), t128065, uint32_t(4)); }); });
(void)({ const Value t128066 = P15_58995; ({ const Value t128067[] = {({ const Value t128068[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t128068, uint32_t(5)); }), TX(70)}; invoke(t128066, NM(116), SITE(79891), t128067, uint32_t(2)); }); });
Value L5_59000 = TX(9307);
(void)({ const Value t128069 = P15_58995; ({ const Value t128070[] = {L5_59000, TX(70)}; invoke(t128069, NM(129), SITE(79892), t128070, uint32_t(2)); }); });
(void)({ const Value t128071 = P15_58995; ({ const Value t128072[] = {TX(60), TX(9308), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128071, NM(133), SITE(79893), t128072, uint32_t(3)); }); });
(void)({ const Value t128073 = P15_58995; ({ const Value t128074[] = {TX(143), TX(9309), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t128073, NM(133), SITE(79894), t128074, uint32_t(3)); }); });
(void)({ const Value t128075 = P15_58995; ({ const Value t128076[] = {TX(144), TX(9310), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t128075, NM(133), SITE(79895), t128076, uint32_t(3)); }); });
for (Walk t128077(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t128077.next();) { Value y_59002 = t128077.now();
(void)({ const Value t128078 = P15_58995; ({ const Value t128079[] = {glue({TX(9311), y_59002, TX(69), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_59002) - 74.0)), 1.6) * 0.072)))), TX(1), y_59002}), Value(0.25), TX(6947), Value(0.55)}; invoke(t128078, NM(128), SITE(79896), t128079, uint32_t(4)); }); });
}
(void)({ const Value t128080 = P15_58995; ({ const Value t128081[] = {L5_59000, Value(0.45), TX(123), Value(0.8)}; invoke(t128080, NM(128), SITE(79897), t128081, uint32_t(4)); }); });
(void)({ const Value t128082 = P15_58995; ({ const Value t128083[] = {TX(9312), Value(0.5), TX(123), Value(0.7)}; invoke(t128082, NM(128), SITE(79898), t128083, uint32_t(4)); }); });
Value K2_59001 = TX(9313);
(void)({ const Value t128084 = P15_58995; ({ const Value t128085[] = {K2_59001, TX(119)}; invoke(t128084, NM(129), SITE(79899), t128085, uint32_t(2)); }); });
(void)({ const Value t128086 = P15_58995; ({ const Value t128087[] = {K2_59001, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128086, NM(135), SITE(79900), t128087, uint32_t(4)); }); });
(void)({ const Value t128088 = P15_58995; ({ const Value t128089[] = {K2_59001, Value(0.4), TX(123), Value(0.7)}; invoke(t128088, NM(128), SITE(79901), t128089, uint32_t(4)); }); });
return undefined;
}
// bonnet 30568
Value w8954(const Call& c) { (void)c;     Value P15_59378 = c[0]; 
Value d_59379 = TX(9813);
(void)({ const Value t130575 = P15_59378; ({ const Value t130576[] = {d_59379, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130575, NM(127), SITE(80869), t130576, uint32_t(4)); }); });
return undefined;
}
// dash 31283
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59558 = c[0]; 
(void)({ const Value t131753[] = {P15_59558, TX(10042), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t131753, uint32_t(5)); });
(void)({ const Value t131754 = P15_59558; ({ const Value t131755[] = {TX(10043), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t131754, NM(116), SITE(81333), t131755, uint32_t(2)); }); });
(void)({ const Value t131756 = P15_59558; ({ const Value t131757[] = {TX(10044), TX(70)}; invoke(t131756, NM(129), SITE(81334), t131757, uint32_t(2)); }); });
(void)({ const Value t131758 = P15_59558; ({ const Value t131759[] = {TX(10045), Value(0.4), TX(70), Value(0.7)}; invoke(t131758, NM(128), SITE(81335), t131759, uint32_t(4)); }); });
(void)({ const Value t131760 = P15_59558; ({ const Value t131761[] = {({ const Value t131762[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t131762, uint32_t(5)); }), TX(70)}; invoke(t131760, NM(129), SITE(81336), t131761, uint32_t(2)); }); });
(void)({ const Value t131763 = P15_59558; ({ const Value t131764[] = {({ const Value t131765[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_837, undefined, t131765, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t131763, NM(129), SITE(81337), t131764, uint32_t(2)); }); });
(void)({ const Value t131766 = P15_59558; ({ const Value t131767[] = {({ const Value t131768[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t131768, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t131766, NM(128), SITE(81338), t131767, uint32_t(4)); }); });
(void)({ const Value t131769 = P15_59558; ({ const Value t131770[] = {TX(10046), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t131769, NM(129), SITE(81339), t131770, uint32_t(2)); }); });
Value h4_59559 = TX(10047);
(void)({ const Value t131771 = P15_59558; ({ const Value t131772[] = {h4_59559, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t131771, NM(129), SITE(81340), t131772, uint32_t(2)); }); });
(void)({ const Value t131773 = P15_59558; ({ const Value t131774[] = {h4_59559, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t131773, NM(135), SITE(81341), t131774, uint32_t(4)); }); });
(void)({ const Value t131775 = P15_59558; ({ const Value t131776[] = {h4_59559, Value(0.35), TX(70), Value(0.8)}; invoke(t131775, NM(128), SITE(81342), t131776, uint32_t(4)); }); });
(void)({ const Value t131777 = P15_59558; ({ const Value t131778[] = {TX(10048), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t131777, NM(129), SITE(81343), t131778, uint32_t(2)); }); });
(void)({ const Value t131779 = P15_59558; ({ const Value t131780[] = {({ const Value t131781[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_838, undefined, t131781, uint32_t(3)); }), TX(70)}; invoke(t131779, NM(116), SITE(81344), t131780, uint32_t(2)); }); });
(void)({ const Value t131782 = P15_59558; ({ const Value t131783[] = {({ const Value t131784[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t131784, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t131782, NM(116), SITE(81345), t131783, uint32_t(2)); }); });
(void)({ const Value t131785 = P15_59558; ({ const Value t131786[] = {({ const Value t131787[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t131787, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131785, NM(127), SITE(81346), t131786, uint32_t(4)); }); });
(void)({ const Value t131788 = P15_59558; ({ const Value t131789[] = {({ const Value t131790[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_838, undefined, t131790, uint32_t(3)); }), TX(70)}; invoke(t131788, NM(116), SITE(81347), t131789, uint32_t(2)); }); });
Value b_59560 = TX(10049);
(void)({ const Value t131791 = P15_59558; ({ const Value t131792[] = {b_59560, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t131791, NM(129), SITE(81348), t131792, uint32_t(2)); }); });
(void)({ const Value t131793 = P15_59558; ({ const Value t131794[] = {b_59560, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131793, NM(135), SITE(81349), t131794, uint32_t(4)); }); });
(void)({ const Value t131795 = P15_59558; ({ const Value t131796[] = {b_59560, Value(0.35), TX(70), Value(0.8)}; invoke(t131795, NM(128), SITE(81350), t131796, uint32_t(4)); }); });
for (Walk t131797(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t131797.next();) { const Value t131798 = listOf(t131797.now()); Value x_59561 = element(t131798, 0.0); Value y_59562 = element(t131798, 1.0);
{
(void)({ const Value t131799 = P15_59558; ({ const Value t131800[] = {({ const Value t131801[] = {x_59561, y_59562, Value(2.9)}; call(G.el_838, undefined, t131801, uint32_t(3)); }), TX(70)}; invoke(t131799, NM(129), SITE(81351), t131800, uint32_t(2)); }); });
(void)({ const Value t131802 = P15_59558; ({ const Value t131803[] = {({ const Value t131804[] = {x_59561, y_59562, Value(2.5)}; call(G.el_838, undefined, t131804, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t131802, NM(128), SITE(81352), t131803, uint32_t(4)); }); });
(void)({ const Value t131805 = P15_59558; ({ const Value t131806[] = {({ const Value t131807[] = {x_59561, y_59562, Value(1.6)}; call(G.el_838, undefined, t131807, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t131805, NM(129), SITE(81353), t131806, uint32_t(2)); }); });
(void)({ const Value t131808 = P15_59558; ({ const Value t131809[] = {({ const Value t131810[] = {x_59561, y_59562, Value(1.6)}; call(G.el_838, undefined, t131810, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t131808, NM(128), SITE(81354), t131809, uint32_t(4)); }); });
}
}
return undefined;
}
// front 33250
Value w9053(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60121 = c[0]; 
(void)({ const Value t135071 = P15_60121; ({ const Value t135072[] = {({ const Value t135073[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135073, uint32_t(4)); }), TX(70)}; invoke(t135071, NM(116), SITE(82641), t135072, uint32_t(2)); }); });
(void)({ const Value t135074 = P15_60121; ({ const Value t135075[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t135074, NM(150), SITE(82642), t135075, uint32_t(3)); }); });
(void)({ const Value t135076[] = {P15_60121, ({ const Value t135077[] = {G.E45f_895}; call(G.half_737, undefined, t135077, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint_744, undefined, t135076, uint32_t(6)); });
Value T6_60122 = ({ const Value t135078[] = {TX(10695)}; call(G.half_737, undefined, t135078, uint32_t(1)); });
(void)({ const Value t135079 = P15_60121; ({ const Value t135080[] = {T6_60122, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135079, NM(116), SITE(82643), t135080, uint32_t(2)); }); });
(void)({ const Value t135081 = P15_60121; ({ const Value t135082[] = {T6_60122, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t135081, NM(127), SITE(82644), t135082, uint32_t(4)); }); });
(void)({ const Value t135083[] = {P15_60121, ({ const Value t135084[] = {TX(10696)}; call(G.half_737, undefined, t135084, uint32_t(1)); }), ({ const Value t135085[] = {TX(10697)}; call(G.half_737, undefined, t135085, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane2_746, undefined, t135083, uint32_t(5)); });
(void)({ const Value t135086 = P15_60121; ({ const Value t135087[] = {({ const Value t135088[] = {TX(10698)}; call(G.run2_740, undefined, t135088, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t135086, NM(117), SITE(82645), t135087, uint32_t(4)); }); });
(void)({ const Value t135089 = P15_60121; ({ const Value t135090[] = {({ const Value t135091[] = {TX(10699)}; call(G.half_737, undefined, t135091, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t135089, NM(127), SITE(82646), t135090, uint32_t(4)); }); });
(void)({ const Value t135092 = P15_60121; ({ const Value t135093[] = {({ const Value t135094[] = {TX(10700)}; call(G.run2_740, undefined, t135094, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135092, NM(117), SITE(82647), t135093, uint32_t(4)); }); });
Value O2_60123 = ({ const Value t135095[] = {TX(10701)}; call(G.shut_739, undefined, t135095, uint32_t(1)); });
(void)({ const Value t135096 = P15_60121; ({ const Value t135097[] = {O2_60123, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135096, NM(129), SITE(82648), t135097, uint32_t(2)); }); });
for (Walk t135098(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t135098.next();) { Value y_60127 = t135098.now();
(void)({ const Value t135099 = P15_60121; ({ const Value t135100[] = {glue({TX(7080), y_60127, TX(7341), Value(Jround((40.0 + ((num(y_60127) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t135099, NM(128), SITE(82649), t135100, uint32_t(4)); }); });
}
(void)({ const Value t135101 = P15_60121; ({ const Value t135102[] = {O2_60123, Value(0.5), TX(123), Value(0.8)}; invoke(t135101, NM(128), SITE(82650), t135102, uint32_t(4)); }); });
(void)({ const Value t135103 = P15_60121; ({ const Value t135104[] = {({ const Value t135105[] = {TX(10702)}; call(G.shut_739, undefined, t135105, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t135103, NM(135), SITE(82651), t135104, uint32_t(4)); }); });
Value L5_60124 = ({ const Value t135106[] = {TX(10703)}; call(G.shut_739, undefined, t135106, uint32_t(1)); });
(void)({ const Value t135107 = P15_60121; ({ const Value t135108[] = {L5_60124, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t135107, NM(129), SITE(82652), t135108, uint32_t(2)); }); });
(void)({ const Value t135109 = P15_60121; ({ const Value t135110[] = {({ const Value t135111[] = {TX(10704)}; call(G.shut_739, undefined, t135111, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t135109, NM(135), SITE(82653), t135110, uint32_t(4)); }); });
(void)({ const Value t135112 = P15_60121; ({ const Value t135113[] = {({ const Value t135114[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov4_741, undefined, t135114, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135112, NM(129), SITE(82654), t135113, uint32_t(2)); }); });
(void)({ const Value t135115 = P15_60121; ({ const Value t135116[] = {TX(117), ({ const Value t135117[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov4_741, undefined, t135117, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t135115, NM(133), SITE(82655), t135116, uint32_t(3)); }); });
(void)({ const Value t135118 = P15_60121; ({ const Value t135119[] = {({ const Value t135120[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov4_741, undefined, t135120, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135118, NM(128), SITE(82656), t135119, uint32_t(4)); }); });
(void)({ const Value t135121 = P15_60121; ({ const Value t135122[] = {({ const Value t135123[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov4_741, undefined, t135123, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135121, NM(129), SITE(82657), t135122, uint32_t(2)); }); });
(void)({ const Value t135124 = P15_60121; ({ const Value t135125[] = {TX(364), ({ const Value t135126[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov4_741, undefined, t135126, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t135124, NM(133), SITE(82658), t135125, uint32_t(3)); }); });
(void)({ const Value t135127 = P15_60121; ({ const Value t135128[] = {({ const Value t135129[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov4_741, undefined, t135129, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135127, NM(128), SITE(82659), t135128, uint32_t(4)); }); });
(void)({ const Value t135130 = P15_60121; ({ const Value t135131[] = {TX(143), ({ const Value t135132[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t135132, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t135130, NM(133), SITE(82660), t135131, uint32_t(3)); }); });
(void)({ const Value t135133 = P15_60121; ({ const Value t135134[] = {L5_60124, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t135133, NM(135), SITE(82661), t135134, uint32_t(4)); }); });
(void)({ const Value t135135 = P15_60121; ({ const Value t135136[] = {L5_60124, Value(0.55), TX(123), Value(0.8)}; invoke(t135135, NM(128), SITE(82662), t135136, uint32_t(4)); }); });
Value e_60125 = ({ const Value t135137[] = {TX(10705)}; call(G.shut_739, undefined, t135137, uint32_t(1)); });
(void)({ const Value t135138 = P15_60121; ({ const Value t135139[] = {e_60125, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t135138, NM(129), SITE(82663), t135139, uint32_t(2)); }); });
(void)({ const Value t135140 = P15_60121; ({ const Value t135141[] = {TX(7020), ({ const Value t135142[] = {TX(10706)}; call(G.shut_739, undefined, t135142, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t135140, NM(133), SITE(82664), t135141, uint32_t(3)); }); });
(void)({ const Value t135143 = P15_60121; ({ const Value t135144[] = {e_60125, Value(0.4), TX(123), Value(0.7)}; invoke(t135143, NM(128), SITE(82665), t135144, uint32_t(4)); }); });
(void)({ const Value t135145 = P15_60121; ({ const Value t135146[] = {({ const Value t135147[] = {TX(10707)}; call(G.shut_739, undefined, t135147, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135145, NM(129), SITE(82666), t135146, uint32_t(2)); }); });
for (Walk t135148(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t135148.next();) { Value x_60128 = t135148.now();
(void)({ const Value t135149 = P15_60121; ({ const Value t135150[] = {glue({TX(89), x_60128, TX(10708)}), Value(0.7), TX(120), Value(0.9)}; invoke(t135149, NM(128), SITE(82667), t135150, uint32_t(4)); }); });
}
for (Walk t135151(listed({Value(33.0), Value(37.4)})); t135151.next();) { Value y_60129 = t135151.now();
(void)({ const Value t135152 = P15_60121; ({ const Value t135153[] = {glue({TX(10709), y_60129, TX(10710)}), Value(0.6), TX(120), Value(0.8)}; invoke(t135152, NM(128), SITE(82668), t135153, uint32_t(4)); }); });
}
Value G22_60126 = ({ const Value t135154[] = {TX(10711)}; call(G.half_737, undefined, t135154, uint32_t(1)); });
(void)({ const Value t135155 = P15_60121; ({ const Value t135156[] = {G22_60126, TX(70)}; invoke(t135155, NM(116), SITE(82669), t135156, uint32_t(2)); }); });
for (Walk t135157(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t135157.next();) { Value x_60130 = t135157.now();
{
(void)({ const Value t135158 = P15_60121; ({ const Value t135159[] = {glue({TX(89), x_60130, TX(10712)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135158, NM(117), SITE(82670), t135159, uint32_t(4)); }); });
if (truthy(x_60130)) {
(void)({ const Value t135160 = P15_60121; ({ const Value t135161[] = {glue({TX(89), Value((-num(x_60130))), TX(10712)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135160, NM(117), SITE(82671), t135161, uint32_t(4)); }); });
}
}
}
for (Walk t135162(listed({Value(27.4), Value(31.8), Value(36.2)})); t135162.next();) { Value y_60131 = t135162.now();
(void)({ const Value t135163 = P15_60121; ({ const Value t135164[] = {glue({TX(9636), y_60131, TX(10713)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135163, NM(117), SITE(82672), t135164, uint32_t(4)); }); });
}
(void)({ const Value t135165 = P15_60121; ({ const Value t135166[] = {({ const Value t135167[] = {TX(10711)}; call(G.half_737, undefined, t135167, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t135165, NM(117), SITE(82673), t135166, uint32_t(4)); }); });
(void)({ const Value t135168 = P15_60121; ({ const Value t135169[] = {({ const Value t135170[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov4_741, undefined, t135170, uint32_t(3)); }), TX(70)}; invoke(t135168, NM(129), SITE(82674), t135169, uint32_t(2)); }); });
(void)({ const Value t135171 = P15_60121; ({ const Value t135172[] = {({ const Value t135173[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135173, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135171, NM(129), SITE(82675), t135172, uint32_t(2)); }); });
(void)({ const Value t135174 = P15_60121; ({ const Value t135175[] = {({ const Value t135176[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135176, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135174, NM(135), SITE(82676), t135175, uint32_t(4)); }); });
(void)({ const Value t135177 = P15_60121; ({ const Value t135178[] = {({ const Value t135179[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov4_741, undefined, t135179, uint32_t(3)); }), Value(0.4), TX(116), Value(0.7)}; invoke(t135177, NM(128), SITE(82677), t135178, uint32_t(4)); }); });
(void)({ const Value t135180 = P15_60121; ({ const Value t135181[] = {({ const Value t135182[] = {TX(10714)}; call(G.half_737, undefined, t135182, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t135180, NM(127), SITE(82678), t135181, uint32_t(4)); }); });
(void)({ const Value t135183 = P15_60121; ({ const Value t135184[] = {({ const Value t135185[] = {TX(10715)}; call(G.arch_738, undefined, t135185, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135183, NM(117), SITE(82679), t135184, uint32_t(4)); }); });
(void)({ const Value t135186 = P15_60121; ({ const Value t135187[] = {({ const Value t135188[] = {TX(10716)}; call(G.half_737, undefined, t135188, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135186, NM(116), SITE(82680), t135187, uint32_t(3)); }); });
(void)({ const Value t135189 = P15_60121; ({ const Value t135190[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t135189, NM(136), SITE(82681), t135190, uint32_t(4)); }); });
(void)({ const Value t135191 = P15_60121; ({ const Value t135192[] = {({ const Value t135193[] = {TX(10717)}; call(G.run2_740, undefined, t135193, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135191, NM(128), SITE(82682), t135192, uint32_t(4)); }); });
return undefined;
}
// front 34125
Value w9085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60293 = c[0]; 
(void)({ const Value t136842 = P15_60293; ({ const Value t136843[] = {({ const Value t136844[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t136844, uint32_t(4)); }), TX(70)}; invoke(t136842, NM(116), SITE(83238), t136843, uint32_t(2)); }); });
(void)({ const Value t136845 = P15_60293; ({ const Value t136846[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t136845, NM(150), SITE(83239), t136846, uint32_t(3)); }); });
(void)({ const Value t136847[] = {P15_60293, ({ const Value t136848[] = {G.E52f_907}; call(G.half_737, undefined, t136848, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint_744, undefined, t136847, uint32_t(6)); });
(void)({ const Value t136849[] = {P15_60293, ({ const Value t136850[] = {TX(11017)}; call(G.half_737, undefined, t136850, uint32_t(1)); }), ({ const Value t136851[] = {TX(11018)}; call(G.half_737, undefined, t136851, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane2_746, undefined, t136849, uint32_t(5)); });
(void)({ const Value t136852 = P15_60293; ({ const Value t136853[] = {({ const Value t136854[] = {TX(11019)}; call(G.run2_740, undefined, t136854, uint32_t(1)); }), Value(1.3), TX(70), Value(0.95)}; invoke(t136852, NM(117), SITE(83240), t136853, uint32_t(4)); }); });
(void)({ const Value t136855 = P15_60293; ({ const Value t136856[] = {({ const Value t136857[] = {TX(11020)}; call(G.run2_740, undefined, t136857, uint32_t(1)); }), Value(0.9), TX(70), Value(0.95)}; invoke(t136855, NM(117), SITE(83241), t136856, uint32_t(4)); }); });
(void)({ const Value t136858 = P15_60293; ({ const Value t136859[] = {({ const Value t136860[] = {TX(11021)}; call(G.half_737, undefined, t136860, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t136858, NM(127), SITE(83242), t136859, uint32_t(4)); }); });
(void)({ const Value t136861 = P15_60293; ({ const Value t136862[] = {({ const Value t136863[] = {TX(11022)}; call(G.half_737, undefined, t136863, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t136861, NM(127), SITE(83243), t136862, uint32_t(4)); }); });
(void)({ const Value t136864 = P15_60293; ({ const Value t136865[] = {({ const Value t136866[] = {TX(11023)}; call(G.run2_740, undefined, t136866, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t136864, NM(128), SITE(83244), t136865, uint32_t(4)); }); });
(void)({ const Value t136867 = P15_60293; ({ const Value t136868[] = {({ const Value t136869[] = {TX(11024)}; call(G.shut_739, undefined, t136869, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136867, NM(135), SITE(83245), t136868, uint32_t(4)); }); });
(void)({ const Value t136870 = P15_60293; ({ const Value t136871[] = {({ const Value t136872[] = {TX(11025)}; call(G.run2_740, undefined, t136872, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136870, NM(128), SITE(83246), t136871, uint32_t(4)); }); });
(void)({ const Value t136873 = P15_60293; ({ const Value t136874[] = {({ const Value t136875[] = {TX(11026)}; call(G.run2_740, undefined, t136875, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136873, NM(117), SITE(83247), t136874, uint32_t(4)); }); });
Value D11_60294 = ({ const Value t136876[] = {TX(11027)}; call(G.shut_739, undefined, t136876, uint32_t(1)); });
if (truthy(({ const Value t136877[] = {P15_60293}; call(G.LIT2_752, undefined, t136877, uint32_t(1)); }))) {
{
(void)({ const Value t136878 = P15_60293; ({ const Value t136879[] = {D11_60294, TX(70)}; invoke(t136878, NM(129), SITE(83248), t136879, uint32_t(2)); }); });
(void)({ const Value t136880 = P15_60293; ({ const Value t136881[] = {({ const Value t136882[] = {TX(11028)}; call(G.shut_739, undefined, t136882, uint32_t(1)); })}; invoke(t136880, NM(129), SITE(83249), t136881, uint32_t(1)); }); });
(void)({ const Value t136883 = P15_60293; ({ const Value t136884[] = {({ const Value t136885[] = {TX(11028)}; call(G.shut_739, undefined, t136885, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136883, NM(128), SITE(83250), t136884, uint32_t(4)); }); });
(void)({ const Value t136886 = P15_60293; ({ const Value t136887[] = {({ const Value t136888[] = {TX(11029)}; call(G.shut_739, undefined, t136888, uint32_t(1)); }), TX(70)}; invoke(t136886, NM(129), SITE(83251), t136887, uint32_t(2)); }); });
for (Walk t136889(listed({Value(56.6), Value(72.0)})); t136889.next();) { Value x_60299 = t136889.now();
{
(void)({ const Value t136890 = P15_60293; ({ const Value t136891[] = {({ const Value t136892[] = {x_60299, Value(73.2), Value(5.0)}; call(G.ov4_741, undefined, t136892, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t136890, NM(129), SITE(83252), t136891, uint32_t(2)); }); });
(void)({ const Value t136893 = P15_60293; ({ const Value t136894[] = {TX(117), ({ const Value t136895[] = {x_60299, Value(73.2), Value(4.3)}; call(G.ov4_741, undefined, t136895, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136893, NM(133), SITE(83253), t136894, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t136896 = P15_60293; ({ const Value t136897[] = {D11_60294, Value(0.45), TX(123), Value(0.85)}; invoke(t136896, NM(128), SITE(83254), t136897, uint32_t(4)); }); });
(void)({ const Value t136898 = P15_60293; ({ const Value t136899[] = {D11_60294, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136898, NM(135), SITE(83255), t136899, uint32_t(4)); }); });
}
}
Value L5_60295 = ({ const Value t136900[] = {TX(11030)}; call(G.shut_739, undefined, t136900, uint32_t(1)); });
(void)({ const Value t136901 = P15_60293; ({ const Value t136902[] = {L5_60295, TX(70)}; invoke(t136901, NM(129), SITE(83256), t136902, uint32_t(2)); }); });
Value G22_60296 = ({ const Value t136903[] = {TX(11031)}; call(G.shut_739, undefined, t136903, uint32_t(1)); });
(void)({ const Value t136904 = P15_60293; ({ const Value t136905[] = {G22_60296, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t136904, NM(129), SITE(83257), t136905, uint32_t(2)); }); });
(void)({ const Value t136906 = P15_60293; ({ const Value t136907[] = {TX(7020), ({ const Value t136908[] = {TX(11032)}; call(G.shut_739, undefined, t136908, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t136906, NM(133), SITE(83258), t136907, uint32_t(3)); }); });
(void)({ const Value t136909 = P15_60293; ({ const Value t136910[] = {TX(143), ({ const Value t136911[] = {TX(11033)}; call(G.shut_739, undefined, t136911, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t136909, NM(133), SITE(83259), t136910, uint32_t(3)); }); });
{ double x_60300 = 53.0;
for (; (x_60300 < 80.0); (void)(x_60300 = (x_60300 + 2.2))) {
(void)({ const Value t136913 = P15_60293; ({ const Value t136914[] = {glue({TX(89), Value(x_60300), TX(11034)}), Value(0.22), TX(70), Value(0.25)}; invoke(t136913, NM(128), SITE(83260), t136914, uint32_t(4)); }); });
} }
(void)({ const Value t136915 = P15_60293; ({ const Value t136916[] = {G22_60296, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t136915, NM(135), SITE(83261), t136916, uint32_t(4)); }); });
Value N8_60297 = ({ const Value t136917[] = {TX(11035)}; call(G.half_737, undefined, t136917, uint32_t(1)); });
(void)({ const Value t136918 = P15_60293; ({ const Value t136919[] = {N8_60297, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136918, NM(127), SITE(83262), t136919, uint32_t(4)); }); });
(void)({ const Value t136920 = P15_60293; ({ const Value t136921[] = {({ const Value t136922[] = {TX(11036)}; call(G.half_737, undefined, t136922, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t136920, NM(117), SITE(83263), t136921, uint32_t(4)); }); });
(void)({ const Value t136923 = P15_60293; ({ const Value t136924[] = {({ const Value t136925[] = {TX(11037)}; call(G.half_737, undefined, t136925, uint32_t(1)); }), TX(1971)}; invoke(t136923, NM(116), SITE(83264), t136924, uint32_t(2)); }); });
(void)({ const Value t136926 = P15_60293; ({ const Value t136927[] = {({ const Value t136928[] = {TX(11037)}; call(G.half_737, undefined, t136928, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t136926, NM(127), SITE(83265), t136927, uint32_t(4)); }); });
(void)({ const Value t136929 = P15_60293; ({ const Value t136930[] = {({ const Value t136931[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t136931, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136929, NM(129), SITE(83266), t136930, uint32_t(2)); }); });
{ double x_60301 = 7.0;
for (; (x_60301 < 31.0); (void)(x_60301 = (x_60301 + 2.0))) {
(void)({ const Value t136933 = P15_60293; ({ const Value t136934[] = {glue({TX(89), Value(x_60301), TX(11038)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t136933, NM(128), SITE(83267), t136934, uint32_t(4)); }); });
} }
(void)({ const Value t136935 = P15_60293; ({ const Value t136936[] = {({ const Value t136937[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t136937, uint32_t(5)); }), Value(0.5), TX(120), Value(0.7)}; invoke(t136935, NM(128), SITE(83268), t136936, uint32_t(4)); }); });
(void)({ const Value t136938 = P15_60293; ({ const Value t136939[] = {({ const Value t136940[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t136940, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t136938, NM(129), SITE(83269), t136939, uint32_t(2)); }); });
(void)({ const Value t136941 = P15_60293; ({ const Value t136942[] = {TX(1798), ({ const Value t136943[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t136943, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t136941, NM(133), SITE(83270), t136942, uint32_t(3)); }); });
Value lip_60298 = ({ const Value t136944[] = {TX(11039)}; call(G.half_737, undefined, t136944, uint32_t(1)); });
(void)({ const Value t136945 = P15_60293; ({ const Value t136946[] = {lip_60298}; invoke(t136945, NM(116), SITE(83271), t136946, uint32_t(1)); }); });
(void)({ const Value t136947 = P15_60293; ({ const Value t136948[] = {lip_60298, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136947, NM(127), SITE(83272), t136948, uint32_t(4)); }); });
(void)({ const Value t136949 = P15_60293; ({ const Value t136950[] = {({ const Value t136951[] = {TX(11040)}; call(G.half_737, undefined, t136951, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136949, NM(117), SITE(83273), t136950, uint32_t(4)); }); });
(void)({ const Value t136952 = P15_60293; ({ const Value t136953[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t136952, NM(136), SITE(83274), t136953, uint32_t(4)); }); });
(void)({ const Value t136954 = P15_60293; ({ const Value t136955[] = {({ const Value t136956[] = {TX(11041)}; call(G.shut_739, undefined, t136956, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136954, NM(135), SITE(83275), t136955, uint32_t(4)); }); });
(void)({ const Value t136957 = P15_60293; ({ const Value t136958[] = {({ const Value t136959[] = {TX(11042)}; call(G.run2_740, undefined, t136959, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t136957, NM(128), SITE(83276), t136958, uint32_t(4)); }); });
return undefined;
}
// draw 34409
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60350 = c[0]; 
(void)({ const Value t137429[] = {P15_60350, Value(3.6), Value(25.0)}; call(G.stalks_751, undefined, t137429, uint32_t(3)); });
Value c2_60351 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t137430(listed({Value((-1.0)), Value(1.0)})); t137430.next();) { Value k_60353 = t137430.now();
(void)({ const Value t137431[] = {P15_60350, listed({listed({Value((num(k_60353) * 5.0)), Value(1.4)}), listed({Value((num(k_60353) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_60351}; call(G.spoke2_749, undefined, t137431, uint32_t(5)); });
}
(void)({ const Value t137432[] = {P15_60350, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60351}; call(G.spoke2_749, undefined, t137432, uint32_t(5)); });
(void)({ const Value t137433[] = {P15_60350, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60351}; call(G.spoke2_749, undefined, t137433, uint32_t(5)); });
(void)({ const Value t137434[] = {P15_60350, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t137434, uint32_t(4)); });
Value h4_60352 = ({ const Value t137435[] = {TX(11119)}; call(G.half_737, undefined, t137435, uint32_t(1)); });
(void)({ const Value t137436 = P15_60350; ({ const Value t137437[] = {h4_60352, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t137436, NM(127), SITE(83434), t137437, uint32_t(4)); }); });
(void)({ const Value t137438 = P15_60350; ({ const Value t137439[] = {h4_60352, Value(0.45), TX(70), Value(0.8)}; invoke(t137438, NM(117), SITE(83435), t137439, uint32_t(4)); }); });
(void)({ const Value t137440 = P15_60350; ({ const Value t137441[] = {({ const Value t137442[] = {TX(11120)}; call(G.arch_738, undefined, t137442, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t137440, NM(117), SITE(83436), t137441, uint32_t(4)); }); });
return undefined;
}
// at19 35623
Value f9210(double i_61002, Value shut3_60996, Value a2_60995, Value n3_60997) { 
return (truthy(shut3_60996) ? element(a2_60995, Jmod(num(add(Value(i_61002), n3_60997)), num(n3_60997))) : element(a2_60995, Jmax(0.0, Jmin((num(n3_60997) - 1.0), i_61002))));
}
// box 35707
Value w9228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_61089 = c[0]; Value h0_61090 = c[1]; Value b1_61091 = c[2]; Value h1_61092 = c[3]; Value t139687 = c[4]; if (t139687.undef()) t139687 = Value(1.0); Value r4_61093 = t139687; 
double x_61094 = Jmin(num(r4_61093), ((num(b1_61091) - num(b0_61089)) / 2.01)); double y_61095 = Jmin(num(r4_61093), ((num(h1_61092) - num(h0_61090)) / 2.01));
return ({ const Value t139688 = listed({listed({add(b0_61089, Value(x_61094)), h0_61090}), listed({Value((num(b1_61091) - x_61094)), h0_61090}), listed({Value((num(b1_61091) - (x_61094 * 0.29))), add(h0_61090, Value((y_61095 * 0.29)))}), listed({b1_61091, add(h0_61090, Value(y_61095))}), listed({b1_61091, Value((num(h1_61092) - y_61095))}), listed({Value((num(b1_61091) - (x_61094 * 0.29))), Value((num(h1_61092) - (y_61095 * 0.29)))}), listed({Value((num(b1_61091) - x_61094)), h1_61092}), listed({add(b0_61089, Value(x_61094)), h1_61092}), listed({add(b0_61089, Value((x_61094 * 0.29))), Value((num(h1_61092) - (y_61095 * 0.29)))}), listed({b0_61089, Value((num(h1_61092) - y_61095))}), listed({b0_61089, add(h0_61090, Value(y_61095))}), listed({add(b0_61089, Value((x_61094 * 0.29))), add(h0_61090, Value((y_61095 * 0.29)))})}); ({ const Value t139689[] = {Value(function(w9229, "", 2, {}, 2))}; invoke(t139688, NM(16), SITE(84093), t139689, uint32_t(1)); }); });
}
// edge7 37492
Value w9349(const Call& c) { (void)c;     const Value t141899 = c[0]; needObject(t141899); const Value t141900 = listOf(get(t141899, NM(191), SITE(85200))); Value a2_61569 = element(t141900, 0.0); Value b_61570 = element(t141900, 1.0); const Value t141901 = listOf(get(t141899, NM(13), SITE(85201))); Value c2_61571 = element(t141901, 0.0); Value d_61572 = element(t141901, 1.0); Value y_61573 = c[1]; 
return add(a2_61569, Value(({ double t141903 = ({ double t141902 = (num(c2_61571) - num(a2_61569)); (t141902 * (num(y_61573) - num(b_61570))); }); (t141903 / (num(d_61572) - num(b_61570))); })));
}
// moveTo 38252
Value w9414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61750 = c[0]; Value y_61751 = c[1]; 
(void)({ const Value t142178[] = {x_61750, y_61751}; call(G.see_1066, undefined, t142178, uint32_t(2)); });
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_61750);
(void)(G.ay_1071 = y_61751);
(void)({ const Value t142179 = get(G.P_1053, NM(326), SITE(85406)); ({ const Value t142180[] = {self, x_61750, y_61751}; invoke(t142179, NM(516), SITE(85407), t142180, uint32_t(3)); }); });
return undefined;
}
// restore 38364
Value w9433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
if (truthy(lengthOf(G.stack2_1065, SITE(85449)))) {
{
(void)(G.ky_1064 = ({ const Value t142235 = G.stack2_1065; invoke(t142235, NM(79), SITE(85450), nullptr, uint32_t(0)); }));
(void)(G.kx_1063 = ({ const Value t142236 = G.stack2_1065; invoke(t142236, NM(79), SITE(85451), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t142237 = get(G.P_1053, NM(40), SITE(85452)); ({ const Value t142238[] = {self}; invoke(t142237, NM(516), SITE(85453), t142238, uint32_t(1)); }); });
return undefined;
}
// grass 38585
Value w9459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61895 = c[0]; Value d_61896 = c[1]; 
if (less(d_61896, Value((G.WALK_1090 + 0.5)), 0)) {
return Value(false);
}
for (Walk t142390(get(self, NM(876), SITE(85590))); t142390.next();) { Value p_61897 = t142390.now();
if ((less(X_61895, add(get(p_61897, NM(60), SITE(85591)), Value(0.2)), 1) && less(X_61895, Value((num(get(p_61897, NM(129), SITE(85592))) - 0.2)), 0))) {
return Value(((equal(get(p_61897, NM(83), SITE(85593)), TX(11596)) && !truthy(({ const Value t142391 = get(p_61897, NM(1932), SITE(85594)); !truthy(t142391) ? t142391 : Value((std::fabs((num(X_61895) - num(get(p_61897, NM(1932), SITE(85595))))) < 0.9)); }))) && (less(d_61896, Value((G.STRIP_1091 - 0.2)), 0) || less(d_61896, Value((G.STRIP_1091 + 1.1)), 1))));
}
}
return Value(false);
}
// n 38942
Value w9507(const Call& c) { (void)c;     Value r4_62190 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t142899[] = {Value(4.0)}; call(r4_62190, undefined, t142899, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// pen 40460
Value w9580(const Call& c) { (void)c;     Value K2_62487 = c[0]; Value x_62488 = c[1]; Value y_62489 = c[2]; Value m3_62490 = c[3]; Value ink2_62491 = c[4]; Value t143372 = c[5]; if (t143372.undef()) t143372 = Value(1.0); Value dir_62492 = t143372; 
const Value t143373 = K2_62487; needObject(t143373); Value c2_62493 = get(t143373, NM(186), SITE(86355)); Value X_62494 = Value(function(w9581, "X", 1, {x_62488, m3_62490, dir_62492}, 2)); Value Y_62495 = Value(function(w9582, "Y", 1, {y_62489, m3_62490}, 2));
return made(SHAPE(1519), {X_62494, Y_62495, Value(function(w9583, "area", 2, {c2_62493, X_62494, Y_62495, ink2_62491, x_62488, m3_62490, dir_62492, y_62489}, 0)), Value(function(w9585, "lines", 3, {c2_62493, X_62494, Y_62495, x_62488, m3_62490, dir_62492, y_62489}, 0)), Value(function(w9587, "box", 6, {}, 0))});
}
// rowers 40640
Value w9595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62606 = c[0]; Value i_62607 = c[1]; Value T6_62608 = c[2]; 
const Value t143711 = T6_62608; needObject(t143711); Value r4_62609 = get(t143711, NM(61), SITE(86560)); Value R6_62610 = ({ const Value t143712[] = {K2_62606}; call(G.river_1197, undefined, t143712, uint32_t(1)); });
if (((!truthy(R6_62610) || less(get(get(K2_62606, NM(207), SITE(86561)), NM(630), SITE(86562)), Value((-2.5)), 0)) || less(get(get(K2_62606, NM(501), SITE(86563)), NM(490), SITE(86564)), Value(8.0), 0))) {
return undefined;
}
double z_62611 = (130.0 + (30.0 * num(({ const Value t143713[] = {Value(1.0)}; call(r4_62609, undefined, t143713, uint32_t(1)); })))); double dir_62612 = (less(({ const Value t143714[] = {Value(2.0)}; call(r4_62609, undefined, t143714, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_62613 = ({ Value t143715 = get(K2_62606, NM(116), SITE(86565)); (num(t143715) / num(add(Value(z_62611), get(K2_62606, NM(587), SITE(86566))))); }); Value y_62614 = ({ const Value t143716 = K2_62606; ({ const Value t143717[] = {get(R6_62610, NM(702), SITE(86567)), Value(z_62611)}; invoke(t143716, NM(593), SITE(86568), t143717, uint32_t(2)); }); }); double h4_62615 = Jmod(num(get(get(K2_62606, NM(268), SITE(86569)), NM(174), SITE(86570))), 24.0); bool eight_62616 = ((h4_62615 < 10.0) || (h4_62615 > 16.5)); Value x_62617 = ({ Value t143720 = get(i_62607, NM(103), SITE(86571)); add(t143720, ({ const Value t143718[] = {K2_62606, Value(400.0), Value((eight_62616 ? 4.6 : 1.4)), ({ const Value t143719[] = {Value(3.0)}; call(r4_62609, undefined, t143719, uint32_t(1)); }), Value(dir_62612)}; call(G.run4_1198, undefined, t143718, uint32_t(5)); })); }); const Value t143721 = K2_62606; needObject(t143721); Value c2_62618 = get(t143721, NM(186), SITE(86572));
{ double b_62619 = 0.0;
for (; (b_62619 < (eight_62616 ? 1.0 : 4.0)); (b_62619 = (b_62619 + 1.0))) {
{
Value X_62620 = ({ const Value t143723 = K2_62606; ({ const Value t143724[] = {Value((num(add(x_62617, Value((b_62619 * 9.0)))) - 12.0)), Value((z_62611 + (b_62619 * 3.0)))}; invoke(t143723, NM(592), SITE(86573), t143724, uint32_t(2)); }); }); double L5_62621 = (eight_62616 ? 17.6 : 4.4); double n3_62622 = (eight_62616 ? 9.0 : 1.0);
if ((less(X_62620, Value((num(get(get(K2_62606, NM(476), SITE(86574)), NM(7), SITE(86575))) - 40.0)), 0) || less(X_62620, add(get(K2_62606, NM(595), SITE(86576)), Value(40.0)), 1))) {
continue;
}
Value P15_62623 = ({ const Value t143725[] = {K2_62606, X_62620, y_62614, Value(m3_62613), get(T6_62608, NM(49), SITE(86577)), Value(dir_62612)}; call(G.pen_1193, undefined, t143725, uint32_t(6)); });
(void)({ const double t143726 = 0.7; set(get(K2_62606, NM(186), SITE(86578)), NM(290), Value(t143726), SITE(86579)); t143726; });
(void)({ const Value t143727 = P15_62623; ({ const Value t143728[] = {listed({listed({Value(((-L5_62621) / 2.0)), Value(0.05)}), listed({Value((((-L5_62621) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L5_62621 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L5_62621 / 2.0)), Value(0.05)})}), ({ const Value t143729 = T6_62608; ({ const Value t143730[] = {(eight_62616 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t143731 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t143731, Jmod(b_62619, 3.0)); }))}; invoke(t143729, NM(559), SITE(86580), t143730, uint32_t(1)); }); })}; invoke(t143727, NM(562), SITE(86581), t143728, uint32_t(2)); }); });
double beat3_62624 = (({ Value t143732 = get(K2_62606, NM(502), SITE(86582)); (num(t143732) * G.TAU11_1188); }) / (eight_62616 ? 2.0 : 2.6)); double lean6_62625 = (0.34 * std::sin(beat3_62624));
{ double e_62626 = 0.0;
for (; (e_62626 < n3_62622); (e_62626 = (e_62626 + 1.0))) {
{
double a2_62627 = (eight_62616 ? ((-6.6) + (e_62626 * 1.55)) : 0.0);
(void)({ const Value t143734 = P15_62623; ({ const Value t143735[] = {listed({listed({listed({Value(a2_62627), Value(0.3)}), listed({Value((a2_62627 + lean6_62625)), Value(1.1)})})}), ({ const Value t143736 = T6_62608; ({ const Value t143737[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t143736, NM(559), SITE(86583), t143737, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_62613)))}; invoke(t143734, NM(210), SITE(86584), t143735, uint32_t(3)); }); });
(void)({ const Value t143740 = ({ const Value t143738 = T6_62608; ({ const Value t143739[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t143738, NM(559), SITE(86585), t143739, uint32_t(1)); }); }); set(c2_62618, NM(27), t143740, SITE(86586)); t143740; });
(void)({ const Value t143741 = c2_62618; invoke(t143741, NM(119), SITE(86587), nullptr, uint32_t(0)); });
(void)({ const Value t143742 = c2_62618; ({ const Value t143743[] = {({ const Value t143744 = P15_62623; ({ const Value t143745[] = {Value((a2_62627 + (lean6_62625 * 1.1)))}; invoke(t143744, NM(477), SITE(86588), t143745, uint32_t(1)); }); }), ({ const Value t143746 = P15_62623; ({ const Value t143747[] = {Value(1.28)}; invoke(t143746, NM(560), SITE(86589), t143747, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_62613))), Value(0.0), Value(G.TAU11_1188)}; invoke(t143742, NM(275), SITE(86590), t143743, uint32_t(5)); }); });
(void)({ const Value t143748 = c2_62618; invoke(t143748, NM(204), SITE(86591), nullptr, uint32_t(0)); });
if ((e_62626 < 8.0)) {
{
double q2_62628 = (std::cos(beat3_62624) * 1.3);
(void)({ const Value t143749 = P15_62623; ({ const Value t143750[] = {listed({listed({listed({Value((a2_62627 + lean6_62625)), Value(0.75)}), listed({Value((a2_62627 + q2_62628)), Value((0.02 + ((std::sin(beat3_62624) > 0.0) ? 0.5 : 0.0)))})})}), get(T6_62608, NM(49), SITE(86592)), Value(0.7)}; invoke(t143749, NM(210), SITE(86593), t143750, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// VINES 40784
Value w9606(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62717 = c[0]; 
Value go4_62718 = ({ const Value t144036[] = {doy_62717, Value(268.0), Value(292.0)}; call(G.ease_267, undefined, t144036, uint32_t(3)); }); Value off3_62719 = ({ const Value t144037[] = {doy_62717, Value(312.0), Value(326.0)}; call(G.ease_267, undefined, t144037, uint32_t(3)); }); double up6_62720 = ({ Value t144039 = ({ const Value t144038[] = {doy_62717, Value(112.0), Value(150.0)}; call(G.ease_267, undefined, t144038, uint32_t(3)); }); (num(t144039) * (1.0 - num(off3_62719))); }); Value l_62721 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_62722 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w9607, "", 1, {l_62721, g_62722, go4_62718, Value(up6_62720)}, 2));
}
// domview 41696
Value w9700(const Call& c) { (void)c;     Value K2_63177 = c[0]; Value i_63178 = c[1]; Value T6_63179 = c[2]; 
Value P15_63180 = f477(K2_63177, T6_63179, made(SHAPE(1083), {Value((-72.0))}));
(void)({ const Value t145119 = P15_63180; ({ const Value t145120[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t145119, NM(476), SITE(87453), t145120, uint32_t(5)); }); });
(void)({ Value t145124 = ({ Obj* t145121 = object(3); copyInto(t145121, T6_63179); t145121->put(NM(477), Value(({ Value t145122 = get(T6_63179, NM(477), SITE(87454)); (num(t145122) - (72.0 * num(get(T6_63179, NM(302), SITE(87455))))); }))); t145121->put(NM(8), Value(({ Value t145123 = get(T6_63179, NM(8), SITE(87456)); (num(t145123) - (6.0 * num(get(T6_63179, NM(302), SITE(87457))))); }))); Value{t145121}; }); f566(K2_63177, t145124, get(i_63178, NM(492), SITE(87458))); });
return undefined;
}
// function 42429
Value w9802(const Call& c) { (void)c;     Value __63648 = c[0]; Value e_63649 = c[1]; 
return listed({listed({Value(((-4.2) + (num(e_63649) * 0.6))), Value(3.05)}), listed({Value(((-4.2) + (num(e_63649) * 0.6))), Value(3.9)})});
}
// q2 42987
Value f9850(Value l_63889, Value f3_63890, Value c2_63874, Value X_63878, Value m3_63877, Value y_63879) { 
(void)({ const Value t147036 = c2_63874; invoke(t147036, NM(119), SITE(88687), nullptr, uint32_t(0)); });
(void)({ const Value t147037 = l_63889; ({ const Value t147038[] = {Value(function(w9851, "", 2, {c2_63874, X_63878, m3_63877, y_63879}, 2))}; invoke(t147037, NM(21), SITE(88688), t147038, uint32_t(1)); }); });
(void)({ const Value t147039 = c2_63874; invoke(t147039, NM(277), SITE(88689), nullptr, uint32_t(0)); });
(void)({ const Value t147040 = f3_63890; set(c2_63874, NM(27), t147040, SITE(88690)); t147040; });
(void)({ const Value t147041 = c2_63874; invoke(t147041, NM(204), SITE(88691), nullptr, uint32_t(0)); });
(void)({ const Value t147042 = c2_63874; invoke(t147042, NM(291), SITE(88692), nullptr, uint32_t(0)); });
return undefined;
}
// way4 43145
Value f9872(double u2_64009, Value a0_63965, Value a1_63966, Value a2_63967) { 
return ((u2_64009 < 0.52) ? f9871(a0_63965, a1_63966, (u2_64009 / 0.52), 9.0) : f9871(a1_63966, a2_63967, ((u2_64009 - 0.52) / 0.48), 6.0));
}
// soil 43235
double f9885(Value a2_64096, Value K2_64070, Value i_64071, double w_64081) { 
return ({ Value t147604 = ({ const Value t147599 = get(K2_64070, NM(104), SITE(89064)); ({ const Value t147600[] = {({ Value t147601 = get(i_64071, NM(103), SITE(89065)); add(t147601, Value((num(a2_64096) * w_64081))); }), get(i_64071, NM(493), SITE(89066))}; invoke(t147599, NM(81), SITE(89067), t147600, uint32_t(2)); }); }); (num(t147604) - num(({ const Value t147602 = get(K2_64070, NM(104), SITE(89068)); ({ const Value t147603[] = {get(i_64071, NM(103), SITE(89069)), get(i_64071, NM(493), SITE(89070))}; invoke(t147602, NM(81), SITE(89071), t147603, uint32_t(2)); }); }))); });
}
// marterl 43597
Value w9907(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64217 = c[0]; Value q2_64218 = c[1]; Value T6_64219 = c[2]; 
const Value t147826 = K2_64217; needObject(t147826); Value c2_64220 = get(t147826, NM(186), SITE(89233)); Value L5_64221 = get(t147826, NM(207), SITE(89234)); Value css12_64222 = get(t147826, NM(555), SITE(89235)); const Value t147827 = T6_64219; needObject(t147827); Value x_64223 = get(t147827, NM(7), SITE(89236)); Value y_64224 = get(t147827, NM(8), SITE(89237)); Value m3_64225 = get(t147827, NM(302), SITE(89238)); Value fill_64226 = get(t147827, NM(204), SITE(89239)); Value ink2_64227 = get(t147827, NM(190), SITE(89240));
(void)({ const Value t147828 = ink2_64227; set(c2_64220, NM(289), t147828, SITE(89241)); t147828; });
(void)({ const double t147829 = 1.0; set(c2_64220, NM(290), Value(t147829), SITE(89242)); t147829; });
(void)({ const Value t147830 = T6_64219; ({ const Value t147831[] = {x_64223, y_64224, Value(0.5)}; invoke(t147830, NM(239), SITE(89243), t147831, uint32_t(3)); }); });
(void)({ const Value t147833 = ({ const Value t147832[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_64226, undefined, t147832, uint32_t(1)); }); set(c2_64220, NM(27), t147833, SITE(89244)); t147833; });
(void)({ const Value t147834 = c2_64220; invoke(t147834, NM(119), SITE(89245), nullptr, uint32_t(0)); });
(void)({ const Value t147835 = c2_64220; ({ const Value t147836[] = {Value((num(x_64223) - (0.1 * num(m3_64225)))), Value((num(y_64224) - (2.95 * num(m3_64225)))), Value((0.2 * num(m3_64225))), Value((2.95 * num(m3_64225)))}; invoke(t147835, NM(120), SITE(89246), t147836, uint32_t(4)); }); });
(void)({ const Value t147837 = c2_64220; invoke(t147837, NM(204), SITE(89247), nullptr, uint32_t(0)); });
(void)({ const Value t147838 = c2_64220; invoke(t147838, NM(119), SITE(89248), nullptr, uint32_t(0)); });
(void)({ const Value t147839 = c2_64220; ({ const Value t147840[] = {Value((num(x_64223) - (0.62 * num(m3_64225)))), Value((num(y_64224) - (2.35 * num(m3_64225))))}; invoke(t147839, NM(326), SITE(89249), t147840, uint32_t(2)); }); });
(void)({ const Value t147841 = c2_64220; ({ const Value t147842[] = {x_64223, Value((num(y_64224) - (2.9 * num(m3_64225))))}; invoke(t147841, NM(276), SITE(89250), t147842, uint32_t(2)); }); });
(void)({ const Value t147843 = c2_64220; ({ const Value t147844[] = {add(x_64223, Value((0.62 * num(m3_64225)))), Value((num(y_64224) - (2.35 * num(m3_64225))))}; invoke(t147843, NM(276), SITE(89251), t147844, uint32_t(2)); }); });
(void)({ const Value t147845 = c2_64220; ({ const Value t147846[] = {add(x_64223, Value((0.5 * num(m3_64225)))), Value((num(y_64224) - (1.3 * num(m3_64225))))}; invoke(t147845, NM(276), SITE(89252), t147846, uint32_t(2)); }); });
(void)({ const Value t147847 = c2_64220; ({ const Value t147848[] = {Value((num(x_64223) - (0.5 * num(m3_64225)))), Value((num(y_64224) - (1.3 * num(m3_64225))))}; invoke(t147847, NM(276), SITE(89253), t147848, uint32_t(2)); }); });
(void)({ const Value t147849 = c2_64220; invoke(t147849, NM(277), SITE(89254), nullptr, uint32_t(0)); });
(void)({ const Value t147850 = c2_64220; invoke(t147850, NM(204), SITE(89255), nullptr, uint32_t(0)); });
(void)({ const Value t147851 = c2_64220; invoke(t147851, NM(291), SITE(89256), nullptr, uint32_t(0)); });
(void)({ const Value t147852 = c2_64220; invoke(t147852, NM(119), SITE(89257), nullptr, uint32_t(0)); });
(void)({ const Value t147853 = c2_64220; ({ const Value t147854[] = {Value((num(x_64223) - (0.85 * num(m3_64225)))), Value((num(y_64224) - (2.3 * num(m3_64225))))}; invoke(t147853, NM(326), SITE(89258), t147854, uint32_t(2)); }); });
(void)({ const Value t147855 = c2_64220; ({ const Value t147856[] = {x_64223, Value((num(y_64224) - (3.1 * num(m3_64225))))}; invoke(t147855, NM(276), SITE(89259), t147856, uint32_t(2)); }); });
(void)({ const Value t147857 = c2_64220; ({ const Value t147858[] = {add(x_64223, Value((0.85 * num(m3_64225)))), Value((num(y_64224) - (2.3 * num(m3_64225))))}; invoke(t147857, NM(276), SITE(89260), t147858, uint32_t(2)); }); });
(void)({ const Value t147859 = c2_64220; ({ const Value t147860[] = {add(x_64223, Value((0.74 * num(m3_64225)))), Value((num(y_64224) - (2.16 * num(m3_64225))))}; invoke(t147859, NM(276), SITE(89261), t147860, uint32_t(2)); }); });
(void)({ const Value t147861 = c2_64220; ({ const Value t147862[] = {x_64223, Value((num(y_64224) - (2.86 * num(m3_64225))))}; invoke(t147861, NM(276), SITE(89262), t147862, uint32_t(2)); }); });
(void)({ const Value t147863 = c2_64220; ({ const Value t147864[] = {Value((num(x_64223) - (0.74 * num(m3_64225)))), Value((num(y_64224) - (2.16 * num(m3_64225))))}; invoke(t147863, NM(276), SITE(89263), t147864, uint32_t(2)); }); });
(void)({ const Value t147865 = c2_64220; invoke(t147865, NM(277), SITE(89264), nullptr, uint32_t(0)); });
(void)({ const Value t147868 = (less(get(K2_64217, NM(613), SITE(89265)), Value(0.4), 1) ? ({ const Value t147866[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_64226, undefined, t147866, uint32_t(1)); }) : ({ const Value t147867[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_64226, undefined, t147867, uint32_t(1)); })); set(c2_64220, NM(27), t147868, SITE(89266)); t147868; });
(void)({ const Value t147869 = c2_64220; invoke(t147869, NM(204), SITE(89267), nullptr, uint32_t(0)); });
(void)({ const Value t147870 = c2_64220; invoke(t147870, NM(291), SITE(89268), nullptr, uint32_t(0)); });
(void)({ const Value t147872 = ({ const Value t147871[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_64226, undefined, t147871, uint32_t(1)); }); set(c2_64220, NM(289), t147872, SITE(89269)); t147872; });
(void)({ const double t147873 = Jmax(1.0, (0.1 * num(m3_64225))); set(c2_64220, NM(290), Value(t147873), SITE(89270)); t147873; });
(void)({ const Value t147874 = c2_64220; invoke(t147874, NM(119), SITE(89271), nullptr, uint32_t(0)); });
(void)({ const Value t147875 = c2_64220; ({ const Value t147876[] = {x_64223, Value((num(y_64224) - (1.35 * num(m3_64225))))}; invoke(t147875, NM(326), SITE(89272), t147876, uint32_t(2)); }); });
(void)({ const Value t147877 = c2_64220; ({ const Value t147878[] = {x_64223, Value((num(y_64224) - (2.3 * num(m3_64225))))}; invoke(t147877, NM(276), SITE(89273), t147878, uint32_t(2)); }); });
(void)({ const Value t147879 = c2_64220; ({ const Value t147880[] = {Value((num(x_64223) - (0.36 * num(m3_64225)))), Value((num(y_64224) - (2.1 * num(m3_64225))))}; invoke(t147879, NM(326), SITE(89274), t147880, uint32_t(2)); }); });
(void)({ const Value t147881 = c2_64220; ({ const Value t147882[] = {add(x_64223, Value((0.36 * num(m3_64225)))), Value((num(y_64224) - (2.1 * num(m3_64225))))}; invoke(t147881, NM(276), SITE(89275), t147882, uint32_t(2)); }); });
(void)({ const Value t147883 = c2_64220; invoke(t147883, NM(291), SITE(89276), nullptr, uint32_t(0)); });
if (less(get(K2_64217, NM(613), SITE(89277)), Value(0.4), 0)) {
{
(void)({ const Value t147885 = ({ const Value t147884[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_64226, undefined, t147884, uint32_t(1)); }); set(c2_64220, NM(27), t147885, SITE(89278)); t147885; });
{ double e_64228 = (-2.0);
for (; (e_64228 < 3.0); (e_64228 = (e_64228 + 1.0))) {
{
(void)({ const Value t147887 = c2_64220; invoke(t147887, NM(119), SITE(89279), nullptr, uint32_t(0)); });
(void)({ const Value t147888 = c2_64220; ({ const Value t147889[] = {add(x_64223, Value(((e_64228 * 0.13) * num(m3_64225)))), Value((num(y_64224) - ((1.2 + (double(i32(e_64228) & i32(1.0)) * 0.1)) * num(m3_64225)))), Value((0.09 * num(m3_64225))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147888, NM(275), SITE(89280), t147889, uint32_t(5)); }); });
(void)({ const Value t147890 = c2_64220; invoke(t147890, NM(204), SITE(89281), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L5_64221, NM(65), SITE(89282)), Value(0.01), 1)) {
{
(void)({ const Value t147894 = ({ const Value t147891[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t147892 = L5_64221; ({ const Value t147893[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t147892, NM(220), SITE(89283), t147893, uint32_t(4)); }); }))))}; call(css12_64222, undefined, t147891, uint32_t(2)); }); set(c2_64220, NM(27), t147894, SITE(89284)); t147894; });
(void)({ const Value t147895 = c2_64220; ({ const Value t147896[] = {Value((num(x_64223) - 1.0)), Value((num(y_64224) - (1.5 * num(m3_64225)))), Value(2.0), Value(2.0)}; invoke(t147895, NM(46), SITE(89285), t147896, uint32_t(4)); }); });
}
}
return undefined;
}
// sure 46266
Value w10084(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65630 = c.fn->held_()[0]; const Value zz_65647 = c.fn->held_()[1]; const Value G22_65648 = c.fn->held_()[2];  Value g_65650 = c[0]; 
return ({ const Value t152246[] = {K2_65630, zz_65647, g_65650, G22_65648}; call(G.kindAt_1233, undefined, t152246, uint32_t(4)); });
}
// autumn 46792
Value w10130(const Call& c) { (void)c;     Value e_65816 = c[0]; 
return Value((less(get(e_65816, NM(614), SITE(92319)), Value(244.0), 1) && less(get(e_65816, NM(614), SITE(92320)), Value(330.0), 0)));
}
// species 46990
Value w10137(const Call& c) { (void)c;     Value r4_65823 = c[0]; 
return (less(r4_65823, Value(0.55), 0) ? listed({TX(537), Value(12.0), Value(22.0)}) : (less(r4_65823, Value(0.85), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// countsDown 49237
Value w10251(const Call& c) { (void)c;     Value land2_66397 = c[0]; 
return Value(!truthy(({ const Value t153964 = listed({TX(48), TX(47), TX(509), TX(560)}); ({ const Value t153965[] = {get(land2_66397, NM(80), SITE(93199))}; invoke(t153964, NM(443), SITE(93200), t153965, uint32_t(1)); }); })));
}
// slip 49239
Value w10253(const Call& c) { Globals& G = *now_; (void)c;     Value d_66399 = c[0]; 
return ({ const Value t153967[] = {Value((num(get(G.STOP_1480, NM(123), SITE(93201))) - std::fabs(num(d_66399)))), Value(0.0), Value(({ Value t153968 = get(G.STOP_1480, NM(123), SITE(93202)); (num(t153968) - num(get(G.STOP_1480, NM(428), SITE(93203)))); }))}; call(G.ease_267, undefined, t153967, uint32_t(3)); });
}
// dockAt 49240
Value w10254(const Call& c) { Globals& G = *now_; (void)c;     Value i_66400 = c[0]; Value n3_66401 = c[1]; 
return ({ Value t153970 = get(i_66400, NM(103), SITE(93204)); add(t153970, Value(({ double t153969 = (num(n3_66401) - ((num(get(G.STOP_1480, NM(1089), SITE(93205))) - 1.0) / 2.0)); (t153969 * num(get(G.STOP_1480, NM(359), SITE(93206)))); }))); });
}
// path 49981
Value w10321(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66602 = c[0]; 
(void)({ const Value t154275 = get(q2_66602, NM(127), SITE(93331)); set(q2_66602, NM(2939), t154275, SITE(93332)); t154275; });
for (Walk t154276(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809), TX(11810), TX(11811)})); t154276.next();) { Value k_66603 = t154276.now();
if (equal(Value(kindOf(element(q2_66602, k_66603))), TX(523))) {
(void)({ const Value t154278 = (truthy(element(q2_66602, k_66603)) ? ({ const Value t154277[] = {element(q2_66602, k_66603)}; call(G.P3_1581, undefined, t154277, uint32_t(1)); }) : null); put(q2_66602, k_66603, t154278); t154278; });
}
}
if (truthy(get(q2_66602, NM(798), SITE(93333)))) {
(void)({ const Value t154281 = ({ const Value t154279 = get(q2_66602, NM(798), SITE(93334)); ({ const Value t154280[] = {Value(function(w10322, "", 1, {}, 2))}; invoke(t154279, NM(16), SITE(93335), t154280, uint32_t(1)); }); }); set(q2_66602, NM(798), t154281, SITE(93336)); t154281; });
}
return q2_66602;
}
// ours 52275
Value w10487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67299 = c[0]; 
Value T6_67300 = get(self, NM(790), SITE(95254)); Value H7_67301 = get(T6_67300, NM(1512), SITE(95255));
if (truthy(get(H7_67301, NM(220), SITE(95256)))) {
{
Value a2_67302 = get(H7_67301, NM(1556), SITE(95257));
return Value(({ double t156139 = (-G.LANE3_1692); (t156139 * num(element(a2_67302, ({ double t156138 = (num(lengthOf(a2_67302, SITE(95258))) - 1.0); Jmin(t156138, Jmax(0.0, Jround((num(t_67299) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t156140[] = {get(T6_67300, NM(732), SITE(95259)), ({ Value t156142 = get(T6_67300, NM(143), SITE(95260)); add(t156142, ({ const Value t156141[] = {Value((num(get(T6_67300, NM(1583), SITE(95261))) * num(t_67299))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t156141, uint32_t(3)); })); })}; call(G.oursAt_297, undefined, t156140, uint32_t(2)); }))));
}
// sway 52418
Value w10495(const Call& c) { Globals& G = *now_; (void)c;     Value o_67383 = c[0]; Value kind3_67384 = c[1]; 
return Value(({ double t156346 = ({ Value t156345 = element(G.DARE_1704, kind3_67384); (num(t156345) * Jmin(1.0, (0.24 + (num(get(o_67383, NM(296), SITE(95487))) * 0.042)))); }); (t156346 * (truthy(get(o_67383, NM(834), SITE(95488))) ? 0.72 : 1.0)); }));
}
// function 54292
Value w10657(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_68302 = c.fn->held_()[0];  Value o_68303 = c[0]; 
return ({ const Value t158943 = ({ const Value t158941 = ({ const Value t158939 = ({ const Value t158938 = get(o_68303, NM(780), SITE(98106)); truthy(t158938) ? t158938 : get(o_68303, NM(822), SITE(98107)); }); truthy(t158939) ? t158939 : get(o_68303, NM(845), SITE(98108)); }); truthy(t158941) ? t158941 : Value((std::fabs(({ Value t158940 = get(o_68303, NM(103), SITE(98109)); (num(t158940) - num(get(self, NM(103), SITE(98110)))); })) < 90.0)); }); truthy(t158943) ? t158943 : Value(less(({ const Value t158942 = self; invoke(t158942, NM(1383), SITE(98111), nullptr, uint32_t(0)); }), k_68302, 0)); });
}
// function 56141
Value w10776(const Call& c) { (void)c;   const Value k_68965 = c.fn->held_()[0];  Value v_68981 = c[0]; Value i_68982 = c[1]; 
return Value((num(v_68981) / num(element(get(k_68965, NM(168), SITE(100742)), i_68982))));
}
// tone3 56241
Value f10800(Value u_69112, bool fresh5_69027, Value D11_69029) { 
return ((fresh5_69027 || less(u_69112, Value(0.62), 0)) ? add(D11_69029, Value(({ double t161394 = ((1.0 - num(D11_69029)) * 0.7); (t161394 * (num(u_69112) / 0.62)); }))) : Value((less(u_69112, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_69112) - 0.62))) : (1.07 + (0.35 * (num(u_69112) - 0.8))))));
}
// function 56463
Value w10837(const Call& c) { Globals& G = *now_; (void)c;     Value v_69366 = c[0]; Value i_69367 = c[1]; 
return ({ const Value t161840[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_69367)) / num(v_69366))), Value(0.8), Value(1.5)}; call(G.clamp4_264, undefined, t161840, uint32_t(3)); });
}
// downdog 56718
Value w10955(const Call& c) { (void)c;      
return made(SHAPE(1704), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// pump 56758
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value t_69588 = c[0]; 
double u_69589 = (0.5 + (0.5 * num(({ const Value t162215[] = {Value((num(t_69588) * 9.0))}; call(G.sin3_1842, undefined, t162215, uint32_t(1)); }))));
return made(SHAPE(1737), {Value((0.28 + (0.14 * u_69589))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_69589)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// spell 57874
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value T6_69684 = c[0]; Value id_69685 = c[1]; Value every2_69686 = c[2]; Value chance_69687 = c[3]; Value from4_69688 = c[4]; Value to2_69689 = c[5]; Value ramp_69690 = c[6]; Value n3_69691 = c[7]; 
double u_69692 = ({ double t162381 = (num(T6_69684) / num(every2_69686)); (t162381 + Jmod(({ double t162380 = (num(id_69685) * 0.37); (t162380 + (num(n3_69691) * 0.619)); }), 1.0)); }); Value i_69693 = ({ const Value t162382[] = {Value(u_69692)}; call(G.floor2_1872, undefined, t162382, uint32_t(1)); }); double f3_69694 = (u_69692 - num(i_69693));
return Value((less(({ const Value t162386[] = {Value(double(i32(num(id_69685)) | i32(0.0))), n3_69691, i_69693}; call(G.hash_268, undefined, t162386, uint32_t(3)); }), chance_69687, 0) ? ({ Value t162385 = ({ const Value t162383[] = {Value(f3_69694), from4_69688, add(from4_69688, ramp_69690)}; call(G.ease_267, undefined, t162383, uint32_t(3)); }); (num(t162385) * (1.0 - num(({ const Value t162384[] = {Value(f3_69694), Value((num(to2_69689) - num(ramp_69690))), to2_69689}; call(G.ease_267, undefined, t162384, uint32_t(3)); })))); }) : 0.0));
}
// function 60888
Value w11066(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_69951 = c.fn->held_()[0]; const Value side8_69952 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(101374)), NM(482), SITE(101375)))) {
return Value(array());
}
double m3_69953 = ({ double t162830 = G.CELL7_1971; (t162830 / G.STEP4_1972); }); double N8_69954 = (m3_69953 + (2.0 * G.PAD_1973));
Value v_69956 = ({ const Value t162831 = global(NM(122), SITE(101376)); ({ const Value t162832[] = {made(SHAPE(6), {Value(N8_69954)}), Value(function(w11068, "", 2, {side8_69952, n3_69951, Value(m3_69953), self}, 2))}; invoke(t162831, NM(123), SITE(101377), t162832, uint32_t(2)); }); });

(void)(v_69956 = ({ Value t162834 = ({ Value t162833 = v_69956; f11069(t162833, G.HOLE_1974, true); }); f11069(t162834, G.HOLE_1974, false); }));
(void)(v_69956 = ({ Value t162836 = ({ Value t162835 = v_69956; f11069(t162835, G.LONG3_1975, false); }); f11069(t162836, G.LONG3_1975, true); }));
Value cut3_69958 = ({ const Value t162837 = v_69956; ({ const Value t162838[] = {Value(function(w11071, "", 2, {side8_69952, n3_69951, Value(m3_69953), self}, 2))}; invoke(t162837, NM(16), SITE(101378), t162838, uint32_t(1)); }); });
return ({ const Value t162839 = cut3_69958; ({ const Value t162840[] = {Value(G.PAD_1973), Value((N8_69954 - G.PAD_1973))}; invoke(t162839, NM(74), SITE(101379), t162840, uint32_t(2)); }); });
}
// track 60976
Value w11085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70042 = c[0]; Value z_70043 = c[1]; Value side8_70044 = c[2]; 
Value w_70045 = get(self, NM(4), SITE(101505)); Value q2_70046 = ({ const Value t163017 = w_70045; ({ const Value t163018[] = {X_70042}; invoke(t163017, NM(497), SITE(101506), t163018, uint32_t(1)); }); });
if (truthy(({ const Value t163024 = ({ const Value t163021 = ({ const Value t163019 = self; ({ const Value t163020[] = {X_70042, side8_70044, Value(16.0)}; invoke(t163019, NM(656), SITE(101507), t163020, uint32_t(3)); }); }); truthy(t163021) ? t163021 : Value(less(get(q2_70046, NM(763), SITE(101508)), Value(0.02), 1)); }); truthy(t163024) ? t163024 : ({ const Value t163022 = self; ({ const Value t163023[] = {X_70042, side8_70044}; invoke(t163022, NM(754), SITE(101509), t163023, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t163025(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t163025.next();) { Value d_70049 = t163025.now();
if (truthy(({ const Value t163026 = self; ({ const Value t163027[] = {Value(std::floor(({ Value t163028 = add(X_70042, d_70049); (num(t163028) / G.STEP4_1972); }))), side8_70044}; invoke(t163026, NM(220), SITE(101510), t163027, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t163034 = less(side8_70044, Value(0.0), 0); !t163034 ? Value(t163034) : ({ Value t163030; t163030 = lengthOf(({ const Value t163031 = get(self, NM(104), SITE(101511)); const Value t163032 = get(t163031, NM(1472), SITE(101512)); if (t163032.none()) goto L163029; ({ const Value t163033[] = {Value((num(X_70042) - 20.0)), add(X_70042, Value(20.0))}; call(t163032, t163031, t163033, uint32_t(2)); }); }), SITE(101513)); L163029: t163030; }); }))) {
return Value(false);
}
Value was_70047 = ({ const Value t163035 = w_70045; ({ const Value t163036[] = {X_70042}; invoke(t163035, NM(42), SITE(101514), t163036, uint32_t(1)); }); }); double at19_70048 = 45.0;
if ((std::fabs(({ Value t163039 = ({ const Value t163037 = self; ({ const Value t163038[] = {X_70042, Value(53.0), side8_70044}; invoke(t163037, NM(640), SITE(101515), t163038, uint32_t(3)); }); }); (num(t163039) - num(was_70047)); })) > 1.6)) {
return Value(false);
}
{ double e_70050 = 53.0;
for (; less(Value(e_70050), z_70043, 2); (void)(e_70050 = (e_70050 + 5.0))) {
{
Value h4_70051 = ({ const Value t163041 = self; ({ const Value t163042[] = {X_70042, Value(e_70050), side8_70044}; invoke(t163041, NM(640), SITE(101516), t163042, uint32_t(3)); }); });
if (({ double t163044 = std::fabs((num(h4_70051) - num(was_70047))); (t163044 > ((0.24 * ({ double t163043 = e_70050; (t163043 - at19_70048); })) + 0.3)); })) {
return Value(false);
}
(void)(was_70047 = h4_70051);
(void)(at19_70048 = e_70050);
}
} }
return Value(true);
}
// bodyOf2 61219
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value o_70158 = c[0]; Value mid6_70159 = c[1]; 
return ({ const Value t163262[] = {get(o_70158, NM(103), SITE(101650)), ({ const Value t163263[] = {Value((num(get(o_70158, NM(103), SITE(101651))) - num(mid6_70159))), ({ const Value t163264 = get(o_70158, NM(442), SITE(101652)); !t163264.none() ? t163264 : get(o_70158, NM(125), SITE(101653)); })}; call(G.lat_2008, undefined, t163263, uint32_t(2)); }), get(o_70158, NM(85), SITE(101654)), ({ const Value t163265[] = {o_70158}; call(G.width_2015, undefined, t163265, uint32_t(1)); }), ({ Value t163269 = ({ const Value t163266 = get(o_70158, NM(847), SITE(101655)); truthy(t163266) ? t163266 : Value(0.0); }); add(t163269, ({ const Value t163267[] = {Value((num(get(o_70158, NM(103), SITE(101656))) - num(mid6_70159))), ({ const Value t163268 = get(o_70158, NM(442), SITE(101657)); !t163268.none() ? t163268 : get(o_70158, NM(125), SITE(101658)); })}; call(G.slope_2013, undefined, t163267, uint32_t(2)); })); })}; call(G.box8_2016, undefined, t163262, uint32_t(5)); });
}
// visit 61430
static Sleeper g11162(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70269 = c[0]; Value t163526 = c[1]; if (t163526.undef()) t163526 = Value(12.0); Value secs2_70270 = t163526; Value t163527 = c[2]; if (t163527.undef()) t163527 = Value(object()); Value o_70271 = t163527; 
Value S44_70272 = get(a2_70269, NM(846), SITE(101912)); Value p_70273 = get(self, NM(124), SITE(101913)); Value t0_70274 = get(S44_70272, NM(174), SITE(101914)); Value had_70275 = get(a2_70269, NM(84), SITE(101915));
(void)(co_await Each{({ const Value t163528 = a2_70269; ({ const Value t163529[] = {get(p_70273, NM(1074), SITE(101916)), get(G.IN_2056, NM(149), SITE(101917)), made(SHAPE(327), {Value(true), get(o_70271, NM(617), SITE(101918))})}; invoke(t163528, NM(1127), SITE(101919), t163529, uint32_t(3)); }); })});
if (truthy(get(o_70271, NM(1179), SITE(101920)))) {
{
(void)(co_await Each{({ const Value t163530 = a2_70269; ({ const Value t163531[] = {get(p_70273, NM(473), SITE(101921)), add(get(G.IN_2056, NM(158), SITE(101922)), Value(0.1)), made(SHAPE(327), {Value(true), get(o_70271, NM(617), SITE(101923))})}; invoke(t163530, NM(1127), SITE(101924), t163531, uint32_t(3)); }); })});
(void)({ const bool t163532 = true; set(a2_70269, NM(1158), Value(t163532), SITE(101925)); t163532; });
(void)(co_await Each{({ const Value t163533 = S44_70272; ({ const Value t163534[] = {secs2_70270}; invoke(t163533, NM(1069), SITE(101926), t163534, uint32_t(1)); }); })});
(void)({ const bool t163535 = false; set(a2_70269, NM(1158), Value(t163535), SITE(101927)); t163535; });
if (truthy(({ const Value t163536 = S44_70272; ({ const Value t163537[] = {Value(0.4)}; invoke(t163536, NM(124), SITE(101928), t163537, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs2_70270 = Value(10.0));
}
}
Value took_70276 = Value(false);
while ((({ double t163538 = (num(get(S44_70272, NM(174), SITE(101929))) - num(t0_70274)); (t163538 < (num(secs2_70270) - 7.0)); }) && !truthy(get(self, NM(3118), SITE(101930))))) {
{
Value q2_70277 = ({ const Value t163539 = self; ({ const Value t163540[] = {S44_70272}; invoke(t163539, NM(1044), SITE(101931), t163540, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t163541 = a2_70269; ({ const Value t163542[] = {({ Value t163545 = get(q2_70277, NM(7), SITE(101932)); add(t163545, ({ const Value t163543 = S44_70272; ({ const Value t163544[] = {Value((-0.2)), Value(0.2)}; invoke(t163543, NM(126), SITE(101933), t163544, uint32_t(2)); }); })); }), get(q2_70277, NM(493), SITE(101934)), made(SHAPE(1752), {Value(true)})}; invoke(t163541, NM(1127), SITE(101935), t163542, uint32_t(3)); }); })});
if (truthy(({ const Value t163546 = S44_70272; ({ const Value t163547[] = {Value(0.5)}; invoke(t163546, NM(124), SITE(101936), t163547, uint32_t(1)); }); }))) {
(void)({ const double t163548 = (-num(get(a2_70269, NM(370), SITE(101937)))); set(a2_70269, NM(370), Value(t163548), SITE(101938)); t163548; });
}
if (equal(get(q2_70277, NM(152), SITE(101939)), TX(1089))) {
{
(void)(co_await Each{({ const Value t163549 = a2_70269; ({ const Value t163550[] = {TX(804), ({ const Value t163551 = S44_70272; ({ const Value t163552[] = {Value(3.0), Value(6.0)}; invoke(t163551, NM(126), SITE(101940), t163552, uint32_t(2)); }); })}; invoke(t163549, NM(1131), SITE(101941), t163550, uint32_t(2)); }); })});
(void)(took_70276 = TX(1074));
}
} else {
if (equal(get(q2_70277, NM(152), SITE(101942)), TX(1090))) {
(void)(co_await Each{({ const Value t163553 = a2_70269; ({ const Value t163554[] = {TX(1381), ({ const Value t163555 = S44_70272; ({ const Value t163556[] = {Value(3.0), Value(9.0)}; invoke(t163555, NM(126), SITE(101943), t163556, uint32_t(2)); }); }), made(SHAPE(181), {TX(1139)})}; invoke(t163553, NM(1131), SITE(101944), t163554, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t163557 = a2_70269; ({ const Value t163558[] = {({ const Value t163559 = S44_70272; ({ const Value t163560[] = {TX(1209), TX(1442), TX(117), TX(1234), TX(499)}; invoke(t163559, NM(1128), SITE(101945), t163560, uint32_t(5)); }); }), ({ const Value t163561 = S44_70272; ({ const Value t163562[] = {Value(1.2), Value(3.6)}; invoke(t163561, NM(126), SITE(101946), t163562, uint32_t(2)); }); })}; invoke(t163557, NM(1131), SITE(101947), t163558, uint32_t(2)); }); })});
if (truthy(({ const Value t163563 = S44_70272; ({ const Value t163564[] = {Value(0.7)}; invoke(t163563, NM(124), SITE(101948), t163564, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t163565 = a2_70269; ({ const Value t163566[] = {TX(925), ({ const Value t163567 = S44_70272; ({ const Value t163568[] = {Value(0.7), Value(1.3)}; invoke(t163567, NM(126), SITE(101949), t163568, uint32_t(2)); }); })}; invoke(t163565, NM(1131), SITE(101950), t163566, uint32_t(2)); }); })});
(void)(took_70276 = (equal(get(q2_70277, NM(152), SITE(101953)), TX(77)) ? ({ const Value t163569 = S44_70272; ({ const Value t163570[] = {TX(1140), TX(1259)}; invoke(t163569, NM(1128), SITE(101951), t163570, uint32_t(2)); }); }) : ({ const Value t163571 = S44_70272; ({ const Value t163572[] = {TX(178), TX(1123), TX(1140), TX(780)}; invoke(t163571, NM(1128), SITE(101952), t163572, uint32_t(4)); }); })));
if (equal(took_70276, TX(780))) {
{
(void)({ const double t163573 = 1.0; set(a2_70269, NM(508), Value(t163573), SITE(101954)); t163573; });
}
}
}
}
}
}
}
if (truthy(({ const Value t163574 = took_70276; !truthy(t163574) ? t163574 : Value(!equal(took_70276, TX(780))); }))) {
(void)({ const Value t163575 = took_70276; set(a2_70269, NM(84), t163575, SITE(101955)); t163575; });
}
}
}
if ((!equal(get(o_70271, NM(1075), SITE(101956)), Value(false)) && !truthy(get(self, NM(3118), SITE(101957))))) {
(void)(co_await Each{({ const Value t163576 = self; ({ const Value t163577[] = {a2_70269}; invoke(t163576, NM(1075), SITE(101958), t163577, uint32_t(1)); }); })});
}
(void)({ const double t163578 = 0.0; set(a2_70269, NM(508), Value(t163578), SITE(101959)); t163578; });
(void)({ const Value t163579 = had_70275; set(a2_70269, NM(84), t163579, SITE(101960)); t163579; });
co_return undefined;
}
Value w11162(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11162(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 62060
Value w11194(const Call& c) { (void)c;   const Value B14_70407 = c.fn->held_()[0]; const Value x_70429 = c.fn->held_()[1]; const double w_70423 = num(c.fn->held_()[2]); const Value P15_70409 = c.fn->held_()[3]; const double t_70424 = num(c.fn->held_()[4]); const Value n3_70431 = c.fn->held_()[5];  Value c2_70440 = c[0]; Value e_70441 = c[1]; 
return ({ double t164185 = (num(e_70441) * 0.6); f11193(t164185, ((num(e_70441) * 0.6) + 0.6), 6.05, 7.25, c2_70440, B14_70407, x_70429, w_70423, P15_70409, t_70424, n3_70431); });
}
// function 62792
Value w11238(const Call& c) { (void)c;     Value y_70686 = c[0]; 
return listed({listed({Value((-5.2)), y_70686}), listed({Value((-1.8)), y_70686})});
}
// door 64948
Value w11335(const Call& c) { (void)c;     Value S44_71043 = c[0]; 
return ({ const Value t166392 = get(get(S44_71043, NM(1136), SITE(104028)), NM(1073), SITE(104029)); !t166392.none() ? t166392 : get(S44_71043, NM(7), SITE(104030)); });
}
// function 68175
static Sleeper g11395(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_71219 = c.fn->held_()[0]; const Value S44_71215 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t167490 = d_71219; ({ const Value t167491[] = {add(element(get(S44_71215, NM(603), SITE(104839)), 1.0), Value(3.0)), get(S44_71215, NM(493), SITE(104840)), made(SHAPE(270), {Value(2.0)})}; invoke(t167490, NM(1127), SITE(104841), t167491, uint32_t(3)); }); })});
(void)({ const bool t167492 = true; set(d_71219, NM(1135), Value(t167492), SITE(104842)); t167492; });
co_return undefined;
}
Value w11395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68512
static Sleeper g11434(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71319 = c[0]; 
Value a2_71320 = ({ const Value t168176 = S44_71319; ({ const Value t168177[] = {TX(1131)}; invoke(t168176, NM(1129), SITE(105311), t168177, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168178 = a2_71320; ({ const Value t168179[] = {get(S44_71319, NM(7), SITE(105312)), get(S44_71319, NM(493), SITE(105313))}; invoke(t168178, NM(1127), SITE(105314), t168179, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168180 = a2_71320; ({ const Value t168181[] = {TX(1154), ({ const Value t168182 = S44_71319; ({ const Value t168183[] = {Value(5.0), Value(10.0)}; invoke(t168182, NM(126), SITE(105315), t168183, uint32_t(2)); }); })}; invoke(t168180, NM(1131), SITE(105316), t168181, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168184 = a2_71320; ({ const Value t168185[] = {TX(1121), Value(8.0), made(SHAPE(181), {TX(1074)})}; invoke(t168184, NM(1131), SITE(105317), t168185, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168186 = a2_71320; ({ const Value t168187[] = {TX(1404), Value(2.0)}; invoke(t168186, NM(1131), SITE(105318), t168187, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168188 = a2_71320; invoke(t168188, NM(143), SITE(105319), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11434(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11434(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 69722
Value w11493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71530 = c[0]; 
return Value(less(({ const Value t169042 = self; invoke(t169042, NM(61), SITE(105998), nullptr, uint32_t(0)); }), q2_71530, 0));
}
// half 69819
Value w11503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71572 = c[0]; 
return element(f1891(a2_71572), 0.0);
}
// function 70271
Value w11574(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r4_71763 = c.fn->held_()[0]; const Value only2_71764 = c.fn->held_()[1];  Value p_71775 = c[0]; 
return ({ const Value t169977 = ({ const Value t169974 = ({ const bool t169971 = equal(get(p_71775, NM(61), SITE(106857)), r4_71763); !t169971 ? Value(t169971) : ({ const bool t169970 = !truthy(only2_71764); t169970 ? Value(t169970) : ({ const Value t169968 = only2_71764; ({ const Value t169969[] = {get(p_71775, NM(80), SITE(106858))}; invoke(t169968, NM(84), SITE(106859), t169969, uint32_t(1)); }); }); }); }); !truthy(t169974) ? t169974 : ({ const Value t169972 = self; ({ const Value t169973[] = {p_71775}; invoke(t169972, NM(3006), SITE(106860), t169973, uint32_t(1)); }); }); }); !truthy(t169977) ? t169977 : Value(!truthy(({ const Value t169975 = get(self, NM(3146), SITE(106861)); ({ const Value t169976[] = {Value(function(w11575, "", 1, {p_71775}, 2))}; invoke(t169975, NM(73), SITE(106862), t169976, uint32_t(1)); }); }))); });
}
// function 70413
Value w11607(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_71882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_71881 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_71883 = c.fn->held_()[2];  const Value t170265 = listOf(c[0]); Value zb_71904 = element(t170265, 0.0); Value a3_71905 = element(t170265, 1.0); Value b_71906 = element(t170265, 2.0); 
return Value((less(({ const Value t170266[] = {Value((num(zb_71904) - num(z0_71882->v)))}; call(G.abs8_2190, undefined, t170266, uint32_t(1)); }), Value(0.85), 0) && (less(x02_71881->v, a3_71905, 2) ? (({ Value t170267 = x02_71881->v; less(t170267, Value((num(a3_71905) - 1.0)), 1); }) && less(x12_71883, a3_71905, 1)) : (({ Value t170268 = x02_71881->v; less(t170268, add(b_71906, Value(1.0)), 0); }) && less(x12_71883, b_71906, 0)))));
}
// hat 70730
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72228 = c[0]; Value a2_72229 = c[1]; Value x_72230 = c[2]; Value y_72231 = c[3]; Value m3_72232 = c[4]; Value t_72233 = c[5]; Value line10_72234 = c[6]; 
Value P15_72235 = ({ const Value t170713[] = {K2_72228, a2_72229, x_72230, y_72231, m3_72232, line10_72234}; call(G.pen2_2212, undefined, t170713, uint32_t(6)); });
(void)({ const Value t170714 = P15_72235; ({ const Value t170715[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t170716[] = {({ const Value t170717 = get(a2_72229, NM(512), SITE(107391)); truthy(t170717) ? t170717 : TX(821); })}; call(t_72233, undefined, t170716, uint32_t(1)); })}; invoke(t170714, NM(581), SITE(107392), t170715, uint32_t(2)); }); });
return undefined;
}
// tyre 70774
Value w11680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72315 = c[0]; Value a2_72316 = c[1]; Value x_72317 = c[2]; Value y_72318 = c[3]; Value m3_72319 = c[4]; Value t_72320 = c[5]; Value line10_72321 = c[6]; 
Value P15_72322 = ({ const Value t170794[] = {K2_72315, a2_72316, x_72317, y_72318, m3_72319, line10_72321}; call(G.pen2_2212, undefined, t170794, uint32_t(6)); });
(void)({ const Value t170795 = P15_72322; ({ const Value t170796[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t170797[] = {TX(892)}; call(t_72320, undefined, t170797, uint32_t(1)); })}; invoke(t170795, NM(349), SITE(107418), t170796, uint32_t(4)); }); });
(void)({ const Value t170798 = P15_72322; ({ const Value t170799[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t170800[] = {TX(520)}; call(t_72320, undefined, t170800, uint32_t(1)); }), Value(false)}; invoke(t170798, NM(349), SITE(107419), t170799, uint32_t(5)); }); });
return undefined;
}
// join 72710
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72879 = c[0]; Value b_72880 = c[1]; Value k_72881 = c[2]; 
Value h4_72882 = ({ const Value t172175[] = {Value((0.5 + ((0.5 * (num(a2_72879) - num(b_72880))) / num(k_72881))))}; call(G.clamp4_264, undefined, t172175, uint32_t(1)); });
return ({ Value t172177 = add(b_72880, Value(((num(a2_72879) - num(b_72880)) * num(h4_72882)))); add(t172177, Value(({ double t172176 = (num(k_72881) * num(h4_72882)); (t172176 * (1.0 - num(h4_72882))); }))); });
}
// function 73235
Value w11888(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73336 = num(c.fn->held_()[0]); const double sa_73337 = num(c.fn->held_()[1]); const Value s0_73338 = c.fn->held_()[2]; const Value s1_73339 = c.fn->held_()[3]; const Value ph_73333 = c.fn->held_()[4];  Value U2_73340 = c[0]; Value Z7_73341 = c[1]; Value lod_73342 = c[2]; 
double x_73343 = ({ double t172852 = (num(U2_73340) * ca_73336); (t172852 + (num(Z7_73341) * sa_73337)); }); double y_73344 = ({ double t172853 = ((-num(U2_73340)) * sa_73337); (t172853 + (num(Z7_73341) * ca_73336)); }); Value m3_73345 = ({ const Value t172854[] = {add(Value((x_73343 * 0.07)), s0_73338), ({ Value t172855 = add(Value((y_73344 * 0.16)), s1_73339); add(t172855, Value((num(ph_73333) * 0.004))); })}; call(G.fb_2264, undefined, t172854, uint32_t(2)); }); Value n3_73346 = ({ const Value t172856[] = {add(Value((x_73343 * 0.22)), s1_73339), Value(((y_73344 * 0.55) + (0.2 * num(m3_73345))))}; call(G.fb_2264, undefined, t172856, uint32_t(2)); }); Value f3_73347 = ({ const Value t172857[] = {Value((x_73343 * 0.8)), add(Value((y_73344 * 2.2)), s0_73338)}; call(G.fb_2264, undefined, t172857, uint32_t(2)); });
(void)(G.A_2266 = ({ const Value t172858[] = {Value(({ double t172859 = (0.8 + (0.38 * num(m3_73345))); (t172859 + ((0.22 * num(n3_73346)) * num(lod_73342))); }))}; call(G.clamp4_264, undefined, t172858, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = ({ const Value t172860[] = {Value(({ double t172862 = ({ double t172861 = (0.4 + (0.6 * num(m3_73345))); (t172861 + ((0.42 * num(n3_73346)) * num(lod_73342))); }); (t172862 + ((0.12 * num(f3_73347)) * num(lod_73342))); }))}; call(G.clamp4_264, undefined, t172860, uint32_t(1)); }));
return undefined;
}
// onto 74127
Value w11934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73616 = c[0]; 
return (less(get(q2_73616, NM(456), SITE(108936)), Value(0.0), 1) ? Value((G.FORMS3_2331 + 1.0)) : (({ Value t173402 = get(q2_73616, NM(655), SITE(108935)); less(t173402, Value(G.FORMS3_2331), 0); }) ? Value(({ double t173401 = G.FORMS3_2331; Jmin(t173401, ({ Value t173400 = add(get(q2_73616, NM(655), SITE(108932)), Value(1.0)); Jmax(num(t173400), std::ceil(num(get(q2_73616, NM(428), SITE(108933))))); })); })) : get(q2_73616, NM(655), SITE(108934))));
}
// due 74874
Value w11954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!truthy(get(self, NM(294), SITE(109420))) && less(get(self, NM(3161), SITE(109421)), Value(0.0), 1)) && less(get(self, NM(125), SITE(109422)), Value(1.0), 0)) && less(get(self, NM(527), SITE(109423)), Value(30.0), 0)));
}
// function 75388
Value w11994(const Call& c) { (void)c;   const Value p_73953 = c.fn->held_()[0]; const Value side8_73947 = c.fn->held_()[1]; const Value e_73955 = c.fn->held_()[2]; const Value s2_73946 = c.fn->held_()[3]; const Value y_73954 = c.fn->held_()[4];  Value o2_73956 = c[0]; 
return Value(({ double t174710 = ({ Value t174708 = add(add(side8_73947, e_73955), o2_73956); (num(t174708) - num(get(p_73953, NM(7), SITE(110210)))); }); f927(p_73953, t174710, ({ Value t174709 = add(s2_73946, y_73954); (num(t174709) - num(get(p_73953, NM(103), SITE(110211)))); }), undefined); }));
}
// at19 75981
Value w12046(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74164 = c.fn->held_()[0]; const Value y_74165 = c.fn->held_()[1];  Value X_74189 = c[0]; 
return add(({ const Value t175436 = K2_74164; ({ const Value t175437[] = {({ const Value t175438 = self; ({ const Value t175439[] = {K2_74164, add(get(y_74165, NM(477), SITE(110786)), X_74189), get(y_74165, NM(493), SITE(110787))}; invoke(t175438, NM(640), SITE(110788), t175439, uint32_t(3)); }); }), get(y_74165, NM(493), SITE(110789))}; invoke(t175436, NM(593), SITE(110790), t175437, uint32_t(2)); }); }), Value(1.0));
}
// held 76741
Value w12105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74537 = c[0]; Value x_74538 = c[1]; Value y_74539 = c[2]; Value m3_74540 = c[3]; Value o_74541 = c[4]; 
(void)({ const Value t176500 = get(self, NM(110), SITE(111657)); ({ const Value t176501[] = {K2_74537, x_74538, y_74539, m3_74540, o_74541}; invoke(t176500, NM(1567), SITE(111658), t176501, uint32_t(5)); }); });
return undefined;
}
// pale2 77256
double f12149(double size2_75063, double len3_75064) { 
return Jmax(0.3, Jpow(((size2_75063 * 5.0) / ((size2_75063 * 5.0) + len3_75064)), 0.6));
}
// function 77721
Value w12185(const Call& c) { (void)c;   const Value col_75460 = c.fn->held_()[0];  Value p2_75461 = c[0]; 
(void)({ const Value t178004 = p2_75461; ({ const Value t178005[] = {TX(12074), col_75460}; invoke(t178004, NM(550), SITE(112903), t178005, uint32_t(2)); }); });
(void)({ const Value t178006 = p2_75461; ({ const Value t178007[] = {Value(0.0), Value(0.022), Value(0.009), TX(12075), Value(0.4)}; invoke(t178006, NM(171), SITE(112904), t178007, uint32_t(5)); }); });
(void)({ const Value t178008 = p2_75461; ({ const Value t178009[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(12075), Value(0.4)}; invoke(t178008, NM(171), SITE(112905), t178009, uint32_t(5)); }); });
return undefined;
}
// C7 78576
Value f12295(Value a2_75793, Value b_75794, bool late3_75790) { 
return (late3_75790 ? b_75794 : a2_75793);
}
// has 88176
Value w12673(const Call& c) { (void)c;     Value R6_77961 = c[0]; 
return get(R6_77961, NM(1985), SITE(116429));
}
// function 88398
Value w12692(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_78043 = c.fn->held_()[0];  Value K2_78044 = c[0]; Value i_78045 = c[1]; Value T6_78046 = c[2]; 
if (!truthy(({ const Value t184020[] = {K2_78044, i_78045}; call(G.wet3_2769, undefined, t184020, uint32_t(2)); }))) {
return ({ const Value t184021[] = {K2_78044, i_78045, T6_78046}; call(f3_78043, undefined, t184021, uint32_t(3)); });
}
Value z_78047 = add(({ const Value t184022[] = {get(K2_78044, NM(500), SITE(116527)), get(i_78045, NM(103), SITE(116528))}; call(G.far3_1205, undefined, t184022, uint32_t(2)); }), Value(24.0));
if (less(z_78047, Value(200.0), 0)) {
return undefined;
}
double m3_78048 = ({ Value t184023 = get(K2_78044, NM(116), SITE(116529)); (num(t184023) / num(add(z_78047, get(K2_78044, NM(587), SITE(116530))))); });
(void)({ const Value t184024[] = {K2_78044, ({ Obj* t184025 = object(2); copyInto(t184025, i_78045); t184025->put(NM(493), z_78047); Value{t184025}; }), ({ Obj* t184026 = object(5); copyInto(t184026, T6_78046); t184026->put(NM(477), ({ const Value t184027 = K2_78044; ({ const Value t184028[] = {get(i_78045, NM(103), SITE(116531)), z_78047}; invoke(t184027, NM(592), SITE(116532), t184028, uint32_t(2)); }); })); t184026->put(NM(8), add(({ const Value t184029 = K2_78044; ({ const Value t184030[] = {({ const Value t184031 = get(K2_78044, NM(104), SITE(116533)); ({ const Value t184032[] = {get(i_78045, NM(103), SITE(116534)), z_78047}; invoke(t184031, NM(81), SITE(116535), t184032, uint32_t(2)); }); }), z_78047}; invoke(t184029, NM(593), SITE(116536), t184030, uint32_t(2)); }); }), Value(1.0))); t184026->put(NM(302), Value(m3_78048)); t184026->put(NM(559), ({ const Value t184033[] = {K2_78044, z_78047}; call(G.near23_2756, undefined, t184033, uint32_t(2)); })); Value{t184026}; })}; call(f3_78043, undefined, t184024, uint32_t(3)); });
return undefined;
}
// skischool 89111
Value w12771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78365 = c[0]; Value q2_78366 = c[1]; Value T6_78367 = c[2]; 
if ((!truthy(({ const Value t184644[] = {K2_78365}; call(G.snowy3_2791, undefined, t184644, uint32_t(1)); })) || !truthy(({ const Value t184645[] = {K2_78365}; call(G.out4_2789, undefined, t184645, uint32_t(1)); })))) {
return undefined;
}
Value g_78368 = ({ const Value t184646[] = {K2_78365, Value(16.0), Value(0.7), Value((num(({ const Value t184647 = T6_78367; ({ const Value t184648[] = {Value(1.0)}; invoke(t184647, NM(61), SITE(116931), t184648, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184646, uint32_t(4)); });
{ double e_78369 = 0.0;
for (; (e_78369 < 7.0); (e_78369 = (e_78369 + 1.0))) {
{
double X_78370 = ({ Value t184652 = ({ Value t184650 = get(q2_78366, NM(103), SITE(116932)); add(t184650, get(g_78368, NM(7), SITE(116933))); }); (num(t184652) - (({ Value t184651 = get(g_78368, NM(370), SITE(116934)); (num(t184651) * e_78369); }) * 1.5)); }); const Value t184655 = listOf(({ const Value t184653 = T6_78367; ({ const Value t184654[] = {Value(X_78370)}; invoke(t184653, NM(81), SITE(116935), t184654, uint32_t(1)); }); })); Value x_78371 = element(t184655, 0.0); Value y_78372 = element(t184655, 1.0); const Value t184656 = K2_78365; needObject(t184656); Value c2_78373 = get(t184656, NM(186), SITE(116936));
(void)({ const Value t184657 = c2_78373; invoke(t184657, NM(119), SITE(116937), nullptr, uint32_t(0)); });
(void)({ const Value t184658 = c2_78373; ({ const Value t184659[] = {Value((num(x_78371) - (0.6 * num(get(T6_78367, NM(302), SITE(116938)))))), y_78372}; invoke(t184658, NM(326), SITE(116939), t184659, uint32_t(2)); }); });
(void)({ const Value t184660 = c2_78373; ({ const Value t184661[] = {add(x_78371, Value((0.65 * num(get(T6_78367, NM(302), SITE(116940)))))), y_78372}; invoke(t184660, NM(276), SITE(116941), t184661, uint32_t(2)); }); });
(void)({ const Value t184664 = ({ const Value t184662 = T6_78367; ({ const Value t184663[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t184662, NM(204), SITE(116942), t184663, uint32_t(1)); }); }); set(c2_78373, NM(289), t184664, SITE(116943)); t184664; });
(void)({ const double t184665 = 1.4; set(c2_78373, NM(290), Value(t184665), SITE(116944)); t184665; });
(void)({ const Value t184666 = c2_78373; invoke(t184666, NM(291), SITE(116945), nullptr, uint32_t(0)); });
(void)({ const Value t184667 = K2_78365; ({ const Value t184668[] = {Value(X_78370), get(q2_78366, NM(493), SITE(116946)), (truthy(e_78369) ? ({ Obj* t184669 = object(7); copyInto(t184669, ({ const Value t184670 = K2_78365; ({ const Value t184671[] = {({ Value t184672 = get(q2_78366, NM(495), SITE(116947)); add(t184672, Value(e_78369)); })}; invoke(t184670, NM(631), SITE(116948), t184671, uint32_t(1)); }); })); t184669->put(NM(152), Value(0.6)); t184669->put(NM(297), Value(1.0)); t184669->put(NM(469), ({ Value t184673 = listed({TX(12480), TX(12481), TX(12489)}); element(t184673, Jmod(e_78369, 3.0)); })); t184669->put(NM(460), TX(12490)); t184669->put(NM(370), get(g_78368, NM(370), SITE(116949))); t184669->put(NM(361), TX(1413)); Value{t184669}; }) : ({ Obj* t184674 = object(5); copyInto(t184674, ({ const Value t184675 = K2_78365; ({ const Value t184676[] = {get(q2_78366, NM(495), SITE(116950))}; invoke(t184675, NM(631), SITE(116951), t184676, uint32_t(1)); }); })); t184674->put(NM(460), TX(12491)); t184674->put(NM(370), get(g_78368, NM(370), SITE(116952))); t184674->put(NM(297), Value(3.0)); t184674->put(NM(469), TX(12491)); Value{t184674}; }))}; invoke(t184667, NM(505), SITE(116953), t184668, uint32_t(3)); }); });
}
} }
return undefined;
}
// creosote 89827
Value w12848(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185274[] = {Value(6.0), Value(function(w12849, "", 1, {}, 2))}; call(G.set4_2830, undefined, t185274, uint32_t(2)); });
}
// city 90432
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78845 = c[0]; Value i_78846 = c[1]; Value T6_78847 = c[2]; 
const Value t185722 = K2_78845; needObject(t185722); Value c2_78848 = get(t185722, NM(186), SITE(117509)); Value css12_78849 = get(t185722, NM(555), SITE(117510)); Value mixc18_78850 = get(t185722, NM(556), SITE(117511)); Value L5_78851 = get(t185722, NM(207), SITE(117512)); Value time_78852 = get(t185722, NM(502), SITE(117513)); const Value t185723 = T6_78847; needObject(t185723); Value r4_78853 = get(t185723, NM(61), SITE(117514)); double m3_78854 = Jmax((num(get(T6_78847, NM(302), SITE(117515))) * 1.1), 0.085); double y_78855 = (({ Value t185724 = get(T6_78847, NM(8), SITE(117516)); Jmin(num(t185724), num(add(get(K2_78845, NM(856), SITE(117517)), Value(1.0)))); }) + 1.0); Value P15_78856 = ({ const Value t185725[] = {K2_78845, get(T6_78847, NM(477), SITE(117518)), Value(y_78855), Value(m3_78854), get(T6_78847, NM(49), SITE(117519))}; call(G.pen4_2825, undefined, t185725, uint32_t(5)); }); Value n3_78857 = get(L5_78851, NM(607), SITE(117520)); Value hz_78858 = get(T6_78847, NM(641), SITE(117521));
if (less(n3_78857, Value(0.05), 1)) {
{
double R6_78861 = (1500.0 * m3_78854); Value g_78862 = ({ const Value t185726 = c2_78848; ({ const Value t185727[] = {get(T6_78847, NM(477), SITE(117522)), Value(y_78855), Value(0.0), get(T6_78847, NM(477), SITE(117523)), Value(y_78855), Value(R6_78861)}; invoke(t185726, NM(44), SITE(117524), t185727, uint32_t(6)); }); });
(void)({ const Value t185728 = g_78862; ({ const Value t185729[] = {Value(0.0), ({ const Value t185730[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_78857)))}; call(css12_78849, undefined, t185730, uint32_t(2)); })}; invoke(t185728, NM(45), SITE(117525), t185729, uint32_t(2)); }); });
(void)({ const Value t185731 = g_78862; ({ const Value t185732[] = {Value(0.35), ({ const Value t185733[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_78857)))}; call(css12_78849, undefined, t185733, uint32_t(2)); })}; invoke(t185731, NM(45), SITE(117526), t185732, uint32_t(2)); }); });
(void)({ const Value t185734 = g_78862; ({ const Value t185735[] = {Value(1.0), ({ const Value t185736[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_78849, undefined, t185736, uint32_t(2)); })}; invoke(t185734, NM(45), SITE(117527), t185735, uint32_t(2)); }); });
(void)({ const Value t185737 = c2_78848; invoke(t185737, NM(35), SITE(117528), nullptr, uint32_t(0)); });
(void)({ const Value t185738 = c2_78848; ({ const Value t185739[] = {Value(0.0), Value(y_78855)}; invoke(t185738, NM(187), SITE(117529), t185739, uint32_t(2)); }); });
(void)({ const Value t185740 = c2_78848; ({ const Value t185741[] = {Value(1.0), Value(0.55)}; invoke(t185740, NM(188), SITE(117530), t185741, uint32_t(2)); }); });
(void)({ const Value t185742 = c2_78848; ({ const Value t185743[] = {Value(0.0), Value((-y_78855))}; invoke(t185742, NM(187), SITE(117531), t185743, uint32_t(2)); }); });
(void)({ const Value t185744 = g_78862; set(c2_78848, NM(27), t185744, SITE(117532)); t185744; });
(void)({ const Value t185745 = c2_78848; ({ const Value t185746[] = {Value((num(get(T6_78847, NM(477), SITE(117533))) - R6_78861)), Value((y_78855 - R6_78861)), Value((2.0 * R6_78861)), Value(R6_78861)}; invoke(t185745, NM(46), SITE(117534), t185746, uint32_t(4)); }); });
(void)({ const Value t185747 = c2_78848; invoke(t185747, NM(40), SITE(117535), nullptr, uint32_t(0)); });
}
}
Value body3_78859 = ({ const Value t185748[] = {({ const Value t185749[] = {({ const Value t185750[] = {({ const Value t185751 = K2_78845; ({ const Value t185752[] = {get(i_78846, NM(493), SITE(117536))}; invoke(t185751, NM(372), SITE(117537), t185752, uint32_t(1)); }); }), get(L5_78851, NM(579), SITE(117538)), Value(0.3)}; call(mixc18_78850, undefined, t185750, uint32_t(3)); }), (less(get(L5_78851, NM(576), SITE(117540)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L5_78851, NM(104), SITE(117539))), Value(0.35)}; call(mixc18_78850, undefined, t185749, uint32_t(3)); })}; call(css12_78849, undefined, t185748, uint32_t(1)); });
(void)({ const double t185753 = 0.7; set(c2_78848, NM(290), Value(t185753), SITE(117541)); t185753; });
Value win3_78860 = Value(array());
{ double j_78863 = 0.0;
for (; (j_78863 < 22.0); (j_78863 = (j_78863 + 1.0))) {
{
double a2_78864 = ({ double t185756 = ((j_78863 - 11.0) * 46.0); (t185756 + (26.0 * num(({ const Value t185755[] = {Value(1.0), Value(j_78863)}; call(r4_78853, undefined, t185755, uint32_t(2)); })))); }); double mid6_78865 = (1.0 - (std::fabs((j_78863 - 11.0)) / 11.0)); double h4_78866 = ({ double t185759 = (26.0 + (40.0 * num(({ const Value t185757[] = {Value(2.0), Value(j_78863)}; call(r4_78853, undefined, t185757, uint32_t(2)); })))); (t185759 + ((110.0 * mid6_78865) * num(({ const Value t185758[] = {Value(3.0), Value(j_78863)}; call(r4_78853, undefined, t185758, uint32_t(2)); })))); }); double w_78867 = (30.0 + (34.0 * num(({ const Value t185760[] = {Value(4.0), Value(j_78863)}; call(r4_78853, undefined, t185760, uint32_t(2)); }))));
(void)({ const Value t185761 = P15_78856; ({ const Value t185762[] = {Value(a2_78864), Value((-6.0)), Value(w_78867), Value((h4_78866 + 6.0)), body3_78859, Value(false)}; invoke(t185761, NM(476), SITE(117542), t185762, uint32_t(6)); }); });
double k_78868 = Jmax(2.0, double(i32((h4_78866 / 16.0)) | i32(0.0)));
{ double e_78869 = 0.0;
for (; (e_78869 < k_78868); (e_78869 = (e_78869 + 1.0))) {
{ double q2_78870 = 0.0;
for (; (q2_78870 < 3.0); (q2_78870 = (q2_78870 + 1.0))) {
if (less(({ const Value t185765[] = {Value(({ double t185766 = (30.0 + (e_78869 * 3.0)); (t185766 + q2_78870); })), Value(j_78863)}; call(r4_78853, undefined, t185765, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t185767 = win3_78860; ({ const Value t185768[] = {listed({Value((a2_78864 + ((w_78867 * (q2_78870 + 0.5)) / 3.0))), Value(((h4_78866 * (e_78869 + 0.7)) / k_78868)), ({ const Value t185769[] = {Value(5.0), Value(j_78863)}; call(r4_78853, undefined, t185769, uint32_t(2)); })})}; invoke(t185767, NM(2), SITE(117543), t185768, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_78857, Value(0.2), 1) && less(({ const Value t185770[] = {Value(6.0), Value(j_78863)}; call(r4_78853, undefined, t185770, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t185775 = ({ const Value t185771[] = {({ Value t185774 = G.NEON2_2822; element(t185774, ({ Value t185773 = G.COLS2_2857; element(t185773, double(i32((num(({ const Value t185772[] = {Value(7.0), Value(j_78863)}; call(r4_78853, undefined, t185772, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_78857)))}; call(css12_78849, undefined, t185771, uint32_t(2)); }); set(c2_78848, NM(27), t185775, SITE(117544)); t185775; });
(void)({ const Value t185776 = c2_78848; ({ const Value t185777[] = {({ const Value t185778 = P15_78856; ({ const Value t185779[] = {Value(a2_78864)}; invoke(t185778, NM(477), SITE(117545), t185779, uint32_t(1)); }); }), Value((num(({ const Value t185780 = P15_78856; ({ const Value t185781[] = {Value(h4_78866)}; invoke(t185780, NM(560), SITE(117546), t185781, uint32_t(1)); }); })) - 0.6)), Value((w_78867 * m3_78854)), Value(1.3)}; invoke(t185776, NM(46), SITE(117547), t185777, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t185782 = P15_78856; ({ const Value t185783[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_78859, Value(false)}; invoke(t185782, NM(562), SITE(117548), t185783, uint32_t(3)); }); });
(void)({ const Value t185784 = P15_78856; ({ const Value t185785[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t185784, NM(210), SITE(117549), t185785, uint32_t(1)); }); });
(void)({ const Value t185786 = T6_78847; ({ const Value t185787[] = {Value(94.0), Value(302.0)}; invoke(t185786, NM(24), SITE(117550), t185787, uint32_t(2)); }); });
if (less(n3_78857, Value(0.1), 1)) {
{
(void)({ const Value t185789 = ({ const Value t185788[] = {G.WARM12_2819, Value((0.8 * num(n3_78857)))}; call(css12_78849, undefined, t185788, uint32_t(2)); }); set(c2_78848, NM(27), t185789, SITE(117551)); t185789; });
for (Walk t185790(win3_78860); t185790.next();) { const Value t185791 = listOf(t185790.now()); Value a2_78871 = element(t185791, 0.0); Value b_78872 = element(t185791, 1.0); Value q2_78873 = element(t185791, 2.0);
(void)({ const Value t185792 = c2_78848; ({ const Value t185793[] = {({ const Value t185794 = P15_78856; ({ const Value t185795[] = {a2_78871}; invoke(t185794, NM(477), SITE(117552), t185795, uint32_t(1)); }); }), ({ const Value t185796 = P15_78856; ({ const Value t185797[] = {b_78872}; invoke(t185796, NM(560), SITE(117553), t185797, uint32_t(1)); }); }), Value((less(q2_78873, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t185792, NM(46), SITE(117554), t185793, uint32_t(4)); }); });
}
(void)({ const Value t185799 = ({ const Value t185798[] = {G.WHITE11_2818, Value((0.9 * num(n3_78857)))}; call(css12_78849, undefined, t185798, uint32_t(2)); }); set(c2_78848, NM(27), t185799, SITE(117555)); t185799; });
(void)({ const Value t185800 = c2_78848; ({ const Value t185801[] = {({ const Value t185802 = P15_78856; ({ const Value t185803[] = {Value(84.0)}; invoke(t185802, NM(477), SITE(117556), t185803, uint32_t(1)); }); }), ({ const Value t185804 = P15_78856; ({ const Value t185805[] = {Value(246.0)}; invoke(t185804, NM(560), SITE(117557), t185805, uint32_t(1)); }); }), Value((20.0 * m3_78854)), Value(1.4)}; invoke(t185800, NM(46), SITE(117558), t185801, uint32_t(4)); }); });
}
}
(void)({ const Value t185806 = c2_78848; invoke(t185806, NM(119), SITE(117559), nullptr, uint32_t(0)); });
(void)({ const Value t185807 = c2_78848; ({ const Value t185808[] = {({ const Value t185809 = P15_78856; ({ const Value t185810[] = {Value((-330.0))}; invoke(t185809, NM(477), SITE(117560), t185810, uint32_t(1)); }); }), ({ const Value t185811 = P15_78856; ({ const Value t185812[] = {Value(70.0)}; invoke(t185811, NM(560), SITE(117561), t185812, uint32_t(1)); }); }), Value((66.0 * m3_78854)), Value(0.0), Value(G.TAU36_2817)}; invoke(t185807, NM(275), SITE(117562), t185808, uint32_t(5)); }); });
(void)({ const Value t185816 = (less(n3_78857, Value(0.2), 1) ? ({ const Value t185813[] = {({ Value t185815 = G.NEON2_2822; element(t185815, ({ Value t185814 = G.COLS2_2857; element(t185814, Jmod(std::floor((num(time_78852) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_78857)))}; call(css12_78849, undefined, t185813, uint32_t(2)); }) : get(T6_78847, NM(49), SITE(117563))); set(c2_78848, NM(289), t185816, SITE(117564)); t185816; });
(void)({ const double t185817 = 1.0; set(c2_78848, NM(290), Value(t185817), SITE(117565)); t185817; });
(void)({ const Value t185818 = c2_78848; invoke(t185818, NM(291), SITE(117566), nullptr, uint32_t(0)); });
{ double e_78874 = 0.0;
for (; (e_78874 < 6.0); (e_78874 = (e_78874 + 1.0))) {
{
double t_78875 = ({ double t185821 = (num(time_78852) * 0.02); (t185821 + (({ double t185820 = e_78874; (t185820 * G.TAU36_2817); }) / 12.0)); });
(void)({ const Value t185822 = c2_78848; ({ const Value t185823[] = {Value((num(({ const Value t185824 = P15_78856; ({ const Value t185825[] = {Value((-330.0))}; invoke(t185824, NM(477), SITE(117567), t185825, uint32_t(1)); }); })) - ((std::cos(t_78875) * 66.0) * m3_78854))), Value((num(({ const Value t185826 = P15_78856; ({ const Value t185827[] = {Value(70.0)}; invoke(t185826, NM(560), SITE(117568), t185827, uint32_t(1)); }); })) - ((std::sin(t_78875) * 66.0) * m3_78854)))}; invoke(t185822, NM(326), SITE(117569), t185823, uint32_t(2)); }); });
(void)({ const Value t185828 = c2_78848; ({ const Value t185829[] = {add(({ const Value t185830 = P15_78856; ({ const Value t185831[] = {Value((-330.0))}; invoke(t185830, NM(477), SITE(117570), t185831, uint32_t(1)); }); }), Value(((std::cos(t_78875) * 66.0) * m3_78854))), add(({ const Value t185832 = P15_78856; ({ const Value t185833[] = {Value(70.0)}; invoke(t185832, NM(560), SITE(117571), t185833, uint32_t(1)); }); }), Value(((std::sin(t_78875) * 66.0) * m3_78854)))}; invoke(t185828, NM(276), SITE(117572), t185829, uint32_t(2)); }); });
}
} }
(void)({ const Value t185834 = c2_78848; invoke(t185834, NM(35), SITE(117573), nullptr, uint32_t(0)); });
(void)({ const double t185835 = 0.4; set(c2_78848, NM(30), Value(t185835), SITE(117574)); t185835; });
(void)({ const Value t185836 = c2_78848; invoke(t185836, NM(291), SITE(117575), nullptr, uint32_t(0)); });
(void)({ const Value t185837 = c2_78848; invoke(t185837, NM(40), SITE(117576), nullptr, uint32_t(0)); });
(void)({ const Value t185838 = P15_78856; ({ const Value t185839[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t185838, NM(210), SITE(117577), t185839, uint32_t(1)); }); });
if (less(n3_78857, Value(0.4), 1)) {
for (Walk t185840(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t185840.next();) { const Value t185841 = listOf(t185840.now()); Value a2_78876 = element(t185841, 0.0); Value sp_78877 = element(t185841, 1.0);
{
double t_78878 = (std::sin((num(time_78852) * num(sp_78877))) * 0.5); double L1_78879 = (900.0 * m3_78854); Value x_78880 = ({ const Value t185842 = P15_78856; ({ const Value t185843[] = {a2_78876}; invoke(t185842, NM(477), SITE(117578), t185843, uint32_t(1)); }); }); Value y02_78881 = ({ const Value t185844 = P15_78856; ({ const Value t185845[] = {Value(60.0)}; invoke(t185844, NM(560), SITE(117579), t185845, uint32_t(1)); }); }); Value g_78882 = ({ const Value t185846 = c2_78848; ({ const Value t185847[] = {x_78880, y02_78881, add(x_78880, Value((std::sin(t_78878) * L1_78879))), Value((num(y02_78881) - (std::cos(t_78878) * L1_78879)))}; invoke(t185846, NM(301), SITE(117580), t185847, uint32_t(4)); }); });
(void)({ const Value t185848 = g_78882; ({ const Value t185849[] = {Value(0.0), ({ const Value t185850[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_78857)))}; call(css12_78849, undefined, t185850, uint32_t(2)); })}; invoke(t185848, NM(45), SITE(117581), t185849, uint32_t(2)); }); });
(void)({ const Value t185851 = g_78882; ({ const Value t185852[] = {Value(1.0), ({ const Value t185853[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_78849, undefined, t185853, uint32_t(2)); })}; invoke(t185851, NM(45), SITE(117582), t185852, uint32_t(2)); }); });
(void)({ const Value t185854 = g_78882; set(c2_78848, NM(27), t185854, SITE(117583)); t185854; });
(void)({ const Value t185855 = c2_78848; invoke(t185855, NM(119), SITE(117584), nullptr, uint32_t(0)); });
(void)({ const Value t185856 = c2_78848; ({ const Value t185857[] = {x_78880, y02_78881}; invoke(t185856, NM(326), SITE(117585), t185857, uint32_t(2)); }); });
(void)({ const Value t185858 = c2_78848; ({ const Value t185859[] = {add(x_78880, Value((std::sin((t_78878 - 0.03)) * L1_78879))), Value((num(y02_78881) - (std::cos((t_78878 - 0.03)) * L1_78879)))}; invoke(t185858, NM(276), SITE(117586), t185859, uint32_t(2)); }); });
(void)({ const Value t185860 = c2_78848; ({ const Value t185861[] = {add(x_78880, Value((std::sin((t_78878 + 0.03)) * L1_78879))), Value((num(y02_78881) - (std::cos((t_78878 + 0.03)) * L1_78879)))}; invoke(t185860, NM(276), SITE(117587), t185861, uint32_t(2)); }); });
(void)({ const Value t185862 = c2_78848; invoke(t185862, NM(204), SITE(117588), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// planes 90514
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78895 = c[0]; Value i_78896 = c[1]; Value T6_78897 = c[2]; 
const Value t185902 = T6_78897; needObject(t185902); Value r4_78898 = get(t185902, NM(61), SITE(117617)); double n3_78899 = 6.0; Value white2_78900 = ({ const Value t185903 = T6_78897; ({ const Value t185904[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t185903, NM(559), SITE(117618), t185904, uint32_t(1)); }); });
(void)({ const double t185905 = 0.8; set(get(K2_78895, NM(186), SITE(117619)), NM(290), Value(t185905), SITE(117620)); t185905; });
{ double j_78901 = 0.0;
for (; (j_78901 < n3_78899); (j_78901 = (j_78901 + 1.0))) {
{
Value P15_78902 = ({ const Value t185907[] = {K2_78895, ({ Value t185911 = ({ Value t185909 = get(T6_78897, NM(477), SITE(117621)); add(t185909, Value(({ double t185908 = ((j_78901 - (n3_78899 / 2.0)) * 52.0); (t185908 * num(get(T6_78897, NM(302), SITE(117622)))); }))); }); add(t185911, Value((6.0 * num(({ const Value t185910[] = {Value(j_78901)}; call(r4_78898, undefined, t185910, uint32_t(1)); }))))); }), ({ Value t185913 = get(T6_78897, NM(8), SITE(117623)); add(t185913, Value(({ double t185912 = (double(i32(j_78901) & i32(1.0)) * 1.6); (t185912 * num(get(T6_78897, NM(302), SITE(117624)))); }))); }), Value(({ Value t185914 = get(T6_78897, NM(302), SITE(117625)); (num(t185914) * (truthy(double(i32(j_78901) & i32(1.0))) ? 1.06 : 0.98)); })), get(T6_78897, NM(49), SITE(117626))}; call(G.pen4_2825, undefined, t185907, uint32_t(5)); }); double big4_78903 = (less(({ const Value t185915[] = {Value((20.0 + j_78901))}; call(r4_78898, undefined, t185915, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t185916 = P15_78902; ({ const Value t185917[] = {listed({listed({f12883((-3.0), 0.0, big4_78903), f12883((-3.0), 2.2, big4_78903)}), listed({f12883(3.0, 0.0, big4_78903), f12883(3.0, 2.2, big4_78903)}), listed({f12883(14.0, 0.0, big4_78903), f12883(14.0, 2.2, big4_78903)})}), get(T6_78897, NM(49), SITE(117627)), Value(0.9)}; invoke(t185916, NM(210), SITE(117628), t185917, uint32_t(3)); }); });
(void)({ const Value t185918 = P15_78902; ({ const Value t185919[] = {listed({f12883((-19.0), 5.6, big4_78903), f12883((-24.0), 13.0, big4_78903), f12883((-20.4), 13.0, big4_78903), f12883((-14.0), 6.0, big4_78903)}), ({ const Value t185920 = T6_78897; ({ const Value t185921[] = {({ Value t185923 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t185923, double(i32((num(({ const Value t185922[] = {Value((30.0 + j_78901))}; call(r4_78898, undefined, t185922, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t185920, NM(559), SITE(117629), t185921, uint32_t(1)); }); })}; invoke(t185918, NM(562), SITE(117630), t185919, uint32_t(2)); }); });
(void)({ const Value t185924 = P15_78902; ({ const Value t185925[] = {listed({f12883((-21.0), 5.4, big4_78903), f12883((-15.0), 6.0, big4_78903), f12883(15.0, 6.0, big4_78903), f12883(18.4, 4.8, big4_78903), f12883(19.6, 3.6, big4_78903), f12883(17.0, 2.4, big4_78903), f12883((-9.0), 2.2, big4_78903)}), white2_78900}; invoke(t185924, NM(562), SITE(117631), t185925, uint32_t(2)); }); });
(void)({ const Value t185926 = P15_78902; ({ const Value t185927[] = {listed({f12883((-20.0), 5.2, big4_78903), f12883((-25.0), 6.2, big4_78903), f12883((-23.0), 6.4, big4_78903), f12883((-15.0), 5.4, big4_78903)}), white2_78900}; invoke(t185926, NM(562), SITE(117632), t185927, uint32_t(2)); }); });
(void)({ const Value t185928 = P15_78902; ({ const Value t185929[] = {listed({f12883(4.0, 3.0, big4_78903), f12883((-7.0), 2.4, big4_78903), f12883((-9.6), 2.5, big4_78903), f12883((-2.0), 3.2, big4_78903)}), ({ const Value t185930 = T6_78897; ({ const Value t185931[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t185930, NM(559), SITE(117633), t185931, uint32_t(1)); }); })}; invoke(t185928, NM(562), SITE(117634), t185929, uint32_t(2)); }); });
(void)({ const Value t185932 = P15_78902; ({ const Value t185933[] = {Value(((-1.4) * big4_78903)), Value((1.1 * big4_78903)), Value((3.4 * big4_78903)), Value((1.3 * big4_78903)), ({ const Value t185934 = T6_78897; ({ const Value t185935[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t185934, NM(559), SITE(117635), t185935, uint32_t(1)); }); })}; invoke(t185932, NM(476), SITE(117636), t185933, uint32_t(5)); }); });
if (less(get(T6_78897, NM(302), SITE(117637)), Value(0.8), 1)) {
{
(void)({ Value t185939 = get(K2_78895, NM(186), SITE(117639)); ({ const Value t185938 = ({ const Value t185936 = K2_78895; ({ const Value t185937[] = {G.BLACK9_2820, Value(0.34)}; invoke(t185936, NM(555), SITE(117638), t185937, uint32_t(2)); }); }); set(t185939, NM(27), t185938, SITE(117640)); t185938; }); });
{ double e_78907 = (-10.0);
for (; (e_78907 < 14.0); (void)(e_78907 = (e_78907 + 1.7))) {
(void)({ const Value t185941 = get(K2_78895, NM(186), SITE(117641)); ({ const Value t185942[] = {({ const Value t185943 = P15_78902; ({ const Value t185944[] = {Value((e_78907 * big4_78903))}; invoke(t185943, NM(477), SITE(117642), t185944, uint32_t(1)); }); }), ({ const Value t185945 = P15_78902; ({ const Value t185946[] = {Value((4.8 * big4_78903))}; invoke(t185945, NM(560), SITE(117643), t185946, uint32_t(1)); }); }), Value((0.8 * num(get(P15_78902, NM(302), SITE(117644))))), Value((0.7 * num(get(P15_78902, NM(302), SITE(117645)))))}; invoke(t185941, NM(46), SITE(117646), t185942, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// function 91454
Value w12989(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_79480 = c.fn->held_()[0]; const Value r4_79479 = c.fn->held_()[1];  Value X_79481 = c[0]; Value z_79482 = c[1]; Value base11_79483 = c[2]; Value k_79484 = c[3]; Value sd_79485 = c[4]; 
if (less(z_79482, Value(60.0), 0)) {
return base11_79483;
}
Value q2_79486 = ({ const Value t187727[] = {sd_79485, k_79484, Value((num(X_79481) / ((num(z_79482) * 0.3) + 200.0)))}; call(G.noise_269, undefined, t187727, uint32_t(3)); });
return (less(z_79482, Value(3000.0), 0) ? add(base11_79483, Value(({ double t187729 = (num(rough_79480) * num(q2_79486)); (t187729 * num(({ const Value t187728[] = {z_79482, Value(60.0), Value(400.0)}; call(G.ease_267, undefined, t187728, uint32_t(3)); }))); }))) : (less(z_79482, Value(5000.0), 0) ? ({ Value t187732 = add(base11_79483, Value((num(rough_79480) * num(q2_79486)))); add(t187732, Value((14.0 * num(({ const Value t187730[] = {({ const Value t187731[] = {sd_79485, add(k_79484, Value(185.0)), Value((num(X_79481) / 3400.0))}; call(G.noise_269, undefined, t187731, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t187730, uint32_t(3)); }))))); }) : ({ const Value t187733[] = {X_79481, z_79482, base11_79483, k_79484, sd_79485}; call(r4_79479, undefined, t187733, uint32_t(5)); })));
}
// utahjuniper 91546
Value w13010(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187830[] = {Value(6.0), G.utah_2900}; call(G.set5_2894, undefined, t187830, uint32_t(2)); });
}
// atSign 92134
Value w13048(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79724 = c[0]; Value X_79725 = c[1]; 
double i_79726 = Jround(((num(X_79725) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_79725) - (i_79726 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t188070[] = {K2_79724, Value(i_79726)}; call(G.kindOf5_2930, undefined, t188070, uint32_t(2)); }), Value(0.3))));
}
// species 92637
Value w13072(const Call& c) { (void)c;     Value r4_79766 = c[0]; 
return (less(r4_79766, Value(0.74), 0) ? listed({TX(12814), Value(17.0), Value(34.0)}) : (less(r4_79766, Value(0.86), 0) ? listed({TX(537), Value(12.0), Value(24.0)}) : listed({TX(542), Value(0.8), Value(3.6)})));
}
// speedrun 93498
Value w13129(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79998 = c[0]; Value i_79999 = c[1]; Value T6_80000 = c[2]; 
Value P15_80001 = ({ const Value t188494[] = {K2_79998, T6_80000}; call(G.kit3_2978, undefined, t188494, uint32_t(2)); }); Value r4_80002 = get(T6_80000, NM(61), SITE(119249));
if (!truthy(({ const Value t188495[] = {K2_79998}; call(G.day6_2979, undefined, t188495, uint32_t(1)); }))) {
{
(void)({ const Value t188496 = P15_80001; ({ const Value t188497[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t188496, NM(476), SITE(119250), t188497, uint32_t(5)); }); });
(void)({ const Value t188498 = P15_80001; ({ const Value t188499[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_79999, NM(492), SITE(119251))}; invoke(t188498, NM(569), SITE(119252), t188499, uint32_t(9)); }); });
return undefined;
}
}
double w_80003 = 360.0; double u_80004 = Jmod(num(({ double t188501 = (num(get(K2_79998, NM(502), SITE(119253))) * 0.055); add(Value(t188501), ({ const Value t188500[] = {Value(1.0)}; call(r4_80002, undefined, t188500, uint32_t(1)); })); })), 1.0); double d_80005 = (less(({ const Value t188502[] = {Value(2.0)}; call(r4_80002, undefined, t188502, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_80006 = ((d_80005 * ((u_80004 * 2.0) - 1.0)) * w_80003); double al_80007 = ({ Value t188505 = ({ const Value t188503[] = {Value(u_80004), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t188503, uint32_t(3)); }); (num(t188505) * (1.0 - num(({ const Value t188504[] = {Value(u_80004), Value(0.94), Value(1.0)}; call(G.ease_267, undefined, t188504, uint32_t(3)); })))); });
(void)({ const Value t188506 = P15_80001; ({ const Value t188507[] = {listed({listed({listed({Value((-w_80003)), Value((-1.2))}), listed({Value(w_80003), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t188506, NM(210), SITE(119254), t188507, uint32_t(3)); }); });
{ double e_80008 = (-5.0);
for (; (e_80008 < 6.0); (e_80008 = (e_80008 + 1.0))) {
{
(void)({ const Value t188509 = P15_80001; ({ const Value t188510[] = {listed({listed({listed({Value((e_80008 * 60.0)), Value((-1.2))}), listed({Value((e_80008 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t188509, NM(210), SITE(119255), t188510, uint32_t(3)); }); });
(void)({ const Value t188511 = P15_80001; ({ const Value t188512[] = {Value((e_80008 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t188511, NM(476), SITE(119256), t188512, uint32_t(6)); }); });
}
} }
{ double e_80009 = 0.0;
for (; (e_80009 < 3.0); (e_80009 = (e_80009 + 1.0))) {
{
double a2_80010 = ((-26.0) + (e_80009 * 9.0));
(void)({ const Value t188514 = P15_80001; ({ const Value t188515[] = {listed({listed({Value(a2_80010), Value(0.0)}), listed({Value(a2_80010), Value(2.4)}), listed({Value((a2_80010 + 3.0)), Value(4.0)}), listed({Value((a2_80010 + 6.0)), Value(2.4)}), listed({Value((a2_80010 + 6.0)), Value(0.0)})}), ({ Value t188516 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t188516, e_80009); })}; invoke(t188514, NM(562), SITE(119257), t188515, uint32_t(2)); }); });
}
} }
(void)({ const Value t188517 = get(K2_79998, NM(186), SITE(119258)); const Value t188519 = get(t188517, NM(30), SITE(119259)); const double t188520 = (num(t188519) * al_80007); set(t188517, NM(30), Value(t188520), SITE(119260)); t188520; });
{ double e_80011 = 11.0;
for (; (e_80011 > 0.0); (e_80011 = (e_80011 - 1.0))) {
(void)({ Value t188529 = get(K2_79998, NM(186), SITE(119261)); Value t188530 = ({ const Value t188522 = P15_80001; ({ const Value t188523[] = {Value((x_80006 - ((d_80005 * e_80011) * 6.5)))}; invoke(t188522, NM(477), SITE(119262), t188523, uint32_t(1)); }); }); Value t188531 = ({ const Value t188524 = P15_80001; ({ const Value t188525[] = {Value((0.4 + (e_80011 * 0.22)))}; invoke(t188524, NM(560), SITE(119263), t188525, uint32_t(1)); }); }); double t188532 = ({ double t188526 = (0.8 + (e_80011 * 0.34)); (t188526 * num(get(P15_80001, NM(302), SITE(119264)))); }); Value t188533 = ({ const Value t188527 = K2_79998; ({ const Value t188528[] = {get(get(K2_79998, NM(207), SITE(119265)), NM(104), SITE(119266)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K2_79998, NM(207), SITE(119267)), NM(576), SITE(119268))))))}; invoke(t188527, NM(556), SITE(119269), t188528, uint32_t(3)); }); }); double t188534 = (0.4 * (1.0 - (e_80011 / 12.0))); f425(t188529, t188530, t188531, t188532, t188533, Value(t188534), Value(e_80011)); });
} }
(void)({ const Value t188535 = P15_80001; ({ const Value t188536[] = {({ const Value t188537 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t188538[] = {Value(function(w13130, "", 1, {Value(x_80006), Value(d_80005)}, 2))}; invoke(t188537, NM(16), SITE(119270), t188538, uint32_t(1)); }); }), ({ Value t188540 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t188540, double(i32((num(({ const Value t188539[] = {Value(3.0)}; call(r4_80002, undefined, t188539, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t188535, NM(562), SITE(119271), t188536, uint32_t(2)); }); });
(void)({ const Value t188541 = P15_80001; ({ const Value t188542[] = {({ const Value t188543 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t188544[] = {Value(function(w13131, "", 1, {Value(x_80006), Value(d_80005)}, 2))}; invoke(t188543, NM(16), SITE(119272), t188544, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t188541, NM(562), SITE(119273), t188542, uint32_t(2)); }); });
(void)({ const Value t188545 = get(K2_79998, NM(186), SITE(119274)); const Value t188547 = get(t188545, NM(30), SITE(119275)); const double t188548 = (num(t188547) / ({ const double t188549 = al_80007; truthy(t188549) ? t188549 : 1.0; })); set(t188545, NM(30), Value(t188548), SITE(119276)); t188548; });
(void)({ const Value t188550[] = {K2_79998, i_79999, Value((num(get(i_79999, NM(493), SITE(119277))) - 1.0)), listed({listed({Value((-40.0)), TX(1735), element(G.PAINT_2988, 2.0)}), listed({Value(14.0), TX(186), element(G.PAINT_2988, 3.0), Value((-1.0))}), listed({Value(22.0), TX(757), TX(12836), Value(1.0), Value(7.0)})})}; call(G.cars2_2985, undefined, t188550, uint32_t(4)); });
(void)({ const Value t188551[] = {K2_79998, i_79999, Value((num(get(i_79999, NM(493), SITE(119278))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(56), {TX(498), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(56), {TX(1413), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1947), {TX(500), Value(1.0), Value(2.0)})})})}; call(G.people3_2984, undefined, t188551, uint32_t(4)); });
return undefined;
}
// function 93704
Value w13149(const Call& c) { (void)c;     Value a2_80139 = c[0]; Value b_80140 = c[1]; 
return Value(({ Value t188900 = element(b_80140, 1.0); (num(t188900) - num(element(a2_80139, 1.0))); }));
}
// oldsawmill 94266
Value w13198(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80450 = c[0]; Value i_80451 = c[1]; Value T6_80452 = c[2]; 
Value P15_80453 = ({ const Value t189855[] = {K2_80450, T6_80452, made(SHAPE(272), {Value((less(({ const Value t189856 = T6_80452; ({ const Value t189857[] = {Value(1.0)}; invoke(t189856, NM(61), SITE(120082), t189857, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189855, uint32_t(3)); });
(void)({ const Value t189858 = P15_80453; ({ const Value t189859[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t189858, NM(562), SITE(120083), t189859, uint32_t(2)); }); });
(void)({ const Value t189860 = P15_80453; ({ const Value t189861[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t189860, NM(215), SITE(120084), t189861, uint32_t(2)); }); });
(void)({ const Value t189862 = P15_80453; ({ const Value t189863[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t189862, NM(210), SITE(120085), t189863, uint32_t(3)); }); });
(void)({ const Value t189864 = P15_80453; ({ const Value t189865[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t189864, NM(476), SITE(120086), t189865, uint32_t(5)); }); });
(void)({ const Value t189866 = P15_80453; ({ const Value t189867[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t189866, NM(562), SITE(120087), t189867, uint32_t(2)); }); });
(void)({ const Value t189868 = P15_80453; ({ const Value t189869[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t189868, NM(476), SITE(120088), t189869, uint32_t(5)); }); });
(void)({ const Value t189870 = P15_80453; ({ const Value t189871[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t189870, NM(210), SITE(120089), t189871, uint32_t(3)); }); });
{ double e_80454 = 0.0;
for (; (e_80454 < 9.0); (e_80454 = (e_80454 + 1.0))) {
(void)({ const Value t189873 = P15_80453; ({ const Value t189874[] = {Value(({ double t189875 = ((-28.0) + (Jmod(e_80454, 5.0) * 1.5)); (t189875 + ((e_80454 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_80454 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t189873, NM(349), SITE(120090), t189874, uint32_t(4)); }); });
} }
return undefined;
}
// skaters 95382
Value w13322(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81182 = c[0]; Value q2_81183 = c[1]; Value T6_81184 = c[2]; 
Value P15_81185 = f477(K2_81182, T6_81184, undefined);
for (Walk t191697(listed({Value((-1.0)), Value(1.0)})); t191697.next();) { Value d_81187 = t191697.now();
(void)({ const Value t191698 = P15_81185; ({ const Value t191699[] = {({ const Value t191700 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t191701[] = {Value(function(w13323, "", 1, {d_81187}, 2))}; invoke(t191700, NM(16), SITE(121235), t191701, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t191698, NM(562), SITE(121236), t191699, uint32_t(2)); }); });
}
Value g_81186 = ({ const Value t191702[] = {K2_81182, Value(2.1), Value(2.4), ({ const Value t191703 = T6_81184; ({ const Value t191704[] = {Value(1.0)}; invoke(t191703, NM(61), SITE(121237), t191704, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t191702, uint32_t(4)); });
(void)({ const Value t191705 = P15_81185; ({ const Value t191706[] = {listed({listed({listed({Value((num(get(g_81186, NM(7), SITE(121238))) - 0.4)), Value(0.14)}), listed({add(get(g_81186, NM(7), SITE(121239)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T6_81184, NM(302), SITE(121240))))))}; invoke(t191705, NM(210), SITE(121241), t191706, uint32_t(3)); }); });
for (Walk t191707(listed({Value((-0.24)), Value(0.24)})); t191707.next();) { Value a2_81190 = t191707.now();
(void)({ const Value t191708 = P15_81185; ({ const Value t191709[] = {add(get(g_81186, NM(7), SITE(121242)), a2_81190), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t191708, NM(349), SITE(121243), t191709, uint32_t(5)); }); });
}
(void)({ const Value t191710[] = {K2_81182, get(q2_81183, NM(493), SITE(121244)), ({ const Value t191711 = P15_81185; ({ const Value t191712[] = {get(g_81186, NM(7), SITE(121245))}; invoke(t191711, NM(477), SITE(121246), t191712, uint32_t(1)); }); }), ({ const Value t191713 = P15_81185; ({ const Value t191714[] = {Value(0.15)}; invoke(t191713, NM(560), SITE(121247), t191714, uint32_t(1)); }); }), get(q2_81183, NM(495), SITE(121248)), made(SHAPE(1983), {({ const Value t191715 = get(g_81186, NM(370), SITE(121249)); truthy(t191715) ? t191715 : Value(1.0); }), Value(0.88), Value(4.0), TX(2510), TX(1458)})}; call(G.manAt_3005, undefined, t191710, uint32_t(6)); });
(void)({ const Value t191716[] = {K2_81182, q2_81183, Value(5.6), made(SHAPE(1984), {Value((-1.0)), Value(0.85), TX(1320)}), Value(1.0)}; call(G.one7_3004, undefined, t191716, uint32_t(5)); });
(void)({ const Value t191717[] = {K2_81182, q2_81183, Value((-5.4)), made(SHAPE(1978), {Value(1.0), Value(0.86), TX(1074)}), Value(2.0)}; call(G.one7_3004, undefined, t191717, uint32_t(5)); });
return undefined;
}
// all2 97696
Value w13560(const Call& c) { (void)c;     Value P15_82430 = c[0]; 
return Value(less(get(P15_82430, NM(302), SITE(122805)), Value(4.2), 1));
}
// ostriches 98030
Value w13596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82585 = c[0]; Value q2_82586 = c[1]; Value T6_82587 = c[2]; 
if ((less(({ const Value t194691 = T6_82587; ({ const Value t194692[] = {Value(2.0)}; invoke(t194691, NM(61), SITE(122909), t194692, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K2_82585, NM(207), SITE(122910)), NM(576), SITE(122911)), Value(0.3), 1))) {
{
const Value t194696 = listOf(({ Value t194694 = listed({TX(1331), TX(13033), TX(13033)}); Value t194695 = ({ const Value t194693[] = {T6_82587, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194693, uint32_t(4)); }); f2983(K2_82585, q2_82586, T6_82587, t194694, t194695, 4.0, 9.0, 190.0, made(SHAPE(281), {Value(1.0)})); })); Value X_82588 = element(t194696, 0.0); Value dir_82589 = element(t194696, 1.0);
if (less(get(get(K2_82585, NM(501), SITE(122912)), NM(754), SITE(122913)), Value(0.2), 0)) {
(void)({ const Value t194697 = K2_82585; ({ const Value t194698[] = {Value((num(X_82588) - (num(dir_82589) * 1.0))), Value(function(w13597, "", 1, {q2_82586, K2_82585}, 2)), get(q2_82586, NM(493), SITE(122914)), dir_82589, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t194697, NM(899), SITE(122915), t194698, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t194700 = listed({TX(1331), TX(13033)}); f2981(K2_82585, q2_82586, T6_82587, t194700, ({ const Value t194699[] = {T6_82587, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3098, undefined, t194699, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// function 100004
Value w13806(const Call& c) { (void)c;   const Value l_83671 = c.fn->held_()[0]; const Value S44_83670 = c.fn->held_()[1];   
return ({ const Value t197955 = l_83671; ({ const Value t197956[] = {Value(function(w13807, "", 2, {S44_83670}, 2))}; invoke(t197955, NM(21), SITE(125066), t197956, uint32_t(1)); }); });
}
// mats 100328
Value w13855(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83826 = c[0]; 
const Value t198477 = S44_83826; needObject(t198477); Value P15_83827 = get(t198477, NM(876), SITE(125369)); Value mat5_83828 = get(t198477, NM(559), SITE(125370));
{ double e_83829 = 0.0;
for (; (e_83829 < 5.0); (e_83829 = (e_83829 + 1.0))) {
{
double x_83830 = ((-1.8) + (e_83829 * 0.5)); double h4_83831 = (1.5 + (0.3 * num(({ const Value t198479 = S44_83826; ({ const Value t198480[] = {Value((10.0 + e_83829))}; invoke(t198479, NM(61), SITE(125371), t198480, uint32_t(1)); }); }))));
(void)({ const Value t198481 = P15_83827; ({ const Value t198482[] = {listed({listed({Value((x_83830 - 0.17)), Value(0.0)}), listed({Value((x_83830 - 0.13)), Value(h4_83831)}), listed({Value((x_83830 + 0.15)), Value(h4_83831)}), listed({Value((x_83830 + 0.19)), Value(0.0)})}), ({ const Value t198483[] = {({ Value t198485 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t198485, Jmod(num(({ double t198484 = e_83829; add(Value(t198484), get(S44_83826, NM(495), SITE(125372))); })), 4.0)); })}; call(mat5_83828, undefined, t198483, uint32_t(1)); })}; invoke(t198481, NM(562), SITE(125373), t198482, uint32_t(2)); }); });
}
} }
(void)({ const Value t198486 = S44_83826; ({ const Value t198487[] = {Value(function(w13856, "", 0, {P15_83827, mat5_83828, S44_83826}, 2))}; invoke(t198486, NM(233), SITE(125374), t198487, uint32_t(1)); }); });
(void)({ const Value t198488[] = {S44_83826, Value(0.4)}; call(G.seller_3152, undefined, t198488, uint32_t(2)); });
(void)({ const Value t198489[] = {S44_83826, listed({Value(3.0)})}; call(G.buyers_3153, undefined, t198489, uint32_t(2)); });
return undefined;
}
// bark2 100768
Value f13913(double x_84127, double w_84128, double l_84129, double foot8_84130, Value s__84131, Value leafy_84111) { Globals& G = *now_; 
Box* y_84132 = box(Value(0.12));
{ for (; less(y_84132->v, Value(0.9), 0); (void)(y_84132->v = add(y_84132->v, Value(0.01)))) {
if (truthy(({ const Value t199045 = listed({Value(0.0), Value(0.02)}); ({ const Value t199046[] = {Value(function(w13914, "", 1, {leafy_84111, Value(x_84127), Value(l_84129), Value(reinterpret_cast<uint64_t>(y_84132), 0)}, 2))}; invoke(t199045, NM(597), SITE(125650), t199046, uint32_t(1)); }); }))) {
break;
}
} }
return ({ const Value t199047[] = {Value(x_84127), Value(w_84128), add(y_84132->v, Value(0.012)), Value(l_84129), Value(foot8_84130), s__84131, Value(0.6)}; call(G.stemOf_3194, undefined, t199047, uint32_t(7)); });
}
// lantern 102866
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85241 = c[0]; Value q2_85242 = c[1]; Value T6_85243 = c[2]; 
Value P15_85244 = ({ const Value t202155[] = {K2_85241, get(T6_85243, NM(7), SITE(127699)), get(T6_85243, NM(8), SITE(127700)), get(T6_85243, NM(302), SITE(127701)), get(T6_85243, NM(190), SITE(127702))}; call(G.pen5_3174, undefined, t202155, uint32_t(5)); }); Value l_85245 = Value(array()); double k_85246 = double(i32((num(({ const Value t202156 = T6_85243; ({ const Value t202157[] = {Value(1.0)}; invoke(t202156, NM(61), SITE(127703), t202157, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_85247 = 0.0;
for (; (e_85247 <= 12.0); (e_85247 = (e_85247 + 1.0))) {
(void)({ const Value t202159 = l_85245; ({ const Value t202160[] = {listed({Value(((-5.0) + ((e_85247 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_85247 / 12.0) * M_PI)))))})}; invoke(t202159, NM(2), SITE(127704), t202160, uint32_t(1)); }); });
} }
(void)({ const Value t202161 = P15_85244; ({ const Value t202162[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_85245}), get(T6_85243, NM(190), SITE(127705)), Value(0.9)}; invoke(t202161, NM(210), SITE(127706), t202162, uint32_t(3)); }); });
{ double e_85248 = 1.0;
for (; (e_85248 < 12.0); (e_85248 = (e_85248 + 1.0))) {
{
const Value t202164 = listOf(element(l_85245, e_85248)); Value a2_85249 = element(t202164, 0.0); Value b_85250 = element(t202164, 1.0); Value q22_85251 = ({ Value t202166 = G.NEON3_3169; element(t202166, ({ Value t202165 = G.COLS3_3170; element(t202165, Jmod((e_85248 + k_85246), 7.0)); })); }); double y_85252 = ({ double t202168 = (num(b_85250) - 0.38); (t202168 + (0.02 * std::sin(({ double t202167 = (num(get(K2_85241, NM(502), SITE(127707))) * 2.0); (t202167 + e_85248); })))); });
(void)({ const Value t202169[] = {K2_85241, ({ const Value t202170 = P15_85244; ({ const Value t202171[] = {a2_85249}; invoke(t202170, NM(477), SITE(127708), t202171, uint32_t(1)); }); }), ({ const Value t202172 = P15_85244; ({ const Value t202173[] = {Value(y_85252)}; invoke(t202172, NM(560), SITE(127709), t202173, uint32_t(1)); }); }), Value((1.1 * num(get(T6_85243, NM(302), SITE(127710))))), q22_85251, Value((0.4 * num(get(get(K2_85241, NM(207), SITE(127711)), NM(65), SITE(127712)))))}; call(G.glow3_3175, undefined, t202169, uint32_t(6)); });
(void)({ const Value t202174 = get(K2_85241, NM(186), SITE(127713)); invoke(t202174, NM(119), SITE(127714), nullptr, uint32_t(0)); });
(void)({ const Value t202175 = get(K2_85241, NM(186), SITE(127715)); ({ const Value t202176[] = {({ const Value t202177 = P15_85244; ({ const Value t202178[] = {a2_85249}; invoke(t202177, NM(477), SITE(127716), t202178, uint32_t(1)); }); }), ({ const Value t202179 = P15_85244; ({ const Value t202180[] = {Value(y_85252)}; invoke(t202179, NM(560), SITE(127717), t202180, uint32_t(1)); }); }), Value((0.24 * num(get(T6_85243, NM(302), SITE(127718))))), Value((0.3 * num(get(T6_85243, NM(302), SITE(127719))))), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t202175, NM(324), SITE(127720), t202176, uint32_t(7)); }); });
(void)({ Value t202190 = get(K2_85241, NM(186), SITE(127728)); ({ const Value t202189 = ({ const Value t202181 = K2_85241; ({ const Value t202182[] = {({ const Value t202183 = K2_85241; ({ const Value t202184[] = {({ const Value t202185 = get(K2_85241, NM(207), SITE(127721)); ({ const Value t202186[] = {q22_85251}; invoke(t202185, NM(193), SITE(127722), t202186, uint32_t(1)); }); }), ({ const Value t202187 = K2_85241; ({ const Value t202188[] = {q22_85251, G.WHITE14_3164, Value(0.2)}; invoke(t202187, NM(556), SITE(127723), t202188, uint32_t(3)); }); }), get(get(K2_85241, NM(207), SITE(127724)), NM(65), SITE(127725))}; invoke(t202183, NM(556), SITE(127726), t202184, uint32_t(3)); }); }), Value(0.95)}; invoke(t202181, NM(555), SITE(127727), t202182, uint32_t(2)); }); }); set(t202190, NM(27), t202189, SITE(127729)); t202189; }); });
(void)({ const Value t202191 = get(K2_85241, NM(186), SITE(127730)); invoke(t202191, NM(204), SITE(127731), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// faded 106246
Value w14285(const Call& c) { (void)c;     Value K2_86854 = c[0]; Value a2_86855 = c[1]; Value f3_86856 = c[2]; 
Value g_86857 = get(get(K2_86854, NM(186), SITE(130486)), NM(30), SITE(130487));
(void)({ Value t206892 = get(K2_86854, NM(186), SITE(130488)); ({ const double t206891 = (num(g_86857) * num(a2_86855)); set(t206892, NM(30), Value(t206891), SITE(130489)); t206891; }); });
(void)call(f3_86856, undefined, nullptr, uint32_t(0));
(void)({ const Value t206893 = g_86857; set(get(K2_86854, NM(186), SITE(130490)), NM(30), t206893, SITE(130491)); t206893; });
return undefined;
}
// function 107864
Value w14392(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87251 = c.fn->held_()[0]; const Value r4_87254 = c.fn->held_()[1];   
{ double e_87255 = 0.0;
for (; (e_87255 < 4.0); (e_87255 = (e_87255 + 1.0))) {
(void)({ double t207666 = ((-1.3) + (e_87255 * 0.86)); double t207667 = (0.36 + (0.14 * num(({ const Value t207663[] = {Value((20.0 + e_87255))}; call(r4_87254, undefined, t207663, uint32_t(1)); })))); Value t207668 = ({ Value t207665 = G.FRUITS_3355; element(t207665, Jmod(double(i32(num(({ double t207664 = (e_87255 * 3.0); add(Value(t207664), get(S44_87251, NM(495), SITE(130946))); }))) & i32(63.0)), 7.0)); }); f3045(S44_87251, t207666, 0.51, 0.8, t207667, t207668, 4.0, (e_87255 * 7.0)); });
} }
{ double e_87256 = 0.0;
for (; (e_87256 < 3.0); (e_87256 = (e_87256 + 1.0))) {
{
(void)f3047(S44_87251, ((-1.3) + (e_87256 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t207672 = ((-1.3) + (e_87256 * 0.86)); Value t207673 = ({ Value t207671 = G.FRUITS_3355; element(t207671, Jmod(double(i32(num(({ double t207670 = ((e_87256 * 2.0) + 1.0); add(Value(t207670), get(S44_87251, NM(495), SITE(130947))); }))) & i32(63.0)), 7.0)); }); f3045(S44_87251, t207672, 0.22, 0.58, 0.2, t207673, 4.0, ((e_87256 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// function 107914
Value w14398(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87273 = c.fn->held_()[0]; const Value K2_87275 = c.fn->held_()[1]; const Value S44_87272 = c.fn->held_()[2]; const Value mat5_87274 = c.fn->held_()[3];   
(void)({ const Value t207739 = P15_87273; ({ const Value t207740[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t207741 = K2_87275; ({ const Value t207742[] = {({ const Value t207743 = K2_87275; ({ const Value t207744[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t207745 = (num(get(K2_87275, NM(502), SITE(130988))) * 5.0); add(Value(t207745), get(S44_87272, NM(495), SITE(130989))); }))))))}; invoke(t207743, NM(556), SITE(130990), t207744, uint32_t(3)); }); }), Value(0.9)}; invoke(t207741, NM(555), SITE(130991), t207742, uint32_t(2)); }); }), Value(false)}; invoke(t207739, NM(476), SITE(130992), t207740, uint32_t(6)); }); });
{ double e_87276 = 0.0;
for (; (e_87276 < 7.0); (e_87276 = (e_87276 + 1.0))) {
(void)({ const Value t207747 = P15_87273; ({ const Value t207748[] = {listed({listed({listed({Value(((-0.7) + (e_87276 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_87276 * 0.22))), Value(1.5)})})}), ({ const Value t207749[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_87274, undefined, t207749, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S44_87272, NM(302), SITE(130993))))))}; invoke(t207747, NM(210), SITE(130994), t207748, uint32_t(3)); }); });
} }
(void)({ const Value t207750 = S44_87272; ({ const Value t207751[] = {Value(1.6), made(SHAPE(2070), {Value(0.1), TX(1076), Value((-1.0))})}; invoke(t207750, NM(505), SITE(130995), t207751, uint32_t(2)); }); });
(void)({ const Value t207752[] = {S44_87272, Value((-1.9)), Value(3.0), made(SHAPE(272), {Value(1.0)})}; call(G.sit_3357, undefined, t207752, uint32_t(4)); });
return undefined;
}
// each2 108040
Value w14422(const Call& c) { (void)c;     Value K2_87338 = c[0]; Value z_87339 = c[1]; Value G22_87340 = c[2]; Value f3_87341 = c[3]; 
double m3_87342 = ({ Value t207959 = get(K2_87338, NM(116), SITE(131129)); (num(t207959) / num(add(z_87339, get(K2_87338, NM(587), SITE(131130))))); }); Value x02_87343 = ({ const Value t207960 = K2_87338; ({ const Value t207961[] = {get(K2_87338, NM(103), SITE(131131)), z_87339}; invoke(t207960, NM(592), SITE(131132), t207961, uint32_t(2)); }); }); double a2_87344 = (std::floor((({ Value t207962 = get(K2_87338, NM(103), SITE(131133)); (num(t207962) - (((num(x02_87343) - num(get(get(K2_87338, NM(476), SITE(131134)), NM(7), SITE(131135)))) + 60.0) / m3_87342)); }) / num(G22_87340))) - 1.0); double b_87345 = std::ceil((num(({ Value t207963 = get(K2_87338, NM(103), SITE(131136)); add(t207963, Value((((num(get(K2_87338, NM(595), SITE(131137))) - num(x02_87343)) + 60.0) / m3_87342))); })) / num(G22_87340)));
(void)({ const double t207964 = 0.9; set(get(K2_87338, NM(186), SITE(131138)), NM(290), Value(t207964), SITE(131139)); t207964; });
{ double i_87346 = a2_87344;
for (; (i_87346 <= b_87345); (i_87346 = (i_87346 + 1.0))) {
(void)({ const Value t207966[] = {Value(i_87346), Value((i_87346 * num(G22_87340))), Value(m3_87342)}; call(f3_87341, undefined, t207966, uint32_t(3)); });
} }
return undefined;
}
// function 108106
Value w14424(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87347 = c.fn->held_()[0];  Value i_87349 = c[0]; Value X_87350 = c[1]; Value m3_87351 = c[2]; 

if (((!equal(({ const Value t207968[] = {K2_87347, X_87350}; call(G.kind2_3366, undefined, t207968, uint32_t(2)); }), TX(2178)) || !truthy(({ const Value t207969[] = {K2_87347, X_87350, Value(80.0)}; call(G.isTown_3365, undefined, t207969, uint32_t(3)); }))) || less(f14425(0.0, K2_87347, i_87349), Value(0.8), 1))) {
return undefined;
}
Value P15_87353 = ({ const Value t207970[] = {K2_87347, ({ const Value t207971 = K2_87347; ({ const Value t207972[] = {X_87350, Value(84.0)}; invoke(t207971, NM(592), SITE(131140), t207972, uint32_t(2)); }); }), add(({ const Value t207973 = K2_87347; ({ const Value t207974[] = {({ const Value t207975 = get(K2_87347, NM(104), SITE(131141)); ({ const Value t207976[] = {X_87350, Value(84.0)}; invoke(t207975, NM(81), SITE(131142), t207976, uint32_t(2)); }); }), Value(84.0)}; invoke(t207973, NM(593), SITE(131143), t207974, uint32_t(2)); }); }), Value(1.0)), m3_87351, ({ const Value t207977 = K2_87347; ({ const Value t207978[] = {({ const Value t207979 = K2_87347; ({ const Value t207980[] = {get(K2_87347, NM(49), SITE(131144)), get(get(K2_87347, NM(207), SITE(131145)), NM(579), SITE(131146)), Value(0.15)}; invoke(t207979, NM(556), SITE(131147), t207980, uint32_t(3)); }); }), Value(0.6)}; invoke(t207977, NM(555), SITE(131148), t207978, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t207970, uint32_t(5)); }); double fl_87354 = (4.0 + double(i32((Jpow(num(f14425(1.0, K2_87347, i_87349)), 1.6) * 7.0)) | i32(0.0))); double H7_87355 = ((fl_87354 * 3.1) + 1.0); double w_87356 = (4.4 + (1.8 * num(f14425(2.0, K2_87347, i_87349)))); Value mat5_87357 = ({ const Value t207981[] = {K2_87347}; call(G.near6_3171, undefined, t207981, uint32_t(1)); }); Value wall6_87358 = ({ const Value t207982[] = {({ Value t207983 = G.WASH_3222; element(t207983, double(i32((num(f14425(3.0, K2_87347, i_87349)) * 8.0)) | i32(0.0))); })}; call(mat5_87357, undefined, t207982, uint32_t(1)); });
(void)({ const Value t207984 = P15_87353; ({ const Value t207985[] = {Value(0.0), Value(0.0), Value(w_87356), Value(H7_87355), wall6_87358}; invoke(t207984, NM(476), SITE(131149), t207985, uint32_t(5)); }); });
(void)({ const Value t207986 = P15_87353; ({ const Value t207987[] = {Value((-0.1)), Value((H7_87355 - 0.1)), Value((w_87356 + 0.2)), Value(0.5), ({ const Value t207988[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87357, undefined, t207988, uint32_t(1)); })}; invoke(t207986, NM(476), SITE(131150), t207987, uint32_t(5)); }); });
{ double f3_87360 = 3.0;
for (; (f3_87360 < fl_87354); (f3_87360 = (f3_87360 + 1.0))) {
{
double n3_87361 = ((w_87356 > 5.2) ? 3.0 : 2.0); double g_87362 = ((w_87356 - 1.0) / n3_87361);
{ double e_87363 = 0.0;
for (; (e_87363 < n3_87361); (e_87363 = (e_87363 + 1.0))) {
(void)({ const Value t207991 = P15_87353; ({ const Value t207992[] = {Value((0.6 + (e_87363 * g_87362))), Value(((f3_87360 * 3.1) + 0.5)), Value((g_87362 - 0.22)), Value(1.7), ({ const Value t207993[] = {K2_87347, ({ const Value t207994[] = {i_87349, Value(({ double t207995 = (f3_87360 * 5.0); (t207995 + e_87363); })), Value(11.0)}; call(G.hash_268, undefined, t207994, uint32_t(3)); })}; call(G.pane7_3173, undefined, t207993, uint32_t(2)); }), Value(false)}; invoke(t207991, NM(476), SITE(131151), t207992, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t207996 = P15_87353; ({ const Value t207997[] = {({ const Value t207998 = global(NM(122), SITE(131152)); ({ const Value t207999[] = {made(SHAPE(6), {Value(Jmax(0.0, (fl_87354 - 3.0)))}), Value(function(w14426, "", 2, {Value(w_87356)}, 2))}; invoke(t207998, NM(123), SITE(131153), t207999, uint32_t(2)); }); }), ({ const Value t208000[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87357, undefined, t208000, uint32_t(1)); }), Value((0.22 * num(m3_87351)))}; invoke(t207996, NM(210), SITE(131154), t207997, uint32_t(3)); }); });
if (less(f14425(4.0, K2_87347, i_87349), Value(0.6), 0)) {
{
(void)({ const Value t208001 = P15_87353; ({ const Value t208002[] = {Value((w_87356 * 0.5)), Value((H7_87355 + 0.4)), Value(1.6), Value(1.1), ({ const Value t208003[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87357, undefined, t208003, uint32_t(1)); })}; invoke(t208001, NM(476), SITE(131155), t208002, uint32_t(5)); }); });
}
} else {
(void)({ const Value t208004 = P15_87353; ({ const Value t208005[] = {listed({listed({listed({Value(1.0), Value(H7_87355)}), listed({Value(1.0), Value((H7_87355 + 3.6))})}), listed({listed({Value(0.4), Value((H7_87355 + 3.2))}), listed({Value(1.6), Value((H7_87355 + 3.2))})})}), get(P15_87353, NM(190), SITE(131156)), Value(1.0)}; invoke(t208004, NM(210), SITE(131157), t208005, uint32_t(3)); }); });
}
if (less(f14425(5.0, K2_87347, i_87349), Value(0.3), 0)) {
{
(void)({ const Value t208006 = P15_87353; ({ const Value t208007[] = {listed({listed({Value(0.0), Value((H7_87355 + 0.4))}), listed({Value(0.0), Value((H7_87355 + 2.3))}), listed({Value(w_87356), Value((H7_87355 + 2.6))}), listed({Value(w_87356), Value((H7_87355 + 0.4))})}), ({ const Value t208008[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_87357, undefined, t208008, uint32_t(1)); })}; invoke(t208006, NM(562), SITE(131158), t208007, uint32_t(2)); }); });
(void)({ const Value t208009 = P15_87353; ({ const Value t208010[] = {listed({listed({Value((-0.3)), Value((H7_87355 + 2.2))}), listed({Value((-0.3)), Value((H7_87355 + 2.5))}), listed({Value((w_87356 + 0.3)), Value((H7_87355 + 2.9))}), listed({Value((w_87356 + 0.3)), Value((H7_87355 + 2.6))})}), ({ const Value t208011[] = {({ Value t208012 = G.TIN3_3220; element(t208012, double(i32((num(f14425(6.0, K2_87347, i_87349)) * 5.0)) | i32(0.0))); })}; call(mat5_87357, undefined, t208011, uint32_t(1)); })}; invoke(t208009, NM(562), SITE(131159), t208010, uint32_t(2)); }); });
}
}
return undefined;
}
// function 108145
Value w14436(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87376 = c.fn->held_()[0]; const Value i_87382 = c.fn->held_()[1];  Value n3_87385 = c[0]; 
return (equal(n3_87385, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t208046[] = {sd_87376, Value(2101.0), i_87382}; call(G.hash_268, undefined, t208046, uint32_t(3)); }))))) : (equal(n3_87385, Value(7.0)) ? Value(0.9) : ({ const Value t208047[] = {sd_87376, add(Value(2100.0), n3_87385), i_87382}; call(G.hash_268, undefined, t208047, uint32_t(3)); })));
}
// fair 108297
Value w14456(const Call& c) { Globals& G = *now_; (void)c;     Value e_87484 = c[0]; 
return ({ const Value t208342 = ({ const Value t208341[] = {e_87484}; call(G.day12_3383, undefined, t208341, uint32_t(1)); }); !truthy(t208342) ? t208342 : Value(less(get(get(e_87484, NM(501), SITE(131327)), NM(489), SITE(131328)), Value(0.15), 0)); });
}
// function 112898
Value w14801(const Call& c) { (void)c;     const Value t214269 = listOf(c[0]); Value x_89568 = element(t214269, 0.0); Value y_89569 = element(t214269, 1.0); 
return listed({x_89568, Value((num(y_89569) - 3.0))});
}
// sugarmill 112995
Value w14808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89634 = c[0]; Value i_89635 = c[1]; Value T6_89636 = c[2]; 
Value P15_89637 = ({ const Value t214465[] = {K2_89634, T6_89636}; call(G.P04_3484, undefined, t214465, uint32_t(2)); }); const Value t214466 = T6_89636; needObject(t214466); Value mat5_89638 = get(t214466, NM(559), SITE(134916)); Value r4_89639 = get(t214466, NM(61), SITE(134917)); Value m3_89640 = get(t214466, NM(302), SITE(134918)); Value w_89641 = ({ const Value t214467[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_89638, undefined, t214467, uint32_t(1)); }); Value dk_89642 = ({ const Value t214468[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_89638, undefined, t214468, uint32_t(1)); }); Value on14_89643 = ({ const Value t214469[] = {K2_89634}; call(G.season2_3488, undefined, t214469, uint32_t(1)); });
(void)({ const Value t214470 = P15_89637; ({ const Value t214471[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_89641}; invoke(t214470, NM(476), SITE(134919), t214471, uint32_t(5)); }); });
(void)({ const Value t214472 = P15_89637; ({ const Value t214473[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_89642}; invoke(t214472, NM(562), SITE(134920), t214473, uint32_t(2)); }); });
(void)({ const Value t214474 = P15_89637; ({ const Value t214475[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_89641}; invoke(t214474, NM(476), SITE(134921), t214475, uint32_t(5)); }); });
(void)({ const Value t214476 = P15_89637; ({ const Value t214477[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_89642}; invoke(t214476, NM(476), SITE(134922), t214477, uint32_t(5)); }); });
(void)({ const Value t214478 = P15_89637; ({ const Value t214479[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t214480[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_89638, undefined, t214480, uint32_t(1)); })}; invoke(t214478, NM(476), SITE(134923), t214479, uint32_t(5)); }); });
(void)({ const Value t214481 = P15_89637; ({ const Value t214482[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_89642}; invoke(t214481, NM(562), SITE(134924), t214482, uint32_t(2)); }); });
{ double e_89644 = 0.0;
for (; (e_89644 < 14.0); (e_89644 = (e_89644 + 1.0))) {
(void)({ const Value t214484 = P15_89637; ({ const Value t214485[] = {Value(((-66.0) + (e_89644 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t214486[] = {K2_89634, ({ const Value t214487[] = {Value(e_89644)}; call(r4_89639, undefined, t214487, uint32_t(1)); })}; call(G.pane7_3173, undefined, t214486, uint32_t(2)); }), Value(less(m3_89640, Value(1.0), 1))}; invoke(t214484, NM(476), SITE(134925), t214485, uint32_t(6)); }); });
} }
(void)({ const Value t214488[] = {K2_89634, P15_89637, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_89635, NM(492), SITE(134926)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_3493, undefined, t214488, uint32_t(12)); });
for (Walk t214489(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t214489.next();) { const Value t214490 = listOf(t214489.now()); Value x_89645 = element(t214490, 0.0); Value H7_89646 = element(t214490, 1.0);
{
(void)({ const Value t214491 = P15_89637; ({ const Value t214492[] = {listed({listed({Value((num(x_89645) - 1.8)), Value(16.0)}), listed({Value((num(x_89645) - 1.4)), H7_89646}), listed({add(x_89645, Value(1.4)), H7_89646}), listed({add(x_89645, Value(1.8)), Value(16.0)})}), ({ const Value t214493[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_89638, undefined, t214493, uint32_t(1)); })}; invoke(t214491, NM(562), SITE(134927), t214492, uint32_t(2)); }); });
(void)({ const Value t214494 = P15_89637; ({ const Value t214495[] = {Value((num(x_89645) - 1.6)), Value((num(H7_89646) - 4.0)), Value(3.2), Value(2.0), ({ const Value t214496[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_89638, undefined, t214496, uint32_t(1)); }), Value(false)}; invoke(t214494, NM(476), SITE(134928), t214495, uint32_t(6)); }); });
if (less(on14_89643, Value(0.1), 1)) {
{ double e_89647 = 0.0;
for (; (e_89647 < 6.0); (e_89647 = (e_89647 + 1.0))) {
{
Value u_89648 = ({ Value t214498 = get(K2_89634, NM(502), SITE(134929)); double t214499 = e_89647; f417(t214498, 0.05, t214499, Value(6.0), Value((num(x_89645) * 0.01))); });
(void)({ Value t214510 = get(K2_89634, NM(186), SITE(134930)); Value t214511 = ({ Value t214502 = ({ const Value t214500 = P15_89637; ({ const Value t214501[] = {x_89645}; invoke(t214500, NM(477), SITE(134931), t214501, uint32_t(1)); }); }); add(t214502, Value((((num(u_89648) * 34.0) + 2.0) * num(m3_89640)))); }); Value t214512 = ({ const Value t214503 = P15_89637; ({ const Value t214504[] = {({ Value t214505 = add(H7_89646, Value(3.0)); add(t214505, Value((num(u_89648) * 20.0))); })}; invoke(t214503, NM(560), SITE(134932), t214504, uint32_t(1)); }); }); double t214513 = ((2.4 + (8.0 * num(u_89648))) * num(m3_89640)); Value t214514 = ({ const Value t214506 = K2_89634; ({ const Value t214507[] = {get(get(K2_89634, NM(207), SITE(134933)), NM(579), SITE(134934)), G.WHITE18_3476, Value((0.5 * num(get(get(K2_89634, NM(207), SITE(134935)), NM(576), SITE(134936)))))}; invoke(t214506, NM(556), SITE(134937), t214507, uint32_t(3)); }); }); double t214515 = ({ double t214509 = ({ double t214508 = (0.46 * num(on14_89643)); (t214508 * (1.0 - num(u_89648))); }); (t214509 * Jmin(1.0, (num(u_89648) * 8.0))); }); f425(t214510, t214511, t214512, t214513, t214514, Value(t214515), Value(e_89647)); });
}
} }
}
}
}
(void)({ const Value t214516 = P15_89637; ({ const Value t214517[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_89642, Value(Jmax(1.4, (1.4 * num(m3_89640))))}; invoke(t214516, NM(210), SITE(134938), t214517, uint32_t(3)); }); });
(void)({ const Value t214518 = P15_89637; ({ const Value t214519[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t214520[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_89638, undefined, t214520, uint32_t(1)); })}; invoke(t214518, NM(476), SITE(134939), t214519, uint32_t(5)); }); });
(void)({ const Value t214521 = P15_89637; ({ const Value t214522[] = {TX(13476), Value(58.0), Value(5.7), Value(1.7), ({ const Value t214523 = K2_89634; ({ const Value t214524[] = {G.WHITE18_3476, Value(0.95)}; invoke(t214523, NM(555), SITE(134940), t214524, uint32_t(2)); }); })}; invoke(t214521, NM(39), SITE(134941), t214522, uint32_t(5)); }); });
if (less(on14_89643, Value(0.3), 1)) {
{ double e_89649 = 0.0;
for (; (e_89649 < 3.0); (e_89649 = (e_89649 + 1.0))) {
{
double x_89650 = (84.0 + (e_89649 * 17.0));
(void)({ const Value t214526 = P15_89637; ({ const Value t214527[] = {Value((x_89650 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t214528[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_89638, undefined, t214528, uint32_t(1)); })}; invoke(t214526, NM(476), SITE(134942), t214527, uint32_t(5)); }); });
(void)({ const Value t214529 = P15_89637; ({ const Value t214530[] = {listed({listed({Value((x_89650 - 6.0)), Value(4.2)}), listed({Value((x_89650 - 3.0)), Value(5.2)}), listed({Value((x_89650 + 3.0)), Value(5.4)}), listed({Value((x_89650 + 6.0)), Value(4.2)})}), ({ const Value t214531[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_89638, undefined, t214531, uint32_t(1)); })}; invoke(t214529, NM(562), SITE(134943), t214530, uint32_t(2)); }); });
(void)({ const Value t214532 = P15_89637; ({ const Value t214533[] = {Value((x_89650 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t214534[] = {({ Value t214535 = G.SHADE_3417; element(t214535, e_89649); })}; call(mat5_89638, undefined, t214534, uint32_t(1)); })}; invoke(t214532, NM(476), SITE(134944), t214533, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t214536[] = {K2_89634, P15_89637, ({ const Value t214537 = global(NM(122), SITE(134945)); ({ const Value t214538[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14809, "", 2, {}, 2))}; invoke(t214537, NM(123), SITE(134946), t214538, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t214536, uint32_t(6)); });
if (less(get(get(K2_89634, NM(207), SITE(134947)), NM(65), SITE(134948)), Value(0.01), 1)) {
(void)({ const Value t214539[] = {K2_89634, ({ const Value t214540 = P15_89637; ({ const Value t214541[] = {Value(8.0)}; invoke(t214540, NM(477), SITE(134949), t214541, uint32_t(1)); }); }), ({ const Value t214542 = P15_89637; ({ const Value t214543[] = {Value(16.0)}; invoke(t214542, NM(560), SITE(134950), t214543, uint32_t(1)); }); }), Value((40.0 * num(m3_89640))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K2_89634, NM(207), SITE(134951)), NM(65), SITE(134952)))))}; call(G.glow3_3175, undefined, t214539, uint32_t(6)); });
}
return undefined;
}
// function 113538
Value w14865(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90022 = c.fn->held_()[0]; const double dir_90024 = num(c.fn->held_()[1]); const Value u_90025 = c.fn->held_()[2]; const Value K2_90021 = c.fn->held_()[3]; const Value T6_90023 = c.fn->held_()[4]; const Value f3_90027 = c.fn->held_()[5];   
Value X_90028 = ({ Value t215749 = get(q2_90022, NM(103), SITE(135612)); add(t215749, Value((dir_90024 * num(u_90025)))); }); const Value t215751 = listOf(({ const Value t215750[] = {K2_90021, X_90028, get(q2_90022, NM(493), SITE(135613))}; call(G.foot4_3225, undefined, t215750, uint32_t(3)); })); Value x_90029 = element(t215751, 0.0); Value y_90030 = element(t215751, 1.0); Value m3_90031 = element(t215751, 2.0); Value P15_90032 = ({ const Value t215752[] = {K2_90021, x_90029, y_90030, m3_90031, get(T6_90023, NM(190), SITE(135614)), Value(dir_90024)}; call(G.pen5_3174, undefined, t215752, uint32_t(6)); }); Value w_90033 = ({ const Value t215753[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90027, undefined, t215753, uint32_t(1)); }); Value red_90034 = ({ const Value t215754[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_90027, undefined, t215754, uint32_t(1)); });
(void)({ const Value t215755 = K2_90021; ({ const Value t215756[] = {TX(1431), add(X_90028, Value((dir_90024 * 3.4))), get(q2_90022, NM(493), SITE(135615)), made(SHAPE(2131), {Value(dir_90024), Value((num(u_90025) * 1.6)), get(K2_90021, NM(502), SITE(135616)), ({ Value t215757 = listed({TX(11721), TX(12513), TX(12514)}); element(t215757, Jmod(double(i32(num(get(q2_90022, NM(495), SITE(135617)))) & i32(1023.0)), 3.0)); }), TX(1084)})}; invoke(t215755, NM(1152), SITE(135618), t215756, uint32_t(4)); }); });
(void)({ const Value t215758 = P15_90032; ({ const Value t215759[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t215760[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90027, undefined, t215760, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_90031))))}; invoke(t215758, NM(210), SITE(135619), t215759, uint32_t(3)); }); });
(void)({ const Value t215761 = P15_90032; ({ const Value t215762[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_90033}; invoke(t215761, NM(747), SITE(135620), t215762, uint32_t(2)); }); });
(void)({ const Value t215763 = P15_90032; ({ const Value t215764[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_90034, Value(false)}; invoke(t215763, NM(476), SITE(135621), t215764, uint32_t(6)); }); });
(void)({ const Value t215765 = P15_90032; ({ const Value t215766[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t215767[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_90027, undefined, t215767, uint32_t(1)); }), Value(1.2)}; invoke(t215765, NM(210), SITE(135622), t215766, uint32_t(3)); }); });
(void)({ const Value t215768 = P15_90032; ({ const Value t215769[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_90034}; invoke(t215768, NM(562), SITE(135623), t215769, uint32_t(2)); }); });
if (less(m3_90031, Value(4.0), 1)) {
(void)({ const Value t215770 = P15_90032; ({ const Value t215771[] = {listed({({ const Value t215772 = global(NM(122), SITE(135624)); ({ const Value t215773[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14866, "", 2, {}, 2))}; invoke(t215772, NM(123), SITE(135625), t215773, uint32_t(2)); }); })}), w_90033, Value(1.0)}; invoke(t215770, NM(210), SITE(135626), t215771, uint32_t(3)); }); });
}
for (Walk t215774(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t215774.next();) { const Value t215775 = listOf(t215774.now()); Value a__90037 = element(t215775, 0.0); Value r4_90038 = element(t215775, 1.0);
{
const Value t215776 = K2_90021; needObject(t215776); Value c2_90039 = get(t215776, NM(186), SITE(135627));
(void)({ const Value t215777 = c2_90039; invoke(t215777, NM(119), SITE(135628), nullptr, uint32_t(0)); });
(void)({ const Value t215778 = c2_90039; ({ const Value t215779[] = {({ const Value t215780 = P15_90032; ({ const Value t215781[] = {a__90037}; invoke(t215780, NM(477), SITE(135629), t215781, uint32_t(1)); }); }), ({ const Value t215782 = P15_90032; ({ const Value t215783[] = {r4_90038}; invoke(t215782, NM(560), SITE(135630), t215783, uint32_t(1)); }); }), Value((num(r4_90038) * num(m3_90031))), Value(0.0), Value(G.TAU45_3475)}; invoke(t215778, NM(275), SITE(135631), t215779, uint32_t(5)); }); });
(void)({ const Value t215785 = ({ const Value t215784[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_90027, undefined, t215784, uint32_t(1)); }); set(c2_90039, NM(289), t215785, SITE(135632)); t215785; });
(void)({ const double t215786 = Jmax(1.2, (0.09 * num(m3_90031))); set(c2_90039, NM(290), Value(t215786), SITE(135633)); t215786; });
(void)({ const Value t215787 = c2_90039; invoke(t215787, NM(291), SITE(135634), nullptr, uint32_t(0)); });
(void)({ const double t215788 = 0.8; set(c2_90039, NM(290), Value(t215788), SITE(135635)); t215788; });
(void)({ const Value t215789 = c2_90039; invoke(t215789, NM(119), SITE(135636), nullptr, uint32_t(0)); });
{ double e_90040 = 0.0;
for (; (e_90040 < 4.0); (e_90040 = (e_90040 + 1.0))) {
{
double g_90041 = ({ double t215791 = (num(u_90025) / num(r4_90038)); (t215791 + ((e_90040 * M_PI) / 4.0)); });
(void)({ const Value t215792 = c2_90039; ({ const Value t215793[] = {({ const Value t215794 = P15_90032; ({ const Value t215795[] = {Value((num(a__90037) - (std::cos(g_90041) * num(r4_90038))))}; invoke(t215794, NM(477), SITE(135637), t215795, uint32_t(1)); }); }), ({ const Value t215796 = P15_90032; ({ const Value t215797[] = {Value((num(r4_90038) - (std::sin(g_90041) * num(r4_90038))))}; invoke(t215796, NM(560), SITE(135638), t215797, uint32_t(1)); }); })}; invoke(t215792, NM(326), SITE(135639), t215793, uint32_t(2)); }); });
(void)({ const Value t215798 = c2_90039; ({ const Value t215799[] = {({ const Value t215800 = P15_90032; ({ const Value t215801[] = {add(a__90037, Value((std::cos(g_90041) * num(r4_90038))))}; invoke(t215800, NM(477), SITE(135640), t215801, uint32_t(1)); }); }), ({ const Value t215802 = P15_90032; ({ const Value t215803[] = {add(r4_90038, Value((std::sin(g_90041) * num(r4_90038))))}; invoke(t215802, NM(560), SITE(135641), t215803, uint32_t(1)); }); })}; invoke(t215798, NM(276), SITE(135642), t215799, uint32_t(2)); }); });
}
} }
(void)({ const Value t215804 = c2_90039; invoke(t215804, NM(291), SITE(135643), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t215805[] = {K2_90021, P15_90032, Value(0.7), Value(1.24), ({ const Value t215806[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_90027, undefined, t215806, uint32_t(1)); }), ({ const Value t215807[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_90027, undefined, t215807, uint32_t(1)); })}; call(G.body_3494, undefined, t215805, uint32_t(6)); });
(void)({ const Value t215808 = P15_90032; ({ const Value t215809[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t215810[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_90027, undefined, t215810, uint32_t(1)); }), Value(false)}; invoke(t215808, NM(476), SITE(135644), t215809, uint32_t(6)); }); });
(void)({ const Value t215811[] = {K2_90021, P15_90032, Value((-1.5)), Value(1.26), ({ const Value t215812[] = {({ Value t215813 = G.SHADE_3417; element(t215813, Jmod(double(i32(num(get(q2_90022, NM(495), SITE(135645)))) & i32(1023.0)), 6.0)); })}; call(f3_90027, undefined, t215812, uint32_t(1)); }), ({ const Value t215814[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_90027, undefined, t215814, uint32_t(1)); })}; call(G.body_3494, undefined, t215811, uint32_t(6)); });
(void)({ const Value t215815[] = {K2_90021, P15_90032, Value((-0.9)), Value(1.2), ({ const Value t215816[] = {({ Value t215817 = G.SHADE_3417; element(t215817, Jmod((double(i32(num(get(q2_90022, NM(495), SITE(135646)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_90027, undefined, t215816, uint32_t(1)); }), ({ const Value t215818[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90027, undefined, t215818, uint32_t(1)); })}; call(G.body_3494, undefined, t215815, uint32_t(6)); });
(void)({ const Value t215819[] = {K2_90021, P15_90032, listed({listed({Value(1.2), Value(1.7)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t215819, uint32_t(6)); });
return undefined;
}
// r 113854
Value w14897(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90185 = c.fn->held_()[0];  Value n3_90191 = c[0]; 
return ({ const Value t216158[] = {seed2_90185, n3_90191}; call(G.hash_268, undefined, t216158, uint32_t(2)); });
}
// r4 115608
Value f15044(double i_90638, Value sd_90636) { Globals& G = *now_; 
return ({ const Value t216912[] = {sd_90636, Value(61.0), Value(i_90638)}; call(G.hash_268, undefined, t216912, uint32_t(3)); });
}
// campus 116118
Value w15103(const Call& c) { (void)c;     Value r4_91014 = c[0]; 
return Value((9.0 + (4.0 * num(r4_91014))));
}
// orchard 116320
Value w15136(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91132 = c[0]; 
for (Walk t217964(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t217964.next();) { Value x_91133 = t217964.now();
(void)({ const Value t217965 = E2_91132; ({ const Value t217966[] = {x_91133, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_91132, NM(495), SITE(136808)))) & i32(1.0)) * 3.0)))}; invoke(t217965, NM(574), SITE(136809), t217966, uint32_t(5)); }); });
}
(void)({ const Value t217967 = get(E2_91132, NM(876), SITE(136810)); ({ const Value t217968[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t217969 = E2_91132; ({ const Value t217970[] = {G.POST2_3664}; invoke(t217969, NM(178), SITE(136811), t217970, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_91132, NM(302), SITE(136812))))))}; invoke(t217967, NM(210), SITE(136813), t217968, uint32_t(3)); }); });
if (less(get(E2_91132, NM(1132), SITE(136814)), Value(0.3), 1)) {
{
(void)({ const Value t217971 = E2_91132; ({ const Value t217972[] = {Value(1.0), Value(0.95), made(SHAPE(2146), {TX(286), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t217971, NM(425), SITE(136815), t217972, uint32_t(4)); }); });
(void)({ const Value t217973 = E2_91132; ({ const Value t217974[] = {Value(2.0), Value(2.2), made(SHAPE(2148), {TX(1375), TX(178), Value((-1.0)), Value(0.0)})}; invoke(t217973, NM(425), SITE(136816), t217974, uint32_t(3)); }); });
}
}
return undefined;
}
// shed 116529
Value w15159(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91236 = c[0]; 
(void)({ const Value t218248 = E2_91236; ({ const Value t218249[] = {TX(4761), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_91236, NM(495), SITE(137026)))), 3.0))}; invoke(t218248, NM(716), SITE(137027), t218249, uint32_t(6)); }); });
if (less(get(E2_91236, NM(1132), SITE(137028)), Value(0.3), 1)) {
{
(void)({ const Value t218250 = get(E2_91236, NM(876), SITE(137029)); ({ const Value t218251[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218252 = E2_91236; ({ const Value t218253[] = {G.POST2_3664}; invoke(t218252, NM(178), SITE(137030), t218253, uint32_t(1)); }); }), Value(true)}; invoke(t218250, NM(476), SITE(137031), t218251, uint32_t(6)); }); });
(void)({ const Value t218254 = E2_91236; ({ const Value t218255[] = {Value(1.0), Value(2.7), made(SHAPE(2167), {TX(1320), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t218254, NM(425), SITE(137032), t218255, uint32_t(3)); }); });
}
}
return undefined;
}
// landmark 116604
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value sq_91255 = c[0]; Value seed2_91256 = c[1]; Value i_91257 = c[2]; 
double b_91258 = std::floor((num(i_91257) / 40.0)); double k_91259 = (num(i_91257) - (b_91258 * 40.0));
return ({ const Value t218333 = G.ONCE_3673; ({ const Value t218334[] = {Value(function(w15167, "", 2, {sq_91255, Value(k_91259), seed2_91256, Value(b_91258)}, 2))}; invoke(t218333, NM(208), SITE(137087), t218334, uint32_t(1)); }); });
}
// set 118385
Value w15247(const Call& c) { (void)c;      
return Value(true);
}
// gauge 118926
Value w15268(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91528 = c[0]; 
(void)({ const Value t218770[] = {B14_91528, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218770, uint32_t(3)); });
(void)({ const Value t218771 = B14_91528; ({ const Value t218772[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t218771, NM(349), SITE(137397), t218772, uint32_t(5)); }); });
(void)({ const Value t218773 = B14_91528; ({ const Value t218774[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t218773, NM(349), SITE(137398), t218774, uint32_t(4)); }); });
Value c2_91529 = get(B14_91528, NM(186), SITE(137399));
{ double i_91530 = 0.0;
for (; (i_91530 <= 40.0); (i_91530 = (i_91530 + 1.0))) {
{
double a2_91531 = (M_PI * (1.25 - ((1.5 * i_91530) / 40.0))); double r4_91532 = (truthy(Jmod(i_91530, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t218776 = B14_91528; ({ const Value t218777[] = {listed({listed({Value(((-1.6) + (std::cos(a2_91531) * r4_91532))), Value((3.2 + (std::sin(a2_91531) * r4_91532)))}), listed({Value(((-1.6) + (std::cos(a2_91531) * 1.36))), Value((3.2 + (std::sin(a2_91531) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_91530, 5.0)) ? 0.03 : 0.06))}; invoke(t218776, NM(49), SITE(137400), t218777, uint32_t(3)); }); });
}
} }
(void)({ const Value t218778 = c2_91529; invoke(t218778, NM(119), SITE(137401), nullptr, uint32_t(0)); });
(void)({ const Value t218779 = c2_91529; ({ const Value t218780[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t218779, NM(275), SITE(137402), t218780, uint32_t(5)); }); });
(void)({ const Value t218783 = ({ const Value t218781 = B14_91528; ({ const Value t218782[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t218781, NM(806), SITE(137403), t218782, uint32_t(1)); }); }); set(c2_91529, NM(289), t218783, SITE(137404)); t218783; });
(void)({ const double t218784 = 0.12; set(c2_91529, NM(290), Value(t218784), SITE(137405)); t218784; });
(void)({ const Value t218785 = c2_91529; invoke(t218785, NM(291), SITE(137406), nullptr, uint32_t(0)); });
(void)({ const Value t218786 = B14_91528; ({ const Value t218787[] = {TX(13623), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t218786, NM(39), SITE(137407), t218787, uint32_t(5)); }); });
for (Walk t218788(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(13624)}), listed({Value(20.0), TX(13625)}), listed({Value(30.0), TX(13626)}), listed({Value(40.0), TX(13627)})})); t218788.next();) { const Value t218789 = listOf(t218788.now()); Value i_91533 = element(t218789, 0.0); Value t_91534 = element(t218789, 1.0);
{
double a2_91535 = (M_PI * (1.25 - ((1.5 * num(i_91533)) / 40.0)));
(void)({ const Value t218790 = B14_91528; ({ const Value t218791[] = {t_91534, Value(((-1.6) + (std::cos(a2_91535) * 0.9))), Value((3.12 + (std::sin(a2_91535) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t218790, NM(39), SITE(137408), t218791, uint32_t(6)); }); });
}
}
(void)({ const Value t218792 = B14_91528; ({ const Value t218793[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t218792, NM(49), SITE(137409), t218793, uint32_t(3)); }); });
(void)({ const Value t218794 = B14_91528; ({ const Value t218795[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t218794, NM(476), SITE(137410), t218795, uint32_t(6)); }); });
for (Walk t218796(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t218796.next();) { const Value t218797 = listOf(t218796.now()); Value x_91536 = element(t218797, 0.0); Value y_91537 = element(t218797, 1.0);
(void)({ const Value t218798 = B14_91528; ({ const Value t218799[] = {x_91536, y_91537, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t218798, NM(349), SITE(137411), t218799, uint32_t(5)); }); });
}
{ double e_91538 = 0.0;
for (; (e_91538 < 5.0); (e_91538 = (e_91538 + 1.0))) {
(void)({ const Value t218801 = B14_91528; ({ const Value t218802[] = {Value((1.95 + (e_91538 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t218803 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t218803, Jmod(e_91538, 3.0)); })}; invoke(t218801, NM(476), SITE(137412), t218802, uint32_t(5)); }); });
} }
(void)({ const Value t218804 = B14_91528; ({ const Value t218805[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t218804, NM(476), SITE(137413), t218805, uint32_t(5)); }); });
(void)({ const Value t218806[] = {B14_91528, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe2_3766, undefined, t218806, uint32_t(4)); });
(void)({ const Value t218807[] = {B14_91528, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218807, uint32_t(2)); });
return undefined;
}
// function 121714
Value w15456(const Call& c) { Globals& G = *now_; (void)c;     Value o_92612 = c[0]; Value w_92613 = c[1]; Value s2_92614 = c[2]; 
for (Walk t221695(G.NONE3_3882); t221695.next();) { Value k_92615 = t221695.now();
if (equal(Value(kindOf(element(o_92612, k_92615))), TX(1960))) {
(void)({ const double t221696 = 0.0; put(o_92612, k_92615, Value(t221696)); t221696; });
}
}
(void)({ const bool t221697 = false; set(o_92612, NM(561), Value(t221697), SITE(139085)); t221697; });
(void)({ const double t221698 = 4000000.0; set(o_92612, NM(531), Value(t221698), SITE(139086)); t221698; });
(void)({ const Value t221700 = ({ const Value t221699[] = {w_92613, s2_92614}; call(G.roofOver_3609, undefined, t221699, uint32_t(2)); }); set(o_92612, NM(565), t221700, SITE(139087)); t221700; });
(void)({ const bool t221701 = !!truthy(get(o_92612, NM(565), SITE(139088))); set(o_92612, NM(756), Value(t221701), SITE(139089)); t221701; });
return undefined;
}
// higan 121754
Value w15466(const Call& c) { Globals& G = *now_; (void)c;     Value d_92643 = c[0]; 
return ({ const Value t221729[] = {d_92643, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3896, undefined, t221729, uint32_t(5)); });
}
// wisteria 121757
Value w15469(const Call& c) { Globals& G = *now_; (void)c;     Value d_92646 = c[0]; 
return ({ const Value t221732[] = {d_92646, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3896, undefined, t221732, uint32_t(5)); });
}
// koi 121762
Value w15474(const Call& c) { (void)c;     Value d_92651 = c[0]; 
return Value((less(d_92651, Value(104.0), 1) && less(d_92651, Value(127.0), 0)));
}
// function 121915
Value w15500(const Call& c) { Globals& G = *now_; (void)c;   const Value x_92765 = c.fn->held_()[0]; const Value W9_92774 = c.fn->held_()[1]; const Value R6_92776 = c.fn->held_()[2]; const Value y_92767 = c.fn->held_()[3]; const Value h4_92768 = c.fn->held_()[4];  Value u_92796 = c[0]; 
return listed({listed({Value((num(x_92765) - num(({ const Value t222014[] = {W9_92774, R6_92776, u_92796}; call(G.mix3_265, undefined, t222014, uint32_t(3)); })))), add(y_92767, Value(((num(h4_92768) * num(u_92796)) * 0.96)))}), listed({add(x_92765, ({ const Value t222015[] = {W9_92774, R6_92776, u_92796}; call(G.mix3_265, undefined, t222015, uint32_t(3)); })), add(y_92767, Value(((num(h4_92768) * num(u_92796)) * 0.96)))})});
}
// function 121969
Value w15509(const Call& c) { Globals& G = *now_; (void)c;   const Value o_92855 = c.fn->held_()[0];  Value K3_92856 = c[0]; Value P16_92857 = c[1]; 
return ({ Arr* t222125 = array(3); t222125->push(K3_92856); t222125->push(P16_92857); spread(t222125, o_92855); const Value t222125r = call(G.curtain_3919, undefined, t222125->a, uint32_t(t222125->n)); keep(t222125); t222125r; });
}
// function 122198
Value w15544(const Call& c) { (void)c;   const Value mid6_93055 = c.fn->held_()[0];  Value a3_93061 = c[0]; Value b_93062 = c[1]; 
return Value(({ double t222477 = std::fabs((num(get(a3_93061, NM(103), SITE(139431))) - num(mid6_93055))); (t222477 - std::fabs((num(get(b_93062, NM(103), SITE(139432))) - num(mid6_93055)))); }));
}
// steam 122618
Value w15546(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93068 = c[0]; Value P15_93069 = c[1]; Value a2_93070 = c[2]; Value b_93071 = c[3]; Value w_93072 = c[4]; Value h4_93073 = c[5]; Value t222491 = c[6]; if (t222491.undef()) t222491 = Value(1.0); Value k_93074 = t222491; Value t222492 = c[7]; if (t222492.undef()) t222492 = Value(0.0); Value seed2_93075 = t222492; Value t222493 = c[8]; if (t222493.undef()) t222493 = null; Value q2_93076 = t222493; 
const Value t222494 = K2_93068; needObject(t222494); Value c2_93077 = get(t222494, NM(186), SITE(139436)); double n3_93078 = 8.0; Value wind_93079 = ({ const Value t222495[] = {Value((num(({ const Value t222500 = ({ const Value t222499 = ({ Value t222497; t222497 = ({ const Value t222498 = get(get(K2_93068, NM(501), SITE(139437)), NM(578), SITE(139438)); if (t222498.none()) goto L222496; get(t222498, NM(1110), SITE(139439)); }); L222496: t222497; }); !t222499.none() ? t222499 : get(get(K2_93068, NM(501), SITE(139440)), NM(578), SITE(139441)); }); !t222500.none() ? t222500 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_264, undefined, t222495, uint32_t(3)); }); Value col_93080 = ({ const Value t222503 = q2_93076; truthy(t222503) ? t222503 : ({ const Value t222501 = K2_93068; ({ const Value t222502[] = {get(get(K2_93068, NM(207), SITE(139442)), NM(579), SITE(139443)), G.WHITE25_3884, Value((0.25 + (0.5 * num(get(get(K2_93068, NM(207), SITE(139444)), NM(576), SITE(139445))))))}; invoke(t222501, NM(556), SITE(139446), t222502, uint32_t(3)); }); }); });
if (truthy(({ const Value t222504[] = {c2_93077, ({ const Value t222505 = P15_93069; ({ const Value t222506[] = {a2_93070}; invoke(t222505, NM(477), SITE(139447), t222506, uint32_t(1)); }); }), ({ const Value t222507 = P15_93069; ({ const Value t222508[] = {b_93071}; invoke(t222507, NM(560), SITE(139448), t222508, uint32_t(1)); }); }), Value(({ Value t222513 = ({ const Value t222509 = P15_93069; ({ const Value t222510[] = {add(a2_93070, Value(((0.7 * num(h4_93073)) * num(wind_93079))))}; invoke(t222509, NM(477), SITE(139449), t222510, uint32_t(1)); }); }); (num(t222513) - num(({ const Value t222511 = P15_93069; ({ const Value t222512[] = {a2_93070}; invoke(t222511, NM(477), SITE(139450), t222512, uint32_t(1)); }); }))); })), Value(({ Value t222518 = ({ const Value t222514 = P15_93069; ({ const Value t222515[] = {add(b_93071, h4_93073)}; invoke(t222514, NM(560), SITE(139451), t222515, uint32_t(1)); }); }); (num(t222518) - num(({ const Value t222516 = P15_93069; ({ const Value t222517[] = {b_93071}; invoke(t222516, NM(560), SITE(139452), t222517, uint32_t(1)); }); }))); })), Value(({ double t222519 = (num(w_93072) * 0.5); (t222519 * num(get(P15_93069, NM(302), SITE(139453)))); })), Value(({ double t222520 = (num(w_93072) * 2.0); (t222520 * num(get(P15_93069, NM(302), SITE(139454)))); })), col_93080, Value((0.5 * num(k_93074)))}; call(G.source_1114, undefined, t222504, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_93072) * num(get(P15_93069, NM(302), SITE(139455)))) < 0.8)) {
return undefined;
}
{ double e_93081 = 0.0;
for (; (e_93081 < n3_93078); (e_93081 = (e_93081 + 1.0))) {
{
Value u_93082 = ({ Value t222522 = get(K2_93068, NM(502), SITE(139456)); double t222523 = e_93081; f417(t222522, 0.09, t222523, Value(n3_93078), Value((num(seed2_93075) * 0.37))); }); double al_93083 = ({ double t222526 = ({ double t222524 = (0.34 * num(k_93074)); (t222524 * Jpow((1.0 - num(u_93082)), 1.4)); }); (t222526 * num(({ const Value t222525[] = {u_93082, Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t222525, uint32_t(3)); }))); });
if ((al_93083 < 0.01)) {
continue;
}
double r4_93084 = ({ double t222527 = (num(w_93072) * (0.5 + (1.5 * num(u_93082)))); (t222527 * num(get(P15_93069, NM(302), SITE(139457)))); }); Value x_93085 = ({ const Value t222528 = P15_93069; ({ const Value t222529[] = {({ Value t222534 = ({ Value t222531 = add(a2_93070, Value((((num(({ const Value t222530[] = {seed2_93075, Value(e_93081)}; call(G.hash_268, undefined, t222530, uint32_t(2)); })) - 0.5) * num(w_93072)) * 0.5))); add(t222531, Value((((num(u_93082) * num(u_93082)) * num(h4_93073)) * num(wind_93079)))); }); add(t222534, Value(({ double t222533 = (0.3 * num(w_93072)); (t222533 * std::sin(({ double t222532 = (num(u_93082) * 5.0); (t222532 + e_93081); }))); }))); })}; invoke(t222528, NM(477), SITE(139458), t222529, uint32_t(1)); }); }); Value y_93086 = ({ const Value t222535 = P15_93069; ({ const Value t222536[] = {add(b_93071, Value((num(u_93082) * num(h4_93073))))}; invoke(t222535, NM(560), SITE(139459), t222536, uint32_t(1)); }); }); Value g_93087 = ({ const Value t222537 = c2_93077; ({ const Value t222538[] = {x_93085, y_93086, Value(0.0), x_93085, y_93086, Value(r4_93084)}; invoke(t222537, NM(44), SITE(139460), t222538, uint32_t(6)); }); });
(void)({ const Value t222539 = g_93087; ({ const Value t222540[] = {Value(0.0), ({ const Value t222541 = K2_93068; ({ const Value t222542[] = {col_93080, Value(al_93083)}; invoke(t222541, NM(555), SITE(139461), t222542, uint32_t(2)); }); })}; invoke(t222539, NM(45), SITE(139462), t222540, uint32_t(2)); }); });
(void)({ const Value t222543 = g_93087; ({ const Value t222544[] = {Value(0.5), ({ const Value t222545 = K2_93068; ({ const Value t222546[] = {col_93080, Value((al_93083 * 0.55))}; invoke(t222545, NM(555), SITE(139463), t222546, uint32_t(2)); }); })}; invoke(t222543, NM(45), SITE(139464), t222544, uint32_t(2)); }); });
(void)({ const Value t222547 = g_93087; ({ const Value t222548[] = {Value(1.0), ({ const Value t222549 = K2_93068; ({ const Value t222550[] = {col_93080, Value(0.0)}; invoke(t222549, NM(555), SITE(139465), t222550, uint32_t(2)); }); })}; invoke(t222547, NM(45), SITE(139466), t222548, uint32_t(2)); }); });
(void)({ const Value t222551 = g_93087; set(c2_93077, NM(27), t222551, SITE(139467)); t222551; });
(void)({ const Value t222552 = c2_93077; ({ const Value t222553[] = {Value((num(x_93085) - r4_93084)), Value((num(y_93086) - r4_93084)), Value((2.0 * r4_93084)), Value((2.0 * r4_93084))}; invoke(t222552, NM(46), SITE(139468), t222553, uint32_t(4)); }); });
}
} }
return undefined;
}
// q2 122766
double f15570(double z_93230) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t222731[] = {Value(z_93230)}; call(G.clamp4_264, undefined, t222731, uint32_t(1)); }))));
}
// function 123343
Value w15587(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93277 = c.fn->held_()[0]; const Value P15_93278 = c.fn->held_()[1]; const Value G22_93281 = c.fn->held_()[2]; const double n3_93284 = num(c.fn->held_()[3]); const Value X_93282 = c.fn->held_()[4];   
return ({ const Value t222786[] = {K2_93277, P15_93278, Value(0.0), Value((num(G22_93281) * 0.5)), Value(n3_93284), X_93282}; call(G.oldshop_3985, undefined, t222786, uint32_t(6)); });
}
// squidboats 125409
Value w15681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93925 = c[0]; Value i_93926 = c[1]; Value T6_93927 = c[2]; 
const Value t224430 = K2_93925; needObject(t224430); Value L5_93928 = get(t224430, NM(207), SITE(140432)); Value y_93929 = ({ const Value t224431 = K2_93925; ({ const Value t224432[] = {Value(0.0), get(i_93926, NM(493), SITE(140433))}; invoke(t224431, NM(593), SITE(140434), t224432, uint32_t(2)); }); }); double n3_93930 = 7.0;
{ double e_93931 = 0.0;
for (; (e_93931 < n3_93930); (e_93931 = (e_93931 + 1.0))) {
{
Value x_93932 = ({ Value t224438 = get(T6_93927, NM(477), SITE(140435)); add(t224438, Value(({ double t224437 = ({ double t224436 = ((e_93931 - (n3_93930 / 2.0)) * 230.0); (t224436 + (170.0 * num(({ const Value t224434 = T6_93927; ({ const Value t224435[] = {Value(e_93931)}; invoke(t224434, NM(61), SITE(140436), t224435, uint32_t(1)); }); })))); }); (t224437 * num(get(T6_93927, NM(302), SITE(140437)))); }))); });
if (less(({ const Value t224439[] = {K2_93925}; call(G.eve3_3904, undefined, t224439, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t224443 = get(K2_93925, NM(186), SITE(140439)); ({ const Value t224442 = ({ const Value t224440 = T6_93927; ({ const Value t224441[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t224440, NM(559), SITE(140438), t224441, uint32_t(1)); }); }); set(t224443, NM(27), t224442, SITE(140440)); t224442; }); });
(void)({ const Value t224444 = get(K2_93925, NM(186), SITE(140441)); ({ const Value t224445[] = {Value((num(x_93932) - 2.6)), Value((num(y_93929) - 1.8)), Value(5.2), Value(1.8)}; invoke(t224444, NM(46), SITE(140442), t224445, uint32_t(4)); }); });
}
}
if (less(({ const Value t224446[] = {K2_93925}; call(G.eve3_3904, undefined, t224446, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t224447[] = {K2_93925, x_93932, Value((num(y_93929) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t224448[] = {K2_93925}; call(G.eve3_3904, undefined, t224448, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t224447, uint32_t(6)); });
(void)({ Value t224453 = get(K2_93925, NM(186), SITE(140444)); ({ const Value t224452 = ({ const Value t224449 = K2_93925; ({ const Value t224450[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t224451[] = {K2_93925}; call(G.eve3_3904, undefined, t224451, uint32_t(1)); })}; invoke(t224449, NM(555), SITE(140443), t224450, uint32_t(2)); }); }); set(t224453, NM(27), t224452, SITE(140445)); t224452; }); });
(void)({ const Value t224454 = get(K2_93925, NM(186), SITE(140446)); ({ const Value t224455[] = {Value((num(x_93932) - 2.4)), Value((num(y_93929) - 2.8)), Value(4.8), Value(1.4)}; invoke(t224454, NM(46), SITE(140447), t224455, uint32_t(4)); }); });
(void)({ Value t224460 = get(K2_93925, NM(186), SITE(140449)); ({ const Value t224459 = ({ const Value t224456 = K2_93925; ({ const Value t224457[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t224458[] = {K2_93925}; call(G.eve3_3904, undefined, t224458, uint32_t(1)); }))))}; invoke(t224456, NM(555), SITE(140448), t224457, uint32_t(2)); }); }); set(t224460, NM(27), t224459, SITE(140450)); t224459; }); });
(void)({ const Value t224461 = get(K2_93925, NM(186), SITE(140451)); ({ const Value t224462[] = {Value((num(x_93932) - 1.2)), y_93929, Value(2.4), Value(5.0)}; invoke(t224461, NM(46), SITE(140452), t224462, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// add8 126004
Value w15724(const Call& c) { Globals& G = *now_; (void)c;     Value o_94245 = c[0]; 
for (Keys t225328(o_94245); t225328.next();) { Value k_94246 = t225328.now();
(void)({ const Value t225330 = G.BEASTS_1948; const Value t225331 = k_94246; Value t225329 = element(t225330, t225331); if (!truthy(t225329)) { t225329 = ({ const Value t225332[] = {element(o_94245, k_94246)}; call(G.P28_4048, undefined, t225332, uint32_t(1)); }); put(t225330, t225331, t225329); } t225329; });
}
return undefined;
}
// function 126019
Value w15727(const Call& c) { (void)c;   const Value q2_94257 = c.fn->held_()[0];  Value e_94258 = c[0]; 
return ({ const Value t225351[] = {({ const Value t225352 = q2_94257; ({ const Value t225353[] = {e_94258, add(e_94258, Value(2.0))}; invoke(t225352, NM(74), SITE(140904), t225353, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(140903)), undefined, t225351, uint32_t(2)); });
}
// function 126557
Value w15793(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94660 = c.fn->held_()[0]; const Value q2_94661 = c.fn->held_()[1]; const Value T6_94662 = c.fn->held_()[2];  Value X_94663 = c[0]; Value d_94664 = c[1]; Value u_94665 = c[2]; 
(void)({ const Value t226490 = K2_94660; ({ const Value t226491[] = {X_94663, get(q2_94661, NM(493), SITE(141554)), ({ Obj* t226492 = object(8); copyInto(t226492, ({ const Value t226493 = K2_94660; ({ const Value t226494[] = {get(q2_94661, NM(495), SITE(141555))}; invoke(t226493, NM(631), SITE(141556), t226494, uint32_t(1)); }); })); t226492->put(NM(460), ({ Value t226495 = listed({TX(13767), TX(13768), TX(13769)}); element(t226495, double(i32(Jmod(num(get(q2_94661, NM(495), SITE(141557))), 3.0)) | i32(0.0))); })); t226492->put(NM(258), TX(2166)); t226492->put(NM(297), Value(1.0)); t226492->put(NM(469), ({ Value t226496 = listed({TX(13767), TX(13768), TX(13769)}); element(t226496, double(i32(Jmod(num(get(q2_94661, NM(495), SITE(141558))), 3.0)) | i32(0.0))); })); t226492->put(NM(361), TX(501)); t226492->put(NM(496), ({ const Value t226497[] = {u_94665}; call(G.step3_4056, undefined, t226497, uint32_t(1)); })); t226492->put(NM(370), d_94664); Value{t226492}; })}; invoke(t226490, NM(505), SITE(141559), t226491, uint32_t(3)); }); });
Value P15_94666 = ({ const Value t226498[] = {K2_94660, ({ const Value t226499 = K2_94660; ({ const Value t226500[] = {X_94663, get(q2_94661, NM(493), SITE(141560))}; invoke(t226499, NM(592), SITE(141561), t226500, uint32_t(2)); }); }), ({ const Value t226501 = K2_94660; ({ const Value t226502[] = {({ const Value t226503 = get(K2_94660, NM(500), SITE(141562)); ({ const Value t226504[] = {X_94663}; invoke(t226503, NM(42), SITE(141563), t226504, uint32_t(1)); }); }), get(q2_94661, NM(493), SITE(141564))}; invoke(t226501, NM(593), SITE(141565), t226502, uint32_t(2)); }); }), get(T6_94662, NM(302), SITE(141566)), get(T6_94662, NM(190), SITE(141567)), d_94664}; call(G.pen6_3895, undefined, t226498, uint32_t(6)); }); Value f3_94667 = ({ const Value t226505[] = {K2_94660}; call(G.near6_3171, undefined, t226505, uint32_t(1)); });
(void)({ const Value t226506 = P15_94666; ({ const Value t226507[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t226508[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_94667, undefined, t226508, uint32_t(1)); }), Value(1.4)}; invoke(t226506, NM(210), SITE(141568), t226507, uint32_t(3)); }); });
{ double e_94668 = 0.0;
for (; (e_94668 < 3.0); (e_94668 = (e_94668 + 1.0))) {
(void)({ const Value t226510 = P15_94666; ({ const Value t226511[] = {Value(0.56), Value((0.2 + (e_94668 * 0.36))), Value((0.66 - (0.1 * double(i32(e_94668) & i32(1.0))))), Value(0.34), ({ const Value t226512[] = {({ const Value t226513[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t226514[] = {get(q2_94661, NM(495), SITE(141569)), Value(e_94668)}; call(G.hash_268, undefined, t226514, uint32_t(2)); })}; call(G.rgb9_3899, undefined, t226513, uint32_t(3)); })}; call(f3_94667, undefined, t226512, uint32_t(1)); })}; invoke(t226510, NM(476), SITE(141570), t226511, uint32_t(5)); }); });
} }
(void)({ const Value t226515 = P15_94666; ({ const Value t226516[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t226517[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94667, undefined, t226517, uint32_t(1)); }), Value(false)}; invoke(t226515, NM(349), SITE(141571), t226516, uint32_t(5)); }); });
(void)({ const Value t226518 = P15_94666; ({ const Value t226519[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t226520[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94667, undefined, t226520, uint32_t(1)); }), Value(false)}; invoke(t226518, NM(349), SITE(141572), t226519, uint32_t(5)); }); });
return undefined;
}
// function 127584
Value w15908(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_95286 = c.fn->held_()[0]; const Value X_95282 = c.fn->held_()[1];  Value q2_95293 = c[0]; 
return ({ const Value t228054[] = {({ const Value t228055[] = {sd_95286, Value(610.0), Value((num(add(X_95282, q2_95293)) / 1300.0))}; call(G.noise_269, undefined, t228055, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_267, undefined, t228054, uint32_t(3)); });
}
// steer2 128262
Value w15933(const Call& c) { Globals& G = *now_; (void)c;     Value a0_95329 = c[0]; Value want_95330 = c[1]; Value was_95331 = c[2]; 
return ({ const Value t228088[] = {({ double t228091 = ({ double t228089 = (num(want_95330) - num(was_95331)); (t228089 / G.STEP9_4130); }); add(Value(t228091), ({ const Value t228090[] = {Value(((num(was_95331) - num(a0_95329)) * 0.004)), Value((-0.002)), Value(0.002)}; call(G.clamp4_264, undefined, t228090, uint32_t(3)); })); }), Value((-G.SHARP3_4137)), Value(G.SHARP3_4137)}; call(G.clamp4_264, undefined, t228088, uint32_t(3)); });
}
// function 128885
Value w16008(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_95699 = c.fn->held_()[0]; const double n3_95701 = num(c.fn->held_()[1]); const double z_95700 = num(c.fn->held_()[2]); const Value q2_95698 = c.fn->held_()[3]; const double high4_95703 = num(c.fn->held_()[4]); const double k_95704 = num(c.fn->held_()[5]);  Value K2_95707 = c[0]; 
(void)eraseName(c2_95699, NM(121));
Value land2_95708 = get(K2_95707, NM(104), SITE(143016)); Value keep4_95709 = get(land2_95708, NM(1109), SITE(143017)); Value slot_95710 = element(get(K2_95707, NM(1484), SITE(143018)), n3_95701); double i0_95711 = Jround((num(get(K2_95707, NM(103), SITE(143019))) / num(slot_95710))); Value id_95712 = ({ const Value t228884[] = {Value(512.0)}; construct(global(NM(1403), SITE(143020)), t228884, uint32_t(1)); }); Value v_95713 = ({ const Value t228886 = ({ const Value t228885[] = {Value(512.0)}; construct(global(NM(122), SITE(143021)), t228885, uint32_t(1)); }); ({ const Value t228887[] = {null}; invoke(t228886, NM(204), SITE(143022), t228887, uint32_t(1)); }); });
{ double i_95725 = (i0_95711 - 256.0);
for (; (i_95725 < (i0_95711 + 256.0)); (i_95725 = (i_95725 + 1.0))) {
(void)({ double t228890 = double(i32(i_95725) & i32(511.0)); ({ const double t228889 = i_95725; put(id_95712, Value(t228890), Value(t228889)); t228889; }); });
} }
Value H7_95714 = ({ const Value t228891 = land2_95708; ({ const Value t228892[] = {get(K2_95707, NM(103), SITE(143023)), Value(z_95700)}; invoke(t228891, NM(81), SITE(143024), t228892, uint32_t(2)); }); });
(void)({ const Value t228893 = made(SHAPE(469), {get(K2_95707, NM(103), SITE(143025)), H7_95714, get(q2_95698, NM(91), SITE(143026)), Value(high4_95703), Value((num(add(get(q2_95698, NM(1128), SITE(143027)), Value(0.5))) / 4.0)), get(q2_95698, NM(632), SITE(143028))}); put(v_95713, Value(double(i32(i0_95711) & i32(511.0))), t228893); t228893; });
(void)({ const Value t228896 = ({ const Value t228894 = get(K2_95707, NM(867), SITE(143029)); ({ const Value t228895[] = {Value(function(w16009, "", 0, {id_95712, v_95713}, 2))}; invoke(t228894, NM(16), SITE(143030), t228895, uint32_t(1)); }); }); set(land2_95708, NM(1109), t228896, SITE(143031)); t228896; });
Value x_95715 = ({ const Value t228897 = K2_95707; ({ const Value t228898[] = {get(K2_95707, NM(103), SITE(143032)), Value(z_95700)}; invoke(t228897, NM(592), SITE(143033), t228898, uint32_t(2)); }); }); Value y_95716 = add(({ const Value t228899 = K2_95707; ({ const Value t228900[] = {H7_95714, Value(z_95700)}; invoke(t228899, NM(593), SITE(143034), t228900, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t228901 = c2_95699; ({ const Value t228902[] = {Value(k_95704), Value(0.0), Value(0.0), Value(k_95704), Value(({ double t228903 = (G.TREE_4154 / 2.0); (t228903 - (num(x_95715) * k_95704)); })), Value(({ double t228904 = (G.TREE_4154 * 0.97); (t228904 - (num(y_95716) * k_95704)); }))}; invoke(t228901, NM(118), SITE(143035), t228902, uint32_t(6)); }); });
Value L5_95717 = get(K2_95707, NM(207), SITE(143036)); Value P15_95718 = get(L5_95717, NM(193), SITE(143037)); Value Q6_95719 = get(L5_95717, NM(66), SITE(143038)); Value S44_95720 = get(L5_95717, NM(239), SITE(143039)); Value W9_95721 = ({ const Value t228905[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P15_95718, undefined, t228905, uint32_t(1)); });
(void)({ const Value t228906 = Value(function(w16012, "", 1, {}, 2)); set(L5_95717, NM(193), t228906, SITE(143040)); t228906; });
(void)({ const Value t228907 = Value(function(w16013, "", 1, {Q6_95719, W9_95721}, 2)); set(L5_95717, NM(66), t228907, SITE(143041)); t228907; });
(void)({ const Value t228908 = Value(function(w16014, "", 1, {S44_95720, W9_95721}, 2)); set(L5_95717, NM(239), t228908, SITE(143042)); t228908; });
Value faces3_95723 = ({ const Value t228910 = ({ Value t228909 = get(K2_95707, NM(580), SITE(143043)); element(t228909, get(q2_95698, NM(91), SITE(143044))); }); truthy(t228910) ? t228910 : Value(array()); }); Value as_95724 = ({ const Value t228911 = faces3_95723; invoke(t228911, NM(74), SITE(143045), nullptr, uint32_t(0)); });
(void)({ const Value t228912 = as_95724; ({ const Value t228913[] = {Value(function(w16015, "", 2, {faces3_95723}, 2))}; invoke(t228912, NM(21), SITE(143046), t228913, uint32_t(1)); }); });
{ Finally fin_228914([&] {
(void)({ const Value t228915 = as_95724; ({ const Value t228916[] = {Value(function(w16016, "", 2, {faces3_95723}, 2))}; invoke(t228915, NM(21), SITE(143047), t228916, uint32_t(1)); }); });
(void)({ const Value t228917 = keep4_95709; set(land2_95708, NM(1109), t228917, SITE(143048)); t228917; });
(void)({ const Value t228918 = P15_95718; set(L5_95717, NM(193), t228918, SITE(143049)); t228918; });
(void)({ const Value t228919 = Q6_95719; set(L5_95717, NM(66), t228919, SITE(143050)); t228919; });
(void)({ const Value t228920 = S44_95720; set(L5_95717, NM(239), t228920, SITE(143051)); t228920; });
});
{
(void)({ const Value t228921 = K2_95707; ({ const Value t228922[] = {Value(n3_95701), Value(z_95700)}; invoke(t228921, NM(552), SITE(143052), t228922, uint32_t(2)); }); });
Value big4_95734 = ({ const Value t228924 = ({ Value t228923 = get(K2_95707, NM(580), SITE(143053)); element(t228923, add(get(q2_95698, NM(91), SITE(143054)), TX(536))); }); truthy(t228924) ? t228924 : faces3_95723; }); Value g_95735 = ({ const bool t228926 = (equal(element(get(q2_95698, NM(1566), SITE(143055)), 0.0), TX(2288)) && !equal(get(q2_95698, NM(91), SITE(143056)), TX(1982))); !t228926 ? Value(t228926) : element(big4_95734, std::floor(({ double t228925 = (num(add(get(q2_95698, NM(1128), SITE(143057)), Value(0.5))) / 4.0); (t228925 * num(lengthOf(big4_95734, SITE(143058)))); }))); });
if (truthy(({ const Value t228927 = g_95735; !truthy(t228927) ? t228927 : get(g_95735, NM(561), SITE(143059)); }))) {
{
(void)({ const Value t228928 = TX(13826); set(c2_95699, NM(27), t228928, SITE(143060)); t228928; });
double tall2_95736 = ({ Value t228933 = ({ const Value t228929 = K2_95707; ({ const Value t228930[] = {H7_95714, Value(z_95700)}; invoke(t228929, NM(593), SITE(143061), t228930, uint32_t(2)); }); }); (num(t228933) - num(({ const Value t228931 = K2_95707; ({ const Value t228932[] = {add(H7_95714, Value(high4_95703)), Value(z_95700)}; invoke(t228931, NM(593), SITE(143062), t228932, uint32_t(2)); }); }))); });
for (Walk t228934(get(g_95735, NM(561), SITE(143063))); t228934.next();) { Value l_95737 = t228934.now();
{
(void)({ const Value t228935 = c2_95699; invoke(t228935, NM(119), SITE(143064), nullptr, uint32_t(0)); });
(void)({ const Value t228936 = K2_95707; ({ const Value t228937[] = {c2_95699, l_95737, x_95715, y_95716, Value(tall2_95736)}; invoke(t228936, NM(581), SITE(143065), t228937, uint32_t(5)); }); });
(void)({ const Value t228938 = c2_95699; invoke(t228938, NM(204), SITE(143066), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return Value(1.0);
}
// family 131075
Value w16137(const Call& c) { Globals& G = *now_; (void)c;     Value l_96368 = c[0]; Value i_96369 = c[1]; 
const Value t229810 = ({ const Value t229809[] = {i_96369}; call(G.familyOf_1289, undefined, t229809, uint32_t(1)); }); needObject(t229810); Value alp2_96370 = get(t229810, NM(860), SITE(143548)); Value c2_96371 = get(t229810, NM(621), SITE(143549)); Value ridge9_96372 = get(t229810, NM(341), SITE(143550)); double s2_96373 = (-5.12); double f3_96374 = 27.4; double D11_96375 = (truthy(alp2_96370) ? 6.95 : 10.5); Value glass3_96376 = listed({Value(74.0), Value(86.0), Value(94.0)});
(void)({ const Value t229811[] = {l_96368, Value(s2_96373), Value(f3_96374), Value(0.0), Value(D11_96375), Value(5.95), c2_96371, Value(0.0)}; call(G.onEnd_4286, undefined, t229811, uint32_t(8)); });
(void)({ const Value t229812 = l_96368; ({ const Value t229813[] = {made(SHAPE(2245), {Value(s2_96373), Value(f3_96374), Value(5.95), Value(D11_96375), Value((num(ridge9_96372) - 6.15)), c2_96371, Value(0.0), Value(1.0)})}; invoke(t229812, NM(2), SITE(143551), t229813, uint32_t(1)); }); });
for (Walk t229814((truthy(alp2_96370) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t229814.next();) { Value o_96377 = t229814.now();
{
(void)({ const Value t229815[] = {l_96368, Value(s2_96373), Value((num(o_96377) - 0.5)), Value(4.75), Value(2.3), Value(1.0), listed({Value(70.0), Value(99.0), Value(122.0)}), Value(0.02)}; call(G.onEnd_4286, undefined, t229815, uint32_t(8)); });
(void)({ const Value t229816[] = {l_96368, Value(s2_96373), o_96377, Value(4.75), Value(1.3), Value(1.0), glass3_96376, Value(0.04)}; call(G.onEnd_4286, undefined, t229816, uint32_t(8)); });
}
}
if (!truthy(alp2_96370)) {
(void)({ const Value t229817[] = {l_96368, Value(s2_96373), Value(((f3_96374 + (D11_96375 / 2.0)) - 0.35)), Value(7.3), Value(0.7), Value(0.7), glass3_96376, Value(0.02)}; call(G.onEnd_4286, undefined, t229817, uint32_t(8)); });
}
return undefined;
}
// function 131360
Value w16152(const Call& c) { (void)c;   const Value s2_96419 = c.fn->held_()[0];  Value g_96420 = c[0]; 
return Value((less(s2_96419, get(g_96420, NM(103), SITE(143587)), 1) && less(s2_96419, get(g_96420, NM(101), SITE(143588)), 0)));
}
// W9 131520
Value f16172(Value q2_96520, Value o_96498) { 
return listed({Value(Jmod(num(get(q2_96520, NM(103), SITE(143760))), 4000.0)), o_96498});
}
// over19 131835
Value w16206(const Call& c) { Globals& G = *now_; (void)c;     Value w_96783 = c[0]; Value X_96784 = c[1]; 
return ({ const Value t230346 = ({ const Value t230345[] = {w_96783, X_96784}; call(G.near10_4342, undefined, t230345, uint32_t(2)); }); ({ const Value t230347[] = {Value(function(w16207, "", 1, {X_96784}, 2))}; invoke(t230346, NM(73), SITE(143902), t230347, uint32_t(1)); }); });
}
// camper 132822
Value w16243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96971 = c[0]; Value d_96972 = c[1]; Value t230643 = c[2]; if (t230643.undef()) t230643 = get(G.C2_4379, NM(613), SITE(144080)); Value c2_96973 = t230643; 
(void)({ const Value t230644 = self; ({ const Value t230645[] = {X_96971, d_96972}; invoke(t230644, NM(81), SITE(144081), t230645, uint32_t(2)); }); });
Value D11_96974 = add(d_96972, Value(2.2));
(void)({ const Value t230646 = self; ({ const Value t230647[] = {X_96971, add(X_96971, Value(6.4)), d_96972, D11_96974, Value(0.45), Value(2.95), c2_96973}; invoke(t230646, NM(476), SITE(144082), t230647, uint32_t(7)); }); });
(void)({ const Value t230648 = self; ({ const Value t230649[] = {X_96971, add(X_96971, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_96972) - 0.015)), ({ const Value t230650[] = {({ const Value t230651 = self; ({ const Value t230652[] = {G.TENTS_4380}; invoke(t230651, NM(1128), SITE(144083), t230652, uint32_t(1)); }); }), Value(0.95)}; call(G.dim10_4378, undefined, t230650, uint32_t(2)); })}; invoke(t230648, NM(621), SITE(144084), t230649, uint32_t(6)); }); });
for (Walk t230653(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t230653.next();) { const Value t230654 = listOf(t230653.now()); Value a2_96975 = element(t230654, 0.0); Value b_96976 = element(t230654, 1.0);
(void)({ const Value t230655 = self; ({ const Value t230656[] = {add(X_96971, a2_96975), add(X_96971, b_96976), Value(1.65), Value(2.3), Value((num(d_96972) - 0.02)), get(G.C2_4379, NM(228), SITE(144085))}; invoke(t230655, NM(621), SITE(144086), t230656, uint32_t(6)); }); });
}
(void)({ const Value t230657 = self; ({ const Value t230658[] = {add(X_96971, Value(2.2)), add(X_96971, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_96972) - 0.02)), ({ const Value t230659[] = {c2_96973, Value(0.84)}; call(G.dim10_4378, undefined, t230659, uint32_t(2)); })}; invoke(t230657, NM(621), SITE(144087), t230658, uint32_t(6)); }); });
(void)({ const Value t230660 = self; ({ const Value t230661[] = {listed({add(X_96971, Value(1.5)), add(X_96971, Value(5.2))}), Value((num(d_96972) - 0.03)), Value(0.36)}; invoke(t230660, NM(1555), SITE(144088), t230661, uint32_t(3)); }); });
return undefined;
}
// tank 133104
Value w16273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97209 = c[0]; Value d_97210 = c[1]; Value t231106 = c[2]; if (t231106.undef()) t231106 = Value(13.0); Value h4_97211 = t231106; Value t231107 = c[3]; if (t231107.undef()) t231107 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_97212 = t231107; 
(void)({ const Value t231108 = self; ({ const Value t231109[] = {X_97209, d_97210}; invoke(t231108, NM(81), SITE(144293), t231109, uint32_t(2)); }); });
double r4_97213 = 2.6;
for (Walk t231110(listed({Value((-1.7)), Value(1.7)})); t231110.next();) { Value a2_97214 = t231110.now();
for (Walk t231111(listed({Value((-1.7)), Value(1.7)})); t231111.next();) { Value e_97215 = t231111.now();
(void)({ const Value t231112 = self; ({ const Value t231113[] = {Value((num(add(X_97209, a2_97214)) - 0.2)), add(add(X_97209, a2_97214), Value(0.2)), Value((num(add(d_97210, e_97215)) - 0.2)), add(add(d_97210, e_97215), Value(0.2)), Value(0.0), h4_97211, ({ const Value t231114[] = {c2_97212, Value(0.84)}; call(G.dim10_4378, undefined, t231114, uint32_t(2)); })}; invoke(t231112, NM(476), SITE(144294), t231113, uint32_t(7)); }); });
}
}
for (Walk t231115(listed({Value((num(h4_97211) * 0.33)), Value((num(h4_97211) * 0.66))})); t231115.next();) { Value y_97216 = t231115.now();
(void)({ const Value t231116 = self; ({ const Value t231117[] = {Value((num(X_97209) - 1.8)), add(X_97209, Value(1.8)), Value((num(d_97210) - 1.8)), add(d_97210, Value(1.8)), y_97216, add(y_97216, Value(0.25)), ({ const Value t231118[] = {c2_97212, Value(0.78)}; call(G.dim10_4378, undefined, t231118, uint32_t(2)); })}; invoke(t231116, NM(476), SITE(144295), t231117, uint32_t(7)); }); });
}
{ double i_97217 = 0.0;
for (; (i_97217 < 8.0); (i_97217 = (i_97217 + 1.0))) {
{
double a2_97218 = ((((i_97217 + 0.5) / 8.0) * M_PI) * 2.0); double b_97219 = (a2_97218 + (M_PI / 4.0)); double f3_97221 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_97218 + 0.4))))));
if ((!truthy(get(self, NM(1849), SITE(144296))) && (std::sin(((a2_97218 + b_97219) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t231120 = self; ({ const Value t231121[] = {listed({f16274(a2_97218, r4_97213, h4_97211, X_97209, d_97210), f16274(b_97219, r4_97213, h4_97211, X_97209, d_97210), f16274(b_97219, r4_97213, add(h4_97211, Value(3.0)), X_97209, d_97210), f16274(a2_97218, r4_97213, add(h4_97211, Value(3.0)), X_97209, d_97210)}), ({ const Value t231122[] = {c2_97212, Value(f3_97221)}; call(G.dim10_4378, undefined, t231122, uint32_t(2)); })}; invoke(t231120, NM(169), SITE(144297), t231121, uint32_t(2)); }); });
(void)({ const Value t231123 = self; ({ const Value t231124[] = {listed({f16274(a2_97218, (r4_97213 + 0.02), add(h4_97211, Value(2.2)), X_97209, d_97210), f16274(b_97219, (r4_97213 + 0.02), add(h4_97211, Value(2.2)), X_97209, d_97210), f16274(b_97219, (r4_97213 + 0.02), add(h4_97211, Value(2.7)), X_97209, d_97210), f16274(a2_97218, (r4_97213 + 0.02), add(h4_97211, Value(2.7)), X_97209, d_97210)}), ({ const Value t231125[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_97221)}; call(G.dim10_4378, undefined, t231125, uint32_t(2)); })}; invoke(t231123, NM(169), SITE(144298), t231124, uint32_t(2)); }); });
(void)({ const Value t231126 = self; ({ const Value t231127[] = {listed({f16274(a2_97218, r4_97213, add(h4_97211, Value(3.0)), X_97209, d_97210), f16274(b_97219, r4_97213, add(h4_97211, Value(3.0)), X_97209, d_97210), f16274(b_97219, 0.2, add(h4_97211, Value(4.0)), X_97209, d_97210), f16274(a2_97218, 0.2, add(h4_97211, Value(4.0)), X_97209, d_97210)}), ({ const Value t231128[] = {c2_97212, Value((f3_97221 * 1.05))}; call(G.dim10_4378, undefined, t231128, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231126, NM(169), SITE(144299), t231127, uint32_t(4)); }); });
}
} }
for (Walk t231129(listed({Value((-0.2)), Value(0.2)})); t231129.next();) { Value e_97225 = t231129.now();
(void)({ const Value t231130 = self; ({ const Value t231131[] = {add(add(X_97209, Value(1.95)), e_97225), Value((num(d_97210) - 1.95)), Value(0.0), h4_97211, Value(0.05), get(G.C2_4379, NM(1847), SITE(144300))}; invoke(t231130, NM(725), SITE(144301), t231131, uint32_t(6)); }); });
}
{ double i_97226 = 0.0;
for (; ({ double t231133 = i_97226; (t231133 < (num(h4_97211) / 0.8)); }); (i_97226 = (i_97226 + 1.0))) {
(void)({ const Value t231134 = self; ({ const Value t231135[] = {add(X_97209, Value(1.75)), add(X_97209, Value(2.15)), Value((0.4 + (i_97226 * 0.8))), Value((0.45 + (i_97226 * 0.8))), Value((num(d_97210) - 1.95)), get(G.C2_4379, NM(1847), SITE(144302))}; invoke(t231134, NM(621), SITE(144303), t231135, uint32_t(6)); }); });
} }
return undefined;
}
// function 133440
Value w16305(const Call& c) { Globals& G = *now_; (void)c;   const Value X_97458 = c.fn->held_()[0]; const Value S44_97447 = c.fn->held_()[1];  Value e_97459 = restArgs(c, 0); 
return ({ Arr* t231642 = array(4); t231642->push(Value(85.0)); t231642->push(Value(Jround((num(X_97458) * 10.0)))); t231642->push(S44_97447); spread(t231642, e_97459); const Value t231642r = call(G.hash_268, undefined, t231642->a, uint32_t(t231642->n)); keep(t231642); t231642r; });
}
// function 136542
Value w16632(const Call& c) { (void)c;   const Value o_99117 = c.fn->held_()[0];  Value f3_99125 = c[0]; 
return add(({ const Value t235060[] = {f3_99125}; call(o_99117, undefined, t235060, uint32_t(1)); }), Value(0.7));
}
// make4 137309
Value w16747(const Call& c) { (void)c;     Value q2_99691 = c[0]; Value roof6_99692 = c[1]; Value how_99693 = c[2]; 
return made(SHAPE(2296), {get(q2_99691, NM(1873), SITE(147211)), get(q2_99691, NM(124), SITE(147212)), get(q2_99691, NM(321), SITE(147213)), get(q2_99691, NM(322), SITE(147214)), get(q2_99691, NM(368), SITE(147215)), get(q2_99691, NM(369), SITE(147216)), get(q2_99691, NM(4), SITE(147217)), get(q2_99691, NM(140), SITE(147218)), get(q2_99691, NM(186), SITE(147219)), get(q2_99691, NM(846), SITE(147220)), get(q2_99691, NM(204), SITE(147221)), get(q2_99691, NM(13), SITE(147222)), get(q2_99691, NM(433), SITE(147223)), get(q2_99691, NM(15), SITE(147224)), get(q2_99691, NM(570), SITE(147225)), get(q2_99691, NM(126), SITE(147226)), ({ const Value t235844 = roof6_99692; truthy(t235844) ? t235844 : null; }), how_99693, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// move 138987
Value w16836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99935 = c[0]; 
Value S44_99936 = get(self, NM(846), SITE(147535)); Value K2_99937 = get(self, NM(1195), SITE(147536)); Value B14_99938 = get(self, NM(365), SITE(147537)); Value Z7_99939 = get(self, NM(867), SITE(147538)); Value wind_99940 = get(self, NM(578), SITE(147539));
{ double i_99941 = 0.0;
for (; ({ double t236264 = i_99941; less(Value(t236264), lengthOf(S44_99936, SITE(147540)), 0); }); (void)(i_99941 = (i_99941 + 9.0))) {
if (less(element(S44_99936, (i_99941 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t236269 = ({ const Value t236265 = S44_99936; const Value t236266 = Value((i_99941 + 5.0)); const Value t236267 = element(t236265, t236266); const Value t236268 = add(t236267, dt_99935); put(t236265, t236266, t236268); t236268; }); less(t236269, element(S44_99936, (i_99941 + 4.0)), 3); })) {
{
(void)({ const double t236270 = 0.0; put(S44_99936, Value((i_99941 + 4.0)), Value(t236270)); t236270; });
continue;
}
}
Value m3_99942 = ({ Value t236271 = G.SM_4566; element(t236271, element(S44_99936, (i_99941 + 6.0))); }); double d_99943 = std::exp(((-num(element(m3_99942, 5.0))) * num(dt_99935)));
(void)({ double t236273 = (i_99941 + 2.0); ({ const Value t236272 = add(wind_99940, Value(((num(element(S44_99936, (i_99941 + 2.0))) - num(wind_99940)) * d_99943))); put(S44_99936, Value(t236273), t236272); t236272; }); });
(void)({ double t236276 = (i_99941 + 3.0); ({ const double t236275 = ({ double t236274 = (num(element(S44_99936, (i_99941 + 3.0))) * d_99943); (t236274 + (num(element(m3_99942, 4.0)) * num(dt_99935))); }); put(S44_99936, Value(t236276), Value(t236275)); t236275; }); });
(void)({ const Value t236277 = S44_99936; const Value t236278 = Value(i_99941); const Value t236279 = element(t236277, t236278); const Value t236280 = add(t236279, Value((num(element(S44_99936, (i_99941 + 2.0))) * num(dt_99935)))); put(t236277, t236278, t236280); t236280; });
(void)({ double t236283 = (i_99941 + 1.0); ({ const double t236282 = Jmax(0.03, num(({ Value t236281 = element(S44_99936, (i_99941 + 1.0)); add(t236281, Value((num(element(S44_99936, (i_99941 + 3.0))) * num(dt_99935)))); }))); put(S44_99936, Value(t236283), Value(t236282)); t236282; }); });
}
}
} }
{ double i_99944 = 0.0;
for (; ({ double t236285 = i_99944; less(Value(t236285), lengthOf(K2_99937, SITE(147541)), 0); }); (void)(i_99944 = (i_99944 + 6.0))) {
if (less(element(K2_99937, (i_99944 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t236286 = K2_99937; const Value t236287 = Value((i_99944 + 4.0)); const Value t236288 = element(t236286, t236287); const double t236289 = (num(t236288) - num(dt_99935)); put(t236286, t236287, Value(t236289)); t236289; });
{
double q2_99945 = std::exp(((-1.6) * num(dt_99935)));
(void)({ const Value t236290 = K2_99937; const Value t236291 = Value((i_99944 + 2.0)); const Value t236292 = element(t236290, t236291); const double t236293 = (num(t236292) * q2_99945); put(t236290, t236291, Value(t236293)); t236293; });
(void)({ double t236296 = (i_99944 + 3.0); ({ const double t236295 = ({ double t236294 = (num(element(K2_99937, (i_99944 + 3.0))) * q2_99945); (t236294 - (G.G14_4559 * num(dt_99935))); }); put(K2_99937, Value(t236296), Value(t236295)); t236295; }); });
}
(void)({ const Value t236297 = K2_99937; const Value t236298 = Value(i_99944); const Value t236299 = element(t236297, t236298); const Value t236300 = add(t236299, Value((num(element(K2_99937, (i_99944 + 2.0))) * num(dt_99935)))); put(t236297, t236298, t236300); t236300; });
(void)({ const Value t236301 = K2_99937; const Value t236302 = Value((i_99944 + 1.0)); const Value t236303 = element(t236301, t236302); const Value t236304 = add(t236303, Value((num(element(K2_99937, (i_99944 + 3.0))) * num(dt_99935)))); put(t236301, t236302, t236304); t236304; });
if (less(element(K2_99937, (i_99944 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t236305 = 0.0; put(K2_99937, Value((i_99944 + 1.0)), Value(t236305)); t236305; });
(void)({ const Value t236306 = K2_99937; const Value t236307 = Value((i_99944 + 3.0)); const Value t236308 = element(t236306, t236307); const double t236309 = (num(t236308) * (-0.35)); put(t236306, t236307, Value(t236309)); t236309; });
(void)({ const Value t236310 = K2_99937; const Value t236311 = Value((i_99944 + 2.0)); const Value t236312 = element(t236310, t236311); const double t236313 = (num(t236312) * 0.7); put(t236310, t236311, Value(t236313)); t236313; });
}
}
}
}
} }
{ double i_99946 = 0.0;
for (; ({ double t236315 = i_99946; less(Value(t236315), lengthOf(B14_99938, SITE(147542)), 0); }); (void)(i_99946 = (i_99946 + 11.0))) {
if ((less(element(B14_99938, (i_99946 + 9.0)), Value(0.0), 1) && less(element(B14_99938, (i_99946 + 9.0)), Value(3.0), 0))) {
{
{
double j_99956 = ((i_99946 / 11.0) * 3.0);
(void)({ const Value t236316 = Z7_99939; const Value t236317 = Value(j_99956); const Value t236318 = element(t236316, t236317); const Value t236319 = add(t236318, Value((num(element(Z7_99939, (j_99956 + 1.0))) * num(dt_99935)))); put(t236316, t236317, t236319); t236319; });
if (equal(element(B14_99938, (i_99946 + 3.0)), Value(0.0))) {
(void)({ const Value t236320 = Z7_99939; const Value t236321 = Value((j_99956 + 1.0)); const Value t236322 = element(t236320, t236321); const double t236323 = (num(t236322) * std::exp(((-num(dt_99935)) * 4.0))); put(t236320, t236321, Value(t236323)); t236323; });
}
}
Value ty_99947 = element(B14_99938, (i_99946 + 8.0)); bool cap5_99948 = ((equal(ty_99947, get(G.BIT_4571, NM(440), SITE(147543))) || equal(ty_99947, get(G.BIT_4571, NM(38), SITE(147544)))) || equal(ty_99947, get(G.BIT_4571, NM(150), SITE(147545)))); bool round14_99949 = (cap5_99948 || equal(ty_99947, get(G.BIT_4571, NM(979), SITE(147546))));
if (equal(element(B14_99938, (i_99946 + 9.0)), Value(2.0))) {
{
(void)({ const Value t236324 = B14_99938; const Value t236325 = Value((i_99946 + 10.0)); const Value t236326 = element(t236324, t236325); const Value t236327 = add(t236326, dt_99935); put(t236324, t236325, t236327); t236327; });
double left_99957 = (2.3 - num(element(B14_99938, (i_99946 + 10.0))));
(void)({ const Value t236328 = B14_99938; const Value t236329 = Value(i_99946); const Value t236330 = element(t236328, t236329); const Value t236331 = add(t236330, Value((num(element(B14_99938, (i_99946 + 2.0))) * num(dt_99935)))); put(t236328, t236329, t236331); t236331; });
(void)({ const Value t236332 = B14_99938; const Value t236333 = Value((i_99946 + 2.0)); const Value t236334 = element(t236332, t236333); const double t236335 = (num(t236334) * std::exp(((-num(dt_99935)) * 2.2))); put(t236332, t236333, Value(t236335)); t236335; });
if ((left_99957 < 0.02)) {
{
(void)({ const double t236336 = 3.0; put(B14_99938, Value((i_99946 + 9.0)), Value(t236336)); t236336; });
(void)({ const double t236337 = 0.03; put(B14_99938, Value((i_99946 + 1.0)), Value(t236337)); t236337; });
}
} else {
(void)({ const Value t236338 = B14_99938; const Value t236339 = Value((i_99946 + 4.0)); const Value t236340 = element(t236338, t236339); const Value t236341 = add(t236340, Value((((5.2 * Jpow((left_99957 / 2.3), (-0.42))) * G.TAU58_4558) * num(dt_99935)))); put(t236338, t236339, t236341); t236341; });
}
continue;
}
}
double air_99950 = (((equal(ty_99947, get(G.BIT_4571, NM(1266), SITE(147547))) || equal(ty_99947, get(G.BIT_4571, NM(3446), SITE(147548)))) || equal(ty_99947, get(G.BIT_4571, NM(390), SITE(147549)))) ? 0.5 : 0.08); double V5_99951 = ({ Value t236342 = element(B14_99938, (i_99946 + 2.0)); Jhypot(num(t236342), num(element(B14_99938, (i_99946 + 3.0)))); }); double dr_99952 = std::exp(((((-air_99950) * V5_99951) * num(dt_99935)) * 0.12));
(void)({ const Value t236343 = B14_99938; const Value t236344 = Value((i_99946 + 2.0)); const Value t236345 = element(t236343, t236344); const double t236346 = (num(t236345) * dr_99952); put(t236343, t236344, Value(t236346)); t236346; });
(void)({ double t236349 = (i_99946 + 3.0); ({ const double t236348 = ({ double t236347 = (num(element(B14_99938, (i_99946 + 3.0))) * dr_99952); (t236347 - (G.G14_4559 * num(dt_99935))); }); put(B14_99938, Value(t236349), Value(t236348)); t236348; }); });
(void)({ const Value t236350 = B14_99938; const Value t236351 = Value(i_99946); const Value t236352 = element(t236350, t236351); const Value t236353 = add(t236352, Value((num(element(B14_99938, (i_99946 + 2.0))) * num(dt_99935)))); put(t236350, t236351, t236353); t236353; });
if (truthy(({ const Value t236357 = ({ const Value t236356 = get(self, NM(1082), SITE(147550)); !truthy(t236356) ? t236356 : Value(({ Value t236355 = element(B14_99938, i_99946); less(t236355, Value((num(({ const Value t236354 = get(self, NM(3447), SITE(147551)); !t236354.none() ? t236354 : Value((num(get(get(self, NM(3448), SITE(147552)), NM(394), SITE(147553))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t236357) ? t236357 : Value(less(element(B14_99938, (i_99946 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t236358 = B14_99938; const Value t236359 = Value((i_99946 + 2.0)); const Value t236360 = element(t236358, t236359); const double t236361 = (num(t236360) * (-0.25)); put(t236358, t236359, Value(t236361)); t236361; });
}
(void)({ const Value t236362 = B14_99938; const Value t236363 = Value((i_99946 + 1.0)); const Value t236364 = element(t236362, t236363); const Value t236365 = add(t236364, Value((num(element(B14_99938, (i_99946 + 3.0))) * num(dt_99935)))); put(t236362, t236363, t236365); t236365; });
(void)({ const Value t236366 = B14_99938; const Value t236367 = Value((i_99946 + 4.0)); const Value t236368 = element(t236366, t236367); const Value t236369 = add(t236368, Value((num(element(B14_99938, (i_99946 + 5.0))) * num(dt_99935)))); put(t236366, t236367, t236369); t236369; });
Value low9_99953 = (round14_99949 ? element(B14_99938, (i_99946 + 6.0)) : Value(Jmax(0.015, ({ double t236371 = (({ double t236370 = std::fabs(std::sin(num(element(B14_99938, (i_99946 + 4.0))))); (t236370 * num(element(B14_99938, (i_99946 + 6.0)))); }) * 0.5); (t236371 + (num(element(B14_99938, (i_99946 + 7.0))) * 0.5)); }))));
if (less(element(B14_99938, (i_99946 + 1.0)), low9_99953, 3)) {
continue;
}
(void)({ const Value t236372 = low9_99953; put(B14_99938, Value((i_99946 + 1.0)), t236372); t236372; });
Value vy_99954 = element(B14_99938, (i_99946 + 3.0));
if (less(vy_99954, Value((-0.35)), 0)) {
{
(void)({ double t236375 = (i_99946 + 3.0); ({ const double t236374 = ({ double t236373 = (-num(vy_99954)); (t236373 * num(element(G.BOUNCE_4572, ty_99947))); }); put(B14_99938, Value(t236375), Value(t236374)); t236374; }); });
(void)({ const Value t236376 = B14_99938; const Value t236377 = Value((i_99946 + 2.0)); const Value t236378 = element(t236376, t236377); const double t236379 = (num(t236378) * (1.0 - (num(element(G.GRIP_4573, ty_99947)) * 0.4))); put(t236376, t236377, Value(t236379)); t236379; });
(void)({ double t236383 = (i_99946 + 5.0); ({ const double t236382 = (round14_99949 ? ({ double t236380 = (-num(element(B14_99938, (i_99946 + 2.0)))); (t236380 / num(element(B14_99938, (i_99946 + 6.0)))); }) : ({ double t236381 = (num(element(B14_99938, (i_99946 + 5.0))) * 0.6); (t236381 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B14_99938, Value(t236383), Value(t236382)); t236382; }); });
continue;
}
}
(void)({ const double t236384 = 0.0; put(B14_99938, Value((i_99946 + 3.0)), Value(t236384)); t236384; });
double f3_99955 = (({ double t236386 = ({ Value t236385 = element(G.GRIP_4573, ty_99947); (num(t236385) * G.G14_4559); }); (t236386 * (cap5_99948 ? 0.35 : (equal(ty_99947, get(G.BIT_4571, NM(979), SITE(147554))) ? 0.4 : 1.0))); }) * num(dt_99935));
(void)({ double t236389 = (i_99946 + 2.0); ({ const double t236388 = ((std::fabs(num(element(B14_99938, (i_99946 + 2.0)))) <= f3_99955) ? 0.0 : ({ Value t236387 = element(B14_99938, (i_99946 + 2.0)); (num(t236387) - (Jsign(num(element(B14_99938, (i_99946 + 2.0)))) * f3_99955)); })); put(B14_99938, Value(t236389), Value(t236388)); t236388; }); });
if (round14_99949) {
(void)({ double t236392 = (i_99946 + 5.0); ({ const double t236391 = ({ double t236390 = (-num(element(B14_99938, (i_99946 + 2.0)))); (t236390 / num(element(B14_99938, (i_99946 + 6.0)))); }); put(B14_99938, Value(t236392), Value(t236391)); t236391; }); });
} else {
{
double flat12_99958 = (Jround((num(element(B14_99938, (i_99946 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t236393 = B14_99938; const Value t236394 = Value((i_99946 + 4.0)); const Value t236395 = element(t236393, t236394); const Value t236396 = add(t236395, Value(({ double t236397 = (flat12_99958 - num(element(B14_99938, (i_99946 + 4.0)))); (t236397 * Jmin(1.0, (num(dt_99935) * 14.0))); }))); put(t236393, t236394, t236396); t236396; });
(void)({ const Value t236398 = B14_99938; const Value t236399 = Value((i_99946 + 5.0)); const Value t236400 = element(t236398, t236399); const double t236401 = (num(t236400) * std::exp(((-num(dt_99935)) * 12.0))); put(t236398, t236399, Value(t236401)); t236401; });
}
}
if (cap5_99948) {
{
if (((!truthy(get(self, NM(2195), SITE(147555))) || less(get(get(self, NM(2195), SITE(147556)), NM(174), SITE(147557)), Value(0.9), 1)) && (std::fabs(num(element(B14_99938, (i_99946 + 2.0)))) < 0.45))) {
{
(void)({ const double t236402 = 2.0; put(B14_99938, Value((i_99946 + 9.0)), Value(t236402)); t236402; });
(void)({ const double t236403 = 0.0; put(B14_99938, Value((i_99946 + 10.0)), Value(t236403)); t236403; });
(void)({ const double t236404 = 0.0; put(B14_99938, Value((i_99946 + 4.0)), Value(t236404)); t236404; });
}
}
}
} else {
if ((equal(element(B14_99938, (i_99946 + 2.0)), Value(0.0)) && (std::fabs(num(element(B14_99938, (i_99946 + 5.0)))) < 0.2))) {
{
(void)({ const double t236405 = 3.0; put(B14_99938, Value((i_99946 + 9.0)), Value(t236405)); t236405; });
if (!round14_99949) {
{
(void)({ double t236407 = (i_99946 + 4.0); ({ const double t236406 = (Jround((num(element(B14_99938, (i_99946 + 4.0))) / M_PI)) * M_PI); put(B14_99938, Value(t236407), Value(t236406)); t236406; }); });
(void)({ double t236409 = (i_99946 + 1.0); ({ const double t236408 = (num(element(B14_99938, (i_99946 + 7.0))) * 0.5); put(B14_99938, Value(t236409), Value(t236408)); t236408; }); });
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
// boards10 139799
Value w16853(const Call& c) { (void)c;     Value m3_100026 = c[0]; Value a2_100027 = c[1]; Value b_100028 = c[2]; 
Value l_100029 = Value(array());
{ double X_100030 = 100.0;
for (; ({ double t236663 = X_100030; (t236663 < (num(get(m3_100026, NM(1852), SITE(147778))) - 20.0)); }); (void)(X_100030 = (X_100030 + 100.0))) {
(void)({ const Value t236664 = l_100029; ({ const Value t236665[] = {listed({Value(X_100030), add(Value(X_100030), TX(1964)), Value(0.0)})}; invoke(t236664, NM(2), SITE(147779), t236665, uint32_t(1)); }); });
} }
for (Walk t236666(listed({Value(100.0), Value(50.0)})); t236666.next();) { Value q2_100031 = t236666.now();
if (({ double t236667 = (num(get(m3_100026, NM(101), SITE(147780))) - num(q2_100031)); less(Value(t236667), add(get(m3_100026, NM(1852), SITE(147781)), Value(20.0)), 1); })) {
(void)({ const Value t236668 = l_100029; ({ const Value t236669[] = {listed({Value((num(get(m3_100026, NM(101), SITE(147782))) - num(q2_100031))), add(q2_100031, TX(1964)), Value(1.0)})}; invoke(t236668, NM(2), SITE(147783), t236669, uint32_t(1)); }); });
}
}
return ({ const Value t236670 = l_100029; ({ const Value t236671[] = {Value(function(w16854, "", 1, {m3_100026, a2_100027, b_100028}, 2))}; invoke(t236670, NM(70), SITE(147784), t236671, uint32_t(1)); }); });
}
// rills 141949
Value w17073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101056 = c[0]; Value at19_101057 = c[1]; Value P15_101058 = c[2]; Value S03_101059 = c[3]; Value len3_101060 = c[4]; 
Value W9_101061 = get(get(self, NM(104), SITE(149664)), NM(615), SITE(149665));
for (Walk t238845(({ const Value t238846 = W9_101061; ({ const Value t238847[] = {S03_101059, add(S03_101059, len3_101060)}; invoke(t238846, NM(100), SITE(149666), t238847, uint32_t(2)); }); })); t238845.next();) { Value b_101062 = t238845.now();
{
if ((!truthy(get(get(b_101062, NM(152), SITE(149667)), NM(617), SITE(149668))) || less(get(b_101062, NM(207), SITE(149669)), Value(1.0), 0))) {
continue;
}
Value was_101063 = null;
{ double i_101064 = 0.0;
for (; ({ double t238849 = i_101064; less(Value(t238849), lengthOf(P15_101058, SITE(149670)), 2); }); (i_101064 = (i_101064 + 1.0))) {
{
Value p_101065 = element(P15_101058, i_101064); Value S44_101066 = ({ const Value t238852 = p_101065; !truthy(t238852) ? t238852 : ({ const Value t238850 = W9_101061; ({ const Value t238851[] = {b_101062, get(p_101065, NM(103), SITE(149671))}; invoke(t238850, NM(625), SITE(149672), t238851, uint32_t(2)); }); }); });
Value now4_101067 = null;
if (truthy(({ const Value t238856 = ({ const Value t238855 = ({ const Value t238853 = S44_101066; !truthy(t238853) ? t238853 : Value(less(element(S44_101066, 0.0), Value(45.0), 1)); }); !truthy(t238855) ? t238855 : Value((({ Value t238854 = element(S44_101066, 1.0); (num(t238854) - num(element(S44_101066, 0.0))); }) < 110.0)); }); !truthy(t238856) ? t238856 : Value(less(element(S44_101066, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_101067 = ({ const Value t238857 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t238858[] = {Value(function(w17074, "", 1, {S44_101066, p_101065, at19_101057, b_101062, S03_101059, self}, 2))}; invoke(t238857, NM(16), SITE(149673), t238858, uint32_t(1)); }); }));
if (truthy(({ const Value t238859 = now4_101067; ({ const Value t238860[] = {Value(function(w17075, "", 1, {b_101062}, 2))}; invoke(t238859, NM(73), SITE(149674), t238860, uint32_t(1)); }); }))) {
(void)(now4_101067 = null);
}
}
}
if (truthy(({ const Value t238861 = was_101063; !truthy(t238861) ? t238861 : now4_101067; }))) {
{ double e_101072 = 0.0;
for (; (e_101072 < 2.0); (e_101072 = (e_101072 + 1.0))) {
{
const Value t238867 = listOf(listed({({ Value t238863 = was_101063; element(t238863, (e_101072 + 1.0)); }), ({ Value t238864 = was_101063; element(t238864, e_101072); }), ({ Value t238865 = now4_101067; element(t238865, e_101072); }), ({ Value t238866 = now4_101067; element(t238866, (e_101072 + 1.0)); })})); Value q2_101073 = element(t238867, 0.0); Value r4_101074 = element(t238867, 1.0); Value t_101075 = element(t238867, 2.0); Value v_101076 = element(t238867, 3.0);
(void)({ const Value t238868 = L5_101056; ({ const Value t238869[] = {get(q2_101073, NM(124), SITE(149675)), get(r4_101074, NM(124), SITE(149676)), get(t_101075, NM(124), SITE(149677)), get(v_101076, NM(124), SITE(149678)), ({ const Value t238870 = self; ({ const Value t238871[] = {get(p_101065, NM(103), SITE(149679))}; invoke(t238870, NM(3485), SITE(149680), t238871, uint32_t(1)); }); }), Value(1.0), listed({get(q2_101073, NM(103), SITE(149681)), Value((-num(get(q2_101073, NM(493), SITE(149682)))))}), listed({get(r4_101074, NM(103), SITE(149683)), Value((-num(get(r4_101074, NM(493), SITE(149684)))))}), listed({get(t_101075, NM(103), SITE(149685)), Value((-num(get(t_101075, NM(493), SITE(149686)))))}), listed({get(v_101076, NM(103), SITE(149687)), Value((-num(get(v_101076, NM(493), SITE(149688)))))})}; invoke(t238868, NM(1749), SITE(149689), t238869, uint32_t(10)); }); });
}
} }
}
(void)(was_101063 = now4_101067);
}
} }
}
}
return undefined;
}
// function 142433
Value w17161(const Call& c) { Globals& G = *now_; (void)c;   const Value g_101633 = c.fn->held_()[0]; const Value ch2_101592 = c.fn->held_()[1];  Value e_101634 = c[0]; 
return Value(({ double t239937 = std::fabs(({ Value t239936 = get(e_101634, NM(103), SITE(150558)); (num(t239936) - f17159(g_101633, ch2_101592)); })); less(Value(t239937), add(get(G.STOP_1480, NM(123), SITE(150559)), Value(30.0)), 0); }));
}
// one11 143200
Value w17253(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_102274 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_102270 = c.fn->held_()[1]; const Value c2_102264 = c.fn->held_()[2]; const Value W9_102266 = c.fn->held_()[3]; const Value H7_102267 = c.fn->held_()[4]; const Value q2_102263 = c.fn->held_()[5]; const Value F6_102268 = c.fn->held_()[6]; const Value a2_102265 = c.fn->held_()[7]; const double low9_102271 = num(c.fn->held_()[8]); Box* r4_102272 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_102284 = c[0]; 
Value was_102285 = get(kind3_102274->v, NM(1155), SITE(152236));
(void)({ const bool t241355 = true; set(kind3_102274->v, NM(1155), Value(t241355), SITE(152237)); t241355; });
(void)({ const double t241356 = 0.0; set(get(stay_102270, NM(100), SITE(152238)), NM(82), Value(t241356), SITE(152239)); t241356; });
(void)({ const Value t241357 = c2_102264; invoke(t241357, NM(35), SITE(152240), nullptr, uint32_t(0)); });
{ Finally fin_241358([&] {
(void)({ const Value t241359 = c2_102264; invoke(t241359, NM(40), SITE(152241), nullptr, uint32_t(0)); });
(void)({ const Value t241360 = was_102285; set(kind3_102274->v, NM(1155), t241360, SITE(152242)); t241360; });
});
{
(void)({ const Value t241361 = c2_102264; ({ const Value t241362[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t241361, NM(118), SITE(152243), t241362, uint32_t(6)); }); });
if (truthy(dry6_102284)) {
{
(void)({ const Value t241363 = c2_102264; invoke(t241363, NM(119), SITE(152244), nullptr, uint32_t(0)); });
(void)({ const Value t241364 = c2_102264; ({ const Value t241365[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t241364, NM(120), SITE(152245), t241365, uint32_t(4)); }); });
(void)({ const Value t241366 = c2_102264; invoke(t241366, NM(121), SITE(152246), nullptr, uint32_t(0)); });
}
}
(void)(r4_102272->v = ({ Value t241372 = made(SHAPE(2233), {Value(0.0), Value(0.0), W9_102266, H7_102267}); Value t241373 = get(self, NM(4), SITE(152247)); f2261(c2_102264, t241372, t241373, ({ Obj* t241367 = object(14); copyInto(t241367, get(q2_102263, NM(268), SITE(152248))); t241367->put(NM(502), ({ const Value t241368 = self; const Value t241370 = get(t241368, NM(2212), SITE(152249)); const Value t241371 = add(t241370, Value(0.2)); set(t241368, NM(2212), t241371, SITE(152250)); t241371; })); t241367->put(NM(1452), null); t241367->put(NM(81), Value(0.5)); t241367->put(NM(188), Value((num(F6_102268) / 30.0))); t241367->put(NM(1453), Value(1.0)); t241367->put(NM(450), Value(0.0)); t241367->put(NM(256), Value(0.0)); t241367->put(NM(442), Value(0.0)); t241367->put(NM(603), a2_102265); t241367->put(NM(382), TX(1718)); t241367->put(NM(433), Value(low9_102271)); t241367->put(NM(15), Value(true)); t241367->put(NM(1123), stay_102270); Value{t241367}; })); }));
}
}
return undefined;
}
// hump 145146
Value w17367(const Call& c) { (void)c;     Value s2_102747 = c[0]; const Value t242416 = c[1]; needObject(t242416); Value top3_102748 = get(t242416, NM(13), SITE(153129)); Value tail4_102749 = c[2]; 
Value Z7_102750 = ({ const Value t242417 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t242418[] = {Value(function(w17368, "", 1, {tail4_102749}, 2))}; invoke(t242417, NM(16), SITE(153130), t242418, uint32_t(1)); }); }); Value H7_102751 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_102752 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t242419 = s2_102747; ({ const Value t242420[] = {({ const Value t242421 = Z7_102750; ({ const Value t242422[] = {Value(function(w17369, "", 2, {W9_102752, top3_102748, H7_102751}, 2))}; invoke(t242421, NM(16), SITE(153131), t242422, uint32_t(1)); }); }), TX(13930)}; invoke(t242419, NM(3551), SITE(153132), t242420, uint32_t(2)); }); });
for (Walk t242423(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t242423.next();) { Value x_102756 = t242423.now();
(void)({ const Value t242424 = s2_102747; ({ const Value t242425[] = {Value((num(x_102756) - 5.0)), add(x_102756, Value(5.0)), add(({ const Value t242426[] = {element(Z7_102750, 3.0)}; call(top3_102748, undefined, t242426, uint32_t(1)); }), Value(9.0)), add(({ const Value t242427[] = {element(Z7_102750, 3.0)}; call(top3_102748, undefined, t242427, uint32_t(1)); }), Value(11.2)), add(element(Z7_102750, 2.0), Value(2.0)), Value((num(element(Z7_102750, 3.0)) - 1.0)), TX(70)}; invoke(t242424, NM(476), SITE(153133), t242425, uint32_t(7)); }); });
}
return undefined;
}
// function 145153
Value w17371(const Call& c) { (void)c;   const Value z0_102760 = c.fn->held_()[0]; const Value z1_102761 = c.fn->held_()[1]; const double n3_102762 = num(c.fn->held_()[2]);  Value __102764 = c[0]; Value i_102765 = c[1]; 
return add(z0_102760, Value((((num(z1_102761) - num(z0_102760)) * num(i_102765)) / n3_102762)));
}
// aero 145172
Value w17376(const Call& c) { Globals& G = *now_; (void)c;     Value s2_102788 = c[0]; const Value t242475 = c[1]; needObject(t242475); Value len3_102789 = get(t242475, NM(85), SITE(153145)); Value top3_102790 = get(t242475, NM(13), SITE(153146)); Value tail4_102791 = c[2]; 
double z_102792 = (num(len3_102789) - 6.0); double y_102793 = 79.0;
(void)({ top3_102790; undefined; });
(void)({ const Value t242476 = s2_102788; ({ const Value t242477[] = {listed({listed({Value(0.0), Value(y_102793), Value((z_102792 - 14.0))}), listed({Value(0.0), Value(y_102793), Value((z_102792 + 12.0))})}), Value(24.0), TX(597), made(SHAPE(1115), {Value(18.0)})}; invoke(t242476, NM(945), SITE(153147), t242477, uint32_t(4)); }); });
(void)({ const Value t242478 = s2_102788; ({ const Value t242479[] = {listed({listed({Value(0.0), Value(y_102793), Value((z_102792 + 10.0))}), listed({Value(0.0), Value(y_102793), Value((z_102792 + 22.0))}), listed({Value(0.0), Value(y_102793), Value((z_102792 + 42.0))}), listed({Value(0.0), Value(y_102793), Value((z_102792 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(128), made(SHAPE(1115), {Value(16.0)})}; invoke(t242478, NM(945), SITE(153148), t242479, uint32_t(4)); }); });
(void)({ const Value t242480 = s2_102788; ({ const Value t242481[] = {listed({listed({Value(0.0), Value(y_102793), Value((z_102792 + 44.0))}), listed({Value(0.0), Value(y_102793), Value((z_102792 + 66.0))})}), Value(4.0), TX(152), made(SHAPE(1115), {Value(10.0)})}; invoke(t242480, NM(945), SITE(153149), t242481, uint32_t(4)); }); });
{ double q2_102798 = 0.0;
for (; (q2_102798 < 9.0); (q2_102798 = (q2_102798 + 1.0))) {
{
double a2_102799 = (({ double t242483 = q2_102798; (t242483 * G.TAU60_4756); }) / 9.0); Value D11_102800 = listed({Value(std::sin(a2_102799)), Value(std::cos(a2_102799)), Value(0.0)}); Value X_102801 = listed({Value(std::cos(a2_102799)), Value((-std::sin(a2_102799))), Value(0.0)});
(void)({ const Value t242484 = s2_102788; ({ const Value t242485[] = {listed({f17377(20.0, 0.0, 0.0, D11_102800, X_102801, y_102793, z_102792), f17377(46.0, 0.0, 0.0, D11_102800, X_102801, y_102793, z_102792)}), Value(10.6), TX(13931), made(SHAPE(2366), {Value(10.0), Value(true), Value(false)})}; invoke(t242484, NM(945), SITE(153150), t242485, uint32_t(4)); }); });
(void)({ const Value t242486 = s2_102788; ({ const Value t242487[] = {listed({f17377(45.0, 0.0, 0.0, D11_102800, X_102801, y_102793, z_102792), f17377(52.0, 0.0, 0.0, D11_102800, X_102801, y_102793, z_102792), f17377(61.0, 0.0, 0.0, D11_102800, X_102801, y_102793, z_102792)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(128), made(SHAPE(1115), {Value(10.0)})}; invoke(t242486, NM(945), SITE(153151), t242487, uint32_t(4)); }); });
for (Walk t242488(listed({Value((-1.0)), Value(1.0)})); t242488.next();) { Value e_102808 = t242488.now();
{
(void)({ const Value t242489 = s2_102788; ({ const Value t242490[] = {listed({f17377(18.0, (num(e_102808) * 3.5), 15.0, D11_102800, X_102801, y_102793, z_102792), f17377(60.0, (num(e_102808) * 8.0), 9.0, D11_102800, X_102801, y_102793, z_102792)}), Value(1.1), TX(13932), made(SHAPE(1115), {Value(5.0)})}; invoke(t242489, NM(945), SITE(153152), t242490, uint32_t(4)); }); });
(void)({ const Value t242491 = s2_102788; ({ const Value t242492[] = {listed({f17377(58.0, (num(e_102808) * 8.0), 3.0, D11_102800, X_102801, y_102793, z_102792), f17377(66.0, (num(e_102808) * 8.0), 3.0, D11_102800, X_102801, y_102793, z_102792)}), Value(3.8), TX(13932), made(SHAPE(1115), {Value(7.0)})}; invoke(t242491, NM(945), SITE(153153), t242492, uint32_t(4)); }); });
}
}
(void)({ const Value t242493 = s2_102788; ({ const Value t242494[] = {listed({f17377(19.0, 11.0, (-8.0), D11_102800, X_102801, y_102793, z_102792), f17377(36.0, 14.0, (-13.0), D11_102800, X_102801, y_102793, z_102792), f17377(52.0, 9.0, (-11.0), D11_102800, X_102801, y_102793, z_102792)}), Value(2.7), TX(1953), made(SHAPE(2367), {Value(6.0), Value(false)})}; invoke(t242493, NM(945), SITE(153154), t242494, uint32_t(4)); }); });
}
} }
Value r0_102794 = ({ const Value t242495[] = {Value(0.14), tail4_102791}; call(G.at13_4764, undefined, t242495, uint32_t(2)); }); Value r12_102795 = ({ const Value t242496[] = {Value(1.18), tail4_102791}; call(G.at13_4764, undefined, t242496, uint32_t(2)); }); double n3_102796 = 6.0; Value L5_102797 = ({ const Value t242497 = global(NM(122), SITE(153155)); ({ const Value t242498[] = {made(SHAPE(6), {Value((n3_102796 + 1.0))}), Value(function(w17379, "", 2, {Value(n3_102796), r0_102794, r12_102795}, 2))}; invoke(t242497, NM(123), SITE(153156), t242498, uint32_t(2)); }); });
(void)({ const Value t242499 = s2_102788; ({ const Value t242500[] = {L5_102797, TX(120)}; invoke(t242499, NM(3551), SITE(153157), t242500, uint32_t(2)); }); });
for (Walk t242501(listed({Value(0.36), Value(0.96)})); t242501.next();) { Value x_102813 = t242501.now();
{
Value Z7_102814 = ({ const Value t242502[] = {x_102813, tail4_102791}; call(G.at13_4764, undefined, t242502, uint32_t(2)); }); double h4_102815 = 153.6;
(void)({ const Value t242503 = s2_102788; ({ const Value t242504[] = {listed({listed({Value((-74.0)), Value(118.0), Z7_102814}), listed({Value((-52.0)), Value(147.0), Z7_102814}), listed({Value((-24.0)), Value(h4_102815), Z7_102814}), listed({Value(24.0), Value(h4_102815), Z7_102814}), listed({Value(52.0), Value(147.0), Z7_102814}), listed({Value(74.0), Value(118.0), Z7_102814})}), Value(0.8), TX(13933), made(SHAPE(1115), {Value(5.0)})}; invoke(t242503, NM(945), SITE(153158), t242504, uint32_t(4)); }); });
}
}
return undefined;
}
// ring7 145208
Value f17384(double a0_102841, double a1_102842, double b0_102843, double b1_102844, double u_102845, Value d_102834, double C7_102835, double y_102819) { 
return listed({f17383(a0_102841, b0_102843, u_102845, d_102834, C7_102835, y_102819), f17383(a1_102842, b0_102843, u_102845, d_102834, C7_102835, y_102819), f17383(a1_102842, b1_102844, u_102845, d_102834, C7_102835, y_102819), f17383(a0_102841, b1_102844, u_102845, d_102834, C7_102835, y_102819)});
}
// Ride 145911
Value w17461(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_5107;
}
// function 145983
Value w17471(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_103068 = c.fn->held_()[0]; const Value p_103097 = c.fn->held_()[1]; const Value b_103096 = c.fn->held_()[2]; const Value id_103102 = c.fn->held_()[3]; const Value g_103094 = c.fn->held_()[4];   
return ({ const Value t243407 = K2_103068; ({ const Value t243408[] = {get(p_103097, NM(152), SITE(154069)), get(b_103096, NM(477), SITE(154070)), get(b_103096, NM(493), SITE(154071)), ({ Obj* t243409 = object(2); copyInto(t243409, get(p_103097, NM(171), SITE(154072))); t243409->put(NM(370), ({ const Value t243416 = ({ Value t243411; t243411 = ({ const Value t243414 = ({ const Value t243412 = get(self, NM(806), SITE(154073)); ({ const Value t243413[] = {id_103102}; invoke(t243412, NM(75), SITE(154074), t243413, uint32_t(1)); }); }); if (t243414.none()) goto L243410; get(t243414, NM(428), SITE(154075)); }); L243410: t243411; }); truthy(t243416) ? t243416 : Value(({ double t243415 = (less(get(g_103094, NM(123), SITE(154076)), Value(0.0), 1) ? 1.0 : (-1.0)); (t243415 * ((Jmod(num(get(b_103096, NM(632), SITE(154077))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t243409}; })}; invoke(t243407, NM(1152), SITE(154078), t243408, uint32_t(4)); }); });
}
// face7 146147
Value f17496(Value y_103271, Value z_103272, Value w0_103273, Value w1_103274, Value c2_103275, Value q2_103276, double o_103277, Value L5_103234, double g_103256, double back6_103244, Value C7_103239, Value U2_103237, Value V5_103238) { if (missing(o_103277)) o_103277 = 0.0; 
return ({ const Value t243668 = L5_103234; ({ const Value t243669[] = {f17494((g_103256 + (back6_103244 * o_103277)), y_103271, Value((-num(w0_103273))), C7_103239, U2_103237, V5_103238), f17494((g_103256 + (back6_103244 * o_103277)), y_103271, w0_103273, C7_103239, U2_103237, V5_103238), f17494((g_103256 + (back6_103244 * o_103277)), z_103272, w1_103274, C7_103239, U2_103237, V5_103238), f17494((g_103256 + (back6_103244 * o_103277)), z_103272, Value((-num(w1_103274))), C7_103239, U2_103237, V5_103238), c2_103275, q2_103276}; invoke(t243668, NM(1749), SITE(154281), t243669, uint32_t(6)); }); });
}
// constructor 146196
Value w17498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103281 = c[0]; 
(void)({ const Value t243670 = A3_103281; set(self, NM(1502), t243670, SITE(154282)); t243670; });
(void)({ const Value t243671 = get(A3_103281, NM(522), SITE(154283)); set(self, NM(522), t243671, SITE(154284)); t243671; });
(void)({ const Value t243672 = get(A3_103281, NM(4), SITE(154285)); set(self, NM(4), t243672, SITE(154286)); t243672; });
(void)({ const Value t243673 = TX(2); set(self, NM(221), t243673, SITE(154287)); t243673; });
(void)({ const Value t243674 = null; set(self, NM(1416), t243674, SITE(154288)); t243674; });
(void)({ const Value t243676 = ({ const Value t243675[] = {Value(24000.0)}; construct(global(NM(205), SITE(154289)), t243675, uint32_t(1)); }); set(self, NM(1190), t243676, SITE(154290)); t243676; });
(void)({ const Value t243677 = construct(global(NM(679), SITE(154291)), nullptr, uint32_t(0)); set(self, NM(554), t243677, SITE(154292)); t243677; });
(void)({ const Value t243678 = Value(array()); set(self, NM(100), t243678, SITE(154293)); t243678; });
return self;
}
// one10 147360
Value w17575(const Call& c) { Globals& G = *now_; (void)c;     Value f3_103839 = c[0]; 
double v_103840 = Jround((128.0 * num(f3_103839)));
(void)({ const Value t245104 = G.dv2_4857; ({ const Value t245105[] = {Value(0.0), Value(v_103840)}; invoke(t245104, NM(3416), SITE(155451), t245105, uint32_t(2)); }); });
(void)({ const Value t245106 = G.dv2_4857; ({ const Value t245107[] = {Value(1.0), Value(v_103840)}; invoke(t245106, NM(3416), SITE(155452), t245107, uint32_t(2)); }); });
(void)({ const Value t245108 = G.dv2_4857; ({ const Value t245109[] = {Value(2.0), Value(v_103840)}; invoke(t245108, NM(3416), SITE(155453), t245109, uint32_t(2)); }); });
(void)({ const Value t245110 = G.dv2_4857; ({ const Value t245111[] = {Value(3.0), Value(250.0)}; invoke(t245110, NM(3416), SITE(155454), t245111, uint32_t(2)); }); });
return ({ const Value t245112 = G.dv2_4857; ({ const Value t245113[] = {Value(0.0), Value(true)}; invoke(t245112, NM(3417), SITE(155455), t245113, uint32_t(2)); }); });
}
// function 147946
Value w17618(const Call& c) { (void)c;   const double day17_104100 = num(c.fn->held_()[0]);  Value v_104109 = c[0]; 
return Value((num(v_104109) * (0.62 + (0.38 * day17_104100))));
}
// draw 148772
Value w17683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_104446 = c[0]; Value box11_104447 = c[1]; Value st6_104448 = c[2]; 
const Value t246630 = box11_104447; needObject(t246630); Value w_104449 = get(t246630, NM(4), SITE(156750)); Value h0_104450 = get(box11_104447, NM(140), SITE(156751)); Value h4_104451 = add(h0_104450, ({ const Value t246631 = get(box11_104447, NM(394), SITE(156752)); truthy(t246631) ? t246631 : Value(0.0); })); Value s2_104452 = get(st6_104448, NM(103), SITE(156753)); Value gl_104453 = get(self, NM(522), SITE(156754)); Value g_104454 = get(gl_104453, NM(127), SITE(156755)); Value T6_104455 = get(self, NM(1556), SITE(156756)); Value W9_104456 = get(self, NM(4), SITE(156757)); Value time_104457 = ({ const Value t246632 = get(st6_104448, NM(502), SITE(156758)); truthy(t246632) ? t246632 : Value(0.0); }); Value dt_104458 = ({ const Value t246633[] = {Value((num(time_104457) - num(get(self, NM(1286), SITE(156759))))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t246633, uint32_t(3)); });
(void)({ const Value t246634 = time_104457; set(self, NM(1286), t246634, SITE(156760)); t246634; });
if (truthy(({ const Value t246635 = gl_104453; invoke(t246635, NM(441), SITE(156761), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_104459 = (std::fabs((num(s2_104452) - num(({ const Value t246636 = get(self, NM(1305), SITE(156762)); !t246636.none() ? t246636 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t246637 = s2_104452; set(self, NM(1305), t246637, SITE(156763)); t246637; });
if (less(time_104457, Value((num(({ const Value t246638 = get(self, NM(446), SITE(156764)); !t246638.none() ? t246638 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t246639(({ const Value t246640[] = {self}; call(G.sc0_4945, undefined, t246640, uint32_t(1)); })); t246639.next();) { Value q2_104524 = t246639.now();
{
(void)({ const double t246641 = (-9.0); set(q2_104524, NM(1316), Value(t246641), SITE(156765)); t246641; });
if (truthy(get(q2_104524, NM(1135), SITE(156766)))) {
(void)({ const double t246642 = (-9.0); set(q2_104524, NM(1135), Value(t246642), SITE(156767)); t246642; });
}
}
}
}
(void)({ const Value t246643 = time_104457; set(self, NM(446), t246643, SITE(156768)); t246643; });
if (truthy(({ const Value t246647 = ({ const Value t246646 = ({ const Value t246644 = T6_104455; ({ const Value t246645[] = {s2_104452}; invoke(t246644, NM(450), SITE(156769), t246645, uint32_t(1)); }); }); truthy(t246646) ? t246646 : Value(jumped_104459); }); truthy(t246647) ? t246647 : Value(!truthy(get(get(self, NM(173), SITE(156770)), NM(1973), SITE(156771)))); }))) {
{
({ const Value t246648 = get(self, NM(173), SITE(156772)); const Value t246650 = get(t246648, NM(1973), SITE(156773)); const double t246651 = (num(t246650) + 1.0); set(t246648, NM(1973), Value(t246651), SITE(156774)); t246651; });
(void)({ const Value t246652 = get(self, NM(173), SITE(156775)); invoke(t246652, NM(530), SITE(156776), nullptr, uint32_t(0)); });
(void)({ const Value t246653 = listed({get(get(self, NM(173), SITE(156777)), NM(1973), SITE(156778)), get(T6_104455, NM(486), SITE(156779))}); set(self, NM(2343), t246653, SITE(156780)); t246653; });
(void)({ const Value t246654 = get(self, NM(602), SITE(156781)); invoke(t246654, NM(2649), SITE(156782), nullptr, uint32_t(0)); });
(void)({ const Value t246655 = null; set(self, NM(847), t246655, SITE(156783)); t246655; });
}
}
bool cock_104460 = equal(get(st6_104448, NM(287), SITE(156784)), TX(13995)); bool hood_104461 = equal(get(st6_104448, NM(287), SITE(156785)), TX(2591)); bool in__104462 = (cock_104460 || hood_104461);
if (truthy(({ const Value t246656 = get(st6_104448, NM(1015), SITE(156786)); !truthy(t246656) ? t246656 : Value(!truthy(get(st6_104448, NM(761), SITE(156787)))); }))) {
{
if ((!truthy(get(self, NM(1195), SITE(156788))) || jumped_104459)) {
(void)({ const Value t246657 = self; ({ const Value t246658[] = {({ Obj* t246659 = object(2); copyInto(t246659, st6_104448); t246659->put(NM(81), Value(0.5)); Value{t246659}; }), get(({ const Value t246660 = T6_104455; ({ const Value t246661[] = {s2_104452, Value(object())}; invoke(t246660, NM(81), SITE(156789), t246661, uint32_t(2)); }); }), NM(60), SITE(156790))}; invoke(t246657, NM(3628), SITE(156791), t246658, uint32_t(2)); }); });
}
(void)({ const Value t246662 = get(self, NM(1186), SITE(156792)); ({ const Value t246663[] = {self, get(self, NM(1195), SITE(156793)), st6_104448}; invoke(t246662, NM(681), SITE(156794), t246663, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(156795)), NM(482), SITE(156796)))) {
(void)({ const Value t246664 = get(self, NM(1525), SITE(156797)); ({ const Value t246665[] = {self, get(self, NM(1195), SITE(156798)), st6_104448}; invoke(t246664, NM(681), SITE(156799), t246665, uint32_t(3)); }); });
}
}
}
Box* hd_104463 = box(({ const bool t246669 = hood_104461; !t246669 ? Value(t246669) : ({ Value t246667; t246667 = get(({ const Value t246668 = get(get(self, NM(1186), SITE(156800)), NM(1062), SITE(156801)); if (t246668.none()) goto L246666; get(t246668, NM(124), SITE(156802)); }), NM(164), SITE(156803)); L246666: t246667; }); }));
if (truthy(({ Value t246671; t246671 = ({ const Value t246672 = hd_104463->v; if (t246672.none()) goto L246670; get(t246672, NM(688), SITE(156804)); }); L246670: t246671; }))) {
{
Value q2_104525 = ({ const Value t246673[] = {hd_104463->v, Value((({ double t246676 = (num(h4_104451) - (num(({ const Value t246674 = get(st6_104448, NM(3629), SITE(156805)); !t246674.none() ? t246674 : Value((less(w_104449, h0_104450, 1) ? 0.36 : 0.4)); })) * num(h0_104450))); (t246676 / (num(({ const Value t246675 = get(st6_104448, NM(116), SITE(156806)); !t246675.none() ? t246675 : Value((less(w_104449, h0_104450, 1) ? (num(h0_104450) * 0.86) : (num(w_104449) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand7_4754, undefined, t246673, uint32_t(2)); });
(void)(hd_104463->v = made(SHAPE(772), {element(q2_104525, 0.0), Value((num(element(q2_104525, 1.0)) - 0.34))}));
}
}
Value back6_104464 = (cock_104460 ? Value((-0.1)) : (hood_104461 ? (truthy(hd_104463->v) ? get(hd_104463->v, NM(493), SITE(156807)) : Value((-1.0))) : ({ double t246680 = ({ double t246678 = (6.4 + (truthy(get(T6_104455, NM(1746), SITE(156808))) ? 1.35 : 0.0)); (t246678 - (0.9 * num(({ const Value t246677 = get(st6_104448, NM(450), SITE(156809)); truthy(t246677) ? t246677 : Value(0.0); })))); }); add(Value(t246680), ({ const Value t246679 = get(st6_104448, NM(158), SITE(156810)); truthy(t246679) ? t246679 : Value(0.0); })); }))); Value side8_104465 = ({ Value t246688 = (truthy(get(st6_104448, NM(1015), SITE(156814))) ? get(get(self, NM(1186), SITE(156811)), NM(271), SITE(156812)) : ({ const Value t246681 = get(st6_104448, NM(271), SITE(156813)); truthy(t246681) ? t246681 : Value(0.0); })); add(t246688, (cock_104460 ? Value(({ Value t246683 = ({ const Value t246682 = get(st6_104448, NM(801), SITE(156815)); truthy(t246682) ? t246682 : Value(0.0); }); (num(t246683) * (truthy(get(self, NM(12), SITE(156816))) ? (-1.0) : 1.0)); })) : ({ const Value t246687 = ({ Value t246685; t246685 = ({ const Value t246686 = hd_104463->v; if (t246686.none()) goto L246684; get(t246686, NM(7), SITE(156817)); }); L246684: t246685; }); truthy(t246687) ? t246687 : Value(0.0); }))); }); Value me_104466 = ({ const Value t246689 = T6_104455; ({ const Value t246690[] = {s2_104452, Value(object())}; invoke(t246689, NM(81), SITE(156818), t246690, uint32_t(2)); }); }); Value at19_104467 = ({ const Value t246691 = T6_104455; ({ const Value t246692[] = {Value((num(s2_104452) - num(back6_104464))), Value(object())}; invoke(t246691, NM(81), SITE(156819), t246692, uint32_t(2)); }); }); Value ahead3_104468 = ({ const Value t246693 = T6_104455; ({ const Value t246694[] = {add(s2_104452, Value(28.0)), Value(object())}; invoke(t246693, NM(81), SITE(156820), t246694, uint32_t(2)); }); }); Value up6_104469 = (cock_104460 ? ({ const Value t246695 = get(st6_104448, NM(227), SITE(156821)); truthy(t246695) ? t246695 : Value(1.12); }) : (hood_104461 ? ({ const Value t246696 = get(st6_104448, NM(3630), SITE(156822)); truthy(t246696) ? t246696 : (truthy(hd_104463->v) ? add(get(hd_104463->v, NM(8), SITE(156823)), Value(0.34)) : Value(0.62)); }) : ({ double t246698 = (2.35 + (truthy(get(T6_104455, NM(1746), SITE(156824))) ? 0.5 : 0.0)); add(Value(t246698), ({ const Value t246697 = get(st6_104448, NM(882), SITE(156825)); truthy(t246697) ? t246697 : Value(0.0); })); }))); double gr_104470 = (({ Value t246703 = ({ const Value t246699 = W9_104456; ({ const Value t246700[] = {add(s2_104452, Value(40.0))}; invoke(t246699, NM(42), SITE(156826), t246700, uint32_t(1)); }); }); (num(t246703) - num(({ const Value t246701 = W9_104456; ({ const Value t246702[] = {Value((num(s2_104452) - 6.0))}; invoke(t246701, NM(42), SITE(156827), t246702, uint32_t(1)); }); }))); }) / 46.0); Value want_104471 = (truthy(get(T6_104455, NM(1746), SITE(156836))) ? ({ Value t246706 = get(me_104466, NM(60), SITE(156828)); add(t246706, ({ const Value t246704 = self; ({ const Value t246705[] = {me_104466, s2_104452, st6_104448, dt_104458, Value(jumped_104459), Value(in__104462), Value(cock_104460)}; invoke(t246704, NM(1138), SITE(156829), t246705, uint32_t(7)); }); })); }) : (in__104462 ? ({ Value t246707 = get(me_104466, NM(60), SITE(156830)); add(t246707, Value((truthy(get(st6_104448, NM(1015), SITE(156833))) ? (num(get(get(self, NM(1186), SITE(156831)), NM(639), SITE(156832))) * 0.5) : 0.0))); }) : ({ const Value t246708[] = {get(me_104466, NM(60), SITE(156834)), get(ahead3_104468, NM(60), SITE(156835)), Value(0.6)}; call(G.mix3_265, undefined, t246708, uint32_t(3)); })));
(void)({ const Value t246712 = (({ Value t246711 = get(st6_104448, NM(3631), SITE(156841)); !equal(t246711, ({ 0.0; undefined; })); }) ? get(st6_104448, NM(3631), SITE(156837)) : (equal(get(self, NM(847), SITE(156840)), null) ? want_104471 : ({ Value t246710 = get(self, NM(847), SITE(156838)); add(t246710, Value(({ double t246709 = (num(want_104471) - num(get(self, NM(847), SITE(156839)))); (t246709 * (1.0 - std::exp(((-num(dt_104458)) * (in__104462 ? 9.0 : 5.0))))); }))); }))); set(self, NM(847), t246712, SITE(156842)); t246712; });
(void)({ const Value t246716 = ((({ Value t246715 = get(self, NM(1228), SITE(156845)); equal(t246715, ({ 0.0; undefined; })); }) || jumped_104459) ? Value(gr_104470) : ({ Value t246714 = get(self, NM(1228), SITE(156843)); add(t246714, Value(({ double t246713 = (gr_104470 - num(get(self, NM(1228), SITE(156844)))); (t246713 * (1.0 - std::exp(((-num(dt_104458)) * 3.0)))); }))); })); set(self, NM(1228), t246716, SITE(156846)); t246716; });
Value yard3_104472 = (truthy(get(st6_104448, NM(1015), SITE(156848))) ? ({ const Value t246717 = get(st6_104448, NM(442), SITE(156847)); truthy(t246717) ? t246717 : Value(0.0); }) : Value(0.0)); Value off3_104473 = (in__104462 ? side8_104465 : Value(({ double t246718 = ((num(side8_104465) - num(yard3_104472)) * 0.82); (t246718 + (num(yard3_104472) * 1.05)); }))); Value eye5_104474 = ({ const Value t246727 = listed({({ Value t246719 = get(at19_104467, NM(7), SITE(156849)); add(t246719, Value((std::cos(num(get(at19_104467, NM(60), SITE(156850)))) * num(off3_104473)))); }), ({ Value t246725 = ({ Value t246723 = add(Value(({ Value t246721 = get(at19_104467, NM(8), SITE(156851)); Jmax(num(t246721), ({ Value t246720 = get(me_104466, NM(8), SITE(156852)); (num(t246720) - (gr_104470 * num(back6_104464))); })); })), up6_104469); add(t246723, ({ const Value t246722 = get(st6_104448, NM(514), SITE(156853)); truthy(t246722) ? t246722 : Value(0.0); })); }); add(t246725, (truthy(get(st6_104448, NM(1015), SITE(156862))) ? (in__104462 ? ({ Value t246724 = get(get(self, NM(1186), SITE(156854)), NM(3606), SITE(156855)); add(t246724, get(get(get(self, NM(1186), SITE(156856)), NM(3179), SITE(156857)), NM(801), SITE(156858))); }) : Value((num(get(get(get(self, NM(1186), SITE(156859)), NM(3179), SITE(156860)), NM(882), SITE(156861))) * 0.2))) : Value(0.0))); }), ({ Value t246726 = get(at19_104467, NM(493), SITE(156863)); add(t246726, Value((std::sin(num(get(at19_104467, NM(60), SITE(156864)))) * num(off3_104473)))); })}); set(self, NM(287), t246727, SITE(156865)); t246727; }); Value J4_104475 = ({ const Value t246730 = ({ const Value t246728 = self; ({ const Value t246729[] = {st6_104448, Value(cock_104460), Value(hood_104461), back6_104464, off3_104473, up6_104469}; invoke(t246728, NM(256), SITE(156866), t246729, uint32_t(6)); }); }); set(self, NM(3179), t246730, SITE(156867)); t246730; }); const Value t246731 = listOf(eye5_104474); Value ex_104476 = element(t246731, 0.0); Value ey_104477 = element(t246731, 1.0); Value ez_104478 = element(t246731, 2.0); Value pitch_104479 = ({ Value t246736 = ({ double t246735 = (std::atan(num(get(self, NM(1228), SITE(156868)))) * 0.9); add(Value(t246735), (truthy(({ const bool t246734 = in__104462; !t246734 ? Value(t246734) : get(st6_104448, NM(1015), SITE(156876)); })) ? ({ double t246733 = (num(({ Value t246732 = get(get(self, NM(1186), SITE(156869)), NM(849), SITE(156870)); add(t246732, get(get(self, NM(1186), SITE(156871)), NM(1058), SITE(156872))); })) * 0.7); add(Value(t246733), get(get(get(self, NM(1186), SITE(156873)), NM(3179), SITE(156874)), NM(255), SITE(156875))); }) : Value(0.0))); }); add(t246736, (truthy(J4_104475) ? get(J4_104475, NM(380), SITE(156877)) : Value(0.0))); }); double hy2_104480 = (num(({ const Value t246737 = get(st6_104448, NM(3629), SITE(156878)); !t246737.none() ? t246737 : Value((less(w_104449, h0_104450, 1) ? 0.36 : 0.4)); })) * num(h0_104450)); Value f3_104481 = ({ const Value t246743 = get(st6_104448, NM(116), SITE(156879)); !t246743.none() ? t246743 : Value(({ double t246742 = ({ double t246740 = (less(w_104449, h0_104450, 1) ? (num(h0_104450) * 0.86) : (num(w_104449) * 0.76)); (t246740 * (1.0 - (0.15 * num(({ const Value t246738[] = {Value(std::fabs(num(({ const Value t246739 = get(st6_104448, NM(296), SITE(156880)); truthy(t246739) ? t246739 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_267, undefined, t246738, uint32_t(3)); }))))); }); (t246742 * (1.0 + (0.28 * num(({ const Value t246741 = get(st6_104448, NM(450), SITE(156881)); truthy(t246741) ? t246741 : Value(0.0); }))))); })); }); Value yaw_104482 = ({ Value t246744 = get(self, NM(847), SITE(156882)); add(t246744, (truthy(J4_104475) ? get(J4_104475, NM(847), SITE(156883)) : Value(0.0))); });
(void)({ const Value t246745 = listed({Value(std::sin(num(yaw_104482))), Value(0.0), Value((-std::cos(num(yaw_104482))))}); set(self, NM(1822), t246745, SITE(156884)); t246745; });
(void)({ const Value t246746 = listed({Value(std::cos(num(yaw_104482))), Value(0.0), Value(std::sin(num(yaw_104482)))}); set(self, NM(1591), t246746, SITE(156885)); t246746; });
if ((!truthy(get(self, NM(1195), SITE(156886))) || jumped_104459)) {
(void)({ const Value t246747 = self; ({ const Value t246748[] = {({ Obj* t246749 = object(2); copyInto(t246749, st6_104448); t246749->put(NM(81), Value(0.5)); Value{t246749}; }), yaw_104482}; invoke(t246747, NM(3628), SITE(156887), t246748, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(126), SITE(156888))), 2.0) == 0.0)) {
(void)({ const Value t246750 = self; ({ const Value t246751[] = {({ Obj* t246752 = object(2); copyInto(t246752, st6_104448); t246752->put(NM(81), Value(0.5)); Value{t246752}; }), yaw_104482}; invoke(t246750, NM(3628), SITE(156889), t246751, uint32_t(2)); }); });
}
Value K2_104483 = get(self, NM(1195), SITE(156890)); Value L5_104484 = get(K2_104483, NM(207), SITE(156891)); Value here3_104485 = get(K2_104483, NM(501), SITE(156892)); Value open__104486 = ({ const Value t246753 = get(K2_104483, NM(143), SITE(156893)); truthy(t246753) ? t246753 : here3_104485; }); double kin5_104487 = f60(W9_104456, s2_104452); Value tar__104488 = (truthy(get(self, NM(606), SITE(156898))) ? get(K2_104483, NM(613), SITE(156894)) : Value(({ double t246755 = (0.3 * num(get(K2_104483, NM(613), SITE(156895)))); Jmax(t246755, Jmin(1.0, num(({ const Value t246754 = get(open__104486, NM(1385), SITE(156896)); !t246754.none() ? t246754 : get(K2_104483, NM(613), SITE(156897)); })))); }))); Value visible_104489 = (truthy(get(here3_104485, NM(720), SITE(156902))) ? Value((1.0 / num(({ const Value t246756[] = {Value((1.0 / num(get(open__104486, NM(531), SITE(156899))))), Value((1.0 / num(get(here3_104485, NM(531), SITE(156900))))), Value(kin5_104487)}; call(G.mix3_265, undefined, t246756, uint32_t(3)); })))) : get(here3_104485, NM(531), SITE(156901))); Value wet__104490 = ({ const Value t246757 = get(open__104486, NM(754), SITE(156903)); truthy(t246757) ? t246757 : Value(0.0); });
({ const Value t246758 = self; const Value t246760 = get(t246758, NM(126), SITE(156904)); const double t246761 = (num(t246760) + 1.0); set(t246758, NM(126), Value(t246761), SITE(156905)); t246761; });
Value sc_104491 = get(self, NM(173), SITE(156906)); Value lit8_104492 = ({ const Value t246762[] = {({ const Value t246763 = L5_104484; ({ const Value t246764[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t246763, NM(193), SITE(156907), t246764, uint32_t(1)); }); })}; call(G.unit4_4948, undefined, t246762, uint32_t(1)); });
if (truthy(({ const Value t246766 = ({ const Value t246765 = get(self, NM(2343), SITE(156908)); truthy(t246765) ? t246765 : Value((Jmod(num(get(self, NM(126), SITE(156909))), 6.0) == 1.0)); }); truthy(t246766) ? t246766 : get(st6_104448, NM(780), SITE(156910)); }))) {
{
Value q2_104526 = ({ const Value t246767 = self; ({ const Value t246768[] = {st6_104448}; invoke(t246767, NM(345), SITE(156911), t246768, uint32_t(1)); }); });
(void)({ const Value t246769 = sc_104491; ({ const Value t246770[] = {({ Obj* t246771 = object(8); copyInto(t246771, q2_104526); t246771->put(NM(502), time_104457); t246771->put(NM(613), get(K2_104483, NM(613), SITE(156912))); t246771->put(NM(614), get(K2_104483, NM(614), SITE(156913))); t246771->put(NM(440), get(K2_104483, NM(561), SITE(156914))); t246771->put(NM(66), lit8_104492); t246771->put(NM(65), get(L5_104484, NM(65), SITE(156915))); t246771->put(NM(2649), get(self, NM(2343), SITE(156916))); Value{t246771}; })}; invoke(t246769, NM(81), SITE(156917), t246770, uint32_t(1)); }); });
(void)({ const Value t246772 = null; set(self, NM(2343), t246772, SITE(156918)); t246772; });
}
}
Value dpr2_104493 = ({ const Value t246773 = get(st6_104448, NM(2811), SITE(156919)); truthy(t246773) ? t246773 : Value(Jmin(2.0, (num(get(get(c2_104446, NM(1618), SITE(156920)), NM(29), SITE(156921))) / Jmax(1.0, num(w_104449))))); }); double PW2_104494 = Jround((num(w_104449) * num(dpr2_104493))); double PH2_104495 = Jround((num(h4_104451) * num(dpr2_104493)));
if ((!equal(get(get(self, NM(872), SITE(156922)), NM(29), SITE(156923)), Value(PW2_104494)) || !equal(get(get(self, NM(872), SITE(156924)), NM(42), SITE(156925)), Value(PH2_104495)))) {
{
(void)({ const double t246774 = PW2_104494; set(get(self, NM(872), SITE(156926)), NM(29), Value(t246774), SITE(156927)); t246774; });
(void)({ const double t246775 = PH2_104495; set(get(self, NM(872), SITE(156928)), NM(42), Value(t246775), SITE(156929)); t246775; });
}
}
(void)({ const Value t246776 = g_104454; ({ const Value t246777[] = {Value(0.0), Value(0.0), Value(PW2_104494), Value(PH2_104495)}; invoke(t246776, NM(3527), SITE(156930), t246777, uint32_t(4)); }); });
(void)({ const Value t246778 = get(self, NM(602), SITE(156931)); ({ const Value t246779[] = {w_104449, h4_104451, f3_104481, dpr2_104493}; invoke(t246778, NM(111), SITE(156932), t246779, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3632), SITE(156933))) || !truthy(element(get(get(self, NM(602), SITE(156934)), NM(152), SITE(156935)), 0.0))) || jumped_104459)) {
(void)({ const Value t246780 = get(self, NM(602), SITE(156936)); ({ const Value t246781[] = {({ Obj* t246782 = object(8); copyInto(t246782, st6_104448); t246782->put(NM(85), Value(4.5)); t246782->put(NM(533), get(open__104486, NM(533), SITE(156937))); t246782->put(NM(639), ({ const Value t246786 = ({ Value t246784; t246784 = ({ const Value t246785 = get(W9_104456, NM(693), SITE(156938)); if (t246785.none()) goto L246783; get(t246785, NM(3161), SITE(156939)); }); L246783: t246784; }); truthy(t246786) ? t246786 : Value(0.0); })); t246782->put(NM(2185), Value(!!truthy(({ Value t246788; t246788 = ({ const Value t246789 = get(W9_104456, NM(693), SITE(156940)); if (t246789.none()) goto L246787; get(t246789, NM(2967), SITE(156941)); }); L246787: t246788; })))); t246782->put(NM(125), ({ const Value t246793 = ({ Value t246791; t246791 = ({ const Value t246792 = get(W9_104456, NM(693), SITE(156942)); if (t246792.none()) goto L246790; get(t246792, NM(125), SITE(156943)); }); L246790: t246791; }); !t246793.none() ? t246793 : Value(1.0); })); t246782->put(NM(3539), Value(less(get(open__104486, NM(489), SITE(156944)), Value(0.05), 1))); t246782->put(NM(1292), ({ const Value t246797 = ({ Value t246795; t246795 = ({ const Value t246796 = get(W9_104456, NM(693), SITE(156945)); if (t246796.none()) goto L246794; get(t246796, NM(1292), SITE(156946)); }); L246794: t246795; }); truthy(t246797) ? t246797 : Value(0.0); })); Value{t246782}; }), yaw_104482, dt_104458}; invoke(t246780, NM(681), SITE(156947), t246781, uint32_t(3)); }); });
}
if (truthy(({ const Value t246798 = get(st6_104448, NM(1015), SITE(156948)); !truthy(t246798) ? t246798 : get(st6_104448, NM(1137), SITE(156949)); }))) {
(void)({ const Value t246799 = get(self, NM(173), SITE(156950)); ({ const Value t246800[] = {get(get(st6_104448, NM(1137), SITE(156951)), NM(221), SITE(156952)), get(get(st6_104448, NM(1137), SITE(156953)), NM(2431), SITE(156954))}; invoke(t246799, NM(1137), SITE(156955), t246800, uint32_t(2)); }); });
}
if (truthy(get(st6_104448, NM(780), SITE(156956)))) {
(void)({ const Value t246801 = self; ({ const Value t246802[] = {get(st6_104448, NM(780), SITE(156957))}; invoke(t246801, NM(2230), SITE(156958), t246802, uint32_t(1)); }); });
} else {
if (!truthy(get(st6_104448, NM(761), SITE(156959)))) {
(void)({ const Value t246803 = sc_104491; ({ const Value t246804[] = {Value((truthy(({ const bool t246805 = jumped_104459; t246805 ? Value(t246805) : get(self, NM(3632), SITE(156960)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3632), SITE(156961))) ? 11.0 : 5.0))}; invoke(t246803, NM(681), SITE(156962), t246804, uint32_t(3)); }); });
}
}
(void)({ const Value t246806 = null; set(gl_104453, NM(219), t246806, SITE(156963)); t246806; });
(void)({ const Value t246807 = get(self, NM(602), SITE(156964)); ({ const Value t246808[] = {gl_104453, get(sc_104491, NM(1434), SITE(156965)), get(st6_104448, NM(780), SITE(156966))}; invoke(t246807, NM(2634), SITE(156967), t246808, uint32_t(3)); }); });
(void)({ const Value t246809 = g_104454; ({ const Value t246810[] = {Value(0.0), Value(0.0), Value(PW2_104494), Value(PH2_104495)}; invoke(t246809, NM(3527), SITE(156968), t246810, uint32_t(4)); }); });
if (jumped_104459) {
{
(void)({ const Value t246812 = ({ const Value t246811 = global(NM(218), SITE(156969)); invoke(t246811, NM(219), SITE(156970), nullptr, uint32_t(0)); }); set(self, NM(123), t246812, SITE(156971)); t246812; });
(void)({ const bool t246813 = true; set(self, NM(3632), Value(t246813), SITE(156972)); t246813; });
(void)({ const double t246814 = 0.0; set(self, NM(3633), Value(t246814), SITE(156973)); t246814; });
}
}
if (truthy(({ const bool t246824 = !truthy(get(st6_104448, NM(780), SITE(156974))); !t246824 ? Value(t246824) : ({ const bool t246823 = !truthy(({ const Value t246815 = sc_104491; ({ const Value t246816[] = {s2_104452, Value((truthy(get(self, NM(3632), SITE(156975))) ? 700.0 : 40.0))}; invoke(t246815, NM(280), SITE(156976), t246816, uint32_t(2)); }); })); t246823 ? Value(t246823) : ({ Value t246818; t246818 = ({ const Value t246819 = get(self, NM(606), SITE(156977)); if (t246819.none()) goto L246817; ({ const Value t246820[] = {s2_104452, Value(({ Value t246822 = ({ const Value t246821 = global(NM(218), SITE(156978)); invoke(t246821, NM(219), SITE(156979), nullptr, uint32_t(0)); }); (num(t246822) - num(get(self, NM(123), SITE(156980)))); }))}; invoke(t246819, NM(1713), SITE(156981), t246820, uint32_t(2)); }); }); L246817: t246818; }); }); }))) {
return null;
}
if (truthy(({ const Value t246831 = ({ const Value t246828 = ({ const Value t246825 = get(self, NM(3632), SITE(156982)); !truthy(t246825) ? t246825 : Value(!truthy(get(st6_104448, NM(780), SITE(156983)))); }); !truthy(t246828) ? t246828 : Value(!truthy(({ const Value t246826 = sc_104491; ({ const Value t246827[] = {s2_104452}; invoke(t246826, NM(1072), SITE(156984), t246827, uint32_t(1)); }); }))); }); !truthy(t246831) ? t246831 : Value((({ Value t246830 = ({ const Value t246829 = global(NM(218), SITE(156985)); invoke(t246829, NM(219), SITE(156986), nullptr, uint32_t(0)); }); (num(t246830) - num(get(self, NM(123), SITE(156987)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t246832 = get(self, NM(3632), SITE(156988)); !truthy(t246832) ? t246832 : Value(!truthy(get(st6_104448, NM(780), SITE(156989)))); }))) {
{
Value now5_104527 = ({ const Value t246833 = global(NM(218), SITE(156990)); invoke(t246833, NM(219), SITE(156991), nullptr, uint32_t(0)); }); Value n3_104528 = get(get(get(self, NM(173), SITE(156992)), NM(57), SITE(156993)), NM(111), SITE(156994));
(void)({ const Value t246835 = self; Value t246834 = get(t246835, NM(3633), SITE(156995)); if (!truthy(t246834)) { t246834 = now5_104527; set(t246835, NM(3633), t246834, SITE(156996)); } t246834; });
if (!equal(n3_104528, get(self, NM(51), SITE(156997)))) {
{
(void)({ const Value t246836 = n3_104528; set(self, NM(51), t246836, SITE(156998)); t246836; });
(void)({ const Value t246837 = now5_104527; set(self, NM(3634), t246837, SITE(156999)); t246837; });
}
}
Value cars6_104529 = ({ const bool t246840 = !truthy(get(st6_104448, NM(1015), SITE(157000))); t246840 ? Value(t246840) : ({ const Value t246838 = get(self, NM(1186), SITE(157001)); ({ const Value t246839[] = {self, s2_104452}; invoke(t246838, NM(774), SITE(157002), t246839, uint32_t(2)); }); }); });
if ((((num(now5_104527) - num(get(self, NM(3633), SITE(157003)))) < 1200.0) && (!truthy(cars6_104529) || ({ double t246841 = (num(now5_104527) - num(get(self, NM(3634), SITE(157004)))); (t246841 < (truthy(n3_104528) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t246842 = false; set(self, NM(3632), Value(t246842), SITE(157005)); t246842; });
(void)({ const double t246843 = 0.0; set(self, NM(3633), Value(t246843), SITE(157006)); t246843; });
Value hor_104496 = ({ const Value t246844[] = {get(L5_104484, NM(579), SITE(157007))}; call(G.unit4_4948, undefined, t246844, uint32_t(1)); }); double F6_104497 = ((2.0 * num(f3_104481)) / num(w_104449)); Value roll5_104498 = ({ Value t246849 = ({ Value t246848 = ({ const Value t246845 = get(st6_104448, NM(374), SITE(157008)); truthy(t246845) ? t246845 : Value(0.0); }); add(t246848, Value((truthy(({ const bool t246847 = in__104462; !t246847 ? Value(t246847) : get(st6_104448, NM(1015), SITE(157013)); })) ? ({ double t246846 = (num(get(get(self, NM(1186), SITE(157009)), NM(374), SITE(157010))) * 0.5); (t246846 + (num(get(get(self, NM(1186), SITE(157011)), NM(619), SITE(157012))) * 0.7)); }) : 0.0))); }); add(t246849, (truthy(J4_104475) ? get(J4_104475, NM(374), SITE(157014)) : Value(0.0))); }); Value view10_104499 = ({ const Value t246850[] = {made(SHAPE(2414), {yaw_104482, pitch_104479, roll5_104498, Value(F6_104497), Value((num(w_104449) / num(h4_104451))), Value((1.0 - ((2.0 * hy2_104480) / num(h4_104451)))), (in__104462 ? (truthy(({ const Value t246853 = get(box11_104447, NM(394), SITE(157015)); !truthy(t246853) ? t246853 : Value(hood_104461); })) ? ({ const Value t246851[] = {Value(({ double t246852 = (0.07 * num(f3_104481)); (t246852 / Jmax(1.0, (num(h4_104451) - hy2_104480))); })), Value(0.025), Value(0.15)}; call(G.clamp4_264, undefined, t246851, uint32_t(3)); }) : Value(0.15)) : Value(0.5))})}; call(G.lens3_8148, undefined, t246850, uint32_t(1)); }); double yh_104500 = (hy2_104480 + (std::tan(num(pitch_104479)) * num(f3_104481))); Value sunAz_104501 = get(get(get(K2_104483, NM(602), SITE(157016)), NM(575), SITE(157017)), NM(608), SITE(157018)); Value white1_104502 = ({ const Value t246854[] = {({ const Value t246855 = L5_104484; ({ const Value t246856[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t246855, NM(193), SITE(157019), t246856, uint32_t(1)); }); })}; call(G.unit4_4948, undefined, t246854, uint32_t(1)); }); double glowK_104503 = ({ double t246860 = (num(get(L5_104484, NM(1439), SITE(157020))) * 0.9); (t246860 + ({ double t246859 = (0.25 * num(({ const Value t246857 = get(L5_104484, NM(585), SITE(157021)); truthy(t246857) ? t246857 : Value(0.0); }))); (t246859 * (1.0 - num(({ const Value t246858[] = {get(K2_104483, NM(604), SITE(157022)), Value(12.0), Value(40.0)}; call(G.ease_267, undefined, t246858, uint32_t(3)); })))); })); });
(void)({ const double t246861 = 0.0; set(gl_104453, NM(2840), Value(t246861), SITE(157023)); t246861; });
(void)({ const Value t246862 = null; set(gl_104453, NM(219), t246862, SITE(157024)); t246862; });
if (truthy(get(st6_104448, NM(1015), SITE(157025)))) {
{
(void)({ const bool t246863 = (cock_104460 || (hood_104461 && !truthy(hd_104463->v))); set(self, NM(3613), Value(t246863), SITE(157026)); t246863; });
(void)({ const Value t246864 = self; ({ const Value t246865[] = {TX(13997), Value(function(w17684, "", 0, {K2_104483, s2_104452, st6_104448, self}, 2))}; invoke(t246864, NM(596), SITE(157027), t246865, uint32_t(2)); }); });
}
} else {
(void)({ const double t246866 = 0.0; set(get(get(self, NM(1186), SITE(157028)), NM(117), SITE(157029)), NM(82), Value(t246866), SITE(157030)); t246866; });
}
(void)({ const Value t246867 = get(self, NM(575), SITE(157031)); ({ const Value t246868[] = {self, K2_104483, L5_104484, s2_104452, ({ const Value t246873 = ({ const Value t246869 = get(K2_104483, NM(503), SITE(157032)); truthy(t246869) ? t246869 : get(here3_104485, NM(565), SITE(157033)); }); truthy(t246873) ? t246873 : ({ Value t246871; t246871 = ({ const Value t246872 = get(W9_104456, NM(1902), SITE(157034)); if (t246872.none()) goto L246870; get(t246872, NM(565), SITE(157035)); }); L246870: t246871; }); })}; invoke(t246867, NM(256), SITE(157036), t246868, uint32_t(5)); }); });
Value lamps4_104504 = ({ const Value t246874 = self; ({ const Value t246875[] = {K2_104483, s2_104452, st6_104448, dt_104458, made(SHAPE(2415), {me_104466, side8_104465, Value(gr_104470)})}; invoke(t246874, NM(3635), SITE(157037), t246875, uint32_t(5)); }); });
(void)({ const Value t246876 = g_104454; ({ const Value t246877[] = {Value(0.0), Value(0.0), Value(PW2_104494), Value(PH2_104495)}; invoke(t246876, NM(3527), SITE(157038), t246877, uint32_t(4)); }); });
Value rift2_104505 = listed({Value(({ double t246878 = (num(ex_104476) * 0.95); (t246878 + (num(ez_104478) * 0.3)); })), Value(({ double t246879 = (num(ez_104478) * 0.93); (t246879 - (num(ex_104476) * 0.36)); })), Value(({ double t246880 = (num(ex_104476) * 0.34); (t246880 - (num(ez_104478) * 0.27)); }))}); Value rift0_104506 = ({ const Value t246881 = rift2_104505; ({ const Value t246882[] = {Value(function(w17685, "", 2, {}, 2))}; invoke(t246881, NM(16), SITE(157039), t246882, uint32_t(1)); }); });
(void)({ const Value t246916 = ({ Obj* t246883 = object(24); t246883->put(NM(603), view10_104499); copyInto(t246883, ({ const Value t246884 = self; ({ const Value t246885[] = {me_104466, eye5_104474}; invoke(t246884, NM(3636), SITE(157040), t246885, uint32_t(2)); }); })); t246883->put(NM(1459), ({ const Value t246888 = get(L5_104484, NM(1459), SITE(157041)); truthy(t246888) ? t246888 : ({ const Value t246886 = G.NONE9_4957; ({ const Value t246887[] = {Value(0.0), Value(3.0)}; invoke(t246886, NM(74), SITE(157042), t246887, uint32_t(2)); }); }); })); t246883->put(NM(875), listed({ex_104476, ey_104477, ez_104478})); t246883->put(NM(3637), ({ const Value t246889 = rift2_104505; ({ const Value t246890[] = {Value(function(w17686, "", 2, {rift0_104506}, 2))}; invoke(t246889, NM(16), SITE(157043), t246890, uint32_t(1)); }); })); t246883->put(NM(3638), rift0_104506); t246883->put(NM(66), ({ const Value t246891 = self; ({ const Value t246892[] = {L5_104484}; invoke(t246891, NM(3639), SITE(157044), t246892, uint32_t(1)); }); })); t246883->put(NM(3623), ({ const Value t246893 = self; ({ const Value t246894[] = {K2_104483, L5_104484, here3_104485}; invoke(t246893, NM(1102), SITE(157045), t246894, uint32_t(3)); }); })); t246883->put(NM(641), ({ Arr* t246895 = array(2); spread(t246895, hor_104496); t246895->push(Value(Jmax(30.0, num(visible_104489)))); Value{t246895}; })); t246883->put(NM(3573), ({ Arr* t246896 = array(2); spread(t246896, ({ const Value t246897[] = {({ const Value t246898 = get(L5_104484, NM(524), SITE(157046)); truthy(t246898) ? t246898 : get(L5_104484, NM(579), SITE(157047)); })}; call(G.unit4_4948, undefined, t246897, uint32_t(1)); })); t246896->push(Value((0.55 * num(get(L5_104484, NM(576), SITE(157048)))))); Value{t246896}; })); t246883->put(NM(524), listed({Value(std::sin(num(sunAz_104501))), Value((-std::cos(num(sunAz_104501)))), Value(glowK_104503), Value((truthy(get(self, NM(606), SITE(157050))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t246899 = get(open__104486, NM(533), SITE(157049)); truthy(t246899) ? t246899 : Value(0.0); })) - 0.55) / 0.4)))))})); t246883->put(NM(502), time_104457); t246883->put(NM(567), (truthy(get(W9_104456, NM(482), SITE(157062))) ? listed({Value(({ double t246904 = (truthy(({ Value t246901; t246901 = ({ const Value t246902 = get(W9_104456, NM(1902), SITE(157051)); if (t246902.none()) goto L246900; get(t246902, NM(565), SITE(157052)); }); L246900: t246901; })) ? 0.16 : 0.62); (t246904 * num(({ const Value t246903[] = {get(L5_104484, NM(65), SITE(157053)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t246903, uint32_t(3)); }))); })), Value(((num(get(get(W9_104456, NM(482), SITE(157054)), NM(103), SITE(157055))) - 40.0) - num(s2_104452))), Value((num(({ Value t246905 = get(get(W9_104456, NM(482), SITE(157056)), NM(103), SITE(157057)); add(t246905, get(get(W9_104456, NM(482), SITE(157058)), NM(101), SITE(157059))); })) - num(s2_104452)))}) : (truthy(get(W9_104456, NM(1932), SITE(157061))) ? f4915(W9_104456, s2_104452, ({ const Value t246906[] = {get(L5_104484, NM(65), SITE(157060)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t246906, uint32_t(3)); })) : listed({Value(0.0), Value(0.0), Value(0.0)})))); t246883->put(NM(3576), white1_104502); t246883->put(NM(602), ({ const Value t246907[] = {({ const Value t246908 = L5_104484; ({ const Value t246909[] = {Value(0.0), Value(5.0)}; invoke(t246908, NM(602), SITE(157063), t246909, uint32_t(2)); }); })}; call(G.unit4_4948, undefined, t246907, uint32_t(1)); })); t246883->put(NM(13), ({ const Value t246910[] = {get(L5_104484, NM(13), SITE(157064))}; call(G.unit4_4948, undefined, t246910, uint32_t(1)); })); t246883->put(NM(349), ({ const Value t246911[] = {get(L5_104484, NM(349), SITE(157065))}; call(G.unit4_4948, undefined, t246911, uint32_t(1)); })); t246883->put(NM(294), Value(1.0)); t246883->put(NM(3572), Value((truthy(get(self, NM(606), SITE(157066))) ? 1.0 : 2.0))); t246883->put(NM(1945), Value(1.0)); copyInto(t246883, get(get(self, NM(575), SITE(157067)), NM(3591), SITE(157068))); copyInto(t246883, lamps4_104504); copyInto(t246883, ({ const Value t246912 = self; ({ const Value t246913[] = {s2_104452, L5_104484, get(st6_104448, NM(296), SITE(157069))}; invoke(t246912, NM(3640), SITE(157070), t246913, uint32_t(3)); }); })); t246883->put(NM(3641), ({ const Value t246914 = self; ({ const Value t246915[] = {L5_104484}; invoke(t246914, NM(3642), SITE(157071), t246915, uint32_t(1)); }); })); Value{t246883}; }); set(gl_104453, NM(3575), t246916, SITE(157072)); t246916; });
(void)({ const Value t246917 = null; set(gl_104453, NM(219), t246917, SITE(157073)); t246917; });
(void)({ Value t246919 = get(gl_104453, NM(3575), SITE(157076)); ({ const Value t246918 = get(get(gl_104453, NM(3575), SITE(157074)), NM(66), SITE(157075)); set(t246919, NM(3571), t246918, SITE(157077)); t246918; }); });
(void)({ Value t246923 = get(gl_104453, NM(3575), SITE(157079)); ({ const Value t246922 = ({ const Value t246920 = self; ({ const Value t246921[] = {K2_104483, L5_104484, s2_104452}; invoke(t246920, NM(3643), SITE(157078), t246921, uint32_t(3)); }); }); set(t246923, NM(3551), t246922, SITE(157080)); t246922; }); });
(void)({ const Value t246924 = get(self, NM(126), SITE(157081)); set(gl_104453, NM(2833), t246924, SITE(157082)); t246924; });
{
Value t_104534 = ({ const bool t246925 = hood_104461; !t246925 ? Value(t246925) : get(gl_104453, NM(2065), SITE(157083)); }); Value on14_104535 = ({ const Value t246928 = ({ const Value t246927 = t_104534; !truthy(t246927) ? t246927 : Value((({ Value t246926 = get(self, NM(126), SITE(157084)); (num(t246926) - num(get(t_104534, NM(81), SITE(157085)))); }) < 4.0)); }); !truthy(t246928) ? t246928 : Value(!truthy(get(self, NM(606), SITE(157086)))); });
(void)({ const Value t246929 = (truthy(on14_104535) ? listed({Value(1.0), Value((1.0 - ((yh_104500 - (0.004 * num(h4_104451))) / num(h4_104451)))), Value(Jmax(0.0, std::log2((PW2_104494 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE9_4957); set(self, NM(3644), t246929, SITE(157087)); t246929; });
if (truthy(on14_104535)) {
(void)({ const Value t246930 = gl_104453; ({ const Value t246931[] = {t_104534, Value(5.0)}; invoke(t246930, NM(1128), SITE(157088), t246931, uint32_t(2)); }); });
}
}
(void)({ Value t246933; t246933 = ({ const Value t246934 = get(self, NM(606), SITE(157089)); if (t246934.none()) goto L246932; ({ const Value t246935[] = {get(gl_104453, NM(3575), SITE(157090)), K2_104483, st6_104448, s2_104452}; invoke(t246934, NM(189), SITE(157091), t246935, uint32_t(4)); }); }); L246932: t246933; });
(void)({ const Value t246936 = g_104454; ({ Arr* t246937 = array(2); spread(t246937, hor_104496); t246937->push(Value(1.0)); const Value t246937r = invoke(t246936, NM(3596), SITE(157092), t246937->a, uint32_t(t246937->n)); keep(t246937); t246937r; }); });
(void)({ const Value t246938 = g_104454; ({ const Value t246939[] = {get(g_104454, NM(3528), SITE(157093))}; invoke(t246938, NM(1983), SITE(157094), t246939, uint32_t(1)); }); });
(void)({ const Value t246940 = g_104454; ({ const Value t246941[] = {Value(true)}; invoke(t246940, NM(1827), SITE(157095), t246941, uint32_t(1)); }); });
(void)({ const Value t246942 = g_104454; ({ const Value t246943[] = {Value(0.0)}; invoke(t246942, NM(3645), SITE(157096), t246943, uint32_t(1)); }); });
(void)({ const Value t246944 = g_104454; ({ const Value t246945[] = {Value(({ double t246947 = ({ Value t246946 = get(g_104454, NM(3601), SITE(157097)); double(i32(num(t246946)) | i32(num(get(g_104454, NM(3602), SITE(157098))))); }); double(i32(t246947) | i32(num(get(g_104454, NM(3646), SITE(157099))))); }))}; invoke(t246944, NM(530), SITE(157100), t246945, uint32_t(1)); }); });
(void)({ const Value t246948 = get(self, NM(602), SITE(157101)); ({ const Value t246949[] = {gl_104453, made(SHAPE(2416), {yaw_104482, f3_104481, w_104449, h4_104451, Value(yh_104500), roll5_104498, Value((1.0 - ((2.0 * hy2_104480) / num(h4_104451)))), hor_104496, Value((1.0 - num(({ const Value t246950[] = {visible_104489, Value(5000.0), Value(16000.0)}; call(G.ease_267, undefined, t246950, uint32_t(3)); })))), ({ const Value t246951[] = {visible_104489, Value(900.0), Value(4500.0)}; call(G.ease_267, undefined, t246951, uint32_t(3)); }), time_104457, get(L5_104484, NM(65), SITE(157102))})}; invoke(t246948, NM(451), SITE(157103), t246949, uint32_t(2)); }); });
(void)({ const Value t246952 = g_104454; ({ const Value t246953[] = {get(g_104454, NM(1825), SITE(157104))}; invoke(t246952, NM(1826), SITE(157105), t246953, uint32_t(1)); }); });
(void)({ const Value t246954 = g_104454; ({ const Value t246955[] = {get(g_104454, NM(3542), SITE(157106)), get(g_104454, NM(3543), SITE(157107))}; invoke(t246954, NM(3581), SITE(157108), t246955, uint32_t(2)); }); });
Value buried_104507 = ({ const Value t246957 = ({ const Value t246956 = get(K2_104483, NM(503), SITE(157109)); !truthy(t246956) ? t246956 : get(here3_104485, NM(720), SITE(157110)); }); !truthy(t246957) ? t246957 : Value(((num(get(get(here3_104485, NM(720), SITE(157111)), NM(101), SITE(157112))) - num(s2_104452)) > 700.0)); });
(void)({ const Value t246958 = g_104454; ({ const Value t246959[] = {get(g_104454, NM(3530), SITE(157113))}; invoke(t246958, NM(1826), SITE(157114), t246959, uint32_t(1)); }); });
(void)({ const Value t246960 = g_104454; ({ const Value t246961[] = {get(g_104454, NM(3593), SITE(157115))}; invoke(t246960, NM(3594), SITE(157116), t246961, uint32_t(1)); }); });
(void)({ const Value t246962 = g_104454; ({ const Value t246963[] = {get(g_104454, NM(1825), SITE(157117))}; invoke(t246962, NM(1983), SITE(157118), t246963, uint32_t(1)); }); });
Value O2_104508 = Value(function(w17687, "O2", 1, {ex_104476, ey_104477, ez_104478}, 2));
(void)({ const Value t246964 = gl_104453; ({ const Value t246965[] = {TX(1968), made(SHAPE(2417), {view10_104499})}; invoke(t246964, NM(839), SITE(157119), t246965, uint32_t(2)); }); });
Value near15_104509 = ({ const Value t246970 = ({ const Value t246968 = ({ Arr* t246966 = array(1); spread(t246966, ({ const Value t246967 = get(sc_104491, NM(450), SITE(157120)); invoke(t246967, NM(1411), SITE(157121), nullptr, uint32_t(0)); })); Value{t246966}; }); ({ const Value t246969[] = {Value(function(w17688, "", 1, {s2_104452, back6_104464}, 2))}; invoke(t246968, NM(70), SITE(157122), t246969, uint32_t(1)); }); }); ({ const Value t246971[] = {Value(function(w17689, "", 2, {}, 2))}; invoke(t246970, NM(78), SITE(157123), t246971, uint32_t(1)); }); }); Value wide4_104510 = Value(array()); Value once3_104511 = ({ const Value t246972 = get(sc_104491, NM(1390), SITE(157124)); truthy(t246972) ? t246972 : get(st6_104448, NM(780), SITE(157125)); });
for (Walk t246973(({ const Value t246974 = get(sc_104491, NM(450), SITE(157126)); invoke(t246974, NM(1411), SITE(157127), nullptr, uint32_t(0)); })); t246973.next();) { Value q2_104540 = t246973.now();
(void)({ const double t246975 = 1.0; set(q2_104540, NM(1945), Value(t246975), SITE(157128)); t246975; });
}
for (Walk t246976(({ const Value t246977 = get(sc_104491, NM(62), SITE(157129)); invoke(t246977, NM(1411), SITE(157130), nullptr, uint32_t(0)); })); t246976.next();) { Value q2_104541 = t246976.now();
{
bool all6_104542 = true;
{ double k_104544 = 0.0;
for (; ({ double t246980 = k_104544; (t246980 < ({ double t246979 = G.DEEP4_4681; (t246979 / G.PIECE_4679); })); }); (k_104544 = (k_104544 + 1.0))) {
if ((!truthy(({ const Value t246981 = get(sc_104491, NM(450), SITE(157131)); ({ const Value t246982[] = {Value(({ double t246985 = ({ double t246984 = ({ Value t246983 = get(q2_104541, NM(152), SITE(157132)); (num(t246983) * G.DEEP4_4681); }); (t246984 / G.PIECE_4679); }); (t246985 + k_104544); }))}; invoke(t246981, NM(84), SITE(157133), t246982, uint32_t(1)); }); })) && ({ double t246990 = ({ double t246989 = (({ double t246988 = ({ double t246987 = ({ Value t246986 = get(q2_104541, NM(152), SITE(157134)); (num(t246986) * G.DEEP4_4681); }); (t246987 / G.PIECE_4679); }); (t246988 + k_104544); }) + 1.0); (t246989 * G.PIECE_4679); }); (t246990 > (num(s2_104452) - 40.0)); }))) {
(void)(all6_104542 = false);
}
} }
(void)({ const Value t246992 = q2_104541; Value t246991 = get(t246992, NM(1316), SITE(157135)); if (t246991.none()) { t246991 = (truthy(once3_104511) ? Value((-9.0)) : time_104457); set(t246992, NM(1316), t246991, SITE(157136)); } t246991; });
if (all6_104542) {
(void)({ const Value t246994 = q2_104541; Value t246993 = get(t246994, NM(1135), SITE(157137)); if (t246993.none()) { t246993 = (truthy(once3_104511) ? Value((-9.0)) : time_104457); set(t246994, NM(1135), t246993, SITE(157138)); } t246993; });
} else {
if ((({ Value t246995 = get(q2_104541, NM(1135), SITE(157139)); !equal(t246995, ({ 0.0; undefined; })); }) && !truthy(get(q2_104541, NM(456), SITE(157140))))) {
{
(void)({ const Value t246996 = ({ 0.0; undefined; }); set(q2_104541, NM(1135), t246996, SITE(157141)); t246996; });
(void)({ const double t246997 = (-9.0); set(q2_104541, NM(1316), Value(t246997), SITE(157142)); t246997; });
}
}
}
Value f4_104543 = (({ Value t246999 = get(q2_104541, NM(1135), SITE(157144)); equal(t246999, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t246998[] = {Value(((num(time_104457) - num(get(q2_104541, NM(1135), SITE(157143)))) / 1.2))}; call(G.clamp4_264, undefined, t246998, uint32_t(1)); }));
if (less(f4_104543, Value(1.0), 3)) {
{
if (truthy(get(q2_104541, NM(456), SITE(157145)))) {
(void)({ const Value t247000 = get(sc_104491, NM(62), SITE(157146)); ({ const Value t247001[] = {get(q2_104541, NM(152), SITE(157147))}; invoke(t247000, NM(115), SITE(157148), t247001, uint32_t(1)); }); });
}
continue;
}
}
{ double k_104545 = 0.0;
for (; ({ double t247004 = k_104545; (t247004 < ({ double t247003 = G.DEEP4_4681; (t247003 / G.PIECE_4679); })); }); (k_104545 = (k_104545 + 1.0))) {
{
Value n3_104546 = ({ const Value t247005 = get(sc_104491, NM(450), SITE(157149)); ({ const Value t247006[] = {Value(({ double t247009 = ({ double t247008 = ({ Value t247007 = get(q2_104541, NM(152), SITE(157150)); (num(t247007) * G.DEEP4_4681); }); (t247008 / G.PIECE_4679); }); (t247009 + k_104545); }))}; invoke(t247005, NM(75), SITE(157151), t247006, uint32_t(1)); }); });
if (truthy(n3_104546)) {
(void)({ const Value t247010 = f4_104543; set(n3_104546, NM(1945), t247010, SITE(157152)); t247010; });
}
}
} }
(void)({ const Value t247013 = (less(f4_104543, Value(0.0), 1) ? Value((-num(f4_104543))) : (({ Value t247012 = get(q2_104541, NM(1135), SITE(157154)); !equal(t247012, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t247011[] = {Value(((num(time_104457) - num(get(q2_104541, NM(1316), SITE(157153)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t247011, uint32_t(3)); }))); set(q2_104541, NM(1945), t247013, SITE(157155)); t247013; });
(void)({ const Value t247014 = wide4_104510; ({ const Value t247015[] = {q2_104541}; invoke(t247014, NM(2), SITE(157156), t247015, uint32_t(1)); }); });
}
}
(void)({ const bool t247016 = false; set(sc_104491, NM(1390), Value(t247016), SITE(157157)); t247016; });
Value wood5_104512 = ({ const Value t247021 = ({ const Value t247019 = ({ Arr* t247017 = array(1); spread(t247017, ({ const Value t247018 = get(sc_104491, NM(53), SITE(157158)); invoke(t247018, NM(1411), SITE(157159), nullptr, uint32_t(0)); })); Value{t247017}; }); ({ const Value t247020[] = {Value(function(w17690, "", 1, {s2_104452, back6_104464}, 2))}; invoke(t247019, NM(70), SITE(157160), t247020, uint32_t(1)); }); }); ({ const Value t247022[] = {Value(function(w17691, "", 2, {}, 2))}; invoke(t247021, NM(78), SITE(157161), t247022, uint32_t(1)); }); });
{ Value i_104550 = lengthOf(near15_104509, SITE(157162));
for (; truthy(({ const double t247024 = num(i_104550); i_104550 = Value((t247024 - 1.0)); t247024; })); ) {
{
Value q2_104551 = element(near15_104509, i_104550);
(void)({ const Value t247025 = gl_104453; ({ const Value t247026[] = {TX(759), f17687(q2_104551, ex_104476, ey_104477, ez_104478)}; invoke(t247025, NM(76), SITE(157163), t247026, uint32_t(2)); }); });
(void)({ const Value t247027 = gl_104453; ({ const Value t247028[] = {TX(2687), get(q2_104551, NM(1945), SITE(157164))}; invoke(t247027, NM(76), SITE(157165), t247028, uint32_t(2)); }); });
if (truthy(({ const Value t247030 = get(q2_104551, NM(1985), SITE(157166)); !truthy(t247030) ? t247030 : Value((({ double t247029 = (num(get(q2_104551, NM(7), SITE(157167))) - num(ex_104476)); Jhypot(t247029, (num(get(q2_104551, NM(493), SITE(157168))) - num(ez_104478))); }) > 800.0)); }))) {
(void)({ const Value t247031 = gl_104453; ({ const Value t247032[] = {get(q2_104551, NM(104), SITE(157169)), Value(0.0), Value(({ Value t247033 = get(get(q2_104551, NM(104), SITE(157170)), NM(126), SITE(157171)); (num(t247033) - num(get(q2_104551, NM(1985), SITE(157172)))); }))}; invoke(t247031, NM(451), SITE(157173), t247032, uint32_t(3)); }); });
} else {
(void)({ const Value t247034 = gl_104453; ({ const Value t247035[] = {get(q2_104551, NM(104), SITE(157174)), ({ const Value t247036 = get(q2_104551, NM(424), SITE(157175)); truthy(t247036) ? t247036 : Value(0.0); })}; invoke(t247034, NM(451), SITE(157176), t247035, uint32_t(2)); }); });
}
for (Walk t247037(get(q2_104551, NM(663), SITE(157177))); t247037.next();) { Value i2_104552 = t247037.now();
if (truthy(({ Value t247039; t247039 = ({ const Value t247040 = i2_104552; if (t247040.none()) goto L247038; get(t247040, NM(568), SITE(157178)); }); L247038: t247039; }))) {
(void)({ const Value t247041 = gl_104453; ({ const Value t247042[] = {get(i2_104552, NM(568), SITE(157179))}; invoke(t247041, NM(451), SITE(157180), t247042, uint32_t(1)); }); });
}
}
}
} }
for (Walk t247043(wide4_104510); t247043.next();) { Value q2_104553 = t247043.now();
{
(void)({ const Value t247044 = gl_104453; ({ const Value t247045[] = {TX(759), f17687(q2_104553, ex_104476, ey_104477, ez_104478)}; invoke(t247044, NM(76), SITE(157181), t247045, uint32_t(2)); }); });
(void)({ const Value t247046 = gl_104453; ({ const Value t247047[] = {TX(2687), get(q2_104553, NM(1945), SITE(157182))}; invoke(t247046, NM(76), SITE(157183), t247047, uint32_t(2)); }); });
(void)({ const Value t247048 = gl_104453; ({ const Value t247049[] = {get(q2_104553, NM(104), SITE(157184))}; invoke(t247048, NM(451), SITE(157185), t247049, uint32_t(1)); }); });
}
}
for (Walk t247050(({ const Value t247051 = get(sc_104491, NM(53), SITE(157186)); invoke(t247051, NM(1411), SITE(157187), nullptr, uint32_t(0)); })); t247050.next();) { Value q2_104554 = t247050.now();
if (truthy(({ const Value t247055 = ({ const Value t247053 = get(q2_104554, NM(104), SITE(157188)); !truthy(t247053) ? t247053 : Value(({ Value t247052 = get(q2_104554, NM(103), SITE(157189)); less(t247052, add(s2_104452, Value(1100.0)), 0); })); }); !truthy(t247055) ? t247055 : Value(({ Value t247054 = add(get(q2_104554, NM(103), SITE(157190)), Value(200.0)); less(t247054, Value(((num(s2_104452) - num(back6_104464)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t247056 = gl_104453; ({ const Value t247057[] = {TX(759), f17687(q2_104554, ex_104476, ey_104477, ez_104478)}; invoke(t247056, NM(76), SITE(157191), t247057, uint32_t(2)); }); });
(void)({ const Value t247058 = gl_104453; ({ const Value t247059[] = {TX(2687), Value(1.0)}; invoke(t247058, NM(76), SITE(157192), t247059, uint32_t(2)); }); });
(void)({ const Value t247060 = gl_104453; ({ const Value t247061[] = {get(q2_104554, NM(104), SITE(157193))}; invoke(t247060, NM(451), SITE(157194), t247061, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(606), SITE(157195)))) {
(void)({ const Value t247062 = self; ({ const Value t247063[] = {TX(452), Value(function(w17692, "", 0, {st6_104448, s2_104452, time_104457, self}, 2))}; invoke(t247062, NM(596), SITE(157196), t247063, uint32_t(2)); }); });
}
if (truthy(({ const bool t247066 = (!truthy(get(W9_104456, NM(482), SITE(157197))) && !truthy(get(self, NM(606), SITE(157198)))); !t247066 ? Value(t247066) : ({ const Value t247064 = self; ({ const Value t247065[] = {TX(13998), Value(function(w17693, "", 0, {K2_104483, s2_104452, time_104457, self}, 2))}; invoke(t247064, NM(596), SITE(157199), t247065, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t247067 = gl_104453; ({ const Value t247068[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t247067, NM(76), SITE(157200), t247068, uint32_t(2)); }); });
(void)({ const Value t247069 = gl_104453; ({ const Value t247070[] = {TX(2687), Value(1.0)}; invoke(t247069, NM(76), SITE(157201), t247070, uint32_t(2)); }); });
(void)({ const Value t247071 = gl_104453; ({ const Value t247072[] = {TX(1968), get(get(get(self, NM(3603), SITE(157202)), NM(207), SITE(157203)), NM(116), SITE(157204)), Value((num(get(get(get(self, NM(3603), SITE(157205)), NM(207), SITE(157206)), NM(126), SITE(157207))) * 7.0))}; invoke(t247071, NM(1015), SITE(157208), t247072, uint32_t(3)); }); });
}
}
(void)({ const Value t247073 = gl_104453; ({ const Value t247074[] = {TX(3062), made(SHAPE(2418), {get(G.NAMED_4949, NM(613), SITE(157209)), wet__104490, Value((num(tar__104488) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t247073, NM(839), SITE(157210), t247074, uint32_t(2)); }); });
{
Value was_104555 = null;
for (Walk t247075(({ Arr* t247076 = array(2); spread(t247076, near15_104509); spread(t247076, wide4_104510); Value{t247076}; })); t247075.next();) { Value q2_104556 = t247075.now();
{
if (!truthy(get(q2_104556, NM(695), SITE(157211)))) {
continue;
}
Value M7_104557 = f883(W9_104456, ({ Value t247078 = get(q2_104556, NM(103), SITE(157212)); add(t247078, Value((num(({ const Value t247077 = get(q2_104556, NM(85), SITE(157213)); truthy(t247077) ? t247077 : Value(G.PIECE_4679); })) / 2.0))); }));
if (!equal(M7_104557, was_104555)) {
{
(void)(was_104555 = M7_104557);
(void)({ const Value t247079 = gl_104453; ({ const Value t247080[] = {TX(13999), ({ Value t247081 = G.NAMED_4949; element(t247081, get(M7_104557, NM(1418), SITE(157214))); })}; invoke(t247079, NM(76), SITE(157215), t247080, uint32_t(2)); }); });
(void)({ const Value t247082 = gl_104453; ({ const Value t247083[] = {TX(14000), ({ Value t247084 = G.NAMED_4949; element(t247084, get(M7_104557, NM(1185), SITE(157216))); })}; invoke(t247082, NM(76), SITE(157217), t247083, uint32_t(2)); }); });
(void)({ const Value t247085 = gl_104453; ({ const Value t247086[] = {TX(14001), ({ Value t247087 = G.NAMED_4949; element(t247087, get(M7_104557, NM(452), SITE(157218))); })}; invoke(t247085, NM(76), SITE(157219), t247086, uint32_t(2)); }); });
(void)({ const Value t247088 = gl_104453; ({ const Value t247089[] = {TX(14002), ({ Value t247090 = G.NAMED_4949; element(t247090, get(M7_104557, NM(1419), SITE(157220))); })}; invoke(t247088, NM(76), SITE(157221), t247089, uint32_t(2)); }); });
(void)({ const Value t247091 = gl_104453; ({ const Value t247092[] = {TX(11739), Value((truthy(get(M7_104557, NM(1417), SITE(157222))) ? 1.0 : 0.0))}; invoke(t247091, NM(76), SITE(157223), t247092, uint32_t(2)); }); });
(void)({ const Value t247093 = gl_104453; ({ const Value t247094[] = {TX(4896), Value((truthy(get(M7_104557, NM(97), SITE(157224))) ? 1.0 : 0.0))}; invoke(t247093, NM(76), SITE(157225), t247094, uint32_t(2)); }); });
(void)({ const Value t247095 = gl_104453; ({ const Value t247096[] = {TX(281), Value((truthy(get(M7_104557, NM(387), SITE(157226))) ? 1.0 : 0.0))}; invoke(t247095, NM(76), SITE(157227), t247096, uint32_t(2)); }); });
(void)({ const Value t247097 = gl_104453; ({ const Value t247098[] = {TX(14003), ({ Arr* t247099 = array(2); spread(t247099, get(M7_104557, NM(776), SITE(157228))); spread(t247099, get(M7_104557, NM(58), SITE(157229))); Value{t247099}; })}; invoke(t247097, NM(76), SITE(157230), t247098, uint32_t(2)); }); });
}
}
(void)({ const Value t247100 = gl_104453; ({ const Value t247101[] = {TX(759), f17687(q2_104556, ex_104476, ey_104477, ez_104478)}; invoke(t247100, NM(76), SITE(157231), t247101, uint32_t(2)); }); });
(void)({ const Value t247102 = gl_104453; ({ const Value t247103[] = {TX(2687), get(q2_104556, NM(1945), SITE(157232))}; invoke(t247102, NM(76), SITE(157233), t247103, uint32_t(2)); }); });
(void)({ const Value t247104 = gl_104453; ({ const Value t247105[] = {get(q2_104556, NM(695), SITE(157234))}; invoke(t247104, NM(451), SITE(157235), t247105, uint32_t(1)); }); });
}
}
}
(void)({ const Value t247106 = g_104454; ({ const Value t247107[] = {get(g_104454, NM(1825), SITE(157236))}; invoke(t247106, NM(1826), SITE(157237), t247107, uint32_t(1)); }); });
{
double cover3_104558 = (1.0 - (0.9 * num(({ const Value t247108[] = {Value(((num(tar__104488) * 1.4) - 0.2))}; call(G.clamp4_264, undefined, t247108, uint32_t(1)); }))));
if ((cover3_104558 > 0.1)) {
{
(void)({ const Value t247109 = g_104454; ({ const Value t247110[] = {get(g_104454, NM(3648), SITE(157238)), get(g_104454, NM(3649), SITE(157239)), get(g_104454, NM(3544), SITE(157240)), get(g_104454, NM(3542), SITE(157241))}; invoke(t247109, NM(3545), SITE(157242), t247110, uint32_t(4)); }); });
(void)({ const Value t247111 = g_104454; ({ const Value t247112[] = {Value(false)}; invoke(t247111, NM(1827), SITE(157243), t247112, uint32_t(1)); }); });
(void)({ const Value t247113 = g_104454; ({ const Value t247114[] = {get(g_104454, NM(1980), SITE(157244))}; invoke(t247113, NM(1826), SITE(157245), t247114, uint32_t(1)); }); });
(void)({ const Value t247115 = g_104454; ({ const Value t247116[] = {Value((-1.0)), Value((-2.0))}; invoke(t247115, NM(1981), SITE(157246), t247116, uint32_t(2)); }); });
double run9_104559 = (num(({ const Value t247117 = get(st6_104448, NM(296), SITE(157247)); truthy(t247117) ? t247117 : Value(0.0); })) * 0.01);
(void)({ const Value t247118 = gl_104453; ({ const Value t247119[] = {TX(2763), made(SHAPE(2419), {listed({Value((1.0 / (num(f3_104481) * num(dpr2_104493)))), Value((std::sin(num(get(me_104466, NM(60), SITE(157248)))) * run9_104559)), Value(((-std::cos(num(get(me_104466, NM(60), SITE(157249))))) * run9_104559)), Value((3.912 / Jmax(30.0, num(visible_104489))))}), Value(cover3_104558)})}; invoke(t247118, NM(839), SITE(157250), t247119, uint32_t(2)); }); });
for (Walk t247120(near15_104509); t247120.next();) { Value q2_104560 = t247120.now();
if (truthy(({ const Value t247122 = get(q2_104560, NM(2621), SITE(157251)); !truthy(t247122) ? t247122 : Value(({ Value t247121 = get(q2_104560, NM(103), SITE(157252)); less(t247121, add(s2_104452, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t247123 = gl_104453; ({ const Value t247124[] = {TX(759), f17687(q2_104560, ex_104476, ey_104477, ez_104478)}; invoke(t247123, NM(76), SITE(157253), t247124, uint32_t(2)); }); });
(void)({ const Value t247125 = gl_104453; ({ const Value t247126[] = {get(q2_104560, NM(2621), SITE(157254))}; invoke(t247125, NM(451), SITE(157255), t247126, uint32_t(1)); }); });
}
}
}
(void)({ const Value t247127 = self; ({ const Value t247128[] = {TX(3637), Value(function(w17694, "", 0, {s2_104452, st6_104448, back6_104464, K2_104483, L5_104484, visible_104489, Value(cover3_104558), wet__104490, self}, 2))}; invoke(t247127, NM(596), SITE(157256), t247128, uint32_t(2)); }); });
if (truthy(get(st6_104448, NM(1971), SITE(157257)))) {
(void)({ const Value t247129 = self; ({ const Value t247130[] = {TX(154), Value(function(w17695, "", 0, {st6_104448, s2_104452, back6_104464, wet__104490, self}, 2))}; invoke(t247129, NM(596), SITE(157258), t247130, uint32_t(2)); }); });
}
(void)({ const Value t247131 = g_104454; ({ const Value t247132[] = {get(g_104454, NM(1980), SITE(157259))}; invoke(t247131, NM(1983), SITE(157260), t247132, uint32_t(1)); }); });
(void)({ const Value t247133 = g_104454; ({ const Value t247134[] = {Value(true)}; invoke(t247133, NM(1827), SITE(157261), t247134, uint32_t(1)); }); });
(void)({ const Value t247135 = g_104454; ({ const Value t247136[] = {get(g_104454, NM(3542), SITE(157262)), get(g_104454, NM(3543), SITE(157263))}; invoke(t247135, NM(3581), SITE(157264), t247136, uint32_t(2)); }); });
}
}
}
(void)({ const Value t247137 = self; ({ const Value t247138[] = {s2_104452}; invoke(t247137, NM(3651), SITE(157265), t247138, uint32_t(1)); }); });
if (less(wet__104490, Value(0.05), 1)) {
(void)({ const Value t247139 = self; ({ const Value t247140[] = {TX(2342), Value(function(w17696, "", 0, {s2_104452, back6_104464, here3_104485, open__104486, L5_104484, self}, 2))}; invoke(t247139, NM(596), SITE(157266), t247140, uint32_t(2)); }); });
} else {
(void)({ const Value t247141 = null; set(self, NM(1979), t247141, SITE(157267)); t247141; });
}
(void)({ const Value t247143 = ({ const Value t247142 = get(st6_104448, NM(296), SITE(157268)); truthy(t247142) ? t247142 : Value(0.0); }); set(self, NM(746), t247143, SITE(157269)); t247143; });
if (truthy(get(W9_104456, NM(482), SITE(157270)))) {
{
(void)f4859(self, st6_104448);
(void)({ const Value t247144 = self; ({ const Value t247145[] = {TX(14004), Value(function(w17697, "", 0, {st6_104448, self}, 2))}; invoke(t247144, NM(596), SITE(157271), t247145, uint32_t(2)); }); });
(void)({ const Value t247146 = self; ({ const Value t247147[] = {TX(14005), Value(function(w17698, "", 0, {st6_104448, self}, 2))}; invoke(t247146, NM(596), SITE(157272), t247147, uint32_t(2)); }); });
(void)f4864(self, st6_104448);
}
}
for (Walk t247148(({ const Value t247150 = get(st6_104448, NM(2226), SITE(157273)); truthy(t247150) ? t247150 : Value(array()); })); t247148.next();) { const Value t247149 = listOf(t247148.now()); Value w2_104561 = element(t247149, 0.0); Value q2_104562 = element(t247149, 1.0);
(void)({ const Value t247151 = w2_104561; ({ const Value t247152[] = {self, q2_104562, L5_104484, Value((((num(s2_104452) - num(get(q2_104562, NM(81), SITE(157274)))) - num(back6_104464)) - 3.0))}; invoke(t247151, NM(1215), SITE(157275), t247152, uint32_t(4)); }); });
}
(void)({ const Value t247153 = self; ({ const Value t247154[] = {near15_104509, (truthy(buried_104507) ? Value(array()) : ({ const Value t247157 = ({ Arr* t247155 = array(1); spread(t247155, ({ const Value t247156 = get(sc_104491, NM(57), SITE(157276)); invoke(t247156, NM(1411), SITE(157277), nullptr, uint32_t(0)); })); Value{t247155}; }); ({ const Value t247158[] = {Value(function(w17699, "", 1, {s2_104452}, 2))}; invoke(t247157, NM(70), SITE(157278), t247158, uint32_t(1)); }); })), K2_104483, L5_104484, lit8_104492, O2_104508, Value((G.SEE2_4680 * 0.98)), get(self, NM(606), SITE(157279))}; invoke(t247153, NM(1183), SITE(157280), t247154, uint32_t(8)); }); });
if (truthy(get(st6_104448, NM(1015), SITE(157281)))) {
(void)({ const Value t247159 = self; ({ const Value t247160[] = {TX(14006), Value(function(w17700, "", 0, {K2_104483, L5_104484, self}, 2))}; invoke(t247159, NM(596), SITE(157282), t247160, uint32_t(2)); }); });
}
for (Walk t247161(({ const Value t247163 = get(st6_104448, NM(2226), SITE(157283)); truthy(t247163) ? t247163 : Value(array()); })); t247161.next();) { const Value t247162 = listOf(t247161.now()); Value w2_104564 = element(t247162, 0.0); Value q2_104565 = element(t247162, 1.0);
(void)({ const Value t247164 = w2_104564; ({ const Value t247165[] = {self, q2_104565}; invoke(t247164, NM(3241), SITE(157284), t247165, uint32_t(2)); }); });
}
(void)({ const Value t247166 = g_104454; ({ const Value t247167[] = {get(g_104454, NM(1825), SITE(157285))}; invoke(t247166, NM(1826), SITE(157286), t247167, uint32_t(1)); }); });
(void)({ const Value t247168 = get(K2_104483, NM(503), SITE(157287)); set(self, NM(3652), t247168, SITE(157288)); t247168; });
(void)({ const Value t247169 = Value(array()); set(self, NM(726), t247169, SITE(157289)); t247169; });
{
Value on14_104566 = ({ const Value t247170[] = {get(L5_104484, NM(65), SITE(157290)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t247170, uint32_t(3)); });
if (less(on14_104566, Value(0.02), 1)) {
{
for (Walk t247171(near15_104509); t247171.next();) { Value q2_104567 = t247171.now();
if (((num(get(q2_104567, NM(103), SITE(157291))) - num(s2_104452)) < 260.0)) {
{
for (Walk t247172(get(q2_104567, NM(197), SITE(157292))); t247172.next();) { Value l_104568 = t247172.now();
if (truthy(get(l_104568, NM(1817), SITE(157293)))) {
(void)({ const Value t247173 = get(self, NM(726), SITE(157294)); ({ const Value t247174[] = {listed({Value((num(({ Value t247175 = element(get(l_104568, NM(124), SITE(157295)), 0.0); add(t247175, get(q2_104567, NM(7), SITE(157296))); })) - num(ex_104476))), Value((num(({ Value t247176 = element(get(l_104568, NM(124), SITE(157297)), 1.0); add(t247176, get(q2_104567, NM(8), SITE(157298))); })) - num(ey_104477))), Value((num(({ Value t247177 = element(get(l_104568, NM(124), SITE(157299)), 2.0); add(t247177, get(q2_104567, NM(493), SITE(157300))); })) - num(ez_104478))), Value(({ double t247179 = (num(on14_104566) * Jmin(1.0, (num(get(l_104568, NM(60), SITE(157301))) / 0.7))); (t247179 * num(({ const Value t247178 = get(l_104568, NM(152), SITE(157302)); !t247178.none() ? t247178 : Value(1.0); }))); })), get(l_104568, NM(186), SITE(157303))})}; invoke(t247173, NM(2), SITE(157304), t247174, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t247180 = self; ({ const Value t247181[] = {s2_104452, K2_104483}; invoke(t247180, NM(2421), SITE(157305), t247181, uint32_t(2)); }); });
if (truthy(get(st6_104448, NM(233), SITE(157306)))) {
{
Value q2_104569 = ({ const Value t247182 = T6_104455; ({ const Value t247183[] = {s2_104452, Value(object())}; invoke(t247182, NM(81), SITE(157307), t247183, uint32_t(2)); }); });
(void)({ const Value t247184 = self; ({ const Value t247185[] = {get(get(st6_104448, NM(233), SITE(157308)), NM(192), SITE(157309)), listed({({ Value t247186 = get(q2_104569, NM(7), SITE(157310)); add(t247186, Value((std::cos(num(get(q2_104569, NM(60), SITE(157311)))) * num(side8_104465)))); }), get(q2_104569, NM(8), SITE(157312)), ({ Value t247187 = get(q2_104569, NM(493), SITE(157313)); add(t247187, Value((std::sin(num(get(q2_104569, NM(60), SITE(157314)))) * num(side8_104465)))); })}), ({ Value t247189 = get(q2_104569, NM(60), SITE(157315)); add(t247189, ({ const Value t247188 = get(get(st6_104448, NM(233), SITE(157316)), NM(60), SITE(157317)); truthy(t247188) ? t247188 : Value(0.0); })); }), Value(std::atan(gr_104470)), Value(0.0), listed({get(K2_104483, NM(1428), SITE(157318)), ({ const Value t247190 = get(get(st6_104448, NM(233), SITE(157319)), NM(392), SITE(157320)); truthy(t247190) ? t247190 : Value(0.0); }), get(K2_104483, NM(1428), SITE(157321))}), K2_104483, L5_104484}; invoke(t247184, NM(6), SITE(157322), t247185, uint32_t(8)); }); });
}
}
(void)({ const Value t247191 = gl_104453; ({ const Value t247192[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t247191, NM(839), SITE(157323), t247192, uint32_t(2)); }); });

bool glowing_104514 = less(get(L5_104484, NM(65), SITE(157324)), Value(0.03), 1);
if (!truthy(buried_104507)) {
{
(void)f17703(Value(function(w17704, "", 1, {gl_104453, sc_104491, s2_104452, eye5_104474, lit8_104492, self}, 2)), glowing_104514, g_104454);
(void)({ const Value t247193 = gl_104453; ({ const Value t247194[] = {TX(961), listed({Value(0.0), Value(0.0)})}; invoke(t247193, NM(76), SITE(157325), t247194, uint32_t(2)); }); });
}
}
(void)({ const Value t247195 = gl_104453; ({ const Value t247196[] = {TX(3275), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t247195, NM(76), SITE(157326), t247196, uint32_t(2)); }); });
double thick_104516 = ((equal(get(get(get(self, NM(4), SITE(157327)), NM(104), SITE(157328)), NM(80), SITE(157329)), TX(560)) || equal(get(get(get(self, NM(4), SITE(157330)), NM(104), SITE(157331)), NM(80), SITE(157332)), TX(509))) ? 1.5 : 1.0);
(void)({ const Value t247197 = gl_104453; ({ const Value t247198[] = {TX(13956), listed({Value(thick_104516), Value(0.25), Value((G.TREES3_4684 * 0.96)), Value(((thick_104516 > 1.0) ? 3.0 : 0.0))})}; invoke(t247197, NM(76), SITE(157333), t247198, uint32_t(2)); }); });
if (truthy(get(sc_104491, NM(2852), SITE(157334)))) {
{
(void)({ const Value t247199 = gl_104453; ({ const Value t247200[] = {({ const Value t247201 = get(sc_104491, NM(1434), SITE(157335)); ({ const Value t247202[] = {get(sc_104491, NM(2852), SITE(157336))}; invoke(t247201, NM(75), SITE(157337), t247202, uint32_t(1)); }); })}; invoke(t247199, NM(1128), SITE(157338), t247200, uint32_t(1)); }); });
for (Walk t247203(wood5_104512); t247203.next();) { Value q2_104580 = t247203.now();
{
(void)({ const Value t247204 = g_104454; ({ const Value t247205[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_104580, NM(103), SITE(157339))) - num(s2_104452)) < 160.0))}; invoke(t247204, NM(3653), SITE(157340), t247205, uint32_t(4)); }); });
(void)({ const Value t247206 = gl_104453; ({ const Value t247207[] = {TX(759), f17687(q2_104580, ex_104476, ey_104477, ez_104478)}; invoke(t247206, NM(76), SITE(157341), t247207, uint32_t(2)); }); });
Value few2_104581 = ({ const Value t247208 = get(q2_104580, NM(802), SITE(157342)); truthy(t247208) ? t247208 : Value(0.0); });
if (truthy(({ const Value t247210 = few2_104581; !truthy(t247210) ? t247210 : Value((({ double t247209 = (num(get(q2_104580, NM(7), SITE(157343))) - num(ex_104476)); Jhypot(t247209, (num(get(q2_104580, NM(493), SITE(157344))) - num(ez_104478))); }) > 880.0)); }))) {
(void)({ const Value t247211 = gl_104453; ({ const Value t247212[] = {get(q2_104580, NM(552), SITE(157345)), Value(0.0), few2_104581}; invoke(t247211, NM(451), SITE(157346), t247212, uint32_t(3)); }); });
} else {
(void)({ const Value t247213 = gl_104453; ({ const Value t247214[] = {get(q2_104580, NM(552), SITE(157347)), few2_104581, Value((num(get(get(q2_104580, NM(552), SITE(157348)), NM(126), SITE(157349))) - num(few2_104581)))}; invoke(t247213, NM(451), SITE(157350), t247214, uint32_t(3)); }); });
}
}
}
(void)({ const Value t247215 = g_104454; ({ const Value t247216[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247215, NM(3653), SITE(157351), t247216, uint32_t(4)); }); });
}
}
(void)({ Value t247218; t247218 = ({ const Value t247219 = get(self, NM(606), SITE(157352)); if (t247219.none()) goto L247217; ({ const Value t247220[] = {near15_104509, wide4_104510, O2_104508}; invoke(t247219, NM(57), SITE(157353), t247220, uint32_t(3)); }); }); L247217: t247218; });
if (truthy(get(self, NM(606), SITE(157354)))) {
{
(void)({ const Value t247221 = gl_104453; ({ const Value t247222[] = {TX(2617)}; invoke(t247221, NM(839), SITE(157355), t247222, uint32_t(1)); }); });
(void)({ const Value t247223 = gl_104453; ({ const Value t247224[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), Value(0.0)})}; invoke(t247223, NM(76), SITE(157356), t247224, uint32_t(2)); }); });
}
}
(void)f17703(Value(function(w17707, "", 1, {gl_104453, near15_104509, s2_104452, f3_104481, O2_104508, lit8_104492, ex_104476, ey_104477, ez_104478}, 2)), glowing_104514, g_104454);
(void)({ const Value t247225 = gl_104453; ({ const Value t247226[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), Value(0.0)})}; invoke(t247225, NM(76), SITE(157357), t247226, uint32_t(2)); }); });
(void)({ Value t247228; t247228 = ({ const Value t247229 = get(self, NM(606), SITE(157358)); if (t247229.none()) goto L247227; ({ const Value t247230[] = {near15_104509, wide4_104510, O2_104508}; invoke(t247229, NM(3654), SITE(157359), t247230, uint32_t(3)); }); }); L247227: t247228; });
(void)({ const Value t247231 = gl_104453; ({ const Value t247232[] = {TX(2617)}; invoke(t247231, NM(839), SITE(157360), t247232, uint32_t(1)); }); });
if (truthy(({ const Value t247233 = get(st6_104448, NM(1015), SITE(157361)); !truthy(t247233) ? t247233 : Value(!truthy(get(W9_104456, NM(482), SITE(157362)))); }))) {
{
(void)({ const Value t247234 = gl_104453; ({ const Value t247235[] = {TX(3275), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t247234, NM(76), SITE(157363), t247235, uint32_t(2)); }); });
Value yard4_104587 = ({ const Value t247238 = ({ const Value t247236 = self; ({ const Value t247237[] = {TX(3122), Value(function(w17709, "", 0, {K2_104483, st6_104448, s2_104452, self}, 2))}; invoke(t247236, NM(596), SITE(157364), t247237, uint32_t(2)); }); }); truthy(t247238) ? t247238 : Value(array()); }); Value alive2_104588 = ({ const Value t247241 = ({ const Value t247239 = self; ({ const Value t247240[] = {TX(4393), Value(function(w17710, "", 0, {K2_104483, st6_104448, s2_104452, self}, 2))}; invoke(t247239, NM(596), SITE(157365), t247240, uint32_t(2)); }); }); truthy(t247241) ? t247241 : Value(array()); });
(void)({ const Value t247242 = self; ({ const Value t247243[] = {TX(2059), Value(function(w17711, "", 0, {K2_104483, s2_104452, yard4_104587, alive2_104588, self}, 2))}; invoke(t247242, NM(596), SITE(157366), t247243, uint32_t(2)); }); });
(void)({ const Value t247244 = self; ({ const Value t247245[] = {TX(2020), Value(function(w17712, "", 0, {K2_104483, st6_104448, s2_104452, self}, 2))}; invoke(t247244, NM(596), SITE(157367), t247245, uint32_t(2)); }); });
(void)({ const Value t247246 = self; ({ const Value t247247[] = {TX(14007), Value(function(w17713, "", 0, {st6_104448, lit8_104492, self}, 2))}; invoke(t247246, NM(596), SITE(157368), t247247, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t247251 = get(st6_104448, NM(1015), SITE(157369)); !truthy(t247251) ? t247251 : ({ Value t247249; t247249 = ({ const Value t247250 = get(st6_104448, NM(482), SITE(157370)); if (t247250.none()) goto L247248; get(t247250, NM(234), SITE(157371)); }); L247248: t247249; }); }))) {
{
(void)({ const Value t247252 = gl_104453; ({ const Value t247253[] = {TX(3275), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t247252, NM(76), SITE(157372), t247253, uint32_t(2)); }); });
(void)({ const Value t247254 = self; ({ const Value t247255[] = {TX(14008), Value(function(w17714, "", 0, {st6_104448, K2_104483, L5_104484, self}, 2))}; invoke(t247254, NM(596), SITE(157373), t247255, uint32_t(2)); }); });
(void)({ const Value t247256 = self; ({ const Value t247257[] = {TX(1521), Value(function(w17715, "", 0, {st6_104448, self}, 2))}; invoke(t247256, NM(596), SITE(157374), t247257, uint32_t(2)); }); });
}
}
Value fwd_104517 = listed({Value(std::sin(num(get(me_104466, NM(60), SITE(157375))))), Value(0.0), Value((-std::cos(num(get(me_104466, NM(60), SITE(157376))))))}); Value rgt_104518 = listed({Value(std::cos(num(get(me_104466, NM(60), SITE(157377))))), Value(0.0), Value(std::sin(num(get(me_104466, NM(60), SITE(157378)))))}); double gust2_104519 = (truthy(get(here3_104485, NM(720), SITE(157380))) ? 0.0 : (truthy(get(here3_104485, NM(565), SITE(157379))) ? 0.5 : 1.0)); Value wind_104520 = ({ const Value t247258 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t247259[] = {Value(function(w17716, "", 1, {Value(gust2_104519), here3_104485, fwd_104517, rgt_104518}, 2))}; invoke(t247258, NM(16), SITE(157381), t247259, uint32_t(1)); }); }); Value v_104521 = ({ const Value t247260 = get(st6_104448, NM(296), SITE(157382)); truthy(t247260) ? t247260 : Value(0.0); });
(void)({ const Value t247261 = gl_104453; ({ const Value t247262[] = {TX(85), made(SHAPE(2420), {Value(0.0), Value(150.0)})}; invoke(t247261, NM(839), SITE(157383), t247262, uint32_t(2)); }); });
for (Walk t247263(near15_104509); t247263.next();) { Value q2_104590 = t247263.now();
if (truthy(({ const Value t247265 = get(q2_104590, NM(1049), SITE(157384)); !truthy(t247265) ? t247265 : Value(({ Value t247264 = get(q2_104590, NM(103), SITE(157385)); less(t247264, add(s2_104452, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t247266 = gl_104453; ({ const Value t247267[] = {get(q2_104590, NM(3567), SITE(157386))}; invoke(t247266, NM(1128), SITE(157387), t247267, uint32_t(1)); }); });
(void)({ const Value t247268 = gl_104453; ({ const Value t247269[] = {TX(759), f17687(q2_104590, ex_104476, ey_104477, ez_104478)}; invoke(t247268, NM(76), SITE(157388), t247269, uint32_t(2)); }); });
(void)({ const Value t247270 = gl_104453; ({ const Value t247271[] = {get(q2_104590, NM(1049), SITE(157389))}; invoke(t247270, NM(451), SITE(157390), t247271, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t247272 = get(W9_104456, NM(482), SITE(157391)); truthy(t247272) ? t247272 : get(W9_104456, NM(1932), SITE(157392)); }))) {
{
(void)({ const Value t247273 = gl_104453; ({ const Value t247274[] = {TX(27), made(SHAPE(2421), {Value(0.0), ({ const Value t247282 = ({ const Value t247281 = ({ Value t247276; t247276 = ({ const Value t247277 = get(st6_104448, NM(482), SITE(157393)); if (t247277.none()) goto L247275; get(t247277, NM(403), SITE(157394)); }); L247275: t247276; }); !t247281.none() ? t247281 : ({ Value t247279; t247279 = ({ const Value t247280 = get(W9_104456, NM(1932), SITE(157395)); if (t247280.none()) goto L247278; get(t247280, NM(403), SITE(157396)); }); L247278: t247279; }); }); !t247282.none() ? t247282 : Value(0.2); })})}; invoke(t247273, NM(839), SITE(157397), t247274, uint32_t(2)); }); });
for (Walk t247283(near15_104509); t247283.next();) { Value q2_104591 = t247283.now();
if (truthy(({ const Value t247284 = get(q2_104591, NM(54), SITE(157398)); !truthy(t247284) ? t247284 : get(q2_104591, NM(3568), SITE(157399)); }))) {
{
(void)({ const Value t247285 = gl_104453; ({ const Value t247286[] = {get(q2_104591, NM(3568), SITE(157400))}; invoke(t247285, NM(1128), SITE(157401), t247286, uint32_t(1)); }); });
(void)({ const Value t247287 = gl_104453; ({ const Value t247288[] = {TX(759), f17687(q2_104591, ex_104476, ey_104477, ez_104478)}; invoke(t247287, NM(76), SITE(157402), t247288, uint32_t(2)); }); });
(void)({ const Value t247289 = gl_104453; ({ const Value t247290[] = {get(q2_104591, NM(54), SITE(157403))}; invoke(t247289, NM(451), SITE(157404), t247290, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t247291 = get(st6_104448, NM(1015), SITE(157405)); !truthy(t247291) ? t247291 : Value(!truthy(get(st6_104448, NM(761), SITE(157406)))); }))) {
(void)({ const Value t247292 = self; ({ const Value t247293[] = {K2_104483, L5_104484, st6_104448, s2_104452, side8_104465, wind_104520, time_104457}; invoke(t247292, NM(3655), SITE(157407), t247293, uint32_t(7)); }); });
}
double px3_104522 = (1.0 / (num(f3_104481) * num(dpr2_104493)));
(void)({ const Value t247294 = get(self, NM(1796), SITE(157408)); ({ const Value t247295[] = {self, K2_104483, L5_104484, made(SHAPE(2422), {eye5_104474, listed({Value((num(element(fwd_104517, 0.0)) * num(v_104521))), Value((num(v_104521) * gr_104470)), Value((num(element(fwd_104517, 2.0)) * num(v_104521)))}), wind_104520, dt_104458, Value(px3_104522), get(self, NM(1822), SITE(157409)), Value((num(add(get(me_104466, NM(8), SITE(157410)), Value(0.02))) - num(ey_104477))), Value(gr_104470), get(self, NM(2085), SITE(157411)), Value(!!truthy(({ const bool t247296 = cock_104460; !t247296 ? Value(t247296) : get(st6_104448, NM(2939), SITE(157412)); })))})}; invoke(t247294, NM(451), SITE(157413), t247295, uint32_t(4)); }); });
(void)({ const Value t247297 = g_104454; ({ const Value t247298[] = {get(g_104454, NM(3578), SITE(157414))}; invoke(t247297, NM(1983), SITE(157415), t247298, uint32_t(1)); }); });
(void)({ const double t247299 = 0.0; set(self, NM(3625), Value(t247299), SITE(157416)); t247299; });
(void)({ const bool t247300 = !in__104462; set(self, NM(3614), Value(t247300), SITE(157417)); t247300; });
{
double k_104592 = (truthy(get(st6_104448, NM(1015), SITE(157421))) ? ({ double t247306 = (truthy(({ Value t247304; t247304 = ({ const Value t247305 = get(W9_104456, NM(1902), SITE(157418)); if (t247305.none()) goto L247303; get(t247305, NM(565), SITE(157419)); }); L247303: t247304; })) ? (0.045 * num(({ const Value t247301[] = {v_104521, Value(9.0), Value(30.0)}; call(G.ease_267, undefined, t247301, uint32_t(3)); }))) : (0.17 * num(({ const Value t247302[] = {v_104521, Value(50.0), Value(90.0)}; call(G.ease_267, undefined, t247302, uint32_t(3)); })))); (t247306 * num(get(L5_104484, NM(65), SITE(157420)))); }) : 0.0);
(void)({ const double t247307 = k_104592; set(self, NM(656), Value(t247307), SITE(157422)); t247307; });
(void)({ const Value t247308 = ((k_104592 > 0.004) ? listed({Value(((num(element(fwd_104517, 0.0)) * num(v_104521)) * k_104592)), Value(((num(v_104521) * gr_104470) * k_104592)), Value(((num(element(fwd_104517, 2.0)) * num(v_104521)) * k_104592))}) : null); set(self, NM(1042), t247308, SITE(157423)); t247308; });
}
(void)({ const Value t247309 = self; ({ const Value t247310[] = {near15_104509, K2_104483, L5_104484, s2_104452, time_104457}; invoke(t247309, NM(98), SITE(157424), t247310, uint32_t(5)); }); });
(void)({ Value t247312; t247312 = ({ const Value t247313 = get(self, NM(606), SITE(157425)); if (t247313.none()) goto L247311; invoke(t247313, NM(1590), SITE(157426), nullptr, uint32_t(0)); }); L247311: t247312; });
if (truthy(get(W9_104456, NM(482), SITE(157427)))) {
(void)f4866(self, st6_104448);
} else {
if (truthy(get(W9_104456, NM(1932), SITE(157428)))) {
(void)f4916(self, s2_104452);
}
}
for (Walk t247314(({ const Value t247316 = get(st6_104448, NM(2226), SITE(157429)); truthy(t247316) ? t247316 : Value(array()); })); t247314.next();) { const Value t247315 = listOf(t247314.now()); Value w2_104593 = element(t247315, 0.0); Value q2_104594 = element(t247315, 1.0);
(void)({ const Value t247317 = w2_104593; ({ const Value t247318[] = {self, q2_104594}; invoke(t247317, NM(3656), SITE(157430), t247318, uint32_t(2)); }); });
}
for (Walk t247319(({ const Value t247321 = get(get(self, NM(3603), SITE(157431)), NM(197), SITE(157432)); truthy(t247321) ? t247321 : Value(array()); })); t247319.next();) { const Value t247320 = listOf(t247319.now()); Value p_104595 = element(t247320, 0.0); Value c3_104596 = element(t247320, 1.0); Value a2_104597 = element(t247320, 2.0);
(void)({ const Value t247322 = self; ({ const Value t247323[] = {({ const Value t247324 = p_104595; ({ const Value t247325[] = {Value(function(w17717, "", 2, {self}, 2))}; invoke(t247324, NM(16), SITE(157433), t247325, uint32_t(1)); }); }), Value((1.1 + (({ Value t247326 = element(p_104595, 0.0); Jhypot(num(t247326), num(element(p_104595, 2.0))); }) * 0.006))), c3_104596, Value((num(a2_104597) * num(get(get(self, NM(3603), SITE(157434)), NM(65), SITE(157435)))))}; invoke(t247322, NM(1044), SITE(157436), t247323, uint32_t(4)); }); });
}
if (truthy(get(st6_104448, NM(1015), SITE(157437)))) {
(void)({ const Value t247327 = get(self, NM(1186), SITE(157438)); ({ const Value t247328[] = {self, K2_104483, L5_104484, time_104457}; invoke(t247327, NM(524), SITE(157439), t247328, uint32_t(4)); }); });
}
(void)({ const Value t247329 = g_104454; ({ const Value t247330[] = {Value(false)}; invoke(t247329, NM(1827), SITE(157440), t247330, uint32_t(1)); }); });
(void)({ const Value t247331 = g_104454; ({ const Value t247332[] = {get(g_104454, NM(3542), SITE(157441)), get(g_104454, NM(3580), SITE(157442))}; invoke(t247331, NM(3581), SITE(157443), t247332, uint32_t(2)); }); });
(void)({ const Value t247333 = gl_104453; ({ const Value t247334[] = {TX(13958)}; invoke(t247333, NM(839), SITE(157444), t247334, uint32_t(1)); }); });
(void)({ const Value t247335 = g_104454; ({ const Value t247336[] = {element(get(get(get(get(gl_104453, NM(124), SITE(157445)), NM(524), SITE(157446)), NM(125), SITE(157447)), NM(81), SITE(157448)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t247335, NM(1828), SITE(157449), t247336, uint32_t(4)); }); });
(void)({ const Value t247337 = gl_104453; ({ const Value t247338[] = {TX(13958), get(self, NM(3621), SITE(157450)), get(self, NM(3625), SITE(157451))}; invoke(t247337, NM(1015), SITE(157452), t247338, uint32_t(3)); }); });
(void)({ const Value t247339 = g_104454; ({ const Value t247340[] = {Value(true)}; invoke(t247339, NM(1827), SITE(157453), t247340, uint32_t(1)); }); });
(void)({ const Value t247341 = g_104454; ({ const Value t247342[] = {get(g_104454, NM(3542), SITE(157454)), get(g_104454, NM(3543), SITE(157455))}; invoke(t247341, NM(3581), SITE(157456), t247342, uint32_t(2)); }); });
(void)({ const Value t247343 = self; ({ const Value t247344[] = {gl_104453, g_104454, made(SHAPE(2423), {v_104521, f3_104481, w_104449, h4_104451, Value(yh_104500), Value(gr_104470), up6_104469, Value((num(get(me_104466, NM(60), SITE(157457))) - num(yaw_104482))), ({ const Value t247346 = ({ const bool t247345 = !cock_104460; !t247345 ? Value(t247345) : get(st6_104448, NM(1015), SITE(157458)); }); !truthy(t247346) ? t247346 : get(get(self, NM(1186), SITE(157459)), NM(1062), SITE(157460)); }), ({ const bool t247347 = hood_104461; !t247347 ? Value(t247347) : hd_104463->v; }), K2_104483, L5_104484})}; invoke(t247343, NM(617), SITE(157461), t247344, uint32_t(3)); }); });
if (truthy(({ const Value t247352 = ({ const Value t247351 = ({ Value t247349; t247349 = ({ const Value t247350 = get(W9_104456, NM(1902), SITE(157462)); if (t247350.none()) goto L247348; get(t247350, NM(565), SITE(157463)); }); L247348: t247349; }); !truthy(t247351) ? t247351 : Value(in__104462); }); !truthy(t247352) ? t247352 : get(st6_104448, NM(1015), SITE(157464)); }))) {
(void)({ const Value t247353 = self; ({ const Value t247354[] = {TX(13862), Value(function(w17718, "", 0, {gl_104453, g_104454, s2_104452, me_104466, Value(hood_104461), Value(reinterpret_cast<uint64_t>(hd_104463), 0), Value(cock_104460), off3_104473, f3_104481, h4_104451, self}, 2))}; invoke(t247353, NM(596), SITE(157465), t247354, uint32_t(2)); }); });
}
if (truthy(get(W9_104456, NM(482), SITE(157466)))) {
{
(void)f4883(self, st6_104448, lit8_104492);
if (!in__104462) {
(void)f4886(self, st6_104448, lit8_104492);
}
}
}
for (Walk t247355(({ const Value t247357 = get(st6_104448, NM(2226), SITE(157467)); truthy(t247357) ? t247357 : Value(array()); })); t247355.next();) { const Value t247356 = listOf(t247355.now()); Value w2_104600 = element(t247356, 0.0); Value q2_104601 = element(t247356, 1.0);
{
(void)({ const Value t247358 = w2_104600; ({ const Value t247359[] = {self, q2_104601, time_104457, Value(in__104462)}; invoke(t247358, NM(1025), SITE(157468), t247359, uint32_t(4)); }); });
if (!cock_104460) {
(void)({ const Value t247360 = w2_104600; ({ const Value t247361[] = {self, q2_104601, lit8_104492}; invoke(t247360, NM(311), SITE(157469), t247361, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t247362 = get(st6_104448, NM(2939), SITE(157470)); !truthy(t247362) ? t247362 : Value(cock_104460); }))) {
(void)({ const Value t247363 = self; ({ const Value t247364[] = {TX(14009), Value(function(w17719, "", 0, {st6_104448, gl_104453, w_104449, h4_104451, Value(hy2_104480), here3_104485, J4_104475, self}, 2))}; invoke(t247363, NM(596), SITE(157471), t247364, uint32_t(2)); }); });
}
(void)({ const Value t247365 = g_104454; ({ const Value t247366[] = {null}; invoke(t247365, NM(3531), SITE(157472), t247366, uint32_t(1)); }); });
(void)({ Value t247368; t247368 = ({ const Value t247369 = g_104454; const Value t247370 = get(t247369, NM(3657), SITE(157473)); if (t247370.none()) goto L247367; ({ const Value t247371[] = {get(g_104454, NM(3525), SITE(157474)), listed({get(g_104454, NM(3658), SITE(157475)), get(g_104454, NM(3659), SITE(157476))})}; call(t247370, t247369, t247371, uint32_t(2)); }); }); L247367: t247368; });
(void)({ Value t247374 = get(self, NM(872), SITE(157479)); ({ const Value t247373 = add(({ const Value t247372 = get(get(self, NM(872), SITE(157477)), NM(1190), SITE(157478)); truthy(t247372) ? t247372 : Value(0.0); }), Value(1.0)); set(t247374, NM(1190), t247373, SITE(157480)); t247373; }); });
if (truthy(({ const Value t247375 = get(st6_104448, NM(294), SITE(157481)); truthy(t247375) ? t247375 : Value(less(get(st6_104448, NM(375), SITE(157482)), Value(0.001), 2)); }))) {
(void)({ const Value t247376 = g_104454; invoke(t247376, NM(2837), SITE(157483), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t247377 = c2_104446; invoke(t247377, NM(35), SITE(157484), nullptr, uint32_t(0)); });
if (({ Value t247378 = get(st6_104448, NM(375), SITE(157485)); !equal(t247378, ({ 0.0; undefined; })); })) {
(void)({ const Value t247379 = get(st6_104448, NM(375), SITE(157486)); set(c2_104446, NM(30), t247379, SITE(157487)); t247379; });
}
(void)({ const bool t247380 = true; set(c2_104446, NM(1254), Value(t247380), SITE(157488)); t247380; });
if (truthy(get(self, NM(12), SITE(157489)))) {
{
(void)({ const Value t247381 = c2_104446; ({ const Value t247382[] = {add(Value((2.0 * num(get(box11_104447, NM(7), SITE(157490))))), w_104449), Value(0.0)}; invoke(t247381, NM(187), SITE(157491), t247382, uint32_t(2)); }); });
(void)({ const Value t247383 = c2_104446; ({ const Value t247384[] = {Value((-1.0)), Value(1.0)}; invoke(t247383, NM(188), SITE(157492), t247384, uint32_t(2)); }); });
}
}
(void)({ const Value t247385 = c2_104446; ({ const Value t247386[] = {get(self, NM(872), SITE(157493)), get(box11_104447, NM(7), SITE(157494)), get(box11_104447, NM(8), SITE(157495)), w_104449, h4_104451}; invoke(t247385, NM(47), SITE(157496), t247386, uint32_t(5)); }); });
(void)({ const Value t247387 = c2_104446; invoke(t247387, NM(40), SITE(157497), nullptr, uint32_t(0)); });
}
}
Value mixc18_104523 = get(K2_104483, NM(556), SITE(157498));
if ((cock_104460 && (!truthy(get(self, NM(148), SITE(157499))) || (Jmod(num(get(self, NM(126), SITE(157500))), 20.0) == 0.0)))) {
(void)({ const Value t247390 = ({ const Value t247388 = self; ({ const Value t247389[] = {K2_104483, L5_104484, s2_104452, tar__104488, visible_104489}; invoke(t247388, NM(3660), SITE(157501), t247389, uint32_t(5)); }); }); set(self, NM(148), t247390, SITE(157502)); t247390; });
}
if (cock_104460) {
(void)({ Value t247392 = get(self, NM(148), SITE(157504)); ({ const Value t247391 = (truthy(get(st6_104448, NM(1015), SITE(157503))) ? f5311(self, K2_104483, s2_104452, st6_104448) : null); set(t247392, NM(1015), t247391, SITE(157505)); t247391; }); });
}
return made(SHAPE(2424), {here3_104485, (cock_104460 ? get(self, NM(148), SITE(157506)) : null), get(K2_104483, NM(613), SITE(157507)), Value((num(w_104449) / 2.0)), Value((num(h0_104450) * 0.8)), Value((num(f3_104481) / num(back6_104464))), Value(false), null, L5_104484, Value(({ Value t247393 = get(K2_104483, NM(1428), SITE(157508)); Jmax(num(t247393), num(get(K2_104483, NM(1488), SITE(157509)))); })), get(K2_104483, NM(1487), SITE(157510)), Value(function(w17720, "tone", 1, {}, 2)), TX(740), f3_104481, Value(yh_104500), Value(hy2_104480), get(gl_104453, NM(2840), SITE(157511)), mixc18_104523});
}
// whole2 149717
Value w17776(const Call& c) { Globals& G = *now_; (void)c;     Value i_105072 = c[0]; Value C7_105073 = c[1]; Value m3_105074 = c[2]; Value half6_105075 = c[3]; Value a2_105076 = c[4]; Value b_105077 = c[5]; Value at19_105078 = c[6]; Value s2_105079 = c[7]; 
Value L5_105080 = ({ const Value t248537 = ({ const Value t248536[] = {i_105072, C7_105073}; call(G.small_231, undefined, t248536, uint32_t(2)); }); ({ const Value t248538[] = {Value(function(w17777, "", 1, {}, 2))}; invoke(t248537, NM(70), SITE(158480), t248538, uint32_t(1)); }); });
Value best2_105082 = m3_105074; double low9_105083 = f17778(m3_105074, L5_105080, half6_105075);
if (!truthy(low9_105083)) {
return m3_105074;
}
{ double d_105089 = 0.1;
for (; (d_105089 <= 4.5); (void)(d_105089 = (d_105089 + 0.1))) {
for (Walk t248540(listed({add(m3_105074, Value((num(s2_105079) * d_105089))), Value((num(m3_105074) - (num(s2_105079) * d_105089)))})); t248540.next();) { Value v_105090 = t248540.now();
{
if (((less(v_105090, a2_105076, 0) || less(v_105090, b_105077, 1)) || ((!equal(at19_105078, null) && ({ double t248541 = (num(s2_105079) * num(v_105090)); (t248541 < (num(s2_105079) * num(at19_105078))); })) && ({ double t248542 = (num(s2_105079) * num(v_105090)); (t248542 < (num(s2_105079) * num(m3_105074))); })))) {
continue;
}
double n3_105091 = f17778(v_105090, L5_105080, half6_105075);
if ((n3_105091 < low9_105083)) {
{
(void)(low9_105083 = n3_105091);
(void)(best2_105082 = v_105090);
}
}
}
}
} }
return best2_105082;
}
// constructor 149740
Value w17780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t248552[] = {call(G.sheet6_4960, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t248552, uint32_t(1), fresh); });
(void)({ Value t248554 = get(self, NM(103), SITE(158485)); ({ const Value t248553 = Value(function(w17781, "", 0, {}, 2)); set(t248554, NM(1960), t248553, SITE(158486)); t248553; }); });
return self;
}
// skin 149839
Value w17801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105135 = c[0]; Value D11_105136 = c[1]; Value mid6_105137 = c[2]; Value box11_105138 = c[3]; 
Value key7_105139 = ({ const Value t248616 = listed({get(q2_105135, NM(1137), SITE(158543)), get(q2_105135, NM(152), SITE(158544)), mid6_105137, get(q2_105135, NM(852), SITE(158545)), get(box11_105138, NM(7), SITE(158546)), get(box11_105138, NM(8), SITE(158547)), get(box11_105138, NM(4), SITE(158548)), get(box11_105138, NM(140), SITE(158549))}); invoke(t248616, NM(17), SITE(158550), nullptr, uint32_t(0)); });
if (!equal(get(self, NM(3701), SITE(158551)), key7_105139)) {
{
(void)({ const Value t248617 = key7_105139; set(self, NM(3701), t248617, SITE(158552)); t248617; });
Value p_105140 = ({ const Value t248618 = construct(global(NM(274), SITE(158553)), nullptr, uint32_t(0)); set(self, NM(3702), t248618, SITE(158554)); t248618; }); Value X_105141 = add(get(box11_105138, NM(7), SITE(158555)), mid6_105137); Value Y_105142 = ({ Value t248619 = get(box11_105138, NM(8), SITE(158556)); add(t248619, get(q2_105135, NM(852), SITE(158557))); }); Value k_105143 = get(q2_105135, NM(152), SITE(158558));
(void)({ const Value t248620 = p_105140; ({ const Value t248621[] = {get(box11_105138, NM(7), SITE(158559)), get(box11_105138, NM(8), SITE(158560)), get(box11_105138, NM(4), SITE(158561)), get(box11_105138, NM(140), SITE(158562))}; invoke(t248620, NM(120), SITE(158563), t248621, uint32_t(4)); }); });
for (Walk t248622(get(get(self, NM(2358), SITE(158564)), NM(207), SITE(158565))); t248622.next();) { Value c2_105144 = t248622.now();
{
if (truthy(get(c2_105144, NM(150), SITE(158566)))) {
continue;
}
if (truthy(get(c2_105144, NM(4), SITE(158567)))) {
{
(void)({ const Value t248623 = p_105140; ({ const Value t248624[] = {add(X_105141, Value((({ Value t248625 = get(c2_105144, NM(7), SITE(158568)); (num(t248625) - (num(get(c2_105144, NM(4), SITE(158569))) / 2.0)); }) * num(k_105143)))), add(Y_105142, Value((({ Value t248626 = get(c2_105144, NM(560), SITE(158570)); (num(t248626) - (num(get(c2_105144, NM(140), SITE(158571))) / 2.0)); }) * num(k_105143)))), Value((num(get(c2_105144, NM(4), SITE(158572))) * num(k_105143))), Value((num(get(c2_105144, NM(140), SITE(158573))) * num(k_105143)))}; invoke(t248623, NM(120), SITE(158574), t248624, uint32_t(4)); }); });
continue;
}
}
double r4_105145 = ((num(({ const Value t248627 = get(c2_105144, NM(61), SITE(158575)); truthy(t248627) ? t248627 : Value(1.0); })) * 1.04) * num(k_105143));
(void)({ const Value t248628 = p_105140; ({ const Value t248629[] = {add(add(X_105141, Value((num(get(c2_105144, NM(7), SITE(158576))) * num(k_105143)))), Value(r4_105145)), add(Y_105142, Value((num(get(c2_105144, NM(560), SITE(158577))) * num(k_105143))))}; invoke(t248628, NM(326), SITE(158578), t248629, uint32_t(2)); }); });
(void)({ const Value t248630 = p_105140; ({ const Value t248631[] = {add(X_105141, Value((num(get(c2_105144, NM(7), SITE(158579))) * num(k_105143)))), add(Y_105142, Value((num(get(c2_105144, NM(560), SITE(158580))) * num(k_105143)))), Value(r4_105145), Value(0.0), Value(7.0)}; invoke(t248630, NM(275), SITE(158581), t248631, uint32_t(5)); }); });
}
}
}
}
return get(self, NM(3702), SITE(158582));
}
// draw 150999
Value w17878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105711 = c[0]; Value px3_105712 = c[1]; Value py2_105713 = c[2]; Value k_105714 = c[3]; Value span7_105715 = c[4]; Value t250033 = c[5]; if (t250033.undef()) t250033 = null; Value from4_105716 = t250033; 
if ((((!G.DOM10_4998 || !truthy(lengthOf(get(self, NM(117), SITE(159843)), SITE(159844)))) || less(get(self, NM(457), SITE(159845)), Value(0.05), 0)) || less(k_105714, Value(9.0), 0))) {
return undefined;
}
double calm2_105717 = (1.0 - num(({ const Value t250034[] = {get(self, NM(578), SITE(159846)), Value(3.0), Value(9.0)}; call(G.ease9_5000, undefined, t250034, uint32_t(3)); })));
if ((calm2_105717 <= 0.02)) {
return undefined;
}
Value M7_105718 = ({ const Value t250035 = x_105711; invoke(t250035, NM(548), SITE(159847), nullptr, uint32_t(0)); }); Value D11_105719 = get(M7_105718, NM(60), SITE(159848)); Value cv_105720 = get(x_105711, NM(1618), SITE(159849));
if ((!less(D11_105719, Value(0.0), 1) || (std::fabs(num(get(M7_105718, NM(129), SITE(159850)))) > 0.01))) {
return undefined;
}
double L5_105721 = (num(add(span7_105715, Value(0.75))) * num(k_105714)); double T6_105722 = (1.5 * num(k_105714)); double X0_105723 = Jmax(0.0, std::floor(num(({ double t250036 = ((num(px3_105712) - L5_105721) * num(D11_105719)); add(Value(t250036), get(M7_105718, NM(549), SITE(159851))); })))); double Y0_105724 = Jmax(0.0, std::floor(num(({ double t250037 = ((num(py2_105713) - T6_105722) * num(D11_105719)); add(Value(t250037), get(M7_105718, NM(116), SITE(159852))); })))); double W9_105725 = (({ Value t250039 = get(cv_105720, NM(29), SITE(159853)); Jmin(num(t250039), std::ceil(num(({ double t250038 = (num(add(px3_105712, Value(L5_105721))) * num(D11_105719)); add(Value(t250038), get(M7_105718, NM(549), SITE(159854))); })))); }) - X0_105723); double H7_105726 = (({ Value t250041 = get(cv_105720, NM(42), SITE(159855)); Jmin(num(t250041), std::ceil(num(({ double t250040 = (num(py2_105713) * num(D11_105719)); add(Value(t250040), get(M7_105718, NM(116), SITE(159856))); })))); }) - Y0_105724);
if (((W9_105725 < 8.0) || (H7_105726 < 8.0))) {
return undefined;
}
if (equal(get(x_105711, NM(522), SITE(159857)), Value(true))) {
return ({ const Value t250042 = self; ({ const Value t250043[] = {x_105711, from4_105716, made(SHAPE(2446), {px3_105712, py2_105713, k_105714, span7_105715, D11_105719, Value(X0_105723), Value(Y0_105724), Value(W9_105725), Value(H7_105726), Value(calm2_105717), get(M7_105718, NM(549), SITE(159858)), get(M7_105718, NM(116), SITE(159859))})}; invoke(t250042, NM(2638), SITE(159860), t250043, uint32_t(3)); }); });
}
if (truthy(get(x_105711, NM(1015), SITE(159861)))) {
return undefined;
}
double ox_105727 = X0_105723; double oy_105728 = Y0_105724; Value src_105729 = from4_105716;
if (!truthy(src_105729)) {
{
(void)(ox_105727 = (oy_105728 = 0.0));
(void)(src_105729 = (G.shot_5004 = ({ const Value t250044[] = {G.shot_5004, Value(W9_105725), Value(H7_105726)}; call(G.paper_5006, undefined, t250044, uint32_t(3)); })));
Value g_105730 = ({ const Value t250045 = G.shot_5004; ({ const Value t250046[] = {TX(20)}; invoke(t250045, NM(43), SITE(159862), t250046, uint32_t(1)); }); });
(void)({ const Value t250047 = TX(2615); set(g_105730, NM(517), t250047, SITE(159863)); t250047; });
(void)({ const Value t250048 = g_105730; ({ const Value t250049[] = {cv_105720, Value(X0_105723), Value(Y0_105724), Value(W9_105725), Value(H7_105726), Value(0.0), Value(0.0), Value(W9_105725), Value(H7_105726)}; invoke(t250048, NM(47), SITE(159864), t250049, uint32_t(9)); }); });
}
}
for (Walk t250050(get(self, NM(117), SITE(159865))); t250050.next();) { Value q2_105731 = t250050.now();
{
double u_105732 = ({ Value t250051 = get(q2_105731, NM(1236), SITE(159866)); (num(t250051) / num(get(q2_105731, NM(1083), SITE(159867)))); }); double a2_105733 = (({ double t250052 = (std::sin((M_PI * Jmin(1.0, (((u_105732 * 1.6) > 1.0) ? (0.5 + ((u_105732 - 0.625) / 0.75)) : (u_105732 * 0.8))))) * num(get(q2_105731, NM(449), SITE(159868)))); (t250052 * num(get(self, NM(457), SITE(159869)))); }) * calm2_105717); double up6_105734 = ({ Value t250053 = get(q2_105731, NM(1236), SITE(159870)); (num(t250053) * num(get(q2_105731, NM(654), SITE(159871)))); }); double tall2_105735 = (Jmin(num(get(q2_105731, NM(226), SITE(159872))), (0.12 + (up6_105734 * 1.25))) * num(k_105714));
if (((a2_105733 < 0.03) || (tall2_105735 < 5.0))) {
continue;
}
double lean6_105736 = ((-(0.05 + (0.09 * num(get(self, NM(578), SITE(159873)))))) * num(k_105714)); Value base11_105737 = add(px3_105712, Value(((num(get(q2_105731, NM(81), SITE(159874))) * num(span7_105715)) * num(k_105714))));
double w_105738 = std::ceil((((num(get(q2_105731, NM(62), SITE(159875))) * 3.4) * num(k_105714)) * num(D11_105719))); double h4_105739 = std::ceil((tall2_105735 * num(D11_105719))); double x02_105740 = Jround(((num(({ double t250054 = (num(base11_105737) * num(D11_105719)); add(Value(t250054), get(M7_105718, NM(549), SITE(159876))); })) - X0_105723) - (w_105738 / 2.0))); double y02_105741 = Jround(((num(({ double t250055 = (num(py2_105713) * num(D11_105719)); add(Value(t250055), get(M7_105718, NM(116), SITE(159877))); })) - Y0_105724) - h4_105739)); double sl_105742 = Jmax(1.0, Jround(num(D11_105719)));
(void)(G.cell_5005 = ({ const Value t250056[] = {G.cell_5005, Value(w_105738), Value(h4_105739)}; call(G.paper_5006, undefined, t250056, uint32_t(3)); }));
Value c2_105743 = ({ const Value t250057 = G.cell_5005; ({ const Value t250058[] = {TX(20)}; invoke(t250057, NM(43), SITE(159878), t250058, uint32_t(1)); }); });
(void)({ const Value t250059 = TX(524); set(c2_105743, NM(517), t250059, SITE(159879)); t250059; });
(void)({ const Value t250060 = c2_105743; ({ const Value t250061[] = {Value(0.0), Value(0.0), Value(w_105738), Value(h4_105739)}; invoke(t250060, NM(1927), SITE(159880), t250061, uint32_t(4)); }); });
{ double j_105745 = 0.0;
for (; (j_105745 < h4_105739); (void)(j_105745 = (j_105745 + sl_105742))) {
{
double m3_105746 = (((h4_105739 - j_105745) / num(D11_105719)) / num(k_105714)); double f3_105747 = (1.0 - (j_105745 / h4_105739)); double amp_105748 = ((((num(D11_105719) * num(k_105714)) * 0.034) * a2_105733) * (1.0 - (0.45 * f3_105747))); double dx_105749 = (amp_105748 * num(({ Value t250065 = ({ const Value t250063[] = {Value(((m3_105746 * 6.0) - (up6_105734 * 6.0))), get(q2_105731, NM(103), SITE(159881))}; call(G.noise3_5002, undefined, t250063, uint32_t(2)); }); add(t250065, Value((0.3 * num(({ const Value t250064[] = {Value(((m3_105746 * 13.0) - (up6_105734 * 12.0))), add(get(q2_105731, NM(103), SITE(159882)), Value(3.0))}; call(G.noise3_5002, undefined, t250064, uint32_t(2)); }))))); }))); double dy_105750 = ((amp_105748 * 0.4) * num(({ const Value t250066[] = {Value(((m3_105746 * 7.0) - (up6_105734 * 8.0))), add(get(q2_105731, NM(103), SITE(159883)), Value(5.0))}; call(G.noise3_5002, undefined, t250066, uint32_t(2)); }))); Value sx_105751 = ({ const Value t250067[] = {Value((x02_105740 + dx_105749)), Value(0.0), Value((W9_105725 - 1.0))}; call(G.clamp18_4999, undefined, t250067, uint32_t(3)); }); Value sy_105752 = ({ const Value t250068[] = {Value(((y02_105741 + j_105745) + dy_105750)), Value(0.0), Value((H7_105726 - sl_105742))}; call(G.clamp18_4999, undefined, t250068, uint32_t(3)); }); double sw_105753 = Jmin(w_105738, (W9_105725 - num(sx_105751)));
if ((sw_105753 > 1.0)) {
(void)({ const Value t250069 = c2_105743; ({ const Value t250070[] = {src_105729, add(Value(ox_105727), sx_105751), add(Value(oy_105728), sy_105752), Value(sw_105753), Value(sl_105742), Value(0.0), Value(j_105745), Value(sw_105753), Value(sl_105742)}; invoke(t250069, NM(47), SITE(159884), t250070, uint32_t(9)); }); });
}
}
} }
{
double b_105754 = (((0.02 * num(k_105714)) * num(D11_105719)) * a2_105733);
(void)({ const double t250071 = 0.5; set(c2_105743, NM(30), Value(t250071), SITE(159885)); t250071; });
(void)({ const Value t250072 = c2_105743; ({ const Value t250073[] = {G.cell_5005, Value(0.0), Value(0.0), Value(w_105738), Value(h4_105739), Value(b_105754), Value(((-b_105754) * 0.6)), Value(w_105738), Value(h4_105739)}; invoke(t250072, NM(47), SITE(159886), t250073, uint32_t(9)); }); });
(void)({ const double t250074 = 0.33; set(c2_105743, NM(30), Value(t250074), SITE(159887)); t250074; });
(void)({ const Value t250075 = c2_105743; ({ const Value t250076[] = {G.cell_5005, Value(0.0), Value(0.0), Value(w_105738), Value(h4_105739), Value((-b_105754)), Value((b_105754 * 0.6)), Value(w_105738), Value(h4_105739)}; invoke(t250075, NM(47), SITE(159888), t250076, uint32_t(9)); }); });
(void)({ const double t250077 = 1.0; set(c2_105743, NM(30), Value(t250077), SITE(159889)); t250077; });
}
(void)({ const Value t250078 = TX(2068); set(c2_105743, NM(517), t250078, SITE(159890)); t250078; });
Value G22_105744 = ({ const Value t250079 = c2_105743; ({ const Value t250080[] = {Value(0.0), Value(0.0), Value(w_105738), Value(0.0)}; invoke(t250079, NM(301), SITE(159891), t250080, uint32_t(4)); }); });
(void)({ const Value t250081 = G22_105744; ({ const Value t250082[] = {Value(0.0), TX(308)}; invoke(t250081, NM(45), SITE(159892), t250082, uint32_t(2)); }); });
(void)({ const Value t250083 = G22_105744; ({ const Value t250084[] = {Value(0.3), TX(14025)}; invoke(t250083, NM(45), SITE(159893), t250084, uint32_t(2)); }); });
(void)({ const Value t250085 = G22_105744; ({ const Value t250086[] = {Value(0.7), TX(14025)}; invoke(t250085, NM(45), SITE(159894), t250086, uint32_t(2)); }); });
(void)({ const Value t250087 = G22_105744; ({ const Value t250088[] = {Value(1.0), TX(308)}; invoke(t250087, NM(45), SITE(159895), t250088, uint32_t(2)); }); });
(void)({ const Value t250089 = G22_105744; set(c2_105743, NM(27), t250089, SITE(159896)); t250089; });
(void)({ const Value t250090 = c2_105743; ({ const Value t250091[] = {Value(0.0), Value(0.0), Value(w_105738), Value(h4_105739)}; invoke(t250090, NM(46), SITE(159897), t250091, uint32_t(4)); }); });
(void)(G22_105744 = ({ const Value t250092 = c2_105743; ({ const Value t250093[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_105739)}; invoke(t250092, NM(301), SITE(159898), t250093, uint32_t(4)); }); }));
(void)({ const Value t250094 = G22_105744; ({ const Value t250095[] = {Value(0.0), TX(308)}; invoke(t250094, NM(45), SITE(159899), t250095, uint32_t(2)); }); });
(void)({ const Value t250096 = G22_105744; ({ const Value t250097[] = {Value(0.35), TX(2874)}; invoke(t250096, NM(45), SITE(159900), t250097, uint32_t(2)); }); });
(void)({ const Value t250098 = G22_105744; ({ const Value t250099[] = {Value(0.9), TX(15)}; invoke(t250098, NM(45), SITE(159901), t250099, uint32_t(2)); }); });
(void)({ const Value t250100 = G22_105744; ({ const Value t250101[] = {Value(1.0), TX(308)}; invoke(t250100, NM(45), SITE(159902), t250101, uint32_t(2)); }); });
(void)({ const Value t250102 = G22_105744; set(c2_105743, NM(27), t250102, SITE(159903)); t250102; });
(void)({ const Value t250103 = c2_105743; ({ const Value t250104[] = {Value(0.0), Value(0.0), Value(w_105738), Value(h4_105739)}; invoke(t250103, NM(46), SITE(159904), t250104, uint32_t(4)); }); });
(void)({ const Value t250105 = x_105711; ({ const Value t250106[] = {G.cell_5005, Value(0.0), Value(0.0), Value(w_105738), Value(h4_105739), Value((((X0_105723 + x02_105740) - num(get(M7_105718, NM(549), SITE(159905)))) / num(D11_105719))), Value((((Y0_105724 + y02_105741) - num(get(M7_105718, NM(116), SITE(159906)))) / num(D11_105719))), Value((w_105738 / num(D11_105719))), Value((h4_105739 / num(D11_105719)))}; invoke(t250105, NM(47), SITE(159907), t250106, uint32_t(9)); }); });
}
}
return undefined;
}
// chip 151057
Value w17879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105755 = c[0]; Value from4_105756 = c[1]; const Value t250107 = c[2]; needObject(t250107); Value px3_105757 = get(t250107, NM(185), SITE(159908)); Value py2_105758 = get(t250107, NM(865), SITE(159909)); Value k_105759 = get(t250107, NM(152), SITE(159910)); Value span7_105760 = get(t250107, NM(527), SITE(159911)); Value D11_105761 = get(t250107, NM(1074), SITE(159912)); Value X0_105762 = get(t250107, NM(498), SITE(159913)); Value Y0_105763 = get(t250107, NM(3725), SITE(159914)); Value W9_105764 = get(t250107, NM(997), SITE(159915)); Value H7_105765 = get(t250107, NM(542), SITE(159916)); Value calm2_105766 = get(t250107, NM(989), SITE(159917)); Value ex_105767 = get(t250107, NM(1879), SITE(159918)); Value ey_105768 = get(t250107, NM(3726), SITE(159919)); 
Value F6_105769 = get(x_105755, NM(586), SITE(159920));
Value t_105770 = null;
for (Walk t250108(get(self, NM(117), SITE(159921))); t250108.next();) { Value q2_105771 = t250108.now();
{
double u_105772 = ({ Value t250109 = get(q2_105771, NM(1236), SITE(159922)); (num(t250109) / num(get(q2_105771, NM(1083), SITE(159923)))); }); double a2_105773 = (({ double t250110 = (std::sin((M_PI * Jmin(1.0, (((u_105772 * 1.6) > 1.0) ? (0.5 + ((u_105772 - 0.625) / 0.75)) : (u_105772 * 0.8))))) * num(get(q2_105771, NM(449), SITE(159924)))); (t250110 * num(get(self, NM(457), SITE(159925)))); }) * num(calm2_105766)); double up6_105774 = ({ Value t250111 = get(q2_105771, NM(1236), SITE(159926)); (num(t250111) * num(get(q2_105771, NM(654), SITE(159927)))); }); double tall2_105775 = (Jmin(num(get(q2_105771, NM(226), SITE(159928))), (0.12 + (up6_105774 * 1.25))) * num(k_105759));
if (((a2_105773 < 0.03) || (tall2_105775 < 5.0))) {
continue;
}
double lean6_105776 = ((-(0.05 + (0.09 * num(get(self, NM(578), SITE(159929)))))) * num(k_105759)); Value base11_105777 = add(px3_105757, Value(((num(get(q2_105771, NM(81), SITE(159930))) * num(span7_105760)) * num(k_105759))));
(void)({ lean6_105776; undefined; });
double w_105778 = std::ceil((((num(get(q2_105771, NM(62), SITE(159931))) * 3.4) * num(k_105759)) * num(D11_105761))); double h4_105779 = std::ceil((tall2_105775 * num(D11_105761))); double x02_105780 = Jround((num(add(Value((num(base11_105777) * num(D11_105761))), ex_105767)) - (w_105778 / 2.0))); double y02_105781 = Jround((num(add(Value((num(py2_105758) * num(D11_105761))), ey_105768)) - h4_105779)); double sl_105782 = Jmax(2.0, (2.0 * num(D11_105761))); double n3_105783 = (std::ceil((h4_105779 / sl_105782)) + 1.0); Value R6_105784 = ({ const Value t250113 = self; Value t250112 = get(t250113, NM(855), SITE(159932)); if (!truthy(t250112)) { t250112 = Value(array()); set(t250113, NM(855), t250112, SITE(159933)); } t250112; });
(void)({ Value t250114 = t_105770; if (!truthy(t250114)) { t250114 = (truthy(from4_105756) ? ({ const Value t250115 = F6_105769; ({ const Value t250116[] = {from4_105756}; invoke(t250115, NM(3727), SITE(159934), t250116, uint32_t(1)); }); }) : ({ const Value t250117 = F6_105769; ({ const Value t250118[] = {x_105755, X0_105762, Y0_105763, W9_105764, H7_105765}; invoke(t250117, NM(3728), SITE(159935), t250118, uint32_t(5)); }); })); t_105770 = t250114; } t250114; });
(void)({ const double t250119 = (n3_105783 * 3.0); set(R6_105784, NM(82), Value(t250119), SITE(159936)); t250119; });
{ double i_105785 = 0.0;
for (; (i_105785 < n3_105783); (i_105785 = (i_105785 + 1.0))) {
{
double j_105786 = Jmin(h4_105779, (i_105785 * sl_105782)); double m3_105787 = (((h4_105779 - j_105786) / num(D11_105761)) / num(k_105759)); double f3_105788 = (1.0 - (j_105786 / h4_105779)); double amp_105789 = ((((num(D11_105761) * num(k_105759)) * 0.034) * a2_105773) * (1.0 - (0.45 * f3_105788)));
(void)({ const double t250121 = j_105786; put(R6_105784, Value((i_105785 * 3.0)), Value(t250121)); t250121; });
(void)({ double t250126 = ((i_105785 * 3.0) + 1.0); ({ const double t250125 = (amp_105789 * num(({ Value t250124 = ({ const Value t250122[] = {Value(((m3_105787 * 6.0) - (up6_105774 * 6.0))), get(q2_105771, NM(103), SITE(159937))}; call(G.noise3_5002, undefined, t250122, uint32_t(2)); }); add(t250124, Value((0.3 * num(({ const Value t250123[] = {Value(((m3_105787 * 13.0) - (up6_105774 * 12.0))), add(get(q2_105771, NM(103), SITE(159938)), Value(3.0))}; call(G.noise3_5002, undefined, t250123, uint32_t(2)); }))))); }))); put(R6_105784, Value(t250126), Value(t250125)); t250125; }); });
(void)({ double t250129 = ((i_105785 * 3.0) + 2.0); ({ const double t250128 = ((amp_105789 * 0.4) * num(({ const Value t250127[] = {Value(((m3_105787 * 7.0) - (up6_105774 * 8.0))), add(get(q2_105771, NM(103), SITE(159939)), Value(5.0))}; call(G.noise3_5002, undefined, t250127, uint32_t(2)); }))); put(R6_105784, Value(t250129), Value(t250128)); t250128; }); });
}
} }
(void)({ const Value t250130 = F6_105769; ({ const Value t250131[] = {x_105755, t_105770, (truthy(from4_105756) ? Value(0.0) : X0_105762), (truthy(from4_105756) ? Value(0.0) : Y0_105763), Value(x02_105780), Value(y02_105781), Value(w_105778), R6_105784, Value((((0.02 * num(k_105759)) * num(D11_105761)) * a2_105773)), G.SOFT6_5003}; invoke(t250130, NM(708), SITE(159940), t250131, uint32_t(10)); }); });
}
}
return undefined;
}
// clamp19 151085
Value w17880(const Call& c) { (void)c;     Value x_105790 = c[0]; Value t250132 = c[1]; if (t250132.undef()) t250132 = Value(0.0); Value a2_105791 = t250132; Value t250133 = c[2]; if (t250133.undef()) t250133 = Value(1.0); Value b_105792 = t250133; 
return (less(x_105790, a2_105791, 0) ? a2_105791 : (less(x_105790, b_105792, 1) ? b_105792 : x_105790));
}
// clip 151908
Value w17941(const Call& c) { (void)c;     Value x_105997 = c[0]; Value keys4_105998 = c[1]; Value first4_105999 = c[2]; 
return made(SHAPE(2455), {TX(14032), x_105997, keys4_105998, get(element(keys4_105998, (num(lengthOf(keys4_105998, SITE(160160))) - 1.0)), NM(174), SITE(160161)), first4_105999});
}
// r4 151926
double f17945(Box* q2_106011) { 
(void)(q2_106011->v = Value((std::sin(((num(q2_106011->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_106011->v = Value(({ Value t250653 = q2_106011->v; (num(t250653) - std::floor(num(q2_106011->v))); }))));
}
// boxGoes 152151
Value w17962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106091 = c[0]; 
Value x_106092 = get(self, NM(321), SITE(160522)); Value v_106093 = get(self, NM(296), SITE(160523)); bool chain3_106094 = (equal(get(self, NM(83), SITE(160524)), TX(772)) || equal(get(self, NM(83), SITE(160525)), TX(4197)));
(void)({ const Value t250963 = made(SHAPE(2464), {mode_106091, Value(0.0), Value(chain3_106094), Value(0.05)}); set(self, NM(476), t250963, SITE(160526)); t250963; });
if (equal(mode_106091, Value(1.0))) {
{
{ double n3_106095 = 0.0;
for (; (n3_106095 < 7.0); (n3_106095 = (n3_106095 + 1.0))) {
(void)({ const Value t250965 = self; ({ const Value t250966[] = {get(G.BIT_4571, NM(3450), SITE(160527)), ({ Value t250967 = add(x_106092, Value((num(get(self, NM(435), SITE(160528))) * 0.5))); add(t250967, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_106093) * num(({ const Value t250968[] = {Value(0.7), Value(1.0)}; call(G.between4_4565, undefined, t250968, uint32_t(2)); })))), ({ const Value t250969[] = {Value((-1.0)), Value(1.5)}; call(G.between4_4565, undefined, t250969, uint32_t(2)); }), ({ const Value t250970[] = {Value(0.02), Value(0.05)}; call(G.between4_4565, undefined, t250970, uint32_t(2)); }), Value(0.03)}; invoke(t250965, NM(3449), SITE(160529), t250966, uint32_t(7)); }); });
} }
(void)({ const Value t250976 = ({ const Value t250971 = self; ({ const Value t250972[] = {get(G.BIT_4571, NM(38), SITE(160530)), add(x_106092, Value((num(get(self, NM(435), SITE(160531))) * 0.5))), Value(0.2), Value(({ double t250975 = (num(v_106093) * 0.8); (t250975 + (truthy(({ const Value t250974 = get(self, NM(1082), SITE(160532)); truthy(t250974) ? t250974 : Value(less(v_106093, Value(3.0), 0)); })) ? (-num(({ const Value t250973[] = {Value(0.9), Value(1.5)}; call(G.between4_4565, undefined, t250973, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(83), SITE(160533)), TX(766)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t250971, NM(3449), SITE(160534), t250972, uint32_t(8)); }); }); set(self, NM(38), t250976, SITE(160535)); t250976; });
(void)({ const double t250977 = Jmax(num(get(self, NM(2418), SITE(160536))), 0.6); set(self, NM(2418), Value(t250977), SITE(160537)); t250977; });
}
}
if ((equal(mode_106091, Value(2.0)) && chain3_106094)) {
(void)({ const Value t250978 = self; ({ const Value t250979[] = {get(G.BIT_4571, NM(3767), SITE(160538)), add(x_106092, Value((num(get(self, NM(435), SITE(160539))) * 0.4))), Value(0.3), Value((num(v_106093) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t250978, NM(3449), SITE(160540), t250979, uint32_t(7)); }); });
}
if (equal(mode_106091, Value(3.0))) {
(void)({ const double t250980 = 1.0; set(self, NM(3742), Value(t250980), SITE(160541)); t250980; });
}
(void)({ const Value t250981 = get(self, NM(2039), SITE(160542)); const Value t250983 = get(t250981, NM(3760), SITE(160543)); const Value t250984 = add(t250983, Value((equal(mode_106091, Value(2.0)) ? (-0.6) : (-0.3)))); set(t250981, NM(3760), t250984, SITE(160544)); t250984; });
return undefined;
}
// function 153352
Value w18031(const Call& c) { (void)c;   const Value lh_106710 = c.fn->held_()[0];  Value p_106719 = c[0]; 
return Value(less(element(p_106719, 1.0), lh_106710, 3));
}
// wide 154597
Value w18124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107380 = c[0]; Value box11_107381 = c[1]; Value q2_107382 = c[2]; 
double more8_107383 = (truthy(get(q2_107382, NM(680), SITE(163812))) ? 0.5 : 1.0); double base11_107384 = (truthy(get(q2_107382, NM(260), SITE(163813))) ? 0.33 : 0.29); Value C7_107385 = ({ const bool t254751 = equal(get(q2_107382, NM(1456), SITE(163814)), Value(2.0)); !t254751 ? Value(t254751) : ({ Value t254749; t254749 = ({ const Value t254750 = element(G.ENDS_940, i_107380); if (t254750.none()) goto L254748; get(t254750, NM(1573), SITE(163815)); }); L254748: t254749; }); });
if (!truthy(C7_107385)) {
return Value((base11_107384 + (more8_107383 * (equal(get(q2_107382, NM(1456), SITE(163821)), Value(0.0)) ? (truthy(get(q2_107382, NM(260), SITE(163817))) ? 0.11 : ((equal(i_107380, Value(15.0)) && !truthy(get(q2_107382, NM(680), SITE(163816)))) ? 0.012 : 0.025)) : (truthy(({ const bool t254753 = equal(get(q2_107382, NM(1456), SITE(163820)), Value(1.0)); !t254753 ? Value(t254753) : ({ const Value t254752[] = {i_107380}; call(G.lensOf_4995, undefined, t254752, uint32_t(1)); }); })) ? (truthy(get(q2_107382, NM(260), SITE(163818))) ? 0.09 : 0.07) : (truthy(get(q2_107382, NM(260), SITE(163819))) ? 0.17 : 0.13))))));
}
return ({ const Value t254754[] = {Value(({ double t254758 = (-num(({ const Value t254755 = G.Cab_4981; ({ const Value t254756[] = {i_107380, box11_107381, ({ const Value t254757[] = {box11_107381}; call(G.scaleOf_5103, undefined, t254757, uint32_t(1)); }), q2_107382}; invoke(t254755, NM(3835), SITE(163822), t254756, uint32_t(4)); }); }))); (t254758 / num(get(box11_107381, NM(140), SITE(163823)))); })), Value(base11_107384), Value((truthy(get(q2_107382, NM(260), SITE(163824))) ? 0.48 : 0.42))}; call(G.clamp21_5101, undefined, t254754, uint32_t(3)); });
}
// close3 154829
Value w18157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t255185 = false; set(self, NM(2386), Value(t255185), SITE(164270)); t255185; });
(void)({ Value t255187; t255187 = ({ const Value t255188 = get(self, NM(1595), SITE(164271)); if (t255188.none()) goto L255186; invoke(t255188, NM(101), SITE(164272), nullptr, uint32_t(0)); }); L255186: t255187; });
(void)({ const Value t255189 = null; set(self, NM(1595), t255189, SITE(164273)); t255189; });
(void)({ const Value t255190 = null; set(self, NM(329), t255190, SITE(164274)); t255190; });
return undefined;
}
// function 155642
Value w18231(const Call& c) { (void)c;   const Value id_107886 = c.fn->held_()[0];  Value p_107887 = c[0]; 
return Value(equal(get(p_107887, NM(80), SITE(165611)), id_107886));
}
// o 156093
Value w18293(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_108054 = c[0]; Value v_108055 = c[1]; 
Value e_108056 = ({ const Value t257135 = get(self, NM(476), SITE(166262)); ({ const Value t257136[] = {glue({TX(14271), k_108054, TX(14272)})}; invoke(t257135, NM(2575), SITE(166263), t257136, uint32_t(1)); }); });
if (truthy(e_108056)) {
(void)({ const Value t257137 = v_108055; set(e_108056, NM(109), t257137, SITE(166264)); t257137; });
}
return undefined;
}
// constructor 156256
Value w18307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108091 = c[0]; Value per_108092 = c[1]; Value digits2_108093 = c[2]; 
(void)({ const Value t257182 = l_108091; set(self, NM(117), t257182, SITE(166298)); t257182; });
(void)({ const Value t257183 = per_108092; set(self, NM(1624), t257183, SITE(166299)); t257183; });
(void)({ const Value t257184 = digits2_108093; set(self, NM(2760), t257184, SITE(166300)); t257184; });
(void)({ const Value t257185 = null; set(self, NM(174), t257185, SITE(166301)); t257185; });
(void)({ const double t257186 = 0.0; set(self, NM(296), Value(t257186), SITE(166302)); t257186; });
return self;
}
// crossing 156272
Value w18309(const Call& c) { (void)c;     Value g_108099 = c[0]; Value finish2_108100 = c[1]; 
{ double k_108101 = 1.0;
for (; ({ double t257198 = k_108101; less(Value(t257198), lengthOf(g_108099, SITE(166325)), 0); }); (k_108101 = (k_108101 + 1.0))) {
if (less(element(g_108099, k_108101), finish2_108100, 3)) {
return Value((({ double t257201 = (k_108101 - 1.0); (t257201 + ({ double t257200 = (num(finish2_108100) - num(element(g_108099, (k_108101 - 1.0)))); (t257200 / ({ Value t257199 = element(g_108099, k_108101); (num(t257199) - num(element(g_108099, (k_108101 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// places 156754
Value w18342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108180 = c[0]; Value a2_108181 = c[1]; 
if (truthy(({ const Value t257425 = ({ const bool t257424 = ({ Value t257423 = element(a2_108181, 0.0); !equal(t257423, get(self, NM(80), SITE(166497))); }); t257424 ? Value(t257424) : get(self, NM(2415), SITE(166498)); }); truthy(t257425) ? t257425 : Value(!truthy(get(get(H7_108180, NM(1186), SITE(166499)), NM(304), SITE(166500)))); }))) {
return undefined;
}
Value age2_108182 = ({ const Value t257426 = self; ({ const Value t257427[] = {element(a2_108181, 1.0)}; invoke(t257426, NM(1236), SITE(166501), t257427, uint32_t(1)); }); });
if ((!less(age2_108182, Value(5.0), 0) || less(age2_108182, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108183 = 3.0; double n3_108184 = 0.0;
for (; ((({ double t257429 = n3_108184; less(Value(t257429), element(a2_108181, 2.0), 0); }) && (n3_108184 < 40.0)) && ({ double t257430 = (i_108183 + 6.0); less(Value(t257430), lengthOf(a2_108181, SITE(166502)), 2); })); (n3_108184 = (n3_108184 + 1.0)), (void)(i_108183 = (i_108183 + 6.0))) {
(void)({ const Value t257431 = get(H7_108180, NM(1186), SITE(166503)); ({ const Value t257432[] = {element(a2_108181, i_108183), age2_108182, made(SHAPE(2531), {({ const Value t257433 = self; ({ const Value t257434[] = {element(a2_108181, (i_108183 + 1.0))}; invoke(t257433, NM(81), SITE(166504), t257434, uint32_t(1)); }); }), ({ const Value t257435[] = {a2_108181, Value((i_108183 + 2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5219, undefined, t257435, uint32_t(5)); }), ({ const Value t257436[] = {a2_108181, Value((i_108183 + 3.0)), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5219, undefined, t257436, uint32_t(5)); }), ({ const Value t257437[] = {a2_108181, Value((i_108183 + 4.0)), Value((-5.0)), Value(5.0), Value(100.0)}; call(G.num5_5219, undefined, t257437, uint32_t(5)); }), Value(0.0), Value((double(i32(num(element(a2_108181, (i_108183 + 5.0)))) & i32(3.0)) - 1.0)), Value((double(i32(double(i32(num(element(a2_108181, (i_108183 + 5.0)))) >> (u32(2.0) & 31))) & i32(1.0)) == 1.0)), Value((double(i32(double(i32(num(element(a2_108181, (i_108183 + 5.0)))) >> (u32(3.0) & 31))) & i32(15.0)) / 15.0))})}; invoke(t257431, NM(304), SITE(166505), t257432, uint32_t(3)); }); });
} }
return undefined;
}
// function 157185
Value w18373(const Call& c) { (void)c;   const Value i_108350 = c.fn->held_()[0];  Value c2_108351 = c[0]; 
return Value(equal(get(c2_108351, NM(495), SITE(167050)), i_108350));
}
// courseOf 157832
Value w18415(const Call& c) { Globals& G = *now_; (void)c;     Value id_108674 = c[0]; Value world_108675 = c[1]; 
Value c2_108676 = ({ const Value t258739 = G.COURSES_5282; ({ const Value t258740[] = {Value(function(w18416, "", 1, {id_108674}, 2))}; invoke(t258739, NM(208), SITE(167754), t258740, uint32_t(1)); }); });
if (!truthy(c2_108676)) {
return null;
}
Value w_108677 = ({ const Value t258745 = world_108675; truthy(t258745) ? t258745 : ({ Value t258744 = get(c2_108676, NM(492), SITE(167755)); f669(t258744, made(SHAPE(2539), {({ const Value t258741 = G.LANDS2_4129; ({ const Value t258742[] = {Value(function(w18417, "", 1, {c2_108676}, 2))}; invoke(t258741, NM(208), SITE(167756), t258742, uint32_t(1)); }); }), Value(1.0), ({ Value t258743 = listed({Value(190.0), Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t258743, get(c2_108676, NM(1460), SITE(167757))); })})); }); });
(void)({ const Value t258747 = ({ const Value t258746[] = {c2_108676}; call(G.gateOf_4643, undefined, t258746, uint32_t(1)); }); set(w_108677, NM(1932), t258747, SITE(167758)); t258747; });
return ({ Obj* t258748 = object(4); copyInto(t258748, c2_108676); t258748->put(NM(500), w_108677); t258748->put(NM(81), Value(function(w18418, "at", 1, {w_108677, c2_108676}, 0))); t258748->put(NM(2231), Value(function(w18419, "grid", 1, {c2_108676}, 2))); Value{t258748}; });
}
// function 158023
Value w18443(const Call& c) { (void)c;     Value q2_108746 = c[0]; 
return get(q2_108746, NM(1062), SITE(168048));
}
// work 159499
Value w18601(const Call& c) { Globals& G = *now_; (void)c;     Value e_109235 = c[0]; 
return Value(({ double t261028 = (equal(get(e_109235, NM(2121), SITE(170163)), Value(6.0)) ? (0.35 * num(({ const Value t261021[] = {e_109235, Value(8.0), Value(13.0)}; call(G.hours_5325, undefined, t261021, uint32_t(3)); }))) : ({ Value t261026 = ({ const Value t261022[] = {e_109235}; call(G.week_5326, undefined, t261022, uint32_t(1)); }); (num(t261026) * num(({ Value t261025 = ({ const Value t261023[] = {e_109235, Value(7.2), Value(11.9)}; call(G.hours_5325, undefined, t261023, uint32_t(3)); }); add(t261025, ({ const Value t261024[] = {e_109235, Value(13.0), Value(16.9)}; call(G.hours_5325, undefined, t261024, uint32_t(3)); })); }))); })); (t261028 * num(({ const Value t261027[] = {get(e_109235, NM(575), SITE(170164)), Value(0.0), Value(4.0)}; call(G.up3_5322, undefined, t261027, uint32_t(3)); }))); }));
}
// warm15 159708
Value w18796(const Call& c) { Globals& G = *now_; (void)c;     Value e_109434 = c[0]; 
return ({ const Value t262444[] = {get(e_109434, NM(490), SITE(170842)), Value(25.0), Value(30.0)}; call(G.up3_5322, undefined, t262444, uint32_t(3)); });
}
// function 159923
Value w18943(const Call& c) { (void)c;     Value e_109587 = c[0]; 
return Value(({ double t263319 = ({ double t263318 = ({ Value t263315 = ({ const Value t263311 = e_109587; ({ const Value t263312[] = {Value(75.0), Value(195.0)}; invoke(t263311, NM(678), SITE(171306), t263312, uint32_t(2)); }); }); (num(t263315) * num(({ const Value t263313 = e_109587; ({ const Value t263314[] = {Value((-3.0)), Value(3.0)}; invoke(t263313, NM(651), SITE(171307), t263314, uint32_t(2)); }); }))); }); (t263318 * num(({ const Value t263316 = e_109587; ({ const Value t263317[] = {TX(2054), TX(179), TX(14434), TX(265)}; invoke(t263316, NM(81), SITE(171308), t263317, uint32_t(4)); }); }))); }); (t263319 * (truthy(get(e_109587, NM(1885), SITE(171309))) ? 0.5 : 1.0)); }));
}
// function 160662
Value w19061(const Call& c) { (void)c;   const Value log_109943 = c.fn->held_()[0];  Value e_109955 = c[0]; 
return ({ const Value t264782[] = {({ Obj* t264783 = object(2); t264783->put(NM(4103), Value(true)); copyInto(t264783, e_109955); Value{t264783}; })}; call(log_109943, undefined, t264782, uint32_t(1)); });
}
// function 162184
Value w19250(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_110677 = c[0]; 
return Value((1.0 + (({ Value t267192 = get(get(self, NM(76), SITE(174824)), NM(110), SITE(174825)); (num(t267192) * num(get(c2_110677, NM(110), SITE(174826)))); }) * 2.5)));
}
// function 162292
Value w19286(const Call& c) { (void)c;     Value x_110757 = c[0]; Value y_110758 = c[1]; 
return Value((({ Value t267454 = get(element(x_110757, 1.0), NM(91), SITE(175026)); less(t267454, get(element(y_110758, 1.0), NM(91), SITE(175027)), 0); }) ? (-1.0) : 1.0));
}
// function 163021
Value w19350(const Call& c) { (void)c;   const Value n3_111076 = c.fn->held_()[0];  Value m3_111077 = c[0]; Value q2_111078 = c[1]; 
Value v_111079 = (truthy(n3_111076) ? Value(({ Value t268409 = element(q2_111078, 1.0); f19342(t268409, element(q2_111078, 0.0)); })) : element(q2_111078, 1.0));
return (less(v_111079, element(m3_111077, 1.0), 1) ? listed({element(q2_111078, 0.0), v_111079}) : m3_111077);
}
// function 163555
Value w19373(const Call& c) { (void)c;   const Value h4_111281 = c.fn->held_()[0];  Value i_111282 = c[0]; 
return ({ const Value t269080[] = {({ const Value t269081 = h4_111281; ({ const Value t269082[] = {i_111282, add(i_111282, Value(2.0))}; invoke(t269081, NM(74), SITE(176402), t269082, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(176401)), undefined, t269080, uint32_t(2)); });
}
// dirt 163690
Value w19389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_111323 = ({ Value t269305 = G.SITES_4393; element(t269305, ({ const Value t269304 = get(self, NM(4166), SITE(176592)); truthy(t269304) ? t269304 : ({ Value t269303 = G.LANDS3_4394; element(t269303, ({ const Value t269302 = get(get(self, NM(3843), SITE(176593)), NM(80), SITE(176594)); !t269302.none() ? t269302 : ({ Value t269299; t269299 = ({ const Value t269301 = ({ const Value t269300 = get(get(self, NM(3843), SITE(176595)), NM(500), SITE(176596)); if (t269300.none()) goto L269298; get(t269300, NM(104), SITE(176597)); }); if (t269301.none()) goto L269298; get(t269301, NM(80), SITE(176598)); }); L269298: t269299; }); })); }); })); });
return (truthy(({ Value t269311; t269311 = ({ const Value t269312 = S44_111323; if (t269312.none()) goto L269310; get(t269312, NM(93), SITE(176602)); }); L269310: t269311; })) ? ({ const Value t269308 = ({ const Value t269306[] = {({ const Value t269307[] = {get(S44_111323, NM(168), SITE(176599)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S44_111323, NM(749), SITE(176600)), TX(2605)) ? 0.72 : 0.26))}; call(G.mixc3_2555, undefined, t269307, uint32_t(3)); })}; call(G.css2_2554, undefined, t269306, uint32_t(1)); }); ({ const Value t269309[] = {regex(TX(14625), ""), Value(function(w19390, "", 4, {}, 2))}; invoke(t269308, NM(1654), SITE(176601), t269309, uint32_t(2)); }); }) : null);
}
// tone3 164050
Value f19448(Value q2_111647, double e_111648, Value k_111649, Value t_111650, Value I2_111625, Value hz_111619, Value L5_111607, Value lit8_111610, double warm16_111622, Value cover3_111620, Value snow2_111613, Value here3_111608) { Globals& G = *now_; 
Value id_111651 = add(Value(({ double t270118 = ((({ double t270117 = ({ double t270116 = double(int32_t(u32(num(element(q2_111647, 0.0))) << (u32(16.0) & 31))); double(i32(t270116) | i32(double(int32_t(u32(num(element(q2_111647, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t270117) | i32(num(element(q2_111647, 2.0)))); }) * 32.0) + (e_111648 * 4.0)); (t270118 + (equal(k_111649, Value(2.0)) ? 2.0 : 0.0)); })), t_111650);
Value v_111652 = ({ const Value t270119 = I2_111625; ({ const Value t270120[] = {id_111651}; invoke(t270119, NM(75), SITE(177298), t270120, uint32_t(1)); }); });
if (({ Value t270121 = v_111652; equal(t270121, ({ 0.0; undefined; })); })) {
{
Value far9_111653 = f19446(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_111648), here3_111608); Value own9_111654 = (equal(k_111649, Value(2.0)) ? ({ const Value t270122[] = {({ const Value t270123 = L5_111607; ({ const Value t270124[] = {((less(element(q2_111647, 0.0), Value(200.0), 1) && less(element(q2_111647, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t270125[] = {q2_111647, Value(0.8)}; call(G.dim14_5422, undefined, t270125, uint32_t(2)); }))}; invoke(t270123, NM(193), SITE(177299), t270124, uint32_t(1)); }); }), q2_111647, lit8_111610}; call(G.mixc3_2555, undefined, t270122, uint32_t(3)); }) : ({ const Value t270126[] = {({ const Value t270127 = L5_111607; ({ const Value t270128[] = {q2_111647}; invoke(t270127, NM(193), SITE(177300), t270128, uint32_t(1)); }); }), q2_111647, Value((warm16_111622 * num(lit8_111610)))}; call(G.mixc3_2555, undefined, t270126, uint32_t(3)); }));
(void)({ const Value t270129 = I2_111625; ({ const Value t270130[] = {id_111651, (v_111652 = ({ const Value t270131[] = {({ const Value t270132[] = {(truthy(({ const Value t270134 = t_111650; !truthy(t270134) ? t270134 : Value(less(cover3_111620, Value(0.02), 1)); })) ? ({ const Value t270133[] = {own9_111654, snow2_111613, Value((0.88 * num(cover3_111620)))}; call(G.mixc3_2555, undefined, t270133, uint32_t(3)); }) : own9_111654), get(L5_111607, NM(579), SITE(177301)), Value((num(far9_111653) * (equal(k_111649, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc3_2555, undefined, t270132, uint32_t(3)); })}; call(G.css2_2554, undefined, t270131, uint32_t(1)); }))}; invoke(t270129, NM(76), SITE(177302), t270130, uint32_t(2)); }); });
}
}
return v_111652;
}
// function 164238
Value w19471(const Call& c) { (void)c;     Value v_111815 = c[0]; 
return Value((1.0 + ((num(v_111815) - 1.0) * 0.62)));
}
// step 165539
Value w19580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271620 = c[0]; needObject(t271620); Value v_112300 = get(t271620, NM(296), SITE(178729)); Value dt_112301 = get(t271620, NM(2637), SITE(178730)); Value lead_112302 = get(t271620, NM(1134), SITE(178731)); Value t271621 = get(t271620, NM(2026), SITE(178732)); if (t271621.undef()) t271621 = Value(0.0); Value gas_112303 = t271621; Value t271622 = get(t271620, NM(191), SITE(178733)); if (t271622.undef()) t271622 = Value(0.0); Value foot8_112304 = t271622; Value t271623 = get(t271620, NM(2610), SITE(178734)); if (t271623.undef()) t271623 = Value(0.0); Value cruise_112305 = t271623; Value pedal2_112306 = get(t271620, NM(803), SITE(178735)); Value t271624 = get(t271620, NM(2625), SITE(178736)); if (t271624.undef()) t271624 = Value(Jmax(num(foot8_112304), num(get(self, NM(129), SITE(178737))))); Value brakes2_112307 = t271624; Value t271625 = get(t271620, NM(1764), SITE(178738)); if (t271625.undef()) t271625 = Value(0.05); Value late3_112308 = t271625; 
if (!less(dt_112301, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(178740))) ? get(self, NM(143), SITE(178739)) : null);
}
(void)({ const Value t271626 = self; ({ const Value t271627[] = {v_112300, dt_112301, ({ const Value t271628 = pedal2_112306; !t271628.none() ? t271628 : get(self, NM(127), SITE(178741)); }), brakes2_112307}; invoke(t271626, NM(2186), SITE(178742), t271627, uint32_t(4)); }); });
Value again4_112309 = get(self, NM(1308), SITE(178743)); Value stop2_112310 = Value(function(w19581, "stop2", 0, {again4_112309, foot8_112304, self}, 2));
Value waits_112311 = ({ const Value t271630 = ({ const Value t271629 = get(self, NM(220), SITE(178744)); !truthy(t271629) ? t271629 : Value(less(get(self, NM(1308), SITE(178745)), Value(0.0), 1)); }); !truthy(t271630) ? t271630 : lead_112302; });
if (((((less(foot8_112304, Value(0.05), 1) || less(gas_112303, Value(0.5), 3)) || (less(v_112300, Value(0.5), 0) && !truthy(waits_112311))) || (less(v_112300, Value((truthy(get(self, NM(220), SITE(178746))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t271632; t271632 = ({ const Value t271633 = lead_112302; if (t271633.none()) goto L271631; get(t271633, NM(621), SITE(178747)); }); L271631: t271632; })))) || !truthy(lead_112302))) {
return (truthy(get(self, NM(220), SITE(178750))) ? (less(foot8_112304, Value(0.05), 1) ? ({ ({ const double t271634 = 0.0; set(self, NM(1308), Value(t271634), SITE(178748)); t271634; }); ({ const Value t271635 = self; invoke(t271635, NM(530), SITE(178749), nullptr, uint32_t(0)); }); (null); }) : call(stop2_112310, undefined, nullptr, uint32_t(0))) : null);
}
double rel_112312 = (num(v_112300) - num(get(lead_112302, NM(296), SITE(178751)))); double air_112313 = Jmax(4.0, (2.5 + (num(v_112300) * 1.5))); Value d_112314 = get(lead_112302, NM(550), SITE(178752)); double from4_112315 = ((air_112313 + (Jmax(0.0, rel_112312) * 3.2)) + ((rel_112312 * rel_112312) / 5.0));
if (!truthy(get(self, NM(220), SITE(178753)))) {
{
if (((!(less(gas_112303, Value(0.05), 1) || less(cruise_112305, Value(0.0), 1)) || ((rel_112312 < 0.3) && less(d_112314, Value(((num(v_112300) * 0.8) + 2.0)), 1))) || less(d_112314, Value(from4_112315), 1))) {
return null;
}
(void)({ const bool t271636 = true; set(self, NM(220), Value(t271636), SITE(178754)); t271636; });
(void)({ const Value t271637 = cruise_112305; set(self, NM(1308), t271637, SITE(178755)); t271637; });
(void)({ const double t271638 = Jmax(num(v_112300), (num(cruise_112305) / 3.6)); set(self, NM(1513), Value(t271638), SITE(178756)); t271638; });
(void)({ const Value t271640 = (less(gas_112303, Value(0.05), 1) ? gas_112303 : Value(Jmin(0.3, num(({ const Value t271639 = pedal2_112306; !t271639.none() ? t271639 : Value(0.15); }))))); set(self, NM(127), t271640, SITE(178757)); t271640; });
(void)({ const Value t271644 = ({ Value t271643 = get(self, NM(127), SITE(178758)); add(t271643, ({ const Value t271641[] = {Value(({ double t271642 = (num(get(self, NM(4183), SITE(178759))) * 0.8); (t271642 / num(get(self, NM(3109), SITE(178760)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp29_5477, undefined, t271641, uint32_t(3)); })); }); set(self, NM(495), t271644, SITE(178761)); t271644; });
(void)({ const double t271645 = 0.0; set(self, NM(129), Value(t271645), SITE(178762)); t271645; });
if (less(cruise_112305, Value(0.0), 1)) {
{
(void)({ const Value t271646 = listed({TX(5219)}); set(self, NM(2190), t271646, SITE(178763)); t271646; });
}
}
}
} else {
if ((less(d_112314, Value(Jmax(((air_112313 * 1.7) + 6.0), (from4_112315 + 12.0))), 1) || (!truthy(get(self, NM(1308), SITE(178764))) && less(gas_112303, Value(0.05), 0)))) {
return call(stop2_112310, undefined, nullptr, uint32_t(0));
}
}
double need3_112316 = ((rel_112312 > 0.0) ? ((rel_112312 * rel_112312) / (2.0 * Jmax(0.5, (num(d_112314) - 2.5)))) : 0.0); double soon2_112317 = (rel_112312 + (num(get(self, NM(60), SITE(178765))) * num(late3_112308))); double P15_112318 = Jmin(0.3, (1.3 / num(get(self, NM(3109), SITE(178766))))); Value hold4_112319 = ({ const Value t271647[] = {Value(({ double t271648 = ((-num(get(self, NM(4183), SITE(178767)))) * 0.8); (t271648 / num(get(self, NM(3109), SITE(178768)))); })), Value(0.0), Value(0.35)}; call(G.clamp29_5477, undefined, t271647, uint32_t(3)); }); Value a2_112320 = ({ const Value t271649[] = {Value((((num(d_112314) - air_112313) * 0.16) - (soon2_112317 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp29_5477, undefined, t271649, uint32_t(3)); }); Value want_112321 = ((need3_112316 > 1.4) ? Value((-Jmin(7.0, (need3_112316 * 1.15)))) : a2_112320); double slow5_112322 = (num(get(self, NM(4183), SITE(178769))) - num(want_112321));
if ((less(want_112321, Value((-0.5)), 0) || (((slow5_112322 > 0.1) && less(get(self, NM(127), SITE(178770)), Value(0.005), 0)) && less(want_112321, Value(0.0), 0)))) {
{
(void)({ const Value t271650 = self; const Value t271652 = get(t271650, NM(129), SITE(178771)); const Value t271653 = add(t271652, ({ const Value t271654[] = {Value(({ Value t271656 = ({ const Value t271655[] = {Value(Jmax((((-num(want_112321)) - 0.4) * 0.1), (slow5_112322 * 0.1)))}; call(G.clamp29_5477, undefined, t271655, uint32_t(1)); }); (num(t271656) - num(get(self, NM(129), SITE(178772)))); })), Value(((-num(dt_112301)) * 1.6)), Value((num(dt_112301) * ((need3_112316 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp29_5477, undefined, t271654, uint32_t(3)); })); set(t271650, NM(129), t271653, SITE(178773)); t271653; });
(void)({ const double t271658 = Jmax(0.0, ({ Value t271657 = get(self, NM(127), SITE(178774)); (num(t271657) - (num(dt_112301) * 2.5)); })); set(self, NM(127), Value(t271658), SITE(178775)); t271658; });
(void)({ const double t271660 = Jmax(0.0, ({ Value t271659 = get(self, NM(495), SITE(178776)); (num(t271659) - (num(dt_112301) * 0.25)); })); set(self, NM(495), Value(t271660), SITE(178777)); t271660; });
}
} else {
{
(void)({ const double t271662 = Jmax(0.0, ({ Value t271661 = get(self, NM(129), SITE(178778)); (num(t271661) - (num(dt_112301) * 1.6)); })); set(self, NM(129), Value(t271662), SITE(178779)); t271662; });
(void)({ const Value t271665 = ({ const Value t271663[] = {({ Value t271664 = get(self, NM(495), SITE(178780)); add(t271664, Value((((num(want_112321) * num(dt_112301)) * P15_112318) * 0.3))); }), Value((-num(hold4_112319))), Value(0.5)}; call(G.clamp29_5477, undefined, t271663, uint32_t(3)); }); set(self, NM(495), t271665, SITE(178781)); t271665; });
Value g_112324 = ({ const Value t271666[] = {({ Value t271667 = add(hold4_112319, get(self, NM(495), SITE(178782))); add(t271667, Value((num(want_112321) * P15_112318))); }), Value(0.0), Value((truthy(get(self, NM(1308), SITE(178783))) ? 0.6 : Jmax(num(gas_112303), 0.05)))}; call(G.clamp29_5477, undefined, t271666, uint32_t(3)); });
(void)({ const Value t271668 = self; const Value t271670 = get(t271668, NM(127), SITE(178784)); const Value t271671 = add(t271670, ({ const Value t271672[] = {Value((num(g_112324) - num(get(self, NM(127), SITE(178785))))), Value(((-num(dt_112301)) * 1.8)), Value((num(dt_112301) * Jmax(0.15, (P15_112318 * 4.1))))}; call(G.clamp29_5477, undefined, t271672, uint32_t(3)); })); set(t271668, NM(127), t271671, SITE(178786)); t271671; });
}
}
if (truthy(({ const Value t271674 = ({ const Value t271673 = waits_112311; !truthy(t271673) ? t271673 : Value(less(get(lead_112302, NM(296), SITE(178787)), Value(1.0), 0)); }); !truthy(t271674) ? t271674 : Value(((less(v_112300, Value(4.0), 0) && less(d_112314, Value(7.0), 0)) || (less(v_112300, Value(0.3), 0) && less(d_112314, Value(14.0), 0)))); }))) {
{
Value p_112325 = (less(v_112300, Value(0.3), 0) ? Value(0.35) : ({ const Value t271675[] = {Value((0.12 + ((6.5 - num(d_112314)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp29_5477, undefined, t271675, uint32_t(3)); }));
(void)({ const double t271678 = ({ Value t271677 = get(self, NM(129), SITE(178788)); Jmax(num(t271677), Jmin(num(p_112325), num(({ Value t271676 = get(self, NM(129), SITE(178789)); add(t271676, Value((num(dt_112301) * 2.0))); })))); }); set(self, NM(129), Value(t271678), SITE(178790)); t271678; });
(void)({ const double t271680 = ({ const double t271679 = 0.0; set(self, NM(495), Value(t271679), SITE(178791)); t271679; }); set(self, NM(127), Value(t271680), SITE(178792)); t271680; });
}
}
Value act5_112323 = ({ const Value t271681 = get(self, NM(2190), SITE(178793)); truthy(t271681) ? t271681 : Value(array()); });
(void)({ const Value t271682 = null; set(self, NM(2190), t271682, SITE(178794)); t271682; });
return ({ const Value t271683 = made(SHAPE(2701), {get(self, NM(129), SITE(178795)), get(self, NM(127), SITE(178796)), Value(true), act5_112323}); set(self, NM(143), t271683, SITE(178797)); t271683; });
}
// rare 166768
Value w19680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_112783 = ({ const Value t273347 = ({ Value t273344; t273344 = ({ const Value t273345 = get(self, NM(3849), SITE(180400)); const Value t273346 = get(t273345, NM(2431), SITE(180401)); if (t273346.none()) goto L273343; call(t273346, t273345, nullptr, uint32_t(0)); }); L273343: t273344; }); truthy(t273347) ? t273347 : Value(object()); });
return Value((less(({ const Value t273348 = get(c2_112783, NM(678), SITE(180402)); truthy(t273348) ? t273348 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t273349 = get(c2_112783, NM(2002), SITE(180403)); truthy(t273349) ? t273349 : Value(0.0); }), Value(380.0), 1)));
}
// guide 167311
Value w19731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_112940 = c[0]; 
if (truthy(get(self, NM(203), SITE(181406)))) {
return null;
}
Value auto3_112941 = ({ const Value t274174 = ({ const Value t274171 = ({ const Value t274166[] = {get(({ const Value t274167 = get(self, NM(3849), SITE(181407)); invoke(t274167, NM(4190), SITE(181408), nullptr, uint32_t(0)); }), NM(2537), SITE(181409))}; call(G.helps_5484, undefined, t274166, uint32_t(1)); }); !truthy(t274171) ? t274171 : Value(!truthy(({ Value t274169; t274169 = ({ const Value t274170 = get(self, NM(4213), SITE(181410)); if (t274170.none()) goto L274168; get(t274170, NM(1891), SITE(181411)); }); L274168: t274169; }))); }); !truthy(t274174) ? t274174 : Value(!truthy(({ const Value t274172 = regex(TX(14664), ""); ({ const Value t274173[] = {get(get(get(self, NM(1098), SITE(181412)), NM(2454), SITE(181413)), NM(715), SITE(181414))}; invoke(t274172, NM(72), SITE(181415), t274173, uint32_t(1)); }); }))); }); Value D11_112942 = get(self, NM(1098), SITE(181416)); Value f3_112943 = get(self, NM(710), SITE(181417)); Value n3_112944 = get(self, NM(473), SITE(181418)); Value fresh5_112945 = ({ const Value t274177 = n3_112944; !truthy(t274177) ? t274177 : Value(({ double t274176 = ({ Value t274175 = get(self, NM(502), SITE(181419)); (num(t274175) - num(get(n3_112944, NM(174), SITE(181420)))); }); less(Value(t274176), get(n3_112944, NM(282), SITE(181421)), 0); })); }); Value booked_112946 = ({ const Value t274179 = ({ const Value t274178 = get(D11_112942, NM(639), SITE(181422)); !truthy(t274178) ? t274178 : Value(!truthy(get(D11_112942, NM(664), SITE(181423)))); }); !truthy(t274179) ? t274179 : Value(!equal(get(f3_112943, NM(777), SITE(181424)), TX(14400))); }); bool rest5_112947 = equal(({ Value t274181; t274181 = ({ const Value t274182 = get(f3_112943, NM(779), SITE(181425)); if (t274182.none()) goto L274180; get(t274182, NM(83), SITE(181426)); }); L274180: t274181; }), TX(55)); Value key7_112948 = (rest5_112947 ? TX(14688) : TX(14689));
Value k_112950 = (truthy(({ const Value t274185 = booked_112946; !truthy(t274185) ? t274185 : Value(!truthy(({ const Value t274184 = fresh5_112945; !truthy(t274184) ? t274184 : Value(equal(get(n3_112944, NM(152), SITE(181429)), TX(117))); }))); })) ? TX(3297) : (truthy(({ const Value t274183 = fresh5_112945; !truthy(t274183) ? t274183 : Value(!equal(get(n3_112944, NM(152), SITE(181428)), TX(2612))); })) ? get(n3_112944, NM(152), SITE(181427)) : TX(2)));
if (!truthy(k_112950)) {
return null;
}
Value next3_112951 = (equal(k_112950, TX(305)) ? ({ const Value t274186 = get(self, NM(500), SITE(181430)); ({ const Value t274187[] = {get(self, NM(1911), SITE(181431)), TX(54)}; invoke(t274186, NM(682), SITE(181432), t274187, uint32_t(2)); }); }) : (equal(k_112950, TX(14686)) ? ({ const Value t274188 = get(self, NM(500), SITE(181433)); ({ const Value t274189[] = {add(get(n3_112944, NM(123), SITE(181434)), Value(1.0)), get(n3_112944, NM(83), SITE(181435))}; invoke(t274188, NM(682), SITE(181436), t274189, uint32_t(2)); }); }) : null));
if (equal(k_112950, TX(14686))) {
return f19732(glue({TX(14690), (truthy(next3_112951) ? glue({TX(14691), ({ const Value t274190[] = {Value(({ double t274192 = ({ Value t274191 = get(next3_112951, NM(103), SITE(181437)); (num(t274191) - num(get(G.STOP_1480, NM(123), SITE(181438)))); }); (t274192 - num(get(self, NM(1911), SITE(181439)))); }))}; call(far8_112940, undefined, t274190, uint32_t(1)); })}) : TX(14692))}), TX(5301), undefined, rest5_112947, n3_112944);
}
if (equal(k_112950, TX(117))) {
return f19732(TX(14693), TX(3061), undefined, rest5_112947, n3_112944);
}
if (truthy(({ const Value t274194 = ({ const Value t274193 = booked_112946; !truthy(t274193) ? t274193 : fresh5_112945; }); !truthy(t274194) ? t274194 : Value(equal(get(n3_112944, NM(152), SITE(181440)), TX(2612))); }))) {
return f19732(glue({TX(14694), key7_112948, TX(14695)}), TX(3061), undefined, rest5_112947, n3_112944);
}
if (equal(k_112950, TX(3297))) {
return f19732(glue({TX(14696), ({ const Value t274195[] = {get(f3_112943, NM(3953), SITE(181441))}; call(far8_112940, undefined, t274195, uint32_t(1)); }), (truthy(({ Value t274197; t274197 = ({ const Value t274198 = get(self, NM(4217), SITE(181442)); if (t274198.none()) goto L274196; get(t274198, NM(485), SITE(181443)); }); L274196: t274197; })) ? TX(14697) : TX(2))}), TX(3061), undefined, rest5_112947, n3_112944);
}
return (equal(k_112950, TX(1293)) ? f19732(glue({TX(14698), (truthy(auto3_112941) ? (rest5_112947 ? TX(14699) : TX(14700)) : (rest5_112947 ? TX(14701) : TX(14702)))}), TX(3061), Value(false), rest5_112947, n3_112944) : (equal(k_112950, TX(3560)) ? f19732(TX(14703), TX(2), undefined, rest5_112947, n3_112944) : f19732(glue({TX(14704), (truthy(next3_112951) ? glue({TX(14705), ({ const Value t274199[] = {Value(({ Value t274200 = get(next3_112951, NM(103), SITE(181444)); (num(t274200) - num(get(self, NM(1911), SITE(181445)))); }))}; call(far8_112940, undefined, t274199, uint32_t(1)); })}) : TX(14706))}), TX(2), undefined, rest5_112947, n3_112944)));
}
// d 167361
Value f19738(Value m4_112981) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(181674)), Value(1.0), 0) ? (less(m4_112981, Value(800.0), 1) ? add(({ const Value t274343 = Value((num(m4_112981) / 1609.34)); ({ const Value t274344[] = {Value(1.0)}; invoke(t274343, NM(437), SITE(181672), t274344, uint32_t(1)); }); }), TX(2035)) : add(Value((Jround(((num(m4_112981) * 1.0936) / 10.0)) * 10.0)), TX(14635))) : (less(m4_112981, Value(1000.0), 3) ? add(({ const Value t274345 = Value((num(m4_112981) / 1000.0)); ({ const Value t274346[] = {Value(1.0)}; invoke(t274345, NM(437), SITE(181673), t274346, uint32_t(1)); }); }), TX(2036)) : add(Value((Jround((num(m4_112981) / 10.0)) * 10.0)), TX(1964))));
}
Value w19738(const Call& c) { (void)c;  return Value(f19738(c[0])); }
// function 167648
Value w19765(const Call& c) { (void)c;     Value q3_113199 = c[0]; 
return ({ const Value t275331 = ({ const Value t275329 = global(NM(122), SITE(182942)); ({ const Value t275330[] = {q3_113199}; invoke(t275329, NM(785), SITE(182943), t275330, uint32_t(1)); }); }); !truthy(t275331) ? t275331 : Value((num(element(q3_113199, 0.0)) >= 0.0)); });
}
// stripe 168739
Value f19887(double a2_113682, double b_113683, double long4_113684, double every2_113685, Value col_113686, double near15_113687, double far8_113688, Value x_113639, Value S44_113653, double vx_113646, double eye5_113658, double bend4_113654, double K2_113656, double hy2_113647, double high4_113652) { if (missing(near15_113687)) near15_113687 = 1.4; if (missing(far8_113688)) far8_113688 = 150.0; 
(void)({ const Value t276377 = col_113686; set(x_113639, NM(27), t276377, SITE(183846)); t276377; });
(void)({ const Value t276378 = x_113639; invoke(t276378, NM(119), SITE(183847), nullptr, uint32_t(0)); });
{ double i_113689 = std::floor((num(add(S44_113653, Value(near15_113687))) / every2_113685));
for (; (((i_113689 * every2_113685) - num(S44_113653)) < far8_113688); (i_113689 = (i_113689 + 1.0))) {
{
double z0_113690 = Jmax(near15_113687, ((i_113689 * every2_113685) - num(S44_113653))); double z1_113691 = Jmin(far8_113688, (((i_113689 * every2_113685) + long4_113684) - num(S44_113653)));
if ((z1_113691 <= z0_113690)) {
continue;
}
(void)({ const Value t276380 = x_113639; ({ const Value t276381[] = {Value(f19884(a2_113682, Value(z0_113690), vx_113646, eye5_113658, bend4_113654, K2_113656)), Value(f19885(Value(z0_113690), hy2_113647, high4_113652, K2_113656))}; invoke(t276380, NM(326), SITE(183848), t276381, uint32_t(2)); }); });
(void)({ const Value t276382 = x_113639; ({ const Value t276383[] = {Value(f19884(b_113683, Value(z0_113690), vx_113646, eye5_113658, bend4_113654, K2_113656)), Value(f19885(Value(z0_113690), hy2_113647, high4_113652, K2_113656))}; invoke(t276382, NM(276), SITE(183849), t276383, uint32_t(2)); }); });
(void)({ const Value t276384 = x_113639; ({ const Value t276385[] = {Value(f19884(b_113683, Value(z1_113691), vx_113646, eye5_113658, bend4_113654, K2_113656)), Value(f19885(Value(z1_113691), hy2_113647, high4_113652, K2_113656))}; invoke(t276384, NM(276), SITE(183850), t276385, uint32_t(2)); }); });
(void)({ const Value t276386 = x_113639; ({ const Value t276387[] = {Value(f19884(a2_113682, Value(z1_113691), vx_113646, eye5_113658, bend4_113654, K2_113656)), Value(f19885(Value(z1_113691), hy2_113647, high4_113652, K2_113656))}; invoke(t276386, NM(276), SITE(183851), t276387, uint32_t(2)); }); });
(void)({ const Value t276388 = x_113639; invoke(t276388, NM(277), SITE(183852), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t276389 = x_113639; invoke(t276389, NM(204), SITE(183853), nullptr, uint32_t(0)); });
return undefined;
}
// mind 169757
Value w19968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114058 = c[0]; Value H7_114059 = c[1]; Value x_114060 = c[2]; Value k_114061 = c[3]; 
if (less(get(o_114058, NM(528), SITE(184813)), Value(0.0), 1)) {
(void)({ const Value t277499 = o_114058; const Value t277501 = get(t277499, NM(528), SITE(184814)); const double t277502 = (num(t277501) - 0.5); set(t277499, NM(528), Value(t277502), SITE(184815)); t277502; });
}
Value X_114062 = get(self, NM(1556), SITE(184816));
Value front7_114063 = null; double gap3_114064 = 1000000000.0; double second4_114065 = 1000000000.0; Value slow5_114066 = Value(0.0);
{ double j_114072 = 0.0;
for (; ({ double t277504 = j_114072; less(Value(t277504), get(H7_114059, NM(126), SITE(184817)), 0); }); (j_114072 = (j_114072 + 1.0))) {
{
Value b_114073 = ({ Value t277505 = get(H7_114059, NM(292), SITE(184818)); element(t277505, j_114072); });
if (truthy(({ const bool t277506 = equal(b_114073, o_114058); t277506 ? Value(t277506) : get(b_114073, NM(3909), SITE(184819)); }))) {
continue;
}
double ds_114074 = ({ Value t277507 = get(b_114073, NM(103), SITE(184820)); (num(t277507) - num(get(o_114058, NM(103), SITE(184821)))); });
if ((((({ Value t277508 = get(b_114073, NM(776), SITE(184822)); less(t277508, get(o_114058, NM(776), SITE(184823)), 0); }) && (ds_114074 > (-25.0))) && (ds_114074 < 150.0)) && ({ Value t277509 = get(b_114073, NM(296), SITE(184824)); less(t277509, slow5_114066, 1); }))) {
(void)(slow5_114066 = get(b_114073, NM(296), SITE(184825)));
}
if ((({ Value t277510 = get(b_114073, NM(776), SITE(184826)); equal(t277510, get(o_114058, NM(776), SITE(184827))); }) && (ds_114074 > 0.0))) {
{
if ((ds_114074 < gap3_114064)) {
{
(void)(second4_114065 = gap3_114064);
(void)(gap3_114064 = ds_114074);
(void)(front7_114063 = b_114073);
}
} else {
if ((ds_114074 < second4_114065)) {
(void)(second4_114065 = ds_114074);
}
}
}
}
}
} }
if ((less(get(o_114058, NM(776), SITE(184828)), Value(0.0), 1) && !truthy(get(o_114058, NM(3786), SITE(184829))))) {
(void)({ const double t277515 = ({ Value t277514 = get(o_114058, NM(2610), SITE(184830)); Jmax(num(t277514), ({ Value t277513 = ({ const Value t277511 = get(o_114058, NM(440), SITE(184831)); truthy(t277511) ? t277511 : Value(99.0); }); Jmin(num(t277513), num(({ Value t277512 = slow5_114066; add(t277512, Value(G.QUICK3_5614)); }))); })); }); set(o_114058, NM(2610), Value(t277515), SITE(184832)); t277515; });
} else {
if (less(element(get(X_114062, NM(484), SITE(184833)), k_114061), Value(1.0), 1)) {
{ double j_114075 = 0.0;
for (; ({ double t277517 = j_114075; less(Value(t277517), get(H7_114059, NM(126), SITE(184834)), 0); }); (j_114075 = (j_114075 + 1.0))) {
{
Value b_114076 = ({ Value t277518 = get(H7_114059, NM(292), SITE(184835)); element(t277518, j_114075); });
if (truthy(({ const Value t277521 = ({ const bool t277519 = equal(b_114076, o_114058); t277519 ? Value(t277519) : get(b_114076, NM(3909), SITE(184836)); }); truthy(t277521) ? t277521 : Value(({ Value t277520 = get(b_114076, NM(776), SITE(184837)); less(t277520, get(o_114058, NM(776), SITE(184838)), 2); })); }))) {
continue;
}
double d_114077 = ({ Value t277522 = get(b_114076, NM(103), SITE(184839)); (num(t277522) - num(get(o_114058, NM(103), SITE(184840)))); });
if (((std::fabs(d_114077) < ((num(({ Value t277523 = get(b_114076, NM(85), SITE(184841)); add(t277523, get(o_114058, NM(85), SITE(184842))); })) / 2.0) + 20.0)) && (std::fabs(({ Value t277524 = get(b_114076, NM(296), SITE(184843)); (num(t277524) - num(get(o_114058, NM(296), SITE(184844)))); })) < 4.0))) {
(void)({ const double t277528 = ({ Value t277527 = get(o_114058, NM(2610), SITE(184845)); Jmin(num(t277527), ({ double t277526 = (0.75 * num(get(o_114058, NM(1513), SITE(184846)))); Jmax(t277526, ({ Value t277525 = get(b_114076, NM(296), SITE(184847)); (num(t277525) - G.QUICK3_5614); })); })); }); set(o_114058, NM(2610), Value(t277528), SITE(184848)); t277528; });
}
}
} }
}
}
if (truthy(({ const Value t277530 = front7_114063; !truthy(t277530) ? t277530 : Value(({ double t277529 = gap3_114064; (t277529 < (G.ROOM12_5615 + 40.0)); })); }))) {
(void)({ const double t277537 = ({ Value t277536 = get(o_114058, NM(2610), SITE(184849)); Jmin(num(t277536), ({ Value t277535 = ({ Value t277532 = get(front7_114063, NM(296), SITE(184850)); add(t277532, Value((({ double t277531 = gap3_114064; (t277531 - G.ROOM12_5615); }) * 0.12))); }); Jmax(num(t277535), (0.85 * ({ Value t277534 = get(o_114058, NM(2610), SITE(184851)); Jmin(num(t277534), num(({ const Value t277533 = get(front7_114063, NM(1513), SITE(184852)); truthy(t277533) ? t277533 : get(front7_114063, NM(296), SITE(184853)); }))); }))); })); }); set(o_114058, NM(2610), Value(t277537), SITE(184854)); t277537; });
}
if (truthy(({ const Value t277541 = ({ const Value t277540 = ({ const Value t277539 = ({ const bool t277538 = less(get(self, NM(702), SITE(184855)), Value(2.0), 0); t277538 ? Value(t277538) : get(o_114058, NM(653), SITE(184856)); }); truthy(t277539) ? t277539 : Value(less(get(o_114058, NM(528), SITE(184857)), Value(0.0), 1)); }); truthy(t277540) ? t277540 : get(o_114058, NM(3786), SITE(184858)); }); truthy(t277541) ? t277541 : get(o_114058, NM(834), SITE(184859)); }))) {
return undefined;
}
double N8_114067 = ({ Value t277544 = element(get(X_114062, NM(484), SITE(184860)), k_114061); Jmin(num(t277544), num(({ const Value t277542 = X_114062; ({ const Value t277543[] = {x_114060, Value(200.0)}; invoke(t277542, NM(673), SITE(184861), t277543, uint32_t(2)); }); }))); });
Value to2_114068 = Value((-1.0));
if (less(get(o_114058, NM(776), SITE(184862)), Value(0.0), 1)) {
{
if (less(element(get(X_114062, NM(484), SITE(184863)), k_114061), Value(1.0), 1)) {
(void)(to2_114068 = Value((num(get(o_114058, NM(776), SITE(184864))) - 1.0)));
}
}
} else {
if (truthy(({ const Value t277553 = ({ const Value t277548 = ({ const Value t277547 = ({ const Value t277545 = front7_114063; !truthy(t277545) ? t277545 : Value((gap3_114064 < 75.0)); }); !truthy(t277547) ? t277547 : Value((({ double t277546 = second4_114065; (t277546 - gap3_114064); }) > 130.0)); }); !truthy(t277548) ? t277548 : Value(less(add(get(o_114058, NM(776), SITE(184865)), Value(1.0)), Value(N8_114067), 0)); }); !truthy(t277553) ? t277553 : Value(({ double t277552 = ({ Value t277550 = ({ const Value t277549 = get(o_114058, NM(440), SITE(184866)); truthy(t277549) ? t277549 : Value(99.0); }); Jmin(num(t277550), num(get(o_114058, NM(735), SITE(184867)))); }); less(Value(t277552), ({ Value t277551 = get(front7_114063, NM(296), SITE(184868)); add(t277551, Value(G.QUICK3_5614)); }), 1); })); }))) {
(void)(to2_114068 = add(get(o_114058, NM(776), SITE(184869)), Value(1.0)));
}
}
if (less(to2_114068, Value(0.0), 0)) {
return undefined;
}
Value y_114069 = ({ const Value t277554 = X_114062; ({ const Value t277555[] = {to2_114068, x_114060}; invoke(t277554, NM(8), SITE(184870), t277555, uint32_t(2)); }); }); double see3_114070 = (less(get(self, NM(702), SITE(184871)), Value(3.0), 1) ? 4.0 : 5.5); bool back6_114071 = ({ Value t277556 = to2_114068; less(t277556, get(o_114058, NM(776), SITE(184872)), 0); });
{ double j_114078 = 0.0;
for (; ({ double t277558 = j_114078; less(Value(t277558), get(H7_114059, NM(126), SITE(184873)), 0); }); (j_114078 = (j_114078 + 1.0))) {
{
Value b_114079 = ({ Value t277559 = get(H7_114059, NM(292), SITE(184874)); element(t277559, j_114078); });
if (equal(b_114079, o_114058)) {
continue;
}
double ds_114080 = ({ Value t277560 = get(b_114079, NM(103), SITE(184875)); (num(t277560) - num(get(o_114058, NM(103), SITE(184876)))); }); double L5_114081 = (num(({ Value t277561 = get(b_114079, NM(85), SITE(184877)); add(t277561, get(o_114058, NM(85), SITE(184878))); })) / 2.0);
if (truthy(({ const Value t277562 = get(b_114079, NM(3909), SITE(184879)); !truthy(t277562) ? t277562 : Value(!truthy(get(b_114079, NM(143), SITE(184880)))); }))) {
{
if (back6_114071) {
{
double h4_114082 = ((num(({ Value t277563 = get(b_114079, NM(4), SITE(184881)); add(t277563, get(o_114058, NM(4), SITE(184882))); })) / 2.0) + 0.4); Value go4_114083 = (truthy(({ const Value t277566 = get(b_114079, NM(1062), SITE(184886)); truthy(t277566) ? t277566 : get(b_114079, NM(1606), SITE(184887)); })) ? ({ Value t277565 = get(b_114079, NM(8), SITE(184883)); add(t277565, ({ const Value t277564[] = {get(b_114079, NM(850), SITE(184884)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t277564, uint32_t(3)); })); }) : get(b_114079, NM(792), SITE(184885)));
if (((std::fabs((num(get(b_114079, NM(8), SITE(184888))) - num(y_114069))) > h4_114082) && (std::fabs((num(go4_114083) - num(y_114069))) > h4_114082))) {
continue;
}
}
}
if (((ds_114080 < (L5_114081 + 30.0)) && (((-ds_114080) - L5_114081) < Jmax(25.0, (({ Value t277567 = get(b_114079, NM(296), SITE(184889)); (num(t277567) - num(get(o_114058, NM(296), SITE(184890)))); }) * see3_114070))))) {
return undefined;
}
}
} else {
if (((({ double t277569 = std::fabs((num(get(b_114079, NM(8), SITE(184891))) - num(y_114069))); (t277569 < ((num(({ Value t277568 = get(b_114079, NM(4), SITE(184892)); add(t277568, get(o_114058, NM(4), SITE(184893))); })) / 2.0) + 0.3)); }) && (ds_114080 < (L5_114081 + (back6_114071 ? (10.0 + (Jmax(0.0, ({ Value t277570 = get(o_114058, NM(296), SITE(184894)); (num(t277570) - num(get(b_114079, NM(296), SITE(184895)))); })) * 1.8)) : 45.0)))) && (((-ds_114080) - L5_114081) < ((back6_114071 ? 10.0 : 25.0) + (Jmax(0.0, ({ Value t277571 = get(b_114079, NM(296), SITE(184896)); (num(t277571) - num(get(o_114058, NM(296), SITE(184897)))); })) * 5.0))))) {
return undefined;
}
}
}
} }
(void)({ const Value t277572 = to2_114068; set(o_114058, NM(776), t277572, SITE(184898)); t277572; });
(void)({ const double t277573 = (back6_114071 ? 1.0 : (-1.0)); set(o_114058, NM(653), Value(t277573), SITE(184899)); t277573; });
(void)({ const double t277574 = 2.0; set(o_114058, NM(4212), Value(t277574), SITE(184900)); t277574; });
(void)({ const double t277576 = (back6_114071 ? (25.0 + (50.0 * num(({ const Value t277575 = self; invoke(t277575, NM(1383), SITE(184901), nullptr, uint32_t(0)); })))) : 3.0); set(o_114058, NM(528), Value(t277576), SITE(184902)); t277576; });
(void)({ const Value t277577 = (back6_114071 ? TX(2) : TX(11853)); set(o_114058, NM(2292), t277577, SITE(184903)); t277577; });
return undefined;
}
// near15 170436
Value f20015(Value b_114282, Value g_114283, bool ahead3_114284, Value m3_114275) { 
if (truthy(({ const bool t278368 = !truthy(b_114282); t278368 ? Value(t278368) : get(b_114282, NM(143), SITE(185871)); }))) {
return null;
}
(void)({ const Value t278369 = get(b_114282, NM(91), SITE(185872)); set(g_114283, NM(91), t278369, SITE(185873)); t278369; });
(void)({ const double t278371 = std::fabs(({ Value t278370 = get(b_114282, NM(103), SITE(185874)); (num(t278370) - num(get(m3_114275, NM(103), SITE(185875)))); })); set(g_114283, NM(302), Value(t278371), SITE(185876)); t278371; });
(void)({ const double t278374 = ((!equal(get(b_114282, NM(502), SITE(185882)), null) && !equal(get(m3_114275, NM(502), SITE(185883)), null)) ? std::fabs(({ Value t278372 = get(b_114282, NM(502), SITE(185877)); (num(t278372) - num(get(m3_114275, NM(502), SITE(185878)))); })) : ({ Value t278373 = get(g_114283, NM(302), SITE(185879)); (num(t278373) / Jmax(5.0, num((ahead3_114284 ? get(m3_114275, NM(296), SITE(185880)) : get(b_114282, NM(296), SITE(185881)))))); })); set(g_114283, NM(359), Value(t278374), SITE(185884)); t278374; });
return g_114283;
}
// ask 171264
Value w20093(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14012), TX(15130), TX(15131)}), listed({TX(13072), TX(15132), TX(15133)})})});
}
// lines 171422
Value w20142(const Call& c) { Globals& G = *now_; (void)c;     Value x_114428 = c[0]; 
return ({ Arr* t278486 = array(7); t278486->push(listed({TX(2651), TX(14984), TX(606)})); t278486->push(listed({TX(2), glue({TX(15362), ({ const Value t278487[] = {G.FOOT4_5661}; call(G.cap2_5663, undefined, t278487, uint32_t(1)); }), TX(2883)})})); t278486->push(listed({TX(2), TX(15363)})); t278486->push(listed({TX(2651), TX(15286), TX(15104)})); t278486->push(listed({TX(2651), TX(15364), TX(15104)})); spread(t278486, (equal(get(get(x_114428, NM(550), SITE(186070)), NM(1588), SITE(186071)), TX(14994)) ? listed({listed({TX(2651), TX(15365), TX(6779)})}) : listed({listed({TX(2651), TX(15366), TX(6779)})}))); t278486->push(listed({TX(2651), TX(15367), TX(6779)})); Value{t278486}; });
}
// function 171929
Value w20287(const Call& c) { (void)c;     Value x_114566 = c[0]; 
return get(get(x_114566, NM(116), SITE(186284)), NM(100), SITE(186285));
}
// sum3 172449
Value w20333(const Call& c) { (void)c;     Value a2_114619 = c[0]; 
return ({ const Value t278646 = a2_114619; ({ const Value t278647[] = {Value(function(w20334, "", 2, {}, 2)), Value(0.0)}; invoke(t278646, NM(132), SITE(186369), t278647, uint32_t(2)); }); });
}
// function 172716
Value w20380(const Call& c) { (void)c;     Value x_114710 = c[0]; 
return element(x_114710, 1.0);
}
// movesText 172718
Value w20382(const Call& c) { Globals& G = *now_; (void)c;     Value l_114712 = c[0]; 
return ({ const Value t278784 = ({ const Value t278782 = ({ const Value t278781[] = {l_114712}; call(G.added_5785, undefined, t278781, uint32_t(1)); }); ({ const Value t278783[] = {Value(function(w20383, "", 1, {}, 2))}; invoke(t278782, NM(16), SITE(186434), t278783, uint32_t(1)); }); }); ({ const Value t278785[] = {TX(2834)}; invoke(t278784, NM(17), SITE(186435), t278785, uint32_t(1)); }); });
}
// function 175600
Value w20840(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115591 = c.fn->held_()[0];  Value k2_115606 = c[0]; 
return Value((equal(get(element(G.GEAR_5823, k2_115606), NM(425), SITE(189023)), TX(3154)) && !truthy(element(get(s2_115591, NM(38), SITE(189024)), k2_115606))));
}
// function 175607
Value w20842(const Call& c) { (void)c;     Value x_115608 = c[0]; 
return ({ const Value t281824 = ({ const Value t281823 = get(x_115608, NM(2116), SITE(189029)); truthy(t281823) ? t281823 : get(x_115608, NM(817), SITE(189030)); }); truthy(t281824) ? t281824 : get(x_115608, NM(2308), SITE(189031)); });
}
// paint 175657
Value w20877(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115660 = c[0]; Value id_115661 = c[1]; 
Value c2_115662 = ({ const Value t281933[] = {s2_115660, id_115661}; call(G.own8_5822, undefined, t281933, uint32_t(2)); });
if (!truthy(c2_115662)) {
return ({ const Value t281934 = G.V4_5972; ({ const Value t281935[] = {s2_115660}; invoke(t281934, NM(2329), SITE(189172), t281935, uint32_t(1)); }); });
}
Value now4_115663 = ({ const Value t281936[] = {c2_115662}; call(G.coatOf2_5797, undefined, t281936, uint32_t(1)); });
return made(SHAPE(2889), {TX(557), TX(16600), glue({({ const Value t281937[] = {get(c2_115662, NM(495), SITE(189173))}; call(G.The_5729, undefined, t281937, uint32_t(1)); }), TX(16028), ({ const Value t281939 = get(({ const Value t281938[] = {get(c2_115662, NM(495), SITE(189174)), now4_115663}; call(G.paintOf_378, undefined, t281938, uint32_t(2)); }), NM(126), SITE(189175)); invoke(t281939, NM(2193), SITE(189176), nullptr, uint32_t(0)); }), TX(16601)}), get(c2_115662, NM(495), SITE(189177)), now4_115663, listed({TX(637), get(c2_115662, NM(80), SITE(189178))}), listed({made(SHAPE(2890), {get(c2_115662, NM(495), SITE(189179)), TX(16602), ({ const Value t281941 = ({ Value t281940 = G.PAINTS_371; element(t281940, get(c2_115662, NM(495), SITE(189180))); }); ({ const Value t281942[] = {Value(function(w20879, "", 2, {c2_115662, now4_115663, s2_115660}, 2))}; invoke(t281941, NM(16), SITE(189181), t281942, uint32_t(1)); }); })}), made(SHAPE(2890), {get(c2_115662, NM(495), SITE(189182)), TX(16603), ({ const Value t281945 = ({ const Value t281943 = global(NM(50), SITE(189183)); ({ const Value t281944[] = {G.WILD_374}; invoke(t281943, NM(71), SITE(189184), t281944, uint32_t(1)); }); }); ({ const Value t281946[] = {Value(function(w20880, "", 1, {c2_115662, now4_115663, s2_115660}, 2))}; invoke(t281945, NM(16), SITE(189185), t281946, uint32_t(1)); }); })}), made(SHAPE(2890), {get(c2_115662, NM(495), SITE(189186)), TX(16604), ({ const Value t281947 = G.PLAIN2_376; ({ const Value t281948[] = {Value(function(w20881, "", 1, {c2_115662, now4_115663, s2_115660}, 2))}; invoke(t281947, NM(16), SITE(189187), t281948, uint32_t(1)); }); })})})});
}
// hear 176107
Value w20996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_115950 = c[0]; Value broke_115951 = c[1]; Value hand7_115952 = c[2]; 
const Value t282830 = get(self, NM(3849), SITE(190295)); needObject(t282830); Value S44_115953 = get(t282830, NM(846), SITE(190296)); Value host5_115954 = get(t282830, NM(2415), SITE(190297));
if (!truthy(car3_115950)) {
return ({ const Value t282831 = self; invoke(t282831, NM(2335), SITE(190298), nullptr, uint32_t(0)); });
}
if (truthy(get(S44_115953, NM(680), SITE(190299)))) {
return undefined;
}
if (!truthy(get(self, NM(1308), SITE(190300)))) {
(void)({ const Value t282832 = self; ({ const Value t282833[] = {made(SHAPE(2916), {Value(true), car3_115950, Value(true)})}; invoke(t282832, NM(137), SITE(190301), t282833, uint32_t(1)); }); });
}
(void)({ const Value t282834 = car3_115950; set(get(S44_115953, NM(680), SITE(190302)), NM(1137), t282834, SITE(190303)); t282834; });
(void)({ const Value t282835 = get(car3_115950, NM(495), SITE(190304)); set(S44_115953, NM(495), t282835, SITE(190305)); t282835; });
(void)({ const Value t282836 = ({ 0.0; undefined; }); set(S44_115953, NM(2531), t282836, SITE(190306)); t282836; });
(void)({ const Value t282837 = TX(2385); set(S44_115953, NM(1221), t282837, SITE(190307)); t282837; });
if (truthy(hand7_115952)) {
(void)({ const Value t282839 = ({ Obj* t282838 = object(2); copyInto(t282838, get(S44_115953, NM(2537), SITE(190308))); t282838->put(NM(766), Value(2.0)); Value{t282838}; }); set(S44_115953, NM(2537), t282839, SITE(190309)); t282839; });
}
(void)({ const Value t282840 = get(self, NM(3849), SITE(190310)); invoke(t282840, NM(3947), SITE(190311), nullptr, uint32_t(0)); });
(void)({ const Value t282841[] = {get(self, NM(221), SITE(190313))}; call(global(NM(2545), SITE(190312)), undefined, t282841, uint32_t(1)); });
(void)({ const Value t282842 = host5_115954; ({ const Value t282843[] = {TX(2823), made(SHAPE(119), {Value(true)})}; invoke(t282842, NM(2528), SITE(190314), t282843, uint32_t(2)); }); });
if (truthy(hand7_115952)) {
{
(void)({ const Value t282844 = host5_115954; ({ const Value t282845[] = {TX(3009), made(SHAPE(1209), {Value(72.0), Value(0.0)})}; invoke(t282844, NM(2528), SITE(190315), t282845, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_115955 = ({ const Value t282846 = global(NM(218), SITE(190316)); invoke(t282846, NM(219), SITE(190317), nullptr, uint32_t(0)); });
(void)({ const Value t282847 = host5_115954; ({ const Value t282848[] = {TX(3009), made(SHAPE(1209), {Value(72.0), Value(0.0)})}; invoke(t282847, NM(2528), SITE(190318), t282848, uint32_t(2)); }); });
(void)({ const Value t282849[] = {Value(function(w20997, "", 0, {host5_115954, self}, 2)), Value(500.0)}; call(global(NM(223), SITE(190319)), undefined, t282849, uint32_t(2)); });
(void)({ const Value t282851 = ({ const Value t282850[] = {Value(function(w20998, "", 0, {host5_115954, t0_115955, broke_115951, S44_115953, car3_115950, self}, 2)), Value(60.0)}; call(global(NM(2548), SITE(190320)), undefined, t282850, uint32_t(2)); }); set(self, NM(221), t282851, SITE(190321)); t282851; });
return undefined;
}
// planks 176164
Value w21009(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_8320;
}
// cat 176797
Value w21060(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_8326;
}
// rng3 177551
Value w21183(const Call& c) { (void)c;     Box* s2_116322 = box(c[0]); 
return Value(function(w21184, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116322), 0)}, 2));
}
// function 178146
Value w21228(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116468 = c.fn->held_()[0];  Value p_116469 = c[0]; 
Value d_116470 = ({ const Value t284160[] = {Value(({ double t284162 = num(({ const Value t284161 = get(get(c2_116468, NM(103), SITE(191422)), NM(2445), SITE(191423)); truthy(t284161) ? t284161 : construct(global(NM(768), SITE(191424)), nullptr, uint32_t(0)); })); (t284162 + (truthy(get(get(c2_116468, NM(103), SITE(191425)), NM(595), SITE(191426))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(768), SITE(191427)), t284160, uint32_t(1)); }); double a2_116471 = (std::sin((num(get(c2_116468, NM(174), SITE(191428))) * M_PI)) * 0.16); Value m3_116472 = ({ Value t284165 = ({ const Value t284163 = d_116470; invoke(t284163, NM(1382), SITE(191429), nullptr, uint32_t(0)); }); add(t284165, Value((num(({ const Value t284164 = d_116470; invoke(t284164, NM(4160), SITE(191430), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t284166 = p_116469; ({ const Value t284167[] = {Value(0.21), Value(0.36), Value(function(w21230, "", 1, {}, 2)), Value(a2_116471)}; invoke(t284166, NM(664), SITE(191431), t284167, uint32_t(4)); }); });
{ double n3_116478 = 0.0;
for (; (n3_116478 < 12.0); (n3_116478 = (n3_116478 + 1.0))) {
(void)({ const Value t284169 = p_116469; ({ const Value t284170[] = {listed({listed({Value((0.21 + (std::sin((({ double t284171 = n3_116478; (t284171 * num(G.TAU73_6050)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t284172 = n3_116478; (t284172 * num(G.TAU73_6050)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t284173 = n3_116478; (t284173 * num(G.TAU73_6050)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t284174 = n3_116478; (t284174 * num(G.TAU73_6050)); }) / 12.0)) * 0.146)))})}), G.INK11_6054, Value((truthy(Jmod(n3_116478, 3.0)) ? 0.006 : 0.012))}; invoke(t284169, NM(117), SITE(191432), t284170, uint32_t(3)); }); });
} }
(void)f21229((({ double t284176 = Jmod(num(({ const Value t284175 = d_116470; invoke(t284175, NM(1381), SITE(191433), nullptr, uint32_t(0)); })), 12.0); (t284176 + (num(m3_116472) / 60.0)); }) / 12.0), 0.085, 0.014, p_116469);
(void)f21229((num(m3_116472) / 60.0), 0.13, 0.009, p_116469);
(void)({ const Value t284177 = p_116469; ({ const Value t284178[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_6054, Value(0.0)}; invoke(t284177, NM(171), SITE(191434), t284178, uint32_t(5)); }); });
(void)({ const Value t284179 = p_116469; ({ const Value t284180[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4307), TX(4308), Value(0.004)}; invoke(t284179, NM(61), SITE(191435), t284180, uint32_t(7)); }); });
(void)({ const Value t284181 = p_116469; ({ const Value t284182[] = {(truthy(get(get(c2_116468, NM(103), SITE(191436)), NM(595), SITE(191437))) ? TX(16903) : TX(16904)), Value(0.21), Value((-0.057)), Value(0.028), TX(4309)}; invoke(t284181, NM(174), SITE(191438), t284182, uint32_t(5)); }); });
return undefined;
}
// function 178175
Value w21240(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116490 = c.fn->held_()[0];  Value p_116491 = c[0]; 
return ({ const Value t284224[] = {p_116491, get(c2_116490, NM(174), SITE(191472)), made(SHAPE(2928), {get(get(c2_116490, NM(103), SITE(191473)), NM(639), SITE(191474))})}; call(G.lathe_6075, undefined, t284224, uint32_t(3)); });
}
// function 178188
Value w21244(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116498 = c[0]; 
double a2_116499 = (truthy(get(get(c2_116498, NM(103), SITE(191493)), NM(3753), SITE(191494))) ? 0.5 : (num(get(c2_116498, NM(174), SITE(191492))) * 1.9)); double R6_116500 = 1.08; double Y_116501 = ({ Value t284240 = get(get(c2_116498, NM(789), SITE(191495)), NM(481), SITE(191496)); (num(t284240) - ({ double t284239 = (G.HIGH8_6059 - 0.45); (t284239 * num(get(get(c2_116498, NM(789), SITE(191497)), NM(152), SITE(191498)))); })); });
(void)({ const Value t284241 = get(c2_116498, NM(124), SITE(191499)); ({ const Value t284242[] = {({ const Value t284243 = c2_116498; ({ const Value t284244[] = {get(get(c2_116498, NM(876), SITE(191500)), NM(1795), SITE(191501))}; invoke(t284243, NM(477), SITE(191502), t284244, uint32_t(1)); }); }), Value(Y_116501), Value(function(w21245, "", 1, {Value(a2_116499), Value(R6_116500)}, 2))}; invoke(t284241, NM(81), SITE(191503), t284242, uint32_t(3)); }); });
return undefined;
}
// function 178506
Value w21304(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116669 = c[0]; 
const Value t284610 = c2_116669; needObject(t284610); Value P15_116670 = get(t284610, NM(876), SITE(191792)); double x_116671 = (num(get(P15_116670, NM(1795), SITE(191793))) - 0.5); Value w_116672 = ({ const Value t284611[] = {TX(3159), get(P15_116670, NM(715), SITE(191794))}; construct(G.Way2_6034, t284611, uint32_t(2)); });
(void)({ const Value t284614 = ({ const Value t284612 = w_116672; ({ const Value t284613[] = {Value(x_116671), Value(1.05)}; invoke(t284612, NM(1127), SITE(191795), t284613, uint32_t(2)); }); }); ({ const Value t284615[] = {Value(1.0)}; invoke(t284614, NM(169), SITE(191796), t284615, uint32_t(1)); }); });
Value t0_116673 = get(w_116672, NM(174), SITE(191797));
(void)({ const Value t284626 = ({ const Value t284624 = ({ const Value t284622 = ({ const Value t284620 = ({ const Value t284618 = ({ const Value t284616 = w_116672; ({ const Value t284617[] = {TX(286), Value(1.6), made(SHAPE(1039), {made(SHAPE(2935), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t284616, NM(1131), SITE(191798), t284617, uint32_t(3)); }); }); ({ const Value t284619[] = {TX(1600), Value(0.5)}; invoke(t284618, NM(1131), SITE(191799), t284619, uint32_t(2)); }); }); ({ const Value t284621[] = {TX(272), Value(1.6)}; invoke(t284620, NM(1131), SITE(191800), t284621, uint32_t(2)); }); }); ({ const Value t284623[] = {TX(1209), Value(1.8), made(SHAPE(1039), {made(SHAPE(1063), {Value((-0.4))})})}; invoke(t284622, NM(1131), SITE(191801), t284623, uint32_t(3)); }); }); ({ const Value t284625[] = {get(P15_116670, NM(715), SITE(191802)), Value(1.05)}; invoke(t284624, NM(1127), SITE(191803), t284625, uint32_t(2)); }); }); invoke(t284626, NM(101), SITE(191804), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116672, NM(174), SITE(191805)), listed({listed({add(t0_116673, Value(1.1)), TX(3159), TX(16939)})}), listed({listed({add(t0_116673, Value(1.6)), TX(4709), Value(0.0), Value(0.8), add(t0_116673, Value(3.2))})}), Value(function(w21305, "at", 1, {w_116672, t0_116673, Value(x_116671)}, 2))});
}
// function 179095
Value w21404(const Call& c) { (void)c;   const Value n3_116806 = c.fn->held_()[0]; const double pk_116810 = num(c.fn->held_()[1]); const double u_116808 = num(c.fn->held_()[2]); const Value z_116807 = c.fn->held_()[3];  Value p_116811 = c[0]; 
return ({ const Value t284999 = p_116811; ({ const Value t285000[] = {Value(0.0), Value(0.0), Value(function(w21405, "", 1, {n3_116806, Value(pk_116810)}, 2)), Value(0.0), ((std::cos(u_116808) > 0.0) ? z_116807 : Value((-num(z_116807)))), z_116807}; invoke(t284999, NM(664), SITE(192129), t285000, uint32_t(6)); }); });
}
// function 179264
Value w21432(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116880 = c[0]; 
return ({ const Value t285231[] = {p2_116880}; call(G.turbo_2428, undefined, t285231, uint32_t(1)); });
}
// function 179810
Value w21483(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117005 = c.fn->held_()[0];  Value p_117006 = c[0]; 
(void)({ const Value t285610[] = {p_117006, made(SHAPE(1033), {TX(17073)})}; call(G.radio_2446, undefined, t285610, uint32_t(2)); });
if (truthy(get(get(c2_117005, NM(103), SITE(192527)), NM(2542), SITE(192528)))) {
{ double n3_117007 = 0.0;
for (; (n3_117007 < 3.0); (n3_117007 = (n3_117007 + 1.0))) {
{
const Value t285613 = listOf(({ Value t285612 = get(c2_117005, NM(174), SITE(192529)); f418(t285612, Value(0.4), Value(n3_117007), Value(9.0)); })); Value f3_117008 = element(t285613, 0.0); Value r4_117009 = element(t285613, 1.0);
(void)({ const Value t285614 = p_117006; ({ const Value t285615[] = {(less(({ const Value t285616[] = {Value(1.0)}; call(r4_117009, undefined, t285616, uint32_t(1)); }), Value(0.5), 0) ? TX(17074) : TX(17075)), Value(({ double t285619 = (0.08 + (num(({ const Value t285617[] = {Value(2.0)}; call(r4_117009, undefined, t285617, uint32_t(1)); })) * 0.16)); (t285619 + (0.05 * std::sin(({ double t285618 = (num(get(c2_117005, NM(174), SITE(192530))) * 2.0); (t285618 + n3_117007); })))); })), Value((0.24 + (num(f3_117008) * 0.4))), Value(0.11), glue({TX(17076), Value((0.8 * std::sin((num(f3_117008) * M_PI)))), TX(22)})}; invoke(t285614, NM(174), SITE(192531), t285615, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 179832
Value w21490(const Call& c) { (void)c;   const Value c2_117015 = c.fn->held_()[0];  Value p2_117019 = c[0]; 
return ({ const Value t285648 = p2_117019; ({ const Value t285649[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_117015, NM(103), SITE(192568)), NM(1460), SITE(192569)), TX(4372)) ? TX(17081) : TX(16977)), Value(0.0)}; invoke(t285648, NM(549), SITE(192570), t285649, uint32_t(6)); }); });
}
// things19 179863
Value w21496(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117042 = c[0]; 
Value V5_117043 = get(shop2_117042, NM(789), SITE(192634)); Value P15_117044 = get(shop2_117042, NM(142), SITE(192635));
if (truthy(get(P15_117044, NM(143), SITE(192636)))) {
return Value(array());
}
return listed({(truthy(({ const Value t285724[] = {get(P15_117044, NM(542), SITE(192649)), TX(4502)}; call(G.has9_6157, undefined, t285724, uint32_t(2)); })) ? made(SHAPE(2931), {TX(1781), ({ const Value t285716 = V5_117043; ({ const Value t285717[] = {Value((num(get(P15_117044, NM(186), SITE(192637))) - 1.78))}; invoke(t285716, NM(477), SITE(192638), t285717, uint32_t(1)); }); }), Value(({ Value t285719 = get(V5_117043, NM(481), SITE(192639)); (num(t285719) - ({ double t285718 = (G.HIGH10_6149 - 0.0); (t285718 * num(get(V5_117043, NM(152), SITE(192640)))); })); })), Value((1.26 * num(get(V5_117043, NM(152), SITE(192641))))), Value((0.2 * num(get(V5_117043, NM(152), SITE(192642)))))}) : made(SHAPE(2931), {TX(1781), ({ const Value t285720 = V5_117043; ({ const Value t285721[] = {Value((num(get(P15_117044, NM(133), SITE(192643))) - 0.12))}; invoke(t285720, NM(477), SITE(192644), t285721, uint32_t(1)); }); }), Value(({ Value t285723 = get(V5_117043, NM(481), SITE(192645)); (num(t285723) - ({ double t285722 = G.HIGH10_6149; (t285722 * num(get(V5_117043, NM(152), SITE(192646)))); })); })), Value((0.28 * num(get(V5_117043, NM(152), SITE(192647))))), Value((0.6 * num(get(V5_117043, NM(152), SITE(192648)))))})), made(SHAPE(2931), {TX(1079), ({ const Value t285725 = V5_117043; ({ const Value t285726[] = {Value((num(get(P15_117044, NM(186), SITE(192650))) - 1.55))}; invoke(t285725, NM(477), SITE(192651), t285726, uint32_t(1)); }); }), ({ Value t285727 = get(V5_117043, NM(8), SITE(192652)); add(t285727, Value((0.14 * num(get(V5_117043, NM(152), SITE(192653)))))); }), Value((0.9 * num(get(V5_117043, NM(152), SITE(192654))))), Value((0.34 * num(get(V5_117043, NM(152), SITE(192655)))))})});
}
// function 180036
Value w21518(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117101 = c[0]; 
const Value t285880 = c2_117101; needObject(t285880); Value P15_117102 = get(t285880, NM(876), SITE(192749)); Value w_117103 = ({ const Value t285881[] = {TX(3154), get(P15_117102, NM(715), SITE(192750))}; construct(G.Way2_6034, t285881, uint32_t(2)); });
(void)({ const Value t285896 = ({ const Value t285894 = ({ const Value t285892 = ({ const Value t285890 = ({ const Value t285888 = ({ const Value t285886 = ({ const Value t285884 = ({ const Value t285882 = w_117103; ({ const Value t285883[] = {Value(1.0)}; invoke(t285882, NM(169), SITE(192751), t285883, uint32_t(1)); }); }); ({ const Value t285885[] = {TX(1381), Value(3.4), made(SHAPE(184), {TX(4620), TX(4377)})}; invoke(t285884, NM(1131), SITE(192752), t285885, uint32_t(3)); }); }); ({ const Value t285887[] = {TX(1442), Value(1.6)}; invoke(t285886, NM(1131), SITE(192753), t285887, uint32_t(2)); }); }); ({ const Value t285889[] = {TX(1381), Value(2.6), made(SHAPE(2957), {TX(4620), TX(4377), made(SHAPE(1063), {Value(0.6)})})}; invoke(t285888, NM(1131), SITE(192754), t285889, uint32_t(3)); }); }); ({ const Value t285891[] = {TX(1382), Value(1.4)}; invoke(t285890, NM(1131), SITE(192755), t285891, uint32_t(2)); }); }); ({ const Value t285893[] = {TX(1381), Value(2.4), made(SHAPE(184), {TX(4620), TX(4377)})}; invoke(t285892, NM(1131), SITE(192756), t285893, uint32_t(3)); }); }); ({ const Value t285895[] = {TX(1261), Value(1.4)}; invoke(t285894, NM(1131), SITE(192757), t285895, uint32_t(2)); }); }); invoke(t285896, NM(101), SITE(192758), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117103, NM(174), SITE(192759)), Value(array()), Value(array()), Value(function(w21519, "at", 1, {w_117103, P15_117102}, 2))});
}
// at 180089
Value w21538(const Call& c) { (void)c;   const Value h4_117148 = c.fn->held_()[0]; const Value g_117147 = c.fn->held_()[1];  Value t_117150 = c[0]; 
return made(SHAPE(2943), {({ const Value t286049 = h4_117148; ({ const Value t286050[] = {t_117150}; invoke(t286049, NM(81), SITE(192863), t286050, uint32_t(1)); }); }), listed({({ const Value t286051 = g_117147; ({ const Value t286052[] = {t_117150}; invoke(t286051, NM(81), SITE(192864), t286052, uint32_t(1)); }); })})});
}
// function 180108
Value w21544(const Call& c) { (void)c;   const Value when2_117165 = c.fn->held_()[0];  Value q2_117167 = c[0]; 
return ({ const bool t286110 = !equal(({ Value t286106; t286106 = ({ const Value t286107 = get(q2_117167, NM(703), SITE(192897)); if (t286107.none()) goto L286105; get(t286107, NM(83), SITE(192898)); }); L286105: t286106; }), TX(766)); !t286110 ? Value(t286110) : ({ const bool t286109 = !truthy(when2_117165); t286109 ? Value(t286109) : ({ const Value t286108[] = {q2_117167}; call(when2_117165, undefined, t286108, uint32_t(1)); }); }); });
}
// shadesOn 180246
Value w21567(const Call& c) { (void)c;     Value p_117189 = c[0]; Value t286139 = c[1]; if (t286139.undef()) t286139 = Value(1.0); Value s2_117190 = t286139; 
(void)({ const Value t286140 = p_117189; ({ const Value t286141[] = {Value(((-0.07) * num(s2_117190))), Value(0.0), Value((0.06 * num(s2_117190))), Value((0.034 * num(s2_117190))), TX(14580), Value(0.0), Value(0.01)}; invoke(t286140, NM(61), SITE(192915), t286141, uint32_t(7)); }); });
(void)({ const Value t286142 = p_117189; ({ const Value t286143[] = {Value((0.01 * num(s2_117190))), Value(0.0), Value((0.06 * num(s2_117190))), Value((0.034 * num(s2_117190))), TX(14580), Value(0.0), Value(0.01)}; invoke(t286142, NM(61), SITE(192916), t286143, uint32_t(7)); }); });
(void)({ const Value t286144 = p_117189; ({ const Value t286145[] = {listed({listed({Value(((-0.07) * num(s2_117190))), Value((0.03 * num(s2_117190)))}), listed({Value((0.07 * num(s2_117190))), Value((0.03 * num(s2_117190)))})}), TX(14580), Value((0.008 * num(s2_117190)))}; invoke(t286144, NM(117), SITE(192917), t286145, uint32_t(3)); }); });
return undefined;
}
// fell 180673
Value w21646(const Call& c) { Globals& G = *now_; (void)c;     Value d_117442 = c[0]; 
return made(SHAPE(2964), {glue({(equal(get(d_117442, NM(152), SITE(193329)), TX(4685)) ? TX(17205) : ({ const Value t286862 = get(({ Value t286861 = G.DOOMED_131; element(t286861, get(d_117442, NM(152), SITE(193326))); }), NM(466), SITE(193327)); ({ const Value t286863[] = {regex(TX(17206), ""), TX(394)}; invoke(t286862, NM(1654), SITE(193328), t286863, uint32_t(2)); }); })), TX(17207)}), (equal(get(d_117442, NM(2222), SITE(193333)), TX(3178)) ? listed({({ Obj* t286864 = object(6); copyInto(t286864, d_117442); t286864->put(NM(673), TX(2385)); t286864->put(NM(1136), TX(3335)); t286864->put(NM(488), ({ const Value t286865 = get(d_117442, NM(488), SITE(193330)); !t286865.none() ? t286865 : Value(14.0); })); t286864->put(NM(754), Value(0.0)); t286864->put(NM(1103), Value(function(w21647, "play", 1, {d_117442}, 2))); Value{t286864}; })}) : (equal(get(d_117442, NM(2222), SITE(193332)), TX(3062)) ? listed({({ Obj* t286866 = object(6); copyInto(t286866, d_117442); t286866->put(NM(673), TX(2385)); t286866->put(NM(1136), TX(17208)); t286866->put(NM(488), Value(15.0)); t286866->put(NM(754), Value(0.0)); t286866->put(NM(1103), Value(function(w21648, "play", 1, {d_117442}, 2))); Value{t286866}; })}) : listed({({ Obj* t286867 = object(5); copyInto(t286867, d_117442); t286867->put(NM(673), (equal(get(d_117442, NM(2222), SITE(193331)), TX(3010)) ? TX(3160) : TX(2385))); t286867->put(NM(1136), TX(3637)); t286867->put(NM(488), Value(15.0)); t286867->put(NM(1103), Value(function(w21649, "play", 1, {d_117442}, 2))); Value{t286867}; })})))});
}
// function 180869
Value w21673(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117493 = c[0]; 
(void)({ const Value t286976 = p3_117493; ({ const Value t286977[] = {TX(17222), TX(17223), G.INK14_6192, Value(0.012)}; invoke(t286976, NM(550), SITE(193397), t286977, uint32_t(4)); }); });
{ double n3_117494 = 0.0;
for (; (n3_117494 < 9.0); (n3_117494 = (n3_117494 + 1.0))) {
(void)({ const Value t286979 = p3_117493; ({ const Value t286980[] = {listed({listed({Value(((-0.5) + (n3_117494 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_117494 * 0.112))), Value(0.14)})}), TX(17224), Value(0.012)}; invoke(t286979, NM(117), SITE(193398), t286980, uint32_t(3)); }); });
} }
return undefined;
}
// S38 181250
Value w21683(const Call& c) { Globals& G = *now_; (void)c;     Value t_117530 = c[0]; Value a2_117531 = c[1]; Value b_117532 = c[2]; 
return ({ const Value t287025[] = {Value(({ double t287026 = (num(t_117530) - num(a2_117531)); (t287026 / (num(b_117532) - num(a2_117531))); }))}; call(G.ease5_2400, undefined, t287025, uint32_t(1)); });
}
// function 182165
Value w21725(const Call& c) { (void)c;     Value q2_117646 = c[0]; 
return get(q2_117646, NM(174), SITE(193518));
}
// wetOf 182542
Value w21853(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_117964 = c[0]; Value w_117965 = c[1]; 
double r4_117966 = Jmod(std::fabs((std::sin(((num(stamp3_117964) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_117967 = ({ const Value t287931[] = {w_117965}; call(G.season4_6286, undefined, t287931, uint32_t(1)); });
return Value((equal(z_117967, TX(4371)) ? ((r4_117966 < 0.3) ? 2.0 : ((r4_117966 < 0.45) ? 1.0 : ((r4_117966 < 0.55) ? 3.0 : 0.0))) : (equal(z_117967, TX(4373)) ? ((r4_117966 < 0.14) ? 1.0 : 0.0) : ((r4_117966 < 0.34) ? 1.0 : ((r4_117966 < 0.44) ? 3.0 : 0.0)))));
}
// function 183723
Value w22009(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_118354 = c.fn->held_()[0];  Value p2_118419 = c[0]; 
return f6103(p2_118419, get(self, NM(174), SITE(195884)), s2_118354);
}
// loose2 183906
Value w22036(const Call& c) { (void)c;     Value c2_118528 = c[0]; 
return ({ const Value t289949 = ({ Value t289945; t289945 = lengthOf(({ const Value t289947 = ({ const Value t289946 = c2_118528; if (t289946.none()) goto L289944; get(t289946, NM(2132), SITE(196114)); }); if (t289947.none()) goto L289944; ({ const Value t289948[] = {Value(function(w22037, "", 1, {}, 2))}; invoke(t289947, NM(70), SITE(196115), t289948, uint32_t(1)); }); }), SITE(196116)); L289944: t289945; }); truthy(t289949) ? t289949 : Value(0.0); });
}
// function 184561
Value w22149(const Call& c) { Globals& G = *now_; (void)c;   const Value u_118796 = c.fn->held_()[0]; const Value d_118795 = c.fn->held_()[1];  Value p2_118797 = c[0]; 
(void)({ const Value t290587 = p2_118797; ({ const Value t290588[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4578), G.INK16_6362, Value(0.1)}; invoke(t290587, NM(61), SITE(196680), t290588, uint32_t(7)); }); });

(void)({ const Value t290589 = p2_118797; ({ const Value t290590[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4449), G.INK16_6362, Value(0.1)}; invoke(t290589, NM(61), SITE(196681), t290590, uint32_t(7)); }); });
(void)f22150((-0.05), 0.07, 0.56, 0.115, p2_118797);
(void)f22150((-0.03), (-0.04), 0.64, 0.12, p2_118797);
(void)f22150((-0.04), (-0.155), 0.58, 0.115, p2_118797);
(void)f22150((-0.07), (-0.255), 0.44, 0.1, p2_118797);
(void)({ const Value t290591 = p2_118797; ({ const Value t290592[] = {Value((-0.3)), Value(0.06), Value(function(w22152, "", 1, {}, 2)), Value(0.62)}; invoke(t290591, NM(664), SITE(196682), t290592, uint32_t(4)); }); });
for (Walk t290593(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t290593.next();) { const Value t290594 = listOf(t290593.now()); Value a2_118806 = element(t290594, 0.0); Value b_118807 = element(t290594, 1.0); Value w_118808 = element(t290594, 2.0);
(void)({ const Value t290595 = p2_118797; ({ const Value t290596[] = {listed({listed({a2_118806, b_118807}), listed({add(a2_118806, w_118808), add(b_118807, Value(0.012))})}), TX(17390), Value(0.02)}; invoke(t290595, NM(117), SITE(196683), t290596, uint32_t(3)); }); });
}
for (Walk t290597(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t290597.next();) { const Value t290598 = listOf(t290597.now()); Value a2_118809 = element(t290598, 0.0); Value b_118810 = element(t290598, 1.0);
(void)({ const Value t290599 = p2_118797; ({ const Value t290600[] = {a2_118809, Value((num(b_118810) - 0.035)), Value(0.05), Value(0.07), TX(17391), Value(0.0), Value(0.02)}; invoke(t290599, NM(61), SITE(196684), t290600, uint32_t(7)); }); });
}
Value X_118799 = ({ const Value t290601[] = {Value(0.85), Value(0.19), u_118796}; call(G.mix30_6360, undefined, t290601, uint32_t(3)); });
(void)({ const Value t290602 = p2_118797; ({ const Value t290603[] = {X_118799, Value((-0.112)), Value(0.075), Value(0.144), TX(17375), G.INK16_6362, Value(0.02)}; invoke(t290602, NM(61), SITE(196685), t290603, uint32_t(7)); }); });
(void)({ const Value t290604 = p2_118797; ({ const Value t290605[] = {Value((num(X_118799) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4748), G.INK16_6362, Value(0.012)}; invoke(t290604, NM(61), SITE(196686), t290605, uint32_t(7)); }); });
(void)({ const Value t290606 = p2_118797; ({ const Value t290607[] = {get(d_118795, NM(986), SITE(196687)), add(X_118799, Value(0.037)), Value((-0.06)), Value(0.05), TX(17392), TX(11), Value(600.0)}; invoke(t290606, NM(174), SITE(196688), t290607, uint32_t(7)); }); });
if (less(u_118796, Value(0.97), 1)) {
{ double n3_118811 = 0.0;
for (; (n3_118811 < 4.0); (n3_118811 = (n3_118811 + 1.0))) {
(void)({ const Value t290609 = p2_118797; ({ const Value t290610[] = {listed({listed({({ Value t290611 = add(X_118799, Value(0.04)); add(t290611, Value((0.1 * std::cos(((n3_118811 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_118811 * 1.57) + 0.8)))))}), listed({({ Value t290612 = add(X_118799, Value(0.04)); add(t290612, Value((0.16 * std::cos(((n3_118811 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_118811 * 1.57) + 0.8)))))})}), TX(17393), Value(0.012)}; invoke(t290609, NM(117), SITE(196689), t290610, uint32_t(3)); }); });
} }
}
return undefined;
}
// go 184665
Value w22170(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t290695 = null; set(self, NM(617), t290695, SITE(196782)); t290695; });
(void)({ const double t290696 = 1.0; set(self, NM(1072), Value(t290696), SITE(196783)); t290696; });
(void)({ Value t290698; t290698 = ({ const Value t290699 = get(self, NM(4020), SITE(196784)); const Value t290700 = get(t290699, NM(1072), SITE(196785)); if (t290700.none()) goto L290697; call(t290700, t290699, nullptr, uint32_t(0)); }); L290697: t290698; });
return undefined;
}
// step 184685
Value w22172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_118854 = c[0]; 
if (!truthy(({ const Value t290719 = self; invoke(t290719, NM(1285), SITE(196798), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r4_118855 = get(self, NM(617), SITE(196799)); Value a2_118856 = get(r4_118855, NM(125), SITE(196800));
(void)({ const Value t290720[] = {dt_118854}; call(superGet(HOMECLASS, NM(681), false, self), self, t290720, uint32_t(1)); });
if (truthy(({ const Value t290723 = ({ const Value t290721 = get(r4_118855, NM(1150), SITE(196801)); !truthy(t290721) ? t290721 : Value(less(a2_118856, get(r4_118855, NM(1150), SITE(196802)), 0)); }); !truthy(t290723) ? t290723 : Value(({ Value t290722 = get(r4_118855, NM(125), SITE(196803)); less(t290722, get(r4_118855, NM(1150), SITE(196804)), 3); })); }))) {
(void)({ Value t290725; t290725 = ({ const Value t290726 = get(self, NM(4020), SITE(196805)); const Value t290727 = get(t290726, NM(2000), SITE(196806)); if (t290727.none()) goto L290724; ({ const Value t290728[] = {Value(false)}; call(t290727, t290726, t290728, uint32_t(1)); }); }); L290724: t290725; });
}
return undefined;
}
// function 185839
Value w22333(const Call& c) { (void)c;   const Value t_119440 = c.fn->held_()[0];  const Value t292411 = listOf(c[0]); Value a2_119441 = element(t292411, 0.0); Value d_119442 = element(t292411, 1.0); 
return Value((less(t_119440, a2_119441, 3) && less(t_119440, add(a2_119441, d_119442), 0)));
}
// clock 186211
Value w22358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293002 = self; needObject(t293002); Value x_119667 = get(t293002, NM(7), SITE(198538)); Value L5_119668 = get(t293002, NM(207), SITE(198539)); Value T6_119669 = get(t293002, NM(790), SITE(198540)); Value q2_119670 = get(L5_119668, NM(2212), SITE(198541)); Value p_119671 = ({ const Value t293003[] = {x_119667, get(q2_119670, NM(61), SITE(198542))}; construct(G.Pen5_6443, t293003, uint32_t(2)); });
(void)({ const Value t293004 = p_119671; ({ const Value t293005[] = {add(get(q2_119670, NM(7), SITE(198543)), Value(2.0)), add(get(q2_119670, NM(8), SITE(198544)), Value(3.0)), Value(function(w22359, "", 1, {}, 2))}; invoke(t293004, NM(81), SITE(198545), t293005, uint32_t(3)); }); });
(void)({ const Value t293006 = p_119671; ({ const Value t293007[] = {get(q2_119670, NM(7), SITE(198546)), get(q2_119670, NM(8), SITE(198547)), Value(function(w22360, "", 1, {T6_119669}, 2))}; invoke(t293006, NM(81), SITE(198548), t293007, uint32_t(3)); }); });
return undefined;
}
// sheet10 186436
Value w22404(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_119856 = num(c.fn->held_()[0]); const double h4_119857 = num(c.fn->held_()[1]);  Value r4_119885 = c[0]; Value col_119886 = c[1]; Value z_119887 = c[2]; Value more8_119888 = c[3]; 
return ({ const Value t293415 = self; ({ const Value t293416[] = {Value(2.0), z_119887, Value(function(w22405, "", 1, {Value(w_119856), Value(h4_119857), col_119886, more8_119888, r4_119885}, 2))}; invoke(t293415, NM(1301), SITE(198789), t293416, uint32_t(3)); }); });
}
// function 186809
Value w22455(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120016 = c.fn->held_()[0];  Value p3_120018 = c[0]; 
(void)({ const Value t293813 = p3_120018; ({ const Value t293814[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t293815 = p3_120018; ({ const Value t293816[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17749)}), listed({Value(0.36), TX(17750)}), listed({Value(0.37), TX(17751)}), listed({Value(1.0), TX(17752)})}; invoke(t293815, NM(127), SITE(199100), t293816, uint32_t(8)); }); }), Value(0.0)}; invoke(t293813, NM(61), SITE(199101), t293814, uint32_t(6)); }); });
(void)({ const Value t293817 = p3_120018; ({ const Value t293818[] = {Value(0.045), Value(0.062), Value(0.02), TX(17753), Value(0.0)}; invoke(t293817, NM(171), SITE(199102), t293818, uint32_t(5)); }); });
(void)({ const Value t293819 = p3_120018; ({ const Value t293820[] = {Value(0.062), Value(0.058), Value(0.017), TX(17754), Value(0.0)}; invoke(t293819, NM(171), SITE(199103), t293820, uint32_t(5)); }); });
(void)({ const Value t293821 = p3_120018; ({ const Value t293822[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17755), Value(0.0)}; invoke(t293821, NM(171), SITE(199104), t293822, uint32_t(5)); }); });
(void)({ const Value t293823 = p3_120018; ({ const Value t293824[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17756), Value(0.0)}; invoke(t293823, NM(61), SITE(199105), t293824, uint32_t(6)); }); });
if (truthy(q2_120016)) {
{
double s2_120019 = 0.031; double big4_120020 = 60.0; Value c2_120021 = ({ const Value t293825 = global(NM(5), SITE(199106)); ({ const Value t293826[] = {TX(19)}; invoke(t293825, NM(41), SITE(199107), t293826, uint32_t(1)); }); });
(void)({ const double t293827 = (5.4 * big4_120020); set(c2_120021, NM(29), Value(t293827), SITE(199108)); t293827; });
(void)({ const double t293828 = (2.6 * big4_120020); set(c2_120021, NM(42), Value(t293828), SITE(199109)); t293828; });
Value o_120022 = ({ const Value t293829[] = {({ const Value t293830 = c2_120021; ({ const Value t293831[] = {TX(20)}; invoke(t293830, NM(43), SITE(199110), t293831, uint32_t(1)); }); }), Value(big4_120020)}; construct(G.Pen6_6469, t293829, uint32_t(2)); });
{ try {
(void)({ const Value t293833 = o_120022; ({ const Value t293834[] = {Value((num(get(c2_120021, NM(29), SITE(199111))) * 0.1)), Value((num(get(c2_120021, NM(42), SITE(199112))) * 0.86)), Value(function(w22456, "", 1, {q2_120016}, 2))}; invoke(t293833, NM(81), SITE(199113), t293834, uint32_t(3)); }); });
(void)({ const Value t293835 = get(p3_120018, NM(7), SITE(199114)); ({ const Value t293836[] = {get(get(p3_120018, NM(7), SITE(199115)), NM(1618), SITE(199116)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t293835, NM(47), SITE(199117), t293836, uint32_t(5)); }); });
}
 catch (Thrown& t293832) { (void)t293832; 
} }
(void)({ const Value t293837 = get(p3_120018, NM(7), SITE(199118)); invoke(t293837, NM(35), SITE(199119), nullptr, uint32_t(0)); });
(void)({ const Value t293838 = get(p3_120018, NM(7), SITE(199120)); ({ const Value t293839[] = {Value(1.0), Value((-1.0))}; invoke(t293838, NM(188), SITE(199121), t293839, uint32_t(2)); }); });
(void)({ const Value t293840 = get(p3_120018, NM(7), SITE(199122)); ({ const Value t293841[] = {c2_120021, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_120019)))), Value((5.4 * s2_120019)), Value((2.6 * s2_120019))}; invoke(t293840, NM(47), SITE(199123), t293841, uint32_t(5)); }); });
(void)({ const Value t293842 = get(p3_120018, NM(7), SITE(199124)); invoke(t293842, NM(40), SITE(199125), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 187305
Value w22522(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_120315 = c.fn->held_()[0]; const Value lit8_120316 = c.fn->held_()[1];  Value p2_120317 = c[0]; 
if (!truthy(b_120315)) {
(void)({ const Value t294552 = p2_120317; ({ const Value t294553[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t294552, NM(239), SITE(199599), t294553, uint32_t(4)); }); });
}
(void)({ const Value t294554[] = {p2_120317, Value(0.215), made(SHAPE(345), {Value(toStr(get(get(self, NM(550), SITE(199600)), NM(3447), SITE(199601))))})}; call(G.trophy_6367, undefined, t294554, uint32_t(3)); });
if (less(lit8_120316, Value(0.02), 1)) {
(void)({ const Value t294555 = p2_120317; ({ const Value t294556[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit8_120316)))}; invoke(t294555, NM(524), SITE(199602), t294556, uint32_t(5)); }); });
}
return undefined;
}
// function 187673
Value w22569(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_120547 = truthy(c.fn->held_()[0]); const double hit3_120549 = num(c.fn->held_()[1]); const Value on14_120548 = c.fn->held_()[2];  Value p3_120552 = c[0]; 
(void)({ const Value t295090 = p3_120552; ({ const Value t295091[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17902), G.INK21_6518, Value(0.01)}; invoke(t295090, NM(61), SITE(199807), t295091, uint32_t(7)); }); });
(void)({ const Value t295092 = p3_120552; ({ const Value t295093[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17864), Value(0.0)}; invoke(t295092, NM(61), SITE(199808), t295093, uint32_t(6)); }); });
(void)({ const Value t295094 = p3_120552; ({ const Value t295095[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_120547 ? TX(17903) : TX(17895)), Value(0.0)}; invoke(t295094, NM(171), SITE(199809), t295095, uint32_t(5)); }); });
(void)({ const Value t295096 = p3_120552; ({ const Value t295097[] = {Value(0.0), Value((hit3_120549 * (-0.008))), Value(function(w22570, "", 1, {Value(dead2_120547), on14_120548}, 2))}; invoke(t295096, NM(664), SITE(199810), t295097, uint32_t(3)); }); });
return undefined;
}
// back 188035
Value w22629(const Call& c) { Globals& G = *now_; (void)c;     Value p_120701 = c[0]; 
return ({ const Value t295459[] = {p_120701, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_6546, undefined, t295459, uint32_t(4)); });
}
// function 188231
Value w22665(const Call& c) { (void)c;      
return Value(0.0);
}
// room7 189188
Value w22793(const Call& c) { (void)c;     Value p_121227 = c[0]; Value w_121228 = c[1]; Value h4_121229 = c[2]; Value wall6_121230 = c[3]; Value t296747 = c[4]; if (t296747.undef()) t296747 = Value(object()); Value o_121231 = t296747; 
(void)({ const Value t296748 = p_121227; ({ const Value t296749[] = {Value((-0.1)), Value(0.0), add(w_121228, Value(0.2)), add(h4_121229, Value(0.2)), ({ const Value t296750 = p_121227; ({ const Value t296751[] = {Value(0.0), Value(0.0), Value(0.0), h4_121229, listed({Value(0.0), element(wall6_121230, 1.0)}), listed({Value(1.0), element(wall6_121230, 0.0)})}; invoke(t296750, NM(127), SITE(200563), t296751, uint32_t(6)); }); }), Value(0.0)}; invoke(t296748, NM(61), SITE(200564), t296749, uint32_t(6)); }); });
if (truthy(get(o_121231, NM(184), SITE(200565)))) {
{ double a2_121232 = 0.1;
for (; less(Value(a2_121232), w_121228, 0); (void)(a2_121232 = (a2_121232 + 0.3))) {
(void)({ const Value t296753 = p_121227; ({ const Value t296754[] = {Value(a2_121232), Value(0.0), Value(0.13), add(h4_121229, Value(0.2)), get(o_121231, NM(184), SITE(200566)), Value(0.0)}; invoke(t296753, NM(61), SITE(200567), t296754, uint32_t(6)); }); });
} }
}
(void)({ const Value t296755 = p_121227; ({ const Value t296756[] = {Value((-0.1)), Value(0.0), add(w_121228, Value(0.2)), Value(0.12), ({ const Value t296757 = get(o_121231, NM(151), SITE(200568)); truthy(t296757) ? t296757 : TX(18131); })}; invoke(t296755, NM(61), SITE(200569), t296756, uint32_t(5)); }); });
(void)({ const Value t296758 = p_121227; ({ const Value t296759[] = {Value((-0.1)), Value((-2.0)), add(w_121228, Value(0.2)), Value(2.0), ({ const Value t296760 = p_121227; ({ const Value t296761[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t296762 = get(o_121231, NM(175), SITE(200570)); truthy(t296762) ? t296762 : listed({TX(17482), TX(18135)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t296763 = get(o_121231, NM(175), SITE(200571)); truthy(t296763) ? t296763 : listed({TX(17482), TX(18135)}); }), 1.0)})}; invoke(t296760, NM(127), SITE(200572), t296761, uint32_t(6)); }); }), Value(0.0)}; invoke(t296758, NM(61), SITE(200573), t296759, uint32_t(6)); }); });
{ double i_121233 = 0.0;
for (; (i_121233 < 5.0); (i_121233 = (i_121233 + 1.0))) {
(void)({ const Value t296765 = p_121227; ({ const Value t296766[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_121233 * 0.11)))}), listed({add(w_121228, Value(0.1)), Value(((-0.08) - (i_121233 * 0.11)))})}), TX(18136), Value(0.008)}; invoke(t296765, NM(117), SITE(200574), t296766, uint32_t(3)); }); });
} }
return undefined;
}
// function 189422
Value w22833(const Call& c) { (void)c;   const Value size2_121334 = c.fn->held_()[0]; const Value c2_121335 = c.fn->held_()[1]; const Value s2_121331 = c.fn->held_()[2];  Value p2_121337 = c[0]; 
Value x_121338 = get(p2_121337, NM(7), SITE(200742));
(void)({ const Value t297075 = x_121338; invoke(t297075, NM(35), SITE(200743), nullptr, uint32_t(0)); });
(void)({ const Value t297076 = x_121338; ({ const Value t297077[] = {Value((num(size2_121334) / 20.0)), Value(((-num(size2_121334)) / 20.0))}; invoke(t297076, NM(188), SITE(200744), t297077, uint32_t(2)); }); });
(void)({ const Value t297078 = TX(18195); set(x_121338, NM(26), t297078, SITE(200745)); t297078; });
(void)({ const Value t297079 = c2_121335; set(x_121338, NM(27), t297079, SITE(200746)); t297079; });
(void)({ const Value t297080 = x_121338; ({ const Value t297081[] = {s2_121331, Value(0.0), Value(0.0)}; invoke(t297080, NM(33), SITE(200747), t297081, uint32_t(3)); }); });
(void)({ const Value t297082 = x_121338; invoke(t297082, NM(40), SITE(200748), nullptr, uint32_t(0)); });
return undefined;
}
// kitchen 189437
Value w22835(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_6603, undefined, nullptr, uint32_t(0));
}
// kiosk 189555
Value w22859(const Call& c) { (void)c;     Value q2_121393 = c[0]; 
return made(SHAPE(3125), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4897), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4708), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(5030), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w22860, "back", 3, {}, 2)), Value(function(w22862, "live", 3, {}, 2))});
}
// over 190050
Value w22944(const Call& c) { (void)c;     Value p_121587 = c[0]; 
return ({ const Value t297954 = p_121587; ({ const Value t297955[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t297954, NM(524), SITE(201103), t297955, uint32_t(5)); }); });
}
// function 190908
Value w23109(const Call& c) { Globals& G = *now_; (void)c;     Value p_122098 = c[0]; Value w_122099 = c[1]; Value h4_122100 = c[2]; 
(void)({ const Value t299229[] = {p_122098, w_122099, h4_122100, TX(18559)}; call(G.speck2_6628, undefined, t299229, uint32_t(4)); });
(void)({ const Value t299230 = p_122098; ({ const Value t299231[] = {Value((-0.1)), Value((num(h4_122100) * 0.74)), add(w_122099, Value(0.2)), Value((num(h4_122100) * 0.13)), TX(18520), Value(0.0)}; invoke(t299230, NM(61), SITE(201705), t299231, uint32_t(6)); }); });
for (Walk t299232(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t299232.next();) { const Value t299233 = listOf(t299232.now()); Value a2_122101 = element(t299233, 0.0); Value b_122102 = element(t299233, 1.0);
{
(void)({ const Value t299234 = p_122098; ({ const Value t299235[] = {a2_122101, Value((num(h4_122100) * num(b_122102))), Value(0.022), TX(18560), G.INK22_6573, Value(0.002)}; invoke(t299234, NM(171), SITE(201706), t299235, uint32_t(6)); }); });
(void)({ const Value t299236 = p_122098; ({ const Value t299237[] = {a2_122101, Value((num(h4_122100) * num(b_122102))), Value(0.015), TX(18561), Value(0.0)}; invoke(t299236, NM(171), SITE(201707), t299237, uint32_t(5)); }); });
}
}
return undefined;
}
// live 190992
Value w23127(const Call& c) { Globals& G = *now_; (void)c;     Value p_122154 = c[0]; Value t_122155 = c[1]; Value q3_122156 = c[2]; 
Value u_122157 = ({ const Value t299359[] = {q3_122156, t_122155, Value(3.0), Value(1.4)}; call(G.since_6622, undefined, t299359, uint32_t(4)); }); Value b_122158 = ({ const Value t299360[] = {q3_122156, Value(1.2)}; call(G.pit2_6621, undefined, t299360, uint32_t(2)); });
(void)f6767(p_122154, TX(2651), 0.4, b_122158, 1.2, made(SHAPE(3203), {t_122155, TX(1375), listed({Value(0.32), Value((-0.4))}), TX(4984), TX(2), ({ const Value t299361 = q3_122156; ({ const Value t299362[] = {TX(2651), t_122155}; invoke(t299361, NM(2503), SITE(201758), t299362, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t299367 = (num(b_122158) - 0.05); f6767(p_122154, TX(2650), 1.72, Value(t299367), 1.16, made(SHAPE(3204), {t_122155, Value((-1.0)), TX(1375), listed({({ const Value t299363[] = {Value(0.06), Value(0.33), u_122157}; call(G.mix38_6575, undefined, t299363, uint32_t(3)); }), ({ const Value t299364[] = {Value((-0.6)), Value((-0.37)), u_122157}; call(G.mix38_6575, undefined, t299364, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4984), ({ const Value t299365 = q3_122156; ({ const Value t299366[] = {TX(2650), t_122155}; invoke(t299365, NM(2503), SITE(201759), t299366, uint32_t(2)); }); }), (less(u_122157, Value(0.6), 0) ? TX(3002) : TX(4835)), Value(1.2), TX(4956)})); });
double y_122159 = (num(b_122158) - 0.5);
(void)({ const Value t299368 = p_122154; ({ const Value t299369[] = {listed({listed({Value(0.8), Value(y_122159)}), listed({Value(1.32), Value((y_122159 - ((0.01 * (1.0 - num(u_122157))) * 3.0)))}), listed({Value(1.32), Value(((y_122159 + 0.05) - (0.03 * (1.0 - num(u_122157)))))}), listed({Value(0.8), Value((y_122159 + 0.05))})}), ({ const Value t299370 = p_122154; ({ const Value t299371[] = {Value(0.0), Value(y_122159), Value(0.0), Value((y_122159 + 0.05)), listed({Value(0.0), TX(4470)}), listed({Value(0.5), TX(5024)}), listed({Value(1.0), TX(4470)})}; invoke(t299370, NM(127), SITE(201760), t299371, uint32_t(7)); }); }), G.INK22_6573, Value(0.004)}; invoke(t299368, NM(124), SITE(201761), t299369, uint32_t(4)); }); });
for (Walk t299372(listed({Value(0.92), Value(1.2)})); t299372.next();) { Value a2_122160 = t299372.now();
(void)({ const Value t299373 = p_122154; ({ const Value t299374[] = {a2_122160, Value((y_122159 + 0.024)), Value(0.012), TX(4785), Value(0.0)}; invoke(t299373, NM(171), SITE(201762), t299374, uint32_t(5)); }); });
}
(void)({ double t299375 = (num(b_122158) - 0.475); f6775(p_122154, TX(4984), Value(0.76), Value(t299375), Value(0.0), 1.2, made(SHAPE(1191), {TX(18586), Value(0.5)})); });
return undefined;
}
// back 191784
Value w23272(const Call& c) { Globals& G = *now_; (void)c;     Value p_122615 = c[0]; Value w_122616 = c[1]; Value h4_122617 = c[2]; Value o_122618 = c[3]; 
(void)({ const Value t300636[] = {p_122615, w_122616, Value(0.9), Value(1.3), TX(18747), Value(11.0), Value(7.0)}; call(G.ridge8_6686, undefined, t300636, uint32_t(7)); });
(void)({ const Value t300637[] = {p_122615, w_122616, Value(0.7), Value(0.95), TX(18748), Value(12.0), Value(6.0)}; call(G.ridge8_6686, undefined, t300637, uint32_t(7)); });
{ double r4_122619 = 0.0;
for (; (r4_122619 < 7.0); (r4_122619 = (r4_122619 + 1.0))) {
{
double y_122620 = (0.62 + (r4_122619 * 0.11));
{ double i_122621 = 0.0;
for (; (i_122621 < 26.0); (i_122621 = (i_122621 + 1.0))) {
{
double x_122622 = ({ double t300641 = ({ double t300640 = (num(w_122616) * 0.52); (t300640 + (i_122621 * 0.2)); }); (t300641 + (r4_122619 * 0.09)); });
if (less(Value(x_122622), add(w_122616, Value(0.2)), 0)) {
(void)({ const Value t300642 = p_122615; ({ const Value t300643[] = {Value(x_122622), Value((y_122620 + (0.05 * num(({ const Value t300644[] = {Value((x_122622 * 0.7))}; call(G.sin13_6659, undefined, t300644, uint32_t(1)); }))))), Value(0.075), Value(0.04), ({ const Value t300645[] = {o_122618, TX(18749)}; call(G.leaves5_6688, undefined, t300645, uint32_t(2)); }), Value(0.0)}; invoke(t300642, NM(549), SITE(202896), t300643, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t300646[] = {p_122615, Value(2.05), Value(0.62), Value(1.0)}; call(G.steeple_6693, undefined, t300646, uint32_t(4)); });
(void)({ const Value t300647[] = {p_122615, Value(0.3), Value(0.62), Value(0.95), Value(5.0), made(SHAPE(3227), {get(o_122618, NM(488), SITE(202897)), Value(1.0)})}; call(G.houses2_6692, undefined, t300647, uint32_t(6)); });
(void)({ const Value t300648[] = {p_122615, Value(3.5), Value((num(w_122616) * 0.56)), Value(0.6), ({ const Value t300649[] = {o_122618, TX(18750)}; call(G.leaves5_6688, undefined, t300649, uint32_t(2)); }), Value(8.0)}; call(G.wood4_6689, undefined, t300648, uint32_t(6)); });
return undefined;
}
// back 191799
Value w23273(const Call& c) { Globals& G = *now_; (void)c;     Value p_122623 = c[0]; Value w_122624 = c[1]; Value h4_122625 = c[2]; Value o_122626 = c[3]; 
for (Walk t300650(listed({listed({Value((num(w_122624) * 0.2)), Value(2.9), Value(2.2)}), listed({Value((num(w_122624) * 0.55)), Value(3.3), Value(2.5)}), listed({Value((num(w_122624) * 0.88)), Value(2.7), Value(2.1)})})); t300650.next();) { const Value t300651 = listOf(t300650.now()); Value a2_122627 = element(t300651, 0.0); Value t_122628 = element(t300651, 1.0); Value r4_122629 = element(t300651, 2.0);
{
(void)({ const Value t300652 = p_122623; ({ const Value t300653[] = {listed({listed({Value((num(a2_122627) - num(r4_122629))), Value(0.6)}), listed({Value((num(a2_122627) - (num(r4_122629) * 0.42))), Value((num(t_122628) * 0.62))}), listed({Value((num(a2_122627) - (num(r4_122629) * 0.2))), Value((num(t_122628) * 0.7))}), listed({a2_122627, t_122628}), listed({add(a2_122627, Value((num(r4_122629) * 0.24))), Value((num(t_122628) * 0.66))}), listed({add(a2_122627, Value((num(r4_122629) * 0.5))), Value((num(t_122628) * 0.55))}), listed({add(a2_122627, r4_122629), Value(0.6)})}), TX(18751), Value(0.0)}; invoke(t300652, NM(124), SITE(202898), t300653, uint32_t(3)); }); });
(void)({ const Value t300654 = p_122623; ({ const Value t300655[] = {listed({listed({a2_122627, t_122628}), listed({add(a2_122627, Value((num(r4_122629) * 0.24))), Value((num(t_122628) * 0.66))}), listed({add(a2_122627, Value((num(r4_122629) * 0.5))), Value((num(t_122628) * 0.55))}), listed({add(a2_122627, r4_122629), Value(0.6)}), listed({add(a2_122627, Value((0.1 * num(r4_122629)))), Value(0.6)})}), TX(18752), Value(0.0)}; invoke(t300654, NM(124), SITE(202899), t300655, uint32_t(3)); }); });
(void)({ const Value t300656 = p_122623; ({ const Value t300657[] = {listed({listed({Value((num(a2_122627) - (num(r4_122629) * 0.2))), Value((num(t_122628) * 0.7))}), listed({a2_122627, t_122628}), listed({add(a2_122627, Value((num(r4_122629) * 0.24))), Value((num(t_122628) * 0.66))}), listed({add(a2_122627, Value((num(r4_122629) * 0.1))), Value((num(t_122628) * 0.72))}), listed({add(a2_122627, Value(0.02)), Value((num(t_122628) * 0.66))}), listed({Value((num(a2_122627) - (num(r4_122629) * 0.1))), Value((num(t_122628) * 0.76))})}), TX(6040), Value(0.0)}; invoke(t300656, NM(124), SITE(202900), t300657, uint32_t(3)); }); });
}
}
(void)({ const Value t300658[] = {p_122623, w_122624, Value(0.5), Value(0.7), (equal(get(o_122626, NM(1460), SITE(202901)), Value(3.0)) ? TX(18753) : TX(18754)), Value(14.0), Value(9.0)}; call(G.ridge8_6686, undefined, t300658, uint32_t(7)); });
{ double i_122630 = 0.0;
for (; (i_122630 < 9.0); (i_122630 = (i_122630 + 1.0))) {
(void)({ const Value t300660[] = {p_122623, Value(({ double t300661 = (num(w_122624) * 0.46); (t300661 + (i_122630 * 0.52)); })), Value(0.52), Value((0.62 + (0.35 * num(({ const Value t300662[] = {Value(15.0), Value(i_122630)}; call(G.hash_268, undefined, t300662, uint32_t(2)); }))))), TX(18755)}; call(G.spruce_6690, undefined, t300660, uint32_t(5)); });
} }
(void)({ const Value t300663[] = {p_122623, Value(1.5), Value(0.5), Value(1.05), made(SHAPE(3228), {TX(18756)})}; call(G.steeple_6693, undefined, t300663, uint32_t(5)); });
(void)({ const Value t300664 = p_122623; ({ const Value t300665[] = {Value(1.66), Value(0.5), Value(0.9), Value(0.5), TX(16975), TX(18738), Value(0.01)}; invoke(t300664, NM(61), SITE(202902), t300665, uint32_t(7)); }); });
(void)({ const Value t300666 = p_122623; ({ const Value t300667[] = {listed({listed({Value(1.62), Value(1.0)}), listed({Value(2.64), Value(1.0)}), listed({Value(2.5), Value(1.32)}), listed({Value(1.7), Value(1.32)})}), TX(18756), TX(18740), Value(0.01)}; invoke(t300666, NM(124), SITE(202903), t300667, uint32_t(4)); }); });
return undefined;
}
// scene 192499
Value w23410(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123000 = c[0]; 
return ({ const Value t301573 = G.tale_5977; ({ const Value t301574[] = {get(self, NM(103), SITE(203366)), id_123000}; invoke(t301573, NM(2202), SITE(203367), t301574, uint32_t(2)); }); });
}
// function 193001
Value w23517(const Call& c) { Globals& G = *now_; (void)c;     Value l_123217 = c[0]; 
return glue({TX(17600), ({ const Value t302554 = ({ const Value t302553[] = {l_123217}; call(G.h3_6720, undefined, t302553, uint32_t(1)); }); ({ const Value t302555[] = {regex(TX(18993), "g"), TX(18994)}; invoke(t302554, NM(1654), SITE(204468), t302555, uint32_t(2)); }); }), TX(66)});
}
// function 193021
Value w23529(const Call& c) { (void)c;     Value g_123244 = c[0]; 
return Value(!truthy(get(g_123244, NM(2291), SITE(204613))));
}
// function 193110
Value w23567(const Call& c) { (void)c;     Value l_123340 = c[0]; 
return Value(equal(get(l_123340, NM(1221), SITE(204827)), TX(3355)));
}
// season 193118
Value w23574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123353 = c[0]; 
Value g_123354 = element(get(v_123353, NM(2171), SITE(204858)), 0.0); Value main_123355 = ({ const Value t302929 = get(g_123354, NM(2168), SITE(204859)); ({ const Value t302930[] = {Value(function(w23575, "", 1, {}, 2))}; invoke(t302929, NM(208), SITE(204860), t302930, uint32_t(1)); }); });
return made(SHAPE(3223), {get(v_123353, NM(107), SITE(204861)), TX(19105), glue({({ const Value t302931 = self; invoke(t302931, NM(621), SITE(204862), nullptr, uint32_t(0)); }), TX(18982), ({ const Value t302932[] = {get(v_123353, NM(39), SITE(204863))}; call(G.h3_6720, undefined, t302932, uint32_t(1)); }), TX(19084), ({ const Value t302933 = self; ({ const Value t302934[] = {g_123354, ({ const Value t302935 = get(g_123354, NM(2168), SITE(204864)); ({ const Value t302936[] = {Value(function(w23576, "", 1, {main_123355}, 2))}; invoke(t302935, NM(70), SITE(204865), t302936, uint32_t(1)); }); })}; invoke(t302933, NM(476), SITE(204866), t302934, uint32_t(2)); }); }), TX(19094), ({ const Value t302939 = ({ const Value t302937 = get(v_123353, NM(1997), SITE(204867)); ({ const Value t302938[] = {Value(function(w23577, "", 1, {}, 2))}; invoke(t302937, NM(16), SITE(204868), t302938, uint32_t(1)); }); }); ({ const Value t302940[] = {TX(2)}; invoke(t302939, NM(17), SITE(204869), t302940, uint32_t(1)); }); }), TX(2859)}), (truthy(main_123355) ? ({ const Value t302941 = self; ({ const Value t302942[] = {main_123355, get(main_123355, NM(742), SITE(204870))}; invoke(t302941, NM(2176), SITE(204871), t302942, uint32_t(2)); }); }) : TX(2))});
}
// function 193120
Value w23576(const Call& c) { (void)c;   const Value main_123355 = c.fn->held_()[0];  Value c2_123357 = c[0]; 
return Value(!equal(c2_123357, main_123355));
}
// function 193141
Value w23595(const Call& c) { (void)c;     Value c2_123393 = c[0]; 
return Value(equal(element(get(c2_123393, NM(1131), SITE(204987)), 0.0), TX(1076)));
}
// wipeStep 194570
Value w23753(const Call& c) { Globals& G = *now_; (void)c;     Value t_123627 = c[0]; Value dt_123628 = c[1]; 
Value A3_123629 = (equal(get(G.S43_6761, NM(1221), SITE(206082)), TX(3062)) ? ({ Value t304226; t304226 = ({ const Value t304227 = get(G.tour_7079, NM(2462), SITE(206078)); if (t304227.none()) goto L304225; get(t304227, NM(1286), SITE(206079)); }); L304225: t304226; }) : (equal(get(G.S43_6761, NM(1221), SITE(206081)), TX(52)) ? get(G.venue_7080, NM(501), SITE(206080)) : null)); Value r4_123630 = (truthy(({ const Value t304230 = ({ const bool t304229 = !truthy(A3_123629); t304229 ? Value(t304229) : get(A3_123629, NM(720), SITE(206084)); }); truthy(t304230) ? t304230 : get(A3_123629, NM(565), SITE(206085)); })) ? Value(0.0) : ({ const Value t304228 = get(A3_123629, NM(489), SITE(206083)); truthy(t304228) ? t304228 : Value(0.0); })); Value sn_123631 = ({ const Value t304234 = ({ Value t304232; t304232 = ({ const Value t304233 = A3_123629; if (t304233.none()) goto L304231; get(t304233, NM(1102), SITE(206086)); }); L304231: t304232; }); truthy(t304234) ? t304234 : Value(0.0); });
(void)({ const Value t304235 = G.wipers_6891; ({ const Value t304236[] = {call(G.byHand_6892, undefined, nullptr, uint32_t(0))}; invoke(t304235, NM(484), SITE(206087), t304236, uint32_t(1)); }); });
(void)({ Value t304240 = G.wipers_6891; ({ const double t304239 = Jmax(0.0, Jmin(1.0, ((num(({ const Value t304238 = ({ const Value t304237 = get(t_123627, NM(2694), SITE(206088)); !t304237.none() ? t304237 : get(t_123627, NM(2533), SITE(206089)); }); !t304238.none() ? t304238 : Value(90.0); })) - 30.0) / 45.0))); set(t304240, NM(2529), Value(t304239), SITE(206090)); t304239; }); });
(void)({ const Value t304241 = G.wipers_6891; ({ const Value t304242[] = {dt_123628, made(SHAPE(3279), {Value((num(r4_123630) * (1.0 - num(sn_123631)))), Value((num(r4_123630) * num(sn_123631))), Value(less(get(t_123627, NM(449), SITE(206091)), Value(0.0), 1)), ({ const Value t304244 = get(t_123627, NM(1519), SITE(206092)); !t304244.none() ? t304244 : Value((num(({ const Value t304243 = get(t_123627, NM(1991), SITE(206093)); truthy(t304243) ? t304243 : Value(0.0); })) / 3.6)); })}), Value(function(w23754, "", 2, {}, 2))}; invoke(t304241, NM(681), SITE(206094), t304242, uint32_t(3)); }); });
(void)call(G.wipeKey_6896, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t304248 = ({ const Value t304247 = ({ const Value t304245 = get(G.wipers_6891, NM(1891), SITE(206095)); !truthy(t304245) ? t304245 : Value(less(get(G.wipers_6891, NM(754), SITE(206096)), Value(0.2), 1)); }); !truthy(t304247) ? t304247 : Value(({ Value t304246 = get(G.wipers_6891, NM(1221), SITE(206097)); equal(t304246, Value(G.OFF_357)); })); }); !truthy(t304248) ? t304248 : Value(!truthy(get(G.WIPE_6895, NM(1158), SITE(206098)))); }))) {
(void)({ const Value t304249[] = {TX(1138), TX(19249), TX(1138)}; call(G.nudge_6894, undefined, t304249, uint32_t(3)); });
}
return undefined;
}
// crank7 194711
Value w23777(const Call& c) { Globals& G = *now_; (void)c;     Value v_123644 = c[0]; 
(void)(G.cranking_6921 = v_123644);
if (truthy(v_123644)) {
(void)({ const Value t304350 = G.host4_6742; ({ const Value t304351[] = {TX(3009), made(SHAPE(1209), {Value(72.0), Value((truthy(get(G.S43_6761, NM(1877), SITE(206203))) ? num(get(get(G.S43_6761, NM(2537), SITE(206201)), NM(4489), SITE(206202))) : 0.0))})}; invoke(t304350, NM(2528), SITE(206204), t304351, uint32_t(2)); }); });
}
(void)({ const Value t304352 = G.host4_6742; ({ const Value t304353[] = {TX(1597), made(SHAPE(119), {v_123644})}; invoke(t304352, NM(2528), SITE(206205), t304353, uint32_t(2)); }); });
return undefined;
}
// function 195313
Value w23903(const Call& c) { Globals& G = *now_; (void)c;   const Value o_123805 = c.fn->held_()[0];  Value v_123812 = c[0]; 
return ({ const Value t304965 = ({ const bool t304962 = !equal(G.openK_6990, TX(19322)); t304962 ? Value(t304962) : ({ const Value t304961[] = {v_123812, get(o_123805, NM(220), SITE(206748))}; call(G.isOn_7001, undefined, t304961, uint32_t(2)); }); }); truthy(t304965) ? t304965 : Value(!truthy(({ const Value t304963 = listed({Value(1.0), Value(2.0), Value(G.MINE_2340)}); ({ const Value t304964[] = {Value(num(v_123812))}; invoke(t304963, NM(443), SITE(206749), t304964, uint32_t(1)); }); }))); });
}
// controls 195358
Value w23931(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t305159[] = {({ const Value t305160[] = {TX(19277), ({ const Value t305161[] = {TX(19544), TX(19545), listed({listed({Value(1.0), TX(14669)}), listed({Value(0.0), TX(14668)})}), get(get(G.S43_6761, NM(2566), SITE(206940)), NM(12), SITE(206941))}; call(G.ask_7007, undefined, t305161, uint32_t(4)); }), ({ const Value t305162[] = {TX(19546), TX(19547), listed({TX(19548), TX(19429), TX(19549)}), get(get(G.S43_6761, NM(2566), SITE(206942)), NM(227), SITE(206943)), TX(19550)}; call(G.ask_7007, undefined, t305162, uint32_t(5)); }), ({ const Value t305163[] = {TX(19551), TX(19552), listed({TX(5469), TX(19553)}), get(get(G.S43_6761, NM(2566), SITE(206944)), NM(450), SITE(206945))}; call(G.ask_7007, undefined, t305163, uint32_t(4)); }), ({ const Value t305164[] = {TX(19554), TX(19555), TX(19556), glue({(truthy(get(G.tour_7079, NM(1849), SITE(206948))) ? glue({TX(19557), (truthy(get(G.tour_7079, NM(2629), SITE(206946))) ? TX(13) : TX(9)), TX(19558), (truthy(get(G.tour_7079, NM(2629), SITE(206947))) ? TX(13) : TX(9)), TX(19559)}) : TX(19560)), (truthy(call(G.burnHow_6780, undefined, nullptr, uint32_t(0))) ? add(TX(67), call(G.burnHow_6780, undefined, nullptr, uint32_t(0))) : TX(2))})}; call(G.line9_7005, undefined, t305164, uint32_t(4)); }), call(G.rumbleAsk_7033, undefined, nullptr, uint32_t(0))}; call(G.group7_7010, undefined, t305160, uint32_t(6)); }), call(G.padPage_7038, undefined, nullptr, uint32_t(0))}; call(G.cols2_7011, undefined, t305159, uint32_t(2)); })});
}
// function 195386
Value w23950(const Call& c) { Globals& G = *now_; (void)c;     Value p_123878 = c[0]; Value i_123879 = c[1]; 
return ({ const Value t305295[] = {p_123878, i_123879, TX(9)}; call(G.padPart_7028, undefined, t305295, uint32_t(3)); });
}
// function 196172
Value w24093(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124016 = c.fn->held_()[0];  Value c2_124017 = c[0]; 
return Value(({ Value t306043 = get(c2_124017, NM(104), SITE(207670)); equal(t306043, get(element(G.LANDS2_4129, n3_124016), NM(80), SITE(207671))); }));
}
// function 197754
Value w24247(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S43_6761, NM(2547), SITE(208387)))) {
return undefined;
}
Value h4_124214 = get(global(NM(5), SITE(208388)), NM(1158), SITE(208389));
if (truthy(h4_124214)) {
{
(void)call(G.keepTank_6784, undefined, nullptr, uint32_t(0));
(void)({ const Value t306881[] = {Value(0.0)}; call(G.setGas_6829, undefined, t306881, uint32_t(1)); });
(void)({ const Value t306882[] = {Value(0.0)}; call(G.setBrake_6830, undefined, t306882, uint32_t(1)); });
(void)call(G.aUp_6918, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6939, undefined, nullptr, uint32_t(0));
(void)({ const Value t306883[] = {G.keyT_6908}; call(global(NM(1327), SITE(208390)), undefined, t306883, uint32_t(1)); });
(void)(G.keyT_6908 = Value(0.0));
if (truthy(({ const Value t306884 = G.cranking_6921; !truthy(t306884) ? t306884 : Value(!truthy(call(G.easy_6932, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t306885[] = {Value(false)}; call(G.crank7_6922, undefined, t306885, uint32_t(1)); });
}
(void)({ const Value t306886[] = {Value(false)}; call(G.horn2_6887, undefined, t306886, uint32_t(1)); });
(void)call(G.lampUp_6902, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_124214)) {
(void)({ const Value t306887 = G.rum_7149; invoke(t306887, NM(780), SITE(208391), nullptr, uint32_t(0)); });
}
(void)({ const Value t306888 = G.host4_6742; ({ const Value t306889[] = {({ const Value t306891 = ({ const Value t306890 = h4_124214; truthy(t306890) ? t306890 : Value(!!truthy(G.hello_6982)); }); truthy(t306891) ? t306891 : get(G.halt_6952, NM(220), SITE(208392)); })}; invoke(t306888, NM(1568), SITE(208393), t306889, uint32_t(1)); }); });
if (truthy(({ const bool t306892 = !truthy(h4_124214); !t306892 ? Value(t306892) : call(G.stands4_6871, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6879, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// now 197829
Value w24270(const Call& c) { Globals& G = *now_; (void)c;      
return G.focusOn_7122;
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f69, "loads.js:42 box11"},
{(const void*)f120, "traffic.js:350 freight"},
{(const void*)f185, "bones.js:11 pose"},
{(const void*)w227, "carpipes.js:24 function"},
{(const void*)w342, "carart.js:1596 function"},
{(const void*)f413, "form.js:49 lit2"},
{(const void*)w599, "alpsview.js:121 at19"},
{(const void*)f648, "germanyland.js:149 h4"},
{(const void*)w688, "road.js:122 function"},
{(const void*)w738, "road.js:172 function"},
{(const void*)f758, "road.js:37 sea"},
{(const void*)f927, "blobs.js:3 inPool"},
{(const void*)f950, "figure.js:162 arm3"},
{(const void*)w977, "figure.js:207 bread"},
{(const void*)w1050, "figure.js:215 crate"},
{(const void*)w1081, "fauna.js:188 function"},
{(const void*)f1149, "roadbeasts.js:72 bird"}, {(const void*)w1149, "roadbeasts.js:72 bird"},
{(const void*)f1163, "roadyard.js:36 hits"},
{(const void*)f1189, "stationroom.js:83 put7"},
{(const void*)w1195, "stationroom.js:89 function"},
{(const void*)w1228, "roadstop.js:20 function"},
{(const void*)w1263, "roadstop.js:197 function"},
{(const void*)g1324, "stationlocal.js:50 function"}, {(const void*)w1324, "stationlocal.js:50 function"},
{(const void*)g1373, "stationlocal.js:76 function"}, {(const void*)w1373, "stationlocal.js:76 function"},
{(const void*)w1512, "stationlocal.js:163 function"},
{(const void*)w1579, "stationwild.js:33 function"},
{(const void*)w1585, "stationwild.js:39 function"},
{(const void*)w1662, "stationwild.js:64 function"},
{(const void*)w1711, "stationrest.js:59 function"},
{(const void*)g1732, "stationrest.js:69 function"}, {(const void*)w1732, "stationrest.js:69 function"},
{(const void*)g1806, "stationplays.js:30 idle"}, {(const void*)w1806, "stationplays.js:30 idle"},
{(const void*)g1807, "stationplays.js:31 chat"}, {(const void*)w1807, "stationplays.js:31 chat"},
{(const void*)w1826, "stationmoon.js:16 function"},
{(const void*)w1865, "stationmoon.js:30 function"},
{(const void*)f1905, "stationway.js:42 beside3"},
{(const void*)w2070, "roadcut.js:18 function"},
{(const void*)w2134, "roadpaint.js:38 function"},
{(const void*)w2237, "light.js:127 function"},
{(const void*)f2314, "roadview.js:410 across4"}, {(const void*)w2314, "roadview.js:410 across4"},
{(const void*)f2348, "roadview.js:478 at19"},
{(const void*)f2609, "roadview.js:223 seaRaw"},
{(const void*)w2822, "nevadaland.js:34 function"},
{(const void*)w2883, "nevadaland.js:145 function"},
{(const void*)w2890, "nevadaland.js:161 function"},
{(const void*)f2972, "africahouses.js:24 win3"},
{(const void*)f3031, "africaview.js:143 grav"},
{(const void*)w3109, "asiaview.js:169 function"},
{(const void*)w3217, "africaplaces.js:45 function"},
{(const void*)w3246, "africaplaces.js:108 function"},
{(const void*)w3341, "floridaplaces.js:98 function"},
{(const void*)w3416, "mooncity.js:28 function"},
{(const void*)w3452, "mooncity.js:82 function"},
{(const void*)w3468, "mooncity.js:106 function"},
{(const void*)w3473, "mooncity.js:108 function"},
{(const void*)f3536, "mooncity.js:175 r4"},
{(const void*)w3639, "moonlockview.js:42 function"},
{(const void*)f3850, "japantokyo.js:144 cornershrine"},
{(const void*)w3923, "japantowns.js:23 function"},
{(const void*)f3971, "japansights.js:82 yakatabune"}, {(const void*)w3971, "japansights.js:82 yakatabune"},
{(const void*)w3980, "japansights.js:90 function"},
{(const void*)w4154, "earth.js:83 function"},
{(const void*)w4170, "earth.js:90 function"},
{(const void*)f4191, "earth.js:119 N36"},
{(const void*)w4311, "craters.js:12 function"},
{(const void*)f4321, "roofs.js:86 at19"},
{(const void*)f4340, "roofs.js:153 a2"},
{(const void*)f4489, "sites.js:360 find"},
{(const void*)f4531, "canyon.js:39 r4"},
{(const void*)f4599, "form3.js:84 go4"},
{(const void*)f4603, "form3.js:102 sideWindows"},
{(const void*)w4631, "form3.js:147 function"},
{(const void*)f4693, "form3.js:174 flat12"},
{(const void*)w4756, "houses.js:43 body"},
{(const void*)f4860, "meet.js:82 at19"},
{(const void*)f4865, "meet.js:91 wall4"}, {(const void*)w4865, "meet.js:91 wall4"},
{(const void*)f4869, "meet.js:97 roam2"}, {(const void*)w4869, "meet.js:97 roam2"},
{(const void*)f4964, "cliffs.js:13 v"},
{(const void*)f5108, "solid.js:59 put7"}, {(const void*)w5108, "solid.js:59 put7"},
{(const void*)w5237, "solid.js:147 wheel6"},
{(const void*)w5330, "rear.js:67 function"},
{(const void*)w5385, "carbook.js:18 table11"},
{(const void*)w5548, "builder.js:31 function"},
{(const void*)w5645, "builder.js:69 ok"},
{(const void*)w5888, "career.js:733 function"},
{(const void*)f5911, "career.js:800 crash"},
{(const void*)w5922, "career.js:843 function"},
{(const void*)w6161, "shopollie.js:66 function"},
{(const void*)w6181, "shopollie.js:89 function"},
{(const void*)w6198, "shopollie.js:132 function"},
{(const void*)w6300, "shophome.js:64 function"},
{(const void*)w6343, "shopshed.js:23 function"},
{(const void*)f6382, "shopshed.js:162 pushed"},
{(const void*)w6397, "shopshed.js:184 at"},
{(const void*)w6427, "shopshed.js:219 fx"},
{(const void*)w6455, "shopshed.js:251 at"},
{(const void*)w6464, "shopshed.js:259 view"},
{(const void*)w6501, "shopshed.js:287 function"},
{(const void*)w6549, "shopacts.js:23 function"},
{(const void*)f6555, "shopacts.js:34 brakes"}, {(const void*)w6555, "shopacts.js:34 brakes"},
{(const void*)f6563, "shopacts.js:44 service"}, {(const void*)w6563, "shopacts.js:44 service"},
{(const void*)w6582, "shopacts.js:62 function"},
{(const void*)w6607, "shopacts.js:98 function"},
{(const void*)w6610, "shopacts.js:105 function"},
{(const void*)w6641, "shopacts.js:177 function"},
{(const void*)w6774, "storynear.js:75 function"},
{(const void*)f6832, "main.js:170 called2"},
{(const void*)f6854, "main.js:361 setLevel"}, {(const void*)w6854, "main.js:361 setLevel"},
{(const void*)f6892, "main.js:659 padSet"},
{(const void*)w7140, "draw.js:370 function"},
{(const void*)w7253, "dials2.js:268 max"},
{(const void*)w7386, "dials.js:87 function"},
{(const void*)w7411, "dials.js:133 constructor"},
{(const void*)w7423, "dials.js:144 over"},
{(const void*)w7463, "dials.js:216 back"},
{(const void*)w7549, "dials.js:407 X"},
{(const void*)w7554, "dials.js:408 function"},
{(const void*)w7658, "clocks.js:7 rgb"},
{(const void*)w7704, "clocks.js:138 on"},
{(const void*)w8081, "traffic.js:18 dim"},
{(const void*)w8183, "traffic.js:258 face"},
{(const void*)w8258, "traffic.js:391 pair"},
{(const void*)w8293, "traffic.js:460 rigbox"},
{(const void*)w8517, "v12.js:68 bonnet"},
{(const void*)w8569, "bones.js:40 function"},
{(const void*)w8598, "dusk.js:32 function"},
{(const void*)w8654, "carart.js:1482 function"},
{(const void*)w8771, "young.js:586 bonnet"},
{(const void*)w8883, "street.js:325 rear"},
{(const void*)w8954, "icons.js:358 bonnet"},
{(const void*)w8980, "icons.js:641 dash"},
{(const void*)w9053, "cars2.js:38 front"},
{(const void*)w9085, "cars2.js:355 front"},
{(const void*)w9093, "cars2.js:441 draw"},
{(const void*)f9210, "room.js:12 at19"},
{(const void*)w9228, "room.js:34 box"},
{(const void*)w9349, "blades.js:31 edge7"},
{(const void*)w9414, "form.js:38 moveTo"},
{(const void*)w9433, "form.js:45 restore"},
{(const void*)w9459, "townside.js:36 grass"},
{(const void*)w9507, "trains.js:6 n"},
{(const void*)w9580, "germanyview.js:6 pen"},
{(const void*)w9595, "germanyview.js:57 rowers"},
{(const void*)w9606, "germanyview.js:86 VINES"},
{(const void*)w9700, "germanydom.js:61 domview"},
{(const void*)w9802, "germanystation.js:62 function"},
{(const void*)f9850, "alpsview.js:44 q2"},
{(const void*)f9872, "alpsview.js:70 way4"},
{(const void*)f9885, "alpsview.js:85 soil"},
{(const void*)w9907, "alpsview.js:134 marterl"},
{(const void*)w10084, "germanyland.js:67 sure"},
{(const void*)w10130, "germanyregions.js:7 autumn"},
{(const void*)w10137, "germanyregions.js:33 species"},
{(const void*)w10251, "road.js:258 countsDown"},
{(const void*)w10253, "road.js:259 slip"},
{(const void*)w10254, "road.js:260 dockAt"},
{(const void*)w10321, "roadcars.js:67 path"},
{(const void*)w10487, "roadsolid.js:49 ours"},
{(const void*)w10495, "roadroom.js:11 sway"},
{(const void*)w10657, "traffic.js:36 function"},
{(const void*)w10776, "roadage.js:78 function"},
{(const void*)f10800, "roadage.js:105 tone3"},
{(const void*)w10837, "roadage.js:161 function"},
{(const void*)w10955, "figure.js:107 downdog"},
{(const void*)w10979, "figure.js:132 pump"},
{(const void*)w11003, "fauna.js:113 spell"},
{(const void*)w11066, "roadside.js:50 function"},
{(const void*)w11085, "roadside.js:82 track"},
{(const void*)w11120, "roadyard.js:64 bodyOf2"},
{(const void*)g11162, "stationroom.js:28 visit"}, {(const void*)w11162, "stationroom.js:28 visit"},
{(const void*)w11194, "stationkinds.js:59 function"},
{(const void*)w11238, "roadstop.js:98 function"},
{(const void*)w11335, "stationwild.js:4 door"},
{(const void*)g11395, "stationplays.js:96 function"}, {(const void*)w11395, "stationplays.js:96 function"},
{(const void*)g11434, "stationplays.js:117 function"}, {(const void*)w11434, "stationplays.js:117 function"},
{(const void*)w11493, "stationlife.js:73 p"},
{(const void*)w11503, "stationlife.js:92 half"},
{(const void*)w11574, "stationlife.js:177 function"},
{(const void*)w11607, "stationlife.js:210 function"},
{(const void*)w11669, "stationlife.js:263 hat"},
{(const void*)w11680, "stationlife.js:263 tyre"},
{(const void*)w11847, "cloudpaint.js:27 join"},
{(const void*)w11888, "cloudpaint.js:186 function"},
{(const void*)w11934, "clouds.js:171 onto"},
{(const void*)w11954, "weather.js:72 due"},
{(const void*)w11994, "weather.js:214 function"},
{(const void*)w12046, "wild.js:83 at19"},
{(const void*)w12105, "weatherview.js:63 held"},
{(const void*)f12149, "weatherview.js:161 pale2"},
{(const void*)w12185, "shopthings.js:48 function"},
{(const void*)f12295, "shopwrecks.js:85 C7"},
{(const void*)w12673, "alpsland.js:37 has"},
{(const void*)w12692, "alpsland.js:94 function"},
{(const void*)w12771, "alpslittles.js:79 skischool"},
{(const void*)w12848, "nevadaview.js:46 creosote"},
{(const void*)w12880, "nevadaview.js:196 city"},
{(const void*)w12882, "nevadaview.js:206 planes"},
{(const void*)w12989, "nevadaland.js:9 function"},
{(const void*)w13010, "nevadaland.js:30 utahjuniper"},
{(const void*)w13048, "nevadaland.js:154 atSign"},
{(const void*)w13072, "nevadaregions.js:45 species"},
{(const void*)w13129, "nevadasights.js:29 speedrun"},
{(const void*)w13149, "nevadasights.js:49 function"},
{(const void*)w13198, "nevadasights.js:106 oldsawmill"},
{(const void*)w13322, "nevadalittles.js:93 skaters"},
{(const void*)w13560, "africahouses.js:12 all2"},
{(const void*)w13596, "africalittles.js:38 ostriches"},
{(const void*)w13806, "africamarket.js:6 function"},
{(const void*)w13855, "africamarket.js:44 mats"},
{(const void*)f13913, "asiaview.js:50 bark2"},
{(const void*)w14057, "asiaview.js:410 lantern"},
{(const void*)w14285, "africaplaces.js:200 faded"},
{(const void*)w14392, "asiabazaar.js:15 function"},
{(const void*)w14398, "asiabazaar.js:21 function"},
{(const void*)w14422, "asiabazaar.js:41 each2"},
{(const void*)w14424, "asiabazaar.js:52 function"},
{(const void*)w14436, "asiabazaar.js:58 function"},
{(const void*)w14456, "asia.js:5 fair"},
{(const void*)w14801, "floridaplaces.js:209 function"},
{(const void*)w14808, "floridaplaces.js:218 sugarmill"},
{(const void*)w14865, "floridaplaces.js:278 function"},
{(const void*)w14897, "floridacity.js:25 r"},
{(const void*)f15044, "moonstamp.js:50 r4"},
{(const void*)w15103, "moontown.js:46 campus"},
{(const void*)w15136, "moontown.js:82 orchard"},
{(const void*)w15159, "moontown.js:111 shed"},
{(const void*)w15166, "moontown.js:134 landmark"},
{(const void*)w15247, "mooncity.js:244 set"},
{(const void*)w15268, "moonlockview.js:22 gauge"},
{(const void*)w15456, "dream.js:69 function"},
{(const void*)w15466, "japankit.js:15 higan"},
{(const void*)w15469, "japankit.js:15 wisteria"},
{(const void*)w15474, "japankit.js:16 koi"},
{(const void*)w15500, "japankit.js:66 function"},
{(const void*)w15509, "japankit.js:84 function"},
{(const void*)w15544, "japankit.js:121 function"},
{(const void*)w15546, "japankit.js:186 steam"},
{(const void*)f15570, "japantokyo.js:35 q2"},
{(const void*)w15587, "japantokyo.js:156 function"},
{(const void*)w15681, "japanplaces.js:64 squidboats"},
{(const void*)w15724, "japanlittles.js:5 add8"},
{(const void*)w15727, "japanlittles.js:18 function"},
{(const void*)w15793, "japanlittles.js:91 function"},
{(const void*)w15908, "japan.js:32 function"},
{(const void*)w15933, "track.js:10 steer2"},
{(const void*)w16008, "stamps.js:56 function"},
{(const void*)w16137, "roofs.js:122 family"},
{(const void*)w16152, "gallery.js:6 function"},
{(const void*)f16172, "rails.js:30 W9"},
{(const void*)w16206, "portal.js:10 over19"},
{(const void*)w16243, "sites.js:50 camper"},
{(const void*)w16273, "sites.js:92 tank"},
{(const void*)w16305, "sites.js:137 function"},
{(const void*)w16632, "moon.js:157 function"},
{(const void*)w16747, "form3.js:47 make4"},
{(const void*)w16836, "loose.js:50 move"},
{(const void*)w16853, "meet.js:76 boards10"},
{(const void*)w17073, "scene.js:253 rills"},
{(const void*)w17161, "scene.js:351 function"},
{(const void*)w17253, "sky.js:17 one11"},
{(const void*)w17367, "out.js:40 hump"},
{(const void*)w17371, "out.js:43 function"},
{(const void*)w17376, "out.js:52 aero"},
{(const void*)f17384, "out.js:62 ring7"},
{(const void*)w17461, "ride.js:1 Ride"},
{(const void*)w17471, "herd.js:16 function"},
{(const void*)f17496, "moonview.js:23 face7"},
{(const void*)w17498, "moonview.js:44 constructor"},
{(const void*)w17575, "marks.js:5 one10"},
{(const void*)w17618, "fall.js:14 function"},
{(const void*)w17683, "view.js:39 draw"},
{(const void*)w17776, "cab.js:13 whole2"},
{(const void*)w17780, "cab.js:23 constructor"},
{(const void*)w17801, "cab.js:49 skin"},
{(const void*)w17878, "heat.js:17 draw"},
{(const void*)w17879, "heat.js:35 chip"},
{(const void*)w17880, "scene.js:15 clamp19"},
{(const void*)w17941, "scene.js:250 clip"},
{(const void*)f17945, "scene.js:257 r4"},
{(const void*)w17962, "scene.js:319 boxGoes"},
{(const void*)w18031, "scene.js:605 function"},
{(const void*)w18124, "ride.js:41 wide"},
{(const void*)w18157, "strip.js:21 close3"},
{(const void*)w18231, "profile.js:14 function"},
{(const void*)w18293, "garage.js:83 o"},
{(const void*)w18307, "rival.js:18 constructor"},
{(const void*)w18309, "rival.js:19 crossing"},
{(const void*)w18342, "link.js:40 places"},
{(const void*)w18373, "pace.js:9 function"},
{(const void*)w18415, "courses.js:40 courseOf"},
{(const void*)w18443, "eveningroad.js:41 function"},
{(const void*)w18601, "surroundlife.js:8 work"},
{(const void*)w18796, "surroundlife.js:206 warm15"},
{(const void*)w18943, "surround.js:160 function"},
{(const void*)w19061, "station.js:37 function"},
{(const void*)w19250, "announcer.js:82 function"},
{(const void*)w19286, "announcer.js:113 function"},
{(const void*)w19350, "stage.js:122 function"},
{(const void*)w19373, "venue.js:7 function"},
{(const void*)w19389, "venue.js:43 dirt"},
{(const void*)f19448, "venue.js:123 tone3"},
{(const void*)w19471, "venue.js:157 function"},
{(const void*)w19580, "roadaid.js:70 step"},
{(const void*)w19680, "tour.js:37 rare"},
{(const void*)w19731, "tour.js:149 guide"},
{(const void*)f19738, "tour.js:165 d"}, {(const void*)w19738, "tour.js:165 d"},
{(const void*)w19765, "tour.js:241 function"},
{(const void*)f19887, "hello.js:79 stripe"},
{(const void*)w19968, "others.js:45 mind"},
{(const void*)f20015, "heat.js:89 near15"},
{(const void*)w20093, "story.js:132 ask"},
{(const void*)w20142, "story.js:229 lines"},
{(const void*)w20287, "story.js:475 function"},
{(const void*)w20333, "career.js:14 sum3"},
{(const void*)w20380, "career.js:191 function"},
{(const void*)w20382, "career.js:192 movesText"},
{(const void*)w20840, "career.js:1017 function"},
{(const void*)w20842, "career.js:1019 function"},
{(const void*)w20877, "career.js:1042 paint"},
{(const void*)w20996, "careerrun.js:126 hear"},
{(const void*)w21009, "shoprudy.js:1 planks"},
{(const void*)w21060, "shopmarta.js:1 cat"},
{(const void*)w21183, "shopollie.js:7 rng3"},
{(const void*)w21228, "shopollie.js:102 function"},
{(const void*)w21240, "shopollie.js:106 function"},
{(const void*)w21244, "shopollie.js:108 function"},
{(const void*)w21304, "shopollie.js:182 function"},
{(const void*)w21404, "shopdrive.js:65 function"},
{(const void*)w21432, "shophome.js:27 function"},
{(const void*)w21483, "shophome.js:95 function"},
{(const void*)w21490, "shophome.js:98 function"},
{(const void*)w21496, "shophome.js:104 things19"},
{(const void*)w21518, "shophome.js:134 function"},
{(const void*)w21538, "shophome.js:139 at"},
{(const void*)w21544, "shophome.js:144 function"},
{(const void*)w21567, "shopshed.js:36 shadesOn"},
{(const void*)w21646, "shopshed.js:114 fell"},
{(const void*)w21673, "shopshed.js:178 function"},
{(const void*)w21683, "shoppaint.js:5 S38"},
{(const void*)w21725, "shoplife.js:16 function"},
{(const void*)w21853, "shoplife.js:68 wetOf"},
{(const void*)w22009, "shop.js:93 function"},
{(const void*)w22036, "shopview.js:13 loose2"},
{(const void*)w22149, "shopbig.js:57 function"},
{(const void*)w22170, "shopfilm.js:26 go"},
{(const void*)w22172, "shopfilm.js:29 step"},
{(const void*)w22333, "firstevening.js:77 function"},
{(const void*)w22358, "firstevening.js:145 clock"},
{(const void*)w22404, "firstevening.js:186 sheet10"},
{(const void*)w22455, "tin.js:86 function"},
{(const void*)w22522, "lastweek.js:92 function"},
{(const void*)w22569, "weekcard.js:84 function"},
{(const void*)w22629, "weekcard.js:126 back"},
{(const void*)w22665, "weekcard.js:147 function"},
{(const void*)w22793, "storyart.js:47 room7"},
{(const void*)w22833, "storyart.js:85 function"},
{(const void*)w22835, "storyart.js:90 kitchen"},
{(const void*)w22859, "storyart.js:97 kiosk"},
{(const void*)w22944, "storyart.js:137 over"},
{(const void*)w23109, "storyart.js:214 function"},
{(const void*)w23127, "storyart.js:219 live"},
{(const void*)w23272, "roadcards.js:32 back"},
{(const void*)w23273, "roadcards.js:33 back"},
{(const void*)w23410, "careerview.js:72 scene"},
{(const void*)w23517, "careerview.js:201 function"},
{(const void*)w23529, "careerview.js:210 function"},
{(const void*)w23567, "careerview.js:256 function"},
{(const void*)w23574, "careerview.js:263 season"},
{(const void*)w23576, "careerview.js:263 function"},
{(const void*)w23595, "careerview.js:271 function"},
{(const void*)w23753, "main.js:286 wipeStep"},
{(const void*)w23777, "main.js:302 crank7"},
{(const void*)w23903, "main.js:419 function"},
{(const void*)w23931, "main.js:435 controls"},
{(const void*)w23950, "main.js:450 function"},
{(const void*)w24093, "main.js:561 function"},
{(const void*)w24247, "main.js:828 function"},
{(const void*)w24270, "main.js:838 now"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
