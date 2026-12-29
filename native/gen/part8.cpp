#include "game.hpp"
// function 7518
Value w47(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_6501 = c.fn->held_()[0]; const Value j_6500 = c.fn->held_()[1]; const double k_6503 = num(c.fn->held_()[2]);  Value e_6504 = c[0]; 
return ({ const Value t415[] = {Value((({ double t416 = double(i32(num(seed2_6501)) | i32(0.0)); (t416 + (97.0 * num(e_6504))); }) + 33.0)), j_6500, Value(k_6503)}; call(G.hash_29, undefined, t415, uint32_t(3)); });
}
// gable 8250
Value w105(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_6869 = num(c.fn->held_()[1]);  Value a2_6940 = c[0]; Value b_6941 = c[1]; Value w_6942 = c[2]; Value h4_6943 = c[3]; Value rise_6944 = c[4]; Value wall4_6945 = c[5]; Value roof4_6946 = c[6]; Value t969 = c[7]; if (t969.undef()) t969 = Value(0.4); Value ov3_6947 = t969; 
(void)({ const Value t970 = P14_6882->v; ({ const Value t971[] = {listed({listed({a2_6940, b_6941}), listed({a2_6940, add(b_6941, h4_6943)}), listed({add(a2_6940, Value((num(w_6942) / 2.0))), add(add(b_6941, h4_6943), rise_6944)}), listed({add(a2_6940, w_6942), add(b_6941, h4_6943)}), listed({add(a2_6940, w_6942), b_6941})}), wall4_6945}; invoke(t970, NM(203), SITE(650), t971, uint32_t(2)); }); });
double k_6948 = (num(rise_6944) / (num(w_6942) / 2.0)); double t_6949 = Jmax(0.32, (0.9 / m3_6869));
(void)({ const Value t972 = P14_6882->v; ({ const Value t973[] = {listed({listed({Value((num(a2_6940) - num(ov3_6947))), Value(({ Value t974 = add(b_6941, h4_6943); (num(t974) - (num(ov3_6947) * k_6948)); }))}), listed({add(a2_6940, Value((num(w_6942) / 2.0))), add(add(b_6941, h4_6943), rise_6944)}), listed({add(add(a2_6940, w_6942), ov3_6947), Value(({ Value t975 = add(b_6941, h4_6943); (num(t975) - (num(ov3_6947) * k_6948)); }))}), listed({add(add(a2_6940, w_6942), ov3_6947), Value((({ Value t976 = add(b_6941, h4_6943); (num(t976) - (num(ov3_6947) * k_6948)); }) + t_6949))}), listed({add(a2_6940, Value((num(w_6942) / 2.0))), add(add(add(b_6941, h4_6943), rise_6944), Value((t_6949 * 1.3)))}), listed({Value((num(a2_6940) - num(ov3_6947))), Value((({ Value t977 = add(b_6941, h4_6943); (num(t977) - (num(ov3_6947) * k_6948)); }) + t_6949))})}), ({ const Value t978 = P14_6882->v; ({ const Value t979[] = {roof4_6946}; invoke(t978, NM(209), SITE(651), t979, uint32_t(1)); }); })}; invoke(t972, NM(203), SITE(652), t973, uint32_t(2)); }); });
return undefined;
}
// function 8319
Value w114(const Call& c) { (void)c;   const Value c2_6864 = c.fn->held_()[0]; const Value r_7013 = c.fn->held_()[1]; const Value css11_6865 = c.fn->held_()[2]; const Value q2_7014 = c.fn->held_()[3];  Value g_7023 = c[0]; Value e_7024 = c[1]; 
(void)({ const Value t1088 = c2_6864; invoke(t1088, NM(132), SITE(701), nullptr, uint32_t(0)); });
{ double k_7025 = 0.0;
for (; ({ double t1090 = k_7025; less(Value(t1090), lengthOf(g_7023, SITE(702)), 0); }); (void)(k_7025 = (k_7025 + 2.0))) {
(void)({ const Value t1091 = c2_6864; ({ const Value t1092[] = {element(g_7023, k_7025), element(g_7023, (k_7025 + 1.0)), r_7013, r_7013}; invoke(t1091, NM(227), SITE(703), t1092, uint32_t(4)); }); });
} }
(void)({ const Value t1094 = ({ const Value t1093[] = {q2_7014, Value((num(e_7024) / 20.0))}; call(css11_6865, undefined, t1093, uint32_t(2)); }); set(c2_6864, NM(49), t1094, SITE(704)); t1094; });
(void)({ const Value t1095 = c2_6864; invoke(t1095, NM(134), SITE(705), nullptr, uint32_t(0)); });
return undefined;
}
// r 10993
Value f195(double n3_7822, Value o_7791) { Globals& G = *now_; 
return ({ const Value t2764[] = {get(o_7791, NM(72), SITE(1768)), Value(n3_7822)}; call(G.hash_29, undefined, t2764, uint32_t(2)); });
}
// function 14657
Value w236(const Call& c) { (void)c;   const double a2_8157 = num(c.fn->held_()[0]); const double g0_8107 = num(c.fn->held_()[1]); Box* f3_8156 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_8108 = num(c.fn->held_()[3]);  Value e_8158 = c[0]; 
return listed({listed({Value(((a2_8157 + 0.1) + (num(e_8158) * 0.457))), Value(((g0_8107 + ((num(f3_8156->v) - 1.0) * f0_8108)) + 0.2))}), listed({Value(((a2_8157 + 0.1) + (num(e_8158) * 0.457))), Value(((g0_8107 + ((num(f3_8156->v) - 1.0) * f0_8108)) + 1.15))})});
}
// function 16673
Value w262(const Call& c) { (void)c;   Box* top2_8331 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_8336 = c.fn->held_()[1]; Box* b_8406 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_8407 = c[0]; Value i_8408 = c[1]; 
if (({ double t4252 = std::fabs((num(x2_8407) - num(top2_8331->v))); (t4252 < std::fabs(({ Value t4251 = element(X_8336, b_8406->v); (num(t4251) - num(top2_8331->v)); }))); })) {
(void)(b_8406->v = i_8408);
}
return undefined;
}
// function 16870
Value w286(const Call& c) { (void)c;   const Value what_8537 = c.fn->held_()[0]; const Value x2_8538 = c.fn->held_()[1];  Value q2_8539 = c[0]; 
return Value((equal(element(q2_8539, 0.0), what_8537) && (std::fabs((num(element(q2_8539, 1.0)) - num(x2_8538))) < 8000.0)));
}
// levelOf 16599
Value f325(Value c2_8669, Box* REG_8253, Box* seed2_8250) { Globals& G = *now_; 
Value R3_8670 = element(REG_8253->v, get(c2_8669, NM(67), SITE(2920)));
return (truthy(({ const Value t4526 = ({ const Value t4525 = get(R3_8670, NM(390), SITE(2925)); truthy(t4525) ? t4525 : get(R3_8670, NM(394), SITE(2926)); }); truthy(t4526) ? t4526 : get(R3_8670, NM(17), SITE(2927)); })) ? get(R3_8670, NM(395), SITE(2921)) : Value(({ Value t4524 = get(R3_8670, NM(395), SITE(2922)); (num(t4524) * num(({ const Value t4522[] = {Value(0.8), Value(1.25), ({ const Value t4523[] = {seed2_8250->v, Value(31.0), get(c2_8669, NM(327), SITE(2923)), get(c2_8669, NM(78), SITE(2924))}; call(G.hash_29, undefined, t4523, uint32_t(4)); })}; call(G.mix_26, undefined, t4522, uint32_t(3)); }))); })));
}
// tempAt 17104
double f373(Value s2_8807, Value h4_8808, Value t_8809, Value w_8810, Box* day0_8258, Box* of2_8304, Box* land_8252, Box* blend3_8294, Box* REG_8253, Box* find_8290, Box* EDGE4_8293, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
double day17_8811 = Jmod(num(add(day0_8258->v, Value((num(t_8809) / 24.0)))), 365.0); Value dry6_8812 = f368(s2_8807, Value(function(w374, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); Value warm14_8813 = f368(s2_8807, Value(function(w375, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); Value sea_8814 = f368(s2_8807, Value(function(w376, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); Value clim_8815 = ({ const Value t4736 = get(land_8252->v, NM(482), SITE(3105)); truthy(t4736) ? t4736 : listed({Value(9.0), Value(9.5)}); });
double season5_8816 = ({ Value t4740 = element(clim_8815, 0.0); (num(t4740) - ({ double t4739 = ({ Value t4737 = element(clim_8815, 1.0); (num(t4737) * std::cos(((((day17_8811 - 20.0) / 365.0) * 2.0) * G.PI2_513))); }); (t4739 * num(({ const Value t4738[] = {Value(1.0), Value(0.65), sea_8814}; call(G.mix_26, undefined, t4738, uint32_t(3)); }))); })); }); double daily_8817 = ({ double t4746 = ({ double t4745 = ({ double t4743 = (-std::cos(({ double t4741 = (((Jmod(num(t_8809), 24.0) - 3.0) / 24.0) * 2.0); (t4741 * G.PI2_513); }))); (t4743 * num(({ const Value t4742[] = {Value(4.5), Value(9.0), dry6_8812}; call(G.mix_26, undefined, t4742, uint32_t(3)); }))); }); (t4745 * num(({ const Value t4744[] = {Value(1.0), Value(0.55), sea_8814}; call(G.mix_26, undefined, t4744, uint32_t(3)); }))); }); (t4746 * (1.0 - (0.6 * num(get(w_8810, NM(159), SITE(3106)))))); });
return ({ double t4748 = ({ Value t4747 = add(add(Value(season5_8816), warm14_8813), Value(daily_8817)); (num(t4747) - (0.0065 * num(h4_8808))); }); (t4748 - (2.5 * num(get(w_8810, NM(69), SITE(3107))))); });
}
// fuelStop 17235
Value w400(const Call& c) { Globals& G = *now_; (void)c;     Value world_8931 = c[0]; Value a2_8932 = c[1]; Value b_8933 = c[2]; Value dt_8934 = c[3]; Value t4814 = c[4]; if (t4814.undef()) t4814 = Value(object()); const Value t4815 = t4814; needObject(t4815); Value t4816 = get(t4815, NM(492), SITE(3150)); if (t4816.undef()) t4816 = Value(false); Value ask2_8935 = t4816; Value t4817 = get(t4815, NM(392), SITE(3151)); if (t4817.undef()) t4817 = Value(1000000000.0); Value room7_8936 = t4817; 
double v_8937 = (less(dt_8934, Value(0.0), 1) ? ((num(b_8933) - num(a2_8932)) / num(dt_8934)) : 0.0); Value hit2_8938 = ({ const Value t4820 = ({ const Value t4818 = world_8931; ({ const Value t4819[] = {Value((num(a2_8932) - num(get(G.FUEL_530, NM(493), SITE(3152))))), add(b_8933, get(G.FUEL_530, NM(353), SITE(3153))), TX(17)}; invoke(t4818, NM(83), SITE(3154), t4819, uint32_t(3)); }); }); ({ const Value t4821[] = {Value(function(w401, "", 1, {a2_8932}, 2))}; invoke(t4820, NM(326), SITE(3155), t4821, uint32_t(1)); }); });
if (!truthy(hit2_8938)) {
return made(SHAPE(63), {TX(189), Value(0.0), null, Value(0.0)});
}
double from3_8939 = ({ Value t4822 = get(hit2_8938, NM(81), SITE(3156)); (num(t4822) - num(get(G.FUEL_530, NM(493), SITE(3157)))); }); Value to_8940 = ({ Value t4823 = get(hit2_8938, NM(81), SITE(3158)); add(t4823, get(G.FUEL_530, NM(493), SITE(3159))); }); double left_8941 = (num(get(hit2_8938, NM(81), SITE(3160))) - num(b_8933)); bool still11_8942 = ((less(Value(std::fabs(v_8937)), get(G.FUEL_530, NM(497), SITE(3161)), 0) && less(b_8933, Value(from3_8939), 3)) && less(b_8933, to_8940, 2));
Value state4_8943 = (still11_8942 ? TX(190) : (less(b_8933, to_8940, 1) ? TX(189) : (less(b_8933, Value(from3_8939), 3) ? TX(3) : (less(Value(left_8941), get(G.FUEL_530, NM(425), SITE(3162)), 2) ? TX(191) : TX(192)))));
double litres_8944 = 0.0;
if (still11_8942) {
(void)(litres_8944 = (truthy(ask2_8935) ? (num(get(G.FUEL_530, NM(498), SITE(3163))) * num(dt_8934)) : 0.0));
} else {
if (truthy(({ const Value t4824 = ask2_8935; !truthy(t4824) ? t4824 : Value((v_8937 > 0.0)); }))) {
{
double part_8946 = Jmax(0.0, (Jmin(num(b_8933), num(to_8940)) - Jmax(num(a2_8932), from3_8939)));
(void)(litres_8944 = ((part_8946 / v_8937) * num(get(G.FUEL_530, NM(499), SITE(3164)))));
}
}
}
(void)(litres_8944 = Jmin(Jmax(0.0, num(room7_8936)), litres_8944));
return made(SHAPE(64), {state4_8943, Value(litres_8944), hit2_8938, Value(left_8941), Value(({ double t4825 = litres_8944; (t4825 * num(get(hit2_8938, NM(452), SITE(3165)))); })), Value(((v_8937 > 0.0) ? (Jmax(0.0, (num(to_8940) - num(b_8933))) / v_8937) : INFINITY))});
}
// dot2 17980
Value f431(Value x_9199, Value y_9200, Value col_9201, double sx_9202, double sy_9203, Value c2_9146, double px3_9170) { 
(void)({ const Value t5523 = col_9201; set(c2_9146, NM(49), t5523, SITE(3714)); t5523; });
(void)({ const Value t5524 = c2_9146; ({ const Value t5525[] = {Value((num(x_9199) - ((sx_9202 * px3_9170) / 2.0))), Value((num(y_9200) - ((sy_9203 * px3_9170) / 2.0))), Value((sx_9202 * px3_9170)), Value((sy_9203 * px3_9170))}; invoke(t5524, NM(235), SITE(3715), t5525, uint32_t(4)); }); });
return undefined;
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
// foot7 21872
Value f467(Value b_9645, double run9_9643) { Globals& G = *now_; 
Value S38_9646 = ({ const Value t6599[] = {b_9645}; call(G.sin2_668, undefined, t6599, uint32_t(1)); }); Value C3_9647 = ({ const Value t6600[] = {Value(0.0), ({ const Value t6601[] = {b_9645}; call(G.cos2_669, undefined, t6601, uint32_t(1)); })}; call(G.max2_671, undefined, t6600, uint32_t(2)); });
return listed({Value((num(S38_9646) * (truthy(run9_9643) ? 0.5 : 0.33))), Value((num(C3_9647) * (truthy(run9_9643) ? 0.3 : 0.09)))});
}
// bread 22320
Value w506(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7011 = (num(x_9750) - 0.03); f494(Value(t7011), y_9751, 0.16, 0.055, ({ const Value t7010[] = {TX(334)}; call(tint4_9742, undefined, t7010, uint32_t(1)); }), undefined, area5_9745); });
}
// gascan 22364
Value w518(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ double t7068 = (num(x_9750) - 0.14); double t7069 = (num(y_9751) - 0.34); f494(Value(t7068), Value(t7069), 0.3, 0.3, ({ const Value t7067[] = {TX(346)}; call(tint4_9742, undefined, t7067, uint32_t(1)); }), undefined, area5_9745); });
(void)f495(listed({listed({Value((num(x_9750) - 0.06)), Value((num(y_9751) - 0.04))}), listed({add(x_9750, Value(0.04)), Value((num(y_9751) - 0.04))})}), 0.03, undefined, line8_9743, c2_9739, w_9740);
return undefined;
}
// cane 22431
Value w537(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7137 = listed({listed({Value((num(x_9750) - 0.04)), add(y_9751, Value(0.03))}), listed({add(x_9750, Value(0.03)), add(y_9751, Value(0.04))}), listed({add(x_9750, Value(0.07)), Value(0.02)})}); f495(t7137, 0.028, ({ const Value t7136[] = {TX(365)}; call(tint4_9742, undefined, t7136, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// fowl 24067
Value f628(Value c2_10184, Value name_10185, Value x_10186, Value y_10187, Value m0_10188, Value o_10189) { Globals& G = *now_; if (missing(o_10189)) o_10189 = Value(object()); 
Value q2_10190 = element(G.FOWL_737, name_10185); double m3_10191 = (num(m0_10188) * num(({ const Value t8975 = get(o_10189, NM(107), SITE(5884)); truthy(t8975) ? t8975 : Value(1.0); }))); Value chick_10192 = ({ const bool t8977 = less(({ const Value t8976 = get(o_10189, NM(107), SITE(5885)); truthy(t8976) ? t8976 : Value(1.0); }), Value(0.5), 0); !t8977 ? Value(t8977) : get(q2_10190, NM(779), SITE(5886)); }); Value H5_10193 = ({ Value t8978 = element(get(q2_10190, NM(155), SITE(5887)), 1.0); add(t8978, element(get(q2_10190, NM(155), SITE(5888)), 2.0)); }); double px3_10194 = (num(H5_10193) * m3_10191); Value id_10195 = ({ const Value t8979[] = {o_10189}; call(G.seedOf_728, undefined, t8979, uint32_t(1)); }); Value T4_10196 = ({ const Value t8980 = get(o_10189, NM(94), SITE(5889)); !t8980.none() ? t8980 : Value(0.0); }); bool fine_10197 = (px3_10194 > 9.0); bool near11_10198 = (px3_10194 > 17.0); bool close3_10199 = (px3_10194 > 34.0); double lw_10200 = (num(({ const Value t8981 = get(o_10189, NM(32), SITE(5890)); truthy(t8981) ? t8981 : Value(0.8); })) / m3_10191); Value line8_10201 = ({ const Value t8982 = get(o_10189, NM(195), SITE(5891)); truthy(t8982) ? t8982 : G.INK_734; }); Value w_10202 = ({ const Value t8983[] = {({ const Value t8984 = get(o_10189, NM(550), SITE(5892)); truthy(t8984) ? t8984 : Value(0.0); })}; call(G.clamp_25, undefined, t8983, uint32_t(1)); }); Value fly3_10203 = ({ const Value t8985[] = {w_10202, Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t8985, uint32_t(3)); }); bool step3_10204 = (({ Value t8986 = get(o_10189, NM(79), SITE(5893)); !equal(t8986, ({ 0.0; undefined; })); }) && less(w_10202, Value(0.3), 0)); Value sexy_10205 = ({ const Value t8987[] = {id_10195, Value(71.0)}; call(G.hash_29, undefined, t8987, uint32_t(2)); });
Value suit2_10206 = get(o_10189, NM(610), SITE(5894)); Value coat3_10207 = ({ const Value t8995 = ({ const Value t8990 = ({ const Value t8989 = ({ const bool t8988 = !truthy(suit2_10206); !t8988 ? Value(t8988) : get(o_10189, NM(255), SITE(5895)); }); !truthy(t8989) ? t8989 : Value(!truthy(chick_10192)); }); !truthy(t8990) ? t8990 : Value(!truthy(get(o_10189, NM(722), SITE(5896)))); }); !truthy(t8995) ? t8995 : ({ Value t8994 = get(q2_10190, NM(780), SITE(5897)); element(t8994, ({ const Value t8991[] = {Value(({ Value t8993 = ({ const Value t8992[] = {id_10195, Value(41.0)}; call(G.hash_29, undefined, t8992, uint32_t(2)); }); (num(t8993) * num(lengthOf(get(q2_10190, NM(780), SITE(5898)), SITE(5899)))); }))}; call(G.floor_696, undefined, t8991, uint32_t(1)); })); }); }); Value C3_10208 = (truthy(chick_10192) ? listed({({ const Value t8996 = get(o_10189, NM(134), SITE(5900)); truthy(t8996) ? t8996 : TX(517); }), TX(518), TX(519), ({ const Value t8997 = get(o_10189, NM(134), SITE(5901)); truthy(t8997) ? t8997 : TX(517); })}) : (truthy(coat3_10207) ? ({ const Value t8998 = coat3_10207; ({ const Value t8999[] = {Value(function(w629, "", 1, {o_10189}, 2))}; invoke(t8998, NM(41), SITE(5902), t8999, uint32_t(1)); }); }) : (truthy(({ const Value t9006 = suit2_10206; truthy(t9006) ? t9006 : ({ const bool t9005 = less(lengthOf(get(q2_10190, NM(780), SITE(5910)), SITE(5911)), Value(1.0), 1); !t9005 ? Value(t9005) : get(o_10189, NM(134), SITE(5912)); }); })) ? listed({get(o_10189, NM(134), SITE(5903)), ({ const Value t9000[] = {get(o_10189, NM(134), SITE(5904)), TX(520), Value(0.22)}; call(G.blend2_702, undefined, t9000, uint32_t(3)); }), ({ const Value t9001[] = {get(o_10189, NM(134), SITE(5905)), TX(520), Value(0.6)}; call(G.blend2_702, undefined, t9001, uint32_t(3)); }), ({ const Value t9002 = get(o_10189, NM(515), SITE(5906)); truthy(t9002) ? t9002 : get(o_10189, NM(134), SITE(5907)); })}) : ({ const Value t9003 = element(get(q2_10190, NM(780), SITE(5908)), 0.0); ({ const Value t9004[] = {Value(function(w630, "", 1, {o_10189}, 2))}; invoke(t9003, NM(41), SITE(5909), t9004, uint32_t(1)); }); })))); Value base9_10210 = element(C3_10208, 0.0); Value back4_10211 = element(C3_10208, 1.0); Value tipc_10212 = element(C3_10208, 2.0); Value headc_10213 = element(C3_10208, 3.0); Value breast_10214 = ({ const Value t9007 = element(C3_10208, 4.0); truthy(t9007) ? t9007 : element(C3_10208, 0.0); }); Value out7_10215 = ({ const Value t9008[] = {base9_10210, TX(427), Value(0.8)}; call(G.blend2_702, undefined, t9008, uint32_t(3)); });
const Value t9009 = listOf(get(q2_10190, NM(169), SITE(5913))); Value bx2_10216 = element(t9009, 0.0); Value by0_10217 = element(t9009, 1.0); Value a2_10218 = element(t9009, 2.0); Value b_10219 = element(t9009, 3.0); Value tilt0_10220 = element(t9009, 4.0); double crouch_10221 = (({ Value t9011 = ({ const Value t9010 = get(o_10189, NM(602), SITE(5914)); truthy(t9010) ? t9010 : Value(0.0); }); (num(t9011) * num(element(get(q2_10190, NM(781), SITE(5915)), 1.0))); }) * 0.5); Value flare_10222 = ({ const Value t9012 = get(o_10189, NM(782), SITE(5916)); truthy(t9012) ? t9012 : Value(0.0); }); double by2_10223 = ({ double t9015 = (num(by0_10217) - crouch_10221); (t9015 + (step3_10204 ? ((num(({ const Value t9013[] = {({ const Value t9014[] = {get(o_10189, NM(79), SITE(5917))}; call(G.sin3_688, undefined, t9014, uint32_t(1)); })}; call(G.abs2_692, undefined, t9013, uint32_t(1)); })) * 0.012) * num(H5_10193)) : 0.0)); }); Value tilt2_10224 = ({ Value t9021 = ({ Value t9018 = ({ const Value t9016[] = {tilt0_10220, Value((0.04 + (num(({ const Value t9017 = get(o_10189, NM(783), SITE(5918)); truthy(t9017) ? t9017 : Value(0.0); })) * 0.35))), fly3_10203}; call(G.mix_26, undefined, t9016, uint32_t(3)); }); add(t9018, Value((num(flare_10222) * 0.85))); }); add(t9021, Value((truthy(({ const bool t9020 = step3_10204; !t9020 ? Value(t9020) : get(q2_10190, NM(784), SITE(5920)); })) ? (0.05 * num(({ const Value t9019[] = {get(o_10189, NM(79), SITE(5919))}; call(G.sin3_688, undefined, t9019, uint32_t(1)); }))) : 0.0))); }); Value ct_10225 = ({ const Value t9022[] = {tilt2_10224}; call(G.cos3_689, undefined, t9022, uint32_t(1)); }); Value st4_10226 = ({ const Value t9023[] = {tilt2_10224}; call(G.sin3_688, undefined, t9023, uint32_t(1)); }); Value legs_10228 = ({ const Value t9024 = get(o_10189, NM(103), SITE(5921)); !t9024.none() ? t9024 : Value((less(w_10202, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_10229 = ({ const Value t9025[] = {({ const Value t9026 = get(o_10189, NM(727), SITE(5922)); truthy(t9026) ? t9026 : Value(0.0); })}; call(G.clamp_25, undefined, t9025, uint32_t(1)); }); Value jerk_10230 = ((((near11_10198 && !step3_10204) && !truthy(eat_10229)) && !truthy(w_10202)) ? ({ const Value t9027[] = {id_10195, ({ const Value t9028[] = {Value(({ double t9029 = (num(T4_10196) * 0.9); (t9029 + (num(id_10195) * 0.3)); }))}; call(G.floor_696, undefined, t9028, uint32_t(1)); }), Value(72.0)}; call(G.hash_29, undefined, t9027, uint32_t(3)); }) : Value(0.5)); double bob_10231 = (truthy(({ const bool t9034 = step3_10204; !t9034 ? Value(t9034) : get(q2_10190, NM(124), SITE(5924)); })) ? ({ double t9033 = (0.035 * num(H5_10193)); (t9033 * num(({ const Value t9030 = Value(function(w633, "", 1, {}, 2)); ({ const Value t9031[] = {Value(Jmod(({ Value t9032 = get(o_10189, NM(79), SITE(5923)); (num(t9032) / num(G.PI4_697)); }), 1.0))}; call(t9030, undefined, t9031, uint32_t(1)); }); }))); }) : 0.0); double pick7_10232 = (truthy(eat_10229) ? (0.5 + (0.5 * num(({ const Value t9035[] = {add(Value((num(T4_10196) * 9.0)), id_10195)}; call(G.sin3_688, undefined, t9035, uint32_t(1)); })))) : 0.0); Value preen_10233 = ((((near11_10198 && !step3_10204) && !truthy(eat_10229)) && !truthy(w_10202)) ? ({ const Value t9036[] = {T4_10196, id_10195, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_727, undefined, t9036, uint32_t(8)); }) : Value(0.0));
Value hx7_10234 = add(element(get(q2_10190, NM(155), SITE(5925)), 0.0), Value(bob_10231)); Value hy2_10235 = Value((num(element(get(q2_10190, NM(155), SITE(5926)), 1.0)) - crouch_10221)); Value ha_10236 = Value(((num(jerk_10230) - 0.5) * 0.3));
const Value t9038 = listOf(({ Value t9037 = element(get(q2_10190, NM(785), SITE(5927)), 0.0); f632(t9037, element(get(q2_10190, NM(785), SITE(5928)), 1.0), bx2_10216, ct_10225, st4_10226, by2_10223); })); Value fx2_10237 = element(t9038, 0.0); Value fy2_10238 = element(t9038, 1.0);
(void)(hx7_10234 = ({ const Value t9039[] = {hx7_10234, fx2_10237, fly3_10203}; call(G.mix_26, undefined, t9039, uint32_t(3)); }));
(void)(hy2_10235 = ({ const Value t9040[] = {hy2_10235, fy2_10238, fly3_10203}; call(G.mix_26, undefined, t9040, uint32_t(3)); }));
(void)(ha_10236 = ({ const Value t9041[] = {ha_10236, Value(({ double t9042 = (num(tilt2_10224) * 0.3); (t9042 + (truthy(flare_10222) ? ((-0.35) * num(flare_10222)) : 0.0)); })), fly3_10203}; call(G.mix_26, undefined, t9041, uint32_t(3)); }));
if (truthy(eat_10229)) {
{
(void)(hx7_10234 = ({ const Value t9043[] = {hx7_10234, ({ Value t9045 = ({ Value t9044 = add(bx2_10216, Value((num(a2_10218) * 0.75))); add(t9044, Value((num(element(get(q2_10190, NM(786), SITE(5929)), 0.0)) * 0.4))); }); add(t9045, Value((0.1 * num(H5_10193)))); }), eat_10229}; call(G.mix_26, undefined, t9043, uint32_t(3)); }));
(void)(hy2_10235 = ({ const Value t9046[] = {hy2_10235, Value(({ double t9048 = ({ double t9047 = (num(element(get(q2_10190, NM(786), SITE(5930)), 0.0)) * 0.8); (t9047 + (num(element(get(q2_10190, NM(155), SITE(5931)), 2.0)) * 0.6)); }); (t9048 + ((0.1 * num(H5_10193)) * (1.0 - pick7_10232))); })), eat_10229}; call(G.mix_26, undefined, t9046, uint32_t(3)); }));
(void)(ha_10236 = ({ const Value t9049[] = {ha_10236, Value((-1.15)), eat_10229}; call(G.mix_26, undefined, t9049, uint32_t(3)); }));
}
}
if (truthy(preen_10233)) {
{
(void)(hx7_10234 = ({ const Value t9050[] = {hx7_10234, add(bx2_10216, Value((num(a2_10218) * 0.15))), preen_10233}; call(G.mix_26, undefined, t9050, uint32_t(3)); }));
(void)(hy2_10235 = ({ const Value t9051[] = {hy2_10235, Value((by2_10223 + (num(b_10219) * 1.35))), preen_10233}; call(G.mix_26, undefined, t9051, uint32_t(3)); }));
(void)(ha_10236 = ({ const Value t9052[] = {ha_10236, Value((-0.7)), preen_10233}; call(G.mix_26, undefined, t9052, uint32_t(3)); }));
}
}
double turned3_10239 = (less(preen_10233, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t9053 = c2_10184; invoke(t9053, NM(54), SITE(5932), nullptr, uint32_t(0)); });
(void)({ const Value t9054 = c2_10184; ({ const Value t9055[] = {x_10186, y_10187}; invoke(t9054, NM(153), SITE(5933), t9055, uint32_t(2)); }); });
if (truthy(get(o_10189, NM(143), SITE(5934)))) {
(void)({ const Value t9056 = c2_10184; ({ const Value t9057[] = {Value((-num(get(o_10189, NM(143), SITE(5935)))))}; invoke(t9056, NM(526), SITE(5936), t9057, uint32_t(1)); }); });
}
(void)({ const Value t9058 = c2_10184; ({ const Value t9059[] = {Value((num(({ const Value t9060 = get(o_10189, NM(85), SITE(5937)); truthy(t9060) ? t9060 : Value(1.0); })) * m3_10191)), Value((-m3_10191))}; invoke(t9058, NM(128), SITE(5938), t9059, uint32_t(2)); }); });
(void)({ const Value t9062 = ({ const Value t9061 = TX(70); set(c2_10184, NM(130), t9061, SITE(5939)); t9061; }); set(c2_10184, NM(129), t9062, SITE(5940)); t9062; });
Value al_10240 = get(c2_10184, NM(151), SITE(5941));
if (truthy(({ const bool t9063 = step3_10204; !t9063 ? Value(t9063) : get(q2_10190, NM(787), SITE(5942)); }))) {
(void)({ const Value t9064 = c2_10184; ({ const Value t9065[] = {Value(0.0), Value((0.035 * num(({ const Value t9066[] = {({ const Value t9067[] = {get(o_10189, NM(79), SITE(5943))}; call(G.sin3_688, undefined, t9067, uint32_t(1)); })}; call(G.abs2_692, undefined, t9066, uint32_t(1)); }))))}; invoke(t9064, NM(153), SITE(5944), t9065, uint32_t(2)); }); });
}
const Value t9068 = listOf(get(q2_10190, NM(781), SITE(5945))); Value lx2_10242 = element(t9068, 0.0); Value heel_10243 = element(t9068, 1.0); Value lt_10244 = element(t9068, 2.0); Value lcol_10245 = element(t9068, 3.0); double hipY_10246 = (num(by0_10217) - (num(b_10219) * 0.55)); Value LEG_10247 = (truthy(suit2_10206) ? get(suit2_10206, NM(742), SITE(5946)) : (truthy(chick_10192) ? TX(521) : f631(lcol_10245, o_10189)));
double L2_10249 = ((num(get(q2_10190, NM(142), SITE(5947))) / 2.0) * 0.9); Value f3_10250 = ({ const Value t9069 = get(o_10189, NM(788), SITE(5948)); truthy(t9069) ? t9069 : Value(0.0); }); Value amp_10251 = ({ const Value t9070 = get(o_10189, NM(449), SITE(5949)); !t9070.none() ? t9070 : Value(0.9); }); double rise_10252 = (less(({ const Value t9072[] = {f3_10250}; call(G.cos3_689, undefined, t9072, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t9071[] = {f3_10250}; call(G.cos3_689, undefined, t9071, uint32_t(1)); }))) * num(amp_10251))) : 1.0); Value ph1_10253 = ({ const Value t9073[] = {({ Value t9076 = ({ const Value t9074 = get(q2_10190, NM(789), SITE(5950)); truthy(t9074) ? t9074 : Value(0.1); }); add(t9076, Value((num(amp_10251) * (0.12 + (0.85 * num(({ const Value t9075[] = {f3_10250}; call(G.sin3_688, undefined, t9075, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t9077[] = {f3_10250}; call(G.sin3_688, undefined, t9077, uint32_t(1)); }))))), flare_10222}; call(G.mix_26, undefined, t9073, uint32_t(3)); }); Value ph2_10254 = ({ const Value t9078[] = {Value(({ double t9081 = (num(({ const Value t9079 = get(q2_10190, NM(789), SITE(5951)); truthy(t9079) ? t9079 : Value(0.05); })) * 1.2); (t9081 + (num(amp_10251) * (0.05 + (0.95 * num(({ const Value t9080[] = {Value((num(f3_10250) - 0.75))}; call(G.sin3_688, undefined, t9080, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t9082[] = {Value((num(f3_10250) - 0.9))}; call(G.sin3_688, undefined, t9082, uint32_t(1)); }))))), flare_10222}; call(G.mix_26, undefined, t9078, uint32_t(3)); }); Value S110_10255 = ({ double t9083 = (num(a2_10218) * 0.5); f632(Value(t9083), Value((num(b_10219) * 0.45)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value S210_10256 = ({ double t9084 = ((-num(a2_10218)) * 0.5); f632(Value(t9084), Value((num(b_10219) * 0.3)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value F6_10257 = ({ double t9085 = ((-num(a2_10218)) * 1.12); f632(Value(t9085), Value((num(b_10219) * 0.1)), bx2_10216, ct_10225, st4_10226, by2_10223); });


if (less(w_10202, Value(0.02), 1)) {
(void)f636(true, L2_10249, rise_10252, S110_10255, a2_10218, flare_10222, ph1_10253, ph2_10254, w_10202, b_10219, F6_10257, q2_10190, S210_10256, c2_10184, near11_10198, back4_10211, fine_10197, tipc_10212, lw_10200, al_10240, line8_10201, o_10189);
}
(void)f635(true, lx2_10242, bx2_10216, b_10219, H5_10193, legs_10228, q2_10190, a2_10218, heel_10243, by2_10223, hipY_10246, step3_10204, o_10189, crouch_10221, LEG_10247, c2_10184, lt_10244, chick_10192, m3_10191, fine_10197, ct_10225, st4_10226);
(void)f637(q2_10190, flare_10222, fly3_10203, a2_10218, b_10219, w_10202, tilt2_10224, c2_10184, name_10185, base9_10210, tipc_10212, back4_10211, near11_10198, lw_10200, bx2_10216, ct_10225, st4_10226, by2_10223, fine_10197, al_10240, line8_10201);
(void)f635(false, lx2_10242, bx2_10216, b_10219, H5_10193, legs_10228, q2_10190, a2_10218, heel_10243, by2_10223, hipY_10246, step3_10204, o_10189, crouch_10221, LEG_10247, c2_10184, lt_10244, chick_10192, m3_10191, fine_10197, ct_10225, st4_10226);
Value N1_10260 = ({ double t9086 = (num(a2_10218) * 0.62); f632(Value(t9086), Value((num(b_10219) * 0.28)), bx2_10216, ct_10225, st4_10226, by2_10223); }); double hr_10261 = ({ Value t9087 = element(get(q2_10190, NM(155), SITE(5952)), 2.0); (num(t9087) * (truthy(chick_10192) ? 1.25 : 1.0)); }); Value ends4_10262 = listed({Value((num(hx7_10234) - ((hr_10261 * 0.3) * turned3_10239))), Value((num(hy2_10235) - (hr_10261 * 0.35)))});
(void)({ const Value t9088 = c2_10184; invoke(t9088, NM(132), SITE(5953), nullptr, uint32_t(0)); });
(void)f640(a2_10218, b_10219, c2_10184, bx2_10216, ct_10225, st4_10226, by2_10223);
(void)f638(q2_10190, eat_10229, fly3_10203, N1_10260, ends4_10262, H5_10193, c2_10184, a2_10218, b_10219, bx2_10216, ct_10225, st4_10226, by2_10223);
(void)({ const Value t9089 = c2_10184; ({ const Value t9090[] = {add(hx7_10234, Value(hr_10261)), hy2_10235}; invoke(t9089, NM(139), SITE(5954), t9090, uint32_t(2)); }); });
(void)({ const Value t9091 = c2_10184; ({ const Value t9092[] = {hx7_10234, hy2_10235, Value(hr_10261), Value(0.0), Value(G.TAU15_687)}; invoke(t9091, NM(146), SITE(5955), t9092, uint32_t(5)); }); });
(void)f634(2.0, fine_10197, al_10240, c2_10184, line8_10201, lw_10200);
(void)({ const Value t9093 = c2_10184; invoke(t9093, NM(132), SITE(5956), nullptr, uint32_t(0)); });
(void)f640(a2_10218, b_10219, c2_10184, bx2_10216, ct_10225, st4_10226, by2_10223);
(void)({ const Value t9094 = breast_10214; set(c2_10184, NM(49), t9094, SITE(5957)); t9094; });
(void)({ const Value t9095 = c2_10184; invoke(t9095, NM(134), SITE(5958), nullptr, uint32_t(0)); });
(void)({ const Value t9096 = c2_10184; invoke(t9096, NM(132), SITE(5959), nullptr, uint32_t(0)); });
(void)f638(q2_10190, eat_10229, fly3_10203, N1_10260, ends4_10262, H5_10193, c2_10184, a2_10218, b_10219, bx2_10216, ct_10225, st4_10226, by2_10223);
(void)({ const Value t9098 = (truthy(get(q2_10190, NM(630), SITE(5961))) ? headc_10213 : (truthy(({ const Value t9097 = get(q2_10190, NM(790), SITE(5960)); truthy(t9097) ? t9097 : element(C3_10208, 4.0); })) ? headc_10213 : base9_10210)); set(c2_10184, NM(49), t9098, SITE(5962)); t9098; });
(void)({ const Value t9099 = c2_10184; invoke(t9099, NM(134), SITE(5963), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9100 = get(q2_10190, NM(630), SITE(5964)); !truthy(t9100) ? t9100 : Value(fine_10197); }))) {
{
(void)({ const Value t9101 = c2_10184; invoke(t9101, NM(132), SITE(5965), nullptr, uint32_t(0)); });
Value p_10335 = ({ double t9102 = (num(a2_10218) * 0.72); f632(Value(t9102), Value((num(b_10219) * 0.5)), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const Value t9103 = c2_10184; ({ const Value t9104[] = {element(p_10335, 0.0), element(p_10335, 1.0), Value((num(b_10219) * 0.42)), Value((num(b_10219) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU15_687)}; invoke(t9103, NM(133), SITE(5966), t9104, uint32_t(7)); }); });
(void)({ const Value t9106 = (truthy(get(q2_10190, NM(714), SITE(5967))) ? base9_10210 : ({ const Value t9105[] = {back4_10211, TX(522), Value(0.15)}; call(G.blend2_702, undefined, t9105, uint32_t(3)); })); set(c2_10184, NM(49), t9106, SITE(5968)); t9106; });
(void)({ const Value t9107 = c2_10184; invoke(t9107, NM(134), SITE(5969), nullptr, uint32_t(0)); });
}
}
if (fine_10197) {
{
Value G14_10336 = ({ const Value t9108 = c2_10184; ({ const Value t9109[] = {Value(0.0), add(Value(by2_10223), b_10219), Value(0.0), Value((by2_10223 - num(b_10219)))}; invoke(t9108, NM(225), SITE(5970), t9109, uint32_t(4)); }); });
(void)({ const Value t9110 = G14_10336; ({ const Value t9111[] = {Value(0.0), TX(514)}; invoke(t9110, NM(226), SITE(5971), t9111, uint32_t(2)); }); });
(void)({ const Value t9112 = G14_10336; ({ const Value t9113[] = {Value(0.5), TX(444)}; invoke(t9112, NM(226), SITE(5972), t9113, uint32_t(2)); }); });
(void)({ const Value t9114 = G14_10336; ({ const Value t9115[] = {Value(1.0), TX(445)}; invoke(t9114, NM(226), SITE(5973), t9115, uint32_t(2)); }); });
(void)({ const Value t9116 = c2_10184; invoke(t9116, NM(132), SITE(5974), nullptr, uint32_t(0)); });
(void)f640(a2_10218, b_10219, c2_10184, bx2_10216, ct_10225, st4_10226, by2_10223);
(void)({ const Value t9117 = G14_10336; set(c2_10184, NM(49), t9117, SITE(5975)); t9117; });
(void)({ const Value t9118 = c2_10184; invoke(t9118, NM(134), SITE(5976), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9119 = get(q2_10190, NM(714), SITE(5977)); !truthy(t9119) ? t9119 : Value(!truthy(w_10202)); }))) {
{
(void)({ const Value t9120 = c2_10184; invoke(t9120, NM(132), SITE(5978), nullptr, uint32_t(0)); });
(void)({ const Value t9121 = c2_10184; ({ const Value t9122[] = {add(element(N1_10260, 0.0), Value(0.05)), add(element(N1_10260, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU15_687)}; invoke(t9121, NM(133), SITE(5979), t9122, uint32_t(7)); }); });
(void)({ const Value t9123 = f631(TX(523), o_10189); set(c2_10184, NM(49), t9123, SITE(5980)); t9123; });
(void)({ const Value t9124 = c2_10184; invoke(t9124, NM(134), SITE(5981), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_10202, Value(0.45), 0)) {
{
double k_10337 = (1.0 - (num(w_10202) / 0.45)); Value s1_10338 = ({ double t9125 = (num(a2_10218) * 0.55); f632(Value(t9125), Value((num(b_10219) * 0.35)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value e_10339 = ({ double t9126 = ((-num(a2_10218)) * 1.18); f632(Value(t9126), Value(((-num(b_10219)) * 0.02)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value lo_10340 = ({ double t9127 = ((-num(a2_10218)) * 0.1); f632(Value(t9127), Value(((-num(b_10219)) * 0.62)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value hi_10341 = ({ double t9128 = ((-num(a2_10218)) * 0.1); f632(Value(t9128), Value((num(b_10219) * 0.98)), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const double t9129 = (num(al_10240) * k_10337); set(c2_10184, NM(151), Value(t9129), SITE(5982)); t9129; });
(void)({ const Value t9130 = c2_10184; invoke(t9130, NM(132), SITE(5983), nullptr, uint32_t(0)); });
(void)({ const Value t9131 = c2_10184; ({ Arr* t9132 = array(1); spread(t9132, s1_10338); const Value t9132r = invoke(t9131, NM(139), SITE(5984), t9132->a, uint32_t(t9132->n)); keep(t9132); t9132r; }); });
(void)({ const Value t9133[] = {c2_10184, element(hi_10341, 0.0), element(hi_10341, 1.0), e_10339}; call(G.curveTo_738, undefined, t9133, uint32_t(4)); });
(void)({ const Value t9134[] = {c2_10184, element(lo_10340, 0.0), element(lo_10340, 1.0), s1_10338}; call(G.curveTo_738, undefined, t9134, uint32_t(4)); });
(void)({ const Value t9135 = c2_10184; invoke(t9135, NM(137), SITE(5985), nullptr, uint32_t(0)); });
(void)({ const Value t9136 = back4_10211; set(c2_10184, NM(49), t9136, SITE(5986)); t9136; });
(void)({ const Value t9137 = c2_10184; invoke(t9137, NM(134), SITE(5987), nullptr, uint32_t(0)); });
if (fine_10197) {
{
(void)({ const Value t9138 = c2_10184; invoke(t9138, NM(54), SITE(5988), nullptr, uint32_t(0)); });
(void)({ const Value t9139 = c2_10184; invoke(t9139, NM(254), SITE(5989), nullptr, uint32_t(0)); });
Value d_10342 = f632(Value(((-num(a2_10218)) * 0.55)), Value(0.0), bx2_10216, ct_10225, st4_10226, by2_10223);
(void)({ const Value t9140 = c2_10184; invoke(t9140, NM(132), SITE(5990), nullptr, uint32_t(0)); });
(void)({ const Value t9141 = c2_10184; ({ Arr* t9142 = array(1); spread(t9142, d_10342); const Value t9142r = invoke(t9141, NM(139), SITE(5991), t9142->a, uint32_t(t9142->n)); keep(t9142); t9142r; }); });
(void)({ const Value t9143 = c2_10184; ({ Arr* t9144 = array(1); spread(t9144, ({ double t9145 = ((-num(a2_10218)) * 1.3); f632(Value(t9145), Value((num(b_10219) * 0.7)), bx2_10216, ct_10225, st4_10226, by2_10223); })); const Value t9144r = invoke(t9143, NM(138), SITE(5992), t9144->a, uint32_t(t9144->n)); keep(t9144); t9144r; }); });
(void)({ const Value t9146 = c2_10184; ({ Arr* t9147 = array(1); spread(t9147, ({ double t9148 = ((-num(a2_10218)) * 1.3); f632(Value(t9148), Value(((-num(b_10219)) * 0.7)), bx2_10216, ct_10225, st4_10226, by2_10223); })); const Value t9147r = invoke(t9146, NM(138), SITE(5993), t9147->a, uint32_t(t9147->n)); keep(t9147); t9147r; }); });
(void)({ const Value t9149 = c2_10184; invoke(t9149, NM(137), SITE(5994), nullptr, uint32_t(0)); });
(void)({ const Value t9150 = tipc_10212; set(c2_10184, NM(49), t9150, SITE(5995)); t9150; });
(void)({ const Value t9151 = c2_10184; invoke(t9151, NM(134), SITE(5996), nullptr, uint32_t(0)); });
if (near11_10198) {
{
(void)({ const Value t9152 = TX(524); set(c2_10184, NM(131), t9152, SITE(5997)); t9152; });
(void)({ const double t9153 = lw_10200; set(c2_10184, NM(135), Value(t9153), SITE(5998)); t9153; });
(void)({ const Value t9154 = c2_10184; invoke(t9154, NM(132), SITE(5999), nullptr, uint32_t(0)); });
for (Walk t9155(listed({Value(0.42), Value(0.12), Value((-0.16))})); t9155.next();) { Value v_10343 = t9155.now();
{
Value p_10344 = ({ double t9156 = (num(a2_10218) * 0.3); f632(Value(t9156), Value((num(b_10219) * num(v_10343))), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value r_10345 = ({ double t9157 = ((-num(a2_10218)) * 0.3); f632(Value(t9157), Value((num(b_10219) * (num(v_10343) - 0.12))), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value z_10346 = ({ double t9158 = ((-num(a2_10218)) * 1.05); f632(Value(t9158), Value((num(b_10219) * ((num(v_10343) * 0.25) - 0.02))), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const Value t9159 = c2_10184; ({ Arr* t9160 = array(1); spread(t9160, p_10344); const Value t9160r = invoke(t9159, NM(139), SITE(6000), t9160->a, uint32_t(t9160->n)); keep(t9160); t9160r; }); });
(void)({ const Value t9161[] = {c2_10184, element(r_10345, 0.0), element(r_10345, 1.0), z_10346}; call(G.curveTo_738, undefined, t9161, uint32_t(4)); });
}
}
(void)({ const Value t9162 = c2_10184; invoke(t9162, NM(136), SITE(6001), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9163 = c2_10184; invoke(t9163, NM(61), SITE(6002), nullptr, uint32_t(0)); });
(void)f634(0.9, fine_10197, al_10240, c2_10184, line8_10201, lw_10200);
}
}
(void)({ const Value t9164 = al_10240; set(c2_10184, NM(151), t9164, SITE(6003)); t9164; });
}
}
if (truthy(({ const Value t9165 = get(q2_10190, NM(791), SITE(6004)); !truthy(t9165) ? t9165 : Value(near11_10198); }))) {
{
(void)({ const Value t9166 = TX(525); set(c2_10184, NM(49), t9166, SITE(6005)); t9166; });
(void)({ const Value t9167 = c2_10184; invoke(t9167, NM(132), SITE(6006), nullptr, uint32_t(0)); });
{ double i_10347 = 0.0;
for (; (i_10347 < 34.0); (i_10347 = (i_10347 + 1.0))) {
{
Value p_10348 = ({ double t9171 = (num(a2_10218) * ((-0.85) + (1.5 * num(({ const Value t9169[] = {Value(3.0), Value(i_10347)}; call(G.hash_29, undefined, t9169, uint32_t(2)); }))))); f632(Value(t9171), Value((num(b_10219) * ((-0.7) + (1.4 * num(({ const Value t9170[] = {Value(4.0), Value(i_10347)}; call(G.hash_29, undefined, t9170, uint32_t(2)); })))))), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const Value t9172 = c2_10184; ({ const Value t9173[] = {add(element(p_10348, 0.0), Value(0.007)), element(p_10348, 1.0)}; invoke(t9172, NM(139), SITE(6007), t9173, uint32_t(2)); }); });
(void)({ const Value t9174 = c2_10184; ({ const Value t9175[] = {element(p_10348, 0.0), element(p_10348, 1.0), Value(0.007), Value(0.0), Value(G.TAU15_687)}; invoke(t9174, NM(146), SITE(6008), t9175, uint32_t(5)); }); });
}
} }
(void)({ const Value t9176 = c2_10184; invoke(t9176, NM(134), SITE(6009), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9178 = ({ const Value t9177 = get(q2_10190, NM(792), SITE(6010)); truthy(t9177) ? t9177 : get(q2_10190, NM(768), SITE(6011)); }); !truthy(t9178) ? t9178 : Value(near11_10198); }))) {
{
(void)({ const Value t9179 = TX(526); set(c2_10184, NM(131), t9179, SITE(6012)); t9179; });
(void)({ const double t9180 = 0.008; set(c2_10184, NM(135), Value(t9180), SITE(6013)); t9180; });
(void)({ const Value t9181 = c2_10184; invoke(t9181, NM(132), SITE(6014), nullptr, uint32_t(0)); });
{ double i_10349 = 0.0;
for (; (i_10349 < 12.0); (i_10349 = (i_10349 + 1.0))) {
{
Value p_10350 = ({ double t9185 = (num(a2_10218) * ((-0.6) + (1.1 * num(({ const Value t9183[] = {Value(3.0), Value(i_10349)}; call(G.hash_29, undefined, t9183, uint32_t(2)); }))))); f632(Value(t9185), Value((num(b_10219) * ((-0.3) + (0.8 * num(({ const Value t9184[] = {Value(4.0), Value(i_10349)}; call(G.hash_29, undefined, t9184, uint32_t(2)); })))))), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const Value t9186 = c2_10184; ({ const Value t9187[] = {element(p_10350, 0.0), element(p_10350, 1.0)}; invoke(t9186, NM(139), SITE(6015), t9187, uint32_t(2)); }); });
(void)({ const Value t9188 = c2_10184; ({ const Value t9189[] = {Value((num(element(p_10350, 0.0)) - 0.02)), Value((num(element(p_10350, 1.0)) - 0.004))}; invoke(t9188, NM(138), SITE(6016), t9189, uint32_t(2)); }); });
}
} }
(void)({ const Value t9190 = c2_10184; invoke(t9190, NM(136), SITE(6017), nullptr, uint32_t(0)); });
}
}
Value hd_10265 = ha_10236;
(void)({ const Value t9191 = c2_10184; invoke(t9191, NM(54), SITE(6018), nullptr, uint32_t(0)); });
(void)({ const Value t9192 = c2_10184; ({ const Value t9193[] = {hx7_10234, hy2_10235}; invoke(t9192, NM(153), SITE(6019), t9193, uint32_t(2)); }); });
(void)({ const Value t9194 = c2_10184; ({ const Value t9195[] = {Value(turned3_10239), Value(1.0)}; invoke(t9194, NM(128), SITE(6020), t9195, uint32_t(2)); }); });
(void)({ const Value t9196 = c2_10184; ({ const Value t9197[] = {hd_10265}; invoke(t9196, NM(526), SITE(6021), t9197, uint32_t(1)); }); });
const Value t9198 = listOf(get(q2_10190, NM(786), SITE(6022))); Value bl0_10266 = element(t9198, 0.0); Value bh_10267 = element(t9198, 1.0); Value bk_10268 = element(t9198, 2.0); Value bc_10269 = element(t9198, 3.0); Value bl_10270 = (truthy(chick_10192) ? Value((num(bl0_10266) * 1.4)) : bl0_10266); Value BC_10271 = (truthy(suit2_10206) ? ({ const Value t9199[] = {f631(bc_10269, o_10189), TX(527), Value(0.1)}; call(G.blend2_702, undefined, t9199, uint32_t(3)); }) : (truthy(chick_10192) ? TX(528) : f631(bc_10269, o_10189))); double X02_10272 = (hr_10261 * 0.72);
(void)({ const Value t9200 = c2_10184; invoke(t9200, NM(132), SITE(6023), nullptr, uint32_t(0)); });
if (equal(bk_10268, TX(529))) {
{
(void)({ const Value t9201 = c2_10184; ({ const Value t9202[] = {Value(X02_10272), Value((num(bh_10267) * 0.7))}; invoke(t9201, NM(139), SITE(6024), t9202, uint32_t(2)); }); });
(void)({ const Value t9203 = c2_10184; ({ const Value t9204[] = {add(Value(X02_10272), bl_10270), Value(((-num(bh_10267)) * 0.15))}; invoke(t9203, NM(138), SITE(6025), t9204, uint32_t(2)); }); });
(void)({ const Value t9205 = c2_10184; ({ const Value t9206[] = {Value(X02_10272), Value(((-num(bh_10267)) * 0.7))}; invoke(t9205, NM(138), SITE(6026), t9206, uint32_t(2)); }); });
}
}
if (equal(bk_10268, TX(530))) {
{
(void)({ const Value t9207 = c2_10184; ({ const Value t9208[] = {Value(X02_10272), Value((num(bh_10267) * 0.5))}; invoke(t9207, NM(139), SITE(6027), t9208, uint32_t(2)); }); });
(void)({ const Value t9209 = c2_10184; ({ const Value t9210[] = {Value((X02_10272 + (num(bl_10270) * 0.8))), Value((num(bh_10267) * 0.55)), add(Value(X02_10272), bl_10270), Value(((-num(bh_10267)) * 0.35))}; invoke(t9209, NM(322), SITE(6028), t9210, uint32_t(4)); }); });
(void)({ const Value t9211 = c2_10184; ({ const Value t9212[] = {Value((X02_10272 + (num(bl_10270) * 0.8))), Value(((-num(bh_10267)) * 0.4))}; invoke(t9211, NM(138), SITE(6029), t9212, uint32_t(2)); }); });
(void)({ const Value t9213 = c2_10184; ({ const Value t9214[] = {Value((X02_10272 + (num(bl_10270) * 0.7))), Value(((-num(bh_10267)) * 0.7))}; invoke(t9213, NM(138), SITE(6030), t9214, uint32_t(2)); }); });
(void)({ const Value t9215 = c2_10184; ({ const Value t9216[] = {Value(X02_10272), Value(((-num(bh_10267)) * 0.5))}; invoke(t9215, NM(138), SITE(6031), t9216, uint32_t(2)); }); });
}
}
if (equal(bk_10268, TX(460))) {
{
(void)({ const Value t9217 = c2_10184; ({ const Value t9218[] = {Value((X02_10272 * 0.8)), Value((num(bh_10267) * 0.75))}; invoke(t9217, NM(139), SITE(6032), t9218, uint32_t(2)); }); });
(void)({ const Value t9219 = c2_10184; ({ const Value t9220[] = {Value((X02_10272 + (num(bl_10270) * 1.1))), Value((num(bh_10267) * 0.8)), Value((X02_10272 + (num(bl_10270) * 0.85))), Value(((-num(bh_10267)) * 0.95))}; invoke(t9219, NM(322), SITE(6033), t9220, uint32_t(4)); }); });
(void)({ const Value t9221 = c2_10184; ({ const Value t9222[] = {Value((X02_10272 + (num(bl_10270) * 0.5))), Value(((-num(bh_10267)) * 0.3))}; invoke(t9221, NM(138), SITE(6034), t9222, uint32_t(2)); }); });
(void)({ const Value t9223 = c2_10184; ({ const Value t9224[] = {Value((X02_10272 * 0.8)), Value(((-num(bh_10267)) * 0.6))}; invoke(t9223, NM(138), SITE(6035), t9224, uint32_t(2)); }); });
}
}
if (equal(bk_10268, TX(531))) {
{
(void)({ const Value t9225 = c2_10184; ({ const Value t9226[] = {Value(X02_10272), Value((num(bh_10267) * 0.6))}; invoke(t9225, NM(139), SITE(6036), t9226, uint32_t(2)); }); });
(void)({ const Value t9227 = c2_10184; ({ const Value t9228[] = {add(Value(X02_10272), bl_10270), Value(((-num(bh_10267)) * 0.3))}; invoke(t9227, NM(138), SITE(6037), t9228, uint32_t(2)); }); });
(void)({ const Value t9229 = c2_10184; ({ const Value t9230[] = {Value(X02_10272), Value(((-num(bh_10267)) * 0.6))}; invoke(t9229, NM(138), SITE(6038), t9230, uint32_t(2)); }); });
}
}
if (equal(bk_10268, TX(532))) {
{
(void)({ const Value t9231 = c2_10184; ({ const Value t9232[] = {Value((X02_10272 * 0.9)), Value((num(bh_10267) * 0.7))}; invoke(t9231, NM(139), SITE(6039), t9232, uint32_t(2)); }); });
(void)({ const Value t9233 = c2_10184; ({ const Value t9234[] = {Value((X02_10272 + (num(bl_10270) * 0.7))), Value((num(bh_10267) * 0.8)), add(Value(X02_10272), bl_10270), Value(((-num(bl_10270)) * 0.42))}; invoke(t9233, NM(322), SITE(6040), t9234, uint32_t(4)); }); });
(void)({ const Value t9235 = c2_10184; ({ const Value t9236[] = {Value((X02_10272 + (num(bl_10270) * 0.5))), Value(((-num(bh_10267)) * 0.4)), Value((X02_10272 * 0.9)), Value(((-num(bh_10267)) * 0.7))}; invoke(t9235, NM(322), SITE(6041), t9236, uint32_t(4)); }); });
}
}
if (equal(bk_10268, TX(144))) {
{
(void)({ const Value t9237 = c2_10184; ({ const Value t9238[] = {Value((X02_10272 * 0.85)), Value((num(bh_10267) * 0.75))}; invoke(t9237, NM(139), SITE(6042), t9238, uint32_t(2)); }); });
(void)({ const Value t9239 = c2_10184; ({ const Value t9240[] = {Value((X02_10272 + (num(bl_10270) * 0.4))), Value(((-num(bh_10267)) * 0.05)), add(Value(X02_10272), bl_10270), Value((num(bh_10267) * 0.02))}; invoke(t9239, NM(322), SITE(6043), t9240, uint32_t(4)); }); });
(void)({ const Value t9241 = c2_10184; ({ const Value t9242[] = {Value((X02_10272 + (num(bl_10270) * 1.12))), Value(((-num(bh_10267)) * 0.4)), Value((X02_10272 + (num(bl_10270) * 0.9))), Value(((-num(bh_10267)) * 0.5))}; invoke(t9241, NM(322), SITE(6044), t9242, uint32_t(4)); }); });
(void)({ const Value t9243 = c2_10184; ({ const Value t9244[] = {Value((X02_10272 * 0.85)), Value(((-num(bh_10267)) * 0.65))}; invoke(t9243, NM(138), SITE(6045), t9244, uint32_t(2)); }); });
}
}
if (equal(bk_10268, TX(533))) {
{
double d_10351 = (((-0.62) * (1.0 - num(fly3_10203))) - 0.18);
(void)({ const Value t9245 = c2_10184; ({ const Value t9246[] = {Value((d_10351 * (truthy(eat_10229) ? 0.3 : 1.0)))}; invoke(t9245, NM(526), SITE(6046), t9246, uint32_t(1)); }); });
(void)({ const Value t9247 = c2_10184; ({ const Value t9248[] = {Value((X02_10272 * 0.6)), Value((num(bh_10267) * 0.5))}; invoke(t9247, NM(139), SITE(6047), t9248, uint32_t(2)); }); });
(void)({ const Value t9249 = c2_10184; ({ const Value t9250[] = {add(Value(X02_10272), bl_10270), Value((num(bh_10267) * 0.1))}; invoke(t9249, NM(138), SITE(6048), t9250, uint32_t(2)); }); });
(void)({ const Value t9251 = c2_10184; ({ const Value t9252[] = {Value((X02_10272 + (num(bl_10270) * 1.02))), Value(((-num(bh_10267)) * 0.3))}; invoke(t9251, NM(138), SITE(6049), t9252, uint32_t(2)); }); });
(void)({ const Value t9253 = c2_10184; ({ const Value t9254[] = {Value((X02_10272 + (num(bl_10270) * 0.35))), Value(((-num(bh_10267)) * 1.5)), Value((X02_10272 * 0.4)), Value(((-num(bh_10267)) * 0.9))}; invoke(t9253, NM(322), SITE(6050), t9254, uint32_t(4)); }); });
}
}
(void)({ const Value t9255 = c2_10184; invoke(t9255, NM(137), SITE(6051), nullptr, uint32_t(0)); });
(void)f634(1.7, fine_10197, al_10240, c2_10184, line8_10201, lw_10200);
(void)({ const Value t9256 = BC_10271; set(c2_10184, NM(49), t9256, SITE(6052)); t9256; });
(void)({ const Value t9257 = c2_10184; invoke(t9257, NM(134), SITE(6053), nullptr, uint32_t(0)); });
if ((near11_10198 && !equal(bk_10268, TX(529)))) {
{
(void)({ const Value t9258 = c2_10184; invoke(t9258, NM(132), SITE(6054), nullptr, uint32_t(0)); });
(void)({ const Value t9259 = c2_10184; ({ const Value t9260[] = {Value(X02_10272), Value(((-num(bh_10267)) * 0.05))}; invoke(t9259, NM(139), SITE(6055), t9260, uint32_t(2)); }); });
if (equal(bk_10268, TX(532))) {
(void)({ const Value t9261 = c2_10184; ({ const Value t9262[] = {Value((X02_10272 + (num(bl_10270) * 0.6))), Value((num(bh_10267) * 0.15)), Value((X02_10272 + (num(bl_10270) * 0.95))), Value(((-num(bl_10270)) * 0.36))}; invoke(t9261, NM(322), SITE(6056), t9262, uint32_t(4)); }); });
} else {
(void)({ const Value t9263 = c2_10184; ({ const Value t9264[] = {Value((X02_10272 + (num(bl_10270) * 0.9))), Value(((-num(bh_10267)) * 0.2))}; invoke(t9263, NM(138), SITE(6057), t9264, uint32_t(2)); }); });
}
(void)({ const Value t9265 = TX(534); set(c2_10184, NM(131), t9265, SITE(6058)); t9265; });
(void)({ const double t9266 = (lw_10200 * 0.9); set(c2_10184, NM(135), Value(t9266), SITE(6059)); t9266; });
(void)({ const Value t9267 = c2_10184; invoke(t9267, NM(136), SITE(6060), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_10268, TX(530)) && near11_10198)) {
{
(void)({ const Value t9268 = c2_10184; invoke(t9268, NM(132), SITE(6061), nullptr, uint32_t(0)); });
(void)({ const Value t9269 = c2_10184; ({ const Value t9270[] = {Value((X02_10272 + (num(bl_10270) * 0.74))), Value(((-num(bh_10267)) * 0.4)), Value((num(bh_10267) * 0.22)), Value(0.0), Value(G.TAU15_687)}; invoke(t9269, NM(146), SITE(6062), t9270, uint32_t(5)); }); });
(void)({ const Value t9271 = f631(TX(535), o_10189); set(c2_10184, NM(49), t9271, SITE(6063)); t9271; });
(void)({ const Value t9272 = c2_10184; invoke(t9272, NM(134), SITE(6064), nullptr, uint32_t(0)); });
}
}
if (equal(bk_10268, TX(533))) {
(void)({ const Value t9273 = c2_10184; ({ const Value t9274[] = {Value(({ double t9275 = (-(((-0.62) * (1.0 - num(fly3_10203))) - 0.18)); (t9275 * (truthy(eat_10229) ? 0.3 : 1.0)); }))}; invoke(t9273, NM(526), SITE(6065), t9274, uint32_t(1)); }); });
}
(void)({ const Value t9276 = c2_10184; invoke(t9276, NM(132), SITE(6066), nullptr, uint32_t(0)); });
(void)({ const Value t9277 = c2_10184; ({ const Value t9278[] = {Value(((-hr_10261) * 0.05)), Value(0.0), Value((hr_10261 * 1.06)), Value((hr_10261 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9277, NM(133), SITE(6067), t9278, uint32_t(7)); }); });
(void)({ const Value t9279 = headc_10213; set(c2_10184, NM(49), t9279, SITE(6068)); t9279; });
(void)({ const Value t9280 = c2_10184; invoke(t9280, NM(134), SITE(6069), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9281 = get(q2_10190, NM(613), SITE(6070)); !truthy(t9281) ? t9281 : Value(near11_10198); }))) {
{
(void)({ const Value t9282 = c2_10184; invoke(t9282, NM(132), SITE(6071), nullptr, uint32_t(0)); });
(void)({ const Value t9283 = c2_10184; ({ const Value t9284[] = {Value((hr_10261 * 0.35)), Value(((-hr_10261) * 0.05)), Value((hr_10261 * 0.5)), Value((hr_10261 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9283, NM(133), SITE(6072), t9284, uint32_t(7)); }); });
(void)({ const Value t9285 = f631(TX(536), o_10189); set(c2_10184, NM(49), t9285, SITE(6073)); t9285; });
(void)({ const Value t9286 = c2_10184; invoke(t9286, NM(134), SITE(6074), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10190, NM(565), SITE(6075)))) {
{
(void)({ const Value t9287 = c2_10184; invoke(t9287, NM(132), SITE(6076), nullptr, uint32_t(0)); });
(void)({ const Value t9288 = c2_10184; ({ const Value t9289[] = {Value((hr_10261 * 0.25)), Value((hr_10261 * 0.5)), Value((hr_10261 * 0.75)), Value((hr_10261 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU15_687)}; invoke(t9288, NM(133), SITE(6077), t9289, uint32_t(7)); }); });
(void)({ const Value t9290 = f631(get(q2_10190, NM(565), SITE(6078)), o_10189); set(c2_10184, NM(49), t9290, SITE(6079)); t9290; });
(void)({ const Value t9291 = c2_10184; invoke(t9291, NM(134), SITE(6080), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9293 = ({ const Value t9292 = get(q2_10190, NM(779), SITE(6081)); !truthy(t9292) ? t9292 : Value(!truthy(chick_10192)); }); !truthy(t9293) ? t9293 : Value(fine_10197); }))) {
{
bool rooster2_10352 = less(sexy_10205, Value(0.25), 0); double z_10353 = (rooster2_10352 ? 1.5 : 0.85);
(void)({ const Value t9294 = f631(TX(537), o_10189); set(c2_10184, NM(49), t9294, SITE(6082)); t9294; });
(void)({ const Value t9295 = c2_10184; invoke(t9295, NM(132), SITE(6083), nullptr, uint32_t(0)); });
for (Walk t9296(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t9296.next();) { const Value t9297 = listOf(t9296.now()); Value X_10354 = element(t9297, 0.0); Value Y_10355 = element(t9297, 1.0); Value r_10356 = element(t9297, 2.0);
{
(void)({ const Value t9298 = c2_10184; ({ const Value t9299[] = {Value(({ double t9300 = (num(X_10354) * hr_10261); (t9300 + ((num(r_10356) * hr_10261) * z_10353)); })), Value(((num(Y_10355) * hr_10261) * (0.9 + (z_10353 * 0.1))))}; invoke(t9298, NM(139), SITE(6084), t9299, uint32_t(2)); }); });
(void)({ const Value t9301 = c2_10184; ({ const Value t9302[] = {Value((num(X_10354) * hr_10261)), Value(((num(Y_10355) * hr_10261) * (0.9 + (z_10353 * 0.1)))), Value(((num(r_10356) * hr_10261) * z_10353)), Value(0.0), Value(G.TAU15_687)}; invoke(t9301, NM(146), SITE(6085), t9302, uint32_t(5)); }); });
}
}
(void)({ const Value t9303 = c2_10184; ({ const Value t9304[] = {Value((hr_10261 * 0.85)), Value(((-hr_10261) * 0.85)), Value(((hr_10261 * 0.28) * z_10353)), Value(((hr_10261 * 0.45) * z_10353)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9303, NM(133), SITE(6086), t9304, uint32_t(7)); }); });
(void)({ const Value t9305 = c2_10184; invoke(t9305, NM(134), SITE(6087), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9306 = get(q2_10190, NM(793), SITE(6088)); !truthy(t9306) ? t9306 : Value(fine_10197); }))) {
{
(void)({ const Value t9307 = f631(TX(538), o_10189); set(c2_10184, NM(49), t9307, SITE(6089)); t9307; });
(void)({ const Value t9308 = c2_10184; invoke(t9308, NM(132), SITE(6090), nullptr, uint32_t(0)); });
(void)({ const Value t9309 = c2_10184; ({ const Value t9310[] = {Value((hr_10261 * 0.5)), Value(((-hr_10261) * 1.1)), Value((hr_10261 * 0.3)), Value((hr_10261 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9309, NM(133), SITE(6091), t9310, uint32_t(7)); }); });
(void)({ const Value t9311 = c2_10184; invoke(t9311, NM(134), SITE(6092), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9312 = get(q2_10190, NM(531), SITE(6093)); !truthy(t9312) ? t9312 : Value(fine_10197); }))) {
{
(void)({ const Value t9313 = c2_10184; invoke(t9313, NM(132), SITE(6094), nullptr, uint32_t(0)); });
(void)({ const Value t9314 = c2_10184; ({ const Value t9315[] = {Value((hr_10261 * 0.3)), Value((hr_10261 * 0.85))}; invoke(t9314, NM(139), SITE(6095), t9315, uint32_t(2)); }); });
(void)({ const Value t9316 = c2_10184; ({ const Value t9317[] = {Value((-hr_10261)), Value((hr_10261 * 1.3)), Value(((-hr_10261) * 2.4)), Value((hr_10261 * (truthy(get(q2_10190, NM(792), SITE(6096))) ? 1.3 : 0.35)))}; invoke(t9316, NM(322), SITE(6097), t9317, uint32_t(4)); }); });
(void)({ const Value t9318 = c2_10184; ({ const Value t9319[] = {Value(((-hr_10261) * 1.2)), Value((hr_10261 * 0.5)), Value(((-hr_10261) * 0.6)), Value((hr_10261 * 0.3))}; invoke(t9318, NM(322), SITE(6098), t9319, uint32_t(4)); }); });
(void)({ const Value t9320 = c2_10184; invoke(t9320, NM(137), SITE(6099), nullptr, uint32_t(0)); });
(void)({ const Value t9321 = (truthy(get(q2_10190, NM(792), SITE(6100))) ? back4_10211 : tipc_10212); set(c2_10184, NM(49), t9321, SITE(6101)); t9321; });
(void)({ const Value t9322 = c2_10184; invoke(t9322, NM(134), SITE(6102), nullptr, uint32_t(0)); });
}
}
if (fine_10197) {
{
double X_10357 = (hr_10261 * 0.32); double Y_10358 = (hr_10261 * 0.18); Value r_10359 = ({ const Value t9323[] = {Value((hr_10261 * (truthy(chick_10192) ? 0.22 : 0.17))), Value((0.55 / m3_10191))}; call(G.max3_691, undefined, t9323, uint32_t(2)); });
if (((Jmod(({ double t9324 = (num(T4_10196) * 0.31); (t9324 + (num(id_10195) * 0.211)); }), 1.0) < 0.025) && near11_10198)) {
{
(void)({ const Value t9325 = c2_10184; invoke(t9325, NM(132), SITE(6103), nullptr, uint32_t(0)); });
(void)({ const Value t9326 = c2_10184; ({ const Value t9327[] = {Value((X_10357 - num(r_10359))), Value(Y_10358)}; invoke(t9326, NM(139), SITE(6104), t9327, uint32_t(2)); }); });
(void)({ const Value t9328 = c2_10184; ({ const Value t9329[] = {add(Value(X_10357), r_10359), Value(Y_10358)}; invoke(t9328, NM(138), SITE(6105), t9329, uint32_t(2)); }); });
(void)({ const Value t9330 = out7_10215; set(c2_10184, NM(131), t9330, SITE(6106)); t9330; });
(void)({ const double t9331 = (num(r_10359) * 0.6); set(c2_10184, NM(135), Value(t9331), SITE(6107)); t9331; });
(void)({ const Value t9332 = c2_10184; invoke(t9332, NM(136), SITE(6108), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_10199) {
{
(void)({ const Value t9333 = c2_10184; invoke(t9333, NM(132), SITE(6109), nullptr, uint32_t(0)); });
(void)({ const Value t9334 = c2_10184; ({ const Value t9335[] = {Value(X_10357), Value(Y_10358), Value((num(r_10359) * 1.45)), Value(0.0), Value(G.TAU15_687)}; invoke(t9334, NM(146), SITE(6110), t9335, uint32_t(5)); }); });
(void)({ const Value t9337 = (truthy(({ const Value t9336 = get(q2_10190, NM(794), SITE(6111)); truthy(t9336) ? t9336 : get(q2_10190, NM(790), SITE(6112)); })) ? f631(TX(539), o_10189) : TX(540)); set(c2_10184, NM(49), t9337, SITE(6113)); t9337; });
(void)({ const Value t9338 = c2_10184; invoke(t9338, NM(134), SITE(6114), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9339 = c2_10184; invoke(t9339, NM(132), SITE(6115), nullptr, uint32_t(0)); });
(void)({ const Value t9340 = c2_10184; ({ const Value t9341[] = {Value(X_10357), Value(Y_10358), r_10359, Value(0.0), Value(G.TAU15_687)}; invoke(t9340, NM(146), SITE(6116), t9341, uint32_t(5)); }); });
(void)({ const Value t9342 = TX(541); set(c2_10184, NM(49), t9342, SITE(6117)); t9342; });
(void)({ const Value t9343 = c2_10184; invoke(t9343, NM(134), SITE(6118), nullptr, uint32_t(0)); });
if (close3_10199) {
{
(void)({ const Value t9344 = c2_10184; invoke(t9344, NM(132), SITE(6119), nullptr, uint32_t(0)); });
(void)({ const Value t9345 = c2_10184; ({ const Value t9346[] = {Value((X_10357 + (num(r_10359) * 0.35))), Value((Y_10358 + (num(r_10359) * 0.35))), Value((num(r_10359) * 0.32)), Value(0.0), Value(G.TAU15_687)}; invoke(t9345, NM(146), SITE(6120), t9346, uint32_t(5)); }); });
(void)({ const Value t9347 = TX(542); set(c2_10184, NM(49), t9347, SITE(6121)); t9347; });
(void)({ const Value t9348 = c2_10184; invoke(t9348, NM(134), SITE(6122), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_10206)) {
{
Value r_10360 = ({ const Value t9349[] = {Value((hr_10261 * 1.6)), Value((num(add(Value(X02_10272), bl_10270)) * 0.8))}; call(G.max3_691, undefined, t9349, uint32_t(2)); });
(void)({ const Value t9350 = c2_10184; invoke(t9350, NM(132), SITE(6123), nullptr, uint32_t(0)); });
(void)({ const Value t9351 = c2_10184; ({ const Value t9352[] = {Value((num(bl_10270) * 0.3)), Value(0.0), r_10360, Value(0.0), Value(G.TAU15_687)}; invoke(t9351, NM(146), SITE(6124), t9352, uint32_t(5)); }); });
(void)({ const Value t9353 = TX(502); set(c2_10184, NM(49), t9353, SITE(6125)); t9353; });
(void)({ const Value t9354 = c2_10184; invoke(t9354, NM(134), SITE(6126), nullptr, uint32_t(0)); });
(void)({ const Value t9355 = TX(310); set(c2_10184, NM(131), t9355, SITE(6127)); t9355; });
(void)({ const Value t9357 = ({ const Value t9356[] = {Value(0.01), Value((0.8 / m3_10191))}; call(G.max3_691, undefined, t9356, uint32_t(2)); }); set(c2_10184, NM(135), t9357, SITE(6128)); t9357; });
(void)({ const Value t9358 = c2_10184; invoke(t9358, NM(136), SITE(6129), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9359 = c2_10184; invoke(t9359, NM(61), SITE(6130), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9360 = suit2_10206; !truthy(t9360) ? t9360 : Value(!truthy(w_10202)); }))) {
{
Value p_10361 = ({ double t9361 = ((-num(a2_10218)) * 0.4); f632(Value(t9361), Value((num(b_10219) * 0.9)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value r_10362 = ({ double t9362 = (num(a2_10218) * 0.15); f632(Value(t9362), Value((num(b_10219) * 1.0)), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ const Value t9363 = c2_10184; invoke(t9363, NM(132), SITE(6131), nullptr, uint32_t(0)); });
(void)({ const Value t9364 = c2_10184; ({ Arr* t9365 = array(1); spread(t9365, p_10361); const Value t9365r = invoke(t9364, NM(139), SITE(6132), t9365->a, uint32_t(t9365->n)); keep(t9365); t9365r; }); });
(void)({ const Value t9366 = c2_10184; ({ Arr* t9367 = array(1); spread(t9367, r_10362); const Value t9367r = invoke(t9366, NM(138), SITE(6133), t9367->a, uint32_t(t9367->n)); keep(t9367); t9367r; }); });
(void)({ const Value t9368 = get(suit2_10206, NM(119), SITE(6134)); set(c2_10184, NM(131), t9368, SITE(6135)); t9368; });
(void)({ const double t9369 = ((0.05 * num(H5_10193)) + 0.01); set(c2_10184, NM(135), Value(t9369), SITE(6136)); t9369; });
(void)({ const Value t9370 = c2_10184; invoke(t9370, NM(136), SITE(6137), nullptr, uint32_t(0)); });
}
}
if (less(w_10202, Value(0.02), 1)) {
(void)f636(false, L2_10249, rise_10252, S110_10255, a2_10218, flare_10222, ph1_10253, ph2_10254, w_10202, b_10219, F6_10257, q2_10190, S210_10256, c2_10184, near11_10198, back4_10211, fine_10197, tipc_10212, lw_10200, al_10240, line8_10201, o_10189);
}
(void)({ const Value t9371 = c2_10184; invoke(t9371, NM(61), SITE(6138), nullptr, uint32_t(0)); });
return undefined;
}
// put5 26494
Value f709(Value V3_10952, double k_10953, Value x_10954, double y_10955, double w_10956, double h4_10957, Value heap5_10919) { Globals& G = *now_; 
return ({ const Value t11714 = element(heap5_10919, Jmod(k_10953, 7.0)); ({ const Value t11715[] = {listed({({ const Value t11716 = V3_10952; ({ const Value t11717[] = {x_10954}; invoke(t11716, NM(76), SITE(7503), t11717, uint32_t(1)); }); }), ({ const Value t11718 = V3_10952; ({ const Value t11719[] = {Value((y_10955 + h4_10957)), x_10954}; invoke(t11718, NM(198), SITE(7504), t11719, uint32_t(2)); }); }), ({ const Value t11720[] = {Value(0.7), Value((w_10956 * num(get(V3_10952, NM(191), SITE(7505)))))}; call(G.max6_857, undefined, t11720, uint32_t(2)); }), Value((h4_10957 * num(get(V3_10952, NM(191), SITE(7506)))))})}; invoke(t11714, NM(5), SITE(7507), t11715, uint32_t(1)); }); });
}
// function 27590
Value w800(const Call& c) { (void)c;   const Value K_11332 = c.fn->held_()[0];  Value q2_11403 = c[0]; 
return ({ const Value t12526 = ({ const Value t12523 = ({ const Value t12521 = q2_11403; !truthy(t12521) ? t12521 : Value(less(element(q2_11403, 2.0), Value(4.4), 3)); }); !truthy(t12523) ? t12523 : ({ Value t12522 = get(K_11332, NM(239), SITE(8056)); element(t12522, element(q2_11403, 0.0)); }); }); !truthy(t12526) ? t12526 : Value(!truthy(({ const Value t12524 = regex(TX(646), ""); ({ const Value t12525[] = {element(q2_11403, 0.0)}; invoke(t12524, NM(186), SITE(8057), t12525, uint32_t(1)); }); }))); });
}
// function 28215
Value w854(const Call& c) { (void)c;     Value a2_11628 = c[0]; 
return ({ const Value t13502 = get(a2_11628, NM(904), SITE(8586)); truthy(t13502) ? t13502 : get(a2_11628, NM(896), SITE(8587)); });
}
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
// function 28667
Value w933(const Call& c) { (void)c;     Value a2_11783 = c[0]; 
return ({ const Value t14455 = a2_11783; ({ const Value t14456[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t14455, NM(892), SITE(9243), t14456, uint32_t(2)); }); });
}
// function 28880
Value w973(const Call& c) { (void)c;     Value a2_11864 = c[0]; 
return ({ const Value t14939 = a2_11864; ({ const Value t14940[] = {TX(712), Value(2.0)}; invoke(t14939, NM(890), SITE(9581), t14940, uint32_t(2)); }); });
}
// function 29617
Value w1076(const Call& c) { (void)c;     Value r_12098 = c[0]; 
return Value(({ const double t16629 = 0.0; set(r_12098, NM(727), Value(t16629), SITE(10694)); t16629; }));
}
// function 29619
Value w1078(const Call& c) { (void)c;     Value r_12100 = c[0]; 
return Value(({ const bool t16632 = true; set(r_12100, NM(896), Value(t16632), SITE(10698)); t16632; }));
}
// function 30095
static Sleeper g1122(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12205 = c.fn->held_()[0]; const Value S37_12193 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17609 = b_12205; ({ const Value t17610[] = {Value((num(element(get(S37_12193, NM(288), SITE(11381)), 0.0)) - 3.0)), get(b_12205, NM(74), SITE(11382)), made(SHAPE(169), {Value(4.0)})}; invoke(t17609, NM(886), SITE(11383), t17610, uint32_t(3)); }); })});
(void)({ const bool t17611 = true; set(b_12205, NM(896), Value(t17611), SITE(11384)); t17611; });
co_return undefined;
}
Value w1122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30287
Value w1145(const Call& c) { (void)c;     Value m3_12249 = c[0]; 
(void)({ const double t18001 = 0.0; set(m3_12249, NM(603), Value(t18001), SITE(11676)); t18001; });
(void)({ const double t18002 = 0.0; set(m3_12249, NM(727), Value(t18002), SITE(11677)); t18002; });
(void)({ const Value t18003 = TX(1018); set(m3_12249, NM(914), t18003, SITE(11678)); t18003; });
return undefined;
}
// function 31442
Value w1281(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12631 = c.fn->held_()[0]; const Value at11_12637 = c.fn->held_()[1];  Value a2_12638 = c[0]; Value i_12639 = c[1]; 
return ({ const Value t20445[] = {S37_12631, a2_12638, add(at11_12637, Value(((num(i_12639) - 1.0) * 0.9))), ({ const Value t20446 = S37_12631; ({ const Value t20447[] = {Value(0.3), Value(0.6)}; invoke(t20446, NM(86), SITE(13213), t20447, uint32_t(2)); }); })}; call(G.leap_5340, undefined, t20445, uint32_t(4)); });
}
// function 33238
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12911 = c[0]; 
const Value t22090 = listOf(({ const Value t22089[] = {S37_12911, TX(699), Value(2.0)}; call(G.group4_949, undefined, t22089, uint32_t(3)); })); Value a2_12912 = element(t22090, 0.0); Value b_12913 = element(t22090, 1.0);
(void)(co_await Each{({ const Value t22091 = S37_12911; ({ const Value t22092[] = {({ const Value t22093 = a2_12912; ({ const Value t22094[] = {Value((num(get(S37_12911, NM(0), SITE(14289))) - 1.2)), get(S37_12911, NM(74), SITE(14290))}; invoke(t22093, NM(886), SITE(14291), t22094, uint32_t(2)); }); }), ({ const Value t22095 = b_12913; ({ const Value t22096[] = {add(get(S37_12911, NM(0), SITE(14292)), Value(1.2)), get(S37_12911, NM(74), SITE(14293))}; invoke(t22095, NM(886), SITE(14294), t22096, uint32_t(2)); }); })}; invoke(t22091, NM(232), SITE(14295), t22092, uint32_t(2)); }); })});
(void)({ const double t22097 = 1.0; set(a2_12912, NM(85), Value(t22097), SITE(14296)); t22097; });
(void)({ const double t22098 = (-1.0); set(b_12913, NM(85), Value(t22098), SITE(14297)); t22098; });
Value q2_12914 = ({ const Value t22099 = S37_12911; ({ const Value t22100[] = {TX(926), add(get(a2_12912, NM(0), SITE(14298)), Value(0.3)), get(S37_12911, NM(74), SITE(14299)), made(SHAPE(235), {Value(1.0)})}; invoke(t22099, NM(895), SITE(14300), t22100, uint32_t(4)); }); });
Value from3_12915 = a2_12912; Value to_12916 = b_12913;
{ double i_12917 = 0.0;
for (; ({ double t22104 = i_12917; less(Value(t22104), ({ const Value t22102 = S37_12911; ({ const Value t22103[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t22102, NM(887), SITE(14301), t22103, uint32_t(3)); }); }), 0); }); (i_12917 = (i_12917 + 1.0))) {
{
(void)(co_await Each{({ const Value t22105 = from3_12915; ({ const Value t22106[] = {TX(916), Value(0.5)}; invoke(t22105, NM(890), SITE(14302), t22106, uint32_t(2)); }); })});
Value x02_12918 = get(q2_12914, NM(0), SITE(14303)); double x12_12919 = ({ Value t22107 = get(to_12916, NM(0), SITE(14304)); (num(t22107) - (0.3 * num(get(from3_12915, NM(85), SITE(14305))))); }); double T4_12920 = 5.4;
double t_12921 = 0.0;
(void)({ const Value t22108 = S37_12911; ({ const Value t22109[] = {({ const Value t22110 = to_12916; ({ const Value t22111[] = {TX(663), Value((T4_12920 - 0.5))}; invoke(t22110, NM(890), SITE(14306), t22111, uint32_t(2)); }); })}; invoke(t22108, NM(283), SITE(14307), t22109, uint32_t(1)); }); });
while ((t_12921 < 1.0)) {
{
(void)(t_12921 = Jmin(1.0, ({ double t22112 = t_12921; (t22112 + (num((co_await Rest{undefined})) / T4_12920)); })));
(void)({ const Value t22114 = add(x02_12918, Value(({ double t22113 = (x12_12919 - num(x02_12918)); (t22113 * t_12921); }))); set(q2_12914, NM(0), t22114, SITE(14308)); t22114; });
(void)({ const double t22116 = (1.0 + ({ double t22115 = ((((1.62 / 2.0) * T4_12920) * T4_12920) * t_12921); (t22115 * (1.0 - t_12921)); })); set(q2_12914, NM(603), Value(t22116), SITE(14309)); t22116; });
}
}
(void)(co_await Each{({ const Value t22117 = to_12916; ({ const Value t22118[] = {TX(1013), Value(0.6)}; invoke(t22117, NM(890), SITE(14310), t22118, uint32_t(2)); }); })});
(void)({ const Value t22119 = listed({to_12916, from3_12915}); const Value t22120 = listOf(t22119); from3_12915 = element(t22120, 0.0); to_12916 = element(t22120, 1.0); t22119; });
}
} }
(void)({ const bool t22121 = true; set(q2_12914, NM(896), Value(t22121), SITE(14311)); t22121; });
(void)(co_await Each{({ const Value t22122 = S37_12911; ({ const Value t22123[] = {({ const Value t22124 = a2_12912; ({ const Value t22125[] = {Value(1.0)}; invoke(t22124, NM(892), SITE(14312), t22125, uint32_t(1)); }); }), ({ const Value t22126 = b_12913; ({ const Value t22127[] = {Value(1.0)}; invoke(t22126, NM(892), SITE(14313), t22127, uint32_t(1)); }); })}; invoke(t22122, NM(232), SITE(14314), t22123, uint32_t(2)); }); })});
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// verge2 42975
Value w1666(const Call& c) { (void)c;     Value world_15043 = c[0]; Value s2_15044 = c[1]; Value t27189 = c[2]; if (t27189.undef()) t27189 = Value(object()); const Value t27190 = t27189; needObject(t27190); Value t27191 = get(t27190, NM(300), SITE(17945)); if (t27191.undef()) t27191 = Value(0.0); Value white2_15045 = t27191; Value t27192 = get(t27190, NM(463), SITE(17946)); if (t27192.undef()) t27192 = Value(0.0); Value wet6_15046 = t27192; 
Value L2_15047 = get(world_15043, NM(62), SITE(17947));
if (truthy(({ const Value t27195 = get(L2_15047, NM(853), SITE(17948)); !truthy(t27195) ? t27195 : Value(!truthy(({ const Value t27193 = L2_15047; ({ const Value t27194[] = {world_15043, s2_15044}; invoke(t27193, NM(853), SITE(17949), t27194, uint32_t(2)); }); }))); }))) {
return TX(1553);
}
if (less(white2_15045, Value(0.3), 1)) {
return TX(1571);
}
Value R3_15048 = ({ const Value t27196 = world_15043; ({ const Value t27197[] = {s2_15044}; invoke(t27196, NM(379), SITE(17950), t27197, uint32_t(1)); }); });
if (truthy(get(R3_15048, NM(1109), SITE(17951)))) {
return ((less(wet6_15046, Value(0.5), 1) && !equal(get(R3_15048, NM(1109), SITE(17953)), TX(180))) ? TX(1572) : get(R3_15048, NM(1109), SITE(17952)));
}
if (truthy(get(R3_15048, NM(453), SITE(17954)))) {
return (equal(get(L2_15047, NM(1), SITE(17958)), TX(11)) ? TX(180) : (less(wet6_15046, Value(0.5), 1) ? TX(1572) : (truthy(({ const bool t27200 = equal(get(L2_15047, NM(1), SITE(17955)), TX(57)); !t27200 ? Value(t27200) : ({ const Value t27198 = regex(TX(1575), "i"); ({ const Value t27199[] = {get(R3_15048, NM(18), SITE(17956))}; invoke(t27198, NM(186), SITE(17957), t27199, uint32_t(1)); }); }); })) ? TX(1573) : TX(1574))));
}
if (truthy(({ const Value t27204 = get(R3_15048, NM(1110), SITE(17959)); truthy(t27204) ? t27204 : ({ const Value t27203 = ({ const Value t27201 = regex(TX(1576), "i"); ({ const Value t27202[] = {get(R3_15048, NM(18), SITE(17960))}; invoke(t27201, NM(186), SITE(17961), t27202, uint32_t(1)); }); }); !truthy(t27203) ? t27203 : Value(equal(get(L2_15047, NM(1), SITE(17962)), TX(10))); }); }))) {
return TX(1573);
}
return (less(wet6_15046, Value(0.5), 1) ? TX(1572) : TX(650));
}
// top2 45938
double f1809(Value X_16476, double G14_16459, double zz_16457, Value H5_16438, Value z_16441, Value eye3_16460, Value land_16454) { Globals& G = *now_; 
double u_16477 = (num(X_16476) / G14_16459); double i_16478 = std::floor(u_16477); double t_16479 = (u_16477 - i_16478); double k2_16480 = ((t_16479 * t_16479) * (3.0 - (2.0 * t_16479)));
return ({ Value t29532 = ({ Value t29529 = add(add(({ const Value t29527[] = {f1808(i_16478, z_16441, H5_16438, land_16454, G14_16459, zz_16457), f1808((i_16478 + 1.0), z_16441, H5_16438, land_16454, G14_16459, zz_16457), Value(k2_16480)}; call(G.mix_26, undefined, t29527, uint32_t(3)); }), Value(34.0)), Value((zz_16457 * 0.008))); add(t29529, Value(((6.0 + (zz_16457 * 0.0012)) * num(({ const Value t29528[] = {get(H5_16438, NM(72), SITE(19307)), Value(3450.0), Value((num(X_16476) / 900.0)), z_16441}; call(G.noise_30, undefined, t29528, uint32_t(4)); }))))); }); Jmin(num(t29532), ({ double t29531 = ((num(eye3_16460) - 5.0) - (zz_16457 * 0.0035)); (t29531 + (400.0 * num(({ const Value t29530[] = {Value(zz_16457), Value(1100.0), Value(2600.0)}; call(G.ease_28, undefined, t29530, uint32_t(3)); })))); })); });
}
// function 48757
Value w1843(const Call& c) { Globals& G = *now_; (void)c;   const double b_16790 = num(c.fn->held_()[0]);  Value u_16794 = c[0]; 
double o_16795 = (({ double t30203 = Jround(({ Value t30202 = ({ const Value t30201[] = {u_16794}; call(G.clamp_25, undefined, t30201, uint32_t(1)); }); (num(t30202) * (G.TX_1343 - 1.0)); })); (t30203 * num(G.NV_1317)); }) * 3.0);
return ({ Value t30204 = f1838(o_16795, Value(0.8), undefined); f1842(t30204, f1838(o_16795, Value(13.0), undefined), b_16790); });
}
// function 49780
Value w1869(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17080 = c.fn->held_()[0];  Value q2_17082 = c[0]; 
return ({ const Value t30617 = ({ const Value t30614 = G.DOGGY_1421; ({ const Value t30615[] = {get(q2_17082, NM(18), SITE(19793))}; invoke(t30614, NM(10), SITE(19794), t30615, uint32_t(1)); }); }); !truthy(t30617) ? t30617 : Value((std::fabs(({ Value t30616 = get(q2_17082, NM(81), SITE(19795)); (num(t30616) - num(get(get(l_17080, NM(555), SITE(19796)), NM(81), SITE(19797)))); })) < 130.0)); });
}
// r 50202
Value f1880(double q2_17419, Value world_17095, Box* i_17409, Box* j_17410) { Globals& G = *now_; 
return ({ const Value t32130[] = {get(world_17095, NM(72), SITE(20887)), Value((921.0 + q2_17419)), i_17409->v, j_17410->v}; call(G.hash_29, undefined, t32130, uint32_t(4)); });
}
// at11 50261
Value f1884(double i_17450, double N8_17448, Value band5_17447) { Globals& G = *now_; 
double u_17451 = ((i_17450 / N8_17448) * 5.0); double k2_17452 = Jmin(4.0, double(i32(u_17451) | i32(0.0))); Value p_17453 = element(band5_17447, k2_17452); Value n3_17454 = element(band5_17447, (k2_17452 + 1.0));
return listed({({ Value t32223 = element(p_17453, 0.0); add(t32223, Value((({ Value t32222 = element(n3_17454, 0.0); (num(t32222) - num(element(p_17453, 0.0))); }) * (u_17451 - k2_17452)))); }), ({ const Value t32224[] = {({ const Value t32225[] = {element(p_17453, 1.0)}; call(G.hex2_1311, undefined, t32225, uint32_t(1)); }), ({ const Value t32226[] = {element(n3_17454, 1.0)}; call(G.hex2_1311, undefined, t32226, uint32_t(1)); }), Value((u_17451 - k2_17452))}; call(G.mixc_1313, undefined, t32224, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_17450 + 0.5)) / (N8_17448 + 1.0))), 0.6))});
}
// done2 51474
Value f1968(Box* c2_17093) { 
(void)({ const Value t34309 = c2_17093->v; invoke(t34309, NM(134), SITE(22144), nullptr, uint32_t(0)); });
(void)({ const Value t34310 = c2_17093->v; invoke(t34310, NM(136), SITE(22145), nullptr, uint32_t(0)); });
return undefined;
}
Value w1968(const Call& c) { (void)c; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1968(c2_17093)); }
// tall 52610
double f2024(Value X_18526, Value g_18516, double m3_18520) { 
return ((0.78 * num(({ const Value t35270 = g_18516; ({ const Value t35271[] = {X_18526}; invoke(t35270, NM(603), SITE(22698), t35271, uint32_t(1)); }); }))) * m3_18520);
}
// pump 53050
Value f2059(double x_18769, Value y_18770, Value a2_18771, Box* c2_17093) { Globals& G = *now_; 
(void)({ Value t35947 = c2_17093->v; ({ const Value t35946 = ({ const Value t35945[] = {G.WHITE8_1386, a2_18771}; call(G.css_1312, undefined, t35945, uint32_t(2)); }); set(t35947, NM(49), t35946, SITE(23075)); t35946; }); });
(void)({ const Value t35948 = c2_17093->v; ({ const Value t35949[] = {Value((x_18769 - 3.0)), Value((num(y_18770) - 5.0)), Value(5.4), Value(10.0)}; invoke(t35948, NM(235), SITE(23076), t35949, uint32_t(4)); }); });
(void)({ const Value t35950 = TX(1701); set(c2_17093->v, NM(49), t35950, SITE(23077)); t35950; });
(void)({ const Value t35951 = c2_17093->v; ({ const Value t35952[] = {Value((x_18769 - 2.0)), Value((num(y_18770) - 3.8)), Value(3.4), Value(2.6)}; invoke(t35951, NM(235), SITE(23078), t35952, uint32_t(4)); }); });
(void)({ Value t35955 = c2_17093->v; ({ const Value t35954 = ({ const Value t35953[] = {G.WHITE8_1386, a2_18771}; call(G.css_1312, undefined, t35953, uint32_t(2)); }); set(t35955, NM(131), t35954, SITE(23079)); t35954; }); });
(void)({ const double t35956 = 1.0; set(c2_17093->v, NM(135), Value(t35956), SITE(23080)); t35956; });
(void)({ const Value t35957 = c2_17093->v; invoke(t35957, NM(132), SITE(23081), nullptr, uint32_t(0)); });
(void)({ const Value t35958 = c2_17093->v; ({ const Value t35959[] = {Value((x_18769 + 2.4)), add(y_18770, Value(1.0))}; invoke(t35958, NM(139), SITE(23082), t35959, uint32_t(2)); }); });
(void)({ const Value t35960 = c2_17093->v; ({ const Value t35961[] = {Value((x_18769 + 4.0)), add(y_18770, Value(1.0))}; invoke(t35960, NM(138), SITE(23083), t35961, uint32_t(2)); }); });
(void)({ const Value t35962 = c2_17093->v; ({ const Value t35963[] = {Value((x_18769 + 4.0)), Value((num(y_18770) - 3.0))}; invoke(t35962, NM(138), SITE(23084), t35963, uint32_t(2)); }); });
(void)({ const Value t35964 = c2_17093->v; ({ const Value t35965[] = {Value((x_18769 + 3.0)), Value((num(y_18770) - 4.4))}; invoke(t35964, NM(138), SITE(23085), t35965, uint32_t(2)); }); });
(void)({ const Value t35966 = c2_17093->v; invoke(t35966, NM(136), SITE(23086), nullptr, uint32_t(0)); });
return undefined;
}
// dim6 53151
Value f2070(Value q2_18850, Box* tone3_17186, Value z_18832, Box* L2_17146, Value o_18831, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
Value p_18851 = ({ const Value t36200[] = {({ Value t36204 = (less(z_18832, Value(52.0), 1) ? z_18832 : Value(0.0)); f2114(t36204, ({ const Value t36201 = L2_17146->v; ({ const Value t36202[] = {({ const Value t36203[] = {q2_18850}; call(G.hex2_1311, undefined, t36203, uint32_t(1)); })}; invoke(t36201, NM(229), SITE(23267), t36202, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117); }), G.BLACK6_1389, Value((less(z_18832, Value(52.0), 1) ? 0.15 : (truthy(get(o_18831, NM(1429), SITE(23268))) ? 0.1 : 0.24)))}; call(G.mixc_1313, undefined, t36200, uint32_t(3)); });
return (truthy(({ const Value t36209 = get(o_18831, NM(280), SITE(23271)); !truthy(t36209) ? t36209 : Value(less(get(L2_17146->v, NM(179), SITE(23272)), Value(0.01), 1)); })) ? ({ const Value t36205[] = {p_18851, ({ const Value t36206[] = {({ const Value t36207[] = {q2_18850}; call(G.hex2_1311, undefined, t36207, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_873, undefined, t36206, uint32_t(2)); }), Value(({ double t36208 = (0.75 * num(get(o_18831, NM(280), SITE(23269)))); (t36208 * num(get(L2_17146->v, NM(179), SITE(23270)))); }))}; call(G.mixc_1313, undefined, t36205, uint32_t(3)); }) : p_18851);
}
// part 49879
Value f2099(Value q2_19080, Box* RG_17107, Box* ra_17141, Box* rt_17143, Box* rb_17142) { 
return ({ double t36689 = (truthy(element(element(RG_17107->v, ra_17141->v), q2_19080)) ? (1.0 - num(rt_17143->v)) : 0.0); add(Value(t36689), (truthy(element(element(RG_17107->v, rb_17142->v), q2_19080)) ? rt_17143->v : Value(0.0))); });
}
// function 50525
Value w2166(const Call& c) { (void)c;   const Value wetter_19313 = c.fn->held_()[0]; const Value R3_19280 = c.fn->held_()[1]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* n3_19274 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double i0_19277 = num(c.fn->held_()[5]); const Value R22_19310 = c.fn->held_()[6]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double dx_19276 = num(c.fn->held_()[8]); const Value z_19275 = c.fn->held_()[9]; Box* SP_17188 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value z2_19309 = c.fn->held_()[11]; const double X2_19311 = num(c.fn->held_()[12]); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value k2_19315 = c[0]; 
return Value(!truthy(f2165(k2_19315, R3_19280, land_17111, n3_19274, f3_17114, i0_19277, R22_19310, PX_17125, dx_19276, z_19275, SP_17188, z2_19309, X2_19311, carX_17120, s2_17116, dz_17106)));
}
// h4 55202
Value f2225(double q2_19708, Value K_19685, Value o_19689) { Globals& G = *now_; 
return ({ const Value t37673[] = {get(get(K_19685, NM(90), SITE(24210)), NM(72), SITE(24211)), Value((763.0 + q2_19708)), get(o_19689, NM(78), SITE(24212)), get(o_19689, NM(86), SITE(24213))}; call(G.hash_29, undefined, t37673, uint32_t(4)); });
}
// function 59117
Value w2382(const Call& c) { (void)c;     Value v_20728 = c[0]; 
return Value((num(v_20728) * 0.8));
}
// Q 65290
Value f2471(Value a2_21359, Value K_21349, Value X_21350, Value z_21351) { Globals& G = *now_; 
return ({ const Value t41155[] = {K_21349, add(X_21350, a2_21359), z_21351}; call(G.spot_1830, undefined, t41155, uint32_t(3)); });
}
Value w2471(const Call& c) { (void)c; const Value K_21349 = c.fn->held_()[0]; const Value X_21350 = c.fn->held_()[1]; const Value z_21351 = c.fn->held_()[2]; return Value(f2471(c[0], K_21349, X_21350, z_21351)); }
// function 67642
Value w2564(const Call& c) { (void)c;   const Value c2_22003 = c.fn->held_()[0];  Value p_22026 = c[0]; Value i_22027 = c[1]; 
return ({ const Value t42523 = c2_22003; const Value t42524 = element(t42523, (truthy(i_22027) ? TX(87) : TX(88))); ({ const Value t42525[] = {element(p_22026, 0.0), element(p_22026, 1.0)}; call(t42524, t42523, t42525, uint32_t(2)); }); });
}
// function 69645
Value w2627(const Call& c) { (void)c;   const double w_22575 = num(c.fn->held_()[0]);  Value y_22586 = c[0]; 
return listed({listed({Value(0.3), y_22586}), listed({Value((w_22575 - 0.3)), y_22586})});
}
// function 77903
Value w2791(const Call& c) { (void)c;   const double a2_24081 = num(c.fn->held_()[0]); const double w_24082 = num(c.fn->held_()[1]);  Value __24092 = c[0]; Value e_24093 = c[1]; 
return listed({listed({Value(a2_24081), Value((1.2 + (num(e_24093) * 0.6)))}), listed({Value((a2_24081 + w_24082)), Value((1.2 + (num(e_24093) * 0.6)))})});
}
// one7 83324
double f2896(double e_24998, Value Q_24982, Value z_24983, Value o_24984) { Globals& G = *now_; 
return double(i32(({ Value t48990 = ({ const Value t48988[] = {get(Q_24982, NM(72), SITE(30965)), Value(7122.0), Value(double(i32(num(z_24983)) | i32(0.0))), Value(e_24998)}; call(G.hash_29, undefined, t48988, uint32_t(4)); }); (num(t48990) * num(({ const Value t48989 = get(o_24984, NM(184), SITE(30966)); truthy(t48989) ? t48989 : Value(9.0); }))); })) | i32(0.0));
}
// flood 84101
Value f2993(Value K_25551, Value Q_25552, Value U2_25553, Value X_25554, Value r_25555) { Globals& G = *now_; 
if (truthy(get(K_25551, NM(1557), SITE(31741)))) {
return ({ const Value t50289[] = {K_25551, Q_25552, TX(1999), G.flood_5657, X_25554, Value(57.6), Value((less(r_25555, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still4_2447, undefined, t50289, uint32_t(9)); });
}
const Value t50291 = listOf(({ const Value t50290[] = {K_25551, Q_25552, U2_25553, X_25554, Value(57.6)}; call(G.spot3_2448, undefined, t50290, uint32_t(5)); })); Value P14_25556 = element(t50291, 0.0); Value m3_25557 = element(t50291, 1.0); Value t_25558 = element(t50291, 2.0); const Value t50292 = K_25551; needObject(t50292); Value c2_25559 = get(t50292, NM(99), SITE(31742)); Value time_25560 = get(t50292, NM(94), SITE(31743)); double d_25561 = (less(r_25555, Value(0.5), 0) ? 1.0 : (-1.0)); double y_25562 = 11.0;
(void)({ const Value t50293 = P14_25556; ({ const Value t50294[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_25562)})})}), ({ const Value t50295[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_25558, undefined, t50295, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_25557))))}; invoke(t50293, NM(205), SITE(31744), t50294, uint32_t(3)); }); });
(void)({ const Value t50296 = P14_25556; ({ const Value t50297[] = {Value((-1.1)), Value((y_25562 - 0.1)), Value(2.2), Value(0.7), ({ const Value t50298[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_25558, undefined, t50298, uint32_t(1)); }), Value(true)}; invoke(t50296, NM(204), SITE(31745), t50297, uint32_t(6)); }); });
Value g_25563 = ({ const Value t50299 = c2_25559; ({ const Value t50300[] = {({ const Value t50301 = P14_25556; ({ const Value t50302[] = {Value(0.0)}; invoke(t50301, NM(76), SITE(31746), t50302, uint32_t(1)); }); }), ({ const Value t50303 = P14_25556; ({ const Value t50304[] = {Value(y_25562)}; invoke(t50303, NM(198), SITE(31747), t50304, uint32_t(1)); }); }), ({ const Value t50305 = P14_25556; ({ const Value t50306[] = {Value((d_25561 * 8.0))}; invoke(t50305, NM(76), SITE(31748), t50306, uint32_t(1)); }); }), ({ const Value t50307 = P14_25556; ({ const Value t50308[] = {Value(0.0)}; invoke(t50307, NM(198), SITE(31749), t50308, uint32_t(1)); }); })}; invoke(t50299, NM(225), SITE(31750), t50300, uint32_t(4)); }); });
(void)({ const Value t50309 = g_25563; ({ const Value t50310[] = {Value(0.0), ({ const Value t50311 = K_25551; ({ const Value t50312[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t50311, NM(188), SITE(31751), t50312, uint32_t(2)); }); })}; invoke(t50309, NM(226), SITE(31752), t50310, uint32_t(2)); }); });
(void)({ const Value t50313 = g_25563; ({ const Value t50314[] = {Value(1.0), ({ const Value t50315 = K_25551; ({ const Value t50316[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t50315, NM(188), SITE(31753), t50316, uint32_t(2)); }); })}; invoke(t50313, NM(226), SITE(31754), t50314, uint32_t(2)); }); });
(void)({ const Value t50317 = g_25563; set(c2_25559, NM(49), t50317, SITE(31755)); t50317; });
(void)({ const Value t50318 = c2_25559; invoke(t50318, NM(132), SITE(31756), nullptr, uint32_t(0)); });
(void)({ const Value t50319 = c2_25559; ({ const Value t50320[] = {({ const Value t50321 = P14_25556; ({ const Value t50322[] = {Value((-0.9))}; invoke(t50321, NM(76), SITE(31757), t50322, uint32_t(1)); }); }), ({ const Value t50323 = P14_25556; ({ const Value t50324[] = {Value(y_25562)}; invoke(t50323, NM(198), SITE(31758), t50324, uint32_t(1)); }); })}; invoke(t50319, NM(139), SITE(31759), t50320, uint32_t(2)); }); });
(void)({ const Value t50325 = c2_25559; ({ const Value t50326[] = {({ const Value t50327 = P14_25556; ({ const Value t50328[] = {Value(0.9)}; invoke(t50327, NM(76), SITE(31760), t50328, uint32_t(1)); }); }), ({ const Value t50329 = P14_25556; ({ const Value t50330[] = {Value(y_25562)}; invoke(t50329, NM(198), SITE(31761), t50330, uint32_t(1)); }); })}; invoke(t50325, NM(138), SITE(31762), t50326, uint32_t(2)); }); });
(void)({ const Value t50331 = c2_25559; ({ const Value t50332[] = {({ const Value t50333 = P14_25556; ({ const Value t50334[] = {Value(((d_25561 * 8.0) + 5.0))}; invoke(t50333, NM(76), SITE(31763), t50334, uint32_t(1)); }); }), ({ const Value t50335 = P14_25556; ({ const Value t50336[] = {Value(0.0)}; invoke(t50335, NM(198), SITE(31764), t50336, uint32_t(1)); }); })}; invoke(t50331, NM(138), SITE(31765), t50332, uint32_t(2)); }); });
(void)({ const Value t50337 = c2_25559; ({ const Value t50338[] = {({ const Value t50339 = P14_25556; ({ const Value t50340[] = {Value(((d_25561 * 8.0) - 5.0))}; invoke(t50339, NM(76), SITE(31766), t50340, uint32_t(1)); }); }), ({ const Value t50341 = P14_25556; ({ const Value t50342[] = {Value(0.0)}; invoke(t50341, NM(198), SITE(31767), t50342, uint32_t(1)); }); })}; invoke(t50337, NM(138), SITE(31768), t50338, uint32_t(2)); }); });
(void)({ const Value t50343 = c2_25559; invoke(t50343, NM(134), SITE(31769), nullptr, uint32_t(0)); });
(void)({ const Value t50344 = TX(2000); set(c2_25559, NM(49), t50344, SITE(31770)); t50344; });
for (Walk t50345(listed({Value((-0.7)), Value(0.1)})); t50345.next();) { Value x_25564 = t50345.now();
(void)({ const Value t50346 = c2_25559; ({ const Value t50347[] = {({ const Value t50348 = P14_25556; ({ const Value t50349[] = {x_25564}; invoke(t50348, NM(76), SITE(31771), t50349, uint32_t(1)); }); }), ({ const Value t50350 = P14_25556; ({ const Value t50351[] = {Value((y_25562 + 0.4))}; invoke(t50350, NM(198), SITE(31772), t50351, uint32_t(1)); }); }), Value((0.6 * num(m3_25557))), Value((0.32 * num(m3_25557)))}; invoke(t50346, NM(235), SITE(31773), t50347, uint32_t(4)); }); });
}
(void)({ const Value t50352[] = {K_25551, ({ const Value t50353 = P14_25556; ({ const Value t50354[] = {Value(0.0)}; invoke(t50353, NM(76), SITE(31774), t50354, uint32_t(1)); }); }), ({ const Value t50355 = P14_25556; ({ const Value t50356[] = {Value((y_25562 + 0.2))}; invoke(t50355, NM(198), SITE(31775), t50356, uint32_t(1)); }); }), Value((3.4 * num(m3_25557))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow2_1917, undefined, t50352, uint32_t(6)); });
(void)({ const Value t50359 = ({ const Value t50357 = K_25551; ({ const Value t50358[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t50357, NM(188), SITE(31776), t50358, uint32_t(2)); }); }); set(c2_25559, NM(49), t50359, SITE(31777)); t50359; });
{ double i_25565 = 0.0;
for (; (i_25565 < 16.0); (i_25565 = (i_25565 + 1.0))) {
{
const Value t50361 = listOf(f46(time_25560, Value(0.03), Value(i_25565), Value(19.0))); Value u_25566 = element(t50361, 0.0); Value r4_25567 = element(t50361, 1.0); double Y_25568 = (y_25562 * (1.0 - num(u_25566))); double w_25569 = (1.0 + ((1.0 - (Y_25568 / y_25562)) * 5.0));
(void)({ const Value t50362 = c2_25559; ({ const Value t50363[] = {({ const Value t50364 = P14_25556; ({ const Value t50365[] = {Value(({ double t50367 = ((d_25561 * 8.0) * num(u_25566)); (t50367 + (((num(({ const Value t50366[] = {Value(1.0)}; call(r4_25567, undefined, t50366, uint32_t(1)); })) - 0.5) * 1.6) * w_25569)); }))}; invoke(t50364, NM(76), SITE(31778), t50365, uint32_t(1)); }); }), ({ const Value t50368 = P14_25556; ({ const Value t50369[] = {Value(Y_25568)}; invoke(t50368, NM(198), SITE(31779), t50369, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t50362, NM(235), SITE(31780), t50363, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w2993(const Call& c) { (void)c;  return Value(f2993(c[0], c[1], c[2], c[3], c[4])); }
// y 84132
Value f2995(double X_25584, double h4_25585, Value K_25570, Value Q_25571, double z_25573) { 
return ({ const Value t50439 = K_25570; ({ const Value t50440[] = {add(({ const Value t50441 = Q_25571; ({ const Value t50442[] = {Value(X_25584)}; invoke(t50441, NM(336), SITE(31821), t50442, uint32_t(1)); }); }), Value(h4_25585)), Value(z_25573)}; invoke(t50439, NM(261), SITE(31822), t50440, uint32_t(2)); }); });
}
// basalt 84280
Value f3007(double z_25658, double hi_25659, Value K_25614, Value Q_25615) { 
return f2894(K_25614, Q_25615, Value(z_25658), made(SHAPE(469), {TX(2004), Value(33.0), Value(1.0), listed({Value((hi_25659 * 0.4)), Value(hi_25659)}), Value(7.0)}));
}
// side7 84602
Value f3036(Value X_25897, double d_25898, double u_25899, Value l_25892, Value h4_25889, Value world_25882) { Globals& G = *now_; 
(void)({ const Value t51238 = l_25892; ({ const Value t51239[] = {listed({X_25897, Value((num(f3035(X_25897, world_25882)) - 2.0))})}; invoke(t51238, NM(5), SITE(32308), t51239, uint32_t(1)); }); });
(void)({ const Value t51240 = l_25892; ({ const Value t51241[] = {listed({X_25897, add(f3035(X_25897, world_25882), Value(6.2))})}; invoke(t51240, NM(5), SITE(32309), t51241, uint32_t(1)); }); });
{ double e_25900 = 0.0;
for (; (e_25900 <= 12.0); (e_25900 = (e_25900 + 1.0))) {
{
double H5_25901 = (6.2 + (e_25900 * 2.4));
(void)({ const Value t51243 = l_25892; ({ const Value t51244[] = {listed({add(X_25897, Value((d_25898 * ({ double t51246 = ((0.4 + (H5_25901 * 0.16)) + (1.3 * num(({ const Value t51245[] = {get(h4_25889, NM(72), SITE(32310)), Value((7700.0 + u_25899)), Value((H5_25901 / 5.0))}; call(G.noise_30, undefined, t51245, uint32_t(3)); })))); (t51246 - (truthy(e_25900) ? 0.0 : 0.4)); })))), add(f3035(X_25897, world_25882), Value(H5_25901))})}; invoke(t51243, NM(5), SITE(32311), t51244, uint32_t(1)); }); });
}
} }
return undefined;
}
// canopy 86960
Value f3166(Value K_26845, Value B8_26846, Value look7_26847, Value P14_26848, Value x_26849, Value front5_26850) { Globals& G = *now_; 
Value n3_26851 = get(get(K_26845, NM(190), SITE(33577)), NM(179), SITE(33578)); const Value t53274 = K_26845; needObject(t53274); Value c2_26852 = get(t53274, NM(99), SITE(33579)); double N8_26853 = 9.0; Value arch3_26854 = ({ const Value t53275 = global(NM(126), SITE(33580)); ({ const Value t53276[] = {made(SHAPE(9), {Value(N8_26853)}), Value(function(w3167, "", 2, {Value(N8_26853), x_26849}, 2))}; invoke(t53275, NM(127), SITE(33581), t53276, uint32_t(2)); }); });
if (!truthy(front5_26850)) {
{
for (Walk t53277(listed({Value((-0.92)), Value(0.92)})); t53277.next();) { Value q2_26860 = t53277.now();
(void)f3168(q2_26860, B8_26846, x_26849, P14_26848);
}
return undefined;
}
}
for (Walk t53278(listed({Value((-1.0)), Value(1.0)})); t53278.next();) { Value q2_26861 = t53278.now();
(void)f3168(q2_26861, B8_26846, x_26849, P14_26848);
}
(void)({ const Value t53279[] = {B8_26846, P14_26848, arch3_26854, Value(0.36), Value(double(i32((num(x_26849) * 7.0)) | i32(0.0)))}; call(G.sacks_2555, undefined, t53279, uint32_t(5)); });
(void)({ const Value t53280 = B8_26846; ({ const Value t53281[] = {listed({arch3_26854}), Value(Jmax(1.4, (0.06 * num(get(B8_26846, NM(191), SITE(33582)))))), Value(1.0), ({ const Value t53282[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P14_26848, undefined, t53282, uint32_t(1)); })}; invoke(t53280, NM(205), SITE(33583), t53281, uint32_t(4)); }); });
if (less(n3_26851, Value(0.01), 1)) {
{
(void)({ const Value t53283 = c2_26852; invoke(t53283, NM(132), SITE(33584), nullptr, uint32_t(0)); });
(void)({ const Value t53284 = c2_26852; ({ const Value t53285[] = {({ const Value t53286 = B8_26846; ({ const Value t53287[] = {Value((num(x_26849) - 1.1))}; invoke(t53286, NM(76), SITE(33585), t53287, uint32_t(1)); }); }), ({ const Value t53288 = B8_26846; ({ const Value t53289[] = {Value(2.4), x_26849}; invoke(t53288, NM(198), SITE(33586), t53289, uint32_t(2)); }); })}; invoke(t53284, NM(139), SITE(33587), t53285, uint32_t(2)); }); });
(void)({ const Value t53290 = c2_26852; ({ const Value t53291[] = {({ const Value t53292 = B8_26846; ({ const Value t53293[] = {add(x_26849, Value(1.1))}; invoke(t53292, NM(76), SITE(33588), t53293, uint32_t(1)); }); }), ({ const Value t53294 = B8_26846; ({ const Value t53295[] = {Value(2.4), x_26849}; invoke(t53294, NM(198), SITE(33589), t53295, uint32_t(2)); }); })}; invoke(t53290, NM(138), SITE(33590), t53291, uint32_t(2)); }); });
(void)({ const Value t53298 = ({ const Value t53296 = K_26845; ({ const Value t53297[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_26851)))}; invoke(t53296, NM(188), SITE(33591), t53297, uint32_t(2)); }); }); set(c2_26852, NM(131), t53298, SITE(33592)); t53298; });
(void)({ const double t53299 = Jmax(1.4, (0.05 * num(get(B8_26846, NM(191), SITE(33593))))); set(c2_26852, NM(135), Value(t53299), SITE(33594)); t53299; });
(void)({ const Value t53300 = c2_26852; invoke(t53300, NM(136), SITE(33595), nullptr, uint32_t(0)); });
(void)({ const Value t53301[] = {K_26845, ({ const Value t53302 = B8_26846; ({ const Value t53303[] = {x_26849}; invoke(t53302, NM(76), SITE(33596), t53303, uint32_t(1)); }); }), ({ const Value t53304 = B8_26846; ({ const Value t53305[] = {Value(2.2), x_26849}; invoke(t53304, NM(198), SITE(33597), t53305, uint32_t(2)); }); }), Value((2.4 * num(get(B8_26846, NM(191), SITE(33598))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_26851)))}; call(G.glowAt_2554, undefined, t53301, uint32_t(6)); });
}
}
return undefined;
}
Value w3166(const Call& c) { (void)c;  return Value(f3166(c[0], c[1], c[2], c[3], c[4], c[5])); }
// suit 87080
Value f3172(Value K_26892, Value x_26893, Value y_26894, double m3_26895, Value o_26896) { Globals& G = *now_; if (missing(o_26896)) o_26896 = Value(object()); 
double id_26897 = std::fabs(std::floor(num(({ const Value t53412 = get(o_26896, NM(1), SITE(33650)); truthy(t53412) ? t53412 : Value(0.0); })))); bool she_26898 = less(({ const Value t53413[] = {Value(id_26897), Value(8131.0)}; call(G.hash_29, undefined, t53413, uint32_t(2)); }), Value(0.5), 0); const Value t53416 = listOf(({ Value t53415 = G.PERSON_2578; element(t53415, std::floor((6.0 * num(({ const Value t53414[] = {Value(id_26897), Value(8132.0)}; call(G.hash_29, undefined, t53414, uint32_t(2)); }))))); })); Value hair_26899 = element(t53416, 0.0); Value skin2_26900 = element(t53416, 1.0); Value base9_26901 = made(SHAPE(495), {hair_26899, skin2_26900, Value(she_26898), ({ const Value t53417 = get(o_26896, NM(107), SITE(33651)); truthy(t53417) ? t53417 : Value((she_26898 ? 0.95 : 1.02)); }), Value(((she_26898 && less(({ const Value t53418[] = {Value(id_26897), Value(8133.0)}; call(G.hash_29, undefined, t53418, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_26898 && less(({ const Value t53419[] = {Value(id_26897), Value(8133.0)}; call(G.hash_29, undefined, t53419, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_26898 && less(({ const Value t53420[] = {Value(id_26897), Value(8134.0)}; call(G.hash_29, undefined, t53420, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t53421 = K_26892; needObject(t53421); Value c2_26902 = get(t53421, NM(99), SITE(33652)); Value t_26903 = add(get(K_26892, NM(94), SITE(33653)), Value(Jmod(id_26897, 50.0)));
(void)({ const Value t53422 = c2_26902; invoke(t53422, NM(54), SITE(33654), nullptr, uint32_t(0)); });
if (truthy(get(o_26896, NM(607), SITE(33655)))) {
{
(void)({ const Value t53423 = c2_26902; ({ const Value t53424[] = {x_26893, y_26894}; invoke(t53423, NM(153), SITE(33656), t53424, uint32_t(2)); }); });
(void)({ const Value t53425 = c2_26902; ({ const Value t53426[] = {Value(({ double t53428 = (-num(get(o_26896, NM(607), SITE(33657)))); (t53428 * num(({ const Value t53427 = get(o_26896, NM(85), SITE(33658)); truthy(t53427) ? t53427 : Value(1.0); }))); }))}; invoke(t53425, NM(526), SITE(33659), t53426, uint32_t(1)); }); });
(void)(x_26893 = (y_26894 = Value(0.0)));
}
}
(void)({ Value t53441 = x_26893; double t53442 = ({ Value t53430 = y_26894; (num(t53430) - (num(({ const Value t53429 = get(o_26896, NM(603), SITE(33660)); truthy(t53429) ? t53429 : Value(0.0); })) * m3_26895)); }); f465(c2_26902, t53441, Value(t53442), Value(m3_26895), ({ Obj* t53431 = object(13); copyInto(t53431, base9_26901); copyInto(t53431, f688(Value(id_26897), base9_26901)); t53431->put(NM(85), ({ const Value t53432 = get(o_26896, NM(85), SITE(33661)); truthy(t53432) ? t53432 : Value(1.0); })); t53431->put(NM(84), ({ const Value t53435 = ({ const Value t53434 = ({ Value t53433 = G.POSE_2579; element(t53433, get(o_26896, NM(84), SITE(33662))); }); truthy(t53434) ? t53434 : get(o_26896, NM(84), SITE(33663)); }); truthy(t53435) ? t53435 : (truthy(Jmod(id_26897, 3.0)) ? TX(47) : TX(743)); })); t53431->put(NM(79), get(o_26896, NM(370), SITE(33664))); t53431->put(NM(514), get(o_26896, NM(514), SITE(33665))); t53431->put(NM(474), get(o_26896, NM(474), SITE(33666))); t53431->put(NM(280), (truthy(get(o_26896, NM(514), SITE(33669))) ? Value(0.0) : get(get(K_26892, NM(190), SITE(33667)), NM(179), SITE(33668)))); t53431->put(NM(613), (less(get(get(K_26892, NM(190), SITE(33670)), NM(179), SITE(33671)), Value(0.02), 1) ? Value(function(w3173, "", 1, {K_26892}, 2)) : null)); t53431->put(NM(255), ({ const Value t53437 = get(o_26896, NM(248), SITE(33672)); truthy(t53437) ? t53437 : ({ const Value t53436[] = {K_26892}; call(G.tone__2580, undefined, t53436, uint32_t(1)); }); })); t53431->put(NM(195), ({ const Value t53440 = get(o_26896, NM(195), SITE(33673)); truthy(t53440) ? t53440 : ({ const Value t53438 = K_26892; ({ const Value t53439[] = {get(K_26892, NM(195), SITE(33674)), Value(0.8)}; invoke(t53438, NM(188), SITE(33675), t53439, uint32_t(2)); }); }); })); t53431->put(NM(94), t_26903); t53431->put(NM(93), t_26903); Value{t53431}; })); });
(void)({ const Value t53443 = c2_26902; invoke(t53443, NM(61), SITE(33676), nullptr, uint32_t(0)); });
return undefined;
}
// rubble 87985
Value f3224(Value s2_27261, double flat__27262) { Globals& G = *now_; 
Value l_27263 = Value(array());
{ double i_27264 = 0.0;
for (; (i_27264 <= 7.0); (i_27264 = (i_27264 + 1.0))) {
{
double a2_27265 = (M_PI * (1.0 - (i_27264 / 7.0))); double r_27266 = (0.74 + (0.36 * num(({ const Value t54142[] = {s2_27261, Value(i_27264), Value(3.0)}; call(G.hash_29, undefined, t54142, uint32_t(3)); }))));
(void)({ const Value t54143 = l_27263; ({ const Value t54144[] = {listed({Value(((std::cos(a2_27265) * r_27266) * (0.8 + (0.4 * num(({ const Value t54145[] = {s2_27261, Value(20.0)}; call(G.hash_29, undefined, t54145, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_27265), 0.7) * r_27266) * flat__27262)))})}; invoke(t54143, NM(5), SITE(34137), t54144, uint32_t(1)); }); });
}
} }
return l_27263;
}
// tea 88920
Value f3239(Value K_27396, Value n3_27397, Value z_27398, Value i0_27399, Value N8_27400, Value x02_27401, Value dx_27402, Value SP_27403, Value Y_27404) { Globals& G = *now_; 
const Value t54440 = K_27396; needObject(t54440); Value c2_27405 = get(t54440, NM(99), SITE(34337)); Value L2_27406 = get(t54440, NM(190), SITE(34338)); Value css11_27407 = get(t54440, NM(188), SITE(34339)); Value mixc12_27408 = get(t54440, NM(189), SITE(34340)); Value world_27409 = get(t54440, NM(90), SITE(34341)); Value land_27410 = get(t54440, NM(62), SITE(34342)); Value PY_27411 = get(t54440, NM(261), SITE(34343)); Value tone3_27412 = get(t54440, NM(248), SITE(34344)); Value z2_27413 = ({ Value t54441 = G.ROWS5_2625; element(t54441, add(n3_27397, Value(1.0))); }); Value sd_27414 = get(world_27409, NM(72), SITE(34345)); double dx2_27415 = ({ double t54442 = (num(get(K_27396, NM(1436), SITE(34346))) * num(z2_27413)); (t54442 / num(get(K_27396, NM(154), SITE(34347)))); }); Value flush2_27416 = ({ const Value t54443[] = {({ const Value t54444[] = {K_27396}; call(G.dayOf2_2627, undefined, t54444, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_2631, undefined, t54443, uint32_t(5)); }); Value H22_27417 = Value(array()); Value ok2_27418 = Value(array());
bool any2_27419 = false;
{ double i_27426 = 0.0;
for (; less(Value(i_27426), N8_27400, 0); (i_27426 = (i_27426 + 1.0))) {
{
double X_27427 = (num(add(i0_27399, Value(i_27426))) * num(dx_27402)); Value x_27428 = add(x02_27401, Value((i_27426 * num(SP_27403)))); Value X2_27429 = ({ Value t54450 = get(K_27396, NM(81), SITE(34348)); add(t54450, Value(({ double t54449 = ({ double t54448 = (num(x_27428) - num(({ const Value t54446 = K_27396; ({ const Value t54447[] = {get(K_27396, NM(81), SITE(34349)), z2_27413}; invoke(t54446, NM(260), SITE(34350), t54447, uint32_t(2)); }); }))); (t54448 * num(add(z2_27413, get(K_27396, NM(249), SITE(34351))))); }); (t54449 / num(get(K_27396, NM(154), SITE(34352)))); }))); });
(void)({ double t54457 = i_27426; ({ const Value t54456 = ({ const Value t54451[] = {({ Value t54455 = get(({ Value t54452 = get(land_27410, NM(573), SITE(34353)); element(t54452, add(n3_27397, Value(1.0))); }), NM(155), SITE(34354)); element(t54455, ({ const Value t54453 = land_27410; ({ const Value t54454[] = {add(n3_27397, Value(1.0)), get(K_27396, NM(154), SITE(34355)), Value(Jround((num(X2_27429) / dx2_27415)))}; invoke(t54453, NM(1345), SITE(34356), t54454, uint32_t(3)); }); })); }), z2_27413}; call(PY_27411, undefined, t54451, uint32_t(2)); }); put(H22_27417, Value(t54457), t54456); t54456; }); });
Value a2_27430 = ({ const Value t54458 = world_27409; ({ const Value t54459[] = {Value(X_27427), Value(function(w3240, "", 1, {}, 2))}; invoke(t54458, NM(266), SITE(34357), t54459, uint32_t(2)); }); });
(void)({ double t54465 = i_27426; ({ const Value t54464 = ((less(a2_27430, Value(0.5), 1) && ({ Value t54463 = element(H22_27417, i_27426); less(t54463, add(element(Y_27404, i_27426), Value(2.5)), 1); })) ? ({ const Value t54460[] = {({ Value t54462 = ({ const Value t54461[] = {sd_27414, add(Value(3500.0), n3_27397), Value((X_27427 / (90.0 + (num(z_27398) * 0.5))))}; call(G.noise_30, undefined, t54461, uint32_t(3)); }); add(t54462, Value((num(a2_27430) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_28, undefined, t54460, uint32_t(3)); }) : Value(0.0)); put(ok2_27418, Value(t54465), t54464); t54464; }); });
if (less(element(ok2_27418, i_27426), Value(0.0), 1)) {
(void)(any2_27419 = true);
}
}
} }
if (!any2_27419) {
return undefined;
}
Value col_27421 = ({ const Value t54466[] = {z_27398, ({ const Value t54467 = K_27396; ({ const Value t54468[] = {({ const Value t54469 = L2_27406; ({ const Value t54470[] = {({ const Value t54471[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_27416)))}; call(G.rgb4_2634, undefined, t54471, uint32_t(3)); })}; invoke(t54469, NM(229), SITE(34358), t54470, uint32_t(1)); }); }), Value(1.0)}; invoke(t54467, NM(245), SITE(34359), t54468, uint32_t(2)); }); })}; call(tone3_27412, undefined, t54466, uint32_t(2)); }); Value dk_27422 = ({ const Value t54472[] = {({ const Value t54473[] = {({ const Value t54474[] = {z_27398, ({ const Value t54475 = L2_27406; ({ const Value t54476[] = {listed({Value(44.0), Value(66.0), Value(38.0)})}; invoke(t54475, NM(229), SITE(34360), t54476, uint32_t(1)); }); })}; call(tone3_27412, undefined, t54474, uint32_t(2)); }), get(L2_27406, NM(62), SITE(34361)), Value(0.2)}; call(mixc12_27408, undefined, t54473, uint32_t(3)); })}; call(css11_27407, undefined, t54472, uint32_t(1)); }); Value top2_27423 = ({ const Value t54477[] = {({ const Value t54478[] = {col_27421, ({ const Value t54479 = L2_27406; ({ const Value t54480[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t54479, NM(180), SITE(34362), t54480, uint32_t(1)); }); }), Value((0.28 * num(get(L2_27406, NM(223), SITE(34363)))))}; call(mixc12_27408, undefined, t54478, uint32_t(3)); })}; call(css11_27407, undefined, t54477, uint32_t(1)); });
(void)f3241(Value(function(w3242, "", 1, {c2_27405, x02_27401, SP_27403, Y_27404, H22_27417, css11_27407, col_27421}, 2)), N8_27400, ok2_27418);
Value G14_27424 = ({ const Value t54481[] = {Value(Jround((({ double t54482 = (less(z2_27413, Value(60.0), 0) ? 9.0 : 7.0); (t54482 * ((num(z_27398) / num(z2_27413)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp_25, undefined, t54481, uint32_t(3)); });
for (Walk t54483(listed({listed({Value(0.0), dk_27422, Value(1.0)}), listed({Value((-0.32)), top2_27423, Value(0.55)})})); t54483.next();) { const Value t54484 = listOf(t54483.now()); Value o_27440 = element(t54484, 0.0); Value st4_27441 = element(t54484, 1.0); Value w_27442 = element(t54484, 2.0);
{
(void)({ const Value t54485 = c2_27405; invoke(t54485, NM(132), SITE(34364), nullptr, uint32_t(0)); });
(void)f3241(Value(function(w3245, "", 1, {G14_27424, o_27440, Y_27404, H22_27417, c2_27405, x02_27401, SP_27403, sd_27414, n3_27397, i0_27399, dx_27402, z_27398}, 2)), N8_27400, ok2_27418);
(void)({ const Value t54486 = st4_27441; set(c2_27405, NM(131), t54486, SITE(34365)); t54486; });
(void)({ const double t54487 = (truthy(o_27440) ? 0.5 : 0.75); set(c2_27405, NM(151), Value(t54487), SITE(34366)); t54487; });
(void)({ const double t54491 = (num(({ const Value t54488[] = {Value((({ double t54490 = ({ double t54489 = (truthy(o_27440) ? 0.34 : 0.5); (t54489 * num(get(K_27396, NM(154), SITE(34367)))); }); (t54490 / num(add(z2_27413, get(K_27396, NM(249), SITE(34368))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp_25, undefined, t54488, uint32_t(3)); })) * num(w_27442)); set(c2_27405, NM(135), Value(t54491), SITE(34369)); t54491; });
(void)({ const Value t54492 = c2_27405; invoke(t54492, NM(136), SITE(34370), nullptr, uint32_t(0)); });
(void)({ const double t54493 = 1.0; set(c2_27405, NM(151), Value(t54493), SITE(34371)); t54493; });
}
}
if (less(z_27398, Value(480.0), 2)) {
{
double m3_27450 = ({ Value t54494 = get(K_27396, NM(154), SITE(34372)); (num(t54494) / num(add(z_27398, get(K_27396, NM(249), SITE(34373))))); }); double Q_27451 = 46.0;
{ double j_27452 = std::floor(((num(i0_27399) * num(dx_27402)) / Q_27451));
for (; ({ double t54496 = j_27452; (t54496 <= (((num(add(i0_27399, N8_27400)) * num(dx_27402)) / Q_27451) + 1.0)); }); (j_27452 = (j_27452 + 1.0))) {
{
double X_27453 = (({ double t54498 = j_27452; (t54498 + (0.6 * num(({ const Value t54497[] = {sd_27414, add(Value(3520.0), n3_27397), Value(j_27452)}; call(G.hash_29, undefined, t54497, uint32_t(3)); })))); }) * Q_27451); double i_27454 = (Jround((X_27453 / num(dx_27402))) - num(i0_27399));
if ((((i_27454 < 1.0) || (i_27454 >= (num(N8_27400) - 1.0))) || less(element(ok2_27418, i_27454), Value(0.5), 0))) {
continue;
}
Value P14_27455 = ({ const Value t54499[] = {K_27396, add(x02_27401, Value((i_27454 * num(SP_27403)))), add(element(Y_27404, i_27454), Value(2.0)), Value(m3_27450), ({ const Value t54500[] = {get(K_27396, NM(195), SITE(34374)), Value(0.5)}; call(css11_27407, undefined, t54500, uint32_t(2)); })}; call(G.pen5_2630, undefined, t54499, uint32_t(5)); }); Value q2_27456 = ({ const Value t54501[] = {({ const Value t54502[] = {z_27398, ({ const Value t54503 = L2_27406; ({ const Value t54504[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t54503, NM(229), SITE(34375), t54504, uint32_t(1)); }); })}; call(tone3_27412, undefined, t54502, uint32_t(2)); })}; call(css11_27407, undefined, t54501, uint32_t(1)); }); Value a2_27457 = ({ const Value t54505 = K_27396; ({ const Value t54506[] = {add(add(add(TX(1842), Value(j_27452)), TX(102)), n3_27397), Value((1.4 * (less(get(get(K_27396, NM(91), SITE(34376)), NM(70), SITE(34377)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t54505, NM(335), SITE(34378), t54506, uint32_t(2)); }); });
(void)({ const Value t54507 = P14_27455; ({ const Value t54508[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_27456, Value(Jmax(1.0, (0.16 * m3_27450)))}; invoke(t54507, NM(205), SITE(34379), t54508, uint32_t(3)); }); });
if ((m3_27450 > 1.2)) {
(void)({ const Value t54509 = P14_27455; ({ const Value t54510[] = {({ const Value t54511 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t54512[] = {Value(function(w3246, "", 1, {a2_27457}, 2))}; invoke(t54511, NM(41), SITE(34380), t54512, uint32_t(1)); }); }), q2_27456, Value(Jmax(0.8, (0.1 * m3_27450)))}; invoke(t54509, NM(205), SITE(34381), t54510, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// traincar 90110
Value f3358(Value K_28288, Value x_28289, Value y_28290, double m3_28291, Value q2_28292, double dir_28293, double end_28294, double e_28295, Value o_28296) { Globals& G = *now_; if (missing(o_28296)) o_28296 = Value(object()); 
const Value t56547 = K_28288; needObject(t56547); Value c2_28297 = get(t56547, NM(99), SITE(35385)); Value L2_28298 = get(t56547, NM(190), SITE(35386)); Value css11_28299 = get(t56547, NM(188), SITE(35387)); Value P14_28300 = ({ const Value t56548[] = {K_28288, x_28289, y_28290, Value(m3_28291), ({ const Value t56549[] = {get(K_28288, NM(195), SITE(35388)), Value(0.55)}; call(css11_28299, undefined, t56549, uint32_t(2)); })}; call(G.pen5_2630, undefined, t56548, uint32_t(5)); }); Value f3_28301 = ({ const Value t56550[] = {K_28288}; call(G.near6_1913, undefined, t56550, uint32_t(1)); }); double h4_28302 = 3.62; double w_28303 = 9.85;
(void)({ const Value t56551 = P14_28300; ({ const Value t56552[] = {Value((-w_28303)), Value(0.55), Value((2.0 * w_28303)), Value((h4_28302 - 0.75)), ({ const Value t56553[] = {({ const Value t56554 = get(o_28296, NM(31), SITE(35389)); truthy(t56554) ? t56554 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_28301, undefined, t56553, uint32_t(1)); })}; invoke(t56551, NM(204), SITE(35390), t56552, uint32_t(5)); }); });
(void)({ const Value t56555 = P14_28300; ({ const Value t56556[] = {Value((-w_28303)), Value(((h4_28302 - 0.75) + 0.5)), Value((2.0 * w_28303)), Value(0.28), ({ const Value t56557[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_28301, undefined, t56557, uint32_t(1)); }), Value(false)}; invoke(t56555, NM(204), SITE(35391), t56556, uint32_t(6)); }); });
if (!equal(get(o_28296, NM(537), SITE(35392)), Value(false))) {
(void)({ const Value t56558 = P14_28300; ({ const Value t56559[] = {Value((-w_28303)), Value(2.95), Value((2.0 * w_28303)), Value(0.34), ({ const Value t56560[] = {q2_28292}; call(f3_28301, undefined, t56560, uint32_t(1)); }), Value(false)}; invoke(t56558, NM(204), SITE(35393), t56559, uint32_t(6)); }); });
}
(void)({ const Value t56561 = P14_28300; ({ const Value t56562[] = {Value(((-w_28303) + 0.5)), Value(0.1), Value(((2.0 * w_28303) - 1.0)), Value(0.5), ({ const Value t56563[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_28301, undefined, t56563, uint32_t(1)); }), Value(false)}; invoke(t56561, NM(204), SITE(35394), t56562, uint32_t(6)); }); });
Value g_28304 = ({ const Value t56564[] = {({ const Value t56565 = K_28288; ({ const Value t56566[] = {({ const Value t56567 = L2_28298; ({ const Value t56568[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t56567, NM(229), SITE(35395), t56568, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t56569[] = {K_28288}; call(G.eve3_2639, undefined, t56569, uint32_t(1)); }))))}; invoke(t56565, NM(189), SITE(35396), t56566, uint32_t(3)); }); })}; call(css11_28299, undefined, t56564, uint32_t(1)); });
(void)({ const Value t56570 = c2_28297; invoke(t56570, NM(132), SITE(35397), nullptr, uint32_t(0)); });
{ double j_28305 = 0.0;
for (; (j_28305 < 4.0); (j_28305 = (j_28305 + 1.0))) {
{
double a2_28306 = (((-w_28303) + 1.6) + (j_28305 * 4.95));
(void)({ const Value t56572 = c2_28297; ({ const Value t56573[] = {({ const Value t56574 = P14_28300; ({ const Value t56575[] = {Value((a2_28306 + 1.9))}; invoke(t56574, NM(76), SITE(35398), t56575, uint32_t(1)); }); }), ({ const Value t56576 = P14_28300; ({ const Value t56577[] = {Value(2.72)}; invoke(t56576, NM(198), SITE(35399), t56577, uint32_t(1)); }); }), Value((2.0 * m3_28291)), Value((1.05 * m3_28291))}; invoke(t56572, NM(227), SITE(35400), t56573, uint32_t(4)); }); });
}
} }
(void)({ const Value t56578 = g_28304; set(c2_28297, NM(49), t56578, SITE(35401)); t56578; });
(void)({ const Value t56579 = c2_28297; invoke(t56579, NM(134), SITE(35402), nullptr, uint32_t(0)); });
(void)({ const Value t56580 = c2_28297; invoke(t56580, NM(132), SITE(35403), nullptr, uint32_t(0)); });
{ double j_28307 = 0.0;
for (; (j_28307 < 4.0); (j_28307 = (j_28307 + 1.0))) {
{
double a2_28308 = (((-w_28303) + 1.5) + (j_28307 * 4.95));
(void)({ const Value t56582 = c2_28297; ({ const Value t56583[] = {({ const Value t56584 = P14_28300; ({ const Value t56585[] = {Value(a2_28308)}; invoke(t56584, NM(76), SITE(35404), t56585, uint32_t(1)); }); }), ({ const Value t56586 = P14_28300; ({ const Value t56587[] = {Value(2.75)}; invoke(t56586, NM(198), SITE(35405), t56587, uint32_t(1)); }); }), Value((0.62 * m3_28291)), Value((1.1 * m3_28291))}; invoke(t56582, NM(227), SITE(35406), t56583, uint32_t(4)); }); });
(void)({ const Value t56588 = c2_28297; ({ const Value t56589[] = {({ const Value t56590 = P14_28300; ({ const Value t56591[] = {Value((a2_28308 + 0.7))}; invoke(t56590, NM(76), SITE(35407), t56591, uint32_t(1)); }); }), ({ const Value t56592 = P14_28300; ({ const Value t56593[] = {Value(2.75)}; invoke(t56592, NM(198), SITE(35408), t56593, uint32_t(1)); }); }), Value((0.62 * m3_28291)), Value((1.1 * m3_28291))}; invoke(t56588, NM(227), SITE(35409), t56589, uint32_t(4)); }); });
}
} }
(void)({ const Value t56594 = c2_28297; invoke(t56594, NM(134), SITE(35410), nullptr, uint32_t(0)); });
if ((m3_28291 > 4.0)) {
{
Value l_28309 = Value(array());
{ double j_28310 = 0.0;
for (; (j_28310 < 4.0); (j_28310 = (j_28310 + 1.0))) {
{
double a2_28311 = (((-w_28303) + 1.42) + (j_28310 * 4.95));
(void)({ const Value t56596 = P14_28300; ({ const Value t56597[] = {Value(a2_28311), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_28296, NM(537), SITE(35411)), Value(false)) ? ({ const Value t56598[] = {q2_28292}; call(f3_28301, undefined, t56598, uint32_t(1)); }) : TX(1427))}; invoke(t56596, NM(204), SITE(35412), t56597, uint32_t(5)); }); });
if (!equal(get(o_28296, NM(537), SITE(35413)), Value(false))) {
(void)({ const Value t56599 = P14_28300; ({ const Value t56600[] = {Value(a2_28311), Value(0.7), Value(1.48), Value(0.85), ({ const Value t56601[] = {q2_28292}; call(f3_28301, undefined, t56601, uint32_t(1)); }), Value(false)}; invoke(t56599, NM(204), SITE(35414), t56600, uint32_t(6)); }); });
}
(void)({ const Value t56602 = l_28309; ({ const Value t56603[] = {listed({listed({Value((a2_28311 + 0.74)), Value(0.7)}), listed({Value((a2_28311 + 0.74)), Value(2.9)})})}; invoke(t56602, NM(5), SITE(35415), t56603, uint32_t(1)); }); });
}
} }
(void)({ const Value t56604 = P14_28300; ({ const Value t56605[] = {l_28309, ({ const Value t56606[] = {get(K_28288, NM(195), SITE(35416)), Value(0.4)}; call(css11_28299, undefined, t56606, uint32_t(2)); }), Value(0.7)}; invoke(t56604, NM(205), SITE(35417), t56605, uint32_t(3)); }); });
}
}
if (truthy(end_28294)) {
{
double d_28312 = (end_28294 * dir_28293);
(void)({ const Value t56607 = P14_28300; ({ const Value t56608[] = {listed({listed({Value((d_28312 * w_28303)), Value(0.5)}), listed({Value((d_28312 * (w_28303 + 0.1))), Value((h4_28302 - 0.3))}), listed({Value((d_28312 * (w_28303 - 1.0))), Value((h4_28302 - 0.3))}), listed({Value((d_28312 * (w_28303 - 1.0))), Value(0.5)})}), ({ const Value t56609[] = {q2_28292}; call(f3_28301, undefined, t56609, uint32_t(1)); })}; invoke(t56607, NM(203), SITE(35418), t56608, uint32_t(2)); }); });
(void)({ const Value t56610 = P14_28300; ({ const Value t56611[] = {listed({listed({Value((d_28312 * (w_28303 + 0.08))), Value(1.6)}), listed({Value((d_28312 * (w_28303 + 0.08))), Value(3.0)}), listed({Value((d_28312 * (w_28303 - 0.8))), Value(3.0)}), listed({Value((d_28312 * (w_28303 - 0.8))), Value(1.6)})}), ({ const Value t56612[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_28301, undefined, t56612, uint32_t(1)); })}; invoke(t56610, NM(203), SITE(35419), t56611, uint32_t(2)); }); });
if (less(({ const Value t56613[] = {K_28288}; call(G.eve3_2639, undefined, t56613, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t56614[] = {K_28288, ({ const Value t56615 = P14_28300; ({ const Value t56616[] = {Value((d_28312 * w_28303))}; invoke(t56615, NM(76), SITE(35420), t56616, uint32_t(1)); }); }), ({ const Value t56617 = P14_28300; ({ const Value t56618[] = {Value(1.2)}; invoke(t56617, NM(198), SITE(35421), t56618, uint32_t(1)); }); }), Value((((end_28294 > 0.0) ? 5.0 : 2.0) * m3_28291)), ((end_28294 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED12_2623), Value((0.7 * num(({ const Value t56619[] = {K_28288}; call(G.eve3_2639, undefined, t56619, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t56614, uint32_t(6)); });
}
}
}
if ((Jmod(e_28295, 3.0) == 1.0)) {
(void)({ const Value t56620 = P14_28300; ({ const Value t56621[] = {listed({listed({listed({Value((-1.4)), Value(h4_28302)}), listed({Value(0.0), Value((h4_28302 + 1.3))}), listed({Value(1.4), Value(h4_28302)})}), listed({listed({Value((-0.9)), Value((h4_28302 + 1.3))}), listed({Value(0.9), Value((h4_28302 + 1.3))})})}), ({ const Value t56622[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_28301, undefined, t56622, uint32_t(1)); }), Value(1.2)}; invoke(t56620, NM(205), SITE(35422), t56621, uint32_t(3)); }); });
}
return undefined;
}
// W6 91376
double f3460(double u_29111, Value K_29093, Value e_29104, Value s2_29097, double d_29106, Value L__29103) { 
return ({ double t58987 = ((0.22 * std::sin(num(add(Value((({ Value t58986 = get(K_29093, NM(94), SITE(36579)); (num(t58986) * (2.4 + (num(e_29104) * 0.3))); }) - (u_29111 * 5.0))), s2_29097)))) * u_29111); (t58987 - (((d_29106 * num(L__29103)) * 0.7) * u_29111)); });
}
// slope2 98735
Value f3705(double dx_30690, double dz_30691, Value swim2_30623, Value i_30619, double lat2_30641, Value sc_30618, Value out7_30620, Value sg_30626, double cs2_30635, double sn_30636) { Globals& G = *now_; 
return ({ const Value t61931[] = {Value((({ Value t61932 = f3703(Value(dx_30690), Value(dz_30691), swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636); (num(t61932) - num(f3703(Value((-dx_30690)), Value((-dz_30691)), swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp_25, undefined, t61931, uint32_t(3)); });
}
// body 98736
Value w3706(const Call& c) { (void)c;   const Value lots_30652 = c.fn->held_()[0]; const Value out7_30620 = c.fn->held_()[1]; const Value ex_30649 = c.fn->held_()[2]; const Value eb_30650 = c.fn->held_()[3]; const Value H5_30628 = c.fn->held_()[4]; const Value swim2_30623 = c.fn->held_()[5]; const Value i_30619 = c.fn->held_()[6]; const double lat2_30641 = num(c.fn->held_()[7]); const Value sc_30618 = c.fn->held_()[8]; const Value sg_30626 = c.fn->held_()[9]; const double cs2_30635 = num(c.fn->held_()[10]); const double sn_30636 = num(c.fn->held_()[11]); const Value X_30643 = c.fn->held_()[12]; const Value Z5_30644 = c.fn->held_()[13];  Value s2_30692 = c[0]; 
Value e_30693 = ({ const Value t61935 = ({ const Value t61933 = lots_30652; ({ const Value t61934[] = {get(s2_30692, NM(1654), SITE(38755))}; invoke(t61933, NM(147), SITE(38756), t61934, uint32_t(1)); }); }); truthy(t61935) ? t61935 : listed({Value(0.0), Value(0.0), f3703(Value(0.0), Value(0.0), swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636)}); }); double y02_30694 = ({ Value t61936 = element(e_30693, 2.0); (num(t61936) - num(get(out7_30620, NM(33), SITE(38757)))); });
return made(SHAPE(561), {Value(function(w3707, "at", 3, {Value(y02_30694), X_30643, ex_30649, eb_30650, Z5_30644}, 2)), ex_30649, eb_30650, get(H5_30628, NM(308), SITE(38758)), Value((truthy(({ const bool t61941 = !equal(swim2_30623, ({ 0.0; undefined; })); t61941 ? Value(t61941) : get(H5_30628, NM(465), SITE(38763)); })) ? 0.0 : (truthy(({ const Value t61940 = ({ const Value t61939 = get(s2_30692, NM(1108), SITE(38760)); truthy(t61939) ? t61939 : Value(equal(get(s2_30692, NM(1640), SITE(38761)), TX(2240))); }); truthy(t61940) ? t61940 : Value(equal(get(s2_30692, NM(1640), SITE(38762)), TX(1968))); })) ? 0.0 : ({ double t61938 = (({ Value t61937 = element(e_30693, 2.0); (num(t61937) - num(element(e_30693, 0.0))); }) + 0.35); (t61938 + Jmax(0.0, num(get(s2_30692, NM(598), SITE(38759))))); }))))});
}
// one7 98833
Value f3729(Value a2_30828, Value d_30829, Value g_30825, Box* x02_30817, Value y02_30818, Box* x12_30819, Value y12_30820, Value L2_30813, Value c2_30808) { 
Value y_30830 = element(g_30825, 1.0);
for (Walk t62066(listed({listed({a2_30828, x02_30817->v, y02_30818}), listed({d_30829, x12_30819->v, y02_30818}), listed({d_30829, x12_30819->v, y12_30820}), listed({a2_30828, x02_30817->v, y02_30818}), listed({d_30829, x12_30819->v, y12_30820}), listed({a2_30828, x02_30817->v, y12_30820})})); t62066.next();) { const Value t62067 = listOf(t62066.now()); Value q2_30831 = element(t62067, 0.0); Value u_30832 = element(t62067, 1.0); Value v_30833 = element(t62067, 2.0);
(void)({ const Value t62068 = L2_30813; ({ const Value t62069[] = {element(q2_30831, 0.0), add(y_30830, v_30833), element(q2_30831, 1.0), Value(f3727(u_30832, c2_30808)), Value(f3728(v_30833, c2_30808))}; invoke(t62068, NM(5), SITE(38888), t62069, uint32_t(5)); }); });
}
return undefined;
}
// y 98954
double f3743(double t_30912, Value a2_30904, Value b_30905) { 
return (num(({ Value t62146 = element(a2_30904, 1.0); add(t62146, Value((({ Value t62145 = element(b_30905, 1.0); (num(t62145) - num(element(a2_30904, 1.0))); }) * t_30912))); })) - (0.08 * std::sin((t_30912 * M_PI))));
}
// lamp8 99065
Value f3751(Value px3_30961, Value py2_30962, Value lit6_30963, Value c2_30964, double k_30965, Value x_30944, double r_30951) { Globals& G = *now_; if (missing(k_30965)) k_30965 = 1.0; 
if (truthy(lit6_30963)) {
{
Value g_30966 = ({ const Value t62240 = x_30944; ({ const Value t62241[] = {px3_30961, py2_30962, Value(0.0), px3_30961, py2_30962, Value(((r_30951 * 2.1) * k_30965))}; invoke(t62240, NM(236), SITE(38974), t62241, uint32_t(6)); }); });
(void)({ const Value t62242 = g_30966; ({ const Value t62243[] = {Value(0.0), add(c2_30964, TX(2263))}; invoke(t62242, NM(226), SITE(38975), t62243, uint32_t(2)); }); });
(void)({ const Value t62244 = g_30966; ({ const Value t62245[] = {Value(1.0), add(c2_30964, TX(2264))}; invoke(t62244, NM(226), SITE(38976), t62245, uint32_t(2)); }); });
(void)({ const Value t62246 = g_30966; set(x_30944, NM(49), t62246, SITE(38977)); t62246; });
(void)({ const Value t62247 = x_30944; invoke(t62247, NM(132), SITE(38978), nullptr, uint32_t(0)); });
(void)({ const Value t62248 = x_30944; ({ const Value t62249[] = {px3_30961, py2_30962, Value(((r_30951 * 2.1) * k_30965)), Value(0.0), Value(G.TAU52_3032)}; invoke(t62248, NM(146), SITE(38979), t62249, uint32_t(5)); }); });
(void)({ const Value t62250 = x_30944; invoke(t62250, NM(134), SITE(38980), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62251 = x_30944; invoke(t62251, NM(132), SITE(38981), nullptr, uint32_t(0)); });
(void)({ const Value t62252 = x_30944; ({ const Value t62253[] = {px3_30961, py2_30962, Value((r_30951 * k_30965)), Value(0.0), Value(G.TAU52_3032)}; invoke(t62252, NM(146), SITE(38982), t62253, uint32_t(5)); }); });
(void)({ const Value t62254 = (truthy(lit6_30963) ? c2_30964 : TX(236)); set(x_30944, NM(49), t62254, SITE(38983)); t62254; });
(void)({ const Value t62255 = x_30944; invoke(t62255, NM(134), SITE(38984), nullptr, uint32_t(0)); });
(void)({ const Value t62256 = (truthy(lit6_30963) ? TX(1341) : TX(2265)); set(x_30944, NM(131), t62256, SITE(38985)); t62256; });
(void)({ const double t62257 = (truthy(lit6_30963) ? 0.8 : 1.1); set(x_30944, NM(135), Value(t62257), SITE(38986)); t62257; });
(void)({ const Value t62258 = x_30944; invoke(t62258, NM(136), SITE(38987), nullptr, uint32_t(0)); });
return undefined;
}
// function 102427
Value w3956(const Call& c) { (void)c;   const Value skin2_31993 = c.fn->held_()[0];  Value p_32141 = c[0]; 
return Value(({ Value t64440 = ({ const Value t64438 = skin2_31993; ({ const Value t64439[] = {element(p_32141, 1.0)}; invoke(t64438, NM(330), SITE(40162), t64439, uint32_t(1)); }); }); (num(t64440) - num(element(p_32141, 2.0))); }));
}
// car2 102850
Value f4039(Value q2_32587) { Globals& G = *now_; 
Value s2_32588 = get(q2_32587, NM(81), SITE(40277)); Value h4_32589 = element(element(s2_32588, (num(lengthOf(s2_32588, SITE(40278))) - 1.0)), 1.0); double w_32590 = num(({ const Value t64728 = global(NM(39), SITE(40279)); ({ Arr* t64729 = array(1); spread(t64729, ({ const Value t64730 = s2_32588; ({ const Value t64731[] = {Value(function(w4040, "", 1, {}, 2))}; invoke(t64730, NM(41), SITE(40280), t64731, uint32_t(1)); }); })); const Value t64729r = invoke(t64728, NM(252), SITE(40281), t64729->a, uint32_t(t64729->n)); keep(t64729); t64729r; }); })); Value low9_32591 = element(element(s2_32588, 0.0), 1.0); Value open10_32592 = get(q2_32587, NM(425), SITE(40282)); Value W6_32593 = ({ const Value t64732 = get(q2_32587, NM(32), SITE(40283)); truthy(t64732) ? t64732 : Value(Jround((2.0 * w_32590))); }); Value near11_32594 = ({ Value t64734 = get(q2_32587, NM(625), SITE(40284)); add(t64734, ({ const Value t64733 = get(q2_32587, NM(1711), SITE(40285)); !t64733.none() ? t64733 : Value(7.0); })); });
return ({ Obj* t64735 = object(11); t64735->put(NM(32), ({ const Value t64736[] = {W6_32593}; call(G.N4_3159, undefined, t64736, uint32_t(1)); })); t64735->put(NM(155), ({ const Value t64737 = get(q2_32587, NM(155), SITE(40286)); truthy(t64737) ? t64737 : h4_32589; })); t64735->put(NM(625), get(q2_32587, NM(625), SITE(40287))); t64735->put(NM(1695), s2_32588); t64735->put(NM(418), ({ const Value t64738 = get(q2_32587, NM(418), SITE(40288)); truthy(t64738) ? t64738 : G.CAR2_3182; })); t64735->put(NM(892), ({ const Value t64739[] = {({ const Value t64744 = get(q2_32587, NM(892), SITE(40289)); truthy(t64744) ? t64744 : add(Value(w_32590), ({ const Value t64743 = ({ Value t64741; t64741 = ({ const Value t64742 = get(q2_32587, NM(764), SITE(40290)); if (t64742.none()) goto L64740; element(t64742, 0.0); }); L64740: t64741; }); !t64743.none() ? t64743 : Value(14.0); })); })}; call(G.N4_3159, undefined, t64739, uint32_t(1)); })); copyInto(t64735, (truthy(get(q2_32587, NM(603), SITE(40291))) ? made(SHAPE(235), {Value(true)}) : Value(object()))); copyInto(t64735, (truthy(get(q2_32587, NM(545), SITE(40293))) ? made(SHAPE(593), {get(q2_32587, NM(545), SITE(40292))}) : Value(object()))); copyInto(t64735, ({ const Value t64745 = get(q2_32587, NM(1577), SITE(40294)); truthy(t64745) ? t64745 : Value(object()); })); t64735->put(NM(525), Value(function(w4041, "rear", 1, {q2_32587, low9_32591, Value(w_32590), near11_32594, s2_32588}, 0))); t64735->put(NM(330), Value(function(w4044, "front", 1, {q2_32587, low9_32591, s2_32588, open10_32592, Value(w_32590), near11_32594}, 0))); Value{t64735}; });
}
// function 127053
Value w4152(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33240 = c[0]; 
(void)({ const Value t66535 = p2_33240; ({ const Value t66536[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(2428), G.INK6_3773, Value(0.01)}; invoke(t66535, NM(97), SITE(41191), t66536, uint32_t(7)); }); });
return undefined;
}
// function 130823
Value w4189(const Call& c) { (void)c;     Value v_33560 = c[0]; 
return Value((num(v_33560) * 0.86));
}
// put5 139068
Value f4294(Value s2_34069, Value k_34070, Value x_34071) { 
(void)({ Value t68273 = ({ const Value t68271 = s2_34069; Value t68270 = get(t68271, NM(1054), SITE(42528)); if (!truthy(t68270)) { t68270 = Value(object()); set(t68271, NM(1054), t68270, SITE(42529)); } t68270; }); ({ const Value t68272 = ({ Arr* t68268 = array(2); spread(t68268, ({ const Value t68269 = element(get(s2_34069, NM(1054), SITE(42527)), k_34070); truthy(t68269) ? t68269 : Value(array()); })); t68268->push(x_34071); Value{t68268}; }); put(t68273, k_34070, t68272); t68272; }); });
return undefined;
}
// function 139141
Value w4317(const Call& c) { (void)c;   const Value c2_34111 = c.fn->held_()[0];  Value g_34113 = c[0]; 
return Value(({ Value t68350 = get(g_34113, NM(898), SITE(42613)); !equal(t68350, get(c2_34111, NM(1), SITE(42614))); }));
}
// function 142149
Value w4549(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34895 = c.fn->held_()[0];  Value c3_34907 = c[0]; 
return ({ const Value t71359 = ({ const Value t71358[] = {s2_34895, c3_34907}; call(G.ready5_4223, undefined, t71358, uint32_t(2)); }); truthy(t71359) ? t71359 : Value(less(get(c3_34907, NM(1780), SITE(45484)), Value(20.0), 1)); });
}
// function 142260
Value w4577(const Call& c) { (void)c;     Value r_34970 = c[0]; 
return Value(!truthy(get(r_34970, NM(820), SITE(45696))));
}
// function 143055
Value w4611(const Call& c) { (void)c;     Value p2_35113 = c[0]; 
return ({ const Value t71964 = p2_35113; ({ const Value t71965[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3485), Value(0.0)}; invoke(t71964, NM(97), SITE(45935), t71965, uint32_t(6)); }); });
}
// wreck 143069
Value w4614(const Call& c) { Globals& G = *now_; (void)c;     Value p_35123 = c[0]; Value x_35124 = c[1]; Value y_35125 = c[2]; Value k_35126 = c[3]; const Value t71980 = listOf(c[4]); Value i_35127 = element(t71980, 0.0); Value coat3_35128 = element(t71980, 1.0); Value u_35129 = element(t71980, 2.0); Value hollow_35130 = c[5]; 
Value A3_35131 = element(G.ART_1119, i_35127); Value n3_35132 = lengthOf(get(A3_35131, NM(552), SITE(45944)), SITE(45945)); Value off3_35133 = (less(u_35129, Value(0.25), 1) ? (less(u_35129, Value(0.5), 1) ? ({ const Value t71981 = get(A3_35131, NM(552), SITE(45946)); ({ const Value t71982[] = {Value(function(w4615, "", 2, {}, 2))}; invoke(t71981, NM(41), SITE(45947), t71982, uint32_t(1)); }); }) : listed({Value((num(n3_35132) - 1.0))})) : null);
(void)({ const Value t71983 = p_35123; ({ const Value t71984[] = {i_35127, x_35124, y_35125, k_35126, made(SHAPE(746), {coat3_35128, Value(1.0), off3_35133, hollow_35130})}; invoke(t71983, NM(898), SITE(45948), t71984, uint32_t(5)); }); });
if (truthy(off3_35133)) {
for (Walk t71985(off3_35133); t71985.next();) { Value q2_35136 = t71985.now();
(void)({ const Value t71986 = p_35123; ({ const Value t71987[] = {Value((num(add(x_35124, Value((num(get(element(get(A3_35131, NM(552), SITE(45949)), q2_35136), NM(0), SITE(45950))) * num(k_35126))))) - 0.02)), y_35125, Value(0.04), Value(((num(get(element(get(A3_35131, NM(552), SITE(45951)), q2_35136), NM(33), SITE(45952))) * num(k_35126)) * 0.8)), TX(3486), Value(0.0)}; invoke(t71986, NM(97), SITE(45953), t71987, uint32_t(6)); }); });
}
}
if (less(u_35129, Value(0.75), 1)) {
(void)({ const Value t71988 = p_35123; ({ const Value t71989[] = {add(x_35124, Value((0.1 * num(k_35126)))), add(y_35125, Value((0.3 * num(k_35126)))), Value((0.5 * num(k_35126))), Value((0.5 * num(k_35126))), TX(3487), Value(0.0)}; invoke(t71988, NM(97), SITE(45954), t71989, uint32_t(6)); }); });
}
return undefined;
}
// plan3 143082
Value f4616(Value i_35137, Value wide3_35138, Value G14_35139) { Globals& G = *now_; if (missing(wide3_35138)) wide3_35138 = Value(0.0); 
Value A3_35140 = element(G.ART_1119, i_35137); double c2_35141 = (num(({ Value t71990 = get(A3_35140, NM(509), SITE(45955)); add(t71990, get(A3_35140, NM(507), SITE(45956))); })) / 2.0); double h4_35142 = Jmax(1.95, (num(lengthOf(A3_35140, SITE(45957))) / 2.0)); double l_35143 = ((c2_35141 - h4_35142) - 0.22); double r_35144 = ((c2_35141 + h4_35142) + 0.2); Value W6_35145 = Value(array());
(void)f4617(TX(1669), (l_35143 - 1.66), 0.0, TX(3488), undefined, W6_35145);
(void)f4617(TX(3489), (l_35143 - 1.42), 0.155, TX(1669), undefined, W6_35145);
(void)f4617(TX(3490), (l_35143 - 0.52), 0.88, TX(1669), undefined, W6_35145);
(void)f4617(TX(3491), (l_35143 - 1.6), 0.88, TX(1669), undefined, W6_35145);
(void)f4617(TX(3492), (l_35143 - 1.2), 0.88, TX(1669), undefined, W6_35145);
(void)f4617(TX(3493), (l_35143 - 0.98), 0.88, TX(1669), made(SHAPE(184), {listed({Value(0.36), Value(0.15)})}), W6_35145);
(void)f4617(TX(3494), (l_35143 - 1.62), 1.3, TX(1059), undefined, W6_35145);
(void)f4617(TX(3495), (c2_35141 - 2.2), 1.62, TX(1059), undefined, W6_35145);
(void)f4617(TX(3496), (c2_35141 - 0.68), 1.7, TX(1059), undefined, W6_35145);
(void)f4617(TX(1212), (c2_35141 - 0.08), 2.28, TX(1059), undefined, W6_35145);
(void)f4617(TX(3497), (c2_35141 - 0.02), 1.78, TX(1059), made(SHAPE(184), {listed({Value(0.62), Value(0.36)})}), W6_35145);
(void)f4617(TX(622), (c2_35141 + 0.92), 2.02, TX(1059), undefined, W6_35145);
(void)f4617(TX(3498), (c2_35141 + 0.96), 2.05, TX(622), made(SHAPE(184), {listed({Value(0.42), Value(0.27)})}), W6_35145);
(void)f4617(TX(3499), (c2_35141 + 1.44), 2.05, TX(622), made(SHAPE(184), {listed({Value(0.62), Value(0.2)})}), W6_35145);
(void)f4617(TX(3500), (c2_35141 + 1.12), 1.52, TX(1059), made(SHAPE(184), {listed({Value(0.38), Value(0.38)})}), W6_35145);
(void)f4617(TX(3501), (c2_35141 + 1.72), 1.52, TX(1059), made(SHAPE(184), {listed({Value(0.42), Value(0.3)})}), W6_35145);
(void)f4617(TX(790), r_35144, 0.0, TX(3488), undefined, W6_35145);
(void)f4617(TX(3502), (r_35144 - 0.01), 0.88, TX(790), undefined, W6_35145);
(void)f4617(TX(778), (r_35144 + 0.1), 2.2, TX(1059), undefined, W6_35145);
(void)f4617(TX(3503), (r_35144 + 0.78), 1.12, TX(1059), undefined, W6_35145);
(void)f4617(TX(3504), (r_35144 + 0.74), 1.0, TX(1059), made(SHAPE(184), {listed({Value(0.34), Value(0.03)})}), W6_35145);
(void)f4617(TX(3505), (r_35144 + 0.87), 1.03, TX(3504), made(SHAPE(184), {listed({Value(0.082), Value(0.095)})}), W6_35145);
(void)f4617(TX(3506), (r_35144 + 0.68), 0.0, TX(3488), undefined, W6_35145);
(void)f4617(TX(2008), (r_35144 + 1.5), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.65), Value(0.41)})}), W6_35145);
(void)f4617(TX(3507), (r_35144 + 1.55), 0.41, TX(2008), undefined, W6_35145);
(void)f4617(TX(3508), (r_35144 + 1.97), 0.41, TX(2008), made(SHAPE(747), {TX(675)}), W6_35145);
(void)f4617(TX(3509), (r_35144 + 1.44), 1.1, TX(1059), undefined, W6_35145);
if (less(wide3_35138, Value(0.7), 1)) {
{
(void)f4617(TX(3510), (l_35143 - 2.42), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.65), Value(1.03)})}), W6_35145);
(void)f4617(TX(3511), (l_35143 - 2.36), 1.55, TX(1059), made(SHAPE(184), {listed({Value(0.52), Value(0.72)})}), W6_35145);
}
}
if (less(wide3_35138, Value(1.6), 1)) {
(void)f4617(TX(3512), (r_35144 + 2.5), 0.0, TX(3488), undefined, W6_35145);
}
if (less(wide3_35138, Value(2.6), 1)) {
(void)f4617(TX(668), (r_35144 + 2.95), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.92), Value(2.05)})}), W6_35145);
}
return made(SHAPE(748), {W6_35145, ({ const Value t71991 = global(NM(2), SITE(45958)); ({ const Value t71992[] = {({ const Value t71993 = W6_35145; ({ const Value t71994[] = {Value(function(w4618, "", 1, {}, 2))}; invoke(t71993, NM(41), SITE(45959), t71994, uint32_t(1)); }); })}; invoke(t71991, NM(1053), SITE(45960), t71992, uint32_t(1)); }); }), Value(l_35143), Value(r_35144), Value(c2_35141), listed({Value(Jmin((c2_35141 - 1.65), (truthy(({ const Value t71998 = ({ Value t71996; t71996 = ({ const Value t71997 = G14_35139; if (t71997.none()) goto L71995; get(t71997, NM(2027), SITE(45962)); }); L71995: t71996; }); !truthy(t71998) ? t71998 : get(G14_35139, NM(898), SITE(45963)); })) ? (num(get(G14_35139, NM(1805), SITE(45961))) - 0.75) : 9000000000.0))), Value(Jmax((c2_35141 + 1.65), num((truthy(({ const Value t72002 = ({ Value t72000; t72000 = ({ const Value t72001 = G14_35139; if (t72001.none()) goto L71999; get(t72001, NM(2027), SITE(45965)); }); L71999: t72000; }); !truthy(t72002) ? t72002 : get(G14_35139, NM(898), SITE(45966)); })) ? add(get(G14_35139, NM(1805), SITE(45964)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_35141 - 1.35)), Value((c2_35141 + 1.15))}), Value((r_35144 + 0.4))});
}
Value w4616(const Call& c) { (void)c;  return Value(f4616(c[0], c[1], c[2])); }
// function 143777
Value w4682(const Call& c) { (void)c;     Value q2_35357 = c[0]; 
return listed({get(q2_35357, NM(1), SITE(46278)), q2_35357});
}
// function 144140
Value w4710(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_35450 = c.fn->held_()[0];  Value p2_35459 = c[0]; 
return ({ const Value t72670[] = {p2_35459, made(SHAPE(760), {get(G14_35450, NM(87), SITE(46408)), Value(1.0)})}; call(G.gearbox_3729, undefined, t72670, uint32_t(2)); });
}
// function 144743
Value w4775(const Call& c) { (void)c;   const Value d_35670 = c.fn->held_()[0];  Value q2_35679 = c[0]; 
return Value((num(q2_35679) * (0.2 + (0.8 * num(d_35670)))));
}
// function 144754
Value w4778(const Call& c) { (void)c;   const Value p2_35680 = c.fn->held_()[0]; const double h4_35667 = num(c.fn->held_()[1]); const Value t_35669 = c.fn->held_()[2]; const Value d_35670 = c.fn->held_()[3];  const Value t73247 = listOf(c[0]); Value a2_35686 = element(t73247, 0.0); Value c2_35687 = element(t73247, 1.0); Value n3_35688 = c[1]; 
return ({ const Value t73248 = p2_35680; ({ const Value t73249[] = {a2_35686, Value((h4_35667 * 0.47)), Value(function(w4779, "", 1, {n3_35688, c2_35687, d_35670}, 2)), Value((std::sin(num(add(Value((num(t_35669) * 1.3)), n3_35688))) * 0.1))}; invoke(t73248, NM(404), SITE(46689), t73249, uint32_t(4)); }); });
}
// at 145102
Value w4810(const Call& c) { (void)c;   const Value a2_35810 = c.fn->held_()[0]; const double h4_35809 = num(c.fn->held_()[1]);  Value t_35811 = c[0]; 
Value q2_35812 = ({ const Value t73470 = a2_35810; ({ const Value t73471[] = {t_35811}; invoke(t73470, NM(6), SITE(46816), t73471, uint32_t(1)); }); });
return ({ Obj* t73472 = object(2); copyInto(t73472, q2_35812); t73472->put(NM(898), ({ Obj* t73473 = object(2); copyInto(t73473, get(q2_35812, NM(898), SITE(46817))); t73473->put(NM(603), Value(h4_35809)); Value{t73473}; })); Value{t73472}; });
}
// function 147575
Value w4997(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36362 = c.fn->held_()[0]; const double t1_36357 = num(c.fn->held_()[1]); const Value G14_36354 = c.fn->held_()[2]; const Value f3_36359 = c.fn->held_()[3];  Value p_36373 = c[0]; 
double j_36374 = (0.012 * std::sin((num(t_36362) * 34.0)));
if (less(t_36362, Value(t1_36357), 1)) {
{
for (Walk t75266(listed({listed({add(get(G14_36354, NM(507), SITE(47770)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G14_36354, NM(507), SITE(47771))) - 0.1)), Value(0.015)}), listed({add(get(f3_36359, NM(0), SITE(47772)), Value(0.5)), Value(0.018)})})); t75266.next();) { const Value t75267 = listOf(t75266.now()); Value q2_36375 = element(t75267, 0.0); Value b_36376 = element(t75267, 1.0);
(void)({ const Value t75268 = p_36373; ({ const Value t75269[] = {listed({listed({q2_36375, Value(0.0)}), listed({add(q2_36375, Value(0.06)), Value(0.0)}), listed({add(q2_36375, Value(0.04)), Value((num(b_36376) * 2.0))})}), TX(2392), G.INK14_4563, Value(0.006)}; invoke(t75268, NM(571), SITE(47773), t75269, uint32_t(4)); }); });
}
(void)({ const Value t75270 = p_36373; ({ const Value t75271[] = {Value((({ Value t75272 = get(f3_36359, NM(0), SITE(47774)); (num(t75272) - num(get(f3_36359, NM(97), SITE(47775)))); }) - 0.1)), Value(0.03), Value(function(w4998, "", 1, {}, 2))}; invoke(t75270, NM(404), SITE(47776), t75271, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t75273[] = {t_36362, Value(1.0), Value(12.4)}; call(G.on6_4565, undefined, t75273, uint32_t(3)); }))) {
(void)({ const Value t75274 = p_36373; ({ const Value t75275[] = {Value((num(get(G14_36354, NM(507), SITE(47777))) - 0.5)), add(get(G14_36354, NM(2040), SITE(47778)), Value(0.02)), Value(function(w4999, "", 1, {Value(j_36374)}, 2))}; invoke(t75274, NM(404), SITE(47779), t75275, uint32_t(3)); }); });
}
return undefined;
}
// function 147671
Value w5032(const Call& c) { Globals& G = *now_; (void)c;   const Value u_36478 = c.fn->held_()[0]; const Value G14_36468 = c.fn->held_()[1]; const double x02_36473 = num(c.fn->held_()[2]); const double f3_36479 = num(c.fn->held_()[3]); const bool run9_36477 = truthy(c.fn->held_()[4]); const Value t_36476 = c.fn->held_()[5]; const double j_36482 = num(c.fn->held_()[6]);  Value p_36485 = c[0]; 
if (less(u_36478, Value(1.0), 0)) {
(void)({ const Value t75400 = p_36485; ({ const Value t75401[] = {({ const Value t75402[] = {Value((num(get(G14_36468, NM(509), SITE(47874))) - 0.2)), Value(x02_36473), Value(f3_36479)}; call(G.mix24_4559, undefined, t75402, uint32_t(3)); }), Value((num(({ const Value t75403[] = {Value(0.39), Value(0.0), Value(f3_36479)}; call(G.mix24_4559, undefined, t75403, uint32_t(3)); })) - 0.03)), Value(function(w5033, "", 1, {Value(run9_36477), t_36476}, 2)), Value(0.035)}; invoke(t75400, NM(404), SITE(47875), t75401, uint32_t(4)); }); });
} else {
(void)({ const Value t75404[] = {p_36485, Value(x02_36473), made(SHAPE(825), {Value(run9_36477), t_36476}), Value((j_36482 * 0.6))}; call(G.dropped_4591, undefined, t75404, uint32_t(4)); });
}
return undefined;
}
// room5 148045
Value w5131(const Call& c) { Globals& G = *now_; (void)c;     Value x_36823 = c[0]; Value V3_36824 = c[1]; Value X_36825 = c[2]; Value w_36826 = c[3]; Value h4_36827 = c[4]; const Value t76018 = c[5]; needObject(t76018); Value G14_36828 = get(t76018, NM(398), SITE(48324)); Value high4_36829 = get(t76018, NM(401), SITE(48325)); Value wx_36830 = get(t76018, NM(2107), SITE(48326)); Value host4_36831 = get(t76018, NM(2052), SITE(48327)); Value t_36832 = get(t76018, NM(93), SITE(48328)); Value L2_36833 = get(t76018, NM(351), SITE(48329)); 
Value k_36834 = get(V3_36824, NM(107), SITE(48330)); Value y_36835 = get(V3_36824, NM(33), SITE(48331)); Value p_36836 = ({ const Value t76019[] = {x_36823, k_36834}; construct(G.Pen4_3708, t76019, uint32_t(2)); }); double l_36837 = (((-num(get(V3_36824, NM(1027), SITE(48332)))) / num(k_36834)) - 0.1); double r_36838 = ((l_36837 + (num(w_36826) / num(k_36834))) + 0.2); double W6_36839 = (r_36838 - l_36837);
(void)({ const Value t76020 = TX(349); set(x_36823, NM(49), t76020, SITE(48333)); t76020; });
(void)({ const Value t76021 = x_36823; ({ const Value t76022[] = {Value(0.0), Value(0.0), w_36826, h4_36827}; invoke(t76021, NM(235), SITE(48334), t76022, uint32_t(4)); }); });
(void)({ const Value t76023 = p_36836; ({ const Value t76024[] = {({ const Value t76025[] = {Value(0.0)}; call(X_36825, undefined, t76025, uint32_t(1)); }), y_36835, Value(function(w5132, "", 1, {Value(l_36837), Value(W6_36839), high4_36829, Value(r_36838), V3_36824, G14_36828, k_36834, wx_36830}, 2))}; invoke(t76023, NM(6), SITE(48335), t76024, uint32_t(3)); }); });
(void)({ const Value t76026 = x_36823; invoke(t76026, NM(54), SITE(48336), nullptr, uint32_t(0)); });
(void)({ const Value t76027 = x_36823; invoke(t76027, NM(132), SITE(48337), nullptr, uint32_t(0)); });
(void)({ const Value t76028 = x_36823; ({ const Value t76029[] = {({ const Value t76030[] = {wx_36830}; call(X_36825, undefined, t76030, uint32_t(1)); }), Value((num(y_36835) - (1.94 * num(k_36834)))), Value((0.8 * num(k_36834))), Value((0.82 * num(k_36834)))}; invoke(t76028, NM(227), SITE(48338), t76029, uint32_t(4)); }); });
(void)({ const Value t76031 = x_36823; invoke(t76031, NM(254), SITE(48339), nullptr, uint32_t(0)); });
if (truthy(L2_36833)) {
(void)({ Value t76034 = ({ const Value t76032[] = {get(host4_36831, NM(0), SITE(48340))}; call(X_36825, undefined, t76032, uint32_t(1)); }); f465(x_36823, t76034, y_36835, k_36834, ({ Obj* t76033 = object(6); copyInto(t76033, L2_36833); copyInto(t76033, host4_36831); t76033->put(NM(0), ({ 0.0; undefined; })); t76033->put(NM(351), ({ 0.0; undefined; })); t76033->put(NM(94), t_36832); t76033->put(NM(93), t_36832); Value{t76033}; })); });
}
(void)({ const Value t76035 = TX(4194); set(x_36823, NM(49), t76035, SITE(48341)); t76035; });
(void)({ const Value t76036 = x_36823; invoke(t76036, NM(132), SITE(48342), nullptr, uint32_t(0)); });
(void)({ const Value t76037 = x_36823; ({ const Value t76038[] = {({ const Value t76039[] = {add(wx_36830, Value(0.1))}; call(X_36825, undefined, t76039, uint32_t(1)); }), Value((num(y_36835) - (1.12 * num(k_36834))))}; invoke(t76037, NM(139), SITE(48343), t76038, uint32_t(2)); }); });
(void)({ const Value t76040 = x_36823; ({ const Value t76041[] = {({ const Value t76042[] = {add(wx_36830, Value(0.42))}; call(X_36825, undefined, t76042, uint32_t(1)); }), Value((num(y_36835) - (1.94 * num(k_36834))))}; invoke(t76040, NM(138), SITE(48344), t76041, uint32_t(2)); }); });
(void)({ const Value t76043 = x_36823; ({ const Value t76044[] = {({ const Value t76045[] = {add(wx_36830, Value(0.6))}; call(X_36825, undefined, t76045, uint32_t(1)); }), Value((num(y_36835) - (1.94 * num(k_36834))))}; invoke(t76043, NM(138), SITE(48345), t76044, uint32_t(2)); }); });
(void)({ const Value t76046 = x_36823; ({ const Value t76047[] = {({ const Value t76048[] = {add(wx_36830, Value(0.28))}; call(X_36825, undefined, t76048, uint32_t(1)); }), Value((num(y_36835) - (1.12 * num(k_36834))))}; invoke(t76046, NM(138), SITE(48346), t76047, uint32_t(2)); }); });
(void)({ const Value t76049 = x_36823; invoke(t76049, NM(134), SITE(48347), nullptr, uint32_t(0)); });
(void)({ const Value t76050 = x_36823; invoke(t76050, NM(61), SITE(48348), nullptr, uint32_t(0)); });
(void)({ const Value t76051 = p_36836; ({ const Value t76052[] = {({ const Value t76053[] = {Value(0.0)}; call(X_36825, undefined, t76053, uint32_t(1)); }), y_36835, Value(function(w5134, "", 1, {wx_36830, h4_36827, y_36835, k_36834, Value(l_36837), Value(W6_36839), Value(r_36838), t_36832}, 2))}; invoke(t76051, NM(6), SITE(48349), t76052, uint32_t(3)); }); });
return undefined;
}
// at 148130
Value w5138(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_36863 = c.fn->held_()[0]; const bool marta_36870 = truthy(c.fn->held_()[1]); const Value mx_36866 = c.fn->held_()[2]; const Value hy2_36864 = c.fn->held_()[3]; const Value r_36865 = c.fn->held_()[4]; const double wait_36868 = num(c.fn->held_()[5]); const double from3_36871 = num(c.fn->held_()[6]); const bool one7_36869 = truthy(c.fn->held_()[7]); const Value c2_36858 = c.fn->held_()[8]; const Value pose3_36867 = c.fn->held_()[9]; const Value gun_36873 = c.fn->held_()[10]; const double CLICK_36874 = num(c.fn->held_()[11]); const Value up6_36862 = c.fn->held_()[12]; const Value n3_36860 = c.fn->held_()[13]; const Value G14_36859 = c.fn->held_()[14];  Value t_36877 = c[0]; 
bool off3_36878 = (less(t_36877, Value(0.95), 1) && less(t_36877, Value(2.98), 0)); Value a2_36879 = ({ const Value t76134[] = {t_36877, Value(0.95), Value(1.25)}; call(G.S21_4622, undefined, t76134, uint32_t(3)); }); double roll4_36880 = Jmax(0.0, (num(t_36877) - 1.32)); Value ox_36881 = ({ Value t76137 = add(hx7_36863, Value((num(a2_36879) * 0.1))); add(t76137, Value((marta_36870 ? ({ double t76136 = (num(add(mx_36866, Value(0.62))) - num(hx7_36863)); (t76136 * num(({ const Value t76135[] = {t_36877, Value(1.35), Value(2.2)}; call(G.S21_4622, undefined, t76135, uint32_t(3)); }))); }) : (((1.55 * roll4_36880) * roll4_36880) / 1.1)))); }); Value fall2_36882 = ({ const Value t76138[] = {Value(((num(t_36877) - 1.02) / 0.28))}; call(G.clamp39_4619, undefined, t76138, uint32_t(1)); }); Value oy_36883 = ({ const Value t76139[] = {hy2_36864, r_36865, Value((num(fall2_36882) * num(fall2_36882)))}; call(G.mix26_4618, undefined, t76139, uint32_t(3)); }); Value u_36884 = ({ const Value t76140[] = {t_36877, Value(1.95), Value(2.6)}; call(G.S21_4622, undefined, t76140, uint32_t(3)); }); Value nx_36885 = ({ const Value t76141[] = {Value(wait_36868), hx7_36863, u_36884}; call(G.mix26_4618, undefined, t76141, uint32_t(3)); }); Value ny_36886 = ({ const Value t76142[] = {r_36865, hy2_36864, ({ const Value t76143[] = {t_36877, Value(2.62), Value(2.96)}; call(G.S21_4622, undefined, t76143, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76142, uint32_t(3)); }); double end_36887 = (from3_36871 + (one7_36869 ? 1.2 : (5.0 * G.NUT2_4625)));
Value m3_36888 = ({ Value t76144 = get(c2_36858, NM(877), SITE(48400)); Value t76145 = (marta_36870 ? listed({listed({Value(0.0), mx_36866, pose3_36867, gun_36873}), listed({Value(0.95), mx_36866, pose3_36867}), listed({Value(1.35), mx_36866, TX(743)}), listed({Value(1.9), mx_36866, TX(3644)}), listed({Value(3.0), mx_36866, pose3_36867}), listed({Value(3.95), mx_36866, pose3_36867, made(SHAPE(92), {TX(2805)})}), listed({Value(4.8), mx_36866, pose3_36867})}) : listed({listed({Value(0.0), mx_36866, pose3_36867, gun_36873}), listed({Value(0.95), mx_36866, pose3_36867}), listed({Value(1.35), mx_36866, TX(743)}), listed({Value(1.9), mx_36866, TX(3644)}), listed({Value(from3_36871), mx_36866, pose3_36867, gun_36873}), listed({Value(end_36887), mx_36866, TX(797)})})); f4697(t_36877, t76144, t76145, made(SHAPE(171), {Value((-1.0))})); });
if (less(t_36877, Value(0.95), 0)) {
{
Value q2_36891 = (one7_36869 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t76146[] = {({ const Value t76147[] = {Value(std::floor((num(t_36877) / G.NUT_4624))), Value(0.0), Value(4.0)}; call(G.clamp39_4619, undefined, t76147, uint32_t(3)); })}; call(G.nutAt_4626, undefined, t76146, uint32_t(1)); }));
(void)({ Value t76150 = ({ Value t76148 = add(hx7_36863, Value(0.22)); add(t76148, element(q2_36891, 0.0)); }); f4698(m3_36888, t76150, ({ Value t76149 = add(hy2_36864, Value(0.02)); add(t76149, element(q2_36891, 1.0)); }), undefined); });
}
} else {
if (less(t_36877, Value(1.35), 0)) {
(void)({ double t76152 = ({ Value t76151 = add(ox_36881, Value((num(r_36865) * 0.55))); Jmin(num(t76151), (num(mx_36866) - 0.1)); }); Value t76153 = add(oy_36883, Value(0.06)); f4698(m3_36888, Value(t76152), t76153, made(SHAPE(766), {Value(1.0)})); });
} else {
if (truthy(({ const Value t76154[] = {t_36877, Value(1.9), Value(3.0)}; call(G.on8_4623, undefined, t76154, uint32_t(3)); }))) {
(void)({ Value t76155 = add(nx_36885, Value((num(r_36865) * 0.7))); Value t76156 = add(ny_36886, Value(0.05)); f4698(m3_36888, t76155, t76156, made(SHAPE(766), {Value(1.0)})); });
} else {
if (((marta_36870 && less(t_36877, Value(3.0), 3)) && less(t_36877, Value(3.95), 0))) {
{
Value q2_36892 = f5139(((num(t_36877) - 3.0) / 0.19), one7_36869);
(void)({ Value t76159 = ({ Value t76157 = add(hx7_36863, Value(0.05)); add(t76157, element(q2_36892, 0.0)); }); f4698(m3_36888, t76159, ({ Value t76158 = add(hy2_36864, element(q2_36892, 1.0)); add(t76158, Value((0.012 * std::sin((num(t_36877) * 40.0))))); }), undefined); });
}
} else {
if ((marta_36870 && less(t_36877, Value(3.95), 3))) {
(void)({ Value t76164 = add(hx7_36863, Value(0.3)); f4698(m3_36888, t76164, Value(({ Value t76163 = ({ Value t76161 = add(hy2_36864, Value(0.06)); add(t76161, Value((0.09 * num(({ const Value t76160[] = {t_36877, Value(4.0), Value(4.33)}; call(G.S21_4622, undefined, t76160, uint32_t(3)); }))))); }); (num(t76163) - (0.15 * num(({ const Value t76162[] = {Value(((num(t_36877) - 4.35) / (CLICK_36874 - 4.35)))}; call(G.clamp39_4619, undefined, t76162, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t76165[] = {t_36877, Value(from3_36871), Value(end_36887)}; call(G.on8_4623, undefined, t76165, uint32_t(3)); }))) {
{
Value q2_36893 = f5139(({ double t76166 = (num(t_36877) - from3_36871); (t76166 / G.NUT2_4625); }), one7_36869);
(void)({ Value t76169 = ({ Value t76167 = add(hx7_36863, Value(0.22)); add(t76167, element(q2_36893, 0.0)); }); f4698(m3_36888, t76169, ({ Value t76168 = add(hy2_36864, Value(0.02)); add(t76168, element(q2_36893, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(870), {made(SHAPE(871), {up6_36862, (off3_36878 ? listed({n3_36860}) : null)}), up6_36862, up6_36862, listed({m3_36888}), listed({Value(function(w5140, "", 1, {t_36877, hx7_36863, hy2_36864, G14_36859, Value(off3_36878), ox_36881, oy_36883, r_36865, n3_36860, c2_36858, nx_36885, ny_36886, Value(wait_36868)}, 2))})});
}
// function 148166
Value w5147(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36906 = c.fn->held_()[0]; const Value y_36907 = c.fn->held_()[1]; const double u_36905 = num(c.fn->held_()[2]); const Value t_36904 = c.fn->held_()[3]; const Value f3_36908 = c.fn->held_()[4];  Value p_36910 = c[0]; 
(void)({ const Value t76207[] = {p_36910, x_36906, y_36907, Value((0.5 + (0.5 * u_36905)))}; call(G.caliper_3718, undefined, t76207, uint32_t(4)); });
if (less(t_36904, Value(1.4), 1)) {
for (Walk t76208(listed({Value(0.0), Value(1.0)})); t76208.next();) { Value n3_36911 = t76208.now();
(void)({ const Value t76209 = p_36910; ({ const Value t76210[] = {Value(({ double t76212 = (num(x_36906) - 0.02); (t76212 + ({ double t76211 = (num(n3_36911) * 0.07); (t76211 * num(add(Value(1.0), f3_36908))); })); })), ({ const Value t76213[] = {Value((num(y_36907) - 0.04)), Value(0.0), Value((num(f3_36908) * num(f3_36908)))}; call(G.mix26_4618, undefined, t76213, uint32_t(3)); }), Value(0.045), Value((less(f3_36908, Value(1.0), 0) ? 0.03 : 0.008)), TX(4215), Value(0.6)}; invoke(t76209, NM(97), SITE(48423), t76210, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t76214[] = {t_36904, Value(2.0), Value(2.6)}; call(G.on8_4623, undefined, t76214, uint32_t(3)); }))) {
(void)({ const Value t76215 = p_36910; ({ const Value t76216[] = {({ const Value t76217[] = {add(x_36906, Value(0.12)), Value((num(x_36906) - 0.02)), ({ const Value t76218[] = {t_36904, Value(2.0), Value(2.5)}; call(G.S21_4622, undefined, t76218, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76217, uint32_t(3)); }), Value((num(y_36907) - 0.02)), Value(0.04), Value(0.045), TX(4216), Value(0.8)}; invoke(t76215, NM(97), SITE(48424), t76216, uint32_t(6)); }); });
}
return undefined;
}
// hoisting 148256
Value f5172(Value c2_36985, Value G14_36986, Value y_36987, double dx_36988, double pump_36989) { Globals& G = *now_; 
const Value t76356 = ({ const Value t76355[] = {G14_36986}; call(G.arch2_4631, undefined, t76355, uint32_t(1)); }); needObject(t76356); Value d_36990 = get(t76356, NM(755), SITE(48491)); Value post2_36991 = get(t76356, NM(849), SITE(48492)); Value out7_36992 = get(t76356, NM(892), SITE(48493)); Value hook_36993 = add(add(y_36987, get(G14_36986, NM(176), SITE(48494))), Value(0.2)); double arm3_36994 = std::asin(num(({ const Value t76357[] = {Value(((num(add(hook_36993, Value(0.1))) - 1.42) / Jmax(num(out7_36992), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp39_4619, undefined, t76357, uint32_t(3)); }))); double L2_36995 = ((num(out7_36992) / std::cos(arm3_36994)) - 0.2); Value X_36996 = add(post2_36991, Value((num(d_36990) * dx_36988)));
return made(SHAPE(884), {X_36996, d_36990, Value(function(w5173, "draw", 2, {X_36996, Value(arm3_36994), Value(L2_36995), Value(pump_36989), y_36987, G14_36986, d_36990, out7_36992}, 2)), Value((num(X_36996) - (num(d_36990) * num(out7_36992))))});
}
// pipe4 148322
Value f5190(Value c2_37057) { Globals& G = *now_; 
const Value t76462 = c2_37057; needObject(t76462); Value G14_37058 = get(t76462, NM(398), SITE(48551)); bool lift6_37059 = equal(get(c2_37057, NM(877), SITE(48552)), TX(2707)); double up6_37060 = (lift6_37059 ? 1.55 : 0.0); double F6_37061 = (lift6_37059 ? 0.0 : (-G.DEEP4_4370)); double X_37062 = (lift6_37059 ? (({ Value t76463 = get(get(G14_37058, NM(508), SITE(48553)), NM(0), SITE(48554)); (num(t76463) - num(get(get(G14_37058, NM(508), SITE(48555)), NM(97), SITE(48556)))); }) - 0.02) : (num(get(G14_37058, NM(99), SITE(48557))) - 1.25)); double y02_37063 = (num(add(Value(up6_37060), get(G14_37058, NM(503), SITE(48558)))) - 0.08); double mx_37064 = (X_37062 + 0.75); Value HITS_37065 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(758), {TX(3641), listed({Value((X_37062 + 0.3)), Value((lift6_37059 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_37057, NM(877), SITE(48559)), TX(3641)})}), ({ Arr* t76464 = array(3); spread(t76464, ({ const Value t76465[] = {HITS_37065, TX(3646)}; call(G.cue_4404, undefined, t76465, uint32_t(2)); })); t76464->push(listed({Value(1.28), TX(3647)})); spread(t76464, ({ const Value t76466[] = {({ const Value t76467[] = {Value(2.82), Value(4.6)}; call(G.backs2_4400, undefined, t76467, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76466, uint32_t(2)); })); Value{t76464}; }), Value(function(w5191, "at", 1, {c2_37057, Value(mx_37064), Value(F6_37061), Value(y02_37063), Value(X_37062), HITS_37065, Value(up6_37060), Value(lift6_37059)}, 0))});
}
Value w5190(const Call& c) { (void)c;  return Value(f5190(c[0])); }
// constructor 1233
Value w5587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t80726 = c[0]; if (t80726.undef()) t80726 = Value(3.0); Value most_38681 = t80726; Value t80727 = c[1]; if (t80727.undef()) t80727 = Value(1.7); Value least_38682 = t80727; Value t80728 = c[2]; if (t80728.undef()) t80728 = most_38681; Value roll4_38683 = t80728; 
(void)({ const Value t80729 = most_38681; set(self, NM(38), t80729, SITE(52501)); t80729; });
(void)({ const Value t80730 = least_38682; set(self, NM(1511), t80730, SITE(52502)); t80730; });
(void)({ const Value t80731 = roll4_38683; set(self, NM(516), t80731, SITE(52503)); t80731; });
(void)({ const Value t80732 = most_38681; set(self, NM(929), t80732, SITE(52504)); t80732; });
(void)({ const double t80733 = 1.0; set(self, NM(107), Value(t80733), SITE(52505)); t80733; });
(void)({ const double t80734 = 0.0; set(self, NM(498), Value(t80734), SITE(52506)); t80734; });
(void)({ const double t80735 = 0.0; set(self, NM(863), Value(t80735), SITE(52507)); t80735; });
(void)({ const double t80736 = 0.0; set(self, NM(726), Value(t80736), SITE(52508)); t80736; });
(void)({ const double t80737 = 8.0; set(self, NM(822), Value(t80737), SITE(52509)); t80737; });
(void)({ const double t80738 = 16.0; set(self, NM(2384), Value(t80738), SITE(52510)); t80738; });
(void)({ const double t80739 = 0.0; set(self, NM(423), Value(t80739), SITE(52511)); t80739; });
(void)({ const double t80740 = 1000000000.0; set(self, NM(603), Value(t80740), SITE(52512)); t80740; });
(void)({ const double t80741 = 0.0; set(self, NM(1276), Value(t80741), SITE(52513)); t80741; });
(void)({ const bool t80742 = false; set(self, NM(2385), Value(t80742), SITE(52514)); t80742; });
(void)({ const bool t80743 = false; set(self, NM(2339), Value(t80743), SITE(52515)); t80743; });
(void)({ const double t80744 = 0.0; set(self, NM(433), Value(t80744), SITE(52516)); t80744; });
(void)({ const double t80745 = 0.0; set(self, NM(1143), Value(t80745), SITE(52517)); t80745; });
(void)({ const Value t80746 = null; set(self, NM(1205), t80746, SITE(52518)); t80746; });
(void)({ const double t80747 = 0.0; set(self, NM(2386), Value(t80747), SITE(52519)); t80747; });
(void)({ const double t80748 = 0.0; set(self, NM(1607), Value(t80748), SITE(52520)); t80748; });
(void)({ const double t80749 = 0.0; set(self, NM(86), Value(t80749), SITE(52521)); t80749; });
return self;
}
// function 1994
Value w5685(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H5_39036 = num(c.fn->held_()[0]); const Value w_39033 = c.fn->held_()[1]; const Value X_39037 = c.fn->held_()[2]; const Value t_39031 = c.fn->held_()[3]; const Value x_39032 = c.fn->held_()[4];  Value v_39077 = c[0]; Value k_39078 = c[1]; 
double y02_39079 = (H5_39036 * num(add(k_39078, Value(1.0)))); double py2_39080 = (y02_39079 - (num(({ const Value t81731[] = {Value((num(v_39077) / num(element(get(self, NM(38), SITE(53441)), k_39078))))}; call(G.clamp2_117, undefined, t81731, uint32_t(1)); })) * (H5_39036 - 20.0))); double px3_39081 = Jmin(num(w_39033), num(({ const Value t81732[] = {get(t_39031, NM(28), SITE(53442))}; call(X_39037, undefined, t81732, uint32_t(1)); })));
(void)({ const Value t81733 = TX(2254); set(x_39032, NM(131), t81733, SITE(53443)); t81733; });
(void)({ const double t81734 = 1.0; set(x_39032, NM(135), Value(t81734), SITE(53444)); t81734; });
(void)({ const Value t81735 = x_39032; invoke(t81735, NM(132), SITE(53445), nullptr, uint32_t(0)); });
(void)({ const Value t81736 = x_39032; ({ const Value t81737[] = {Value(px3_39081), Value(y02_39079)}; invoke(t81736, NM(139), SITE(53446), t81737, uint32_t(2)); }); });
(void)({ const Value t81738 = x_39032; ({ const Value t81739[] = {Value(px3_39081), Value(py2_39080)}; invoke(t81738, NM(138), SITE(53447), t81739, uint32_t(2)); }); });
(void)({ const Value t81740 = x_39032; invoke(t81740, NM(136), SITE(53448), nullptr, uint32_t(0)); });
(void)({ const Value t81741 = get(G.C_113, NM(60), SITE(53449)); set(x_39032, NM(49), t81741, SITE(53450)); t81741; });
(void)({ const Value t81742 = x_39032; invoke(t81742, NM(132), SITE(53451), nullptr, uint32_t(0)); });
(void)({ const Value t81743 = x_39032; ({ const Value t81744[] = {Value(px3_39081), Value(py2_39080), Value(3.5), Value(0.0), Value(G.TAU2_116)}; invoke(t81743, NM(146), SITE(53452), t81744, uint32_t(5)); }); });
(void)({ const Value t81745 = x_39032; invoke(t81745, NM(134), SITE(53453), nullptr, uint32_t(0)); });
return undefined;
}
// function 2248
Value w5716(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_39260 = c.fn->held_()[0];  Value f3_39265 = c[0]; Value i_39266 = c[1]; 
return ({ const Value t82117 = p_39260; ({ Arr* t82118 = array(6); spread(t82118, element(get(self, NM(176), SITE(53690)), i_39266)); t82118->push(Value(20.5)); t82118->push(Value((-125.0))); t82118->push(Value(125.0)); t82118->push(f3_39265); t82118->push(TX(4859)); const Value t82118r = invoke(t82117, NM(2436), SITE(53691), t82118->a, uint32_t(t82118->n)); keep(t82118); t82118r; }); });
}
// back 3162
Value w5784(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1];  Value p_39739 = c[0]; Value S37_39740 = c[1]; Value D9_39741 = c[2]; 
Value I2_39742 = TX(4844); Value st4_39743 = made(SHAPE(995), {Value(0.6), Value(0.15), Value(0.9)}); const Value t83416 = listOf(get(self, NM(736), SITE(54444))); Value X_39744 = element(t83416, 0.0); Value Y_39745 = element(t83416, 1.0); Value w_39746 = element(t83416, 2.0); Value h4_39747 = element(t83416, 3.0);
(void)({ const Value t83417 = p_39739; ({ const Value t83418[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t83419 = p_39739; ({ const Value t83420[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5163), TX(5164), TX(4905)}; invoke(t83419, NM(1031), SITE(54445), t83420, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t83417, NM(242), SITE(54446), t83418, uint32_t(5)); }); });
(void)({ const Value t83421 = p_39739; ({ const Value t83422[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t83423 = p_39739; ({ const Value t83424[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5165), TX(5166), TX(5167)}; invoke(t83423, NM(1031), SITE(54447), t83424, uint32_t(7)); }); }), TX(4778), Value(1.2)}; invoke(t83421, NM(242), SITE(54448), t83422, uint32_t(5)); }); });
for (Walk t83425(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(65), SITE(54449))})); t83425.next();) { const Value t83426 = listOf(t83425.now()); Value x_39751 = element(t83426, 0.0); Value y_39752 = element(t83426, 1.0); Value r4_39753 = element(t83426, 2.0);
{
(void)({ const Value t83427 = p_39739; ({ const Value t83428[] = {x_39751, y_39752, add(r4_39753, Value(3.4)), TX(5168)}; invoke(t83427, NM(207), SITE(54450), t83428, uint32_t(4)); }); });
(void)({ const Value t83429 = p_39739; ({ const Value t83430[] = {x_39751, y_39752, add(r4_39753, Value(2.0)), ({ const Value t83431 = p_39739; ({ const Value t83432[] = {x_39751, y_39752, add(r4_39753, Value(2.0))}; invoke(t83431, NM(2443), SITE(54451), t83432, uint32_t(3)); }); })}; invoke(t83429, NM(207), SITE(54452), t83430, uint32_t(4)); }); });
(void)({ const Value t83433 = p_39739; ({ const Value t83434[] = {x_39751, y_39752, r4_39753, TX(5169), TX(5170)}; invoke(t83433, NM(650), SITE(54453), t83434, uint32_t(5)); }); });
}
}
(void)({ const Value t83435 = p_39739; ({ const Value t83436[] = {S37_39740, get(S37_39740, NM(1067), SITE(54454)), get(S37_39740, NM(252), SITE(54455)), Value(63.0), Value(5.0), TX(5171)}; invoke(t83435, NM(869), SITE(54456), t83436, uint32_t(6)); }); });
(void)({ const Value t83437 = p_39739; ({ const Value t83438[] = {S37_39740, Value(65.0), made(SHAPE(1020), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_39742, I2_39742, I2_39742}), TX(5172)})}; invoke(t83437, NM(2431), SITE(54457), t83438, uint32_t(3)); }); });
(void)({ const Value t83439 = p_39739; ({ const Value t83440[] = {S37_39740, Value(45.0), Value(11.4), I2_39742, made(SHAPE(1021), {st4_39743, TX(5173)})}; invoke(t83439, NM(2432), SITE(54458), t83440, uint32_t(5)); }); });
(void)({ const Value t83441 = p_39739; ({ const Value t83442[] = {TX(4721), Value((-76.0)), Value(14.0), Value(6.6), TX(5174), made(SHAPE(1024), {Value(34.0)})}; invoke(t83441, NM(565), SITE(54459), t83442, uint32_t(6)); }); });
(void)({ const Value t83443 = p_39739; ({ const Value t83444[] = {add(TX(4794), get(S37_39740, NM(2433), SITE(54460))), Value((-76.0)), Value(22.6), Value(6.0), TX(5174), made(SHAPE(1024), {Value(34.0)})}; invoke(t83443, NM(565), SITE(54461), t83444, uint32_t(6)); }); });
const Value t83445 = listOf(get(self, NM(65), SITE(54462))); Value a2_39748 = element(t83445, 0.0); Value b_39749 = element(t83445, 1.0); Value r_39750 = element(t83445, 2.0);
(void)({ const Value t83446[] = {p_39739, a2_39748, b_39749, r_39750, Value(280.0), made(SHAPE(1048), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_39743, I2_39742, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_39138, undefined, t83446, uint32_t(6)); });
(void)({ const Value t83447 = p_39739; ({ const Value t83448[] = {get(U2_39121, NM(86), SITE(54463)), a2_39748, add(b_39749, Value(27.0)), Value(6.6), TX(5174), made(SHAPE(1024), {Value(34.0)})}; invoke(t83447, NM(565), SITE(54464), t83448, uint32_t(6)); }); });
(void)({ const Value t83449 = p_39739; ({ const Value t83450[] = {Value(((num(X_39744) - (num(w_39746) / 2.0)) - 3.0)), Value(((num(Y_39745) - (num(h4_39747) / 2.0)) - 3.0)), add(w_39746, Value(6.0)), add(h4_39747, Value(6.0)), Value(5.0), TX(4844), TX(4804)}; invoke(t83449, NM(204), SITE(54465), t83450, uint32_t(7)); }); });
(void)({ const Value t83451 = p_39739; ({ const Value t83452[] = {Value((num(X_39744) - (num(w_39746) / 2.0))), Value((num(Y_39745) - (num(h4_39747) / 2.0))), w_39746, h4_39747, Value(3.0), TX(5175), TX(5176)}; invoke(t83451, NM(204), SITE(54466), t83452, uint32_t(7)); }); });
return undefined;
}
// back 3695
Value w5830(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40092 = c[0]; Value S37_40093 = c[1]; Value D9_40094 = c[2]; 
Value W6_40095 = TX(5299); Value st4_40096 = made(SHAPE(995), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t84260 = p_40092; ({ const Value t84261[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t84262 = p_40092; ({ const Value t84263[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5300), TX(5301), TX(5064)}; invoke(t84262, NM(1031), SITE(54917), t84263, uint32_t(7)); }); }), TX(5149), Value(1.4)}; invoke(t84260, NM(242), SITE(54918), t84261, uint32_t(5)); }); });
(void)({ const Value t84264 = p_40092; ({ const Value t84265[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4262), TX(4803), Value(1.0)}; invoke(t84264, NM(242), SITE(54919), t84265, uint32_t(5)); }); });
(void)({ const Value t84266 = p_40092; ({ const Value t84267[] = {S37_40093, get(S37_40093, NM(1067), SITE(54920)), get(S37_40093, NM(252), SITE(54921)), Value(53.6), Value(3.8), TX(5210)}; invoke(t84266, NM(869), SITE(54922), t84267, uint32_t(6)); }); });
(void)({ const Value t84268 = p_40092; ({ const Value t84269[] = {S37_40093, Value(56.0), made(SHAPE(1047), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W6_40095, W6_40095, TX(5211)}), Value(5.0), TX(5053)})}; invoke(t84268, NM(2431), SITE(54923), t84269, uint32_t(3)); }); });
(void)({ const Value t84270 = p_40092; ({ const Value t84271[] = {S37_40093, Value(40.6), Value(11.2), W6_40095, made(SHAPE(1021), {st4_40096, TX(5053)})}; invoke(t84270, NM(2432), SITE(54924), t84271, uint32_t(5)); }); });
(void)({ const Value t84272 = p_40092; ({ const Value t84273[] = {add(add(TX(4794), get(S37_40093, NM(2433), SITE(54925))), TX(4808)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5209), made(SHAPE(1024), {Value(44.0)})}; invoke(t84272, NM(565), SITE(54926), t84273, uint32_t(6)); }); });
(void)({ const Value t84274[] = {p_40092, Value(58.0), Value(6.0), Value(56.0), Value(f5694(D9_40094)), made(SHAPE(1046), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_40096, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_39138, undefined, t84274, uint32_t(6)); });
(void)({ const Value t84275 = p_40092; ({ const Value t84276[] = {get(U2_39121, NM(86), SITE(54927)), Value(58.0), Value((-16.0)), Value(6.4), TX(5209)}; invoke(t84275, NM(565), SITE(54928), t84276, uint32_t(5)); }); });
for (Walk t84277(get(self, NM(1121), SITE(54929))); t84277.next();) { const Value t84278 = listOf(t84277.now()); Value X_40097 = element(t84278, 0.0); Value y_40098 = element(t84278, 1.0); Value n3_40099 = element(t84278, 2.0); Value a2_40100 = element(t84278, 3.0); Value b_40101 = element(t84278, 4.0);
{
{ double k_40102 = 0.0;
for (; (k_40102 <= 8.0); (k_40102 = (k_40102 + 1.0))) {
{
Value w_40103 = ({ const Value t84280[] = {Value(((-120.0) + (30.0 * k_40102)))}; call(clk2_39110, undefined, t84280, uint32_t(1)); }); double c2_40104 = std::cos(num(w_40103)); double s2_40105 = std::sin(num(w_40103)); bool q2_40106 = (Jmod(k_40102, 4.0) == 0.0);
(void)({ const Value t84281 = p_40092; ({ const Value t84282[] = {((equal(n3_40099, TX(4752)) ? (k_40102 == 8.0) : (k_40102 == 0.0)) ? TX(5213) : W6_40095), Value((q2_40106 ? 1.9 : 1.0)), add(X_40097, Value((c2_40104 * 26.0))), add(y_40098, Value((s2_40105 * 26.0))), add(X_40097, Value((c2_40104 * (q2_40106 ? 20.0 : 22.6)))), add(y_40098, Value((s2_40105 * (q2_40106 ? 20.0 : 22.6))))}; invoke(t84281, NM(195), SITE(54930), t84282, uint32_t(6)); }); });
}
} }
for (Walk t84283(listed({listed({a2_40100, Value((-14.0))}), listed({b_40101, Value(14.0)})})); t84283.next();) { const Value t84284 = listOf(t84283.now()); Value q2_40107 = element(t84284, 0.0); Value u_40108 = element(t84284, 1.0);
if (truthy(({ const Value t84285[] = {q2_40107}; call(global(NM(1039), SITE(54931)), undefined, t84285, uint32_t(1)); }))) {
(void)({ const Value t84286 = p_40092; ({ const Value t84287[] = {q2_40107, add(X_40097, u_40108), add(y_40098, Value(17.0)), Value(7.0), W6_40095, made(SHAPE(96), {Value(5.0)})}; invoke(t84286, NM(565), SITE(54932), t84287, uint32_t(6)); }); });
} else {
(void)({ const Value t84288 = p_40092; ({ const Value t84289[] = {q2_40107, add(X_40097, u_40108), add(y_40098, Value(17.0)), Value(6.4), W6_40095, st4_40096}; invoke(t84288, NM(2430), SITE(54933), t84289, uint32_t(6)); }); });
}
}
(void)({ const Value t84290 = p_40092; ({ const Value t84291[] = {n3_40099, X_40097, add(y_40098, Value(25.0)), Value(5.4), TX(5209), made(SHAPE(1038), {Value(26.0), Value(5.0)})}; invoke(t84290, NM(565), SITE(54934), t84291, uint32_t(6)); }); });
}
}
return undefined;
}
// W6 4702
double f5885(Value c2_40444, Value r_40428, Value w_40426, Box* h4_40421) { 
return ({ Value t85047 = ((equal(c2_40444, TX(4313)) && less(r_40428, Value(0.5), 1)) ? Value((num(w_40426) * 0.62)) : w_40426); (num(t85047) * num(h4_40421->v)); });
}
// live 6177
Value w6006(const Call& c) { Globals& G = *now_; (void)c;     Value p_41197 = c[0]; Value S37_41198 = c[1]; Value D9_41199 = c[2]; Value v_41200 = c[3]; 
Value a2_41201 = ({ const Value t87115 = p_41197; ({ const Value t87116[] = {S37_41198, get(v_41200, NM(28), SITE(56695))}; invoke(t87115, NM(1353), SITE(56696), t87116, uint32_t(2)); }); }); Value x_41202 = get(p_41197, NM(0), SITE(56697)); Value t_41203 = get(v_41200, NM(93), SITE(56698));
{ double i_41206 = 0.0;
for (; (i_41206 < 12.0); (i_41206 = (i_41206 + 1.0))) {
{
double e_41207 = (num(a2_41201) - (i_41206 * 0.04));
if (less(Value(e_41207), ({ const Value t87118 = p_41197; ({ const Value t87119[] = {S37_41198, Value(0.0)}; invoke(t87118, NM(1353), SITE(56699), t87119, uint32_t(2)); }); }), 0)) {
break;
}
(void)({ const double t87120 = (0.16 * (1.0 - (i_41206 / 12.0))); set(x_41202, NM(151), Value(t87120), SITE(56700)); t87120; });
(void)({ const Value t87121 = p_41197; ({ const Value t87122[] = {Value(0.0), Value(0.0), Value(87.0), Value(16.0), TX(5716), Value((e_41207 - 0.042)), Value(e_41207)}; invoke(t87121, NM(306), SITE(56701), t87122, uint32_t(7)); }); });
}
} }
(void)({ const double t87123 = 1.0; set(x_41202, NM(151), Value(t87123), SITE(56702)); t87123; });
Value b_41204 = ({ const Value t87124[] = {({ const Value t87125[] = {t_41203, D9_41199}; call(G.press_181, undefined, t87125, uint32_t(2)); })}; call(G.clamp3_167, undefined, t87124, uint32_t(1)); }); Value g_41205 = ({ const Value t87126[] = {({ const Value t87127 = get(t_41203, NM(517), SITE(56703)); truthy(t87127) ? t87127 : Value(0.0); })}; call(G.clamp3_167, undefined, t87126, uint32_t(1)); });
if (less(b_41204, Value(0.01), 1)) {
(void)({ const Value t87128 = p_41197; ({ const Value t87129[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5720), ({ const Value t87130[] = {Value(212.0)}; call(G.clk_168, undefined, t87130, uint32_t(1)); }), ({ const Value t87131[] = {Value((212.0 + (108.0 * num(b_41204))))}; call(G.clk_168, undefined, t87131, uint32_t(1)); })}; invoke(t87128, NM(306), SITE(56704), t87129, uint32_t(7)); }); });
}
if (less(g_41205, Value(0.01), 1)) {
(void)({ const Value t87132 = p_41197; ({ const Value t87133[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5721), ({ const Value t87134[] = {Value((148.0 - (108.0 * num(g_41205))))}; call(G.clk_168, undefined, t87134, uint32_t(1)); }), ({ const Value t87135[] = {Value(148.0)}; call(G.clk_168, undefined, t87135, uint32_t(1)); })}; invoke(t87132, NM(306), SITE(56705), t87133, uint32_t(7)); }); });
}
(void)({ const Value t87136 = p_41197; ({ const Value t87137[] = {get(v_41200, NM(57), SITE(56706)), Value(0.0), Value((-9.0)), Value(46.0), ({ const Value t87138 = v_41200; ({ const Value t87139[] = {TX(5714), TX(1542)}; invoke(t87138, NM(196), SITE(56707), t87139, uint32_t(2)); }); }), made(SHAPE(1063), {Value(600.0), Value(56.0)})}; invoke(t87136, NM(60), SITE(56708), t87137, uint32_t(6)); }); });
(void)({ const Value t87140[] = {p_41197, get(v_41200, NM(867), SITE(56709)), Value(0.0), Value(25.0), Value(25.0), TX(5714), Value(58.0)}; call(G.num2_196, undefined, t87140, uint32_t(7)); });
(void)({ const Value t87141 = p_41197; ({ const Value t87142[] = {get(v_41200, NM(2439), SITE(56710)), Value(0.0), Value(42.0), Value(8.6), TX(1529)}; invoke(t87141, NM(60), SITE(56711), t87142, uint32_t(5)); }); });
(void)({ const Value t87143 = p_41197; ({ const Value t87144[] = {Value(0.0), Value(0.0), a2_41201, TX(4340), Value(96.0), Value(4.4), TX(5716), Value(0.0), made(SHAPE(96), {Value(60.0)})}; invoke(t87143, NM(522), SITE(56712), t87144, uint32_t(9)); }); });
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
// T 6627
Value w6058(const Call& c) { (void)c;     Value f3_41407 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_41407))));
}
// toFro 8411
Value w6159(const Call& c) { (void)c;     Value K_41865 = c[0]; Value reach5_41866 = c[1]; Value speed_41867 = c[2]; Value t88866 = c[3]; if (t88866.undef()) t88866 = Value(0.0); Value ph_41868 = t88866; 
double T4_41869 = ((num(reach5_41866) * 2.0) / num(speed_41867)); double u_41870 = Jmod(num(add(Value((num(get(K_41865, NM(94), SITE(57981))) / T4_41869)), ph_41868)), 2.0); double go4_41871 = ((u_41870 < 1.0) ? u_41870 : (2.0 - u_41870));
return made(SHAPE(1101), {Value((((go4_41871 - 0.5) * 2.0) * num(reach5_41866))), Value(((u_41870 < 1.0) ? 1.0 : (-1.0))), Value(((go4_41871 * num(reach5_41866)) * 2.0))});
}
// translate 8764
Value w6183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41948 = c[0]; Value y_41949 = c[1]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88983 = get(G.P_274, NM(153), SITE(58061)); ({ const Value t88984[] = {self, x_41948, y_41949}; invoke(t88983, NM(272), SITE(58062), t88984, uint32_t(3)); }); });
return undefined;
}
// scale 8805
Value w6190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41958 = c[0]; Value b_41959 = c[1]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)(G.kx_284 = Value((num(G.kx_284) * num(a2_41958))));
(void)(G.ky_285 = Value((num(G.ky_285) * num(b_41959))));
(void)({ const Value t89001 = get(G.P_274, NM(128), SITE(58079)); ({ const Value t89002[] = {self, a2_41958, b_41959}; invoke(t89001, NM(272), SITE(58080), t89002, uint32_t(3)); }); });
return undefined;
}
// function 10252
Value w6305(const Call& c) { (void)c;   const Value used_42628 = c.fn->held_()[0];  Value a2_42642 = c[0]; Value b_42643 = c[1]; 
return (({ Value t90664 = f6304(b_42643, used_42628); less(t90664, f6304(a2_42642, used_42628), 0); }) ? b_42643 : a2_42642);
}
// arches 10282
Value w6311(const Call& c) { (void)c;     Value P14_42665 = c[0]; Value l_42666 = c[1]; Value q2_42667 = c[2]; 
const Value t90688 = P14_42665; needObject(t90688); Value c2_42668 = get(t90688, NM(99), SITE(59202));
(void)({ const Value t90689 = c2_42668; invoke(t90689, NM(132), SITE(59203), nullptr, uint32_t(0)); });
for (Walk t90690(l_42666); t90690.next();) { const Value t90691 = listOf(t90690.now()); Value a2_42669 = element(t90691, 0.0); Value b_42670 = element(t90691, 1.0); Value w_42671 = element(t90691, 2.0); Value h4_42672 = element(t90691, 3.0);
{
(void)({ const Value t90692 = c2_42668; ({ const Value t90693[] = {({ const Value t90694 = P14_42665; ({ const Value t90695[] = {a2_42669}; invoke(t90694, NM(76), SITE(59204), t90695, uint32_t(1)); }); }), ({ const Value t90696 = P14_42665; ({ const Value t90697[] = {b_42670}; invoke(t90696, NM(198), SITE(59205), t90697, uint32_t(1)); }); })}; invoke(t90692, NM(139), SITE(59206), t90693, uint32_t(2)); }); });
(void)({ const Value t90698 = c2_42668; ({ const Value t90699[] = {({ const Value t90700 = P14_42665; ({ const Value t90701[] = {a2_42669}; invoke(t90700, NM(76), SITE(59207), t90701, uint32_t(1)); }); }), ({ const Value t90702 = P14_42665; ({ const Value t90703[] = {add(b_42670, Value((num(h4_42672) * 0.72)))}; invoke(t90702, NM(198), SITE(59208), t90703, uint32_t(1)); }); })}; invoke(t90698, NM(138), SITE(59209), t90699, uint32_t(2)); }); });
(void)({ const Value t90704 = c2_42668; ({ const Value t90705[] = {({ const Value t90706 = P14_42665; ({ const Value t90707[] = {add(a2_42669, Value((num(w_42671) * 0.06)))}; invoke(t90706, NM(76), SITE(59210), t90707, uint32_t(1)); }); }), ({ const Value t90708 = P14_42665; ({ const Value t90709[] = {add(b_42670, Value((num(h4_42672) * 0.92)))}; invoke(t90708, NM(198), SITE(59211), t90709, uint32_t(1)); }); }), ({ const Value t90710 = P14_42665; ({ const Value t90711[] = {add(a2_42669, Value((num(w_42671) / 2.0)))}; invoke(t90710, NM(76), SITE(59212), t90711, uint32_t(1)); }); }), ({ const Value t90712 = P14_42665; ({ const Value t90713[] = {add(b_42670, h4_42672)}; invoke(t90712, NM(198), SITE(59213), t90713, uint32_t(1)); }); })}; invoke(t90704, NM(322), SITE(59214), t90705, uint32_t(4)); }); });
(void)({ const Value t90714 = c2_42668; ({ const Value t90715[] = {({ const Value t90716 = P14_42665; ({ const Value t90717[] = {add(a2_42669, Value((num(w_42671) * 0.94)))}; invoke(t90716, NM(76), SITE(59215), t90717, uint32_t(1)); }); }), ({ const Value t90718 = P14_42665; ({ const Value t90719[] = {add(b_42670, Value((num(h4_42672) * 0.92)))}; invoke(t90718, NM(198), SITE(59216), t90719, uint32_t(1)); }); }), ({ const Value t90720 = P14_42665; ({ const Value t90721[] = {add(a2_42669, w_42671)}; invoke(t90720, NM(76), SITE(59217), t90721, uint32_t(1)); }); }), ({ const Value t90722 = P14_42665; ({ const Value t90723[] = {add(b_42670, Value((num(h4_42672) * 0.72)))}; invoke(t90722, NM(198), SITE(59218), t90723, uint32_t(1)); }); })}; invoke(t90714, NM(322), SITE(59219), t90715, uint32_t(4)); }); });
(void)({ const Value t90724 = c2_42668; ({ const Value t90725[] = {({ const Value t90726 = P14_42665; ({ const Value t90727[] = {add(a2_42669, w_42671)}; invoke(t90726, NM(76), SITE(59220), t90727, uint32_t(1)); }); }), ({ const Value t90728 = P14_42665; ({ const Value t90729[] = {b_42670}; invoke(t90728, NM(198), SITE(59221), t90729, uint32_t(1)); }); })}; invoke(t90724, NM(138), SITE(59222), t90725, uint32_t(2)); }); });
(void)({ const Value t90730 = c2_42668; invoke(t90730, NM(137), SITE(59223), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t90733 = ({ const Value t90731 = P14_42665; ({ const Value t90732[] = {q2_42667}; invoke(t90731, NM(199), SITE(59224), t90732, uint32_t(1)); }); }); set(c2_42668, NM(49), t90733, SITE(59225)); t90733; });
(void)({ const Value t90734 = c2_42668; invoke(t90734, NM(134), SITE(59226), nullptr, uint32_t(0)); });
return undefined;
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
// function 10569
Value w6338(const Call& c) { (void)c;   const Value K_42782 = c.fn->held_()[0]; const Value z_42784 = c.fn->held_()[1];  Value X12_42787 = c[0]; 
return ({ const Value t90989 = get(K_42782, NM(62), SITE(59414)); ({ const Value t90990[] = {X12_42787, z_42784}; invoke(t90989, NM(6), SITE(59415), t90990, uint32_t(2)); }); });
}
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
// way2 11430
Value f6398(double u2_43209, Value a0_43186, Value a1_43187, Value a2_43188) { 
return ((u2_43209 < 0.52) ? f6397(a0_43186, a1_43187, (u2_43209 / 0.52), 9.0) : f6397(a1_43187, a2_43188, ((u2_43209 - 0.52) / 0.48), 6.0));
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
// race 12586
Value w6469(const Call& c) { (void)c;     Value K_43738 = c[0]; Value q2_43739 = c[1]; Value T4_43740 = c[2]; 
{ double j_43741 = 0.0;
for (; (j_43741 < 9.0); (j_43741 = (j_43741 + 1.0))) {
(void)({ const Value t93844 = K_43738; ({ const Value t93845[] = {({ Value t93846 = get(q2_43739, NM(81), SITE(61491)); add(t93846, Value(((j_43741 - 4.0) * 1.5))); }), get(q2_43739, NM(74), SITE(61492)), ({ Obj* t93847 = object(4); copyInto(t93847, ({ const Value t93848 = K_43738; ({ const Value t93849[] = {({ Value t93850 = get(q2_43739, NM(78), SITE(61493)); add(t93850, Value(j_43741)); })}; invoke(t93848, NM(323), SITE(61494), t93849, uint32_t(1)); }); })); t93847->put(NM(84), ((Jmod(({ double t93856 = ({ Value t93853 = get(K_43738, NM(94), SITE(61495)); (num(t93853) * (1.0 + (0.6 * num(({ const Value t93851 = T4_43740; ({ const Value t93852[] = {Value((40.0 + j_43741))}; invoke(t93851, NM(97), SITE(61496), t93852, uint32_t(1)); }); }))))); }); (t93856 + (9.0 * num(({ const Value t93854 = T4_43740; ({ const Value t93855[] = {Value((50.0 + j_43741))}; invoke(t93854, NM(97), SITE(61497), t93855, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(940) : TX(48))); t93847->put(NM(85), Value((truthy(double(i32(j_43741) & i32(1.0))) ? 1.0 : (-1.0)))); t93847->put(NM(107), Value(((Jmod(j_43741, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t93847}; })}; invoke(t93844, NM(96), SITE(61498), t93845, uint32_t(3)); }); });
} }
(void)({ Value t93858 = ({ Value t93857 = get(T4_43740, NM(0), SITE(61499)); add(t93857, Value((7.0 * num(get(T4_43740, NM(191), SITE(61500)))))); }); Value t93859 = get(T4_43740, NM(33), SITE(61501)); f193(K_43738, t93858, t93859, get(T4_43740, NM(191), SITE(61502)), 3.0, Value(1.0)); });
(void)({ double t93861 = ({ Value t93860 = get(T4_43740, NM(0), SITE(61503)); (num(t93860) - (8.0 * num(get(T4_43740, NM(191), SITE(61504))))); }); Value t93862 = get(T4_43740, NM(33), SITE(61505)); f193(K_43738, Value(t93861), t93862, get(T4_43740, NM(191), SITE(61506)), 3.0, Value(2.0)); });
return undefined;
}
// species 14887
Value w6649(const Call& c) { (void)c;     Value r_44988 = c[0]; 
return (less(r_44988, Value(0.75), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : listed({TX(77), Value(1.5), Value(3.0)}));
}
// roadworks 16047
Value w6727(const Call& c) { (void)c;     Value K_45439 = c[0]; Value q2_45440 = c[1]; Value T4_45441 = c[2]; 
Value P14_45442 = f89(K_45439, T4_45441, undefined);
{ double e_45443 = 0.0;
for (; (e_45443 < 7.0); (e_45443 = (e_45443 + 1.0))) {
{
double a2_45444 = ((-8.0) + (e_45443 * 2.6));
(void)({ const Value t98455 = P14_45442; ({ const Value t98456[] = {listed({listed({Value((a2_45444 - 0.24)), Value(0.0)}), listed({Value((a2_45444 - 0.06)), Value(0.7)}), listed({Value((a2_45444 + 0.06)), Value(0.7)}), listed({Value((a2_45444 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t98455, NM(203), SITE(64341), t98456, uint32_t(2)); }); });
(void)({ const Value t98457 = P14_45442; ({ const Value t98458[] = {Value((a2_45444 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t98457, NM(204), SITE(64342), t98458, uint32_t(6)); }); });
}
} }
(void)({ const Value t98459 = P14_45442; ({ const Value t98460[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t98459, NM(203), SITE(64343), t98460, uint32_t(2)); }); });
(void)({ const Value t98461 = P14_45442; ({ const Value t98462[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t98461, NM(204), SITE(64344), t98462, uint32_t(5)); }); });
(void)({ const Value t98463 = P14_45442; ({ const Value t98464[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t98463, NM(207), SITE(64345), t98464, uint32_t(4)); }); });
(void)({ const Value t98465 = P14_45442; ({ const Value t98466[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t98465, NM(207), SITE(64346), t98466, uint32_t(4)); }); });
(void)({ const Value t98467 = P14_45442; ({ const Value t98468[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P14_45442, NM(196), SITE(64347)), Value(1.4)}; invoke(t98467, NM(205), SITE(64348), t98468, uint32_t(3)); }); });
if (less(get(get(K_45439, NM(190), SITE(64349)), NM(321), SITE(64350)), Value((-3.0)), 1)) {
{ double e_45445 = 0.0;
for (; (e_45445 < 3.0); (e_45445 = (e_45445 + 1.0))) {
(void)({ const Value t98470 = K_45439; ({ const Value t98471[] = {Value(({ double t98472 = (num(get(q2_45440, NM(81), SITE(64351))) - 6.0); (t98472 + (e_45445 * 3.1)); })), get(q2_45440, NM(74), SITE(64352)), ({ Obj* t98473 = object(8); copyInto(t98473, ({ const Value t98474 = K_45439; ({ const Value t98475[] = {({ Value t98476 = get(q2_45440, NM(78), SITE(64353)); add(t98476, Value(e_45445)); })}; invoke(t98474, NM(323), SITE(64354), t98475, uint32_t(1)); }); })); t98473->put(NM(102), TX(6119)); t98473->put(NM(103), TX(6119)); t98473->put(NM(115), Value(4.0)); t98473->put(NM(116), TX(6120)); t98473->put(NM(84), ({ Value t98477 = listed({TX(608), TX(48), TX(608)}); element(t98477, e_45445); })); t98473->put(NM(10), ({ Value t98478 = listed({TX(609), TX(606), TX(915)}); element(t98478, e_45445); })); t98473->put(NM(85), Value((truthy(double(i32(e_45445) & i32(1.0))) ? (-1.0) : 1.0))); Value{t98473}; })}; invoke(t98470, NM(96), SITE(64355), t98471, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_45439, NM(94), SITE(64356))) * 6.0)) > 0.0)) {
(void)({ const Value t98479 = P14_45442; ({ const Value t98480[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t98479, NM(217), SITE(64357), t98480, uint32_t(6)); }); });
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
// hashOf 17645
Value w6776(const Call& c) { Globals& G = *now_; (void)c;     Value a2_45598 = c[0]; Value b_45599 = c[1]; 
return ({ const Value t98723[] = {Value(double(i32(num(a2_45598)) | i32(0.0))), Value(47.0), b_45599}; call(G.hash_29, undefined, t98723, uint32_t(3)); });
}
// function 19102
Value w6879(const Call& c) { (void)c;     Value q2_45982 = c[0]; 
return get(q2_45982, NM(1), SITE(65543));
}
// late 20123
Value w6982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46532 = c[0]; 
return ({ const Value t101118 = o_46532; Value t101117 = get(t101118, NM(1607), SITE(66868)); if (t101117.none()) { t101117 = Value((2.1 + (1.3 * num(({ const Value t101119 = get(self, NM(798), SITE(66870)); invoke(t101119, NM(1274), SITE(66871), nullptr, uint32_t(0)); }))))); set(t101118, NM(1607), t101117, SITE(66869)); } t101117; });
}
// hits 20232
Value w6992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46591 = c[0]; Value me_46592 = c[1]; Value t101312 = c[2]; if (t101312.undef()) t101312 = ({ const Value t101313 = get(get(self, NM(798), SITE(67081)), NM(32), SITE(67082)); ({ const Value t101314[] = {get(o_46591, NM(81), SITE(67083)), get(o_46591, NM(6), SITE(67084)), get(o_46591, NM(85), SITE(67085))}; invoke(t101313, NM(74), SITE(67086), t101314, uint32_t(3)); }); }); Value z_46593 = t101312; Value t101315 = c[3]; if (t101315.undef()) t101315 = Value(0.1); Value air_46594 = t101315; 
Value h4_46595 = add(({ const Value t101316[] = {o_46591}; call(G.halfOf_635, undefined, t101316, uint32_t(1)); }), air_46594);
return Value((({ Value t101317 = add(z_46593, h4_46595); less(t101317, get(me_46592, NM(100), SITE(67087)), 1); }) && ({ double t101318 = (num(z_46593) - num(h4_46595)); less(Value(t101318), get(me_46592, NM(169), SITE(67088)), 0); })));
}
// function 21066
Value w7029(const Call& c) { (void)c;   const Value o_46883 = c.fn->held_()[0]; const Value q2_46886 = c.fn->held_()[1];  Value x_46942 = c[0]; 
if (truthy(({ const Value t102666 = ({ const Value t102664 = ({ const bool t102662 = (equal(x_46942, o_46883) || ({ Value t102661 = get(x_46942, NM(85), SITE(68743)); !equal(t102661, get(o_46883, NM(85), SITE(68744))); })); t102662 ? Value(t102662) : get(x_46942, NM(497), SITE(68745)); }); truthy(t102664) ? t102664 : Value(({ Value t102663 = get(x_46942, NM(141), SITE(68746)); less(t102663, add(get(o_46883, NM(141), SITE(68747)), Value(2.0)), 0); })); }); truthy(t102666) ? t102666 : Value(less((less(get(x_46942, NM(85), SITE(68751)), Value(0.0), 1) ? get(x_46942, NM(6), SITE(68748)) : ({ Value t102665 = get(x_46942, NM(6), SITE(68749)); add(t102665, get(q2_46886, NM(191), SITE(68750))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_46943 = ({ double t102670 = ({ double t102668 = ({ Value t102667 = get(o_46883, NM(81), SITE(68752)); (num(t102667) - num(get(x_46942, NM(81), SITE(68753)))); }); (t102668 * num(get(o_46883, NM(85), SITE(68754)))); }); (t102670 - (num(({ Value t102669 = get(o_46883, NM(11), SITE(68755)); add(t102669, get(x_46942, NM(11), SITE(68756))); })) / 2.0)); });
return Value(((g_46943 > (-1.0)) && ((g_46943 / ({ Value t102671 = get(x_46942, NM(141), SITE(68757)); (num(t102671) - num(get(o_46883, NM(141), SITE(68758)))); })) < 3.2)));
}
// siteat 21689
Value w7075(const Call& c) { Globals& G = *now_; (void)c;     Value t_47102 = c[0]; 
Value u_47103 = ({ const Value t103005[] = {t_47102, Value(3.6), Value(0.5)}; call(G.tog_679, undefined, t103005, uint32_t(3)); });
return made(SHAPE(1240), {Value(0.47), Value(0.06), ({ const Value t103006[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_47103}; call(G.mid2_680, undefined, t103006, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// board 21833
Value w7158(const Call& c) { (void)c;     Value t_47200 = c[0]; 
return made(SHAPE(566), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// blend2 22652
Value w7177(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47232 = c[0]; Value b_47233 = c[1]; Value k_47234 = c[2]; 
Value l_47235 = ({ const Value t103235 = G.MIX_701; ({ const Value t103236[] = {a2_47232}; invoke(t103235, NM(147), SITE(69115), t103236, uint32_t(1)); }); });
if (!truthy(l_47235)) {
{
if (less(get(G.MIX_701, NM(148), SITE(69116)), Value(500.0), 1)) {
(void)({ const Value t103237 = G.MIX_701; invoke(t103237, NM(149), SITE(69117), nullptr, uint32_t(0)); });
}
(void)({ const Value t103238 = G.MIX_701; ({ const Value t103239[] = {a2_47232, (l_47235 = construct(global(NM(369), SITE(69118)), nullptr, uint32_t(0)))}; invoke(t103238, NM(150), SITE(69119), t103239, uint32_t(2)); }); });
}
}
Value e_47236 = add(b_47233, Value(double(i32((num(k_47234) * 1000.0)) | i32(0.0)))); Value r_47237 = ({ const Value t103240 = l_47235; ({ const Value t103241[] = {e_47236}; invoke(t103240, NM(147), SITE(69120), t103241, uint32_t(1)); }); });
if (truthy(r_47237)) {
return r_47237;
}
Value p_47238 = ({ const Value t103242[] = {a2_47232}; call(G.rgb_700, undefined, t103242, uint32_t(1)); }); Value q2_47239 = ({ const Value t103243[] = {b_47233}; call(G.rgb_700, undefined, t103243, uint32_t(1)); }); Value s2_47240 = glue({TX(2251), ({ const Value t103246 = ({ const Value t103244 = p_47238; ({ const Value t103245[] = {Value(function(w7178, "", 2, {q2_47239, k_47234}, 2))}; invoke(t103244, NM(41), SITE(69121), t103245, uint32_t(1)); }); }); invoke(t103246, NM(42), SITE(69122), nullptr, uint32_t(0)); }), TX(74)});
if (less(get(l_47235, NM(148), SITE(69123)), Value(90.0), 1)) {
(void)({ const Value t103247 = l_47235; invoke(t103247, NM(149), SITE(69124), nullptr, uint32_t(0)); });
}
(void)({ const Value t103248 = l_47235; ({ const Value t103249[] = {e_47236, s2_47240}; invoke(t103248, NM(150), SITE(69125), t103249, uint32_t(2)); }); });
return s2_47240;
}
// B_ 24045
Value w7197(const Call& c) { (void)c;     Value b_47344 = c[0]; Value h4_47345 = c[1]; Value hf_47346 = c[2]; Value n3_47347 = c[3]; Value bill_47348 = c[4]; Value leg3_47349 = c[5]; Value tail3_47350 = c[6]; Value span6_47351 = c[7]; Value chord_47352 = c[8]; Value hz_47353 = c[9]; Value cols_47354 = c[10]; Value o_47355 = c[11]; 
return ({ Obj* t103421 = object(13); t103421->put(NM(169), b_47344); t103421->put(NM(155), h4_47345); t103421->put(NM(785), hf_47346); t103421->put(NM(86), n3_47347); t103421->put(NM(786), bill_47348); t103421->put(NM(781), leg3_47349); t103421->put(NM(509), tail3_47350); t103421->put(NM(142), span6_47351); t103421->put(NM(795), chord_47352); t103421->put(NM(2405), hz_47353); t103421->put(NM(780), cols_47354); t103421->put(NM(370), Value((num(element(leg3_47349, 1.0)) * 1.1))); copyInto(t103421, o_47355); Value{t103421}; });
}
// sit 26299
static Sleeper g7328(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_47836 = c[0]; Value secs_47837 = c[1]; 
Value S37_47838 = get(a2_47836, NM(616), SITE(69958)); Value p_47839 = get(self, NM(571), SITE(69959));
if (looseEqual(get(p_47839, NM(798), SITE(69960)), null)) {
co_return Value(false);
}
Value n3_47840 = ({ const Value t104434 = get(self, NM(926), SITE(69961)); ({ const Value t104435[] = {null}; invoke(t104434, NM(328), SITE(69962), t104435, uint32_t(1)); }); });
if (less(n3_47840, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t104436 = a2_47836; put(get(self, NM(926), SITE(69963)), n3_47840, t104436); t104436; });
(void)(co_await Each{({ const Value t104437 = a2_47836; ({ const Value t104438[] = {({ Value t104439 = get(p_47839, NM(798), SITE(69964)); add(t104439, Value((truthy(n3_47840) ? 0.62 : (-0.62)))); }), add(get(G.IN_865, NM(330), SITE(69965)), Value(0.3)), made(SHAPE(1286), {Value(true)})}; invoke(t104437, NM(886), SITE(69966), t104438, uint32_t(3)); }); })});
(void)({ const double t104440 = (truthy(n3_47840) ? (-1.0) : 1.0); set(a2_47836, NM(85), Value(t104440), SITE(69967)); t104440; });
(void)({ const Value t104442 = ({ const Value t104441 = TX(847); set(a2_47836, NM(84), t104441, SITE(69968)); t104441; }); set(a2_47836, NM(433), t104442, SITE(69969)); t104442; });
Value T4_47841 = add(get(S37_47838, NM(93), SITE(69970)), secs_47837);
while ((less(get(S37_47838, NM(93), SITE(69971)), T4_47841, 0) && !truthy(get(self, NM(2615), SITE(69972))))) {
{
Value two6_47842 = ({ const Value t104443 = get(self, NM(926), SITE(69973)); ({ const Value t104444[] = {global(NM(476), SITE(69974))}; invoke(t104443, NM(268), SITE(69975), t104444, uint32_t(1)); }); }); Value k_47843 = (truthy(({ const Value t104449 = two6_47842; !truthy(t104449) ? t104449 : ({ const Value t104447 = S37_47838; ({ const Value t104448[] = {Value(0.6)}; invoke(t104447, NM(571), SITE(69977), t104448, uint32_t(1)); }); }); })) ? TX(991) : ({ const Value t104445 = S37_47838; ({ const Value t104446[] = {TX(990), TX(1149), TX(847), TX(990), TX(46), TX(674)}; invoke(t104445, NM(887), SITE(69976), t104446, uint32_t(6)); }); }));
if ((equal(k_47843, TX(46)) || equal(k_47843, TX(674)))) {
(void)(co_await Each{({ const Value t104450 = a2_47836; ({ const Value t104451[] = {TX(847), ({ const Value t104452 = S37_47838; ({ const Value t104453[] = {Value(5.0), Value(12.0)}; invoke(t104452, NM(86), SITE(69978), t104453, uint32_t(2)); }); }), made(SHAPE(92), {k_47843})}; invoke(t104450, NM(890), SITE(69979), t104451, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t104454 = a2_47836; ({ const Value t104455[] = {k_47843, ({ const Value t104456 = S37_47838; ({ const Value t104457[] = {Value(4.0), Value(11.0)}; invoke(t104456, NM(86), SITE(69980), t104457, uint32_t(2)); }); }), made(SHAPE(92), {(equal(k_47843, TX(990)) ? TX(606) : (equal(k_47843, TX(1149)) ? TX(657) : ({ 0.0; undefined; })))})}; invoke(t104454, NM(890), SITE(69981), t104455, uint32_t(3)); }); })});
}
}
}
(void)({ const double t104458 = 0.0; set(a2_47836, NM(433), Value(t104458), SITE(69982)); t104458; });
(void)({ const Value t104459 = TX(48); set(a2_47836, NM(84), t104459, SITE(69983)); t104459; });
(void)({ const Value t104460 = null; put(get(self, NM(926), SITE(69984)), n3_47840, t104460); t104460; });
co_return Value(true);
}
Value w7328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// keep 26339
static Sleeper g7335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47856 = c[0]; Value k_47857 = c[1]; 
Value p_47858 = get(self, NM(571), SITE(70027));
{ for (; ; ) {
{
if (truthy(get(self, NM(2615), SITE(70028)))) {
{
(void)({ const double t104512 = (-num(get(p_47858, NM(81), SITE(70029)))); set(k_47857, NM(85), Value(t104512), SITE(70030)); t104512; });
(void)({ const Value t104514 = ({ const Value t104513 = TX(771); set(k_47857, NM(433), t104513, SITE(70031)); t104513; }); set(k_47857, NM(84), t104514, SITE(70032)); t104514; });
(void)(co_await Each{({ const Value t104515 = S37_47856; ({ const Value t104516[] = {Value(function(w7336, "", 0, {self}, 2)), Value(60.0)}; invoke(t104515, NM(903), SITE(70033), t104516, uint32_t(2)); }); })});
(void)({ const double t104517 = 0.0; set(k_47857, NM(433), Value(t104517), SITE(70034)); t104517; });
(void)(co_await Each{({ const Value t104518 = k_47857; ({ const Value t104519[] = {TX(907), Value(2.4)}; invoke(t104518, NM(890), SITE(70035), t104519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104520 = k_47857; ({ const Value t104521[] = {TX(716), Value(8.0), made(SHAPE(92), {TX(46)})}; invoke(t104520, NM(890), SITE(70036), t104521, uint32_t(3)); }); })});
continue;
}
}
Value a2_47859 = element(get(self, NM(524), SITE(70037)), 0.0);
if (truthy(({ const Value t104527 = ({ const Value t104525 = ({ const Value t104522 = a2_47859; !truthy(t104522) ? t104522 : get(a2_47859, NM(404), SITE(70038)); }); !truthy(t104525) ? t104525 : Value(less(({ const Value t104523[] = {Value(({ Value t104524 = get(a2_47859, NM(0), SITE(70039)); (num(t104524) - num(get(p_47858, NM(828), SITE(70040)))); }))}; call(G.abs5_858, undefined, t104523, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t104527) ? t104527 : Value(({ Value t104526 = get(a2_47859, NM(79), SITE(70041)); equal(t104526, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t104528 = (-num(get(p_47858, NM(81), SITE(70042)))); set(k_47857, NM(85), Value(t104528), SITE(70043)); t104528; });
(void)(co_await Each{({ const Value t104529 = k_47857; ({ const Value t104530[] = {(truthy(get(self, NM(2614), SITE(70045))) ? ({ const Value t104531 = S37_47856; ({ const Value t104532[] = {TX(166), TX(45)}; invoke(t104531, NM(887), SITE(70044), t104532, uint32_t(2)); }); }) : TX(47)), ({ const Value t104533 = S37_47856; ({ const Value t104534[] = {Value(0.8), Value(1.8)}; invoke(t104533, NM(86), SITE(70046), t104534, uint32_t(2)); }); })}; invoke(t104529, NM(890), SITE(70047), t104530, uint32_t(2)); }); })});
if (truthy(({ const bool t104537 = !truthy(get(self, NM(2614), SITE(70048))); !t104537 ? Value(t104537) : ({ const Value t104535 = S37_47856; ({ const Value t104536[] = {Value(0.5)}; invoke(t104535, NM(571), SITE(70049), t104536, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t104538 = k_47857; ({ const Value t104539[] = {TX(940), Value(1.0)}; invoke(t104538, NM(890), SITE(70050), t104539, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_47860 = Value(function(w7337, "busy3", 0, {self}, 2)); Value r_47861 = ({ const Value t104540 = S37_47856; invoke(t104540, NM(97), SITE(70051), nullptr, uint32_t(0)); });
if (less(r_47861, Value(0.22), 0)) {
{
(void)({ const Value t104541 = get(p_47858, NM(81), SITE(70052)); set(k_47857, NM(85), t104541, SITE(70053)); t104541; });
(void)(co_await Each{({ const Value t104542 = k_47857; ({ const Value t104543[] = {TX(452), ({ const Value t104544 = S37_47856; ({ const Value t104545[] = {Value(1.0), Value(3.0)}; invoke(t104544, NM(86), SITE(70054), t104545, uint32_t(2)); }); })}; invoke(t104542, NM(890), SITE(70055), t104543, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104546 = k_47857; ({ const Value t104547[] = {TX(166), ({ const Value t104548 = S37_47856; ({ const Value t104549[] = {Value(1.0), Value(4.0)}; invoke(t104548, NM(86), SITE(70056), t104549, uint32_t(2)); }); }), made(SHAPE(171), {get(p_47858, NM(81), SITE(70057))})}; invoke(t104546, NM(890), SITE(70058), t104547, uint32_t(3)); }); })});
(void)({ const double t104550 = (-num(get(p_47858, NM(81), SITE(70059)))); set(k_47857, NM(85), Value(t104550), SITE(70060)); t104550; });
}
} else {
if (less(r_47861, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t104551 = k_47857; ({ const Value t104552[] = {TX(1200), Value(3.4)}; invoke(t104551, NM(890), SITE(70061), t104552, uint32_t(2)); }); })});
}
} else {
{
Value T4_47862 = ({ Value t104555 = get(S37_47856, NM(93), SITE(70062)); add(t104555, ({ const Value t104553 = S37_47856; ({ const Value t104554[] = {Value(3.0), Value(9.0)}; invoke(t104553, NM(86), SITE(70063), t104554, uint32_t(2)); }); })); }); Value o_47863 = ({ const Value t104556 = S37_47856; ({ const Value t104557[] = {TX(47), TX(922), TX(46), TX(673), TX(166), TX(47), TX(743), TX(906)}; invoke(t104556, NM(887), SITE(70064), t104557, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t104558 = k_47857; ({ const Value t104559[] = {o_47863, Value(function(w7338, "", 0, {busy3_47860, S37_47856, T4_47862}, 2)), made(SHAPE(92), {(equal(o_47863, TX(46)) ? TX(46) : (equal(o_47863, TX(906)) ? TX(674) : (equal(o_47863, TX(673)) ? TX(762) : ({ 0.0; undefined; }))))})}; invoke(t104558, NM(890), SITE(70065), t104559, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w7335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stall 27844
Value w7429(const Call& c) { (void)c;     Value o_48223 = c[0]; Value t105946 = c[1]; if (t105946.undef()) t105946 = TX(656); Value eat_48224 = t105946; 
return Value(function(w7430, "", 1, {o_48223, eat_48224}, 0));
}
// function 29152
Value w7454(const Call& c) { (void)c;   const Value S37_48287 = c.fn->held_()[0]; const Value who4_48288 = c.fn->held_()[1]; const Value from3_48290 = c.fn->held_()[2]; const Value gap3_48291 = c.fn->held_()[3];  Value __48292 = c[0]; Value i_48293 = c[1]; 
Value a2_48294 = ({ const Value t106298 = S37_48287; ({ const Value t106299[] = {(truthy(({ const Value t106303 = global(NM(126), SITE(71549)); ({ const Value t106304[] = {who4_48288}; invoke(t106303, NM(1505), SITE(71550), t106304, uint32_t(1)); }); })) ? ({ const Value t106300 = S37_48287; ({ const Value t106301[] = {who4_48288}; invoke(t106300, NM(887), SITE(71548), t106301, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_48288)), TX(96)) ? ({ const Value t106302[] = {S37_48287, i_48293}; call(who4_48288, undefined, t106302, uint32_t(2)); }) : who4_48288)), from3_48290}; invoke(t106298, NM(888), SITE(71551), t106299, uint32_t(2)); }); });
(void)({ const Value t106305 = a2_48294; const Value t106307 = get(t106305, NM(0), SITE(71552)); const double t106308 = (num(t106307) - ((num(get(a2_48294, NM(85), SITE(71553))) * num(i_48293)) * num(gap3_48291))); set(t106305, NM(0), Value(t106308), SITE(71554)); t106308; });
return a2_48294;
}
// function 32380
static Sleeper g7512(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48462 = c[0]; 
Value l_48463 = listed({({ const Value t107431 = S37_48462; ({ const Value t107432[] = {TX(665), TX(35)}; invoke(t107431, NM(888), SITE(72379), t107432, uint32_t(2)); }); }), ({ const Value t107433 = S37_48462; ({ const Value t107434[] = {TX(665), TX(35)}; invoke(t107433, NM(888), SITE(72380), t107434, uint32_t(2)); }); })});
(void)({ const Value t107435 = element(l_48463, 1.0); const Value t107437 = get(t107435, NM(0), SITE(72381)); const double t107438 = (num(t107437) - 1.2); set(t107435, NM(0), Value(t107438), SITE(72382)); t107438; });
(void)(co_await Each{({ const Value t107439 = S37_48462; ({ Arr* t107440 = array(1); spread(t107440, ({ const Value t107441 = l_48463; ({ const Value t107442[] = {Value(function(w7513, "", 2, {S37_48462}, 2))}; invoke(t107441, NM(41), SITE(72383), t107442, uint32_t(1)); }); })); const Value t107440r = invoke(t107439, NM(232), SITE(72384), t107440->a, uint32_t(t107440->n)); keep(t107440); t107440r; }); })});
for (Walk t107443(listed({TX(711), TX(1035), ({ const Value t107444 = S37_48462; ({ const Value t107445[] = {TX(1021), TX(1016)}; invoke(t107444, NM(887), SITE(72385), t107445, uint32_t(2)); }); }), TX(711)})); t107443.next();) { Value p_48466 = t107443.now();
(void)(co_await Each{({ const Value t107446 = S37_48462; ({ Arr* t107447 = array(1); spread(t107447, ({ const Value t107448 = l_48463; ({ const Value t107449[] = {Value(function(w7514, "", 1, {p_48466}, 2))}; invoke(t107448, NM(41), SITE(72386), t107449, uint32_t(1)); }); })); const Value t107447r = invoke(t107446, NM(232), SITE(72387), t107447->a, uint32_t(t107447->n)); keep(t107447); t107447r; }); })});
}
(void)(co_await Each{({ const Value t107450 = S37_48462; ({ Arr* t107451 = array(1); spread(t107451, ({ const Value t107452 = l_48463; ({ const Value t107453[] = {Value(function(w7515, "", 1, {}, 2))}; invoke(t107452, NM(41), SITE(72388), t107453, uint32_t(1)); }); })); const Value t107451r = invoke(t107450, NM(232), SITE(72389), t107451->a, uint32_t(t107451->n)); keep(t107451); t107451r; }); })});
co_return undefined;
}
Value w7512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 33795
static Sleeper g7599(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_48736 = c[0]; Value up6_48737 = c[1]; Value t108831 = c[2]; if (t108831.undef()) t108831 = Value(object()); Value o_48738 = t108831; 
Value q2_48739 = ({ Value t108832 = G.FOWL_737; element(t108832, get(self, NM(914), SITE(73421))); });
if (!truthy(q2_48739)) {
co_return undefined;
}
Value x02_48740 = get(self, NM(0), SITE(73422)); Value u0_48741 = ({ const Value t108833 = get(self, NM(603), SITE(73423)); truthy(t108833) ? t108833 : Value(0.0); }); Value z0_48742 = get(self, NM(74), SITE(73424)); Value z1_48743 = ({ const Value t108834 = get(o_48738, NM(74), SITE(73425)); !t108834.none() ? t108834 : z0_48742; }); bool sits_48744 = (!less(get(self, NM(550), SITE(73426)), Value(0.5), 1) && !truthy(get(o_48738, NM(465), SITE(73427)))); Value d_48745 = ({ const Value t108835[] = {Value((num(x_48736) - num(x02_48740))), Value(((num(up6_48737) - num(u0_48741)) * 0.8))}; call(G.hypot5_976, undefined, t108835, uint32_t(2)); }); Value v_48746 = ({ const Value t108836 = get(o_48738, NM(867), SITE(73428)); truthy(t108836) ? t108836 : Value((3.4 + (2.2 * Jpow(num(get(q2_48739, NM(142), SITE(73429))), 0.5)))); }); bool land_48747 = !equal(get(o_48738, NM(62), SITE(73430)), Value(false)); Value sail_48748 = ({ const bool t108837 = less(get(q2_48739, NM(142), SITE(73431)), Value(1.1), 1); t108837 ? Value(t108837) : get(q2_48739, NM(796), SITE(73432)); });
(void)({ const bool t108838 = true; set(self, NM(2633), Value(t108838), SITE(73433)); t108838; });
(void)({ const Value t108839 = self; invoke(t108839, NM(497), SITE(73434), nullptr, uint32_t(0)); });
(void)({ const double t108840 = 0.0; set(self, NM(727), Value(t108840), SITE(73435)); t108840; });
if (less(({ const Value t108841[] = {Value((num(x_48736) - num(x02_48740)))}; call(G.abs7_975, undefined, t108841, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t108842 = (less(x_48736, x02_48740, 0) ? (-1.0) : 1.0); set(self, NM(85), Value(t108842), SITE(73436)); t108842; });
}
(void)({ const Value t108844 = self; Value t108843 = get(t108844, NM(788), SITE(73437)); if (t108843.none()) { t108843 = get(self, NM(1), SITE(73439)); set(t108844, NM(788), t108843, SITE(73438)); } t108843; });
Value flap_48749 = Value(function(w7600, "flap", 1, {q2_48739, self}, 2));
if (sits_48744) {
{ Value t2_48753 = Value(0.0);
for (; less(t2_48753, Value(0.24), 0); ) {
{
(void)(t2_48753 = ({ Value t108846 = t2_48753; add(t108846, (co_await Rest{undefined})); }));
(void)({ const Value t108848 = ({ const Value t108847[] = {Value((num(t2_48753) / 0.2))}; call(G.clamp5_979, undefined, t108847, uint32_t(1)); }); set(self, NM(602), t108848, SITE(73440)); t108848; });
(void)({ const double t108850 = (0.55 * num(({ const Value t108849[] = {Value((num(t2_48753) / 0.24))}; call(G.clamp5_979, undefined, t108849, uint32_t(1)); }))); set(self, NM(550), Value(t108850), SITE(73441)); t108850; });
(void)({ const double t108851 = 0.5; set(self, NM(449), Value(t108851), SITE(73442)); t108851; });
(void)({ const double t108852 = 1.2; set(self, NM(788), Value(t108852), SITE(73443)); t108852; });
}
} }
} else {
(void)({ const double t108853 = 1.0; set(self, NM(550), Value(t108853), SITE(73444)); t108853; });
}
double T4_48750 = (((num(d_48745) / num(v_48746)) + (sits_48744 ? 0.45 : 0.0)) + (land_48747 ? 0.55 : 0.0));
Value t_48751 = Value(0.0);
while (less(t_48751, Value(T4_48750), 0)) {
{
Value dt_48754 = (co_await Rest{undefined});
(void)(t_48751 = ({ const Value t108854[] = {Value(T4_48750), add(t_48751, dt_48754)}; call(G.min8_973, undefined, t108854, uint32_t(2)); }));
double u_48755 = (num(t_48751) / T4_48750); double s2_48756 = ((sits_48744 && land_48747) ? ((u_48755 * u_48755) * (3.0 - (2.0 * u_48755))) : (sits_48744 ? Jpow(u_48755, 1.6) : (land_48747 ? (1.0 - Jpow((1.0 - u_48755), 1.7)) : u_48755))); double rest5_48757 = (T4_48750 - num(t_48751)); Value brake_48758 = (land_48747 ? ({ const Value t108855[] = {Value(((0.75 - rest5_48757) / 0.55))}; call(G.clamp5_979, undefined, t108855, uint32_t(1)); }) : Value(0.0)); Value start3_48759 = (sits_48744 ? ({ const Value t108856[] = {Value((1.1 - num(t_48751)))}; call(G.clamp5_979, undefined, t108856, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t108857 = add(x02_48740, Value(((num(x_48736) - num(x02_48740)) * s2_48756))); set(self, NM(0), t108857, SITE(73445)); t108857; });
(void)({ const Value t108858 = add(z0_48742, Value(((num(z1_48743) - num(z0_48742)) * s2_48756))); set(self, NM(74), t108858, SITE(73446)); t108858; });
double rise_48760 = ((land_48747 && less(up6_48737, u0_48741, 2)) ? (1.0 - Jpow((1.0 - s2_48756), 1.5)) : (land_48747 ? Jpow(s2_48756, 0.8) : Jpow(s2_48756, (less(up6_48737, u0_48741, 1) ? 1.15 : 1.0))));
(void)({ const Value t108862 = ({ const Value t108859[] = {Value((land_48747 ? 0.0 : 0.1)), ({ Value t108861 = add(u0_48741, Value(((num(up6_48737) - num(u0_48741)) * rise_48760))); add(t108861, Value((land_48747 ? ({ double t108860 = (0.44 * num(brake_48758)); (t108860 * (1.0 - num(brake_48758))); }) : 0.0))); })}; call(G.max8_974, undefined, t108859, uint32_t(2)); }); set(self, NM(603), t108862, SITE(73447)); t108862; });
(void)({ const Value t108866 = ({ const Value t108863[] = {Value(1.0), ({ Value t108865 = ({ const Value t108864 = get(self, NM(550), SITE(73448)); truthy(t108864) ? t108864 : Value(0.0); }); add(t108865, Value((num(dt_48754) / 0.2))); })}; call(G.min8_973, undefined, t108863, uint32_t(2)); }); set(self, NM(550), t108866, SITE(73449)); t108866; });
(void)({ const Value t108870 = ({ const Value t108867[] = {Value(0.0), Value(({ Value t108869 = ({ const Value t108868 = get(self, NM(602), SITE(73450)); truthy(t108868) ? t108868 : Value(0.0); }); (num(t108869) - (num(dt_48754) / 0.15)); }))}; call(G.max8_974, undefined, t108867, uint32_t(2)); }); set(self, NM(602), t108870, SITE(73451)); t108870; });
(void)({ const double t108871 = (less(up6_48737, u0_48741, 1) ? (0.3 + (0.7 * num(start3_48759))) : (num(start3_48759) * 0.6)); set(self, NM(783), Value(t108871), SITE(73452)); t108871; });
(void)({ const double t108873 = ({ double t108872 = (num(brake_48758) * num(brake_48758)); (t108872 * (3.0 - (2.0 * num(brake_48758)))); }); set(self, NM(782), Value(t108873), SITE(73453)); t108873; });
double want_48761 = (less(start3_48759, Value(0.1), 1) ? 1.0 : (less(brake_48758, Value(0.05), 1) ? 0.6 : (less(up6_48737, add(u0_48741, Value(1.0)), 1) ? 0.85 : (truthy(sail_48748) ? (({ double t108875 = std::sin(num(({ double t108874 = (num(t_48751) * 1.5); add(Value(t108874), get(self, NM(1), SITE(73454))); }))); (t108875 > (less(up6_48737, Value((num(u0_48741) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t108881 = ({ Value t108880 = ({ const Value t108876 = get(self, NM(449), SITE(73455)); !t108876.none() ? t108876 : Value(want_48761); }); add(t108880, Value(({ double t108879 = (want_48761 - num(({ const Value t108877 = get(self, NM(449), SITE(73456)); !t108877.none() ? t108877 : Value(want_48761); }))); (t108879 * num(({ const Value t108878[] = {Value(1.0), Value((num(dt_48754) * 7.0))}; call(G.min8_973, undefined, t108878, uint32_t(2)); }))); }))); }); set(self, NM(449), t108881, SITE(73457)); t108881; });
(void)({ const Value t108884 = (less(brake_48758, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t108882[] = {Value((num(brake_48758) * 1.6))}; call(G.clamp5_979, undefined, t108882, uint32_t(1)); }))))) : (sits_48744 ? ({ const Value t108883[] = {Value((num(t_48751) / 0.5))}; call(G.clamp5_979, undefined, t108883, uint32_t(1)); }) : Value(1.0))); set(self, NM(103), t108884, SITE(73458)); t108884; });
(void)({ const Value t108885[] = {dt_48754}; call(flap_48749, undefined, t108885, uint32_t(1)); });
}
}
if (!land_48747) {
{
(void)({ const Value t108886 = x_48736; set(self, NM(0), t108886, SITE(73459)); t108886; });
(void)({ const Value t108887 = up6_48737; set(self, NM(603), t108887, SITE(73460)); t108887; });
co_return undefined;
}
}
(void)({ const Value t108888 = up6_48737; set(self, NM(603), t108888, SITE(73461)); t108888; });
(void)({ const double t108889 = 0.0; set(self, NM(103), Value(t108889), SITE(73462)); t108889; });
(void)({ const double t108890 = 0.0; set(self, NM(783), Value(t108890), SITE(73463)); t108890; });
{ Value t2_48762 = Value(0.0);
for (; less(t2_48762, Value(0.62), 0); ) {
{
Value dt_48763 = (co_await Rest{undefined});
(void)(t2_48762 = add(t2_48762, dt_48763));
(void)({ const Value t108894 = ({ const Value t108892[] = {Value(0.0), Value(({ Value t108893 = get(self, NM(782), SITE(73464)); (num(t108893) - (num(dt_48763) / 0.16)); }))}; call(G.max8_974, undefined, t108892, uint32_t(2)); }); set(self, NM(782), t108894, SITE(73465)); t108894; });
(void)({ const double t108897 = (0.7 * std::sin(({ Value t108896 = G.PI8_977; (num(t108896) * num(({ const Value t108895[] = {Value((num(t2_48762) / 0.4))}; call(G.clamp5_979, undefined, t108895, uint32_t(1)); }))); }))); set(self, NM(602), Value(t108897), SITE(73466)); t108897; });
(void)({ const double t108899 = (1.0 - num(({ const Value t108898[] = {Value(((num(t2_48762) - 0.16) / 0.44))}; call(G.clamp5_979, undefined, t108898, uint32_t(1)); }))); set(self, NM(550), Value(t108899), SITE(73467)); t108899; });
(void)({ const double t108900 = 0.25; set(self, NM(449), Value(t108900), SITE(73468)); t108900; });
(void)({ const double t108901 = 1.4; set(self, NM(788), Value(t108901), SITE(73469)); t108901; });
}
} }
(void)({ const double t108904 = ({ const double t108903 = ({ const double t108902 = 0.0; set(self, NM(782), Value(t108902), SITE(73470)); t108902; }); set(self, NM(602), Value(t108903), SITE(73471)); t108903; }); set(self, NM(550), Value(t108904), SITE(73472)); t108904; });
(void)({ const Value t108905 = ({ 0.0; undefined; }); set(self, NM(103), t108905, SITE(73473)); t108905; });
(void)({ const bool t108906 = false; set(self, NM(2633), Value(t108906), SITE(73474)); t108906; });
co_return undefined;
}
Value w7599(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7599(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34415
Value w7699(const Call& c) { (void)c;   const Value like_49001 = c.fn->held_()[0];  Value a2_49017 = c[0]; Value b_49018 = c[1]; 
return Value(({ Value t109824 = ({ const Value t109822[] = {a2_49017}; call(like_49001, undefined, t109822, uint32_t(1)); }); (num(t109824) - num(({ const Value t109823[] = {b_49018}; call(like_49001, undefined, t109823, uint32_t(1)); }))); }));
}
// without 38125
Value w7928(const Call& c) { Globals& G = *now_; (void)c;     Value t_50302 = c[0]; Value S37_50303 = c[1]; 
return (truthy(S37_50303) ? ({ const Value t112418 = ({ const Value t112417[] = {t_50302}; call(G.split_1083, undefined, t112417, uint32_t(1)); }); ({ const Value t112419[] = {Value(function(w7929, "", 2, {S37_50303}, 2))}; invoke(t112418, NM(4), SITE(76122), t112419, uint32_t(1)); }); }) : t_50302);
}
// med 44464
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51248 = c[0]; Value seed2_51249 = c[1]; Value r_51250 = c[2]; 
Value l_51251 = Value(array()); double foot7_51252 = 0.07; double n3_51253 = (2.0 + double(i32((num(call(r_51250, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top2_51254 = double(i32((num(call(r_51250, undefined, nullptr, uint32_t(0))) * n3_51253)) | i32(0.0));
(void)({ const Value t114134[] = {l_51251, r_51250, Value((num(W6_51248) * 0.08)), Value((num(W6_51248) * 0.92)), Value(foot7_51252), ({ const Value t114135[] = {Value(0.12), Value(0.2)}; call(r_51250, undefined, t114135, uint32_t(2)); }), Value((std::ceil((num(W6_51248) * 6.0)) + 3.0))}; call(G.bank2_1206, undefined, t114134, uint32_t(7)); });
{ double i_51255 = 0.0;
for (; (i_51255 < n3_51253); (i_51255 = (i_51255 + 1.0))) {
{
double at11_51256 = (num(W6_51248) * (0.17 + ((0.66 * num(({ double t114138 = i_51255; add(Value(t114138), ({ const Value t114137[] = {Value(0.15), Value(0.85)}; call(r_51250, undefined, t114137, uint32_t(2)); })); }))) / n3_51253))); Value t_51257 = ((i_51255 == top2_51254) ? ({ const Value t114139[] = {Value(0.54), Value(0.69)}; call(r_51250, undefined, t114139, uint32_t(2)); }) : ({ const Value t114140[] = {Value(0.25), Value(0.5)}; call(r_51250, undefined, t114140, uint32_t(2)); })); double wa_51258 = ({ double t114142 = ((num(W6_51248) * num(({ const Value t114141[] = {Value(0.13), Value(0.24)}; call(r_51250, undefined, t114141, uint32_t(2)); }))) * std::sqrt((2.6 / n3_51253))); double t114143 = (num(W6_51248) * 0.28); Jmin(Jmin(t114142, t114143), (num(t_51257) * 2.2)); });
(void)({ Value t114148 = ({ const Value t114144[] = {W6_51248, Value(at11_51256), Value(wa_51258)}; call(G.within_1205, undefined, t114144, uint32_t(3)); }); Value t114149 = ({ const Value t114145[] = {Value(1.4), Value(2.3)}; call(r_51250, undefined, t114145, uint32_t(2)); }); Value t114150 = ({ const Value t114146[] = {Value((-0.25)), Value(0.04)}; call(r_51250, undefined, t114146, uint32_t(2)); }); f1770(l_51251, r_51250, t114148, Value(foot7_51252), t_51257, wa_51258, t114149, t114150, ({ const Value t114147[] = {Value((-0.05)), Value(0.08)}; call(r_51250, undefined, t114147, uint32_t(2)); })); });
}
} }
return listed({l_51251, made(SHAPE(1390), {Value(3.0), Value(6.0), Value(foot7_51252), Value(1.15)}), made(SHAPE(1389), {Value(foot7_51252), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// function 45283
Value w8179(const Call& c) { (void)c;     const Value t114753 = listOf(c[0]); Value z_51732 = element(t114753, 0.0); Value gap3_51733 = element(t114753, 1.0); Value w_51734 = element(t114753, 2.0); Value h4_51735 = element(t114753, 3.0); 
return made(SHAPE(1396), {TX(6419), z_51732, gap3_51733, w_51734, h4_51735, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// dwarf 46869
Value w8274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52229 = c[0]; Value P14_52230 = c[1]; Value y_52231 = c[2]; Value t116508 = c[3]; if (t116508.undef()) t116508 = Value(1.0); Value k_52232 = t116508; 
(void)({ const Value t116509 = c2_52229; invoke(t116509, NM(54), SITE(78682), nullptr, uint32_t(0)); });
(void)({ const Value t116510 = c2_52229; ({ const Value t116511[] = {Value(0.0), y_52231}; invoke(t116510, NM(153), SITE(78683), t116511, uint32_t(2)); }); });
(void)({ const Value t116512 = c2_52229; ({ const Value t116513[] = {k_52232, k_52232}; invoke(t116512, NM(128), SITE(78684), t116513, uint32_t(2)); }); });
(void)({ const Value t116515 = ({ const Value t116514[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P14_52230, undefined, t116514, uint32_t(1)); }); set(c2_52229, NM(49), t116515, SITE(78685)); t116515; });
(void)({ const Value t116516 = c2_52229; invoke(t116516, NM(132), SITE(78686), nullptr, uint32_t(0)); });
(void)({ const Value t116517 = c2_52229; ({ const Value t116518[] = {Value((-0.17)), Value(0.0)}; invoke(t116517, NM(139), SITE(78687), t116518, uint32_t(2)); }); });
(void)({ const Value t116519 = c2_52229; ({ const Value t116520[] = {Value((-0.14)), Value(0.32)}; invoke(t116519, NM(138), SITE(78688), t116520, uint32_t(2)); }); });
(void)({ const Value t116521 = c2_52229; ({ const Value t116522[] = {Value(0.12), Value(0.32)}; invoke(t116521, NM(138), SITE(78689), t116522, uint32_t(2)); }); });
(void)({ const Value t116523 = c2_52229; ({ const Value t116524[] = {Value(0.16), Value(0.0)}; invoke(t116523, NM(138), SITE(78690), t116524, uint32_t(2)); }); });
(void)({ const Value t116525 = c2_52229; invoke(t116525, NM(137), SITE(78691), nullptr, uint32_t(0)); });
(void)({ const Value t116526 = c2_52229; invoke(t116526, NM(134), SITE(78692), nullptr, uint32_t(0)); });
(void)({ const Value t116527 = c2_52229; invoke(t116527, NM(136), SITE(78693), nullptr, uint32_t(0)); });
(void)({ const Value t116529 = ({ const Value t116528[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P14_52230, undefined, t116528, uint32_t(1)); }); set(c2_52229, NM(49), t116529, SITE(78694)); t116529; });
(void)({ const Value t116530 = c2_52229; invoke(t116530, NM(132), SITE(78695), nullptr, uint32_t(0)); });
(void)({ const Value t116531 = c2_52229; ({ const Value t116532[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU26_1287)}; invoke(t116531, NM(146), SITE(78696), t116532, uint32_t(5)); }); });
(void)({ const Value t116533 = c2_52229; invoke(t116533, NM(134), SITE(78697), nullptr, uint32_t(0)); });
(void)({ const Value t116535 = ({ const Value t116534[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P14_52230, undefined, t116534, uint32_t(1)); }); set(c2_52229, NM(49), t116535, SITE(78698)); t116535; });
(void)({ const Value t116536 = c2_52229; invoke(t116536, NM(132), SITE(78699), nullptr, uint32_t(0)); });
(void)({ const Value t116537 = c2_52229; ({ const Value t116538[] = {Value((-0.06)), Value(0.38)}; invoke(t116537, NM(139), SITE(78700), t116538, uint32_t(2)); }); });
(void)({ const Value t116539 = c2_52229; ({ const Value t116540[] = {Value(0.12), Value(0.4)}; invoke(t116539, NM(138), SITE(78701), t116540, uint32_t(2)); }); });
(void)({ const Value t116541 = c2_52229; ({ const Value t116542[] = {Value(0.07), Value(0.2)}; invoke(t116541, NM(138), SITE(78702), t116542, uint32_t(2)); }); });
(void)({ const Value t116543 = c2_52229; invoke(t116543, NM(137), SITE(78703), nullptr, uint32_t(0)); });
(void)({ const Value t116544 = c2_52229; invoke(t116544, NM(134), SITE(78704), nullptr, uint32_t(0)); });
(void)({ const Value t116546 = ({ const Value t116545[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P14_52230, undefined, t116545, uint32_t(1)); }); set(c2_52229, NM(49), t116546, SITE(78705)); t116546; });
(void)({ const Value t116547 = c2_52229; invoke(t116547, NM(132), SITE(78706), nullptr, uint32_t(0)); });
(void)({ const Value t116548 = c2_52229; ({ const Value t116549[] = {Value((-0.12)), Value(0.44)}; invoke(t116548, NM(139), SITE(78707), t116549, uint32_t(2)); }); });
(void)({ const Value t116550 = c2_52229; ({ const Value t116551[] = {Value(0.13), Value(0.44)}; invoke(t116550, NM(138), SITE(78708), t116551, uint32_t(2)); }); });
(void)({ const Value t116552 = c2_52229; ({ const Value t116553[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t116552, NM(322), SITE(78709), t116553, uint32_t(4)); }); });
(void)({ const Value t116554 = c2_52229; invoke(t116554, NM(137), SITE(78710), nullptr, uint32_t(0)); });
(void)({ const Value t116555 = c2_52229; invoke(t116555, NM(134), SITE(78711), nullptr, uint32_t(0)); });
(void)({ const Value t116556 = c2_52229; invoke(t116556, NM(136), SITE(78712), nullptr, uint32_t(0)); });
(void)({ const Value t116557 = c2_52229; invoke(t116557, NM(132), SITE(78713), nullptr, uint32_t(0)); });
(void)({ const Value t116558 = c2_52229; ({ const Value t116559[] = {Value(0.1), Value(0.24)}; invoke(t116558, NM(139), SITE(78714), t116559, uint32_t(2)); }); });
(void)({ const Value t116560 = c2_52229; ({ const Value t116561[] = {Value(0.62), Value(0.56)}; invoke(t116560, NM(138), SITE(78715), t116561, uint32_t(2)); }); });
(void)({ const Value t116562 = c2_52229; ({ const Value t116563[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t116562, NM(322), SITE(78716), t116563, uint32_t(4)); }); });
(void)({ const Value t116564 = c2_52229; invoke(t116564, NM(136), SITE(78717), nullptr, uint32_t(0)); });
(void)({ const Value t116565 = c2_52229; invoke(t116565, NM(61), SITE(78718), nullptr, uint32_t(0)); });
return undefined;
}
// h 46914
Value w8276(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_52237 = c.fn->held_()[0]; const Value i_52234 = c.fn->held_()[1];  Value n3_52243 = c[0]; 
return ({ const Value t116588[] = {S37_52237, add(Value(1310.0), n3_52243), i_52234}; call(G.hash_29, undefined, t116588, uint32_t(3)); });
}
// hitch 47346
Value w8311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52410 = c[0]; Value out7_52411 = c[1]; 
const Value t117234 = K_52410; needObject(t117234); Value here3_52412 = get(t117234, NM(91), SITE(79269));
if (truthy(({ const bool t117235 = !less(get(here3_52412, NM(2693), SITE(79270)), Value(1.4), 1); t117235 ? Value(t117235) : get(K_52410, NM(387), SITE(79271)); }))) {
return undefined;
}
double G14_52413 = 5200.0; Value S37_52414 = get(get(self, NM(32), SITE(79272)), NM(72), SITE(79273));
{ Box* i_52415 = box(Value(std::floor(((num(get(K_52410, NM(88), SITE(79274))) - 5.0) / G14_52413))));
for (bool t117236 = false;; t117236 = true) { if (t117236) { i_52415 = box(i_52415->v); (i_52415->v = Value((num(i_52415->v) + 1.0)));
 } if (!({ Value t117237 = i_52415->v; less(t117237, Value(std::floor((num(add(get(K_52410, NM(89), SITE(79275)), Value(5.0))) / G14_52413))), 2); })) break;
{
double X_52416 = (num(({ Value t117239 = add(i_52415->v, Value(0.2)); add(t117239, Value((0.6 * num(({ const Value t117238[] = {S37_52414, Value(1340.0), i_52415->v}; call(G.hash_29, undefined, t117238, uint32_t(3)); }))))); })) * G14_52413);
if (((((X_52416 < (num(get(K_52410, NM(88), SITE(79276))) - 3.0)) || less(Value(X_52416), add(get(K_52410, NM(89), SITE(79277)), Value(3.0)), 1)) || less(({ const Value t117240[] = {S37_52414, Value(1341.0), i_52415->v}; call(G.hash_29, undefined, t117240, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t117241 = K_52410; ({ const Value t117242[] = {Value(X_52416), Value(40.0)}; invoke(t117241, NM(269), SITE(79278), t117242, uint32_t(2)); }); })))) {
continue;
}
Value z_52417 = add(get(K_52410, NM(1359), SITE(79279)), Value(1.6));
(void)({ const Value t117243 = out7_52411; ({ const Value t117244[] = {listed({z_52417, Value(function(w8312, "", 0, {K_52410, z_52417, here3_52412, Value(X_52416), S37_52414, Value(reinterpret_cast<uint64_t>(i_52415), 0), self}, 2))})}; invoke(t117243, NM(5), SITE(79280), t117244, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 47834
Value w8358(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52746 = c[0]; 
return add(element(get(R3_52690, NM(1354), SITE(79903)), i_52746), Value(0.55));
}
// s8 48418
Value w8396(const Call& c) { Globals& G = *now_; (void)c;     Value v_53396 = c[0]; 
if (less(v_53396, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_53396, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_53396, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_53396)));
}
double q2_53397 = (num(v_53396) * 4096.0); double i_53398 = double(i32(q2_53397) | i32(0.0));
return ({ Value t118983 = element(G.TO8_1321, i_53398); add(t118983, Value((({ Value t118982 = element(G.TO8_1321, (i_53398 + 1.0)); (num(t118982) - num(element(G.TO8_1321, i_53398))); }) * (q2_53397 - i_53398)))); });
}
// lab 48425
Value w8397(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53399 = c[0]; 
Value r_53400 = ({ const Value t118984[] = {element(c2_53399, 0.0)}; call(G.lin1_1320, undefined, t118984, uint32_t(1)); }); Value g_53401 = ({ const Value t118985[] = {element(c2_53399, 1.0)}; call(G.lin1_1320, undefined, t118985, uint32_t(1)); }); Value b_53402 = ({ const Value t118986[] = {element(c2_53399, 2.0)}; call(G.lin1_1320, undefined, t118986, uint32_t(1)); }); double l_53403 = Jcbrt(({ double t118988 = ({ double t118987 = (0.4122214708 * num(r_53400)); (t118987 + (0.5363325363 * num(g_53401))); }); (t118988 + (0.0514459929 * num(b_53402))); })); double m3_53404 = Jcbrt(({ double t118990 = ({ double t118989 = (0.2119034982 * num(r_53400)); (t118989 + (0.6806995451 * num(g_53401))); }); (t118990 + (0.1073969566 * num(b_53402))); })); double s2_53405 = Jcbrt(({ double t118992 = ({ double t118991 = (0.0883024619 * num(r_53400)); (t118991 + (0.2817188376 * num(g_53401))); }); (t118992 + (0.6299787005 * num(b_53402))); }));
return listed({Value((((0.2104542553 * l_53403) + (0.793617785 * m3_53404)) - (0.0040720468 * s2_53405))), Value((((1.9779984951 * l_53403) - (2.428592205 * m3_53404)) + (0.4505937099 * s2_53405))), Value((((0.0259040371 * l_53403) + (0.7827717662 * m3_53404)) - (0.808675766 * s2_53405)))});
}
// function 57705
Value w8874(const Call& c) { (void)c;     Value a2_55909 = c[0]; 
return listed({listed({a2_55909, Value(0.0)}), listed({a2_55909, Value(6.0)})});
}
// function 58400
Value w8966(const Call& c) { (void)c;   const Value f3_56388 = c.fn->held_()[0];  Value __56389 = c[0]; Value i_56390 = c[1]; 
return ({ const Value t126312[] = {add(i_56390, Value(1.0))}; call(f3_56388, undefined, t126312, uint32_t(1)); });
}
// function 58685
Value w8984(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_56452 = c.fn->held_()[0]; const Value water5_56453 = c.fn->held_()[1];  Value K_56454 = c[0]; Value n3_56455 = c[1]; Value z_56456 = c[2]; Value i0_56457 = c[3]; Value N8_56458 = c[4]; Value x02_56459 = c[5]; Value dx_56460 = c[6]; Value SP_56461 = c[7]; Value Y_56462 = c[8]; 
(void)({ const Value t126388[] = {K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462}; call(first3_56452, undefined, t126388, uint32_t(9)); });
(void)({ const Value t126389[] = {K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462}; call(water5_56453, undefined, t126389, uint32_t(9)); });
Value sd_56463 = get(get(K_56454, NM(90), SITE(85256)), NM(72), SITE(85257));
if (truthy(({ const Value t126390[] = {K_56454, TX(1757)}; call(G.has4_1631, undefined, t126390, uint32_t(2)); }))) {
{
if ((less(z_56456, Value(1800.0), 2) && less(z_56456, Value(68.0), 3))) {
(void)f2319(K_56454, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462, z_56456);
}
if (equal(z_56456, Value(53.0))) {
(void)f2316(K_56454);
}
}
}
if (truthy(({ const Value t126393 = ({ const Value t126392 = ({ const Value t126391[] = {K_56454, TX(6478)}; call(G.has4_1631, undefined, t126391, uint32_t(2)); }); !truthy(t126392) ? t126392 : Value(less(z_56456, Value(480.0), 3)); }); !truthy(t126393) ? t126393 : Value(less(z_56456, Value(3600.0), 2)); }))) {
(void)f120(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462, made(SHAPE(1479), {Value(function(w8985, "share", 2, {sd_56463, K_56454}, 2)), element(made(SHAPE(1480), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_56456), ({ Value t126394 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t126394, Jmod(num(n3_56455), 4.0)); }), Value((less(z_56456, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1480), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_56456), Value(30.0)}));
}
if (truthy(({ const Value t126397 = ({ const Value t126396 = ({ const Value t126395[] = {K_56454, TX(6736)}; call(G.has4_1631, undefined, t126395, uint32_t(2)); }); !truthy(t126396) ? t126396 : Value(less(z_56456, Value(1800.0), 2)); }); !truthy(t126397) ? t126397 : Value(less(z_56456, Value(95.0), 3)); }))) {
{
Value th_56466 = element(made(SHAPE(503), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_56456); Value top2_56467 = element(made(SHAPE(503), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_56456); double e0_56468 = std::floor((((num(get(K_56454, NM(575), SITE(85258))) - 8.0) / num(th_56466)) / 2.0)); Value l_56469 = Value(array());
{ double e_56470 = e0_56468;
for (; ({ double t126399 = ((e_56470 * num(th_56466)) * 2.0); less(Value(t126399), add(get(K_56454, NM(575), SITE(85259)), top2_56467), 0); }); (e_56470 = (e_56470 + 1.0))) {
(void)({ const Value t126400 = l_56469; ({ const Value t126401[] = {listed({Value(({ double t126403 = ((e_56470 * num(th_56466)) * 2.0); (t126403 + (num(({ const Value t126402[] = {sd_56463, Value(e_56470), n3_56455}; call(G.hash_29, undefined, t126402, uint32_t(3)); })) * num(th_56466))); })), Value(({ double t126405 = ((e_56470 * num(th_56466)) * 2.0); (t126405 + (num(th_56466) * (1.0 + (0.9 * num(({ const Value t126404[] = {sd_56463, Value(e_56470), add(n3_56455, Value(9.0))}; call(G.hash_29, undefined, t126404, uint32_t(3)); })))))); })), ({ Value t126406 = G.CLAY_1649; element(t126406, Jmod((Jmod(num(add(Value((e_56470 * 3.0)), n3_56455)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_56470) & i32(63.0)) + 5.0))})}; invoke(t126400, NM(5), SITE(85260), t126401, uint32_t(1)); }); });
} }
(void)f2313(K_56454, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462, Value(function(w8986, "", 1, {}, 2)), l_56469, 0.8, MISSING);
}
}
if (truthy(({ const Value t126409 = ({ const Value t126408 = ({ const Value t126407[] = {K_56454, TX(6737)}; call(G.has4_1631, undefined, t126407, uint32_t(2)); }); !truthy(t126408) ? t126408 : Value(less(z_56456, Value(900.0), 3)); }); !truthy(t126409) ? t126409 : Value(less(z_56456, Value(3600.0), 2)); }))) {
(void)f120(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462, made(SHAPE(1479), {Value(function(w8987, "share", 1, {K_56454, sd_56463, n3_56455, z_56456}, 2)), element(made(SHAPE(1481), {Value(16.0), Value(40.0), Value(80.0)}), z_56456), ({ Value t126410 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t126410, Jmod(num(n3_56455), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1481), {Value(10.0), Value(24.0), Value(48.0)}), z_56456), Value(34.0)}));
}
if (truthy(({ const Value t126413 = ({ const Value t126412 = ({ const Value t126411[] = {K_56454, TX(6737)}; call(G.has4_1631, undefined, t126411, uint32_t(2)); }); !truthy(t126412) ? t126412 : Value(less(z_56456, Value(1800.0), 2)); }); !truthy(t126413) ? t126413 : Value(less(z_56456, Value(480.0), 3)); }))) {
(void)({ Value t126414 = Value(function(w8988, "", 1, {}, 2)); f2313(K_56454, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462, t126414, listed({listed({Value((num(get(G.LEVEL4_1621, NM(2775), SITE(85261))) - 2.0)), add(get(G.LEVEL4_1621, NM(2775), SITE(85262)), Value(27.0)), listed({Value(216.0), Value(206.0), Value(190.0)}), Value(0.0)}), listed({add(get(G.LEVEL4_1621, NM(2775), SITE(85263)), Value(9.0)), add(get(G.LEVEL4_1621, NM(2775), SITE(85264)), Value(11.0)), listed({Value(196.0), Value(180.0), Value(160.0)}), Value(1.0)}), listed({add(get(G.LEVEL4_1621, NM(2775), SITE(85265)), Value(17.0)), add(get(G.LEVEL4_1621, NM(2775), SITE(85266)), Value(19.0)), listed({Value(200.0), Value(186.0), Value(168.0)}), Value(2.0)})}), 0.9, 0.3); });
}
if (truthy(({ const Value t126416 = ({ const Value t126415[] = {K_56454, TX(1759)}; call(G.has4_1631, undefined, t126415, uint32_t(2)); }); !truthy(t126416) ? t126416 : Value(((equal(z_56456, Value(480.0)) || equal(z_56456, Value(900.0))) || equal(z_56456, Value(1800.0)))); }))) {
(void)f2324(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460);
}
if (truthy(({ const Value t126417[] = {K_56454, TX(1758)}; call(G.has4_1631, undefined, t126417, uint32_t(2)); }))) {
(void)f2322(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462);
}
if (((equal(get(({ Value t126418 = get(K_56454, NM(344), SITE(85267)); element(t126418, get(K_56454, NM(345), SITE(85268))); }), NM(557), SITE(85269)), TX(6738)) && !truthy(({ const Value t126419[] = {K_56454, TX(1760)}; call(G.has4_1631, undefined, t126419, uint32_t(2)); }))) && (((equal(z_56456, Value(480.0)) || equal(z_56456, Value(900.0))) || equal(z_56456, Value(1800.0))) || equal(z_56456, Value(3600.0))))) {
(void)f2327(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462);
}
if (truthy(({ const Value t126421 = ({ const Value t126420[] = {K_56454, TX(1761)}; call(G.has4_1631, undefined, t126420, uint32_t(2)); }); !truthy(t126421) ? t126421 : Value(((equal(z_56456, Value(900.0)) || equal(z_56456, Value(1800.0))) || equal(z_56456, Value(3600.0)))); }))) {
(void)f2330(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460, SP_56461, Y_56462);
}
if (truthy(({ const Value t126423 = ({ const Value t126422[] = {K_56454, TX(1762)}; call(G.has4_1631, undefined, t126422, uint32_t(2)); }); !truthy(t126423) ? t126423 : Value((equal(z_56456, Value(1800.0)) || equal(z_56456, Value(900.0)))); }))) {
(void)f2333(K_56454, n3_56455, z_56456, i0_56457, N8_56458, x02_56459, dx_56460);
}
if (truthy(({ const Value t126425 = ({ const Value t126424[] = {K_56454, TX(1768)}; call(G.has4_1631, undefined, t126424, uint32_t(2)); }); !truthy(t126425) ? t126425 : Value(((equal(z_56456, Value(480.0)) || equal(z_56456, Value(260.0))) || equal(z_56456, Value(150.0)))); }))) {
{
(void)f2352(K_56454, z_56456);
if (!equal(z_56456, Value(150.0))) {
(void)f2350(K_56454, z_56456);
}
}
}
if (truthy(({ const Value t126427 = ({ const Value t126426[] = {K_56454, TX(1796)}; call(G.has4_1631, undefined, t126426, uint32_t(2)); }); !truthy(t126427) ? t126427 : Value(equal(z_56456, Value(95.0))); }))) {
(void)f2387(K_56454);
}
return undefined;
}
// function 60945
Value w9150(const Call& c) { (void)c;   const Value K_57214 = c.fn->held_()[0]; const Value P14_57217 = c.fn->held_()[1];  const Value t128183 = listOf(c[0]); Value a2_57233 = element(t128183, 0.0); Value b_57234 = element(t128183, 1.0); Value e_57235 = c[1]; 
return ({ const Value t128184 = get(K_57214, NM(99), SITE(86360)); const Value t128185 = element(t128184, (truthy(e_57235) ? TX(87) : TX(88))); ({ const Value t128186[] = {({ const Value t128187 = P14_57217; ({ const Value t128188[] = {a2_57233}; invoke(t128187, NM(76), SITE(86361), t128188, uint32_t(1)); }); }), ({ const Value t128189 = P14_57217; ({ const Value t128190[] = {b_57234}; invoke(t128189, NM(198), SITE(86362), t128190, uint32_t(1)); }); })}; call(t128185, t128184, t128186, uint32_t(2)); }); });
}
// fossilhall 61416
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value K_57523 = c[0]; Value i_57524 = c[1]; Value T4_57525 = c[2]; 
Value P14_57526 = ({ const Value t129006[] = {K_57523, T4_57525}; call(G.kit3_1717, undefined, t129006, uint32_t(2)); }); Value q2_57527 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t129007 = P14_57526; ({ const Value t129008[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_57527}; invoke(t129007, NM(204), SITE(86826), t129008, uint32_t(5)); }); });
(void)({ const Value t129009 = P14_57526; ({ const Value t129010[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t129009, NM(204), SITE(86827), t129010, uint32_t(5)); }); });
(void)({ const Value t129011 = P14_57526; ({ const Value t129012[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t129013 = K_57523; ({ const Value t129014[] = {({ const Value t129015 = K_57523; ({ const Value t129016[] = {({ const Value t129017 = get(K_57523, NM(190), SITE(86828)); ({ const Value t129018[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t129017, NM(229), SITE(86829), t129018, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t129019 = get(K_57523, NM(190), SITE(86830)); ({ const Value t129020[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t129019, NM(171), SITE(86831), t129020, uint32_t(4)); }); }))))}; invoke(t129015, NM(189), SITE(86832), t129016, uint32_t(3)); }); })}; invoke(t129013, NM(188), SITE(86833), t129014, uint32_t(1)); }); })}; invoke(t129011, NM(203), SITE(86834), t129012, uint32_t(2)); }); });
(void)({ const Value t129021 = P14_57526; ({ const Value t129022[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t129021, NM(204), SITE(86835), t129022, uint32_t(5)); }); });
Value b_57528 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t129023 = P14_57526; ({ const Value t129024[] = {({ Arr* t129025 = array(4); t129025->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t129025->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t129025->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t129025, ({ const Value t129026 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t129027[] = {Value(function(w9194, "", 1, {}, 2))}; invoke(t129026, NM(41), SITE(86836), t129027, uint32_t(1)); }); })); Value{t129025}; }), b_57528, Value(Jmax(1.4, (0.3 * num(get(P14_57526, NM(191), SITE(86837))))))}; invoke(t129023, NM(205), SITE(86838), t129024, uint32_t(3)); }); });
(void)({ const Value t129028 = P14_57526; ({ const Value t129029[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_57528, Value(false)}; invoke(t129028, NM(203), SITE(86839), t129029, uint32_t(3)); }); });
(void)({ const Value t129030 = P14_57526; ({ const Value t129031[] = {({ const Value t129032 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t129033[] = {Value(function(w9195, "", 1, {}, 2))}; invoke(t129032, NM(41), SITE(86840), t129033, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t129030, NM(205), SITE(86841), t129031, uint32_t(3)); }); });
(void)({ const Value t129034 = P14_57526; ({ const Value t129035[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_57524, NM(72), SITE(86842))}; invoke(t129034, NM(214), SITE(86843), t129035, uint32_t(9)); }); });
(void)({ const Value t129036 = P14_57526; ({ const Value t129037[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t129036, NM(204), SITE(86844), t129037, uint32_t(5)); }); });
(void)({ const Value t129038 = P14_57526; ({ const Value t129039[] = {TX(7007), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t129038, NM(60), SITE(86845), t129039, uint32_t(5)); }); });
(void)({ const Value t129040 = P14_57526; ({ const Value t129041[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t129040, NM(205), SITE(86846), t129041, uint32_t(3)); }); });
(void)({ const Value t129042 = P14_57526; ({ const Value t129043[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t129042, NM(203), SITE(86847), t129043, uint32_t(2)); }); });
(void)({ const Value t129044 = K_57523; ({ const Value t129045[] = {made(SHAPE(415), {TX(6991), Value((num(get(i_57524, NM(81), SITE(86848))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(6992), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_57524, NM(74), SITE(86849))) - 1.0)), Value(function(w9196, "", 1, {K_57523, i_57524}, 2))}; invoke(t129044, NM(1442), SITE(86850), t129045, uint32_t(3)); }); });
(void)({ const Value t129046[] = {K_57523, i_57524, Value((num(get(i_57524, NM(74), SITE(86851))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1500), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1500), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1500), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1445), {Value((-1.0)), Value(2.0), TX(291)})})})}; call(G.people3_1723, undefined, t129046, uint32_t(4)); });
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
// sunkcar 61802
Value w9248(const Call& c) { Globals& G = *now_; (void)c;     Value K_57808 = c[0]; Value q2_57809 = c[1]; Value T4_57810 = c[2]; 
Value P14_57811 = f89(K_57808, T4_57810, made(SHAPE(171), {Value((less(({ const Value t129707 = T4_57810; ({ const Value t129708[] = {Value(1.0)}; invoke(t129707, NM(97), SITE(87298), t129708, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t129709 = get(K_57808, NM(99), SITE(87299)); invoke(t129709, NM(54), SITE(87300), nullptr, uint32_t(0)); });
(void)({ const Value t129710 = get(K_57808, NM(99), SITE(87301)); invoke(t129710, NM(132), SITE(87302), nullptr, uint32_t(0)); });
(void)({ const Value t129711 = get(K_57808, NM(99), SITE(87303)); ({ const Value t129712[] = {Value((num(get(T4_57810, NM(0), SITE(87304))) - 90.0)), Value((num(get(T4_57810, NM(33), SITE(87305))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t129711, NM(227), SITE(87306), t129712, uint32_t(4)); }); });
(void)({ const Value t129713 = get(K_57808, NM(99), SITE(87307)); invoke(t129713, NM(254), SITE(87308), nullptr, uint32_t(0)); });
(void)({ const Value t129714 = get(K_57808, NM(99), SITE(87309)); ({ const Value t129715[] = {get(T4_57810, NM(0), SITE(87310)), get(T4_57810, NM(33), SITE(87311))}; invoke(t129714, NM(153), SITE(87312), t129715, uint32_t(2)); }); });
(void)({ const Value t129716 = get(K_57808, NM(99), SITE(87313)); ({ const Value t129717[] = {Value((0.16 * num(get(P14_57811, NM(85), SITE(87314)))))}; invoke(t129716, NM(526), SITE(87315), t129717, uint32_t(1)); }); });
(void)({ const Value t129718 = get(K_57808, NM(99), SITE(87316)); ({ const Value t129719[] = {Value((-num(get(T4_57810, NM(0), SITE(87317))))), Value((-num(get(T4_57810, NM(33), SITE(87318)))))}; invoke(t129718, NM(153), SITE(87319), t129719, uint32_t(2)); }); });
(void)({ const Value t129720 = P14_57811; ({ const Value t129721[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t129720, NM(203), SITE(87320), t129721, uint32_t(2)); }); });
(void)({ const Value t129722 = P14_57811; ({ const Value t129723[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t129722, NM(203), SITE(87321), t129723, uint32_t(2)); }); });
(void)({ const Value t129724 = get(K_57808, NM(99), SITE(87322)); invoke(t129724, NM(61), SITE(87323), nullptr, uint32_t(0)); });
(void)({ const Value t129725 = P14_57811; ({ const Value t129726[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t129727 = K_57808; ({ const Value t129728[] = {({ const Value t129729 = K_57808; ({ const Value t129730[] = {get(get(K_57808, NM(190), SITE(87324)), NM(62), SITE(87325)), G.WHITE2_261, Value((0.3 * num(get(get(K_57808, NM(190), SITE(87326)), NM(223), SITE(87327)))))}; invoke(t129729, NM(189), SITE(87328), t129730, uint32_t(3)); }); }), Value(0.5)}; invoke(t129727, NM(188), SITE(87329), t129728, uint32_t(2)); }); }), Value(1.4)}; invoke(t129725, NM(205), SITE(87330), t129726, uint32_t(3)); }); });
return undefined;
}
// leafpeepers 62324
Value w9304(const Call& c) { Globals& G = *now_; (void)c;     Value K_58112 = c[0]; Value q2_58113 = c[1]; Value T4_58114 = c[2]; 
(void)({ const Value t130471[] = {K_58112, q2_58113, Value((-4.0)), TX(1915), Value(4.8), ({ Value t130472 = G.PAINT2_1747; element(t130472, Jmod(std::fabs(num(get(q2_58113, NM(78), SITE(87778)))), 7.0)); })}; call(G.lying_1748, undefined, t130471, uint32_t(6)); });
(void)({ const Value t130473[] = {K_58112, q2_58113, Value(0.4), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t130473, uint32_t(4)); });
(void)({ const Value t130474[] = {K_58112, q2_58113, Value(2.0), made(SHAPE(2), {TX(940), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t130474, uint32_t(5)); });
(void)({ const Value t130475[] = {K_58112, q2_58113, Value(3.4), made(SHAPE(1538), {Value((-1.0)), TX(606), Value(3.0)}), Value(2.0)}; call(G.one4_1743, undefined, t130475, uint32_t(5)); });
return undefined;
}
// snowshoes 62353
Value w9306(const Call& c) { Globals& G = *now_; (void)c;     Value K_58127 = c[0]; Value q2_58128 = c[1]; Value T4_58129 = c[2]; 
(void)({ const Value t130521[] = {K_58127, q2_58128, Value(2.0), Value(6.0), made(SHAPE(1539), {TX(602), Value(3.0)})}; call(G.walkers_1757, undefined, t130521, uint32_t(5)); });
return undefined;
}
// flyfisher 62365
Value w9308(const Call& c) { Globals& G = *now_; (void)c;     Value K_58140 = c[0]; Value q2_58141 = c[1]; Value T4_58142 = c[2]; 
Value P14_58143 = f89(K_58140, T4_58142, undefined); double u_58144 = std::sin((num(get(K_58140, NM(94), SITE(87839))) * 1.6)); Value l_58145 = Value(array());
(void)({ const Value t130550[] = {K_58140, P14_58143, Value((-7.0)), Value(7.0), get(q2_58141, NM(78), SITE(87840))}; call(G.creek_1746, undefined, t130550, uint32_t(5)); });
(void)({ const Value t130551[] = {K_58140, q2_58141, Value(0.0), made(SHAPE(1514), {TX(608), Value(1.0), Value(2.0), TX(291), TX(7060)})}; call(G.one4_1743, undefined, t130551, uint32_t(4)); });
(void)({ const Value t130552 = P14_58143; ({ const Value t130553[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_58144))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t130552, NM(205), SITE(87841), t130553, uint32_t(3)); }); });
{ double e_58146 = 0.0;
for (; (e_58146 <= 10.0); (e_58146 = (e_58146 + 1.0))) {
(void)({ const Value t130555 = l_58145; ({ const Value t130556[] = {listed({Value(((1.0 + (0.5 * u_58144)) + ((e_58146 * 0.55) * ((u_58144 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t130557 = (3.4 + ((0.7 * std::sin((e_58146 * 0.5))) * u_58144)); (t130557 - (e_58146 * 0.02)); }))})}; invoke(t130555, NM(5), SITE(87842), t130556, uint32_t(1)); }); });
} }
(void)({ const Value t130558 = P14_58143; ({ const Value t130559[] = {listed({l_58145}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t130558, NM(205), SITE(87843), t130559, uint32_t(3)); }); });
return undefined;
}
// gasruin 62822
Value w9363(const Call& c) { (void)c;     Value K_58443 = c[0]; Value q2_58444 = c[1]; Value T4_58445 = c[2]; 
Value P14_58446 = f89(K_58443, T4_58445, made(SHAPE(171), {Value((less(({ const Value t131299 = T4_58445; ({ const Value t131300[] = {Value(1.0)}; invoke(t131299, NM(97), SITE(88295), t131300, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_58447 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t131301 = P14_58446; ({ const Value t131302[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_58447}; invoke(t131301, NM(203), SITE(88296), t131302, uint32_t(2)); }); });
(void)({ const Value t131303 = P14_58446; ({ const Value t131304[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t131305 = K_58443; ({ const Value t131306[] = {({ const Value t131307 = get(K_58443, NM(190), SITE(88297)); ({ const Value t131308[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t131307, NM(229), SITE(88298), t131308, uint32_t(1)); }); })}; invoke(t131305, NM(188), SITE(88299), t131306, uint32_t(1)); }); })}; invoke(t131303, NM(203), SITE(88300), t131304, uint32_t(2)); }); });
(void)({ const Value t131309 = P14_58446; ({ const Value t131310[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t131311 = K_58443; ({ const Value t131312[] = {({ const Value t131313 = get(K_58443, NM(190), SITE(88301)); ({ const Value t131314[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t131313, NM(229), SITE(88302), t131314, uint32_t(1)); }); })}; invoke(t131311, NM(188), SITE(88303), t131312, uint32_t(1)); }); })}; invoke(t131309, NM(203), SITE(88304), t131310, uint32_t(2)); }); });
(void)({ const Value t131315 = P14_58446; ({ const Value t131316[] = {TX(3825), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(34), Value(0.6)}; invoke(t131315, NM(60), SITE(88305), t131316, uint32_t(7)); }); });
(void)({ const Value t131317 = P14_58446; ({ const Value t131318[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t131317, NM(204), SITE(88306), t131318, uint32_t(5)); }); });
(void)({ const Value t131319 = P14_58446; ({ const Value t131320[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t131319, NM(203), SITE(88307), t131320, uint32_t(2)); }); });
(void)({ const Value t131321 = P14_58446; ({ const Value t131322[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P14_58446, NM(196), SITE(88308)), Value(1.6)}; invoke(t131321, NM(205), SITE(88309), t131322, uint32_t(3)); }); });
(void)({ const Value t131323 = P14_58446; ({ const Value t131324[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t131323, NM(207), SITE(88310), t131324, uint32_t(4)); }); });
{ double e_58448 = 0.0;
for (; (e_58448 < 5.0); (e_58448 = (e_58448 + 1.0))) {
(void)({ const Value t131326 = P14_58446; ({ const Value t131327[] = {listed({listed({Value((1.0 + (e_58448 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_58448 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_58448 * 0.5))), Value(0.0)})}), w_58447, Value(false)}; invoke(t131326, NM(203), SITE(88311), t131327, uint32_t(3)); }); });
} }
return undefined;
}
// species 63859
Value w9441(const Call& c) { (void)c;     Value r_58944 = c[0]; 
return (less(r_58944, Value(0.8), 0) ? listed({TX(1684), Value(0.5), Value(1.3)}) : (less(r_58944, Value(0.94), 0) ? listed({TX(1665), Value(0.6), Value(1.6)}) : listed({TX(6941), Value(2.4), Value(5.0)})));
}
// leopard 64855
Value w9574(const Call& c) { Globals& G = *now_; (void)c;     Value K_59460 = c[0]; Value q2_59461 = c[1]; Value T4_59462 = c[2]; 
Value P14_59463 = ({ const Value t133312[] = {K_59460, q2_59461, T4_59462}; call(G.straight2_1836, undefined, t133312, uint32_t(3)); }); Value wood4_59464 = ({ const Value t133313 = T4_59462; ({ const Value t133314[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t133313, NM(134), SITE(89385), t133314, uint32_t(1)); }); });
(void)({ const Value t133315 = P14_59463; ({ const Value t133316[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_59464, Value(Jmax(2.4, (0.3 * num(get(P14_59463, NM(191), SITE(89386))))))}; invoke(t133315, NM(205), SITE(89387), t133316, uint32_t(3)); }); });
(void)({ Value t133317 = get(q2_59461, NM(81), SITE(89388)); Value t133318 = add(get(q2_59461, NM(74), SITE(89389)), Value(0.5)); Value t133319 = get(q2_59461, NM(78), SITE(89390)); f2458(K_59460, TX(61), t133317, t133318, Value(6.6), t133319, Value(function(w9575, "", 1, {T4_59462}, 2)), undefined, undefined); });
(void)({ const Value t133320 = K_59460; ({ const Value t133321[] = {TX(7180), Value((num(get(q2_59461, NM(81), SITE(89391))) - 1.2)), get(q2_59461, NM(74), SITE(89392)), made(SHAPE(1582), {Value((-1.0)), ({ const Value t133322 = P14_59463; ({ const Value t133323[] = {Value(2.45)}; invoke(t133322, NM(198), SITE(89393), t133323, uint32_t(1)); }); }), Value((num(get(K_59460, NM(94), SITE(89394))) * 0.7))})}; invoke(t133320, NM(914), SITE(89395), t133321, uint32_t(4)); }); });
return undefined;
}
// green 66069
Value w9717(const Call& c) { (void)c;     Value K_60297 = c[0]; 
return ({ const Value t135953 = ({ Value t135947; t135947 = ({ const Value t135948 = get(get(K_60297, NM(90), SITE(91141)), NM(62), SITE(91142)); const Value t135949 = get(t135948, NM(2807), SITE(91143)); if (t135949.none()) goto L135946; ({ const Value t135950[] = {Value(Jmod(num(({ Value t135952 = ({ const Value t135951 = get(get(K_60297, NM(90), SITE(91144)), NM(320), SITE(91145)); !t135951.none() ? t135951 : Value(0.0); }); add(t135952, Value((num(get(get(K_60297, NM(92), SITE(91146)), NM(93), SITE(91147))) / 24.0))); })), 365.0))}; call(t135949, t135948, t135950, uint32_t(1)); }); }); L135946: t135947; }); !t135953.none() ? t135953 : Value(0.5); });
}
// function 66590
Value w9752(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60409 = c.fn->held_()[0];  Value n3_60422 = c[0]; Value X_60423 = c[1]; Value z_60424 = c[2]; Value o_60425 = c[3]; 
return ({ const Value t136286[] = {K_60409, null, Value(function(w9753, "", 1, {X_60423, z_60424, n3_60422, o_60425}, 2))}; call(G.alive_1366, undefined, t136286, uint32_t(3)); });
}
// function 67197
Value w9829(const Call& c) { (void)c;   const Value K_60657 = c.fn->held_()[0]; const Value z_60660 = c.fn->held_()[1];  Value X_60664 = c[0]; 
return ({ const Value t137062 = get(K_60657, NM(62), SITE(91825)); ({ const Value t137063[] = {X_60664, Value((num(z_60660) - 0.8))}; invoke(t137062, NM(6), SITE(91826), t137063, uint32_t(2)); }); });
}
// longhouses 68386
Value w9904(const Call& c) { Globals& G = *now_; (void)c;     Value K_61095 = c[0]; Value i_61096 = c[1]; Value T4_61097 = c[2]; 
const Value t137957 = T4_61097; needObject(t137957); Value r_61098 = get(t137957, NM(97), SITE(92344)); Value P14_61099 = ({ const Value t137958[] = {K_61095, get(T4_61097, NM(76), SITE(92345)), add(get(T4_61097, NM(33), SITE(92346)), Value(1.0)), get(T4_61097, NM(191), SITE(92347)), get(T4_61097, NM(195), SITE(92348))}; call(G.pen4_1916, undefined, t137958, uint32_t(5)); }); double n3_61100 = (2.0 + double(i32((num(({ const Value t137959[] = {Value(1.0)}; call(r_61098, undefined, t137959, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t137960 = 0.9; set(get(K_61095, NM(99), SITE(92349)), NM(135), Value(t137960), SITE(92350)); t137960; });
{ double j_61101 = 0.0;
for (; (j_61101 < n3_61100); (j_61101 = (j_61101 + 1.0))) {
{
double a2_61102 = ({ double t137963 = ((j_61101 - (n3_61100 / 2.0)) * 17.0); (t137963 + (5.0 * num(({ const Value t137962[] = {Value((4.0 + j_61101))}; call(r_61098, undefined, t137962, uint32_t(1)); })))); }); double w_61103 = (9.0 + (4.0 * num(({ const Value t137964[] = {Value((8.0 + j_61101))}; call(r_61098, undefined, t137964, uint32_t(1)); })))); double up6_61104 = 1.7; double y_61105 = (1.5 * double(i32(j_61101) & i32(1.0))); Value wood4_61106 = ({ const Value t137965 = T4_61097; ({ const Value t137966[] = {({ Value t137968 = G.TEAK_1955; element(t137968, double(i32((num(({ const Value t137967[] = {Value((12.0 + j_61101))}; call(r_61098, undefined, t137967, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t137965, NM(197), SITE(92351), t137966, uint32_t(1)); }); }); Value l_61107 = Value(array());
{ double e_61108 = 0.0;
for (; (e_61108 <= 5.0); (e_61108 = (e_61108 + 1.0))) {
(void)({ const Value t137970 = l_61107; ({ const Value t137971[] = {listed({listed({Value((a2_61102 + ((w_61103 * e_61108) / 5.0))), Value((y_61105 - 1.0))}), listed({Value((a2_61102 + ((w_61103 * e_61108) / 5.0))), Value((y_61105 + up6_61104))})})}; invoke(t137970, NM(5), SITE(92352), t137971, uint32_t(1)); }); });
} }
(void)({ const Value t137972 = P14_61099; ({ const Value t137973[] = {l_61107, ({ const Value t137974 = T4_61097; ({ const Value t137975[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t137974, NM(197), SITE(92353), t137975, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_61097, NM(191), SITE(92354))))))}; invoke(t137972, NM(205), SITE(92355), t137973, uint32_t(3)); }); });
(void)({ const Value t137976 = P14_61099; ({ const Value t137977[] = {Value(a2_61102), Value((y_61105 + up6_61104)), Value(w_61103), Value(2.1), wood4_61106}; invoke(t137976, NM(204), SITE(92356), t137977, uint32_t(5)); }); });
(void)({ const Value t137978 = P14_61099; ({ const Value t137979[] = {Value((a2_61102 + (w_61103 * 0.4))), Value((y_61105 + up6_61104)), Value(0.9), Value(1.7), ({ const Value t137980[] = {K_61095, ({ const Value t137981[] = {Value((16.0 + j_61101))}; call(r_61098, undefined, t137981, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t137980, uint32_t(3)); })}; invoke(t137978, NM(204), SITE(92357), t137979, uint32_t(5)); }); });
(void)({ const Value t137982 = P14_61099; ({ const Value t137983[] = {listed({listed({Value((a2_61102 - 1.5)), Value(((y_61105 + up6_61104) + 1.3))}), listed({Value((a2_61102 + 1.1)), Value(((y_61105 + up6_61104) + 4.9))}), listed({Value(((a2_61102 + w_61103) - 1.1)), Value(((y_61105 + up6_61104) + 4.9))}), listed({Value(((a2_61102 + w_61103) + 1.5)), Value(((y_61105 + up6_61104) + 1.3))})}), ({ const Value t137984 = T4_61097; ({ const Value t137985[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t137984, NM(197), SITE(92358), t137985, uint32_t(1)); }); })}; invoke(t137982, NM(203), SITE(92359), t137983, uint32_t(2)); }); });
if (less(get(T4_61097, NM(191), SITE(92360)), Value(2.2), 1)) {
(void)({ const Value t137986 = P14_61099; ({ const Value t137987[] = {({ const Value t137988 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t137989[] = {Value(function(w9905, "", 1, {Value(a2_61102), Value(w_61103), Value(y_61105), Value(up6_61104)}, 2))}; invoke(t137988, NM(41), SITE(92361), t137989, uint32_t(1)); }); }), ({ const Value t137990 = K_61095; ({ const Value t137991[] = {G.BLACK10_1908, Value(0.16)}; invoke(t137990, NM(188), SITE(92362), t137991, uint32_t(2)); }); }), Value(0.6)}; invoke(t137986, NM(205), SITE(92363), t137987, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// washing 69281
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value K_61763 = c[0]; Value q2_61764 = c[1]; Value T4_61765 = c[2]; 
Value P14_61766 = ({ const Value t140050[] = {K_61763, get(T4_61765, NM(0), SITE(93725)), get(T4_61765, NM(33), SITE(93726)), get(T4_61765, NM(191), SITE(93727)), get(T4_61765, NM(196), SITE(93728))}; call(G.pen4_1916, undefined, t140050, uint32_t(5)); });
(void)({ const double t140051 = 0.9; set(get(K_61763, NM(99), SITE(93729)), NM(135), Value(t140051), SITE(93730)); t140051; });
(void)({ const Value t140052[] = {K_61763, P14_61766, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t140053 = T4_61765; ({ const Value t140054[] = {Value(1.0)}; invoke(t140053, NM(97), SITE(93731), t140054, uint32_t(1)); }); }))))), Value(1.9), get(q2_61764, NM(78), SITE(93732)), get(T4_61765, NM(134), SITE(93733))}; call(G.washing_1961, undefined, t140052, uint32_t(7)); });
if (less(({ const Value t140055 = T4_61765; ({ const Value t140056[] = {Value(2.0)}; invoke(t140055, NM(97), SITE(93734), t140056, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t140057 = K_61763; ({ const Value t140058[] = {Value((num(get(q2_61764, NM(81), SITE(93735))) - 3.8)), get(q2_61764, NM(74), SITE(93736)), ({ Obj* t140059 = object(3); copyInto(t140059, ({ const Value t140060 = K_61763; ({ const Value t140061[] = {get(q2_61764, NM(78), SITE(93737))}; invoke(t140060, NM(323), SITE(93738), t140061, uint32_t(1)); }); })); t140059->put(NM(84), TX(608)); t140059->put(NM(85), Value(1.0)); Value{t140059}; })}; invoke(t140057, NM(96), SITE(93739), t140058, uint32_t(3)); }); });
}
return undefined;
}
// r 69731
Value f9994(Value n3_61938, Value i_61928) { Globals& G = *now_; 
return ({ const Value t140564[] = {get(i_61928, NM(72), SITE(94121)), n3_61938}; call(G.hash_29, undefined, t140564, uint32_t(2)); });
}
Value w9994(const Call& c) { (void)c; const Value i_61928 = c.fn->held_()[0]; return Value(f9994(c[0], i_61928)); }
// toddyman 71408
Value w10098(const Call& c) { Globals& G = *now_; (void)c;     Value K_62738 = c[0]; Value q2_62739 = c[1]; Value T4_62740 = c[2]; 
Value P14_62741 = ({ const Value t142878[] = {K_62738, get(T4_62740, NM(0), SITE(95472)), get(T4_62740, NM(33), SITE(95473)), get(T4_62740, NM(191), SITE(95474)), get(T4_62740, NM(196), SITE(95475))}; call(G.pen4_1916, undefined, t142878, uint32_t(5)); }); Value f3_62742 = get(T4_62740, NM(134), SITE(95476)); const Value t142879 = K_62738; needObject(t142879); Value c2_62743 = get(t142879, NM(99), SITE(95477)); double H5_62744 = 13.0; double u_62745 = (0.5 + (0.42 * std::sin(({ double t142882 = (num(get(K_62738, NM(94), SITE(95478))) * 0.07); (t142882 + (num(({ const Value t142880 = T4_62740; ({ const Value t142881[] = {Value(1.0)}; invoke(t142880, NM(97), SITE(95479), t142881, uint32_t(1)); }); })) * 6.0)); })))); double s2_62746 = (0.1 * std::sin((num(get(K_62738, NM(94), SITE(95480))) * 1.4))); double y_62747 = ((H5_62744 * 0.84) * u_62745);
(void)({ const Value t142883 = c2_62743; invoke(t142883, NM(132), SITE(95481), nullptr, uint32_t(0)); });
(void)({ const Value t142884 = K_62738; ({ const Value t142885[] = {c2_62743, element(get(get(K_62738, NM(239), SITE(95482)), NM(2813), SITE(95483)), 1.0), get(T4_62740, NM(0), SITE(95484)), get(T4_62740, NM(33), SITE(95485)), Value((H5_62744 * num(get(T4_62740, NM(191), SITE(95486)))))}; invoke(t142884, NM(242), SITE(95487), t142885, uint32_t(5)); }); });
(void)({ const Value t142887 = ({ const Value t142886[] = {listed({Value(104.0), Value(128.0), Value(72.0)})}; call(f3_62742, undefined, t142886, uint32_t(1)); }); set(c2_62743, NM(49), t142887, SITE(95488)); t142887; });
(void)({ const Value t142888 = c2_62743; invoke(t142888, NM(134), SITE(95489), nullptr, uint32_t(0)); });
(void)({ const Value t142891 = ({ const Value t142889 = K_62738; ({ const Value t142890[] = {get(K_62738, NM(195), SITE(95490)), Value(0.5)}; invoke(t142889, NM(188), SITE(95491), t142890, uint32_t(2)); }); }); set(c2_62743, NM(131), t142891, SITE(95492)); t142891; });
(void)({ const Value t142892 = c2_62743; invoke(t142892, NM(136), SITE(95493), nullptr, uint32_t(0)); });
(void)({ const Value t142893 = c2_62743; invoke(t142893, NM(132), SITE(95494), nullptr, uint32_t(0)); });
(void)({ const Value t142894 = K_62738; ({ const Value t142895[] = {c2_62743, get(element(get(get(K_62738, NM(239), SITE(95495)), NM(2813), SITE(95496)), 1.0), NM(185), SITE(95497)), get(T4_62740, NM(0), SITE(95498)), get(T4_62740, NM(33), SITE(95499)), Value((H5_62744 * num(get(T4_62740, NM(191), SITE(95500)))))}; invoke(t142894, NM(242), SITE(95501), t142895, uint32_t(5)); }); });
(void)({ const Value t142897 = ({ const Value t142896[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_62742, undefined, t142896, uint32_t(1)); }); set(c2_62743, NM(49), t142897, SITE(95502)); t142897; });
(void)({ const Value t142898 = c2_62743; invoke(t142898, NM(134), SITE(95503), nullptr, uint32_t(0)); });
(void)({ const Value t142899 = P14_62741; ({ const Value t142900[] = {({ Arr* t142901 = array(2); t142901->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H5_62744 * 0.82))})})); spread(t142901, ({ const Value t142902 = global(NM(126), SITE(95504)); ({ const Value t142903[] = {made(SHAPE(9), {Value(18.0)}), Value(function(w10099, "", 2, {}, 2))}; invoke(t142902, NM(127), SITE(95505), t142903, uint32_t(2)); }); })); Value{t142901}; }), ({ const Value t142904[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_62742, undefined, t142904, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T4_62740, NM(191), SITE(95506))))))}; invoke(t142899, NM(205), SITE(95507), t142900, uint32_t(3)); }); });
(void)({ const Value t142905 = P14_62741; ({ const Value t142906[] = {listed({listed({listed({Value(0.34), Value((y_62747 + 0.8))}), listed({Value(0.52), Value(((y_62747 + 0.4) + s2_62746))}), listed({Value(0.36), Value((y_62747 + s2_62746))})}), listed({listed({Value(0.34), Value((y_62747 + 0.8))}), listed({Value(0.5), Value(((y_62747 + 0.3) - s2_62746))}), listed({Value(0.34), Value(((y_62747 - 0.1) - s2_62746))})}), listed({listed({Value(0.42), Value((y_62747 + 1.3))}), listed({Value(0.3), Value(((y_62747 + 1.6) + s2_62746))})})}), ({ const Value t142907[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_62742, undefined, t142907, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_62740, NM(191), SITE(95508))))))}; invoke(t142905, NM(205), SITE(95509), t142906, uint32_t(3)); }); });
(void)({ const Value t142908 = P14_62741; ({ const Value t142909[] = {listed({listed({Value(0.3), Value((y_62747 + 0.8))}), listed({Value(0.34), Value((y_62747 + 1.4))}), listed({Value(0.6), Value((y_62747 + 1.4))}), listed({Value(0.56), Value((y_62747 + 0.8))})}), ({ const Value t142910[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_62742, undefined, t142910, uint32_t(1)); })}; invoke(t142908, NM(203), SITE(95510), t142909, uint32_t(2)); }); });
(void)({ const Value t142911 = P14_62741; ({ const Value t142912[] = {Value(0.42), Value((y_62747 + 1.58)), Value(0.12), ({ const Value t142913[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_62742, undefined, t142913, uint32_t(1)); })}; invoke(t142911, NM(207), SITE(95511), t142912, uint32_t(4)); }); });
(void)({ const Value t142914 = P14_62741; ({ const Value t142915[] = {Value(0.7), Value((y_62747 + 0.74)), Value(0.16), ({ const Value t142916[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_62742, undefined, t142916, uint32_t(1)); })}; invoke(t142914, NM(207), SITE(95512), t142915, uint32_t(4)); }); });
{ double e_62750 = 0.0;
for (; (e_62750 < 4.0); (e_62750 = (e_62750 + 1.0))) {
(void)({ const Value t142918 = P14_62741; ({ const Value t142919[] = {Value(((-1.8) + (e_62750 * 0.36))), Value(0.17), Value(0.17), ({ const Value t142920[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_62742, undefined, t142920, uint32_t(1)); })}; invoke(t142918, NM(207), SITE(95513), t142919, uint32_t(4)); }); });
} }
(void)({ const Value t142921 = K_62738; ({ const Value t142922[] = {Value((num(get(q2_62739, NM(81), SITE(95514))) - 2.8)), get(q2_62739, NM(74), SITE(95515)), ({ Obj* t142923 = object(3); copyInto(t142923, ({ const Value t142924 = K_62738; ({ const Value t142925[] = {get(q2_62739, NM(78), SITE(95516))}; invoke(t142924, NM(323), SITE(95517), t142925, uint32_t(1)); }); })); t142923->put(NM(84), TX(847)); t142923->put(NM(85), Value(1.0)); Value{t142923}; })}; invoke(t142921, NM(96), SITE(95518), t142922, uint32_t(3)); }); });
return undefined;
}
// function 71496
Value w10107(const Call& c) { (void)c;     Value e_62806 = c[0]; 
return listed({listed({Value((0.5 + (num(e_62806) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_62806) * 0.12))), Value(2.1)})});
}
// function 72352
Value w10167(const Call& c) { (void)c;   const Value K_63182 = c.fn->held_()[0]; const Value i_63183 = c.fn->held_()[1];  Value X_63194 = c[0]; 
return ({ const Value t144066 = get(K_63182, NM(62), SITE(96175)); ({ const Value t144067[] = {X_63194, get(i_63183, NM(74), SITE(96176))}; invoke(t144066, NM(6), SITE(96177), t144067, uint32_t(2)); }); });
}
// function 73036
Value w10241(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_63705 = c.fn->held_()[0]; const Value wet6_63706 = c.fn->held_()[1]; const Value most_63707 = c.fn->held_()[2];  Value d_63708 = c[0]; 
return ({ const Value t145610[] = {dry6_63705, wet6_63706, Value((num(({ const Value t145611[] = {d_63708}; call(G.green2_2058, undefined, t145611, uint32_t(1)); })) * num(most_63707)))}; call(G.rgb3_2059, undefined, t145610, uint32_t(3)); });
}
// species 73271
Value w10270(const Call& c) { (void)c;     Value r_63825 = c[0]; 
return (less(r_63825, Value(0.22), 0) ? listed({TX(1829), Value(5.0), Value(11.0)}) : (less(r_63825, Value(0.4), 0) ? listed({TX(1894), Value(2.0), Value(4.6)}) : (less(r_63825, Value(0.92), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(1665), Value(0.7), Value(1.6)}))));
}
// species 73895
Value w10290(const Call& c) { (void)c;     Value r_63845 = c[0]; Value d_63846 = c[1]; 
return (less(r_63845, Value(0.34), 0) ? listed({TX(7352), Value(9.0), Value(17.0)}) : (less(r_63845, Value(0.56), 0) ? listed({TX(61), Value(6.0), Value(11.0)}) : (less(r_63845, Value(0.72), 0) ? listed({TX(1894), Value(2.4), Value(5.0)}) : (less(r_63845, Value((0.92 - (num(d_63846) * 0.02))), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(7214), Value(1.6), Value(3.4)})))));
}
// function 74348
Value w10305(const Call& c) { (void)c;     Value p_63869 = c[0]; 
return ({ const Value t145760 = Value((num(p_63869) * 15.7)); ({ const Value t145761[] = {Value(2.0)}; invoke(t145760, NM(145), SITE(97169), t145761, uint32_t(1)); }); });
}
// function 75898
Value w10460(const Call& c) { (void)c;     Value c2_64396 = c[0]; Value a2_64397 = c[1]; Value b_64398 = c[2]; Value y_64399 = c[3]; 
(void)({ const Value t146919 = c2_64396; ({ const Value t146920[] = {Value((num(a2_64397) - 0.3)), add(y_64399, Value(0.14))}; invoke(t146919, NM(139), SITE(97798), t146920, uint32_t(2)); }); });
(void)({ const Value t146921 = c2_64396; ({ const Value t146922[] = {Value((num(add(a2_64397, b_64398)) / 2.0)), add(y_64399, Value(0.3)), add(b_64398, Value(0.5)), add(y_64399, Value(0.22))}; invoke(t146921, NM(322), SITE(97799), t146922, uint32_t(4)); }); });
(void)({ const Value t146923 = c2_64396; ({ const Value t146924[] = {Value((num(add(a2_64397, b_64398)) / 2.0)), add(y_64399, Value(0.1)), Value((num(a2_64397) - 0.3)), add(y_64399, Value(0.14))}; invoke(t146923, NM(322), SITE(97800), t146924, uint32_t(4)); }); });
return Value(true);
}
// chickees 76736
Value w10507(const Call& c) { Globals& G = *now_; (void)c;     Value K_64777 = c[0]; Value i_64778 = c[1]; Value T4_64779 = c[2]; 
const Value t148106 = T4_64779; needObject(t148106); Value r_64780 = get(t148106, NM(97), SITE(98497)); Value P14_64781 = ({ const Value t148107[] = {K_64777, i_64778, T4_64779}; call(G.begin_2153, undefined, t148107, uint32_t(3)); }); Value straw_64782 = ({ const Value t148108 = T4_64779; ({ const Value t148109[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t148108, NM(197), SITE(98498), t148109, uint32_t(1)); }); }); Value dk_64783 = ({ const Value t148110 = T4_64779; ({ const Value t148111[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t148110, NM(197), SITE(98499), t148111, uint32_t(1)); }); }); Value wood4_64784 = ({ const Value t148112 = T4_64779; ({ const Value t148113[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t148112, NM(197), SITE(98500), t148113, uint32_t(1)); }); });
for (Walk t148114(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t148114.next();) { const Value t148115 = listOf(t148114.now()); Value a2_64785 = element(t148115, 0.0); Value w_64786 = element(t148115, 1.0); Value h4_64787 = element(t148115, 2.0);
{
(void)({ const Value t148116 = P14_64781; ({ const Value t148117[] = {listed({listed({listed({Value((num(a2_64785) - (num(w_64786) * 0.4))), Value(0.0)}), listed({Value((num(a2_64785) - (num(w_64786) * 0.4))), Value(3.0)})}), listed({listed({add(a2_64785, Value((num(w_64786) * 0.4))), Value(0.0)}), listed({add(a2_64785, Value((num(w_64786) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_64785) - (num(w_64786) * 0.12))), Value(0.0)}), listed({Value((num(a2_64785) - (num(w_64786) * 0.12))), Value(3.0)})}), listed({listed({add(a2_64785, Value((num(w_64786) * 0.16))), Value(0.0)}), listed({add(a2_64785, Value((num(w_64786) * 0.16))), Value(3.0)})})}), wood4_64784, Value(Jmax(1.2, (0.2 * num(get(P14_64781, NM(191), SITE(98501))))))}; invoke(t148116, NM(205), SITE(98502), t148117, uint32_t(3)); }); });
(void)({ const Value t148118 = P14_64781; ({ const Value t148119[] = {Value((num(a2_64785) - (num(w_64786) * 0.42))), Value(0.7), Value((num(w_64786) * 0.84)), Value(0.2), wood4_64784}; invoke(t148118, NM(204), SITE(98503), t148119, uint32_t(5)); }); });
(void)({ const Value t148120 = P14_64781; ({ const Value t148121[] = {listed({listed({Value((num(a2_64785) - (num(w_64786) * 0.62))), Value((2.4 * num(h4_64787)))}), listed({Value((num(a2_64785) - (num(w_64786) * 0.3))), Value((4.6 * num(h4_64787)))}), listed({Value((num(a2_64785) - (num(w_64786) * 0.12))), Value((5.7 * num(h4_64787)))}), listed({add(a2_64785, Value((num(w_64786) * 0.12))), Value((5.7 * num(h4_64787)))}), listed({add(a2_64785, Value((num(w_64786) * 0.3))), Value((4.6 * num(h4_64787)))}), listed({add(a2_64785, Value((num(w_64786) * 0.62))), Value((2.4 * num(h4_64787)))})}), straw_64782}; invoke(t148120, NM(203), SITE(98504), t148121, uint32_t(2)); }); });
if (less(get(P14_64781, NM(191), SITE(98505)), Value(2.0), 1)) {
(void)({ const Value t148122 = P14_64781; ({ const Value t148123[] = {({ const Value t148126 = ({ const Value t148124 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t148125[] = {Value(function(w10508, "", 1, {a2_64785, w_64786, h4_64787}, 2))}; invoke(t148124, NM(41), SITE(98506), t148125, uint32_t(1)); }); }); ({ const Value t148127[] = {({ const Value t148128 = global(NM(126), SITE(98507)); ({ const Value t148129[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10509, "", 2, {a2_64785, w_64786, h4_64787}, 2))}; invoke(t148128, NM(127), SITE(98508), t148129, uint32_t(2)); }); })}; invoke(t148126, NM(360), SITE(98509), t148127, uint32_t(1)); }); }), dk_64783, Value(0.7)}; invoke(t148122, NM(205), SITE(98510), t148123, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t148130[] = {Value(1.0)}; call(r_64780, undefined, t148130, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t148131 = K_64777; ({ const Value t148132[] = {Value((num(get(i_64778, NM(81), SITE(98511))) - 2.0)), Value((num(get(i_64778, NM(74), SITE(98512))) - 1.0)), ({ Obj* t148133 = object(2); copyInto(t148133, ({ const Value t148134 = K_64777; ({ const Value t148135[] = {get(i_64778, NM(72), SITE(98513))}; invoke(t148134, NM(323), SITE(98514), t148135, uint32_t(1)); }); })); t148133->put(NM(84), TX(847)); Value{t148133}; })}; invoke(t148131, NM(96), SITE(98515), t148132, uint32_t(3)); }); });
(void)({ const Value t148136 = K_64777; ({ const Value t148137[] = {add(get(i_64778, NM(81), SITE(98516)), Value(5.0)), Value((num(get(i_64778, NM(74), SITE(98517))) - 1.0)), ({ Obj* t148138 = object(2); copyInto(t148138, ({ const Value t148139 = K_64777; ({ const Value t148140[] = {add(get(i_64778, NM(72), SITE(98518)), Value(1.0))}; invoke(t148139, NM(323), SITE(98519), t148140, uint32_t(1)); }); })); t148138->put(NM(84), TX(608)); Value{t148138}; })}; invoke(t148136, NM(96), SITE(98520), t148137, uint32_t(3)); }); });
}
}
{ double e_64791 = 0.0;
for (; (e_64791 < 3.0); (e_64791 = (e_64791 + 1.0))) {
{
Value u_64792 = ({ Value t148142 = get(K_64777, NM(94), SITE(98521)); f45(t148142, 0.1, e_64791, Value(3.0), undefined); });
(void)({ Value t148150 = get(K_64777, NM(99), SITE(98522)); Value t148151 = ({ const Value t148143 = P14_64781; ({ const Value t148144[] = {Value((4.6 + (num(u_64792) * 3.0)))}; invoke(t148143, NM(76), SITE(98523), t148144, uint32_t(1)); }); }); Value t148152 = ({ const Value t148145 = P14_64781; ({ const Value t148146[] = {Value((0.8 + (num(u_64792) * 5.0)))}; invoke(t148145, NM(198), SITE(98524), t148146, uint32_t(1)); }); }); double t148153 = ({ double t148147 = (0.25 + (0.8 * num(u_64792))); (t148147 * num(get(P14_64781, NM(191), SITE(98525)))); }); Value t148154 = ({ const Value t148148 = K_64777; ({ const Value t148149[] = {get(get(K_64777, NM(190), SITE(98526)), NM(238), SITE(98527)), G.WHITE15_2142, Value(0.25)}; invoke(t148148, NM(189), SITE(98528), t148149, uint32_t(3)); }); }); double t148155 = (0.4 * (1.0 - num(u_64792))); f52(t148150, t148151, t148152, t148153, t148154, Value(t148155), Value(e_64791)); });
}
} }
if (less(get(get(K_64777, NM(190), SITE(98529)), NM(179), SITE(98530)), Value(0.02), 1)) {
(void)({ const Value t148156[] = {K_64777, ({ const Value t148157 = P14_64781; ({ const Value t148158[] = {Value(4.6)}; invoke(t148157, NM(76), SITE(98531), t148158, uint32_t(1)); }); }), ({ const Value t148159 = P14_64781; ({ const Value t148160[] = {Value(0.4)}; invoke(t148159, NM(198), SITE(98532), t148160, uint32_t(1)); }); }), Value((4.6 * num(get(P14_64781, NM(191), SITE(98533))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_64777, NM(190), SITE(98534)), NM(179), SITE(98535)))))}; call(G.glow2_1917, undefined, t148156, uint32_t(6)); });
}
(void)({ const Value t148161[] = {K_64777, P14_64781, Value(19.0), Value(6.0), wood4_64784, made(SHAPE(470), {Value(0.5)})}; call(G.boat2_2140, undefined, t148161, uint32_t(6)); });
return undefined;
}
// heron 77472
Value w10573(const Call& c) { (void)c;     Value K_65300 = c[0]; Value q2_65301 = c[1]; Value T4_65302 = c[2]; 
(void)({ const Value t149766 = K_65300; ({ const Value t149767[] = {TX(7529), get(q2_65301, NM(81), SITE(99545)), get(q2_65301, NM(74), SITE(99546)), made(SHAPE(1474), {Value((less(({ const Value t149768 = T4_65302; ({ const Value t149769[] = {Value(1.0)}; invoke(t149768, NM(97), SITE(99547), t149769, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t149770 = T4_65302; ({ const Value t149771[] = {Value(2.0)}; invoke(t149770, NM(97), SITE(99548), t149771, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7530) : TX(7531))})}; invoke(t149766, NM(914), SITE(99549), t149767, uint32_t(4)); }); });
return undefined;
}
// caneman 77544
Value w10583(const Call& c) { Globals& G = *now_; (void)c;     Value K_65358 = c[0]; Value q2_65359 = c[1]; Value T4_65360 = c[2]; 
(void)({ const Value t149951 = K_65358; ({ const Value t149952[] = {get(q2_65359, NM(81), SITE(99667)), get(q2_65359, NM(74), SITE(99668)), ({ Obj* t149953 = object(5); copyInto(t149953, ({ const Value t149954 = K_65358; ({ const Value t149955[] = {get(q2_65359, NM(78), SITE(99669))}; invoke(t149954, NM(323), SITE(99670), t149955, uint32_t(1)); }); })); t149953->put(NM(84), TX(847)); t149953->put(NM(512), TX(235)); t149953->put(NM(115), Value(2.0)); t149953->put(NM(116), TX(7234)); Value{t149953}; })}; invoke(t149951, NM(96), SITE(99671), t149952, uint32_t(3)); }); });
Value P14_65361 = ({ const Value t149956[] = {K_65358, T4_65360}; call(G.small5_2154, undefined, t149956, uint32_t(2)); });
(void)({ const Value t149957 = P14_65361; ({ const Value t149958[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T4_65360, NM(196), SITE(99672)), Value(0.9)}; invoke(t149957, NM(205), SITE(99673), t149958, uint32_t(3)); }); });
(void)({ const Value t149959 = P14_65361; ({ const Value t149960[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t149961 = T4_65360; ({ const Value t149962[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t149961, NM(134), SITE(99674), t149962, uint32_t(1)); }); })}; invoke(t149959, NM(204), SITE(99675), t149960, uint32_t(5)); }); });
return undefined;
}
// swamp 78208
Value w10642(const Call& c) { Globals& G = *now_; (void)c;     Value X_65681 = c[0]; Value z_65682 = c[1]; Value base9_65683 = c[2]; Value k_65684 = c[3]; Value sd_65685 = c[4]; 
double up6_65686 = Jmax(0.0, (num(base9_65683) - 5.5)); Value q2_65687 = ({ const Value t150793[] = {sd_65685, add(Value(1440.0), k_65684), Value((num(X_65681) / ((num(z_65682) * 0.3) + 60.0)))}; call(G.noise_30, undefined, t150793, uint32_t(3)); });
return Value((less(z_65682, Value(57.0), 0) ? ((G.SWAMP_2238 + up6_65686) + 0.65) : ((less(z_65682, Value(70.0), 0) && less(({ const Value t150797[] = {sd_65685, X_65681}; call(G.slough_2242, undefined, t150797, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2238 + up6_65686) - 0.5) : ({ double t150796 = (({ double t150795 = G.SWAMP_2238; (t150795 + (up6_65686 * num(({ const Value t150794[] = {z_65682, Value(700.0), Value(90.0)}; call(G.ease_28, undefined, t150794, uint32_t(3)); })))); }) + 0.74); (t150796 + (0.4 * num(q2_65687))); }))));
}
// function 79171
Value w10689(const Call& c) { (void)c;     Value x_66009 = c[0]; 
return listed({listed({x_66009, Value(1.6)}), listed({x_66009, Value(4.6)})});
}
// pirateship 79514
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value K_66268 = c[0]; Value i_66269 = c[1]; Value T4_66270 = c[2]; 
const Value t152625 = T4_66270; needObject(t152625); Value mat5_66271 = get(t152625, NM(197), SITE(101190)); Value r_66272 = get(t152625, NM(97), SITE(101191)); const Value t152629 = listOf(({ const Value t152626[] = {({ Value t152628 = get(K_66268, NM(94), SITE(101192)); add(t152628, Value((num(({ const Value t152627[] = {Value(1.0)}; call(r_66272, undefined, t152627, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2186, undefined, t152626, uint32_t(3)); })); Value u_66273 = element(t152629, 0.0); Value dir_66274 = element(t152629, 1.0); Value P14_66275 = ({ const Value t152630[] = {K_66268, ({ const Value t152631 = K_66268; ({ const Value t152632[] = {add(get(i_66269, NM(81), SITE(101193)), u_66273), get(i_66269, NM(74), SITE(101194))}; invoke(t152631, NM(260), SITE(101195), t152632, uint32_t(2)); }); }), ({ const Value t152633 = K_66268; ({ const Value t152634[] = {Value((0.15 * std::sin((num(get(K_66268, NM(94), SITE(101196))) * 0.6)))), get(i_66269, NM(74), SITE(101197))}; invoke(t152633, NM(261), SITE(101198), t152634, uint32_t(2)); }); }), get(T4_66270, NM(191), SITE(101199)), get(T4_66270, NM(195), SITE(101200)), dir_66274}; call(G.pen4_1916, undefined, t152630, uint32_t(6)); }); Value h4_66276 = ({ const Value t152635[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_66271, undefined, t152635, uint32_t(1)); }); Value g_66277 = ({ const Value t152636[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_66271, undefined, t152636, uint32_t(1)); });
(void)({ const Value t152637 = P14_66275; ({ const Value t152638[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_66276}; invoke(t152637, NM(456), SITE(101201), t152638, uint32_t(2)); }); });
(void)({ const Value t152639 = P14_66275; ({ const Value t152640[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_66277, Value(Jmax(1.2, (0.5 * num(get(P14_66275, NM(191), SITE(101202))))))}; invoke(t152639, NM(205), SITE(101203), t152640, uint32_t(3)); }); });
{ double e_66278 = 0.0;
for (; (e_66278 < 7.0); (e_66278 = (e_66278 + 1.0))) {
(void)({ const Value t152642 = P14_66275; ({ const Value t152643[] = {Value(((-10.0) + (e_66278 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t152644[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_66271, undefined, t152644, uint32_t(1)); })}; invoke(t152642, NM(204), SITE(101204), t152643, uint32_t(5)); }); });
} }
for (Walk t152645(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t152645.next();) { const Value t152646 = listOf(t152645.now()); Value x_66279 = element(t152646, 0.0); Value H5_66280 = element(t152646, 1.0);
{
(void)({ const Value t152647 = P14_66275; ({ const Value t152648[] = {listed({listed({listed({x_66279, Value(5.0)}), listed({x_66279, H5_66280})})}), h4_66276, Value(Jmax(1.4, (0.5 * num(get(P14_66275, NM(191), SITE(101205))))))}; invoke(t152647, NM(205), SITE(101206), t152648, uint32_t(3)); }); });
for (Walk t152649(listed({Value(0.42), Value(0.7)})); t152649.next();) { Value y_66282 = t152649.now();
{
double w_66283 = (less(y_66282, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t152650 = P14_66275; ({ const Value t152651[] = {listed({listed({Value((num(x_66279) - w_66283)), Value((num(H5_66280) * num(y_66282)))}), listed({Value((num(x_66279) - (w_66283 * 0.8))), Value((num(H5_66280) * num(add(y_66282, Value(0.22)))))}), listed({add(x_66279, Value((w_66283 * 0.8))), Value((num(H5_66280) * num(add(y_66282, Value(0.22)))))}), listed({add(x_66279, Value(w_66283)), Value((num(H5_66280) * num(y_66282)))}), listed({add(x_66279, Value(0.8)), Value(((num(H5_66280) * num(y_66282)) - 1.4)), Value((num(x_66279) - w_66283)), Value((num(H5_66280) * num(y_66282)))})}), ({ const Value t152652[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_66271, undefined, t152652, uint32_t(1)); })}; invoke(t152650, NM(456), SITE(101207), t152651, uint32_t(2)); }); });
}
}
double s2_66281 = (0.5 * std::sin(num(add(Value((num(get(K_66268, NM(94), SITE(101208))) * 2.0)), x_66279))));
(void)({ const Value t152653 = P14_66275; ({ const Value t152654[] = {listed({listed({x_66279, add(H5_66280, Value(2.0))}), listed({Value((num(x_66279) - 3.6)), add(add(H5_66280, Value(1.6)), Value(s2_66281))}), listed({Value((num(x_66279) - 3.6)), add(add(H5_66280, Value(0.2)), Value(s2_66281))}), listed({x_66279, H5_66280})}), ({ const Value t152655[] = {(less(x_66279, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_66271, undefined, t152655, uint32_t(1)); })}; invoke(t152653, NM(203), SITE(101209), t152654, uint32_t(2)); }); });
}
}
(void)({ const Value t152656 = P14_66275; ({ const Value t152657[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t152658[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_66271, undefined, t152658, uint32_t(1)); }), Value(0.9)}; invoke(t152656, NM(205), SITE(101210), t152657, uint32_t(3)); }); });
{ double e_66284 = 0.0;
for (; (e_66284 < 30.0); (e_66284 = (e_66284 + 1.0))) {
{
double x_66285 = ((-9.0) + (e_66284 * 0.9)); double y_66286 = (23.6 - (Jmod(e_66284, 9.0) * 0.3));
(void)({ const Value t152660 = P14_66275; ({ const Value t152661[] = {listed({listed({Value(x_66285), Value(y_66286)}), listed({Value((x_66285 + 0.3)), Value((y_66286 - 0.9))}), listed({Value((x_66285 + 0.6)), Value(y_66286)})}), ({ const Value t152662[] = {({ Value t152663 = G.LOUD_2251; element(t152663, Jmod(e_66284, 8.0)); })}; call(mat5_66271, undefined, t152662, uint32_t(1)); }), Value(false)}; invoke(t152660, NM(203), SITE(101211), t152661, uint32_t(3)); }); });
}
} }
{ double e_66287 = 0.0;
for (; (e_66287 < 6.0); (e_66287 = (e_66287 + 1.0))) {
(void)({ const Value t152665[] = {K_66268, P14_66275, Value(((-9.0) + (e_66287 * 3.4))), Value(5.4), ({ const Value t152666[] = {({ Value t152668 = G.LOUD_2251; element(t152668, Jmod(num(({ double t152667 = e_66287; add(Value(t152667), get(i_66269, NM(72), SITE(101212))); })), 8.0)); })}; call(mat5_66271, undefined, t152666, uint32_t(1)); }), ({ const Value t152669[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_66271, undefined, t152669, uint32_t(1)); }), Value(0.0)}; call(G.body_2227, undefined, t152665, uint32_t(7)); });
} }
{ double e_66288 = 0.0;
for (; (e_66288 < 5.0); (e_66288 = (e_66288 + 1.0))) {
{
double z_66289 = ({ Value t152671 = add(get(i_66269, NM(74), SITE(101213)), Value(20.0)); (num(t152671) - (e_66288 * 12.0)); }); double X_66290 = ({ double t152673 = (num(({ Value t152672 = get(i_66269, NM(81), SITE(101214)); add(t152672, Value((num(u_66273) * 0.8))); })) - 50.0); (t152673 + (e_66288 * 26.0)); }); Value Q_66291 = ({ const Value t152674[] = {K_66268, ({ const Value t152675 = K_66268; ({ const Value t152676[] = {Value(X_66290), Value(z_66289)}; invoke(t152675, NM(260), SITE(101215), t152676, uint32_t(2)); }); }), ({ const Value t152677 = K_66268; ({ const Value t152678[] = {Value(0.0), Value(z_66289)}; invoke(t152677, NM(261), SITE(101216), t152678, uint32_t(2)); }); }), Value(({ Value t152679 = get(K_66268, NM(154), SITE(101217)); (num(t152679) / num(add(Value(z_66289), get(K_66268, NM(249), SITE(101218))))); })), get(T4_66270, NM(195), SITE(101219)), dir_66274}; call(G.pen4_1916, undefined, t152674, uint32_t(6)); });
(void)({ const Value t152680[] = {K_66268, Q_66291, Value(0.0), Value(6.4), ({ const Value t152681[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_66271, undefined, t152681, uint32_t(1)); }), made(SHAPE(470), {Value(0.9)})}; call(G.boat2_2140, undefined, t152680, uint32_t(6)); });
(void)({ const Value t152682[] = {K_66268, Q_66291, Value((-0.6)), Value(0.9), ({ const Value t152683[] = {({ Value t152684 = G.SHADE_2149; element(t152684, e_66288); })}; call(mat5_66271, undefined, t152683, uint32_t(1)); }), ({ const Value t152685[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_66271, undefined, t152685, uint32_t(1)); })}; call(G.body_2227, undefined, t152682, uint32_t(6)); });
(void)({ const Value t152686 = Q_66291; ({ const Value t152687[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t152688[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_66271, undefined, t152688, uint32_t(1)); }), Value(0.9)}; invoke(t152686, NM(205), SITE(101220), t152687, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152689[] = {K_66268}; call(G.day13_2222, undefined, t152689, uint32_t(1)); }))) {
{
double t_66292 = Jmod(num(({ Value t152690 = get(K_66268, NM(94), SITE(101221)); add(t152690, Value(Jmod(num(get(i_66269, NM(72), SITE(101222))), 13.0))); })), 13.0);
if ((t_66292 < 3.0)) {
{ double e_66293 = 0.0;
for (; (e_66293 < 4.0); (e_66293 = (e_66293 + 1.0))) {
(void)({ Value t152698 = get(K_66268, NM(99), SITE(101223)); Value t152699 = ({ const Value t152692 = P14_66275; ({ const Value t152693[] = {Value(((-9.0) + (Jmod(e_66293, 2.0) * 12.0)))}; invoke(t152692, NM(76), SITE(101224), t152693, uint32_t(1)); }); }); Value t152700 = ({ const Value t152694 = P14_66275; ({ const Value t152695[] = {Value(((4.0 + (t_66292 * 1.6)) + e_66293))}; invoke(t152694, NM(198), SITE(101225), t152695, uint32_t(1)); }); }); double t152701 = ((1.6 + (t_66292 * 1.8)) * num(get(P14_66275, NM(191), SITE(101226)))); Value t152702 = ({ const Value t152696 = K_66268; ({ const Value t152697[] = {get(get(K_66268, NM(190), SITE(101227)), NM(238), SITE(101228)), G.WHITE16_2209, Value((0.6 * num(get(get(K_66268, NM(190), SITE(101229)), NM(223), SITE(101230)))))}; invoke(t152696, NM(189), SITE(101231), t152697, uint32_t(3)); }); }); f52(t152698, t152699, t152700, t152701, t152702, Value((0.5 * (1.0 - (t_66292 / 3.0)))), Value(e_66293)); });
} }
}
}
}
(void)({ const Value t152703[] = {K_66268, P14_66275, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152703, uint32_t(6)); });
return undefined;
}
// padrow 79743
Value w10743(const Call& c) { Globals& G = *now_; (void)c;     Value K_66416 = c[0]; Value i_66417 = c[1]; Value T4_66418 = c[2]; 
Value P14_66419 = ({ const Value t153179[] = {K_66416, T4_66418}; call(G.P04_2217, undefined, t153179, uint32_t(2)); }); const Value t153180 = T4_66418; needObject(t153180); Value mat5_66420 = get(t153180, NM(197), SITE(101448)); Value m3_66421 = get(t153180, NM(191), SITE(101449)); Value r_66422 = get(t153180, NM(97), SITE(101450)); Value st4_66423 = ({ const Value t153181[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_66420, undefined, t153181, uint32_t(1)); }); Value con_66424 = ({ const Value t153182[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_66420, undefined, t153182, uint32_t(1)); });
for (Walk t153183(listed({Value((-150.0)), Value(60.0)})); t153183.next();) { Value x_66425 = t153183.now();
{
(void)({ const Value t153184 = P14_66419; ({ const Value t153185[] = {listed({listed({Value((num(x_66425) - 70.0)), Value(0.0)}), listed({Value((num(x_66425) - 30.0)), Value(11.0)}), listed({add(x_66425, Value(30.0)), Value(11.0)}), listed({add(x_66425, Value(56.0)), Value(0.0)})}), con_66424}; invoke(t153184, NM(203), SITE(101451), t153185, uint32_t(2)); }); });
(void)({ const Value t153186 = P14_66419; ({ const Value t153187[] = {listed({listed({listed({Value((num(x_66425) - 34.0)), Value(6.0)}), listed({Value((num(x_66425) - 34.0)), Value(150.0)})}), listed({listed({add(x_66425, Value(34.0)), Value(6.0)}), listed({add(x_66425, Value(34.0)), Value(150.0)})}), listed({listed({x_66425, Value((150.0 * 0.6))}), listed({x_66425, Value(11.0)})})}), st4_66423, Value(Jmax(1.1, (1.3 * num(m3_66421))))}; invoke(t153186, NM(205), SITE(101452), t153187, uint32_t(3)); }); });
(void)({ const Value t153188 = P14_66419; ({ const Value t153189[] = {listed({listed({listed({Value((num(x_66425) - 34.0)), Value(150.0)}), listed({x_66425, Value((160.0 * 0.75))}), listed({add(x_66425, Value(34.0)), Value(150.0)})})}), st4_66423, Value(0.7)}; invoke(t153188, NM(205), SITE(101453), t153189, uint32_t(3)); }); });
(void)({ const Value t153190 = P14_66419; ({ const Value t153191[] = {({ Arr* t153192 = array(3); t153192->push(listed({listed({Value((num(x_66425) - 12.0)), Value(11.0)}), listed({Value((num(x_66425) - 12.0)), Value(92.0)})})); t153192->push(listed({listed({Value((num(x_66425) - 4.0)), Value(11.0)}), listed({Value((num(x_66425) - 4.0)), Value(92.0)})})); spread(t153192, ({ const Value t153193 = global(NM(126), SITE(101454)); ({ const Value t153194[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10744, "", 2, {x_66425}, 2))}; invoke(t153193, NM(127), SITE(101455), t153194, uint32_t(2)); }); })); Value{t153192}; }), st4_66423, Value(Jmax(1.0, (0.9 * num(m3_66421))))}; invoke(t153190, NM(205), SITE(101456), t153191, uint32_t(3)); }); });
if (({ bool t153195 = less(x_66425, Value(0.0), 0); (t153195 == !!truthy(double(i32(num(get(i_66417, NM(72), SITE(101457)))) & i32(1.0)))); })) {
{
(void)({ const Value t153196 = P14_66419; ({ const Value t153197[] = {listed({listed({add(x_66425, Value(1.0)), Value(12.0)}), listed({add(x_66425, Value(1.0)), Value(66.0)}), listed({add(x_66425, Value(3.0)), Value(74.0)}), listed({add(x_66425, Value(5.0)), Value(66.0)}), listed({add(x_66425, Value(5.0)), Value(12.0)})}), ({ const Value t153198[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_66420, undefined, t153198, uint32_t(1)); })}; invoke(t153196, NM(203), SITE(101458), t153197, uint32_t(2)); }); });
(void)({ const Value t153199 = P14_66419; ({ const Value t153200[] = {add(x_66425, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t153201[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_66420, undefined, t153201, uint32_t(1)); }), Value(false)}; invoke(t153199, NM(204), SITE(101459), t153200, uint32_t(6)); }); });
}
}
(void)({ const Value t153202 = P14_66419; ({ const Value t153203[] = {listed({listed({listed({add(x_66425, Value(62.0)), Value(0.0)}), listed({add(x_66425, Value(62.0)), Value(74.0)})}), listed({listed({add(x_66425, Value(74.0)), Value(0.0)}), listed({add(x_66425, Value(74.0)), Value(74.0)})})}), st4_66423, Value(Jmax(1.0, num(m3_66421)))}; invoke(t153202, NM(205), SITE(101460), t153203, uint32_t(3)); }); });
(void)({ const Value t153204 = P14_66419; ({ const Value t153205[] = {listed({listed({add(x_66425, Value(56.0)), Value(76.0)}), listed({add(x_66425, Value(58.0)), Value(92.0), add(x_66425, Value(68.0)), Value(92.0)}), listed({add(x_66425, Value(78.0)), Value(92.0), add(x_66425, Value(80.0)), Value(76.0)}), listed({add(x_66425, Value(68.0)), Value(70.0), add(x_66425, Value(56.0)), Value(76.0)})}), ({ const Value t153206[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_66420, undefined, t153206, uint32_t(1)); })}; invoke(t153204, NM(456), SITE(101461), t153205, uint32_t(2)); }); });
if (less(get(get(K_66416, NM(190), SITE(101462)), NM(179), SITE(101463)), Value(0.01), 1)) {
(void)({ const Value t153207[] = {K_66416, ({ const Value t153208 = P14_66419; ({ const Value t153209[] = {x_66425}; invoke(t153208, NM(76), SITE(101464), t153209, uint32_t(1)); }); }), ({ const Value t153210 = P14_66419; ({ const Value t153211[] = {Value(40.0)}; invoke(t153210, NM(198), SITE(101465), t153211, uint32_t(1)); }); }), Value((70.0 * num(m3_66421))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_66416, NM(190), SITE(101466)), NM(179), SITE(101467)))))}; call(G.glow2_1917, undefined, t153207, uint32_t(6)); });
}
(void)({ const Value t153212[] = {K_66416, P14_66419, listed({listed({Value((num(x_66425) - 34.0)), Value(150.0)}), listed({add(x_66425, Value(34.0)), Value(150.0)}), listed({add(x_66425, Value(68.0)), Value(92.0)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t153212, uint32_t(4)); });
}
}
return undefined;
}
// stiltcabin 79858
Value w10759(const Call& c) { Globals& G = *now_; (void)c;     Value K_66505 = c[0]; Value i_66506 = c[1]; Value T4_66507 = c[2]; 
Value P14_66508 = ({ const Value t153474[] = {K_66505, T4_66507}; call(G.P04_2217, undefined, t153474, uint32_t(2)); }); const Value t153475 = T4_66507; needObject(t153475); Value mat5_66509 = get(t153475, NM(197), SITE(101634)); Value r_66510 = get(t153475, NM(97), SITE(101635)); Value wd_66511 = ({ const Value t153476[] = {({ Value t153477 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t153477, Jmod(num(get(i_66506, NM(72), SITE(101636))), 3.0)); })}; call(mat5_66509, undefined, t153476, uint32_t(1)); }); Value tin_66512 = ({ const Value t153478[] = {({ Value t153479 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t153479, Jmod(double(i32(num(get(i_66506, NM(72), SITE(101637)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_66509, undefined, t153478, uint32_t(1)); });
(void)({ const double t153480 = 0.9; set(get(K_66505, NM(99), SITE(101638)), NM(135), Value(t153480), SITE(101639)); t153480; });
(void)({ const Value t153481 = P14_66508; ({ const Value t153482[] = {({ const Value t153483 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t153484[] = {Value(function(w10760, "", 1, {}, 2))}; invoke(t153483, NM(41), SITE(101640), t153484, uint32_t(1)); }); }), wd_66511, Value(Jmax(1.6, (0.3 * num(get(P14_66508, NM(191), SITE(101641))))))}; invoke(t153481, NM(205), SITE(101642), t153482, uint32_t(3)); }); });
(void)({ const Value t153485 = P14_66508; ({ const Value t153486[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_66511}; invoke(t153485, NM(204), SITE(101643), t153486, uint32_t(5)); }); });
(void)({ const Value t153487 = P14_66508; ({ const Value t153488[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_66511}; invoke(t153487, NM(204), SITE(101644), t153488, uint32_t(5)); }); });
if (less(get(P14_66508, NM(191), SITE(101645)), Value(3.0), 1)) {
(void)({ const Value t153489 = P14_66508; ({ const Value t153490[] = {({ const Value t153491[] = {P14_66508, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2257, undefined, t153491, uint32_t(6)); }), ({ const Value t153492[] = {K_66505, Value(0.14)}; call(G.dark2_2219, undefined, t153492, uint32_t(2)); }), Value(0.7)}; invoke(t153489, NM(205), SITE(101646), t153490, uint32_t(3)); }); });
}
(void)({ const Value t153493 = P14_66508; ({ const Value t153494[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_66512}; invoke(t153493, NM(203), SITE(101647), t153494, uint32_t(2)); }); });
(void)({ const Value t153495 = P14_66508; ({ const Value t153496[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_66511, Value(1.5)}; invoke(t153495, NM(205), SITE(101648), t153496, uint32_t(3)); }); });
for (Walk t153497(listed({Value((-4.8)), Value(1.4)})); t153497.next();) { Value x_66514 = t153497.now();
(void)({ const Value t153498 = P14_66508; ({ const Value t153499[] = {x_66514, Value(3.2), Value(1.4), Value(1.2), ({ const Value t153500[] = {K_66505, ({ const Value t153501[] = {add(x_66514, Value(9.0))}; call(r_66510, undefined, t153501, uint32_t(1)); })}; call(G.pane3_1915, undefined, t153500, uint32_t(2)); })}; invoke(t153498, NM(204), SITE(101649), t153499, uint32_t(5)); }); });
}
(void)({ const Value t153502 = P14_66508; ({ const Value t153503[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t153504[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_66509, undefined, t153504, uint32_t(1)); })}; invoke(t153502, NM(204), SITE(101650), t153503, uint32_t(5)); }); });
(void)({ const Value t153505 = P14_66508; ({ const Value t153506[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t153507[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_66509, undefined, t153507, uint32_t(1)); })}; invoke(t153505, NM(456), SITE(101651), t153506, uint32_t(3)); }); });
(void)({ const Value t153508 = P14_66508; ({ const Value t153509[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_66511, Value(Jmax(1.5, (0.3 * num(get(P14_66508, NM(191), SITE(101652))))))}; invoke(t153508, NM(205), SITE(101653), t153509, uint32_t(3)); }); });
(void)({ const Value t153510[] = {K_66505, P14_66508, Value((-21.0)), Value(5.0), ({ const Value t153511[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_66509, undefined, t153511, uint32_t(1)); }), made(SHAPE(470), {Value(0.5)})}; call(G.boat2_2140, undefined, t153510, uint32_t(6)); });
(void)({ const Value t153512[] = {K_66505, P14_66508, listed({listed({Value(4.6), Value(4.7)})}), G.WARM15_2210, Value(1.0), Value(4.0)}; call(G.lampRow_1966, undefined, t153512, uint32_t(6)); });
if (less(get(get(K_66505, NM(190), SITE(101654)), NM(179), SITE(101655)), Value(0.02), 1)) {
{
(void)({ Value t153516 = get(K_66505, NM(99), SITE(101659)); ({ const Value t153515 = ({ const Value t153513 = K_66505; ({ const Value t153514[] = {G.WARM15_2210, Value((0.14 * num(get(get(K_66505, NM(190), SITE(101656)), NM(179), SITE(101657)))))}; invoke(t153513, NM(188), SITE(101658), t153514, uint32_t(2)); }); }); set(t153516, NM(49), t153515, SITE(101660)); t153515; }); });
(void)({ const Value t153517 = get(K_66505, NM(99), SITE(101661)); ({ const Value t153518[] = {({ const Value t153519 = P14_66508; ({ const Value t153520[] = {Value(3.6)}; invoke(t153519, NM(76), SITE(101662), t153520, uint32_t(1)); }); }), ({ const Value t153521 = P14_66508; ({ const Value t153522[] = {Value(0.0)}; invoke(t153521, NM(198), SITE(101663), t153522, uint32_t(1)); }); }), Value((2.0 * num(get(P14_66508, NM(191), SITE(101664))))), Value((3.0 * num(get(P14_66508, NM(191), SITE(101665)))))}; invoke(t153517, NM(235), SITE(101666), t153518, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t153525 = less(({ const Value t153523[] = {Value(3.0)}; call(r_66510, undefined, t153523, uint32_t(1)); }), Value(0.7), 0); !t153525 ? Value(t153525) : ({ const Value t153524[] = {K_66505}; call(G.day13_2222, undefined, t153524, uint32_t(1)); }); }))) {
{
(void)({ const Value t153526[] = {K_66505, P14_66508, Value((-15.6)), Value(0.6), ({ const Value t153527[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_66509, undefined, t153527, uint32_t(1)); }), ({ const Value t153528[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_66509, undefined, t153528, uint32_t(1)); })}; call(G.body_2227, undefined, t153526, uint32_t(6)); });
(void)({ const Value t153529 = P14_66508; ({ const Value t153530[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t153531[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_66509, undefined, t153531, uint32_t(1)); }), Value(0.9)}; invoke(t153529, NM(205), SITE(101667), t153530, uint32_t(3)); }); });
}
}
for (Walk t153532(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t153532.next();) { const Value t153533 = listOf(t153532.now()); Value x_66515 = element(t153533, 0.0); Value h4_66516 = element(t153533, 1.0);
(void)({ double t153535 = double(i32(num(add(get(i_66506, NM(72), SITE(101668)), x_66515))) & i32(1023.0)); f2761(K_66505, P14_66508, x_66515, h4_66516, Value(t153535), ({ const Value t153534[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_66509, undefined, t153534, uint32_t(1)); }), TX(7593)); });
}
return undefined;
}
// morningriders 80151
Value w10791(const Call& c) { Globals& G = *now_; (void)c;     Value K_66726 = c[0]; Value q2_66727 = c[1]; Value T4_66728 = c[2]; 
double dir_66729 = (less(({ const Value t154120 = T4_66728; ({ const Value t154121[] = {Value(1.0)}; invoke(t154120, NM(97), SITE(101991), t154121, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_66730 = (2.0 + double(i32((num(({ const Value t154122 = T4_66728; ({ const Value t154123[] = {Value(2.0)}; invoke(t154122, NM(97), SITE(101992), t154123, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t154125 = listOf(({ const Value t154124[] = {K_66726, T4_66728, Value(2.6), Value(36.0)}; call(G.pace3_2260, undefined, t154124, uint32_t(4)); })); Value u_66731 = element(t154125, 0.0); Value a2_66732 = element(t154125, 1.0);
(void)({ const Value t154126[] = {K_66726, a2_66732, Value(function(w10792, "", 0, {Value(n3_66730), K_66726, q2_66727, Value(dir_66729), u_66731, T4_66728}, 2))}; call(G.faded2_2261, undefined, t154126, uint32_t(3)); });
return undefined;
}
// night6 80602
Value w10837(const Call& c) { (void)c;     Value e_66919 = c[0]; 
return Value(less(get(e_66919, NM(179), SITE(102280)), Value(0.7), 1));
}
// function 81049
Value w10871(const Call& c) { (void)c;     Value e_66988 = c[0]; 
return Value(less(get(get(e_66988, NM(91), SITE(102314)), NM(69), SITE(102315)), Value(0.2), 0));
}
// function 81485
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value K0_67031 = c[0]; 
Value K_67032 = ({ const Value t154708[] = {K0_67031}; call(G.onPavement_1882, undefined, t154708, uint32_t(1)); });
(void)({ const Value t154709 = G.more6_2264; ({ const Value t154710[] = {K_67032}; invoke(t154709, NM(1332), SITE(102372), t154710, uint32_t(1)); }); });
if (truthy(({ const Value t154713 = get(({ Value t154711 = get(K_67032, NM(344), SITE(102373)); element(t154711, get(K_67032, NM(345), SITE(102374))); }), NM(2825), SITE(102375)); truthy(t154713) ? t154713 : get(({ Value t154712 = get(K_67032, NM(344), SITE(102376)); element(t154712, get(K_67032, NM(347), SITE(102377))); }), NM(2825), SITE(102378)); }))) {
(void)({ const Value t154714[] = {K_67032}; call(G.front2_2285, undefined, t154714, uint32_t(1)); });
}
return undefined;
}
// clock 82753
Value w11038(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67720 = c[0]; Value w_67721 = c[1]; Value h4_67722 = c[2]; 
(void)({ const Value t156029 = B8_67720; ({ const Value t156030[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_67722, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t156029, NM(204), SITE(103032), t156030, uint32_t(5)); }); });
(void)({ const Value t156031 = B8_67720; ({ const Value t156032[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t156031, NM(204), SITE(103033), t156032, uint32_t(5)); }); });
(void)({ const Value t156033 = B8_67720; ({ const Value t156034[] = {Value((-1.8)), h4_67722, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t156033, NM(204), SITE(103034), t156034, uint32_t(5)); }); });
(void)({ const Value t156035[] = {B8_67720, listed({listed({Value((-1.9)), add(h4_67722, Value(0.5))}), listed({Value(0.0), add(h4_67722, Value(5.0))}), listed({Value(1.9), add(h4_67722, Value(0.5))})}), element(G.ROOFS4_2388, 0.0)}; call(G.tiles2_2386, undefined, t156035, uint32_t(3)); });
(void)({ const Value t156036 = B8_67720; ({ const Value t156037[] = {listed({listed({Value(0.0), add(h4_67722, Value(5.0))}), listed({Value(0.0), add(h4_67722, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t156036, NM(195), SITE(103035), t156037, uint32_t(3)); }); });
(void)({ const Value t156038 = B8_67720; ({ const Value t156039[] = {Value(0.0), add(h4_67722, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t156038, NM(207), SITE(103036), t156039, uint32_t(4)); }); });
(void)({ const Value t156040 = B8_67720; ({ const Value t156041[] = {Value(0.0), Value((num(h4_67722) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t156040, NM(207), SITE(103037), t156041, uint32_t(4)); }); });
(void)({ const Value t156042 = B8_67720; ({ const Value t156043[] = {Value(0.0), Value((num(h4_67722) - 1.8)), Value(1.0), ({ const Value t156044 = B8_67720; ({ const Value t156045[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t156044, NM(171), SITE(103038), t156045, uint32_t(3)); }); })}; invoke(t156042, NM(207), SITE(103039), t156043, uint32_t(4)); }); });
{ double i_67723 = 0.0;
for (; (i_67723 < 12.0); (i_67723 = (i_67723 + 1.0))) {
{
double a2_67724 = ({ double t156047 = (i_67723 / 12.0); (t156047 * G.TAU43_2375); });
(void)({ const Value t156048 = B8_67720; ({ const Value t156049[] = {listed({listed({Value((std::cos(a2_67724) * 0.78)), Value(((num(h4_67722) - 1.8) + (std::sin(a2_67724) * 0.78)))}), listed({Value((std::cos(a2_67724) * 0.92)), Value(((num(h4_67722) - 1.8) + (std::sin(a2_67724) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t156048, NM(195), SITE(103040), t156049, uint32_t(3)); }); });
}
} }
{ double y_67725 = 2.4;
for (; ({ double t156051 = y_67725; (t156051 < (num(h4_67722) - 4.0)); }); (void)(y_67725 = (y_67725 + 3.0))) {
(void)({ const Value t156052[] = {B8_67720, Value((-0.45)), Value(y_67725), Value(0.9), Value(1.4), G.WARM17_2357, Value(1.0), Value(0.0)}; call(G.win2_2384, undefined, t156052, uint32_t(8)); });
} }
(void)({ const Value t156053 = B8_67720; ({ const Value t156054[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t156053, NM(203), SITE(103041), t156054, uint32_t(3)); }); });
return undefined;
}
// ball2 82835
Value w11050(const Call& c) { (void)c;     Value E2_67775 = c[0]; Value x_67776 = c[1]; Value y_67777 = c[2]; Value t156149 = c[3]; if (t156149.undef()) t156149 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_67778 = t156149; Value t156150 = c[4]; if (t156150.undef()) t156150 = Value(0.11); Value R3_67779 = t156150; 
return ({ const Value t156151 = get(E2_67775, NM(601), SITE(103091)); ({ const Value t156152[] = {x_67776, y_67777, R3_67779, ({ const Value t156153 = E2_67775; ({ const Value t156154[] = {q2_67778}; invoke(t156153, NM(199), SITE(103092), t156154, uint32_t(1)); }); }), Value(true)}; invoke(t156151, NM(207), SITE(103093), t156152, uint32_t(5)); }); });
}
// stall 82976
Value w11069(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67848 = c[0]; 
(void)({ const Value t156366 = E2_67848; ({ const Value t156367[] = {TX(6795), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_67848, NM(78), SITE(103254)))), 5.0))}; invoke(t156366, NM(421), SITE(103255), t156367, uint32_t(6)); }); });
if (less(get(E2_67848, NM(891), SITE(103256)), Value(0.2), 1)) {
{
(void)({ const Value t156368 = E2_67848; ({ const Value t156369[] = {Value(1.0), Value(0.5), made(SHAPE(1702), {({ Value t156370 = listed({TX(3644), TX(45), TX(900)}); element(t156370, Jmod(std::fabs(num(get(E2_67848, NM(78), SITE(103257)))), 3.0)); }), Value((-1.0)), TX(413), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t156368, NM(877), SITE(103258), t156369, uint32_t(5)); }); });
if (less(({ const Value t156371 = E2_67848; ({ const Value t156372[] = {Value(4.0)}; invoke(t156371, NM(97), SITE(103259), t156372, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t156373 = E2_67848; ({ const Value t156374[] = {Value(2.0), Value((-1.4)), made(SHAPE(1691), {TX(47), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t156373, NM(877), SITE(103260), t156374, uint32_t(5)); }); });
}
if (less(({ const Value t156375 = E2_67848; ({ const Value t156376[] = {Value(5.0)}; invoke(t156375, NM(97), SITE(103261), t156376, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156377 = E2_67848; ({ const Value t156378[] = {Value(3.0), Value(1.5), made(SHAPE(2), {TX(452), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t156377, NM(877), SITE(103262), t156378, uint32_t(5)); }); });
}
}
}
(void)({ const Value t156379[] = {E2_67848, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp4_2400, undefined, t156379, uint32_t(4)); });
return undefined;
}
// flow 83262
Value w11096(const Call& c) { (void)c;     Value t_67941 = c[0]; Value v_67942 = c[1]; Value len_67943 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_67941) * num(v_67942)), num(len_67943))), len_67943)), num(len_67943)));
}
// tramsAt 83263
Value w11097(const Call& c) { Globals& G = *now_; (void)c;     Value Q_67944 = c[0]; Value z_67945 = c[1]; Value time_67946 = c[2]; 
Value a2_67947 = ({ const Value t156597 = Q_67944; ({ const Value t156598[] = {z_67945}; invoke(t156597, NM(100), SITE(103420), t156598, uint32_t(1)); }); }); Value b_67948 = ({ const Value t156599 = Q_67944; ({ const Value t156600[] = {z_67945}; invoke(t156599, NM(169), SITE(103421), t156600, uint32_t(1)); }); }); double T4_67949 = Jmax(900.0, ((num(b_67948) - num(a2_67947)) + 80.0)); double n3_67950 = Jmax(1.0, Jround((T4_67949 / 700.0))); Value l_67951 = Value(array());
{ double j_67952 = 0.0;
for (; (j_67952 < 2.0); (j_67952 = (j_67952 + 1.0))) {
{ double i_67953 = 0.0;
for (; (i_67953 < n3_67950); (i_67953 = (i_67953 + 1.0))) {
{
double u_67954 = (num(({ const Value t156603[] = {({ Value t156605 = ({ Value t156604 = add(time_67946, Value(((j_67952 * T4_67949) / 21.0))); add(t156604, Value(Jmod(num(get(Q_67944, NM(72), SITE(103422))), 60.0))); }); add(t156605, Value((((i_67953 * T4_67949) / n3_67950) / 10.5))); }), Value(10.5), Value(T4_67949)}; call(G.flow_2416, undefined, t156603, uint32_t(3)); })) - 40.0);
(void)({ const Value t156606 = l_67951; ({ const Value t156607[] = {made(SHAPE(1716), {(truthy(j_67952) ? Value((num(b_67948) - u_67954)) : add(a2_67947, Value(u_67954))), Value((truthy(j_67952) ? (-1.0) : 1.0)), Value(j_67952)})}; invoke(t156606, NM(5), SITE(103423), t156607, uint32_t(1)); }); });
}
} }
} }
return l_67951;
}
// function 83290
Value w11101(const Call& c) { (void)c;   const Value h4_67973 = c.fn->held_()[0]; const Value w_67972 = c.fn->held_()[1];   

return made(SHAPE(1717), {h4_67973, add(TX(504), get(h4_67973, NM(72), SITE(103439))), get(h4_67973, NM(72), SITE(103440)), get(h4_67973, NM(9), SITE(103441)), Value(true), f11102(0.0, h4_67973), f11102(1.0, h4_67973), Value(function(w11104, "ground", 1, {w_67972, h4_67973}, 2)), Value(function(w11105, "roof", 2, {h4_67973, w_67972}, 2)), Value(function(w11106, "top", 1, {h4_67973}, 2)), Value(function(w11107, "may", 2, {h4_67973, w_67972}, 2))});
}
// quadOf 85802
Value w11204(const Call& c) { (void)c;     Value K_68287 = c[0]; Value X_68288 = c[1]; 
Value G14_68289 = ({ const Value t157291 = get(K_68287, NM(90), SITE(103832)); ({ const Value t157292[] = {X_68288}; invoke(t157291, NM(338), SITE(103833), t157292, uint32_t(1)); }); }); Value p_68290 = Value(function(w11205, "p", 2, {K_68287, X_68288, G14_68289}, 2));
return made(SHAPE(1726), {G14_68289, p_68290, Value(function(w11206, "quad", 5, {K_68287, p_68290, X_68288, G14_68289}, 2))});
}
// quad 85804
Value w11206(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68287 = c.fn->held_()[0]; const Value p_68290 = c.fn->held_()[1]; const Value X_68288 = c.fn->held_()[2]; const Value G14_68289 = c.fn->held_()[3];  Value a2_68294 = c[0]; Value b_68295 = c[1]; Value h0_68296 = c[2]; Value h1_68297 = c[3]; Value col_68298 = c[4]; Value t157297 = c[5]; if (t157297.undef()) t157297 = Value(0.0); Value d0_68299 = t157297; Value t157298 = c[6]; if (t157298.undef()) t157298 = d0_68299; Value d1_68300 = t157298; Value t157299 = c[7]; if (t157299.undef()) t157299 = Value(0.5); Value ink_68301 = t157299; 
const Value t157300 = K_68287; needObject(t157300); Value c2_68302 = get(t157300, NM(99), SITE(103836));
(void)({ const Value t157301 = c2_68302; invoke(t157301, NM(132), SITE(103837), nullptr, uint32_t(0)); });
(void)({ const Value t157302 = c2_68302; ({ Arr* t157303 = array(1); spread(t157303, f11205(a2_68294, h0_68296, d0_68299, K_68287, X_68288, G14_68289)); const Value t157303r = invoke(t157302, NM(139), SITE(103838), t157303->a, uint32_t(t157303->n)); keep(t157303); t157303r; }); });
(void)({ const Value t157304 = c2_68302; ({ Arr* t157305 = array(1); spread(t157305, f11205(b_68295, h0_68296, d1_68300, K_68287, X_68288, G14_68289)); const Value t157305r = invoke(t157304, NM(138), SITE(103839), t157305->a, uint32_t(t157305->n)); keep(t157305); t157305r; }); });
(void)({ const Value t157306 = c2_68302; ({ Arr* t157307 = array(1); spread(t157307, f11205(b_68295, h1_68297, d1_68300, K_68287, X_68288, G14_68289)); const Value t157307r = invoke(t157306, NM(138), SITE(103840), t157307->a, uint32_t(t157307->n)); keep(t157307); t157307r; }); });
(void)({ const Value t157308 = c2_68302; ({ Arr* t157309 = array(1); spread(t157309, f11205(a2_68294, h1_68297, d0_68299, K_68287, X_68288, G14_68289)); const Value t157309r = invoke(t157308, NM(138), SITE(103841), t157309->a, uint32_t(t157309->n)); keep(t157309); t157309r; }); });
(void)({ const Value t157310 = c2_68302; invoke(t157310, NM(137), SITE(103842), nullptr, uint32_t(0)); });
(void)({ const Value t157311 = col_68298; set(c2_68302, NM(49), t157311, SITE(103843)); t157311; });
(void)({ const Value t157312 = c2_68302; invoke(t157312, NM(134), SITE(103844), nullptr, uint32_t(0)); });
if (truthy(ink_68301)) {
{
(void)({ const Value t157315 = ({ const Value t157313 = K_68287; ({ const Value t157314[] = {G.BLACK16_2485, ink_68301}; invoke(t157313, NM(188), SITE(103845), t157314, uint32_t(2)); }); }); set(c2_68302, NM(131), t157315, SITE(103846)); t157315; });
(void)({ const double t157316 = 0.8; set(c2_68302, NM(135), Value(t157316), SITE(103847)); t157316; });
(void)({ const Value t157317 = c2_68302; invoke(t157317, NM(136), SITE(103848), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// boardWord 86096
Value w11224(const Call& c) { (void)c;     Value q2_68337 = c[0]; Value S37_68338 = c[1]; Value i_68339 = c[2]; Value k_68340 = c[3]; Value time_68341 = c[4]; 
bool pump_68342 = (std::fabs(num(element(get(S37_68338, NM(755), SITE(103863)), i_68339))) > 0.012);
return ({ Value t157355 = ({ Value t157354 = add(k_68340, Value(Jround(({ Value t157352 = element(get(S37_68338, NM(571), SITE(103864)), i_68339); (num(t157352) * (equal(k_68340, TX(2025)) ? 1013.0 : 300.0)); })))); add(t157354, (pump_68342 ? ({ Value t157353 = add(TX(2250), Value(Jsign(num(element(get(S37_68338, NM(755), SITE(103865)), i_68339))))); add(t157353, (equal(k_68340, TX(2025)) ? Value((Jmod((num(time_68341) * 2.0), 1.0) < 0.7)) : TX(26))); }) : TX(26))); }); add(t157355, (less(element(get(S37_68338, NM(1554), SITE(103866)), i_68339), Value(0.3), 1) ? TX(1957) : TX(26))); });
}
// r 87432
Value w11309(const Call& c) { (void)c;   const Value r_68859 = c.fn->held_()[0];  Value n3_68861 = c[0]; 
return ({ const Value t158889[] = {add(n3_68861, Value(9.0))}; call(r_68859, undefined, t158889, uint32_t(1)); });
}
// koiriver 91553
Value w11553(const Call& c) { Globals& G = *now_; (void)c;     Value K_70269 = c[0]; Value i_70270 = c[1]; Value T4_70271 = c[2]; 
Value P14_70272 = ({ const Value t161766[] = {K_70269, T4_70271}; call(G.at6_2743, undefined, t161766, uint32_t(2)); }); Value f3_70273 = ({ const Value t161767[] = {K_70269}; call(G.near6_1913, undefined, t161767, uint32_t(1)); }); Value s2_70274 = get(i_70270, NM(72), SITE(106293));
(void)({ const Value t161768 = P14_70272; ({ const Value t161769[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t161770[] = {listed({Value(104.0), Value(128.0), Value(66.0)})}; call(f3_70273, undefined, t161770, uint32_t(1)); })}; invoke(t161768, NM(203), SITE(106294), t161769, uint32_t(2)); }); });
(void)({ const Value t161771 = P14_70272; ({ const Value t161772[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t161773[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_70273, undefined, t161773, uint32_t(1)); }), Value(false)}; invoke(t161771, NM(204), SITE(106295), t161772, uint32_t(6)); }); });
{ double e_70276 = 0.0;
for (; (e_70276 < 13.0); (e_70276 = (e_70276 + 1.0))) {
(void)({ const Value t161775[] = {K_70269, P14_70272, Value(({ double t161778 = ((-64.0) + (e_70276 * 10.6)); (t161778 + (2.0 * num(({ const Value t161776 = T4_70271; ({ const Value t161777[] = {Value(e_70276)}; invoke(t161776, NM(97), SITE(106296), t161777, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t161779 = T4_70271; ({ const Value t161780[] = {Value((20.0 + e_70276))}; invoke(t161779, NM(97), SITE(106297), t161780, uint32_t(1)); }); }))))), TX(2170), ({ const Value t161781[] = {add(s2_70274, Value(e_70276)), Value(6.0)}; call(G.mod2_2693, undefined, t161781, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_2680, undefined, t161775, uint32_t(8)); });
} }
Value d_70275 = ({ const Value t161782[] = {K_70269}; call(G.dayOf2_2627, undefined, t161782, uint32_t(1)); });
if (truthy(({ const Value t161783 = G.WHEN_2632; ({ const Value t161784[] = {d_70275}; invoke(t161783, NM(1619), SITE(106298), t161784, uint32_t(1)); }); }))) {
{
Value w_70277 = ({ const Value t161785[] = {Value((num(({ const Value t161786 = get(get(K_70269, NM(91), SITE(106299)), NM(237), SITE(106300)); truthy(t161786) ? t161786 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp_25, undefined, t161785, uint32_t(3)); });
(void)({ const Value t161787 = P14_70272; ({ const Value t161788[] = {({ const Value t161789 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t161790[] = {Value(function(w11554, "", 1, {}, 2))}; invoke(t161789, NM(41), SITE(106301), t161790, uint32_t(1)); }); }), ({ const Value t161791[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_70273, undefined, t161791, uint32_t(1)); }), Value(1.6)}; invoke(t161787, NM(205), SITE(106302), t161788, uint32_t(3)); }); });
Value l_70278 = Value(array());
{ Box* q2_70280 = box(Value(0.0));
for (bool t161792 = false;; t161792 = true) { if (t161792) { q2_70280 = box(q2_70280->v); (q2_70280->v = Value((num(q2_70280->v) + 1.0)));
 } if (!less(q2_70280->v, Value(2.0), 0)) break;
{

(void)({ const Value t161793 = l_70278; ({ const Value t161794[] = {({ const Value t161795 = global(NM(126), SITE(106303)); ({ const Value t161796[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11556, "", 2, {Value(reinterpret_cast<uint64_t>(q2_70280), 0)}, 2))}; invoke(t161795, NM(127), SITE(106304), t161796, uint32_t(2)); }); })}; invoke(t161793, NM(5), SITE(106305), t161794, uint32_t(1)); }); });
{ double e_70285 = 0.0;
for (; (e_70285 < 17.0); (e_70285 = (e_70285 + 1.0))) {
{
double u_70286 = ((e_70285 + 0.5) / 17.0); double x_70287 = ((-66.0) + (132.0 * u_70286)); double y_70288 = f11555(u_70286, q2_70280); double Ln_70289 = 3.2; double a2_70290 = ({ double t161800 = ((-(1.0 - num(w_70277))) * 1.1); (t161800 + (0.16 * std::sin(num(({ double t161799 = ({ double t161798 = (num(get(K_70269, NM(94), SITE(106306))) * 2.0); (t161798 + (e_70285 * 1.7)); }); add(Value(t161799), q2_70280->v); }))))); });
double ex_70291 = (x_70287 + (std::cos(a2_70290) * Ln_70289)); double ey_70292 = ((y_70288 - 0.3) + (std::sin(a2_70290) * Ln_70289));
(void)({ const Value t161801 = P14_70272; ({ const Value t161802[] = {listed({listed({Value(x_70287), Value(y_70288)}), listed({({ const Value t161803[] = {Value(x_70287), Value(ex_70291), Value(0.6)}; call(G.mix_26, undefined, t161803, uint32_t(3)); }), add(({ const Value t161804[] = {Value(y_70288), Value(ey_70292), Value(0.6)}; call(G.mix_26, undefined, t161804, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_70291), Value((ey_70292 + 0.4))}), listed({({ const Value t161805[] = {Value(x_70287), Value(ex_70291), Value(0.94)}; call(G.mix_26, undefined, t161805, uint32_t(3)); }), Value(ey_70292)}), listed({Value(ex_70291), Value((ey_70292 - 0.4))}), listed({({ const Value t161806[] = {Value(x_70287), Value(ex_70291), Value(0.6)}; call(G.mix_26, undefined, t161806, uint32_t(3)); }), Value((num(({ const Value t161807[] = {Value(y_70288), Value(ey_70292), Value(0.6)}; call(G.mix_26, undefined, t161807, uint32_t(3)); })) - 0.45))}), listed({Value(x_70287), Value((y_70288 - 0.7))})}), ({ const Value t161808[] = {({ Value t161810 = G.BAND_2626; element(t161810, Jmod(({ double t161809 = (e_70285 * 3.0); (t161809 + (num(q2_70280->v) * 2.0)); }), 8.0)); })}; call(f3_70273, undefined, t161808, uint32_t(1)); }), Value(less(get(P14_70272, NM(191), SITE(106307)), Value(4.0), 1))}; invoke(t161801, NM(203), SITE(106308), t161802, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t161811 = P14_70272; ({ const Value t161812[] = {l_70278, get(T4_70271, NM(195), SITE(106309)), Value(0.8)}; invoke(t161811, NM(205), SITE(106310), t161812, uint32_t(3)); }); });
}
}
if ((less(({ const Value t161813 = G.WHEN_2632; ({ const Value t161814[] = {d_70275}; invoke(t161813, NM(2845), SITE(106311), t161814, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_70269, NM(190), SITE(106312)), NM(223), SITE(106313)), Value(0.4), 1))) {
(void)({ const Value t161815[] = {K_70269, get(i_70270, NM(81), SITE(106314)), get(i_70270, NM(74), SITE(106315)), Value(6.0), s2_70274, Value(70.0), made(SHAPE(1760), {Value(1.0)})}; call(G.crowd_2745, undefined, t161815, uint32_t(7)); });
}
return undefined;
}
// function 92049
Value w11600(const Call& c) { (void)c;   const double w_70634 = num(c.fn->held_()[0]);  Value __70639 = c[0]; Value e_70640 = c[1]; 
return listed({listed({Value((((-w_70634) / 2.0) + ((num(e_70640) * w_70634) / 5.0))), Value(4.1)}), listed({Value((((-w_70634) / 2.0) + ((num(e_70640) * w_70634) / 5.0))), Value(7.1)})});
}
// hasa 92822
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value K_71112 = c[0]; Value q2_71113 = c[1]; Value T4_71114 = c[2]; 
Value P14_71115 = ({ const Value t164227[] = {K_71112, T4_71114}; call(G.at7_2782, undefined, t164227, uint32_t(2)); }); Value f3_71116 = ({ const Value t164228[] = {K_71112}; call(G.near6_1913, undefined, t164228, uint32_t(1)); }); double n3_71117 = 5.0;
{ double e_71118 = 0.0;
for (; (e_71118 <= n3_71117); (e_71118 = (e_71118 + 1.0))) {
{
double a2_71119 = ((-6.0) + (e_71118 * 2.4));
(void)({ const Value t164230 = P14_71115; ({ const Value t164231[] = {listed({listed({listed({Value((a2_71119 - 0.3)), Value(0.0)}), listed({Value(a2_71119), Value(1.7)})}), listed({listed({Value((a2_71119 + 0.3)), Value(0.0)}), listed({Value(a2_71119), Value(1.7)})})}), ({ const Value t164232[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_71116, undefined, t164232, uint32_t(1)); }), Value(1.2)}; invoke(t164230, NM(205), SITE(107595), t164231, uint32_t(3)); }); });
}
} }
(void)({ const Value t164233 = P14_71115; ({ const Value t164234[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t164235[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_71116, undefined, t164235, uint32_t(1)); }), Value(1.4)}; invoke(t164233, NM(205), SITE(107596), t164234, uint32_t(3)); }); });
{ double e_71120 = 0.0;
for (; (e_71120 < 30.0); (e_71120 = (e_71120 + 1.0))) {
{
double a2_71121 = ((-6.0) + (e_71120 * 0.4));
(void)({ const Value t164237 = P14_71115; ({ const Value t164238[] = {listed({listed({Value(a2_71121), Value(1.6)}), listed({Value((a2_71121 + 0.38)), Value(1.6)}), listed({Value((a2_71121 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t164239[] = {get(q2_71113, NM(78), SITE(107597)), Value(e_71120)}; call(G.hash_29, undefined, t164239, uint32_t(2)); })))))}), listed({Value((a2_71121 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t164240[] = {get(q2_71113, NM(78), SITE(107598)), Value((e_71120 + 40.0))}; call(G.hash_29, undefined, t164240, uint32_t(2)); })))))})}), ({ const Value t164241[] = {({ const Value t164242[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t164243[] = {get(q2_71113, NM(78), SITE(107599)), Value(e_71120), Value(3.0)}; call(G.hash_29, undefined, t164243, uint32_t(3)); })}; call(G.rgb4_2634, undefined, t164242, uint32_t(3)); })}; call(f3_71116, undefined, t164241, uint32_t(1)); }), Value((less(get(P14_71115, NM(191), SITE(107600)), Value(7.0), 1) && (Jmod(e_71120, 3.0) == 0.0)))}; invoke(t164237, NM(203), SITE(107601), t164238, uint32_t(3)); }); });
}
} }
return undefined;
}
// yukatas 93014
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value K_71278 = c[0]; Value q2_71279 = c[1]; Value T4_71280 = c[2]; 
double n3_71281 = (2.0 + double(i32((num(({ const Value t164646 = T4_71280; ({ const Value t164647[] = {Value(3.0)}; invoke(t164646, NM(97), SITE(107840), t164647, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t164648[] = {K_71278, q2_71279, T4_71280, Value(n3_71281), Value(40.0), Value(0.7), Value(function(w11699, "", 4, {K_71278, q2_71279, T4_71280}, 2))}; call(G.walkers3_2786, undefined, t164648, uint32_t(7)); });
return undefined;
}
// add9 96462
Value f11992(Value d_72713, double i_72714, Value q2_72715, Value h4_72716, Value col_72717, double sway_72718, Value w_72666, Value s2_72692, Value side7_72690, Value all6_72676, Value sc_72660, Value out7_72661, Box* p_72704, Value D9_72662) { Globals& G = *now_; if (missing(sway_72718)) sway_72718 = 1.0; 
if (!truthy(q2_72715)) {
return undefined;
}
Value e_72719 = f11991(d_72713, (num(({ const Value t167606[] = {get(w_72666, NM(72), SITE(109734)), Value((6100.0 + i_72714)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167606, uint32_t(4)); })) - 0.5), sc_72660, s2_72692, out7_72661, p_72704, side7_72690, D9_72662);
if (truthy(e_72719)) {
(void)({ const Value t167607 = all6_72676; ({ const Value t167608[] = {listed({s2_72692, d_72713, e_72719, q2_72715, h4_72716, col_72717, Value(sway_72718), Value(less(({ const Value t167609[] = {get(w_72666, NM(72), SITE(109735)), Value((6120.0 + i_72714)), s2_72692}; call(G.hash_29, undefined, t167609, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t167607, NM(5), SITE(109736), t167608, uint32_t(1)); }); });
}
return undefined;
}
// function 96747
Value w12057(const Call& c) { (void)c;     Value f3_72989 = c[0]; 
return add(get(f3_72989, NM(1630), SITE(110045)), Value(0.8));
}
// r0 96879
Value f12090(Value f3_73196) { 
return add(get(f3_73196, NM(1630), SITE(110181)), Value(1.2));
}
Value w12090(const Call& c) { (void)c;  return Value(f12090(c[0])); }
// sub 96995
Value f12116(Value p_73343, Value q2_73344) { 
return listed({Value(({ Value t168547 = element(p_73343, 0.0); (num(t168547) - num(element(q2_73344, 0.0))); })), Value(({ Value t168548 = element(p_73343, 1.0); (num(t168548) - num(element(q2_73344, 1.0))); })), Value(({ Value t168549 = element(p_73343, 2.0); (num(t168549) - num(element(q2_73344, 2.0))); }))});
}
// pools 97204
Value w12200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73680 = c[0]; Value h4_73681 = c[1]; Value Q_73682 = c[2]; Value l_73683 = c[3]; const Value t168917 = c[4]; needObject(t168917); Value z_73684 = get(t168917, NM(74), SITE(110530)); Value a2_73685 = c[5]; Value b_73686 = c[6]; 
double G14_73687 = 90.0; const Value t168918 = k_73680; needObject(t168918); Value L2_73688 = get(t168918, NM(190), SITE(110531)); Value F6_73689 = get(t168918, NM(247), SITE(110532)); Value pt_73690 = get(t168918, NM(2903), SITE(110533)); Value x02_73691 = (less(get(Q_73682, NM(77), SITE(110536)), Value(0.0), 0) ? a2_73685 : Value((num(({ Value t168919 = get(h4_73681, NM(100), SITE(110534)); add(t168919, get(h4_73681, NM(169), SITE(110535))); })) - num(b_73686)))); Value x12_73692 = (less(get(Q_73682, NM(77), SITE(110539)), Value(0.0), 0) ? b_73686 : Value((num(({ Value t168920 = get(h4_73681, NM(100), SITE(110537)); add(t168920, get(h4_73681, NM(169), SITE(110538))); })) - num(a2_73685))));
{ double i_73693 = std::floor((num(x02_73691) / G14_73687));
for (; ({ double t168922 = i_73693; (t168922 <= std::ceil((num(x12_73692) / G14_73687))); }); (i_73693 = (i_73693 + 1.0))) {
{
if (less(({ const Value t168923[] = {get(Q_73682, NM(72), SITE(110540)), Value(7660.0), Value(i_73693)}; call(G.hash_29, undefined, t168923, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_73694 = ((i_73693 + 0.5) * G14_73687); double wd_73695 = (16.0 + (12.0 * num(({ const Value t168924[] = {get(Q_73682, NM(72), SITE(110541)), Value(7661.0), Value(i_73693)}; call(G.hash_29, undefined, t168924, uint32_t(3)); }))));
if ((((less(Value(X_73694), x02_73691, 0) || less(Value(X_73694), x12_73692, 3)) || less(Value((X_73694 - wd_73695)), ({ const Value t168925 = Q_73682; ({ const Value t168926[] = {z_73684}; invoke(t168925, NM(100), SITE(110542), t168926, uint32_t(1)); }); }), 0)) || less(Value((X_73694 + wd_73695)), ({ const Value t168927 = Q_73682; ({ const Value t168928[] = {z_73684}; invoke(t168927, NM(169), SITE(110543), t168928, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_73696 = ({ Value t168929 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t168929, Jmod(std::fabs(i_73693), 3.0)); }); Value s2_73697 = ({ const Value t168930 = Q_73682; ({ const Value t168931[] = {Value(X_73694)}; invoke(t168930, NM(81), SITE(110544), t168931, uint32_t(1)); }); }); Value f3_73698 = ({ const Value t168932[] = {s2_73697}; call(F6_73689, undefined, t168932, uint32_t(1)); }); Value o_73699 = ({ const Value t168933 = self; ({ const Value t168934[] = {get(Q_73682, NM(77), SITE(110545)), f3_73698, z_73684}; invoke(t168933, NM(367), SITE(110546), t168934, uint32_t(3)); }); }); Value c2_73701 = f12201(Value(0.0), 0.0, (-0.22), pt_73690, f3_73698, o_73699);
{ double e_73707 = 0.0;
for (; (e_73707 < 18.0); (e_73707 = (e_73707 + 1.0))) {
{
double p_73708 = ((e_73707 / 18.0) * 6.2832); double q2_73709 = (((e_73707 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t168936 = L2_73688; ({ const Value t168937[] = {c2_73701, f12201(Value(p_73708), wd_73695, (-0.22), pt_73690, f3_73698, o_73699), f12201(Value(q2_73709), wd_73695, (-0.22), pt_73690, f3_73698, o_73699), c2_73701, ({ const Value t168938[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_73696, Value(0.42)}; call(G.mixc5_2957, undefined, t168938, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t168939[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_73696, Value(0.3)}; call(G.mixc5_2957, undefined, t168939, uint32_t(3)); })}; invoke(t168936, NM(1588), SITE(110547), t168937, uint32_t(11)); }); });
(void)({ const Value t168940 = L2_73688; ({ const Value t168941[] = {f12201(Value(p_73708), wd_73695, (-0.2), pt_73690, f3_73698, o_73699), f12201(Value(q2_73709), wd_73695, (-0.2), pt_73690, f3_73698, o_73699), f12201(Value(q2_73709), (wd_73695 + 0.8), (-0.1), pt_73690, f3_73698, o_73699), f12201(Value(p_73708), (wd_73695 + 0.8), (-0.1), pt_73690, f3_73698, o_73699), ({ const Value t168942[] = {col_73696, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc5_2957, undefined, t168942, uint32_t(3)); }), Value(2.0)}; invoke(t168940, NM(1588), SITE(110548), t168941, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(59), SITE(110549)))) {
for (Walk t168943(listed({Value(0.0), Value(1.57)})); t168943.next();) { Value e_73710 = t168943.now();
(void)({ const Value t168944 = self; ({ const Value t168945[] = {f12201(e_73710, wd_73695, 0.0, pt_73690, f3_73698, o_73699), f12201(add(e_73710, Value(3.1416)), wd_73695, 0.0, pt_73690, f3_73698, o_73699), f12201(add(e_73710, Value(3.1416)), (wd_73695 * 0.8), 9.0, pt_73690, f3_73698, o_73699), f12201(e_73710, (wd_73695 * 0.8), 9.0, pt_73690, f3_73698, o_73699), col_73696, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t168944, NM(805), SITE(110550), t168945, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// put 97537
Value w12242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_73929 = c[0]; 
const Value t169328 = get(self, NM(1122), SITE(110935)); needObject(t169328); Value c2_73930 = get(t169328, NM(99), SITE(110936)); Value c22_73931 = get(t169328, NM(2896), SITE(110937)); Value gl_73932 = get(t169328, NM(278), SITE(110938));
Value n3_73934 = (equal(get(d_73929, NM(222), SITE(110940)), Value(false)) ? Value(0.0) : get(self, NM(86), SITE(110939)));
if (less(n3_73934, Value(0.99), 1)) {
(void)f12243(c2_73930, 1.0, d_73929);
} else {
{
(void)f12243(c2_73930, 0.0, d_73929);
if (less(n3_73934, Value(0.01), 1)) {
{
(void)f12243(c22_73931, 1.0, d_73929);
(void)({ const Value t169329 = c2_73930; ({ const Value t169330[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t169329, NM(1008), SITE(110941), t169330, uint32_t(6)); }); });
(void)({ const Value t169331 = n3_73934; set(c2_73930, NM(151), t169331, SITE(110942)); t169331; });
(void)({ const Value t169332 = c2_73930; ({ const Value t169333[] = {get(c22_73931, NM(1461), SITE(110943)), Value(0.0), Value(0.0)}; invoke(t169332, NM(152), SITE(110944), t169333, uint32_t(3)); }); });
(void)({ const double t169334 = 1.0; set(c2_73930, NM(151), Value(t169334), SITE(110945)); t169334; });
}
}
}
}
if (truthy(({ const Value t169335 = G.GLOWS_2970; ({ const Value t169336[] = {get(d_73929, NM(167), SITE(110946))}; invoke(t169335, NM(186), SITE(110947), t169336, uint32_t(1)); }); }))) {
{
double e_73937 = ({ double t169337 = (4.0 * num(get(d_73929, NM(524), SITE(110948)))); Jmin(t169337, (num(get(d_73929, NM(736), SITE(110949))) * 0.2)); }); double f3_73938 = ({ double t169338 = (4.0 * num(get(d_73929, NM(524), SITE(110950)))); Jmin(t169338, (num(get(d_73929, NM(176), SITE(110951))) * 0.3)); });
(void)({ const Value t169339 = c2_73930; ({ const Value t169340[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t169339, NM(1008), SITE(110952), t169340, uint32_t(6)); }); });
(void)({ const Value t169341 = TX(1723); set(c2_73930, NM(273), t169341, SITE(110953)); t169341; });
Value g_73939 = ({ const Value t169342 = c2_73930; ({ const Value t169343[] = {Value(0.0), Value(0.0), get(d_73929, NM(736), SITE(110954)), Value(0.0)}; invoke(t169342, NM(225), SITE(110955), t169343, uint32_t(4)); }); });
for (Walk t169344(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_73937 / num(get(d_73929, NM(736), SITE(110956))))), Value(1.0)}), listed({Value((1.0 - (e_73937 / num(get(d_73929, NM(736), SITE(110957)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t169344.next();) { const Value t169345 = listOf(t169344.now()); Value u_73941 = element(t169345, 0.0); Value v_73942 = element(t169345, 1.0);
(void)({ const Value t169346 = g_73939; ({ const Value t169347[] = {u_73941, glue({TX(4715), v_73942, TX(74)})}; invoke(t169346, NM(226), SITE(110958), t169347, uint32_t(2)); }); });
}
(void)({ const Value t169348 = g_73939; set(c2_73930, NM(49), t169348, SITE(110959)); t169348; });
(void)({ const Value t169349 = c2_73930; ({ const Value t169350[] = {Value(0.0), Value(0.0), get(d_73929, NM(736), SITE(110960)), get(d_73929, NM(176), SITE(110961))}; invoke(t169349, NM(235), SITE(110962), t169350, uint32_t(4)); }); });
bool up6_73940 = !equal(get(d_73929, NM(9), SITE(110963)), TX(2003));
(void)(g_73939 = ({ const Value t169351 = c2_73930; ({ const Value t169352[] = {Value(0.0), (up6_73940 ? Value(0.0) : get(d_73929, NM(176), SITE(110964))), Value(0.0), (up6_73940 ? get(d_73929, NM(176), SITE(110965)) : Value(0.0))}; invoke(t169351, NM(225), SITE(110966), t169352, uint32_t(4)); }); }));
for (Walk t169353(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_73938 / num(get(d_73929, NM(176), SITE(110967))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t169353.next();) { const Value t169354 = listOf(t169353.now()); Value u_73943 = element(t169354, 0.0); Value v_73944 = element(t169354, 1.0);
(void)({ const Value t169355 = g_73939; ({ const Value t169356[] = {u_73943, glue({TX(4715), v_73944, TX(74)})}; invoke(t169355, NM(226), SITE(110968), t169356, uint32_t(2)); }); });
}
(void)({ const Value t169357 = g_73939; set(c2_73930, NM(49), t169357, SITE(110969)); t169357; });
(void)({ const Value t169358 = c2_73930; ({ const Value t169359[] = {Value(0.0), Value(0.0), get(d_73929, NM(736), SITE(110970)), get(d_73929, NM(176), SITE(110971))}; invoke(t169358, NM(235), SITE(110972), t169359, uint32_t(4)); }); });
}
}
(void)({ const Value t169360 = gl_73932; ({ const Value t169361[] = {get(self, NM(93), SITE(110973)), get(c2_73930, NM(1461), SITE(110974)), get(d_73929, NM(0), SITE(110975)), get(d_73929, NM(33), SITE(110976)), Value(false)}; invoke(t169360, NM(134), SITE(110977), t169361, uint32_t(5)); }); });
return undefined;
}
// without2 98113
Value w12291(const Call& c) { Globals& G = *now_; (void)c;     Value l_74179 = c[0]; Value q2_74180 = c[1]; 
Value left_74181 = Value(array()); Value gone2_74182 = Value(array());
for (Walk t169664(l_74179); t169664.next();) { Value p_74183 = t169664.now();
{
{ double i_74184 = 0.0;
for (; truthy(({ const bool t169667 = ({ double t169666 = i_74184; less(Value(t169666), lengthOf(q2_74180, SITE(111218)), 0); }); !t169667 ? Value(t169667) : p_74183; })); (i_74184 = (i_74184 + 1.0))) {
{
Value a2_74185 = element(q2_74180, i_74184); Value b_74186 = element(q2_74180, ({ double t169668 = (i_74184 + 1.0); Jmod(t169668, num(lengthOf(q2_74180, SITE(111219)))); })); Value o_74187 = ({ const Value t169669[] = {p_74183, a2_74185, b_74186, Value((-1.0))}; call(G.half_2995, undefined, t169669, uint32_t(4)); });
if (truthy(o_74187)) {
(void)({ const Value t169670 = left_74181; ({ const Value t169671[] = {o_74187}; invoke(t169670, NM(5), SITE(111220), t169671, uint32_t(1)); }); });
}
(void)(p_74183 = ({ const Value t169672[] = {p_74183, a2_74185, b_74186, Value(1.0)}; call(G.half_2995, undefined, t169672, uint32_t(4)); }));
}
} }
if (truthy(p_74183)) {
(void)({ const Value t169673 = gone2_74182; ({ const Value t169674[] = {p_74183}; invoke(t169673, NM(5), SITE(111221), t169674, uint32_t(1)); }); });
}
}
}
return listed({left_74181, gone2_74182});
}
// hull3 98129
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74189 = c[0]; 
Value p_74190 = ({ const Value t169677[] = {get(q2_74189, NM(571), SITE(111222))}; call(G.ccw_2993, undefined, t169677, uint32_t(1)); });
return (truthy(({ const Value t169678[] = {p_74190}; call(G.convex_2994, undefined, t169678, uint32_t(1)); })) ? p_74190 : listed({listed({get(q2_74189, NM(297), SITE(111223)), get(q2_74189, NM(598), SITE(111224))}), listed({get(q2_74189, NM(597), SITE(111225)), get(q2_74189, NM(598), SITE(111226))}), listed({get(q2_74189, NM(597), SITE(111227)), get(q2_74189, NM(599), SITE(111228))}), listed({get(q2_74189, NM(297), SITE(111229)), get(q2_74189, NM(599), SITE(111230))})}));
}
// mid22 98182
Value w12299(const Call& c) { (void)c;     Value l_74214 = c[0]; 
return ({ Value t169747 = ({ const Value t169745 = ({ const Value t169744 = l_74214; invoke(t169744, NM(187), SITE(111285), nullptr, uint32_t(0)); }); ({ const Value t169746[] = {Value(function(w12300, "", 2, {}, 2))}; invoke(t169745, NM(21), SITE(111286), t169746, uint32_t(1)); }); }); element(t169747, double(i32(num(lengthOf(l_74214, SITE(111287)))) >> (u32(1.0) & 31))); });
}
// at11 100182
double f12396(Value d2_74536, Value p_74521, Value side7_74522, Value e_74525) { Globals& G = *now_; 
return std::fabs(num(({ const Value t170508[] = {p_74521, Value((num(side7_74522) * num(add(e_74525, d2_74536))))}; call(G.bow2_2864, undefined, t170508, uint32_t(2)); })));
}
// function 100199
Value w12399(const Call& c) { (void)c;   const double d2_74563 = num(c.fn->held_()[0]);  Value v_74564 = c[0]; 
return Value((num(v_74564) * d2_74563));
}
// function 100841
Value w12522(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];  Value K_75232 = c[0]; 
return f3561(K_75232, i_75174, get(i_75174, NM(2951), SITE(113346)));
}
// function 100996
Value w12545(const Call& c) { (void)c;   const double k_75378 = num(c.fn->held_()[0]);  Value v_75379 = c[0]; 
return Value((num(v_75379) * k_75378));
}
// pt 101107
Value f12562(Value p_75544, Value y_75545, Value out7_75522, Value i_75521, Value off3_75528) { 
return listed({({ Value t172492 = get(p_75544, NM(0), SITE(113785)); add(t172492, Value(({ Value t172491 = get(p_75544, NM(99), SITE(113786)); (num(t172491) * num(f12560(p_75544, i_75521, off3_75528))); }))); }), add(Value(({ Value t172493 = get(p_75544, NM(176), SITE(113787)); (num(t172493) - num(get(out7_75522, NM(33), SITE(113788)))); })), y_75545), ({ Value t172495 = get(p_75544, NM(74), SITE(113789)); add(t172495, Value(({ Value t172494 = get(p_75544, NM(86), SITE(113790)); (num(t172494) * num(f12560(p_75544, i_75521, off3_75528))); }))); })});
}
// function 101204
Value w12577(const Call& c) { (void)c;   const Value g_75621 = c.fn->held_()[0];  Value K_75624 = c[0]; 
return ({ const Value t172671 = K_75624; ({ const Value t172672[] = {g_75621}; invoke(t172671, NM(904), SITE(113961), t172672, uint32_t(1)); }); });
}
// pipe2 102823
Value w12672(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76026 = c[0]; Value x_76027 = c[1]; Value y_76028 = c[2]; Value t173571 = c[3]; if (t173571.undef()) t173571 = Value(2.6); Value r_76029 = t173571; 
(void)({ const Value t173572 = P14_76026; ({ const Value t173573[] = {({ const Value t173574[] = {x_76027, y_76028, r_76029}; call(G.ov_3163, undefined, t173574, uint32_t(3)); }), TX(2336)}; invoke(t173572, NM(154), SITE(114702), t173573, uint32_t(2)); }); });
(void)({ const Value t173575 = P14_76026; ({ const Value t173576[] = {({ const Value t173577[] = {x_76027, y_76028, Value((num(r_76029) * 0.74))}; call(G.ov_3163, undefined, t173577, uint32_t(3)); }), TX(1408)}; invoke(t173575, NM(154), SITE(114703), t173576, uint32_t(2)); }); });
(void)({ const Value t173578 = P14_76026; ({ const Value t173579[] = {({ const Value t173580[] = {x_76027, y_76028, r_76029}; call(G.ov_3163, undefined, t173580, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t173578, NM(156), SITE(114704), t173579, uint32_t(4)); }); });
return undefined;
}
// nose 105159
Value w12850(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76437 = c[0]; 
(void)f4070(P14_76437, 0.0);
(void)({ const Value t175957 = P14_76437; ({ const Value t175958[] = {({ const Value t175959[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3162, undefined, t175959, uint32_t(4)); }), TX(2304)}; invoke(t175957, NM(169), SITE(115368), t175958, uint32_t(2)); }); });
return undefined;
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
// function 109958
Value w13131(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77525 = c[0]; 
return ({ const Value t183386[] = {({ const Value t183387[] = {s2_77525}; call(G.list_3313, undefined, t183387, uint32_t(1)); }), Value(false)}; call(G.curve2_3314, undefined, t183386, uint32_t(2)); });
}
// box5 109960
Value w13133(const Call& c) { (void)c;     Value x_77530 = c[0]; Value y_77531 = c[1]; Value w_77532 = c[2]; Value h4_77533 = c[3]; Value t183389 = c[4]; if (t183389.undef()) t183389 = Value(0.0); Value q2_77534 = t183389; 
return (truthy(q2_77534) ? glue({TX(2295), add(x_77530, q2_77534), TX(25), y_77531, TX(2300), Value((num(w_77532) - (2.0 * num(q2_77534)))), TX(8007), q2_77534, TX(25), q2_77534, TX(9254), q2_77534, TX(25), q2_77534, TX(2301), Value((num(h4_77533) - (2.0 * num(q2_77534)))), TX(8007), q2_77534, TX(25), q2_77534, TX(9254), Value((-num(q2_77534))), TX(25), q2_77534, TX(2300), Value(((2.0 * num(q2_77534)) - num(w_77532))), TX(8007), q2_77534, TX(25), q2_77534, TX(9254), Value((-num(q2_77534))), TX(25), Value((-num(q2_77534))), TX(2301), Value(((2.0 * num(q2_77534)) - num(h4_77533))), TX(8007), q2_77534, TX(25), q2_77534, TX(9254), q2_77534, TX(25), Value((-num(q2_77534))), TX(2297)}) : glue({TX(2295), x_77530, TX(25), y_77531, TX(2300), w_77532, TX(2301), h4_77533, TX(2300), Value((-num(w_77532))), TX(2297)}));
}
// function 113239
Value w13278(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_78284 = c.fn->held_()[0]; const double c2_78286 = num(c.fn->held_()[1]); const double s2_78287 = num(c.fn->held_()[2]);  const Value t189693 = listOf(c[0]); Value r_78292 = element(t189693, 0.0); Value q2_78293 = element(t189693, 1.0); 
return ({ const Value t189694 = P14_78284; ({ const Value t189695[] = {({ Arr* t189696 = array(2); spread(t189696, ({ const Value t189699 = ({ const Value t189697 = f13277(r_78292, 0.0, c2_78286, s2_78287); ({ const Value t189698[] = {TX(25)}; invoke(t189697, NM(45), SITE(120056), t189698, uint32_t(1)); }); }); ({ const Value t189700[] = {global(NM(1012), SITE(120057))}; invoke(t189699, NM(41), SITE(120058), t189700, uint32_t(1)); }); })); t189696->push(q2_78293); const Value t189696r = call(G.ell_3370, undefined, t189696->a, uint32_t(t189696->n)); keep(t189696); t189696r; }), TX(1408)}; invoke(t189694, NM(154), SITE(120059), t189695, uint32_t(2)); }); });
}
// dash 115469
Value w13377(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78875 = c[0]; 
(void)({ const Value t193532[] = {P14_78875, TX(11233), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3414, undefined, t193532, uint32_t(5)); });
(void)({ const Value t193533 = P14_78875; ({ const Value t193534[] = {TX(11234), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t193533, NM(154), SITE(121555), t193534, uint32_t(2)); }); });
(void)({ const Value t193535 = P14_78875; ({ const Value t193536[] = {TX(11235), TX(1408)}; invoke(t193535, NM(169), SITE(121556), t193536, uint32_t(2)); }); });
(void)({ const Value t193537 = P14_78875; ({ const Value t193538[] = {TX(11236), Value(0.4), TX(1408), Value(0.7)}; invoke(t193537, NM(1709), SITE(121557), t193538, uint32_t(4)); }); });
(void)({ const Value t193539 = P14_78875; ({ const Value t193540[] = {({ const Value t193541[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3402, undefined, t193541, uint32_t(5)); }), TX(1408)}; invoke(t193539, NM(169), SITE(121558), t193540, uint32_t(2)); }); });
(void)({ const Value t193542 = P14_78875; ({ const Value t193543[] = {({ const Value t193544[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_3402, undefined, t193544, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t193542, NM(169), SITE(121559), t193543, uint32_t(2)); }); });
(void)({ const Value t193545 = P14_78875; ({ const Value t193546[] = {({ const Value t193547[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3402, undefined, t193547, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t193545, NM(1709), SITE(121560), t193546, uint32_t(4)); }); });
(void)({ const Value t193548 = P14_78875; ({ const Value t193549[] = {TX(11237), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t193548, NM(169), SITE(121561), t193549, uint32_t(2)); }); });
Value h4_78876 = TX(11238);
(void)({ const Value t193550 = P14_78875; ({ const Value t193551[] = {h4_78876, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t193550, NM(169), SITE(121562), t193551, uint32_t(2)); }); });
(void)({ const Value t193552 = P14_78875; ({ const Value t193553[] = {h4_78876, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t193552, NM(1710), SITE(121563), t193553, uint32_t(4)); }); });
(void)({ const Value t193554 = P14_78875; ({ const Value t193555[] = {h4_78876, Value(0.35), TX(1408), Value(0.8)}; invoke(t193554, NM(1709), SITE(121564), t193555, uint32_t(4)); }); });
(void)({ const Value t193556 = P14_78875; ({ const Value t193557[] = {TX(11239), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t193556, NM(169), SITE(121565), t193557, uint32_t(2)); }); });
(void)({ const Value t193558 = P14_78875; ({ const Value t193559[] = {({ const Value t193560[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_3403, undefined, t193560, uint32_t(3)); }), TX(1408)}; invoke(t193558, NM(154), SITE(121566), t193559, uint32_t(2)); }); });
(void)({ const Value t193561 = P14_78875; ({ const Value t193562[] = {({ const Value t193563[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3403, undefined, t193563, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t193561, NM(154), SITE(121567), t193562, uint32_t(2)); }); });
(void)({ const Value t193564 = P14_78875; ({ const Value t193565[] = {({ const Value t193566[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3403, undefined, t193566, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t193564, NM(192), SITE(121568), t193565, uint32_t(4)); }); });
(void)({ const Value t193567 = P14_78875; ({ const Value t193568[] = {({ const Value t193569[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_3403, undefined, t193569, uint32_t(3)); }), TX(1408)}; invoke(t193567, NM(154), SITE(121569), t193568, uint32_t(2)); }); });
Value b_78877 = TX(11240);
(void)({ const Value t193570 = P14_78875; ({ const Value t193571[] = {b_78877, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t193570, NM(169), SITE(121570), t193571, uint32_t(2)); }); });
(void)({ const Value t193572 = P14_78875; ({ const Value t193573[] = {b_78877, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t193572, NM(1710), SITE(121571), t193573, uint32_t(4)); }); });
(void)({ const Value t193574 = P14_78875; ({ const Value t193575[] = {b_78877, Value(0.35), TX(1408), Value(0.8)}; invoke(t193574, NM(1709), SITE(121572), t193575, uint32_t(4)); }); });
for (Walk t193576(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t193576.next();) { const Value t193577 = listOf(t193576.now()); Value x_78878 = element(t193577, 0.0); Value y_78879 = element(t193577, 1.0);
{
(void)({ const Value t193578 = P14_78875; ({ const Value t193579[] = {({ const Value t193580[] = {x_78878, y_78879, Value(2.9)}; call(G.el_3403, undefined, t193580, uint32_t(3)); }), TX(1408)}; invoke(t193578, NM(169), SITE(121573), t193579, uint32_t(2)); }); });
(void)({ const Value t193581 = P14_78875; ({ const Value t193582[] = {({ const Value t193583[] = {x_78878, y_78879, Value(2.5)}; call(G.el_3403, undefined, t193583, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t193581, NM(1709), SITE(121574), t193582, uint32_t(4)); }); });
(void)({ const Value t193584 = P14_78875; ({ const Value t193585[] = {({ const Value t193586[] = {x_78878, y_78879, Value(1.6)}; call(G.el_3403, undefined, t193586, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t193584, NM(169), SITE(121575), t193585, uint32_t(2)); }); });
(void)({ const Value t193587 = P14_78875; ({ const Value t193588[] = {({ const Value t193589[] = {x_78878, y_78879, Value(1.6)}; call(G.el_3403, undefined, t193589, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t193587, NM(1709), SITE(121576), t193588, uint32_t(4)); }); });
}
}
(void)({ const Value t193590[] = {P14_78875, Value((-56.0)), Value((-21.0)), Value((-96.0)), Value(60.0), Value(7.0), Value(12.0)}; call(G.pillar_3416, undefined, t193590, uint32_t(7)); });
(void)({ const Value t193591[] = {P14_78875, Value(56.0), Value((-21.0)), Value(96.0), Value(60.0), Value(7.0), Value(12.0)}; call(G.pillar_3416, undefined, t193591, uint32_t(7)); });
return undefined;
}
// rear 116419
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79157 = c[0]; 
Value D9_79158 = ({ const Value t195199[] = {G.B39_3437}; call(G.sym_3368, undefined, t195199, uint32_t(1)); });
(void)({ const Value t195200 = P14_79157; ({ const Value t195201[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t195200, NM(513), SITE(122203), t195201, uint32_t(3)); }); });
(void)({ const Value t195202[] = {P14_79157, Value(124.0), Value(14.0), Value(36.0)}; call(G.under5_3374, undefined, t195202, uint32_t(4)); });
(void)({ const Value t195203 = P14_79157; ({ const Value t195204[] = {D9_79158}; invoke(t195203, NM(154), SITE(122204), t195204, uint32_t(1)); }); });
(void)({ const Value t195205[] = {P14_79157, D9_79158, Value(88.5), Value(25.0), Value(141.5)}; call(G.round11_3372, undefined, t195205, uint32_t(5)); });
(void)({ const Value t195206[] = {P14_79157, D9_79158, Value(52.0), Value(60.0), Value(66.0), TX(1339), Value(0.5)}; call(G.band4_3373, undefined, t195206, uint32_t(7)); });
(void)({ const Value t195207[] = {P14_79157, D9_79158, Value(32.0), Value(38.0), Value(43.0), TX(1339), Value(0.22)}; call(G.band4_3373, undefined, t195207, uint32_t(7)); });
Value W6_79159 = TX(11566);
(void)({ const Value t195208[] = {P14_79157, W6_79159, TX(11567), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t195208, uint32_t(6)); });
{ double y_79164 = 109.0;
for (; (y_79164 < 133.0); (void)(y_79164 = (y_79164 + 2.0))) {
(void)({ const Value t195210 = P14_79157; ({ const Value t195211[] = {glue({TX(2295), Value((-(56.4 - ((y_79164 - 109.0) * 0.37)))), TX(25), Value(y_79164), TX(2314), Value((y_79164 - 1.4)), TX(183), Value((56.4 - ((y_79164 - 109.0) * 0.37))), TX(25), Value(y_79164)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t195210, NM(156), SITE(122205), t195211, uint32_t(4)); }); });
} }
(void)({ const Value t195212 = P14_79157; ({ const Value t195213[] = {TX(11568), Value(0.4), TX(2299), Value(0.35)}; invoke(t195212, NM(1709), SITE(122206), t195213, uint32_t(4)); }); });
(void)({ const Value t195214 = P14_79157; ({ const Value t195215[] = {TX(11569), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t195214, NM(192), SITE(122207), t195215, uint32_t(4)); }); });
Value K_79160 = TX(11570);
(void)({ const Value t195216 = P14_79157; ({ const Value t195217[] = {TX(11571), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.06)})})}; invoke(t195216, NM(192), SITE(122208), t195217, uint32_t(4)); }); });
(void)({ const Value t195218 = P14_79157; ({ const Value t195219[] = {TX(11572), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(0.7), TX(1400), Value(0.16)}), listed({Value(1.0), TX(1621), Value(0.34)})})}; invoke(t195218, NM(192), SITE(122209), t195219, uint32_t(4)); }); });
(void)({ const Value t195220 = P14_79157; ({ const Value t195221[] = {K_79160, Value(0.55), TX(2299), Value(0.85)}; invoke(t195220, NM(1709), SITE(122210), t195221, uint32_t(4)); }); });
(void)({ const Value t195222 = P14_79157; ({ const Value t195223[] = {TX(11573), Value(0.35), TX(2299), Value(0.4)}; invoke(t195222, NM(156), SITE(122211), t195223, uint32_t(4)); }); });
(void)({ const Value t195224 = P14_79157; ({ const Value t195225[] = {({ const Value t195226[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_3370, undefined, t195226, uint32_t(3)); }), TX(1400)}; invoke(t195224, NM(154), SITE(122212), t195225, uint32_t(2)); }); });
(void)({ const Value t195227 = P14_79157; ({ const Value t195228[] = {({ const Value t195229[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_3370, undefined, t195229, uint32_t(3)); }), TX(2336)}; invoke(t195227, NM(154), SITE(122213), t195228, uint32_t(2)); }); });
(void)({ const Value t195230 = P14_79157; ({ const Value t195231[] = {({ const Value t195232[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box6_3371, undefined, t195232, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t195230, NM(154), SITE(122214), t195231, uint32_t(3)); }); });
Value L2_79161 = TX(11574);
(void)({ const Value t195233 = P14_79157; ({ const Value t195234[] = {L2_79161, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t195233, NM(169), SITE(122215), t195234, uint32_t(2)); }); });
(void)({ const Value t195235 = P14_79157; ({ const Value t195236[] = {TX(23), TX(11575), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t195235, NM(217), SITE(122216), t195236, uint32_t(3)); }); });
(void)({ const Value t195237 = P14_79157; ({ const Value t195238[] = {TX(1711), TX(11576), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t195237, NM(217), SITE(122217), t195238, uint32_t(3)); }); });
(void)({ const Value t195239 = P14_79157; ({ const Value t195240[] = {TX(2329), TX(11577), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t195239, NM(217), SITE(122218), t195240, uint32_t(3)); }); });
{ double y_79165 = 75.0;
for (; (y_79165 < 84.0); (void)(y_79165 = (y_79165 + 1.4))) {
(void)({ const Value t195242 = P14_79157; ({ const Value t195243[] = {glue({TX(2295), Value((47.0 + ((y_79165 - 73.0) * 0.4))), TX(25), Value(y_79165), TX(11578), Value((y_79165 + 1.0))}), Value(0.2), TX(1408), Value(0.35)}; invoke(t195242, NM(1709), SITE(122219), t195243, uint32_t(4)); }); });
} }
(void)({ const Value t195244 = P14_79157; ({ const Value t195245[] = {L2_79161, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t195244, NM(1710), SITE(122220), t195245, uint32_t(4)); }); });
(void)({ const Value t195246 = P14_79157; ({ const Value t195247[] = {L2_79161, Value(0.5), TX(2299), Value(0.85)}; invoke(t195246, NM(1709), SITE(122221), t195247, uint32_t(4)); }); });
(void)({ const Value t195248 = P14_79157; ({ const Value t195249[] = {TX(11579), Value(0.5), TX(2299), Value(0.7)}; invoke(t195248, NM(1709), SITE(122222), t195249, uint32_t(4)); }); });
(void)({ const Value t195250 = P14_79157; ({ const Value t195251[] = {TX(11580), Value(0.4), TX(2299), Value(0.5)}; invoke(t195250, NM(1709), SITE(122223), t195251, uint32_t(4)); }); });
(void)({ const Value t195252 = P14_79157; ({ const Value t195253[] = {TX(11581), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t195252, NM(1710), SITE(122224), t195253, uint32_t(4)); }); });
Value N8_79162 = TX(11582);
(void)({ const Value t195254 = P14_79157; ({ const Value t195255[] = {N8_79162, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t195254, NM(192), SITE(122225), t195255, uint32_t(4)); }); });
(void)({ const Value t195256 = P14_79157; ({ const Value t195257[] = {TX(11583), Value(0.4), TX(2299), Value(0.6)}; invoke(t195256, NM(156), SITE(122226), t195257, uint32_t(4)); }); });
(void)({ const Value t195258 = P14_79157; ({ const Value t195259[] = {({ const Value t195260[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box6_3371, undefined, t195260, uint32_t(5)); }), TX(1408)}; invoke(t195258, NM(154), SITE(122227), t195259, uint32_t(2)); }); });
for (Walk t195261(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t195261.next();) { Value x_79166 = t195261.now();
(void)({ const Value t195262 = P14_79157; ({ const Value t195263[] = {({ const Value t195264[] = {x_79166, Value(44.6), Value(1.0), Value(1.9)}; call(G.box6_3371, undefined, t195264, uint32_t(4)); }), TX(1400)}; invoke(t195262, NM(154), SITE(122228), t195263, uint32_t(2)); }); });
}
(void)({ const Value t195265 = P14_79157; ({ const Value t195266[] = {TX(11584), Value(0.35), TX(2299), Value(0.45)}; invoke(t195265, NM(156), SITE(122229), t195266, uint32_t(4)); }); });
(void)({ const Value t195267 = P14_79157; ({ const Value t195268[] = {TX(11585), Value(0.4), TX(2299), Value(0.45)}; invoke(t195267, NM(1709), SITE(122230), t195268, uint32_t(4)); }); });
(void)({ const Value t195269 = P14_79157; ({ const Value t195270[] = {TX(11586), Value(0.5), TX(1621), Value(0.8)}; invoke(t195269, NM(156), SITE(122231), t195270, uint32_t(4)); }); });
(void)({ const Value t195271 = P14_79157; ({ const Value t195272[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t195271, NM(542), SITE(122232), t195272, uint32_t(4)); }); });
(void)({ const Value t195273 = P14_79157; ({ const Value t195274[] = {TX(11587), TX(1408)}; invoke(t195273, NM(154), SITE(122233), t195274, uint32_t(2)); }); });
(void)({ const Value t195275 = P14_79157; ({ const Value t195276[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t195275, NM(709), SITE(122234), t195276, uint32_t(5)); }); });
Value G14_79163 = TX(11588);
(void)({ const Value t195277 = P14_79157; ({ const Value t195278[] = {({ const Value t195279[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box6_3371, undefined, t195279, uint32_t(4)); }), TX(1400)}; invoke(t195277, NM(154), SITE(122235), t195278, uint32_t(2)); }); });
(void)({ const Value t195280 = P14_79157; ({ const Value t195281[] = {G14_79163}; invoke(t195280, NM(154), SITE(122236), t195281, uint32_t(1)); }); });
(void)({ const Value t195282 = P14_79157; ({ const Value t195283[] = {G14_79163, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t195282, NM(192), SITE(122237), t195283, uint32_t(4)); }); });
(void)({ const Value t195284 = P14_79157; ({ const Value t195285[] = {G14_79163, Value(0.4), TX(2299), Value(0.65)}; invoke(t195284, NM(156), SITE(122238), t195285, uint32_t(4)); }); });
(void)({ const Value t195286 = P14_79157; ({ const Value t195287[] = {TX(1405), TX(11589)}; invoke(t195286, NM(217), SITE(122239), t195287, uint32_t(2)); }); });
if (!truthy(get(get(P14_79157, NM(80), SITE(122240)), NM(946), SITE(122241)))) {
{
Value U2_79167 = TX(11590); Value T4_79168 = TX(11591);
(void)({ const Value t195288 = P14_79157; ({ const Value t195289[] = {T4_79168}; invoke(t195288, NM(154), SITE(122242), t195289, uint32_t(1)); }); });
(void)({ const Value t195290 = P14_79157; ({ const Value t195291[] = {T4_79168, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t195290, NM(192), SITE(122243), t195291, uint32_t(4)); }); });
(void)({ const Value t195292 = P14_79157; ({ const Value t195293[] = {T4_79168, Value(0.35), TX(2299), Value(0.6)}; invoke(t195292, NM(156), SITE(122244), t195293, uint32_t(4)); }); });
(void)({ const Value t195294 = P14_79157; ({ const Value t195295[] = {U2_79167}; invoke(t195294, NM(169), SITE(122245), t195295, uint32_t(1)); }); });
(void)({ const Value t195296 = P14_79157; ({ const Value t195297[] = {U2_79167, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.35)})})}; invoke(t195296, NM(1710), SITE(122246), t195297, uint32_t(4)); }); });
(void)({ const Value t195298 = P14_79157; ({ const Value t195299[] = {TX(11592), Value(0.3), TX(2299), Value(0.35)}; invoke(t195298, NM(1709), SITE(122247), t195299, uint32_t(4)); }); });
(void)({ const Value t195300 = P14_79157; ({ const Value t195301[] = {U2_79167, Value(0.4), TX(2299), Value(0.65)}; invoke(t195300, NM(1709), SITE(122248), t195301, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 117101
Value w13434(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79350 = c[0]; 
Value D9_79351 = ({ const Value t196389[] = {G.B43_3447}; call(G.sym_3368, undefined, t196389, uint32_t(1)); });
(void)({ const Value t196390 = P14_79350; ({ const Value t196391[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t196390, NM(513), SITE(122674), t196391, uint32_t(3)); }); });
(void)({ const Value t196392[] = {P14_79350, Value(128.0), Value(13.0), Value(34.0)}; call(G.under5_3374, undefined, t196392, uint32_t(4)); });
(void)({ const Value t196393 = P14_79350; ({ const Value t196394[] = {D9_79351}; invoke(t196393, NM(154), SITE(122675), t196394, uint32_t(1)); }); });
(void)({ const Value t196395[] = {P14_79350, D9_79351, Value(94.7), Value(16.0), Value(121.8)}; call(G.round11_3372, undefined, t196395, uint32_t(5)); });
(void)({ const Value t196396 = P14_79350; ({ const Value t196397[] = {TX(11798), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t196396, NM(169), SITE(122676), t196397, uint32_t(2)); }); });
(void)({ const Value t196398 = P14_79350; ({ const Value t196399[] = {TX(11799), Value(0.5), TX(2299), Value(0.5)}; invoke(t196398, NM(1709), SITE(122677), t196399, uint32_t(4)); }); });
Value W6_79352 = TX(11800);
(void)({ const Value t196400[] = {P14_79350, W6_79352, TX(11801), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_3375, undefined, t196400, uint32_t(6)); });
(void)({ const Value t196401 = P14_79350; ({ const Value t196402[] = {W6_79352, Value(0.5), TX(2304), Value(0.85)}; invoke(t196401, NM(156), SITE(122678), t196402, uint32_t(4)); }); });
{ double y_79359 = 99.4;
for (; (y_79359 < 115.0); (void)(y_79359 = (y_79359 + 2.4))) {
(void)({ const Value t196404 = P14_79350; ({ const Value t196405[] = {glue({TX(2295), Value((-(54.0 - ((y_79359 - 97.0) * 0.7)))), TX(25), Value(y_79359), TX(2314), Value((y_79359 + 1.4)), TX(183), Value((54.0 - ((y_79359 - 97.0) * 0.7))), TX(25), Value(y_79359)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t196404, NM(156), SITE(122679), t196405, uint32_t(4)); }); });
} }
(void)({ const Value t196406 = P14_79350; ({ const Value t196407[] = {TX(11802), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196406, NM(192), SITE(122680), t196407, uint32_t(4)); }); });
(void)({ const Value t196408 = P14_79350; ({ const Value t196409[] = {TX(11803), Value(0.9), TX(1408), Value(0.85)}; invoke(t196408, NM(156), SITE(122681), t196409, uint32_t(4)); }); });
(void)({ const Value t196410 = P14_79350; ({ const Value t196411[] = {TX(11804), Value(0.5), TX(2299), Value(0.7)}; invoke(t196410, NM(1709), SITE(122682), t196411, uint32_t(4)); }); });
(void)({ const Value t196412 = P14_79350; ({ const Value t196413[] = {TX(1405), TX(11805), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t196412, NM(217), SITE(122683), t196413, uint32_t(3)); }); });
(void)({ const Value t196414 = P14_79350; ({ const Value t196415[] = {TX(11806), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t196414, NM(1710), SITE(122684), t196415, uint32_t(4)); }); });
(void)({ const Value t196416 = P14_79350; ({ const Value t196417[] = {TX(11807), Value(0.5), TX(2299), Value(0.6)}; invoke(t196416, NM(1709), SITE(122685), t196417, uint32_t(4)); }); });
(void)({ const Value t196418 = P14_79350; ({ const Value t196419[] = {({ const Value t196420[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3370, undefined, t196420, uint32_t(4)); }), TX(1407)}; invoke(t196418, NM(154), SITE(122686), t196419, uint32_t(2)); }); });
(void)({ const Value t196421 = P14_79350; ({ const Value t196422[] = {({ const Value t196423[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_3370, undefined, t196423, uint32_t(4)); }), TX(1430)}; invoke(t196421, NM(154), SITE(122687), t196422, uint32_t(2)); }); });
(void)({ const Value t196424 = P14_79350; ({ const Value t196425[] = {({ const Value t196426[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3370, undefined, t196426, uint32_t(4)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t196424, NM(156), SITE(122688), t196425, uint32_t(4)); }); });
(void)({ const Value t196427 = P14_79350; ({ const Value t196428[] = {({ const Value t196429[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_3370, undefined, t196429, uint32_t(4)); }), TX(1407)}; invoke(t196427, NM(154), SITE(122689), t196428, uint32_t(2)); }); });
Value R3_79353 = TX(11808);
(void)({ const Value t196430 = P14_79350; ({ const Value t196431[] = {R3_79353, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.7), TX(1400), Value(0.14)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t196430, NM(192), SITE(122690), t196431, uint32_t(4)); }); });
(void)({ const Value t196432 = P14_79350; ({ const Value t196433[] = {R3_79353, Value(0.4), TX(2299), Value(0.45)}; invoke(t196432, NM(156), SITE(122691), t196433, uint32_t(4)); }); });
(void)({ const Value t196434 = P14_79350; ({ const Value t196435[] = {({ const Value t196436[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box6_3371, undefined, t196436, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t196434, NM(154), SITE(122692), t196435, uint32_t(3)); }); });
(void)({ const Value t196437 = P14_79350; ({ const Value t196438[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t196437, NM(542), SITE(122693), t196438, uint32_t(4)); }); });
(void)({ const Value t196439 = P14_79350; ({ const Value t196440[] = {TX(11809), Value(0.4), TX(2299), Value(0.5)}; invoke(t196439, NM(156), SITE(122694), t196440, uint32_t(4)); }); });
(void)({ const Value t196441 = P14_79350; ({ const Value t196442[] = {TX(11810), Value(0.35), TX(2299), Value(0.4)}; invoke(t196441, NM(1709), SITE(122695), t196442, uint32_t(4)); }); });
Value L2_79354 = TX(11811);
(void)({ const Value t196443 = P14_79350; ({ const Value t196444[] = {L2_79354, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t196443, NM(169), SITE(122696), t196444, uint32_t(2)); }); });
(void)({ const Value t196445 = P14_79350; ({ const Value t196446[] = {TX(23), TX(11812), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t196445, NM(217), SITE(122697), t196446, uint32_t(3)); }); });
(void)({ const Value t196447 = P14_79350; ({ const Value t196448[] = {TX(23), TX(11813), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t196447, NM(217), SITE(122698), t196448, uint32_t(3)); }); });
(void)({ const Value t196449 = P14_79350; ({ const Value t196450[] = {TX(1711), TX(11814), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t196449, NM(217), SITE(122699), t196450, uint32_t(3)); }); });
{ double x_79360 = 57.0;
for (; (x_79360 < 80.0); (void)(x_79360 = (x_79360 + 2.2))) {
(void)({ const Value t196452 = P14_79350; ({ const Value t196453[] = {glue({TX(2295), Value(x_79360), TX(11815), Value((x_79360 - 0.6)), TX(11816)}), Value(0.22), TX(1408), Value(0.4)}; invoke(t196452, NM(1709), SITE(122700), t196453, uint32_t(4)); }); });
} }
(void)({ const Value t196454 = P14_79350; ({ const Value t196455[] = {L2_79354, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.55), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t196454, NM(1710), SITE(122701), t196455, uint32_t(4)); }); });
(void)({ const Value t196456 = P14_79350; ({ const Value t196457[] = {L2_79354, Value(0.5), TX(2299), Value(0.85)}; invoke(t196456, NM(1709), SITE(122702), t196457, uint32_t(4)); }); });
Value M6_79355 = TX(11817);
(void)({ const Value t196458 = P14_79350; ({ const Value t196459[] = {M6_79355, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t196458, NM(169), SITE(122703), t196459, uint32_t(2)); }); });
for (Walk t196460(listed({M6_79355})); t196460.next();) { Value q2_79361 = t196460.now();
{
(void)({ const Value t196461[] = {P14_79350, q2_79361, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3449, undefined, t196461, uint32_t(10)); });
}
}
if (truthy(({ const bool t196462 = !truthy(get(get(P14_79350, NM(80), SITE(122704)), NM(946), SITE(122705))); t196462 ? Value(t196462) : Value(1.0); }))) {
{
Value N8_79362 = TX(11818);
(void)({ const Value t196463[] = {P14_79350, N8_79362, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3449, undefined, t196463, uint32_t(10)); });
}
}
(void)({ const Value t196464 = P14_79350; ({ const Value t196465[] = {TX(11819), TX(1408)}; invoke(t196464, NM(169), SITE(122706), t196465, uint32_t(2)); }); });
(void)({ const Value t196466 = P14_79350; ({ const Value t196467[] = {TX(11819), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t196466, NM(1709), SITE(122707), t196467, uint32_t(4)); }); });
(void)({ const Value t196468 = P14_79350; ({ const Value t196469[] = {M6_79355, Value(0.55), TX(2299), Value(0.85)}; invoke(t196468, NM(1709), SITE(122708), t196469, uint32_t(4)); }); });
Value U2_79356 = ({ const Value t196470[] = {TX(11820)}; call(G.sym_3368, undefined, t196470, uint32_t(1)); });
(void)({ const Value t196471 = P14_79350; ({ const Value t196472[] = {U2_79356, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t196471, NM(154), SITE(122709), t196472, uint32_t(2)); }); });
(void)({ const Value t196473[] = {P14_79350, U2_79356, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_3449, undefined, t196473, uint32_t(10)); });
(void)({ const Value t196474 = P14_79350; ({ const Value t196475[] = {U2_79356, Value(0.5), TX(2299), Value(0.8)}; invoke(t196474, NM(156), SITE(122710), t196475, uint32_t(4)); }); });
Value T4_79357 = ({ const Value t196476[] = {TX(11821)}; call(G.sym_3368, undefined, t196476, uint32_t(1)); });
(void)({ const Value t196477 = P14_79350; ({ const Value t196478[] = {T4_79357, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t196477, NM(154), SITE(122711), t196478, uint32_t(2)); }); });
(void)({ const Value t196479 = P14_79350; ({ const Value t196480[] = {T4_79357, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t196479, NM(192), SITE(122712), t196480, uint32_t(4)); }); });
(void)({ const Value t196481 = P14_79350; ({ const Value t196482[] = {T4_79357, Value(0.35), TX(1408), Value(0.9)}; invoke(t196481, NM(156), SITE(122713), t196482, uint32_t(4)); }); });
(void)({ const Value t196483 = P14_79350; ({ const Value t196484[] = {TX(2329), TX(11822), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t196483, NM(217), SITE(122714), t196484, uint32_t(3)); }); });
(void)({ const Value t196485 = P14_79350; ({ const Value t196486[] = {TX(11822), Value(0.35), TX(1408), Value(0.9)}; invoke(t196485, NM(1709), SITE(122715), t196486, uint32_t(4)); }); });
Value Q_79358 = TX(11823);
(void)({ const Value t196487 = P14_79350; ({ const Value t196488[] = {Q_79358, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t196487, NM(154), SITE(122716), t196488, uint32_t(2)); }); });
(void)({ const Value t196489 = P14_79350; ({ const Value t196490[] = {Q_79358, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t196489, NM(192), SITE(122717), t196490, uint32_t(4)); }); });
(void)({ const Value t196491 = P14_79350; ({ const Value t196492[] = {Q_79358, Value(0.4), TX(1408), Value(0.9)}; invoke(t196491, NM(156), SITE(122718), t196492, uint32_t(4)); }); });
for (Walk t196493(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t196493.next();) { const Value t196494 = listOf(t196493.now()); Value x_79363 = element(t196494, 0.0); Value y_79364 = element(t196494, 1.0);
(void)({ const Value t196495 = P14_79350; ({ const Value t196496[] = {x_79363, y_79364, Value(4.7), Value(4.7), Value(false)}; invoke(t196495, NM(709), SITE(122719), t196496, uint32_t(5)); }); });
}
(void)({ const Value t196497 = P14_79350; ({ const Value t196498[] = {TX(11824), Value(0.4), TX(2299), Value(0.26)}; invoke(t196497, NM(1709), SITE(122720), t196498, uint32_t(4)); }); });
return undefined;
}
// function 117785
Value w13458(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79481 = c.fn->held_()[0];   
Value f3_79483 = ({ const Value t197734[] = {TX(12072)}; call(G.shut_3318, undefined, t197734, uint32_t(1)); });
(void)({ const Value t197735 = P14_79481; ({ const Value t197736[] = {f3_79483}; invoke(t197735, NM(169), SITE(123155), t197736, uint32_t(1)); }); });
(void)({ const Value t197737 = P14_79481; ({ const Value t197738[] = {f3_79483, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t197737, NM(1710), SITE(123156), t197738, uint32_t(4)); }); });
return undefined;
}
// bonnet 118555
Value w13481(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79649 = c[0]; 
Value d_79650 = ({ const Value t199246[] = {TX(12348)}; call(G.shut_3318, undefined, t199246, uint32_t(1)); });
(void)({ const Value t199247 = P14_79649; ({ const Value t199248[] = {d_79650}; invoke(t199247, NM(154), SITE(123655), t199248, uint32_t(1)); }); });
(void)({ const Value t199249 = P14_79649; ({ const Value t199250[] = {d_79650, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t199249, NM(192), SITE(123656), t199250, uint32_t(4)); }); });
(void)({ const Value t199251 = P14_79649; ({ const Value t199252[] = {({ const Value t199253[] = {TX(12349)}; call(G.run4_3319, undefined, t199253, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t199251, NM(156), SITE(123657), t199252, uint32_t(4)); }); });
(void)({ const Value t199254 = P14_79649; ({ const Value t199255[] = {({ const Value t199256[] = {TX(12350)}; call(G.run4_3319, undefined, t199256, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t199254, NM(156), SITE(123658), t199255, uint32_t(4)); }); });
return undefined;
}
// screws 118621
Value w13485(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79664 = c[0]; Value l_79665 = c[1]; Value t199363 = c[2]; if (t199363.undef()) t199363 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_79666 = t199363; 
for (Walk t199364(l_79665); t199364.next();) { const Value t199365 = listOf(t199364.now()); Value x_79667 = element(t199365, 0.0); Value y_79668 = element(t199365, 1.0);
(void)({ const Value t199366 = P14_79664; ({ const Value t199367[] = {({ const Value t199368[] = {x_79667, y_79668, Value(0.45)}; call(G.ov2_3320, undefined, t199368, uint32_t(3)); }), c2_79666}; invoke(t199366, NM(154), SITE(123694), t199367, uint32_t(2)); }); });
}
return undefined;
}
// from2 119873
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value n3_80257 = c[0]; 
(void)(G.ids_3502 = n3_80257);
return undefined;
}
// hear 120093
Value w13612(const Call& c) { (void)c;     Value k_80340 = c[0]; Value n3_80341 = c[1]; Value q2_80342 = c[2]; Value up6_80343 = c[3]; 
Box* on13_80344 = box(Value(false));
(void)({ const Value t201738 = Value(function(w13613, "", 1, {n3_80341, Value(reinterpret_cast<uint64_t>(on13_80344), 0), up6_80343, q2_80342}, 2)); set(k_80340, NM(3011), t201738, SITE(124609)); t201738; });
return undefined;
}
// function 122852
Value w13885(const Call& c) { Globals& G = *now_; (void)c;   const Value p_81937 = c.fn->held_()[0]; const Value x_81939 = c.fn->held_()[1]; const Value y_81940 = c.fn->held_()[2]; const Value gap3_81944 = c.fn->held_()[3]; const Value dim6_81943 = c.fn->held_()[4]; const Value w_81941 = c.fn->held_()[5]; const Value col_81942 = c.fn->held_()[6];  const Value t206012 = listOf(c[0]); Value k_81945 = element(t206012, 0.0); Value f3_81946 = element(t206012, 1.0); Value hot3_81947 = element(t206012, 2.0); Value i_81948 = c[1]; 
(void)({ const Value t206013 = p_81937; ({ const Value t206014[] = {k_81945, add(x_81939, Value(0.9)), add(y_81940, Value((num(i_81948) * num(gap3_81944)))), Value(1.6), (truthy(hot3_81947) ? TX(12664) : dim6_81943)}; invoke(t206013, NM(1465), SITE(128397), t206014, uint32_t(5)); }); });
(void)({ const Value t206015[] = {p_81937, add(x_81939, Value(2.4)), Value((num(add(y_81940, Value((num(i_81948) * num(gap3_81944))))) - 0.3)), Value((num(w_81941) - 2.4)), Value(0.6), f3_81946, (truthy(hot3_81947) ? TX(12664) : col_81942)}; call(G.bar_3620, undefined, t206015, uint32_t(7)); });
return undefined;
}
// function 123120
Value w13907(const Call& c) { Globals& G = *now_; (void)c;   const Value p_82042 = c.fn->held_()[0];  const Value t206204 = listOf(c[0]); Value k_82054 = element(t206204, 0.0); Value f3_82055 = element(t206204, 1.0); Value hot3_82056 = element(t206204, 2.0); Value m3_82057 = element(t206204, 3.0); 
double x_82058 = (num(m3_82057) * 13.6);
(void)({ const Value t206205 = p_82042; ({ const Value t206206[] = {k_82054, Value(x_82058), Value(6.6), Value(1.5), (truthy(hot3_82056) ? TX(12664) : TX(2432))}; invoke(t206205, NM(1465), SITE(128560), t206206, uint32_t(5)); }); });
(void)({ const Value t206207 = p_82042; ({ const Value t206208[] = {Value((x_82058 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2519)}; invoke(t206207, NM(227), SITE(128561), t206208, uint32_t(5)); }); });
(void)({ const Value t206209 = p_82042; ({ const Value t206210[] = {Value((x_82058 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t206211[] = {f3_82055}; call(G.clamp11_3597, undefined, t206211, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t206212[] = {f3_82055}; call(G.clamp11_3597, undefined, t206212, uint32_t(1)); })))), (truthy(hot3_82056) ? TX(12664) : TX(3466))}; invoke(t206209, NM(227), SITE(128562), t206210, uint32_t(5)); }); });
return undefined;
}
// reach3 123250
Value w13916(const Call& c) { Globals& G = *now_; (void)c;     Value i_82083 = c[0]; 
Value l_82084 = ({ const Value t206263 = ({ const Value t206262[] = {i_82083}; call(G.norm2_3628, undefined, t206262, uint32_t(1)); }); ({ const Value t206264[] = {Value(function(w13917, "", 1, {}, 2))}; invoke(t206263, NM(4), SITE(128601), t206264, uint32_t(1)); }); });
return (truthy(lengthOf(l_82084, SITE(128608))) ? listed({({ const Value t206265 = global(NM(39), SITE(128602)); ({ Arr* t206266 = array(1); spread(t206266, ({ const Value t206267 = l_82084; ({ const Value t206268[] = {Value(function(w13919, "", 1, {}, 2))}; invoke(t206267, NM(41), SITE(128603), t206268, uint32_t(1)); }); })); const Value t206266r = invoke(t206265, NM(251), SITE(128604), t206266->a, uint32_t(t206266->n)); keep(t206266); t206266r; }); }), ({ const Value t206269 = global(NM(39), SITE(128605)); ({ Arr* t206270 = array(1); spread(t206270, ({ const Value t206271 = l_82084; ({ const Value t206272[] = {Value(function(w13920, "", 1, {}, 2))}; invoke(t206271, NM(41), SITE(128606), t206272, uint32_t(1)); }); })); const Value t206270r = invoke(t206269, NM(252), SITE(128607), t206270->a, uint32_t(t206270->n)); keep(t206270); t206270r; }); })}) : null);
}
// paint 123362
Value w13937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82159 = c[0]; const Value t206411 = c[1]; needObject(t206411); Value tone3_82160 = get(t206411, NM(248), SITE(128755)); Value t206412 = get(t206411, NM(280), SITE(128756)); if (t206412.undef()) t206412 = Value(0.0); Value glow3_82161 = t206412; Value t206413 = get(t206411, NM(171), SITE(128757)); if (t206413.undef()) t206413 = Value(1.0); Value on13_82162 = t206413; Value kc_82163 = get(t206411, NM(3120), SITE(128758)); Value k_82164 = get(t206411, NM(107), SITE(128759)); Value hid_82165 = get(t206411, NM(1645), SITE(128760)); 
Value p_82166 = get(self, NM(571), SITE(128761));
(void)({ const Value t206414 = x_82159; set(p_82166, NM(0), t206414, SITE(128762)); t206414; });
(void)({ const Value t206415 = k_82164; set(p_82166, NM(107), t206415, SITE(128763)); t206415; });
(void)({ const Value t206416 = kc_82163; set(p_82166, NM(3120), t206416, SITE(128764)); t206416; });
(void)({ const Value t206417 = self; invoke(t206417, NM(830), SITE(128765), nullptr, uint32_t(0)); });
Value ink_82168 = Value(function(w13940, "ink", 3, {tone3_82160, glow3_82161}, 2));
(void)({ const Value t206418 = Value(array()); set(self, NM(1203), t206418, SITE(128766)); t206418; });
for (Walk t206419(get(self, NM(190), SITE(128767))); t206419.next();) { Value c2_82178 = t206419.now();
{
if (truthy(({ Value t206421; t206421 = ({ const Value t206422 = hid_82165; if (t206422.none()) goto L206420; ({ const Value t206423[] = {c2_82178}; call(t206422, undefined, t206423, uint32_t(1)); }); }); L206420: t206421; }))) {
continue;
}
if (truthy(get(c2_82178, NM(513), SITE(128768)))) {
{
(void)({ const Value t206427 = listed({f13940(({ const Value t206424 = get(c2_82178, NM(820), SITE(128769)); truthy(t206424) ? t206424 : TX(196); }), undefined, undefined, tone3_82160, glow3_82161), ({ Value t206426 = ({ const Value t206425 = get(c2_82178, NM(1467), SITE(128770)); truthy(t206425) ? t206425 : TX(196); }); f13940(t206426, get(c2_82178, NM(1467), SITE(128771)), undefined, tone3_82160, glow3_82161); })}); set(c2_82178, NM(1189), t206427, SITE(128772)); t206427; });
continue;
}
}
const Value t206428 = c2_82178; needObject(t206428); Value X_82179 = get(t206428, NM(0), SITE(128773)); Value Y_82180 = get(t206428, NM(198), SITE(128774)); Value r_82181 = get(t206428, NM(97), SITE(128775)); Value I2_82182 = ({ const Value t206430 = ({ Value t206429 = get(c2_82178, NM(196), SITE(128776)); f13940(t206429, get(c2_82178, NM(86), SITE(128777)), undefined, tone3_82160, glow3_82161); }); set(c2_82178, NM(2428), t206430, SITE(128778)); t206430; }); Value N8_82183 = ({ const Value t206431 = get(c2_82178, NM(86), SITE(128779)); truthy(t206431) ? t206431 : (truthy(get(c2_82178, NM(3123), SITE(128781))) ? null : get(c2_82178, NM(196), SITE(128780))); }); Value F6_82184 = get(c2_82178, NM(3123), SITE(128782));
(void)({ const Value t206435 = listed({({ Value t206433 = get(c2_82178, NM(3124), SITE(128783)); f13940(t206433, (truthy(glow3_82161) ? ({ const Value t206432 = get(c2_82178, NM(3125), SITE(128784)); truthy(t206432) ? t206432 : get(c2_82178, NM(3124), SITE(128785)); }) : null), undefined, tone3_82160, glow3_82161); }), f13940((truthy(({ const Value t206434 = get(c2_82178, NM(3123), SITE(128786)); truthy(t206434) ? t206434 : Value(equal(get(c2_82178, NM(3124), SITE(128787)), TX(5033))); })) ? TX(231) : TX(3832)), undefined, undefined, tone3_82160, glow3_82161), I2_82182}); set(c2_82178, NM(1189), t206435, SITE(128788)); t206435; });
Value face4_82185 = Value(function(w13941, "face4", 2, {x_82159, X_82179, Y_82180, r_82181, ink_82168, F6_82184, tone3_82160, glow3_82161}, 2));
if (equal(get(c2_82178, NM(107), SITE(128789)), TX(12706))) {
{
if (!equal(get(c2_82178, NM(1467), SITE(128790)), Value(0.0))) {
{
(void)({ const Value t206436 = p_82166; ({ const Value t206437[] = {Value((num(X_82179) - (num(get(c2_82178, NM(32), SITE(128791))) / 2.0))), Value((num(Y_82180) - (num(get(c2_82178, NM(155), SITE(128792))) / 2.0))), get(c2_82178, NM(32), SITE(128793)), get(c2_82178, NM(155), SITE(128794)), Value(0.5), (truthy(get(c2_82178, NM(1467), SITE(128799))) ? (truthy(on13_82162) ? ({ Value t206439 = get(c2_82178, NM(1467), SITE(128795)); f13940(t206439, ({ const Value t206438 = get(c2_82178, NM(3126), SITE(128796)); truthy(t206438) ? t206438 : get(c2_82178, NM(1467), SITE(128797)); }), undefined, tone3_82160, glow3_82161); }) : f13940(get(c2_82178, NM(820), SITE(128798)), undefined, undefined, tone3_82160, glow3_82161)) : f13940(TX(5466), undefined, undefined, tone3_82160, glow3_82161))}; invoke(t206436, NM(204), SITE(128800), t206437, uint32_t(6)); }); });
(void)({ Value t206441 = get(p_82166, NM(0), SITE(128801)); ({ const Value t206440 = f13940(TX(12708), undefined, undefined, tone3_82160, glow3_82161); set(t206441, NM(131), t206440, SITE(128802)); t206440; }); });
(void)({ const double t206442 = 0.15; set(get(p_82166, NM(0), SITE(128803)), NM(135), Value(t206442), SITE(128804)); t206442; });
(void)({ const Value t206443 = get(p_82166, NM(0), SITE(128805)); invoke(t206443, NM(136), SITE(128806), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_82178, NM(107), SITE(128807)), TX(12707))) {
{
(void)({ const Value t206444 = self; ({ const Value t206445[] = {p_82166, c2_82178, ink_82168, on13_82162}; invoke(t206444, NM(2463), SITE(128808), t206445, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_82178, NM(204), SITE(128809)))) {
{
(void)({ const Value t206446 = p_82166; ({ const Value t206447[] = {Value((num(X_82179) - (num(element(get(c2_82178, NM(204), SITE(128810)), 0.0)) / 2.0))), Value((num(Y_82180) - (num(element(get(c2_82178, NM(204), SITE(128811)), 1.0)) / 2.0))), element(get(c2_82178, NM(204), SITE(128812)), 0.0), element(get(c2_82178, NM(204), SITE(128813)), 1.0), Value(0.5), ({ Value t206451 = element(get(c2_82178, NM(99), SITE(128814)), 1.0); f13940(t206451, ({ Value t206449; t206449 = ({ const Value t206450 = F6_82184; if (t206450.none()) goto L206448; element(t206450, 1.0); }); L206448: t206449; }), undefined, tone3_82160, glow3_82161); })}; invoke(t206446, NM(204), SITE(128815), t206447, uint32_t(6)); }); });
(void)({ const Value t206452 = f13940(TX(5174), undefined, undefined, tone3_82160, glow3_82161); set(x_82159, NM(131), t206452, SITE(128816)); t206452; });
(void)({ const double t206453 = 0.15; set(x_82159, NM(135), Value(t206453), SITE(128817)); t206453; });
(void)({ const Value t206454 = x_82159; invoke(t206454, NM(136), SITE(128818), nullptr, uint32_t(0)); });
(void)({ const Value t206455 = x_82159; invoke(t206455, NM(54), SITE(128819), nullptr, uint32_t(0)); });
(void)({ const Value t206456 = p_82166; ({ const Value t206457[] = {listed({Value((num(X_82179) - (num(element(get(c2_82178, NM(204), SITE(128820)), 0.0)) / 2.0))), Value((num(Y_82180) - (num(element(get(c2_82178, NM(204), SITE(128821)), 1.0)) / 2.0))), add(X_82179, Value((num(element(get(c2_82178, NM(204), SITE(128822)), 0.0)) / 2.0))), Value((num(Y_82180) - (num(element(get(c2_82178, NM(204), SITE(128823)), 1.0)) / 2.0))), add(X_82179, Value((num(element(get(c2_82178, NM(204), SITE(128824)), 0.0)) / 2.0))), add(Y_82180, Value((num(element(get(c2_82178, NM(204), SITE(128825)), 1.0)) / 2.0))), Value((num(X_82179) - (num(element(get(c2_82178, NM(204), SITE(128826)), 0.0)) / 2.0))), add(Y_82180, Value((num(element(get(c2_82178, NM(204), SITE(128827)), 1.0)) / 2.0)))})}; invoke(t206456, NM(202), SITE(128828), t206457, uint32_t(1)); }); });
(void)({ const Value t206458 = x_82159; invoke(t206458, NM(254), SITE(128829), nullptr, uint32_t(0)); });
(void)({ const Value t206459 = self; ({ const Value t206460[] = {p_82166, c2_82178, ink_82168}; invoke(t206459, NM(128), SITE(128830), t206460, uint32_t(3)); }); });
(void)({ const Value t206461 = x_82159; invoke(t206461, NM(61), SITE(128831), nullptr, uint32_t(0)); });
if (((num(kc_82163) * num(element(get(c2_82178, NM(204), SITE(128832)), 1.0))) > 15.0)) {
(void)({ const Value t206462 = self; ({ const Value t206463[] = {p_82166, c2_82178, ink_82168}; invoke(t206462, NM(3127), SITE(128833), t206463, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_82178, NM(240), SITE(128834))) && !truthy(get(c2_82178, NM(1172), SITE(128835))))) {
{
if (equal(get(c2_82178, NM(182), SITE(128836)), TX(1407))) {
{
Value g_82189 = ({ const Value t206464 = x_82159; ({ const Value t206465[] = {Value((num(X_82179) - (num(r_82181) * 0.6))), Value((num(Y_82180) - num(r_82181))), add(X_82179, Value((num(r_82181) * 0.6))), add(Y_82180, r_82181)}; invoke(t206464, NM(225), SITE(128837), t206465, uint32_t(4)); }); });
(void)({ const Value t206466 = listed({listed({Value(0.0), TX(12709)}), listed({Value(0.24), TX(5117)}), listed({Value(0.45), TX(5183)}), listed({Value(0.6), TX(5589)}), listed({Value(0.8), TX(12710)}), listed({Value(1.0), TX(12711)})}); ({ const Value t206467[] = {Value(function(w13942, "", 1, {g_82189, ink_82168, tone3_82160, glow3_82161}, 2))}; invoke(t206466, NM(12), SITE(128838), t206467, uint32_t(1)); }); });
(void)({ const Value t206468 = p_82166; ({ const Value t206469[] = {X_82179, Y_82180, Value((num(r_82181) * 1.12)), g_82189}; invoke(t206468, NM(207), SITE(128839), t206469, uint32_t(4)); }); });
(void)({ const Value t206470 = p_82166; ({ const Value t206471[] = {X_82179, Y_82180, Value((num(r_82181) * 1.02)), f13940(TX(4804), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206470, NM(207), SITE(128840), t206471, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_82178, NM(182), SITE(128841)), TX(2317)) || equal(get(c2_82178, NM(182), SITE(128842)), TX(6737)))) {
{
Value g_82192 = ({ const Value t206472 = x_82159; ({ const Value t206473[] = {X_82179, Value((num(Y_82180) - num(r_82181))), X_82179, add(Y_82180, r_82181)}; invoke(t206472, NM(225), SITE(128843), t206473, uint32_t(4)); }); });
(void)({ const Value t206474 = listed({listed({Value(0.0), TX(12712)}), listed({Value(0.5), TX(4784)}), listed({Value(1.0), TX(12713)})}); ({ const Value t206475[] = {Value(function(w13943, "", 1, {g_82192, ink_82168, tone3_82160, glow3_82161}, 2))}; invoke(t206474, NM(12), SITE(128844), t206475, uint32_t(1)); }); });
(void)({ const Value t206476 = p_82166; ({ const Value t206477[] = {X_82179, Y_82180, Value((num(r_82181) * (equal(get(c2_82178, NM(182), SITE(128845)), TX(6737)) ? 1.045 : 1.07))), g_82192}; invoke(t206476, NM(207), SITE(128846), t206477, uint32_t(4)); }); });
(void)({ const Value t206478 = p_82166; ({ const Value t206479[] = {X_82179, Y_82180, Value((num(r_82181) * 0.995)), f13940(TX(4787), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206478, NM(207), SITE(128847), t206479, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_82178, NM(182), SITE(128848)), TX(1408))) {
{
(void)({ const Value t206480 = p_82166; ({ const Value t206481[] = {X_82179, Y_82180, Value((num(r_82181) * 1.06)), f13940(TX(4787), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206480, NM(207), SITE(128849), t206481, uint32_t(4)); }); });
(void)({ const Value t206482 = p_82166; ({ const Value t206483[] = {X_82179, Y_82180, Value((num(r_82181) * 1.045)), Value((num(r_82181) * 0.025)), f13940(TX(4981), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206482, NM(306), SITE(128850), t206483, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_82178, NM(182), SITE(128851)), TX(12714))) {
{
(void)({ const Value t206484 = p_82166; ({ const Value t206485[] = {X_82179, Y_82180, Value((num(r_82181) * 1.05)), f13940(TX(4787), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206484, NM(207), SITE(128852), t206485, uint32_t(4)); }); });
(void)({ const Value t206486 = p_82166; ({ const Value t206487[] = {X_82179, Y_82180, Value((num(r_82181) * 1.03)), Value(({ double t206488 = (num(r_82181) * 0.03); Jmax(t206488, (0.8 / num(kc_82163))); })), f13940(TX(12715), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206486, NM(306), SITE(128853), t206487, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t206489 = p_82166; ({ const Value t206490[] = {X_82179, Y_82180, r_82181, ({ Arr* t206491 = array(1); spread(t206491, get(c2_82178, NM(99), SITE(128854))); const Value t206491r = call(face4_82185, undefined, t206491->a, uint32_t(t206491->n)); keep(t206491); t206491r; })}; invoke(t206489, NM(207), SITE(128855), t206490, uint32_t(4)); }); });
if (equal(get(c2_82178, NM(182), SITE(128856)), TX(494))) {
(void)({ const Value t206492 = p_82166; ({ const Value t206493[] = {X_82179, Y_82180, r_82181, Value(Jmax(0.14, (0.7 / num(kc_82163)))), f13940(TX(12716), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206492, NM(306), SITE(128857), t206493, uint32_t(5)); }); });
}
if (truthy(get(c2_82178, NM(314), SITE(128858)))) {
{
(void)({ const Value t206494 = x_82159; invoke(t206494, NM(54), SITE(128859), nullptr, uint32_t(0)); });
(void)({ const Value t206495 = x_82159; invoke(t206495, NM(132), SITE(128860), nullptr, uint32_t(0)); });
(void)({ const Value t206496 = x_82159; ({ const Value t206497[] = {X_82179, Y_82180, Value((num(r_82181) * 0.97)), Value(0.0), Value(G.TAU55_3596)}; invoke(t206496, NM(146), SITE(128861), t206497, uint32_t(5)); }); });
(void)({ const Value t206498 = x_82159; invoke(t206498, NM(254), SITE(128862), nullptr, uint32_t(0)); });
(void)({ const Value t206499 = p_82166; ({ const Value t206500[] = {Value((num(X_82179) - num(r_82181))), add(Y_82180, Value((num(r_82181) * 0.25))), Value((2.0 * num(r_82181))), r_82181, f13940(get(c2_82178, NM(314), SITE(128863)), undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206499, NM(227), SITE(128864), t206500, uint32_t(5)); }); });
(void)({ const Value t206501 = x_82159; invoke(t206501, NM(61), SITE(128865), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_82178, NM(107), SITE(128866)), TX(12669))) {
{
{ double i_82196 = 0.0;
for (; (i_82196 < 12.0); (i_82196 = (i_82196 + 1.0))) {
{
double a2_82197 = (({ double t206503 = i_82196; (t206503 * G.TAU55_3596); }) / 12.0); double C3_82198 = std::cos(a2_82197); double s2_82199 = std::sin(a2_82197); double w_82200 = ({ double t206504 = (num(r_82181) * (truthy(Jmod(i_82196, 3.0)) ? 0.035 : 0.06)); Jmax(t206504, (0.7 / num(kc_82163))); });
(void)({ const Value t206505 = p_82166; ({ const Value t206506[] = {I2_82182, Value(w_82200), add(X_82179, Value(((C3_82198 * num(r_82181)) * 0.92))), add(Y_82180, Value(((s2_82199 * num(r_82181)) * 0.92))), add(X_82179, Value(({ double t206507 = (C3_82198 * num(r_82181)); (t206507 * (truthy(Jmod(i_82196, 3.0)) ? 0.8 : 0.72)); }))), add(Y_82180, Value(({ double t206508 = (s2_82199 * num(r_82181)); (t206508 * (truthy(Jmod(i_82196, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t206505, NM(195), SITE(128867), t206506, uint32_t(6)); }); });
}
} }
double h4_82195 = (5.2 / num(kc_82163));
if ((h4_82195 < (num(r_82181) * 0.34))) {
for (Walk t206509(listed({listed({TX(12717), Value((-90.0))}), listed({TX(7004), Value(0.0)}), listed({TX(4771), Value(90.0)}), listed({TX(36), Value(180.0)})})); t206509.next();) { const Value t206510 = listOf(t206509.now()); Value s2_82201 = element(t206510, 0.0); Value a2_82202 = element(t206510, 1.0);
(void)({ const Value t206511 = self; ({ const Value t206512[] = {p_82166, s2_82201, add(X_82179, Value(({ double t206513 = std::cos(((num(a2_82202) * M_PI) / 180.0)); (t206513 * ((num(r_82181) * 0.7) - (h4_82195 * 0.55))); }))), add(Y_82180, Value(({ double t206514 = std::sin(((num(a2_82202) * M_PI) / 180.0)); (t206514 * ((num(r_82181) * 0.7) - (h4_82195 * 0.55))); }))), Value(h4_82195), I2_82182, get(c2_82178, NM(92), SITE(128868))}; invoke(t206511, NM(3128), SITE(128869), t206512, uint32_t(7)); }); });
}
}
(void)({ const Value t206515 = self; ({ const Value t206516[] = {x_82159, c2_82178}; invoke(t206515, NM(424), SITE(128870), t206516, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_82178, NM(107), SITE(128871)), TX(790))) {
continue;
}
if (truthy(get(c2_82178, NM(1852), SITE(128872)))) {
(void)({ const Value t206517 = self; ({ const Value t206518[] = {p_82166, c2_82178, ink_82168, on13_82162}; invoke(t206517, NM(1921), SITE(128873), t206518, uint32_t(4)); }); });
} else {
{
(void)({ const Value t206519 = self; ({ const Value t206520[] = {p_82166, c2_82178, ink_82168}; invoke(t206519, NM(128), SITE(128874), t206520, uint32_t(3)); }); });
(void)({ const Value t206521 = self; ({ const Value t206522[] = {p_82166, c2_82178, ink_82168}; invoke(t206521, NM(3127), SITE(128875), t206522, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_82178, NM(240), SITE(128876))) && !truthy(get(c2_82178, NM(1172), SITE(128877)))) && !equal(get(c2_82178, NM(182), SITE(128878)), TX(494)))) {
(void)({ const Value t206523 = self; ({ const Value t206524[] = {x_82159, c2_82178}; invoke(t206523, NM(424), SITE(128879), t206524, uint32_t(2)); }); });
}
}
}
return undefined;
}
// at11 123510
Value w13949(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_82214 = c.fn->held_()[0]; Box* h4_82236 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_82226 = num(c.fn->held_()[2]); const Value r_82219 = c.fn->held_()[3]; const Value X_82217 = c.fn->held_()[4]; const Value Y_82218 = c.fn->held_()[5]; const Value far6_82239 = c.fn->held_()[6];  Value v_82261 = c[0]; 
Value s2_82262 = Value(toStr(Value(Jround((num(v_82261) / num(get(c2_82214, NM(2441), SITE(129014)))))))); Value a2_82263 = ({ const Value t206692 = self; ({ const Value t206693[] = {c2_82214, v_82261}; invoke(t206692, NM(3129), SITE(129015), t206693, uint32_t(2)); }); }); double C3_82264 = std::cos(num(a2_82263)); double q2_82265 = std::sin(num(a2_82263)); double wd_82266 = f13948(s2_82262, far6_82239, c2_82214, h4_82236); double ext_82267 = Jmin(((wd_82266 / 2.0) / Jmax(0.001, std::fabs(C3_82264))), ((num(h4_82236->v) / 2.0) / Jmax(0.001, std::fabs(q2_82265)))); double R3_82268 = ({ double t206695 = (ro_82226 - (num(r_82219) * 0.165)); (t206695 - num(({ const Value t206694[] = {Value(ext_82267), Value((Jhypot(wd_82266, num(h4_82236->v)) / 2.0)), Value(0.35)}; call(G.mix8_3598, undefined, t206694, uint32_t(3)); }))); });
return listed({s2_82262, add(X_82217, Value((C3_82264 * R3_82268))), add(Y_82218, Value((q2_82265 * R3_82268))), Value(wd_82266), v_82261});
}
// needle 123645
Value w13960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82367 = c[0]; Value c2_82368 = c[1]; Value col_82369 = c[2]; Value a2_82370 = c[3]; 
Value x_82371 = get(p_82367, NM(0), SITE(129196)); Value r_82372 = get(c2_82368, NM(97), SITE(129197)); Value X_82373 = ({ Value t206889 = get(c2_82368, NM(0), SITE(129198)); add(t206889, element(get(c2_82368, NM(820), SITE(129199)), 0.0)); }); Value Y_82374 = ({ Value t206890 = get(c2_82368, NM(198), SITE(129200)); add(t206890, element(get(c2_82368, NM(820), SITE(129201)), 1.0)); }); double L2_82375 = (truthy(get(c2_82368, NM(1852), SITE(129204))) ? (num(r_82372) * (equal(get(c2_82368, NM(3139), SITE(129202)), TX(915)) ? 0.84 : 0.87)) : (num(r_82372) * num(({ const Value t206891 = get(c2_82368, NM(3135), SITE(129203)); truthy(t206891) ? t206891 : Value(0.74); })))); double T4_82376 = (equal(get(c2_82368, NM(1043), SITE(129205)), Value(0.0)) ? 0.0 : (num(r_82372) * 0.1)); double w_82377 = ({ double t206892 = (truthy(get(c2_82368, NM(1852), SITE(129207))) ? (num(r_82372) * (equal(get(c2_82368, NM(3139), SITE(129206)), TX(915)) ? 0.036 : 0.062)) : (num(r_82372) * 0.085)); Jmax(t206892, (1.2 / num(get(p_82367, NM(3120), SITE(129208))))); }); double h4_82378 = (w_82377 / 2.0);
(void)({ const Value t206893 = x_82371; invoke(t206893, NM(54), SITE(129209), nullptr, uint32_t(0)); });
(void)({ const Value t206894 = x_82371; ({ const Value t206895[] = {X_82373, Y_82374}; invoke(t206894, NM(153), SITE(129210), t206895, uint32_t(2)); }); });
(void)({ const Value t206896 = x_82371; ({ const Value t206897[] = {a2_82370}; invoke(t206896, NM(526), SITE(129211), t206897, uint32_t(1)); }); });
(void)({ const Value t206898 = x_82371; invoke(t206898, NM(132), SITE(129212), nullptr, uint32_t(0)); });
if (equal(get(c2_82368, NM(3139), SITE(129213)), TX(915))) {
(void)({ const Value t206899 = x_82371; ({ const Value t206900[] = {Value((-T4_82376)), Value((-h4_82378)), Value((L2_82375 + T4_82376)), Value(w_82377)}; invoke(t206899, NM(227), SITE(129214), t206900, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t206901 = equal(get(c2_82368, NM(3139), SITE(129215)), TX(4873)); !t206901 ? Value(t206901) : get(c2_82368, NM(1852), SITE(129216)); }))) {
{
(void)({ const Value t206902 = x_82371; ({ const Value t206903[] = {Value((-T4_82376)), Value((-h4_82378))}; invoke(t206902, NM(139), SITE(129217), t206903, uint32_t(2)); }); });
(void)({ const Value t206904 = x_82371; ({ const Value t206905[] = {Value((L2_82375 * 0.58)), Value(((-h4_82378) * 0.45))}; invoke(t206904, NM(138), SITE(129218), t206905, uint32_t(2)); }); });
(void)({ const Value t206906 = x_82371; ({ const Value t206907[] = {Value((L2_82375 * 0.68)), Value(((-h4_82378) * 1.5))}; invoke(t206906, NM(138), SITE(129219), t206907, uint32_t(2)); }); });
(void)({ const Value t206908 = x_82371; ({ const Value t206909[] = {Value(L2_82375), Value(0.0)}; invoke(t206908, NM(138), SITE(129220), t206909, uint32_t(2)); }); });
(void)({ const Value t206910 = x_82371; ({ const Value t206911[] = {Value((L2_82375 * 0.68)), Value((h4_82378 * 1.5))}; invoke(t206910, NM(138), SITE(129221), t206911, uint32_t(2)); }); });
(void)({ const Value t206912 = x_82371; ({ const Value t206913[] = {Value((L2_82375 * 0.58)), Value((h4_82378 * 0.45))}; invoke(t206912, NM(138), SITE(129222), t206913, uint32_t(2)); }); });
(void)({ const Value t206914 = x_82371; ({ const Value t206915[] = {Value((-T4_82376)), Value(h4_82378)}; invoke(t206914, NM(138), SITE(129223), t206915, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t206916 = x_82371; ({ const Value t206917[] = {Value((-T4_82376)), Value((-h4_82378))}; invoke(t206916, NM(139), SITE(129224), t206917, uint32_t(2)); }); });
(void)({ const Value t206918 = x_82371; ({ const Value t206919[] = {Value(L2_82375), Value(((-h4_82378) * 0.42))}; invoke(t206918, NM(138), SITE(129225), t206919, uint32_t(2)); }); });
(void)({ const Value t206920 = x_82371; ({ const Value t206921[] = {Value(L2_82375), Value((h4_82378 * 0.42))}; invoke(t206920, NM(138), SITE(129226), t206921, uint32_t(2)); }); });
(void)({ const Value t206922 = x_82371; ({ const Value t206923[] = {Value((-T4_82376)), Value(h4_82378)}; invoke(t206922, NM(138), SITE(129227), t206923, uint32_t(2)); }); });
}
}
}
(void)({ const Value t206924 = x_82371; invoke(t206924, NM(137), SITE(129228), nullptr, uint32_t(0)); });
(void)({ const Value t206925 = col_82369; set(x_82371, NM(49), t206925, SITE(129229)); t206925; });
(void)({ const Value t206926 = x_82371; invoke(t206926, NM(134), SITE(129230), nullptr, uint32_t(0)); });
(void)({ const Value t206927 = x_82371; invoke(t206927, NM(61), SITE(129231), nullptr, uint32_t(0)); });
return undefined;
}
// after 124650
Value w14060(const Call& c) { (void)c;     Value D9_82784 = c[0]; Value P14_82785 = c[1]; Value far6_82786 = c[2]; 
if (truthy(get(D9_82784, NM(240), SITE(130014)))) {
return undefined;
}
double m3_82787 = (truthy(far6_82786) ? 28.0 : 0.0); Value F6_82788 = ({ const Value t208313 = D9_82784; ({ const Value t208314[] = {({ const Value t208315 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t208316[] = {Value(function(w14061, "", 1, {Value(m3_82787)}, 2))}; invoke(t208315, NM(41), SITE(130015), t208316, uint32_t(1)); }); })}; invoke(t208313, NM(571), SITE(130016), t208314, uint32_t(1)); }); });
(void)({ const Value t208317 = P14_82785; ({ const Value t208318[] = {F6_82788, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208317, NM(154), SITE(130017), t208318, uint32_t(2)); }); });
(void)({ const Value t208319 = P14_82785; ({ const Value t208320[] = {F6_82788, Value((num(get(D9_82784, NM(81), SITE(130018))) * (42.0 + m3_82787))), Value((num(get(D9_82784, NM(81), SITE(130019))) * (62.0 + m3_82787))), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t208319, NM(1708), SITE(130020), t208320, uint32_t(4)); }); });
(void)({ const Value t208321 = P14_82785; ({ const Value t208322[] = {({ const Value t208323 = D9_82784; ({ const Value t208324[] = {listed({listed({Value((50.0 + m3_82787)), Value(46.0)}), listed({Value((45.0 + m3_82787)), Value(24.0)}), listed({Value((42.0 + m3_82787)), Value(6.0)}), listed({Value((42.0 + m3_82787)), Value((-8.0))}), listed({Value((46.0 + m3_82787)), Value((-16.0))})}), Value(false)}; invoke(t208323, NM(571), SITE(130021), t208324, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t208321, NM(156), SITE(130022), t208322, uint32_t(4)); }); });
for (Walk t208325(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t208325.next();) { const Value t208326 = listOf(t208325.now()); Value x_82793 = element(t208326, 0.0); Value y_82794 = element(t208326, 1.0);
(void)({ const Value t208327 = P14_82785; ({ const Value t208328[] = {({ const Value t208329 = D9_82784; ({ const Value t208330[] = {({ const Value t208333 = ({ const Value t208331 = D9_82784; ({ const Value t208332[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t208331, NM(40), SITE(130023), t208332, uint32_t(3)); }); }); ({ const Value t208334[] = {Value(function(w14062, "", 1, {x_82793, Value(m3_82787), y_82794}, 2))}; invoke(t208333, NM(41), SITE(130024), t208334, uint32_t(1)); }); })}; invoke(t208329, NM(571), SITE(130025), t208330, uint32_t(1)); }); }), TX(2336)}; invoke(t208327, NM(154), SITE(130026), t208328, uint32_t(2)); }); });
}
if (truthy(far6_82786)) {
return undefined;
}

(void)f14063(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P14_82785, D9_82784);
(void)f14063(listed({({ const Value t208335 = D9_82784; ({ const Value t208336[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t208335, NM(6), SITE(130027), t208336, uint32_t(3)); }); }), ({ const Value t208337 = D9_82784; ({ const Value t208338[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t208337, NM(6), SITE(130028), t208338, uint32_t(3)); }); })}), 3.4, P14_82785, D9_82784);
(void)f14063(listed({({ const Value t208339 = D9_82784; ({ const Value t208340[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t208339, NM(6), SITE(130029), t208340, uint32_t(3)); }); }), ({ const Value t208341 = D9_82784; ({ const Value t208342[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t208341, NM(6), SITE(130030), t208342, uint32_t(3)); }); })}), 3.2, P14_82785, D9_82784);
return undefined;
}
// speaker4 125162
Value w14094(const Call& c) { (void)c;     Value D9_82895 = c[0]; Value b_82896 = c[1]; Value h4_82897 = c[2]; Value r_82898 = c[3]; Value t208971 = c[4]; if (t208971.undef()) t208971 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82899 = t208971; 
(void)({ const Value t208972 = D9_82895; ({ const Value t208973[] = {({ const Value t208974 = D9_82895; ({ const Value t208975[] = {b_82896, h4_82897, r_82898}; invoke(t208974, NM(40), SITE(130327), t208975, uint32_t(3)); }); }), col_82899}; invoke(t208972, NM(154), SITE(130328), t208973, uint32_t(2)); }); });
(void)({ const Value t208976 = D9_82895; ({ const Value t208977[] = {({ const Value t208978 = D9_82895; ({ const Value t208979[] = {b_82896, h4_82897, r_82898}; invoke(t208978, NM(40), SITE(130329), t208979, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t208976, NM(306), SITE(130330), t208977, uint32_t(4)); }); });
(void)({ const Value t208980 = D9_82895; ({ const Value t208981[] = {({ const Value t208982 = D9_82895; ({ const Value t208983[] = {b_82896, h4_82897, Value((num(r_82898) * 0.72))}; invoke(t208982, NM(40), SITE(130331), t208983, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t208980, NM(306), SITE(130332), t208981, uint32_t(4)); }); });
return undefined;
}
// function 125677
Value w14141(const Call& c) { (void)c;     Value c2_83084 = c[0]; 
return get(c2_83084, NM(513), SITE(130853));
}
// Pen 126023
Value w14183(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen4_3708;
}
// hubclock 126053
Value w14213(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_3756;
}
// tins 126073
Value w14233(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_3755;
}
// function 126860
Value w14327(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83508 = c.fn->held_()[0]; const Value f3_83509 = c.fn->held_()[1]; const Value d_83510 = c.fn->held_()[2]; const Value w_83511 = c.fn->held_()[3];  Value p2_83523 = c[0]; 
return ({ const Value t210759[] = {p2_83523, s2_83508, f3_83509, d_83510, w_83511}; call(G.head4_3759, undefined, t210759, uint32_t(5)); });
}
// key3 128031
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value t_83989 = c[0]; Value x_83990 = c[1]; Value hip_83991 = c[2]; Value lean5_83992 = c[3]; Value nod_83993 = c[4]; Value L2_83994 = c[5]; Value R3_83995 = c[6]; Value l_83996 = c[7]; Value r_83997 = c[8]; Value face4_83998 = c[9]; Value t211825 = c[10]; if (t211825.undef()) t211825 = Value(1.0); Value layer_83999 = t211825; 
Value v_84000 = ({ const Value t211826[] = {Value(15.0)}; construct(global(NM(485), SITE(132113)), t211826, uint32_t(1)); }); Value a2_84001 = (truthy(({ const Value t211827 = global(NM(126), SITE(132114)); ({ const Value t211828[] = {l_83996}; invoke(t211827, NM(1505), SITE(132115), t211828, uint32_t(1)); }); })) ? l_83996 : element(G.SPOTS_3843, l_83996)); Value b_84002 = (truthy(({ const Value t211829 = global(NM(126), SITE(132116)); ({ const Value t211830[] = {r_83997}; invoke(t211829, NM(1505), SITE(132117), t211830, uint32_t(1)); }); })) ? r_83997 : element(G.SPOTS_3843, r_83997));
(void)({ const Value t211831 = v_84000; ({ const Value t211832[] = {listed({hip_83991, Value((num(lean5_83992) * G.D5_3805)), Value((num(nod_83993) * G.D5_3805)), element(L2_83994, 0.0), element(L2_83994, 1.0), Value(({ Value t211834 = ({ const Value t211833 = element(L2_83994, 2.0); truthy(t211833) ? t211833 : Value(0.0); }); (num(t211834) * G.D5_3805); })), element(R3_83995, 0.0), element(R3_83995, 1.0), Value(({ Value t211836 = ({ const Value t211835 = element(R3_83995, 2.0); truthy(t211835) ? t211835 : Value(0.0); }); (num(t211836) * G.D5_3805); })), element(a2_84001, 0.0), element(a2_84001, 1.0), element(b_84002, 0.0), element(b_84002, 1.0), x_83990, Value((num(face4_83998) * G.D5_3805))})}; invoke(t211831, NM(150), SITE(132118), t211832, uint32_t(1)); }); });
return made(SHAPE(1989), {t_83989, v_84000, layer_83999});
}
// flames 130112
Value w14582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84879 = c[0]; Value v_84880 = c[1]; 
(void)({ Value t214743 = ({ const Value t214736 = v_84880; ({ const Value t214737[] = {({ Value t214738 = get(self, NM(297), SITE(134602)); add(t214738, get(get(self, NM(99), SITE(134603)), NM(1805), SITE(134604))); })}; invoke(t214736, NM(76), SITE(134605), t214737, uint32_t(1)); }); }); double t214744 = ({ Value t214741 = get(v_84880, NM(33), SITE(134606)); (num(t214741) - ({ double t214740 = ({ double t214739 = (truthy(get(self, NM(2003), SITE(134609))) ? (0.55 - (0.3 * num(get(get(self, NM(2003), SITE(134607)), NM(2693), SITE(134608))))) : 0.62); (t214739 * num(get(get(self, NM(2927), SITE(134610)), NM(401), SITE(134611)))); }); (t214740 * num(get(v_84880, NM(107), SITE(134612)))); })); }); Value t214745 = get(v_84880, NM(107), SITE(134613)); Value t214746 = get(self, NM(1211), SITE(134614)); Value t214747 = get(self, NM(94), SITE(134615)); double t214748 = (num(get(self, NM(237), SITE(134616))) * 0.35); f3759(x_84879, t214743, t214744, t214745, t214746, t214747, t214748, 1.0, ({ const Value t214742 = get(self, NM(141), SITE(134617)); truthy(t214742) ? t214742 : Value(0.0); })); });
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
// function 133212
Value w14896(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L2_86189 = c.fn->held_()[0];  Value b_86192 = c[0]; 
(void)({ const Value t219031 = b_86192; set(L2_86189, NM(169), t219031, SITE(138895)); t219031; });
(void)({ const bool t219032 = false; set(L2_86189, NM(891), Value(t219032), SITE(138896)); t219032; });
if (!truthy(b_86192)) {
(void)({ const Value t219033 = add(get(self, NM(93), SITE(138897)), Value(60.0)); set(L2_86189, NM(1520), t219033, SITE(138898)); t219033; });
}
return undefined;
}
// function 133280
Value w14938(const Call& c) { Globals& G = *now_; (void)c;     Value e_86245 = c[0]; 
return Value(({ double t219355 = ({ Value t219352 = ({ const Value t219350[] = {e_86245, TX(7131)}; call(G.at9_3975, undefined, t219350, uint32_t(2)); }); (num(t219352) * num(({ Value t219351 = get(e_86245, NM(292), SITE(139058)); add(t219351, Value((0.5 * num(get(e_86245, NM(3415), SITE(139059)))))); }))); }); (t219355 * num(({ const Value t219353 = e_86245; ({ const Value t219354[] = {Value(95.0), Value(215.0)}; invoke(t219353, NM(368), SITE(139060), t219354, uint32_t(2)); }); }))); }));
}
// function 133355
Value w15008(const Call& c) { Globals& G = *now_; (void)c;     Value e_86315 = c[0]; 
return Value(({ Value t219805 = ({ const Value t219802[] = {e_86315, TX(1842), TX(162), TX(7431)}; call(G.at9_3975, undefined, t219802, uint32_t(4)); }); (num(t219805) * num(({ const Value t219803 = e_86315; ({ const Value t219804[] = {Value((-1.0)), Value(5.0)}; invoke(t219803, NM(350), SITE(139277), t219804, uint32_t(2)); }); }))); }));
}
// function 133377
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value e_86334 = c[0]; 
return Value(({ double t219952 = (({ double t219951 = (truthy(({ const Value t219949 = ({ const Value t219946 = e_86334; ({ const Value t219947[] = {TX(1708)}; invoke(t219946, NM(6), SITE(139345), t219947, uint32_t(1)); }); }); truthy(t219949) ? t219949 : ({ const Value t219948[] = {e_86334, TX(1764), TX(1765), TX(13489), TX(13490)}; call(G.at9_3975, undefined, t219948, uint32_t(5)); }); })) ? 1.0 : 0.0); (t219951 * num(({ const Value t219950[] = {e_86334, Value(1.8), Value(4.0)}; call(G.airy_3980, undefined, t219950, uint32_t(3)); }))); }) * 0.7); (t219952 * double(less(get(e_86334, NM(155), SITE(139346)), Value(2000.0), 0))); }));
}
// function 133382
Value w15032(const Call& c) { Globals& G = *now_; (void)c;     Value e_86339 = c[0]; 
return Value((({ Value t219992 = (equal(get(e_86339, NM(62), SITE(139362)), TX(11)) ? ({ const Value t219988 = e_86339; ({ const Value t219989[] = {TX(177), TX(1684)}; invoke(t219988, NM(6), SITE(139361), t219989, uint32_t(2)); }); }) : ({ const Value t219990[] = {e_86339, TX(7219), TX(13512), TX(13531)}; call(G.at9_3975, undefined, t219990, uint32_t(4)); })); (num(t219992) * num(({ const Value t219991[] = {e_86339, Value(3.0), Value(6.0)}; call(G.airy_3980, undefined, t219991, uint32_t(3)); }))); }) * 0.5));
}
// function 133385
Value w15035(const Call& c) { Globals& G = *now_; (void)c;     Value e_86342 = c[0]; 
return Value(({ double t220023 = (({ double t220022 = ({ double t220021 = ({ Value t220019 = get(e_86342, NM(816), SITE(139369)); (num(t220019) * (truthy(({ const Value t220018 = ({ const Value t220015 = e_86342; ({ const Value t220016[] = {TX(1708)}; invoke(t220015, NM(6), SITE(139370), t220016, uint32_t(1)); }); }); truthy(t220018) ? t220018 : ({ const Value t220017[] = {e_86342, TX(1764), TX(1765), TX(2212)}; call(G.at9_3975, undefined, t220017, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t220021 * num(({ const Value t220020[] = {get(e_86342, NM(70), SITE(139371)), Value((-9.0)), Value((-2.0))}; call(G.up3_3973, undefined, t220020, uint32_t(3)); }))); }); (t220022 * (0.4 + (0.8 * num(get(e_86342, NM(223), SITE(139372)))))); }) * 0.7); (t220023 * double(less(get(e_86342, NM(155), SITE(139373)), Value(2100.0), 0))); }));
}
// near_ 133778
Value w15283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_86624 = c[0]; Value r_86625 = c[1]; 
return Value((truthy(({ Value t221714; t221714 = ({ const Value t221715 = get(self, NM(429), SITE(140294)); if (t221715.none()) goto L221713; ({ const Value t221716[] = {Value(function(w15284, "", 1, {what_86624, r_86625, self}, 2))}; invoke(t221715, NM(8), SITE(140295), t221716, uint32_t(1)); }); }); L221713: t221714; })) ? 1.0 : 0.0));
}
// spread 134206
Value w15339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_86855 = get(self, NM(586), SITE(141071)); Value S37_86856 = ({ const Value t222533 = construct(global(NM(428), SITE(141072)), nullptr, uint32_t(0)); set(self, NM(1094), t222533, SITE(141073)); t222533; }); Value wind_86857 = ({ const Value t222534[] = {get(e_86855, NM(237), SITE(141074)), Value(1.8), Value(5.0)}; call(G.up4_3995, undefined, t222534, uint32_t(3)); });
for (Walk t222535(get(self, NM(3418), SITE(141075))); t222535.next();) { const Value t222536 = listOf(t222535.now()); Value id_86860 = element(t222536, 0.0);
if (truthy(({ const Value t222537 = regex(TX(13566), ""); ({ const Value t222538[] = {id_86860}; invoke(t222537, NM(186), SITE(141076), t222538, uint32_t(1)); }); }))) {
(void)({ const Value t222539 = S37_86856; ({ const Value t222540[] = {id_86860}; invoke(t222539, NM(432), SITE(141077), t222540, uint32_t(1)); }); });
}
}
for (Walk t222541(get(self, NM(429), SITE(141078))); t222541.next();) { Value i_86861 = t222541.now();
{
double d_86862 = ({ double t222543 = ({ Value t222542 = get(i_86861, NM(81), SITE(141079)); (num(t222542) - num(get(self, NM(1680), SITE(141080)))); }); Jhypot(t222543, num(get(i_86861, NM(74), SITE(141081)))); }); Value id_86863 = ({ Value t222544 = get(i_86861, NM(140), SITE(141082)); add(t222544, Value(double(i32(num(get(i_86861, NM(81), SITE(141083)))) | i32(0.0)))); });
if ((d_86862 > 3200.0)) {
continue;
}
{ const Value t222545 = get(i_86861, NM(140), SITE(141084)); int t222546 = -1; if (t222546 < 0 && equal(t222545, TX(1633))) t222546 = 0; if (t222546 < 0 && equal(t222545, TX(6452))) t222546 = 1; if (t222546 < 0 && equal(t222545, TX(13567))) t222546 = 2; if (t222546 < 0 && equal(t222545, TX(13568))) t222546 = 3; if (t222546 < 0 && equal(t222545, TX(13569))) t222546 = 4; if (t222546 < 0 && equal(t222545, TX(7609))) t222546 = 5; if (t222546 < 0 && equal(t222545, TX(13570))) t222546 = 6; if (t222546 < 0 && equal(t222545, TX(13571))) t222546 = 7; if (t222546 < 0 && equal(t222545, TX(13572))) t222546 = 8; if (t222546 < 0 && equal(t222545, TX(13573))) t222546 = 9; if (t222546 < 0 && equal(t222545, TX(6893))) t222546 = 10; if (t222546 < 0 && equal(t222545, TX(13574))) t222546 = 11; if (t222546 < 0 && equal(t222545, TX(6769))) t222546 = 12; if (t222546 < 0 && equal(t222545, TX(13575))) t222546 = 13; if (t222546 < 0 && equal(t222545, TX(172))) t222546 = 14; if (t222546 < 0 && equal(t222545, TX(173))) t222546 = 15; if (t222546 < 0 && equal(t222545, TX(13576))) t222546 = 16; if (t222546 < 0 && equal(t222545, TX(6831))) t222546 = 17; if (t222546 < 0 && equal(t222545, TX(13577))) t222546 = 18; switch (t222546) {
case 0: {
(void)({ const Value t222547 = self; ({ const Value t222548[] = {id_86863, TX(1644), get(i_86861, NM(81), SITE(141085)), get(i_86861, NM(74), SITE(141086)), Value(97.0), Value((num(wind_86857) * double(less(get(e_86855, NM(70), SITE(141087)), Value((-20.0)), 1)))), made(SHAPE(2105), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t222549[] = {get(i_86861, NM(72), SITE(141088)), Value(50.0)}; call(G.hash_29, undefined, t222549, uint32_t(2)); })))))})}; invoke(t222547, NM(3452), SITE(141089), t222548, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t222550 = self; ({ const Value t222551[] = {id_86863, TX(6452), get(i_86861, NM(81), SITE(141090)), get(i_86861, NM(74), SITE(141091)), Value(101.0), Value((less(get(e_86855, NM(70), SITE(141092)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t222550, NM(3452), SITE(141093), t222551, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t222552 = self; ({ const Value t222553[] = {id_86863, TX(3491), get(i_86861, NM(81), SITE(141094)), get(i_86861, NM(74), SITE(141095)), Value(82.0), Value(({ Value t222555 = ({ Value t222554 = get(e_86855, NM(3415), SITE(141096)); add(t222554, get(e_86855, NM(292), SITE(141097))); }); (num(t222555) * double((less(get(e_86855, NM(68), SITE(141098)), Value(4.0), 1) || less(get(e_86855, NM(68), SITE(141099)), Value(1.0), 0)))); })), made(SHAPE(203), {Value(2.0)})}; invoke(t222552, NM(3452), SITE(141100), t222553, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t222556 = self; ({ const Value t222557[] = {id_86863, TX(1768), get(i_86861, NM(81), SITE(141101)), get(i_86861, NM(74), SITE(141102)), Value(78.0), get(e_86855, NM(292), SITE(141103)), made(SHAPE(203), {Value(5.0)})}; invoke(t222556, NM(3452), SITE(141104), t222557, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t222558 = self; ({ const Value t222559[] = {id_86863, TX(1768), get(i_86861, NM(81), SITE(141105)), get(i_86861, NM(74), SITE(141106)), Value(78.0), get(e_86855, NM(292), SITE(141107)), made(SHAPE(203), {Value(5.0)})}; invoke(t222558, NM(3452), SITE(141108), t222559, uint32_t(7)); }); });
if (!equal(get(i_86861, NM(140), SITE(141109)), TX(13570))) {
(void)({ const Value t222560 = self; ({ const Value t222561[] = {add(id_86863, TX(1374)), TX(3491), add(get(i_86861, NM(81), SITE(141110)), Value(14.0)), get(i_86861, NM(74), SITE(141111)), Value(80.0), Value(({ Value t222563 = ({ Value t222562 = get(e_86855, NM(292), SITE(141112)); add(t222562, get(e_86855, NM(3415), SITE(141113))); }); (num(t222563) * double((less(get(e_86855, NM(68), SITE(141114)), Value(4.0), 1) || less(get(e_86855, NM(68), SITE(141115)), Value(1.0), 0)))); })), made(SHAPE(203), {Value(2.0)})}; invoke(t222560, NM(3452), SITE(141116), t222561, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t222564 = self; ({ const Value t222565[] = {id_86863, TX(3491), get(i_86861, NM(81), SITE(141117)), get(i_86861, NM(74), SITE(141118)), Value(80.0), ({ const Value t222566[] = {({ Value t222569 = ({ Value t222567 = get(e_86855, NM(3415), SITE(141119)); add(t222567, Value((num(get(e_86855, NM(223), SITE(141120))) * 0.8))); }); add(t222569, Value(({ Value t222568 = get(e_86855, NM(292), SITE(141121)); (num(t222568) * double(less(get(e_86855, NM(68), SITE(141122)), Value(18.0), 1))); }))); })}; call(G.lim4_3994, undefined, t222566, uint32_t(1)); }), made(SHAPE(203), {Value(2.0)})}; invoke(t222564, NM(3452), SITE(141123), t222565, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t222570 = self; ({ const Value t222571[] = {id_86863, TX(4116), get(i_86861, NM(81), SITE(141124)), get(i_86861, NM(74), SITE(141125)), Value(84.0), Value((num(wind_86857) * (0.4 + (0.6 * num(({ const Value t222572 = e_86855; ({ const Value t222573[] = {Value(9.0)}; invoke(t222572, NM(24), SITE(141126), t222573, uint32_t(1)); }); })))))), made(SHAPE(2106), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t222574[] = {get(i_86861, NM(72), SITE(141127)), Value(51.0)}; call(G.hash_29, undefined, t222574, uint32_t(2)); })))))})}; invoke(t222570, NM(3452), SITE(141128), t222571, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t222575 = self; ({ const Value t222576[] = {id_86863, TX(13578), get(i_86861, NM(81), SITE(141129)), get(i_86861, NM(74), SITE(141130)), Value(88.0), ({ const Value t222577[] = {get(e_86855, NM(237), SITE(141131)), Value(2.5), Value(6.0)}; call(G.up4_3995, undefined, t222577, uint32_t(3)); }), made(SHAPE(2107), {Value(8.0), Value(60.0)})}; invoke(t222575, NM(3452), SITE(141132), t222576, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t222578 = self; ({ const Value t222579[] = {id_86863, TX(13577), get(i_86861, NM(81), SITE(141133)), get(i_86861, NM(74), SITE(141134)), Value(98.0), Value(1.0), made(SHAPE(224), {Value(80.0)})}; invoke(t222578, NM(3452), SITE(141135), t222579, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t222580 = G.SEEN2_3993; element(t222580, get(i_86861, NM(140), SITE(141136))); }))) {
for (Walk t222581(({ Value t222583 = G.SEEN2_3993; element(t222583, get(i_86861, NM(140), SITE(141137))); })); t222581.next();) { const Value t222582 = listOf(t222581.now()); Value k_86864 = element(t222582, 0.0); Value L2_86865 = element(t222582, 1.0); Value on13_86866 = element(t222582, 2.0); Value more7_86867 = element(t222582, 3.0);
(void)({ const Value t222584 = self; ({ const Value t222585[] = {add(add(TX(13579), k_86864), id_86863), k_86864, get(i_86861, NM(81), SITE(141138)), get(i_86861, NM(74), SITE(141139)), L2_86865, ({ const Value t222586[] = {({ const Value t222587[] = {e_86855}; call(on13_86866, undefined, t222587, uint32_t(1)); })}; call(G.lim4_3994, undefined, t222586, uint32_t(1)); }), ({ Obj* t222588 = object(3); t222588->put(NM(155), Value(3.0)); t222588->put(NM(38), Value(33.0)); copyInto(t222588, more7_86867); Value{t222588}; })}; invoke(t222584, NM(3452), SITE(141140), t222585, uint32_t(7)); }); });
}
}
}
}
Value see3_86858 = ({ const Value t222593 = ({ const Value t222591 = ({ Arr* t222589 = array(1); spread(t222589, ({ const Value t222590 = get(self, NM(3418), SITE(141141)); invoke(t222590, NM(1114), SITE(141142), nullptr, uint32_t(0)); })); Value{t222589}; }); ({ const Value t222592[] = {Value(function(w15340, "", 1, {}, 2))}; invoke(t222591, NM(4), SITE(141143), t222592, uint32_t(1)); }); }); ({ const Value t222594[] = {Value(function(w15341, "", 2, {}, 2))}; invoke(t222593, NM(21), SITE(141144), t222594, uint32_t(1)); }); }); Value kinds3_86859 = construct(global(NM(428), SITE(141145)), nullptr, uint32_t(0));
for (Walk t222595(see3_86858); t222595.next();) { Value d_86871 = t222595.now();
{
if (truthy(({ const bool t222598 = less(get(kinds3_86859, NM(148), SITE(141146)), Value(1.0), 1); t222598 ? Value(t222598) : ({ const Value t222596 = kinds3_86859; ({ const Value t222597[] = {get(d_86871, NM(107), SITE(141147))}; invoke(t222596, NM(10), SITE(141148), t222597, uint32_t(1)); }); }); }))) {
(void)({ const Value t222599 = S37_86856; ({ const Value t222600[] = {get(d_86871, NM(1), SITE(141149))}; invoke(t222599, NM(471), SITE(141150), t222600, uint32_t(1)); }); });
} else {
(void)({ const Value t222601 = kinds3_86859; ({ const Value t222602[] = {get(d_86871, NM(107), SITE(141151))}; invoke(t222601, NM(432), SITE(141152), t222602, uint32_t(1)); }); });
}
}
}
for (Walk t222603(({ const Value t222604 = get(self, NM(426), SITE(141153)); truthy(t222604) ? t222604 : Value(array()); })); t222603.next();) { Value i_86872 = t222603.now();
if ((equal(get(e_86855, NM(62), SITE(141154)), TX(12)) || equal(get(e_86855, NM(62), SITE(141155)), TX(19)))) {
(void)({ const Value t222605 = self; ({ const Value t222606[] = {add(TX(1188), Value(double(i32(num(get(i_86872, NM(81), SITE(141156)))) | i32(0.0)))), TX(1188), ({ const Value t222607[] = {get(self, NM(1680), SITE(141157)), get(i_86872, NM(81), SITE(141158)), get(i_86872, NM(82), SITE(141159))}; call(G.lim4_3994, undefined, t222607, uint32_t(3)); }), add(Value(30.0), ({ const Value t222608 = get(i_86872, NM(424), SITE(141160)); truthy(t222608) ? t222608 : Value(12.0); })), Value(84.0), Value((truthy(get(e_86855, NM(3428), SITE(141161))) ? 0.5 : 1.0))}; invoke(t222605, NM(3452), SITE(141162), t222606, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t222611 = ({ const Value t222609 = get(e_86855, NM(3425), SITE(141163)); ({ const Value t222610[] = {TX(44)}; invoke(t222609, NM(10), SITE(141164), t222610, uint32_t(1)); }); }); !truthy(t222611) ? t222611 : Value(equal(get(e_86855, NM(62), SITE(141165)), TX(19))); }))) {
(void)({ const Value t222612 = self; ({ const Value t222613[] = {TX(1188), TX(1188), ({ const Value t222615 = self; Value t222614 = get(t222615, NM(3453), SITE(141166)); if (t222614.none()) { t222614 = get(self, NM(1680), SITE(141168)); set(t222615, NM(3453), t222614, SITE(141167)); } t222614; }), Value(60.0), Value(86.0), Value((truthy(get(e_86855, NM(3428), SITE(141169))) ? 0.5 : 1.0))}; invoke(t222612, NM(3452), SITE(141170), t222613, uint32_t(6)); }); });
}
if (truthy(({ const bool t222619 = (equal(get(e_86855, NM(348), SITE(141171)), TX(137)) && equal(get(e_86855, NM(62), SITE(141172)), TX(12))); t222619 ? Value(t222619) : ({ const bool t222618 = equal(get(e_86855, NM(62), SITE(141173)), TX(10)); !t222618 ? Value(t222618) : ({ const Value t222616 = e_86855; ({ const Value t222617[] = {TX(185)}; invoke(t222616, NM(6), SITE(141174), t222617, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t222620 = self; ({ const Value t222621[] = {TX(13580), TX(13578), Value(((Jround((num(get(self, NM(1680), SITE(141175))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t222624 = ({ const Value t222622[] = {get(e_86855, NM(237), SITE(141176)), Value(3.0), Value(7.0)}; call(G.up4_3995, undefined, t222622, uint32_t(3)); }); (num(t222624) * double(less(({ const Value t222623[] = {Value(Jround((num(get(self, NM(1680), SITE(141177))) / 900.0))), Value(7.0)}; call(G.hash_29, undefined, t222623, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2107), {Value(8.0), Value(50.0)})}; invoke(t222620, NM(3452), SITE(141178), t222621, uint32_t(7)); }); });
}
for (Walk t222625(({ Arr* t222626 = array(1); spread(t222626, ({ const Value t222627 = get(self, NM(3418), SITE(141179)); invoke(t222627, NM(415), SITE(141180), nullptr, uint32_t(0)); })); Value{t222626}; })); t222625.next();) { Value id_86873 = t222625.now();
if (!truthy(({ const Value t222628 = S37_86856; ({ const Value t222629[] = {id_86873}; invoke(t222628, NM(10), SITE(141181), t222629, uint32_t(1)); }); }))) {
(void)({ const Value t222630 = get(self, NM(3418), SITE(141182)); ({ const Value t222631[] = {id_86873}; invoke(t222630, NM(471), SITE(141183), t222631, uint32_t(1)); }); });
}
}
(void)({ const Value t222646 = ({ const Value t222644 = ({ const Value t222642 = ({ const Value t222640 = ({ const Value t222638 = ({ const Value t222636 = ({ const Value t222634 = ({ const Value t222633 = ({ Value t222632 = G.CARPET_4002; element(t222632, get(e_86855, NM(62), SITE(141184))); }); truthy(t222633) ? t222633 : Value(array()); }); ({ const Value t222635[] = {Value(function(w15342, "", 1, {self}, 2))}; invoke(t222634, NM(4), SITE(141185), t222635, uint32_t(1)); }); }); ({ const Value t222637[] = {Value(function(w15343, "", 1, {e_86855}, 2))}; invoke(t222636, NM(41), SITE(141186), t222637, uint32_t(1)); }); }); ({ const Value t222639[] = {Value(function(w15344, "", 1, {}, 2))}; invoke(t222638, NM(4), SITE(141187), t222639, uint32_t(1)); }); }); ({ const Value t222641[] = {Value(function(w15345, "", 2, {}, 2))}; invoke(t222640, NM(21), SITE(141188), t222641, uint32_t(1)); }); }); ({ const Value t222643[] = {Value(0.0), Value(2.0)}; invoke(t222642, NM(187), SITE(141189), t222643, uint32_t(2)); }); }); ({ const Value t222645[] = {Value(function(w15346, "", 1, {}, 2))}; invoke(t222644, NM(41), SITE(141190), t222645, uint32_t(1)); }); }); set(self, NM(3419), t222646, SITE(141191)); t222646; });
return undefined;
}
// function 134923
Value w15421(const Call& c) { (void)c;   const Value c2_87142 = c.fn->held_()[0];  Value b_87143 = c[0]; 
return ({ const Value t223662 = b_87143; !truthy(t223662) ? t223662 : ({ const Value t223661[] = {Value(function(w15422, "", 2, {c2_87142, b_87143}, 2))}; construct(global(NM(1742), SITE(142163)), t223661, uint32_t(1)); }); });
}
// sound 135060
static Sleeper g15435(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_87193 = c[0]; 
if (!truthy(({ const Value t223859 = self; invoke(t223859, NM(757), SITE(142406), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t223860 = self; invoke(t223860, NM(3208), SITE(142407), nullptr, uint32_t(0)); });
Value c2_87194 = get(self, NM(3375), SITE(142408)); Value p_87195 = get(v_87193, NM(571), SITE(142409)); Value t0_87196 = get(self, NM(93), SITE(142410)); Value buf2_87197 = (co_await Wait{({ const Value t223861 = self; ({ const Value t223862[] = {get(v_87193, NM(107), SITE(142411))}; invoke(t223861, NM(3398), SITE(142412), t223862, uint32_t(1)); }); })});
if (truthy(({ const Value t223866 = ({ const Value t223864 = ({ const bool t223863 = (!truthy(buf2_87197) || !equal(c2_87194, get(self, NM(3375), SITE(142413)))); t223863 ? Value(t223863) : get(v_87193, NM(1993), SITE(142414)); }); truthy(t223864) ? t223864 : Value(((num(get(self, NM(93), SITE(142415))) - num(t0_87196)) > 0.8)); }); truthy(t223866) ? t223866 : Value(!truthy(({ const Value t223865 = self; invoke(t223865, NM(757), SITE(142416), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_87198 = ({ const Value t223867 = c2_87194; invoke(t223867, NM(3399), SITE(142417), nullptr, uint32_t(0)); }); Value f3_87199 = ({ const Value t223868 = c2_87194; invoke(t223868, NM(3395), SITE(142418), nullptr, uint32_t(0)); }); Value g_87200 = ({ const Value t223869 = c2_87194; invoke(t223869, NM(3394), SITE(142419), nullptr, uint32_t(0)); }); Value a2_87201 = add(get(c2_87194, NM(3376), SITE(142420)), Value(0.005));
(void)({ const Value t223870 = buf2_87197; set(s2_87198, NM(1626), t223870, SITE(142421)); t223870; });
(void)({ const Value t223871 = TX(13482); set(f3_87199, NM(67), t223871, SITE(142422)); t223871; });
(void)({ const Value t223872 = s2_87198; ({ const Value t223873[] = {f3_87199}; invoke(t223872, NM(3386), SITE(142423), t223873, uint32_t(1)); }); });
(void)({ const Value t223874 = s2_87198; set(v_87193, NM(814), t223874, SITE(142424)); t223874; });
(void)({ const Value t223875 = g_87200; set(v_87193, NM(590), t223875, SITE(142425)); t223875; });
Value last3_87202 = f3_87199; Box* extra2_87203 = box(Value(array()));
if (truthy(get(p_87195, NM(6), SITE(142426)))) {
{
Value w_87204 = ({ const Value t223876 = self; ({ const Value t223877[] = {v_87193}; invoke(t223876, NM(3493), SITE(142427), t223877, uint32_t(1)); }); }); Value f22_87205 = ({ const Value t223878 = c2_87194; invoke(t223878, NM(3395), SITE(142428), nullptr, uint32_t(0)); }); Value n3_87206 = ({ Value t223880; t223880 = ({ const Value t223881 = c2_87194; const Value t223882 = get(t223881, NM(3404), SITE(142429)); if (t223882.none()) goto L223879; call(t223882, t223881, nullptr, uint32_t(0)); }); L223879: t223880; }); Value e_87207 = ({ const Value t223883 = c2_87194; invoke(t223883, NM(3394), SITE(142430), nullptr, uint32_t(0)); }); Value i_87208 = ({ const Value t223884 = get(p_87195, NM(442), SITE(142431)); truthy(t223884) ? t223884 : Value(0.004); }); Value gr_87209 = ({ const Value t223885 = c2_87194; invoke(t223885, NM(3395), SITE(142432), nullptr, uint32_t(0)); });
(void)({ const Value t223886 = TX(13482); set(f22_87205, NM(67), t223886, SITE(142433)); t223886; });
(void)({ const Value t223887 = TX(13605); set(gr_87209, NM(67), t223887, SITE(142434)); t223887; });
(void)({ Value t223892 = get(gr_87209, NM(3396), SITE(142438)); ({ const double t223891 = (truthy(({ Value t223889; t223889 = ({ const Value t223890 = get(get(self, NM(3463), SITE(142435)), NM(586), SITE(142436)); if (t223890.none()) goto L223888; get(t223890, NM(3428), SITE(142437)); }); L223888: t223889; })) ? 260.0 : 420.0); set(t223892, NM(470), Value(t223891), SITE(142439)); t223891; }); });
(void)({ const double t223893 = 0.8; set(get(gr_87209, NM(1121), SITE(142440)), NM(470), Value(t223893), SITE(142441)); t223893; });
(void)({ Value t223895 = get(gr_87209, NM(590), SITE(142443)); ({ const Value t223894 = get(w_87204, NM(3490), SITE(142442)); set(t223895, NM(470), t223894, SITE(142444)); t223894; }); });
(void)({ Value t223898 = get(f3_87199, NM(1121), SITE(142447)); ({ const double t223897 = ({ const double t223896 = (-6.02); set(get(f22_87205, NM(1121), SITE(142445)), NM(470), Value(t223896), SITE(142446)); t223896; }); set(t223898, NM(470), Value(t223897), SITE(142448)); t223897; }); });
(void)({ Value t223902 = get(f3_87199, NM(3396), SITE(142452)); ({ const Value t223901 = ({ Value t223900 = get(f22_87205, NM(3396), SITE(142450)); ({ const Value t223899 = get(w_87204, NM(154), SITE(142449)); set(t223900, NM(470), t223899, SITE(142451)); t223899; }); }); set(t223902, NM(470), t223901, SITE(142453)); t223901; }); });
(void)({ const Value t223903 = f3_87199; ({ const Value t223904[] = {f22_87205}; invoke(t223903, NM(3386), SITE(142454), t223904, uint32_t(1)); }); });
(void)({ const Value t223905 = f22_87205; ({ const Value t223906[] = {gr_87209}; invoke(t223905, NM(3386), SITE(142455), t223906, uint32_t(1)); }); });
(void)({ const Value t223907 = gr_87209; ({ const Value t223908[] = {g_87200}; invoke(t223907, NM(3386), SITE(142456), t223908, uint32_t(1)); }); });
(void)({ Value t223910 = get(s2_87198, NM(3400), SITE(142458)); ({ const Value t223909 = get(w_87204, NM(1552), SITE(142457)); set(t223910, NM(470), t223909, SITE(142459)); t223909; }); });
(void)({ const Value t223911 = get(g_87200, NM(590), SITE(142460)); ({ const Value t223912[] = {Value(0.0), a2_87201}; invoke(t223911, NM(3401), SITE(142461), t223912, uint32_t(2)); }); });
(void)({ const Value t223913 = get(g_87200, NM(590), SITE(142462)); ({ const Value t223914[] = {({ const Value t223915[] = {get(w_87204, NM(871), SITE(142463))}; call(G.db2_4008, undefined, t223915, uint32_t(1)); }), add(a2_87201, i_87208)}; invoke(t223913, NM(3402), SITE(142464), t223914, uint32_t(2)); }); });
if (truthy(get(p_87195, NM(442), SITE(142465)))) {
{
Value end_87210 = add(a2_87201, Value(({ Value t223916 = get(buf2_87197, NM(3403), SITE(142466)); (num(t223916) / num(get(w_87204, NM(1552), SITE(142467)))); })));
(void)({ const Value t223917 = get(g_87200, NM(590), SITE(142468)); ({ const Value t223918[] = {Value(0.0), Value((num(end_87210) - num(i_87208))), Value((num(i_87208) / 3.0))}; invoke(t223917, NM(3378), SITE(142469), t223918, uint32_t(3)); }); });
(void)({ const double t223919 = (num(end_87210) - num(i_87208)); set(v_87193, NM(3494), Value(t223919), SITE(142470)); t223919; });
}
}
if (truthy(n3_87206)) {
(void)({ Value t223921 = get(n3_87206, NM(707), SITE(142472)); ({ const Value t223920 = get(w_87204, NM(707), SITE(142471)); set(t223921, NM(470), t223920, SITE(142473)); t223920; }); });
}
(void)({ Value t223924 = get(e_87207, NM(590), SITE(142475)); ({ const Value t223923 = ({ const Value t223922[] = {get(w_87204, NM(463), SITE(142474))}; call(G.db2_4008, undefined, t223922, uint32_t(1)); }); set(t223924, NM(470), t223923, SITE(142476)); t223923; }); });
if (truthy(n3_87206)) {
(void)({ const Value t223925 = g_87200; ({ const Value t223926[] = {n3_87206}; invoke(t223925, NM(3386), SITE(142477), t223926, uint32_t(1)); }); });
}
(void)({ const Value t223928 = ({ const Value t223927 = n3_87206; truthy(t223927) ? t223927 : g_87200; }); ({ const Value t223929[] = {get(self, NM(2012), SITE(142478))}; invoke(t223928, NM(3386), SITE(142479), t223929, uint32_t(1)); }); });
(void)({ const Value t223930 = g_87200; ({ const Value t223931[] = {e_87207}; invoke(t223930, NM(3386), SITE(142480), t223931, uint32_t(1)); }); });
(void)({ const Value t223932 = e_87207; ({ const Value t223933[] = {({ const Value t223934 = self; invoke(t223934, NM(1546), SITE(142481), nullptr, uint32_t(0)); })}; invoke(t223932, NM(3386), SITE(142482), t223933, uint32_t(1)); }); });
(void)({ const Value t223935 = made(SHAPE(2140), {f3_87199, f22_87205, n3_87206, e_87207}); set(v_87193, NM(3496), t223935, SITE(142483)); t223935; });
(void)({ const Value t223936 = add(add(get(self, NM(93), SITE(142484)), i_87208), Value(0.05)); set(v_87193, NM(1765), t223936, SITE(142485)); t223936; });
(void)(extra2_87203->v = listed({f22_87205, gr_87209, n3_87206, e_87207}));
}
} else {
{
(void)({ Value t223938 = get(s2_87198, NM(3400), SITE(142487)); ({ const Value t223937 = get(p_87195, NM(1552), SITE(142486)); set(t223938, NM(470), t223937, SITE(142488)); t223937; }); });
if (truthy(get(p_87195, NM(411), SITE(142489)))) {
{
(void)({ const Value t223939 = get(s2_87198, NM(3400), SITE(142490)); ({ const Value t223940[] = {Value((num(get(p_87195, NM(1552), SITE(142491))) * 1.12)), a2_87201}; invoke(t223939, NM(3401), SITE(142492), t223940, uint32_t(2)); }); });
(void)({ const Value t223941 = get(s2_87198, NM(3400), SITE(142493)); ({ const Value t223942[] = {Value((num(get(p_87195, NM(1552), SITE(142494))) * 0.84)), add(a2_87201, Value((num(get(buf2_87197, NM(3403), SITE(142495))) * 0.8)))}; invoke(t223941, NM(3402), SITE(142496), t223942, uint32_t(2)); }); });
}
}
(void)({ Value t223945 = get(f3_87199, NM(3396), SITE(142503)); ({ const double t223944 = (truthy(get(self, NM(885), SITE(142502))) ? (truthy(({ const Value t223943 = get(p_87195, NM(2191), SITE(142497)); truthy(t223943) ? t223943 : Value(equal(get(p_87195, NM(107), SITE(142498)), TX(1111))); })) ? 2700.0 : 420.0) : (truthy(get(p_87195, NM(755), SITE(142501))) ? f4222(get(p_87195, NM(755), SITE(142499)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_87195, NM(305), SITE(142500)))), 1.7)) + 900.0))); set(t223945, NM(470), Value(t223944), SITE(142504)); t223944; }); });
(void)({ const Value t223946 = get(g_87200, NM(590), SITE(142505)); ({ const Value t223947[] = {Value(0.0), a2_87201}; invoke(t223946, NM(3401), SITE(142506), t223947, uint32_t(2)); }); });
(void)({ const Value t223948 = get(g_87200, NM(590), SITE(142507)); ({ const Value t223949[] = {({ const Value t223950[] = {get(p_87195, NM(871), SITE(142508))}; call(G.db2_4008, undefined, t223950, uint32_t(1)); }), add(a2_87201, Value(0.004))}; invoke(t223948, NM(3402), SITE(142509), t223949, uint32_t(2)); }); });
(void)({ const Value t223951 = f3_87199; ({ const Value t223952[] = {g_87200}; invoke(t223951, NM(3386), SITE(142510), t223952, uint32_t(1)); }); });
Value end_87211 = g_87200;
if (truthy(({ const Value t223953 = get(c2_87194, NM(3404), SITE(142511)); !truthy(t223953) ? t223953 : Value((std::fabs(num(get(p_87195, NM(707), SITE(142512)))) > 0.04)); }))) {
{
(void)(end_87211 = ({ const Value t223954 = c2_87194; invoke(t223954, NM(3404), SITE(142513), nullptr, uint32_t(0)); }));
(void)({ Value t223956 = get(end_87211, NM(707), SITE(142515)); ({ const Value t223955 = get(p_87195, NM(707), SITE(142514)); set(t223956, NM(470), t223955, SITE(142516)); t223955; }); });
(void)({ const Value t223957 = g_87200; ({ const Value t223958[] = {end_87211}; invoke(t223957, NM(3386), SITE(142517), t223958, uint32_t(1)); }); });
(void)(extra2_87203->v = listed({end_87211}));
}
}
(void)({ const Value t223959 = end_87211; ({ const Value t223960[] = {get(self, NM(2012), SITE(142518))}; invoke(t223959, NM(3386), SITE(142519), t223960, uint32_t(1)); }); });
Value hall2_87212 = ({ const Value t223961 = regex(TX(13607), ""); ({ const Value t223962[] = {({ Value t223964; t223964 = ({ const Value t223965 = get(get(self, NM(3463), SITE(142520)), NM(586), SITE(142521)); if (t223965.none()) goto L223963; get(t223965, NM(3429), SITE(142522)); }); L223963: t223964; })}; invoke(t223961, NM(186), SITE(142523), t223962, uint32_t(1)); }); });
if (truthy(({ const Value t223967 = ({ const bool t223966 = less(get(p_87195, NM(755), SITE(142524)), Value(40.0), 1); t223966 ? Value(t223966) : hall2_87212; }); !truthy(t223967) ? t223967 : Value(!truthy(get(self, NM(885), SITE(142525)))); }))) {
{
Value e_87213 = ({ const Value t223968 = c2_87194; invoke(t223968, NM(3394), SITE(142526), nullptr, uint32_t(0)); });
(void)({ Value t223978 = get(e_87213, NM(590), SITE(142532)); ({ const Value t223977 = ({ const Value t223969[] = {({ Value t223976 = get(({ Value t223974 = G.ECHO_3999; element(t223974, ({ const Value t223973 = ({ Value t223971; t223971 = ({ const Value t223972 = get(get(self, NM(3463), SITE(142527)), NM(586), SITE(142528)); if (t223972.none()) goto L223970; get(t223972, NM(3429), SITE(142529)); }); L223970: t223971; }); truthy(t223973) ? t223973 : TX(191); })); }), NM(463), SITE(142530)); add(t223976, Value((7.0 * std::log10((({ double t223975 = (truthy(hall2_87212) ? 14.0 : 1.0); Jmax(t223975, num(get(p_87195, NM(755), SITE(142531)))); }) / 300.0))))); })}; call(G.db2_4008, undefined, t223969, uint32_t(1)); }); set(t223978, NM(470), t223977, SITE(142533)); t223977; }); });
(void)({ const Value t223979 = g_87200; ({ const Value t223980[] = {e_87213}; invoke(t223979, NM(3386), SITE(142534), t223980, uint32_t(1)); }); });
(void)({ const Value t223981 = e_87213; ({ const Value t223982[] = {({ const Value t223983 = self; invoke(t223983, NM(1546), SITE(142535), nullptr, uint32_t(0)); })}; invoke(t223981, NM(3386), SITE(142536), t223982, uint32_t(1)); }); });
(void)({ const Value t223984 = extra2_87203->v; ({ const Value t223985[] = {e_87213}; invoke(t223984, NM(5), SITE(142537), t223985, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t223986 = Value(function(w15436, "", 0, {s2_87198, f3_87199, g_87200, Value(reinterpret_cast<uint64_t>(extra2_87203), 0)}, 2)); set(s2_87198, NM(3406), t223986, SITE(142538)); t223986; });
(void)({ const Value t223987 = s2_87198; ({ const Value t223988[] = {a2_87201}; invoke(t223987, NM(900), SITE(142539), t223988, uint32_t(1)); }); });
co_return undefined;
}
Value w15435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// speaker 135798
Value w15517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_87555 = c[0]; 
Value l_87556 = ({ const Value t224890 = global(NM(2), SITE(143342)); ({ const Value t224891[] = {get(self, NM(141), SITE(143343))}; invoke(t224890, NM(415), SITE(143344), t224891, uint32_t(1)); }); });
if (less(lengthOf(l_87556, SITE(143345)), Value(2.0), 0)) {
return element(l_87556, 0.0);
}
Value c2_87557 = ({ const Value t224899 = ({ Value t224893; t224893 = ({ const Value t224894 = element(get(get(self, NM(141), SITE(143346)), NM(401), SITE(143347)), g_87555); if (t224894.none()) goto L224892; element(t224894, 0.0); }); L224892: t224893; }); truthy(t224899) ? t224899 : ({ Value t224896; t224896 = ({ const Value t224898 = ({ Value t224897 = get(get(self, NM(141), SITE(143348)), NM(401), SITE(143349)); element(t224897, element(G.ELSE_4039, g_87555)); }); if (t224898.none()) goto L224895; element(t224898, 0.0); }); L224895: t224896; }); }); double p_87558 = (truthy(({ const Value t224902 = c2_87557; !truthy(t224902) ? t224902 : ({ const Value t224900 = G.LOUD3_4042; ({ const Value t224901[] = {get(c2_87557, NM(1909), SITE(143350))}; invoke(t224900, NM(10), SITE(143351), t224901, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t224903 = self; invoke(t224903, NM(1274), SITE(143352), nullptr, uint32_t(0)); }), Value(p_87558), 0) ? TX(1475) : TX(1621));
}
// say 135805
Value w15518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_87559 = c[0]; Value what_87560 = restArgs(c, 1); 
if (truthy(({ const bool t224908 = (!truthy(get(self, NM(1765), SITE(143353))) || !truthy(get(get(self, NM(150), SITE(143354)), NM(2193), SITE(143355)))); t224908 ? Value(t224908) : ({ Value t224905; t224905 = ({ const Value t224906 = self; const Value t224907 = get(t224906, NM(1420), SITE(143356)); if (t224907.none()) goto L224904; call(t224907, t224906, nullptr, uint32_t(0)); }); L224904: t224905; }); }))) {
return Value(false);
}
Value now3_87561 = ({ const Value t224909 = global(NM(997), SITE(143357)); invoke(t224909, NM(907), SITE(143358), nullptr, uint32_t(0)); }); Value lone2_87562 = ({ const Value t224910 = what_87560; invoke(t224910, NM(605), SITE(143359), nullptr, uint32_t(0)); }); Value g_87563 = ({ const Value t224911 = lone2_87562; ({ const Value t224912[] = {Value(function(w15519, "", 1, {}, 2))}; invoke(t224911, NM(326), SITE(143360), t224912, uint32_t(1)); }); }); Value fig_87564 = ({ const Value t224913 = lone2_87562; ({ const Value t224914[] = {Value(function(w15520, "", 1, {}, 2))}; invoke(t224913, NM(326), SITE(143361), t224914, uint32_t(1)); }); });
if ((!truthy(g_87563) && !truthy(fig_87564))) {
return Value(false);
}
if (({ Value t224917 = ({ const Value t224915 = self; invoke(t224915, NM(1274), SITE(143362), nullptr, uint32_t(0)); }); less(t224917, element(({ Value t224916 = G.CHANCE_4035; element(t224916, get(get(self, NM(150), SITE(143363)), NM(2193), SITE(143364))); }), rank_87559), 1); })) {
return Value(false);
}
if (truthy(({ const bool t224922 = equal(rank_87559, Value(0.0)); !t224922 ? Value(t224922) : ({ const Value t224921 = ({ const Value t224918 = self; invoke(t224918, NM(891), SITE(143365), nullptr, uint32_t(0)); }); truthy(t224921) ? t224921 : Value(({ double t224920 = (num(now3_87561) - num(get(self, NM(1971), SITE(143366)))); (t224920 < (num(({ Value t224919 = G.REST3_4036; element(t224919, get(get(self, NM(150), SITE(143367)), NM(2193), SITE(143368))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
Box* who4_87565 = box(({ const Value t224923 = self; ({ const Value t224924[] = {g_87563}; invoke(t224923, NM(3510), SITE(143369), t224924, uint32_t(1)); }); }));
if (truthy(({ const Value t224927 = fig_87564; !truthy(t224927) ? t224927 : Value(!truthy(lengthOf(({ const Value t224925 = self; ({ const Value t224926[] = {who4_87565->v, fig_87564}; invoke(t224925, NM(1204), SITE(143370), t224926, uint32_t(2)); }); }), SITE(143371)))); }))) {
(void)(who4_87565->v = ({ const Value t224932 = ({ const Value t224930 = ({ const Value t224928 = global(NM(2), SITE(143372)); ({ const Value t224929[] = {get(self, NM(141), SITE(143373))}; invoke(t224928, NM(415), SITE(143374), t224929, uint32_t(1)); }); }); ({ const Value t224931[] = {Value(function(w15521, "", 1, {fig_87564, self}, 2))}; invoke(t224930, NM(326), SITE(143375), t224931, uint32_t(1)); }); }); truthy(t224932) ? t224932 : who4_87565->v; }));
}
Value car3_87566 = ({ const Value t224933 = lone2_87562; ({ const Value t224934[] = {Value(function(w15522, "", 1, {}, 2))}; invoke(t224933, NM(4), SITE(143376), t224934, uint32_t(1)); }); });
if (truthy(({ const Value t224935 = car3_87566; ({ const Value t224936[] = {Value(function(w15523, "", 1, {Value(reinterpret_cast<uint64_t>(who4_87565), 0), self}, 2))}; invoke(t224935, NM(8), SITE(143377), t224936, uint32_t(1)); }); }))) {
(void)(who4_87565->v = ({ const Value t224941 = ({ const Value t224939 = ({ const Value t224937 = global(NM(2), SITE(143378)); ({ const Value t224938[] = {get(self, NM(141), SITE(143379))}; invoke(t224937, NM(415), SITE(143380), t224938, uint32_t(1)); }); }); ({ const Value t224940[] = {Value(function(w15524, "", 1, {car3_87566, self}, 2))}; invoke(t224939, NM(326), SITE(143381), t224940, uint32_t(1)); }); }); truthy(t224941) ? t224941 : who4_87565->v; }));
}
{ Value i_87577 = lengthOf(lone2_87562, SITE(143382));
for (; truthy(({ const double t224943 = num(i_87577); i_87577 = Value((t224943 - 1.0)); t224943; })); ) {
if (truthy(({ const Value t224948 = ({ const Value t224944 = regex(TX(13615), ""); ({ const Value t224945[] = {element(lone2_87562, i_87577)}; invoke(t224944, NM(186), SITE(143383), t224945, uint32_t(1)); }); }); !truthy(t224948) ? t224948 : Value(!truthy(({ Value t224947 = ({ Value t224946 = get(self, NM(141), SITE(143384)); element(t224946, who4_87565->v); }); element(t224947, element(lone2_87562, i_87577)); }))); }))) {
{
Value k_87578 = (truthy(({ const Value t224949 = regex(TX(13616), ""); ({ const Value t224950[] = {element(lone2_87562, (num(i_87577) - 1.0))}; invoke(t224949, NM(186), SITE(143385), t224950, uint32_t(1)); }); })) ? Value((num(i_87577) - 1.0)) : i_87577);
(void)({ const Value t224951 = lone2_87562; ({ const Value t224952[] = {k_87578, Value(((num(i_87577) - num(k_87578)) + 1.0))}; invoke(t224951, NM(284), SITE(143386), t224952, uint32_t(2)); }); });
}
}
} }
Value rec_87567 = ({ const Value t224953 = lone2_87562; ({ const Value t224954[] = {TX(3009)}; invoke(t224953, NM(241), SITE(143387), t224954, uint32_t(1)); }); }); Value swap3_87568 = ({ const Value t224958 = rec_87567; !truthy(t224958) ? t224958 : Value(({ Value t224957 = ({ const Value t224955 = self; invoke(t224955, NM(1274), SITE(143388), nullptr, uint32_t(0)); }); less(t224957, Value((0.4 * num(element(({ Value t224956 = G.CHANCE_4035; element(t224956, get(get(self, NM(150), SITE(143389)), NM(2193), SITE(143390))); }), 0.0)))), 0); })); });
if (truthy(swap3_87568)) {
(void)({ const Value t224959 = lone2_87562; ({ const Value t224960[] = {({ const Value t224961 = lone2_87562; ({ const Value t224962[] = {TX(3009)}; invoke(t224961, NM(328), SITE(143391), t224962, uint32_t(1)); }); }), Value(1.0)}; invoke(t224959, NM(284), SITE(143392), t224960, uint32_t(2)); }); });
}
Value l_87569 = ({ const Value t224965 = ({ const Value t224963 = lone2_87562; ({ const Value t224964[] = {Value(function(w15526, "", 1, {Value(reinterpret_cast<uint64_t>(who4_87565), 0), self}, 2))}; invoke(t224963, NM(447), SITE(143393), t224964, uint32_t(1)); }); }); ({ const Value t224966[] = {global(NM(476), SITE(143394))}; invoke(t224965, NM(4), SITE(143395), t224966, uint32_t(1)); }); });
if (!truthy(({ const Value t224967 = l_87569; ({ const Value t224968[] = {Value(function(w15527, "", 1, {}, 2))}; invoke(t224967, NM(8), SITE(143396), t224968, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t224969 = self; ({ const Value t224970[] = {l_87569, Value(equal(rank_87559, Value(2.0))), who4_87565->v}; invoke(t224969, NM(857), SITE(143397), t224970, uint32_t(3)); }); });
if (truthy(swap3_87568)) {
{
Value c2_87581 = ({ const bool t224975 = !truthy(({ const Value t224971 = self; ({ const Value t224972[] = {TX(3009)}; invoke(t224971, NM(3511), SITE(143398), t224972, uint32_t(1)); }); })); !t224975 ? Value(t224975) : ({ const Value t224973 = self; ({ const Value t224974[] = {who4_87565->v, TX(3009)}; invoke(t224973, NM(887), SITE(143399), t224974, uint32_t(2)); }); }); });
if (truthy(c2_87581)) {
(void)({ const Value t224976 = self; ({ const Value t224977[] = {listed({Value(0.2), c2_87581}), Value(false), who4_87565->v}; invoke(t224976, NM(857), SITE(143400), t224977, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_87567)) {
{
Value m3_87582 = ({ const Value t224978 = lone2_87562; ({ const Value t224979[] = {Value(function(w15528, "", 1, {}, 2))}; invoke(t224978, NM(326), SITE(143401), t224979, uint32_t(1)); }); });
if (truthy(m3_87582)) {
(void)({ const Value t224980 = self; ({ const Value t224981[] = {m3_87582, Value((0.4 * num(element(({ Value t224982 = G.CHANCE_4035; element(t224982, get(get(self, NM(150), SITE(143402)), NM(2193), SITE(143403))); }), 0.0))))}; invoke(t224980, NM(3511), SITE(143404), t224981, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// any 135906
Value w15552(const Call& c) { (void)c;     Value l_87645 = c[0]; 
return element(l_87645, double(i32(({ double t225125 = chance(); (t225125 * num(lengthOf(l_87645, SITE(143522)))); })) | i32(0.0)));
}
// draw 136983
Value w15616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88077 = c[0]; Value light4_88078 = c[1]; 
if (!truthy(get(get(self, NM(81), SITE(144638)), NM(0), SITE(144639)))) {
return undefined;
}
if (!truthy(get(G.CHIP_125, NM(1812), SITE(144640)))) {
(void)({ Value t226454; t226454 = ({ const Value t226456 = ({ const Value t226455 = get(G.CHIP_125, NM(247), SITE(144641)); if (t226455.none()) goto L226453; get(t226455, NM(2052), SITE(144642)); }); if (t226456.none()) goto L226453; ({ const Value t226457[] = {Value(false)}; invoke(t226456, NM(2274), SITE(144643), t226457, uint32_t(1)); }); }); L226453: t226454; });
}
(void)({ Value t226459; t226459 = ({ const Value t226460 = get(self, NM(81), SITE(144644)); const Value t226461 = get(t226460, NM(2274), SITE(144645)); if (t226461.none()) goto L226458; ({ const Value t226462[] = {get(G.CHIP_125, NM(1812), SITE(144646))}; call(t226461, t226460, t226462, uint32_t(1)); }); }); L226458: t226459; });
{ Finally fin_226463([&] {
(void)({ Value t226465; t226465 = ({ const Value t226466 = get(self, NM(81), SITE(144647)); const Value t226467 = get(t226466, NM(82), SITE(144648)); if (t226467.none()) goto L226464; call(t226467, t226466, nullptr, uint32_t(0)); }); L226464: t226465; });
});
{
(void)({ const Value t226468 = self; ({ const Value t226469[] = {t_88077, light4_88078}; invoke(t226468, NM(229), SITE(144649), t226469, uint32_t(2)); }); });
}
}
return undefined;
}
// id 137853
Value w15684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t227656 = G.LANDS_2858; element(t227656, get(get(self, NM(150), SITE(145816)), NM(62), SITE(145817))); }), NM(1), SITE(145818));
}
// goTo 137857
Value w15685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_88508 = c[0]; 
Value g_88509 = ({ Value t227658; t227658 = ({ const Value t227660 = ({ Value t227659 = G.GO3_4092; element(t227659, get(get(self, NM(150), SITE(145819)), NM(62), SITE(145820))); }); if (t227660.none()) goto L227657; ({ const Value t227661[] = {Value(function(w15686, "", 1, {type_88508}, 2))}; invoke(t227660, NM(326), SITE(145821), t227661, uint32_t(1)); }); }); L227657: t227658; });
if (!truthy(g_88509)) {
return Value(false);
}
if (!truthy(get(self, NM(90), SITE(145822)))) {
(void)({ const Value t227662 = self; invoke(t227662, NM(425), SITE(145823), nullptr, uint32_t(0)); });
}
Value w_88510 = get(self, NM(90), SITE(145824)); Value s0_88511 = ({ const Value t227663 = w_88510; ({ const Value t227664[] = {type_88508, add(({ Value t227665 = get(self, NM(1680), SITE(145825)); add(t227665, element(g_88509, 2.0)); }), Value(6000.0))}; invoke(t227663, NM(375), SITE(145826), t227664, uint32_t(2)); }); });
if (looseEqual(s0_88511, null)) {
return Value(false);
}
double p_88512 = (num(s0_88511) - num(element(g_88509, 2.0)));
{ double q2_88514 = p_88512;
for (; ({ double t227667 = q2_88514; (t227667 > (p_88512 - 3000.0)); }); (void)(q2_88514 = (q2_88514 - 100.0))) {
if (((std::fabs(num(get(({ const Value t227668 = w_88510; ({ const Value t227669[] = {Value(q2_88514), Value(12.0)}; invoke(t227668, NM(6), SITE(145827), t227669, uint32_t(2)); }); }), NM(364), SITE(145828)))) < 0.035) && !truthy(({ const Value t227672 = ({ const Value t227670 = w_88510; ({ const Value t227671[] = {Value((q2_88514 - 200.0)), Value((q2_88514 + 300.0))}; invoke(t227670, NM(83), SITE(145829), t227671, uint32_t(2)); }); }); ({ const Value t227673[] = {Value(function(w15687, "", 1, {}, 2))}; invoke(t227672, NM(8), SITE(145830), t227673, uint32_t(1)); }); })))) {
{
(void)(p_88512 = q2_88514);
break;
}
}
} }
(void)({ const double t227674 = Jmax(1200.0, p_88512); set(self, NM(1680), Value(t227674), SITE(145831)); t227674; });
(void)({ const Value t227675 = self; ({ const Value t227676[] = {Value(true)}; invoke(t227675, NM(54), SITE(145832), t227676, uint32_t(1)); }); });
(void)({ const Value t227677 = null; set(self, NM(90), t227677, SITE(145833)); t227677; });
return element(g_88509, 1.0);
}
// draw 138367
Value w15742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88692 = c[0]; 
(void)({ const Value t228384 = get(self, NM(81), SITE(146781)); ({ const Value t228385[] = {Value(!truthy(({ const Value t228389 = get(self, NM(2236), SITE(146782)); !truthy(t228389) ? t228389 : ({ Value t228387; t228387 = ({ const Value t228388 = get(self, NM(1441), SITE(146783)); if (t228388.none()) goto L228386; get(t228388, NM(1690), SITE(146784)); }); L228386: t228387; }); })))}; invoke(t228384, NM(2274), SITE(146785), t228385, uint32_t(1)); }); });
{ Finally fin_228390([&] {
(void)({ const Value t228391 = get(self, NM(81), SITE(146786)); invoke(t228391, NM(82), SITE(146787), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t228392 = self; ({ const Value t228393[] = {t_88692}; invoke(t228392, NM(229), SITE(146788), t228393, uint32_t(1)); }); });
}
}
return undefined;
}
// beat3 138885
Value w15814(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_88901 = c[0]; 
return Value((Jmod((num(get(self, NM(798), SITE(147520))) * num(f3_88901)), 1.0) < 0.5));
}
// ok 140391
Value w16005(const Call& c) { (void)c;     Value s2_89217 = c[0]; 
return ({ const Value t229639 = get(s2_89217, NM(1363), SITE(147935)); ({ const Value t229640[] = {Value(function(w16006, "", 1, {s2_89217}, 2))}; invoke(t229639, NM(8), SITE(147936), t229640, uint32_t(1)); }); });
}
// text 140395
Value w16023(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89226 = c[0]; 
return glue({TX(13865), ({ const Value t229656[] = {get(({ const Value t229657 = get(s2_89226, NM(1363), SITE(147958)); ({ const Value t229658[] = {Value(function(w16024, "", 1, {s2_89226}, 2))}; invoke(t229657, NM(326), SITE(147959), t229658, uint32_t(1)); }); }), NM(78), SITE(147960))}; call(G.ours2_4152, undefined, t229656, uint32_t(1)); }), TX(13866)});
}
// shift 140518
Value w16043(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89249 = c[0]; 
(void)({ const Value t229688[] = {s2_89249}; call(G.free2_4290, undefined, t229688, uint32_t(1)); });
(void)({ const Value t229689[] = {Value(less(get(s2_89249, NM(1887), SITE(147985)), Value(3.0), 0)), TX(13870)}; call(G.need2_4289, undefined, t229689, uint32_t(2)); });
(void)({ const Value t229690[] = {s2_89249}; call(G.evening_4291, undefined, t229690, uint32_t(1)); });
({ const Value t229691 = s2_89249; const Value t229693 = get(t229691, NM(1887), SITE(147986)); const double t229694 = (num(t229693) + 1.0); set(t229691, NM(1887), Value(t229694), SITE(147987)); t229694; });
(void)f4379(s2_89249, ({ const Value t229695[] = {s2_89249}; call(G.shiftPay_4224, undefined, t229695, uint32_t(1)); }), TX(3318));
return undefined;
}
// set 140868
Value w16090(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89404 = c[0]; Value id_89405 = c[1]; Value k_89406 = c[2]; Value v_89407 = c[3]; 
Value e_89408 = get(s2_89404, NM(1899), SITE(148401)); Value c2_89409 = (truthy(e_89408) ? ({ const Value t230285[] = {s2_89404}; call(G.carOf_4303, undefined, t230285, uint32_t(1)); }) : ({ const Value t230286[] = {s2_89404, id_89405}; call(G.own7_4226, undefined, t230286, uint32_t(2)); }));
(void)({ const Value t230287[] = {({ const Value t230293 = ({ const Value t230289 = ({ const Value t230288 = c2_89409; !truthy(t230288) ? t230288 : Value((!truthy(e_89408) || equal(get(e_89408, NM(1681), SITE(148402)), TX(3061)))); }); !truthy(t230289) ? t230289 : Value(!truthy(get(c2_89409, NM(1842), SITE(148403)))); }); !truthy(t230293) ? t230293 : Value(!truthy(({ Value t230291; t230291 = ({ const Value t230292 = e_89408; if (t230292.none()) goto L230290; get(t230292, NM(1003), SITE(148404)); }); L230290: t230291; }))); }), TX(13955)}; call(G.need2_4289, undefined, t230287, uint32_t(2)); });
Value l_89410 = element(({ const Value t230294[] = {c2_89409}; call(G.tuneLimits_4317, undefined, t230294, uint32_t(1)); }), k_89406);
(void)({ const Value t230295[] = {({ const Value t230298 = l_89410; !truthy(t230298) ? t230298 : ({ const Value t230296 = listed({TX(4230), TX(4501)}); ({ const Value t230297[] = {k_89406}; invoke(t230296, NM(241), SITE(148405), t230297, uint32_t(1)); }); }); }), TX(13956)}; call(G.need2_4289, undefined, t230295, uint32_t(2)); });
(void)({ const Value t230302 = ({ Obj* t230299 = object(2); copyInto(t230299, get(c2_89409, NM(150), SITE(148406))); { const Name k_ = nameOf(k_89406); t230299->put(k_, ({ const Value t230300[] = {({ const Value t230301[] = {Value(num(v_89407)), element(l_89410, 0.0), element(l_89410, 1.0)}; call(G.clamp28_4128, undefined, t230301, uint32_t(3)); })}; call(G.r2_4129, undefined, t230300, uint32_t(1)); })); } Value{t230299}; }); set(c2_89409, NM(150), t230302, SITE(148407)); t230302; });
if (truthy(({ Value t230304; t230304 = ({ const Value t230305 = e_89408; if (t230305.none()) goto L230303; get(t230305, NM(1920), SITE(148408)); }); L230303: t230304; }))) {
(void)({ const Value t230308 = ({ const Value t230306[] = {e_89408, ({ const Value t230307[] = {c2_89409, get(e_89408, NM(1300), SITE(148409))}; call(G.expected_4222, undefined, t230307, uint32_t(2)); })}; call(G.clampDial_4318, undefined, t230306, uint32_t(2)); }); set(e_89408, NM(1921), t230308, SITE(148410)); t230308; });
}
return undefined;
}
// function 141369
Value w16151(const Call& c) { Globals& G = *now_; (void)c;     Value i_89545 = c[0]; 
return element(G.T3_4148, i_89545);
}
// function 142464
Value w16287(const Call& c) { (void)c;   const Value c2_89819 = c.fn->held_()[0]; const Value now3_89820 = c.fn->held_()[1]; const Value s2_89817 = c.fn->held_()[2];  Value p_89824 = c[0]; Value n3_89825 = c[1]; 
return f16286(n3_89825, get(p_89824, NM(86), SITE(150051)), c2_89819, now3_89820, s2_89817);
}
// table 142484
Value w16306(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89858 = c[0]; 
return made(SHAPE(2306), {TX(644), TX(14461), TX(14462), G.SCREENS_4344, ({ const Value t232124 = ({ const Value t232122 = global(NM(2), SITE(150230)); ({ const Value t232123[] = {G.CLASSES_4169}; invoke(t232122, NM(415), SITE(150231), t232123, uint32_t(1)); }); }); ({ const Value t232125[] = {Value(function(w16307, "", 1, {s2_89858}, 2))}; invoke(t232124, NM(41), SITE(150232), t232125, uint32_t(1)); }); }), listed({made(SHAPE(634), {TX(14463), (truthy(lengthOf(get(s2_89858, NM(1902), SITE(150236)), SITE(150237))) ? add(({ const Value t232128 = ({ const Value t232126 = get(s2_89858, NM(1902), SITE(150233)); ({ const Value t232127[] = {Value(function(w16309, "", 1, {}, 2))}; invoke(t232126, NM(41), SITE(150234), t232127, uint32_t(1)); }); }); ({ const Value t232129[] = {TX(2582)}; invoke(t232128, NM(42), SITE(150235), t232129, uint32_t(1)); }); }), TX(2621)) : TX(14464)), Value(array())}), made(SHAPE(634), {TX(14465), ({ const Value t232136 = ({ const Value t232134 = ({ const Value t232132 = ({ const Value t232130 = global(NM(2), SITE(150238)); ({ const Value t232131[] = {get(s2_89858, NM(980), SITE(150239))}; invoke(t232130, NM(3), SITE(150240), t232131, uint32_t(1)); }); }); ({ const Value t232133[] = {Value(function(w16310, "", 1, {}, 2))}; invoke(t232132, NM(41), SITE(150241), t232133, uint32_t(1)); }); }); ({ const Value t232135[] = {TX(2582)}; invoke(t232134, NM(42), SITE(150242), t232135, uint32_t(1)); }); }); truthy(t232136) ? t232136 : TX(14464); }), Value(array())})})});
}
// function 142507
Value w16325(const Call& c) { (void)c;     Value c2_89884 = c[0]; 
return glue({TX(13322), ({ const Value t232207 = c2_89884; ({ const Value t232208[] = {Value(0.0)}; invoke(t232207, NM(122), SITE(150304), t232208, uint32_t(1)); }); }), TX(1371)});
}
// function 143421
Value w16425(const Call& c) { (void)c;   const double e_90108 = num(c.fn->held_()[0]); const double u_90107 = num(c.fn->held_()[1]); const double q2_90106 = num(c.fn->held_()[2]); Box* n3_90105 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_90102 = c.fn->held_()[4];  Value p2_90109 = c[0]; 
return ({ const Value t232816 = p2_90109; ({ const Value t232817[] = {Value((0.04 + e_90108)), Value((0.02 + ((0.24 * u_90107) * (0.4 + (0.6 * q2_90106))))), Value((0.006 + (0.012 * Jmod((num(n3_90105->v) * 0.23), 1.0)))), get(get(c2_90102, NM(81), SITE(151118)), NM(454), SITE(151119)), Value(0.0)}; invoke(t232816, NM(80), SITE(151120), t232817, uint32_t(5)); }); });
}
// function 143988
Value w16499(const Call& c) { (void)c;   const Value t_90337 = c.fn->held_()[0];  Value q2_90340 = c[0]; 
return Value((less(t_90337, q2_90340, 0) ? ((num(q2_90340) - num(t_90337)) / 0.09) : ((num(t_90337) - num(q2_90340)) / 0.2)));
}
// PARK 144045
Value w16519(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_4436);
}
// kettle 144056
Value w16530(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_4448;
}
// function 145252
Value w16711(const Call& c) { (void)c;     Value c2_90809 = c[0]; 
return Value((less(({ const Value t234602 = get(c2_90809, NM(1789), SITE(152531)); truthy(t234602) ? t234602 : Value(1.0); }), Value(4.0), 0) || less(get(c2_90809, NM(1789), SITE(152532)), Value(18.0), 1)));
}
// function 145667
Value w16764(const Call& c) { (void)c;     Value c2_90831 = c[0]; 
double u_90832 = (Jmod(num(get(c2_90831, NM(93), SITE(152547))), 27.0) / 5.0); const Value t234632 = c2_90831; needObject(t234632); Value P14_90833 = get(t234632, NM(601), SITE(152548)); Value V3_90834 = get(t234632, NM(2067), SITE(152549)); Value X_90835 = get(t234632, NM(76), SITE(152550));
if (((u_90832 < 1.0) && !truthy(({ const Value t234633 = listed({TX(1823), TX(3061)}); ({ const Value t234634[] = {get(P14_90833, NM(897), SITE(152551))}; invoke(t234633, NM(241), SITE(152552), t234634, uint32_t(1)); }); })))) {
{
double L2_90836 = ({ Value t234635 = get(P14_90833, NM(264), SITE(152553)); (num(t234635) - num(get(P14_90833, NM(37), SITE(152554)))); });
(void)({ const Value t234636 = get(c2_90831, NM(0), SITE(152555)); invoke(t234636, NM(54), SITE(152556), nullptr, uint32_t(0)); });
(void)({ const Value t234637 = get(c2_90831, NM(0), SITE(152557)); invoke(t234637, NM(132), SITE(152558), nullptr, uint32_t(0)); });
Value z0_90837 = ({ const Value t234638[] = {Value(({ Value t234639 = element(get(P14_90833, NM(417), SITE(152559)), 0.0); (num(t234639) - (equal(get(P14_90833, NM(897), SITE(152560)), TX(1654)) ? 0.6 : 0.4)); }))}; call(X_90835, undefined, t234638, uint32_t(1)); }); Value bin_90838 = ({ const Value t234641 = get(get(P14_90833, NM(6), SITE(152561)), NM(3002), SITE(152562)); !truthy(t234641) ? t234641 : Value(Jmin(num(z0_90837), num(({ const Value t234640[] = {Value((num(get(get(get(P14_90833, NM(6), SITE(152563)), NM(3002), SITE(152564)), NM(0), SITE(152565))) - 0.04))}; call(X_90835, undefined, t234640, uint32_t(1)); })))); });
(void)({ const Value t234642 = get(c2_90831, NM(0), SITE(152566)); ({ const Value t234643[] = {Value(0.0), Value(0.0), ({ const Value t234644 = bin_90838; !t234644.none() ? t234644 : z0_90837; }), get(V3_90834, NM(799), SITE(152567))}; invoke(t234642, NM(227), SITE(152568), t234643, uint32_t(4)); }); });
if (truthy(({ const Value t234645 = bin_90838; !truthy(t234645) ? t234645 : Value(less(z0_90837, bin_90838, 1)); }))) {
(void)({ const Value t234646 = get(c2_90831, NM(0), SITE(152569)); ({ const Value t234647[] = {bin_90838, Value(0.0), Value((num(z0_90837) - num(bin_90838))), Value(({ Value t234648 = get(V3_90834, NM(799), SITE(152570)); (num(t234648) - (1.1 * num(get(V3_90834, NM(107), SITE(152571))))); }))}; invoke(t234646, NM(227), SITE(152572), t234647, uint32_t(4)); }); });
}
if (truthy(({ const Value t234649 = get(P14_90833, NM(2079), SITE(152573)); !truthy(t234649) ? t234649 : Value(!equal(get(P14_90833, NM(897), SITE(152574)), TX(1654))); }))) {
(void)({ const Value t234650 = get(c2_90831, NM(0), SITE(152575)); ({ const Value t234651[] = {({ const Value t234652[] = {add(element(get(P14_90833, NM(417), SITE(152576)), 1.0), Value(0.4))}; call(X_90835, undefined, t234652, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t234655 = ({ const Value t234653[] = {Value((num(get(P14_90833, NM(2079), SITE(152577))) - 0.12))}; call(X_90835, undefined, t234653, uint32_t(1)); }); (num(t234655) - num(({ const Value t234654[] = {add(element(get(P14_90833, NM(417), SITE(152578)), 1.0), Value(0.4))}; call(X_90835, undefined, t234654, uint32_t(1)); }))); }))), get(V3_90834, NM(799), SITE(152579))}; invoke(t234650, NM(227), SITE(152580), t234651, uint32_t(4)); }); });
}
(void)({ const Value t234656 = get(c2_90831, NM(0), SITE(152581)); invoke(t234656, NM(254), SITE(152582), nullptr, uint32_t(0)); });
(void)({ const Value t234657 = get(c2_90831, NM(571), SITE(152583)); ({ const Value t234658[] = {({ const Value t234659[] = {Value(0.0)}; call(X_90835, undefined, t234659, uint32_t(1)); }), Value(({ Value t234660 = get(V3_90834, NM(799), SITE(152584)); (num(t234660) - (0.55 * num(get(V3_90834, NM(107), SITE(152585))))); })), Value(function(w16765, "", 1, {c2_90831, P14_90833, Value(L2_90836), Value(u_90832)}, 2))}; invoke(t234657, NM(6), SITE(152586), t234658, uint32_t(3)); }); });
(void)({ const Value t234661 = TX(1427); set(get(c2_90831, NM(0), SITE(152587)), NM(49), t234661, SITE(152588)); t234661; });
(void)({ const Value t234662 = get(c2_90831, NM(0), SITE(152589)); invoke(t234662, NM(61), SITE(152590), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cup 145979
Value w16817(const Call& c) { Globals& G = *now_; (void)c;     Value p_90984 = c[0]; Value n3_90985 = c[1]; 
(void)({ const Value t235084 = p_90984; ({ const Value t235085[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(3973)}; invoke(t235084, NM(97), SITE(152915), t235085, uint32_t(5)); }); });
(void)({ const Value t235086 = p_90984; ({ const Value t235087[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3561), Value(0.0)}; invoke(t235086, NM(97), SITE(152916), t235087, uint32_t(6)); }); });
(void)({ const Value t235088 = p_90984; ({ const Value t235089[] = {TX(14814), ({ const Value t235090 = p_90984; ({ const Value t235091[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(14815)}), listed({Value(0.4), TX(14816)}), listed({Value(1.0), TX(14817)})}; invoke(t235090, NM(192), SITE(152917), t235091, uint32_t(7)); }); })}; invoke(t235088, NM(755), SITE(152918), t235089, uint32_t(2)); }); });
for (Walk t235092(listed({Value((-1.0)), Value(1.0)})); t235092.next();) { Value d_90986 = t235092.now();
(void)({ const Value t235093 = p_90984; ({ const Value t235094[] = {Value((num(d_90986) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU70_4510, TX(3561), Value(0.009)}; invoke(t235093, NM(146), SITE(152919), t235094, uint32_t(7)); }); });
}
(void)({ const Value t235095 = p_90984; ({ const Value t235096[] = {Value(toStr(add(n3_90985, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(14818)}; invoke(t235095, NM(93), SITE(152920), t235096, uint32_t(5)); }); });
return undefined;
}
// function 146712
Value w16901(const Call& c) { (void)c;     Value p2_91196 = c[0]; 
(void)({ const Value t235712 = p2_91196; ({ const Value t235713[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t235712, NM(281), SITE(153375), t235713, uint32_t(3)); }); });
(void)({ const Value t235714 = p2_91196; ({ const Value t235715[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(14886), Value(1.0), Value(0.01)}; invoke(t235714, NM(97), SITE(153376), t235715, uint32_t(7)); }); });
{ double n3_91197 = 0.0;
for (; (n3_91197 < 3.0); (n3_91197 = (n3_91197 + 1.0))) {
(void)({ const Value t235717 = p2_91196; ({ const Value t235718[] = {Value(0.04), Value((0.06 + (n3_91197 * 0.13))), Value(0.32), Value(0.08), TX(14887), Value(0.0)}; invoke(t235717, NM(97), SITE(153377), t235718, uint32_t(6)); }); });
} }
return undefined;
}
// function 146783
Value w16928(const Call& c) { (void)c;      
return Value(1.0);
}
// lift 146798
Value w16937(const Call& c) { (void)c;      
return undefined;
}
// function 147310
Value w17007(const Call& c) { (void)c;     Value a3_91491 = c[0]; Value b_91492 = c[1]; 
return (({ Value t236588 = element(b_91492, 0.0); less(t236588, element(a3_91491, 0.0), 1); }) ? b_91492 : a3_91491);
}
// function 149419
Value w17250(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_92105 = c.fn->held_()[0]; const Value q2_92110 = c.fn->held_()[1]; const Value v_92107 = c.fn->held_()[2];   
if (equal(({ const Value t237951 = get(self, NM(171), SITE(154936)); ({ const Value t237952[] = {who4_92105}; invoke(t237951, NM(147), SITE(154937), t237952, uint32_t(1)); }); }), q2_92110)) {
(void)({ const Value t237953 = get(self, NM(171), SITE(154938)); ({ const Value t237954[] = {who4_92105}; invoke(t237953, NM(471), SITE(154939), t237954, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t237956 = v_92107; invoke(t237956, NM(3313), SITE(154940), nullptr, uint32_t(0)); });
}
 catch (Thrown& t237955) { (void)t237955; 
} }
return undefined;
}
// at 150045
Value w17322(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_92314 = c[0]; 
return made(SHAPE(2350), {made(SHAPE(2422), {TX(2705), get(get(self, NM(418), SITE(155665)), NM(420), SITE(155666)), Value(1.0), TX(3792), t_92314, made(SHAPE(2343), {listed({Value(0.34), Value(0.06)}), Value((less(t_92314, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w17323, "", 1, {self}, 2))})});
}
// function 150078
Value w17327(const Call& c) { (void)c;   const Value a2_92330 = c.fn->held_()[0]; const Value r_92323 = c.fn->held_()[1];  Value b_92331 = c[0]; 
return Value((less(a2_92330, b_92331, 0) && less(get(r_92323, NM(818), SITE(155802)), b_92331, 3)));
}
// function 150690
Value w17451(const Call& c) { (void)c;   const Value step3_92676 = c.fn->held_()[0];  Value q2_92687 = c[0]; 
return Value(equal(get(q2_92687, NM(1), SITE(156972)), step3_92676));
}
// function 151038
Value w17504(const Call& c) { (void)c;   const Value d_92820 = c.fn->held_()[0];  Value c2_92821 = c[0]; 
return f5267(c2_92821, d_92820);
}
// play 151041
Value w17510(const Call& c) { (void)c;   const Value d_92826 = c.fn->held_()[0];  Value c2_92827 = c[0]; 
return f5283(c2_92827, d_92826);
}
// walkRound 151457
Value w17567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92952 = c[0]; Value id_92953 = c[1]; 
Value l_92954 = ({ const Value t240692 = get(s2_92952, NM(1654), SITE(157537)); ({ const Value t240693[] = {Value(function(w17568, "", 1, {id_92953}, 2))}; invoke(t240692, NM(326), SITE(157538), t240693, uint32_t(1)); }); });
return (truthy(l_92954) ? made(SHAPE(848), {TX(70), ({ const Value t240694[] = {s2_92952, l_92954, G.coatOf_4212, G.ADVERTS_4753}; call(G.dataOf_4728, undefined, t240694, uint32_t(4)); })}) : null);
}
// function 151492
Value w17580(const Call& c) { (void)c;   const Value r_92985 = c.fn->held_()[0]; const Value col_92986 = c.fn->held_()[1]; const Value al_92987 = c.fn->held_()[2]; const Value n3_92988 = c.fn->held_()[3];  Value x_92989 = c[0]; Value k_92990 = c[1]; 
return f52(x_92989, Value(0.0), Value(0.0), (num(r_92985) * num(k_92990)), col_92986, al_92987, n3_92988);
}
// function 153143
Value w17792(const Call& c) { (void)c;     Value a2_93977 = c[0]; Value b_93978 = c[1]; 
return Value(({ double t243221 = std::fabs(num(element(b_93978, 1.0))); (t243221 - std::fabs(num(element(a2_93977, 1.0)))); }));
}
// function 153227
Value w17799(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t243246 = null; set(self, NM(799), t243246, SITE(159371)); t243246; });
(void)({ const bool t243247 = true; set(self, NM(1313), Value(t243247), SITE(159372)); t243247; });
return undefined;
}
// counter 154081
Value w17914(const Call& c) { Globals& G = *now_; (void)c;     Value p_94495 = c[0]; Value w_94496 = c[1]; Value y02_94497 = c[2]; Value y12_94498 = c[3]; 
(void)({ const Value t244498 = p_94495; ({ const Value t244499[] = {Value((-0.1)), y02_94497, add(w_94496, Value(0.2)), Value(((num(y12_94498) - num(y02_94497)) + 0.1)), TX(15645), Value(0.0)}; invoke(t244498, NM(97), SITE(160209), t244499, uint32_t(6)); }); });
for (Walk t244500(listed({Value(1.2), Value(1.56)})); t244500.next();) { Value y_94499 = t244500.now();
{
(void)({ const Value t244501 = p_94495; ({ const Value t244502[] = {Value(0.2), y_94499, Value(2.3), Value(0.03), TX(15646)}; invoke(t244501, NM(97), SITE(160210), t244502, uint32_t(5)); }); });
{ double i_94500 = 0.0;
for (; (i_94500 < 15.0); (i_94500 = (i_94500 + 1.0))) {
(void)({ const Value t244504 = p_94495; ({ const Value t244505[] = {Value((0.25 + (i_94500 * 0.15))), add(y_94499, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t244506[] = {Value(double(i32((num(y_94499) * 9.0)) | i32(0.0))), Value(i_94500), Value(2.0)}; call(G.hash_29, undefined, t244506, uint32_t(3)); }))))), ({ Value t244508 = listed({TX(15633), TX(15634), TX(14892), TX(15635), TX(3565), TX(15636)}); element(t244508, double(i32((num(({ const Value t244507[] = {Value(i_94500), Value(double(i32((num(y_94499) * 5.0)) | i32(0.0)))}; call(G.hash_29, undefined, t244507, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_4886, Value(0.01)}; invoke(t244504, NM(97), SITE(160211), t244505, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t244509 = p_94495; ({ const Value t244510[] = {Value(3.5), Value(0.99), Value(function(w17915, "", 1, {}, 2))}; invoke(t244509, NM(404), SITE(160212), t244510, uint32_t(3)); }); });
return undefined;
}
// function 154476
Value w17975(const Call& c) { (void)c;     Value p2_94677 = c[0]; 
{ double i_94678 = 0.0;
for (; (i_94678 < 4.0); (i_94678 = (i_94678 + 1.0))) {
(void)({ const Value t244986 = p2_94677; ({ const Value t244987[] = {Value(0.0), Value(0.0), Value(function(w17976, "", 1, {}, 2)), Value((0.5 - (i_94678 * 0.28)))}; invoke(t244986, NM(404), SITE(160409), t244987, uint32_t(4)); }); });
} }
return undefined;
}
// function 154603
Value w17993(const Call& c) { (void)c;   const Value c2_94731 = c.fn->held_()[0];  Value x_94734 = c[0]; Value k_94735 = c[1]; 
return ({ const Value t245150 = x_94734; ({ const Value t245151[] = {c2_94731, Value(((-num(get(c2_94731, NM(51), SITE(160494)))) / 2.0)), Value(({ double t245152 = (-num(get(c2_94731, NM(338), SITE(160495)))); (t245152 + (0.06 * num(k_94735))); }))}; invoke(t245150, NM(152), SITE(160496), t245151, uint32_t(3)); }); });
}
// seen 155547
Value w18161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95115 = c[0]; Value was_95116 = c[1]; Value next3_95117 = c[2]; Value show3_95118 = c[3]; 
Value l_95119 = f5346(a2_95115, was_95116, next3_95117, show3_95118);
for (Walk t246381(l_95119); t246381.next();) { Value f3_95120 = t246381.now();
(void)f5352(get(get(self, NM(3283), SITE(161184)), NM(1479), SITE(161185)), next3_95117, f3_95120);
}
if (truthy(lengthOf(l_95119, SITE(161186)))) {
(void)({ const Value t246382 = l_95119; set(self, NM(469), t246382, SITE(161187)); t246382; });
}
return l_95119;
}
// function 155772
Value w18198(const Call& c) { (void)c;     Value q2_95195 = c[0]; 
return element(q2_95195, 1.0);
}
// back_ 155924
Value w18269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95357 = c[0]; 
Value p_95358 = get(get(self, NM(81), SITE(162107)), NM(1900), SITE(162108)); const Value t247232 = listOf(({ const Value t247230 = self; ({ const Value t247231[] = {v_95357}; invoke(t247230, NM(3770), SITE(162109), t247231, uint32_t(1)); }); })); Value tin_95359 = element(t247232, 0.0); Value facts_95360 = element(t247232, 1.0);
return made(SHAPE(2546), {get(v_95357, NM(1829), SITE(162110)), ({ const Value t247233[] = {get(p_95358, NM(78), SITE(162111))}; call(G.ours2_4152, undefined, t247233, uint32_t(1)); }), glue({(truthy(get(p_95358, NM(1947), SITE(162114))) ? glue({TX(15986), ({ const Value t247234[] = {get(get(p_95358, NM(1947), SITE(162112)), NM(93), SITE(162113))}; call(G.h3_4931, undefined, t247234, uint32_t(1)); }), TX(16075)}) : TX(26)), (truthy(get(v_95357, NM(1863), SITE(162117))) ? ({ const Value t247235 = self; ({ const Value t247236[] = {get(v_95357, NM(1863), SITE(162115))}; invoke(t247235, NM(1863), SITE(162116), t247236, uint32_t(1)); }); }) : TX(26)), ({ const Value t247239 = ({ const Value t247237 = get(p_95358, NM(1223), SITE(162118)); ({ const Value t247238[] = {Value(function(w18270, "", 1, {}, 2))}; invoke(t247237, NM(41), SITE(162119), t247238, uint32_t(1)); }); }); ({ const Value t247240[] = {TX(26)}; invoke(t247239, NM(42), SITE(162120), t247240, uint32_t(1)); }); }), tin_95359, ({ const Value t247243 = ({ const Value t247241 = get(p_95358, NM(205), SITE(162121)); ({ const Value t247242[] = {Value(function(w18271, "", 1, {}, 2))}; invoke(t247241, NM(41), SITE(162122), t247242, uint32_t(1)); }); }); ({ const Value t247244[] = {TX(26)}; invoke(t247243, NM(42), SITE(162123), t247244, uint32_t(1)); }); }), ({ const Value t247245 = self; ({ const Value t247246[] = {facts_95360}; invoke(t247245, NM(1846), SITE(162124), t247246, uint32_t(1)); }); }), (looseEqual(get(p_95358, NM(1863), SITE(162129)), null) ? TX(26) : glue({TX(16076), ({ const Value t247247 = self; ({ const Value t247248[] = {get(v_95357, NM(1791), SITE(162125))}; invoke(t247247, NM(2299), SITE(162126), t247248, uint32_t(1)); }); }), (less(lengthOf(get(p_95358, NM(1791), SITE(162127)), SITE(162128)), Value(6.0), 0) ? TX(16077) : TX(26))}))}), ({ const Value t247249 = self; ({ const Value t247250[] = {element(get(element(get(v_95357, NM(1847), SITE(162130)), 0.0), NM(1843), SITE(162131)), 0.0)}; invoke(t247249, NM(1852), SITE(162132), t247250, uint32_t(1)); }); })});
}
// function 155956
Value w18293(const Call& c) { (void)c;     Value g_95403 = c[0]; 
return get(g_95403, NM(1843), SITE(162316));
}
// f2 156350
Value w18339(const Call& c) { (void)c;     Value v_95460 = c[0]; Value t247624 = c[1]; if (t247624.undef()) t247624 = Value(3.0); Value d_95461 = t247624; 
return (looseEqual(v_95460, null) ? TX(26) : ({ const Value t247625 = v_95460; ({ const Value t247626[] = {d_95461}; invoke(t247625, NM(145), SITE(162541), t247626, uint32_t(1)); }); }));
}
// function 157106
Value w18438(const Call& c) { (void)c;      
return f5420();
}
// function 157271
Value w18488(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_95612 = c.fn->held_()[0];  const Value t248478 = listOf(c[0]); Value a2_95613 = element(t248478, 0.0); 
return ({ const Value t248480 = ({ const Value t248479[] = {element(get(G.pad_5152, NM(41), SITE(163358)), a2_95613)}; call(G.codes_4108, undefined, t248479, uint32_t(1)); }); ({ const Value t248481[] = {c2_95612}; invoke(t248480, NM(241), SITE(163359), t248481, uint32_t(1)); }); });
}
// function 157901
Value w18613(const Call& c) { (void)c;   const Value d_95737 = c.fn->held_()[0];  Value e_95740 = c[0]; 
return ({ const Value t249125 = ({ const Value t249118 = d_95737; !truthy(t249118) ? t249118 : lengthOf(({ const Value t249116 = global(NM(2), SITE(163886)); ({ const Value t249117[] = {d_95737}; invoke(t249116, NM(415), SITE(163887), t249117, uint32_t(1)); }); }), SITE(163888)); }); !truthy(t249125) ? t249125 : Value(({ Value t249124 = ({ const Value t249119 = global(NM(2313), SITE(163889)); ({ const Value t249120[] = {({ Obj* t249121 = object(1); copyInto(t249121, get(e_95740, NM(2224), SITE(163890))); Value{t249121}; })}; invoke(t249119, NM(2314), SITE(163891), t249120, uint32_t(1)); }); }); equal(t249124, ({ const Value t249122 = global(NM(2313), SITE(163892)); ({ const Value t249123[] = {d_95737}; invoke(t249122, NM(2314), SITE(163893), t249123, uint32_t(1)); }); })); })); });
}
// function 157974
Value w18652(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249177 = call(G.still10_5149, undefined, nullptr, uint32_t(0)); !truthy(t249177) ? t249177 : ({ const Value t249176[] = {Value((-1.0))}; call(G.next2_5059, undefined, t249176, uint32_t(1)); }); });
}
// function 158732
Value w18696(const Call& c) { (void)c;     Value w_95811 = c[0]; 
Value f3_95812 = ({ const Value t249422[] = {TX(16657), glue({TX(16658), ({ const Value t249423[] = {add(add(TX(16659), w_95811), TX(16660)), TX(12602)}; construct(global(NM(3009), SITE(164199)), t249423, uint32_t(2)); }), TX(74)}), made(SHAPE(2573), {w_95811})}; construct(global(NM(3803), SITE(164200)), t249422, uint32_t(3)); });
(void)({ const Value t249424 = get(global(NM(3802), SITE(164201)), NM(3731), SITE(164202)); ({ const Value t249425[] = {f3_95812}; invoke(t249424, NM(432), SITE(164203), t249425, uint32_t(1)); }); });
return ({ const Value t249426 = f3_95812; invoke(t249426, NM(539), SITE(164204), nullptr, uint32_t(0)); });
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)w47, "flow.js:11 function"},
{(const void*)w105, "germanykit.js:21 gable"},
{(const void*)w114, "germanykit.js:31 function"},
{(const void*)f195, "alpsview.js:14 r"},
{(const void*)w236, "germanyland.js:124 function"},
{(const void*)w262, "road.js:73 function"},
{(const void*)w286, "road.js:138 function"},
{(const void*)f325, "road.js:34 levelOf"},
{(const void*)f373, "road.js:192 tempAt"},
{(const void*)w400, "road.js:248 fuelStop"},
{(const void*)f431, "roadcars.js:105 dot2"},
{(const void*)f449, "roadlife.js:24 sketch"}, {(const void*)w449, "roadlife.js:24 sketch"},
{(const void*)f467, "figure.js:143 foot7"},
{(const void*)w506, "figure.js:192 bread"},
{(const void*)w518, "figure.js:193 gascan"},
{(const void*)w537, "figure.js:196 cane"},
{(const void*)f628, "fauna.js:273 fowl"},
{(const void*)f709, "stationroom.js:83 put5"},
{(const void*)w800, "restplace.js:49 function"},
{(const void*)w854, "stationlocal.js:64 function"},
{(const void*)g868, "stationlocal.js:72 function"}, {(const void*)w868, "stationlocal.js:72 function"},
{(const void*)w933, "stationlocal.js:120 function"},
{(const void*)w973, "stationlocal.js:137 function"},
{(const void*)w1076, "stationwild.js:33 function"},
{(const void*)w1078, "stationwild.js:33 function"},
{(const void*)g1122, "stationwild.js:55 function"}, {(const void*)w1122, "stationwild.js:55 function"},
{(const void*)w1145, "stationwild.js:61 function"},
{(const void*)w1281, "stationmoonrest.js:38 function"},
{(const void*)g1370, "stationmoon.js:32 function"}, {(const void*)w1370, "stationmoon.js:32 function"},
{(const void*)w1666, "roaddust.js:10 verge2"},
{(const void*)f1809, "clouds.js:257 top2"},
{(const void*)w1843, "light.js:113 function"},
{(const void*)w1869, "roadview.js:126 function"},
{(const void*)f1880, "roadview.js:216 r"},
{(const void*)f1884, "roadview.js:227 at11"},
{(const void*)f1968, "roadview.js:422 done2"}, {(const void*)w1968, "roadview.js:422 done2"},
{(const void*)f2024, "roadview.js:562 tall"},
{(const void*)f2059, "roadview.js:617 pump"},
{(const void*)f2070, "roadview.js:641 dim6"},
{(const void*)f2099, "roadview.js:155 part"},
{(const void*)w2166, "roadview.js:279 function"},
{(const void*)f2225, "alpsland.js:41 h4"},
{(const void*)w2382, "nevadaland.js:165 function"},
{(const void*)f2471, "africalittles.js:106 Q"}, {(const void*)w2471, "africalittles.js:106 Q"},
{(const void*)w2564, "asiaview.js:98 function"},
{(const void*)w2627, "asiaview.js:402 function"},
{(const void*)w2791, "floridaview.js:339 function"},
{(const void*)f2896, "mooncity.js:31 one7"},
{(const void*)f2993, "mooncity.js:140 flood"}, {(const void*)w2993, "mooncity.js:140 flood"},
{(const void*)f2995, "mooncity.js:142 y"},
{(const void*)f3007, "mooncity.js:164 basalt"},
{(const void*)f3036, "mooncity.js:193 side7"},
{(const void*)f3166, "moonrest.js:30 canopy"}, {(const void*)w3166, "moonrest.js:30 canopy"},
{(const void*)f3172, "dreamview.js:16 suit"},
{(const void*)f3224, "dreamview.js:188 rubble"},
{(const void*)f3239, "japankit.js:152 tea"},
{(const void*)f3358, "japantokyo.js:198 traincar"},
{(const void*)f3460, "japanplaces.js:11 W6"},
{(const void*)f3705, "houses.js:22 slope2"},
{(const void*)w3706, "houses.js:23 body"},
{(const void*)f3729, "houses.js:45 one7"},
{(const void*)f3743, "fans.js:19 y"},
{(const void*)f3751, "lineup.js:13 lamp8"},
{(const void*)w3956, "solid.js:71 function"},
{(const void*)f4039, "traffic.js:47 car2"},
{(const void*)w4152, "shopwrecks.js:41 function"},
{(const void*)w4189, "crash.js:143 function"},
{(const void*)f4294, "builder.js:14 put5"},
{(const void*)w4317, "builder.js:34 function"},
{(const void*)w4549, "career.js:816 function"},
{(const void*)w4577, "career.js:843 function"},
{(const void*)w4611, "shopyard.js:19 function"},
{(const void*)w4614, "shopyard.js:29 wreck"},
{(const void*)f4616, "shoprudy.js:9 plan3"}, {(const void*)w4616, "shoprudy.js:9 plan3"},
{(const void*)w4682, "shopmarta.js:13 function"},
{(const void*)w4710, "shopunder.js:28 function"},
{(const void*)w4775, "shopollie.js:89 function"},
{(const void*)w4778, "shopollie.js:92 function"},
{(const void*)w4810, "shopollie.js:171 at"},
{(const void*)w4997, "shopshed.js:193 function"},
{(const void*)w5032, "shopshed.js:233 function"},
{(const void*)w5131, "shoppaint.js:56 room5"},
{(const void*)w5138, "shopacts.js:18 at"},
{(const void*)w5147, "shopacts.js:31 function"},
{(const void*)f5172, "shopacts.js:61 hoisting"},
{(const void*)f5190, "shopacts.js:87 pipe4"}, {(const void*)w5190, "shopacts.js:87 pipe4"},
{(const void*)w5587, "draw.js:15 constructor"},
{(const void*)w5685, "draw.js:241 function"},
{(const void*)w5716, "dials2.js:50 function"},
{(const void*)w5784, "dials2.js:236 back"},
{(const void*)w5830, "dials2.js:349 back"},
{(const void*)f5885, "dials.js:30 W6"},
{(const void*)w6006, "dials.js:306 live"},
{(const void*)w6029, "dials.js:343 live"},
{(const void*)w6058, "dials.js:374 T"},
{(const void*)w6159, "germanykit.js:42 toFro"},
{(const void*)w6183, "form.js:43 translate"},
{(const void*)w6190, "form.js:45 scale"},
{(const void*)w6305, "germanchurches.js:62 function"},
{(const void*)w6311, "germanydom.js:10 arches"},
{(const void*)f6315, "germanydom.js:20 mat5"}, {(const void*)w6315, "germanydom.js:20 mat5"},
{(const void*)w6338, "germanydom.js:56 function"},
{(const void*)w6340, "germanydom.js:58 function"},
{(const void*)f6398, "alpsview.js:63 way2"},
{(const void*)w6432, "alpsview.js:125 marmots"},
{(const void*)w6469, "alpsview.js:162 race"},
{(const void*)w6649, "germanyregions.js:8 species"},
{(const void*)w6727, "germanylittles.js:109 roadworks"},
{(const void*)w6734, "germanylittles.js:122 bordertower"},
{(const void*)w6776, "roadcars.js:5 hashOf"},
{(const void*)w6879, "roadfast.js:77 function"},
{(const void*)w6982, "roadhand.js:62 late"},
{(const void*)w6992, "roadhand.js:87 hits"},
{(const void*)w7029, "traffic.js:127 function"},
{(const void*)w7075, "figure.js:38 siteat"},
{(const void*)w7158, "figure.js:122 board"},
{(const void*)w7177, "fauna.js:11 blend2"},
{(const void*)w7197, "fauna.js:251 B_"},
{(const void*)g7328, "stationroom.js:37 sit"}, {(const void*)w7328, "stationroom.js:37 sit"},
{(const void*)g7335, "stationroom.js:50 keep"}, {(const void*)w7335, "stationroom.js:50 keep"},
{(const void*)w7429, "stationlocal.js:19 stall"},
{(const void*)w7454, "stationwild.js:5 function"},
{(const void*)g7512, "stationplays.js:92 function"}, {(const void*)w7512, "stationplays.js:92 function"},
{(const void*)g7599, "stationlife.js:59 fly"}, {(const void*)w7599, "stationlife.js:59 fly"},
{(const void*)w7699, "stationlife.js:176 function"},
{(const void*)w7928, "carvents.js:42 without"},
{(const void*)w8128, "cloudpaint.js:89 med"},
{(const void*)w8179, "clouds.js:79 function"},
{(const void*)w8274, "wild.js:74 dwarf"},
{(const void*)w8276, "wild.js:77 h"},
{(const void*)w8311, "wild.js:139 hitch"},
{(const void*)w8358, "weatherview.js:83 function"},
{(const void*)w8396, "light.js:16 s8"},
{(const void*)w8397, "light.js:17 lab"},
{(const void*)w8874, "nevadaview.js:233 function"},
{(const void*)w8966, "nevadaland.js:26 function"},
{(const void*)w8984, "nevadaland.js:68 function"},
{(const void*)w9150, "nevadasights.js:94 function"},
{(const void*)w9193, "nevadasights.js:146 fossilhall"},
{(const void*)w9240, "nevadalittles.js:26 car"},
{(const void*)w9248, "nevadalittles.js:40 sunkcar"},
{(const void*)w9304, "nevadalittles.js:114 leafpeepers"},
{(const void*)w9306, "nevadalittles.js:117 snowshoes"},
{(const void*)w9308, "nevadalittles.js:120 flyfisher"},
{(const void*)w9363, "nevadalittles.js:184 gasruin"},
{(const void*)w9441, "nevada.js:27 species"},
{(const void*)w9574, "africalittles.js:48 leopard"},
{(const void*)w9717, "africaview.js:82 green"},
{(const void*)w9752, "stalls.js:22 function"},
{(const void*)w9829, "africamarket.js:83 function"},
{(const void*)w9904, "asiaview.js:228 longhouses"},
{(const void*)w9971, "asiaview.js:344 washing"},
{(const void*)f9994, "asiaview.js:418 r"}, {(const void*)w9994, "asiaview.js:418 r"},
{(const void*)w10098, "asiaplaces.js:237 toddyman"},
{(const void*)w10107, "asiaplaces.js:247 function"},
{(const void*)w10167, "africaplaces.js:144 function"},
{(const void*)w10241, "africa.js:8 function"},
{(const void*)w10270, "africa.js:60 species"},
{(const void*)w10290, "africa.js:131 species"},
{(const void*)w10305, "africa.js:216 function"},
{(const void*)w10460, "floridaview.js:48 function"},
{(const void*)w10507, "floridaview.js:182 chickees"},
{(const void*)w10573, "floridaview.js:256 heron"},
{(const void*)w10583, "floridaview.js:266 caneman"},
{(const void*)w10642, "floridaplaces.js:36 swamp"},
{(const void*)w10689, "floridaplaces.js:181 function"},
{(const void*)w10727, "floridaplaces.js:215 pirateship"},
{(const void*)w10743, "floridaplaces.js:233 padrow"},
{(const void*)w10759, "floridaplaces.js:245 stiltcabin"},
{(const void*)w10791, "floridaplaces.js:284 morningriders"},
{(const void*)w10837, "florida.js:5 night6"},
{(const void*)w10871, "florida.js:71 function"},
{(const void*)w10898, "florida.js:154 function"},
{(const void*)w11038, "moontown.js:61 clock"},
{(const void*)w11050, "moontown.js:74 ball2"},
{(const void*)w11069, "moontown.js:99 stall"},
{(const void*)w11096, "mooncity.js:8 flow"},
{(const void*)w11097, "mooncity.js:10 tramsAt"},
{(const void*)w11101, "mooncity.js:15 function"},
{(const void*)w11204, "moonlockview.js:73 quadOf"},
{(const void*)w11206, "moonlockview.js:73 quad"},
{(const void*)w11224, "moonlockview.js:130 boardWord"},
{(const void*)w11309, "dreamview.js:103 r"},
{(const void*)w11553, "japanplaces.js:32 koiriver"},
{(const void*)w11600, "japanplaces.js:73 function"},
{(const void*)w11677, "japanlittles.js:70 hasa"},
{(const void*)w11698, "japanlittles.js:90 yukatas"},
{(const void*)f11992, "close.js:28 add9"},
{(const void*)w12057, "moon.js:67 function"},
{(const void*)f12090, "moon.js:99 r0"}, {(const void*)w12090, "moon.js:99 r0"},
{(const void*)f12116, "moon.js:118 sub"},
{(const void*)w12200, "moon.js:151 pools"},
{(const void*)w12242, "moon.js:204 put"},
{(const void*)w12291, "form3.js:86 without2"},
{(const void*)w12293, "form3.js:87 hull3"},
{(const void*)w12299, "form3.js:95 mid22"},
{(const void*)f12396, "scene.js:51 at11"},
{(const void*)w12399, "scene.js:57 function"},
{(const void*)w12522, "scene.js:176 function"},
{(const void*)w12545, "scene.js:205 function"},
{(const void*)f12562, "scene.js:234 pt"},
{(const void*)w12577, "scene.js:249 function"},
{(const void*)w12672, "traffic.js:38 pipe2"},
{(const void*)w12850, "traffic.js:374 nose"},
{(const void*)w13005, "traffic.js:649 back"},
{(const void*)w13131, "young.js:13 function"},
{(const void*)w13133, "young.js:14 box5"},
{(const void*)w13278, "street.js:318 function"},
{(const void*)w13377, "icons.js:644 dash"},
{(const void*)w13414, "cars3.js:222 rear"},
{(const void*)w13434, "cars3.js:405 rear"},
{(const void*)w13458, "cars2.js:180 function"},
{(const void*)w13481, "cars2.js:428 bonnet"},
{(const void*)w13485, "groupc.js:3 screws"},
{(const void*)w13586, "maker.js:4 from2"},
{(const void*)w13612, "mirror.js:5 hear"},
{(const void*)w13885, "clocks.js:45 function"},
{(const void*)w13907, "clocks.js:155 function"},
{(const void*)w13916, "clocks.js:210 reach3"},
{(const void*)w13937, "clocks.js:235 paint"},
{(const void*)w13949, "clocks.js:267 at11"},
{(const void*)w13960, "clocks.js:300 needle"},
{(const void*)w14060, "eight.js:74 after"},
{(const void*)w14094, "cars2.js:2 speaker4"},
{(const void*)w14141, "cab.js:52 function"},
{(const void*)w14183, "shopthings.js:1 Pen"},
{(const void*)w14213, "shopthings.js:1 hubclock"},
{(const void*)w14233, "shopthings.js:1 tins"},
{(const void*)w14327, "shopthings.js:128 function"},
{(const void*)w14459, "scene.js:192 key3"},
{(const void*)w14582, "scene.js:660 flames"},
{(const void*)w14647, "ride.js:29 level"},
{(const void*)w14896, "crowd.js:314 function"},
{(const void*)w14938, "surroundlife.js:46 function"},
{(const void*)w15008, "surroundlife.js:119 function"},
{(const void*)w15027, "surroundlife.js:140 function"},
{(const void*)w15032, "surroundlife.js:145 function"},
{(const void*)w15035, "surroundlife.js:148 function"},
{(const void*)w15283, "surround.js:189 near_"},
{(const void*)w15339, "surround.js:279 spread"},
{(const void*)w15421, "station.js:155 function"},
{(const void*)g15435, "station.js:182 sound"}, {(const void*)w15435, "station.js:182 sound"},
{(const void*)w15517, "announcer.js:52 speaker"},
{(const void*)w15518, "announcer.js:54 say"},
{(const void*)w15552, "stage.js:5 any"},
{(const void*)w15616, "stage.js:161 draw"},
{(const void*)w15684, "tour.js:21 id"},
{(const void*)w15685, "tour.js:23 goTo"},
{(const void*)w15742, "tour.js:149 draw"},
{(const void*)w15814, "rumble.js:17 beat3"},
{(const void*)w16005, "career.js:458 ok"},
{(const void*)w16023, "career.js:462 text"},
{(const void*)w16043, "career.js:509 shift"},
{(const void*)w16090, "career.js:544 set"},
{(const void*)w16151, "career.js:629 function"},
{(const void*)w16287, "career.js:939 function"},
{(const void*)w16306, "career.js:950 table"},
{(const void*)w16325, "careerrun.js:7 function"},
{(const void*)w16425, "shoprudy.js:71 function"},
{(const void*)w16499, "shopway.js:17 function"},
{(const void*)w16519, "shopollie.js:1 PARK"},
{(const void*)w16530, "shopollie.js:1 kettle"},
{(const void*)w16711, "shopollie.js:192 function"},
{(const void*)w16764, "shopdrive.js:58 function"},
{(const void*)w16817, "shophome.js:32 cup"},
{(const void*)w16901, "shophome.js:135 function"},
{(const void*)w16928, "shophome.js:146 function"},
{(const void*)w16937, "shopshed.js:5 lift"},
{(const void*)w17007, "shopshed.js:101 function"},
{(const void*)w17250, "shopvoice.js:60 function"},
{(const void*)w17322, "shop.js:33 at"},
{(const void*)w17327, "shop.js:39 function"},
{(const void*)w17451, "shopview.js:47 function"},
{(const void*)w17504, "shopdeal.js:104 function"},
{(const void*)w17510, "shopdeal.js:107 play"},
{(const void*)w17567, "shopfilm.js:56 walkRound"},
{(const void*)w17580, "firstplaces.js:13 function"},
{(const void*)w17792, "tin.js:16 function"},
{(const void*)w17799, "tin.js:39 function"},
{(const void*)w17914, "weekcard.js:44 counter"},
{(const void*)w17975, "weekcard.js:105 function"},
{(const void*)w17993, "weekcard.js:116 function"},
{(const void*)w18161, "careerview.js:99 seen"},
{(const void*)w18198, "careerview.js:144 function"},
{(const void*)w18269, "careerview.js:226 back_"},
{(const void*)w18293, "careerview.js:243 function"},
{(const void*)w18339, "main.js:116 f2"},
{(const void*)w18438, "main.js:260 function"},
{(const void*)w18488, "main.js:310 function"},
{(const void*)w18613, "main.js:424 function"},
{(const void*)w18652, "main.js:430 function"},
{(const void*)w18696, "makerwork.js:6 function"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
