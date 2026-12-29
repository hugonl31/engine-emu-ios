#include "game.hpp"
// function 7956
Value w79(const Call& c) { (void)c;   const Value cx_6699 = c.fn->held_()[0]; const Value cy_6700 = c.fn->held_()[1]; Box* y02_6684 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_6680 = c.fn->held_()[3];  const Value t781 = listOf(c[0]); Value x_6702 = element(t781, 0.0); Value y_6703 = element(t781, 1.0); 
{ double q2_6704 = 1.0;
for (; (q2_6704 > 0.3); (void)(q2_6704 = (q2_6704 - 0.22))) {
{
Value u_6705 = add(cx_6699, Value(({ double t783 = (num(x_6702) - num(cx_6699)); (t783 * q2_6704); }))); Value v_6706 = add(cy_6700, Value(({ double t784 = (num(y_6703) - num(cy_6700)); (t784 * q2_6704); })));
if (truthy(f75(u_6705, v_6706, y02_6684, leafy_6680))) {
return listed({u_6705, v_6706});
}
}
} }
return listed({cx_6699, cy_6700});
}
// fill 8519
Value w127(const Call& c) { (void)c;   const Value K_7148 = c.fn->held_()[0]; const Value o_7149 = c.fn->held_()[1];  Value q2_7177 = c[0]; 
return ({ const Value t1461 = K_7148; ({ const Value t1462[] = {({ const Value t1463 = K_7148; ({ const Value t1464[] = {({ const Value t1465 = K_7148; ({ const Value t1466[] = {get(o_7149, NM(74), SITE(939)), ({ const Value t1467 = get(K_7148, NM(190), SITE(940)); ({ const Value t1468[] = {q2_7177}; invoke(t1467, NM(229), SITE(941), t1468, uint32_t(1)); }); })}; invoke(t1465, NM(248), SITE(942), t1466, uint32_t(2)); }); }), get(get(K_7148, NM(190), SITE(943)), NM(62), SITE(944)), Value((0.35 * num(get(get(K_7148, NM(190), SITE(945)), NM(179), SITE(946)))))}; invoke(t1463, NM(189), SITE(947), t1464, uint32_t(3)); }); })}; invoke(t1461, NM(188), SITE(948), t1462, uint32_t(1)); }); });
}
// function 10498
Value w191(const Call& c) { (void)c;     Value v_7754 = c[0]; 
return Value((num(v_7754) * 0.88));
}
// function 14678
Value w237(const Call& c) { (void)c;     Value v_8171 = c[0]; 
return Value((num(v_8171) * 0.85));
}
// function 16584
Value w318(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_8648 = c.fn->held_()[1];  const Value t4510 = listOf(c[0]); Value km_8654 = element(t4510, 1.0); Value i_8655 = c[1]; 
return Value((num(km_8654) * num(({ const Value t4511[] = {Value(0.78), Value(1.28), ({ const Value t4512[] = {seed2_8250->v, Value(21.0), j_8648, i_8655}; call(G.hash_29, undefined, t4512, uint32_t(4)); })}; call(G.mix_26, undefined, t4511, uint32_t(3)); }))));
}
// could 16621
Value f341(Value j_8705, Value key7_8706, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return ({ const Value t4579 = f316(j_8705, journeys9_8260, JOURNEYS_8254, seed2_8250); ({ const Value t4580[] = {Value(function(w342, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0), key7_8706}, 2))}; invoke(t4579, NM(4), SITE(2957), t4580, uint32_t(1)); }); });
}
// function 16632
Value w349(const Call& c) { (void)c;   const Value j_8720 = c.fn->held_()[0]; const Value key7_8721 = c.fn->held_()[1]; Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t4604 = ({ Value t4601; t4601 = ({ const Value t4603 = f345(j_8720, key7_8721, listed({f344(Value((num(j_8720) - 1.0)), key7_8721, seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254), ({ double t4602 = (num(j_8720) - 1.0); f345(Value(t4602), key7_8721, listed({f344(Value((num(j_8720) - 2.0)), key7_8721, seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254)}), seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254); })}), seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254); if (t4603.none()) goto L4600; get(t4603, NM(78), SITE(2971)); }); L4600: t4601; }); !t4604.none() ? t4604 : Value((-1.0)); });
}
// lower2 17561
Value f415(double e_9072, Value far6_9073, Value R3_9053, Value leg3_9058, Value sk_9056, Value foot7_9059, double turn4_9055, Value c2_9047, bool big3_9060, Value ink_9050, double w_9051) { Globals& G = *now_; 
Value f3_9074 = f414(e_9072, R3_9053, turn4_9055); const Value t5225 = listOf(({ const Value t5224[] = {get(R3_9053, NM(518), SITE(3430)), listed({Value((num(element(f3_9074, 0.0)) - 0.03)), add(element(f3_9074, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_557, undefined, t5224, uint32_t(5)); })); Value a2_9075 = element(t5225, 0.0); Value k_9076 = element(t5225, 1.0); Value b_9077 = element(t5225, 2.0);
(void)f413(listed({a2_9075, k_9076}), 0.13, leg3_9058, c2_9047, big3_9060, ink_9050, w_9051);
(void)({ Value t5226 = listed({k_9076, b_9077}); f413(t5226, 0.1, (truthy(get(R3_9053, NM(240), SITE(3431))) ? sk_9056 : leg3_9058), c2_9047, big3_9060, ink_9050, w_9051); });
(void)f413(listed({listed({Value((num(element(b_9077, 0.0)) - 0.03)), Value((num(element(b_9077, 1.0)) - 0.03))}), listed({add(element(b_9077, 0.0), Value(0.14)), Value((num(element(b_9077, 1.0)) - 0.04))})}), 0.07, foot7_9059, c2_9047, big3_9060, ink_9050, w_9051);
(void)({ far6_9073; undefined; });
return undefined;
}
// lit6 21371
Value f458(double a3_9439, Value col_9440, Value fire4_9421, Value line8_9422, Value c2_9400, Value css11_9401, Value K_9390, double g_9407) { if (missing(col_9440)) col_9440 = fire4_9421; 
double y02_9441 = f454(add(line8_9422, Value(420.0)), K_9390, g_9407); double y12_9442 = Jmax((y02_9441 + 3.0), f454(Value((num(line8_9422) - 420.0)), K_9390, g_9407)); Value q2_9443 = ({ const Value t6261 = c2_9400; ({ const Value t6262[] = {Value(0.0), Value(y02_9441), Value(0.0), Value(y12_9442)}; invoke(t6261, NM(225), SITE(4329), t6262, uint32_t(4)); }); });
(void)({ const Value t6263 = q2_9443; ({ const Value t6264[] = {Value(0.0), ({ const Value t6265[] = {col_9440, Value(a3_9439)}; call(css11_9401, undefined, t6265, uint32_t(2)); })}; invoke(t6263, NM(226), SITE(4330), t6264, uint32_t(2)); }); });
(void)({ const Value t6266 = q2_9443; ({ const Value t6267[] = {Value(1.0), ({ const Value t6268[] = {col_9440, Value(0.0)}; call(css11_9401, undefined, t6268, uint32_t(2)); })}; invoke(t6266, NM(226), SITE(4331), t6267, uint32_t(2)); }); });
return q2_9443;
}
// melon 22337
Value w509(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
return ({ const Value t7030[] = {listed({listed({Value((num(x_9750) - 0.1)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.14)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.02)), Value((num(y_9751) - 0.06))})}), ({ const Value t7031[] = {TX(337)}; call(tint4_9742, undefined, t7031, uint32_t(1)); })}; call(area5_9745, undefined, t7030, uint32_t(2)); });
}
// fiddle 22524
Value w561(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value L2_9738 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value x_9750 = c.fn->held_()[4]; const Value y_9751 = c.fn->held_()[5]; const Value line8_9743 = c.fn->held_()[6]; const Value c2_9739 = c.fn->held_()[7]; const Value w_9740 = c.fn->held_()[8];   
Value a2_9800 = listed({add(element(S37_9747, 0.0), Value(0.1)), add(element(S37_9747, 1.0), Value(0.07))});
(void)({ Value t7252 = listed({a2_9800, listed({add(element(L2_9738, 0.0), Value(0.1)), add(element(L2_9738, 1.0), Value(0.02))})}); f495(t7252, 0.03, ({ const Value t7251[] = {TX(393)}; call(tint4_9742, undefined, t7251, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7253[] = {add(element(a2_9800, 0.0), Value(0.06)), element(a2_9800, 1.0), Value(0.08), ({ const Value t7254[] = {TX(396)}; call(tint4_9742, undefined, t7254, uint32_t(1)); })}; call(disc_9746, undefined, t7253, uint32_t(4)); });
(void)({ const Value t7255[] = {add(element(a2_9800, 0.0), Value(0.17)), Value((num(element(a2_9800, 1.0)) - 0.005)), Value(0.065), ({ const Value t7256[] = {TX(396)}; call(tint4_9742, undefined, t7256, uint32_t(1)); })}; call(disc_9746, undefined, t7255, uint32_t(4)); });
(void)({ Value t7258 = listed({listed({Value((num(x_9750) - 0.1)), Value((num(y_9751) - 0.3))}), listed({add(x_9750, Value(0.08)), add(y_9751, Value(0.3))})}); f495(t7258, 0.014, ({ const Value t7257[] = {TX(397)}; call(tint4_9742, undefined, t7257, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// horn3 23053
Value f597(bool far6_9979, Value q2_9830, bool young_9835, Value o_9829, bool near11_9840, double m3_9833, Box* c2_9824, bool close3_9841, Value face4_9898, Value id_9836) { Globals& G = *now_; 
if ((!truthy(get(q2_9830, NM(753), SITE(5140))) || (young_9835 && !equal(get(q2_9830, NM(753), SITE(5141)), TX(433))))) {
return undefined;
}
Value col_9980 = ({ const Value t7938 = get(o_9829, NM(753), SITE(5142)); truthy(t7938) ? t7938 : TX(455); }); Value H5_9981 = ({ const Value t7939[] = {col_9980, TX(453), Value(((truthy(get(q2_9830, NM(724), SITE(5147))) ? 0.5 : (truthy(get(o_9829, NM(753), SITE(5146))) ? 0.0 : (equal(get(q2_9830, NM(753), SITE(5145)), TX(456)) ? 0.62 : (truthy(({ const Value t7940 = get(q2_9830, NM(111), SITE(5143)); !truthy(t7940) ? t7940 : get(q2_9830, NM(754), SITE(5144)); })) ? 0.5 : 0.0)))) + (far6_9979 ? 0.3 : 0.0)))}; call(G.blend2_702, undefined, t7939, uint32_t(3)); }); Value rings3_9983 = Value(array()); double e_9984 = (far6_9979 ? 0.035 : 0.0);
Value F6_9985 = face4_9898; double sg_9986 = (far6_9979 ? (-1.0) : 1.0);
(void)({ const Value t7941 = c2_9824->v; invoke(t7941, NM(132), SITE(5148), nullptr, uint32_t(0)); });
if (equal(get(q2_9830, NM(753), SITE(5149)), TX(457))) {
{
if (less(({ const Value t7942[] = {id_9836, Value(47.0)}; call(G.hash_29, undefined, t7942, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_10001 = (0.7 + (0.6 * num(({ const Value t7943[] = {id_9836, Value(48.0)}; call(G.hash_29, undefined, t7943, uint32_t(2)); }))));
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.035)), Value(0.1)}), listed({Value((sg_9986 * 0.06)), Value((0.1 + (0.14 * l_10001)))}), listed({Value((sg_9986 * 0.15)), Value((0.1 + (0.2 * l_10001)))})}), 0.034, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value((0.035 + e_9984)), Value(0.095)}), listed({Value((0.02 + e_9984)), Value((0.1 + (0.17 * l_10001)))}), listed({Value((((-0.13) * l_10001) + e_9984)), Value((0.1 + (0.2 * l_10001)))})}), 0.038, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
}
if (equal(get(q2_9830, NM(753), SITE(5150)), TX(433))) {
{
if (young_9835) {
return undefined;
}
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.085)), Value(0.09)}), listed({Value((sg_9986 * 0.19)), Value(0.1)}), listed({Value((sg_9986 * 0.2)), Value(0.22)})}), 0.036, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value(((-0.01) + e_9984)), Value(0.1)}), listed({Value((0.05 + e_9984)), Value(0.19)}), listed({Value((0.12 + e_9984)), Value(0.2)})}), 0.038, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
}
if (equal(get(q2_9830, NM(753), SITE(5151)), TX(458))) {
(void)f598(listed({listed({Value((0.0 + e_9984)), Value(0.065)}), listed({Value(((-0.085) + e_9984)), Value(0.035)}), listed({Value(((-0.175) + e_9984)), Value((0.125 + e_9984))})}), 0.05, 0.014, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
}
if (equal(get(q2_9830, NM(753), SITE(5152)), TX(456))) {
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.08)), Value(0.09)}), listed({Value((sg_9986 * 0.42)), Value(0.08)}), listed({Value((sg_9986 * 0.34)), Value(0.34)})}), 0.055, 0.014, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value((0.0 + e_9984)), Value(0.07)}), listed({Value(((-0.34) + e_9984)), Value(0.02)}), listed({Value(((-0.52) + e_9984)), Value(0.2)})}), 0.07, 0.016, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
if (equal(get(q2_9830, NM(753), SITE(5153)), TX(459))) {
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.07)), Value(0.1)}), listed({Value((sg_9986 * 0.2)), Value(0.2)}), listed({Value((sg_9986 * 0.1)), Value(0.36)})}), 0.038, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value(((-0.01) + e_9984)), Value(0.1)}), listed({Value(((-0.02) + e_9984)), Value(0.25)}), listed({Value((0.06 + e_9984)), Value(0.34)})}), 0.04, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
if (equal(get(q2_9830, NM(753), SITE(5154)), TX(54))) {
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.09)), Value(0.09)}), listed({Value((sg_9986 * 0.5)), Value(0.04)}), listed({Value((sg_9986 * 0.62)), Value(0.22)})}), 0.05, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { if (far6_9979) { (void)f598(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
 }
}
if (equal(get(q2_9830, NM(753), SITE(5155)), TX(460))) {
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.025)), Value(0.09)}), listed({Value((sg_9986 * 0.03)), Value(0.2)}), listed({Value((sg_9986 * 0.035)), Value(0.26)})}), 0.02, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value((0.03 + e_9984)), Value(0.085)}), listed({Value((0.09 + e_9984)), Value(0.24)}), listed({Value((0.06 + e_9984)), Value(0.34)}), listed({Value((0.0 + e_9984)), Value(0.25)})}), 0.022, 0.01, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
if (equal(get(q2_9830, NM(753), SITE(5156)), TX(461))) {
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.035)), Value(0.1)}), listed({Value((sg_9986 * 0.1)), Value(0.34)}), listed({Value((sg_9986 * 0.2)), Value(0.52)})}), 0.06, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value((0.05 + e_9984)), Value(0.1)}), listed({Value((0.02 + e_9984)), Value(0.5)}), listed({Value(((-0.34) + e_9984)), Value(0.62)}), listed({Value(((-0.42) + e_9984)), Value(0.34)})}), 0.07, 0.02, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
if (equal(get(q2_9830, NM(753), SITE(5157)), TX(462))) {
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.04)), Value(0.1)}), listed({Value((sg_9986 * 0.22)), Value(0.2)}), listed({Value((sg_9986 * 0.26)), Value((-0.08))}), listed({Value((sg_9986 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value((0.04 + e_9984)), Value(0.1)}), listed({Value(((-0.16) + e_9984)), Value(0.3)}), listed({Value(((-0.26) + e_9984)), Value((-0.12))}), listed({Value((0.08 + e_9984)), Value((-0.08))})}), 0.085, 0.02, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
if (equal(get(q2_9830, NM(753), SITE(5158)), TX(463))) {
if (truthy(F6_9985)) { (void)f598(listed({listed({Value((sg_9986 * 0.035)), Value(0.09)}), listed({Value((sg_9986 * 0.06)), Value(0.22)}), listed({Value((sg_9986 * 0.03)), Value(0.3)})}), 0.026, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 } else { (void)f598(listed({listed({Value((0.05 + e_9984)), Value(0.09)}), listed({Value((0.07 + e_9984)), Value(0.2)}), listed({Value((0.02 + e_9984)), Value(0.3)})}), 0.03, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
(void)f598(listed({listed({Value((0.06 + e_9984)), Value(0.17)}), listed({Value((0.1 + e_9984)), Value(0.19)}), listed({Value((0.12 + e_9984)), Value(0.22)})}), 0.02, MISSING, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
 }
}
if (equal(get(q2_9830, NM(753), SITE(5159)), TX(464))) {
{
Value A3_10002 = (truthy(F6_9985) ? listed({listed({Value((sg_9986 * 0.03)), Value(0.09)}), listed({Value((sg_9986 * 0.22)), Value(0.26)}), listed({Value((sg_9986 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_9984)), Value(0.09)}), listed({Value(((-0.2) + e_9984)), Value(0.34)}), listed({Value(((-0.04) + e_9984)), Value(0.66)})}));
(void)f598(A3_10002, 0.03, 0.014, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
for (Walk t7944(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t7944.next();) { const Value t7945 = listOf(t7944.now()); Value t_10003 = element(t7945, 0.0); Value dx_10004 = element(t7945, 1.0); Value dy_10005 = element(t7945, 2.0);
{
double u_10006 = (1.0 - num(t_10003)); double X_10007 = ({ double t7949 = ({ double t7947 = ((u_10006 * u_10006) * num(element(element(A3_10002, 0.0), 0.0))); (t7947 + ({ double t7946 = ((2.0 * u_10006) * num(t_10003)); (t7946 * num(element(element(A3_10002, 1.0), 0.0))); })); }); (t7949 + ({ double t7948 = (num(t_10003) * num(t_10003)); (t7948 * num(element(element(A3_10002, 2.0), 0.0))); })); }); double Y_10008 = ({ double t7953 = ({ double t7951 = ((u_10006 * u_10006) * num(element(element(A3_10002, 0.0), 1.0))); (t7951 + ({ double t7950 = ((2.0 * u_10006) * num(t_10003)); (t7950 * num(element(element(A3_10002, 1.0), 1.0))); })); }); (t7953 + ({ double t7952 = (num(t_10003) * num(t_10003)); (t7952 * num(element(element(A3_10002, 2.0), 1.0))); })); }); double d_10009 = (truthy(F6_9985) ? ((-sg_9986) * 0.6) : 1.0);
(void)f598(listed({listed({Value(X_10007), Value(Y_10008)}), listed({Value((X_10007 + ((num(dx_10004) * d_10009) * 0.7))), Value((Y_10008 + (num(dy_10005) * 0.2)))}), listed({Value((X_10007 + (num(dx_10004) * d_10009))), add(Value(Y_10008), dy_10005)})}), 0.02, 0.009, near11_9840, m3_9833, c2_9824, close3_9841, q2_9830, rings3_9983);
}
}
}
}
(void)({ const Value t7954 = H5_9981; set(c2_9824->v, NM(49), t7954, SITE(5160)); t7954; });
(void)({ const Value t7955 = c2_9824->v; invoke(t7955, NM(134), SITE(5161), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings3_9983, SITE(5162)))) {
{
(void)({ const Value t7956 = c2_9824->v; invoke(t7956, NM(132), SITE(5163), nullptr, uint32_t(0)); });
for (Walk t7957(rings3_9983); t7957.next();) { Value v_10010 = t7957.now();
{
(void)({ const Value t7958 = c2_9824->v; ({ const Value t7959[] = {element(v_10010, 0.0), element(v_10010, 1.0)}; invoke(t7958, NM(139), SITE(5164), t7959, uint32_t(2)); }); });
(void)({ const Value t7960 = c2_9824->v; ({ const Value t7961[] = {element(v_10010, 2.0), element(v_10010, 3.0)}; invoke(t7960, NM(138), SITE(5165), t7961, uint32_t(2)); }); });
}
}
(void)({ Value t7964 = c2_9824->v; ({ const Value t7963 = ({ const Value t7962[] = {col_9980, TX(465), Value(0.45)}; call(G.blend2_702, undefined, t7962, uint32_t(3)); }); set(t7964, NM(131), t7963, SITE(5166)); t7963; }); });
(void)({ const double t7965 = 0.008; set(c2_9824->v, NM(135), Value(t7965), SITE(5167)); t7965; });
(void)({ const Value t7966 = c2_9824->v; invoke(t7966, NM(136), SITE(5168), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 23336
Value w611(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_10088 = c.fn->held_()[1]; const Value Y_10089 = c.fn->held_()[2]; const Value a2_10090 = c.fn->held_()[3]; const Value b_10091 = c.fn->held_()[4]; const Value pale2_9852 = c.fn->held_()[5]; const bool near11_9840 = truthy(c.fn->held_()[6]);   
(void)({ const Value t8287 = c2_9824->v; invoke(t8287, NM(132), SITE(5373), nullptr, uint32_t(0)); });
(void)({ const Value t8288 = c2_9824->v; ({ const Value t8289[] = {X_10088, Y_10089, a2_10090, b_10091, Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8288, NM(133), SITE(5374), t8289, uint32_t(7)); }); });
(void)({ Value t8292 = c2_9824->v; ({ const Value t8291 = ({ const Value t8290[] = {pale2_9852, TX(475), Value(0.6)}; call(G.blend2_702, undefined, t8290, uint32_t(3)); }); set(t8292, NM(49), t8291, SITE(5375)); t8291; }); });
(void)({ const Value t8293 = c2_9824->v; invoke(t8293, NM(134), SITE(5376), nullptr, uint32_t(0)); });
if (near11_9840) {
{
(void)({ const Value t8294 = c2_9824->v; invoke(t8294, NM(132), SITE(5377), nullptr, uint32_t(0)); });
(void)({ const Value t8295 = c2_9824->v; ({ const Value t8296[] = {Value((num(X_10088) - 0.03)), Value((num(Y_10089) - (num(b_10091) * 0.8)))}; invoke(t8295, NM(139), SITE(5378), t8296, uint32_t(2)); }); });
(void)({ const Value t8297 = c2_9824->v; ({ const Value t8298[] = {Value((num(X_10088) - 0.03)), Value((num(Y_10089) - (num(b_10091) * 1.35)))}; invoke(t8297, NM(138), SITE(5379), t8298, uint32_t(2)); }); });
(void)({ const Value t8299 = c2_9824->v; ({ const Value t8300[] = {add(X_10088, Value(0.05)), Value((num(Y_10089) - (num(b_10091) * 0.8)))}; invoke(t8299, NM(139), SITE(5380), t8300, uint32_t(2)); }); });
(void)({ const Value t8301 = c2_9824->v; ({ const Value t8302[] = {add(X_10088, Value(0.055)), Value((num(Y_10089) - (num(b_10091) * 1.3)))}; invoke(t8301, NM(138), SITE(5381), t8302, uint32_t(2)); }); });
(void)({ Value t8304 = c2_9824->v; ({ const Value t8303 = get(c2_9824->v, NM(49), SITE(5382)); set(t8304, NM(131), t8303, SITE(5383)); t8303; }); });
(void)({ const double t8305 = 0.028; set(c2_9824->v, NM(135), Value(t8305), SITE(5384)); t8305; });
(void)({ const Value t8306 = c2_9824->v; invoke(t8306, NM(136), SITE(5385), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run9 25155
Value f668(double off3_10603, double a2_10604, double b_10605, double x02_10606, double x12_10607, double lift6_10608, double f3_10582, double big3_10583) { Globals& G = *now_; 
double u_10609 = Jmod((Jmod((f3_10582 - off3_10603), 1.0) + 1.0), 1.0);
if (((u_10609 >= a2_10604) && (u_10609 < b_10605))) {
return listed({Value((num(({ const Value t10575[] = {Value(x02_10606), Value(x12_10607), Value(((u_10609 - a2_10604) / (b_10605 - a2_10604)))}; call(G.mix_26, undefined, t10575, uint32_t(3)); })) * big3_10583)), Value(0.0), Value(((u_10609 - a2_10604) / (b_10605 - a2_10604)))});
}
double v_10610 = (((u_10609 < a2_10604) ? ((u_10609 + 1.0) - b_10605) : (u_10609 - b_10605)) / ((1.0 - b_10605) + a2_10604)); double e_10611 = ((v_10610 * v_10610) * (3.0 - (2.0 * v_10610)));
return listed({Value((num(({ const Value t10576[] = {Value(x12_10607), Value(x02_10606), Value(e_10611)}; call(G.mix_26, undefined, t10576, uint32_t(3)); })) * big3_10583)), Value(((lift6_10608 * num(({ const Value t10577[] = {Value((v_10610 * num(G.PI5_745)))}; call(G.sin4_740, undefined, t10577, uint32_t(1)); }))) * big3_10583)), Value((1.0 - v_10610))});
}
// q2 25248
Value f671(double u_10640, double v_10641, double X_10635, Value dx_10631, double L2_10630, double nx_10633, double w_10637, double Y_10636, Value dy_10632, Value ny_10634) { 
return listed({Value(((X_10635 + ((num(dx_10631) * L2_10630) * u_10640)) + ((nx_10633 * w_10637) * v_10641))), Value(({ double t10638 = (Y_10636 + ((num(dy_10632) * L2_10630) * u_10640)); (t10638 + ((num(ny_10634) * w_10637) * v_10641)); }))});
}
// hits 25953
bool f683(Value p_10766, Value q2_10767, Value m3_10768, Value n3_10769) { Globals& G = *now_; if (missing(m3_10768)) m3_10768 = Value(0.0); if (missing(n3_10769)) n3_10769 = m3_10768; 
double X_10770 = ({ Value t11034 = get(q2_10767, NM(0), SITE(7087)); (num(t11034) - num(get(p_10766, NM(0), SITE(7088)))); }); double Y_10771 = ({ Value t11035 = get(q2_10767, NM(33), SITE(7089)); (num(t11035) - num(get(p_10766, NM(33), SITE(7090)))); }); Value a2_10772 = add(get(p_10766, NM(100), SITE(7091)), n3_10769); Value b_10773 = add(get(p_10766, NM(169), SITE(7092)), m3_10768);
if ((((X_10770 * X_10770) + (Y_10771 * Y_10771)) > Jpow(num(({ Value t11037 = ({ Value t11036 = add(a2_10772, b_10773); add(t11036, get(q2_10767, NM(100), SITE(7093))); }); add(t11037, get(q2_10767, NM(169), SITE(7094))); })), 2.0))) {
return false;
}
Value C3_10774 = ({ const Value t11038[] = {Value(({ double t11041 = ({ Value t11039 = get(p_10766, NM(99), SITE(7095)); (num(t11039) * num(get(q2_10767, NM(99), SITE(7096)))); }); (t11041 + ({ Value t11040 = get(p_10766, NM(81), SITE(7097)); (num(t11040) * num(get(q2_10767, NM(81), SITE(7098)))); })); }))}; call(G.abs4_808, undefined, t11038, uint32_t(1)); }); Value S37_10775 = ({ const Value t11042[] = {Value(({ double t11045 = ({ Value t11043 = get(p_10766, NM(99), SITE(7099)); (num(t11043) * num(get(q2_10767, NM(81), SITE(7100)))); }); (t11045 - ({ Value t11044 = get(p_10766, NM(81), SITE(7101)); (num(t11044) * num(get(q2_10767, NM(99), SITE(7102)))); })); }))}; call(G.abs4_808, undefined, t11042, uint32_t(1)); });
return (((({ Value t11049 = ({ const Value t11046[] = {Value(({ double t11047 = (X_10770 * num(get(p_10766, NM(99), SITE(7103)))); (t11047 + (Y_10771 * num(get(p_10766, NM(81), SITE(7104))))); }))}; call(G.abs4_808, undefined, t11046, uint32_t(1)); }); less(t11049, ({ Value t11048 = add(a2_10772, Value((num(get(q2_10767, NM(100), SITE(7105))) * num(C3_10774)))); add(t11048, Value((num(get(q2_10767, NM(169), SITE(7106))) * num(S37_10775)))); }), 0); }) && ({ Value t11053 = ({ const Value t11050[] = {Value(({ double t11051 = ((-X_10770) * num(get(p_10766, NM(81), SITE(7107)))); (t11051 + (Y_10771 * num(get(p_10766, NM(99), SITE(7108))))); }))}; call(G.abs4_808, undefined, t11050, uint32_t(1)); }); less(t11053, ({ Value t11052 = add(b_10773, Value((num(get(q2_10767, NM(100), SITE(7109))) * num(S37_10775)))); add(t11052, Value((num(get(q2_10767, NM(169), SITE(7110))) * num(C3_10774)))); }), 0); })) && ({ Value t11058 = ({ const Value t11054[] = {Value(({ double t11055 = (X_10770 * num(get(q2_10767, NM(99), SITE(7111)))); (t11055 + (Y_10771 * num(get(q2_10767, NM(81), SITE(7112))))); }))}; call(G.abs4_808, undefined, t11054, uint32_t(1)); }); less(t11058, ({ Value t11057 = ({ Value t11056 = get(q2_10767, NM(100), SITE(7113)); add(t11056, Value((num(a2_10772) * num(C3_10774)))); }); add(t11057, Value((num(b_10773) * num(S37_10775)))); }), 0); })) && ({ Value t11063 = ({ const Value t11059[] = {Value(({ double t11060 = ((-X_10770) * num(get(q2_10767, NM(81), SITE(7114)))); (t11060 + (Y_10771 * num(get(q2_10767, NM(99), SITE(7115))))); }))}; call(G.abs4_808, undefined, t11059, uint32_t(1)); }); less(t11063, ({ Value t11062 = ({ Value t11061 = get(q2_10767, NM(169), SITE(7116)); add(t11061, Value((num(a2_10772) * num(S37_10775)))); }); add(t11062, Value((num(b_10773) * num(C3_10774)))); }), 0); }));
}
// r 27530
Value f777(Value n4_11352, Value i_11333) { Globals& G = *now_; 
return ({ const Value t12407[] = {({ const Value t12408 = get(i_11333, NM(72), SITE(8006)); truthy(t12408) ? t12408 : Value(1.0); }), n4_11352}; call(G.hash_29, undefined, t12407, uint32_t(2)); });
}
Value w777(const Call& c) { (void)c; const Value i_11333 = c.fn->held_()[0]; return Value(f777(c[0], i_11333)); }
// function 27550
Value w789(const Call& c) { (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value x_11374 = c.fn->held_()[2];  Value K2_11380 = c[0]; Value B8_11381 = c[1]; 
return (truthy(get(look7_11344, NM(861), SITE(8026))) ? ({ const Value t12451 = look7_11344; ({ const Value t12452[] = {K2_11380, B8_11381, look7_11344, P14_11345, x_11374, Value(1.0)}; invoke(t12451, NM(861), SITE(8025), t12452, uint32_t(6)); }); }) : f813(B8_11381, look7_11344, P14_11345, x_11374, 1.0));
}
// function 28010
static Sleeper g822(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11554 = c[0]; 
Value o_11555 = ({ const Value t13039 = S37_11554; ({ const Value t13040[] = {({ const Value t13041 = S37_11554; ({ const Value t13042[] = {TX(16), TX(653), TX(702)}; invoke(t13041, NM(887), SITE(8276), t13042, uint32_t(3)); }); }), ({ const Value t13043 = S37_11554; ({ const Value t13044[] = {TX(35), TX(32)}; invoke(t13043, NM(887), SITE(8277), t13044, uint32_t(2)); }); })}; invoke(t13039, NM(888), SITE(8278), t13040, uint32_t(2)); }); }); Value g_11556 = ({ const Value t13045 = S37_11554; ({ const Value t13046[] = {TX(677), o_11555, made(SHAPE(170), {TX(905)})}; invoke(t13045, NM(889), SITE(8279), t13046, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13047 = o_11555; ({ const Value t13048[] = {get(S37_11554, NM(0), SITE(8280)), get(S37_11554, NM(74), SITE(8281)), made(SHAPE(169), {Value(0.9)})}; invoke(t13047, NM(886), SITE(8282), t13048, uint32_t(3)); }); })});
(void)({ const Value t13049 = S37_11554; ({ const Value t13050[] = {TX(677), Value((-16.0)), g_11556}; invoke(t13049, NM(870), SITE(8283), t13050, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13051[] = {S37_11554, g_11556, Value(3.0)}; call(G.sniff_5342, undefined, t13051, uint32_t(3)); })});
(void)({ const bool t13052 = true; set(g_11556, NM(891), Value(t13052), SITE(8284)); t13052; });
Value b_11557 = ({ const Value t13053 = S37_11554; ({ const Value t13054[] = {TX(665), TX(32)}; invoke(t13053, NM(888), SITE(8285), t13054, uint32_t(2)); }); });
(void)({ const Value t13055 = TX(674); set(b_11557, NM(10), t13055, SITE(8286)); t13055; });
(void)(co_await Each{({ const Value t13056 = b_11557; ({ const Value t13057[] = {add(get(S37_11554, NM(0), SITE(8287)), Value(1.6)), get(S37_11554, NM(74), SITE(8288))}; invoke(t13056, NM(886), SITE(8289), t13057, uint32_t(2)); }); })});
(void)({ const Value t13058 = TX(906); set(b_11557, NM(84), t13058, SITE(8290)); t13058; });
(void)(co_await Each{({ const Value t13059 = g_11556; ({ const Value t13060[] = {Value((num(get(b_11557, NM(0), SITE(8291))) - 0.5)), Value((num(get(S37_11554, NM(74), SITE(8292))) - 0.05)), made(SHAPE(169), {Value(0.8)})}; invoke(t13059, NM(886), SITE(8293), t13060, uint32_t(3)); }); })});
(void)({ const double t13061 = 1.0; set(g_11556, NM(85), Value(t13061), SITE(8294)); t13061; });
(void)({ const double t13062 = 0.3; set(g_11556, NM(727), Value(t13062), SITE(8295)); t13062; });
(void)(co_await Each{({ const Value t13063 = S37_11554; ({ const Value t13064[] = {Value(1.5)}; invoke(t13063, NM(822), SITE(8296), t13064, uint32_t(1)); }); })});
(void)({ const Value t13065 = ({ 0.0; undefined; }); set(b_11557, NM(10), t13065, SITE(8297)); t13065; });
(void)(co_await Each{({ const Value t13066 = b_11557; ({ const Value t13067[] = {TX(907), Value(2.0)}; invoke(t13066, NM(890), SITE(8298), t13067, uint32_t(2)); }); })});
(void)({ const double t13068 = 1.0; set(g_11556, NM(727), Value(t13068), SITE(8299)); t13068; });
(void)({ const Value t13069 = S37_11554; ({ const Value t13070[] = {TX(677), Value((-18.0)), g_11556}; invoke(t13069, NM(870), SITE(8300), t13070, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13071 = S37_11554; ({ const Value t13072[] = {({ const Value t13073 = o_11555; ({ const Value t13074[] = {TX(908), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t13073, NM(890), SITE(8301), t13074, uint32_t(3)); }); }), ({ const Value t13075 = b_11557; ({ const Value t13076[] = {TX(904), Value(3.0)}; invoke(t13075, NM(890), SITE(8302), t13076, uint32_t(2)); }); })}; invoke(t13071, NM(232), SITE(8303), t13072, uint32_t(2)); }); })});
(void)({ const double t13077 = 0.0; set(g_11556, NM(727), Value(t13077), SITE(8304)); t13077; });
(void)({ const bool t13078 = false; set(g_11556, NM(891), Value(t13078), SITE(8305)); t13078; });
(void)(co_await Each{({ const Value t13079[] = {S37_11554, g_11556}; call(G.pee_5343, undefined, t13079, uint32_t(2)); })});
(void)({ const Value t13080 = S37_11554; ({ const Value t13081[] = {({ const Value t13082 = b_11557; ({ const Value t13083[] = {Value(1.0)}; invoke(t13082, NM(892), SITE(8306), t13083, uint32_t(1)); }); })}; invoke(t13080, NM(283), SITE(8307), t13081, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13084 = o_11555; ({ const Value t13085[] = {Value((-1.0))}; invoke(t13084, NM(892), SITE(8308), t13085, uint32_t(1)); }); })});
co_return undefined;
}
Value w822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28035
static Sleeper g823(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11558 = c[0]; 
Value o_11559 = ({ const Value t13086 = S37_11558; ({ const Value t13087[] = {({ const Value t13088 = S37_11558; ({ const Value t13089[] = {TX(16), TX(702), TX(652)}; invoke(t13088, NM(887), SITE(8309), t13089, uint32_t(3)); }); }), TX(35)}; invoke(t13086, NM(888), SITE(8310), t13087, uint32_t(2)); }); }); Value g_11560 = ({ const Value t13090 = S37_11558; ({ const Value t13091[] = {TX(677), o_11559, made(SHAPE(172), {Value(false)})}; invoke(t13090, NM(889), SITE(8311), t13091, uint32_t(3)); }); }); Value k_11561 = ({ const Value t13092 = listed({Value(0.0), Value(1.0)}); ({ const Value t13093[] = {Value(function(w824, "", 1, {S37_11558, o_11559}, 2))}; invoke(t13092, NM(41), SITE(8312), t13093, uint32_t(1)); }); });
(void)({ const bool t13094 = true; set(g_11560, NM(891), Value(t13094), SITE(8313)); t13094; });
(void)({ const double t13095 = (num(get(o_11559, NM(0), SITE(8314))) - 0.95); set(g_11560, NM(0), Value(t13095), SITE(8315)); t13095; });
(void)({ const Value t13096 = S37_11558; ({ const Value t13097[] = {TX(677), Value((-18.0)), g_11560}; invoke(t13096, NM(870), SITE(8316), t13097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13098 = S37_11558; ({ Arr* t13099 = array(3); t13099->push(({ const Value t13100 = o_11559; ({ const Value t13101[] = {Value((num(get(S37_11558, NM(0), SITE(8317))) - 2.6)), add(get(S37_11558, NM(74), SITE(8318)), Value(0.25)), made(SHAPE(169), {Value(0.8)})}; invoke(t13100, NM(886), SITE(8319), t13101, uint32_t(3)); }); })); t13099->push(({ const Value t13102 = g_11560; ({ const Value t13103[] = {Value((num(get(S37_11558, NM(0), SITE(8320))) - 0.9)), get(S37_11558, NM(74), SITE(8321)), made(SHAPE(169), {Value(0.8)})}; invoke(t13102, NM(886), SITE(8322), t13103, uint32_t(3)); }); })); spread(t13099, ({ const Value t13104 = k_11561; ({ const Value t13105[] = {Value(function(w825, "", 2, {S37_11558}, 2))}; invoke(t13104, NM(41), SITE(8323), t13105, uint32_t(1)); }); })); const Value t13099r = invoke(t13098, NM(232), SITE(8324), t13099->a, uint32_t(t13099->n)); keep(t13099); t13099r; }); })});
(void)({ const double t13106 = 1.0; set(o_11559, NM(85), Value(t13106), SITE(8325)); t13106; });
(void)({ const Value t13107 = TX(743); set(o_11559, NM(433), t13107, SITE(8326)); t13107; });
(void)({ const Value t13108 = TX(743); set(o_11559, NM(84), t13108, SITE(8327)); t13108; });
(void)({ const double t13109 = 1.0; set(g_11560, NM(727), Value(t13109), SITE(8328)); t13109; });

(void)(co_await Each{({ const Value t13110 = S37_11558; ({ const Value t13111[] = {({ Value t13112 = element(k_11561, 0.0); f826(t13112, add(get(S37_11558, NM(0), SITE(8329)), Value(2.4)), S37_11558); }), ({ Value t13113 = element(k_11561, 1.0); f826(t13113, add(get(S37_11558, NM(0), SITE(8330)), Value(0.9)), S37_11558); }), ({ const Value t13114 = Value(function(w828, "", 0, {S37_11558, g_11560}, 0)); call(t13114, undefined, nullptr, uint32_t(0)); })}; invoke(t13110, NM(232), SITE(8331), t13111, uint32_t(3)); }); })});
(void)({ const double t13115 = 0.0; set(g_11560, NM(727), Value(t13115), SITE(8332)); t13115; });
(void)(co_await Each{({ const Value t13116 = o_11559; ({ const Value t13117[] = {TX(716), Value(1.4)}; invoke(t13116, NM(890), SITE(8333), t13117, uint32_t(2)); }); })});
(void)({ const double t13118 = 0.0; set(o_11559, NM(433), Value(t13118), SITE(8334)); t13118; });
(void)({ const Value t13119 = TX(48); set(o_11559, NM(84), t13119, SITE(8335)); t13119; });
(void)(co_await Each{({ const Value t13120 = S37_11558; ({ Arr* t13121 = array(2); t13121->push(({ const Value t13122 = o_11559; ({ const Value t13123[] = {Value(1.0), made(SHAPE(169), {Value(0.85)})}; invoke(t13122, NM(892), SITE(8336), t13123, uint32_t(2)); }); })); spread(t13121, ({ const Value t13125 = ({ Arr* t13124 = array(2); t13124->push(g_11560); spread(t13124, k_11561); Value{t13124}; }); ({ const Value t13126[] = {Value(function(w829, "", 2, {S37_11558}, 2))}; invoke(t13125, NM(41), SITE(8337), t13126, uint32_t(1)); }); })); const Value t13121r = invoke(t13120, NM(232), SITE(8338), t13121->a, uint32_t(t13121->n)); keep(t13121); t13121r; }); })});
co_return undefined;
}
Value w823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28286
static Sleeper g871(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11657 = c[0]; 
Value L2_11658 = listed({listed({TX(734), TX(734)}), listed({TX(605), TX(605)}), listed({TX(949), TX(949)})}); Value l_11659 = ({ const Value t13655[] = {S37_11657, Value(function(w872, "", 1, {}, 2)), Value(3.0)}; call(G.group_920, undefined, t13655, uint32_t(3)); });
(void)({ const Value t13656 = l_11659; ({ const Value t13657[] = {Value(function(w873, "", 2, {L2_11658}, 2))}; invoke(t13656, NM(12), SITE(8688), t13657, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13658 = S37_11657; ({ Arr* t13659 = array(1); spread(t13659, ({ const Value t13660 = l_11659; ({ const Value t13661[] = {Value(function(w874, "", 2, {S37_11657}, 2))}; invoke(t13660, NM(41), SITE(8689), t13661, uint32_t(1)); }); })); const Value t13659r = invoke(t13658, NM(232), SITE(8690), t13659->a, uint32_t(t13659->n)); keep(t13659); t13659r; }); })});
(void)({ const Value t13662 = l_11659; ({ const Value t13663[] = {Value(function(w875, "", 2, {L2_11658}, 2))}; invoke(t13662, NM(12), SITE(8691), t13663, uint32_t(1)); }); });
Value o_11660 = ({ const Value t13664 = S37_11657; ({ const Value t13665[] = {TX(950), element(l_11659, 1.0), Value((-12.0))}; invoke(t13664, NM(905), SITE(8692), t13665, uint32_t(3)); }); }); Value c2_11661 = Value(array());
{ Box* i_11669 = box(Value(0.0));
for (bool t13666 = false;; t13666 = true) { if (t13666) { i_11669 = box(i_11669->v); (i_11669->v = Value((num(i_11669->v) + 1.0)));
 } if (!less(i_11669->v, Value(4.0), 0)) break;
(void)({ const Value t13667 = c2_11661; ({ const Value t13668[] = {({ const Value t13669 = S37_11657; ({ const Value t13670[] = {({ const Value t13671 = Value(function(w876, "", 0, {S37_11657, Value(reinterpret_cast<uint64_t>(i_11669), 0)}, 0)); call(t13671, undefined, nullptr, uint32_t(0)); })}; invoke(t13669, NM(283), SITE(8693), t13670, uint32_t(1)); }); })}; invoke(t13667, NM(5), SITE(8694), t13668, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t13672 = S37_11657; ({ const Value t13673[] = {({ const Value t13674 = S37_11657; ({ const Value t13675[] = {Value(40.0), Value(55.0)}; invoke(t13674, NM(86), SITE(8695), t13675, uint32_t(2)); }); })}; invoke(t13672, NM(822), SITE(8696), t13673, uint32_t(1)); }); })});
(void)call(o_11660, undefined, nullptr, uint32_t(0));
(void)({ const Value t13676 = S37_11657; ({ const Value t13677[] = {TX(772), Value((-14.0)), element(l_11659, 0.0)}; invoke(t13676, NM(870), SITE(8697), t13677, uint32_t(3)); }); });
(void)({ const Value t13678 = l_11659; ({ const Value t13679[] = {Value(function(w877, "", 1, {}, 2))}; invoke(t13678, NM(12), SITE(8698), t13679, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13680 = S37_11657; ({ Arr* t13681 = array(1); spread(t13681, ({ const Value t13682 = l_11659; ({ const Value t13683[] = {Value(function(w878, "", 1, {}, 2))}; invoke(t13682, NM(41), SITE(8699), t13683, uint32_t(1)); }); })); const Value t13681r = invoke(t13680, NM(232), SITE(8700), t13681->a, uint32_t(t13681->n)); keep(t13681); t13681r; }); })});
(void)(co_await Each{({ const Value t13684 = S37_11657; ({ const Value t13685[] = {Value(function(w879, "", 0, {c2_11661}, 2)), Value(40.0)}; invoke(t13684, NM(903), SITE(8701), t13685, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13686 = S37_11657; ({ Arr* t13687 = array(1); spread(t13687, ({ const Value t13688 = l_11659; ({ const Value t13689[] = {Value(function(w881, "", 1, {}, 2))}; invoke(t13688, NM(41), SITE(8702), t13689, uint32_t(1)); }); })); const Value t13687r = invoke(t13686, NM(232), SITE(8703), t13687->a, uint32_t(t13687->n)); keep(t13687); t13687r; }); })});
co_return undefined;
}
Value w871(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g871(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28762
static Sleeper g956(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_11826 = c.fn->held_()[0]; const Value s2_11817 = c.fn->held_()[1]; const Value S37_11816 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t14678 = c2_11826; ({ const Value t14679[] = {(less(s2_11817, Value(0.0), 1) ? add(element(get(S37_11816, NM(288), SITE(9397)), 1.0), Value(2.0)) : Value((num(element(get(S37_11816, NM(288), SITE(9398)), 0.0)) - 2.0))), get(c2_11826, NM(74), SITE(9399)), made(SHAPE(169), {Value((less(get(get(S37_11816, NM(907), SITE(9400)), NM(915), SITE(9401)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t14678, NM(886), SITE(9402), t14679, uint32_t(3)); }); })});
(void)({ const bool t14680 = true; set(c2_11826, NM(896), Value(t14680), SITE(9403)); t14680; });
co_return undefined;
}
Value w956(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g956(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonhop 28998
static Sleeper g994(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11904 = c[0]; Value a2_11905 = c[1]; Value x_11906 = c[2]; 
double d_11907 = (less(x_11906, get(a2_11905, NM(0), SITE(9764)), 1) ? 1.0 : (-1.0));
(void)({ const double t15205 = d_11907; set(a2_11905, NM(85), Value(t15205), SITE(9765)); t15205; });
while ((((num(x_11906) - num(get(a2_11905, NM(0), SITE(9766)))) * d_11907) > 0.0)) {
{
{ double n3_11909 = 0.0;
for (; truthy(({ const bool t15209 = (n3_11909 < 600.0); !t15209 ? Value(t15209) : ({ const Value t15207 = get(S37_11904, NM(839), SITE(9767)); ({ const Value t15208[] = {add(get(a2_11905, NM(0), SITE(9768)), Value((d_11907 * 1.7))), get(a2_11905, NM(74), SITE(9769)), get(a2_11905, NM(0), SITE(9770)), get(a2_11905, NM(74), SITE(9771))}; invoke(t15207, NM(909), SITE(9772), t15208, uint32_t(4)); }); }); })); (n3_11909 = (n3_11909 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_11908 = 0.0;
(void)({ const Value t15210 = TX(931); set(a2_11905, NM(84), t15210, SITE(9773)); t15210; });
while ((t_11908 < 1.0)) {
{
Value dt_11910 = (co_await Rest{undefined});
(void)(t_11908 = ({ double t15211 = t_11908; (t15211 + (num(dt_11910) / 1.5)); }));
(void)({ const Value t15212 = a2_11905; const Value t15214 = get(t15212, NM(0), SITE(9774)); const Value t15215 = add(t15214, Value(((d_11907 * 0.9) * num(dt_11910)))); set(t15212, NM(0), t15215, SITE(9775)); t15215; });
(void)({ const double t15217 = ({ double t15216 = (3.0 * t_11908); (t15216 * (1.0 - t_11908)); }); set(a2_11905, NM(603), Value(t15217), SITE(9776)); t15217; });
}
}
(void)({ const double t15218 = 0.0; set(a2_11905, NM(603), Value(t15218), SITE(9777)); t15218; });
(void)({ const Value t15219 = TX(48); set(a2_11905, NM(84), t15219, SITE(9778)); t15219; });
(void)(co_await Each{({ const Value t15220 = S37_11904; ({ const Value t15221[] = {Value(0.25)}; invoke(t15220, NM(822), SITE(9779), t15221, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29603
static Sleeper g1071(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12089 = c[0]; 
Value b_12090 = ({ const Value t16577 = S37_12089; ({ const Value t16578[] = {TX(911), add(get(S37_12089, NM(0), SITE(10657)), Value(0.5)), get(S37_12089, NM(74), SITE(10658))}; invoke(t16577, NM(895), SITE(10659), t16578, uint32_t(3)); }); }); Value l_12091 = ({ const Value t16579 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16580[] = {Value(function(w1072, "", 1, {S37_12089}, 2))}; invoke(t16579, NM(41), SITE(10660), t16580, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16581 = S37_12089; ({ Arr* t16582 = array(1); spread(t16582, ({ const Value t16583 = l_12091; ({ const Value t16584[] = {Value(function(w1073, "", 2, {S37_12089}, 2))}; invoke(t16583, NM(41), SITE(10661), t16584, uint32_t(1)); }); })); const Value t16582r = invoke(t16581, NM(232), SITE(10662), t16582->a, uint32_t(t16582->n)); keep(t16582); t16582r; }); })});
(void)({ const Value t16585 = S37_12089; ({ const Value t16586[] = {TX(948), Value((-14.0)), b_12090}; invoke(t16585, NM(870), SITE(10663), t16586, uint32_t(3)); }); });
(void)({ const double t16587 = 1.0; set(b_12090, NM(913), Value(t16587), SITE(10664)); t16587; });
{ double i_12096 = 0.0;
for (; (i_12096 < 4.0); (i_12096 = (i_12096 + 1.0))) {
{
(void)({ const Value t16589 = l_12091; ({ const Value t16590[] = {Value(function(w1074, "", 1, {S37_12089}, 2))}; invoke(t16589, NM(12), SITE(10665), t16590, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16591 = S37_12089; ({ const Value t16592[] = {Value(3.0)}; invoke(t16591, NM(822), SITE(10666), t16592, uint32_t(1)); }); })});
}
} }
Value a2_12092 = ({ const Value t16593 = S37_12089; ({ const Value t16594[] = {TX(888), (equal(get(get(S37_12089, NM(897), SITE(10667)), NM(9), SITE(10668)), TX(18)) ? TX(32) : TX(668))}; invoke(t16593, NM(888), SITE(10669), t16594, uint32_t(2)); }); });
(void)({ const Value t16595 = TX(609); set(a2_12092, NM(10), t16595, SITE(10670)); t16595; });
(void)({ const Value t16596 = S37_12089; ({ const Value t16597[] = {TX(1034), Value((-14.0)), a2_12092}; invoke(t16596, NM(870), SITE(10671), t16597, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16598 = S37_12089; ({ const Value t16599[] = {({ const Value t16600 = a2_12092; ({ const Value t16601[] = {add(get(S37_12089, NM(0), SITE(10672)), Value(1.4)), get(S37_12089, NM(74), SITE(10673)), made(SHAPE(179), {Value(true)})}; invoke(t16600, NM(886), SITE(10674), t16601, uint32_t(3)); }); }), ({ const Value t16602 = Value(function(w1075, "", 0, {S37_12089, l_12091}, 0)); call(t16602, undefined, nullptr, uint32_t(0)); })}; invoke(t16598, NM(232), SITE(10675), t16599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16603 = a2_12092; ({ const Value t16604[] = {TX(743), Value(2.0)}; invoke(t16603, NM(890), SITE(10676), t16604, uint32_t(2)); }); })});
(void)({ const double t16605 = 0.0; set(b_12090, NM(913), Value(t16605), SITE(10677)); t16605; });
(void)(co_await Each{({ const Value t16606 = a2_12092; ({ const Value t16607[] = {TX(610), Value(4.0)}; invoke(t16606, NM(890), SITE(10678), t16607, uint32_t(2)); }); })});
(void)({ const bool t16608 = true; set(b_12090, NM(896), Value(t16608), SITE(10679)); t16608; });
(void)(co_await Each{({ const Value t16609 = a2_12092; invoke(t16609, NM(892), SITE(10680), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1071(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1071(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30766
static Sleeper g1210(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12406 = c[0]; 
Value a2_12407 = ({ const Value t18932 = S37_12406; ({ const Value t18933[] = {TX(699), TX(35)}; invoke(t18932, NM(888), SITE(12235), t18933, uint32_t(2)); }); }); Value b_12408 = ({ const Value t18934 = S37_12406; ({ const Value t18935[] = {({ const Value t18936 = S37_12406; ({ const Value t18937[] = {TX(699), TX(653)}; invoke(t18936, NM(887), SITE(12236), t18937, uint32_t(2)); }); }), TX(32)}; invoke(t18934, NM(888), SITE(12237), t18935, uint32_t(2)); }); }); Value d_12409 = (truthy(({ const Value t18941 = S37_12406; ({ const Value t18942[] = {Value(0.5)}; invoke(t18941, NM(571), SITE(12239), t18942, uint32_t(1)); }); })) ? ({ const Value t18938 = S37_12406; ({ const Value t18939[] = {({ const Value t18940[] = {S37_12406}; call(G.breed_941, undefined, t18940, uint32_t(1)); }), a2_12407}; invoke(t18938, NM(889), SITE(12238), t18939, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t18943 = S37_12406; ({ const Value t18944[] = {({ const Value t18945 = a2_12407; ({ const Value t18946[] = {Value((num(get(S37_12406, NM(0), SITE(12240))) - 3.4)), get(S37_12406, NM(74), SITE(12241))}; invoke(t18945, NM(886), SITE(12242), t18946, uint32_t(2)); }); }), ({ const Value t18947 = b_12408; ({ const Value t18948[] = {add(get(S37_12406, NM(0), SITE(12243)), Value(3.4)), get(S37_12406, NM(74), SITE(12244))}; invoke(t18947, NM(886), SITE(12245), t18948, uint32_t(2)); }); })}; invoke(t18943, NM(232), SITE(12246), t18944, uint32_t(2)); }); })});
(void)({ const double t18949 = 1.0; set(a2_12407, NM(85), Value(t18949), SITE(12247)); t18949; });
(void)({ const double t18950 = (-1.0); set(b_12408, NM(85), Value(t18950), SITE(12248)); t18950; });
Value f3_12410 = ({ const Value t18951 = S37_12406; ({ const Value t18952[] = {TX(1202), add(get(a2_12407, NM(0), SITE(12249)), Value(0.4)), Value((num(get(S37_12406, NM(74), SITE(12250))) - 0.05)), made(SHAPE(235), {Value(1.1)})}; invoke(t18951, NM(895), SITE(12251), t18952, uint32_t(4)); }); });
if (truthy(d_12409)) {
(void)({ const bool t18953 = true; set(d_12409, NM(891), Value(t18953), SITE(12252)); t18953; });
}
{ double i_12411 = 0.0;
for (; ({ double t18957 = i_12411; less(Value(t18957), ({ const Value t18955 = S37_12406; ({ const Value t18956[] = {Value(5.0), Value(7.0)}; invoke(t18955, NM(887), SITE(12253), t18956, uint32_t(2)); }); }), 0); }); (i_12411 = (i_12411 + 1.0))) {
{
const Value t18958 = listOf((truthy(double(i32(i_12411) & i32(1.0))) ? listed({b_12408, a2_12407}) : listed({a2_12407, b_12408}))); Value p_12412 = element(t18958, 0.0); Value q2_12413 = element(t18958, 1.0); Value from3_12414 = ({ Value t18959 = get(p_12412, NM(0), SITE(12254)); add(t18959, Value((num(get(p_12412, NM(85), SITE(12255))) * 0.4))); }); Value to_12415 = ({ Value t18960 = get(q2_12413, NM(0), SITE(12256)); add(t18960, Value((num(get(q2_12413, NM(85), SITE(12257))) * 0.4))); });
(void)({ const Value t18961 = S37_12406; ({ const Value t18962[] = {({ const Value t18963 = p_12412; ({ const Value t18964[] = {TX(916), Value(1.3)}; invoke(t18963, NM(890), SITE(12258), t18964, uint32_t(2)); }); })}; invoke(t18961, NM(283), SITE(12259), t18962, uint32_t(1)); }); });
(void)({ const Value t18965 = TX(1013); set(q2_12413, NM(84), t18965, SITE(12260)); t18965; });
(void)(co_await Each{({ const Value t18966 = S37_12406; ({ const Value t18967[] = {Value(1.0)}; invoke(t18966, NM(822), SITE(12261), t18967, uint32_t(1)); }); })});
double u_12416 = 0.0;
while ((u_12416 < 1.0)) {
{
(void)(u_12416 = Jmin(1.0, ({ double t18968 = u_12416; (t18968 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t18970 = add(from3_12414, Value(({ double t18969 = (num(to_12415) - num(from3_12414)); (t18969 * u_12416); }))); set(f3_12410, NM(0), t18970, SITE(12262)); t18970; });
(void)({ const double t18972 = (1.1 + (({ double t18971 = (1.5 * u_12416); (t18971 * (1.0 - u_12416)); }) * 2.0)); set(f3_12410, NM(603), Value(t18972), SITE(12263)); t18972; });
}
}
(void)({ const Value t18973 = TX(48); set(q2_12413, NM(84), t18973, SITE(12264)); t18973; });
if (truthy(d_12409)) {
{
(void)({ const Value t18974 = S37_12406; ({ const Value t18975[] = {({ const Value t18976 = d_12409; ({ const Value t18977[] = {Value((num(to_12415) - (num(get(q2_12413, NM(85), SITE(12265))) * (-0.6)))), Value((num(get(S37_12406, NM(74), SITE(12266))) - 0.1)), made(SHAPE(169), {Value(4.0)})}; invoke(t18976, NM(886), SITE(12267), t18977, uint32_t(3)); }); })}; invoke(t18974, NM(283), SITE(12268), t18975, uint32_t(1)); }); });
if (truthy(({ const Value t18978 = S37_12406; ({ const Value t18979[] = {Value(0.6)}; invoke(t18978, NM(571), SITE(12269), t18979, uint32_t(1)); }); }))) {
(void)({ const Value t18980[] = {S37_12406, d_12409, Value((-18.0))}; call(G.bark_942, undefined, t18980, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t18981 = S37_12406; ({ const Value t18982[] = {Value(0.6)}; invoke(t18981, NM(822), SITE(12270), t18982, uint32_t(1)); }); })});
}
} }
(void)({ const bool t18983 = true; set(f3_12410, NM(896), Value(t18983), SITE(12271)); t18983; });
if (truthy(d_12409)) {
(void)({ const bool t18984 = false; set(d_12409, NM(891), Value(t18984), SITE(12272)); t18984; });
}
(void)(co_await Each{({ const Value t18985 = S37_12406; ({ const Value t18986[] = {({ const Value t18987 = a2_12407; ({ const Value t18988[] = {Value((-1.0))}; invoke(t18987, NM(892), SITE(12273), t18988, uint32_t(1)); }); }), ({ const Value t18989 = b_12408; ({ const Value t18990[] = {Value(1.0)}; invoke(t18989, NM(892), SITE(12274), t18990, uint32_t(1)); }); })}; invoke(t18985, NM(232), SITE(12275), t18986, uint32_t(2)); }); })});
co_return undefined;
}
Value w1210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31105
static Sleeper g1244(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12502 = c.fn->held_()[0]; const Value k_12503 = c.fn->held_()[1]; const Value l_12506 = c.fn->held_()[2];  
{ double i_12509 = 0.0;
for (; (i_12509 < 4.0); (i_12509 = (i_12509 + 1.0))) {
{
(void)(co_await Each{({ const Value t19662 = S37_12502; ({ const Value t19663[] = {({ const Value t19664 = S37_12502; ({ const Value t19665[] = {Value(4.0), Value(8.0)}; invoke(t19664, NM(86), SITE(12735), t19665, uint32_t(2)); }); })}; invoke(t19662, NM(822), SITE(12736), t19663, uint32_t(1)); }); })});
(void)({ const Value t19666 = S37_12502; ({ const Value t19667[] = {k_12503, Value((-18.0)), ({ const Value t19668 = S37_12502; ({ const Value t19669[] = {l_12506}; invoke(t19668, NM(887), SITE(12737), t19669, uint32_t(1)); }); })}; invoke(t19666, NM(870), SITE(12738), t19667, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1244(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1244(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// next 37506
Value f1464() { Globals& G = *now_; 
Value q2_13521 = ({ const Value t23554 = G.queue_1053; invoke(t23554, NM(200), SITE(15553), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23557 = q2_13521; !truthy(t23557) ? t23557 : Value(!truthy(({ const Value t23555 = G.kept3_1052; ({ const Value t23556[] = {get(q2_13521, NM(167), SITE(15554))}; invoke(t23555, NM(10), SITE(15555), t23556, uint32_t(1)); }); }))); }))) {
(void)({ const Value t23558 = q2_13521; ({ const Value t23559[] = {Value(true)}; invoke(t23558, NM(998), SITE(15556), t23559, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1053, SITE(15557)))) {
(void)({ const Value t23560[] = {G.next_5375, Value(60.0)}; call(global(NM(999), SITE(15558)), undefined, t23560, uint32_t(2)); });
} else {
(void)(G.busy2_1057 = false);
}
return undefined;
}
Value w1464(const Call& c) { (void)c;  return Value(f1464()); }
// function 41207
Value w1555(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14198 = c.fn->held_()[0];  Value f3_14243 = c[0]; 
Value P14_14244 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14244, get(f3_14243, NM(202), SITE(16391)), ax2_14198, undefined);
return ({ Obj* t24988 = object(2); copyInto(t24988, f3_14243); t24988->put(NM(205), get(P14_14244, NM(232), SITE(16392))); Value{t24988}; });
}
// function 41414
Value w1575(const Call& c) { (void)c;     Value h4_14390 = c[0]; 
return ({ const Value t25478[] = {h4_14390, Value(16.0)}; call(global(NM(1075), SITE(16837)), undefined, t25478, uint32_t(2)); });
}
// function 42312
Value w1610(const Call& c) { Globals& G = *now_; (void)c;   const Value o_14260 = c.fn->held_()[0]; const Value ctx_14255 = c.fn->held_()[1]; const Value base9_14283 = c.fn->held_()[2]; const double fin_14269 = num(c.fn->held_()[3]);  Value w_14600 = c[0]; Value n3_14601 = c[1]; 
if (truthy(({ const bool t26508 = (less(n3_14601, Value(0.0), 1) && equal(n3_14601, get(o_14260, NM(1091), SITE(17597)))); t26508 ? Value(t26508) : ({ Value t26505; t26505 = ({ const Value t26506 = get(o_14260, NM(820), SITE(17598)); if (t26506.none()) goto L26504; ({ const Value t26507[] = {n3_14601}; invoke(t26506, NM(241), SITE(17599), t26507, uint32_t(1)); }); }); L26504: t26505; }); }))) {
return undefined;
}
double R3_14602 = (num(get(w_14600, NM(97), SITE(17600))) * 100.0); Value g_14603 = ({ const Value t26509 = ctx_14255; ({ const Value t26510[] = {Value(0.0), Value((2.0 * R3_14602)), Value(0.0), Value((R3_14602 * 0.55))}; invoke(t26509, NM(225), SITE(17601), t26510, uint32_t(4)); }); });
(void)({ const Value t26511 = g_14603; ({ const Value t26512[] = {Value(0.0), TX(1563)}; invoke(t26511, NM(226), SITE(17602), t26512, uint32_t(2)); }); });
(void)({ const Value t26513 = g_14603; ({ const Value t26514[] = {Value(0.3), TX(1564)}; invoke(t26513, NM(226), SITE(17603), t26514, uint32_t(2)); }); });
(void)({ const Value t26515 = g_14603; ({ const Value t26516[] = {Value(0.6), TX(1565)}; invoke(t26515, NM(226), SITE(17604), t26516, uint32_t(2)); }); });
(void)({ const Value t26517 = g_14603; ({ const Value t26518[] = {Value(1.0), TX(1566)}; invoke(t26517, NM(226), SITE(17605), t26518, uint32_t(2)); }); });
(void)({ const Value t26519 = ctx_14255; invoke(t26519, NM(132), SITE(17606), nullptr, uint32_t(0)); });
(void)({ const Value t26520 = ctx_14255; ({ const Value t26521[] = {Value((num(get(w_14600, NM(0), SITE(17607))) * 100.0)), Value(R3_14602), Value(R3_14602), Value(0.0), Value(G.TAU21_1091)}; invoke(t26520, NM(146), SITE(17608), t26521, uint32_t(5)); }); });
(void)({ const double t26522 = (num(base9_14283) * fin_14269); set(ctx_14255, NM(151), Value(t26522), SITE(17609)); t26522; });
(void)({ const Value t26523 = g_14603; set(ctx_14255, NM(49), t26523, SITE(17610)); t26523; });
(void)({ const double t26525 = ({ double t26524 = (num(base9_14283) * fin_14269); (t26524 * (truthy(get(o_14260, NM(1003), SITE(17611))) ? 0.5 : 1.0)); }); set(ctx_14255, NM(151), Value(t26525), SITE(17612)); t26525; });
(void)({ const Value t26526 = ctx_14255; invoke(t26526, NM(134), SITE(17613), nullptr, uint32_t(0)); });
return undefined;
}
// function 43910
Value w1714(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_15262 = c.fn->held_()[0];  Value i_15354 = c[0]; 
return Value((({ Value t27735 = ({ const Value t27734[] = {element(Q_15262, i_15354)}; call(G.farOf_43, undefined, t27734, uint32_t(1)); }); (num(t27735) - num(get(element(Q_15262, i_15354), NM(305), SITE(18351)))); }) - 0.35));
}
// find 46493
Value f1820(double a2_16524, double b_16525, Value world_16518, double day17_16519, double el2_16520) { 
if ((({ double t29588 = f1819(a2_16524, world_16518, day17_16519, el2_16520); (t29588 * f1819(b_16525, world_16518, day17_16519, el2_16520)); }) > 0.0)) {
return null;
}
bool up6_16526 = (f1819(b_16525, world_16518, day17_16519, el2_16520) > 0.0);
{ double i_16527 = 0.0;
for (; (i_16527 < 24.0); (i_16527 = (i_16527 + 1.0))) {
{
double m3_16528 = (({ double t29590 = a2_16524; (t29590 + b_16525); }) / 2.0);
if (((f1819(m3_16528, world_16518, day17_16519, el2_16520) > 0.0) == up6_16526)) {
(void)(b_16525 = m3_16528);
} else {
(void)(a2_16524 = m3_16528);
}
}
} }
return Value((({ double t29591 = a2_16524; (t29591 + b_16525); }) / 2.0));
}
// function 51246
Value w1936(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33435 = c2_17093->v; invoke(t33435, NM(134), SITE(21641), nullptr, uint32_t(0)); });
}
// function 51907
Value w1975(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18050 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W6_18200 = num(c.fn->held_()[2]); const double m3_18049 = num(c.fn->held_()[3]); Box* y_18051 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T5_18201 = num(c.fn->held_()[5]);  const Value t34340 = listOf(c[0]); Value a2_18203 = element(t34340, 0.0); Value b_18204 = element(t34340, 1.0); Value j_18205 = c[1]; 
return ({ const Value t34341 = c2_17093->v; const Value t34342 = element(t34341, (truthy(j_18205) ? TX(87) : TX(88))); ({ const Value t34343[] = {({ Value t34344 = X_18050->v; add(t34344, Value((((num(a2_18203) * W6_18200) * 0.5) * m3_18049))); }), Value(({ Value t34345 = y_18051->v; (num(t34345) - ((num(b_18204) * T5_18201) * m3_18049)); }))}; call(t34342, t34341, t34343, uint32_t(2)); }); });
}
// littles13 51962
Value f1979(Box* s2_17116, Value world_17095, Box* RG_17107, Box* land_17111, Box* motor_17217, Box* PX_17125, Value box10_17094, Box* f3_17114, Box* dz_17106, Box* right_17124, Box* clearOf_17236, Box* L2_17146, Box* white2_17140, Box* here3_17117, Box* bare6_17137, Box* autumn2_17136, Box* sunEl_17129, Box* doy_17135, Value rested_17281, Box* carX_17120, Box* near11_17229, Value cuts_17237, Value rill_17167, Box* seaNow_17211) { Globals& G = *now_; 
double G14_18224 = 210.0; Value out8_18225 = Value(array());
{ Box* i_18226 = box(Value(std::floor(((num(s2_17116->v) - 640.0) / G14_18224))));
for (bool t34405 = false;; t34405 = true) { if (t34405) { i_18226 = box(i_18226->v); (i_18226->v = Value((num(i_18226->v) + 1.0)));
 } if (!({ Value t34406 = i_18226->v; less(t34406, Value(std::floor((num(add(s2_17116->v, Value(960.0))) / G14_18224))), 2); })) break;
{
if ((({ Value t34409 = ({ const Value t34407[] = {get(world_17095, NM(72), SITE(22184)), Value(960.0), i_18226->v}; call(G.hash_29, undefined, t34407, uint32_t(3)); }); less(t34409, ({ const Value t34408 = get(get(world_17095, NM(62), SITE(22185)), NM(891), SITE(22186)); truthy(t34408) ? t34408 : Value(0.74); }), 1); }) && ({ double t34411 = Jmod(num(i_18226->v), 37.0); !(t34411 == double(i32((num(({ const Value t34410[] = {get(world_17095, NM(72), SITE(22187)), Value(965.0), Value(std::floor((num(i_18226->v) / 37.0)))}; call(G.hash_29, undefined, t34410, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_18227 = (num(({ Value t34413 = add(i_18226->v, Value(0.15)); add(t34413, Value((0.7 * num(({ const Value t34412[] = {get(world_17095, NM(72), SITE(22188)), Value(961.0), i_18226->v}; call(G.hash_29, undefined, t34412, uint32_t(3)); }))))); })) * G14_18224); Value RR_18228 = element(RG_17107->v, get(({ const Value t34414 = world_17095; ({ const Value t34415[] = {Value(X_18227), Value(12.0)}; invoke(t34414, NM(6), SITE(22189), t34415, uint32_t(2)); }); }), NM(348), SITE(22190))); Value l_18229 = get(RR_18228, NM(1140), SITE(22191)); Value rare4_18230 = ({ const Value t34418 = get(RR_18228, NM(1403), SITE(22192)); !truthy(t34418) ? t34418 : Value(({ double t34417 = Jmod(num(i_18226->v), 37.0); (t34417 == double(i32((num(({ const Value t34416[] = {get(world_17095, NM(72), SITE(22193)), Value(965.0), Value(std::floor((num(i_18226->v) / 37.0)))}; call(G.hash_29, undefined, t34416, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_18231 = (truthy(rare4_18230) ? get(RR_18228, NM(1403), SITE(22194)) : l_18229);
if (!truthy(lengthOf(li_18231, SITE(22195)))) {
continue;
}
double a2_18232 = ({ Value t34422 = ({ const Value t34419[] = {get(world_17095, NM(72), SITE(22196)), (truthy(rare4_18230) ? Value(std::floor((num(i_18226->v) / 37.0))) : i_18226->v), Value((truthy(rare4_18230) ? 3.0 : 2.0))}; call(G.spread_1429, undefined, t34419, uint32_t(3)); }); (num(t34422) * num(({ const Value t34420 = li_18231; ({ const Value t34421[] = {Value(function(w1980, "", 2, {}, 2)), Value(0.0)}; invoke(t34420, NM(473), SITE(22197), t34421, uint32_t(2)); }); }))); }); Value p_18233 = element(li_18231, 0.0);
for (Walk t34423(li_18231); t34423.next();) { Value r_18239 = t34423.now();
if (((a2_18232 = ({ double t34424 = a2_18232; (t34424 - num(element(r_18239, 1.0))); })) <= 0.0)) {
{
(void)(p_18233 = r_18239);
break;
}
}
}
if (truthy((truthy(({ const Value t34428 = get(land_17111->v, NM(77), SITE(22201)); ({ const Value t34429[] = {element(p_18233, 0.0)}; invoke(t34428, NM(1357), SITE(22202), t34429, uint32_t(1)); }); })) ? Value(!truthy(element(p_18233, 2.0))) : ({ const bool t34427 = !truthy(element(p_18233, 2.0)); !t34427 ? Value(t34427) : ({ const Value t34425 = get(get(land_17111->v, NM(77), SITE(22198)), NM(1404), SITE(22199)); ({ const Value t34426[] = {element(p_18233, 0.0)}; invoke(t34425, NM(10), SITE(22200), t34426, uint32_t(1)); }); }); })))) {
continue;
}
Value z_18234 = (truthy(element(p_18233, 2.0)) ? ({ const Value t34430[] = {element(p_18233, 2.0), element(p_18233, 3.0), ({ const Value t34431[] = {get(world_17095, NM(72), SITE(22203)), Value(963.0), i_18226->v}; call(G.hash_29, undefined, t34431, uint32_t(3)); })}; call(G.mix_26, undefined, t34430, uint32_t(3)); }) : ({ Value t34434 = f2137(Value(X_18227), world_17095); add(t34434, Value((truthy(({ const Value t34432 = get(land_17111->v, NM(77), SITE(22204)); ({ const Value t34433[] = {Value(X_18227), Value((-1.0))}; invoke(t34432, NM(480), SITE(22205), t34433, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t34437 = ({ const Value t34436 = ({ const Value t34435 = motor_17217->v; !truthy(t34435) ? t34435 : Value(less(z_18234, Value(45.0), 1)); }); !truthy(t34436) ? t34436 : Value(less(z_18234, Value(56.0), 0)); }); !truthy(t34437) ? t34437 : element(p_18233, 2.0); }))) {
continue;
}
double wander_18235 = ((equal(element(p_18233, 0.0), TX(948)) || equal(element(p_18233, 0.0), TX(1649))) ? 700.0 : (equal(element(p_18233, 0.0), TX(1648)) ? 230.0 : (equal(element(p_18233, 0.0), TX(1647)) ? 340.0 : (equal(element(p_18233, 0.0), TX(1646)) ? 200.0 : 120.0))));
Value x_18236 = f2094(Value(X_18227), z_18234, carX_17120, s2_17116, f3_17114, dz_17106);
if (truthy(({ const bool t34446 = (((less(x_18236, Value(({ double t34439 = (num(get(box10_17094, NM(0), SITE(22206))) - 60.0); (t34439 - ({ double t34438 = (wander_18235 * num(f3_17114->v)); (t34438 / num(add(z_18234, dz_17106->v))); })); })), 0) || less(x_18236, ({ Value t34441 = add(right_17124->v, Value(60.0)); add(t34441, Value(({ double t34440 = (wander_18235 * num(f3_17114->v)); (t34440 / num(add(z_18234, dz_17106->v))); }))); }), 1)) || !f2146(Value(X_18227), Value((less(z_18234, Value(45.0), 1) ? 60.0 : 16.0)), near11_17229)) || ((!truthy(element(p_18233, 2.0)) || less(z_18234, Value(80.0), 0)) && f2147(X_18227, cuts_17237))); t34446 ? Value(t34446) : ({ const bool t34445 = (!truthy(element(p_18233, 2.0)) && less(f2137(Value(X_18227), world_17095), Value(41.0), 1)); !t34445 ? Value(t34445) : ({ const Value t34444 = ({ const Value t34442 = G.ONFOOT_1428; ({ const Value t34443[] = {element(p_18233, 0.0)}; invoke(t34442, NM(10), SITE(22207), t34443, uint32_t(1)); }); }); truthy(t34444) ? t34444 : element(p_18233, 4.0); }); }); }))) {
continue;
}
if (!({ Value t34447 = z_18234; Value t34448 = element(p_18233, 0.0); f1977(X_18227, t34447, t34448, !!truthy(element(p_18233, 2.0)), RR_18228, world_17095, land_17111, rill_17167, seaNow_17211); })) {
{
Value z2_18240 = Value(0.0);
if (truthy(({ const Value t34453 = element(p_18233, 2.0); !truthy(t34453) ? t34453 : Value(!truthy(({ Value t34450; t34450 = ({ const Value t34451 = get(get(world_17095, NM(62), SITE(22208)), NM(1401), SITE(22209)); if (t34451.none()) goto L34449; ({ const Value t34452[] = {element(p_18233, 0.0)}; invoke(t34451, NM(10), SITE(22210), t34452, uint32_t(1)); }); }); L34449: t34450; }))); }))) {
{
for (Walk t34454(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t34454.next();) { Value u_18241 = t34454.now();
if (({ Value t34458 = ({ Value t34457 = element(p_18233, 2.0); add(t34457, Value((({ double t34456 = ({ Value t34455 = element(p_18233, 3.0); Jmax(num(t34455), num(add(element(p_18233, 2.0), Value(8.0)))); }); (t34456 - num(element(p_18233, 2.0))); }) * num(u_18241)))); }); f1977(X_18227, t34458, element(p_18233, 0.0), true, RR_18228, world_17095, land_17111, rill_17167, seaNow_17211); })) {
{
(void)(z2_18240 = ({ Value t34461 = element(p_18233, 2.0); add(t34461, Value((({ double t34460 = ({ Value t34459 = element(p_18233, 3.0); Jmax(num(t34459), num(add(element(p_18233, 2.0), Value(8.0)))); }); (t34460 - num(element(p_18233, 2.0))); }) * num(u_18241)))); }));
break;
}
}
}
}
}
if (!truthy(z2_18240)) {
continue;
}
(void)(z_18234 = z2_18240);
}
}
if (truthy(({ const Value t34473 = ({ const Value t34466 = ({ const Value t34462 = get(land_17111->v, NM(77), SITE(22211)); ({ const Value t34463[] = {element(p_18233, 0.0)}; invoke(t34462, NM(1357), SITE(22212), t34463, uint32_t(1)); }); }); !truthy(t34466) ? t34466 : Value(!truthy(({ const Value t34464 = get(land_17111->v, NM(77), SITE(22213)); ({ const Value t34465[] = {Value(X_18227), z_18234, Value((-1.0))}; invoke(t34464, NM(1405), SITE(22214), t34465, uint32_t(3)); }); }))); }); truthy(t34473) ? t34473 : ({ const Value t34472 = ({ const Value t34469 = ({ const Value t34467 = G.ASTRIDE_802; ({ const Value t34468[] = {element(p_18233, 0.0)}; invoke(t34467, NM(10), SITE(22215), t34468, uint32_t(1)); }); }); !truthy(t34469) ? t34469 : Value(!truthy(element(p_18233, 2.0))); }); !truthy(t34472) ? t34472 : Value(!truthy(({ const Value t34470 = get(land_17111->v, NM(77), SITE(22216)); ({ const Value t34471[] = {Value(X_18227), Value((-1.0))}; invoke(t34470, NM(425), SITE(22217), t34471, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t34477 = element(p_18233, 5.0); !truthy(t34477) ? t34477 : Value(!truthy(({ const Value t34474 = p_18233; const Value t34475 = element(t34474, Value(5.0)); ({ const Value t34476[] = {made(SHAPE(374), {get(L2_17146->v, NM(179), SITE(22218)), white2_17140->v, here3_17117->v, Value((1.0 - num(bare6_17137->v))), autumn2_17136->v, sunEl_17129->v, doy_17135->v})}; call(t34475, t34474, t34476, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t34478 = out8_18225; ({ const Value t34479[] = {made(SHAPE(375), {Value(X_18227), z_18234, element(p_18233, 0.0), (less(i_18226->v, Value(0.0), 0) ? Value((1000000.0 - num(i_18226->v))) : i_18226->v), Value(function(w1981, "r", 1, {world_17095, Value(reinterpret_cast<uint64_t>(i_18226), 0)}, 2))})}; invoke(t34478, NM(5), SITE(22219), t34479, uint32_t(1)); }); });
}
} }
for (Walk t34480(({ double t34481 = (num(s2_17116->v) - 330.0); f1978(Value(t34481), add(s2_17116->v, Value(720.0)), Value((-1.0)), land_17111, L2_17146, white2_17140, here3_17117, bare6_17137, autumn2_17136, sunEl_17129, doy_17135); })); t34480.next();) { Value q2_18243 = t34480.now();
{
Value x_18244 = ({ Value t34482 = get(q2_18243, NM(81), SITE(22220)); f2094(t34482, get(q2_18243, NM(74), SITE(22221)), carX_17120, s2_17116, f3_17114, dz_17106); }); double m3_18245 = ({ double t34483 = (40.0 * num(f3_17114->v)); (t34483 / num(add(get(q2_18243, NM(74), SITE(22222)), dz_17106->v))); });
if ((less(x_18244, Value((num(get(box10_17094, NM(0), SITE(22223))) - m3_18245)), 1) && less(x_18244, add(right_17124->v, Value(m3_18245)), 0))) {
(void)({ const Value t34484 = out8_18225; ({ const Value t34485[] = {q2_18243}; invoke(t34484, NM(5), SITE(22224), t34485, uint32_t(1)); }); });
}
}
}
return out8_18225;
}
// lives 52000
Value f1982(Value q2_18246, Box* note2_17191, Box* rests_17097, Box* f3_17114, Box* dz_17106, Box* PX_17125, Box* PY_17126, Value world_17095, Box* land_17111, Box* line8_17182, Box* airy2_17184, Box* tone3_17186, Box* L2_17146, Box* c2_17093, Box* SOFT7_17149, Box* herd_17291, Box* time_17108, Box* here3_17117, Box* dust2_17292, Box* veh_17331, Box* turn4_17110, Box* white2_17140, Box* blinkOn_17293, Box* folk3_17287, Box* looks_17286, Box* RG_17107, Box* v_17103, Box* s2_17116, Box* frost_17176, Box* LEAFS2_17171, Box* stroll2_17288, Value st4_17096, Box* keep4_17197, Box* big3_17190, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Box* vel_17102, Box* k_17113, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* lives_17283, Box* animal_17289, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193, Box* WX_17147, Box* gone__17109, Box* snowy7_17175, Box* carX_17120, Box* mo_17100, Box* need3_17154, Box* facing_17133, Box* w_17098) { 
Value l_18247 = (note2_17191->v = Value(array()));
{ Finally fin_34487([&] {
(void)(note2_17191->v = null);
});
{
(void)f1983(q2_18246, rests_17097, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, line8_17182, airy2_17184, tone3_17186, L2_17146, c2_17093, SOFT7_17149, herd_17291, time_17108, here3_17117, dust2_17292, veh_17331, turn4_17110, white2_17140, blinkOn_17293, folk3_17287, looks_17286, RG_17107, v_17103, s2_17116, frost_17176, LEAFS2_17171, stroll2_17288, st4_17096, keep4_17197, big3_17190, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, lives_17283, animal_17289, headlamp_17333, near11_17229, clearOf_17236, kit__17193, WX_17147, note2_17191, gone__17109, snowy7_17175, carX_17120, mo_17100, need3_17154, facing_17133, w_17098);
}
}
return l_18247;
}
Value w1982(const Call& c) { (void)c; Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_17095 = c.fn->held_()[6]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_17171 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_17096 = c.fn->held_()[30]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[36].b); const Value box10_17094 = c.fn->held_()[37]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* gone__17109 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f1982(c[0], note2_17191, rests_17097, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, line8_17182, airy2_17184, tone3_17186, L2_17146, c2_17093, SOFT7_17149, herd_17291, time_17108, here3_17117, dust2_17292, veh_17331, turn4_17110, white2_17140, blinkOn_17293, folk3_17287, looks_17286, RG_17107, v_17103, s2_17116, frost_17176, LEAFS2_17171, stroll2_17288, st4_17096, keep4_17197, big3_17190, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, lives_17283, animal_17289, headlamp_17333, near11_17229, clearOf_17236, kit__17193, WX_17147, gone__17109, snowy7_17175, carX_17120, mo_17100, need3_17154, facing_17133, w_17098)); }
// fill 52019
Value f1986(Value o_18265, Value a2_18266, Box* tone3_17186, Value z_18250, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; if (missing(a2_18266)) a2_18266 = Value(1.0); 
return ({ const Value t34697[] = {({ const Value t34698[] = {f2114(z_18250, ({ const Value t34699 = L2_17146->v; ({ const Value t34700[] = {o_18265}; invoke(t34699, NM(229), SITE(22356), t34700, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(22357)), Value((0.35 * num(get(L2_17146->v, NM(179), SITE(22358)))))}; call(G.mixc_1313, undefined, t34698, uint32_t(3)); }), a2_18266}; call(G.css_1312, undefined, t34697, uint32_t(2)); });
}
Value w1986(const Call& c) { (void)c; Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18250 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f1986(c[0], c[1], tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); }
// banks 52553
Value f2011(Box* FARS2_17216, Box* f3_17114, Box* dz_17106, Value world_17095, Box* white2_17140, Box* near11_17229, Box* blocked_17235, Value bridges_17230, Box* stop2_17233, Box* L2_17146, Box* c2_17093, Box* PX_17125, Box* PY_17126, Box* X02_17221, Box* X12_17222, Box* tunnels_17231, Box* stations_17232, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
Value z_18481 = add(FARS2_17216->v, Value(0.75)); double m3_18483 = (num(f3_17114->v) / num(add(z_18481, dz_17106->v)));
double step3_18486 = 1.5; Value up6_18487 = ({ const Value t35123[] = {get(L2_17146->v, NM(62), SITE(22616)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35124 = (0.2 + (0.16 * num(get(L2_17146->v, NM(291), SITE(22617))))); (t35124 + (0.64 * num(get(L2_17146->v, NM(223), SITE(22618))))); }))}; call(G.mixc_1313, undefined, t35123, uint32_t(3)); }); Value low9_18488 = ({ const Value t35125[] = {up6_18487, ({ const Value t35126[] = {get(L2_17146->v, NM(62), SITE(22619)), get(L2_17146->v, NM(38), SITE(22620)), Value(0.5)}; call(G.mixc_1313, undefined, t35126, uint32_t(3)); }), Value(0.22)}; call(G.mixc_1313, undefined, t35125, uint32_t(3)); });
Box* l_18489 = box(Value(array()));

{ double X_18511 = (std::floor((num(X02_17221->v) / step3_18486)) * step3_18486);
for (; ({ double t35128 = X_18511; less(Value(t35128), add(X12_17222->v, Value(step3_18486)), 2); }); (void)(X_18511 = (X_18511 + step3_18486))) {
{
if (f2014(X_18511, near11_17229, blocked_17235, bridges_17230, stop2_17233, tunnels_17231, stations_17232)) {
(void)({ const Value t35129 = l_18489->v; ({ const Value t35130[] = {listed({Value(X_18511), Value(Jmax(0.06, f2013(X_18511, world_17095, white2_17140)))})}; invoke(t35129, NM(5), SITE(22621), t35130, uint32_t(1)); }); });
} else {
(void)f2018(l_18489, c2_17093, PX_17125, PY_17126, world_17095, low9_18488, up6_18487, m3_18483, z_18481, L2_17146, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
}
}
} }
(void)f2018(l_18489, c2_17093, PX_17125, PY_17126, world_17095, low9_18488, up6_18487, m3_18483, z_18481, L2_17146, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
return undefined;
}
// at11 52610
Value f2023(Value X_18525, Box* PX_17125, Value zf_18517, Box* PY_17126, Value world_17095, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { 
return listed({f2094(X_18525, ({ const Value t35265[] = {X_18525}; call(zf_18517, undefined, t35265, uint32_t(1)); }), carX_17120, s2_17116, f3_17114, dz_17106), Value(({ Value t35269 = ({ const Value t35266 = world_17095; ({ const Value t35267[] = {X_18525}; invoke(t35266, NM(338), SITE(22697), t35267, uint32_t(1)); }); }); f2095(t35269, ({ const Value t35268[] = {X_18525}; call(zf_18517, undefined, t35268, uint32_t(1)); }), yh_17122, H0_17119, f3_17114, dz_17106); }))});
}
// function 49918
Value w2124(const Call& c) { (void)c;   const Value q2_19124 = c.fn->held_()[0]; const Value a2_19125 = c.fn->held_()[1];  Value K2_19126 = c[0]; 
return ({ const Value t36745 = K2_19126; const Value t36746 = element(t36745, q2_19124); ({ Arr* t36747 = array(1); spread(t36747, a2_19125); const Value t36747r = call(t36746, t36745, t36747->a, uint32_t(t36747->n)); keep(t36747); t36747r; }); });
}
// turn5 49985
Value f2134(Value az_19175, Value el2_19176, Box* view10_17127, Value st4_17096, Box* w_17098, Box* f3_17114, Value cx_19168, Box* yh_17122) { Globals& G = *now_; 
double d_19177 = (num(az_19175) - num(view10_17127->v));
(void)(d_19177 = ({ double t36799 = d_19177; (t36799 - ({ double t36798 = G.TAU30_1375; (t36798 * Jround(({ double t36797 = d_19177; (t36797 / G.TAU30_1375); }))); })); }));
return (truthy(get(st4_17096, NM(40), SITE(23566))) ? (({ double t36800 = std::fabs(d_19177); (t36800 > (((num(w_17098->v) / 2.0) / num(f3_17114->v)) + 0.6)); }) ? null : listed({add(cx_19168, Value((num(f3_17114->v) * d_19177))), Value((num(yh_17122->v) - (num(f3_17114->v) * std::tan(num(el2_19176))))), Value(d_19177)})) : ((std::fabs(d_19177) > 1.25) ? null : listed({add(cx_19168, Value((num(f3_17114->v) * std::tan(d_19177)))), Value((num(yh_17122->v) - ({ double t36801 = (num(f3_17114->v) * std::tan(num(el2_19176))); (t36801 / std::cos(d_19177)); }))), Value(d_19177)})));
}
Value w2134(const Call& c) { (void)c; Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_17096 = c.fn->held_()[1]; Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_19168 = c.fn->held_()[4]; Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2134(c[0], c[1], view10_17127, st4_17096, w_17098, f3_17114, cx_19168, yh_17122)); }
// function 52412
Value w2178(const Call& c) { (void)c;   Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17220 = num(c.fn->held_()[2]); const Value N__17227 = c.fn->held_()[3]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_17224 = c.fn->held_()[5]; const Value V3_17225 = c.fn->held_()[6]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_19386 = c[0]; Value k2_19387 = c[1]; 
Value x_19388 = ({ Value t37049 = add(X02_17221->v, Value((num(i_19386) * dX_17220))); f2094(t37049, element(N__17227, i_19386), carX_17120, s2_17116, f3_17114, dz_17106); }); double y_19389 = ({ double t37052 = ({ double t37051 = ({ Value t37050 = element(P14_17224, i_19386); (num(t37050) - num(element(V3_17225, i_19386))); }); (t37051 + (less(element(V3_17225, i_19386), Value(1.0), 1) ? 0.0 : 0.02)); }); f2095(Value(t37052), element(N__17227, i_19386), yh_17122, H0_17119, f3_17114, dz_17106); });
if (truthy(k2_19387)) { (void)({ const Value t37053 = c2_17093->v; ({ const Value t37054[] = {x_19388, Value(y_19389)}; invoke(t37053, NM(138), SITE(23733), t37054, uint32_t(2)); }); });
 } else { (void)({ const Value t37055 = c2_17093->v; ({ const Value t37056[] = {x_19388, Value(y_19389)}; invoke(t37055, NM(139), SITE(23734), t37056, uint32_t(2)); }); });
 }
return undefined;
}
// Y 58186
Value w2307(const Call& c) { (void)c;   const Value P14_20163 = c.fn->held_()[0];  Value q2_20202 = c[0]; 
return ({ const Value t38803 = P14_20163; ({ const Value t38804[] = {add(q2_20202, Value(0.26))}; invoke(t38803, NM(198), SITE(24915), t38804, uint32_t(1)); }); });
}
// function 58546
Value w2321(const Call& c) { (void)c;   const Value c2_20323 = c.fn->held_()[0]; const Value x02_20318 = c.fn->held_()[1]; const Value SP_20320 = c.fn->held_()[2]; const Value Y_20321 = c.fn->held_()[3]; const Value K_20315 = c.fn->held_()[4]; const Value css11_20324 = c.fn->held_()[5]; const Value L2_20325 = c.fn->held_()[6]; const Value z_20322 = c.fn->held_()[7]; const double wet__20326 = num(c.fn->held_()[8]);  Value a2_20329 = c[0]; Value b_20330 = c[1]; 
(void)({ const Value t38928 = c2_20323; invoke(t38928, NM(132), SITE(24998), nullptr, uint32_t(0)); });
{ Value i_20331 = a2_20329;
for (; less(i_20331, b_20330, 2); (i_20331 = Value((num(i_20331) + 1.0)))) {
(void)({ const Value t38930 = c2_20323; ({ const Value t38931[] = {add(x02_20318, Value((num(i_20331) * num(SP_20320)))), element(Y_20321, i_20331)}; invoke(t38930, NM(138), SITE(24999), t38931, uint32_t(2)); }); });
} }
(void)({ const Value t38932 = c2_20323; ({ const Value t38933[] = {add(x02_20318, Value((num(b_20330) * num(SP_20320)))), get(K_20315, NM(258), SITE(25000))}; invoke(t38932, NM(138), SITE(25001), t38933, uint32_t(2)); }); });
(void)({ const Value t38934 = c2_20323; ({ const Value t38935[] = {add(x02_20318, Value((num(a2_20329) * num(SP_20320)))), get(K_20315, NM(258), SITE(25002))}; invoke(t38934, NM(138), SITE(25003), t38935, uint32_t(2)); }); });
(void)({ const Value t38936 = c2_20323; invoke(t38936, NM(137), SITE(25004), nullptr, uint32_t(0)); });
(void)({ const Value t38940 = ({ const Value t38937[] = {({ const Value t38938 = K_20315; ({ const Value t38939[] = {get(L2_20325, NM(238), SITE(25005)), get(L2_20325, NM(38), SITE(25006)), Value((less(z_20322, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t38938, NM(189), SITE(25007), t38939, uint32_t(3)); }); }), Value((0.55 * wet__20326))}; call(css11_20324, undefined, t38937, uint32_t(2)); }); set(c2_20323, NM(49), t38940, SITE(25008)); t38940; });
(void)({ const Value t38941 = c2_20323; invoke(t38941, NM(134), SITE(25009), nullptr, uint32_t(0)); });
return undefined;
}
// function 58910
Value w2354(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20580 = c.fn->held_()[0];  Value t_20590 = c[0]; 
return ({ const Value t39399[] = {K_20580, t_20590}; call(G.greats_1659, undefined, t39399, uint32_t(2)); });
}
// flush2 59901
Value f2403(Value l_20898, Value c2_20885, Value css11_20886, Value mixc12_20887, Value col_20897, Value L2_20888, Value K_20884, double m3_20892, Value sd_20890) { Globals& G = *now_; 
if (less(lengthOf(l_20898, SITE(25694)), Value(3.0), 0)) {
{
(void)({ const double t40095 = 0.0; set(l_20898, NM(7), Value(t40095), SITE(25695)); t40095; });
return undefined;
}
}
(void)({ const Value t40096 = c2_20885; invoke(t40096, NM(132), SITE(25696), nullptr, uint32_t(0)); });
for (Walk t40097(l_20898); t40097.next();) { const Value t40098 = listOf(t40097.now()); Value x_20900 = element(t40098, 0.0); Value y_20901 = element(t40098, 1.0); Value h4_20902 = element(t40098, 2.0);
(void)({ const Value t40099 = c2_20885; ({ const Value t40100[] = {x_20900, Value((num(y_20901) - num(h4_20902)))}; invoke(t40099, NM(138), SITE(25697), t40100, uint32_t(2)); }); });
}
{ double i_20903 = (num(lengthOf(l_20898, SITE(25698))) - 1.0);
for (; (i_20903 >= 0.0); (i_20903 = (i_20903 - 1.0))) {
(void)({ const Value t40102 = c2_20885; ({ const Value t40103[] = {element(element(l_20898, i_20903), 0.0), add(element(element(l_20898, i_20903), 1.0), Value(1.0))}; invoke(t40102, NM(138), SITE(25699), t40103, uint32_t(2)); }); });
} }
(void)({ const Value t40104 = c2_20885; invoke(t40104, NM(137), SITE(25700), nullptr, uint32_t(0)); });
(void)({ const Value t40107 = ({ const Value t40105[] = {({ const Value t40106[] = {col_20897, get(L2_20888, NM(62), SITE(25701)), Value((0.3 * num(get(L2_20888, NM(179), SITE(25702)))))}; call(mixc12_20887, undefined, t40106, uint32_t(3)); })}; call(css11_20886, undefined, t40105, uint32_t(1)); }); set(c2_20885, NM(49), t40107, SITE(25703)); t40107; });
(void)({ const Value t40108 = c2_20885; invoke(t40108, NM(134), SITE(25704), nullptr, uint32_t(0)); });
(void)({ const Value t40111 = ({ const Value t40109[] = {({ const Value t40110[] = {col_20897, G.BLACK2_263, Value(0.45)}; call(mixc12_20887, undefined, t40110, uint32_t(3)); }), Value(0.75)}; call(css11_20886, undefined, t40109, uint32_t(2)); }); set(c2_20885, NM(131), t40111, SITE(25705)); t40111; });
(void)({ const double t40112 = 1.0; set(c2_20885, NM(135), Value(t40112), SITE(25706)); t40112; });
(void)({ const Value t40113 = c2_20885; invoke(t40113, NM(136), SITE(25707), nullptr, uint32_t(0)); });
if (less(get(K_20884, NM(343), SITE(25708)), Value(1.2), 0)) {
{
(void)({ const Value t40114 = c2_20885; invoke(t40114, NM(132), SITE(25709), nullptr, uint32_t(0)); });
for (Walk t40115(l_20898); t40115.next();) { const Value t40116 = listOf(t40115.now()); Value x_20904 = element(t40116, 0.0); Value y_20905 = element(t40116, 1.0); Value h4_20906 = element(t40116, 2.0); Value j_20907 = element(t40116, 3.0);
{
double w_20908 = (1.6 * m3_20892);
(void)({ const Value t40117 = c2_20885; ({ const Value t40118[] = {x_20904, Value((num(y_20905) - (num(h4_20906) * 0.52)))}; invoke(t40117, NM(139), SITE(25710), t40118, uint32_t(2)); }); });
(void)({ const Value t40119 = c2_20885; ({ const Value t40120[] = {add(x_20904, Value(w_20908)), Value((num(y_20905) - (num(h4_20906) * (0.46 + (0.1 * num(({ const Value t40121[] = {sd_20890, Value(1.0), j_20907}; call(G.hash_29, undefined, t40121, uint32_t(3)); })))))))}; invoke(t40119, NM(138), SITE(25711), t40120, uint32_t(2)); }); });
(void)({ const Value t40122 = c2_20885; ({ const Value t40123[] = {add(x_20904, Value((w_20908 * (0.2 + (0.5 * num(({ const Value t40124[] = {sd_20890, Value(2.0), j_20907}; call(G.hash_29, undefined, t40124, uint32_t(3)); }))))))), Value((num(y_20905) - num(h4_20906)))}; invoke(t40122, NM(139), SITE(25712), t40123, uint32_t(2)); }); });
(void)({ const Value t40125 = c2_20885; ({ const Value t40126[] = {add(x_20904, Value((w_20908 * (0.24 + (0.5 * num(({ const Value t40127[] = {sd_20890, Value(2.0), j_20907}; call(G.hash_29, undefined, t40127, uint32_t(3)); }))))))), Value((num(y_20905) - (num(h4_20906) * 0.5)))}; invoke(t40125, NM(138), SITE(25713), t40126, uint32_t(2)); }); });
(void)({ const Value t40128 = c2_20885; ({ const Value t40129[] = {add(x_20904, Value((w_20908 * (0.1 + (0.7 * num(({ const Value t40130[] = {sd_20890, Value(3.0), j_20907}; call(G.hash_29, undefined, t40130, uint32_t(3)); }))))))), Value((num(y_20905) - (num(h4_20906) * 0.5)))}; invoke(t40128, NM(139), SITE(25714), t40129, uint32_t(2)); }); });
(void)({ const Value t40131 = c2_20885; ({ const Value t40132[] = {add(x_20904, Value((w_20908 * (0.1 + (0.7 * num(({ const Value t40133[] = {sd_20890, Value(3.0), j_20907}; call(G.hash_29, undefined, t40133, uint32_t(3)); }))))))), y_20905}; invoke(t40131, NM(138), SITE(25715), t40132, uint32_t(2)); }); });
}
}
(void)({ const Value t40136 = ({ const Value t40134[] = {({ const Value t40135[] = {col_20897, G.BLACK2_263, Value(0.5)}; call(mixc12_20887, undefined, t40135, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_20884, NM(343), SITE(25716))) / 1.2))))}; call(css11_20886, undefined, t40134, uint32_t(2)); }); set(c2_20885, NM(131), t40136, SITE(25717)); t40136; });
(void)({ const double t40137 = 0.8; set(c2_20885, NM(135), Value(t40137), SITE(25718)); t40137; });
(void)({ const Value t40138 = c2_20885; invoke(t40138, NM(136), SITE(25719), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40139 = c2_20885; invoke(t40139, NM(132), SITE(25720), nullptr, uint32_t(0)); });
for (Walk t40140(l_20898); t40140.next();) { const Value t40141 = listOf(t40140.now()); Value x_20909 = element(t40141, 0.0); Value y_20910 = element(t40141, 1.0); Value h4_20911 = element(t40141, 2.0);
(void)({ const Value t40142 = c2_20885; ({ const Value t40143[] = {x_20909, Value(((num(y_20910) - num(h4_20911)) + 1.2))}; invoke(t40142, NM(138), SITE(25721), t40143, uint32_t(2)); }); });
}
(void)({ const Value t40146 = ({ const Value t40144[] = {({ const Value t40145[] = {col_20897, G.WHITE2_261, Value(0.4)}; call(mixc12_20887, undefined, t40145, uint32_t(3)); }), Value((0.35 * num(get(L2_20888, NM(223), SITE(25722)))))}; call(css11_20886, undefined, t40144, uint32_t(2)); }); set(c2_20885, NM(131), t40146, SITE(25723)); t40146; });
(void)({ const Value t40147 = c2_20885; invoke(t40147, NM(136), SITE(25724), nullptr, uint32_t(0)); });
(void)({ const double t40148 = 0.0; set(l_20898, NM(7), Value(t40148), SITE(25725)); t40148; });
return undefined;
}
// function 67221
Value w2547(const Call& c) { (void)c;   const double X_21914 = num(c.fn->held_()[0]);  Value q2_21918 = c[0]; 
return Value(((equal(get(q2_21918, NM(9), SITE(27082)), TX(97)) && less(Value(X_21914), add(get(q2_21918, NM(81), SITE(27083)), Value(30.0)), 1)) && (X_21914 < (num(get(q2_21918, NM(82), SITE(27084))) - 40.0))));
}
// function 70485
Value w2679(const Call& c) { Globals& G = *now_; (void)c;   const double h4_23093 = num(c.fn->held_()[0]); const double D9_23095 = num(c.fn->held_()[1]);  Value __23096 = c[0]; Value e_23097 = c[1]; 
return listed({listed({Value((((-h4_23093) + 2.0) + ((num(e_23097) * (G.STOPS_2009 - 4.0)) / 8.0))), Value((D9_23095 + 1.2))}), listed({Value((((-h4_23093) + 2.0) + ((num(e_23097) * (G.STOPS_2009 - 4.0)) / 8.0))), Value(((D9_23095 + 5.9) + (std::sin(((num(e_23097) / 8.0) * M_PI)) * 1.0)))})});
}
// function 72012
Value w2718(const Call& c) { (void)c;   const double a2_23434 = num(c.fn->held_()[0]);  Value __23436 = c[0]; Value k_23437 = c[1]; 
return listed({listed({Value(((a2_23434 + 0.3) + (num(k_23437) * 0.4))), Value(0.2)}), listed({Value(((a2_23434 + 0.3) + (num(k_23437) * 0.4))), Value(2.6)})});
}
// function 78525
Value w2819(const Call& c) { (void)c;   const double a2_24379 = num(c.fn->held_()[0]); const double b_24380 = num(c.fn->held_()[1]); Box* v_24388 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __24389 = c[0]; Value e_24390 = c[1]; 
return listed({Value(((a2_24379 + 0.5) + ((num(e_24390) * (b_24380 - 1.0)) / 24.0))), Value(({ double t47468 = (7.0 + (num(v_24388->v) * 3.0)); (t47468 + (1.1 * std::sin(num(({ double t47467 = (num(e_24390) * 0.8); add(Value(t47467), v_24388->v); }))))); }))});
}
// function 81521
Value w2848(const Call& c) { Globals& G = *now_; (void)c;   const Value t_24639 = c.fn->held_()[0]; const Value X_24637 = c.fn->held_()[1]; const Value back4_24642 = c.fn->held_()[2];  Value g_24660 = c[0]; 
double q2_24661 = (num(t_24639) - num(get(g_24660, NM(93), SITE(30386))));
return Value(((({ double t48221 = (num(get(g_24660, NM(33), SITE(30387))) * q2_24661); (t48221 - (((G.G5_2310 / 2.0) * q2_24661) * q2_24661)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t48222 = get(g_24660, NM(76), SITE(30388)); add(t48222, Value((num(get(g_24660, NM(0), SITE(30389))) * q2_24661))); })) - num(X_24637)))), back4_24642, 0)));
}
// y 83374
Value f2904(double X_25058, Value K_25045, Value Q_25046, double drop2_25049, Value z_25047) { 
return ({ const Value t49101 = K_25045; ({ const Value t49102[] = {Value((num(({ const Value t49103 = Q_25046; ({ const Value t49104[] = {Value(X_25058)}; invoke(t49103, NM(336), SITE(31039), t49104, uint32_t(1)); }); })) - drop2_25049)), z_25047}; invoke(t49101, NM(261), SITE(31040), t49102, uint32_t(2)); }); });
}
// t 83583
Value f2920(Value q2_25214, Value K_25204, Value n3_25212) { Globals& G = *now_; 
Value v_25215 = ({ const Value t49460[] = {q2_25214}; call(G.hx5_2413, undefined, t49460, uint32_t(1)); });
return ({ const Value t49461 = K_25204; ({ const Value t49462[] = {({ const Value t49463 = K_25204; ({ const Value t49464[] = {({ const Value t49465 = K_25204; ({ const Value t49466[] = {({ const Value t49467 = get(K_25204, NM(190), SITE(31291)); ({ const Value t49468[] = {v_25215}; invoke(t49467, NM(229), SITE(31292), t49468, uint32_t(1)); }); }), listed({Value(((num(element(v_25215, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_25215, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_25215, 2.0)) * 0.68) + 3.0))}), n3_25212}; invoke(t49465, NM(189), SITE(31293), t49466, uint32_t(3)); }); }), get(get(K_25204, NM(190), SITE(31294)), NM(62), SITE(31295)), Value(0.06)}; invoke(t49463, NM(189), SITE(31296), t49464, uint32_t(3)); }); })}; invoke(t49461, NM(188), SITE(31297), t49462, uint32_t(1)); }); });
}
Value w2920(const Call& c) { (void)c; const Value K_25204 = c.fn->held_()[0]; const Value n3_25212 = c.fn->held_()[1]; return Value(f2920(c[0], K_25204, n3_25212)); }
// pussy 83603
Value f2924(Value K_25230, Value x_25231, double y_25232, double m3_25233, Value id_25234) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_772, NM(1565), SITE(31322)))) {
(void)({ Value t49499 = get(K_25230, NM(99), SITE(31323)); f673(t49499, TX(891), x_25231, Value(y_25232), Value(m3_25233), made(SHAPE(453), {Value((truthy(Jmod(num(id_25234), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t49495 = K_25230; ({ const Value t49496[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t49495, NM(188), SITE(31324), t49496, uint32_t(2)); }); }), add(Value((num(get(K_25230, NM(94), SITE(31325))) * 2.0)), id_25234), get(K_25230, NM(94), SITE(31326)), ({ Value t49497 = listed({TX(1974), TX(1975), TX(1014), TX(1976)}); element(t49497, Jmod(num(id_25234), 4.0)); }), ({ Value t49498 = listed({TX(1977), TX(1978), TX(1979), TX(1980)}); element(t49498, Jmod(num(id_25234), 4.0)); })})); });
}
return undefined;
}
// function 83906
Value w2959(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const double S37_25311 = num(c.fn->held_()[2]); const Value st4_25297 = c.fn->held_()[3];   
return f2925(K_25295, Q_25296, 39.7, (-2.9), 90.0, (0.5 * S37_25311), 4.0, ({ Obj* t49930 = object(4); copyInto(t49930, st4_25297); t49930->put(NM(304), Value(true)); t49930->put(NM(1566), Value(0.2)); t49930->put(NM(1567), Value(0.1)); Value{t49930}; }));
}
// function 84021
Value w2985(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0]; const Value Q_25475 = c.fn->held_()[1]; const Value U2_25476 = c.fn->held_()[2];   
return f2994(K_25474, Q_25475, U2_25476, 58.2);
}
// t 84179
Value f2999(Value q2_25612, Value K_25594) { 
return ({ const Value t50532 = K_25594; ({ const Value t50533[] = {({ const Value t50534 = K_25594; ({ const Value t50535[] = {({ const Value t50536 = get(K_25594, NM(190), SITE(31874)); ({ const Value t50537[] = {q2_25612}; invoke(t50536, NM(229), SITE(31875), t50537, uint32_t(1)); }); }), get(get(K_25594, NM(190), SITE(31876)), NM(62), SITE(31877)), Value(0.1)}; invoke(t50534, NM(189), SITE(31878), t50535, uint32_t(3)); }); })}; invoke(t50532, NM(188), SITE(31879), t50533, uint32_t(1)); }); });
}
// function 86918
Value w3163(const Call& c) { (void)c;   const Value a2_26816 = c.fn->held_()[0]; const Value b_26817 = c.fn->held_()[1]; const double H5_26821 = num(c.fn->held_()[2]);  Value u_26824 = c[0]; 
return listed({listed({add(a2_26816, Value(((num(b_26817) - num(a2_26816)) * num(u_26824)))), Value(0.3)}), listed({add(a2_26816, Value(((num(b_26817) - num(a2_26816)) * num(u_26824)))), Value((H5_26821 - 0.12))})});
}
// rails2 90028
Value f3352(Value K_28229) { Globals& G = *now_; 
const Value t56379 = K_28229; needObject(t56379); Value c2_28230 = get(t56379, NM(99), SITE(35304)); Value L2_28231 = get(t56379, NM(190), SITE(35305)); Value css11_28232 = get(t56379, NM(188), SITE(35306)); Value world_28233 = get(t56379, NM(90), SITE(35307)); Value PX_28234 = get(t56379, NM(260), SITE(35308)); Value PY_28235 = get(t56379, NM(261), SITE(35309)); Value f3_28236 = get(t56379, NM(154), SITE(35310)); Value dz_28237 = get(t56379, NM(249), SITE(35311)); Value time_28238 = get(t56379, NM(94), SITE(35312)); double z_28239 = G.FZ_2692; double m3_28240 = (num(f3_28236) / num(add(Value(z_28239), dz_28237))); double G14_28241 = 9.0; double H5_28242 = 6.2; double a2_28243 = (std::floor(((num(get(K_28229, NM(88), SITE(35313))) - 14.0) / G14_28241)) - 1.0); double b_28244 = std::ceil((num(add(get(K_28229, NM(89), SITE(35314)), Value(14.0))) / G14_28241)); Value brick2_28246 = ({ const Value t56380[] = {K_28229}; call(G.near6_1913, undefined, t56380, uint32_t(1)); }); Value ink_28247 = ({ const Value t56381[] = {get(K_28229, NM(195), SITE(35315)), Value(0.5)}; call(css11_28232, undefined, t56381, uint32_t(2)); });
(void)({ const double t56382 = 0.8; set(c2_28230, NM(135), Value(t56382), SITE(35316)); t56382; });
{ double i_28252 = a2_28243;
for (; (i_28252 <= b_28244); (i_28252 = (i_28252 + 1.0))) {
{
double X_28253 = (i_28252 * G14_28241);
if (!f3353(Value((X_28253 + (G14_28241 / 2.0))), K_28229)) {
continue;
}
double s2_28254 = std::fabs(i_28252); Value P14_28255 = ({ const Value t56384[] = {K_28229, ({ const Value t56385[] = {Value(X_28253), Value(z_28239)}; call(PX_28234, undefined, t56385, uint32_t(2)); }), add(({ const Value t56386[] = {({ const Value t56387 = world_28233; ({ const Value t56388[] = {Value((X_28253 + (G14_28241 / 2.0)))}; invoke(t56387, NM(338), SITE(35317), t56388, uint32_t(1)); }); }), Value(z_28239)}; call(PY_28235, undefined, t56386, uint32_t(2)); }), Value(1.0)), Value(m3_28240), ink_28247}; call(G.pen5_2630, undefined, t56384, uint32_t(5)); }); Value wall4_28256 = ({ const Value t56389[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_28246, undefined, t56389, uint32_t(1)); });
if (!truthy(({ const Value t56390 = K_28229; ({ const Value t56391[] = {Value((X_28253 + (G14_28241 / 2.0))), Value(13.0)}; invoke(t56390, NM(269), SITE(35318), t56391, uint32_t(2)); }); }))) {
{
(void)({ const Value t56392 = P14_28255; ({ const Value t56393[] = {Value(0.0), Value((H5_28242 - 1.4)), Value(G14_28241), Value(2.4), ({ const Value t56394[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_28246, undefined, t56394, uint32_t(1)); })}; invoke(t56392, NM(204), SITE(35319), t56393, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t56395 = P14_28255; ({ const Value t56396[] = {Value(0.0), Value(0.0), Value(G14_28241), Value(H5_28242), wall4_28256}; invoke(t56395, NM(204), SITE(35320), t56396, uint32_t(5)); }); });
(void)({ const Value t56397 = P14_28255; ({ const Value t56398[] = {({ const Value t56399 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t56400[] = {Value(function(w3355, "", 1, {Value(G14_28241)}, 2))}; invoke(t56399, NM(41), SITE(35321), t56400, uint32_t(1)); }); }), ({ const Value t56401[] = {K_28229, Value(0.1)}; call(G.shade7_2647, undefined, t56401, uint32_t(2)); }), Value(0.6)}; invoke(t56397, NM(205), SITE(35322), t56398, uint32_t(3)); }); });
Value u_28258 = f3354(1.0, s2_28254); Value arch3_28259 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G14_28241 / 2.0)), Value(4.7)}), listed({Value((G14_28241 - 1.2)), Value(4.6), Value((G14_28241 - 1.1)), Value(2.9)}), listed({Value((G14_28241 - 1.1)), Value(0.0)})});
(void)({ const Value t56402 = P14_28255; ({ const Value t56403[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G14_28241 / 2.0)), Value(5.1)}), listed({Value((G14_28241 - 0.9)), Value(5.0), Value((G14_28241 - 0.75)), Value(2.9)}), listed({Value((G14_28241 - 0.75)), Value(0.0)})}), ({ const Value t56404[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_28246, undefined, t56404, uint32_t(1)); })}; invoke(t56402, NM(456), SITE(35323), t56403, uint32_t(2)); }); });
(void)({ const Value t56405 = P14_28255; ({ const Value t56406[] = {arch3_28259, ({ const Value t56407[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_28246, undefined, t56407, uint32_t(1)); })}; invoke(t56405, NM(456), SITE(35324), t56406, uint32_t(2)); }); });
if (less(u_28258, Value(0.8), 0)) {
{
(void)({ const Value t56408 = P14_28255; ({ const Value t56409[] = {Value(1.2), Value(0.0), Value((G14_28241 - 2.4)), Value(2.7), ({ const Value t56410[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_28246, undefined, t56410, uint32_t(1)); })}; invoke(t56408, NM(204), SITE(35325), t56409, uint32_t(5)); }); });
(void)({ const Value t56411 = P14_28255; ({ const Value t56412[] = {Value(1.5), Value(0.8), Value(((G14_28241 - 3.0) * 0.55)), Value(1.5), ({ const Value t56413[] = {({ const Value t56414 = K_28229; ({ const Value t56415[] = {({ const Value t56416 = L2_28231; ({ const Value t56417[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t56416, NM(229), SITE(35326), t56417, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t56418[] = {K_28229}; call(G.eve3_2639, undefined, t56418, uint32_t(1)); }))) + 0.1))}; invoke(t56414, NM(189), SITE(35327), t56415, uint32_t(3)); }); })}; call(css11_28232, undefined, t56413, uint32_t(1)); })}; invoke(t56411, NM(204), SITE(35328), t56412, uint32_t(5)); }); });
(void)({ const Value t56419 = P14_28255; ({ const Value t56420[] = {Value((1.6 + ((G14_28241 - 3.0) * 0.6))), Value(0.0), Value(((G14_28241 - 3.0) * 0.34)), Value(2.1), ({ const Value t56421[] = {({ const Value t56422 = K_28229; ({ const Value t56423[] = {({ const Value t56424 = L2_28231; ({ const Value t56425[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t56424, NM(229), SITE(35329), t56425, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t56426[] = {K_28229}; call(G.eve3_2639, undefined, t56426, uint32_t(1)); }))) + 0.1))}; invoke(t56422, NM(189), SITE(35330), t56423, uint32_t(3)); }); })}; call(css11_28232, undefined, t56421, uint32_t(1)); })}; invoke(t56419, NM(204), SITE(35331), t56420, uint32_t(5)); }); });
(void)({ const Value t56427[] = {K_28229, P14_28255, Value((1.5 + ((G14_28241 - 3.0) * 0.58))), Value(2.3), Value(((G14_28241 - 3.0) * 0.4)), Value(0.8), ({ const Value t56428[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3354(2.0, s2_28254)}; call(G.pickOf2_2694, undefined, t56428, uint32_t(2)); }), ({ const Value t56429[] = {listed({TX(2076), TX(2077), TX(2077), TX(2115), TX(2077), TX(2077)}), Value(s2_28254)}; call(G.turnOf_2691, undefined, t56429, uint32_t(2)); })}; call(G.noren_2653, undefined, t56427, uint32_t(8)); });
(void)({ const Value t56430[] = {K_28229, P14_28255, Value(1.4), Value(2.75), Value((G14_28241 - 2.8)), Value(0.85), ({ const Value t56431[] = {listed({TX(2095), TX(2096), TX(2097), TX(2115), TX(2116), TX(2072)}), Value(s2_28254)}; call(G.turnOf_2691, undefined, t56431, uint32_t(2)); }), ({ const Value t56432[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3354(5.0, s2_28254)}; call(G.pickOf2_2694, undefined, t56432, uint32_t(2)); }), made(SHAPE(509), {Value(1.0)})}; call(G.plate2_2645, undefined, t56430, uint32_t(9)); });
{ double e_28262 = 0.0;
for (; (e_28262 < 4.0); (e_28262 = (e_28262 + 1.0))) {
(void)({ const Value t56434[] = {K_28229, P14_28255, Value((1.7 + (e_28262 * 1.85))), Value((2.4 - (0.1 * double(i32(e_28262) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_28262) & i32(1.0))) ? TX(26) : TX(2098)), ((e_28262 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_28262 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_2652, undefined, t56434, uint32_t(9)); });
} }
if ((less(({ const Value t56435[] = {K_28229}; call(G.hourOf_2628, undefined, t56435, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t56436[] = {K_28229}; call(G.hourOf_2628, undefined, t56436, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_28263 = 0.0;
for (; (e_28263 < 3.0); (e_28263 = (e_28263 + 1.0))) {
if (less(f3354((10.0 + e_28263), s2_28254), Value(0.7), 0)) {
{
(void)({ const Value t56438 = P14_28255; ({ const Value t56439[] = {Value(((2.0 + (e_28263 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t56440[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_28246, undefined, t56440, uint32_t(1)); })}; invoke(t56438, NM(204), SITE(35332), t56439, uint32_t(5)); }); });
(void)({ const Value t56441 = K_28229; ({ const Value t56442[] = {Value(((X_28253 + 2.0) + (e_28263 * 2.0))), Value((z_28239 - 1.0)), ({ Obj* t56443 = object(3); copyInto(t56443, ({ const Value t56444 = K_28229; ({ const Value t56445[] = {Value(((s2_28254 * 7.0) + e_28263))}; invoke(t56444, NM(323), SITE(35333), t56445, uint32_t(1)); }); })); t56443->put(NM(84), (less(f3354((14.0 + e_28263), s2_28254), Value(0.5), 0) ? TX(847) : TX(48))); t56443->put(NM(85), Value((truthy(double(i32(e_28263) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t56443}; })}; invoke(t56441, NM(96), SITE(35334), t56442, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t56446[] = {K_28229}; call(G.eve3_2639, undefined, t56446, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t56447[] = {K_28229, P14_28255, Value(1.2), Value(0.0), Value((G14_28241 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_2644, undefined, t56447, uint32_t(8)); });
}
}
} else {
if (less(u_28258, Value(0.9), 0)) {
{
{ double e_28264 = 0.0;
for (; (e_28264 < 3.0); (e_28264 = (e_28264 + 1.0))) {
if (truthy(get(K_28229, NM(1442), SITE(35335)))) { (void)({ const Value t56449 = P14_28255; ({ const Value t56450[] = {listed({listed({listed({Value((2.0 + (e_28264 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_28264 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_28264 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_28264 * 1.8))), Value(0.0)})})}), ({ const Value t56451[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_28246, undefined, t56451, uint32_t(1)); }), Value(1.2)}; invoke(t56449, NM(205), SITE(35336), t56450, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t56452 = P14_28255; ({ const Value t56453[] = {Value(1.3), Value(0.0), Value((G14_28241 - 2.6)), Value(2.6), ({ const Value t56454[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_28246, undefined, t56454, uint32_t(1)); })}; invoke(t56452, NM(204), SITE(35337), t56453, uint32_t(5)); }); });
(void)f3298(K_28229, P14_28255, Value(2.0), Value(s2_28254), MISSING);
(void)f3298(K_28229, P14_28255, Value(3.1), Value((s2_28254 + 1.0)), MISSING);
}
}
}
(void)({ const Value t56455 = P14_28255; ({ const Value t56456[] = {Value((-0.05)), Value((H5_28242 - 0.5)), Value((G14_28241 + 0.1)), Value(0.5), ({ const Value t56457[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_28246, undefined, t56457, uint32_t(1)); })}; invoke(t56455, NM(204), SITE(35338), t56456, uint32_t(5)); }); });
}
} }
Value run9_28248 = ({ Arr* t56458 = array(1); spread(t56458, ({ const Value t56459[] = {({ const Value t56462 = ({ const Value t56460 = listed({Value((num(get(K_28229, NM(88), SITE(35339))) - 60.0)), get(K_28229, NM(81), SITE(35340)), add(get(K_28229, NM(89), SITE(35341)), Value(60.0))}); ({ const Value t56461[] = {Value(function(w3356, "", 1, {K_28229}, 2))}; invoke(t56460, NM(41), SITE(35342), t56461, uint32_t(1)); }); }); ({ const Value t56463[] = {Value(function(w3357, "", 1, {}, 2))}; invoke(t56462, NM(4), SITE(35343), t56463, uint32_t(1)); }); })}; construct(global(NM(428), SITE(35344)), t56459, uint32_t(1)); })); Value{t56458}; });
for (Walk t56464(run9_28248); t56464.next();) { Value t_28267 = t56464.now();
for (Walk t56465(listed({Value(0.0), Value(1.0)})); t56465.next();) { Value k_28268 = t56465.now();
{
Value A3_28269 = get(t_28267, NM(100), SITE(35345)); double len_28270 = (num(get(t_28267, NM(169), SITE(35346))) - num(A3_28269)); double T4_28271 = 118.0; Value u_28272 = ({ const Value t56466[] = {add(time_28238, Value((num(k_28268) * 53.0))), Value(T4_28271)}; call(G.mod2_2693, undefined, t56466, uint32_t(2)); }); double dir_28273 = (truthy(k_28268) ? (-1.0) : 1.0); double full_28274 = ({ Value t56467 = get(G.TR_2726, NM(190), SITE(35347)); (num(t56467) * num(get(G.TR_2726, NM(296), SITE(35348)))); }); double p2_28275 = ({ double t56470 = (num(({ const Value t56468[] = {u_28272, Value(0.0), Value(40.0)}; call(G.ease_28, undefined, t56468, uint32_t(3)); })) * 0.5); (t56470 + (num(({ const Value t56469[] = {u_28272, Value(62.0), Value(104.0)}; call(G.ease_28, undefined, t56469, uint32_t(3)); })) * 0.5)); }); double X_28276 = ((dir_28273 > 0.0) ? (num(add(add(A3_28269, Value(20.0)), Value((p2_28275 * (len_28270 + full_28274))))) - full_28274) : ((num(get(t_28267, NM(169), SITE(35349))) - 20.0) - (p2_28275 * (len_28270 + full_28274))));
if (less(u_28272, Value(106.0), 1)) {
continue;
}
Value q2_28277 = (truthy(k_28268) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}));
{ double e_28278 = 0.0;
for (; ({ double t56472 = e_28278; less(Value(t56472), get(G.TR_2726, NM(296), SITE(35350)), 0); }); (e_28278 = (e_28278 + 1.0))) {
{
double Xc_28279 = (X_28276 + ({ double t56473 = (e_28278 + 0.5); (t56473 * num(get(G.TR_2726, NM(190), SITE(35351)))); })); Value x_28280 = ({ const Value t56474[] = {Value(Xc_28279), Value(((z_28239 + 1.0) + (num(k_28268) * 4.0)))}; call(PX_28234, undefined, t56474, uint32_t(2)); }); double mm_28281 = (num(f3_28236) / num(add(Value(((z_28239 + 1.0) + (num(k_28268) * 4.0))), dz_28237)));
if ((((less(x_28280, Value((num(get(get(K_28229, NM(204), SITE(35352)), NM(0), SITE(35353))) - (12.0 * mm_28281))), 0) || less(x_28280, add(get(K_28229, NM(264), SITE(35354)), Value((12.0 * mm_28281))), 1)) || less(Value(Xc_28279), A3_28269, 0)) || less(Value(Xc_28279), get(t_28267, NM(169), SITE(35355)), 1))) {
continue;
}
(void)({ Value t56480 = ({ const Value t56475[] = {add(add(({ const Value t56476 = world_28233; ({ const Value t56477[] = {Value(Xc_28279)}; invoke(t56476, NM(338), SITE(35356), t56477, uint32_t(1)); }); }), Value(H5_28242)), Value(0.5)), Value(((z_28239 + 1.0) + (num(k_28268) * 4.0)))}; call(PY_28235, undefined, t56475, uint32_t(2)); }); double t56481 = (((dir_28273 > 0.0) ? ({ double t56479 = e_28278; (t56479 == (num(get(G.TR_2726, NM(296), SITE(35358))) - 1.0)); }) : (e_28278 == 0.0)) ? 1.0 : (((dir_28273 > 0.0) ? (e_28278 == 0.0) : ({ double t56478 = e_28278; (t56478 == (num(get(G.TR_2726, NM(296), SITE(35357))) - 1.0)); })) ? (-1.0) : 0.0)); f3358(K_28229, x_28280, t56480, mm_28281, q2_28277, dir_28273, t56481, e_28278, undefined); });
}
} }
}
}
}
(void)({ const Value t56482 = c2_28230; invoke(t56482, NM(132), SITE(35359), nullptr, uint32_t(0)); });
bool p_28249 = false;
Value l_28250 = Value(array());
{ double X_28282 = (num(get(K_28229, NM(88), SITE(35360))) - 20.0);
for (; ({ double t56484 = X_28282; less(Value(t56484), add(get(K_28229, NM(89), SITE(35361)), Value(20.0)), 2); }); (void)(X_28282 = (X_28282 + 6.0))) {
(void)({ const Value t56485 = l_28250; ({ const Value t56486[] = {Value(X_28282)}; invoke(t56485, NM(5), SITE(35362), t56486, uint32_t(1)); }); });
} }
for (Walk t56487(listed({Value(1.2), Value(0.0)})); t56487.next();) { Value h4_28283 = t56487.now();
{
(void)(p_28249 = false);
(void)({ const Value t56488 = c2_28230; invoke(t56488, NM(132), SITE(35363), nullptr, uint32_t(0)); });
for (Walk t56489(l_28250); t56489.next();) { Value X_28284 = t56489.now();
{
if (!f3353(X_28284, K_28229)) {
{
(void)(p_28249 = false);
continue;
}
}
(void)({ const Value t56490 = c2_28230; const Value t56491 = element(t56490, (p_28249 ? TX(87) : TX(88))); ({ const Value t56492[] = {({ const Value t56493[] = {X_28284, Value(z_28239)}; call(PX_28234, undefined, t56493, uint32_t(2)); }), ({ const Value t56494[] = {add(add(({ const Value t56495 = world_28233; ({ const Value t56496[] = {X_28284}; invoke(t56495, NM(338), SITE(35364), t56496, uint32_t(1)); }); }), Value(H5_28242)), h4_28283), Value(z_28239)}; call(PY_28235, undefined, t56494, uint32_t(2)); })}; call(t56491, t56490, t56492, uint32_t(2)); }); });
(void)(p_28249 = true);
}
}
(void)({ const Value t56500 = ({ const Value t56498 = ({ const Value t56497[] = {K_28229}; call(G.near6_1913, undefined, t56497, uint32_t(1)); }); ({ const Value t56499[] = {(truthy(h4_28283) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t56498, undefined, t56499, uint32_t(1)); }); }); set(c2_28230, NM(131), t56500, SITE(35365)); t56500; });
(void)({ const double t56501 = (truthy(h4_28283) ? 1.4 : Jmax(2.0, (0.9 * m3_28240))); set(c2_28230, NM(135), Value(t56501), SITE(35366)); t56501; });
(void)({ const Value t56502 = c2_28230; invoke(t56502, NM(136), SITE(35367), nullptr, uint32_t(0)); });
}
}
{ double X_28285 = (std::ceil(((num(get(K_28229, NM(88), SITE(35368))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t56504 = X_28285; less(Value(t56504), add(get(K_28229, NM(89), SITE(35369)), Value(20.0)), 0); }); (void)(X_28285 = (X_28285 + 2.2))) {
if (f3353(Value(X_28285), K_28229)) {
{
(void)({ const Value t56505 = c2_28230; ({ const Value t56506[] = {({ const Value t56507[] = {Value(X_28285), Value(z_28239)}; call(PX_28234, undefined, t56507, uint32_t(2)); }), ({ const Value t56508[] = {add(({ const Value t56509 = world_28233; ({ const Value t56510[] = {Value(X_28285)}; invoke(t56509, NM(338), SITE(35370), t56510, uint32_t(1)); }); }), Value(H5_28242)), Value(z_28239)}; call(PY_28235, undefined, t56508, uint32_t(2)); })}; invoke(t56505, NM(139), SITE(35371), t56506, uint32_t(2)); }); });
(void)({ const Value t56511 = c2_28230; ({ const Value t56512[] = {({ const Value t56513[] = {Value(X_28285), Value(z_28239)}; call(PX_28234, undefined, t56513, uint32_t(2)); }), ({ const Value t56514[] = {add(add(({ const Value t56515 = world_28233; ({ const Value t56516[] = {Value(X_28285)}; invoke(t56515, NM(338), SITE(35372), t56516, uint32_t(1)); }); }), Value(H5_28242)), Value(1.2)), Value(z_28239)}; call(PY_28235, undefined, t56514, uint32_t(2)); })}; invoke(t56511, NM(138), SITE(35373), t56512, uint32_t(2)); }); });
}
}
} }
(void)({ const double t56517 = 0.8; set(c2_28230, NM(135), Value(t56517), SITE(35374)); t56517; });
(void)({ const Value t56521 = ({ const Value t56519 = ({ const Value t56518[] = {K_28229}; call(G.near6_1913, undefined, t56518, uint32_t(1)); }); ({ const Value t56520[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t56519, undefined, t56520, uint32_t(1)); }); }); set(c2_28230, NM(131), t56521, SITE(35375)); t56521; });
(void)({ const Value t56522 = c2_28230; invoke(t56522, NM(136), SITE(35376), nullptr, uint32_t(0)); });
{ double X_28286 = (std::ceil(((num(get(K_28229, NM(88), SITE(35377))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t56524 = X_28286; less(Value(t56524), add(get(K_28229, NM(89), SITE(35378)), Value(30.0)), 0); }); (void)(X_28286 = (X_28286 + 36.0))) {
if (f3353(Value(X_28286), K_28229)) {
{
Value P14_28287 = ({ const Value t56525[] = {K_28229, ({ const Value t56526[] = {Value(X_28286), Value(z_28239)}; call(PX_28234, undefined, t56526, uint32_t(2)); }), ({ const Value t56527[] = {add(({ const Value t56528 = world_28233; ({ const Value t56529[] = {Value(X_28286)}; invoke(t56528, NM(338), SITE(35379), t56529, uint32_t(1)); }); }), Value(H5_28242)), Value(z_28239)}; call(PY_28235, undefined, t56527, uint32_t(2)); }), Value(m3_28240), ink_28247}; call(G.pen5_2630, undefined, t56525, uint32_t(5)); });
(void)({ const Value t56530 = P14_28287; ({ const Value t56531[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t56533 = ({ const Value t56532[] = {K_28229}; call(G.near6_1913, undefined, t56532, uint32_t(1)); }); ({ const Value t56534[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t56533, undefined, t56534, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_28240)))}; invoke(t56530, NM(205), SITE(35380), t56531, uint32_t(3)); }); });
if (f3353(Value((X_28286 + 36.0)), K_28229)) {
(void)({ const Value t56535 = P14_28287; ({ const Value t56536[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t56537[] = {get(K_28229, NM(195), SITE(35381)), Value(0.5)}; call(css11_28232, undefined, t56537, uint32_t(2)); }), Value(0.7)}; invoke(t56535, NM(205), SITE(35382), t56536, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// frontsCity 90338
Value f3379(Value K_28460) { Globals& G = *now_; 
Value l_28461 = ({ const Value t56979 = listed({Value((num(get(K_28460, NM(88), SITE(35644))) - 40.0)), get(K_28460, NM(81), SITE(35645)), add(get(K_28460, NM(89), SITE(35646)), Value(40.0))}); ({ const Value t56980[] = {Value(function(w3380, "", 1, {K_28460}, 2))}; invoke(t56979, NM(41), SITE(35647), t56980, uint32_t(1)); }); });
if (truthy(({ const Value t56981 = l_28461; ({ const Value t56982[] = {TX(2064)}; invoke(t56981, NM(241), SITE(35648), t56982, uint32_t(1)); }); }))) {
(void)({ Value t56983 = listed({TX(2064)}); Value t56984 = get(G.cellOf_2721, NM(480), SITE(35649)); f3264(K_28460, 62.0, 16.0, t56983, t56984, made(SHAPE(408), {Value(true)})); });
}
return undefined;
}
Value w3379(const Call& c) { (void)c;  return Value(f3379(c[0])); }
// arcadegate 90859
Value f3415(Value K_28710, Value i_28711, Value T4_28712) { Globals& G = *now_; 
Value P14_28713 = ({ const Value t57728[] = {K_28710, T4_28712}; call(G.at6_2743, undefined, t57728, uint32_t(2)); }); Value f3_28714 = ({ const Value t57729[] = {K_28710}; call(G.near6_1913, undefined, t57729, uint32_t(1)); }); const Value t57730 = K_28710; needObject(t57730); Value L2_28715 = get(t57730, NM(190), SITE(35979)); Value c2_28716 = get(t57730, NM(99), SITE(35980)); Value s2_28717 = get(i_28711, NM(72), SITE(35981)); Value n3_28718 = ({ const Value t57731[] = {K_28710}; call(G.eve3_2639, undefined, t57731, uint32_t(1)); }); Value name_28719 = ({ Value t57733 = listed({TX(2156), TX(2157), TX(2158), TX(2159)}); element(t57733, ({ const Value t57732[] = {s2_28717, Value(4.0)}; call(G.mod2_2693, undefined, t57732, uint32_t(2)); })); });
Value signs_28720 = Value(array());
{ Box* q2_28722 = box(Value(0.0));
for (bool t57734 = false;; t57734 = true) { if (t57734) { q2_28722 = box(q2_28722->v); (q2_28722->v = Value((num(q2_28722->v) + 1.0)));
 } if (!less(q2_28722->v, Value(5.0), 2)) break;
{
double k_28723 = (1.0 - (num(q2_28722->v) * 0.13)); double y_28724 = (1.6 * (1.0 - k_28723));
(void)({ const Value t57735 = P14_28713; ({ const Value t57736[] = {listed({listed({Value(((-5.6) * k_28723)), Value(y_28724)}), listed({Value(((-5.6) * k_28723)), Value(((6.0 * k_28723) + y_28724))}), listed({Value(((-5.4) * k_28723)), Value(((9.0 * k_28723) + y_28724)), Value(0.0), Value(((9.2 * k_28723) + y_28724))}), listed({Value((5.4 * k_28723)), Value(((9.0 * k_28723) + y_28724)), Value((5.6 * k_28723)), Value(((6.0 * k_28723) + y_28724))}), listed({Value((5.6 * k_28723)), Value(y_28724)})}), ({ const Value t57737 = K_28710; ({ const Value t57738[] = {({ const Value t57739 = K_28710; ({ const Value t57740[] = {({ const Value t57741 = K_28710; ({ const Value t57742[] = {({ const Value t57743 = L2_28715; ({ const Value t57744[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t57743, NM(229), SITE(35982), t57744, uint32_t(1)); }); }), G.BLACK19_2622, Value((0.1 * num(q2_28722->v)))}; invoke(t57741, NM(189), SITE(35983), t57742, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_28718))))}; invoke(t57739, NM(189), SITE(35984), t57740, uint32_t(3)); }); })}; invoke(t57737, NM(188), SITE(35985), t57738, uint32_t(1)); }); })}; invoke(t57735, NM(456), SITE(35986), t57736, uint32_t(2)); }); });
for (Walk t57745(listed({Value((-1.0)), Value(1.0)})); t57745.next();) { Value d_28725 = t57745.now();
(void)({ const Value t57746 = signs_28720; ({ const Value t57747[] = {Value(function(w3416, "", 0, {Value(reinterpret_cast<uint64_t>(q2_28722), 0), K_28710, P14_28713, d_28725, Value(k_28723), Value(y_28724), s2_28717}, 2))}; invoke(t57746, NM(942), SITE(35987), t57747, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t57748 = P14_28713; ({ const Value t57749[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t57750 = K_28710; ({ const Value t57751[] = {({ const Value t57752 = K_28710; ({ const Value t57753[] = {({ const Value t57754 = L2_28715; ({ const Value t57755[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t57754, NM(229), SITE(35988), t57755, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_28718))))}; invoke(t57752, NM(189), SITE(35989), t57753, uint32_t(3)); }); })}; invoke(t57750, NM(188), SITE(35990), t57751, uint32_t(1)); }); }), Value(false)}; invoke(t57748, NM(203), SITE(35991), t57749, uint32_t(3)); }); });
for (Walk t57756(listed({Value((-1.0)), Value(1.0)})); t57756.next();) { Value d_28727 = t57756.now();
{ double q2_28728 = 0.0;
for (; (q2_28728 < 5.0); (q2_28728 = (q2_28728 + 1.0))) {
{
double k_28729 = (1.0 - (q2_28728 * 0.13)); double k2_28730 = (k_28729 - 0.115); double y_28731 = (1.6 * (1.0 - k_28729)); double y2_28732 = (1.6 * (1.0 - k2_28730));
(void)({ const Value t57758 = P14_28713; ({ const Value t57759[] = {listed({listed({Value(((num(d_28727) * 5.55) * k_28729)), Value(y_28731)}), listed({Value(((num(d_28727) * 5.55) * k2_28730)), Value(y2_28732)}), listed({Value(((num(d_28727) * 5.55) * k2_28730)), Value((y2_28732 + (2.5 * k2_28730)))}), listed({Value(((num(d_28727) * 5.55) * k_28729)), Value((y_28731 + (2.5 * k_28729)))})}), ({ const Value t57760 = K_28710; ({ const Value t57761[] = {({ const Value t57762 = K_28710; ({ const Value t57763[] = {({ const Value t57764 = K_28710; ({ const Value t57765[] = {({ const Value t57766 = L2_28715; ({ const Value t57767[] = {({ Value t57769 = G.BAND_2626; element(t57769, ({ const Value t57768[] = {add(add(s2_28717, Value((q2_28728 * 3.0))), d_28727), Value(8.0)}; call(G.mod2_2693, undefined, t57768, uint32_t(2)); })); })}; invoke(t57766, NM(229), SITE(35992), t57767, uint32_t(1)); }); }), ({ const Value t57770 = K_28710; ({ const Value t57771[] = {G.WARM21_2620, get(L2_28715, NM(62), SITE(35993)), Value(0.4)}; invoke(t57770, NM(189), SITE(35994), t57771, uint32_t(3)); }); }), Value(0.55)}; invoke(t57764, NM(189), SITE(35995), t57765, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_28718)))}; invoke(t57762, NM(189), SITE(35996), t57763, uint32_t(3)); }); })}; invoke(t57760, NM(188), SITE(35997), t57761, uint32_t(1)); }); }), Value(false)}; invoke(t57758, NM(203), SITE(35998), t57759, uint32_t(3)); }); });
}
} }
}
for (Walk t57772(signs_28720); t57772.next();) { Value g_28733 = t57772.now();
(void)call(g_28733, undefined, nullptr, uint32_t(0));
}
{ double e_28734 = 0.0;
for (; (e_28734 < 5.0); (e_28734 = (e_28734 + 1.0))) {
(void)({ const Value t57774[] = {K_28710, get(i_28711, NM(81), SITE(35999)), add(get(i_28711, NM(74), SITE(36000)), Value(0.1)), Value(({ double t57775 = (num(s2_28717) * 9.0); (t57775 + e_28734); })), Value(9.0), Value((0.9 + (0.1 * e_28734))), made(SHAPE(137), {Value(0.86)})}; call(G.goes_2747, undefined, t57774, uint32_t(7)); });
} }
for (Walk t57776(listed({Value((-1.0)), Value(1.0)})); t57776.next();) { Value d_28735 = t57776.now();
(void)({ const Value t57777 = P14_28713; ({ const Value t57778[] = {Value(((num(d_28735) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t57779[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_28714, undefined, t57779, uint32_t(1)); })}; invoke(t57777, NM(204), SITE(36001), t57778, uint32_t(5)); }); });
}
(void)({ const Value t57780 = P14_28713; ({ const Value t57781[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t57782[] = {K_28710, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit4_2641, undefined, t57782, uint32_t(3)); })}; invoke(t57780, NM(456), SITE(36002), t57781, uint32_t(2)); }); });
(void)({ const Value t57783[] = {K_28710, P14_28713, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_28719, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(510), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate2_2645, undefined, t57783, uint32_t(9)); });
Value l_28721 = Value(array());
{ double e_28736 = 0.0;
for (; (e_28736 <= 22.0); (e_28736 = (e_28736 + 1.0))) {
{
double a2_28737 = ((M_PI * e_28736) / 22.0);
(void)({ const Value t57785 = l_28721; ({ const Value t57786[] = {listed({Value(((-std::cos(a2_28737)) * 6.7)), Value((6.0 + (std::sin(a2_28737) * 5.0)))})}; invoke(t57785, NM(5), SITE(36003), t57786, uint32_t(1)); }); });
}
} }
(void)({ const Value t57787[] = {K_28710, P14_28713, l_28721, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_28718))), Value(1.2)}; call(G.lampRow_1966, undefined, t57787, uint32_t(6)); });
return undefined;
}
Value w3415(const Call& c) { (void)c;  return Value(f3415(c[0], c[1], c[2])); }
// uv 98199
Value f3604(Value x_30154, Value y_30155, Value r4_30133, double g_30145, Value rise_30140) { 
return listed({x_30154, Value((((num(y_30155) - num(get(r4_30133, NM(598), SITE(38232)))) * g_30145) / num(rise_30140)))});
}
Value w3604(const Call& c) { (void)c; const Value r4_30133 = c.fn->held_()[0]; const double g_30145 = num(c.fn->held_()[1]); const Value rise_30140 = c.fn->held_()[2]; return Value(f3604(c[0], c[1], r4_30133, g_30145, rise_30140)); }
// seams 101745
Value w3811(const Call& c) { Globals& G = *now_; (void)c;     const Value t63019 = c[0]; needObject(t63019); Value W6_31378 = get(t63019, NM(736), SITE(39404)); Value X_31379 = get(t63019, NM(76), SITE(39405)); Value plan8_31380 = get(t63019, NM(418), SITE(39406)); Value len_31381 = get(t63019, NM(11), SITE(39407)); Value from3_31382 = get(t63019, NM(127), SITE(39408)); Value base9_31383 = get(t63019, NM(799), SITE(39409)); Value roof4_31384 = get(t63019, NM(209), SITE(39410)); Value belt2_31385 = get(t63019, NM(625), SITE(39411)); Value corner4_31386 = get(t63019, NM(1691), SITE(39412)); 
double N8_31387 = (std::ceil((num(roof4_31384) - num(base9_31383))) + 1.0); double reach5_31389 = (num(len_31381) * 0.22); Value turn4_31390 = ({ const Value t63020 = listed({Value(1.0), Value((-1.0))}); ({ const Value t63021[] = {Value(function(w3813, "", 1, {Value(reach5_31389), plan8_31380, from3_31382, len_31381}, 2))}; invoke(t63020, NM(41), SITE(39413), t63021, uint32_t(1)); }); });
Value ys_31392 = ({ const Value t63022 = global(NM(126), SITE(39414)); ({ const Value t63023[] = {made(SHAPE(9), {Value(N8_31387)}), Value(function(w3815, "", 2, {base9_31383}, 2))}; invoke(t63022, NM(127), SITE(39415), t63023, uint32_t(2)); }); }); Value rear2_31393 = ({ const Value t63024[] = {({ const Value t63025 = ys_31392; ({ const Value t63026[] = {Value(function(w3816, "", 1, {corner4_31386, from3_31382, len_31381, turn4_31390, W6_31378, Value(reach5_31389), X_31379}, 2))}; invoke(t63025, NM(41), SITE(39416), t63026, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3150, undefined, t63024, uint32_t(2)); }); Value front5_31394 = ({ const Value t63027[] = {({ const Value t63028 = ys_31392; ({ const Value t63029[] = {Value(function(w3817, "", 1, {from3_31382, len_31381, corner4_31386, turn4_31390, W6_31378, Value(reach5_31389), X_31379}, 2))}; invoke(t63028, NM(41), SITE(39417), t63029, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3150, undefined, t63027, uint32_t(2)); });
Value top2_31395 = roof4_31384;
while ((({ Value t63030 = top2_31395; less(t63030, add(belt2_31385, Value(4.0)), 1); }) && (std::fabs(({ Value t63033 = ({ const Value t63031[] = {Value((num(top2_31395) - 1.0))}; call(W6_31378, undefined, t63031, uint32_t(1)); }); (num(t63033) - num(({ const Value t63032[] = {top2_31395}; call(W6_31378, undefined, t63032, uint32_t(1)); }))); })) > 3.8))) {
(top2_31395 = Value((num(top2_31395) - 1.0)));
}
return made(SHAPE(571), {Value(function(w3818, "rear", 1, {rear2_31393, base9_31383, Value(N8_31387)}, 2)), Value(function(w3819, "front", 1, {front5_31394, base9_31383, Value(N8_31387)}, 2)), Value((num(top2_31395) - 0.5))});
}
// function 102643
Value w4009(const Call& c) { (void)c;   const Value s2_32438 = c.fn->held_()[0]; const Value M__32422 = c.fn->held_()[1]; const double S37_31760 = num(c.fn->held_()[2]); const double TT_31762 = num(c.fn->held_()[3]);  Value p_32457 = c[0]; 
return listed({Value(((6.0 + (({ double t64569 = ({ double t64568 = (num(element(p_32457, 0.0)) * num(s2_32438)); (t64568 - num(get(M__32422, NM(0), SITE(40209)))); }); (t64569 / num(get(M__32422, NM(32), SITE(40210)))); }) * 6.0)) / S37_31760)), Value((((S37_31760 - 6.0) - (({ double t64571 = ({ Value t64570 = element(p_32457, 1.0); (num(t64570) - num(get(M__32422, NM(33), SITE(40211)))); }); (t64571 / num(get(M__32422, NM(155), SITE(40212)))); }) * 6.0)) / TT_31762))});
}
// rl 102794
Value f4035(Value P14_32554, Value kind3_32555, Value x_32556, double y_32557, double r_32558, Value rim4_32559, Value col_32560) { Globals& G = *now_; if (missing(rim4_32559)) rim4_32559 = TX(1407); 
(void)({ const Value t64680 = P14_32554; ({ const Value t64681[] = {({ const Value t64682[] = {x_32556, Value(y_32557), Value((r_32558 + 1.4))}; call(G.ov_3163, undefined, t64682, uint32_t(3)); }), rim4_32559}; invoke(t64680, NM(169), SITE(40261), t64681, uint32_t(2)); }); });
(void)({ const Value t64683 = P14_32554; ({ const Value t64684[] = {({ const Value t64685[] = {x_32556, Value(y_32557), Value((r_32558 + 1.4))}; call(G.ov_3163, undefined, t64685, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t64683, NM(1709), SITE(40262), t64684, uint32_t(4)); }); });
Value e_32561 = ({ const Value t64686[] = {x_32556, Value(y_32557), Value(r_32558)}; call(G.ov_3163, undefined, t64686, uint32_t(3)); });
(void)({ const Value t64687 = P14_32554; ({ const Value t64688[] = {kind3_32555, e_32561, col_32560}; invoke(t64687, NM(217), SITE(40263), t64688, uint32_t(3)); }); });
if (truthy(({ const Value t64689[] = {P14_32554}; call(G.dim4_3171, undefined, t64689, uint32_t(1)); }))) {
(void)({ const Value t64690 = P14_32554; ({ const Value t64691[] = {e_32561, Value((y_32557 - r_32558)), Value((y_32557 + r_32558)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t64690, NM(1710), SITE(40264), t64691, uint32_t(4)); }); });
}
return undefined;
}
// function 103501
Value w4055(const Call& c) { (void)c;   const Value q2_32623 = c.fn->held_()[0]; const Value P14_32631 = c.fn->held_()[1];   
return ({ Value t65039; t65039 = ({ const Value t65040 = q2_32623; const Value t65041 = get(t65040, NM(613), SITE(40439)); if (t65041.none()) goto L65038; ({ const Value t65042[] = {P14_32631}; call(t65041, t65040, t65042, uint32_t(1)); }); }); L65038: t65039; });
}
// sides 125421
Value f4118(Value i_33011, Value C3_33012, Value P14_33013, Value O2_33014) { Globals& G = *now_; 
Value q2_33015 = element(G.SIDES2_3664, i_33011);
if (!truthy(q2_33015)) {
return null;
}
double s2_33016 = (equal(get(C3_33012, NM(77), SITE(40897)), TX(32)) ? 1.0 : (-1.0)); Value near11_33017 = ({ const Value t65990[] = {P14_33013, O2_33014, Value(s2_33016), get(q2_33015, NM(173), SITE(40898))}; construct(G.Wall_3643, t65990, uint32_t(4)); }); Value far6_33018 = ({ const Value t65992 = get(q2_33015, NM(305), SITE(40899)); !truthy(t65992) ? t65992 : ({ const Value t65991[] = {P14_33013, O2_33014, Value((-s2_33016)), (equal(get(q2_33015, NM(305), SITE(40902)), TX(2369)) ? get(q2_33015, NM(173), SITE(40900)) : get(q2_33015, NM(305), SITE(40901)))}; construct(G.Wall_3643, t65991, uint32_t(4)); }); });
return made(SHAPE(604), {near11_33017, far6_33018, Value(function(w4123, "clip", 2, {q2_33015, C3_33012, i_33011, Value(s2_33016), near11_33017, far6_33018}, 0)), Value(function(w4125, "draw", 1, {near11_33017, far6_33018, q2_33015, P14_33013}, 0))});
}
// roof3 125442
Value f4126(Value P14_33041, Value i_33042, double room7_33043, Value side7_33044) { 
double e_33045 = 47.4; double s2_33046 = (equal(side7_33044, TX(32)) ? 1.0 : (-1.0)); double y_33047 = (e_33045 + 2.6);
if ((room7_33043 < (e_33045 - 1.0))) {
return undefined;
}

(void)({ const Value t66039 = P14_33041; ({ const Value t66040[] = {glue({TX(2374), Value((e_33045 - 0.5)), TX(2375), Value((e_33045 + 0.4)), TX(2376), Value((e_33045 + 0.6)), TX(2377), Value((e_33045 + 0.6)), TX(2378), Value((e_33045 + 0.6)), TX(2379), Value((e_33045 + 0.4)), TX(2380), Value((e_33045 - 0.5)), TX(2297)}), Value((e_33045 - 1.0)), Value((e_33045 + 34.0)), listed({listed({Value(0.0), TX(2304)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t66039, NM(192), SITE(40929), t66040, uint32_t(4)); }); });
for (Walk t66041(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t66041.next();) { const Value t66042 = listOf(t66041.now()); Value a2_33051 = element(t66042, 0.0); Value b_33052 = element(t66042, 1.0);
{
Value v_33053 = f4127(a2_33051, b_33052, s2_33046, y_33047);
(void)({ const Value t66043 = P14_33041; ({ const Value t66044[] = {v_33053, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t66043, NM(154), SITE(40930), t66044, uint32_t(2)); }); });
(void)({ const Value t66045 = P14_33041; ({ const Value t66046[] = {v_33053, Value(y_33047), Value((y_33047 + 14.0)), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.16), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.34)})})}; invoke(t66045, NM(192), SITE(40931), t66046, uint32_t(4)); }); });
(void)({ const Value t66047 = P14_33041; ({ const Value t66048[] = {v_33053, Value(0.5), TX(1408), Value(0.75)}; invoke(t66047, NM(156), SITE(40932), t66048, uint32_t(4)); }); });
(void)({ const Value t66049 = P14_33041; ({ const Value t66050[] = {glue({TX(2295), Value(((num(a2_33051) - 3.0) * s2_33046)), TX(25), Value((y_33047 + 1.5)), TX(2296), Value((num(add(b_33052, Value(3.0))) * s2_33046)), TX(25), Value((y_33047 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t66049, NM(156), SITE(40933), t66050, uint32_t(4)); }); });
(void)({ const Value t66051 = P14_33041; ({ const Value t66052[] = {glue({TX(2295), Value(((num(a2_33051) - 6.0) * s2_33046)), TX(25), Value((y_33047 + 13.4)), TX(2296), Value((num(add(b_33052, Value(6.0))) * s2_33046)), TX(25), Value((y_33047 + 13.4))}), Value(0.9), TX(1408), Value(0.6)}; invoke(t66051, NM(156), SITE(40934), t66052, uint32_t(4)); }); });
}
}
return undefined;
}
// function 130728
Value w4178(const Call& c) { (void)c;   const Value x_33444 = c.fn->held_()[0]; const Value P14_33459 = c.fn->held_()[1];  Value p_33476 = c[0]; Value n4_33477 = c[1]; 
return ({ const Value t67128 = x_33444; const Value t67129 = element(t67128, (truthy(n4_33477) ? TX(87) : TX(88))); ({ Arr* t67130 = array(1); spread(t67130, ({ Arr* t67131 = array(1); spread(t67131, p_33476); const Value t67131r = call(P14_33459, undefined, t67131->a, uint32_t(t67131->n)); keep(t67131); t67131r; })); const Value t67130r = call(t67129, t67128, t67130->a, uint32_t(t67130->n)); keep(t67130); t67130r; }); });
}
// programme 135474
Value f4223(Value songs_33723, Value lines2_33724, Value rnd5_33725) { Globals& G = *now_; if (missing(rnd5_33725)) rnd5_33725 = get(global(NM(39), SITE(41756)), NM(1275), SITE(41757)); 

Value l_33727 = null;
{ double i_33742 = 0.0;
for (; ((i_33742 < 200.0) && !truthy(l_33727)); (i_33742 = (i_33742 + 1.0))) {
(void)(l_33727 = f4224(songs_33723, rnd5_33725));
} }
(void)({ Value t67570 = l_33727; if (t67570.none()) { t67570 = ({ const Value t67571[] = {songs_33723, rnd5_33725}; call(G.mix15_4030, undefined, t67571, uint32_t(2)); }); l_33727 = t67570; } t67570; });
if (!truthy(lengthOf(lines2_33724, SITE(41758)))) {
return l_33727;
}
Value blocks3_33728 = Value(array());
{ Box* n3_33743 = box(lengthOf(l_33727, SITE(41759)));
for (bool t67572 = false;; t67572 = true) { if (t67572) { n3_33743 = box(n3_33743->v);  } if (!less(n3_33743->v, Value(0.0), 1)) break;
{
Value g_33744 = ({ const Value t67573 = listed({Value(3.0), Value(4.0)}); ({ const Value t67574[] = {Value(function(w4228, "", 1, {Value(reinterpret_cast<uint64_t>(n3_33743), 0)}, 2))}; invoke(t67573, NM(4), SITE(41760), t67574, uint32_t(1)); }); }); Value k_33745 = (truthy(lengthOf(g_33744, SITE(41762))) ? element(g_33744, double(i32(({ Value t67575 = call(rnd5_33725, undefined, nullptr, uint32_t(0)); (num(t67575) * num(lengthOf(g_33744, SITE(41761)))); })) | i32(0.0))) : n3_33743->v);
(void)({ const Value t67576 = blocks3_33728; ({ const Value t67577[] = {({ const Value t67578 = l_33727; ({ const Value t67579[] = {Value(0.0), k_33745}; invoke(t67578, NM(284), SITE(41763), t67579, uint32_t(2)); }); })}; invoke(t67576, NM(5), SITE(41764), t67577, uint32_t(1)); }); });
(void)(n3_33743->v = Value((num(n3_33743->v) - num(k_33745))));
}
} }
double far6_33729 = Jmin(3.0, (num(lengthOf(lines2_33724, SITE(41765))) - 1.0)); Value said_33730 = Value(array());
{ double i_33747 = 0.0;
for (; ({ double t67581 = i_33747; less(Value(t67581), lengthOf(blocks3_33728, SITE(41766)), 0); }); (i_33747 = (i_33747 + 1.0))) {
{
Value near11_33748 = ({ Arr* t67582 = array(2); spread(t67582, ({ const Value t67583 = said_33730; ({ const Value t67584[] = {Value((-far6_33729))}; invoke(t67583, NM(187), SITE(41767), t67584, uint32_t(1)); }); })); spread(t67582, (({ double t67588 = (i_33747 + far6_33729); less(Value(t67588), lengthOf(blocks3_33728, SITE(41770)), 3); }) ? ({ const Value t67585 = said_33730; ({ const Value t67586[] = {Value(0.0), Value((({ double t67587 = (i_33747 + far6_33729); (t67587 - num(lengthOf(blocks3_33728, SITE(41768)))); }) + 1.0))}; invoke(t67585, NM(187), SITE(41769), t67586, uint32_t(2)); }); }) : Value(array()))); Value{t67582}; }); Value f3_33750 = ({ const Value t67592 = ({ const Value t67590 = ({ const Value t67589[] = {lines2_33724, rnd5_33725}; call(G.mix15_4030, undefined, t67589, uint32_t(2)); }); ({ const Value t67591[] = {Value(function(w4231, "", 1, {Value(far6_33729), near11_33748}, 2))}; invoke(t67590, NM(4), SITE(41771), t67591, uint32_t(1)); }); }); ({ const Value t67593[] = {Value(function(w4232, "", 2, {said_33730}, 2))}; invoke(t67592, NM(21), SITE(41772), t67593, uint32_t(1)); }); });
(void)({ const Value t67594 = said_33730; ({ const Value t67595[] = {({ const Value t67597 = element(f3_33750, 0.0); !t67597.none() ? t67597 : element(lines2_33724, ({ double t67596 = i_33747; Jmod(t67596, num(lengthOf(lines2_33724, SITE(41773)))); })); })}; invoke(t67594, NM(5), SITE(41774), t67595, uint32_t(1)); }); });
}
} }
return ({ const Value t67598 = blocks3_33728; ({ const Value t67599[] = {Value(function(w4233, "", 2, {said_33730}, 2))}; invoke(t67598, NM(447), SITE(41775), t67599, uint32_t(1)); }); });
}
// you 139885
Value f4386(Value k_34318, Value s2_34306, Value out7_34314) { 
if (!truthy(element(get(s2_34306, NM(57), SITE(43170)), k_34318))) {
(void)({ const Value t69012 = out7_34314; ({ const Value t69013[] = {k_34318}; invoke(t69012, NM(5), SITE(43171), t69013, uint32_t(1)); }); });
}
return undefined;
}
// drop2 140109
double f4424(Value f3_34447, Value v_34448, Value start3_34424) { 
return (looseEqual(v_34448, null) ? 0.0 : Jmax(0.0, (num(element(start3_34424, f3_34447)) - num(v_34448))));
}
// function 142173
Value w4550(const Call& c) { (void)c;   const Value s2_34895 = c.fn->held_()[0];  Value c2_34910 = c[0]; 
return ({ Value t71361 = get(s2_34895, NM(1895), SITE(45485)); ({ const Value t71360 = Value(object()); put(t71361, c2_34910, t71360); t71360; }); });
}
// function 142266
Value w4581(const Call& c) { (void)c;     Value r_34974 = c[0]; 
return Value((equal(get(get(r_34974, NM(524), SITE(45699)), NM(9), SITE(45700)), TX(3020)) && !truthy(get(r_34974, NM(820), SITE(45701)))));
}
// function 143250
Value w4649(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35228 = c[0]; 
return ({ const Value t72197[] = {p3_35228, Value(2.0)}; call(G.lying2_3717, undefined, t72197, uint32_t(2)); });
}
// geo 143697
Value f4673(Value i_35291, Value sc_35292) { Globals& G = *now_; 
Value A3_35293 = element(G.ART_1119, i_35291); Value first3_35294 = element(get(A3_35293, NM(552), SITE(46147)), 0.0); Value end_35295 = ({ const Value t72336 = get(A3_35293, NM(552), SITE(46148)); ({ const Value t72337[] = {Value((-1.0))}; invoke(t72336, NM(6), SITE(46149), t72337, uint32_t(1)); }); }); Value c2_35296 = get(sc_35292, NM(99), SITE(46150)); Value wb_35297 = get(sc_35292, NM(1087), SITE(46151)); bool rear2_35298 = ({ Value t72338 = get(c2_35296, NM(1805), SITE(46152)); less(t72338, Value((num(wb_35297) * 0.45)), 0); }); const Value t72342 = listOf(({ const Value t72341 = ({ Value t72340 = G.ENGINES_3724; element(t72340, ({ const Value t72339[] = {i_35291}; call(G.engineOf_159, undefined, t72339, uint32_t(1)); })); }); truthy(t72341) ? t72341 : listed({Value(4.0), TX(2389)}); })); Value n3_35299 = element(t72342, 0.0); Value kind3_35300 = element(t72342, 1.0); Value across2_35301 = element(t72342, 2.0); const Value t72344 = listOf(({ const Value t72343[] = {i_35291}; call(G.engineSize_3728, undefined, t72343, uint32_t(1)); })); Value W6_35302 = element(t72344, 0.0); Value H5_35303 = element(t72344, 1.0); Value D9_35304 = ({ Value t72346 = G.DOORS_3793; element(t72346, ({ const Value t72345[] = {i_35291}; call(G.bodyOf_158, undefined, t72345, uint32_t(1)); })); }); Value sill3_35305 = ({ const Value t72347[] = {({ const Value t72352 = ({ const Value t72351 = ({ Value t72349; t72349 = ({ const Value t72350 = get(sc_35292, NM(841), SITE(46153)); if (t72350.none()) goto L72348; get(t72350, NM(503), SITE(46154)); }); L72348: t72349; }); !t72351.none() ? t72351 : get(c2_35296, NM(503), SITE(46155)); }); !t72352.none() ? t72352 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp30_4380, undefined, t72347, uint32_t(3)); }); bool side7_35306 = ((!!truthy(across2_35301) && equal(kind3_35300, TX(2389))) || !!truthy(across2_35301));
Value D22_35307 = ({ const Value t72353 = D9_35304; !truthy(t72353) ? t72353 : (rear2_35298 ? get(D9_35304, NM(742), SITE(46156)) : get(D9_35304, NM(1696), SITE(46157))); }); Value L2_35308 = (truthy(D22_35307) ? ({ const Value t72356 = ({ const Value t72354 = D22_35307; ({ const Value t72355[] = {TX(183)}; invoke(t72354, NM(45), SITE(46158), t72355, uint32_t(1)); }); }); ({ const Value t72357[] = {Value(function(w4674, "", 1, {}, 2))}; invoke(t72356, NM(41), SITE(46159), t72357, uint32_t(1)); }); }) : null); Value lid6_35309 = (truthy(({ const Value t72362 = L2_35308; !truthy(t72362) ? t72362 : Value(less(lengthOf(L2_35308, SITE(46164)), Value(2.0), 1)); })) ? listed({({ const Value t72358 = global(NM(39), SITE(46160)); ({ Arr* t72359 = array(1); spread(t72359, L2_35308); const Value t72359r = invoke(t72358, NM(251), SITE(46161), t72359->a, uint32_t(t72359->n)); keep(t72359); t72359r; }); }), ({ const Value t72360 = global(NM(39), SITE(46162)); ({ Arr* t72361 = array(1); spread(t72361, L2_35308); const Value t72361r = invoke(t72360, NM(252), SITE(46163), t72361->a, uint32_t(t72361->n)); keep(t72361); t72361r; }); })}) : null);
Value box10_35310 = (side7_35306 ? Value((num(get(c2_35296, NM(1805), SITE(46165))) - 0.02)) : (rear2_35298 ? (less(get(c2_35296, NM(1805), SITE(46168)), Value(0.0), 0) ? add(({ Value t72363 = get(c2_35296, NM(1805), SITE(46166)); add(t72363, Value((num(W6_35302) / 2.0))); }), Value(0.36)) : Value((({ Value t72364 = get(c2_35296, NM(1805), SITE(46167)); (num(t72364) - (num(W6_35302) / 2.0)); }) - 0.36))) : Value((({ Value t72365 = get(c2_35296, NM(1805), SITE(46169)); (num(t72365) - (num(W6_35302) / 2.0)); }) - 0.36))));
return made(SHAPE(754), {i_35291, get(c2_35296, NM(1805), SITE(46170)), Value(rear2_35298), Value(side7_35306), W6_35302, H5_35303, ({ const Value t72373 = ({ const Value t72371 = ({ const Value t72369 = ({ const Value t72366 = G.BELOW_4382; ({ const Value t72367[] = {({ const Value t72368[] = {i_35291}; call(G.bodyOf_158, undefined, t72368, uint32_t(1)); })}; invoke(t72366, NM(10), SITE(46171), t72367, uint32_t(1)); }); }); truthy(t72369) ? t72369 : Value(!truthy(lid6_35309)); }); truthy(t72371) ? t72371 : Value(({ Value t72370 = get(c2_35296, NM(1805), SITE(46172)); less(t72370, Value((num(element(lid6_35309, 0.0)) - 0.12)), 0); })); }); truthy(t72373) ? t72373 : Value(({ Value t72372 = get(c2_35296, NM(1805), SITE(46173)); less(t72372, add(element(lid6_35309, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_35292, NM(9), SITE(46174)), TX(1209)) || equal(get(sc_35292, NM(9), SITE(46175)), TX(3597))) || equal(get(sc_35292, NM(9), SITE(46176)), TX(1142)))), get(c2_35296, NM(9), SITE(46177)), Value((equal(get(sc_35292, NM(9), SITE(46178)), TX(2311)) || equal(get(sc_35292, NM(9), SITE(46179)), TX(3598)))), Value((num(({ Value t72374 = get(A3_35293, NM(509), SITE(46180)); add(t72374, get(A3_35293, NM(507), SITE(46181))); })) / 2.0)), get(A3_35293, NM(509), SITE(46182)), get(A3_35293, NM(507), SITE(46183)), lengthOf(A3_35293, SITE(46184)), get(A3_35293, NM(338), SITE(46185)), wb_35297, sill3_35305, box10_35310, Value(((rear2_35298 && less(get(c2_35296, NM(1805), SITE(46186)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_35295, first3_35294, Value((num(lengthOf(get(A3_35293, NM(552), SITE(46187)), SITE(46188))) - 1.0)), listed({add(({ Value t72375 = get(first3_35294, NM(0), SITE(46189)); add(t72375, get(first3_35294, NM(97), SITE(46190))); }), Value(0.22)), Value((({ Value t72376 = get(end_35295, NM(0), SITE(46191)); (num(t72376) - num(get(end_35295, NM(97), SITE(46192)))); }) - 0.2))}), Value(less(get(c2_35296, NM(1807), SITE(46193)), Value(0.0), 1)), (truthy(({ const Value t72383 = D9_35304; !truthy(t72383) ? t72383 : (rear2_35298 ? get(D9_35304, NM(742), SITE(46201)) : get(D9_35304, NM(1696), SITE(46202))); })) ? ({ const Value t72377 = global(NM(39), SITE(46194)); ({ Arr* t72378 = array(1); spread(t72378, ({ const Value t72381 = ({ const Value t72379 = (rear2_35298 ? get(D9_35304, NM(742), SITE(46195)) : get(D9_35304, NM(1696), SITE(46196))); ({ const Value t72380[] = {TX(183)}; invoke(t72379, NM(45), SITE(46197), t72380, uint32_t(1)); }); }); ({ const Value t72382[] = {Value(function(w4675, "", 1, {}, 2))}; invoke(t72381, NM(41), SITE(46198), t72382, uint32_t(1)); }); })); const Value t72378r = invoke(t72377, NM(252), SITE(46199), t72378->a, uint32_t(t72378->n)); keep(t72378); t72378r; }); }) : Value((num(get(A3_35293, NM(338), SITE(46200))) * 0.7))), (truthy(get(sc_35292, NM(841), SITE(46207))) ? listed({get(get(sc_35292, NM(841), SITE(46203)), NM(297), SITE(46204)), get(get(sc_35292, NM(841), SITE(46205)), NM(597), SITE(46206))}) : null), ({ const Value t72384 = get(sc_35292, NM(841), SITE(46208)); truthy(t72384) ? t72384 : null; })});
}
// function 143808
Value w4691(const Call& c) { (void)c;   const Value s2_35361 = c.fn->held_()[0];  Value p2_35380 = c[0]; 
return f4694(p2_35380, ({ const Value t72523 = get(s2_35361, NM(2042), SITE(46320)); !t72523.none() ? t72523 : Value(0.4); }));
}
// engine2 145060
Value f4804(Value c2_35764) { Globals& G = *now_; 
const Value t73376 = c2_35764; needObject(t73376); Value G14_35765 = get(t73376, NM(398), SITE(46776)); Value d_35766 = ({ const Value t73377[] = {G14_35765}; call(G.side5_4478, undefined, t73377, uint32_t(1)); }); double y02_35767 = (0.24 + G.DECK3_4434); Value clear_35768 = add(({ Value t73378 = get(G14_35765, NM(2040), SITE(46777)); add(t73378, Value(G.DECK3_4434)); }), Value(0.12)); double far6_35769 = (Jmax((less(d_35766, Value(0.0), 1) ? ({ Value t73379 = get(G14_35765, NM(507), SITE(46778)); (num(t73379) - num(get(G14_35765, NM(1805), SITE(46779)))); }) : ({ Value t73380 = get(G14_35765, NM(1805), SITE(46780)); (num(t73380) - num(get(G14_35765, NM(509), SITE(46781)))); })), 0.5) + 0.62); Value mx_35770 = ({ Value t73381 = get(G14_35765, NM(1805), SITE(46782)); add(t73381, Value((num(d_35766) * far6_35769))); });
return made(SHAPE(758), {TX(1091), listed({({ Value t73382 = get(G14_35765, NM(1805), SITE(46783)); add(t73382, Value((num(d_35766) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2706), TX(1091)})}), ({ Arr* t73383 = array(3); spread(t73383, ({ const Value t73384[] = {Value(0.25), Value(2.7)}; call(G.hauled_4481, undefined, t73384, uint32_t(2)); })); t73383->push(listed({Value(3.07), TX(3651), Value((-2.0))})); t73383->push(listed({Value(3.1), TX(3649), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t73383}; }), Value(function(w4805, "at", 1, {Value(y02_35767), clear_35768, G14_35765, d_35766, mx_35770}, 0))});
}
Value w4804(const Call& c) { (void)c;  return Value(f4804(c[0])); }
// still8 145355
Value f4814(Value x_35831, Value V3_35832, Value P14_35833, Value s2_35834) { Globals& G = *now_; 
const Value t73486 = V3_35832; needObject(t73486); Value k_35835 = get(t73486, NM(107), SITE(46835)); Value X_35836 = get(t73486, NM(76), SITE(46836)); Value g_35837 = get(t73486, NM(33), SITE(46837)); Value w_35838 = get(t73486, NM(32), SITE(46838)); Value h4_35839 = get(t73486, NM(155), SITE(46839)); Value B8_35840 = get(V3_35832, NM(799), SITE(46840)); Value p_35841 = ({ const Value t73487[] = {x_35831, k_35835}; construct(G.Pen4_3708, t73487, uint32_t(2)); }); Value R3_35842 = ({ const Value t73488[] = {Value(17.0)}; call(G.rng4_4494, undefined, t73488, uint32_t(1)); }); Value D9_35843 = ({ Value t73489 = G.PLACES6_4502; element(t73489, get(P14_35833, NM(897), SITE(46841))); }); const Value t73491 = ({ const Value t73490[] = {s2_35834}; call(G.light3_4504, undefined, t73490, uint32_t(1)); }); needObject(t73491); Value d_35844 = get(t73491, NM(755), SITE(46842)); Value dim6_35845 = get(t73491, NM(210), SITE(46843)); Value up6_35846 = get(t73491, NM(603), SITE(46844)); Value lo_35847 = get(t73491, NM(1023), SITE(46845)); double L2_35848 = (num(w_35838) / num(k_35835)); bool sn_35849 = equal(get(s2_35834, NM(463), SITE(46846)), Value(2.0)); Value hz_35850 = get(s2_35834, NM(1309), SITE(46847));
Value G14_35851 = undefined;
(void)(G14_35851 = ({ const Value t73492 = x_35831; ({ const Value t73493[] = {Value(0.0), Value(0.0), Value(0.0), B8_35840}; invoke(t73492, NM(225), SITE(46848), t73493, uint32_t(4)); }); }));
(void)({ const Value t73494 = G14_35851; ({ const Value t73495[] = {Value(0.0), ({ const Value t73496[] = {up6_35846}; call(G.css10_4500, undefined, t73496, uint32_t(1)); })}; invoke(t73494, NM(226), SITE(46849), t73495, uint32_t(2)); }); });
(void)({ const Value t73497 = G14_35851; ({ const Value t73498[] = {Value(1.0), ({ const Value t73499[] = {lo_35847}; call(G.css10_4500, undefined, t73499, uint32_t(1)); })}; invoke(t73497, NM(226), SITE(46850), t73498, uint32_t(2)); }); });
(void)({ const Value t73500 = G14_35851; set(x_35831, NM(49), t73500, SITE(46851)); t73500; });
(void)({ const Value t73501 = x_35831; ({ const Value t73502[] = {Value(0.0), Value(0.0), w_35838, B8_35840}; invoke(t73501, NM(235), SITE(46852), t73502, uint32_t(4)); }); });
if ((less(d_35844, Value(0.35), 0) && !truthy(get(s2_35834, NM(463), SITE(46853))))) {
{ double n3_35858 = 0.0;
for (; (n3_35858 < 40.0); (n3_35858 = (n3_35858 + 1.0))) {
{
(void)({ const Value t73505 = glue({TX(3481), Value(({ double t73504 = ((0.35 - num(d_35844)) * 2.0); (t73504 * num(call(R3_35842, undefined, nullptr, uint32_t(0)))); })), TX(74)}); set(x_35831, NM(49), t73505, SITE(46854)); t73505; });
(void)({ const Value t73506 = x_35831; ({ const Value t73507[] = {Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * num(w_35838))), Value(((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * num(B8_35840)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t73506, NM(235), SITE(46855), t73507, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_35834, NM(463), SITE(46856))) && less(d_35844, Value(0.3), 0))) {
(void)({ const Value t73508 = p_35841; ({ const Value t73509[] = {({ const Value t73510[] = {Value((num(get(P14_35833, NM(156), SITE(46857))) - 0.9))}; call(X_35836, undefined, t73510, uint32_t(1)); }), Value(Jmax(18.0, (num(B8_35840) - (3.5 * num(k_35835))))), Value(function(w4815, "", 1, {up6_35846}, 2))}; invoke(t73508, NM(6), SITE(46858), t73509, uint32_t(3)); }); });
}
if (!equal(get(D9_35843, NM(9), SITE(46859)), TX(3061))) {
(void)({ const Value t73511 = p_35841; ({ const Value t73512[] = {Value(0.0), B8_35840, Value(function(w4816, "", 1, {Value(L2_35848), dim6_35845, Value(sn_35849), d_35844, R3_35842, hz_35850}, 2))}; invoke(t73511, NM(6), SITE(46860), t73512, uint32_t(3)); }); });
}
const Value t73513 = listOf(get(P14_35833, NM(417), SITE(46861))); Value a0_35854 = element(t73513, 0.0); Value a1_35855 = element(t73513, 1.0); double W6_35857 = (num(a1_35855) - num(a0_35854));
if (equal(get(D9_35843, NM(9), SITE(46862)), TX(641))) {
{
(void)f4822(Value(function(w4823, "", 1, {Value(W6_35857), dim6_35845, D9_35843, R3_35842, Value(sn_35849), d_35844}, 2)), p_35841, X_35836, a0_35854, B8_35840);
(void)f4821(TX(3797), Value(function(w4827, "", 1, {dim6_35845, D9_35843}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3798), Value(function(w4828, "", 1, {dim6_35845, D9_35843, d_35844}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3799), Value(function(w4829, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(1581), Value(function(w4830, "", 1, {dim6_35845, D9_35843}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3800), Value(function(w4831, "", 1, {d_35844, dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
}
} else {
if (equal(get(D9_35843, NM(9), SITE(46863)), TX(3802))) {
{
(void)f4822(Value(function(w4832, "", 1, {Value(W6_35857), R3_35842, dim6_35845, D9_35843}, 2)), p_35841, X_35836, a0_35854, B8_35840);
(void)f4821(TX(3803), Value(function(w4833, "", 1, {dim6_35845, D9_35843}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3804), Value(function(w4834, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3805), Value(function(w4835, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(1668), Value(function(w4836, "", 1, {dim6_35845, R3_35842}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
}
} else {
if (equal(get(D9_35843, NM(9), SITE(46864)), TX(1823))) {
{
(void)f4822(Value(function(w4837, "", 1, {Value(W6_35857), dim6_35845, D9_35843}, 2)), p_35841, X_35836, a0_35854, B8_35840);
(void)f4821(TX(1581), Value(function(w4838, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(2016), Value(function(w4839, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3806), Value(function(w4841, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
}
}
}
}
if (equal(get(D9_35843, NM(9), SITE(46865)), TX(3061))) {
(void)({ const Value t73514 = p_35841; ({ const Value t73515[] = {Value(0.0), B8_35840, Value(function(w4843, "", 1, {Value(L2_35848), dim6_35845, R3_35842, d_35844}, 2))}; invoke(t73514, NM(6), SITE(46866), t73515, uint32_t(3)); }); });
}
(void)f4821(TX(642), Value(function(w4844, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3807), Value(function(w4845, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3808), Value(function(w4849, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
if (equal(get(D9_35843, NM(9), SITE(46867)), TX(641))) {
{
(void)f4821(TX(911), Value(function(w4850, "", 1, {dim6_35845, D9_35843, s2_35834}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
(void)f4821(TX(3801), Value(function(w4851, "", 1, {dim6_35845}, 2)), p_35841, X_35836, B8_35840, k_35835, P14_35833);
}
}
if (equal(get(D9_35843, NM(9), SITE(46868)), TX(641))) {
(void)({ const Value t73516 = p_35841; ({ const Value t73517[] = {({ const Value t73518[] = {get(P14_35833, NM(2079), SITE(46869))}; call(X_35836, undefined, t73518, uint32_t(1)); }), B8_35840, Value(function(w4853, "", 1, {Value(L2_35848), X_35836, P14_35833, k_35835, dim6_35845, D9_35843, Value(sn_35849), d_35844}, 2))}; invoke(t73516, NM(6), SITE(46870), t73517, uint32_t(3)); }); });
}
(void)(G14_35851 = ({ const Value t73519 = x_35831; ({ const Value t73520[] = {Value(0.0), B8_35840, Value(0.0), g_35837}; invoke(t73519, NM(225), SITE(46871), t73520, uint32_t(4)); }); }));
(void)({ const Value t73521 = G14_35851; ({ const Value t73522[] = {Value(0.0), ({ const Value t73523[] = {({ const Value t73524[] = {({ const Value t73525[] = {get(D9_35843, NM(336), SITE(46872))}; call(G.hex11_4501, undefined, t73525, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc11_4499, undefined, t73524, uint32_t(3)); })}; call(dim6_35845, undefined, t73523, uint32_t(1)); })}; invoke(t73521, NM(226), SITE(46873), t73522, uint32_t(2)); }); });
(void)({ const Value t73526 = G14_35851; ({ const Value t73527[] = {Value(1.0), ({ const Value t73528[] = {get(D9_35843, NM(336), SITE(46874))}; call(dim6_35845, undefined, t73528, uint32_t(1)); })}; invoke(t73526, NM(226), SITE(46875), t73527, uint32_t(2)); }); });
(void)({ const Value t73529 = G14_35851; set(x_35831, NM(49), t73529, SITE(46876)); t73529; });
(void)({ const Value t73530 = x_35831; ({ const Value t73531[] = {Value(0.0), B8_35840, w_35838, Value((num(g_35837) - num(B8_35840)))}; invoke(t73530, NM(235), SITE(46877), t73531, uint32_t(4)); }); });
{ double n3_35960 = 0.0;
for (; (n3_35960 < (L2_35848 * 26.0)); (n3_35960 = (n3_35960 + 1.0))) {
{
(void)({ const Value t73536 = ({ const Value t73533[] = {({ const Value t73534[] = {({ const Value t73535[] = {get(D9_35843, NM(336), SITE(46878))}; call(G.hex11_4501, undefined, t73535, uint32_t(1)); }), (less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc11_4499, undefined, t73534, uint32_t(3)); }), Value(0.7)}; call(dim6_35845, undefined, t73533, uint32_t(2)); }); set(x_35831, NM(49), t73536, SITE(46879)); t73536; });
(void)({ const Value t73537 = x_35831; ({ const Value t73538[] = {Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * num(w_35838))), add(B8_35840, Value(({ Value t73539 = call(R3_35842, undefined, nullptr, uint32_t(0)); (num(t73539) * (num(g_35837) - num(B8_35840))); }))), Value(1.6), Value(1.1)}; invoke(t73537, NM(235), SITE(46880), t73538, uint32_t(4)); }); });
}
} }
(void)({ const Value t73540 = TX(3809); set(x_35831, NM(49), t73540, SITE(46881)); t73540; });
(void)({ const Value t73541 = x_35831; invoke(t73541, NM(132), SITE(46882), nullptr, uint32_t(0)); });
(void)({ const Value t73542 = x_35831; ({ const Value t73543[] = {({ const Value t73544[] = {add(get(P14_35833, NM(99), SITE(46883)), Value(0.8))}; call(X_35836, undefined, t73544, uint32_t(1)); }), Value((num(g_35837) - (0.17 * num(k_35835)))), Value((0.3 * num(k_35835))), Value((0.05 * num(k_35835))), Value(0.0), Value(0.0), G.TAU69_4490}; invoke(t73542, NM(133), SITE(46884), t73543, uint32_t(7)); }); });
(void)({ const Value t73545 = x_35831; ({ const Value t73546[] = {({ const Value t73547[] = {add(get(P14_35833, NM(99), SITE(46885)), Value(1.1))}; call(X_35836, undefined, t73547, uint32_t(1)); }), Value((num(g_35837) - (0.13 * num(k_35835)))), Value((0.12 * num(k_35835))), Value((0.03 * num(k_35835))), Value(0.0), Value(0.0), G.TAU69_4490}; invoke(t73545, NM(133), SITE(46886), t73546, uint32_t(7)); }); });
(void)({ const Value t73548 = x_35831; invoke(t73548, NM(134), SITE(46887), nullptr, uint32_t(0)); });
(void)({ const Value t73549 = p_35841; ({ const Value t73550[] = {Value(0.0), B8_35840, Value(function(w4854, "", 1, {Value(L2_35848), R3_35842, dim6_35845, Value(sn_35849)}, 2))}; invoke(t73549, NM(6), SITE(46888), t73550, uint32_t(3)); }); });
if (equal(get(s2_35834, NM(463), SITE(46889)), Value(1.0))) {
for (Walk t73551(listed({listed({Value((num(get(P14_35833, NM(99), SITE(46890))) - 0.7)), Value(0.5)}), listed({Value((num(get(P14_35833, NM(156), SITE(46891))) - 0.8)), Value(0.3)}), listed({add(get(P14_35833, NM(97), SITE(46892)), Value(0.7)), Value(0.35)})})); t73551.next();) { const Value t73552 = listOf(t73551.now()); Value a2_35963 = element(t73552, 0.0); Value r_35964 = element(t73552, 1.0);
{
(void)({ const Value t73555 = ({ const Value t73553[] = {({ const Value t73554[] = {lo_35847, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc11_4499, undefined, t73554, uint32_t(3)); }), Value(0.5)}; call(G.css10_4500, undefined, t73553, uint32_t(2)); }); set(x_35831, NM(49), t73555, SITE(46893)); t73555; });
(void)({ const Value t73556 = x_35831; invoke(t73556, NM(132), SITE(46894), nullptr, uint32_t(0)); });
(void)({ const Value t73557 = x_35831; ({ const Value t73558[] = {({ const Value t73559[] = {a2_35963}; call(X_35836, undefined, t73559, uint32_t(1)); }), Value((num(g_35837) - (0.12 * num(k_35835)))), Value((num(r_35964) * num(k_35835))), Value((0.05 * num(k_35835))), Value(0.0), Value(0.0), G.TAU69_4490}; invoke(t73557, NM(133), SITE(46895), t73558, uint32_t(7)); }); });
(void)({ const Value t73560 = x_35831; invoke(t73560, NM(134), SITE(46896), nullptr, uint32_t(0)); });
}
}
}
if (sn_35849) {
{
(void)({ const Value t73562 = ({ const Value t73561[] = {TX(3810), Value(0.82)}; call(dim6_35845, undefined, t73561, uint32_t(2)); }); set(x_35831, NM(49), t73562, SITE(46897)); t73562; });
(void)({ const Value t73563 = x_35831; ({ const Value t73564[] = {Value(0.0), B8_35840, w_35838, Value(((num(g_35837) - num(B8_35840)) * 0.42))}; invoke(t73563, NM(235), SITE(46898), t73564, uint32_t(4)); }); });
}
}
(void)(G14_35851 = ({ const Value t73565 = x_35831; ({ const Value t73566[] = {Value(0.0), g_35837, Value(0.0), h4_35839}; invoke(t73565, NM(225), SITE(46899), t73566, uint32_t(4)); }); }));
(void)({ const Value t73567 = G14_35851; ({ const Value t73568[] = {Value(0.0), ({ const Value t73569[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim6_35845, undefined, t73569, uint32_t(1)); })}; invoke(t73567, NM(226), SITE(46900), t73568, uint32_t(2)); }); });
(void)({ const Value t73570 = G14_35851; ({ const Value t73571[] = {Value(1.0), ({ const Value t73572[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim6_35845, undefined, t73572, uint32_t(1)); })}; invoke(t73570, NM(226), SITE(46901), t73571, uint32_t(2)); }); });
(void)({ const Value t73573 = G14_35851; set(x_35831, NM(49), t73573, SITE(46902)); t73573; });
(void)({ const Value t73574 = x_35831; ({ const Value t73575[] = {Value(0.0), g_35837, w_35838, Value((num(h4_35839) - num(g_35837)))}; invoke(t73574, NM(235), SITE(46903), t73575, uint32_t(4)); }); });
(void)({ const Value t73577 = ({ const Value t73576[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim6_35845, undefined, t73576, uint32_t(1)); }); set(x_35831, NM(49), t73577, SITE(46904)); t73577; });
(void)({ const Value t73578 = x_35831; ({ const Value t73579[] = {Value(0.0), g_35837, w_35838, Value((0.08 * num(k_35835)))}; invoke(t73578, NM(235), SITE(46905), t73579, uint32_t(4)); }); });
{ double n3_35965 = 0.0;
for (; (n3_35965 < (L2_35848 * 9.0)); (n3_35965 = (n3_35965 + 1.0))) {
{
(void)({ const Value t73582 = ({ const Value t73581[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim6_35845, undefined, t73581, uint32_t(2)); }); set(x_35831, NM(49), t73582, SITE(46906)); t73582; });
(void)({ const Value t73583 = x_35831; invoke(t73583, NM(132), SITE(46907), nullptr, uint32_t(0)); });
(void)({ const Value t73584 = x_35831; ({ const Value t73585[] = {Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * num(w_35838))), add(g_35837, Value(((0.12 + (num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_35835)))), Value(((0.02 + (num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_35835))), Value((0.02 * num(k_35835))), Value(0.0), Value(0.0), G.TAU69_4490}; invoke(t73584, NM(133), SITE(46908), t73585, uint32_t(7)); }); });
(void)({ const Value t73586 = x_35831; invoke(t73586, NM(134), SITE(46909), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t73588 = ({ const Value t73587[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim6_35845, undefined, t73587, uint32_t(2)); }); set(x_35831, NM(49), t73588, SITE(46910)); t73588; });
(void)({ const Value t73589 = x_35831; ({ const Value t73590[] = {Value(0.0), g_35837, w_35838, Value(1.0)}; invoke(t73589, NM(235), SITE(46911), t73590, uint32_t(4)); }); });
return undefined;
}
Value w4814(const Call& c) { (void)c;  return Value(f4814(c[0], c[1], c[2], c[3])); }
// view 147347
Value w4943(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36226 = c.fn->held_()[0];  Value t_36230 = c[0]; 
return (less(t_36230, Value(7.6), 0) ? listed({X_36226, Value(0.95), ({ const Value t74895[] = {Value(1.55), Value(1.85), ({ const Value t74896[] = {t_36230, Value(0.0), Value(6.0)}; call(G.S19_4564, undefined, t74896, uint32_t(3)); })}; call(G.mix24_4559, undefined, t74895, uint32_t(3)); })}) : (less(t_36230, Value(12.9), 0) ? listed({({ const Value t74897[] = {add(X_36226, Value(0.02)), Value((num(X_36226) - 0.28)), ({ const Value t74898[] = {t_36230, Value(10.0), Value(11.2)}; call(G.S19_4564, undefined, t74898, uint32_t(3)); })}; call(G.mix24_4559, undefined, t74897, uint32_t(3)); }), ({ const Value t74899[] = {Value(0.66), Value(0.36), ({ const Value t74900[] = {t_36230, Value(10.0), Value(11.2)}; call(G.S19_4564, undefined, t74900, uint32_t(3)); })}; call(G.mix24_4559, undefined, t74899, uint32_t(3)); }), ({ const Value t74901[] = {Value(6.0), Value(8.0), ({ const Value t74902[] = {t_36230, Value(10.0), Value(11.2)}; call(G.S19_4564, undefined, t74902, uint32_t(3)); })}; call(G.mix24_4559, undefined, t74901, uint32_t(3)); })}) : listed({Value((num(X_36226) - 0.1)), Value(0.95), Value(1.7)})));
}
// function 147377
Value w4955(const Call& c) { (void)c;   const Value t_36244 = c.fn->held_()[0]; const Value X_36240 = c.fn->held_()[1]; const Value u_36245 = c.fn->held_()[2];  Value p_36249 = c[0]; 
if (less(t_36244, Value(10.6), 1)) {
(void)({ const Value t74979 = p_36249; ({ const Value t74980[] = {add(X_36240, Value(1.62)), Value(0.0), Value(function(w4956, "", 1, {}, 2))}; invoke(t74979, NM(404), SITE(47598), t74980, uint32_t(3)); }); });
} else {
(void)({ const Value t74981 = p_36249; ({ const Value t74982[] = {X_36240, Value(0.12), Value(function(w4957, "", 1, {u_36245, t_36244}, 2))}; invoke(t74981, NM(404), SITE(47599), t74982, uint32_t(3)); }); });
}
return undefined;
}
// function 147381
Value w4957(const Call& c) { (void)c;   const Value u_36245 = c.fn->held_()[0]; const Value t_36244 = c.fn->held_()[1];  Value p2_36251 = c[0]; 
return f4939(p2_36251, Value(0.74), Value(1.06), u_36245, 1.02, 0.95, t_36244);
}
// x 147741
double f5056(Value t_36560, double hit2_36556) { 
return (less(t_36560, Value(hit2_36556), 0) ? ((-9.5) * Jpow((1.0 - (num(t_36560) / hit2_36556)), 1.5)) : 0.0);
}
// function 151088
Value w5302(const Call& c) { (void)c;   const Value said_37538 = c.fn->held_()[0]; const Value d_37536 = c.fn->held_()[1];  const Value t77344 = listOf(c[0]); Value t_37539 = element(t77344, 0.0); Value w_37540 = element(t77344, 1.0); Value when_37541 = element(t77344, 2.0); 
return listed({t_37539, w_37540, ({ Value t77345 = get(d_37536, NM(1311), SITE(49193)); f5237(said_37538, w_37540, when_37541, t77345, Value(function(w5303, "", 0, {}, 2))); })});
}
// view 151111
Value w5311(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37563 = c.fn->held_()[0]; const Value a2_37565 = c.fn->held_()[1];  Value t_37572 = c[0]; 
return listed({Value((num(add(add(get(G14_37563, NM(509), SITE(49218)), a2_37565), Value(1.4))) / 2.0)), ({ const Value t77376[] = {Value(1.5), Value(1.2), ({ const Value t77377[] = {t_37572, Value(2.0), Value(5.0)}; call(G.S35_4734, undefined, t77377, uint32_t(3)); })}; call(G.mix30_4731, undefined, t77376, uint32_t(3)); }), Value(1.12)});
}
// at 151140
Value w5324(const Call& c) { Globals& G = *now_; (void)c;   const double run9_37627 = num(c.fn->held_()[0]); const Value d_37622 = c.fn->held_()[1];  Value t_37628 = c[0]; 
return made(SHAPE(934), {Value(1.0), Value(array()), made(SHAPE(928), {(less(t_37628, Value(run9_37627), 0) ? ({ const Value t77431[] = {Value(({ Value t77432 = get(d_37622, NM(1919), SITE(49244)); (num(t77432) * Jmin(1.0, (num(t_37628) / run9_37627))); }))}; call(G.sec5_4742, undefined, t77431, uint32_t(1)); }) : (truthy(({ const Value t77434[] = {Value(Jmod((num(t_37628) - run9_37627), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_4735, undefined, t77434, uint32_t(3)); })) ? TX(26) : ({ const Value t77433[] = {get(d_37622, NM(1919), SITE(49245))}; call(G.sec5_4742, undefined, t77433, uint32_t(1)); }))), Value((less(t_37628, Value(run9_37627), 1) ? 1.0 : 0.0))})});
}
// at 151179
Value w5332(const Call& c) { Globals& G = *now_; (void)c;   const double B8_37654 = num(c.fn->held_()[0]); const Value G14_37649 = c.fn->held_()[1]; const double tall_37651 = num(c.fn->held_()[2]); const Value a2_37650 = c.fn->held_()[3]; const double A3_37653 = num(c.fn->held_()[4]); const Value table9_37655 = c.fn->held_()[5]; const Value P14_37648 = c.fn->held_()[6]; const Value d_37647 = c.fn->held_()[7];  Value t_37658 = c[0]; 
Value pour_37659 = ({ const Value t77457[] = {t_37658, Value((B8_37654 + 0.4)), Value((B8_37654 + 3.4))}; call(G.on11_4735, undefined, t77457, uint32_t(3)); }); bool late_37660 = less(t_37658, Value((B8_37654 + 3.6)), 1); Value m3_37661 = made(SHAPE(95), {TX(606), TX(3565)});
Value men_37662 = listed({made(SHAPE(921), {TX(4050), Value((num(get(G14_37649, NM(99), SITE(49267))) - 0.3)), Value(1.0), ((Jmod(num(t_37658), 6.0) < 3.0) ? TX(955) : TX(48)), t_37658, Value(tall_37651)}), ({ Obj* t77458 = object(7); t77458->put(NM(877), TX(2707)); t77458->put(NM(0), add(get(G14_37649, NM(99), SITE(49268)), Value(0.6))); t77458->put(NM(85), Value(1.0)); t77458->put(NM(84), ((less(t_37658, Value(2.1), 1) && less(t_37658, Value(4.6), 0)) ? TX(45) : (late_37660 ? TX(655) : TX(922)))); t77458->put(NM(93), t_37658); t77458->put(NM(74), Value(tall_37651)); copyInto(t77458, (late_37660 ? m3_37661 : Value(0.0))); Value{t77458}; }), ({ Obj* t77459 = object(6); t77459->put(NM(877), TX(2701)); t77459->put(NM(0), Value((num(a2_37650) - 0.02))); t77459->put(NM(85), Value(1.0)); t77459->put(NM(84), (late_37660 ? TX(655) : (less(t_37658, Value(A3_37653), 0) ? TX(772) : TX(743)))); t77459->put(NM(93), t_37658); copyInto(t77459, (late_37660 ? m3_37661 : Value(0.0))); Value{t77459}; }), ({ Obj* t77460 = object(7); t77460->put(NM(877), TX(2705)); t77460->put(NM(0), add(a2_37650, Value(0.5))); t77460->put(NM(85), Value(1.0)); t77460->put(NM(84), (less(t_37658, Value(2.0), 0) ? TX(45) : (late_37660 ? TX(655) : TX(922)))); t77460->put(NM(93), t_37658); t77460->put(NM(74), Value(1.0)); copyInto(t77460, (late_37660 ? m3_37661 : Value(0.0))); Value{t77460}; }), made(SHAPE(831), {TX(2706), add(a2_37650, Value(1.55)), Value((-1.0)), TX(48), t_37658})});
Value o_37663 = ({ const Value t77461 = men_37662; ({ const Value t77462[] = {Value((-1.0))}; invoke(t77461, NM(6), SITE(49269), t77462, uint32_t(1)); }); });
if (truthy(pour_37659)) {
(void)f4698(o_37663, add(table9_37655, Value(0.2)), Value(1.36), undefined);
} else {
if (!late_37660) {
(void)f4698(o_37663, add(table9_37655, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t77463 = object(4); t77463->put(NM(898), made(SHAPE(741), {Value(true)})); copyInto(t77463, (truthy(({ const Value t77464[] = {t_37658, Value(A3_37653), Value(B8_37654)}; call(G.on11_4735, undefined, t77464, uint32_t(3)); })) ? made(SHAPE(936), {Value(1.0), Value(array())}) : made(SHAPE(937), {men_37662}))); t77463->put(NM(150), made(SHAPE(938), {Value(1.0), Value(1.0)})); t77463->put(NM(330), (truthy(({ const Value t77465[] = {t_37658, Value(A3_37653), Value(B8_37654)}; call(G.on11_4735, undefined, t77465, uint32_t(3)); })) ? listed({Value(function(w5333, "", 1, {P14_37648, d_37647, t_37658, Value(A3_37653)}, 2))}) : listed({Value(function(w5334, "", 1, {P14_37648, t_37658}, 2)), Value(function(w5336, "", 1, {table9_37655, t_37658, Value(B8_37654), d_37647, pour_37659, Value(late_37660)}, 2))}))); Value{t77463}; });
}
// own 1131
Value w5570(const Call& c) { Globals& G = *now_; (void)c;     Value land_38632 = c[0]; Value year_38633 = c[1]; 
return (equal(land_38632, TX(4645)) ? (equal(year_38633, Value(1943.0)) ? ({ Obj* t80657 = object(3); copyInto(t80657, G.US_105); t80657->put(NM(41), get(G.MAN_101, NM(2369), SITE(52435))); t80657->put(NM(1803), get(G.MAN_101, NM(2370), SITE(52436))); Value{t80657}; }) : G.US_105) : (equal(land_38632, TX(4644)) ? (less(year_38633, Value(1975.0), 0) ? ({ Obj* t80658 = object(4); copyInto(t80658, G.US_105); t80658->put(NM(70), get(G.TEMP_94, NM(99), SITE(52437))); t80658->put(NM(1366), get(G.POWER_95, NM(2371), SITE(52438))); t80658->put(NM(2189), get(G.VOL_97, NM(2372), SITE(52439))); Value{t80658}; }) : ({ Obj* t80659 = object(8); copyInto(t80659, G.METRIC_104); t80659->put(NM(867), get(G.SPEED2_92, NM(2373), SITE(52440))); t80659->put(NM(1978), get(G.PRESS_93, NM(407), SITE(52441))); t80659->put(NM(41), get(G.PRESS_93, NM(407), SITE(52442))); t80659->put(NM(1803), get(G.PRESS_93, NM(407), SITE(52443))); t80659->put(NM(1366), get(G.POWER_95, NM(2371), SITE(52444))); t80659->put(NM(2374), get(G.TORQUE_96, NM(1709), SITE(52445))); t80659->put(NM(385), get(G.ROAD_100, NM(2375), SITE(52446))); Value{t80659}; })) : (equal(land_38632, TX(4643)) ? (less(year_38633, Value(2000.0), 0) ? ({ Obj* t80660 = object(6); copyInto(t80660, G.METRIC_104); t80660->put(NM(1978), get(G.PRESS_93, NM(2376), SITE(52447))); t80660->put(NM(41), get(G.PRESS_93, NM(2376), SITE(52448))); t80660->put(NM(1803), get(G.PRESS_93, NM(2376), SITE(52449))); t80660->put(NM(1366), get(G.POWER_95, NM(2268), SITE(52450))); t80660->put(NM(2374), get(G.TORQUE_96, NM(2377), SITE(52451))); Value{t80660}; }) : ({ Obj* t80661 = object(5); copyInto(t80661, G.METRIC_104); t80661->put(NM(1978), get(G.PRESS_93, NM(2378), SITE(52452))); t80661->put(NM(41), get(G.PRESS_93, NM(2378), SITE(52453))); t80661->put(NM(1803), get(G.PRESS_93, NM(2378), SITE(52454))); t80661->put(NM(1366), get(G.POWER_95, NM(2268), SITE(52455))); Value{t80661}; })) : (equal(land_38632, TX(4642)) ? ({ Obj* t80662 = object(3); copyInto(t80662, G.METRIC_104); t80662->put(NM(1366), get(G.POWER_95, NM(2268), SITE(52456))); copyInto(t80662, (less(year_38633, Value(1978.0), 0) ? made(SHAPE(988), {get(G.TORQUE_96, NM(2377), SITE(52457))}) : Value(object()))); Value{t80662}; }) : (equal(land_38632, TX(4641)) ? ({ Obj* t80663 = object(2); copyInto(t80663, G.METRIC_104); t80663->put(NM(1366), get(G.POWER_95, NM(596), SITE(52458))); Value{t80663}; }) : G.METRIC_104)))));
}
// tankOf 1199
Value w5583(const Call& c) { (void)c;     Value v_38671 = c[0]; 
double max13_38672 = (less(get(v_38671, NM(2382), SITE(52495)), Value(7000.0), 1) ? 300.0 : (less(get(v_38671, NM(495), SITE(52494)), Value(25.0), 1) ? 180.0 : (less(get(v_38671, NM(2382), SITE(52493)), Value(140.0), 0) ? 6.0 : (less(get(v_38671, NM(2382), SITE(52492)), Value(420.0), 0) ? 17.0 : (less(get(v_38671, NM(2382), SITE(52491)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(989), {({ const Value t80715 = get(v_38671, NM(1938), SITE(52496)); truthy(t80715) ? t80715 : Value(max13_38672); }), Value(Jmin(num(({ const Value t80716 = get(v_38671, NM(1938), SITE(52497)); truthy(t80716) ? t80716 : Value(max13_38672); })), Jround((max13_38672 * 0.25))))});
}
// function 1375
Value w5593(const Call& c) { (void)c;   const Value F6_38693 = c.fn->held_()[0];  Value id_38697 = c[0]; 
return ({ const Value t80897 = get(F6_38693, NM(596), SITE(52682)); ({ const Value t80898[] = {id_38697}; invoke(t80897, NM(2221), SITE(52683), t80898, uint32_t(1)); }); });
}
// begin 1436
Value w5599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(32), SITE(52768)))) {
return null;
}
if (truthy(({ const Value t80973 = get(G.CHIP_125, NM(247), SITE(52769)); !truthy(t80973) ? t80973 : Value(equal(get(get(G.CHIP_125, NM(247), SITE(52770)), NM(2052), SITE(52771)), self)); }))) {
{
Value x2_38716 = ({ const Value t80974 = get(G.CHIP_125, NM(247), SITE(52772)); ({ const Value t80975[] = {Value(Jround(({ Value t80976 = get(self, NM(32), SITE(52773)); (num(t80976) * num(get(self, NM(755), SITE(52774)))); }))), Value(Jround(({ Value t80977 = get(self, NM(155), SITE(52775)); (num(t80977) * num(get(self, NM(755), SITE(52776)))); })))}; invoke(t80974, NM(1193), SITE(52777), t80975, uint32_t(2)); }); });
(void)({ const Value t80978 = x2_38716; ({ const Value t80979[] = {get(self, NM(755), SITE(52778)), Value(0.0), Value(0.0), get(self, NM(755), SITE(52779)), Value(0.0), Value(0.0)}; invoke(t80978, NM(1008), SITE(52780), t80979, uint32_t(6)); }); });
return x2_38716;
}
}
Value x_38713 = get(self, NM(0), SITE(52781)); double W6_38714 = Jround(({ Value t80980 = get(self, NM(32), SITE(52782)); (num(t80980) * num(get(self, NM(755), SITE(52783)))); })); double H5_38715 = Jround(({ Value t80981 = get(self, NM(155), SITE(52784)); (num(t80981) * num(get(self, NM(755), SITE(52785)))); }));
if ((!equal(get(get(self, NM(290), SITE(52786)), NM(51), SITE(52787)), Value(W6_38714)) || !equal(get(get(self, NM(290), SITE(52788)), NM(338), SITE(52789)), Value(H5_38715)))) {
{
(void)({ const double t80982 = W6_38714; set(get(self, NM(290), SITE(52790)), NM(51), Value(t80982), SITE(52791)); t80982; });
(void)({ const double t80983 = H5_38715; set(get(self, NM(290), SITE(52792)), NM(338), Value(t80983), SITE(52793)); t80983; });
}
}
(void)({ const Value t80984 = x_38713; ({ const Value t80985[] = {get(self, NM(755), SITE(52794)), Value(0.0), Value(0.0), get(self, NM(755), SITE(52795)), Value(0.0), Value(0.0)}; invoke(t80984, NM(1008), SITE(52796), t80985, uint32_t(6)); }); });
(void)({ const Value t80986 = x_38713; ({ const Value t80987[] = {Value(0.0), Value(0.0), get(self, NM(32), SITE(52797)), get(self, NM(155), SITE(52798))}; invoke(t80986, NM(1687), SITE(52799), t80987, uint32_t(4)); }); });
return x_38713;
}
// layer 1452
Value w5600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_38717 = c[0]; 
if (truthy(({ const bool t80988 = !truthy(get(self, NM(508), SITE(52800))); t80988 ? Value(t80988) : get(self, NM(2228), SITE(52801)); }))) {
{
(void)({ const Value t80991 = ({ const Value t80989 = global(NM(30), SITE(52802)); ({ const Value t80990[] = {TX(303)}; invoke(t80989, NM(591), SITE(52803), t80990, uint32_t(1)); }); }); set(self, NM(508), t80991, SITE(52804)); t80991; });
(void)({ Value t80993 = get(self, NM(508), SITE(52807)); ({ const Value t80992 = get(get(self, NM(290), SITE(52805)), NM(51), SITE(52806)); set(t80993, NM(51), t80992, SITE(52808)); t80992; }); });
(void)({ Value t80995 = get(self, NM(508), SITE(52811)); ({ const Value t80994 = get(get(self, NM(290), SITE(52809)), NM(338), SITE(52810)); set(t80995, NM(338), t80994, SITE(52812)); t80994; }); });
Value x_38718 = ({ const Value t80996 = get(self, NM(508), SITE(52813)); ({ const Value t80997[] = {TX(304)}; invoke(t80996, NM(592), SITE(52814), t80997, uint32_t(1)); }); });
(void)({ const Value t80998 = x_38718; ({ const Value t80999[] = {get(self, NM(755), SITE(52815)), Value(0.0), Value(0.0), get(self, NM(755), SITE(52816)), Value(0.0), Value(0.0)}; invoke(t80998, NM(1008), SITE(52817), t80999, uint32_t(6)); }); });
(void)({ const Value t81000[] = {x_38718}; call(paint4_38717, undefined, t81000, uint32_t(1)); });
(void)({ const bool t81001 = false; set(self, NM(2228), Value(t81001), SITE(52818)); t81001; });
}
}
(void)({ const Value t81002 = get(self, NM(0), SITE(52819)); invoke(t81002, NM(54), SITE(52820), nullptr, uint32_t(0)); });
(void)({ const Value t81003 = get(self, NM(0), SITE(52821)); ({ const Value t81004[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t81003, NM(1008), SITE(52822), t81004, uint32_t(6)); }); });
(void)({ const Value t81005 = get(self, NM(0), SITE(52823)); ({ const Value t81006[] = {get(self, NM(508), SITE(52824)), Value(0.0), Value(0.0)}; invoke(t81005, NM(152), SITE(52825), t81006, uint32_t(3)); }); });
(void)({ const Value t81007 = get(self, NM(0), SITE(52826)); invoke(t81007, NM(61), SITE(52827), nullptr, uint32_t(0)); });
return undefined;
}
// lines 1753
Value w5650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_38906 = c[0]; Value t_38907 = c[1]; 
const Value t81362 = get(self, NM(81), SITE(53125)); needObject(t81362); Value w_38908 = get(t81362, NM(32), SITE(53126)); Value h4_38909 = get(t81362, NM(155), SITE(53127)); Value B8_38910 = get(self, NM(537), SITE(53128)); double cols_38911 = (truthy(({ const Value t81363 = B8_38910; !truthy(t81363) ? t81363 : Value(less(w_38908, Value(290.0), 0)); })) ? 3.0 : 4.0); Value desk_38912 = ({ const Value t81364 = B8_38910; truthy(t81364) ? t81364 : Value(!truthy(call(G.there_141, undefined, nullptr, uint32_t(0)))); }); const Value t81366 = listOf((truthy(desk_38912) ? listed({Value(((num(w_38908) - (14.0 * (cols_38911 - 1.0))) / cols_38911)), Value(1.0)}) : ({ const Value t81365[] = {w_38908}; call(G.flanks_144, undefined, t81365, uint32_t(1)); }))); Value fw_38913 = element(t81366, 0.0); Value second2_38914 = element(t81366, 1.0); Value cw_38915 = fw_38913;
if (!truthy(cw_38915)) {
return undefined;
}
double rows2_38916 = (truthy(desk_38912) ? 2.0 : Jmax(1.0, Jmin(4.0, std::floor((num(h4_38909) / 36.0))))); double n3_38917 = ({ double t81367 = (truthy(desk_38912) ? (cols_38911 * 2.0) : (truthy(second2_38914) ? (rows2_38916 * 2.0) : rows2_38916)); Jmin(t81367, num(lengthOf(get(self, NM(99), SITE(53129)), SITE(53130)))); }); double L2_38918 = (truthy(second2_38914) ? std::ceil((n3_38917 / 2.0)) : n3_38917); Value side7_38919 = (truthy(({ const Value t81369 = ({ const Value t81368 = second2_38914; !truthy(t81368) ? t81368 : get(G.EYE_145, NM(2158), SITE(53131)); }); !truthy(t81369) ? t81369 : Value(!truthy(desk_38912)); })) ? add(cw_38915, Value(14.0)) : Value((num(w_38908) - num(cw_38915)))); double ch2_38920 = ({ double t81370 = (truthy(B8_38910) ? 54.0 : (truthy(desk_38912) ? 47.0 : 39.0)); Jmin(t81370, ((num(h4_38909) - (truthy(B8_38910) ? (truthy(get(G.low_139, NM(2223), SITE(53132))) ? 42.0 : 26.0) : 2.0)) / rows2_38916)); }); Value fz_38921 = (truthy(desk_38912) ? ({ const Value t81371[] = {Value((num(cw_38915) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp2_117, undefined, t81371, uint32_t(3)); }) : Value(15.5)); double y02_38922 = (truthy(B8_38910) ? (truthy(get(G.HUD_142, NM(1545), SITE(53133))) ? (num(h4_38909) - 2.0) : (num(h4_38909) - (ch2_38920 * 2.0))) : ((num(h4_38909) - (ch2_38920 * (truthy(desk_38912) ? 2.0 : L2_38918))) / 2.0)); Value at11_38923 = (truthy(desk_38912) ? Value(function(w5651, "", 1, {Value(cols_38911), cw_38915, Value(y02_38922), Value(ch2_38920)}, 2)) : Value(function(w5652, "", 1, {Value(L2_38918), side7_38919, Value(y02_38922), Value(ch2_38920)}, 2)));
(void)({ const Value t81372 = TX(1726); set(x_38906, NM(55), t81372, SITE(53134)); t81372; });
(void)({ const double t81373 = (4.0 * num(get(get(self, NM(81), SITE(53135)), NM(755), SITE(53136)))); set(x_38906, NM(56), Value(t81373), SITE(53137)); t81373; });
if (truthy(({ Value t81375; t81375 = ({ const Value t81376 = B8_38910; if (t81376.none()) goto L81374; get(t81376, NM(898), SITE(53138)); }); L81374: t81375; }))) {
{
double top2_38926 = (y02_38922 - 21.0);
(void)({ const bool t81377 = false; set(B8_38910, NM(2410), Value(t81377), SITE(53139)); t81377; });
bool full_38927 = ((less(get(G.EYE_145, NM(171), SITE(53140)), Value(0.5), 0) && !truthy(get(G.low_139, NM(2223), SITE(53141)))) && !truthy(get(G.HUD_142, NM(1545), SITE(53142))));
if ((full_38927 || less(get(t_38907, NM(1780), SITE(53143)), Value(99.5), 0))) {
(void)({ const Value t81378 = B8_38910; ({ const Value t81379[] = {x_38906, Value(0.0), Value(top2_38926), TX(4716), ({ const Value t81380 = get(t_38907, NM(1780), SITE(53144)); !t81380.none() ? t81380 : Value(100.0); }), Value(0.0)}; invoke(t81378, NM(2411), SITE(53145), t81379, uint32_t(6)); }); });
}
if ((full_38927 || less(get(t_38907, NM(1800), SITE(53146)), Value(99.5), 0))) {
(void)({ const Value t81381 = B8_38910; ({ const Value t81382[] = {x_38906, w_38908, Value(top2_38926), TX(4717), ({ const Value t81383 = get(t_38907, NM(1800), SITE(53147)); !t81383.none() ? t81383 : Value(100.0); }), Value(1.0)}; invoke(t81381, NM(2411), SITE(53148), t81382, uint32_t(6)); }); });
}
bool worn4_38928 = ((full_38927 || less(get(t_38907, NM(1780), SITE(53149)), Value(99.5), 0)) || less(get(t_38907, NM(1800), SITE(53150)), Value(99.5), 0)); Value L3_38929 = made(SHAPE(994), {Value((num(w_38908) / 2.0)), Value((worn4_38928 ? ((num(w_38908) / 2.0) - 54.0) : (num(w_38908) / 2.0))), Value((top2_38926 + (worn4_38928 ? 17.0 : 22.0))), Value(1.0)});
(void)({ const Value t81384 = B8_38910; ({ const Value t81385[] = {x_38906, t_38907, L3_38929, Value(less(get(B8_38910, NM(2412), SITE(53151)), Value(0.0), 1))}; invoke(t81384, NM(218), SITE(53152), t81385, uint32_t(4)); }); });
if (truthy(get(G.low_139, NM(2223), SITE(53153)))) {
{
(void)({ const double t81386 = 0.0; set(B8_38910, NM(2413), Value(t81386), SITE(53154)); t81386; });
(void)({ const Value t81387 = w_38908; set(B8_38910, NM(2414), t81387, SITE(53155)); t81387; });
(void)({ const Value t81388 = B8_38910; ({ const Value t81389[] = {x_38906, t_38907, ({ Obj* t81390 = object(2); copyInto(t81390, L3_38929); t81390->put(NM(1756), Value((top2_38926 + (worn4_38928 ? (-2.0) : 8.0)))); Value{t81390}; })}; invoke(t81388, NM(494), SITE(53156), t81389, uint32_t(3)); }); });
}
} else {
{
double v_38930 = std::fabs(Jround(num(({ const Value t81391 = get(self, NM(726), SITE(53157)); ({ const Value t81392[] = {TX(1604), Value(({ Value t81394 = ({ const Value t81393 = get(t_38907, NM(1739), SITE(53158)); truthy(t81393) ? t81393 : Value(0.0); }); (num(t81394) * num(get(G.U_107, NM(107), SITE(53159)))); })), Value(300.0), Value(0.0)}; invoke(t81391, NM(6), SITE(53160), t81392, uint32_t(4)); }); })))); double y_38931 = (top2_38926 + 15.0);
if (less(get(t_38907, NM(1366), SITE(53161)), Value(0.0), 1)) {
{
(void)({ const Value t81396 = ({ const Value t81395[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t81395, uint32_t(2)); }); set(x_38906, NM(48), t81396, SITE(53162)); t81396; });
Value u_38932 = get(({ const Value t81397 = x_38906; ({ const Value t81398[] = {get(G.U_107, NM(86), SITE(53163))}; invoke(t81397, NM(50), SITE(53164), t81398, uint32_t(1)); }); }), NM(51), SITE(53165));
(void)({ const Value t81400 = ({ const Value t81399[] = {Value(21.0), Value(600.0)}; call(G.F_114, undefined, t81399, uint32_t(2)); }); set(x_38906, NM(48), t81400, SITE(53166)); t81400; });
Value n4_38933 = get(({ const Value t81401 = x_38906; ({ const Value t81402[] = {TX(4718)}; invoke(t81401, NM(50), SITE(53167), t81402, uint32_t(1)); }); }), NM(51), SITE(53168)); double l_38934 = ({ double t81403 = (num(w_38908) / 2.0); (t81403 - (num(add(add(n4_38933, u_38932), Value(26.0))) / 2.0)); });
(void)({ Value t81405 = (equal(get(t_38907, NM(57), SITE(53171)), Value((-1.0))) ? TX(38) : (!truthy(get(t_38907, NM(57), SITE(53170))) ? TX(39) : get(t_38907, NM(57), SITE(53169)))); Value t81406 = ({ const Value t81404[] = {Value(17.0), Value(600.0)}; call(G.F_114, undefined, t81404, uint32_t(2)); }); f19(x_38906, t81405, Value((l_38934 + 6.0)), Value(y_38931), t81406, get(G.C_113, NM(210), SITE(53172)), TX(34)); });
(void)({ Value t81408 = add(Value((l_38934 + 22.0)), n4_38933); Value t81409 = ({ const Value t81407[] = {Value(21.0), Value(600.0)}; call(G.F_114, undefined, t81407, uint32_t(2)); }); f19(x_38906, Value(v_38930), t81408, Value(y_38931), t81409, get(G.C_113, NM(60), SITE(53173)), undefined); });
(void)({ const Value t81410[] = {x_38906, get(G.U_107, NM(86), SITE(53174)), add(Value((l_38934 + 26.0)), n4_38933), Value(y_38931), Value(12.0), get(G.C_113, NM(210), SITE(53175))}; call(G.label_132, undefined, t81410, uint32_t(6)); });
}
}
(void)({ const double t81411 = ((num(w_38908) / 2.0) - 90.0); set(B8_38910, NM(2413), Value(t81411), SITE(53176)); t81411; });
(void)({ const double t81412 = ((num(w_38908) / 2.0) + 90.0); set(B8_38910, NM(2414), Value(t81412), SITE(53177)); t81412; });
(void)({ const Value t81413 = B8_38910; ({ const Value t81414[] = {x_38906, t_38907, ({ Obj* t81415 = object(2); copyInto(t81415, L3_38929); t81415->put(NM(1756), Value((top2_38926 - 3.0))); Value{t81415}; })}; invoke(t81413, NM(494), SITE(53178), t81414, uint32_t(3)); }); });
}
}
}
}
if (!truthy(get(G.HUD_142, NM(1545), SITE(53179)))) {
(void)({ const Value t81418 = ({ const Value t81416 = get(self, NM(99), SITE(53180)); ({ const Value t81417[] = {Value(0.0), Value(n3_38917)}; invoke(t81416, NM(187), SITE(53181), t81417, uint32_t(2)); }); }); ({ const Value t81419[] = {Value(function(w5653, "", 2, {at11_38923, Value(ch2_38920), t_38907, cw_38915, x_38906, fz_38921, B8_38910, desk_38912, self}, 2))}; invoke(t81418, NM(12), SITE(53182), t81419, uint32_t(1)); }); });
}
(void)({ const double t81420 = 1.0; set(x_38906, NM(151), Value(t81420), SITE(53183)); t81420; });
(void)({ const Value t81421 = TX(2236); set(x_38906, NM(55), t81421, SITE(53184)); t81421; });
(void)({ const double t81422 = 0.0; set(x_38906, NM(56), Value(t81422), SITE(53185)); t81422; });
return undefined;
}
// live 2328
Value w5723(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value oilP2_39113 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value oilT2_39114 = c.fn->held_()[3]; const Value volt2_39118 = c.fn->held_()[4]; const Value num22_39119 = c.fn->held_()[5]; const Value ITAL_39126 = c.fn->held_()[6];  Value p_39294 = c[0]; Value S37_39295 = c[1]; Value D9_39296 = c[2]; Value v_39297 = c[3]; 
Value t_39298 = get(v_39297, NM(93), SITE(53747));
(void)({ const Value t82222 = listed({({ const Value t82216[] = {t_39298}; call(water5_39115, undefined, t82216, uint32_t(1)); }), ({ const Value t82217[] = {t_39298}; call(oilP2_39113, undefined, t82217, uint32_t(1)); }), ({ const Value t82218[] = {t_39298, D9_39296}; call(fuel2_39116, undefined, t82218, uint32_t(2)); }), ({ const Value t82219[] = {t_39298}; call(oilT2_39114, undefined, t82219, uint32_t(1)); }), ({ const Value t82220[] = {t_39298}; call(volt2_39118, undefined, t82220, uint32_t(1)); }), Value((num(({ const Value t82221[] = {t_39298}; call(volt2_39118, undefined, t82221, uint32_t(1)); })) * 0.8))}); ({ const Value t82223[] = {Value(function(w5724, "", 2, {p_39294, self}, 2))}; invoke(t82222, NM(12), SITE(53748), t82223, uint32_t(1)); }); });
(void)({ const Value t82224[] = {p_39294, get(v_39297, NM(867), SITE(53749)), Value(122.0), Value(9.0), Value(24.0), TX(4907), Value(60.0)}; call(num22_39119, undefined, t82224, uint32_t(7)); });
(void)({ const Value t82225 = p_39294; ({ const Value t82226[] = {get(v_39297, NM(2439), SITE(53750)), Value(122.0), Value(26.0), Value(7.8), TX(4911), made(SHAPE(1024), {Value(60.0)})}; invoke(t82225, NM(60), SITE(53751), t82226, uint32_t(6)); }); });
(void)({ const Value t82227 = p_39294; ({ const Value t82228[] = {get(v_39297, NM(57), SITE(53752)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t82229 = v_39297; ({ const Value t82230[] = {TX(4907), TX(4914)}; invoke(t82229, NM(196), SITE(53753), t82230, uint32_t(2)); }); }), ({ Obj* t82231 = object(2); copyInto(t82231, ITAL_39126); t82231->put(NM(2400), Value(24.0)); Value{t82231}; })}; invoke(t82227, NM(2430), SITE(53754), t82228, uint32_t(6)); }); });
(void)({ const Value t82232 = p_39294; ({ const Value t82233[] = {Value(0.0), Value((-8.0)), ({ const Value t82234 = p_39294; ({ const Value t82235[] = {S37_39295, get(v_39297, NM(28), SITE(53755))}; invoke(t82234, NM(1353), SITE(53756), t82235, uint32_t(2)); }); }), TX(4797), Value(69.0), Value(5.0), TX(4915), Value(14.0)}; invoke(t82232, NM(522), SITE(53757), t82233, uint32_t(8)); }); });
(void)({ const Value t82236 = p_39294; ({ const Value t82237[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(2477)}; invoke(t82236, NM(207), SITE(53758), t82237, uint32_t(4)); }); });
(void)({ const Value t82238 = p_39294; ({ const Value t82239[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(4916)}; invoke(t82238, NM(306), SITE(53759), t82239, uint32_t(5)); }); });
return undefined;
}
// max 3259
Value w5792(const Call& c) { (void)c;      
return Value(7000.0);
}
// live 5639
Value w5967(const Call& c) { Globals& G = *now_; (void)c;     Value p_40966 = c[0]; Value S37_40967 = c[1]; Value D9_40968 = c[2]; Value v_40969 = c[3]; 
Value t_40970 = get(v_40969, NM(93), SITE(56201));
(void)({ const Value t86320 = p_40966; ({ const Value t86321[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86322[] = {t_40970, D9_40968}; call(G.press_181, undefined, t86322, uint32_t(2)); }), TX(5240)}; invoke(t86320, NM(2436), SITE(56202), t86321, uint32_t(7)); }); });
(void)({ const Value t86323 = p_40966; ({ const Value t86324[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86325[] = {t_40970}; call(G.oilP_177, undefined, t86325, uint32_t(1)); }), TX(5240)}; invoke(t86323, NM(2436), SITE(56203), t86324, uint32_t(7)); }); });
(void)({ const Value t86326 = p_40966; ({ const Value t86327[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86328[] = {t_40970}; call(G.water_179, undefined, t86328, uint32_t(1)); }), TX(5240)}; invoke(t86326, NM(2436), SITE(56204), t86327, uint32_t(7)); }); });
(void)({ const Value t86329 = p_40966; ({ const Value t86330[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86331[] = {t_40970, D9_40968}; call(G.fuel_180, undefined, t86331, uint32_t(2)); }), TX(5240)}; invoke(t86329, NM(2436), SITE(56205), t86330, uint32_t(7)); }); });
(void)({ const Value t86332 = p_40966; ({ const Value t86333[] = {get(v_40969, NM(57), SITE(56206)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t86334 = v_40969; ({ const Value t86335[] = {TX(5576), TX(5582)}; invoke(t86334, NM(196), SITE(56207), t86335, uint32_t(2)); }); }), ({ Obj* t86336 = object(2); copyInto(t86336, G.SANS_189); t86336->put(NM(2400), Value(19.0)); Value{t86336}; })}; invoke(t86332, NM(2430), SITE(56208), t86333, uint32_t(6)); }); });
(void)({ const Value t86337 = p_40966; ({ const Value t86338[] = {get(v_40969, NM(867), SITE(56209)), Value(61.0), Value(57.0), Value(13.0), TX(5576), ({ Obj* t86339 = object(2); copyInto(t86339, G.SANS_189); t86339->put(NM(2400), Value(32.0)); Value{t86339}; })}; invoke(t86337, NM(2430), SITE(56210), t86338, uint32_t(6)); }); });
(void)({ const Value t86340 = p_40966; ({ const Value t86341[] = {get(v_40969, NM(2439), SITE(56211)), Value(61.0), Value(69.6), Value(6.4), TX(5579), made(SHAPE(1026), {Value(1.0), Value(32.0)})}; invoke(t86340, NM(60), SITE(56212), t86341, uint32_t(6)); }); });
(void)({ const Value t86342 = p_40966; ({ const Value t86343[] = {Value(50.0), Value(3.0), ({ const Value t86344 = p_40966; ({ const Value t86345[] = {S37_40967, get(v_40969, NM(28), SITE(56213))}; invoke(t86344, NM(1353), SITE(56214), t86345, uint32_t(2)); }); }), TX(4797), Value(79.0), Value(5.0), TX(5240), Value(0.0), made(SHAPE(1073), {TX(5576)})}; invoke(t86342, NM(522), SITE(56215), t86343, uint32_t(9)); }); });
Value x_40971 = get(p_40966, NM(0), SITE(56216));
(void)({ const Value t86346 = p_40966; ({ const Value t86347[] = {Value(50.0), Value(3.0), Value(17.0), TX(5583)}; invoke(t86346, NM(207), SITE(56217), t86347, uint32_t(4)); }); });
(void)({ const Value t86348 = p_40966; ({ const Value t86349[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(5574)}; invoke(t86348, NM(306), SITE(56218), t86349, uint32_t(5)); }); });
(void)({ const Value t86350 = x_40971; invoke(t86350, NM(54), SITE(56219), nullptr, uint32_t(0)); });
(void)({ const Value t86351 = x_40971; ({ const Value t86352[] = {Value(50.0), Value(3.0)}; invoke(t86351, NM(153), SITE(56220), t86352, uint32_t(2)); }); });
(void)({ const Value t86353 = x_40971; ({ const Value t86354[] = {get(D9_40968, NM(335), SITE(56221))}; invoke(t86353, NM(526), SITE(56222), t86354, uint32_t(1)); }); });
(void)({ const Value t86355 = TX(5584); set(x_40971, NM(49), t86355, SITE(56223)); t86355; });
(void)({ const Value t86356 = x_40971; invoke(t86356, NM(132), SITE(56224), nullptr, uint32_t(0)); });
{ double i_40972 = 0.0;
for (; (i_40972 < 3.0); (i_40972 = (i_40972 + 1.0))) {
{
double a2_40973 = (({ double t86358 = i_40972; (t86358 * G.TAU3_166); }) / 3.0); double b_40974 = (a2_40973 + (G.TAU3_166 / 3.0)); double m3_40975 = (a2_40973 + (G.TAU3_166 / 6.0));
if (!truthy(i_40972)) {
(void)({ const Value t86359 = x_40971; ({ const Value t86360[] = {Value((std::cos(a2_40973) * 15.0)), Value((std::sin(a2_40973) * 15.0))}; invoke(t86359, NM(139), SITE(56225), t86360, uint32_t(2)); }); });
}
(void)({ const Value t86361 = x_40971; ({ const Value t86362[] = {Value((std::cos(m3_40975) * 13.0)), Value((std::sin(m3_40975) * 13.0)), Value((std::cos(b_40974) * 15.0)), Value((std::sin(b_40974) * 15.0))}; invoke(t86361, NM(322), SITE(56226), t86362, uint32_t(4)); }); });
}
} }
(void)({ const Value t86363 = x_40971; invoke(t86363, NM(134), SITE(56227), nullptr, uint32_t(0)); });
(void)({ const Value t86364 = x_40971; invoke(t86364, NM(61), SITE(56228), nullptr, uint32_t(0)); });
(void)({ const Value t86365 = p_40966; ({ const Value t86366[] = {Value(50.0), Value(3.0), Value(5.4), TX(5583)}; invoke(t86365, NM(207), SITE(56229), t86366, uint32_t(4)); }); });
(void)({ const Value t86367 = p_40966; ({ const Value t86368[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5425)}; invoke(t86367, NM(306), SITE(56230), t86368, uint32_t(5)); }); });
return undefined;
}
// function 6349
Value w6026(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_41274 = num(c.fn->held_()[0]); const Value p_41270 = c.fn->held_()[1];  Value i_41277 = c[0]; Value f3_41278 = c[1]; 
if (less(f3_41278, Value(k_41274), 2)) {
(void)({ const Value t87365 = self; ({ const Value t87366[] = {p_41270, f3_41278, TX(5769)}; invoke(t87365, NM(423), SITE(56867), t87366, uint32_t(3)); }); });
}
return undefined;
}
// wake 9666
Value w6247(const Call& c) { Globals& G = *now_; (void)c;     Value K_42324 = c[0]; Value x_42325 = c[1]; Value y_42326 = c[2]; Value m3_42327 = c[3]; Value dir_42328 = c[4]; Value n3_42329 = c[5]; 
const Value t89926 = K_42324; needObject(t89926); Value c2_42330 = get(t89926, NM(99), SITE(58766));
(void)({ const Value t89927 = c2_42330; invoke(t89927, NM(132), SITE(58767), nullptr, uint32_t(0)); });
{ double e_42331 = 0.0;
for (; (e_42331 < 3.0); (e_42331 = (e_42331 + 1.0))) {
{
(void)({ const Value t89929 = c2_42330; ({ const Value t89930[] = {x_42325, add(y_42326, Value((e_42331 * 0.9)))}; invoke(t89929, NM(139), SITE(58768), t89930, uint32_t(2)); }); });
(void)({ const Value t89931 = c2_42330; ({ const Value t89932[] = {Value((num(x_42325) - ({ double t89933 = ((num(dir_42328) * num(n3_42329)) * num(m3_42327)); (t89933 * (1.0 - (e_42331 * 0.25))); }))), ({ Value t89934 = add(y_42326, Value(0.6)); add(t89934, Value((e_42331 * 1.5))); })}; invoke(t89931, NM(138), SITE(58769), t89932, uint32_t(2)); }); });
}
} }
(void)({ const Value t89939 = ({ const Value t89935 = K_42324; ({ const Value t89936[] = {({ const Value t89937 = K_42324; ({ const Value t89938[] = {get(get(K_42324, NM(190), SITE(58770)), NM(195), SITE(58771)), G.WHITE4_329, Value((0.5 * num(get(get(K_42324, NM(190), SITE(58772)), NM(223), SITE(58773)))))}; invoke(t89937, NM(189), SITE(58774), t89938, uint32_t(3)); }); }), Value(0.4)}; invoke(t89935, NM(188), SITE(58775), t89936, uint32_t(2)); }); }); set(c2_42330, NM(131), t89939, SITE(58776)); t89939; });
(void)({ const double t89940 = 0.8; set(c2_42330, NM(135), Value(t89940), SITE(58777)); t89940; });
(void)({ const Value t89941 = c2_42330; invoke(t89941, NM(136), SITE(58778), nullptr, uint32_t(0)); });
return undefined;
}
// before 10548
Value w6335(const Call& c) { Globals& G = *now_; (void)c;     Value K_42766 = c[0]; Value i_42767 = c[1]; Value z_42768 = c[2]; Value wide3_42769 = c[3]; Value more7_42770 = c[4]; 
double m3_42771 = ({ Value t90928 = get(K_42766, NM(154), SITE(59384)); (num(t90928) / num(add(z_42768, get(K_42766, NM(249), SITE(59385))))); }); Value mat5_42772 = ({ const Value t90929[] = {K_42766, z_42768}; call(G.matAt_381, undefined, t90929, uint32_t(2)); }); Value sd_42773 = get(i_42767, NM(72), SITE(59386));
{ Box* e_42774 = box(Value(0.0));
for (bool t90930 = false;; t90930 = true) { if (t90930) { e_42774 = box(e_42774->v); (e_42774->v = Value((num(e_42774->v) + 1.0)));
 } if (!({ Value t90931 = e_42774->v; less(t90931, Value((num(wide3_42769) / 13.0)), 0); })) break;
{
double X_42775 = ({ double t90935 = ({ double t90933 = ({ Value t90932 = get(i_42767, NM(81), SITE(59387)); (num(t90932) - (num(wide3_42769) / 2.0)); }); (t90933 + (num(add(e_42774->v, Value(0.5))) * 13.0)); }); (t90935 + (3.0 * num(({ const Value t90934[] = {sd_42773, e_42774->v, Value(41.0)}; call(G.hash_29, undefined, t90934, uint32_t(3)); })))); });
if (less(({ const Value t90936[] = {sd_42773, e_42774->v, Value(42.0)}; call(G.hash_29, undefined, t90936, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P14_42776 = f89(K_42766, made(SHAPE(29), {({ const Value t90937 = K_42766; ({ const Value t90938[] = {Value(X_42775), z_42768}; invoke(t90937, NM(260), SITE(59388), t90938, uint32_t(2)); }); }), add(({ const Value t90939 = K_42766; ({ const Value t90940[] = {({ const Value t90941 = get(K_42766, NM(62), SITE(59389)); ({ const Value t90942[] = {Value(X_42775), z_42768}; invoke(t90941, NM(6), SITE(59390), t90942, uint32_t(2)); }); }), z_42768}; invoke(t90939, NM(261), SITE(59391), t90940, uint32_t(2)); }); }), Value(1.0)), Value(m3_42771), mat5_42772, ({ const Value t90943 = K_42766; ({ const Value t90944[] = {get(K_42766, NM(195), SITE(59392)), Value(0.5)}; invoke(t90943, NM(188), SITE(59393), t90944, uint32_t(2)); }); }), Value(function(w6336, "r", 1, {sd_42773, Value(reinterpret_cast<uint64_t>(e_42774), 0)}, 2))}), undefined);
if ((({ Value t90947 = ({ const Value t90945 = P14_42776; ({ const Value t90946[] = {Value(0.0)}; invoke(t90945, NM(76), SITE(59394), t90946, uint32_t(1)); }); }); less(t90947, Value((num(get(get(K_42766, NM(204), SITE(59395)), NM(0), SITE(59396))) - 50.0)), 0); }) || ({ Value t90950 = ({ const Value t90948 = P14_42776; ({ const Value t90949[] = {Value(0.0)}; invoke(t90948, NM(76), SITE(59397), t90949, uint32_t(1)); }); }); less(t90950, add(get(K_42766, NM(264), SITE(59398)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t90951[] = {sd_42773, e_42774->v, Value(43.0)}; call(G.hash_29, undefined, t90951, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t90952 = P14_42776; ({ const Value t90953[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t90954[] = {sd_42773, e_42774->v, Value(44.0)}; call(G.hash_29, undefined, t90954, uint32_t(3)); }))))), TX(70), Value(double(i32(num(e_42774->v)) & i32(7.0)))}; invoke(t90952, NM(221), SITE(59399), t90953, uint32_t(5)); }); });
} else {
{
(void)({ const Value t90955 = P14_42776; ({ const Value t90956[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t90955, NM(205), SITE(59400), t90956, uint32_t(3)); }); });
(void)({ const Value t90957 = P14_42776; ({ const Value t90958[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t90957, NM(204), SITE(59401), t90958, uint32_t(5)); }); });
(void)({ const Value t90959 = P14_42776; ({ const Value t90960[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM3_262, Value(1.0), Value(0.4)}; invoke(t90959, NM(217), SITE(59402), t90960, uint32_t(6)); }); });
(void)({ const Value t90961 = P14_42776; ({ const Value t90962[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM3_262, Value(0.3), Value(0.4)}; invoke(t90961, NM(219), SITE(59403), t90962, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_42766, NM(190), SITE(59404)), NM(321), SITE(59405)), Value((-16.0)), 1) || less(get(K_42766, NM(68), SITE(59406)), Value(17.0), 1))) {
{ double e_42778 = 0.0;
for (; ({ double t90964 = e_42778; (t90964 < (num(wide3_42769) / 9.0)); }); (e_42778 = (e_42778 + 1.0))) {
{
Value v_42779 = ({ const Value t90965[] = {K_42766, Value((14.0 + (8.0 * num(({ const Value t90966[] = {sd_42773, Value(e_42778), Value(45.0)}; call(G.hash_29, undefined, t90966, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t90967[] = {sd_42773, Value(e_42778), Value(46.0)}; call(G.hash_29, undefined, t90967, uint32_t(3)); })) * 2.0))}; call(G.toFro_269, undefined, t90965, uint32_t(4)); }); double go4_42780 = Jmod(e_42778, 3.0); Value X_42781 = ({ double t90970 = ({ double t90969 = ({ Value t90968 = get(i_42767, NM(81), SITE(59407)); (num(t90968) - (num(wide3_42769) / 2.0)); }); (t90969 + ((e_42778 + 0.5) * 9.0)); }); add(Value(t90970), (truthy(go4_42780) ? get(v_42779, NM(0), SITE(59408)) : Value(0.0))); });
(void)({ const Value t90971 = K_42766; ({ const Value t90972[] = {X_42781, Value(({ double t90974 = (num(z_42768) - 2.0); (t90974 - (2.0 * num(({ const Value t90973[] = {sd_42773, Value(e_42778), Value(47.0)}; call(G.hash_29, undefined, t90973, uint32_t(3)); })))); })), ({ Obj* t90975 = object(4); copyInto(t90975, ({ const Value t90976 = K_42766; ({ const Value t90977[] = {Value(double(i32(num(add(sd_42773, Value((e_42778 * 7.0))))) & i32(4095.0)))}; invoke(t90976, NM(323), SITE(59409), t90977, uint32_t(1)); }); })); t90975->put(NM(85), get(v_42779, NM(85), SITE(59410))); t90975->put(NM(79), (truthy(go4_42780) ? get(v_42779, NM(1204), SITE(59411)) : ({ 0.0; undefined; }))); t90975->put(NM(10), ({ const Value t90979 = ({ Value t90978 = listed({Value(0.0), TX(308), TX(1955), Value(0.0), TX(606)}); element(t90978, Jmod(e_42778, 5.0)); }); truthy(t90979) ? t90979 : ({ 0.0; undefined; }); })); Value{t90975}; })}; invoke(t90971, NM(96), SITE(59412), t90972, uint32_t(3)); }); });
}
} }
}
(void)({ Value t90981; t90981 = ({ const Value t90982 = more7_42770; if (t90982.none()) goto L90980; ({ const Value t90983[] = {Value((num(z_42768) - 5.0))}; call(t90982, undefined, t90983, uint32_t(1)); }); }); L90980: t90981; });
return undefined;
}
// warm 10870
Value w6358(const Call& c) { (void)c;     Value e_42992 = c[0]; 
return Value(less(get(e_42992, NM(1324), SITE(59779)), Value(0.4), 1));
}
// over3 14408
Value w6602(const Call& c) { (void)c;     Value first3_44820 = c[0]; 
return Value(function(w6603, "", 9, {first3_44820}, 2));
}
// has 14414
Value w6608(const Call& c) { (void)c;     Value R3_44843 = c[0]; 
return get(R3_44843, NM(363), SITE(63395));
}
// move 14831
Value w6628(const Call& c) { Globals& G = *now_; (void)c;     Value K_44932 = c[0]; Value i_44933 = c[1]; Value T4_44934 = c[2]; Value z_44935 = c[3]; 
double m3_44936 = ({ Value t97156 = get(K_44932, NM(154), SITE(63488)); (num(t97156) / num(add(z_44935, get(K_44932, NM(249), SITE(63489))))); });
return listed({({ Obj* t97157 = object(2); copyInto(t97157, i_44933); t97157->put(NM(74), z_44935); Value{t97157}; }), ({ Obj* t97158 = object(5); copyInto(t97158, T4_44934); t97158->put(NM(76), ({ const Value t97159 = K_44932; ({ const Value t97160[] = {get(i_44933, NM(81), SITE(63490)), z_44935}; invoke(t97159, NM(260), SITE(63491), t97160, uint32_t(2)); }); })); t97158->put(NM(33), ({ const Value t97161 = K_44932; ({ const Value t97162[] = {({ const Value t97163 = get(K_44932, NM(62), SITE(63492)); ({ const Value t97164[] = {get(i_44933, NM(81), SITE(63493)), z_44935}; invoke(t97163, NM(6), SITE(63494), t97164, uint32_t(2)); }); }), z_44935}; invoke(t97161, NM(261), SITE(63495), t97162, uint32_t(2)); }); })); t97158->put(NM(191), Value(m3_44936)); t97158->put(NM(197), ({ const Value t97165[] = {K_44932, z_44935}; call(G.near22_458, undefined, t97165, uint32_t(2)); })); Value{t97158}; })});
}
// heap 15378
Value w6674(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45058 = c[0]; Value a2_45059 = c[1]; Value b_45060 = c[2]; Value n3_45061 = c[3]; Value cols_45062 = c[4]; Value t97318 = c[5]; if (t97318.undef()) t97318 = Value(0.16); Value s2_45063 = t97318; 
{ double e_45064 = 0.0;
for (; less(Value(e_45064), n3_45061, 0); (e_45064 = (e_45064 + 1.0))) {
(void)({ const Value t97320 = P14_45058; ({ const Value t97321[] = {add(a2_45059, Value((num(({ const Value t97322[] = {Value(e_45064), n3_45061}; call(G.hash_29, undefined, t97322, uint32_t(2)); })) * num(b_45060)))), Value((0.35 + (0.35 * num(({ const Value t97323[] = {Value(e_45064), n3_45061, Value(2.0)}; call(G.hash_29, undefined, t97323, uint32_t(3)); }))))), s2_45063, element(cols_45062, ({ double t97324 = e_45064; Jmod(t97324, num(lengthOf(cols_45062, SITE(63620)))); })), Value(false)}; invoke(t97320, NM(207), SITE(63621), t97321, uint32_t(5)); }); });
} }
return undefined;
}
// cafe 15812
Value w6708(const Call& c) { Globals& G = *now_; (void)c;     Value K_45297 = c[0]; Value q2_45298 = c[1]; Value T4_45299 = c[2]; 
Value P14_45300 = f89(K_45297, T4_45299, undefined);
if ((!truthy(({ const Value t97992[] = {K_45297}; call(G.warm2_497, undefined, t97992, uint32_t(1)); })) || less(get(get(K_45297, NM(91), SITE(64031)), NM(69), SITE(64032)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_45297, NM(190), SITE(64033)), NM(321), SITE(64034)), Value((-11.0)), 1)) {
{
Value g_45301 = ({ const Value t97993[] = {K_45297, Value(4.0), Value(0.8), ({ const Value t97994 = T4_45299; ({ const Value t97995[] = {Value(9.0)}; invoke(t97994, NM(97), SITE(64035), t97995, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t97993, uint32_t(4)); });
(void)({ const Value t97996 = K_45297; ({ const Value t97997[] = {({ Value t97998 = get(q2_45298, NM(81), SITE(64036)); add(t97998, get(g_45301, NM(0), SITE(64037))); }), add(get(q2_45298, NM(74), SITE(64038)), Value(0.6)), made(SHAPE(1169), {TX(6107), TX(6108), TX(67), TX(606), Value((num(get(g_45301, NM(1204), SITE(64039))) * 4.4)), get(g_45301, NM(85), SITE(64040))})}; invoke(t97996, NM(96), SITE(64041), t97997, uint32_t(3)); }); });
}
}
{ double e_45302 = 0.0;
for (; (e_45302 < 3.0); (e_45302 = (e_45302 + 1.0))) {
{
double a2_45303 = ((e_45302 - 1.0) * 3.6);
(void)({ const Value t98000[] = {P14_45300, Value(a2_45303), Value(2.5), Value(1.35), ({ Value t98002 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t98002, Jmod(double(i32(num(({ double t98001 = e_45302; add(Value(t98001), get(q2_45298, NM(78), SITE(64042))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_501, undefined, t98000, uint32_t(5)); });
(void)({ const Value t98003 = P14_45300; ({ const Value t98004[] = {Value(a2_45303), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t98003, NM(208), SITE(64043), t98004, uint32_t(5)); }); });
(void)({ const Value t98005 = P14_45300; ({ const Value t98006[] = {listed({listed({listed({Value(a2_45303), Value(0.0)}), listed({Value(a2_45303), Value(0.74)})})}), get(P14_45300, NM(196), SITE(64044)), Value(1.0)}; invoke(t98005, NM(205), SITE(64045), t98006, uint32_t(3)); }); });
if (less(get(get(K_45297, NM(190), SITE(64046)), NM(321), SITE(64047)), Value((-11.0)), 1)) {
{
(void)({ const Value t98007[] = {K_45297, q2_45298, Value((a2_45303 - 0.85)), made(SHAPE(1116), {TX(847), TX(1025), Value(1.0), (truthy(double(i32(e_45302) & i32(1.0))) ? TX(606) : ({ 0.0; undefined; }))}), Value((e_45302 * 2.0))}; call(G.one2_498, undefined, t98007, uint32_t(5)); });
if (less(({ const Value t98008 = T4_45299; ({ const Value t98009[] = {Value(e_45302)}; invoke(t98008, NM(97), SITE(64048), t98009, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t98010[] = {K_45297, q2_45298, Value((a2_45303 + 0.85)), made(SHAPE(1117), {TX(847), TX(1025), Value((-1.0))}), Value(((e_45302 * 2.0) + 1.0))}; call(G.one2_498, undefined, t98010, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// function 17721
Value w6787(const Call& c) { Globals& G = *now_; (void)c;     const Value t98775 = listOf(c[0]); Value p_45619 = element(t98775, 0.0); Value col_45620 = element(t98775, 1.0); Value back4_45621 = element(t98775, 2.0); 
return listed({({ const Value t98776[] = {p_45619}; call(G.P2_563, undefined, t98776, uint32_t(1)); }), col_45620, back4_45621});
}
// ahead 19268
Value w6899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46063 = c[0]; Value s2_46064 = c[1]; Value v_46065 = c[2]; Value st4_46066 = c[3]; Value open10_46067 = c[4]; Value time_46068 = c[5]; 
Value T4_46069 = get(self, NM(798), SITE(65779)); Value l_46070 = get(T4_46069, NM(156), SITE(65780));
Value hit2_46071 = null; double gap3_46072 = 0.0; double half5_46073 = 0.0;
for (Walk t100030(l_46070); t100030.next();) { Value o_46077 = t100030.now();
if ((((less(get(o_46077, NM(85), SITE(65781)), Value(0.0), 1) && !truthy(get(o_46077, NM(497), SITE(65782)))) && less(get(o_46077, NM(6), SITE(65783)), Value(0.7), 0)) && less(v_46065, add(get(o_46077, NM(141), SITE(65784)), Value(0.6)), 1))) {
{
double h4_46078 = (num(({ Value t100031 = get(o_46077, NM(11), SITE(65785)); add(t100031, get(T4_46069, NM(11), SITE(65786))); })) / 2.0); double g_46079 = ((num(get(o_46077, NM(81), SITE(65787))) - num(s2_46064)) - h4_46078);
if ((((g_46079 > ((-2.0) * h4_46078)) && (g_46079 < Jmax(16.0, ((num(v_46065) - num(get(o_46077, NM(141), SITE(65788)))) * 4.0)))) && (!truthy(hit2_46071) || (g_46079 < gap3_46072)))) {
{
(void)(hit2_46071 = o_46077);
(void)(gap3_46072 = g_46079);
(void)(half5_46073 = h4_46078);
}
}
}
}
}
if (truthy(get(self, NM(1153), SITE(65789)))) {
{
Value c2_46080 = get(self, NM(1153), SITE(65790)); Value o_46081 = get(c2_46080, NM(80), SITE(65791));
if (truthy(({ const bool t100038 = ((!truthy(({ const Value t100032 = l_46070; ({ const Value t100033[] = {o_46081}; invoke(t100032, NM(241), SITE(65792), t100033, uint32_t(1)); }); })) || ({ Value t100034 = get(o_46081, NM(81), SITE(65793)); less(t100034, Value((num(s2_46064) - 25.0)), 0); })) || less(time_46068, add(get(c2_46080, NM(1145), SITE(65794)), Value(3.0)), 1)); t100038 ? Value(t100038) : ({ const Value t100037 = get(c2_46080, NM(823), SITE(65795)); !truthy(t100037) ? t100037 : Value(!truthy(({ const Value t100035 = l_46070; ({ const Value t100036[] = {get(c2_46080, NM(823), SITE(65796))}; invoke(t100035, NM(241), SITE(65797), t100036, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t100039 = null; set(self, NM(1153), t100039, SITE(65798)); t100039; });
(void)({ const Value t100040 = ({ 0.0; undefined; }); set(o_46081, NM(2552), t100040, SITE(65799)); t100040; });
if (truthy(get(c2_46080, NM(2553), SITE(65800)))) {
(void)({ const double t100041 = 0.0; set(get(c2_46080, NM(2553), SITE(65801)), NM(2554), Value(t100041), SITE(65802)); t100041; });
}
}
} else {
{
double r_46082 = (num(get(c2_46080, NM(1145), SITE(65803))) - num(time_46068)); double d_46083 = ({ double t100043 = (num(get(o_46081, NM(81), SITE(65804))) - num(s2_46064)); (t100043 - (num(({ Value t100042 = get(o_46081, NM(11), SITE(65805)); add(t100042, get(T4_46069, NM(11), SITE(65806))); })) / 2.0)); });
if ((r_46082 > 0.8)) {
{
(void)({ const Value t100046 = ({ const Value t100044[] = {Value(((d_46083 / r_46082) - num(v_46065))), Value((num(get(c2_46080, NM(141), SITE(65807))) * 0.72)), Value(({ Value t100045 = get(c2_46080, NM(38), SITE(65808)); Jmin(num(t100045), (num(get(c2_46080, NM(141), SITE(65809))) * 1.25)); }))}; call(G.clamp_25, undefined, t100044, uint32_t(3)); }); set(o_46081, NM(2552), t100046, SITE(65810)); t100046; });
if (truthy(get(c2_46080, NM(2553), SITE(65811)))) {
(void)({ Value t100049 = get(c2_46080, NM(2553), SITE(65814)); ({ const Value t100048 = ({ Value t100047 = get(o_46081, NM(2552), SITE(65812)); add(t100047, get(c2_46080, NM(2555), SITE(65813))); }); set(t100049, NM(2552), t100048, SITE(65815)); t100048; }); });
}
}
}
}
}
if (truthy(get(self, NM(1153), SITE(65816)))) {
return undefined;
}
}
}
double rel_46074 = (truthy(hit2_46071) ? (num(v_46065) - num(get(hit2_46071, NM(141), SITE(65817)))) : 0.0); Value tail3_46075 = (truthy(hit2_46071) ? ({ const Value t100050 = self; ({ const Value t100051[] = {Value(gap3_46072), Value(half5_46073), Value(rel_46074)}; invoke(t100050, NM(509), SITE(65818), t100051, uint32_t(3)); }); }) : Value(0.0)); Value busy3_46076 = ({ const Value t100052 = hit2_46071; !truthy(t100052) ? t100052 : Value(((gap3_46072 < (rel_46074 * 3.6)) || less(get(T4_46069, NM(892), SITE(65819)), Value(0.1), 1))); });
if (truthy(busy3_46076)) {
{
Value due2_46084 = ({ const Value t100058 = ({ const Value t100057 = ({ const Value t100056 = ({ const Value t100055 = ({ const Value t100054 = ({ const Value t100053 = open10_46067; !truthy(t100053) ? t100053 : Value(less(get(self, NM(469), SITE(65820)), Value(0.0), 0)); }); !truthy(t100054) ? t100054 : Value(equal(get(T4_46069, NM(1432), SITE(65821)), Value(1.0))); }); !truthy(t100055) ? t100055 : Value(less(get(T4_46069, NM(892), SITE(65822)), Value(0.6), 0)); }); !truthy(t100056) ? t100056 : Value((rel_46074 > 2.5)); }); !truthy(t100057) ? t100057 : Value(less(tail3_46075, Value(9.0), 0)); }); !truthy(t100058) ? t100058 : Value(less(tail3_46075, Value(1.0), 1)); });
if (truthy(due2_46084)) {
{
Value p_46085 = ({ const Value t100059 = get(T4_46069, NM(1204), SITE(65823)); ({ const Value t100060[] = {add(s2_46064, Value(60.0))}; invoke(t100059, NM(6), SITE(65824), t100060, uint32_t(1)); }); }); bool three_46086 = less(({ const Value t100061 = self; invoke(t100061, NM(1274), SITE(65825), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t100062 = self; ({ const Value t100063[] = {s2_46064, v_46065, st4_46066, hit2_46071, tail3_46075, Value(three_46086)}; invoke(t100062, NM(1459), SITE(65826), t100063, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_46085; undefined; });
}
}
{ double i_46087 = (num(lengthOf(l_46070, SITE(65827))) - 1.0);
for (; (i_46087 >= 0.0); (i_46087 = (i_46087 - 1.0))) {
{
Value o_46088 = element(l_46070, i_46087); double d_46089 = (num(get(o_46088, NM(81), SITE(65828))) - num(s2_46064));
if ((((((less(get(o_46088, NM(85), SITE(65829)), Value(0.0), 0) && !truthy(get(o_46088, NM(497), SITE(65830)))) && !truthy(get(o_46088, NM(119), SITE(65831)))) && !truthy(get(o_46088, NM(547), SITE(65832)))) && (d_46089 > ({ double t100065 = G.FAR_625; (t100065 + (num(v_46065) * 0.3)); }))) && ({ double t100066 = (d_46089 / num(add(v_46065, get(o_46088, NM(141), SITE(65833))))); less(Value(t100066), add(tail3_46075, Value(1.6)), 0); }))) {
(void)({ const Value t100067 = l_46070; ({ const Value t100068[] = {Value(i_46087), Value(1.0)}; invoke(t100067, NM(284), SITE(65834), t100068, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t100074 = ({ const Value t100071 = ({ const Value t100070 = ({ const Value t100069 = open10_46067; !truthy(t100069) ? t100069 : Value(less(get(self, NM(1403), SITE(65835)), Value(0.0), 0)); }); !truthy(t100070) ? t100070 : Value(less(get(T4_46069, NM(892), SITE(65836)), Value(0.1), 0)); }); !truthy(t100071) ? t100071 : Value(less(get(T4_46069, NM(892), SITE(65837)), Value((-0.1)), 1)); }); !truthy(t100074) ? t100074 : Value(!truthy(({ const Value t100072 = l_46070; ({ const Value t100073[] = {Value(function(w6900, "", 1, {s2_46064, v_46065}, 2))}; invoke(t100072, NM(8), SITE(65838), t100073, uint32_t(1)); }); }))); }))) {
(void)({ const Value t100075 = self; ({ const Value t100076[] = {s2_46064, v_46065, st4_46066}; invoke(t100075, NM(2556), SITE(65839), t100076, uint32_t(3)); }); });
}
}
return undefined;
}
// yawn 21667
Value w7065(const Call& c) { Globals& G = *now_; (void)c;     Value t_47088 = c[0]; 
double a2_47089 = ({ Value t102984 = ({ const Value t102982[] = {t_47088, Value(0.2), Value(0.9)}; call(G.ease2_678, undefined, t102982, uint32_t(3)); }); (num(t102984) * (1.0 - num(({ const Value t102983[] = {t_47088, Value(2.4), Value(3.2)}; call(G.ease2_678, undefined, t102983, uint32_t(3)); })))); });
return made(SHAPE(1231), {Value(((-0.1) * a2_47089)), ({ const Value t102985[] = {G.D2_681, listed({Value(0.13), Value(0.08)}), Value(a2_47089)}; call(G.mid2_680, undefined, t102985, uint32_t(3)); }), ({ const Value t102986[] = {G.E_682, listed({Value((-0.22)), Value(0.4)}), Value(a2_47089)}; call(G.mid2_680, undefined, t102986, uint32_t(3)); }), Value(((-0.35) * a2_47089))});
}
// dustoff 21820
Value w7151(const Call& c) { Globals& G = *now_; (void)c;     Value t_47191 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t103161[] = {Value((num(t_47191) * 12.0))}; call(G.sin2_668, undefined, t103161, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t103162[] = {Value(((num(t_47191) * 12.0) + 2.0))}; call(G.sin2_668, undefined, t103162, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// signOff 25677
Value w7234(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47498 = c[0]; Value side7_47499 = c[1]; Value rail2_47500 = c[2]; 
return (truthy(rail2_47500) ? add(({ const Value t103667[] = {q2_47498, side7_47499}; call(G.railOff_797, undefined, t103667, uint32_t(2)); }), Value(0.5)) : add(({ const Value t103668[] = {q2_47498, side7_47499}; call(G.postOff_798, undefined, t103668, uint32_t(2)); }), Value(0.2)));
}
// busy3 26358
Value w7337(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(524), SITE(70067)), SITE(70068)), Value(0.0), 1) || less(get(self, NM(2615), SITE(70069)), Value(0.0), 1)));
}
// breed 31580
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48345 = c[0]; 
return ({ const Value t106481 = S37_48345; ({ const Value t106482[] = {({ const Value t106484 = ({ Value t106483 = G.DOGS2_939; element(t106483, get(get(S37_48345, NM(907), SITE(71689)), NM(62), SITE(71690))); }); truthy(t106484) ? t106484 : get(G.DOGS2_939, NM(511), SITE(71691)); })}; invoke(t106481, NM(887), SITE(71692), t106482, uint32_t(1)); }); });
}
// push 31982
static Sleeper g7487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_48373 = c.fn->held_()[0]; const Value S37_48372 = c.fn->held_()[1]; const Value c2_48374 = c.fn->held_()[2]; Value x_48376 = c[0]; 
(void)({ const Value t106664 = TX(900); set(a2_48373, NM(84), t106664, SITE(71819)); t106664; });
double dir_48377 = (less(x_48376, get(a2_48373, NM(0), SITE(71820)), 0) ? (-1.0) : 1.0);
(void)({ const Value t106665 = S37_48372; ({ const Value t106666[] = {({ const Value t106667 = Value(function(w7488, "", 0, {a2_48373, c2_48374}, 0)); call(t106667, undefined, nullptr, uint32_t(0)); })}; invoke(t106665, NM(283), SITE(71821), t106666, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106668 = a2_48373; ({ const Value t106669[] = {x_48376, get(S37_48372, NM(74), SITE(71822)), made(SHAPE(174), {Value(true), Value(0.95)})}; invoke(t106668, NM(886), SITE(71823), t106669, uint32_t(3)); }); })});
co_return undefined;
}
Value w7487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32616
static Sleeper g7544(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48523 = c.fn->held_()[0]; const Value i_48544 = c.fn->held_()[1]; const Value b_48543 = c.fn->held_()[2]; const bool walks_48526 = truthy(c.fn->held_()[3]); const Value to_48533 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t107954 = S37_48523; ({ const Value t107955[] = {Value((num(i_48544) * num(({ const Value t107956 = S37_48523; ({ const Value t107957[] = {Value(0.05), Value(0.3)}; invoke(t107956, NM(86), SITE(72731), t107957, uint32_t(2)); }); }))))}; invoke(t107954, NM(822), SITE(72732), t107955, uint32_t(1)); }); })});
(void)({ const double t107958 = 1.0; set(b_48543, NM(891), Value(t107958), SITE(72733)); t107958; });
if (walks_48526) {
(void)(co_await Each{({ const Value t107959 = b_48543; ({ const Value t107960[] = {to_48533, made(SHAPE(169), {Value(1.6)})}; invoke(t107959, NM(892), SITE(72734), t107960, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t107961 = b_48543; ({ const Value t107962[] = {({ Value t107965 = get(b_48543, NM(0), SITE(72735)); add(t107965, Value((num(to_48533) * num(({ const Value t107963 = S37_48523; ({ const Value t107964[] = {Value(12.0), Value(16.0)}; invoke(t107963, NM(86), SITE(72736), t107964, uint32_t(2)); }); }))))); }), ({ const Value t107966 = S37_48523; ({ const Value t107967[] = {Value(6.0), Value(9.0)}; invoke(t107966, NM(86), SITE(72737), t107967, uint32_t(2)); }); }), made(SHAPE(244), {Value(false)})}; invoke(t107961, NM(908), SITE(72738), t107962, uint32_t(3)); }); })});
}
(void)({ const bool t107968 = true; set(b_48543, NM(896), Value(t107968), SITE(72739)); t107968; });
co_return undefined;
}
Value w7544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 33877
Value w7605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73498)), NM(897), SITE(73499));
}
// slide 33995
static Sleeper g7621(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_48820 = c[0]; Value x_48821 = c[1]; Value t109144 = c[2]; if (t109144.undef()) t109144 = Value(1.2); Value v_48822 = t109144; Value t109145 = c[3]; if (t109145.undef()) t109145 = Value(false); Value back4_48823 = t109145; 
double d_48824 = (less(x_48821, get(a2_48820, NM(0), SITE(73660)), 1) ? 1.0 : (-1.0));
if (!truthy(back4_48823)) {
(void)({ const double t109146 = d_48824; set(a2_48820, NM(85), Value(t109146), SITE(73661)); t109146; });
}
while ((((num(x_48821) - num(get(a2_48820, NM(0), SITE(73662)))) * d_48824) > 0.01)) {
{
(void)({ const Value t109147 = a2_48820; const Value t109149 = get(t109147, NM(0), SITE(73663)); const Value t109150 = add(t109149, Value((d_48824 * ({ double t109151 = (num(v_48822) * num((co_await Rest{undefined}))); Jmin(t109151, ((num(x_48821) - num(get(a2_48820, NM(0), SITE(73664)))) * d_48824)); })))); set(t109147, NM(0), t109150, SITE(73665)); t109150; });
(void)({ const Value t109152 = get(a2_48820, NM(0), SITE(73666)); set(a2_48820, NM(516), t109152, SITE(73667)); t109152; });
}
}
co_return undefined;
}
Value w7621(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7621(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34407
Value w7690(const Call& c) { (void)c;   const Value H5_48992 = c.fn->held_()[0];  Value p_49004 = c[0]; 
return element(H5_48992, get(p_49004, NM(1), SITE(74303)));
}
// net 35543
Value w7837(const Call& c) { Globals& G = *now_; (void)c;     Value x02_49843 = c[0]; Value x12_49844 = c[1]; Value y02_49845 = c[2]; Value y12_49846 = c[3]; Value g_49847 = c[4]; Value sd_49848 = c[5]; 
Value t_49849 = TX(26);
{ double j_49850 = 0.0; Value y_49851 = y02_49845;
for (; less(y_49851, y12_49846, 0); (void)(y_49851 = ({ Value t111550 = y_49851; add(t111550, Value((num(g_49847) * 0.86))); })), (j_49850 = (j_49850 + 1.0))) {
{ double i_49852 = 0.0; Value x_49853 = add(x02_49843, Value(((double(i32(j_49850) & i32(1.0)) * num(g_49847)) / 2.0)));
for (; less(x_49853, x12_49844, 0); (void)(x_49853 = add(x_49853, g_49847)), (i_49852 = (i_49852 + 1.0))) {
{
Value p_49854 = TX(26);
{ double e_49855 = 0.0;
for (; (e_49855 < 6.0); (e_49855 = (e_49855 + 1.0))) {
{
double a2_49856 = ((({ double t111554 = e_49855; (t111554 * G.TAU20_1007); }) / 6.0) + 0.5); double r_49857 = (num(g_49847) * (0.41 + (0.12 * num(({ const Value t111555[] = {sd_49848, Value(i_49852), Value(j_49850), Value(e_49855)}; call(G.hash_29, undefined, t111555, uint32_t(4)); })))));
(void)(p_49854 = ({ Value t111565 = p_49854; add(t111565, ({ Value t111564 = add(({ Value t111561 = (truthy(e_49855) ? TX(1751) : TX(2295)); add(t111561, ({ const Value t111559 = ({ Value t111558 = add(x_49853, Value((std::cos(a2_49856) * r_49857))); add(t111558, Value(({ double t111557 = (num(g_49847) * 0.12); (t111557 * (num(({ const Value t111556[] = {sd_49848, Value(i_49852), Value(j_49850)}; call(G.hash_29, undefined, t111556, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t111560[] = {Value(3.0)}; invoke(t111559, NM(145), SITE(75510), t111560, uint32_t(1)); }); })); }), TX(183)); add(t111564, ({ const Value t111562 = add(y_49851, Value((std::sin(a2_49856) * r_49857))); ({ const Value t111563[] = {Value(3.0)}; invoke(t111562, NM(145), SITE(75511), t111563, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_49849 = ({ Value t111566 = t_49849; add(t111566, add(p_49854, TX(3404))); }));
}
} }
} }
return t_49849;
}
// soft2 37428
Value w7889(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50093 = c[0]; Value b_50094 = c[1]; Value v_50095 = c[2]; 
(void)(v_50095 = ({ const Value t112021[] = {Value(({ double t112022 = (num(v_50095) - num(a2_50093)); (t112022 / (num(b_50094) - num(a2_50093))); }))}; call(G.clamp6_1045, undefined, t112021, uint32_t(1)); }));
return Value(({ double t112024 = ({ Value t112023 = v_50095; (num(t112023) * num(v_50095)); }); (t112024 * (3.0 - (2.0 * num(v_50095)))); }));
}
// draw 37909
Value w7904(const Call& c) { (void)c;     Value x_50188 = c[0]; Value w_50189 = c[1]; Value h4_50190 = c[2]; Value r_50191 = c[3]; 
(void)({ const Value t112167 = TX(6358); set(x_50188, NM(49), t112167, SITE(76006)); t112167; });
(void)({ const Value t112168 = x_50188; ({ const Value t112169[] = {Value(0.0), Value(0.0), w_50189, h4_50190}; invoke(t112168, NM(235), SITE(76007), t112169, uint32_t(4)); }); });
for (Walk t112170(listed({listed({Value(1.0), TX(6359), TX(6360)}), listed({Value(0.82), TX(6361), TX(6362)}), listed({Value(0.6), TX(6363), TX(6364)})})); t112170.next();) { const Value t112171 = listOf(t112170.now()); Value s2_50192 = element(t112171, 0.0); Value a2_50193 = element(t112171, 1.0); Value b_50194 = element(t112171, 2.0);
{
Value g_50195 = ({ const Value t112172 = x_50188; ({ const Value t112173[] = {Value((num(w_50189) * 0.45)), Value(0.0), w_50189, Value(0.0)}; invoke(t112172, NM(225), SITE(76008), t112173, uint32_t(4)); }); });
(void)({ const Value t112174 = g_50195; ({ const Value t112175[] = {Value(0.0), a2_50193}; invoke(t112174, NM(226), SITE(76009), t112175, uint32_t(2)); }); });
(void)({ const Value t112176 = g_50195; ({ const Value t112177[] = {Value(1.0), b_50194}; invoke(t112176, NM(226), SITE(76010), t112177, uint32_t(2)); }); });
(void)({ const Value t112178 = g_50195; set(x_50188, NM(49), t112178, SITE(76011)); t112178; });
(void)({ const Value t112179 = x_50188; invoke(t112179, NM(132), SITE(76012), nullptr, uint32_t(0)); });
(void)({ const Value t112180 = x_50188; ({ const Value t112181[] = {w_50189, Value(0.0)}; invoke(t112180, NM(139), SITE(76013), t112181, uint32_t(2)); }); });
(void)({ const Value t112182 = x_50188; ({ const Value t112183[] = {w_50189, h4_50190}; invoke(t112182, NM(138), SITE(76014), t112183, uint32_t(2)); }); });
double n3_50196 = 7.0;
{ double i_50197 = 0.0;
for (; (i_50197 < n3_50196); (i_50197 = (i_50197 + 1.0))) {
{
double y12_50198 = (num(h4_50190) * (1.0 - (i_50197 / n3_50196))); double y02_50199 = (num(h4_50190) * (1.0 - ((i_50197 + 1.0) / n3_50196))); double L2_50200 = ((num(w_50189) * (0.2 + (0.36 * num(({ Value t112185 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t112185, i_50197); }))))) * num(s2_50192)); double X_50201 = (num(w_50189) - L2_50200); double ym_50202 = ((y02_50199 + y12_50198) / 2.0);
(void)({ const Value t112186 = x_50188; ({ const Value t112187[] = {Value((num(w_50189) - (L2_50200 * 0.35))), Value(y12_50198), Value((X_50201 + (L2_50200 * 0.3))), Value((ym_50202 + (num(h4_50190) * 0.06))), Value(X_50201), Value((ym_50202 - ({ double t112188 = (num(h4_50190) * 0.03); (t112188 * (truthy(Jmod(i_50197, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t112186, NM(334), SITE(76015), t112187, uint32_t(6)); }); });
(void)({ const Value t112189 = x_50188; ({ const Value t112190[] = {Value((X_50201 + (L2_50200 * 0.35))), Value((ym_50202 - (num(h4_50190) * 0.05))), Value((num(w_50189) - (L2_50200 * 0.3))), Value((y02_50199 + (num(h4_50190) * 0.03))), Value((num(w_50189) - ((num(w_50189) * 0.13) * num(s2_50192)))), Value(y02_50199)}; invoke(t112189, NM(334), SITE(76016), t112190, uint32_t(6)); }); });
}
} }
(void)({ const Value t112191 = x_50188; ({ const Value t112192[] = {w_50189, Value(0.0)}; invoke(t112191, NM(138), SITE(76017), t112192, uint32_t(2)); }); });
(void)({ const Value t112193 = x_50188; invoke(t112193, NM(134), SITE(76018), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 45310
Value w8184(const Call& c) { (void)c;     Value r_51751 = c[0]; Value i_51752 = c[1]; 
(void)({ const Value t114758 = i_51752; set(r_51751, NM(1192), t114758, SITE(77043)); t114758; });
return undefined;
}
// breath 47229
Value w8298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52330 = c[0]; Value x_52331 = c[1]; Value y_52332 = c[2]; Value m3_52333 = c[3]; Value d_52334 = c[4]; Value seed2_52335 = c[5]; Value t117049 = c[6]; if (t117049.undef()) t117049 = Value(1.0); Value big3_52336 = t117049; 
if (less(m3_52333, Value(6.0), 0)) {
return undefined;
}
double T4_52337 = 3.4; double u_52338 = Jmod(num(({ double t117051 = (num(get(K_52330, NM(94), SITE(79074))) / T4_52337); add(Value(t117051), ({ const Value t117050[] = {Value(double(i32(num(seed2_52335)) | i32(0.0))), Value(7.0)}; call(G.hash_29, undefined, t117050, uint32_t(2)); })); })), 1.0); double a2_52339 = ({ double t117056 = ({ double t117054 = ((1.0 - num(({ const Value t117052[] = {get(get(K_52330, NM(91), SITE(79075)), NM(70), SITE(79076)), Value((-3.0)), Value(3.0)}; call(G.ease_28, undefined, t117052, uint32_t(3)); }))) * 0.95); (t117054 * num(({ const Value t117053[] = {Value(u_52338), Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t117053, uint32_t(3)); }))); }); (t117056 * (1.0 - num(({ const Value t117055[] = {Value(u_52338), Value(0.2), Value(0.7)}; call(G.ease_28, undefined, t117055, uint32_t(3)); })))); });
if ((a2_52339 < 0.02)) {
return undefined;
}
(void)({ const Value t117057 = get(self, NM(141), SITE(79077)); ({ const Value t117058[] = {get(K_52330, NM(99), SITE(79078)), Value(({ Value t117059 = add(x_52331, Value((((num(d_52334) * (0.12 + (0.9 * u_52338))) * num(m3_52333)) * num(big3_52336)))); (num(t117059) - (((num(get(get(K_52330, NM(91), SITE(79079)), NM(237), SITE(79080))) * 0.05) * u_52338) * num(m3_52333))); })), Value((num(y_52332) - ((0.35 * u_52338) * num(m3_52333)))), Value((((0.12 + (0.55 * u_52338)) * num(m3_52333)) * num(big3_52336))), Value((((0.09 + (0.34 * u_52338)) * num(m3_52333)) * num(big3_52336))), ({ const Value t117060 = K_52330; ({ const Value t117061[] = {get(get(K_52330, NM(190), SITE(79081)), NM(238), SITE(79082)), get(K_52330, NM(992), SITE(79083)), Value(0.85)}; invoke(t117060, NM(189), SITE(79084), t117061, uint32_t(3)); }); }), Value(a2_52339)}; invoke(t117057, NM(59), SITE(79085), t117058, uint32_t(7)); }); });
return undefined;
}
// function 47309
Value w8309(const Call& c) { (void)c;   const Value time_52387 = c.fn->held_()[0];  Value e_52393 = c[0]; 
return Value((({ double t117202 = (num(time_52387) - num(get(e_52393, NM(1145), SITE(79226)))); less(Value(t117202), get(e_52393, NM(798), SITE(79227)), 0); }) && less(time_52387, get(e_52393, NM(1145), SITE(79228)), 3)));
}
// sky 47620
Value w8335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52565 = c[0]; 
const Value t117588 = K_52565; needObject(t117588); Value c2_52566 = get(t117588, NM(99), SITE(79550)); Value box10_52567 = get(t117588, NM(204), SITE(79551)); Value right_52568 = get(t117588, NM(264), SITE(79552)); Value css11_52569 = get(t117588, NM(188), SITE(79553)); Value mixc12_52570 = get(t117588, NM(189), SITE(79554)); Value L2_52571 = get(t117588, NM(190), SITE(79555)); Value yh_52572 = get(t117588, NM(574), SITE(79556)); Value s2_52573 = get(t117588, NM(81), SITE(79557)); Value here3_52574 = get(t117588, NM(91), SITE(79558)); double H5_52575 = (num(yh_52572) - num(get(box10_52567, NM(33), SITE(79559)))); double hide_52576 = ({ double t117592 = (0.96 * num(get(self, NM(805), SITE(79560)))); double t117593 = (0.8 * num(({ const Value t117589[] = {get(self, NM(2727), SITE(79561)), Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t117589, uint32_t(3)); }))); double t117594 = (0.97 * num(({ const Value t117590[] = {get(here3_52574, NM(163), SITE(79562)), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t117590, uint32_t(3)); }))); Jmax(Jmax(Jmax(t117592, t117593), t117594), (0.5 * num(({ const Value t117591[] = {get(here3_52574, NM(69), SITE(79563)), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t117591, uint32_t(3)); })))); });
if ((hide_52576 > 0.02)) {
{
Value g_52578 = ({ const Value t117595 = c2_52566; ({ const Value t117596[] = {Value(0.0), get(box10_52567, NM(33), SITE(79564)), Value(0.0), add(yh_52572, Value(2.0))}; invoke(t117595, NM(225), SITE(79565), t117596, uint32_t(4)); }); });
(void)({ const Value t117597 = g_52578; ({ const Value t117598[] = {Value(0.0), ({ const Value t117599[] = {get(L2_52571, NM(38), SITE(79566)), Value(hide_52576)}; call(css11_52569, undefined, t117599, uint32_t(2)); })}; invoke(t117597, NM(226), SITE(79567), t117598, uint32_t(2)); }); });
(void)({ const Value t117600 = g_52578; ({ const Value t117601[] = {Value(1.0), ({ const Value t117602[] = {get(L2_52571, NM(238), SITE(79568)), Value(hide_52576)}; call(css11_52569, undefined, t117602, uint32_t(2)); })}; invoke(t117600, NM(226), SITE(79569), t117601, uint32_t(2)); }); });
(void)({ const Value t117603 = g_52578; set(c2_52566, NM(49), t117603, SITE(79570)); t117603; });
(void)({ const Value t117604 = c2_52566; ({ const Value t117605[] = {get(box10_52567, NM(0), SITE(79571)), get(box10_52567, NM(33), SITE(79572)), Value((num(right_52568) - num(get(box10_52567, NM(0), SITE(79573))))), Value((H5_52575 + 2.0))}; invoke(t117604, NM(235), SITE(79574), t117605, uint32_t(4)); }); });
}
}
double h4_52577 = ({ double t117607 = ({ Value t117606 = get(self, NM(562), SITE(79575)); (num(t117606) * (1.0 - num(get(self, NM(805), SITE(79576))))); }); (t117607 * (1.0 - num(get(here3_52574, NM(163), SITE(79577))))); });
if ((h4_52577 > 0.04)) {
for (Walk t117608(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t117608.next();) { const Value t117609 = listOf(t117608.now()); Value e_52579 = element(t117609, 0.0); Value low9_52580 = element(t117609, 1.0); Value sc_52581 = element(t117609, 2.0); Value al_52582 = element(t117609, 3.0); Value sp_52583 = element(t117609, 4.0);
{
Value y02_52584 = ({ Value t117610 = get(box10_52567, NM(33), SITE(79578)); add(t117610, Value(((H5_52575 * num(low9_52580)) * (0.55 + (0.45 * h4_52577))))); }); double off3_52585 = ({ double t117612 = ({ double t117611 = ((num(s2_52573) * 0.05) * num(sp_52583)); (t117611 - ((num(get(self, NM(1197), SITE(79579))) * 1.6) * num(sp_52583))); }); (t117612 + (900.0 * num(e_52579))); }); Value col_52586 = ({ const Value t117613[] = {({ const Value t117614[] = {get(L2_52571, NM(38), SITE(79580)), get(L2_52571, NM(62), SITE(79581)), Value((0.3 + (0.12 * num(e_52579))))}; call(mixc12_52570, undefined, t117614, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L2_52571, NM(223), SITE(79582)))))}; call(mixc12_52570, undefined, t117613, uint32_t(3)); }); Value g_52587 = ({ const Value t117615 = c2_52566; ({ const Value t117616[] = {Value(0.0), get(box10_52567, NM(33), SITE(79583)), Value(0.0), add(y02_52584, Value(34.0))}; invoke(t117615, NM(225), SITE(79584), t117616, uint32_t(4)); }); });
(void)({ const Value t117617 = g_52587; ({ const Value t117618[] = {Value(0.0), ({ const Value t117619[] = {col_52586, Value((num(al_52582) * h4_52577))}; call(css11_52569, undefined, t117619, uint32_t(2)); })}; invoke(t117617, NM(226), SITE(79585), t117618, uint32_t(2)); }); });
(void)({ const Value t117620 = g_52587; ({ const Value t117621[] = {Value(0.62), ({ const Value t117622[] = {col_52586, Value(((num(al_52582) * h4_52577) * 0.9))}; call(css11_52569, undefined, t117622, uint32_t(2)); })}; invoke(t117620, NM(226), SITE(79586), t117621, uint32_t(2)); }); });
(void)({ const Value t117623 = g_52587; ({ const Value t117624[] = {Value(1.0), ({ const Value t117625[] = {col_52586, Value(0.0)}; call(css11_52569, undefined, t117625, uint32_t(2)); })}; invoke(t117623, NM(226), SITE(79587), t117624, uint32_t(2)); }); });
(void)({ const Value t117626 = g_52587; set(c2_52566, NM(49), t117626, SITE(79588)); t117626; });
(void)({ const Value t117627 = c2_52566; invoke(t117627, NM(132), SITE(79589), nullptr, uint32_t(0)); });
double x02_52588 = ({ double t117628 = (num(get(box10_52567, NM(0), SITE(79590))) - 12.0); (t117628 - Jmod((Jmod(num(add(get(box10_52567, NM(0), SITE(79591)), Value(off3_52585))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t117629 = c2_52566; ({ const Value t117630[] = {Value(x02_52588), get(box10_52567, NM(33), SITE(79592))}; invoke(t117629, NM(139), SITE(79593), t117630, uint32_t(2)); }); });
{ double x_52589 = x02_52588;
for (; ({ double t117632 = x_52589; less(Value(t117632), add(right_52568, Value(12.0)), 2); }); (void)(x_52589 = (x_52589 + 12.0))) {
{
double u_52590 = ((x_52589 + off3_52585) / num(sc_52581));
(void)({ const Value t117633 = c2_52566; ({ const Value t117634[] = {Value(x_52589), Value(({ double t117640 = ({ double t117638 = ({ double t117636 = (num(y02_52584) - 14.0); (t117636 + (34.0 * std::fabs(num(({ const Value t117635[] = {Value(61.0), e_52579, Value(u_52590)}; call(G.noise_30, undefined, t117635, uint32_t(3)); }))))); }); (t117638 + (15.0 * std::fabs(num(({ const Value t117637[] = {Value(62.0), e_52579, Value((u_52590 * 2.7))}; call(G.noise_30, undefined, t117637, uint32_t(3)); }))))); }); (t117640 + (4.0 * num(({ const Value t117639[] = {Value(63.0), e_52579, Value((u_52590 * 7.0))}; call(G.noise_30, undefined, t117639, uint32_t(3)); })))); }))}; invoke(t117633, NM(138), SITE(79594), t117634, uint32_t(2)); }); });
}
} }
(void)({ const Value t117641 = c2_52566; ({ const Value t117642[] = {add(right_52568, Value(12.0)), get(box10_52567, NM(33), SITE(79595))}; invoke(t117641, NM(138), SITE(79596), t117642, uint32_t(2)); }); });
(void)({ const Value t117643 = c2_52566; invoke(t117643, NM(137), SITE(79597), nullptr, uint32_t(0)); });
(void)({ const Value t117644 = c2_52566; invoke(t117644, NM(134), SITE(79598), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t117645 = self; ({ const Value t117646[] = {K_52565}; invoke(t117645, NM(1332), SITE(79599), t117646, uint32_t(1)); }); });
return undefined;
}
// road 47765
Value w8347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52689 = c[0]; Value R3_52690 = c[1]; 
const Value t117798 = K_52689; needObject(t117798); Value c2_52691 = get(t117798, NM(99), SITE(79759)); Value box10_52692 = get(t117798, NM(204), SITE(79760)); Value right_52693 = get(t117798, NM(264), SITE(79761)); Value css11_52694 = get(t117798, NM(188), SITE(79762)); Value mixc12_52695 = get(t117798, NM(189), SITE(79763)); Value L2_52696 = get(t117798, NM(190), SITE(79764)); Value here3_52697 = get(t117798, NM(91), SITE(79765)); Value PX_52698 = get(t117798, NM(260), SITE(79766)); Value PY_52699 = get(t117798, NM(261), SITE(79767)); Value world_52700 = get(t117798, NM(90), SITE(79768)); Value WHITE30_52701 = get(t117798, NM(992), SITE(79769)); Value smear_52702 = get(t117798, NM(343), SITE(79770)); Value W6_52703 = get(self, NM(736), SITE(79771)); Value g_52704 = get(W6_52703, NM(336), SITE(79772));
if (truthy(get(here3_52697, NM(427), SITE(79773)))) {
return undefined;
}
Value wet6_52705 = get(here3_52697, NM(463), SITE(79774)); Value sky2_52706 = ({ const Value t117799[] = {get(L2_52696, NM(238), SITE(79775)), WHITE30_52701, Value((0.18 * num(get(L2_52696, NM(223), SITE(79776)))))}; call(mixc12_52695, undefined, t117799, uint32_t(3)); }); Value hh_52707 = ({ const Value t117800[] = {get(here3_52697, NM(338), SITE(79777)), get(R3_52690, NM(1359), SITE(79778))}; call(PY_52699, undefined, t117800, uint32_t(2)); }); Value hn_52708 = ({ const Value t117801[] = {get(here3_52697, NM(338), SITE(79779)), Value(28.1)}; call(PY_52699, undefined, t117801, uint32_t(2)); });
(void)({ const Value t117802 = TX(647); set(c2_52691, NM(130), t117802, SITE(79780)); t117802; });

if (less(wet6_52705, Value(0.05), 1)) {
{
Value d_52717 = ({ const Value t117803 = c2_52691; ({ const Value t117804[] = {Value(0.0), Value((num(hh_52707) - 3.0)), Value(0.0), add(hn_52708, Value(3.0))}; invoke(t117803, NM(225), SITE(79781), t117804, uint32_t(4)); }); });
double mud_52718 = (1.0 - ({ double t117807 = (0.85 * num(({ const Value t117805 = get(R3_52690, NM(13), SITE(79782)); ({ const Value t117806[] = {Value(function(w8352, "", 2, {}, 2)), Value(0.0)}; invoke(t117805, NM(473), SITE(79783), t117806, uint32_t(2)); }); }))); (t117807 / num(lengthOf(get(R3_52690, NM(13), SITE(79784)), SITE(79785)))); }));
(void)({ const Value t117808 = d_52717; ({ const Value t117809[] = {Value(0.0), ({ const Value t117810[] = {sky2_52706, Value(((0.34 * num(wet6_52705)) * mud_52718))}; call(css11_52694, undefined, t117810, uint32_t(2)); })}; invoke(t117808, NM(226), SITE(79786), t117809, uint32_t(2)); }); });
(void)({ const Value t117811 = d_52717; ({ const Value t117812[] = {Value(1.0), ({ const Value t117813[] = {({ const Value t117814[] = {get(L2_52696, NM(38), SITE(79787)), get(L2_52696, NM(62), SITE(79788)), Value(0.5)}; call(mixc12_52695, undefined, t117814, uint32_t(3)); }), Value(((0.34 * num(wet6_52705)) * mud_52718))}; call(css11_52694, undefined, t117813, uint32_t(2)); })}; invoke(t117811, NM(226), SITE(79789), t117812, uint32_t(2)); }); });
(void)({ Value t117815 = get(R3_52690, NM(1353), SITE(79790)); f8351(t117815, get(R3_52690, NM(1354), SITE(79791)), c2_52691, R3_52690); });
(void)({ const Value t117816 = d_52717; set(c2_52691, NM(49), t117816, SITE(79792)); t117816; });
(void)({ const Value t117817 = c2_52691; invoke(t117817, NM(134), SITE(79793), nullptr, uint32_t(0)); });
double line8_52719 = ((less(get(here3_52697, NM(69), SITE(79796)), Value(0.04), 0) && less(get(here3_52697, NM(2699), SITE(79797)), Value(0.1), 0)) ? ({ Value t117820 = ({ const Value t117818[] = {Value((0.24 - num(get(g_52704, NM(484), SITE(79794))))), Value(0.0), Value(0.2)}; call(G.ease_28, undefined, t117818, uint32_t(3)); }); (num(t117820) * num(({ const Value t117819[] = {get(g_52704, NM(484), SITE(79795)), Value(0.002), Value(0.05)}; call(G.ease_28, undefined, t117819, uint32_t(3)); }))); }) : 0.0);
if (((line8_52719 > 0.03) && less(smear_52702, Value(9.0), 0))) {
{
(void)({ const Value t117823 = ({ const Value t117821[] = {({ const Value t117822[] = {get(R3_52690, NM(1125), SITE(79798)), WHITE30_52701, Value(0.08)}; call(mixc12_52695, undefined, t117822, uint32_t(3)); }), Value((0.7 * line8_52719))}; call(css11_52694, undefined, t117821, uint32_t(2)); }); set(c2_52691, NM(49), t117823, SITE(79799)); t117823; });
for (Walk t117824(({ const Value t117825 = R3_52690; invoke(t117825, NM(1358), SITE(79800), nullptr, uint32_t(0)); })); t117824.next();) { Value z_52722 = t117824.now();
{
(void)f8348(z_52722, 0.3, c2_52691, R3_52690);
(void)({ const Value t117826 = c2_52691; invoke(t117826, NM(134), SITE(79801), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_52704, NM(2682), SITE(79802)), Value(0.05), 1) || less(get(here3_52697, NM(2679), SITE(79803)), Value(0.03), 1))) {
{
(void)({ Value t117827 = get(R3_52690, NM(1353), SITE(79804)); f8351(t117827, get(R3_52690, NM(1354), SITE(79805)), c2_52691, R3_52690); });
(void)({ const Value t117831 = ({ const Value t117828[] = {({ const Value t117829[] = {get(L2_52696, NM(238), SITE(79806)), WHITE30_52701, Value(0.5)}; call(mixc12_52695, undefined, t117829, uint32_t(3)); }), Value(({ double t117830 = (0.16 * num(get(g_52704, NM(2682), SITE(79807)))); (t117830 + (0.22 * num(get(here3_52697, NM(2679), SITE(79808))))); }))}; call(css11_52694, undefined, t117828, uint32_t(2)); }); set(c2_52691, NM(49), t117831, SITE(79809)); t117831; });
(void)({ const Value t117832 = c2_52691; invoke(t117832, NM(134), SITE(79810), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_52697, NM(2699), SITE(79811)), Value(0.02), 1)) {
{
Value q2_52723 = ({ const Value t117833[] = {get(here3_52697, NM(2699), SITE(79812)), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t117833, uint32_t(3)); }); Value snow2_52724 = ({ const Value t117834[] = {get(L2_52696, NM(62), SITE(79813)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t117835 = (0.22 + (0.16 * num(get(L2_52696, NM(291), SITE(79814))))); (t117835 + (0.62 * num(get(L2_52696, NM(223), SITE(79815))))); }))}; call(mixc12_52695, undefined, t117834, uint32_t(3)); });
(void)({ Value t117836 = get(R3_52690, NM(1353), SITE(79816)); f8351(t117836, get(R3_52690, NM(1354), SITE(79817)), c2_52691, R3_52690); });
(void)({ const Value t117838 = ({ const Value t117837[] = {snow2_52724, Value((0.9 * num(q2_52723)))}; call(css11_52694, undefined, t117837, uint32_t(2)); }); set(c2_52691, NM(49), t117838, SITE(79818)); t117838; });
(void)({ const Value t117839 = c2_52691; invoke(t117839, NM(134), SITE(79819), nullptr, uint32_t(0)); });
Value slush_52725 = ({ const Value t117840[] = {snow2_52724, get(R3_52690, NM(1125), SITE(79820)), Value((0.95 - (0.25 * num(({ const Value t117841[] = {get(here3_52697, NM(2699), SITE(79821)), Value(0.6), Value(1.0)}; call(G.ease_28, undefined, t117841, uint32_t(3)); })))))}; call(mixc12_52695, undefined, t117840, uint32_t(3)); });
(void)({ const Value t117844 = ({ const Value t117842[] = {slush_52725, Value((0.9 * (1.0 - (0.35 * num(({ const Value t117843[] = {get(here3_52697, NM(2699), SITE(79822)), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t117843, uint32_t(3)); }))))))}; call(css11_52694, undefined, t117842, uint32_t(2)); }); set(c2_52691, NM(49), t117844, SITE(79823)); t117844; });
for (Walk t117845(({ const Value t117846 = R3_52690; invoke(t117846, NM(1358), SITE(79824), nullptr, uint32_t(0)); })); t117845.next();) { Value z_52726 = t117845.now();
{
(void)f8348(z_52726, 0.24, c2_52691, R3_52690);
(void)({ const Value t117847 = c2_52691; invoke(t117847, NM(134), SITE(79825), nullptr, uint32_t(0)); });
}
}
{
Value grit_52727 = ({ const Value t117848[] = {snow2_52724, ({ const Value t117849 = L2_52696; ({ const Value t117850[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t117849, NM(229), SITE(79826), t117850, uint32_t(1)); }); }), Value(0.5)}; call(mixc12_52695, undefined, t117848, uint32_t(3)); }); Value n3_52728 = get(R3_52690, NM(1122), SITE(79827)); Value dX_52729 = get(R3_52690, NM(1118), SITE(79828));
(void)({ const Value t117852 = ({ const Value t117851[] = {grit_52727, Value((0.34 * num(q2_52723)))}; call(css11_52694, undefined, t117851, uint32_t(2)); }); set(c2_52691, NM(49), t117852, SITE(79829)); t117852; });
(void)({ Value t117853 = Value(function(w8354, "", 1, {R3_52690}, 2)); Value t117854 = Value(function(w8355, "", 1, {R3_52690}, 2)); f8353(t117853, t117854, G.sanded_1167, c2_52691, K_52689, dX_52729, n3_52728, PX_52698, PY_52699, world_52700); });
(void)({ const Value t117856 = ({ const Value t117855[] = {grit_52727, Value((0.42 * num(q2_52723)))}; call(css11_52694, undefined, t117855, uint32_t(2)); }); set(c2_52691, NM(49), t117856, SITE(79830)); t117856; });
Value some2_52731 = Value(function(w8356, "some2", 1, {world_52700}, 2));
(void)({ Value t117857 = Value(function(w8357, "", 1, {R3_52690}, 2)); f8353(t117857, Value(function(w8358, "", 1, {R3_52690}, 2)), some2_52731, c2_52691, K_52689, dX_52729, n3_52728, PX_52698, PY_52699, world_52700); });
(void)({ Value t117858 = Value(function(w8359, "", 1, {R3_52690}, 2)); f8353(t117858, Value(function(w8360, "", 1, {R3_52690}, 2)), some2_52731, c2_52691, K_52689, dX_52729, n3_52728, PX_52698, PY_52699, world_52700); });
}
(void)({ const Value t117861 = ({ const Value t117859[] = {({ const Value t117860[] = {snow2_52724, get(L2_52696, NM(38), SITE(79831)), Value(0.25)}; call(mixc12_52695, undefined, t117860, uint32_t(3)); }), Value((0.5 * num(q2_52723)))}; call(css11_52694, undefined, t117859, uint32_t(2)); }); set(c2_52691, NM(49), t117861, SITE(79832)); t117861; });
(void)({ const Value t117862 = c2_52691; invoke(t117862, NM(132), SITE(79833), nullptr, uint32_t(0)); });
for (Walk t117863(({ Arr* t117865 = array(2); spread(t117865, (truthy(get(K_52689, NM(387), SITE(79834))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t117865->push(listed({Value(28.4), Value(0.16)})); Value{t117865}; })); t117863.next();) { const Value t117864 = listOf(t117863.now()); Value z_52749 = element(t117864, 0.0); Value up6_52750 = element(t117864, 1.0);
{
double m3_52751 = ({ Value t117866 = get(K_52689, NM(154), SITE(79835)); (num(t117866) / num(add(z_52749, get(K_52689, NM(249), SITE(79836))))); });
{ double X_52752 = (std::floor((num(get(K_52689, NM(88), SITE(79837))) / 2.6)) * 2.6);
for (; ({ double t117868 = X_52752; less(Value(t117868), get(K_52689, NM(89), SITE(79838)), 0); }); (void)(X_52752 = (X_52752 + 2.6))) {
{
Value h4_52753 = ({ const Value t117869[] = {get(world_52700, NM(72), SITE(79839)), Value((2110.0 + double(i32(num(z_52749)) | i32(0.0)))), Value(Jround((X_52752 / 2.6)))}; call(G.hash_29, undefined, t117869, uint32_t(3)); });
(void)({ const Value t117870 = c2_52691; ({ const Value t117871[] = {({ const Value t117872[] = {Value(({ double t117874 = X_52752; (t117874 + (2.6 * num(({ const Value t117873[] = {get(world_52700, NM(72), SITE(79840)), Value((2112.0 + double(i32(num(z_52749)) | i32(0.0)))), Value(Jround((X_52752 / 2.6)))}; call(G.hash_29, undefined, t117873, uint32_t(3)); })))); })), z_52749}; call(PX_52698, undefined, t117872, uint32_t(2)); }), ({ const Value t117875[] = {({ Value t117878 = ({ const Value t117876 = world_52700; ({ const Value t117877[] = {Value(X_52752)}; invoke(t117876, NM(338), SITE(79841), t117877, uint32_t(1)); }); }); add(t117878, Value((num(up6_52750) * num(h4_52753)))); }), z_52749}; call(PY_52699, undefined, t117875, uint32_t(2)); }), Value(({ double t117879 = ((0.7 + (1.6 * num(h4_52753))) * m3_52751); (t117879 + ((num(smear_52702) * m3_52751) * 0.3)); })), Value(Jmax(0.8, ((num(up6_52750) * num(h4_52753)) * m3_52751)))}; invoke(t117870, NM(227), SITE(79842), t117871, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t117880 = c2_52691; invoke(t117880, NM(134), SITE(79843), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_52697, NM(634), SITE(79844)), Value(0.03), 1)) {
{
Value sand3_52754 = ({ const Value t117881 = L2_52696; ({ const Value t117882[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t117881, NM(229), SITE(79845), t117882, uint32_t(1)); }); }); Value z0_52755 = element(get(R3_52690, NM(1354), SITE(79846)), 0.0); double dz__52756 = (num(get(R3_52690, NM(1359), SITE(79847))) - 28.0); double cell3_52757 = 9.0;
(void)({ const Value t117883 = c2_52691; invoke(t117883, NM(132), SITE(79848), nullptr, uint32_t(0)); });
{ double e_52758 = 0.0;
for (; (e_52758 < 7.0); (e_52758 = (e_52758 + 1.0))) {
{
Value z_52759 = add(z0_52755, Value(((dz__52756 * (e_52758 + 0.5)) / 7.0))); double m3_52760 = ({ Value t117885 = get(K_52689, NM(154), SITE(79849)); (num(t117885) / num(add(z_52759, get(K_52689, NM(249), SITE(79850))))); }); double run9_52761 = ({ double t117887 = (num(get(self, NM(1197), SITE(79851))) * 0.22); (t117887 * (0.8 + (0.4 * num(({ const Value t117886[] = {Value(2.0), Value(e_52758)}; call(G.hash_29, undefined, t117886, uint32_t(2)); }))))); });
{ double i_52762 = std::floor((num(add(get(K_52689, NM(88), SITE(79852)), Value(run9_52761))) / cell3_52757));
for (; ({ double t117889 = i_52762; (t117889 <= (num(add(get(K_52689, NM(89), SITE(79853)), Value(run9_52761))) / cell3_52757)); }); (i_52762 = (i_52762 + 1.0))) {
{
double q2_52763 = ({ double t117891 = (num(({ const Value t117890[] = {get(world_52700, NM(72), SITE(79854)), Value((2120.0 + e_52758)), Value(i_52762)}; call(G.hash_29, undefined, t117890, uint32_t(3)); })) - 1.0); (t117891 + (0.85 * num(get(here3_52697, NM(634), SITE(79855))))); });
if ((q2_52763 < 0.0)) {
continue;
}
double X_52764 = ({ double t117893 = ((i_52762 * cell3_52757) - run9_52761); (t117893 + (cell3_52757 * num(({ const Value t117892[] = {get(world_52700, NM(72), SITE(79856)), Value((2131.0 + (7.0 * e_52758))), Value(i_52762)}; call(G.hash_29, undefined, t117892, uint32_t(3)); })))); }); double l_52765 = ((2.0 + (9.0 * q2_52763)) * (1.0 + (num(smear_52702) * 0.3))); Value x_52766 = ({ const Value t117894[] = {Value(X_52764), z_52759}; call(PX_52698, undefined, t117894, uint32_t(2)); }); Value y_52767 = ({ const Value t117895[] = {({ const Value t117896 = world_52700; ({ const Value t117897[] = {Value(X_52764)}; invoke(t117896, NM(338), SITE(79857), t117897, uint32_t(1)); }); }), z_52759}; call(PY_52699, undefined, t117895, uint32_t(2)); }); double t_52768 = Jmax(0.7, (((0.1 + (0.22 * q2_52763)) * m3_52760) * 0.5));
(void)({ const Value t117898 = c2_52691; ({ const Value t117899[] = {Value((num(x_52766) - (l_52765 * m3_52760))), y_52767}; invoke(t117898, NM(139), SITE(79858), t117899, uint32_t(2)); }); });
(void)({ const Value t117900 = c2_52691; ({ const Value t117901[] = {x_52766, Value((num(y_52767) - t_52768)), add(x_52766, Value(((l_52765 * m3_52760) * 0.6))), y_52767}; invoke(t117900, NM(322), SITE(79859), t117901, uint32_t(4)); }); });
(void)({ const Value t117902 = c2_52691; ({ const Value t117903[] = {x_52766, add(y_52767, Value((t_52768 * 0.8))), Value((num(x_52766) - (l_52765 * m3_52760))), y_52767}; invoke(t117902, NM(322), SITE(79860), t117903, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t117905 = ({ const Value t117904[] = {sand3_52754, Value((0.34 + (0.3 * num(get(here3_52697, NM(634), SITE(79861))))))}; call(css11_52694, undefined, t117904, uint32_t(2)); }); set(c2_52691, NM(49), t117905, SITE(79862)); t117905; });
(void)({ const Value t117906 = c2_52691; invoke(t117906, NM(134), SITE(79863), nullptr, uint32_t(0)); });
{ double i_52769 = 0.0;
for (; (i_52769 < 5.0); (i_52769 = (i_52769 + 1.0))) {
{
double G14_52770 = (50.0 + (35.0 * num(({ const Value t117908[] = {Value(43.0), Value(i_52769)}; call(G.hash_29, undefined, t117908, uint32_t(2)); })))); const Value t117912 = listOf(({ const Value t117909[] = {({ const Value t117910[] = {Value(42.0), Value(i_52769)}; call(G.hash_29, undefined, t117910, uint32_t(2)); }), Value(G14_52770), ({ Value t117911 = get(self, NM(81), SITE(79864)); add(t117911, get(self, NM(1197), SITE(79865))); })}; call(G.pass_1293, undefined, t117909, uint32_t(3)); })); Value d_52771 = element(t117912, 0.0); Value j_52772 = element(t117912, 1.0); double X_52773 = (num(d_52771) - (G14_52770 * 0.35)); Value z_52774 = add(z0_52755, Value((dz__52756 * num(({ const Value t117913[] = {Value(41.0), Value(i_52769), j_52772}; call(G.hash_29, undefined, t117913, uint32_t(3)); }))))); double m3_52775 = ({ Value t117914 = get(K_52689, NM(154), SITE(79866)); (num(t117914) / num(add(z_52774, get(K_52689, NM(249), SITE(79867))))); }); Value q2_52776 = ({ const Value t117915[] = {Value(44.0), Value(i_52769), j_52772}; call(G.hash_29, undefined, t117915, uint32_t(3)); });
(void)({ Value t117920 = ({ const Value t117916[] = {add(get(self, NM(81), SITE(79868)), Value(X_52773)), z_52774}; call(PX_52698, undefined, t117916, uint32_t(2)); }); Value t117921 = ({ const Value t117917[] = {({ Value t117918 = add(get(here3_52697, NM(338), SITE(79869)), Value(0.15)); add(t117918, Value((0.2 * num(q2_52776)))); }), z_52774}; call(PY_52699, undefined, t117917, uint32_t(2)); }); double t117922 = ((5.0 + (10.0 * num(q2_52776))) * m3_52775); double t117923 = ((0.3 + (0.4 * num(({ const Value t117919[] = {Value(45.0), Value(i_52769), j_52772}; call(G.hash_29, undefined, t117919, uint32_t(3)); })))) * m3_52775); f1825(c2_52691, t117920, t117921, Value(t117922), Value(t117923), sand3_52754, Value((0.42 * num(get(here3_52697, NM(634), SITE(79870)))))); });
}
} }
}
}
(void)({ const Value t117924 = self; ({ const Value t117925[] = {K_52689, R3_52690}; invoke(t117924, NM(2731), SITE(79871), t117925, uint32_t(2)); }); });
(void)({ const Value t117926 = self; ({ const Value t117927[] = {K_52689, R3_52690}; invoke(t117926, NM(212), SITE(79872), t117927, uint32_t(2)); }); });
return undefined;
}
// lay2 47815
Value f8353(Value z0_52732, Value z1_52733, Value k_52734, Value c2_52691, Value K_52689, Value dX_52729, Value n3_52728, Value PX_52698, Value PY_52699, Value world_52700) { Globals& G = *now_; 
bool on13_52735 = false;
(void)({ const Value t117944 = c2_52691; invoke(t117944, NM(132), SITE(79883), nullptr, uint32_t(0)); });
{ double X_52736 = (std::floor((num(get(K_52689, NM(88), SITE(79884))) / 10.0)) * 10.0);
for (; ({ double t117946 = X_52736; less(Value(t117946), get(K_52689, NM(89), SITE(79885)), 0); }); (void)(X_52736 = (X_52736 + 10.0))) {
{
Value q3_52737 = ({ const Value t117947[] = {Value((X_52736 + 5.0))}; call(k_52734, undefined, t117947, uint32_t(1)); });
if (less(q3_52737, Value(0.3), 0)) {
continue;
}
(void)(on13_52735 = true);
Value i0_52738 = ({ const Value t117948[] = {Value(Jround((({ double t117949 = X_52736; (t117949 - num(get(K_52689, NM(88), SITE(79886)))); }) / num(dX_52729)))), Value(0.0), n3_52728}; call(G.clamp_25, undefined, t117948, uint32_t(3)); }); Value i1_52739 = ({ const Value t117950[] = {Value(Jround((({ double t117951 = (X_52736 + 10.0); (t117951 - num(get(K_52689, NM(88), SITE(79887)))); }) / num(dX_52729)))), Value(0.0), n3_52728}; call(G.clamp_25, undefined, t117950, uint32_t(3)); }); Value a2_52740 = ({ Value t117952 = get(K_52689, NM(88), SITE(79888)); add(t117952, Value((num(i0_52738) * num(dX_52729)))); }); Value b_52741 = ({ Value t117953 = get(K_52689, NM(88), SITE(79889)); add(t117953, Value((num(i1_52739) * num(dX_52729)))); });
(void)({ const Value t117954 = c2_52691; ({ const Value t117955[] = {({ const Value t117956[] = {a2_52740, ({ const Value t117957[] = {i0_52738}; call(z0_52732, undefined, t117957, uint32_t(1)); })}; call(PX_52698, undefined, t117956, uint32_t(2)); }), ({ const Value t117958[] = {({ const Value t117959 = world_52700; ({ const Value t117960[] = {a2_52740}; invoke(t117959, NM(338), SITE(79890), t117960, uint32_t(1)); }); }), ({ const Value t117961[] = {i0_52738}; call(z0_52732, undefined, t117961, uint32_t(1)); })}; call(PY_52699, undefined, t117958, uint32_t(2)); })}; invoke(t117954, NM(139), SITE(79891), t117955, uint32_t(2)); }); });
(void)({ const Value t117962 = c2_52691; ({ const Value t117963[] = {({ const Value t117964[] = {b_52741, ({ const Value t117965[] = {i1_52739}; call(z0_52732, undefined, t117965, uint32_t(1)); })}; call(PX_52698, undefined, t117964, uint32_t(2)); }), ({ const Value t117966[] = {({ const Value t117967 = world_52700; ({ const Value t117968[] = {b_52741}; invoke(t117967, NM(338), SITE(79892), t117968, uint32_t(1)); }); }), ({ const Value t117969[] = {i1_52739}; call(z0_52732, undefined, t117969, uint32_t(1)); })}; call(PY_52699, undefined, t117966, uint32_t(2)); })}; invoke(t117962, NM(138), SITE(79893), t117963, uint32_t(2)); }); });
(void)({ const Value t117970 = c2_52691; ({ const Value t117971[] = {({ const Value t117972[] = {b_52741, ({ const Value t117973[] = {i1_52739}; call(z1_52733, undefined, t117973, uint32_t(1)); })}; call(PX_52698, undefined, t117972, uint32_t(2)); }), ({ const Value t117974[] = {({ const Value t117975 = world_52700; ({ const Value t117976[] = {b_52741}; invoke(t117975, NM(338), SITE(79894), t117976, uint32_t(1)); }); }), ({ const Value t117977[] = {i1_52739}; call(z1_52733, undefined, t117977, uint32_t(1)); })}; call(PY_52699, undefined, t117974, uint32_t(2)); })}; invoke(t117970, NM(138), SITE(79895), t117971, uint32_t(2)); }); });
(void)({ const Value t117978 = c2_52691; ({ const Value t117979[] = {({ const Value t117980[] = {a2_52740, ({ const Value t117981[] = {i0_52738}; call(z1_52733, undefined, t117981, uint32_t(1)); })}; call(PX_52698, undefined, t117980, uint32_t(2)); }), ({ const Value t117982[] = {({ const Value t117983 = world_52700; ({ const Value t117984[] = {a2_52740}; invoke(t117983, NM(338), SITE(79896), t117984, uint32_t(1)); }); }), ({ const Value t117985[] = {i0_52738}; call(z1_52733, undefined, t117985, uint32_t(1)); })}; call(PY_52699, undefined, t117982, uint32_t(2)); })}; invoke(t117978, NM(138), SITE(79897), t117979, uint32_t(2)); }); });
}
} }
if (on13_52735) {
(void)({ const Value t117986 = c2_52691; invoke(t117986, NM(134), SITE(79898), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 49536
Value w8463(const Call& c) { (void)c;   const double X_53720 = num(c.fn->held_()[0]); const double half5_53724 = num(c.fn->held_()[1]);  Value b2_53726 = c[0]; 
return Value((less(get(b2_53726, NM(173), SITE(81230)), Value(1300.0), 0) && ({ double t119730 = std::fabs((num(get(b2_53726, NM(81), SITE(81231))) - X_53720)); less(Value(t119730), add(get(b2_53726, NM(314), SITE(81232)), Value(half5_53724)), 0); })));
}
// pine 49628
Value w8472(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53796 = c[0]; 
double b_53797 = (0.06 * (num(({ const Value t119826[] = {s2_53796, Value(1.0)}; call(G.hash_29, undefined, t119826, uint32_t(2)); })) - 0.3)); Value l_53798 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_53797)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_53797)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t119827 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_53797)), Value(0.66)}), listed({Value((0.018 + b_53797)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_53798, NM(185), t119827, SITE(81264)); t119827; });
return l_53798;
}
// function 49754
Value w8495(const Call& c) { (void)c;   Box* l_53903 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_53905 = c[0]; Value z_53906 = c[1]; 
return ({ const Value t120028 = get(get(l_53903->v, NM(555), SITE(81357)), NM(1296), SITE(81358)); ({ const Value t120029[] = {g_53905, z_53906}; invoke(t120028, NM(1387), SITE(81359), t120029, uint32_t(2)); }); });
}
// romanchurch 53976
Value w8522(const Call& c) { Globals& G = *now_; (void)c;     Value K_54100 = c[0]; Value i_54101 = c[1]; Value T4_54102 = c[2]; 
Value P14_54103 = ({ const Value t120431[] = {K_54100, T4_54102, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t120432 = T4_54102; ({ const Value t120433[] = {Value(1.0)}; invoke(t120432, NM(97), SITE(81565), t120433, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t120431, uint32_t(3)); }); Value q2_54104 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t120434 = P14_54103; ({ const Value t120435[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_54104, G.TERRA_1444, Value(0.0)}; invoke(t120434, NM(123), SITE(81566), t120435, uint32_t(8)); }); });
(void)({ const Value t120436 = P14_54103; ({ const Value t120437[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_54101, NM(72), SITE(81567)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t120436, NM(214), SITE(81568), t120437, uint32_t(10)); }); });
(void)({ const Value t120438 = P14_54103; ({ const Value t120439[] = {listed({({ const Value t120440 = global(NM(126), SITE(81569)); ({ const Value t120441[] = {made(SHAPE(9), {Value(21.0)}), Value(function(w8523, "", 2, {}, 2))}; invoke(t120440, NM(127), SITE(81570), t120441, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t120438, NM(205), SITE(81571), t120439, uint32_t(3)); }); });
(void)({ const Value t120442 = P14_54103; ({ const Value t120443[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_54104}; invoke(t120442, NM(203), SITE(81572), t120443, uint32_t(2)); }); });
(void)({ const Value t120444[] = {P14_54103, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t120445 = T4_54102; ({ const Value t120446[] = {Value(2.0)}; invoke(t120445, NM(97), SITE(81573), t120446, uint32_t(1)); }); }))))), Value(5.4), get(i_54101, NM(72), SITE(81574)), Value((less(({ const Value t120447 = T4_54102; ({ const Value t120448[] = {Value(3.0)}; invoke(t120447, NM(97), SITE(81575), t120448, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_54104}; call(G.bell3_1455, undefined, t120444, uint32_t(8)); });
(void)({ const Value t120449 = P14_54103; ({ const Value t120450[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t120449, NM(203), SITE(81576), t120450, uint32_t(2)); }); });
(void)({ const Value t120451 = P14_54103; ({ const Value t120452[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t120451, NM(212), SITE(81577), t120452, uint32_t(3)); }); });
for (Walk t120453(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t120453.next();) { Value a2_54107 = t120453.now();
if (less(get(get(K_54100, NM(91), SITE(81578)), NM(338), SITE(81579)), Value(900.0), 0)) {
(void)({ const Value t120454[] = {P14_54103, a2_54107, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t120455[] = {get(i_54101, NM(72), SITE(81580)), a2_54107}; call(G.hash_29, undefined, t120455, uint32_t(2)); }))))), Value(double(i32(num(a2_54107)) & i32(3.0)))}; call(G.cypress_1451, undefined, t120454, uint32_t(5)); });
} else {
(void)({ const Value t120456 = P14_54103; ({ const Value t120457[] = {a2_54107, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t120458[] = {get(i_54101, NM(72), SITE(81581)), a2_54107}; call(G.hash_29, undefined, t120458, uint32_t(2)); }))))), TX(90), Value(double(i32(num(a2_54107)) & i32(3.0)))}; invoke(t120456, NM(221), SITE(81582), t120457, uint32_t(5)); }); });
}
}
return undefined;
}
// squares2 54996
Value w8620(const Call& c) { Globals& G = *now_; (void)c;     Value K_54721 = c[0]; 
for (Walk t122259(get(K_54721, NM(173), SITE(82717))); t122259.next();) { Value i_54722 = t122259.now();
if ((equal(get(i_54722, NM(9), SITE(82718)), TX(159)) && equal(get(i_54722, NM(140), SITE(82719)), TX(6462)))) {
{
Value x_54723 = ({ const Value t122260 = K_54721; ({ const Value t122261[] = {get(i_54722, NM(81), SITE(82720)), Value(66.0)}; invoke(t122260, NM(260), SITE(82721), t122261, uint32_t(2)); }); });
if ((less(x_54723, Value((num(get(get(K_54721, NM(204), SITE(82722)), NM(0), SITE(82723))) - 260.0)), 1) && less(x_54723, add(get(K_54721, NM(264), SITE(82724)), Value(260.0)), 0))) {
(void)({ const Value t122262[] = {K_54721, i_54722}; call(G.foot3_1483, undefined, t122262, uint32_t(2)); });
}
}
}
}
return undefined;
}
// day3 56136
Value w8754(const Call& c) { (void)c;     Value e_55300 = c[0]; 
return Value(less(get(e_55300, NM(179), SITE(83436)), Value(0.6), 0));
}
// trailerRibs 56780
Value w8827(const Call& c) { (void)c;     Value a2_55575 = c[0]; Value b_55576 = c[1]; Value n3_55577 = c[2]; Value y02_55578 = c[3]; Value y12_55579 = c[4]; 
return ({ const Value t123880 = ({ const Value t123878 = global(NM(126), SITE(83683)); ({ const Value t123879[] = {made(SHAPE(9), {n3_55577}), Value(function(w8828, "", 2, {a2_55575, b_55576, n3_55577, y02_55578, y12_55579}, 2))}; invoke(t123878, NM(127), SITE(83684), t123879, uint32_t(2)); }); }); ({ const Value t123881[] = {TX(26)}; invoke(t123880, NM(42), SITE(83685), t123881, uint32_t(1)); }); });
}
// r 58292
Value f8939(double n3_56271, Value i_56261) { Globals& G = *now_; 
return ({ const Value t126150[] = {get(i_56261, NM(72), SITE(85180)), Value(n3_56271)}; call(G.hash_29, undefined, t126150, uint32_t(2)); });
}
// rockOf 61716
Value w9238(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57750 = c[0]; Value a2_57751 = c[1]; Value b_57752 = c[2]; Value w_57753 = c[3]; Value h4_57754 = c[4]; Value s2_57755 = c[5]; Value t129570 = c[6]; if (t129570.undef()) t129570 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_57756 = t129570; 
Value l_57757 = Value(array());
{ double e_57758 = 0.0;
for (; (e_57758 < 26.0); (e_57758 = (e_57758 + 1.0))) {
{
double t_57759 = ({ double t129572 = (e_57758 / 26.0); (t129572 * G.TAU6_260); }); double u_57760 = std::cos(t_57759); double v_57761 = std::sin(t_57759); double k_57762 = (({ double t129574 = ({ double t129573 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_57759)), s2_57755))))); (t129573 + (0.04 * std::sin(((3.0 * t_57759) + (num(s2_57755) * 1.7))))); }); (t129574 + (0.02 * std::sin(((5.0 * t_57759) + (num(s2_57755) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_57760), 1.4) + Jpow(std::fabs(v_57761), 1.4)), 0.55));
(void)({ const Value t129575 = l_57757; ({ const Value t129576[] = {listed({add(a2_57751, Value((((u_57760 * num(w_57753)) / 2.0) * k_57762))), Value(({ Value t129578 = add(b_57752, Value((num(h4_57754) * 0.08))); Jmax(num(t129578), num(({ Value t129577 = add(b_57752, Value((num(h4_57754) / 2.0))); add(t129577, Value((((v_57761 * num(h4_57754)) / 2.0) * k_57762))); }))); }))})}; invoke(t129575, NM(5), SITE(87214), t129576, uint32_t(1)); }); });
}
} }
(void)({ const Value t129579 = P14_57750; ({ const Value t129580[] = {l_57757, q2_57756}; invoke(t129579, NM(203), SITE(87215), t129580, uint32_t(2)); }); });
(void)({ const Value t129581 = get(P14_57750, NM(99), SITE(87216)); invoke(t129581, NM(54), SITE(87217), nullptr, uint32_t(0)); });
(void)({ const Value t129582 = P14_57750; ({ const Value t129583[] = {l_57757}; invoke(t129582, NM(202), SITE(87218), t129583, uint32_t(1)); }); });
(void)({ const Value t129584 = get(P14_57750, NM(99), SITE(87219)); invoke(t129584, NM(254), SITE(87220), nullptr, uint32_t(0)); });
(void)({ const Value t129585 = P14_57750; ({ const Value t129586[] = {listed({listed({add(a2_57751, Value((num(w_57753) * 0.06))), add(b_57752, Value((num(h4_57754) * 1.02)))}), listed({add(a2_57751, Value((num(w_57753) * 0.6))), add(b_57752, Value((num(h4_57754) * 1.02)))}), listed({add(a2_57751, Value((num(w_57753) * 0.6))), b_57752}), listed({add(a2_57751, Value((num(w_57753) * 0.1))), b_57752}), listed({add(a2_57751, Value((num(w_57753) * 0.26))), add(b_57752, Value((num(h4_57754) * 0.45)))})}), Value(0.16)}; invoke(t129585, NM(210), SITE(87221), t129586, uint32_t(2)); }); });
(void)({ const Value t129587 = get(P14_57750, NM(99), SITE(87222)); invoke(t129587, NM(61), SITE(87223), nullptr, uint32_t(0)); });
return undefined;
}
// roping 62705
Value w9349(const Call& c) { Globals& G = *now_; (void)c;     Value K_58360 = c[0]; Value q2_58361 = c[1]; Value T4_58362 = c[2]; 
Value g_58363 = ({ const Value t131060[] = {K_58360, Value(60.0), Value(5.4), Value((num(({ const Value t131061 = T4_58362; ({ const Value t131062[] = {Value(1.0)}; invoke(t131061, NM(97), SITE(88131), t131062, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131060, uint32_t(4)); }); Value d_58364 = ({ const Value t131063 = get(g_58363, NM(85), SITE(88132)); truthy(t131063) ? t131063 : Value(1.0); });
(void)({ const Value t131064 = K_58360; ({ const Value t131065[] = {TX(1681), ({ Value t131067 = ({ Value t131066 = get(q2_58361, NM(81), SITE(88133)); add(t131066, get(g_58363, NM(0), SITE(88134))); }); add(t131067, Value((num(d_58364) * 6.0))); }), get(q2_58361, NM(74), SITE(88135)), made(SHAPE(409), {d_58364, Value((num(get(K_58360, NM(94), SITE(88136))) * 9.0)), TX(7008), TX(6668)})}; invoke(t131064, NM(914), SITE(88137), t131065, uint32_t(4)); }); });
{ double e_58368 = 0.0;
for (; (e_58368 < 2.0); (e_58368 = (e_58368 + 1.0))) {
(void)({ double t131070 = ({ Value t131069 = get(g_58363, NM(0), SITE(88138)); (num(t131069) - ((num(d_58364) * e_58368) * 4.0)); }); f2407(K_58360, q2_58361, t131070, d_58364, 5.4, T4_58362, e_58368); });
} }
Value P14_58365 = f89(K_58360, T4_58362, made(SHAPE(171), {Value(1.0)})); Value a2_58366 = ({ Value t131071 = get(g_58363, NM(0), SITE(88139)); add(t131071, Value((0.42 * num(d_58364)))); }); double w_58367 = (num(get(K_58360, NM(94), SITE(88140))) * 7.0);
(void)({ const Value t131072 = P14_58365; ({ const Value t131073[] = {listed({listed({listed({({ Value t131074 = get(g_58363, NM(0), SITE(88141)); add(t131074, Value((0.02 * num(d_58364)))); }), Value(2.1)}), listed({({ Value t131075 = get(g_58363, NM(0), SITE(88142)); add(t131075, Value((0.3 * num(d_58364)))); }), Value(2.24)}), listed({a2_58366, Value(2.62)})})}), get(P14_58365, NM(196), SITE(88143)), Value(Jmax(2.0, (0.15 * num(get(T4_58362, NM(191), SITE(88144))))))}; invoke(t131072, NM(205), SITE(88145), t131073, uint32_t(3)); }); });
(void)({ const Value t131076 = P14_58365; ({ const Value t131077[] = {listed({listed({listed({({ Value t131078 = get(g_58363, NM(0), SITE(88146)); add(t131078, Value((0.02 * num(d_58364)))); }), Value(2.1)}), listed({({ Value t131079 = get(g_58363, NM(0), SITE(88147)); add(t131079, Value((0.3 * num(d_58364)))); }), Value(2.24)}), listed({a2_58366, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_58362, NM(191), SITE(88148))))))}; invoke(t131076, NM(205), SITE(88149), t131077, uint32_t(3)); }); });
(void)({ const Value t131080 = P14_58365; ({ const Value t131081[] = {listed({listed({listed({a2_58366, Value(2.62)}), listed({add(a2_58366, Value((0.4 * num(d_58364)))), Value(3.0)})}), ({ const Value t131082 = global(NM(126), SITE(88150)); ({ const Value t131083[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w9350, "", 2, {a2_58366, d_58364, Value(w_58367)}, 2))}; invoke(t131082, NM(127), SITE(88151), t131083, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t131080, NM(205), SITE(88152), t131081, uint32_t(3)); }); });
return undefined;
}
// raft 63488
Value f9424(double a2_58876, Value q2_58877, Value P14_58874) { 
(void)({ const Value t132520 = P14_58874; ({ const Value t132521[] = {listed({listed({Value((a2_58876 - 3.0)), Value(0.1)}), listed({Value((a2_58876 - 3.2)), Value(0.7)}), listed({Value((a2_58876 - 2.6)), Value(1.0)}), listed({Value((a2_58876 + 2.6)), Value(1.0)}), listed({Value((a2_58876 + 3.3)), Value(0.8)}), listed({Value((a2_58876 + 3.0)), Value(0.1)})}), q2_58877}; invoke(t132520, NM(203), SITE(89032), t132521, uint32_t(2)); }); });
(void)({ const Value t132522 = P14_58874; ({ const Value t132523[] = {listed({listed({listed({Value((a2_58876 - 2.8)), Value(0.55)}), listed({Value((a2_58876 + 2.9)), Value(0.55)})})}), ({ const Value t132524 = q2_58877; ({ const Value t132525[] = {Value(function(w9425, "", 1, {}, 2))}; invoke(t132524, NM(41), SITE(89033), t132525, uint32_t(1)); }); }), Value(1.0)}; invoke(t132522, NM(205), SITE(89034), t132523, uint32_t(3)); }); });
(void)({ const Value t132526 = P14_58874; ({ const Value t132527[] = {Value((a2_58876 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t132526, NM(204), SITE(89035), t132527, uint32_t(5)); }); });
(void)({ const Value t132528 = P14_58874; ({ const Value t132529[] = {Value((a2_58876 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t132528, NM(204), SITE(89036), t132529, uint32_t(5)); }); });
(void)({ const Value t132530 = P14_58874; ({ const Value t132531[] = {listed({listed({listed({Value((a2_58876 - 1.8)), Value(1.1)}), listed({Value((a2_58876 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_58876 + 1.4)), Value(1.1)}), listed({Value((a2_58876 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t132530, NM(205), SITE(89037), t132531, uint32_t(3)); }); });
return undefined;
}
// camel 64404
Value w9490(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132906[] = {Value(6.0), G.camel_1803}; call(G.set5_1792, undefined, t132906, uint32_t(2)); });
}
// giraffes 64760
Value w9547(const Call& c) { Globals& G = *now_; (void)c;     Value K_59365 = c[0]; Value q2_59366 = c[1]; Value T4_59367 = c[2]; 
Value n3_59368 = ({ const Value t133152[] = {T4_59367, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1837, undefined, t133152, uint32_t(4)); });
if (less(({ const Value t133153 = T4_59367; ({ const Value t133154[] = {Value(3.0)}; invoke(t133153, NM(97), SITE(89289), t133154, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2461(K_59365, q2_59366, T4_59367, TX(1328), n3_59368, 6.5, 1.3, 120.0, made(SHAPE(1563), {Value(function(w9548, "each", 1, {}, 2))}));
} else {
(void)({ double t133155 = (7.0 * num(n3_59368)); f2459(K_59365, q2_59366, T4_59367, TX(1328), n3_59368, t133155, made(SHAPE(1568), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// function 65245
Value w9630(const Call& c) { (void)c;   const Value T4_59769 = c.fn->held_()[0];  Value o_59772 = c[0]; 
return ({ const Value t134292 = T4_59769; ({ const Value t134293[] = {o_59772}; invoke(t134292, NM(134), SITE(89996), t134293, uint32_t(1)); }); });
}
// function 65417
Value w9649(const Call& c) { (void)c;   const double w_59866 = num(c.fn->held_()[0]); const double h4_59865 = num(c.fn->held_()[1]);  Value a2_59881 = c[0]; 
return listed({listed({Value((num(a2_59881) * w_59866)), Value(0.3)}), listed({Value(((num(a2_59881) * w_59866) * 1.05)), Value((h4_59865 * 0.25))}), listed({Value(((num(a2_59881) * w_59866) * 0.9)), Value((h4_59865 * 0.54))})});
}
// taxirank 65904
Value w9699(const Call& c) { Globals& G = *now_; (void)c;     Value K_60168 = c[0]; Value i_60169 = c[1]; Value T4_60170 = c[2]; 
if (!truthy(({ const Value t135554[] = {K_60168, i_60169, Value((-30.0)), Value(30.0)}; call(G.wide2_1857, undefined, t135554, uint32_t(4)); }))) {
return undefined;
}
Value P14_60171 = ({ const Value t135555[] = {K_60168, i_60169, T4_60170}; call(G.at5_1856, undefined, t135555, uint32_t(3)); }); Value n3_60172 = ({ const Value t135556[] = {K_60168, get(i_60169, NM(72), SITE(90914))}; call(G.lamp3_1820, undefined, t135556, uint32_t(2)); });
{ double e_60173 = 0.0;
for (; (e_60173 < 7.0); (e_60173 = (e_60173 + 1.0))) {
(void)({ const Value t135558 = K_60168; ({ const Value t135559[] = {made(SHAPE(1600), {TX(1032), Value(({ double t135561 = ({ double t135560 = (num(get(i_60169, NM(81), SITE(90915))) - 21.0); (t135560 + (e_60173 * 6.4)); }); (t135561 + double(i32(e_60173) & i32(1.0))); })), Value(((Jmod(e_60173, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t135564 = listed({TX(6969), TX(6969), TX(7230), TX(7231)}); element(t135564, double(i32((num(({ const Value t135562 = T4_60170; ({ const Value t135563[] = {Value(e_60173)}; invoke(t135562, NM(97), SITE(90916), t135563, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t135565 = T4_60170; ({ const Value t135566[] = {Value((e_60173 + 10.0))}; invoke(t135565, NM(97), SITE(90917), t135566, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7205) : null)}), ({ Value t135567 = add(get(i_60169, NM(74), SITE(90918)), Value(1.0)); add(t135567, Value((Jmod(e_60173, 2.0) * 3.0))); }), get(get(K_60168, NM(90), SITE(90919)), NM(338), SITE(90920))}; invoke(t135558, NM(1442), SITE(90921), t135559, uint32_t(3)); }); });
} }
(void)({ const Value t135568 = P14_60171; ({ const Value t135569[] = {({ const Value t135570 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t135571[] = {Value(function(w9700, "", 1, {}, 2))}; invoke(t135570, NM(41), SITE(90922), t135571, uint32_t(1)); }); }), ({ const Value t135572 = T4_60170; ({ const Value t135573[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t135572, NM(197), SITE(90923), t135573, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_60171, NM(191), SITE(90924))))))}; invoke(t135568, NM(205), SITE(90925), t135569, uint32_t(3)); }); });
(void)({ const Value t135574 = P14_60171; ({ const Value t135575[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t135576 = T4_60170; ({ const Value t135577[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t135576, NM(197), SITE(90926), t135577, uint32_t(1)); }); })}; invoke(t135574, NM(203), SITE(90927), t135575, uint32_t(2)); }); });
if (less(n3_60172, Value(0.01), 1)) {
for (Walk t135578(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t135578.next();) { Value a2_60175 = t135578.now();
(void)({ const Value t135579[] = {K_60168, ({ const Value t135580 = P14_60171; ({ const Value t135581[] = {a2_60175}; invoke(t135580, NM(76), SITE(90928), t135581, uint32_t(1)); }); }), ({ const Value t135582 = P14_60171; ({ const Value t135583[] = {Value(4.1)}; invoke(t135582, NM(198), SITE(90929), t135583, uint32_t(1)); }); }), Value((4.0 * num(get(P14_60171, NM(191), SITE(90930))))), G.WARM9_1825, Value((0.4 * num(n3_60172)))}; call(G.glow_1570, undefined, t135579, uint32_t(6)); });
}
}
(void)({ const Value t135584 = P14_60171; ({ const Value t135585[] = {TX(7232), Value(0.0), Value(4.5), Value(0.66), ({ const Value t135586 = K_60168; ({ const Value t135587[] = {G.WHITE10_1824, Value(0.9)}; invoke(t135586, NM(188), SITE(90931), t135587, uint32_t(2)); }); })}; invoke(t135584, NM(60), SITE(90932), t135585, uint32_t(5)); }); });
{ double j_60176 = 0.0;
for (; (j_60176 < 9.0); (j_60176 = (j_60176 + 1.0))) {
(void)({ const Value t135589 = K_60168; ({ const Value t135590[] = {Value(({ double t135594 = ({ double t135591 = (num(get(i_60169, NM(81), SITE(90933))) - 22.0); (t135591 + (j_60176 * 5.2)); }); (t135594 + (num(({ const Value t135592 = T4_60170; ({ const Value t135593[] = {Value((30.0 + j_60176))}; invoke(t135592, NM(97), SITE(90934), t135593, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_60169, NM(74), SITE(90935))) - 1.0)), ({ Obj* t135595 = object(4); copyInto(t135595, ({ const Value t135596 = K_60168; ({ const Value t135597[] = {Value(Jmod(num(({ Value t135598 = get(i_60169, NM(72), SITE(90936)); add(t135598, Value(j_60176)); })), 97.0))}; invoke(t135596, NM(323), SITE(90937), t135597, uint32_t(1)); }); })); t135595->put(NM(84), ({ Value t135599 = listed({TX(48), TX(940), TX(46), TX(48), TX(847)}); element(t135599, Jmod(j_60176, 5.0)); })); t135595->put(NM(10), ((Jmod(j_60176, 4.0) == 3.0) ? TX(60) : ({ 0.0; undefined; }))); t135595->put(NM(85), Value((truthy(double(i32(j_60176) & i32(1.0))) ? (-1.0) : 1.0))); Value{t135595}; })}; invoke(t135589, NM(96), SITE(90938), t135590, uint32_t(3)); }); });
} }
return undefined;
}
// onPavement 66580
Value w9747(const Call& c) { (void)c;     Value K_60409 = c[0]; 
Value Q_60410 = ({ const Value t136264 = global(NM(2), SITE(91364)); ({ const Value t136265[] = {K_60409}; invoke(t136264, NM(1454), SITE(91365), t136265, uint32_t(1)); }); });
(void)({ const Value t136266 = Value(function(w9749, "", 3, {K_60409}, 2)); set(Q_60410, NM(96), t136266, SITE(91366)); t136266; });
(void)({ const Value t136267 = Value(function(w9752, "", 4, {K_60409}, 2)); set(Q_60410, NM(914), t136267, SITE(91367)); t136267; });
if (truthy(get(K_60409, NM(606), SITE(91368)))) {
(void)({ const Value t136268 = Value(function(w9755, "", 7, {K_60409}, 2)); set(Q_60410, NM(606), t136268, SITE(91369)); t136268; });
}
return Q_60410;
}
// toddy 69898
Value w10010(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t140714[] = {Value(5.0), ({ const Value t140715[] = {G.toddy_1991}; call(G.mid3_1941, undefined, t140715, uint32_t(1)); })}; call(G.set6_1924, undefined, t140714, uint32_t(2)); });
}
// cyclos 71221
Value w10089(const Call& c) { Globals& G = *now_; (void)c;     Value K_62613 = c[0]; Value q2_62614 = c[1]; Value T4_62615 = c[2]; 
Value f3_62616 = get(T4_62615, NM(134), SITE(95248)); bool ride4_62617 = less(({ const Value t142518 = T4_62615; ({ const Value t142519[] = {Value(1.0)}; invoke(t142518, NM(97), SITE(95249), t142519, uint32_t(1)); }); }), Value(0.5), 0); double n3_62618 = (ride4_62617 ? 2.0 : 3.0);
{ double j_62619 = 0.0;
for (; (j_62619 < n3_62618); (j_62619 = (j_62619 + 1.0))) {
{
double dir_62620 = (less(({ const Value t142521 = T4_62615; ({ const Value t142522[] = {Value(2.0)}; invoke(t142521, NM(97), SITE(95250), t142522, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62621 = (ride4_62617 ? (Jmod((Jmod(({ double t142526 = ({ double t142523 = (num(get(K_62613, NM(94), SITE(95251))) * 1.9); (t142523 + (j_62619 * 5.0)); }); (t142526 + (num(({ const Value t142524 = T4_62615; ({ const Value t142525[] = {Value(3.0)}; invoke(t142524, NM(97), SITE(95252), t142525, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_62619 * 2.7) - 3.0)); Value X_62622 = add(get(q2_62614, NM(81), SITE(95253)), Value((dir_62620 * u_62621))); const Value t142528 = listOf(({ const Value t142527[] = {K_62613, X_62622, get(q2_62614, NM(74), SITE(95254))}; call(G.foot4_1958, undefined, t142527, uint32_t(3)); })); Value x_62623 = element(t142528, 0.0); Value y_62624 = element(t142528, 1.0); Value m3_62625 = element(t142528, 2.0); Value P14_62626 = ({ const Value t142529[] = {K_62613, x_62623, y_62624, m3_62625, get(T4_62615, NM(196), SITE(95255)), Value(dir_62620)}; call(G.pen4_1916, undefined, t142529, uint32_t(6)); }); Value a2_62627 = get(get(K_62613, NM(99), SITE(95256)), NM(151), SITE(95257));
if (ride4_62617) {
(void)({ Value t142532 = get(K_62613, NM(99), SITE(95258)); ({ const double t142531 = (num(a2_62627) * num(({ const Value t142530[] = {Value(std::fabs(u_62621)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t142530, uint32_t(3)); }))); set(t142532, NM(151), Value(t142531), SITE(95259)); t142531; }); });
}
(void)({ const double t142533 = 0.9; set(get(K_62613, NM(99), SITE(95260)), NM(135), Value(t142533), SITE(95261)); t142533; });
for (Walk t142534(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t142534.next();) { const Value t142535 = listOf(t142534.now()); Value b_62629 = element(t142535, 0.0); Value R3_62630 = element(t142535, 1.0);
{
(void)({ const Value t142536 = P14_62626; ({ const Value t142537[] = {b_62629, R3_62630, R3_62630, null, Value(true)}; invoke(t142536, NM(207), SITE(95262), t142537, uint32_t(5)); }); });
if (less(m3_62625, Value(7.0), 1)) {
{ double e_62631 = 0.0;
for (; (e_62631 < 3.0); (e_62631 = (e_62631 + 1.0))) {
{
double g_62632 = ({ double t142540 = (({ double t142539 = e_62631; (t142539 * G.TAU37_1981); }) / 6.0); (t142540 + (ride4_62617 ? (u_62621 / num(R3_62630)) : 0.0)); });
(void)({ const Value t142541 = P14_62626; ({ const Value t142542[] = {listed({listed({listed({Value((num(b_62629) - (std::cos(g_62632) * num(R3_62630)))), Value((num(R3_62630) - (std::sin(g_62632) * num(R3_62630))))}), listed({add(b_62629, Value((std::cos(g_62632) * num(R3_62630)))), add(R3_62630, Value((std::sin(g_62632) * num(R3_62630))))})})}), ({ const Value t142543 = K_62613; ({ const Value t142544[] = {get(K_62613, NM(195), SITE(95263)), Value(0.4)}; invoke(t142543, NM(188), SITE(95264), t142544, uint32_t(2)); }); }), Value(0.5)}; invoke(t142541, NM(205), SITE(95265), t142542, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t142545 = P14_62626; ({ const Value t142546[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t142547[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_62616, undefined, t142547, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_62625))))}; invoke(t142545, NM(205), SITE(95266), t142546, uint32_t(3)); }); });
(void)({ const Value t142548 = P14_62626; ({ const Value t142549[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t142550[] = {({ Value t142552 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t142552, Jmod(double(i32(num(({ Value t142551 = get(q2_62614, NM(78), SITE(95267)); add(t142551, Value(j_62619)); }))) & i32(255.0)), 3.0)); })}; call(f3_62616, undefined, t142550, uint32_t(1)); })}; invoke(t142548, NM(456), SITE(95268), t142549, uint32_t(2)); }); });
(void)({ const Value t142553 = P14_62626; ({ const Value t142554[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t142555[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_62616, undefined, t142555, uint32_t(1)); })}; invoke(t142553, NM(456), SITE(95269), t142554, uint32_t(2)); }); });
if ((ride4_62617 || (j_62619 == 0.0))) {
{
(void)({ const Value t142556 = P14_62626; ({ const Value t142557[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t142558[] = {({ Value t142559 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t142559, double(i32(num(get(q2_62614, NM(78), SITE(95270)))) & i32(1.0))); })}; call(f3_62616, undefined, t142558, uint32_t(1)); })}; invoke(t142556, NM(203), SITE(95271), t142557, uint32_t(2)); }); });
(void)({ const Value t142560 = P14_62626; ({ const Value t142561[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t142562[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_62616, undefined, t142562, uint32_t(1)); })}; invoke(t142560, NM(207), SITE(95272), t142561, uint32_t(4)); }); });
}
}
double s2_62628 = (ride4_62617 ? (std::sin((u_62621 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t142563 = P14_62626; ({ const Value t142564[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_62628))}), listed({Value((-0.62)), Value((0.26 + s2_62628))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_62628))}), listed({Value((-0.54)), Value((0.26 - s2_62628))})})}), ({ const Value t142565[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_62616, undefined, t142565, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_62625))))}; invoke(t142563, NM(205), SITE(95273), t142564, uint32_t(3)); }); });
(void)({ const Value t142566 = P14_62626; ({ const Value t142567[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t142568[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_62616, undefined, t142568, uint32_t(1)); })}; invoke(t142566, NM(203), SITE(95274), t142567, uint32_t(2)); }); });
(void)({ const Value t142569 = P14_62626; ({ const Value t142570[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t142571[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_62616, undefined, t142571, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_62625))))}; invoke(t142569, NM(205), SITE(95275), t142570, uint32_t(3)); }); });
if (less(m3_62625, Value(3.0), 1)) {
(void)({ const Value t142572[] = {K_62613, ({ const Value t142573 = P14_62626; ({ const Value t142574[] = {Value((-0.6))}; invoke(t142573, NM(76), SITE(95276), t142574, uint32_t(1)); }); }), y_62624, m3_62625, Value(1.84), Value(0.24)}; call(G.cone4_1957, undefined, t142572, uint32_t(6)); });
}
(void)({ const Value t142575 = P14_62626; ({ const Value t142576[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t142577[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_62616, undefined, t142577, uint32_t(1)); }), Value(false)}; invoke(t142575, NM(207), SITE(95277), t142576, uint32_t(5)); }); });
(void)({ const Value t142578 = a2_62627; set(get(K_62613, NM(99), SITE(95278)), NM(151), t142578, SITE(95279)); t142578; });
}
} }
return undefined;
}
// ringlight 72145
Value w10145(const Call& c) { Globals& G = *now_; (void)c;     Value K_63038 = c[0]; Value i_63039 = c[1]; Value T4_63040 = c[2]; 
Value P14_63041 = ({ const Value t143572[] = {K_63038, T4_63040}; call(G.P02_2024, undefined, t143572, uint32_t(2)); }); Value red_63042 = ({ const Value t143573 = T4_63040; ({ const Value t143574[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t143573, NM(197), SITE(95886), t143574, uint32_t(1)); }); }); Value w_63043 = ({ const Value t143575 = T4_63040; ({ const Value t143576[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t143575, NM(197), SITE(95887), t143576, uint32_t(1)); }); }); const Value t143577 = K_63038; needObject(t143577); Value L2_63044 = get(t143577, NM(190), SITE(95888)); Value c2_63045 = get(t143577, NM(99), SITE(95889));
{ double e_63048 = 0.0;
for (; (e_63048 < 5.0); (e_63048 = (e_63048 + 1.0))) {
{
double a2_63049 = (e_63048 * 4.0); double b_63050 = (a2_63049 + 4.0);
(void)({ const Value t143579 = P14_63041; ({ const Value t143580[] = {listed({listed({Value((-f10146(a2_63049))), Value(a2_63049)}), listed({Value((-f10146(b_63050))), Value(b_63050)}), listed({Value(f10146(b_63050)), Value(b_63050)}), listed({Value(f10146(a2_63049)), Value(a2_63049)})}), (truthy(double(i32(e_63048) & i32(1.0))) ? w_63043 : red_63042)}; invoke(t143579, NM(203), SITE(95890), t143580, uint32_t(2)); }); });
}
} }
(void)({ const Value t143581 = P14_63041; ({ const Value t143582[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t143583 = T4_63040; ({ const Value t143584[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t143583, NM(197), SITE(95891), t143584, uint32_t(1)); }); })}; invoke(t143581, NM(204), SITE(95892), t143582, uint32_t(5)); }); });
(void)({ const Value t143585 = P14_63041; ({ const Value t143586[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t143587 = K_63038; ({ const Value t143588[] = {({ const Value t143589 = K_63038; ({ const Value t143590[] = {({ const Value t143591 = L2_63044; ({ const Value t143592[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t143591, NM(229), SITE(95893), t143592, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L2_63044, NM(179), SITE(95894))}; invoke(t143589, NM(189), SITE(95895), t143590, uint32_t(3)); }); })}; invoke(t143587, NM(188), SITE(95896), t143588, uint32_t(1)); }); })}; invoke(t143585, NM(204), SITE(95897), t143586, uint32_t(5)); }); });
(void)({ const Value t143593 = P14_63041; ({ const Value t143594[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_63042}; invoke(t143593, NM(203), SITE(95898), t143594, uint32_t(2)); }); });
(void)({ const Value t143595 = P14_63041; ({ const Value t143596[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_63043}; invoke(t143595, NM(204), SITE(95899), t143596, uint32_t(5)); }); });
(void)({ const Value t143597 = P14_63041; ({ const Value t143598[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_63042}; invoke(t143597, NM(203), SITE(95900), t143598, uint32_t(2)); }); });
(void)({ const Value t143599 = P14_63041; ({ const Value t143600[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t143601[] = {K_63038, Value(0.3)}; call(G.pane3_1915, undefined, t143601, uint32_t(2)); })}; invoke(t143599, NM(204), SITE(95901), t143600, uint32_t(5)); }); });
(void)({ const Value t143602 = P14_63041; ({ const Value t143603[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t143604[] = {K_63038, Value(0.6)}; call(G.pane3_1915, undefined, t143604, uint32_t(2)); })}; invoke(t143602, NM(204), SITE(95902), t143603, uint32_t(5)); }); });
if (less(get(L2_63044, NM(179), SITE(95903)), Value(0.05), 1)) {
{
Value a2_63051 = ({ double t143605 = (num(get(K_63038, NM(94), SITE(95904))) * 0.8); add(Value(t143605), get(i_63039, NM(72), SITE(95905))); }); double k_63052 = std::cos(num(a2_63051)); Value x_63053 = ({ const Value t143606 = P14_63041; ({ const Value t143607[] = {Value(0.0)}; invoke(t143606, NM(76), SITE(95906), t143607, uint32_t(1)); }); }); Value y_63054 = ({ const Value t143608 = P14_63041; ({ const Value t143609[] = {Value(21.4)}; invoke(t143608, NM(198), SITE(95907), t143609, uint32_t(1)); }); });
(void)({ const Value t143610[] = {K_63038, x_63053, y_63054, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_63051))), 6.0))) * num(get(T4_63040, NM(191), SITE(95908))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L2_63044, NM(179), SITE(95909))}; call(G.glow2_1917, undefined, t143610, uint32_t(6)); });
Value g_63055 = ({ const Value t143611 = c2_63045; ({ const Value t143612[] = {x_63053, y_63054, add(x_63053, Value((k_63052 * 240.0))), y_63054}; invoke(t143611, NM(225), SITE(95910), t143612, uint32_t(4)); }); });
(void)({ const Value t143613 = g_63055; ({ const Value t143614[] = {Value(0.0), ({ const Value t143615 = K_63038; ({ const Value t143616[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L2_63044, NM(179), SITE(95911)))))}; invoke(t143615, NM(188), SITE(95912), t143616, uint32_t(2)); }); })}; invoke(t143613, NM(226), SITE(95913), t143614, uint32_t(2)); }); });
(void)({ const Value t143617 = g_63055; ({ const Value t143618[] = {Value(1.0), ({ const Value t143619 = K_63038; ({ const Value t143620[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t143619, NM(188), SITE(95914), t143620, uint32_t(2)); }); })}; invoke(t143617, NM(226), SITE(95915), t143618, uint32_t(2)); }); });
(void)({ const Value t143621 = g_63055; set(c2_63045, NM(49), t143621, SITE(95916)); t143621; });
(void)({ const Value t143622 = c2_63045; invoke(t143622, NM(132), SITE(95917), nullptr, uint32_t(0)); });
(void)({ const Value t143623 = c2_63045; ({ const Value t143624[] = {x_63053, Value((num(y_63054) - 1.0))}; invoke(t143623, NM(139), SITE(95918), t143624, uint32_t(2)); }); });
(void)({ const Value t143625 = c2_63045; ({ const Value t143626[] = {add(x_63053, Value((k_63052 * 240.0))), Value((num(y_63054) - 11.0))}; invoke(t143625, NM(138), SITE(95919), t143626, uint32_t(2)); }); });
(void)({ const Value t143627 = c2_63045; ({ const Value t143628[] = {add(x_63053, Value((k_63052 * 240.0))), add(y_63054, Value(9.0))}; invoke(t143627, NM(138), SITE(95920), t143628, uint32_t(2)); }); });
(void)({ const Value t143629 = c2_63045; ({ const Value t143630[] = {x_63053, add(y_63054, Value(1.0))}; invoke(t143629, NM(138), SITE(95921), t143630, uint32_t(2)); }); });
(void)({ const Value t143631 = c2_63045; invoke(t143631, NM(134), SITE(95922), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// steamworks 72280
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value K_63140 = c[0]; Value i_63141 = c[1]; Value T4_63142 = c[2]; 
Value P14_63143 = ({ const Value t143877[] = {K_63140, T4_63142, ({ const Value t143878[] = {T4_63142}; call(G.flip_2027, undefined, t143878, uint32_t(1)); })}; call(G.P02_2024, undefined, t143877, uint32_t(3)); }); const Value t143879 = K_63140; needObject(t143879); Value c2_63144 = get(t143879, NM(99), SITE(96066)); Value L2_63145 = get(t143879, NM(190), SITE(96067)); Value time_63146 = get(t143879, NM(94), SITE(96068)); Value tin_63147 = ({ const Value t143880 = T4_63142; ({ const Value t143881[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t143880, NM(197), SITE(96069), t143881, uint32_t(1)); }); }); Value pipe6_63148 = ({ const Value t143882 = T4_63142; ({ const Value t143883[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t143882, NM(197), SITE(96070), t143883, uint32_t(1)); }); });
(void)({ const Value t143884 = P14_63143; ({ const Value t143885[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_63147}; invoke(t143884, NM(204), SITE(96071), t143885, uint32_t(5)); }); });
(void)({ const Value t143886 = P14_63143; ({ const Value t143887[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t143888 = T4_63142; ({ const Value t143889[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t143888, NM(197), SITE(96072), t143889, uint32_t(1)); }); })}; invoke(t143886, NM(204), SITE(96073), t143887, uint32_t(5)); }); });
{ double e_63149 = 0.0;
for (; (e_63149 < 5.0); (e_63149 = (e_63149 + 1.0))) {
(void)({ const Value t143891 = P14_63143; ({ const Value t143892[] = {Value(((-22.0) + (e_63149 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t143893[] = {K_63140, Value((0.1 + (e_63149 * 0.17)))}; call(G.pane3_1915, undefined, t143893, uint32_t(2)); })}; invoke(t143891, NM(204), SITE(96074), t143892, uint32_t(5)); }); });
} }
{ double e_63150 = 0.0;
for (; (e_63150 < 5.0); (e_63150 = (e_63150 + 1.0))) {
{
double a2_63151 = (7.0 + (e_63150 * 6.4));
(void)({ const Value t143895 = P14_63143; ({ const Value t143896[] = {listed({listed({Value(a2_63151), Value(0.0)}), listed({Value((a2_63151 + 0.7)), Value(9.0)}), listed({Value((a2_63151 + 5.0)), Value(9.0)}), listed({Value((a2_63151 + 5.7)), Value(0.0)})}), ({ const Value t143897 = T4_63142; ({ const Value t143898[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t143897, NM(197), SITE(96075), t143898, uint32_t(1)); }); })}; invoke(t143895, NM(203), SITE(96076), t143896, uint32_t(2)); }); });
{ double q2_63152 = 0.0;
for (; (q2_63152 < 6.0); (q2_63152 = (q2_63152 + 1.0))) {
{
Value u_63153 = ({ double t143900 = q2_63152; f45(time_63146, 0.1, t143900, Value(6.0), Value((e_63150 * 0.17))); });
(void)({ Value t143910 = ({ const Value t143901 = P14_63143; ({ const Value t143902[] = {Value(((a2_63151 + 2.8) + ((12.0 * num(u_63153)) * num(u_63153))))}; invoke(t143901, NM(76), SITE(96077), t143902, uint32_t(1)); }); }); Value t143911 = ({ const Value t143903 = P14_63143; ({ const Value t143904[] = {Value((9.6 + (18.0 * num(u_63153))))}; invoke(t143903, NM(198), SITE(96078), t143904, uint32_t(1)); }); }); double t143912 = ({ double t143905 = (1.6 + (6.0 * num(u_63153))); (t143905 * num(get(T4_63142, NM(191), SITE(96079)))); }); Value t143913 = ({ const Value t143906 = K_63140; ({ const Value t143907[] = {get(L2_63145, NM(238), SITE(96080)), G.WHITE14_2019, Value((0.3 + (0.4 * num(get(L2_63145, NM(223), SITE(96081))))))}; invoke(t143906, NM(189), SITE(96082), t143907, uint32_t(3)); }); }); double t143914 = ({ double t143909 = (0.5 * (1.0 - num(u_63153))); (t143909 * num(({ const Value t143908[] = {u_63153, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t143908, uint32_t(3)); }))); }); f52(c2_63144, t143910, t143911, t143912, t143913, Value(t143914), Value(q2_63152)); });
}
} }
}
} }
(void)({ const Value t143915 = P14_63143; ({ const Value t143916[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_63148, Value(Jmax(1.4, (0.8 * num(get(T4_63142, NM(191), SITE(96083))))))}; invoke(t143915, NM(205), SITE(96084), t143916, uint32_t(3)); }); });
(void)({ const Value t143917 = P14_63143; ({ const Value t143918[] = {({ const Value t143919 = global(NM(126), SITE(96085)); ({ const Value t143920[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10160, "", 2, {}, 2))}; invoke(t143919, NM(127), SITE(96086), t143920, uint32_t(2)); }); }), ({ const Value t143921 = T4_63142; ({ const Value t143922[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t143921, NM(197), SITE(96087), t143922, uint32_t(1)); }); }), Value(1.0)}; invoke(t143917, NM(205), SITE(96088), t143918, uint32_t(3)); }); });
if (less(get(L2_63145, NM(179), SITE(96089)), Value(0.01), 1)) {
(void)({ const Value t143923[] = {K_63140, P14_63143, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t143923, uint32_t(6)); });
}
return undefined;
}
// squarefire 72457
Value w10177(const Call& c) { Globals& G = *now_; (void)c;     Value K_63278 = c[0]; Value i_63279 = c[1]; Value T4_63280 = c[2]; 
Value P14_63281 = ({ const Value t144321[] = {K_63278, i_63279, T4_63280}; call(G.PT2_2025, undefined, t144321, uint32_t(3)); }); const Value t144322 = K_63278; needObject(t144322); Value L2_63282 = get(t144322, NM(190), SITE(96303)); Value c2_63283 = get(t144322, NM(99), SITE(96304)); Value time_63284 = get(t144322, NM(94), SITE(96305)); double t_63285 = Jmod((Jmod(num(get(get(K_63278, NM(92), SITE(96306)), NM(93), SITE(96307))), 24.0) + 24.0), 24.0); Value eve6_63286 = ({ Value t144325 = ({ const Value t144323[] = {Value(t_63285), Value(16.5), Value(18.5)}; call(G.ease_28, undefined, t144323, uint32_t(3)); }); add(t144325, Value(((t_63285 < 6.0) ? (1.0 - num(({ const Value t144324[] = {Value(t_63285), Value(0.6), Value(2.0)}; call(G.ease_28, undefined, t144324, uint32_t(3)); }))) : 0.0))); });
{ double y_63287 = 1.0;
for (; (y_63287 >= 0.0); (y_63287 = (y_63287 - 1.0))) {
{ double e_63288 = 0.0;
for (; (e_63288 < 7.0); (e_63288 = (e_63288 + 1.0))) {
{
double a2_63289 = ({ double t144328 = ((-23.0) + (e_63288 * 6.6)); (t144328 + (y_63287 * 3.0)); }); double b_63290 = (y_63287 * 1.5);
(void)({ const Value t144329 = P14_63281; ({ const Value t144330[] = {listed({listed({listed({Value(a2_63289), Value(b_63290)}), listed({Value(a2_63289), Value((b_63290 + 2.4))})}), listed({listed({Value((a2_63289 + 5.0)), Value(b_63290)}), listed({Value((a2_63289 + 5.0)), Value((b_63290 + 2.4))})})}), ({ const Value t144331 = T4_63280; ({ const Value t144332[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t144331, NM(197), SITE(96308), t144332, uint32_t(1)); }); }), Value(1.0)}; invoke(t144329, NM(205), SITE(96309), t144330, uint32_t(3)); }); });
(void)({ const Value t144333 = P14_63281; ({ const Value t144334[] = {listed({listed({Value((a2_63289 - 0.3)), Value((b_63290 + 2.3))}), listed({Value(a2_63289), Value((b_63290 + 3.0))}), listed({Value((a2_63289 + 5.0)), Value((b_63290 + 3.0))}), listed({Value((a2_63289 + 5.3)), Value((b_63290 + 2.3))})}), ({ const Value t144335 = T4_63280; ({ const Value t144336[] = {({ Value t144338 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t144338, Jmod(({ double t144337 = e_63288; (t144337 + y_63287); }), 3.0)); })}; invoke(t144335, NM(197), SITE(96310), t144336, uint32_t(1)); }); })}; invoke(t144333, NM(203), SITE(96311), t144334, uint32_t(2)); }); });
(void)({ const Value t144339 = P14_63281; ({ const Value t144340[] = {Value((a2_63289 + 0.3)), Value(b_63290), Value(4.4), Value(0.9), ({ const Value t144341 = T4_63280; ({ const Value t144342[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t144341, NM(197), SITE(96312), t144342, uint32_t(1)); }); })}; invoke(t144339, NM(204), SITE(96313), t144340, uint32_t(5)); }); });
{ double k_63291 = 0.0;
for (; (k_63291 < 7.0); (k_63291 = (k_63291 + 1.0))) {
(void)({ const Value t144344 = P14_63281; ({ const Value t144345[] = {Value(((a2_63289 + 0.6) + (k_63291 * 0.62))), Value((b_63290 + 1.08)), Value(0.2), ({ const Value t144346 = T4_63280; ({ const Value t144347[] = {({ Value t144349 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(160.0), Value(80.0)})}); element(t144349, Jmod(({ double t144348 = e_63288; (t144348 + double(i32(k_63291) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t144346, NM(197), SITE(96314), t144347, uint32_t(1)); }); }), Value(false)}; invoke(t144344, NM(207), SITE(96315), t144345, uint32_t(5)); }); });
} }
if (less(get(L2_63282, NM(179), SITE(96316)), Value(0.01), 1)) {
{
(void)({ const Value t144353 = ({ const Value t144350 = K_63278; ({ const Value t144351[] = {G.WARM13_2020, Value(({ double t144352 = (0.3 * num(eve6_63286)); (t144352 * num(get(L2_63282, NM(179), SITE(96317)))); }))}; invoke(t144350, NM(188), SITE(96318), t144351, uint32_t(2)); }); }); set(c2_63283, NM(49), t144353, SITE(96319)); t144353; });
(void)({ const Value t144354 = c2_63283; ({ const Value t144355[] = {({ const Value t144356 = P14_63281; ({ const Value t144357[] = {Value(a2_63289)}; invoke(t144356, NM(76), SITE(96320), t144357, uint32_t(1)); }); }), ({ const Value t144358 = P14_63281; ({ const Value t144359[] = {Value((b_63290 + 2.3))}; invoke(t144358, NM(198), SITE(96321), t144359, uint32_t(1)); }); }), Value((5.0 * num(get(T4_63280, NM(191), SITE(96322))))), Value((2.3 * num(get(T4_63280, NM(191), SITE(96323)))))}; invoke(t144354, NM(235), SITE(96324), t144355, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_63286, Value(0.05), 1)) {
{ double j_63292 = 0.0;
for (; (j_63292 < 4.0); (j_63292 = (j_63292 + 1.0))) {
{ double e_63293 = 0.0;
for (; (e_63293 < 6.0); (e_63293 = (e_63293 + 1.0))) {
{
Value u_63294 = ({ double t144362 = e_63293; f45(time_63284, 0.13, t144362, Value(6.0), Value((j_63292 * 0.1))); });
(void)({ Value t144372 = ({ const Value t144363 = P14_63281; ({ const Value t144364[] = {Value(({ double t144365 = ((-18.0) + (j_63292 * 12.0)); (t144365 + (3.0 * num(u_63294))); }))}; invoke(t144363, NM(76), SITE(96325), t144364, uint32_t(1)); }); }); Value t144373 = ({ const Value t144366 = P14_63281; ({ const Value t144367[] = {Value((2.6 + (9.0 * num(u_63294))))}; invoke(t144366, NM(198), SITE(96326), t144367, uint32_t(1)); }); }); double t144374 = ({ double t144368 = (0.6 + (2.8 * num(u_63294))); (t144368 * num(get(T4_63280, NM(191), SITE(96327)))); }); Value t144375 = ({ const Value t144369 = K_63278; ({ const Value t144370[] = {get(L2_63282, NM(238), SITE(96328)), G.WARM13_2020, Value((0.4 * num(get(L2_63282, NM(179), SITE(96329)))))}; invoke(t144369, NM(189), SITE(96330), t144370, uint32_t(3)); }); }); double t144376 = ({ double t144371 = (0.4 * num(eve6_63286)); (t144371 * (1.0 - num(u_63294))); }); f52(c2_63283, t144372, t144373, t144374, t144375, Value(t144376), Value(e_63293)); });
}
} }
} }
}
{ double e_63295 = 0.0;
for (; (e_63295 < 11.0); (e_63295 = (e_63295 + 1.0))) {
(void)({ double t144384 = ({ double t144380 = ({ double t144378 = (num(get(i_63279, NM(81), SITE(96331))) - 24.0); (t144378 + (e_63295 * 4.8)); }); (t144380 + (1.8 * std::sin(({ double t144379 = (num(time_63284) * 0.14); (t144379 + (e_63295 * 2.0)); })))); }); double t144385 = (num(get(i_63279, NM(74), SITE(96332))) - 2.0); Value t144386 = ({ Value t144381 = get(i_63279, NM(72), SITE(96333)); add(t144381, Value(e_63295)); }); double t144387 = ((std::cos(({ double t144382 = (num(time_63284) * 0.14); (t144382 + (e_63295 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2732(K_63278, Value(t144384), Value(t144385), t144386, Value(t144387), (truthy(Jmod(e_63295, 3.0)) ? Value(({ double t144383 = (num(time_63284) * 2.4); (t144383 + e_63295); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L2_63282, NM(179), SITE(96334)), Value(0.01), 1)) {
{
(void)({ const Value t144388[] = {K_63278, P14_63281, ({ const Value t144389 = global(NM(126), SITE(96335)); ({ const Value t144390[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10178, "", 2, {}, 2))}; invoke(t144389, NM(127), SITE(96336), t144390, uint32_t(2)); }); }), G.WARM13_2020, eve6_63286, Value(2.4)}; call(G.lampRow_1966, undefined, t144388, uint32_t(6)); });
(void)({ const Value t144391[] = {K_63278, ({ const Value t144392 = P14_63281; ({ const Value t144393[] = {Value(0.0)}; invoke(t144392, NM(76), SITE(96337), t144393, uint32_t(1)); }); }), ({ const Value t144394 = P14_63281; ({ const Value t144395[] = {Value(4.0)}; invoke(t144394, NM(198), SITE(96338), t144395, uint32_t(1)); }); }), Value((27.0 * num(get(T4_63280, NM(191), SITE(96339))))), G.WARM13_2020, Value(({ double t144396 = (0.3 * num(eve6_63286)); (t144396 * num(get(L2_63282, NM(179), SITE(96340)))); }))}; call(G.glow2_1917, undefined, t144391, uint32_t(6)); });
}
}
return undefined;
}
// function 74359
Value w10311(const Call& c) { (void)c;   const Value S37_63877 = c.fn->held_()[0];  Value x_63879 = c[0]; Value e_63880 = c[1]; 
if (less(({ const Value t145789 = S37_63877; ({ const Value t145790[] = {add(Value(80.0), e_63880)}; invoke(t145789, NM(97), SITE(97190), t145790, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t145791 = S37_63877; ({ const Value t145792[] = {x_63879, made(SHAPE(1655), {Value((1.0 + (0.3 * num(e_63880)))), Value((less(({ const Value t145793 = S37_63877; ({ const Value t145794[] = {add(Value(84.0), e_63880)}; invoke(t145793, NM(97), SITE(97191), t145794, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t145795 = S37_63877; ({ const Value t145796[] = {add(Value(88.0), e_63880)}; invoke(t145795, NM(97), SITE(97192), t145796, uint32_t(1)); }); }), Value(0.8), 1) ? TX(46) : TX(48)), (less(({ const Value t145797 = S37_63877; ({ const Value t145798[] = {add(Value(92.0), e_63880)}; invoke(t145797, NM(97), SITE(97193), t145798, uint32_t(1)); }); }), Value(0.3), 0) ? TX(308) : ({ 0.0; undefined; }))}), add(Value(9.0), e_63880)}; invoke(t145791, NM(96), SITE(97194), t145792, uint32_t(3)); }); });
}
return undefined;
}
// function 74668
Value w10356(const Call& c) { (void)c;     const Value t146231 = listOf(c[0]); Value k_64018 = element(t146231, 0.0); Value f3_64019 = element(t146231, 1.0); 
return listed({k_64018, Value(function(w10357, "", 1, {f3_64019}, 2))});
}
// function 74775
Value w10370(const Call& c) { (void)c;     Value __64091 = c[0]; Value e_64092 = c[1]; 
return listed({Value(((-16.0) + (num(e_64092) * 4.0))), Value(2.4)});
}
// beach2 74871
Value w10393(const Call& c) { Globals& G = *now_; (void)c;     Value X_64189 = c[0]; Value z_64190 = c[1]; Value base9_64191 = c[2]; Value k_64192 = c[3]; Value sd_64193 = c[4]; 
Value shore5_64194 = ({ const Value t146607[] = {sd_64193, X_64189}; call(G.SHORE_1921, undefined, t146607, uint32_t(2)); }); Value n3_64195 = ({ const Value t146608[] = {sd_64193, k_64192, X_64189, Value(((num(z_64190) * 0.42) + 230.0)), Value(((num(z_64190) * 0.15) + 70.0)), Value(((num(z_64190) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146608, uint32_t(6)); });
if (less(z_64190, shore5_64194, 0)) {
return ({ Value t146613 = ({ const Value t146609[] = {Value((num(base9_64191) - 0.6)), ({ const Value t146610[] = {Value(Jmax(2.2, (num(base9_64191) - 3.4))), Value(0.9), ({ const Value t146611[] = {z_64190, Value(58.0), shore5_64194}; call(G.ease_28, undefined, t146611, uint32_t(3)); })}; call(G.mix_26, undefined, t146610, uint32_t(3)); }), ({ const Value t146612[] = {z_64190, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t146612, uint32_t(3)); })}; call(G.mix_26, undefined, t146609, uint32_t(3)); }); add(t146613, Value((0.2 * num(n3_64195)))); });
}
double cape2_64196 = (less(z_64190, Value(700.0), 1) ? (num(({ const Value t146614[] = {sd_64193, add(k_64192, Value(200.0)), Value((num(X_64189) / ((num(z_64190) * 0.5) + 700.0)))}; call(G.noise_30, undefined, t146614, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_64196 > 0.0) ? Value(({ double t146615 = ((1.0 - std::exp(((-cape2_64196) * 3.0))) * (90.0 + (num(z_64190) * 0.03))); (t146615 * (0.7 + (0.5 * num(n3_64195)))); })) : ({ const Value t146616[] = {Value(8.0), z_64190}; call(G.deep2_2128, undefined, t146616, uint32_t(2)); }));
}
// species 75197
Value w10406(const Call& c) { (void)c;     Value r_64217 = c[0]; 
return (less(r_64217, Value(0.74), 0) ? listed({TX(6739), Value(7.0), Value(14.0)}) : (less(r_64217, Value(0.86), 0) ? listed({TX(1017), Value(2.4), Value(4.0)}) : listed({TX(7380), Value(5.0), Value(9.0)})));
}
// species 75560
Value w10416(const Call& c) { (void)c;     Value r_64227 = c[0]; 
return (less(r_64227, Value(0.4), 0) ? listed({TX(7385), Value(8.0), Value(12.0)}) : (less(r_64227, Value(0.6), 0) ? listed({TX(1017), Value(2.6), Value(4.6)}) : (less(r_64227, Value(0.8), 0) ? listed({TX(6739), Value(8.0), Value(14.0)}) : listed({TX(7380), Value(9.0), Value(15.0)}))));
}
// function 75725
Value w10432(const Call& c) { (void)c;   const Value z_64269 = c.fn->held_()[0]; const Value K_64267 = c.fn->held_()[1];  Value X_64275 = c[0]; 
return (less(z_64269, Value(52.0), 0) ? ({ const Value t146709 = get(K_64267, NM(90), SITE(97722)); ({ const Value t146710[] = {X_64275}; invoke(t146709, NM(338), SITE(97723), t146710, uint32_t(1)); }); }) : ({ const Value t146711 = get(K_64267, NM(62), SITE(97724)); ({ const Value t146712[] = {X_64275, z_64269}; invoke(t146711, NM(6), SITE(97725), t146712, uint32_t(2)); }); }));
}
// liveoak 75786
Value w10440(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64331 = c[0]; 
Value m3_64332 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_64334 = 0.0;
for (; (i_64334 < 7.0); (i_64334 = (i_64334 + 1.0))) {
{
double u_64335 = (((i_64334 / 6.0) * 2.0) - 1.0);
(void)({ const Value t146788 = m3_64332; ({ const Value t146789[] = {({ const Value t146790[] = {Value(({ double t146791 = (num(s2_64331) * 13.0); (t146791 + i_64334); })), Value((u_64335 * 0.56)), Value(((0.6 - ((0.1 * u_64335) * u_64335)) + (0.06 * num(({ const Value t146792[] = {s2_64331, Value(i_64334)}; call(G.hash_29, undefined, t146792, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t146790, uint32_t(7)); })}; invoke(t146788, NM(5), SITE(97769), t146789, uint32_t(1)); }); });
}
} }
(void)({ const Value t146793 = m3_64332; ({ const Value t146794[] = {({ const Value t146795[] = {s2_64331, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_1930, undefined, t146795, uint32_t(7)); })}; invoke(t146793, NM(5), SITE(97770), t146794, uint32_t(1)); }); });
{ double i_64336 = 0.0;
for (; (i_64336 < 13.0); (i_64336 = (i_64336 + 1.0))) {
{
double x_64337 = ({ double t146798 = ((((i_64336 / 12.0) * 2.0) - 1.0) * 0.62); (t146798 + (0.04 * (num(({ const Value t146797[] = {s2_64331, Value(i_64336), Value(8.0)}; call(G.hash_29, undefined, t146797, uint32_t(3)); })) - 0.5))); }); double y_64338 = (0.5 - (0.06 * num(({ const Value t146799[] = {s2_64331, Value(i_64336), Value(6.0)}; call(G.hash_29, undefined, t146799, uint32_t(3)); })))); double L2_64339 = (0.1 + (0.16 * num(({ const Value t146800[] = {s2_64331, Value(i_64336), Value(5.0)}; call(G.hash_29, undefined, t146800, uint32_t(3)); }))));
(void)({ const Value t146801 = m3_64332; ({ const Value t146802[] = {listed({listed({Value((x_64337 - 0.014)), Value(y_64338)}), listed({Value((x_64337 - 0.01)), Value((y_64338 - (L2_64339 * 0.6)))}), listed({Value(x_64337), Value((y_64338 - L2_64339))}), listed({Value((x_64337 + 0.012)), Value((y_64338 - (L2_64339 * 0.5)))}), listed({Value((x_64337 + 0.014)), Value(y_64338)})})}; invoke(t146801, NM(5), SITE(97771), t146802, uint32_t(1)); }); });
}
} }
Value g_64333 = ({ const Value t146803[] = {m3_64332}; call(G.many3_1926, undefined, t146803, uint32_t(1)); });
(void)({ const Value t146804 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_64333, NM(185), t146804, SITE(97772)); t146804; });
(void)({ const double t146805 = 24.0; set(g_64333, NM(1392), Value(t146805), SITE(97773)); t146805; });
(void)({ const Value t146806 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_64333, NM(305), t146806, SITE(97774)); t146806; });
return g_64333;
}
// X 76345
Value w10473(const Call& c) { (void)c;   const Value x_64479 = c.fn->held_()[0];   
return x_64479;
}
// function 77334
Value w10556(const Call& c) { (void)c;   const Value K_65184 = c.fn->held_()[0]; const Value q2_65185 = c.fn->held_()[1];  Value __65188 = c[0]; Value e_65189 = c[1]; 
const Value t149449 = listOf(({ Value t149448 = get(K_65184, NM(94), SITE(99318)); f46(t149448, Value(2.0), e_65189, get(q2_65185, NM(78), SITE(99319))); })); Value u_65190 = element(t149449, 0.0); Value r_65191 = element(t149449, 1.0); Value a2_65192 = ({ const Value t149450[] = {Value(1.0)}; call(r_65191, undefined, t149450, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_65192) * 0.24))), Value((2.2 - (0.5 * num(u_65190))))}), listed({Value((0.24 + (num(a2_65192) * 0.4))), Value((1.8 - (0.9 * num(u_65190))))})});
}
// pickers 77627
Value w10595(const Call& c) { Globals& G = *now_; (void)c;     Value K_65433 = c[0]; Value q2_65434 = c[1]; Value T4_65435 = c[2]; 
Value P14_65436 = ({ const Value t150155[] = {K_65433, T4_65435}; call(G.small5_2154, undefined, t150155, uint32_t(2)); }); Value f3_65437 = get(T4_65435, NM(134), SITE(99808));
(void)({ const Value t150156 = P14_65436; ({ const Value t150157[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t150158[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_65437, undefined, t150158, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P14_65436, NM(191), SITE(99809))))))}; invoke(t150156, NM(205), SITE(99810), t150157, uint32_t(3)); }); });
(void)({ const Value t150159 = P14_65436; ({ const Value t150160[] = {({ const Value t150161[] = {get(q2_65434, NM(78), SITE(99811)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_1930, undefined, t150161, uint32_t(7)); }), ({ const Value t150162[] = {listed({Value(72.0), Value(100.0), Value(56.0)})}; call(f3_65437, undefined, t150162, uint32_t(1)); })}; invoke(t150159, NM(203), SITE(99812), t150160, uint32_t(2)); }); });
{ double e_65438 = 0.0;
for (; (e_65438 < 11.0); (e_65438 = (e_65438 + 1.0))) {
(void)({ const Value t150164 = P14_65436; ({ const Value t150165[] = {Value((1.4 + ({ double t150166 = (1.5 * std::cos((e_65438 * 2.4))); (t150166 * std::sqrt(((e_65438 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t150167 = (1.35 * std::sin((e_65438 * 2.4))); (t150167 * std::sqrt(((e_65438 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t150168[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_65437, undefined, t150168, uint32_t(1)); }), Value(false)}; invoke(t150164, NM(207), SITE(99813), t150165, uint32_t(5)); }); });
} }
(void)({ const Value t150169 = P14_65436; ({ const Value t150170[] = {({ Arr* t150171 = array(3); t150171->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t150171->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t150171, ({ const Value t150172 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t150173[] = {Value(function(w10596, "", 1, {}, 2))}; invoke(t150172, NM(41), SITE(99814), t150173, uint32_t(1)); }); })); Value{t150171}; }), ({ const Value t150174[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_65437, undefined, t150174, uint32_t(1)); }), Value(1.3)}; invoke(t150169, NM(205), SITE(99815), t150170, uint32_t(3)); }); });
(void)({ const Value t150175 = K_65433; ({ const Value t150176[] = {Value((num(get(q2_65434, NM(81), SITE(99816))) - 2.0)), get(q2_65434, NM(74), SITE(99817)), ({ Obj* t150177 = object(7); copyInto(t150177, ({ const Value t150178 = K_65433; ({ const Value t150179[] = {get(q2_65434, NM(78), SITE(99818))}; invoke(t150178, NM(323), SITE(99819), t150179, uint32_t(1)); }); })); t150177->put(NM(115), Value(2.0)); t150177->put(NM(116), TX(7234)); t150177->put(NM(84), TX(608)); t150177->put(NM(94), get(K_65433, NM(94), SITE(99820))); t150177->put(NM(10), TX(60)); t150177->put(NM(119), TX(7234)); Value{t150177}; })}; invoke(t150175, NM(96), SITE(99821), t150176, uint32_t(3)); }); });
(void)({ const Value t150180 = K_65433; ({ const Value t150181[] = {add(get(q2_65434, NM(81), SITE(99822)), Value(3.4)), get(q2_65434, NM(74), SITE(99823)), ({ Obj* t150182 = object(3); copyInto(t150182, ({ const Value t150183 = K_65433; ({ const Value t150184[] = {add(get(q2_65434, NM(78), SITE(99824)), Value(2.0))}; invoke(t150183, NM(323), SITE(99825), t150184, uint32_t(1)); }); })); t150182->put(NM(115), Value(2.0)); t150182->put(NM(116), TX(7234)); Value{t150182}; })}; invoke(t150180, NM(96), SITE(99826), t150181, uint32_t(3)); }); });
{ double j_65440 = 0.0;
for (; (j_65440 < 3.0); (j_65440 = (j_65440 + 1.0))) {
{
(void)({ const Value t150186 = P14_65436; ({ const Value t150187[] = {Value((4.4 + (j_65440 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t150188[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_65437, undefined, t150188, uint32_t(1)); })}; invoke(t150186, NM(204), SITE(99827), t150187, uint32_t(5)); }); });
{ double e_65441 = 0.0;
for (; (e_65441 < 5.0); (e_65441 = (e_65441 + 1.0))) {
(void)({ const Value t150190 = P14_65436; ({ const Value t150191[] = {Value(({ double t150192 = (4.55 + (j_65440 * 1.3)); (t150192 + (e_65441 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t150193[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_65437, undefined, t150193, uint32_t(1)); }), Value(false)}; invoke(t150190, NM(207), SITE(99828), t150191, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 79449
Value w10718(const Call& c) { (void)c;     Value x_66223 = c[0]; 
return listed({listed({x_66223, Value(0.0)}), listed({x_66223, Value(f10715(x_66223))})});
}
// palms 80636
Value w10848(const Call& c) { (void)c;     Value r_66966 = c[0]; 
return (less(r_66966, Value(0.5), 0) ? listed({TX(1905), Value(7.0), Value(13.0)}) : (less(r_66966, Value(0.72), 0) ? listed({TX(1916), Value(5.0), Value(10.0)}) : (less(r_66966, Value(0.84), 0) ? listed({TX(1906), Value(11.0), Value(17.0)}) : (less(r_66966, Value(0.94), 0) ? listed({TX(1952), Value(1.6), Value(3.4)}) : listed({TX(7625), Value(0.9), Value(1.8)})))));
}
// function 81175
Value w10880(const Call& c) { (void)c;     Value e_66997 = c[0]; 
return Value(less(get(e_66997, NM(179), SITE(102325)), Value(0.9), 0));
}
// clear 81464
Value f10894(Value K_67013, Value q2_67014, Value memo2_67011) { 
Value key7_67015 = ({ double t154677 = (num(get(q2_67014, NM(81), SITE(102339))) * 1000.0); add(Value(t154677), get(q2_67014, NM(74), SITE(102340))); });
Value v_67016 = ({ const Value t154678 = memo2_67011; ({ const Value t154679[] = {key7_67015}; invoke(t154678, NM(147), SITE(102341), t154679, uint32_t(1)); }); });
if (({ Value t154680 = v_67016; equal(t154680, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_67011, NM(148), SITE(102342)), Value(400.0), 1)) {
(void)({ const Value t154681 = memo2_67011; invoke(t154681, NM(149), SITE(102343), nullptr, uint32_t(0)); });
}
Value eye3_67017 = add(({ const Value t154682 = get(K_67013, NM(90), SITE(102344)); ({ const Value t154683[] = {get(q2_67014, NM(81), SITE(102345))}; invoke(t154682, NM(338), SITE(102346), t154683, uint32_t(1)); }); }), Value(4.6)); double foot7_67019 = ({ double t154685 = f10895(get(q2_67014, NM(74), SITE(102347)), K_67013, q2_67014, eye3_67017); (t154685 + (0.35 / num(({ Value t154684 = get(q2_67014, NM(74), SITE(102348)); add(t154684, get(K_67013, NM(249), SITE(102349))); })))); });
(void)(v_67016 = Value(true));
{ double z_67021 = 54.0;
for (; truthy(({ const bool t154688 = ({ double t154687 = z_67021; (t154687 < (num(get(q2_67014, NM(74), SITE(102350))) - 1.0)); }); !t154688 ? Value(t154688) : v_67016; })); (void)(z_67021 = (z_67021 + 3.0))) {
if ((f10895(Value(z_67021), K_67013, q2_67014, eye3_67017) > foot7_67019)) {
(void)(v_67016 = Value(false));
}
} }
(void)({ const Value t154689 = memo2_67011; ({ const Value t154690[] = {key7_67015, v_67016}; invoke(t154689, NM(150), SITE(102351), t154690, uint32_t(2)); }); });
}
}
return v_67016;
}
// function 81825
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67101 = c[0]; Value k_67102 = c[1]; 
return add(q2_67101, get(element(G.HALL_2334, k_67102), NM(14), SITE(102455)));
}
// roofing 82148
Value w10962(const Call& c) { (void)c;     Value B8_67292 = c[0]; Value w_67293 = c[1]; Value y_67294 = c[2]; Value sd_67295 = c[3]; 

(void)({ const Value t155131 = B8_67292; ({ const Value t155132[] = {Value(((-num(w_67293)) * 0.3)), y_67294, Value((num(w_67293) * 0.22)), Value((2.4 + (2.0 * num(f10963(1.0, sd_67295))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t155131, NM(204), SITE(102679), t155132, uint32_t(5)); }); });
(void)({ const Value t155133 = B8_67292; ({ const Value t155134[] = {Value((num(w_67293) * 0.06)), y_67294, Value((num(w_67293) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t155133, NM(204), SITE(102680), t155134, uint32_t(5)); }); });
(void)({ const Value t155135 = B8_67292; ({ const Value t155136[] = {listed({listed({Value(({ double t155137 = (num(w_67293) * 0.2); (t155137 * (num(f10963(2.0, sd_67295)) - 0.5)); })), y_67294}), listed({Value(({ double t155138 = (num(w_67293) * 0.2); (t155138 * (num(f10963(2.0, sd_67295)) - 0.5)); })), ({ Value t155139 = add(y_67294, Value(7.0)); add(t155139, Value((9.0 * num(f10963(3.0, sd_67295))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t155135, NM(195), SITE(102681), t155136, uint32_t(3)); }); });
if (less(f10963(4.0, sd_67295), Value(0.5), 0)) {
{
(void)({ const Value t155140 = B8_67292; ({ const Value t155141[] = {Value(((-num(w_67293)) * 0.46)), y_67294, Value((num(w_67293) * 0.92)), Value(2.4), sd_67295}; invoke(t155140, NM(25), SITE(102682), t155141, uint32_t(5)); }); });
}
}
return undefined;
}
// beds 82839
Value w11052(const Call& c) { (void)c;     Value E2_67784 = c[0]; 
for (Walk t156160(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t156160.next();) { const Value t156161 = listOf(t156160.now()); Value e_67785 = element(t156161, 0.0); Value dz_67786 = element(t156161, 1.0);
(void)({ const Value t156162 = E2_67784; ({ const Value t156163[] = {TX(7710), e_67785, dz_67786, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_67784, NM(78), SITE(103096))) * 3.0)), e_67785), Value(9.0)))) & i32(3.0)))}; invoke(t156162, NM(421), SITE(103097), t156163, uint32_t(6)); }); });
}
if (less(get(E2_67784, NM(891), SITE(103098)), Value(0.3), 1)) {
{
(void)({ const Value t156164 = E2_67784; ({ const Value t156165[] = {Value(1.0), Value((-1.2)), made(SHAPE(1690), {(truthy(double(i32(num(get(E2_67784, NM(78), SITE(103099)))) & i32(1.0))) ? TX(770) : TX(6239)), Value(2.0), TX(731), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t156164, NM(877), SITE(103100), t156165, uint32_t(4)); }); });
if (less(({ const Value t156166 = E2_67784; ({ const Value t156167[] = {Value(3.0)}; invoke(t156166, NM(97), SITE(103101), t156167, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t156168 = E2_67784; ({ const Value t156169[] = {Value(2.0), Value(3.6), made(SHAPE(1691), {TX(743), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t156168, NM(877), SITE(103102), t156169, uint32_t(4)); }); });
}
}
}
return undefined;
}
// half5 84921
double f11158(Value z_68114, Value q2_68098) { 
return std::sqrt(Jmax(0.0, ({ double t156869 = ({ Value t156867 = get(q2_68098, NM(65), SITE(103634)); (num(t156867) * num(get(q2_68098, NM(65), SITE(103635)))); }); (t156869 - Jpow(({ double t156868 = (60.0 - num(z_68114)); (t156868 - num(get(q2_68098, NM(1584), SITE(103636)))); }), 2.0)); })));
}
// may 84922
Value w11162(const Call& c) { (void)c;   const Value q2_68098 = c.fn->held_()[0];  Value X_68118 = c[0]; Value z_68119 = c[1]; 
return Value(({ double t156878 = (num(get(q2_68098, NM(401), SITE(103642))) * 0.8); (t156878 * std::sqrt(Jmax(0.0, (1.0 - ({ double t156877 = ({ double t156876 = Jpow((num(X_68118) - num(get(q2_68098, NM(1027), SITE(103643)))), 2.0); (t156876 + Jpow(({ double t156875 = (60.0 - num(z_68119)); (t156875 - num(get(q2_68098, NM(1584), SITE(103644)))); }), 2.0)); }); (t156877 / Jpow(num(get(q2_68098, NM(65), SITE(103645))), 2.0)); }))))); }));
}
// role 85409
Value w11177(const Call& c) { (void)c;     Value q2_68153 = c[0]; Value i_68154 = c[1]; 
return (less(get(q2_68153, NM(77), SITE(103671)), Value(0.0), 1) ? i_68154 : Value((less(get(q2_68153, NM(77), SITE(103670)), Value(0.0), 0) ? ((num(get(q2_68153, NM(1548), SITE(103669))) - 1.0) - num(i_68154)) : 4.0)));
}
// standing 86109
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K_68343 = c[0]; Value X_68344 = c[1]; Value z_68345 = c[2]; Value o_68346 = c[3]; 
return ({ const Value t157356[] = {K_68343, X_68344, z_68345, o_68346}; call(G.who_2584, undefined, t157356, uint32_t(4)); });
}
// glass 86721
Value w11262(const Call& c) { Globals& G = *now_; (void)c;     Value K_68638 = c[0]; Value i_68639 = c[1]; Value B8_68640 = c[2]; Value T4_68641 = c[3]; Value P14_68642 = c[4]; Value mat5_68643 = c[5]; 
const Value t158361 = K_68638; needObject(t158361); Value L2_68644 = get(t158361, NM(190), SITE(104468)); Value c2_68645 = get(t158361, NM(99), SITE(104469)); Value sd_68646 = ({ const Value t158362 = get(i_68639, NM(72), SITE(104470)); truthy(t158362) ? t158362 : Value(1.0); }); Value WOOD5_68647 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t158363(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t158365[] = {sd_68646, Value(1.0)}; call(G.hash_29, undefined, t158365, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t158366[] = {sd_68646, Value(2.0)}; call(G.hash_29, undefined, t158366, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t158363.next();) { const Value t158364 = listOf(t158363.now()); Value x_68648 = element(t158364, 0.0); Value h4_68649 = element(t158364, 1.0); Value r_68650 = element(t158364, 2.0);
{
(void)({ const Value t158367 = P14_68642; ({ const Value t158368[] = {listed({listed({listed({x_68648, Value(4.8)}), listed({add(x_68648, Value(0.1)), Value((num(h4_68649) - num(r_68650)))})}), listed({listed({x_68648, Value(6.0)}), listed({Value((num(x_68648) - (num(r_68650) * 0.5))), Value((num(h4_68649) - (num(r_68650) * 0.7)))})}), listed({listed({x_68648, Value(6.3)}), listed({add(x_68648, Value((num(r_68650) * 0.5))), Value((num(h4_68649) - (num(r_68650) * 0.5)))})})}), ({ const Value t158369[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_68643, undefined, t158369, uint32_t(1)); }), Value((0.16 * num(get(P14_68642, NM(191), SITE(104471)))))}; invoke(t158367, NM(205), SITE(104472), t158368, uint32_t(3)); }); });
{ double e_68651 = 0.0;
for (; (e_68651 < 3.0); (e_68651 = (e_68651 + 1.0))) {
{
(void)({ const Value t158371 = c2_68645; invoke(t158371, NM(132), SITE(104473), nullptr, uint32_t(0)); });
{ double q2_68652 = 0.0;
for (; (q2_68652 < 6.0); (q2_68652 = (q2_68652 + 1.0))) {
{
double a2_68653 = ({ double t158373 = (q2_68652 * 1.05); (t158373 + e_68651); }); double R3_68654 = (num(r_68650) * (0.42 + (0.16 * num(({ const Value t158374[] = {sd_68646, Value(q2_68652), Value(e_68651)}; call(G.hash_29, undefined, t158374, uint32_t(3)); }))))); Value u_68655 = add(x_68648, Value(((std::cos(a2_68653) * num(r_68650)) * 0.72))); double v_68656 = ({ double t158375 = (num(h4_68649) - 0.3); (t158375 + ((std::sin(a2_68653) * num(r_68650)) * 0.5)); });
(void)({ const Value t158376 = c2_68645; ({ const Value t158377[] = {({ Value t158380 = ({ const Value t158378 = P14_68642; ({ const Value t158379[] = {u_68655}; invoke(t158378, NM(76), SITE(104474), t158379, uint32_t(1)); }); }); add(t158380, Value((R3_68654 * num(get(P14_68642, NM(191), SITE(104475)))))); }), ({ const Value t158381 = P14_68642; ({ const Value t158382[] = {Value(v_68656)}; invoke(t158381, NM(198), SITE(104476), t158382, uint32_t(1)); }); })}; invoke(t158376, NM(139), SITE(104477), t158377, uint32_t(2)); }); });
(void)({ const Value t158383 = c2_68645; ({ const Value t158384[] = {({ const Value t158385 = P14_68642; ({ const Value t158386[] = {u_68655}; invoke(t158385, NM(76), SITE(104478), t158386, uint32_t(1)); }); }), ({ const Value t158387 = P14_68642; ({ const Value t158388[] = {Value(v_68656)}; invoke(t158387, NM(198), SITE(104479), t158388, uint32_t(1)); }); }), Value((R3_68654 * num(get(P14_68642, NM(191), SITE(104480))))), Value(0.0), Value(G.TAU48_2529)}; invoke(t158383, NM(146), SITE(104481), t158384, uint32_t(5)); }); });
}
} }
(void)({ const Value t158391 = ({ const Value t158389[] = {({ Value t158390 = G.LEAF4_2537; element(t158390, e_68651); })}; call(mat5_68643, undefined, t158389, uint32_t(1)); }); set(c2_68645, NM(49), t158391, SITE(104482)); t158391; });
(void)({ const Value t158392 = c2_68645; invoke(t158392, NM(134), SITE(104483), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t158393[] = {K_68638, P14_68642, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_68646, mat5_68643, Value(34.0)}; call(G.leaves_2544, undefined, t158393, uint32_t(9)); });
(void)({ const Value t158394 = P14_68642; ({ const Value t158395[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t158396[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_68643, undefined, t158396, uint32_t(1)); })}; invoke(t158394, NM(204), SITE(104484), t158395, uint32_t(5)); }); });
(void)({ const Value t158397 = T4_68641; ({ const Value t158398[] = {B8_68640}; invoke(t158397, NM(392), SITE(104485), t158398, uint32_t(1)); }); });
(void)({ const Value t158399 = P14_68642; ({ const Value t158400[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t158401[] = {WOOD5_68647}; call(mat5_68643, undefined, t158401, uint32_t(1)); })}; invoke(t158399, NM(204), SITE(104486), t158400, uint32_t(5)); }); });
(void)({ const Value t158402 = P14_68642; ({ const Value t158403[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t158402, NM(205), SITE(104487), t158403, uint32_t(3)); }); });
for (Walk t158404(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t158404.next();) { Value x_68657 = t158404.now();
(void)({ const Value t158405 = P14_68642; ({ const Value t158406[] = {Value((num(x_68657) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t158407[] = {({ const Value t158408 = WOOD5_68647; ({ const Value t158409[] = {Value(function(w11263, "", 1, {}, 2))}; invoke(t158408, NM(41), SITE(104488), t158409, uint32_t(1)); }); })}; call(mat5_68643, undefined, t158407, uint32_t(1)); })}; invoke(t158405, NM(204), SITE(104489), t158406, uint32_t(5)); }); });
}
{ double e_68659 = 0.0;
for (; (e_68659 < 7.0); (e_68659 = (e_68659 + 1.0))) {
(void)({ const Value t158411[] = {K_68638, P14_68642, ({ double t158413 = ((-10.2) + (e_68659 * 3.4)); add(Value(t158413), ({ const Value t158412[] = {sd_68646, Value(e_68659), Value(6.0)}; call(G.hash_29, undefined, t158412, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t158414[] = {sd_68646, Value(e_68659), Value(7.0)}; call(G.hash_29, undefined, t158414, uint32_t(3)); }))))), add(sd_68646, Value(e_68659)), mat5_68643}; call(G.vine_2545, undefined, t158411, uint32_t(7)); });
} }
(void)({ const Value t158415 = P14_68642; ({ const Value t158416[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t158417[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_68643, undefined, t158417, uint32_t(1)); })}; invoke(t158415, NM(204), SITE(104490), t158416, uint32_t(5)); }); });
(void)({ const Value t158418[] = {K_68638, P14_68642, ({ const Value t158419[] = {i_68639, get(G.NAMES6_2541, NM(228), SITE(104491))}; call(G.pickOf_2540, undefined, t158419, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t158420[] = {i_68639, listed({G.MINT_2534, G.AMBER2_2533, G.CYAN_2532}), Value(2.0)}; call(G.pickOf_2540, undefined, t158420, uint32_t(3)); })}; call(G.neonText2_1919, undefined, t158418, uint32_t(7)); });
(void)({ const Value t158421 = P14_68642; ({ const Value t158422[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t158423[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_68643, undefined, t158423, uint32_t(1)); })}; invoke(t158421, NM(204), SITE(104492), t158422, uint32_t(5)); }); });
(void)({ const Value t158424[] = {K_68638, P14_68642, TX(7768), Value(5.9), Value(3.6), Value(0.42), G.WARM18_2530}; call(G.neonText2_1919, undefined, t158424, uint32_t(7)); });
{ double e_68660 = 0.0;
for (; (e_68660 < 8.0); (e_68660 = (e_68660 + 1.0))) {
(void)({ const Value t158426 = P14_68642; ({ const Value t158427[] = {listed({listed({Value((10.4 + (e_68660 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_68660 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_68660 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_68660 * 0.8))), Value(2.7)})}), ({ const Value t158428[] = {(truthy(double(i32(e_68660) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T4_68641, NM(833), SITE(104493)))}; call(mat5_68643, undefined, t158428, uint32_t(1)); })}; invoke(t158426, NM(203), SITE(104494), t158427, uint32_t(2)); }); });
} }
for (Walk t158429(listed({Value(10.5), Value(16.3)})); t158429.next();) { Value x_68661 = t158429.now();
(void)({ const Value t158430 = P14_68642; ({ const Value t158431[] = {x_68661, Value(0.0), Value(0.12), Value(3.5), ({ const Value t158432[] = {WOOD5_68647}; call(mat5_68643, undefined, t158432, uint32_t(1)); })}; invoke(t158430, NM(204), SITE(104495), t158431, uint32_t(5)); }); });
}
(void)({ const Value t158433 = P14_68642; ({ const Value t158434[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t158435[] = {WOOD5_68647}; call(mat5_68643, undefined, t158435, uint32_t(1)); })}; invoke(t158433, NM(204), SITE(104496), t158434, uint32_t(5)); }); });
(void)({ const Value t158436 = P14_68642; ({ const Value t158437[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t158438[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_68643, undefined, t158438, uint32_t(1)); })}; invoke(t158436, NM(204), SITE(104497), t158437, uint32_t(5)); }); });
(void)({ const Value t158439 = P14_68642; ({ const Value t158440[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t158441[] = {WOOD5_68647}; call(mat5_68643, undefined, t158441, uint32_t(1)); })}; invoke(t158439, NM(204), SITE(104498), t158440, uint32_t(5)); }); });
(void)({ const Value t158442 = P14_68642; ({ const Value t158443[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t158444[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_68643, undefined, t158444, uint32_t(1)); })}; invoke(t158442, NM(204), SITE(104499), t158443, uint32_t(5)); }); });
(void)({ const Value t158445[] = {K_68638, P14_68642, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_68646, Value(3.0)), mat5_68643, Value(14.0)}; call(G.leaves_2544, undefined, t158445, uint32_t(9)); });
{
double x_68662 = (-13.6);
(void)({ const Value t158446 = P14_68642; ({ const Value t158447[] = {Value((x_68662 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t158448[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_68643, undefined, t158448, uint32_t(1)); })}; invoke(t158446, NM(204), SITE(104500), t158447, uint32_t(5)); }); });
(void)({ const Value t158451 = ({ const Value t158449 = K_68638; ({ const Value t158450[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t158449, NM(188), SITE(104501), t158450, uint32_t(2)); }); }); set(c2_68645, NM(131), t158451, SITE(104502)); t158451; });
(void)({ const double t158452 = Jmax(1.0, (0.05 * num(get(P14_68642, NM(191), SITE(104503))))); set(c2_68645, NM(135), Value(t158452), SITE(104504)); t158452; });
(void)({ const Value t158453 = c2_68645; invoke(t158453, NM(132), SITE(104505), nullptr, uint32_t(0)); });
for (Walk t158454(listed({Value((-1.0)), Value(1.0)})); t158454.next();) { Value s2_68663 = t158454.now();
for (Walk t158455(listed({Value(0.5), Value(1.1)})); t158455.next();) { Value w_68664 = t158455.now();
{
(void)({ const Value t158456 = c2_68645; ({ const Value t158457[] = {({ const Value t158458 = P14_68642; ({ const Value t158459[] = {Value(x_68662)}; invoke(t158458, NM(76), SITE(104506), t158459, uint32_t(1)); }); }), ({ const Value t158460 = P14_68642; ({ const Value t158461[] = {Value(1.9)}; invoke(t158460, NM(198), SITE(104507), t158461, uint32_t(1)); }); })}; invoke(t158456, NM(139), SITE(104508), t158457, uint32_t(2)); }); });
(void)({ const Value t158462 = c2_68645; ({ const Value t158463[] = {({ const Value t158464 = P14_68642; ({ const Value t158465[] = {Value((x_68662 + ((num(s2_68663) * num(w_68664)) * 0.6)))}; invoke(t158464, NM(76), SITE(104509), t158465, uint32_t(1)); }); }), ({ const Value t158466 = P14_68642; ({ const Value t158467[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_68638, NM(94), SITE(104510))) * 5.0)), w_68664))))))}; invoke(t158466, NM(198), SITE(104511), t158467, uint32_t(1)); }); }), ({ const Value t158468 = P14_68642; ({ const Value t158469[] = {Value((x_68662 + (num(s2_68663) * num(w_68664))))}; invoke(t158468, NM(76), SITE(104512), t158469, uint32_t(1)); }); }), ({ const Value t158470 = P14_68642; ({ const Value t158471[] = {Value(0.6)}; invoke(t158470, NM(198), SITE(104513), t158471, uint32_t(1)); }); })}; invoke(t158462, NM(322), SITE(104514), t158463, uint32_t(4)); }); });
}
}
}
(void)({ const Value t158472 = c2_68645; invoke(t158472, NM(136), SITE(104515), nullptr, uint32_t(0)); });
}
(void)({ const Value t158473[] = {K_68638, P14_68642, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM18_2530, Value(1.0), Value(1.5)}; call(G.lampRow_1966, undefined, t158473, uint32_t(6)); });
return undefined;
}
// function 87473
Value w11313(const Call& c) { (void)c;   const double x_68886 = num(c.fn->held_()[0]); const double w_68888 = num(c.fn->held_()[1]); const double y_68887 = num(c.fn->held_()[2]); const double h4_68889 = num(c.fn->held_()[3]); const double k_68890 = num(c.fn->held_()[4]);  Value u_68891 = c[0]; 
return listed({listed({Value((x_68886 + (num(u_68891) * w_68888))), Value(((y_68887 - h4_68889) - ((num(u_68891) * k_68890) * 0.5)))}), listed({Value((x_68886 + (num(u_68891) * w_68888))), Value(((y_68887 + h4_68889) - ((num(u_68891) * k_68890) * 0.5)))})});
}
// function 91457
Value w11545(const Call& c) { (void)c;   const Value k_70200 = c.fn->held_()[0];  Value q2_70202 = c[0]; Value e_70203 = c[1]; 
return Value(((num(q2_70202) - ((num(k_70200) * (num(e_70203) - 15.0)) * 100.0)) - 2.0));
}
// function 91561
Value w11554(const Call& c) { (void)c;     Value a2_70279 = c[0]; 
return listed({listed({a2_70279, Value(2.0)}), listed({a2_70279, Value(17.0)})});
}
// add7 92473
Value w11632(const Call& c) { Globals& G = *now_; (void)c;     Value o_70872 = c[0]; 
for (Keys t163508(o_70872); t163508.next();) { Value k_70873 = t163508.now();
(void)({ const Value t163510 = G.BEASTS_772; const Value t163511 = k_70873; Value t163509 = element(t163510, t163511); if (!truthy(t163509)) { t163509 = ({ const Value t163512[] = {element(o_70872, k_70873)}; call(G.P27_2779, undefined, t163512, uint32_t(1)); }); put(t163510, t163511, t163509); } t163509; });
}
return undefined;
}
// limitOf 92553
Value w11648(const Call& c) { (void)c;     Value K_70944 = c[0]; Value X_70945 = c[1]; 
Value w_70946 = get(K_70944, NM(90), SITE(107253)); Value t_70947 = ({ const Value t163642 = w_70946; ({ const Value t163643[] = {X_70945}; invoke(t163642, NM(64), SITE(107254), t163643, uint32_t(1)); }); }); Value R3_70948 = get(t_70947, NM(65), SITE(107255));
return ({ const Value t163647 = get(R3_70948, NM(443), SITE(107256)); truthy(t163647) ? t163647 : (truthy(get(R3_70948, NM(66), SITE(107267))) ? get(get(get(w_70946, NM(62), SITE(107257)), NM(443), SITE(107258)), NM(66), SITE(107259)) : (equal(({ Value t163645; t163645 = ({ const Value t163646 = get(R3_70948, NM(385), SITE(107266)); if (t163646.none()) goto L163644; element(t163646, 0.0); }); L163644: t163645; }), TX(161)) ? get(get(get(w_70946, NM(62), SITE(107260)), NM(443), SITE(107261)), NM(444), SITE(107262)) : get(get(get(w_70946, NM(62), SITE(107263)), NM(443), SITE(107264)), NM(446), SITE(107265)))); });
}
// koi 93084
Value w11706(const Call& c) { Globals& G = *now_; (void)c;     Value K_71321 = c[0]; Value q2_71322 = c[1]; Value T4_71323 = c[2]; 
(void)({ Value t164833 = ({ const Value t164831[] = {K_71321, T4_71323}; call(G.at7_2782, undefined, t164831, uint32_t(2)); }); f3457(K_71321, t164833, 0.0, 8.0, ({ const Value t164832[] = {get(q2_71322, NM(78), SITE(107936)), Value(90.0)}; call(G.mod2_2693, undefined, t164832, uint32_t(2)); })); });
return undefined;
}
// white 93964
Value w11790(const Call& c) { (void)c;     Value e_71788 = c[0]; 
return Value(less(get(e_71788, NM(300), SITE(108665)), Value(0.4), 1));
}
// snow 94065
Value w11815(const Call& c) { Globals& G = *now_; (void)c;     Value d_71904 = c[0]; 
Value l_71905 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_71906 = 1.0;
for (; ({ double t166214 = i_71906; less(Value(t166214), lengthOf(l_71905, SITE(108681)), 0); }); (i_71906 = (i_71906 + 1.0))) {
if (less(d_71904, element(element(l_71905, i_71906), 0.0), 2)) {
return ({ const Value t166215[] = {element(element(l_71905, (i_71906 - 1.0)), 1.0), element(element(l_71905, i_71906), 1.0), Value(({ double t166217 = (num(d_71904) - num(element(element(l_71905, (i_71906 - 1.0)), 0.0))); (t166217 / ({ Value t166216 = element(element(l_71905, i_71906), 0.0); (num(t166216) - num(element(element(l_71905, (i_71906 - 1.0)), 0.0))); })); }))}; call(G.mix_26, undefined, t166215, uint32_t(3)); });
}
} }
return Value(320.0);
}
// size2 95085
Value f11863(double q2_72062) { Globals& G = *now_; 
return ({ const Value t166526 = ({ const Value t166524 = G.STEPS2_2877; ({ const Value t166525[] = {Value(function(w11864, "", 1, {Value(q2_72062)}, 2))}; invoke(t166524, NM(326), SITE(108938), t166525, uint32_t(1)); }); }); truthy(t166526) ? t166526 : Value(2048.0); });
}
// function 95335
Value w11884(const Call& c) { (void)c; Value self = c.self;    Value a2_72146 = c[0]; Value b_72147 = c[1]; 
Value out7_72148 = Value(array());
(void)({ const Value t166696 = self; ({ const Value t166697[] = {Value((num(add(a2_72146, b_72147)) / 2.0)), Value(function(w11885, "", 1, {a2_72146, b_72147, out7_72148}, 2)), Value(1100.0), Value(4.0)}; invoke(t166696, NM(2873), SITE(109092), t166697, uint32_t(4)); }); });
return out7_72148;
}
// function 95602
Value w11901(const Call& c) { (void)c;   const double a2_72211 = num(c.fn->held_()[0]);  Value t_72215 = c[0]; 
return Value(less(get(t_72215, NM(82), SITE(109187)), Value(a2_72211), 1));
}
// function 96741
Value w12044(const Call& c) { (void)c;   const Value P14_72970 = c.fn->held_()[0]; Box* j_72973 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_72976 = c[0]; 
return element(({ Value t168007 = ({ const Value t168006[] = {f3_72976}; call(P14_72970, undefined, t168006, uint32_t(1)); }); element(t168007, j_72973->v); }), 1.0);
}
// function 96790
Value w12076(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_73047 = c.fn->held_()[0]; const Value i_73052 = c.fn->held_()[1]; const Value lats_73038 = c.fn->held_()[2]; const Value l_73036 = c.fn->held_()[3]; const Value h4_73020 = c.fn->held_()[4]; const Value s2_73051 = c.fn->held_()[5]; const Value side7_73046 = c.fn->held_()[6]; const Value base9_73034 = c.fn->held_()[7];  Value v_73053 = c[0]; Value j_73054 = c[1]; 
Value p_73055 = element(R3_73047, i_73052); double up6_73056 = (truthy(j_73054) ? std::fabs(({ double t168248 = ({ Value t168245 = element(p_73055, ({ Value t168244 = add(j_73054, Value(1.0)); Jmin(num(t168244), (num(lengthOf(lats_73038, SITE(110130))) - 1.0)); })); (num(t168245) - num(element(p_73055, (num(j_73054) - 1.0)))); }); (t168248 / ({ Value t168247 = element(lats_73038, ({ Value t168246 = add(j_73054, Value(1.0)); Jmin(num(t168246), (num(lengthOf(lats_73038, SITE(110131))) - 1.0)); })); (num(t168247) - num(element(lats_73038, (num(j_73054) - 1.0)))); })); })) : 0.1); double i0_73057 = Jmax(0.0, (num(i_73052) - 1.0)); double i1_73058 = ({ double t168249 = (num(lengthOf(l_73036, SITE(110132))) - 1.0); Jmin(t168249, num(add(i_73052, Value(1.0)))); }); double al_73059 = ({ double t168252 = ({ Value t168250 = element(element(R3_73047, i1_73058), j_73054); (num(t168250) - num(element(element(R3_73047, i0_73057), j_73054))); }); (t168252 / Jmax(0.5, ({ Value t168251 = element(l_73036, i1_73058); (num(t168251) - num(element(l_73036, i0_73057))); }))); }); Value sh2_73060 = ({ const Value t168253[] = {Value((({ double t168258 = (((0.96 - (0.2 * up6_73056)) - ((0.16 * al_73059) * ((al_73059 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t168254[] = {get(h4_73020, NM(72), SITE(110133)), Value(72.0), Value((({ double t168255 = (num(s2_73051) / 70.0); (t168255 + ((num(side7_73046) * num(v_73053)) / 40.0)); }) + 90.0))}; call(G.noise_30, undefined, t168254, uint32_t(3)); })))); (t168258 + (0.1 * num(({ const Value t168256[] = {get(h4_73020, NM(72), SITE(110134)), Value(74.0), Value((({ double t168257 = (num(s2_73051) / 19.0); (t168257 + ((num(side7_73046) * num(v_73053)) / 13.0)); }) + 400.0))}; call(G.noise_30, undefined, t168256, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp_25, undefined, t168253, uint32_t(3)); });
return ({ const Value t168259[] = {base9_73034, sh2_73060}; call(G.dim3_2958, undefined, t168259, uint32_t(2)); });
}
// free 100083
Value w12379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74464 = c[0]; 
(void)({ const Value t170378 = get(self, NM(278), SITE(111678)); ({ const Value t170379[] = {get(q2_74464, NM(62), SITE(111679))}; invoke(t170378, NM(445), SITE(111680), t170379, uint32_t(1)); }); });
if (truthy(get(q2_74464, NM(2934), SITE(111681)))) {
(void)({ const Value t170380 = get(self, NM(278), SITE(111682)); ({ const Value t170381[] = {get(q2_74464, NM(2934), SITE(111683))}; invoke(t170380, NM(445), SITE(111684), t170381, uint32_t(1)); }); });
}
(void)({ const Value t170382 = get(self, NM(278), SITE(111685)); ({ const Value t170383[] = {get(q2_74464, NM(385), SITE(111686))}; invoke(t170382, NM(445), SITE(111687), t170383, uint32_t(1)); }); });
(void)({ const Value t170384 = get(self, NM(278), SITE(111688)); ({ const Value t170385[] = {get(q2_74464, NM(2255), SITE(111689))}; invoke(t170384, NM(445), SITE(111690), t170385, uint32_t(1)); }); });
(void)({ const Value t170386 = get(self, NM(278), SITE(111691)); ({ const Value t170387[] = {get(q2_74464, NM(859), SITE(111692))}; invoke(t170386, NM(445), SITE(111693), t170387, uint32_t(1)); }); });
(void)({ const Value t170388 = get(self, NM(278), SITE(111694)); ({ const Value t170389[] = {get(q2_74464, NM(802), SITE(111695))}; invoke(t170388, NM(445), SITE(111696), t170389, uint32_t(1)); }); });
(void)({ const Value t170390 = get(self, NM(278), SITE(111697)); ({ const Value t170391[] = {get(q2_74464, NM(1670), SITE(111698))}; invoke(t170390, NM(445), SITE(111699), t170391, uint32_t(1)); }); });
for (Walk t170392(get(q2_74464, NM(413), SITE(111700))); t170392.next();) { Value i_74465 = t170392.now();
{
(void)({ const Value t170393 = get(self, NM(278), SITE(111701)); ({ const Value t170394[] = {get(i_74465, NM(191), SITE(111702))}; invoke(t170393, NM(445), SITE(111703), t170394, uint32_t(1)); }); });
(void)({ const Value t170395 = get(self, NM(278), SITE(111704)); ({ const Value t170396[] = {get(i_74465, NM(417), SITE(111705))}; invoke(t170395, NM(445), SITE(111706), t170396, uint32_t(1)); }); });
(void)({ const Value t170397 = get(self, NM(278), SITE(111707)); ({ const Value t170398[] = {get(i_74465, NM(213), SITE(111708))}; invoke(t170397, NM(445), SITE(111709), t170398, uint32_t(1)); }); });
(void)({ const Value t170399 = get(self, NM(278), SITE(111710)); ({ const Value t170400[] = {get(i_74465, NM(1004), SITE(111711))}; invoke(t170399, NM(445), SITE(111712), t170400, uint32_t(1)); }); });
(void)({ Value t170402; t170402 = ({ const Value t170403 = get(i_74465, NM(1653), SITE(111713)); if (t170403.none()) goto L170401; invoke(t170403, NM(445), SITE(111714), nullptr, uint32_t(0)); }); L170401: t170402; });
}
}
(void)({ Value t170405; t170405 = ({ const Value t170406 = get(self, NM(291), SITE(111715)); if (t170406.none()) goto L170404; ({ const Value t170407[] = {q2_74464}; invoke(t170406, NM(901), SITE(111716), t170407, uint32_t(1)); }); }); L170404: t170405; });
(void)({ const bool t170408 = true; set(q2_74464, NM(896), Value(t170408), SITE(111717)); t170408; });
return undefined;
}
// function 100383
Value w12440(const Call& c) { (void)c;   const Value p_74758 = c.fn->held_()[0];  Value q2_74763 = c[0]; 
return Value((std::fabs(({ Value t170956 = get(q2_74763, NM(81), SITE(112239)); (num(t170956) - num(get(p_74758, NM(81), SITE(112240)))); })) < 45.0));
}
// Q 100587
Value f12481(Value X_74954, double off3_74955, double h4_74956, Value C3_74934, Value g_74947, Value at11_74926, Value o_74950, Value side7_74946) { 
Value p_74957 = ({ const Value t171436[] = {X_74954}; call(C3_74934, undefined, t171436, uint32_t(1)); }); Value u_74958 = ({ const Value t171437 = g_74947; ({ const Value t171438[] = {X_74954}; invoke(t171437, NM(603), SITE(112597), t171438, uint32_t(1)); }); });
return ({ const Value t171439[] = {p_74957, ({ Value t171441 = ({ const Value t171440[] = {p_74957}; call(o_74950, undefined, t171440, uint32_t(1)); }); add(t171441, Value((num(side7_74946) * off3_74955))); }), Value(({ Value t171443 = ({ Value t171442 = get(p_74957, NM(176), SITE(112598)); add(t171442, Value((h4_74956 * num(u_74958)))); }); (num(t171443) - (less(u_74958, Value(0.999), 0) ? (0.3 * (1.0 - num(u_74958))) : 0.0)); }))}; call(at11_74926, undefined, t171439, uint32_t(3)); });
}
// function 100845
Value w12525(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_75174 = c.fn->held_()[0]; const Value H6_75230 = c.fn->held_()[1];  Value x_75236 = c[0]; 
return Value((num(({ const Value t172073 = get(self, NM(2882), SITE(113352)); ({ const Value t172074[] = {add(get(i_75174, NM(2951), SITE(113353)), x_75236), get(i_75174, NM(74), SITE(113354))}; invoke(t172073, NM(6), SITE(113355), t172074, uint32_t(2)); }); })) - num(H6_75230)));
}
// step 101515
Value w12598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_75722 = c[0]; Value a2_75723 = c[1]; Value dt_75724 = c[2]; 
(void)({ const Value t173044 = self; ({ const Value t173045[] = {get(st4_75722, NM(81), SITE(114382)), a2_75723, dt_75724}; invoke(t173044, NM(1962), SITE(114383), t173045, uint32_t(3)); }); });
Value p_75725 = element(get(self, NM(107), SITE(114384)), 0.0); double far6_75726 = (truthy(p_75725) ? std::fabs(num(({ const Value t173046[] = {Value((num(a2_75723) - num(get(p_75725, NM(100), SITE(114385)))))}; call(G.wrap_3129, undefined, t173046, uint32_t(1)); }))) : 9.0); double room7_75727 = (truthy(p_75725) ? Jmax(0.12, (({ double t173048 = ({ double t173047 = (num(get(p_75725, NM(736), SITE(114386))) / 2.0); (t173047 / num(get(p_75725, NM(247), SITE(114387)))); }); (t173048 - num(get(self, NM(314), SITE(114388)))); }) * 0.7)) : 0.0);
(void)({ const Value t173049 = self; const Value t173051 = get(t173049, NM(1143), SITE(114389)); const Value t173052 = add(t173051, dt_75724); set(t173049, NM(1143), t173052, SITE(114390)); t173052; });
if (less(get(self, NM(93), SITE(114391)), Value(1.0), 0)) {
{
(void)({ const double t173054 = Jmin(1.0, num(({ Value t173053 = get(self, NM(93), SITE(114392)); add(t173053, Value((num(dt_75724) / num(get(self, NM(454), SITE(114393)))))); }))); set(self, NM(93), Value(t173054), SITE(114394)); t173054; });
if (less(get(self, NM(93), SITE(114395)), Value(1.0), 3)) {
{
(void)({ const Value t173055 = listed({element(get(self, NM(107), SITE(114396)), 1.0), null}); set(self, NM(107), t173055, SITE(114397)); t173055; });
}
}
return undefined;
}
}
Value soon2_75728 = ({ const Value t173057 = p_75725; !truthy(t173057) ? t173057 : ({ const Value t173056 = get(self, NM(2972), SITE(114398)); truthy(t173056) ? t173056 : Value((far6_75726 > room7_75727)); }); }); double way2_75729 = std::fabs(({ Value t173059 = get(st4_75722, NM(81), SITE(114399)); (num(t173059) - num(({ const Value t173058 = get(self, NM(81), SITE(114400)); !t173058.none() ? t173058 : get(st4_75722, NM(81), SITE(114401)); }))); })); bool on13_75730 = (({ Value t173060 = get(self, NM(1143), SITE(114402)); less(t173060, Value(G.GO2_3130), 1); }) || ((way2_75729 > G.WAY3_3131) && ({ Value t173061 = get(self, NM(2561), SITE(114403)); less(t173061, Value(G.SOON2_3132), 1); })));
(void)({ const Value t173063 = add(({ const Value t173062 = get(self, NM(2561), SITE(114404)); !t173062.none() ? t173062 : Value(0.0); }), dt_75724); set(self, NM(2561), t173063, SITE(114405)); t173063; });
if (truthy(({ const bool t173066 = !truthy(get(self, NM(2524), SITE(114406))); !t173066 ? Value(t173066) : ({ const Value t173065 = ({ const bool t173064 = !truthy(p_75725); t173064 ? Value(t173064) : soon2_75728; }); truthy(t173065) ? t173065 : Value(on13_75730); }); }))) {
{
double pace5_75731 = (way2_75729 / Jmax(0.1, num(get(self, NM(2561), SITE(114407)))));
(void)({ const double t173068 = (truthy(soon2_75728) ? 1.2 : ({ double t173067 = (G.SOON2_3132 - 0.5); Jmax(t173067, Jmin(14.0, (G.WAY3_3131 / Jmax(1.0, pace5_75731)))); })); set(self, NM(454), Value(t173068), SITE(114408)); t173068; });
(void)({ const double t173069 = 0.0; set(self, NM(2561), Value(t173069), SITE(114409)); t173069; });
(void)({ const Value t173070 = get(st4_75722, NM(81), SITE(114410)); set(self, NM(81), t173070, SITE(114411)); t173070; });
(void)({ const double t173075 = ({ const Value t173071 = self; const Value t173073 = get(t173071, NM(86), SITE(114412)); const double t173074 = (num(t173073) + 1.0); set(t173071, NM(86), Value(t173074), SITE(114413)); t173074; }); set(self, NM(2524), Value(t173075), SITE(114414)); t173075; });
(void)({ const bool t173076 = false; set(self, NM(2972), Value(t173076), SITE(114415)); t173076; });
Value k_75732 = ({ const Value t173078 = ({ const bool t173077 = !truthy(p_75725); !t173077 ? Value(t173077) : get(self, NM(1286), SITE(114416)); }); set(self, NM(2983), t173078, SITE(114417)); t173078; });
(void)({ const Value t173079 = self; ({ const Value t173080[] = {made(SHAPE(1857), {get(self, NM(2524), SITE(114418)), a2_75723, (truthy(k_75732) ? Value(double(i32(num(get(self, NM(736), SITE(114419)))) >> (u32(1.0) & 31))) : get(self, NM(736), SITE(114420))), (truthy(k_75732) ? Value(double(i32(num(get(self, NM(176), SITE(114421)))) >> (u32(1.0) & 31))) : get(self, NM(176), SITE(114422))), (truthy(k_75732) ? Value(({ double t173082 = ({ Value t173081 = get(self, NM(247), SITE(114423)); (num(t173081) * double(i32(num(get(self, NM(736), SITE(114424)))) >> (u32(1.0) & 31))); }); (t173082 / num(get(self, NM(736), SITE(114425)))); })) : get(self, NM(247), SITE(114426))), get(self, NM(1313), SITE(114427)), st4_75722})}; invoke(t173079, NM(492), SITE(114428), t173080, uint32_t(1)); }); });
(void)({ const bool t173083 = false; set(self, NM(1313), Value(t173083), SITE(114429)); t173083; });
}
}
return undefined;
}
// nose 102972
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76063 = c[0]; 
Value d_76064 = ({ const Value t173631[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3162, undefined, t173631, uint32_t(5)); });
(void)({ const Value t173632[] = {P14_76063, d_76064, Value(50.0), Value(72.0)}; call(G.hole2_3187, undefined, t173632, uint32_t(4)); });
(void)({ const Value t173633[] = {P14_76063, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2318), Value(0.5)}; call(G.slats_3186, undefined, t173633, uint32_t(8)); });
(void)({ const Value t173634 = P14_76063; ({ const Value t173635[] = {d_76064, Value(1.0), TX(1407), Value(0.8)}; invoke(t173634, NM(156), SITE(114719), t173635, uint32_t(4)); }); });
(void)f4035(P14_76063, TX(166), Value(58.0), 61.0, 8.4, TX(1407), undefined);
(void)({ const Value t173636 = P14_76063; ({ const Value t173637[] = {TX(1711), ({ const Value t173638[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3162, undefined, t173638, uint32_t(5)); })}; invoke(t173636, NM(217), SITE(114720), t173637, uint32_t(2)); }); });
(void)({ const Value t173639 = P14_76063; ({ const Value t173640[] = {({ const Value t173641[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3162, undefined, t173641, uint32_t(4)); }), TX(2304)}; invoke(t173639, NM(169), SITE(114721), t173640, uint32_t(2)); }); });
return undefined;
}
// function 104477
Value w12790(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76322 = c.fn->held_()[0];   
for (Walk t175290(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t175290.next();) { Value x_76324 = t175290.now();
(void)({ const Value t175291 = P14_76322; ({ const Value t175292[] = {({ const Value t175293[] = {x_76324, Value(210.0), add(x_76324, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx_3162, undefined, t175293, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t175291, NM(154), SITE(115186), t175292, uint32_t(3)); }); });
}
return undefined;
}
// nose 105140
Value w12848(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76435 = c[0]; 
(void)f4069(P14_76435, 0.0);
(void)({ const Value t175953[] = {P14_76435, Value(100.0), Value(125.0)}; call(G.deck2_3246, undefined, t175953, uint32_t(3)); });
(void)({ const Value t175954 = P14_76435; ({ const Value t175955[] = {({ const Value t175956[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t175956, uint32_t(4)); }), TX(2304)}; invoke(t175954, NM(169), SITE(115367), t175955, uint32_t(2)); }); });
return undefined;
}
// first 106247
Value w12930(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76637 = c[0]; Value back4_76638 = c[1]; 
(void)({ const Value t177048 = P14_76637; ({ const Value t177049[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t177048, NM(513), SITE(115709), t177049, uint32_t(3)); }); });
(void)({ const Value t177050 = P14_76637; ({ const Value t177051[] = {({ const Value t177052[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx_3162, undefined, t177052, uint32_t(5)); }), TX(2336)}; invoke(t177050, NM(169), SITE(115710), t177051, uint32_t(2)); }); });
(void)({ const Value t177053 = P14_76637; ({ const Value t177054[] = {({ const Value t177055[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx_3162, undefined, t177055, uint32_t(5)); }), TX(2336)}; invoke(t177053, NM(169), SITE(115711), t177054, uint32_t(2)); }); });
(void)({ const Value t177056 = P14_76637; ({ const Value t177057[] = {({ const Value t177058[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3162, undefined, t177058, uint32_t(5)); }), TX(2336)}; invoke(t177056, NM(154), SITE(115712), t177057, uint32_t(2)); }); });
(void)({ const Value t177059 = P14_76637; ({ const Value t177060[] = {({ const Value t177061[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3162, undefined, t177061, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t177059, NM(192), SITE(115713), t177060, uint32_t(4)); }); });
(void)({ const Value t177062 = P14_76637; ({ const Value t177063[] = {({ const Value t177064[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_3161, undefined, t177064, uint32_t(4)); }), TX(2318)}; invoke(t177062, NM(169), SITE(115714), t177063, uint32_t(2)); }); });
(void)({ const Value t177065 = P14_76637; ({ const Value t177066[] = {({ const Value t177067[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx_3162, undefined, t177067, uint32_t(4)); }), TX(2336)}; invoke(t177065, NM(169), SITE(115715), t177066, uint32_t(2)); }); });
(void)({ const Value t177068 = P14_76637; ({ const Value t177069[] = {TX(8230), Value(0.9), TX(1408), Value(0.4)}; invoke(t177068, NM(1709), SITE(115716), t177069, uint32_t(4)); }); });
Value t_76639 = ({ const Value t177070[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan_3164, undefined, t177070, uint32_t(7)); });
(void)({ const Value t177071 = P14_76637; ({ const Value t177072[] = {t_76639, TX(1339)}; invoke(t177071, NM(154), SITE(115717), t177072, uint32_t(2)); }); });
(void)({ const Value t177073 = P14_76637; ({ const Value t177074[] = {t_76639, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t177073, NM(192), SITE(115718), t177074, uint32_t(4)); }); });
(void)({ const Value t177075 = P14_76637; ({ const Value t177076[] = {t_76639, Value(0.5), TX(2299), Value(0.6)}; invoke(t177075, NM(156), SITE(115719), t177076, uint32_t(4)); }); });
Value c2_76640 = ({ const Value t177077[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_3161, undefined, t177077, uint32_t(4)); });
(void)({ const Value t177078 = P14_76637; ({ const Value t177079[] = {c2_76640, TX(1339)}; invoke(t177078, NM(154), SITE(115720), t177079, uint32_t(2)); }); });
(void)({ const Value t177080 = P14_76637; ({ const Value t177081[] = {c2_76640, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t177080, NM(192), SITE(115721), t177081, uint32_t(4)); }); });
(void)({ const Value t177082 = P14_76637; ({ const Value t177083[] = {c2_76640, Value(0.5), TX(2299), Value(0.6)}; invoke(t177082, NM(156), SITE(115722), t177083, uint32_t(4)); }); });
(void)({ const Value t177084 = P14_76637; ({ const Value t177085[] = {({ const Value t177086[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_3164, undefined, t177086, uint32_t(5)); }), G.SKY3_3172, Value(0.85)}; invoke(t177084, NM(154), SITE(115723), t177085, uint32_t(3)); }); });
(void)({ const Value t177087 = P14_76637; ({ const Value t177088[] = {({ const Value t177089[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_3164, undefined, t177089, uint32_t(5)); }), Value(1.2), TX(2304), Value(0.9)}; invoke(t177087, NM(156), SITE(115724), t177088, uint32_t(4)); }); });
if (truthy(back4_76638)) {
{
(void)({ const Value t177090 = P14_76637; ({ const Value t177091[] = {({ const Value t177092[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3162, undefined, t177092, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t177090, NM(154), SITE(115725), t177091, uint32_t(2)); }); });
(void)({ const Value t177093 = P14_76637; ({ const Value t177094[] = {({ const Value t177095[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3162, undefined, t177095, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t177093, NM(156), SITE(115726), t177094, uint32_t(4)); }); });
}
}
for (Walk t177096(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t177096.next();) { Value x_76641 = t177096.now();
(void)({ const Value t177097 = P14_76637; ({ const Value t177098[] = {glue({TX(2295), x_76641, TX(8231), Value((num(x_76641) * 1.3)), TX(8232)}), Value(2.0), TX(2304), Value(1.0)}; invoke(t177097, NM(156), SITE(115727), t177098, uint32_t(4)); }); });
}
return undefined;
}
// face 107441
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76875 = c[0]; 
(void)({ const Value t178525 = P14_76875; ({ const Value t178526[] = {({ const Value t178527[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3162, undefined, t178527, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178525, NM(154), SITE(116199), t178526, uint32_t(3)); }); });
return undefined;
}
// nose 107677
Value w13039(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76920 = c[0]; 
for (Walk t178779(listed({Value(0.0), Value(46.0), Value(92.0)})); t178779.next();) { Value x_76921 = t178779.now();
(void)({ const Value t178780 = P14_76920; ({ const Value t178781[] = {({ const Value t178782[] = {listed({Value((num(x_76921) - (truthy(x_76921) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_76921, Value(5.0)), Value(121.0)}), listed({Value(((num(x_76921) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t178783 = (num(x_76921) * 1.24); (t178783 - (truthy(x_76921) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3161, undefined, t178782, uint32_t(4)); }), TX(1400)}; invoke(t178780, NM(169), SITE(116270), t178781, uint32_t(2)); }); });
}
(void)({ const Value t178784 = P14_76920; ({ const Value t178785[] = {({ const Value t178786[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t178786, uint32_t(5)); }), TX(1339)}; invoke(t178784, NM(154), SITE(116271), t178785, uint32_t(2)); }); });
(void)({ const Value t178787 = P14_76920; ({ const Value t178788[] = {({ const Value t178789[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3162, undefined, t178789, uint32_t(4)); }), TX(2304)}; invoke(t178787, NM(169), SITE(116272), t178788, uint32_t(2)); }); });
return undefined;
}
// rear 107770
Value w13056(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76963 = c[0]; 
Value B8_76964 = ({ const Value t178842[] = {G.S02_3298, TX(8339)}; call(G.hull4_3293, undefined, t178842, uint32_t(2)); });
(void)({ const Value t178843 = P14_76963; ({ const Value t178844[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t178843, NM(513), SITE(116296), t178844, uint32_t(3)); }); });
(void)({ const Value t178845 = P14_76963; ({ const Value t178846[] = {({ const Value t178847[] = {TX(8340)}; call(G.m_3292, undefined, t178847, uint32_t(1)); }), TX(1408)}; invoke(t178845, NM(154), SITE(116297), t178846, uint32_t(2)); }); });
(void)({ const Value t178848 = P14_76963; ({ const Value t178849[] = {B8_76964}; invoke(t178848, NM(154), SITE(116298), t178849, uint32_t(1)); }); });
(void)({ const Value t178850[] = {P14_76963, B8_76964, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round10_3296, undefined, t178850, uint32_t(6)); });
(void)({ const Value t178851 = P14_76963; ({ const Value t178852[] = {({ const Value t178853[] = {TX(8341)}; call(G.m_3292, undefined, t178853, uint32_t(1)); }), TX(1408)}; invoke(t178851, NM(154), SITE(116299), t178852, uint32_t(2)); }); });
(void)({ const Value t178854 = P14_76963; ({ const Value t178855[] = {({ const Value t178856[] = {TX(8342)}; call(G.m_3292, undefined, t178856, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t178854, NM(192), SITE(116300), t178855, uint32_t(4)); }); });
(void)({ const Value t178857 = P14_76963; ({ const Value t178858[] = {({ const Value t178859[] = {TX(8343)}; call(G.s_3291, undefined, t178859, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1339), Value(0.06)}), listed({Value(0.7), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t178857, NM(1710), SITE(116301), t178858, uint32_t(4)); }); });
(void)({ const Value t178860 = P14_76963; ({ const Value t178861[] = {({ const Value t178862[] = {TX(8344)}; call(G.s_3291, undefined, t178862, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t178860, NM(1709), SITE(116302), t178861, uint32_t(4)); }); });
(void)({ const Value t178863 = P14_76963; ({ const Value t178864[] = {({ const Value t178865[] = {TX(8345)}; call(G.s_3291, undefined, t178865, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.18)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t178863, NM(1710), SITE(116303), t178864, uint32_t(4)); }); });
(void)({ const Value t178866 = P14_76963; ({ const Value t178867[] = {({ const Value t178868[] = {TX(8346)}; call(G.m_3292, undefined, t178868, uint32_t(1)); }), TX(1430)}; invoke(t178866, NM(154), SITE(116304), t178867, uint32_t(2)); }); });
(void)({ const Value t178869 = P14_76963; ({ const Value t178870[] = {({ const Value t178871[] = {TX(8346)}; call(G.m_3292, undefined, t178871, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.45), TX(1400), Value(0.15)}), listed({Value(0.7), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t178869, NM(192), SITE(116305), t178870, uint32_t(4)); }); });
(void)({ const Value t178872 = P14_76963; ({ const Value t178873[] = {({ const Value t178874[] = {TX(8347)}; call(G.m_3292, undefined, t178874, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t178872, NM(192), SITE(116306), t178873, uint32_t(4)); }); });
(void)({ const Value t178875 = P14_76963; ({ const Value t178876[] = {({ const Value t178877[] = {TX(8348)}; call(G.s_3291, undefined, t178877, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.75)}; invoke(t178875, NM(156), SITE(116307), t178876, uint32_t(4)); }); });
Value H5_76965 = ({ const Value t178878[] = {TX(8349)}; call(G.m_3292, undefined, t178878, uint32_t(1)); });
(void)({ const Value t178879 = P14_76963; ({ const Value t178880[] = {H5_76965, TX(1400), Value(0.5)}; invoke(t178879, NM(154), SITE(116308), t178880, uint32_t(3)); }); });
(void)({ const Value t178881 = P14_76963; ({ const Value t178882[] = {H5_76965, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1621), Value(0.15)}), listed({Value(0.3), TX(1400), Value(0.0)}), listed({Value(0.75), TX(1621), Value(0.25)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t178881, NM(192), SITE(116309), t178882, uint32_t(4)); }); });
(void)({ const Value t178883[] = {P14_76963, B8_76964, Value(74.0), Value(81.0), TX(1339), Value(0.22)}; call(G.band3_3297, undefined, t178883, uint32_t(6)); });
(void)({ const Value t178884 = P14_76963; ({ const Value t178885[] = {({ const Value t178886[] = {TX(8350)}; call(G.s_3291, undefined, t178886, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.55)}; invoke(t178884, NM(1709), SITE(116310), t178885, uint32_t(4)); }); });
(void)({ const Value t178887 = P14_76963; ({ const Value t178888[] = {TX(8351), Value(0.5), TX(2299), Value(0.8)}; invoke(t178887, NM(156), SITE(116311), t178888, uint32_t(4)); }); });
(void)({ const Value t178889 = P14_76963; ({ const Value t178890[] = {TX(8352), Value(0.4), TX(2299), Value(0.7)}; invoke(t178889, NM(1709), SITE(116312), t178890, uint32_t(4)); }); });
(void)({ const Value t178891 = P14_76963; ({ const Value t178892[] = {({ const Value t178893[] = {TX(8353)}; call(G.s_3291, undefined, t178893, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t178891, NM(1709), SITE(116313), t178892, uint32_t(4)); }); });
for (Walk t178894(listed({TX(8354), TX(8355)})); t178894.next();) { Value L2_76967 = t178894.now();
{
(void)({ const Value t178895 = P14_76963; ({ const Value t178896[] = {({ const Value t178897[] = {L2_76967}; call(G.s_3291, undefined, t178897, uint32_t(1)); }), TX(2336)}; invoke(t178895, NM(169), SITE(116314), t178896, uint32_t(2)); }); });
(void)({ const Value t178898 = P14_76963; ({ const Value t178899[] = {({ const Value t178900[] = {L2_76967}; call(G.s_3291, undefined, t178900, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t178898, NM(1709), SITE(116315), t178899, uint32_t(4)); }); });
}
}
for (Walk t178901(listed({TX(8356), TX(8357)})); t178901.next();) { Value L2_76968 = t178901.now();
{
(void)({ const Value t178902 = P14_76963; ({ const Value t178903[] = {TX(23), ({ const Value t178904[] = {L2_76968}; call(G.s_3291, undefined, t178904, uint32_t(1)); })}; invoke(t178902, NM(217), SITE(116316), t178903, uint32_t(2)); }); });
(void)({ const Value t178905 = P14_76963; ({ const Value t178906[] = {({ const Value t178907[] = {L2_76968}; call(G.s_3291, undefined, t178907, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8024), Value(0.85)}), listed({Value(0.35), TX(8024), Value(0.2)}), listed({Value(0.8), TX(8024), Value(0.0)}), listed({Value(1.0), TX(8024), Value(0.6)})})}; invoke(t178905, NM(1710), SITE(116317), t178906, uint32_t(4)); }); });
}
}
for (Walk t178908(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t178908.next();) { const Value t178909 = listOf(t178908.now()); Value a2_76969 = element(t178909, 0.0); Value b_76970 = element(t178909, 1.0);
(void)({ const Value t178910 = P14_76963; ({ const Value t178911[] = {glue({TX(2295), a2_76969, TX(8358), add(a2_76969, Value(1.2)), TX(8359), add(a2_76969, Value(3.4)), TX(8360), Value((num(add(a2_76969, b_76970)) / 2.0)), TX(8361), Value((num(b_76970) - 3.4)), TX(8360), Value((num(b_76970) - 1.2)), TX(8359), b_76970, TX(8362)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t178910, NM(1709), SITE(116318), t178911, uint32_t(4)); }); });
}
(void)({ const Value t178912 = P14_76963; ({ const Value t178913[] = {TX(1405), ({ const Value t178914[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box4_3295, undefined, t178914, uint32_t(5)); }), TX(8024)}; invoke(t178912, NM(217), SITE(116319), t178913, uint32_t(3)); }); });
(void)({ const Value t178915 = P14_76963; ({ const Value t178916[] = {({ const Value t178917[] = {TX(8363)}; call(G.m_3292, undefined, t178917, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.7), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t178915, NM(192), SITE(116320), t178916, uint32_t(4)); }); });
(void)({ const Value t178918 = P14_76963; ({ const Value t178919[] = {TX(8364), Value(0.4), TX(2299), Value(0.7)}; invoke(t178918, NM(156), SITE(116321), t178919, uint32_t(4)); }); });
(void)({ const Value t178920 = P14_76963; ({ const Value t178921[] = {TX(8365), Value(0.35), TX(2299), Value(0.4)}; invoke(t178920, NM(1709), SITE(116322), t178921, uint32_t(4)); }); });
(void)({ const Value t178922 = P14_76963; ({ const Value t178923[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t178922, NM(542), SITE(116323), t178923, uint32_t(4)); }); });
(void)({ const Value t178924 = P14_76963; ({ const Value t178925[] = {({ const Value t178926[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box4_3295, undefined, t178926, uint32_t(5)); }), TX(1408)}; invoke(t178924, NM(169), SITE(116324), t178925, uint32_t(2)); }); });
(void)({ const Value t178927 = P14_76963; ({ const Value t178928[] = {TX(2329), ({ const Value t178929[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box4_3295, undefined, t178929, uint32_t(5)); })}; invoke(t178927, NM(217), SITE(116325), t178928, uint32_t(2)); }); });
(void)({ const Value t178930 = P14_76963; ({ const Value t178931[] = {({ const Value t178932[] = {TX(8366)}; call(G.s_3291, undefined, t178932, uint32_t(1)); }), TX(8024)}; invoke(t178930, NM(169), SITE(116326), t178931, uint32_t(2)); }); });
(void)({ const Value t178933 = P14_76963; ({ const Value t178934[] = {({ const Value t178935[] = {TX(8366)}; call(G.s_3291, undefined, t178935, uint32_t(1)); }), Value(0.25), TX(2299), Value(0.6)}; invoke(t178933, NM(1709), SITE(116327), t178934, uint32_t(4)); }); });
(void)({ const Value t178936[] = {P14_76963, B8_76964, Value(50.0), Value(58.0), TX(1339), Value(0.22)}; call(G.band3_3297, undefined, t178936, uint32_t(6)); });
(void)({ const Value t178937 = P14_76963; ({ const Value t178938[] = {({ const Value t178939[] = {TX(8367)}; call(G.s_3291, undefined, t178939, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t178937, NM(156), SITE(116328), t178938, uint32_t(4)); }); });
Value D9_76966 = ({ const Value t178940[] = {TX(8368)}; call(G.m_3292, undefined, t178940, uint32_t(1)); });
(void)({ const Value t178941 = P14_76963; ({ const Value t178942[] = {D9_76966, TX(2304)}; invoke(t178941, NM(154), SITE(116329), t178942, uint32_t(2)); }); });
(void)({ const Value t178943 = P14_76963; ({ const Value t178944[] = {D9_76966, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t178943, NM(192), SITE(116330), t178944, uint32_t(4)); }); });
(void)({ const Value t178945 = P14_76963; ({ const Value t178946[] = {({ const Value t178947[] = {TX(8369)}; call(G.m_3292, undefined, t178947, uint32_t(1)); }), TX(1408)}; invoke(t178945, NM(154), SITE(116331), t178946, uint32_t(2)); }); });
{ double x_76971 = 1.5;
for (; (x_76971 < 77.0); (void)(x_76971 = (x_76971 + 2.6))) {
(void)({ const Value t178949 = P14_76963; ({ const Value t178950[] = {glue({TX(2295), Value(x_76971), TX(25), Value((43.8 - (x_76971 * 0.012))), TX(2296), Value(x_76971), TX(25), Value((46.6 - (x_76971 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t178949, NM(1709), SITE(116332), t178950, uint32_t(4)); }); });
} }
(void)({ const Value t178951 = P14_76963; ({ const Value t178952[] = {({ const Value t178953[] = {TX(8370)}; call(G.s_3291, undefined, t178953, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t178951, NM(156), SITE(116333), t178952, uint32_t(4)); }); });
for (Walk t178954(listed({Value(15.0), Value(44.0)})); t178954.next();) { Value x_76972 = t178954.now();
{
(void)({ const Value t178955 = P14_76963; ({ const Value t178956[] = {({ const Value t178957[] = {glue({Value((num(x_76972) - 1.1)), TX(8371), add(x_76972, Value(1.1)), TX(8371), add(x_76972, Value(0.4)), TX(8372), Value((num(x_76972) - 1.6)), TX(8373)})}; call(G.s_3291, undefined, t178957, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t178955, NM(169), SITE(116334), t178956, uint32_t(2)); }); });
(void)({ const Value t178958 = P14_76963; ({ const Value t178959[] = {glue({TX(2295), add(x_76972, Value(1.1)), TX(8296), add(x_76972, Value(0.4)), TX(8374)}), Value(0.5), TX(1408), Value(0.8)}; invoke(t178958, NM(1709), SITE(116335), t178959, uint32_t(4)); }); });
}
}
(void)({ const Value t178960 = P14_76963; ({ const Value t178961[] = {({ const Value t178962[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring3_3294, undefined, t178962, uint32_t(4)); }), TX(1408)}; invoke(t178960, NM(169), SITE(116336), t178961, uint32_t(2)); }); });
(void)({ const Value t178963 = P14_76963; ({ const Value t178964[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t178963, NM(709), SITE(116337), t178964, uint32_t(3)); }); });
(void)({ const Value t178965 = P14_76963; ({ const Value t178966[] = {({ const Value t178967[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring3_3294, undefined, t178967, uint32_t(3)); }), Value(0.9), TX(1407), Value(0.95)}; invoke(t178965, NM(1709), SITE(116338), t178966, uint32_t(4)); }); });
(void)({ const Value t178968 = P14_76963; ({ const Value t178969[] = {({ const Value t178970[] = {TX(8375)}; call(G.s_3291, undefined, t178970, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t178968, NM(1709), SITE(116339), t178969, uint32_t(4)); }); });
return undefined;
}
// draw 108724
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77183 = c[0]; 
Value T4_77184 = ({ const Value t180915[] = {TX(8824)}; call(G.m_3292, undefined, t180915, uint32_t(1)); }); Value c2_77185 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t180916 = P14_77183; ({ const Value t180917[] = {T4_77184, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t180916, NM(156), SITE(116995), t180917, uint32_t(4)); }); });
(void)({ const Value t180918 = P14_77183; ({ const Value t180919[] = {T4_77184, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t180918, NM(156), SITE(116996), t180919, uint32_t(4)); }); });
for (Walk t180920(listed({Value((-1.0)), Value(1.0)})); t180920.next();) { Value k_77186 = t180920.now();
(void)({ const Value t180921 = P14_77183; ({ const Value t180922[] = {glue({TX(2295), Value((num(k_77186) * 18.1)), TX(8825), Value((num(k_77186) * 21.0)), TX(8826)}), Value(0.3), TX(1408), Value(0.7)}; invoke(t180921, NM(156), SITE(116997), t180922, uint32_t(4)); }); });
}
for (Walk t180923(listed({Value((-1.0)), Value(1.0)})); t180923.next();) { Value k_77187 = t180923.now();
{

(void)({ const Value t180924 = P14_77183; ({ const Value t180925[] = {f13085(TX(8827), k_77187), c2_77185}; invoke(t180924, NM(154), SITE(116998), t180925, uint32_t(2)); }); });
(void)({ const Value t180926 = P14_77183; ({ const Value t180927[] = {f13085(TX(8827), k_77187), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t180926, NM(192), SITE(116999), t180927, uint32_t(4)); }); });
(void)({ const Value t180928 = P14_77183; ({ const Value t180929[] = {f13085(TX(8828), k_77187), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t180928, NM(154), SITE(117000), t180929, uint32_t(2)); }); });
(void)({ const Value t180930 = P14_77183; ({ const Value t180931[] = {({ const Value t180932[] = {Value((num(k_77187) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box4_3295, undefined, t180932, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t180930, NM(154), SITE(117001), t180931, uint32_t(2)); }); });
(void)({ const Value t180933 = P14_77183; ({ const Value t180934[] = {glue({TX(2295), Value((num(k_77187) * 14.6)), TX(8829)}), Value(0.3), TX(1408), Value(0.9)}; invoke(t180933, NM(156), SITE(117002), t180934, uint32_t(4)); }); });
(void)({ const Value t180935 = P14_77183; ({ const Value t180936[] = {glue({TX(2295), Value(((num(k_77187) * 12.0) - 0.8)), TX(8830)}), Value(0.4), TX(2336), Value(0.8)}; invoke(t180935, NM(156), SITE(117003), t180936, uint32_t(4)); }); });
}
}
(void)({ const Value t180937 = P14_77183; ({ const Value t180938[] = {({ const Value t180939[] = {TX(8831)}; call(G.s_3291, undefined, t180939, uint32_t(1)); }), c2_77185}; invoke(t180937, NM(154), SITE(117004), t180938, uint32_t(2)); }); });
(void)({ const Value t180940 = P14_77183; ({ const Value t180941[] = {({ const Value t180942[] = {TX(8832)}; call(G.s_3291, undefined, t180942, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t180940, NM(154), SITE(117005), t180941, uint32_t(2)); }); });
(void)({ const Value t180943 = P14_77183; ({ const Value t180944[] = {({ const Value t180945[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3294, undefined, t180945, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t180943, NM(154), SITE(117006), t180944, uint32_t(2)); }); });
(void)({ const Value t180946 = P14_77183; ({ const Value t180947[] = {({ const Value t180948[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3294, undefined, t180948, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1551), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t180946, NM(192), SITE(117007), t180947, uint32_t(4)); }); });
(void)({ const Value t180949 = P14_77183; ({ const Value t180950[] = {({ const Value t180951[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3294, undefined, t180951, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t180949, NM(156), SITE(117008), t180950, uint32_t(4)); }); });
(void)({ const Value t180952 = P14_77183; ({ const Value t180953[] = {({ const Value t180954[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring3_3294, undefined, t180954, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t180952, NM(156), SITE(117009), t180953, uint32_t(4)); }); });
(void)({ const Value t180955 = P14_77183; ({ const Value t180956[] = {TX(8833), Value(0.3), TX(1551), Value(0.2)}; invoke(t180955, NM(156), SITE(117010), t180956, uint32_t(4)); }); });
return undefined;
}
// bonnet 111423
Value w13203(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77888 = c[0]; 
Value b_77889 = ({ const Value t186492[] = {TX(9857)}; call(G.shut_3318, undefined, t186492, uint32_t(1)); });
(void)({ const Value t186493 = P14_77888; ({ const Value t186494[] = {b_77889, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t186493, NM(192), SITE(118889), t186494, uint32_t(4)); }); });
(void)({ const Value t186495 = P14_77888; ({ const Value t186496[] = {({ const Value t186497[] = {TX(9858)}; call(G.run4_3319, undefined, t186497, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186495, NM(156), SITE(118890), t186496, uint32_t(4)); }); });
(void)({ const Value t186498 = P14_77888; ({ const Value t186499[] = {({ const Value t186500[] = {TX(9859)}; call(G.run4_3319, undefined, t186500, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186498, NM(156), SITE(118891), t186499, uint32_t(4)); }); });
(void)({ const Value t186501 = P14_77888; ({ const Value t186502[] = {({ const Value t186503[] = {TX(9860)}; call(G.run4_3319, undefined, t186503, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186501, NM(156), SITE(118892), t186502, uint32_t(4)); }); });
return undefined;
}
// front 111921
Value w13220(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77977 = c[0]; 
Value c2_77978 = ({ const Value t187458[] = {P14_77977}; call(G.under4_3345, undefined, t187458, uint32_t(1)); });
(void)({ const Value t187459 = P14_77977; ({ const Value t187460[] = {({ const Value t187461[] = {TX(10008)}; call(G.shut_3318, undefined, t187461, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t187459, NM(154), SITE(119209), t187460, uint32_t(2)); }); });
(void)({ const Value t187462[] = {P14_77977, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_3335, undefined, t187462, uint32_t(2)); });
(void)({ const Value t187463[] = {P14_77977, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187463, uint32_t(3)); });
(void)({ const Value t187464[] = {P14_77977, ({ const Value t187465[] = {TX(10009)}; call(G.half2_3316, undefined, t187465, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_3336, undefined, t187464, uint32_t(4)); });
(void)({ const Value t187466[] = {P14_77977, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187466, uint32_t(2)); });
Value t_77979 = ({ const Value t187467[] = {TX(10010)}; call(G.half2_3316, undefined, t187467, uint32_t(1)); });
(void)({ const Value t187468 = P14_77977; ({ const Value t187469[] = {t_77979}; invoke(t187468, NM(154), SITE(119210), t187469, uint32_t(1)); }); });
(void)({ const Value t187470 = P14_77977; ({ const Value t187471[] = {t_77979, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t187470, NM(192), SITE(119211), t187471, uint32_t(4)); }); });
(void)({ const Value t187472[] = {P14_77977, Value(121.6), Value(1.0)}; call(G.hat2_3338, undefined, t187472, uint32_t(3)); });
(void)({ const Value t187473[] = {P14_77977, TX(10011), Value(3.2), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187473, uint32_t(5)); });
(void)({ const Value t187474[] = {P14_77977, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187474, uint32_t(3)); });
Value l_77980 = ({ const Value t187475[] = {TX(10012)}; call(G.half2_3316, undefined, t187475, uint32_t(1)); });
(void)({ const Value t187476 = P14_77977; ({ const Value t187477[] = {l_77980, c2_77978}; invoke(t187476, NM(154), SITE(119212), t187477, uint32_t(2)); }); });
(void)({ const Value t187478 = P14_77977; ({ const Value t187479[] = {l_77980, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.08)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t187478, NM(192), SITE(119213), t187479, uint32_t(4)); }); });
(void)({ const Value t187480 = P14_77977; ({ const Value t187481[] = {l_77980, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.16), TX(1408), Value(0.05)}), listed({Value(0.84), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t187480, NM(1708), SITE(119214), t187481, uint32_t(4)); }); });
(void)({ const Value t187482 = P14_77977; ({ const Value t187483[] = {l_77980, Value(0.45), TX(1408), Value(0.55)}; invoke(t187482, NM(156), SITE(119215), t187483, uint32_t(4)); }); });
(void)({ const Value t187484 = P14_77977; ({ const Value t187485[] = {({ const Value t187486[] = {TX(10013)}; call(G.shut_3318, undefined, t187486, uint32_t(1)); }), TX(1430)}; invoke(t187484, NM(169), SITE(119216), t187485, uint32_t(2)); }); });
(void)({ const Value t187487 = P14_77977; ({ const Value t187488[] = {({ const Value t187489[] = {TX(10014)}; call(G.shut_3318, undefined, t187489, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t187487, NM(169), SITE(119217), t187488, uint32_t(3)); }); });
(void)({ const Value t187490 = P14_77977; ({ const Value t187491[] = {({ const Value t187492[] = {TX(10015)}; call(G.half2_3316, undefined, t187492, uint32_t(1)); }), TX(1408)}; invoke(t187490, NM(154), SITE(119218), t187491, uint32_t(2)); }); });
{ double y_77985 = 36.0;
for (; (y_77985 < 66.0); (void)(y_77985 = (y_77985 + 2.6))) {
(void)({ const Value t187494 = P14_77977; ({ const Value t187495[] = {glue({TX(10016), ({ const Value t187496[] = {Value(y_77985)}; call(G.R_3312, undefined, t187496, uint32_t(1)); }), TX(10017)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t187494, NM(156), SITE(119219), t187495, uint32_t(4)); }); });
} }
for (Walk t187497(listed({listed({TX(10018), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10019), Value(4.4), TX(2317)})})); t187497.next();) { const Value t187498 = listOf(t187497.now()); Value d_77986 = element(t187498, 0.0); Value w_77987 = element(t187498, 1.0); Value q2_77988 = element(t187498, 2.0);
{
(void)({ const Value t187499 = P14_77977; ({ const Value t187500[] = {d_77986, add(w_77987, Value(0.5)), TX(1408), Value(0.7)}; invoke(t187499, NM(1709), SITE(119220), t187500, uint32_t(4)); }); });
(void)({ const Value t187501 = P14_77977; ({ const Value t187502[] = {d_77986, w_77987, q2_77988, Value(1.0)}; invoke(t187501, NM(1709), SITE(119221), t187502, uint32_t(4)); }); });
(void)({ const Value t187503 = P14_77977; ({ const Value t187504[] = {d_77986, Value((num(w_77987) * 0.25)), TX(1551), Value(0.45)}; invoke(t187503, NM(1709), SITE(119222), t187504, uint32_t(4)); }); });
}
}
(void)({ const Value t187505[] = {P14_77977, Value(30.0), Value(12.0)}; call(G.tread_3342, undefined, t187505, uint32_t(3)); });
(void)({ const Value t187506 = P14_77977; ({ const Value t187507[] = {TX(10020), Value(0.9), TX(2317), Value(0.9)}; invoke(t187506, NM(1709), SITE(119223), t187507, uint32_t(4)); }); });
(void)({ const Value t187508 = P14_77977; ({ const Value t187509[] = {({ const Value t187510[] = {TX(10021)}; call(G.shut_3318, undefined, t187510, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t187508, NM(169), SITE(119224), t187509, uint32_t(2)); }); });
(void)({ const Value t187511 = P14_77977; ({ const Value t187512[] = {({ const Value t187513[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov2_3320, undefined, t187513, uint32_t(3)); }), TX(2317)}; invoke(t187511, NM(169), SITE(119225), t187512, uint32_t(2)); }); });
Value g_77981 = ({ const Value t187514[] = {TX(10022)}; call(G.half2_3316, undefined, t187514, uint32_t(1)); });
(void)({ const Value t187515 = P14_77977; ({ const Value t187516[] = {g_77981}; invoke(t187515, NM(154), SITE(119226), t187516, uint32_t(1)); }); });
(void)({ const Value t187517 = P14_77977; ({ const Value t187518[] = {g_77981, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t187517, NM(192), SITE(119227), t187518, uint32_t(4)); }); });
(void)({ const Value t187519 = P14_77977; ({ const Value t187520[] = {g_77981, Value(0.4), TX(2299), Value(0.8)}; invoke(t187519, NM(156), SITE(119228), t187520, uint32_t(4)); }); });
(void)({ const Value t187521 = P14_77977; ({ const Value t187522[] = {({ const Value t187523[] = {TX(10023)}; call(G.run4_3319, undefined, t187523, uint32_t(1)); }), Value(1.4), TX(1430), Value(1.0)}; invoke(t187521, NM(1709), SITE(119229), t187522, uint32_t(4)); }); });
Value n3_77982 = ({ const Value t187524[] = {TX(10024)}; call(G.half2_3316, undefined, t187524, uint32_t(1)); });
(void)({ const Value t187525 = P14_77977; ({ const Value t187526[] = {n3_77982}; invoke(t187525, NM(154), SITE(119230), t187526, uint32_t(1)); }); });
(void)({ const Value t187527 = P14_77977; ({ const Value t187528[] = {n3_77982, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.5), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t187527, NM(192), SITE(119231), t187528, uint32_t(4)); }); });
(void)({ const Value t187529 = P14_77977; ({ const Value t187530[] = {n3_77982, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t187529, NM(1708), SITE(119232), t187530, uint32_t(4)); }); });
(void)({ const Value t187531 = P14_77977; ({ const Value t187532[] = {n3_77982, Value(0.45), TX(2299), Value(0.8)}; invoke(t187531, NM(156), SITE(119233), t187532, uint32_t(4)); }); });
Value m3_77983 = ({ const Value t187533[] = {TX(10025)}; call(G.half2_3316, undefined, t187533, uint32_t(1)); });
(void)({ const Value t187534 = P14_77977; ({ const Value t187535[] = {m3_77983, TX(1408)}; invoke(t187534, NM(154), SITE(119234), t187535, uint32_t(2)); }); });
(void)({ const Value t187536 = P14_77977; ({ const Value t187537[] = {({ const Value t187538[] = {TX(10026)}; call(G.half2_3316, undefined, t187538, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t187536, NM(154), SITE(119235), t187537, uint32_t(2)); }); });
(void)({ const Value t187539 = P14_77977; ({ const Value t187540[] = {TX(10027), Value(0.5), TX(1408), Value(0.9)}; invoke(t187539, NM(156), SITE(119236), t187540, uint32_t(4)); }); });
(void)({ const Value t187541 = P14_77977; ({ const Value t187542[] = {({ const Value t187543[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov2_3320, undefined, t187543, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t187541, NM(169), SITE(119237), t187542, uint32_t(2)); }); });
(void)({ const Value t187544 = P14_77977; ({ const Value t187545[] = {TX(166), ({ const Value t187546[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov2_3320, undefined, t187546, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t187544, NM(217), SITE(119238), t187545, uint32_t(3)); }); });
(void)({ const Value t187547 = P14_77977; ({ const Value t187548[] = {TX(8000), ({ const Value t187549[] = {TX(10028)}; call(G.shut_3318, undefined, t187549, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t187547, NM(217), SITE(119239), t187548, uint32_t(3)); }); });
Value s2_77984 = ({ const Value t187550[] = {TX(10029)}; call(G.half2_3316, undefined, t187550, uint32_t(1)); });
(void)({ const Value t187551 = P14_77977; ({ const Value t187552[] = {s2_77984, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t187551, NM(154), SITE(119240), t187552, uint32_t(3)); }); });
(void)({ const Value t187553 = P14_77977; ({ const Value t187554[] = {s2_77984, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187553, NM(192), SITE(119241), t187554, uint32_t(4)); }); });
(void)({ const Value t187555 = P14_77977; ({ const Value t187556[] = {s2_77984, Value(0.4), TX(1408), Value(0.6)}; invoke(t187555, NM(156), SITE(119242), t187556, uint32_t(4)); }); });
(void)({ const Value t187557 = P14_77977; ({ const Value t187558[] = {TX(10030), Value(1.8), TX(1408), Value(1.0)}; invoke(t187557, NM(1709), SITE(119243), t187558, uint32_t(4)); }); });
(void)({ const Value t187559 = P14_77977; ({ const Value t187560[] = {({ const Value t187561[] = {TX(10031)}; call(G.shut_3318, undefined, t187561, uint32_t(1)); }), TX(1408)}; invoke(t187559, NM(169), SITE(119244), t187560, uint32_t(2)); }); });
(void)({ const Value t187562 = P14_77977; ({ const Value t187563[] = {({ const Value t187564[] = {TX(10031)}; call(G.shut_3318, undefined, t187564, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187562, NM(1710), SITE(119245), t187563, uint32_t(4)); }); });
(void)({ const Value t187565 = P14_77977; ({ const Value t187566[] = {TX(1711), ({ const Value t187567[] = {TX(10032)}; call(G.shut_3318, undefined, t187567, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t187565, NM(217), SITE(119246), t187566, uint32_t(3)); }); });
return undefined;
}
// under5 112371
Value w13243(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78102 = c[0]; Value w_78103 = c[1]; Value y02_78104 = c[2]; Value y12_78105 = c[3]; 
return ({ const Value t188250 = P14_78102; ({ const Value t188251[] = {({ const Value t188252[] = {Value(0.0), Value((num(add(y02_78104, y12_78105)) / 2.0)), w_78103, Value((num(y12_78105) - num(y02_78104))), Value(2.0)}; call(G.box6_3371, undefined, t188252, uint32_t(5)); }), y02_78104, y12_78105, listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.5), TX(1408), Value(0.85)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t188250, NM(192), SITE(119479), t188251, uint32_t(4)); }); });
}
// dash 113207
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78279 = c[0]; 
(void)({ const Value t189622 = P14_78279; ({ const Value t189623[] = {TX(10460), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t189622, NM(154), SITE(120029), t189623, uint32_t(2)); }); });
(void)({ const Value t189624 = P14_78279; ({ const Value t189625[] = {TX(10461), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t189624, NM(192), SITE(120030), t189625, uint32_t(4)); }); });
Value A3_78280 = TX(10462); Value M6_78281 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t189626 = P14_78279; ({ const Value t189627[] = {A3_78280, Value((-36.0)), Value((-18.0)), M6_78281}; invoke(t189626, NM(192), SITE(120031), t189627, uint32_t(4)); }); });
(void)({ const Value t189628 = P14_78279; ({ const Value t189629[] = {A3_78280, Value(0.6), TX(2336), Value(0.8)}; invoke(t189628, NM(156), SITE(120032), t189629, uint32_t(4)); }); });
(void)({ const Value t189630[] = {P14_78279, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2336)}; call(G.slats2_3397, undefined, t189630, uint32_t(7)); });
(void)({ const Value t189631 = P14_78279; ({ const Value t189632[] = {TX(10463), Value((-35.0)), Value((-20.0)), M6_78281}; invoke(t189631, NM(192), SITE(120033), t189632, uint32_t(4)); }); });
(void)({ const Value t189633 = P14_78279; ({ const Value t189634[] = {TX(10464), Value(0.6), TX(2336), Value(0.7)}; invoke(t189633, NM(156), SITE(120034), t189634, uint32_t(4)); }); });
(void)({ const Value t189635 = P14_78279; ({ const Value t189636[] = {TX(10465), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t189635, NM(154), SITE(120035), t189636, uint32_t(2)); }); });
(void)({ const Value t189637 = P14_78279; ({ const Value t189638[] = {TX(10466), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t189637, NM(154), SITE(120036), t189638, uint32_t(2)); }); });
(void)({ const Value t189639 = P14_78279; ({ const Value t189640[] = {TX(10467), Value(0.7), TX(2336), Value(0.7)}; invoke(t189639, NM(156), SITE(120037), t189640, uint32_t(4)); }); });
(void)({ const Value t189641 = P14_78279; ({ const Value t189642[] = {({ const Value t189643[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box6_3371, undefined, t189643, uint32_t(5)); }), TX(1408)}; invoke(t189641, NM(154), SITE(120038), t189642, uint32_t(2)); }); });
(void)({ const Value t189644 = P14_78279; ({ const Value t189645[] = {({ const Value t189646[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box6_3371, undefined, t189646, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t189644, NM(154), SITE(120039), t189645, uint32_t(2)); }); });
for (Walk t189647(listed({Value(33.6), Value(48.4)})); t189647.next();) { Value x_78282 = t189647.now();
{
(void)({ const Value t189648 = P14_78279; ({ const Value t189649[] = {({ const Value t189650[] = {x_78282, Value((-35.6)), Value(1.7)}; call(G.ell_3370, undefined, t189650, uint32_t(3)); }), TX(2336)}; invoke(t189648, NM(154), SITE(120040), t189649, uint32_t(2)); }); });
(void)({ const Value t189651 = P14_78279; ({ const Value t189652[] = {({ const Value t189653[] = {x_78282, Value((-35.6)), Value(0.8)}; call(G.ell_3370, undefined, t189653, uint32_t(3)); }), TX(2318)}; invoke(t189651, NM(154), SITE(120041), t189652, uint32_t(2)); }); });
}
}
(void)({ const Value t189654 = P14_78279; ({ const Value t189655[] = {({ const Value t189656[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box6_3371, undefined, t189656, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t189654, NM(154), SITE(120042), t189655, uint32_t(3)); }); });
{ double x_78283 = 34.6;
for (; (x_78283 < 48.0); (void)(x_78283 = (x_78283 + 1.6))) {
(void)({ const Value t189658 = P14_78279; ({ const Value t189659[] = {glue({TX(2295), Value(x_78283), TX(10468)}), Value(0.4), TX(2318), Value(0.6)}; invoke(t189658, NM(156), SITE(120043), t189659, uint32_t(4)); }); });
} }
(void)({ const Value t189660[] = {P14_78279, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_3376, undefined, t189660, uint32_t(5)); });
return undefined;
}
// oct 115722
Value w13386(const Call& c) { (void)c;     Value x_78936 = c[0]; Value y_78937 = c[1]; Value w_78938 = c[2]; Value h4_78939 = c[3]; Value c2_78940 = c[4]; 
return glue({TX(2295), add(Value((num(x_78936) - (num(w_78938) / 2.0))), c2_78940), TX(25), Value((num(y_78937) - (num(h4_78939) / 2.0))), TX(2300), Value((num(w_78938) - (2.0 * num(c2_78940)))), TX(2339), c2_78940, TX(25), c2_78940, TX(2301), Value((num(h4_78939) - (2.0 * num(c2_78940)))), TX(2339), Value((-num(c2_78940))), TX(25), c2_78940, TX(2300), Value(((2.0 * num(c2_78940)) - num(w_78938))), TX(2339), Value((-num(c2_78940))), TX(25), Value((-num(c2_78940))), TX(2301), Value(((2.0 * num(c2_78940)) - num(h4_78939))), TX(2297)});
}
// T4 115792
Value f13393(double d_78986) { 
return glue({TX(2295), Value((14.4 - d_78986)), TX(25), Value((77.0 + d_78986)), TX(2312), Value((13.8 - d_78986)), TX(25), Value(74.6), TX(183), Value((13.8 - d_78986)), TX(25), Value(72.6), TX(183), Value((14.4 - d_78986)), TX(25), Value((71.6 - d_78986)), TX(11338), Value((71.4 - d_78986)), TX(11339), Value((71.2 - d_78986)), TX(11340), Value((69.6 - d_78986)), TX(11333), Value((69.4 - d_78986)), TX(2296), Value((79.6 + d_78986)), TX(25), Value((69.6 - d_78986)), TX(2312), Value((80.8 + d_78986)), TX(11341), Value((81.4 + d_78986)), TX(10429), Value((81.2 + d_78986)), TX(25), Value((77.4 + d_78986)), TX(10449), Value((78.0 + d_78986)), TX(11342), Value((78.0 + d_78986)), TX(2377), Value((77.2 + d_78986)), TX(11343), Value((77.1 + d_78986)), TX(2297)});
}
// p 116181
Value f13407(double r_79093, double t_79094, double c2_79089, double s2_79090) { 
return glue({({ const Value t194787 = Value(((r_79093 * c2_79089) - (t_79094 * s2_79090))); ({ const Value t194788[] = {Value(2.0)}; invoke(t194787, NM(145), SITE(122041), t194788, uint32_t(1)); }); }), TX(25), ({ const Value t194789 = Value(((r_79093 * s2_79090) + (t_79094 * c2_79089))); ({ const Value t194790[] = {Value(2.0)}; invoke(t194789, NM(145), SITE(122042), t194790, uint32_t(1)); }); })});
}
// draw 119312
Value w13522(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79930 = c[0]; Value L2_79931 = c[1]; Value X_79932 = c[2]; 
const Value t200652 = listOf(({ const Value t200651[] = {P14_79930, L2_79931, X_79932, made(SHAPE(1894), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_3483, undefined, t200651, uint32_t(4)); })); Value x_79933 = element(t200652, 0.0); Value y_79934 = element(t200652, 1.0);
(void)({ const Value t200653[] = {P14_79930, ({ const Value t200654[] = {Value((num(x_79933) * 0.52)), Value(0.0), Value((num(x_79933) * 0.36)), Value((num(y_79934) - 1.0))}; call(G.between4_3493, undefined, t200654, uint32_t(4)); }), Value(0.0), y_79934, Value(0.15)}; call(G.raise_3486, undefined, t200653, uint32_t(5)); });
(void)({ const Value t200655[] = {P14_79930, Value((num(x_79933) * 0.52)), Value((num(x_79933) * 0.36)), Value(0.0), Value((num(y_79934) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_3480, undefined, t200655, uint32_t(7)); });
(void)({ const Value t200656[] = {P14_79930, ({ const Value t200657[] = {Value((num(x_79933) * 0.52)), Value(0.0), Value((num(x_79933) * 0.36)), Value((num(y_79934) - 1.0))}; call(G.two5_3491, undefined, t200657, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3485, undefined, t200656, uint32_t(4)); });
(void)({ const Value t200658[] = {P14_79930, ({ const Value t200659[] = {Value((num(x_79933) * 0.58)), Value(0.0), Value((num(x_79933) * 0.42)), Value((num(y_79934) - 1.0))}; call(G.two5_3491, undefined, t200659, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim5_3482, undefined, t200658, uint32_t(4)); });
(void)({ const Value t200660[] = {P14_79930, ({ const Value t200661[] = {Value((num(x_79933) * 0.86)), Value(0.0), Value((num(x_79933) * 0.8)), Value((num(y_79934) - 10.0)), Value(2.0)}; call(G.two5_3491, undefined, t200661, uint32_t(5)); }), Value(0.22)}; call(G.fold_3485, undefined, t200660, uint32_t(3)); });
return undefined;
}
// draw 119347
Value w13526(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79950 = c[0]; Value L2_79951 = c[1]; Value X_79952 = c[2]; 
const Value t200709 = listOf(({ const Value t200708[] = {P14_79950, L2_79951, X_79952, made(SHAPE(1895), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_3483, undefined, t200708, uint32_t(4)); })); Value x_79953 = element(t200709, 0.0); Value y_79954 = element(t200709, 1.0);
(void)({ const Value t200710[] = {P14_79950, ({ const Value t200711[] = {Value((num(x_79953) * 0.44)), Value(0.0), Value((num(x_79953) * 0.3)), Value((num(y_79954) - 4.0)), Value(4.0)}; call(G.between4_3493, undefined, t200711, uint32_t(5)); }), Value(0.0), y_79954, Value(0.1)}; call(G.raise_3486, undefined, t200710, uint32_t(5)); });
(void)({ const Value t200712[] = {P14_79950, ({ const Value t200713[] = {Value((num(x_79953) * 0.44)), Value(0.0), Value((num(x_79953) * 0.3)), Value((num(y_79954) - 4.0)), Value(4.0)}; call(G.two5_3491, undefined, t200713, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_3485, undefined, t200712, uint32_t(4)); });
(void)({ const Value t200714[] = {P14_79950, Value((num(x_79953) * 0.6)), Value((num(x_79953) * 0.52)), Value((num(y_79954) * 0.26)), Value((num(y_79954) * 0.92)), Value((-2.4)), Value((num(x_79953) * 0.24)), made(SHAPE(1896), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing_3481, undefined, t200714, uint32_t(8)); });
(void)({ const Value t200715[] = {P14_79950, Value((num(x_79953) * 1.16)), Value((num(x_79953) * 1.2)), Value(0.0), add(L2_79951, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t200715, uint32_t(8)); });
if (!truthy(get(get(P14_79950, NM(80), SITE(124162)), NM(355), SITE(124163)))) {
(void)({ const Value t200716 = P14_79950; ({ const Value t200717[] = {glue({TX(2295), ({ const Value t200718[] = {Value((num(x_79953) * 0.56))}; call(G.N5_3479, undefined, t200718, uint32_t(1)); }), TX(25), ({ const Value t200719[] = {Value((num(y_79954) * 0.3))}; call(G.N5_3479, undefined, t200719, uint32_t(1)); }), TX(8002), ({ const Value t200720[] = {Value((num(x_79953) * 0.66))}; call(G.N5_3479, undefined, t200720, uint32_t(1)); }), TX(25), ({ const Value t200721[] = {Value((num(y_79954) * 0.5))}; call(G.N5_3479, undefined, t200721, uint32_t(1)); }), TX(183), ({ const Value t200722[] = {Value((num(x_79953) * 0.5))}; call(G.N5_3479, undefined, t200722, uint32_t(1)); }), TX(25), ({ const Value t200723[] = {Value((num(y_79954) * 0.82))}; call(G.N5_3479, undefined, t200723, uint32_t(1)); }), TX(8002), ({ const Value t200724[] = {Value((num(x_79953) * 0.5))}; call(G.N5_3479, undefined, t200724, uint32_t(1)); }), TX(25), ({ const Value t200725[] = {Value((num(y_79954) * 0.5))}; call(G.N5_3479, undefined, t200725, uint32_t(1)); }), TX(183), ({ const Value t200726[] = {Value((num(x_79953) * 0.56))}; call(G.N5_3479, undefined, t200726, uint32_t(1)); }), TX(25), ({ const Value t200727[] = {Value((num(y_79954) * 0.3))}; call(G.N5_3479, undefined, t200727, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.3)}; invoke(t200716, NM(169), SITE(124164), t200717, uint32_t(3)); }); });
}
(void)({ const Value t200728 = P14_79950; ({ const Value t200729[] = {glue({TX(2295), ({ const Value t200730[] = {Value((num(x_79953) * 0.54))}; call(G.N5_3479, undefined, t200730, uint32_t(1)); }), TX(25), ({ const Value t200731[] = {Value((num(y_79954) * 0.3))}; call(G.N5_3479, undefined, t200731, uint32_t(1)); }), TX(2296), ({ const Value t200732[] = {Value((num(x_79953) * 0.78))}; call(G.N5_3479, undefined, t200732, uint32_t(1)); }), TX(25), ({ const Value t200733[] = {Value((num(y_79954) * 0.27))}; call(G.N5_3479, undefined, t200733, uint32_t(1)); }), TX(2296), ({ const Value t200734[] = {Value((num(x_79953) * 0.76))}; call(G.N5_3479, undefined, t200734, uint32_t(1)); }), TX(25), ({ const Value t200735[] = {Value((num(y_79954) * 0.32))}; call(G.N5_3479, undefined, t200735, uint32_t(1)); }), TX(2296), ({ const Value t200736[] = {Value((num(x_79953) * 0.55))}; call(G.N5_3479, undefined, t200736, uint32_t(1)); }), TX(25), ({ const Value t200737[] = {Value((num(y_79954) * 0.35))}; call(G.N5_3479, undefined, t200737, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.9)}; invoke(t200728, NM(169), SITE(124165), t200729, uint32_t(3)); }); });
return undefined;
}
// q2 119610
Value f13560(Value d_80130, Value c2_80131, Value a2_80132, Value P14_80121) { 
return ({ const Value t201212 = P14_80121; ({ const Value t201213[] = {d_80130, c2_80131, a2_80132}; invoke(t201212, NM(169), SITE(124227), t201213, uint32_t(3)); }); });
}
// under 120688
Value w13681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80638 = c[0]; Value st4_80639 = c[1]; 
Value h4_80640 = ({ const Value t202503 = ({ const Value t202501 = get(t_80638, NM(1348), SITE(125300)); ({ const Value t202502[] = {Value(function(w13682, "", 1, {}, 2))}; invoke(t202501, NM(326), SITE(125301), t202502, uint32_t(1)); }); }); truthy(t202503) ? t202503 : element(get(t_80638, NM(1348), SITE(125302)), 0.0); }); Value key7_80641 = ({ Value t202504 = add(Value(Jround(num(get(t_80638, NM(81), SITE(125303))))), TX(470)); add(t202504, Value(Jround((Jmod(num(get(st4_80639, NM(93), SITE(125304))), 24.0) * 12.0)))); });
if (equal(key7_80641, get(self, NM(167), SITE(125305)))) {
return get(self, NM(1122), SITE(125306));
}
(void)({ const Value t202505 = key7_80641; set(self, NM(167), t202505, SITE(125307)); t202505; });
Value A3_80642 = get(self, NM(1353), SITE(125308));
Box* L2_80643 = box(null);
(void)({ Value t202508 = get(A3_80642, NM(3020), SITE(125309)); Value t202509 = made(SHAPE(1779), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t202510 = get(self, NM(32), SITE(125310)); f1872(t202508, t202509, t202510, made(SHAPE(1927), {get(st4_80639, NM(93), SITE(125311)), ({ const Value t202506 = get(st4_80639, NM(94), SITE(125312)); truthy(t202506) ? t202506 : Value(0.0); }), Value(0.0), Value((num(({ Value t202507 = get(h4_80640, NM(100), SITE(125313)); add(t202507, get(h4_80640, NM(169), SITE(125314))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w13683, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L2_80643), 0)}, 2))})); });
Value z_80644 = ({ const Value t202511 = L2_80643->v; ({ const Value t202512[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202511, NM(229), SITE(125315), t202512, uint32_t(1)); }); }); Value m3_80645 = ({ const Value t202513[] = {Value(16.0)}; construct(global(NM(485), SITE(125316)), t202513, uint32_t(1)); });
(void)({ const Value t202514 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t202515[] = {Value(function(w13684, "", 2, {Value(reinterpret_cast<uint64_t>(L2_80643), 0), z_80644, m3_80645}, 2))}; invoke(t202514, NM(12), SITE(125317), t202515, uint32_t(1)); }); });
{ double k_80652 = 0.0;
for (; (k_80652 < 3.0); (k_80652 = (k_80652 + 1.0))) {
(void)({ double t202518 = (12.0 + k_80652); ({ const double t202517 = (num(element(z_80644, k_80652)) / 255.0); put(m3_80645, Value(t202518), Value(t202517)); t202517; }); });
} }
(void)({ const double t202519 = 1.0; put(m3_80645, Value(15.0), Value(t202519)); t202519; });
return ({ const Value t202520 = m3_80645; set(self, NM(1122), t202520, SITE(125318)); t202520; });
}
// v 122767
Value w13871(const Call& c) { (void)c;     Value t_81863 = c[0]; 
return ({ const Value t205924 = get(t_81863, NM(28), SITE(128333)); truthy(t205924) ? t205924 : Value(0.0); });
}
// function 123423
Value w13943(const Call& c) { (void)c;   const Value g_82192 = c.fn->held_()[0]; const Value ink_82168 = c.fn->held_()[1]; const Value tone3_82160 = c.fn->held_()[2]; const Value glow3_82161 = c.fn->held_()[3];  const Value t206546 = listOf(c[0]); Value a2_82193 = element(t206546, 0.0); Value q2_82194 = element(t206546, 1.0); 
return ({ const Value t206547 = g_82192; ({ const Value t206548[] = {a2_82193, f13940(q2_82194, undefined, undefined, tone3_82160, glow3_82161)}; invoke(t206547, NM(226), SITE(128885), t206548, uint32_t(2)); }); });
}
// l 123826
Value w13986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82493 = c[0]; Value t207176 = c[1]; if (t207176.undef()) t207176 = Value(0.4); Value w_82494 = t207176; Value t207177 = c[2]; if (t207177.undef()) t207177 = TX(1408); Value col_82495 = t207177; Value t207178 = c[3]; if (t207178.undef()) t207178 = Value(0.8); Value a2_82496 = t207178; Value t207179 = c[4]; if (t207179.undef()) t207179 = Value(0.0); Value o_82497 = t207179; 
(void)({ const Value t207180 = get(self, NM(601), SITE(129445)); ({ const Value t207181[] = {({ const Value t207182 = self; ({ const Value t207183[] = {t_82493, Value(false), o_82497}; invoke(t207182, NM(755), SITE(129446), t207183, uint32_t(3)); }); }), w_82494, col_82495, a2_82496}; invoke(t207180, NM(156), SITE(129447), t207181, uint32_t(4)); }); });
return undefined;
}
// post 123925
Value w14014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_82625 = c[0]; Value u1_82626 = c[1]; Value v_82627 = c[2]; Value t207400 = c[3]; if (t207400.undef()) t207400 = Value(1.6); Value w_82628 = t207400; Value t207401 = c[4]; if (t207401.undef()) t207401 = TX(1408); Value col_82629 = t207401; 
Value a2_82630 = ({ const Value t207402 = self; ({ const Value t207403[] = {u0_82625}; invoke(t207402, NM(38), SITE(129574), t207403, uint32_t(1)); }); });
(void)({ const Value t207404 = get(self, NM(601), SITE(129575)); ({ const Value t207405[] = {({ const Value t207406 = self; ({ const Value t207407[] = {listed({listed({u0_82625, Value((num(a2_82630) - 0.3))}), listed({u1_82626, v_82627})}), Value(false)}; invoke(t207406, NM(571), SITE(129576), t207407, uint32_t(2)); }); }), w_82628, col_82629, Value(1.0)}; invoke(t207404, NM(156), SITE(129577), t207405, uint32_t(4)); }); });
(void)({ const Value t207408 = get(self, NM(601), SITE(129578)); ({ const Value t207409[] = {({ const Value t207410 = self; ({ const Value t207411[] = {listed({listed({Value((num(u0_82625) - (num(w_82628) * 0.5))), a2_82630}), listed({Value((num(u1_82626) - (num(w_82628) * 0.5))), v_82627})}), Value(false)}; invoke(t207410, NM(571), SITE(129579), t207411, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t207408, NM(156), SITE(129580), t207409, uint32_t(4)); }); });
return undefined;
}
// door 124090
Value w14026(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82689 = c[0]; 
(void)({ const Value t207632 = D9_82689; ({ const Value t207633[] = {TX(12747), Value(0.4), TX(1408), Value(0.7)}; invoke(t207632, NM(156), SITE(129694), t207633, uint32_t(4)); }); });
Value I2_82690 = TX(12762);
(void)({ const Value t207634 = D9_82689; ({ const Value t207635[] = {I2_82690, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t207634, NM(154), SITE(129695), t207635, uint32_t(2)); }); });
(void)({ const Value t207636 = D9_82689; ({ const Value t207637[] = {I2_82690, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.08)})})}; invoke(t207636, NM(192), SITE(129696), t207637, uint32_t(2)); }); });
(void)({ const Value t207638 = D9_82689; ({ const Value t207639[] = {I2_82690, Value(0.4), TX(1408), Value(0.7)}; invoke(t207638, NM(306), SITE(129697), t207639, uint32_t(4)); }); });
(void)({ const Value t207640 = D9_82689; ({ const Value t207641[] = {({ const Value t207642 = D9_82689; ({ const Value t207643[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t207642, NM(204), SITE(129698), t207643, uint32_t(5)); }); }), TX(1408)}; invoke(t207640, NM(154), SITE(129699), t207641, uint32_t(2)); }); });
(void)({ const Value t207644 = D9_82689; ({ const Value t207645[] = {({ const Value t207646 = D9_82689; ({ const Value t207647[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t207646, NM(204), SITE(129700), t207647, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.2)}; invoke(t207644, NM(154), SITE(129701), t207645, uint32_t(4)); }); });
(void)({ const Value t207648 = D9_82689; ({ const Value t207649[] = {TX(12763), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t207648, NM(154), SITE(129702), t207649, uint32_t(4)); }); });
(void)({ const Value t207650 = D9_82689; ({ const Value t207651[] = {TX(12764), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t207650, NM(156), SITE(129703), t207651, uint32_t(5)); }); });
(void)({ const Value t207652 = D9_82689; ({ const Value t207653[] = {({ const Value t207654 = D9_82689; ({ const Value t207655[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t207654, NM(204), SITE(129704), t207655, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(5.4)}; invoke(t207652, NM(154), SITE(129705), t207653, uint32_t(4)); }); });
(void)({ const Value t207656[] = {D9_82689, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_3645, undefined, t207656, uint32_t(4)); });
return undefined;
}
// door 124417
Value w14045(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82744 = c[0]; 
(void)({ const Value t208015 = D9_82744; ({ const Value t208016[] = {TX(12801), Value(0.45), TX(1408), Value(0.6)}; invoke(t208015, NM(156), SITE(129874), t208016, uint32_t(4)); }); });
(void)({ const Value t208017 = D9_82744; ({ const Value t208018[] = {({ const Value t208019 = D9_82744; ({ const Value t208020[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t208019, NM(40), SITE(129875), t208020, uint32_t(3)); }); }), TX(1408)}; invoke(t208017, NM(154), SITE(129876), t208018, uint32_t(2)); }); });
(void)({ const Value t208021 = D9_82744; ({ const Value t208022[] = {({ const Value t208023 = D9_82744; ({ const Value t208024[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t208023, NM(40), SITE(129877), t208024, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t208021, NM(306), SITE(129878), t208022, uint32_t(4)); }); });
(void)({ const Value t208025[] = {D9_82744, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_3650, undefined, t208025, uint32_t(4)); });
Value I2_82745 = TX(12822);
(void)({ const Value t208026 = D9_82744; ({ const Value t208027[] = {I2_82745, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t208026, NM(154), SITE(129879), t208027, uint32_t(2)); }); });
(void)({ const Value t208028 = D9_82744; ({ const Value t208029[] = {I2_82745, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.12)})})}; invoke(t208028, NM(192), SITE(129880), t208029, uint32_t(2)); }); });
(void)({ const Value t208030 = D9_82744; ({ const Value t208031[] = {I2_82745, Value(0.4), TX(1408), Value(0.7)}; invoke(t208030, NM(306), SITE(129881), t208031, uint32_t(4)); }); });
(void)({ const Value t208032 = D9_82744; ({ const Value t208033[] = {TX(12823), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t208032, NM(154), SITE(129882), t208033, uint32_t(4)); }); });
(void)({ const Value t208034 = D9_82744; ({ const Value t208035[] = {TX(12824), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t208034, NM(156), SITE(129883), t208035, uint32_t(5)); }); });
(void)({ const Value t208036 = D9_82744; ({ const Value t208037[] = {({ const Value t208038 = D9_82744; ({ const Value t208039[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t208038, NM(204), SITE(129884), t208039, uint32_t(5)); }); }), TX(1408), Value(0.85), Value(5.4)}; invoke(t208036, NM(154), SITE(129885), t208037, uint32_t(4)); }); });
(void)({ const Value t208040[] = {D9_82744, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_3649, undefined, t208040, uint32_t(5)); });
return undefined;
}
// tube7 124658
Value f14063(Value t_82797, double w_82798, Value P14_82785, Value D9_82784) { 
(void)({ const Value t208345 = P14_82785; ({ const Value t208346[] = {({ const Value t208347 = D9_82784; ({ const Value t208348[] = {t_82797, Value(false)}; invoke(t208347, NM(571), SITE(130031), t208348, uint32_t(2)); }); }), Value((w_82798 + 0.7)), TX(1408), Value(0.6)}; invoke(t208345, NM(156), SITE(130032), t208346, uint32_t(4)); }); });
(void)({ const Value t208349 = P14_82785; ({ const Value t208350[] = {({ const Value t208351 = D9_82784; ({ const Value t208352[] = {t_82797, Value(false)}; invoke(t208351, NM(571), SITE(130033), t208352, uint32_t(2)); }); }), Value(w_82798), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t208349, NM(156), SITE(130034), t208350, uint32_t(4)); }); });
(void)({ const Value t208353 = P14_82785; ({ const Value t208354[] = {({ const Value t208355 = D9_82784; ({ const Value t208356[] = {({ const Value t208357 = t_82797; ({ const Value t208358[] = {Value(function(w14064, "", 1, {Value(w_82798)}, 2))}; invoke(t208357, NM(41), SITE(130035), t208358, uint32_t(1)); }); }), Value(false)}; invoke(t208355, NM(571), SITE(130036), t208356, uint32_t(2)); }); }), Value((w_82798 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t208353, NM(156), SITE(130037), t208354, uint32_t(4)); }); });
return undefined;
}
// door 124847
Value w14078(const Call& c) { (void)c;     Value D9_82849 = c[0]; 
Value I2_82850 = TX(12894);
(void)({ const Value t208599 = D9_82849; ({ const Value t208600[] = {I2_82850, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t208599, NM(154), SITE(130150), t208600, uint32_t(2)); }); });
(void)({ const Value t208601 = D9_82849; ({ const Value t208602[] = {I2_82850, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t208601, NM(306), SITE(130151), t208602, uint32_t(4)); }); });
(void)({ const Value t208603 = D9_82849; ({ const Value t208604[] = {TX(12895), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t208603, NM(192), SITE(130152), t208604, uint32_t(2)); }); });
(void)({ const Value t208605 = D9_82849; ({ const Value t208606[] = {TX(12896), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t208605, NM(156), SITE(130153), t208606, uint32_t(4)); }); });
(void)({ const Value t208607 = D9_82849; ({ const Value t208608[] = {({ const Value t208609 = D9_82849; ({ const Value t208610[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t208609, NM(40), SITE(130154), t208610, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(3.0)}; invoke(t208607, NM(154), SITE(130155), t208608, uint32_t(4)); }); });
(void)({ const Value t208611 = D9_82849; ({ const Value t208612[] = {({ const Value t208613 = D9_82849; ({ const Value t208614[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t208613, NM(40), SITE(130156), t208614, uint32_t(3)); }); }), Value(0.4), TX(2336), Value(0.7), Value(3.0)}; invoke(t208611, NM(306), SITE(130157), t208612, uint32_t(5)); }); });
(void)({ const Value t208615 = D9_82849; ({ const Value t208616[] = {({ const Value t208617 = D9_82849; ({ const Value t208618[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t208617, NM(204), SITE(130158), t208618, uint32_t(5)); }); }), TX(2317), Value(0.9), Value(1.2)}; invoke(t208615, NM(154), SITE(130159), t208616, uint32_t(4)); }); });
return undefined;
}
// mesh 126004
Value w14169(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh2_3791;
}
// gears 126049
Value w14209(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_3767;
}
// vice 126595
Value w14293(const Call& c) { Globals& G = *now_; (void)c;     Value p_83400 = c[0]; 
(void)({ const Value t210319 = p_83400; ({ const Value t210320[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5191)}; invoke(t210319, NM(97), SITE(131276), t210320, uint32_t(5)); }); });
(void)({ const Value t210321 = p_83400; ({ const Value t210322[] = {TX(13041), TX(2398)}; invoke(t210321, NM(755), SITE(131277), t210322, uint32_t(2)); }); });
(void)({ const Value t210323 = p_83400; ({ const Value t210324[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(2398)}; invoke(t210323, NM(97), SITE(131278), t210324, uint32_t(5)); }); });
(void)({ const Value t210325 = p_83400; ({ const Value t210326[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL6_3709, Value(0.02)}; invoke(t210325, NM(215), SITE(131279), t210326, uint32_t(3)); }); });
(void)({ const Value t210327 = p_83400; ({ const Value t210328[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL6_3709, Value(0.012)}; invoke(t210327, NM(156), SITE(131280), t210328, uint32_t(3)); }); });
(void)({ const Value t210329 = p_83400; ({ const Value t210330[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL6_3709}; invoke(t210329, NM(97), SITE(131281), t210330, uint32_t(5)); }); });
(void)({ const Value t210331 = p_83400; ({ const Value t210332[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL6_3709}; invoke(t210331, NM(97), SITE(131282), t210332, uint32_t(5)); }); });
return undefined;
}
// tins 126796
Value w14317(const Call& c) { (void)c;     Value p_83485 = c[0]; Value l_83486 = c[1]; 
return ({ const Value t210654 = l_83486; ({ const Value t210655[] = {Value(function(w14318, "", 1, {p_83485}, 2))}; invoke(t210654, NM(12), SITE(131457), t210655, uint32_t(1)); }); });
}
// function 127109
Value w14358(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83586 = c[0]; 
return ({ const Value t210934[] = {p2_83586}; call(G.gearbox_3729, undefined, t210934, uint32_t(1)); });
}
// X 129786
Value f14566(Value q2_84759, Value ox_84744, Value k_84746) { 
return add(ox_84744, Value((num(q2_84759) * num(k_84746))));
}
// function 131857
Value w14755(const Call& c) { (void)c;   const Value by2_85755 = c.fn->held_()[0];  const Value t217254 = listOf(c[0]); Value k_85764 = element(t217254, 0.0); Value n3_85765 = element(t217254, 1.0); 
return glue({TX(13394), k_85764, TX(13395), Value(equal(k_85764, by2_85755)), TX(4448), (equal(k_85764, by2_85755) ? TX(2241) : TX(26)), TX(4409), n3_85765, TX(4396)});
}
// unhurt 132629
Value w14822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t218002 = c[0]; if (t218002.undef()) t218002 = Value(object()); const Value t218003 = t218002; needObject(t218003); Value t218004 = get(t218003, NM(3227), SITE(137878)); if (t218004.undef()) t218004 = Value(false); Value hurt_85936 = t218004; Value t218005 = get(t218003, NM(1094), SITE(137879)); if (t218005.undef()) t218005 = Value(false); Value seen2_85937 = t218005; 
Value n3_85938 = get(self, NM(907), SITE(137880));
if (truthy(({ const Value t218006 = hurt_85936; truthy(t218006) ? t218006 : get(n3_85938, NM(1915), SITE(137881)); }))) {
return undefined;
}
if (truthy(({ const Value t218009 = get(n3_85938, NM(823), SITE(137882)); !truthy(t218009) ? t218009 : Value(({ double t218008 = ({ Value t218007 = get(self, NM(93), SITE(137883)); (num(t218007) - num(get(n3_85938, NM(823), SITE(137884)))); }); (t218008 < G.CALM4_3963); })); }))) {
{
(void)({ const Value t218011 = n3_85938; Value t218010 = get(t218011, NM(3361), SITE(137885)); if (t218010.none()) { t218010 = ({ Value t218014 = add(({ Value t218012 = get(n3_85938, NM(823), SITE(137887)); add(t218012, Value(G.CALM4_3963)); }), Value(0.1)); add(t218014, Value((0.6 * num(({ const Value t218013 = self; invoke(t218013, NM(1274), SITE(137888), nullptr, uint32_t(0)); }))))); }); set(t218011, NM(3361), t218010, SITE(137886)); } t218010; });
return undefined;
}
}
(void)({ const Value t218015 = null; set(n3_85938, NM(3361), t218015, SITE(137889)); t218015; });
Value bad_85939 = ({ const Value t218017 = ({ const bool t218016 = less(get(self, NM(1999), SITE(137890)), Value(0.0), 1); t218016 ? Value(t218016) : get(n3_85938, NM(921), SITE(137891)); }); truthy(t218017) ? t218017 : get(n3_85938, NM(1211), SITE(137892)); });
(void)({ const bool t218018 = true; set(n3_85938, NM(1915), Value(t218018), SITE(137893)); t218018; });
(void)({ const Value t218019 = null; set(n3_85938, NM(3362), t218019, SITE(137894)); t218019; });
Value was_85940 = get(self, NM(1999), SITE(137895));
(void)({ const double t218020 = 0.0; set(self, NM(1999), Value(t218020), SITE(137896)); t218020; });
(void)({ const Value t218021 = self; ({ const Value t218022[] = {Value(0.35)}; invoke(t218021, NM(3097), SITE(137897), t218022, uint32_t(1)); }); });
if (!truthy(bad_85939)) {
return ({ const Value t218023 = self; ({ const Value t218024[] = {Value(0.4), Value(1.0), TX(955), made(SHAPE(2062), {Value(0.2)})}; invoke(t218023, NM(3346), SITE(137898), t218024, uint32_t(4)); }); });
}
(void)({ const Value t218025 = self; ({ const Value t218026[] = {Value((truthy(({ const Value t218027 = was_85940; truthy(t218027) ? t218027 : get(n3_85938, NM(823), SITE(137899)); })) ? 3.0 : 2.0)), listed({TX(13473), TX(955), TX(13473)}), made(SHAPE(2067), {Value(0.8), Value(0.3)})}; invoke(t218025, NM(2577), SITE(137900), t218026, uint32_t(3)); }); });
if (truthy(({ const Value t218028 = get(n3_85938, NM(823), SITE(137901)); truthy(t218028) ? t218028 : get(n3_85938, NM(1211), SITE(137902)); }))) {
(void)({ const Value t218029 = self; ({ const Value t218030[] = {Value(0.8), Value(3.0), TX(13474), made(SHAPE(2064), {add(Value(0.8), ({ const Value t218031 = self; invoke(t218031, NM(1274), SITE(137903), nullptr, uint32_t(0)); }))})}; invoke(t218029, NM(3346), SITE(137904), t218030, uint32_t(4)); }); });
}
(void)({ const Value t218032 = self; ({ const Value t218033[] = {Value(0.7), Value(2.0), listed({TX(772), TX(955)}), made(SHAPE(2067), {Value(0.7), Value(2.2)})}; invoke(t218032, NM(3346), SITE(137905), t218033, uint32_t(4)); }); });
(void)({ const Value t218034 = self; ({ const Value t218035[] = {Value((0.25 + (num(get(self, NM(1010), SITE(137906))) * 0.5))), Value(2.0), listed({TX(1203), TX(13459)}), made(SHAPE(2064), {Value(3.4)})}; invoke(t218034, NM(3346), SITE(137907), t218035, uint32_t(4)); }); });
return undefined;
}
// function 133285
Value w14943(const Call& c) { Globals& G = *now_; (void)c;     Value e_86250 = c[0]; 
return Value((({ double t219385 = ({ Value t219382 = ({ const Value t219379[] = {e_86250, TX(1765), TX(13496)}; call(G.at9_3975, undefined, t219379, uint32_t(3)); }); (num(t219382) * num(({ Value t219381 = ({ Value t219380 = get(e_86250, NM(3415), SITE(139070)); add(t219380, get(e_86250, NM(3414), SITE(139071))); }); add(t219381, Value((0.8 * num(get(e_86250, NM(292), SITE(139072)))))); }))); }); (t219385 * num(({ const Value t219383 = e_86250; ({ const Value t219384[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t219383, NM(368), SITE(139073), t219384, uint32_t(3)); }); }))); }) * 1.5));
}
// function 133421
Value w15069(const Call& c) { Globals& G = *now_; (void)c;     Value e_86376 = c[0]; 
return Value(({ double t220314 = ({ double t220311 = ({ double t220310 = ({ Value t220308 = (equal(get(e_86376, NM(62), SITE(139494)), TX(19)) ? Value(1.0) : ({ const Value t220305[] = {e_86376, TX(13491), TX(13547), TX(162), TX(6067)}; call(G.at9_3975, undefined, t220305, uint32_t(5)); })); (num(t220308) * num(({ const Value t220306 = e_86376; ({ const Value t220307[] = {Value(2000.0)}; invoke(t220306, NM(173), SITE(139495), t220307, uint32_t(1)); }); }))); }); (t220310 * num(({ const Value t220309[] = {e_86376, Value(19.4), Value(21.6)}; call(G.hours_3976, undefined, t220309, uint32_t(3)); }))); }); (t220311 * (((equal(get(e_86376, NM(1789), SITE(139496)), Value(2.0)) || equal(get(e_86376, NM(1789), SITE(139497)), Value(5.0))) || equal(get(e_86376, NM(1789), SITE(139498)), Value(6.0))) ? 1.0 : 0.0)); }); (t220314 * num(({ const Value t220312 = e_86376; ({ const Value t220313[] = {Value(60.0), Value(330.0)}; invoke(t220312, NM(368), SITE(139499), t220313, uint32_t(2)); }); }))); }));
}
// function 133444
Value w15092(const Call& c) { Globals& G = *now_; (void)c;     Value e_86399 = c[0]; 
return Value((({ double t220460 = ({ Value t220459 = ({ const Value t220457 = get(e_86399, NM(1582), SITE(139573)); truthy(t220457) ? t220457 : ({ const Value t220456[] = {e_86399, TX(1879)}; call(G.at9_3975, undefined, t220456, uint32_t(2)); }); }); (num(t220459) * num(({ const Value t220458[] = {get(e_86399, NM(237), SITE(139574)), Value(1.0), Value(4.0)}; call(G.up3_3973, undefined, t220458, uint32_t(3)); }))); }); (t220460 * double(less(get(e_86399, NM(70), SITE(139575)), Value((-2.0)), 1))); }) * 0.9));
}
// function 133445
Value w15093(const Call& c) { (void)c;     Value e_86400 = c[0]; 
return Value(((equal(get(e_86400, NM(392), SITE(139579)), TX(138)) || equal(get(e_86400, NM(392), SITE(139580)), TX(1639))) ? 1.0 : (equal(get(e_86400, NM(392), SITE(139578)), TX(1394)) ? 0.5 : (equal(get(e_86400, NM(392), SITE(139577)), TX(636)) ? 0.8 : (truthy(get(e_86400, NM(392), SITE(139576))) ? 0.3 : 0.0)))));
}
// function 133576
Value w15164(const Call& c) { (void)c;     Value e_86479 = c[0]; 
return Value(({ double t220816 = ({ double t220815 = ({ Value t220812 = ({ const Value t220810 = e_86479; ({ const Value t220811[] = {TX(13493), TX(177)}; invoke(t220810, NM(6), SITE(139753), t220811, uint32_t(2)); }); }); (num(t220812) * (equal(get(e_86479, NM(348), SITE(139754)), TX(13501)) ? 0.4 : 1.0)); }); (t220815 * num(({ const Value t220813 = e_86479; ({ const Value t220814[] = {Value((-2.0)), Value(3.0)}; invoke(t220813, NM(350), SITE(139755), t220814, uint32_t(2)); }); }))); }); (t220816 * (truthy(get(e_86479, NM(2879), SITE(139756))) ? 0.4 : 1.2)); }));
}
// function 133582
Value w15170(const Call& c) { (void)c;     Value e_86485 = c[0]; 
return Value((({ double t220861 = ({ Value t220858 = ({ const Value t220854 = e_86485; ({ const Value t220855[] = {TX(1684)}; invoke(t220854, NM(6), SITE(139773), t220855, uint32_t(1)); }); }); (num(t220858) * num(({ const Value t220856 = e_86485; ({ const Value t220857[] = {Value((-3.0)), Value(2.0)}; invoke(t220856, NM(350), SITE(139774), t220857, uint32_t(2)); }); }))); }); (t220861 * num(add(Value(0.25), ({ const Value t220859 = e_86485; ({ const Value t220860[] = {Value(55.0), Value(210.0)}; invoke(t220859, NM(368), SITE(139775), t220860, uint32_t(2)); }); })))); }) * 1.6));
}
// i_ 133677
Value w15271(const Call& c) { (void)c;     Value z_86587 = c[0]; 
return (truthy(({ const Value t221533 = global(NM(1012), SITE(140158)); ({ const Value t221534[] = {z_86587}; invoke(t221533, NM(1227), SITE(140159), t221534, uint32_t(1)); }); })) ? z_86587 : Value(600.0));
}
// takes 134403
Value w15353(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_86916 = c[0]; 
return ({ const Value t222783 = self; ({ const Value t222784[] = {k_86916}; invoke(t222783, NM(3438), SITE(141345), t222784, uint32_t(1)); }); });
}
// function 135536
Value w15475(const Call& c) { (void)c;   const Value m3_87413 = c.fn->held_()[0];  Value k_87419 = c[0]; 
return element(m3_87413, k_87419);
}
// stop 135577
Value w15482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_87432 = get(self, NM(907), SITE(143102));
(void)({ const Value t224612 = null; set(self, NM(907), t224612, SITE(143103)); t224612; });
if (!truthy(n3_87432)) {
return undefined;
}
(void)({ const bool t224613 = true; set(n3_87432, NM(1993), Value(t224613), SITE(143104)); t224613; });
{ try {
(void)({ Value t224616; t224616 = ({ const Value t224617 = get(n3_87432, NM(814), SITE(143105)); if (t224617.none()) goto L224615; invoke(t224617, NM(912), SITE(143106), nullptr, uint32_t(0)); }); L224615: t224616; });
(void)({ Value t224619; t224619 = ({ const Value t224620 = get(n3_87432, NM(814), SITE(143107)); if (t224620.none()) goto L224618; invoke(t224620, NM(3313), SITE(143108), nullptr, uint32_t(0)); }); L224618: t224619; });
}
 catch (Thrown& t224614) { (void)t224614; 
} }
return undefined;
}
// function 135748
Value w15501(const Call& c) { (void)c;   const Value n3_87513 = c.fn->held_()[0];  const Value t224828 = listOf(c[0]); Value c2_87514 = element(t224828, 1.0); 
return Value(equal(({ const Value t224829 = element(c2_87514, 5.0); truthy(t224829) ? t224829 : Value(0.0); }), n3_87513));
}
// function 135837
Value w15532(const Call& c) { (void)c;     Value c2_87592 = c[0]; 
return ({ const Value t225018 = get(c2_87592, NM(2189), SITE(143438)); !t225018.none() ? t225018 : Value(1.0); });
}
// function 136217
Value w15577(const Call& c) { (void)c;   const Value l_87741 = c.fn->held_()[0];  Value n3_87745 = c[0]; 
return ({ const Value t225464 = l_87741; ({ const Value t225465[] = {Value(function(w15578, "", 3, {n3_87745}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t225464, NM(473), SITE(143952), t225465, uint32_t(2)); }); });
}
// function 136468
Value w15586(const Call& c) { (void)c;   const Value l_87845 = c.fn->held_()[0]; const Value r_87846 = c.fn->held_()[1];  Value c2_87850 = c[0]; 
return Value((less(c2_87850, l_87845, 1) && less(c2_87850, r_87846, 0)));
}
// clock 136952
Value w15614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88063 = c[0]; 
const Value t226420 = listOf(get(self, NM(1921), SITE(144614))); Value a2_88064 = element(t226420, 0.0); Value b_88065 = element(t226420, 1.0); Value r_88066 = element(t226420, 2.0);
if (less(r_88066, Value(5.0), 0)) {
return undefined;
}
Value d_88067 = construct(global(NM(486), SITE(144615)), nullptr, uint32_t(0)); Value m3_88068 = ({ Value t226423 = ({ const Value t226421 = d_88067; invoke(t226421, NM(1273), SITE(144616), nullptr, uint32_t(0)); }); add(t226423, Value((num(({ const Value t226422 = d_88067; invoke(t226422, NM(3518), SITE(144617), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_88069 = ({ double t226425 = Jmod(num(({ const Value t226424 = d_88067; invoke(t226424, NM(1272), SITE(144618), nullptr, uint32_t(0)); })), 12.0); (t226425 + (num(m3_88068) / 60.0)); });
(void)({ const Value t226426 = x_88063; invoke(t226426, NM(132), SITE(144619), nullptr, uint32_t(0)); });
(void)({ const Value t226427 = x_88063; ({ const Value t226428[] = {a2_88064, b_88065, r_88066, Value(0.0), Value(G.TAU63_4045)}; invoke(t226427, NM(146), SITE(144620), t226428, uint32_t(5)); }); });
(void)({ const Value t226429 = TX(5464); set(x_88063, NM(49), t226429, SITE(144621)); t226429; });
(void)({ const Value t226430 = x_88063; invoke(t226430, NM(134), SITE(144622), nullptr, uint32_t(0)); });
(void)({ const Value t226431 = G.INK8_4047; set(x_88063, NM(131), t226431, SITE(144623)); t226431; });
(void)({ const double t226432 = 1.5; set(x_88063, NM(135), Value(t226432), SITE(144624)); t226432; });
(void)({ const Value t226433 = x_88063; invoke(t226433, NM(136), SITE(144625), nullptr, uint32_t(0)); });
(void)({ const double t226434 = 0.8; set(x_88063, NM(135), Value(t226434), SITE(144626)); t226434; });
(void)({ const Value t226435 = x_88063; invoke(t226435, NM(132), SITE(144627), nullptr, uint32_t(0)); });
{ double n3_88075 = 0.0;
for (; (n3_88075 < 12.0); (n3_88075 = (n3_88075 + 1.0))) {
{
double u_88076 = (({ double t226437 = n3_88075; (t226437 * G.TAU63_4045); }) / 12.0);
(void)({ const Value t226438 = x_88063; ({ const Value t226439[] = {add(a2_88064, Value(((std::cos(u_88076) * num(r_88066)) * 0.78))), add(b_88065, Value(((std::sin(u_88076) * num(r_88066)) * 0.78)))}; invoke(t226438, NM(139), SITE(144628), t226439, uint32_t(2)); }); });
(void)({ const Value t226440 = x_88063; ({ const Value t226441[] = {add(a2_88064, Value(((std::cos(u_88076) * num(r_88066)) * 0.9))), add(b_88065, Value(((std::sin(u_88076) * num(r_88066)) * 0.9)))}; invoke(t226440, NM(138), SITE(144629), t226441, uint32_t(2)); }); });
}
} }
(void)({ const Value t226442 = x_88063; invoke(t226442, NM(136), SITE(144630), nullptr, uint32_t(0)); });
(void)f15615((h4_88069 / 12.0), 0.48, 1.5, undefined, x_88063, a2_88064, b_88065, r_88066);
(void)f15615((num(m3_88068) / 60.0), 0.72, 1.1, undefined, x_88063, a2_88064, b_88065, r_88066);
(void)({ double t226444 = (num(({ const Value t226443 = d_88067; invoke(t226443, NM(3518), SITE(144631), nullptr, uint32_t(0)); })) / 60.0); f15615(t226444, 0.76, 0.6, G.RED17_4052, x_88063, a2_88064, b_88065, r_88066); });
return undefined;
}
// function 138403
Value w15748(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_88742 = c[0]; Value v_88743 = c[1]; 
return ({ const Value t228610 = get(self, NM(3283), SITE(147111)); ({ const Value t228611[] = {TX(2552), made(SHAPE(946), {k_88742, v_88743})}; invoke(t228610, NM(2174), SITE(147112), t228611, uint32_t(2)); }); });
}
// hit 138859
Value w15809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_88885 = c[0]; Value s2_88886 = c[1]; Value w_88887 = c[2]; Value t229024 = c[3]; if (t229024.undef()) t229024 = Value(0.0); Value after_88888 = t229024; 
(void)({ const Value t229025 = get(self, NM(2586), SITE(147485)); ({ const Value t229026[] = {made(SHAPE(2219), {({ Value t229027 = get(self, NM(798), SITE(147486)); add(t229027, Value((num(after_88888) / 1000.0))); }), ({ Value t229028 = get(self, NM(798), SITE(147487)); add(t229028, Value((num(add(after_88888, ms_88885)) / 1000.0))); }), s2_88886, w_88887})}; invoke(t229025, NM(5), SITE(147488), t229026, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2586), SITE(147489)), SITE(147490)), Value(12.0), 1)) {
(void)({ const Value t229029 = get(self, NM(2586), SITE(147491)); invoke(t229029, NM(200), SITE(147492), nullptr, uint32_t(0)); });
}
return undefined;
}
// test 138871
Value w15811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t229035 = Value(array()); set(self, NM(2586), t229035, SITE(147498)); t229035; });
(void)({ const Value t229036 = self; ({ const Value t229037[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t229036, NM(823), SITE(147499), t229037, uint32_t(3)); }); });
(void)({ const Value t229038 = self; ({ const Value t229039[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t229038, NM(823), SITE(147500), t229039, uint32_t(4)); }); });
(void)({ const Value t229040 = self; ({ const Value t229041[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t229040, NM(823), SITE(147501), t229041, uint32_t(4)); }); });
(void)({ const Value t229042 = self; ({ const Value t229043[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t229042, NM(823), SITE(147502), t229043, uint32_t(4)); }); });
{ double i_88889 = 0.0;
for (; (i_88889 < 9.0); (i_88889 = (i_88889 + 1.0))) {
(void)({ const Value t229045 = self; ({ const Value t229046[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_88889 * 75.0)))}; invoke(t229045, NM(823), SITE(147503), t229046, uint32_t(4)); }); });
} }
return undefined;
}
// the 139638
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value i_88979 = c[0]; Value lent2_88980 = c[1]; 
return ({ const Value t229193 = ({ const bool t229191 = !truthy(lent2_88980); !t229191 ? Value(t229191) : ({ const Value t229190[] = {i_88979}; call(G.given_4150, undefined, t229190, uint32_t(1)); }); }); truthy(t229193) ? t229193 : add(TX(3065), ({ const Value t229192[] = {i_88979}; call(G.carName_4149, undefined, t229192, uint32_t(1)); })); });
}
// function 140000
Value w15933(const Call& c) { (void)c;   const Value s2_89135 = c.fn->held_()[0]; const Value car3_89136 = c.fn->held_()[1]; const Value x_89137 = c.fn->held_()[2];  Value h4_89140 = c[0]; 
return f4456(s2_89135, car3_89136, get(x_89137, NM(154), SITE(147821)), h4_89140);
}
// title 140378
Value w15971(const Call& c) { (void)c;      
return TX(13830);
}
// function 140537
Value w16047(const Call& c) { Globals& G = *now_; (void)c;     Value x_89258 = c[0]; 
return Value(equal(get(({ Value t229717 = G.FAULTS_4159; element(t229717, get(x_89258, NM(154), SITE(148003))); }), NM(1640), SITE(148004)), TX(2727)));
}
// function 140736
Value w16078(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89340 = c.fn->held_()[0]; const Value c2_89342 = c.fn->held_()[1];  Value x_89346 = c[0]; 
return ({ const Value t230074[] = {s2_89340, c2_89342, x_89346}; call(G.spell2_4255, undefined, t230074, uint32_t(3)); });
}
// function 140931
Value w16097(const Call& c) { (void)c;     Value x_89425 = c[0]; Value y_89426 = c[1]; 
return Value(({ double t230387 = f4383(x_89425); (t230387 - f4383(y_89426)); }));
}
// nosponsor 140950
Value w16099(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89430 = c[0]; 
(void)({ const Value t230403[] = {s2_89430}; call(G.free2_4290, undefined, t230403, uint32_t(1)); });
(void)({ const Value t230404 = Value(array()); set(s2_89430, NM(1816), t230404, SITE(148474)); t230404; });
return undefined;
}
// function 142401
Value w16230(const Call& c) { Globals& G = *now_; (void)c;     Value k_89730 = c[0]; 
return ({ const Value t231524[] = {element(({ const Value t231525 = G.ROADDO_4252; ({ const Value t231526[] = {Value(function(w16231, "", 1, {k_89730}, 2))}; invoke(t231525, NM(326), SITE(149618), t231526, uint32_t(1)); }); }), 1.0)}; call(G.low6_4197, undefined, t231524, uint32_t(1)); });
}
// bank 142490
Value w16311(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89867 = c[0]; 
Value bad_89868 = ({ const Value t232148[] = {s2_89867}; call(G.hopeless_4298, undefined, t232148, uint32_t(1)); });
return made(SHAPE(2308), {TX(2793), TX(3361), glue({(truthy(get(s2_89867, NM(1851), SITE(150258))) ? glue({TX(14467), ({ const Value t232149[] = {get(get(s2_89867, NM(1851), SITE(150254)), NM(37), SITE(150255))}; call(G.money_4132, undefined, t232149, uint32_t(1)); }), TX(14468), ({ const Value t232150[] = {({ const Value t232151[] = {get(s2_89867, NM(1851), SITE(150256))}; call(G.weekly_4301, undefined, t232151, uint32_t(1)); })}; call(G.money_4132, undefined, t232150, uint32_t(1)); }), TX(14469)}) : (less(get(s2_89867, NM(852), SITE(150257)), Value(0.0), 0) ? TX(14470) : TX(14471)))}), G.SCREENS_4344, ({ Arr* t232152 = array(3); spread(t232152, ({ const Value t232153[] = {s2_89867}; call(G.base8_4345, undefined, t232153, uint32_t(1)); })); t232152->push(listed({TX(14472), ({ const Value t232154[] = {({ const Value t232155[] = {({ const Value t232156 = get(s2_89867, NM(1363), SITE(150259)); ({ const Value t232157[] = {G.worth_5965}; invoke(t232156, NM(41), SITE(150260), t232157, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t232155, uint32_t(1)); })}; call(G.money_4132, undefined, t232154, uint32_t(1)); })})); spread(t232152, ({ const Value t232162 = ({ const Value t232160 = ({ const Value t232158 = global(NM(2), SITE(150261)); ({ const Value t232159[] = {get(s2_89867, NM(1839), SITE(150262))}; invoke(t232158, NM(3), SITE(150263), t232159, uint32_t(1)); }); }); ({ const Value t232161[] = {Value(function(w16312, "", 1, {}, 2))}; invoke(t232160, NM(4), SITE(150264), t232161, uint32_t(1)); }); }); ({ const Value t232163[] = {Value(function(w16313, "", 1, {}, 2))}; invoke(t232162, NM(41), SITE(150265), t232163, uint32_t(1)); }); })); Value{t232152}; }), listed({made(SHAPE(634), {TX(14473), (less(get(s2_89867, NM(852), SITE(150266)), Value(0.0), 0) ? TX(14474) : TX(26)), ({ Arr* t232164 = array(4); spread(t232164, (less(get(s2_89867, NM(852), SITE(150271)), Value(0.0), 0) ? listed({({ const Value t232165[] = {TX(14475), listed({TX(14476)}), made(SHAPE(2309), {Value(((-num(get(s2_89867, NM(852), SITE(150267)))) + 500.0)), glue({TX(14477), ({ const Value t232166[] = {({ Value t232171 = ({ const Value t232170 = ({ Value t232168; t232168 = ({ const Value t232169 = get(s2_89867, NM(1851), SITE(150268)); if (t232169.none()) goto L232167; get(t232169, NM(37), SITE(150269)); }); L232167: t232168; }); truthy(t232170) ? t232170 : Value(0.0); }); add(t232171, Value((((-num(get(s2_89867, NM(852), SITE(150270)))) + 500.0) * 1.12))); })}; call(G.money_4132, undefined, t232166, uint32_t(1)); }), TX(2621)}), Value(true)})}; call(G.ch_4341, undefined, t232165, uint32_t(3)); })}) : Value(array()))); spread(t232164, (truthy(({ const Value t232178 = get(s2_89867, NM(1851), SITE(150277)); !truthy(t232178) ? t232178 : Value(less(get(s2_89867, NM(852), SITE(150278)), Value(0.0), 1)); })) ? ({ const Value t232176 = ({ const Value t232174 = ({ Arr* t232172 = array(1); spread(t232172, ({ const Value t232173[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_89867, NM(1851), SITE(150272)), NM(37), SITE(150273)))))})}; construct(global(NM(428), SITE(150274)), t232173, uint32_t(1)); })); Value{t232172}; }); ({ const Value t232175[] = {Value(function(w16314, "", 1, {s2_89867}, 2))}; invoke(t232174, NM(4), SITE(150275), t232175, uint32_t(1)); }); }); ({ const Value t232177[] = {Value(function(w16315, "", 1, {s2_89867}, 2))}; invoke(t232176, NM(41), SITE(150276), t232177, uint32_t(1)); }); }) : Value(array()))); spread(t232164, (truthy(({ const Value t232182 = get(s2_89867, NM(1851), SITE(150280)); truthy(t232182) ? t232182 : Value(less(get(s2_89867, NM(852), SITE(150281)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t232180 = ({ const Value t232179[] = {s2_89867}; call(G.loanSizes_4302, undefined, t232179, uint32_t(1)); }); ({ const Value t232181[] = {Value(function(w16316, "", 1, {s2_89867}, 2))}; invoke(t232180, NM(41), SITE(150279), t232181, uint32_t(1)); }); }))); spread(t232164, (truthy(bad_89868) ? listed({({ const Value t232183[] = {TX(14478), listed({TX(2808)}), made(SHAPE(636), {TX(14479)})}; call(G.ch_4341, undefined, t232183, uint32_t(3)); })}) : Value(array()))); Value{t232164}; })}), made(SHAPE(634), {TX(14480), glue({(({ Value t232185 = get(s2_89867, NM(1894), SITE(150286)); less(t232185, ({ const Value t232184[] = {s2_89867}; call(G.stamp2_4225, undefined, t232184, uint32_t(1)); }), 1); }) ? TX(14481) : (truthy(get(s2_89867, NM(1891), SITE(150285))) ? glue({get(s2_89867, NM(1892), SITE(150282)), TX(14482), (less(get(s2_89867, NM(1892), SITE(150283)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14483), Value(Jround(((Jpow(1.45, num(get(s2_89867, NM(1891), SITE(150284)))) - 1.0) * 100.0))), TX(14484)}) : TX(14485)))}), Value(array())}), made(SHAPE(659), {Value(1.0), TX(14486), ({ Value t232186 = G.LEVELNAME_4177; element(t232186, get(s2_89867, NM(395), SITE(150287))); }), TX(14487), ({ const Value t232187 = G.LEVELNAME_4177; ({ const Value t232188[] = {Value(function(w16317, "", 2, {s2_89867}, 2))}; invoke(t232187, NM(41), SITE(150288), t232188, uint32_t(1)); }); })})})});
}
// constructor 142516
Value w16328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_89891 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_89892 = c[0]; 
(void)({ const Value t232214 = app_89892; set(self, NM(3283), t232214, SITE(150312)); t232214; });
(void)({ const Value t232215 = self; set(_Runs_89891->v, NM(907), t232215, SITE(150313)); t232215; });
(void)({ const Value t232216[] = {Value(function(w16329, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2199), SITE(150314)), undefined, t232216, uint32_t(2)); });
return self;
}
// first 142725
Value w16361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_89976 = c[0]; 
Value d_89977 = ({ const Value t232503 = self; ({ const Value t232504[] = {run9_89976}; invoke(t232503, NM(822), SITE(150715), t232504, uint32_t(1)); }); });
return ((std::fabs(num(d_89977)) < 0.05) ? TX(26) : (less(d_89977, Value(0.0), 1) ? glue({TX(14515), ({ const Value t232505 = d_89977; ({ const Value t232506[] = {Value(2.0)}; invoke(t232505, NM(145), SITE(150716), t232506, uint32_t(1)); }); }), TX(14516)}) : glue({TX(14517), ({ const Value t232507 = Value((-num(d_89977))); ({ const Value t232508[] = {Value(2.0)}; invoke(t232507, NM(145), SITE(150717), t232508, uint32_t(1)); }); }), TX(14516)})));
}
// function 142736
Value w16364(const Call& c) { (void)c;     Value p_90001 = c[0]; 
return Value(less(p_90001, Value(0.305), 1));
}
// dayOf4 143005
Value w16391(const Call& c) { Globals& G = *now_; (void)c;     Value h4_90048 = c[0]; 
return ({ const Value t232682[] = {Value(((std::sin(({ double t232683 = ((num(h4_90048) - 6.6) / 24.0); (t232683 * G.TAU58_3700); })) + 0.2) / 0.55))}; call(G.clamp15_3701, undefined, t232682, uint32_t(1)); });
}
// function 143366
Value w16405(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90068 = c[0]; 
Value d_90069 = ({ const Value t232720[] = {({ const Value t232721 = get(get(c2_90068, NM(81), SITE(151001)), NM(68), SITE(151002)); !t232721.none() ? t232721 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t232720, uint32_t(1)); });
if (truthy(({ const bool t232722 = less(d_90069, Value(0.5), 0); t232722 ? Value(t232722) : get(get(c2_90068, NM(81), SITE(151003)), NM(463), SITE(151004)); }))) {
return undefined;
}
Value x_90070 = get(c2_90068, NM(0), SITE(151005)); Value w_90071 = get(get(get(c2_90068, NM(601), SITE(151006)), NM(6), SITE(151007)), NM(2043), SITE(151008)); Value X02_90072 = ({ const Value t232723 = c2_90068; ({ const Value t232724[] = {add(get(w_90071, NM(0), SITE(151009)), Value(0.1))}; invoke(t232723, NM(76), SITE(151010), t232724, uint32_t(1)); }); }); Value X12_90073 = ({ const Value t232725 = c2_90068; ({ const Value t232726[] = {({ Value t232727 = get(w_90071, NM(0), SITE(151011)); add(t232727, get(w_90071, NM(32), SITE(151012))); })}; invoke(t232725, NM(76), SITE(151013), t232726, uint32_t(1)); }); }); double Y_90074 = ({ Value t232730 = get(get(c2_90068, NM(2067), SITE(151014)), NM(799), SITE(151015)); (num(t232730) - ({ Value t232729 = ({ Value t232728 = get(w_90071, NM(33), SITE(151016)); add(t232728, get(w_90071, NM(155), SITE(151017))); }); (num(t232729) * num(get(get(c2_90068, NM(2067), SITE(151018)), NM(107), SITE(151019)))); })); }); Value k_90075 = get(get(c2_90068, NM(2067), SITE(151020)), NM(107), SITE(151021));
(void)({ const Value t232731 = glue({TX(14549), Value((0.1 * num(d_90069))), TX(74)}); set(x_90070, NM(49), t232731, SITE(151022)); t232731; });
(void)({ const Value t232732 = x_90070; invoke(t232732, NM(132), SITE(151023), nullptr, uint32_t(0)); });
(void)({ const Value t232733 = x_90070; ({ const Value t232734[] = {X02_90072, Value(Y_90074)}; invoke(t232733, NM(139), SITE(151024), t232734, uint32_t(2)); }); });
(void)({ const Value t232735 = x_90070; ({ const Value t232736[] = {X12_90073, Value(Y_90074)}; invoke(t232735, NM(138), SITE(151025), t232736, uint32_t(2)); }); });
(void)({ const Value t232737 = x_90070; ({ const Value t232738[] = {add(X12_90073, Value((1.5 * num(k_90075)))), get(get(c2_90068, NM(2067), SITE(151026)), NM(33), SITE(151027))}; invoke(t232737, NM(138), SITE(151028), t232738, uint32_t(2)); }); });
(void)({ const Value t232739 = x_90070; ({ const Value t232740[] = {add(X02_90072, Value((1.1 * num(k_90075)))), get(get(c2_90068, NM(2067), SITE(151029)), NM(33), SITE(151030))}; invoke(t232739, NM(138), SITE(151031), t232740, uint32_t(2)); }); });
(void)({ const Value t232741 = x_90070; invoke(t232741, NM(137), SITE(151032), nullptr, uint32_t(0)); });
(void)({ const Value t232742 = x_90070; invoke(t232742, NM(134), SITE(151033), nullptr, uint32_t(0)); });
{ double n3_90076 = 0.0;
for (; (n3_90076 < 16.0); (n3_90076 = (n3_90076 + 1.0))) {
{
const Value t232745 = listOf(({ Value t232744 = get(c2_90068, NM(93), SITE(151034)); f46(t232744, Value(0.024), Value(n3_90076), Value(13.0)); })); Value u_90077 = element(t232745, 0.0); Value r_90078 = element(t232745, 1.0); Value a2_90079 = ({ Value t232749 = ({ const Value t232746[] = {X02_90072, add(X12_90073, Value((1.2 * num(k_90075)))), ({ const Value t232747[] = {Value(1.0)}; call(r_90078, undefined, t232747, uint32_t(1)); })}; call(G.mix16_4367, undefined, t232746, uint32_t(3)); }); add(t232749, Value(((std::sin(({ double t232748 = (num(get(c2_90068, NM(93), SITE(151035))) * 0.3); (t232748 + n3_90076); })) * 0.06) * num(k_90075)))); });
(void)({ const Value t232750 = glue({TX(14550), Value((0.5 * std::sin((num(u_90077) * M_PI)))), TX(74)}); set(x_90070, NM(49), t232750, SITE(151036)); t232750; });
(void)({ const Value t232751 = x_90070; ({ const Value t232752[] = {a2_90079, ({ const Value t232753[] = {Value(Y_90074), get(get(c2_90068, NM(2067), SITE(151037)), NM(33), SITE(151038)), u_90077}; call(G.mix16_4367, undefined, t232753, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t232751, NM(235), SITE(151039), t232752, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 143447
Value w16431(const Call& c) { (void)c;     Value c2_90126 = c[0]; 
double u_90127 = Jmod(num(get(c2_90126, NM(93), SITE(151164))), 3.4); Value a2_90128 = add(element(get(get(c2_90126, NM(601), SITE(151165)), NM(346), SITE(151166)), 0.0), Value((3.3 * 0.28))); Value k_90129 = get(get(c2_90126, NM(2067), SITE(151167)), NM(107), SITE(151168));
if (!truthy(({ Value t232852; t232852 = ({ const Value t232853 = get(get(c2_90126, NM(81), SITE(151169)), NM(898), SITE(151170)); if (t232853.none()) goto L232851; get(t232853, NM(3654), SITE(151171)); }); L232851: t232852; }))) {
(void)({ const Value t232854 = get(c2_90126, NM(571), SITE(151172)); ({ const Value t232855[] = {({ const Value t232856 = c2_90126; ({ const Value t232857[] = {a2_90128}; invoke(t232856, NM(76), SITE(151173), t232857, uint32_t(1)); }); }), get(get(c2_90126, NM(2067), SITE(151174)), NM(33), SITE(151175)), Value(function(w16432, "", 1, {Value(u_90127)}, 2))}; invoke(t232854, NM(6), SITE(151176), t232855, uint32_t(3)); }); });
}
return undefined;
}
// LOW 144044
Value w16518(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_4431);
}
// function 145148
Value w16672(const Call& c) { (void)c;   const Value P14_90733 = c.fn->held_()[0];  Value p_90737 = c[0]; 
return ({ const Value t234363 = p_90737; ({ const Value t234364[] = {Value((num(get(P14_90733, NM(420), SITE(152360))) - 0.3)), Value(1.2), Value(function(w16673, "", 1, {}, 2))}; invoke(t234363, NM(404), SITE(152361), t234364, uint32_t(3)); }); });
}
// function 145154
Value w16674(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90739 = c[0]; 
const Value t234371 = c2_90739; needObject(t234371); Value P14_90740 = get(t234371, NM(601), SITE(152365)); double x_90741 = (num(get(get(get(P14_90740, NM(6), SITE(152366)), NM(3674), SITE(152367)), NM(0), SITE(152368))) - 0.16); Value w_90742 = ({ const Value t234372[] = {TX(2706), get(P14_90740, NM(420), SITE(152369)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t234372, uint32_t(3)); });
(void)({ const Value t234375 = ({ const Value t234373 = w_90742; ({ const Value t234374[] = {Value(x_90741), Value(1.0)}; invoke(t234373, NM(886), SITE(152370), t234374, uint32_t(2)); }); }); ({ const Value t234376[] = {Value(1.0)}; invoke(t234375, NM(613), SITE(152371), t234376, uint32_t(1)); }); });
Value t0_90743 = get(w_90742, NM(93), SITE(152372));
(void)({ const Value t234383 = ({ const Value t234381 = ({ const Value t234379 = ({ const Value t234377 = w_90742; ({ const Value t234378[] = {TX(3792), Value(3.2), made(SHAPE(793), {made(SHAPE(1244), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t234377, NM(890), SITE(152373), t234378, uint32_t(3)); }); }); ({ const Value t234380[] = {TX(743), Value(1.6)}; invoke(t234379, NM(890), SITE(152374), t234380, uint32_t(2)); }); }); ({ const Value t234382[] = {get(P14_90740, NM(420), SITE(152375)), Value(1.0)}; invoke(t234381, NM(886), SITE(152376), t234382, uint32_t(2)); }); }); invoke(t234383, NM(82), SITE(152377), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90742, NM(93), SITE(152378)), listed({listed({add(t0_90743, Value(2.4)), TX(2706), TX(14723)})}), Value(array()), Value(function(w16675, "at", 1, {t0_90743, w_90742, P14_90740}, 2))});
}
// function 145228
Value w16698(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90797 = c[0]; 
const Value t234566 = c2_90797; needObject(t234566); Value P14_90798 = get(t234566, NM(601), SITE(152498)); Value w_90799 = ({ const Value t234567[] = {TX(2706), get(P14_90798, NM(420), SITE(152499))}; construct(G.Way2_4405, t234567, uint32_t(2)); });
(void)({ const Value t234578 = ({ const Value t234576 = ({ const Value t234574 = ({ const Value t234572 = ({ const Value t234570 = ({ const Value t234568 = w_90799; ({ const Value t234569[] = {Value(1.0)}; invoke(t234568, NM(613), SITE(152500), t234569, uint32_t(1)); }); }); ({ const Value t234571[] = {TX(906), Value(4.2), made(SHAPE(92), {TX(674)})}; invoke(t234570, NM(890), SITE(152501), t234571, uint32_t(3)); }); }); ({ const Value t234573[] = {TX(969), Value(2.0)}; invoke(t234572, NM(890), SITE(152502), t234573, uint32_t(2)); }); }); ({ const Value t234575[] = {TX(901), Value(2.4), made(SHAPE(95), {TX(4026), TX(3778)})}; invoke(t234574, NM(890), SITE(152503), t234575, uint32_t(3)); }); }); ({ const Value t234577[] = {TX(797), Value(1.4)}; invoke(t234576, NM(890), SITE(152504), t234577, uint32_t(2)); }); }); invoke(t234578, NM(82), SITE(152505), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90799, NM(93), SITE(152506)), listed({listed({Value(5.6), TX(2706), TX(14738)})}), Value(array()), Value(function(w16699, "at", 1, {w_90799}, 2))});
}
// key 145276
Value w16729(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_4543;
}
// wreck2 147241
Value w16990(const Call& c) { Globals& G = *now_; (void)c;     Value p_91430 = c[0]; Value bare6_91431 = c[1]; Value t_91432 = c[2]; 

(void)({ const Value t236431 = p_91430; ({ const Value t236432[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(5849), G.INK14_4563, Value(0.04)}; invoke(t236431, NM(97), SITE(153819), t236432, uint32_t(7)); }); });
{ double a2_91438 = 4.7;
for (; (a2_91438 < 11.0); (void)(a2_91438 = (a2_91438 + 0.5))) {
(void)({ const Value t236434 = p_91430; ({ const Value t236435[] = {Value(a2_91438), Value(0.0), Value(0.06), Value(2.5), TX(14980), Value(0.0)}; invoke(t236434, NM(97), SITE(153820), t236435, uint32_t(6)); }); });
} }
(void)({ const Value t236436 = p_91430; ({ const Value t236437[] = {TX(14981), TX(14982), G.INK14_4563, Value(0.02)}; invoke(t236436, NM(755), SITE(153821), t236437, uint32_t(4)); }); });
(void)({ const Value t236438 = p_91430; ({ const Value t236439[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(2464), G.INK14_4563, Value(0.04)}; invoke(t236438, NM(97), SITE(153822), t236439, uint32_t(7)); }); });
for (Walk t236440(listed({Value(0.3), Value(1.95)})); t236440.next();) { Value y_91439 = t236440.now();
(void)({ const Value t236441 = p_91430; ({ const Value t236442[] = {Value(0.02), add(y_91439, Value(0.1)), Value(0.1), TX(14983), G.INK14_4563, Value(0.012)}; invoke(t236441, NM(80), SITE(153823), t236442, uint32_t(6)); }); });
}
for (Walk t236443(listed({Value(0.82), Value(1.6)})); t236443.next();) { Value y_91440 = t236443.now();
(void)({ const Value t236444 = p_91430; ({ const Value t236445[] = {Value(0.25), y_91440, Value(6.2), Value(0.11), TX(2430), G.INK14_4563, Value(0.01)}; invoke(t236444, NM(97), SITE(153824), t236445, uint32_t(7)); }); });
}
for (Walk t236446(listed({Value(2.5), Value(3.9), Value(5.6)})); t236446.next();) { Value a2_91441 = t236446.now();
(void)({ const Value t236447 = p_91430; ({ const Value t236448[] = {a2_91441, Value(0.9), Value(0.12), Value(0.74), TX(14984), G.INK14_4563, Value(0.008)}; invoke(t236447, NM(97), SITE(153825), t236448, uint32_t(7)); }); });
}
for (Walk t236449(listed({Value(0.02), Value(2.2)})); t236449.next();) { Value y_91442 = t236449.now();
(void)f16991(1.35, y_91442, MISSING, p_91430);
}
(void)({ const Value t236450 = p_91430; ({ const Value t236451[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(2446), G.INK14_4563, Value(0.02)}; invoke(t236450, NM(97), SITE(153826), t236451, uint32_t(7)); }); });
for (Walk t236452(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t236452.next();) { Value y_91443 = t236452.now();
(void)f16991(5.0, y_91443, MISSING, p_91430);
}
(void)({ const Value t236453 = p_91430; ({ const Value t236454[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(2446), G.INK14_4563, Value(0.02)}; invoke(t236453, NM(97), SITE(153827), t236454, uint32_t(7)); }); });
(void)({ const Value t236455 = p_91430; ({ const Value t236456[] = {Value(5.0), Value(1.26), Value(0.26), TX(2404)}; invoke(t236455, NM(80), SITE(153828), t236456, uint32_t(4)); }); });
(void)({ const Value t236457 = p_91430; ({ const Value t236458[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(2393), Value(0.09)}; invoke(t236457, NM(215), SITE(153829), t236458, uint32_t(3)); }); });
(void)({ const Value t236459 = p_91430; ({ const Value t236460[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(3874), G.INK14_4563, Value(0.1)}; invoke(t236459, NM(97), SITE(153830), t236460, uint32_t(7)); }); });
(void)({ const Value t236461 = p_91430; ({ const Value t236462[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3531), G.INK14_4563, Value(0.12)}; invoke(t236461, NM(97), SITE(153831), t236462, uint32_t(7)); }); });
(void)({ const Value t236463 = p_91430; ({ const Value t236464[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(3850), G.INK14_4563, Value(0.08)}; invoke(t236463, NM(97), SITE(153832), t236464, uint32_t(7)); }); });
if (!truthy(bare6_91431)) {
{
(void)({ const Value t236465 = p_91430; ({ const Value t236466[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(14985), G.INK14_4563, Value(0.06)}; invoke(t236465, NM(97), SITE(153833), t236466, uint32_t(7)); }); });
(void)({ const Value t236467 = p_91430; ({ const Value t236468[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(3860), G.INK14_4563, Value(0.05)}; invoke(t236467, NM(97), SITE(153834), t236468, uint32_t(7)); }); });
{ double n3_91444 = 0.0;
for (; (n3_91444 < 7.0); (n3_91444 = (n3_91444 + 1.0))) {
(void)({ const Value t236470 = p_91430; ({ const Value t236471[] = {Value((0.8 + (n3_91444 * 0.18))), Value(1.01), Value(0.014), TX(2428), Value(0.0)}; invoke(t236470, NM(80), SITE(153835), t236471, uint32_t(5)); }); });
} }
(void)({ const Value t236472 = p_91430; ({ const Value t236473[] = {Value(1.8), Value(1.26), Value(0.035), TX(2427)}; invoke(t236472, NM(80), SITE(153836), t236473, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t236474 = p_91430; ({ const Value t236475[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(4880), Value(0.0)}; invoke(t236474, NM(97), SITE(153837), t236475, uint32_t(6)); }); });
for (Walk t236476(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t236476.next();) { const Value t236477 = listOf(t236476.now()); Value a2_91445 = element(t236477, 0.0); Value b_91446 = element(t236477, 1.0);
(void)({ const Value t236478 = p_91430; ({ const Value t236479[] = {glue({TX(2295), a2_91445, TX(183), b_91446, TX(14986)}), Value(0.0), TX(2443), Value(0.02)}; invoke(t236478, NM(755), SITE(153838), t236479, uint32_t(4)); }); });
}
}
}
return undefined;
}
// where 148834
Value f17103(Value t_91734, double hole3_91731, Value a2_91730) { Globals& G = *now_; 
return ({ const Value t236951[] = {Value(hole3_91731), a2_91730, (less(t_91734, Value(4.0), 0) ? ({ const Value t236952[] = {Value((num(t_91734) / 4.0))}; call(G.clamp40_4645, undefined, t236952, uint32_t(1)); }) : Value((less(t_91734, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t236953[] = {Value(((num(t_91734) - 7.0) / 5.0))}; call(G.clamp40_4645, undefined, t236953, uint32_t(1)); }))))))}; call(G.mix27_4646, undefined, t236951, uint32_t(3)); });
}
// function 148947
Value w17140(const Call& c) { (void)c;     Value c2_91827 = c[0]; 
return get(get(c2_91827, NM(398), SITE(154299)), NM(898), SITE(154300));
}
// at 149108
Value w17188(const Call& c) { Globals& G = *now_; (void)c;   const Value k_91973 = c.fn->held_()[0]; const Value t0_91974 = c.fn->held_()[1]; const Value t1_91975 = c.fn->held_()[2]; const double a2_91971 = num(c.fn->held_()[3]);  Value t_91976 = c[0]; 
Value m3_91977 = ({ const Value t237594 = k_91973; ({ const Value t237595[] = {t_91976}; invoke(t237594, NM(6), SITE(154636), t237595, uint32_t(1)); }); });
return made(SHAPE(767), {listed({m3_91977}), (truthy(({ const Value t237597 = ({ const Value t237596[] = {t_91976, Value((num(t0_91974) - 0.5)), add(t1_91975, Value(2.6))}; call(G.on9_4650, undefined, t237596, uint32_t(3)); }); !truthy(t237597) ? t237597 : m3_91977; })) ? listed({Value(function(w17189, "", 1, {m3_91977, Value(a2_91971)}, 2))}) : Value(array()))});
}
// function 149164
Value w17204(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92022 = c[0]; 
const Value t237690 = c2_92022; needObject(t237690); Value P14_92023 = get(t237690, NM(601), SITE(154711)); double x_92024 = (num(get(get(get(P14_92023, NM(6), SITE(154712)), NM(600), SITE(154713)), NM(0), SITE(154714))) - 0.22); Value k_92025 = ({ const Value t237691[] = {TX(925), Value((num(get(P14_92023, NM(37), SITE(154715))) - 0.5)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237691, uint32_t(3)); }); Value h4_92026 = ({ const Value t237692[] = {TX(2707), get(P14_92023, NM(420), SITE(154716))}; construct(G.Way2_4405, t237692, uint32_t(2)); });
(void)({ const Value t237695 = ({ const Value t237693 = k_92025; ({ const Value t237694[] = {Value(x_92024), Value(1.1)}; invoke(t237693, NM(886), SITE(154717), t237694, uint32_t(2)); }); }); ({ const Value t237696[] = {Value(1.0)}; invoke(t237695, NM(613), SITE(154718), t237696, uint32_t(1)); }); });
Value t0_92027 = get(k_92025, NM(93), SITE(154719));
(void)({ const Value t237703 = ({ const Value t237701 = ({ const Value t237699 = ({ const Value t237697 = k_92025; ({ const Value t237698[] = {TX(3792), Value(4.6), made(SHAPE(92), {TX(3642)})}; invoke(t237697, NM(890), SITE(154720), t237698, uint32_t(3)); }); }); ({ const Value t237700[] = {TX(797), Value(2.6)}; invoke(t237699, NM(890), SITE(154721), t237700, uint32_t(2)); }); }); ({ const Value t237702[] = {Value((num(get(P14_92023, NM(37), SITE(154722))) - 0.5)), Value(1.2)}; invoke(t237701, NM(886), SITE(154723), t237702, uint32_t(2)); }); }); ({ const Value t237704[] = {Value(1.0)}; invoke(t237703, NM(82), SITE(154724), t237704, uint32_t(1)); }); });
return made(SHAPE(2340), {get(k_92025, NM(93), SITE(154725)), listed({listed({Value(((((x_92024 - num(get(P14_92023, NM(37), SITE(154726)))) + 0.5) / 1.1) + 4.8)), TX(925), TX(15061)})}), ({ const Value t237708 = ({ const Value t237706 = ({ const Value t237705[] = {add(t0_92027, Value(0.1)), add(t0_92027, Value(4.5))}; call(G.backs2_4400, undefined, t237705, uint32_t(2)); }); ({ const Value t237707[] = {Value(function(w17205, "", 2, {}, 2))}; invoke(t237706, NM(4), SITE(154727), t237707, uint32_t(1)); }); }); ({ const Value t237709[] = {Value(function(w17206, "", 1, {}, 2))}; invoke(t237708, NM(41), SITE(154728), t237709, uint32_t(1)); }); }), Value(function(w17207, "at", 1, {k_92025, Value(x_92024), t0_92027}, 2))});
}
// function 149193
Value w17225(const Call& c) { (void)c;      
return Value(1.0);
}
// lim8 149524
Value w17260(const Call& c) { (void)c;     Value v_92139 = c[0]; Value t238029 = c[1]; if (t238029.undef()) t238029 = Value(0.0); Value a2_92140 = t238029; Value t238030 = c[2]; if (t238030.undef()) t238030 = Value(1.0); Value b_92141 = t238030; 
return (less(v_92139, a2_92140, 0) ? a2_92140 : (less(v_92139, b_92141, 1) ? b_92141 : v_92139));
}
// function 150831
Value w17466(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92727 = c.fn->held_()[0]; const Value l_92728 = c.fn->held_()[1];  Value p2_92730 = c[0]; 
(void)({ const Value t240123 = p2_92730; ({ const Value t240124[] = {Value(((-num(w_92727)) / 2.0)), Value(0.0), w_92727, Value(0.3), TX(15139), G.INK15_4707, Value(0.01)}; invoke(t240123, NM(97), SITE(157094), t240124, uint32_t(7)); }); });
(void)({ const Value t240125 = l_92728; ({ const Value t240126[] = {Value(function(w17467, "", 2, {p2_92730}, 2))}; invoke(t240125, NM(12), SITE(157095), t240126, uint32_t(1)); }); });
return undefined;
}
// wake 152318
Value w17689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93468 = c[0]; 
(void)({ const Value t241930 = self; invoke(t241930, NM(1971), SITE(158237), nullptr, uint32_t(0)); });
(void)({ const Value t241932 = ({ const Value t241931 = id_93468; set(self, NM(1276), t241931, SITE(158238)); t241931; }); set(self, NM(171), t241932, SITE(158239)); t241932; });
(void)({ const Value t241938 = (truthy(get(self, NM(497), SITE(158242))) ? element(G.END_4824, id_93468) : (equal(({ const Value t241937 = ({ Value t241934; t241934 = ({ const Value t241935 = get(self, NM(3283), SITE(158240)); const Value t241936 = get(t241935, NM(2230), SITE(158241)); if (t241936.none()) goto L241933; call(t241936, t241935, nullptr, uint32_t(0)); }); L241933: t241934; }); !t241937.none() ? t241937 : Value(2.0); }), Value(1.0)) ? element(G.SHORT3_4825, id_93468) : Value(0.0))); set(self, NM(93), t241938, SITE(158243)); t241938; });
(void)({ const Value t241941 = ({ const Value t241939 = element(G.CUES_4828, id_93468); ({ const Value t241940[] = {Value(function(w17690, "", 1, {self}, 2))}; invoke(t241939, NM(475), SITE(158244), t241940, uint32_t(1)); }); }); set(self, NM(3372), t241941, SITE(158245)); t241941; });
if (less(get(self, NM(3372), SITE(158246)), Value(0.0), 0)) {
(void)({ const double t241942 = 99.0; set(self, NM(3372), Value(t241942), SITE(158247)); t241942; });
}
(void)({ const Value t241944 = ({ const Value t241943 = get(self, NM(497), SITE(158248)); !truthy(t241943) ? t241943 : Value(equal(id_93468, TX(2783))); }); set(self, NM(304), t241944, SITE(158249)); t241944; });
(void)({ const Value t241945 = (truthy(get(self, NM(304), SITE(158250))) ? Value((G.START3_4786 + 0.4)) : null); set(self, NM(3739), t241945, SITE(158251)); t241945; });
(void)({ const double t241946 = (truthy(get(self, NM(304), SITE(158252))) ? 9.0 : 0.0); set(self, NM(1997), Value(t241946), SITE(158253)); t241946; });
(void)({ const double t241947 = 0.0; set(self, NM(1416), Value(t241947), SITE(158254)); t241947; });
(void)({ const bool t241948 = true; set(self, NM(1313), Value(t241948), SITE(158255)); t241948; });
if (equal(id_93468, TX(2783))) {
{
(void)({ const Value t241953 = (truthy(({ Value t241950; t241950 = ({ const Value t241951 = get(get(self, NM(3283), SITE(158256)), NM(900), SITE(158257)); if (t241951.none()) goto L241949; ({ const Value t241952[] = {get(get(get(self, NM(755), SITE(158258)), NM(1886), SITE(158259)), NM(2152), SITE(158260))}; invoke(t241951, NM(425), SITE(158261), t241952, uint32_t(1)); }); }); L241949: t241950; })) ? made(SHAPE(509), {Value(false)}) : null); set(self, NM(1805), t241953, SITE(158262)); t241953; });
}
}
(void)({ const Value t241954 = self; ({ const Value t241955[] = {id_93468}; invoke(t241954, NM(1003), SITE(158263), t241955, uint32_t(1)); }); });
(void)({ const Value t241956 = self; invoke(t241956, NM(1844), SITE(158264), nullptr, uint32_t(0)); });
return undefined;
}
// function 152948
Value w17744(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_93806 = c.fn->held_()[0]; const double H5_93813 = num(c.fn->held_()[1]);  Value p2_93814 = c[0]; 
Value A3_93815 = (truthy(low9_93806) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t242924 = p2_93814; ({ Arr* t242925 = array(6); t242925->push(Value((0.05 * H5_93813))); t242925->push(Value(0.05)); t242925->push(Value(0.026)); spread(t242925, A3_93815); t242925->push(G.INK18_4814); t242925->push(Value(0.016)); const Value t242925r = invoke(t242924, NM(146), SITE(159211), t242925->a, uint32_t(t242925->n)); keep(t242925); t242925r; }); });
(void)({ const Value t242926 = p2_93814; ({ Arr* t242927 = array(6); t242927->push(Value((0.05 * H5_93813))); t242927->push(Value(0.05)); t242927->push(Value(0.026)); spread(t242927, A3_93815); t242927->push(TX(15466)); t242927->push(Value(0.01)); const Value t242927r = invoke(t242926, NM(146), SITE(159212), t242927->a, uint32_t(t242927->n)); keep(t242927); t242927r; }); });
(void)({ const Value t242928 = p2_93814; ({ const Value t242929[] = {TX(15467), ({ const Value t242930 = p2_93814; ({ const Value t242931[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(15468)}), listed({Value(0.45), TX(15469)}), listed({Value(1.0), TX(15470)})}; invoke(t242930, NM(192), SITE(159213), t242931, uint32_t(7)); }); })}; invoke(t242928, NM(755), SITE(159214), t242929, uint32_t(2)); }); });
(void)({ const Value t242932 = p2_93814; ({ const Value t242933[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(15471)}; invoke(t242932, NM(586), SITE(159215), t242933, uint32_t(5)); }); });
(void)({ const Value t242934 = p2_93814; ({ const Value t242935[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(15472), Value(0.0)}; invoke(t242934, NM(586), SITE(159216), t242935, uint32_t(6)); }); });
return undefined;
}
// function 153410
Value w17823(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94068 = c.fn->held_()[0]; const Value h4_94069 = c.fn->held_()[1]; const Value c2_94070 = c.fn->held_()[2]; const Value e_94071 = c.fn->held_()[3];  Value p3_94072 = c[0]; 
(void)({ const Value t243526 = p3_94072; ({ const Value t243527[] = {Value(0.0), Value((num(w_94068) * 1.4)), Value(0.45), Value(0.007)}; invoke(t243526, NM(281), SITE(159618), t243527, uint32_t(4)); }); });
(void)({ const Value t243528 = p3_94072; ({ const Value t243529[] = {Value((-num(w_94068))), Value(0.0), Value((2.0 * num(w_94068))), h4_94069, ({ const Value t243530 = p3_94072; ({ const Value t243531[] = {Value((-num(w_94068))), Value(0.0), w_94068, Value(0.0), listed({Value(0.0), TX(15539)}), listed({Value(0.35), c2_94070}), listed({Value(1.0), TX(15540)})}; invoke(t243530, NM(192), SITE(159619), t243531, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t243528, NM(97), SITE(159620), t243529, uint32_t(8)); }); });
(void)({ const Value t243532 = p3_94072; ({ const Value t243533[] = {Value(((-num(w_94068)) - 0.002)), Value((num(h4_94069) - 0.004)), Value(((2.0 * num(w_94068)) + 0.004)), Value(0.016), ({ const Value t243534 = p3_94072; ({ const Value t243535[] = {Value((-num(w_94068))), Value(0.0), w_94068, Value(0.0), listed({Value(0.0), TX(15541)}), listed({Value(0.35), e_94071}), listed({Value(1.0), TX(15542)})}; invoke(t243534, NM(192), SITE(159621), t243535, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t243532, NM(97), SITE(159622), t243533, uint32_t(8)); }); });
(void)({ const Value t243536 = p3_94072; ({ const Value t243537[] = {Value(0.0), add(h4_94069, Value(0.018)), Value(0.008), e_94071, G.INK19_4839, Value(0.0014)}; invoke(t243536, NM(80), SITE(159623), t243537, uint32_t(6)); }); });
(void)({ const Value t243538 = p3_94072; ({ const Value t243539[] = {Value(((-num(w_94068)) + 0.001)), Value(0.012), Value(((2.0 * num(w_94068)) - 0.002)), Value(0.006), e_94071, Value(0.0)}; invoke(t243538, NM(97), SITE(159624), t243539, uint32_t(6)); }); });
return undefined;
}
// function 153536
Value w17843(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_94148 = c[0]; 
return Value(({ Value t243733 = element(e2_94148, 0.0); less(t243733, get(self, NM(93), SITE(159754)), 2); }));
}
// function 153811
Value w17877(const Call& c) { (void)c;   const Value t_94265 = c.fn->held_()[0]; const Value P14_94266 = c.fn->held_()[1];  Value q2_94303 = c[0]; 
return listed({Value(({ double t244178 = (num(t_94265) - num(get(P14_94266, NM(1211), SITE(160041)))); (t244178 - num(element(q2_94303, 0.0))); })), q2_94303});
}
// live 154398
Value w17958(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94639 = c.fn->held_()[0];  Value p_94640 = c[0]; Value t_94641 = c[1]; 
if (!truthy(get(q2_94639, NM(1660), SITE(160379)))) {
(void)({ const Value t244918[] = {p_94640, get(q2_94639, NM(815), SITE(160380)), Value(6.6), Value(1.0)}; call(G.auto_4900, undefined, t244918, uint32_t(4)); });
}
(void)({ const Value t244919[] = {p_94640, Value(1.9), ({ const Value t244920 = get(q2_94639, NM(1), SITE(160381)); truthy(t244920) ? t244920 : TX(15719); }), made(SHAPE(2498), {t_94641, TX(45)})}; call(G.man2_4896, undefined, t244919, uint32_t(4)); });
(void)({ const Value t244921[] = {p_94640, Value(3.1), TX(2701), made(SHAPE(2499), {add(t_94641, Value(2.0)), Value((-1.0)), TX(655), TX(606), TX(3783)})}; call(G.man2_4896, undefined, t244921, uint32_t(4)); });
return undefined;
}
// back 154639
Value w17998(const Call& c) { Globals& G = *now_; (void)c;     Value p_94748 = c[0]; 
return ({ const Value t245165[] = {p_94748, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_4912, undefined, t245165, uint32_t(4)); });
}
// lock 154746
Value w18019(const Call& c) { (void)c;     Value q2_94791 = c[0]; 
return made(SHAPE(2515), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4133), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4120), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4128), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4090), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w18020, "torch", 1, {}, 2)), Value(function(w18021, "back", 3, {}, 2)), Value(function(w18024, "live", 0, {}, 2))});
}
// function 155540
Value w18160(const Call& c) { (void)c;     Value d_95114 = c[0]; 
return get(d_95114, NM(93), SITE(161183));
}
// function 155589
Value w18167(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_95127 = c[0]; 
return Value(({ Value t246516 = get(l2_95127, NM(1), SITE(161335)); equal(t246516, Value(num(element(get(self, NM(6), SITE(161336)), 1.0)))); }));
}
// frame 155739
Value w18181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_95157 = c[0]; 
if (truthy(get(get(self, NM(290), SITE(161510)), NM(919), SITE(161511)))) {
return undefined;
}
if (truthy(get(get(self, NM(484), SITE(161512)), NM(171), SITE(161513)))) {
(void)({ const Value t246642 = get(self, NM(484), SITE(161514)); ({ const Value t246643[] = {dt_95157}; invoke(t246642, NM(230), SITE(161515), t246643, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(81), SITE(161516)))) {
(void)({ const Value t246644 = get(self, NM(3757), SITE(161517)); ({ const Value t246645[] = {dt_95157}; invoke(t246644, NM(230), SITE(161518), t246645, uint32_t(1)); }); });
} else {
{
(void)({ const Value t246646 = get(self, NM(3755), SITE(161519)); ({ const Value t246647[] = {dt_95157}; invoke(t246646, NM(230), SITE(161520), t246647, uint32_t(1)); }); });
(void)({ const Value t246648 = get(self, NM(82), SITE(161521)); ({ const Value t246649[] = {dt_95157}; invoke(t246648, NM(230), SITE(161522), t246649, uint32_t(1)); }); });
if (truthy(({ const Value t246650 = get(get(self, NM(3755), SITE(161523)), NM(891), SITE(161524)); !truthy(t246650) ? t246650 : get(get(get(self, NM(3755), SITE(161525)), NM(204), SITE(161526)), NM(1746), SITE(161527)); }))) {
(void)({ const Value t246651 = get(self, NM(907), SITE(161528)); invoke(t246651, NM(474), SITE(161529), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t246652 = get(self, NM(907), SITE(161530)); ({ const Value t246653[] = {dt_95157}; invoke(t246652, NM(230), SITE(161531), t246653, uint32_t(1)); }); });
}
(void)({ const Value t246654 = get(self, NM(331), SITE(161532)); ({ const Value t246655[] = {dt_95157}; invoke(t246654, NM(230), SITE(161533), t246655, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 155846
Value w18233(const Call& c) { (void)c;     Value c2_95269 = c[0]; 
return Value((equal(({ Value t247012; t247012 = ({ const Value t247013 = get(c2_95269, NM(890), SITE(161895)); if (t247013.none()) goto L247011; element(t247013, 0.0); }); L247011: t247012; }), TX(2520)) && !truthy(get(c2_95269, NM(820), SITE(161896)))));
}
// function 155892
Value w18256(const Call& c) { (void)c;   const Value b_95317 = c.fn->held_()[0];  const Value t247166 = listOf(c[0]); Value v_95318 = element(t247166, 0.0); Value n3_95319 = element(t247166, 1.0); 
return glue({TX(16034), v_95318, TX(4448), (equal(v_95318, b_95317) ? TX(2241) : TX(26)), TX(13395), Value(equal(v_95318, b_95317)), TX(4409), n3_95319, TX(4396)});
}
// function 156351
Value w18340(const Call& c) { Globals& G = *now_; (void)c;     Value e_95462 = c[0]; Value a2_95463 = c[1]; Value b_95464 = c[2]; 
if (equal(get(G.S36_4966, NM(988), SITE(162542)), TX(2607))) {
(void)({ const Value t247627 = G.tour_5129; ({ const Value t247628[] = {e_95462, a2_95463, b_95464}; invoke(t247627, NM(1899), SITE(162543), t247628, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_4966, NM(988), SITE(162544)), TX(2058))) {
(void)({ const Value t247629 = G.stage_4959; ({ const Value t247630[] = {e_95462, a2_95463, b_95464}; invoke(t247629, NM(1899), SITE(162545), t247630, uint32_t(3)); }); });
} else {
(void)({ const Value t247631 = G.strip3_4958; ({ const Value t247632[] = {e_95462, a2_95463, b_95464}; invoke(t247631, NM(1899), SITE(162546), t247632, uint32_t(3)); }); });
}
}
(void)({ const Value t247633 = G.stand6_4949; ({ const Value t247634[] = {e_95462, made(SHAPE(1214), {a2_95463, b_95464})}; invoke(t247633, NM(171), SITE(162547), t247634, uint32_t(2)); }); });
Value r_95465 = get(G.S36_4966, NM(304), SITE(162548));
{ const Value t247635 = e_95462; int t247636 = -1; if (t247636 < 0 && equal(t247635, Value(1.0))) t247636 = 0; if (t247636 < 0 && equal(t247635, Value(2.0))) t247636 = 1; if (t247636 < 0 && equal(t247635, Value(3.0))) t247636 = 2; if (t247636 < 0 && equal(t247635, Value(4.0))) t247636 = 3; if (t247636 < 0 && equal(t247635, Value(5.0))) t247636 = 4; if (t247636 < 0 && equal(t247635, Value(6.0))) t247636 = 5; if (t247636 < 0 && equal(t247635, Value(7.0))) t247636 = 6; if (t247636 < 0 && equal(t247635, Value(9.0))) t247636 = 7; if (t247636 < 0 && equal(t247635, Value(10.0))) t247636 = 8; if (t247636 < 0 && equal(t247635, Value(11.0))) t247636 = 9; if (t247636 < 0 && equal(t247635, Value(12.0))) t247636 = 10; if (t247636 < 0 && equal(t247635, Value(13.0))) t247636 = 11; if (t247636 < 0 && equal(t247635, Value(14.0))) t247636 = 12; if (t247636 < 0 && equal(t247635, Value(15.0))) t247636 = 13; if (t247636 < 0 && equal(t247635, Value(16.0))) t247636 = 14; if (t247636 < 0 && equal(t247635, Value(17.0))) t247636 = 15; if (t247636 < 0 && equal(t247635, Value(18.0))) t247636 = 16; if (t247636 < 0 && equal(t247635, Value(19.0))) t247636 = 17; if (t247636 < 0 && equal(t247635, Value(21.0))) t247636 = 18; if (t247636 < 0 && equal(t247635, Value(22.0))) t247636 = 19; if (t247636 < 0 && equal(t247635, Value(23.0))) t247636 = 20; if (t247636 < 0 && equal(t247635, Value(24.0))) t247636 = 21; if (t247636 < 0 && equal(t247635, Value(25.0))) t247636 = 22; if (t247636 < 0 && equal(t247635, Value(26.0))) t247636 = 23; if (t247636 < 0 && equal(t247635, Value(28.0))) t247636 = 24; if (t247636 < 0 && equal(t247635, Value(29.0))) t247636 = 25; if (t247636 < 0 && equal(t247635, Value(30.0))) t247636 = 26; if (t247636 < 0 && equal(t247635, Value(31.0))) t247636 = 27; if (t247636 < 0 && equal(t247635, Value(20.0))) t247636 = 28; switch (t247636) {
case 0: {
(void)({ const Value t247637 = get(r_95465, NM(1887), SITE(162549)); ({ const Value t247638[] = {listed({a2_95463, b_95464})}; invoke(t247637, NM(5), SITE(162550), t247638, uint32_t(1)); }); });
if (truthy(({ const bool t247643 = less(lengthOf(get(r_95465, NM(1887), SITE(162551)), SITE(162552)), Value(2.0), 1); !t247643 ? Value(t247643) : ({ const Value t247641 = ({ const Value t247639 = get(r_95465, NM(1887), SITE(162553)); ({ const Value t247640[] = {Value((-3.0))}; invoke(t247639, NM(187), SITE(162554), t247640, uint32_t(1)); }); }); ({ const Value t247642[] = {Value(function(w18341, "", 1, {}, 2))}; invoke(t247641, NM(268), SITE(162555), t247642, uint32_t(1)); }); }); }))) {
(void)({ const Value t247644 = G.pa_4948; ({ const Value t247645[] = {Value(0.0), TX(3076)}; invoke(t247644, NM(935), SITE(162556), t247645, uint32_t(2)); }); });
}
if (truthy(({ const Value t247646 = get(get(G.S36_4966, NM(2184), SITE(162557)), NM(233), SITE(162558)); truthy(t247646) ? t247646 : get(get(G.S36_4966, NM(2184), SITE(162559)), NM(1017), SITE(162560)); }))) {
(void)({ const Value t247647[] = {element(listed({glue({TX(16145), Value(double(i32(num(b_95464)) | i32(0.0)))}), glue({TX(16146), Value(double(i32(num(b_95464)) | i32(0.0)))}), glue({TX(16147), Value(double(i32(num(b_95464)) | i32(0.0)))}), glue({TX(16148), Value(double(i32(num(b_95464)) | i32(0.0)))})}), a2_95463), (equal(a2_95463, Value(3.0)) ? TX(2606) : (equal(a2_95463, Value(2.0)) ? TX(26) : TX(4563))), Value(900.0)}; call(G.say3_6156, undefined, t247647, uint32_t(3)); });
}
(void)({ const Value t247648[] = {Value((equal(a2_95463, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_4994, undefined, t247648, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_4966, NM(2158), SITE(162561)))) {
({ const Value t247649 = get(G.S36_4966, NM(2158), SITE(162562)); const Value t247651 = get(t247649, NM(3633), SITE(162563)); const double t247652 = (num(t247651) + 1.0); set(t247649, NM(3633), Value(t247652), SITE(162564)); t247652; });
}
(void)({ const Value t247653 = get(r_95465, NM(1948), SITE(162565)); ({ const Value t247654[] = {TX(16149)}; invoke(t247653, NM(5), SITE(162566), t247654, uint32_t(1)); }); });
(void)({ const Value t247655 = G.pa_4948; ({ const Value t247656[] = {Value(1.0), TX(16150)}; invoke(t247655, NM(935), SITE(162567), t247656, uint32_t(2)); }); });
(void)({ const Value t247657[] = {TX(16151), TX(2574), Value(1400.0)}; call(G.say3_6156, undefined, t247657, uint32_t(3)); });
(void)({ const Value t247658[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_4994, undefined, t247658, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t247659 = get(r_95465, NM(1948), SITE(162568)); ({ const Value t247660[] = {TX(16152)}; invoke(t247659, NM(5), SITE(162569), t247660, uint32_t(1)); }); });
(void)({ const Value t247661 = G.pa_4948; ({ const Value t247662[] = {Value(0.0), TX(4238)}; invoke(t247661, NM(935), SITE(162570), t247662, uint32_t(2)); }); });
(void)({ const Value t247663[] = {TX(16153), TX(2574), Value(1400.0)}; call(G.say3_6156, undefined, t247663, uint32_t(3)); });
(void)({ const Value t247664[] = {Value(80.0)}; call(G.buzz_4994, undefined, t247664, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t247666 = add(({ const Value t247665 = get(r_95465, NM(2121), SITE(162571)); truthy(t247665) ? t247665 : Value(0.0); }), Value(1.0)); set(r_95465, NM(2121), t247666, SITE(162572)); t247666; });
if (equal(get(r_95465, NM(2121), SITE(162573)), Value(3.0))) {
(void)({ const Value t247667 = G.pa_4948; ({ const Value t247668[] = {Value(0.0), TX(2796)}; invoke(t247667, NM(935), SITE(162574), t247668, uint32_t(2)); }); });
}
(void)({ const Value t247669[] = {TX(16154), TX(4563), Value(700.0)}; call(G.say3_6156, undefined, t247669, uint32_t(3)); });
break;
}
case 4: {
{
Value w_95467 = ({ const Value t247670 = element(listed({TX(26), TX(16155), TX(16156), TX(16157), TX(26), TX(16158)}), b_95464); truthy(t247670) ? t247670 : TX(16159); });
(void)({ const Value t247671 = get(r_95465, NM(1948), SITE(162575)); ({ const Value t247672[] = {glue({TX(16160), w_95467, TX(3110), Value(double(i32(num(a2_95463)) | i32(0.0))), TX(4808)})}; invoke(t247671, NM(5), SITE(162576), t247672, uint32_t(1)); }); });
(void)({ const Value t247673[] = {glue({TX(16160), w_95467}), TX(2574), Value(4000.0)}; call(G.say3_6156, undefined, t247673, uint32_t(3)); });
(void)({ const Value t247674[] = {Value(24.0), Value(1.0)}; call(G.crowd3_4997, undefined, t247674, uint32_t(2)); });
(void)({ const Value t247675 = G.pa_4948; ({ const Value t247676[] = {Value(2.0), Value(0.5), (equal(b_95464, Value(2.0)) ? TX(1125) : (equal(b_95464, Value(3.0)) ? TX(4225) : TX(806)))}; invoke(t247675, NM(935), SITE(162577), t247676, uint32_t(3)); }); });
(void)({ const Value t247677[] = {Value(400.0)}; call(G.buzz_4994, undefined, t247677, uint32_t(1)); });
(void)({ const double t247678 = 1.0; set(G.strip3_4958, NM(2078), Value(t247678), SITE(162578)); t247678; });
if (equal(get(G.S36_4966, NM(988), SITE(162579)), TX(15))) {
(void)({ const Value t247679[] = {Value(function(w18342, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(999), SITE(162580)), undefined, t247679, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_95468 = ({ const Value t247680 = element(listed({TX(26), TX(16161), TX(16162), TX(16163)}), b_95464); truthy(t247680) ? t247680 : TX(16164); });
(void)({ const Value t247681 = get(r_95465, NM(1948), SITE(162581)); ({ const Value t247682[] = {w_95468}; invoke(t247681, NM(5), SITE(162582), t247682, uint32_t(1)); }); });
(void)({ const Value t247683[] = {w_95468, TX(2574), Value(4000.0)}; call(G.say3_6156, undefined, t247683, uint32_t(3)); });
(void)({ const Value t247684[] = {Value(24.0), Value(0.7)}; call(G.crowd3_4997, undefined, t247684, uint32_t(2)); });
(void)({ const Value t247685 = G.pa_4948; ({ const Value t247686[] = {Value(2.0), Value(0.4), (equal(b_95464, Value(2.0)) ? TX(13275) : (equal(b_95464, Value(3.0)) ? TX(2548) : TX(235)))}; invoke(t247685, NM(935), SITE(162583), t247686, uint32_t(3)); }); });
(void)({ const Value t247687[] = {Value(300.0)}; call(G.buzz_4994, undefined, t247687, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t247688 = G.pa_4948; ({ const Value t247689[] = {Value(2.0), (truthy(get(G.S36_4966, NM(2204), SITE(162584))) ? TX(13450) : TX(16165))}; invoke(t247688, NM(935), SITE(162585), t247689, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t247690[] = {TX(14234), TX(2606), Value(700.0)}; call(G.say3_6156, undefined, t247690, uint32_t(3)); });
(void)({ const Value t247691[] = {Value(23.0), Value(0.55)}; call(G.crowd3_4997, undefined, t247691, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t247692[] = {TX(16166), TX(2574), Value(2500.0)}; call(G.say3_6156, undefined, t247692, uint32_t(3)); });
(void)({ const Value t247693[] = {Value(24.0), Value(0.6)}; call(G.crowd3_4997, undefined, t247693, uint32_t(2)); });
(void)({ const Value t247694 = G.pa_4948; ({ const Value t247695[] = {Value(2.0), TX(2940)}; invoke(t247694, NM(935), SITE(162586), t247695, uint32_t(2)); }); });
(void)({ const Value t247696[] = {Value(200.0)}; call(G.buzz_4994, undefined, t247696, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t247698 = get(r_95465, NM(2200), SITE(162587)); double t247699 = std::floor((num(a2_95463) / 1000.0)); ({ const Value t247697 = listed({b_95464, Value(Jmod(num(a2_95463), 1000.0))}); put(t247698, Value(t247699), t247697); t247697; }); });
{
double k_95469 = std::floor((num(a2_95463) / 1000.0)); Value o_95470 = ({ Value t247701; t247701 = ({ const Value t247704 = ({ const Value t247703 = ({ const Value t247702[] = {get(G.S36_4966, NM(78), SITE(162588))}; call(G.best_4988, undefined, t247702, uint32_t(1)); }); if (t247703.none()) goto L247700; get(t247703, NM(2200), SITE(162589)); }); if (t247704.none()) goto L247700; element(t247704, k_95469); }); L247700: t247701; });
if (truthy(({ const bool t247705 = (k_95469 == 1.0); !t247705 ? Value(t247705) : o_95470; }))) {
(void)({ const Value t247706 = G.pa_4948; ({ const Value t247707[] = {Value(0.0), Value(0.1), (less(b_95464, element(o_95470, 0.0), 0) ? TX(16167) : (less(b_95464, add(element(o_95470, 0.0), Value(0.12)), 1) ? TX(16168) : TX(4585)))}; invoke(t247706, NM(935), SITE(162590), t247707, uint32_t(3)); }); });
}
}
if (({ Value t247709 = element(({ Value t247708 = G.SPLITS_111; element(t247708, std::floor((num(a2_95463) / 1000.0))); }), 1.0); less(t247709, Value((num(get(get(get(G.S36_4966, NM(898), SITE(162591)), NM(1405), SITE(162592)), NM(1668), SITE(162593))) - 1.0)), 0); })) {
(void)({ const Value t247710[] = {glue({element(({ Value t247711 = G.SPLITS_111; element(t247711, std::floor((num(a2_95463) / 1000.0))); }), 0.0), TX(16169), ({ const Value t247712[] = {b_95464}; call(G.f2_4995, undefined, t247712, uint32_t(1)); })}), TX(26), Value(900.0)}; call(G.say3_6156, undefined, t247710, uint32_t(3)); });
}
if ((less(a2_95463, Value(1000.0), 0) && !truthy(get(get(G.host3_4947, NM(907), SITE(162594)), NM(1679), SITE(162595))))) {
{
Value rt_95471 = get(get(G.host3_4947, NM(907), SITE(162596)), NM(1438), SITE(162597));
(void)({ const Value t247713 = G.pa_4948; ({ const Value t247714[] = {Value(1.0), (less(rt_95471, Value(0.12), 0) ? TX(16170) : (less(rt_95471, Value(0.6), 1) ? TX(4411) : TX(13463)))}; invoke(t247713, NM(935), SITE(162598), t247714, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t247715 = a2_95463; set(r_95465, NM(1919), t247715, SITE(162599)); t247715; });
(void)({ const Value t247716 = b_95464; set(r_95465, NM(1871), t247716, SITE(162600)); t247716; });
(void)({ const Value t247717[] = {glue({({ const Value t247718[] = {a2_95463}; call(G.f2_4995, undefined, t247718, uint32_t(1)); }), TX(13385), ({ const Value t247719 = G.U_107; ({ const Value t247720[] = {b_95464, Value(1.0)}; invoke(t247719, NM(141), SITE(162601), t247720, uint32_t(2)); }); }), TX(183), get(G.U_107, NM(86), SITE(162602)), (truthy(get(get(G.S36_4966, NM(2184), SITE(162603)), NM(1017), SITE(162604))) ? TX(16171) : TX(26))}), TX(2606), Value(1800.0)}; call(G.say3_6156, undefined, t247717, uint32_t(3)); });
(void)f5385(a2_95463, b_95464);
break;
}
case 11: {
(void)({ const Value t247721[] = {TX(16172), TX(2606), Value(1400.0)}; call(G.say3_6156, undefined, t247721, uint32_t(3)); });
(void)({ const Value t247722 = G.pa_4948; ({ const Value t247723[] = {Value(0.0), TX(2806)}; invoke(t247722, NM(935), SITE(162605), t247723, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t247724 = get(r_95465, NM(1948), SITE(162606)); ({ const Value t247725[] = {glue({TX(16173), ({ const Value t247726 = G.U_107; ({ const Value t247727[] = {a2_95463}; invoke(t247726, NM(141), SITE(162607), t247727, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(162608))})}; invoke(t247724, NM(5), SITE(162609), t247725, uint32_t(1)); }); });
(void)({ const Value t247728[] = {TX(16174), TX(2574), Value(2500.0)}; call(G.say3_6156, undefined, t247728, uint32_t(3)); });
(void)({ const Value t247729 = G.pa_4948; ({ const Value t247730[] = {Value(2.0), TX(13455)}; invoke(t247729, NM(935), SITE(162610), t247730, uint32_t(2)); }); });
(void)({ const Value t247731[] = {Value(200.0)}; call(G.buzz_4994, undefined, t247731, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t247732 = a2_95463; set(r_95465, NM(2003), t247732, SITE(162611)); t247732; });
(void)({ Value t247734 = G.strip3_4958; ({ const double t247733 = Jmin(1.6, (num(a2_95463) / 60.0)); set(t247734, NM(2078), Value(t247733), SITE(162612)); t247733; }); });
(void)({ const Value t247735[] = {Value(500.0)}; call(G.buzz_4994, undefined, t247735, uint32_t(1)); });
(void)({ const Value t247736[] = {glue({TX(3121), ({ const Value t247737 = G.U_107; ({ const Value t247738[] = {a2_95463}; invoke(t247737, NM(141), SITE(162613), t247738, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(162614))}), TX(2574), Value(4000.0)}; call(G.say3_6156, undefined, t247736, uint32_t(3)); });
(void)({ const Value t247739[] = {Value(24.0), Value(1.0)}; call(G.crowd3_4997, undefined, t247739, uint32_t(2)); });
if (less(a2_95463, Value(25.0), 1)) {
(void)({ const Value t247740 = G.pa_4948; ({ const Value t247741[] = {Value(2.0), Value(0.7), TX(7680)}; invoke(t247740, NM(935), SITE(162615), t247741, uint32_t(3)); }); });
} else {
(void)({ const Value t247742 = G.pa_4948; ({ const Value t247743[] = {Value(1.0), Value(0.4), TX(6338)}; invoke(t247742, NM(935), SITE(162616), t247743, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t247744 = b_95464; set(r_95465, NM(37), t247744, SITE(162617)); t247744; });
if (!looseEqual(get(r_95465, NM(1919), SITE(162618)), null)) {
{
if (less(b_95464, Value(8.0), 0)) {
(void)({ const Value t247745 = G.pa_4948; ({ const Value t247746[] = {Value(1.0), TX(659)}; invoke(t247745, NM(935), SITE(162619), t247746, uint32_t(2)); }); });
} else {
(void)({ const Value t247747 = G.pa_4948; ({ const Value t247748[] = {Value(0.0), TX(3086)}; invoke(t247747, NM(935), SITE(162620), t247748, uint32_t(2)); }); });
}
(void)({ const Value t247749[] = {Value(23.0), Value(0.3)}; call(G.crowd3_4997, undefined, t247749, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t247750 = G.pa_4948; ({ const Value t247751[] = {Value(0.0), TX(13452)}; invoke(t247750, NM(935), SITE(162621), t247751, uint32_t(2)); }); });
(void)({ const Value t247752[] = {glue({TX(16175), Value(double(i32(num(a2_95463)) | i32(0.0)))}), TX(2574), Value(2000.0)}; call(G.say3_6156, undefined, t247752, uint32_t(3)); });
(void)({ const Value t247753[] = {Value(150.0)}; call(G.buzz_4994, undefined, t247753, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t247754[] = {({ const Value t247756 = ({ Value t247755 = listed({TX(16176), (equal(get(G.S36_4966, NM(78), SITE(162622)), Value(0.0)) ? TX(16177) : TX(16178)), TX(16179), TX(16180)}); element(t247755, double(i32(num(a2_95463)) | i32(0.0))); }); truthy(t247756) ? t247756 : TX(16176); }), TX(4563), Value((less(a2_95463, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say3_6156, undefined, t247754, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t247757 = G.pa_4948; ({ const Value t247758[] = {Value(0.0), TX(4230)}; invoke(t247757, NM(935), SITE(162623), t247758, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t247759[] = {Value(30.0)}; call(G.buzz_4994, undefined, t247759, uint32_t(1)); });
if (equal(get(G.S36_4966, NM(988), SITE(162624)), TX(15))) {
(void)({ const Value t247760 = G.pa_4948; ({ const Value t247761[] = {Value(0.0), Value(0.6), (truthy(({ Value t247763; t247763 = ({ const Value t247764 = get(G.S36_4966, NM(2201), SITE(162625)); if (t247764.none()) goto L247762; get(t247764, NM(3778), SITE(162626)); }); L247762: t247763; })) ? TX(16181) : TX(2570))}; invoke(t247760, NM(935), SITE(162627), t247761, uint32_t(3)); }); });
}
break;
}
case 19: {
{
Value g_95472 = get(get(G.host3_4947, NM(907), SITE(162628)), NM(57), SITE(162629));
(void)({ const Value t247765[] = {(less(g_95472, Value(0.0), 0) ? TX(16182) : (less(g_95472, Value(1.0), 1) ? glue({TX(16183), g_95472, ({ const Value t247766 = element(listed({TX(26), TX(1594), TX(14077), TX(14078)}), g_95472); truthy(t247766) ? t247766 : TX(14076); }), TX(16184)}) : TX(16185))), TX(2574), Value(3200.0)}; call(G.say3_6156, undefined, t247765, uint32_t(3)); });
(void)({ const Value t247767[] = {Value(60.0)}; call(G.buzz_4994, undefined, t247767, uint32_t(1)); });
}
(void)({ const double t247770 = 1.0; set(({ const Value t247769 = G.S36_4966; Value t247768 = get(t247769, NM(2201), SITE(162630)); if (!truthy(t247768)) { t247768 = Value(object()); set(t247769, NM(2201), t247768, SITE(162631)); } t247768; }), NM(3778), Value(t247770), SITE(162632)); t247770; });
if (equal(get(G.S36_4966, NM(988), SITE(162633)), TX(15))) {
(void)({ const Value t247771 = G.pa_4948; ({ const Value t247772[] = {Value(1.0), TX(6795)}; invoke(t247771, NM(935), SITE(162634), t247772, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t247773 = get(r_95465, NM(1948), SITE(162635)); ({ const Value t247774[] = {TX(4558)}; invoke(t247773, NM(5), SITE(162636), t247774, uint32_t(1)); }); });
(void)({ const Value t247775[] = {TX(4558), TX(2574), Value(3500.0)}; call(G.say3_6156, undefined, t247775, uint32_t(3)); });
if (equal(get(G.S36_4966, NM(988), SITE(162637)), TX(15))) {
(void)({ const Value t247776 = G.pa_4948; ({ const Value t247777[] = {Value(1.0), TX(13457)}; invoke(t247776, NM(935), SITE(162638), t247777, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t247778 = get(r_95465, NM(1948), SITE(162639)); ({ const Value t247779[] = {glue({TX(16186), ({ const Value t247780 = G.U_107; ({ const Value t247781[] = {a2_95463}; invoke(t247780, NM(141), SITE(162640), t247781, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(162641))})}; invoke(t247778, NM(5), SITE(162642), t247779, uint32_t(1)); }); });
(void)({ const Value t247782[] = {(truthy(get(get(G.S36_4966, NM(2184), SITE(162643)), NM(1017), SITE(162644))) ? TX(16187) : TX(16188)), TX(2574), Value(3500.0)}; call(G.say3_6156, undefined, t247782, uint32_t(3)); });
(void)({ const Value t247783[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_4994, undefined, t247783, uint32_t(1)); });
(void)({ const double t247784 = 0.8; set(G.strip3_4958, NM(2078), Value(t247784), SITE(162645)); t247784; });
(void)({ const Value t247785[] = {Value(24.0), Value(0.8)}; call(G.crowd3_4997, undefined, t247785, uint32_t(2)); });
(void)({ const Value t247786 = G.pa_4948; ({ const Value t247787[] = {Value(2.0), Value(0.4), TX(13456)}; invoke(t247786, NM(935), SITE(162646), t247787, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t247788 = get(r_95465, NM(1948), SITE(162647)); ({ const Value t247789[] = {TX(16189)}; invoke(t247788, NM(5), SITE(162648), t247789, uint32_t(1)); }); });
(void)({ const Value t247790[] = {TX(16190), TX(2574), Value(3500.0)}; call(G.say3_6156, undefined, t247790, uint32_t(3)); });
(void)({ const Value t247791[] = {Value(250.0)}; call(G.buzz_4994, undefined, t247791, uint32_t(1)); });
(void)({ const Value t247792[] = {Value(24.0), Value(0.6)}; call(G.crowd3_4997, undefined, t247792, uint32_t(2)); });
(void)({ const Value t247793 = G.pa_4948; ({ const Value t247794[] = {Value(2.0), Value(0.5), TX(2546)}; invoke(t247793, NM(935), SITE(162649), t247794, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t247795 = get(r_95465, NM(1948), SITE(162650)); ({ const Value t247796[] = {TX(16191)}; invoke(t247795, NM(5), SITE(162651), t247796, uint32_t(1)); }); });
(void)({ const Value t247797[] = {TX(16192), TX(2574), Value(3000.0)}; call(G.say3_6156, undefined, t247797, uint32_t(3)); });
(void)({ const Value t247798[] = {Value(24.0), Value(0.6)}; call(G.crowd3_4997, undefined, t247798, uint32_t(2)); });
(void)({ const Value t247799 = G.pa_4948; ({ const Value t247800[] = {Value(1.0), Value(0.4), TX(4735)}; invoke(t247799, NM(935), SITE(162652), t247800, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_4966, NM(988), SITE(162653)), TX(2607)) && less(get(get(G.host3_4947, NM(907), SITE(162654)), NM(2249), SITE(162655)), Value(35.0), 1))) {
break;
}
(void)({ const Value t247801[] = {glue({TX(16193), ({ const Value t247802 = G.U_107; ({ const Value t247803[] = {TX(4683), get(get(G.host3_4947, NM(907), SITE(162656)), NM(2243), SITE(162657)), Value(1.0)}; invoke(t247802, NM(81), SITE(162658), t247803, uint32_t(3)); }); })}), TX(4563), Value(3000.0)}; call(G.say3_6156, undefined, t247801, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t247804[] = {(truthy(({ const Value t247805 = G.BIKE_5014; ({ const Value t247806[] = {get(G.S36_4966, NM(78), SITE(162659))}; invoke(t247805, NM(241), SITE(162660), t247806, uint32_t(1)); }); })) ? TX(16194) : (less(b_95464, Value(1.0), 1) ? TX(16195) : (less(b_95464, Value(0.0), 1) ? TX(16196) : TX(16197)))), TX(4563), Value(1500.0)}; call(G.say3_6156, undefined, t247804, uint32_t(3)); });
(void)({ const Value t247807[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_4994, undefined, t247807, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t247808[] = {TX(16198), TX(4563), Value(1800.0)}; call(G.say3_6156, undefined, t247808, uint32_t(3)); });
(void)({ const Value t247809[] = {Value(60.0)}; call(G.buzz_4994, undefined, t247809, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t247810[] = {TX(16199), TX(2606), Value(1200.0)}; call(G.say3_6156, undefined, t247810, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t247811 = get(r_95465, NM(1948), SITE(162661)); ({ const Value t247812[] = {TX(16200)}; invoke(t247811, NM(5), SITE(162662), t247812, uint32_t(1)); }); });
(void)({ const Value t247813[] = {TX(16201), TX(2574), Value(1800.0)}; call(G.say3_6156, undefined, t247813, uint32_t(3)); });
(void)({ const double t247814 = 0.4; set(G.strip3_4958, NM(2078), Value(t247814), SITE(162663)); t247814; });
(void)({ const Value t247815 = G.pa_4948; ({ const Value t247816[] = {Value(1.0), TX(13454)}; invoke(t247815, NM(935), SITE(162664), t247816, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// function 156770
Value w18368(const Call& c) { Globals& G = *now_; (void)c;     Value j_95501 = c[0]; 
(void)(G.hornBook_5027 = j_95501);
(void)({ Value t247932 = G.tour_5129; ({ const Value t247931 = get(j_95501, NM(361), SITE(162787)); set(t247932, NM(361), t247931, SITE(162788)); t247931; }); });
return undefined;
}
// cycBox 157070
Value w18431(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4966, NM(988), SITE(163025)), TX(15)) ? f5402(TX(235), Value((equal(call(G.boxNow_5009, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ({ const Value t248174[] = {TX(235), Value(3.0)}; call(G.flip3_5074, undefined, t248174, uint32_t(2)); }));
}
// function 157250
Value w18473(const Call& c) { (void)c;     Value q2_95597 = c[0]; 
return Value(equal(element(q2_95597, 0.0), TX(16330)));
}
// sky 157346
Value w18517(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248632 = G.SKYSET_5117; ({ const Value t248633[] = {Value(function(w18518, "", 1, {}, 2))}; invoke(t248632, NM(268), SITE(163468), t248633, uint32_t(1)); }); });
}
// function 157916
Value w18621(const Call& c) { (void)c;   const Value l_95745 = c.fn->held_()[0];  Value b_95746 = c[0]; 
return ({ const Value t249137 = get(b_95746, NM(43), SITE(163905)); ({ const Value t249138[] = {TX(4547), ({ const Value t249139 = l_95745; ({ const Value t249140[] = {({ const Value t249141 = get(get(b_95746, NM(2224), SITE(163906)), NM(141), SITE(163907)); ({ const Value t249142[] = {Value(1.0)}; invoke(t249141, NM(187), SITE(163908), t249142, uint32_t(1)); }); })}; invoke(t249139, NM(241), SITE(163909), t249140, uint32_t(1)); }); })}; invoke(t249137, NM(44), SITE(163910), t249138, uint32_t(2)); }); });
}
// function 157935
Value w18630(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_5041, undefined, nullptr, uint32_t(0));
}
// function 157976
Value w18654(const Call& c) { Globals& G = *now_; (void)c;      
return f5406(G.last5_5090, undefined);
}
// function 158655
Value w18686(const Call& c) { (void)c;     Value e_95803 = c[0]; 
return ({ const Value t249364 = e_95803; invoke(t249364, NM(2219), SITE(164145), nullptr, uint32_t(0)); });
}
// take2 158716
static Sleeper g18695(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_95810 = c[0]; 
{ bool t249395 = false; Value t249394; try {
if (truthy(get(q2_95810, NM(433), SITE(164169)))) {
{
(void)(G.m2_5178 = null);
(void)(G.open9_5179 = Value(0.0));
(void)(G.buf_5181 = Value(array()));
(void)(G.move2_5182 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_95810, NM(425), SITE(164170)))) {
{
(void)(G.m2_5178 = null);
(void)(G.open9_5179 = Value(0.0));
(void)(G.buf_5181 = listed({listed({TX(191), get(get(q2_95810, NM(425), SITE(164171)), NM(86), SITE(164172))})}));
(void)(G.move2_5182 = Value(array()));
if (truthy(get(get(q2_95810, NM(425), SITE(164173)), NM(287), SITE(164174)))) {
(void)({ const Value t249396[] = {Value(1000000000.0)}; call(G.from2_3503, undefined, t249396, uint32_t(1)); });
}
{ bool t249399 = false; Value t249398; try {
if (truthy(({ const Value t249400 = get(global(NM(3802), SITE(164175)), NM(3803), SITE(164176)); !truthy(t249400) ? t249400 : get(global(NM(3802), SITE(164177)), NM(3731), SITE(164178)); }))) {
(void)(co_await Wait{({ const Value t249401 = global(NM(1742), SITE(164179)); ({ const Value t249402[] = {({ const Value t249403 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t249404[] = {Value(function(w18696, "", 1, {}, 2))}; invoke(t249403, NM(41), SITE(164180), t249404, uint32_t(1)); }); })}; invoke(t249401, NM(232), SITE(164181), t249402, uint32_t(1)); }); })});
}
}
 catch (Thrown& t249397) { t249399 = true; t249398 = t249397.v; } if (t249399) { 
} }
(void)(G.m2_5178 = ({ const Value t249405[] = {get(q2_95810, NM(425), SITE(164182)), G.say4_5184}; construct(G.Maker_3505, t249405, uint32_t(2)); }));
(void)call(G.send_5185, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t249406 = get(q2_95810, NM(6), SITE(164183)); !truthy(t249406) ? t249406 : G.m2_5178; }))) {
(void)({ const Value t249407 = G.m2_5178; ({ const Value t249408[] = {get(q2_95810, NM(6), SITE(164184))}; invoke(t249407, NM(6), SITE(164185), t249408, uint32_t(1)); }); });
}
if (truthy(({ const Value t249409 = get(q2_95810, NM(898), SITE(164186)); !truthy(t249409) ? t249409 : G.m2_5178; }))) {
(void)({ const Value t249410 = G.m2_5178; ({ const Value t249411[] = {get(q2_95810, NM(898), SITE(164187))}; invoke(t249410, NM(898), SITE(164188), t249411, uint32_t(1)); }); });
}
if (truthy(({ const Value t249412 = get(q2_95810, NM(287), SITE(164189)); !truthy(t249412) ? t249412 : G.m2_5178; }))) {
{
(void)({ const Value t249413 = G.m2_5178; ({ const Value t249414[] = {get(get(q2_95810, NM(287), SITE(164190)), NM(92), SITE(164191))}; invoke(t249413, NM(465), SITE(164192), t249414, uint32_t(1)); }); });
(void)({ const Value t249415 = G.m2_5178; ({ const Value t249416[] = {get(q2_95810, NM(287), SITE(164193))}; invoke(t249415, NM(3804), SITE(164194), t249416, uint32_t(1)); }); });
}
}
(void)call(G.wake5_5187, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t249393) { t249395 = true; t249394 = t249393.v; } if (t249395) { Value e_95813 = t249394;
(void)({ const Value t249417[] = {listed({listed({TX(12595), ({ Value t249421 = add(get(e_95813, NM(2312), SITE(164196)), TX(183)); add(t249421, ({ const Value t249419 = ({ const Value t249418 = get(e_95813, NM(1458), SITE(164197)); truthy(t249418) ? t249418 : TX(26); }); ({ const Value t249420[] = {Value(0.0), Value(500.0)}; invoke(t249419, NM(187), SITE(164198), t249420, uint32_t(2)); }); })); })})})}; call(global(NM(2300), SITE(164195)), undefined, t249417, uint32_t(1)); });
} }
co_return undefined;
}
Value w18695(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18695(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)w79, "leafwork.js:18 function"},
{(const void*)w127, "germanykit.js:65 fill"},
{(const void*)w191, "germanydom.js:38 function"},
{(const void*)w237, "germanyland.js:126 function"},
{(const void*)w318, "road.js:27 function"},
{(const void*)f341, "road.js:49 could"},
{(const void*)w349, "road.js:51 function"},
{(const void*)f415, "roadfine.js:66 lower2"},
{(const void*)f458, "massif.js:23 lit6"},
{(const void*)w509, "figure.js:192 melon"},
{(const void*)w561, "figure.js:198 fiddle"},
{(const void*)f597, "fauna.js:159 horn3"},
{(const void*)w611, "fauna.js:192 function"},
{(const void*)f668, "wildkin.js:118 run9"},
{(const void*)f671, "wildkin.js:132 q2"},
{(const void*)f683, "roadyard.js:26 hits"},
{(const void*)f777, "restplace.js:34 r"}, {(const void*)w777, "restplace.js:34 r"},
{(const void*)w789, "restplace.js:40 function"},
{(const void*)g822, "stationlocal.js:50 function"}, {(const void*)w822, "stationlocal.js:50 function"},
{(const void*)g823, "stationlocal.js:52 function"}, {(const void*)w823, "stationlocal.js:52 function"},
{(const void*)g871, "stationlocal.js:80 function"}, {(const void*)w871, "stationlocal.js:80 function"},
{(const void*)g956, "stationlocal.js:125 function"}, {(const void*)w956, "stationlocal.js:125 function"},
{(const void*)g994, "stationlocal.js:152 moonhop"}, {(const void*)w994, "stationlocal.js:152 moonhop"},
{(const void*)g1071, "stationwild.js:33 function"}, {(const void*)w1071, "stationwild.js:33 function"},
{(const void*)g1210, "stationrest.js:60 function"}, {(const void*)w1210, "stationrest.js:60 function"},
{(const void*)g1244, "stationrest.js:74 function"}, {(const void*)w1244, "stationrest.js:74 function"},
{(const void*)f1464, "bodylight.js:21 next"}, {(const void*)w1464, "bodylight.js:21 next"},
{(const void*)w1555, "carart.js:1300 function"},
{(const void*)w1575, "carart.js:1359 function"},
{(const void*)w1610, "carart.js:1445 function"},
{(const void*)w1714, "roadpaint.js:66 function"},
{(const void*)f1820, "weather.js:182 find"},
{(const void*)w1936, "roadview.js:388 function"},
{(const void*)w1975, "roadview.js:443 function"},
{(const void*)f1979, "roadview.js:457 littles13"},
{(const void*)f1982, "roadview.js:462 lives"}, {(const void*)w1982, "roadview.js:462 lives"},
{(const void*)f1986, "roadview.js:466 fill"}, {(const void*)w1986, "roadview.js:466 fill"},
{(const void*)f2011, "roadview.js:553 banks"},
{(const void*)f2023, "roadview.js:562 at11"},
{(const void*)w2124, "roadview.js:172 function"},
{(const void*)f2134, "roadview.js:184 turn5"}, {(const void*)w2134, "roadview.js:184 turn5"},
{(const void*)w2178, "roadview.js:531 function"},
{(const void*)w2307, "nevadaview.js:319 Y"},
{(const void*)w2321, "nevadaland.js:50 function"},
{(const void*)w2354, "nevadaland.js:125 function"},
{(const void*)f2403, "nevadacanyon.js:55 flush2"},
{(const void*)w2547, "africamarket.js:91 function"},
{(const void*)w2679, "asiaplaces.js:135 function"},
{(const void*)w2718, "africaplaces.js:97 function"},
{(const void*)w2819, "floridaplaces.js:96 function"},
{(const void*)w2848, "grains.js:13 function"},
{(const void*)f2904, "mooncity.js:42 y"},
{(const void*)f2920, "mooncity.js:63 t"}, {(const void*)w2920, "mooncity.js:63 t"},
{(const void*)f2924, "mooncity.js:68 pussy"},
{(const void*)w2959, "mooncity.js:110 function"},
{(const void*)w2985, "mooncity.js:129 function"},
{(const void*)f2999, "mooncity.js:143 t"},
{(const void*)w3163, "moonrest.js:16 function"},
{(const void*)f3352, "japantokyo.js:188 rails2"},
{(const void*)f3379, "japantokyo.js:224 frontsCity"}, {(const void*)w3379, "japantokyo.js:224 frontsCity"},
{(const void*)f3415, "japansights.js:38 arcadegate"}, {(const void*)w3415, "japansights.js:38 arcadegate"},
{(const void*)f3604, "form3.js:123 uv"}, {(const void*)w3604, "form3.js:123 uv"},
{(const void*)w3811, "skin.js:9 seams"},
{(const void*)w4009, "solid.js:115 function"},
{(const void*)f4035, "traffic.js:31 rl"},
{(const void*)w4055, "traffic.js:153 function"},
{(const void*)f4118, "sides.js:9 sides"},
{(const void*)f4126, "sides.js:14 roof3"},
{(const void*)w4178, "crash.js:131 function"},
{(const void*)f4223, "radio.js:21 programme"},
{(const void*)f4386, "career.js:236 you"},
{(const void*)f4424, "career.js:351 drop2"},
{(const void*)w4550, "career.js:817 function"},
{(const void*)w4581, "career.js:846 function"},
{(const void*)w4649, "shoprudy.js:39 function"},
{(const void*)f4673, "shopcar.js:46 geo"},
{(const void*)w4691, "shopmarta.js:22 function"},
{(const void*)f4804, "shopollie.js:152 engine2"}, {(const void*)w4804, "shopollie.js:152 engine2"},
{(const void*)f4814, "shopdrive.js:27 still8"}, {(const void*)w4814, "shopdrive.js:27 still8"},
{(const void*)w4943, "shopshed.js:121 view"},
{(const void*)w4955, "shopshed.js:130 function"},
{(const void*)w4957, "shopshed.js:130 function"},
{(const void*)f5056, "shopshed.js:258 x"},
{(const void*)w5302, "shopbig.js:12 function"},
{(const void*)w5311, "shopbig.js:24 view"},
{(const void*)w5324, "shopbig.js:39 at"},
{(const void*)w5332, "shopbig.js:52 at"},
{(const void*)w5570, "units.js:11 own"},
{(const void*)w5583, "tune.js:27 tankOf"},
{(const void*)w5593, "draw.js:38 function"},
{(const void*)w5599, "draw.js:57 begin"},
{(const void*)w5600, "draw.js:58 layer"},
{(const void*)w5650, "draw.js:172 lines"},
{(const void*)w5723, "dials2.js:65 live"},
{(const void*)w5792, "dials2.js:259 max"},
{(const void*)w5967, "dials.js:219 live"},
{(const void*)w6026, "dials.js:336 function"},
{(const void*)w6247, "germanyview.js:82 wake"},
{(const void*)w6335, "germanydom.js:54 before"},
{(const void*)w6358, "germanydom.js:101 warm"},
{(const void*)w6602, "germanyland.js:58 over3"},
{(const void*)w6608, "germanyland.js:63 has"},
{(const void*)w6628, "germanyland.js:156 move"},
{(const void*)w6674, "germanylittles.js:13 heap"},
{(const void*)w6708, "germanylittles.js:82 cafe"},
{(const void*)w6787, "roadcars.js:67 function"},
{(const void*)w6899, "roadclose.js:34 ahead"},
{(const void*)w7065, "figure.js:28 yawn"},
{(const void*)w7151, "figure.js:115 dustoff"},
{(const void*)w7234, "roadside.js:15 signOff"},
{(const void*)w7337, "stationroom.js:54 busy3"},
{(const void*)w7476, "stationplays.js:14 breed"},
{(const void*)g7487, "stationplays.js:75 push"}, {(const void*)w7487, "stationplays.js:75 push"},
{(const void*)g7544, "stationplays.js:106 function"}, {(const void*)w7544, "stationplays.js:106 function"},
{(const void*)w7605, "stationlife.js:72 place"},
{(const void*)g7621, "stationlife.js:98 slide"}, {(const void*)w7621, "stationlife.js:98 slide"},
{(const void*)w7690, "stationlife.js:174 function"},
{(const void*)w7837, "africabeasts.js:8 net"},
{(const void*)w7889, "bodylight.js:5 soft2"},
{(const void*)w7904, "paint.js:78 draw"},
{(const void*)w8184, "clouds.js:95 function"},
{(const void*)w8298, "wild.js:112 breath"},
{(const void*)w8309, "wild.js:135 function"},
{(const void*)w8335, "weatherview.js:45 sky"},
{(const void*)w8347, "weatherview.js:75 road"},
{(const void*)f8353, "weatherview.js:83 lay2"},
{(const void*)w8463, "roadview.js:87 function"},
{(const void*)w8472, "roadview.js:100 pine"},
{(const void*)w8495, "roadview.js:124 function"},
{(const void*)w8522, "alpssights.js:33 romanchurch"},
{(const void*)w8620, "alpsvillage.js:80 squares2"},
{(const void*)w8754, "alps.js:4 day3"},
{(const void*)w8827, "nevadaview.js:57 trailerRibs"},
{(const void*)f8939, "nevadaview.js:339 r"},
{(const void*)w9238, "nevadalittles.js:24 rockOf"},
{(const void*)w9349, "nevadalittles.js:166 roping"},
{(const void*)f9424, "nevadacity.js:114 raft"},
{(const void*)w9490, "africaplants.js:32 camel"},
{(const void*)w9547, "africalittles.js:34 giraffes"},
{(const void*)w9630, "africalittles.js:98 function"},
{(const void*)w9649, "africaview.js:20 function"},
{(const void*)w9699, "africaview.js:65 taxirank"},
{(const void*)w9747, "stalls.js:22 onPavement"},
{(const void*)w10010, "asiaplaces.js:18 toddy"},
{(const void*)w10089, "asiaplaces.js:221 cyclos"},
{(const void*)w10145, "africaplaces.js:124 ringlight"},
{(const void*)w10159, "africaplaces.js:138 steamworks"},
{(const void*)w10177, "africaplaces.js:158 squarefire"},
{(const void*)w10311, "asiabazaar.js:9 function"},
{(const void*)w10356, "asiabazaar.js:55 function"},
{(const void*)w10370, "asiabazaar.js:72 function"},
{(const void*)w10393, "asia.js:20 beach2"},
{(const void*)w10406, "asia.js:61 species"},
{(const void*)w10416, "asia.js:101 species"},
{(const void*)w10432, "floridaview.js:13 function"},
{(const void*)w10440, "floridaview.js:23 liveoak"},
{(const void*)w10473, "floridaview.js:143 X"},
{(const void*)w10556, "floridaview.js:239 function"},
{(const void*)w10595, "floridaview.js:280 pickers"},
{(const void*)w10718, "floridaplaces.js:209 function"},
{(const void*)w10848, "florida.js:23 palms"},
{(const void*)w10880, "florida.js:84 function"},
{(const void*)f10894, "florida.js:152 clear"},
{(const void*)w10921, "moonplace.js:12 function"},
{(const void*)w10962, "moonstamp.js:50 roofing"},
{(const void*)w11052, "moontown.js:78 beds"},
{(const void*)f11158, "mooncity.js:242 half5"},
{(const void*)w11162, "mooncity.js:242 may"},
{(const void*)w11177, "moonlockview.js:11 role"},
{(const void*)w11225, "moonsights.js:5 standing"},
{(const void*)w11262, "moonstation.js:48 glass"},
{(const void*)w11313, "dreamview.js:107 function"},
{(const void*)w11545, "japanplaces.js:22 function"},
{(const void*)w11554, "japanplaces.js:32 function"},
{(const void*)w11632, "japanlittles.js:5 add7"},
{(const void*)w11648, "japanlittles.js:33 limitOf"},
{(const void*)w11706, "japanlittles.js:97 koi"},
{(const void*)w11790, "japan.js:4 white"},
{(const void*)w11815, "japan.js:43 snow"},
{(const void*)f11863, "stamps.js:27 size2"},
{(const void*)w11884, "stamps.js:69 function"},
{(const void*)w11901, "rails.js:19 function"},
{(const void*)w12044, "moon.js:65 function"},
{(const void*)w12076, "moon.js:79 function"},
{(const void*)w12379, "scene.js:27 free"},
{(const void*)w12440, "scene.js:91 function"},
{(const void*)f12481, "scene.js:128 Q"},
{(const void*)w12525, "scene.js:176 function"},
{(const void*)w12598, "sky.js:55 step"},
{(const void*)w12680, "traffic.js:75 nose"},
{(const void*)w12790, "traffic.js:279 function"},
{(const void*)w12848, "traffic.js:371 nose"},
{(const void*)w12930, "traffic.js:514 first"},
{(const void*)w13015, "traffic.js:657 face"},
{(const void*)w13039, "traffic.js:675 nose"},
{(const void*)w13056, "eight.js:34 rear"},
{(const void*)w13084, "eight.js:375 draw"},
{(const void*)w13203, "young.js:528 bonnet"},
{(const void*)w13220, "young.js:666 front"},
{(const void*)w13243, "street.js:13 under5"},
{(const void*)w13275, "street.js:305 dash"},
{(const void*)w13386, "cars3.js:13 oct"},
{(const void*)f13393, "cars3.js:55 T4"},
{(const void*)f13407, "cars3.js:160 p"},
{(const void*)w13522, "hoods.js:27 draw"},
{(const void*)w13526, "hoods.js:34 draw"},
{(const void*)f13560, "hoods.js:80 q2"},
{(const void*)w13681, "moonview.js:46 under"},
{(const void*)w13871, "clocks.js:22 v"},
{(const void*)w13943, "clocks.js:245 function"},
{(const void*)w13986, "room.js:28 l"},
{(const void*)w14014, "room.js:57 post"},
{(const void*)w14026, "young.js:33 door"},
{(const void*)w14045, "street.js:54 door"},
{(const void*)f14063, "eight.js:76 tube7"},
{(const void*)w14078, "icons.js:34 door"},
{(const void*)w14169, "shopwrecks.js:1 mesh"},
{(const void*)w14209, "shopthings.js:1 gears"},
{(const void*)w14293, "shopthings.js:96 vice"},
{(const void*)w14317, "shopthings.js:119 tins"},
{(const void*)w14358, "shopwrecks.js:62 function"},
{(const void*)f14566, "scene.js:602 X"},
{(const void*)w14755, "garage.js:48 function"},
{(const void*)w14822, "crowd.js:148 unhurt"},
{(const void*)w14943, "surroundlife.js:51 function"},
{(const void*)w15069, "surroundlife.js:184 function"},
{(const void*)w15092, "surroundlife.js:202 function"},
{(const void*)w15093, "surroundlife.js:203 function"},
{(const void*)w15164, "surround.js:73 function"},
{(const void*)w15170, "surround.js:79 function"},
{(const void*)w15271, "surround.js:173 i_"},
{(const void*)w15353, "station.js:37 takes"},
{(const void*)w15475, "radio.js:34 function"},
{(const void*)w15482, "radio.js:46 stop"},
{(const void*)w15501, "announcer.js:36 function"},
{(const void*)w15532, "announcer.js:66 function"},
{(const void*)w15577, "stage.js:74 function"},
{(const void*)w15586, "stage.js:105 function"},
{(const void*)w15614, "stage.js:160 clock"},
{(const void*)w15748, "tour.js:160 function"},
{(const void*)w15809, "rumble.js:11 hit"},
{(const void*)w15811, "rumble.js:14 test"},
{(const void*)w15844, "career.js:77 the"},
{(const void*)w15933, "career.js:300 function"},
{(const void*)w15971, "career.js:448 title"},
{(const void*)w16047, "career.js:513 function"},
{(const void*)w16078, "career.js:530 function"},
{(const void*)w16097, "career.js:552 function"},
{(const void*)w16099, "career.js:554 nosponsor"},
{(const void*)w16230, "career.js:910 function"},
{(const void*)w16311, "career.js:951 bank"},
{(const void*)w16328, "careerrun.js:18 constructor"},
{(const void*)w16361, "careerrun.js:74 first"},
{(const void*)w16364, "careerrun.js:78 function"},
{(const void*)w16391, "shopyard.js:5 dayOf4"},
{(const void*)w16405, "shoprudy.js:64 function"},
{(const void*)w16431, "shoprudy.js:74 function"},
{(const void*)w16518, "shopollie.js:1 LOW"},
{(const void*)w16672, "shopollie.js:180 function"},
{(const void*)w16674, "shopollie.js:181 function"},
{(const void*)w16698, "shopollie.js:187 function"},
{(const void*)w16729, "shophome.js:1 key"},
{(const void*)w16990, "shopshed.js:87 wreck2"},
{(const void*)f17103, "shoplife.js:20 where"},
{(const void*)w17140, "shoplife.js:28 function"},
{(const void*)w17188, "shoplife.js:44 at"},
{(const void*)w17204, "shoplife.js:49 function"},
{(const void*)w17225, "shoplife.js:57 function"},
{(const void*)w17260, "shopsound.js:5 lim8"},
{(const void*)w17466, "shopdeal.js:38 function"},
{(const void*)w17689, "firstevening.js:46 wake"},
{(const void*)w17744, "firstevening.js:161 function"},
{(const void*)w17823, "tin.js:78 function"},
{(const void*)w17843, "tin.js:107 function"},
{(const void*)w17877, "lastweek.js:66 function"},
{(const void*)w17958, "weekcard.js:95 live"},
{(const void*)w17998, "weekcard.js:119 back"},
{(const void*)w18019, "weekcard.js:133 lock"},
{(const void*)w18160, "careerview.js:95 function"},
{(const void*)w18167, "careerview.js:106 function"},
{(const void*)w18181, "careerview.js:133 frame"},
{(const void*)w18233, "careerview.js:183 function"},
{(const void*)w18256, "careerview.js:203 function"},
{(const void*)w18340, "main.js:118 function"},
{(const void*)w18368, "main.js:214 function"},
{(const void*)w18431, "main.js:257 cycBox"},
{(const void*)w18473, "main.js:298 function"},
{(const void*)w18517, "main.js:337 sky"},
{(const void*)w18621, "main.js:428 function"},
{(const void*)w18630, "main.js:429 function"},
{(const void*)w18654, "main.js:430 function"},
{(const void*)w18686, "main.js:571 function"},
{(const void*)g18695, "makerwork.js:6 take2"}, {(const void*)w18695, "makerwork.js:6 take2"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
