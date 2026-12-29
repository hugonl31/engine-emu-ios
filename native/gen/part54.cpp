#include "game.hpp"
// h4 7317
Value f26(double e_6375, Value w_6343, Value side7_6347, double f3_6345, double j_6346) { Globals& G = *now_; 
return ({ const Value t258[] = {get(w_6343, NM(72), SITE(193)), Value(((5210.0 + e_6375) + (less(side7_6347, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_6345), Value(j_6346)}; call(G.hash_29, undefined, t258, uint32_t(4)); });
}
// function 9208
Value w144(const Call& c) { (void)c;   const Value k_7370 = c.fn->held_()[0]; const Value b_7349 = c.fn->held_()[1]; const Value W6_7369 = c.fn->held_()[2];   
Value l_7388 = Value(array()); double n3_7389 = (truthy(get(k_7370, NM(304), SITE(1299))) ? 110.0 : 64.0);
{ double e_7390 = (-n3_7389);
for (; (e_7390 <= n3_7389); (e_7390 = (e_7390 + 1.0))) {
{
Value X_7391 = ({ Value t1919 = get(b_7349, NM(81), SITE(1300)); add(t1919, Value((({ double t1918 = (e_7390 / n3_7389); (t1918 * num(get(b_7349, NM(314), SITE(1301)))); }) * 0.9999))); }); Value S37_7392 = ({ const Value t1920 = W6_7369; ({ const Value t1921[] = {b_7349, X_7391}; invoke(t1920, NM(316), SITE(1302), t1921, uint32_t(2)); }); });
if (truthy(S37_7392)) {
(void)({ const Value t1922 = l_7388; ({ const Value t1923[] = {listed({X_7391, element(S37_7392, 0.0), element(S37_7392, 1.0)})}; invoke(t1922, NM(5), SITE(1303), t1923, uint32_t(1)); }); });
}
}
} }
return l_7388;
}
// has8 9851
bool f166(double i_7576, Value N8_7562, Value land_7568, Value i0_7561, Value dx_7564, Value world_7569) { 
return ((less(Value(i_7576), N8_7562, 0) && less(({ const Value t2195 = land_7568; ({ const Value t2196[] = {Value((num(add(i0_7561, Value(i_7576))) * num(dx_7564)))}; invoke(t2195, NM(17), SITE(1450), t2196, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2197 = world_7569; ({ const Value t2198[] = {Value((num(add(i0_7561, Value(i_7576))) * num(dx_7564))), Value(function(w167, "", 1, {}, 2))}; invoke(t2197, NM(266), SITE(1451), t2198, uint32_t(2)); }); }), Value(0.85), 1));
}
// gab 14482
Value f229(double a2_8081, double w2_8082, double H5_8083, double R3_8084, Value wall4_8085, Value roof4_8086, Value walls2_8059, Value dim6_8053, Value css11_8046, Value mixc12_8047, Value K_8040, Value o_8044, Value L2_8048, Value c2_8045, Value X_8055, Value Yb_8056, Value x_8041, Value m3_8043, Value y_8042) { 
(void)({ const Value t3365 = walls2_8059; ({ const Value t3366[] = {listed({Value(a2_8081), Value(w2_8082), Value(H5_8083), Value(R3_8084)})}; invoke(t3365, NM(5), SITE(2196), t3366, uint32_t(1)); }); });
(void)({ Value t3367 = listed({listed({Value(a2_8081), Value(0.0)}), listed({Value(a2_8081), Value(H5_8083)}), listed({Value((a2_8081 + (w2_8082 / 2.0))), Value((H5_8083 + R3_8084))}), listed({Value((a2_8081 + w2_8082)), Value(H5_8083)}), listed({Value((a2_8081 + w2_8082)), Value(0.0)})}); f227(t3367, f223(wall4_8085, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
(void)({ Value t3368 = listed({listed({Value((a2_8081 - 0.5)), Value((H5_8083 - 0.4))}), listed({Value((a2_8081 + (w2_8082 / 2.0))), Value(((H5_8083 + R3_8084) + 0.5))}), listed({Value(((a2_8081 + w2_8082) + 0.5)), Value((H5_8083 - 0.4))}), listed({Value((a2_8081 + (w2_8082 / 2.0))), Value(((H5_8083 + R3_8084) - 0.8))})}); f227(t3368, f224(roof4_8086, K_8040, dim6_8053, css11_8046, mixc12_8047, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
return undefined;
}
// function 16610
Value w333(const Call& c) { Globals& G = *now_; (void)c;   const Value j_8687 = c.fn->held_()[0]; Box* wished_8274 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_8688 = f316(j_8687, journeys9_8260, JOURNEYS_8254, seed2_8250); Value H5_8689 = ({ Arr* t4547 = array(2); spread(t4547, ({ const Value t4548 = l_8688; ({ const Value t4549[] = {wished_8274->v}; invoke(t4548, NM(41), SITE(2941), t4549, uint32_t(1)); }); })); t4547->push(f326(element(f316(add(j_8687, Value(1.0)), journeys9_8260, JOURNEYS_8254, seed2_8250), 0.0), seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254)); Value{t4547}; }); Value n3_8690 = lengthOf(l_8688, SITE(2942)); Value first3_8692 = ({ const Value t4550 = l_8688; ({ const Value t4551[] = {Value(function(w335, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2))}; invoke(t4550, NM(475), SITE(2943), t4551, uint32_t(1)); }); }); double last3_8693 = (less(first3_8692, Value(0.0), 0) ? (-1.0) : ({ double t4556 = (num(lengthOf(l_8688, SITE(2944))) - 1.0); (t4556 - num(({ const Value t4554 = ({ const Value t4553 = ({ Arr* t4552 = array(1); spread(t4552, l_8688); Value{t4552}; }); invoke(t4553, NM(177), SITE(2945), nullptr, uint32_t(0)); }); ({ const Value t4555[] = {Value(function(w336, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2))}; invoke(t4554, NM(475), SITE(2946), t4555, uint32_t(1)); }); }))); }));
{ double i_8698 = (num(n3_8690) - 1.0);
for (; (i_8698 > Jmax(0.0, last3_8693)); (i_8698 = (i_8698 - 1.0))) {
(void)({ double t4562 = i_8698; ({ const Value t4561 = ({ const Value t4558[] = {element(H5_8689, i_8698), Value(({ Value t4559 = element(H5_8689, (i_8698 + 1.0)); (num(t4559) - f334(element(l_8688, i_8698), REG_8253)); })), ({ Value t4560 = element(H5_8689, (i_8698 + 1.0)); add(t4560, Value(f334(element(l_8688, i_8698), REG_8253))); })}; call(G.clamp_25, undefined, t4558, uint32_t(3)); }); put(H5_8689, Value(t4562), t4561); t4561; }); });
} }
{ double i_8699 = 1.0;
for (; ({ double t4564 = i_8699; (t4564 <= ((last3_8693 < 0.0) ? (num(n3_8690) - 1.0) : last3_8693)); }); (i_8699 = (i_8699 + 1.0))) {
(void)({ double t4569 = i_8699; ({ const Value t4568 = ({ const Value t4565[] = {element(H5_8689, i_8699), Value(({ Value t4566 = element(H5_8689, (i_8699 - 1.0)); (num(t4566) - f334(element(l_8688, (i_8699 - 1.0)), REG_8253)); })), ({ Value t4567 = element(H5_8689, (i_8699 - 1.0)); add(t4567, Value(f334(element(l_8688, (i_8699 - 1.0)), REG_8253))); })}; call(G.clamp_25, undefined, t4565, uint32_t(3)); }); put(H5_8689, Value(t4569), t4568); t4568; }); });
} }
return H5_8689;
}
// skyline 21352
Value f452(Value K_9375, double n3_9376, Value z_9377, double dx_9378, double i0_9379, double N8_9380, Value Y_9381) { Globals& G = *now_; 
Value M6_9382 = get(get(get(K_9375, NM(90), SITE(4088)), NM(62), SITE(4089)), NM(572), SITE(4090)); Value R3_9383 = element(get(M6_9382, NM(573), SITE(4091)), z_9377); Value key7_9384 = get(K_9375, NM(62), SITE(4092));
Value m3_9385 = ({ const Value t5975 = G.store2_659; ({ const Value t5976[] = {key7_9384}; invoke(t5975, NM(147), SITE(4093), t5976, uint32_t(1)); }); });
if (!truthy(m3_9385)) {
(void)({ const Value t5977 = G.store2_659; ({ const Value t5978[] = {key7_9384, (m3_9385 = Value(object()))}; invoke(t5977, NM(150), SITE(4094), t5978, uint32_t(2)); }); });
}
Value r_9386 = element(m3_9385, z_9377);
if ((!truthy(r_9386) || !equal(get(r_9386, NM(193), SITE(4095)), Value(dx_9378)))) {
(void)(r_9386 = ({ Value t5984 = m3_9385; ({ const Value t5983 = ({ const Value t5979[] = {get(get(K_9375, NM(90), SITE(4096)), NM(72), SITE(4097)), Value(n3_9376), ({ Obj* t5980 = object(2); t5980->put(NM(161), Value((({ Value t5982 = get(R3_9383, NM(423), SITE(4098)); (num(t5982) - (({ Value t5981 = get(R3_9383, NM(401), SITE(4099)); (num(t5981) - num(get(R3_9383, NM(423), SITE(4100)))); }) * 1.1)); }) - 500.0))); copyInto(t5980, R3_9383); Value{t5980}; }), Value(dx_9378)}; construct(G.Row_660, t5979, uint32_t(4)); }); put(t5984, z_9377, t5983); t5983; }); }));
}
double g_9387 = ({ double t5986 = ({ Value t5985 = get(R3_9383, NM(192), SITE(4101)); (num(t5985) * num(get(K_9375, NM(154), SITE(4102)))); }); (t5986 / num(add(z_9377, get(K_9375, NM(249), SITE(4103))))); }); Value yh_9388 = get(K_9375, NM(574), SITE(4104));
{ double i_9389 = 0.0;
for (; (i_9389 < N8_9380); (i_9389 = (i_9389 + 1.0))) {
(void)({ double t5992 = i_9389; ({ const double t5991 = (num(yh_9388) - (({ Value t5990 = ({ const Value t5988 = r_9386; ({ const Value t5989[] = {Value((i0_9379 + i_9389))}; invoke(t5988, NM(6), SITE(4105), t5989, uint32_t(1)); }); }); (num(t5990) - num(get(K_9375, NM(575), SITE(4106)))); }) * g_9387)); put(Y_9381, Value(t5992), Value(t5991)); t5991; }); });
} }
return r_9386;
}
// t 21363
Value f456(Value q2_9437, Value mixc12_9402, Value L2_9403, Value air_9411) { 
return ({ const Value t6247[] = {({ const Value t6248 = L2_9403; ({ const Value t6249[] = {q2_9437}; invoke(t6248, NM(229), SITE(4321), t6249, uint32_t(1)); }); }), get(L2_9403, NM(305), SITE(4322)), air_9411}; call(mixc12_9402, undefined, t6247, uint32_t(3)); });
}
// function 21944
Value w477(const Call& c) { (void)c;   const Value c2_9590 = c.fn->held_()[0];  Value q2_9674 = c[0]; Value i_9675 = c[1]; 
return ({ const Value t6656 = c2_9590; const Value t6657 = element(t6656, (truthy(i_9675) ? TX(87) : TX(88))); ({ const Value t6658[] = {element(q2_9674, 0.0), element(q2_9674, 1.0)}; call(t6657, t6656, t6658, uint32_t(2)); }); });
}
// mic 22498
Value w555(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ Value t7207 = listed({listed({x_9750, Value((num(y_9751) - 0.06))}), listed({add(x_9750, Value(0.02)), add(y_9751, Value(0.05))})}); f495(t7207, 0.03, ({ const Value t7206[] = {TX(63)}; call(tint4_9742, undefined, t7206, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7208[] = {add(x_9750, Value(0.02)), add(y_9751, Value(0.08)), Value(0.035), ({ const Value t7209[] = {TX(69)}; call(tint4_9742, undefined, t7209, uint32_t(1)); })}; call(disc_9746, undefined, t7208, uint32_t(4)); });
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
// function 26867
Value w754(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11199 = c.fn->held_()[0]; const Value i_11195 = c.fn->held_()[1]; const Value K_11194 = c.fn->held_()[2]; const Value T4_11212 = c.fn->held_()[3]; const Value live3_11197 = c.fn->held_()[4]; const Value box10_11208 = c.fn->held_()[5];  Value B8_11217 = c[0]; 
Value R3_11218 = ({ const Value t12070[] = {world_11199, i_11195}; call(G.roomOf_880, undefined, t12070, uint32_t(2)); });
if (truthy(R3_11218)) {
(void)({ const Value t12071[] = {K_11194, B8_11217, T4_11212, R3_11218, made(SHAPE(88), {({ const Value t12072 = get(i_11195, NM(72), SITE(7753)); truthy(t12072) ? t12072 : Value(1.0); }), ({ Value t12074; t12074 = ({ const Value t12075 = live3_11197; if (t12075.none()) goto L12073; get(t12075, NM(392), SITE(7754)); }); L12073: t12074; }), ({ const Value t12079 = ({ Value t12077; t12077 = ({ const Value t12078 = live3_11197; if (t12078.none()) goto L12076; invoke(t12078, NM(846), SITE(7755), nullptr, uint32_t(0)); }); L12076: t12077; }); truthy(t12079) ? t12079 : Value(array()); }), box10_11208})}; call(G.drawRoom_5312, undefined, t12071, uint32_t(5)); });
}
return undefined;
}
// function 27731
Value w814(const Call& c) { (void)c;     Value v_11503 = c[0]; 
return Value((num(v_11503) * 0.8));
}
// playground 27744
Value f817(Value K_11512, Value B8_11513, Value P14_11514, Value r_11515) { Globals& G = *now_; 
Value wood4_11516 = ({ const Value t12770[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P14_11514, undefined, t12770, uint32_t(1)); }); Value red_11517 = ({ const Value t12771[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P14_11514, undefined, t12771, uint32_t(1)); }); double a2_11518 = ({ double t12778 = std::sin((num(get(K_11512, NM(94), SITE(8221))) * 1.9)); (t12778 * num(({ const Value t12772[] = {Value((num(({ const Value t12777 = ({ const Value t12776 = ({ Value t12774; t12774 = ({ const Value t12775 = get(get(K_11512, NM(91), SITE(8222)), NM(237), SITE(8223)); if (t12775.none()) goto L12773; get(t12775, NM(867), SITE(8224)); }); L12773: t12774; }); !t12776.none() ? t12776 : get(get(K_11512, NM(91), SITE(8225)), NM(237), SITE(8226)); }); !t12777.none() ? t12777 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp_25, undefined, t12772, uint32_t(3)); }))); });
(void)({ const Value t12779 = B8_11513; ({ const Value t12780[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B8_11513, NM(191), SITE(8227)))))), Value(1.0), wood4_11516}; invoke(t12779, NM(205), SITE(8228), t12780, uint32_t(4)); }); });
for (Walk t12781(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t12781.next();) { const Value t12782 = listOf(t12781.now()); Value x_11519 = element(t12782, 0.0); Value k_11520 = element(t12782, 1.0);
{
Value X_11521 = add(x_11519, Value((1.7 * std::sin((a2_11518 * num(k_11520)))))); double Y_11522 = (2.2 - (1.7 * std::cos((a2_11518 * num(k_11520)))));
(void)({ const Value t12783 = B8_11513; ({ const Value t12784[] = {listed({listed({listed({Value((num(x_11519) - 0.14)), Value(2.2)}), listed({Value((num(X_11521) - 0.14)), Value(Y_11522)})}), listed({listed({add(x_11519, Value(0.14)), Value(2.2)}), listed({add(X_11521, Value(0.14)), Value(Y_11522)})})}), Value(1.0), Value(0.8)}; invoke(t12783, NM(205), SITE(8229), t12784, uint32_t(3)); }); });
(void)({ const Value t12785 = B8_11513; ({ const Value t12786[] = {Value((num(X_11521) - 0.22)), Value((Y_11522 - 0.04)), Value(0.44), Value(0.07), red_11517}; invoke(t12785, NM(227), SITE(8230), t12786, uint32_t(5)); }); });
}
}
(void)({ const Value t12787 = B8_11513; ({ const Value t12788[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_11516, Value(false)}; invoke(t12787, NM(227), SITE(8231), t12788, uint32_t(6)); }); });
(void)({ const Value t12789 = B8_11513; ({ const Value t12790[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_11516, Value(false)}; invoke(t12789, NM(227), SITE(8232), t12790, uint32_t(6)); }); });
(void)({ const Value t12791 = B8_11513; ({ const Value t12792[] = {({ const Value t12793 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t12794[] = {Value(function(w818, "", 1, {}, 2))}; invoke(t12793, NM(41), SITE(8233), t12794, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t12791, NM(205), SITE(8234), t12792, uint32_t(3)); }); });
(void)({ const Value t12795 = B8_11513; ({ const Value t12796[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_11517}; invoke(t12795, NM(242), SITE(8235), t12796, uint32_t(2)); }); });
(void)({ r_11515; undefined; });
return undefined;
}
// function 28198
static Sleeper g849(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11621 = c[0]; 
Value v_11622 = (co_await Each{({ const Value t13453 = S37_11621; ({ const Value t13454[] = {made(SHAPE(180), {TX(913), TX(927), Value((num(({ const Value t13455 = get(get(S37_11621, NM(897), SITE(8554)), NM(826), SITE(8555)); !t13455.none() ? t13455 : Value(0.0); })) - 5.0)), TX(928), TX(929)})}; invoke(t13453, NM(898), SITE(8556), t13454, uint32_t(1)); }); })});
if (!truthy(v_11622)) {
co_return undefined;
}
(void)({ const Value t13456 = S37_11621; ({ const Value t13457[] = {TX(930), Value((-14.0)), v_11622}; invoke(t13456, NM(870), SITE(8557), t13457, uint32_t(3)); }); });
Value l_11623 = ({ const Value t13458[] = {S37_11621, listed({TX(925), TX(702), TX(925), TX(867)}), ({ const Value t13459 = S37_11621; ({ const Value t13460[] = {Value(3.0), Value(4.0)}; invoke(t13459, NM(887), SITE(8558), t13460, uint32_t(2)); }); }), TX(32), Value(0.8)}; call(G.group_920, undefined, t13458, uint32_t(5)); });
(void)(co_await Each{({ const Value t13461 = S37_11621; ({ Arr* t13462 = array(1); spread(t13462, ({ const Value t13463 = l_11623; ({ const Value t13464[] = {Value(function(w850, "", 2, {v_11622, S37_11621}, 2))}; invoke(t13463, NM(41), SITE(8559), t13464, uint32_t(1)); }); })); const Value t13462r = invoke(t13461, NM(232), SITE(8560), t13462->a, uint32_t(t13462->n)); keep(t13462); t13462r; }); })});
(void)({ const Value t13465 = l_11623; ({ const Value t13466[] = {Value(function(w851, "", 1, {}, 2))}; invoke(t13465, NM(12), SITE(8561), t13466, uint32_t(1)); }); });
for (Walk t13467(l_11623); t13467.next();) { Value a2_11627 = t13467.now();
{
(void)(co_await Each{({ const Value t13468 = a2_11627; ({ const Value t13469[] = {({ const Value t13470 = S37_11621; ({ const Value t13471[] = {TX(931), TX(452), TX(47)}; invoke(t13470, NM(887), SITE(8562), t13471, uint32_t(3)); }); }), ({ const Value t13472 = S37_11621; ({ const Value t13473[] = {Value(2.0), Value(3.0)}; invoke(t13472, NM(86), SITE(8563), t13473, uint32_t(2)); }); })}; invoke(t13468, NM(890), SITE(8564), t13469, uint32_t(2)); }); })});
(void)({ const Value t13474 = S37_11621; ({ const Value t13475[] = {TX(932), Value((-24.0)), a2_11627}; invoke(t13474, NM(870), SITE(8565), t13475, uint32_t(3)); }); });
(void)({ const Value t13476 = TX(529); set(a2_11627, NM(10), t13476, SITE(8566)); t13476; });
(void)({ const Value t13479 = ({ const Value t13477 = S37_11621; ({ const Value t13478[] = {TX(333), TX(933), TX(934), TX(935)}; invoke(t13477, NM(887), SITE(8567), t13478, uint32_t(4)); }); }); set(a2_11627, NM(121), t13479, SITE(8568)); t13479; });
(void)({ const Value t13480 = S37_11621; ({ const Value t13481[] = {({ const Value t13482 = Value(function(w852, "", 0, {a2_11627, S37_11621}, 0)); call(t13482, undefined, nullptr, uint32_t(0)); })}; invoke(t13480, NM(283), SITE(8569), t13481, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t13483 = S37_11621; ({ const Value t13484[] = {Value(function(w853, "", 0, {S37_11621}, 2)), Value(40.0)}; invoke(t13483, NM(903), SITE(8570), t13484, uint32_t(2)); }); })});
(void)({ const Value t13485 = v_11622; invoke(t13485, NM(900), SITE(8571), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13486 = S37_11621; ({ const Value t13487[] = {Value(1.0)}; invoke(t13486, NM(822), SITE(8572), t13487, uint32_t(1)); }); })});
(void)({ const Value t13488 = v_11622; invoke(t13488, NM(901), SITE(8573), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w849(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g849(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28722
static Sleeper g949(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11813 = c[0]; 
Value a2_11814 = ({ const Value t14589 = S37_11813; ({ const Value t14590[] = {TX(665), TX(35)}; invoke(t14589, NM(888), SITE(9330), t14590, uint32_t(2)); }); });
(void)({ const Value t14591 = TX(1017); set(a2_11814, NM(10), t14591, SITE(9331)); t14591; });
(void)(co_await Each{({ const Value t14592 = a2_11814; ({ const Value t14593[] = {get(S37_11813, NM(0), SITE(9332)), get(S37_11813, NM(74), SITE(9333))}; invoke(t14592, NM(886), SITE(9334), t14593, uint32_t(2)); }); })});
(void)({ const double t14594 = 1.0; set(a2_11814, NM(85), Value(t14594), SITE(9335)); t14594; });
(void)({ const Value t14595 = S37_11813; ({ const Value t14596[] = {({ const Value t14597 = a2_11814; ({ const Value t14598[] = {TX(656), Value(6.0), made(SHAPE(92), {TX(1017)})}; invoke(t14597, NM(890), SITE(9336), t14598, uint32_t(3)); }); })}; invoke(t14595, NM(283), SITE(9337), t14596, uint32_t(1)); }); });
Value m3_11815 = ({ const Value t14599 = S37_11813; ({ const Value t14600[] = {TX(1018), null, made(SHAPE(194), {add(element(get(S37_11813, NM(288), SITE(9338)), 1.0), Value(1.0)), Value((num(get(S37_11813, NM(74), SITE(9339))) - 0.1)), Value((-1.0))})}; invoke(t14599, NM(889), SITE(9340), t14600, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14601 = m3_11815; ({ const Value t14602[] = {add(get(S37_11813, NM(0), SITE(9341)), Value(1.0)), Value((num(get(S37_11813, NM(74), SITE(9342))) - 0.1)), made(SHAPE(169), {Value(2.6)})}; invoke(t14601, NM(886), SITE(9343), t14602, uint32_t(3)); }); })});
(void)({ const Value t14603 = TX(564); set(m3_11815, NM(914), t14603, SITE(9344)); t14603; });
(void)({ const Value t14604 = S37_11813; ({ const Value t14605[] = {TX(563), Value((-14.0)), m3_11815}; invoke(t14604, NM(870), SITE(9345), t14605, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14606 = S37_11813; ({ const Value t14607[] = {Value(2.0)}; invoke(t14606, NM(822), SITE(9346), t14607, uint32_t(1)); }); })});
(void)({ const Value t14608 = TX(1018); set(m3_11815, NM(914), t14608, SITE(9347)); t14608; });
(void)(co_await Each{({ const Value t14609 = m3_11815; ({ const Value t14610[] = {add(get(S37_11813, NM(0), SITE(9348)), Value(0.3)), Value((num(get(S37_11813, NM(74), SITE(9349))) - 0.1)), made(SHAPE(169), {Value(3.0)})}; invoke(t14609, NM(886), SITE(9350), t14610, uint32_t(3)); }); })});
(void)({ const Value t14611 = ({ 0.0; undefined; }); set(a2_11814, NM(10), t14611, SITE(9351)); t14611; });
(void)({ const Value t14612 = S37_11813; ({ const Value t14613[] = {TX(967), Value((-14.0)), a2_11814}; invoke(t14612, NM(870), SITE(9352), t14613, uint32_t(3)); }); });
(void)({ const Value t14614 = S37_11813; ({ const Value t14615[] = {({ const Value t14616 = a2_11814; ({ const Value t14617[] = {TX(907), Value(2.0)}; invoke(t14616, NM(890), SITE(9353), t14617, uint32_t(2)); }); })}; invoke(t14614, NM(283), SITE(9354), t14615, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14618 = m3_11815; ({ const Value t14619[] = {add(get(S37_11813, NM(0), SITE(9355)), Value(3.4)), Value((num(get(S37_11813, NM(74), SITE(9356))) - 0.1)), made(SHAPE(169), {Value(3.4)})}; invoke(t14618, NM(886), SITE(9357), t14619, uint32_t(3)); }); })});
(void)({ const Value t14620 = TX(564); set(m3_11815, NM(914), t14620, SITE(9358)); t14620; });
(void)({ const double t14621 = 1.0; set(m3_11815, NM(727), Value(t14621), SITE(9359)); t14621; });
(void)(co_await Each{({ const Value t14622 = S37_11813; ({ const Value t14623[] = {({ const Value t14624 = S37_11813; ({ const Value t14625[] = {Value(4.0), Value(8.0)}; invoke(t14624, NM(86), SITE(9360), t14625, uint32_t(2)); }); })}; invoke(t14622, NM(822), SITE(9361), t14623, uint32_t(1)); }); })});
(void)({ const double t14626 = 0.0; set(m3_11815, NM(727), Value(t14626), SITE(9362)); t14626; });
(void)(co_await Each{({ const Value t14627 = a2_11814; ({ const Value t14628[] = {TX(712), Value(2.4)}; invoke(t14627, NM(890), SITE(9363), t14628, uint32_t(2)); }); })});
(void)({ const Value t14629 = TX(1018); set(m3_11815, NM(914), t14629, SITE(9364)); t14629; });
(void)({ const Value t14630 = S37_11813; ({ const Value t14631[] = {({ const Value t14632 = Value(function(w950, "", 0, {m3_11815, S37_11813}, 0)); call(t14632, undefined, nullptr, uint32_t(0)); })}; invoke(t14630, NM(283), SITE(9365), t14631, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14633 = a2_11814; ({ const Value t14634[] = {Value((-1.0))}; invoke(t14633, NM(892), SITE(9366), t14634, uint32_t(1)); }); })});
co_return undefined;
}
Value w949(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g949(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29200
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11971 = c.fn->held_()[0]; const Value i_11976 = c.fn->held_()[1]; const Value r_11975 = c.fn->held_()[2]; const Value v_11974 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t15636 = S37_11971; ({ const Value t15637[] = {Value((num(i_11976) * 0.7))}; invoke(t15636, NM(822), SITE(10034), t15637, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15638 = r_11975; ({ const Value t15639[] = {Value(({ double t15640 = (num(get(v_11974, NM(0), SITE(10035))) - 0.2); (t15640 - (num(i_11976) * 0.5)); })), get(v_11974, NM(77), SITE(10036)), made(SHAPE(174), {Value(true), Value(1.1)})}; invoke(t15638, NM(886), SITE(10037), t15639, uint32_t(3)); }); })});
(void)({ const bool t15641 = true; set(r_11975, NM(896), Value(t15641), SITE(10038)); t15641; });
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 29304
Value w1045(const Call& c) { (void)c;     Value N8_12010 = c[0]; 
return Value(less(get(N8_12010, NM(237), SITE(10199)), Value(9.0), 0));
}
// function 30125
static Sleeper g1129(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12206 = c.fn->held_()[0]; const Value a2_12212 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17668 = S37_12206; ({ const Value t17669[] = {Value(6.0)}; invoke(t17668, NM(822), SITE(11428), t17669, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17670 = a2_12212; ({ const Value t17671[] = {Value(1.0)}; invoke(t17670, NM(892), SITE(11429), t17671, uint32_t(1)); }); })});
co_return undefined;
}
Value w1129(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1129(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30623
static Sleeper g1183(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12345 = c[0]; 
Value a2_12346 = ({ const Value t18569 = S37_12345; ({ const Value t18570[] = {({ const Value t18571 = S37_12345; ({ const Value t18572[] = {TX(670), TX(653), TX(867)}; invoke(t18571, NM(887), SITE(12014), t18572, uint32_t(3)); }); }), ({ const Value t18573 = S37_12345; ({ const Value t18574[] = {TX(35), TX(32)}; invoke(t18573, NM(887), SITE(12015), t18574, uint32_t(2)); }); })}; invoke(t18569, NM(888), SITE(12016), t18570, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18575 = a2_12346; ({ const Value t18576[] = {add(get(G.WC_898, NM(169), SITE(12017)), Value(0.85)), get(G.Z_938, NM(310), SITE(12018))}; invoke(t18575, NM(886), SITE(12019), t18576, uint32_t(2)); }); })});
(void)({ const double t18577 = (-1.0); set(a2_12346, NM(85), Value(t18577), SITE(12020)); t18577; });
(void)(co_await Each{({ const Value t18578 = a2_12346; ({ const Value t18579[] = {TX(166), Value(2.0)}; invoke(t18578, NM(890), SITE(12021), t18579, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18580 = a2_12346; ({ const Value t18581[] = {TX(656), ({ const Value t18582 = S37_12345; ({ const Value t18583[] = {Value(7.0), Value(12.0)}; invoke(t18582, NM(86), SITE(12022), t18583, uint32_t(2)); }); }), made(SHAPE(92), {TX(745)})}; invoke(t18580, NM(890), SITE(12023), t18581, uint32_t(3)); }); })});
(void)({ const Value t18584 = S37_12345; ({ const Value t18585[] = {TX(964), Value((-26.0)), a2_12346}; invoke(t18584, NM(870), SITE(12024), t18585, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18586 = a2_12346; ({ const Value t18587[] = {TX(769), Value(1.8)}; invoke(t18586, NM(890), SITE(12025), t18587, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18588 = a2_12346; ({ const Value t18589[] = {TX(673), Value(1.6), made(SHAPE(92), {TX(762)})}; invoke(t18588, NM(890), SITE(12026), t18589, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18590 = a2_12346; invoke(t18590, NM(892), SITE(12027), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// idle 31651
static Sleeper g1302(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12696 = c[0]; Value a2_12697 = c[1]; Value secs_12698 = c[2]; 
Value t_12699 = secs_12698;
while (less(t_12699, Value(0.0), 1)) {
{
Value s2_12700 = ({ const Value t20796 = S37_12696; ({ const Value t20797[] = {Value(2.5), Value(7.0)}; invoke(t20796, NM(86), SITE(13445), t20797, uint32_t(2)); }); }); Value k_12701 = ({ const Value t20798 = S37_12696; ({ const Value t20799[] = {TX(47), TX(47), TX(46), TX(46), TX(743), TX(922), TX(969), TX(1200), TX(711), TX(716), TX(663)}; invoke(t20798, NM(887), SITE(13446), t20799, uint32_t(11)); }); });
(void)(t_12699 = Value((num(t_12699) - num(s2_12700))));
if (truthy(({ const bool t20800 = less(get(get(S37_12696, NM(907), SITE(13447)), NM(915), SITE(13448)), Value(0.55), 1); !t20800 ? Value(t20800) : get(S37_12696, NM(815), SITE(13449)); }))) {
{
(void)({ const Value t20801 = a2_12697; ({ const Value t20802[] = {get(S37_12696, NM(815), SITE(13450))}; invoke(t20801, NM(351), SITE(13451), t20802, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20803 = a2_12697; ({ const Value t20804[] = {({ const Value t20805 = S37_12696; ({ const Value t20806[] = {TX(797), TX(743), TX(907), TX(452)}; invoke(t20805, NM(887), SITE(13452), t20806, uint32_t(4)); }); }), Value(2.4)}; invoke(t20803, NM(890), SITE(13453), t20804, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_12701, TX(1200))) {
(void)({ const Value t20807 = a2_12697; ({ const Value t20808[] = {TX(1200), Value((-24.0))}; invoke(t20807, NM(935), SITE(13454), t20808, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t20809 = a2_12697; ({ const Value t20810[] = {k_12701, ((equal(k_12701, TX(1200)) || equal(k_12701, TX(711))) ? Value(3.3) : s2_12700), made(SHAPE(198), {((equal(k_12701, TX(46)) || equal(k_12701, TX(716))) ? TX(46) : get(a2_12697, NM(10), SITE(13455))), (truthy(({ const Value t20811 = S37_12696; ({ const Value t20812[] = {Value(0.3)}; invoke(t20811, NM(571), SITE(13458), t20812, uint32_t(1)); }); })) ? Value((-num(get(a2_12697, NM(85), SITE(13456))))) : get(a2_12697, NM(85), SITE(13457)))})}; invoke(t20809, NM(890), SITE(13459), t20810, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31719
Value w1307(const Call& c) { (void)c;     Value q2_12724 = c[0]; 
return get(q2_12724, NM(825), SITE(13545));
}
// X 35206
Value f1420(double i_13165, Value g_13148, Value q2_13158) { Globals& G = *now_; 
return ({ Value t22820 = get(g_13148, NM(76), SITE(14898)); add(t22820, Value((truthy(get(q2_13158, NM(430), SITE(14901))) ? (({ double t22819 = (num(({ const Value t22818[] = {get(g_13148, NM(1), SITE(14899)), Value(i_13165)}; call(G.hash_29, undefined, t22818, uint32_t(2)); })) - 0.5); (t22819 * num(get(q2_13158, NM(430), SITE(14900)))); }) * 2.0) : 0.0))); });
}
// function 36109
Value w1439(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13187 = c.fn->held_()[0]; const Value C3_13196 = c.fn->held_()[1]; const Value q2_13193 = c.fn->held_()[2]; const Value o_13192 = c.fn->held_()[3];   
(void)({ const Value t23089 = c2_13187; invoke(t23089, NM(54), SITE(15151), nullptr, uint32_t(0)); });
(void)({ const Value t23090 = c2_13187; invoke(t23090, NM(132), SITE(15152), nullptr, uint32_t(0)); });
(void)({ const Value t23091 = get(C3_13196, NM(240), SITE(15153)); set(c2_13187, NM(131), t23091, SITE(15154)); t23091; });
double L2_13298 = ({ Value t23092 = get(q2_13193, NM(969), SITE(15155)); (num(t23092) - num(element(get(q2_13193, NM(571), SITE(15156)), 1.0))); }); Value e_13299 = ({ const bool t23093 = less(get(o_13192, NM(727), SITE(15157)), Value(0.5), 1); !t23093 ? Value(t23093) : get(q2_13193, NM(313), SITE(15158)); }); const Value t23094 = listOf((truthy(e_13299) ? listed({Value(0.32), Value(((-num(element(get(q2_13193, NM(571), SITE(15159)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_13193, NM(313), SITE(15160))) ? 0.14 : 0.16)), Value((truthy(get(q2_13193, NM(313), SITE(15161))) ? (L2_13298 * 0.88) : (L2_13298 * 0.96)))}))); Value hx7_13300 = element(t23094, 0.0); Value hy2_13301 = element(t23094, 1.0);
(void)({ const Value t23095 = get(C3_13196, NM(240), SITE(15162)); set(c2_13187, NM(49), t23095, SITE(15163)); t23095; });
(void)({ const Value t23096 = c2_13187; ({ const Value t23097[] = {add(hx7_13300, Value(0.04)), hy2_13301, Value((truthy(get(q2_13193, NM(313), SITE(15164))) ? 0.07 : 0.1)), Value((truthy(get(q2_13193, NM(313), SITE(15165))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU20_1007)}; invoke(t23096, NM(133), SITE(15166), t23097, uint32_t(7)); }); });
(void)({ const Value t23098 = c2_13187; invoke(t23098, NM(134), SITE(15167), nullptr, uint32_t(0)); });
(void)({ const Value t23099 = c2_13187; invoke(t23099, NM(132), SITE(15168), nullptr, uint32_t(0)); });
if (truthy(get(q2_13193, NM(313), SITE(15169)))) {
{
(void)({ const Value t23100 = c2_13187; ({ const Value t23101[] = {add(hx7_13300, Value(0.08)), add(hy2_13301, Value(0.03))}; invoke(t23100, NM(139), SITE(15170), t23101, uint32_t(2)); }); });
(void)({ const Value t23102 = c2_13187; ({ const Value t23103[] = {add(hx7_13300, Value(0.2)), Value((num(hy2_13301) - 0.06))}; invoke(t23102, NM(138), SITE(15171), t23103, uint32_t(2)); }); });
(void)({ const Value t23104 = c2_13187; ({ const Value t23105[] = {add(hx7_13300, Value(0.08)), Value((num(hy2_13301) - 0.04))}; invoke(t23104, NM(138), SITE(15172), t23105, uint32_t(2)); }); });
(void)({ const Value t23106 = get(C3_13196, NM(755), SITE(15173)); set(c2_13187, NM(49), t23106, SITE(15174)); t23106; });
}
} else {
{
(void)({ const Value t23107 = c2_13187; ({ const Value t23108[] = {add(hx7_13300, Value(0.1)), add(hy2_13301, Value(0.03))}; invoke(t23107, NM(139), SITE(15175), t23108, uint32_t(2)); }); });
(void)({ const Value t23109 = c2_13187; ({ const Value t23110[] = {add(hx7_13300, Value(0.27)), Value((num(hy2_13301) - 0.01))}; invoke(t23109, NM(138), SITE(15176), t23110, uint32_t(2)); }); });
(void)({ const Value t23111 = c2_13187; ({ const Value t23112[] = {add(hx7_13300, Value(0.1)), Value((num(hy2_13301) - 0.05))}; invoke(t23111, NM(138), SITE(15177), t23112, uint32_t(2)); }); });
(void)({ const Value t23113 = get(C3_13196, NM(976), SITE(15178)); set(c2_13187, NM(49), t23113, SITE(15179)); t23113; });
}
}
(void)({ const Value t23114 = c2_13187; invoke(t23114, NM(134), SITE(15180), nullptr, uint32_t(0)); });
(void)({ const Value t23115 = c2_13187; invoke(t23115, NM(61), SITE(15181), nullptr, uint32_t(0)); });
return undefined;
}
// function 36645
Value w1445(const Call& c) { (void)c;     Value f3_13353 = c[0]; 
return ({ const Value t23376 = get(f3_13353, NM(205), SITE(15445)); ({ const Value t23377[] = {Value(function(w1446, "", 1, {f3_13353}, 2))}; invoke(t23376, NM(41), SITE(15446), t23377, uint32_t(1)); }); });
}
// function 37339
Value w1453(const Call& c) { (void)c;   const double x02_13398 = num(c.fn->held_()[0]); const double s2_13397 = num(c.fn->held_()[1]); const Value high4_13399 = c.fn->held_()[2];  Value l_13413 = c[0]; 
return ({ const Value t23462 = l_13413; ({ const Value t23463[] = {Value(function(w1454, "", 1, {Value(x02_13398), Value(s2_13397), high4_13399}, 2))}; invoke(t23462, NM(41), SITE(15490), t23463, uint32_t(1)); }); });
}
// by2 40805
Value f1505(Value q2_13954, Value x_13955) { 
return ({ const Value t24444 = ({ const Value t24443 = q2_13954; !truthy(t24443) ? t24443 : Value(!truthy(get(q2_13954, NM(994), SITE(16088)))); }); !truthy(t24444) ? t24444 : Value((std::fabs((num(get(q2_13954, NM(0), SITE(16089))) - num(x_13955))) < 5.0)); });
}
// function 41087
Value w1532(const Call& c) { (void)c;     Value t_14160 = c[0]; 
return ({ const Value t24822 = t_14160; invoke(t24822, NM(1025), SITE(16264), nullptr, uint32_t(0)); });
}
// seg2 41769
Value f1591(double r0_14474, double r12_14475, double e_14476, Value h4_14477, double v_14478, Value ctx_14255, Value tone3_14273, Value base9_14283) { if (missing(v_14478)) v_14478 = 1.0; 
(void)({ const Value t26062 = ctx_14255; invoke(t26062, NM(132), SITE(17281), nullptr, uint32_t(0)); });
(void)({ const Value t26063 = ctx_14255; ({ const Value t26064[] = {Value(0.0), Value(0.0), Value(r12_14475), Value((-e_14476)), Value(e_14476)}; invoke(t26063, NM(146), SITE(17282), t26064, uint32_t(5)); }); });
(void)({ const Value t26065 = ctx_14255; ({ const Value t26066[] = {Value(0.0), Value(0.0), Value(r0_14474), Value((e_14476 * 0.94)), Value(((-e_14476) * 0.94)), Value(true)}; invoke(t26065, NM(146), SITE(17283), t26066, uint32_t(6)); }); });
(void)({ const Value t26067 = ctx_14255; invoke(t26067, NM(137), SITE(17284), nullptr, uint32_t(0)); });
(void)({ const Value t26069 = ({ const Value t26068[] = {h4_14477}; call(tone3_14273, undefined, t26068, uint32_t(1)); }); set(ctx_14255, NM(49), t26069, SITE(17285)); t26069; });
(void)({ const double t26070 = (num(base9_14283) * v_14478); set(ctx_14255, NM(151), Value(t26070), SITE(17286)); t26070; });
(void)({ const Value t26071 = ctx_14255; invoke(t26071, NM(134), SITE(17287), nullptr, uint32_t(0)); });
return undefined;
}
// still11 41965
Value f1595(Value f3_14527, Value ctx_14255, double turn4_14519) { 
(void)({ const Value t26125 = ctx_14255; invoke(t26125, NM(54), SITE(17328), nullptr, uint32_t(0)); });
(void)({ const Value t26126 = ctx_14255; ({ const Value t26127[] = {Value(turn4_14519)}; invoke(t26126, NM(526), SITE(17329), t26127, uint32_t(1)); }); });
(void)call(f3_14527, undefined, nullptr, uint32_t(0));
(void)({ const Value t26128 = ctx_14255; invoke(t26128, NM(61), SITE(17330), nullptr, uint32_t(0)); });
return undefined;
}
// dots2 42095
Value f1605(double n3_14558, double R3_14559, double h4_14560, Value c2_14561, double off3_14562, Value ctx_14255, Value tone3_14273, Value base9_14283, Value blur3_14549) { Globals& G = *now_; if (missing(off3_14562)) off3_14562 = 0.0; 
(void)({ const Value t26234 = ctx_14255; invoke(t26234, NM(132), SITE(17407), nullptr, uint32_t(0)); });
{ double k2_14563 = 0.0;
for (; (k2_14563 < n3_14558); (k2_14563 = (k2_14563 + 1.0))) {
{
double t_14564 = (({ double t26236 = (k2_14563 + off3_14562); (t26236 * G.TAU21_1091); }) / n3_14558);
(void)({ const Value t26237 = ctx_14255; ({ const Value t26238[] = {Value(((R3_14559 * std::cos(t_14564)) + h4_14560)), Value((R3_14559 * std::sin(t_14564)))}; invoke(t26237, NM(139), SITE(17408), t26238, uint32_t(2)); }); });
(void)({ const Value t26239 = ctx_14255; ({ const Value t26240[] = {Value((R3_14559 * std::cos(t_14564))), Value((R3_14559 * std::sin(t_14564))), Value(h4_14560), Value(0.0), Value(G.TAU21_1091)}; invoke(t26239, NM(146), SITE(17409), t26240, uint32_t(5)); }); });
}
} }
(void)({ const Value t26242 = ({ const Value t26241[] = {c2_14561}; call(tone3_14273, undefined, t26241, uint32_t(1)); }); set(ctx_14255, NM(49), t26242, SITE(17410)); t26242; });
(void)({ const double t26243 = (num(base9_14283) * (1.0 - (num(blur3_14549) * 0.8))); set(ctx_14255, NM(151), Value(t26243), SITE(17411)); t26243; });
(void)({ const Value t26244 = ctx_14255; invoke(t26244, NM(134), SITE(17412), nullptr, uint32_t(0)); });
(void)({ const Value t26245 = base9_14283; set(ctx_14255, NM(151), t26245, SITE(17413)); t26245; });
return undefined;
}
// metal_ 42127
Value f1606(Value P14_14272) { 
return get(P14_14272, NM(182), SITE(17414));
}
// function 42594
Value w1625(const Call& c) { Globals& G = *now_; (void)c;   const double v_14710 = num(c.fn->held_()[0]); const Value sd_14685 = c.fn->held_()[1]; const Value m3_14675 = c.fn->held_()[2];  Value p_14713 = c[0]; 
return Value(({ Value t26855 = element(p_14713, 1.0); (num(t26855) - (((v_14710 + 1.7) + (0.5 * num(({ const Value t26854[] = {sd_14685, Value(1012.0), Value((num(element(p_14713, 3.0)) / 15.0))}; call(G.noise_30, undefined, t26854, uint32_t(3)); })))) * num(m3_14675))); }));
}
// retire 44912
Value f1779(Value can5_15894, Value g_15895) { Globals& G = *now_; 
if (truthy(({ const Value t28472 = can5_15894; !truthy(t28472) ? t28472 : get(can5_15894, NM(51), SITE(18637)); }))) {
{
Value q2_15896 = made(SHAPE(306), {can5_15894, g_15895, call(G.now2_1217, undefined, nullptr, uint32_t(0))});
(void)({ const Value t28473 = G.old_1215; ({ const Value t28474[] = {q2_15896}; invoke(t28473, NM(5), SITE(18638), t28474, uint32_t(1)); }); });
(void)(G.held3_1216 = ({ Value t28476 = G.held3_1216; add(t28476, ({ const Value t28475[] = {q2_15896}; call(G.size_1218, undefined, t28475, uint32_t(1)); })); }));
}
}
return undefined;
}
// dazzle 49221
Value f1866(Value K_17058, double d_17059) { 
if ((std::fabs(d_17059) < 0.012)) {
return undefined;
}
const Value t30581 = K_17058; needObject(t30581); Value c2_17060 = get(t30581, NM(99), SITE(19753)); Value css11_17061 = get(t30581, NM(188), SITE(19754)); Value box10_17062 = get(t30581, NM(204), SITE(19755)); Value L2_17063 = get(t30581, NM(190), SITE(19756)); Value mixc12_17064 = get(t30581, NM(189), SITE(19757)); Value WHITE30_17065 = get(t30581, NM(992), SITE(19758));
(void)({ const Value t30585 = ((d_17059 > 0.0) ? ({ const Value t30582[] = {({ const Value t30583[] = {get(L2_17063, NM(238), SITE(19759)), WHITE30_17065, Value(0.55)}; call(mixc12_17064, undefined, t30583, uint32_t(3)); }), Value(Jmin(0.42, (d_17059 * 0.55)))}; call(css11_17061, undefined, t30582, uint32_t(2)); }) : ({ const Value t30584[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_17059) * 0.62)))}; call(css11_17061, undefined, t30584, uint32_t(2)); })); set(c2_17060, NM(49), t30585, SITE(19760)); t30585; });
(void)({ const Value t30586 = c2_17060; ({ const Value t30587[] = {get(box10_17062, NM(0), SITE(19761)), get(box10_17062, NM(33), SITE(19762)), get(box10_17062, NM(32), SITE(19763)), get(box10_17062, NM(155), SITE(19764))}; invoke(t30586, NM(235), SITE(19765), t30587, uint32_t(4)); }); });
return undefined;
}
// R3 50154
Value f1876(double n3_17379, Value world_17095, Box* i_17357) { Globals& G = *now_; 
return ({ const Value t32063[] = {get(world_17095, NM(72), SITE(20858)), Value((912.0 + n3_17379)), i_17357->v}; call(G.hash_29, undefined, t32063, uint32_t(3)); });
}
// glareLow 50685
Value f1890(double q2_17517, Box* inTunnel_17203, Box* L2_17146, Box* w_17098, Box* yh_17122, Box* here3_17117, Box* sunX_17131, Value box10_17094, Box* c2_17093, Box* bot_17123) { Globals& G = *now_; 
if (truthy(({ const Value t32381 = inTunnel_17203->v; truthy(t32381) ? t32381 : Value(less(get(L2_17146->v, NM(1288), SITE(21039)), Value(0.02), 0)); }))) {
return undefined;
}
double R3_17518 = (num(w_17098->v) * 0.74); double Y02_17519 = (num(yh_17122->v) - 6.0); double A4_17520 = ({ double t32385 = ({ double t32382 = ((0.3 * q2_17517) * num(get(L2_17146->v, NM(1288), SITE(21040)))); (t32382 * (1.0 - (0.5 * num(get(here3_17117->v, NM(159), SITE(21041)))))); }); (t32385 * (1.0 - num(({ const Value t32383[] = {Value(std::fabs(({ double t32384 = (num(sunX_17131->v) - num(get(box10_17094, NM(0), SITE(21042)))); (t32384 - (num(w_17098->v) / 2.0)); }))), Value((num(w_17098->v) * 0.5)), Value((num(w_17098->v) * 1.1))}; call(G.ease_28, undefined, t32383, uint32_t(3)); })))); });
if ((A4_17520 < 0.006)) {
return undefined;
}
Value g_17521 = ({ const Value t32386 = c2_17093->v; ({ const Value t32387[] = {sunX_17131->v, Value(Y02_17519), Value(0.0), sunX_17131->v, Value(Y02_17519), Value(R3_17518)}; invoke(t32386, NM(236), SITE(21043), t32387, uint32_t(6)); }); });
for (Walk t32388(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t32388.next();) { const Value t32389 = listOf(t32388.now()); Value u_17523 = element(t32389, 0.0); Value e_17524 = element(t32389, 1.0);
(void)({ const Value t32390 = g_17521; ({ const Value t32391[] = {u_17523, ({ const Value t32392[] = {get(L2_17146->v, NM(207), SITE(21044)), Value((A4_17520 * num(e_17524)))}; call(G.css_1312, undefined, t32392, uint32_t(2)); })}; invoke(t32390, NM(226), SITE(21045), t32391, uint32_t(2)); }); });
}
(void)({ const Value t32393 = g_17521; set(c2_17093->v, NM(49), t32393, SITE(21046)); t32393; });
double y02_17522 = Jmax(num(get(box10_17094, NM(33), SITE(21047))), (Y02_17519 - R3_17518));
(void)({ const Value t32394 = c2_17093->v; ({ const Value t32395[] = {get(box10_17094, NM(0), SITE(21048)), Value(y02_17522), w_17098->v, Value((Jmin(num(bot_17123->v), (Y02_17519 + R3_17518)) - y02_17522))}; invoke(t32394, NM(235), SITE(21049), t32395, uint32_t(4)); }); });
return undefined;
}
// headland 50864
Value f1909(double n3_17660, Value z_17661, double dx_17662, double i0_17663, double N8_17664, Value x02_17665, Box* B8_17246, Box* Y_17245, Value RIM3_17249, Box* RG_17107, Box* ra_17141, Box* rb_17142, Value world_17095, Box* c2_17093, Box* SP_17188, Box* airy2_17184, Box* time_17108, Box* L2_17146, Box* f3_17114, Box* dz_17106, Box* tone3_17186, Box* rock2_17180, Value J4_17247, Box* ground4_17179, Value st4_17096, Box* here3_17117) { 
double m3_17666 = (num(f3_17114->v) / num(add(z_17661, dz_17106->v))); Value r_17667 = f2114(z_17661, rock2_17180->v, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117);
double a2_17668 = (-1.0);
{ double i_17688 = 0.0;
for (; (i_17688 <= N8_17664); (i_17688 = (i_17688 + 1.0))) {
{
bool on13_17689 = (((i_17688 < N8_17664) && (({ Value t32673 = element(B8_17246->v, i_17688); (num(t32673) - num(element(Y_17245->v, i_17688))); }) > 3.0)) && !truthy(element(J4_17247, i_17688)));
if ((on13_17689 && (a2_17668 < 0.0))) {
(void)(a2_17668 = i_17688);
}
if ((!on13_17689 && (a2_17668 >= 0.0))) {
{
(void)({ double t32674 = a2_17668; f1910(t32674, (i_17688 - 1.0), m3_17666, B8_17246, Y_17245, RIM3_17249, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663, c2_17093, x02_17665, SP_17188, r_17667, z_17661, airy2_17184, time_17108, L2_17146, st4_17096, here3_17117); });
(void)(a2_17668 = (-1.0));
}
}
}
} }
return undefined;
}
// yard2 51026
Value f1922(Box* near11_17229, Box* X12_17222, Box* X02_17221, Box* FARS2_17216, Value world_17095, Box* along3_17294, Box* frost_17176, Box* L2_17146, Box* c2_17093, Box* PX_17125, Box* PY_17126, Box* smear_17187, Box* line8_17182, Value box10_17094, Box* right_17124, Box* tone3_17186, Box* airy2_17184, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* snowy7_17175, Box* white2_17140, Box* ground4_17179, Value st4_17096, Box* here3_17117) { 
for (Walk t32960(near11_17229->v); t32960.next();) { Value t_17754 = t32960.now();
if ((((equal(get(t_17754, NM(9), SITE(21340)), TX(97)) && !truthy(get(t_17754, NM(1115), SITE(21341)))) && ({ Value t32961 = add(get(t_17754, NM(81), SITE(21342)), Value(60.0)); less(t32961, add(X12_17222->v, Value(12.0)), 0); })) && ({ double t32962 = (num(get(t_17754, NM(82), SITE(21343))) - 80.0); (t32962 > (num(X02_17221->v) - 12.0)); }))) {
(void)f1923(t_17754, X02_17221, X12_17222, along3_17294, world_17095, frost_17176, L2_17146, FARS2_17216, c2_17093, PX_17125, PY_17126, smear_17187, line8_17182, snowy7_17175, white2_17140, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
}
}
(void)({ Value t32963 = add(FARS2_17216->v, Value(0.3)); Value t32964 = get(world_17095, NM(338), SITE(21344)); f1899(Value(60.5), t32963, t32964, get(world_17095, NM(338), SITE(21345)), near11_17229, box10_17094, right_17124, c2_17093, tone3_17186, line8_17182, L2_17146, airy2_17184, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, frost_17176, snowy7_17175, white2_17140, ground4_17179, st4_17096, here3_17117); });
return undefined;
}
// function 51364
Value w1950(const Call& c) { (void)c;   const Value l_17919 = c.fn->held_()[0]; Box* i_17963 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_17972 = 9.0; double b2_17973 = (-9.0); double d2_17974 = 9.0; double e2_17975 = (-9.0);
for (Walk t33545(({ const Value t33546 = get(element(l_17919, i_17963->v), NM(184), SITE(21701)); truthy(t33546) ? t33546 : listed({element(l_17919, i_17963->v)}); })); t33545.next();) { Value p_17976 = t33545.now();
for (Walk t33547(p_17976); t33547.next();) { const Value t33548 = listOf(t33547.now()); Value x_17977 = element(t33548, 0.0); Value y_17978 = element(t33548, 1.0);
{
(void)(a3_17972 = Jmin(a3_17972, num(x_17977)));
(void)(b2_17973 = Jmax(b2_17973, num(x_17977)));
(void)(d2_17974 = Jmin(d2_17974, num(y_17978)));
(void)(e2_17975 = Jmax(e2_17975, num(y_17978)));
}
}
}
return listed({Value(a3_17972), Value(b2_17973), Value(d2_17974), Value(e2_17975)});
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
// put5 52030
Value f1988(Value n3_18272, Value x2_18273, Value y2_18274, Value col_18275, Value o_18276, Box* c2_17093, double m3_18253, Value ink_18256, Value fill_18257, Box* tone3_17186, Value z_18250, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { if (missing(o_18276)) o_18276 = Value(object()); 
return ({ Value t34712 = c2_17093->v; f449(t34712, n3_18272, x2_18273, y2_18274, Value(m3_18253), ({ Obj* t34711 = object(4); t34711->put(NM(195), ink_18256); t34711->put(NM(134), f1986(col_18275, undefined, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34711->put(NM(32), Value(1.0)); copyInto(t34711, o_18276); Value{t34711}; })); });
}
Value w1988(const Call& c) { (void)c; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_18253 = num(c.fn->held_()[1]); const Value ink_18256 = c.fn->held_()[2]; const Value fill_18257 = c.fn->held_()[3]; Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_18250 = c.fn->held_()[5]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_17096 = c.fn->held_()[9]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f1988(c[0], c[1], c[2], c[3], c[4], c2_17093, m3_18253, ink_18256, fill_18257, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); }
// function 52929
Value w2056(const Call& c) { (void)c;   Box* X_18729 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18734 = c[0]; 
return Value((equal(get(q2_18734, NM(9), SITE(23053)), TX(97)) && (std::fabs(({ Value t35898 = get(q2_18734, NM(81), SITE(23054)); (num(t35898) - num(X_18729->v)); })) < 14.0)));
}
// H5 53483
double f2091(Value X_19031, Value world_17095) { 
return (num(({ const Value t36666 = world_17095; ({ const Value t36667[] = {X_19031}; invoke(t36666, NM(338), SITE(23506), t36667, uint32_t(1)); }); })) - 0.12);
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
// woman 64695
Value f2462(Value K_21298, Value X_21299, Value z_21300, Value i_21301, Value o_21302) { Globals& G = *now_; if (missing(o_21302)) o_21302 = Value(object()); 
Value lk_21303 = ({ const Value t41027 = K_21298; ({ const Value t41028[] = {i_21301}; invoke(t41027, NM(323), SITE(26269), t41028, uint32_t(1)); }); }); Value cl_21304 = ({ const Value t41029[] = {K_21298, i_21301}; call(G.shirtOf_1840, undefined, t41029, uint32_t(2)); }); Value P14_21305 = ({ const Value t41030[] = {K_21298, X_21299, z_21300, get(K_21298, NM(196), SITE(26270)), ({ const Value t41031 = get(o_21302, NM(85), SITE(26271)); truthy(t41031) ? t41031 : Value(1.0); })}; call(G.spot_1830, undefined, t41030, uint32_t(5)); }); Value walk4_21306 = get(o_21302, NM(79), SITE(26272)); double s2_21307 = (equal(walk4_21306, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_21306)) * 0.07));
(void)({ const Value t41032 = K_21298; ({ const Value t41033[] = {X_21299, z_21300, ({ Obj* t41034 = object(6); copyInto(t41034, lk_21303); t41034->put(NM(102), cl_21304); t41034->put(NM(103), cl_21304); t41034->put(NM(115), Value(1.0)); t41034->put(NM(116), ({ Value t41036 = G.CLOTH2_1838; element(t41036, double(i32((num(({ const Value t41035[] = {i_21301, Value(502.0)}; call(G.hash_29, undefined, t41035, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t41034, o_21302); Value{t41034}; })}; invoke(t41032, NM(96), SITE(26273), t41033, uint32_t(3)); }); });
Value mat5_21308 = get(K_21298, NM(173), SITE(26274));
(void)({ mat5_21308; undefined; });
Value rgb8_21309 = ({ const Value t41037 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t41038[] = {Value(function(w2463, "", 1, {cl_21304}, 2))}; invoke(t41037, NM(41), SITE(26275), t41038, uint32_t(1)); }); }); Value col_21310 = ({ const Value t41039 = K_21298; ({ const Value t41040[] = {({ const Value t41041 = K_21298; ({ const Value t41042[] = {({ const Value t41043 = K_21298; ({ const Value t41044[] = {z_21300, ({ const Value t41045 = get(K_21298, NM(190), SITE(26276)); ({ const Value t41046[] = {rgb8_21309}; invoke(t41045, NM(229), SITE(26277), t41046, uint32_t(1)); }); })}; invoke(t41043, NM(248), SITE(26278), t41044, uint32_t(2)); }); }), get(get(K_21298, NM(190), SITE(26279)), NM(62), SITE(26280)), Value((0.35 * num(get(get(K_21298, NM(190), SITE(26281)), NM(179), SITE(26282)))))}; invoke(t41041, NM(189), SITE(26283), t41042, uint32_t(3)); }); })}; invoke(t41039, NM(188), SITE(26284), t41040, uint32_t(1)); }); });
(void)({ const Value t41047 = P14_21305; ({ const Value t41048[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_21307)), Value(0.16)}), listed({Value((0.24 + s2_21307)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_21310}; invoke(t41047, NM(203), SITE(26285), t41048, uint32_t(2)); }); });
(void)({ const Value t41049 = P14_21305; ({ const Value t41050[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t41051 = K_21298; ({ const Value t41052[] = {G.WHITE10_1824, Value(0.35)}; invoke(t41051, NM(188), SITE(26286), t41052, uint32_t(2)); }); }), Value(0.8)}; invoke(t41049, NM(205), SITE(26287), t41050, uint32_t(3)); }); });
return P14_21305;
}
// bank6 66154
Value f2493(Value X_21465, Value sd_21453, Value world_21451) { Globals& G = *now_; 
double bend3_21466 = (34.0 * num(({ const Value t41462[] = {sd_21453, Value(615.0), Value((num(X_21465) / 1500.0))}; call(G.noise_30, undefined, t41462, uint32_t(3)); }))); Value on13_21467 = ({ const Value t41463[] = {({ const Value t41464 = world_21451; ({ const Value t41465[] = {X_21465, Value(function(w2494, "", 1, {}, 2))}; invoke(t41464, NM(266), SITE(26539), t41465, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_28, undefined, t41463, uint32_t(3)); }); double a2_21468 = (84.0 + (bend3_21466 * 0.4));
return listed({Value(a2_21468), ({ const Value t41466[] = {Value(a2_21468), Value((330.0 + (bend3_21466 * 2.4))), on13_21467}; call(G.mix_26, undefined, t41466, uint32_t(3)); })});
}
// function 67742
Value w2573(const Call& c) { (void)c;     Value q2_22116 = c[0]; 
return ({ const Value t42670 = get(q2_22116, NM(1517), SITE(27318)); truthy(t42670) ? t42670 : Value(0.0); });
}
// function 67883
Value w2586(const Call& c) { (void)c;     Value q2_22228 = c[0]; 
return ({ const Value t42971 = get(q2_22228, NM(861), SITE(27506)); truthy(t42971) ? t42971 : Value(0.0); });
}
// barerows 71799
Value f2699(Value c2_23250, Value rows2_23251, double m3_23252, double mb_23253, Value col_23254) { 
(void)({ const Value t45091 = col_23254; set(c2_23250, NM(131), t45091, SITE(28719)); t45091; });
(void)({ const Value t45092 = c2_23250; invoke(t45092, NM(132), SITE(28720), nullptr, uint32_t(0)); });
for (Walk t45093(rows2_23251); t45093.next();) { const Value t45094 = listOf(t45093.now()); Value x_23255 = element(t45094, 0.0); Value y_23256 = element(t45094, 1.0); Value xb_23257 = element(t45094, 2.0); Value yb_23258 = element(t45094, 3.0);
{
(void)({ const Value t45095 = c2_23250; ({ const Value t45096[] = {x_23255, y_23256}; invoke(t45095, NM(139), SITE(28721), t45096, uint32_t(2)); }); });
(void)({ const Value t45097 = c2_23250; ({ const Value t45098[] = {x_23255, Value((num(y_23256) - (1.5 * m3_23252)))}; invoke(t45097, NM(138), SITE(28722), t45098, uint32_t(2)); }); });
(void)({ const Value t45099 = c2_23250; ({ const Value t45100[] = {xb_23257, yb_23258}; invoke(t45099, NM(139), SITE(28723), t45100, uint32_t(2)); }); });
(void)({ const Value t45101 = c2_23250; ({ const Value t45102[] = {xb_23257, Value((num(yb_23258) - (1.5 * mb_23253)))}; invoke(t45101, NM(138), SITE(28724), t45102, uint32_t(2)); }); });
}
}
(void)({ const double t45103 = Jmax(0.7, (0.11 * m3_23252)); set(c2_23250, NM(135), Value(t45103), SITE(28725)); t45103; });
(void)({ const Value t45104 = c2_23250; invoke(t45104, NM(136), SITE(28726), nullptr, uint32_t(0)); });
(void)({ const Value t45105 = c2_23250; invoke(t45105, NM(132), SITE(28727), nullptr, uint32_t(0)); });
for (Walk t45106(rows2_23251); t45106.next();) { const Value t45107 = listOf(t45106.now()); Value x_23259 = element(t45107, 0.0); Value y_23260 = element(t45107, 1.0); Value xb_23261 = element(t45107, 2.0); Value yb_23262 = element(t45107, 3.0);
for (Walk t45108(((m3_23252 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t45108.next();) { Value h4_23263 = t45108.now();
{
(void)({ const Value t45109 = c2_23250; ({ const Value t45110[] = {x_23259, Value((num(y_23260) - (num(h4_23263) * m3_23252)))}; invoke(t45109, NM(139), SITE(28728), t45110, uint32_t(2)); }); });
(void)({ const Value t45111 = c2_23250; ({ const Value t45112[] = {xb_23261, Value((num(yb_23262) - (num(h4_23263) * mb_23253)))}; invoke(t45111, NM(138), SITE(28729), t45112, uint32_t(2)); }); });
}
}
}
(void)({ const double t45113 = Jmax(0.4, (0.025 * m3_23252)); set(c2_23250, NM(135), Value(t45113), SITE(28730)); t45113; });
(void)({ const Value t45114 = c2_23250; invoke(t45114, NM(136), SITE(28731), nullptr, uint32_t(0)); });
(void)({ const Value t45115 = c2_23250; invoke(t45115, NM(132), SITE(28732), nullptr, uint32_t(0)); });
for (Walk t45116(rows2_23251); t45116.next();) { const Value t45117 = listOf(t45116.now()); Value x_23264 = element(t45117, 0.0); Value y_23265 = element(t45117, 1.0); Value xb_23266 = element(t45117, 2.0); Value yb_23267 = element(t45117, 3.0);
{ double e_23268 = 1.0;
for (; (e_23268 < 9.0); (e_23268 = (e_23268 + 1.0))) {
{
double u_23269 = (e_23268 / 9.0); double w_23270 = ((u_23269 * mb_23253) / ((m3_23252 * (1.0 - u_23269)) + (u_23269 * mb_23253))); double s2_23271 = ((m3_23252 * (1.0 - w_23270)) + (mb_23253 * w_23270)); Value X_23272 = add(x_23264, Value(((num(xb_23266) - num(x_23264)) * w_23270))); Value Y_23273 = add(y_23265, Value(((num(yb_23267) - num(y_23265)) * w_23270))); double d_23274 = ((truthy(double(i32(e_23268) & i32(1.0))) ? 0.16 : (-0.16)) * s2_23271);
(void)({ const Value t45119 = c2_23250; ({ const Value t45120[] = {X_23272, Y_23273}; invoke(t45119, NM(139), SITE(28733), t45120, uint32_t(2)); }); });
(void)({ const Value t45121 = c2_23250; ({ const Value t45122[] = {Value((num(X_23272) - (d_23274 * 0.4))), Value((num(Y_23273) - (0.45 * s2_23271)))}; invoke(t45121, NM(138), SITE(28734), t45122, uint32_t(2)); }); });
(void)({ const Value t45123 = c2_23250; ({ const Value t45124[] = {add(X_23272, Value(d_23274)), Value((num(Y_23273) - (0.8 * s2_23271)))}; invoke(t45123, NM(138), SITE(28735), t45124, uint32_t(2)); }); });
}
} }
}
(void)({ const double t45125 = Jmax(0.5, (0.08 * m3_23252)); set(c2_23250, NM(135), Value(t45125), SITE(28736)); t45125; });
(void)({ const Value t45126 = c2_23250; invoke(t45126, NM(136), SITE(28737), nullptr, uint32_t(0)); });
return undefined;
}
// r 83610
Value f2926(Value n3_25257, Value Q_25236, double key7_25241, Box* i_25248) { Globals& G = *now_; 
return ({ const Value t49529[] = {add(get(Q_25236, NM(72), SITE(31345)), Value(key7_25241)), add(Value(7320.0), n3_25257), i_25248->v}; call(G.hash_29, undefined, t49529, uint32_t(3)); });
}
Value w2926(const Call& c) { (void)c; const Value Q_25236 = c.fn->held_()[0]; const double key7_25241 = num(c.fn->held_()[1]); Box* i_25248 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2926(c[0], Q_25236, key7_25241, i_25248)); }
// function 83923
Value w2968(const Call& c) { (void)c;   const Value Q_25412 = c.fn->held_()[0];  Value q2_25427 = c[0]; 
return add(({ const Value t49964 = Q_25412; ({ const Value t49965[] = {q2_25427}; invoke(t49964, NM(336), SITE(31586), t49965, uint32_t(1)); }); }), Value(0.3));
}
// t 84375
Value f3016(Value q2_25729, Value K_25711, Value fog_25714, Value z_25713) { 
return ({ const Value t50778 = K_25711; ({ const Value t50779[] = {({ const Value t50780 = K_25711; ({ const Value t50781[] = {({ const Value t50782 = K_25711; ({ const Value t50783[] = {({ const Value t50784 = get(K_25711, NM(190), SITE(32013)); ({ const Value t50785[] = {q2_25729}; invoke(t50784, NM(229), SITE(32014), t50785, uint32_t(1)); }); }), get(get(K_25711, NM(190), SITE(32015)), NM(62), SITE(32016)), Value(0.1)}; invoke(t50782, NM(189), SITE(32017), t50783, uint32_t(3)); }); }), fog_25714, Value((num(z_25713) / 1100.0))}; invoke(t50780, NM(189), SITE(32018), t50781, uint32_t(3)); }); })}; invoke(t50778, NM(188), SITE(32019), t50779, uint32_t(1)); }); });
}
// function 89946
Value w3343(const Call& c) { (void)c;     Value e_28185 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_28185) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_28185) * 0.7))), Value(1.6)})});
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
// function 90500
Value w3393(const Call& c) { (void)c;   const double x_28523 = num(c.fn->held_()[0]); const double w_28524 = num(c.fn->held_()[1]); const double y_28532 = num(c.fn->held_()[2]);  Value __28537 = c[0]; Value e_28538 = c[1]; 
return listed({listed({Value(((x_28523 - (w_28524 * 0.43)) + ((num(e_28538) * w_28524) * 0.172))), Value(y_28532)}), listed({Value(((x_28523 - (w_28524 * 0.43)) + ((num(e_28538) * w_28524) * 0.172))), Value((y_28532 + (w_28524 * 0.13)))})});
}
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
// function 94962
Value w3508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_29352 = c.fn->held_()[0];  Value t_29454 = c[0]; Value q2_29455 = c[1]; 
if ((equal(Value(kindOf(q2_29455)), TX(86)) && (equal(q2_29455, TX(2236)) || less(element(({ const Value t59672[] = {q2_29455}; call(G.colourOf_2871, undefined, t59672, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t59673 = G.SOFT3_2869; ({ const Value t59674[] = {self}; invoke(t59673, NM(432), SITE(36962), t59674, uint32_t(1)); }); });
}
(void)({ const Value t59675 = stop2_29352; ({ const Value t59676[] = {self, t_29454, q2_29455}; invoke(t59675, NM(272), SITE(36963), t59676, uint32_t(3)); }); });
return undefined;
}
// strip4 95503
Value f3522(Value o0_29571, double h0_29572, Value o1_29573, double h1_29574, Value c2_29575, double k_29576, Value L2_29539, Value p_29568, Value q2_29569, Value out7_29540) { if (missing(k_29576)) k_29576 = 3.0; 
return ({ const Value t59880 = L2_29539; ({ const Value t59881[] = {f3518(p_29568, ({ const Value t59882[] = {p_29568}; call(o0_29571, undefined, t59882, uint32_t(1)); }), h0_29572, out7_29540), f3518(q2_29569, ({ const Value t59883[] = {q2_29569}; call(o0_29571, undefined, t59883, uint32_t(1)); }), h0_29572, out7_29540), f3518(q2_29569, ({ const Value t59884[] = {q2_29569}; call(o1_29573, undefined, t59884, uint32_t(1)); }), h1_29574, out7_29540), f3518(p_29568, ({ const Value t59885[] = {p_29568}; call(o1_29573, undefined, t59885, uint32_t(1)); }), h1_29574, out7_29540), c2_29575, Value(k_29576)}; invoke(t59880, NM(1588), SITE(37041), t59881, uint32_t(6)); }); });
}
// W6 95513
Value f3529(double o0_29588, double h0_29589, Value o1_29590, double h1_29591, double h22_29592, double h32_29593, Value c2_29594, Value L2_29539, Value p_29584, Value out7_29540) { 
return ({ const Value t59886 = L2_29539; ({ const Value t59887[] = {f3518(p_29584, Value(o0_29588), h0_29589, out7_29540), f3518(p_29584, o1_29590, h1_29591, out7_29540), f3518(p_29584, o1_29590, h22_29592, out7_29540), f3518(p_29584, Value(o0_29588), h32_29593, out7_29540), c2_29594, Value(3.0)}; invoke(t59886, NM(1588), SITE(37042), t59887, uint32_t(6)); }); });
}
// function 97732
Value w3566(const Call& c) { (void)c;   const Value r_29941 = c.fn->held_()[0];  const Value t60692 = listOf(c[0]); Value x_29949 = element(t60692, 0.0); Value y_29950 = element(t60692, 1.0); 
return Value((((less(x_29949, get(r_29941, NM(297), SITE(37598)), 1) && less(x_29949, get(r_29941, NM(597), SITE(37599)), 0)) && less(y_29950, Value((num(get(r_29941, NM(598), SITE(37600))) - 0.1)), 1)) && less(y_29950, get(r_29941, NM(599), SITE(37601)), 0)));
}
// function 98207
Value w3608(const Call& c) { (void)c;     Value y_30161 = c[0]; Value i_30162 = c[1]; Value l_30163 = c[2]; 
return Value((!truthy(i_30162) || ((num(y_30161) - num(element(l_30163, (num(i_30162) - 1.0)))) > 0.12)));
}
// function 98257
Value w3622(const Call& c) { (void)c;     Value v_30249 = c[0]; 
return Value((Jround((num(v_30249) * 20.0)) / 20.0));
}
// function 98432
Value w3669(const Call& c) { (void)c;     Value m3_30451 = c[0]; 
return made(SHAPE(558), {m3_30451, f3666(get(m3_30451, NM(156), SITE(38450))), get(m3_30451, NM(423), SITE(38451))});
}
// function 98577
Value w3690(const Call& c) { (void)c;   const double nx_30523 = num(c.fn->held_()[0]); Box* y12_30544 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_30543 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_30540 = c.fn->held_()[3];   
double a2_30578 = nx_30523; double b2_30579 = 0.0; double u_30580 = nx_30523; double v_30581 = 0.0;
double h5_30582 = ({ Value t61777 = y12_30544->v; (num(t61777) - num(y02_30543->v)); });
for (Walk t61778(l_30540); t61778.next();) { Value e_30583 = t61778.now();
{
double x_30584 = Jmod(num(e_30583), nx_30523); double y_30585 = double(i32((num(e_30583) / nx_30523)) | i32(0.0));
if (less(Value(y_30585), add(y02_30543->v, Value((h5_30582 * 0.68))), 1)) {
{
(void)(a2_30578 = Jmin(a2_30578, x_30584));
(void)(b2_30579 = Jmax(b2_30579, (x_30584 + 1.0)));
}
}
if (less(Value(y_30585), add(y02_30543->v, Value((h5_30582 * 0.4))), 0)) {
{
(void)(u_30580 = Jmin(u_30580, x_30584));
(void)(v_30581 = Jmax(v_30581, (x_30584 + 1.0)));
}
}
}
}
return Value(({ double t61781 = ({ double t61779 = b2_30579; (t61779 - a2_30578); }); (t61781 < (0.42 * ({ double t61780 = v_30581; (t61780 - u_30580); }))); }));
}
// land 98716
Value f3703(Value x_30677, Value b_30678, Value swim2_30623, Value i_30619, double lat2_30641, Value sc_30618, Value out7_30620, Value sg_30626, double cs2_30635, double sn_30636) { 
if (!equal(swim2_30623, ({ 0.0; undefined; }))) {
return swim2_30623;
}
Value s2_30679 = ({ Value t61923 = get(i_30619, NM(76), SITE(38749)); add(t61923, Value(f3701(x_30677, b_30678, sg_30626, cs2_30635, sn_30636))); }); double o_30680 = (lat2_30641 + f3702(x_30677, b_30678, sn_30636, sg_30626, cs2_30635)); Value Q_30681 = ({ const Value t61924 = sc_30618; ({ const Value t61925[] = {s2_30679, out7_30620}; invoke(t61924, NM(199), SITE(38750), t61925, uint32_t(2)); }); });
return (({ double t61928 = (o_30680 * num(sg_30626)); less(Value(t61928), add((less(sg_30626, Value(0.0), 0) ? get(Q_30681, NM(1628), SITE(38753)) : get(Q_30681, NM(1655), SITE(38754))), Value(1.0)), 0); }) ? get(Q_30681, NM(176), SITE(38751)) : ({ const Value t61926 = sc_30618; ({ const Value t61927[] = {Q_30681, sg_30626, Value(std::fabs(o_30680)), s2_30679}; invoke(t61926, NM(1172), SITE(38752), t61927, uint32_t(4)); }); }));
}
// e 102632
double f4004(double v_32437) { 
return (Jsign(v_32437) * Jpow(std::fabs(v_32437), 0.62));
}
// function 135499
Value w4231(const Call& c) { (void)c;   const double far6_33729 = num(c.fn->held_()[0]); const Value near11_33748 = c.fn->held_()[1];  Value k_33753 = c[0]; 
return Value((!truthy(far6_33729) || !truthy(({ const Value t67634 = near11_33748; ({ const Value t67635[] = {k_33753}; invoke(t67634, NM(241), SITE(41800), t67635, uint32_t(1)); }); }))));
}
// function 139093
Value w4247(const Call& c) { (void)c;   Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33919 = c[0]; 
return Value(!equal(get(element(FAULTS2_33826->v, get(x_33919, NM(154), SITE(41990))), NM(1693), SITE(41991)), TX(235)));
}
// function 139617
Value w4370(const Call& c) { (void)c;     Value d_34237 = c[0]; 
return get(d_34237, NM(1774), SITE(43003));
}
// function 142038
Value w4535(const Call& c) { (void)c;     Value x_34870 = c[0]; 
return ({ const Value t71138 = regex(TX(3228), ""); ({ const Value t71139[] = {x_34870}; invoke(t71138, NM(186), SITE(45275), t71139, uint32_t(1)); }); });
}
// winter2 142124
Value f4543(Value s2_34895, Value k_34896) { Globals& G = *now_; 
Value w_34897 = element(made(SHAPE(732), {Value(function(w4544, "work", 0, {s2_34895}, 2)), Value(function(w4545, "build", 0, {s2_34895}, 2)), Value(function(w4548, "south", 0, {s2_34895}, 2))}), k_34896);
(void)({ const Value t71274[] = {w_34897, TX(3312)}; call(G.need2_4289, undefined, t71274, uint32_t(2)); });
(void)call(w_34897, undefined, nullptr, uint32_t(0));
(void)({ const Value t71275 = null; set(s2_34895, NM(454), t71275, SITE(45417)); t71275; });
({ const Value t71276 = s2_34895; const Value t71278 = get(t71276, NM(368), SITE(45418)); const double t71279 = (num(t71278) + 1.0); set(t71276, NM(368), Value(t71279), SITE(45419)); t71279; });
(void)({ const double t71280 = 1.0; set(s2_34895, NM(1789), Value(t71280), SITE(45420)); t71280; });
(void)({ const Value t71281 = Value(object()); set(s2_34895, NM(1839), t71281, SITE(45421)); t71281; });
(void)({ const Value t71284 = ({ const Value t71282 = global(NM(2), SITE(45422)); ({ const Value t71283[] = {G.CLASSES_4169}; invoke(t71282, NM(415), SITE(45423), t71283, uint32_t(1)); }); }); ({ const Value t71285[] = {Value(function(w4550, "", 1, {s2_34895}, 2))}; invoke(t71284, NM(12), SITE(45424), t71285, uint32_t(1)); }); });
for (Keys t71286(get(s2_34895, NM(1841), SITE(45425))); t71286.next();) { Value id_34911 = t71286.now();
{
Value m3_34912 = element(get(s2_34895, NM(1841), SITE(45426)), id_34911);
(void)({ const Value t71287 = get(element(G.RIVALS_4186, id_34911), NM(1882), SITE(45427)); set(m3_34912, NM(1882), t71287, SITE(45428)); t71287; });
(void)({ const double t71288 = 0.0; set(m3_34912, NM(892), Value(t71288), SITE(45429)); t71288; });
(void)({ const double t71289 = 0.0; set(m3_34912, NM(1911), Value(t71289), SITE(45430)); t71289; });
(void)({ const double t71290 = 0.0; set(m3_34912, NM(2008), Value(t71290), SITE(45431)); t71290; });
(void)({ const double t71291 = Jmax(0.0, (num(get(m3_34912, NM(1909), SITE(45432))) - 1.0)); set(m3_34912, NM(1909), Value(t71291), SITE(45433)); t71291; });
}
}
(void)({ const double t71292 = Jmax(0.0, (num(get(s2_34895, NM(1891), SITE(45434))) - 1.0)); set(s2_34895, NM(1891), Value(t71292), SITE(45435)); t71292; });
(void)({ const double t71293 = 0.0; set(s2_34895, NM(1892), Value(t71293), SITE(45436)); t71293; });
(void)({ const Value t71294 = Value(array()); set(s2_34895, NM(1817), t71294, SITE(45437)); t71294; });
(void)({ const Value t71295 = Value(array()); set(s2_34895, NM(1816), t71295, SITE(45438)); t71295; });
(void)({ const double t71296 = 0.0; set(s2_34895, NM(1898), Value(t71296), SITE(45439)); t71296; });
for (Walk t71297(get(s2_34895, NM(1363), SITE(45440))); t71297.next();) { Value c2_34913 = t71297.now();
{
(void)({ const double t71298 = 0.0; set(c2_34913, NM(892), Value(t71298), SITE(45441)); t71298; });
(void)({ const Value t71299 = null; set(c2_34913, NM(1765), t71299, SITE(45442)); t71299; });
if (truthy(({ const Value t71300 = get(c2_34913, NM(1804), SITE(45443)); !truthy(t71300) ? t71300 : Value(!equal(get(get(c2_34913, NM(1804), SITE(45444)), NM(140), SITE(45445)), TX(2562))); }))) {
(void)({ Value t71302 = get(c2_34913, NM(1804), SITE(45448)); ({ const double t71301 = Jmax(1.0, num(get(get(c2_34913, NM(1804), SITE(45446)), NM(37), SITE(45447)))); set(t71302, NM(37), Value(t71301), SITE(45449)); t71301; }); });
}
}
}
for (Walk t71303(({ const Value t71304 = global(NM(2), SITE(45450)); ({ const Value t71305[] = {get(s2_34895, NM(1815), SITE(45451))}; invoke(t71304, NM(415), SITE(45452), t71305, uint32_t(1)); }); })); t71303.next();) { Value x_34914 = t71303.now();
if (truthy(({ const Value t71308 = ({ const Value t71306 = x_34914; ({ const Value t71307[] = {TX(2603)}; invoke(t71306, NM(325), SITE(45453), t71307, uint32_t(1)); }); }); !truthy(t71308) ? t71308 : Value(!equal(x_34914, TX(3313))); }))) {
(void)eraseAt(get(s2_34895, NM(1815), SITE(45454)), x_34914);
}
}
(void)f4431(s2_34895);
(void)({ const Value t71309[] = {s2_34895, glue({TX(3314), get(s2_34895, NM(368), SITE(45455)), TX(2582), ({ const Value t71310[] = {s2_34895, TX(2530), listed({TX(3315), TX(3316), TX(3317)})}; call(G.say2_4141, undefined, t71310, uint32_t(3)); })})}; call(G.note_4199, undefined, t71309, uint32_t(2)); });
return undefined;
}
// function 142256
Value w4569(const Call& c) { (void)c;     Value x_34956 = c[0]; 
return ({ const Value t71581 = ({ Value t71577; t71577 = ({ const Value t71578 = get(x_34956, NM(1775), SITE(45675)); if (t71578.none()) goto L71576; lengthOf(t71578, SITE(45676)); }); L71576: t71577; }); !truthy(t71581) ? t71581 : ({ const Value t71579 = regex(TX(3367), ""); ({ const Value t71580[] = {get(x_34956, NM(820), SITE(45677))}; invoke(t71579, NM(186), SITE(45678), t71580, uint32_t(1)); }); }); });
}
// function 143221
Value w4637(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35216 = c[0]; 
return ({ const Value t72157[] = {p2_35216, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(2396), TX(3546)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(2398), TX(26)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3547), TX(3548)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3549), TX(26)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(2399), TX(3550)})})}; call(G.tins_3755, undefined, t72157, uint32_t(2)); });
}
// geo 143697
Value f4673(Value i_35291, Value sc_35292) { Globals& G = *now_; 
Value A3_35293 = element(G.ART_1119, i_35291); Value first3_35294 = element(get(A3_35293, NM(552), SITE(46147)), 0.0); Value end_35295 = ({ const Value t72336 = get(A3_35293, NM(552), SITE(46148)); ({ const Value t72337[] = {Value((-1.0))}; invoke(t72336, NM(6), SITE(46149), t72337, uint32_t(1)); }); }); Value c2_35296 = get(sc_35292, NM(99), SITE(46150)); Value wb_35297 = get(sc_35292, NM(1087), SITE(46151)); bool rear2_35298 = ({ Value t72338 = get(c2_35296, NM(1805), SITE(46152)); less(t72338, Value((num(wb_35297) * 0.45)), 0); }); const Value t72342 = listOf(({ const Value t72341 = ({ Value t72340 = G.ENGINES_3724; element(t72340, ({ const Value t72339[] = {i_35291}; call(G.engineOf_159, undefined, t72339, uint32_t(1)); })); }); truthy(t72341) ? t72341 : listed({Value(4.0), TX(2389)}); })); Value n3_35299 = element(t72342, 0.0); Value kind3_35300 = element(t72342, 1.0); Value across2_35301 = element(t72342, 2.0); const Value t72344 = listOf(({ const Value t72343[] = {i_35291}; call(G.engineSize_3728, undefined, t72343, uint32_t(1)); })); Value W6_35302 = element(t72344, 0.0); Value H5_35303 = element(t72344, 1.0); Value D9_35304 = ({ Value t72346 = G.DOORS_3793; element(t72346, ({ const Value t72345[] = {i_35291}; call(G.bodyOf_158, undefined, t72345, uint32_t(1)); })); }); Value sill3_35305 = ({ const Value t72347[] = {({ const Value t72352 = ({ const Value t72351 = ({ Value t72349; t72349 = ({ const Value t72350 = get(sc_35292, NM(841), SITE(46153)); if (t72350.none()) goto L72348; get(t72350, NM(503), SITE(46154)); }); L72348: t72349; }); !t72351.none() ? t72351 : get(c2_35296, NM(503), SITE(46155)); }); !t72352.none() ? t72352 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp30_4380, undefined, t72347, uint32_t(3)); }); bool side7_35306 = ((!!truthy(across2_35301) && equal(kind3_35300, TX(2389))) || !!truthy(across2_35301));
Value D22_35307 = ({ const Value t72353 = D9_35304; !truthy(t72353) ? t72353 : (rear2_35298 ? get(D9_35304, NM(742), SITE(46156)) : get(D9_35304, NM(1696), SITE(46157))); }); Value L2_35308 = (truthy(D22_35307) ? ({ const Value t72356 = ({ const Value t72354 = D22_35307; ({ const Value t72355[] = {TX(183)}; invoke(t72354, NM(45), SITE(46158), t72355, uint32_t(1)); }); }); ({ const Value t72357[] = {Value(function(w4674, "", 1, {}, 2))}; invoke(t72356, NM(41), SITE(46159), t72357, uint32_t(1)); }); }) : null); Value lid6_35309 = (truthy(({ const Value t72362 = L2_35308; !truthy(t72362) ? t72362 : Value(less(lengthOf(L2_35308, SITE(46164)), Value(2.0), 1)); })) ? listed({({ const Value t72358 = global(NM(39), SITE(46160)); ({ Arr* t72359 = array(1); spread(t72359, L2_35308); const Value t72359r = invoke(t72358, NM(251), SITE(46161), t72359->a, uint32_t(t72359->n)); keep(t72359); t72359r; }); }), ({ const Value t72360 = global(NM(39), SITE(46162)); ({ Arr* t72361 = array(1); spread(t72361, L2_35308); const Value t72361r = invoke(t72360, NM(252), SITE(46163), t72361->a, uint32_t(t72361->n)); keep(t72361); t72361r; }); })}) : null);
Value box10_35310 = (side7_35306 ? Value((num(get(c2_35296, NM(1805), SITE(46165))) - 0.02)) : (rear2_35298 ? (less(get(c2_35296, NM(1805), SITE(46168)), Value(0.0), 0) ? add(({ Value t72363 = get(c2_35296, NM(1805), SITE(46166)); add(t72363, Value((num(W6_35302) / 2.0))); }), Value(0.36)) : Value((({ Value t72364 = get(c2_35296, NM(1805), SITE(46167)); (num(t72364) - (num(W6_35302) / 2.0)); }) - 0.36))) : Value((({ Value t72365 = get(c2_35296, NM(1805), SITE(46169)); (num(t72365) - (num(W6_35302) / 2.0)); }) - 0.36))));
return made(SHAPE(754), {i_35291, get(c2_35296, NM(1805), SITE(46170)), Value(rear2_35298), Value(side7_35306), W6_35302, H5_35303, ({ const Value t72373 = ({ const Value t72371 = ({ const Value t72369 = ({ const Value t72366 = G.BELOW_4382; ({ const Value t72367[] = {({ const Value t72368[] = {i_35291}; call(G.bodyOf_158, undefined, t72368, uint32_t(1)); })}; invoke(t72366, NM(10), SITE(46171), t72367, uint32_t(1)); }); }); truthy(t72369) ? t72369 : Value(!truthy(lid6_35309)); }); truthy(t72371) ? t72371 : Value(({ Value t72370 = get(c2_35296, NM(1805), SITE(46172)); less(t72370, Value((num(element(lid6_35309, 0.0)) - 0.12)), 0); })); }); truthy(t72373) ? t72373 : Value(({ Value t72372 = get(c2_35296, NM(1805), SITE(46173)); less(t72372, add(element(lid6_35309, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_35292, NM(9), SITE(46174)), TX(1209)) || equal(get(sc_35292, NM(9), SITE(46175)), TX(3597))) || equal(get(sc_35292, NM(9), SITE(46176)), TX(1142)))), get(c2_35296, NM(9), SITE(46177)), Value((equal(get(sc_35292, NM(9), SITE(46178)), TX(2311)) || equal(get(sc_35292, NM(9), SITE(46179)), TX(3598)))), Value((num(({ Value t72374 = get(A3_35293, NM(509), SITE(46180)); add(t72374, get(A3_35293, NM(507), SITE(46181))); })) / 2.0)), get(A3_35293, NM(509), SITE(46182)), get(A3_35293, NM(507), SITE(46183)), lengthOf(A3_35293, SITE(46184)), get(A3_35293, NM(338), SITE(46185)), wb_35297, sill3_35305, box10_35310, Value(((rear2_35298 && less(get(c2_35296, NM(1805), SITE(46186)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_35295, first3_35294, Value((num(lengthOf(get(A3_35293, NM(552), SITE(46187)), SITE(46188))) - 1.0)), listed({add(({ Value t72375 = get(first3_35294, NM(0), SITE(46189)); add(t72375, get(first3_35294, NM(97), SITE(46190))); }), Value(0.22)), Value((({ Value t72376 = get(end_35295, NM(0), SITE(46191)); (num(t72376) - num(get(end_35295, NM(97), SITE(46192)))); }) - 0.2))}), Value(less(get(c2_35296, NM(1807), SITE(46193)), Value(0.0), 1)), (truthy(({ const Value t72383 = D9_35304; !truthy(t72383) ? t72383 : (rear2_35298 ? get(D9_35304, NM(742), SITE(46201)) : get(D9_35304, NM(1696), SITE(46202))); })) ? ({ const Value t72377 = global(NM(39), SITE(46194)); ({ Arr* t72378 = array(1); spread(t72378, ({ const Value t72381 = ({ const Value t72379 = (rear2_35298 ? get(D9_35304, NM(742), SITE(46195)) : get(D9_35304, NM(1696), SITE(46196))); ({ const Value t72380[] = {TX(183)}; invoke(t72379, NM(45), SITE(46197), t72380, uint32_t(1)); }); }); ({ const Value t72382[] = {Value(function(w4675, "", 1, {}, 2))}; invoke(t72381, NM(41), SITE(46198), t72382, uint32_t(1)); }); })); const Value t72378r = invoke(t72377, NM(252), SITE(46199), t72378->a, uint32_t(t72378->n)); keep(t72378); t72378r; }); }) : Value((num(get(A3_35293, NM(338), SITE(46200))) * 0.7))), (truthy(get(sc_35292, NM(841), SITE(46207))) ? listed({get(get(sc_35292, NM(841), SITE(46203)), NM(297), SITE(46204)), get(get(sc_35292, NM(841), SITE(46205)), NM(597), SITE(46206))}) : null), ({ const Value t72384 = get(sc_35292, NM(841), SITE(46208)); truthy(t72384) ? t72384 : null; })});
}
// function 143795
Value w4688(const Call& c) { (void)c;   const Value s2_35361 = c.fn->held_()[0];  Value p2_35377 = c[0]; 
(void)({ const Value t72503 = p2_35377; ({ const Value t72504[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2516), Value(1.0), Value(0.02)}; invoke(t72503, NM(97), SITE(46309), t72504, uint32_t(7)); }); });
(void)({ const Value t72505 = p2_35377; ({ const Value t72506[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3619), Value(1.0), Value(0.02)}; invoke(t72505, NM(97), SITE(46310), t72506, uint32_t(7)); }); });
(void)({ const Value t72507 = p2_35377; ({ const Value t72508[] = {TX(3620), Value(0.31), Value(0.335), Value(0.066), TX(252)}; invoke(t72507, NM(93), SITE(46311), t72508, uint32_t(5)); }); });
(void)({ const Value t72509 = p2_35377; ({ const Value t72510[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2519), Value(1.0), Value(0.01)}; invoke(t72509, NM(97), SITE(46312), t72510, uint32_t(7)); }); });
(void)({ const Value t72511 = p2_35377; ({ const Value t72512[] = {Value(toStr(({ const Value t72513 = get(s2_35361, NM(2044), SITE(46313)); !t72513.none() ? t72513 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3621)}; invoke(t72511, NM(93), SITE(46314), t72512, uint32_t(5)); }); });
return undefined;
}
// function 143805
Value w4690(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35379 = c[0]; 
return ({ const Value t72522[] = {p3_35379, Value(0.14), TX(3624)}; call(G.spanner_3742, undefined, t72522, uint32_t(3)); });
}
// at11 144181
Value f4726(Value t_35518, double T1_35516, Value y02_35511, double y12_35512, bool swap3_35507, Value X_35510, double end_35513, Value c2_35501, double mx_35514, Value up6_35509, Value i1_35505, Value i2_35506) { Globals& G = *now_; 
bool old2_35519 = less(t_35518, Value(T1_35516), 0); Value y_35520 = (old2_35519 ? ({ const Value t72758[] = {y02_35511, Value(y12_35512), ({ const Value t72759[] = {t_35518, Value(0.9), Value(2.1)}; call(G.S16_4411, undefined, t72759, uint32_t(3)); })}; call(G.mix20_4408, undefined, t72758, uint32_t(3)); }) : ({ const Value t72760[] = {Value(y12_35512), y02_35511, Value((num(({ Value t72765 = ({ Value t72763 = ({ const Value t72761[] = {t_35518, Value(5.14), Value(5.5)}; call(G.S16_4411, undefined, t72761, uint32_t(3)); }); add(t72763, ({ const Value t72762[] = {t_35518, Value(5.6), Value(5.96)}; call(G.S16_4411, undefined, t72762, uint32_t(3)); })); }); add(t72765, ({ const Value t72764[] = {t_35518, Value(6.06), Value(6.42)}; call(G.S16_4411, undefined, t72764, uint32_t(3)); })); })) / 3.0))}; call(G.mix20_4408, undefined, t72760, uint32_t(3)); })); Value u_35521 = (old2_35519 ? ({ const Value t72766[] = {t_35518, Value(2.3), Value((swap3_35507 ? 3.6 : 4.5))}; call(G.S16_4411, undefined, t72766, uint32_t(3)); }) : Value((1.0 - num(({ const Value t72767[] = {t_35518, Value(3.8), Value(5.0)}; call(G.S16_4411, undefined, t72767, uint32_t(3)); }))))); Value x_35522 = ({ const Value t72768[] = {X_35510, Value(end_35513), u_35521}; call(G.mix20_4408, undefined, t72768, uint32_t(3)); }); bool bolts2_35523 = (old2_35519 ? less(t_35518, Value(0.85), 0) : less(t_35518, Value(6.7), 1)); Value m3_35524 = (bolts2_35523 ? ({ const Value t72769[] = {t_35518, get(c2_35501, NM(877), SITE(46461)), Value(((num(X_35510) - 0.1) + 0.72)), Value(1.0), made(SHAPE(92), {TX(3642)})}; call(G.lies2_4418, undefined, t72769, uint32_t(5)); }) : made(SHAPE(765), {get(c2_35501, NM(877), SITE(46462)), Value((mx_35514 - 0.02)), Value(1.0), t_35518, TX(3644)}));
if (bolts2_35523) {
(void)({ const Value t72770[] = {m3_35524, add(X_35510, Value(0.1)), Value(({ double t72772 = Jmin(num(add(y02_35511, Value(0.03))), 0.69); (t72772 + (0.03 * num(({ const Value t72771[] = {(old2_35519 ? t_35518 : Value(Jmin(num(t_35518), 7.9))), Value((old2_35519 ? 0.02 : 6.72))}; call(G.swing2_4399, undefined, t72771, uint32_t(2)); })))); }))}; call(G.reach4_4414, undefined, t72770, uint32_t(3)); });
} else {
(void)({ double t72773 = Jmin((num(x_35522) - 0.5), (mx_35514 + 0.62)); f4698(m3_35524, Value(t72773), Value(0.36), made(SHAPE(766), {Value(1.0)})); });
}
double j_35525 = ((bolts2_35523 || (!old2_35519 && less(y_35520, Value((num(y02_35511) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t72774 = object(5); t72774->put(NM(898), made(SHAPE(235), {up6_35509})); t72774->put(NM(2050), listed({m3_35524})); t72774->put(NM(423), (bolts2_35523 ? listed({({ const Value t72775[] = {add(X_35510, Value(0.62)), Value(1.0)}; call(G.board7_4415, undefined, t72775, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_35521, Value(0.02), 1) ? TX(645) : TX(477))); t72774->put(k_, listed({Value(function(w4727, "", 1, {x_35522, y_35520, Value(old2_35519), i1_35505, i2_35506}, 2))})); } t72774->put(NM(2060), Value(j_35525)); Value{t72774}; });
}
Value w4726(const Call& c) { (void)c; const double T1_35516 = num(c.fn->held_()[0]); const Value y02_35511 = c.fn->held_()[1]; const double y12_35512 = num(c.fn->held_()[2]); const bool swap3_35507 = truthy(c.fn->held_()[3]); const Value X_35510 = c.fn->held_()[4]; const double end_35513 = num(c.fn->held_()[5]); const Value c2_35501 = c.fn->held_()[6]; const double mx_35514 = num(c.fn->held_()[7]); const Value up6_35509 = c.fn->held_()[8]; const Value i1_35505 = c.fn->held_()[9]; const Value i2_35506 = c.fn->held_()[10]; return Value(f4726(c[0], T1_35516, y02_35511, y12_35512, swap3_35507, X_35510, end_35513, c2_35501, mx_35514, up6_35509, i1_35505, i2_35506)); }
// function 144635
Value w4767(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35558 = c.fn->held_()[0];  Value p2_35659 = c[0]; 
return ({ const Value t73153[] = {p2_35659, made(SHAPE(772), {get(s2_35558, NM(1717), SITE(46655))})}; call(G.under7_4452, undefined, t73153, uint32_t(2)); });
}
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
// put5 145840
Value f4856(Value id_35980, double x_35981, double y_35982, Value on13_35983, Value more7_35984, Value W6_35976) { Globals& G = *now_; 
const Value t74114 = listOf(({ const Value t74113 = ({ const Value t74112 = ({ Value t74105; t74105 = ({ const Value t74106 = more7_35984; if (t74106.none()) goto L74104; get(t74106, NM(148), SITE(47135)); }); L74104: t74105; }); truthy(t74112) ? t74112 : ({ Value t74111 = G.SIZE6_4515; element(t74111, ({ const Value t74110 = ({ Value t74108; t74108 = ({ const Value t74109 = more7_35984; if (t74109.none()) goto L74107; get(t74109, NM(2026), SITE(47136)); }); L74107: t74108; }); truthy(t74110) ? t74110 : id_35980; })); }); }); truthy(t74113) ? t74113 : listed({Value(0.3), Value(0.3)}); })); Value w_35985 = element(t74114, 0.0); Value h5_35986 = element(t74114, 1.0);
(void)({ const Value t74115 = W6_35976; ({ const Value t74116[] = {({ Obj* t74117 = object(7); t74117->put(NM(1), id_35980); t74117->put(NM(0), Value(x_35981)); t74117->put(NM(33), Value(y_35982)); t74117->put(NM(32), w_35985); t74117->put(NM(155), h5_35986); t74117->put(NM(171), on13_35983); copyInto(t74117, more7_35984); Value{t74117}; })}; invoke(t74115, NM(5), SITE(47137), t74116, uint32_t(1)); }); });
return undefined;
}
// function 146185
Value w4867(const Call& c) { (void)c;     Value p2_36041 = c[0]; 
(void)({ const Value t74346 = p2_36041; ({ const Value t74347[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(3946), Value(0.02)}; invoke(t74346, NM(215), SITE(47278), t74347, uint32_t(3)); }); });
(void)({ const Value t74348 = p2_36041; ({ const Value t74349[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(3947)}; invoke(t74348, NM(80), SITE(47279), t74349, uint32_t(4)); }); });
(void)({ const Value t74350 = p2_36041; ({ const Value t74351[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(3948), Value(0.005)}; invoke(t74350, NM(156), SITE(47280), t74351, uint32_t(3)); }); });
return undefined;
}
// function 147591
Value w5005(const Call& c) { (void)c;   const bool v_36384 = truthy(c.fn->held_()[0]); const Value t_36393 = c.fn->held_()[1]; const double dead2_36386 = num(c.fn->held_()[2]); const Value G14_36383 = c.fn->held_()[3]; const double dx_36394 = num(c.fn->held_()[4]);  Value p_36397 = c[0]; 
if ((v_36384 && less(t_36393, Value(dead2_36386), 1))) {
{
Value a2_36398 = ({ double t75294 = f5001(Value(dead2_36386)); add(Value(t75294), get(G14_36383, NM(1805), SITE(47801))); });
(void)({ const Value t75295 = p_36397; ({ const Value t75296[] = {listed({listed({a2_36398, Value(0.02)}), listed({add(Value(dx_36394), get(G14_36383, NM(1805), SITE(47802))), Value(0.02)})}), TX(4112), Value(0.02)}; invoke(t75295, NM(156), SITE(47803), t75296, uint32_t(3)); }); });
}
}
return undefined;
}
// function 147690
Value w5041(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36503 = c.fn->held_()[0];  Value p2_36509 = c[0]; 
return ({ const Value t75439[] = {p2_36509, made(SHAPE(823), {Value(1.0), t_36503, Value(1.0)})}; call(G.hung2_3784, undefined, t75439, uint32_t(2)); });
}
// function 147750
Value w5062(const Call& c) { (void)c;   const bool second2_36564 = truthy(c.fn->held_()[0]); const Value lx2_36568 = c.fn->held_()[1]; const Value t_36562 = c.fn->held_()[2]; const Value up6_36566 = c.fn->held_()[3]; const bool off3_36567 = truthy(c.fn->held_()[4]); const Value P14_36553 = c.fn->held_()[5];  Value p_36573 = c[0]; 
if (second2_36564) {
{
(void)({ const Value t75563 = p_36573; ({ const Value t75564[] = {lx2_36568, Value(0.0), Value(function(w5063, "", 1, {t_36562, up6_36566, Value(off3_36567)}, 2))}; invoke(t75563, NM(404), SITE(48005), t75564, uint32_t(3)); }); });
(void)({ const Value t75565 = p_36573; ({ const Value t75566[] = {Value((num(get(P14_36553, NM(99), SITE(48006))) - 1.55)), Value(0.0), Value(function(w5066, "", 1, {}, 2))}; invoke(t75565, NM(404), SITE(48007), t75566, uint32_t(3)); }); });
(void)({ const Value t75567 = p_36573; ({ const Value t75568[] = {Value((num(get(P14_36553, NM(99), SITE(48008))) - 2.35)), Value(0.0), Value(function(w5067, "", 1, {}, 2))}; invoke(t75567, NM(404), SITE(48009), t75568, uint32_t(3)); }); });
}
}
return undefined;
}
// fit2 148353
Value f5201(Value c2_37088) { Globals& G = *now_; 
const Value t76519 = c2_37088; needObject(t76519); Value G14_37089 = get(t76519, NM(398), SITE(48580)); Value d_37090 = ({ const Value t76520[] = {G14_37089}; call(G.side6_4629, undefined, t76520, uint32_t(1)); }); Value mx_37091 = ({ const Value t76521[] = {G14_37089}; call(G.lean4_4630, undefined, t76521, uint32_t(1)); }); bool gas_37092 = equal(get(c2_37088, NM(1313), SITE(48581)), TX(4230)); Value y_37093 = get(G14_37089, NM(2040), SITE(48582));
if (truthy(({ const bool t76522 = gas_37092; !t76522 ? Value(t76522) : get(G14_37089, NM(826), SITE(48583)); }))) {
return f5197(c2_37088);
}
return made(SHAPE(758), {TX(4227), listed({Value((num(mx_37091) - (num(d_37090) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_37088, NM(877), SITE(48584)), TX(4227)})}), ({ Arr* t76523 = array(3); t76523->push(listed({Value(0.06), TX(4226)})); spread(t76523, ({ const Value t76524[] = {({ const Value t76525[] = {Value(1.72), Value(3.2)}; call(G.backs2_4400, undefined, t76525, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76524, uint32_t(2)); })); t76523->push(listed({Value(3.83), TX(4220)})); Value{t76523}; }), Value(function(w5202, "at", 1, {c2_37088, mx_37091, d_37090, y_37093, Value(gas_37092)}, 0))});
}
Value w5201(const Call& c) { (void)c;  return Value(f5201(c[0])); }
// function 148396
Value w5210(const Call& c) { Globals& G = *now_; (void)c;   const Value X_37118 = c.fn->held_()[0]; const double y_37119 = num(c.fn->held_()[1]); const Value t_37121 = c.fn->held_()[2]; const bool w_37124 = truthy(c.fn->held_()[3]); const Value a2_37123 = c.fn->held_()[4];  Value p_37125 = c[0]; 
(void)({ const Value t76569 = p_37125; ({ const Value t76570[] = {X_37118, Value(y_37119), Value(0.17), Value(0.1), glue({TX(4235), Value((0.85 * (1.0 - num(({ const Value t76571[] = {t_37121, Value(1.0), Value(3.2)}; call(G.S21_4622, undefined, t76571, uint32_t(3)); }))))), TX(74)}), Value(0.0)}; invoke(t76569, NM(586), SITE(48616), t76570, uint32_t(6)); }); });
if (w_37124) {
(void)({ const Value t76572 = p_37125; ({ const Value t76573[] = {Value((num(a2_37123) - 0.07)), Value((y_37119 - 0.035)), Value(0.14), Value(0.07), TX(4236), Value(1.0), Value(0.01)}; invoke(t76572, NM(97), SITE(48617), t76573, uint32_t(7)); }); });
}
if (w_37124) {
{ double n3_37126 = 0.0;
for (; (n3_37126 < 6.0); (n3_37126 = (n3_37126 + 1.0))) {
{
Value f3_37127 = f45(t_37121, 1.7, n3_37126, Value(6.0), undefined);
(void)({ const Value t76575 = p_37125; ({ const Value t76576[] = {add(X_37118, Value((0.2 * std::sin((n3_37126 * 7.0))))), Value((y_37119 - (num(f3_37127) * (y_37119 - 0.02)))), Value(0.007), glue({TX(4237), Value((0.8 * (1.0 - num(f3_37127)))), TX(74)}), Value(0.0)}; invoke(t76575, NM(80), SITE(48618), t76576, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 151047
Value w5296(const Call& c) { (void)c;   const Value q2_37525 = c.fn->held_()[0];  Value o2_37529 = c[0]; 
return Value(({ Value t77332 = get(o2_37529, NM(1), SITE(49172)); equal(t77332, get(q2_37525, NM(1), SITE(49173))); }));
}
// filmsFor 151443
Value f5346(Value a2_37707, Value s2_37708, Value n3_37709, Value show3_37710) { 
Value l_37711 = Value(array());
for (Walk t77578(listed({Value(function(w5347, "", 0, {a2_37707, s2_37708, n3_37709, show3_37710}, 2)), Value(function(w5348, "", 0, {a2_37707, s2_37708, n3_37709}, 2)), Value(function(w5349, "", 0, {a2_37707, s2_37708, n3_37709}, 2))})); t77578.next();) { Value f3_37712 = t77578.now();
{ try {
Value q2_37713 = call(f3_37712, undefined, nullptr, uint32_t(0));
if (truthy(q2_37713)) {
(void)({ const Value t77580 = l_37711; ({ const Value t77581[] = {q2_37713}; invoke(t77580, NM(5), SITE(49377), t77581, uint32_t(1)); }); });
}
}
 catch (Thrown& t77579) { (void)t77579; Value e_37714 = t77579.v;
(void)({ const Value t77582 = global(NM(2151), SITE(49378)); ({ const Value t77583[] = {TX(4333), e_37714}; invoke(t77582, NM(58), SITE(49379), t77583, uint32_t(2)); }); });
} }
}
for (Walk t77584(l_37711); t77584.next();) { Value f3_37715 = t77584.now();
{
Value c2_37716 = (equal(get(f3_37715, NM(1), SITE(49390)), TX(4172)) ? ({ const Value t77585 = get(n3_37709, NM(1363), SITE(49380)); ({ const Value t77586[] = {Value((-1.0))}; invoke(t77585, NM(6), SITE(49381), t77586, uint32_t(1)); }); }) : (equal(get(f3_37715, NM(1), SITE(49389)), TX(4300)) ? ({ const Value t77587 = get(n3_37709, NM(1363), SITE(49382)); ({ const Value t77588[] = {Value((-1.0))}; invoke(t77587, NM(6), SITE(49383), t77588, uint32_t(1)); }); }) : (equal(get(f3_37715, NM(1), SITE(49388)), TX(2570)) ? ({ const Value t77589 = get(n3_37709, NM(1363), SITE(49384)); ({ const Value t77590[] = {Value(function(w5350, "", 1, {f3_37715}, 2))}; invoke(t77589, NM(326), SITE(49385), t77590, uint32_t(1)); }); }) : ({ const Value t77591 = get(s2_37708, NM(1363), SITE(49386)); ({ const Value t77592[] = {Value(function(w5351, "", 1, {f3_37715}, 2))}; invoke(t77591, NM(326), SITE(49387), t77592, uint32_t(1)); }); }))));
if (less(({ Value t77594; t77594 = ({ const Value t77595 = c2_37716; if (t77595.none()) goto L77593; get(t77595, NM(1780), SITE(49391)); }); L77593: t77594; }), Value(0.0), 1)) {
(void)({ const Value t77596 = f4499(n3_37709, c2_37716); set(f3_37715, NM(2152), t77596, SITE(49392)); t77596; });
}
}
}
return l_37711;
}
// function 265
Value w5490(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_38123 = c[0]; 
if (!truthy(get(r_38123, NM(1220), SITE(51644)))) {
throw Thrown{get(r_38123, NM(2351), SITE(51645))};
}
(void)({ const double t79663 = 0.0; set(self, NM(2289), Value(t79663), SITE(51646)); t79663; });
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
// figured 2066
Value w5699(const Call& c) { (void)c;   const Value SANS3_39123 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value mix38_39111 = c.fn->held_()[2]; const Value U2_39121 = c.fn->held_()[3];  Value p_39157 = c[0]; Value x_39158 = c[1]; Value y_39159 = c[2]; Value r_39160 = c[3]; Value km_39161 = c[4]; const Value t81809 = c[5]; needObject(t81809); Value a0_39162 = get(t81809, NM(2426), SITE(53508)); Value a1_39163 = get(t81809, NM(2427), SITE(53509)); Value t81810 = get(t81809, NM(268), SITE(53510)); if (t81810.undef()) t81810 = Value(20.0); Value every_39164 = t81810; Value t81811 = get(t81809, NM(155), SITE(53511)); if (t81811.undef()) t81811 = Value(9.0); Value h4_39165 = t81811; Value t81812 = get(t81809, NM(196), SITE(53512)); if (t81812.undef()) t81812 = TX(4780); Value ink_39166 = t81812; Value t81813 = get(t81809, NM(92), SITE(53513)); if (t81813.undef()) t81813 = SANS3_39123; Value st4_39167 = t81813; Value t81814 = get(t81809, NM(404), SITE(53514)); if (t81814.undef()) t81814 = Value(0.7); Value q2_39168 = t81814; Value t81815 = get(t81809, NM(190), SITE(53515)); if (t81815.undef()) t81815 = listed({Value(0.15), Value(0.1)}); Value L2_39169 = t81815; Value t81816 = get(t81809, NM(736), SITE(53516)); if (t81816.undef()) t81816 = listed({Value(2.6), Value(1.6)}); Value W6_39170 = t81816; Value t81817 = get(t81809, NM(313), SITE(53517)); if (t81817.undef()) t81817 = Value(999.0); Value thin2_39171 = t81817; Value t81818 = get(t81809, NM(2400), SITE(53518)); if (t81818.undef()) t81818 = Value(0.34); Value fit3_39172 = t81818; Value t81819 = get(t81809, NM(1600), SITE(53519)); if (t81819.undef()) t81819 = Value(0.0); Value skip_39173 = t81819; 
Value top2_39174 = f5697(km_39161, U2_39121); double n3_39175 = (num(top2_39174) / 10.0);
{ double i_39176 = 0.0;
for (; (i_39176 <= n3_39175); (i_39176 = (i_39176 + 1.0))) {
{
Value a2_39177 = ({ const Value t81821[] = {({ const Value t81822[] = {a0_39162, a1_39163, Value((i_39176 / n3_39175))}; call(mix38_39111, undefined, t81822, uint32_t(3)); })}; call(clk2_39110, undefined, t81821, uint32_t(1)); }); double c2_39178 = std::cos(num(a2_39177)); double s2_39179 = std::sin(num(a2_39177)); double b_39180 = Jmod(i_39176, 2.0);
(void)({ const Value t81823 = p_39157; ({ const Value t81824[] = {ink_39166, element(W6_39170, b_39180), add(x_39158, Value((c2_39178 * num(r_39160)))), add(y_39159, Value((s2_39179 * num(r_39160)))), add(x_39158, Value(({ double t81825 = (c2_39178 * num(r_39160)); (t81825 * (1.0 - num(element(L2_39169, b_39180)))); }))), add(y_39159, Value(({ double t81826 = (s2_39179 * num(r_39160)); (t81826 * (1.0 - num(element(L2_39169, b_39180)))); })))}; invoke(t81823, NM(195), SITE(53520), t81824, uint32_t(6)); }); });
if (truthy(({ const Value t81827 = skip_39173; !truthy(t81827) ? t81827 : Value((i_39176 == n3_39175)); }))) {
continue;
}
if ((less(Value((i_39176 * 10.0)), thin2_39171, 2) ? (Jmod((i_39176 * 10.0), num(every_39164)) == 0.0) : (({ double t81828 = ((i_39176 * 10.0) - num(thin2_39171)); Jmod(t81828, (2.0 * num(every_39164))); }) == 0.0))) {
(void)({ const Value t81829 = p_39157; ({ const Value t81830[] = {Value(toStr(Value((i_39176 * 10.0)))), add(x_39158, Value(((c2_39178 * num(r_39160)) * num(q2_39168)))), add(y_39159, Value(((s2_39179 * num(r_39160)) * num(q2_39168)))), h4_39165, ink_39166, ({ Obj* t81831 = object(2); copyInto(t81831, st4_39167); t81831->put(NM(2400), Value((num(r_39160) * num(fit3_39172)))); Value{t81831}; })}; invoke(t81829, NM(2430), SITE(53521), t81830, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 2368
Value w5726(const Call& c) { (void)c;   const Value fuel2_39116 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value volt2_39118 = c.fn->held_()[3]; const Value SOFT7_39127 = c.fn->held_()[4];  Value p_39307 = c[0]; Value S37_39308 = c[1]; Value D9_39309 = c[2]; Value v_39310 = c[3]; 
Value t_39311 = get(v_39310, NM(93), SITE(53785));
double y_39312 = (12.0 - (76.0 * num(({ const Value t82286[] = {t_39311, D9_39309}; call(fuel2_39116, undefined, t82286, uint32_t(2)); }))));
(void)({ const Value t82287 = p_39307; ({ const Value t82288[] = {Value(81.0), Value((y_39312 - 1.4)), Value(12.0), Value(2.8), TX(4934)}; invoke(t82287, NM(227), SITE(53786), t82288, uint32_t(5)); }); });
(void)({ const Value t82289 = p_39307; ({ const Value t82290[] = {Value(114.0), Value((-34.0)), ({ const Value t82291[] = {Value(((-44.0) + (88.0 * num(({ const Value t82292[] = {({ const Value t82293[] = {t_39311}; call(volt2_39118, undefined, t82293, uint32_t(1)); })}; call(clamp50_39112, undefined, t82292, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82291, uint32_t(1)); }), TX(915), Value(25.0), Value(1.8), TX(4928), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82289, NM(522), SITE(53787), t82290, uint32_t(9)); }); });
(void)({ const Value t82294 = p_39307; ({ const Value t82295[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(4935), ({ const Value t82296 = get(v_39310, NM(171), SITE(53788)); !truthy(t82296) ? t82296 : Value(!truthy(get(t_39311, NM(2178), SITE(53789)))); }), TX(4924)}; invoke(t82294, NM(217), SITE(53790), t82295, uint32_t(6)); }); });
(void)f5693(p_39307, get(v_39310, NM(867), SITE(53791)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(4928), TX(4936), SOFT7_39127);
(void)({ const Value t82297 = p_39307; ({ const Value t82298[] = {get(v_39310, NM(2439), SITE(53792)), Value((-34.0)), Value(50.4), Value(7.0), TX(4933), made(SHAPE(1026), {Value(1.0), Value(40.0)})}; invoke(t82297, NM(60), SITE(53793), t82298, uint32_t(6)); }); });
(void)({ const Value t82299 = p_39307; ({ const Value t82300[] = {get(v_39310, NM(57), SITE(53794)), Value(37.0), Value(47.0), Value(14.0), ({ const Value t82301 = v_39310; ({ const Value t82302[] = {TX(4926), TX(4937)}; invoke(t82301, NM(196), SITE(53795), t82302, uint32_t(2)); }); }), ({ Obj* t82303 = object(2); copyInto(t82303, SOFT7_39127); t82303->put(NM(2400), Value(18.0)); Value{t82303}; })}; invoke(t82299, NM(2430), SITE(53796), t82300, uint32_t(6)); }); });
(void)({ const Value t82304 = p_39307; ({ const Value t82305[] = {Value((-34.0)), Value((-14.0)), ({ const Value t82306 = p_39307; ({ const Value t82307[] = {S37_39308, get(v_39310, NM(28), SITE(53797))}; invoke(t82306, NM(1353), SITE(53798), t82307, uint32_t(2)); }); }), TX(915), Value(62.0), Value(2.8), TX(4938), Value(12.0)}; invoke(t82304, NM(522), SITE(53799), t82305, uint32_t(8)); }); });
(void)({ const Value t82308 = p_39307; ({ const Value t82309[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(4932)}; invoke(t82308, NM(207), SITE(53800), t82309, uint32_t(4)); }); });
return undefined;
}
// paper2 2618
Value f5740(double x_39431, double y_39432, double r_39433, double k_39434, Value p_39425) { 
(void)({ const Value t82668 = p_39425; ({ const Value t82669[] = {Value(x_39431), Value(y_39432), Value((r_39433 + 1.6)), TX(4804)}; invoke(t82668, NM(207), SITE(53997), t82669, uint32_t(4)); }); });
(void)({ const Value t82670 = p_39425; ({ const Value t82671[] = {Value((x_39431 + k_39434)), Value((y_39432 - (k_39434 * 0.6))), Value(r_39433), ({ const Value t82672 = p_39425; ({ const Value t82673[] = {Value((x_39431 - r_39433)), Value((y_39432 - r_39433)), Value((x_39431 + r_39433)), Value((y_39432 + r_39433)), TX(5025), TX(5026)}; invoke(t82672, NM(1031), SITE(53998), t82673, uint32_t(6)); }); })}; invoke(t82670, NM(207), SITE(53999), t82671, uint32_t(4)); }); });
(void)({ const Value t82674 = p_39425; ({ const Value t82675[] = {Value((x_39431 + k_39434)), Value((y_39432 - (k_39434 * 0.6))), Value((r_39433 - 1.4)), Value(0.8), TX(5019)}; invoke(t82674, NM(306), SITE(54000), t82675, uint32_t(5)); }); });
return undefined;
}
// live 3597
Value w5820(const Call& c) { (void)c; Value self = c.self;  const Value volt2_39118 = c.fn->held_()[0]; const Value oilT2_39114 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value water5_39115 = c.fn->held_()[3]; const Value fuel2_39116 = c.fn->held_()[4]; const Value clk2_39110 = c.fn->held_()[5]; const Value clamp50_39112 = c.fn->held_()[6]; const Value SANS3_39123 = c.fn->held_()[7]; const Value SOFT7_39127 = c.fn->held_()[8]; const Value U2_39121 = c.fn->held_()[9];  Value p_40024 = c[0]; Value S37_40025 = c[1]; Value D9_40026 = c[2]; Value v_40027 = c[3]; 
Value t_40028 = get(v_40027, NM(93), SITE(54844)); Value N8_40029 = TX(5283); Value hub2_40030 = TX(231);
(void)({ const Value t84114 = listed({({ const Value t84109[] = {t_40028}; call(volt2_39118, undefined, t84109, uint32_t(1)); }), ({ const Value t84110[] = {t_40028}; call(oilT2_39114, undefined, t84110, uint32_t(1)); }), ({ const Value t84111[] = {t_40028}; call(oilP2_39113, undefined, t84111, uint32_t(1)); }), ({ const Value t84112[] = {t_40028}; call(water5_39115, undefined, t84112, uint32_t(1)); }), ({ const Value t84113[] = {t_40028, D9_40026}; call(fuel2_39116, undefined, t84113, uint32_t(2)); })}); ({ const Value t84115[] = {Value(function(w5821, "", 2, {p_40024, clk2_39110, clamp50_39112, N8_40029, hub2_40030, self}, 2))}; invoke(t84114, NM(12), SITE(54845), t84115, uint32_t(1)); }); });
(void)({ const Value t84121 = listed({listed({TX(5092), ({ const Value t84116 = get(v_40027, NM(171), SITE(54846)); !truthy(t84116) ? t84116 : Value(!truthy(get(t_40028, NM(2178), SITE(54847)))); })}), listed({TX(5092), ({ const Value t84119 = ({ const Value t84117 = get(v_40027, NM(171), SITE(54848)); !truthy(t84117) ? t84117 : get(t_40028, NM(2178), SITE(54849)); }); !truthy(t84119) ? t84119 : Value(less(({ const Value t84118 = get(t_40028, NM(2419), SITE(54850)); truthy(t84118) ? t84118 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84120 = get(v_40027, NM(171), SITE(54851)); !truthy(t84120) ? t84120 : Value(!!truthy(get(t_40028, NM(2445), SITE(54852)))); })}), listed({TX(5092), Value(!!truthy(get(t_40028, NM(522), SITE(54853))))})}); ({ const Value t84122[] = {Value(function(w5822, "", 2, {p_40024}, 2))}; invoke(t84121, NM(12), SITE(54854), t84122, uint32_t(1)); }); });
(void)f5693(p_40024, get(v_40027, NM(867), SITE(54855)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84123 = p_40024; ({ const Value t84124[] = {get(v_40027, NM(57), SITE(54856)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t84125 = v_40027; ({ const Value t84126[] = {TX(5276), TX(5216)}; invoke(t84125, NM(196), SITE(54857), t84126, uint32_t(2)); }); }), ({ Obj* t84127 = object(2); copyInto(t84127, SANS3_39123); t84127->put(NM(2400), Value(14.0)); Value{t84127}; })}; invoke(t84123, NM(2430), SITE(54858), t84124, uint32_t(6)); }); });
for (Walk t84128(listed({listed({Value((-57.0)), ({ const Value t84130[] = {Value(((-125.0) + (250.0 * num(f5698(v_40027, f5694(D9_40026), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84130, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t84131 = p_40024; ({ const Value t84132[] = {S37_40025, get(v_40027, NM(28), SITE(54859))}; invoke(t84131, NM(1353), SITE(54860), t84132, uint32_t(2)); }); })})})); t84128.next();) { const Value t84129 = listOf(t84128.now()); Value X_40040 = element(t84129, 0.0); Value w_40041 = element(t84129, 1.0);
{
(void)({ const Value t84133 = p_40024; ({ const Value t84134[] = {X_40040, Value(14.0), w_40041, TX(4826), Value(48.0), Value(3.0), N8_40029, Value(0.0)}; invoke(t84133, NM(522), SITE(54861), t84134, uint32_t(8)); }); });
(void)({ const Value t84135 = p_40024; ({ const Value t84136[] = {X_40040, Value(14.0), Value(9.4), hub2_40030}; invoke(t84135, NM(207), SITE(54862), t84136, uint32_t(4)); }); });
(void)({ const Value t84137 = p_40024; ({ const Value t84138[] = {X_40040, Value(14.0), Value(9.4), Value(0.9), TX(5274)}; invoke(t84137, NM(306), SITE(54863), t84138, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3739
Value w5834(const Call& c) { (void)c;     Value r_40125 = c[0]; 
return Value((std::ceil(((num(r_40125) * 1.1) / 1000.0)) * 1000.0));
}
// max 3956
Value w5857(const Call& c) { (void)c;     Value r_40263 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_40263) * 1.1) / 1000.0)) * 1000.0)));
}
// two 5129
Value w5930(const Call& c) { (void)c;     Value D9_40767 = c[0]; 
return (equal(get(get(D9_40767, NM(898), SITE(55735)), NM(1884), SITE(55736)), TX(2798)) ? TX(5397) : TX(4765));
}
// function 5290
Value w5944(const Call& c) { (void)c;   const Value S37_40819 = c.fn->held_()[0];  Value i_40823 = c[0]; Value f3_40824 = c[1]; 
return (less(f3_40824, get(S37_40819, NM(1067), SITE(55879)), 3) ? TX(5457) : TX(1527));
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
// busy 7268
Value w6120(const Call& c) { Globals& G = *now_; (void)c;     Value h4_41734 = c[0]; Value late_41735 = c[1]; 
double u_41736 = Jmod((Jmod(num(h4_41734), 24.0) + 24.0), 24.0); double day17_41737 = ({ Value t88688 = ({ const Value t88686[] = {Value(u_41736), Value(5.4), Value(9.0)}; call(G.ease_28, undefined, t88686, uint32_t(3)); }); (num(t88688) * (1.0 - num(({ const Value t88687[] = {Value(u_41736), Value(18.5), Value((truthy(late_41735) ? 27.0 : 23.5))}; call(G.ease_28, undefined, t88687, uint32_t(3)); })))); }); double eve6_41738 = (truthy(late_41735) ? ((num(({ const Value t88689[] = {Value(u_41736), Value(17.0), Value(20.5)}; call(G.ease_28, undefined, t88689, uint32_t(3)); })) * 0.5) + ((u_41736 < 3.0) ? (0.6 * (1.0 - (u_41736 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t88690[] = {Value(((0.05 + (0.95 * day17_41737)) + eve6_41738)), Value(0.04), Value(1.3)}; call(G.clamp_25, undefined, t88690, uint32_t(3)); });
}
// townOf 7311
Value w6122(const Call& c) { Globals& G = *now_; (void)c;     Value c2_41742 = c[0]; 
Value t_41743 = ({ const Value t88700 = G.towns_212; ({ const Value t88701[] = {c2_41742}; invoke(t88700, NM(147), SITE(57890), t88701, uint32_t(1)); }); });
if (({ Value t88702 = t_41743; equal(t88702, ({ 0.0; undefined; })); })) {
(void)({ const Value t88703 = G.towns_212; ({ const Value t88704[] = {c2_41742, (t_41743 = ({ const Value t88709 = ({ Value t88706; t88706 = ({ const Value t88707 = get(c2_41742, NM(413), SITE(57891)); if (t88707.none()) goto L88705; ({ const Value t88708[] = {Value(function(w6123, "", 1, {}, 2))}; invoke(t88707, NM(326), SITE(57892), t88708, uint32_t(1)); }); }); L88705: t88706; }); truthy(t88709) ? t88709 : null; }))}; invoke(t88703, NM(150), SITE(57893), t88704, uint32_t(2)); }); });
}
return t_41743;
}
// less 8644
Value w6167(const Call& c) { Globals& G = *now_; (void)c;     Value W6_41907 = c[0]; 
return Value((G.up_303 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t88932 = (2.0 * num(W6_41907)); (t88932 / num(get(G.S3_281, NM(263), SITE(58024)))); }))))));
}
// arc 8714
Value w6174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41924 = c[0]; Value y_41925 = c[1]; Value r_41926 = c[2]; Value a2_41927 = c[3]; Value b_41928 = c[4]; Value q2_41929 = c[5]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88952[] = {Value((num(x_41924) - num(r_41926))), Value((num(y_41925) - num(r_41926)))}; call(G.see_287, undefined, t88952, uint32_t(2)); });
(void)({ const Value t88953[] = {add(x_41924, r_41926), add(y_41925, r_41926)}; call(G.see_287, undefined, t88953, uint32_t(2)); });
(void)({ const Value t88954 = get(G.P_274, NM(146), SITE(58037)); ({ const Value t88955[] = {self, x_41924, y_41925, r_41926, a2_41927, b_41928, q2_41929}; invoke(t88954, NM(272), SITE(58038), t88955, uint32_t(7)); }); });
return undefined;
}
// function 10003
Value w6284(const Call& c) { (void)c;   const Value u_42533 = c.fn->held_()[0]; const Value w_42531 = c.fn->held_()[1]; const Value b_42530 = c.fn->held_()[2]; const double k_42535 = num(c.fn->held_()[3]);  const Value t90276 = listOf(c[0]); Value x_42538 = element(t90276, 0.0); Value y_42539 = element(t90276, 1.0); 
return listed({add(u_42533, Value((num(x_42538) * num(w_42531)))), add(b_42530, Value(((num(y_42539) * k_42535) * 1.5)))});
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
// function 10954
Value w6362(const Call& c) { (void)c;   const Value K_42995 = c.fn->held_()[0];  Value q2_42996 = c[0]; 
return ({ const Value t91576 = K_42995; ({ const Value t91577[] = {({ const Value t91578 = K_42995; ({ const Value t91579[] = {({ const Value t91580 = get(K_42995, NM(190), SITE(59782)); ({ const Value t91581[] = {q2_42996}; invoke(t91580, NM(229), SITE(59783), t91581, uint32_t(1)); }); }), get(get(K_42995, NM(190), SITE(59784)), NM(62), SITE(59785)), Value(0.14)}; invoke(t91578, NM(189), SITE(59786), t91579, uint32_t(3)); }); })}; invoke(t91576, NM(188), SITE(59787), t91577, uint32_t(1)); }); });
}
// loop 10957
Value w6367(const Call& c) { (void)c;     Value K_43004 = c[0]; Value i_43005 = c[1]; Value reach5_43006 = c[2]; Value speed_43007 = c[3]; Value t91598 = c[4]; if (t91598.undef()) t91598 = Value(0.0); Value ph_43008 = t91598; 
double T4_43009 = ((num(reach5_43006) * 2.0) / num(speed_43007)); double u_43010 = Jmod(num(add(Value((num(get(K_43004, NM(94), SITE(59800))) / T4_43009)), ph_43008)), 2.0); double go4_43011 = ((u_43010 < 1.0) ? u_43010 : (2.0 - u_43010));
return made(SHAPE(1101), {Value((((go4_43011 - 0.5) * 2.0) * num(reach5_43006))), Value(((u_43010 < 1.0) ? 1.0 : (-1.0))), Value(((go4_43011 * num(reach5_43006)) * 2.0))});
}
// sag 11430
Value f6397(Value p_43205, Value q2_43206, double u2_43207, double d_43208) { Globals& G = *now_; 
return listed({({ const Value t92108[] = {element(p_43205, 0.0), element(q2_43206, 0.0), Value(u2_43207)}; call(G.mix_26, undefined, t92108, uint32_t(3)); }), Value((num(({ const Value t92109[] = {element(p_43205, 1.0), element(q2_43206, 1.0), Value(u2_43207)}; call(G.mix_26, undefined, t92109, uint32_t(3)); })) - (((d_43208 * 4.0) * u2_43207) * (1.0 - u2_43207))))});
}
// h4 13771
double f6538(Value x_44379, double D9_44375, double W6_44376) { 
return ((D9_44375 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_44379)) - W6_44376)) / 130.0) * (D9_44375 + 0.6)));
}
// port 14054
Value w6566(const Call& c) { Globals& G = *now_; (void)c;     Value X_44546 = c[0]; Value z_44547 = c[1]; Value base9_44548 = c[2]; Value k_44549 = c[3]; Value sd_44550 = c[4]; Value w_44551 = c[5]; 
Value V3_44552 = get(G.LEVEL2_443, NM(363), SITE(63010)); Value B8_44553 = ({ const Value t96361[] = {w_44551, X_44546}; call(G.far2_345, undefined, t96361, uint32_t(2)); }); Value q2_44554 = ({ const Value t96362[] = {sd_44550, add(Value(1440.0), k_44549), Value((num(X_44546) / ((num(z_44547) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t96362, uint32_t(3)); });
if (less(z_44547, Value(62.0), 0)) {
return Value((num(base9_44548) - 0.8));
}
if (less(z_44547, Value(80.0), 0)) {
return Value(({ Value t96363 = add(V3_44552, Value(2.6)); Jmax(num(t96363), (num(base9_44548) - 5.0)); }));
}
if (((less(z_44547, Value(262.0), 0) && less(z_44547, B8_44553, 0)) || (less(z_44547, Value(300.0), 0) && less(B8_44553, Value(262.0), 1)))) {
return Value((num(V3_44552) - 4.0));
}
if (less(z_44547, Value(1000.0), 0)) {
return ({ Value t96364 = add(V3_44552, Value(5.6)); add(t96364, Value((0.5 * num(q2_44554)))); });
}
return ({ Value t96368 = ({ Value t96367 = add(V3_44552, Value(8.0)); add(t96367, Value(({ double t96366 = (less(z_44547, Value(3000.0), 1) ? 26.0 : 9.0); (t96366 * num(add(Value(0.5), ({ const Value t96365[] = {sd_44550, add(Value(1441.0), k_44549), Value((num(X_44546) / ((num(z_44547) * 0.8) + 300.0)))}; call(G.noise_30, undefined, t96365, uint32_t(3)); })))); }))); }); add(t96368, Value((2.0 * num(q2_44554)))); });
}
// has 14412
Value w6605(const Call& c) { (void)c;     Value R3_44835 = c[0]; 
return get(R3_44835, NM(2481), SITE(63394));
}
// whitegate 15569
Value w6688(const Call& c) { Globals& G = *now_; (void)c;     Value K_45152 = c[0]; Value q2_45153 = c[1]; Value T4_45154 = c[2]; 
Value P14_45155 = f89(K_45152, T4_45154, undefined); Value w_45156 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_45157 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t97607(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t97607.next();) { Value a2_45158 = t97607.now();
(void)({ const Value t97608 = P14_45155; ({ const Value t97609[] = {Value((num(a2_45158) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_45158, Value(2.4)) || equal(a2_45158, Value((-2.6)))) ? 4.0 : 3.4)), w_45156}; invoke(t97608, NM(204), SITE(63804), t97609, uint32_t(5)); }); });
}
(void)({ const Value t97610 = P14_45155; ({ const Value t97611[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_45156}; invoke(t97610, NM(203), SITE(63805), t97611, uint32_t(2)); }); });
(void)({ const Value t97612 = P14_45155; ({ const Value t97613[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_45157}; invoke(t97612, NM(204), SITE(63806), t97613, uint32_t(5)); }); });
(void)({ const Value t97614 = P14_45155; ({ const Value t97615[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_45157}; invoke(t97614, NM(204), SITE(63807), t97615, uint32_t(5)); }); });
(void)({ const Value t97616 = P14_45155; ({ const Value t97617[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_45156, Value(1.2)}; invoke(t97616, NM(205), SITE(63808), t97617, uint32_t(3)); }); });
(void)({ const Value t97618 = P14_45155; ({ const Value t97619[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t97618, NM(207), SITE(63809), t97619, uint32_t(4)); }); });
if (less(get(K_45152, NM(240), SITE(63810)), Value(0.4), 0)) {
(void)({ const Value t97620[] = {P14_45155, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_503, undefined, t97620, uint32_t(7)); });
(void)({ const Value t97621[] = {P14_45155, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_503, undefined, t97621, uint32_t(7)); });
}
return undefined;
}
// maytree 15581
Value w6689(const Call& c) { Globals& G = *now_; (void)c;     Value K_45159 = c[0]; Value q2_45160 = c[1]; Value T4_45161 = c[2]; 
Value P14_45162 = f89(K_45159, T4_45161, undefined); double h4_45163 = 17.0;
{ double e_45164 = 0.0;
for (; (e_45164 < 17.0); (e_45164 = (e_45164 + 1.0))) {
(void)({ const Value t97623 = P14_45162; ({ const Value t97624[] = {listed({listed({listed({Value(0.0), Value(((e_45164 * h4_45163) / 17.0))}), listed({Value(0.0), Value((((e_45164 + 1.0) * h4_45163) / 17.0))})})}), (truthy(double(i32(e_45164) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T4_45161, NM(191), SITE(63811))))))}; invoke(t97623, NM(205), SITE(63812), t97624, uint32_t(3)); }); });
} }
for (Walk t97625(listed({listed({Value((h4_45163 - 1.4)), Value(0.9)}), listed({Value((h4_45163 - 3.4)), Value(1.3)})})); t97625.next();) { const Value t97626 = listOf(t97625.now()); Value b_45165 = element(t97626, 0.0); Value r_45166 = element(t97626, 1.0);
{
(void)({ const Value t97627 = get(P14_45162, NM(99), SITE(63813)); invoke(t97627, NM(132), SITE(63814), nullptr, uint32_t(0)); });
(void)({ const Value t97628 = get(P14_45162, NM(99), SITE(63815)); ({ const Value t97629[] = {({ const Value t97630 = P14_45162; ({ const Value t97631[] = {Value(0.0)}; invoke(t97630, NM(76), SITE(63816), t97631, uint32_t(1)); }); }), ({ const Value t97632 = P14_45162; ({ const Value t97633[] = {b_45165}; invoke(t97632, NM(198), SITE(63817), t97633, uint32_t(1)); }); }), Value((num(r_45166) * num(get(T4_45161, NM(191), SITE(63818))))), Value((0.3 * num(get(T4_45161, NM(191), SITE(63819))))), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t97628, NM(133), SITE(63820), t97629, uint32_t(7)); }); });
(void)({ Value t97637 = get(P14_45162, NM(99), SITE(63822)); ({ const Value t97636 = ({ const Value t97634 = T4_45161; ({ const Value t97635[] = {listed({Value(70.0), Value(108.0), Value(60.0)})}; invoke(t97634, NM(134), SITE(63821), t97635, uint32_t(1)); }); }); set(t97637, NM(131), t97636, SITE(63823)); t97636; }); });
(void)({ Value t97639 = get(P14_45162, NM(99), SITE(63825)); ({ const double t97638 = Jmax(1.4, (0.26 * num(get(T4_45161, NM(191), SITE(63824))))); set(t97639, NM(135), Value(t97638), SITE(63826)); t97638; }); });
(void)({ const Value t97640 = get(P14_45162, NM(99), SITE(63827)); invoke(t97640, NM(136), SITE(63828), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t97641 = P14_45162; ({ const Value t97642[] = {Value(0.0), Value((h4_45163 - 0.4)), Value(2.4), TX(90), Value(1.0)}; invoke(t97641, NM(221), SITE(63829), t97642, uint32_t(5)); }); });
{ double e_45167 = 0.0;
for (; (e_45167 < 5.0); (e_45167 = (e_45167 + 1.0))) {
for (Walk t97644(listed({Value((-1.0)), Value(1.0)})); t97644.next();) { Value d_45168 = t97644.now();
{
(void)({ const Value t97645 = P14_45162; ({ const Value t97646[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_45167 * 1.7)))}), listed({Value((num(d_45168) * 1.5)), Value((4.6 + (e_45167 * 1.7)))})})}), get(P14_45162, NM(196), SITE(63830)), Value(0.8)}; invoke(t97645, NM(205), SITE(63831), t97646, uint32_t(3)); }); });
(void)({ const Value t97647 = P14_45162; ({ const Value t97648[] = {Value((less(d_45168, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_45167 * 1.7))), Value(0.85), Value(0.9), ({ Value t97650 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t97650, Jmod(({ double t97649 = (e_45167 * 2.0); (t97649 + (less(d_45168, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t97647, NM(204), SITE(63832), t97648, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// fleamarket 15842
Value w6710(const Call& c) { Globals& G = *now_; (void)c;     Value K_45310 = c[0]; Value q2_45311 = c[1]; Value T4_45312 = c[2]; 
Value P14_45313 = f89(K_45310, T4_45312, undefined);
{ double e_45314 = 0.0;
for (; (e_45314 < 4.0); (e_45314 = (e_45314 + 1.0))) {
{
double a2_45315 = ((e_45314 - 1.5) * 4.0);
(void)({ const Value t98025[] = {P14_45313, Value((a2_45315 - 1.4)), Value(2.8)}; call(G.table_502, undefined, t98025, uint32_t(3)); });
{ double u_45316 = 0.0;
for (; (u_45316 < 6.0); (u_45316 = (u_45316 + 1.0))) {
(void)({ const Value t98027 = P14_45313; ({ const Value t98028[] = {Value(((a2_45315 - 1.3) + (u_45316 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t98029[] = {get(q2_45311, NM(78), SITE(64057)), Value(e_45314), Value(u_45316)}; call(G.hash_29, undefined, t98029, uint32_t(3)); }))))), ({ Value t98031 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t98031, double(i32((num(({ const Value t98030[] = {get(q2_45311, NM(78), SITE(64058)), Value(u_45316), Value(e_45314)}; call(G.hash_29, undefined, t98030, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t98027, NM(204), SITE(64059), t98028, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_45314) & i32(1.0)))) {
(void)({ const Value t98032[] = {P14_45313, Value(a2_45315), Value(2.6), Value(1.5), ({ Value t98033 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t98033, double(i32(e_45314) >> (u32(1.0) & 31))); })}; call(G.umbrella_501, undefined, t98032, uint32_t(5)); });
}
(void)({ const Value t98034 = P14_45313; ({ const Value t98035[] = {listed({listed({listed({Value((a2_45315 + 1.8)), Value(0.0)}), listed({Value((a2_45315 + 1.8)), Value(1.7)}), listed({Value((a2_45315 + 3.0)), Value(1.7)}), listed({Value((a2_45315 + 3.0)), Value(0.0)})})}), get(P14_45313, NM(196), SITE(64060)), Value(0.9)}; invoke(t98034, NM(205), SITE(64061), t98035, uint32_t(3)); }); });
{ double u_45317 = 0.0;
for (; (u_45317 < 4.0); (u_45317 = (u_45317 + 1.0))) {
(void)({ const Value t98037 = P14_45313; ({ const Value t98038[] = {Value(((a2_45315 + 1.9) + (u_45317 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t98039 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t98039, u_45317); }), Value(false)}; invoke(t98037, NM(204), SITE(64062), t98038, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t98040[] = {K_45310}; call(G.out_496, undefined, t98040, uint32_t(1)); }))) {
{ double e_45318 = 0.0;
for (; (e_45318 < 7.0); (e_45318 = (e_45318 + 1.0))) {
(void)({ const Value t98042[] = {K_45310, q2_45311, Value(((-7.0) + (e_45318 * 2.3))), made(SHAPE(175), {Value((truthy(double(i32(e_45318) & i32(1.0))) ? 1.0 : (-1.0))), ((e_45318 == 3.0) ? TX(60) : ({ 0.0; undefined; }))}), Value(e_45318)}; call(G.one2_498, undefined, t98042, uint32_t(5)); });
} }
}
return undefined;
}
// dice2 16540
Value w6756(const Call& c) { (void)c;     Value a2_45545 = c[0]; Value b_45546 = c[1]; Value c2_45547 = c[2]; 
Box* n3_45548 = box(Value(0.0));
Value r_45549 = Value(function(w6757, "r", 0, {a2_45545, b_45546, c2_45547, Value(reinterpret_cast<uint64_t>(n3_45548), 0)}, 2));
(void)({ const Value t98669 = Value(function(w6758, "", 2, {r_45549, a2_45545, b_45546, c2_45547, Value(reinterpret_cast<uint64_t>(n3_45548), 0)}, 2)); set(r_45549, NM(404), t98669, SITE(64439)); t98669; });
(void)({ const Value t98670 = Value(function(w6759, "", 1, {r_45549, a2_45545, b_45546, c2_45547, Value(reinterpret_cast<uint64_t>(n3_45548), 0)}, 2)); set(r_45549, NM(266), t98670, SITE(64440)); t98670; });
(void)({ const Value t98671 = Value(function(w6760, "", 1, {r_45549, a2_45545, b_45546, c2_45547, Value(reinterpret_cast<uint64_t>(n3_45548), 0)}, 2)); set(r_45549, NM(403), t98671, SITE(64441)); t98671; });
(void)({ const Value t98672 = Value(function(w6761, "", 0, {r_45549, a2_45545, b_45546, c2_45547, Value(reinterpret_cast<uint64_t>(n3_45548), 0)}, 2)); set(r_45549, NM(353), t98672, SITE(64442)); t98672; });
return r_45549;
}
// function 16545
Value w6760(const Call& c) { (void)c;   const Value r_45549 = c.fn->held_()[0]; const Value a2_45545 = c.fn->held_()[1]; const Value b_45546 = c.fn->held_()[2]; const Value c2_45547 = c.fn->held_()[3]; Box* n3_45548 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_45553 = c[0]; 
return Value(less(f6757(a2_45545, b_45546, c2_45547, n3_45548), p_45553, 0));
}
// function 17506
Value w6773(const Call& c) { (void)c;   const Value a2_45580 = c.fn->held_()[0]; const Value b_45581 = c.fn->held_()[1]; const Value n3_45582 = c.fn->held_()[2]; const Value y_45583 = c.fn->held_()[3];  Value __45584 = c[0]; Value i_45585 = c[1]; 
return listed({add(a2_45580, Value(({ double t98703 = ((num(b_45581) - num(a2_45580)) * num(i_45585)); (t98703 / (num(n3_45582) - 1.0)); }))), y_45583});
}
// horn 18528
Value w6827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t99187 = self; needObject(t99187); Value Q_45759 = get(t99187, NM(1121), SITE(64871)); Value T4_45760 = get(t99187, NM(798), SITE(64872)); Value A3_45761 = get(Q_45759, NM(1790), SITE(64873)); Value s2_45762 = get(T4_45760, NM(81), SITE(64874));
(void)({ const double t99188 = Jmin(6.0, num(add(get(self, NM(1874), SITE(64875)), Value(1.0)))); set(self, NM(1874), Value(t99188), SITE(64876)); t99188; });
bool still11_45763 = less(get(self, NM(1874), SITE(64877)), Value(3.4), 1); Value l_45764 = ({ const Value t99191 = ({ const Value t99189 = get(T4_45760, NM(156), SITE(64878)); ({ const Value t99190[] = {Value(function(w6828, "", 1, {s2_45762}, 2))}; invoke(t99189, NM(4), SITE(64879), t99190, uint32_t(1)); }); }); ({ const Value t99192[] = {Value(function(w6829, "", 2, {s2_45762}, 2))}; invoke(t99191, NM(21), SITE(64880), t99192, uint32_t(1)); }); });
Box* n3_45765 = box(Value(0.0));
Value soon2_45766 = Value(function(w6830, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_45765), 0), self}, 2));
if (!still11_45763) {
(void)({ const Value t99193 = self; ({ const Value t99194[] = {Value(false)}; invoke(t99193, NM(492), SITE(64881), t99194, uint32_t(1)); }); });
}
if (still11_45763) {
return Value(0.0);
}
for (Walk t99195(l_45764); t99195.next();) { Value o_45772 = t99195.now();
{
Value c2_45773 = ({ const Value t99196[] = {o_45772}; call(G.classOf_595, undefined, t99196, uint32_t(1)); }); Value r_45774 = ({ const Value t99197 = self; invoke(t99197, NM(1274), SITE(64882), nullptr, uint32_t(0)); }); bool truck3_45775 = (equal(c2_45773, TX(1268)) || equal(c2_45773, TX(1707)));
if (less(n3_45765->v, Value(2.0), 3)) {
break;
}
if (equal(c2_45773, TX(1209))) {
{
(void)({ const double t99198 = 2.4; set(o_45772, NM(521), Value(t99198), SITE(64883)); t99198; });
(n3_45765->v = Value((num(n3_45765->v) + 1.0)));
if (less(r_45774, get(A3_45761, NM(508), SITE(64884)), 0)) {
(void)({ const Value t99199[] = {o_45772, Value(function(w6831, "", 1, {self}, 2))}; call(soon2_45766, undefined, t99199, uint32_t(2)); });
}
continue;
}
}
if (({ Value t99201 = ({ const Value t99200 = self; invoke(t99200, NM(1274), SITE(64885), nullptr, uint32_t(0)); }); less(t99201, get(A3_45761, NM(543), SITE(64886)), 0); })) {
{
(n3_45765->v = Value((num(n3_45765->v) + 1.0)));
(void)({ const Value t99202[] = {o_45772, Value(function(w6832, "", 1, {}, 2))}; call(soon2_45766, undefined, t99202, uint32_t(2)); });
}
}
if (less(r_45774, (truck3_45775 ? ({ const Value t99203 = get(A3_45761, NM(2100), SITE(64887)); !t99203.none() ? t99203 : get(A3_45761, NM(508), SITE(64888)); }) : get(A3_45761, NM(508), SITE(64889))), 0)) {
{
(n3_45765->v = Value((num(n3_45765->v) + 1.0)));
(void)({ const Value t99204[] = {o_45772, Value(function(w6833, "", 1, {Value(truck3_45775), A3_45761, self}, 2))}; call(soon2_45766, undefined, t99204, uint32_t(2)); });
}
}
}
}
return n3_45765->v;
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
// lean 19783
Value w6947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46352 = c[0]; Value t_46353 = c[1]; Value me_46354 = c[2]; Value W6_46355 = c[3]; Value wild3_46356 = c[4]; 
Value T4_46357 = get(self, NM(798), SITE(66419)); Value near11_46358 = ({ const Value t100656 = ({ const Value t100654 = get(T4_46357, NM(156), SITE(66420)); ({ const Value t100655[] = {Value(function(w6948, "", 1, {o_46352}, 2))}; invoke(t100654, NM(4), SITE(66421), t100655, uint32_t(1)); }); }); ({ const Value t100657[] = {Value(function(w6949, "", 2, {o_46352}, 2))}; invoke(t100656, NM(21), SITE(66422), t100657, uint32_t(1)); }); });
for (Walk t100658(near11_46358); t100658.next();) { Value q2_46362 = t100658.now();
{
Value E2_46363 = ({ const Value t100659 = self; ({ const Value t100660[] = {q2_46362, Value(2.0)}; invoke(t100659, NM(1125), SITE(66423), t100660, uint32_t(2)); }); }); Value h4_46364 = ({ const Value t100661[] = {q2_46362}; call(G.halfOf_635, undefined, t100661, uint32_t(1)); }); Value z0_46365 = ({ const Value t100662 = self; ({ const Value t100663[] = {q2_46362}; invoke(t100662, NM(74), SITE(66424), t100663, uint32_t(1)); }); }); double side7_46366 = (less(z0_46365, ({ const Value t100664 = self; ({ const Value t100665[] = {o_46352}; invoke(t100664, NM(74), SITE(66425), t100665, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out7_46367 = equal(Value(side7_46366), get(o_46352, NM(85), SITE(66426)));
if (truthy(({ const Value t100666 = wild3_46356; !truthy(t100666) ? t100666 : Value(!out7_46367); }))) {
continue;
}
for (Walk t100667((truthy(wild3_46356) ? listed({({ const Value t100668 = self; ({ const Value t100669[] = {q2_46362, Value(side7_46366)}; invoke(t100668, NM(160), SITE(66427), t100669, uint32_t(2)); }); })}) : (out7_46367 ? listed({((side7_46366 > 0.0) ? add(add(get(E2_46363, NM(1023), SITE(66428)), h4_46364), Value(0.05)) : Value(((num(get(E2_46363, NM(587), SITE(66429))) - num(h4_46364)) - 0.05)))}) : (truthy(get(E2_46363, NM(480), SITE(66433))) ? listed({({ Value t100670 = get(E2_46363, NM(523), SITE(66430)); add(t100670, Value((side7_46366 * num(h4_46364)))); })}) : listed({({ Value t100671 = get(E2_46363, NM(523), SITE(66431)); add(t100671, Value((side7_46366 * num(h4_46364)))); }), Value(({ Value t100672 = get(E2_46363, NM(523), SITE(66432)); (num(t100672) - (side7_46366 * num(add(h4_46364, Value(0.2))))); }))}))))); t100667.next();) { Value to_46368 = t100667.now();
{
if (((side7_46366 > 0.0) ? ((num(z0_46365) - num(to_46368)) < 0.3) : ((num(to_46368) - num(z0_46365)) < 0.3))) {
continue;
}
if (truthy(({ const Value t100675 = ({ const Value t100673 = self; ({ const Value t100674[] = {q2_46362, Value(2.4), o_46352}; invoke(t100673, NM(947), SITE(66434), t100674, uint32_t(3)); }); }); ({ const Value t100676[] = {Value(function(w6950, "", 1, {z0_46365, to_46368, h4_46364}, 2))}; invoke(t100675, NM(8), SITE(66435), t100676, uint32_t(1)); }); }))) {
continue;
}
Value u_46369 = ({ Value t100678; t100678 = ({ const Value t100679 = self; const Value t100680 = get(t100679, NM(2381), SITE(66436)); if (t100680.none()) goto L100677; ({ const Value t100681[] = {q2_46362}; call(t100680, t100679, t100681, uint32_t(1)); }); }); L100677: t100678; });
if (truthy(({ const Value t100685 = ({ const Value t100683 = u_46369; !truthy(t100683) ? t100683 : Value(({ Value t100682 = get(u_46369, NM(169), SITE(66437)); less(t100682, Value((Jmin(num(z0_46365), num(to_46368)) - num(h4_46364))), 1); })); }); !truthy(t100685) ? t100685 : Value(({ Value t100684 = get(u_46369, NM(100), SITE(66438)); less(t100684, add(Value(Jmax(num(z0_46365), num(to_46368))), h4_46364), 0); })); }))) {
continue;
}
(void)({ const Value t100686 = to_46368; set(q2_46362, NM(200), t100686, SITE(66439)); t100686; });
Value r_46370 = ({ const Value t100687 = self; ({ const Value t100688[] = {o_46352, t_46353, me_46354, W6_46355}; invoke(t100687, NM(326), SITE(66440), t100688, uint32_t(4)); }); });
(void)({ const Value t100689 = ({ 0.0; undefined; }); set(q2_46362, NM(200), t100689, SITE(66441)); t100689; });
if (truthy(({ const Value t100690 = r_46370; !truthy(t100690) ? t100690 : Value(!less(get(r_46370, NM(822), SITE(66442)), Value(0.0), 1)); }))) {
return ({ Obj* t100691 = object(3); copyInto(t100691, r_46370); t100691->put(NM(283), q2_46362); t100691->put(NM(479), to_46368); Value{t100691}; });
}
}
}
}
}
return null;
}
// rnd 20466
Value w7001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t101665[] = {get(get(self, NM(32), SITE(67454)), NM(72), SITE(67455)), Value(910.0), Value(({ const Value t101666 = self; const Value t101668 = get(t101666, NM(86), SITE(67456)); const double t101669 = (num(t101668) + 1.0); set(t101666, NM(86), Value(t101669), SITE(67457)); t101669; }))}; call(G.hash_29, undefined, t101665, uint32_t(3)); });
}
// tog 21629
Value w7045(const Call& c) { Globals& G = *now_; (void)c;     Value t_47057 = c[0]; Value T4_47058 = c[1]; Value up6_47059 = c[2]; Value t102932 = c[3]; if (t102932.undef()) t102932 = Value(0.5); Value r_47060 = t102932; 
return Value(({ Value t102935 = ({ const Value t102933[] = {Value(Jmod(num(t_47057), num(T4_47058))), r_47060, add(r_47060, Value(0.6))}; call(G.ease2_678, undefined, t102933, uint32_t(3)); }); (num(t102935) * (1.0 - num(({ const Value t102934[] = {Value(Jmod(num(t_47057), num(T4_47058))), add(add(r_47060, Value(0.6)), up6_47059), add(add(r_47060, Value(1.2)), up6_47059)}; call(G.ease2_678, undefined, t102934, uint32_t(3)); })))); }));
}
// catch 21794
Value w7137(const Call& c) { Globals& G = *now_; (void)c;     Value t_47172 = c[0]; 
return made(SHAPE(1260), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t103123[] = {Value((num(t_47172) * 3.0))}; call(G.sin2_668, undefined, t103123, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// outfit 26145
Value w7304(const Call& c) { Globals& G = *now_; (void)c;     Value K_47774 = c[0]; Value a2_47775 = c[1]; Value t104231 = c[2]; if (t104231.undef()) t104231 = (equal(get(a2_47775, NM(9), SITE(69758)), TX(613)) ? Value(7.0) : get(a2_47775, NM(1), SITE(69757))); Value id_47776 = t104231; 
return ({ Obj* t104232 = object(5); copyInto(t104232, f688(id_47776, a2_47775)); t104232->put(NM(280), get(get(K_47774, NM(190), SITE(69759)), NM(179), SITE(69760))); t104232->put(NM(613), Value(function(w7305, "face", 1, {K_47774}, 2))); copyInto(t104232, (truthy(get(a2_47775, NM(938), SITE(69761))) ? made(SHAPE(1283), {made(SHAPE(1284), {TX(6202), Value(1.0)}), TX(6203), TX(6203), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t104232, (truthy(get(a2_47775, NM(10), SITE(69766))) ? made(SHAPE(92), {(truthy(({ const Value t104235 = G.NOTOUT_855; ({ const Value t104236[] = {get(a2_47775, NM(10), SITE(69764))}; invoke(t104235, NM(10), SITE(69765), t104236, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t104234 = ({ Value t104233 = G.PACKET_850; element(t104233, get(a2_47775, NM(10), SITE(69762))); }); truthy(t104234) ? t104234 : get(a2_47775, NM(10), SITE(69763)); }))}) : Value(0.0))); Value{t104232}; });
}
// clamp4 26150
Value w7306(const Call& c) { (void)c;     Value x_47778 = c[0]; Value t104249 = c[1]; if (t104249.undef()) t104249 = Value(0.0); Value a2_47779 = t104249; Value t104250 = c[2]; if (t104250.undef()) t104250 = Value(1.0); Value b_47780 = t104250; 
return (less(x_47778, a2_47779, 0) ? a2_47779 : (less(x_47778, b_47780, 1) ? b_47780 : x_47778));
}
// function 27150
Value w7387(const Call& c) { (void)c;     Value q2_48034 = c[0]; 
return Value(equal(Value(kindOf(element(q2_48034, 0.0))), TX(86)));
}
// table3 27941
Value w7440(const Call& c) { (void)c;     Value S37_48254 = c[0]; Value t106172 = c[1]; if (t106172.undef()) t106172 = Value(1.8); Value w_48255 = t106172; 
return ({ const Value t106173 = S37_48254; ({ const Value t106174[] = {(equal(get(get(S37_48254, NM(897), SITE(71469)), NM(9), SITE(71470)), TX(18)) ? TX(644) : ({ const Value t106175 = S37_48254; ({ const Value t106176[] = {TX(6217), TX(644)}; invoke(t106175, NM(887), SITE(71468), t106176, uint32_t(2)); }); })), get(S37_48254, NM(0), SITE(71471)), Value((num(get(S37_48254, NM(74), SITE(71472))) - 0.04)), made(SHAPE(1300), {({ const Value t106177 = S37_48254; ({ const Value t106178[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t106177, NM(887), SITE(71473), t106178, uint32_t(3)); }); })})}; invoke(t106173, NM(895), SITE(71474), t106174, uint32_t(4)); }); });
}
// function 32340
static Sleeper g7510(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_48458 = c.fn->held_()[0]; const Value S37_48454 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t107383 = d_48458; ({ const Value t107384[] = {add(element(get(S37_48454, NM(288), SITE(72346)), 1.0), Value(3.0)), get(S37_48454, NM(74), SITE(72347)), made(SHAPE(169), {Value(2.0)})}; invoke(t107383, NM(886), SITE(72348), t107384, uint32_t(3)); }); })});
(void)({ const bool t107385 = true; set(d_48458, NM(896), Value(t107385), SITE(72349)); t107385; });
co_return undefined;
}
Value w7510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 33886
Value w7608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48769 = c[0]; 
return Value(less(({ const Value t108934 = self; invoke(t108934, NM(97), SITE(73503), nullptr, uint32_t(0)); }), q2_48769, 0));
}
// x 34035
Value w7631(const Call& c) { (void)c;   const Value g_48836 = c.fn->held_()[0]; const Value L2_48837 = c.fn->held_()[1];   
return Value(({ Value t109180 = get(g_48836, NM(81), SITE(73694)); (num(t109180) - num(get(get(L2_48837, NM(897), SITE(73695)), NM(81), SITE(73696)))); }));
}
// function 34533
Value w7718(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_49103 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_49102 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t110062 = listOf(c[0]); Value zb_49122 = element(t110062, 0.0); Value a3_49123 = element(t110062, 1.0); Value b_49124 = element(t110062, 2.0); 
return Value(((less(({ const Value t110063[] = {Value((num(zb_49122) - num(z0_49103->v)))}; call(G.abs7_975, undefined, t110063, uint32_t(1)); }), Value(1.0), 0) && less(x02_49102->v, a3_49123, 1)) && less(x02_49102->v, b_49124, 0)));
}
// bowl 34790
Value w7766(const Call& c) { Globals& G = *now_; (void)c;     Value K_49325 = c[0]; Value a2_49326 = c[1]; Value x_49327 = c[2]; Value y_49328 = c[3]; Value m3_49329 = c[4]; Value t_49330 = c[5]; Value line8_49331 = c[6]; 
Value P14_49332 = ({ const Value t110395[] = {K_49325, a2_49326, x_49327, y_49328, m3_49329, line8_49331}; call(G.pen2_997, undefined, t110395, uint32_t(6)); });
(void)({ const Value t110396 = P14_49332; ({ const Value t110397[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t110398[] = {({ const Value t110399 = get(a2_49326, NM(121), SITE(74750)); truthy(t110399) ? t110399 : TX(6294); })}; call(t_49330, undefined, t110398, uint32_t(1)); })}; invoke(t110396, NM(242), SITE(74751), t110397, uint32_t(2)); }); });
return undefined;
}
// bubble 35043
Value w7807(const Call& c) { Globals& G = *now_; (void)c;     Value K_49664 = c[0]; Value a2_49665 = c[1]; Value x_49666 = c[2]; Value y_49667 = c[3]; Value m3_49668 = c[4]; 
Value P14_49669 = ({ const Value t110849[] = {K_49664, a2_49665, x_49666, y_49667, m3_49668}; call(G.pen2_997, undefined, t110849, uint32_t(5)); });
{ double i_49670 = 0.0;
for (; (i_49670 < 9.0); (i_49670 = (i_49670 + 1.0))) {
{
Value u_49671 = ({ Value t110851 = get(K_49664, NM(94), SITE(74976)); f45(t110851, 0.22, i_49670, Value(9.0), undefined); });
(void)({ const Value t110852 = get(K_49664, NM(99), SITE(74977)); invoke(t110852, NM(132), SITE(74978), nullptr, uint32_t(0)); });
(void)({ const Value t110853 = get(K_49664, NM(99), SITE(74979)); ({ const Value t110854[] = {({ const Value t110855 = P14_49669; ({ const Value t110856[] = {Value(({ double t110858 = (0.4 + (num(u_49671) * 1.8)); (t110858 + (0.2 * std::sin(({ double t110857 = (num(u_49671) * 7.0); (t110857 + i_49670); })))); }))}; invoke(t110855, NM(76), SITE(74980), t110856, uint32_t(1)); }); }), ({ const Value t110859 = P14_49669; ({ const Value t110860[] = {Value((1.1 + (num(u_49671) * 1.3)))}; invoke(t110859, NM(198), SITE(74981), t110860, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_49670, 3.0))) * num(m3_49668))), Value(0.0), Value(G.TAU18_978)}; invoke(t110853, NM(146), SITE(74982), t110854, uint32_t(5)); }); });
(void)({ Value t110864 = get(K_49664, NM(99), SITE(74984)); ({ const Value t110863 = ({ const Value t110861 = K_49664; ({ const Value t110862[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_49671))))}; invoke(t110861, NM(188), SITE(74983), t110862, uint32_t(2)); }); }); set(t110864, NM(131), t110863, SITE(74985)); t110863; }); });
(void)({ const double t110865 = 1.0; set(get(K_49664, NM(99), SITE(74986)), NM(135), Value(t110865), SITE(74987)); t110865; });
(void)({ const Value t110866 = get(K_49664, NM(99), SITE(74988)); invoke(t110866, NM(136), SITE(74989), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// kindsOf 36588
Value w7874(const Call& c) { Globals& G = *now_; (void)c;     Value i_50042 = c[0]; 
return ({ const Value t111936 = G.kinds2_1034; const Value t111937 = i_50042; Value t111935 = element(t111936, t111937); if (t111935.none()) { t111935 = ({ const Value t111938 = global(NM(2), SITE(75895)); ({ const Value t111939[] = {({ const Value t111945 = ({ const Value t111943 = ({ const Value t111941 = ({ const Value t111940 = element(G.KIND7_1033, i_50042); truthy(t111940) ? t111940 : TX(26); }); ({ const Value t111942[] = {regex(TX(1372), "")}; invoke(t111941, NM(45), SITE(75896), t111942, uint32_t(1)); }); }); ({ const Value t111944[] = {global(NM(476), SITE(75897))}; invoke(t111943, NM(4), SITE(75898), t111944, uint32_t(1)); }); }); ({ const Value t111946[] = {Value(function(w7875, "", 1, {i_50042}, 2))}; invoke(t111945, NM(41), SITE(75899), t111946, uint32_t(1)); }); })}; invoke(t111938, NM(1053), SITE(75900), t111939, uint32_t(1)); }); }); put(t111936, t111937, t111935); } t111935; });
}
// run3 37432
Value w7890(const Call& c) { (void)c;     Value P14_50096 = c[0]; 
return Value(function(w7891, "", 1, {P14_50096}, 2));
}
// pieces 43085
Value w7996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50556 = c[0]; 
if (!truthy(lengthOf(get(self, NM(156), SITE(76493)), SITE(76494)))) {
return Value(array());
}
const Value t112970 = K_50556; needObject(t112970); Value box10_50557 = get(t112970, NM(204), SITE(76495)); Value right_50558 = get(t112970, NM(264), SITE(76496)); Value PX_50559 = get(t112970, NM(260), SITE(76497)); Value PY_50560 = get(t112970, NM(261), SITE(76498)); Value world_50561 = get(t112970, NM(90), SITE(76499)); Value f3_50562 = get(t112970, NM(154), SITE(76500)); Value dz_50563 = get(t112970, NM(249), SITE(76501)); Value css11_50564 = get(t112970, NM(188), SITE(76502)); Value mixc12_50565 = get(t112970, NM(189), SITE(76503)); Value L2_50566 = get(t112970, NM(190), SITE(76504)); Value c2_50567 = get(t112970, NM(99), SITE(76505)); Value WHITE30_50568 = get(t112970, NM(992), SITE(76506)); Value BLACK22_50569 = get(t112970, NM(993), SITE(76507)); Value H5_50570 = get(world_50561, NM(338), SITE(76508)); Value rows2_50571 = construct(global(NM(369), SITE(76509)), nullptr, uint32_t(0));
for (Walk t112971(get(self, NM(156), SITE(76510))); t112971.next();) { Value p_50572 = t112971.now();
{
double k_50573 = Jround((num(get(p_50572, NM(74), SITE(76511))) / 1.2));
(void)({ const Value t112979 = ({ const Value t112978 = ({ const Value t112972 = rows2_50571; ({ const Value t112973[] = {Value(k_50573)}; invoke(t112972, NM(147), SITE(76512), t112973, uint32_t(1)); }); }); truthy(t112978) ? t112978 : ({ const Value t112976 = ({ const Value t112974 = rows2_50571; ({ const Value t112975[] = {Value(k_50573), Value(array())}; invoke(t112974, NM(150), SITE(76513), t112975, uint32_t(2)); }); }); ({ const Value t112977[] = {Value(k_50573)}; invoke(t112976, NM(147), SITE(76514), t112977, uint32_t(1)); }); }); }); ({ const Value t112980[] = {p_50572}; invoke(t112979, NM(5), SITE(76515), t112980, uint32_t(1)); }); });
}
}
return ({ const Value t112982 = ({ Arr* t112981 = array(1); spread(t112981, rows2_50571); Value{t112981}; }); ({ const Value t112983[] = {Value(function(w7997, "", 1, {f3_50562, dz_50563, PX_50559, PY_50560, H5_50570, box10_50557, right_50558, c2_50567, css11_50564, mixc12_50565, K_50556, L2_50566, WHITE30_50568, BLACK22_50569}, 2))}; invoke(t112982, NM(41), SITE(76516), t112983, uint32_t(1)); }); });
}
// function 44678
Value w8148(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_51497 = c.fn->held_()[0]; const Value a2_51501 = c.fn->held_()[1]; const Value s2_51503 = c.fn->held_()[2]; const Value w_51502 = c.fn->held_()[3]; const Value ph_51499 = c.fn->held_()[4]; const Value old2_51504 = c.fn->held_()[5];  Value x_51505 = c[0]; Value y_51506 = c[1]; 
double u_51507 = (num(x_51505) / num(W6_51497)); double c2_51508 = ({ double t114481 = (0.5 + (((num(a2_51501) * (num(x_51505) - (num(W6_51497) / 2.0))) / num(W6_51497)) * 4.0)); (t114481 + (0.02 * num(({ const Value t114480[] = {add(Value((num(x_51505) * 0.1)), s2_51503), Value(0.3)}; call(G.fb_1196, undefined, t114480, uint32_t(2)); })))); }); double k_51509 = (num(w_51502) * num(({ const Value t114482[] = {Value(0.45), Value(1.2), Value(u_51507)}; call(G.mix_26, undefined, t114482, uint32_t(3)); }))); double v_51510 = ((num(y_51506) - c2_51508) / k_51509); Value t_51511 = ({ const Value t114483[] = {add(Value((num(x_51505) * 0.9)), s2_51503), Value(({ double t114484 = (num(y_51506) * 1.2); (t114484 + (num(ph_51499) * 0.01)); }))}; call(G.fb_1196, undefined, t114483, uint32_t(2)); }); double b_51512 = std::exp((((-v_51510) * v_51510) * ((v_51510 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1198 = ({ const Value t114485[] = {Value(({ double t114493 = ({ double t114489 = ({ double t114487 = (b_51512 * (1.0 + ((1.1 * num(old2_51504)) * num(t_51511)))); (t114487 * num(({ const Value t114486[] = {Value(u_51507), Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t114486, uint32_t(3)); }))); }); (t114489 * (1.0 - num(({ const Value t114488[] = {Value(u_51507), Value(0.6), Value(1.0)}; call(G.ease_28, undefined, t114488, uint32_t(3)); })))); }); (t114493 * (1.0 - ({ double t114492 = (0.7 * num(old2_51504)); (t114492 * num(({ const Value t114490[] = {({ const Value t114491[] = {add(Value((num(x_51505) * 0.16)), s2_51503), Value(0.7)}; call(G.fb_1196, undefined, t114491, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t114490, uint32_t(3)); }))); }))); }))}; call(G.clamp_25, undefined, t114485, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.15 * (1.0 - b_51512))));
return undefined;
}
// broken 46652
Value w8260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52148 = c[0]; Value col_52149 = c[1]; Value y_52150 = c[2]; 
(void)({ const Value t116197 = c2_52148; invoke(t116197, NM(132), SITE(78496), nullptr, uint32_t(0)); });
(void)({ const Value t116198 = c2_52148; ({ const Value t116199[] = {Value(0.0), y_52150}; invoke(t116198, NM(139), SITE(78497), t116199, uint32_t(2)); }); });
(void)({ const Value t116200 = c2_52148; ({ const Value t116201[] = {Value(0.0), Value((num(y_52150) - 0.8))}; invoke(t116200, NM(138), SITE(78498), t116201, uint32_t(2)); }); });
(void)({ const Value t116202 = c2_52148; ({ const Value t116203[] = {Value(0.0), Value((num(y_52150) - 0.9)), Value(0.08), Value((num(y_52150) - 0.9))}; invoke(t116202, NM(322), SITE(78499), t116203, uint32_t(4)); }); });
(void)({ const Value t116204 = c2_52148; invoke(t116204, NM(136), SITE(78500), nullptr, uint32_t(0)); });
(void)({ const Value t116205 = c2_52148; invoke(t116205, NM(132), SITE(78501), nullptr, uint32_t(0)); });
(void)({ const Value t116206 = c2_52148; ({ const Value t116207[] = {Value(0.0), y_52150}; invoke(t116206, NM(139), SITE(78502), t116207, uint32_t(2)); }); });
(void)({ const Value t116208 = c2_52148; ({ const Value t116209[] = {Value((-0.3)), add(y_52150, Value(0.05)), Value((-0.52)), add(y_52150, Value(0.42))}; invoke(t116208, NM(322), SITE(78503), t116209, uint32_t(4)); }); });
(void)({ const Value t116210 = c2_52148; ({ const Value t116211[] = {Value((-0.34)), add(y_52150, Value(0.3))}; invoke(t116210, NM(138), SITE(78504), t116211, uint32_t(2)); }); });
(void)({ const Value t116212 = c2_52148; ({ const Value t116213[] = {Value((-0.2)), add(y_52150, Value(0.5))}; invoke(t116212, NM(138), SITE(78505), t116213, uint32_t(2)); }); });
(void)({ const Value t116214 = c2_52148; ({ const Value t116215[] = {Value(0.0), add(y_52150, Value(0.28))}; invoke(t116214, NM(138), SITE(78506), t116215, uint32_t(2)); }); });
(void)({ const Value t116216 = c2_52148; ({ const Value t116217[] = {Value(0.2), add(y_52150, Value(0.5))}; invoke(t116216, NM(138), SITE(78507), t116217, uint32_t(2)); }); });
(void)({ const Value t116218 = c2_52148; ({ const Value t116219[] = {Value(0.34), add(y_52150, Value(0.3))}; invoke(t116218, NM(138), SITE(78508), t116219, uint32_t(2)); }); });
(void)({ const Value t116220 = c2_52148; ({ const Value t116221[] = {Value(0.52), add(y_52150, Value(0.42))}; invoke(t116220, NM(138), SITE(78509), t116221, uint32_t(2)); }); });
(void)({ const Value t116222 = c2_52148; ({ const Value t116223[] = {Value(0.3), add(y_52150, Value(0.05)), Value(0.0), y_52150}; invoke(t116222, NM(322), SITE(78510), t116223, uint32_t(4)); }); });
(void)({ const Value t116224 = c2_52148; invoke(t116224, NM(137), SITE(78511), nullptr, uint32_t(0)); });
(void)({ const Value t116225 = col_52149; set(c2_52148, NM(49), t116225, SITE(78512)); t116225; });
(void)({ const Value t116226 = c2_52148; invoke(t116226, NM(134), SITE(78513), nullptr, uint32_t(0)); });
(void)({ const Value t116227 = c2_52148; invoke(t116227, NM(136), SITE(78514), nullptr, uint32_t(0)); });
return undefined;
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
// function 49727
Value w8488(const Call& c) { (void)c;   const Value f3_53880 = c.fn->held_()[0];  Value __53881 = c[0]; Value i_53882 = c[1]; 
return ({ const Value t119932[] = {add(i_53882, Value(1.0))}; call(f3_53880, undefined, t119932, uint32_t(1)); });
}
// p 54912
Value f8613(double u_54679, Value K_54666, Value i_54667, double d_54669) { 
return listed({({ const Value t122183 = K_54666; ({ const Value t122184[] = {f8611(u_54679, i_54667, d_54669), Value(f8610(u_54679))}; invoke(t122183, NM(260), SITE(82667), t122184, uint32_t(2)); }); }), ({ const Value t122185 = K_54666; ({ const Value t122186[] = {f8612(u_54679, K_54666, i_54667, d_54669), Value(f8610(u_54679))}; invoke(t122185, NM(261), SITE(82668), t122186, uint32_t(2)); }); })});
}
// regions3 55024
Value w8625(const Call& c) { Globals& G = *now_; (void)c;     Value village_54740 = c[0]; 
return made(SHAPE(1441), {({ Obj* t122314 = object(15); copyInto(t122314, village_54740); t122314->put(NM(18), TX(6463)); t122314->put(NM(419), TX(6464)); t122314->put(NM(1470), Value(true)); t122314->put(NM(1724), G.shape5_1469); t122314->put(NM(625), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t122314->put(NM(1386), Value(0.0)); t122314->put(NM(859), Value(0.3)); t122314->put(NM(1381), Value(0.0)); t122314->put(NM(1321), Value(0.02)); t122314->put(NM(396), Value(60.0)); t122314->put(NM(414), Value(6.0)); t122314->put(NM(431), listed({Value(1000.0), Value(1400.0)})); t122314->put(NM(429), listed({listed({TX(6461), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6462), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(6465), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(6466), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(6467), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(6461), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6462), Value(94.0), Value(94.5), Value(1.0)})})); t122314->put(NM(1140), listed({listed({TX(6468), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6469), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6470), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6471), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_1490}), listed({TX(6472), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6473), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6474), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1490}), listed({TX(6475), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489}), listed({TX(6001), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489}), listed({TX(6002), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489}), listed({TX(3344), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_1489}), listed({TX(6006), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6476), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1664), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(1986), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6477), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_1489}), listed({TX(1669), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1666), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1489})})); Value{t122314}; })});
}
// lago 55047
Value w8626(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54741 = c[0]; Value X_54742 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t122315[] = {sd_54741, Value(1421.0), Value((num(X_54742) / 3400.0))}; call(G.noise_30, undefined, t122315, uint32_t(3)); })))));
}
// vineyards 55060
Value w8633(const Call& c) { Globals& G = *now_; (void)c;     Value X_54769 = c[0]; Value z_54770 = c[1]; Value base9_54771 = c[2]; Value k_54772 = c[3]; Value sd_54773 = c[4]; Value w_54774 = c[5]; 
Value V3_54775 = get(G.LEVEL3_1495, NM(2760), SITE(82750)); Value B8_54776 = ({ const Value t122339[] = {w_54774, X_54769}; call(G.far2_345, undefined, t122339, uint32_t(2)); }); Value R3_54777 = ({ const Value t122340[] = {sd_54773, add(Value(1430.0), k_54772), Value((num(X_54769) / ((num(z_54770) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t122340, uint32_t(3)); }); Value q2_54778 = ({ const Value t122341[] = {sd_54773, add(Value(1440.0), k_54772), Value((num(X_54769) / ((num(z_54770) * 0.16) + 60.0)))}; call(G.noise_30, undefined, t122341, uint32_t(3)); });
if (less(z_54770, Value(62.0), 0)) {
return Value(({ double t122343 = ({ Value t122342 = add(V3_54775, Value(2.0)); Jmax(num(t122342), (num(base9_54771) - 3.0)); }); (t122343 + (0.4 * num(q2_54778))); }));
}
if (less(z_54770, Value(80.0), 0)) {
return Value(({ double t122345 = ({ Value t122344 = add(V3_54775, Value(1.6)); Jmax(num(t122344), (num(base9_54771) - 5.0)); }); (t122345 + (0.4 * num(q2_54778))); }));
}
if (less(z_54770, B8_54776, 0)) {
return Value((num(V3_54775) - 3.0));
}
double d_54779 = (num(z_54770) - Jmax(80.0, num(B8_54776)));
return ({ Value t122347 = ({ Value t122346 = add(V3_54775, Value(4.0)); add(t122346, Value(((1.0 - std::exp(((-d_54779) / 900.0))) * (205.0 + (60.0 * num(R3_54777)))))); }); add(t122347, Value(((1.4 + (num(z_54770) * 0.008)) * num(q2_54778)))); });
}
// share 55129
Value w8649(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_54846 = c.fn->held_()[0]; const Value K_54837 = c.fn->held_()[1];  Value X_54854 = c[0]; 
return Value(({ Value t122569 = ({ const Value t122565[] = {({ const Value t122566[] = {sd_54846, Value(1671.0), Value((num(X_54854) / 640.0))}; call(G.noise_30, undefined, t122566, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_28, undefined, t122565, uint32_t(3)); }); (num(t122569) * num(({ const Value t122567 = get(K_54837, NM(90), SITE(82885)); ({ const Value t122568[] = {X_54854, Value(function(w8650, "", 1, {}, 2))}; invoke(t122567, NM(266), SITE(82886), t122568, uint32_t(2)); }); }))); }));
}
// cheesefire 55876
Value w8725(const Call& c) { Globals& G = *now_; (void)c;     Value K_55143 = c[0]; Value q2_55144 = c[1]; Value T4_55145 = c[2]; 
Value P14_55146 = f89(K_55143, T4_55145, undefined);
(void)({ const Value t123030 = P14_55146; ({ const Value t123031[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t123030, NM(205), SITE(83206), t123031, uint32_t(3)); }); });
(void)({ const Value t123032 = P14_55146; ({ const Value t123033[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t123032, NM(203), SITE(83207), t123033, uint32_t(2)); }); });
(void)({ const Value t123034 = P14_55146; ({ const Value t123035[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t123034, NM(204), SITE(83208), t123035, uint32_t(5)); }); });
(void)({ const Value t123036 = P14_55146; ({ const Value t123037[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t123036, NM(219), SITE(83209), t123037, uint32_t(6)); }); });
for (Walk t123038(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t123038.next();) { const Value t123039 = listOf(t123038.now()); Value w_55147 = element(t123039, 0.0); Value h4_55148 = element(t123039, 1.0); Value q3_55149 = element(t123039, 2.0);
{
double f3_55150 = (0.08 * std::sin(({ double t123040 = (num(get(K_55143, NM(94), SITE(83210))) * 9.0); (t123040 + (num(w_55147) * 20.0)); })));
(void)({ const Value t123041 = P14_55146; ({ const Value t123042[] = {listed({listed({Value((-num(w_55147))), Value(0.06)}), listed({Value(((-num(w_55147)) * 0.8)), Value((num(h4_55148) * 0.55))}), listed({Value(((-num(w_55147)) * 0.35)), Value((num(h4_55148) * 0.4))}), listed({Value(f3_55150), h4_55148}), listed({Value((num(w_55147) * 0.4)), Value((num(h4_55148) * 0.45))}), listed({Value((num(w_55147) * 0.85)), Value(((num(h4_55148) * 0.7) + f3_55150))}), listed({w_55147, Value(0.06)})}), ({ const Value t123043 = K_55143; ({ const Value t123044[] = {q3_55149, Value(0.9)}; invoke(t123043, NM(188), SITE(83211), t123044, uint32_t(2)); }); }), Value(false)}; invoke(t123041, NM(203), SITE(83212), t123042, uint32_t(3)); }); });
}
}
(void)({ const Value t123045 = P14_55146; ({ const Value t123046[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t123045, NM(220), SITE(83213), t123046, uint32_t(7)); }); });
(void)({ const Value t123047 = P14_55146; ({ const Value t123048[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t123047, NM(204), SITE(83214), t123048, uint32_t(5)); }); });
(void)({ const Value t123049 = P14_55146; ({ const Value t123050[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P14_55146, NM(196), SITE(83215)), Value(1.0)}; invoke(t123049, NM(205), SITE(83216), t123050, uint32_t(3)); }); });
{ double e_55151 = 0.0;
for (; (e_55151 < 3.0); (e_55151 = (e_55151 + 1.0))) {
{ double u_55152 = 0.0;
for (; (u_55152 < 2.0); (u_55152 = (u_55152 + 1.0))) {
(void)({ const Value t123053 = P14_55146; ({ const Value t123054[] = {Value((2.1 + (e_55151 * 0.82))), Value((0.84 + (u_55152 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t123053, NM(204), SITE(83217), t123054, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t123055[] = {K_55143}; call(G.out3_1533, undefined, t123055, uint32_t(1)); }))) {
{
(void)({ const Value t123056[] = {K_55143, q2_55144, Value(1.3), made(SHAPE(1449), {TX(608), Value((-1.0)), TX(915)})}; call(G.one3_1536, undefined, t123056, uint32_t(4)); });
(void)({ const Value t123057[] = {K_55143, q2_55144, Value(5.4), made(SHAPE(175), {Value((-1.0)), TX(60)}), Value(1.0)}; call(G.one3_1536, undefined, t123057, uint32_t(5)); });
(void)({ const Value t123058 = K_55143; ({ const Value t123059[] = {add(get(q2_55144, NM(81), SITE(83218)), Value(6.3)), get(q2_55144, NM(74), SITE(83219)), ({ const Value t123060[] = {K_55143, get(q2_55144, NM(78), SITE(83220))}; call(G.kids_271, undefined, t123060, uint32_t(2)); })}; invoke(t123058, NM(96), SITE(83221), t123059, uint32_t(3)); }); });
}
}
return undefined;
}
// nap 57892
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value K_56076 = c[0]; Value q2_56077 = c[1]; Value T4_56078 = c[2]; 
Value P14_56079 = ({ const Value t125577[] = {K_56076, q2_56077, T4_56078}; call(G.straight_1605, undefined, t125577, uint32_t(3)); });
(void)({ const Value t125578 = T4_56078; ({ const Value t125579[] = {get(T4_56078, NM(0), SITE(84798)), get(T4_56078, NM(33), SITE(84799)), Value(0.9)}; invoke(t125578, NM(281), SITE(84800), t125579, uint32_t(3)); }); });
(void)({ const Value t125580[] = {K_56076, P14_56079, Value((-0.3)), Value(Jmod(num(get(q2_56077, NM(78), SITE(84801))), 71.0))}; call(G.sleeper_1609, undefined, t125580, uint32_t(4)); });
if (less(({ const Value t125581 = T4_56078; ({ const Value t125582[] = {Value(3.0)}; invoke(t125581, NM(97), SITE(84802), t125582, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t125583[] = {K_56076, P14_56079, Value(2.0), get(q2_56077, NM(78), SITE(84803))}; call(G.lyingDog_1610, undefined, t125583, uint32_t(4)); });
}
if (less(({ const Value t125584 = T4_56078; ({ const Value t125585[] = {Value(4.0)}; invoke(t125584, NM(97), SITE(84804), t125585, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t125586 = P14_56079; ({ const Value t125587[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t125588 = T4_56078; ({ const Value t125589[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t125588, NM(134), SITE(84805), t125589, uint32_t(1)); }); })}; invoke(t125586, NM(203), SITE(84806), t125587, uint32_t(2)); }); });
(void)({ const Value t125590 = P14_56079; ({ const Value t125591[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T4_56078, NM(196), SITE(84807)), Value(0.8)}; invoke(t125590, NM(205), SITE(84808), t125591, uint32_t(3)); }); });
(void)({ const Value t125592 = P14_56079; ({ const Value t125593[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t125594 = T4_56078; ({ const Value t125595[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t125594, NM(134), SITE(84809), t125595, uint32_t(1)); }); })}; invoke(t125592, NM(204), SITE(84810), t125593, uint32_t(5)); }); });
}
}
return undefined;
}
// function 60481
Value w9113(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56972 = c.fn->held_()[0];  Value __56975 = c[0]; Value e_56976 = c[1]; 
return listed({Value(({ double t127402 = ((-26.0) + (num(e_56976) * 5.2)); (t127402 + (2.4 * num(({ const Value t127401[] = {s2_56972, e_56976}; call(G.hash_29, undefined, t127401, uint32_t(2)); })))); })), Value((9.0 + ({ double t127404 = (13.0 * num(({ const Value t127403[] = {s2_56972, e_56976, Value(1.0)}; call(G.hash_29, undefined, t127403, uint32_t(3)); }))); (t127404 * (1.0 - (std::fabs((num(e_56976) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t127405[] = {s2_56972, e_56976, Value(2.0)}; call(G.hash_29, undefined, t127405, uint32_t(3)); }))))), e_56976});
}
// function 61026
Value w9159(const Call& c) { (void)c;   const Value a2_57278 = c.fn->held_()[0];  Value e_57279 = c[0]; 
return listed({listed({Value((num(a2_57278) - (0.6 * std::cos((num(e_57279) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_57279) * 1.047)))))}), listed({add(a2_57278, Value((0.6 * std::cos((num(e_57279) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_57279) * 1.047)))))})});
}
// function 61506
Value w9204(const Call& c) { (void)c;   const Value K_57571 = c.fn->held_()[0]; const Value i_57572 = c.fn->held_()[1];  Value X_57586 = c[0]; 
return ({ const Value t129184 = get(K_57571, NM(62), SITE(86935)); ({ const Value t129185[] = {X_57586, Value((num(get(i_57572, NM(74), SITE(86936))) - 1.0))}; invoke(t129184, NM(6), SITE(86937), t129185, uint32_t(2)); }); });
}
// convoy 62515
Value w9326(const Call& c) { Globals& G = *now_; (void)c;     Value K_58227 = c[0]; Value q2_58228 = c[1]; Value T4_58229 = c[2]; 
Value g_58230 = ({ const Value t130742[] = {K_58227, Value(360.0), Value(11.0), ({ const Value t130743 = T4_58229; ({ const Value t130744[] = {Value(1.0)}; invoke(t130743, NM(97), SITE(87935), t130744, uint32_t(1)); }); }), Value((less(({ const Value t130745 = T4_58229; ({ const Value t130746[] = {Value(2.0)}; invoke(t130745, NM(97), SITE(87936), t130746, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_268, undefined, t130742, uint32_t(5)); }); double d_58231 = (less(({ const Value t130747 = T4_58229; ({ const Value t130748[] = {Value(2.0)}; invoke(t130747, NM(97), SITE(87937), t130748, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_58232 = 0.0;
for (; (e_58232 < 4.0); (e_58232 = (e_58232 + 1.0))) {
(void)({ const Value t130750 = K_58227; ({ const Value t130751[] = {made(SHAPE(378), {(truthy(Jmod(e_58232, 3.0)) ? TX(7082) : TX(1267)), Value(({ Value t130752 = add(get(q2_58228, NM(81), SITE(87938)), g_58230); (num(t130752) - ((d_58231 * e_58232) * 22.0)); })), Value(d_58231), Value(11.0), Value((truthy(Jmod(e_58232, 3.0)) ? 7.0 : 5.4)), TX(7083), Value((num(g_58230) * d_58231))}), get(q2_58228, NM(74), SITE(87939)), Value(function(w9327, "", 1, {K_58227, q2_58228}, 2))}; invoke(t130750, NM(1442), SITE(87940), t130751, uint32_t(3)); }); });
} }
if (less(get(get(K_58227, NM(91), SITE(87941)), NM(463), SITE(87942)), Value(0.3), 0)) {
(void)({ const Value t130753 = K_58227; ({ const Value t130754[] = {Value((num(add(get(q2_58228, NM(81), SITE(87943)), g_58230)) - (d_58231 * 70.0))), Value(function(w9328, "", 1, {K_58227, q2_58228}, 2)), get(q2_58228, NM(74), SITE(87944)), Value(d_58231), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t130753, NM(634), SITE(87945), t130754, uint32_t(9)); }); });
}
return undefined;
}
// function 63394
Value w9415(const Call& c) { (void)c;     Value __58808 = c[0]; Value j_58809 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_58809) * 0.52))}), listed({Value(5.0), Value((num(j_58809) * 0.52))})});
}
// roofbags 64644
Value w9526(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59271 = c[0]; Value a2_59272 = c[1]; Value b_59273 = c[2]; Value y_59274 = c[3]; 
Value x_59275 = a2_59272;
{ double i_59276 = 0.0;
for (; ({ Value t133049 = x_59275; less(t133049, Value((num(b_59273) - 0.3)), 0); }); (i_59276 = (i_59276 + 1.0))) {
{
double w_59277 = (0.42 + (0.4 * num(({ const Value t133050[] = {Value(i_59276), Value(5.0)}; call(G.hash_29, undefined, t133050, uint32_t(2)); })))); double h4_59278 = (0.26 + (0.34 * num(({ const Value t133051[] = {Value(i_59276), Value(6.0)}; call(G.hash_29, undefined, t133051, uint32_t(2)); }))));
(void)({ const Value t133052 = c2_59271; ({ const Value t133053[] = {x_59275, add(y_59274, Value(0.05)), Value(Jmin(w_59277, (num(b_59273) - num(x_59275)))), Value(h4_59278)}; invoke(t133052, NM(227), SITE(89227), t133053, uint32_t(4)); }); });
if (less(({ const Value t133054[] = {Value(i_59276), Value(7.0)}; call(G.hash_29, undefined, t133054, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t133055 = c2_59271; ({ const Value t133056[] = {add(x_59275, Value(0.06)), add(add(y_59274, Value(0.05)), Value(h4_59278)), Value((w_59277 * 0.6)), Value(0.2)}; invoke(t133055, NM(227), SITE(89228), t133056, uint32_t(4)); }); });
}
(void)(x_59275 = add(x_59275, Value((w_59277 + 0.03))));
}
} }
(void)({ const Value t133057 = c2_59271; ({ const Value t133058[] = {a2_59272, add(y_59274, Value(0.05))}; invoke(t133057, NM(139), SITE(89229), t133058, uint32_t(2)); }); });
(void)({ const Value t133059 = c2_59271; ({ const Value t133060[] = {b_59273, add(y_59274, Value(0.05))}; invoke(t133059, NM(138), SITE(89230), t133060, uint32_t(2)); }); });
return Value(true);
}
// shade4 64727
Value w9537(const Call& c) { (void)c;     Value K_59323 = c[0]; Value P14_59324 = c[1]; Value x_59325 = c[2]; Value w_59326 = c[3]; Value h4_59327 = c[4]; Value cloth4_59328 = c[5]; 
(void)({ const Value t133098 = P14_59324; ({ const Value t133099[] = {listed({listed({listed({Value((num(x_59325) - (num(w_59326) / 2.0))), Value(0.0)}), listed({Value((num(x_59325) - (num(w_59326) / 2.0))), h4_59327})}), listed({listed({add(x_59325, Value((num(w_59326) / 2.0))), Value(0.0)}), listed({add(x_59325, Value((num(w_59326) / 2.0))), add(h4_59327, Value(0.12))})})}), ({ const Value t133100 = K_59323; ({ const Value t133101[] = {({ const Value t133102 = K_59323; ({ const Value t133103[] = {({ const Value t133104 = get(K_59323, NM(190), SITE(89255)); ({ const Value t133105[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t133104, NM(229), SITE(89256), t133105, uint32_t(1)); }); }), get(get(K_59323, NM(190), SITE(89257)), NM(62), SITE(89258)), Value(0.15)}; invoke(t133102, NM(189), SITE(89259), t133103, uint32_t(3)); }); })}; invoke(t133100, NM(188), SITE(89260), t133101, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_59324, NM(191), SITE(89261))))))}; invoke(t133098, NM(205), SITE(89262), t133099, uint32_t(3)); }); });
(void)({ const Value t133106 = P14_59324; ({ const Value t133107[] = {listed({listed({Value(((num(x_59325) - (num(w_59326) / 2.0)) - 0.3)), Value((num(h4_59327) - 0.16))}), listed({Value(((num(x_59325) - (num(w_59326) / 2.0)) - 0.1)), add(h4_59327, Value(0.14))}), listed({add(add(x_59325, Value((num(w_59326) / 2.0))), Value(0.2)), add(h4_59327, Value(0.3))}), listed({add(add(x_59325, Value((num(w_59326) / 2.0))), Value(0.4)), Value((num(h4_59327) - 0.02))})}), cloth4_59328}; invoke(t133106, NM(203), SITE(89263), t133107, uint32_t(2)); }); });
return undefined;
}
// baboons 64784
Value w9557(const Call& c) { Globals& G = *now_; (void)c;     Value K_59391 = c[0]; Value q2_59392 = c[1]; Value T4_59393 = c[2]; 
Value n3_59394 = ({ const Value t133185[] = {T4_59393, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_1837, undefined, t133185, uint32_t(4)); }); Value P14_59395 = ({ const Value t133186[] = {K_59391, q2_59392, T4_59393}; call(G.straight2_1836, undefined, t133186, uint32_t(3)); });
if (less(({ const Value t133187 = T4_59393; ({ const Value t133188[] = {Value(6.0)}; invoke(t133187, NM(97), SITE(89310), t133188, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133189 = P14_59395; ({ const Value t133190[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t133191 = T4_59393; ({ const Value t133192[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t133191, NM(134), SITE(89311), t133192, uint32_t(1)); }); })}; invoke(t133189, NM(203), SITE(89312), t133190, uint32_t(2)); }); });
}
{ Box* j_59396 = box(Value(0.0));
for (bool t133193 = false;; t133193 = true) { if (t133193) { j_59396 = box(j_59396->v); (j_59396->v = Value((num(j_59396->v) + 1.0)));
 } if (!less(j_59396->v, n3_59394, 0)) break;
{
bool sit2_59398 = less(f9558(1.0, T4_59393, j_59396), Value(0.6), 0); Value X_59399 = ({ Value t133196 = ({ Value t133195 = get(q2_59392, NM(81), SITE(89313)); add(t133195, Value((({ Value t133194 = j_59396->v; (num(t133194) - (num(n3_59394) / 2.0)); }) * 1.7))); }); add(t133196, f9558(2.0, T4_59393, j_59396)); }); Value z_59400 = ({ Value t133197 = get(q2_59392, NM(74), SITE(89314)); add(t133197, Value((1.6 * (num(f9558(3.0, T4_59393, j_59396)) - 0.4)))); });
if (sit2_59398) {
(void)({ const Value t133198 = K_59391; ({ const Value t133199[] = {TX(1133), X_59399, z_59400, made(SHAPE(1574), {Value((less(f9558(4.0, T4_59393, j_59396), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f9558(5.0, T4_59393, j_59396), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t133200 = (num(get(K_59391, NM(94), SITE(89315))) * 0.8); (t133200 + (num(j_59396->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t133198, NM(914), SITE(89316), t133199, uint32_t(4)); }); });
} else {
{
double u_59402 = Jmod(num(({ double t133201 = (num(get(K_59391, NM(94), SITE(89317))) / 24.0); add(Value(t133201), f9558(4.0, T4_59393, j_59396)); })), 2.0); double go4_59403 = (((u_59402 < 1.0) ? u_59402 : (2.0 - u_59402)) * 16.0);
(void)({ const Value t133202 = K_59391; ({ const Value t133203[] = {TX(1132), Value((num(add(X_59399, Value(go4_59403))) - 8.0)), z_59400, made(SHAPE(1575), {Value(((u_59402 < 1.0) ? 1.0 : (-1.0))), Value(go4_59403), Value((less(f9558(5.0, T4_59393, j_59396), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t133202, NM(914), SITE(89318), t133203, uint32_t(4)); }); });
}
}
}
} }
return undefined;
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
// look2 66436
Value w9719(const Call& c) { Globals& G = *now_; (void)c;     Value i_60304 = c[0]; 
return ({ Value t135960 = G.LOOKS_1870; element(t135960, Jmod(num(({ const Value t135959 = get(i_60304, NM(72), SITE(91155)); truthy(t135959) ? t135959 : Value(0.0); })), 3.0)); });
}
// function 67236
Value w9833(const Call& c) { (void)c;   const Value K_60672 = c.fn->held_()[0];  Value q2_60673 = c[0]; 
return ({ const Value t137084 = K_60672; ({ const Value t137085[] = {({ const Value t137086 = K_60672; ({ const Value t137087[] = {({ const Value t137088 = get(K_60672, NM(190), SITE(91837)); ({ const Value t137089[] = {q2_60673}; invoke(t137088, NM(229), SITE(91838), t137089, uint32_t(1)); }); }), get(get(K_60672, NM(190), SITE(91839)), NM(62), SITE(91840)), Value(0.14)}; invoke(t137086, NM(189), SITE(91841), t137087, uint32_t(3)); }); })}; invoke(t137084, NM(188), SITE(91842), t137085, uint32_t(1)); }); });
}
// bikes 69084
Value w9954(const Call& c) { Globals& G = *now_; (void)c;     Value K_61597 = c[0]; Value q2_61598 = c[1]; Value T4_61599 = c[2]; 
const Value t139609 = T4_61599; needObject(t139609); Value r_61600 = get(t139609, NM(97), SITE(93408)); double n3_61601 = (3.0 + double(i32((num(({ const Value t139610[] = {Value(1.0)}; call(r_61600, undefined, t139610, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_61602 = double(i32((num(({ const Value t139611[] = {Value(6.0)}; call(r_61600, undefined, t139611, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_61603 = 0.0;
for (; (e_61603 < n3_61601); (e_61603 = (e_61603 + 1.0))) {
if ((n3_61601 > 3.0)) {
{
const Value t139616 = listOf(({ const Value t139613[] = {K_61597, ({ Value t139614 = get(q2_61598, NM(81), SITE(93409)); add(t139614, Value(((e_61603 - (n3_61601 / 2.0)) * 0.95))); }), ({ Value t139615 = get(q2_61598, NM(74), SITE(93410)); add(t139615, Value((double(i32(e_61603) & i32(1.0)) * 0.2))); })}; call(G.foot4_1958, undefined, t139613, uint32_t(3)); })); Value x_61604 = element(t139616, 0.0); Value y_61605 = element(t139616, 1.0); Value m3_61606 = element(t139616, 2.0);
(void)({ const Value t139617[] = {({ const Value t139618[] = {K_61597, x_61604, y_61605, m3_61606, get(T4_61599, NM(196), SITE(93411))}; call(G.pen4_1916, undefined, t139618, uint32_t(5)); }), Value((k_61602 + e_61603)), get(T4_61599, NM(134), SITE(93412))}; call(G.rear_1972, undefined, t139617, uint32_t(3)); });
}
} else {
(void)({ const Value t139619[] = {K_61597, ({ Value t139620 = get(q2_61598, NM(81), SITE(93413)); add(t139620, Value(((e_61603 - (n3_61601 / 2.0)) * 2.1))); }), get(q2_61598, NM(74), SITE(93414)), Value((k_61602 + e_61603)), Value((less(({ const Value t139621[] = {Value(2.0)}; call(r_61600, undefined, t139621, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_1973, undefined, t139619, uint32_t(5)); });
}
} }
if (less(({ const Value t139622[] = {Value(3.0)}; call(r_61600, undefined, t139622, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t139623 = K_61597; ({ const Value t139624[] = {Value(((num(get(q2_61598, NM(81), SITE(93415))) - (n3_61601 / 2.0)) - 1.0)), get(q2_61598, NM(74), SITE(93416)), ({ Obj* t139625 = object(3); copyInto(t139625, ({ const Value t139626 = K_61597; ({ const Value t139627[] = {get(q2_61598, NM(78), SITE(93417))}; invoke(t139626, NM(323), SITE(93418), t139627, uint32_t(1)); }); })); t139625->put(NM(84), (less(({ const Value t139628[] = {Value(4.0)}; call(r_61600, undefined, t139628, uint32_t(1)); }), Value(0.5), 0) ? TX(46) : TX(48))); t139625->put(NM(85), Value(1.0)); Value{t139625}; })}; invoke(t139623, NM(96), SITE(93419), t139624, uint32_t(3)); }); });
}
if (less(({ const Value t139629[] = {Value(5.0)}; call(r_61600, undefined, t139629, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t139630 = K_61597; ({ const Value t139631[] = {add(add(get(q2_61598, NM(81), SITE(93420)), Value((n3_61601 / 2.0))), Value(1.0)), get(q2_61598, NM(74), SITE(93421)), ({ Obj* t139632 = object(4); copyInto(t139632, ({ const Value t139633 = K_61597; ({ const Value t139634[] = {add(get(q2_61598, NM(78), SITE(93422)), Value(4.0))}; invoke(t139633, NM(323), SITE(93423), t139634, uint32_t(1)); }); })); t139632->put(NM(84), TX(48)); t139632->put(NM(85), Value((-1.0))); t139632->put(NM(10), TX(606)); Value{t139632}; })}; invoke(t139630, NM(96), SITE(93424), t139631, uint32_t(3)); }); });
}
return undefined;
}
// netmenders 69401
Value w9980(const Call& c) { Globals& G = *now_; (void)c;     Value K_61852 = c[0]; Value q2_61853 = c[1]; Value T4_61854 = c[2]; 
Value P14_61855 = ({ const Value t140278[] = {K_61852, get(T4_61854, NM(0), SITE(93923)), get(T4_61854, NM(33), SITE(93924)), get(T4_61854, NM(191), SITE(93925)), get(T4_61854, NM(196), SITE(93926))}; call(G.pen4_1916, undefined, t140278, uint32_t(5)); });
(void)({ const Value t140279 = P14_61855; ({ const Value t140280[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t140281 = T4_61854; ({ const Value t140282[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t140281, NM(134), SITE(93927), t140282, uint32_t(1)); }); })}; invoke(t140279, NM(456), SITE(93928), t140280, uint32_t(2)); }); });
if (less(get(T4_61854, NM(191), SITE(93929)), Value(3.0), 1)) {
{
Value l_61856 = Value(array());
{ double e_61860 = 1.0;
for (; (e_61860 < 14.0); (e_61860 = (e_61860 + 1.0))) {
{
double a2_61861 = ((-1.6) + (e_61860 * 0.243)); Value b_61862 = ({ const Value t140284[] = {Value((a2_61861 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_25, undefined, t140284, uint32_t(3)); }); Value d_61863 = ({ const Value t140285[] = {Value((a2_61861 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_25, undefined, t140285, uint32_t(3)); });
(void)({ const Value t140286 = l_61856; ({ const Value t140287[] = {listed({listed({Value(a2_61861), Value(0.1)}), listed({Value((num(add(Value(a2_61861), b_61862)) / 2.0)), Value(Jmin(f9981((num(add(Value(a2_61861), b_61862)) / 2.0)), 0.55))})}), listed({listed({Value(a2_61861), Value(0.1)}), listed({Value((num(add(Value(a2_61861), d_61863)) / 2.0)), Value(Jmin(f9981((num(add(Value(a2_61861), d_61863)) / 2.0)), 0.55))})})}; invoke(t140286, NM(5), SITE(93930), t140287, uint32_t(2)); }); });
}
} }
(void)({ const Value t140288 = P14_61855; ({ const Value t140289[] = {l_61856, ({ const Value t140290 = K_61852; ({ const Value t140291[] = {G.BLACK10_1908, Value(0.22)}; invoke(t140290, NM(188), SITE(93931), t140291, uint32_t(2)); }); }), Value(0.6)}; invoke(t140288, NM(205), SITE(93932), t140289, uint32_t(3)); }); });
}
}
for (Walk t140292(listed({Value((-2.2)), Value(2.3)})); t140292.next();) { Value a2_61864 = t140292.now();
(void)({ const Value t140293[] = {K_61852, add(get(q2_61853, NM(81), SITE(93933)), a2_61864), get(q2_61853, NM(74), SITE(93934)), ({ Value t140294 = get(q2_61853, NM(78), SITE(93935)); add(t140294, Value((less(a2_61864, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(2), {TX(847), Value((less(a2_61864, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_1959, undefined, t140293, uint32_t(5)); });
}
return undefined;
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
// species 73692
Value w10283(const Call& c) { (void)c;     Value r_63838 = c[0]; 
return (less(r_63838, Value(0.8), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : listed({TX(95), Value(0.5), Value(1.6)}));
}
// function 74528
Value w10335(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63949 = c.fn->held_()[0]; const Value P14_63950 = c.fn->held_()[1]; const Value mat5_63951 = c.fn->held_()[2]; const Value r_63952 = c.fn->held_()[3];   
{ double e_63953 = 0.0;
for (; (e_63953 < 7.0); (e_63953 = (e_63953 + 1.0))) {
{
double x_63954 = ((-1.8) + (e_63953 * 0.6)); double h4_63955 = (0.34 + (0.3 * double(i32(e_63953) & i32(1.0)))); Value q2_63956 = ({ Value t146074 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t146074, Jmod(double(i32(num(({ double t146073 = e_63953; add(Value(t146073), get(S37_63949, NM(78), SITE(97348))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t146075 = P14_63950; ({ const Value t146076[] = {listed({listed({Value((x_63954 - 0.17)), Value((h4_63955 - 0.34))}), listed({Value((x_63954 - 0.22)), Value(h4_63955)}), listed({Value((x_63954 + 0.22)), Value(h4_63955)}), listed({Value((x_63954 + 0.17)), Value((h4_63955 - 0.34))})}), ({ const Value t146077[] = {({ Value t146079 = G.PLASTIC_1878; element(t146079, Jmod(double(i32(num(({ double t146078 = e_63953; add(Value(t146078), get(S37_63949, NM(78), SITE(97349))); }))) & i32(31.0)), 6.0)); })}; call(mat5_63951, undefined, t146077, uint32_t(1)); })}; invoke(t146075, NM(203), SITE(97350), t146076, uint32_t(2)); }); });
(void)({ const Value t146080 = P14_63950; ({ const Value t146081[] = {({ const Value t146082[] = {Value(({ double t146083 = (e_63953 * 3.0); (t146083 + double(i32(num(get(S37_63949, NM(78), SITE(97351)))) & i32(255.0))); })), Value(x_63954), Value((h4_63955 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t146082, uint32_t(7)); }), ({ const Value t146084[] = {listed({Value(92.0), Value(128.0), Value(66.0)})}; call(mat5_63951, undefined, t146084, uint32_t(1)); }), Value(false)}; invoke(t146080, NM(203), SITE(97352), t146081, uint32_t(3)); }); });
{ double k_63957 = 0.0;
for (; (k_63957 < 6.0); (k_63957 = (k_63957 + 1.0))) {
(void)({ const Value t146086 = P14_63950; ({ const Value t146087[] = {Value(((x_63954 - 0.2) + (0.4 * num(({ const Value t146088[] = {Value(({ double t146089 = (20.0 + (e_63953 * 6.0)); (t146089 + k_63957); }))}; call(r_63952, undefined, t146088, uint32_t(1)); }))))), Value(((h4_63955 + 0.18) + (0.28 * num(({ const Value t146090[] = {Value(({ double t146091 = (21.0 + (e_63953 * 5.0)); (t146091 + k_63957); }))}; call(r_63952, undefined, t146090, uint32_t(1)); }))))), Value(0.085), ({ const Value t146092[] = {q2_63956}; call(mat5_63951, undefined, t146092, uint32_t(1)); }), Value(false)}; invoke(t146086, NM(207), SITE(97353), t146087, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// cabrio 77380
Value w10562(const Call& c) { Globals& G = *now_; (void)c;     Value K_65232 = c[0]; Value q2_65233 = c[1]; Value T4_65234 = c[2]; 
Value old2_65235 = ({ const Value t149557 = T4_65234; ({ const Value t149558[] = {Value(1.0)}; invoke(t149557, NM(97), SITE(99393), t149558, uint32_t(1)); }); });
(void)({ const Value t149559[] = {K_65232, made(SHAPE(415), {(less(old2_65235, Value(0.4), 0) ? TX(191) : Value((less(old2_65235, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_65233, NM(81), SITE(99394)), Value(1.0), Value(0.0), Value(5.0), ({ Value t149560 = G.COATS4_2158; element(t149560, double(i32(num(get(q2_65233, NM(78), SITE(99395)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_65233, NM(74), SITE(99396))) - 0.6)), (less(get(q2_65233, NM(74), SITE(99399)), Value(52.0), 0) ? get(get(K_65232, NM(90), SITE(99397)), NM(338), SITE(99398)) : Value(function(w10563, "", 1, {K_65232, q2_65233}, 2)))}; call(G.park_2157, undefined, t149559, uint32_t(4)); });
if (less(({ const Value t149561 = T4_65234; ({ const Value t149562[] = {Value(2.0)}; invoke(t149561, NM(97), SITE(99400), t149562, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t149563 = K_65232; ({ const Value t149564[] = {Value((num(get(q2_65233, NM(81), SITE(99401))) - 3.0)), get(q2_65233, NM(74), SITE(99402)), ({ Obj* t149565 = object(3); copyInto(t149565, ({ const Value t149566 = K_65232; ({ const Value t149567[] = {get(q2_65233, NM(78), SITE(99403))}; invoke(t149566, NM(323), SITE(99404), t149567, uint32_t(1)); }); })); t149565->put(NM(10), TX(607)); t149565->put(NM(85), Value(1.0)); Value{t149565}; })}; invoke(t149563, NM(96), SITE(99405), t149564, uint32_t(3)); }); });
}
return undefined;
}
// mailbox 77488
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value K_65309 = c[0]; Value q2_65310 = c[1]; Value T4_65311 = c[2]; 
Value P14_65312 = ({ const Value t149803[] = {K_65309, T4_65311}; call(G.small5_2154, undefined, t149803, uint32_t(2)); }); Value f3_65313 = get(T4_65311, NM(134), SITE(99565)); double k_65314 = (truthy(({ const Value t149810 = get(({ Value t149808 = get(K_65309, NM(344), SITE(99568)); element(t149808, get(K_65309, NM(345), SITE(99569))); }), NM(434), SITE(99570)); truthy(t149810) ? t149810 : get(({ Value t149809 = get(K_65309, NM(344), SITE(99571)); element(t149809, get(K_65309, NM(345), SITE(99572))); }), NM(2821), SITE(99573)); })) ? double(i32((num(({ const Value t149804 = T4_65311; ({ const Value t149805[] = {Value(1.0)}; invoke(t149804, NM(97), SITE(99566), t149805, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t149806 = T4_65311; ({ const Value t149807[] = {Value(1.0)}; invoke(t149806, NM(97), SITE(99567), t149807, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t149811 = P14_65312; ({ const Value t149812[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t149813[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_65313, undefined, t149813, uint32_t(1)); }), Value(1.8)}; invoke(t149811, NM(205), SITE(99574), t149812, uint32_t(3)); }); });
if ((k_65314 == 0.0)) {
{
Value g_65315 = ({ const Value t149814[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_65313, undefined, t149814, uint32_t(1)); });
(void)({ const Value t149815 = P14_65312; ({ const Value t149816[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_65315}; invoke(t149815, NM(203), SITE(99575), t149816, uint32_t(2)); }); });
(void)({ const Value t149817 = P14_65312; ({ const Value t149818[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_65315}; invoke(t149817, NM(456), SITE(99576), t149818, uint32_t(2)); }); });
(void)({ const Value t149819 = P14_65312; ({ const Value t149820[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t149821 = K_65309; ({ const Value t149822[] = {G.BLACK13_2144}; invoke(t149821, NM(188), SITE(99577), t149822, uint32_t(1)); }); }), Value(false)}; invoke(t149819, NM(207), SITE(99578), t149820, uint32_t(5)); }); });
}
} else {
if ((k_65314 == 1.0)) {
{
(void)({ const Value t149823 = P14_65312; ({ const Value t149824[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t149825[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_65313, undefined, t149825, uint32_t(1)); })}; invoke(t149823, NM(207), SITE(99579), t149824, uint32_t(4)); }); });
(void)({ const Value t149826 = P14_65312; ({ const Value t149827[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t149828[] = {listed({Value(92.0), Value(134.0), Value(70.0)})}; call(f3_65313, undefined, t149828, uint32_t(1)); })}; invoke(t149826, NM(203), SITE(99580), t149827, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t149829 = P14_65312; ({ const Value t149830[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t149831[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_65313, undefined, t149831, uint32_t(1)); })}; invoke(t149829, NM(456), SITE(99581), t149830, uint32_t(2)); }); });
(void)({ const Value t149832 = P14_65312; ({ const Value t149833[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t149834[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_65313, undefined, t149834, uint32_t(1)); }), Value(false)}; invoke(t149832, NM(204), SITE(99582), t149833, uint32_t(6)); }); });
}
}
}
return undefined;
}
// lampOf 81886
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value w_67152 = c[0]; Value s2_67153 = c[1]; 
Value t_67154 = get(({ const Value t154890[] = {w_67152, s2_67153}; call(G.chapter_2338, undefined, t154890, uint32_t(2)); }), NM(1108), SITE(102526));
if (!truthy(t_67154)) {
return Value(0.0);
}
double v_67155 = 0.1;
for (Walk t154891(get(t_67154, NM(1348), SITE(102527))); t154891.next();) { Value h4_67156 = t154891.now();
(void)(v_67155 = ({ double t154897 = v_67155; Jmax(t154897, num(({ const Value t154892[] = {Value(0.1), ({ Value t154893 = G.LAMP2_2346; element(t154893, get(h4_67156, NM(9), SITE(102528))); }), Value(({ Value t154896 = ({ const Value t154894[] = {Value((num(s2_67153) - num(get(h4_67156, NM(100), SITE(102529))))), Value((-30.0)), Value(170.0)}; call(G.ease_28, undefined, t154894, uint32_t(3)); }); (num(t154896) * num(({ const Value t154895[] = {Value((num(get(h4_67156, NM(169), SITE(102530))) - num(s2_67153))), Value((-30.0)), Value(170.0)}; call(G.ease_28, undefined, t154895, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t154892, uint32_t(3)); }))); }));
}
return Value(v_67155);
}
// dpr 82083
Value w10960(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155129[] = {({ const Value t155130 = get(global(NM(1080), SITE(102677)), NM(1081), SITE(102678)); truthy(t155130) ? t155130 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp_25, undefined, t155129, uint32_t(3)); });
}
// brushes 85613
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68253 = c[0]; Value w_68254 = c[1]; Value h4_68255 = c[2]; Value sd_68256 = c[3]; 
(void)({ const Value t157228[] = {B8_68253, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_2496, undefined, t157228, uint32_t(3)); });
for (Walk t157229(listed({Value((-3.6)), Value(3.6)})); t157229.next();) { Value x_68257 = t157229.now();
{
(void)({ const Value t157230 = B8_68253; ({ const Value t157231[] = {Value((num(x_68257) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t157230, NM(204), SITE(103801), t157231, uint32_t(6)); }); });
{ double y_68258 = 0.3;
for (; (y_68258 < 5.4); (void)(y_68258 = (y_68258 + 0.3))) {
(void)({ const Value t157233 = B8_68253; ({ const Value t157234[] = {Value((num(x_68257) - 0.8)), Value(y_68258), Value(1.6), Value(0.16), ({ Value t157235 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t157235, double(i32(std::floor((y_68258 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t157233, NM(204), SITE(103802), t157234, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t157236 = B8_68253; ({ const Value t157237[] = {TX(7752), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t157236, NM(60), SITE(103803), t157237, uint32_t(5)); }); });
(void)({ const Value t157238 = B8_68253; ({ const Value t157239[] = {(truthy(Jmod(num(sd_68256), 2.0)) ? TX(7753) : TX(7754)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t157238, NM(60), SITE(103804), t157239, uint32_t(5)); }); });
{ double e_68259 = 0.0;
for (; (e_68259 < 6.0); (e_68259 = (e_68259 + 1.0))) {
(void)({ const Value t157241 = B8_68253; ({ const Value t157242[] = {Value(((-1.7) + (e_68259 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t157241, NM(207), SITE(103805), t157242, uint32_t(5)); }); });
} }
(void)({ const Value t157243[] = {B8_68253, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_2495, undefined, t157243, uint32_t(2)); });
return undefined;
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
// mat5 86865
Value f11273(Value q2_68732, Value K_68726, Value T4_68729) { 
return ({ const Value t158666 = K_68726; ({ const Value t158667[] = {({ const Value t158668 = T4_68729; ({ const Value t158669[] = {q2_68732}; invoke(t158668, NM(601), SITE(104626), t158669, uint32_t(1)); }); })}; invoke(t158666, NM(188), SITE(104627), t158667, uint32_t(1)); }); });
}
Value w11273(const Call& c) { (void)c; const Value K_68726 = c.fn->held_()[0]; const Value T4_68729 = c.fn->held_()[1]; return Value(f11273(c[0], K_68726, T4_68729)); }
// to 88676
Value f11450(Value n3_69646, Value q2_69647, Value u_69648, Value l2_69643) { Globals& G = *now_; 
if (truthy(element(l2_69643, n3_69646))) {
(void)({ const Value t160589 = ({ const Value t160587[] = {element(l2_69643, n3_69646), q2_69647, ({ const Value t160588[] = {u_69648}; call(G.clamp_25, undefined, t160588, uint32_t(1)); })}; call(G.rgb4_2634, undefined, t160587, uint32_t(3)); }); put(l2_69643, n3_69646, t160589); t160589; });
}
return undefined;
}
// bath2 91034
Value w11538(const Call& c) { Globals& G = *now_; (void)c;     Value K_70139 = c[0]; Value i_70140 = c[1]; Value T4_70141 = c[2]; 
return ({ Value t161369 = ({ const Value t161368[] = {K_70139, T4_70141}; call(G.at6_2743, undefined, t161368, uint32_t(2)); }); f3408(K_70139, t161369, 0.0, 12.0, get(i_70140, NM(72), SITE(106069))); });
}
// X 91580
double f11558(double x_70301, double k_70299) { 
return (x_70301 * k_70299);
}
// function 91691
Value w11570(const Call& c) { (void)c;   const double a2_70382 = num(c.fn->held_()[0]);  Value __70383 = c[0]; Value k_70384 = c[1]; 
return listed({listed({Value(a2_70382), Value((0.4 + (num(k_70384) * 0.42)))}), listed({Value((a2_70382 + 2.8)), Value((0.4 + (num(k_70384) * 0.42)))})});
}
// function 92068
Value w11603(const Call& c) { (void)c;     Value __70652 = c[0]; Value e_70653 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_70653) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_70653) * 4.0))), Value(14.8)})});
}
// function 93473
Value w11752(const Call& c) { (void)c;     Value __71620 = c[0]; Value e_71621 = c[1]; 
return listed({add(Value((-6.0)), e_71621), Value((3.3 - (0.5 * std::sin(((num(e_71621) / 12.0) * M_PI)))))});
}
// behind 93952
Value w11784(const Call& c) { (void)c;     Value K_71783 = c[0]; 
(void)f3403(K_71783);
(void)f3373(K_71783, undefined);
(void)f3466(K_71783);
(void)f3478(K_71783);
return undefined;
}
// function 95345
Value w11887(const Call& c) { (void)c;   const Value a2_72151 = c.fn->held_()[0]; const Value b_72152 = c.fn->held_()[1]; const Value side7_72153 = c.fn->held_()[2]; Box* out7_72154 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_72155 = c[0]; 
(void)(out7_72154->v = ({ const Value t166705 = ({ const Value t166703 = K_72155; ({ const Value t166704[] = {a2_72151, b_72152, side7_72153}; invoke(t166703, NM(1327), SITE(109098), t166704, uint32_t(3)); }); }); ({ const Value t166706[] = {Value(function(w11888, "", 1, {a2_72151, b_72152}, 2))}; invoke(t166705, NM(4), SITE(109099), t166706, uint32_t(1)); }); }));
return Value(1.0);
}
// function 96322
Value w11971(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_72593 = c.fn->held_()[0];  Value c2_72595 = c[0]; Value p_72596 = c[1]; 
Value n3_72597 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_72593); Value g_72598 = ({ const Value t167316 = self; ({ const Value t167317[] = {c2_72595}; invoke(t167316, NM(281), SITE(109531), t167317, uint32_t(1)); }); });
{ double i_72599 = 0.0;
for (; less(Value(i_72599), n3_72597, 0); (i_72599 = (i_72599 + 1.0))) {
{
double u_72600 = (num(({ const Value t167319[] = {p_72596, Value(i_72599), add(Value(3.0), kind3_72593)}; call(G.hash_29, undefined, t167319, uint32_t(3)); })) - 0.5); double x_72601 = (u_72600 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_72593))); double h4_72602 = ((0.45 + (0.55 * num(({ const Value t167320[] = {p_72596, Value(i_72599), Value(5.0)}; call(G.hash_29, undefined, t167320, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_72600)))); double lean5_72603 = ({ double t167323 = (u_72600 * (0.5 + (0.5 * num(({ const Value t167321[] = {p_72596, Value(i_72599), Value(7.0)}; call(G.hash_29, undefined, t167321, uint32_t(3)); }))))); (t167323 + ((num(({ const Value t167322[] = {p_72596, Value(i_72599), Value(8.0)}; call(G.hash_29, undefined, t167322, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_72604 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_72593);
(void)({ const Value t167324 = c2_72595; invoke(t167324, NM(132), SITE(109532), nullptr, uint32_t(0)); });
(void)({ const Value t167325 = c2_72595; ({ const Value t167326[] = {Value((x_72601 - num(w_72604))), Value(0.0)}; invoke(t167325, NM(139), SITE(109533), t167326, uint32_t(2)); }); });
(void)({ const Value t167327 = c2_72595; ({ const Value t167328[] = {Value(((x_72601 - (num(w_72604) * 0.8)) + (lean5_72603 * 0.2))), Value((h4_72602 * 0.6)), Value((x_72601 + lean5_72603)), Value(h4_72602)}; invoke(t167327, NM(322), SITE(109534), t167328, uint32_t(4)); }); });
(void)({ const Value t167329 = c2_72595; ({ const Value t167330[] = {Value(((x_72601 + (num(w_72604) * 0.8)) + (lean5_72603 * 0.3))), Value((h4_72602 * 0.55)), add(Value(x_72601), w_72604), Value(0.0)}; invoke(t167329, NM(322), SITE(109535), t167330, uint32_t(4)); }); });
(void)({ const Value t167331 = c2_72595; invoke(t167331, NM(137), SITE(109536), nullptr, uint32_t(0)); });
(void)({ const Value t167332 = (truthy(Jmod(i_72599, 3.0)) ? g_72598 : TX(7951)); set(c2_72595, NM(49), t167332, SITE(109537)); t167332; });
(void)({ const Value t167333 = c2_72595; invoke(t167333, NM(134), SITE(109538), nullptr, uint32_t(0)); });
if ((equal(kind3_72593, Value(1.0)) && (Jmod(i_72599, 3.0) == 0.0))) {
{
(void)({ const Value t167334 = c2_72595; invoke(t167334, NM(132), SITE(109539), nullptr, uint32_t(0)); });
(void)({ const Value t167335 = c2_72595; ({ const Value t167336[] = {Value((x_72601 + lean5_72603)), Value((h4_72602 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_72603)), Value(0.0), Value(7.0)}; invoke(t167335, NM(133), SITE(109540), t167336, uint32_t(7)); }); });
(void)({ const Value t167337 = TX(1341); set(c2_72595, NM(49), t167337, SITE(109541)); t167337; });
(void)({ const Value t167338 = c2_72595; invoke(t167338, NM(134), SITE(109542), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// line8 96680
Value f12029(Value a2_72906, Value b_72907, Value every_72908, Value more7_72909) { if (missing(more7_72909)) more7_72909 = Value(array()); 
Value l_72910 = listed({a2_72906});
{ Value s2_72911 = Value((std::floor(((num(a2_72906) / num(every_72908)) + 1.001)) * num(every_72908)));
for (; ({ Value t167858 = s2_72911; less(t167858, Value((num(b_72907) - 0.01)), 0); }); (void)(s2_72911 = add(s2_72911, every_72908))) {
(void)({ const Value t167859 = l_72910; ({ const Value t167860[] = {s2_72911}; invoke(t167859, NM(5), SITE(109975), t167860, uint32_t(1)); }); });
} }
(void)({ const Value t167861 = l_72910; ({ const Value t167862[] = {b_72907}; invoke(t167861, NM(5), SITE(109976), t167862, uint32_t(1)); }); });
for (Walk t167863(more7_72909); t167863.next();) { Value m3_72912 = t167863.now();
if ((less(m3_72912, add(a2_72906, Value(0.3)), 1) && less(m3_72912, Value((num(b_72907) - 0.3)), 0))) {
(void)({ const Value t167864 = l_72910; ({ const Value t167865[] = {m3_72912}; invoke(t167864, NM(5), SITE(109977), t167865, uint32_t(1)); }); });
}
}
return ({ const Value t167868 = ({ const Value t167866 = l_72910; ({ const Value t167867[] = {Value(function(w12030, "", 2, {}, 2))}; invoke(t167866, NM(21), SITE(109978), t167867, uint32_t(1)); }); }); ({ const Value t167869[] = {Value(function(w12031, "", 3, {}, 2))}; invoke(t167868, NM(4), SITE(109979), t167869, uint32_t(1)); }); });
}
Value w12029(const Call& c) { (void)c;  return Value(f12029(c[0], c[1], c[2], c[3])); }
// function 96771
Value w12067(const Call& c) { (void)c;     Value v_73013 = c[0]; 
return Value((num(v_73013) / 255.0));
}
// at11 96879
Value f12091(Value p_73197, Value o_73198, Value y_73199, Value pt_73180) { 
return ({ const Value t168363[] = {p_73197, o_73198, Value((num(y_73199) - num(get(p_73197, NM(176), SITE(110182)))))}; call(pt_73180, undefined, t168363, uint32_t(3)); });
}
Value w12091(const Call& c) { (void)c; const Value pt_73180 = c.fn->held_()[0]; return Value(f12091(c[0], c[1], c[2], pt_73180)); }
// function 96980
Value w12113(const Call& c) { (void)c;     Value z_73327 = c[0]; Value i_73328 = c[1]; 
return listed({add(z_73327, Value(24.0)), ((Jmod(num(i_73328), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_73328), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// function 97246
Value w12210(const Call& c) { (void)c;   const Value o_73759 = c.fn->held_()[0]; const Value e_73768 = c.fn->held_()[1];  Value f3_73770 = c[0]; 
return add(({ const Value t169023[] = {f3_73770}; call(o_73759, undefined, t169023, uint32_t(1)); }), e_73768);
}
// function 97577
Value w12246(const Call& c) { (void)c;   const double o0_73952 = num(c.fn->held_()[0]);  Value e_73955 = c[0]; 
return listed({Value(({ double t169417 = ({ double t169416 = (num(get(e_73955, NM(81), SITE(111029))) - o0_73952); Jhypot(t169416, num(get(e_73955, NM(74), SITE(111030)))); }); (t169417 + (equal(get(get(e_73955, NM(755), SITE(111031)), NM(9), SITE(111032)), TX(1059)) ? 400.0 : 0.0)); })), e_73955});
}
// quad 97589
Value f12252(Value p_73990, Value q2_73991, Value r_73992, Value w_73993, Value F6_73975) { 
for (Walk t169431(listed({p_73990, q2_73991, r_73992, p_73990, r_73992, w_73993})); t169431.next();) { Value e2_73994 = t169431.now();
(void)({ Arr* t169432 = array(1); spread(t169432, e2_73994); const Value t169432r = call(F6_73975, undefined, t169432->a, uint32_t(t169432->n)); keep(t169432); t169432r; });
}
return undefined;
}
// pieces2 98125
Value w12292(const Call& c) { Globals& G = *now_; (void)c;     Value p_74188 = c[0]; 
(void)(p_74188 = ({ const Value t169675[] = {p_74188}; call(G.ccw_2993, undefined, t169675, uint32_t(1)); }));
return (truthy(({ const Value t169676[] = {p_74188}; call(G.convex_2994, undefined, t169676, uint32_t(1)); })) ? listed({p_74188}) : f3593(p_74188));
}
// function 98183
Value w12302(const Call& c) { (void)c;   const Value k_74218 = c.fn->held_()[0];  Value v_74219 = c[0]; 
return Value((num(v_74219) * num(k_74218)));
}
// BACK 98864
Value w12313(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3076);
}
// constructor 99138
Value w12335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169822 = self; invoke(t169822, NM(886), SITE(111338), nullptr, uint32_t(0)); });
return self;
}
// k 99158
double f12339(double q2_74286, Value dt_74274) { 
return (1.0 - std::exp(((-num(dt_74274)) * q2_74286)));
}
// spark 99428
Value w12357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74341 = c[0]; Value y_74342 = c[1]; Value vx_74343 = c[2]; Value vy_74344 = c[3]; Value life_74345 = c[4]; 
Value s2_74346 = get(self, NM(956), SITE(111436)); double i_74347 = (num(get(self, NM(2923), SITE(111437))) * 6.0);
(void)({ const double t169951 = ({ Value t169950 = add(get(self, NM(2923), SITE(111438)), Value(1.0)); Jmod(num(t169950), G.NK_3056); }); set(self, NM(2923), Value(t169951), SITE(111439)); t169951; });
(void)({ const Value t169952 = x_74341; put(s2_74346, Value(i_74347), t169952); t169952; });
(void)({ const Value t169953 = y_74342; put(s2_74346, Value((i_74347 + 1.0)), t169953); t169953; });
(void)({ const Value t169954 = vx_74343; put(s2_74346, Value((i_74347 + 2.0)), t169954); t169954; });
(void)({ const Value t169955 = vy_74344; put(s2_74346, Value((i_74347 + 3.0)), t169955); t169955; });
(void)({ const Value t169956 = life_74345; put(s2_74346, Value((i_74347 + 4.0)), t169956); t169956; });
(void)({ const Value t169957 = life_74345; put(s2_74346, Value((i_74347 + 5.0)), t169957); t169957; });
return undefined;
}
// freeOf 100245
double f12419(Value X2_74653, Value z_74654, Value seen2_74625) { Globals& G = *now_; 
double k2_74655 = 1.0;
for (Walk t170853(seen2_74625); t170853.next();) { Value g_74656 = t170853.now();
(void)(k2_74655 = ({ double t170859 = k2_74655; Jmin(t170859, ({ Value t170857 = ({ const Value t170854[] = {Value((num(get(g_74656, NM(81), SITE(112100))) - num(X2_74653))), Value(150.0), Value(230.0)}; call(G.ease_28, undefined, t170854, uint32_t(3)); }); Value t170858 = ({ const Value t170855[] = {Value((num(X2_74653) - num(get(g_74656, NM(81), SITE(112101))))), Value(14.0), Value(50.0)}; call(G.ease_28, undefined, t170855, uint32_t(3)); }); Jmax(Jmax(num(t170857), num(t170858)), num(({ const Value t170856[] = {z_74654, add(get(g_74656, NM(74), SITE(112102)), Value(36.0)), add(get(g_74656, NM(74), SITE(112103)), Value(70.0))}; call(G.ease_28, undefined, t170856, uint32_t(3)); }))); })); }));
}
return k2_74655;
}
// function 100408
Value w12443(const Call& c) { (void)c;     Value i_74775 = c[0]; 
return Value(equal(get(i_74775, NM(9), SITE(112274)), TX(42)));
}
// function 100845
Value w12524(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_75174 = c.fn->held_()[0];  Value p2_75233 = c[0]; Value o_75234 = c[1]; Value X_75235 = c[2]; 
return ({ const Value t172068 = self; ({ const Value t172069[] = {({ Obj* t172070 = object(2); copyInto(t172070, p2_75233); t172070->put(NM(81), X_75235); Value{t172070}; }), get(i_75174, NM(77), SITE(113349)), Value(std::fabs(num(o_75234))), ({ const Value t172071 = self; ({ const Value t172072[] = {p2_75233, o_75234}; invoke(t172071, NM(2885), SITE(113350), t172072, uint32_t(2)); }); })}; invoke(t172068, NM(726), SITE(113351), t172069, uint32_t(4)); }); });
}
// function 100867
Value w12530(const Call& c) { (void)c;   const Value st4_75182 = c.fn->held_()[0];  Value K_75248 = c[0]; 
return ({ const Value t172088 = get(get(st4_75182, NM(32), SITE(113368)), NM(62), SITE(113369)); ({ const Value t172089[] = {K_75248}; invoke(t172088, NM(1351), SITE(113370), t172089, uint32_t(1)); }); });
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
// function 101673
Value w12628(const Call& c) { (void)c;     Value __75853 = c[0]; Value i_75854 = c[1]; 
return Value(double(i32(num(i_75854)) & i32(1.0)));
}
// back 103036
Value w12684(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76069 = c[0]; 
Value d_76070 = ({ const Value t173665[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t173665, uint32_t(7)); });
(void)({ const Value t173666 = P14_76069; ({ const Value t173667[] = {d_76070, Value(0.6), TX(2299), Value(0.8)}; invoke(t173666, NM(156), SITE(114729), t173667, uint32_t(4)); }); });
for (Walk t173668(listed({Value(80.0), Value(84.0), Value(88.0)})); t173668.next();) { Value y_76071 = t173668.now();
for (Walk t173669(listed({Value(6.0), Value(13.5), Value(21.0)})); t173669.next();) { Value x_76072 = t173669.now();
(void)({ const Value t173670 = P14_76069; ({ const Value t173671[] = {({ const Value t173672[] = {Value((num(x_76072) - 2.8)), y_76071, add(x_76072, Value(2.8)), add(y_76071, Value(1.5)), Value(0.7)}; call(G.bx_3162, undefined, t173672, uint32_t(5)); }), TX(1408), Value(0.75)}; invoke(t173670, NM(169), SITE(114730), t173671, uint32_t(3)); }); });
}
}
(void)({ const Value t173673 = P14_76069; ({ const Value t173674[] = {({ const Value t173675[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3162, undefined, t173675, uint32_t(5)); }), TX(1407)}; invoke(t173673, NM(154), SITE(114731), t173674, uint32_t(2)); }); });
(void)({ const Value t173676[] = {P14_76069, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8020), Value(true), Value(3.6), TX(1407)}; call(G.lam_5878, undefined, t173676, uint32_t(6)); });
(void)({ const Value t173677 = P14_76069; ({ const Value t173678[] = {({ const Value t173679[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3162, undefined, t173679, uint32_t(5)); }), TX(1407)}; invoke(t173677, NM(169), SITE(114732), t173678, uint32_t(2)); }); });
return undefined;
}
// lid 103387
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76123 = c[0]; 
(void)({ const Value t173997 = P14_76123; ({ const Value t173998[] = {({ const Value t173999[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t173999, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.4), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t173997, NM(192), SITE(114826), t173998, uint32_t(4)); }); });
return undefined;
}
// nose 103668
Value w12732(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76184 = c[0]; 
Value d_76185 = ({ const Value t174261[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3162, undefined, t174261, uint32_t(5)); });
(void)({ const Value t174262[] = {P14_76184, d_76185, Value(68.0), Value(88.0)}; call(G.hole2_3187, undefined, t174262, uint32_t(4)); });
(void)({ const Value t174263[] = {P14_76184, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2318), Value(0.7), Value(1.2)}; call(G.slats_3186, undefined, t174263, uint32_t(9)); });
(void)({ Value t174265 = ({ const Value t174264[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3162, undefined, t174264, uint32_t(5)); }); f4036(P14_76184, t174265, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t174266 = P14_76184; ({ const Value t174267[] = {TX(1711), ({ const Value t174268[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3162, undefined, t174268, uint32_t(5)); })}; invoke(t174266, NM(217), SITE(114904), t174267, uint32_t(2)); }); });
(void)({ const Value t174269 = P14_76184; ({ const Value t174270[] = {d_76185, Value(0.7), TX(2304), Value(1.0)}; invoke(t174269, NM(156), SITE(114905), t174270, uint32_t(4)); }); });
(void)({ const Value t174271 = P14_76184; ({ const Value t174272[] = {({ const Value t174273[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3162, undefined, t174273, uint32_t(5)); }), TX(1408)}; invoke(t174271, NM(169), SITE(114906), t174272, uint32_t(2)); }); });
(void)({ const Value t174274[] = {P14_76184, ({ const Value t174275[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan_3164, undefined, t174275, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3187, undefined, t174274, uint32_t(4)); });
return undefined;
}
// face 104241
Value w12772(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76275 = c[0]; 
(void)({ const Value t174956 = P14_76275; ({ const Value t174957[] = {({ const Value t174958[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3162, undefined, t174958, uint32_t(4)); }), TX(2349)}; invoke(t174956, NM(154), SITE(115087), t174957, uint32_t(2)); }); });
return undefined;
}
// lid 104994
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76408 = c[0]; 
(void)({ const Value t175784 = P14_76408; ({ const Value t175785[] = {({ const Value t175786[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3162, undefined, t175786, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t175784, NM(154), SITE(115313), t175785, uint32_t(2)); }); });
return undefined;
}
// nose 105102
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76425 = c[0]; 
(void)f4067(P14_76425, 5.0);
(void)({ const Value t175916 = P14_76425; ({ const Value t175917[] = {({ const Value t175918[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3162, undefined, t175918, uint32_t(5)); }), TX(2318)}; invoke(t175916, NM(154), SITE(115354), t175917, uint32_t(2)); }); });
{ double y_76426 = 146.0;
for (; (y_76426 < 246.0); (void)(y_76426 = (y_76426 + 12.0))) {
(void)({ const Value t175920 = P14_76425; ({ const Value t175921[] = {glue({TX(8158), Value(y_76426), TX(8159), Value(y_76426)}), Value(1.0), TX(1408), Value(0.4)}; invoke(t175920, NM(156), SITE(115355), t175921, uint32_t(4)); }); });
} }
(void)({ const Value t175922 = P14_76425; ({ const Value t175923[] = {({ const Value t175924[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175924, uint32_t(5)); }), TX(2318)}; invoke(t175922, NM(169), SITE(115356), t175923, uint32_t(2)); }); });
(void)({ const Value t175925 = P14_76425; ({ const Value t175926[] = {({ const Value t175927[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t175927, uint32_t(4)); }), TX(2304)}; invoke(t175925, NM(169), SITE(115357), t175926, uint32_t(2)); }); });
return undefined;
}
// lid 105535
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76495 = c[0]; 
(void)({ const Value t176263 = P14_76495; ({ const Value t176264[] = {({ const Value t176265[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx_3162, undefined, t176265, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176263, NM(154), SITE(115464), t176264, uint32_t(3)); }); });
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
// tread 110085
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77667 = c[0]; Value r_77668 = c[1]; Value w_77669 = c[2]; Value k_77670 = c[3]; 
Value d_77671 = ({ const Value t183610[] = {Value(((-num(w_77669)) / 2.0)), Value(0.0), w_77669, Value((2.0 * num(r_77668))), Value((num(w_77669) * 0.46))}; call(G.box5_3321, undefined, t183610, uint32_t(5)); });
(void)({ const Value t183611 = P14_77667; ({ const Value t183612[] = {d_77671, TX(2338)}; invoke(t183611, NM(154), SITE(117943), t183612, uint32_t(2)); }); });
(void)({ const Value t183613 = P14_77667; ({ const Value t183614[] = {d_77671, Value(((-num(w_77669)) / 2.0)), Value((num(w_77669) / 2.0)), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.25), TX(1408), Value(0.1)}), listed({Value(0.5), TX(1551), Value(0.07)}), listed({Value(0.75), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.75)})})}; invoke(t183613, NM(1708), SITE(117944), t183614, uint32_t(4)); }); });
if (truthy(k_77670)) {
{ double y_77672 = 2.4; double n3_77673 = 0.0;
for (; ({ double t183616 = y_77672; (t183616 < ((2.0 * num(r_77668)) - 2.0)); }); (void)(y_77672 = (y_77672 + 4.4)), (n3_77673 = (n3_77673 + 1.0))) {
{
double o_77674 = Jmod(n3_77673, 2.0);
(void)({ const Value t183617 = P14_77667; ({ const Value t183618[] = {({ const Value t183619[] = {Value((truthy(o_77674) ? (num(w_77669) * 0.02) : (num(w_77669) * 0.16))), ({ const Value t183620[] = {Value(y_77672)}; call(G.R_3312, undefined, t183620, uint32_t(1)); }), Value((num(w_77669) * 0.17)), Value(2.6), Value(0.4)}; call(G.box5_3321, undefined, t183619, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t183617, NM(169), SITE(117945), t183618, uint32_t(2)); }); });
(void)({ const Value t183621 = P14_77667; ({ const Value t183622[] = {({ const Value t183623[] = {Value((num(w_77669) * 0.4)), ({ const Value t183624[] = {Value((y_77672 + 1.0))}; call(G.R_3312, undefined, t183624, uint32_t(1)); }), Value((num(w_77669) * 0.14)), Value(2.6), Value(0.4)}; call(G.box5_3321, undefined, t183623, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t183621, NM(169), SITE(117946), t183622, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t183625 = P14_77667; ({ const Value t183626[] = {glue({TX(2295), ({ const Value t183627[] = {Value((num(w_77669) * 0.2))}; call(G.R_3312, undefined, t183627, uint32_t(1)); }), TX(25), ({ const Value t183628[] = {Value((num(w_77669) * 0.3))}; call(G.R_3312, undefined, t183628, uint32_t(1)); }), TX(8771), ({ const Value t183629[] = {Value(({ double t183630 = (2.0 * num(r_77668)); (t183630 - (num(w_77669) * 0.3)); }))}; call(G.R_3312, undefined, t183629, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.8)}; invoke(t183625, NM(1709), SITE(117947), t183626, uint32_t(4)); }); });
{ double y_77675 = 5.0;
for (; ({ double t183632 = y_77675; (t183632 < ((2.0 * num(r_77668)) - 5.0)); }); (void)(y_77675 = (y_77675 + 7.0))) {
(void)({ const Value t183633 = P14_77667; ({ const Value t183634[] = {glue({TX(2295), ({ const Value t183635[] = {Value((num(w_77669) * 0.24))}; call(G.R_3312, undefined, t183635, uint32_t(1)); }), TX(25), Value(y_77675), TX(2296), ({ const Value t183636[] = {Value((num(w_77669) * 0.4))}; call(G.R_3312, undefined, t183636, uint32_t(1)); }), TX(25), Value((y_77675 + 3.4))}), Value(0.5), TX(1408), Value(0.7)}; invoke(t183633, NM(1709), SITE(117948), t183634, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 110733
Value w13177(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77798 = c[0]; 
for (Walk t184998(listed({Value((-1.0)), Value(1.0)})); t184998.next();) { Value k_77800 = t184998.now();
(void)({ const Value t184999[] = {P14_77798, listed({listed({Value((num(k_77800) * 5.0)), Value(2.4)}), listed({Value((num(k_77800) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_3328, undefined, t184999, uint32_t(5)); });
}
(void)({ const Value t185000[] = {P14_77798, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_3328, undefined, t185000, uint32_t(5)); });
(void)({ const Value t185001[] = {P14_77798, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_3327, undefined, t185001, uint32_t(4)); });
Value h4_77799 = ({ const Value t185002[] = {TX(9533)}; call(G.half2_3316, undefined, t185002, uint32_t(1)); });
(void)({ const Value t185003 = P14_77798; ({ const Value t185004[] = {h4_77799, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t185003, NM(192), SITE(118406), t185004, uint32_t(4)); }); });
(void)({ const Value t185005 = P14_77798; ({ const Value t185006[] = {h4_77799, Value(0.4), TX(1408), Value(0.8)}; invoke(t185005, NM(156), SITE(118407), t185006, uint32_t(4)); }); });
(void)({ const Value t185007 = P14_77798; ({ const Value t185008[] = {({ const Value t185009[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_3320, undefined, t185009, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t185007, NM(156), SITE(118408), t185008, uint32_t(4)); }); });
return undefined;
}
// c2 111809
Value f13215(double x_77956, double y_77957, double r_77958, Value k_77959, Value l_77960, Value P14_77949) { Globals& G = *now_; 
Value m3_77961 = (truthy(x_77956) ? TX(555) : TX(1330));
(void)({ const Value t187271 = P14_77949; const Value t187272 = element(t187271, m3_77961); ({ const Value t187273[] = {({ const Value t187274[] = {Value(x_77956), Value(y_77957), Value(r_77958)}; call(G.ov2_3320, undefined, t187274, uint32_t(3)); }), TX(1407)}; call(t187272, t187271, t187273, uint32_t(2)); }); });
(void)({ const Value t187275 = P14_77949; const Value t187276 = element(t187275, (truthy(x_77956) ? TX(9978) : TX(1340))); ({ const Value t187277[] = {({ const Value t187278[] = {Value(x_77956), Value(y_77957), Value(r_77958)}; call(G.ov2_3320, undefined, t187278, uint32_t(3)); }), Value((y_77957 - r_77958)), Value((y_77957 + r_77958)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; call(t187276, t187275, t187277, uint32_t(4)); }); });
(void)({ const Value t187279 = P14_77949; const Value t187280 = element(t187279, (truthy(x_77956) ? TX(8006) : TX(6139))); ({ const Value t187281[] = {({ const Value t187282[] = {Value(x_77956), Value(y_77957), Value(r_77958)}; call(G.ov2_3320, undefined, t187282, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; call(t187280, t187279, t187281, uint32_t(4)); }); });
(void)({ const Value t187283 = P14_77949; ({ const Value t187284[] = {k_77959, ({ const Value t187285[] = {Value(x_77956), Value(y_77957), Value((r_77958 * 0.82))}; call(G.ov2_3320, undefined, t187285, uint32_t(3)); }), l_77960}; invoke(t187283, NM(217), SITE(119151), t187284, uint32_t(3)); }); });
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
// sec2 112352
Value w13236(const Call& c) { Globals& G = *now_; (void)c;     Value d_78063 = c[0]; Value n3_78064 = c[1]; 
Value s2_78065 = ({ const Value t188224[] = {d_78063}; call(G.cut2_3367, undefined, t188224, uint32_t(1)); }); Value out7_78066 = Value(array());
{ Value i_78067 = n3_78064;
for (; ({ Value t188226 = i_78067; less(t188226, lengthOf(s2_78065, SITE(119469)), 0); }); (i_78067 = Value((num(i_78067) + 1.0)))) {
{
Value p_78068 = ({ Arr* t188227 = array(2); spread(t188227, ({ const Value t188228 = element(element(s2_78065, (num(i_78067) - 1.0)), 1.0); ({ const Value t188229[] = {Value((-2.0))}; invoke(t188228, NM(187), SITE(119470), t188229, uint32_t(1)); }); })); spread(t188227, element(element(s2_78065, i_78067), 1.0)); Value{t188227}; }); Value c2_78069 = element(element(s2_78065, i_78067), 0.0); double N8_78070 = (equal(c2_78069, TX(1751)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out7_78066, SITE(119471)))) {
(void)({ const Value t188230 = out7_78066; ({ const Value t188231[] = {listed({element(p_78068, 0.0), element(p_78068, 1.0)})}; invoke(t188230, NM(5), SITE(119472), t188231, uint32_t(1)); }); });
}
{ double k_78071 = 1.0;
for (; (k_78071 <= N8_78070); (k_78071 = (k_78071 + 1.0))) {
{
double t_78072 = (k_78071 / N8_78070); double u_78073 = (1.0 - t_78072); Value w_78074 = (equal(c2_78069, TX(1751)) ? listed({Value(u_78073), Value(t_78072)}) : (equal(c2_78069, TX(1501)) ? listed({Value((u_78073 * u_78073)), Value(((2.0 * u_78073) * t_78072)), Value((t_78072 * t_78072))}) : listed({Value(((u_78073 * u_78073) * u_78073)), Value((((3.0 * u_78073) * u_78073) * t_78072)), Value((((3.0 * u_78073) * t_78072) * t_78072)), Value(((t_78072 * t_78072) * t_78072))})));
(void)({ const Value t188233 = out7_78066; ({ const Value t188234[] = {({ const Value t188235 = listed({Value(0.0), Value(1.0)}); ({ const Value t188236[] = {Value(function(w13237, "", 1, {w_78074, p_78068}, 2))}; invoke(t188235, NM(41), SITE(119473), t188236, uint32_t(1)); }); })}; invoke(t188233, NM(5), SITE(119474), t188234, uint32_t(1)); }); });
}
} }
}
} }
return out7_78066;
}
// draw 113053
Value w13269(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78251 = c[0]; 
Value o_78252 = TX(10403);
(void)({ const Value t189334 = P14_78251; ({ const Value t189335[] = {o_78252, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t189334, NM(156), SITE(119917), t189335, uint32_t(4)); }); });
(void)({ const Value t189336 = P14_78251; ({ const Value t189337[] = {TX(10404), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t189336, NM(156), SITE(119918), t189337, uint32_t(4)); }); });
(void)({ const Value t189338 = P14_78251; ({ const Value t189339[] = {TX(10405), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t189338, NM(1709), SITE(119919), t189339, uint32_t(4)); }); });
(void)({ const Value t189340 = P14_78251; ({ const Value t189341[] = {TX(10406), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t189340, NM(1709), SITE(119920), t189341, uint32_t(4)); }); });
(void)({ const Value t189342 = P14_78251; ({ const Value t189343[] = {TX(10407), TX(1408)}; invoke(t189342, NM(169), SITE(119921), t189343, uint32_t(2)); }); });
(void)({ const Value t189344 = P14_78251; ({ const Value t189345[] = {TX(10408), Value(0.7), TX(2336), Value(0.85)}; invoke(t189344, NM(1709), SITE(119922), t189345, uint32_t(4)); }); });
for (Walk t189346(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t189346.next();) { const Value t189347 = listOf(t189346.now()); Value x_78253 = element(t189347, 0.0); Value y_78254 = element(t189347, 1.0);
(void)({ const Value t189348 = P14_78251; ({ const Value t189349[] = {({ const Value t189350[] = {x_78253, y_78254, Value(2.2), Value(2.0), Value(0.4)}; call(G.box6_3371, undefined, t189350, uint32_t(5)); }), TX(2304)}; invoke(t189348, NM(169), SITE(119923), t189349, uint32_t(2)); }); });
}
(void)({ const Value t189351 = P14_78251; ({ const Value t189352[] = {TX(10409), TX(1408)}; invoke(t189351, NM(154), SITE(119924), t189352, uint32_t(2)); }); });
(void)({ const Value t189353 = P14_78251; ({ const Value t189354[] = {TX(10410), Value(0.9), TX(2336), Value(0.85)}; invoke(t189353, NM(1709), SITE(119925), t189354, uint32_t(4)); }); });
(void)({ const Value t189355 = P14_78251; ({ const Value t189356[] = {({ const Value t189357[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3370, undefined, t189357, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t189355, NM(154), SITE(119926), t189356, uint32_t(2)); }); });
(void)({ const Value t189358 = P14_78251; ({ const Value t189359[] = {({ const Value t189360[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3370, undefined, t189360, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t189358, NM(192), SITE(119927), t189359, uint32_t(4)); }); });
(void)({ const Value t189361 = P14_78251; ({ const Value t189362[] = {({ const Value t189363[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3370, undefined, t189363, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t189361, NM(156), SITE(119928), t189362, uint32_t(4)); }); });
(void)({ const Value t189364 = P14_78251; ({ const Value t189365[] = {({ const Value t189366[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_3370, undefined, t189366, uint32_t(3)); }), TX(2336), Value(0.85)}; invoke(t189364, NM(154), SITE(119929), t189365, uint32_t(3)); }); });
(void)({ const Value t189367 = P14_78251; ({ const Value t189368[] = {({ const Value t189369[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_3370, undefined, t189369, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t189367, NM(154), SITE(119930), t189368, uint32_t(2)); }); });
return undefined;
}
// function 113921
Value w13309(const Call& c) { (void)c;     const Value t190839 = listOf(c[0]); Value x_78479 = element(t190839, 0.0); Value y_78480 = element(t190839, 1.0); 
return listed({x_78479, y_78480});
}
// dash 114130
Value w13332(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78603 = c[0]; 
(void)({ const Value t191211[] = {P14_78603, TX(10776), Value((-27.0)), Value((-14.4))}; call(G.lid3_3414, undefined, t191211, uint32_t(4)); });
(void)({ const Value t191212 = P14_78603; ({ const Value t191213[] = {TX(10777), TX(1408)}; invoke(t191212, NM(154), SITE(120667), t191213, uint32_t(2)); }); });
(void)({ const Value t191214 = P14_78603; ({ const Value t191215[] = {TX(10778), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t191214, NM(192), SITE(120668), t191215, uint32_t(4)); }); });
(void)({ const Value t191216[] = {P14_78603, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_3411, undefined, t191216, uint32_t(6)); });
(void)({ const Value t191217 = P14_78603; ({ const Value t191218[] = {TX(10779), Value(0.5), TX(1408), Value(0.8)}; invoke(t191217, NM(156), SITE(120669), t191218, uint32_t(4)); }); });
(void)({ const Value t191219[] = {P14_78603, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_3412, undefined, t191219, uint32_t(4)); });
(void)({ const Value t191220 = P14_78603; ({ const Value t191221[] = {TX(10780), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t191220, NM(154), SITE(120670), t191221, uint32_t(2)); }); });
(void)({ const Value t191222 = P14_78603; ({ const Value t191223[] = {TX(10781), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t191222, NM(156), SITE(120671), t191223, uint32_t(4)); }); });
(void)({ const Value t191224[] = {P14_78603, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3411, undefined, t191224, uint32_t(6)); });
(void)({ const Value t191225[] = {P14_78603, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3411, undefined, t191225, uint32_t(6)); });
(void)({ const Value t191226 = P14_78603; ({ const Value t191227[] = {({ const Value t191228[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_3402, undefined, t191228, uint32_t(5)); }), TX(1408)}; invoke(t191226, NM(154), SITE(120672), t191227, uint32_t(2)); }); });
(void)({ const Value t191229 = P14_78603; ({ const Value t191230[] = {({ const Value t191231[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_3402, undefined, t191231, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t191229, NM(154), SITE(120673), t191230, uint32_t(3)); }); });
(void)({ const Value t191232 = P14_78603; ({ const Value t191233[] = {({ const Value t191234[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_3402, undefined, t191234, uint32_t(5)); }), TX(1408)}; invoke(t191232, NM(154), SITE(120674), t191233, uint32_t(2)); }); });
for (Walk t191235(listed({Value(53.0), Value(55.6), Value(58.2)})); t191235.next();) { Value x_78604 = t191235.now();
for (Walk t191236(listed({Value((-37.8)), Value((-35.6))})); t191236.next();) { Value y_78605 = t191236.now();
(void)({ const Value t191237 = P14_78603; ({ const Value t191238[] = {({ const Value t191239[] = {x_78604, y_78605, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_3402, undefined, t191239, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t191237, NM(154), SITE(120675), t191238, uint32_t(2)); }); });
}
}
for (Walk t191240(listed({Value(33.6), Value(45.0), Value(56.4)})); t191240.next();) { Value x_78606 = t191240.now();
(void)({ const Value t191241[] = {P14_78603, x_78606, Value((-44.6)), Value(2.8)}; call(G.knob_3412, undefined, t191241, uint32_t(4)); });
}
(void)({ const Value t191242 = P14_78603; ({ const Value t191243[] = {TX(10782), Value(0.5), TX(1408), Value(0.8)}; invoke(t191242, NM(156), SITE(120676), t191243, uint32_t(4)); }); });
(void)({ const Value t191244[] = {P14_78603, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_3411, undefined, t191244, uint32_t(6)); });
(void)({ const Value t191245[] = {P14_78603, Value((-50.0)), Value((-23.0)), Value((-72.0)), Value(60.0), Value(9.0), Value(11.0)}; call(G.pillar_3416, undefined, t191245, uint32_t(7)); });
(void)({ const Value t191246[] = {P14_78603, Value(106.0), Value((-24.0)), Value(130.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3416, undefined, t191246, uint32_t(7)); });
(void)({ const Value t191247[] = {P14_78603, Value(34.0), Value(17.6)}; call(G.mirror8_3415, undefined, t191247, uint32_t(3)); });
return undefined;
}
// bonnet 117818
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79487 = c[0]; 
(void)({ const Value t197744[] = {P14_79487, get(get(P14_79487, NM(80), SITE(123159)), NM(1025), SITE(123160)), Value(function(w13461, "", 0, {P14_79487}, 2))}; call(G.dress5_3326, undefined, t197744, uint32_t(3)); });
return undefined;
}
// draw 119510
Value w13547(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80059 = c[0]; Value L2_80060 = c[1]; Value X_80061 = c[2]; 
const Value t200986 = listOf(({ const Value t200985[] = {P14_80059, L2_80060, X_80061, made(SHAPE(1895), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_3483, undefined, t200985, uint32_t(4)); })); Value x_80062 = element(t200986, 0.0); Value y_80063 = element(t200986, 1.0);
(void)({ const Value t200987[] = {P14_80059, ({ const Value t200988[] = {Value((num(x_80062) * 0.8)), Value(0.0), Value((num(x_80062) * 0.3)), y_80063, Value(3.0)}; call(G.between4_3493, undefined, t200988, uint32_t(5)); }), Value(0.0), y_80063, Value(0.1)}; call(G.raise_3486, undefined, t200987, uint32_t(5)); });
(void)({ const Value t200989[] = {P14_80059, ({ const Value t200990[] = {Value((num(x_80062) * 0.8)), Value(0.0), Value((num(x_80062) * 0.3)), y_80063, Value(3.0)}; call(G.two5_3491, undefined, t200990, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_3485, undefined, t200989, uint32_t(4)); });
(void)({ const Value t200991[] = {P14_80059, ({ const Value t200992[] = {Value((num(x_80062) * 1.55)), Value(0.0), Value((num(x_80062) * 1.62)), y_80063, Value(4.0)}; call(G.two5_3491, undefined, t200992, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_3485, undefined, t200991, uint32_t(4)); });
(void)({ const Value t200993[] = {P14_80059, Value((num(x_80062) * 1.62)), Value((num(x_80062) * 1.7)), Value(0.0), add(L2_80060, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1892), {Value(4.0)})}; call(G.wing_3481, undefined, t200993, uint32_t(8)); });
(void)({ const Value t200994 = P14_80059; ({ const Value t200995[] = {glue({TX(2295), ({ const Value t200996[] = {Value((num(x_80062) * 0.3))}; call(G.N5_3479, undefined, t200996, uint32_t(1)); }), TX(25), ({ const Value t200997[] = {add(y_80063, Value(10.0))}; call(G.N5_3479, undefined, t200997, uint32_t(1)); }), TX(2296), ({ const Value t200998[] = {Value((num(x_80062) * 0.95))}; call(G.N5_3479, undefined, t200998, uint32_t(1)); }), TX(25), ({ const Value t200999[] = {add(y_80063, Value(4.0))}; call(G.N5_3479, undefined, t200999, uint32_t(1)); }), TX(2296), ({ const Value t201000[] = {Value((num(x_80062) * 0.88))}; call(G.N5_3479, undefined, t201000, uint32_t(1)); }), TX(25), ({ const Value t201001[] = {add(y_80063, Value(8.0))}; call(G.N5_3479, undefined, t201001, uint32_t(1)); }), TX(2296), ({ const Value t201002[] = {Value((num(x_80062) * 0.34))}; call(G.N5_3479, undefined, t201002, uint32_t(1)); }), TX(25), ({ const Value t201003[] = {add(y_80063, Value(13.0))}; call(G.N5_3479, undefined, t201003, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.85)}; invoke(t200994, NM(169), SITE(124202), t200995, uint32_t(3)); }); });
return undefined;
}
// at 119964
Value w13599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80296 = c[0]; 
if (truthy(({ const Value t201573 = get(q2_80296, NM(2869), SITE(124382)); !truthy(t201573) ? t201573 : Value(({ Value t201572 = element(get(q2_80296, NM(2869), SITE(124383)), 0.0); !equal(t201572, get(self, NM(2331), SITE(124384))); })); }))) {
{
(void)({ const Value t201574 = element(get(q2_80296, NM(2869), SITE(124385)), 0.0); set(self, NM(2331), t201574, SITE(124386)); t201574; });
(void)({ const Value t201575 = get(self, NM(1405), SITE(124387)); ({ const Value t201576[] = {element(get(q2_80296, NM(2869), SITE(124388)), 1.0)}; invoke(t201575, NM(2869), SITE(124389), t201576, uint32_t(1)); }); });
(void)({ Value t201578; t201578 = ({ const Value t201579 = get(self, NM(2108), SITE(124390)); if (t201579.none()) goto L201577; invoke(t201579, NM(881), SITE(124391), nullptr, uint32_t(0)); }); L201577: t201578; });
(void)({ const Value t201580 = null; set(self, NM(2108), t201580, SITE(124392)); t201580; });
(void)({ const Value t201581 = construct(global(NM(369), SITE(124393)), nullptr, uint32_t(0)); set(self, NM(2288), t201581, SITE(124394)); t201581; });
}
}
(void)({ const Value t201582 = q2_80296; set(self, NM(524), t201582, SITE(124395)); t201582; });
if (truthy(({ const Value t201583 = get(q2_80296, NM(91), SITE(124396)); !truthy(t201583) ? t201583 : Value(!truthy(get(self, NM(1115), SITE(124397)))); }))) {
(void)({ const Value t201584 = self; ({ const Value t201585[] = {q2_80296}; invoke(t201584, NM(465), SITE(124398), t201585, uint32_t(1)); }); });
}
return undefined;
}
// function 120292
Value w13634(const Call& c) { (void)c;   const Value o_80394 = c.fn->held_()[0];  Value p_80396 = c[0]; 
Value m3_80397 = ({ const Value t202046 = o_80394; ({ const Value t202047[] = {get(p_80396, NM(1659), SITE(124920))}; invoke(t202046, NM(147), SITE(124921), t202047, uint32_t(1)); }); }); Value t_80398 = ({ const Value t202048 = o_80394; ({ const Value t202049[] = {get(p_80396, NM(1283), SITE(124922))}; invoke(t202048, NM(147), SITE(124923), t202049, uint32_t(1)); }); });
(void)({ const Value t202050 = o_80394; ({ const Value t202051[] = {get(p_80396, NM(1659), SITE(124924))}; invoke(t202050, NM(471), SITE(124925), t202051, uint32_t(1)); }); });
(void)({ const Value t202052 = o_80394; ({ const Value t202053[] = {get(p_80396, NM(1283), SITE(124926))}; invoke(t202052, NM(471), SITE(124927), t202053, uint32_t(1)); }); });
return ({ Obj* t202054 = object(3); copyInto(t202054, p_80396); t202054->put(NM(1659), m3_80397); t202054->put(NM(1283), t_80398); Value{t202054}; });
}
// function 120398
Value w13638(const Call& c) { (void)c;     Value q2_80419 = c[0]; 
return element(q2_80419, 0.0);
}
// mixc8 120574
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80524 = c[0]; Value b_80525 = c[1]; Value t_80526 = c[2]; 
return listed({({ const Value t202354[] = {element(a2_80524, 0.0), element(b_80525, 0.0), t_80526}; call(G.mix_26, undefined, t202354, uint32_t(3)); }), ({ const Value t202355[] = {element(a2_80524, 1.0), element(b_80525, 1.0), t_80526}; call(G.mix_26, undefined, t202355, uint32_t(3)); }), ({ const Value t202356[] = {element(a2_80524, 2.0), element(b_80525, 2.0), t_80526}; call(G.mix_26, undefined, t202356, uint32_t(3)); })});
}
// constructor 121175
Value w13723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t203295 = construct(global(NM(369), SITE(125879)), nullptr, uint32_t(0)); set(self, NM(156), t203295, SITE(125880)); t203295; });
(void)({ const Value t203296 = null; set(self, NM(6), t203296, SITE(125881)); t203296; });
(void)({ const double t203297 = 0.0; set(self, NM(94), Value(t203297), SITE(125882)); t203297; });
return self;
}
// M5 122775
Value w13873(const Call& c) { (void)c;     Value x_81865 = c[0]; Value y_81866 = c[1]; Value r_81867 = c[2]; Value o_81868 = c[3]; 
return ({ Obj* t205927 = object(5); t205927->put(NM(107), TX(4721)); t205927->put(NM(0), x_81865); t205927->put(NM(33), y_81866); t205927->put(NM(97), r_81867); copyInto(t205927, o_81868); Value{t205927}; });
}
// ink 123373
Value f13940(Value day17_82175, Value night10_82176, Value a2_82177, Value tone3_82160, Value glow3_82161) { Globals& G = *now_; 
return ({ const Value t206530[] = {f13938(day17_82175, night10_82176, tone3_82160, glow3_82161), a2_82177}; call(G.css5_3602, undefined, t206530, uint32_t(2)); });
}
Value w13940(const Call& c) { (void)c; const Value tone3_82160 = c.fn->held_()[0]; const Value glow3_82161 = c.fn->held_()[1]; return Value(f13940(c[0], c[1], c[2], tone3_82160, glow3_82161)); }
// size2 123510
double f13948(Value s2_82260, Value far6_82239, Value c2_82214, Box* h4_82236) { 
return ({ double t206691 = (({ double t206690 = (num(lengthOf(s2_82260, SITE(129011))) * num(far6_82239)); (t206690 - num(({ const Value t206689 = get(get(c2_82214, NM(92), SITE(129012)), NM(267), SITE(129013)); !t206689.none() ? t206689 : Value(0.24); }))); }) + 0.1); (t206691 * num(h4_82236->v)); });
}
// glowOf2 123755
Value w13967(const Call& c) { (void)c;     Value hot3_82422 = c[0]; Value c2_82423 = c[1]; 
return (truthy(({ const Value t207058 = get(c2_82423, NM(86), SITE(129394)); truthy(t207058) ? t207058 : get(c2_82423, NM(3123), SITE(129395)); })) ? (truthy(({ const Value t207057 = get(c2_82423, NM(3123), SITE(129392)); !truthy(t207057) ? t207057 : Value(!truthy(get(c2_82423, NM(86), SITE(129393)))); })) ? null : TX(12740)) : null);
}
// lowest 125590
Value w14134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83025 = c[0]; Value box10_83026 = c[1]; Value k_83027 = c[2]; Value q2_83028 = c[3]; 
Value D9_83029 = ({ const Value t209448[] = {i_83025, get(element(G.ENDS_3497, i_83025), NM(3150), SITE(130618))}; call(G.chief_3633, undefined, t209448, uint32_t(2)); }); Value f3_83030 = ({ const Value t209449 = get(q2_83028, NM(396), SITE(130619)); truthy(t209449) ? t209449 : Value(function(w14135, "", 0, {}, 2)); }); Value m3_83031 = ({ const Value t209450[] = {i_83025, box10_83026, k_83027}; call(G.aside3_3670, undefined, t209450, uint32_t(3)); });
double y_83032 = (-INFINITY);
for (Walk t209451(({ Arr* t209453 = array(2); t209453->push(listed({get(D9_83029, NM(0), SITE(130620)), get(D9_83029, NM(33), SITE(130621)), get(D9_83029, NM(97), SITE(130622))})); spread(t209453, ({ const Value t209454[] = {i_83025}; call(G.large_3630, undefined, t209454, uint32_t(1)); })); Value{t209453}; })); t209451.next();) { const Value t209452 = listOf(t209451.now()); Value cx_83033 = element(t209452, 0.0); Value cy_83034 = element(t209452, 1.0); Value r_83035 = element(t209452, 2.0);
(void)(y_83032 = ({ double t209460 = y_83032; Jmax(t209460, ({ double t209459 = ((num(r_83035) - num(cy_83034)) * num(k_83027)); (t209459 - ({ Value t209458 = get(box10_83026, NM(155), SITE(130623)); (num(t209458) * num(({ const Value t209455[] = {Value((0.5 + ({ double t209456 = (((num(cx_83033) - num(r_83035)) - num(m3_83031)) * num(k_83027)); (t209456 / num(get(box10_83026, NM(32), SITE(130624)))); }))), Value((0.5 + ({ double t209457 = ((num(add(cx_83033, r_83035)) - num(m3_83031)) * num(k_83027)); (t209457 / num(get(box10_83026, NM(32), SITE(130625)))); })))}; call(f3_83030, undefined, t209455, uint32_t(2)); }))); })); })); }));
}
return Value(y_83032);
}
// constructor 125704
Value w14148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t209641 = ({ const Value t209640[] = {Value((G.N6_3683 * 6.0))}; construct(global(NM(485), SITE(130856)), t209640, uint32_t(1)); }); set(self, NM(827), t209641, SITE(130857)); t209641; });
(void)({ const double t209642 = 0.0; set(self, NM(86), Value(t209642), SITE(130858)); t209642; });
(void)({ const double t209643 = 0.0; set(self, NM(2524), Value(t209643), SITE(130859)); t209643; });
(void)({ const double t209644 = 0.0; set(self, NM(6), Value(t209644), SITE(130860)); t209644; });
(void)({ const double t209645 = 0.0; set(self, NM(886), Value(t209645), SITE(130861)); t209645; });
(void)({ const double t209646 = 0.0; set(self, NM(433), Value(t209646), SITE(130862)); t209646; });
(void)({ const double t209647 = 0.0; set(self, NM(463), Value(t209647), SITE(130863)); t209647; });
return self;
}
// blades 125715
Value w14149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_83099 = c[0]; 
return (equal(side7_83099, TX(1405)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_83099, TX(32)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// has5 128335
Value w14469(const Call& c) { Globals& G = *now_; (void)c;     Value w_84019 = c[0]; 
return ({ const Value t211844[] = {Value(function(w14470, "", 1, {w_84019}, 2))}; call(G.call2_3868, undefined, t211844, uint32_t(1)); });
}
// busy 128465
Value w14481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(101), SITE(132302)), SITE(132303)), Value(0.0), 1) || !!truthy(get(self, NM(1961), SITE(132304)))) || (!!truthy(get(self, NM(2003), SITE(132305))) && less(get(get(self, NM(2003), SITE(132306)), NM(93), SITE(132307)), Value(3.0), 0))));
}
// function 128784
Value w14512(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_84245 = c[0]; 
return ({ const Value t212704 = self; ({ const Value t212705[] = {s2_84245}; invoke(t212704, NM(3224), SITE(132768), t212705, uint32_t(1)); }); });
}
// function 131515
Value w14694(const Call& c) { (void)c;     Value c2_85644 = c[0]; 
return Value(equal(get(get(c2_85644, NM(1175), SITE(136703)), NM(3288), SITE(136704)), Value(4.0)));
}
// scene 132262
Value w14799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217586 = c[0]; if (t217586.undef()) t217586 = Value(object()); const Value t217587 = t217586; needObject(t217587); Value mode_85884 = get(t217587, NM(988), SITE(137509)); Value seats2_85885 = get(t217587, NM(3329), SITE(137510)); Value car3_85886 = get(t217587, NM(898), SITE(137511)); Value finish2_85887 = get(t217587, NM(1668), SITE(137512)); Value barrier2_85888 = get(t217587, NM(2202), SITE(137513)); 
if ((!looseEqual(car3_85886, null) && !equal(car3_85886, get(self, NM(898), SITE(137514))))) {
{
(void)({ const Value t217588 = car3_85886; set(self, NM(898), t217588, SITE(137515)); t217588; });
(void)({ const bool t217589 = true; set(self, NM(3343), Value(t217589), SITE(137516)); t217589; });
}
}
if (truthy(finish2_85887)) {
(void)({ const Value t217590 = finish2_85887; set(self, NM(1668), t217590, SITE(137517)); t217590; });
}
if (truthy(barrier2_85888)) {
(void)({ const Value t217591 = barrier2_85888; set(self, NM(2202), t217591, SITE(137518)); t217591; });
}
if (!looseEqual(seats2_85885, null)) {
(void)({ const Value t217592 = seats2_85885; set(self, NM(2169), t217592, SITE(137519)); t217592; });
}
Value w_85889 = ({ const Value t217593 = get(self, NM(2169), SITE(137520)); !t217593.none() ? t217593 : TX(1426); }); Value love_85890 = get(self, NM(3344), SITE(137521));
(void)({ const Value t217596 = (equal(w_85889, TX(1426)) ? Value((less(love_85890, Value(0.9), 3) ? 3.0 : (less(love_85890, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_85889)), TX(86)) ? ({ const Value t217594 = element(G.SEATS_3956, w_85889); !t217594.none() ? t217594 : Value(2.0); }) : ({ const Value t217595[] = {Value(Jround(num(w_85889))), Value(0.0), Value(3.0)}; call(G.lim2_3967, undefined, t217595, uint32_t(3)); }))); set(self, NM(3329), t217596, SITE(137522)); t217596; });
if ((!looseEqual(mode_85884, null) && !equal(mode_85884, get(self, NM(988), SITE(137523))))) {
{
(void)({ const Value t217597 = self; invoke(t217597, NM(2242), SITE(137524), nullptr, uint32_t(0)); });
(void)({ const Value t217598 = mode_85884; set(self, NM(988), t217598, SITE(137525)); t217598; });
(void)({ const Value t217599 = self; invoke(t217599, NM(1313), SITE(137526), nullptr, uint32_t(0)); });
(void)({ const Value t217600 = add(get(self, NM(93), SITE(137527)), Value(5.0)); set(self, NM(3339), t217600, SITE(137528)); t217600; });
(void)({ const bool t217601 = equal(mode_85884, TX(15)); set(self, NM(3343), Value(t217601), SITE(137529)); t217601; });
}
}
return undefined;
}
// count 132449
Value w14808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(907), SITE(137663)), NM(3358), SITE(137664)))) {
{
(void)({ const bool t217773 = true; set(get(self, NM(907), SITE(137665)), NM(3358), Value(t217773), SITE(137666)); t217773; });
({ const Value t217774 = self; const Value t217776 = get(t217774, NM(304), SITE(137667)); const double t217777 = (num(t217776) + 1.0); set(t217774, NM(304), Value(t217777), SITE(137668)); t217777; });
}
}
return undefined;
}
// function 132973
Value w14870(const Call& c) { (void)c;     Value r_86106 = c[0]; 
return (truthy(get(r_86106, NM(1220), SITE(138521))) ? ({ const Value t218667 = r_86106; invoke(t218667, NM(3381), SITE(138520), nullptr, uint32_t(0)); }) : null);
}
// function 132973
Value w14871(const Call& c) { (void)c;      
return null;
}
// function 133352
Value w15005(const Call& c) { (void)c;     Value e_86312 = c[0]; 
return Value((({ Value t219792 = ({ const Value t219787 = e_86312; ({ const Value t219788[] = {TX(13171), TX(168), TX(97)}; invoke(t219787, NM(6), SITE(139271), t219788, uint32_t(3)); }); }); (num(t219792) * num(({ Value t219791 = ({ const Value t219789 = e_86312; ({ const Value t219790[] = {Value((-3.0)), Value(2.0)}; invoke(t219789, NM(350), SITE(139272), t219790, uint32_t(2)); }); }); add(t219791, Value((0.08 * num(get(e_86312, NM(292), SITE(139273)))))); }))); }) * 0.8));
}
// function 133395
Value w15044(const Call& c) { Globals& G = *now_; (void)c;     Value e_86351 = c[0]; 
return Value(({ Value t220119 = ({ const Value t220116 = e_86351; ({ const Value t220117[] = {TX(13539), Value(1600.0)}; invoke(t220116, NM(2053), SITE(139410), t220117, uint32_t(2)); }); }); (num(t220119) * num(({ const Value t220118[] = {e_86351}; call(G.work_3978, undefined, t220118, uint32_t(1)); }))); }));
}
// function 133400
Value w15049(const Call& c) { Globals& G = *now_; (void)c;     Value e_86356 = c[0]; 
return Value((({ double t220164 = ({ Value t220162 = ({ const Value t220159 = e_86356; ({ const Value t220160[] = {Value(800.0)}; invoke(t220159, NM(173), SITE(139428), t220160, uint32_t(1)); }); }); (num(t220162) * num(({ Value t220161 = get(e_86356, NM(223), SITE(139429)); add(t220161, get(e_86356, NM(3415), SITE(139430))); }))); }); (t220164 * (truthy(({ const Value t220163[] = {e_86356, TX(15), TX(1912), TX(13505)}; call(G.at9_3975, undefined, t220163, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 133439
Value w15089(const Call& c) { Globals& G = *now_; (void)c;     Value e_86396 = c[0]; 
return Value(({ double t220437 = ({ double t220435 = ({ Value t220433 = ({ const Value t220430[] = {e_86396, TX(1729), TX(6502), TX(13549)}; call(G.at9_3975, undefined, t220430, uint32_t(4)); }); (num(t220433) * num(({ const Value t220431 = e_86396; ({ const Value t220432[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t220431, NM(368), SITE(139561), t220432, uint32_t(3)); }); }))); }); (t220435 * num(({ Value t220434 = get(e_86396, NM(292), SITE(139562)); add(t220434, Value((0.5 * num(get(e_86396, NM(3415), SITE(139563)))))); }))); }); (t220437 * num(({ const Value t220436[] = {get(e_86396, NM(70), SITE(139564)), Value(14.0), Value(18.0)}; call(G.up3_3973, undefined, t220436, uint32_t(3)); }))); }));
}
// function 133619
Value w15204(const Call& c) { (void)c;     Value e_86519 = c[0]; 
return Value(({ double t221069 = ({ Value t221068 = ({ const Value t221064 = e_86519; ({ const Value t221065[] = {TX(7380), TX(168), TX(97), TX(13171), TX(44)}; invoke(t221064, NM(6), SITE(139894), t221065, uint32_t(5)); }); }); (num(t221068) * num(({ const Value t221066 = e_86519; ({ const Value t221067[] = {Value((-3.0)), Value(1.0)}; invoke(t221066, NM(350), SITE(139895), t221067, uint32_t(2)); }); }))); }); (t221069 * (truthy(get(e_86519, NM(2879), SITE(139896))) ? 0.5 : 1.4)); }));
}
// function 133661
Value w15243(const Call& c) { (void)c;     Value e_86558 = c[0]; 
return Value((({ Value t221334 = ({ Value t221332 = ({ const Value t221328 = e_86558; ({ const Value t221329[] = {TX(185)}; invoke(t221328, NM(6), SITE(140044), t221329, uint32_t(1)); }); }); add(t221332, Value((0.8 * num(({ const Value t221330 = e_86558; ({ const Value t221331[] = {TX(13486)}; invoke(t221330, NM(6), SITE(140045), t221331, uint32_t(1)); }); }))))); }); (num(t221334) * num(({ Value t221333 = get(e_86558, NM(223), SITE(140046)); add(t221333, Value((0.4 * num(get(e_86558, NM(3415), SITE(140047)))))); }))); }) * 0.5));
}
// function 133921
Value w15299(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_86684 = c.fn->held_()[0]; const Value b_86686 = c.fn->held_()[1];  Value i_86698 = c[0]; 
return Value((({ Value t222026 = get(i_86698, NM(140), SITE(140592)); equal(t222026, get(m3_86684, NM(794), SITE(140593))); }) && ({ double t222029 = ({ double t222028 = ({ Value t222027 = get(i_86698, NM(81), SITE(140594)); (num(t222027) - num(get(self, NM(1680), SITE(140595)))); }); Jhypot(t222028, num(get(i_86698, NM(74), SITE(140596)))); }); (t222029 < (num(b_86686) * 1.3)); })));
}
// rnd5 135330
double f15455(Box* r_87323) { 
return (num((r_87323->v = Value(double(i32((Jimul(num(r_87323->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// function 135762
Value w15506(const Call& c) { (void)c;     Value a2_87527 = c[0]; const Value t224841 = listOf(c[1]); Value c2_87528 = element(t224841, 1.0); 
return add(a2_87527, element(c2_87528, 1.0));
}
// function 135784
Value w15511(const Call& c) { (void)c;   const Value past_87536 = c.fn->held_()[0]; const double keep4_87537 = num(c.fn->held_()[1]);  Value c2_87549 = c[0]; 
return Value(!truthy(({ const Value t224881 = ({ const Value t224879 = past_87536; ({ const Value t224880[] = {Value(0.0), Value(keep4_87537)}; invoke(t224879, NM(187), SITE(143329), t224880, uint32_t(2)); }); }); ({ const Value t224882[] = {get(c2_87549, NM(1), SITE(143330))}; invoke(t224881, NM(241), SITE(143331), t224882, uint32_t(1)); }); })));
}
// side7 138363
Value f15741(Value n3_88691) { 
return ({ Value t228380; t228380 = ({ const Value t228383 = ({ const Value t228381 = global(NM(30), SITE(146778)); ({ const Value t228382[] = {n3_88691}; invoke(t228381, NM(2232), SITE(146779), t228382, uint32_t(1)); }); }); if (t228383.none()) goto L228379; invoke(t228383, NM(36), SITE(146780), nullptr, uint32_t(0)); }); L228379: t228380; });
}
// function 139766
Value w15864(const Call& c) { (void)c;     Value o_89009 = c[0]; const Value t229259 = listOf(c[1]); Value k_89010 = element(t229259, 0.0); Value v_89011 = element(t229259, 1.0); 
return ({ ({ const Value t229261 = add(({ const Value t229260 = element(o_89009, k_89010); truthy(t229260) ? t229260 : Value(0.0); }), v_89011); put(o_89009, k_89010, t229261); t229261; }); (o_89009); });
}
// function 139997
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value x_89134 = c[0]; 
return made(SHAPE(2230), {get(({ Value t229472 = G.FAULTS_4159; element(t229472, get(x_89134, NM(154), SITE(147804))); }), NM(875), SITE(147805)), get(({ Value t229473 = G.FAULTS_4159; element(t229473, get(x_89134, NM(154), SITE(147806))); }), NM(99), SITE(147807))});
}
// title 140380
Value w15977(const Call& c) { (void)c;     Value r_89201 = c[0]; 
return glue({get(r_89201, NM(86), SITE(147915)), TX(13834)});
}
// ok 140392
Value w16009(const Call& c) { (void)c;     Value s2_89219 = c[0]; 
return Value((less(get(s2_89219, NM(1789), SITE(147938)), Value(3.0), 1) && looseEqual(get(get(s2_89219, NM(1815), SITE(147939)), NM(1945), SITE(147940)), null)));
}
// function 142445
Value w16276(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value p_89806 = c[0]; 
return ({ const bool t231929 = !truthy(element(get(c2_89767, NM(506), SITE(150001)), p_89806)); !t231929 ? Value(t231929) : ({ const Value t231927 = element(G.PARTS2_4294, p_89806); ({ const Value t231928[] = {get(c2_89767, NM(78), SITE(150002))}; invoke(t231927, NM(2567), SITE(150003), t231928, uint32_t(1)); }); }); });
}
// function 142451
Value w16280(const Call& c) { (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value x_89811 = c[0]; 
return Value(!truthy(element(get(c2_89767, NM(1915), SITE(150023)), x_89811)));
}
// bank 142490
Value w16311(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89867 = c[0]; 
Value bad_89868 = ({ const Value t232148[] = {s2_89867}; call(G.hopeless_4298, undefined, t232148, uint32_t(1)); });
return made(SHAPE(2308), {TX(2793), TX(3361), glue({(truthy(get(s2_89867, NM(1851), SITE(150258))) ? glue({TX(14467), ({ const Value t232149[] = {get(get(s2_89867, NM(1851), SITE(150254)), NM(37), SITE(150255))}; call(G.money_4132, undefined, t232149, uint32_t(1)); }), TX(14468), ({ const Value t232150[] = {({ const Value t232151[] = {get(s2_89867, NM(1851), SITE(150256))}; call(G.weekly_4301, undefined, t232151, uint32_t(1)); })}; call(G.money_4132, undefined, t232150, uint32_t(1)); }), TX(14469)}) : (less(get(s2_89867, NM(852), SITE(150257)), Value(0.0), 0) ? TX(14470) : TX(14471)))}), G.SCREENS_4344, ({ Arr* t232152 = array(3); spread(t232152, ({ const Value t232153[] = {s2_89867}; call(G.base8_4345, undefined, t232153, uint32_t(1)); })); t232152->push(listed({TX(14472), ({ const Value t232154[] = {({ const Value t232155[] = {({ const Value t232156 = get(s2_89867, NM(1363), SITE(150259)); ({ const Value t232157[] = {G.worth_5965}; invoke(t232156, NM(41), SITE(150260), t232157, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t232155, uint32_t(1)); })}; call(G.money_4132, undefined, t232154, uint32_t(1)); })})); spread(t232152, ({ const Value t232162 = ({ const Value t232160 = ({ const Value t232158 = global(NM(2), SITE(150261)); ({ const Value t232159[] = {get(s2_89867, NM(1839), SITE(150262))}; invoke(t232158, NM(3), SITE(150263), t232159, uint32_t(1)); }); }); ({ const Value t232161[] = {Value(function(w16312, "", 1, {}, 2))}; invoke(t232160, NM(4), SITE(150264), t232161, uint32_t(1)); }); }); ({ const Value t232163[] = {Value(function(w16313, "", 1, {}, 2))}; invoke(t232162, NM(41), SITE(150265), t232163, uint32_t(1)); }); })); Value{t232152}; }), listed({made(SHAPE(634), {TX(14473), (less(get(s2_89867, NM(852), SITE(150266)), Value(0.0), 0) ? TX(14474) : TX(26)), ({ Arr* t232164 = array(4); spread(t232164, (less(get(s2_89867, NM(852), SITE(150271)), Value(0.0), 0) ? listed({({ const Value t232165[] = {TX(14475), listed({TX(14476)}), made(SHAPE(2309), {Value(((-num(get(s2_89867, NM(852), SITE(150267)))) + 500.0)), glue({TX(14477), ({ const Value t232166[] = {({ Value t232171 = ({ const Value t232170 = ({ Value t232168; t232168 = ({ const Value t232169 = get(s2_89867, NM(1851), SITE(150268)); if (t232169.none()) goto L232167; get(t232169, NM(37), SITE(150269)); }); L232167: t232168; }); truthy(t232170) ? t232170 : Value(0.0); }); add(t232171, Value((((-num(get(s2_89867, NM(852), SITE(150270)))) + 500.0) * 1.12))); })}; call(G.money_4132, undefined, t232166, uint32_t(1)); }), TX(2621)}), Value(true)})}; call(G.ch_4341, undefined, t232165, uint32_t(3)); })}) : Value(array()))); spread(t232164, (truthy(({ const Value t232178 = get(s2_89867, NM(1851), SITE(150277)); !truthy(t232178) ? t232178 : Value(less(get(s2_89867, NM(852), SITE(150278)), Value(0.0), 1)); })) ? ({ const Value t232176 = ({ const Value t232174 = ({ Arr* t232172 = array(1); spread(t232172, ({ const Value t232173[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_89867, NM(1851), SITE(150272)), NM(37), SITE(150273)))))})}; construct(global(NM(428), SITE(150274)), t232173, uint32_t(1)); })); Value{t232172}; }); ({ const Value t232175[] = {Value(function(w16314, "", 1, {s2_89867}, 2))}; invoke(t232174, NM(4), SITE(150275), t232175, uint32_t(1)); }); }); ({ const Value t232177[] = {Value(function(w16315, "", 1, {s2_89867}, 2))}; invoke(t232176, NM(41), SITE(150276), t232177, uint32_t(1)); }); }) : Value(array()))); spread(t232164, (truthy(({ const Value t232182 = get(s2_89867, NM(1851), SITE(150280)); truthy(t232182) ? t232182 : Value(less(get(s2_89867, NM(852), SITE(150281)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t232180 = ({ const Value t232179[] = {s2_89867}; call(G.loanSizes_4302, undefined, t232179, uint32_t(1)); }); ({ const Value t232181[] = {Value(function(w16316, "", 1, {s2_89867}, 2))}; invoke(t232180, NM(41), SITE(150279), t232181, uint32_t(1)); }); }))); spread(t232164, (truthy(bad_89868) ? listed({({ const Value t232183[] = {TX(14478), listed({TX(2808)}), made(SHAPE(636), {TX(14479)})}; call(G.ch_4341, undefined, t232183, uint32_t(3)); })}) : Value(array()))); Value{t232164}; })}), made(SHAPE(634), {TX(14480), glue({(({ Value t232185 = get(s2_89867, NM(1894), SITE(150286)); less(t232185, ({ const Value t232184[] = {s2_89867}; call(G.stamp2_4225, undefined, t232184, uint32_t(1)); }), 1); }) ? TX(14481) : (truthy(get(s2_89867, NM(1891), SITE(150285))) ? glue({get(s2_89867, NM(1892), SITE(150282)), TX(14482), (less(get(s2_89867, NM(1892), SITE(150283)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14483), Value(Jround(((Jpow(1.45, num(get(s2_89867, NM(1891), SITE(150284)))) - 1.0) * 100.0))), TX(14484)}) : TX(14485)))}), Value(array())}), made(SHAPE(659), {Value(1.0), TX(14486), ({ Value t232186 = G.LEVELNAME_4177; element(t232186, get(s2_89867, NM(395), SITE(150287))); }), TX(14487), ({ const Value t232187 = G.LEVELNAME_4177; ({ const Value t232188[] = {Value(function(w16317, "", 2, {s2_89867}, 2))}; invoke(t232187, NM(41), SITE(150288), t232188, uint32_t(1)); }); })})})});
}
// trap 142498
Value w16320(const Call& c) { Globals& G = *now_; (void)c;     Value i_89879 = c[0]; 
return element(get(element(G.T3_4148, i_89879), NM(1871), SITE(150300)), 2.0);
}
// function 143352
Value w16400(const Call& c) { (void)c;     Value c2_90058 = c[0]; 
return ({ const Value t232698 = c2_90058; ({ const Value t232699[] = {TX(3495), Value(function(w16401, "", 1, {c2_90058}, 2))}; invoke(t232698, NM(2073), SITE(150981), t232699, uint32_t(2)); }); });
}
// function 143936
Value w16491(const Call& c) { (void)c;     Value p2_90318 = c[0]; 
return ({ const Value t233364 = p2_90318; ({ const Value t233365[] = {Value((-0.21)), Value((-0.3)), Value(function(w16492, "", 1, {}, 2))}; invoke(t233364, NM(404), SITE(151668), t233365, uint32_t(3)); }); });
}
// still 144065
Value w16539(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_6045;
}
// function 144949
Value w16642(const Call& c) { Globals& G = *now_; (void)c;   const Value l_90666 = c.fn->held_()[0]; const Value V3_90663 = c.fn->held_()[1];  Value m3_90667 = c[0]; Value n3_90668 = c[1]; 
return ({ const Value t234202 = l_90666; ({ const Value t234203[] = {made(SHAPE(2339), {add(TX(1318), n3_90668), ({ const Value t234204 = V3_90663; ({ const Value t234205[] = {Value((num(m3_90667) - 0.25))}; invoke(t234204, NM(76), SITE(152260), t234205, uint32_t(1)); }); }), Value(({ Value t234207 = get(V3_90663, NM(799), SITE(152261)); (num(t234207) - ({ double t234206 = (G.HIGH5_4430 - 0.7); (t234206 * num(get(V3_90663, NM(107), SITE(152262)))); })); })), Value((0.5 * num(get(V3_90663, NM(107), SITE(152263))))), Value((0.3 * num(get(V3_90663, NM(107), SITE(152264)))))})}; invoke(t234202, NM(5), SITE(152265), t234203, uint32_t(1)); }); });
}
// dim6 146372
Value f16830(Value c2_91023, Value d_91019) { Globals& G = *now_; 
return ({ const Value t235244[] = {({ const Value t235245 = c2_91023; ({ const Value t235246[] = {Value(function(w16831, "", 1, {d_91019}, 2))}; invoke(t235245, NM(41), SITE(153003), t235246, uint32_t(1)); }); })}; call(G.css10_4500, undefined, t235244, uint32_t(1)); });
}
// function 146727
Value w16906(const Call& c) { Globals& G = *now_; (void)c;     Value __91208 = c[0]; Value n3_91209 = c[1]; 
return listed({Value((std::cos(((num(n3_91209) * num(G.TAU70_4510)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_91209) * num(G.TAU70_4510)) / 6.0)) * 0.026))});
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
// truth 147339
Value w17026(const Call& c) { Globals& G = *now_; (void)c;     Value d_91527 = c[0]; 
return made(SHAPE(2372), {TX(14999), listed({({ Obj* t236663 = object(6); copyInto(t236663, d_91527); t236663->put(NM(392), TX(2058)); t236663->put(NM(897), TX(3796)); t236663->put(NM(68), Value(18.2)); t236663->put(NM(463), Value(0.0)); t236663->put(NM(857), Value(function(w17027, "play", 1, {d_91527}, 2))); Value{t236663}; }), ({ Value t236668 = made(SHAPE(802), {({ Obj* t236664 = object(6); copyInto(t236664, d_91527); t236664->put(NM(392), TX(14955)); t236664->put(NM(78), Value(5.0)); t236664->put(NM(990), Value(1.0)); t236664->put(NM(68), Value(15.0)); t236664->put(NM(857), G.corner3_6079); Value{t236664}; }), ({ Obj* t236665 = object(5); copyInto(t236665, d_91527); t236665->put(NM(392), TX(14969)); t236665->put(NM(78), Value(19.0)); t236665->put(NM(68), Value(2.0)); t236665->put(NM(857), G.ditched_6082); Value{t236665}; }), ({ Obj* t236666 = object(5); copyInto(t236666, d_91527); t236666->put(NM(392), TX(13171)); t236666->put(NM(78), Value(19.0)); t236666->put(NM(68), Value(15.0)); t236666->put(NM(857), G.landed_6080); Value{t236666}; }), ({ Obj* t236667 = object(6); copyInto(t236667, d_91527); t236667->put(NM(392), TX(13206)); t236667->put(NM(78), Value(1.0)); t236667->put(NM(990), Value(0.0)); t236667->put(NM(68), Value(20.0)); t236667->put(NM(857), G.caught_6081); Value{t236667}; })}); element(t236668, get(d_91527, NM(107), SITE(153933))); }), ({ Obj* t236669 = object(6); copyInto(t236669, d_91527); t236669->put(NM(392), TX(2058)); t236669->put(NM(897), TX(3796)); t236669->put(NM(68), Value(18.3)); t236669->put(NM(463), Value(0.0)); t236669->put(NM(857), Value(function(w17028, "play", 1, {d_91527}, 2))); Value{t236669}; })})});
}
// standing2 147431
Value w17038(const Call& c) { Globals& G = *now_; (void)c;     Value k_91544 = c[0]; Value G14_91545 = c[1]; Value dead2_91546 = c[2]; 
Value d_91547 = made(SHAPE(137), {k_91544}); Value at11_91548 = (truthy(dead2_91546) ? ({ const Value t236688[] = {d_91547, G14_91545}; call(G.wrecked_4599, undefined, t236688, uint32_t(2)); }) : ({ const Value t236689[] = {d_91547}; call(G.low7_4586, undefined, t236689, uint32_t(1)); })); const Value t236690 = at11_91548; needObject(t236690); Value hood_91549 = get(t236690, NM(1696), SITE(153956)); Value car3_91550 = restOf(t236690, {NM(1696)});
return made(SHAPE(2376), {car3_91550, listed({({ const Value t236691[] = {d_91547, G14_91545, ({ const Value t236692 = get(at11_91548, NM(143), SITE(153957)); truthy(t236692) ? t236692 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2377), {dead2_91546, Value((truthy(dead2_91546) ? 0.25 : 0.0))})}; call(G.ghost_4589, undefined, t236691, uint32_t(6)); })})});
}
// function 149101
Value w17187(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91968 = c[0]; 
const Value t237576 = c2_91968; needObject(t237576); Value P14_91969 = get(t237576, NM(601), SITE(154619)); Value G14_91970 = get(t237576, NM(398), SITE(154620)); double a2_91971 = (num(get(G14_91970, NM(509), SITE(154621))) - 0.12); Value b_91972 = add(get(G14_91970, NM(507), SITE(154622)), Value(0.1)); Value k_91973 = ({ const Value t237577[] = {TX(925), Value((num(get(P14_91969, NM(37), SITE(154623))) - 0.5))}; construct(G.Way2_4405, t237577, uint32_t(2)); });
(void)({ const Value t237582 = ({ const Value t237580 = ({ const Value t237578 = k_91973; ({ const Value t237579[] = {Value(a2_91971), Value(1.4)}; invoke(t237578, NM(886), SITE(154624), t237579, uint32_t(2)); }); }); ({ const Value t237581[] = {Value(1.0)}; invoke(t237580, NM(613), SITE(154625), t237581, uint32_t(1)); }); }); ({ const Value t237583[] = {TX(770), Value(1.0)}; invoke(t237582, NM(890), SITE(154626), t237583, uint32_t(2)); }); });
Value t0_91974 = get(k_91973, NM(93), SITE(154627));
(void)({ const Value t237586 = ({ const Value t237584 = k_91973; ({ const Value t237585[] = {b_91972, Value(0.95)}; invoke(t237584, NM(886), SITE(154628), t237585, uint32_t(2)); }); }); ({ const Value t237587[] = {Value((-1.0))}; invoke(t237586, NM(613), SITE(154629), t237587, uint32_t(1)); }); });
Value t1_91975 = get(k_91973, NM(93), SITE(154630));
(void)({ const Value t237592 = ({ const Value t237590 = ({ const Value t237588 = k_91973; ({ const Value t237589[] = {TX(770), Value(2.8)}; invoke(t237588, NM(890), SITE(154631), t237589, uint32_t(2)); }); }); ({ const Value t237591[] = {Value((num(get(P14_91969, NM(37), SITE(154632))) - 0.5)), Value(1.6)}; invoke(t237590, NM(886), SITE(154633), t237591, uint32_t(2)); }); }); ({ const Value t237593[] = {Value(1.0)}; invoke(t237592, NM(82), SITE(154634), t237593, uint32_t(1)); }); });
return made(SHAPE(2340), {get(k_91973, NM(93), SITE(154635)), listed({listed({add(t1_91975, Value(0.5)), TX(925), TX(15058)})}), Value(array()), Value(function(w17188, "at", 1, {k_91973, t0_91974, t1_91975, Value(a2_91971)}, 2))});
}
// story2 149239
Value w17233(const Call& c) { Globals& G = *now_; (void)c;     Value id_92054 = c[0]; Value c2_92055 = c[1]; 
return ({ Obj* t237725 = object(2); t237725->put(NM(1), id_92054); copyInto(t237725, ({ const Value t237726 = element(G.STORIES3_4653, id_92054); const Value t237727 = element(t237726, Value(1.0)); ({ const Value t237728[] = {c2_92055}; call(t237727, t237726, t237728, uint32_t(1)); }); })); Value{t237725}; });
}
// function 150018
Value w17316(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t238650 = listOf(c[0]); Value t_92304 = element(t238650, 0.0); Value w_92305 = element(t238650, 1.0); Value when_92306 = element(t238650, 2.0); 
return listed({t_92304, w_92305, (truthy(element(G.BY_4643, when_92306)) ? when_92306 : ({ Value t238653 = ({ const Value t238652 = get(self, NM(2341), SITE(155625)); Value t238651 = get(t238652, NM(1904), SITE(155623)); if (!truthy(t238651)) { t238651 = Value(object()); set(t238652, NM(1904), t238651, SITE(155624)); } t238651; }); f5237(t238653, w_92305, when_92306, get(get(self, NM(141), SITE(155626)), NM(86), SITE(155627)), undefined); }))});
}
// bonnet 150486
Value w17395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92552 = c[0]; Value V3_92553 = c[1]; Value G14_92554 = c[2]; Value rudy_92555 = c[3]; Value R3_92556 = c[4]; 
Value L2_92557 = get(get(get(self, NM(898), SITE(156594)), NM(1153), SITE(156595)), NM(841), SITE(156596)); Value q2_92558 = ({ const Value t239616 = L2_92557; !truthy(t239616) ? t239616 : (truthy(get(G14_92554, NM(525), SITE(156599))) ? get(L2_92557, NM(742), SITE(156597)) : get(L2_92557, NM(1696), SITE(156598))); });
if ((!truthy(q2_92558) || less(lengthOf(q2_92558, SITE(156600)), Value(3.0), 0))) {
return undefined;
}
double w_92559 = ({ Value t239619 = element(({ const Value t239617 = q2_92558; ({ const Value t239618[] = {Value((-1.0))}; invoke(t239617, NM(6), SITE(156601), t239618, uint32_t(1)); }); }), 0.0); (num(t239619) - num(element(element(q2_92558, 0.0), 0.0))); }); Value m3_92560 = (truthy(R3_92556) ? get(get(self, NM(418), SITE(156602)), NM(1703), SITE(156603)) : (truthy(rudy_92555) ? Value((num(get(get(get(get(self, NM(418), SITE(156604)), NM(6), SITE(156605)), NM(1458), SITE(156606)), NM(0), SITE(156607))) - 0.02)) : add(get(get(get(get(self, NM(418), SITE(156608)), NM(6), SITE(156609)), NM(600), SITE(156610)), NM(0), SITE(156611)), Value(0.1))));
(void)({ const Value t239620 = p_92552; ({ const Value t239621[] = {({ const Value t239622 = V3_92553; ({ const Value t239623[] = {m3_92560}; invoke(t239622, NM(76), SITE(156612), t239623, uint32_t(1)); }); }), ({ Value t239624 = get(V3_92553, NM(799), SITE(156613)); add(t239624, Value((0.05 * num(get(V3_92553, NM(107), SITE(156614)))))); }), Value(function(w17396, "", 1, {Value(w_92559), self}, 2))}; invoke(t239620, NM(6), SITE(156615), t239621, uint32_t(3)); }); });
return undefined;
}
// save 150583
Value w17417(const Call& c) { (void)c;   const Value app_92610 = c.fn->held_()[0];  Value m3_92613 = c[0]; 
return ({ const Value t239768 = get(app_92610, NM(1479), SITE(156736)); ({ const Value t239769[] = {TX(1117), m3_92613}; invoke(t239768, NM(150), SITE(156737), t239769, uint32_t(2)); }); });
}
// function 151789
Value w17613(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_93181 = num(c.fn->held_()[0]); const Value car3_93177 = c.fn->held_()[1]; const double door4_93183 = num(c.fn->held_()[2]); const bool sat_93184 = truthy(c.fn->held_()[3]); const Value c2_93173 = c.fn->held_()[4];  Value x_93185 = c[0]; Value k_93186 = c[1]; 
double f3_93187 = Jmax(1.0, (52.0 / num(k_93186))); double K_93188 = (num(k_93186) * f3_93187);
(void)({ const Value t241159 = x_93185; ({ const Value t241160[] = {Value(0.0), Value(((-jolt_93181) * num(k_93186)))}; invoke(t241159, NM(153), SITE(157743), t241160, uint32_t(2)); }); });
(void)({ const Value t241161 = x_93185; ({ const Value t241162[] = {Value((1.0 / f3_93187)), Value((1.0 / f3_93187))}; invoke(t241161, NM(128), SITE(157744), t241162, uint32_t(2)); }); });
(void)({ const Value t241163 = car3_93177; ({ const Value t241164[] = {x_93185, made(SHAPE(2032), {Value(function(w17614, "X", 1, {Value(K_93188)}, 2)), Value(0.0), Value(K_93188), Value((60.0 * K_93188)), Value((12.0 * K_93188))}), made(SHAPE(2465), {({ const Value t241165[] = {Value(door4_93183)}; call(G.clamp45_4759, undefined, t241165, uint32_t(1)); }), Value(sat_93184), get(c2_93173, NM(171), SITE(157745))})}; invoke(t241163, NM(271), SITE(157746), t241164, uint32_t(3)); }); });
return undefined;
}
// function 151869
Value w17624(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_93244 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_93245 = c[0]; 
Value A3_93246 = ({ Value t241239 = G.ART_1119; element(t241239, get(q2_93245, NM(78), SITE(157780))); }); double x_93247 = ({ Value t241240 = a2_93244->v; (num(t241240) - num(get(A3_93246, NM(509), SITE(157781)))); }); Value m3_93248 = ({ Value t241241 = a2_93244->v; add(t241241, Value((num(lengthOf(A3_93246, SITE(157782))) / 2.0))); });
(void)(a2_93244->v = ({ Value t241242 = a2_93244->v; add(t241242, add(lengthOf(A3_93246, SITE(157783)), Value(1.05))); }));
return ({ Obj* t241243 = object(4); copyInto(t241243, q2_93245); t241243->put(NM(0), Value(x_93247)); t241243->put(NM(191), m3_93248); t241243->put(NM(1353), A3_93246); Value{t241243}; });
}
// box 152058
Value w17652(const Call& c) { (void)c;     Value v_93350 = c[0]; 
return listed({Value((((-num(v_93350)) / 2.0) - 0.5)), Value(((num(v_93350) / 2.0) + 1.8))});
}
// function 152159
Value w17665(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93408 = c.fn->held_()[0]; const Value p_93407 = c.fn->held_()[1];  Value s2_93411 = c[0]; Value n3_93412 = c[1]; 
Value o_93413 = ({ const Value t241767 = G.bank5_4808; ({ const Value t241768[] = {c2_93408, n3_93412}; invoke(t241767, NM(353), SITE(158118), t241768, uint32_t(2)); }); }); Value q2_93414 = ({ const Value t241769 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t241770[] = {Value(function(w17666, "", 2, {o_93413}, 2))}; invoke(t241769, NM(41), SITE(158119), t241770, uint32_t(1)); }); });
(void)({ const Value t241771 = p_93407; ({ const Value t241772[] = {s2_93411, Value(((-1.32) + (num(n3_93412) * 0.88))), Value(2.98), Value(0.72), glue({TX(2251), q2_93414, TX(74)})}; invoke(t241771, NM(93), SITE(158120), t241772, uint32_t(5)); }); });
if (less(o_93413, Value(0.01), 1)) {
(void)({ const Value t241773 = p_93407; ({ const Value t241774[] = {Value(((-1.32) + (num(n3_93412) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_93413)))}; invoke(t241773, NM(280), SITE(158121), t241774, uint32_t(5)); }); });
}
return undefined;
}
// function 152246
Value w17681(const Call& c) { Globals& G = *now_; (void)c;   const Value p_93448 = c.fn->held_()[0]; const Value a2_93450 = c.fn->held_()[1]; const Value z_93452 = c.fn->held_()[2]; const Value b_93451 = c.fn->held_()[3]; const Value col_93453 = c.fn->held_()[4]; const Value w_93454 = c.fn->held_()[5];  Value c2_93455 = c[0]; Value n3_93456 = c[1]; 
return ({ const Value t241824[] = {p_93448, ({ const Value t241825 = element(G.HAND2_4833, c2_93455); ({ const Value t241826[] = {Value(function(w17682, "", 1, {a2_93450, n3_93456, z_93452, b_93451}, 2))}; invoke(t241825, NM(41), SITE(158148), t241826, uint32_t(1)); }); }), Value(1.0), col_93453, w_93454}; call(G.inked_4830, undefined, t241824, uint32_t(5)); });
}
// function 153537
Value w17844(const Call& c) { (void)c;   const Value tip2_94144 = c.fn->held_()[0];  Value p2_94149 = c[0]; 
return ({ const Value t243734 = p2_94149; ({ const Value t243735[] = {Value((num(tip2_94144) * 0.1)), Value((0.11 + (0.03 * num(tip2_94144)))), Value(0.5), Value(0.009)}; invoke(t243734, NM(281), SITE(159755), t243735, uint32_t(4)); }); });
}
// function 153538
Value w17845(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W6_94145 = num(c.fn->held_()[0]); const Value tip2_94144 = c.fn->held_()[1]; const double H5_94146 = num(c.fn->held_()[2]); const double r_94147 = num(c.fn->held_()[3]); const Value q2_94137 = c.fn->held_()[4]; const Value arm3_94138 = c.fn->held_()[5];  Value p2_94150 = c[0]; 
return ({ const Value t243736 = p2_94150; ({ const Value t243737[] = {Value(((-W6_94145) * num(tip2_94144))), Value(0.0), Value(function(w17846, "", 1, {Value(W6_94145), Value(H5_94146), Value(r_94147), q2_94137, tip2_94144, arm3_94138, self}, 2))}; invoke(t243736, NM(404), SITE(159756), t243737, uint32_t(3)); }); });
}
// put 153670
Value w17857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94179 = c[0]; 
(void)({ const Value t243834 = get(self, NM(204), SITE(159840)); ({ const Value t243835[] = {TX(4430), get(d_94179, NM(60), SITE(159841))}; invoke(t243834, NM(2217), SITE(159842), t243835, uint32_t(2)); }); });
if (({ Value t243839 = ({ Value t243837; t243837 = ({ const Value t243838 = get(self, NM(755), SITE(159843)); if (t243838.none()) goto L243836; get(t243838, NM(167), SITE(159844)); }); L243836: t243837; }); equal(t243839, get(d_94179, NM(167), SITE(159845))); })) {
{
(void)({ const Value t243840 = d_94179; set(self, NM(755), t243840, SITE(159846)); t243840; });
return undefined;
}
}
(void)({ const Value t243841 = self; ({ const Value t243842[] = {d_94179, ({ Value t243843 = lengthOf(get(d_94179, NM(2145), SITE(159847)), SITE(159848)); f5357(t243843, get(d_94179, NM(2926), SITE(159849))); }), Value(true)}; invoke(t243841, NM(1193), SITE(159850), t243842, uint32_t(3)); }); });
return undefined;
}
// lend 154657
Value w18003(const Call& c) { (void)c;     Value q2_94758 = c[0]; 
return made(SHAPE(2494), {Value(10.2), Value(8.2), listed({TX(3796), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4111), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4088), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3647), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4128), Value((-8.0)), Value(0.3)})}), Value(function(w18004, "live", 2, {q2_94758}, 2))});
}
// goto 155489
Value w18155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_95102 = restArgs(c, 0); 
(void)({ const Value t246284 = self; invoke(t246284, NM(1971), SITE(161087), nullptr, uint32_t(0)); });
(void)({ const Value t246285 = self; invoke(t246285, NM(868), SITE(161088), nullptr, uint32_t(0)); });
(void)({ const Value t246286 = at11_95102; set(self, NM(6), t246286, SITE(161089)); t246286; });
(void)({ const Value t246287 = null; set(self, NM(265), t246287, SITE(161090)); t246287; });
(void)({ const Value t246288 = self; invoke(t246288, NM(271), SITE(161091), nullptr, uint32_t(0)); });
return undefined;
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
// function 156934
Value w18403(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248060 = G.tour_5129; ({ const Value t248061[] = {TX(2289), Value(({ Value t248062 = add(get(get(G.tour_5129, NM(150), SITE(162906)), NM(62), SITE(162907)), Value(1.0)); Jmod(num(t248062), num(lengthOf(G.LANDS4_4090, SITE(162908)))); }))}; invoke(t248060, NM(421), SITE(162909), t248061, uint32_t(2)); }); });
(void)({ const Value t248063 = G.tour_5129; invoke(t248063, NM(425), SITE(162910), nullptr, uint32_t(0)); });
(void)({ const Value t248064[] = {({ Value t248067 = add(({ Value t248065 = G.LANDS4_4090; element(t248065, get(get(G.tour_5129, NM(150), SITE(162911)), NM(62), SITE(162912))); }), TX(2582)); add(t248067, ({ Value t248066 = G.LINES5_4091; element(t248066, get(get(G.tour_5129, NM(150), SITE(162913)), NM(62), SITE(162914))); })); }), TX(26), Value(4000.0)}; call(G.say3_6156, undefined, t248064, uint32_t(3)); });
if (equal(G.sheet8_5089, TX(2607))) {
(void)f5406(TX(2607), Value(true));
}
return undefined;
}
// function 156950
Value w18409(const Call& c) { Globals& G = *now_; (void)c;      
return f5406((truthy(G.sheet8_5089) ? G.sheet8_5089 : (truthy(get(G.S36_4966, NM(2213), SITE(162916))) ? TX(4338) : TX(4437))), undefined);
}
// function 157205
Value w18445(const Call& c) { Globals& G = *now_; (void)c;     Value side7_95552 = c[0]; 
return ({ const Value t248223 = G.tour_5129; ({ const Value t248224[] = {side7_95552}; invoke(t248223, NM(2606), SITE(163076), t248224, uint32_t(1)); }); });
}
// function 157611
Value w18550(const Call& c) { (void)c;     Value e_95692 = c[0]; 
if (truthy(get(get(get(e_95692, NM(3299), SITE(163720)), NM(2224), SITE(163721)), NM(2213), SITE(163722)))) {
(void)f5408(num(get(get(get(e_95692, NM(3299), SITE(163723)), NM(2224), SITE(163724)), NM(2213), SITE(163725))));
}
return undefined;
}
// gauges 157706
Value w18565(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_4966;
}
// anim 157762
Value w18570(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_4966, NM(1003), SITE(163763)), NM(2230), SITE(163764));
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f26, "townfolk.js:29 h4"},
{(const void*)w144, "waterface.js:32 function"},
{(const void*)f166, "germanyview.js:113 has8"},
{(const void*)f229, "germanyland.js:81 gab"},
{(const void*)w333, "road.js:42 function"},
{(const void*)f452, "massif.js:18 skyline"},
{(const void*)f456, "massif.js:22 t"},
{(const void*)w477, "figure.js:152 function"},
{(const void*)w555, "figure.js:197 mic"},
{(const void*)f597, "fauna.js:159 horn3"},
{(const void*)w754, "roadstop.js:52 function"},
{(const void*)w814, "restplace.js:76 function"},
{(const void*)f817, "restplace.js:79 playground"},
{(const void*)g849, "stationlocal.js:64 function"}, {(const void*)w849, "stationlocal.js:64 function"},
{(const void*)g949, "stationlocal.js:124 function"}, {(const void*)w949, "stationlocal.js:124 function"},
{(const void*)g1024, "stationwild.js:12 function"}, {(const void*)w1024, "stationwild.js:12 function"},
{(const void*)w1045, "stationwild.js:20 when"},
{(const void*)g1129, "stationwild.js:56 function"}, {(const void*)w1129, "stationwild.js:56 function"},
{(const void*)g1183, "stationrest.js:50 function"}, {(const void*)w1183, "stationrest.js:50 function"},
{(const void*)g1210, "stationrest.js:60 function"}, {(const void*)w1210, "stationrest.js:60 function"},
{(const void*)g1302, "stationplays.js:24 idle"}, {(const void*)w1302, "stationplays.js:24 idle"},
{(const void*)w1307, "stationplays.js:36 function"},
{(const void*)f1420, "roadsky.js:54 X"},
{(const void*)w1439, "africabeasts.js:108 function"},
{(const void*)w1445, "carlines.js:78 function"},
{(const void*)w1453, "carforms.js:384 function"},
{(const void*)f1505, "carart.js:1207 by2"},
{(const void*)w1532, "carart.js:1275 function"},
{(const void*)f1591, "carart.js:1399 seg2"},
{(const void*)f1595, "carart.js:1411 still11"},
{(const void*)f1605, "carart.js:1419 dots2"},
{(const void*)f1606, "carart.js:1423 metal_"},
{(const void*)w1625, "roadcut.js:18 function"},
{(const void*)f1779, "leaf.js:6 retire"},
{(const void*)f1866, "lightview.js:36 dazzle"},
{(const void*)f1876, "roadview.js:208 R3"},
{(const void*)f1890, "roadview.js:305 glareLow"},
{(const void*)f1909, "roadview.js:333 headland"},
{(const void*)f1922, "roadview.js:352 yard2"},
{(const void*)w1950, "roadview.js:405 function"},
{(const void*)f1979, "roadview.js:457 littles13"},
{(const void*)f1982, "roadview.js:462 lives"}, {(const void*)w1982, "roadview.js:462 lives"},
{(const void*)f1988, "roadview.js:467 put5"}, {(const void*)w1988, "roadview.js:467 put5"},
{(const void*)w2056, "roadview.js:607 function"},
{(const void*)f2091, "roadview.js:690 H5"},
{(const void*)f2403, "nevadacanyon.js:55 flush2"},
{(const void*)f2462, "africalittles.js:16 woman"},
{(const void*)f2493, "africaview.js:107 bank6"},
{(const void*)w2573, "asiaview.js:116 function"},
{(const void*)w2586, "asiaview.js:135 function"},
{(const void*)f2699, "africaplaces.js:52 barerows"},
{(const void*)f2926, "mooncity.js:70 r"}, {(const void*)w2926, "mooncity.js:70 r"},
{(const void*)w2968, "mooncity.js:115 function"},
{(const void*)f3016, "mooncity.js:177 t"},
{(const void*)w3343, "japantokyo.js:174 function"},
{(const void*)f3352, "japantokyo.js:188 rails2"},
{(const void*)w3393, "japantowns.js:24 function"},
{(const void*)f3415, "japansights.js:38 arcadegate"}, {(const void*)w3415, "japansights.js:38 arcadegate"},
{(const void*)w3508, "mould.js:24 function"},
{(const void*)f3522, "gallery.js:16 strip4"},
{(const void*)f3529, "gallery.js:19 W6"},
{(const void*)w3566, "form3.js:19 function"},
{(const void*)w3608, "form3.js:125 function"},
{(const void*)w3622, "form3.js:137 function"},
{(const void*)w3669, "form3.js:152 function"},
{(const void*)w3690, "form3.js:180 function"},
{(const void*)f3703, "houses.js:19 land"},
{(const void*)f4004, "solid.js:114 e"},
{(const void*)w4231, "radio.js:24 function"},
{(const void*)w4247, "builder.js:25 function"},
{(const void*)w4370, "career.js:71 function"},
{(const void*)w4535, "career.js:787 function"},
{(const void*)f4543, "career.js:815 winter2"},
{(const void*)w4569, "career.js:842 function"},
{(const void*)w4637, "shoprudy.js:34 function"},
{(const void*)f4673, "shopcar.js:46 geo"},
{(const void*)w4688, "shopmarta.js:20 function"},
{(const void*)w4690, "shopmarta.js:21 function"},
{(const void*)f4726, "shopunder.js:46 at11"}, {(const void*)w4726, "shopunder.js:46 at11"},
{(const void*)w4767, "shopollie.js:72 function"},
{(const void*)f4814, "shopdrive.js:27 still8"}, {(const void*)w4814, "shopdrive.js:27 still8"},
{(const void*)f4856, "shophome.js:15 put5"},
{(const void*)w4867, "shophome.js:52 function"},
{(const void*)w5005, "shopshed.js:201 function"},
{(const void*)w5041, "shopshed.js:240 function"},
{(const void*)w5062, "shopshed.js:263 function"},
{(const void*)f5201, "shopacts.js:101 fit2"}, {(const void*)w5201, "shopacts.js:101 fit2"},
{(const void*)w5210, "shopacts.js:123 function"},
{(const void*)w5296, "shopdeal.js:113 function"},
{(const void*)f5346, "shopfilm.js:51 filmsFor"},
{(const void*)w5490, "report.js:47 function"},
{(const void*)w5650, "draw.js:172 lines"},
{(const void*)w5699, "dials2.js:11 figured"},
{(const void*)w5726, "dials2.js:72 live"},
{(const void*)f5740, "dials2.js:122 paper2"},
{(const void*)w5820, "dials2.js:330 live"},
{(const void*)w5834, "dials2.js:359 max"},
{(const void*)w5857, "dials2.js:408 max"},
{(const void*)w5930, "dials.js:112 two"},
{(const void*)w5944, "dials.js:151 function"},
{(const void*)w5967, "dials.js:219 live"},
{(const void*)w6120, "townfolk.js:11 busy"},
{(const void*)w6122, "townfolk.js:27 townOf"},
{(const void*)w6167, "form.js:21 less"},
{(const void*)w6174, "form.js:40 arc"},
{(const void*)w6284, "germanchurches.js:11 function"},
{(const void*)w6335, "germanydom.js:54 before"},
{(const void*)w6362, "alpsview.js:7 function"},
{(const void*)w6367, "alpsview.js:8 loop"},
{(const void*)f6397, "alpsview.js:63 sag"},
{(const void*)f6538, "germanysights.js:131 h4"},
{(const void*)w6566, "germanyland.js:10 port"},
{(const void*)w6605, "germanyland.js:61 has"},
{(const void*)w6688, "germanylittles.js:45 whitegate"},
{(const void*)w6689, "germanylittles.js:48 maytree"},
{(const void*)w6710, "germanylittles.js:87 fleamarket"},
{(const void*)w6756, "road.js:7 dice2"},
{(const void*)w6760, "road.js:7 function"},
{(const void*)w6773, "roadfine.js:44 function"},
{(const void*)w6827, "roadhorn.js:66 horn"},
{(const void*)w6899, "roadclose.js:34 ahead"},
{(const void*)w6947, "roadroom.js:50 lean"},
{(const void*)w7001, "traffic.js:16 rnd"},
{(const void*)w7045, "figure.js:6 tog"},
{(const void*)w7137, "figure.js:101 catch"},
{(const void*)w7304, "moonsuit.js:20 outfit"},
{(const void*)w7306, "stationroom.js:5 clamp4"},
{(const void*)w7387, "roadstop.js:135 function"},
{(const void*)w7440, "stationlocal.js:32 table3"},
{(const void*)g7510, "stationplays.js:90 function"}, {(const void*)w7510, "stationplays.js:90 function"},
{(const void*)w7608, "stationlife.js:73 p"},
{(const void*)w7631, "stationlife.js:105 x"},
{(const void*)w7718, "stationlife.js:203 function"},
{(const void*)w7766, "stationlife.js:253 bowl"},
{(const void*)w7807, "stationlife.js:260 bubble"},
{(const void*)w7874, "carlines.js:66 kindsOf"},
{(const void*)w7890, "bodylight.js:6 run3"},
{(const void*)w7996, "roaddust.js:40 pieces"},
{(const void*)w8148, "cloudpaint.js:153 function"},
{(const void*)w8260, "wild.js:54 broken"},
{(const void*)w8335, "weatherview.js:45 sky"},
{(const void*)w8347, "weatherview.js:75 road"},
{(const void*)w8488, "roadview.js:117 function"},
{(const void*)f8613, "alpsvillage.js:67 p"},
{(const void*)w8625, "alpsvillage.js:84 regions3"},
{(const void*)w8626, "alpsland.js:5 lago"},
{(const void*)w8633, "alpsland.js:13 vineyards"},
{(const void*)w8649, "alpsland.js:25 share"},
{(const void*)w8725, "alpslittles.js:43 cheesefire"},
{(const void*)w8906, "nevadaview.js:273 nap"},
{(const void*)w9113, "nevadasights.js:49 function"},
{(const void*)w9159, "nevadasights.js:104 function"},
{(const void*)w9204, "nevadasights.js:155 function"},
{(const void*)w9326, "nevadalittles.js:138 convoy"},
{(const void*)w9415, "nevadacity.js:95 function"},
{(const void*)w9526, "africahouses.js:58 roofbags"},
{(const void*)w9537, "africalittles.js:23 shade4"},
{(const void*)w9557, "africalittles.js:39 baboons"},
{(const void*)w9699, "africaview.js:65 taxirank"},
{(const void*)w9719, "africaview.js:151 look2"},
{(const void*)w9833, "asiaview.js:9 function"},
{(const void*)w9954, "asiaview.js:317 bikes"},
{(const void*)w9980, "asiaview.js:361 netmenders"},
{(const void*)w10089, "asiaplaces.js:221 cyclos"},
{(const void*)w10145, "africaplaces.js:124 ringlight"},
{(const void*)w10159, "africaplaces.js:138 steamworks"},
{(const void*)w10177, "africaplaces.js:158 squarefire"},
{(const void*)w10283, "africa.js:107 species"},
{(const void*)w10335, "asiabazaar.js:30 function"},
{(const void*)w10562, "floridaview.js:245 cabrio"},
{(const void*)w10575, "floridaview.js:258 mailbox"},
{(const void*)w10936, "moonplace.js:39 lampOf"},
{(const void*)w10960, "moonstamp.js:34 dpr"},
{(const void*)w11196, "moonlockview.js:31 brushes"},
{(const void*)w11262, "moonstation.js:48 glass"},
{(const void*)f11273, "moonstation.js:71 mat5"}, {(const void*)w11273, "moonstation.js:71 mat5"},
{(const void*)f11450, "japankit.js:110 to"},
{(const void*)w11538, "japansights.js:62 bath2"},
{(const void*)f11558, "japanplaces.js:34 X"},
{(const void*)w11570, "japanplaces.js:41 function"},
{(const void*)w11603, "japanplaces.js:75 function"},
{(const void*)w11752, "japanlittles.js:144 function"},
{(const void*)w11784, "japanview.js:37 behind"},
{(const void*)w11887, "stamps.js:70 function"},
{(const void*)w11971, "close.js:14 function"},
{(const void*)f12029, "moon.js:49 line8"}, {(const void*)w12029, "moon.js:49 line8"},
{(const void*)w12067, "moon.js:71 function"},
{(const void*)f12091, "moon.js:99 at11"}, {(const void*)w12091, "moon.js:99 at11"},
{(const void*)w12113, "moon.js:115 function"},
{(const void*)w12210, "moon.js:155 function"},
{(const void*)w12246, "moon.js:209 function"},
{(const void*)f12252, "moon.js:212 quad"},
{(const void*)w12292, "form3.js:87 pieces2"},
{(const void*)w12302, "form3.js:95 function"},
{(const void*)w12313, "meet.js:1 BACK"},
{(const void*)w12335, "lineup.js:27 constructor"},
{(const void*)f12339, "lineup.js:35 k"},
{(const void*)w12357, "loose.js:44 spark"},
{(const void*)f12419, "scene.js:74 freeOf"},
{(const void*)w12443, "scene.js:95 function"},
{(const void*)w12524, "scene.js:176 function"},
{(const void*)w12530, "scene.js:179 function"},
{(const void*)w12598, "sky.js:55 step"},
{(const void*)w12628, "pen.js:28 function"},
{(const void*)w12684, "traffic.js:83 back"},
{(const void*)w12710, "traffic.js:135 lid"},
{(const void*)w12732, "traffic.js:182 nose"},
{(const void*)w12772, "traffic.js:258 face"},
{(const void*)w12834, "traffic.js:355 lid"},
{(const void*)w12845, "traffic.js:367 nose"},
{(const void*)w12870, "traffic.js:424 lid"},
{(const void*)w12930, "traffic.js:514 first"},
{(const void*)w13056, "eight.js:34 rear"},
{(const void*)w13159, "young.js:46 tread"},
{(const void*)w13177, "young.js:272 draw"},
{(const void*)f13215, "young.js:637 c2"},
{(const void*)w13220, "young.js:666 front"},
{(const void*)w13236, "street.js:5 sec2"},
{(const void*)w13269, "street.js:257 draw"},
{(const void*)w13309, "icons.js:5 function"},
{(const void*)w13332, "icons.js:105 dash"},
{(const void*)w13460, "cars2.js:190 bonnet"},
{(const void*)w13547, "hoods.js:66 draw"},
{(const void*)w13599, "maker.js:20 at"},
{(const void*)w13634, "mirror.js:32 function"},
{(const void*)w13638, "rules.js:37 function"},
{(const void*)w13664, "moonview.js:3 mixc8"},
{(const void*)w13723, "yard.js:6 constructor"},
{(const void*)w13873, "clocks.js:26 M5"},
{(const void*)f13940, "clocks.js:236 ink"}, {(const void*)w13940, "clocks.js:236 ink"},
{(const void*)f13948, "clocks.js:267 size2"},
{(const void*)w13967, "clocks.js:325 glowOf2"},
{(const void*)w14134, "cab.js:41 lowest"},
{(const void*)w14148, "glass.js:5 constructor"},
{(const void*)w14149, "glass.js:7 blades"},
{(const void*)w14469, "scene.js:250 has5"},
{(const void*)w14481, "scene.js:285 busy"},
{(const void*)w14512, "scene.js:394 function"},
{(const void*)w14694, "order.js:4 function"},
{(const void*)w14799, "crowd.js:50 scene"},
{(const void*)w14808, "crowd.js:98 count"},
{(const void*)w14870, "crowd.js:260 function"},
{(const void*)w14871, "crowd.js:260 function"},
{(const void*)w15005, "surroundlife.js:116 function"},
{(const void*)w15044, "surroundlife.js:158 function"},
{(const void*)w15049, "surroundlife.js:163 function"},
{(const void*)w15089, "surroundlife.js:200 function"},
{(const void*)w15204, "surround.js:115 function"},
{(const void*)w15243, "surround.js:156 function"},
{(const void*)w15299, "surround.js:222 function"},
{(const void*)f15455, "station.js:225 rnd5"},
{(const void*)w15506, "announcer.js:39 function"},
{(const void*)w15511, "announcer.js:46 function"},
{(const void*)f15741, "tour.js:146 side7"},
{(const void*)w15864, "career.js:179 function"},
{(const void*)w15931, "career.js:299 function"},
{(const void*)w15977, "career.js:450 title"},
{(const void*)w16009, "career.js:459 ok"},
{(const void*)w16276, "career.js:929 function"},
{(const void*)w16280, "career.js:932 function"},
{(const void*)w16311, "career.js:951 bank"},
{(const void*)w16320, "career.js:955 trap"},
{(const void*)w16400, "shoprudy.js:62 function"},
{(const void*)w16491, "shopmarta.js:50 function"},
{(const void*)w16539, "shopollie.js:1 still"},
{(const void*)w16642, "shopollie.js:125 function"},
{(const void*)f16830, "shophome.js:77 dim6"},
{(const void*)w16906, "shophome.js:136 function"},
{(const void*)w16990, "shopshed.js:87 wreck2"},
{(const void*)w17026, "shopshed.js:115 truth"},
{(const void*)w17038, "shopshed.js:158 standing2"},
{(const void*)w17187, "shoplife.js:44 function"},
{(const void*)w17233, "shoplife.js:81 story2"},
{(const void*)w17316, "shop.js:30 function"},
{(const void*)w17395, "shop.js:107 bonnet"},
{(const void*)w17417, "shopview.js:18 save"},
{(const void*)w17613, "firstplaces.js:80 function"},
{(const void*)w17624, "firstplaces.js:101 function"},
{(const void*)w17652, "firstplaces.js:142 box"},
{(const void*)w17665, "firstplaces.js:162 function"},
{(const void*)w17681, "firstevening.js:32 function"},
{(const void*)w17844, "tin.js:108 function"},
{(const void*)w17845, "tin.js:108 function"},
{(const void*)w17857, "lastweek.js:25 put"},
{(const void*)w18003, "weekcard.js:123 lend"},
{(const void*)w18155, "careerview.js:81 goto"},
{(const void*)w18340, "main.js:118 function"},
{(const void*)w18403, "main.js:236 function"},
{(const void*)w18409, "main.js:237 function"},
{(const void*)w18445, "main.js:279 function"},
{(const void*)w18550, "main.js:373 function"},
{(const void*)w18565, "main.js:393 gauges"},
{(const void*)w18570, "main.js:402 anim"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
