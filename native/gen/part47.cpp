#include "game.hpp"
// P14 9693
Value f221(double a2_7094, double b_7095, Value x_7082, double ax2_7087, double w_7086, Box* nx_7089, double z_7085, Value y_7083, double ay2_7088, Box* ny_7090) { 
return listed({({ Value t2120 = add(x_7082, Value(((ax2_7087 * a2_7094) * w_7086))); add(t2120, Value(((num(nx_7089->v) * b_7095) * z_7085))); }), ({ Value t2121 = add(y_7083, Value(((ay2_7088 * a2_7094) * w_7086))); add(t2121, Value(((num(ny_7090->v) * b_7095) * z_7085))); })});
}
// skyAt 10559
Value f282(double u_7712, double w_7671, Value f3_7649, Value L2_7644, double el2_7675, Value mixc12_7643, Value here3_7653) { Globals& G = *now_; 
double x_7713 = (((u_7712 - 0.5) * w_7671) / num(f3_7649)); Value q2_7714 = (truthy(get(L2_7644, NM(432), SITE(1947))) ? ({ const Value t3168 = L2_7644; ({ const Value t3169[] = {Value(x_7713), Value(el2_7675)}; invoke(t3168, NM(432), SITE(1945), t3169, uint32_t(2)); }); }) : ({ const Value t3170 = L2_7644; ({ const Value t3171[] = {Value(u_7712)}; invoke(t3170, NM(461), SITE(1946), t3171, uint32_t(1)); }); }));
return ({ const Value t3172[] = {q2_7714, ({ const Value t3173[] = {get(L2_7644, NM(399), SITE(1948)), get(L2_7644, NM(38), SITE(1949)), Value(0.4)}; call(mixc12_7643, undefined, t3173, uint32_t(3)); }), Value((0.75 * num(({ const Value t3174[] = {get(here3_7653, NM(333), SITE(1950)), Value(0.35), Value(0.95)}; call(G.ease_27, undefined, t3174, uint32_t(3)); }))))}; call(mixc12_7643, undefined, t3172, uint32_t(3)); });
}
// function 11524
Value w311(const Call& c) { Globals& G = *now_; (void)c;   const Value world_7931 = c.fn->held_()[0]; const Value dom_7942 = c.fn->held_()[1]; const Value c2_7939 = c.fn->held_()[2];  Value a2_7955 = c[0]; Value b_7956 = c[1]; 
return Value(({ Value t3586 = f309(1.0, ({ const Value t3582 = G.NAMES2_410; ({ const Value t3583[] = {a2_7955}; invoke(t3582, NM(471), SITE(2176), t3583, uint32_t(1)); }); }), world_7931, dom_7942, c2_7939); (num(t3586) - num(f309(1.0, ({ const Value t3584 = G.NAMES2_410; ({ const Value t3585[] = {b_7956}; invoke(t3584, NM(471), SITE(2177), t3585, uint32_t(1)); }); }), world_7931, dom_7942, c2_7939))); }));
}
// function 11530
Value w313(const Call& c) { (void)c;   const Value z_7935 = c.fn->held_()[0]; const Value G14_7937 = c.fn->held_()[1]; const Value g_7936 = c.fn->held_()[2];  Value q2_7959 = c[0]; 
return Value((equal(get(q2_7959, NM(298), SITE(2179)), z_7935) && equal(Value(std::floor((num(get(q2_7959, NM(283), SITE(2180))) / num(G14_7937)))), g_7936)));
}
// fuel 18145
Value w415(const Call& c) { (void)c;   const Value taken_8652 = c.fn->held_()[0]; const Value put5_8654 = c.fn->held_()[1]; const Value r_8611 = c.fn->held_()[2]; const Value c2_8609 = c.fn->held_()[3]; Box* NAMES12_8546 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_8651 = c.fn->held_()[5];  Value x2_8810 = c[0]; Value over18_8811 = c[1]; 
(void)({ const Value t5598 = taken_8652; ({ const Value t5599[] = {listed({Value((num(x2_8810) - 1100.0)), add(x2_8810, Value(350.0))})}; invoke(t5598, NM(5), SITE(3423), t5599, uint32_t(1)); }); });
(void)f404(TX(17), x2_8810, made(SHAPE(58), {f448(r_8611, get(c2_8609, NM(291), SITE(3424)), NAMES12_8546), TX(331), over18_8811, Value(std::floor((num(call(r_8611, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(26), Value((Jround((num(add(Value(1.72), ({ const Value t5600 = r_8611; ({ const Value t5601[] = {Value((-0.05)), Value(0.05)}; invoke(t5600, NM(546), SITE(3425), t5601, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_8609, items_8651);
return undefined;
}
// officer 19551
Value f575(Value c2_9608, Value X_9609, Value win3_9610, double w_9611, Value line8_9612, Value tone3_9613, Value look7_9614, Value time_9615) { Globals& G = *now_; 
Value vest_9616 = ((equal(look7_9614, TX(420)) || equal(look7_9614, TX(423))) ? TX(438) : TX(439)); double nod_9617 = (0.02 * std::sin((num(time_9615) * 1.3))); double top2_9618 = 1.46;
(void)({ const Value t7029 = line8_9612; set(c2_9608, NM(146), t7029, SITE(4593)); t7029; });
(void)({ const double t7030 = w_9611; set(c2_9608, NM(147), Value(t7030), SITE(4594)); t7030; });

(void)f576(listed({listed({add(X_9609, Value(0.12)), Value((-0.06))}), listed({add(X_9609, Value(0.1)), Value(0.42)}), listed({add(X_9609, Value(0.06)), Value(0.84)})}), 0.13, TX(440), c2_9608, line8_9612, w_9611, tone3_9613);
(void)f576(listed({listed({Value((num(X_9609) - 0.1)), Value((-0.06))}), listed({Value((num(X_9609) - 0.06)), Value(0.42)}), listed({X_9609, Value(0.84)})}), 0.13, TX(440), c2_9608, line8_9612, w_9611, tone3_9613);
(void)({ const Value t7031 = c2_9608; invoke(t7031, NM(148), SITE(4595), nullptr, uint32_t(0)); });
(void)({ const Value t7032 = c2_9608; ({ const Value t7033[] = {Value((num(X_9609) - 0.13)), Value(0.82)}; invoke(t7032, NM(149), SITE(4596), t7033, uint32_t(2)); }); });
(void)({ const Value t7034 = c2_9608; ({ const Value t7035[] = {add(X_9609, Value(0.16)), Value(0.82)}; invoke(t7034, NM(62), SITE(4597), t7035, uint32_t(2)); }); });
(void)({ const Value t7036 = c2_9608; ({ const Value t7037[] = {add(X_9609, Value(0.08)), Value(top2_9618)}; invoke(t7036, NM(62), SITE(4598), t7037, uint32_t(2)); }); });
(void)({ const Value t7038 = c2_9608; ({ const Value t7039[] = {Value((num(X_9609) - 0.16)), Value((top2_9618 - 0.02))}; invoke(t7038, NM(62), SITE(4599), t7039, uint32_t(2)); }); });
(void)({ const Value t7040 = c2_9608; invoke(t7040, NM(158), SITE(4600), nullptr, uint32_t(0)); });
(void)({ const Value t7042 = ({ const Value t7041[] = {vest_9616}; call(tone3_9613, undefined, t7041, uint32_t(1)); }); set(c2_9608, NM(49), t7042, SITE(4601)); t7042; });
(void)({ const Value t7043 = c2_9608; invoke(t7043, NM(74), SITE(4602), nullptr, uint32_t(0)); });
(void)({ const Value t7044 = line8_9612; set(c2_9608, NM(146), t7044, SITE(4603)); t7044; });
(void)({ const double t7045 = w_9611; set(c2_9608, NM(147), Value(t7045), SITE(4604)); t7045; });
(void)({ const Value t7046 = c2_9608; invoke(t7046, NM(150), SITE(4605), nullptr, uint32_t(0)); });
if (equal(vest_9616, TX(439))) {
{
(void)({ const Value t7048 = ({ const Value t7047[] = {TX(436)}; call(tone3_9613, undefined, t7047, uint32_t(1)); }); set(c2_9608, NM(49), t7048, SITE(4606)); t7048; });
(void)({ const Value t7049 = c2_9608; ({ const Value t7050[] = {Value((num(X_9609) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t7049, NM(73), SITE(4607), t7050, uint32_t(4)); }); });
}
}
(void)f576(listed({listed({Value((num(X_9609) - 0.04)), Value((top2_9618 - 0.09))}), listed({Value((num(X_9609) - 0.2)), Value(1.14)}), listed({Value((num(X_9609) - 0.4)), Value((1.18 + nod_9617))})}), 0.08, vest_9616, c2_9608, line8_9612, w_9611, tone3_9613);
(void)({ const Value t7052 = ({ const Value t7051[] = {TX(436)}; call(tone3_9613, undefined, t7051, uint32_t(1)); }); set(c2_9608, NM(49), t7052, SITE(4608)); t7052; });
(void)({ const Value t7053 = c2_9608; ({ const Value t7054[] = {Value((num(X_9609) - 0.5)), Value((1.17 + nod_9617)), Value(0.15), Value(0.1)}; invoke(t7053, NM(73), SITE(4609), t7054, uint32_t(4)); }); });
double hx7_9620 = (num(X_9609) - 0.12); double hy2_9621 = ((top2_9618 + 0.15) + nod_9617);
(void)({ const Value t7055 = c2_9608; invoke(t7055, NM(148), SITE(4610), nullptr, uint32_t(0)); });
(void)({ const Value t7056 = c2_9608; ({ const Value t7057[] = {Value(hx7_9620), Value(hy2_9621), Value(0.115), Value(0.0), Value(G.TAU14_604)}; invoke(t7056, NM(162), SITE(4611), t7057, uint32_t(5)); }); });
(void)({ const Value t7059 = ({ const Value t7058[] = {TX(49)}; call(tone3_9613, undefined, t7058, uint32_t(1)); }); set(c2_9608, NM(49), t7059, SITE(4612)); t7059; });
(void)({ const Value t7060 = c2_9608; invoke(t7060, NM(74), SITE(4613), nullptr, uint32_t(0)); });
(void)({ const double t7061 = (w_9611 * 0.8); set(c2_9608, NM(147), Value(t7061), SITE(4614)); t7061; });
(void)({ const Value t7062 = c2_9608; invoke(t7062, NM(150), SITE(4615), nullptr, uint32_t(0)); });
(void)({ const Value t7063 = c2_9608; invoke(t7063, NM(148), SITE(4616), nullptr, uint32_t(0)); });
if (equal(look7_9614, TX(420))) {
{
(void)({ const Value t7064 = c2_9608; ({ const Value t7065[] = {Value((hx7_9620 - 0.24)), Value((hy2_9621 + 0.05)), Value(0.46), Value(0.035)}; invoke(t7064, NM(391), SITE(4617), t7065, uint32_t(4)); }); });
(void)({ const Value t7066 = c2_9608; ({ const Value t7067[] = {Value((hx7_9620 + 0.1)), Value((hy2_9621 + 0.08))}; invoke(t7066, NM(149), SITE(4618), t7067, uint32_t(2)); }); });
(void)({ const Value t7068 = c2_9608; ({ const Value t7069[] = {Value((hx7_9620 + 0.07)), Value((hy2_9621 + 0.2))}; invoke(t7068, NM(62), SITE(4619), t7069, uint32_t(2)); }); });
(void)({ const Value t7070 = c2_9608; ({ const Value t7071[] = {Value((hx7_9620 - 0.1)), Value((hy2_9621 + 0.2))}; invoke(t7070, NM(62), SITE(4620), t7071, uint32_t(2)); }); });
(void)({ const Value t7072 = c2_9608; ({ const Value t7073[] = {Value((hx7_9620 - 0.12)), Value((hy2_9621 + 0.08))}; invoke(t7072, NM(62), SITE(4621), t7073, uint32_t(2)); }); });
(void)({ const Value t7074 = c2_9608; invoke(t7074, NM(158), SITE(4622), nullptr, uint32_t(0)); });
(void)({ const Value t7076 = ({ const Value t7075[] = {TX(441)}; call(tone3_9613, undefined, t7075, uint32_t(1)); }); set(c2_9608, NM(49), t7076, SITE(4623)); t7076; });
}
} else {
{
(void)({ const Value t7077 = c2_9608; ({ const Value t7078[] = {Value((hx7_9620 - 0.19)), Value((hy2_9621 + 0.04))}; invoke(t7077, NM(149), SITE(4624), t7078, uint32_t(2)); }); });
(void)({ const Value t7079 = c2_9608; ({ const Value t7080[] = {Value((hx7_9620 + 0.12)), Value((hy2_9621 + 0.05))}; invoke(t7079, NM(62), SITE(4625), t7080, uint32_t(2)); }); });
(void)({ const Value t7081 = c2_9608; ({ const Value t7082[] = {Value((hx7_9620 + 0.14)), Value((hy2_9621 + 0.15))}; invoke(t7081, NM(62), SITE(4626), t7082, uint32_t(2)); }); });
(void)({ const Value t7083 = c2_9608; ({ const Value t7084[] = {Value((hx7_9620 - 0.13)), Value((hy2_9621 + 0.17))}; invoke(t7083, NM(62), SITE(4627), t7084, uint32_t(2)); }); });
(void)({ const Value t7085 = c2_9608; invoke(t7085, NM(158), SITE(4628), nullptr, uint32_t(0)); });
(void)({ const Value t7087 = ({ const Value t7086[] = {(equal(look7_9614, TX(412)) ? TX(421) : TX(442))}; call(tone3_9613, undefined, t7086, uint32_t(1)); }); set(c2_9608, NM(49), t7087, SITE(4629)); t7087; });
}
}
(void)({ const Value t7088 = c2_9608; invoke(t7088, NM(74), SITE(4630), nullptr, uint32_t(0)); });
(void)({ const Value t7089 = c2_9608; invoke(t7089, NM(150), SITE(4631), nullptr, uint32_t(0)); });
(void)({ win3_9610; undefined; });
return undefined;
}
// lit6 22669
Value f591(double a3_9730, Value col_9731, Value fire4_9712, Value line8_9713, Value c2_9691, Value css11_9692, Value K_9681, double g_9698) { if (missing(col_9731)) col_9731 = fire4_9712; 
double y02_9732 = f587(add(line8_9713, Value(420.0)), K_9681, g_9698); double y12_9733 = Jmax((y02_9732 + 3.0), f587(Value((num(line8_9713) - 420.0)), K_9681, g_9698)); Value q2_9734 = ({ const Value t7485 = c2_9691; ({ const Value t7486[] = {Value(0.0), Value(y02_9732), Value(0.0), Value(y12_9733)}; invoke(t7485, NM(66), SITE(4963), t7486, uint32_t(4)); }); });
(void)({ const Value t7487 = q2_9734; ({ const Value t7488[] = {Value(0.0), ({ const Value t7489[] = {col_9731, Value(a3_9730)}; call(css11_9692, undefined, t7489, uint32_t(2)); })}; invoke(t7487, NM(68), SITE(4964), t7488, uint32_t(2)); }); });
(void)({ const Value t7490 = q2_9734; ({ const Value t7491[] = {Value(1.0), ({ const Value t7492[] = {col_9731, Value(0.0)}; call(css11_9692, undefined, t7492, uint32_t(2)); })}; invoke(t7490, NM(68), SITE(4965), t7491, uint32_t(2)); }); });
return q2_9734;
}
// at11 23800
Value f632(double t_10192, Value crest2_9967) { 
double u_10193 = (1.0 - t_10192);
return listed({Value(({ double t8651 = ({ double t8650 = ((u_10193 * u_10193) * num(element(crest2_9967, 0.0))); (t8650 + (((2.0 * u_10193) * t_10192) * num(element(crest2_9967, 2.0)))); }); (t8651 + ((t_10192 * t_10192) * num(element(crest2_9967, 4.0)))); })), Value(({ double t8653 = ({ double t8652 = ((u_10193 * u_10193) * num(element(crest2_9967, 1.0))); (t8652 + (((2.0 * u_10193) * t_10192) * num(element(crest2_9967, 3.0)))); }); (t8653 + ((t_10192 * t_10192) * num(element(crest2_9967, 5.0)))); }))});
}
// fixed 26338
Value f697(Value kind3_10894, Value mid6_10895, Value land_10896) { Globals& G = *now_; 
if (equal(kind3_10894, TX(18))) {
return Value(array());
}
Value l_10897 = listed({made(SHAPE(82), {({ const Value t11389[] = {mid6_10895, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_851, undefined, t11389, uint32_t(4)); }), Value(true)})});
for (Walk t11390((equal(land_10896, TX(210)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land_10896, TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t11390.next();) { Value x_10898 = t11390.now();
(void)({ const Value t11391 = l_10897; ({ const Value t11392[] = {made(SHAPE(82), {({ const Value t11393[] = {add(mid6_10895, x_10898), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_851, undefined, t11393, uint32_t(4)); }), Value(true)})}; invoke(t11391, NM(5), SITE(7342), t11392, uint32_t(1)); }); });
}
return l_10897;
}
// rows2 26784
Value f723(Value V3_11037, Value x_11038, double y_11039, double w_11040, double h4_11041, double m3_11042, Value id_11043, Value tall_11044, Value r_10965, Value heap5_10993) { Globals& G = *now_; if (missing(tall_11044)) tall_11044 = Value(0.0); 
{ double e_11045 = 0.0;
for (; (e_11045 < m3_11042); (e_11045 = (e_11045 + 1.0))) {
{
double y02_11046 = (y_11039 + ((e_11045 * h4_11041) / m3_11042));
Value u_11047 = add(x_11038, Value(0.04)); double k_11048 = 0.0; double col_11049 = double(i32((num(({ const Value t11964[] = {id_11043, Value(e_11045)}; call(r_10965, undefined, t11964, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t11965 = u_11047; less(t11965, Value((num(add(x_11038, Value(w_11040))) - 0.07)), 0); })) {
{
if ((Jmod(k_11048, 4.0) == 0.0)) {
(void)(col_11049 = double(i32((num(({ const Value t11966[] = {id_11043, Value(e_11045), Value(k_11048)}; call(r_10965, undefined, t11966, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_11050 = (truthy(tall_11044) ? 0.085 : (0.1 + (0.12 * num(({ const Value t11967[] = {id_11043, Value(e_11045), Value(double(i32(k_11048) >> (u32(2.0) & 31))), Value(3.0)}; call(r_10965, undefined, t11967, uint32_t(4)); }))))); double t_11051 = ((h4_11041 / m3_11042) * (truthy(tall_11044) ? 0.7 : (0.42 + (0.38 * num(({ const Value t11968[] = {id_11043, Value(e_11045), Value(double(i32(k_11048) >> (u32(2.0) & 31))), Value(4.0)}; call(r_10965, undefined, t11968, uint32_t(4)); }))))));
if (less(({ const Value t11969[] = {id_11043, Value(e_11045), Value(k_11048), Value(5.0)}; call(r_10965, undefined, t11969, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t11972 = col_11049; Value t11973 = u_11047; f719(V3_11037, t11972, t11973, (y02_11046 + 0.03), (num(({ const Value t11970[] = {Value(g_11050), Value(({ double t11971 = (num(add(x_11038, Value(w_11040))) - 0.04); (t11971 - num(u_11047)); }))}; call(G.min6_879, undefined, t11970, uint32_t(2)); })) - 0.015), t_11051, heap5_10993); });
}
(void)(u_11047 = add(u_11047, Value((g_11050 + 0.008))));
(k_11048 = (k_11048 + 1.0));
}
}
}
} }
return undefined;
}
// function 26876
Value w728(const Call& c) { (void)c;   const Value x_11080 = c.fn->held_()[0]; const double w_11082 = num(c.fn->held_()[1]);  Value y_11083 = c[0]; 
return listed({listed({x_11080, y_11083}), listed({add(x_11080, Value(w_11082)), y_11083})});
}
// function 27124
Value w759(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11260 = c.fn->held_()[0]; const Value i_11253 = c.fn->held_()[1]; const Value K_11252 = c.fn->held_()[2]; const Value T4_11265 = c.fn->held_()[3]; const Value box10_11262 = c.fn->held_()[4];  Value B8_11266 = c[0]; 
Value R3_11267 = ({ const Value t12255[] = {world_11260, i_11253}; call(G.roomOf_903, undefined, t12255, uint32_t(2)); });
if (truthy(R3_11267)) {
(void)({ const Value t12256[] = {K_11252, B8_11266, T4_11265, R3_11267, made(SHAPE(88), {({ const Value t12257 = get(i_11253, NM(296), SITE(7870)); truthy(t12257) ? t12257 : Value(1.0); }), Value(array()), box10_11262})}; call(G.drawRoom_5308, undefined, t12256, uint32_t(5)); });
}
return undefined;
}
// P14 27696
Value f774(double X2_11345, double h4_11346, Value zz_11347, Value K_11326, Value i_11327) { 
return listed({({ const Value t12463 = K_11326; ({ const Value t12464[] = {add(get(i_11327, NM(283), SITE(8029)), Value(X2_11345)), zz_11347}; invoke(t12463, NM(419), SITE(8030), t12464, uint32_t(2)); }); }), ({ const Value t12465 = K_11326; ({ const Value t12466[] = {add(({ const Value t12467 = get(K_11326, NM(308), SITE(8031)); ({ const Value t12468[] = {add(get(i_11327, NM(283), SITE(8032)), Value(X2_11345))}; invoke(t12467, NM(481), SITE(8033), t12468, uint32_t(1)); }); }), Value(h4_11346)), zz_11347}; invoke(t12465, NM(420), SITE(8034), t12466, uint32_t(2)); }); })});
}
// function 27815
Value w789(const Call& c) { (void)c;   const Value c2_11408 = c.fn->held_()[0]; const Value draw4_11430 = c.fn->held_()[1]; const Value B8_11431 = c.fn->held_()[2];   
(void)({ const Value t12644 = c2_11408; invoke(t12644, NM(54), SITE(8166), nullptr, uint32_t(0)); });
(void)({ const Value t12645[] = {B8_11431}; call(draw4_11430, undefined, t12645, uint32_t(1)); });
(void)({ const Value t12646 = c2_11408; invoke(t12646, NM(61), SITE(8167), nullptr, uint32_t(0)); });
return undefined;
}
// function 27822
Value w791(const Call& c) { (void)c;   const Value c2_11408 = c.fn->held_()[0]; const Value K_11406 = c.fn->held_()[1]; const Value i_11407 = c.fn->held_()[2]; const Value key7_11432 = c.fn->held_()[3]; const Value B8_11439 = c.fn->held_()[4]; const double x_11440 = num(c.fn->held_()[5]); const double w_11441 = num(c.fn->held_()[6]); const double up6_11436 = num(c.fn->held_()[7]); const Value draw4_11437 = c.fn->held_()[8]; const Value ink_11415 = c.fn->held_()[9]; const Value z_11433 = c.fn->held_()[10];   
(void)({ const Value t12652 = c2_11408; invoke(t12652, NM(54), SITE(8170), nullptr, uint32_t(0)); });
(void)({ const Value t12653 = K_11406; ({ const Value t12654[] = {glue({TX(18), Value(Jround(num(get(i_11407, NM(283), SITE(8171))))), TX(255), key7_11432}), ({ const Value t12655 = B8_11439; ({ const Value t12656[] = {Value(x_11440)}; invoke(t12655, NM(300), SITE(8172), t12656, uint32_t(1)); }); }), ({ const Value t12657 = B8_11439; ({ const Value t12658[] = {Value(0.0), Value(x_11440)}; invoke(t12657, NM(367), SITE(8173), t12658, uint32_t(2)); }); }), get(B8_11439, NM(361), SITE(8174)), listed({Value((-w_11441)), Value(up6_11436), Value(w_11441), Value(1.6)}), Value(function(w792, "", 2, {draw4_11437}, 2)), Value(function(w793, "", 1, {i_11407, ink_11415, z_11433}, 2))}; invoke(t12653, NM(108), SITE(8175), t12654, uint32_t(7)); }); });
(void)({ const Value t12659 = c2_11408; invoke(t12659, NM(61), SITE(8176), nullptr, uint32_t(0)); });
return undefined;
}
// function 28596
static Sleeper g892(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11749 = c[0]; 
Value o_11750 = ({ const Value t13954 = S37_11749; ({ const Value t13955[] = {TX(770), TX(35)}; invoke(t13954, NM(897), SITE(8885), t13955, uint32_t(2)); }); }); Value h4_11751 = ({ const Value t13956 = S37_11749; ({ const Value t13957[] = {TX(988), o_11750, made(SHAPE(185), {({ const Value t13958 = S37_11749; ({ const Value t13959[] = {TX(989), TX(990), TX(991)}; invoke(t13958, NM(896), SITE(8886), t13959, uint32_t(3)); }); }), TX(992)})}; invoke(t13956, NM(898), SITE(8887), t13957, uint32_t(3)); }); });
(void)({ const double t13960 = (-1.6); set(h4_11751, NM(915), Value(t13960), SITE(8888)); t13960; });
(void)(co_await Each{({ const Value t13961 = o_11750; ({ const Value t13962[] = {add(get(S37_11749, NM(0), SITE(8889)), Value(1.8)), get(S37_11749, NM(298), SITE(8890)), made(SHAPE(171), {Value(1.0)})}; invoke(t13961, NM(895), SITE(8891), t13962, uint32_t(3)); }); })});
(void)({ const double t13963 = (-1.0); set(o_11750, NM(121), Value(t13963), SITE(8892)); t13963; });
Value b_11752 = ({ const Value t13964 = S37_11749; ({ const Value t13965[] = {TX(993), add(get(S37_11749, NM(0), SITE(8893)), Value(0.9)), Value((num(get(S37_11749, NM(298), SITE(8894))) - 0.05))}; invoke(t13964, NM(904), SITE(8895), t13965, uint32_t(3)); }); });
(void)({ const Value t13966 = S37_11749; ({ const Value t13967[] = {TX(994), Value((-22.0)), b_11752}; invoke(t13966, NM(879), SITE(8896), t13967, uint32_t(3)); }); });
(void)({ const bool t13968 = true; set(h4_11751, NM(900), Value(t13968), SITE(8897)); t13968; });
(void)(co_await Each{({ const Value t13969 = h4_11751; ({ const Value t13970[] = {Value((num(get(S37_11749, NM(0), SITE(8898))) - 0.35)), Value((num(get(S37_11749, NM(298), SITE(8899))) - 0.08)), made(SHAPE(171), {Value(0.7)})}; invoke(t13969, NM(895), SITE(8900), t13970, uint32_t(3)); }); })});
(void)({ const double t13971 = 1.0; set(h4_11751, NM(121), Value(t13971), SITE(8901)); t13971; });
(void)({ const double t13972 = 1.0; set(h4_11751, NM(737), Value(t13972), SITE(8902)); t13972; });
(void)(co_await Each{({ const Value t13973 = o_11750; ({ const Value t13974[] = {TX(773), ({ const Value t13975 = S37_11749; ({ const Value t13976[] = {Value(8.0), Value(14.0)}; invoke(t13975, NM(304), SITE(8903), t13976, uint32_t(2)); }); })}; invoke(t13973, NM(899), SITE(8904), t13974, uint32_t(2)); }); })});
if (truthy(({ const Value t13977 = S37_11749; ({ const Value t13978[] = {Value(0.6)}; invoke(t13977, NM(702), SITE(8905), t13978, uint32_t(1)); }); }))) {
(void)({ const Value t13979 = S37_11749; ({ const Value t13980[] = {TX(988), Value((-14.0)), h4_11751}; invoke(t13979, NM(879), SITE(8906), t13980, uint32_t(3)); }); });
}
(void)({ const double t13981 = 0.0; set(h4_11751, NM(737), Value(t13981), SITE(8907)); t13981; });
if (truthy(({ const Value t13982 = S37_11749; ({ const Value t13983[] = {Value(0.5)}; invoke(t13982, NM(702), SITE(8908), t13983, uint32_t(1)); }); }))) {
{
Value p_11753 = ({ const Value t13984 = S37_11749; ({ const Value t13985[] = {TX(5), Value((num(get(h4_11751, NM(0), SITE(8909))) - 1.0)), get(S37_11749, NM(298), SITE(8910)), Value(160.0), made(SHAPE(186), {Value(2.2)})}; invoke(t13984, NM(910), SITE(8911), t13985, uint32_t(5)); }); });
(void)({ p_11753; undefined; });
(void)({ const Value t13986 = S37_11749; ({ const Value t13987[] = {TX(995), Value((-26.0)), h4_11751}; invoke(t13986, NM(879), SITE(8912), t13987, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13988 = o_11750; ({ const Value t13989[] = {TX(803), Value(2.0)}; invoke(t13988, NM(899), SITE(8913), t13989, uint32_t(2)); }); })});
}
}
(void)({ const bool t13990 = true; set(b_11752, NM(905), Value(t13990), SITE(8914)); t13990; });
(void)({ const bool t13991 = false; set(h4_11751, NM(900), Value(t13991), SITE(8915)); t13991; });
(void)(co_await Each{({ const Value t13992 = o_11750; ({ const Value t13993[] = {Value(1.0), made(SHAPE(171), {Value(1.0)})}; invoke(t13992, NM(901), SITE(8916), t13993, uint32_t(2)); }); })});
co_return undefined;
}
Value w892(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g892(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28982
Value w950(const Call& c) { (void)c;   const Value S37_11869 = c.fn->held_()[0];  Value a2_11871 = c[0]; Value i_11872 = c[1]; 
return ({ const Value t14781 = a2_11871; ({ const Value t14782[] = {add(Value((num(get(S37_11869, NM(0), SITE(9465))) - 1.0)), i_11872), get(S37_11869, NM(298), SITE(9466))}; invoke(t14781, NM(895), SITE(9467), t14782, uint32_t(2)); }); });
}
// function 29104
Value w974(const Call& c) { (void)c;   const Value S37_11913 = c.fn->held_()[0];  Value d_11920 = c[0]; 
return ({ const Value t15035 = Value(function(w975, "", 0, {d_11920, S37_11913}, 0)); call(t15035, undefined, nullptr, uint32_t(0)); });
}
// function 29320
static Sleeper g1007(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11990 = c[0]; 
bool cold3_11991 = less(get(get(S37_11990, NM(916), SITE(9975)), NM(294), SITE(9976)), Value(14.0), 0); Value a2_11992 = ({ const Value t15517 = S37_11990; ({ const Value t15518[] = {({ const Value t15519 = S37_11990; ({ const Value t15520[] = {TX(923), TX(690), TX(700), TX(729), TX(683)}; invoke(t15519, NM(896), SITE(9977), t15520, uint32_t(5)); }); })}; invoke(t15517, NM(897), SITE(9978), t15518, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15521 = a2_11992; ({ const Value t15522[] = {get(S37_11990, NM(0), SITE(9979)), get(S37_11990, NM(298), SITE(9980))}; invoke(t15521, NM(895), SITE(9981), t15522, uint32_t(2)); }); })});
(void)({ const Value t15523 = S37_11990; ({ const Value t15524[] = {TX(1066), Value((-19.0)), a2_11992, Value(0.9)}; invoke(t15523, NM(879), SITE(9982), t15524, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15525 = a2_11992; ({ const Value t15526[] = {TX(484), Value(1.8)}; invoke(t15525, NM(899), SITE(9983), t15526, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15527 = a2_11992; ({ const Value t15528[] = {TX(318), Value(1.4)}; invoke(t15527, NM(899), SITE(9984), t15528, uint32_t(2)); }); })});
if (cold3_11991) {
(void)(co_await Each{({ const Value t15529 = a2_11992; ({ const Value t15530[] = {TX(930), ({ const Value t15531 = S37_11990; ({ const Value t15532[] = {Value(3.0), Value(5.0)}; invoke(t15531, NM(304), SITE(9985), t15532, uint32_t(2)); }); }), made(SHAPE(94), {TX(705)})}; invoke(t15529, NM(899), SITE(9986), t15530, uint32_t(3)); }); })});
}
(void)({ const Value t15533 = S37_11990; ({ const Value t15534[] = {TX(795), Value((-21.0)), a2_11992}; invoke(t15533, NM(879), SITE(9987), t15534, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15535 = a2_11992; ({ const Value t15536[] = {TX(686), ({ const Value t15537 = S37_11990; ({ const Value t15538[] = {Value(8.0), Value(14.0)}; invoke(t15537, NM(304), SITE(9988), t15538, uint32_t(2)); }); }), made(SHAPE(94), {TX(705)})}; invoke(t15535, NM(899), SITE(9989), t15536, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15539 = a2_11992; ({ const Value t15540[] = {TX(217), Value(3.0), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t15539, NM(899), SITE(9990), t15540, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15541 = a2_11992; ({ const Value t15542[] = {Value(1.0)}; invoke(t15541, NM(901), SITE(9991), t15542, uint32_t(1)); }); })});
co_return undefined;
}
Value w1007(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1007(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29569
static Sleeper g1047(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12073 = c[0]; 
Value a2_12074 = ({ const Value t16105 = S37_12073; ({ const Value t16106[] = {({ Obj* t16107 = object(3); copyInto(t16107, ({ const Value t16108 = S37_12073; ({ const Value t16109[] = {TX(729)}; invoke(t16108, NM(886), SITE(10318), t16109, uint32_t(1)); }); })); t16107->put(NM(116), TX(848)); t16107->put(NM(115), TX(1129)); Value{t16107}; }), TX(35)}; invoke(t16105, NM(897), SITE(10319), t16106, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16110 = a2_12074; ({ const Value t16111[] = {get(S37_12073, NM(0), SITE(10320)), get(S37_12073, NM(298), SITE(10321))}; invoke(t16110, NM(895), SITE(10322), t16111, uint32_t(2)); }); })});
Value l_12075 = ({ const Value t16112[] = {S37_12073, listed({TX(955), TX(897), TX(732)}), Value(3.0), TX(32), Value(0.7)}; call(G.group2_946, undefined, t16112, uint32_t(5)); });
(void)({ const Value t16113 = S37_12073; ({ const Value t16114[] = {({ const Value t16115 = a2_12074; ({ const Value t16116[] = {TX(1130), Value(16.0), made(SHAPE(94), {TX(1131)})}; invoke(t16115, NM(899), SITE(10323), t16116, uint32_t(3)); }); })}; invoke(t16113, NM(86), SITE(10324), t16114, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16117 = S37_12073; ({ Arr* t16118 = array(1); spread(t16118, ({ const Value t16119 = l_12075; ({ const Value t16120[] = {Value(function(w1048, "", 2, {S37_12073}, 2))}; invoke(t16119, NM(41), SITE(10325), t16120, uint32_t(1)); }); })); const Value t16118r = invoke(t16117, NM(396), SITE(10326), t16118->a, uint32_t(t16118->n)); keep(t16118); t16118r; }); })});
(void)({ const Value t16121 = l_12075; ({ const Value t16122[] = {Value(function(w1049, "", 1, {}, 2))}; invoke(t16121, NM(12), SITE(10327), t16122, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16123 = S37_12073; ({ Arr* t16124 = array(1); spread(t16124, ({ const Value t16125 = l_12075; ({ const Value t16126[] = {Value(function(w1050, "", 1, {S37_12073}, 2))}; invoke(t16125, NM(41), SITE(10328), t16126, uint32_t(1)); }); })); const Value t16124r = invoke(t16123, NM(396), SITE(10329), t16124->a, uint32_t(t16124->n)); keep(t16124); t16124r; }); })});
(void)({ const Value t16127 = ({ 0.0; undefined; }); set(a2_12074, NM(10), t16127, SITE(10330)); t16127; });
(void)({ const Value t16128 = S37_12073; ({ const Value t16129[] = {TX(1131), get(S37_12073, NM(0), SITE(10331)), get(S37_12073, NM(298), SITE(10332))}; invoke(t16128, NM(904), SITE(10333), t16129, uint32_t(3)); }); });
(void)({ const Value t16130 = S37_12073; ({ const Value t16131[] = {TX(978), Value((-20.0)), a2_12074}; invoke(t16130, NM(879), SITE(10334), t16131, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16132 = S37_12073; ({ Arr* t16133 = array(2); t16133->push(({ const Value t16134 = a2_12074; ({ const Value t16135[] = {TX(937), Value(2.0)}; invoke(t16134, NM(899), SITE(10335), t16135, uint32_t(2)); }); })); spread(t16133, ({ const Value t16136 = l_12075; ({ const Value t16137[] = {Value(function(w1051, "", 1, {}, 2))}; invoke(t16136, NM(41), SITE(10336), t16137, uint32_t(1)); }); })); const Value t16133r = invoke(t16132, NM(396), SITE(10337), t16133->a, uint32_t(t16133->n)); keep(t16133); t16133r; }); })});
(void)({ const Value t16138 = S37_12073; ({ const Value t16139[] = {TX(969), Value((-16.0)), element(l_12075, 0.0)}; invoke(t16138, NM(879), SITE(10338), t16139, uint32_t(3)); }); });
(void)({ const Value t16142 = ({ const Value t16140 = get(S37_12073, NM(330), SITE(10339)); ({ const Value t16141[] = {Value(function(w1052, "", 1, {}, 2))}; invoke(t16140, NM(4), SITE(10340), t16141, uint32_t(1)); }); }); ({ const Value t16143[] = {Value(function(w1053, "", 1, {}, 2))}; invoke(t16142, NM(12), SITE(10341), t16143, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16144 = a2_12074; ({ const Value t16145[] = {TX(919), Value(2.4)}; invoke(t16144, NM(899), SITE(10342), t16145, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16146 = S37_12073; ({ Arr* t16147 = array(2); t16147->push(({ const Value t16148 = a2_12074; ({ const Value t16149[] = {Value((-1.0))}; invoke(t16148, NM(901), SITE(10343), t16149, uint32_t(1)); }); })); spread(t16147, ({ const Value t16150 = l_12075; ({ const Value t16151[] = {Value(function(w1054, "", 1, {}, 2))}; invoke(t16150, NM(41), SITE(10344), t16151, uint32_t(1)); }); })); const Value t16147r = invoke(t16146, NM(396), SITE(10345), t16147->a, uint32_t(t16147->n)); keep(t16147); t16147r; }); })});
co_return undefined;
}
Value w1047(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1047(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29582
Value w1052(const Call& c) { (void)c;     Value q2_12081 = c[0]; 
return Value(equal(get(q2_12081, NM(913), SITE(10353)), TX(1131)));
}
// function 29688
Value w1063(const Call& c) { (void)c;     Value b_12113 = c[0]; 
return ({ const Value t16405 = b_12113; ({ const Value t16406[] = {TX(742), Value(2.0)}; invoke(t16405, NM(899), SITE(10520), t16406, uint32_t(2)); }); });
}
// function 29819
Value w1073(const Call& c) { (void)c;     Value a2_12148 = c[0]; 
return Value(({ const double t16708 = 1.0; set(a2_12148, NM(121), Value(t16708), SITE(10731)); t16708; }));
}
// function 30498
Value w1148(const Call& c) { (void)c;   const Value S37_12297 = c.fn->held_()[0];   
return ({ const Value t18108 = get(get(S37_12297, NM(916), SITE(11737)), NM(763), SITE(11738)); truthy(t18108) ? t18108 : Value(less(get(get(S37_12297, NM(916), SITE(11739)), NM(924), SITE(11740)), Value(0.4), 1)); });
}
// function 30672
Value w1174(const Call& c) { (void)c;     Value a2_12357 = c[0]; 
return ({ const Value t18465 = a2_12357; ({ const Value t18466[] = {TX(318), Value(3.0)}; invoke(t18465, NM(899), SITE(11986), t18466, uint32_t(2)); }); });
}
// pose3 30710
Value f1179(Value p_12372, Value secs_12373, Value o_12374, Value S37_12360, Value a2_12365) { if (missing(o_12374)) o_12374 = Value(object()); 
Value t0_12375 = get(S37_12360, NM(89), SITE(12051));
return ({ const Value t18543 = a2_12365; ({ const Value t18544[] = {p_12372, Value(function(w1180, "", 0, {S37_12360, t0_12375, secs_12373}, 2)), ({ Obj* t18545 = object(2); t18545->put(NM(938), Value(60.0)); copyInto(t18545, o_12374); Value{t18545}; })}; invoke(t18543, NM(899), SITE(12052), t18544, uint32_t(3)); }); });
}
// function 31625
static Sleeper g1275(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12674 = c.fn->held_()[0]; const Value i_12675 = c.fn->held_()[1]; const Value l_12673 = c.fn->held_()[2]; const Value S37_12672 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20368 = a2_12674; ({ const Value t20369[] = {Value(({ double t20370 = (num(get(G.WC_921, NM(835), SITE(13190))) - 1.1); (t20370 - (num(i_12675) * 0.8)); })), Value(24.2), G.slow_955}; invoke(t20368, NM(895), SITE(13191), t20369, uint32_t(3)); }); })});
(void)({ const double t20371 = 1.0; set(a2_12674, NM(121), Value(t20371), SITE(13192)); t20371; });
while (truthy(({ const Value t20374 = ({ const Value t20372 = l_12673; ({ const Value t20373[] = {Value(0.0), i_12675}; invoke(t20372, NM(358), SITE(13193), t20373, uint32_t(2)); }); }); ({ const Value t20375[] = {Value(function(w1276, "", 1, {}, 2))}; invoke(t20374, NM(8), SITE(13194), t20375, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20376 = a2_12674; ({ const Value t20377[] = {({ const Value t20378 = S37_12672; ({ const Value t20379[] = {TX(217), TX(952), TX(216), TX(693)}; invoke(t20378, NM(896), SITE(13195), t20379, uint32_t(4)); }); }), ({ const Value t20380 = S37_12672; ({ const Value t20381[] = {Value(2.0), Value(4.0)}; invoke(t20380, NM(304), SITE(13196), t20381, uint32_t(2)); }); })}; invoke(t20376, NM(899), SITE(13197), t20377, uint32_t(2)); }); })});
}
if (truthy(i_12675)) {
(void)(co_await Each{({ const Value t20382 = a2_12674; ({ const Value t20383[] = {Value((num(get(G.WC_921, NM(835), SITE(13198))) - 1.1)), Value(24.2), G.slow_955}; invoke(t20382, NM(895), SITE(13199), t20383, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t20384[] = {S37_12672, a2_12674, ({ const Value t20385 = S37_12672; ({ const Value t20386[] = {Value(9.0), Value(16.0)}; invoke(t20385, NM(304), SITE(13200), t20386, uint32_t(2)); }); })}; call(G.toilet_5333, undefined, t20384, uint32_t(3)); })});
(void)({ const bool t20387 = true; set(a2_12674, NM(834), Value(t20387), SITE(13201)); t20387; });
(void)(co_await Each{({ const Value t20388 = a2_12674; ({ const Value t20389[] = {({ Value t20390 = add(get(G.WC_921, NM(835), SITE(13202)), Value(1.4)); add(t20390, Value((num(i_12675) * 0.2))); }), Value(23.7), G.slow_955}; invoke(t20388, NM(895), SITE(13203), t20389, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20391 = a2_12674; ({ const Value t20392[] = {Value(1.0), G.slow_955}; invoke(t20391, NM(901), SITE(13204), t20392, uint32_t(2)); }); })});
co_return undefined;
}
Value w1275(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1275(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31663
Value w1281(const Call& c) { (void)c;   const Value S37_12680 = c.fn->held_()[0];  Value a2_12687 = c[0]; Value k_12688 = c[1]; 
return ({ const Value t20463 = a2_12687; ({ const Value t20464[] = {({ const Value t20465 = S37_12680; ({ const Value t20466[] = {TX(693), TX(484), TX(773), TX(936)}; invoke(t20465, NM(896), SITE(13245), t20466, uint32_t(4)); }); }), ({ const Value t20467 = S37_12680; ({ const Value t20468[] = {Value(3.0), Value(6.0)}; invoke(t20467, NM(304), SITE(13246), t20468, uint32_t(2)); }); }), made(SHAPE(94), {(truthy(k_12688) ? ({ 0.0; undefined; }) : ({ const Value t20469 = S37_12680; ({ const Value t20470[] = {({ 0.0; undefined; }), TX(1224)}; invoke(t20469, NM(896), SITE(13247), t20470, uint32_t(2)); }); }))})}; invoke(t20463, NM(899), SITE(13248), t20464, uint32_t(3)); }); });
}
// pee 31873
static Sleeper g1308(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12755 = c[0]; Value d_12756 = c[1]; Value t20956 = c[2]; if (t20956.undef()) t20956 = ({ const Value t20957 = S37_12755; ({ const Value t20958[] = {Value(0.4)}; invoke(t20957, NM(702), SITE(13551), t20958, uint32_t(1)); }); }); Value girl_12757 = t20956; 
(void)({ const bool t20959 = true; set(d_12756, NM(900), Value(t20959), SITE(13552)); t20959; });
if (truthy(girl_12757)) {
(void)({ const double t20960 = 0.8; set(d_12756, NM(738), Value(t20960), SITE(13553)); t20960; });
} else {
(void)({ const bool t20961 = true; set(d_12756, NM(948), Value(t20961), SITE(13554)); t20961; });
}
(void)({ const Value t20962 = S37_12755; ({ const Value t20963[] = {TX(1217), Value((-30.0)), d_12756, Value(0.4)}; invoke(t20962, NM(879), SITE(13555), t20963, uint32_t(4)); }); });
Value secs_12758 = ({ const Value t20964 = S37_12755; ({ const Value t20965[] = {Value(2.2), Value(5.0)}; invoke(t20964, NM(304), SITE(13556), t20965, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20966 = S37_12755; ({ const Value t20967[] = {Value((num(secs_12758) * 0.4))}; invoke(t20966, NM(831), SITE(13557), t20967, uint32_t(1)); }); })});
(void)({ const Value t20968 = S37_12755; ({ const Value t20969[] = {TX(1006), Value(({ Value t20970 = get(d_12756, NM(0), SITE(13558)); (num(t20970) - (num(get(d_12756, NM(121), SITE(13559))) * 0.3)); })), add(get(d_12756, NM(298), SITE(13560)), Value(0.05)), Value(90.0), made(SHAPE(186), {({ const Value t20971 = S37_12755; ({ const Value t20972[] = {Value(0.18), Value(0.4)}; invoke(t20971, NM(304), SITE(13561), t20972, uint32_t(2)); }); })})}; invoke(t20968, NM(910), SITE(13562), t20969, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t20973 = S37_12755; ({ const Value t20974[] = {Value((num(secs_12758) * 0.6))}; invoke(t20973, NM(831), SITE(13563), t20974, uint32_t(1)); }); })});
(void)({ const double t20975 = 0.0; set(d_12756, NM(738), Value(t20975), SITE(13564)); t20975; });
(void)({ const bool t20976 = false; set(d_12756, NM(948), Value(t20976), SITE(13565)); t20976; });
(void)({ const bool t20977 = false; set(d_12756, NM(900), Value(t20977), SITE(13566)); t20977; });
co_return undefined;
}
Value w1308(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1308(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side7 33701
Value f1407(Value q2_13075) { Globals& G = *now_; 
return (less(q2_13075, Value((num(({ Value t22588 = get(G.H_988, NM(80), SITE(14624)); add(t22588, get(G.H_988, NM(343), SITE(14625))); })) / 2.0)), 0) ? get(G.H_988, NM(80), SITE(14622)) : get(G.H_988, NM(343), SITE(14623)));
}
// function 34885
Value w1421(const Call& c) { (void)c;   const Value K_13184 = c.fn->held_()[0];  Value a2_13188 = c[0]; 
return ({ const Value t22787 = K_13184; ({ const Value t22788[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_13188}; invoke(t22787, NM(359), SITE(14775), t22788, uint32_t(2)); }); });
}
// pipesOf 38510
Value f1490(Value i_13818, Value d_13819) { Globals& G = *now_; 
Value out7_13820 = Value(object()); Value tips_13821 = Value(array()); Value tubes2_13822 = Value(array()); Value P14_13823 = element(G.PIPES_1109, i_13818);
for (Walk t24276(({ const Value t24282 = ({ Value t24278; t24278 = ({ const Value t24280 = ({ const Value t24279 = P14_13823; if (t24279.none()) goto L24277; get(t24279, NM(1020), SITE(15932)); }); if (t24280.none()) goto L24277; ({ const Value t24281[] = {TX(335)}; invoke(t24280, NM(45), SITE(15933), t24281, uint32_t(1)); }); }); L24277: t24278; }); truthy(t24282) ? t24282 : Value(array()); })); t24276.next();) { Value ref_13824 = t24276.now();
{
const Value t24285 = listOf(({ const Value t24283 = ref_13824; ({ const Value t24284[] = {TX(255)}; invoke(t24283, NM(45), SITE(15934), t24284, uint32_t(1)); }); })); Value k_13825 = element(t24285, 0.0); Value r_13826 = element(t24285, 1.0); const Value t24290 = listOf(({ const Value t24288 = ({ const Value t24286 = r_13826; ({ const Value t24287[] = {TX(1384)}; invoke(t24286, NM(45), SITE(15935), t24287, uint32_t(1)); }); }); ({ const Value t24289[] = {global(NM(1021), SITE(15936))}; invoke(t24288, NM(41), SITE(15937), t24289, uint32_t(1)); }); })); Value a2_13827 = element(t24290, 0.0); Value t24291 = element(t24290, 1.0); if (t24291.undef()) t24291 = a2_13827; Value b_13828 = t24291;
(void)({ const Value t24292 = construct(global(NM(161), SITE(15938)), nullptr, uint32_t(0)); put(out7_13820, k_13825, t24292); t24292; });
{ Value n3_13829 = a2_13827;
for (; less(n3_13829, b_13828, 2); (n3_13829 = Value((num(n3_13829) + 1.0)))) {
(void)({ const Value t24294 = element(out7_13820, k_13825); ({ const Value t24295[] = {n3_13829}; invoke(t24294, NM(573), SITE(15939), t24295, uint32_t(1)); }); });
} }
}
}
for (Walk t24296(({ const Value t24300 = ({ Value t24298; t24298 = ({ const Value t24299 = P14_13823; if (t24299.none()) goto L24297; get(t24299, NM(1022), SITE(15940)); }); L24297: t24298; }); truthy(t24300) ? t24300 : Value(array()); })); t24296.next();) { Value t_13830 = t24296.now();
{
Value m3_13831 = ({ const Value t24301 = t_13830; ({ const Value t24302[] = {regex(TX(1385), "")}; invoke(t24301, NM(1023), SITE(15941), t24302, uint32_t(1)); }); });
(void)({ const Value t24303 = tubes2_13822; ({ const Value t24304[] = {made(SHAPE(283), {Value(num(element(m3_13831, 1.0))), element(m3_13831, 2.0), ({ const Value t24305[] = {element(m3_13831, 3.0)}; call(G.nums_1111, undefined, t24305, uint32_t(1)); })})}; invoke(t24303, NM(5), SITE(15942), t24304, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_13819, NM(77), SITE(15943))) && !truthy(get(d_13819, NM(1024), SITE(15944)))) && !truthy(get(d_13819, NM(672), SITE(15945))))) {
(void)({ const Value t24307 = ({ const Value t24306[] = {get(d_13819, NM(1025), SITE(15946))}; call(G.split2_1110, undefined, t24306, uint32_t(1)); }); ({ const Value t24308[] = {Value(function(w1491, "", 2, {out7_13820, d_13819, tubes2_13822, tips_13821}, 2))}; invoke(t24307, NM(12), SITE(15947), t24308, uint32_t(1)); }); });
}
return made(SHAPE(284), {out7_13820, tips_13821, tubes2_13822});
}
// at11 42974
Value f1648(Value X_14867, Value v_14868, Value PX_14742, Value z_14748, Value m3_14749, Value PY_14743, Value world_14744) { 
return listed({({ const Value t27130[] = {X_14867, z_14748}; call(PX_14742, undefined, t27130, uint32_t(2)); }), Value(({ Value t27131 = f1630(X_14867, PY_14743, world_14744, z_14748); (num(t27131) - (num(v_14868) * num(m3_14749))); }))});
}
// list4 42974
Value f1649(double gap3_14869, double k_14870, double share6_14871, Value fn_14872, Value a2_14750, Value b_14751, Value sd_14759, Value top2_14752, Value q2_14736) { Globals& G = *now_; 
{ double i_14873 = std::floor((num(a2_14750) / gap3_14869));
for (; ({ double t27133 = i_14873; (t27133 < (num(b_14751) / gap3_14869)); }); (i_14873 = (i_14873 + 1.0))) {
if (less(({ const Value t27134[] = {sd_14759, Value(k_14870), Value(i_14873)}; call(G.hash_28, undefined, t27134, uint32_t(3)); }), Value(share6_14871), 0)) {
{
double X_14874 = (num(({ double t27136 = i_14873; add(Value(t27136), ({ const Value t27135[] = {sd_14759, Value((k_14870 + 1.0)), Value(i_14873)}; call(G.hash_28, undefined, t27135, uint32_t(3)); })); })) * gap3_14869); Value t_14875 = ({ const Value t27137[] = {Value(X_14874)}; call(top2_14752, undefined, t27137, uint32_t(1)); });
if (((less(Value(X_14874), add(get(q2_14736, NM(80), SITE(17928)), Value(1.0)), 1) && (X_14874 < (num(get(q2_14736, NM(343), SITE(17929))) - 1.0))) && less(t_14875, Value(1.0), 1))) {
(void)({ const Value t27138[] = {Value(X_14874), t_14875, Value(i_14873)}; call(fn_14872, undefined, t27138, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// q3 49037
Value f1852(Value p_16866, Value u_16867, double b_16864) { Globals& G = *now_; 
return ({ const Value t30427[] = {({ const Value t30428[] = {element(p_16866, 0.0), Value((num(element(u_16867, 0.0)) * 0.86)), Value(b_16864)}; call(G.mix_25, undefined, t30428, uint32_t(3)); }), ({ const Value t30429[] = {element(p_16866, 1.0), Value(((num(element(u_16867, 1.0)) * 0.7) + 0.004)), Value(b_16864)}; call(G.mix_25, undefined, t30429, uint32_t(3)); }), ({ const Value t30430[] = {element(p_16866, 2.0), Value(Jmin(num(element(u_16867, 2.0)), (-0.034))), Value(b_16864)}; call(G.mix_25, undefined, t30430, uint32_t(3)); })}; call(G.rgb2_1347, undefined, t30427, uint32_t(3)); });
}
// clouds2 50420
Value f1883(Value world_17169, Box* view10_17201, Box* c2_17167, Box* L2_17220, Value box10_17168, Box* right_17198, Box* w_17172, Box* yh_17196, Box* f3_17188, Box* dz_17180, Box* s2_17190, Value st4_17170, Box* time_17182, Value here__17218, Box* sky2_17202, Box* sunX_17205, Box* sunEl_17203, Box* carX_17194, Box* here3_17191, Box* k_17187, Box* PX_17199, Box* PY_17200, Box* H0_17193) { Globals& G = *now_; 
if (!truthy(get(get(world_17169, NM(287), SITE(20974)), NM(1316), SITE(20975)))) {
{
(void)f1800(made(SHAPE(366), {view10_17201->v, c2_17167->v, G.css_1335, G.mixc_1336, L2_17220->v, box10_17168, right_17198->v, w_17172->v, yh_17196->v, f3_17188->v, dz_17180->v, s2_17190->v, st4_17170, time_17182->v, here__17218, world_17169, sky2_17202->v, sunX_17205->v, sunEl_17203->v, carX_17194->v}));
return undefined;
}
}
Value deg_17418 = Value(function(w1884, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0)}, 2)); Value tan_17419 = Value(function(w1885, "tan", 1, {box10_17168, Value(reinterpret_cast<uint64_t>(w_17172), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0)}, 2));
if (less(get(L2_17220->v, NM(543), SITE(20976)), Value(0.02), 1)) {
(void)f1889(deg_17418, tan_17419, time_17182, st4_17170, k_17187, dz_17180, f3_17188, s2_17190, carX_17194, box10_17168, right_17198, world_17169, L2_17220, PX_17199, yh_17196, c2_17167, here3_17191);
}
if (less(get(here3_17191->v, NM(333), SITE(20977)), Value(0.004), 0)) {
return undefined;
}
double below2_17420 = (1.0 - num(({ const Value t32196[] = {sunEl_17203->v, Value(1.0), Value(7.0)}; call(G.ease_27, undefined, t32196, uint32_t(3)); })));
for (Walk t32197(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t32197.next();) { const Value t32198 = listOf(t32197.now()); Value z_17423 = element(t32198, 0.0); Value alt_17424 = element(t32198, 1.0); Value lay3_17425 = element(t32198, 2.0);
{
double gap3_17426 = (truthy(lay3_17425) ? 5200.0 : 3100.0); double drift_17427 = ({ double t32199 = (num(time_17182->v) * 6.0); (t32199 + (num(get(st4_17170, NM(89), SITE(20978))) * 9000.0)); }); double more7_17428 = (2.0 + std::ceil(((({ double t32200 = (((truthy(lay3_17425) ? 105.0 : 180.0) * num(k_17187->v)) / 6.0); (t32200 * num(add(z_17423, dz_17180->v))); }) / num(f3_17188->v)) / gap3_17426))); double a2_17429 = (std::floor((({ Value t32202 = add(s2_17190->v, Value(drift_17427)); (num(t32202) - (({ double t32201 = (num(carX_17194->v) - num(get(box10_17168, NM(0), SITE(20979)))); (t32201 * num(add(z_17423, dz_17180->v))); }) / num(f3_17188->v))); }) / gap3_17426)) - more7_17428); double b_17430 = (std::ceil((num(({ Value t32204 = add(s2_17190->v, Value(drift_17427)); add(t32204, Value((({ double t32203 = (num(right_17198->v) - num(carX_17194->v)); (t32203 * num(add(z_17423, dz_17180->v))); }) / num(f3_17188->v)))); })) / gap3_17426)) + more7_17428);
{ Box* i_17431 = box(Value(a2_17429));
for (bool t32205 = false;; t32205 = true) { if (t32205) { i_17431 = box(i_17431->v); (i_17431->v = Value((num(i_17431->v) + 1.0)));
 } if (!less(i_17431->v, Value(b_17430), 2)) break;
{
Value r_17432 = ({ const Value t32206[] = {get(world_17169, NM(296), SITE(20980)), add(Value(900.0), lay3_17425), i_17431->v}; call(G.hash_28, undefined, t32206, uint32_t(3)); }); Value come_17433 = ({ const Value t32207[] = {Value(((((num(get(here3_17191->v, NM(333), SITE(20981))) * 1.05) + 0.045) - num(r_17432)) / 0.09))}; call(G.clamp_24, undefined, t32207, uint32_t(1)); });
if (less(come_17433, Value(0.0), 2)) {
continue;
}
Value X_17434 = f2104(Value((({ double t32209 = (num(i_17431->v) * gap3_17426); (t32209 + ((num(({ const Value t32208[] = {get(world_17169, NM(296), SITE(20982)), add(Value(902.0), lay3_17425), i_17431->v}; call(G.hash_28, undefined, t32208, uint32_t(3)); })) * gap3_17426) * 0.8)); }) - drift_17427)), z_17423, carX_17194, s2_17190, f3_17188, dz_17180); double Y2_17435 = f2105(add(H0_17193->v, Value((num(alt_17424) * (0.75 + (0.8 * num(({ const Value t32210[] = {get(world_17169, NM(296), SITE(20983)), add(Value(904.0), lay3_17425), i_17431->v}; call(G.hash_28, undefined, t32210, uint32_t(3)); }))))))), z_17423, yh_17196, H0_17193, f3_17188, dz_17180); double W6_17436 = ((({ double t32212 = (truthy(lay3_17425) ? 70.0 : 120.0); (t32212 * num(add(Value(0.5), ({ const Value t32211[] = {get(world_17169, NM(296), SITE(20984)), Value(906.0), i_17431->v}; call(G.hash_28, undefined, t32211, uint32_t(3)); })))); }) * num(k_17187->v)) / 6.0); double q2_17437 = ({ double t32215 = ((({ double t32214 = (truthy(lay3_17425) ? 2.2 : 6.0); (t32214 * num(add(Value(0.5), ({ const Value t32213[] = {get(world_17169, NM(296), SITE(20985)), Value(908.0), i_17431->v}; call(G.hash_28, undefined, t32213, uint32_t(3)); })))); }) * num(k_17187->v)) / 6.0); Jmax(t32215, (truthy(lay3_17425) ? (0.036 * W6_17436) : 0.0)); });
if ((({ Value t32216 = add(X_17434, Value(W6_17436)); less(t32216, Value((num(get(box10_17168, NM(0), SITE(20986))) - 5.0)), 0); }) || ({ double t32217 = (num(X_17434) - W6_17436); less(Value(t32217), add(right_17198->v, Value(5.0)), 1); }))) {
continue;
}
double nn_17439 = ({ double t32220 = (truthy(lay3_17425) ? 4.0 : (6.0 + double(i32((num(f1886(1.0, world_17169, i_17431)) * 4.0)) | i32(0.0)))); (t32220 + Jround(({ double t32219 = (truthy(lay3_17425) ? 6.0 : 4.0); (t32219 * num(({ const Value t32218[] = {Value(((2.0 * W6_17436) / num(w_17172->v))), Value(0.5), Value(2.0)}; call(G.ease_27, undefined, t32218, uint32_t(3)); }))); }))); }); Value P15_17440 = Value(array()); Value edge__17441 = listed({Value(0.0)});
Value sum5_17442 = Value(0.0);
{ double j_17454 = 0.0;
for (; (j_17454 < nn_17439); (j_17454 = (j_17454 + 1.0))) {
{
(void)(sum5_17442 = ({ Value t32222 = sum5_17442; add(t32222, add(Value(0.35), f1886((10.0 + j_17454), world_17169, i_17431))); }));
(void)({ const Value t32223 = edge__17441; ({ const Value t32224[] = {sum5_17442}; invoke(t32223, NM(5), SITE(20987), t32224, uint32_t(1)); }); });
}
} }
{ double j_17455 = 0.0;
for (; (j_17455 <= nn_17439); (j_17455 = (j_17455 + 1.0))) {
(void)({ const Value t32226 = P15_17440; ({ const Value t32227[] = {Value(({ double t32229 = (num(X_17434) - W6_17436); (t32229 + ({ double t32228 = ((2.0 * W6_17436) * num(element(edge__17441, j_17455))); (t32228 / num(sum5_17442)); })); }))}; invoke(t32226, NM(5), SITE(20988), t32227, uint32_t(1)); }); });
} }

const Value t32233 = listOf(({ const Value t32230 = L2_17220->v; ({ const Value t32231[] = {Value(f1885(({ const Value t32232[] = {X_17434, get(box10_17168, NM(0), SITE(20989)), right_17198->v}; call(G.clamp_24, undefined, t32232, uint32_t(3)); }), box10_17168, w_17172, f3_17188)), Value(f1884(Value(Y2_17435), yh_17196, f3_17188)), lay3_17425}; invoke(t32230, NM(333), SITE(20990), t32231, uint32_t(3)); }); })); Value body3_17444 = element(t32233, 0.0); Value rim4_17445 = element(t32233, 1.0); Value sky3_17446 = ({ const Value t32234 = L2_17220->v; ({ const Value t32235[] = {Value(f1885(({ const Value t32236[] = {X_17434, get(box10_17168, NM(0), SITE(20991)), right_17198->v}; call(G.clamp_24, undefined, t32236, uint32_t(3)); }), box10_17168, w_17172, f3_17188)), Value(f1884(Value(Y2_17435), yh_17196, f3_17188))}; invoke(t32234, NM(432), SITE(20992), t32235, uint32_t(2)); }); }); double full_17447 = ({ double t32243 = ({ double t32241 = ({ double t32238 = (({ double t32237 = (truthy(lay3_17425) ? 0.34 : 0.62); (t32237 * (0.5 + (0.5 * num(get(here3_17191->v, NM(333), SITE(20993)))))); }) * num(come_17433)); (t32238 * (1.0 - num(get(L2_17220->v, NM(1162), SITE(20994))))); }); (t32241 * (1.0 - num(({ const Value t32239[] = {({ const Value t32240 = get(here3_17191->v, NM(337), SITE(20995)); truthy(t32240) ? t32240 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_27, undefined, t32239, uint32_t(3)); })))); }); (t32243 * num(({ const Value t32242[] = {get(here3_17191->v, NM(333), SITE(20996)), Value(0.0), Value(0.04)}; call(G.ease_27, undefined, t32242, uint32_t(3)); }))); });
(void)({ const Value t32244 = c2_17167->v; invoke(t32244, NM(148), SITE(20997), nullptr, uint32_t(0)); });
(void)f1887(1.0, 0.0, c2_17167, P15_17440, Y2_17435, nn_17439, q2_17437, world_17169, i_17431);
(void)({ const Value t32245 = c2_17167->v; ({ const Value t32246[] = {add(X_17434, Value((W6_17436 * 0.72))), Value((Y2_17435 + ((q2_17437 * 0.42) * num(f1886(5.0, world_17169, i_17431))))), add(X_17434, Value((W6_17436 * 0.3))), Value((Y2_17435 + (q2_17437 * ((0.62 * num(f1886(6.0, world_17169, i_17431))) - 0.12)))), add(X_17434, Value((W6_17436 * ((0.2 * num(f1886(7.0, world_17169, i_17431))) - 0.1)))), Value((Y2_17435 + ({ double t32247 = (q2_17437 * (truthy(lay3_17425) ? 0.9 : 0.34)); (t32247 * num(f1886(8.0, world_17169, i_17431))); })))}; invoke(t32245, NM(477), SITE(20998), t32246, uint32_t(6)); }); });
(void)({ const Value t32248 = c2_17167->v; ({ const Value t32249[] = {Value((num(X_17434) - (W6_17436 * 0.3))), Value((Y2_17435 + (q2_17437 * ((0.5 * num(f1886(9.0, world_17169, i_17431))) - 0.14)))), Value((num(X_17434) - (W6_17436 * 0.68))), Value((Y2_17435 + ((q2_17437 * 0.44) * num(f1886(70.0, world_17169, i_17431))))), element(P15_17440, 0.0), Value(Y2_17435)}; invoke(t32248, NM(477), SITE(20999), t32249, uint32_t(6)); }); });
double melt_17448 = ({ Value t32252 = ({ const Value t32250[] = {get(here3_17191->v, NM(333), SITE(21000)), Value(0.5), Value(0.85)}; call(G.ease_27, undefined, t32250, uint32_t(3)); }); Jmax(num(t32252), num(({ const Value t32251[] = {Value(((2.0 * W6_17436) / num(w_17172->v))), Value(0.22), Value(0.5)}; call(G.ease_27, undefined, t32251, uint32_t(3)); }))); });
if (truthy(lay3_17425)) {
{
Value col_17467 = ({ const Value t32253[] = {body3_17444, rim4_17445, ({ const Value t32254[] = {Value(0.5), Value(0.85), Value(below2_17420)}; call(G.mix_25, undefined, t32254, uint32_t(3)); })}; call(G.mixc_1336, undefined, t32253, uint32_t(3)); }); double A4_17468 = Jmin(0.9, (full_17447 * num(({ const Value t32255[] = {Value(1.0), Value(1.5), get(L2_17220->v, NM(712), SITE(21001))}; call(G.mix_25, undefined, t32255, uint32_t(3)); }))));
if ((melt_17448 > 0.02)) {
{
Value g2_17469 = ({ const Value t32256 = c2_17167->v; ({ const Value t32257[] = {Value(0.0), Value((Y2_17435 - (q2_17437 * 1.1))), Value(0.0), Value((Y2_17435 + (q2_17437 * 0.1)))}; invoke(t32256, NM(66), SITE(21002), t32257, uint32_t(4)); }); });
(void)({ const Value t32258 = g2_17469; ({ const Value t32259[] = {Value(0.0), ({ const Value t32260[] = {col_17467, Value(A4_17468)}; call(G.css_1335, undefined, t32260, uint32_t(2)); })}; invoke(t32258, NM(68), SITE(21003), t32259, uint32_t(2)); }); });
(void)({ const Value t32261 = g2_17469; ({ const Value t32262[] = {Value(0.35), ({ const Value t32263[] = {col_17467, Value(A4_17468)}; call(G.css_1335, undefined, t32263, uint32_t(2)); })}; invoke(t32261, NM(68), SITE(21004), t32262, uint32_t(2)); }); });
(void)({ const Value t32264 = g2_17469; ({ const Value t32265[] = {Value(1.0), ({ const Value t32266[] = {col_17467, Value((A4_17468 * (1.0 - melt_17448)))}; call(G.css_1335, undefined, t32266, uint32_t(2)); })}; invoke(t32264, NM(68), SITE(21005), t32265, uint32_t(2)); }); });
(void)({ const Value t32267 = g2_17469; set(c2_17167->v, NM(49), t32267, SITE(21006)); t32267; });
}
} else {
(void)({ Value t32270 = c2_17167->v; ({ const Value t32269 = ({ const Value t32268[] = {col_17467, Value(A4_17468)}; call(G.css_1335, undefined, t32268, uint32_t(2)); }); set(t32270, NM(49), t32269, SITE(21007)); t32269; }); });
}
(void)({ const Value t32271 = c2_17167->v; invoke(t32271, NM(74), SITE(21008), nullptr, uint32_t(0)); });
continue;
}
}
double hide_17449 = (num(come_17433) * num(({ const Value t32272[] = {get(here3_17191->v, NM(333), SITE(21009)), Value(0.0), Value(0.04)}; call(G.ease_27, undefined, t32272, uint32_t(3)); }))); Value g_17450 = ({ const Value t32273 = c2_17167->v; ({ const Value t32274[] = {Value(0.0), Value((Y2_17435 - (q2_17437 * 1.25))), Value(0.0), Value((Y2_17435 + (q2_17437 * 0.3)))}; invoke(t32273, NM(66), SITE(21010), t32274, uint32_t(4)); }); });
Value w1_17452 = ({ const Value t32275[] = {Value(1.0), Value(1.35), get(L2_17220->v, NM(712), SITE(21011))}; call(G.mix_25, undefined, t32275, uint32_t(3)); });
(void)f1888(0.0, ({ const Value t32276[] = {Value(0.9), Value(0.22), Value(below2_17420)}; call(G.mix_25, undefined, t32276, uint32_t(3)); }), w1_17452, 0.96, g_17450, sky3_17446, body3_17444, rim4_17445, full_17447, hide_17449);
(void)({ Value t32278 = ({ const Value t32277[] = {Value(0.5), Value(0.08), Value(below2_17420)}; call(G.mix_25, undefined, t32277, uint32_t(3)); }); f1888(0.5, t32278, Value((0.9 * num(w1_17452))), 0.95, g_17450, sky3_17446, body3_17444, rim4_17445, full_17447, hide_17449); });
(void)({ Value t32283 = ({ const Value t32279[] = {Value(0.3), Value(0.8), Value(below2_17420)}; call(G.mix_25, undefined, t32279, uint32_t(3)); }); double t32284 = (0.8 * num(w1_17452)); f1888(0.82, t32283, Value(t32284), ({ Value t32282 = ({ const Value t32280[] = {Value(0.8), Value(0.95), Value(below2_17420)}; call(G.mix_25, undefined, t32280, uint32_t(3)); }); (num(t32282) * num(({ const Value t32281[] = {Value(1.0), Value(0.45), Value(melt_17448)}; call(G.mix_25, undefined, t32281, uint32_t(3)); }))); }), g_17450, sky3_17446, body3_17444, rim4_17445, full_17447, hide_17449); });
(void)({ Value t32287 = ({ const Value t32285[] = {Value(0.05), Value(1.0), Value(below2_17420)}; call(G.mix_25, undefined, t32285, uint32_t(3)); }); double t32288 = (0.62 * num(w1_17452)); f1888(1.0, t32287, Value(t32288), (num(({ const Value t32286[] = {Value(0.6), Value(0.12), Value(below2_17420)}; call(G.mix_25, undefined, t32286, uint32_t(3)); })) * (1.0 - melt_17448)), g_17450, sky3_17446, body3_17444, rim4_17445, full_17447, hide_17449); });
(void)({ const Value t32289 = g_17450; set(c2_17167->v, NM(49), t32289, SITE(21012)); t32289; });
(void)({ const Value t32290 = c2_17167->v; invoke(t32290, NM(74), SITE(21013), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// see3 51608
Value f1955(Value T5_18018) { Globals& G = *now_; 
return ({ const Value t33751[] = {Value(((num(T5_18018) - 28.0) / 22.0))}; call(G.clamp_24, undefined, t33751, uint32_t(1)); });
}
// fits3 52236
bool f1987(double X_18288, Value z_18289, Value what_18290, bool far6_18291, Value RR_18292, Value world_17169, Box* land_17185, Value rill_17241, Box* seaNow_17285) { 
return (!truthy(({ const Value t34620 = ({ const bool t34612 = less(z_18289, Value(45.0), 1); !t34612 ? Value(t34612) : (truthy(({ Value t34609; t34609 = ({ const Value t34610 = get(get(world_17169, NM(287), SITE(22324)), NM(1409), SITE(22325)); if (t34610.none()) goto L34608; ({ const Value t34611[] = {what_18290}; invoke(t34610, NM(10), SITE(22326), t34611, uint32_t(1)); }); }); L34608: t34609; })) ? Value(({ Value t34585 = ({ const Value t34582 = land_17185->v; ({ const Value t34583[] = {Value(X_18288), z_18289}; invoke(t34582, NM(6), SITE(22314), t34583, uint32_t(2)); }); }); less(t34585, Value((num(({ const Value t34584 = rill_17241; truthy(t34584) ? t34584 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t34605; t34605 = ({ const Value t34606 = get(get(world_17169, NM(287), SITE(22321)), NM(1408), SITE(22322)); if (t34606.none()) goto L34604; ({ const Value t34607[] = {what_18290}; invoke(t34606, NM(10), SITE(22323), t34607, uint32_t(1)); }); }); L34604: t34605; })) ? Value(({ Value t34589 = ({ const Value t34586 = land_17185->v; ({ const Value t34587[] = {Value(X_18288), z_18289}; invoke(t34586, NM(6), SITE(22315), t34587, uint32_t(2)); }); }); less(t34589, add(({ const Value t34588 = rill_17241; truthy(t34588) ? t34588 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t34603 = ({ const Value t34600 = ({ const Value t34597 = ({ const Value t34592 = seaNow_17285->v; !truthy(t34592) ? t34592 : Value(less(({ const Value t34590 = land_17185->v; ({ const Value t34591[] = {Value(X_18288), z_18289}; invoke(t34590, NM(6), SITE(22316), t34591, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t34597) ? t34597 : ({ const Value t34596 = rill_17241; !truthy(t34596) ? t34596 : Value(({ Value t34595 = ({ const Value t34593 = land_17185->v; ({ const Value t34594[] = {Value(X_18288), z_18289}; invoke(t34593, NM(6), SITE(22317), t34594, uint32_t(2)); }); }); less(t34595, add(rill_17241, Value(1.0)), 0); })); }); }); truthy(t34600) ? t34600 : Value(less(({ const Value t34598 = land_17185->v; ({ const Value t34599[] = {Value(X_18288), z_18289}; invoke(t34598, NM(428), SITE(22318), t34599, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t34603) ? t34603 : ({ const Value t34601 = get(land_17185->v, NM(447), SITE(22319)); ({ const Value t34602[] = {Value(X_18288), z_18289}; invoke(t34601, NM(603), SITE(22320), t34602, uint32_t(2)); }); }); }))); }); truthy(t34620) ? t34620 : ({ const Value t34619 = get(RR_18292, NM(17), SITE(22327)); !truthy(t34619) ? t34619 : Value((truthy(({ const Value t34617 = what_18290; ({ const Value t34618[] = {TX(339)}; invoke(t34617, NM(468), SITE(22330), t34618, uint32_t(1)); }); })) ? less(({ const Value t34613 = land_17185->v; ({ const Value t34614[] = {Value(X_18288)}; invoke(t34613, NM(17), SITE(22328), t34614, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_18290, TX(1672)) && less(({ const Value t34615 = land_17185->v; ({ const Value t34616[] = {Value(X_18288)}; invoke(t34615, NM(17), SITE(22329), t34616, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_18289, Value(52.0), 1) && far6_18291) && !truthy(({ Value t34622; t34622 = ({ const Value t34623 = get(get(world_17169, NM(287), SITE(22331)), NM(1409), SITE(22332)); if (t34623.none()) goto L34621; ({ const Value t34624[] = {what_18290}; invoke(t34623, NM(10), SITE(22333), t34624, uint32_t(1)); }); }); L34621: t34622; }))) && f1986(X_18288, z_18289, world_17169, land_17185)));
}
// lives 52282
Value f1992(Value q2_18320, Box* note2_17265, Box* rests_17171, Box* f3_17188, Box* dz_17180, Box* PX_17199, Box* PY_17200, Value world_17169, Box* land_17185, Box* line8_17256, Box* airy2_17258, Box* tone3_17260, Box* L2_17220, Box* c2_17167, Box* SOFT7_17223, Box* herd_17365, Box* time_17182, Box* here3_17191, Box* dust2_17366, Box* veh_17405, Box* turn4_17184, Box* white2_17214, Box* blinkOn_17367, Box* folk3_17361, Box* looks_17360, Box* RG_17181, Box* v_17177, Box* s2_17190, Box* frost_17250, Box* LEAFS2_17245, Box* stroll2_17362, Value st4_17170, Box* keep4_17271, Box* big3_17264, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Value box10_17168, Box* right_17198, Box* vel_17176, Box* k_17187, Box* H0_17193, Box* yh_17196, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* pale2_17255, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* across2_17329, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* lives_17357, Box* animal_17363, Box* headlamp_17407, Box* near11_17303, Box* clearOf_17310, Box* kit__17267, Box* WX_17221, Box* gone__17183, Box* snowy7_17249, Box* carX_17194, Box* mo_17174, Box* need3_17228, Box* facing_17207, Box* w_17172) { 
Value l_18321 = (note2_17265->v = Value(array()));
{ Finally fin_34717([&] {
(void)(note2_17265->v = null);
});
{
(void)f1993(q2_18320, rests_17171, f3_17188, dz_17180, PX_17199, PY_17200, world_17169, land_17185, line8_17256, airy2_17258, tone3_17260, L2_17220, c2_17167, SOFT7_17223, herd_17365, time_17182, here3_17191, dust2_17366, veh_17405, turn4_17184, white2_17214, blinkOn_17367, folk3_17361, looks_17360, RG_17181, v_17177, s2_17190, frost_17250, LEAFS2_17245, stroll2_17362, st4_17170, keep4_17271, big3_17264, sunX_17205, view10_17201, along3_17368, inTunnel_17277, box10_17168, right_17198, vel_17176, k_17187, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, pale2_17255, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, lives_17357, animal_17363, headlamp_17407, near11_17303, clearOf_17310, kit__17267, WX_17221, note2_17265, gone__17183, snowy7_17249, carX_17194, mo_17174, need3_17228, facing_17207, w_17172);
}
}
return l_18321;
}
Value w1992(const Call& c) { (void)c; Box* note2_17265 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_17171 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_17169 = c.fn->held_()[6]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT7_17223 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_17245 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_17170 = c.fn->held_()[30]; Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[36].b); const Value box10_17168 = c.fn->held_()[37]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* WX_17221 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* gone__17183 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* snowy7_17249 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* mo_17174 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* need3_17228 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17207 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17172 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f1992(c[0], note2_17265, rests_17171, f3_17188, dz_17180, PX_17199, PY_17200, world_17169, land_17185, line8_17256, airy2_17258, tone3_17260, L2_17220, c2_17167, SOFT7_17223, herd_17365, time_17182, here3_17191, dust2_17366, veh_17405, turn4_17184, white2_17214, blinkOn_17367, folk3_17361, looks_17360, RG_17181, v_17177, s2_17190, frost_17250, LEAFS2_17245, stroll2_17362, st4_17170, keep4_17271, big3_17264, sunX_17205, view10_17201, along3_17368, inTunnel_17277, box10_17168, right_17198, vel_17176, k_17187, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, pale2_17255, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, lives_17357, animal_17363, headlamp_17407, near11_17303, clearOf_17310, kit__17267, WX_17221, gone__17183, snowy7_17249, carX_17194, mo_17174, need3_17228, facing_17207, w_17172)); }
// rail2 52960
Value f2044(Value a2_18648, Value b_18649, Value z__18650, Value up__18651, Value alpha_18652, Value tip2_18653, Box* X02_17295, Box* X12_17296, Box* f3_17188, Box* dz_17180, Box* c2_17167, Box* along3_17368, Box* PX_17199, Box* PY_17200, Value world_17169, Box* L2_17220, Box* pale2_17255, Box* smear_17261, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
(void)(a2_18648 = Value(Jmax(num(a2_18648), num(X02_17295->v))));
(void)(b_18649 = Value(Jmin(num(b_18649), num(X12_17296->v))));
if (({ Value t35571 = b_18649; less(t35571, a2_18648, 2); })) {
return undefined;
}
Value zf_18654 = (equal(Value(kindOf(z__18650)), TX(252)) ? z__18650 : Value(function(w2045, "", 0, {z__18650}, 2))); Value z_18655 = ({ const Value t35572[] = {Value((num(({ Value t35573 = a2_18648; add(t35573, b_18649); })) / 2.0))}; call(zf_18654, undefined, t35572, uint32_t(1)); }); Value up6_18656 = up__18651; double m3_18658 = (num(f3_17188->v) / num(add(z_18655, dz_17180->v)));
(void)({ const Value t35574 = c2_17167->v; invoke(t35574, NM(148), SITE(22892), nullptr, uint32_t(0)); });
Value XS_18659 = ({ Value t35575 = a2_18648; f2014(t35575, b_18649, Value(3.0)); }); double n3_18660 = (num(lengthOf(XS_18659, SITE(22893))) - 1.0);
{ double i_18664 = 0.0;
for (; (i_18664 <= n3_18660); (i_18664 = (i_18664 + 1.0))) {
{
Value X_18665 = element(XS_18659, i_18664);
(void)({ const Value t35577 = c2_17167->v; const Value t35578 = element(t35577, (truthy(i_18664) ? TX(56) : TX(57))); ({ const Value t35579[] = {f2104(X_18665, ({ const Value t35580[] = {X_18665}; call(zf_18654, undefined, t35580, uint32_t(1)); }), carX_17194, s2_17190, f3_17188, dz_17180), Value(({ double t35585 = (num(({ Value t35583 = ({ const Value t35581 = world_17169; ({ const Value t35582[] = {X_18665}; invoke(t35581, NM(481), SITE(22894), t35582, uint32_t(1)); }); }); add(t35583, Value(f2046(X_18665, up__18651, tip2_18653))); })) - 0.16); f2105(Value(t35585), ({ const Value t35584[] = {X_18665}; call(zf_18654, undefined, t35584, uint32_t(1)); }), yh_17196, H0_17193, f3_17188, dz_17180); }))}; call(t35578, t35577, t35579, uint32_t(2)); }); });
}
} }
Value steel_18661 = ({ const Value t35586[] = {({ const Value t35587 = L2_17220->v; ({ const Value t35588[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t35587, NM(393), SITE(22895), t35588, uint32_t(1)); }); }), pale2_17255->v, Value(0.3)}; call(G.mixc_1336, undefined, t35586, uint32_t(3)); });
(void)({ Value t35592 = c2_17167->v; ({ const Value t35591 = ({ const Value t35589[] = {({ const Value t35590[] = {steel_18661, G.BLACK6_1412, Value(0.22)}; call(G.mixc_1336, undefined, t35590, uint32_t(3)); }), alpha_18652}; call(G.css_1335, undefined, t35589, uint32_t(2)); }); set(t35592, NM(146), t35591, SITE(22896)); t35591; }); });
(void)({ const double t35593 = Jmax(1.2, (0.31 * m3_18658)); set(c2_17167->v, NM(147), Value(t35593), SITE(22897)); t35593; });
(void)({ const Value t35594 = c2_17167->v; invoke(t35594, NM(150), SITE(22898), nullptr, uint32_t(0)); });
if ((m3_18658 > 5.0)) {
{
(void)({ Value t35597 = c2_17167->v; ({ const Value t35596 = ({ const Value t35595[] = {steel_18661, alpha_18652}; call(G.css_1335, undefined, t35595, uint32_t(2)); }); set(t35597, NM(146), t35596, SITE(22899)); t35596; }); });
(void)({ const Value t35598 = c2_17167->v; invoke(t35598, NM(54), SITE(22900), nullptr, uint32_t(0)); });
for (Walk t35599(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t35599.next();) { const Value t35600 = listOf(t35599.now()); Value e_18666 = element(t35600, 0.0); Value w2_18667 = element(t35600, 1.0);
{
(void)({ const Value t35601 = c2_17167->v; ({ const Value t35602[] = {Value(0.0), Value((num(e_18666) * m3_18658))}; invoke(t35601, NM(120), SITE(22901), t35602, uint32_t(2)); }); });
(void)({ Value t35604 = c2_17167->v; ({ const double t35603 = (num(w2_18667) * m3_18658); set(t35604, NM(147), Value(t35603), SITE(22902)); t35603; }); });
(void)({ const Value t35605 = c2_17167->v; invoke(t35605, NM(150), SITE(22903), nullptr, uint32_t(0)); });
(void)({ const Value t35606 = c2_17167->v; ({ const Value t35607[] = {Value(0.0), Value(((-num(e_18666)) * m3_18658))}; invoke(t35606, NM(120), SITE(22904), t35607, uint32_t(2)); }); });
}
}
(void)({ const Value t35608 = c2_17167->v; invoke(t35608, NM(61), SITE(22905), nullptr, uint32_t(0)); });
}
}
double fade2_18662 = (1.0 - num(({ const Value t35609[] = {Value((num(smear_17261->v) / 2.2))}; call(G.clamp_24, undefined, t35609, uint32_t(1)); })));
if ((fade2_18662 > 0.03)) {
{
(void)({ const Value t35610 = c2_17167->v; invoke(t35610, NM(148), SITE(22906), nullptr, uint32_t(0)); });
{ double X_18668 = (std::ceil((num(a2_18648) / 4.0)) * 4.0);
for (; ({ double t35612 = X_18668; less(Value(t35612), b_18649, 0); }); (void)(X_18668 = (X_18668 + 4.0))) {
{
Value H5_18669 = ({ const Value t35613 = world_17169; ({ const Value t35614[] = {Value(X_18668)}; invoke(t35613, NM(481), SITE(22907), t35614, uint32_t(1)); }); }); Value x_18670 = ({ double t35616 = X_18668; f2104(Value(t35616), ({ const Value t35615[] = {Value(X_18668)}; call(zf_18654, undefined, t35615, uint32_t(1)); }), carX_17194, s2_17190, f3_17188, dz_17180); });
(void)({ const Value t35617 = c2_17167->v; ({ const Value t35618[] = {x_18670, Value(f2105(H5_18669, ({ const Value t35619[] = {Value(X_18668)}; call(zf_18654, undefined, t35619, uint32_t(1)); }), yh_17196, H0_17193, f3_17188, dz_17180))}; invoke(t35617, NM(149), SITE(22908), t35618, uint32_t(2)); }); });
(void)({ const Value t35620 = c2_17167->v; ({ const Value t35621[] = {x_18670, Value(({ Value t35623 = add(H5_18669, Value(Jmax(0.0, f2046(Value(X_18668), up__18651, tip2_18653)))); f2105(t35623, ({ const Value t35622[] = {Value(X_18668)}; call(zf_18654, undefined, t35622, uint32_t(1)); }), yh_17196, H0_17193, f3_17188, dz_17180); }))}; invoke(t35620, NM(62), SITE(22909), t35621, uint32_t(2)); }); });
}
} }
(void)({ Value t35629 = c2_17167->v; ({ const Value t35628 = ({ const Value t35624[] = {({ const Value t35625[] = {({ const Value t35626 = L2_17220->v; ({ const Value t35627[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t35626, NM(393), SITE(22910), t35627, uint32_t(1)); }); }), pale2_17255->v, Value(0.25)}; call(G.mixc_1336, undefined, t35625, uint32_t(3)); }), Value((num(alpha_18652) * fade2_18662))}; call(G.css_1335, undefined, t35624, uint32_t(2)); }); set(t35629, NM(146), t35628, SITE(22911)); t35628; }); });
(void)({ const double t35630 = Jmax(0.8, (0.1 * m3_18658)); set(c2_17167->v, NM(147), Value(t35630), SITE(22912)); t35630; });
(void)({ const Value t35631 = c2_17167->v; invoke(t35631, NM(150), SITE(22913), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2044(const Call& c) { (void)c; Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_17169 = c.fn->held_()[8]; Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2044(c[0], c[1], c[2], c[3], c[4], c[5], X02_17295, X12_17296, f3_17188, dz_17180, c2_17167, along3_17368, PX_17199, PY_17200, world_17169, L2_17220, pale2_17255, smear_17261, carX_17194, s2_17190, yh_17196, H0_17193)); }
// function 54203
Value w2243(const Call& c) { (void)c; Value self = c.self;  Box* cur_19704 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_19703 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M6_19702 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_19793 = c[0]; Value y_19794 = c[1]; Value r_19795 = c[2]; Value s2_19796 = c[3]; Value t_19797 = c[4]; Value a2_19798 = c[5]; Value b_19799 = c[6]; Value q2_19800 = c[7]; 
double d_19801 = (num(b_19799) - num(a2_19798));
if (truthy(({ const Value t37768 = q2_19800; !truthy(t37768) ? t37768 : Value((d_19801 > 0.0)); }))) {
(void)(d_19801 = (d_19801 - (2.0 * M_PI)));
}
if ((!truthy(q2_19800) && (d_19801 < 0.0))) {
(void)(d_19801 = (d_19801 + (2.0 * M_PI)));
}
if ((std::fabs(d_19801) > (2.0 * M_PI))) {
(void)(d_19801 = (2.0 * M_PI));
}
double N8_19802 = Jmax(3.0, std::ceil((std::fabs(d_19801) / 0.5))); double ct_19803 = std::cos(num(t_19797)); double st4_19804 = std::sin(num(t_19797));
if (!truthy(cur_19704->v)) {
(void)({ const Value t37769 = subs_19703->v; ({ const Value t37770[] = {(cur_19704->v = Value(array()))}; invoke(t37769, NM(5), SITE(24288), t37770, uint32_t(1)); }); });
}
{ double i_19805 = 0.0;
for (; (i_19805 <= N8_19802); (i_19805 = (i_19805 + 1.0))) {
{
Value e_19806 = add(a2_19798, Value((({ double t37772 = d_19801; (t37772 * i_19805); }) / N8_19802))); double u_19807 = (num(r_19795) * std::cos(num(e_19806))); double v_19808 = (num(s2_19796) * std::sin(num(e_19806)));
(void)({ double t37773 = (num(add(x_19793, Value((u_19807 * ct_19803)))) - (v_19808 * st4_19804)); f2227(self, Value(t37773), add(add(y_19794, Value((u_19807 * st4_19804))), Value((v_19808 * ct_19803))), Value(1.0), cur_19704, subs_19703, M6_19702); });
}
} }
if ((less(r_19795, Value(0.0), 1) && (std::fabs(d_19801) > 6.2))) {
(void)({ const double t37774 = 1.0; set(cur_19704->v, NM(130), Value(t37774), SITE(24289)); t37774; });
}
return undefined;
}
// function 56294
Value w2319(const Call& c) { (void)c;     Value a2_20420 = c[0]; Value b_20421 = c[1]; 
return Value(({ Value t38814 = element(b_20421, 2.0); (num(t38814) - num(element(a2_20420, 2.0))); }));
}
// function 59473
Value w2436(const Call& c) { (void)c;   const Value css11_21424 = c.fn->held_()[0]; const Value mixc12_21425 = c.fn->held_()[1]; const Value tone3_21426 = c.fn->held_()[2]; const Value z_21414 = c.fn->held_()[3]; const Value L2_21423 = c.fn->held_()[4]; const double dim6_21432 = num(c.fn->held_()[5]);  Value q2_21445 = c[0]; 
return ({ const Value t41051[] = {({ const Value t41052[] = {({ const Value t41053[] = {({ const Value t41054[] = {z_21414, ({ const Value t41055 = L2_21423; ({ const Value t41056[] = {q2_21445}; invoke(t41055, NM(393), SITE(26159), t41056, uint32_t(1)); }); })}; call(tone3_21426, undefined, t41054, uint32_t(2)); }), get(L2_21423, NM(287), SITE(26160)), Value(dim6_21432)}; call(mixc12_21425, undefined, t41053, uint32_t(3)); }), get(L2_21423, NM(287), SITE(26161)), Value(0.32)}; call(mixc12_21425, undefined, t41052, uint32_t(3)); })}; call(css11_21424, undefined, t41051, uint32_t(1)); });
}
// function 59836
Value w2466(const Call& c) { (void)c;   const Value a2_21694 = c.fn->held_()[0]; const Value w_21695 = c.fn->held_()[1]; const double n3_21707 = num(c.fn->held_()[2]); const double g_21704 = num(c.fn->held_()[3]); const double top2_21705 = num(c.fn->held_()[4]);  Value __21716 = c[0]; Value k_21717 = c[1]; 
return listed({listed({({ Value t41724 = add(a2_21694, Value(0.1)); add(t41724, Value(((num(k_21717) * (num(w_21695) - 0.2)) / n3_21707))); }), Value(g_21704)}), listed({({ Value t41725 = add(a2_21694, Value(0.1)); add(t41725, Value(((num(k_21717) * (num(w_21695) - 0.2)) / n3_21707))); }), Value(top2_21705)})});
}
// flyers 62470
Value f2582(Value K_22496, Value Q_22497, double z_22498) { Globals& G = *now_; 
const Value t43632 = K_22496; needObject(t43632); Value c2_22499 = get(t43632, NM(127), SITE(27574)); Value time_22500 = get(t43632, NM(90), SITE(27575)); double m3_22501 = ({ Value t43633 = get(K_22496, NM(101), SITE(27576)); (num(t43633) / num(add(Value(z_22498), get(K_22496, NM(409), SITE(27577))))); });
{ double k_22502 = 0.0;
for (; (k_22502 < 2.0); (k_22502 = (k_22502 + 1.0))) {
{
double v_22503 = ((truthy(k_22502) ? (-1.0) : 1.0) * 6.5); double G__22504 = 240.0; double x02_22505 = ({ Value t43638 = get(K_22496, NM(283), SITE(27578)); (num(t43638) - (({ Value t43637 = ({ const Value t43635 = K_22496; ({ const Value t43636[] = {get(K_22496, NM(283), SITE(27579)), Value(z_22498)}; invoke(t43635, NM(419), SITE(27580), t43636, uint32_t(2)); }); }); (num(t43637) - num(get(get(K_22496, NM(259), SITE(27581)), NM(0), SITE(27582)))); }) / m3_22501)); }); double off3_22506 = ({ double t43639 = (v_22503 * num(time_22500)); (t43639 + (140.0 * k_22502)); }); double i_22507 = std::floor(((x02_22505 - off3_22506) / G__22504)); double X_22508 = (((i_22507 + 1.0) * G__22504) + off3_22506);
if (((less(Value(X_22508), add(({ const Value t43640 = Q_22497; ({ const Value t43641[] = {Value(z_22498)}; invoke(t43640, NM(80), SITE(27583), t43641, uint32_t(1)); }); }), Value(40.0)), 0) || (X_22508 > (num(({ const Value t43642 = Q_22497; ({ const Value t43643[] = {Value(z_22498)}; invoke(t43642, NM(343), SITE(27584), t43643, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t43644[] = {get(Q_22497, NM(296), SITE(27585)), Value(7970.0), Value(i_22507), Value(k_22502)}; call(G.hash_28, undefined, t43644, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_22509 = ({ const Value t43645 = K_22496; ({ const Value t43646[] = {Value(X_22508), Value(z_22498)}; invoke(t43645, NM(419), SITE(27586), t43646, uint32_t(2)); }); }); double H5_22510 = ({ double t43649 = (21.0 + (9.0 * num(({ const Value t43647[] = {Value(i_22507), Value(k_22502)}; call(G.hash_28, undefined, t43647, uint32_t(2)); })))); (t43649 + (3.0 * std::sin(({ double t43648 = (num(time_22500) * 0.4); (t43648 + k_22502); })))); }); Value y_22511 = ({ const Value t43650 = K_22496; ({ const Value t43651[] = {add(({ const Value t43652 = Q_22497; ({ const Value t43653[] = {Value(X_22508)}; invoke(t43652, NM(479), SITE(27587), t43653, uint32_t(1)); }); }), Value(H5_22510)), Value(z_22498)}; invoke(t43650, NM(420), SITE(27588), t43651, uint32_t(2)); }); }); double d_22512 = Jsign(v_22503); double f3_22513 = std::sin(({ double t43654 = (num(time_22500) * 3.1); (t43654 + k_22502); })); double glide_22514 = ((std::sin(({ double t43655 = (num(time_22500) * 0.5); (t43655 + (k_22502 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_22515 = (3.1 * m3_22501); Value q2_22516 = ({ Value t43656 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t43656, k_22502); });
if (truthy(({ const Value t43659 = get(Q_22497, NM(1542), SITE(27589)); !truthy(t43659) ? t43659 : Value(less(({ const Value t43657 = Q_22497; ({ const Value t43658[] = {Value(X_22508), Value(z_22498)}; invoke(t43657, NM(1542), SITE(27590), t43658, uint32_t(2)); }); }), Value((H5_22510 + 8.0)), 0)); }))) {
continue;
}
Value day17_22517 = get(get(K_22496, NM(97), SITE(27591)), NM(79), SITE(27592));
for (Walk t43660(listed({Value((-1.0)), Value(1.0)})); t43660.next();) { Value s2_22518 = t43660.now();
{
double tip2_22519 = (((-(0.25 + ((0.8 * f3_22513) * glide_22514))) * w_22515) * 0.55);
(void)({ const Value t43661 = c2_22499; invoke(t43661, NM(148), SITE(27593), nullptr, uint32_t(0)); });
(void)({ const Value t43662 = c2_22499; ({ const Value t43663[] = {add(x_22509, Value(((0.5 * m3_22501) * d_22512))), y_22511}; invoke(t43662, NM(149), SITE(27594), t43663, uint32_t(2)); }); });
(void)({ const Value t43664 = c2_22499; ({ const Value t43665[] = {add(x_22509, Value(((0.2 * m3_22501) * d_22512))), Value((num(add(y_22511, Value((tip2_22519 * 0.6)))) - (0.3 * m3_22501))), Value((num(x_22509) - (((0.4 + (less(s2_22518, Value(0.0), 0) ? 0.5 : 0.0)) * m3_22501) * d_22512))), add(y_22511, Value((tip2_22519 * (less(s2_22518, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t43664, NM(157), SITE(27595), t43665, uint32_t(4)); }); });
(void)({ const Value t43666 = c2_22499; ({ const Value t43667[] = {Value((num(x_22509) - ((1.0 * m3_22501) * d_22512))), add(y_22511, Value((tip2_22519 * 0.35))), Value((num(x_22509) - ((0.9 * m3_22501) * d_22512))), add(y_22511, Value((0.1 * m3_22501)))}; invoke(t43666, NM(157), SITE(27596), t43667, uint32_t(4)); }); });
(void)({ const Value t43668 = c2_22499; invoke(t43668, NM(158), SITE(27597), nullptr, uint32_t(0)); });
(void)({ const Value t43679 = ({ const Value t43669 = K_22496; ({ const Value t43670[] = {({ const Value t43671 = K_22496; ({ const Value t43672[] = {({ const Value t43673 = get(K_22496, NM(97), SITE(27598)); ({ const Value t43674[] = {(less(s2_22518, Value(0.0), 0) ? ({ const Value t43675 = q2_22516; ({ const Value t43676[] = {Value(function(w2583, "", 1, {}, 2))}; invoke(t43675, NM(41), SITE(27599), t43676, uint32_t(1)); }); }) : q2_22516)}; invoke(t43673, NM(393), SITE(27600), t43674, uint32_t(1)); }); }), ({ const Value t43677 = q2_22516; ({ const Value t43678[] = {Value(function(w2584, "", 1, {}, 2))}; invoke(t43677, NM(41), SITE(27601), t43678, uint32_t(1)); }); }), Value((0.5 * num(day17_22517)))}; invoke(t43671, NM(360), SITE(27602), t43672, uint32_t(3)); }); })}; invoke(t43669, NM(359), SITE(27603), t43670, uint32_t(1)); }); }); set(c2_22499, NM(49), t43679, SITE(27604)); t43679; });
(void)({ const Value t43680 = c2_22499; invoke(t43680, NM(74), SITE(27605), nullptr, uint32_t(0)); });
(void)({ const Value t43683 = ({ const Value t43681 = K_22496; ({ const Value t43682[] = {G.INK3_1823, Value(0.5)}; invoke(t43681, NM(359), SITE(27606), t43682, uint32_t(2)); }); }); set(c2_22499, NM(146), t43683, SITE(27607)); t43683; });
(void)({ const double t43684 = 0.8; set(c2_22499, NM(147), Value(t43684), SITE(27608)); t43684; });
(void)({ const Value t43685 = c2_22499; invoke(t43685, NM(150), SITE(27609), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43692 = ({ const Value t43686 = K_22496; ({ const Value t43687[] = {({ const Value t43688 = K_22496; ({ const Value t43689[] = {({ const Value t43690 = get(K_22496, NM(97), SITE(27610)); ({ const Value t43691[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t43690, NM(393), SITE(27611), t43691, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_22517)))}; invoke(t43688, NM(360), SITE(27612), t43689, uint32_t(3)); }); })}; invoke(t43686, NM(359), SITE(27613), t43687, uint32_t(1)); }); }); set(c2_22499, NM(146), t43692, SITE(27614)); t43692; });
(void)({ const double t43693 = Jmax(1.4, (0.3 * m3_22501)); set(c2_22499, NM(147), Value(t43693), SITE(27615)); t43693; });
(void)({ const Value t43694 = TX(51); set(c2_22499, NM(126), t43694, SITE(27616)); t43694; });
(void)({ const Value t43695 = c2_22499; invoke(t43695, NM(148), SITE(27617), nullptr, uint32_t(0)); });
(void)({ const Value t43696 = c2_22499; ({ const Value t43697[] = {add(x_22509, Value(((0.5 * m3_22501) * d_22512))), y_22511}; invoke(t43696, NM(149), SITE(27618), t43697, uint32_t(2)); }); });
(void)({ const Value t43698 = c2_22499; ({ const Value t43699[] = {Value((num(x_22509) - ((1.1 * m3_22501) * d_22512))), add(y_22511, Value((0.16 * m3_22501)))}; invoke(t43698, NM(62), SITE(27619), t43699, uint32_t(2)); }); });
(void)({ const Value t43700 = c2_22499; invoke(t43700, NM(150), SITE(27620), nullptr, uint32_t(0)); });
(void)({ const Value t43701 = TX(678); set(c2_22499, NM(126), t43701, SITE(27621)); t43701; });
(void)({ const Value t43706 = ({ const Value t43702 = K_22496; ({ const Value t43703[] = {({ const Value t43704 = get(K_22496, NM(97), SITE(27622)); ({ const Value t43705[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t43704, NM(393), SITE(27623), t43705, uint32_t(1)); }); })}; invoke(t43702, NM(359), SITE(27624), t43703, uint32_t(1)); }); }); set(c2_22499, NM(49), t43706, SITE(27625)); t43706; });
(void)({ const Value t43707 = c2_22499; invoke(t43707, NM(148), SITE(27626), nullptr, uint32_t(0)); });
(void)({ const Value t43708 = c2_22499; ({ const Value t43709[] = {add(x_22509, Value(((0.72 * m3_22501) * d_22512))), Value((num(y_22511) - (0.04 * m3_22501))), Value(Jmax(1.0, (0.15 * m3_22501))), Value(0.0), Value(G.TAU36_1820)}; invoke(t43708, NM(162), SITE(27627), t43709, uint32_t(5)); }); });
(void)({ const Value t43710 = c2_22499; invoke(t43710, NM(74), SITE(27628), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 63181
Value w2664(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22972 = c.fn->held_()[0]; const double n3_22986 = num(c.fn->held_()[1]);  Value q2_22989 = c[0]; 
Value h4_22990 = ({ const Value t44752[] = {q2_22989}; call(G.hx5_1858, undefined, t44752, uint32_t(1)); });
return ({ const Value t44753 = K_22972; ({ const Value t44754[] = {({ const Value t44755 = K_22972; ({ const Value t44756[] = {({ const Value t44757 = K_22972; ({ const Value t44758[] = {({ const Value t44759 = get(K_22972, NM(97), SITE(28299)); ({ const Value t44760[] = {h4_22990}; invoke(t44759, NM(393), SITE(28300), t44760, uint32_t(1)); }); }), listed({Value(((num(element(h4_22990, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_22990, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_22990, 2.0)) * 0.68) + 3.0))}), Value(n3_22986)}; invoke(t44757, NM(360), SITE(28301), t44758, uint32_t(3)); }); }), get(get(K_22972, NM(97), SITE(28302)), NM(287), SITE(28303)), Value(0.06)}; invoke(t44755, NM(360), SITE(28304), t44756, uint32_t(3)); }); })}; invoke(t44753, NM(359), SITE(28305), t44754, uint32_t(1)); }); });
}
// rockAt 63461
Value f2696(double u_23197, Value mixc12_23180, Value day17_23187) { 
return ({ const Value t45394[] = {({ const Value t45395[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_23197)}; call(mixc12_23180, undefined, t45395, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_23187))))}; call(mixc12_23180, undefined, t45394, uint32_t(3)); });
}
// tar3 65838
Value f2845(Value K_24297) { Globals& G = *now_; 
for (Walk t47738(({ const Value t47739[] = {get(K_24297, NM(308), SITE(30187)), Value((num(get(K_24297, NM(306), SITE(30188))) - 60.0)), add(get(K_24297, NM(307), SITE(30189)), Value(60.0))}; call(G.domesNear_1795, undefined, t47739, uint32_t(3)); })); t47738.next();) { Value d_24307 = t47738.now();
(void)f2741(K_24297, made(SHAPE(486), {add(get(d_24307, NM(283), SITE(30190)), Value(2.0)), Value((num(get(d_24307, NM(85), SITE(30191))) - 2.0)), TX(1421)}));
}
if (truthy(get(K_24297, NM(311), SITE(30192)))) {
return undefined;
}
const Value t47740 = K_24297; needObject(t47740); Value c2_24298 = get(t47740, NM(127), SITE(30193)); Value L2_24299 = get(t47740, NM(97), SITE(30194)); Value PX_24300 = get(t47740, NM(419), SITE(30195)); Value PY_24301 = get(t47740, NM(420), SITE(30196)); Value css11_24302 = get(t47740, NM(359), SITE(30197)); Value mixc12_24303 = get(t47740, NM(360), SITE(30198)); Value world_24304 = get(t47740, NM(308), SITE(30199)); Value f3_24305 = get(t47740, NM(101), SITE(30200)); Value dz_24306 = get(t47740, NM(409), SITE(30201));
if (less(get(K_24297, NM(486), SITE(30202)), Value(1.4), 0)) {
{
Value l_24308 = Value(array()); double q2_24309 = (1.0 - (num(get(K_24297, NM(486), SITE(30203))) / 1.4));
{ Box* e_24310 = box(Value(0.0));
for (bool t47741 = false;; t47741 = true) { if (t47741) { e_24310 = box(e_24310->v); (e_24310->v = Value((num(e_24310->v) + 1.0)));
 } if (!less(e_24310->v, Value(3.0), 0)) break;
{
double z_24311 = ({ Value t47743 = ({ Value t47742 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t47742, e_24310->v); }); (num(t47743) - num((less(get(K_24297, NM(409), SITE(30205)), Value(0.0), 1) ? get(K_24297, NM(409), SITE(30204)) : Value(0.0)))); }); double m3_24312 = (num(f3_24305) / num(add(Value(z_24311), dz_24306)));
if (less(add(Value(z_24311), dz_24306), Value(12.0), 0)) {
continue;
}
double G14_24313 = 5.2; double a2_24314 = (std::floor((({ Value t47746 = get(K_24297, NM(283), SITE(30206)); (num(t47746) - (({ Value t47745 = ({ const Value t47744[] = {get(K_24297, NM(283), SITE(30207)), Value(z_24311)}; call(PX_24300, undefined, t47744, uint32_t(2)); }); (num(t47745) - num(get(get(K_24297, NM(259), SITE(30208)), NM(0), SITE(30209)))); }) / m3_24312)); }) / G14_24313)) - 1.0); double b_24315 = (std::ceil((num(({ Value t47749 = get(K_24297, NM(283), SITE(30210)); add(t47749, Value((({ Value t47748 = get(K_24297, NM(422), SITE(30211)); (num(t47748) - num(({ const Value t47747[] = {get(K_24297, NM(283), SITE(30212)), Value(z_24311)}; call(PX_24300, undefined, t47747, uint32_t(2)); }))); }) / m3_24312))); })) / G14_24313)) + 1.0);
{ Box* i_24316 = box(Value(a2_24314));
for (bool t47750 = false;; t47750 = true) { if (t47750) { i_24316 = box(i_24316->v); (i_24316->v = Value((num(i_24316->v) + 1.0)));
 } if (!less(i_24316->v, Value(b_24315), 2)) break;
{
double X_24318 = (num(({ Value t47751 = i_24316->v; add(t47751, f2846(1.0, world_24304, e_24310, i_24316)); })) * G14_24313);
if (truthy(({ const Value t47762 = ({ const Value t47759 = ({ const bool t47756 = (less(f2846(0.0, world_24304, e_24310, i_24316), Value(0.5), 1) || !truthy(({ const Value t47752 = K_24297; ({ const Value t47753[] = {Value(X_24318), Value(26.0)}; invoke(t47752, NM(427), SITE(30213), t47753, uint32_t(2)); }); }))); t47756 ? Value(t47756) : ({ const Value t47754 = get(K_24297, NM(346), SITE(30214)); ({ const Value t47755[] = {Value(function(w2847, "", 1, {Value(X_24318)}, 2))}; invoke(t47754, NM(8), SITE(30215), t47755, uint32_t(1)); }); }); }); truthy(t47759) ? t47759 : Value(less(({ const Value t47757 = get(K_24297, NM(287), SITE(30216)); ({ const Value t47758[] = {Value(X_24318), Value(30.0)}; invoke(t47757, NM(428), SITE(30217), t47758, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t47762) ? t47762 : Value(less(({ const Value t47760 = world_24304; ({ const Value t47761[] = {Value(X_24318), Value(function(w2848, "", 1, {}, 2))}; invoke(t47760, NM(424), SITE(30218), t47761, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R3_24319 = (0.25 + (0.9 * Jpow(num(f2846(2.0, world_24304, e_24310, i_24316)), 2.0)));
(void)({ const Value t47763 = l_24308; ({ const Value t47764[] = {listed({({ const Value t47765[] = {Value(X_24318), Value(z_24311)}; call(PX_24300, undefined, t47765, uint32_t(2)); }), add(({ const Value t47766[] = {({ const Value t47767 = world_24304; ({ const Value t47768[] = {Value(X_24318)}; invoke(t47767, NM(481), SITE(30219), t47768, uint32_t(1)); }); }), Value(z_24311)}; call(PY_24301, undefined, t47766, uint32_t(2)); }), Value(2.0)), Value((R3_24319 * m3_24312)), Value(((R3_24319 * m3_24312) * 0.2))})}; invoke(t47763, NM(5), SITE(30220), t47764, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_24308, SITE(30221)))) {
{

(void)f2849(1.14, 0.0, 0.0, c2_24298, l_24308);
(void)({ const Value t47771 = ({ const Value t47769[] = {({ const Value t47770[] = {get(K_24297, NM(479), SITE(30222)), G.WHITE17_1982, Value(0.14)}; call(mixc12_24303, undefined, t47770, uint32_t(3)); }), Value(q2_24309)}; call(css11_24302, undefined, t47769, uint32_t(2)); }); set(c2_24298, NM(49), t47771, SITE(30223)); t47771; });
(void)({ const Value t47772 = c2_24298; invoke(t47772, NM(74), SITE(30224), nullptr, uint32_t(0)); });
(void)f2849(1.0, 0.0, 0.0, c2_24298, l_24308);
(void)({ const Value t47775 = ({ const Value t47773[] = {({ const Value t47774[] = {get(K_24297, NM(479), SITE(30225)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L2_24299, NM(389), SITE(30226))))))}; call(mixc12_24303, undefined, t47774, uint32_t(3)); }), Value(q2_24309)}; call(css11_24302, undefined, t47773, uint32_t(2)); }); set(c2_24298, NM(49), t47775, SITE(30227)); t47775; });
(void)({ const Value t47776 = c2_24298; invoke(t47776, NM(74), SITE(30228), nullptr, uint32_t(0)); });
(void)f2849(0.72, ((-num(get(L2_24299, NM(301), SITE(30229)))) * 0.2), 0.2, c2_24298, l_24308);
(void)({ const Value t47779 = ({ const Value t47777[] = {({ const Value t47778[] = {get(K_24297, NM(479), SITE(30230)), G.BLACK11_1983, Value(0.14)}; call(mixc12_24303, undefined, t47778, uint32_t(3)); }), Value(q2_24309)}; call(css11_24302, undefined, t47777, uint32_t(2)); }); set(c2_24298, NM(49), t47779, SITE(30231)); t47779; });
(void)({ const Value t47780 = c2_24298; invoke(t47780, NM(74), SITE(30232), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w2845(const Call& c) { (void)c;  return Value(f2845(c[0])); }
// door4 66558
Value f2881(double x_24522, double y_24523, Value P14_24498, Value dark4_24509, Value warm14_24511, Value L2_24504, Value K_24497) { Globals& G = *now_; if (missing(y_24523)) y_24523 = 0.0; 
(void)({ const Value t48216 = P14_24498; ({ const Value t48217[] = {Value((x_24522 - 1.2)), Value(y_24523), Value(2.4), Value(2.9), dark4_24509}; invoke(t48216, NM(259), SITE(30505), t48217, uint32_t(5)); }); });
(void)({ const Value t48218 = P14_24498; ({ const Value t48219[] = {Value((x_24522 - 0.8)), Value((y_24523 + 0.1)), Value(1.6), Value(2.4), warm14_24511}; invoke(t48218, NM(259), SITE(30506), t48219, uint32_t(5)); }); });
if (less(get(L2_24504, NM(79), SITE(30507)), Value(0.02), 1)) {
(void)({ const Value t48220[] = {K_24497, ({ const Value t48221 = P14_24498; ({ const Value t48222[] = {Value(x_24522)}; invoke(t48221, NM(300), SITE(30508), t48222, uint32_t(1)); }); }), ({ const Value t48223 = P14_24498; ({ const Value t48224[] = {Value((y_24523 + 1.6))}; invoke(t48223, NM(367), SITE(30509), t48224, uint32_t(1)); }); }), Value((3.4 * num(get(P14_24498, NM(361), SITE(30510))))), G.WARM12_1981, Value((0.5 * num(get(L2_24504, NM(79), SITE(30511)))))}; call(G.glow_1567, undefined, t48220, uint32_t(6)); });
}
return undefined;
}
// z 69152
Value f3002(Value q2_25261, Value b_25252) { 
return listed({element(q2_25261, 0.0), element(q2_25261, 1.0), ({ const Value t50014[] = {element(q2_25261, 1.0)}; call(b_25252, undefined, t50014, uint32_t(1)); })});
}
Value w3002(const Call& c) { (void)c; const Value b_25252 = c.fn->held_()[0]; return Value(f3002(c[0], b_25252)); }
// yy 69223
Value f3024(Value v_25361, Value xx_25351, Value t_25338, Value ax0_25345) { Globals& G = *now_; 
return ({ const Value t50044[] = {Value(f3023(xx_25351, true, t_25338)), get(t_25338, NM(729), SITE(31981)), Value(({ double t50046 = (num(v_25361) - num(xx_25351)); (t50046 / ({ const double t50045 = (num(ax0_25345) - num(xx_25351)); truthy(t50045) ? t50045 : 1.0; })); }))}; call(G.mix_25, undefined, t50044, uint32_t(3)); });
}
// one7 69677
Value f3095(Value a2_25777, Value d_25778, Value g_25774, Box* x02_25766, Value y02_25767, Box* x12_25768, Value y12_25769, Value L2_25762, Value c2_25757) { 
Value y_25779 = element(g_25774, 1.0);
for (Walk t50645(listed({listed({a2_25777, x02_25766->v, y02_25767}), listed({d_25778, x12_25768->v, y02_25767}), listed({d_25778, x12_25768->v, y12_25769}), listed({a2_25777, x02_25766->v, y02_25767}), listed({d_25778, x12_25768->v, y12_25769}), listed({a2_25777, x02_25766->v, y12_25769})})); t50645.next();) { const Value t50646 = listOf(t50645.now()); Value q2_25780 = element(t50646, 0.0); Value u_25781 = element(t50646, 1.0); Value v_25782 = element(t50646, 2.0);
(void)({ const Value t50647 = L2_25762; ({ const Value t50648[] = {element(q2_25780, 0.0), add(y_25779, v_25782), element(q2_25780, 1.0), Value(f3093(u_25781, c2_25757)), Value(f3094(v_25782, c2_25757))}; invoke(t50647, NM(5), SITE(32521), t50648, uint32_t(5)); }); });
}
return undefined;
}
// blind 70221
Value w3127(const Call& c) { (void)c;      
return Value(false);
}
// function 77533
Value w3296(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_27129 = c.fn->held_()[0]; const Value x02_27125 = c.fn->held_()[1]; const Value SP_27127 = c.fn->held_()[2]; const Value Y_27128 = c.fn->held_()[3]; const Value d_27135 = c.fn->held_()[4]; const Value sd_27132 = c.fn->held_()[5]; const Value i0_27123 = c.fn->held_()[6]; const double m3_27133 = num(c.fn->held_()[7]); const Value K_27120 = c.fn->held_()[8]; const Value z_27122 = c.fn->held_()[9];  Value a2_27139 = c[0]; Value b_27140 = c[1]; 
{ Value e_27141 = a2_27139;
for (; less(e_27141, b_27140, 2); (e_27141 = Value((num(e_27141) + 1.0)))) {
(void)({ const Value t53134 = c2_27129; const Value t53135 = element(t53134, (equal(e_27141, a2_27139) ? TX(57) : TX(56))); ({ const Value t53136[] = {add(x02_27125, Value((num(e_27141) * num(SP_27127)))), Value(({ Value t53139 = element(Y_27128, e_27141); (num(t53139) - (({ double t53138 = Jmin(1.0, (num(element(d_27135, e_27141)) * 5.0)); (t53138 * (9.0 + (17.0 * num(({ const Value t53137[] = {sd_27132, Value(1826.0), add(i0_27123, e_27141)}; call(G.hash_28, undefined, t53137, uint32_t(3)); }))))); }) * m3_27133)); }))}; call(t53135, t53134, t53136, uint32_t(2)); }); });
} }
{ Value e_27142 = b_27140;
for (; less(e_27142, a2_27139, 3); (e_27142 = Value((num(e_27142) - 1.0)))) {
(void)({ const Value t53141 = c2_27129; ({ const Value t53142[] = {add(x02_27125, Value((num(e_27142) * num(SP_27127)))), Value(({ Value t53146 = ({ const Value t53143 = K_27120; ({ const Value t53144[] = {add(get(G.LEVEL4_2421, NM(1646), SITE(33966)), Value(1.5)), z_27122}; invoke(t53143, NM(420), SITE(33967), t53144, uint32_t(2)); }); }); Jmin(num(t53146), num(({ Value t53145 = element(Y_27128, e_27142); add(t53145, Value((((Jmin(1.0, (num(element(d_27135, e_27142)) * 2.0)) * num(z_27122)) * 0.1) * m3_27133))); }))); }))}; invoke(t53141, NM(62), SITE(33968), t53142, uint32_t(2)); }); });
} }
(void)({ const Value t53147 = c2_27129; invoke(t53147, NM(158), SITE(33969), nullptr, uint32_t(0)); });
return undefined;
}
// hotel 77694
Value f3307(Value K_27211, Value P14_27212, Value W6_27213, Value H5_27214, Value k_27215, double s2_27216, Value name_27217) { Globals& G = *now_; if (missing(name_27217)) name_27217 = TX(26); 
Value q2_27219 = ({ Value t53269 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t53269, double(i32((num(f3308(1.0, s2_27216)) * 7.0)) | i32(0.0))); }); Value q22_27220 = ({ const Value t53270 = q2_27219; ({ const Value t53271[] = {Value(function(w3309, "", 1, {}, 2))}; invoke(t53270, NM(41), SITE(34048), t53271, uint32_t(1)); }); }); double C3_27221 = Jmod(s2_27216, 17.0); double low9_27222 = (-30.0);
if (equal(k_27215, Value(0.0))) {
{
(void)({ const Value t53272 = P14_27212; ({ const Value t53273[] = {listed({listed({Value(0.0), Value(low9_27222)}), listed({Value(0.0), Value((num(H5_27214) * 0.94))}), listed({Value((num(W6_27213) * 0.5)), H5_27214}), listed({W6_27213, Value((num(H5_27214) * 0.94))}), listed({W6_27213, Value(low9_27222)})}), q2_27219}; invoke(t53272, NM(129), SITE(34049), t53273, uint32_t(2)); }); });
(void)({ const Value t53274 = P14_27212; ({ const Value t53275[] = {listed({listed({Value((num(W6_27213) * 0.5)), H5_27214}), listed({W6_27213, Value((num(H5_27214) * 0.94))}), listed({W6_27213, Value(low9_27222)}), listed({Value((num(W6_27213) * 0.5)), Value(low9_27222)})}), Value(0.16)}; invoke(t53274, NM(376), SITE(34050), t53275, uint32_t(2)); }); });
(void)({ const Value t53276[] = {K_27211, P14_27212, Value(0.0), Value(0.0), W6_27213, Value((num(H5_27214) * 0.93))}; call(G.floors_2454, undefined, t53276, uint32_t(6)); });
(void)({ const Value t53277[] = {K_27211, P14_27212, Value(0.0), Value(0.0), W6_27213, Value((num(H5_27214) * 0.9)), Value(s2_27216)}; call(G.rooms_2455, undefined, t53277, uint32_t(7)); });
(void)({ const Value t53278[] = {K_27211, P14_27212, listed({listed({listed({Value(0.0), Value((num(H5_27214) * 0.94))}), listed({Value((num(W6_27213) * 0.5)), H5_27214}), listed({W6_27213, Value((num(H5_27214) * 0.94))})})}), Value(C3_27221)}; call(G.lightLine_2453, undefined, t53278, uint32_t(4)); });
if (truthy(name_27217)) {
(void)({ const Value t53279 = P14_27212; ({ const Value t53280[] = {name_27217, Value((num(W6_27213) * 0.5)), Value((num(H5_27214) * 0.86)), Value((num(W6_27213) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(34), Value((0.5 + (0.5 * num(get(get(K_27211, NM(97), SITE(34051)), NM(79), SITE(34052))))))}; invoke(t53279, NM(60), SITE(34053), t53280, uint32_t(7)); }); });
}
}
} else {
if (equal(k_27215, Value(1.0))) {
{
double n3_27228 = 3.0;
{ double e_27229 = 0.0;
for (; (e_27229 < n3_27228); (e_27229 = (e_27229 + 1.0))) {
{
double a2_27230 = ((num(W6_27213) * e_27229) / n3_27228); double h4_27231 = (num(H5_27214) * (0.8 + (0.1 * e_27229)));
(void)({ const Value t53282 = P14_27212; ({ const Value t53283[] = {Value(a2_27230), Value(low9_27222), Value(((num(W6_27213) / n3_27228) + 0.4)), Value((h4_27231 - low9_27222)), (truthy(double(i32(e_27229) & i32(1.0))) ? q22_27220 : q2_27219)}; invoke(t53282, NM(259), SITE(34054), t53283, uint32_t(5)); }); });
(void)({ const Value t53284[] = {K_27211, P14_27212, Value(a2_27230), Value(0.0), Value((num(W6_27213) / n3_27228)), Value(h4_27231)}; call(G.floors_2454, undefined, t53284, uint32_t(6)); });
(void)({ const Value t53285[] = {K_27211, P14_27212, Value(a2_27230), Value(0.0), Value((num(W6_27213) / n3_27228)), Value((h4_27231 - 4.0)), Value((s2_27216 + e_27229))}; call(G.rooms_2455, undefined, t53285, uint32_t(7)); });
(void)({ const Value t53286[] = {K_27211, P14_27212, listed({listed({listed({Value(a2_27230), Value(h4_27231)}), listed({Value((a2_27230 + (num(W6_27213) / n3_27228))), Value(h4_27231)})})}), Value(double(i32((s2_27216 + e_27229)) & i32(15.0)))}; call(G.lightLine_2453, undefined, t53286, uint32_t(4)); });
}
} }
(void)({ const Value t53287 = P14_27212; ({ const Value t53288[] = {Value((num(W6_27213) * 0.92)), Value(0.0), Value((num(W6_27213) * 0.08)), H5_27214, Value(0.2)}; invoke(t53287, NM(377), SITE(34055), t53288, uint32_t(5)); }); });
}
} else {
if (equal(k_27215, Value(2.0))) {
{
Value g_27232 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_27233 = listed({listed({Value(0.0), Value(low9_27222)}), listed({Value(0.0), Value((num(H5_27214) * 0.9))})});
{ double e_27234 = 0.0;
for (; (e_27234 <= 10.0); (e_27234 = (e_27234 + 1.0))) {
(void)({ const Value t53290 = l_27233; ({ const Value t53291[] = {listed({Value(((num(W6_27213) * e_27234) / 10.0)), Value((num(H5_27214) * (0.9 + (0.1 * std::sin(((M_PI * e_27234) / 10.0))))))})}; invoke(t53290, NM(5), SITE(34056), t53291, uint32_t(1)); }); });
} }
(void)({ const Value t53292 = l_27233; ({ const Value t53293[] = {listed({W6_27213, Value(low9_27222)})}; invoke(t53292, NM(5), SITE(34057), t53293, uint32_t(1)); }); });
(void)({ const Value t53294 = P14_27212; ({ const Value t53295[] = {l_27233, (less(f3308(2.0, s2_27216), Value(0.5), 0) ? g_27232 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t53294, NM(129), SITE(34058), t53295, uint32_t(2)); }); });
(void)({ const Value t53296 = P14_27212; ({ const Value t53297[] = {listed({listed({Value((num(W6_27213) * 0.7)), Value((num(H5_27214) * 0.98))}), listed({W6_27213, Value((num(H5_27214) * 0.9))}), listed({W6_27213, Value(low9_27222)}), listed({Value((num(W6_27213) * 0.7)), Value(low9_27222)})}), Value(0.2)}; invoke(t53296, NM(376), SITE(34059), t53297, uint32_t(2)); }); });
(void)({ const Value t53298[] = {K_27211, P14_27212, Value(0.0), Value(0.0), W6_27213, Value((num(H5_27214) * 0.9))}; call(G.floors_2454, undefined, t53298, uint32_t(6)); });
(void)({ const Value t53299 = P14_27212; ({ const Value t53300[] = {({ const Value t53301 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t53302[] = {Value(function(w3310, "", 1, {W6_27213, H5_27214}, 2))}; invoke(t53301, NM(41), SITE(34060), t53302, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t53299, NM(372), SITE(34061), t53300, uint32_t(3)); }); });
(void)({ const Value t53303[] = {K_27211, P14_27212, Value(0.0), Value(0.0), W6_27213, Value((num(H5_27214) * 0.88)), Value(s2_27216)}; call(G.rooms_2455, undefined, t53303, uint32_t(7)); });
(void)({ const Value t53304[] = {K_27211, P14_27212, listed({({ const Value t53305 = l_27233; ({ const Value t53306[] = {Value(1.0), Value((-1.0))}; invoke(t53305, NM(358), SITE(34062), t53306, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2453, undefined, t53304, uint32_t(4)); });
}
} else {
if (equal(k_27215, Value(3.0))) {
{
(void)({ const Value t53307 = P14_27212; ({ const Value t53308[] = {Value(0.0), Value(low9_27222), W6_27213, Value(((num(H5_27214) * 0.7) - low9_27222)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t53307, NM(259), SITE(34063), t53308, uint32_t(5)); }); });
(void)({ const Value t53309[] = {K_27211, P14_27212, Value(0.0), Value(0.0), W6_27213, Value((num(H5_27214) * 0.7))}; call(G.floors_2454, undefined, t53309, uint32_t(6)); });
(void)({ const Value t53310[] = {K_27211, P14_27212, Value(0.0), Value(0.0), W6_27213, Value((num(H5_27214) * 0.66)), Value(s2_27216)}; call(G.rooms_2455, undefined, t53310, uint32_t(7)); });
for (Walk t53311(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t53311.next();) { const Value t53312 = listOf(t53311.now()); Value u_27236 = element(t53312, 0.0); Value h4_27237 = element(t53312, 1.0); Value w_27238 = element(t53312, 2.0);
{
double a2_27239 = (num(W6_27213) * num(u_27236)); double w__27240 = (num(W6_27213) * num(w_27238)); Value t_27241 = ({ Value t53313 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t53313, Jmod(double(i32((s2_27216 + (num(u_27236) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t53314 = P14_27212; ({ const Value t53315[] = {Value(a2_27239), Value((num(H5_27214) * 0.6)), Value(w__27240), Value((num(H5_27214) * (num(h4_27237) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t53314, NM(259), SITE(34064), t53315, uint32_t(5)); }); });
(void)({ const Value t53316 = P14_27212; ({ const Value t53317[] = {Value((a2_27239 + (w__27240 * 0.3))), Value((num(H5_27214) * (num(h4_27237) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__27240 * 0.4)), Value((num(H5_27214) * 0.04)), Value((s2_27216 + (num(u_27236) * 30.0))), made(SHAPE(525), {Value(1.0), Value(0.8)})}; invoke(t53316, NM(380), SITE(34065), t53317, uint32_t(10)); }); });
(void)({ const Value t53318 = P14_27212; ({ const Value t53319[] = {listed({listed({Value((a2_27239 - (w__27240 * 0.1))), Value((num(H5_27214) * (num(h4_27237) - 0.14)))}), listed({Value((a2_27239 + (w__27240 / 2.0))), Value((num(H5_27214) * num(h4_27237)))}), listed({Value((a2_27239 + (w__27240 * 1.1))), Value((num(H5_27214) * (num(h4_27237) - 0.14)))})}), t_27241}; invoke(t53318, NM(129), SITE(34066), t53319, uint32_t(2)); }); });
}
}
(void)({ const Value t53320 = P14_27212; ({ const Value t53321[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H5_27214) * 0.7))}), listed({W6_27213, Value((num(H5_27214) * 0.7))}), listed({W6_27213, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t53320, NM(378), SITE(34067), t53321, uint32_t(3)); }); });
}
} else {
if (equal(k_27215, Value(4.0))) {
{
double n3_27242 = 6.0; double st4_27243 = (num(H5_27214) / n3_27242);
{ double e_27244 = 0.0;
for (; (e_27244 < n3_27242); (e_27244 = (e_27244 + 1.0))) {
{
double u_27245 = ((e_27244 / n3_27242) * 0.44);
(void)({ const Value t53323 = P14_27212; ({ const Value t53324[] = {Value((num(W6_27213) * u_27245)), Value(({ double t53325 = (e_27244 * st4_27243); (t53325 + (truthy(e_27244) ? 0.0 : low9_27222)); })), Value((num(W6_27213) * (1.0 - (2.0 * u_27245)))), Value(((st4_27243 + 1.0) - (truthy(e_27244) ? 0.0 : low9_27222))), listed({Value((74.0 - (e_27244 * 3.0))), Value((82.0 - (e_27244 * 3.0))), Value((92.0 - (e_27244 * 3.0)))})}; invoke(t53323, NM(259), SITE(34068), t53324, uint32_t(5)); }); });
(void)({ const Value t53326[] = {K_27211, P14_27212, listed({listed({listed({Value((num(W6_27213) * u_27245)), Value(((e_27244 + 1.0) * st4_27243))}), listed({Value((num(W6_27213) * (1.0 - u_27245))), Value(((e_27244 + 1.0) * st4_27243))})})}), Value(Jmod((s2_27216 + e_27244), 13.0))}; call(G.lightLine_2453, undefined, t53326, uint32_t(4)); });
(void)({ const Value t53327[] = {K_27211, P14_27212, Value((num(W6_27213) * u_27245)), Value((e_27244 * st4_27243)), Value((num(W6_27213) * (1.0 - (2.0 * u_27245)))), Value(st4_27243), Value((s2_27216 + e_27244))}; call(G.rooms_2455, undefined, t53327, uint32_t(7)); });
}
} }
(void)({ const Value t53328 = P14_27212; ({ const Value t53329[] = {listed({listed({Value((num(W6_27213) * 0.5)), H5_27214}), listed({W6_27213, Value(0.0)}), listed({Value((num(W6_27213) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t53328, NM(376), SITE(34069), t53329, uint32_t(2)); }); });
}
} else {
if (equal(k_27215, Value(5.0))) {
{
(void)({ const Value t53330 = P14_27212; ({ const Value t53331[] = {Value(0.0), Value(low9_27222), W6_27213, Value((num(H5_27214) - low9_27222)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t53330, NM(259), SITE(34070), t53331, uint32_t(5)); }); });
(void)({ const Value t53332[] = {K_27211, P14_27212, Value(0.0), Value(0.0), W6_27213, H5_27214}; call(G.floors_2454, undefined, t53332, uint32_t(6)); });
(void)({ const Value t53333[] = {K_27211, P14_27212, Value(0.0), Value(0.0), W6_27213, Value((num(H5_27214) - 6.0)), Value(s2_27216)}; call(G.rooms_2455, undefined, t53333, uint32_t(7)); });
(void)({ const Value t53334 = P14_27212; ({ const Value t53335[] = {Value((-1.0)), Value((num(H5_27214) - 5.0)), add(W6_27213, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t53334, NM(259), SITE(34071), t53335, uint32_t(5)); }); });
(void)({ const Value t53336 = P14_27212; ({ const Value t53337[] = {Value((num(W6_27213) * 0.82)), Value(0.0), Value((num(W6_27213) * 0.18)), H5_27214, Value(0.2)}; invoke(t53336, NM(377), SITE(34072), t53337, uint32_t(5)); }); });
Value c1_27246 = ({ Value t53338 = G.NEON3_2366; element(t53338, element(G.COLS4_2398, Jmod(s2_27216, 6.0))); });
{ double e_27247 = 0.0;
for (; (e_27247 < 5.0); (e_27247 = (e_27247 + 1.0))) {
(void)({ const Value t53340[] = {K_27211, P14_27212, listed({listed({listed({Value((num(W6_27213) * (0.14 + (0.18 * e_27247)))), Value(8.0)}), listed({Value((num(W6_27213) * (0.14 + (0.18 * e_27247)))), Value((num(H5_27214) - 8.0))})})}), c1_27246, Value(1.2)}; call(G.lightLine_2453, undefined, t53340, uint32_t(5)); });
} }
}
} else {
{
Value t_27248 = listed({listed({Value(0.0), Value((num(H5_27214) * 0.82))}), listed({Value((num(W6_27213) * 0.36)), H5_27214}), listed({Value((num(W6_27213) * 0.7)), Value((num(H5_27214) * 0.9))})});
for (Walk t53341(t_27248); t53341.next();) { const Value t53342 = listOf(t53341.now()); Value a2_27249 = element(t53342, 0.0); Value h4_27250 = element(t53342, 1.0);
{
double w_27251 = (num(W6_27213) * 0.32);
(void)({ const Value t53343 = P14_27212; ({ const Value t53344[] = {listed({listed({a2_27249, Value(low9_27222)}), listed({a2_27249, Value((num(h4_27250) - (w_27251 * 0.3)))}), listed({add(a2_27249, Value((w_27251 * 0.2))), h4_27250}), listed({add(a2_27249, Value((w_27251 * 0.8))), h4_27250}), listed({add(a2_27249, Value(w_27251)), Value((num(h4_27250) - (w_27251 * 0.3)))}), listed({add(a2_27249, Value(w_27251)), Value(low9_27222)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t53343, NM(129), SITE(34073), t53344, uint32_t(2)); }); });
(void)({ const Value t53345 = P14_27212; ({ const Value t53346[] = {listed({listed({add(a2_27249, Value((w_27251 * 0.6))), Value(0.0)}), listed({add(a2_27249, Value((w_27251 * 0.6))), h4_27250}), listed({add(a2_27249, Value((w_27251 * 0.8))), h4_27250}), listed({add(a2_27249, Value(w_27251)), Value((num(h4_27250) - (w_27251 * 0.3)))}), listed({add(a2_27249, Value(w_27251)), Value(0.0)})}), Value(0.18)}; invoke(t53345, NM(376), SITE(34074), t53346, uint32_t(2)); }); });
(void)({ const Value t53347[] = {K_27211, P14_27212, a2_27249, Value(0.0), Value(w_27251), Value((num(h4_27250) - (w_27251 * 0.3)))}; call(G.floors_2454, undefined, t53347, uint32_t(6)); });
(void)({ const Value t53348[] = {K_27211, P14_27212, a2_27249, Value(0.0), Value(w_27251), Value((num(h4_27250) - (w_27251 * 0.4))), add(Value(s2_27216), a2_27249)}; call(G.rooms_2455, undefined, t53348, uint32_t(7)); });
(void)({ const Value t53349[] = {K_27211, P14_27212, listed({listed({listed({add(a2_27249, Value((w_27251 * 0.2))), h4_27250}), listed({add(a2_27249, Value((w_27251 * 0.8))), h4_27250})})}), Value(Jmod(double(i32(num(add(Value(s2_27216), a2_27249))) | i32(0.0)), 11.0))}; call(G.lightLine_2453, undefined, t53349, uint32_t(4)); });
}
}
(void)({ const Value t53350 = P14_27212; ({ const Value t53351[] = {Value((num(W6_27213) * 0.3)), Value((num(H5_27214) * 0.5)), Value((num(W6_27213) * 0.44)), Value(6.0), listed({Value(198.0), Value(204.0), Value(206.0)})}; invoke(t53350, NM(259), SITE(34075), t53351, uint32_t(5)); }); });
}
}
}
}
}
}
}
Value tops2_27223 = ({ const Value t53352 = element(made(SHAPE(526), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_27215); truthy(t53352) ? t53352 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__27224 = (less(f3308(8.0, s2_27216), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__27224)) {
(void)f3311(K_27211, P14_27212, glow__27224, k_27215, W6_27213, H5_27214, tops2_27223);
} else {
(void)({ const Value t53353[] = {K_27211, P14_27212, Value(function(w3313, "", 2, {Value(C3_27221), k_27215, W6_27213, H5_27214, tops2_27223}, 2))}; call(G.alive_1389, undefined, t53353, uint32_t(3)); });
}
if (less(H5_27214, Value(60.0), 1)) {
{
(void)({ const Value t53354 = P14_27212; ({ const Value t53355[] = {Value((num(W6_27213) * 0.3)), add(H5_27214, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t53354, NM(383), SITE(34076), t53355, uint32_t(6)); }); });
(void)({ const Value t53356 = P14_27212; ({ const Value t53357[] = {Value((num(W6_27213) * 0.7)), add(H5_27214, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t53356, NM(383), SITE(34077), t53357, uint32_t(6)); }); });
}
}
return undefined;
}
// glitterFronts 82430
Value f3376(Value K_27653, Value cells3_27654) { 
Value L2_27655 = get(K_27653, NM(97), SITE(34624)); Value d_27656 = get(L2_27655, NM(79), SITE(34625));
(void)({ const Value t54257[] = {K_27653, TX(2030), Value(60.0), Value(26.0), Value(1910.0), Value(function(w3377, "", 7, {L2_27655, d_27656}, 2))}; call(cells3_27654, undefined, t54257, uint32_t(6)); });
return undefined;
}
Value w3376(const Call& c) { (void)c;  return Value(f3376(c[0], c[1])); }
// b 86181
Value f3514(double y02_28644, double y12_28645, double k_28646, Value P14_28625, double a2_28626, double w_28637, Value h4_28627, Value body3_28636, bool fine_28632) { 
return ({ const Value t56369 = P14_28625; ({ const Value t56370[] = {listed({listed({Value((a2_28626 - (w_28637 * k_28646))), Value((num(h4_28627) * y02_28644))}), listed({Value((a2_28626 - (w_28637 * k_28646))), Value((num(h4_28627) * y12_28645))}), listed({Value((a2_28626 + (w_28637 * k_28646))), Value((num(h4_28627) * y12_28645))}), listed({Value((a2_28626 + (w_28637 * k_28646))), Value((num(h4_28627) * y02_28644))})}), body3_28636, Value(fine_28632)}; invoke(t56369, NM(129), SITE(35985), t56370, uint32_t(3)); }); });
}
// function 86729
Value w3564(const Call& c) { (void)c;   const double X_29095 = num(c.fn->held_()[0]); const Value wide3_29092 = c.fn->held_()[1];  Value q2_29102 = c[0]; 
return Value(((equal(get(q2_29102, NM(9), SITE(36500)), TX(311)) && less(get(q2_29102, NM(298), SITE(36501)), Value(90.0), 0)) && ({ double t57346 = std::fabs(((X_29095 + 11.0) - num(get(q2_29102, NM(283), SITE(36502))))); less(Value(t57346), add(({ const Value t57345 = element(wide3_29092, get(q2_29102, NM(286), SITE(36503))); truthy(t57345) ? t57345 : Value(9.0); }), Value(11.0)), 0); })));
}
// tree3 93323
Value f3641(Value K_29871, Value P14_29872, Value a2_29873, Value h4_29874, Value s2_29875, Value col_29876, Value kind3_29877) { Globals& G = *now_; if (missing(kind3_29877)) kind3_29877 = TX(2137); 
Value g_29878 = element(({ const Value t58851 = G.TREES3_2906; const Value t58852 = kind3_29877; Value t58850 = element(t58851, t58852); if (!truthy(t58850)) { t58850 = ({ const Value t58853 = G.shapes8_2890; const Value t58854 = element(t58853, kind3_29877); call(t58854, t58853, nullptr, uint32_t(0)); }); put(t58851, t58852, t58850); } t58850; }), Jmod(std::fabs(num(s2_29875)), 4.0)); Value l_29879 = ({ const Value t58856 = ({ const bool t58855 = ((num(get(P14_29872, NM(361), SITE(37392))) * num(h4_29874)) < 62.0); !t58855 ? Value(t58855) : get(g_29878, NM(658), SITE(37393)); }); truthy(t58856) ? t58856 : g_29878; }); const Value t58857 = K_29871; needObject(t58857); Value c2_29880 = get(t58857, NM(127), SITE(37394));
(void)({ const Value t58858 = c2_29880; invoke(t58858, NM(148), SITE(37395), nullptr, uint32_t(0)); });
for (Walk t58859(get(l_29879, NM(355), SITE(37396))); t58859.next();) { Value q2_29881 = t58859.now();
(void)({ const Value t58860 = q2_29881; ({ const Value t58861[] = {Value(function(w3642, "", 2, {c2_29880, P14_29872, a2_29873, h4_29874}, 2))}; invoke(t58860, NM(12), SITE(37397), t58861, uint32_t(1)); }); });
}
(void)({ const Value t58862 = col_29876; set(c2_29880, NM(49), t58862, SITE(37398)); t58862; });
(void)({ const Value t58863 = c2_29880; invoke(t58863, NM(74), SITE(37399), nullptr, uint32_t(0)); });
if (truthy(get(g_29878, NM(356), SITE(37400)))) {
{
(void)({ const Value t58864 = c2_29880; invoke(t58864, NM(148), SITE(37401), nullptr, uint32_t(0)); });
(void)({ const Value t58865 = get(g_29878, NM(356), SITE(37402)); ({ const Value t58866[] = {Value(function(w3643, "", 2, {c2_29880, P14_29872, a2_29873, h4_29874}, 2))}; invoke(t58865, NM(12), SITE(37403), t58866, uint32_t(1)); }); });
(void)({ const Value t58873 = ({ const Value t58867 = K_29871; ({ const Value t58868[] = {({ const Value t58869 = K_29871; ({ const Value t58870[] = {({ const Value t58871 = get(K_29871, NM(97), SITE(37404)); ({ const Value t58872[] = {(equal(kind3_29877, TX(2138)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t58871, NM(393), SITE(37405), t58872, uint32_t(1)); }); }), get(get(K_29871, NM(97), SITE(37406)), NM(287), SITE(37407)), Value(0.14)}; invoke(t58869, NM(360), SITE(37408), t58870, uint32_t(3)); }); })}; invoke(t58867, NM(359), SITE(37409), t58868, uint32_t(1)); }); }); set(c2_29880, NM(49), t58873, SITE(37410)); t58873; });
(void)({ const Value t58874 = c2_29880; invoke(t58874, NM(74), SITE(37411), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P14_29872, NM(361), SITE(37412))) * num(h4_29874)) > 40.0) && !equal(kind3_29877, TX(2139)))) {
{
(void)({ const Value t58875 = c2_29880; invoke(t58875, NM(148), SITE(37413), nullptr, uint32_t(0)); });
for (Walk t58876(get(l_29879, NM(355), SITE(37414))); t58876.next();) { Value q2_29888 = t58876.now();
(void)({ const Value t58877 = q2_29888; ({ const Value t58878[] = {Value(function(w3644, "", 2, {c2_29880, P14_29872, a2_29873, h4_29874}, 2))}; invoke(t58877, NM(12), SITE(37415), t58878, uint32_t(1)); }); });
}
(void)({ const Value t58881 = ({ const Value t58879 = K_29871; ({ const Value t58880[] = {get(K_29871, NM(92), SITE(37416)), Value(0.28)}; invoke(t58879, NM(359), SITE(37417), t58880, uint32_t(2)); }); }); set(c2_29880, NM(146), t58881, SITE(37418)); t58881; });
(void)({ const double t58882 = 0.8; set(c2_29880, NM(147), Value(t58882), SITE(37419)); t58882; });
(void)({ const Value t58883 = c2_29880; invoke(t58883, NM(150), SITE(37420), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 98100
Value w3734(const Call& c) { (void)c;   const double x_30646 = num(c.fn->held_()[0]); const double w_30647 = num(c.fn->held_()[1]); const double y_30655 = num(c.fn->held_()[2]);  Value __30660 = c[0]; Value e_30661 = c[1]; 
return listed({listed({Value(((x_30646 - (w_30647 * 0.43)) + ((num(e_30661) * w_30647) * 0.172))), Value(y_30655)}), listed({Value(((x_30646 - (w_30647 * 0.43)) + ((num(e_30661) * w_30647) * 0.172))), Value((y_30655 + (w_30647 * 0.13)))})});
}
// ledwall 98905
Value f3788(Value K_31171, Value i_31172, Value T4_31173) { Globals& G = *now_; 
Value P14_31174 = ({ const Value t62394[] = {K_31171, T4_31173}; call(G.at6_3053, undefined, t62394, uint32_t(2)); }); Value f3_31175 = ({ const Value t62395[] = {K_31171}; call(G.near6_1563, undefined, t62395, uint32_t(1)); }); Value s2_31176 = get(i_31172, NM(296), SITE(39063));
(void)({ const Value t62396 = P14_31174; ({ const Value t62397[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t62398[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_31175, undefined, t62398, uint32_t(1)); })}; invoke(t62396, NM(259), SITE(39064), t62397, uint32_t(5)); }); });
(void)({ const Value t62399[] = {K_31171, P14_31174, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_31176, made(SHAPE(423), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes3_1659, undefined, t62399, uint32_t(10)); });
(void)({ const Value t62400[] = {K_31171, P14_31174, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_31176}; call(G.face2_3062, undefined, t62400, uint32_t(8)); });
(void)({ const Value t62401[] = {K_31171, P14_31174, Value((-12.0)), Value(40.6), Value(24.0), Value(4.6), ({ const Value t62402[] = {get(G.WORD_1649, NM(1518), SITE(39065)), ({ const Value t62403 = T4_31173; ({ const Value t62404[] = {Value(1.0)}; invoke(t62403, NM(313), SITE(39066), t62404, uint32_t(1)); }); })}; call(G.pickOf_1707, undefined, t62402, uint32_t(2)); }), ({ Value t62406 = G.BAND2_1639; element(t62406, ({ const Value t62405[] = {s2_31176, Value(8.0)}; call(G.mod2_1706, undefined, t62405, uint32_t(2)); })); }), Value(object())}; call(G.plate2_1658, undefined, t62401, uint32_t(9)); });
return undefined;
}
Value w3788(const Call& c) { (void)c;  return Value(f3788(c[0], c[1], c[2])); }
// r 98934
Value f3794(double n3_31203, double s2_31195) { Globals& G = *now_; 
return ({ const Value t62499[] = {Value(s2_31195), Value(n3_31203), Value(83.0)}; call(G.hash_28, undefined, t62499, uint32_t(3)); });
}
// function 103128
Value w3903(const Call& c) { (void)c;     Value p_31831 = c[0]; 
return ({ const Value t63582 = ({ const Value t63580 = p_31831; ({ const Value t63581[] = {Value(function(w3904, "", 1, {}, 2))}; invoke(t63580, NM(41), SITE(39725), t63581, uint32_t(1)); }); }); ({ const Value t63583[] = {TX(25)}; invoke(t63582, NM(42), SITE(39726), t63583, uint32_t(1)); }); });
}
// uS 103348
Value f3932(Value x_32025, Value y_32026, double kS_31850, double S37_31842, double sideY_31851, double TT_31844) { 
return listed({Value((((3.0 * kS_31850) + (num(x_32025) * kS_31850)) / S37_31842)), Value((((sideY_31851 - 3.0) - (num(y_32026) * kS_31850)) / TT_31844))});
}
// function 103586
Value w4001(const Call& c) { (void)c;   const double tw_31852 = num(c.fn->held_()[0]); const double kE_31854 = num(c.fn->held_()[1]); const double S37_31842 = num(c.fn->held_()[2]); const double sideY_31851 = num(c.fn->held_()[3]); const double th_31853 = num(c.fn->held_()[4]); const double TT_31844 = num(c.fn->held_()[5]);  Value v_32353 = c[0]; 
return ({ double t64628 = (-num(element(v_32353, 0.0))); f3933(Value(t64628), element(v_32353, 1.0), Value(1.0), tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844); });
}
// leaf4 103617
Value f4006(Value z_32408, double x02_32409, double x12_32410, double y02_32411, Value y12_32412, Value r_32413, double tw_31852, double kE_31854, double S37_31842, double sideY_31851, double th_31853, double TT_31844, Value V3_31884, Value len_31848) { 
Value q2_32414 = listed({listed({Value(x02_32409), Value(y02_32411), z_32408}), listed({Value(x12_32410), Value(y02_32411), z_32408}), listed({Value(x12_32410), y12_32412, z_32408}), listed({Value(x02_32409), y12_32412, z_32408})});
for (Walk t64637(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64637.next();) { Value i_32415 = t64637.now();
(void)({ Value t64639 = element(q2_32414, i_32415); Value t64640 = ({ Value t64638 = (truthy(r_32413) ? Value((-num(element(element(q2_32414, i_32415), 0.0)))) : element(element(q2_32414, i_32415), 0.0)); f3933(t64638, element(element(q2_32414, i_32415), 1.0), r_32413, tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844); }); double t64641 = (truthy(r_32413) ? 2.0 : 1.0); f3934(t64639, t64640, Value(0.25), t64641, listed({Value(0.0), Value(0.0), Value((truthy(r_32413) ? 1.0 : (-1.0)))}), V3_31884, len_31848); });
}
return undefined;
}
// e 103703
double f4021(double v_32519) { 
return (Jsign(v_32519) * Jpow(std::fabs(v_32519), 0.62));
}
// add9 120915
Value f4114(Value side7_32954, Value ends4_32955, Value body4_32956, Value trim_32957, Value o_32958, double mid6_32959, Value n3_32960, Value gl_32945, Value q2_32946, Value out7_32947) { Globals& G = *now_; 
Value sh2_32961 = ({ const Value t65907[] = {gl_32945, made(SHAPE(601), {side7_32954, ends4_32955, body4_32956, trim_32957, get(q2_32946, NM(492), SITE(40831)), o_32958})}; call(G.shape9_5869, undefined, t65907, uint32_t(2)); });
(void)eraseName(sh2_32961, NM(586));
(void)({ const Value t65909 = ({ const Value t65908 = get(get(sh2_32961, NM(1605), SITE(40832)), NM(1), SITE(40833)); !t65908.none() ? t65908 : get(sh2_32961, NM(1605), SITE(40834)); }); set(sh2_32961, NM(1605), t65909, SITE(40835)); t65909; });
(void)({ const Value t65911 = ({ const Value t65910 = get(get(sh2_32961, NM(1291), SITE(40836)), NM(1), SITE(40837)); !t65910.none() ? t65910 : get(sh2_32961, NM(1291), SITE(40838)); }); set(sh2_32961, NM(1291), t65911, SITE(40839)); t65911; });
(void)({ const double t65912 = mid6_32959; set(sh2_32961, NM(658), Value(t65912), SITE(40840)); t65912; });
(void)({ const Value t65913 = n3_32960; set(sh2_32961, NM(304), t65913, SITE(40841)); t65913; });
(void)({ const Value t65914 = get(ends4_32955, NM(251), SITE(40842)); set(sh2_32961, NM(251), t65914, SITE(40843)); t65914; });
(void)({ const Value t65915 = out7_32947; ({ const Value t65916[] = {sh2_32961}; invoke(t65915, NM(5), SITE(40844), t65916, uint32_t(1)); }); });
return undefined;
}
// function 125400
Value w4122(const Call& c) { (void)c;     const Value t66010 = listOf(c[0]); Value x_33019 = element(t66010, 0.0); Value y_33020 = element(t66010, 1.0); Value n3_33021 = c[1]; 
return ({ Value t66016 = add(({ Value t66013 = (truthy(n3_33021) ? TX(2004) : TX(2295)); add(t66013, ({ const Value t66011 = x_33019; ({ const Value t66012[] = {Value(2.0)}; invoke(t66011, NM(81), SITE(40911), t66012, uint32_t(1)); }); })); }), TX(25)); add(t66016, ({ const Value t66014 = y_33020; ({ const Value t66015[] = {Value(2.0)}; invoke(t66014, NM(81), SITE(40912), t66015, uint32_t(1)); }); })); });
}
// function 135453
Value w4225(const Call& c) { (void)c;   const Value n3_33725 = c.fn->held_()[0]; const Value left_33723 = c.fn->held_()[1];  Value q3_33731 = c[0]; 
return Value(({ double t67623 = (num(element(n3_33725, get(q3_33731, NM(46), SITE(41792)))) * 2.0); less(Value(t67623), lengthOf(left_33723, SITE(41793)), 1); }));
}
// function 139076
Value w4247(const Call& c) { (void)c;   Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33911 = c[0]; 
return Value(!equal(get(element(FAULTS2_33818->v, get(x_33911, NM(101), SITE(41990))), NM(1694), SITE(41991)), TX(387)));
}
// answer3 139349
Value f4262(Value s2_33953, Value q2_33954, Value yes_33955, Box* stamp3_33828, Box* note2_33821, Box* a2_33842, Box* own8_33829, Box* cash3_33823, Box* pay2_33822, Box* worth3_33855, Box* bodily_33876, Box* show3_33857, Box* money2_33848, Box* between6_33832, Box* known4_33826, Box* OWNED2_33875, Box* makeCar2_33843, Box* pick7_33833, Box* carName2_33838, Box* low9_33847, Box* FAULTS2_33818) { Globals& G = *now_; 
if (equal(get(q2_33954, NM(88), SITE(42144)), TX(2583))) {
{
if (truthy(yes_33955)) {
(void)f4295(s2_33953, get(q2_33954, NM(1074), SITE(42145)), MISSING);
} else {
(void)({ Value t67932 = ({ const Value t67930 = get(s2_33953, NM(1815), SITE(42148)); Value t67929 = get(t67930, NM(1828), SITE(42146)); if (!truthy(t67929)) { t67929 = Value(object()); set(t67930, NM(1828), t67929, SITE(42147)); } t67929; }); Value t67933 = get(q2_33954, NM(1074), SITE(42149)); ({ const Value t67931 = add(({ const Value t67928[] = {s2_33953}; call(stamp3_33828->v, undefined, t67928, uint32_t(1)); }), Value(7.0)); put(t67932, t67933, t67931); t67931; }); });
}
if (truthy(yes_33955)) {
(void)({ const Value t67934[] = {s2_33953, glue({TX(2584), ({ const Value t67935[] = {get(({ Value t67936 = G.KITS_158; element(t67936, get(q2_33954, NM(1074), SITE(42150))); }), NM(31), SITE(42151))}; call(a2_33842->v, undefined, t67935, uint32_t(1)); }), TX(2585), get(({ Value t67937 = G.KITS_158; element(t67937, get(q2_33954, NM(1074), SITE(42152))); }), NM(165), SITE(42153)), TX(2586)})}; call(note2_33821->v, undefined, t67934, uint32_t(2)); });
}
return undefined;
}
}
Value d_33956 = get(get(s2_33953, NM(1815), SITE(42154)), NM(1818), SITE(42155));
if (!truthy(d_33956)) {
return undefined;
}
Value D9_33957 = ({ Value t67938 = G.DOOMED_159; element(t67938, get(d_33956, NM(88), SITE(42156))); });
if (truthy(({ const bool t67939 = equal(get(q2_33954, NM(88), SITE(42157)), TX(2587)); !t67939 ? Value(t67939) : yes_33955; }))) {
{
(void)({ const Value t67940 = TX(2588); set(d_33956, NM(275), t67940, SITE(42158)); t67940; });
(void)({ const Value t67941 = made(SHAPE(628), {TX(2589), get(d_33956, NM(88), SITE(42159)), TX(2590), get(D9_33957, NM(1830), SITE(42160)), listed({TX(2591), TX(2592)}), listed({TX(2593), TX(2594)})}); set(s2_33953, NM(745), t67941, SITE(42161)); t67941; });
return undefined;
}
}
if (truthy(({ const bool t67942 = equal(get(q2_33954, NM(88), SITE(42162)), TX(2589)); !t67942 ? Value(t67942) : yes_33955; }))) {
{
Value c2_33958 = ({ const Value t67943[] = {s2_33953, get(d_33956, NM(1), SITE(42163))}; call(own8_33829->v, undefined, t67943, uint32_t(2)); });
(void)({ const Value t67944[] = {s2_33953, get(D9_33957, NM(593), SITE(42164))}; call(cash3_33823->v, undefined, t67944, uint32_t(2)); });
(void)({ const Value t67945[] = {s2_33953, Value((-num(get(D9_33957, NM(593), SITE(42165))))), TX(2595)}; call(pay2_33822->v, undefined, t67945, uint32_t(3)); });
(void)f4314(c2_33958, bodily_33876, OWNED2_33875, FAULTS2_33818);
(void)({ const Value t67947 = ({ const Value t67946[] = {c2_33958}; call(worth3_33855->v, undefined, t67946, uint32_t(1)); }); set(c2_33958, NM(1099), t67947, SITE(42166)); t67947; });
(void)({ const Value t67948 = global(NM(2), SITE(42167)); ({ const Value t67949[] = {c2_33958, made(SHAPE(629), {get(D9_33957, NM(906), SITE(42168)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_33958, NM(1800), SITE(42169))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_33956, NM(88), SITE(42170)), add(({ const Value t67950[] = {s2_33953}; call(stamp3_33828->v, undefined, t67950, uint32_t(1)); }), Value(1.0)), get(D9_33957, NM(107), SITE(42171))})}; invoke(t67948, NM(542), SITE(42172), t67949, uint32_t(2)); }); });
(void)({ const Value t67953 = ({ const Value t67951 = get(c2_33958, NM(1801), SITE(42173)); ({ const Value t67952[] = {bodily_33876->v}; invoke(t67951, NM(4), SITE(42174), t67952, uint32_t(1)); }); }); set(c2_33958, NM(1801), t67953, SITE(42175)); t67953; });
(void)eraseName(c2_33958, NM(328));
(void)eraseName(get(c2_33958, NM(645), SITE(42176)), NM(1803));
(void)({ const Value t67956 = ({ const Value t67954 = get(s2_33953, NM(1825), SITE(42177)); ({ const Value t67955[] = {Value(function(w4263, "", 1, {c2_33958}, 2))}; invoke(t67954, NM(4), SITE(42178), t67955, uint32_t(1)); }); }); set(s2_33953, NM(1825), t67956, SITE(42179)); t67956; });
(void)({ const Value t67957 = TX(203); set(d_33956, NM(275), t67957, SITE(42180)); t67957; });
(void)({ const Value t67958[] = {s2_33953, TX(2596), get(D9_33957, NM(31), SITE(42181)), get(D9_33957, NM(18), SITE(42182)), listed({TX(1121), TX(2597), TX(2598)}), Value(6.0), Value(true)}; call(show3_33857->v, undefined, t67958, uint32_t(7)); });
(void)({ const Value t67959[] = {s2_33953, glue({TX(2599), ({ const Value t67960[] = {get(D9_33957, NM(593), SITE(42183))}; call(money2_33848->v, undefined, t67960, uint32_t(1)); }), TX(2600), get(D9_33957, NM(165), SITE(42184)), TX(2601)})}; call(note2_33821->v, undefined, t67959, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_33954, NM(88), SITE(42185)), TX(2602))) {
{
(void)({ Value t67961 = get(d_33956, NM(88), SITE(42186)); f4259(s2_33953, t67961, get(d_33956, NM(1), SITE(42187)), own8_33829, makeCar2_33843, between6_33832, pick7_33833, worth3_33855, stamp3_33828, note2_33821, carName2_33838, low9_33847); });
return undefined;
}
}
(void)({ const Value t67962 = TX(2603); set(d_33956, NM(275), t67962, SITE(42188)); t67962; });
(void)({ const Value t67966 = ({ Value t67965 = add(({ const Value t67963[] = {s2_33953}; call(stamp3_33828->v, undefined, t67963, uint32_t(1)); }), Value(3.0)); add(t67965, Value(std::floor(num(({ const Value t67964[] = {s2_33953, Value(0.0), Value(3.0)}; call(between6_33832->v, undefined, t67964, uint32_t(3)); }))))); }); set(d_33956, NM(6), t67966, SITE(42189)); t67966; });
(void)({ const Value t67967[] = {s2_33953, Value(0.5)}; call(known4_33826->v, undefined, t67967, uint32_t(2)); });
(void)({ const Value t67968[] = {s2_33953, glue({TX(2604), get(D9_33957, NM(165), SITE(42190)), TX(2605)}), TX(2606)}; call(note2_33821->v, undefined, t67968, uint32_t(3)); });
return undefined;
}
Value w4262(const Call& c) { (void)c; Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_33821 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_33842 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_33829 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33823 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33822 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_33855 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_33876 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show3_33857 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_33848 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_33832 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_33826 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_33875 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_33843 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_33833 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_33838 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_33847 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f4262(c[0], c[1], c[2], stamp3_33828, note2_33821, a2_33842, own8_33829, cash3_33823, pay2_33822, worth3_33855, bodily_33876, show3_33857, money2_33848, between6_33832, known4_33826, OWNED2_33875, makeCar2_33843, pick7_33833, carName2_33838, low9_33847, FAULTS2_33818)); }
// shelf 139051
Value f4292(Value s2_34059) { 
return ({ const Value t68263 = ({ Value t68261; t68261 = ({ const Value t68262 = get(s2_34059, NM(1063), SITE(42523)); if (t68262.none()) goto L68260; get(t68262, NM(1860), SITE(42524)); }); L68260: t68261; }); truthy(t68263) ? t68263 : Value(array()); });
}
// function 139600
Value w4370(const Call& c) { (void)c;     Value d_34229 = c[0]; 
return get(d_34229, NM(1774), SITE(43003));
}
// function 142198
Value w4555(const Call& c) { Globals& G = *now_; (void)c;     Value j_34914 = c[0]; 
return Value((!truthy(({ const Value t71397 = G.GONE_3910; ({ const Value t71398[] = {get(j_34914, NM(302), SITE(45519))}; invoke(t71397, NM(10), SITE(45520), t71398, uint32_t(1)); }); })) && !truthy(({ const Value t71399 = G.GONE_3910; ({ const Value t71400[] = {({ Value t71402; t71402 = ({ const Value t71403 = get(j_34914, NM(907), SITE(45521)); if (t71403.none()) goto L71401; get(t71403, NM(302), SITE(45522)); }); L71401: t71402; })}; invoke(t71399, NM(10), SITE(45523), t71400, uint32_t(1)); }); }))));
}
// function 143227
Value w4646(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35150 = c.fn->held_()[0];  Value p2_35217 = c[0]; 
(void)({ const Value t72191[] = {p2_35217, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3547), (truthy(get(s2_35150, NM(2034), SITE(46076))) ? TX(3562) : TX(3563))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3564), (truthy(get(s2_35150, NM(2034), SITE(46077))) ? TX(3563) : TX(3562))})})}; call(G.tins_3749, undefined, t72191, uint32_t(2)); });
return undefined;
}
// function 146569
Value w4922(const Call& c) { (void)c;   const Value t_36122 = c.fn->held_()[0];  Value p3_36132 = c[0]; 
(void)({ const Value t74666 = p3_36132; ({ const Value t74667[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4038), Value(0.008)}; invoke(t74666, NM(330), SITE(47462), t74667, uint32_t(3)); }); });
(void)({ const Value t74668 = p3_36132; ({ const Value t74669[] = {TX(4039), TX(4038)}; invoke(t74668, NM(285), SITE(47463), t74669, uint32_t(2)); }); });
(void)({ const Value t74670 = p3_36132; ({ const Value t74671[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4040), Value(0.0)}; invoke(t74670, NM(133), SITE(47464), t74671, uint32_t(5)); }); });
(void)({ const Value t74672 = p3_36132; ({ const Value t74673[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4040), Value(0.0)}; invoke(t74672, NM(702), SITE(47465), t74673, uint32_t(3)); }); });
(void)({ const Value t74674 = p3_36132; ({ const Value t74675[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4040), Value(0.0)}; invoke(t74674, NM(702), SITE(47466), t74675, uint32_t(3)); }); });
if ((Jmod(num(t_36122), 6.0) < 0.2)) {
for (Walk t74676(listed({Value((-0.008)), Value(0.008)})); t74676.next();) { Value d_36133 = t74676.now();
(void)({ const Value t74677 = p3_36132; ({ const Value t74678[] = {d_36133, Value((-0.168)), Value(0.004), TX(3888), Value(0.0)}; invoke(t74677, NM(133), SITE(47467), t74678, uint32_t(5)); }); });
}
}
return undefined;
}
// x 147693
Value f5046(Value t_36523, double hit2_36517) { Globals& G = *now_; 
return (less(t_36523, Value(hit2_36517), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_36523) / hit2_36517)), 1.35)) + 0.5)) : ({ const Value t75487[] = {Value(0.5), Value(0.0), ({ const Value t75488[] = {t_36523, Value(hit2_36517), Value((hit2_36517 + 0.35))}; call(G.S19_4556, undefined, t75488, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75487, uint32_t(3)); }));
}
// at 147697
Value w5048(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_36517 = num(c.fn->held_()[0]); const Value d_36521 = c.fn->held_()[1]; const Value P14_36515 = c.fn->held_()[2]; const Value G14_36516 = c.fn->held_()[3];  Value t_36525 = c[0]; 
Value dx_36526 = f5046(t_36525, hit2_36517); double push_36527 = ({ Value t75493 = ({ const Value t75491[] = {t_36525, Value(hit2_36517), Value((hit2_36517 + 0.3))}; call(G.S19_4556, undefined, t75491, uint32_t(3)); }); (num(t75493) * (1.0 - (0.25 * num(({ const Value t75492[] = {t_36525, Value((hit2_36517 + 0.3)), Value((hit2_36517 + 0.8))}; call(G.S19_4556, undefined, t75492, uint32_t(3)); }))))); }); Value M6_36528 = ({ const Value t75496 = listed({({ const Value t75494 = d_36521; ({ const Value t75495[] = {t_36525}; invoke(t75494, NM(6), SITE(47943), t75495, uint32_t(1)); }); })}); ({ const Value t75497[] = {global(NM(615), SITE(47944))}; invoke(t75496, NM(4), SITE(47945), t75497, uint32_t(1)); }); });
if (truthy(element(M6_36528, 0.0))) {
{
if ((({ Value t75498 = get(element(M6_36528, 0.0), NM(93), SITE(47946)); equal(t75498, ({ 0.0; undefined; })); }) && less(t_36525, Value(8.0), 0))) {
(void)({ const Value t75499 = TX(956); set(element(M6_36528, 0.0), NM(10), t75499, SITE(47947)); t75499; });
(void)({ const Value t75500 = TX(4130); set(element(M6_36528, 0.0), NM(159), t75500, SITE(47948)); t75500; });
}
}
}
Value a2_36529 = ({ Value t75501 = listed({listed({Value(0.0), add(get(P14_36515, NM(422), SITE(47949)), Value(0.5)), TX(208)}), listed({Value(4.4), add(get(P14_36515, NM(422), SITE(47950)), Value(0.5)), TX(208)}), listed({Value(6.6), add(get(P14_36515, NM(127), SITE(47951)), Value(0.9)), TX(799)}), listed({Value(9.0), add(get(P14_36515, NM(127), SITE(47952)), Value(0.9)), TX(800)}), listed({Value(10.4), add(get(P14_36515, NM(127), SITE(47953)), Value(0.4)), TX(799)})}); f4697(t_36525, TX(2511), t75501, made(SHAPE(173), {Value((-1.0))})); }); Value b_36530 = ({ Value t75502 = listed({listed({Value(0.0), add(get(P14_36515, NM(422), SITE(47954)), Value(1.2)), TX(208)}), listed({Value(5.0), add(get(P14_36515, NM(422), SITE(47955)), Value(1.2)), TX(208)}), listed({Value(7.4), add(get(P14_36515, NM(127), SITE(47956)), Value(2.0)), TX(1126)}), listed({Value(10.0), add(get(P14_36515, NM(127), SITE(47957)), Value(2.0)), TX(800)})}); f4697(t_36525, TX(4131), t75502, made(SHAPE(173), {Value((-1.0))})); }); Value r_36531 = ({ Value t75503 = listed({listed({Value(0.0), Value((num(get(P14_36515, NM(37), SITE(47958))) - 0.6)), TX(208)}), listed({Value(6.2), Value((num(get(P14_36515, NM(37), SITE(47959))) - 0.6)), TX(208)}), listed({Value(7.4), add(get(P14_36515, NM(330), SITE(47960)), Value(0.35)), TX(773)}), listed({Value(8.9), add(get(P14_36515, NM(330), SITE(47961)), Value(0.35)), TX(799)}), listed({Value(9.8), add(get(P14_36515, NM(330), SITE(47962)), Value(0.35)), TX(999)}), listed({Value(10.6), add(get(P14_36515, NM(330), SITE(47963)), Value(0.35)), TX(773)})}); f4697(t_36525, TX(2596), t75503, made(SHAPE(173), {Value(1.0)})); });
if (less(t_36525, Value(10.2), 1)) {
(void)({ const double t75504 = 1.0; set(r_36531, NM(176), Value(t75504), SITE(47964)); t75504; });
}
if ((({ Value t75505 = get(r_36531, NM(93), SITE(47965)); equal(t75505, ({ 0.0; undefined; })); }) || less(t_36525, Value(6.3), 1))) {
(void)({ const Value t75506 = TX(2596); set(r_36531, NM(494), t75506, SITE(47966)); t75506; });
}
return made(SHAPE(833), {made(SHAPE(834), {dx_36526, Value((num(dx_36526) / 0.33)), Value((num(dx_36526) / 0.33)), Value(0.0), Value(false)}), ({ const Value t75508 = ({ Arr* t75507 = array(4); spread(t75507, M6_36528); t75507->push(a2_36529); t75507->push(b_36530); t75507->push(r_36531); Value{t75507}; }); ({ const Value t75509[] = {Value(function(w5049, "", 1, {P14_36515}, 2))}; invoke(t75508, NM(4), SITE(47967), t75509, uint32_t(1)); }); }), listed({Value(function(w5050, "", 1, {P14_36515, Value(push_36527)}, 2))}), listed({Value(function(w5051, "", 1, {P14_36515, Value(push_36527), t_36525}, 2))}), Value(function(w5054, "fx", 2, {Value(hit2_36517), t_36525, G14_36516, P14_36515}, 2))});
}
// function 147806
Value w5090(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36637 = c[0]; 
return ({ const Value t75689[] = {p2_36637, Value(0.28)}; call(G.cheese_4561, undefined, t75689, uint32_t(2)); });
}
// function 150775
Value w5265(const Call& c) { (void)c;     Value l_37378 = c[0]; 
return ({ const Value t77034 = global(NM(39), SITE(48932)); ({ Arr* t77035 = array(1); spread(t77035, ({ const Value t77036 = l_37378; ({ const Value t77037[] = {Value(function(w5266, "", 1, {}, 2))}; invoke(t77036, NM(41), SITE(48933), t77037, uint32_t(1)); }); })); const Value t77035r = invoke(t77034, NM(411), SITE(48934), t77035->a, uint32_t(t77035->n)); keep(t77035); t77035r; }); });
}
// at 151094
Value w5312(const Call& c) { (void)c;   const Value G14_37555 = c.fn->held_()[0]; const Value small9_37561 = c.fn->held_()[1]; const Value who4_37562 = c.fn->held_()[2]; const Value a2_37557 = c.fn->held_()[3]; const Value d_37553 = c.fn->held_()[4]; const bool first3_37556 = truthy(c.fn->held_()[5]); const double stop2_37558 = num(c.fn->held_()[6]);  Value t_37565 = c[0]; 
double g_37566 = f5310(t_37565, stop2_37558); Value y_37567 = (less(t_37565, Value(5.0), 1) ? made(SHAPE(921), {TX(2701), ({ Value t77378 = get(G14_37555, NM(127), SITE(49219)); add(t77378, Value((truthy(small9_37561) ? 0.1 : 0.0))); }), Value(1.0), TX(802), Value((num(t_37565) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(926), {made(SHAPE(927), {Value(g_37566), Value((g_37566 / num(get(get(G14_37555, NM(473), SITE(49220)), NM(313), SITE(49221))))), Value((g_37566 / num(get(get(G14_37555, NM(473), SITE(49222)), NM(313), SITE(49223))))), Value(0.0), Value(true), Value((less(t_37565, Value(4.8), 0) ? 1.0 : 0.0)), Value((less(t_37565, Value(4.1), 0) ? (0.003 * std::sin((num(t_37565) * 90.0))) : 0.0))}), ({ Arr* t77379 = array(2); spread(t77379, (truthy(y_37567) ? listed({y_37567}) : Value(array()))); spread(t77379, ({ const Value t77380 = who4_37562; ({ const Value t77381[] = {Value(function(w5313, "", 2, {a2_37557, t_37565}, 2))}; invoke(t77380, NM(41), SITE(49224), t77381, uint32_t(1)); }); })); Value{t77379}; }), made(SHAPE(928), {get(d_37553, NM(1919), SITE(49225)), Value((first3_37556 ? 0.06 : (less(t_37565, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// rebuild 156147
Value f5372() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_4958, NM(1880), SITE(49657)), get(G.S36_4958, NM(302), SITE(49658)));
(void)({ const Value t77869 = G.store4_3928; ({ const Value t77870[] = {TX(4352), get(G.S36_4958, NM(1880), SITE(49659))}; invoke(t77869, NM(328), SITE(49660), t77870, uint32_t(2)); }); });
(void)({ Value t77873 = G.S36_4958; ({ const Value t77872 = ({ const Value t77871 = global(NM(1006), SITE(49661)); invoke(t77871, NM(916), SITE(49662), nullptr, uint32_t(0)); }); set(t77873, NM(2182), t77872, SITE(49663)); t77872; }); });
(void)({ const Value t77874 = G.host3_4939; ({ const Value t77875[] = {TX(2955)}; invoke(t77874, NM(2174), SITE(49664), t77875, uint32_t(1)); }); });
return undefined;
}
// function 156553
Value w5387(const Call& c) { (void)c;     Value n3_37866 = c[0]; 
return add(n3_37866, TX(2621));
}
// frame4 158432
Value f5431(Value now3_38006) { Globals& G = *now_; 
(void)({ const Value t79085[] = {G.frame4_6177}; call(global(NM(2271), SITE(51065)), undefined, t79085, uint32_t(1)); });
if ((((num(now3_38006) - num(G.drawnAt_5168)) < 11.5) && less(now3_38006, G.drawnAt_5168, 3))) {
return undefined;
}
(void)(G.drawnAt_5168 = now3_38006);
(void)({ const Value t79086 = G.report_12; ({ const Value t79087[] = {now3_38006}; invoke(t79086, NM(909), SITE(51066), t79087, uint32_t(1)); }); });
{ Finally fin_79088([&] {
(void)({ const Value t79089 = G.report_12; invoke(t79089, NM(921), SITE(51067), nullptr, uint32_t(0)); });
});
{
(void)f5432(now3_38006);
}
}
return undefined;
}
Value w5431(const Call& c) { (void)c;  return Value(f5431(c[0])); }
// constructor 34
Value w5453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t79289 = false; set(self, NM(84), Value(t79289), SITE(51282)); t79289; });
(void)({ const Value t79290 = Value(array()); set(self, NM(704), t79290, SITE(51283)); t79290; });
(void)({ const Value t79291 = construct(global(NM(511), SITE(51284)), nullptr, uint32_t(0)); set(self, NM(2201), t79291, SITE(51285)); t79291; });
(void)({ const double t79292 = 0.0; set(self, NM(304), Value(t79292), SITE(51286)); t79292; });
(void)({ const double t79293 = 0.0; set(self, NM(1284), Value(t79293), SITE(51287)); t79293; });
(void)({ const double t79294 = 0.0; set(self, NM(2287), Value(t79294), SITE(51288)); t79294; });
(void)({ const double t79295 = 0.0; set(self, NM(2288), Value(t79295), SITE(51289)); t79295; });
(void)({ const double t79296 = 0.0; set(self, NM(831), Value(t79296), SITE(51290)); t79296; });
(void)({ const Value t79297 = self; invoke(t79297, NM(327), SITE(51291), nullptr, uint32_t(0)); });
return self;
}
// open10 982
Value w5562(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_38470 = c.fn->held_()[0];  Value X_38507 = c[0]; 
return ({ const Value t80526 = self; ({ const Value t80527[] = {K_38470, X_38507}; invoke(t80526, NM(567), SITE(52339), t80527, uint32_t(2)); }); });
}
// pos 1784
double f5652(Value q2_38945, Value lowest_38933, Value top2_38930, Value cw_38906) { Globals& G = *now_; 
return (num(({ const Value t81443[] = {Value(({ double t81444 = (num(q2_38945) - num(lowest_38933)); (t81444 / (num(top2_38930) - num(lowest_38933))); }))}; call(G.clamp2_116, undefined, t81443, uint32_t(1)); })) * num(cw_38906));
}
// function 2110
Value w5702(const Call& c) { (void)c;   const Value p_39195 = c.fn->held_()[0];  Value f3_39200 = c[0]; Value i_39201 = c[1]; 
return ({ const Value t81893 = p_39195; ({ const Value t81894[] = {Value(((num(i_39201) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_39200, TX(4798)}; invoke(t81893, NM(2435), SITE(53553), t81894, uint32_t(7)); }); });
}
// live 2528
Value w5733(const Call& c) { (void)c;   const Value U2_39112 = c.fn->held_()[0]; const Value oilT2_39105 = c.fn->held_()[1]; const Value water5_39106 = c.fn->held_()[2]; const Value fuel2_39107 = c.fn->held_()[3]; const Value clamp50_39103 = c.fn->held_()[4]; const Value num22_39110 = c.fn->held_()[5];  Value p_39378 = c[0]; Value S37_39379 = c[1]; Value D9_39380 = c[2]; Value v_39381 = c[3]; 
Value t_39382 = get(v_39381, NM(89), SITE(53899)); Value W6_39383 = TX(2516); Value dim6_39384 = TX(4991);
if (truthy(get(v_39381, NM(84), SITE(53900)))) {
{
(void)({ const Value t82507 = listed({listed({TX(3546), glue({Value(Jround(num(({ const Value t82497 = U2_39112; ({ const Value t82498[] = {TX(4561), ({ const Value t82499 = get(t_39382, NM(2179), SITE(53901)); !t82499.none() ? t82499 : Value(20.0); })}; invoke(t82497, NM(424), SITE(53902), t82498, uint32_t(2)); }); })))), TX(4668)}), ({ const Value t82500[] = {t_39382}; call(oilT2_39105, undefined, t82500, uint32_t(1)); })}), listed({TX(4755), glue({Value(Jround(num(({ const Value t82501 = U2_39112; ({ const Value t82502[] = {TX(4561), ({ const Value t82503 = get(t_39382, NM(2436), SITE(53903)); !t82503.none() ? t82503 : Value(20.0); })}; invoke(t82501, NM(424), SITE(53904), t82502, uint32_t(2)); }); })))), TX(4668)}), ({ const Value t82504[] = {t_39382}; call(water5_39106, undefined, t82504, uint32_t(1)); })}), listed({TX(4751), glue({Value(Jround((100.0 * num(({ const Value t82505[] = {t_39382, D9_39380}; call(fuel2_39107, undefined, t82505, uint32_t(2)); }))))), TX(4424)}), ({ const Value t82506[] = {t_39382, D9_39380}; call(fuel2_39107, undefined, t82506, uint32_t(2)); })})}); ({ const Value t82508[] = {Value(function(w5734, "", 2, {p_39378, dim6_39384, W6_39383, clamp50_39103}, 2))}; invoke(t82507, NM(12), SITE(53905), t82508, uint32_t(1)); }); });
(void)({ const Value t82509 = p_39378; ({ const Value t82510[] = {TX(4992), Value(115.5), Value((-32.0)), Value(7.0), dim6_39384, made(SHAPE(1038), {Value(32.0), Value(9.0)})}; invoke(t82509, NM(696), SITE(53906), t82510, uint32_t(6)); }); });
}
}
(void)({ const Value t82511 = p_39378; ({ const Value t82512[] = {get(v_39381, NM(57), SITE(53907)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t82513 = v_39381; ({ const Value t82514[] = {W6_39383, TX(4993)}; invoke(t82513, NM(365), SITE(53908), t82514, uint32_t(2)); }); }), made(SHAPE(1039), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t82511, NM(2429), SITE(53909), t82512, uint32_t(6)); }); });
(void)({ const Value t82515[] = {p_39378, get(v_39381, NM(876), SITE(53910)), Value(115.5), Value(27.0), Value(17.0), W6_39383, Value(32.0)}; call(num22_39110, undefined, t82515, uint32_t(7)); });
(void)({ const Value t82516 = p_39378; ({ const Value t82517[] = {get(v_39381, NM(2438), SITE(53911)), Value(115.5), Value(42.0), Value(7.0), dim6_39384, made(SHAPE(1026), {Value(1.0), Value(32.0)})}; invoke(t82516, NM(60), SITE(53912), t82517, uint32_t(6)); }); });
(void)({ const Value t82518 = p_39378; ({ const Value t82519[] = {Value(0.0), Value((-2.0)), ({ const Value t82520 = p_39378; ({ const Value t82521[] = {S37_39379, get(v_39381, NM(28), SITE(53913))}; invoke(t82520, NM(1361), SITE(53914), t82521, uint32_t(2)); }); }), TX(4797), Value(77.0), Value(5.0), ({ const Value t82522 = p_39378; ({ const Value t82523[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(403), TX(4994)}; invoke(t82522, NM(1040), SITE(53915), t82523, uint32_t(6)); }); }), Value(13.0)}; invoke(t82518, NM(657), SITE(53916), t82519, uint32_t(8)); }); });
(void)({ const Value t82524 = p_39378; ({ const Value t82525[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(4995)}; invoke(t82524, NM(130), SITE(53917), t82525, uint32_t(4)); }); });
(void)({ const Value t82526 = p_39378; ({ const Value t82527[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(4996)}; invoke(t82526, NM(450), SITE(53918), t82527, uint32_t(5)); }); });
return undefined;
}
// function 3235
Value w5789(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39784 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2]; const Value N8_39789 = c.fn->held_()[3]; const Value hub2_39790 = c.fn->held_()[4];  Value f3_39791 = c[0]; Value i_39792 = c[1]; 
const Value t83558 = listOf(element(get(self, NM(1129), SITE(54517)), i_39792)); Value x_39793 = element(t83558, 0.0); Value y_39794 = element(t83558, 1.0); double r_39795 = (less(i_39792, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t83559 = p_39784; ({ const Value t83560[] = {x_39793, add(y_39794, Value(6.0)), ({ const Value t83561[] = {Value(((-60.0) + (120.0 * num(({ const Value t83562[] = {f3_39791, Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t83562, uint32_t(3)); })))))}; call(clk2_39101, undefined, t83561, uint32_t(1)); }), TX(4826), Value(r_39795), Value(2.0), N8_39789, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t83559, NM(657), SITE(54518), t83560, uint32_t(9)); }); });
(void)({ const Value t83563 = p_39784; ({ const Value t83564[] = {x_39793, add(y_39794, Value(6.0)), Value(3.0), hub2_39790}; invoke(t83563, NM(130), SITE(54519), t83564, uint32_t(4)); }); });
return undefined;
}
// pos 5730
Value w5971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_40985 = c[0]; Value r_40986 = c[1]; 
Value f3_40987 = ({ const Value t86471[] = {Value((num(r_40986) / num(get(S37_40985, NM(412), SITE(56291)))))}; call(G.clamp3_164, undefined, t86471, uint32_t(1)); });
return listed({({ const Value t86472 = self; ({ const Value t86473[] = {f3_40987}; invoke(t86472, NM(300), SITE(56292), t86473, uint32_t(1)); }); }), ({ Value t86477 = add(({ const Value t86474 = self; ({ const Value t86475[] = {f3_40987}; invoke(t86474, NM(38), SITE(56293), t86475, uint32_t(1)); }); }), Value(12.0)); add(t86477, Value((9.0 * num(({ const Value t86476[] = {Value((num(f3_40987) * 3.0))}; call(G.clamp3_164, undefined, t86476, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// side7 5959
Value f5992(double x02_41094, double y02_41095, double x12_41096, double y12_41097, double n3_41098, Value edge5_41090, Box* s2_41088) { Globals& G = *now_; 
{ double i_41099 = 0.0;
for (; (i_41099 < n3_41098); (i_41099 = (i_41099 + 1.0))) {
(void)({ const Value t86873 = edge5_41090; ({ const Value t86874[] = {({ Value t86876 = ({ const Value t86875[] = {Value(x02_41094), Value(x12_41096), Value((i_41099 / n3_41098))}; call(G.mix2_166, undefined, t86875, uint32_t(3)); }); add(t86876, Value((f5991(s2_41088) * 5.0))); }), ({ Value t86878 = ({ const Value t86877[] = {Value(y02_41095), Value(y12_41097), Value((i_41099 / n3_41098))}; call(G.mix2_166, undefined, t86877, uint32_t(3)); }); add(t86878, Value((f5991(s2_41088) * 5.0))); })}; invoke(t86873, NM(5), SITE(56540), t86874, uint32_t(2)); }); });
} }
return undefined;
}
// function 6660
Value w6062(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41411 = c.fn->held_()[0]; const Value S37_41412 = c.fn->held_()[1];  Value i_41417 = c[0]; Value f3_41418 = c[1]; 
return ({ const Value t87820 = self; ({ const Value t87821[] = {p_41411, f3_41418, (({ double t87822 = (num(f3_41418) * num(get(S37_41412, NM(412), SITE(57155)))); less(Value(t87822), get(S37_41412, NM(278), SITE(57156)), 3); }) ? TX(5853) : TX(5854))}; invoke(t87820, NM(1546), SITE(57157), t87821, uint32_t(3)); }); });
}
// marks 7127
Value w6109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_41642 = c[0]; Value D9_41643 = c[1]; Value S37_41644 = c[2]; Value t_41645 = c[3]; Value o_41646 = c[4]; Value rpm_41647 = c[5]; Value on13_41648 = c[6]; 
Value x_41649 = get(p_41642, NM(0), SITE(57696)); double size2_41651 = Jmax(6.4, (5.4 / num(get(p_41642, NM(88), SITE(57697)))));
if (truthy(({ const Value t88520 = ({ const Value t88518 = on13_41648; !truthy(t88518) ? t88518 : Value(({ Value t88517 = get(self, NM(535), SITE(57698)); less(t88517, Value((num(get(S37_41644, NM(278), SITE(57699))) * 0.08)), 1); })); }); !truthy(t88520) ? t88520 : Value(({ double t88519 = (num(get(self, NM(535), SITE(57700))) - num(rpm_41647)); (t88519 > (num(get(S37_41644, NM(412), SITE(57701))) * 0.004)); })); }))) {
{
Value q2_41657 = f6110(Value(({ Value t88521 = get(self, NM(535), SITE(57702)); Jmin(num(t88521), num(get(S37_41644, NM(412), SITE(57703)))); })), D9_41643, S37_41644, rpm_41647, p_41642);
if (truthy(q2_41657)) {
{
if (truthy(({ const Value t88522 = get(D9_41643, NM(2428), SITE(57704)); !truthy(t88522) ? t88522 : Value(!truthy(get(D9_41643, NM(1621), SITE(57705)))); }))) {
{
Value a2_41658 = ({ const Value t88523 = p_41642; ({ const Value t88524[] = {S37_41644, get(self, NM(535), SITE(57706))}; invoke(t88523, NM(1361), SITE(57707), t88524, uint32_t(2)); }); });
(void)({ const Value t88525 = p_41642; ({ const Value t88526[] = {get(S37_41644, NM(0), SITE(57708)), get(S37_41644, NM(33), SITE(57709)), a2_41658, TX(945), Value((num(get(S37_41644, NM(313), SITE(57710))) * 0.8)), Value(1.8), get(D9_41643, NM(2428), SITE(57711)), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t88525, NM(657), SITE(57712), t88526, uint32_t(9)); }); });
}
} else {
(void)({ const Value t88527 = p_41642; ({ const Value t88528[] = {({ const Value t88529 = get(D9_41643, NM(535), SITE(57713)); truthy(t88529) ? t88529 : TX(5929); }), Value(2.2), element(q2_41657, 0.0), element(q2_41657, 1.0), ({ Value t88530 = element(q2_41657, 0.0); add(t88530, Value((num(element(q2_41657, 2.0)) * size2_41651))); }), ({ Value t88531 = element(q2_41657, 1.0); add(t88531, Value((num(element(q2_41657, 3.0)) * size2_41651))); })}; invoke(t88527, NM(92), SITE(57714), t88528, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_41646, NM(77), SITE(57715)), Value(false)) && less(get(t_41645, NM(2254), SITE(57716)), Value(0.0), 1)) && ({ Value t88532 = get(t_41645, NM(2254), SITE(57717)); less(t88532, get(S37_41644, NM(412), SITE(57718)), 0); }))) {
{
Value q2_41659 = f6110(get(t_41645, NM(2254), SITE(57719)), D9_41643, S37_41644, rpm_41647, p_41642);
if (truthy(q2_41659)) {
{
const Value t88533 = listOf(q2_41659); Value a2_41660 = element(t88533, 0.0); Value b_41661 = element(t88533, 1.0); Value c2_41662 = element(t88533, 2.0); Value s2_41663 = element(t88533, 3.0);
(void)({ const Value t88534 = x_41649; invoke(t88534, NM(148), SITE(57720), nullptr, uint32_t(0)); });
(void)({ const Value t88535 = x_41649; ({ const Value t88536[] = {a2_41660, b_41661}; invoke(t88535, NM(149), SITE(57721), t88536, uint32_t(2)); }); });
(void)({ const Value t88537 = x_41649; ({ const Value t88538[] = {Value(({ Value t88539 = add(a2_41660, Value(((num(c2_41662) * size2_41651) * 1.5))); (num(t88539) - ((num(s2_41663) * size2_41651) * 0.85)); })), ({ Value t88540 = add(b_41661, Value(((num(s2_41663) * size2_41651) * 1.5))); add(t88540, Value(((num(c2_41662) * size2_41651) * 0.85))); })}; invoke(t88537, NM(62), SITE(57722), t88538, uint32_t(2)); }); });
(void)({ const Value t88541 = x_41649; ({ const Value t88542[] = {({ Value t88543 = add(a2_41660, Value(((num(c2_41662) * size2_41651) * 1.5))); add(t88543, Value(((num(s2_41663) * size2_41651) * 0.85))); }), Value(({ Value t88544 = add(b_41661, Value(((num(s2_41663) * size2_41651) * 1.5))); (num(t88544) - ((num(c2_41662) * size2_41651) * 0.85)); }))}; invoke(t88541, NM(62), SITE(57723), t88542, uint32_t(2)); }); });
(void)({ const Value t88545 = x_41649; invoke(t88545, NM(158), SITE(57724), nullptr, uint32_t(0)); });
(void)({ const Value t88546 = TX(51); set(x_41649, NM(125), t88546, SITE(57725)); t88546; });
(void)({ const Value t88548 = ({ const Value t88547 = get(D9_41643, NM(392), SITE(57726)); truthy(t88547) ? t88547 : TX(1537); }); set(x_41649, NM(146), t88548, SITE(57727)); t88548; });
(void)({ const double t88549 = 2.6; set(x_41649, NM(147), Value(t88549), SITE(57728)); t88549; });
(void)({ const Value t88550 = x_41649; invoke(t88550, NM(150), SITE(57729), nullptr, uint32_t(0)); });
(void)({ const Value t88552 = ({ const Value t88551 = get(D9_41643, NM(1908), SITE(57730)); truthy(t88551) ? t88551 : TX(5930); }); set(x_41649, NM(49), t88552, SITE(57731)); t88552; });
(void)({ const Value t88553 = x_41649; invoke(t88553, NM(74), SITE(57732), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// up 7813
Value w6218(const Call& c) { Globals& G = *now_; (void)c;     Value t_41909 = c[0]; 
return made(SHAPE(800), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t88976[] = {Value((num(t_41909) * 20.0))}; call(G.sin_238, undefined, t88976, uint32_t(1)); })))))});
}
// pump 7895
Value w6275(const Call& c) { Globals& G = *now_; (void)c;     Value t_41969 = c[0]; 
double u_41970 = (0.5 + (0.5 * num(({ const Value t89070[] = {Value((num(t_41969) * 9.0))}; call(G.sin_238, undefined, t89070, uint32_t(1)); }))));
return made(SHAPE(1144), {Value((0.28 + (0.14 * u_41970))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_41970)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// function 8965
Value w6303(const Call& c) { Globals& G = *now_; (void)c;   const Value r_42033 = c.fn->held_()[0];  const Value t89177 = listOf(c[0]); Value k_42035 = element(t89177, 0.0); Value n3_42036 = element(t89177, 3.0); 
return listed({n3_42036, (truthy(({ const Value t89179 = listed({TX(1121), TX(5958), TX(2863)}); ({ const Value t89180[] = {k_42035}; invoke(t89179, NM(401), SITE(58043), t89180, uint32_t(1)); }); })) ? ({ Value t89178 = G.DAMAGE_274; element(t89178, element(r_42033, k_42035)); }) : (equal(k_42035, TX(17)) ? Value((1.0 - num(element(r_42033, k_42035)))) : element(r_42033, k_42035)))});
}
// q2 12594
Value f6538(Value l_43334, Value f3_43335, Value c2_43319, Value X_43323, Value m3_43322, Value y_43324) { 
(void)({ const Value t92214 = c2_43319; invoke(t92214, NM(148), SITE(60041), nullptr, uint32_t(0)); });
(void)({ const Value t92215 = l_43334; ({ const Value t92216[] = {Value(function(w6539, "", 2, {c2_43319, X_43323, m3_43322, y_43324}, 2))}; invoke(t92215, NM(12), SITE(60042), t92216, uint32_t(1)); }); });
(void)({ const Value t92217 = c2_43319; invoke(t92217, NM(158), SITE(60043), nullptr, uint32_t(0)); });
(void)({ const Value t92218 = f3_43335; set(c2_43319, NM(49), t92218, SITE(60044)); t92218; });
(void)({ const Value t92219 = c2_43319; invoke(t92219, NM(74), SITE(60045), nullptr, uint32_t(0)); });
(void)({ const Value t92220 = c2_43319; invoke(t92220, NM(150), SITE(60046), nullptr, uint32_t(0)); });
return undefined;
}
// function 12765
Value w6557(const Call& c) { (void)c;   const Value z_43451 = c.fn->held_()[0]; const double z2_43453 = num(c.fn->held_()[1]); const Value i_43446 = c.fn->held_()[2]; const double up6_43452 = num(c.fn->held_()[3]); const Value K_43445 = c.fn->held_()[4]; const double w_43454 = num(c.fn->held_()[5]);  Value e_43460 = c[0]; 
return f6556((num(e_43460) / 12.0), z_43451, z2_43453, i_43446, up6_43452, K_43445, w_43454);
}
// function 12769
Value w6560(const Call& c) { (void)c;   const Value c2_43448 = c.fn->held_()[0];  Value p_43464 = c[0]; Value e_43465 = c[1]; 
return ({ const Value t92549 = c2_43448; const Value t92550 = element(t92549, (truthy(e_43465) ? TX(56) : TX(57))); ({ const Value t92551[] = {Value(({ Value t92552 = element(p_43464, 0.0); (num(t92552) - (num(element(p_43464, 2.0)) / 2.0)); })), element(p_43464, 1.0)}; call(t92550, t92549, t92551, uint32_t(2)); }); });
}
// spires 14390
Value w6649(const Call& c) { Globals& G = *now_; (void)c;     Value K_44199 = c[0]; Value i_44200 = c[1]; Value T4_44201 = c[2]; 
Value g_44202 = ({ const Value t94890 = K_44199; ({ const Value t94891[] = {Value(0.3), get(T4_44201, NM(361), SITE(61981))}; invoke(t94890, NM(492), SITE(61982), t94891, uint32_t(2)); }); }); Value P14_44203 = f228(K_44199, T4_44201, made(SHAPE(1191), {g_44202}));
{ double e_44204 = 0.0;
for (; (e_44204 < 30.0); (e_44204 = (e_44204 + 1.0))) {
{
double a2_44205 = ({ double t94895 = ((e_44204 - 15.0) * 21.0); (t94895 + (9.0 * num(({ const Value t94893 = T4_44201; ({ const Value t94894[] = {Value(1.0), Value(e_44204)}; invoke(t94893, NM(313), SITE(61983), t94894, uint32_t(2)); }); })))); }); double h4_44206 = (17.0 + (12.0 * num(({ const Value t94896 = T4_44201; ({ const Value t94897[] = {Value(2.0), Value(e_44204)}; invoke(t94896, NM(313), SITE(61984), t94897, uint32_t(2)); }); })))); double w_44207 = (18.0 + (8.0 * num(({ const Value t94898 = T4_44201; ({ const Value t94899[] = {Value(3.0), Value(e_44204)}; invoke(t94898, NM(313), SITE(61985), t94899, uint32_t(2)); }); })))); Value q2_44208 = ({ const Value t94900 = T4_44201; ({ const Value t94901[] = {Value(4.0), Value(e_44204)}; invoke(t94900, NM(313), SITE(61986), t94901, uint32_t(2)); }); });
(void)({ const Value t94902 = P14_44203; ({ const Value t94903[] = {Value(a2_44205), Value((-3.0)), Value(w_44207), Value(h4_44206), (less(q2_44208, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_44208, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t94902, NM(259), SITE(61987), t94903, uint32_t(5)); }); });
(void)({ const Value t94904 = P14_44203; ({ const Value t94905[] = {listed({listed({Value((a2_44205 - 0.5)), Value((h4_44206 - 3.4))}), listed({Value((a2_44205 + 3.0)), Value((h4_44206 + 3.0))}), listed({Value(((a2_44205 + w_44207) - 3.0)), Value((h4_44206 + 3.0))}), listed({Value(((a2_44205 + w_44207) + 0.5)), Value((h4_44206 - 3.4))})}), ({ const Value t94906 = P14_44203; ({ const Value t94907[] = {(less(q2_44208, Value(0.4), 0) ? G.COPPER2_477 : G.TILE_344)}; invoke(t94906, NM(375), SITE(61988), t94907, uint32_t(1)); }); })}; invoke(t94904, NM(129), SITE(61989), t94905, uint32_t(2)); }); });
(void)({ const Value t94908 = P14_44203; ({ const Value t94909[] = {Value((a2_44205 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t94910 = get(i_44200, NM(296), SITE(61990)); add(t94910, Value(e_44204)); }), made(SHAPE(1158), {Value(0.8)})}; invoke(t94908, NM(380), SITE(61991), t94909, uint32_t(10)); }); });
}
} }
(void)({ const Value t94911 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t94912[] = {Value(function(w6650, "", 1, {P14_44203}, 2))}; invoke(t94911, NM(12), SITE(61992), t94912, uint32_t(1)); }); });
return undefined;
}
// function 15430
Value w6730(const Call& c) { (void)c;   const Value c2_44838 = c.fn->held_()[0]; const Value p_44855 = c.fn->held_()[1]; const double k_44857 = num(c.fn->held_()[2]);  const Value t96888 = listOf(c[0]); Value a2_44858 = element(t96888, 0.0); Value b_44859 = element(t96888, 1.0); Value e_44860 = c[1]; 
return ({ const Value t96889 = c2_44838; const Value t96890 = element(t96889, (truthy(e_44860) ? TX(56) : TX(57))); ({ const Value t96891[] = {({ Value t96892 = get(p_44855, NM(0), SITE(63120)); add(t96892, Value((num(a2_44858) * k_44857))); }), Value(({ Value t96893 = get(p_44855, NM(33), SITE(63121)); (num(t96893) - (num(b_44859) * k_44857)); }))}; call(t96890, t96889, t96891, uint32_t(2)); }); });
}
// disc 17033
Value w6857(const Call& c) { (void)c;   const Value P14_45470 = c.fn->held_()[0];  Value a2_45473 = c[0]; Value b_45474 = c[1]; Value r_45475 = c[2]; Value k_45476 = c[3]; Value s2_45477 = c[4]; 
return ({ const Value t98232 = P14_45470; ({ const Value t98233[] = {a2_45473, Value(((num(b_45474) * 0.25) + 0.5)), r_45475, k_45476, s2_45477}; invoke(t98232, NM(130), SITE(63994), t98233, uint32_t(5)); }); });
}
// boars 17387
Value w6885(const Call& c) { (void)c;     Value K_45677 = c[0]; Value q2_45678 = c[1]; Value T4_45679 = c[2]; 
(void)({ const Value t98885 = K_45677; ({ const Value t98886[] = {q2_45678, TX(1706), made(SHAPE(1154), {Value((4.0 + double(i32((num(({ const Value t98887 = T4_45679; ({ const Value t98888[] = {Value(1.0)}; invoke(t98887, NM(313), SITE(64435), t98888, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(646)}), listed({TX(6136)}), listed({TX(6137)})})})}; invoke(t98885, NM(1427), SITE(64436), t98886, uint32_t(3)); }); });
return undefined;
}
// slip 18530
Value w6918(const Call& c) { Globals& G = *now_; (void)c;     Value d_45781 = c[0]; 
return ({ const Value t99036[] = {Value((num(get(G.STOP_570, NM(320), SITE(64489))) - std::fabs(num(d_45781)))), Value(0.0), Value(({ Value t99037 = get(G.STOP_570, NM(320), SITE(64490)); (num(t99037) - num(get(G.STOP_570, NM(618), SITE(64491)))); }))}; call(G.ease_27, undefined, t99036, uint32_t(3)); });
}
// function 20172
Value w7009(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_46058 = c.fn->held_()[0]; const Value e_46057 = c.fn->held_()[1]; const Value S37_46056 = c.fn->held_()[2]; const Value name_46060 = c.fn->held_()[3]; Box* over18_46064 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_46065 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap3_46059 = num(c.fn->held_()[6]); const double wild3_46066 = num(c.fn->held_()[7]); const Value moto2_46063 = c.fn->held_()[8]; const bool law_46061 = truthy(c.fn->held_()[9]);  Value o2_46073 = c[0]; 
(void)({ const Value t99778 = self; ({ const Value t99779[] = {o2_46073, k0_46058, e_46057, S37_46056}; invoke(t99778, NM(1423), SITE(65155), t99779, uint32_t(4)); }); });
(void)({ const Value t99780 = name_46060; set(o2_46073, NM(638), t99780, SITE(65156)); t99780; });
(void)({ const Value t99781 = over18_46064->v; set(o2_46073, NM(277), t99781, SITE(65157)); t99781; });
(void)({ const Value t99782 = free4_46065->v; set(o2_46073, NM(586), t99782, SITE(65158)); t99782; });
(void)({ const double t99783 = cap3_46059; set(o2_46073, NM(696), Value(t99783), SITE(65159)); t99783; });
(void)({ const double t99784 = wild3_46066; set(o2_46073, NM(1019), Value(t99784), SITE(65160)); t99784; });
(void)({ const bool t99785 = (!truthy(moto2_46063) && !law_46061); set(o2_46073, NM(2533), Value(t99785), SITE(65161)); t99785; });
return undefined;
}
// hunt 20240
Value w7011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46092 = c[0]; Value v_46093 = c[1]; Value here3_46094 = c[2]; Value st4_46095 = c[3]; 
Value T4_46096 = get(self, NM(807), SITE(65283)); Value Q_46097 = get(T4_46096, NM(807), SITE(65284)); Value P14_46098 = get(Q_46097, NM(2515), SITE(65285)); Value S37_46099 = get(Q_46097, NM(2537), SITE(65286)); Value e_46100 = ({ const Value t99885 = self; ({ const Value t99886[] = {S37_46099}; invoke(t99885, NM(907), SITE(65287), t99886, uint32_t(1)); }); }); Value k0_46101 = element(e_46100, 0.0);
if ((equal(k0_46101, Value(12.0)) || equal(k0_46101, Value(1.0)))) {
return Value(false);
}
double top2_46102 = ((({ Value t99887 = get(P14_46098, NM(38), SITE(65288)); Jmin(num(t99887), num(element(element(G.CAN_649, k0_46101), 1.0))); }) / 3.6) * 0.97); double lim9_46103 = (num(get(here3_46094, NM(584), SITE(65289))) / 3.6); Value moto2_46104 = get(T4_46096, NM(1050), SITE(65290)); bool ours3_46105 = (({ Value t99889 = ({ const Value t99888 = self; invoke(t99888, NM(1282), SITE(65291), nullptr, uint32_t(0)); }); less(t99889, get(get(Q_46097, NM(2527), SITE(65292)), NM(612), SITE(65293)), 1); }) && less(add(v_46093, Value(15.0)), Value(top2_46102), 0)); double base9_46106 = (truthy(moto2_46104) ? ({ double t99893 = ({ const double t99890 = lim9_46103; truthy(t99890) ? t99890 : 47.0; }); (t99893 * num(({ const Value t99891 = self; ({ const Value t99892[] = {Value(1.42), Value(1.62)}; invoke(t99891, NM(546), SITE(65294), t99892, uint32_t(2)); }); }))); }) : ({ Value t99898 = ({ const Value t99894 = T4_46096; ({ const Value t99895[] = {here3_46094}; invoke(t99894, NM(595), SITE(65295), t99895, uint32_t(1)); }); }); (num(t99898) * num(({ const Value t99896 = self; ({ const Value t99897[] = {Value(1.45), Value(1.6)}; invoke(t99896, NM(546), SITE(65296), t99897, uint32_t(2)); }); }))); })); Value V3_46107 = ({ const Value t99899[] = {Value((ours3_46105 ? Jmax(base9_46106, num(add(v_46093, ({ const Value t99900 = self; ({ const Value t99901[] = {Value(14.0), Value(20.0)}; invoke(t99900, NM(546), SITE(65297), t99901, uint32_t(2)); }); })))) : base9_46106)), Value(30.0), Value(top2_46102)}; call(G.clamp_24, undefined, t99899, uint32_t(3)); }); double dir_46108 = (ours3_46105 ? 1.0 : (-1.0));
Value D9_46109 = (ours3_46105 ? ({ const Value t99902[] = {Value(((num(V3_46107) - num(v_46093)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp_24, undefined, t99902, uint32_t(3)); }) : ({ const Value t99903[] = {Value((num(add(V3_46107, v_46093)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp_24, undefined, t99903, uint32_t(3)); })); Value at11_46110 = (ours3_46105 ? Value((num(s2_46092) - num(D9_46109))) : add(s2_46092, D9_46109)); double n3_46111 = (({ Value t99906 = ({ const Value t99904 = self; invoke(t99904, NM(1282), SITE(65298), nullptr, uint32_t(0)); }); less(t99906, ({ const Value t99905 = get(P14_46098, NM(612), SITE(65299)); !t99905.none() ? t99905 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_46112 = listed({Value(0.0), ({ const Value t99907 = self; ({ const Value t99908[] = {Value(30.0), Value(42.0)}; invoke(t99907, NM(546), SITE(65300), t99908, uint32_t(2)); }); })});
(void)({ const Value t99909 = gaps_46112; ({ const Value t99910[] = {({ Value t99913 = element(gaps_46112, 1.0); add(t99913, ({ const Value t99911 = self; ({ const Value t99912[] = {Value(24.0), Value(34.0)}; invoke(t99911, NM(546), SITE(65301), t99912, uint32_t(2)); }); })); })}; invoke(t99909, NM(5), SITE(65302), t99910, uint32_t(1)); }); });
{ double i_46117 = (num(lengthOf(get(T4_46096, NM(330), SITE(65303)), SITE(65304))) - 1.0);
for (; (i_46117 >= 0.0); (i_46117 = (i_46117 - 1.0))) {
{
Value o_46118 = ({ Value t99915 = get(T4_46096, NM(330), SITE(65305)); element(t99915, i_46117); }); double x_46119 = (num(get(o_46118, NM(283), SITE(65306))) - num(s2_46092));
if ((!truthy(get(o_46118, NM(638), SITE(65307))) && (((equal(get(o_46118, NM(121), SITE(65308)), Value(dir_46108)) && (std::fabs(x_46119) > 130.0)) && ((std::fabs((num(get(o_46118, NM(283), SITE(65309))) - num(at11_46110))) < 190.0) || (!ours3_46105 && !truthy(moto2_46104)))) || (((!truthy(moto2_46104) && ours3_46105) && less(get(o_46118, NM(121), SITE(65310)), Value(0.0), 0)) && (x_46119 > 200.0))))) {
(void)({ const Value t99916 = get(T4_46096, NM(330), SITE(65311)); ({ const Value t99917[] = {Value(i_46117), Value(1.0)}; invoke(t99916, NM(87), SITE(65312), t99917, uint32_t(2)); }); });
}
}
} }
Value L2_46113 = Value(array());
Value a2_46115 = f7012(k0_46101, at11_46110, Value(function(w7014, "", 1, {k0_46101, e_46100, S37_46099, self}, 2)), T4_46096, dir_46108, moto2_46104, st4_46095, L2_46113, V3_46107);
bool ok2_46116 = !!truthy(a2_46115);
{ double i_46126 = 1.0;
for (; (ok2_46116 && (i_46126 <= n3_46111)); (i_46126 = (i_46126 + 1.0))) {
(void)(ok2_46116 = !!truthy(({ Value t99920 = element(({ Value t99919 = get(P14_46098, NM(1371), SITE(65313)); element(t99919, (i_46126 - 1.0)); }), 0.0); double t99921 = (num(at11_46110) - (dir_46108 * num(element(gaps_46112, i_46126)))); f7012(t99920, Value(t99921), Value(function(w7015, "", 1, {P14_46098, self}, 2)), T4_46096, dir_46108, moto2_46104, st4_46095, L2_46113, V3_46107); })));
} }
if (!ok2_46116) {
{
for (Walk t99922(L2_46113); t99922.next();) { Value o_46128 = t99922.now();
(void)({ const Value t99923 = get(T4_46096, NM(330), SITE(65314)); ({ const Value t99924[] = {({ const Value t99925 = get(T4_46096, NM(330), SITE(65315)); ({ const Value t99926[] = {o_46128}; invoke(t99925, NM(471), SITE(65316), t99926, uint32_t(1)); }); }), Value(1.0)}; invoke(t99923, NM(87), SITE(65317), t99924, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t99927 = made(SHAPE(1241), {L2_46113, Value(dir_46108), V3_46107, Value(top2_46102), Value(0.0), Value(0.0)}); set(self, NM(2527), t99927, SITE(65318)); t99927; });
({ const Value t99928 = get(self, NM(2147), SITE(65319)); const Value t99930 = get(t99928, NM(2527), SITE(65320)); const double t99931 = (num(t99930) + 1.0); set(t99928, NM(2527), Value(t99931), SITE(65321)); t99931; });
return Value(true);
}
// reach5 20424
double f7039(Value o_46223, Value T4_46216) { 
return std::fabs(({ Value t100238 = get(o_46223, NM(283), SITE(65630)); (num(t100238) - num(get(T4_46216, NM(283), SITE(65631)))); }));
}
// function 23124
Value w7216(const Call& c) { Globals& G = *now_; (void)c;     Value __47361 = c[0]; Value i_47362 = c[1]; 
double x_47363 = ({ double t103450 = ((-0.56) + ((0.94 * ({ double t103448 = Jmod(num(i_47362), 10.0); (t103448 + (0.5 * double(i32(num(({ const Value t103447[] = {Value((num(i_47362) / 10.0))}; call(G.floor_719, undefined, t103447, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t103450 + (0.02 * num(({ const Value t103449[] = {Value(3.0), i_47362}; call(G.hash_28, undefined, t103449, uint32_t(2)); })))); }); double y_47364 = ({ double t103453 = (0.92 - (0.085 * num(({ const Value t103451[] = {Value((num(i_47362) / 10.0))}; call(G.floor_719, undefined, t103451, uint32_t(1)); })))); (t103453 + (0.02 * num(({ const Value t103452[] = {Value(4.0), i_47362}; call(G.hash_28, undefined, t103452, uint32_t(2)); })))); }); double r_47365 = (0.013 + (0.006 * num(({ const Value t103454[] = {Value(8.0), i_47362}; call(G.hash_28, undefined, t103454, uint32_t(2)); }))));
return glue({TX(2295), Value((x_47363 - r_47365)), TX(335), Value(y_47364), TX(1444), Value(r_47365), TX(335), Value(r_47365), TX(6190), Value((2.0 * r_47365)), TX(6191), Value(r_47365), TX(335), Value(r_47365), TX(6190), Value(((-2.0) * r_47365)), TX(6192)});
}
// function 24927
Value w7227(const Call& c) { (void)c;   const Value x_47434 = c.fn->held_()[0]; const Value k_47433 = c.fn->held_()[1]; const Value y_47435 = c.fn->held_()[2];  Value p_47436 = c[0]; 
return listed({add(x_47434, Value(((num(element(p_47436, 0.0)) - num(x_47434)) * num(k_47433)))), (less(element(p_47436, 1.0), Value(0.01), 0) ? element(p_47436, 1.0) : add(y_47435, Value(((num(element(p_47436, 1.0)) - num(y_47435)) * num(k_47433)))))});
}
// on 26064
Value w7272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_47608 = c[0]; Value side7_47609 = c[1]; 
double m3_47610 = ({ double t103863 = G.CELL4_811; (t103863 / G.STEP3_812); }); double n3_47611 = std::floor((num(i_47608) / m3_47610));
return ({ Value t103866 = ({ const Value t103864 = self; ({ const Value t103865[] = {Value(n3_47611), side7_47609}; invoke(t103864, NM(1546), SITE(69488), t103865, uint32_t(2)); }); }); element(t103866, (num(i_47608) - (n3_47611 * m3_47610))); });
}
// tint 27133
Value w7366(const Call& c) { Globals& G = *now_; (void)c;     Value K_47919 = c[0]; Value i_47920 = c[1]; Value look7_47921 = c[2]; Value ink_47922 = c[3]; 
const Value t104770 = K_47919; needObject(t104770); Value css11_47923 = get(t104770, NM(359), SITE(70205)); Value mixc12_47924 = get(t104770, NM(360), SITE(70206)); Value L2_47925 = get(t104770, NM(97), SITE(70207)); Value P14_47926 = Value(function(w7367, "P14", 1, {mixc12_47924, L2_47925}, 2));
return made(SHAPE(89), {P14_47926, ink_47922, Value(function(w7368, "glow", 0, {css11_47923, L2_47925}, 2)), get(L2_47925, NM(79), SITE(70208)), Value(function(w7369, "r", 1, {i_47920}, 2)), ({ Value t104775 = ({ const Value t104771 = get(look7_47921, NM(853), SITE(70209)); truthy(t104771) ? t104771 : G.ACCENT_897; }); element(t104775, ({ Value t104774 = ({ const Value t104772 = get(i_47920, NM(296), SITE(70210)); truthy(t104772) ? t104772 : Value(0.0); }); Jmod(num(t104774), num(lengthOf(({ const Value t104773 = get(look7_47921, NM(853), SITE(70211)); truthy(t104773) ? t104773 : G.ACCENT_897; }), SITE(70212)))); })); })});
}
// shop 27299
Value w7379(const Call& c) { Globals& G = *now_; (void)c;     Value K_47979 = c[0]; Value i_47980 = c[1]; Value B8_47981 = c[2]; Value T4_47982 = c[3]; 
(void)({ const Value t104960 = B8_47981; ({ const Value t104961[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t104962 = T4_47982; ({ const Value t104963[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t104962, NM(99), SITE(70306), t104963, uint32_t(1)); }); })}; invoke(t104960, NM(391), SITE(70307), t104961, uint32_t(5)); }); });
(void)({ const Value t104964 = B8_47981; ({ const Value t104965[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t104966 = T4_47982; ({ const Value t104967[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t104966, NM(99), SITE(70308), t104967, uint32_t(1)); }); })}; invoke(t104964, NM(402), SITE(70309), t104965, uint32_t(2)); }); });
(void)({ const Value t104968 = T4_47982; ({ const Value t104969[] = {B8_47981}; invoke(t104968, NM(534), SITE(70310), t104969, uint32_t(1)); }); });
(void)({ const Value t104970 = B8_47981; ({ const Value t104971[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t104972 = T4_47982; ({ const Value t104973[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t104972, NM(99), SITE(70311), t104973, uint32_t(1)); }); })}; invoke(t104970, NM(391), SITE(70312), t104971, uint32_t(5)); }); });
(void)({ const Value t104974 = B8_47981; ({ const Value t104975[] = {TX(6220), Value(3.15), Value(3.5), Value(0.6), ({ const Value t104976 = K_47979; ({ const Value t104977[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t104976, NM(359), SITE(70313), t104977, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t104974, NM(60), SITE(70314), t104975, uint32_t(7)); }); });
(void)({ const Value t104978[] = {B8_47981, T4_47982, listed({listed({TX(4426), Value((-7.0))}), listed({TX(6217), Value((-4.9))}), listed({TX(941), Value(4.02)}), listed({TX(653), Value(8.1)})})}; call(G.front_900, undefined, t104978, uint32_t(3)); });
return undefined;
}
// function 27377
Value w7387(const Call& c) { (void)c;     Value g_48005 = c[0]; 
return Value(!truthy(get(g_48005, NM(2619), SITE(70445))));
}
// function 27395
Value w7392(const Call& c) { (void)c;     Value q2_48015 = c[0]; 
return Value(equal(Value(kindOf(element(q2_48015, 0.0))), TX(40)));
}
// wc 30799
Value w7490(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48363 = c[0]; 
return made(SHAPE(187), {get(G.WC_921, NM(835), SITE(71704)), get(G.Z_961, NM(454), SITE(71705))});
}
// function 32922
static Sleeper g7568(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48589 = c[0]; 
Value a2_48590 = ({ const Value t108071 = S37_48589; ({ const Value t108072[] = {TX(695)}; invoke(t108071, NM(897), SITE(72810), t108072, uint32_t(1)); }); });
(void)({ const Value t108073 = TX(54); set(a2_48590, NM(10), t108073, SITE(72811)); t108073; });
(void)({ const Value t108076 = ({ const Value t108074 = S37_48589; ({ const Value t108075[] = {TX(55), TX(6244), TX(123), TX(6245)}; invoke(t108074, NM(896), SITE(72812), t108075, uint32_t(4)); }); }); set(a2_48590, NM(159), t108076, SITE(72813)); t108076; });
(void)({ const Value t108077 = TX(930); set(a2_48590, NM(574), t108077, SITE(72814)); t108077; });
(void)(co_await Each{({ const Value t108078 = a2_48590; ({ const Value t108079[] = {get(S37_48589, NM(0), SITE(72815)), get(S37_48589, NM(298), SITE(72816))}; invoke(t108078, NM(895), SITE(72817), t108079, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108080 = a2_48590; ({ const Value t108081[] = {({ const Value t108082 = S37_48589; ({ const Value t108083[] = {TX(217), TX(930)}; invoke(t108082, NM(896), SITE(72818), t108083, uint32_t(2)); }); }), ({ const Value t108084 = S37_48589; ({ const Value t108085[] = {Value(6.0), Value(14.0)}; invoke(t108084, NM(304), SITE(72819), t108085, uint32_t(2)); }); })}; invoke(t108080, NM(899), SITE(72820), t108081, uint32_t(2)); }); })});
if (truthy(({ const bool t108088 = less(get(get(S37_48589, NM(916), SITE(72821)), NM(398), SITE(72822)), Value(9.0), 1); !t108088 ? Value(t108088) : ({ const Value t108086 = S37_48589; ({ const Value t108087[] = {Value(0.5)}; invoke(t108086, NM(702), SITE(72823), t108087, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t108089 = a2_48590; ({ const Value t108090[] = {TX(938), Value(3.0)}; invoke(t108089, NM(899), SITE(72824), t108090, uint32_t(2)); }); })});
(void)({ const Value t108091 = ({ 0.0; undefined; }); set(a2_48590, NM(10), t108091, SITE(72825)); t108091; });
(void)({ const Value t108092 = S37_48589; ({ const Value t108093[] = {TX(997), Value((-20.0)), a2_48590}; invoke(t108092, NM(879), SITE(72826), t108093, uint32_t(3)); }); });
(void)({ const double t108094 = 0.0; set(a2_48590, NM(574), Value(t108094), SITE(72827)); t108094; });
(void)(co_await Each{({ const Value t108095 = a2_48590; ({ const Value t108096[] = {TX(937), Value(1.5)}; invoke(t108095, NM(899), SITE(72828), t108096, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108097 = a2_48590; ({ const Value t108098[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t108097, NM(901), SITE(72829), t108098, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t108099 = a2_48590; invoke(t108099, NM(901), SITE(72830), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7568(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7568(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34565
Value w7686(const Call& c) { Globals& G = *now_; (void)c;   const Value x_48969 = c.fn->held_()[0];  Value a2_48973 = c[0]; Value b_48974 = c[1]; 
return Value(({ Value t109646 = ({ const Value t109644[] = {Value((num(get(a2_48973, NM(0), SITE(74121))) - num(x_48969)))}; call(G.abs7_998, undefined, t109644, uint32_t(1)); }); (num(t109646) - num(({ const Value t109645[] = {Value((num(get(b_48974, NM(0), SITE(74122))) - num(x_48969)))}; call(G.abs7_998, undefined, t109645, uint32_t(1)); }))); }));
}
// stories 34592
Value w7691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t109681 = lengthOf(({ const Value t109677 = get(self, NM(2644), SITE(74161)); ({ const Value t109678[] = {Value(function(w7692, "", 1, {}, 2))}; invoke(t109677, NM(4), SITE(74162), t109678, uint32_t(1)); }); }), SITE(74163)); add(t109681, lengthOf(({ const Value t109679 = get(get(self, NM(1378), SITE(74164)), NM(330), SITE(74165)); ({ const Value t109680[] = {Value(function(w7693, "", 1, {}, 2))}; invoke(t109679, NM(4), SITE(74166), t109680, uint32_t(1)); }); }), SITE(74167))); });
}
// fits 34684
Value w7708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49025 = c[0]; 
Value N8_49026 = get(self, NM(916), SITE(74271)); Value P14_49027 = get(self, NM(906), SITE(74272));
return ({ const Value t109823 = ({ const Value t109820 = ({ const Value t109816 = ({ const Value t109815 = ({ const Value t109814 = ({ const Value t109812 = ({ const Value t109809 = ({ const Value t109806 = ({ const Value t109803 = ({ const Value t109801 = ({ const bool t109798 = !truthy(get(p_49025, NM(877), SITE(74273))); t109798 ? Value(t109798) : ({ const Value t109796 = get(p_49025, NM(877), SITE(74274)); ({ const Value t109797[] = {get(N8_49026, NM(287), SITE(74275))}; invoke(t109796, NM(401), SITE(74276), t109797, uint32_t(1)); }); }); }); !truthy(t109801) ? t109801 : Value(((!truthy(get(p_49025, NM(926), SITE(74277))) || !truthy(({ const Value t109799 = get(p_49025, NM(926), SITE(74278)); ({ const Value t109800[] = {get(N8_49026, NM(287), SITE(74279))}; invoke(t109799, NM(401), SITE(74280), t109800, uint32_t(1)); }); }))) || equal(get(N8_49026, NM(287), SITE(74281)), TX(210)))); }); !truthy(t109803) ? t109803 : Value((!truthy(get(p_49025, NM(6), SITE(74282))) || ({ Value t109802 = get(p_49025, NM(6), SITE(74283)); equal(t109802, get(P14_49027, NM(9), SITE(74284))); }))); }); !truthy(t109806) ? t109806 : Value((({ Value t109804 = get(p_49025, NM(294), SITE(74285)); equal(t109804, ({ 0.0; undefined; })); }) || ({ Value t109805 = get(N8_49026, NM(294), SITE(74286)); less(t109805, get(p_49025, NM(294), SITE(74287)), 3); }))); }); !truthy(t109809) ? t109809 : Value((({ Value t109807 = get(p_49025, NM(883), SITE(74288)); equal(t109807, ({ 0.0; undefined; })); }) || ({ Value t109808 = get(N8_49026, NM(294), SITE(74289)); less(t109808, get(p_49025, NM(883), SITE(74290)), 2); }))); }); !truthy(t109812) ? t109812 : Value((({ Value t109810 = get(p_49025, NM(79), SITE(74291)); equal(t109810, ({ 0.0; undefined; })); }) || ({ bool t109811 = less(get(N8_49026, NM(79), SITE(74292)), Value(0.5), 1); equal(Value(t109811), get(p_49025, NM(79), SITE(74293))); }))); }); !truthy(t109814) ? t109814 : ({ const bool t109813 = (less(get(N8_49026, NM(293), SITE(74294)), Value(0.12), 0) && !truthy(get(N8_49026, NM(370), SITE(74295)))); t109813 ? Value(t109813) : get(p_49025, NM(603), SITE(74296)); }); }); !truthy(t109815) ? t109815 : Value((!equal(get(p_49025, NM(603), SITE(74297)), TX(838)) || less(get(N8_49026, NM(293), SITE(74298)), Value(0.12), 3))); }); !truthy(t109816) ? t109816 : Value(!(less(get(N8_49026, NM(1195), SITE(74299)), Value(0.3), 1) && !equal(get(p_49025, NM(313), SITE(74300)), Value(0.0)))); }); !truthy(t109820) ? t109820 : ({ const bool t109819 = !truthy(get(p_49025, NM(884), SITE(74301))); t109819 ? Value(t109819) : ({ const Value t109817 = p_49025; ({ const Value t109818[] = {N8_49026, P14_49027}; invoke(t109817, NM(884), SITE(74302), t109818, uint32_t(2)); }); }); }); }); !truthy(t109823) ? t109823 : ({ const bool t109822 = !equal(get(N8_49026, NM(287), SITE(74303)), TX(210)); t109822 ? Value(t109822) : ({ const Value t109821[] = {p_49025, N8_49026}; call(G.moonFits_970, undefined, t109821, uint32_t(2)); }); }); });
}
// function 34878
Value w7761(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49210 = c.fn->held_()[0]; const Value k_49211 = c.fn->held_()[1];  Value q2_49213 = c[0]; 
Value o_49214 = ({ const Value t110244[] = {q2_49213}; call(G.hx4_1003, undefined, t110244, uint32_t(1)); }); Value d_49215 = ({ const Value t110245 = K_49210; ({ const Value t110246[] = {({ const Value t110247 = get(K_49210, NM(97), SITE(74675)); ({ const Value t110248[] = {o_49214}; invoke(t110247, NM(393), SITE(74676), t110248, uint32_t(1)); }); }), get(get(K_49210, NM(97), SITE(74677)), NM(287), SITE(74678)), Value((0.25 * num(get(get(K_49210, NM(97), SITE(74679)), NM(79), SITE(74680)))))}; invoke(t110245, NM(360), SITE(74681), t110246, uint32_t(3)); }); });
return ({ const Value t110249 = K_49210; ({ const Value t110250[] = {(truthy(k_49211) ? ({ const Value t110251 = K_49210; ({ const Value t110252[] = {d_49215, listed({Value((num(element(o_49214, 0.0)) * 0.7)), Value((num(element(o_49214, 1.0)) * 0.63)), Value((num(element(o_49214, 2.0)) * 0.52))}), Value(({ double t110253 = (0.8 * num(k_49211)); (t110253 * num(get(get(K_49210, NM(97), SITE(74682)), NM(79), SITE(74683)))); }))}; invoke(t110251, NM(360), SITE(74684), t110252, uint32_t(3)); }); }) : d_49215)}; invoke(t110249, NM(359), SITE(74685), t110250, uint32_t(1)); }); });
}
// step 36609
Value w7880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t111786 = c[0]; needObject(t111786); Value s2_49985 = get(t111786, NM(283), SITE(75682)); Value v_49986 = get(t111786, NM(321), SITE(75683)); Value time_49987 = get(t111786, NM(90), SITE(75684)); Value t111787 = get(t111786, NM(11), SITE(75685)); if (t111787.undef()) t111787 = Value(4.6); Value len_49988 = t111787; Value t111788 = get(t111786, NM(79), SITE(75686)); if (t111788.undef()) t111788 = Value(0.0); Value dark4_49989 = t111788; Value here3_49990 = get(t111786, NM(309), SITE(75687)); Value doy_49991 = get(t111786, NM(446), SITE(75688)); Value t111789 = get(t111786, NM(1371), SITE(75689)); if (t111789.undef()) t111789 = Value(array()); Value cars6_49992 = t111789; Value t111790 = get(t111786, NM(1305), SITE(75690)); if (t111790.undef()) t111790 = Value((-99.0)); Value alarm_49993 = t111790; Value t111791 = get(t111786, NM(277), SITE(75691)); if (t111791.undef()) t111791 = Value(false); Value over18_49994 = t111791; 
(void)({ const Value t111792 = over18_49994; set(self, NM(277), t111792, SITE(75692)); t111792; });
Value dt_49995 = (looseEqual(get(self, NM(89), SITE(75694)), null) ? Value(0.0) : ({ const Value t111793[] = {Value((num(time_49987) - num(get(self, NM(89), SITE(75693))))), Value(0.0), Value(0.25)}; call(G.clamp_24, undefined, t111793, uint32_t(3)); })); bool jump_49996 = (looseEqual(get(self, NM(89), SITE(75695)), null) || (std::fabs((num(s2_49985) - num(get(self, NM(283), SITE(75696))))) > 400.0));
(void)({ const Value t111794 = time_49987; set(self, NM(89), t111794, SITE(75697)); t111794; });
(void)({ const Value t111795 = s2_49985; set(self, NM(283), t111795, SITE(75698)); t111795; });
(void)({ const Value t111796 = v_49986; set(self, NM(321), t111796, SITE(75699)); t111796; });
(void)({ const Value t111797 = dark4_49989; set(self, NM(79), t111797, SITE(75700)); t111797; });
(void)({ const Value t111798 = here3_49990; set(self, NM(309), t111798, SITE(75701)); t111798; });
(void)({ const Value t111799 = doy_49991; set(self, NM(446), t111799, SITE(75702)); t111799; });
if (!truthy(get(get(get(self, NM(32), SITE(75703)), NM(287), SITE(75704)), NM(2544), SITE(75705)))) {
return undefined;
}
Value R3_49997 = get(self, NM(347), SITE(75706)); double a2_49998 = std::floor(({ double t111800 = (num(s2_49985) - 900.0); (t111800 / G.CELL5_1045); })); double b_49999 = std::floor(({ Value t111801 = add(s2_49985, R3_49997); (num(t111801) / G.CELL5_1045); }));
{ double n3_50000 = a2_49998;
for (; (n3_50000 <= b_49999); (n3_50000 = (n3_50000 + 1.0))) {
{
Value p_50001 = ({ const Value t111803 = self; ({ const Value t111804[] = {Value(n3_50000)}; invoke(t111803, NM(803), SITE(75707), t111804, uint32_t(1)); }); });
if (truthy(({ const Value t111810 = ({ const bool t111807 = !truthy(p_50001); t111807 ? Value(t111807) : ({ const Value t111805 = get(self, NM(766), SITE(75708)); ({ const Value t111806[] = {Value(n3_50000)}; invoke(t111805, NM(10), SITE(75709), t111806, uint32_t(1)); }); }); }); truthy(t111810) ? t111810 : ({ const Value t111808 = get(self, NM(834), SITE(75710)); ({ const Value t111809[] = {Value(n3_50000)}; invoke(t111808, NM(10), SITE(75711), t111809, uint32_t(1)); }); }); }))) {
continue;
}
double d_50002 = (num(get(p_50001, NM(283), SITE(75712))) - num(s2_49985));
if ((less(Value(d_50002), R3_49997, 1) || ((d_50002 < (-60.0)) && !jump_49996))) {
continue;
}
if ((d_50002 < Jmin(400.0, (num(R3_49997) * 0.6)))) {
{
(void)({ const Value t111811 = get(self, NM(834), SITE(75713)); ({ const Value t111812[] = {Value(n3_50000), Value(1.0)}; invoke(t111811, NM(328), SITE(75714), t111812, uint32_t(2)); }); });
continue;
}
}
Value g_50003 = ({ const Value t111813 = self; ({ const Value t111814[] = {p_50001}; invoke(t111813, NM(1201), SITE(75715), t111814, uint32_t(1)); }); });
if (truthy(g_50003)) {
(void)({ const Value t111815 = get(self, NM(766), SITE(75716)); ({ const Value t111816[] = {Value(n3_50000), g_50003}; invoke(t111815, NM(328), SITE(75717), t111816, uint32_t(2)); }); });
} else {
(void)({ const Value t111817 = get(self, NM(834), SITE(75718)); ({ const Value t111818[] = {Value(n3_50000), Value(1.0)}; invoke(t111817, NM(328), SITE(75719), t111818, uint32_t(2)); }); });
}
}
} }
for (Walk t111819(({ const Value t111820 = get(self, NM(834), SITE(75720)); invoke(t111820, NM(557), SITE(75721), nullptr, uint32_t(0)); })); t111819.next();) { Value n3_50004 = t111819.now();
if (({ double t111822 = std::fabs((({ Value t111821 = add(n3_50004, Value(0.5)); (num(t111821) * G.CELL5_1045); }) - num(s2_49985))); (t111822 > (G.CELL5_1045 * 1.5)); })) {
(void)({ const Value t111823 = get(self, NM(834), SITE(75722)); ({ const Value t111824[] = {n3_50004}; invoke(t111823, NM(611), SITE(75723), t111824, uint32_t(1)); }); });
}
}
for (Walk t111825(get(self, NM(766), SITE(75724))); t111825.next();) { const Value t111826 = listOf(t111825.now()); Value n3_50005 = element(t111826, 0.0); Value g_50006 = element(t111826, 1.0);
{
if (({ double t111827 = std::fabs((num(get(g_50006, NM(283), SITE(75725))) - num(s2_49985))); less(Value(t111827), add(R3_49997, Value(900.0)), 1); })) {
{
(void)({ const Value t111828 = get(self, NM(766), SITE(75726)); ({ const Value t111829[] = {n3_50005}; invoke(t111828, NM(611), SITE(75727), t111829, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t111830 = self; ({ const Value t111831[] = {g_50006, dt_49995, s2_49985, v_49986, len_49988, cars6_49992, Value(((num(time_49987) - num(alarm_49993)) < 4.0))}; invoke(t111830, NM(1427), SITE(75728), t111831, uint32_t(7)); }); });
}
}
return undefined;
}
// soon2 36648
Value w7882(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_50009 = c.fn->held_()[0]; const Value v_50010 = c.fn->held_()[1]; const Value len_50011 = c.fn->held_()[2]; const Value cars6_50012 = c.fn->held_()[3];  Value X_50021 = c[0]; Value own8_50022 = c[1]; 
Box* t_50023 = box(Value(99.0));

if (!equal(own8_50022, get(self, NM(277), SITE(75846)))) {
(void)f7883((({ double t111943 = ({ double t111942 = (num(X_50021) - num(s2_50009)); (t111942 * Jsign(num(({ const Value t111941 = v_50010; truthy(t111941) ? t111941 : Value(1.0); })))); }); (t111943 - (num(len_50011) / 2.0)); }) - 1.2), Value(std::fabs(num(v_50010))), len_50011, t_50023);
}
for (Walk t111944(cars6_50012); t111944.next();) { Value o_50029 = t111944.now();
if (((!truthy(get(o_50029, NM(636), SITE(75847))) && equal(Value((less(get(o_50029, NM(121), SITE(75848)), Value(0.0), 1) && less(({ const Value t111945 = get(o_50029, NM(6), SITE(75849)); truthy(t111945) ? t111945 : Value(0.0); }), Value((-0.5)), 1))), own8_50022)) && (std::fabs((num(get(o_50029, NM(283), SITE(75850))) - num(X_50021))) < 420.0))) {
(void)({ double t111948 = (({ double t111947 = ({ double t111946 = (num(X_50021) - num(get(o_50029, NM(283), SITE(75851)))); (t111946 * num(get(o_50029, NM(121), SITE(75852)))); }); (t111947 - (num(get(o_50029, NM(11), SITE(75853))) / 2.0)); }) - 1.2); Value t111949 = get(o_50029, NM(321), SITE(75854)); f7883(t111948, t111949, get(o_50029, NM(11), SITE(75855)), t_50023); });
}
}
return t_50023->v;
}
// draw 38191
Value w7926(const Call& c) { (void)c;     Value x_50226 = c[0]; Value w_50227 = c[1]; Value h4_50228 = c[2]; Value r_50229 = c[3]; 
(void)({ const Value t112241 = TX(6366); set(x_50226, NM(49), t112241, SITE(76051)); t112241; });
(void)({ const Value t112242 = x_50226; ({ const Value t112243[] = {Value(0.0), Value(0.0), w_50227, h4_50228}; invoke(t112242, NM(73), SITE(76052), t112243, uint32_t(4)); }); });
for (Walk t112244(listed({listed({Value(1.0), TX(6367), TX(6368)}), listed({Value(0.82), TX(6369), TX(6370)}), listed({Value(0.6), TX(6371), TX(6372)})})); t112244.next();) { const Value t112245 = listOf(t112244.now()); Value s2_50230 = element(t112245, 0.0); Value a2_50231 = element(t112245, 1.0); Value b_50232 = element(t112245, 2.0);
{
Value g_50233 = ({ const Value t112246 = x_50226; ({ const Value t112247[] = {Value((num(w_50227) * 0.45)), Value(0.0), w_50227, Value(0.0)}; invoke(t112246, NM(66), SITE(76053), t112247, uint32_t(4)); }); });
(void)({ const Value t112248 = g_50233; ({ const Value t112249[] = {Value(0.0), a2_50231}; invoke(t112248, NM(68), SITE(76054), t112249, uint32_t(2)); }); });
(void)({ const Value t112250 = g_50233; ({ const Value t112251[] = {Value(1.0), b_50232}; invoke(t112250, NM(68), SITE(76055), t112251, uint32_t(2)); }); });
(void)({ const Value t112252 = g_50233; set(x_50226, NM(49), t112252, SITE(76056)); t112252; });
(void)({ const Value t112253 = x_50226; invoke(t112253, NM(148), SITE(76057), nullptr, uint32_t(0)); });
(void)({ const Value t112254 = x_50226; ({ const Value t112255[] = {w_50227, Value(0.0)}; invoke(t112254, NM(149), SITE(76058), t112255, uint32_t(2)); }); });
(void)({ const Value t112256 = x_50226; ({ const Value t112257[] = {w_50227, h4_50228}; invoke(t112256, NM(62), SITE(76059), t112257, uint32_t(2)); }); });
double n3_50234 = 7.0;
{ double i_50235 = 0.0;
for (; (i_50235 < n3_50234); (i_50235 = (i_50235 + 1.0))) {
{
double y12_50236 = (num(h4_50228) * (1.0 - (i_50235 / n3_50234))); double y02_50237 = (num(h4_50228) * (1.0 - ((i_50235 + 1.0) / n3_50234))); double L2_50238 = ((num(w_50227) * (0.2 + (0.36 * num(({ Value t112259 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t112259, i_50235); }))))) * num(s2_50230)); double X_50239 = (num(w_50227) - L2_50238); double ym_50240 = ((y02_50237 + y12_50236) / 2.0);
(void)({ const Value t112260 = x_50226; ({ const Value t112261[] = {Value((num(w_50227) - (L2_50238 * 0.35))), Value(y12_50236), Value((X_50239 + (L2_50238 * 0.3))), Value((ym_50240 + (num(h4_50228) * 0.06))), Value(X_50239), Value((ym_50240 - ({ double t112262 = (num(h4_50228) * 0.03); (t112262 * (truthy(Jmod(i_50235, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t112260, NM(477), SITE(76060), t112261, uint32_t(6)); }); });
(void)({ const Value t112263 = x_50226; ({ const Value t112264[] = {Value((X_50239 + (L2_50238 * 0.35))), Value((ym_50240 - (num(h4_50228) * 0.05))), Value((num(w_50227) - (L2_50238 * 0.3))), Value((y02_50237 + (num(h4_50228) * 0.03))), Value((num(w_50227) - ((num(w_50227) * 0.13) * num(s2_50230)))), Value(y02_50237)}; invoke(t112263, NM(477), SITE(76061), t112264, uint32_t(6)); }); });
}
} }
(void)({ const Value t112265 = x_50226; ({ const Value t112266[] = {w_50227, Value(0.0)}; invoke(t112265, NM(62), SITE(76062), t112266, uint32_t(2)); }); });
(void)({ const Value t112267 = x_50226; invoke(t112267, NM(74), SITE(76063), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 43243
Value w8009(const Call& c) { (void)c;   Box* seed2_50508 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_50508->v = Value(({ Value t112860 = seed2_50508->v; double(i32(num(t112860)) ^ i32(double(int32_t(u32(num(seed2_50508->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_50508->v = Value(({ Value t112861 = seed2_50508->v; double(i32(num(t112861)) ^ i32(double(u32(num(seed2_50508->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_50508->v = Value(({ Value t112862 = seed2_50508->v; double(i32(num(t112862)) ^ i32(double(int32_t(u32(num(seed2_50508->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_50508->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 43374
Value w8020(const Call& c) { (void)c;   const Value l_50613 = c.fn->held_()[0]; const Value f3_50600 = c.fn->held_()[1]; const Value dz_50601 = c.fn->held_()[2]; const Value PX_50597 = c.fn->held_()[3]; const Value PY_50598 = c.fn->held_()[4]; const Value H5_50608 = c.fn->held_()[5]; const Value box10_50595 = c.fn->held_()[6]; const Value right_50596 = c.fn->held_()[7]; const Value c2_50605 = c.fn->held_()[8]; const Value css11_50602 = c.fn->held_()[9]; const Value mixc12_50603 = c.fn->held_()[10]; const Value K_50594 = c.fn->held_()[11]; const Value L2_50604 = c.fn->held_()[12]; const Value WHITE30_50606 = c.fn->held_()[13]; const Value BLACK22_50607 = c.fn->held_()[14];   
for (Walk t113059(l_50613); t113059.next();) { Value p_50614 = t113059.now();
{
double m3_50615 = (num(f3_50600) / num(add(get(p_50614, NM(298), SITE(76562)), dz_50601))); Value x_50616 = ({ const Value t113060[] = {get(p_50614, NM(300), SITE(76563)), get(p_50614, NM(298), SITE(76564))}; call(PX_50597, undefined, t113060, uint32_t(2)); }); Value y_50617 = ({ const Value t113061[] = {({ Value t113063 = ({ const Value t113062[] = {get(p_50614, NM(300), SITE(76565))}; call(H5_50608, undefined, t113062, uint32_t(1)); }); add(t113063, get(p_50614, NM(103), SITE(76566))); }), get(p_50614, NM(298), SITE(76567))}; call(PY_50598, undefined, t113061, uint32_t(2)); });
if ((less(x_50616, Value((num(get(box10_50595, NM(0), SITE(76568))) - 40.0)), 0) || less(x_50616, add(right_50596, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_50614, NM(1135), SITE(76569)))) {
{
double u_50618 = ({ Value t113064 = get(p_50614, NM(89), SITE(76570)); (num(t113064) / num(get(p_50614, NM(85), SITE(76571)))); });
(void)({ double t113066 = (num(y_50617) - ((num(get(p_50614, NM(313), SITE(76572))) * m3_50615) * 0.3)); double t113067 = (num(get(p_50614, NM(313), SITE(76573))) * m3_50615); Value t113068 = get(p_50614, NM(368), SITE(76574)); double t113069 = (({ Value t113065 = get(p_50614, NM(88), SITE(76575)); (num(t113065) * Jmin(1.0, (num(get(p_50614, NM(89), SITE(76576))) * 14.0))); }) * Jpow((1.0 - u_50618), 1.3)); f191(c2_50605, x_50616, Value(t113066), t113067, t113068, Value(t113069), get(p_50614, NM(304), SITE(76577))); });
}
} else {
{
bool blade_50619 = (equal(get(p_50614, NM(9), SITE(76578)), TX(681)) && less(get(p_50614, NM(362), SITE(76579)), Value(0.4), 0)); double r_50620 = (equal(get(p_50614, NM(9), SITE(76582)), TX(1580)) ? Jmax(0.6, ((num(get(p_50614, NM(313), SITE(76580))) * 0.45) * m3_50615)) : Jmax(0.55, (num(get(p_50614, NM(313), SITE(76581))) * m3_50615)));
(void)({ const Value t113076 = ({ const Value t113070[] = {(blade_50619 ? ({ const Value t113071[] = {({ const Value t113072 = get(K_50594, NM(97), SITE(76583)); ({ const Value t113073[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t113072, NM(393), SITE(76584), t113073, uint32_t(1)); }); }), get(L2_50604, NM(287), SITE(76585)), Value(0.1)}; call(mixc12_50603, undefined, t113071, uint32_t(3)); }) : (less(get(p_50614, NM(362), SITE(76590)), Value(0.75), 1) ? ({ const Value t113074[] = {get(p_50614, NM(368), SITE(76586)), WHITE30_50606, Value(0.2)}; call(mixc12_50603, undefined, t113074, uint32_t(3)); }) : ({ const Value t113075[] = {get(p_50614, NM(368), SITE(76587)), BLACK22_50607, Value((equal(get(p_50614, NM(9), SITE(76589)), TX(1580)) ? 0.05 : (0.3 + (0.25 * num(get(p_50614, NM(362), SITE(76588)))))))}; call(mixc12_50603, undefined, t113075, uint32_t(3)); }))), Value(0.92)}; call(css11_50602, undefined, t113070, uint32_t(2)); }); set(c2_50605, NM(49), t113076, SITE(76591)); t113076; });
if (blade_50619) {
{
double a2_50621 = ({ double t113078 = (num(get(p_50614, NM(362), SITE(76592))) * 40.0); (t113078 + ({ double t113077 = (num(get(p_50614, NM(89), SITE(76593))) * 13.0); (t113077 * num(get(p_50614, NM(283), SITE(76594)))); })); }); double q2_50622 = (0.1 * m3_50615);
(void)({ const Value t113079 = c2_50605; invoke(t113079, NM(148), SITE(76595), nullptr, uint32_t(0)); });
(void)({ const Value t113080 = c2_50605; ({ const Value t113081[] = {Value((num(x_50616) - (q2_50622 * std::cos(a2_50621)))), Value((num(y_50617) - (q2_50622 * std::sin(a2_50621))))}; invoke(t113080, NM(149), SITE(76596), t113081, uint32_t(2)); }); });
(void)({ const Value t113082 = c2_50605; ({ const Value t113083[] = {add(x_50616, Value((q2_50622 * std::cos(a2_50621)))), add(y_50617, Value((q2_50622 * std::sin(a2_50621))))}; invoke(t113082, NM(62), SITE(76597), t113083, uint32_t(2)); }); });
(void)({ const double t113084 = 1.0; set(c2_50605, NM(147), Value(t113084), SITE(76598)); t113084; });
(void)({ const Value t113085 = get(c2_50605, NM(49), SITE(76599)); set(c2_50605, NM(146), t113085, SITE(76600)); t113085; });
(void)({ const Value t113086 = c2_50605; invoke(t113086, NM(150), SITE(76601), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t113087 = c2_50605; ({ const Value t113088[] = {Value((num(x_50616) - r_50620)), Value((num(y_50617) - (r_50620 * 0.8))), Value((2.0 * r_50620)), Value((1.6 * r_50620))}; invoke(t113087, NM(73), SITE(76602), t113088, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// keep 43471
Value w8031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_50652 = c[0]; Value k_50653 = c[1]; Value f3_50654 = c[2]; Value most_50655 = c[3]; 
Value v_50656 = ({ const Value t113142 = m3_50652; ({ const Value t113143[] = {k_50653}; invoke(t113142, NM(325), SITE(76642), t113143, uint32_t(1)); }); });
if (({ Value t113144 = v_50656; equal(t113144, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_50652, NM(326), SITE(76643)), most_50655, 1)) {
(void)({ const Value t113145 = m3_50652; invoke(t113145, NM(327), SITE(76644), nullptr, uint32_t(0)); });
}
(void)({ const Value t113146 = m3_50652; ({ const Value t113147[] = {k_50653, (v_50656 = call(f3_50654, undefined, nullptr, uint32_t(0)))}; invoke(t113146, NM(328), SITE(76645), t113147, uint32_t(2)); }); });
}
}
return v_50656;
}
// g 43891
Value f8124(Value z_51111, Value X_51112) { 
return (equal(Value(kindOf(z_51111)), TX(1608)) ? z_51111 : ({ const Value t113994[] = {X_51112}; call(z_51111, undefined, t113994, uint32_t(1)); }));
}
// function 45066
Value w8188(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51702 = c.fn->held_()[0]; const double ca_51700 = num(c.fn->held_()[1]); const double sa_51701 = num(c.fn->held_()[2]); const Value s1_51703 = c.fn->held_()[3]; const Value ph_51697 = c.fn->held_()[4];  Value U2_51704 = c[0]; Value Z5_51705 = c[1]; Value lod_51706 = c[2]; 
double b_51707 = (0.5 * num(({ const Value t114730[] = {add(Value((num(U2_51704) * 0.05)), s0_51702), Value((num(Z5_51705) * 0.05))}; call(G.fb_1219, undefined, t114730, uint32_t(2)); }))); double x_51708 = ({ double t114731 = (num(U2_51704) * ca_51700); (t114731 + (num(Z5_51705) * sa_51701)); }); double y_51709 = (({ double t114732 = ((-num(U2_51704)) * sa_51701); (t114732 + (num(Z5_51705) * ca_51700)); }) + b_51707); Value m3_51710 = ({ const Value t114733[] = {add(Value((x_51708 * 0.05)), s0_51702), ({ Value t114734 = add(Value((y_51709 * 0.15)), s1_51703); add(t114734, Value((num(ph_51697) * 0.003))); })}; call(G.fb_1219, undefined, t114733, uint32_t(2)); }); Value n3_51711 = ({ const Value t114735[] = {add(Value((x_51708 * 0.07)), s1_51703), Value((y_51709 * 0.62))}; call(G.fb_1219, undefined, t114735, uint32_t(2)); }); Value f3_51712 = ({ const Value t114736[] = {Value((x_51708 * 0.16)), add(Value((y_51709 * 1.9)), s0_51702)}; call(G.fb_1219, undefined, t114736, uint32_t(2)); });
(void)(G.A_1221 = ({ const Value t114737[] = {Value(({ double t114739 = (0.46 + (0.75 * num(m3_51710))); (t114739 + (({ double t114738 = (0.42 * num(n3_51711)); (t114738 + (0.26 * num(f3_51712))); }) * num(lod_51706))); }))}; call(G.clamp_24, undefined, t114737, uint32_t(1)); }));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.25 * (1.0 - num(G.A_1221)))));
return undefined;
}
// when 46817
Value w8269(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52121 = c[0]; 
return ({ const Value t116082[] = {get(q2_52121, NM(310), SITE(78343)), Value(0.7), Value(0.95)}; call(G.ease_27, undefined, t116082, uint32_t(3)); });
}
// function 47400
Value w8315(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_52294 = c.fn->held_()[0]; const Value P14_52299 = c.fn->held_()[1]; const Value h4_52301 = c.fn->held_()[2];   
return ({ const Value t116959 = self; ({ const Value t116960[] = {c2_52294, P14_52299, ({ const Value t116961[] = {Value(7.0)}; call(h4_52301, undefined, t116961, uint32_t(1)); }), Value(0.0)}; invoke(t116959, NM(2066), SITE(78986), t116960, uint32_t(4)); }); });
}
// tick 47585
Value w8328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52420 = c[0]; Value here3_52421 = c[1]; 
(void)({ const Value t117242 = ({ Value t117241 = ({ const Value t117238 = get(self, NM(1622), SITE(79229)); truthy(t117238) ? t117238 : Value(0.0); }); add(t117241, Value((num(dt_52420) * num(({ const Value t117239[] = {Value(0.45), Value(1.35), ({ const Value t117240[] = {get(here3_52421, NM(293), SITE(79230)), Value(0.1), Value(0.85)}; call(G.ease_27, undefined, t117240, uint32_t(3)); })}; call(G.mix_25, undefined, t117239, uint32_t(3)); }))))); }); set(self, NM(1622), t117242, SITE(79231)); t117242; });
return undefined;
}
// step 49126
Value w8444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore_53540 = c[0]; Value s2_53541 = c[1]; Value time_53542 = c[2]; 
double dt_53543 = (num(time_53542) - num(get(self, NM(89), SITE(80797))));
if ((((dt_53543 < 0.0) || (dt_53543 > 2.0)) || (std::fabs((num(s2_53541) - num(get(self, NM(283), SITE(80798))))) > 200.0))) {
(void)({ const Value t119233 = bore_53540; set(self, NM(80), t119233, SITE(80799)); t119233; });
}
(void)({ const Value t119234 = time_53542; set(self, NM(89), t119234, SITE(80800)); t119234; });
(void)({ const Value t119235 = s2_53541; set(self, NM(283), t119235, SITE(80801)); t119235; });
(void)({ const Value t119236 = self; const Value t119238 = get(t119236, NM(80), SITE(80802)); const Value t119239 = add(t119238, Value(({ double t119240 = (num(bore_53540) - num(get(self, NM(80), SITE(80803)))); (t119240 * (1.0 - std::exp(((-dt_53543) / (less(bore_53540, get(self, NM(80), SITE(80804)), 0) ? 0.75 : 0.55))))); }))); set(t119236, NM(80), t119239, SITE(80805)); t119239; });
return Value((num(get(self, NM(80), SITE(80806))) - num(bore_53540)));
}
// colourOf 54077
Value w8526(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53979 = c[0]; 
if (!equal(Value(kindOf(f3_53979)), TX(40))) {
return ({ const Value t120188[] = {f3_53979}; call(G.parse_1471, undefined, t120188, uint32_t(1)); });
}
Value q2_53980 = ({ const Value t120189 = G.KNOWN_1469; ({ const Value t120190[] = {f3_53979}; invoke(t120189, NM(325), SITE(81449), t120190, uint32_t(1)); }); });
if (!truthy(q2_53980)) {
{
if (less(get(G.KNOWN_1469, NM(326), SITE(81450)), Value(4000.0), 1)) {
(void)({ const Value t120191 = G.KNOWN_1469; invoke(t120191, NM(327), SITE(81451), nullptr, uint32_t(0)); });
}
(void)({ const Value t120192 = G.KNOWN_1469; ({ const Value t120193[] = {f3_53979, (q2_53980 = ({ const Value t120194[] = {f3_53979}; call(G.parse_1471, undefined, t120194, uint32_t(1)); }))}; invoke(t120192, NM(328), SITE(81452), t120193, uint32_t(2)); }); });
}
}
return q2_53980;
}
// constructor 54766
Value w8585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_54252 = c[0]; 
(void)({ const Value t120772 = w_54252; set(self, NM(32), t120772, SITE(81986)); t120772; });
(void)({ const Value t120773 = self; ({ const Value t120774[] = {Value(0.0)}; invoke(t120773, NM(2769), SITE(81987), t120774, uint32_t(1)); }); });
return self;
}
// disc 55860
Value w8679(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_54742 = c.fn->held_()[0]; const Value X_54743 = c.fn->held_()[1]; const Value Y_54744 = c.fn->held_()[2]; const Value m3_54739 = c.fn->held_()[3]; const Value ink_54740 = c.fn->held_()[4]; const Value x_54737 = c.fn->held_()[5]; const Value dir_54741 = c.fn->held_()[6]; const Value y_54738 = c.fn->held_()[7];  Value a2_54768 = c[0]; Value b_54769 = c[1]; Value r_54770 = c[2]; Value f3_54771 = c[3]; Value s2_54772 = c[4]; 
(void)({ const Value t121504 = c2_54742; invoke(t121504, NM(148), SITE(82508), nullptr, uint32_t(0)); });
(void)({ const Value t121505 = c2_54742; ({ const Value t121506[] = {f8673(a2_54768, x_54737, m3_54739, dir_54741), Value(f8674(b_54769, y_54738, m3_54739)), Value(std::fabs((num(r_54770) * num(m3_54739)))), Value(0.0), Value(G.TAU33_1555)}; invoke(t121505, NM(162), SITE(82509), t121506, uint32_t(5)); }); });
if (truthy(f3_54771)) {
{
(void)({ const Value t121507 = f3_54771; set(c2_54742, NM(49), t121507, SITE(82510)); t121507; });
(void)({ const Value t121508 = c2_54742; invoke(t121508, NM(74), SITE(82511), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_54772)) {
{
(void)({ const Value t121509 = ink_54740; set(c2_54742, NM(146), t121509, SITE(82512)); t121509; });
(void)({ const Value t121510 = c2_54742; invoke(t121510, NM(150), SITE(82513), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// taro 56070
Value w8704(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54943 = c[0]; 
Value m3_54944 = Value(array()); double n3_54945 = 5.0;
{ double i_54946 = 0.0;
for (; (i_54946 < n3_54945); (i_54946 = (i_54946 + 1.0))) {
{
double u_54947 = (((i_54946 / (n3_54945 - 1.0)) * 2.0) - 1.0); double y_54948 = (0.5 + ((0.42 * num(({ const Value t121797[] = {s2_54943, Value(i_54946)}; call(G.hash_28, undefined, t121797, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_54947))))); double x_54949 = (u_54947 * 0.52); double d_54950 = ((u_54947 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t121798 = m3_54944; ({ const Value t121799[] = {({ const Value t121800[] = {Value(0.0), Value(0.0), Value((x_54949 * 0.9)), Value(y_54948), Value(0.014), Value(0.01)}; call(G.stick_1577, undefined, t121800, uint32_t(6)); })}; invoke(t121798, NM(5), SITE(82626), t121799, uint32_t(1)); }); });
(void)({ const Value t121801 = m3_54944; ({ const Value t121802[] = {listed({listed({Value((x_54949 - (0.02 * d_54950))), Value((y_54948 + 0.1))}), listed({Value((x_54949 + (0.13 * d_54950))), Value((y_54948 + 0.11))}), listed({Value((x_54949 + (0.27 * d_54950))), Value((y_54948 - 0.04))}), listed({Value((x_54949 + (0.33 * d_54950))), Value((y_54948 - 0.24))}), listed({Value((x_54949 + (0.16 * d_54950))), Value((y_54948 - 0.14))}), listed({Value((x_54949 - (0.02 * d_54950))), Value((y_54948 - 0.1))}), listed({Value((x_54949 + (0.01 * d_54950))), Value(y_54948)})})}; invoke(t121801, NM(5), SITE(82627), t121802, uint32_t(1)); }); });
}
} }
return ({ const Value t121803[] = {m3_54944}; call(G.many_1576, undefined, t121803, uint32_t(1)); });
}
// function 56889
Value w8737(const Call& c) { (void)c;   Box* w_55116 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_55115 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_55119 = num(c.fn->held_()[2]);  Value a2_55120 = c[0]; 
return listed({listed({Value((num(a2_55120) * num(w_55116->v))), y_55115->v}), listed({Value((num(a2_55120) * num(w_55116->v))), add(y_55115->v, Value(h4_55119))})});
}
// temple 56901
Value w8738(const Call& c) { Globals& G = *now_; (void)c;     Value K_55121 = c[0]; Value i_55122 = c[1]; Value T4_55123 = c[2]; 
const Value t122190 = T4_55123; needObject(t122190); Value r_55124 = get(t122190, NM(313), SITE(82880)); double dir_55125 = (less(({ const Value t122191[] = {Value(1.0)}; call(r_55124, undefined, t122191, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_55126 = ({ const Value t122192[] = {K_55121, i_55122, T4_55123, Value(27.0), Value(dir_55125)}; call(G.street2_1614, undefined, t122192, uint32_t(5)); }); Value wall4_55127 = ({ const Value t122193 = T4_55123; ({ const Value t122194[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t122193, NM(366), SITE(82881), t122194, uint32_t(1)); }); }); Value tile_55128 = ({ const Value t122195 = T4_55123; ({ const Value t122196[] = {({ Value t122198 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t122198, double(i32((num(({ const Value t122197[] = {Value(2.0)}; call(r_55124, undefined, t122197, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t122195, NM(366), SITE(82882), t122196, uint32_t(1)); }); }); Value gold_55129 = ({ const Value t122199 = T4_55123; ({ const Value t122200[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t122199, NM(366), SITE(82883), t122200, uint32_t(1)); }); }); Value rim4_55130 = ({ const Value t122201 = T4_55123; ({ const Value t122202[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t122201, NM(366), SITE(82884), t122202, uint32_t(1)); }); }); const Value t122203 = K_55121; needObject(t122203); Value c2_55131 = get(t122203, NM(127), SITE(82885)); Value L2_55132 = get(t122203, NM(97), SITE(82886));
(void)({ const double t122204 = 0.9; set(c2_55131, NM(147), Value(t122204), SITE(82887)); t122204; });
(void)({ const Value t122205 = P14_55126; ({ const Value t122206[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t122207 = T4_55123; ({ const Value t122208[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t122207, NM(366), SITE(82888), t122208, uint32_t(1)); }); })}; invoke(t122205, NM(259), SITE(82889), t122206, uint32_t(5)); }); });
(void)({ const Value t122209 = P14_55126; ({ const Value t122210[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall4_55127}; invoke(t122209, NM(259), SITE(82890), t122210, uint32_t(5)); }); });
{ double e_55134 = 0.0;
for (; (e_55134 < 7.0); (e_55134 = (e_55134 + 1.0))) {
(void)({ const Value t122212 = P14_55126; ({ const Value t122213[] = {Value(((-8.6) + (e_55134 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t122214 = T4_55123; ({ const Value t122215[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t122214, NM(366), SITE(82891), t122215, uint32_t(1)); }); }), Value(false)}; invoke(t122212, NM(259), SITE(82892), t122213, uint32_t(6)); }); });
} }
(void)({ const Value t122216 = P14_55126; ({ const Value t122217[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t122218[] = {K_55121, Value(0.1), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t122218, uint32_t(3)); })}; invoke(t122216, NM(259), SITE(82893), t122217, uint32_t(5)); }); });
for (Walk t122219(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t122219.next();) { const Value t122220 = listOf(t122219.now()); Value w_55135 = element(t122220, 0.0); Value y_55136 = element(t122220, 1.0); Value h4_55137 = element(t122220, 2.0);
{
(void)({ const Value t122221 = P14_55126; ({ const Value t122222[] = {listed({listed({Value((-num(w_55135))), y_55136}), listed({Value(((-num(w_55135)) * 0.82)), add(y_55136, Value(0.5)), Value(((-num(w_55135)) * 0.62)), add(y_55136, h4_55137)}), listed({Value((num(w_55135) * 0.62)), add(y_55136, h4_55137)}), listed({Value((num(w_55135) * 0.82)), add(y_55136, Value(0.5)), w_55135, y_55136})}), tile_55128}; invoke(t122221, NM(596), SITE(82894), t122222, uint32_t(2)); }); });
(void)({ const Value t122223 = P14_55126; ({ const Value t122224[] = {listed({listed({listed({Value((-num(w_55135))), y_55136}), listed({w_55135, y_55136})})}), rim4_55130, Value(Jmax(1.0, (0.3 * num(get(T4_55123, NM(361), SITE(82895))))))}; invoke(t122223, NM(372), SITE(82896), t122224, uint32_t(3)); }); });
for (Walk t122225(listed({Value((-1.0)), Value(1.0)})); t122225.next();) { Value d_55138 = t122225.now();
(void)({ const Value t122226 = P14_55126; ({ const Value t122227[] = {listed({listed({Value(((num(d_55138) * num(w_55135)) * 0.62)), add(y_55136, h4_55137)}), listed({Value((num(d_55138) * (num(w_55135) * 0.7))), add(add(y_55136, h4_55137), Value(0.2)), Value((num(d_55138) * (num(w_55135) * 0.74))), add(add(y_55136, h4_55137), Value(1.5))})}), null, rim4_55130}; invoke(t122226, NM(596), SITE(82897), t122227, uint32_t(3)); }); });
}
}
}
double S37_55133 = 18.5;
(void)({ const Value t122228 = P14_55126; ({ const Value t122229[] = {Value((S37_55133 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t122230 = T4_55123; ({ const Value t122231[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t122230, NM(366), SITE(82898), t122231, uint32_t(1)); }); })}; invoke(t122228, NM(259), SITE(82899), t122229, uint32_t(5)); }); });
(void)({ const Value t122232 = P14_55126; ({ const Value t122233[] = {listed({listed({Value((S37_55133 - 5.0)), Value(2.4)}), listed({Value((S37_55133 - 4.9)), Value(4.4), Value((S37_55133 - 4.0)), Value(5.0)}), listed({Value((S37_55133 - 3.4)), Value(8.6), Value((S37_55133 - 1.4)), Value(9.6)}), listed({Value((S37_55133 - 0.8)), Value(13.0), Value(S37_55133), Value(19.0)}), listed({Value((S37_55133 + 0.8)), Value(13.0), Value((S37_55133 + 1.4)), Value(9.6)}), listed({Value((S37_55133 + 3.4)), Value(8.6), Value((S37_55133 + 4.0)), Value(5.0)}), listed({Value((S37_55133 + 4.9)), Value(4.4), Value((S37_55133 + 5.0)), Value(2.4)})}), gold_55129}; invoke(t122232, NM(596), SITE(82900), t122233, uint32_t(2)); }); });
if (less(get(T4_55123, NM(361), SITE(82901)), Value(1.6), 1)) {
(void)({ const Value t122234 = P14_55126; ({ const Value t122235[] = {listed({listed({listed({Value((S37_55133 - 4.0)), Value(5.0)}), listed({Value((S37_55133 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_55133 - 1.5)), Value(9.6)}), listed({Value((S37_55133 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_55133 - 1.1)), Value(11.0)}), listed({Value((S37_55133 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_55133 - 0.8)), Value(12.4)}), listed({Value((S37_55133 + 0.8)), Value(12.4)})})})}; invoke(t122234, NM(372), SITE(82902), t122235, uint32_t(1)); }); });
}
if (less(get(L2_55132, NM(388), SITE(82903)), Value(0.1), 1)) {
{
(void)({ const Value t122238 = ({ const Value t122236 = K_55121; ({ const Value t122237[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L2_55132, NM(388), SITE(82904)))))}; invoke(t122236, NM(359), SITE(82905), t122237, uint32_t(2)); }); }); set(c2_55131, NM(49), t122238, SITE(82906)); t122238; });
(void)({ const Value t122239 = c2_55131; ({ const Value t122240[] = {Value((num(({ const Value t122241 = P14_55126; ({ const Value t122242[] = {Value((S37_55133 + ((1.4 * num(({ const Value t122243[] = {K_55121}; call(G.sunSide_1570, undefined, t122243, uint32_t(1)); }))) * dir_55125)))}; invoke(t122241, NM(300), SITE(82907), t122242, uint32_t(1)); }); })) - 0.8)), ({ const Value t122244 = P14_55126; ({ const Value t122245[] = {Value(8.4)}; invoke(t122244, NM(367), SITE(82908), t122245, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T4_55123, NM(361), SITE(82909)))))}; invoke(t122239, NM(73), SITE(82910), t122240, uint32_t(4)); }); });
}
}
(void)({ const Value t122246[] = {K_55121, ({ const Value t122247 = P14_55126; ({ const Value t122248[] = {Value(S37_55133)}; invoke(t122247, NM(300), SITE(82911), t122248, uint32_t(1)); }); }), ({ const Value t122249 = P14_55126; ({ const Value t122250[] = {Value(6.0)}; invoke(t122249, NM(367), SITE(82912), t122250, uint32_t(1)); }); }), Value((15.0 * num(get(T4_55123, NM(361), SITE(82913))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L2_55132, NM(79), SITE(82914)))))}; call(G.glow_1567, undefined, t122246, uint32_t(6)); });
if (less(get(L2_55132, NM(79), SITE(82915)), Value(0.01), 1)) {
{
(void)({ const Value t122253 = ({ const Value t122251 = K_55121; ({ const Value t122252[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L2_55132, NM(79), SITE(82916)))))}; invoke(t122251, NM(359), SITE(82917), t122252, uint32_t(2)); }); }); set(c2_55131, NM(49), t122253, SITE(82918)); t122253; });
(void)({ const Value t122254 = c2_55131; ({ const Value t122255[] = {Value(({ Value t122258 = ({ const Value t122256 = P14_55126; ({ const Value t122257[] = {Value(S37_55133)}; invoke(t122256, NM(300), SITE(82919), t122257, uint32_t(1)); }); }); (num(t122258) - (3.4 * num(get(T4_55123, NM(361), SITE(82920))))); })), ({ const Value t122259 = P14_55126; ({ const Value t122260[] = {Value(9.0)}; invoke(t122259, NM(367), SITE(82921), t122260, uint32_t(1)); }); }), Value((6.8 * num(get(T4_55123, NM(361), SITE(82922))))), Value((6.6 * num(get(T4_55123, NM(361), SITE(82923)))))}; invoke(t122254, NM(73), SITE(82924), t122255, uint32_t(4)); }); });
}
}
if (less(({ const Value t122261[] = {Value(4.0)}; call(r_55124, undefined, t122261, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t122262 = P14_55126; ({ const Value t122263[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t122264 = T4_55123; ({ const Value t122265[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t122264, NM(366), SITE(82925), t122265, uint32_t(1)); }); }), Value(1.2)}; invoke(t122262, NM(372), SITE(82926), t122263, uint32_t(3)); }); });
(void)({ const Value t122266 = P14_55126; ({ const Value t122267[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_55121, NM(90), SITE(82927))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t122268 = T4_55123; ({ const Value t122269[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t122268, NM(366), SITE(82928), t122269, uint32_t(1)); }); })}; invoke(t122266, NM(129), SITE(82929), t122267, uint32_t(2)); }); });
}
return undefined;
}
// function 57118
Value w8750(const Call& c) { (void)c;   Box* j_55264 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_55267 = c[0]; 
return Value(function(w8751, "", 2, {q2_55267, Value(reinterpret_cast<uint64_t>(j_55264), 0)}, 2));
}
// sampans 57151
Value w8753(const Call& c) { Globals& G = *now_; (void)c;     Value K_55289 = c[0]; Value i_55290 = c[1]; Value T4_55291 = c[2]; 
const Value t122800 = T4_55291; needObject(t122800); Value r_55292 = get(t122800, NM(313), SITE(83273)); const Value t122801 = K_55289; needObject(t122801); Value c2_55293 = get(t122801, NM(127), SITE(83274)); double end_55294 = (less(({ Value t122804; t122804 = ({ const Value t122808 = get(({ Value t122807 = get(K_55289, NM(487), SITE(83277)); element(t122807, get(({ const Value t122805 = get(K_55289, NM(308), SITE(83278)); ({ const Value t122806[] = {get(i_55290, NM(283), SITE(83279)), Value(12.0)}; invoke(t122805, NM(6), SITE(83280), t122806, uint32_t(2)); }); }), NM(491), SITE(83281))); }), NM(536), SITE(83282)); if (t122808.none()) goto L122803; get(t122808, NM(537), SITE(83283)); }); L122803: t122804; }), Value(1.0), 1) ? (num(({ const Value t122802[] = {get(K_55289, NM(308), SITE(83275)), get(i_55290, NM(283), SITE(83276))}; call(G.far2_388, undefined, t122802, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_55294 < 130.0)) {
return undefined;
}
{ double j_55295 = 0.0;
for (; (j_55295 < 4.0); (j_55295 = (j_55295 + 1.0))) {
{
const Value t122814 = listOf(({ const Value t122810[] = {({ Value t122812 = get(K_55289, NM(90), SITE(83284)); add(t122812, Value((300.0 * num(({ const Value t122811[] = {Value((4.0 + j_55295))}; call(r_55292, undefined, t122811, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t122813[] = {Value(j_55295)}; call(r_55292, undefined, t122813, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_1551, undefined, t122810, uint32_t(4)); })); Value run9_55296 = element(t122814, 0.0); Value off3_55297 = element(t122814, 1.0); Value turned3_55298 = element(t122814, 2.0); Value z_55299 = add(Value((104.0 + (((end_55294 - 104.0) * j_55295) / 3.0))), off3_55297); double m3_55300 = ({ Value t122815 = get(K_55289, NM(101), SITE(83285)); (num(t122815) / num(add(z_55299, get(K_55289, NM(409), SITE(83286))))); }); Value P14_55301 = ({ const Value t122816[] = {K_55289, ({ const Value t122817 = K_55289; ({ const Value t122818[] = {add(get(i_55290, NM(283), SITE(83287)), run9_55296), z_55299}; invoke(t122817, NM(419), SITE(83288), t122818, uint32_t(2)); }); }), ({ const Value t122819 = K_55289; ({ const Value t122820[] = {({ const Value t122821[] = {K_55289}; call(G.level_1615, undefined, t122821, uint32_t(1)); }), z_55299}; invoke(t122819, NM(420), SITE(83289), t122820, uint32_t(2)); }); }), Value(m3_55300), get(T4_55291, NM(92), SITE(83290)), ({ const Value t122822[] = {turned3_55298, Value(0.4)}; call(G.broad_1552, undefined, t122822, uint32_t(2)); })}; call(G.pen3_1566, undefined, t122816, uint32_t(6)); });
(void)({ const double t122823 = 0.9; set(c2_55293, NM(147), Value(t122823), SITE(83291)); t122823; });
bool barge_55302 = ((j_55295 == 3.0) && less(({ const Value t122824[] = {Value(9.0)}; call(r_55292, undefined, t122824, uint32_t(1)); }), Value(0.7), 0));
if (barge_55302) {
{
(void)({ const Value t122825 = P14_55301; ({ const Value t122826[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t122827 = T4_55291; ({ const Value t122828[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t122827, NM(366), SITE(83292), t122828, uint32_t(1)); }); })}; invoke(t122825, NM(596), SITE(83293), t122826, uint32_t(2)); }); });
(void)({ const Value t122829 = P14_55301; ({ const Value t122830[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t122831 = T4_55291; ({ const Value t122832[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t122831, NM(366), SITE(83294), t122832, uint32_t(1)); }); })}; invoke(t122829, NM(259), SITE(83295), t122830, uint32_t(5)); }); });
(void)({ const Value t122833 = P14_55301; ({ const Value t122834[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t122835 = T4_55291; ({ const Value t122836[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t122835, NM(366), SITE(83296), t122836, uint32_t(1)); }); })}; invoke(t122833, NM(129), SITE(83297), t122834, uint32_t(2)); }); });
(void)({ const Value t122837 = P14_55301; ({ const Value t122838[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t122839[] = {K_55289, Value(0.1), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t122839, uint32_t(3)); })}; invoke(t122837, NM(259), SITE(83298), t122838, uint32_t(5)); }); });
(void)({ const Value t122840 = P14_55301; ({ const Value t122841[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t122842 = T4_55291; ({ const Value t122843[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t122842, NM(366), SITE(83299), t122843, uint32_t(1)); }); })}; invoke(t122840, NM(130), SITE(83300), t122841, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t122844[] = {K_55289, P14_55301, Value(0.0), Value(7.0), ({ const Value t122845 = T4_55291; ({ const Value t122846[] = {({ Value t122847 = G.TEAK_1605; element(t122847, j_55295); })}; invoke(t122845, NM(366), SITE(83301), t122846, uint32_t(1)); }); })}; call(G.boat_1612, undefined, t122844, uint32_t(5)); });
if ((m3_55300 > 1.6)) {
{
Value Q_55303 = ({ const Value t122848[] = {K_55289, ({ const Value t122849 = P14_55301; ({ const Value t122850[] = {Value((-2.4))}; invoke(t122849, NM(300), SITE(83302), t122850, uint32_t(1)); }); }), ({ const Value t122851 = P14_55301; ({ const Value t122852[] = {Value(0.6)}; invoke(t122851, NM(367), SITE(83303), t122852, uint32_t(1)); }); }), Value(m3_55300), get(T4_55291, NM(92), SITE(83304)), get(P14_55301, NM(121), SITE(83305))}; call(G.pen3_1566, undefined, t122848, uint32_t(6)); }); double w_55304 = (std::sin(({ double t122853 = (num(get(K_55289, NM(90), SITE(83306))) * 1.6); (t122853 + j_55295); })) * 0.2);
(void)({ const Value t122854 = Q_55303; ({ const Value t122855[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t122856 = T4_55291; ({ const Value t122857[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t122856, NM(366), SITE(83307), t122857, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_55300)))}; invoke(t122854, NM(372), SITE(83308), t122855, uint32_t(3)); }); });
(void)({ const Value t122858 = Q_55303; ({ const Value t122859[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_55304 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_55304 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t122860 = T4_55291; ({ const Value t122861[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t122860, NM(366), SITE(83309), t122861, uint32_t(1)); }); })}; invoke(t122858, NM(129), SITE(83310), t122859, uint32_t(2)); }); });
(void)({ const Value t122862 = Q_55303; ({ const Value t122863[] = {listed({listed({listed({Value((0.2 + (w_55304 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_55304)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_55304)), Value(1.9)}), listed({Value((1.8 - w_55304)), Value((-0.7))})})}), get(T4_55291, NM(92), SITE(83311)), Value(1.0)}; invoke(t122862, NM(372), SITE(83312), t122863, uint32_t(3)); }); });
(void)({ const Value t122864[] = {K_55289, ({ const Value t122865 = Q_55303; ({ const Value t122866[] = {Value((0.1 + (w_55304 * 0.4)))}; invoke(t122865, NM(300), SITE(83313), t122866, uint32_t(1)); }); }), ({ const Value t122867 = P14_55301; ({ const Value t122868[] = {Value(0.6)}; invoke(t122867, NM(367), SITE(83314), t122868, uint32_t(1)); }); }), Value(m3_55300), Value(1.62), Value(0.3), z_55299}; call(G.cone3_1607, undefined, t122864, uint32_t(7)); });
}
}
}
}
(void)({ const Value t122869 = P14_55301; ({ const Value t122870[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t122871 = K_55289; ({ const Value t122872[] = {({ const Value t122873 = K_55289; ({ const Value t122874[] = {get(get(K_55289, NM(97), SITE(83315)), NM(92), SITE(83316)), G.WHITE11_1556, Value((0.4 * num(get(get(K_55289, NM(97), SITE(83317)), NM(389), SITE(83318)))))}; invoke(t122873, NM(360), SITE(83319), t122874, uint32_t(3)); }); }), Value(0.35)}; invoke(t122871, NM(359), SITE(83320), t122872, uint32_t(2)); }); }), Value(0.8)}; invoke(t122869, NM(372), SITE(83321), t122870, uint32_t(3)); }); });
if (less(get(get(K_55289, NM(97), SITE(83322)), NM(79), SITE(83323)), Value(0.01), 1)) {
(void)({ const Value t122875[] = {K_55289, P14_55301, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_1603, Value(0.9), Value(2.0)}; call(G.lampRow_1616, undefined, t122875, uint32_t(6)); });
}
}
} }
return undefined;
}
// rear 57507
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value P14_55552 = c[0]; Value k_55553 = c[1]; Value f3_55554 = c[2]; 
Value h4_55555 = ({ Value t123635 = G.BIKES_1619; element(t123635, Jmod(num(k_55553), 7.0)); }); Value q2_55556 = ({ const Value t123636 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t123637[] = {Value(function(w8779, "", 1, {h4_55555}, 2))}; invoke(t123636, NM(41), SITE(83808), t123637, uint32_t(1)); }); }); double g_55557 = ((Jmod((num(k_55553) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t123638 = P14_55552; ({ const Value t123639[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t123640[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_55554, undefined, t123640, uint32_t(1)); })}; invoke(t123638, NM(259), SITE(83809), t123639, uint32_t(5)); }); });
(void)({ const Value t123641 = P14_55552; ({ const Value t123642[] = {listed({listed({listed({Value(((-0.3) + g_55557)), Value(1.03)}), listed({Value((0.32 + g_55557)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t123643[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_55554, undefined, t123643, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P14_55552, NM(361), SITE(83810))))))}; invoke(t123641, NM(372), SITE(83811), t123642, uint32_t(3)); }); });
for (Walk t123644(listed({Value((-1.0)), Value(1.0)})); t123644.next();) { Value d_55559 = t123644.now();
(void)({ const Value t123645 = P14_55552; ({ const Value t123646[] = {Value(((num(d_55559) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t123647[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_55554, undefined, t123647, uint32_t(1)); })}; invoke(t123645, NM(259), SITE(83812), t123646, uint32_t(5)); }); });
}
(void)({ const Value t123648 = P14_55552; ({ const Value t123649[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t123650[] = {q2_55556}; call(f3_55554, undefined, t123650, uint32_t(1)); })}; invoke(t123648, NM(129), SITE(83813), t123649, uint32_t(2)); }); });
(void)({ const Value t123651 = P14_55552; ({ const Value t123652[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t123653[] = {q2_55556}; call(f3_55554, undefined, t123653, uint32_t(1)); })}; invoke(t123651, NM(129), SITE(83814), t123652, uint32_t(2)); }); });
(void)({ const Value t123654 = P14_55552; ({ const Value t123655[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t123656[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_55554, undefined, t123656, uint32_t(1)); })}; invoke(t123654, NM(129), SITE(83815), t123655, uint32_t(2)); }); });
(void)({ const Value t123657 = P14_55552; ({ const Value t123658[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t123659[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_55554, undefined, t123659, uint32_t(1)); }), Value(false)}; invoke(t123657, NM(259), SITE(83816), t123658, uint32_t(6)); }); });
(void)({ const Value t123660 = P14_55552; ({ const Value t123661[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t123662[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_55554, undefined, t123662, uint32_t(1)); })}; invoke(t123660, NM(259), SITE(83817), t123661, uint32_t(5)); }); });
(void)({ const Value t123663 = P14_55552; ({ const Value t123664[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t123665[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_55554, undefined, t123665, uint32_t(1)); })}; invoke(t123663, NM(259), SITE(83818), t123664, uint32_t(5)); }); });
return undefined;
}
// buffalo 57702
Value w8795(const Call& c) { Globals& G = *now_; (void)c;     Value K_55703 = c[0]; Value q2_55704 = c[1]; Value T4_55705 = c[2]; 
const Value t124075 = T4_55705; needObject(t124075); Value r_55706 = get(t124075, NM(313), SITE(84112)); double n3_55707 = (1.0 + double(i32((num(({ const Value t124076[] = {Value(1.0)}; call(r_55706, undefined, t124076, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_55708 = 0.0;
for (; (j_55708 < 3.0); (j_55708 = (j_55708 + 1.0))) {
if (less(({ const Value t124078[] = {Value((12.0 + j_55708))}; call(r_55706, undefined, t124078, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t124079 = K_55703; ({ const Value t124080[] = {TX(6501), ({ double t124083 = ({ double t124081 = (num(get(q2_55704, NM(283), SITE(84113))) - 6.0); (t124081 + (j_55708 * 4.0)); }); add(Value(t124083), ({ const Value t124082[] = {Value((15.0 + j_55708))}; call(r_55706, undefined, t124082, uint32_t(1)); })); }), add(get(q2_55704, NM(298), SITE(84114)), Value(1.0)), made(SHAPE(1462), {Value((truthy(double(i32(j_55708) & i32(1.0))) ? 1.0 : (-1.0))), TX(6502)})}; invoke(t124079, NM(923), SITE(84115), t124080, uint32_t(4)); }); });
}
} }
{ double j_55709 = 0.0;
for (; (j_55709 < n3_55707); (j_55709 = (j_55709 + 1.0))) {
{
Value X_55710 = ({ Value t124087 = ({ Value t124085 = get(q2_55704, NM(283), SITE(84116)); add(t124085, Value(((j_55709 - (n3_55707 / 2.0)) * 4.4))); }); add(t124087, Value((2.0 * num(({ const Value t124086[] = {Value((3.0 + j_55709))}; call(r_55706, undefined, t124086, uint32_t(1)); }))))); }); double dir_55711 = (less(({ const Value t124088[] = {Value((6.0 + j_55709))}; call(r_55706, undefined, t124088, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t124089 = K_55703; ({ const Value t124090[] = {TX(1117), X_55710, get(q2_55704, NM(298), SITE(84117)), made(SHAPE(1463), {Value(dir_55711), ({ const Value t124091[] = {Value(std::sin(({ double t124094 = ({ double t124092 = (num(get(K_55703, NM(90), SITE(84118))) * 0.13); (t124092 + (j_55709 * 2.0)); }); (t124094 + (num(({ const Value t124093[] = {Value(2.0)}; call(r_55706, undefined, t124093, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_27, undefined, t124091, uint32_t(3)); }), ((Jmod(j_55709, 3.0) == 2.0) ? TX(6503) : TX(6504)), Value(({ double t124095 = (num(get(K_55703, NM(90), SITE(84119))) * 1.4); (t124095 + j_55709); })), TX(6505)})}; invoke(t124089, NM(923), SITE(84120), t124090, uint32_t(4)); }); });
if ((!truthy(j_55709) && less(({ const Value t124096[] = {Value(9.0)}; call(r_55706, undefined, t124096, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t124098 = listOf(({ const Value t124097[] = {K_55703, X_55710, get(q2_55704, NM(298), SITE(84121))}; call(G.foot3_1608, undefined, t124097, uint32_t(3)); })); Value x_55712 = element(t124098, 0.0); Value y_55713 = element(t124098, 1.0); Value m3_55714 = element(t124098, 2.0); Value P14_55715 = ({ const Value t124099[] = {K_55703, x_55712, y_55713, m3_55714, get(T4_55705, NM(365), SITE(84122)), Value(dir_55711)}; call(G.pen3_1566, undefined, t124099, uint32_t(6)); });
if (less(m3_55714, Value(3.0), 1)) {
{
(void)({ const Value t124100 = P14_55715; ({ const Value t124101[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t124102 = T4_55705; ({ const Value t124103[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t124102, NM(74), SITE(84123), t124103, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_55714))))}; invoke(t124100, NM(372), SITE(84124), t124101, uint32_t(3)); }); });
(void)({ const Value t124104 = P14_55715; ({ const Value t124105[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t124106 = T4_55705; ({ const Value t124107[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t124106, NM(74), SITE(84125), t124107, uint32_t(1)); }); })}; invoke(t124104, NM(129), SITE(84126), t124105, uint32_t(2)); }); });
(void)({ const Value t124108 = P14_55715; ({ const Value t124109[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t124110 = T4_55705; ({ const Value t124111[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t124110, NM(74), SITE(84127), t124111, uint32_t(1)); }); })}; invoke(t124108, NM(130), SITE(84128), t124109, uint32_t(4)); }); });
(void)({ const Value t124112[] = {K_55703, ({ const Value t124113 = P14_55715; ({ const Value t124114[] = {Value((-0.1))}; invoke(t124113, NM(300), SITE(84129), t124114, uint32_t(1)); }); }), y_55713, m3_55714, Value(2.2), Value(0.24), get(q2_55704, NM(298), SITE(84130))}; call(G.cone3_1607, undefined, t124112, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// bare 58459
Value w8860(const Call& c) { Globals& G = *now_; (void)c;     Value d_56069 = c[0]; 
return Value(({ double t125056 = (1.0 - num(({ const Value t125054[] = {d_56069, Value(84.0), Value(108.0)}; call(G.ease_27, undefined, t125054, uint32_t(3)); }))); Jmax(t125056, num(({ const Value t125055[] = {d_56069, Value(340.0), Value(352.0)}; call(G.ease_27, undefined, t125055, uint32_t(3)); }))); }));
}
// rope 58634
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value K_56238 = c[0]; Value P14_56239 = c[1]; Value a2_56240 = c[2]; Value b_56241 = c[3]; Value y_56242 = c[4]; Value sag_56243 = c[5]; Value t125380 = c[6]; if (t125380.undef()) t125380 = y_56242; Value y2_56244 = t125380; 
Value f3_56245 = ({ const Value t125381[] = {K_56238}; call(G.near6_1563, undefined, t125381, uint32_t(1)); });
(void)({ const Value t125382 = P14_56239; ({ const Value t125383[] = {listed({listed({a2_56240, y_56242}), listed({Value((num(add(a2_56240, b_56241)) / 2.0)), Value(({ double t125384 = (num(add(y_56242, y2_56244)) / 2.0); (t125384 - (num(sag_56243) * 2.0)); })), b_56241, y2_56244})}), null, ({ const Value t125385[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_56245, undefined, t125385, uint32_t(1)); })}; invoke(t125382, NM(596), SITE(85005), t125383, uint32_t(3)); }); });
Value l_56246 = Value(array());
{ double i_56247 = 1.0;
for (; (i_56247 < 4.0); (i_56247 = (i_56247 + 1.0))) {
{
double u_56248 = (i_56247 / 4.0); Value x_56249 = ({ const Value t125387[] = {a2_56240, b_56241, Value(u_56248)}; call(G.mix_25, undefined, t125387, uint32_t(3)); }); double t_56250 = ({ Value t125389 = ({ const Value t125388[] = {y_56242, y2_56244, Value(u_56248)}; call(G.mix_25, undefined, t125388, uint32_t(3)); }); (num(t125389) - (((num(sag_56243) * 4.0) * u_56248) * (1.0 - u_56248))); }); double k_56251 = Jmin(0.5, ((num(b_56241) - num(a2_56240)) * 0.07));
(void)({ const Value t125390 = l_56246; ({ const Value t125391[] = {listed({listed({x_56249, Value(t_56250)}), listed({add(x_56249, Value((k_56251 * 0.4))), Value((t_56250 - (k_56251 * 0.5)))}), listed({Value((num(x_56249) - (k_56251 * 0.1))), Value((t_56250 - (k_56251 * 0.6)))}), listed({add(x_56249, Value((k_56251 * 0.4))), Value((t_56250 - (k_56251 * 1.2)))})})}; invoke(t125390, NM(5), SITE(85006), t125391, uint32_t(1)); }); });
}
} }
(void)({ const Value t125392 = P14_56239; ({ const Value t125393[] = {l_56246, ({ const Value t125394[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_56245, undefined, t125394, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_56239, NM(361), SITE(85007))))))}; invoke(t125392, NM(372), SITE(85008), t125393, uint32_t(3)); }); });
return undefined;
}
// y 59314
Value f8939(Value q2_56552, Value P14_56531, Value hz_56546, double k_56545) { 
Value Y_56553 = ({ const Value t125905 = P14_56531; ({ const Value t125906[] = {q2_56552}; invoke(t125905, NM(367), SITE(85248), t125906, uint32_t(1)); }); });
return listed({Y_56553, add(hz_56546, Value(((num(Y_56553) - num(hz_56546)) * k_56545)))});
}
// function 59954
Value w8959(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56654 = c.fn->held_()[0]; const Value P14_56655 = c.fn->held_()[1]; const Value G14_56658 = c.fn->held_()[2]; const double w_56664 = num(c.fn->held_()[3]); const double n3_56661 = num(c.fn->held_()[4]); const Value X_56659 = c.fn->held_()[5];   
return ({ const Value t126063[] = {K_56654, P14_56655, Value((num(G14_56658) * w_56664)), Value((num(G14_56658) * (1.0 - w_56664))), Value((n3_56661 + 2.0)), X_56659, f8957(2.0, n3_56661)}; call(G.pencil_1729, undefined, t126063, uint32_t(7)); });
}
// plant 60636
Value w9000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56772 = c[0]; Value name_56773 = c[1]; Value pick7_56774 = c[2]; 
Value G14_56775 = element(get(K_56772, NM(400), SITE(85436)), name_56773);
if (!truthy(G14_56775)) {
return null;
}
return ({ const Value t126267 = ({ const Value t126263 = self; ({ const Value t126264[] = {add(TX(1966), name_56773), pick7_56774, Value(function(w9001, "", 1, {G14_56775, pick7_56774, K_56772, self}, 2))}; invoke(t126263, NM(1546), SITE(85437), t126264, uint32_t(3)); }); }); !truthy(t126267) ? t126267 : ({ const Value t126265 = self; ({ const Value t126266[] = {name_56773, pick7_56774}; invoke(t126265, NM(1981), SITE(85438), t126266, uint32_t(2)); }); }); });
}
// function 61112
Value w9048(const Call& c) { (void)c;   const Value s2_57011 = c.fn->held_()[0];  Value h4_57012 = c[0]; 
return Value((less(s2_57011, get(h4_57012, NM(80), SITE(85743)), 3) && less(s2_57011, get(h4_57012, NM(343), SITE(85744)), 2)));
}
// tower 62062
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57621 = c[0]; 
for (Walk t127879(listed({Value((-0.7)), Value(0.7)})); t127879.next();) { Value x_57622 = t127879.now();
(void)({ const Value t127880 = B8_57621; ({ const Value t127881[] = {listed({listed({x_57622, Value(0.0)}), listed({Value((num(x_57622) * 0.8)), Value(7.4)})}), G.WHITE13_1822, Value(0.14)}; invoke(t127880, NM(92), SITE(86291), t127881, uint32_t(3)); }); });
}
{ double y_57623 = 0.4;
for (; (y_57623 < 7.2); (void)(y_57623 = (y_57623 + 0.4))) {
(void)({ const Value t127883 = B8_57621; ({ const Value t127884[] = {listed({listed({Value((-0.7)), Value(y_57623)}), listed({Value(0.7), Value(y_57623)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t127883, NM(92), SITE(86292), t127884, uint32_t(3)); }); });
} }
(void)({ const Value t127885 = B8_57621; ({ const Value t127886[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t127885, NM(259), SITE(86293), t127886, uint32_t(5)); }); });
(void)({ const Value t127887 = B8_57621; ({ const Value t127888[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE13_1822, Value(0.06)}; invoke(t127887, NM(92), SITE(86294), t127888, uint32_t(3)); }); });
(void)({ const Value t127889 = B8_57621; ({ const Value t127890[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE13_1822, Value(0.06)}; invoke(t127889, NM(92), SITE(86295), t127890, uint32_t(3)); }); });
return undefined;
}
// angler 62332
Value w9196(const Call& c) { (void)c;     Value E2_57769 = c[0]; 
for (Walk t128256(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t128256.next();) { const Value t128257 = listOf(t128256.now()); Value k_57770 = element(t128257, 0.0); Value x_57771 = element(t128257, 1.0);
{
if ((less(({ const Value t128258 = E2_57769; ({ const Value t128259[] = {add(Value(5.0), k_57770)}; invoke(t128258, NM(313), SITE(86573), t128259, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_57769, NM(900), SITE(86574)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t128260 = get(E2_57769, NM(99), SITE(86575)); ({ const Value t128261[] = {Value((num(x_57771) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t128262 = E2_57769; ({ const Value t128263[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t128262, NM(368), SITE(86576), t128263, uint32_t(1)); }); }), Value(true)}; invoke(t128260, NM(259), SITE(86577), t128261, uint32_t(6)); }); });
(void)({ const Value t128264 = E2_57769; ({ const Value t128265[] = {k_57770, x_57771, made(SHAPE(1514), {TX(877), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t128264, NM(886), SITE(86578), t128265, uint32_t(3)); }); });
(void)({ const Value t128266 = get(E2_57769, NM(99), SITE(86579)); ({ const Value t128267[] = {listed({listed({listed({add(x_57771, Value(0.35)), Value(1.0)}), listed({add(x_57771, Value(2.4)), Value(2.6)})})}), ({ const Value t128268 = E2_57769; ({ const Value t128269[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t128268, NM(368), SITE(86580), t128269, uint32_t(1)); }); }), Value(1.2)}; invoke(t128266, NM(372), SITE(86581), t128267, uint32_t(3)); }); });
}
}
return undefined;
}
// paint 63256
Value w9252(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_57929 = c.fn->held_()[0]; const Value z_57931 = c.fn->held_()[1]; const double v_57935 = num(c.fn->held_()[2]); const Value name_57928 = c.fn->held_()[3];  Value B8_57936 = c[0]; 
const Value t128565 = B8_57936; needObject(t128565); Value c2_57937 = get(t128565, NM(127), SITE(86800)); double S37_57938 = 20.0; Value P14_57939 = Value(function(w9253, "P14", 1, {B8_57936}, 2));
(void)({ const Value t128566 = c2_57937; invoke(t128566, NM(54), SITE(86801), nullptr, uint32_t(0)); });
(void)({ const Value t128567 = c2_57937; ({ const Value t128568[] = {Value((1.0 / S37_57938)), Value(((-1.0) / S37_57938))}; invoke(t128567, NM(122), SITE(86802), t128568, uint32_t(2)); }); });
(void)({ const Value t128569[] = {made(SHAPE(1522), {c2_57937, Value((S37_57938 * num(z_57931))), Value(0.0), Value(0.0), Value((3.0 + (v_57935 * 2.3))), Value(function(w9254, "PX", 1, {Value(S37_57938)}, 2)), Value(function(w9255, "PY", 1, {Value(S37_57938)}, 2)), made(SHAPE(74), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w9256, "span", 0, {}, 2)), Value(function(w9257, "css", 1, {}, 2)), G.mixc4_1854, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1523), {Value(function(w9258, "height", 0, {}, 2))}), made(SHAPE(1524), {P14_57939, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B8_57936, NM(304), SITE(86803)), Value((1.0 - num(get(B8_57936, NM(304), SITE(86804))))), Value(0.0)})}), made(SHAPE(1525), {Value(function(w9259, "ground", 0, {}, 2)), Value(function(w9260, "a", 0, {}, 2)), Value(function(w9261, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(793), {P14_57939}), Value(0.0), Value((equal(name_57928, TX(1895)) ? (v_57935 * 0.9) : v_57935))}; call(f3_57929, undefined, t128569, uint32_t(5)); });
(void)({ const Value t128570 = c2_57937; invoke(t128570, NM(61), SITE(86805), nullptr, uint32_t(0)); });
return undefined;
}
// function 64773
Value w9303(const Call& c) { Globals& G = *now_; (void)c;   const Value k_58063 = c.fn->held_()[0]; const double wm_58065 = num(c.fn->held_()[1]); const double hm_58064 = num(c.fn->held_()[2]); Box* e_58058 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B8_58066 = c[0]; 
return ({ const Value t128801 = G.TOWER_1819; const Value t128802 = element(t128801, k_58063); ({ const Value t128803[] = {B8_58066, Value(wm_58065), Value(hm_58064), Value((11.0 + Jmod(num(e_58058->v), 5.0)))}; call(t128802, t128801, t128803, uint32_t(4)); }); });
}
// sunmast 64861
Value w9309(const Call& c) { Globals& G = *now_; (void)c;     Value K_58116 = c[0]; Value i_58117 = c[1]; Value T4_58118 = c[2]; 
Value P14_58119 = ({ const Value t128936[] = {K_58116, i_58117, T4_58118}; call(G.begin_1992, undefined, t128936, uint32_t(3)); }); Value mat5_58120 = ({ const Value t128937[] = {K_58116, T4_58118}; call(G.matOf_2009, undefined, t128937, uint32_t(2)); }); double n3_58121 = (3.0 + Jmod(num(get(i_58117, NM(296), SITE(87054))), 3.0));
{ double e_58122 = 0.0;
for (; (e_58122 < n3_58121); (e_58122 = (e_58122 + 1.0))) {
{
double x_58123 = ((e_58122 - ((n3_58121 - 1.0) / 2.0)) * 27.0); double h4_58124 = (24.0 + (5.0 * num(({ const Value t128939[] = {get(i_58117, NM(296), SITE(87055)), Value(e_58122)}; call(G.hash_28, undefined, t128939, uint32_t(2)); })))); double a2_58125 = (0.35 + (0.65 * std::fabs(std::cos(({ double t128943 = ({ Value t128942 = get(get(get(K_58116, NM(432), SITE(87056)), NM(388), SITE(87057)), NM(438), SITE(87058)); (num(t128942) - num(({ const Value t128940 = get(K_58116, NM(308), SITE(87059)); ({ const Value t128941[] = {get(i_58117, NM(283), SITE(87060))}; invoke(t128940, NM(526), SITE(87061), t128941, uint32_t(1)); }); }))); }); (t128943 + (e_58122 * 0.04)); }))))); double w_58126 = (4.4 * a2_58125);
(void)({ const Value t128944 = P14_58119; ({ const Value t128945[] = {listed({listed({listed({Value((x_58123 - 3.4)), Value(0.0)}), listed({Value(x_58123), Value(4.0)})}), listed({listed({Value((x_58123 + 3.4)), Value(0.0)}), listed({Value(x_58123), Value(4.0)})}), listed({listed({Value(x_58123), Value(0.0)}), listed({Value(x_58123), Value((h4_58124 + 1.4))})})}), ({ const Value t128946[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_58120, undefined, t128946, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_58119, NM(361), SITE(87062))))))}; invoke(t128944, NM(372), SITE(87063), t128945, uint32_t(3)); }); });
(void)({ const Value t128947 = P14_58119; ({ const Value t128948[] = {Value((x_58123 - w_58126)), Value(5.4), Value((2.0 * w_58126)), Value((h4_58124 - 5.4)), ({ const Value t128949[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_58120, undefined, t128949, uint32_t(1)); })}; invoke(t128947, NM(259), SITE(87064), t128948, uint32_t(5)); }); });
Value l_58127 = listed({listed({listed({Value(x_58123), Value(5.4)}), listed({Value(x_58123), Value(h4_58124)})})});
{ double y_58128 = 8.0;
for (; (y_58128 < h4_58124); (void)(y_58128 = (y_58128 + 3.0))) {
(void)({ const Value t128951 = l_58127; ({ const Value t128952[] = {listed({listed({Value((x_58123 - w_58126)), Value(y_58128)}), listed({Value((x_58123 + w_58126)), Value(y_58128)})})}; invoke(t128951, NM(5), SITE(87065), t128952, uint32_t(1)); }); });
} }
(void)({ const Value t128953 = P14_58119; ({ const Value t128954[] = {l_58127, ({ const Value t128955[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_58120, undefined, t128955, uint32_t(1)); }), Value(0.7)}; invoke(t128953, NM(372), SITE(87066), t128954, uint32_t(3)); }); });
if (less(get(get(K_58116, NM(97), SITE(87067)), NM(406), SITE(87068)), Value(0.1), 1)) {
{
(void)({ const Value t128956 = get(K_58116, NM(127), SITE(87069)); const Value t128958 = get(t128956, NM(72), SITE(87070)); const double t128959 = (num(t128958) * (0.3 * num(get(get(K_58116, NM(97), SITE(87071)), NM(406), SITE(87072))))); set(t128956, NM(72), Value(t128959), SITE(87073)); t128959; });
(void)({ const Value t128960 = P14_58119; ({ const Value t128961[] = {listed({listed({Value((x_58123 - w_58126)), Value(9.0)}), listed({Value((x_58123 + w_58126)), Value(14.0)}), listed({Value((x_58123 + w_58126)), Value(19.0)}), listed({Value((x_58123 - w_58126)), Value(14.0)})}), ({ const Value t128962[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_58120, undefined, t128962, uint32_t(1)); }), Value(false)}; invoke(t128960, NM(129), SITE(87074), t128961, uint32_t(3)); }); });
(void)({ const Value t128963 = get(K_58116, NM(127), SITE(87075)); const Value t128965 = get(t128963, NM(72), SITE(87076)); const double t128966 = (num(t128965) / (0.3 * num(get(get(K_58116, NM(97), SITE(87077)), NM(406), SITE(87078))))); set(t128963, NM(72), Value(t128966), SITE(87079)); t128966; });
}
}
(void)({ const Value t128967[] = {K_58116, P14_58119, Value(x_58123), Value((h4_58124 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_58122 * 0.7))}; call(G.blinker_2010, undefined, t128967, uint32_t(7)); });
}
} }
return undefined;
}
// function 67730
Value w9585(const Call& c) { (void)c;     Value f3_59543 = c[0]; 
return add(get(f3_59543, NM(1484), SITE(89061)), Value(0.5));
}
// function 67989
Value w9655(const Call& c) { (void)c;   const Value h4_59907 = c.fn->held_()[0];  Value s2_59922 = c[0]; 
return Value((less(s2_59922, add(get(h4_59907, NM(80), SITE(89343)), Value(18.0)), 1) && less(s2_59922, Value((num(get(h4_59907, NM(343), SITE(89344))) - 18.0)), 0)));
}
// isle 68108
Value w9703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60124 = c[0]; Value h4_60125 = c[1]; Value Q_60126 = c[2]; Value l_60127 = c[3]; const Value t133038 = c[4]; needObject(t133038); Value X_60128 = get(t133038, NM(300), SITE(89474)); Value z_60129 = get(t133038, NM(298), SITE(89475)); Value wd_60130 = get(t133038, NM(32), SITE(89476)); Value a2_60131 = c[5]; Value b_60132 = c[6]; 
Value s2_60133 = ({ const Value t133039 = Q_60126; ({ const Value t133040[] = {X_60128}; invoke(t133039, NM(283), SITE(89477), t133040, uint32_t(1)); }); }); const Value t133041 = k_60124; needObject(t133041); Value L2_60134 = get(t133041, NM(97), SITE(89478)); Value F6_60135 = get(t133041, NM(407), SITE(89479)); Value pt_60136 = get(t133041, NM(2825), SITE(89480));
if ((less(s2_60133, a2_60131, 0) || less(s2_60133, b_60132, 3))) {
return undefined;
}
Value f3_60137 = ({ const Value t133042[] = {s2_60133}; call(F6_60135, undefined, t133042, uint32_t(1)); }); Value o_60138 = ({ const Value t133043 = self; ({ const Value t133044[] = {get(Q_60126, NM(301), SITE(89481)), f3_60137, z_60129}; invoke(t133043, NM(509), SITE(89482), t133044, uint32_t(3)); }); }); double g_60140 = ({ Value t133047 = ({ const Value t133045 = Q_60126; ({ const Value t133046[] = {X_60128}; invoke(t133045, NM(479), SITE(89483), t133046, uint32_t(1)); }); }); (num(t133047) - num(get(f3_60137, NM(349), SITE(89484)))); });
{ double e_60146 = 0.0;
for (; (e_60146 < 20.0); (e_60146 = (e_60146 + 1.0))) {
{
double p_60147 = ((e_60146 / 20.0) * 6.2832); double q2_60148 = (((e_60146 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t133049 = L2_60134; ({ const Value t133050[] = {f9704(p_60147, 1.0, (g_60140 - 2.8), pt_60136, f3_60137, o_60138, Q_60126, wd_60130), f9704(q2_60148, 1.0, (g_60140 - 2.8), pt_60136, f3_60137, o_60138, Q_60126, wd_60130), f9704(q2_60148, 0.93, (g_60140 + 0.2), pt_60136, f3_60137, o_60138, Q_60126, wd_60130), f9704(p_60147, 0.93, (g_60140 + 0.2), pt_60136, f3_60137, o_60138, Q_60126, wd_60130), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(2833), SITE(89485))}; invoke(t133049, NM(1481), SITE(89486), t133050, uint32_t(6)); }); });
(void)({ const Value t133051 = L2_60134; ({ const Value t133052[] = {f9704(p_60147, 0.93, (g_60140 + 0.2), pt_60136, f3_60137, o_60138, Q_60126, wd_60130), f9704(q2_60148, 0.93, (g_60140 + 0.2), pt_60136, f3_60137, o_60138, Q_60126, wd_60130), f9704(q2_60148, 0.86, (g_60140 + 0.4), pt_60136, f3_60137, o_60138, Q_60126, wd_60130), f9704(p_60147, 0.86, (g_60140 + 0.4), pt_60136, f3_60137, o_60138, Q_60126, wd_60130), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(2833), SITE(89487))}; invoke(t133051, NM(1481), SITE(89488), t133052, uint32_t(6)); }); });
(void)({ const Value t133053 = L2_60134; ({ const Value t133054[] = {f9704(p_60147, 0.86, (g_60140 + 0.4), pt_60136, f3_60137, o_60138, Q_60126, wd_60130), f9704(q2_60148, 0.86, (g_60140 + 0.4), pt_60136, f3_60137, o_60138, Q_60126, wd_60130), f9704(0.0, 0.0, (g_60140 + 0.4), pt_60136, f3_60137, o_60138, Q_60126, wd_60130), f9704(0.0, 0.0, (g_60140 + 0.4), pt_60136, f3_60137, o_60138, Q_60126, wd_60130), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t133053, NM(1481), SITE(89489), t133054, uint32_t(6)); }); });
}
} }
return undefined;
}
// F6 68471
Value f9751(Value s2_60376, Value sc_60363, Value out7_60364) { 
return ({ const Value t133512 = sc_60363; ({ const Value t133513[] = {s2_60376, out7_60364}; invoke(t133512, NM(368), SITE(89985), t133513, uint32_t(2)); }); });
}
// w 68474
double f9754(Value m3_60394, double u0_60389, double u1_60390) { 
return (u0_60389 + (((u1_60390 - u0_60389) * num(add(m3_60394, Value(1.0)))) / 2.0));
}
// green 68550
Value w9769(const Call& c) { (void)c;     Value c2_60472 = c[0]; 
return ({ const Value t133585 = ({ const Value t133583 = c2_60472; !truthy(t133583) ? t133583 : Value(({ Value t133582 = element(c2_60472, 1.0); less(t133582, Value((num(element(c2_60472, 0.0)) * 1.06)), 1); })); }); !truthy(t133585) ? t133585 : Value(({ Value t133584 = element(c2_60472, 1.0); less(t133584, Value((num(element(c2_60472, 2.0)) * 1.12)), 1); })); });
}
// signal 71162
Value w9948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_61214 = c[0]; Value i_61215 = c[1]; Value at11_61216 = c[2]; Value out7_61217 = c[3]; 
Value p_61218 = ({ const Value t135249 = self; ({ const Value t135250[] = {Value((num(get(i_61215, NM(283), SITE(91316))) - 1.0)), out7_61217}; invoke(t135249, NM(368), SITE(91317), t135250, uint32_t(2)); }); });
for (Walk t135251(listed({listed({add(({ Value t135253 = get(p_61218, NM(1601), SITE(91318)); add(t135253, Value(G.KERB_818)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t135254 = (-num(get(p_61218, NM(1482), SITE(91319)))); (t135254 - G.KERB_818); }) - 0.07)), Value((-1.0))})})); t135251.next();) { const Value t135252 = listOf(t135251.now()); Value o_61219 = element(t135252, 0.0); Value dir_61220 = element(t135252, 1.0);
{
(void)({ const Value t135255 = self; ({ const Value t135256[] = {L2_61214, p_61218, at11_61216, o_61219, Value(0.14), Value(5.4), Value(0.14), G.DARK7_2203}; invoke(t135255, NM(858), SITE(91320), t135256, uint32_t(8)); }); });
(void)({ const Value t135257 = self; ({ const Value t135258[] = {L2_61214, p_61218, at11_61216, Value((num(o_61219) - (Jsign(num(o_61219)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK7_2203, Value(5.3)}; invoke(t135257, NM(858), SITE(91321), t135258, uint32_t(9)); }); });
(void)({ const Value t135259 = self; ({ const Value t135260[] = {L2_61214, p_61218, at11_61216, Value((num(o_61219) - (Jsign(num(o_61219)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t135259, NM(858), SITE(91322), t135260, uint32_t(9)); }); });
if (less(dir_61220, Value(0.0), 1)) {
(void)({ const Value t135263 = ({ const Value t135262 = out7_61217; Value t135261 = get(t135262, NM(2867), SITE(91323)); if (!truthy(t135261)) { t135261 = Value(array()); set(t135262, NM(2867), t135261, SITE(91324)); } t135261; }); ({ const Value t135264[] = {made(SHAPE(1584), {i_61215, listed({({ const Value t135265[] = {p_61218, Value((num(o_61219) - 2.9)), add(get(p_61218, NM(349), SITE(91325)), Value(5.6))}; call(at11_61216, undefined, t135265, uint32_t(3)); }), ({ const Value t135266[] = {p_61218, Value((num(o_61219) - 2.9)), add(get(p_61218, NM(349), SITE(91326)), Value(5.27))}; call(at11_61216, undefined, t135266, uint32_t(3)); }), ({ const Value t135267[] = {p_61218, Value((num(o_61219) - 2.9)), add(get(p_61218, NM(349), SITE(91327)), Value(4.94))}; call(at11_61216, undefined, t135267, uint32_t(3)); })})})}; invoke(t135263, NM(5), SITE(91328), t135264, uint32_t(1)); }); });
}
}
}
return undefined;
}
// P14 72159
Value w10099(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_62208 = num(c.fn->held_()[0]); const double jr_62207 = num(c.fn->held_()[1]);  Value x_62218 = c[0]; 
return listed({({ const Value t137170 = self; ({ const Value t137171[] = {x_62218, Value(jl_62208), Value(0.24)}; invoke(t137170, NM(6), SITE(93173), t137171, uint32_t(3)); }); }), ({ const Value t137172 = self; ({ const Value t137173[] = {x_62218, Value(jl_62208), Value(6.14)}; invoke(t137172, NM(6), SITE(93174), t137173, uint32_t(3)); }); }), ({ const Value t137174 = self; ({ const Value t137175[] = {x_62218, Value(jr_62207), Value(6.14)}; invoke(t137174, NM(6), SITE(93175), t137175, uint32_t(3)); }); }), ({ const Value t137176 = self; ({ const Value t137177[] = {x_62218, Value(jr_62207), Value(0.24)}; invoke(t137176, NM(6), SITE(93176), t137177, uint32_t(3)); }); })});
}
// glows 72173
Value w10100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2893), SITE(93177)))) {
for (Walk t137178(get(get(self, NM(2893), SITE(93178)), NM(384), SITE(93179))); t137178.next();) { const Value t137179 = listOf(t137178.now()); Value p_62230 = element(t137179, 0.0); Value c2_62231 = element(t137179, 1.0); Value r_62232 = element(t137179, 2.0);
(void)({ const Value t137180 = get(self, NM(1361), SITE(93180)); ({ const Value t137181[] = {listed({({ Value t137182 = element(p_62230, 0.0); add(t137182, element(get(get(self, NM(1361), SITE(93181)), NM(781), SITE(93182)), 0.0)); }), ({ Value t137183 = element(p_62230, 1.0); add(t137183, element(get(get(self, NM(1361), SITE(93183)), NM(781), SITE(93184)), 1.0)); }), ({ Value t137184 = element(p_62230, 2.0); add(t137184, element(get(get(self, NM(1361), SITE(93185)), NM(781), SITE(93186)), 2.0)); })}), r_62232, c2_62231, Value(0.5)}; invoke(t137180, NM(803), SITE(93187), t137181, uint32_t(4)); }); });
}
}
Value A3_62224 = get(self, NM(1361), SITE(93188)); Value s2_62225 = get(A3_62224, NM(1213), SITE(93189)); Value w_62226 = get(self, NM(32), SITE(93190)); Value e_62227 = get(A3_62224, NM(781), SITE(93191)); Value time_62228 = get(A3_62224, NM(1284), SITE(93192)); Value spot6_62229 = Value(function(w10101, "spot6", 6, {A3_62224, e_62227, self}, 2));
for (Walk t137185(get(self, NM(303), SITE(93193))); t137185.next();) { Value q2_62240 = t137185.now();
{
Value S37_62241 = ({ const Value t137186[] = {w_62226, q2_62240}; call(G.lockState_1775, undefined, t137186, uint32_t(2)); }); double jr_62242 = ((30.0 - num(({ const Value t137187[] = {({ const Value t137188 = w_62226; ({ const Value t137189[] = {get(q2_62240, NM(80), SITE(93194))}; invoke(t137188, NM(305), SITE(93195), t137189, uint32_t(1)); }); })}; call(G.nearOf_41, undefined, t137187, uint32_t(1)); }))) + 0.7);
(void)({ const Value t137190 = get(q2_62240, NM(1530), SITE(93196)); ({ const Value t137191[] = {Value(function(w10102, "", 2, {s2_62225, S37_62241, time_62228, spot6_62229, Value(jr_62242)}, 2))}; invoke(t137190, NM(12), SITE(93197), t137191, uint32_t(1)); }); });
{ double i_62254 = 0.0;
for (; ({ double t137193 = i_62254; less(Value(t137193), get(q2_62240, NM(1531), SITE(93198)), 0); }); (i_62254 = (i_62254 + 1.0))) {
{
Value a2_62255 = ({ Value t137194 = get(q2_62240, NM(1530), SITE(93199)); element(t137194, i_62254); }); Value b_62256 = ({ Value t137195 = get(q2_62240, NM(1530), SITE(93200)); element(t137195, (i_62254 + 1.0)); });
if ((less(b_62256, s2_62225, 0) || less(a2_62255, add(s2_62225, Value(260.0)), 1))) {
continue;
}
Value T4_62257 = (truthy(get(q2_62240, NM(301), SITE(93202))) ? ({ const Value t137196[] = {({ Value t137197 = get(S37_62241, NM(702), SITE(93201)); element(t137197, i_62254); })}; call(G.tone_2032, undefined, t137196, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_62260 = (std::ceil((num(add(a2_62255, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t137199 = x_62260; (t137199 < (num(b_62256) - 3.0)); }); (void)(x_62260 = (x_62260 + 6.0))) {
if (less(Value(x_62260), s2_62225, 1)) {
(void)({ const Value t137200[] = {Value(x_62260), Value((-2.95)), Value(5.95), Value(1.9), T4_62257, Value(0.3)}; call(spot6_62229, undefined, t137200, uint32_t(6)); });
}
} }
if (((({ double t137201 = std::fabs((num(a2_62255) - num(s2_62225))); Jmin(t137201, std::fabs((num(b_62256) - num(s2_62225)))); }) > 90.0) && ({ Value t137203 = ({ const Value t137202[] = {q2_62240, s2_62225}; call(G.roomAt_1771, undefined, t137202, uint32_t(2)); }); !equal(t137203, Value(i_62254)); }))) {
continue;
}
double d_62258 = std::fabs(num(({ Value t137204 = get(S37_62241, NM(285), SITE(93203)); element(t137204, i_62254); }))); double m3_62259 = (truthy(get(q2_62240, NM(301), SITE(93206))) ? ({ double t137208 = (0.3 * num(({ const Value t137205[] = {Value((d_62258 / 0.12))}; call(G.clamp_24, undefined, t137205, uint32_t(1)); }))); (t137208 * num(({ const Value t137206[] = {({ Value t137207 = get(S37_62241, NM(702), SITE(93204)); element(t137207, i_62254); }), Value(0.01), Value(0.12)}; call(G.ease_27, undefined, t137206, uint32_t(3)); }))); }) : (0.34 * num(({ Value t137209 = get(S37_62241, NM(1537), SITE(93205)); element(t137209, i_62254); }))));
if ((m3_62259 > 0.02)) {
{
{ double x_62261 = (std::ceil((num(add(a2_62255, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t137211 = x_62261; (t137211 < (num(b_62256) - 2.0)); }); (void)(x_62261 = (x_62261 + 6.0))) {
if ((({ double t137212 = x_62261; less(Value(t137212), add(s2_62225, Value(1.0)), 1); }) && ({ double t137213 = x_62261; less(Value(t137213), add(s2_62225, Value(90.0)), 0); }))) {
for (Walk t137214(listed({listed({Value((jr_62242 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t137214.next();) { const Value t137215 = listOf(t137214.now()); Value o_62262 = element(t137215, 0.0); Value z_62263 = element(t137215, 1.0);
{ double n3_62264 = 0.0;
for (; (n3_62264 < 2.0); (n3_62264 = (n3_62264 + 1.0))) {
{
double u_62265 = Jmod(({ double t137218 = ({ double t137217 = (num(time_62228) * (truthy(get(q2_62240, NM(301), SITE(93207))) ? 0.42 : 1.3)); (t137217 + (n3_62264 / 2.0)); }); (t137218 + std::fabs(std::sin(num(add(Value((x_62261 * 7.3)), z_62263))))); }), 1.0);
(void)({ const Value t137219[] = {Value((x_62261 + (u_62265 * 0.8))), Value((num(o_62262) - (num(z_62263) * (1.2 + (1.2 * u_62265))))), Value((truthy(n3_62264) ? (5.6 - (2.4 * u_62265)) : (0.3 + (1.8 * u_62265)))), Value((1.3 + (2.4 * u_62265))), (truthy(get(q2_62240, NM(301), SITE(93208))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_62259) * std::sin((M_PI * Jmin(1.0, ((u_62265 * 1.1) + 0.06))))))}; call(spot6_62229, undefined, t137219, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// across 72729
Value w10126(const Call& c) { Globals& G = *now_; (void)c;     Value K_62447 = c[0]; Value i_62448 = c[1]; Value T4_62449 = c[2]; Value t137740 = c[3]; if (t137740.undef()) t137740 = Value(14.0); Value off3_62450 = t137740; 
Value R3_62451 = ({ const Value t137741[] = {K_62447}; call(G.river3_2247, undefined, t137741, uint32_t(1)); });
if (!truthy(R3_62451)) {
return null;
}
Value z_62452 = add(({ const Value t137742[] = {get(K_62447, NM(308), SITE(93664)), get(i_62448, NM(283), SITE(93665))}; call(G.far2_388, undefined, t137742, uint32_t(2)); }), off3_62450);
if (less(z_62452, Value(210.0), 0)) {
return null;
}
double m3_62453 = ({ Value t137743 = get(K_62447, NM(101), SITE(93666)); (num(t137743) / num(add(z_62452, get(K_62447, NM(409), SITE(93667))))); });
return made(SHAPE(1612), {R3_62451, z_62452, ({ Obj* t137744 = object(4); copyInto(t137744, T4_62449); t137744->put(NM(300), ({ const Value t137745 = K_62447; ({ const Value t137746[] = {get(i_62448, NM(283), SITE(93668)), z_62452}; invoke(t137745, NM(419), SITE(93669), t137746, uint32_t(2)); }); })); t137744->put(NM(33), ({ const Value t137747 = K_62447; ({ const Value t137748[] = {add(get(R3_62451, NM(537), SITE(93670)), Value(1.2)), z_62452}; invoke(t137747, NM(420), SITE(93671), t137748, uint32_t(2)); }); })); t137744->put(NM(361), Value(m3_62453)); Value{t137744}; })});
}
// function 73651
Value w10214(const Call& c) { (void)c;     Value a2_63111 = c[0]; Value b_63112 = c[1]; 
return Value(({ Value t139522 = element(b_63112, 0.0); (num(t139522) - num(element(a2_63111, 0.0))); }));
}
// w 73681
Value w10219(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_63128 = c.fn->held_()[0];  Value z_63130 = c[0]; 
return Value(({ double t139530 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_63130) / 90.0)), sd_63128))))); (t139530 - (10.0 * num(({ const Value t139529[] = {Value(((num(z_63130) - 90.0) / 160.0))}; call(G.clamp_24, undefined, t139529, uint32_t(1)); })))); }));
}
// X 73840
Value f10231(double u_63182, Value i_63172, double d_63174) { 
return add(get(i_63172, NM(283), SITE(94918)), Value((d_63174 * (((30.0 * std::sin((u_63182 * 13.0))) * (1.0 - (0.3 * u_63182))) + (26.0 * u_63182)))));
}
// function 74054
Value w10268(const Call& c) { (void)c;     Value R3_63358 = c[0]; 
return Value((truthy(get(R3_63358, NM(1351), SITE(95138))) ? 1.0 : 0.0));
}
// cottonwood 75647
Value w10437(const Call& c) { (void)c;     Value q2_64056 = c[0]; Value h4_64057 = c[1]; Value S37_64058 = c[2]; 
return get(S37_64058, NM(40), SITE(95922));
}
// function 76736
Value w10511(const Call& c) { (void)c;   const Value K_64514 = c.fn->held_()[0]; const Value X_64523 = c.fn->held_()[1]; const Value q2_64515 = c.fn->held_()[2]; const double dir_64522 = num(c.fn->held_()[3]); const bool on13_64521 = truthy(c.fn->held_()[4]); const double go4_64520 = num(c.fn->held_()[5]); const double span6_64518 = num(c.fn->held_()[6]);   
return ({ const Value t143073 = K_64514; ({ const Value t143074[] = {TX(787), X_64523, get(q2_64515, NM(298), SITE(96952)), made(SHAPE(549), {Value(dir_64522), (on13_64521 ? Value((((go4_64520 * span6_64518) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_64521 ? 0.0 : (-0.25))), TX(6943), TX(6944), Value((num(get(K_64514, NM(90), SITE(96953))) * 2.0))})}; invoke(t143073, NM(923), SITE(96954), t143074, uint32_t(4)); }); });
}
// dino 76903
Value w10535(const Call& c) { Globals& G = *now_; (void)c;     Value K_64663 = c[0]; Value q2_64664 = c[1]; Value T4_64665 = c[2]; 
Value P14_64666 = ({ const Value t143471[] = {K_64663, q2_64664, T4_64665}; call(G.straight_2405, undefined, t143471, uint32_t(3)); }); Value g_64667 = ({ const Value t143472 = T4_64665; ({ const Value t143473[] = {listed({Value(124.0), Value(142.0), Value(92.0)})}; invoke(t143472, NM(74), SITE(97241), t143473, uint32_t(1)); }); }); Value d_64668 = ({ const Value t143474 = T4_64665; ({ const Value t143475[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t143474, NM(74), SITE(97242), t143475, uint32_t(1)); }); });
(void)({ const Value t143476 = T4_64665; ({ const Value t143477[] = {get(T4_64665, NM(0), SITE(97243)), get(T4_64665, NM(33), SITE(97244)), Value(5.0)}; invoke(t143476, NM(82), SITE(97245), t143477, uint32_t(3)); }); });
(void)({ const Value t143478 = P14_64666; ({ const Value t143479[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_64668}; invoke(t143478, NM(129), SITE(97246), t143479, uint32_t(2)); }); });
(void)({ const Value t143480 = P14_64666; ({ const Value t143481[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_64668}; invoke(t143480, NM(129), SITE(97247), t143481, uint32_t(2)); }); });
(void)({ const Value t143482 = P14_64666; ({ const Value t143483[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_64667}; invoke(t143482, NM(129), SITE(97248), t143483, uint32_t(2)); }); });
(void)({ const Value t143484 = P14_64666; ({ const Value t143485[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_64667}; invoke(t143484, NM(129), SITE(97249), t143485, uint32_t(2)); }); });
(void)({ const Value t143486 = P14_64666; ({ const Value t143487[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_64667}; invoke(t143486, NM(129), SITE(97250), t143487, uint32_t(2)); }); });
(void)({ const Value t143488 = P14_64666; ({ const Value t143489[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t143490 = K_64663; ({ const Value t143491[] = {G.BLACK13_2364, Value(0.9)}; invoke(t143490, NM(359), SITE(97251), t143491, uint32_t(2)); }); })}; invoke(t143488, NM(130), SITE(97252), t143489, uint32_t(4)); }); });
(void)({ const Value t143492 = P14_64666; ({ const Value t143493[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t143494 = K_64663; ({ const Value t143495[] = {G.BLACK13_2364, Value(0.4)}; invoke(t143494, NM(359), SITE(97253), t143495, uint32_t(2)); }); }), Value(0.9)}; invoke(t143492, NM(372), SITE(97254), t143493, uint32_t(3)); }); });
(void)({ const Value t143496 = P14_64666; ({ const Value t143497[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_64668}; invoke(t143496, NM(259), SITE(97255), t143497, uint32_t(5)); }); });
(void)({ const Value t143498 = P14_64666; ({ const Value t143499[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t143500 = T4_64665; ({ const Value t143501[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t143500, NM(74), SITE(97256), t143501, uint32_t(1)); }); })}; invoke(t143498, NM(259), SITE(97257), t143499, uint32_t(5)); }); });
(void)({ const Value t143502 = P14_64666; ({ const Value t143503[] = {TX(6972), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t143504 = K_64663; ({ const Value t143505[] = {G.BLACK13_2364, Value(0.8)}; invoke(t143504, NM(359), SITE(97258), t143505, uint32_t(2)); }); })}; invoke(t143502, NM(60), SITE(97259), t143503, uint32_t(5)); }); });
(void)({ const Value t143506 = K_64663; ({ const Value t143507[] = {add(get(q2_64664, NM(283), SITE(97260)), Value(7.6)), Value((num(get(q2_64664, NM(298), SITE(97261))) - 1.0)), ({ Obj* t143508 = object(3); copyInto(t143508, ({ const Value t143509 = K_64663; ({ const Value t143510[] = {get(q2_64664, NM(302), SITE(97262))}; invoke(t143509, NM(466), SITE(97263), t143510, uint32_t(1)); }); })); t143508->put(NM(94), TX(970)); t143508->put(NM(121), Value((-1.0))); Value{t143508}; })}; invoke(t143506, NM(312), SITE(97264), t143507, uint32_t(3)); }); });
return undefined;
}
// nosedown 76934
Value w10537(const Call& c) { Globals& G = *now_; (void)c;     Value K_64684 = c[0]; Value q2_64685 = c[1]; Value T4_64686 = c[2]; 
Value cols_64687 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_64688 = 0.0;
for (; (j_64688 < 7.0); (j_64688 = (j_64688 + 1.0))) {
{
const Value t143553 = listOf(({ const Value t143550 = T4_64686; ({ const Value t143551[] = {({ Value t143552 = get(q2_64685, NM(283), SITE(97287)); add(t143552, Value(((j_64688 - 3.0) * 3.1))); })}; invoke(t143550, NM(6), SITE(97288), t143551, uint32_t(1)); }); })); Value x_64689 = element(t143553, 0.0); Value y_64690 = element(t143553, 1.0); Value P14_64691 = ({ const Value t143554[] = {K_64684, x_64689, y_64690, get(T4_64686, NM(361), SITE(97289)), get(T4_64686, NM(365), SITE(97290))}; call(G.pen5_2369, undefined, t143554, uint32_t(5)); });
(void)({ const Value t143555 = T4_64686; ({ const Value t143556[] = {x_64689, y_64690, Value(0.9)}; invoke(t143555, NM(82), SITE(97291), t143556, uint32_t(3)); }); });
Value l_64692 = ({ const Value t143557 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t143558[] = {Value(function(w10538, "", 1, {}, 2))}; invoke(t143557, NM(41), SITE(97292), t143558, uint32_t(1)); }); });
(void)({ const Value t143559 = P14_64691; ({ const Value t143560[] = {l_64692, ({ const Value t143561 = T4_64686; ({ const Value t143562[] = {element(cols_64687, Jmod(num(({ double t143563 = j_64688; add(Value(t143563), get(q2_64685, NM(302), SITE(97293))); })), 7.0))}; invoke(t143561, NM(74), SITE(97294), t143562, uint32_t(1)); }); })}; invoke(t143559, NM(129), SITE(97295), t143560, uint32_t(2)); }); });
(void)({ const Value t143564 = P14_64691; ({ const Value t143565[] = {({ const Value t143566 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t143567[] = {Value(function(w10539, "", 1, {}, 2))}; invoke(t143566, NM(41), SITE(97296), t143567, uint32_t(1)); }); }), ({ const Value t143568 = T4_64686; ({ const Value t143569[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t143568, NM(74), SITE(97297), t143569, uint32_t(1)); }); })}; invoke(t143564, NM(129), SITE(97298), t143565, uint32_t(2)); }); });
for (Walk t143570(listed({Value(1.0), Value(3.7)})); t143570.next();) { Value b_64697 = t143570.now();
{
(void)({ const Value t143571 = P14_64691; ({ const Value t143572[] = {Value((0.55 + (num(b_64697) * 0.2))), b_64697, Value(0.36), ({ const Value t143573 = T4_64686; ({ const Value t143574[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t143573, NM(74), SITE(97299), t143574, uint32_t(1)); }); }), Value(true)}; invoke(t143571, NM(130), SITE(97300), t143572, uint32_t(5)); }); });
(void)({ const Value t143575 = P14_64691; ({ const Value t143576[] = {Value((0.55 + (num(b_64697) * 0.2))), b_64697, Value(0.17), ({ const Value t143577 = T4_64686; ({ const Value t143578[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t143577, NM(74), SITE(97301), t143578, uint32_t(1)); }); })}; invoke(t143575, NM(130), SITE(97302), t143576, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_64688) & i32(1.0)))) {
(void)({ const Value t143579 = P14_64691; ({ const Value t143580[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t143581 = T4_64686; ({ const Value t143582[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t143581, NM(74), SITE(97303), t143582, uint32_t(1)); }); }), Value(1.5)}; invoke(t143579, NM(372), SITE(97304), t143580, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// warm8 78842
Value w10674(const Call& c) { Globals& G = *now_; (void)c;     Value e_65168 = c[0]; 
return ({ const Value t144339 = ({ const Value t144338[] = {e_65168}; call(G.dry2_2503, undefined, t144338, uint32_t(1)); }); !truthy(t144339) ? t144339 : Value(less(get(get(e_65168, NM(309), SITE(97726)), NM(294), SITE(97727)), Value(14.0), 1)); });
}
// hidden 79036
Value w10686(const Call& c) { (void)c;     Value K_65205 = c[0]; Value X_65206 = c[1]; Value z_65207 = c[2]; Value H5_65208 = c[3]; 
Value eye3_65209 = (truthy(({ Value t144393 = ({ const Value t144389 = K_65205; ({ const Value t144390[] = {Value(0.0), Value(100.0)}; invoke(t144389, NM(420), SITE(97770), t144390, uint32_t(2)); }); }); (num(t144393) - num(({ const Value t144391 = K_65205; ({ const Value t144392[] = {Value(1.0), Value(100.0)}; invoke(t144391, NM(420), SITE(97771), t144392, uint32_t(2)); }); }))); })) ? ({ Value t144388 = ({ const Value t144375 = get(K_65205, NM(308), SITE(97761)); ({ const Value t144376[] = {X_65206}; invoke(t144375, NM(481), SITE(97762), t144376, uint32_t(1)); }); }); add(t144388, Value(({ double t144387 = ({ Value t144381 = get(K_65205, NM(705), SITE(97763)); (num(t144381) - num(({ const Value t144377 = K_65205; ({ const Value t144378[] = {({ const Value t144379 = get(K_65205, NM(308), SITE(97764)); ({ const Value t144380[] = {get(K_65205, NM(283), SITE(97765))}; invoke(t144379, NM(481), SITE(97766), t144380, uint32_t(1)); }); }), Value(100.0)}; invoke(t144377, NM(420), SITE(97767), t144378, uint32_t(2)); }); }))); }); (t144387 / ({ Value t144386 = ({ const Value t144382 = K_65205; ({ const Value t144383[] = {Value(1.0), Value(100.0)}; invoke(t144382, NM(420), SITE(97768), t144383, uint32_t(2)); }); }); (num(t144386) - num(({ const Value t144384 = K_65205; ({ const Value t144385[] = {Value(0.0), Value(100.0)}; invoke(t144384, NM(420), SITE(97769), t144385, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_65210 = 0.0;
{ double e_65211 = 56.0;
for (; ({ double t144395 = e_65211; (t144395 < (num(z_65207) - 20.0)); }); (void)(e_65211 = (e_65211 * 1.12))) {
{
double r_65212 = ({ Value t144397 = ({ double t144396 = e_65211; add(Value(t144396), get(K_65205, NM(409), SITE(97772))); }); (num(t144397) / num(add(z_65207, get(K_65205, NM(409), SITE(97773))))); });
(void)(up6_65210 = ({ double t144400 = up6_65210; Jmax(t144400, (num(add(Value(((num(({ const Value t144398 = get(K_65205, NM(287), SITE(97774)); ({ const Value t144399[] = {X_65206, Value(e_65211)}; invoke(t144398, NM(6), SITE(97775), t144399, uint32_t(2)); }); })) - num(eye3_65209)) / r_65212)), eye3_65209)) - num(H5_65208))); }));
}
} }
return Value(up6_65210);
}
// rockpile 79212
Value w10707(const Call& c) { Globals& G = *now_; (void)c;     Value K_65346 = c[0]; Value i_65347 = c[1]; Value T4_65348 = c[2]; 
Value P14_65349 = ({ const Value t144717[] = {K_65346, T4_65348, made(SHAPE(1191), {Value(Jmax(1.0, ((1.5 / num(get(T4_65348, NM(361), SITE(97949)))) * 0.7)))})}; call(G.kit3_2511, undefined, t144717, uint32_t(3)); }); Value s2_65350 = get(i_65347, NM(296), SITE(97950)); Value l_65351 = Value(array());
{ double e_65352 = 0.0;
for (; (e_65352 < 15.0); (e_65352 = (e_65352 + 1.0))) {
{
double u_65353 = ((num(({ const Value t144719[] = {s2_65350, Value(e_65352)}; call(G.hash_28, undefined, t144719, uint32_t(2)); })) * 2.0) - 1.0); double v_65354 = Jpow(num(({ const Value t144720[] = {s2_65350, Value(e_65352), Value(1.0)}; call(G.hash_28, undefined, t144720, uint32_t(3)); })), 1.3); double w_65355 = (4.0 + (6.0 * num(({ const Value t144721[] = {s2_65350, Value(e_65352), Value(2.0)}; call(G.hash_28, undefined, t144721, uint32_t(3)); }))));
(void)({ const Value t144722 = l_65351; ({ const Value t144723[] = {listed({Value(((u_65353 * 20.0) * (1.0 - (0.5 * v_65354)))), Value((((v_65354 * 12.0) * (1.0 - (0.5 * std::fabs(u_65353)))) - 1.4)), Value(w_65355), Value((w_65355 * (0.6 + (0.35 * num(({ const Value t144724[] = {s2_65350, Value(e_65352), Value(3.0)}; call(G.hash_28, undefined, t144724, uint32_t(3)); })))))), Value(e_65352)})}; invoke(t144722, NM(5), SITE(97951), t144723, uint32_t(1)); }); });
}
} }
(void)({ const Value t144725 = l_65351; ({ const Value t144726[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)}), listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t144725, NM(5), SITE(97952), t144726, uint32_t(5)); }); });
(void)({ const Value t144727 = l_65351; ({ const Value t144728[] = {Value(function(w10708, "", 2, {}, 2))}; invoke(t144727, NM(21), SITE(97953), t144728, uint32_t(1)); }); });
for (Walk t144729(l_65351); t144729.next();) { const Value t144730 = listOf(t144729.now()); Value a2_65358 = element(t144730, 0.0); Value b_65359 = element(t144730, 1.0); Value w_65360 = element(t144730, 2.0); Value h4_65361 = element(t144730, 3.0); Value e_65362 = element(t144730, 4.0);
(void)({ const Value t144731[] = {K_65346, P14_65349, a2_65358, b_65359, w_65360, h4_65361, add(s2_65350, Value((num(e_65362) * 11.0))), ({ Value t144732 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t144732, Jmod(num(e_65362), 3.0)); })}; call(G.block2_2522, undefined, t144731, uint32_t(8)); });
}
return undefined;
}
// function 80384
Value w10813(const Call& c) { (void)c;     Value a2_66058 = c[0]; 
return listed({listed({a2_66058, Value(0.0)}), listed({a2_66058, Value(11.0)})});
}
// umbrella3 80558
Value w10839(const Call& c) { (void)c;     Value P14_66190 = c[0]; Value a2_66191 = c[1]; Value h4_66192 = c[2]; Value w_66193 = c[3]; Value q2_66194 = c[4]; 
(void)({ const Value t147120 = P14_66190; ({ const Value t147121[] = {listed({listed({listed({a2_66191, Value(0.0)}), listed({a2_66191, h4_66192})})}), get(P14_66190, NM(365), SITE(99431)), Value(1.0)}; invoke(t147120, NM(372), SITE(99432), t147121, uint32_t(3)); }); });
(void)({ const Value t147122 = P14_66190; ({ const Value t147123[] = {listed({listed({Value((num(a2_66191) - num(w_66193))), Value((num(h4_66192) - 0.5))}), listed({Value((num(a2_66191) - (num(w_66193) * 0.5))), Value((num(h4_66192) - 0.05))}), listed({a2_66191, add(h4_66192, Value(0.15))}), listed({add(a2_66191, Value((num(w_66193) * 0.5))), Value((num(h4_66192) - 0.05))}), listed({add(a2_66191, w_66193), Value((num(h4_66192) - 0.5))})}), q2_66194}; invoke(t147122, NM(129), SITE(99433), t147123, uint32_t(2)); }); });
return undefined;
}
// car 80597
Value w10847(const Call& c) { (void)c;     Value P14_66233 = c[0]; Value a2_66234 = c[1]; Value len_66235 = c[2]; Value q2_66236 = c[3]; Value t147183 = c[4]; if (t147183.undef()) t147183 = Value(1.45); Value top2_66237 = t147183; Value t147184 = c[5]; if (t147184.undef()) t147184 = Value(object()); Value o_66238 = t147184; 
(void)({ const Value t147185 = P14_66233; ({ const Value t147186[] = {listed({listed({Value((num(a2_66234) - (num(len_66235) / 2.0))), Value(0.35)}), listed({Value((num(a2_66234) - (num(len_66235) / 2.0))), Value(0.85)}), listed({Value(((num(a2_66234) - (num(len_66235) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_66234) - (num(len_66235) * 0.33))), Value(1.02)}), listed({Value((num(a2_66234) - (num(len_66235) * 0.24))), top2_66237}), listed({add(a2_66234, Value((num(len_66235) * num(({ const Value t147187 = get(o_66238, NM(169), SITE(99475)); truthy(t147187) ? t147187 : Value(0.16); }))))), top2_66237}), listed({add(a2_66234, Value((num(len_66235) * num(add(({ const Value t147188 = get(o_66238, NM(169), SITE(99476)); truthy(t147188) ? t147188 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_66234, Value((num(len_66235) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_66234, Value((num(len_66235) / 2.0))), Value(0.7)}), listed({add(a2_66234, Value((num(len_66235) / 2.0))), Value(0.35)})}), q2_66236}; invoke(t147185, NM(129), SITE(99477), t147186, uint32_t(2)); }); });
(void)({ const Value t147189 = P14_66233; ({ const Value t147190[] = {listed({listed({Value((num(a2_66234) - (num(len_66235) * 0.3))), Value(1.02)}), listed({Value((num(a2_66234) - (num(len_66235) * 0.225))), Value((num(top2_66237) - 0.1))}), listed({add(a2_66234, Value((num(len_66235) * (num(({ const Value t147191 = get(o_66238, NM(169), SITE(99478)); truthy(t147191) ? t147191 : Value(0.16); })) - 0.01)))), Value((num(top2_66237) - 0.1))}), listed({add(a2_66234, Value((num(len_66235) * num(add(({ const Value t147192 = get(o_66238, NM(169), SITE(99479)); truthy(t147192) ? t147192 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t147189, NM(129), SITE(99480), t147190, uint32_t(2)); }); });
for (Walk t147193(listed({Value((((-num(len_66235)) / 2.0) + 0.85)), Value(((num(len_66235) / 2.0) - 0.95))})); t147193.next();) { Value b_66239 = t147193.now();
{
(void)({ const Value t147194 = P14_66233; ({ const Value t147195[] = {add(a2_66234, b_66239), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t147194, NM(130), SITE(99481), t147195, uint32_t(4)); }); });
(void)({ const Value t147196 = P14_66233; ({ const Value t147197[] = {add(a2_66234, b_66239), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t147196, NM(130), SITE(99482), t147197, uint32_t(5)); }); });
}
}
(void)({ const Value t147198 = P14_66233; ({ const Value t147199[] = {add(a2_66234, Value((num(len_66235) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t147198, NM(383), SITE(99483), t147199, uint32_t(4)); }); });
(void)({ const Value t147200 = P14_66233; ({ const Value t147201[] = {Value((num(a2_66234) - (num(len_66235) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t147200, NM(383), SITE(99484), t147201, uint32_t(4)); }); });
return undefined;
}
// R3 81343
Value f10929(Value l_66673) { 
return ({ const Value t148291 = l_66673; ({ const Value t148292[] = {Value(function(w10930, "", 1, {}, 2))}; invoke(t148291, NM(41), SITE(100159), t148292, uint32_t(1)); }); });
}
// orecarts 81402
Value w10938(const Call& c) { (void)c;     Value K_66713 = c[0]; Value q2_66714 = c[1]; Value T4_66715 = c[2]; 
Value P14_66716 = f228(K_66713, T4_66715, undefined);
(void)({ const Value t148378 = P14_66716; ({ const Value t148379[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t148378, NM(372), SITE(100216), t148379, uint32_t(3)); }); });
{ double e_66717 = 0.0;
for (; (e_66717 < 3.0); (e_66717 = (e_66717 + 1.0))) {
{
double a2_66718 = ((-2.8) + (e_66717 * 2.3));
(void)({ const Value t148381 = P14_66716; ({ const Value t148382[] = {listed({listed({Value((a2_66718 - 0.9)), Value(0.5)}), listed({Value((a2_66718 - 1.0)), Value(1.4)}), listed({Value((a2_66718 + 1.0)), Value(1.4)}), listed({Value((a2_66718 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t148381, NM(129), SITE(100217), t148382, uint32_t(2)); }); });
(void)({ const Value t148383 = P14_66716; ({ const Value t148384[] = {listed({listed({Value((a2_66718 - 0.9)), Value(1.4)}), listed({Value((a2_66718 - 0.3)), Value(1.8)}), listed({Value((a2_66718 + 0.5)), Value(1.7)}), listed({Value((a2_66718 + 0.9)), Value(1.4)})}), ({ Value t148385 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t148385, e_66717); })}; invoke(t148383, NM(129), SITE(100218), t148384, uint32_t(2)); }); });
for (Walk t148386(listed({Value((-0.5)), Value(0.5)})); t148386.next();) { Value b_66719 = t148386.now();
(void)({ const Value t148387 = P14_66716; ({ const Value t148388[] = {add(Value(a2_66718), b_66719), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t148387, NM(130), SITE(100219), t148388, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// petrilogs 81481
Value w10945(const Call& c) { (void)c;     Value K_66760 = c[0]; Value q2_66761 = c[1]; Value T4_66762 = c[2]; 
Value P14_66763 = f228(K_66760, T4_66762, undefined); double n3_66764 = (3.0 + double(i32((num(({ const Value t148500 = T4_66762; ({ const Value t148501[] = {Value(1.0)}; invoke(t148500, NM(313), SITE(100293), t148501, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t148502 = T4_66762; ({ const Value t148503[] = {get(T4_66762, NM(0), SITE(100294)), get(T4_66762, NM(33), SITE(100295)), Value(3.4)}; invoke(t148502, NM(82), SITE(100296), t148503, uint32_t(3)); }); });
{ double e_66765 = 0.0;
for (; (e_66765 < n3_66764); (e_66765 = (e_66765 + 1.0))) {
{
Value a2_66766 = ({ double t148507 = ((-4.0) + (e_66765 * 2.2)); add(Value(t148507), ({ const Value t148505 = T4_66762; ({ const Value t148506[] = {Value((e_66765 + 4.0))}; invoke(t148505, NM(313), SITE(100297), t148506, uint32_t(1)); }); })); }); double t_66767 = (0.5 + (0.5 * num(({ const Value t148508 = T4_66762; ({ const Value t148509[] = {Value((e_66765 + 8.0))}; invoke(t148508, NM(313), SITE(100298), t148509, uint32_t(1)); }); })))); double w_66768 = (1.2 + (1.6 * num(({ const Value t148510 = T4_66762; ({ const Value t148511[] = {Value((e_66765 + 12.0))}; invoke(t148510, NM(313), SITE(100299), t148511, uint32_t(1)); }); }))));
(void)({ const Value t148512 = P14_66763; ({ const Value t148513[] = {a2_66766, Value(0.0), Value(w_66768), Value(t_66767), ({ Value t148514 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t148514, Jmod(e_66765, 3.0)); })}; invoke(t148512, NM(259), SITE(100300), t148513, uint32_t(5)); }); });
(void)({ const Value t148515 = P14_66763; ({ const Value t148516[] = {listed({listed({listed({add(a2_66766, Value((w_66768 * 0.5))), Value(0.02)}), listed({add(a2_66766, Value((w_66768 * 0.5))), Value(t_66767)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t148515, NM(372), SITE(100301), t148516, uint32_t(3)); }); });
(void)({ const Value t148517 = P14_66763; ({ const Value t148518[] = {a2_66766, Value((t_66767 / 2.0)), Value((t_66767 * 0.36)), Value((t_66767 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t148517, NM(374), SITE(100302), t148518, uint32_t(5)); }); });
(void)({ const Value t148519 = P14_66763; ({ const Value t148520[] = {a2_66766, Value((t_66767 / 2.0)), Value((t_66767 * 0.22)), Value((t_66767 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t148519, NM(374), SITE(100303), t148520, uint32_t(6)); }); });
(void)({ const Value t148521 = P14_66763; ({ const Value t148522[] = {a2_66766, Value((t_66767 / 2.0)), Value((t_66767 * 0.08)), Value((t_66767 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t148521, NM(374), SITE(100304), t148522, uint32_t(6)); }); });
}
} }
return undefined;
}
// beehives 81634
Value w10965(const Call& c) { Globals& G = *now_; (void)c;     Value K_66873 = c[0]; Value q2_66874 = c[1]; Value T4_66875 = c[2]; 
Value P14_66876 = f228(K_66873, T4_66875, undefined);
{ double e_66877 = 0.0;
for (; (e_66877 < 6.0); (e_66877 = (e_66877 + 1.0))) {
{
double a2_66878 = ((-3.4) + (e_66877 * 1.15)); double h4_66879 = (2.0 + double(i32(num(({ double t148764 = (e_66877 * 7.0); add(Value(t148764), get(q2_66874, NM(302), SITE(100450))); }))) & i32(1.0)));
{ double r_66880 = 0.0;
for (; (r_66880 < h4_66879); (r_66880 = (r_66880 + 1.0))) {
(void)({ const Value t148766 = P14_66876; ({ const Value t148767[] = {Value(a2_66878), Value((0.15 + (r_66880 * 0.42))), Value(0.8), Value(0.42), ({ Value t148769 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t148769, Jmod(({ double t148768 = e_66877; (t148768 + r_66880); }), 3.0)); })}; invoke(t148766, NM(259), SITE(100451), t148767, uint32_t(5)); }); });
} }
(void)({ const Value t148770 = P14_66876; ({ const Value t148771[] = {Value((a2_66878 - 0.05)), Value((0.15 + (h4_66879 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t148770, NM(259), SITE(100452), t148771, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t148772[] = {K_66873}; call(G.out4_2534, undefined, t148772, uint32_t(1)); }))) {
{
(void)({ const Value t148773[] = {K_66873, q2_66874, Value(4.6), made(SHAPE(1694), {Value((-1.0)), TX(7342), TX(7342), Value(2.0), TX(7342), TX(640)})}; call(G.one4_2537, undefined, t148773, uint32_t(4)); });
{ double e_66881 = 0.0;
for (; (e_66881 < 8.0); (e_66881 = (e_66881 + 1.0))) {
(void)({ const Value t148775 = P14_66876; ({ const Value t148776[] = {Value(({ double t148779 = ((-2.6) + (5.0 * num(({ const Value t148777[] = {Value(e_66881), Value(2.0)}; call(G.hash_28, undefined, t148777, uint32_t(2)); })))); (t148779 + (0.4 * std::sin(({ double t148778 = (num(get(K_66873, NM(90), SITE(100453))) * 3.0); (t148778 + (e_66881 * 2.0)); })))); })), Value(({ double t148782 = (1.5 + (0.7 * num(({ const Value t148780[] = {Value(e_66881), Value(3.0)}; call(G.hash_28, undefined, t148780, uint32_t(2)); })))); (t148782 + (0.3 * std::sin(({ double t148781 = (num(get(K_66873, NM(90), SITE(100454))) * 4.0); (t148781 + e_66881); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t148775, NM(130), SITE(100455), t148776, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// lightvault 82075
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value K_67143 = c[0]; Value i_67144 = c[1]; Value T4_67145 = c[2]; 
Value P14_67146 = ({ const Value t149539[] = {K_67143, T4_67145}; call(G.kit4_2553, undefined, t149539, uint32_t(2)); }); Value c2_67147 = get(K_67143, NM(127), SITE(100930)); Value d_67148 = get(get(K_67143, NM(97), SITE(100931)), NM(79), SITE(100932)); Value L2_67149 = get(K_67143, NM(97), SITE(100933)); double W6_67150 = 19.0; double H5_67151 = 27.0; double vx_67152 = 0.0; double vy_67153 = 6.0; double n3_67154 = 7.0; double lum2_67155 = (0.35 + (0.65 * num(d_67148)));
(void)({ const Value t149540 = P14_67146; ({ const Value t149541[] = {listed({listed({Value(((-W6_67150) - 6.0)), Value((-0.6))}), f11007(((-W6_67150) - 6.0), 0.0, Value(f11008(n3_67154)), vx_67152, vy_67153), f11007((W6_67150 + 6.0), 0.0, Value(f11008(n3_67154)), vx_67152, vy_67153), listed({Value((W6_67150 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t149540, NM(129), SITE(100934), t149541, uint32_t(3)); }); });
(void)({ const Value t149542 = P14_67146; ({ const Value t149543[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t149544[] = {K_67143, Value(2.0), Value(12.0)}; call(G.hue_2452, undefined, t149544, uint32_t(3)); }), Value(0.3)}; invoke(t149542, NM(385), SITE(100935), t149543, uint32_t(5)); }); });
{ double e_67167 = (n3_67154 - 1.0);
for (; (e_67167 >= 0.0); (e_67167 = (e_67167 - 1.0))) {
{
double u0_67168 = f11008(e_67167); double u1_67169 = f11008((e_67167 + 1.0));
for (Walk t149546(listed({Value((-1.0)), Value(1.0)})); t149546.next();) { Value s2_67170 = t149546.now();
{
double h4_67171 = (11.0 + (7.0 * num(({ const Value t149547[] = {get(i_67144, NM(296), SITE(100936)), Value(e_67167), add(s2_67170, Value(2.0))}; call(G.hash_28, undefined, t149547, uint32_t(3)); })))); Value q2_67172 = ({ Value t149549 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t149549, double(i32((num(({ const Value t149548[] = {get(i_67144, NM(296), SITE(100937)), Value(e_67167), add(s2_67170, Value(5.0))}; call(G.hash_28, undefined, t149548, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C3_67173 = ({ Value t149553 = G.NEON3_2366; element(t149553, ({ Value t149552 = G.COLS4_2398; element(t149552, Jmod(num(({ double t149551 = ({ double t149550 = (e_67167 * 2.0); (t149550 + (less(s2_67170, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t149551), get(i_67144, NM(296), SITE(100938))); })), 6.0)); })); }); double X_67174 = (W6_67150 * num(s2_67170));
(void)({ const Value t149554 = P14_67146; ({ const Value t149555[] = {listed({f11007(X_67174, 0.0, Value(u0_67168), vx_67152, vy_67153), f11007(X_67174, h4_67171, Value(u0_67168), vx_67152, vy_67153), f11007(X_67174, h4_67171, Value(u1_67169), vx_67152, vy_67153), f11007(X_67174, 0.0, Value(u1_67169), vx_67152, vy_67153)}), ({ const Value t149556 = K_67143; ({ const Value t149557[] = {({ const Value t149558 = K_67143; ({ const Value t149559[] = {({ const Value t149560 = get(K_67143, NM(97), SITE(100939)); ({ const Value t149561[] = {q2_67172}; invoke(t149560, NM(393), SITE(100940), t149561, uint32_t(1)); }); }), get(get(K_67143, NM(97), SITE(100941)), NM(287), SITE(100942)), Value((0.3 * num(get(L2_67149, NM(79), SITE(100943)))))}; invoke(t149558, NM(360), SITE(100944), t149559, uint32_t(3)); }); })}; invoke(t149556, NM(359), SITE(100945), t149557, uint32_t(1)); }); })}; invoke(t149554, NM(129), SITE(100946), t149555, uint32_t(2)); }); });
(void)({ const Value t149562[] = {K_67143, P14_67146, listed({f11007(X_67174, 0.0, Value(u0_67168), vx_67152, vy_67153), f11007(X_67174, h4_67171, Value(u0_67168), vx_67152, vy_67153), f11007(X_67174, h4_67171, Value(u1_67169), vx_67152, vy_67153), f11007(X_67174, 0.0, Value(u1_67169), vx_67152, vy_67153)}), C3_67173, Value(0.5)}; call(G.wash3_2558, undefined, t149562, uint32_t(5)); });
(void)({ const Value t149563 = P14_67146; ({ const Value t149564[] = {listed({f11007(X_67174, 0.3, Value(u0_67168), vx_67152, vy_67153), f11007(X_67174, 3.4, Value(u0_67168), vx_67152, vy_67153), f11007(X_67174, 3.4, Value(u1_67169), vx_67152, vy_67153), f11007(X_67174, 0.3, Value(u1_67169), vx_67152, vy_67153)}), ({ const Value t149565 = K_67143; ({ const Value t149566[] = {({ const Value t149567 = K_67143; ({ const Value t149568[] = {({ const Value t149569 = L2_67149; ({ const Value t149570[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t149569, NM(393), SITE(100947), t149570, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t149571 = L2_67149; ({ const Value t149572[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t149571, NM(84), SITE(100948), t149572, uint32_t(4)); }); }))))}; invoke(t149567, NM(360), SITE(100949), t149568, uint32_t(3)); }); })}; invoke(t149565, NM(359), SITE(100950), t149566, uint32_t(1)); }); }), Value(false)}; invoke(t149563, NM(129), SITE(100951), t149564, uint32_t(3)); }); });
(void)({ const Value t149573[] = {K_67143, P14_67146, listed({listed({f11007(X_67174, 4.2, Value(u0_67168), vx_67152, vy_67153), f11007(X_67174, 4.2, Value(u1_67169), vx_67152, vy_67153)}), listed({f11007(X_67174, h4_67171, Value(u0_67168), vx_67152, vy_67153), f11007(X_67174, h4_67171, Value(u1_67169), vx_67152, vy_67153)}), listed({f11007(X_67174, (h4_67171 * 0.6), Value(u0_67168), vx_67152, vy_67153), f11007(X_67174, (h4_67171 * 0.74), Value(((u0_67168 + u1_67169) / 2.0)), vx_67152, vy_67153), f11007(X_67174, (h4_67171 * 0.6), Value(u1_67169), vx_67152, vy_67153)})}), C3_67173, Value(((e_67167 < 2.0) ? 2.0 : 1.2))}; call(G.tube5_2371, undefined, t149573, uint32_t(5)); });
{ double k_67175 = 0.0;
for (; (k_67175 < 4.0); (k_67175 = (k_67175 + 1.0))) {
{
Value v_67176 = ({ const Value t149575[] = {Value(u0_67168), Value(u1_67169), Value(((k_67175 + 0.5) / 4.0))}; call(G.mix_25, undefined, t149575, uint32_t(3)); }); Value p_67177 = f11007(X_67174, 4.8, v_67176, vx_67152, vy_67153);
(void)({ const Value t149576 = P14_67146; ({ const Value t149577[] = {element(p_67177, 0.0), element(p_67177, 1.0), Value(((e_67167 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t149579 = ({ double t149578 = (num(get(K_67143, NM(90), SITE(100952))) * 2.4); (t149578 - k_67175); }); (t149579 - (e_67167 * 4.0)); })))))}; invoke(t149576, NM(383), SITE(100953), t149577, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_67178 = (n3_67154 - 1.0);
for (; (e_67178 >= 0.0); (e_67178 = (e_67178 - 1.0))) {
{
Value A3_67179 = f11009(f11008(e_67178), W6_67150, vx_67152, vy_67153); Value B8_67180 = f11009(f11008((e_67178 + 1.0)), W6_67150, vx_67152, vy_67153); Value g_67181 = ({ const Value t149581 = c2_67147; ({ const Value t149582[] = {({ const Value t149583 = P14_67146; ({ const Value t149584[] = {Value((-W6_67150))}; invoke(t149583, NM(300), SITE(100954), t149584, uint32_t(1)); }); }), Value(0.0), ({ const Value t149585 = P14_67146; ({ const Value t149586[] = {Value(W6_67150)}; invoke(t149585, NM(300), SITE(100955), t149586, uint32_t(1)); }); }), Value(0.0)}; invoke(t149581, NM(66), SITE(100956), t149582, uint32_t(4)); }); });
{ double k_67182 = 0.0;
for (; (k_67182 <= 6.0); (k_67182 = (k_67182 + 1.0))) {
{
double v_67183 = (0.5 + (0.5 * std::sin(({ double t149589 = ({ double t149588 = (num(get(K_67143, NM(90), SITE(100957))) * 0.7); (t149588 + (e_67178 * 0.9)); }); (t149589 - (k_67182 * 0.8)); })))); double w_67184 = (0.5 + (0.5 * std::sin(({ double t149591 = ({ double t149590 = (num(get(K_67143, NM(90), SITE(100958))) * 0.37); (t149590 - (e_67178 * 0.6)); }); (t149591 + (k_67182 * 1.3)); }))));
(void)({ const Value t149592 = g_67181; ({ const Value t149593[] = {Value((k_67182 / 6.0)), ({ const Value t149594 = K_67143; ({ const Value t149595[] = {({ const Value t149596 = K_67143; ({ const Value t149597[] = {({ const Value t149598 = K_67143; ({ const Value t149599[] = {({ const Value t149600[] = {K_67143, Value(Jmod(num(get(i_67144, NM(296), SITE(100959))), 5.0)), Value(12.0)}; call(G.hue_2452, undefined, t149600, uint32_t(3)); }), ({ const Value t149601[] = {K_67143, Value((Jmod(num(get(i_67144, NM(296), SITE(100960))), 5.0) + 3.0)), Value(15.0)}; call(G.hue_2452, undefined, t149601, uint32_t(3)); }), Value(v_67183)}; invoke(t149598, NM(360), SITE(100961), t149599, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_67184))}; invoke(t149596, NM(360), SITE(100962), t149597, uint32_t(3)); }); }), Value(lum2_67155)}; invoke(t149594, NM(359), SITE(100963), t149595, uint32_t(2)); }); })}; invoke(t149592, NM(68), SITE(100964), t149593, uint32_t(2)); }); });
}
} }
(void)({ const Value t149602 = c2_67147; invoke(t149602, NM(148), SITE(100965), nullptr, uint32_t(0)); });
for (Walk t149603(({ Arr* t149604 = array(2); spread(t149604, A3_67179); spread(t149604, ({ const Value t149606 = ({ const Value t149605 = B8_67180; invoke(t149605, NM(358), SITE(100966), nullptr, uint32_t(0)); }); invoke(t149606, NM(160), SITE(100967), nullptr, uint32_t(0)); })); Value{t149604}; })); t149603.next();) { Value p_67185 = t149603.now();
(void)({ const Value t149607 = c2_67147; ({ const Value t149608[] = {({ const Value t149609 = P14_67146; ({ const Value t149610[] = {element(p_67185, 0.0)}; invoke(t149609, NM(300), SITE(100968), t149610, uint32_t(1)); }); }), ({ const Value t149611 = P14_67146; ({ const Value t149612[] = {element(p_67185, 1.0)}; invoke(t149611, NM(367), SITE(100969), t149612, uint32_t(1)); }); })}; invoke(t149607, NM(62), SITE(100970), t149608, uint32_t(2)); }); });
}
(void)({ const Value t149613 = c2_67147; invoke(t149613, NM(158), SITE(100971), nullptr, uint32_t(0)); });
if (less(d_67148, Value(0.9), 0)) {
{
(void)({ const Value t149616 = ({ const Value t149614 = P14_67146; ({ const Value t149615[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t149614, NM(368), SITE(100972), t149615, uint32_t(1)); }); }); set(c2_67147, NM(49), t149616, SITE(100973)); t149616; });
(void)({ const Value t149617 = c2_67147; invoke(t149617, NM(74), SITE(100974), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t149618 = g_67181; set(c2_67147, NM(49), t149618, SITE(100975)); t149618; });
(void)({ const Value t149619 = c2_67147; invoke(t149619, NM(74), SITE(100976), nullptr, uint32_t(0)); });
{ double q2_67186 = 0.0;
for (; (q2_67186 < 9.0); (q2_67186 = (q2_67186 + 1.0))) {
{
double s2_67187 = Jmod(num(get(i_67144, NM(296), SITE(100977))), 3.0); Value v_67188 = ({ Value t149621 = get(K_67143, NM(90), SITE(100978)); f22(t149621, 0.06, q2_67186, Value(9.0), undefined); }); double a2_67189 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t149622[] = {Value(e_67178), Value(q2_67186), Value(7.0)}; call(G.hash_28, undefined, t149622, uint32_t(3)); }), v_67188)), 1.0)))); Value u_67190 = ({ const Value t149623[] = {Value(f11008(e_67178)), Value(f11008((e_67178 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t149624[] = {Value(e_67178), Value(q2_67186), Value(8.0)}; call(G.hash_28, undefined, t149624, uint32_t(3)); })))))}; call(G.mix_25, undefined, t149623, uint32_t(3)); }); const Value t149625 = listOf(f11007(((std::cos(a2_67189) * W6_67150) * 0.985), (15.0 + (std::sin(a2_67189) * 11.8)), u_67190, vx_67152, vy_67153)); Value px3_67191 = element(t149625, 0.0); Value py2_67192 = element(t149625, 1.0); double R3_67193 = ({ double t149628 = ({ double t149627 = (1.0 - num(u_67190)); (t149627 * (1.1 + (1.5 * num(({ const Value t149626[] = {Value(e_67178), Value(q2_67186), Value(9.0)}; call(G.hash_28, undefined, t149626, uint32_t(3)); }))))); }); (t149628 * num(get(P14_67146, NM(361), SITE(100979)))); }); double al_67194 = (lum2_67155 * ({ double t149629 = (num(v_67188) * 6.0); Jmin(Jmin(1.0, t149629), ((1.0 - num(v_67188)) * 6.0)); }));
if ((R3_67193 < 1.0)) {
continue;
}
(void)({ const Value t149630 = c2_67147; invoke(t149630, NM(54), SITE(100980), nullptr, uint32_t(0)); });
(void)({ const Value t149631 = c2_67147; ({ const Value t149632[] = {({ const Value t149633 = P14_67146; ({ const Value t149634[] = {px3_67191}; invoke(t149633, NM(300), SITE(100981), t149634, uint32_t(1)); }); }), ({ const Value t149635 = P14_67146; ({ const Value t149636[] = {py2_67192}; invoke(t149635, NM(367), SITE(100982), t149636, uint32_t(1)); }); })}; invoke(t149631, NM(120), SITE(100983), t149632, uint32_t(2)); }); });
(void)({ const Value t149637 = c2_67147; ({ const Value t149638[] = {Value(((-a2_67189) + (M_PI / 2.0)))}; invoke(t149637, NM(124), SITE(100984), t149638, uint32_t(1)); }); });
(void)({ const Value t149639 = c2_67147; ({ const Value t149640[] = {Value(1.0), Value(0.55)}; invoke(t149639, NM(122), SITE(100985), t149640, uint32_t(2)); }); });
(void)({ const Value t149641 = c2_67147; invoke(t149641, NM(148), SITE(100986), nullptr, uint32_t(0)); });
if ((s2_67187 == 0.0)) {
{ double k_67195 = 0.0;
for (; (k_67195 < 10.0); (k_67195 = (k_67195 + 1.0))) {
{
double b_67196 = ({ double t149644 = ({ double t149643 = (k_67195 / 10.0); (t149643 * G.TAU8_338); }); (t149644 + (num(get(K_67143, NM(90), SITE(100987))) * 0.3)); }); double rr2_67197 = (truthy(double(i32(k_67195) & i32(1.0))) ? (R3_67193 * 0.42) : R3_67193);
(void)({ const Value t149645 = c2_67147; ({ const Value t149646[] = {Value((std::cos(b_67196) * rr2_67197)), Value((std::sin(b_67196) * rr2_67197))}; invoke(t149645, NM(62), SITE(100988), t149646, uint32_t(2)); }); });
}
} }
} else {
if ((s2_67187 == 1.0)) {
{ double k_67198 = 0.0;
for (; (k_67198 <= 20.0); (k_67198 = (k_67198 + 1.0))) {
{
double b_67199 = ({ double t149648 = (k_67198 / 20.0); (t149648 * G.TAU8_338); }); double rr2_67200 = (R3_67193 * (0.55 + (0.45 * std::fabs(std::cos((b_67199 * 2.5))))));
(void)({ const Value t149649 = c2_67147; ({ const Value t149650[] = {Value((std::cos(b_67199) * rr2_67200)), Value((std::sin(b_67199) * rr2_67200))}; invoke(t149649, NM(62), SITE(100989), t149650, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t149651 = c2_67147; ({ const Value t149652[] = {Value(0.0), Value(0.0), Value((R3_67193 * 0.8)), Value(0.0), Value(G.TAU8_338)}; invoke(t149651, NM(162), SITE(100990), t149652, uint32_t(5)); }); });
}
}
(void)({ const Value t149653 = c2_67147; invoke(t149653, NM(158), SITE(100991), nullptr, uint32_t(0)); });
(void)({ const Value t149660 = ({ const Value t149654 = K_67143; ({ const Value t149655[] = {({ const Value t149656 = K_67143; ({ const Value t149657[] = {({ Value t149659 = G.HOT_2564; element(t149659, Jmod(({ double t149658 = q2_67186; (t149658 + e_67178); }), 5.0)); }), G.WHITE2_339, Value(0.15)}; invoke(t149656, NM(360), SITE(100992), t149657, uint32_t(3)); }); }), Value(al_67194)}; invoke(t149654, NM(359), SITE(100993), t149655, uint32_t(2)); }); }); set(c2_67147, NM(49), t149660, SITE(100994)); t149660; });
(void)({ const Value t149661 = c2_67147; invoke(t149661, NM(74), SITE(100995), nullptr, uint32_t(0)); });
(void)({ const Value t149662 = c2_67147; invoke(t149662, NM(61), SITE(100996), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t149663 = P14_67146; ({ const Value t149664[] = {listed({A3_67179}), (truthy(e_67178) ? ({ const Value t149665 = K_67143; ({ const Value t149666[] = {G.BLACK2_341, Value(0.3)}; invoke(t149665, NM(359), SITE(100997), t149666, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_67178) ? 0.8 : Jmax(2.0, (0.7 * num(get(P14_67146, NM(361), SITE(100998)))))))}; invoke(t149663, NM(372), SITE(100999), t149664, uint32_t(3)); }); });
}
} }
for (Walk t149667(listed({Value((-1.0)), Value(1.0)})); t149667.next();) { Value s2_67201 = t149667.now();
{
(void)({ const Value t149668 = P14_67146; ({ const Value t149669[] = {listed({listed({listed({Value((num(s2_67201) * W6_67150)), Value(0.0)}), listed({Value((num(s2_67201) * W6_67150)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P14_67146, NM(361), SITE(101000))))))}; invoke(t149668, NM(372), SITE(101001), t149669, uint32_t(3)); }); });
(void)({ const Value t149670 = P14_67146; ({ const Value t149671[] = {listed({listed({listed({Value((num(s2_67201) * W6_67150)), Value(9.0)}), listed({Value((num(s2_67201) * (W6_67150 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t149670, NM(372), SITE(101002), t149671, uint32_t(3)); }); });
}
}
if (less(d_67148, Value(0.02), 1)) {
(void)({ const Value t149672[] = {K_67143, ({ const Value t149673 = P14_67146; ({ const Value t149674[] = {Value(0.0)}; invoke(t149673, NM(300), SITE(101003), t149674, uint32_t(1)); }); }), ({ const Value t149675 = P14_67146; ({ const Value t149676[] = {Value(16.0)}; invoke(t149675, NM(367), SITE(101004), t149676, uint32_t(1)); }); }), Value((34.0 * num(get(P14_67146, NM(361), SITE(101005))))), ({ const Value t149677[] = {K_67143, Value(Jmod(num(get(i_67144, NM(296), SITE(101006))), 5.0)), Value(12.0)}; call(G.hue_2452, undefined, t149677, uint32_t(3)); }), Value((0.32 * num(d_67148)))}; call(G.glow2_2370, undefined, t149672, uint32_t(6)); });
}
(void)({ const Value t149678[] = {K_67143, P14_67146, listed({f11009(0.0, W6_67150, vx_67152, vy_67153)}), get(G.NEON3_2366, NM(873), SITE(101007)), Value(2.0)}; call(G.tube5_2371, undefined, t149678, uint32_t(5)); });
(void)({ const Value t149679 = P14_67146; ({ const Value t149680[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t149679, NM(372), SITE(101008), t149680, uint32_t(3)); }); });
(void)({ const Value t149681 = P14_67146; ({ const Value t149682[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t149681, NM(259), SITE(101009), t149682, uint32_t(5)); }); });
(void)({ const Value t149683[] = {K_67143, P14_67146, TX(7350), Value(0.0), Value(28.6), Value(2.1), get(G.NEON3_2366, NM(784), SITE(101010)), ({ const Value t149684[] = {K_67143, get(i_67144, NM(296), SITE(101011))}; call(G.flick_2373, undefined, t149684, uint32_t(2)); })}; call(G.word2_2560, undefined, t149683, uint32_t(8)); });
(void)({ const Value t149685[] = {K_67143, P14_67146, ({ Value t149686 = listed({TX(7351), TX(7352), TX(7353)}); element(t149686, Jmod(num(get(i_67144, NM(296), SITE(101012))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON3_2366, NM(1654), SITE(101013))}; call(G.word2_2560, undefined, t149685, uint32_t(7)); });
Value l_67159 = Value(array());
{ double e_67202 = 0.0;
for (; (e_67202 < 15.0); (e_67202 = (e_67202 + 1.0))) {
(void)({ const Value t149688 = l_67159; ({ const Value t149689[] = {listed({Value(((num(({ const Value t149690[] = {get(i_67144, NM(296), SITE(101014)), Value(e_67202), Value(11.0)}; call(G.hash_28, undefined, t149690, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1634), {Value((less(({ const Value t149691[] = {Value(e_67202), Value(12.0)}; call(G.hash_28, undefined, t149691, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t149693 = listed({TX(208), TX(218), TX(970), TX(208)}); element(t149693, double(i32((num(({ const Value t149692[] = {Value(e_67202), Value(13.0)}; call(G.hash_28, undefined, t149692, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t149695[] = {Value(e_67202), Value(14.0)}; call(G.hash_28, undefined, t149695, uint32_t(2)); }), Value(0.3), 0) ? TX(638) : (less(({ const Value t149694[] = {Value(e_67202), Value(14.0)}; call(G.hash_28, undefined, t149694, uint32_t(2)); }), Value(0.8), 1) ? TX(639) : ({ 0.0; undefined; })))})})}; invoke(t149688, NM(5), SITE(101015), t149689, uint32_t(1)); }); });
} }
(void)({ const Value t149696 = l_67159; ({ const Value t149697[] = {Value(function(w11011, "", 2, {K_67143, i_67144}, 2))}; invoke(t149696, NM(12), SITE(101016), t149697, uint32_t(1)); }); });
(void)({ Value t149698 = get(G.NEON3_2366, NM(873), SITE(101017)); Value t149699 = get(G.NEON3_2366, NM(278), SITE(101018)); f3372(K_67143, P14_67146, 23.0, 22.0, 15.0, t149698, t149699, TX(7354), get(i_67144, NM(296), SITE(101019))); });
(void)({ Value t149700 = get(G.NEON3_2366, NM(1654), SITE(101020)); Value t149701 = get(G.NEON3_2366, NM(784), SITE(101021)); f3372(K_67143, P14_67146, (-45.0), 22.0, 13.0, t149700, t149701, TX(7355), add(get(i_67144, NM(296), SITE(101022)), Value(3.0))); });
return undefined;
}
// tuft 83199
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67598 = c[0]; 
Value L2_67599 = Value(array()); double n3_67600 = 15.0;
{ double i_67601 = 0.0;
for (; (i_67601 < n3_67600); (i_67601 = (i_67601 + 1.0))) {
{
double u_67602 = (((({ double t150424 = i_67601; (t150424 + (0.7 * (num(({ const Value t150423[] = {s2_67598, Value(i_67601)}; call(G.hash_28, undefined, t150423, uint32_t(2)); })) - 0.5))); }) / (n3_67600 - 1.0)) * 2.0) - 1.0); double r_67603 = (0.55 + ((0.45 * num(({ const Value t150425[] = {s2_67598, Value(i_67601), Value(2.0)}; call(G.hash_28, undefined, t150425, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_67602))))); double x_67604 = (u_67602 * (0.34 + (0.3 * num(({ const Value t150426[] = {s2_67598, Value(i_67601), Value(3.0)}; call(G.hash_28, undefined, t150426, uint32_t(3)); }))))); double y_67605 = (r_67603 * (1.0 - ((0.28 * u_67602) * u_67602))); double b_67606 = (u_67602 * 0.2); double w_67607 = 0.026;
(void)({ const Value t150427 = L2_67599; ({ const Value t150428[] = {listed({listed({Value((b_67606 - w_67607)), Value(0.0)}), listed({Value(((b_67606 + ((x_67604 - b_67606) * 0.22)) - (w_67607 * 0.8))), Value((y_67605 * 0.6))}), listed({Value((x_67604 - (Jsign(u_67602) * 0.01))), Value(y_67605)}), listed({Value(((b_67606 + ((x_67604 - b_67606) * 0.22)) + (w_67607 * 0.8))), Value((y_67605 * 0.58))}), listed({Value((b_67606 + w_67607)), Value(0.0)})})}; invoke(t150427, NM(5), SITE(101398), t150428, uint32_t(1)); }); });
}
} }
return ({ const Value t150429[] = {({ const Value t150430[] = {L2_67599}; call(G.many3_2587, undefined, t150430, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far4_2591, undefined, t150429, uint32_t(2)); });
}
// lala 83264
Value w11110(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150503[] = {Value(6.0), G.palm3_2600}; call(G.set6_2586, undefined, t150503, uint32_t(2)); });
}
// sheepflock 83755
Value w11192(const Call& c) { Globals& G = *now_; (void)c;     Value K_67980 = c[0]; Value q2_67981 = c[1]; Value T4_67982 = c[2]; 
(void)({ const Value t151006 = K_67980; ({ const Value t151007[] = {q2_67981, TX(1248), made(SHAPE(1174), {({ const Value t151008[] = {T4_67982, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_2631, undefined, t151008, uint32_t(4)); }), Value(24.0)})}; invoke(t151006, NM(1427), SITE(101706), t151007, uint32_t(3)); }); });
return undefined;
}
// windpump 84407
Value w11277(const Call& c) { Globals& G = *now_; (void)c;     Value K_68433 = c[0]; Value i_68434 = c[1]; Value T4_68435 = c[2]; 
if (!truthy(({ const Value t152430[] = {K_68433, i_68434, Value((-16.0)), Value(16.0)}; call(G.wide2_2651, undefined, t152430, uint32_t(4)); }))) {
return undefined;
}
Value P14_68436 = ({ const Value t152431[] = {K_68433, i_68434, T4_68435}; call(G.at5_2650, undefined, t152431, uint32_t(3)); });
(void)({ const Value t152432[] = {K_68433, P14_68436, get(T4_68435, NM(366), SITE(102629)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t152433 = T4_68435; ({ const Value t152434[] = {Value(1.0)}; invoke(t152433, NM(313), SITE(102630), t152434, uint32_t(1)); }); })))))}; call(G.pumpWheel_2653, undefined, t152432, uint32_t(5)); });
(void)({ const Value t152435[] = {K_68433, P14_68436, get(T4_68435, NM(366), SITE(102631)), Value(2.4), Value(7.0)}; call(G.dam_2654, undefined, t152435, uint32_t(5)); });
(void)({ const Value t152436 = P14_68436; ({ const Value t152437[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T4_68435, NM(92), SITE(102632)), Value(1.4)}; invoke(t152436, NM(372), SITE(102633), t152437, uint32_t(3)); }); });
(void)({ const Value t152438 = P14_68436; ({ const Value t152439[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t152440 = T4_68435; ({ const Value t152441[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t152440, NM(366), SITE(102634), t152441, uint32_t(1)); }); })}; invoke(t152438, NM(259), SITE(102635), t152439, uint32_t(5)); }); });
Value k_68437 = (equal(get(get(K_68433, NM(309), SITE(102636)), NM(491), SITE(102637)), TX(7455)) ? TX(1248) : TX(1169));
(void)({ const Value t152442[] = {K_68433, ({ const Value t152443[] = {K_68433, get(i_68434, NM(296), SITE(102638)), Value((-2.0))}; call(G.day10_2613, undefined, t152443, uint32_t(3)); }), Value(function(w11278, "", 0, {K_68433, k_68437, i_68434}, 2))}; call(G.show_2615, undefined, t152442, uint32_t(3)); });
(void)({ Value t152444 = add(get(i_68434, NM(283), SITE(102639)), Value(12.0)); Value t152445 = get(i_68434, NM(298), SITE(102640)); Value t152446 = get(i_68434, NM(296), SITE(102641)); f3420(K_68433, TX(2126), t152444, t152445, Value(5.0), t152446, get(T4_68435, NM(366), SITE(102642)), undefined, undefined); });
return undefined;
}
// pinnacles 84786
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value K_68658 = c[0]; Value i_68659 = c[1]; Value T4_68660 = c[2]; 
if (!truthy(({ const Value t153232[] = {K_68658, i_68659, Value((-200.0)), Value(200.0)}; call(G.wide2_2651, undefined, t153232, uint32_t(4)); }))) {
return undefined;
}
Value P14_68661 = ({ const Value t153233[] = {K_68658, i_68659, T4_68660}; call(G.at5_2650, undefined, t153233, uint32_t(3)); }); Value rock2_68662 = ({ const Value t153234 = T4_68660; ({ const Value t153235[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t153234, NM(366), SITE(103207), t153235, uint32_t(1)); }); }); Value veg_68663 = ({ const Value t153236 = T4_68660; ({ const Value t153237[] = {listed({Value(98.0), Value(126.0), Value(72.0)})}; invoke(t153236, NM(366), SITE(103208), t153237, uint32_t(1)); }); });
{ double e_68664 = 0.0;
for (; (e_68664 < 5.0); (e_68664 = (e_68664 + 1.0))) {
{
double x_68665 = ({ double t153241 = ((e_68664 - 2.0) * 62.0); (t153241 + (20.0 * num(({ const Value t153239 = T4_68660; ({ const Value t153240[] = {Value(e_68664)}; invoke(t153239, NM(313), SITE(103209), t153240, uint32_t(1)); }); })))); }); double h4_68666 = (80.0 + (110.0 * num(({ const Value t153242 = T4_68660; ({ const Value t153243[] = {Value((e_68664 + 5.0))}; invoke(t153242, NM(313), SITE(103210), t153243, uint32_t(1)); }); })))); double w_68667 = (22.0 + (14.0 * num(({ const Value t153244 = T4_68660; ({ const Value t153245[] = {Value((e_68664 + 10.0))}; invoke(t153244, NM(313), SITE(103211), t153245, uint32_t(1)); }); }))));
(void)({ const Value t153246 = P14_68661; ({ const Value t153247[] = {listed({listed({Value((x_68665 - (w_68667 * 1.9))), Value((-8.0))}), listed({Value((x_68665 - w_68667)), Value((h4_68666 * 0.34))}), listed({Value((x_68665 - (w_68667 * 0.8))), Value((h4_68666 * 0.7))}), listed({Value((x_68665 - (w_68667 * 0.46))), Value((h4_68666 * 0.93))}), listed({Value((x_68665 + (w_68667 * 0.1))), Value(h4_68666)}), listed({Value((x_68665 + (w_68667 * 0.56))), Value((h4_68666 * 0.9))}), listed({Value((x_68665 + (w_68667 * 0.8))), Value((h4_68666 * 0.62))}), listed({Value((x_68665 + (w_68667 * 1.1))), Value((h4_68666 * 0.3))}), listed({Value((x_68665 + (w_68667 * 2.0))), Value((-8.0))})}), rock2_68662}; invoke(t153246, NM(129), SITE(103212), t153247, uint32_t(2)); }); });
(void)({ const Value t153248 = P14_68661; ({ const Value t153249[] = {listed({listed({Value((x_68665 + (w_68667 * 0.1))), Value(h4_68666)}), listed({Value((x_68665 + (w_68667 * 0.56))), Value((h4_68666 * 0.9))}), listed({Value((x_68665 + (w_68667 * 0.8))), Value((h4_68666 * 0.62))}), listed({Value((x_68665 + (w_68667 * 1.1))), Value((h4_68666 * 0.3))}), listed({Value((x_68665 + (w_68667 * 0.5))), Value((h4_68666 * 0.3))}), listed({Value((x_68665 + (w_68667 * 0.3))), Value((h4_68666 * 0.66))})}), ({ const Value t153250[] = {K_68658}; call(G.SKIRT_2647, undefined, t153250, uint32_t(1)); }), Value(false)}; invoke(t153248, NM(129), SITE(103213), t153249, uint32_t(3)); }); });
(void)({ const Value t153251 = P14_68661; ({ const Value t153252[] = {({ const Value t153253 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t153254[] = {Value(function(w11311, "", 1, {Value(x_68665), Value(w_68667), Value(h4_68666)}, 2))}; invoke(t153253, NM(41), SITE(103214), t153254, uint32_t(1)); }); }), ({ const Value t153255[] = {K_68658}; call(G.SKIRT_2647, undefined, t153255, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P14_68661, NM(361), SITE(103215))))))}; invoke(t153251, NM(372), SITE(103216), t153252, uint32_t(3)); }); });
(void)({ const Value t153256 = P14_68661; ({ const Value t153257[] = {listed({listed({Value((x_68665 - (w_68667 * 1.9))), Value((-8.0))}), listed({Value((x_68665 - (w_68667 * 1.1))), Value((h4_68666 * 0.3))}), listed({Value((x_68665 - (w_68667 * 0.3))), Value((h4_68666 * 0.2))}), listed({Value((x_68665 + (w_68667 * 0.4))), Value((h4_68666 * 0.32))}), listed({Value((x_68665 + (w_68667 * 1.1))), Value((h4_68666 * 0.26))}), listed({Value((x_68665 + (w_68667 * 2.0))), Value((-8.0))})}), veg_68663, Value(false)}; invoke(t153256, NM(129), SITE(103217), t153257, uint32_t(3)); }); });
(void)({ const Value t153258 = P14_68661; ({ const Value t153259[] = {listed({listed({Value((x_68665 - (w_68667 * 0.5))), Value((h4_68666 * 0.9))}), listed({Value((x_68665 - (w_68667 * 0.1))), Value((h4_68666 * 1.03))}), listed({Value((x_68665 + (w_68667 * 0.4))), Value((h4_68666 * 0.98))}), listed({Value((x_68665 + (w_68667 * 0.5))), Value((h4_68666 * 0.9))})}), veg_68663, Value(false)}; invoke(t153258, NM(129), SITE(103218), t153259, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 85752
Value w11402(const Call& c) { (void)c;   const Value P14_69013 = c.fn->held_()[0]; const Value K_69015 = c.fn->held_()[1]; const Value S37_69012 = c.fn->held_()[2]; const Value mat5_69014 = c.fn->held_()[3];   
(void)({ const Value t154269 = P14_69013; ({ const Value t154270[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t154271 = K_69015; ({ const Value t154272[] = {({ const Value t154273 = K_69015; ({ const Value t154274[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t154275 = (num(get(K_69015, NM(90), SITE(103852))) * 5.0); add(Value(t154275), get(S37_69012, NM(302), SITE(103853))); }))))))}; invoke(t154273, NM(360), SITE(103854), t154274, uint32_t(3)); }); }), Value(0.9)}; invoke(t154271, NM(359), SITE(103855), t154272, uint32_t(2)); }); }), Value(false)}; invoke(t154269, NM(259), SITE(103856), t154270, uint32_t(6)); }); });
{ double e_69016 = 0.0;
for (; (e_69016 < 6.0); (e_69016 = (e_69016 + 1.0))) {
(void)({ const Value t154277 = P14_69013; ({ const Value t154278[] = {listed({listed({Value(((-0.75) + (e_69016 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_69016 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_69016 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_69016 * 0.26))), Value(0.84)})}), ({ const Value t154279[] = {(truthy(double(i32(num(get(S37_69012, NM(302), SITE(103857)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_69014, undefined, t154279, uint32_t(1)); }), get(S37_69012, NM(492), SITE(103858))}; invoke(t154277, NM(129), SITE(103859), t154278, uint32_t(3)); }); });
} }
return undefined;
}
// function 85847
Value w11415(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_69055 = c.fn->held_()[0]; const Value P14_69056 = c.fn->held_()[1]; const Value mat5_69057 = c.fn->held_()[2];   
{ double e_69058 = 0.0;
for (; (e_69058 < 7.0); (e_69058 = (e_69058 + 1.0))) {
{
double x_69059 = ((-1.5) + (e_69058 * 0.5)); Value q2_69060 = ({ Value t154403 = G.SPICE_2685; element(t154403, Jmod(double(i32(num(({ double t154402 = e_69058; add(Value(t154402), get(S37_69055, NM(302), SITE(103919))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t154404 = P14_69056; ({ const Value t154405[] = {listed({listed({Value((x_69059 - 0.22)), Value(0.62)}), listed({Value(x_69059), Value(1.12)}), listed({Value((x_69059 + 0.22)), Value(0.62)})}), ({ const Value t154406[] = {q2_69060}; call(mat5_69057, undefined, t154406, uint32_t(1)); })}; invoke(t154404, NM(129), SITE(103920), t154405, uint32_t(2)); }); });
(void)({ const Value t154407 = P14_69056; ({ const Value t154408[] = {listed({listed({Value((x_69059 - 0.24)), Value(0.6)}), listed({Value((x_69059 - 0.24)), Value(0.72)}), listed({Value((x_69059 + 0.24)), Value(0.72)}), listed({Value((x_69059 + 0.24)), Value(0.6)})}), ({ const Value t154409[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_69057, undefined, t154409, uint32_t(1)); }), Value(false)}; invoke(t154407, NM(129), SITE(103921), t154408, uint32_t(3)); }); });
}
} }
{ double e_69061 = 0.0;
for (; (e_69061 < 4.0); (e_69061 = (e_69061 + 1.0))) {
(void)({ double t154413 = ((-1.4) + (e_69061 * 0.9)); f3486(S37_69055, t154413, ({ Value t154412 = G.SPICE_2685; element(t154412, Jmod(double(i32(num(({ double t154411 = (e_69061 * 2.0); add(Value(t154411), get(S37_69055, NM(302), SITE(103922))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// mats 85892
Value w11420(const Call& c) { Globals& G = *now_; (void)c;     Value S37_69076 = c[0]; 
const Value t154472 = S37_69076; needObject(t154472); Value P14_69077 = get(t154472, NM(99), SITE(103960)); Value mat5_69078 = get(t154472, NM(366), SITE(103961));
{ double e_69079 = 0.0;
for (; (e_69079 < 5.0); (e_69079 = (e_69079 + 1.0))) {
{
double x_69080 = ((-1.8) + (e_69079 * 0.5)); double h4_69081 = (1.5 + (0.3 * num(({ const Value t154474 = S37_69076; ({ const Value t154475[] = {Value((10.0 + e_69079))}; invoke(t154474, NM(313), SITE(103962), t154475, uint32_t(1)); }); }))));
(void)({ const Value t154476 = P14_69077; ({ const Value t154477[] = {listed({listed({Value((x_69080 - 0.17)), Value(0.0)}), listed({Value((x_69080 - 0.13)), Value(h4_69081)}), listed({Value((x_69080 + 0.15)), Value(h4_69081)}), listed({Value((x_69080 + 0.19)), Value(0.0)})}), ({ const Value t154478[] = {({ Value t154480 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t154480, Jmod(num(({ double t154479 = e_69079; add(Value(t154479), get(S37_69076, NM(302), SITE(103963))); })), 4.0)); })}; call(mat5_69078, undefined, t154478, uint32_t(1)); })}; invoke(t154476, NM(129), SITE(103964), t154477, uint32_t(2)); }); });
}
} }
(void)({ const Value t154481 = S37_69076; ({ const Value t154482[] = {Value(function(w11421, "", 0, {P14_69077, mat5_69078, S37_69076}, 2))}; invoke(t154481, NM(1012), SITE(103965), t154482, uint32_t(1)); }); });
(void)({ const Value t154483[] = {S37_69076, Value(0.4)}; call(G.seller_2687, undefined, t154483, uint32_t(2)); });
(void)({ const Value t154484[] = {S37_69076, listed({Value(3.0)})}; call(G.buyers_2688, undefined, t154484, uint32_t(2)); });
return undefined;
}
// S_wood 86009
Value w11430(const Call& c) { (void)c;     Value mat5_69102 = c[0]; 
return ({ const Value t154556[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_69102, undefined, t154556, uint32_t(1)); });
}
// function 86029
Value w11434(const Call& c) { (void)c;   const Value K_69103 = c.fn->held_()[0]; const Value z_69107 = c.fn->held_()[1];  Value X_69120 = c[0]; 
return ({ const Value t154611 = get(K_69103, NM(287), SITE(104039)); ({ const Value t154612[] = {X_69120, Value((num(z_69107) - 1.4))}; invoke(t154611, NM(6), SITE(104040), t154612, uint32_t(2)); }); });
}
// function 88484
Value w11592(const Call& c) { (void)c;     Value __70284 = c[0]; Value e_70285 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_70285) * 2.0)))}), listed({Value((134.0 - (num(e_70285) * 13.0))), Value(15.0)})});
}
// steamworks 88506
Value w11595(const Call& c) { Globals& G = *now_; (void)c;     Value K_70304 = c[0]; Value i_70305 = c[1]; Value T4_70306 = c[2]; 
Value P14_70307 = ({ const Value t157883[] = {K_70304, T4_70306, ({ const Value t157884[] = {T4_70306}; call(G.flip_2745, undefined, t157884, uint32_t(1)); })}; call(G.P02_2742, undefined, t157883, uint32_t(3)); }); const Value t157885 = K_70304; needObject(t157885); Value c2_70308 = get(t157885, NM(127), SITE(105953)); Value L2_70309 = get(t157885, NM(97), SITE(105954)); Value time_70310 = get(t157885, NM(90), SITE(105955)); Value tin_70311 = ({ const Value t157886 = T4_70306; ({ const Value t157887[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t157886, NM(366), SITE(105956), t157887, uint32_t(1)); }); }); Value pipe6_70312 = ({ const Value t157888 = T4_70306; ({ const Value t157889[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t157888, NM(366), SITE(105957), t157889, uint32_t(1)); }); });
(void)({ const Value t157890 = P14_70307; ({ const Value t157891[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_70311}; invoke(t157890, NM(259), SITE(105958), t157891, uint32_t(5)); }); });
(void)({ const Value t157892 = P14_70307; ({ const Value t157893[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t157894 = T4_70306; ({ const Value t157895[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t157894, NM(366), SITE(105959), t157895, uint32_t(1)); }); })}; invoke(t157892, NM(259), SITE(105960), t157893, uint32_t(5)); }); });
{ double e_70313 = 0.0;
for (; (e_70313 < 5.0); (e_70313 = (e_70313 + 1.0))) {
(void)({ const Value t157897 = P14_70307; ({ const Value t157898[] = {Value(((-22.0) + (e_70313 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t157899[] = {K_70304, Value((0.1 + (e_70313 * 0.17)))}; call(G.pane2_1565, undefined, t157899, uint32_t(2)); })}; invoke(t157897, NM(259), SITE(105961), t157898, uint32_t(5)); }); });
} }
{ double e_70314 = 0.0;
for (; (e_70314 < 5.0); (e_70314 = (e_70314 + 1.0))) {
{
double a2_70315 = (7.0 + (e_70314 * 6.4));
(void)({ const Value t157901 = P14_70307; ({ const Value t157902[] = {listed({listed({Value(a2_70315), Value(0.0)}), listed({Value((a2_70315 + 0.7)), Value(9.0)}), listed({Value((a2_70315 + 5.0)), Value(9.0)}), listed({Value((a2_70315 + 5.7)), Value(0.0)})}), ({ const Value t157903 = T4_70306; ({ const Value t157904[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t157903, NM(366), SITE(105962), t157904, uint32_t(1)); }); })}; invoke(t157901, NM(129), SITE(105963), t157902, uint32_t(2)); }); });
{ double q2_70316 = 0.0;
for (; (q2_70316 < 6.0); (q2_70316 = (q2_70316 + 1.0))) {
{
Value u_70317 = ({ double t157906 = q2_70316; f22(time_70310, 0.1, t157906, Value(6.0), Value((e_70314 * 0.17))); });
(void)({ Value t157916 = ({ const Value t157907 = P14_70307; ({ const Value t157908[] = {Value(((a2_70315 + 2.8) + ((12.0 * num(u_70317)) * num(u_70317))))}; invoke(t157907, NM(300), SITE(105964), t157908, uint32_t(1)); }); }); Value t157917 = ({ const Value t157909 = P14_70307; ({ const Value t157910[] = {Value((9.6 + (18.0 * num(u_70317))))}; invoke(t157909, NM(367), SITE(105965), t157910, uint32_t(1)); }); }); double t157918 = ({ double t157911 = (1.6 + (6.0 * num(u_70317))); (t157911 * num(get(T4_70306, NM(361), SITE(105966)))); }); Value t157919 = ({ const Value t157912 = K_70304; ({ const Value t157913[] = {get(L2_70309, NM(399), SITE(105967)), G.WHITE25_2737, Value((0.3 + (0.4 * num(get(L2_70309, NM(389), SITE(105968))))))}; invoke(t157912, NM(360), SITE(105969), t157913, uint32_t(3)); }); }); double t157920 = ({ double t157915 = (0.5 * (1.0 - num(u_70317))); (t157915 * num(({ const Value t157914[] = {u_70317, Value(0.0), Value(0.08)}; call(G.ease_27, undefined, t157914, uint32_t(3)); }))); }); f191(c2_70308, t157916, t157917, t157918, t157919, Value(t157920), Value(q2_70316)); });
}
} }
}
} }
(void)({ const Value t157921 = P14_70307; ({ const Value t157922[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_70312, Value(Jmax(1.4, (0.8 * num(get(T4_70306, NM(361), SITE(105970))))))}; invoke(t157921, NM(372), SITE(105971), t157922, uint32_t(3)); }); });
(void)({ const Value t157923 = P14_70307; ({ const Value t157924[] = {({ const Value t157925 = global(NM(319), SITE(105972)); ({ const Value t157926[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w11596, "", 2, {}, 2))}; invoke(t157925, NM(320), SITE(105973), t157926, uint32_t(2)); }); }), ({ const Value t157927 = T4_70306; ({ const Value t157928[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t157927, NM(366), SITE(105974), t157928, uint32_t(1)); }); }), Value(1.0)}; invoke(t157923, NM(372), SITE(105975), t157924, uint32_t(3)); }); });
if (less(get(L2_70309, NM(79), SITE(105976)), Value(0.01), 1)) {
(void)({ const Value t157929[] = {K_70304, P14_70307, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1616, undefined, t157929, uint32_t(6)); });
}
return undefined;
}
// teeth 88654
Value f11611(double a2_70423, double b_70424, double y_70425, Value P14_70418, Value col_70420) { 
{ double x_70426 = a2_70423;
for (; (x_70426 < (b_70424 - 0.4)); (void)(x_70426 = (x_70426 + 1.25))) {
(void)({ const Value t158273 = P14_70418; ({ const Value t158274[] = {listed({listed({Value(x_70426), Value(y_70425)}), listed({Value(x_70426), Value((y_70425 + 0.7))}), listed({Value((x_70426 + 0.35)), Value((y_70425 + 1.1))}), listed({Value((x_70426 + 0.7)), Value((y_70425 + 0.7))}), listed({Value((x_70426 + 0.7)), Value(y_70425)})}), col_70420}; invoke(t158273, NM(129), SITE(106163), t158274, uint32_t(2)); }); });
} }
return undefined;
}
// minaret 88666
Value w11612(const Call& c) { Globals& G = *now_; (void)c;     Value K_70429 = c[0]; Value i_70430 = c[1]; Value T4_70431 = c[2]; 
Value P14_70432 = ({ const Value t158275[] = {K_70429, i_70430, T4_70431}; call(G.PT2_2743, undefined, t158275, uint32_t(3)); }); Value col_70433 = ({ const Value t158276 = T4_70431; ({ const Value t158277[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t158276, NM(366), SITE(106164), t158277, uint32_t(1)); }); }); Value g_70434 = ({ const Value t158278 = T4_70431; ({ const Value t158279[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t158278, NM(366), SITE(106165), t158279, uint32_t(1)); }); }); Value pale2_70435 = ({ const Value t158280 = T4_70431; ({ const Value t158281[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t158280, NM(366), SITE(106166), t158281, uint32_t(1)); }); });
(void)({ const Value t158282 = P14_70432; ({ const Value t158283[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t158284 = T4_70431; ({ const Value t158285[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t158284, NM(366), SITE(106167), t158285, uint32_t(1)); }); })}; invoke(t158282, NM(259), SITE(106168), t158283, uint32_t(5)); }); });
(void)({ const Value t158286 = P14_70432; ({ const Value t158287[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_70434}; invoke(t158286, NM(259), SITE(106169), t158287, uint32_t(5)); }); });
{ double e_70436 = 0.0;
for (; (e_70436 < 4.0); (e_70436 = (e_70436 + 1.0))) {
(void)({ const Value t158289 = P14_70432; ({ const Value t158290[] = {listed({listed({Value(((-8.8) + (e_70436 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_70436 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_70436 * 3.3))), Value(4.0), Value(((-7.8) + (e_70436 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_70436 * 3.3))), Value(4.0), Value(((-6.8) + (e_70436 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_70436 * 3.3))), Value(0.0)})}), ((e_70436 == 2.0) ? ({ const Value t158291 = T4_70431; ({ const Value t158292[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t158291, NM(366), SITE(106170), t158292, uint32_t(1)); }); }) : ({ const Value t158293[] = {K_70429, Value((0.1 + (0.15 * e_70436))), G.OIL_2741}; call(G.pane2_1565, undefined, t158293, uint32_t(3)); }))}; invoke(t158289, NM(596), SITE(106171), t158290, uint32_t(2)); }); });
} }
(void)({ const Value t158294 = P14_70432; ({ const Value t158295[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_70433}; invoke(t158294, NM(259), SITE(106172), t158295, uint32_t(5)); }); });
{ double y_70437 = 0.0;
for (; (y_70437 < 3.0); (y_70437 = (y_70437 + 1.0))) {
for (Walk t158297(listed({Value(0.0), Value(1.0)})); t158297.next();) { Value d_70438 = t158297.now();
(void)({ const Value t158298 = P14_70432; ({ const Value t158299[] = {listed({listed({Value((5.0 + (num(d_70438) * 2.5))), Value((8.0 + (y_70437 * 6.0)))}), listed({Value((5.0 + (num(d_70438) * 2.5))), Value((9.6 + (y_70437 * 6.0)))}), listed({Value((4.8 + (num(d_70438) * 2.5))), Value((10.8 + (y_70437 * 6.0))), Value((5.9 + (num(d_70438) * 2.5))), Value((11.0 + (y_70437 * 6.0)))}), listed({Value((7.0 + (num(d_70438) * 2.5))), Value((10.8 + (y_70437 * 6.0))), Value((6.8 + (num(d_70438) * 2.5))), Value((9.6 + (y_70437 * 6.0)))}), listed({Value((6.8 + (num(d_70438) * 2.5))), Value((8.0 + (y_70437 * 6.0)))})}), ({ const Value t158300[] = {K_70429, Value((0.2 + (0.1 * y_70437))), G.OIL_2741}; call(G.pane2_1565, undefined, t158300, uint32_t(3)); })}; invoke(t158298, NM(596), SITE(106173), t158299, uint32_t(2)); }); });
}
} }
(void)({ const Value t158301 = P14_70432; ({ const Value t158302[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_70434}; invoke(t158301, NM(259), SITE(106174), t158302, uint32_t(5)); }); });
{ double e_70439 = 0.0;
for (; (e_70439 < 5.0); (e_70439 = (e_70439 + 1.0))) {
(void)({ const Value t158304 = P14_70432; ({ const Value t158305[] = {Value((4.1 + (e_70439 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_70433}; invoke(t158304, NM(259), SITE(106175), t158305, uint32_t(5)); }); });
} }
(void)({ const Value t158306 = P14_70432; ({ const Value t158307[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_70433}; invoke(t158306, NM(259), SITE(106176), t158307, uint32_t(5)); }); });
(void)({ const Value t158308 = P14_70432; ({ const Value t158309[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_70434}; invoke(t158308, NM(259), SITE(106177), t158309, uint32_t(5)); }); });
(void)({ const Value t158310 = P14_70432; ({ const Value t158311[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_70435}; invoke(t158310, NM(596), SITE(106178), t158311, uint32_t(2)); }); });
(void)({ const Value t158312 = P14_70432; ({ const Value t158313[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t158314 = T4_70431; ({ const Value t158315[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t158314, NM(366), SITE(106179), t158315, uint32_t(1)); }); }), Value(1.2)}; invoke(t158312, NM(372), SITE(106180), t158313, uint32_t(3)); }); });
for (Walk t158316(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t158316.next();) { const Value t158317 = listOf(t158316.now()); Value y_70440 = element(t158317, 0.0); Value s2_70441 = element(t158317, 1.0);
(void)({ const Value t158318 = P14_70432; ({ const Value t158319[] = {Value(7.2), y_70440, s2_70441, ({ const Value t158320 = T4_70431; ({ const Value t158321[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t158320, NM(366), SITE(106181), t158321, uint32_t(1)); }); })}; invoke(t158318, NM(130), SITE(106182), t158319, uint32_t(4)); }); });
}
if (less(get(get(K_70429, NM(97), SITE(106183)), NM(79), SITE(106184)), Value(0.01), 1)) {
(void)({ const Value t158322[] = {K_70429, ({ const Value t158323 = P14_70432; ({ const Value t158324[] = {Value(7.2)}; invoke(t158323, NM(300), SITE(106185), t158324, uint32_t(1)); }); }), ({ const Value t158325 = P14_70432; ({ const Value t158326[] = {Value(26.0)}; invoke(t158325, NM(367), SITE(106186), t158326, uint32_t(1)); }); }), Value((11.0 * num(get(T4_70431, NM(361), SITE(106187))))), G.OIL_2741, Value((0.34 * num(get(get(K_70429, NM(97), SITE(106188)), NM(79), SITE(106189)))))}; call(G.glow_1567, undefined, t158322, uint32_t(6)); });
}
return undefined;
}
// soup 90611
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71058 = c[0]; 
const Value t159837 = S37_71058; needObject(t159837); Value P14_71059 = get(t159837, NM(99), SITE(107101)); Value mat5_71060 = get(t159837, NM(366), SITE(107102)); Value K_71061 = get(t159837, NM(965), SITE(107103));
(void)({ const Value t159838[] = {S37_71058, Value((-1.2)), ({ const Value t159839 = S37_71058; ({ const Value t159840[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t159839, NM(896), SITE(107104), t159840, uint32_t(2)); }); }), made(SHAPE(205), {Value(2.5)})}; call(G.sunshade_5740, undefined, t159838, uint32_t(4)); });
(void)({ const Value t159841[] = {S37_71058, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2813, undefined, t159841, uint32_t(4)); });
(void)({ const Value t159842 = P14_71059; ({ const Value t159843[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t159844 = K_71061; ({ const Value t159845[] = {({ const Value t159846 = K_71061; ({ const Value t159847[] = {({ const Value t159848 = get(K_71061, NM(97), SITE(107105)); ({ const Value t159849[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t159848, NM(393), SITE(107106), t159849, uint32_t(1)); }); }), G.WARM15_2669, Value(({ double t159850 = (0.7 * num(get(S37_71058, NM(351), SITE(107107)))); (t159850 * num(get(S37_71058, NM(901), SITE(107108)))); }))}; invoke(t159846, NM(360), SITE(107109), t159847, uint32_t(3)); }); }), Value(0.7)}; invoke(t159844, NM(359), SITE(107110), t159845, uint32_t(2)); }); })}; invoke(t159842, NM(259), SITE(107111), t159843, uint32_t(5)); }); });
(void)({ const Value t159851 = P14_71059; ({ const Value t159852[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t159853[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_71060, undefined, t159853, uint32_t(1)); })}; invoke(t159851, NM(129), SITE(107112), t159852, uint32_t(2)); }); });
(void)({ const Value t159854 = S37_71058; ({ const Value t159855[] = {Value(function(w11751, "", 0, {S37_71058}, 2))}; invoke(t159854, NM(1012), SITE(107113), t159855, uint32_t(1)); }); });
(void)f3488(S37_71058, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t159856 = S37_71058; ({ const Value t159857[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t159856, NM(1665), SITE(107114), t159857, uint32_t(3)); }); });
return undefined;
}
// function 90894
Value w11793(const Call& c) { (void)c;   const Value f3_71183 = c.fn->held_()[0];  Value S37_71184 = c[0]; 
(void)({ const bool t160238 = true; set(S37_71184, NM(2962), Value(t160238), SITE(107353)); t160238; });
(void)({ const Value t160239[] = {S37_71184}; call(f3_71183, undefined, t160239, uint32_t(1)); });
return undefined;
}
// function 90974
Value w11804(const Call& c) { (void)c;     Value __71244 = c[0]; Value e_71245 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_71245) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_71245) * 2.0))), Value(2.2)})});
}
// function 95189
Value w12108(const Call& c) { (void)c;     Value x_73042 = c[0]; 
return listed({x_73042, Value(3.6)});
}
// tippedhouse 96026
Value w12188(const Call& c) { Globals& G = *now_; (void)c;     Value K_73630 = c[0]; Value i_73631 = c[1]; Value T4_73632 = c[2]; 
Value P14_73633 = ({ const Value t167320[] = {K_73630, T4_73632}; call(G.P04_2935, undefined, t167320, uint32_t(2)); }); const Value t167321 = T4_73632; needObject(t167321); Value mat5_73634 = get(t167321, NM(366), SITE(111430)); Value r_73635 = get(t167321, NM(313), SITE(111431)); Value w_73636 = ({ const Value t167322[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_73634, undefined, t167322, uint32_t(1)); }); Value g_73637 = ({ const Value t167323[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_73634, undefined, t167323, uint32_t(1)); }); Value br_73638 = ({ const Value t167324[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_73634, undefined, t167324, uint32_t(1)); });
(void)({ const Value t167325 = P14_73633; ({ const Value t167326[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_73638}; invoke(t167325, NM(129), SITE(111432), t167326, uint32_t(2)); }); });

(void)({ const Value t167327 = P14_73633; ({ const Value t167328[] = {f12190(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_73636}; invoke(t167327, NM(129), SITE(111433), t167328, uint32_t(2)); }); });
(void)({ const Value t167329 = P14_73633; ({ const Value t167330[] = {f12190(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_73636}; invoke(t167329, NM(129), SITE(111434), t167330, uint32_t(2)); }); });
(void)({ const Value t167331 = P14_73633; ({ const Value t167332[] = {({ const Value t167333 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t167334[] = {Value(function(w12192, "", 1, {}, 2))}; invoke(t167333, NM(41), SITE(111435), t167334, uint32_t(1)); }); }), w_73636, Value(Jmax(2.0, (0.9 * num(get(P14_73633, NM(361), SITE(111436))))))}; invoke(t167331, NM(372), SITE(111437), t167332, uint32_t(3)); }); });
(void)({ const Value t167335 = P14_73633; ({ const Value t167336[] = {({ const Value t167337 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t167338[] = {Value(function(w12193, "", 1, {}, 2))}; invoke(t167337, NM(41), SITE(111438), t167338, uint32_t(1)); }); }), g_73637, Value(1.0)}; invoke(t167335, NM(372), SITE(111439), t167336, uint32_t(3)); }); });
{ double f3_73648 = 0.0;
for (; (f3_73648 < 3.0); (f3_73648 = (f3_73648 + 1.0))) {
for (Walk t167340(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t167340.next();) { Value x_73649 = t167340.now();
(void)({ const Value t167341 = P14_73633; ({ const Value t167342[] = {f12190(listed({listed({Value((num(x_73649) - 0.9)), Value((1.6 + (f3_73648 * 4.0)))}), listed({add(x_73649, Value(0.9)), Value((1.6 + (f3_73648 * 4.0)))}), listed({add(x_73649, Value(0.9)), Value((4.0 + (f3_73648 * 4.0)))}), listed({Value((num(x_73649) - 0.9)), Value((4.0 + (f3_73648 * 4.0)))})})), ({ const Value t167343[] = {K_73630, ({ const Value t167344[] = {get(i_73631, NM(296), SITE(111440)), Value(f3_73648), x_73649}; call(G.hash_28, undefined, t167344, uint32_t(3)); })}; call(G.pane2_1565, undefined, t167343, uint32_t(2)); })}; invoke(t167341, NM(129), SITE(111441), t167342, uint32_t(2)); }); });
}
} }
(void)({ const Value t167345 = P14_73633; ({ const Value t167346[] = {f12190(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_73637}; invoke(t167345, NM(129), SITE(111442), t167346, uint32_t(2)); }); });
(void)({ const Value t167347 = P14_73633; ({ const Value t167348[] = {f12190(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t167349[] = {listed({Value(124.0), Value(142.0), Value(84.0)})}; call(mat5_73634, undefined, t167349, uint32_t(1)); })}; invoke(t167347, NM(129), SITE(111443), t167348, uint32_t(2)); }); });
(void)({ const Value t167350 = P14_73633; ({ const Value t167351[] = {listed({f12190(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f12190(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t167352[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_73634, undefined, t167352, uint32_t(1)); }), Value(1.4)}; invoke(t167350, NM(372), SITE(111444), t167351, uint32_t(3)); }); });
(void)({ const Value t167353 = P14_73633; ({ const Value t167354[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t167355[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_73634, undefined, t167355, uint32_t(1)); })}; invoke(t167353, NM(259), SITE(111445), t167354, uint32_t(5)); }); });
(void)({ const Value t167356 = P14_73633; ({ const Value t167357[] = {({ Value t167358 = listed({TX(7777), TX(7778)}); element(t167358, double(i32(num(get(i_73631, NM(296), SITE(111446)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t167359[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_73634, undefined, t167359, uint32_t(1)); })}; invoke(t167356, NM(60), SITE(111447), t167357, uint32_t(5)); }); });
(void)({ const Value t167360[] = {K_73630, P14_73633, ({ Value t167361 = listed({TX(7777), TX(7778)}); element(t167361, double(i32(num(get(i_73631, NM(296), SITE(111448)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON2_1561, NM(873), SITE(111449)), Value((less(get(get(K_73630, NM(97), SITE(111450)), NM(79), SITE(111451)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText_1569, undefined, t167360, uint32_t(8)); });
if (less(get(get(K_73630, NM(97), SITE(111452)), NM(79), SITE(111453)), Value(0.01), 1)) {
(void)({ const Value t167362[] = {K_73630, ({ const Value t167363 = P14_73633; ({ const Value t167364[] = {Value(0.0)}; invoke(t167363, NM(300), SITE(111454), t167364, uint32_t(1)); }); }), ({ const Value t167365 = P14_73633; ({ const Value t167366[] = {Value(9.0)}; invoke(t167365, NM(367), SITE(111455), t167366, uint32_t(1)); }); }), Value((22.0 * num(get(P14_73633, NM(361), SITE(111456))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_73630, NM(97), SITE(111457)), NM(79), SITE(111458)))))}; call(G.glow_1567, undefined, t167362, uint32_t(6)); });
}
{ double e_73650 = 0.0;
for (; (e_73650 < 4.0); (e_73650 = (e_73650 + 1.0))) {
(void)({ const Value t167368 = K_73630; ({ const Value t167369[] = {Value(({ double t167370 = (num(get(i_73631, NM(283), SITE(111459))) - 20.0); (t167370 + (e_73650 * 2.2)); })), Value((num(get(i_73631, NM(298), SITE(111460))) - 2.0)), ({ Obj* t167371 = object(5); copyInto(t167371, ({ const Value t167372 = K_73630; ({ const Value t167373[] = {({ Value t167374 = get(i_73631, NM(296), SITE(111461)); add(t167374, Value(e_73650)); })}; invoke(t167372, NM(466), SITE(111462), t167373, uint32_t(1)); }); })); t167371->put(NM(88), Value((truthy(double(i32(e_73650) & i32(1.0))) ? 0.7 : 1.0))); t167371->put(NM(94), ((e_73650 == 2.0) ? TX(970) : TX(208))); t167371->put(NM(121), Value(1.0)); t167371->put(NM(10), ((e_73650 == 0.0) ? TX(639) : ({ 0.0; undefined; }))); Value{t167371}; })}; invoke(t167368, NM(312), SITE(111463), t167369, uint32_t(3)); }); });
} }
for (Walk t167375(listed({Value(22.0), Value(28.0)})); t167375.next();) { Value x_73651 = t167375.now();
(void)({ double t167378 = (9.0 + (3.0 * num(({ const Value t167376[] = {x_73651}; call(r_73635, undefined, t167376, uint32_t(1)); })))); double t167379 = double(i32(num(add(get(i_73631, NM(296), SITE(111464)), x_73651))) & i32(1023.0)); f3641(K_73630, P14_73633, x_73651, Value(t167378), Value(t167379), ({ const Value t167377[] = {G.LEAF3_2931}; call(mat5_73634, undefined, t167377, uint32_t(1)); }), undefined); });
}
return undefined;
}
// castnet 96264
Value w12214(const Call& c) { Globals& G = *now_; (void)c;     Value K_73804 = c[0]; Value q2_73805 = c[1]; Value T4_73806 = c[2]; 
Value f3_73807 = get(T4_73806, NM(74), SITE(111721)); double t_73808 = Jmod(num(({ double t167852 = (num(get(K_73804, NM(90), SITE(111722))) * 0.16); add(Value(t167852), ({ const Value t167850 = T4_73806; ({ const Value t167851[] = {Value(1.0)}; invoke(t167850, NM(313), SITE(111723), t167851, uint32_t(1)); }); })); })), 1.0); Value P14_73809 = ({ const Value t167853[] = {K_73804, T4_73806}; call(G.S0_2977, undefined, t167853, uint32_t(2)); }); double d_73810 = (less(({ const Value t167854 = T4_73806; ({ const Value t167855[] = {Value(2.0)}; invoke(t167854, NM(313), SITE(111724), t167855, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far6_73812 = (less(get(q2_73805, NM(298), SITE(111725)), Value(50.0), 1) ? 122.0 : 92.0); bool wet6_73813 = less(({ const Value t167856 = get(K_73804, NM(287), SITE(111726)); ({ const Value t167857[] = {add(get(q2_73805, NM(283), SITE(111727)), Value((5.0 * d_73810))), Value(far6_73812)}; invoke(t167856, NM(6), SITE(111728), t167857, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t167858 = K_73804; ({ const Value t167859[] = {get(q2_73805, NM(283), SITE(111729)), get(q2_73805, NM(298), SITE(111730)), ({ Obj* t167860 = object(4); copyInto(t167860, ({ const Value t167861 = K_73804; ({ const Value t167862[] = {get(q2_73805, NM(302), SITE(111731))}; invoke(t167861, NM(466), SITE(111732), t167862, uint32_t(1)); }); })); t167860->put(NM(94), ((t_73808 < 0.2) ? TX(640) : ((t_73808 < 0.34) ? TX(970) : TX(208)))); t167860->put(NM(121), Value(d_73810)); t167860->put(NM(183), Value(1.0)); Value{t167860}; })}; invoke(t167858, NM(312), SITE(111733), t167859, uint32_t(3)); }); });
Value u_73814 = ({ const Value t167863[] = {Value(t_73808), Value(0.14), Value(0.34)}; call(G.ease_27, undefined, t167863, uint32_t(3)); });
if (((wet6_73813 && (t_73808 > 0.14)) && (t_73808 < 0.5))) {
{
Value zz_73816 = ({ const Value t167864[] = {get(q2_73805, NM(298), SITE(111734)), Value(far6_73812), u_73814}; call(G.mix_25, undefined, t167864, uint32_t(3)); }); Value Q_73817 = ({ const Value t167865[] = {K_73804, ({ const Value t167866 = K_73804; ({ const Value t167867[] = {get(q2_73805, NM(283), SITE(111735)), zz_73816}; invoke(t167866, NM(419), SITE(111736), t167867, uint32_t(2)); }); }), ({ const Value t167868[] = {get(T4_73806, NM(33), SITE(111737)), ({ const Value t167869 = K_73804; ({ const Value t167870[] = {Value(0.0), Value(far6_73812)}; invoke(t167869, NM(420), SITE(111738), t167870, uint32_t(2)); }); }), u_73814}; call(G.mix_25, undefined, t167868, uint32_t(3)); }), Value(({ Value t167871 = get(K_73804, NM(101), SITE(111739)); (num(t167871) / num(add(zz_73816, get(K_73804, NM(409), SITE(111740))))); })), get(T4_73806, NM(365), SITE(111741))}; call(G.pen3_1566, undefined, t167865, uint32_t(5)); }); double r_73818 = (0.3 + (1.7 * num(u_73814))); double h4_73819 = (({ double t167872 = (1.6 * (1.0 - num(u_73814))); (t167872 + (2.4 * std::sin((M_PI * num(u_73814))))); }) + 0.1); double g_73820 = (1.0 - num(({ const Value t167873[] = {Value(t_73808), Value(0.4), Value(0.5)}; call(G.ease_27, undefined, t167873, uint32_t(3)); }))); double cx_73821 = (1.0 + (4.0 * num(u_73814))); Value l_73822 = ({ const Value t167874 = global(NM(319), SITE(111742)); ({ const Value t167875[] = {made(SHAPE(14), {Value(19.0)}), Value(function(w12216, "", 2, {Value(cx_73821), Value(r_73818), Value(h4_73819), Value(d_73810)}, 2))}; invoke(t167874, NM(320), SITE(111743), t167875, uint32_t(2)); }); });
(void)({ const Value t167876 = Q_73817; ({ const Value t167877[] = {({ Arr* t167878 = array(2); t167878->push(l_73822); spread(t167878, ({ const Value t167879 = global(NM(319), SITE(111744)); ({ const Value t167880[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w12217, "", 2, {Value(cx_73821), Value(h4_73819), Value(r_73818), Value(d_73810)}, 2))}; invoke(t167879, NM(320), SITE(111745), t167880, uint32_t(2)); }); })); Value{t167878}; }), ({ const Value t167881 = K_73804; ({ const Value t167882[] = {({ const Value t167883 = K_73804; ({ const Value t167884[] = {({ const Value t167885 = get(K_73804, NM(97), SITE(111746)); ({ const Value t167886[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t167885, NM(393), SITE(111747), t167886, uint32_t(1)); }); }), get(get(K_73804, NM(97), SITE(111748)), NM(287), SITE(111749)), Value((0.2 * num(get(get(K_73804, NM(97), SITE(111750)), NM(79), SITE(111751)))))}; invoke(t167883, NM(360), SITE(111752), t167884, uint32_t(3)); }); }), Value((0.8 * g_73820))}; invoke(t167881, NM(359), SITE(111753), t167882, uint32_t(2)); }); }), Value(0.9)}; invoke(t167876, NM(372), SITE(111754), t167877, uint32_t(3)); }); });
}
}
(void)({ const Value t167887 = P14_73809; ({ const Value t167888[] = {listed({listed({Value(f12215((-1.3), d_73810)), Value(0.0)}), listed({Value(f12215((-1.38), d_73810)), Value(0.42)}), listed({Value(f12215((-0.9), d_73810)), Value(0.42)}), listed({Value(f12215((-0.98), d_73810)), Value(0.0)})}), ({ const Value t167889[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_73807, undefined, t167889, uint32_t(1)); })}; invoke(t167887, NM(129), SITE(111755), t167888, uint32_t(2)); }); });
return undefined;
}
// x 96265
double f12215(double u2_73815, double d_73810) { 
return (u2_73815 * d_73810);
}
// function 96860
Value w12283(const Call& c) { Globals& G = *now_; (void)c;     Value e_74129 = c[0]; 
return ({ const Value t168655 = ({ const Value t168654[] = {e_74129}; call(G.night7_3011, undefined, t168654, uint32_t(1)); }); !truthy(t168655) ? t168655 : Value(less(get(get(e_74129, NM(309), SITE(112178)), NM(293), SITE(112179)), Value(0.05), 0)); });
}
// species 97154
Value w12299(const Call& c) { (void)c;     Value r_74144 = c[0]; 
return (less(r_74144, Value(0.6), 0) ? listed({TX(7818), Value(13.0), Value(23.0)}) : (less(r_74144, Value(0.8), 0) ? listed({TX(2145), Value(6.0), Value(11.0)}) : (less(r_74144, Value(0.92), 0) ? listed({TX(2139), Value(8.0), Value(13.0)}) : listed({TX(7782), Value(9.0), Value(16.0)}))));
}
// onFloor 100087
Value w12469(const Call& c) { Globals& G = *now_; (void)c;     Value K_75179 = c[0]; Value X_75180 = c[1]; Value z_75181 = c[2]; Value o_75182 = c[3]; 
Value x_75183 = ({ const Value t171312 = K_75179; ({ const Value t171313[] = {X_75180, z_75181}; invoke(t171312, NM(419), SITE(113560), t171313, uint32_t(2)); }); }); double m3_75184 = ({ Value t171314 = get(K_75179, NM(101), SITE(113561)); (num(t171314) / num(add(z_75181, get(K_75179, NM(409), SITE(113562))))); }); Value y_75185 = ({ const Value t171315 = K_75179; ({ const Value t171316[] = {(less(z_75181, Value(52.0), 0) ? ({ const Value t171317 = get(K_75179, NM(308), SITE(113563)); ({ const Value t171318[] = {X_75180}; invoke(t171317, NM(481), SITE(113564), t171318, uint32_t(1)); }); }) : ({ const Value t171319 = get(K_75179, NM(287), SITE(113565)); ({ const Value t171320[] = {X_75180, z_75181}; invoke(t171319, NM(6), SITE(113566), t171320, uint32_t(2)); }); })), z_75181}; invoke(t171315, NM(420), SITE(113567), t171316, uint32_t(2)); }); }); Value f3_75186 = ({ const Value t171321[] = {K_75179}; call(G.near6_1563, undefined, t171321, uint32_t(1)); });
if ((less(x_75183, Value((num(get(get(K_75179, NM(259), SITE(113568)), NM(0), SITE(113569))) - 30.0)), 0) || less(x_75183, add(get(K_75179, NM(422), SITE(113570)), Value(30.0)), 1))) {
return undefined;
}
const Value t171322 = K_75179; needObject(t171322); Value c2_75188 = get(t171322, NM(127), SITE(113571));
(void)({ const Value t171323 = c2_75188; invoke(t171323, NM(54), SITE(113572), nullptr, uint32_t(0)); });
(void)f33(c2_75188, x_75183, y_75185, Value(m3_75184), ({ Obj* t171324 = object(4); copyInto(t171324, o_75182); t171324->put(NM(90), get(K_75179, NM(90), SITE(113573))); t171324->put(NM(91), Value(function(w12472, "tint", 1, {f3_75186}, 2))); t171324->put(NM(92), ({ const Value t171325 = K_75179; ({ const Value t171326[] = {get(K_75179, NM(92), SITE(113574)), Value(0.7)}; invoke(t171325, NM(359), SITE(113575), t171326, uint32_t(2)); }); })); Value{t171324}; }));
(void)({ const Value t171327 = c2_75188; invoke(t171327, NM(61), SITE(113576), nullptr, uint32_t(0)); });
return undefined;
}
// potplants 100687
Value w12543(const Call& c) { Globals& G = *now_; (void)c;     Value K_75629 = c[0]; Value q2_75630 = c[1]; Value T4_75631 = c[2]; 
Value P14_75632 = ({ const Value t172633[] = {K_75629, T4_75631}; call(G.at7_3092, undefined, t172633, uint32_t(2)); }); Value f3_75633 = ({ const Value t172634[] = {K_75629}; call(G.near6_1563, undefined, t172634, uint32_t(1)); }); double n3_75634 = 6.0; Value d_75635 = ({ const Value t172635[] = {K_75629}; call(G.dayOf2_1640, undefined, t172635, uint32_t(1)); });
(void)({ const Value t172636 = T4_75631; ({ const Value t172637[] = {get(T4_75631, NM(0), SITE(114308)), get(T4_75631, NM(33), SITE(114309)), Value(1.7)}; invoke(t172636, NM(82), SITE(114310), t172637, uint32_t(3)); }); });
{ double e_75636 = 0.0;
for (; (e_75636 < n3_75634); (e_75636 = (e_75636 + 1.0))) {
{
double a2_75637 = ((e_75636 - ((n3_75634 - 1.0) / 2.0)) * 0.55); double h4_75638 = (0.5 + (0.6 * num(({ const Value t172639[] = {get(q2_75630, NM(302), SITE(114311)), Value(e_75636)}; call(G.hash_28, undefined, t172639, uint32_t(2)); }))));
(void)({ const Value t172640 = P14_75632; ({ const Value t172641[] = {Value((a2_75637 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t172642[] = {({ Value t172645 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t172645, ({ const Value t172643[] = {({ Value t172644 = get(q2_75630, NM(302), SITE(114312)); add(t172644, Value(e_75636)); }), Value(3.0)}; call(G.mod2_1706, undefined, t172643, uint32_t(2)); })); })}; call(f3_75633, undefined, t172642, uint32_t(1)); })}; invoke(t172640, NM(259), SITE(114313), t172641, uint32_t(5)); }); });
(void)({ const Value t172646 = P14_75632; ({ const Value t172647[] = {({ const Value t172648[] = {({ Value t172649 = get(q2_75630, NM(302), SITE(114314)); add(t172649, Value(e_75636)); }), Value(a2_75637), Value((0.28 + (h4_75638 * 0.5))), Value(0.26), Value((h4_75638 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob_1580, undefined, t172648, uint32_t(7)); }), ({ const Value t172650[] = {({ Value t172651 = listed({listed({Value(84.0), Value(120.0), Value(62.0)}), listed({Value(104.0), Value(136.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(60.0)})}); element(t172651, Jmod(e_75636, 3.0)); })}; call(f3_75633, undefined, t172650, uint32_t(1)); }), Value(less(get(P14_75632, NM(361), SITE(114315)), Value(12.0), 1))}; invoke(t172646, NM(129), SITE(114316), t172647, uint32_t(3)); }); });
if ((less(({ const Value t172652[] = {get(q2_75630, NM(302), SITE(114317)), Value(e_75636), Value(4.0)}; call(G.hash_28, undefined, t172652, uint32_t(3)); }), Value(0.6), 0) && less(get(K_75629, NM(445), SITE(114318)), Value(0.3), 0))) {
{ double k_75639 = 0.0;
for (; (k_75639 < 4.0); (k_75639 = (k_75639 + 1.0))) {
(void)({ const Value t172654 = P14_75632; ({ const Value t172655[] = {Value((a2_75637 + (0.28 * (num(({ const Value t172656[] = {get(q2_75630, NM(302), SITE(114319)), Value(e_75636), Value((k_75639 + 5.0))}; call(G.hash_28, undefined, t172656, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_75638 * (0.25 + (0.5 * num(({ const Value t172657[] = {get(q2_75630, NM(302), SITE(114320)), Value(e_75636), Value((k_75639 + 9.0))}; call(G.hash_28, undefined, t172657, uint32_t(3)); }))))))), Value(0.055), ({ const Value t172658[] = {((less(d_75635, Value(154.0), 1) && less(d_75635, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_75635, Value(200.0), 1) && less(d_75635, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t172659 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t172659, Jmod(k_75639, 3.0)); })))}; call(f3_75633, undefined, t172658, uint32_t(1)); }), Value(false)}; invoke(t172654, NM(130), SITE(114321), t172655, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// deckbox 100953
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value K_75826 = c[0]; Value q2_75827 = c[1]; Value T4_75828 = c[2]; 
Value P14_75829 = ({ const Value t173216[] = {K_75826, T4_75828}; call(G.at7_3092, undefined, t173216, uint32_t(2)); }); Value f3_75830 = ({ const Value t173217[] = {K_75826}; call(G.near6_1563, undefined, t173217, uint32_t(1)); }); Value k_75831 = ({ const Value t173218[] = {get(q2_75827, NM(302), SITE(114667)), Value(3.0)}; call(G.mod2_1706, undefined, t173218, uint32_t(2)); });
if (equal(k_75831, Value(0.0))) {
{
(void)({ const Value t173219 = P14_75829; ({ const Value t173220[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t173221[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_75830, undefined, t173221, uint32_t(1)); })}; invoke(t173219, NM(259), SITE(114668), t173220, uint32_t(5)); }); });
(void)({ const Value t173222 = P14_75829; ({ const Value t173223[] = {TX(7990), Value(0.0), Value(0.36), Value(0.5), ({ const Value t173224[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_75830, undefined, t173224, uint32_t(1)); })}; invoke(t173222, NM(60), SITE(114669), t173223, uint32_t(5)); }); });
(void)({ const Value t173225 = P14_75829; ({ const Value t173226[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t173227 = K_75826; ({ const Value t173228[] = {({ const Value t173229 = K_75826; ({ const Value t173230[] = {({ const Value t173231 = get(K_75826, NM(97), SITE(114670)); ({ const Value t173232[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t173231, NM(393), SITE(114671), t173232, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t173233[] = {K_75826}; call(G.eve_1652, undefined, t173233, uint32_t(1)); })}; invoke(t173229, NM(360), SITE(114672), t173230, uint32_t(3)); }); })}; invoke(t173227, NM(359), SITE(114673), t173228, uint32_t(1)); }); })}; invoke(t173225, NM(259), SITE(114674), t173226, uint32_t(5)); }); });
(void)({ const Value t173234 = P14_75829; ({ const Value t173235[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t173236[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_75830, undefined, t173236, uint32_t(1)); }), Value(false)}; invoke(t173234, NM(129), SITE(114675), t173235, uint32_t(3)); }); });
}
} else {
if (equal(k_75831, Value(1.0))) {
{
(void)({ const Value t173237 = P14_75829; ({ const Value t173238[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t173239[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_75830, undefined, t173239, uint32_t(1)); })}; invoke(t173237, NM(259), SITE(114676), t173238, uint32_t(5)); }); });
(void)({ const Value t173240 = P14_75829; ({ const Value t173241[] = {TX(7991), Value(0.0), Value(1.3), Value(0.34), ({ const Value t173242[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_75830, undefined, t173242, uint32_t(1)); })}; invoke(t173240, NM(60), SITE(114677), t173241, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t173243[] = {K_75826, P14_75829, Value(0.0), Value(3.2)}; call(G.mast3_3101, undefined, t173243, uint32_t(4)); });
(void)({ const Value t173244[] = {K_75826, P14_75829, Value(0.0), Value(3.0), ({ const Value t173245[] = {K_75826, get(q2_75827, NM(283), SITE(114678))}; call(G.limitOf_3104, undefined, t173245, uint32_t(2)); }), Value(0.46)}; call(G.ring2_3100, undefined, t173244, uint32_t(6)); });
}
}
}
return undefined;
}
// mixc8 102686
Value w12702(const Call& c) { (void)c;     Value a2_76397 = c[0]; Value b_76398 = c[1]; Value t_76399 = c[2]; 
return ({ const Value t174554 = a2_76397; ({ const Value t174555[] = {Value(function(w12703, "", 2, {b_76398, t_76399}, 2))}; invoke(t174554, NM(41), SITE(115634), t174555, uint32_t(1)); }); });
}
// first 106710
Value w12969(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77118 = c[0]; Value back4_77119 = c[1]; 
if (!truthy(back4_77119)) {
{
Value v_77120 = ({ const Value t177717[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3203, undefined, t177717, uint32_t(6)); });
(void)({ const Value t177718 = P14_77118; ({ const Value t177719[] = {v_77120, TX(1434)}; invoke(t177718, NM(101), SITE(116590), t177719, uint32_t(2)); }); });
(void)({ const Value t177720 = P14_77118; ({ const Value t177721[] = {v_77120, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(0.3), TX(1578), Value(0.5)}), listed({Value(0.5), TX(1435), Value(0.25)}), listed({Value(0.75), TX(1578), Value(0.3)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t177720, NM(362), SITE(116591), t177721, uint32_t(4)); }); });
(void)({ const Value t177722 = P14_77118; ({ const Value t177723[] = {v_77120, Value(0.8), TX(1435), Value(0.6)}; invoke(t177722, NM(330), SITE(116592), t177723, uint32_t(4)); }); });
}
}
return undefined;
}
// first 107170
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77222 = c[0]; Value back4_77223 = c[1]; 
if (!truthy(back4_77223)) {
(void)f4097(P14_77222, 92.0, 88.0, 46.0, undefined);
} else {
{
(void)({ const Value t178202 = P14_77222; ({ const Value t178203[] = {({ const Value t178204[] = {Value(56.0), Value(20.0), Value(80.0), Value(110.0)}; call(G.bx_3204, undefined, t178204, uint32_t(4)); }), TX(2338)}; invoke(t178202, NM(343), SITE(116737), t178203, uint32_t(2)); }); });
(void)f4097(P14_77222, 92.0, 88.0, 46.0, undefined);
}
}
(void)({ const Value t178205 = P14_77222; ({ const Value t178206[] = {({ const Value t178207[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3204, undefined, t178207, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t178205, NM(101), SITE(116738), t178206, uint32_t(2)); }); });
(void)({ const Value t178208 = P14_77222; ({ const Value t178209[] = {({ const Value t178210[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3204, undefined, t178210, uint32_t(4)); }), TX(2304)}; invoke(t178208, NM(343), SITE(116739), t178209, uint32_t(2)); }); });
(void)({ const Value t178211 = P14_77222; ({ const Value t178212[] = {({ const Value t178213[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3204, undefined, t178213, uint32_t(5)); }), TX(2304)}; invoke(t178211, NM(101), SITE(116740), t178212, uint32_t(2)); }); });
(void)({ const Value t178214 = P14_77222; ({ const Value t178215[] = {({ const Value t178216[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3204, undefined, t178216, uint32_t(5)); }), TX(1437)}; invoke(t178214, NM(101), SITE(116741), t178215, uint32_t(2)); }); });
(void)({ const Value t178217 = P14_77222; ({ const Value t178218[] = {({ const Value t178219[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3204, undefined, t178219, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t178217, NM(362), SITE(116742), t178218, uint32_t(4)); }); });
return undefined;
}
// front 114832
Value w13388(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79005 = c[0]; 
Value D9_79006 = ({ const Value t191926[] = {G.F23_3437}; call(G.sym_3410, undefined, t191926, uint32_t(1)); }); Value T4_79007 = (truthy(get(get(P14_79005, NM(133), SITE(121510)), NM(1034), SITE(121511))) ? TX(2349) : TX(1457));
(void)({ const Value t191927 = P14_79005; ({ const Value t191928[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t191927, NM(650), SITE(121512), t191928, uint32_t(3)); }); });
Value W6_79009 = TX(10692);
(void)({ const Value t191929 = P14_79005; ({ const Value t191930[] = {W6_79009, TX(1457)}; invoke(t191929, NM(101), SITE(121513), t191930, uint32_t(2)); }); });
(void)({ const Value t191931 = P14_79005; ({ const Value t191932[] = {W6_79009, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1427), Value(0.6)}), listed({Value(0.6), TX(1427), Value(0.2)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t191931, NM(362), SITE(121514), t191932, uint32_t(4)); }); });
(void)({ const Value t191933 = P14_79005; ({ const Value t191934[] = {W6_79009, Value(0.4), TX(2299), Value(0.7)}; invoke(t191933, NM(330), SITE(121515), t191934, uint32_t(4)); }); });
(void)({ const Value t191935 = P14_79005; ({ const Value t191936[] = {D9_79006, T4_79007}; invoke(t191935, NM(101), SITE(121516), t191936, uint32_t(2)); }); });
(void)f13389(D9_79006, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P14_79005);
(void)({ const Value t191937 = P14_79005; ({ const Value t191938[] = {TX(10693), TX(1457)}; invoke(t191937, NM(343), SITE(121517), t191938, uint32_t(2)); }); });
(void)({ const Value t191939 = P14_79005; ({ const Value t191940[] = {TX(10693), TX(1427), Value(0.35)}; invoke(t191939, NM(343), SITE(121518), t191940, uint32_t(3)); }); });
Value S37_79010 = TX(10694);
(void)({ const Value t191941 = P14_79005; ({ const Value t191942[] = {TX(10695), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t191941, NM(343), SITE(121519), t191942, uint32_t(2)); }); });
(void)({ const Value t191943[] = {P14_79005, S37_79010, TX(10696), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_3417, undefined, t191943, uint32_t(6)); });
Value V3_79011 = TX(10697);
(void)({ const Value t191944 = P14_79005; ({ const Value t191945[] = {V3_79011, TX(1457)}; invoke(t191944, NM(101), SITE(121520), t191945, uint32_t(2)); }); });
(void)({ const Value t191946 = P14_79005; ({ const Value t191947[] = {V3_79011, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1427), Value(0.2)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t191946, NM(362), SITE(121521), t191947, uint32_t(4)); }); });
(void)({ const Value t191948 = P14_79005; ({ const Value t191949[] = {TX(10698), Value(0.8), TX(1435), Value(1.0)}; invoke(t191948, NM(330), SITE(121522), t191949, uint32_t(4)); }); });
(void)({ const Value t191950 = P14_79005; ({ const Value t191951[] = {TX(10699), Value(0.8), TX(1435), Value(0.9)}; invoke(t191950, NM(1710), SITE(121523), t191951, uint32_t(4)); }); });
for (Walk t191952(listed({Value(16.0), Value(34.0)})); t191952.next();) { Value x_79023 = t191952.now();
(void)({ const Value t191953 = P14_79005; ({ const Value t191954[] = {({ const Value t191955[] = {x_79023, Value((less(x_79023, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box6_3413, undefined, t191955, uint32_t(5)); }), TX(2336), Value(0.8)}; invoke(t191953, NM(343), SITE(121524), t191954, uint32_t(3)); }); });
}
Value N8_79012 = TX(10700);
(void)({ const Value t191956 = P14_79005; ({ const Value t191957[] = {N8_79012, TX(1457)}; invoke(t191956, NM(101), SITE(121525), t191957, uint32_t(2)); }); });
(void)({ const Value t191958 = P14_79005; ({ const Value t191959[] = {N8_79012, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(0.4), TX(1427), Value(0.0)}), listed({Value(0.8), TX(1368), Value(0.15)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t191958, NM(362), SITE(121526), t191959, uint32_t(4)); }); });
(void)({ const Value t191960 = P14_79005; ({ const Value t191961[] = {TX(10701), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t191960, NM(101), SITE(121527), t191961, uint32_t(2)); }); });
for (Walk t191962(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t191962.next();) { const Value t191963 = listOf(t191962.now()); Value x_79024 = element(t191963, 0.0); Value y_79025 = element(t191963, 1.0); Value u_79026 = element(t191963, 2.0); Value v_79027 = element(t191963, 3.0); Value n3_79028 = element(t191963, 4.0);
{ double i_79029 = 0.0;
for (; less(Value(i_79029), n3_79028, 0); (i_79029 = (i_79029 + 1.0))) {
{
double q2_79030 = (i_79029 / num(n3_79028)); double z_79031 = ((i_79029 + 0.62) / num(n3_79028));
(void)({ const Value t191965 = P14_79005; ({ const Value t191966[] = {glue({TX(2295), add(x_79024, Value(((num(u_79026) - num(x_79024)) * q2_79030))), TX(25), add(y_79025, Value(((num(v_79027) - num(y_79025)) * q2_79030))), TX(2296), add(x_79024, Value(((num(u_79026) - num(x_79024)) * z_79031))), TX(25), add(y_79025, Value(((num(v_79027) - num(y_79025)) * z_79031)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t191965, NM(1710), SITE(121528), t191966, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t191967 = P14_79005; ({ const Value t191968[] = {TX(10702), Value(0.5), TX(1435), Value(0.35)}; invoke(t191967, NM(1710), SITE(121529), t191968, uint32_t(4)); }); });
(void)f13389(TX(10703), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P14_79005);
(void)({ const Value t191969 = P14_79005; ({ const Value t191970[] = {TX(10704), TX(1435), Value(0.85)}; invoke(t191969, NM(343), SITE(121530), t191970, uint32_t(3)); }); });
Value L2_79013 = TX(10705);
(void)({ const Value t191971 = P14_79005; ({ const Value t191972[] = {L2_79013, TX(1435)}; invoke(t191971, NM(343), SITE(121531), t191972, uint32_t(2)); }); });
(void)({ const Value t191973 = P14_79005; ({ const Value t191974[] = {TX(10706), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t191973, NM(343), SITE(121532), t191974, uint32_t(2)); }); });
(void)({ const Value t191975 = P14_79005; ({ const Value t191976[] = {TX(10706), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(1578), Value(0.14)}), listed({Value(0.6), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.06)})})}; invoke(t191975, NM(1711), SITE(121533), t191976, uint32_t(4)); }); });
for (Walk t191977(listed({Value(73.0), Value(88.4)})); t191977.next();) { Value x_79032 = t191977.now();
{
(void)({ const Value t191978 = P14_79005; ({ const Value t191979[] = {({ const Value t191980[] = {x_79032, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_3412, undefined, t191980, uint32_t(4)); }), TX(2318)}; invoke(t191978, NM(343), SITE(121534), t191979, uint32_t(2)); }); });
(void)({ const Value t191981 = P14_79005; ({ const Value t191982[] = {TX(318), ({ const Value t191983[] = {x_79032, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_3412, undefined, t191983, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t191981, NM(383), SITE(121535), t191982, uint32_t(3)); }); });
(void)({ const Value t191984 = P14_79005; ({ const Value t191985[] = {glue({TX(2295), Value((num(x_79032) - 3.0)), TX(25), Value(31.2), TX(10707), x_79032, TX(10708), add(x_79032, Value(3.0)), TX(10709)}), Value(0.25), TX(2318), Value(0.6)}; invoke(t191984, NM(1710), SITE(121536), t191985, uint32_t(4)); }); });
}
}
(void)({ const Value t191986 = P14_79005; ({ const Value t191987[] = {TX(1738), ({ const Value t191988[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_3412, undefined, t191988, uint32_t(4)); })}; invoke(t191986, NM(383), SITE(121537), t191987, uint32_t(2)); }); });
(void)({ const Value t191989 = P14_79005; ({ const Value t191990[] = {L2_79013, Value(0.4), TX(1435), Value(0.8)}; invoke(t191989, NM(1710), SITE(121538), t191990, uint32_t(4)); }); });
for (Walk t191991(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t191991.next();) { const Value t191992 = listOf(t191991.now()); Value x_79033 = element(t191992, 0.0); Value y_79034 = element(t191992, 1.0);
(void)({ const Value t191993 = P14_79005; ({ const Value t191994[] = {({ const Value t191995[] = {x_79033, y_79034, Value(0.7)}; call(G.ell_3412, undefined, t191995, uint32_t(3)); }), TX(2336)}; invoke(t191993, NM(343), SITE(121539), t191994, uint32_t(2)); }); });
}
Value M6_79014 = TX(10710);
(void)({ const Value t191996 = P14_79005; ({ const Value t191997[] = {M6_79014, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t191996, NM(101), SITE(121540), t191997, uint32_t(2)); }); });
(void)({ const Value t191998 = P14_79005; ({ const Value t191999[] = {M6_79014, Value(0.4), TX(1435), Value(0.8)}; invoke(t191998, NM(330), SITE(121541), t191999, uint32_t(4)); }); });
(void)({ const Value t192000 = P14_79005; ({ const Value t192001[] = {TX(10711), TX(1435)}; invoke(t192000, NM(343), SITE(121542), t192001, uint32_t(2)); }); });
for (Walk t192002(listed({Value(11.6), Value(14.0)})); t192002.next();) { Value y_79035 = t192002.now();
(void)({ const Value t192003 = P14_79005; ({ const Value t192004[] = {glue({TX(10712), y_79035, TX(10713), add(y_79035, Value(0.3))}), Value(0.3), TX(2318), Value(0.5)}; invoke(t192003, NM(1710), SITE(121543), t192004, uint32_t(4)); }); });
}
(void)({ const Value t192005 = P14_79005; ({ const Value t192006[] = {TX(10714), TX(1435)}; invoke(t192005, NM(101), SITE(121544), t192006, uint32_t(2)); }); });
(void)({ const Value t192007 = P14_79005; ({ const Value t192008[] = {TX(10715), Value(0.4), TX(2318), Value(0.6)}; invoke(t192007, NM(330), SITE(121545), t192008, uint32_t(4)); }); });
(void)({ const Value t192009 = P14_79005; ({ const Value t192010[] = {TX(10716), TX(1457)}; invoke(t192009, NM(343), SITE(121546), t192010, uint32_t(2)); }); });
(void)({ const Value t192011 = P14_79005; ({ const Value t192012[] = {TX(10717), TX(1427), Value(0.5)}; invoke(t192011, NM(343), SITE(121547), t192012, uint32_t(3)); }); });
Value G14_79015 = TX(10718);
(void)({ const Value t192013 = P14_79005; ({ const Value t192014[] = {G14_79015, TX(1457)}; invoke(t192013, NM(343), SITE(121548), t192014, uint32_t(2)); }); });
(void)({ const Value t192015 = P14_79005; ({ const Value t192016[] = {G14_79015, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1427), Value(0.6)}), listed({Value(0.5), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t192015, NM(1711), SITE(121549), t192016, uint32_t(4)); }); });
(void)({ const Value t192017 = P14_79005; ({ const Value t192018[] = {G14_79015, Value(0.35), TX(2299), Value(0.6)}; invoke(t192017, NM(1710), SITE(121550), t192018, uint32_t(4)); }); });
return undefined;
}
// shell3 114995
Value w13403(const Call& c) { (void)c;     Value P14_79096 = c[0]; Value d_79097 = c[1]; Value hw_79098 = c[2]; Value h4_79099 = c[3]; Value t192200 = c[4]; if (t192200.undef()) t192200 = Value(object()); const Value t192201 = t192200; needObject(t192201); Value t192202 = get(t192201, NM(284), SITE(121616)); if (t192202.undef()) t192202 = Value(0.16); Value e_79100 = t192202; Value t192203 = get(t192201, NM(301), SITE(121617)); if (t192203.undef()) t192203 = Value(0.5); Value side7_79101 = t192203; Value t192204 = get(t192201, NM(1032), SITE(121618)); if (t192204.undef()) t192204 = Value(0.42); Value lo_79102 = t192204; Value t192205 = get(t192201, NM(38), SITE(121619)); if (t192205.undef()) t192205 = Value(0.28); Value top2_79103 = t192205; 
(void)({ const Value t192206 = P14_79096; ({ const Value t192207[] = {d_79097}; invoke(t192206, NM(101), SITE(121620), t192207, uint32_t(1)); }); });
(void)({ const Value t192208 = P14_79096; ({ const Value t192209[] = {d_79097, Value((-num(hw_79098))), hw_79098, listed({listed({Value(0.0), TX(1648), side7_79101}), listed({e_79100, TX(1648), Value(0.0)}), listed({Value((1.0 - num(e_79100))), TX(1648), Value(0.0)}), listed({Value(1.0), TX(1648), side7_79101})})}; invoke(t192208, NM(1709), SITE(121621), t192209, uint32_t(4)); }); });
(void)({ const Value t192210 = P14_79096; ({ const Value t192211[] = {d_79097, Value(0.0), Value((num(h4_79099) * num(lo_79102))), listed({listed({Value(0.0), TX(1648), Value(0.85)}), listed({Value(0.45), TX(1648), Value(0.4)}), listed({Value(1.0), TX(1648), Value(0.0)})})}; invoke(t192210, NM(362), SITE(121622), t192211, uint32_t(4)); }); });
(void)({ const Value t192212 = P14_79096; ({ const Value t192213[] = {d_79097, Value((num(h4_79099) * 0.5)), h4_79099, listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), top2_79103})})}; invoke(t192212, NM(362), SITE(121623), t192213, uint32_t(4)); }); });
(void)({ const Value t192214 = P14_79096; ({ const Value t192215[] = {d_79097, Value(0.5), TX(2299), Value(0.5)}; invoke(t192214, NM(330), SITE(121624), t192215, uint32_t(4)); }); });
return undefined;
}
// front 115759
Value w13441(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79293 = c[0]; 
(void)({ const Value t193588 = P14_79293; ({ const Value t193589[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t193588, NM(650), SITE(122140), t193589, uint32_t(3)); }); });
(void)({ const Value t193590 = P14_79293; ({ const Value t193591[] = {TX(10991), TX(1435)}; invoke(t193590, NM(101), SITE(122141), t193591, uint32_t(2)); }); });
Value O2_79294 = ({ const Value t193592[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_3442, undefined, t193592, uint32_t(1)); });
(void)({ const Value t193593[] = {P14_79293, O2_79294, Value(83.4), Value(132.3), made(SHAPE(1898), {Value(0.13), Value(0.28)})}; call(G.shell3_3446, undefined, t193593, uint32_t(5)); });
(void)({ const Value t193594[] = {P14_79293, ({ const Value t193595[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_3442, undefined, t193595, uint32_t(1)); }), ({ const Value t193596[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_3442, undefined, t193596, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_3447, undefined, t193594, uint32_t(6)); });
(void)({ const Value t193597 = P14_79293; ({ const Value t193598[] = {TX(10992), Value(1.0), TX(1435)}; invoke(t193597, NM(330), SITE(122142), t193598, uint32_t(3)); }); });
(void)({ const Value t193599 = P14_79293; ({ const Value t193600[] = {TX(10993), Value(1.0), TX(1435)}; invoke(t193599, NM(330), SITE(122143), t193600, uint32_t(3)); }); });
(void)({ const Value t193601 = P14_79293; ({ const Value t193602[] = {({ const Value t193603[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_3442, undefined, t193603, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1368), Value(0.7)}), listed({Value(0.5), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.2)})})}; invoke(t193601, NM(362), SITE(122144), t193602, uint32_t(4)); }); });
(void)({ const Value t193604 = P14_79293; ({ const Value t193605[] = {TX(10994), Value(0.5), TX(2299), Value(0.8)}; invoke(t193604, NM(1710), SITE(122145), t193605, uint32_t(4)); }); });
(void)({ const Value t193606 = P14_79293; ({ const Value t193607[] = {TX(10995), TX(1427), Value(0.5)}; invoke(t193606, NM(101), SITE(122146), t193607, uint32_t(3)); }); });
(void)({ const Value t193608 = P14_79293; ({ const Value t193609[] = {TX(10996), TX(1435)}; invoke(t193608, NM(101), SITE(122147), t193609, uint32_t(2)); }); });
(void)({ const Value t193610[] = {P14_79293, TX(10997), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.35), TX(1368), Value(0.28)}), listed({Value(0.7), TX(1427), Value(0.2)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; call(G.side4_3450, undefined, t193610, uint32_t(5)); });
(void)({ const Value t193611 = P14_79293; ({ const Value t193612[] = {TX(10998), TX(1435)}; invoke(t193611, NM(101), SITE(122148), t193612, uint32_t(2)); }); });
for (Walk t193613(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t193613.next();) { Value y_79296 = t193613.now();
(void)({ const Value t193614 = P14_79293; ({ const Value t193615[] = {glue({TX(10999), y_79296, TX(11000), y_79296}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t193614, NM(330), SITE(122149), t193615, uint32_t(4)); }); });
}
(void)({ const Value t193616 = P14_79293; ({ const Value t193617[] = {TX(11001), Value(0.5), TX(2299), Value(0.7)}; invoke(t193616, NM(330), SITE(122150), t193617, uint32_t(4)); }); });
Value L2_79295 = TX(11002);
(void)({ const Value t193618 = P14_79293; ({ const Value t193619[] = {L2_79295, TX(1435)}; invoke(t193618, NM(343), SITE(122151), t193619, uint32_t(2)); }); });
(void)({ const Value t193620 = P14_79293; ({ const Value t193621[] = {TX(318), TX(11003), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t193620, NM(383), SITE(122152), t193621, uint32_t(3)); }); });
if (!truthy(({ const Value t193622[] = {P14_79293, TX(318)}; call(G.on2_3448, undefined, t193622, uint32_t(2)); }))) {
{
(void)({ const Value t193623 = P14_79293; ({ const Value t193624[] = {TX(11004), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(1578), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1578), Value(0.35)})})}; invoke(t193623, NM(1711), SITE(122153), t193624, uint32_t(4)); }); });
(void)({ const Value t193625 = P14_79293; ({ const Value t193626[] = {({ const Value t193627[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_3445, undefined, t193627, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t193625, NM(343), SITE(122154), t193626, uint32_t(3)); }); });
(void)({ const Value t193628 = P14_79293; ({ const Value t193629[] = {({ const Value t193630[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_3445, undefined, t193630, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t193628, NM(343), SITE(122155), t193629, uint32_t(3)); }); });
}
}
{ double x_79297 = 44.2;
for (; (x_79297 < 63.4); (void)(x_79297 = (x_79297 + 1.7))) {
(void)({ const Value t193632 = P14_79293; ({ const Value t193633[] = {glue({TX(2295), Value(x_79297), TX(11005), Value(x_79297), TX(11006)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t193632, NM(1710), SITE(122156), t193633, uint32_t(4)); }); });
} }
(void)({ const Value t193634 = P14_79293; ({ const Value t193635[] = {TX(11007), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t193634, NM(1710), SITE(122157), t193635, uint32_t(4)); }); });
(void)({ const Value t193636 = P14_79293; ({ const Value t193637[] = {TX(11008), Value(0.7), TX(2299), Value(0.85)}; invoke(t193636, NM(330), SITE(122158), t193637, uint32_t(4)); }); });
(void)({ const Value t193638 = P14_79293; ({ const Value t193639[] = {({ const Value t193640[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_3442, undefined, t193640, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1427), Value(0.2)}), listed({Value(0.6), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t193638, NM(362), SITE(122159), t193639, uint32_t(4)); }); });
(void)({ const Value t193641 = P14_79293; ({ const Value t193642[] = {({ const Value t193643[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_3444, undefined, t193643, uint32_t(5)); }), TX(1435)}; invoke(t193641, NM(101), SITE(122160), t193642, uint32_t(2)); }); });
(void)({ const Value t193644 = P14_79293; ({ const Value t193645[] = {({ const Value t193646[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_3444, undefined, t193646, uint32_t(5)); }), TX(1435)}; invoke(t193644, NM(343), SITE(122161), t193645, uint32_t(2)); }); });
(void)({ const Value t193647 = P14_79293; ({ const Value t193648[] = {({ const Value t193649[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_3444, undefined, t193649, uint32_t(5)); }), TX(1435)}; invoke(t193647, NM(343), SITE(122162), t193648, uint32_t(2)); }); });
(void)({ const Value t193650 = P14_79293; ({ const Value t193651[] = {TX(1738), TX(11009)}; invoke(t193650, NM(383), SITE(122163), t193651, uint32_t(2)); }); });
(void)({ const Value t193652 = P14_79293; ({ const Value t193653[] = {({ const Value t193654[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_3444, undefined, t193654, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t193652, NM(343), SITE(122164), t193653, uint32_t(2)); }); });
{ double x_79298 = 40.6;
for (; (x_79298 < 73.0); (void)(x_79298 = (x_79298 + 1.7))) {
(void)({ const Value t193656 = P14_79293; ({ const Value t193657[] = {glue({TX(2295), Value(x_79298), TX(11010), Value(x_79298), TX(11011)}), Value(0.22), TX(1435), Value(0.3)}; invoke(t193656, NM(1710), SITE(122165), t193657, uint32_t(4)); }); });
} }
(void)({ const Value t193658 = P14_79293; ({ const Value t193659[] = {TX(11012), Value(0.5), TX(2299), Value(0.65)}; invoke(t193658, NM(330), SITE(122166), t193659, uint32_t(4)); }); });
(void)({ const Value t193660 = P14_79293; ({ const Value t193661[] = {TX(11013), TX(1427)}; invoke(t193660, NM(101), SITE(122167), t193661, uint32_t(2)); }); });
(void)({ const Value t193662 = P14_79293; ({ const Value t193663[] = {TX(11013), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1427), Value(0.2)}), listed({Value(1.0), TX(1435), Value(0.4)})})}; invoke(t193662, NM(362), SITE(122168), t193663, uint32_t(4)); }); });
(void)({ const Value t193664 = P14_79293; ({ const Value t193665[] = {({ const Value t193666[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_3444, undefined, t193666, uint32_t(5)); }), TX(1435)}; invoke(t193664, NM(343), SITE(122169), t193665, uint32_t(2)); }); });
for (Walk t193667(listed({Value(14.0)})); t193667.next();) { Value x_79299 = t193667.now();
(void)({ const Value t193668 = P14_79293; ({ const Value t193669[] = {glue({TX(2295), Value((num(x_79299) - 1.4)), TX(11014), add(x_79299, Value(1.4)), TX(11014), add(x_79299, Value(2.0)), TX(11015), Value((num(x_79299) - 2.0)), TX(11016)}), TX(1457), Value(0.8)}; invoke(t193668, NM(343), SITE(122170), t193669, uint32_t(3)); }); });
}
(void)({ const Value t193670 = P14_79293; ({ const Value t193671[] = {({ const Value t193672[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_3444, undefined, t193672, uint32_t(5)); }), TX(1435)}; invoke(t193670, NM(343), SITE(122171), t193671, uint32_t(2)); }); });
(void)({ const Value t193673 = P14_79293; ({ const Value t193674[] = {({ const Value t193675[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_3444, undefined, t193675, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t193673, NM(343), SITE(122172), t193674, uint32_t(2)); }); });
{ double x_79300 = 45.4;
for (; (x_79300 < 57.0); (void)(x_79300 = (x_79300 + 1.6))) {
(void)({ const Value t193677 = P14_79293; ({ const Value t193678[] = {glue({TX(2295), Value(x_79300), TX(11017), Value(x_79300), TX(11018)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t193677, NM(1710), SITE(122173), t193678, uint32_t(4)); }); });
} }
(void)({ const Value t193679 = P14_79293; ({ const Value t193680[] = {({ const Value t193681[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_3442, undefined, t193681, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1648), Value(0.75)}), listed({Value(0.45), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.45)})})}; invoke(t193679, NM(362), SITE(122174), t193680, uint32_t(4)); }); });
(void)({ const Value t193682 = P14_79293; ({ const Value t193683[] = {TX(11019), Value(0.4), TX(2299), Value(0.5)}; invoke(t193682, NM(330), SITE(122175), t193683, uint32_t(4)); }); });
(void)({ const Value t193684 = P14_79293; ({ const Value t193685[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t193684, NM(676), SITE(122176), t193685, uint32_t(4)); }); });
return undefined;
}
// norm2 123212
Value w13906(const Call& c) { Globals& G = *now_; (void)c;     Value i_82059 = c[0]; 
Value P14_82060 = element(G.PANELS_3621, i_82059);
if (!truthy(P14_82060)) {
return Value(array());
}
const Value t206204 = P14_82060; needObject(t206204); Value list4_82061 = get(t206204, NM(303), SITE(128544)); Value look7_82062 = restOf(t206204, {NM(303)});
return ({ const Value t206205 = list4_82061; ({ const Value t206206[] = {Value(function(w13907, "", 1, {look7_82062}, 2))}; invoke(t206205, NM(41), SITE(128545), t206206, uint32_t(1)); }); });
}
// w 123530
double f13948(double q2_82291, Value r_82280, Value kc_82284) { 
return ({ double t206705 = (num(r_82280) * q2_82291); Jmax(t206705, (0.7 / num(kc_82284))); });
}
// ring 123803
Value w13982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82483 = c[0]; Value t207144 = c[1]; if (t207144.undef()) t207144 = Value(0.4); Value w_82484 = t207144; Value t207145 = c[2]; if (t207145.undef()) t207145 = TX(1435); Value col_82485 = t207145; Value t207146 = c[3]; if (t207146.undef()) t207146 = Value(0.8); Value a2_82486 = t207146; Value t207147 = c[4]; if (t207147.undef()) t207147 = Value(0.0); Value o_82487 = t207147; 
(void)({ const Value t207148 = get(self, NM(99), SITE(129409)); ({ const Value t207149[] = {({ const Value t207150 = self; ({ const Value t207151[] = {t_82483, Value(true), o_82487}; invoke(t207150, NM(285), SITE(129410), t207151, uint32_t(3)); }); }), w_82484, col_82485, a2_82486}; invoke(t207148, NM(330), SITE(129411), t207149, uint32_t(4)); }); });
return undefined;
}
// function 125675
Value w14140(const Call& c) { (void)c;   const Value b_83077 = c.fn->held_()[0]; const Value t_83078 = c.fn->held_()[1];  Value v_83079 = c[0]; Value i_83080 = c[1]; 
return add(v_83079, Value(((num(element(b_83077, i_83080)) - num(v_83079)) * num(t_83078))));
}
// field 125976
Value w14162(const Call& c) { Globals& G = *now_; (void)c;      
return G.field3_3781;
}
// l 126161
Value w14245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83202 = c[0]; Value s2_83203 = c[1]; Value w_83204 = c[2]; 
Value x_83205 = get(self, NM(0), SITE(130991));
(void)({ const Value t209859 = x_83205; invoke(t209859, NM(148), SITE(130992), nullptr, uint32_t(0)); });
(void)({ const Value t209860 = q2_83202; ({ const Value t209861[] = {Value(function(w14246, "", 2, {x_83205}, 2))}; invoke(t209860, NM(12), SITE(130993), t209861, uint32_t(1)); }); });
(void)({ const Value t209862 = self; ({ const Value t209863[] = {s2_83203, w_83204}; invoke(t209862, NM(365), SITE(130994), t209863, uint32_t(2)); }); });
return undefined;
}
// car 126250
Value w14259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83275 = c[0]; Value a2_83276 = c[1]; Value b_83277 = c[2]; Value s2_83278 = c[3]; Value t209945 = c[4]; if (t209945.undef()) t209945 = Value(object()); Value o_83279 = t209945; 
Value x_83280 = get(self, NM(0), SITE(131052));
(void)({ const Value t209946 = x_83280; invoke(t209946, NM(54), SITE(131053), nullptr, uint32_t(0)); });
(void)({ const Value t209947 = x_83280; ({ const Value t209948[] = {a2_83276, b_83277}; invoke(t209947, NM(120), SITE(131054), t209948, uint32_t(2)); }); });
(void)({ const Value t209949 = x_83280; ({ const Value t209950[] = {Value((1.0 / num(get(self, NM(88), SITE(131055))))), Value(((-1.0) / num(get(self, NM(88), SITE(131056)))))}; invoke(t209949, NM(122), SITE(131057), t209950, uint32_t(2)); }); });
(void)({ double t209954 = (num(get(self, NM(88), SITE(131058))) * num(s2_83278)); f1568(x_83280, i_83275, Value(0.0), Value(0.0), Value(t209954), ({ Obj* t209951 = object(3); t209951->put(NM(1080), Value(false)); copyInto(t209951, o_83279); copyInto(t209951, (({ Value t209953 = get(o_83279, NM(999), SITE(131060)); !equal(t209953, ({ 0.0; undefined; })); }) ? made(SHAPE(1979), {({ const Value t209952[] = {i_83275, get(o_83279, NM(999), SITE(131059))}; call(G.paintOf2_1096, undefined, t209952, uint32_t(2)); })}) : Value(object()))); Value{t209951}; })); });
(void)({ const Value t209955 = x_83280; invoke(t209955, NM(61), SITE(131061), nullptr, uint32_t(0)); });
return undefined;
}
// function 126875
Value w14330(const Call& c) { (void)c;     Value p2_83533 = c[0]; 
return ({ const Value t210799 = p2_83533; ({ const Value t210800[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(13157), Value(1.0), Value(0.01)}; invoke(t210799, NM(313), SITE(131526), t210800, uint32_t(7)); }); });
}
// function 127119
Value w14368(const Call& c) { (void)c;   const double L2_83607 = num(c.fn->held_()[0]); const Value R3_83605 = c.fn->held_()[1]; const bool late_83608 = truthy(c.fn->held_()[2]);  Value p2_83613 = c[0]; 
{ double a2_83614 = (-0.3);
for (; (a2_83614 < (L2_83607 + 0.4)); (void)(a2_83614 = (a2_83614 + 0.55))) {
(void)({ const Value t210962 = p2_83613; ({ const Value t210963[] = {Value(a2_83614), Value((0.12 + (num(call(R3_83605, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f14367(TX(13183), TX(13184), late_83608), Value(0.0)}; invoke(t210962, NM(133), SITE(131625), t210963, uint32_t(5)); }); });
} }
(void)({ const Value t210964 = p2_83613; ({ const Value t210965[] = {Value(0.0), Value(0.0), Value(L2_83607), Value(0.2), f14367(TX(13185), TX(13186), late_83608), Value(0.0)}; invoke(t210964, NM(313), SITE(131626), t210965, uint32_t(6)); }); });
for (Walk t210966(listed({listed({Value(0.5), TX(13187), TX(6623)}), listed({Value(1.35), TX(2505), TX(26)}), listed({Value(2.2), TX(4314), TX(13188)})})); t210966.next();) { const Value t210967 = listOf(t210966.now()); Value a2_83615 = element(t210967, 0.0); Value c2_83616 = element(t210967, 1.0); Value t_83617 = element(t210967, 2.0);
(void)({ const Value t210968 = p2_83613; ({ const Value t210969[] = {a2_83615, Value(0.18), Value(function(w14369, "", 1, {c2_83616, t_83617, Value(late_83608)}, 2))}; invoke(t210968, NM(546), SITE(131627), t210969, uint32_t(3)); }); });
}
(void)({ const Value t210970 = p2_83613; ({ const Value t210971[] = {Value((L2_83607 * 0.56)), Value(0.2), Value(function(w14370, "", 1, {Value(late_83608)}, 2))}; invoke(t210970, NM(546), SITE(131628), t210971, uint32_t(3)); }); });
(void)({ const Value t210972 = p2_83613; ({ const Value t210973[] = {Value((L2_83607 - 0.75)), Value(0.2), Value(function(w14371, "", 1, {}, 2))}; invoke(t210972, NM(546), SITE(131629), t210973, uint32_t(3)); }); });
{ double a2_83621 = 0.0;
for (; (a2_83621 < L2_83607); (void)(a2_83621 = (a2_83621 + 0.28))) {
{
Value c2_83622 = ({ Value t210975 = listed({TX(13187), TX(13116), TX(4314)}); element(t210975, Jmod(Jround((a2_83621 / 0.28)), 3.0)); });
(void)({ const Value t210976 = p2_83613; ({ const Value t210977[] = {listed({listed({Value(a2_83621), Value((1.52 + (0.05 * std::sin((a2_83621 * 2.0)))))}), listed({Value((a2_83621 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_83621 * 2.0)))))}), listed({Value((a2_83621 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_83621 * 2.0)))))})}), f14367(c2_83622, TX(13189), late_83608), Value(0.0)}; invoke(t210976, NM(702), SITE(131630), t210977, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 127127
Value w14370(const Call& c) { Globals& G = *now_; (void)c;   const bool late_83608 = truthy(c.fn->held_()[0]);  Value p3_83619 = c[0]; 
(void)({ const Value t210984 = p3_83619; ({ const Value t210985[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(2404), Value(0.03)}; invoke(t210984, NM(330), SITE(131634), t210985, uint32_t(3)); }); });
(void)({ const Value t210986 = p3_83619; ({ const Value t210987[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(2404), Value(0.03)}; invoke(t210986, NM(330), SITE(131635), t210987, uint32_t(3)); }); });
(void)({ const Value t210988 = p3_83619; ({ const Value t210989[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f14367(TX(13194), TX(13195), late_83608), G.INK6_3767, Value(0.01)}; invoke(t210988, NM(313), SITE(131636), t210989, uint32_t(7)); }); });
(void)({ const Value t210990 = p3_83619; ({ const Value t210991[] = {TX(13196), Value(0.0), Value(0.89), Value(0.25), TX(13197)}; invoke(t210990, NM(89), SITE(131637), t210991, uint32_t(5)); }); });
return undefined;
}
// ease8 127343
Value w14388(const Call& c) { Globals& G = *now_; (void)c;     Value x_83685 = c[0]; Value a2_83686 = c[1]; Value b_83687 = c[2]; 
(void)(x_83685 = ({ const Value t211136[] = {Value(({ double t211137 = (num(x_83685) - num(a2_83686)); (t211137 / (num(b_83687) - num(a2_83686))); }))}; call(G.clamp17_3789, undefined, t211136, uint32_t(1)); }));
return Value(({ double t211139 = ({ Value t211138 = x_83685; (num(t211138) * num(x_83685)); }); (t211139 * (3.0 - (2.0 * num(x_83685)))); }));
}
// paper 127359
Value w14392(const Call& c) { (void)c;     Value c2_83696 = c[0]; Value w_83697 = c[1]; Value h4_83698 = c[2]; 
(void)(c2_83696 = ({ const Value t211147 = c2_83696; truthy(t211147) ? t211147 : ({ const Value t211145 = global(NM(30), SITE(131708)); ({ const Value t211146[] = {TX(453)}; invoke(t211145, NM(721), SITE(131709), t211146, uint32_t(1)); }); }); }));
if ((less(get(c2_83696, NM(51), SITE(131710)), w_83697, 0) || less(get(c2_83696, NM(481), SITE(131711)), h4_83698, 0))) {
{
(void)({ Value t211149 = c2_83696; ({ const double t211148 = Jmax(num(get(c2_83696, NM(51), SITE(131712))), num(w_83697)); set(t211149, NM(51), Value(t211148), SITE(131713)); t211148; }); });
(void)({ Value t211151 = c2_83696; ({ const double t211150 = Jmax(num(get(c2_83696, NM(481), SITE(131714))), num(h4_83698)); set(t211151, NM(481), Value(t211150), SITE(131715)); t211150; }); });
}
}
return c2_83696;
}
// clamp18 127478
Value w14399(const Call& c) { (void)c;     Value x_83788 = c[0]; Value t211299 = c[1]; if (t211299.undef()) t211299 = Value(0.0); Value a2_83789 = t211299; Value t211300 = c[2]; if (t211300.undef()) t211300 = Value(1.0); Value b_83790 = t211300; 
return (less(x_83788, a2_83789, 0) ? a2_83789 : (less(x_83788, b_83790, 1) ? b_83790 : x_83788));
}
// leaves 128644
Value w14495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_84143 = c[0]; Value t_84144 = c[1]; 
if (!truthy(get(self, NM(537), SITE(132585)))) {
return undefined;
}
Value g_84145 = get(self, NM(2849), SITE(132586)); Value X_84146 = get(self, NM(442), SITE(132587)); Value c2_84147 = get(self, NM(2003), SITE(132588)); Value hot3_84148 = ({ const Value t212317 = ({ const Value t212315 = self; ({ const Value t212316[] = {t_84144}; invoke(t212315, NM(3211), SITE(132589), t212316, uint32_t(1)); }); }); truthy(t212317) ? t212317 : Value(less(get(t_84144, NM(1219), SITE(132590)), Value(0.02), 1)); }); double w_84149 = (truthy(hot3_84148) ? 1.35 : (truthy(({ const Value t212318 = c2_84147; !truthy(t212318) ? t212318 : Value(equal(get(c2_84147, NM(1838), SITE(132591)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_84151 = get(self, NM(835), SITE(132592)); bool wing2_84152 = equal(get(get(self, NM(127), SITE(132593)), NM(901), SITE(132594)), TX(1426)); const Value t212321 = listOf((wing2_84152 ? ({ const Value t212319 = self; ({ const Value t212320[] = {element(get(self, NM(649), SITE(132595)), 0.0), element(get(self, NM(649), SITE(132596)), 1.0)}; invoke(t212319, NM(109), SITE(132597), t212320, uint32_t(2)); }); }) : get(self, NM(649), SITE(132598)))); Value sx_84153 = element(t212321, 0.0); Value sy_84154 = element(t212321, 1.0); Value how_84155 = (truthy(({ const Value t212327 = ({ const Value t212326 = ({ const Value t212325 = ({ const bool t212324 = equal(get(get(self, NM(127), SITE(132601)), NM(901), SITE(132602)), TX(6448)); !t212324 ? Value(t212324) : ({ const Value t212322 = G.LOOSE_3816; ({ const Value t212323[] = {get(self, NM(302), SITE(132603))}; invoke(t212322, NM(10), SITE(132604), t212323, uint32_t(1)); }); }); }); !truthy(t212325) ? t212325 : Value(less(get(self, NM(537), SITE(132605)), Value(1.0), 1)); }); !truthy(t212326) ? t212326 : Value(!truthy(c2_84147)); }); !truthy(t212327) ? t212327 : Value(less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(698) : get(get(self, NM(127), SITE(132599)), NM(901), SITE(132600))); Value q2_84156 = Value(array()); Value F6_84157 = listed({Value(0.0), Value(G.AN_3819), Value(0.0)}); Value loose3_84158 = ({ const Value t212334 = ({ const Value t212333 = ({ const Value t212332 = ({ const Value t212331 = ({ const Value t212330 = ({ const Value t212328 = G.LOOSE_3816; ({ const Value t212329[] = {get(self, NM(302), SITE(132606))}; invoke(t212328, NM(10), SITE(132607), t212329, uint32_t(1)); }); }); !truthy(t212330) ? t212330 : Value(less(get(self, NM(537), SITE(132608)), Value(1.0), 1)); }); !truthy(t212331) ? t212331 : Value(!truthy(c2_84147)); }); !truthy(t212332) ? t212332 : Value(!truthy(hot3_84148)); }); !truthy(t212333) ? t212333 : Value(!equal(how_84155, TX(6448))); }); !truthy(t212334) ? t212334 : Value(!!truthy(get(self, NM(850), SITE(132609)))); }); bool jam_84159 = (equal(how_84155, TX(1760)) || (((!!truthy(c2_84147) && equal(get(c2_84147, NM(1838), SITE(132610)), Value(2.0))) && (equal(how_84155, TX(6448)) || equal(how_84155, TX(698)))) && less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far6_84160 = (equal(how_84155, TX(6448)) && !jam_84159);
Value a2_84161 = ({ const Value t212335 = self; ({ const Value t212336[] = {add(X_84146, sx_84153), Value((((equal(how_84155, TX(12647)) || equal(how_84155, TX(1426))) || far6_84160) ? 0.0 : 1.0))}; invoke(t212335, NM(1080), SITE(132611), t212336, uint32_t(2)); }); });
(void)({ const bool t212337 = false; set(get(self, NM(2268), SITE(132612)), NM(1080), Value(t212337), SITE(132613)); t212337; });
double floor9_84162 = Jmax(0.1, (num(sy_84154) - 0.34));
if (equal(how_84155, TX(3597))) {
(void)({ const Value t212338 = q2_84156; ({ const Value t212339[] = {({ const Value t212340[] = {X_84146, listed({({ const Value t212341[] = {Value(0.0), sx_84153, sy_84154, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_84154) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_84154) - 0.06)), Value(20.0)}), TX(7448), TX(7448), Value(0.0)}; call(G.key3_3848, undefined, t212341, uint32_t(10)); }), ({ const Value t212342[] = {Value(f14496(0.5, w_84149)), add(sx_84153, Value(0.05)), add(sy_84154, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13228), TX(13228), Value(0.0)}; call(G.key3_3848, undefined, t212342, uint32_t(10)); }), ({ const Value t212343[] = {Value(f14496(1.1, w_84149)), add(sx_84153, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13226), TX(13226), Value(20.0)}; call(G.key3_3848, undefined, t212343, uint32_t(10)); }), ({ const Value t212344[] = {Value(f14496(1.7, w_84149)), add(sx_84153, Value(0.1)), Value((G.STAND2_3823 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(1863), TX(1863), Value(60.0)}; call(G.key3_3848, undefined, t212344, uint32_t(10)); }), ({ const Value t212345[] = {Value(f14496(2.05, w_84149)), add(sx_84153, Value(0.04)), Value((G.STAND2_3823 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2563), TX(2563), Value(90.0)}; call(G.key3_3848, undefined, t212345, uint32_t(10)); }), ({ const Value t212346[] = {Value(f14496(2.4, w_84149)), sx_84153, Value(G.STAND2_3823), Value(0.0), Value(5.0), F6_84157, F6_84157, TX(1863), TX(1863), Value(90.0)}; call(G.key3_3848, undefined, t212346, uint32_t(10)); })}), Value(true)}; call(G.clip_3863, undefined, t212340, uint32_t(3)); })}; invoke(t212338, NM(5), SITE(132614), t212339, uint32_t(1)); }); });
} else {
if (equal(how_84155, TX(12647))) {
{
double fl_84164 = Jmax(0.08, (num(sy_84154) - 0.22)); Value e_84165 = get(get(self, NM(127), SITE(132615)), NM(38), SITE(132616)); Value st4_84166 = add(sx_84153, Value(0.3));
(void)({ const Value t212347 = q2_84156; ({ const Value t212348[] = {({ const Value t212349[] = {X_84146, listed({({ const Value t212350[] = {Value(0.0), sx_84153, sy_84154, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_84164 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_84164 + 0.14)), Value(20.0)}), TX(7448), TX(7448), Value(0.0), Value(0.0)}; call(G.key3_3848, undefined, t212350, uint32_t(11)); }), ({ const Value t212351[] = {Value(f14496(0.8, w_84149)), add(sx_84153, Value(0.08)), add(sy_84154, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_84164 + G.AN_3819)), Value(0.0)}), listed({Value(0.36), Value((fl_84164 + G.AN_3819)), Value(0.0)}), TX(13228), TX(13228), Value(0.0), Value(0.0)}; call(G.key3_3848, undefined, t212351, uint32_t(11)); }), ({ const Value t212352[] = {Value(f14496(1.5, w_84149)), add(sx_84153, Value(0.25)), Value((fl_84164 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_84164 + G.AN_3819)), Value(0.0)}), listed({Value(0.08), Value((fl_84164 + G.AN_3819)), Value(0.0)}), TX(13226), TX(13226), Value(0.0), Value(0.0)}; call(G.key3_3848, undefined, t212352, uint32_t(11)); }), ({ const Value t212353[] = {Value(f14496(2.0, w_84149)), add(sx_84153, Value(0.29)), Value((fl_84164 + G.STAND2_3823)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_84164 + G.AN_3819)), Value(0.0)}), listed({Value(0.0), Value((fl_84164 + G.AN_3819)), Value(0.0)}), TX(1863), TX(1863), Value(20.0), Value(0.0)}; call(G.key3_3848, undefined, t212353, uint32_t(11)); }), ({ const Value t212354[] = {Value(f14496(2.6, w_84149)), add(sx_84153, Value(0.26)), add(e_84165, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_84165) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_84165) - 0.2)), Value(0.0)}), TX(13228), TX(13228), Value(88.0)}; call(G.key3_3848, undefined, t212354, uint32_t(10)); }), ({ const Value t212355[] = {Value(f14496(3.1, w_84149)), st4_84166, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_3819), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(203), TX(203), Value(90.0)}; call(G.key3_3848, undefined, t212355, uint32_t(10)); }), ({ const Value t212356[] = {Value(f14496(3.7, w_84149)), st4_84166, Value(G.STAND2_3823), Value(0.0), Value(4.0), F6_84157, F6_84157, TX(1863), TX(1863), Value(90.0)}; call(G.key3_3848, undefined, t212356, uint32_t(10)); })}), Value(true)}; call(G.clip_3863, undefined, t212349, uint32_t(3)); })}; invoke(t212347, NM(5), SITE(132617), t212348, uint32_t(1)); }); });
}
} else {
if ((equal(how_84155, TX(2360)) || equal(how_84155, TX(1426)))) {
{
const Value t212360 = listOf((wing2_84152 ? ({ const Value t212357 = self; ({ const Value t212358[] = {Value((num(element(d_84151, 0.0)) - 0.35)), element(d_84151, 2.0)}; invoke(t212357, NM(109), SITE(132618), t212358, uint32_t(2)); }); }) : listed({Value((num(({ Value t212359 = element(d_84151, 0.0); add(t212359, element(d_84151, 1.0)); })) / 2.0)), element(d_84151, 2.0)}))); Value wx_84167 = element(t212360, 0.0); Value wy_84168 = element(t212360, 1.0); Value f3_84169 = wy_84168; double n3_84170 = Jmax(1.0, Jround(((num(f3_84169) - 0.1) / 0.4))); Value x_84171 = wx_84167; Value k0_84172 = (equal(how_84155, TX(1426)) ? listed({({ const Value t212361[] = {Value(0.0), sx_84153, add(sy_84154, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_84169, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_84169, Value(0.1)), Value(0.0)}), TX(7448), TX(7448), Value(0.0), Value(0.0)}; call(G.key3_3848, undefined, t212361, uint32_t(11)); }), ({ const Value t212362[] = {Value(f14496(0.7, w_84149)), sx_84153, add(sy_84154, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_84169, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_84169, Value(0.1)), Value(0.0)}), TX(1784), TX(1784), Value(0.0), Value(0.0)}; call(G.key3_3848, undefined, t212362, uint32_t(11)); }), ({ const Value t212363[] = {Value(f14496(1.5, w_84149)), Value((num(sx_84153) - 0.05)), add(add(f3_84169, Value(G.STAND2_3823)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_84169, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_84169, Value(0.19)), Value(0.0)}), TX(13226), TX(13226), Value(0.0), Value(0.0)}; call(G.key3_3848, undefined, t212363, uint32_t(11)); }), ({ const Value t212364[] = {Value(f14496(2.1, w_84149)), Value((num(sx_84153) - 0.1)), add(add(f3_84169, Value(G.STAND2_3823)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_84169, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_84169, Value(0.32)), Value(0.0)}), TX(1863), TX(1863), Value(60.0), Value(0.0)}; call(G.key3_3848, undefined, t212364, uint32_t(11)); }), ({ const Value t212365[] = {Value(f14496(2.7, w_84149)), Value((num(sx_84153) - 0.12)), Value((num(add(f3_84169, Value(G.STAND2_3823))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_84169, Value(G.AN_3819)), Value(0.0)}), listed({Value(0.05), add(f3_84169, Value(G.AN_3819)), Value(0.0)}), TX(2563), TX(2563), Value(90.0), Value(1.0)}; call(G.key3_3848, undefined, t212365, uint32_t(11)); }), ({ const Value t212366[] = {Value(f14496(3.4, w_84149)), x_84171, Value((num(add(f3_84169, Value(G.STAND2_3823))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_84169, Value(G.AN_3819)), Value(0.0)}), listed({Value(0.0), add(f3_84169, Value(G.AN_3819)), Value(0.0)}), TX(2563), TX(2563), Value(180.0), Value(1.0)}; call(G.key3_3848, undefined, t212366, uint32_t(11)); }), ({ const Value t212367[] = {Value(f14496(3.9, w_84149)), x_84171, Value((num(add(f3_84169, Value(G.STAND2_3823))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_84169, Value(G.AN_3819)), Value(0.0)}), listed({Value(0.0), add(f3_84169, Value(G.AN_3819)), Value(0.0)}), TX(2563), TX(2563), Value(268.0), Value(1.0)}; call(G.key3_3848, undefined, t212367, uint32_t(11)); })}) : listed({({ const Value t212368[] = {Value(0.0), sx_84153, sy_84154, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_84169, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_84169, Value(0.1)), Value(0.0)}), TX(7448), TX(7448), Value(0.0)}; call(G.key3_3848, undefined, t212368, uint32_t(10)); }), ({ const Value t212369[] = {Value(f14496(0.8, w_84149)), add(sx_84153, Value(0.05)), sy_84154, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_84169, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_84169, Value(0.1)), Value(0.0)}), TX(698), TX(698), Value(45.0)}; call(G.key3_3848, undefined, t212369, uint32_t(10)); }), ({ const Value t212370[] = {Value(f14496(1.5, w_84149)), x_84171, add(f3_84169, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_84169, Value(G.AN_3819)), Value(0.0)}), listed({Value(0.06), add(f3_84169, Value(G.AN_3819)), Value(0.0)}), TX(1784), TX(2563), Value(180.0)}; call(G.key3_3848, undefined, t212370, uint32_t(10)); }), ({ const Value t212371[] = {Value(f14496(2.0, w_84149)), x_84171, Value((num(add(f3_84169, Value(G.STAND2_3823))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_84169, Value(G.AN_3819)), Value(0.0)}), listed({Value(0.0), add(f3_84169, Value(G.AN_3819)), Value(0.0)}), TX(1784), TX(1784), Value(268.0)}; call(G.key3_3848, undefined, t212371, uint32_t(10)); })}));
double tt_84173 = (equal(how_84155, TX(1426)) ? 3.9 : 2.0);
{ double i_84174 = 1.0;
for (; (i_84174 <= n3_84170); (i_84174 = (i_84174 + 1.0))) {
{
double y_84175 = (num(f3_84169) * (1.0 - (i_84174 / n3_84170))); double yy_84176 = (num(f3_84169) * (1.0 - ((i_84174 - 1.0) / n3_84170))); Value dn_84177 = listed({Value(0.0), Value((y_84175 + G.AN_3819)), Value((-8.0))}); Value st4_84178 = listed({Value(0.12), Value((yy_84176 + G.AN_3819)), Value((-8.0))}); double o_84179 = Jmod(i_84174, 2.0);
(void)(tt_84173 = (tt_84173 + 0.42));
(void)({ const Value t212373 = k0_84172; ({ const Value t212374[] = {({ const Value t212375[] = {Value(f14496(tt_84173, w_84149)), x_84171, Value(((y_84175 + G.STAND2_3823) - 0.1)), Value(9.0), Value(18.0), (truthy(o_84179) ? dn_84177 : st4_84178), (truthy(o_84179) ? st4_84178 : dn_84177), (truthy(o_84179) ? TX(1784) : TX(791)), (truthy(o_84179) ? TX(791) : TX(1784)), Value(270.0)}; call(G.key3_3848, undefined, t212375, uint32_t(10)); })}; invoke(t212373, NM(5), SITE(132619), t212374, uint32_t(1)); }); });
(void)(tt_84173 = (tt_84173 + 0.32));
(void)({ const Value t212376 = k0_84172; ({ const Value t212377[] = {({ const Value t212378[] = {Value(f14496(tt_84173, w_84149)), x_84171, Value(((y_84175 + G.STAND2_3823) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_84175 + G.AN_3819)), Value(0.0)}), listed({Value(0.0), Value((y_84175 + G.AN_3819)), Value(0.0)}), TX(1784), TX(1784), Value(270.0)}; call(G.key3_3848, undefined, t212378, uint32_t(10)); })}; invoke(t212376, NM(5), SITE(132620), t212377, uint32_t(1)); }); });
}
} }
(void)({ const Value t212379 = k0_84172; ({ const Value t212380[] = {({ const Value t212381[] = {Value(f14496((tt_84173 + 0.5), w_84149)), x_84171, Value(G.STAND2_3823), Value(0.0), Value(4.0), F6_84157, F6_84157, TX(1863), TX(1863), Value(270.0)}; call(G.key3_3848, undefined, t212381, uint32_t(10)); })}; invoke(t212379, NM(5), SITE(132621), t212380, uint32_t(1)); }); });
(void)({ const Value t212382 = q2_84156; ({ const Value t212383[] = {({ const Value t212384[] = {X_84146, k0_84172, Value(true)}; call(G.clip_3863, undefined, t212384, uint32_t(3)); }), ({ const Value t212385[] = {Value(180.0), Value(0.5)}; call(G.turn3_3860, undefined, t212385, uint32_t(2)); })}; invoke(t212382, NM(5), SITE(132622), t212383, uint32_t(2)); }); });
if (equal(how_84155, TX(2360))) {
(void)({ const double t212386 = 1.0; set(self, NM(3185), Value(t212386), SITE(132623)); t212386; });
} else {
(void)({ const bool t212387 = true; set(self, NM(567), Value(t212387), SITE(132624)); t212387; });
}
(void)({ const double t212388 = 0.25; set(a2_84161, NM(3169), Value(t212388), SITE(132625)); t212388; });
}
} else {
if (equal(how_84155, TX(1239))) {
{
Value S37_84180 = sy_84154; Value x_84181 = sx_84153; Value l_84182 = get(get(self, NM(127), SITE(132626)), NM(109), SITE(132627)); Value W6_84183 = get(get(self, NM(127), SITE(132628)), NM(347), SITE(132629));
(void)({ const Value t212389 = q2_84156; ({ const Value t212390[] = {({ const Value t212391[] = {X_84146, listed({({ const Value t212392[] = {Value(0.0), x_84181, S37_84180, l_84182, Value(((-num(l_84182)) * 0.4)), listed({Value(0.2), Value((num(S37_84180) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_84180) - 0.53)), Value((-10.0))}), W6_84183, W6_84183, Value(0.0)}; call(G.key3_3848, undefined, t212392, uint32_t(10)); }), ({ const Value t212393[] = {Value(0.6), add(x_84181, Value(0.06)), S37_84180, Value((num(l_84182) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_3819), Value((-10.0))}), listed({Value(0.08), Value(G.AN_3819), Value((-10.0))}), TX(7448), TX(7448), Value(0.0)}; call(G.key3_3848, undefined, t212393, uint32_t(10)); }), ({ const Value t212394[] = {Value(1.2), add(x_84181, Value(0.1)), Value(({ double t212395 = G.STAND2_3823; Jmax(t212395, num(add(S37_84180, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_3819), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_3819 + 0.1)), Value((-30.0))}), TX(7448), TX(13228), Value(0.0)}; call(G.key3_3848, undefined, t212394, uint32_t(10)); }), ({ const Value t212396[] = {Value(1.75), add(x_84181, Value(0.08)), Value((G.STAND2_3823 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_3819), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(7448), TX(13228), Value(0.0)}; call(G.key3_3848, undefined, t212396, uint32_t(10)); }), ({ const Value t212397[] = {Value(2.25), add(x_84181, Value(0.04)), Value((G.STAND2_3823 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_3819), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(7448), TX(1863), Value(0.0)}; call(G.key3_3848, undefined, t212397, uint32_t(10)); }), ({ const Value t212398[] = {Value(2.7), add(x_84181, Value(0.02)), Value(G.STAND2_3823), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_3819), Value(0.0)}), F6_84157, TX(1863), TX(1863), Value(0.0)}; call(G.key3_3848, undefined, t212398, uint32_t(10)); })}), Value(true)}; call(G.clip_3863, undefined, t212391, uint32_t(3)); })}; invoke(t212389, NM(5), SITE(132630), t212390, uint32_t(1)); }); });
}
} else {
if (jam_84159) {
{
double y_84184 = ({ Value t212399 = element(d_84151, 3.0); (num(t212399) - (equal(how_84155, TX(1760)) ? 0.18 : 0.3)); }); double m3_84185 = ((num(({ Value t212400 = element(d_84151, 0.0); add(t212400, element(d_84151, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t212401 = q2_84156; ({ const Value t212402[] = {({ const Value t212403[] = {TX(208), Value(0.7)}; call(G.act_3861, undefined, t212403, uint32_t(2)); }), ({ const Value t212404[] = {X_84146, listed({({ const Value t212405[] = {Value(0.0), Value(m3_84185), Value(y_84184), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_84184 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_84184 + 0.04)), Value(60.0)}), TX(13228), TX(13228), Value(90.0)}; call(G.key3_3848, undefined, t212405, uint32_t(10)); }), ({ const Value t212406[] = {Value(f14496(0.6, w_84149)), Value(m3_84185), Value((y_84184 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_84184 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_84184 - 0.18)), Value(20.0)}), TX(13228), TX(13228), Value(90.0)}; call(G.key3_3848, undefined, t212406, uint32_t(10)); }), ({ const Value t212407[] = {Value(f14496(1.3, w_84149)), Value(m3_84185), Value((y_84184 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_84184 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_84184 - 0.48))), Value(0.0)}), TX(13228), TX(13228), Value(90.0)}; call(G.key3_3848, undefined, t212407, uint32_t(10)); }), ({ const Value t212408[] = {Value(f14496(1.75, w_84149)), Value(m3_84185), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_3819), Value(0.0)}), listed({Value(0.02), Value(G.AN_3819), Value(0.0)}), TX(2563), TX(2563), Value(90.0)}; call(G.key3_3848, undefined, t212408, uint32_t(10)); }), ({ const Value t212409[] = {Value(f14496(2.4, w_84149)), Value(m3_84185), Value(G.STAND2_3823), Value(0.0), Value(4.0), F6_84157, F6_84157, TX(1863), TX(1863), Value(90.0)}; call(G.key3_3848, undefined, t212409, uint32_t(10)); })}), Value(true)}; call(G.clip_3863, undefined, t212404, uint32_t(3)); })}; invoke(t212401, NM(5), SITE(132631), t212402, uint32_t(2)); }); });
(void)({ const double t212410 = 0.7; set(a2_84161, NM(831), Value(t212410), SITE(132632)); t212410; });
(void)({ const double t212411 = 0.35; set(a2_84161, NM(3169), Value(t212411), SITE(132633)); t212411; });
}
} else {
{
double f3_84186 = (far6_84160 ? (-90.0) : 90.0); double L2_84187 = (far6_84160 ? 0.0 : 1.0); Value x_84188 = add(element(d_84151, 0.0), Value(0.42)); Value fe_84189 = listed({Value(0.62), Value(floor9_84162), Value(20.0)}); Value fr_84190 = listed({Value(0.56), Value(floor9_84162), Value(20.0)});
(void)({ const Value t212412 = q2_84156; ({ const Value t212413[] = {({ const Value t212414[] = {X_84146, listed({({ const Value t212415[] = {Value(0.0), sx_84153, sy_84154, Value((-16.0)), Value(6.0), fe_84189, fr_84190, TX(7448), TX(7448), Value(0.0), Value(L2_84187)}; call(G.key3_3848, undefined, t212415, uint32_t(11)); }), ({ const Value t212416[] = {Value(f14496(0.6, w_84149)), sx_84153, sy_84154, Value((-10.0)), Value(4.0), fe_84189, fr_84190, TX(7448), TX(698), Value((f3_84186 * 0.17)), Value(L2_84187)}; call(G.key3_3848, undefined, t212416, uint32_t(11)); }), ({ const Value t212417[] = {Value(f14496(1.3, w_84149)), add(sx_84153, Value(0.04)), sy_84154, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_3819 + 0.02)), Value(0.0)}), TX(698), TX(698), Value((f3_84186 * 0.9)), Value(L2_84187)}; call(G.key3_3848, undefined, t212417, uint32_t(11)); }), ({ const Value t212418[] = {Value(f14496(1.9, w_84149)), ({ const Value t212419[] = {sx_84153, x_84188, Value(0.4)}; call(G.mix13_3805, undefined, t212419, uint32_t(3)); }), add(sy_84154, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_3819), Value(0.0)}), listed({Value(0.32), Value(G.AN_3819), Value(0.0)}), TX(13225), TX(13228), Value(f3_84186), Value(L2_84187)}; call(G.key3_3848, undefined, t212418, uint32_t(11)); }), ({ const Value t212420[] = {Value(f14496(2.45, w_84149)), x_84188, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_3819), Value(0.0)}), listed({Value(0.1), Value(G.AN_3819), Value(0.0)}), TX(13225), TX(2563), Value(f3_84186), Value(L2_84187)}; call(G.key3_3848, undefined, t212420, uint32_t(11)); }), ({ const Value t212421[] = {Value(f14496(3.0, w_84149)), x_84188, Value(G.STAND2_3823), Value(0.0), Value(4.0), F6_84157, F6_84157, TX(1863), TX(1863), Value(f3_84186), Value(L2_84187)}; call(G.key3_3848, undefined, t212421, uint32_t(11)); })}), Value(true)}; call(G.clip_3863, undefined, t212414, uint32_t(3)); })}; invoke(t212412, NM(5), SITE(132634), t212413, uint32_t(1)); }); });
(void)({ const double t212422 = f14496(1.25, w_84149); set(a2_84161, NM(958), Value(t212422), SITE(132635)); t212422; });
if (!far6_84160) {
(void)({ const double t212423 = 1.0; set(self, NM(3185), Value(t212423), SITE(132636)); t212423; });
} else {
{
Value end_84191 = (truthy(({ const Value t212424 = c2_84147; truthy(t212424) ? t212424 : Value(less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_84145, NM(171), SITE(132637))) - 0.55)) : add(get(g_84145, NM(646), SITE(132638)), Value(0.55)));
(void)({ const Value t212425 = q2_84156; ({ const Value t212426[] = {({ const Value t212427[] = {Value(function(w14497, "", 1, {}, 2))}; call(G.call2_3862, undefined, t212427, uint32_t(1)); }), (truthy(hot3_84148) ? ({ const Value t212428[] = {add(X_84146, end_84191), Value(3.2)}; call(G.run5_3859, undefined, t212428, uint32_t(2)); }) : ({ const Value t212429[] = {add(X_84146, end_84191)}; call(G.walk2_3857, undefined, t212429, uint32_t(1)); })), ({ const Value t212430[] = {Value(function(w14498, "", 1, {}, 2))}; call(G.call2_3862, undefined, t212430, uint32_t(1)); })}; invoke(t212425, NM(5), SITE(132639), t212426, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_84158)) {
{
(void)({ const bool t212431 = true; set(self, NM(1387), Value(t212431), SITE(132640)); t212431; });
(void)({ const Value t212432 = q2_84156; ({ const Value t212433[] = {({ const Value t212434[] = {TX(208), Value(0.5)}; call(G.act_3861, undefined, t212434, uint32_t(2)); }), ({ const Value t212435[] = {TX(1308), Value(1.3)}; call(G.act_3861, undefined, t212435, uint32_t(2)); }), ({ const Value t212436[] = {(less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13233) : TX(999)), Value(1.5)}; call(G.act_3861, undefined, t212436, uint32_t(2)); })}; invoke(t212432, NM(5), SITE(132641), t212433, uint32_t(3)); }); });
}
}
(void)({ const Value t212437 = a2_84161; ({ const Value t212438[] = {({ Arr* t212439 = array(2); spread(t212439, q2_84156); spread(t212439, ({ const Value t212440 = self; ({ const Value t212441[] = {why_84143, t_84144, hot3_84148}; invoke(t212440, NM(1298), SITE(132642), t212441, uint32_t(3)); }); })); Value{t212439}; })}; invoke(t212437, NM(3213), SITE(132643), t212438, uint32_t(1)); }); });
if (truthy(hot3_84148)) {
(void)({ const Value t212442 = self; ({ const Value t212443[] = {X_84146}; invoke(t212442, NM(3214), SITE(132644), t212443, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t212445 = ({ const Value t212444 = c2_84147; !truthy(t212444) ? t212444 : Value(equal(get(c2_84147, NM(1838), SITE(132645)), Value(2.0))); }); !truthy(t212445) ? t212445 : Value(less(get(self, NM(537), SITE(132646)), Value(1.0), 1)); }))) {
(void)({ const Value t212446 = self; ({ const Value t212447[] = {X_84146, Value(true)}; invoke(t212446, NM(3214), SITE(132647), t212447, uint32_t(2)); }); });
}
}
return undefined;
}
// lid 129713
Value w14553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84689 = c[0]; Value ox_84690 = c[1]; Value y_84691 = c[2]; Value k_84692 = c[3]; 
Value q2_84693 = get(self, NM(850), SITE(134138)); bool back4_84694 = ({ Value t214167 = get(get(self, NM(127), SITE(134139)), NM(1805), SITE(134140)); less(t214167, Value((num(get(self, NM(1095), SITE(134141))) * 0.45)), 0); }); Value L2_84695 = (back4_84694 ? get(q2_84693, NM(752), SITE(134142)) : get(q2_84693, NM(1697), SITE(134143)));
if ((!truthy(L2_84695) || less(lengthOf(L2_84695, SITE(134144)), Value(3.0), 0))) {
return undefined;
}
Value nose_84696 = (back4_84694 ? get(q2_84693, NM(171), SITE(134145)) : get(q2_84693, NM(646), SITE(134146))); Value P14_84697 = (truthy(nose_84696) ? ({ const Value t214169 = ({ Arr* t214168 = array(1); spread(t214168, L2_84695); Value{t214168}; }); invoke(t214169, NM(160), SITE(134147), nullptr, uint32_t(0)); }) : L2_84695); double dir_84698 = Jsign(({ Value t214172 = element(({ const Value t214170 = P14_84697; ({ const Value t214171[] = {Value((-1.0))}; invoke(t214170, NM(6), SITE(134148), t214171, uint32_t(1)); }); }), 0.0); (num(t214172) - num(element(element(P14_84697, 0.0), 0.0))); })); double a2_84699 = (({ double t214174 = ({ double t214173 = (-num(get(self, NM(1697), SITE(134149)))); (t214173 * (truthy(nose_84696) ? 42.0 : 47.0)); }); (t214174 * G.D5_3799); }) * dir_84698); double C1_84700 = std::cos(a2_84699); double S110_84701 = std::sin(a2_84699); Value hx7_84702 = add(ox_84690, Value((num(element(element(P14_84697, 0.0), 0.0)) * num(k_84692)))); double hy2_84703 = (num(y_84691) - (num(element(element(P14_84697, 0.0), 1.0)) * num(k_84692))); Value n3_84705 = lengthOf(P14_84697, SITE(134150));
(void)({ const Value t214175 = x_84689; invoke(t214175, NM(54), SITE(134151), nullptr, uint32_t(0)); });
(void)({ const Value t214177 = ({ const Value t214176 = TX(51); set(x_84689, NM(126), t214176, SITE(134152)); t214176; }); set(x_84689, NM(125), t214177, SITE(134153)); t214177; });
{
Value f3_84712 = element(P14_84697, Jround(((num(n3_84705) - 1.0) * 0.72))); Value b_84713 = listed({add(ox_84690, Value((num(({ const Value t214178[] = {element(element(P14_84697, 0.0), 0.0), element(({ const Value t214179 = P14_84697; ({ const Value t214180[] = {Value((-1.0))}; invoke(t214179, NM(6), SITE(134154), t214180, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_3805, undefined, t214178, uint32_t(3)); })) * num(k_84692)))), Value((num(y_84691) - ((num(element(f3_84712, 1.0)) - 0.06) * num(k_84692))))}); Value t_84714 = f14554(f3_84712, 0.05, P14_84697, k_84692, hx7_84702, C1_84700, S110_84701, hy2_84703);
(void)({ const Value t214181 = TX(3721); set(x_84689, NM(146), t214181, SITE(134155)); t214181; });
(void)({ const double t214182 = Jmax(1.0, (0.022 * num(k_84692))); set(x_84689, NM(147), Value(t214182), SITE(134156)); t214182; });
(void)({ const Value t214183 = x_84689; invoke(t214183, NM(148), SITE(134157), nullptr, uint32_t(0)); });
(void)({ const Value t214184 = x_84689; ({ Arr* t214185 = array(1); spread(t214185, b_84713); const Value t214185r = invoke(t214184, NM(149), SITE(134158), t214185->a, uint32_t(t214185->n)); keep(t214185); t214185r; }); });
(void)({ const Value t214186 = x_84689; ({ Arr* t214187 = array(1); spread(t214187, t_84714); const Value t214187r = invoke(t214186, NM(62), SITE(134159), t214187->a, uint32_t(t214187->n)); keep(t214187); t214187r; }); });
(void)({ const Value t214188 = x_84689; invoke(t214188, NM(150), SITE(134160), nullptr, uint32_t(0)); });
}
(void)({ const Value t214189 = x_84689; invoke(t214189, NM(148), SITE(134161), nullptr, uint32_t(0)); });
(void)({ const Value t214190 = P14_84697; ({ const Value t214191[] = {Value(function(w14556, "", 2, {x_84689, P14_84697, k_84692, hx7_84702, Value(C1_84700), Value(S110_84701), Value(hy2_84703)}, 2))}; invoke(t214190, NM(12), SITE(134162), t214191, uint32_t(1)); }); });
{ Value i_84717 = n3_84705;
for (; truthy(({ const double t214193 = num(i_84717); i_84717 = Value((t214193 - 1.0)); t214193; })); ) {
(void)({ const Value t214194 = x_84689; ({ Arr* t214195 = array(1); spread(t214195, ({ Value t214196 = element(P14_84697, i_84717); f14554(t214196, f14555(i_84717, n3_84705), P14_84697, k_84692, hx7_84702, C1_84700, S110_84701, hy2_84703); })); const Value t214195r = invoke(t214194, NM(62), SITE(134163), t214195->a, uint32_t(t214195->n)); keep(t214195); t214195r; }); });
} }
(void)({ const Value t214197 = x_84689; invoke(t214197, NM(158), SITE(134164), nullptr, uint32_t(0)); });
(void)({ const Value t214199 = ({ const Value t214198 = get(self, NM(999), SITE(134165)); truthy(t214198) ? t214198 : G.FILL2_3802; }); set(x_84689, NM(49), t214199, SITE(134166)); t214199; });
(void)({ const Value t214200 = x_84689; invoke(t214200, NM(74), SITE(134167), nullptr, uint32_t(0)); });
(void)({ const Value t214201 = TX(13261); set(x_84689, NM(49), t214201, SITE(134168)); t214201; });
(void)({ const Value t214202 = x_84689; invoke(t214202, NM(74), SITE(134169), nullptr, uint32_t(0)); });
(void)({ const Value t214204 = ({ const Value t214203 = self; invoke(t214203, NM(599), SITE(134170), nullptr, uint32_t(0)); }); set(x_84689, NM(146), t214204, SITE(134171)); t214204; });
(void)({ const double t214205 = 1.1; set(x_84689, NM(147), Value(t214205), SITE(134172)); t214205; });
(void)({ const Value t214206 = x_84689; invoke(t214206, NM(150), SITE(134173), nullptr, uint32_t(0)); });
(void)({ const Value t214207 = TX(2416); set(x_84689, NM(146), t214207, SITE(134174)); t214207; });
(void)({ const double t214208 = 0.8; set(x_84689, NM(147), Value(t214208), SITE(134175)); t214208; });
(void)({ const Value t214209 = x_84689; invoke(t214209, NM(148), SITE(134176), nullptr, uint32_t(0)); });
(void)({ const Value t214212 = ({ const Value t214210 = P14_84697; ({ const Value t214211[] = {Value(1.0), Value((-1.0))}; invoke(t214210, NM(358), SITE(134177), t214211, uint32_t(2)); }); }); ({ const Value t214213[] = {Value(function(w14557, "", 1, {x_84689, P14_84697, k_84692, hx7_84702, Value(C1_84700), Value(S110_84701), Value(hy2_84703)}, 2))}; invoke(t214212, NM(12), SITE(134178), t214213, uint32_t(1)); }); });
(void)({ const Value t214214 = x_84689; invoke(t214214, NM(150), SITE(134179), nullptr, uint32_t(0)); });
(void)({ const Value t214215 = TX(390); set(x_84689, NM(146), t214215, SITE(134180)); t214215; });
(void)({ const double t214216 = Jmax(1.5, (0.035 * num(k_84692))); set(x_84689, NM(147), Value(t214216), SITE(134181)); t214216; });
(void)({ const Value t214217 = x_84689; invoke(t214217, NM(148), SITE(134182), nullptr, uint32_t(0)); });
(void)({ const Value t214218 = P14_84697; ({ const Value t214219[] = {Value(function(w14558, "", 2, {n3_84705, x_84689, ox_84690, k_84692, y_84691}, 2))}; invoke(t214218, NM(12), SITE(134183), t214219, uint32_t(1)); }); });
(void)({ const Value t214220 = x_84689; invoke(t214220, NM(150), SITE(134184), nullptr, uint32_t(0)); });
(void)({ const Value t214221 = x_84689; invoke(t214221, NM(61), SITE(134185), nullptr, uint32_t(0)); });
return undefined;
}
// climbs 129782
Value w14563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84747 = c[0]; 
return Value((!!truthy(get(a2_84747, NM(702), SITE(134237))) && equal(get(get(a2_84747, NM(702), SITE(134238)), NM(895), SITE(134239)), TX(13231))));
}
// constructor 130108
Value w14584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t214721 = ({ Obj* t214720 = object(1); copyInto(t214720, G.REST2_3890); Value{t214720}; }); set(self, NM(702), t214721, SITE(134582)); t214721; });
(void)({ const double t214722 = (-1.0); set(self, NM(89), Value(t214722), SITE(134583)); t214722; });
(void)({ const Value t214723 = TX(26); set(self, NM(9), t214723, SITE(134584)); t214723; });
(void)({ const Value t214724 = null; set(self, NM(623), t214724, SITE(134585)); t214724; });
(void)({ const Value t214726 = ({ const Value t214725[] = {Value(340.0)}; construct(global(NM(624), SITE(134586)), t214725, uint32_t(1)); }); set(self, NM(632), t214726, SITE(134587)); t214726; });
(void)({ const bool t214727 = false; set(self, NM(277), Value(t214727), SITE(134588)); t214727; });
(void)({ const Value t214728 = Value(array()); set(self, NM(3246), t214728, SITE(134589)); t214728; });
(void)({ const double t214729 = 0.0; set(self, NM(1219), Value(t214729), SITE(134590)); t214729; });
(void)({ const double t214730 = 0.0; set(self, NM(1099), Value(t214730), SITE(134591)); t214730; });
(void)({ const Value t214731 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(296), t214731, SITE(134592)); t214731; });
return self;
}
// function 130480
Value w14606(const Call& c) { (void)c;     Value v_85104 = c[0]; 
return Value((num(v_85104) / 255.0));
}
// read4 131508
Value w14701(const Call& c) { (void)c;     Value k_85642 = c[0]; Value d_85643 = c[1]; 
{ try {
return ({ const Value t216812 = ({ const Value t216808 = global(NM(2312), SITE(136685)); ({ const Value t216809[] = {({ const Value t216810 = global(NM(3288), SITE(136686)); ({ const Value t216811[] = {k_85642}; invoke(t216810, NM(3289), SITE(136687), t216811, uint32_t(1)); }); })}; invoke(t216808, NM(3290), SITE(136688), t216809, uint32_t(1)); }); }); !t216812.none() ? t216812 : d_85643; });
}
 catch (Thrown& t216807) { (void)t216807; 
return d_85643;
} }
}
// list 131534
Value w14710(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216840 = get(G.D7_3927, NM(303), SITE(136703)); ({ const Value t216841[] = {Value(function(w14711, "", 1, {}, 2))}; invoke(t216840, NM(41), SITE(136704), t216841, uint32_t(1)); }); });
}
// function 133282
Value w14960(const Call& c) { Globals& G = *now_; (void)c;     Value e_86257 = c[0]; 
return Value((({ Value t219508 = ({ const Value t219505[] = {e_86257, TX(13505), TX(13507), TX(2144), TX(7794)}; call(G.at9_3969, undefined, t219505, uint32_t(5)); }); (num(t219508) * num(({ const Value t219506 = e_86257; ({ const Value t219507[] = {Value(0.0), Value(5.0)}; invoke(t219506, NM(493), SITE(139117), t219507, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133340
Value w15013(const Call& c) { (void)c;     Value e_86310 = c[0]; 
return Value(({ double t219841 = ({ double t219840 = ({ Value t219837 = ({ const Value t219833 = e_86310; ({ const Value t219834[] = {TX(13171), TX(320)}; invoke(t219833, NM(6), SITE(139279), t219834, uint32_t(2)); }); }); (num(t219837) * num(({ const Value t219835 = e_86310; ({ const Value t219836[] = {Value(0.0), Value(5.0)}; invoke(t219835, NM(493), SITE(139280), t219836, uint32_t(2)); }); }))); }); (t219840 * num(add(({ const Value t219838 = e_86310; ({ const Value t219839[] = {Value(262.0), Value(335.0)}; invoke(t219838, NM(510), SITE(139281), t219839, uint32_t(2)); }); }), Value(0.1)))); }); (t219841 * (truthy(get(e_86310, NM(3415), SITE(139282))) ? 1.2 : 0.6)); }));
}
// function 133404
Value w15073(const Call& c) { (void)c;     Value e_86370 = c[0]; 
return Value((truthy(get(e_86370, NM(534), SITE(139491))) ? 0.35 : 0.0));
}
// function 133518
Value w15129(const Call& c) { (void)c;     Value e_86434 = c[0]; 
return Value((({ double t220539 = ({ Value t220536 = ({ const Value t220532 = e_86434; ({ const Value t220533[] = {TX(1735), TX(13486)}; invoke(t220532, NM(6), SITE(139589), t220533, uint32_t(2)); }); }); (num(t220536) * num(({ const Value t220534 = e_86434; ({ const Value t220535[] = {Value((-2.0)), Value(3.0)}; invoke(t220534, NM(493), SITE(139590), t220535, uint32_t(2)); }); }))); }); (t220539 * num(({ const Value t220537 = e_86434; ({ const Value t220538[] = {Value(78.0), Value(265.0)}; invoke(t220537, NM(510), SITE(139591), t220538, uint32_t(2)); }); }))); }) * 0.7));
}
// function 134507
Value w15370(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_86977 = c[0]; 
return ({ const Value t223058 = self; ({ const Value t223059[] = {k2_86977}; invoke(t223058, NM(3437), SITE(141581), t223059, uint32_t(1)); }); });
}
// function 135839
Value w15537(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_87601 = c[0]; 
return ({ const Value t225050 = self; ({ const Value t225051[] = {k_87601}; invoke(t225050, NM(10), SITE(143468), t225051, uint32_t(1)); }); });
}
// function 135863
Value w15544(const Call& c) { (void)c;     Value x_87625 = c[0]; 
return Value(!equal(x_87625, ({ 0.0; undefined; })));
}
// stands 137223
Value w15634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_88230 = c[0]; Value finish2_88231 = c[1]; Value k_88232 = c[2]; 
const Value t226908 = get(self, NM(965), SITE(145085)); needObject(t226908); Value c2_88233 = get(t226908, NM(127), SITE(145086)); Value box10_88234 = get(t226908, NM(259), SITE(145087)); Value right_88235 = get(t226908, NM(422), SITE(145088)); Value L2_88236 = get(t226908, NM(97), SITE(145089)); Value here3_88237 = get(t226908, NM(309), SITE(145090)); Value s2_88238 = get(t226908, NM(283), SITE(145091)); Value line8_88239 = get(t226908, NM(92), SITE(145092)); Value lit6_88240 = get(t226908, NM(351), SITE(145093)); double m3_88241 = (num(k_88232) * 0.62); double G14_88243 = 34.0; double W6_88244 = 25.0; double hazy2_88245 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_88237, NM(331), SITE(145094)))))); double rows2_88247 = 5.0; double step3_88248 = (0.62 * m3_88241); double n0_88249 = (std::floor(((num(s2_88238) - (num(get(box10_88234, NM(32), SITE(145095))) / m3_88241)) / G14_88243)) - 1.0); double n1_88250 = (std::ceil((num(add(s2_88238, Value((num(get(box10_88234, NM(32), SITE(145096))) / m3_88241)))) / G14_88243)) + 1.0); Value now3_88251 = get(self, NM(90), SITE(145097)); Value wetish_88252 = ({ const Value t226909[] = {get(here3_88237, NM(293), SITE(145098)), Value(0.05), Value(0.25)}; call(G.ease_27, undefined, t226909, uint32_t(3)); }); Value folk3_88253 = Value(array()); Value heads2_88254 = construct(global(NM(511), SITE(145099)), nullptr, uint32_t(0));
{ double n3_88265 = n0_88249;
for (; (n3_88265 <= n1_88250); (n3_88265 = (n3_88265 + 1.0))) {
{
double a2_88266 = ((n3_88265 * G14_88243) + 4.0);
if (((a2_88266 < (-34.0)) || less(Value(a2_88266), add(finish2_88231, Value(60.0)), 1))) {
continue;
}
Value x_88267 = f15635(a2_88266, box10_88234, s2_88238, m3_88241); double w_88268 = (W6_88244 * m3_88241);
if ((less(x_88267, add(right_88235, Value(20.0)), 1) || ({ Value t226911 = add(x_88267, Value(w_88268)); less(t226911, Value((num(get(box10_88234, NM(0), SITE(145100))) - 20.0)), 0); }))) {
continue;
}
(void)({ const Value t226912 = f15636(listed({Value(64.0), Value(68.0), Value(72.0)}), 0.04, L2_88236, lit6_88240, hazy2_88245); set(c2_88233, NM(49), t226912, SITE(145101)); t226912; });
(void)({ const Value t226913 = c2_88233; invoke(t226913, NM(148), SITE(145102), nullptr, uint32_t(0)); });
(void)({ const Value t226914 = c2_88233; ({ const Value t226915[] = {x_88267, y_88230}; invoke(t226914, NM(149), SITE(145103), t226915, uint32_t(2)); }); });
(void)({ const Value t226916 = c2_88233; ({ const Value t226917[] = {x_88267, Value((num(y_88230) - step3_88248))}; invoke(t226916, NM(62), SITE(145104), t226917, uint32_t(2)); }); });
(void)({ const Value t226918 = c2_88233; ({ const Value t226919[] = {add(x_88267, Value(step3_88248)), Value((num(y_88230) - (rows2_88247 * step3_88248)))}; invoke(t226918, NM(62), SITE(145105), t226919, uint32_t(2)); }); });
(void)({ const Value t226920 = c2_88233; ({ const Value t226921[] = {Value((num(add(x_88267, Value(w_88268))) - step3_88248)), Value((num(y_88230) - (rows2_88247 * step3_88248)))}; invoke(t226920, NM(62), SITE(145106), t226921, uint32_t(2)); }); });
(void)({ const Value t226922 = c2_88233; ({ const Value t226923[] = {add(x_88267, Value(w_88268)), Value((num(y_88230) - step3_88248))}; invoke(t226922, NM(62), SITE(145107), t226923, uint32_t(2)); }); });
(void)({ const Value t226924 = c2_88233; ({ const Value t226925[] = {add(x_88267, Value(w_88268)), y_88230}; invoke(t226924, NM(62), SITE(145108), t226925, uint32_t(2)); }); });
(void)({ const Value t226926 = c2_88233; invoke(t226926, NM(74), SITE(145109), nullptr, uint32_t(0)); });
(void)({ const Value t226927 = f15636(listed({Value(120.0), Value(126.0), Value(130.0)}), MISSING, L2_88236, lit6_88240, hazy2_88245); set(c2_88233, NM(146), t226927, SITE(145110)); t226927; });
(void)({ const double t226928 = 0.7; set(c2_88233, NM(147), Value(t226928), SITE(145111)); t226928; });
(void)({ const Value t226929 = c2_88233; invoke(t226929, NM(148), SITE(145112), nullptr, uint32_t(0)); });
{ double r_88269 = 1.0;
for (; (r_88269 <= rows2_88247); (r_88269 = (r_88269 + 1.0))) {
{
(void)({ const Value t226931 = c2_88233; ({ const Value t226932[] = {add(x_88267, Value(((r_88269 * 0.2) * step3_88248))), Value((num(y_88230) - (r_88269 * step3_88248)))}; invoke(t226931, NM(149), SITE(145113), t226932, uint32_t(2)); }); });
(void)({ const Value t226933 = c2_88233; ({ const Value t226934[] = {Value(({ Value t226935 = add(x_88267, Value(w_88268)); (num(t226935) - ((r_88269 * 0.2) * step3_88248)); })), Value((num(y_88230) - (r_88269 * step3_88248)))}; invoke(t226933, NM(62), SITE(145114), t226934, uint32_t(2)); }); });
}
} }
(void)({ const Value t226936 = c2_88233; invoke(t226936, NM(150), SITE(145115), nullptr, uint32_t(0)); });
{ double r_88270 = 0.0;
for (; (r_88270 < rows2_88247); (r_88270 = (r_88270 + 1.0))) {
{ double i_88271 = 0.0;
for (; (i_88271 < 30.0); (i_88271 = (i_88271 + 1.0))) {
{
Value h4_88272 = ({ const Value t226939[] = {Value(n3_88265), Value(r_88270), Value(i_88271)}; call(G.hash_28, undefined, t226939, uint32_t(3)); }); double full_88273 = (1.0 - (0.45 * num(({ const Value t226940[] = {Value((std::fabs((a2_88266 - (num(finish2_88231) * 0.15))) / num(finish2_88231)))}; call(G.clamp_24, undefined, t226940, uint32_t(1)); })))); Value a__88274 = ({ const Value t226941[] = {Value(((num(get(self, NM(2618), SITE(145116))) * full_88273) - num(h4_88272))), Value(0.0), Value(0.06)}; call(G.ease_27, undefined, t226941, uint32_t(3)); });
if (less(a__88274, Value(0.02), 2)) {
continue;
}
Value px3_88275 = ({ Value t226944 = add(x_88267, Value((step3_88248 * (0.5 + (0.2 * r_88270))))); add(t226944, Value(((({ double t226943 = (i_88271 + 0.25); (t226943 + (0.5 * num(({ const Value t226942[] = {Value(n3_88265), Value(r_88270), Value(i_88271), Value(1.0)}; call(G.hash_28, undefined, t226942, uint32_t(4)); })))); }) * (w_88268 - (2.0 * step3_88248))) / 30.0))); }); double py2_88276 = (num(y_88230) - ((r_88270 + 1.0) * step3_88248)); Value die2_88277 = ({ const Value t226945[] = {Value(n3_88265), Value(i_88271), Value(r_88270), Value(2.0)}; call(G.hash_28, undefined, t226945, uint32_t(4)); }); double up6_88278 = (({ double t226949 = (std::fabs(std::sin(({ double t226946 = (num(now3_88251) * (3.0 + (2.0 * num(h4_88272)))); (t226946 + i_88271); }))) * 0.1); (t226949 * num(({ const Value t226947[] = {({ const Value t226948 = get(self, NM(2149), SITE(145117)); truthy(t226948) ? t226948 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_27, undefined, t226947, uint32_t(3)); }))); }) * m3_88241);
(void)({ const Value t226950 = folk3_88253; ({ const Value t226951[] = {listed({Value(r_88270), px3_88275, Value((py2_88276 - up6_88278)), a__88274, Value(double(i32(({ Value t226953 = ({ const Value t226952[] = {Value(n3_88265), Value(i_88271), Value(r_88270), Value(5.0)}; call(G.hash_28, undefined, t226952, uint32_t(4)); }); (num(t226953) * G.FANS_2120); })) | i32(0.0))), die2_88277})}; invoke(t226950, NM(5), SITE(145118), t226951, uint32_t(1)); }); });
double o_88279 = (num(({ const Value t226954[] = {Value(({ double t226956 = (0.6 * num(wetish_88252)); (t226956 - num(({ const Value t226955[] = {Value(n3_88265), Value(i_88271), Value(r_88270), Value(3.0)}; call(G.hash_28, undefined, t226955, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_27, undefined, t226954, uint32_t(3)); })) * num(a__88274));
if ((o_88279 > 0.05)) {
(void)({ Value t226959 = add(TX(13678), f15636(({ Value t226958 = G.BROLLY_4058; element(t226958, double(i32((num(({ const Value t226957[] = {Value(n3_88265), Value(i_88271), Value(r_88270), Value(4.0)}; call(G.hash_28, undefined, t226957, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), 0.04, L2_88236, lit6_88240, hazy2_88245)); f15637(t226959, listed({px3_88275, Value((py2_88276 - up6_88278)), Value(o_88279)}), heads2_88254); });
}
}
} }
} }
}
} }
double hw_88256 = Jmax(1.4, (0.42 * m3_88241)); double hh_88257 = (1.5 * m3_88241);
if (truthy(lengthOf(folk3_88253, SITE(145119)))) {
{
Value q__88280 = Value(function(w15638, "q_", 1, {}, 2)); Value g_88281 = ({ const Value t226964 = listed({({ const Value t226960 = L2_88236; ({ const Value t226961[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t226960, NM(393), SITE(145120), t226961, uint32_t(1)); }); }), ({ const Value t226962 = L2_88236; ({ const Value t226963[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t226962, NM(393), SITE(145121), t226963, uint32_t(1)); }); }), get(L2_88236, NM(399), SITE(145122))}); ({ const Value t226965[] = {Value(function(w15639, "", 1, {q__88280}, 2))}; invoke(t226964, NM(41), SITE(145123), t226965, uint32_t(1)); }); }); double hz_88282 = (Jround((num(({ const Value t226966[] = {Value((hazy2_88245 + 0.06))}; call(G.clamp_24, undefined, t226966, uint32_t(1)); })) * 20.0)) / 20.0); double li_88283 = (Jround((num(lit6_88240) * 10.0)) / 10.0); double w_88284 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_88241) * num(({ const Value t226967 = get(global(NM(2043), SITE(145124)), NM(1089), SITE(145125)); truthy(t226967) ? t226967 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_88285 = ({ Value t226970 = Value(function(w15640, "", 1, {L2_88236, Value(li_88283), Value(hz_88282)}, 2)); f3114(t226970, ({ const Value t226968 = global(NM(2312), SITE(145126)); ({ const Value t226969[] = {listed({Value(w_88284), g_88281, Value(hz_88282), Value(li_88283)})}; invoke(t226968, NM(2313), SITE(145127), t226969, uint32_t(1)); }); }), w_88284); }); double W1_88286 = (1.1 * m3_88241); double H1_88287 = (2.2 * m3_88241);
(void)({ const Value t226971 = folk3_88253; ({ const Value t226972[] = {Value(function(w15641, "", 2, {}, 2))}; invoke(t226971, NM(21), SITE(145128), t226972, uint32_t(1)); }); });
for (Walk t226973(folk3_88253); t226973.next();) { const Value t226974 = listOf(t226973.now()); Value px3_88293 = element(t226974, 1.0); Value py2_88294 = element(t226974, 2.0); Value a__88295 = element(t226974, 3.0); Value k__88296 = element(t226974, 4.0); Value die2_88297 = element(t226974, 5.0);
(void)({ const Value t226975 = c2_88233; ({ const Value t226976[] = {I2_88285, Value((num(k__88296) * w_88284)), Value(((f3113(now3_88251, die2_88297, ({ const Value t226977 = get(self, NM(2149), SITE(145129)); truthy(t226977) ? t226977 : Value(0.0); })) * 2.0) * w_88284)), Value(w_88284), Value((2.0 * w_88284)), Value((num(px3_88293) - ((W1_88286 / 2.0) * num(a__88295)))), Value(({ Value t226978 = add(py2_88294, Value((0.55 * m3_88241))); (num(t226978) - (H1_88287 * num(a__88295))); })), Value((W1_88286 * num(a__88295))), Value((H1_88287 * num(a__88295)))}; invoke(t226975, NM(329), SITE(145130), t226976, uint32_t(9)); }); });
}
}
}
for (Walk t226979(heads2_88254); t226979.next();) { const Value t226980 = listOf(t226979.now()); Value col_88298 = element(t226980, 0.0); Value l_88299 = element(t226980, 1.0);
if (equal(element(col_88298, 0.0), TX(13678))) {
{
(void)({ const Value t226983 = ({ const Value t226981 = col_88298; ({ const Value t226982[] = {Value(1.0)}; invoke(t226981, NM(358), SITE(145131), t226982, uint32_t(1)); }); }); set(c2_88233, NM(49), t226983, SITE(145132)); t226983; });
(void)({ const Value t226984 = c2_88233; invoke(t226984, NM(148), SITE(145133), nullptr, uint32_t(0)); });
for (Walk t226985(l_88299); t226985.next();) { const Value t226986 = listOf(t226985.now()); Value px3_88300 = element(t226986, 0.0); Value py2_88301 = element(t226986, 1.0); Value o_88302 = element(t226986, 2.0);
{
double q2_88303 = ((hw_88256 * 0.95) * num(o_88302));
(void)({ const Value t226987 = c2_88233; ({ const Value t226988[] = {Value((num(px3_88300) - q2_88303)), Value((num(py2_88301) - (hh_88257 * 1.05)))}; invoke(t226987, NM(149), SITE(145134), t226988, uint32_t(2)); }); });
(void)({ const Value t226989 = c2_88233; ({ const Value t226990[] = {px3_88300, Value((num(py2_88301) - (hh_88257 * 1.9))), add(px3_88300, Value(q2_88303)), Value((num(py2_88301) - (hh_88257 * 1.05)))}; invoke(t226989, NM(157), SITE(145135), t226990, uint32_t(4)); }); });
}
}
(void)({ const Value t226991 = c2_88233; invoke(t226991, NM(74), SITE(145136), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t226993 = ({ const Value t226992[] = {line8_88239, Value((0.75 * (1.0 - hazy2_88245)))}; call(G.css_1335, undefined, t226992, uint32_t(2)); }); set(c2_88233, NM(146), t226993, SITE(145137)); t226993; });
(void)({ const double t226994 = 1.0; set(c2_88233, NM(147), Value(t226994), SITE(145138)); t226994; });
double T4_88258 = Jmin((7.5 * m3_88241), ((num(y_88230) - num(get(box10_88234, NM(33), SITE(145139)))) * 0.82));
(void)({ const Value t226995 = Value(array()); set(self, NM(3524), t226995, SITE(145140)); t226995; });
(void)({ const Value t226996 = c2_88233; invoke(t226996, NM(148), SITE(145141), nullptr, uint32_t(0)); });
{ double n3_88304 = n0_88249;
for (; (n3_88304 <= n1_88250); (n3_88304 = (n3_88304 + 1.0))) {
{
Value x_88305 = f15635(((n3_88304 * G14_88243) + 1.5), box10_88234, s2_88238, m3_88241);
if ((((((n3_88304 * G14_88243) < (-34.0)) || ({ double t226998 = (n3_88304 * G14_88243); less(Value(t226998), add(finish2_88231, Value(170.0)), 1); })) || less(x_88305, Value((num(get(box10_88234, NM(0), SITE(145142))) - 40.0)), 0)) || less(x_88305, add(right_88235, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t226999 = c2_88233; ({ const Value t227000[] = {x_88305, y_88230}; invoke(t226999, NM(149), SITE(145143), t227000, uint32_t(2)); }); });
(void)({ const Value t227001 = c2_88233; ({ const Value t227002[] = {x_88305, Value((num(y_88230) - T4_88258))}; invoke(t227001, NM(62), SITE(145144), t227002, uint32_t(2)); }); });
(void)({ const Value t227003 = c2_88233; ({ const Value t227004[] = {Value((num(x_88305) - 4.0)), Value((num(y_88230) - T4_88258))}; invoke(t227003, NM(149), SITE(145145), t227004, uint32_t(2)); }); });
(void)({ const Value t227005 = c2_88233; ({ const Value t227006[] = {add(x_88305, Value(4.0)), Value((num(y_88230) - T4_88258))}; invoke(t227005, NM(62), SITE(145146), t227006, uint32_t(2)); }); });
(void)({ const Value t227007 = get(self, NM(3524), SITE(145147)); ({ const Value t227008[] = {listed({x_88305, Value((num(y_88230) - T4_88258))})}; invoke(t227007, NM(5), SITE(145148), t227008, uint32_t(1)); }); });
}
} }
(void)({ const Value t227009 = c2_88233; invoke(t227009, NM(150), SITE(145149), nullptr, uint32_t(0)); });
(void)({ const Value t227010 = f15636(listed({Value(104.0), Value(108.0), Value(112.0)}), MISSING, L2_88236, lit6_88240, hazy2_88245); set(c2_88233, NM(49), t227010, SITE(145150)); t227010; });
(void)({ const Value t227011 = c2_88233; ({ const Value t227012[] = {get(box10_88234, NM(0), SITE(145151)), Value((num(y_88230) - (0.5 * m3_88241))), get(box10_88234, NM(32), SITE(145152)), Value((0.5 * m3_88241))}; invoke(t227011, NM(73), SITE(145153), t227012, uint32_t(4)); }); });
(void)({ const Value t227014 = ({ const Value t227013[] = {get(get(self, NM(965), SITE(145154)), NM(336), SITE(145155)), Value(0.3)}; call(G.css_1335, undefined, t227013, uint32_t(2)); }); set(c2_88233, NM(49), t227014, SITE(145156)); t227014; });
(void)({ const Value t227015 = c2_88233; ({ const Value t227016[] = {get(box10_88234, NM(0), SITE(145157)), Value((num(y_88230) - (0.5 * m3_88241))), get(box10_88234, NM(32), SITE(145158)), Value(1.0)}; invoke(t227015, NM(73), SITE(145159), t227016, uint32_t(4)); }); });
return undefined;
}
// word 137331
Value w15647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_88330 = get(self, NM(309), SITE(145195));
if (truthy(({ const bool t227072 = !truthy(h4_88330); t227072 ? Value(t227072) : get(self, NM(463), SITE(145196)); }))) {
return null;
}
return (less(get(h4_88330, NM(2698), SITE(145202)), Value(0.15), 1) ? TX(13679) : (less(get(h4_88330, NM(2678), SITE(145201)), Value(0.1), 1) ? TX(13680) : (less(get(h4_88330, NM(603), SITE(145200)), Value(0.3), 1) ? TX(13681) : (less(get(h4_88330, NM(1195), SITE(145199)), Value(0.1), 1) ? TX(13682) : (less(get(h4_88330, NM(1268), SITE(145198)), Value(0.02), 1) ? TX(13683) : (less(get(h4_88330, NM(398), SITE(145197)), Value((-4.0)), 0) ? TX(13684) : TX(13685)))))));
}
// drink 138098
Value w15718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88561 = c[0]; Value dt_88562 = c[1]; Value i_88563 = c[2]; 
double v_88564 = ({ const double t227905 = std::fabs(num(({ const Value t227904 = get(t_88561, NM(1381), SITE(146150)); !t227904.none() ? t227904 : Value((num(get(t_88561, NM(1739), SITE(146151))) / 3.6)); }))); truthy(t227905) ? t227905 : 0.0; }); Value l_88565 = get(t_88561, NM(3537), SITE(146152));
if (!truthy(({ const Value t227906 = global(NM(1021), SITE(146153)); ({ const Value t227907[] = {l_88565}; invoke(t227906, NM(1235), SITE(146154), t227907, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_88566 = get(self, NM(3538), SITE(146155));
if ((!truthy(q2_88566) || !equal(get(q2_88566, NM(302), SITE(146156)), i_88563))) {
(void)(q2_88566 = ({ const Value t227908 = made(SHAPE(2195), {i_88563, l_88565, Value(v_88564), l_88565, Value(v_88564), Value(0.0), Value(false), TX(26)}); set(self, NM(3538), t227908, SITE(146157)); t227908; }));
}
double k_88567 = (1.0 - std::exp(((-num(dt_88562)) / 3.2)));
(void)({ const Value t227909 = q2_88566; const Value t227911 = get(t227909, NM(330), SITE(146158)); const Value t227912 = add(t227911, Value(((num(l_88565) - num(get(q2_88566, NM(330), SITE(146159)))) * k_88567))); set(t227909, NM(330), t227912, SITE(146160)); t227912; });
(void)({ const Value t227913 = q2_88566; const Value t227915 = get(t227913, NM(321), SITE(146161)); const Value t227916 = add(t227915, Value(((v_88564 - num(get(q2_88566, NM(321), SITE(146162)))) * k_88567))); set(t227913, NM(321), t227916, SITE(146163)); t227916; });
(void)({ const Value t227917 = q2_88566; const Value t227919 = get(t227917, NM(361), SITE(146164)); const Value t227920 = add(t227919, Value((({ Value t227921 = get(q2_88566, NM(330), SITE(146165)); (num(t227921) - num(get(q2_88566, NM(361), SITE(146166)))); }) * k_88567))); set(t227917, NM(361), t227920, SITE(146167)); t227920; });
(void)({ const Value t227922 = q2_88566; const Value t227924 = get(t227922, NM(32), SITE(146168)); const Value t227925 = add(t227924, Value((({ Value t227926 = get(q2_88566, NM(321), SITE(146169)); (num(t227926) - num(get(q2_88566, NM(32), SITE(146170)))); }) * k_88567))); set(t227922, NM(32), t227925, SITE(146171)); t227925; });
bool way2_88568 = (truthy(get(q2_88566, NM(1212), SITE(146172))) ? ((v_88564 * 3.6) > 6.0) : ((v_88564 * 3.6) > 12.0));
if (!equal(Value(way2_88568), get(q2_88566, NM(1212), SITE(146173)))) {
{
(void)({ const bool t227927 = way2_88568; set(q2_88566, NM(1212), Value(t227927), SITE(146174)); t227927; });
(void)({ const double t227928 = 0.0; set(q2_88566, NM(609), Value(t227928), SITE(146175)); t227928; });
}
}
if ((({ const Value t227929 = q2_88566; const Value t227931 = get(t227929, NM(609), SITE(146176)); const double t227932 = (num(t227931) - num(dt_88562)); set(t227929, NM(609), Value(t227932), SITE(146177)); t227932; }) > 0.0)) {
return undefined;
}
(void)({ const double t227933 = 1.0; set(q2_88566, NM(609), Value(t227933), SITE(146178)); t227933; });
(void)({ Value t227940 = q2_88566; ({ const Value t227939 = (way2_88568 ? ({ const Value t227934 = G.U_106; ({ const Value t227935[] = {Value(Jmin(99.9, (less(get(q2_88566, NM(361), SITE(146181)), Value(0.02), 0) ? 0.0 : (({ Value t227936 = get(q2_88566, NM(361), SITE(146179)); (num(t227936) / Jmax(1.5, (num(get(q2_88566, NM(32), SITE(146180))) * 3.6))); }) * 100.0))))}; invoke(t227934, NM(556), SITE(146182), t227935, uint32_t(1)); }); }) : (less(get(t_88561, NM(2178), SITE(146185)), Value(0.0), 1) ? glue({({ const Value t227937 = G.U_106; ({ const Value t227938[] = {TX(4683), get(q2_88566, NM(361), SITE(146183)), Value(1.0)}; invoke(t227937, NM(283), SITE(146184), t227938, uint32_t(3)); }); }), TX(13694)}) : TX(26))); set(t227940, NM(60), t227939, SITE(146186)); t227939; }); });
return undefined;
}
// hit 138842
Value w15805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_88880 = c[0]; Value s2_88881 = c[1]; Value w_88882 = c[2]; Value t229005 = c[3]; if (t229005.undef()) t229005 = Value(0.0); Value after_88883 = t229005; 
(void)({ const Value t229006 = get(self, NM(2585), SITE(147479)); ({ const Value t229007[] = {made(SHAPE(2219), {({ Value t229008 = get(self, NM(807), SITE(147480)); add(t229008, Value((num(after_88883) / 1000.0))); }), ({ Value t229009 = get(self, NM(807), SITE(147481)); add(t229009, Value((num(add(after_88883, ms_88880)) / 1000.0))); }), s2_88881, w_88882})}; invoke(t229006, NM(5), SITE(147482), t229007, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2585), SITE(147483)), SITE(147484)), Value(12.0), 1)) {
(void)({ const Value t229010 = get(self, NM(2585), SITE(147485)); invoke(t229010, NM(369), SITE(147486), nullptr, uint32_t(0)); });
}
return undefined;
}
// coatOf 139808
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89038 = c[0]; 
return ({ const Value t229281 = get(c2_89038, NM(999), SITE(147667)); !t229281.none() ? t229281 : ({ const Value t229280[] = {Value(7.0), get(c2_89038, NM(302), SITE(147668)), get(c2_89038, NM(1), SITE(147669))}; call(G.coatFor_4203, undefined, t229280, uint32_t(3)); }); });
}
// labour 139971
Value w15918(const Call& c) { (void)c;     Value car3_89118 = c[0]; 
return Value((less(({ const Value t229435 = get(car3_89118, NM(1863), SITE(147787)); truthy(t229435) ? t229435 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t229434 = get(car3_89118, NM(1863), SITE(147786)); truthy(t229434) ? t229434 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// ok 140360
Value w15963(const Call& c) { (void)c;      
return Value(true);
}
// look 140694
Value w16072(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89335 = c[0]; Value id_89336 = c[1]; 
(void)({ const Value t230022[] = {s2_89335}; call(G.free2_4282, undefined, t230022, uint32_t(1)); });
Value c2_89337 = ({ const Value t230023[] = {s2_89335, id_89336}; call(G.own7_4218, undefined, t230023, uint32_t(2)); });
(void)({ const Value t230024[] = {({ const Value t230028 = ({ const Value t230025 = c2_89337; !truthy(t230025) ? t230025 : Value(!truthy(get(c2_89337, NM(1804), SITE(148237)))); }); !truthy(t230028) ? t230028 : Value(({ Value t230027 = get(c2_89337, NM(901), SITE(148238)); less(t230027, ({ const Value t230026[] = {s2_89335}; call(G.stamp2_4217, undefined, t230026, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4281, undefined, t230024, uint32_t(2)); });
if (truthy(get(c2_89337, NM(1818), SITE(148239)))) {
{
(void)({ const Value t230029 = G.W5_4340; ({ const Value t230030[] = {s2_89335, c2_89337, TX(2727)}; invoke(t230029, NM(1792), SITE(148240), t230030, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t230031[] = {s2_89335}; call(G.evening_4283, undefined, t230031, uint32_t(1)); });
(void)({ const Value t230032[] = {c2_89337, Value(0.05)}; call(G.learn_4236, undefined, t230032, uint32_t(2)); });
double n3_89338 = 0.0;
for (Walk t230033(get(c2_89337, NM(1801), SITE(148241))); t230033.next();) { Value x_89339 = t230033.now();
{
if (truthy(({ const bool t230035 = !truthy(get(x_89339, NM(1784), SITE(148242))); !t230035 ? Value(t230035) : ({ const Value t230034[] = {c2_89337, x_89339}; call(G.plain10_4245, undefined, t230034, uint32_t(2)); }); }))) {
{
(void)({ const bool t230036 = true; set(x_89339, NM(1784), Value(t230036), SITE(148243)); t230036; });
(n3_89338 = (n3_89338 + 1.0));
}
}
if (truthy(({ const Value t230037 = get(x_89339, NM(1784), SITE(148244)); !truthy(t230037) ? t230037 : Value(!truthy(get(x_89339, NM(1763), SITE(148245)))); }))) {
{
(void)({ const Value t230041 = ({ const Value t230038[] = {({ Value t230040 = add(({ const Value t230039 = get(x_89339, NM(304), SITE(148246)); truthy(t230039) ? t230039 : Value(0.0); }), Value(0.1)); add(t230040, Value(((0.5 * num(get(c2_89337, NM(1863), SITE(148247)))) / 100.0))); })}; call(G.r2_4121, undefined, t230038, uint32_t(1)); }); set(x_89339, NM(304), t230041, SITE(148248)); t230041; });
if ((less(get(c2_89337, NM(1863), SITE(148249)), Value(70.0), 3) || less(get(x_89339, NM(304), SITE(148250)), Value(1.0), 3))) {
{
(void)({ const bool t230042 = true; set(x_89339, NM(1763), Value(t230042), SITE(148251)); t230042; });
(n3_89338 = (n3_89338 + 1.0));
}
}
}
}
}
}
(void)({ const Value t230044 = ({ const Value t230043[] = {s2_89335}; call(G.stamp2_4217, undefined, t230043, uint32_t(1)); }); set(c2_89337, NM(1813), t230044, SITE(148252)); t230044; });
if (truthy(n3_89338)) {
(void)({ const Value t230045[] = {s2_89335, glue({TX(13932), ({ const Value t230046[] = {get(c2_89337, NM(302), SITE(148253))}; call(G.the_4145, undefined, t230046, uint32_t(1)); }), TX(2582), ({ const Value t230053 = ({ const Value t230051 = ({ const Value t230049 = ({ const Value t230047 = get(c2_89337, NM(1801), SITE(148254)); ({ const Value t230048[] = {Value(function(w16073, "", 1, {}, 2))}; invoke(t230047, NM(4), SITE(148255), t230048, uint32_t(1)); }); }); ({ const Value t230050[] = {Value(function(w16074, "", 1, {s2_89335, c2_89337}, 2))}; invoke(t230049, NM(41), SITE(148256), t230050, uint32_t(1)); }); }); ({ const Value t230052[] = {Value((-2.0))}; invoke(t230051, NM(358), SITE(148257), t230052, uint32_t(1)); }); }); ({ const Value t230054[] = {TX(335)}; invoke(t230053, NM(42), SITE(148258), t230054, uint32_t(1)); }); })})}; call(G.note_4191, undefined, t230045, uint32_t(2)); });
}
return undefined;
}
// rent 141138
Value w16111(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89461 = c[0]; Value k_89462 = c[1]; Value cover3_89463 = c[2]; 
(void)({ const Value t230654[] = {s2_89461}; call(G.free2_4282, undefined, t230654, uint32_t(1)); });
Value h4_89464 = ({ Value t230655 = get(s2_89461, NM(1896), SITE(148687)); element(t230655, num(k_89462)); });
(void)({ const Value t230656[] = {({ const Value t230658 = ({ const Value t230657 = h4_89464; !truthy(t230657) ? t230657 : Value(!truthy(get(s2_89461, NM(1890), SITE(148688)))); }); !truthy(t230658) ? t230658 : Value(!truthy(get(s2_89461, NM(1889), SITE(148689)))); }), TX(13921)}; call(G.need2_4281, undefined, t230656, uint32_t(2)); });
Value p_89465 = ({ Value t230660 = get(h4_89464, NM(389), SITE(148690)); add(t230660, (truthy(num(cover3_89463)) ? ({ const Value t230659[] = {Value((num(get(h4_89464, NM(389), SITE(148691))) * 0.45))}; call(G.round52_4125, undefined, t230659, uint32_t(1)); }) : Value(0.0))); }); double dep_89466 = (truthy(({ const Value t230662 = get(h4_89464, NM(302), SITE(148692)); !truthy(t230662) ? t230662 : Value(less(get(({ Value t230661 = G.CARS3_4135; element(t230661, get(h4_89464, NM(302), SITE(148693))); }), NM(1878), SITE(148694)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t230663[] = {s2_89461, add(p_89465, Value(dep_89466))}; call(G.cash_4284, undefined, t230663, uint32_t(2)); });
(void)({ const Value t230664[] = {Value(((!truthy(get(get(s2_89461, NM(1815), SITE(148695)), NM(3624), SITE(148696))) || ({ Value t230666 = get(get(s2_89461, NM(1815), SITE(148697)), NM(3624), SITE(148698)); less(t230666, ({ const Value t230665[] = {s2_89461}; call(G.stamp2_4217, undefined, t230665, uint32_t(1)); }), 2); })) || less(get(({ Value t230667 = G.CARS3_4135; element(t230667, get(h4_89464, NM(302), SITE(148699))); }), NM(1878), SITE(148700)), Value(20000.0), 0))), TX(14048)}; call(G.need2_4281, undefined, t230664, uint32_t(2)); });
(void)f4379(s2_89461, Value((-num(p_89465))), TX(3037));
Value car3_89467 = f4381(s2_89461, get(h4_89464, NM(302), SITE(148701)), Value(0.12));
(void)({ const Value t230668 = Value(array()); set(car3_89467, NM(1801), t230668, SITE(148702)); t230668; });
(void)({ const Value t230670 = made(SHAPE(669), {get(({ Value t230669 = G.CARS3_4135; element(t230669, get(h4_89464, NM(302), SITE(148703))); }), NM(1123), SITE(148704)), Value(90.0)}); set(car3_89467, NM(1824), t230670, SITE(148705)); t230670; });
(void)({ const Value t230671 = made(SHAPE(673), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_89467, NM(1915), t230671, SITE(148706)); t230671; });
(void)({ const bool t230672 = true; set(car3_89467, NM(1842), Value(t230672), SITE(148707)); t230672; });
(void)({ const Value t230674 = (truthy(num(cover3_89463)) ? ({ const Value t230673[] = {Value((num(get(h4_89464, NM(1891), SITE(148708))) * 0.3))}; call(G.round52_4125, undefined, t230673, uint32_t(1)); }) : get(h4_89464, NM(1891), SITE(148709))); set(car3_89467, NM(1891), t230674, SITE(148710)); t230674; });
(void)({ const Value t230675 = car3_89467; set(s2_89461, NM(1890), t230675, SITE(148711)); t230675; });
(void)({ const Value t230676 = Value(array()); set(s2_89461, NM(1896), t230676, SITE(148712)); t230676; });
return undefined;
}
// f3 141877
Value f16163(Value v_89581, Value s2_89577, Value e_89578) { Globals& G = *now_; 
return ({ const Value t230912[] = {Value(Jround(({ double t230917 = ({ Value t230916 = ({ const Value t230913[] = {s2_89577, ({ const Value t230914 = v_89581; truthy(t230914) ? t230914 : Value(0.0); })}; call(G.pays_4327, undefined, t230913, uint32_t(2)); }); (num(t230916) * num(({ const Value t230915 = get(e_89578, NM(14), SITE(148938)); truthy(t230915) ? t230915 : Value(1.0); }))); }); (t230917 * (truthy(get(e_89578, NM(1808), SITE(148939))) ? G.CLUTCHPAY_4167 : 1.0)); })))}; call(G.money_4124, undefined, t230912, uint32_t(1)); });
}
// par 142481
Value w16315(const Call& c) { Globals& G = *now_; (void)c;     Value i_89873 = c[0]; 
return element(get(element(G.T3_4140, i_89873), NM(1774), SITE(150293)), 2.0);
}
// function 143883
Value w16480(const Call& c) { (void)c;     Value c2_90298 = c[0]; 
return ({ const Value t233309 = get(c2_90298, NM(275), SITE(151616)); ({ const Value t233310[] = {get(c2_90298, NM(0), SITE(151617))}; invoke(t233309, NM(3519), SITE(151618), t233310, uint32_t(1)); }); });
}
// drawing 143919
Value w16486(const Call& c) { (void)c;     Value p_90311 = c[0]; Value t233342 = c[1]; if (t233342.undef()) t233342 = Value(0.0); Value askew_90312 = t233342; 
return ({ const Value t233343 = p_90311; ({ const Value t233344[] = {Value(0.21), Value(0.3), Value(function(w16487, "", 1, {}, 2)), askew_90312}; invoke(t233343, NM(546), SITE(151661), t233344, uint32_t(4)); }); });
}
// HALF 144024
Value w16511(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF4_4425);
}
// rest 144044
Value w16531(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_4436;
}
// function 144845
Value w16619(const Call& c) { (void)c;   const double a2_90576 = num(c.fn->held_()[0]);  Value q2_90588 = c[0]; Value r_90589 = c[1]; 
return Value(({ double t234032 = std::sin(num(add(Value(a2_90576), r_90589))); (t234032 - std::sin(num(add(Value(a2_90576), q2_90588)))); }));
}
// function 145288
Value w16748(const Call& c) { (void)c;   Box* s2_90805 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90805->v = Value(Jmod((num(s2_90805->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 145817
Value w16794(const Call& c) { (void)c;     Value e_90929 = c[0]; 
return get(e_90929, NM(88), SITE(152809));
}
// function 145817
Value w16796(const Call& c) { (void)c;     Value c2_90931 = c[0]; 
return Value(!truthy(get(c2_90931, NM(1842), SITE(152811))));
}
// function 146355
Value w16828(const Call& c) { (void)c;   const Value d_91014 = c.fn->held_()[0];  Value q2_91020 = c[0]; 
return Value((num(q2_91020) * (0.2 + (0.8 * num(d_91014)))));
}
// function 146444
Value w16846(const Call& c) { (void)c;     Value c2_91071 = c[0]; 
return ({ const Value t235352 = c2_91071; ({ const Value t235353[] = {TX(3898), Value(function(w16847, "", 1, {c2_91071}, 2))}; invoke(t235352, NM(2073), SITE(153081), t235353, uint32_t(2)); }); });
}
// key 147062
Value w16958(const Call& c) { (void)c;     Value s2_91333 = c[0]; 
return ({ const Value t236185 = listed({TX(4168), Value(Jround(num(get(s2_91333, NM(292), SITE(153645)))))}); invoke(t236185, NM(42), SITE(153646), nullptr, uint32_t(0)); });
}
// function 147293
Value w17003(const Call& c) { (void)c;     Value a3_91486 = c[0]; Value b_91487 = c[1]; 
return (({ Value t236569 = element(b_91487, 0.0); less(t236569, element(a3_91486, 0.0), 1); }) ? b_91487 : a3_91486);
}
// view 147312
Value w17008(const Call& c) { Globals& G = *now_; (void)c;   const double a2_91498 = num(c.fn->held_()[0]);  Value t_91504 = c[0]; 
return listed({Value((a2_91498 + 0.9)), Value(1.15), ({ const Value t236607[] = {Value(1.35), Value(1.6), ({ const Value t236608[] = {t_91504, Value(0.0), Value(5.0)}; call(G.S19_4556, undefined, t236608, uint32_t(3)); })}; call(G.mix24_4551, undefined, t236607, uint32_t(3)); })});
}
// S21 148094
Value w17065(const Call& c) { Globals& G = *now_; (void)c;     Value t_91644 = c[0]; Value a2_91645 = c[1]; Value b_91646 = c[2]; 
return ({ const Value t236855[] = {Value(({ double t236856 = (num(t_91644) - num(a2_91645)); (t236856 / (num(b_91646) - num(a2_91645))); }))}; call(G.ease17_4612, undefined, t236855, uint32_t(1)); });
}
// nuts 148100
Value w17068(const Call& c) { Globals& G = *now_; (void)c;     Value p_91652 = c[0]; Value x_91653 = c[1]; Value y_91654 = c[2]; Value t_91655 = c[3]; Value t236858 = c[4]; if (t236858.undef()) t236858 = Value(0.054); Value r_91656 = t236858; Value one7_91657 = c[5]; 
if (truthy(one7_91657)) {
{
if (less(t_91655, Value(0.8), 0)) {
(void)({ const Value t236859 = p_91652; ({ const Value t236860[] = {x_91653, y_91654, Value(0.02), TX(3466), Value(0.8)}; invoke(t236859, NM(133), SITE(154055), t236860, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_91658 = 0.0;
for (; (n3_91658 < 5.0); (n3_91658 = (n3_91658 + 1.0))) {
if (less(t_91655, Value(({ double t236862 = (n3_91658 + 1.0); (t236862 * G.NUT_4616); })), 0)) {
{
double a2_91659 = ((({ double t236863 = n3_91658; (t236863 * num(G.TAU73_4613)); }) / 5.0) + 0.3);
(void)({ const Value t236864 = p_91652; ({ const Value t236865[] = {add(x_91653, Value((std::cos(a2_91659) * num(r_91656)))), add(y_91654, Value((std::sin(a2_91659) * num(r_91656)))), Value(0.012), TX(3466), Value(0.6)}; invoke(t236864, NM(133), SITE(154056), t236865, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// paint 148475
Value w17088(const Call& c) { (void)c;     Value c2_91707 = c[0]; 
return f5114(c2_91707);
}
// at 148971
Value w17151(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91862 = c.fn->held_()[0]; const Value x_91861 = c.fn->held_()[1]; const Value G14_91860 = c.fn->held_()[2]; const Value t0_91863 = c.fn->held_()[3];  Value t_91864 = c[0]; 
Value m3_91865 = ({ const Value t237257 = w_91862; ({ const Value t237258[] = {t_91864}; invoke(t237257, NM(6), SITE(154381), t237258, uint32_t(1)); }); });
if (equal(get(m3_91865, NM(94), SITE(154382)), TX(703))) {
(void)({ double t237260 = (num(x_91861) - 0.42); f4698(m3_91865, Value(t237260), Value(({ double t237259 = Jmin(1.25, (num(get(G14_91860, NM(543), SITE(154383))) * 0.72)); (t237259 + (0.06 * std::sin((num(t_91864) * 5.0)))); })), undefined); });
}
return made(SHAPE(2350), {m3_91865, (truthy(({ const Value t237261[] = {t_91864, add(t0_91863, Value(3.2)), add(t0_91863, Value(4.0))}; call(G.on9_4642, undefined, t237261, uint32_t(3)); })) ? listed({Value(function(w17152, "", 1, {t_91864, t0_91863, x_91861, G14_91860}, 2))}) : Value(array()))});
}
// at 149078
Value w17181(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91958 = c.fn->held_()[0]; const double x_91957 = num(c.fn->held_()[1]); const double d_91956 = num(c.fn->held_()[2]); const Value G14_91955 = c.fn->held_()[3]; const Value t0_91959 = c.fn->held_()[4];  Value t_91960 = c[0]; 
Value m3_91961 = ({ const Value t237551 = w_91958; ({ const Value t237552[] = {t_91960}; invoke(t237551, NM(6), SITE(154606), t237552, uint32_t(1)); }); });
if (equal(get(m3_91961, NM(94), SITE(154607)), TX(4075))) {
(void)f4698(m3_91961, Value((x_91957 - (d_91956 * 0.5))), get(G14_91955, NM(2040), SITE(154608)), undefined);
}
return made(SHAPE(2395), {m3_91961, made(SHAPE(2405), {Value(({ Value t237555 = ({ const Value t237553[] = {t_91960, Value(0.2), Value(0.8)}; call(G.S23_4641, undefined, t237553, uint32_t(3)); }); (num(t237555) * (1.0 - num(({ const Value t237554[] = {t_91960, Value((num(get(w_91958, NM(89), SITE(154609))) - 1.4)), Value((num(get(w_91958, NM(89), SITE(154610))) - 0.7))}; call(G.S23_4641, undefined, t237554, uint32_t(3)); })))); })), Value((truthy(({ const Value t237556[] = {t_91960, Value((num(t0_91959) - 0.5)), add(t0_91959, Value(4.0))}; call(G.on9_4642, undefined, t237556, uint32_t(3)); })) ? (0.005 * std::sin((num(t_91960) * 77.0))) : 0.0))})});
}
// step 150042
Value w17321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92313 = c[0]; 
if (truthy(({ const bool t238680 = !truthy(get(self, NM(534), SITE(155666))); t238680 ? Value(t238680) : ({ const Value t238679 = get(self, NM(534), SITE(155667)); !truthy(t238679) ? t238679 : Value(!truthy(get(self, NM(560), SITE(155668)))); }); }))) {
return undefined;
}
(void)(dt_92313 = Value(Jmin(0.1, num(dt_92313))));
(void)({ const Value t238681 = self; const Value t238683 = get(t238681, NM(89), SITE(155669)); const Value t238684 = add(t238683, dt_92313); set(t238681, NM(89), t238684, SITE(155670)); t238684; });
Value c2_92314 = get(self, NM(1313), SITE(155671)); Value g_92315 = (truthy(({ Value t238700; t238700 = ({ const Value t238701 = get(self, NM(100), SITE(155685)); if (t238701.none()) goto L238699; get(t238701, NM(433), SITE(155686)); }); L238699: t238700; })) ? ({ const Value t238685 = self; ({ const Value t238686[] = {get(self, NM(433), SITE(155672))}; invoke(t238685, NM(394), SITE(155673), t238686, uint32_t(1)); }); }) : ({ const Value t238698 = ({ const Value t238695 = get(self, NM(618), SITE(155674)); truthy(t238695) ? t238695 : (truthy(({ const Value t238694 = ({ Value t238692; t238692 = ({ const Value t238693 = get(self, NM(1980), SITE(155680)); if (t238693.none()) goto L238691; get(t238693, NM(433), SITE(155681)); }); L238691: t238692; }); !truthy(t238694) ? t238694 : Value(equal(get(self, NM(2230), SITE(155682)), Value(2.0))); })) ? ({ const Value t238687 = self; ({ const Value t238688[] = {({ const Value t238689 = get(self, NM(1980), SITE(155675)); ({ const Value t238690[] = {get(get(self, NM(1980), SITE(155676)), NM(89), SITE(155677))}; invoke(t238689, NM(433), SITE(155678), t238690, uint32_t(1)); }); })}; invoke(t238687, NM(394), SITE(155679), t238688, uint32_t(1)); }); }) : null); }); truthy(t238698) ? t238698 : made(SHAPE(2417), {Value(1.0), Value(({ const double t238696 = (num(get(c2_92314, NM(32), SITE(155683))) / 2.0); truthy(t238696) ? t238696 : 0.0; })), Value(({ const double t238697 = (num(get(c2_92314, NM(103), SITE(155684))) / 2.0); truthy(t238697) ? t238697 : 0.0; }))}); })); double u_92316 = (1.0 - std::exp(((-num(dt_92313)) * 7.0)));
(void)({ const Value t238702 = c2_92314; const Value t238704 = get(t238702, NM(298), SITE(155687)); const Value t238705 = add(t238704, Value((({ Value t238706 = get(g_92315, NM(298), SITE(155688)); (num(t238706) - num(get(c2_92314, NM(298), SITE(155689)))); }) * u_92316))); set(t238702, NM(298), t238705, SITE(155690)); t238705; });
(void)({ const Value t238707 = c2_92314; const Value t238709 = get(t238707, NM(0), SITE(155691)); const Value t238710 = add(t238709, Value((({ Value t238711 = get(g_92315, NM(0), SITE(155692)); (num(t238711) - num(get(c2_92314, NM(0), SITE(155693)))); }) * u_92316))); set(t238707, NM(0), t238710, SITE(155694)); t238710; });
(void)({ const Value t238712 = c2_92314; const Value t238714 = get(t238712, NM(33), SITE(155695)); const Value t238715 = add(t238714, Value((({ Value t238716 = get(g_92315, NM(33), SITE(155696)); (num(t238716) - num(get(c2_92314, NM(33), SITE(155697)))); }) * u_92316))); set(t238712, NM(33), t238715, SITE(155698)); t238715; });
if ((std::fabs(({ Value t238717 = get(c2_92314, NM(298), SITE(155699)); (num(t238717) - num(get(g_92315, NM(298), SITE(155700)))); })) < 0.004)) {
(void)({ const Value t238718 = global(NM(2), SITE(155701)); ({ const Value t238719[] = {c2_92314, made(SHAPE(2423), {get(g_92315, NM(298), SITE(155702)), get(g_92315, NM(0), SITE(155703)), get(g_92315, NM(33), SITE(155704)), Value(true)})}; invoke(t238718, NM(542), SITE(155705), t238719, uint32_t(2)); }); });
} else {
(void)({ const bool t238720 = false; set(c2_92314, NM(636), Value(t238720), SITE(155706)); t238720; });
}
if (truthy(({ const Value t238725 = get(self, NM(618), SITE(155707)); !truthy(t238725) ? t238725 : Value((({ const Value t238721 = get(self, NM(618), SITE(155708)); const Value t238723 = get(t238721, NM(283), SITE(155709)); const double t238724 = (num(t238723) - num(dt_92313)); set(t238721, NM(283), Value(t238724), SITE(155710)); t238724; }) < 0.0)); }))) {
(void)({ const Value t238726 = self; invoke(t238726, NM(107), SITE(155711), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t238732 = get(self, NM(1904), SITE(155712)); !truthy(t238732) ? t238732 : Value(({ Value t238731 = ({ const Value t238727 = get(self, NM(1904), SITE(155713)); const Value t238729 = get(t238727, NM(89), SITE(155714)); const Value t238730 = add(t238729, dt_92313); set(t238727, NM(89), t238730, SITE(155715)); t238730; }); less(t238731, get(get(self, NM(1904), SITE(155716)), NM(283), SITE(155717)), 1); })); }))) {
(void)({ const Value t238733 = null; set(self, NM(1904), t238733, SITE(155718)); t238733; });
}
Value fire4_92317 = Value(function(w17322, "fire4", 3, {self}, 2)); Value r_92318 = get(self, NM(100), SITE(155719));
(void)({ const Value t238734 = self; ({ const Value t238735[] = {dt_92313}; invoke(t238734, NM(1859), SITE(155720), t238735, uint32_t(1)); }); });
if (truthy(r_92318)) {
{
Value a2_92325 = get(r_92318, NM(827), SITE(155721));
(void)({ const Value t238736 = r_92318; const Value t238738 = get(t238736, NM(827), SITE(155722)); const Value t238739 = add(t238738, dt_92313); set(t238736, NM(827), t238739, SITE(155723)); t238739; });
if (truthy(({ const Value t238744 = ({ Value t238741; t238741 = ({ const Value t238742 = get(r_92318, NM(2051), SITE(155724)); if (t238742.none()) goto L238740; ({ const Value t238743[] = {Value(function(w17323, "", 1, {a2_92325, r_92318}, 2))}; invoke(t238742, NM(8), SITE(155725), t238743, uint32_t(1)); }); }); L238740: t238741; }); !truthy(t238744) ? t238744 : get(self, NM(560), SITE(155726)); }))) {
(void)({ const Value t238745 = global(NM(2), SITE(155727)); ({ const Value t238746[] = {c2_92314, ({ const Value t238747 = self; ({ const Value t238748[] = {get(self, NM(433), SITE(155728))}; invoke(t238747, NM(394), SITE(155729), t238748, uint32_t(1)); }); }), made(SHAPE(268), {Value(true)})}; invoke(t238745, NM(542), SITE(155730), t238746, uint32_t(3)); }); });
}
(void)({ const Value t238749[] = {r_92318, (equal(a2_92325, get(r_92318, NM(320), SITE(155731))) ? Value((num(a2_92325) - 0.01)) : a2_92325), get(r_92318, NM(827), SITE(155732))}; call(fire4_92317, undefined, t238749, uint32_t(3)); });
if (truthy(({ const Value t238752 = ({ const Value t238750 = get(r_92318, NM(909), SITE(155733)); !truthy(t238750) ? t238750 : Value(less(a2_92325, Value((num(element(get(r_92318, NM(909), SITE(155734)), 0.0)) - 0.6)), 0)); }); !truthy(t238752) ? t238752 : Value(({ Value t238751 = get(r_92318, NM(827), SITE(155735)); less(t238751, Value((num(element(get(r_92318, NM(909), SITE(155736)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t238754; t238754 = ({ const Value t238755 = get(r_92318, NM(133), SITE(155737)); const Value t238756 = get(t238755, NM(1780), SITE(155738)); if (t238756.none()) goto L238753; ({ const Value t238757[] = {Value(true)}; call(t238756, t238755, t238757, uint32_t(1)); }); }); L238753: t238754; });
}
if (({ Value t238758 = get(r_92318, NM(827), SITE(155739)); less(t238758, get(r_92318, NM(618), SITE(155740)), 3); })) {
(void)({ const Value t238759 = self; invoke(t238759, NM(617), SITE(155741), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(1980), SITE(155742)))) {
{
Value s3_92327 = get(self, NM(1980), SITE(155743)); Value a2_92328 = get(s3_92327, NM(89), SITE(155744));
(void)({ const Value t238760 = s3_92327; const Value t238762 = get(t238760, NM(89), SITE(155745)); const Value t238763 = add(t238762, dt_92313); set(t238760, NM(89), t238763, SITE(155746)); t238763; });
(void)({ const Value t238764[] = {s3_92327, a2_92328, get(s3_92327, NM(89), SITE(155747))}; call(fire4_92317, undefined, t238764, uint32_t(3)); });
if (({ Value t238765 = get(s3_92327, NM(89), SITE(155748)); less(t238765, get(s3_92327, NM(11), SITE(155749)), 3); })) {
{
(void)({ const Value t238766 = null; set(self, NM(1980), t238766, SITE(155750)); t238766; });
(void)({ const Value t238767 = get(self, NM(89), SITE(155751)); set(self, NM(3338), t238767, SITE(155752)); t238767; });
}
}
return undefined;
}
}
Value n3_92319 = ({ Value t238769; t238769 = ({ const Value t238770 = get(self, NM(2756), SITE(155753)); if (t238770.none()) goto L238768; element(t238770, 0.0); }); L238768: t238769; });
if (truthy(({ const Value t238776 = ({ const Value t238775 = ({ const Value t238774 = n3_92319; !truthy(t238774) ? t238774 : Value(({ double t238773 = ({ Value t238772 = get(self, NM(89), SITE(155754)); (num(t238772) - num(({ const Value t238771 = get(self, NM(1971), SITE(155755)); truthy(t238771) ? t238771 : Value(0.0); }))); }); less(Value(t238773), get(n3_92319, NM(6), SITE(155756)), 1); })); }); !truthy(t238775) ? t238775 : Value(!truthy(get(self, NM(618), SITE(155757)))); }); !truthy(t238776) ? t238776 : Value(!truthy(get(self, NM(1904), SITE(155758)))); }))) {
{
(void)({ const Value t238777 = get(self, NM(2756), SITE(155759)); invoke(t238777, NM(369), SITE(155760), nullptr, uint32_t(0)); });
(void)({ const Value t238781 = ({ Obj* t238778 = object(2); copyInto(t238778, ({ const Value t238779[] = {get(n3_92319, NM(1), SITE(155761)), ({ const Value t238780 = self; invoke(t238780, NM(3374), SITE(155762), nullptr, uint32_t(0)); })}; call(G.story2_4652, undefined, t238779, uint32_t(2)); })); t238778->put(NM(89), Value(0.0)); Value{t238778}; }); set(self, NM(1980), t238781, SITE(155763)); t238781; });
if (truthy(get(get(self, NM(1980), SITE(155764)), NM(890), SITE(155765)))) {
{
(void)({ Value t238784 = get(self, NM(2340), SITE(155768)); ({ const Value t238783 = add(({ const Value t238782 = get(get(self, NM(2340), SITE(155766)), NM(3710), SITE(155767)); truthy(t238782) ? t238782 : Value(0.0); }), Value(1.0)); set(t238784, NM(3710), t238783, SITE(155769)); t238783; }); });
({ const Value t238785 = get(self, NM(1042), SITE(155770)); const Value t238787 = get(t238785, NM(2044), SITE(155771)); const double t238788 = (num(t238787) + 1.0); set(t238785, NM(2044), Value(t238788), SITE(155772)); t238788; });
(void)({ const Value t238789 = null; set(get(self, NM(3708), SITE(155773)), NM(297), t238789, SITE(155774)); t238789; });
(void)({ const Value t238790 = self; invoke(t238790, NM(54), SITE(155775), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_92320 = get(self, NM(328), SITE(155776));
if (truthy(({ const Value t238793 = ({ const Value t238792 = ({ const Value t238791 = s2_92320; !truthy(t238791) ? t238791 : Value(equal(get(self, NM(534), SITE(155777)), TX(2705))); }); !truthy(t238792) ? t238792 : Value(!truthy(get(self, NM(1980), SITE(155778)))); }); !truthy(t238793) ? t238793 : Value(!truthy(get(self, NM(618), SITE(155779)))); }))) {
{
Value on13_92329 = ({ const Value t238794[] = {get(self, NM(89), SITE(155780)), s2_92320}; call(G.pumping_4369, undefined, t238794, uint32_t(2)); });
if (truthy(({ const Value t238796 = ({ const Value t238795 = on13_92329; !truthy(t238795) ? t238795 : Value(!truthy(get(self, NM(854), SITE(155781)))); }); !truthy(t238796) ? t238796 : Value(!truthy(get(self, NM(3709), SITE(155782)))); }))) {
{
(void)({ const Value t238797 = get(self, NM(89), SITE(155783)); set(self, NM(2570), t238797, SITE(155784)); t238797; });
(void)({ const double t238798 = 1.0; set(self, NM(3709), Value(t238798), SITE(155785)); t238798; });
if (!truthy(get(self, NM(1904), SITE(155786)))) {
{
Value l_92330 = ({ Value t238801 = ({ const Value t238800 = get(self, NM(2340), SITE(155789)); Value t238799 = get(t238800, NM(1904), SITE(155787)); if (!truthy(t238799)) { t238799 = Value(object()); set(t238800, NM(1904), t238799, SITE(155788)); } t238799; }); f5237(t238801, TX(2705), TX(961), get(get(self, NM(321), SITE(155790)), NM(304), SITE(155791)), undefined); });
if (truthy(l_92330)) {
(void)({ const Value t238802 = self; ({ const Value t238803[] = {TX(2705), l_92330, Value(0.9)}; invoke(t238802, NM(3673), SITE(155792), t238803, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t238804 = on13_92329; set(self, NM(854), t238804, SITE(155793)); t238804; });
}
}
return undefined;
}
// tick 150566
Value w17417(const Call& c) { (void)c;   const Value snd_92607 = c.fn->held_()[0];  Value l_92612 = c[0]; 
return ({ const Value t239758 = snd_92607; ({ const Value t239759[] = {l_92612}; invoke(t239758, NM(2270), SITE(156735), t239759, uint32_t(1)); }); });
}
// put 150594
Value w17424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92619 = c[0]; Value id_92620 = c[1]; Value again3_92621 = c[2]; 
Value c2_92622 = ({ const Value t239790 = get(s2_92619, NM(1371), SITE(156763)); ({ const Value t239791[] = {Value(function(w17425, "", 1, {id_92620}, 2))}; invoke(t239790, NM(469), SITE(156764), t239791, uint32_t(1)); }); }); Value now3_92623 = ({ double t239793 = ({ double t239792 = (num(get(s2_92619, NM(510), SITE(156765))) - 1.0); (t239792 * G.WEEKS_4118); }); add(Value(t239793), get(s2_92619, NM(1789), SITE(156766))); });
if (truthy(({ const bool t239797 = !truthy(c2_92622); t239797 ? Value(t239797) : ({ const Value t239796 = ({ const Value t239795 = ({ const Value t239794 = get(c2_92622, NM(2042), SITE(156767)); !truthy(t239794) ? t239794 : Value(!truthy(get(c2_92622, NM(1431), SITE(156768)))); }); !truthy(t239795) ? t239795 : Value(!truthy(get(c2_92622, NM(1470), SITE(156769)))); }); !truthy(t239796) ? t239796 : Value(less(get(c2_92622, NM(901), SITE(156770)), now3_92623, 1)); }); }))) {
return Value(false);
}
Value at11_92624 = ((less(get(c2_92622, NM(901), SITE(156772)), now3_92623, 1) && ({ Value t239801 = ({ Value t239799; t239799 = ({ const Value t239800 = get(c2_92622, NM(6), SITE(156773)); if (t239800.none()) goto L239798; element(t239800, 1.0); }); L239798: t239799; }); equal(t239801, get(c2_92622, NM(901), SITE(156774))); })) ? element(get(c2_92622, NM(6), SITE(156771)), 0.0) : TX(2707));
if (truthy(({ const bool t239803 = less(get(c2_92622, NM(901), SITE(156775)), now3_92623, 1); !t239803 ? Value(t239803) : ({ const Value t239802 = get(c2_92622, NM(1818), SITE(156776)); truthy(t239802) ? t239802 : Value(!truthy(element(G.ROOM12_4685, at11_92624))); }); }))) {
return Value(false);
}
(void)({ const Value t239804 = (less(get(c2_92622, NM(901), SITE(156777)), now3_92623, 1) ? at11_92624 : null); set(self, NM(954), t239804, SITE(156778)); t239804; });
Value m3_92625 = get(get(self, NM(474), SITE(156779)), NM(2340), SITE(156780)); Value part_92626 = (equal(({ Value t239813; t239813 = ({ const Value t239814 = get(c2_92622, NM(1804), SITE(156787)); if (t239814.none()) goto L239812; get(t239814, NM(286), SITE(156788)); }); L239812: t239813; }), TX(2562)) ? TX(2571) : ({ const Value t239811 = get(c2_92622, NM(1804), SITE(156781)); !truthy(t239811) ? t239811 : ({ Value t239806; t239806 = ({ const Value t239810 = ({ const Value t239809 = ({ Value t239807 = G.JOBS_4275; element(t239807, get(get(c2_92622, NM(1804), SITE(156782)), NM(286), SITE(156783))); }); truthy(t239809) ? t239809 : ({ Value t239808 = G.FAULTS_4151; element(t239808, get(get(c2_92622, NM(1804), SITE(156784)), NM(286), SITE(156785))); }); }); if (t239810.none()) goto L239805; get(t239810, NM(1694), SITE(156786)); }); L239805: t239806; }); }));
if ((!truthy(again3_92621) && !truthy(get(get(self, NM(474), SITE(156789)), NM(100), SITE(156790))))) {
(void)({ const Value t239815 = null; set(get(self, NM(474), SITE(156791)), NM(341), t239815, SITE(156792)); t239815; });
}
(void)({ Value t239822 = get(self, NM(474), SITE(156795)); ({ const Value t239821 = ({ const Value t239820 = ({ Value t239817; t239817 = ({ const Value t239818 = get(self, NM(3282), SITE(156793)); const Value t239819 = get(t239818, NM(2230), SITE(156794)); if (t239819.none()) goto L239816; call(t239819, t239818, nullptr, uint32_t(0)); }); L239816: t239817; }); !t239820.none() ? t239820 : Value(2.0); }); set(t239822, NM(2230), t239821, SITE(156796)); t239821; }); });
(void)({ Value t239824; t239824 = ({ const Value t239825 = get(self, NM(3282), SITE(156797)); const Value t239826 = get(t239825, NM(1331), SITE(156798)); if (t239826.none()) goto L239823; ({ const Value t239827[] = {({ const Value t239828 = get(self, NM(954), SITE(156799)); truthy(t239828) ? t239828 : get(self, NM(534), SITE(156800)); })}; call(t239826, t239825, t239827, uint32_t(1)); }); }); L239823: t239824; });
(void)({ const Value t239829 = get(self, NM(474), SITE(156801)); ({ const Value t239830[] = {made(SHAPE(2440), {({ const Value t239831 = get(self, NM(954), SITE(156802)); truthy(t239831) ? t239831 : get(self, NM(534), SITE(156803)); }), get(c2_92622, NM(1), SITE(156804)), get(c2_92622, NM(302), SITE(156805)), ({ const Value t239832[] = {c2_92622}; call(G.coatOf_4204, undefined, t239832, uint32_t(1)); }), ({ const Value t239839 = ({ const Value t239833 = get(get(self, NM(3282), SITE(156806)), NM(1371), SITE(156807)); ({ const Value t239834[] = {Value(function(w17426, "", 1, {c2_92622}, 2))}; invoke(t239833, NM(469), SITE(156808), t239834, uint32_t(1)); }); }); truthy(t239839) ? t239839 : ({ Value t239836; t239836 = ({ const Value t239837 = get(get(self, NM(3282), SITE(156809)), NM(3733), SITE(156810)); if (t239837.none()) goto L239835; ({ const Value t239838[] = {Value(function(w17427, "", 1, {c2_92622}, 2))}; invoke(t239837, NM(469), SITE(156811), t239838, uint32_t(1)); }); }); L239835: t239836; }); }), get(s2_92619, NM(1789), SITE(156812)), now3_92623, Value(!!truthy(get(self, NM(954), SITE(156813)))), part_92626, ({ const Value t239840[] = {s2_92619}; call(G.homeOf_4517, undefined, t239840, uint32_t(1)); }), (truthy(get(c2_92622, NM(2042), SITE(156815))) ? null : ({ const Value t239841[] = {get(c2_92622, NM(302), SITE(156814))}; call(G.bodyOf_155, undefined, t239841, uint32_t(1)); })), ({ const Value t239842[] = {get(c2_92622, NM(302), SITE(156816))}; call(G.doomOf_161, undefined, t239842, uint32_t(1)); }), Value((less(get(c2_92622, NM(1800), SITE(156817)), Value(0.0), 2) || less(get(c2_92622, NM(1780), SITE(156818)), Value(0.0), 2))), get(m3_92625, NM(572), SITE(156819)), get(m3_92625, NM(1284), SITE(156820))})}; invoke(t239829, NM(897), SITE(156821), t239830, uint32_t(1)); }); });
(void)({ const bool t239843 = true; set(self, NM(1321), Value(t239843), SITE(156822)); t239843; });
(void)({ const Value t239844 = self; invoke(t239844, NM(1844), SITE(156823), nullptr, uint32_t(0)); });
return Value(true);
}
// function 150595
Value w17425(const Call& c) { (void)c;   const Value id_92620 = c.fn->held_()[0];  Value q2_92627 = c[0]; 
return Value(({ Value t239846 = get(q2_92627, NM(1), SITE(156824)); equal(t239846, ({ const Value t239845[] = {id_92620}; call(global(NM(1083), SITE(156825)), undefined, t239845, uint32_t(1)); })); }));
}
// function 150892
Value w17485(const Call& c) { (void)c;   const Value t_92761 = c.fn->held_()[0]; const Value kick_92762 = c.fn->held_()[1];  Value p3_92783 = c[0]; 
(void)({ const Value t240209 = p3_92783; ({ const Value t240210[] = {TX(15165), TX(3884)}; invoke(t240209, NM(285), SITE(157161), t240210, uint32_t(2)); }); });
(void)({ const Value t240211 = p3_92783; ({ const Value t240212[] = {TX(15166), TX(2398)}; invoke(t240211, NM(285), SITE(157162), t240212, uint32_t(2)); }); });
(void)({ const Value t240213 = p3_92783; ({ const Value t240214[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(349), Value(0.02)}; invoke(t240213, NM(330), SITE(157163), t240214, uint32_t(3)); }); });
if ((less(t_92761, kick_92762, 1) && less(t_92761, add(kick_92762, Value(3.4)), 0))) {
{ double n3_92784 = 0.0;
for (; (n3_92784 < 3.0); (n3_92784 = (n3_92784 + 1.0))) {
(void)({ const Value t240216 = p3_92783; ({ const Value t240217[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_92784 * 0.07))), Value(0.2), Value(1.5), glue({TX(15167), Value((0.8 - (n3_92784 * 0.2))), TX(43)}), Value(0.018)}; invoke(t240216, NM(162), SITE(157164), t240217, uint32_t(7)); }); });
} }
}
return undefined;
}
// frame 151327
Value w17544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t240467 = listOf(c[0]); Value m3_92918 = element(t240467, 0.0); Value y_92919 = element(t240467, 1.0); Value z_92920 = element(t240467, 2.0); 
Value V3_92921 = get(self, NM(2067), SITE(157362)); Value X_92922 = ({ const Value t240468 = V3_92921; ({ const Value t240469[] = {m3_92918}; invoke(t240468, NM(300), SITE(157363), t240469, uint32_t(1)); }); }); double Y_92923 = ({ Value t240470 = get(V3_92921, NM(33), SITE(157364)); (num(t240470) - (num(y_92919) * num(get(V3_92921, NM(88), SITE(157365))))); });
(void)(z_92920 = Value(({ Value t240472 = z_92920; Jmin(num(t240472), (({ Value t240471 = get(V3_92921, NM(32), SITE(157366)); (num(t240471) / num(get(V3_92921, NM(88), SITE(157367)))); }) / 0.7)); })));
return made(SHAPE(2417), {z_92920, ({ const Value t240473[] = {X_92922, Value(({ double t240474 = (num(get(V3_92921, NM(32), SITE(157368))) / 2.0); (t240474 / num(z_92920)); })), Value(({ Value t240476 = get(V3_92921, NM(32), SITE(157369)); (num(t240476) - ({ double t240475 = (num(get(V3_92921, NM(32), SITE(157370))) / 2.0); (t240475 / num(z_92920)); })); }))}; call(G.clamp44_4741, undefined, t240473, uint32_t(3)); }), ({ const Value t240477[] = {Value(Y_92923), Value(({ double t240478 = (num(get(V3_92921, NM(103), SITE(157371))) / 2.0); (t240478 / num(z_92920)); })), Value(({ Value t240480 = get(V3_92921, NM(103), SITE(157372)); (num(t240480) - ({ double t240479 = (num(get(V3_92921, NM(103), SITE(157373))) / 2.0); (t240479 / num(z_92920)); })); }))}; call(G.clamp44_4741, undefined, t240477, uint32_t(3)); })});
}
// box 151541
Value w17586(const Call& c) { (void)c;     Value v_93042 = c[0]; 
return listed({Value((((-num(v_93042)) / 2.0) - 0.4)), Value(((num(v_93042) / 2.0) + 0.4))});
}
// function 152850
Value w17731(const Call& c) { (void)c;     Value p2_93749 = c[0]; 
return ({ const Value t242751 = p2_93749; ({ const Value t242752[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(15453), Value(0.0)}; invoke(t242751, NM(313), SITE(159102), t242752, uint32_t(6)); }); });
}
// function 153009
Value w17757(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_93869 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_93866 = c.fn->held_()[1];  Value p2_93874 = c[0]; 
return ({ const Value t243062 = self; ({ const Value t243063[] = {p2_93874, Value((({ Value t243064 = i_93869->v; equal(t243064, Value((num(m3_93866) - 1.0))); }) || ({ Value t243065 = i_93869->v; equal(t243065, Value((num(m3_93866) - 2.0))); })))}; invoke(t243062, NM(592), SITE(159280), t243063, uint32_t(2)); }); });
}
// function 153387
Value w17818(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_94057 = c.fn->held_()[0]; const Value k_94056 = c.fn->held_()[1];  Value p2_94060 = c[0]; 
for (Walk t243483(listed({Value(0.16), Value(0.84)})); t243483.next();) { Value a2_94061 = t243483.now();
{
(void)({ const Value t243484 = p2_94060; ({ const Value t243485[] = {Value((num(a2_94061) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(13046)}; invoke(t243484, NM(313), SITE(159600), t243485, uint32_t(5)); }); });
}
}
(void)({ const Value t243486 = p2_94060; ({ const Value t243487[] = {Value(0.0), Value((-0.046)), Value(G.WIDE11_4837), Value(0.03), TX(15544), Value(0.0)}; invoke(t243486, NM(313), SITE(159601), t243487, uint32_t(6)); }); });
(void)({ const Value t243488 = self; ({ const Value t243489[] = {p2_94060}; invoke(t243488, NM(1581), SITE(159602), t243489, uint32_t(1)); }); });
for (Walk t243490(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(15545), TX(15454)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(15546), TX(15454)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(15547), TX(15454)})})); t243490.next();) { const Value t243491 = listOf(t243490.now()); Value a2_94062 = element(t243491, 0.0); Value w_94063 = element(t243491, 1.0); Value h4_94064 = element(t243491, 2.0); Value c2_94065 = element(t243491, 3.0); Value e_94066 = element(t243491, 4.0);
(void)({ const Value t243492 = p2_94060; ({ const Value t243493[] = {a2_94062, Value(0.0), Value(function(w17819, "", 1, {w_94063, h4_94064, c2_94065, e_94066}, 2))}; invoke(t243492, NM(546), SITE(159603), t243493, uint32_t(3)); }); });
}
(void)({ const Value t243494 = self; ({ const Value t243495[] = {p2_94060}; invoke(t243494, NM(3753), SITE(159604), t243495, uint32_t(1)); }); });
(void)({ const Value t243496 = TX(51); set(x_94057, NM(126), t243496, SITE(159605)); t243496; });
(void)({ const Value t243497 = x_94057; invoke(t243497, NM(148), SITE(159606), nullptr, uint32_t(0)); });
{ double i_94068 = 0.0;
for (; (i_94068 <= 30.0); (i_94068 = (i_94068 + 1.0))) {
(void)({ const Value t243499 = x_94057; ({ const Value t243500[] = {Value(({ double t243501 = (i_94068 / 30.0); (t243501 * G.WIDE11_4837); })), ({ const Value t243502 = self; ({ const Value t243503[] = {Value((i_94068 / 30.0))}; invoke(t243502, NM(92), SITE(159607), t243503, uint32_t(1)); }); })}; invoke(t243499, NM(62), SITE(159608), t243500, uint32_t(2)); }); });
} }
(void)({ const Value t243504 = TX(15548); set(x_94057, NM(146), t243504, SITE(159609)); t243504; });
(void)({ const double t243505 = ((0.0036 * num(k_94056)) / num(k_94056)); set(x_94057, NM(147), Value(t243505), SITE(159610)); t243505; });
(void)({ const Value t243506 = x_94057; invoke(t243506, NM(150), SITE(159611), nullptr, uint32_t(0)); });
return undefined;
}
// cross 153723
Value w17860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94202 = c[0]; Value n3_94203 = c[1]; Value u_94204 = c[2]; 
const Value t243932 = listOf(({ const Value t243931[] = {n3_94203}; call(G.cell2_4872, undefined, t243931, uint32_t(1)); })); Value x_94205 = element(t243932, 0.0); Value y_94206 = element(t243932, 1.0); Value W6_94207 = element(t243932, 2.0); Value h4_94208 = element(t243932, 3.0); double a2_94209 = (num(W6_94207) * 0.3); double b_94210 = (num(h4_94208) * 0.28);
for (Walk t243933(listed({listed({({ const Value t243935[] = {Value((num(u_94204) / 0.4))}; call(G.clamp48_4857, undefined, t243935, uint32_t(1)); }), listed({Value(({ double t243936 = (num(x_94205) - a2_94209); (t243936 + f17861(1.0, n3_94203, W6_94207)); })), ({ Value t243937 = add(y_94206, Value(b_94210)); add(t243937, Value(f17861(2.0, n3_94203, W6_94207))); })}), listed({({ Value t243938 = add(x_94205, Value(a2_94209)); add(t243938, Value(f17861(3.0, n3_94203, W6_94207))); }), Value(({ double t243939 = (num(y_94206) - b_94210); (t243939 + f17861(4.0, n3_94203, W6_94207)); }))})}), listed({({ const Value t243940[] = {Value(((num(u_94204) - 0.6) / 0.4))}; call(G.clamp48_4857, undefined, t243940, uint32_t(1)); }), listed({({ Value t243941 = add(x_94205, Value(a2_94209)); add(t243941, Value(f17861(5.0, n3_94203, W6_94207))); }), ({ Value t243942 = add(y_94206, Value(b_94210)); add(t243942, Value(f17861(6.0, n3_94203, W6_94207))); })}), listed({Value(({ double t243943 = (num(x_94205) - a2_94209); (t243943 + f17861(7.0, n3_94203, W6_94207)); })), Value(({ double t243944 = (num(y_94206) - b_94210); (t243944 + f17861(8.0, n3_94203, W6_94207)); }))})})})); t243933.next();) { const Value t243934 = listOf(t243933.now()); Value q2_94213 = element(t243934, 0.0); Value s2_94214 = element(t243934, 1.0); Value e_94215 = element(t243934, 2.0);
if (less(q2_94213, Value(0.0), 1)) {
(void)({ const Value t243945 = p_94202; ({ const Value t243946[] = {listed({s2_94214, listed({({ const Value t243947[] = {element(s2_94214, 0.0), element(e_94215, 0.0), q2_94213}; call(G.mix36_4858, undefined, t243947, uint32_t(3)); }), ({ const Value t243948[] = {element(s2_94214, 1.0), element(e_94215, 1.0), q2_94213}; call(G.mix36_4858, undefined, t243948, uint32_t(3)); })})}), TX(15611), Value(0.0042)}; invoke(t243945, NM(330), SITE(159910), t243946, uint32_t(3)); }); });
}
}
return undefined;
}
// function 154459
Value w17971(const Call& c) { (void)c;     Value p2_94672 = c[0]; 
{ double i_94673 = 0.0;
for (; (i_94673 < 4.0); (i_94673 = (i_94673 + 1.0))) {
(void)({ const Value t244967 = p2_94672; ({ const Value t244968[] = {Value(0.0), Value(0.0), Value(function(w17972, "", 1, {}, 2)), Value((0.5 - (i_94673 * 0.28)))}; invoke(t244967, NM(546), SITE(160403), t244968, uint32_t(4)); }); });
} }
return undefined;
}
// function 154796
Value w18023(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94819 = c[0]; 
(void)({ const Value t245362 = p2_94819; ({ const Value t245363[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(13049), G.INK21_4878, Value(0.01)}; invoke(t245362, NM(313), SITE(160566), t245363, uint32_t(7)); }); });
{ Box* i_94820 = box(Value(0.0));
for (bool t245364 = false;; t245364 = true) { if (t245364) { i_94820 = box(i_94820->v); (i_94820->v = Value((num(i_94820->v) + 1.0)));
 } if (!less(i_94820->v, Value(7.0), 0)) break;
(void)({ const Value t245365 = p2_94819; ({ const Value t245366[] = {Value((0.12 + (num(i_94820->v) * 0.15))), Value(0.16), Value(function(w18024, "", 1, {Value(reinterpret_cast<uint64_t>(i_94820), 0)}, 2)), Value(0.0)}; invoke(t245365, NM(546), SITE(160567), t245366, uint32_t(4)); }); });
} }
return undefined;
}
// function 155250
Value w18105(const Call& c) { (void)c;     Value q2_95016 = c[0]; 
return element(q2_95016, 1.0);
}
// chips 155911
Value w18268(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95358 = c[0]; 
return glue({TX(16090), ({ const Value t247236 = ({ const Value t247234 = l_95358; ({ const Value t247235[] = {Value(function(w18269, "", 1, {}, 2))}; invoke(t247234, NM(41), SITE(162129), t247235, uint32_t(1)); }); }); ({ const Value t247237[] = {TX(26)}; invoke(t247236, NM(42), SITE(162130), t247237, uint32_t(1)); }); }), TX(4392)});
}
// function 155939
Value w18290(const Call& c) { (void)c;     Value c2_95399 = c[0]; 
return get(c2_95399, NM(1852), SITE(162311));
}
// function 155957
Value w18294(const Call& c) { (void)c;   const Value main_95396 = c.fn->held_()[0];  Value c2_95406 = c[0]; 
return Value((!equal(c2_95406, main_95396) && !equal(({ Value t247452; t247452 = ({ const Value t247453 = get(c2_95406, NM(899), SITE(162366)); if (t247453.none()) goto L247451; element(t247453, 0.0); }); L247451: t247452; }), TX(14443))));
}
// burnHow 156146
Value w18316(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t247542 = get(get(G.S36_4958, NM(907), SITE(162458)), NM(904), SITE(162459)); truthy(t247542) ? t247542 : Value(!truthy(call(G.live2_5007, undefined, nullptr, uint32_t(0)))); })) ? TX(26) : (equal(get(G.S36_4958, NM(302), SITE(162457)), Value(22.0)) ? TX(16147) : (truthy(({ const Value t247539 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t247540[] = {({ const Value t247541[] = {get(G.S36_4958, NM(302), SITE(162455))}; call(G.bodyOf_155, undefined, t247541, uint32_t(1)); })}; invoke(t247539, NM(401), SITE(162456), t247540, uint32_t(1)); }); })) ? TX(16148) : TX(16149))));
}
// easy 156898
Value w18392(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(get(G.S36_4958, NM(2213), SITE(162875))) || equal(get(get(G.S36_4958, NM(2184), SITE(162876)), NM(622), SITE(162877)), Value(0.0))));
}
// next2 156911
Value w18398(const Call& c) { Globals& G = *now_; (void)c;     Value d_95508 = c[0]; 
if (truthy(get(G.S36_4958, NM(2158), SITE(162893)))) {
return undefined;
}
Value l_95509 = ({ const Value t248032[] = {call(G.garageCars_4938, undefined, nullptr, uint32_t(0)), ({ const Value t248033 = G.store4_3928; ({ const Value t248034[] = {TX(13330), TX(2528)}; invoke(t248033, NM(325), SITE(162894), t248034, uint32_t(2)); }); })}; call(G.row4_3918, undefined, t248032, uint32_t(2)); });
(void)({ Value t248040 = G.S36_4958; ({ const Value t248039 = element(l_95509, ({ Value t248038 = ({ Value t248037 = add(({ const Value t248035 = l_95509; ({ const Value t248036[] = {get(G.S36_4958, NM(302), SITE(162895))}; invoke(t248035, NM(471), SITE(162896), t248036, uint32_t(1)); }); }), d_95508); add(t248037, lengthOf(l_95509, SITE(162897))); }); Jmod(num(t248038), num(lengthOf(l_95509, SITE(162898)))); })); set(t248040, NM(302), t248039, SITE(162899)); t248039; }); });
(void)f5365(undefined);
return undefined;
}
// aid 157689
Value w18562(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95695 = c[0]; 
return ({ const Value t248917[] = {a2_95695}; call(G.helped_4993, undefined, t248917, uint32_t(1)); });
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f221, "leafwork.js:28 P14"},
{(const void*)f282, "waterface.js:40 skyAt"},
{(const void*)w311, "germanchurches.js:49 function"},
{(const void*)w313, "germanchurches.js:51 function"},
{(const void*)w415, "road.js:131 fuel"},
{(const void*)f575, "roadcars.js:165 officer"},
{(const void*)f591, "massif.js:23 lit6"},
{(const void*)f632, "fauna.js:213 at11"},
{(const void*)f697, "roadyard.js:53 fixed"},
{(const void*)f723, "stationroom.js:84 rows2"},
{(const void*)w728, "stationroom.js:97 function"},
{(const void*)w759, "roadstop.js:44 function"},
{(const void*)f774, "roadstop.js:189 P14"},
{(const void*)w789, "restplace.js:36 function"},
{(const void*)w791, "restplace.js:38 function"},
{(const void*)g892, "stationlocal.js:83 function"}, {(const void*)w892, "stationlocal.js:83 function"},
{(const void*)w950, "stationlocal.js:122 function"},
{(const void*)w974, "stationlocal.js:131 function"},
{(const void*)g1007, "stationlocal.js:157 function"}, {(const void*)w1007, "stationlocal.js:157 function"},
{(const void*)g1047, "stationwild.js:19 function"}, {(const void*)w1047, "stationwild.js:19 function"},
{(const void*)w1052, "stationwild.js:19 function"},
{(const void*)w1063, "stationwild.js:24 function"},
{(const void*)w1073, "stationwild.js:30 function"},
{(const void*)w1148, "stationwild.js:59 function"},
{(const void*)w1174, "stationwild.js:65 function"},
{(const void*)f1179, "stationrest.js:16 pose3"},
{(const void*)g1275, "stationmoonrest.js:30 function"}, {(const void*)w1275, "stationmoonrest.js:30 function"},
{(const void*)w1281, "stationmoonrest.js:32 function"},
{(const void*)g1308, "stationplays.js:18 pee"}, {(const void*)w1308, "stationplays.js:18 pee"},
{(const void*)f1407, "stationway.js:30 side7"},
{(const void*)w1421, "stationlife.js:227 function"},
{(const void*)f1490, "carpipes.js:20 pipesOf"},
{(const void*)f1648, "roadcut.js:35 at11"},
{(const void*)f1649, "roadcut.js:35 list4"},
{(const void*)f1852, "light.js:113 q3"},
{(const void*)f1883, "roadview.js:201 clouds2"},
{(const void*)f1955, "roadview.js:403 see3"},
{(const void*)f1987, "roadview.js:454 fits3"},
{(const void*)f1992, "roadview.js:462 lives"}, {(const void*)w1992, "roadview.js:462 lives"},
{(const void*)f2044, "roadview.js:576 rail2"}, {(const void*)w2044, "roadview.js:576 rail2"},
{(const void*)w2243, "mould.js:23 function"},
{(const void*)w2319, "asiaview.js:110 function"},
{(const void*)w2436, "japantokyo.js:57 function"},
{(const void*)w2466, "japantokyo.js:134 function"},
{(const void*)f2582, "moontown.js:148 flyers"},
{(const void*)w2664, "mooncity.js:115 function"},
{(const void*)f2696, "mooncity.js:147 rockAt"},
{(const void*)f2845, "dreamview.js:45 tar3"}, {(const void*)w2845, "dreamview.js:45 tar3"},
{(const void*)f2881, "dreamview.js:173 door4"},
{(const void*)f3002, "form3.js:106 z"}, {(const void*)w3002, "form3.js:106 z"},
{(const void*)f3024, "form3.js:117 yy"},
{(const void*)f3095, "houses.js:45 one7"},
{(const void*)w3127, "meet.js:9 blind"},
{(const void*)w3296, "nevadaland.js:64 function"},
{(const void*)f3307, "nevadaland.js:103 hotel"},
{(const void*)f3376, "nevadacity.js:130 glitterFronts"}, {(const void*)w3376, "nevadacity.js:130 glitterFronts"},
{(const void*)f3514, "asiaplaces.js:41 b"},
{(const void*)w3564, "asiaplaces.js:139 function"},
{(const void*)f3641, "floridaview.js:214 tree3"},
{(const void*)w3734, "japantowns.js:24 function"},
{(const void*)f3788, "japansights.js:89 ledwall"}, {(const void*)w3788, "japansights.js:89 ledwall"},
{(const void*)f3794, "japanplaces.js:6 r"},
{(const void*)w3903, "solid.js:22 function"},
{(const void*)f3932, "solid.js:53 uS"},
{(const void*)w4001, "solid.js:86 function"},
{(const void*)f4006, "solid.js:96 leaf4"},
{(const void*)f4021, "solid.js:114 e"},
{(const void*)f4114, "fleet.js:7 add9"},
{(const void*)w4122, "sides.js:10 function"},
{(const void*)w4225, "radio.js:22 function"},
{(const void*)w4247, "builder.js:25 function"},
{(const void*)f4262, "builder.js:72 answer3"}, {(const void*)w4262, "builder.js:72 answer3"},
{(const void*)f4292, "builder.js:14 shelf"},
{(const void*)w4370, "career.js:71 function"},
{(const void*)w4555, "career.js:825 function"},
{(const void*)w4646, "shoprudy.js:39 function"},
{(const void*)w4922, "shophome.js:111 function"},
{(const void*)f5046, "shopshed.js:250 x"},
{(const void*)w5048, "shopshed.js:251 at"},
{(const void*)w5090, "shopshed.js:280 function"},
{(const void*)w5265, "shopdeal.js:27 function"},
{(const void*)w5312, "shopbig.js:24 at"},
{(const void*)f5372, "main.js:74 rebuild"},
{(const void*)w5387, "main.js:168 function"},
{(const void*)f5431, "main.js:539 frame4"}, {(const void*)w5431, "main.js:539 frame4"},
{(const void*)w5453, "report.js:9 constructor"},
{(const void*)w5562, "motion.js:120 open10"},
{(const void*)f5652, "draw.js:176 pos"},
{(const void*)w5702, "dials2.js:22 function"},
{(const void*)w5733, "dials2.js:103 live"},
{(const void*)w5789, "dials2.js:255 function"},
{(const void*)w5971, "dials.js:235 pos"},
{(const void*)f5992, "dials.js:276 side7"},
{(const void*)w6062, "dials.js:378 function"},
{(const void*)w6109, "dials.js:463 marks"},
{(const void*)w6218, "figure.js:72 up"},
{(const void*)w6275, "figure.js:130 pump"},
{(const void*)w6303, "rules.js:40 function"},
{(const void*)f6538, "alpsview.js:44 q2"},
{(const void*)w6557, "alpsview.js:72 function"},
{(const void*)w6560, "alpsview.js:73 function"},
{(const void*)w6649, "germanysights.js:62 spires"},
{(const void*)w6730, "germanyland.js:23 function"},
{(const void*)w6857, "germanylittles.js:71 disc"},
{(const void*)w6885, "germanylittles.js:116 boars"},
{(const void*)w6918, "road.js:244 slip"},
{(const void*)w7009, "roadfast.js:31 function"},
{(const void*)w7011, "roadfast.js:46 hunt"},
{(const void*)f7039, "roadfast.js:81 reach5"},
{(const void*)w7216, "fauna.js:118 function"},
{(const void*)w7227, "wildkin.js:25 function"},
{(const void*)w7272, "roadside.js:52 on"},
{(const void*)w7366, "roadstop.js:47 tint"},
{(const void*)w7379, "roadstop.js:96 shop"},
{(const void*)w7387, "roadstop.js:114 function"},
{(const void*)w7392, "roadstop.js:121 function"},
{(const void*)w7490, "stationrest.js:34 wc"},
{(const void*)g7568, "stationplays.js:108 function"}, {(const void*)w7568, "stationplays.js:108 function"},
{(const void*)w7686, "stationlife.js:142 function"},
{(const void*)w7691, "stationlife.js:148 stories"},
{(const void*)w7708, "stationlife.js:172 fits"},
{(const void*)w7761, "stationlife.js:222 function"},
{(const void*)w7880, "roadherd.js:29 step"},
{(const void*)w7882, "roadherd.js:40 soon2"},
{(const void*)w7926, "paint.js:78 draw"},
{(const void*)w8009, "roaddust.js:6 function"},
{(const void*)w8020, "roaddust.js:42 function"},
{(const void*)w8031, "roadage.js:50 keep"},
{(const void*)f8124, "roadpaint.js:9 g"},
{(const void*)w8188, "cloudpaint.js:178 function"},
{(const void*)w8269, "wild.js:19 when"},
{(const void*)w8315, "wild.js:96 function"},
{(const void*)w8328, "wild.js:131 tick"},
{(const void*)w8444, "light.js:154 step"},
{(const void*)w8526, "mould.js:7 colourOf"},
{(const void*)w8585, "track.js:6 constructor"},
{(const void*)w8679, "asiaview.js:16 disc"},
{(const void*)w8704, "asiaview.js:50 taro"},
{(const void*)w8737, "asiaview.js:212 function"},
{(const void*)w8738, "asiaview.js:215 temple"},
{(const void*)w8750, "asiaview.js:250 function"},
{(const void*)w8753, "asiaview.js:257 sampans"},
{(const void*)w8778, "asiaview.js:300 rear"},
{(const void*)w8795, "asiaview.js:325 buffalo"},
{(const void*)w8860, "japankit.js:17 bare"},
{(const void*)w8886, "japankit.js:80 rope"},
{(const void*)f8939, "japantokyo.js:22 y"},
{(const void*)w8959, "japantokyo.js:152 function"},
{(const void*)w9000, "close.js:19 plant"},
{(const void*)w9048, "moonplace.js:28 function"},
{(const void*)w9162, "moontown.js:67 tower"},
{(const void*)w9196, "moontown.js:111 angler"},
{(const void*)w9252, "mooncity.js:127 paint"},
{(const void*)w9303, "moonsights.js:11 function"},
{(const void*)w9309, "moonsights.js:20 sunmast"},
{(const void*)w9585, "moon.js:100 function"},
{(const void*)w9655, "moon.js:145 function"},
{(const void*)w9703, "moon.js:158 isle"},
{(const void*)f9751, "moon.js:226 F6"},
{(const void*)f9754, "moon.js:226 w"},
{(const void*)w9769, "form3.js:11 green"},
{(const void*)w9948, "scene.js:120 signal"},
{(const void*)w10099, "moonview.js:90 P14"},
{(const void*)w10100, "moonview.js:93 glows"},
{(const void*)w10126, "alpssights.js:6 across"},
{(const void*)w10214, "alpsvillage.js:24 function"},
{(const void*)w10219, "alpsvillage.js:30 w"},
{(const void*)f10231, "alpsvillage.js:67 X"},
{(const void*)w10268, "alpsland.js:24 function"},
{(const void*)w10437, "nevadaview.js:39 cottonwood"},
{(const void*)w10511, "nevadaview.js:266 function"},
{(const void*)w10535, "nevadaview.js:291 dino"},
{(const void*)w10537, "nevadaview.js:293 nosedown"},
{(const void*)w10674, "nevadathird.js:4 warm8"},
{(const void*)w10686, "nevadasights.js:10 hidden"},
{(const void*)w10707, "nevadasights.js:36 rockpile"},
{(const void*)w10813, "nevadasights.js:157 function"},
{(const void*)w10839, "nevadalittles.js:21 umbrella3"},
{(const void*)w10847, "nevadalittles.js:26 car"},
{(const void*)f10929, "nevadalittles.js:134 R3"},
{(const void*)w10938, "nevadalittles.js:142 orecarts"},
{(const void*)w10945, "nevadalittles.js:153 petrilogs"},
{(const void*)w10965, "nevadalittles.js:176 beehives"},
{(const void*)w11006, "nevadacity.js:64 lightvault"},
{(const void*)w11085, "africaplants.js:24 tuft"},
{(const void*)w11110, "africaplants.js:32 lala"},
{(const void*)w11192, "africalittles.js:56 sheepflock"},
{(const void*)w11277, "africaview.js:38 windpump"},
{(const void*)w11310, "africaview.js:68 pinnacles"},
{(const void*)w11402, "africamarket.js:30 function"},
{(const void*)w11415, "africamarket.js:40 function"},
{(const void*)w11420, "africamarket.js:44 mats"},
{(const void*)w11430, "africamarket.js:71 S_wood"},
{(const void*)w11434, "africamarket.js:79 function"},
{(const void*)w11592, "africaplaces.js:134 function"},
{(const void*)w11595, "africaplaces.js:138 steamworks"},
{(const void*)f11611, "africaplaces.js:154 teeth"},
{(const void*)w11612, "africaplaces.js:156 minaret"},
{(const void*)w11750, "asiabazaar.js:14 soup"},
{(const void*)w11793, "asiabazaar.js:55 function"},
{(const void*)w11804, "asiabazaar.js:71 function"},
{(const void*)w12108, "floridaplaces.js:161 function"},
{(const void*)w12188, "floridaplaces.js:240 tippedhouse"},
{(const void*)w12214, "floridaplaces.js:272 castnet"},
{(const void*)f12215, "floridaplaces.js:272 x"},
{(const void*)w12283, "florida.js:21 function"},
{(const void*)w12299, "florida.js:58 species"},
{(const void*)w12469, "japanlittles.js:18 onFloor"},
{(const void*)w12543, "japanlittles.js:98 potplants"},
{(const void*)w12571, "japanlittles.js:127 deckbox"},
{(const void*)w12702, "pen.js:13 mixc8"},
{(const void*)w12969, "traffic.js:434 first"},
{(const void*)w13011, "traffic.js:503 first"},
{(const void*)w13388, "street.js:504 front"},
{(const void*)w13403, "icons.js:9 shell3"},
{(const void*)w13441, "icons.js:340 front"},
{(const void*)w13906, "clocks.js:205 norm2"},
{(const void*)f13948, "clocks.js:279 w"},
{(const void*)w13982, "room.js:28 ring"},
{(const void*)w14140, "glass.js:3 function"},
{(const void*)w14162, "shopwrecks.js:1 field"},
{(const void*)w14245, "shopthings.js:26 l"},
{(const void*)w14259, "shopthings.js:37 car"},
{(const void*)w14330, "shopthings.js:134 function"},
{(const void*)w14368, "shopwrecks.js:75 function"},
{(const void*)w14370, "shopwrecks.js:77 function"},
{(const void*)w14388, "heat.js:3 ease8"},
{(const void*)w14392, "heat.js:6 paper"},
{(const void*)w14399, "scene.js:15 clamp18"},
{(const void*)w14495, "scene.js:355 leaves"},
{(const void*)w14553, "scene.js:594 lid"},
{(const void*)w14563, "scene.js:605 climbs"},
{(const void*)w14584, "crash.js:12 constructor"},
{(const void*)w14606, "crash.js:87 function"},
{(const void*)w14701, "profile.js:2 read4"},
{(const void*)w14710, "profile.js:10 list"},
{(const void*)w14960, "surroundlife.js:74 function"},
{(const void*)w15013, "surroundlife.js:130 function"},
{(const void*)w15073, "surroundlife.js:194 function"},
{(const void*)w15129, "surround.js:42 function"},
{(const void*)w15370, "station.js:76 function"},
{(const void*)w15537, "announcer.js:76 function"},
{(const void*)w15544, "announcer.js:87 function"},
{(const void*)w15634, "venue.js:58 stands"},
{(const void*)w15647, "venue.js:77 word"},
{(const void*)w15718, "tour.js:77 drink"},
{(const void*)w15805, "rumble.js:11 hit"},
{(const void*)w15875, "career.js:201 coatOf"},
{(const void*)w15918, "career.js:293 labour"},
{(const void*)w15963, "career.js:447 ok"},
{(const void*)w16072, "career.js:530 look"},
{(const void*)w16111, "career.js:578 rent"},
{(const void*)f16163, "career.js:755 f3"},
{(const void*)w16315, "career.js:955 par"},
{(const void*)w16480, "shopmarta.js:42 function"},
{(const void*)w16486, "shopmarta.js:50 drawing"},
{(const void*)w16511, "shopollie.js:1 HALF"},
{(const void*)w16531, "shopollie.js:1 rest"},
{(const void*)w16619, "shopollie.js:108 function"},
{(const void*)w16748, "shopdrive.js:4 function"},
{(const void*)w16794, "shophome.js:8 function"},
{(const void*)w16796, "shophome.js:8 function"},
{(const void*)w16828, "shophome.js:77 function"},
{(const void*)w16846, "shophome.js:92 function"},
{(const void*)w16958, "shopshed.js:55 key"},
{(const void*)w17003, "shopshed.js:101 function"},
{(const void*)w17008, "shopshed.js:109 view"},
{(const void*)w17065, "shopacts.js:8 S21"},
{(const void*)w17068, "shopacts.js:10 nuts"},
{(const void*)w17088, "shopacts.js:170 paint"},
{(const void*)w17151, "shoplife.js:34 at"},
{(const void*)w17181, "shoplife.js:43 at"},
{(const void*)w17321, "shop.js:35 step"},
{(const void*)w17417, "shopview.js:18 tick"},
{(const void*)w17424, "shopview.js:24 put"},
{(const void*)w17425, "shopview.js:25 function"},
{(const void*)w17485, "shopdeal.js:55 function"},
{(const void*)w17544, "shopfilm.js:31 frame"},
{(const void*)w17586, "firstplaces.js:29 box"},
{(const void*)w17731, "firstevening.js:146 function"},
{(const void*)w17757, "firstevening.js:174 function"},
{(const void*)w17818, "tin.js:76 function"},
{(const void*)w17860, "lastweek.js:48 cross"},
{(const void*)w17971, "weekcard.js:105 function"},
{(const void*)w18023, "weekcard.js:139 function"},
{(const void*)w18105, "weekcard.js:193 function"},
{(const void*)w18268, "careerview.js:229 chips"},
{(const void*)w18290, "careerview.js:243 function"},
{(const void*)w18294, "careerview.js:249 function"},
{(const void*)w18316, "main.js:73 burnHow"},
{(const void*)w18392, "main.js:232 easy"},
{(const void*)w18398, "main.js:235 next2"},
{(const void*)w18562, "main.js:393 aid"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
