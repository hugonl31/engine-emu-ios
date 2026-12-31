#include "game.hpp"
// off3 11679
double f184(double i_8882, Value T5_8878, Value PX_8839, Value box10_8841, double pad3_8858, Value right_8842) { 
const Value t2311 = listOf(element(T5_8878, i_8882)); Value X_8883 = element(t2311, 0.0); Value n3_8884 = element(t2311, 1.0); Value q2_8885 = element(t2311, 2.0); Value a2_8886 = ({ const Value t2312[] = {X_8883, n3_8884}; call(PX_8839, undefined, t2312, uint32_t(2)); }); Value e_8887 = ({ const Value t2313[] = {X_8883, q2_8885}; call(PX_8839, undefined, t2313, uint32_t(2)); });
return ((Jmax(num(a2_8886), num(e_8887)) < (num(get(box10_8841, NM(7), SITE(1564))) - pad3_8858)) ? (-1.0) : (less(Value(Jmin(num(a2_8886), num(e_8887))), add(right_8842, Value(pad3_8858)), 1) ? 1.0 : 0.0));
}
// r 14036
Value f240(double n3_9337, Value o_9306) { Globals& G = *now_; 
return ({ const Value t3263[] = {get(o_9306, NM(131), SITE(2109)), Value(n3_9337)}; call(G.hash_228, undefined, t3263, uint32_t(2)); });
}
// function 17865
Value w294(const Call& c) { (void)c;   const double a2_9771 = num(c.fn->held_()[0]); const double g0_9721 = num(c.fn->held_()[1]); Box* f3_9770 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_9722 = num(c.fn->held_()[3]);  Value e_9772 = c[0]; 
return listed({listed({Value(((a2_9771 + 0.1) + (num(e_9772) * 0.457))), Value(((g0_9721 + ((num(f3_9770->v) - 1.0) * f0_9722)) + 0.2))}), listed({Value(((a2_9771 + 0.1) + (num(e_9772) * 0.457))), Value(((g0_9721 + ((num(f3_9770->v) - 1.0) * f0_9722)) + 1.15))})});
}
// trend 19910
Value w317(const Call& c) { Globals& G = *now_; (void)c;   const Value V4_10026 = c.fn->held_()[0]; const Value Ha_9956 = c.fn->held_()[1]; const double a2_10028 = num(c.fn->held_()[2]); const Value Hb_9957 = c.fn->held_()[3]; const Value L3_9955 = c.fn->held_()[4]; const double b_10029 = num(c.fn->held_()[5]);  Value x2_10031 = c[0]; 
return ({ Value t4963 = add(V4_10026, Value(({ double t4960 = (num(Ha_9956) - num(V4_10026)); (t4960 * (1.0 - num(({ const Value t4959[] = {x2_10031, Value(0.0), Value(a2_10028)}; call(G.ease_227, undefined, t4959, uint32_t(3)); })))); }))); add(t4963, Value(({ double t4962 = (num(Hb_9957) - num(V4_10026)); (t4962 * (1.0 - num(({ const Value t4961[] = {Value((num(L3_9955) - num(x2_10031))), Value(0.0), Value(b_10029)}; call(G.ease_227, undefined, t4961, uint32_t(3)); })))); }))); });
}
// fuel 20110
Value w346(const Call& c) { (void)c;   const Value taken_9994 = c.fn->held_()[0]; const Value put7_9996 = c.fn->held_()[1]; const Value r_9953 = c.fn->held_()[2]; const Value c2_9951 = c.fn->held_()[3]; Box* NAMES13_9888 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_9993 = c.fn->held_()[5];  Value x2_10165 = c[0]; Value over22_10166 = c[1]; 
(void)({ const Value t5125 = taken_9994; ({ const Value t5126[] = {listed({Value((num(x2_10165) - 1100.0)), add(x2_10165, Value(350.0))})}; invoke(t5125, NM(2), SITE(3236), t5126, uint32_t(1)); }); });
(void)f331(TX(40), x2_10165, made(SHAPE(66), {f379(r_9953, get(c2_9951, NM(114), SITE(3237)), NAMES13_9888), TX(214), get(c2_9951, NM(114), SITE(3238)), over22_10166, Value(std::floor((num(call(r_9953, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t5127 = r_9953; ({ const Value t5128[] = {Value((-0.05)), Value(0.05)}; invoke(t5127, NM(447), SITE(3239), t5128, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_9951, items_9993);
return undefined;
}
// function 20217
Value w364(const Call& c) { (void)c;   const Value out10_9958 = c.fn->held_()[0]; const Value L3_9955 = c.fn->held_()[1]; const Value zones_10010 = c.fn->held_()[2];  Value q2_10230 = c[0]; Value i_10231 = c[1]; 
if ((equal(get(q2_10230, NM(64), SITE(3259)), TX(217)) || equal(get(q2_10230, NM(64), SITE(3260)), TX(28)))) {
(void)({ Value t5162 = get(q2_10230, NM(7), SITE(3261)); f363(t5162, ({ const Value t5161 = ({ Value t5158; t5158 = ({ const Value t5160 = ({ Value t5159 = get(out10_9958, NM(481), SITE(3262)); element(t5159, add(i_10231, Value(1.0))); }); if (t5160.none()) goto L5157; get(t5160, NM(7), SITE(3263)); }); L5157: t5158; }); !t5161.none() ? t5161 : L3_9955; }), 80.0, zones_10010); });
}
return undefined;
}
// function 19845
Value w384(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_10296 = c.fn->held_()[0]; const Value sum5_10297 = c.fn->held_()[1]; const Value out10_10298 = c.fn->held_()[2]; Box* s2_10299 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_10294 = c.fn->held_()[4];  const Value t5264 = listOf(c[0]); Value type_10304 = element(t5264, 0.0); Value i_10305 = c[1]; 
double L3_10306 = ({ double t5265 = (num(element(raw_10296, i_10305)) / num(sum5_10297)); (t5265 * G.J2_764); });
(void)({ const Value t5266 = out10_10298; ({ const Value t5267[] = {made(SHAPE(70), {type_10304, s2_10299->v, Value(L3_10306), i_10305, j_10294})}; invoke(t5266, NM(2), SITE(3355), t5267, uint32_t(1)); }); });
(void)(s2_10299->v = add(s2_10299->v, Value(L3_10306)));
return undefined;
}
// ahead3 20442
Value f450(Value s2_10496, Value kind4_10497, Value max12_10498, Value list5_9946, Box* land2_9885, Box* find2_9923, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919) { Globals& G = *now_; if (missing(max12_10498)) max12_10498 = Value((200.0 * G.KM_761)); 
{ Value a2_10499 = s2_10496;
for (; ({ Value t5524 = a2_10499; less(t5524, add(s2_10496, max12_10498), 0); }); (void)(a2_10499 = ({ Value t5522 = a2_10499; add(t5522, Value((40.0 * G.KM_761))); }))) {
{
Value l_10500 = ({ const Value t5527 = ({ Value t5526 = a2_10499; f447(t5526, ({ Value t5525 = a2_10499; add(t5525, Value((40.0 * G.KM_761))); }), kind4_10497, land2_9885, find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919); }); ({ const Value t5528[] = {Value(function(w451, "", 1, {s2_10496}, 2))}; invoke(t5527, NM(370), SITE(3583), t5528, uint32_t(1)); }); });
if (truthy(l_10500)) {
return l_10500;
}
}
} }
return null;
}
Value w450(const Call& c) { (void)c; const Value list5_9946 = c.fn->held_()[0]; Box* land2_9885 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f450(c[0], c[1], c[2], list5_9946, land2_9885, find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919)); }
// carton 26902
Value w585(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value it_11582 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value area5_11575 = c.fn->held_()[4]; const Value S37_11577 = c.fn->held_()[5]; const Value c2_11569 = c.fn->held_()[6]; const Value w_11570 = c.fn->held_()[7]; const Value line8_11573 = c.fn->held_()[8];   
(void)({ double t8227 = (num(x_11580) - 0.035); f579(Value(t8227), Value((num(y_11581) - 0.05)), 0.085, 0.13, it_11582, undefined, area5_11575); });
(void)({ double t8229 = (num(x_11580) - 0.035); double t8230 = (num(y_11581) - 0.01); f579(Value(t8229), Value(t8230), 0.085, 0.04, ({ const Value t8228[] = {TX(382)}; call(tint4_11572, undefined, t8228, uint32_t(1)); }), Value(false), area5_11575); });
(void)({ Value t8231 = add(x_11580, Value(0.02)); f582(t8231, add(y_11581, Value(0.08)), S37_11577, tint4_11572, c2_11569, w_11570, line8_11573); });
return undefined;
}
// camera 26972
Value w601(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
(void)({ double t8318 = (num(x_11580) - 0.02); double t8319 = (num(y_11581) - 0.02); f579(Value(t8318), Value(t8319), 0.13, 0.09, ({ const Value t8317[] = {TX(79)}; call(tint4_11572, undefined, t8317, uint32_t(1)); }), undefined, area5_11575); });
(void)({ Value t8321 = add(x_11580, Value(0.11)); f579(t8321, y_11581, 0.05, 0.05, ({ const Value t8320[] = {TX(404)}; call(tint4_11572, undefined, t8320, uint32_t(1)); }), Value(false), area5_11575); });
return undefined;
}
// map 27031
Value w616(const Call& c) { (void)c;   const Value area5_11575 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3];   
return ({ const Value t8379[] = {listed({listed({Value((num(x_11580) - 0.06)), Value((num(y_11581) - 0.06))}), listed({add(x_11580, Value(0.16)), add(y_11581, Value(0.04))}), listed({add(x_11580, Value(0.18)), add(y_11581, Value(0.3))}), listed({Value((num(x_11580) - 0.06)), add(y_11581, Value(0.2))})}), ({ const Value t8380[] = {TX(417)}; call(tint4_11572, undefined, t8380, uint32_t(1)); })}; call(area5_11575, undefined, t8379, uint32_t(2)); });
}
// loot 27037
Value w620(const Call& c) { (void)c;   const Value disc_11576 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value line8_11573 = c.fn->held_()[4]; const Value c2_11569 = c.fn->held_()[5]; const Value w_11570 = c.fn->held_()[6];   
(void)({ const Value t8387[] = {add(x_11580, Value(0.04)), Value((num(y_11581) - 0.2)), Value(0.17), ({ const Value t8388[] = {TX(420)}; call(tint4_11572, undefined, t8388, uint32_t(1)); })}; call(disc_11576, undefined, t8387, uint32_t(4)); });
(void)({ Value t8390 = listed({listed({add(x_11580, Value(0.02)), Value((num(y_11581) - 0.04))}), listed({add(x_11580, Value(0.06)), add(y_11581, Value(0.02))})}); f580(t8390, 0.05, ({ const Value t8389[] = {TX(420)}; call(tint4_11572, undefined, t8389, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// mic 27123
Value w643(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value disc_11576 = c.fn->held_()[3]; const Value line8_11573 = c.fn->held_()[4]; const Value c2_11569 = c.fn->held_()[5]; const Value w_11570 = c.fn->held_()[6];   
(void)({ Value t8476 = listed({listed({x_11580, Value((num(y_11581) - 0.06))}), listed({add(x_11580, Value(0.02)), add(y_11581, Value(0.05))})}); f580(t8476, 0.03, ({ const Value t8475[] = {TX(79)}; call(tint4_11572, undefined, t8475, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ const Value t8477[] = {add(x_11580, Value(0.02)), add(y_11581, Value(0.08)), Value(0.035), ({ const Value t8478[] = {TX(85)}; call(tint4_11572, undefined, t8478, uint32_t(1)); })}; call(disc_11576, undefined, t8477, uint32_t(4)); });
return undefined;
}
// ring 29215
Value w732(const Call& c) { (void)c;   const bool fine_12213 = truthy(c.fn->held_()[0]); const Value al_12210 = c.fn->held_()[1]; const double edge5_12214 = num(c.fn->held_()[2]); Box* c2_12200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_12204 = c.fn->held_()[4]; const double lw_12211 = num(c.fn->held_()[5]);   
if (!fine_12213) {
return undefined;
}
(void)({ Value t10998 = c2_12200->v; ({ const double t10997 = (num(al_12210) * edge5_12214); set(t10998, NM(45), Value(t10997), SITE(7188)); t10997; }); });
(void)({ Value t11001 = c2_12200->v; ({ const Value t11000 = ({ const Value t10999 = get(o_12204, NM(48), SITE(7189)); truthy(t10999) ? t10999 : TX(606); }); set(t11001, NM(173), t11000, SITE(7190)); t11000; }); });
(void)({ const double t11002 = (lw_12211 * 2.0); set(c2_12200->v, NM(177), Value(t11002), SITE(7191)); t11002; });
(void)({ const Value t11003 = c2_12200->v; invoke(t11003, NM(178), SITE(7192), nullptr, uint32_t(0)); });
(void)({ const Value t11004 = al_12210; set(c2_12200->v, NM(45), t11004, SITE(7193)); t11004; });
return undefined;
}
// function 30338
Value w771(const Call& c) { (void)c;     Value q2_12599 = c[0]; 
return f767(q2_12599, false);
}
// function 31293
Value w815(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12751 = c.fn->held_()[0]; const Value p_12756 = c.fn->held_()[1]; const Value wood4_12771 = c.fn->held_()[2]; const Value T5_12746 = c.fn->held_()[3]; const Value css12_12753 = c.fn->held_()[4]; const Value n3_12758 = c.fn->held_()[5]; const Value G17_12765 = c.fn->held_()[6]; const Value seed2_12748 = c.fn->held_()[7]; const Value land2_12757 = c.fn->held_()[8]; const Value K_12744 = c.fn->held_()[9]; const Value I2_12768 = c.fn->held_()[10];   
Value V4_12886 = ({ const Value t13063[] = {get(G.IN_1211, NM(894), SITE(8442))}; call(box10_12751, undefined, t13063, uint32_t(1)); }); Value x_12887 = get(p_12756, NM(555), SITE(8443));
(void)({ const Value t13064 = V4_12886; ({ const Value t13065[] = {Value((num(x_12887) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f796(wood4_12771, undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t13064, NM(229), SITE(8444), t13065, uint32_t(5)); }); });
(void)({ const Value t13066 = V4_12886; ({ const Value t13067[] = {Value((num(x_12887) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f796(get(T5_12746, NM(892), SITE(8445)), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t13066, NM(229), SITE(8446), t13067, uint32_t(6)); }); });
(void)({ const Value t13068 = V4_12886; ({ const Value t13069[] = {Value((num(x_12887) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f796(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t13068, NM(229), SITE(8447), t13069, uint32_t(5)); }); });
Value t_12888 = add(x_12887, Value((num(get(p_12756, NM(77), SITE(8448))) * 0.22)));
(void)({ const Value t13070 = V4_12886; ({ const Value t13071[] = {Value((num(t_12888) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f796(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t13070, NM(229), SITE(8449), t13071, uint32_t(5)); }); });
(void)({ const Value t13072 = V4_12886; ({ const Value t13073[] = {Value((num(t_12888) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f796(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t13072, NM(229), SITE(8450), t13073, uint32_t(5)); }); });
(void)({ const Value t13074 = V4_12886; ({ const Value t13075[] = {Value((num(t_12888) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t13076[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_12758))))}; call(css12_12753, undefined, t13076, uint32_t(2)); }), Value(false)}; invoke(t13074, NM(229), SITE(8451), t13075, uint32_t(6)); }); });
{ double e_12889 = 0.0;
for (; (e_12889 < 3.0); (e_12889 = (e_12889 + 1.0))) {
(void)({ const Value t13078 = V4_12886; ({ const Value t13079[] = {Value(((num(x_12887) - ({ Value t13080 = get(p_12756, NM(77), SITE(8452)); (num(t13080) * (0.2 + (e_12889 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_12889) & i32(1.0))))), f796(element(G17_12765, Jmod(num(add(Value((e_12889 * 2.0)), seed2_12748)), 7.0)), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t13078, NM(229), SITE(8453), t13079, uint32_t(6)); }); });
} }
if (equal(land2_12757, TX(74))) {
{
double u_12890 = (num(x_12887) - (num(get(p_12756, NM(77), SITE(8454))) * 0.5)); double w_12891 = (0.5 + (0.5 * num(({ const Value t13081[] = {Value((num(get(K_12744, NM(148), SITE(8455))) * 3.0))}; call(G.sin6_1205, undefined, t13081, uint32_t(1)); }))));
(void)({ const Value t13082 = V4_12886; ({ const Value t13083[] = {Value(u_12890), Value(1.16), Value(0.1), f796(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t13082, NM(246), SITE(8456), t13083, uint32_t(4)); }); });
(void)({ const Value t13084 = V4_12886; ({ const Value t13085[] = {Value(u_12890), Value(1.3), Value(0.07), f796(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t13084, NM(246), SITE(8457), t13085, uint32_t(4)); }); });
(void)({ const Value t13086 = V4_12886; ({ const Value t13087[] = {Value((u_12890 + 0.07)), Value((1.2 + (0.1 * w_12891))), Value(0.04), Value(0.12), f796(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t13086, NM(229), SITE(8458), t13087, uint32_t(6)); }); });
}
}
return undefined;
}
// function 31814
Value w826(const Call& c) { (void)c;   const Value c2_12929 = c.fn->held_()[0];  const Value t13249 = listOf(c[0]); Value x_12957 = element(t13249, 0.0); Value y_12958 = element(t13249, 1.0); Value e_12959 = c[1]; 
return ({ const Value t13250 = c2_12929; const Value t13251 = element(t13250, (truthy(e_12959) ? TX(106) : TX(107))); ({ const Value t13252[] = {x_12957, y_12958}; call(t13251, t13250, t13252, uint32_t(2)); }); });
}
// function 32856
Value w913(const Call& c) { (void)c;   const Value look7_13352 = c.fn->held_()[0]; const Value K_13340 = c.fn->held_()[1]; const Value P15_13353 = c.fn->held_()[2]; const Value r_13354 = c.fn->held_()[3];  Value B13_13405 = c[0]; 
return ({ const Value t14115 = look7_13352; ({ const Value t14116[] = {K_13340, B13_13405, P15_13353, r_13354}; invoke(t14115, NM(592), SITE(9182), t14116, uint32_t(4)); }); });
}
// restCard 32871
Value f920(Value K_13423, Value i_13424, Value level2_13425) { Globals& G = *now_; 
const Value t14150 = K_13423; needObject(t14150); Value c2_13426 = get(t14150, NM(154), SITE(9197)); Value world_13427 = get(t14150, NM(144), SITE(9198)); Value css12_13428 = get(t14150, NM(248), SITE(9199)); Value mixc17_13429 = get(t14150, NM(249), SITE(9200)); Value L3_13430 = get(t14150, NM(186), SITE(9201)); Value line8_13431 = get(t14150, NM(48), SITE(9202)); Value ink_13432 = ({ const Value t14151[] = {({ const Value t14152[] = {line8_13431, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_13429, undefined, t14152, uint32_t(3)); }), Value(0.9)}; call(css12_13428, undefined, t14151, uint32_t(2)); }); Value look7_13433 = ({ Obj* t14153 = object(3); copyInto(t14153, ({ const Value t14154[] = {world_13427, i_13424}; call(G.lookOf3_1271, undefined, t14154, uint32_t(2)); })); t14153->put(NM(258), get(K_13423, NM(347), SITE(9203))); t14153->put(NM(918), ({ const Value t14155[] = {get(L3_13430, NM(78), SITE(9204)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t14156 = (0.2 + (0.16 * num(get(L3_13430, NM(340), SITE(9205))))); (t14156 + (0.64 * num(get(L3_13430, NM(278), SITE(9206))))); }))}; call(mixc17_13429, undefined, t14155, uint32_t(3)); })); Value{t14153}; }); Value n3_13434 = get(L3_13430, NM(218), SITE(9207));
(void)({ const Value t14157 = c2_13426; invoke(t14157, NM(31), SITE(9208), nullptr, uint32_t(0)); });
(void)({ const Value t14159 = ({ const Value t14158 = get(look7_13433, NM(462), SITE(9209)); truthy(t14158) ? t14158 : G.house_6412; }); ({ const Value t14160[] = {K_13423, ({ const Value t14161 = f850(K_13423, i_13424, ink_13432, level2_13425); ({ const Value t14162[] = {get(G.WC_1262, NM(133), SITE(9210))}; call(t14161, undefined, t14162, uint32_t(1)); }); }), look7_13433, ({ const Value t14163[] = {K_13423}; call(G.paintOf_1274, undefined, t14163, uint32_t(1)); }), Value(function(w921, "", 0, {css12_13428, n3_13434}, 2)), i_13424, G.WC_1262}; call(t14159, undefined, t14160, uint32_t(7)); }); });
(void)({ const Value t14164 = c2_13426; invoke(t14164, NM(38), SITE(9211), nullptr, uint32_t(0)); });
return undefined;
}
// function 33891
static Sleeper g1040(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13784 = c[0]; 
Value a2_13785 = ({ const Value t15942 = S37_13784; ({ const Value t15943[] = {({ Obj* t15944 = object(5); copyInto(t15944, ({ const Value t15945 = S37_13784; ({ const Value t15946[] = {TX(39)}; invoke(t15945, NM(936), SITE(10282), t15946, uint32_t(1)); }); })); t15944->put(NM(98), Value(2.0)); t15944->put(NM(99), TX(49)); t15944->put(NM(159), Value(2.0)); t15944->put(NM(57), ({ 0.0; undefined; })); Value{t15944}; }), TX(12)}; invoke(t15942, NM(947), SITE(10283), t15943, uint32_t(2)); }); });
(void)({ const Value t15947 = listed({TX(1073), Value((-0.06)), Value(1.42), TX(878)}); set(a2_13785, NM(126), t15947, SITE(10284)); t15947; });
(void)(co_await Each{({ const Value t15948 = a2_13785; ({ const Value t15949[] = {get(S37_13784, NM(7), SITE(10285)), get(S37_13784, NM(133), SITE(10286))}; invoke(t15948, NM(945), SITE(10287), t15949, uint32_t(2)); }); })});
(void)({ const Value t15950 = S37_13784; ({ const Value t15951[] = {TX(1074), Value((-12.0)), a2_13785}; invoke(t15950, NM(930), SITE(10288), t15951, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15952 = a2_13785; ({ const Value t15953[] = {TX(776), Value(2.5)}; invoke(t15952, NM(949), SITE(10289), t15953, uint32_t(2)); }); })});
Value k_13786 = ({ const Value t15954 = S37_13784; ({ const Value t15955[] = {TX(1000), TX(9)}; invoke(t15954, NM(947), SITE(10290), t15955, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15956 = k_13786; ({ const Value t15957[] = {add(get(S37_13784, NM(7), SITE(10291)), Value(1.0)), get(S37_13784, NM(133), SITE(10292))}; invoke(t15956, NM(945), SITE(10293), t15957, uint32_t(2)); }); })});
(void)({ const double t15958 = 1.0; set(a2_13785, NM(139), Value(t15958), SITE(10294)); t15958; });
(void)(co_await Each{({ const Value t15959 = k_13786; ({ const Value t15960[] = {TX(511), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t15959, NM(949), SITE(10295), t15960, uint32_t(3)); }); })});
(void)({ const Value t15961 = S37_13784; ({ const Value t15962[] = {TX(1074), Value((-12.0)), a2_13785}; invoke(t15961, NM(930), SITE(10296), t15962, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15963 = S37_13784; ({ const Value t15964[] = {({ const Value t15965 = k_13786; ({ const Value t15966[] = {TX(1006), Value(2.5)}; invoke(t15965, NM(949), SITE(10297), t15966, uint32_t(2)); }); }), ({ const Value t15967 = a2_13785; ({ const Value t15968[] = {TX(976), Value(2.5), made(SHAPE(118), {TX(719)})}; invoke(t15967, NM(949), SITE(10298), t15968, uint32_t(3)); }); })}; invoke(t15963, NM(285), SITE(10299), t15964, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15969 = S37_13784; ({ const Value t15970[] = {({ const Value t15971 = a2_13785; ({ const Value t15972[] = {Value((-1.0))}; invoke(t15971, NM(951), SITE(10300), t15972, uint32_t(1)); }); }), ({ const Value t15973 = k_13786; ({ const Value t15974[] = {Value(1.0)}; invoke(t15973, NM(951), SITE(10301), t15974, uint32_t(1)); }); })}; invoke(t15969, NM(285), SITE(10302), t15970, uint32_t(2)); }); })});
co_return undefined;
}
Value w1040(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1040(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34040
static Sleeper g1070(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_13840 = c.fn->held_()[0]; const Value S37_13838 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16268 = m3_13840; ({ const Value t16269[] = {add(element(get(S37_13838, NM(337), SITE(10522)), 1.0), Value(1.0)), get(m3_13840, NM(133), SITE(10523)), made(SHAPE(207), {Value(3.0)})}; invoke(t16268, NM(945), SITE(10524), t16269, uint32_t(3)); }); })});
(void)({ const bool t16270 = true; set(m3_13840, NM(955), Value(t16270), SITE(10525)); t16270; });
co_return undefined;
}
Value w1070(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1070(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34923
Value w1201(const Call& c) { (void)c;     Value a2_14141 = c[0]; 
return Value(({ const double t18411 = 1.0; set(a2_14141, NM(692), Value(t18411), SITE(11938)); t18411; }));
}
// function 35966
Value w1310(const Call& c) { (void)c;   const Value S37_14390 = c.fn->held_()[0];  Value __14392 = c[0]; Value i_14393 = c[1]; 
return ({ const Value t20309 = S37_14390; ({ const Value t20310[] = {({ const Value t20311 = S37_14390; ({ const Value t20312[] = {TX(715), TX(943), TX(39), TX(762)}; invoke(t20311, NM(946), SITE(13232), t20312, uint32_t(4)); }); }), TX(12)}; invoke(t20309, NM(947), SITE(13233), t20310, uint32_t(2)); }); });
}
// function 36113
static Sleeper g1332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14451 = c[0]; 
Value l_14452 = ({ const Value t20665 = listed({Value(0.0), Value(1.0)}); ({ const Value t20666[] = {Value(function(w1333, "", 1, {S37_14451}, 2))}; invoke(t20665, NM(16), SITE(13458), t20666, uint32_t(1)); }); }); Value b_14453 = ({ const Value t20667 = l_14452; ({ const Value t20668[] = {Value(function(w1334, "", 2, {S37_14451}, 2))}; invoke(t20667, NM(16), SITE(13459), t20668, uint32_t(1)); }); });
Box* on13_14454 = box(Value(true));
(void)({ const Value t20669 = S37_14451; ({ const Value t20670[] = {({ const Value t20671 = Value(function(w1335, "", 0, {Value(reinterpret_cast<uint64_t>(on13_14454), 0), l_14452, b_14453}, 0)); call(t20671, undefined, nullptr, uint32_t(0)); })}; invoke(t20669, NM(332), SITE(13460), t20670, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20672 = S37_14451; ({ Arr* t20673 = array(1); spread(t20673, ({ const Value t20674 = l_14452; ({ const Value t20675[] = {Value(function(w1337, "", 2, {S37_14451}, 2))}; invoke(t20674, NM(16), SITE(13461), t20675, uint32_t(1)); }); })); const Value t20673r = invoke(t20672, NM(285), SITE(13462), t20673->a, uint32_t(t20673->n)); keep(t20673); t20673r; }); })});
(void)(on13_14454->v = Value(false));
(void)(co_await Each{({ const Value t20676 = S37_14451; ({ const Value t20677[] = {({ const Value t20678 = element(l_14452, 0.0); ({ const Value t20679[] = {TX(717), Value(6.0), made(SHAPE(118), {TX(859)})}; invoke(t20678, NM(949), SITE(13463), t20679, uint32_t(3)); }); }), ({ const Value t20680 = element(l_14452, 1.0); ({ const Value t20681[] = {TX(775), Value(6.0)}; invoke(t20680, NM(949), SITE(13464), t20681, uint32_t(2)); }); })}; invoke(t20676, NM(285), SITE(13465), t20677, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20682 = S37_14451; ({ const Value t20683[] = {({ const Value t20684 = element(l_14452, 0.0); ({ const Value t20685[] = {TX(718), Value(9.0), made(SHAPE(118), {TX(1092)})}; invoke(t20684, NM(949), SITE(13466), t20685, uint32_t(3)); }); }), ({ const Value t20686 = element(l_14452, 1.0); ({ const Value t20687[] = {TX(1109), Value(9.0)}; invoke(t20686, NM(949), SITE(13467), t20687, uint32_t(2)); }); })}; invoke(t20682, NM(285), SITE(13468), t20683, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20688[] = {S37_14451, element(l_14452, 0.0), element(l_14452, 1.0), Value(10.0)}; call(G.chat_6438, undefined, t20688, uint32_t(4)); })});
(void)(on13_14454->v = Value(true));
(void)({ const Value t20689 = S37_14451; ({ const Value t20690[] = {({ const Value t20691 = Value(function(w1338, "", 0, {Value(reinterpret_cast<uint64_t>(on13_14454), 0), l_14452, b_14453}, 0)); call(t20691, undefined, nullptr, uint32_t(0)); })}; invoke(t20689, NM(332), SITE(13469), t20690, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20692 = S37_14451; ({ Arr* t20693 = array(1); spread(t20693, ({ const Value t20694 = l_14452; ({ const Value t20695[] = {Value(function(w1340, "", 1, {}, 2))}; invoke(t20694, NM(16), SITE(13470), t20695, uint32_t(1)); }); })); const Value t20693r = invoke(t20692, NM(285), SITE(13471), t20693->a, uint32_t(t20693->n)); keep(t20693); t20693r; }); })});
(void)(on13_14454->v = Value(false));
(void)({ const Value t20696 = b_14453; ({ const Value t20697[] = {Value(function(w1341, "", 1, {}, 2))}; invoke(t20696, NM(21), SITE(13472), t20697, uint32_t(1)); }); });
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38407
static Sleeper g1464(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14885 = c[0]; 
Value v_14886 = ({ const Value t23352 = S37_14885; ({ const Value t23353[] = {({ Obj* t23354 = object(4); copyInto(t23354, ({ const Value t23355 = S37_14885; ({ const Value t23356[] = {TX(715)}; invoke(t23355, NM(936), SITE(15207), t23356, uint32_t(1)); }); })); t23354->put(NM(98), Value(0.0)); t23354->put(NM(159), Value(0.0)); t23354->put(NM(160), Value(0.0)); Value{t23354}; }), TX(9)}; invoke(t23352, NM(947), SITE(15208), t23353, uint32_t(2)); }); });
(void)({ const double t23357 = 0.82; set(v_14886, NM(158), Value(t23357), SITE(15209)); t23357; });
(void)({ const double t23358 = 1.0; set(v_14886, NM(997), Value(t23358), SITE(15210)); t23358; });
(void)(co_await Each{({ const Value t23359 = v_14886; ({ const Value t23360[] = {add(get(S37_14885, NM(7), SITE(15211)), Value(1.6)), get(S37_14885, NM(133), SITE(15212)), made(SHAPE(207), {Value(0.5)})}; invoke(t23359, NM(945), SITE(15213), t23360, uint32_t(3)); }); })});
(void)({ const double t23361 = (-1.0); set(v_14886, NM(139), Value(t23361), SITE(15214)); t23361; });
Value a2_14887 = ({ const Value t23362 = S37_14885; ({ const Value t23363[] = {TX(722), TX(12), Value(14.1)}; invoke(t23362, NM(947), SITE(15215), t23363, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23364 = S37_14885; ({ const Value t23365[] = {({ const Value t23366 = v_14886; ({ const Value t23367[] = {TX(65), Value(9.0)}; invoke(t23366, NM(949), SITE(15216), t23367, uint32_t(2)); }); }), ({ const Value t23368 = a2_14887; ({ const Value t23369[] = {Value((num(get(S37_14885, NM(7), SITE(15217))) - 3.0)), Value(14.1), G.slow3_1319}; invoke(t23368, NM(945), SITE(15218), t23369, uint32_t(3)); }); })}; invoke(t23364, NM(285), SITE(15219), t23365, uint32_t(2)); }); })});
(void)({ const double t23370 = 1.0; set(a2_14887, NM(139), Value(t23370), SITE(15220)); t23370; });
(void)(co_await Each{({ const Value t23371 = a2_14887; ({ const Value t23372[] = {TX(983), Value(1.6)}; invoke(t23371, NM(949), SITE(15221), t23372, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23373 = S37_14885; ({ const Value t23374[] = {({ const Value t23375 = v_14886; ({ const Value t23376[] = {TX(835), Value(2.6)}; invoke(t23375, NM(949), SITE(15222), t23376, uint32_t(2)); }); }), ({ const Value t23377 = a2_14887; ({ const Value t23378[] = {TX(64), Value(3.0)}; invoke(t23377, NM(949), SITE(15223), t23378, uint32_t(2)); }); })}; invoke(t23373, NM(285), SITE(15224), t23374, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23379 = a2_14887; ({ const Value t23380[] = {TX(1015), Value(2.4)}; invoke(t23379, NM(949), SITE(15225), t23380, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23381 = v_14886; ({ const Value t23382[] = {TX(965), Value(2.2)}; invoke(t23381, NM(949), SITE(15226), t23382, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23383 = a2_14887; ({ const Value t23384[] = {TX(780), Value(4.0), made(SHAPE(213), {Value((-1.0)), TX(63)})}; invoke(t23383, NM(949), SITE(15227), t23384, uint32_t(3)); }); })});
(void)({ const double t23385 = 1.0; set(v_14886, NM(139), Value(t23385), SITE(15228)); t23385; });
(void)(co_await Each{({ const Value t23386 = v_14886; ({ const Value t23387[] = {add(element(get(S37_14885, NM(337), SITE(15229)), 1.0), Value(3.0)), get(S37_14885, NM(133), SITE(15230)), made(SHAPE(207), {Value(0.9)})}; invoke(t23386, NM(945), SITE(15231), t23387, uint32_t(3)); }); })});
(void)({ const bool t23388 = true; set(v_14886, NM(955), Value(t23388), SITE(15232)); t23388; });
(void)(co_await Each{({ const Value t23389 = a2_14887; ({ const Value t23390[] = {TX(725), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t23389, NM(949), SITE(15233), t23390, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23391 = a2_14887; ({ const Value t23392[] = {TX(1044), Value(2.4)}; invoke(t23391, NM(949), SITE(15234), t23392, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23393 = a2_14887; ({ const Value t23394[] = {TX(837), Value(2.0)}; invoke(t23393, NM(949), SITE(15235), t23394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23395 = a2_14887; ({ const Value t23396[] = {Value((-1.0)), G.slow3_1319}; invoke(t23395, NM(951), SITE(15236), t23396, uint32_t(2)); }); })});
co_return undefined;
}
Value w1464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41252
Value w1542(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15227 = c.fn->held_()[0]; const double ph_15238 = num(c.fn->held_()[1]); const double S37_15237 = num(c.fn->held_()[2]); const Value k_15228 = c.fn->held_()[3]; const Value duty_15239 = c.fn->held_()[4]; const bool moving_15234 = truthy(c.fn->held_()[5]); const Value run9_15235 = c.fn->held_()[6]; const Value legs_15243 = c.fn->held_()[7]; const Value gait_15236 = c.fn->held_()[8]; const Value lift6_15241 = c.fn->held_()[9];  const Value t24515 = listOf(c[0]); Value X_15255 = element(t24515, 0.0); Value H6_15256 = element(t24515, 1.0); Value T5_15257 = element(t24515, 2.0); Value t_15258 = element(t24515, 3.0); Value i_15259 = c[1]; 
if (truthy(get(q2_15227, NM(1026), SITE(16140)))) {
{
double u2_15266 = (ph_15238 + (truthy(i_15259) ? 0.5 : 0.0)); double A4_15267 = (((S37_15237 / num(k_15228)) * num(duty_15239)) / 2.0); const Value t24517 = listOf((moving_15234 ? ({ const Value t24516[] = {Value(u2_15266), duty_15239, Value(A4_15267), Value((num(H6_15256) * (truthy(run9_15235) ? 0.42 : 0.2)))}; call(G.foot2_1388, undefined, t24516, uint32_t(4)); }) : listed({Value((truthy(i_15259) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_15268 = element(t24517, 0.0); Value up7_15269 = element(t24517, 1.0); double kx2_15270 = ({ Value t24518 = add(X_15255, Value((num(fx3_15268) * 0.35))); (num(t24518) - (num(H6_15256) * (0.1 + (less(up7_15269, Value(0.0), 1) ? ((0.55 * num(up7_15269)) / num(H6_15256)) : 0.0)))); }); double ky2_15271 = ({ Value t24520 = add(up7_15269, Value((num(H6_15256) * 0.34))); Jmax(num(t24520), ({ double t24519 = (num(H6_15256) * 0.5); (t24519 + (num(up7_15269) * 0.35)); })); });
(void)({ const Value t24521 = legs_15243; ({ const Value t24522[] = {listed({i_15259, listed({listed({Value((num(X_15255) - 0.02)), add(H6_15256, Value(0.04)), T5_15257}), listed({({ Value t24523 = add(X_15255, Value(((kx2_15270 - num(X_15255)) * 0.45))); add(t24523, Value((num(H6_15256) * 0.07))); }), Value((num(add(H6_15256, Value(ky2_15271))) / 2.0)), Value((num(T5_15257) * 0.6))}), listed({Value(kx2_15270), Value(ky2_15271), Value((num(t_15258) * 1.25))}), listed({add(X_15255, fx3_15268), add(up7_15269, Value(0.03)), t_15258}), listed({({ Value t24524 = add(X_15255, fx3_15268); add(t24524, Value((truthy(get(q2_15227, NM(30), SITE(16141))) ? 0.16 : 0.07))); }), add(up7_15269, Value(0.012)), Value((num(t_15258) * 0.5))})})})}; invoke(t24521, NM(2), SITE(16142), t24522, uint32_t(1)); }); });
return undefined;
}
}
Value u_15260 = add(Value(ph_15238), element(element(G.STEP4_1381, gait_15236), i_15259)); bool hind_15261 = less(i_15259, Value(2.0), 0); double A3_15262 = ({ double t24525 = (((S37_15237 / num(k_15228)) * num(duty_15239)) / 2.0); Jmin(t24525, (num(H6_15256) * (truthy(run9_15235) ? 0.62 : 0.42))); }); const Value t24529 = listOf(((moving_15234 && less(lift6_15241, Value(0.02), 0)) ? ({ const Value t24526[] = {u_15260, duty_15239, Value(A3_15262), Value((num(H6_15256) * (truthy(run9_15235) ? 0.34 : (truthy(get(q2_15227, NM(1028), SITE(16143))) ? 0.1 : 0.16))))}; call(G.foot2_1388, undefined, t24526, uint32_t(4)); }) : listed({Value((hind_15261 ? ({ double t24527 = ((-0.05) * num(H6_15256)); (t24527 - (num(lift6_15241) * 0.1)); }) : ({ double t24528 = (0.03 * num(H6_15256)); (t24528 + (num(lift6_15241) * 0.06)); }))), Value(0.0)}))); Value fx2_15263 = element(t24529, 0.0); Value up6_15264 = element(t24529, 1.0); double b_15265 = (num(up6_15264) / num(H6_15256));
if (truthy(get(q2_15227, NM(1028), SITE(16144)))) {
{
(void)({ const Value t24530 = legs_15243; ({ const Value t24531[] = {listed({i_15259, listed({listed({X_15255, H6_15256, T5_15257}), listed({({ Value t24533 = ({ Value t24532 = add(X_15255, Value((num(fx2_15263) * 0.5))); add(t24532, Value(((hind_15261 ? 0.03 : (-0.02)) * num(H6_15256)))); }); add(t24533, Value(((b_15265 * (hind_15261 ? 0.1 : 0.5)) * num(H6_15256)))); }), Value(({ double t24534 = (num(H6_15256) * 0.52); (t24534 + (num(up6_15264) * 0.6)); })), Value((num(add(T5_15257, t_15258)) / 2.0))}), listed({add(X_15255, fx2_15263), add(up6_15264, Value((0.1 * num(H6_15256)))), t_15258}), listed({add(add(X_15255, fx2_15263), Value(0.02)), up6_15264, Value((num(t_15258) * 1.12))})})})}; invoke(t24530, NM(2), SITE(16145), t24531, uint32_t(1)); }); });
return undefined;
}
}
if (hind_15261) {
(void)({ const Value t24535 = legs_15243; ({ const Value t24536[] = {listed({i_15259, listed({listed({X_15255, H6_15256, T5_15257}), listed({({ Value t24537 = add(X_15255, Value((num(fx2_15263) * 0.4))); add(t24537, Value((num(H6_15256) * 0.05))); }), Value(({ double t24538 = (num(H6_15256) * 0.7); (t24538 + (num(up6_15264) * 0.3)); })), Value((num(T5_15257) * 0.72))}), listed({Value(({ Value t24539 = add(X_15255, Value((num(fx2_15263) * 0.72))); (num(t24539) - (num(H6_15256) * (0.09 + (0.3 * b_15265)))); })), Value(({ double t24540 = (num(H6_15256) * 0.44); (t24540 + (num(up6_15264) * 0.75)); })), Value((num(t_15258) * 1.5))}), listed({Value(({ Value t24541 = add(X_15255, fx2_15263); (num(t24541) - ((num(H6_15256) * 0.02) * b_15265)); })), add(up6_15264, Value((num(H6_15256) * 0.1))), t_15258}), listed({add(add(X_15255, fx2_15263), Value(0.03)), up6_15264, Value((num(t_15258) * 1.25))})})})}; invoke(t24535, NM(2), SITE(16146), t24536, uint32_t(1)); }); });
} else {
(void)({ const Value t24542 = legs_15243; ({ const Value t24543[] = {listed({i_15259, listed({listed({X_15255, H6_15256, T5_15257}), listed({({ Value t24544 = add(X_15255, Value((num(fx2_15263) * 0.42))); add(t24544, Value(((num(H6_15256) * 0.5) * b_15265))); }), Value(({ double t24545 = (num(H6_15256) * 0.5); (t24545 + (num(up6_15264) * 0.62)); })), Value((num(t_15258) * 1.5))}), listed({Value(({ Value t24546 = add(X_15255, fx2_15263); (num(t24546) - ((num(H6_15256) * 0.16) * b_15265)); })), add(up6_15264, Value((num(H6_15256) * 0.11))), t_15258}), listed({add(add(X_15255, fx2_15263), Value(0.03)), up6_15264, Value((num(t_15258) * 1.25))})})})}; invoke(t24542, NM(2), SITE(16147), t24543, uint32_t(1)); }); });
}
return undefined;
}
// function 42823
Value w1582(const Call& c) { (void)c;     Value p_15531 = c[0]; 
return element(p_15531, 0.0);
}
// f3 46404
Value f1646(Value x_16179, Value y_16180, double c2_16176, double d_16177) { 
return listed({Value(({ double t26462 = (num(x_16179) * c2_16176); (t26462 - (num(y_16180) * d_16177)); })), Value(({ double t26463 = (num(x_16179) * d_16177); (t26463 + (num(y_16180) * c2_16176)); }))});
}
// m3 46665
Value f1666(Value s2_16321, Value ax2_16313) { Globals& G = *now_; 
return ({ const Value t26723[] = {s2_16321, ax2_16313}; call(G.make3_1482, undefined, t26723, uint32_t(2)); });
}
// put7 46841
Value f1688(Value q2_16442, Value f3_16443, Value w_16444, Value al_16445, Value base10_16398, Value ctx_16370, Value P15_16387, Value grey2_16409, Value edge5_16403, Value ink_16389, double u_16396) { Globals& G = *now_; 
if (!truthy(q2_16442)) {
return undefined;
}
if (truthy(f3_16443)) {
{
(void)({ const Value t27063 = base10_16398; set(ctx_16370, NM(45), t27063, SITE(17960)); t27063; });
(void)({ const Value t27064 = f3_16443; set(ctx_16370, NM(25), t27064, SITE(17961)); t27064; });
(void)({ const Value t27065 = ctx_16370; ({ const Value t27066[] = {q2_16442}; invoke(t27065, NM(176), SITE(17962), t27066, uint32_t(1)); }); });
}
}
if (truthy(w_16444)) {
{
(void)f1687(w_16444, al_16445, u_16396, ctx_16370, base10_16398);
(void)({ const Value t27067 = (truthy(P15_16387) ? (((equal(q2_16442, G.hat_1488) || equal(q2_16442, G.visor_1489)) || equal(q2_16442, G.peak2_1490)) ? grey2_16409 : edge5_16403) : ink_16389); set(ctx_16370, NM(173), t27067, SITE(17963)); t27067; });
(void)({ const Value t27068 = ctx_16370; ({ const Value t27069[] = {q2_16442}; invoke(t27068, NM(178), SITE(17964), t27069, uint32_t(1)); }); });
}
}
return undefined;
}
// lens5 47979
Value f1744(Value y2_16747, double h4_16748, Value L3_16749, Value ctx_16370, Value tone3_16388) { 
Value g_16750 = ({ const Value t28385 = ctx_16370; ({ const Value t28386[] = {Value(0.0), add(y2_16747, Value(h4_16748)), Value(0.0), Value((num(y2_16747) - h4_16748))}; invoke(t28385, NM(280), SITE(18943), t28386, uint32_t(4)); }); });
(void)({ const Value t28387 = L3_16749; ({ const Value t28388[] = {Value(function(w1745, "", 2, {g_16750, L3_16749, tone3_16388}, 2))}; invoke(t28387, NM(21), SITE(18944), t28388, uint32_t(1)); }); });
return g_16750;
}
// level2 50284
double f1779(double q2_17467) { 
return ((q2_17467 < 0.86) ? 0.0 : ((q2_17467 < 1.2) ? 1.2 : ((q2_17467 < 1.7) ? 1.7 : 2.4)));
}
// function 54454
Value w1857(const Call& c) { (void)c;   const Value c2_17950 = c.fn->held_()[0]; Box* e_18025 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_17961 = c.fn->held_()[2]; const Value q2_17948 = c.fn->held_()[3]; const double mid5_17974 = num(c.fn->held_()[4]); const Value dip2_17973 = c.fn->held_()[5]; const Value sd_17971 = c.fn->held_()[6];  Value p_18028 = c[0]; Value i_18029 = c[1]; 
return ({ const Value t30855 = c2_17950; const Value t30856 = element(t30855, (truthy(i_18029) ? TX(106) : TX(107))); ({ const Value t30857[] = {element(p_18028, 0.0), Value(({ Value t30859 = element(p_18028, 1.0); (num(t30859) - (({ Value t30858 = e_18025->v; f1855(t30858, element(p_18028, 3.0), q2_17948, mid5_17974, dip2_17973, sd_17971); }) * num(m3_17961))); }))}; call(t30856, t30855, t30857, uint32_t(2)); }); });
}
// function 54595
Value w1868(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17971 = c.fn->held_()[0]; const Value c2_17950 = c.fn->held_()[1]; const Value m3_17961 = c.fn->held_()[2]; const Value PX_17954 = c.fn->held_()[3]; const Value z_17960 = c.fn->held_()[4]; const Value PY_17955 = c.fn->held_()[5]; const Value world_17956 = c.fn->held_()[6];  Value X_18140 = c[0]; Value t_18141 = c[1]; Value i_18142 = c[2]; 
double l_18143 = (0.25 + (0.9 * Jpow(num(({ const Value t30923[] = {sd_17971, Value(1052.0), i_18142}; call(G.hash_228, undefined, t30923, uint32_t(3)); })), 2.0))); double g_18144 = (num(({ const Value t30924[] = {sd_17971, Value(1053.0), i_18142}; call(G.hash_228, undefined, t30924, uint32_t(3)); })) - 0.5); const Value t30925 = listOf(f1861(X_18140, Value((num(t_18141) - 0.2)), PX_17954, z_17960, m3_17961, PY_17955, world_17956)); Value x_18145 = element(t30925, 0.0); Value y_18146 = element(t30925, 1.0);
(void)({ const Value t30926 = c2_17950; ({ const Value t30927[] = {x_18145, y_18146}; invoke(t30926, NM(181), SITE(20173), t30927, uint32_t(2)); }); });
(void)({ const Value t30928 = c2_17950; ({ const Value t30929[] = {add(x_18145, Value(((g_18144 * 0.9) * num(m3_17961)))), add(y_18146, Value(((l_18143 * 0.4) * num(m3_17961)))), add(x_18145, Value((((g_18144 * 0.6) * l_18143) * num(m3_17961)))), add(y_18146, Value((l_18143 * num(m3_17961))))}; invoke(t30928, NM(227), SITE(20174), t30929, uint32_t(4)); }); });
if (truthy(double(i32(num(i_18142)) & i32(1.0)))) {
{
(void)({ const Value t30930 = c2_17950; ({ const Value t30931[] = {add(x_18145, Value(((g_18144 * 0.5) * num(m3_17961)))), add(y_18146, Value(((l_18143 * 0.35) * num(m3_17961))))}; invoke(t30930, NM(181), SITE(20175), t30931, uint32_t(2)); }); });
(void)({ const Value t30932 = c2_17950; ({ const Value t30933[] = {add(x_18145, Value((((g_18144 * 0.5) - 0.22) * num(m3_17961)))), add(y_18146, Value(((l_18143 * 0.75) * num(m3_17961))))}; invoke(t30932, NM(180), SITE(20176), t30933, uint32_t(2)); }); });
}
}
return undefined;
}
// function 54778
Value w1887(const Call& c) { (void)c;   const Value o_18180 = c.fn->held_()[0]; const Value c2_18181 = c.fn->held_()[1];  Value p_18318 = c[0]; Value x_18319 = c[1]; Value y_18320 = c[2]; Value k_18321 = c[3]; 
if (equal(get(p_18318, NM(158), SITE(20322)), TX(1793))) {
(void)f1885(p_18318, x_18319, y_18320, k_18321, true, o_18180, c2_18181);
}
return undefined;
}
// wall5 55388
bool f1976(Value q2_18725) { 
return (less(get(q2_18725, NM(523), SITE(20781)), Value(0.55), 1) && less(get(q2_18725, NM(1331), SITE(20782)), Value(3.4), 2));
}
Value w1976(const Call& c) { (void)c;  return Value(f1976(c[0])); }
// function 55438
Value w1984(const Call& c) { Globals& G = *now_; (void)c;   const Value R4_18740 = c.fn->held_()[0];  Value i_18749 = c[0]; 
return ({ const Value t31806[] = {element(get(R4_18740, NM(1182), SITE(20799)), i_18749)}; call(G.nearOf_242, undefined, t31806, uint32_t(1)); });
}
// under_ 58592
Value w2108(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_20266 = c.fn->held_()[0]; const double SP__20268 = num(c.fn->held_()[1]); const double N8_20267 = num(c.fn->held_()[2]); const Value Y2_20265 = c.fn->held_()[3];  Value p_20293 = c[0]; 
if (!truthy(p_20293)) {
return Value(9.0);
}
Value i_20294 = ({ const Value t35726[] = {Value(((num(element(p_20293, 0.0)) - num(x02_20266)) / SP__20268)), Value(0.0), Value((N8_20267 - 1.001))}; call(G.clamp4_224, undefined, t35726, uint32_t(3)); }); double j_20295 = double(i32(num(i_20294)) | i32(0.0));
return Value(({ double t35728 = (num(element(p_20293, 1.0)) - 2.0); (t35728 - num(({ const Value t35727[] = {element(Y2_20265, j_20295), element(Y2_20265, Jmin((N8_20267 - 1.0), (j_20295 + 1.0))), Value((num(i_20294) - j_20295))}; call(G.mix3_225, undefined, t35727, uint32_t(3)); }))); }));
}
// at15 58604
Value f2111(Value p_20301, Value t_20302, Value E2_20273, Value n3_20264, Box* land2_19430, Value b_20269, double turn6_20277, Box* f3_19433, Box* dz_19425, Box* WX_19470, Value FRONT3_19555) { Globals& G = *now_; 
Value A4_20303 = element(E2_20273, ((num(p_20301) - num(n3_20264)) + 1.0)); Value B14_20304 = element(E2_20273, ((num(p_20301) - num(n3_20264)) + 2.0));
if ((!truthy(A4_20303) || !truthy(B14_20304))) {
return null;
}
Value za_20305 = f2106(p_20301, FRONT3_19555); Value zb_20306 = f2106(add(p_20301, Value(1.0)), FRONT3_19555); Value zz_20307 = ({ const Value t35742[] = {za_20305, zb_20306, t_20302}; call(G.mix3_225, undefined, t35742, uint32_t(3)); });
return listed({({ Value t35748 = ({ Value t35744 = ({ const Value t35743[] = {element(A4_20303, 0.0), element(B14_20304, 0.0), t_20302}; call(G.mix3_225, undefined, t35743, uint32_t(3)); }); add(t35744, Value((((turn6_20277 * std::sin((std::log(num(zz_20307)) * 3.4))) * num(f3_19433->v)) / num(zz_20307)))); }); add(t35748, Value(({ double t35747 = ((less(zz_20307, Value(53.0), 0) ? 0.0 : ({ Value t35746 = f2112(zz_20307, land2_19430, b_20269); (num(t35746) - num(({ const Value t35745[] = {f2112(za_20305, land2_19430, b_20269), f2112(zb_20306, land2_19430, b_20269), t_20302}; call(G.mix3_225, undefined, t35745, uint32_t(3)); }))); })) * num(f3_19433->v)); (t35747 / num(add(zz_20307, dz_19425->v))); }))); }), ({ const Value t35749[] = {element(A4_20303, 1.0), element(B14_20304, 1.0), t_20302}; call(G.mix3_225, undefined, t35749, uint32_t(3)); }), Value(({ double t35750 = ((4.0 * num((truthy(WX_19470->v) ? get(WX_19470->v, NM(1438), SITE(23031)) : Value(1.0)))) * num(f3_19433->v)); (t35750 / num(add(zz_20307, dz_19425->v))); }))});
}
// at_ 58631
Value f2113(Value u_20318, Value n3_20264, Value E2_20273, Box* land2_19430, Value b_20269, double turn6_20277, Box* f3_19433, Box* dz_19425, Box* WX_19470, Value FRONT3_19555) { 
return (less(u_20318, Value(0.0), 0) ? ({ double t35753 = (num(n3_20264) - 1.0); f2111(Value(t35753), add(Value(1.0), u_20318), E2_20273, n3_20264, land2_19430, b_20269, turn6_20277, f3_19433, dz_19425, WX_19470, FRONT3_19555); }) : (less(u_20318, Value(1.0), 1) ? ({ Value t35754 = add(n3_20264, Value(1.0)); f2111(t35754, Value((num(u_20318) - 1.0)), E2_20273, n3_20264, land2_19430, b_20269, turn6_20277, f3_19433, dz_19425, WX_19470, FRONT3_19555); }) : f2111(n3_20264, u_20318, E2_20273, n3_20264, land2_19430, b_20269, turn6_20277, f3_19433, dz_19425, WX_19470, FRONT3_19555)));
}
Value w2113(const Call& c) { (void)c; const Value n3_20264 = c.fn->held_()[0]; const Value E2_20273 = c.fn->held_()[1]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_20269 = c.fn->held_()[3]; const double turn6_20277 = num(c.fn->held_()[4]); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_19470 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT3_19555 = c.fn->held_()[8]; return Value(f2113(c[0], n3_20264, E2_20273, land2_19430, b_20269, turn6_20277, f3_19433, dz_19425, WX_19470, FRONT3_19555)); }
// function 58637
Value w2115(const Call& c) { (void)c;   const Value p__20321 = c.fn->held_()[0];  Value q2_20322 = c[0]; 
return Value(({ Value t35758 = element(p__20321, 0.0); f2065(q2_20322, t35758, element(p__20321, 1.0)); }));
}
// w2 59604
double f2178(double k2_20838, double m3_20697) { 
return ((3.4 - (2.5 * k2_20838)) * m3_20697);
}
// function 60537
Value w2252(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21294 = c[0]; Value i_21295 = c[1]; 
return ({ const Value t38618 = c2_19412->v; const Value t38619 = element(t38618, (truthy(i_21295) ? TX(106) : TX(107))); ({ Arr* t38620 = array(1); spread(t38620, p_21294); const Value t38620r = call(t38619, t38618, t38620->a, uint32_t(t38620->n)); keep(t38620); t38620r; }); });
}
// function 60771
Value w2269(const Call& c) { (void)c;   Box* X_21428 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21434 = c[0]; 
return Value((equal(get(q2_21434, NM(56), SITE(24936)), TX(56)) && (std::fabs(({ Value t38971 = get(q2_21434, NM(77), SITE(24937)); (num(t38971) - num(X_21428->v)); })) < 14.0)));
}
// little 57817
Value w2386(const Call& c) { (void)c;   Box* rests_19416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19414 = c.fn->held_()[5]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT9_19472 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_19497 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_19415 = c.fn->held_()[29]; Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box10_19413 = c.fn->held_()[39]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_19470 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_19517 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__19428 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_19501 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_19419 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_19477 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19456 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19417 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_22059 = c[0]; 
return f2189(q2_22059, rests_19416, f3_19433, dz_19425, PX_19448, PY_19449, world_19414, land2_19430, line8_19508, airy2_19510, tone3_19512, L3_19469, c2_19412, SOFT9_19472, herd_19627, time_19427, here3_19440, dust2_19628, veh_19669, turn5_19429, white2_19463, blinkOn_19629, folk3_19623, looks_19622, RG_19426, v_19422, s2_19435, frost_19502, LEAFS2_19497, stroll2_19624, st4_19415, carX_19443, yh_19445, H0_19442, keep4_19523, big3_19516, sunX_19454, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, lives_19619, animal_19625, headlamp_19671, near13_19556, clearOf_19563, kit__19519, WX_19470, note2_19517, gone__19428, snowy7_19501, mo_19419, need3_19477, facing_19456, w_19417);
}
// function 57928
Value w2397(const Call& c) { (void)c;   const Value R22_22103 = c.fn->held_()[0]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22067 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_22107 = num(c.fn->held_()[4]); const double q2_22108 = num(c.fn->held_()[5]);  Value k2_22120 = c[0]; Value way3_22121 = c[1]; 
return (truthy(f2394(Value((num(k2_22120) - num(way3_22121))), R22_22103, land2_19430, n3_22067, f3_19433, u2_22107, q2_22108)) ? f2396(k2_22120, way3_22121, u2_22107, q2_22108) : Value(1.0));
}
// function 60265
Value w2411(const Call& c) { (void)c;   const Value RR__19638 = c.fn->held_()[0]; const Value st4_19415 = c.fn->held_()[1]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19413 = c.fn->held_()[10]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19414 = c.fn->held_()[12]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1890(f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), RR__19638);
}
// r 63348
Value f2492(Value n3_22649, Value sd_22615, Box* g_22626, Box* e_22637) { Globals& G = *now_; 
return ({ const Value t41207[] = {sd_22615, add(Value(1745.0), n3_22649), ({ double t41208 = (num(g_22626->v) * 9.0); add(Value(t41208), e_22637->v); })}; call(G.hash_228, undefined, t41207, uint32_t(3)); });
}
Value w2492(const Call& c) { (void)c; const Value sd_22615 = c.fn->held_()[0]; Box* g_22626 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_22637 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2492(c[0], sd_22615, g_22626, e_22637)); }
// function 63374
Value w2494(const Call& c) { (void)c;   const double w_22643 = num(c.fn->held_()[0]);  Value __22656 = c[0]; Value q2_22657 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_22657) * 0.43)))}), listed({Value((w_22643 - 0.6)), Value((1.2 + (num(q2_22657) * 0.43)))})});
}
// function 67164
Value w2626(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23555 = c.fn->held_()[0]; const Value d_23556 = c.fn->held_()[1]; const Value i_23559 = c.fn->held_()[2];  Value K3_23587 = c[0]; Value P16_23588 = c[1]; 
{ double e_23589 = 0.0;
for (; (e_23589 < 5.0); (e_23589 = (e_23589 + 1.0))) {
{
double a2_23590 = (3.0 + (e_23589 * 4.0)); double h4_23591 = ({ double t43167 = (2.6 + (1.1 * std::sin(({ double t43166 = (num(get(K3_23587, NM(148), SITE(27589))) * 0.9); (t43166 + (e_23589 * 1.3)); })))); (t43167 * (0.6 + (0.4 * Jmod(e_23589, 2.0)))); }); double g_23592 = 5.0; Value w_23593 = Value(array());
{ double q2_23594 = 0.0;
for (; (q2_23594 <= g_23592); (q2_23594 = (q2_23594 + 1.0))) {
{
double u_23595 = (((q2_23594 / g_23592) * 2.0) - 1.0);
(void)({ const Value t43169 = w_23593; ({ const Value t43170[] = {listed({Value((a2_23590 + (u_23595 * 0.7))), Value((0.9 + (h4_23591 * (1.0 - (u_23595 * u_23595)))))})}; invoke(t43169, NM(2), SITE(27590), t43170, uint32_t(1)); }); });
}
} }
(void)({ const Value t43171 = P16_23588; ({ const Value t43172[] = {listed({w_23593, ({ const Value t43173 = w_23593; ({ const Value t43174[] = {Value(function(w2627, "", 1, {Value(a2_23590)}, 2))}; invoke(t43173, NM(16), SITE(27591), t43174, uint32_t(1)); }); })}), ({ const Value t43175 = K3_23587; ({ const Value t43176[] = {({ const Value t43177 = K3_23587; ({ const Value t43178[] = {get(L3_23555, NM(78), SITE(27592)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L3_23555, NM(278), SITE(27593))))))}; invoke(t43177, NM(249), SITE(27594), t43178, uint32_t(3)); }); }), Value(0.34)}; invoke(t43175, NM(248), SITE(27595), t43176, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P16_23588, NM(250), SITE(27596))))))}; invoke(t43171, NM(261), SITE(27597), t43172, uint32_t(3)); }); });
if (less(d_23556, Value(0.02), 1)) {
(void)({ const Value t43179 = P16_23588; ({ const Value t43180[] = {Value(a2_23590), Value(1.2), Value(3.4), ({ const Value t43181[] = {K3_23587, Value(double(i32(num(add(i_23559, Value(e_23589)))) & i32(15.0))), Value(12.0)}; call(G.hue2_2167, undefined, t43181, uint32_t(3)); }), Value(0.3)}; invoke(t43179, NM(274), SITE(27598), t43180, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// piece2 67868
Value f2645(double a3_23688, double b_23689, Value K_23662, Value D10_23683, double sh3_23684, Value z_23664, double m3_23679, Value sd_23678, Value i0_23665, Value dx_23668, Value on13_23680, Value css12_23673, Value c2_23672, Value x02_23667, Value SP_23669, Value Y_23670, double st4_23681, Value tone3_23677, Value L3_23675, Value mixc17_23674, Value n3_23663) { Globals& G = *now_; 
double X02_23691 = (num(add(i0_23665, Value(a3_23688))) * num(dx_23668)); double X12_23692 = (num(add(i0_23665, Value(b_23689))) * num(dx_23668)); Value w0_23693 = ({ const Value t43330[] = {Value(X02_23691)}; call(on13_23680, undefined, t43330, uint32_t(1)); }); Value w1_23694 = ({ const Value t43331[] = {Value(X12_23692)}; call(on13_23680, undefined, t43331, uint32_t(1)); }); bool whole3_23695 = (less(w0_23693, Value(0.98), 1) && less(w1_23694, Value(0.98), 1));
double hi_23697 = 1000000000.0;
{ double i_23708 = a3_23688;
for (; (i_23708 <= b_23689); (i_23708 = (i_23708 + 1.0))) {
(void)(hi_23697 = ({ double t43333 = hi_23697; Jmin(t43333, num(element(Y_23670, i_23708))); }));
} }
(void)({ const Value t43334 = c2_23672; invoke(t43334, NM(31), SITE(27701), nullptr, uint32_t(0)); });
(void)({ const Value t43335 = c2_23672; invoke(t43335, NM(174), SITE(27702), nullptr, uint32_t(0)); });
(void)({ const Value t43336 = c2_23672; ({ const Value t43337[] = {add(x02_23667, Value((a3_23688 * num(SP_23669)))), element(Y_23670, a3_23688)}; invoke(t43336, NM(181), SITE(27703), t43337, uint32_t(2)); }); });
{ double i_23709 = (a3_23688 + 1.0);
for (; (i_23709 <= b_23689); (i_23709 = (i_23709 + 1.0))) {
(void)({ const Value t43339 = c2_23672; ({ const Value t43340[] = {add(x02_23667, Value((i_23709 * num(SP_23669)))), element(Y_23670, i_23709)}; invoke(t43339, NM(180), SITE(27704), t43340, uint32_t(2)); }); });
} }
(void)({ const Value t43341 = c2_23672; ({ const Value t43342[] = {add(x02_23667, Value((b_23689 * num(SP_23669)))), add(get(K_23662, NM(309), SITE(27705)), Value(4.0))}; invoke(t43341, NM(180), SITE(27706), t43342, uint32_t(2)); }); });
(void)({ const Value t43343 = c2_23672; ({ const Value t43344[] = {add(x02_23667, Value((a3_23688 * num(SP_23669)))), add(get(K_23662, NM(309), SITE(27707)), Value(4.0))}; invoke(t43343, NM(180), SITE(27708), t43344, uint32_t(2)); }); });
(void)({ const Value t43345 = c2_23672; invoke(t43345, NM(179), SITE(27709), nullptr, uint32_t(0)); });
(void)({ const Value t43346 = c2_23672; invoke(t43346, NM(305), SITE(27710), nullptr, uint32_t(0)); });
{ double e_23710 = 0.0;
for (; ({ double t43348 = e_23710; less(Value(t43348), lengthOf(G.LAYERS2_2206, SITE(27711)), 0); }); (e_23710 = (e_23710 + 1.0))) {
{
const Value t43350 = listOf(({ Value t43349 = G.LAYERS2_2206; element(t43349, e_23710); })); Value h4_23711 = element(t43350, 0.0); Value q2_23712 = element(t43350, 1.0); Value h1_23713 = ({ const Value t43355 = ({ Value t43352; t43352 = ({ const Value t43354 = ({ Value t43353 = G.LAYERS2_2206; element(t43353, (e_23710 + 1.0)); }); if (t43354.none()) goto L43351; element(t43354, 0.0); }); L43351: t43352; }); !t43355.none() ? t43355 : Value(0.0); }); Value y02_23714 = ({ const Value t43356 = K_23662; ({ const Value t43357[] = {add(h4_23711, D10_23683), z_23664}; invoke(t43356, NM(312), SITE(27712), t43357, uint32_t(2)); }); }); Value y12_23715 = ({ const Value t43358 = K_23662; ({ const Value t43359[] = {add(h1_23713, D10_23683), z_23664}; invoke(t43358, NM(312), SITE(27713), t43359, uint32_t(2)); }); });
if (((less(y12_23715, Value((hi_23697 - 6.0)), 0) && ({ double t43360 = e_23710; (t43360 < (num(lengthOf(G.LAYERS2_2206, SITE(27714))) - 1.0)); })) || less(y02_23714, add(get(K_23662, NM(309), SITE(27715)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t43361 = c2_23672; invoke(t43361, NM(174), SITE(27716), nullptr, uint32_t(0)); });
{ double i_23716 = a3_23688;
for (; (i_23716 <= (b_23689 + st4_23681)); (void)(i_23716 = (i_23716 + st4_23681))) {
{
double p_23717 = Jmin(i_23716, b_23689);
(void)({ const Value t43363 = c2_23672; ({ const Value t43364[] = {add(x02_23667, Value((p_23717 * num(SP_23669)))), (truthy(e_23710) ? f2646(p_23717, h4_23711, K_23662, D10_23683, sh3_23684, z_23664, m3_23679, sd_23678, i0_23665, dx_23668) : Value((hi_23697 - 4.0)))}; invoke(t43363, NM(180), SITE(27717), t43364, uint32_t(2)); }); });
}
} }
(void)({ const Value t43365 = c2_23672; ({ const Value t43366[] = {add(x02_23667, Value((b_23689 * num(SP_23669)))), add(get(K_23662, NM(309), SITE(27718)), Value(6.0))}; invoke(t43365, NM(180), SITE(27719), t43366, uint32_t(2)); }); });
(void)({ const Value t43367 = c2_23672; ({ const Value t43368[] = {add(x02_23667, Value((a3_23688 * num(SP_23669)))), add(get(K_23662, NM(309), SITE(27720)), Value(6.0))}; invoke(t43367, NM(180), SITE(27721), t43368, uint32_t(2)); }); });
(void)({ const Value t43369 = c2_23672; invoke(t43369, NM(179), SITE(27722), nullptr, uint32_t(0)); });
(void)({ const Value t43376 = f2647(({ const Value t43370[] = {z_23664, ({ const Value t43371 = K_23662; ({ const Value t43372[] = {({ const Value t43373 = L3_23675; ({ const Value t43374[] = {q2_23712}; invoke(t43373, NM(282), SITE(27723), t43374, uint32_t(1)); }); }), Value((truthy(element(({ Value t43375 = G.LAYERS2_2206; element(t43375, e_23710); }), 2.0)) ? 0.22 : 0.85))}; invoke(t43371, NM(296), SITE(27724), t43372, uint32_t(2)); }); })}; call(tone3_23677, undefined, t43370, uint32_t(2)); }), MISSING, whole3_23695, css12_23673, c2_23672, x02_23667, a3_23688, SP_23669, b_23689, on13_23680, X02_23691, X12_23692); set(c2_23672, NM(25), t43376, SITE(27725)); t43376; });
(void)({ const Value t43377[] = {Value(function(w2648, "", 0, {c2_23672}, 2))}; call(G.row_465, undefined, t43377, uint32_t(1)); });
if (truthy(({ const bool t43379 = ((num(y12_23715) - num(y02_23714)) > 7.0); !t43379 ? Value(t43379) : element(({ Value t43378 = G.LAYERS2_2206; element(t43378, e_23710); }), 2.0); }))) {
{
(void)({ const Value t43380 = c2_23672; invoke(t43380, NM(174), SITE(27726), nullptr, uint32_t(0)); });
for (Walk t43381(listed({Value(0.36), Value(0.7)})); t43381.next();) { Value v_23718 = t43381.now();
{
bool pen7_23719 = false;
{ double i_23720 = a3_23688;
for (; (i_23720 <= (b_23689 + st4_23681)); (void)(i_23720 = (i_23720 + st4_23681))) {
{
double p_23721 = Jmin(i_23720, b_23689);
if (less(({ const Value t43383[] = {sd_23678, Value(({ double t43384 = (1720.0 + e_23710); (t43384 + (num(v_23718) * 10.0)); })), Value(({ double t43385 = (num(add(i0_23665, Value(p_23721))) * num(dx_23668)); (t43385 / (num(z_23664) * 0.06)); }))}; call(G.noise_229, undefined, t43383, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_23719 = false);
continue;
}
}
Value x_23722 = add(x02_23667, Value((p_23721 * num(SP_23669)))); Value y_23723 = ({ const Value t43386[] = {f2646(p_23721, h4_23711, K_23662, D10_23683, sh3_23684, z_23664, m3_23679, sd_23678, i0_23665, dx_23668), y12_23715, v_23718}; call(G.mix3_225, undefined, t43386, uint32_t(3)); });
if (pen7_23719) { (void)({ const Value t43387 = c2_23672; ({ const Value t43388[] = {x_23722, y_23723}; invoke(t43387, NM(180), SITE(27727), t43388, uint32_t(2)); }); });
 } else { (void)({ const Value t43389 = c2_23672; ({ const Value t43390[] = {x_23722, y_23723}; invoke(t43389, NM(181), SITE(27728), t43390, uint32_t(2)); }); });
 }
(void)(pen7_23719 = true);
}
} }
}
}
(void)({ const Value t43398 = ({ Value t43397 = ({ const Value t43391[] = {({ const Value t43392[] = {z_23664, ({ const Value t43393 = L3_23675; ({ const Value t43394[] = {q2_23712}; invoke(t43393, NM(282), SITE(27729), t43394, uint32_t(1)); }); })}; call(tone3_23677, undefined, t43392, uint32_t(2)); }), G.BLACK2_423, Value(0.34)}; call(mixc17_23674, undefined, t43391, uint32_t(3)); }); f2647(t43397, (0.34 * (1.0 - num(({ const Value t43395 = K_23662; ({ const Value t43396[] = {z_23664}; invoke(t43395, NM(307), SITE(27730), t43396, uint32_t(1)); }); })))), whole3_23695, css12_23673, c2_23672, x02_23667, a3_23688, SP_23669, b_23689, on13_23680, X02_23691, X12_23692); }); set(c2_23672, NM(173), t43398, SITE(27731)); t43398; });
(void)({ const double t43399 = 0.8; set(c2_23672, NM(177), Value(t43399), SITE(27732)); t43399; });
(void)({ const Value t43400 = c2_23672; invoke(t43400, NM(178), SITE(27733), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_23698 = ({ const Value t43402 = ({ const Value t43401[] = {K_23662}; call(G.sunSide_2107, undefined, t43401, uint32_t(1)); }); truthy(t43402) ? t43402 : Value(1.0); }); double day17_23699 = (0.25 + (0.75 * num(get(L3_23675, NM(278), SITE(27734))))); double hard_23700 = ({ double t43405 = (1.0 - (0.6 * num(({ const Value t43403 = K_23662; ({ const Value t43404[] = {z_23664}; invoke(t43403, NM(307), SITE(27735), t43404, uint32_t(1)); }); })))); (t43405 * (0.35 + (0.65 * num(get(L3_23675, NM(297), SITE(27736)))))); }); Value bound2_23701 = ({ const Value t43406 = G.LAYERS2_2206; ({ const Value t43407[] = {Value(function(w2649, "", 2, {}, 2))}; invoke(t43406, NM(16), SITE(27737), t43407, uint32_t(1)); }); });
(void)({ bound2_23701; undefined; });
for (Walk t43408(listed({listed({Value(((num(z_23664) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_423}), listed({Value(((num(z_23664) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_423}), listed({Value(((num(z_23664) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t43408.next();) { const Value t43409 = listOf(t43408.now()); Value w_23726 = element(t43409, 0.0); Value k_23727 = element(t43409, 1.0); Value al_23728 = element(t43409, 2.0); Value col_23729 = element(t43409, 3.0);
{
if (((num(w_23726) * m3_23679) < 3.0)) {
continue;
}

(void)({ const Value t43410 = c2_23672; invoke(t43410, NM(174), SITE(27738), nullptr, uint32_t(0)); });
double p0_23731 = (-1.0);

{ double i_23735 = a3_23688;
for (; (i_23735 <= (b_23689 + 1.0)); (i_23735 = (i_23735 + 1.0))) {
{
bool q2_23736 = ((i_23735 <= b_23689) && (f2651(i_23735, i0_23665, dx_23668, w_23726, sun_23698, k_23727, sd_23678, n3_23663) > 0.16));
if ((q2_23736 && (p0_23731 < 0.0))) {
(void)(p0_23731 = i_23735);
}
if ((q2_23736 || (p0_23731 < 0.0))) {
continue;
}
Value xa_23737 = add(x02_23667, Value((p0_23731 * num(SP_23669)))); Value xb_23738 = add(x02_23667, Value(((i_23735 - 1.0) * num(SP_23669)))); Value r_23739 = ({ const Value t43412[] = {sd_23678, Value(1738.0), add(i0_23665, Value(p0_23731))}; call(G.hash_228, undefined, t43412, uint32_t(3)); }); Value r22_23740 = ({ const Value t43413[] = {sd_23678, Value(1739.0), add(i0_23665, Value(p0_23731))}; call(G.hash_228, undefined, t43413, uint32_t(3)); }); double len2_23741 = ({ double t43414 = (((num(z_23664) * 0.05) + 26.0) * m3_23679); (t43414 * (0.5 + ((1.3 * num(r_23739)) * num(r_23739)))); }); double W9_23742 = (num(xb_23738) - num(xa_23737)); double up6_23743 = (len2_23741 * (less(w_23726, Value(((num(z_23664) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_23740))));
if ((W9_23742 > 1.0)) {
{
(void)({ const Value t43415 = c2_23672; ({ const Value t43416[] = {xa_23737, Value(((num(element(Y_23670, p0_23731)) - 1.0) + up6_23743))}; invoke(t43415, NM(181), SITE(27739), t43416, uint32_t(2)); }); });
(void)({ const Value t43417 = c2_23672; ({ const Value t43418[] = {xb_23738, Value(((num(element(Y_23670, (i_23735 - 1.0))) - 1.0) + up6_23743))}; invoke(t43417, NM(180), SITE(27740), t43418, uint32_t(2)); }); });
(void)({ const Value t43419 = c2_23672; ({ const Value t43420[] = {add(xb_23738, Value(((W9_23742 * 0.22) * num(sun_23698)))), add(add(element(Y_23670, (i_23735 - 1.0)), Value(up6_23743)), Value((len2_23741 * 0.42)))}; invoke(t43419, NM(180), SITE(27741), t43420, uint32_t(2)); }); });
(void)({ const Value t43421 = c2_23672; ({ const Value t43422[] = {Value((num(xb_23738) - (W9_23742 * 0.1))), ({ Value t43423 = add(element(Y_23670, (i_23735 - 1.0)), Value(up6_23743)); add(t43423, Value((len2_23741 * (0.7 + (0.3 * num(r22_23740)))))); })}; invoke(t43421, NM(180), SITE(27742), t43422, uint32_t(2)); }); });
(void)({ const Value t43424 = c2_23672; ({ const Value t43425[] = {Value(({ double t43426 = (num(add(xa_23737, xb_23738)) / 2.0); (t43426 + ((W9_23742 * 0.3) * (num(r22_23740) - 0.5))); })), add(add(element(Y_23670, p0_23731), Value(up6_23743)), Value((len2_23741 * 1.12)))}; invoke(t43424, NM(180), SITE(27743), t43425, uint32_t(2)); }); });
(void)({ const Value t43427 = c2_23672; ({ const Value t43428[] = {add(xa_23737, Value((W9_23742 * 0.06))), ({ Value t43429 = add(element(Y_23670, p0_23731), Value(up6_23743)); add(t43429, Value((len2_23741 * (0.6 + (0.3 * num(r_23739)))))); })}; invoke(t43427, NM(180), SITE(27744), t43428, uint32_t(2)); }); });
(void)({ const Value t43430 = c2_23672; invoke(t43430, NM(179), SITE(27745), nullptr, uint32_t(0)); });
}
}
(void)(p0_23731 = (-1.0));
}
} }
(void)({ const Value t43432 = f2647(col_23729, ({ double t43431 = (num(al_23728) * day17_23699); (t43431 * (truthy(k_23727) ? (hard_23700 * num(get(L3_23675, NM(278), SITE(27746)))) : (0.4 + (0.6 * hard_23700)))); }), whole3_23695, css12_23673, c2_23672, x02_23667, a3_23688, SP_23669, b_23689, on13_23680, X02_23691, X12_23692); set(c2_23672, NM(25), t43432, SITE(27747)); t43432; });
(void)({ const Value t43433 = c2_23672; invoke(t43433, NM(176), SITE(27748), nullptr, uint32_t(0)); });
}
}
if (less(z_23664, Value(5000.0), 0)) {
{
(void)({ const Value t43434 = c2_23672; invoke(t43434, NM(174), SITE(27749), nullptr, uint32_t(0)); });
double G17_23744 = ((num(z_23664) * 0.012) + 3.0);
{ double j_23745 = std::floor((X02_23691 / G17_23744));
for (; (j_23745 < (X12_23692 / G17_23744)); (j_23745 = (j_23745 + 1.0))) {
{
Value r_23746 = ({ const Value t43436[] = {sd_23678, add(Value(1741.0), n3_23663), Value(j_23745)}; call(G.hash_228, undefined, t43436, uint32_t(3)); });
if (less(r_23746, Value(0.7), 1)) {
continue;
}
double X_23747 = (num(add(Value(j_23745), r_23746)) * G17_23744); double i_23748 = Jround(((X_23747 / num(dx_23668)) - num(i0_23665))); Value e_23749 = ({ Value t43438 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t43438, double(i32((num(({ const Value t43437[] = {sd_23678, add(Value(1742.0), n3_23663), Value(j_23745)}; call(G.hash_228, undefined, t43437, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_23748 <= a3_23688) || (i_23748 >= b_23689))) {
continue;
}
double y02_23750 = ({ Value t43439 = element(Y_23670, i_23748); Jmax(num(t43439), num(f2646(i_23748, element(element(G.LAYERS2_2206, e_23749), 0.0), K_23662, D10_23683, sh3_23684, z_23664, m3_23679, sd_23678, i0_23665, dx_23668))); }); Value y12_23751 = ({ const Value t43440 = K_23662; ({ const Value t43441[] = {add(element(({ Value t43442 = G.LAYERS2_2206; element(t43442, add(e_23749, Value(1.0))); }), 0.0), D10_23683), z_23664}; invoke(t43440, NM(312), SITE(27750), t43441, uint32_t(2)); }); });
if (((num(y12_23751) - y02_23750) < 5.0)) {
continue;
}
Value x_23752 = add(x02_23667, Value((i_23748 * num(SP_23669))));
(void)({ const Value t43443 = c2_23672; ({ const Value t43444[] = {x_23752, Value((y02_23750 + 1.0))}; invoke(t43443, NM(181), SITE(27751), t43444, uint32_t(2)); }); });
(void)({ const Value t43445 = c2_23672; ({ const Value t43446[] = {add(x_23752, Value(((num(r_23746) - 0.35) * 3.0))), ({ const Value t43447[] = {Value(y02_23750), y12_23751, Value((0.5 + (0.4 * num(r_23746))))}; call(G.mix3_225, undefined, t43447, uint32_t(3)); })}; invoke(t43445, NM(180), SITE(27752), t43446, uint32_t(2)); }); });
}
} }
(void)({ const Value t43449 = f2647(({ const Value t43448[] = {get(L3_23675, NM(78), SITE(27753)), G.BLACK2_423, Value(0.3)}; call(mixc17_23674, undefined, t43448, uint32_t(3)); }), (0.3 * day17_23699), whole3_23695, css12_23673, c2_23672, x02_23667, a3_23688, SP_23669, b_23689, on13_23680, X02_23691, X12_23692); set(c2_23672, NM(173), t43449, SITE(27754)); t43449; });
(void)({ const double t43450 = 0.8; set(c2_23672, NM(177), Value(t43450), SITE(27755)); t43450; });
(void)({ const Value t43451 = c2_23672; invoke(t43451, NM(178), SITE(27756), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43452 = c2_23672; invoke(t43452, NM(38), SITE(27757), nullptr, uint32_t(0)); });
return undefined;
}
// skyrow 71809
Value f2676(Value K_23937, Value zr_23938) { Globals& G = *now_; 
if (!truthy(({ const Value t43955 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t43956[] = {zr_23938}; invoke(t43955, NM(292), SITE(28067), t43956, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_23939 = ({ const Value t43958 = get(({ Value t43957 = get(K_23937, NM(389), SITE(28068)); element(t43957, get(K_23937, NM(390), SITE(28069))); }), NM(1564), SITE(28070)); truthy(t43958) ? t43958 : Value(0.0); }); Value B13_23940 = ({ const Value t43960 = get(({ Value t43959 = get(K_23937, NM(389), SITE(28071)); element(t43959, get(K_23937, NM(392), SITE(28072))); }), NM(1564), SITE(28073)); truthy(t43960) ? t43960 : Value(0.0); });
if ((!truthy(A3_23939) && !truthy(B13_23940))) {
return undefined;
}
Value sd_23941 = get(get(K_23937, NM(144), SITE(28074)), NM(131), SITE(28075)); Value L3_23942 = get(K_23937, NM(186), SITE(28076)); Value set8_23943 = element(made(SHAPE(456), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_23938); const Value t43961 = listOf(set8_23943); Value z_23944 = element(t43961, 0.0); Value G17_23945 = element(t43961, 1.0); Value lo_23946 = element(t43961, 2.0); Value hi_23947 = element(t43961, 3.0); double m3_23949 = ({ Value t43962 = get(K_23937, NM(196), SITE(28077)); (num(t43962) / num(add(z_23944, get(K_23937, NM(300), SITE(28078))))); }); Value xl_23950 = ({ const Value t43963 = K_23937; ({ const Value t43964[] = {get(K_23937, NM(77), SITE(28079)), z_23944}; invoke(t43963, NM(311), SITE(28080), t43964, uint32_t(2)); }); }); double a2_23951 = (std::floor((({ Value t43965 = get(K_23937, NM(77), SITE(28081)); (num(t43965) - ((num(xl_23950) - num(get(get(K_23937, NM(107), SITE(28082)), NM(7), SITE(28083)))) / m3_23949)); }) / num(G17_23945))) - 1.0); double b_23952 = (std::ceil((num(({ Value t43966 = get(K_23937, NM(77), SITE(28084)); add(t43966, Value(((num(get(K_23937, NM(315), SITE(28085))) - num(xl_23950)) / m3_23949))); })) / num(G17_23945))) + 1.0);
double mid5_23953 = 0.0;
{ Box* g_23960 = box(Value(a2_23951));
for (bool t43967 = false;; t43967 = true) { if (t43967) { g_23960 = box(g_23960->v); (g_23960->v = Value((num(g_23960->v) + 1.0)));
 } if (!less(g_23960->v, Value(b_23952), 2)) break;
{
Value r_23961 = Value(function(w2678, "r", 1, {sd_23941, zr_23938, Value(reinterpret_cast<uint64_t>(g_23960), 0)}, 2)); double X_23962 = (num(({ Value t43968 = g_23960->v; add(t43968, Value((0.3 * num(f2678(Value(1.0), sd_23941, zr_23938, g_23960))))); })) * num(G17_23945)); double W9_23963 = (num(G17_23945) * (0.42 + (0.4 * num(f2678(Value(2.0), sd_23941, zr_23938, g_23960))))); Value crowd4_23964 = (less(zr_23938, Value(1000.0), 0) ? Value(0.5) : ({ const Value t43969[] = {({ const Value t43970[] = {sd_23941, Value(1921.0), Value((X_23962 / (num(z_23944) * 1.6)))}; call(G.noise_229, undefined, t43970, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_227, undefined, t43969, uint32_t(3)); }));
if (((f2677(X_23962, K_23937, zr_23938) < 0.6) || ({ Value t43971 = f2678(Value(0.0), sd_23941, zr_23938, g_23960); less(t43971, Value((0.35 + (0.6 * num(crowd4_23964)))), 1); }))) {
continue;
}
double H6_23965 = ({ Value t43973 = ({ const Value t43972[] = {lo_23946, hi_23947, Value(Jpow(num(f2678(Value(3.0), sd_23941, zr_23938, g_23960)), 1.5))}; call(G.mix3_225, undefined, t43972, uint32_t(3)); }); (num(t43973) * (0.55 + (0.45 * num(crowd4_23964)))); }); Value x_23966 = ({ const Value t43974 = K_23937; ({ const Value t43975[] = {Value(X_23962), z_23944}; invoke(t43974, NM(311), SITE(28086), t43975, uint32_t(2)); }); }); Value y_23967 = add(({ const Value t43976 = K_23937; ({ const Value t43977[] = {({ const Value t43978 = get(K_23937, NM(78), SITE(28087)); ({ const Value t43979[] = {Value((X_23962 + (W9_23963 / 2.0))), z_23944}; invoke(t43978, NM(53), SITE(28088), t43979, uint32_t(2)); }); }), z_23944}; invoke(t43976, NM(312), SITE(28089), t43977, uint32_t(2)); }); }), Value(2.0));
(mid5_23953 = (mid5_23953 + 1.0));
if ((less(x_23966, add(get(K_23937, NM(315), SITE(28090)), Value(20.0)), 1) || ({ Value t43980 = add(x_23966, Value((W9_23963 * m3_23949))); less(t43980, Value((num(get(get(K_23937, NM(107), SITE(28091)), NM(7), SITE(28092))) - 20.0)), 0); }))) {
continue;
}
Value mk_23968 = Value(function(w2679, "mk", 1, {x_23966, y_23967, Value(m3_23949), z_23944, L3_23942, zr_23938, r_23961}, 2));
if (less(zr_23938, Value(480.0), 2)) {
{
(void)({ const Value t43981 = K_23937; ({ const Value t43982[] = {glue({TX(2013), zr_23938, TX(119), g_23960->v}), x_23966, y_23967, Value(m3_23949), listed({Value((-2.0)), Value((H6_23965 + 6.0)), Value((W9_23963 + 3.0)), Value(31.0)}), Value(function(w2680, "", 2, {Value(W9_23963), Value(H6_23965), r_23961, Value(reinterpret_cast<uint64_t>(g_23960), 0), zr_23938, sd_23941}, 2)), mk_23968}; invoke(t43981, NM(668), SITE(28093), t43982, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t43983 = K_23937; ({ const Value t43984[] = {glue({TX(2013), zr_23938, TX(119), g_23960->v}), x_23966, y_23967, Value(m3_23949), listed({Value(((-3.0) / m3_23949)), Value((H6_23965 + (3.0 / m3_23949))), Value((W9_23963 + (3.0 / m3_23949))), Value(10.0)}), Value(function(w2681, "", 2, {r_23961, Value(H6_23965), Value(W9_23963), L3_23942, Value(reinterpret_cast<uint64_t>(g_23960), 0), Value(m3_23949), sd_23941, zr_23938}, 2)), mk_23968}; invoke(t43983, NM(668), SITE(28094), t43984, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t43987 = ({ const Value t43986 = ({ const double t43985 = mid5_23953; !truthy(t43985) ? Value(t43985) : Value(less(get(L3_23942, NM(218), SITE(28095)), Value(0.05), 1)); }); !truthy(t43986) ? t43986 : Value(less(zr_23938, Value(900.0), 3)); }); !truthy(t43987) ? t43987 : Value(!truthy(get(K_23937, NM(404), SITE(28096)))); }))) {
{
Value y_23987 = ({ const Value t43988 = K_23937; ({ const Value t43989[] = {({ const Value t43990 = get(K_23937, NM(78), SITE(28097)); ({ const Value t43991[] = {get(K_23937, NM(77), SITE(28098)), z_23944}; invoke(t43990, NM(53), SITE(28099), t43991, uint32_t(2)); }); }), z_23944}; invoke(t43988, NM(312), SITE(28100), t43989, uint32_t(2)); }); }); double al_23988 = ({ double t43993 = ({ Value t43992 = get(L3_23942, NM(218), SITE(28101)); (num(t43992) * Jmin(1.0, (mid5_23953 / 6.0))); }); (t43993 * (less(zr_23938, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_23989 = get(K_23937, NM(154), SITE(28102)); Value g_23990 = ({ const Value t43994 = c2_23989; ({ const Value t43995[] = {Value(0.0), Value((num(y_23987) - 90.0)), Value(0.0), add(y_23987, Value(6.0))}; invoke(t43994, NM(280), SITE(28103), t43995, uint32_t(4)); }); });
(void)({ const Value t43996 = g_23990; ({ const Value t43997[] = {Value(0.0), ({ const Value t43998 = K_23937; ({ const Value t43999[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t43998, NM(248), SITE(28104), t43999, uint32_t(2)); }); })}; invoke(t43996, NM(43), SITE(28105), t43997, uint32_t(2)); }); });
(void)({ const Value t44000 = g_23990; ({ const Value t44001[] = {Value(1.0), ({ const Value t44002 = K_23937; ({ const Value t44003[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_23988)}; invoke(t44002, NM(248), SITE(28106), t44003, uint32_t(2)); }); })}; invoke(t44000, NM(43), SITE(28107), t44001, uint32_t(2)); }); });
(void)({ const Value t44004 = g_23990; set(c2_23989, NM(25), t44004, SITE(28108)); t44004; });
(void)({ const Value t44005 = c2_23989; ({ const Value t44006[] = {get(get(K_23937, NM(107), SITE(28109)), NM(7), SITE(28110)), Value((num(y_23987) - 90.0)), Value(({ Value t44007 = get(K_23937, NM(315), SITE(28111)); (num(t44007) - num(get(get(K_23937, NM(107), SITE(28112)), NM(7), SITE(28113)))); })), Value(96.0)}; invoke(t44005, NM(44), SITE(28114), t44006, uint32_t(4)); }); });
}
}
return undefined;
}
// file 72797
Value f2714(Value K_24183, Value q2_24184, Value T5_24185, Value kind3_24186, Value n3_24187, double gap3_24188, double v_24189, double far7_24190, Value o_24191) { Globals& G = *now_; if (missing(o_24191)) o_24191 = Value(object()); 
double u_24192 = Jmod(num(({ double t44474 = ((num(get(K_24183, NM(148), SITE(28397))) * v_24189) / far7_24190); add(Value(t44474), ({ const Value t44472 = T5_24185; ({ const Value t44473[] = {Value(33.0)}; invoke(t44472, NM(152), SITE(28398), t44473, uint32_t(1)); }); })); })), 2.0); double dir_24193 = ((u_24192 < 1.0) ? 1.0 : (-1.0)); double a2_24194 = ((((u_24192 < 1.0) ? u_24192 : (2.0 - u_24192)) * far7_24190) - (far7_24190 / 2.0));
{ double j_24195 = 0.0;
for (; less(Value(j_24195), n3_24187, 0); (j_24195 = (j_24195 + 1.0))) {
{
double X_24196 = ({ Value t44479 = add(get(q2_24184, NM(77), SITE(28399)), Value(a2_24194)); (num(t44479) - ({ double t44478 = ((dir_24193 * j_24195) * gap3_24188); (t44478 * (1.0 + (0.2 * (num(({ const Value t44476 = T5_24185; ({ const Value t44477[] = {Value((50.0 + j_24195))}; invoke(t44476, NM(152), SITE(28400), t44477, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_24197 = ({ Value t44482 = get(q2_24184, NM(133), SITE(28401)); add(t44482, Value((1.2 * (num(({ const Value t44480 = T5_24185; ({ const Value t44481[] = {Value((60.0 + j_24195))}; invoke(t44480, NM(152), SITE(28402), t44481, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t44483[] = {K_24183, Value(X_24196), z_24197}; call(G.sees_2355, undefined, t44483, uint32_t(3)); }))) {
(void)({ const Value t44484 = K_24183; ({ const Value t44485[] = {(truthy(({ const Value t44487 = global(NM(169), SITE(28404)); ({ const Value t44488[] = {kind3_24186}; invoke(t44487, NM(1492), SITE(28405), t44488, uint32_t(1)); }); })) ? element(kind3_24186, ({ double t44486 = j_24195; Jmin(t44486, (num(lengthOf(kind3_24186, SITE(28403))) - 1.0)); })) : kind3_24186), Value(X_24196), z_24197, ({ Obj* t44489 = object(5); t44489->put(NM(139), Value(dir_24193)); t44489->put(NM(136), Value(({ double t44490 = (num(get(K_24183, NM(148), SITE(28406))) * v_24189); (t44490 + (j_24195 * 1.7)); }))); t44489->put(NM(351), get(o_24191, NM(351), SITE(28407))); t44489->put(NM(783), Value(({ double t44491 = (num(get(K_24183, NM(148), SITE(28408))) * 2.0); (t44491 + j_24195); }))); copyInto(t44489, ({ const Value t44497 = ({ Value t44493; t44493 = ({ const Value t44494 = o_24191; const Value t44495 = get(t44494, NM(991), SITE(28409)); if (t44495.none()) goto L44492; ({ const Value t44496[] = {Value(j_24195)}; call(t44495, t44494, t44496, uint32_t(1)); }); }); L44492: t44493; }); truthy(t44497) ? t44497 : Value(object()); })); Value{t44489}; })}; invoke(t44484, NM(973), SITE(28410), t44485, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_24184, NM(77), SITE(28411)), Value(a2_24194)), Value(dir_24193)});
}
// function 74299
Value w2749(const Call& c) { (void)c;   const Value c2_24341 = c.fn->held_()[0];  const Value t44951 = listOf(c[0]); Value x_24377 = element(t44951, 0.0); Value y_24378 = element(t44951, 1.0); Value e_24379 = c[1]; 
return ({ const Value t44952 = c2_24341; const Value t44953 = element(t44952, (truthy(e_24379) ? TX(106) : TX(107))); ({ const Value t44954[] = {x_24377, y_24378}; call(t44953, t44952, t44954, uint32_t(2)); }); });
}
// function 75298
Value w2796(const Call& c) { (void)c;   const Value w_24772 = c.fn->held_()[0];  Value a2_24808 = c[0]; 
return listed({listed({Value((num(a2_24808) * num(w_24772))), Value(0.1)}), listed({Value((num(a2_24808) * num(w_24772))), Value(2.7)})});
}
// at15 86954
Value f3084(Value X_27451, Value PY_27432, Value world_27438, double z_27439) { 
return add(({ const Value t51433[] = {({ const Value t51434 = world_27438; ({ const Value t51435[] = {X_27451}; invoke(t51434, NM(40), SITE(32316), t51435, uint32_t(1)); }); }), Value(z_27439)}; call(PY_27432, undefined, t51433, uint32_t(2)); }), Value(1.0));
}
// visit3 89909
Value f3109(Value s2_27673, Value v_27674, Value len2_27675, bool own9_27676, Value o_27677, Box* A3_27630, Value n3_27639, Value q2_27636, Box* S37_27637, Value held6_27642, Value eager_27640, Value mine5_27641, Value under14_27644, Value asks_27643) { Globals& G = *now_; 
double h4_27678 = (num(len2_27675) / 2.0); double u2_27679 = std::fabs(num(v_27674)); Value far7_27680 = (own9_27676 ? ({ const Value t52223[] = {Value(u2_27679), Value(({ Value t52225 = get(A3_27630->v, NM(120), SITE(32851)); (num(t52225) * Jsign(num(({ const Value t52224 = v_27674; truthy(t52224) ? t52224 : Value(1.0); })))); }))}; call(G.reach4_2851, undefined, t52223, uint32_t(2)); }) : Value((((u2_27679 * 2.3) + ((u2_27679 * u2_27679) / 16.0)) + 17.0)));
{ double k_27681 = 0.0;
for (; less(Value(k_27681), n3_27639, 0); (k_27681 = (k_27681 + 1.0))) {
{
double d_27682 = (num(({ Value t52227 = get(q2_27636, NM(1609), SITE(32852)); element(t52227, k_27681); })) - num(s2_27673)); bool slow5_27683 = (u2_27679 < 0.7); Value dirs_27684 = (own9_27676 ? (slow5_27683 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_27674)))})) : listed({get(o_27677, NM(139), SITE(32853))}));
if ((std::fabs(d_27682) < (h4_27678 + ((own9_27676 || (((d_27682 * num(get(o_27677, NM(139), SITE(32854)))) < 0.0) && less(({ Value t52228 = get(S37_27637->v, NM(137), SITE(32855)); element(t52228, k_27681); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t52229 = 1.0; put(held6_27642, Value(k_27681), Value(t52229)); t52229; });
(void)({ const double t52230 = 0.0; put(eager_27640, Value(k_27681), Value(t52230)); t52230; });
if (own9_27676) {
(void)({ const double t52231 = 1.0; put(mine5_27641, Value(k_27681), Value(t52231)); t52231; });
} else {
(void)({ const Value t52232 = element(under14_27644, k_27681); ({ const Value t52233[] = {o_27677}; invoke(t52232, NM(247), SITE(32856), t52233, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t52234(dirs_27684); t52234.next();) { Value g_27686 = t52234.now();
{
double x_27687 = ((d_27682 * num(g_27686)) - h4_27678);
if (((x_27687 > 0.0) && less(Value(x_27687), (slow5_27683 ? Value((own9_27676 ? 9.0 : 22.0)) : far7_27680), 0))) {
{
double t_27688 = (own9_27676 ? (x_27687 / Jmax((u2_27679 + (Jmax(0.0, num(get(A3_27630->v, NM(120), SITE(32857)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_27679 * u2_27679) + (5.0 * x_27687))) - u2_27679) / 2.5));
if (own9_27676) {
{
(void)({ const double t52235 = 1.0; put(mine5_27641, Value(k_27681), Value(t52235)); t52235; });
(void)({ double t52237 = k_27681; ({ const double t52236 = Jmin(num(element(eager_27640, k_27681)), t_27688); put(eager_27640, Value(t52237), Value(t52236)); t52236; }); });
}
} else {
(void)({ const Value t52238 = asks_27643; ({ const Value t52239[] = {listed({Value(t_27688), Value(k_27681), o_27677})}; invoke(t52238, NM(2), SITE(32858), t52239, uint32_t(1)); }); });
}
}
}
}
}
double past_27685 = (std::fabs(d_27682) - h4_27678);
if (((own9_27676 && less(({ Value t52240 = get(S37_27637->v, NM(137), SITE(32859)); element(t52240, k_27681); }), Value(0.5), 1)) && ((past_27685 < 2.6) || ((u2_27679 < 2.0) && (past_27685 < 5.0))))) {
{
(void)({ const double t52241 = 1.0; put(mine5_27641, Value(k_27681), Value(t52241)); t52241; });
(void)({ double t52243 = k_27681; ({ const double t52242 = Jmin(num(element(eager_27640, k_27681)), 2.0); put(eager_27640, Value(t52243), Value(t52242)); t52242; }); });
}
}
}
} }
return undefined;
}
// function 90090
Value w3124(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_27765 = c.fn->held_()[0];  Value e_27768 = c[0]; 
return ({ Obj* t52280 = object(3); copyInto(t52280, e_27768); t52280->put(NM(770), ({ const Value t52281[] = {Value(((num(get(e_27768, NM(53), SITE(32901))) - num(s2_27765)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_224, undefined, t52281, uint32_t(3)); })); t52280->put(NM(931), Value(({ Value t52282 = get(e_27768, NM(931), SITE(32902)); (num(t52282) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_27768, NM(53), SITE(32903))) - num(s2_27765)))) / 8.0)))); }))); Value{t52280}; });
}
// t 91890
Value f3176(Value q2_28178, Value K_28166) { 
return ({ const Value t53125 = K_28166; ({ const Value t53126[] = {({ const Value t53127 = K_28166; ({ const Value t53128[] = {({ const Value t53129 = get(K_28166, NM(186), SITE(33497)); ({ const Value t53130[] = {q2_28178}; invoke(t53129, NM(282), SITE(33498), t53130, uint32_t(1)); }); }), get(get(K_28166, NM(186), SITE(33499)), NM(78), SITE(33500)), Value(0.1)}; invoke(t53127, NM(249), SITE(33501), t53128, uint32_t(3)); }); })}; invoke(t53125, NM(248), SITE(33502), t53126, uint32_t(1)); }); });
}
// function 92186
Value w3209(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_28255 = c.fn->held_()[0]; const double X_28333 = num(c.fn->held_()[1]); const Value thing2_28257 = c.fn->held_()[2]; const Value r_28332 = c.fn->held_()[3]; const Value busy3_28252 = c.fn->held_()[4]; const Value K_28245 = c.fn->held_()[5]; const Value i_28331 = c.fn->held_()[6]; const Value Q5_28246 = c.fn->held_()[7];   
if (!f3188(Value(X_28333), Value(43.0), undefined, K_28245, Q5_28246)) {
return undefined;
}
(void)f3191(TX(1864), Value(X_28333), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_2960, seen2_28255, K_28245, Q5_28246);
if (less(({ const Value t53557[] = {Value(21.0)}; call(r_28332, undefined, t53557, uint32_t(1)); }), busy3_28252, 0)) {
(void)f3173(K_28245, Value((X_28333 - 0.4)), Value(42.9), ({ Obj* t53558 = object(4); copyInto(t53558, f3170(Value(std::floor((num(({ const Value t53559[] = {Value(22.0)}; call(r_28332, undefined, t53559, uint32_t(1)); })) * 1000000.0))))); t53558->put(NM(138), ({ Value t53561 = listed({TX(921), TX(1065), TX(1066), TX(921)}); element(t53561, double(i32((num(({ const Value t53560[] = {Value(23.0)}; call(r_28332, undefined, t53560, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t53558->put(NM(139), Value(1.0)); t53558->put(NM(49), i_28331); Value{t53558}; }), MISSING);
}
if (({ Value t53563 = ({ const Value t53562[] = {Value(24.0)}; call(r_28332, undefined, t53562, uint32_t(1)); }); less(t53563, Value((num(busy3_28252) * 0.5)), 0); })) {
(void)f3173(K_28245, Value((X_28333 + 0.5)), Value(42.9), ({ Obj* t53564 = object(4); copyInto(t53564, f3170(Value(std::floor((num(({ const Value t53565[] = {Value(25.0)}; call(r_28332, undefined, t53565, uint32_t(1)); })) * 1000000.0))))); t53564->put(NM(138), TX(1066)); t53564->put(NM(139), Value((-1.0))); t53564->put(NM(49), add(i_28331, Value(4.0))); Value{t53564}; }), MISSING);
}
return undefined;
}
// at15 93595
Value f3363(Value az_29345, double h4_29346, Value turn5_29306, Value v0_29339) { 
return ({ const Value t55872[] = {add(v0_29339, az_29345), Value(h4_29346)}; call(turn5_29306, undefined, t55872, uint32_t(2)); });
}
// function 97685
Value w3537(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_30700 = c.fn->held_()[0]; const Value mixc17_30701 = c.fn->held_()[1]; const Value tone3_30702 = c.fn->held_()[2]; const Value z_30690 = c.fn->held_()[3]; const Value L3_30699 = c.fn->held_()[4]; const double dim15_30708 = num(c.fn->held_()[5]); const Value shone_30711 = c.fn->held_()[6]; const Value d_30722 = c.fn->held_()[7]; const double sun_30710 = num(c.fn->held_()[8]);  Value q2_30723 = c[0]; Value j_30724 = c[1]; 
return ({ const Value t58825[] = {({ const Value t58826[] = {({ const Value t58827[] = {({ const Value t58828[] = {({ const Value t58829[] = {z_30690, ({ const Value t58830 = L3_30699; ({ const Value t58831[] = {q2_30723}; invoke(t58830, NM(282), SITE(36990), t58831, uint32_t(1)); }); })}; call(tone3_30702, undefined, t58829, uint32_t(2)); }), get(L3_30699, NM(78), SITE(36991)), Value(dim15_30708)}; call(mixc17_30701, undefined, t58828, uint32_t(3)); }), get(L3_30699, NM(78), SITE(36992)), Value(0.32)}; call(mixc17_30701, undefined, t58827, uint32_t(3)); }), ({ const Value t58832[] = {({ const Value t58833[] = {z_30690, ({ const Value t58834 = L3_30699; ({ const Value t58835[] = {({ Value t58836 = G.BODY2_3229; element(t58836, Jmod(num(add(j_30724, Value(5.0))), 7.0)); })}; invoke(t58834, NM(282), SITE(36993), t58835, uint32_t(1)); }); })}; call(tone3_30702, undefined, t58833, uint32_t(2)); }), get(L3_30699, NM(78), SITE(36994)), Value(dim15_30708)}; call(mixc17_30701, undefined, t58832, uint32_t(3)); }), Value((num(shone_30711) * num(({ const Value t58837[] = {Value((num(d_30722) * sun_30710)), Value(0.0), Value(0.16)}; call(G.ease_227, undefined, t58837, uint32_t(3)); }))))}; call(mixc17_30701, undefined, t58826, uint32_t(3)); })}; call(css12_30700, undefined, t58825, uint32_t(1)); });
}
// function 97726
Value w3540(const Call& c) { (void)c;   const Value c2_30698 = c.fn->held_()[0];   
return ({ const Value t58840 = c2_30698; invoke(t58840, NM(176), SITE(36997), nullptr, uint32_t(0)); });
}
// half5 97768
Value f3542(double h4_30778) { Globals& G = *now_; 
return ((h4_30778 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_30778 / 145.0)), 1.7)) + 11.0)) : ((h4_30778 < 250.0) ? ({ const Value t58896[] = {Value(9.0), Value(3.6), Value(((h4_30778 - 145.0) / 105.0))}; call(G.mix3_225, undefined, t58896, uint32_t(3)); }) : ({ const Value t58897[] = {Value(2.6), Value(0.8), Value(((h4_30778 - 250.0) / 83.0))}; call(G.mix3_225, undefined, t58897, uint32_t(3)); })));
}
// leg3 97770
Value f3543(double a2_30779, double b_30780, Value col_30781, double q2_30782, double lw_30775, Value P15_30770) { if (missing(q2_30782)) q2_30782 = lw_30775; 
Value l_30783 = listed({Value(array()), Value(array())});
{ double h4_30784 = a2_30779;
for (; (h4_30784 <= b_30780); (void)(h4_30784 = (h4_30784 + ((b_30780 - a2_30779) / 8.0)))) {
{
(void)({ const Value t58899 = element(l_30783, 0.0); ({ const Value t58900[] = {listed({Value((-num(f3542(h4_30784)))), Value(h4_30784)})}; invoke(t58899, NM(2), SITE(37033), t58900, uint32_t(1)); }); });
(void)({ const Value t58901 = element(l_30783, 1.0); ({ const Value t58902[] = {listed({f3542(h4_30784), Value(h4_30784)})}; invoke(t58901, NM(2), SITE(37034), t58902, uint32_t(1)); }); });
}
} }
(void)({ const Value t58903 = P15_30770; ({ const Value t58904[] = {l_30783, col_30781, Value(q2_30782)}; invoke(t58903, NM(261), SITE(37035), t58904, uint32_t(3)); }); });
return undefined;
}
// function 98216
Value w3586(const Call& c) { (void)c;     Value v_31089 = c[0]; 
return Value((num(v_31089) * 0.74));
}
// function 100735
Value w3733(const Call& c) { Globals& G = *now_; (void)c;   const Value K_32174 = c.fn->held_()[0];  Value X_32181 = c[0]; 
return ({ const Value t62889[] = {K_32174, X_32181}; call(G.deckAt2_3297, undefined, t62889, uint32_t(2)); });
}
// rows3 103667
Value f3759(Value sc_32419, Value X_32420, Value z_32421, Value n3_32422, Value side7_32423) { Globals& G = *now_; 
Value w_32424 = get(sc_32419, NM(4), SITE(39111)); Value id_32425 = get(get(w_32424, NM(78), SITE(39112)), NM(49), SITE(39113)); Value sd_32426 = get(w_32424, NM(131), SITE(39114)); double o_32427 = (less(side7_32423, Value(0.0), 1) ? 700000.0 : 0.0); Value Q5_32428 = element(G.Z4_3398, n3_32422);
if ((((!equal(id_32425, TX(136)) && !equal(id_32425, TX(74))) || less(Q5_32428, Value(3600.0), 1)) || less(Q5_32428, Value(68.0), 0))) {
return null;
}
if (equal(id_32425, TX(136))) {
{
if (less(Q5_32428, Value(900.0), 1)) {
return null;
}
Value a2_32432 = ({ const Value t63347 = w_32424; ({ const Value t63348[] = {X_32420, Value(function(w3760, "", 1, {}, 2))}; invoke(t63347, NM(317), SITE(39115), t63348, uint32_t(2)); }); });
if ((less(a2_32432, Value(0.5), 0) || less(({ const Value t63349[] = {({ Value t63352 = ({ const Value t63350[] = {sd_32426, add(Value(3500.0), n3_32422), Value(({ Value t63351 = add(X_32420, Value(o_32427)); (num(t63351) / (90.0 + (num(Q5_32428) * 0.5))); }))}; call(G.noise_229, undefined, t63350, uint32_t(3)); }); add(t63352, Value((num(a2_32432) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_227, undefined, t63349, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_32433 = get(sc_32419, NM(348), SITE(39116)); double f3_32434 = ({ Value t63355 = ({ const Value t63353[] = {d_32433, Value(104.0), Value(114.0)}; call(G.ease_227, undefined, t63353, uint32_t(3)); }); (num(t63355) * (1.0 - num(({ const Value t63354[] = {d_32433, Value(124.0), Value(136.0)}; call(G.ease_227, undefined, t63354, uint32_t(3)); })))); });
return made(SHAPE(592), {f766(({ const Value t63356[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_32434))}; call(G.mixc5_3400, undefined, t63356, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q5_32428) / 90.0))), add(Value(10.0), n3_32422)});
}
}
if (less(({ const Value t63357 = w_32424; ({ const Value t63358[] = {X_32420, Value(function(w3761, "", 1, {}, 2))}; invoke(t63357, NM(317), SITE(39117), t63358, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_32429 = less(({ const Value t63359 = w_32424; ({ const Value t63360[] = {X_32420, Value(function(w3762, "", 1, {}, 2))}; invoke(t63359, NM(317), SITE(39118), t63360, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t63361[] = {sd_32426, Value(1950.0), Value(({ double t63363 = ({ Value t63362 = add(X_32420, Value(o_32427)); (num(t63362) / num(add(Value(700.0), Q5_32428))); }); (t63363 + (num(n3_32422) * 1.7)); }))}; call(G.noise_229, undefined, t63361, uint32_t(3)); }), Value((tea2_32429 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_32430 = (tea2_32429 ? TX(890) : element(f2805(get(sc_32419, NM(348), SITE(39119)), Value(1.0)), 0.0)); Value c2_32431 = (equal(k_32430, TX(890)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_32430, TX(61)) || equal(k_32430, TX(36))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_32430, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_32430, TX(2032)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(593), {c2_32431, Value(1.0), Value((num(element(G.RISE3_3406, Q5_32428)) * (tea2_32429 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_32422)});
}
// tone3 103943
Value f3802(double up6_32780, double dn_32781, double e_32782, double k_32760, Value lit7_32754, Value leaf4_32746, Value r_32747, Value sc_32735, Value base10_32758, double top3_32756) { 
double s2_32783 = (({ double t63826 = ({ double t63825 = (k_32760 * num(lit7_32754)); (t63825 * (truthy(leaf4_32746) ? (0.84 + (0.32 * num(({ const Value t63824[] = {Value((41.0 + e_32782))}; call(r_32747, undefined, t63824, uint32_t(1)); })))) : 1.0)); }); (t63826 * (truthy(leaf4_32746) ? (0.74 + (0.32 * up6_32780)) : (0.7 + (0.36 * up6_32780)))); }) * (1.0 - (0.1 * dn_32781)));
return ({ const Value t63827 = sc_32735; ({ const Value t63828[] = {listed({Value((num(element(base10_32758, 0.0)) * s2_32783)), Value((num(element(base10_32758, 1.0)) * s2_32783)), Value((num(element(base10_32758, 2.0)) * s2_32783))}), Value((top3_32756 * up6_32780))}; invoke(t63827, NM(296), SITE(39357), t63828, uint32_t(2)); }); });
}
// function 104046
Value w3810(const Call& c) { (void)c;   const Value r_32863 = c.fn->held_()[0]; Box* m3_32922 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_32844 = c.fn->held_()[2]; Box* i_32862 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_32858 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_32860 = c.fn->held_()[5];  Value e_32924 = c[0]; 
return f3809(add(e_32924, Value((40.0 * num(m3_32922->v)))), sd_32844, i_32862, j_32858, side7_32860);
}
// function 104119
Value w3827(const Call& c) { (void)c;     Value q2_33071 = c[0]; 
return Value(equal(element(q2_33071, 0.0), TX(114)));
}
// A3 104243
Value f3854(Value f3_33254, Value o_33255, double y_33256, Value R4_33210, Value H6_33219, Value out10_33214) { 
Value z_33257 = ({ const Value t64541[] = {f3_33254, o_33255, Value(0.0)}; call(R4_33210, undefined, t64541, uint32_t(3)); });
return listed({element(z_33257, 0.0), Value(((num(H6_33219) - num(get(out10_33214, NM(8), SITE(39785)))) + y_33256)), element(z_33257, 2.0)});
}
// old2 104330
Value f3870(Value sc_33338, Value L3_33339, Value out10_33340) { Globals& G = *now_; 
Value w_33341 = get(sc_33338, NM(4), SITE(39885));
if (truthy(({ const bool t64643 = !equal(get(get(w_33341, NM(78), SITE(39886)), NM(49), SITE(39887)), TX(33)); t64643 ? Value(t64643) : get(w_33341, NM(117), SITE(39888)); }))) {
return undefined;
}
double G17_33342 = 13.0; double deck4_33343 = 4.6; double O2_33344 = (-74.0); double half5_33345 = 3.0; Value col_33346 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C6_33347 = construct(global(NM(412), SITE(39889)), nullptr, uint32_t(0));
for (Walk t64644(({ const Value t64645 = w_33341; ({ const Value t64646[] = {get(out10_33340, NM(77), SITE(39890)), ({ Value t64647 = get(out10_33340, NM(77), SITE(39891)); add(t64647, get(out10_33340, NM(58), SITE(39892))); }), TX(60)}; invoke(t64645, NM(74), SITE(39893), t64646, uint32_t(3)); }); })); t64644.next();) { Value b_33360 = t64644.now();
{
if (((!truthy(get(b_33360, NM(388), SITE(39894))) || !less(get(b_33360, NM(58), SITE(39895)), Value(1450.0), 1)) || ({ Value t64648 = get(b_33360, NM(75), SITE(39896)); less(t64648, get(out10_33340, NM(77), SITE(39897)), 0); }))) {
continue;
}
Value gone2_33361 = ({ Value t64651 = get(b_33360, NM(77), SITE(39898)); add(t64651, Value(({ Value t64650 = get(b_33360, NM(58), SITE(39899)); (num(t64650) * (0.38 + (0.24 * num(({ const Value t64649[] = {Value(double(i32(num(get(b_33360, NM(77), SITE(39900)))) | i32(0.0))), Value(9.0)}; call(G.hash_228, undefined, t64649, uint32_t(2)); }))))); }))); });
{ double i_33364 = std::ceil((num(get(out10_33340, NM(77), SITE(39901))) / G17_33342));
for (; ({ double t64654 = (i_33364 * G17_33342); less(Value(t64654), ({ Value t64653 = get(out10_33340, NM(77), SITE(39902)); add(t64653, get(out10_33340, NM(58), SITE(39903))); }), 0); }); (i_33364 = (i_33364 + 1.0))) {
{
double X_33365 = (i_33364 * G17_33342);
if ((less(Value(X_33365), add(get(b_33360, NM(77), SITE(39904)), Value(40.0)), 0) || (X_33365 > (num(get(b_33360, NM(75), SITE(39905))) - 40.0)))) {
continue;
}
double top3_33366 = (f3873(X_33365, gone2_33361, G17_33342) ? 2.0 : (deck4_33343 - 0.9));
(void)({ Value t64655 = f3871(Value((X_33365 - 0.75)), Value((O2_33344 + half5_33345)), Value((-2.0)), C6_33347, sc_33338, out10_33340); Value t64656 = f3871(Value((X_33365 + 0.75)), Value((O2_33344 + half5_33345)), Value((-2.0)), C6_33347, sc_33338, out10_33340); Value t64657 = f3871(Value((X_33365 + 0.75)), Value((O2_33344 + half5_33345)), Value(top3_33366), C6_33347, sc_33338, out10_33340); f3872(t64655, t64656, t64657, f3871(Value((X_33365 - 0.75)), Value((O2_33344 + half5_33345)), Value(top3_33366), C6_33347, sc_33338, out10_33340), Value(0.78), L3_33339, col_33346); });
(void)({ Value t64658 = f3871(Value((X_33365 - 0.75)), Value((O2_33344 - half5_33345)), Value((-2.0)), C6_33347, sc_33338, out10_33340); Value t64659 = f3871(Value((X_33365 - 0.75)), Value((O2_33344 + half5_33345)), Value((-2.0)), C6_33347, sc_33338, out10_33340); Value t64660 = f3871(Value((X_33365 - 0.75)), Value((O2_33344 + half5_33345)), Value(top3_33366), C6_33347, sc_33338, out10_33340); f3872(t64658, t64659, t64660, f3871(Value((X_33365 - 0.75)), Value((O2_33344 - half5_33345)), Value(top3_33366), C6_33347, sc_33338, out10_33340), Value(0.66), L3_33339, col_33346); });
(void)({ Value t64661 = f3871(Value((X_33365 + 0.75)), Value((O2_33344 - half5_33345)), Value((-2.0)), C6_33347, sc_33338, out10_33340); Value t64662 = f3871(Value((X_33365 + 0.75)), Value((O2_33344 + half5_33345)), Value((-2.0)), C6_33347, sc_33338, out10_33340); Value t64663 = f3871(Value((X_33365 + 0.75)), Value((O2_33344 + half5_33345)), Value(top3_33366), C6_33347, sc_33338, out10_33340); f3872(t64661, t64662, t64663, f3871(Value((X_33365 + 0.75)), Value((O2_33344 - half5_33345)), Value(top3_33366), C6_33347, sc_33338, out10_33340), Value(0.66), L3_33339, col_33346); });
(void)({ Value t64664 = f3871(Value((X_33365 - 0.75)), Value((O2_33344 - half5_33345)), Value(top3_33366), C6_33347, sc_33338, out10_33340); Value t64665 = f3871(Value((X_33365 + 0.75)), Value((O2_33344 - half5_33345)), Value(top3_33366), C6_33347, sc_33338, out10_33340); Value t64666 = f3871(Value((X_33365 + 0.75)), Value((O2_33344 + half5_33345)), Value(top3_33366), C6_33347, sc_33338, out10_33340); f3872(t64664, t64665, t64666, f3871(Value((X_33365 - 0.75)), Value((O2_33344 + half5_33345)), Value(top3_33366), C6_33347, sc_33338, out10_33340), Value(0.95), L3_33339, col_33346); });
double a2_33367 = X_33365; double c2_33368 = (X_33365 + G17_33342);
if (((f3873(a2_33367, gone2_33361, G17_33342) || f3873(c2_33368, gone2_33361, G17_33342)) || (c2_33368 > (num(get(b_33360, NM(75), SITE(39906))) - 40.0)))) {
continue;
}
for (Walk t64667(listed({listed({Value(((O2_33344 + half5_33345) + 0.2)), Value(0.9)}), listed({Value(((O2_33344 - half5_33345) - 0.2)), Value(0.8)})})); t64667.next();) { const Value t64668 = listOf(t64667.now()); Value o_33369 = element(t64668, 0.0); Value k_33370 = element(t64668, 1.0);
(void)({ Value t64669 = f3871(Value(a2_33367), o_33369, Value((deck4_33343 - 1.0)), C6_33347, sc_33338, out10_33340); Value t64670 = f3871(Value(c2_33368), o_33369, Value((deck4_33343 - 1.0)), C6_33347, sc_33338, out10_33340); Value t64671 = f3871(Value(c2_33368), o_33369, Value(deck4_33343), C6_33347, sc_33338, out10_33340); f3872(t64669, t64670, t64671, f3871(Value(a2_33367), o_33369, Value(deck4_33343), C6_33347, sc_33338, out10_33340), k_33370, L3_33339, col_33346); });
}
(void)({ Value t64672 = f3871(Value(a2_33367), Value(((O2_33344 - half5_33345) - 0.2)), Value(deck4_33343), C6_33347, sc_33338, out10_33340); Value t64673 = f3871(Value(c2_33368), Value(((O2_33344 - half5_33345) - 0.2)), Value(deck4_33343), C6_33347, sc_33338, out10_33340); Value t64674 = f3871(Value(c2_33368), Value(((O2_33344 + half5_33345) + 0.2)), Value(deck4_33343), C6_33347, sc_33338, out10_33340); f3872(t64672, t64673, t64674, f3871(Value(a2_33367), Value(((O2_33344 + half5_33345) + 0.2)), Value(deck4_33343), C6_33347, sc_33338, out10_33340), Value(1.02), L3_33339, col_33346); });
(void)({ Value t64675 = f3871(Value(a2_33367), Value((O2_33344 - half5_33345)), Value((deck4_33343 - 1.0)), C6_33347, sc_33338, out10_33340); Value t64676 = f3871(Value(c2_33368), Value((O2_33344 - half5_33345)), Value((deck4_33343 - 1.0)), C6_33347, sc_33338, out10_33340); Value t64677 = f3871(Value(c2_33368), Value((O2_33344 + half5_33345)), Value((deck4_33343 - 1.0)), C6_33347, sc_33338, out10_33340); f3872(t64675, t64676, t64677, f3871(Value(a2_33367), Value((O2_33344 + half5_33345)), Value((deck4_33343 - 1.0)), C6_33347, sc_33338, out10_33340), Value(0.5), L3_33339, col_33346); });
for (Walk t64678(listed({Value((O2_33344 + half5_33345)), Value((O2_33344 - half5_33345))})); t64678.next();) { Value o_33371 = t64678.now();
{
for (Walk t64679(listed({Value(0.55), Value(1.0)})); t64679.next();) { Value y_33372 = t64679.now();
(void)({ const Value t64680 = L3_33339; ({ const Value t64681[] = {f3871(Value(a2_33367), o_33371, Value((num(add(Value(deck4_33343), y_33372)) - 0.05)), C6_33347, sc_33338, out10_33340), f3871(Value(c2_33368), o_33371, Value((num(add(Value(deck4_33343), y_33372)) - 0.05)), C6_33347, sc_33338, out10_33340), f3871(Value(c2_33368), o_33371, add(add(Value(deck4_33343), y_33372), Value(0.04)), C6_33347, sc_33338, out10_33340), f3871(Value(a2_33367), o_33371, add(add(Value(deck4_33343), y_33372), Value(0.04)), C6_33347, sc_33338, out10_33340), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t64680, NM(1650), SITE(39907), t64681, uint32_t(6)); }); });
}
for (Walk t64682(listed({Value(a2_33367), Value((a2_33367 + (G17_33342 / 2.0)))})); t64682.next();) { Value X2_33373 = t64682.now();
(void)({ const Value t64683 = L3_33339; ({ const Value t64684[] = {f3871(Value((num(X2_33373) - 0.05)), o_33371, Value(deck4_33343), C6_33347, sc_33338, out10_33340), f3871(add(X2_33373, Value(0.05)), o_33371, Value(deck4_33343), C6_33347, sc_33338, out10_33340), f3871(add(X2_33373, Value(0.05)), o_33371, Value((deck4_33343 + 1.1)), C6_33347, sc_33338, out10_33340), f3871(Value((num(X2_33373) - 0.05)), o_33371, Value((deck4_33343 + 1.1)), C6_33347, sc_33338, out10_33340), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t64683, NM(1650), SITE(39908), t64684, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// q2 104338
Value f3872(Value a2_33355, Value b_33356, Value c2_33357, Value d_33358, Value k_33359, Value L3_33339, Value col_33346) { Globals& G = *now_; 
return ({ const Value t64694 = L3_33339; ({ const Value t64695[] = {a2_33355, b_33356, c2_33357, d_33358, ({ const Value t64696[] = {col_33346, k_33359}; call(G.dim2_3443, undefined, t64696, uint32_t(2)); }), Value(3.0), G.DECK2_3442, G.DECK2_3442, G.DECK2_3442, G.DECK2_3442}; invoke(t64694, NM(1650), SITE(39917), t64695, uint32_t(10)); }); });
}
// away3 104341
bool f3873(double X_33363, Value gone2_33361, double G17_33342) { 
return (std::fabs((X_33363 - num(gone2_33361))) < (G17_33342 * 1.2));
}
// function 104612
Value w3919(const Call& c) { (void)c;   const Value A3_33592 = c.fn->held_()[0];  Value e_33607 = c[0]; 
double v_33608 = f3892(A3_33592, e_33607); bool is_33609 = (!!truthy(get(get(e_33607, NM(1016), SITE(40422)), NM(298), SITE(40423))) && ({ Value t65259 = get(get(get(e_33607, NM(1016), SITE(40424)), NM(298), SITE(40425)), NM(49), SITE(40426)); equal(t65259, get(A3_33592, NM(49), SITE(40427))); }));
return Value((is_33609 ? Jmax(v_33608, 0.3) : Jmin(v_33608, (-0.3))));
}
// function 104631
Value w3928(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33548 = c.fn->held_()[0];  Value e_33622 = c[0]; 
return ({ const Value t65279[] = {sc_33548, get(e_33622, NM(1016), SITE(40456))}; call(G.A__3462, undefined, t65279, uint32_t(2)); });
}
// tint4 108885
Value f4141(Value f3_35207, Value t_35208) { Globals& G = *now_; if (missing(t_35208)) t_35208 = Value(1.0); 
return ({ Arr* t67743 = array(2); spread(t67743, ({ const Value t67744 = f3_35207; ({ const Value t67745[] = {Value(function(w4142, "", 1, {t_35208}, 2))}; invoke(t67744, NM(16), SITE(41731), t67745, uint32_t(1)); }); })); t67743->push(Value(250.0)); const Value t67743r = call(G.four_3606, undefined, t67743->a, uint32_t(t67743->n)); keep(t67743); t67743r; });
}
// face5 109454
Value f4203(double s0_35793, Value s1_35794, double y02_35795, double y12_35796, Value c2_35797, double k_35798, double f3_35799, double P15_35777, Value e_35789, Value L3_35756, Value a2_35765) { if (missing(f3_35799)) f3_35799 = (P15_35777 + (num(e_35789) * 0.285)); 
return (less(e_35789, Value(0.0), 0) ? ({ const Value t68640 = L3_35756; ({ const Value t68641[] = {({ const Value t68642[] = {s1_35794, Value(f3_35799), Value(y02_35795)}; call(a2_35765, undefined, t68642, uint32_t(3)); }), ({ const Value t68643[] = {Value(s0_35793), Value(f3_35799), Value(y02_35795)}; call(a2_35765, undefined, t68643, uint32_t(3)); }), ({ const Value t68644[] = {Value(s0_35793), Value(f3_35799), Value(y12_35796)}; call(a2_35765, undefined, t68644, uint32_t(3)); }), ({ const Value t68645[] = {s1_35794, Value(f3_35799), Value(y12_35796)}; call(a2_35765, undefined, t68645, uint32_t(3)); }), c2_35797, Value(k_35798)}; invoke(t68640, NM(1650), SITE(42125), t68641, uint32_t(6)); }); }) : ({ const Value t68646 = L3_35756; ({ const Value t68647[] = {({ const Value t68648[] = {Value(s0_35793), Value(f3_35799), Value(y02_35795)}; call(a2_35765, undefined, t68648, uint32_t(3)); }), ({ const Value t68649[] = {s1_35794, Value(f3_35799), Value(y02_35795)}; call(a2_35765, undefined, t68649, uint32_t(3)); }), ({ const Value t68650[] = {s1_35794, Value(f3_35799), Value(y12_35796)}; call(a2_35765, undefined, t68650, uint32_t(3)); }), ({ const Value t68651[] = {Value(s0_35793), Value(f3_35799), Value(y12_35796)}; call(a2_35765, undefined, t68651, uint32_t(3)); }), c2_35797, Value(k_35798)}; invoke(t68646, NM(1650), SITE(42126), t68647, uint32_t(6)); }); }));
}
// function 111780
Value w4289(const Call& c) { (void)c;   Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36080 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_36304 = c[0]; 
return listed({element(q2_36304, 0.0), element(q2_36304, 1.0), add(B13_36079->v, D10_36080->v)});
}
// places2 113561
Value f4459(Value S37_37260, Value E2_37258, double a2_37247, Value b_37248, Value L3_37243, Value F6_37259, bool home2_37261, Value m3_37245, Value sc_37242, Value S03_37246, Value seats2_37262, Value out10_37244, Value cache2_37249) { Globals& G = *now_; 
if (truthy(get(S37_37260, NM(264), SITE(44575)))) {
(void)f4460(S37_37260, E2_37258, a2_37247, b_37248, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246);
}
Value wide4_37267 = ({ const Value t71550 = get(S37_37260, NM(314), SITE(44576)); truthy(t71550) ? t71550 : Value(12.1); });
{ double X_37283 = a2_37247;
for (; less(Value(X_37283), b_37248, 0); (void)(X_37283 = (X_37283 + 20.0))) {
if ((({ double t71552 = X_37283; less(Value(t71552), add(E2_37258, Value(40.0)), 0); }) && ({ double t71553 = X_37283; (t71553 > ((-G.BACK2_3796) - 20.0)); }))) {
for (Walk t71554(listed({Value((-1.0)), Value(1.0)})); t71554.next();) { Value s2_37284 = t71554.now();
{
double o_37285 = (less(s2_37284, Value(0.0), 0) ? G.EL2_3791 : G.ER2_3792);
(void)({ double t71555 = X_37283; double t71556 = (X_37283 + 20.0); double t71557 = (o_37285 + (num(s2_37284) * (truthy(get(S37_37260, NM(264), SITE(44577))) ? 17.2 : 12.2))); f4482(Value(t71555), Value(t71556), o_37285, Value(t71557), Value((-0.005)), f4461(X_37283, S37_37260, sc_37242), 0.0, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
}
}
} }
(void)({ wide4_37267; undefined; });
for (Walk t71558(listed({Value((-1.0)), Value(1.0)})); t71558.next();) { Value s2_37286 = t71558.now();
{ Box* n3_37287 = box(Value(std::floor(((a2_37247 - 45.0) / G.G13_3799))));
for (bool t71559 = false;; t71559 = true) { if (t71559) { n3_37287 = box(n3_37287->v); (n3_37287->v = Value((num(n3_37287->v) + 1.0)));
 } if (!less(Value((({ Value t71560 = n3_37287->v; (num(t71560) * G.G13_3799); }) - 10.0)), b_37248, 0)) break;
{
Value K_37288 = f4091(S37_37260, n3_37287->v, s2_37286, F6_37259, 1.0);
if (truthy(({ const bool t71561 = home2_37261; !t71561 ? Value(t71561) : get(m3_37245, NM(936), SITE(44578)); }))) {
{
if ((less(s2_37286, Value(0.0), 0) && equal(n3_37287->v, Value(1.0)))) {
{
(void)({ const Value t71564 = ({ const Value t71562 = get(K_37288, NM(196), SITE(44579)); ({ const Value t71563[] = {Value(function(w4462, "", 1, {}, 2))}; invoke(t71562, NM(52), SITE(44580), t71563, uint32_t(1)); }); }); set(K_37288, NM(196), t71564, SITE(44581)); t71564; });
(void)({ const double t71565 = 0.0; set(get(K_37288, NM(151), SITE(44582)), NM(54), Value(t71565), SITE(44583)); t71565; });
}
}
(void)f4420(K_37288, f4419(m3_37245, get(m3_37245, NM(936), SITE(44584))));
}
}
Value low9_37290 = construct(global(NM(412), SITE(44585)), nullptr, uint32_t(0));
for (Walk t71566(get(K_37288, NM(196), SITE(44586))); t71566.next();) { Value f3_37299 = t71566.now();
{
double X_37300 = (num(({ Value t71567 = element(element(get(f3_37299, NM(236), SITE(44587)), 0.0), 0.0); add(t71567, element(element(get(f3_37299, NM(236), SITE(44588)), 2.0), 0.0)); })) / 2.0);
if (!f4479(Value(X_37300), a2_37247, b_37248)) {
continue;
}
Value y_37301 = f4464(get(f3_37299, NM(251), SITE(44589)), S37_37260, low9_37290, a2_37247, b_37248, sc_37242, s2_37286, S03_37246, cache2_37249, out10_37244); Value q2_37302 = ({ const Value t71568 = get(f3_37299, NM(236), SITE(44590)); ({ const Value t71569[] = {Value(function(w4465, "", 1, {y_37301, s2_37286, out10_37244, cache2_37249, sc_37242, S03_37246}, 2))}; invoke(t71568, NM(16), SITE(44591), t71569, uint32_t(1)); }); });
(void)({ const Value t71570 = L3_37243; ({ const Value t71571[] = {element(q2_37302, 0.0), element(q2_37302, 1.0), element(q2_37302, 2.0), element(q2_37302, 3.0), (truthy(get(f3_37299, NM(147), SITE(44600))) ? f4480(get(f3_37299, NM(154), SITE(44592)), sc_37242) : (((equal(get(f3_37299, NM(158), SITE(44595)), Value(2.0)) && (std::fabs(({ Value t71574 = element(element(get(f3_37299, NM(236), SITE(44596)), 1.0), 0.0); (num(t71574) - num(element(element(get(f3_37299, NM(236), SITE(44597)), 0.0), 0.0))); })) > 0.5)) && (({ Value t71575 = element(element(get(f3_37299, NM(236), SITE(44598)), 2.0), 1.0); (num(t71575) - num(element(element(get(f3_37299, NM(236), SITE(44599)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t71572 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t71573[] = {Value(function(w4466, "", 1, {f3_37299}, 2))}; invoke(t71572, NM(16), SITE(44593), t71573, uint32_t(1)); }); }) : get(f3_37299, NM(154), SITE(44594)))), get(f3_37299, NM(158), SITE(44601))}; invoke(t71570, NM(1650), SITE(44602), t71571, uint32_t(6)); }); });
}
}
(void)({ const Value t71576 = get(K_37288, NM(151), SITE(44603)); ({ const Value t71577[] = {Value(function(w4467, "", 1, {seats2_37262, Value(a2_37247), b_37248, s2_37286, S37_37260, low9_37290, sc_37242, S03_37246, cache2_37249, out10_37244}, 2))}; invoke(t71576, NM(21), SITE(44604), t71577, uint32_t(1)); }); });
(void)({ const Value t71578 = get(K_37288, NM(273), SITE(44605)); ({ const Value t71579[] = {Value(function(w4468, "", 2, {S37_37260, out10_37244, Value(reinterpret_cast<uint64_t>(n3_37287), 0), s2_37286, Value(a2_37247), b_37248, cache2_37249, sc_37242, S03_37246}, 2))}; invoke(t71578, NM(21), SITE(44606), t71579, uint32_t(1)); }); });
}
} }
}
{
double n3_37314 = 0.0;
for (Walk t71580(f4092(S37_37260, Value(a2_37247), Value(Jmin(num(b_37248), num(E2_37258))), F6_37259)); t71580.next();) { Value q2_37315 = t71580.now();
if (truthy(({ const Value t71583 = ({ const Value t71581 = get(q2_37315, NM(154), SITE(44607)); !truthy(t71581) ? t71581 : Value(f4479(element(element(get(q2_37315, NM(236), SITE(44608)), 0.0), 0.0), a2_37247, b_37248)); }); !truthy(t71583) ? t71583 : Value(({ Value t71582 = element(element(get(q2_37315, NM(236), SITE(44609)), 1.0), 0.0); less(t71582, Value((-G.BACK2_3796)), 1); })); }))) {
{
double h4_37316 = (truthy(get(q2_37315, NM(133), SITE(44611))) ? (0.01 + (0.004 * num(get(q2_37315, NM(133), SITE(44610))))) : (0.008 + (0.004 * Jmod(({ const double t71584 = n3_37314; n3_37314 = (t71584 + 1.0); t71584; }), 3.0))));
(void)({ const Value t71585 = L3_37243; ({ Arr* t71586 = array(3); spread(t71586, ({ const Value t71587 = get(q2_37315, NM(236), SITE(44612)); ({ const Value t71588[] = {Value(function(w4469, "", 2, {Value(h4_37316), q2_37315, out10_37244, cache2_37249, sc_37242, S03_37246}, 2))}; invoke(t71587, NM(16), SITE(44613), t71588, uint32_t(1)); }); })); t71586->push(f4480(get(q2_37315, NM(154), SITE(44614)), sc_37242)); t71586->push(Value(0.0)); const Value t71586r = invoke(t71585, NM(1650), SITE(44615), t71586->a, uint32_t(t71586->n)); keep(t71586); t71586r; }); });
}
}
}
}
if (equal(get(S37_37260, NM(66), SITE(44616)), Value(1.0))) {
{
Value lime_37320 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t71589(listed({Value((G.EL2_3791 + 0.2)), Value((G.ER2_3792 - 0.2)), Value(G.MID2_3797)})); t71589.next();) { Value o_37321 = t71589.now();
{ double X_37322 = (std::ceil((a2_37247 / 5.0)) * 5.0);
for (; less(Value(X_37322), b_37248, 0); (void)(X_37322 = (X_37322 + 5.0))) {
if ((({ double t71591 = X_37322; (t71591 > (-G.BACK2_3796)); }) && less(Value(X_37322), E2_37258, 0))) {
(void)({ double t71593 = X_37322; double t71594 = ({ double t71592 = X_37322; (t71592 + (equal(o_37321, Value(G.MID2_3797)) ? 2.4 : 5.0)); }); double t71595 = (num(o_37321) - 0.05); f4482(Value(t71593), Value(t71594), t71595, add(o_37321, Value(0.05)), Value(0.012), lime_37320, 3.0, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
} }
}
if (f4479(Value(0.0), a2_37247, b_37248)) {
{
(void)({ double t71596 = (G.EL2_3791 + 0.2); f4482(Value((-0.1)), Value(0.1), t71596, Value((G.ER2_3792 - 0.2)), Value(0.014), lime_37320, 3.0, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ double t71597 = (G.EL2_3791 + 0.2); f4482(Value((-0.4)), Value((-0.34)), t71597, Value((G.ER2_3792 - 0.2)), Value(0.014), lime_37320, 3.0, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
}
if (f4479(F6_37259, a2_37247, b_37248)) {
{ double i_37323 = 0.0;
for (; (i_37323 < 16.0); (i_37323 = (i_37323 + 1.0))) {
for (Walk t71599(listed({Value(0.0), Value(1.0)})); t71599.next();) { Value j_37324 = t71599.now();
(void)({ Value t71602 = add(F6_37259, Value((num(j_37324) * 0.6))); Value t71603 = add(add(F6_37259, Value((num(j_37324) * 0.6))), Value(0.6)); double t71604 = ({ double t71600 = (G.EL2_3791 + 0.2); (t71600 + (i_37323 * 0.62)); }); double t71605 = (({ double t71601 = (G.EL2_3791 + 0.2); (t71601 + (i_37323 * 0.62)); }) + 0.62); f4482(t71602, t71603, t71604, Value(t71605), Value(0.014), (truthy(double(i32(num(add(Value(i_37323), j_37324))) & i32(1.0))) ? lime_37320 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L3_37243, out10_37244, cache2_37249, sc_37242, S03_37246); });
}
} }
}
}
}
return undefined;
}
// W9 114431
Value f4584(double a2_38103, Value h4_38104, double M7_38082, double wide4_38079, Value seed2_38081, double H6_38080) { 
return listed({Value(((((a2_38103 / M7_38082) * wide4_38079) * 4.0) + double(i32(num(seed2_38081)) & i32(63.0)))), Value(((num(h4_38104) * H6_38080) * 1.4))});
}
// add10 117398
Value f4636(double i_38381, Value w_38382, Value d_38383, Value n3_38384, Value p_38385, Value more7_38386, double least_38387, Value one9_38296, Value D10_38284) { if (missing(more7_38386)) more7_38386 = one9_38296; if (missing(least_38387)) least_38387 = 0.16; 
if ((less(w_38382, Value(0.01), 0) || less(element(D10_38284, (i_38381 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_38388 = (f4624(Value(i_38381), p_38385, Value(least_38387), D10_38284) * num(w_38382));
if ((k_38388 < 0.01)) {
return undefined;
}
double x_38389 = (num(element(element(d_38383, 0.0), n3_38384)) * k_38388); double y_38390 = (num(element(element(d_38383, 1.0), n3_38384)) * k_38388); double z_38391 = (num(element(element(d_38383, 2.0), n3_38384)) * k_38388);
{ double e_38392 = 0.0;
for (; ({ double t73162 = e_38392; less(Value(t73162), lengthOf(more7_38386, SITE(45574)), 0); }); (e_38392 = (e_38392 + 1.0))) {
{
Value o_38393 = add(Value(i_38381), element(more7_38386, e_38392));
(void)({ const Value t73163 = D10_38284; const Value t73164 = o_38393; const Value t73165 = element(t73163, t73164); const Value t73166 = add(t73165, Value(x_38389)); put(t73163, t73164, t73166); t73166; });
(void)({ const Value t73167 = D10_38284; const Value t73168 = add(o_38393, Value(1.0)); const Value t73169 = element(t73167, t73168); const Value t73170 = add(t73169, Value(y_38390)); put(t73167, t73168, t73170); t73170; });
(void)({ const Value t73171 = D10_38284; const Value t73172 = add(o_38393, Value(2.0)); const Value t73173 = element(t73171, t73172); const Value t73174 = add(t73173, Value(z_38391)); put(t73171, t73172, t73174); t73174; });
}
} }
return undefined;
}
// out10 117598
Value f4674(Value q2_38582, Value sec7_38578) { 
return add(add(TX(1694), ({ const Value t73312 = ({ const Value t73310 = ({ Arr* t73303 = array(2); spread(t73303, ({ const Value t73304 = sec7_38578; ({ const Value t73305[] = {Value(function(w4675, "", 1, {}, 2))}; invoke(t73304, NM(16), SITE(45695), t73305, uint32_t(1)); }); })); spread(t73303, ({ const Value t73308 = ({ const Value t73307 = ({ const Value t73306 = sec7_38578; invoke(t73306, NM(226), SITE(45696), nullptr, uint32_t(0)); }); invoke(t73307, NM(216), SITE(45697), nullptr, uint32_t(0)); }); ({ const Value t73309[] = {Value(function(w4676, "", 1, {}, 2))}; invoke(t73308, NM(16), SITE(45698), t73309, uint32_t(1)); }); })); Value{t73303}; }); ({ const Value t73311[] = {Value(function(w4677, "", 1, {}, 2))}; invoke(t73310, NM(16), SITE(45699), t73311, uint32_t(1)); }); }); ({ const Value t73313[] = {TX(2547)}; invoke(t73312, NM(17), SITE(45700), t73313, uint32_t(1)); }); })), TX(2548));
}
// f3 117995
Value w4747(const Call& c) { (void)c;   const double tw_38607 = num(c.fn->held_()[0]); const double kE_38609 = num(c.fn->held_()[1]); const double S37_38597 = num(c.fn->held_()[2]); const double sideY_38606 = num(c.fn->held_()[3]); const double th2_38608 = num(c.fn->held_()[4]); const double TT_38599 = num(c.fn->held_()[5]);  Value p_38999 = c[0]; 
return ({ Value t74534 = element(p_38999, 0.0); f4711(t74534, element(p_38999, 1.0), Value(0.0), tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); });
}
// f3 118003
Value w4751(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 118118
Value w4779(const Call& c) { (void)c;     Value a2_39129 = c[0]; 
return Value((({ Value t74634 = get(a2_39129, NM(7), SITE(46400)); (num(t74634) - num(get(a2_39129, NM(152), SITE(46401)))); }) - 1.0));
}
// function 118294
Value w4810(const Call& c) { (void)c;   const Value s2_39392 = c.fn->held_()[0];  const Value t74756 = listOf(c[0]); Value y_39395 = element(t74756, 0.0); Value a2_39396 = element(t74756, 1.0); Value b_39397 = element(t74756, 2.0); Value e_39398 = element(t74756, 3.0); Value f3_39399 = element(t74756, 4.0); 
return listed({listed({Value((num(s2_39392) * num(a2_39396))), y_39395, e_39398}), listed({Value((num(s2_39392) * num(b_39397))), y_39395, e_39398}), listed({Value((num(s2_39392) * num(b_39397))), y_39395, f3_39399}), listed({Value((num(s2_39392) * num(a2_39396))), y_39395, f3_39399})});
}
// big 119229
Value f4869(Value q2_39678) { Globals& G = *now_; 
Value s2_39679 = get(q2_39678, NM(77), SITE(46639)); double w_39680 = num(({ const Value t75177 = global(NM(14), SITE(46640)); ({ Arr* t75178 = array(1); spread(t75178, ({ const Value t75179 = s2_39679; ({ const Value t75180[] = {Value(function(w4870, "", 1, {}, 2))}; invoke(t75179, NM(16), SITE(46641), t75180, uint32_t(1)); }); })); const Value t75178r = invoke(t75177, NM(303), SITE(46642), t75178->a, uint32_t(t75178->n)); keep(t75178); t75178r; }); })); Value h4_39681 = element(element(s2_39679, (num(lengthOf(s2_39679, SITE(46643))) - 1.0)), 1.0); Value low9_39682 = element(element(s2_39679, 0.0), 1.0);
return ({ Obj* t75181 = object(10); t75181->put(NM(4), ({ const Value t75182 = get(q2_39678, NM(4), SITE(46644)); truthy(t75182) ? t75182 : Value(Jround((2.0 * w_39680))); })); t75181->put(NM(197), ({ const Value t75183 = get(q2_39678, NM(197), SITE(46645)); truthy(t75183) ? t75183 : h4_39681; })); t75181->put(NM(685), get(q2_39678, NM(685), SITE(46646))); t75181->put(NM(1841), s2_39679); t75181->put(NM(463), ({ const Value t75184 = get(q2_39678, NM(463), SITE(46647)); truthy(t75184) ? t75184 : G.VAN_3944; })); t75181->put(NM(951), ({ const Value t75185[] = {({ const Value t75188 = get(q2_39678, NM(951), SITE(46648)); truthy(t75188) ? t75188 : add((truthy(get(q2_39678, NM(1721), SITE(46652))) ? ({ Value t75187 = ({ Value t75186 = element(get(q2_39678, NM(1721), SITE(46649)), 0.0); add(t75186, element(get(q2_39678, NM(1721), SITE(46650)), 2.0)); }); add(t75187, element(get(q2_39678, NM(1721), SITE(46651)), 4.0)); }) : Value(w_39680)), Value(1.0)); })}; call(G.N4_3920, undefined, t75185, uint32_t(1)); })); copyInto(t75181, (truthy(get(q2_39678, NM(665), SITE(46653))) ? made(SHAPE(272), {Value(true)}) : Value(object()))); copyInto(t75181, ({ const Value t75189 = get(q2_39678, NM(1639), SITE(46654)); truthy(t75189) ? t75189 : Value(object()); })); t75181->put(NM(582), Value(function(w4871, "rear", 1, {q2_39678, low9_39682, s2_39679}, 0))); t75181->put(NM(376), Value(function(w4873, "front", 1, {q2_39678, low9_39682, s2_39679}, 0))); Value{t75181}; });
}
// line8 138511
Value f4962(Value Z6_40309, double d_40310, double h4_40311, Value b_40298, double z_40295) { if (missing(h4_40311)) h4_40311 = 0.07; 
return ({ const Value t76718 = b_40298; ({ const Value t76719[] = {Value((z_40295 - num(Z6_40309))), Value(h4_40311), Value(d_40310)}; invoke(t76718, NM(2), SITE(47505), t76719, uint32_t(3)); }); });
}
// draw 141588
Value w4989(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_40468 = c.fn->held_()[0]; const Value far7_40469 = c.fn->held_()[1]; const Value q2_40466 = c.fn->held_()[2]; const Value P15_40464 = c.fn->held_()[3];  Value tall2_40483 = c[0]; 
(void)({ const Value t77048 = tall2_40483; set(near13_40468, NM(291), t77048, SITE(47753)); t77048; });
if (truthy(far7_40469)) {
(void)({ const Value t77049 = tall2_40483; set(far7_40469, NM(291), t77049, SITE(47754)); t77049; });
}
(void)({ Value t77051; t77051 = ({ const Value t77052 = q2_40466; const Value t77053 = get(t77052, NM(332), SITE(47755)); if (t77053.none()) goto L77050; ({ const Value t77054[] = {P15_40464, near13_40468, far7_40469}; call(t77053, t77052, t77054, uint32_t(3)); }); }); L77050: t77051; });
if (truthy(far7_40469)) {
(void)({ const Value t77055[] = {far7_40469, q2_40466, P15_40464, Value(true)}; call(G.wall4_4473, undefined, t77055, uint32_t(4)); });
}
(void)({ const Value t77056[] = {near13_40468, q2_40466, P15_40464, Value(false)}; call(G.wall4_4473, undefined, t77056, uint32_t(4)); });
return undefined;
}
// dim15 142186
Value f4996(Value c2_40521, Value k_40522) { 
return ({ const Value t77236 = c2_40521; ({ const Value t77237[] = {Value(function(w4997, "", 1, {k_40522}, 2))}; invoke(t77236, NM(16), SITE(47872), t77237, uint32_t(1)); }); });
}
// function 156747
Value w5109(const Call& c) { (void)c;   Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_41344 = c[0]; 
return Value(!equal(get(element(FAULTS2_41251->v, get(x_41344, NM(196), SITE(48777))), NM(1836), SITE(48778)), TX(55)));
}
// function 159140
Value w5346(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42071 = c.fn->held_()[0]; const Value s2_42069 = c.fn->held_()[1];  Value i_42082 = c[0]; 
return Value(((!equal(i_42082, Value(15.0)) && ({ Value t80796 = get(element(G.CARS4_4952, i_42082), NM(2011), SITE(50812)); less(t80796, add(t_42071, Value(1.0)), 2); })) && (less(get(element(G.CARS4_4952, i_42082), NM(2079), SITE(50813)), Value(60000.0), 0) || less(get(s2_42069, NM(64), SITE(50814)), Value(35.0), 3))));
}
// function 159338
Value w5371(const Call& c) { Globals& G = *now_; (void)c;   const Value p_42186 = c.fn->held_()[0];  Value x_42187 = c[0]; 
return Value(!equal(get(({ Value t81077 = G.FAULTS_4974; element(t81077, get(x_42187, NM(196), SITE(51066))); }), NM(1836), SITE(51067)), p_42186));
}
// row7 161280
Value f5492(Value r_42608, Value s2_42566) { Globals& G = *now_; 
return ({ const Value t83019[] = {get(get(r_42608, NM(581), SITE(53053)), NM(64), SITE(53054)), listed({TX(3664), get(get(r_42608, NM(581), SITE(53055)), NM(208), SITE(53056))}), made(SHAPE(868), {({ const Value t83020[] = {get(r_42608, NM(581), SITE(53057)), s2_42566}; call(G.shortly_5189, undefined, t83020, uint32_t(2)); }), get(r_42608, NM(2159), SITE(53058)), get(r_42608, NM(879), SITE(53059))})}; call(G.go_5199, undefined, t83019, uint32_t(3)); });
}
Value w5492(const Call& c) { (void)c; const Value s2_42566 = c.fn->held_()[0]; return Value(f5492(c[0], s2_42566)); }
// function 162354
Value w5568(const Call& c) { (void)c;     Value p2_42880 = c[0]; 
(void)({ const Value t83658 = p2_42880; ({ const Value t83659[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3861)}; invoke(t83658, NM(152), SITE(53492), t83659, uint32_t(5)); }); });
(void)({ const Value t83660 = p2_42880; ({ const Value t83661[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3890)}; invoke(t83660, NM(152), SITE(53493), t83661, uint32_t(5)); }); });
(void)({ const Value t83662 = p2_42880; ({ const Value t83663[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3891)}; invoke(t83662, NM(152), SITE(53494), t83663, uint32_t(5)); }); });
(void)({ const Value t83664 = p2_42880; ({ const Value t83665[] = {TX(3892), Value(0.46), Value(1.45), Value(0.12), TX(3893)}; invoke(t83664, NM(147), SITE(53495), t83665, uint32_t(5)); }); });
(void)({ const Value t83666 = p2_42880; ({ const Value t83667[] = {TX(3894), Value(0.46), Value(1.32), Value(0.055), TX(3893), TX(11), Value(500.0)}; invoke(t83666, NM(147), SITE(53496), t83667, uint32_t(7)); }); });
(void)({ const Value t83668 = p2_42880; ({ const Value t83669[] = {Value(0.83), Value(1.0), Value(0.028), TX(3895)}; invoke(t83668, NM(137), SITE(53497), t83669, uint32_t(4)); }); });
return undefined;
}
// function 162379
Value w5581(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42816 = c.fn->held_()[0];  Value p3_42893 = c[0]; 
return ({ const Value t83691[] = {p3_42893, ({ Obj* t83692 = object(3); t83692->put(NM(2240), Value(1.0)); t83692->put(NM(154), TX(3899)); copyInto(t83692, get(s2_42816, NM(2233), SITE(53508))); Value{t83692}; })}; call(G.mug_1720, undefined, t83691, uint32_t(2)); });
}
// function 163637
Value w5671(const Call& c) { (void)c;   const Value r_43266 = c.fn->held_()[0];  Value p3_43269 = c[0]; 
return ({ const Value t84458 = p3_43269; ({ const Value t84459[] = {Value((-0.006)), Value((num(r_43266) - 0.004)), Value(0.012), Value(0.014), TX(4027), Value(0.0)}; invoke(t84458, NM(152), SITE(53992), t84459, uint32_t(6)); }); });
}
// function 164607
Value w5761(const Call& c) { (void)c;   const Value dim15_43503 = c.fn->held_()[0]; const Value R4_43500 = c.fn->held_()[1];  Value p2_43575 = c[0]; 
(void)({ const Value t85292 = p2_43575; ({ const Value t85293[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t85292, NM(330), SITE(54440), t85293, uint32_t(3)); }); });
for (Walk t85294(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t85294.next();) { const Value t85295 = listOf(t85294.now()); Value a2_43576 = element(t85295, 0.0); Value b_43577 = element(t85295, 1.0);
{
(void)({ const Value t85296 = p2_43575; ({ const Value t85297[] = {a2_43576, b_43577, Value(0.56), Value(0.44), ({ const Value t85298[] = {TX(4167)}; call(dim15_43503, undefined, t85298, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t85296, NM(152), SITE(54441), t85297, uint32_t(7)); }); });
{ double n3_43578 = 0.0;
for (; (n3_43578 < 16.0); (n3_43578 = (n3_43578 + 1.0))) {
{
Value u_43579 = ({ Value t85300 = add(a2_43576, Value(0.04)); add(t85300, Value((num(call(R4_43500, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_43580 = ({ Value t85301 = add(b_43577, Value(0.04)); add(t85301, Value((num(call(R4_43500, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t85302 = p2_43575; ({ const Value t85303[] = {listed({listed({u_43579, v_43580}), listed({add(u_43579, Value(0.08)), add(v_43580, Value((0.02 * (num(call(R4_43500, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t85304[] = {TX(4168)}; call(dim15_43503, undefined, t85304, uint32_t(1)); }), Value(0.006)}; invoke(t85302, NM(198), SITE(54442), t85303, uint32_t(3)); }); });
}
} }
for (Walk t85305(listed({Value(0.17), Value(0.39)})); t85305.next();) { Value e_43581 = t85305.now();
(void)({ const Value t85306 = p2_43575; ({ const Value t85307[] = {listed({listed({add(a2_43576, e_43581), b_43577}), listed({add(a2_43576, e_43581), add(b_43577, Value(0.44))})}), ({ const Value t85308[] = {TX(4111)}; call(dim15_43503, undefined, t85308, uint32_t(1)); }), Value(0.009)}; invoke(t85306, NM(198), SITE(54443), t85307, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 165471
Value w5834(const Call& c) { (void)c;     Value p2_43764 = c[0]; 
return ({ const Value t86064 = p2_43764; ({ const Value t86065[] = {Value(0.0), Value(0.0), Value(function(w5835, "", 1, {}, 2)), Value((-0.02))}; invoke(t86064, NM(447), SITE(54820), t86065, uint32_t(4)); }); });
}
// function 165745
Value w5852(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43788 = c.fn->held_()[0];  Value p4_43810 = c[0]; 
return ({ const Value t86189[] = {p4_43810, made(SHAPE(812), {t_43788})}; call(G.mouse_1736, undefined, t86189, uint32_t(2)); });
}
// function 167488
Value w6129(const Call& c) { (void)c;   const bool gas_44750 = truthy(c.fn->held_()[0]);  Value p2_44758 = c[0]; 
if (gas_44750) {
{
(void)({ const Value t88020 = p2_44758; ({ const Value t88021[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t88022 = p2_44758; ({ const Value t88023[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4555)}), listed({Value(0.6), TX(1786)}), listed({Value(1.0), TX(4556)})}; invoke(t88022, NM(251), SITE(56012), t88023, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t88020, NM(152), SITE(56013), t88021, uint32_t(7)); }); });
(void)({ const Value t88024 = p2_44758; ({ const Value t88025[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3881)}; invoke(t88024, NM(152), SITE(56014), t88025, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t88026 = p2_44758; ({ const Value t88027[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1680), Value(1.0), Value(0.015)}; invoke(t88026, NM(152), SITE(56015), t88027, uint32_t(7)); }); });
(void)({ const Value t88028 = p2_44758; ({ const Value t88029[] = {Value(0.03), Value(0.005), Value(0.03), TX(378)}; invoke(t88028, NM(137), SITE(56016), t88029, uint32_t(4)); }); });
(void)({ const Value t88030 = p2_44758; ({ const Value t88031[] = {TX(4558), Value(0.0), TX(4018), Value(0.014)}; invoke(t88030, NM(232), SITE(56017), t88031, uint32_t(4)); }); });
}
}
return undefined;
}
// function 168341
Value w6167(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_44905 = c.fn->held_()[0]; const Value told5_44907 = c.fn->held_()[1]; const Value q2_44904 = c.fn->held_()[2];  Value k_44914 = c[0]; 
return ({ const bool t88318 = ((num(n3_44905) - num(({ const Value t88313 = element(told5_44907, k_44914); !t88313.none() ? t88313 : Value((-99.0)); }))) > 5.0); !t88318 ? Value(t88318) : ({ const bool t88317 = !truthy(element(element(G.STORIES3_5514, k_44914), 2.0)); t88317 ? Value(t88317) : ({ const Value t88314 = element(G.STORIES3_5514, k_44914); const Value t88315 = element(t88314, Value(2.0)); ({ const Value t88316[] = {q2_44904}; call(t88315, t88314, t88316, uint32_t(1)); }); }); }); });
}
// function 170170
Value w6218(const Call& c) { (void)c;   const Value l2_45180 = c.fn->held_()[0];  Value q2_45181 = c[0]; 
return Value(({ Value t88814 = get(q2_45181, NM(49), SITE(56592)); equal(t88814, get(l2_45180, NM(49), SITE(56593))); }));
}
// function 170176
Value w6222(const Call& c) { (void)c;   const Value l_45177 = c.fn->held_()[0];  Value c2_45187 = c[0]; 
return Value(({ Value t88823 = get(c2_45187, NM(49), SITE(56602)); equal(t88823, get(get(l_45177, NM(957), SITE(56603)), NM(49), SITE(56604))); }));
}
// home 170234
Value f6234(Value c2_45217, Value d_45218) { Globals& G = *now_; 
const Value t88862 = c2_45217; needObject(t88862); Value P15_45219 = get(t88862, NM(663), SITE(56641)); Value G17_45220 = get(t88862, NM(441), SITE(56642)); bool first3_45221 = equal(get(d_45218, NM(56), SITE(56643)), TX(4633)); Value a2_45222 = ({ const Value t88863[] = {P15_45219, Value(1.7)}; call(G.spot5_5601, undefined, t88863, uint32_t(2)); }); double stop2_45223 = 3.2; double len2_45224 = 6.6; Value small11_45226 = ({ const Value t88864 = get(G17_45220, NM(87), SITE(56644)); truthy(t88864) ? t88864 : Value(equal(get(G17_45220, NM(56), SITE(56645)), TX(1279))); }); Value who4_45227 = (first3_45221 ? listed({listed({TX(2929), Value(0.0)})}) : G.crew2_5600);
return made(SHAPE(958), {Value(len2_45224), listed({Value(0.62)}), Value(4.1), Value(function(w6236, "view", 1, {G17_45220, a2_45222}, 2)), Value(array()), (first3_45221 ? listed({listed({Value(1.0), TX(1021), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4634), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4634), Value((-1.0)), Value(0.3)})})), Value(function(w6237, "at", 1, {G17_45220, small11_45226, who4_45227, a2_45222, d_45218, Value(first3_45221), Value(stop2_45223)}, 0))});
}
Value w6234(const Call& c) { (void)c;  return Value(f6234(c[0], c[1])); }
// function 170583
Value w6272(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45364 = c.fn->held_()[0]; const Value s2_45365 = c.fn->held_()[1]; const Value n3_45366 = c.fn->held_()[2]; const Value show4_45367 = c.fn->held_()[3];   
return ({ Value t89092 = G.coatOf_5031; Value t89093 = G.CLASSES_4988; f6266(a2_45364, s2_45365, n3_45366, t89092, t89093, show4_45367, G.homeOf_5386); });
}
// fix 149
Value w6443(const Call& c) { (void)c;     Value v_45918 = c[0]; Value d_45919 = c[1]; 
Value s2_45920 = ({ const Value t91514 = v_45918; ({ const Value t91515[] = {d_45919}; invoke(t91514, NM(189), SITE(59373), t91515, uint32_t(1)); }); });
return (truthy(({ const Value t91518 = regex(TX(5081), ""); ({ const Value t91519[] = {s2_45920}; invoke(t91518, NM(225), SITE(59375), t91519, uint32_t(1)); }); })) ? ({ const Value t91516 = s2_45920; ({ const Value t91517[] = {Value(1.0)}; invoke(t91516, NM(226), SITE(59374), t91517, uint32_t(1)); }); }) : s2_45920);
}
// metric 477
Value w6470(const Call& c) { (void)c;     Value car3_46002 = c[0]; 
return listed({listed({TX(2705), listed({listed({TX(2755), TX(2714), TX(2715), Value(0.0), get(car3_46002, NM(2363), SITE(59770))}), listed({TX(5087), TX(2717), TX(2718), Value(0.0), get(car3_46002, NM(2364), SITE(59771)), Value(0.0), Value(0.0), Value(((-num(get(car3_46002, NM(2364), SITE(59772)))) * 0.3))}), listed({TX(5088), TX(5089), TX(5090), Value(1.0), Value((equal(get(car3_46002, NM(2084), SITE(59773)), TX(927)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5091), TX(5092), TX(5090), Value(0.0), get(car3_46002, NM(2365), SITE(59774))}), listed({TX(5093), TX(5094), TX(4856), Value(0.0), Value((equal(get(car3_46002, NM(2084), SITE(59775)), TX(927)) ? 130.0 : 300.0))}), listed({TX(5095), TX(5096), TX(5097), Value(1.0), Value(40.0)}), listed({TX(5098), TX(5099), TX(4856), Value(1.0), Value(50.0)}), listed({TX(4283), TX(5100), TX(4283), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5101), ({ Arr* t91884 = array(6); t91884->push((equal(get(car3_46002, NM(2084), SITE(59779)), TX(927)) ? listed({TX(1265), TX(5102), TX(1265), Value(2.0), Value(1.1)}) : listed({TX(4943), TX(5103), TX(4943), Value(2.0), Value((num(get(car3_46002, NM(1978), SITE(59776))) * 1.8)), Value((num(get(car3_46002, NM(1978), SITE(59777))) * 1.12)), Value((num(get(car3_46002, NM(1978), SITE(59778))) * 1.35))}))); spread(t91884, (equal(get(car3_46002, NM(2084), SITE(59780)), TX(2772)) ? listed({listed({TX(5104), TX(5105), TX(5106), Value(0.0), Value(170.0)})}) : Value(array()))); t91884->push(listed({TX(2528), TX(5107), TX(5108), Value(0.0), Value((num(get(car3_46002, NM(2363), SITE(59781))) * 1.25))})); t91884->push(listed({TX(40), TX(5109), TX(5108), Value(1.0), Value((num(get(car3_46002, NM(2363), SITE(59782))) * 0.09))})); t91884->push(listed({TX(5110), TX(5111), TX(5031), Value(1.0), ({ const Value t91888 = ({ Value t91886; t91886 = ({ const Value t91887 = get(car3_46002, NM(536), SITE(59783)); if (t91887.none()) goto L91885; get(t91887, NM(303), SITE(59784)); }); L91885: t91886; }); truthy(t91888) ? t91888 : Value(60.0); })})); spread(t91884, (less(({ Value t91890; t91890 = ({ const Value t91891 = get(car3_46002, NM(2180), SITE(59785)); if (t91891.none()) goto L91889; get(t91891, NM(2114), SITE(59786)); }); L91889: t91890; }), Value(0.0), 1) ? listed({listed({TX(859), TX(5112), TX(4856), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t91884}; })}), listed({TX(3269), ({ const Value t91892 = listed({listed({TX(5113), TX(5114), TX(5006), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5115), TX(5116), TX(5006), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5117), TX(5118), TX(5090), Value(1.0), Value(7.0)}), listed({TX(5119), TX(5120), TX(5006), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t91893[] = {Value(function(w6471, "", 1, {car3_46002}, 2))}; invoke(t91892, NM(52), SITE(59787), t91893, uint32_t(1)); }); })}), listed({TX(5121), listed({listed({TX(5122), TX(5123), TX(5124), Value(0.0), get(car3_46002, NM(2367), SITE(59788))}), listed({TX(2793), TX(5125), TX(4856), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5126), TX(4888), TX(5006), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5127), TX(5128), TX(5129), Value(0.0), get(car3_46002, NM(1906), SITE(59789))}), listed({TX(5130), TX(5131), TX(5132), Value(0.0), Value(900.0)})})}), listed({TX(5133), listed({listed({TX(1410), TX(5134), TX(1410), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5135), TX(5136), TX(5006), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5137), TX(5138), TX(5006), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3138), TX(5139), TX(4856), Value(0.0), Value(100.0)})})})});
}
// function 1000
Value w6551(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_46325 = num(c.fn->held_()[0]); const Value b_46332 = c.fn->held_()[1]; const Value w_46322 = c.fn->held_()[2]; const Value X_46326 = c.fn->held_()[3]; const Value hi_46327 = c.fn->held_()[4]; const Value best2_46328 = c.fn->held_()[5];  Value n3_46336 = c[0]; Value k_46337 = c[1]; 
double y02_46338 = (H6_46325 * num(add(k_46337, Value(1.0)))); Value Y_46339 = Value(function(w6552, "Y", 1, {Value(y02_46338), k_46337, Value(H6_46325), self}, 2));
(void)({ const Value t92622 = get(G.C_30, NM(48), SITE(60453)); set(b_46332, NM(25), t92622, SITE(60454)); t92622; });
(void)({ const Value t92623 = b_46332; ({ const Value t92624[] = {Value(0.0), Value(y02_46338), w_46322, Value(1.0)}; invoke(t92623, NM(44), SITE(60455), t92624, uint32_t(4)); }); });


if (truthy(get(self, NM(2368), SITE(60456)))) {
(void)({ Value t92625 = get(self, NM(2535), SITE(60457)); Value t92626 = f6555(get(self, NM(2535), SITE(60458)), k_46337); f6553(t92625, t92626, TX(5164), 1.2, listed({Value(3.0), Value(3.0)}), b_46332, X_46326, Y_46339); });
}
Value ys_46342 = f6555(hi_46327, k_46337);
(void)({ Value t92627 = (truthy(k_46337) ? get(G.C_30, NM(927), SITE(60459)) : get(G.C_30, NM(1533), SITE(60460))); f6553(hi_46327, ys_46342, t92627, 2.0, Value(array()), b_46332, X_46326, Y_46339); });
(void)({ const Value t92628[] = {b_46332, n3_46336, Value(0.0), Value(((H6_46325 * num(k_46337)) + 14.0)), Value(12.5)}; call(G.label_52, undefined, t92628, uint32_t(5)); });
(void)({ const Value t92629[] = {b_46332, glue({({ const Value t92630 = G.U_21; ({ const Value t92631[] = {(truthy(k_46337) ? TX(2718) : TX(2715)), element(element(best2_46328, k_46337), 1.0)}; invoke(t92630, NM(77), SITE(60461), t92631, uint32_t(2)); }); }), TX(2752), element(element(best2_46328, k_46337), 0.0)}), Value(44.0), Value(((H6_46325 * num(k_46337)) + 14.0)), Value(13.0), get(G.C_30, NM(37), SITE(60462)), TX(12), Value(600.0)}; call(G.label_52, undefined, t92629, uint32_t(8)); });
return undefined;
}
// function 1146
Value w6577(const Call& c) { (void)c;   const Value l2_46486 = c.fn->held_()[0]; const double H6_46469 = num(c.fn->held_()[1]); const Value clk2_46397 = c.fn->held_()[2]; const Value mix40_46398 = c.fn->held_()[3]; const Value a0_46453 = c.fn->held_()[4]; const Value a1_46454 = c.fn->held_()[5]; const double n3_46468 = num(c.fn->held_()[6]); const Value x_46449 = c.fn->held_()[7]; const Value r_46451 = c.fn->held_()[8]; const Value q2_46459 = c.fn->held_()[9]; const Value y_46450 = c.fn->held_()[10]; const Value st4_46458 = c.fn->held_()[11]; const Value fit3_46463 = c.fn->held_()[12];  Value i_46487 = c[0]; Value k_46488 = c[1]; 
if (!truthy(k_46488)) {
return Value(true);
}
const Value t92789 = listOf(f6574(i_46487, clk2_46397, mix40_46398, a0_46453, a1_46454, n3_46468, x_46449, r_46451, q2_46459, y_46450)); Value a2_46489 = element(t92789, 0.0); Value b_46490 = element(t92789, 1.0); const Value t92790 = listOf(f6574(element(l2_46486, (num(k_46488) - 1.0)), clk2_46397, mix40_46398, a0_46453, a1_46454, n3_46468, x_46449, r_46451, q2_46459, y_46450)); Value c2_46491 = element(t92790, 0.0); Value d_46492 = element(t92790, 1.0);
return Value((({ double t92792 = std::fabs((num(a2_46489) - num(c2_46491))); (t92792 > ((({ double t92791 = f6573(Value(toStr(Value((num(i_46487) * 10.0)))), st4_46458, r_46451, fit3_46463, H6_46469); (t92791 + f6573(Value(toStr(Value((num(element(l2_46486, (num(k_46488) - 1.0))) * 10.0)))), st4_46458, r_46451, fit3_46463, H6_46469)); }) / 2.0) + (0.22 * H6_46469))); }) || (std::fabs((num(b_46490) - num(d_46492))) > (1.16 * H6_46469))));
}
// live 3099
Value w6738(const Call& c) { (void)c; Value self = c.self;  const Value volt2_46405 = c.fn->held_()[0]; const Value water5_46402 = c.fn->held_()[1]; const Value oilP2_46400 = c.fn->held_()[2]; const Value fuel2_46403 = c.fn->held_()[3]; const Value clk2_46397 = c.fn->held_()[4]; const Value clamp54_46399 = c.fn->held_()[5]; const Value SOFT9_46415 = c.fn->held_()[6]; const Value TOP13_46419 = c.fn->held_()[7]; const Value bodyOf3_46409 = c.fn->held_()[8]; const Value U2_46408 = c.fn->held_()[9];  Value p_47619 = c[0]; Value S37_47620 = c[1]; Value D10_47621 = c[2]; Value v_47622 = c[3]; 
Value t_47623 = get(v_47622, NM(147), SITE(62265)); Value N8_47624 = TX(5166); Value hub2_47625 = TX(5493); Value x_47626 = get(p_47619, NM(7), SITE(62266));
(void)({ const Value t95711 = listed({({ const Value t95707[] = {t_47623}; call(volt2_46405, undefined, t95707, uint32_t(1)); }), ({ const Value t95708[] = {t_47623}; call(water5_46402, undefined, t95708, uint32_t(1)); }), ({ const Value t95709[] = {t_47623}; call(oilP2_46400, undefined, t95709, uint32_t(1)); }), ({ const Value t95710[] = {t_47623, D10_47621}; call(fuel2_46403, undefined, t95710, uint32_t(2)); })}); ({ const Value t95712[] = {Value(function(w6739, "", 2, {clk2_46397, clamp54_46399, p_47619, N8_47624, self}, 2))}; invoke(t95711, NM(21), SITE(62267), t95712, uint32_t(1)); }); });
(void)({ const Value t95718 = listed({listed({TX(5243), ({ const Value t95713 = get(v_47622, NM(126), SITE(62268)); !truthy(t95713) ? t95713 : Value(!!truthy(get(t_47623, NM(2579), SITE(62269)))); })}), listed({TX(5518), ({ const Value t95714 = get(v_47622, NM(126), SITE(62270)); !truthy(t95714) ? t95714 : Value(!truthy(get(t_47623, NM(2378), SITE(62271)))); })}), listed({TX(5518), ({ const Value t95717 = ({ const Value t95715 = get(v_47622, NM(126), SITE(62272)); !truthy(t95715) ? t95715 : get(t_47623, NM(2378), SITE(62273)); }); !truthy(t95717) ? t95717 : Value(less(({ const Value t95716 = get(t_47623, NM(2538), SITE(62274)); truthy(t95716) ? t95716 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5518), Value(!!truthy(get(t_47623, NM(579), SITE(62275))))})}); ({ const Value t95719[] = {Value(function(w6740, "", 2, {p_47619}, 2))}; invoke(t95718, NM(21), SITE(62276), t95719, uint32_t(1)); }); });
(void)f6566(p_47619, get(v_47622, NM(927), SITE(62277)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT9_46415);
(void)({ Value t95722 = get(v_47622, NM(35), SITE(62278)); f6566(p_47619, t95722, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t95720 = v_47622; ({ const Value t95721[] = {TX(5201), TX(5630)}; invoke(t95720, NM(254), SITE(62279), t95721, uint32_t(2)); }); }), undefined, SOFT9_46415); });
for (Walk t95723(listed({listed({Value(67.0), ({ const Value t95725[] = {Value(((-118.0) + (236.0 * num(f6571(v_47622, f6567(D10_47621, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t95725, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t95726 = p_47619; ({ const Value t95727[] = {S37_47620, get(v_47622, NM(0), SITE(62280))}; invoke(t95726, NM(1411), SITE(62281), t95727, uint32_t(2)); }); })})})); t95723.next();) { const Value t95724 = listOf(t95723.now()); Value X_47638 = element(t95724, 0.0); Value w_47639 = element(t95724, 1.0);
{
(void)({ const Value t95728 = p_47619; ({ const Value t95729[] = {X_47638, Value(6.0), w_47639, TX(5223), Value(55.0), Value(4.4), N8_47624, Value(0.0)}; invoke(t95728, NM(579), SITE(62282), t95729, uint32_t(8)); }); });
(void)({ const Value t95730 = p_47619; ({ const Value t95731[] = {X_47638, Value(6.0), add(w_47639, Value(M_PI)), TX(990), Value(17.0), Value(3.6), TX(5370), Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t95730, NM(579), SITE(62283), t95731, uint32_t(9)); }); });
(void)({ const Value t95732 = p_47619; ({ const Value t95733[] = {X_47638, Value(6.0), Value(10.5), hub2_47625}; invoke(t95732, NM(246), SITE(62284), t95733, uint32_t(4)); }); });
(void)({ const Value t95734 = p_47619; ({ const Value t95735[] = {X_47638, Value(6.0), Value(10.5), Value(0.8), TX(5202)}; invoke(t95734, NM(47), SITE(62285), t95735, uint32_t(5)); }); });
}
}
return undefined;
}
// doomOf 3817
Value w6754(const Call& c) { Globals& G = *now_; (void)c;     Value place9_47709 = c[0]; 
return ({ const Value t95927 = ({ const Value t95925 = ({ const Value t95923 = global(NM(50), SITE(62394)); ({ const Value t95924[] = {G.DOOMED_95}; invoke(t95923, NM(458), SITE(62395), t95924, uint32_t(1)); }); }); ({ const Value t95926[] = {Value(function(w6755, "", 1, {place9_47709}, 2))}; invoke(t95925, NM(370), SITE(62396), t95926, uint32_t(1)); }); }); truthy(t95927) ? t95927 : TX(2); });
}
// pump 3849
Value w6759(const Call& c) { (void)c;     Value p_47718 = c[0]; Value x_47719 = c[1]; Value y_47720 = c[2]; Value h4_47721 = c[3]; Value c2_47722 = c[4]; Value w_47723 = c[5]; 
double q2_47724 = (num(h4_47721) / 2.0);
(void)({ const Value t95931 = p_47718; ({ const Value t95932[] = {c2_47722, w_47723, Value((num(x_47719) - (q2_47724 * 0.62))), add(y_47720, Value(q2_47724)), add(x_47719, Value((q2_47724 * 0.3))), add(y_47720, Value(q2_47724))}; invoke(t95931, NM(48), SITE(62398), t95932, uint32_t(6)); }); });
(void)({ const Value t95933 = get(p_47718, NM(7), SITE(62399)); ({ const Value t95934[] = {Value((num(x_47719) - (q2_47724 * 0.5))), Value((num(y_47720) - q2_47724)), Value((q2_47724 * 0.68)), Value((q2_47724 * 2.0))}; invoke(t95933, NM(378), SITE(62400), t95934, uint32_t(4)); }); });
(void)({ const Value t95935 = p_47718; ({ const Value t95936[] = {c2_47722, w_47723, Value((num(x_47719) - (q2_47724 * 0.5))), Value((num(y_47720) - (q2_47724 * 0.2))), add(x_47719, Value((q2_47724 * 0.18))), Value((num(y_47720) - (q2_47724 * 0.2)))}; invoke(t95935, NM(48), SITE(62401), t95936, uint32_t(6)); }); });
(void)({ const Value t95937 = p_47718; ({ const Value t95938[] = {c2_47722, w_47723, add(x_47719, Value((q2_47724 * 0.18))), Value((num(y_47720) - (q2_47724 * 0.1))), add(x_47719, Value((q2_47724 * 0.5))), y_47720, add(x_47719, Value((q2_47724 * 0.5))), add(y_47720, Value((q2_47724 * 0.6))), add(x_47719, Value((q2_47724 * 0.82))), add(y_47720, Value((q2_47724 * 0.6))), add(x_47719, Value((q2_47724 * 0.82))), Value((num(y_47720) - (q2_47724 * 0.45))), add(x_47719, Value((q2_47724 * 0.45))), Value((num(y_47720) - (q2_47724 * 0.85)))}; invoke(t95937, NM(48), SITE(62402), t95938, uint32_t(14)); }); });
return undefined;
}
// hue 4408
Value w6817(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48149 = c[0]; 
Value q2_48150 = ({ const Value t96662 = G.HUE_112; ({ const Value t96663[] = {c2_48149}; invoke(t96662, NM(191), SITE(62900), t96663, uint32_t(1)); }); });
if (!truthy(q2_48150)) {
{
Value m3_48151 = (equal(Value(kindOf(c2_48149)), TX(104)) ? ({ const Value t96664 = regex(TX(5826), ""); ({ const Value t96665[] = {c2_48149}; invoke(t96664, NM(244), SITE(62901), t96665, uint32_t(1)); }); }) : null); const Value t96668 = listOf((truthy(m3_48151) ? ({ const Value t96666 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t96667[] = {Value(function(w6818, "", 1, {m3_48151}, 2))}; invoke(t96666, NM(16), SITE(62902), t96667, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r_48152 = element(t96668, 0.0); Value g_48153 = element(t96668, 1.0); Value b_48154 = element(t96668, 2.0); double top3_48155 = Jmax(Jmax(num(r_48152), num(g_48153)), num(b_48154));
(void)({ const Value t96669 = G.HUE_112; ({ const Value t96670[] = {c2_48149, (q2_48150 = made(SHAPE(1196), {r_48152, g_48153, b_48154, Value((({ double t96672 = ({ double t96671 = (num(r_48152) * 0.3); (t96671 + (num(g_48153) * 0.59)); }); (t96672 + (num(b_48154) * 0.11)); }) / 255.0)), Value((truthy(top3_48155) ? ((top3_48155 - Jmin(Jmin(num(r_48152), num(g_48153)), num(b_48154))) / top3_48155) : 0.0))}))}; invoke(t96669, NM(194), SITE(62903), t96670, uint32_t(2)); }); });
}
}
return q2_48150;
}
// block 4681
Value w6864(const Call& c) { (void)c;     Value p_48310 = c[0]; Value S37_48311 = c[1]; Value col_48312 = c[2]; 
{ double i_48313 = 0.0;
for (; (i_48313 < 22.0); (i_48313 = (i_48313 + 1.0))) {
{
Value a2_48314 = add(({ const Value t97064 = p_48310; ({ const Value t97065[] = {S37_48311, Value((({ Value t97066 = get(S37_48311, NM(303), SITE(63151)); (num(t97066) * i_48313); }) / 22.0))}; invoke(t97064, NM(1411), SITE(63152), t97065, uint32_t(2)); }); }), Value(0.012)); double b_48315 = (num(({ const Value t97067 = p_48310; ({ const Value t97068[] = {S37_48311, Value((({ Value t97069 = get(S37_48311, NM(303), SITE(63153)); (num(t97069) * (i_48313 + 1.0)); }) / 22.0))}; invoke(t97067, NM(1411), SITE(63154), t97068, uint32_t(2)); }); })) - 0.012); Value c2_48316 = ({ const Value t97070[] = {Value(i_48313), Value((({ Value t97071 = get(S37_48311, NM(303), SITE(63155)); (num(t97071) * (i_48313 + 0.5)); }) / 22.0))}; call(col_48312, undefined, t97070, uint32_t(2)); });
if (!truthy(c2_48316)) {
continue;
}
Value q2_48317 = listed({Value(std::cos(num(a2_48314))), Value(std::sin(num(a2_48314))), Value(std::cos(b_48315)), Value(std::sin(b_48315))});
(void)({ const Value t97072 = p_48310; ({ const Value t97073[] = {listed({Value((num(element(q2_48317, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_48317, 1.0)) * 104.0))), Value((num(element(q2_48317, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_48317, 1.0)) * 128.0))), Value((num(element(q2_48317, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_48317, 3.0)) * 128.0))), Value((num(element(q2_48317, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_48317, 3.0)) * 104.0)))})}; invoke(t97072, NM(259), SITE(63156), t97073, uint32_t(1)); }); });
(void)({ const Value t97074 = c2_48316; set(get(p_48310, NM(7), SITE(63157)), NM(25), t97074, SITE(63158)); t97074; });
(void)({ const Value t97075 = get(p_48310, NM(7), SITE(63159)); invoke(t97075, NM(176), SITE(63160), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// back 4932
Value w6881(const Call& c) { Globals& G = *now_; (void)c;     Value p_48420 = c[0]; Value S37_48421 = c[1]; 
(void)({ const Value t97446 = p_48420; ({ const Value t97447[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5491), TX(5971), Value(1.4)}; invoke(t97446, NM(293), SITE(63389), t97447, uint32_t(5)); }); });
(void)({ const Value t97448 = p_48420; ({ const Value t97449[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5230)}; invoke(t97448, NM(293), SITE(63390), t97449, uint32_t(3)); }); });
(void)({ const Value t97450 = p_48420; ({ const Value t97451[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t97452 = p_48420; ({ const Value t97453[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t97452, NM(1748), SITE(63391), t97453, uint32_t(3)); }); })}; invoke(t97450, NM(246), SITE(63392), t97451, uint32_t(4)); }); });
(void)({ const Value t97454 = p_48420; ({ const Value t97455[] = {Value(73.0), Value(16.0), Value(58.0), TX(5972), TX(5973)}; invoke(t97454, NM(712), SITE(63393), t97455, uint32_t(5)); }); });
(void)({ const Value t97456 = p_48420; ({ const Value t97457[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t97458 = p_48420; ({ const Value t97459[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t97458, NM(1748), SITE(63394), t97459, uint32_t(3)); }); })}; invoke(t97456, NM(246), SITE(63395), t97457, uint32_t(4)); }); });
(void)({ const Value t97460 = p_48420; ({ const Value t97461[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(5974), TX(5975)}; invoke(t97460, NM(712), SITE(63396), t97461, uint32_t(5)); }); });
(void)({ const Value t97462 = p_48420; ({ const Value t97463[] = {S37_48421, get(S37_48421, NM(1126), SITE(63397)), get(S37_48421, NM(303), SITE(63398)), Value(84.0), Value(7.0), TX(5976)}; invoke(t97462, NM(929), SITE(63399), t97463, uint32_t(6)); }); });
(void)({ const Value t97464 = p_48420; ({ const Value t97465[] = {S37_48421, Value(88.0), made(SHAPE(1159), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5977), TX(5977), TX(5978)})})}; invoke(t97464, NM(2566), SITE(63400), t97465, uint32_t(3)); }); });
(void)({ const Value t97466 = p_48420; ({ const Value t97467[] = {S37_48421, Value(62.0), Value(14.0), TX(5977), made(SHAPE(1157), {({ Obj* t97468 = object(2); copyInto(t97468, G.SANS_130); t97468->put(NM(2542), Value(0.14)); Value{t97468}; }), TX(5976)})}; invoke(t97466, NM(2567), SITE(63401), t97467, uint32_t(5)); }); });
(void)({ const Value t97469 = p_48420; ({ const Value t97470[] = {add(add(TX(5944), get(S37_48421, NM(2568), SITE(63402))), TX(5129)), Value((-36.0)), Value(30.0), Value(8.0), TX(5522), made(SHAPE(1104), {Value(1.0)})}; invoke(t97469, NM(103), SITE(63403), t97470, uint32_t(6)); }); });
(void)({ const Value t97471 = p_48420; ({ const Value t97472[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(5979), TX(5980)}; invoke(t97471, NM(284), SITE(63404), t97472, uint32_t(7)); }); });
for (Walk t97473(listed({listed({Value((-12.0)), TX(1938), TX(988)}), listed({Value(45.0), TX(1674), TX(1940)})})); t97473.next();) { const Value t97474 = listOf(t97473.now()); Value y_48422 = element(t97474, 0.0); Value hi_48423 = element(t97474, 1.0); Value lo_48424 = element(t97474, 2.0);
{
{ double i_48425 = 0.0;
for (; (i_48425 <= 4.0); (i_48425 = (i_48425 + 1.0))) {
{
Value an2_48426 = ({ const Value t97476[] = {Value((62.0 + (i_48425 * 14.0)))}; call(G.clk_101, undefined, t97476, uint32_t(1)); }); double c2_48427 = std::cos(num(an2_48426)); double q2_48428 = std::sin(num(an2_48426));
(void)({ const Value t97477 = p_48420; ({ const Value t97478[] = {(({ double t97479 = i_48425; (t97479 == (less(y_48422, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(5976) : TX(5977)), Value((truthy(Jmod(i_48425, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_48427 * 34.0))), add(y_48422, Value((q2_48428 * 34.0))), Value((75.0 + (c2_48427 * 43.0))), add(y_48422, Value((q2_48428 * 43.0)))}; invoke(t97477, NM(48), SITE(63405), t97478, uint32_t(6)); }); });
}
} }
(void)({ const Value t97480 = p_48420; ({ const Value t97481[] = {hi_48423, Value(91.0), Value((num(y_48422) - 18.0)), Value(7.6), TX(5977), made(SHAPE(1172), {Value(700.0)})}; invoke(t97480, NM(37), SITE(63406), t97481, uint32_t(6)); }); });
(void)({ const Value t97482 = p_48420; ({ const Value t97483[] = {lo_48424, Value(91.0), add(y_48422, Value(18.0)), Value(7.6), TX(5977), made(SHAPE(1172), {Value(700.0)})}; invoke(t97482, NM(37), SITE(63407), t97483, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5624
Value w6929(const Call& c) { Globals& G = *now_; (void)c;     Value p_48715 = c[0]; Value S37_48716 = c[1]; Value D10_48717 = c[2]; Value v_48718 = c[3]; 
Value s2_48719 = ({ const Value t98503 = Value(toStr(get(v_48718, NM(927), SITE(64039)))); ({ const Value t98504[] = {Value(3.0), TX(10)}; invoke(t98503, NM(1015), SITE(64040), t98504, uint32_t(2)); }); });
if (truthy(get(p_48715, NM(341), SITE(64041)))) {
(void)({ const Value t98505 = p_48715; ({ const Value t98506[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6070)}; invoke(t98505, NM(229), SITE(64042), t98506, uint32_t(5)); }); });
}
(void)({ const Value t98507 = p_48715; ({ const Value t98508[] = {get(v_48718, NM(35), SITE(64043)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_48715, NM(341), SITE(64046))) ? ({ const Value t98509 = v_48718; ({ const Value t98510[] = {TX(6160), TX(6169)}; invoke(t98509, NM(254), SITE(64044), t98510, uint32_t(2)); }); }) : ({ const Value t98511 = v_48718; ({ const Value t98512[] = {TX(6170), TX(6171)}; invoke(t98511, NM(254), SITE(64045), t98512, uint32_t(2)); }); })), ({ Obj* t98513 = object(2); copyInto(t98513, G.SANS_130); t98513->put(NM(2518), Value(14.0)); Value{t98513}; })}; invoke(t98507, NM(2565), SITE(64047), t98508, uint32_t(6)); }); });
(void)({ const Value t98514 = p_48715; ({ const Value t98515[] = {(truthy(get(p_48715, NM(2166), SITE(64048))) ? TX(2) : s2_48719), Value(11.5), Value(23.5), Value(13.0), TX(6160), ({ Obj* t98516 = object(3); copyInto(t98516, G.SANS_130); t98516->put(NM(318), Value(0.42)); t98516->put(NM(2518), Value(39.0)); Value{t98516}; })}; invoke(t98514, NM(2565), SITE(64049), t98515, uint32_t(6)); }); });
(void)({ const Value t98517 = p_48715; ({ const Value t98518[] = {get(v_48718, NM(2574), SITE(64050)), Value(9.0), Value(39.0), Value(6.4), TX(6165), made(SHAPE(1162), {Value(1.0), Value(40.0)})}; invoke(t98517, NM(37), SITE(64051), t98518, uint32_t(6)); }); });
(void)({ const Value t98519 = p_48715; ({ const Value t98520[] = {Value(0.0), Value(0.0), ({ const Value t98521 = p_48715; ({ const Value t98522[] = {S37_48716, get(v_48718, NM(0), SITE(64052))}; invoke(t98521, NM(1411), SITE(64053), t98522, uint32_t(2)); }); }), TX(990), Value(78.0), Value(3.8), TX(6172), Value(12.0)}; invoke(t98519, NM(579), SITE(64054), t98520, uint32_t(8)); }); });
(void)({ const Value t98523 = p_48715; ({ const Value t98524[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t98525 = p_48715; ({ const Value t98526[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t98525, NM(1077), SITE(64055), t98526, uint32_t(3)); }); })}; invoke(t98523, NM(246), SITE(64056), t98524, uint32_t(4)); }); });
return undefined;
}
// back 5643
Value w6930(const Call& c) { (void)c; Value self = c.self;    Value p_48720 = c[0]; Value S37_48721 = c[1]; 
Value x_48722 = get(p_48720, NM(7), SITE(64057));
(void)({ const Value t98527 = p_48720; ({ const Value t98528[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t98527, NM(107), SITE(64058), t98528, uint32_t(6)); }); });
(void)({ const Value t98529 = p_48720; ({ const Value t98530[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t98529, NM(2595), SITE(64059), t98530, uint32_t(5)); }); });
(void)({ const Value t98531 = p_48720; ({ const Value t98532[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(5959), Value(1.4)}; invoke(t98531, NM(107), SITE(64060), t98532, uint32_t(8)); }); });
for (Walk t98533(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t98533.next();) { const Value t98534 = listOf(t98533.now()); Value a2_48724 = element(t98534, 0.0); Value b_48725 = element(t98534, 1.0);
(void)({ const Value t98535 = p_48720; ({ const Value t98536[] = {a2_48724, b_48725, Value(4.4), Value((num(a2_48724) * num(b_48725)))}; invoke(t98535, NM(2580), SITE(64061), t98536, uint32_t(4)); }); });
}

(void)f6931(113.0, TX(5230), TX(6173), x_48722);
(void)({ const Value t98537 = x_48722; invoke(t98537, NM(31), SITE(64062), nullptr, uint32_t(0)); });
(void)({ const Value t98538 = x_48722; ({ const Value t98539[] = {Value(0.0), Value(2.0)}; invoke(t98538, NM(195), SITE(64063), t98539, uint32_t(2)); }); });
(void)({ const Value t98540 = x_48722; ({ const Value t98541[] = {Value(0.94), Value(0.94)}; invoke(t98540, NM(170), SITE(64064), t98541, uint32_t(2)); }); });
(void)f6931(113.0, ({ const Value t98542 = p_48720; ({ const Value t98543[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6174), TX(6175)}; invoke(t98542, NM(1092), SITE(64065), t98543, uint32_t(6)); }); }), undefined, x_48722);
(void)({ const Value t98544 = x_48722; invoke(t98544, NM(38), SITE(64066), nullptr, uint32_t(0)); });
(void)({ const Value t98545 = self; ({ const Value t98546[] = {p_48720, S37_48721, Value(function(w6932, "", 0, {}, 2))}; invoke(t98545, NM(190), SITE(64067), t98546, uint32_t(3)); }); });
(void)({ const Value t98547 = p_48720; ({ const Value t98548[] = {S37_48721, get(S37_48721, NM(1126), SITE(64068)), get(S37_48721, NM(303), SITE(64069)), Value(98.6), Value(2.0), TX(6176)}; invoke(t98547, NM(929), SITE(64070), t98548, uint32_t(6)); }); });
(void)({ const Value t98549 = p_48720; ({ const Value t98550[] = {S37_48721, Value(67.0), Value(14.0), TX(6176), made(SHAPE(1224), {made(SHAPE(1130), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t98551 = get(S37_48721, NM(303), SITE(64071)); (num(t98551) / num(get(S37_48721, NM(2591), SITE(64072)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t98549, NM(2567), SITE(64073), t98550, uint32_t(5)); }); });
for (Walk t98552(listed({Value((-1.0)), Value(1.0)})); t98552.next();) { Value m3_48729 = t98552.now();
(void)({ const Value t98553 = p_48720; ({ const Value t98554[] = {TX(6176), Value(1.2), Value((num(m3_48729) * 25.0)), Value(12.0), Value((num(m3_48729) * 25.0)), Value(47.0)}; invoke(t98553, NM(48), SITE(64074), t98554, uint32_t(6)); }); });
}
(void)({ const Value t98555 = p_48720; ({ const Value t98556[] = {TX(6176), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t98555, NM(48), SITE(64075), t98556, uint32_t(6)); }); });
(void)({ const Value t98557 = p_48720; ({ const Value t98558[] = {TX(6177), Value((-86.0)), Value(60.5), Value(8.0), TX(6176), made(SHAPE(1199), {TX(5663), Value(700.0)})}; invoke(t98557, NM(103), SITE(64076), t98558, uint32_t(6)); }); });
(void)({ const Value t98559 = p_48720; ({ const Value t98560[] = {TX(6178), Value(20.0), Value(60.5), Value(8.0), TX(6176), made(SHAPE(1199), {TX(5663), Value(700.0)})}; invoke(t98559, NM(103), SITE(64077), t98560, uint32_t(6)); }); });
for (Walk t98561(listed({listed({Value((-93.0)), TX(6179)}), listed({Value((-31.0)), TX(6180)}), listed({Value(31.0), TX(6181)}), listed({Value(93.0), TX(6182)})})); t98561.next();) { const Value t98562 = listOf(t98561.now()); Value px3_48730 = element(t98562, 0.0); Value s2_48731 = element(t98562, 1.0);
{
(void)({ const Value t98563 = p_48720; ({ const Value t98564[] = {Value((num(px3_48730) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6183)}; invoke(t98563, NM(107), SITE(64078), t98564, uint32_t(6)); }); });
(void)({ const double t98565 = 0.9; set(get(p_48720, NM(7), SITE(64079)), NM(45), Value(t98565), SITE(64080)); t98565; });
(void)({ const Value t98566 = p_48720; ({ const Value t98567[] = {s2_48731, px3_48730, Value(87.8), Value(8.0), TX(6184), made(SHAPE(1189), {TX(5663), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t98566, NM(103), SITE(64081), t98567, uint32_t(6)); }); });
(void)({ const double t98568 = 1.0; set(get(p_48720, NM(7), SITE(64082)), NM(45), Value(t98568), SITE(64083)); t98568; });
}
}
return undefined;
}
// pos 5924
Value w6963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48845 = c[0]; Value r_48846 = c[1]; 
Value f3_48847 = ({ const Value t98934[] = {Value((num(r_48846) / num(get(S37_48845, NM(303), SITE(64324)))))}; call(G.clamp2_100, undefined, t98934, uint32_t(1)); });
return listed({({ const Value t98935 = self; ({ const Value t98936[] = {f3_48847}; invoke(t98935, NM(108), SITE(64325), t98936, uint32_t(1)); }); }), Value((num(({ const Value t98937 = self; ({ const Value t98938[] = {f3_48847}; invoke(t98937, NM(550), SITE(64326), t98938, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// put7 6811
double f7056(Value i_49297, Value p2_49298, Value few_49292, bool on13_49287, Value all6_49286, Value x_49283, double y_49290) { 
if (truthy(({ const Value t100193 = few_49292; !truthy(t100193) ? t100193 : Value(!truthy(({ const bool t100192 = on13_49287; !t100192 ? Value(t100192) : ({ const Value t100191 = element(i_49297, 1.0); truthy(t100191) ? t100191 : all6_49286; }); }))); }))) {
return 0.0;
}
(void)({ const Value t100196 = (truthy(({ const bool t100195 = on13_49287; !t100195 ? Value(t100195) : ({ const Value t100194 = element(i_49297, 1.0); truthy(t100194) ? t100194 : all6_49286; }); })) ? element(i_49297, 2.0) : TX(6370)); set(x_49283, NM(25), t100196, SITE(65423)); t100196; });
(void)({ const Value t100197 = x_49283; ({ const Value t100198[] = {element(i_49297, 0.0), p2_49298, Value(y_49290)}; invoke(t100197, NM(29), SITE(65424), t100198, uint32_t(3)); }); });
return 1.0;
}
// blend 6925
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value a2_49360 = c[0]; Value b_49361 = c[1]; Value f3_49362 = c[2]; 
if (((equal(a2_49360, b_49361) || !truthy(a2_49360)) || !truthy(b_49361))) {
return ({ const Value t100300 = a2_49360; truthy(t100300) ? t100300 : b_49361; });
}
Value p_49363 = ({ const Value t100301[] = {a2_49360}; call(G.parts_159, undefined, t100301, uint32_t(1)); }); Value q2_49364 = ({ const Value t100302[] = {b_49361}; call(G.parts_159, undefined, t100302, uint32_t(1)); });
return (less(f3_49362, Value(0.996), 3) ? b_49361 : ({ const Value t100303[] = {({ const Value t100304 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t100305[] = {Value(function(w7071, "", 1, {p_49363, q2_49364, f3_49362}, 2))}; invoke(t100304, NM(16), SITE(65528), t100305, uint32_t(1)); }); }), ({ const Value t100306[] = {element(p_49363, 3.0), element(q2_49364, 3.0), f3_49362}; call(G.mix2_153, undefined, t100306, uint32_t(3)); })}; call(G.css_157, undefined, t100303, uint32_t(2)); }));
}
// function 7624
Value w7160(const Call& c) { (void)c;   const Value g_49705 = c.fn->held_()[0]; const Value ink_49684 = c.fn->held_()[1]; const Value tone3_49676 = c.fn->held_()[2]; const Value glow4_49677 = c.fn->held_()[3];  const Value t100983 = listOf(c[0]); Value a2_49706 = element(t100983, 0.0); Value q2_49707 = element(t100983, 1.0); 
return ({ const Value t100984 = g_49705; ({ const Value t100985[] = {a2_49706, f7158(q2_49707, undefined, undefined, tone3_49676, glow4_49677)}; invoke(t100984, NM(43), SITE(66170), t100985, uint32_t(2)); }); });
}
// solid 11081
Value w7427(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50953 = c[0]; 
Value r_50954 = undefined; Value g_50955 = undefined;
if (equal(lengthOf(s2_50953, SITE(68289)), Value(7.0))) {
{
(void)(r_50954 = ({ const Value t103531[] = {({ const Value t103532 = s2_50953; ({ const Value t103533[] = {Value(1.0), Value(3.0)}; invoke(t103532, NM(226), SITE(68291), t103533, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(68290)), undefined, t103531, uint32_t(2)); }));
(void)(g_50955 = ({ const Value t103534[] = {({ const Value t103535 = s2_50953; ({ const Value t103536[] = {Value(3.0), Value(5.0)}; invoke(t103535, NM(226), SITE(68293), t103536, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(68292)), undefined, t103534, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_50953, 0.0), TX(1444)) || (num(({ const Value t103537 = s2_50953; ({ const Value t103538[] = {add(({ const Value t103539 = s2_50953; ({ const Value t103540[] = {TX(1)}; invoke(t103539, NM(1061), SITE(68294), t103540, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t103537, NM(226), SITE(68295), t103538, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_50956 = ({ const Value t103543 = ({ const Value t103541 = s2_50953; ({ const Value t103542[] = {Value(5.0)}; invoke(t103541, NM(226), SITE(68296), t103542, uint32_t(1)); }); }); ({ const Value t103544[] = {TX(1)}; invoke(t103543, NM(20), SITE(68297), t103544, uint32_t(1)); }); });
(void)(r_50954 = Value(num(element(q2_50956, 0.0))));
(void)(g_50955 = Value(num(element(q2_50956, 1.0))));
}
}
return Value(({ double t103546 = ({ Value t103545 = r_50954; Jmax(num(t103545), num(g_50955)); }); less(Value(t103546), get(G.S4_441, NM(329), SITE(68298)), 2); }));
}
// lineTo 11143
Value w7432(const Call& c) { Globals& G = *now_; (void)c;     Value x_50962 = c[0]; Value y_50963 = c[1]; 
(void)({ const Value t103558[] = {x_50962, y_50963}; call(G.see_447, undefined, t103558, uint32_t(2)); });
(void)f167(x_50962, y_50963);
return undefined;
}
// function 11453
Value w7464(const Call& c) { (void)c;   const Value b_51069 = c.fn->held_()[0];  Value q2_51079 = c[0]; 
return ({ Value t103719 = get(b_51069, NM(77), SITE(68460)); add(t103719, Value((num(q2_51079) * num(get(b_51069, NM(360), SITE(68461)))))); });
}
// function 11453
Value w7465(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_51080 = c[0]; 
return ({ const Value t103720[] = {({ const Value t103721 = get(self, NM(4), SITE(68462)); ({ const Value t103722[] = {X_51080}; invoke(t103721, NM(141), SITE(68463), t103722, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t103720, uint32_t(1)); });
}
// function 13769
Value w7703(const Call& c) { (void)c;   const Value ridge8_52306 = c.fn->held_()[0];  Value y_52312 = c[0]; 
return Value(less(y_52312, ridge8_52306, 0));
}
// wedding 15314
Value w7825(const Call& c) { Globals& G = *now_; (void)c;     Value K_53042 = c[0]; Value q2_53043 = c[1]; Value T5_53044 = c[2]; 
const Value t108984 = K_53042; needObject(t108984); Value c2_53045 = get(t108984, NM(154), SITE(71987));
double n3_53046 = 7.0;
(void)({ const Value t108985 = K_53042; ({ const Value t108986[] = {get(q2_53043, NM(77), SITE(71988)), get(q2_53043, NM(133), SITE(71989)), made(SHAPE(1308), {TX(6613), TX(6613), TX(83), Value(1.0)})}; invoke(t108985, NM(151), SITE(71990), t108986, uint32_t(3)); }); });
const Value t108989 = listOf(({ const Value t108987 = T5_53044; ({ const Value t108988[] = {add(get(q2_53043, NM(77), SITE(71991)), Value(0.8))}; invoke(t108987, NM(53), SITE(71992), t108988, uint32_t(1)); }); })); Value x_53047 = element(t108989, 0.0); Value y_53048 = element(t108989, 1.0); Value m3_53049 = get(T5_53044, NM(250), SITE(71993));
(void)({ const Value t108992 = ({ const Value t108990 = T5_53044; ({ const Value t108991[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t108990, NM(176), SITE(71994), t108991, uint32_t(1)); }); }); set(c2_53045, NM(25), t108992, SITE(71995)); t108992; });
(void)({ const Value t108993 = get(T5_53044, NM(254), SITE(71996)); set(c2_53045, NM(173), t108993, SITE(71997)); t108993; });
(void)({ const double t108994 = 0.8; set(c2_53045, NM(177), Value(t108994), SITE(71998)); t108994; });
(void)({ const Value t108995 = c2_53045; invoke(t108995, NM(174), SITE(71999), nullptr, uint32_t(0)); });
(void)({ const Value t108996 = c2_53045; ({ const Value t108997[] = {Value((num(x_53047) - (0.14 * num(m3_53049)))), Value((num(y_53048) - (1.4 * num(m3_53049))))}; invoke(t108996, NM(181), SITE(72000), t108997, uint32_t(2)); }); });
(void)({ const Value t108998 = c2_53045; ({ const Value t108999[] = {add(x_53047, Value((0.14 * num(m3_53049)))), Value((num(y_53048) - (1.4 * num(m3_53049))))}; invoke(t108998, NM(180), SITE(72001), t108999, uint32_t(2)); }); });
(void)({ const Value t109000 = c2_53045; ({ const Value t109001[] = {add(x_53047, Value((0.55 * num(m3_53049)))), y_53048}; invoke(t109000, NM(180), SITE(72002), t109001, uint32_t(2)); }); });
(void)({ const Value t109002 = c2_53045; ({ const Value t109003[] = {Value((num(x_53047) - (0.55 * num(m3_53049)))), y_53048}; invoke(t109002, NM(180), SITE(72003), t109003, uint32_t(2)); }); });
(void)({ const Value t109004 = c2_53045; invoke(t109004, NM(179), SITE(72004), nullptr, uint32_t(0)); });
(void)({ const Value t109005 = c2_53045; invoke(t109005, NM(176), SITE(72005), nullptr, uint32_t(0)); });
(void)({ const Value t109006 = c2_53045; invoke(t109006, NM(178), SITE(72006), nullptr, uint32_t(0)); });
(void)({ const Value t109009 = ({ const Value t109007 = T5_53044; ({ const Value t109008[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t109007, NM(176), SITE(72007), t109008, uint32_t(1)); }); }); set(c2_53045, NM(25), t109009, SITE(72008)); t109009; });
(void)({ const Value t109010 = c2_53045; invoke(t109010, NM(174), SITE(72009), nullptr, uint32_t(0)); });
(void)({ const Value t109011 = c2_53045; ({ const Value t109012[] = {x_53047, Value((num(y_53048) - (1.58 * num(m3_53049)))), Value((0.13 * num(m3_53049))), Value(0.0), Value(G.TAU11_637)}; invoke(t109011, NM(190), SITE(72010), t109012, uint32_t(5)); }); });
(void)({ const Value t109013 = c2_53045; invoke(t109013, NM(176), SITE(72011), nullptr, uint32_t(0)); });
{ double j_53050 = 0.0;
for (; (j_53050 < n3_53046); (j_53050 = (j_53050 + 1.0))) {
(void)({ const Value t109015 = K_53042; ({ const Value t109016[] = {({ Value t109017 = get(q2_53043, NM(77), SITE(72012)); add(t109017, Value(((j_53050 < 3.0) ? ((-2.0) - (j_53050 * 0.9)) : (1.0 + (j_53050 * 0.8))))); }), get(q2_53043, NM(133), SITE(72013)), ({ Obj* t109018 = object(5); copyInto(t109018, ({ const Value t109019 = K_53042; ({ const Value t109020[] = {({ Value t109021 = get(q2_53043, NM(135), SITE(72014)); add(t109021, Value(j_53050)); })}; invoke(t109019, NM(368), SITE(72015), t109020, uint32_t(1)); }); })); t109018->put(NM(138), ((Jmod(j_53050, 3.0) == 1.0) ? TX(1015) : TX(65))); t109018->put(NM(57), ((Jmod(j_53050, 3.0) == 2.0) ? TX(665) : ({ 0.0; undefined; }))); t109018->put(NM(139), Value(((j_53050 < 3.0) ? 1.0 : (-1.0)))); t109018->put(NM(158), Value(((j_53050 == 5.0) ? 0.65 : 1.0))); Value{t109018}; })}; invoke(t109015, NM(151), SITE(72016), t109016, uint32_t(3)); }); });
} }
(void)({ const Value t109022 = K_53042; ({ const Value t109023[] = {made(SHAPE(1309), {TX(228), Value((num(get(q2_53043, NM(77), SITE(72017))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6614), Value(0.0), Value(1.0)}), get(q2_53043, NM(133), SITE(72018)), get(T5_53044, NM(1461), SITE(72019))}; invoke(t109022, NM(1501), SITE(72020), t109023, uint32_t(3)); }); });
return undefined;
}
// painter 15634
Value w7845(const Call& c) { (void)c;     Value K_53201 = c[0]; Value q2_53202 = c[1]; Value T5_53203 = c[2]; 
const Value t109573 = K_53201; needObject(t109573); Value c2_53204 = get(t109573, NM(154), SITE(72454)); const Value t109574 = T5_53203; needObject(t109574); Value x_53205 = get(t109574, NM(7), SITE(72455)); Value y_53206 = get(t109574, NM(8), SITE(72456)); Value m3_53207 = get(t109574, NM(250), SITE(72457));
(void)({ const Value t109575 = get(T5_53203, NM(254), SITE(72458)); set(c2_53204, NM(173), t109575, SITE(72459)); t109575; });
(void)({ const double t109576 = 1.0; set(c2_53204, NM(177), Value(t109576), SITE(72460)); t109576; });
(void)({ const Value t109577 = c2_53204; invoke(t109577, NM(174), SITE(72461), nullptr, uint32_t(0)); });
(void)({ const Value t109578 = c2_53204; ({ const Value t109579[] = {Value((num(x_53205) - (0.5 * num(m3_53207)))), y_53206}; invoke(t109578, NM(181), SITE(72462), t109579, uint32_t(2)); }); });
(void)({ const Value t109580 = c2_53204; ({ const Value t109581[] = {x_53205, Value((num(y_53206) - (1.8 * num(m3_53207))))}; invoke(t109580, NM(180), SITE(72463), t109581, uint32_t(2)); }); });
(void)({ const Value t109582 = c2_53204; ({ const Value t109583[] = {add(x_53205, Value((0.5 * num(m3_53207)))), y_53206}; invoke(t109582, NM(180), SITE(72464), t109583, uint32_t(2)); }); });
(void)({ const Value t109584 = c2_53204; invoke(t109584, NM(178), SITE(72465), nullptr, uint32_t(0)); });
(void)({ const Value t109587 = ({ const Value t109585 = T5_53203; ({ const Value t109586[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t109585, NM(176), SITE(72466), t109586, uint32_t(1)); }); }); set(c2_53204, NM(25), t109587, SITE(72467)); t109587; });
(void)({ const Value t109588 = c2_53204; invoke(t109588, NM(174), SITE(72468), nullptr, uint32_t(0)); });
(void)({ const Value t109589 = c2_53204; ({ const Value t109590[] = {Value((num(x_53205) - (0.5 * num(m3_53207)))), Value((num(y_53206) - (1.6 * num(m3_53207)))), Value((1.0 * num(m3_53207))), Value((0.75 * num(m3_53207)))}; invoke(t109589, NM(229), SITE(72469), t109590, uint32_t(4)); }); });
(void)({ const Value t109591 = c2_53204; invoke(t109591, NM(176), SITE(72470), nullptr, uint32_t(0)); });
(void)({ const Value t109592 = c2_53204; invoke(t109592, NM(178), SITE(72471), nullptr, uint32_t(0)); });
(void)({ const Value t109595 = ({ const Value t109593 = T5_53203; ({ const Value t109594[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t109593, NM(176), SITE(72472), t109594, uint32_t(1)); }); }); set(c2_53204, NM(25), t109595, SITE(72473)); t109595; });
(void)({ const Value t109596 = c2_53204; ({ const Value t109597[] = {Value((num(x_53205) - (0.44 * num(m3_53207)))), Value((num(y_53206) - (1.54 * num(m3_53207)))), Value((0.88 * num(m3_53207))), Value((0.3 * num(m3_53207)))}; invoke(t109596, NM(44), SITE(72474), t109597, uint32_t(4)); }); });
(void)({ const Value t109600 = ({ const Value t109598 = T5_53203; ({ const Value t109599[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t109598, NM(176), SITE(72475), t109599, uint32_t(1)); }); }); set(c2_53204, NM(25), t109600, SITE(72476)); t109600; });
(void)({ const Value t109601 = c2_53204; ({ const Value t109602[] = {Value((num(x_53205) - (0.44 * num(m3_53207)))), Value((num(y_53206) - (1.24 * num(m3_53207)))), Value((0.88 * num(m3_53207))), Value((0.33 * num(m3_53207)))}; invoke(t109601, NM(44), SITE(72477), t109602, uint32_t(4)); }); });
(void)({ const Value t109603 = K_53201; ({ const Value t109604[] = {add(get(q2_53202, NM(77), SITE(72478)), Value(1.1)), get(q2_53202, NM(133), SITE(72479)), ({ Obj* t109605 = object(5); copyInto(t109605, ({ const Value t109606 = K_53201; ({ const Value t109607[] = {get(q2_53202, NM(135), SITE(72480))}; invoke(t109606, NM(368), SITE(72481), t109607, uint32_t(1)); }); })); t109605->put(NM(138), TX(696)); t109605->put(NM(139), Value((-1.0))); t109605->put(NM(98), Value(2.0)); t109605->put(NM(99), TX(6604)); Value{t109605}; })}; invoke(t109603, NM(151), SITE(72482), t109604, uint32_t(3)); }); });
return undefined;
}
// tallship 16335
Value w7877(const Call& c) { Globals& G = *now_; (void)c;     Value K_53484 = c[0]; Value i_53485 = c[1]; Value T5_53486 = c[2]; 
Value R4_53487 = ({ const Value t110382[] = {K_53484}; call(G.river2_669, undefined, t110382, uint32_t(1)); }); Value y_53488 = (truthy(R4_53487) ? ({ const Value t110383 = K_53484; ({ const Value t110384[] = {get(R4_53487, NM(438), SITE(72964)), get(i_53485, NM(133), SITE(72965))}; invoke(t110383, NM(312), SITE(72966), t110384, uint32_t(2)); }); }) : get(T5_53486, NM(8), SITE(72967))); Value P15_53489 = ({ Value t110388 = ({ Obj* t110385 = object(2); copyInto(t110385, T5_53486); t110385->put(NM(8), y_53488); Value{t110385}; }); f128(K_53484, t110388, made(SHAPE(209), {Value((less(({ const Value t110386 = T5_53486; ({ const Value t110387[] = {Value(1.0)}; invoke(t110386, NM(152), SITE(72968), t110387, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_53490 = (3.0 + (less(({ const Value t110389 = T5_53486; ({ const Value t110390[] = {Value(2.0)}; invoke(t110389, NM(152), SITE(72969), t110390, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__53491 = 46.0; Value q2_53492 = (less(({ const Value t110391 = T5_53486; ({ const Value t110392[] = {Value(3.0)}; invoke(t110391, NM(152), SITE(72970), t110392, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t110393 = P15_53489; ({ const Value t110394[] = {listed({listed({Value((-L__53491)), Value(5.6)}), listed({Value(((-L__53491) + 4.0)), Value(0.0)}), listed({Value((L__53491 - 7.0)), Value(0.0)}), listed({Value((L__53491 + 1.0)), Value(6.0)}), listed({Value((L__53491 + 1.0)), Value(7.0)}), listed({Value((-L__53491)), Value(6.6)})}), q2_53492}; invoke(t110393, NM(260), SITE(72971), t110394, uint32_t(2)); }); });
(void)({ const Value t110395 = P15_53489; ({ const Value t110396[] = {listed({listed({Value(((-L__53491) + 3.4)), Value(1.4)}), listed({Value(((-L__53491) + 4.0)), Value(0.0)}), listed({Value((L__53491 - 7.0)), Value(0.0)}), listed({Value((L__53491 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t110395, NM(260), SITE(72972), t110396, uint32_t(3)); }); });
(void)({ const Value t110397 = P15_53489; ({ const Value t110398[] = {listed({listed({listed({Value(L__53491), Value(6.6)}), listed({Value((L__53491 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T5_53486, NM(250), SITE(72973))))))}; invoke(t110397, NM(261), SITE(72974), t110398, uint32_t(3)); }); });
Value l_53493 = Value(array()); Value y__53494 = Value(array());
{ double e_53495 = 0.0;
for (; (e_53495 < n3_53490); (e_53495 = (e_53495 + 1.0))) {
{
double a2_53496 = ((L__53491 - 22.0) - ({ double t110401 = (e_53495 * ((L__53491 * 2.0) - 32.0)); (t110401 / ({ const double t110400 = (n3_53490 - 1.0); truthy(t110400) ? t110400 : 1.0; })); })); double h4_53497 = (44.0 - (5.0 * double((e_53495 == (n3_53490 - 1.0)))));
(void)({ const Value t110402 = l_53493; ({ const Value t110403[] = {listed({listed({Value(a2_53496), Value(6.0)}), listed({Value(a2_53496), Value(h4_53497)})})}; invoke(t110402, NM(2), SITE(72975), t110403, uint32_t(1)); }); });
if (((e_53495 < (n3_53490 - 1.0)) || (n3_53490 == 3.0))) {
for (Walk t110404(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t110404.next();) { Value b_53498 = t110404.now();
(void)({ const Value t110405 = y__53494; ({ const Value t110406[] = {listed({listed({Value(((a2_53496 - 10.0) + (num(b_53498) * 0.17))), b_53498}), listed({Value(((a2_53496 + 10.0) - (num(b_53498) * 0.17))), b_53498})})}; invoke(t110405, NM(2), SITE(72976), t110406, uint32_t(1)); }); });
}
}
(void)({ const Value t110407 = P15_53489; ({ const Value t110408[] = {listed({listed({listed({Value(a2_53496), Value(h4_53497)}), listed({Value((a2_53496 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_53496), Value(h4_53497)}), listed({Value((a2_53496 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_53496), Value((h4_53497 - 14.0))}), listed({Value((a2_53496 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_53496), Value((h4_53497 - 14.0))}), listed({Value((a2_53496 - 8.0)), Value(7.0)})})}), get(P15_53489, NM(254), SITE(72977)), Value(0.55)}; invoke(t110407, NM(261), SITE(72978), t110408, uint32_t(3)); }); });
}
} }
(void)({ const Value t110409 = P15_53489; ({ const Value t110410[] = {l_53493, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T5_53486, NM(250), SITE(72979))))))}; invoke(t110409, NM(261), SITE(72980), t110410, uint32_t(3)); }); });
(void)({ const Value t110411 = P15_53489; ({ const Value t110412[] = {y__53494, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T5_53486, NM(250), SITE(72981))))))}; invoke(t110411, NM(261), SITE(72982), t110412, uint32_t(3)); }); });
(void)({ const Value t110413 = P15_53489; ({ const Value t110414[] = {Value(((-L__53491) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t110413, NM(107), SITE(72983), t110414, uint32_t(5)); }); });
(void)({ const Value t110415 = P15_53489; ({ const Value t110416[] = {Value(((-L__53491) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_53485, NM(131), SITE(72984)), made(SHAPE(453), {Value(1.0)})}; invoke(t110415, NM(269), SITE(72985), t110416, uint32_t(10)); }); });
{ double e_53499 = 0.0;
for (; (e_53499 <= 22.0); (e_53499 = (e_53499 + 1.0))) {
{
double u_53500 = (e_53499 / 22.0);
(void)({ const Value t110418 = P15_53489; ({ const Value t110419[] = {({ const Value t110420[] = {Value((-L__53491)), Value((L__53491 + 15.0)), Value(u_53500)}; call(G.mix3_225, undefined, t110420, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_53500 - 0.5)))) + (3.0 * std::sin((e_53499 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t110421 = T5_53486; ({ const Value t110422[] = {Value(4.0)}; invoke(t110421, NM(152), SITE(72986), t110422, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t110418, NM(272), SITE(72987), t110419, uint32_t(5)); }); });
}
} }
(void)({ const Value t110423[] = {K_53484, P15_53489, Value((-L__53491)), Value(L__53491), Value(2.0)}; call(G.mirror_433, undefined, t110423, uint32_t(5)); });
return undefined;
}
// saw 17478
Value w7963(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54189 = c[0]; Value r_54190 = c[1]; Value s2_54191 = c[2]; 
double n3_54192 = (4.0 + double(i32((num(({ const Value t112496[] = {Value(2.0)}; call(r_54190, undefined, t112496, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_54193 = 9.0; double a2_54194 = (((-n3_54192) * w_54193) / 2.0); Value q2_54195 = ({ Value t112498 = G.BRICKS_694; element(t112498, double(i32((num(({ const Value t112497[] = {Value(3.0)}; call(r_54190, undefined, t112497, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_54196 = 0.0;
for (; (e_54196 < n3_54192); (e_54196 = (e_54196 + 1.0))) {
{
(void)({ const Value t112500 = P15_54189; ({ const Value t112501[] = {listed({listed({Value((a2_54194 + (e_54196 * w_54193))), Value((-1.0))}), listed({Value((a2_54194 + (e_54196 * w_54193))), Value(11.0)}), listed({Value((a2_54194 + ((e_54196 + 1.0) * w_54193))), Value(7.0)}), listed({Value((a2_54194 + ((e_54196 + 1.0) * w_54193))), Value((-1.0))})}), q2_54195}; invoke(t112500, NM(260), SITE(74236), t112501, uint32_t(2)); }); });
(void)({ const Value t112502 = P15_54189; ({ const Value t112503[] = {Value(((a2_54194 + (e_54196 * w_54193)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_54191, Value(e_54196)), made(SHAPE(453), {Value(1.0)})}; invoke(t112502, NM(269), SITE(74237), t112503, uint32_t(10)); }); });
}
} }
if (less(({ const Value t112504[] = {Value(4.0)}; call(r_54190, undefined, t112504, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t112505 = P15_54189; ({ const Value t112506[] = {Value((a2_54194 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t112507[] = {Value(5.0)}; call(r_54190, undefined, t112507, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t112505, NM(270), SITE(74238), t112506, uint32_t(6)); }); });
if (less(({ const Value t112508[] = {Value(6.0)}; call(r_54190, undefined, t112508, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t112509 = P15_54189; ({ const Value t112510[] = {Value((a2_54194 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t112511[] = {Value(5.0)}; call(r_54190, undefined, t112511, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t112509, NM(275), SITE(74239), t112510, uint32_t(7)); }); });
}
}
}
return undefined;
}
// disc 18795
Value w8072(const Call& c) { (void)c;   const Value P15_54635 = c.fn->held_()[0];  Value a2_54639 = c[0]; Value b_54640 = c[1]; Value r_54641 = c[2]; Value k_54642 = c[3]; Value s2_54643 = c[4]; 
return ({ const Value t113395 = P15_54635; ({ const Value t113396[] = {a2_54639, Value(((num(b_54640) * 0.2) + 0.72)), r_54641, k_54642, s2_54643}; invoke(t113395, NM(246), SITE(74816), t113396, uint32_t(5)); }); });
}
// function 19804
Value w8147(const Call& c) { (void)c;   const Value r_55050 = c.fn->held_()[0]; const Value a2_55046 = c.fn->held_()[1]; const Value b_55047 = c.fn->held_()[2]; const Value c2_55048 = c.fn->held_()[3]; Box* n3_55049 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_55054 = c[0]; 
return Value(less(f8144(a2_55046, b_55047, c2_55048, n3_55049), p_55054, 0));
}
// classOf 21857
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value o_55263 = c[0]; 
return ({ const Value t114829 = ({ Value t114828 = G.CLASS_875; element(t114828, get(o_55263, NM(158), SITE(75616))); }); truthy(t114829) ? t114829 : (less(get(o_55263, NM(58), SITE(75618)), Value(9.0), 1) ? TX(1339) : (less(get(o_55263, NM(58), SITE(75617)), Value(2.6), 0) ? TX(1279) : TX(2570))); });
}
// quick 21896
Value w8218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_55272 = c[0]; 
return ((equal(how_55272, Value(G.LONG_882)) && !truthy(({ Value t114860 = get(get(self, NM(1182), SITE(75655)), NM(2741), SITE(75656)); element(t114860, G.LONG_882); }))) ? Value((less(({ const Value t114859 = self; invoke(t114859, NM(1295), SITE(75654), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_883 : G.SHORT3_881)) : how_55272);
}
// list 23678
Value w8378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56052 = c[0]; Value t_56053 = c[1]; Value me_56054 = c[2]; Value W9_56055 = c[3]; 
Value l_56056 = ({ const Value t116867 = self; ({ const Value t116868[] = {o_56052, W9_56055}; invoke(t116867, NM(1007), SITE(77759), t116868, uint32_t(2)); }); }); Value us_56057 = made(SHAPE(1390), {get(self, NM(550), SITE(77760)), get(me_56054, NM(120), SITE(77761)), get(me_56054, NM(121), SITE(77762)), Value(Jmax(0.0, num(t_56053))), W9_56055, get(me_56054, NM(75), SITE(77763))});
(void)({ const Value t116869 = l_56056; ({ const Value t116870[] = {us_56057}; invoke(t116869, NM(2), SITE(77764), t116870, uint32_t(1)); }); });
return l_56056;
}
// up 26253
Value w8595(const Call& c) { Globals& G = *now_; (void)c;     Value t_57158 = c[0]; 
return made(SHAPE(932), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t120340[] = {Value((num(t_57158) * 20.0))}; call(G.sin2_1006, undefined, t120340, uint32_t(1)); })))))});
}
// pray 26326
Value w8644(const Call& c) { Globals& G = *now_; (void)c;     Value t_57210 = c[0]; 
return made(SHAPE(1453), {Value(0.3), Value((0.9 * num(({ const Value t120426[] = {t_57210, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1017, undefined, t120426, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// overone 26332
Value w8649(const Call& c) { Globals& G = *now_; (void)c;     Value t_57215 = c[0]; 
return made(SHAPE(1413), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t120431[] = {Value((num(t_57215) * 5.0))}; call(G.sin2_1006, undefined, t120431, uint32_t(1)); }))))), Value(0.47)}), G.E_1020, Value((-0.4))});
}
// guest 31102
static Sleeper g8834(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_57901 = c[0]; Value there2_57902 = c[1]; Value t121893 = c[2]; if (t121893.undef()) t121893 = Value(0.0); Value i_57903 = t121893; 
Value p_57904 = get(self, NM(236), SITE(82537));
Value a2_57905 = undefined;
if (truthy(there2_57902)) {
{
(void)(a2_57905 = ({ const Value t121894 = S37_57901; ({ const Value t121895[] = {({ const Value t121896 = S37_57901; ({ const Value t121897[] = {TX(727)}; invoke(t121896, NM(936), SITE(82538), t121897, uint32_t(1)); }); }), ({ Value t121898 = get(p_57904, NM(887), SITE(82539)); add(t121898, Value((truthy(double(i32(num(i_57903)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_1211, NM(376), SITE(82540))}; invoke(t121894, NM(466), SITE(82541), t121895, uint32_t(3)); }); }));
(void)({ const bool t121899 = true; set(a2_57905, NM(447), Value(t121899), SITE(82542)); t121899; });
if (equal(get(a2_57905, NM(57), SITE(82543)), TX(6783))) {
(void)({ Value t121901 = a2_57905; ({ const Value t121900 = ({ 0.0; undefined; }); set(t121901, NM(57), t121900, SITE(82544)); t121900; }); });
}
if (truthy(({ const Value t121908 = ({ const bool t121905 = !looseEqual(get(p_57904, NM(550), SITE(82545)), null); !t121905 ? Value(t121905) : ({ const bool t121904 = equal(i_57903, Value(0.0)); t121904 ? Value(t121904) : ({ const Value t121902 = S37_57901; ({ const Value t121903[] = {Value(0.35)}; invoke(t121902, NM(236), SITE(82546), t121903, uint32_t(1)); }); }); }); }); !truthy(t121908) ? t121908 : ({ const Value t121906 = get(self, NM(986), SITE(82547)); ({ const Value t121907[] = {null}; invoke(t121906, NM(292), SITE(82548), t121907, uint32_t(1)); }); }); }))) {
{
(void)({ Value t121911 = a2_57905; ({ const Value t121910 = ({ Value t121909 = get(p_57904, NM(550), SITE(82549)); add(t121909, Value((truthy(element(get(self, NM(986), SITE(82550)), 0.0)) ? 0.62 : (-0.62)))); }); set(t121911, NM(7), t121910, SITE(82551)); t121910; }); });
(void)({ Value t121913 = a2_57905; ({ const Value t121912 = add(get(G.IN_1211, NM(376), SITE(82552)), Value(0.3)); set(t121913, NM(133), t121912, SITE(82553)); t121912; }); });
(void)(co_await Each{({ const Value t121914 = self; ({ const Value t121915[] = {a2_57905, ({ const Value t121916 = S37_57901; ({ const Value t121917[] = {Value(20.0), Value(80.0)}; invoke(t121916, NM(140), SITE(82554), t121917, uint32_t(2)); }); })}; invoke(t121914, NM(798), SITE(82555), t121915, uint32_t(2)); }); })});
}
} else {
{
Value q2_57906 = ({ const Value t121918 = self; ({ const Value t121919[] = {S37_57901}; invoke(t121918, NM(853), SITE(82556), t121919, uint32_t(1)); }); });
(void)({ Value t121921 = a2_57905; ({ const Value t121920 = get(q2_57906, NM(7), SITE(82557)); set(t121921, NM(7), t121920, SITE(82558)); t121920; }); });
(void)({ Value t121923 = a2_57905; ({ const Value t121922 = get(q2_57906, NM(133), SITE(82559)); set(t121923, NM(133), t121922, SITE(82560)); t121922; }); });
(void)(co_await Each{({ const Value t121924 = a2_57905; ({ const Value t121925[] = {({ const Value t121926 = S37_57901; ({ const Value t121927[] = {TX(202), TX(1044), TX(807)}; invoke(t121926, NM(946), SITE(82561), t121927, uint32_t(3)); }); }), ({ const Value t121928 = S37_57901; ({ const Value t121929[] = {Value(1.0), Value(5.0)}; invoke(t121928, NM(140), SITE(82562), t121929, uint32_t(2)); }); })}; invoke(t121924, NM(949), SITE(82563), t121925, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_57905 = ({ const Value t121930 = S37_57901; ({ const Value t121931[] = {TX(727), ({ const Value t121932 = S37_57901; ({ const Value t121933[] = {TX(12), TX(9)}; invoke(t121932, NM(946), SITE(82564), t121933, uint32_t(2)); }); }), Value(23.7)}; invoke(t121930, NM(947), SITE(82565), t121931, uint32_t(3)); }); }));
}
if (!truthy(there2_57902)) {
{
(void)(co_await Each{({ const Value t121934 = a2_57905; ({ const Value t121935[] = {get(p_57904, NM(887), SITE(82566)), Value(24.2)}; invoke(t121934, NM(945), SITE(82567), t121935, uint32_t(2)); }); })});
(void)({ const Value t121936 = S37_57901; ({ const Value t121937[] = {TX(1191), Value((-20.0)), a2_57905}; invoke(t121936, NM(930), SITE(82568), t121937, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t121938 = self; ({ const Value t121939[] = {a2_57905, ({ const Value t121940 = S37_57901; ({ const Value t121941[] = {Value(9.0), Value(38.0)}; invoke(t121940, NM(140), SITE(82569), t121941, uint32_t(2)); }); })}; invoke(t121938, NM(2886), SITE(82570), t121939, uint32_t(2)); }); })});
if (truthy(({ const bool t121944 = !truthy(there2_57902); !t121944 ? Value(t121944) : ({ const Value t121942 = S37_57901; ({ const Value t121943[] = {Value(0.6)}; invoke(t121942, NM(236), SITE(82571), t121943, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t121945 = self; ({ const Value t121946[] = {a2_57905, ({ const Value t121947 = S37_57901; ({ const Value t121948[] = {Value(40.0), Value(150.0)}; invoke(t121947, NM(140), SITE(82572), t121948, uint32_t(2)); }); })}; invoke(t121945, NM(798), SITE(82573), t121946, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t121949 = a2_57905; ({ const Value t121950[] = {get(p_57904, NM(887), SITE(82574)), Value(24.2)}; invoke(t121949, NM(945), SITE(82575), t121950, uint32_t(2)); }); })});
(void)({ const Value t121951 = S37_57901; ({ const Value t121952[] = {TX(1191), Value((-22.0)), a2_57905}; invoke(t121951, NM(930), SITE(82576), t121952, uint32_t(3)); }); });
if (truthy(({ const Value t121953 = S37_57901; ({ const Value t121954[] = {Value(0.25)}; invoke(t121953, NM(236), SITE(82577), t121954, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t121955 = a2_57905; ({ const Value t121956[] = {({ const Value t121957 = S37_57901; ({ const Value t121958[] = {TX(717), TX(63), TX(718), TX(775)}; invoke(t121957, NM(946), SITE(82578), t121958, uint32_t(4)); }); }), ({ const Value t121959 = S37_57901; ({ const Value t121960[] = {Value(3.0), Value(9.0)}; invoke(t121959, NM(140), SITE(82579), t121960, uint32_t(2)); }); }), made(SHAPE(118), {({ const Value t121961 = S37_57901; ({ const Value t121962[] = {TX(664), TX(63), TX(719)}; invoke(t121961, NM(946), SITE(82580), t121962, uint32_t(3)); }); })})}; invoke(t121955, NM(949), SITE(82581), t121956, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t121963 = a2_57905; ({ const Value t121964[] = {Value(0.0), made(SHAPE(500), {Value(23.7)})}; invoke(t121963, NM(951), SITE(82582), t121964, uint32_t(2)); }); })});
co_return undefined;
}
Value w8834(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8834(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// kiosk 31573
Value w8854(const Call& c) { Globals& G = *now_; (void)c;     Value K_58029 = c[0]; Value i_58030 = c[1]; Value B13_58031 = c[2]; Value T5_58032 = c[3]; 
Value P15_58033 = get(T5_58032, NM(663), SITE(82731)); const Value t122271 = K_58029; needObject(t122271); Value L3_58034 = get(t122271, NM(186), SITE(82732)); Value tile_58035 = (truthy(double(i32(num(get(i_58030, NM(131), SITE(82733)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_58036 = ({ Value t122272 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t122272, Jmod(num(get(i_58030, NM(131), SITE(82734))), 3.0)); }); Value green4_58037 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t122273 = B13_58031; ({ const Value t122274[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t122275[] = {ochre_58036}; call(P15_58033, undefined, t122275, uint32_t(1)); })}; invoke(t122273, NM(229), SITE(82735), t122274, uint32_t(5)); }); });
(void)({ const Value t122276 = B13_58031; ({ const Value t122277[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t122278[] = {K_58029, T5_58032, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top_1224, undefined, t122278, uint32_t(3)); })}; invoke(t122276, NM(293), SITE(82736), t122277, uint32_t(2)); }); });
(void)({ const Value t122279 = B13_58031; ({ const Value t122280[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t122281[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P15_58033, undefined, t122281, uint32_t(1)); })}; invoke(t122279, NM(229), SITE(82737), t122280, uint32_t(5)); }); });
{ double f3_58038 = 0.0;
for (; (f3_58038 < 2.0); (f3_58038 = (f3_58038 + 1.0))) {
{ double e_58039 = 0.0;
for (; (e_58039 < 3.0); (e_58039 = (e_58039 + 1.0))) {
{
double x_58040 = (6.9 + (e_58039 * 2.45)); double y_58041 = (1.0 + (f3_58038 * 3.0));
(void)({ const Value t122284 = B13_58031; ({ const Value t122285[] = {Value(x_58040), Value(y_58041), Value(1.0), Value(1.7), ({ const Value t122286[] = {K_58029, T5_58032, ({ const Value t122287[] = {get(i_58030, NM(131), SITE(82738)), Value(e_58039), Value((f3_58038 + 3.0))}; call(G.hash_228, undefined, t122287, uint32_t(3)); })}; call(G.lit4_1220, undefined, t122286, uint32_t(3)); })}; invoke(t122284, NM(229), SITE(82739), t122285, uint32_t(5)); }); });
for (Walk t122288(listed({Value((-0.46)), Value(1.0)})); t122288.next();) { Value u_58042 = t122288.now();
(void)({ const Value t122289 = B13_58031; ({ const Value t122290[] = {add(Value(x_58040), u_58042), Value(y_58041), Value(0.46), Value(1.7), ({ const Value t122291[] = {green4_58037}; call(P15_58033, undefined, t122291, uint32_t(1)); })}; invoke(t122289, NM(229), SITE(82740), t122290, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t122292 = B13_58031; ({ const Value t122293[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t122294[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P15_58033, undefined, t122294, uint32_t(1)); })}; invoke(t122292, NM(229), SITE(82741), t122293, uint32_t(5)); }); });
if (less(get(B13_58031, NM(250), SITE(82742)), Value(5.0), 1)) {
(void)({ const Value t122295 = B13_58031; ({ const Value t122296[] = {({ const Value t122297[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_1223, undefined, t122297, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t122295, NM(261), SITE(82743), t122296, uint32_t(4)); }); });
}
(void)({ const Value t122298 = B13_58031; ({ const Value t122299[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t122300[] = {tile_58035}; call(P15_58033, undefined, t122300, uint32_t(1)); })}; invoke(t122298, NM(229), SITE(82744), t122299, uint32_t(5)); }); });
if (less(get(B13_58031, NM(250), SITE(82745)), Value(6.0), 1)) {
(void)({ const Value t122301 = B13_58031; ({ const Value t122302[] = {({ const Value t122303[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_1223, undefined, t122303, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t122301, NM(261), SITE(82746), t122302, uint32_t(3)); }); });
}
(void)({ const Value t122304 = B13_58031; ({ const Value t122305[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t122306[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_58033, undefined, t122306, uint32_t(1)); })}; invoke(t122304, NM(229), SITE(82747), t122305, uint32_t(5)); }); });
(void)({ const Value t122307 = T5_58032; ({ const Value t122308[] = {B13_58031}; invoke(t122307, NM(435), SITE(82748), t122308, uint32_t(1)); }); });
for (Walk t122309(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t122309.next();) { const Value t122310 = listOf(t122309.now()); Value x_58043 = element(t122310, 0.0); Value y_58044 = element(t122310, 1.0); Value w_58045 = element(t122310, 2.0); Value h4_58046 = element(t122310, 3.0);
for (Walk t122311(listed({listed({x_58043, y_58044, Value(1.0), Value(1.0)}), listed({add(x_58043, w_58045), y_58044, Value((-1.0)), Value(1.0)}), listed({x_58043, add(y_58044, h4_58046), Value(1.0), Value((-1.0))}), listed({add(x_58043, w_58045), add(y_58044, h4_58046), Value((-1.0)), Value((-1.0))})})); t122311.next();) { const Value t122312 = listOf(t122311.now()); Value u_58047 = element(t122312, 0.0); Value v_58048 = element(t122312, 1.0); Value a2_58049 = element(t122312, 2.0); Value b_58050 = element(t122312, 3.0);
(void)({ const Value t122313 = B13_58031; ({ const Value t122314[] = {listed({listed({u_58047, v_58048}), listed({add(u_58047, Value((num(a2_58049) * 0.3))), v_58048}), listed({add(u_58047, Value((num(a2_58049) * 0.09))), add(v_58048, Value((num(b_58050) * 0.09)))}), listed({u_58047, add(v_58048, Value((num(b_58050) * 0.3)))})}), ({ const Value t122315[] = {tile_58035}; call(P15_58033, undefined, t122315, uint32_t(1)); }), Value(false)}; invoke(t122313, NM(293), SITE(82749), t122314, uint32_t(3)); }); });
}
}
(void)({ const Value t122316 = B13_58031; ({ const Value t122317[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t122318[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P15_58033, undefined, t122318, uint32_t(1)); })}; invoke(t122316, NM(229), SITE(82750), t122317, uint32_t(5)); }); });
(void)({ const Value t122319[] = {K_58029, B13_58031, T5_58032, TX(6799), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_1221, undefined, t122319, uint32_t(8)); });
(void)({ const Value t122320 = B13_58031; ({ const Value t122321[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t122322 = K_58029; ({ const Value t122323[] = {({ const Value t122324 = K_58029; ({ const Value t122325[] = {({ const Value t122326[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P15_58033, undefined, t122326, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L3_58034, NM(218), SITE(82751)))))}; invoke(t122324, NM(249), SITE(82752), t122325, uint32_t(3)); }); })}; invoke(t122322, NM(248), SITE(82753), t122323, uint32_t(1)); }); })}; invoke(t122320, NM(229), SITE(82754), t122321, uint32_t(5)); }); });
(void)({ const Value t122327 = B13_58031; ({ const Value t122328[] = {TX(1579), Value(5.48), Value(1.45), Value(0.6), ({ const Value t122329 = K_58029; ({ const Value t122330[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t122329, NM(248), SITE(82755), t122330, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t122327, NM(37), SITE(82756), t122328, uint32_t(7)); }); });
if (!truthy(get(T5_58032, NM(414), SITE(82757)))) {
{
for (Walk t122331(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t122331.next();) { const Value t122332 = listOf(t122331.now()); Value x_58051 = element(t122332, 0.0); Value d_58052 = element(t122332, 1.0);
{
(void)({ const Value t122333 = B13_58031; ({ const Value t122334[] = {listed({listed({listed({x_58051, Value(0.0)}), listed({add(x_58051, Value(0.04)), Value(0.46)})}), listed({listed({add(x_58051, Value(0.46)), Value(0.0)}), listed({add(x_58051, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t122333, NM(261), SITE(82758), t122334, uint32_t(4)); }); });
(void)({ const Value t122335 = B13_58031; ({ const Value t122336[] = {x_58051, Value(0.44), Value(0.5), Value(0.08), ({ const Value t122337[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_58033, undefined, t122337, uint32_t(1)); })}; invoke(t122335, NM(229), SITE(82759), t122336, uint32_t(5)); }); });
(void)({ const Value t122338 = B13_58031; ({ const Value t122339[] = {(less(d_58052, Value(0.0), 1) ? x_58051 : add(x_58051, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t122340[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_58033, undefined, t122340, uint32_t(1)); })}; invoke(t122338, NM(229), SITE(82760), t122339, uint32_t(5)); }); });
}
}
(void)({ const Value t122341 = B13_58031; ({ const Value t122342[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t122343[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P15_58033, undefined, t122343, uint32_t(1)); })}; invoke(t122341, NM(229), SITE(82761), t122342, uint32_t(5)); }); });
(void)({ const Value t122344 = B13_58031; ({ const Value t122345[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t122346[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_58033, undefined, t122346, uint32_t(1)); })}; invoke(t122344, NM(246), SITE(82762), t122345, uint32_t(4)); }); });
(void)({ const Value t122347 = B13_58031; ({ const Value t122348[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t122349[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_58033, undefined, t122349, uint32_t(1)); })}; invoke(t122347, NM(246), SITE(82763), t122348, uint32_t(4)); }); });
(void)({ const Value t122350 = B13_58031; ({ const Value t122351[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t122352[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P15_58033, undefined, t122352, uint32_t(1)); })}; invoke(t122350, NM(293), SITE(82764), t122351, uint32_t(2)); }); });
(void)({ const Value t122353 = B13_58031; ({ const Value t122354[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t122355[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P15_58033, undefined, t122355, uint32_t(1)); })}; invoke(t122353, NM(229), SITE(82765), t122354, uint32_t(5)); }); });
}
}
(void)({ const Value t122356[] = {B13_58031, T5_58032, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_1226, undefined, t122356, uint32_t(6)); });
return undefined;
}
// function 37563
static Sleeper g9047(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58777 = c[0]; 
Value a2_58778 = ({ const Value t125323 = S37_58777; ({ const Value t125324[] = {({ const Value t125325 = S37_58777; ({ const Value t125326[] = {TX(762), TX(715), TX(943)}; invoke(t125325, NM(946), SITE(85026), t125326, uint32_t(3)); }); }), ({ const Value t125327 = S37_58777; ({ const Value t125328[] = {TX(12), TX(9)}; invoke(t125327, NM(946), SITE(85027), t125328, uint32_t(2)); }); })}; invoke(t125323, NM(947), SITE(85028), t125324, uint32_t(2)); }); }); Value b_58779 = ({ const Value t125329 = S37_58777; ({ const Value t125330[] = {TX(1279), add(get(S37_58777, NM(7), SITE(85029)), Value(0.6)), add(get(S37_58777, NM(133), SITE(85030)), Value(0.05))}; invoke(t125329, NM(954), SITE(85031), t125330, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125331 = a2_58778; ({ const Value t125332[] = {get(S37_58777, NM(7), SITE(85032)), get(S37_58777, NM(133), SITE(85033))}; invoke(t125331, NM(945), SITE(85034), t125332, uint32_t(2)); }); })});
(void)({ const Value t125333 = S37_58777; ({ const Value t125334[] = {TX(2143), Value((-20.0)), a2_58778}; invoke(t125333, NM(930), SITE(85035), t125334, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125335 = a2_58778; ({ const Value t125336[] = {TX(1170), Value(6.0), made(SHAPE(209), {Value(1.0)})}; invoke(t125335, NM(949), SITE(85036), t125336, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125337 = a2_58778; ({ const Value t125338[] = {TX(807), Value(2.0)}; invoke(t125337, NM(949), SITE(85037), t125338, uint32_t(2)); }); })});
(void)({ const Value t125339 = S37_58777; ({ const Value t125340[] = {TX(2143), Value((-20.0)), a2_58778}; invoke(t125339, NM(930), SITE(85038), t125340, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125341 = a2_58778; ({ const Value t125342[] = {TX(1170), Value(5.0), made(SHAPE(209), {Value(1.0)})}; invoke(t125341, NM(949), SITE(85039), t125342, uint32_t(3)); }); })});
if (truthy(({ const Value t125343 = S37_58777; ({ const Value t125344[] = {Value(0.12)}; invoke(t125343, NM(236), SITE(85040), t125344, uint32_t(1)); }); }))) {
{
(void)({ const Value t125345 = S37_58777; ({ const Value t125346[] = {TX(6824), Value((-8.0)), a2_58778}; invoke(t125345, NM(930), SITE(85041), t125346, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125347 = a2_58778; ({ const Value t125348[] = {TX(983), Value(3.0)}; invoke(t125347, NM(949), SITE(85042), t125348, uint32_t(2)); }); })});
}
}
(void)({ const Value t125349 = S37_58777; ({ const Value t125350[] = {({ const Value t125351 = Value(function(w9048, "", 0, {a2_58778, b_58779}, 0)); call(t125351, undefined, nullptr, uint32_t(0)); })}; invoke(t125349, NM(332), SITE(85043), t125350, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125352 = a2_58778; invoke(t125352, NM(951), SITE(85044), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9047(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9047(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38112
static Sleeper g9102(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58927 = c[0]; 
Value a2_58928 = ({ const Value t126476 = S37_58927; ({ const Value t126477[] = {TX(762)}; invoke(t126476, NM(947), SITE(85824), t126477, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126478 = a2_58928; ({ const Value t126479[] = {get(S37_58927, NM(7), SITE(85825)), get(S37_58927, NM(133), SITE(85826))}; invoke(t126478, NM(945), SITE(85827), t126479, uint32_t(2)); }); })});
(void)({ const Value t126480 = TX(670); set(a2_58928, NM(476), t126480, SITE(85828)); t126480; });
(void)(co_await Each{({ const Value t126481 = a2_58928; ({ const Value t126482[] = {TX(670), ({ const Value t126483 = S37_58927; ({ const Value t126484[] = {Value(20.0), Value(50.0)}; invoke(t126483, NM(140), SITE(85829), t126484, uint32_t(2)); }); }), made(SHAPE(118), {TX(63)})}; invoke(t126481, NM(949), SITE(85830), t126482, uint32_t(3)); }); })});
(void)({ const double t126485 = 0.0; set(a2_58928, NM(476), Value(t126485), SITE(85831)); t126485; });
(void)(co_await Each{({ const Value t126486 = a2_58928; ({ const Value t126487[] = {TX(729), Value(1.4)}; invoke(t126486, NM(949), SITE(85832), t126487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126488 = a2_58928; invoke(t126488, NM(951), SITE(85833), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9102(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9102(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 39110
static Sleeper g9141(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_59072 = c[0]; Value up6_59073 = c[1]; Value t126997 = c[2]; if (t126997.undef()) t126997 = Value(object()); Value o_59074 = t126997; 
Value q2_59075 = ({ Value t126998 = G.FOWL_1077; element(t126998, get(self, NM(973), SITE(86255))); });
if (!truthy(q2_59075)) {
co_return undefined;
}
Value x02_59076 = get(self, NM(7), SITE(86256)); Value u0_59077 = ({ const Value t126999 = get(self, NM(665), SITE(86257)); truthy(t126999) ? t126999 : Value(0.0); }); Value z0_59078 = get(self, NM(133), SITE(86258)); Value z1_59079 = ({ const Value t127000 = get(o_59074, NM(133), SITE(86259)); !t127000.none() ? t127000 : z0_59078; }); bool sits_59080 = (!less(get(self, NM(608), SITE(86260)), Value(0.5), 1) && !truthy(get(o_59074, NM(510), SITE(86261)))); Value d_59081 = ({ const Value t127001[] = {Value((num(x_59072) - num(x02_59076))), Value(((num(up6_59073) - num(u0_59077)) * 0.8))}; call(G.hypot5_1347, undefined, t127001, uint32_t(2)); }); Value v_59082 = ({ const Value t127002 = get(o_59074, NM(927), SITE(86262)); truthy(t127002) ? t127002 : Value((3.4 + (2.2 * Jpow(num(get(q2_59075, NM(183), SITE(86263))), 0.5)))); }); bool land2_59083 = !equal(get(o_59074, NM(78), SITE(86264)), Value(false)); Value sail2_59084 = ({ const bool t127003 = less(get(q2_59075, NM(183), SITE(86265)), Value(1.1), 1); t127003 ? Value(t127003) : get(q2_59075, NM(855), SITE(86266)); });
(void)({ const bool t127004 = true; set(self, NM(2900), Value(t127004), SITE(86267)); t127004; });
(void)({ const Value t127005 = self; invoke(t127005, NM(541), SITE(86268), nullptr, uint32_t(0)); });
(void)({ const double t127006 = 0.0; set(self, NM(790), Value(t127006), SITE(86269)); t127006; });
if (less(({ const Value t127007[] = {Value((num(x_59072) - num(x02_59076)))}; call(G.abs7_1346, undefined, t127007, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t127008 = (less(x_59072, x02_59076, 0) ? (-1.0) : 1.0); set(self, NM(139), Value(t127008), SITE(86270)); t127008; });
}
(void)({ const Value t127010 = self; Value t127009 = get(t127010, NM(847), SITE(86271)); if (t127009.none()) { t127009 = get(self, NM(49), SITE(86273)); set(t127010, NM(847), t127009, SITE(86272)); } t127009; });
Value flap_59085 = Value(function(w9142, "flap", 1, {q2_59075, self}, 2));
if (sits_59080) {
{ Value t2_59089 = Value(0.0);
for (; less(t2_59089, Value(0.24), 0); ) {
{
(void)(t2_59089 = ({ Value t127012 = t2_59089; add(t127012, (co_await Rest{undefined})); }));
(void)({ const Value t127014 = ({ const Value t127013[] = {Value((num(t2_59089) / 0.2))}; call(G.clamp6_1350, undefined, t127013, uint32_t(1)); }); set(self, NM(664), t127014, SITE(86274)); t127014; });
(void)({ const double t127016 = (0.55 * num(({ const Value t127015[] = {Value((num(t2_59089) / 0.24))}; call(G.clamp6_1350, undefined, t127015, uint32_t(1)); }))); set(self, NM(608), Value(t127016), SITE(86275)); t127016; });
(void)({ const double t127017 = 0.5; set(self, NM(492), Value(t127017), SITE(86276)); t127017; });
(void)({ const double t127018 = 1.2; set(self, NM(847), Value(t127018), SITE(86277)); t127018; });
}
} }
} else {
(void)({ const double t127019 = 1.0; set(self, NM(608), Value(t127019), SITE(86278)); t127019; });
}
double T5_59086 = (((num(d_59081) / num(v_59082)) + (sits_59080 ? 0.45 : 0.0)) + (land2_59083 ? 0.55 : 0.0));
Value t_59087 = Value(0.0);
while (less(t_59087, Value(T5_59086), 0)) {
{
Value dt_59090 = (co_await Rest{undefined});
(void)(t_59087 = ({ const Value t127020[] = {Value(T5_59086), add(t_59087, dt_59090)}; call(G.min8_1344, undefined, t127020, uint32_t(2)); }));
double u_59091 = (num(t_59087) / T5_59086); double s2_59092 = ((sits_59080 && land2_59083) ? ((u_59091 * u_59091) * (3.0 - (2.0 * u_59091))) : (sits_59080 ? Jpow(u_59091, 1.6) : (land2_59083 ? (1.0 - Jpow((1.0 - u_59091), 1.7)) : u_59091))); double rest5_59093 = (T5_59086 - num(t_59087)); Value brake_59094 = (land2_59083 ? ({ const Value t127021[] = {Value(((0.75 - rest5_59093) / 0.55))}; call(G.clamp6_1350, undefined, t127021, uint32_t(1)); }) : Value(0.0)); Value start3_59095 = (sits_59080 ? ({ const Value t127022[] = {Value((1.1 - num(t_59087)))}; call(G.clamp6_1350, undefined, t127022, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t127023 = add(x02_59076, Value(((num(x_59072) - num(x02_59076)) * s2_59092))); set(self, NM(7), t127023, SITE(86279)); t127023; });
(void)({ const Value t127024 = add(z0_59078, Value(((num(z1_59079) - num(z0_59078)) * s2_59092))); set(self, NM(133), t127024, SITE(86280)); t127024; });
double rise_59096 = ((land2_59083 && less(up6_59073, u0_59077, 2)) ? (1.0 - Jpow((1.0 - s2_59092), 1.5)) : (land2_59083 ? Jpow(s2_59092, 0.8) : Jpow(s2_59092, (less(up6_59073, u0_59077, 1) ? 1.15 : 1.0))));
(void)({ const Value t127028 = ({ const Value t127025[] = {Value((land2_59083 ? 0.0 : 0.1)), ({ Value t127027 = add(u0_59077, Value(((num(up6_59073) - num(u0_59077)) * rise_59096))); add(t127027, Value((land2_59083 ? ({ double t127026 = (0.44 * num(brake_59094)); (t127026 * (1.0 - num(brake_59094))); }) : 0.0))); })}; call(G.max8_1345, undefined, t127025, uint32_t(2)); }); set(self, NM(665), t127028, SITE(86281)); t127028; });
(void)({ const Value t127032 = ({ const Value t127029[] = {Value(1.0), ({ Value t127031 = ({ const Value t127030 = get(self, NM(608), SITE(86282)); truthy(t127030) ? t127030 : Value(0.0); }); add(t127031, Value((num(dt_59090) / 0.2))); })}; call(G.min8_1344, undefined, t127029, uint32_t(2)); }); set(self, NM(608), t127032, SITE(86283)); t127032; });
(void)({ const Value t127036 = ({ const Value t127033[] = {Value(0.0), Value(({ Value t127035 = ({ const Value t127034 = get(self, NM(664), SITE(86284)); truthy(t127034) ? t127034 : Value(0.0); }); (num(t127035) - (num(dt_59090) / 0.15)); }))}; call(G.max8_1345, undefined, t127033, uint32_t(2)); }); set(self, NM(664), t127036, SITE(86285)); t127036; });
(void)({ const double t127037 = (less(up6_59073, u0_59077, 1) ? (0.3 + (0.7 * num(start3_59095))) : (num(start3_59095) * 0.6)); set(self, NM(842), Value(t127037), SITE(86286)); t127037; });
(void)({ const double t127039 = ({ double t127038 = (num(brake_59094) * num(brake_59094)); (t127038 * (3.0 - (2.0 * num(brake_59094)))); }); set(self, NM(841), Value(t127039), SITE(86287)); t127039; });
double want_59097 = (less(start3_59095, Value(0.1), 1) ? 1.0 : (less(brake_59094, Value(0.05), 1) ? 0.6 : (less(up6_59073, add(u0_59077, Value(1.0)), 1) ? 0.85 : (truthy(sail2_59084) ? (({ double t127041 = std::sin(num(({ double t127040 = (num(t_59087) * 1.5); add(Value(t127040), get(self, NM(49), SITE(86288))); }))); (t127041 > (less(up6_59073, Value((num(u0_59077) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t127047 = ({ Value t127046 = ({ const Value t127042 = get(self, NM(492), SITE(86289)); !t127042.none() ? t127042 : Value(want_59097); }); add(t127046, Value(({ double t127045 = (want_59097 - num(({ const Value t127043 = get(self, NM(492), SITE(86290)); !t127043.none() ? t127043 : Value(want_59097); }))); (t127045 * num(({ const Value t127044[] = {Value(1.0), Value((num(dt_59090) * 7.0))}; call(G.min8_1344, undefined, t127044, uint32_t(2)); }))); }))); }); set(self, NM(492), t127047, SITE(86291)); t127047; });
(void)({ const Value t127050 = (less(brake_59094, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t127048[] = {Value((num(brake_59094) * 1.6))}; call(G.clamp6_1350, undefined, t127048, uint32_t(1)); }))))) : (sits_59080 ? ({ const Value t127049[] = {Value((num(t_59087) / 0.5))}; call(G.clamp6_1350, undefined, t127049, uint32_t(1)); }) : Value(1.0))); set(self, NM(92), t127050, SITE(86292)); t127050; });
(void)({ const Value t127051[] = {dt_59090}; call(flap_59085, undefined, t127051, uint32_t(1)); });
}
}
if (!land2_59083) {
{
(void)({ const Value t127052 = x_59072; set(self, NM(7), t127052, SITE(86293)); t127052; });
(void)({ const Value t127053 = up6_59073; set(self, NM(665), t127053, SITE(86294)); t127053; });
co_return undefined;
}
}
(void)({ const Value t127054 = up6_59073; set(self, NM(665), t127054, SITE(86295)); t127054; });
(void)({ const double t127055 = 0.0; set(self, NM(92), Value(t127055), SITE(86296)); t127055; });
(void)({ const double t127056 = 0.0; set(self, NM(842), Value(t127056), SITE(86297)); t127056; });
{ Value t2_59098 = Value(0.0);
for (; less(t2_59098, Value(0.62), 0); ) {
{
Value dt_59099 = (co_await Rest{undefined});
(void)(t2_59098 = add(t2_59098, dt_59099));
(void)({ const Value t127060 = ({ const Value t127058[] = {Value(0.0), Value(({ Value t127059 = get(self, NM(841), SITE(86298)); (num(t127059) - (num(dt_59099) / 0.16)); }))}; call(G.max8_1345, undefined, t127058, uint32_t(2)); }); set(self, NM(841), t127060, SITE(86299)); t127060; });
(void)({ const double t127063 = (0.7 * std::sin(({ Value t127062 = G.PI8_1348; (num(t127062) * num(({ const Value t127061[] = {Value((num(t2_59098) / 0.4))}; call(G.clamp6_1350, undefined, t127061, uint32_t(1)); }))); }))); set(self, NM(664), Value(t127063), SITE(86300)); t127063; });
(void)({ const double t127065 = (1.0 - num(({ const Value t127064[] = {Value(((num(t2_59098) - 0.16) / 0.44))}; call(G.clamp6_1350, undefined, t127064, uint32_t(1)); }))); set(self, NM(608), Value(t127065), SITE(86301)); t127065; });
(void)({ const double t127066 = 0.25; set(self, NM(492), Value(t127066), SITE(86302)); t127066; });
(void)({ const double t127067 = 1.4; set(self, NM(847), Value(t127067), SITE(86303)); t127067; });
}
} }
(void)({ const double t127070 = ({ const double t127069 = ({ const double t127068 = 0.0; set(self, NM(841), Value(t127068), SITE(86304)); t127068; }); set(self, NM(664), Value(t127069), SITE(86305)); t127069; }); set(self, NM(608), Value(t127070), SITE(86306)); t127070; });
(void)({ const Value t127071 = ({ 0.0; undefined; }); set(self, NM(92), t127071, SITE(86307)); t127071; });
(void)({ const bool t127072 = false; set(self, NM(2900), Value(t127072), SITE(86308)); t127072; });
co_return undefined;
}
Value w9141(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9141(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 39198
Value w9149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59103 = c[0]; Value b_59104 = c[1]; 
return add(a2_59103, Value(({ double t127099 = (num(b_59104) - num(a2_59103)); (t127099 * num(({ const Value t127098 = self; invoke(t127098, NM(152), SITE(86336), nullptr, uint32_t(0)); }))); })));
}
// home 39619
Value w9204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1786), SITE(86963)))) {
(void)({ const bool t127789 = true; set(get(self, NM(1786), SITE(86964)), NM(562), Value(t127789), SITE(86965)); t127789; });
}
return undefined;
}
// function 39669
Value w9218(const Call& c) { (void)c;   const double h4_59298 = num(c.fn->held_()[0]);  Value q3_59305 = c[0]; 
return Value(less(element(q3_59305, 0.0), Value(h4_59298), 1));
}
// before_ 39819
Value w9252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59419 = c[0]; Value z_59420 = c[1]; 
Value M7_59421 = get(self, NM(2496), SITE(87337)); double e_59422 = ({ double t128145 = (num(x_59419) - num(get(M7_59421, NM(7), SITE(87338)))); (t128145 * (less(get(self, NM(553), SITE(87339)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_59422 > (((-num(get(M7_59421, NM(58), SITE(87340)))) / 2.0) - 0.4)) && (e_59422 < ({ double t128147 = ((num(get(M7_59421, NM(58), SITE(87341))) / 2.0) + 1.2); (t128147 + (num(({ const Value t128146[] = {get(self, NM(553), SITE(87342))}; call(G.abs7_1346, undefined, t128146, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t128148[] = {Value((num(z_59420) - num(({ const Value t128149 = self; ({ const Value t128150[] = {x_59419}; invoke(t128149, NM(537), SITE(87343), t128150, uint32_t(1)); }); }))))}; call(G.abs7_1346, undefined, t128148, uint32_t(1)); }), Value(1.4), 0)));
}
// function 39899
Value w9265(const Call& c) { (void)c;   Box* z0_59457 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_59459 = c.fn->held_()[1];  const Value t128319 = listOf(c[0]); Value z2_59488 = element(t128319, 0.0); 
return Value((({ double t128320 = (num(z2_59488) - num(z0_59457->v)); (t128320 * (num(z2_59488) - num(z1_59459))); }) < 0.0));
}
// hang 40663
Value w9375(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60155 = c[0]; Value x_60156 = c[1]; Value y_60157 = c[2]; Value m3_60158 = c[3]; Value d_60159 = c[4]; Value o_60160 = c[5]; 
double k_60161 = Jmax(num(m3_60158), 0.55);
(void)({ const Value t129467 = ({ const Value t129464 = o_60160; ({ const Value t129465[] = {({ Value t129466 = G.HUES_1375; element(t129466, double(i32((num(get(o_60160, NM(1018), SITE(88207))) * 5.0)) | i32(0.0))); })}; invoke(t129464, NM(188), SITE(88208), t129465, uint32_t(1)); }); }); set(c2_60155, NM(25), t129467, SITE(88209)); t129467; });
(void)({ const Value t129468 = c2_60155; invoke(t129468, NM(174), SITE(88210), nullptr, uint32_t(0)); });
(void)({ const Value t129469 = c2_60155; ({ const Value t129470[] = {add(x_60156, Value(((num(d_60159) * 2.0) * k_60161))), Value((num(y_60157) - (2.3 * k_60161)))}; invoke(t129469, NM(181), SITE(88211), t129470, uint32_t(2)); }); });
(void)({ const Value t129471 = c2_60155; ({ const Value t129472[] = {Value((num(x_60156) - ((num(d_60159) * 2.6) * k_60161))), Value((num(y_60157) - (3.5 * k_60161)))}; invoke(t129471, NM(180), SITE(88212), t129472, uint32_t(2)); }); });
(void)({ const Value t129473 = c2_60155; ({ const Value t129474[] = {Value((num(x_60156) - ((num(d_60159) * 1.5) * k_60161))), Value((num(y_60157) - (2.3 * k_60161)))}; invoke(t129473, NM(180), SITE(88213), t129474, uint32_t(2)); }); });
(void)({ const Value t129475 = c2_60155; invoke(t129475, NM(179), SITE(88214), nullptr, uint32_t(0)); });
(void)({ const Value t129476 = c2_60155; invoke(t129476, NM(176), SITE(88215), nullptr, uint32_t(0)); });
(void)({ const Value t129477 = get(o_60160, NM(254), SITE(88216)); set(c2_60155, NM(173), t129477, SITE(88217)); t129477; });
(void)({ const double t129478 = 0.7; set(c2_60155, NM(177), Value(t129478), SITE(88218)); t129478; });
(void)({ const Value t129479 = c2_60155; invoke(t129479, NM(174), SITE(88219), nullptr, uint32_t(0)); });
(void)({ const Value t129480 = c2_60155; ({ const Value t129481[] = {add(x_60156, Value(((num(d_60159) * 0.3) * k_60161))), Value((num(y_60157) - (2.4 * k_60161)))}; invoke(t129480, NM(181), SITE(88220), t129481, uint32_t(2)); }); });
(void)({ const Value t129482 = c2_60155; ({ const Value t129483[] = {add(x_60156, Value(((num(d_60159) * 0.5) * k_60161))), Value((num(y_60157) - (0.3 * k_60161)))}; invoke(t129482, NM(180), SITE(88221), t129483, uint32_t(2)); }); });
(void)({ const Value t129484 = c2_60155; ({ const Value t129485[] = {Value((num(x_60156) - ((num(d_60159) * 0.1) * k_60161))), Value((num(y_60157) - (0.2 * k_60161)))}; invoke(t129484, NM(180), SITE(88222), t129485, uint32_t(2)); }); });
(void)({ const Value t129486 = c2_60155; ({ const Value t129487[] = {add(x_60156, Value(((num(d_60159) * 0.1) * k_60161))), Value((num(y_60157) - (2.4 * k_60161)))}; invoke(t129486, NM(180), SITE(88223), t129487, uint32_t(2)); }); });
(void)({ const Value t129488 = c2_60155; invoke(t129488, NM(178), SITE(88224), nullptr, uint32_t(0)); });
(void)({ const double t129489 = Jmax(1.0, (0.32 * k_60161)); set(c2_60155, NM(177), Value(t129489), SITE(88225)); t129489; });
(void)({ const Value t129490 = c2_60155; invoke(t129490, NM(174), SITE(88226), nullptr, uint32_t(0)); });
(void)({ const Value t129491 = c2_60155; ({ const Value t129492[] = {Value((num(x_60156) - ((num(d_60159) * 1.2) * k_60161))), Value((num(y_60157) - (0.55 * k_60161)))}; invoke(t129491, NM(181), SITE(88227), t129492, uint32_t(2)); }); });
(void)({ const Value t129493 = c2_60155; ({ const Value t129494[] = {add(x_60156, Value(((num(d_60159) * 0.5) * k_60161))), Value((num(y_60157) - (0.75 * k_60161)))}; invoke(t129493, NM(180), SITE(88228), t129494, uint32_t(2)); }); });
(void)({ const Value t129495 = c2_60155; invoke(t129495, NM(178), SITE(88229), nullptr, uint32_t(0)); });
return undefined;
}
// draw 41598
Value w9391(const Call& c) { Globals& G = *now_; (void)c;   const Value k_60253 = c.fn->held_()[0];  Value c2_60254 = c[0]; Value x_60255 = c[1]; Value y_60256 = c[2]; Value m3_60257 = c[3]; Value o_60258 = c[4]; 
return f1541(c2_60254, k_60253, x_60255, y_60256, m3_60257, ({ Obj* t129878 = object(2); copyInto(t129878, o_60258); t129878->put(NM(1022), ({ const Value t129879[] = {element(G.WILD2_1386, k_60253), get(o_60258, NM(299), SITE(88477)), made(SHAPE(1530), {get(o_60258, NM(48), SITE(88478)), ({ const Value t129881 = get(o_60258, NM(1049), SITE(88479)); !truthy(t129881) ? t129881 : ({ Obj* t129880 = object(2); copyInto(t129880, get(element(G.WILD2_1386, k_60253), NM(188), SITE(88480))); copyInto(t129880, get(o_60258, NM(1049), SITE(88481))); Value{t129880}; }); })})}; call(G.tint2_1390, undefined, t129879, uint32_t(3)); })); Value{t129878}; }));
}
// function 41831
Value w9417(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60385 = c.fn->held_()[0]; const double up6_60390 = num(c.fn->held_()[1]); const Value m3_60393 = c.fn->held_()[2];   
(void)({ const Value t130178 = get(K_60385, NM(154), SITE(88806)); invoke(t130178, NM(31), SITE(88807), nullptr, uint32_t(0)); });
(void)({ const double t130179 = up6_60390; set(get(K_60385, NM(154), SITE(88808)), NM(45), Value(t130179), SITE(88809)); t130179; });
(void)({ const Value t130180 = K_60385; ({ const Value t130181[] = {get(m3_60393, NM(108), SITE(88810)), get(m3_60393, NM(133), SITE(88811)), ({ const Value t130182[] = {m3_60393, K_60385}; call(G.herdsman_1403, undefined, t130182, uint32_t(2)); })}; invoke(t130180, NM(151), SITE(88812), t130181, uint32_t(3)); }); });
(void)({ const Value t130183 = get(K_60385, NM(154), SITE(88813)); invoke(t130183, NM(38), SITE(88814), nullptr, uint32_t(0)); });
return undefined;
}
// draw 43459
Value w9458(const Call& c) { (void)c;     Value x_60592 = c[0]; Value w_60593 = c[1]; Value h4_60594 = c[2]; 
Value g_60595 = ({ const Value t130504 = x_60592; ({ const Value t130505[] = {Value(0.0), Value(0.0), Value(0.0), h4_60594}; invoke(t130504, NM(280), SITE(88973), t130505, uint32_t(4)); }); });
(void)({ const Value t130506 = g_60595; ({ const Value t130507[] = {Value(0.0), TX(6985)}; invoke(t130506, NM(43), SITE(88974), t130507, uint32_t(2)); }); });
(void)({ const Value t130508 = g_60595; ({ const Value t130509[] = {Value(1.0), TX(6986)}; invoke(t130508, NM(43), SITE(88975), t130509, uint32_t(2)); }); });
(void)({ const Value t130510 = g_60595; set(x_60592, NM(25), t130510, SITE(88976)); t130510; });
(void)({ const Value t130511 = x_60592; ({ const Value t130512[] = {Value(0.0), Value(0.0), w_60593, h4_60594}; invoke(t130511, NM(44), SITE(88977), t130512, uint32_t(4)); }); });
(void)({ const double t130513 = 1.6; set(x_60592, NM(177), Value(t130513), SITE(88978)); t130513; });
(void)({ const Value t130514 = TX(6987); set(x_60592, NM(173), t130514, SITE(88979)); t130514; });
(void)({ const Value t130515 = x_60592; invoke(t130515, NM(174), SITE(88980), nullptr, uint32_t(0)); });
{ double i_60596 = (-14.0);
for (; (i_60596 <= 28.0); (i_60596 = (i_60596 + 1.0))) {
{
(void)({ const Value t130517 = x_60592; ({ const Value t130518[] = {Value(({ double t130519 = (num(w_60593) * 0.5); (t130519 + (((i_60596 - 7.0) * num(w_60593)) * 0.03)); })), Value((num(h4_60594) * 0.5))}; invoke(t130517, NM(181), SITE(88981), t130518, uint32_t(2)); }); });
(void)({ const Value t130520 = x_60592; ({ const Value t130521[] = {Value(({ double t130522 = (num(w_60593) * 0.5); (t130522 + (((i_60596 - 7.0) * num(w_60593)) * 0.13)); })), h4_60594}; invoke(t130520, NM(180), SITE(88982), t130521, uint32_t(2)); }); });
}
} }
{ double i_60597 = 0.0;
for (; (i_60597 < 9.0); (i_60597 = (i_60597 + 1.0))) {
{
double y_60598 = (num(h4_60594) * (0.5 + (0.5 * Jpow((i_60597 / 8.0), 1.8))));
(void)({ const Value t130524 = x_60592; ({ const Value t130525[] = {Value(0.0), Value(y_60598)}; invoke(t130524, NM(181), SITE(88983), t130525, uint32_t(2)); }); });
(void)({ const Value t130526 = x_60592; ({ const Value t130527[] = {w_60593, Value(y_60598)}; invoke(t130526, NM(180), SITE(88984), t130527, uint32_t(2)); }); });
}
} }
(void)({ const Value t130528 = x_60592; invoke(t130528, NM(178), SITE(88985), nullptr, uint32_t(0)); });
(void)({ const Value t130529 = TX(6988); set(x_60592, NM(173), t130529, SITE(88986)); t130529; });
(void)({ const double t130530 = 2.4; set(x_60592, NM(177), Value(t130530), SITE(88987)); t130530; });
(void)({ const Value t130531 = x_60592; invoke(t130531, NM(174), SITE(88988), nullptr, uint32_t(0)); });
(void)({ const Value t130532 = x_60592; ({ const Value t130533[] = {Value(0.0), Value((num(h4_60594) * 0.5))}; invoke(t130532, NM(181), SITE(88989), t130533, uint32_t(2)); }); });
(void)({ const Value t130534 = x_60592; ({ const Value t130535[] = {w_60593, Value((num(h4_60594) * 0.5))}; invoke(t130534, NM(180), SITE(88990), t130535, uint32_t(2)); }); });
(void)({ const Value t130536 = x_60592; invoke(t130536, NM(178), SITE(88991), nullptr, uint32_t(0)); });
return undefined;
}
// bottles 48168
Value w9579(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1715;
}
// hoist 48190
Value w9601(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1710;
}
// function 48528
Value w9697(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61038 = num(c.fn->held_()[0]); const Value someLane_61052 = c.fn->held_()[1]; const Value on13_61061 = c.fn->held_()[2]; const Value j_61034 = c.fn->held_()[3]; const Value line8_61045 = c.fn->held_()[4]; const double wide4_61128 = num(c.fn->held_()[5]); const Value w_61036 = c.fn->held_()[6]; const Value free4_61046 = c.fn->held_()[7]; const Value N8_61039 = c.fn->held_()[8]; const Value out10_61035 = c.fn->held_()[9];  Value h4_61183 = c[0]; 
double X02_61184 = (S03_61038 + ({ Value t131733 = ({ const Value t131732[] = {Value(0.0)}; call(h4_61183, undefined, t131732, uint32_t(1)); }); (num(t131733) * G.CELL7_1524); })); double l_61185 = (9.0 + (30.0 * Jpow(num(({ const Value t131734[] = {Value(1.0)}; call(h4_61183, undefined, t131734, uint32_t(1)); })), 1.3))); double c2_61186 = f9686(Value(X02_61184), ({ const Value t131735[] = {Value(2.0)}; call(h4_61183, undefined, t131735, uint32_t(1)); }), w_61036); double o0_61187 = (c2_61186 + (less(({ const Value t131739[] = {Value(3.0)}; call(h4_61183, undefined, t131739, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t131738 = (less(({ const Value t131736[] = {Value(4.0)}; call(h4_61183, undefined, t131736, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t131738 * (1.0 + (0.25 * num(({ const Value t131737[] = {Value(5.0)}; call(h4_61183, undefined, t131737, uint32_t(1)); }))))); })));
if (!truthy(f9688(Value(X02_61184), Value((X02_61184 + l_61185)), free4_61046, N8_61039))) {
return undefined;
}
Value p_61188 = Value(array());
double o_61189 = o0_61187;
{ double s2_61190 = 0.0;
for (; (s2_61190 <= l_61185); (void)(s2_61190 = ({ double t131745 = s2_61190; (t131745 + (1.6 + (1.4 * num(({ const Value t131740 = self; ({ const Value t131741[] = {Value(202.0), ({ double t131742 = (num(j_61034) * 8.0); add(Value(t131742), lengthOf(p_61188, SITE(89605))); }), ({ const Value t131743[] = {Value((num(({ const Value t131744[] = {Value(6.0)}; call(h4_61183, undefined, t131744, uint32_t(1)); })) * 999.0))}; call(G.floor4_1528, undefined, t131743, uint32_t(1)); })}; invoke(t131740, NM(197), SITE(89606), t131741, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t131747 = p_61188; ({ const Value t131748[] = {listed({Value((X02_61184 + s2_61190)), Value(o_61189)})}; invoke(t131747, NM(2), SITE(89607), t131748, uint32_t(1)); }); });
(void)(o_61189 = (o0_61187 + ({ double t131755 = (num(({ const Value t131749 = self; ({ const Value t131750[] = {Value(203.0), ({ double t131751 = (num(j_61034) * 8.0); add(Value(t131751), lengthOf(p_61188, SITE(89608))); }), ({ const Value t131752[] = {Value((num(({ const Value t131753[] = {Value(6.0)}; call(h4_61183, undefined, t131753, uint32_t(1)); })) * 999.0))}; call(G.floor4_1528, undefined, t131752, uint32_t(1)); })}; invoke(t131749, NM(197), SITE(89609), t131750, uint32_t(3)); }); })) - 0.5); (t131755 * (less(({ const Value t131754[] = {Value(3.0)}; call(h4_61183, undefined, t131754, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f9677(p_61188, Value(wide4_61128), Value(0.5), undefined, out10_61035);
return undefined;
}
// dry 51152
Value w9876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_62398 = get(self, NM(1297), SITE(91173));
return Value((!truthy(o_62398) || !(((((less(get(o_62398, NM(128), SITE(91174)), Value(0.02), 1) || less(get(o_62398, NM(508), SITE(91175)), Value(0.05), 1)) || less(get(o_62398, NM(2970), SITE(91176)), Value(0.02), 1)) || less(get(o_62398, NM(2943), SITE(91177)), Value(0.02), 1)) || less(get(o_62398, NM(1281), SITE(91178)), Value(0.02), 1)) || less(get(o_62398, NM(1208), SITE(91179)), Value(0.1), 1))));
}
// function 51772
Value w9931(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_62596 = truthy(c.fn->held_()[0]); const Value c2_62587 = c.fn->held_()[1]; const double blow3_62598 = num(c.fn->held_()[2]); const Value time_62590 = c.fn->held_()[3]; const Value P15_62592 = c.fn->held_()[4]; const Value here3_62588 = c.fn->held_()[5];   
if (west_62596) {
{
for (Walk t135153(listed({Value(0.0), Value(0.8)})); t135153.next();) { Value X_62628 = t135153.now();
{
(void)({ const Value t135154 = c2_62587; invoke(t135154, NM(31), SITE(91795), nullptr, uint32_t(0)); });
(void)({ const Value t135155 = c2_62587; ({ const Value t135156[] = {X_62628, Value(0.0)}; invoke(t135155, NM(195), SITE(91796), t135156, uint32_t(2)); }); });
(void)({ const Value t135157 = c2_62587; ({ const Value t135158[] = {Value(({ Value t135160 = ({ const Value t135159[] = {Value((blow3_62598 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_224, undefined, t135159, uint32_t(3)); }); (num(t135160) * std::fabs(std::sin(num(add(Value((num(time_62590) * 3.0)), X_62628))))); }))}; invoke(t135157, NM(583), SITE(91797), t135158, uint32_t(1)); }); });
(void)({ const Value t135162 = ({ const Value t135161[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P15_62592, undefined, t135161, uint32_t(1)); }); set(c2_62587, NM(25), t135162, SITE(91798)); t135162; });
(void)({ const Value t135163 = c2_62587; invoke(t135163, NM(174), SITE(91799), nullptr, uint32_t(0)); });
(void)({ const Value t135164 = c2_62587; ({ const Value t135165[] = {Value(0.02), Value(0.0)}; invoke(t135164, NM(181), SITE(91800), t135165, uint32_t(2)); }); });
(void)({ const Value t135166 = c2_62587; ({ const Value t135167[] = {Value(0.0), Value(0.5)}; invoke(t135166, NM(180), SITE(91801), t135167, uint32_t(2)); }); });
(void)({ const Value t135168 = c2_62587; invoke(t135168, NM(178), SITE(91802), nullptr, uint32_t(0)); });
(void)({ const Value t135169 = c2_62587; invoke(t135169, NM(174), SITE(91803), nullptr, uint32_t(0)); });
(void)({ const Value t135170 = c2_62587; ({ const Value t135171[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_1659)}; invoke(t135170, NM(175), SITE(91804), t135171, uint32_t(7)); }); });
(void)({ const Value t135172 = c2_62587; invoke(t135172, NM(176), SITE(91805), nullptr, uint32_t(0)); });
(void)({ const Value t135173 = c2_62587; invoke(t135173, NM(178), SITE(91806), nullptr, uint32_t(0)); });
(void)({ const Value t135174 = c2_62587; invoke(t135174, NM(174), SITE(91807), nullptr, uint32_t(0)); });
(void)({ const Value t135175 = c2_62587; ({ const Value t135176[] = {Value(0.18), Value(0.7)}; invoke(t135175, NM(181), SITE(91808), t135176, uint32_t(2)); }); });
(void)({ const Value t135177 = c2_62587; ({ const Value t135178[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t135177, NM(227), SITE(91809), t135178, uint32_t(4)); }); });
(void)({ const Value t135179 = c2_62587; ({ const Value t135180[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t135179, NM(227), SITE(91810), t135180, uint32_t(4)); }); });
(void)({ const Value t135181 = c2_62587; invoke(t135181, NM(178), SITE(91811), nullptr, uint32_t(0)); });
(void)({ const Value t135182 = c2_62587; invoke(t135182, NM(38), SITE(91812), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t135183 = self; ({ const Value t135184[] = {c2_62587, P15_62592, Value(0.0), Value(0.9)}; invoke(t135183, NM(2986), SITE(91813), t135184, uint32_t(4)); }); });
if (less(get(here3_62588, NM(2958), SITE(91814)), Value(1.0), 1)) {
{
(void)({ const Value t135187 = ({ const Value t135185[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t135186[] = {get(here3_62588, NM(2958), SITE(91815)), Value(1.0), Value(2.2)}; call(G.ease_227, undefined, t135186, uint32_t(3)); })}; call(P15_62592, undefined, t135185, uint32_t(2)); }); set(c2_62587, NM(25), t135187, SITE(91816)); t135187; });
(void)({ const Value t135188 = c2_62587; invoke(t135188, NM(174), SITE(91817), nullptr, uint32_t(0)); });
(void)({ const Value t135189 = c2_62587; ({ const Value t135190[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t135189, NM(190), SITE(91818), t135190, uint32_t(5)); }); });
(void)({ const Value t135191 = c2_62587; invoke(t135191, NM(176), SITE(91819), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// xAt 52122
Value f9957(Value h4_62802, Value K_62770, Value q2_62771, Value time_62777, Value z_62779) { Globals& G = *now_; 
return ({ const Value t135754 = K_62770; ({ const Value t135755[] = {({ Value t135765 = ({ Value t135761 = ({ Value t135756 = get(q2_62771, NM(108), SITE(92312)); add(t135756, Value(((num(get(q2_62771, NM(1849), SITE(92313))) * num(h4_62802)) * 0.55))); }); add(t135761, Value(({ double t135760 = (22.0 * num(({ const Value t135757[] = {Value(7.0), Value(1.0), Value(({ double t135758 = (num(h4_62802) / 120.0); (t135758 + (num(time_62777) * 0.16)); }))}; call(G.noise_229, undefined, t135757, uint32_t(3)); }))); (t135760 * num(({ const Value t135759[] = {h4_62802, Value(0.0), Value(80.0)}; call(G.ease_227, undefined, t135759, uint32_t(3)); }))); }))); }); add(t135765, Value(({ double t135764 = (6.0 * std::sin(({ double t135762 = (num(h4_62802) / 38.0); (t135762 - (num(time_62777) * 1.3)); }))); (t135764 * num(({ const Value t135763[] = {h4_62802, Value(0.0), Value(40.0)}; call(G.ease_227, undefined, t135763, uint32_t(3)); }))); }))); }), z_62779}; invoke(t135754, NM(311), SITE(92314), t135755, uint32_t(2)); }); });
}
// chain 53575
Value w10079(const Call& c) { Globals& G = *now_; (void)c;     Value p_63915 = c[0]; Value a2_63916 = c[1]; Value b_63917 = c[2]; Value load_63918 = c[3]; 
double n3_63919 = Jmax(2.0, Jround((({ double t137723 = ({ Value t137721 = element(b_63917, 0.0); (num(t137721) - num(element(a2_63916, 0.0))); }); Jhypot(t137723, ({ Value t137722 = element(b_63917, 1.0); (num(t137722) - num(element(a2_63916, 1.0))); })); }) / 0.045)));
{ double i_63920 = 0.0;
for (; (i_63920 < n3_63919); (i_63920 = (i_63920 + 1.0))) {
{
double u_63921 = ((i_63920 + 0.5) / n3_63919); Value X_63922 = ({ const Value t137725[] = {element(a2_63916, 0.0), element(b_63917, 0.0), Value(u_63921)}; call(G.mix6_1678, undefined, t137725, uint32_t(3)); }); Value Y_63923 = ({ const Value t137726[] = {element(a2_63916, 1.0), element(b_63917, 1.0), Value(u_63921)}; call(G.mix6_1678, undefined, t137726, uint32_t(3)); });
(void)({ const Value t137727 = p_63915; ({ const Value t137728[] = {X_63922, Y_63923, Value(0.016), Value(0.0), (truthy(double(i32(i_63920) & i32(1.0))) ? TX(1687) : TX(4348)), Value(0.007)}; invoke(t137727, NM(137), SITE(93889), t137728, uint32_t(6)); }); });
}
} }
return undefined;
}
// compressor 53595
Value w10081(const Call& c) { (void)c;     Value p_63927 = c[0]; Value t137749 = c[1]; if (t137749.undef()) t137749 = Value(object()); Value s2_63928 = t137749; 
double j_63929 = (truthy(get(s2_63928, NM(126), SITE(93900))) ? (std::sin((num(get(s2_63928, NM(147), SITE(93899))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t137750 = p_63927; ({ const Value t137751[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t137750, NM(330), SITE(93901), t137751, uint32_t(3)); }); });
(void)({ const Value t137752 = p_63927; ({ const Value t137753[] = {Value(0.86), Value(0.09), Value(0.085), TX(233)}; invoke(t137752, NM(137), SITE(93902), t137753, uint32_t(4)); }); });
(void)({ const Value t137754 = p_63927; ({ const Value t137755[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5617)}; invoke(t137754, NM(152), SITE(93903), t137755, uint32_t(5)); }); });
(void)({ const Value t137756 = p_63927; ({ const Value t137757[] = {Value(0.0), Value(j_63929), Value(function(w10082, "", 1, {s2_63928}, 2))}; invoke(t137756, NM(447), SITE(93904), t137757, uint32_t(3)); }); });
return undefined;
}
// turn5 54136
Value f10152(Value f3_64131, Value p_64122, Value hx7_64127, Value hy2_64128, Value G17_64123, double a2_64129) { 
return ({ const Value t138413 = p_64122; ({ const Value t138414[] = {hx7_64127, Value((num(hy2_64128) - num(get(G17_64123, NM(152), SITE(94258))))), Value(function(w10153, "", 1, {hx7_64127, G17_64123, hy2_64128, f3_64131}, 2)), Value(a2_64129)}; invoke(t138413, NM(447), SITE(94259), t138414, uint32_t(4)); }); });
}
// warm5 63404
Value w10529(const Call& c) { (void)c;     Value e_66223 = c[0]; 
return Value(less(get(e_66223, NM(347), SITE(97171)), Value(0.25), 0));
}
// cowfight 63938
Value w10587(const Call& c) { Globals& G = *now_; (void)c;     Value K_66437 = c[0]; Value q2_66438 = c[1]; Value T5_66439 = c[2]; 
if (!truthy(({ const Value t143528[] = {K_66437}; call(G.out4_2045, undefined, t143528, uint32_t(1)); }))) {
return undefined;
}
Value P15_66440 = f128(K_66437, T5_66439, undefined); double u_66441 = (0.5 * std::sin((num(get(K_66437, NM(148), SITE(97428))) * 0.5)));
(void)({ const Value t143529 = K_66437; ({ const Value t143530[] = {TX(492), Value(((num(get(q2_66438, NM(77), SITE(97429))) - 1.2) + u_66441)), get(q2_66438, NM(133), SITE(97430)), made(SHAPE(425), {Value(1.0), Value((num(get(K_66437, NM(148), SITE(97431))) * 0.8)), TX(7459), get(K_66437, NM(148), SITE(97432))})}; invoke(t143529, NM(973), SITE(97433), t143530, uint32_t(4)); }); });
(void)({ const Value t143531 = K_66437; ({ const Value t143532[] = {TX(492), add(add(get(q2_66438, NM(77), SITE(97434)), Value(1.9)), Value(u_66441)), get(q2_66438, NM(133), SITE(97435)), made(SHAPE(425), {Value((-1.0)), Value((num(get(K_66437, NM(148), SITE(97436))) * 0.8)), TX(7460), get(K_66437, NM(148), SITE(97437))})}; invoke(t143531, NM(973), SITE(97438), t143532, uint32_t(4)); }); });
(void)({ const Value t143533 = P15_66440; ({ const Value t143534[] = {({ Arr* t143535 = array(3); t143535->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t143535->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t143535, ({ const Value t143536 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t143537[] = {Value(function(w10588, "", 1, {}, 2))}; invoke(t143536, NM(16), SITE(97439), t143537, uint32_t(1)); }); })); Value{t143535}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t143533, NM(261), SITE(97440), t143534, uint32_t(3)); }); });
{ double e_66443 = 0.0;
for (; (e_66443 < 10.0); (e_66443 = (e_66443 + 1.0))) {
(void)({ const Value t143539[] = {K_66437, q2_66438, Value(((e_66443 < 5.0) ? ((-10.4) + (e_66443 * 1.1)) : (1.0 + (e_66443 * 1.05)))), made(SHAPE(1645), {Value(((e_66443 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_66443, 4.0) == 0.0) ? 2.0 : 0.0)), TX(7461)}), Value(e_66443)}; call(G.one3_2048, undefined, t143539, uint32_t(5)); });
} }
return undefined;
}
// stick 64687
Value w10665(const Call& c) { (void)c;     Value x02_66747 = c[0]; Value y02_66748 = c[1]; Value x12_66749 = c[2]; Value y12_66750 = c[3]; Value w0_66751 = c[4]; Value t144213 = c[5]; if (t144213.undef()) t144213 = w0_66751; Value w1_66752 = t144213; 
double d_66753 = ({ const double t144215 = ({ double t144214 = (num(x12_66749) - num(x02_66747)); Jhypot(t144214, (num(y12_66750) - num(y02_66748))); }); truthy(t144215) ? t144215 : 1.0; }); double a2_66754 = ((-(num(y12_66750) - num(y02_66748))) / d_66753); double b_66755 = ((num(x12_66749) - num(x02_66747)) / d_66753);
return listed({listed({add(x02_66747, Value((a2_66754 * num(w0_66751)))), add(y02_66748, Value((b_66755 * num(w0_66751))))}), listed({add(x12_66749, Value((a2_66754 * num(w1_66752)))), add(y12_66750, Value((b_66755 * num(w1_66752))))}), listed({Value((num(x12_66749) - (a2_66754 * num(w1_66752)))), Value((num(y12_66750) - (b_66755 * num(w1_66752))))}), listed({Value((num(x02_66747) - (a2_66754 * num(w0_66751)))), Value((num(y02_66748) - (b_66755 * num(w0_66751))))})});
}
// cars 65169
Value w10692(const Call& c) { (void)c;     Value K_66865 = c[0]; Value i_66866 = c[1]; Value z_66867 = c[2]; Value list5_66868 = c[3]; 
for (Walk t144367(list5_66868); t144367.next();) { const Value t144368 = listOf(t144367.now()); Value x_66869 = element(t144368, 0.0); Value k_66870 = element(t144368, 1.0); Value col_66871 = element(t144368, 2.0); Value dir_66872 = element(t144368, 3.0);
(void)({ const Value t144369 = K_66865; ({ const Value t144370[] = {made(SHAPE(460), {k_66870, add(get(i_66866, NM(77), SITE(97893)), x_66869), ({ const Value t144371 = dir_66872; truthy(t144371) ? t144371 : Value(1.0); }), Value(0.0), Value(5.0), col_66871, Value(0.0), Value(1.0), Value(true)}), z_66867, Value(function(w10693, "", 1, {K_66865, z_66867}, 2))}; invoke(t144369, NM(1501), SITE(97894), t144370, uint32_t(3)); }); });
}
return undefined;
}
// vultures 65889
Value w10761(const Call& c) { Globals& G = *now_; (void)c;     Value K_67323 = c[0]; Value q2_67324 = c[1]; Value T5_67325 = c[2]; 
Value P15_67326 = ({ const Value t145964[] = {K_67323, q2_67324, T5_67325}; call(G.straight_2118, undefined, t145964, uint32_t(3)); });
(void)({ const Value t145965 = P15_67326; ({ const Value t145966[] = {({ const Value t145967 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t145968[] = {Value(function(w10762, "", 1, {}, 2))}; invoke(t145967, NM(16), SITE(98930), t145968, uint32_t(1)); }); }), ({ const Value t145969 = T5_67325; ({ const Value t145970[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t145969, NM(176), SITE(98931), t145970, uint32_t(1)); }); }), Value(1.3)}; invoke(t145965, NM(261), SITE(98932), t145966, uint32_t(3)); }); });
(void)({ const Value t145971 = P15_67326; ({ const Value t145972[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t145973 = T5_67325; ({ const Value t145974[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t145973, NM(176), SITE(98933), t145974, uint32_t(1)); }); })}; invoke(t145971, NM(260), SITE(98934), t145972, uint32_t(2)); }); });
bool near__67327 = ((std::fabs(({ Value t145975 = get(q2_67324, NM(77), SITE(98935)); (num(t145975) - num(get(K_67323, NM(77), SITE(98936)))); })) < 45.0) && less(get(K_67323, NM(182), SITE(98937)), Value(9.0), 1)); double n3_67328 = (3.0 + double(i32((num(({ const Value t145976 = T5_67325; ({ const Value t145977[] = {Value(1.0)}; invoke(t145976, NM(152), SITE(98938), t145977, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_67330 = 0.0;
for (; (j_67330 < n3_67328); (j_67330 = (j_67330 + 1.0))) {
{
double a2_67331 = ({ double t145981 = ((-2.2) + (j_67330 * 1.5)); (t145981 + (0.6 * num(({ const Value t145979 = T5_67325; ({ const Value t145980[] = {Value((10.0 + j_67330))}; invoke(t145979, NM(152), SITE(98939), t145980, uint32_t(1)); }); })))); }); double fly3_67332 = (near__67327 ? 1.0 : 0.0);
if (truthy(fly3_67332)) {
{
double u_67333 = Jmod(({ double t145982 = (num(get(K_67323, NM(148), SITE(98940))) * 0.5); (t145982 + (j_67330 * 0.3)); }), 1.0);
(void)({ const Value t145983 = get(K_67323, NM(154), SITE(98941)); invoke(t145983, NM(174), SITE(98942), nullptr, uint32_t(0)); });
(void)({ const Value t145984 = K_67323; ({ const Value t145985[] = {get(K_67323, NM(154), SITE(98943)), ({ const Value t145986 = P15_67326; ({ const Value t145987[] = {Value((a2_67331 * 1.6))}; invoke(t145986, NM(108), SITE(98944), t145987, uint32_t(1)); }); }), ({ const Value t145988 = P15_67326; ({ const Value t145989[] = {Value(((2.2 + j_67330) + (2.0 * u_67333)))}; invoke(t145988, NM(256), SITE(98945), t145989, uint32_t(1)); }); }), Value((0.95 * num(get(T5_67325, NM(250), SITE(98946))))), Value(({ double t145990 = (num(get(K_67323, NM(148), SITE(98947))) * 15.0); (t145990 + j_67330); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t145984, NM(1509), SITE(98948), t145985, uint32_t(8)); }); });
(void)({ Value t145994 = get(K_67323, NM(154), SITE(98950)); ({ const Value t145993 = ({ const Value t145991 = K_67323; ({ const Value t145992[] = {G.BLACK8_2076, Value(0.9)}; invoke(t145991, NM(248), SITE(98949), t145992, uint32_t(2)); }); }); set(t145994, NM(173), t145993, SITE(98951)); t145993; }); });
(void)({ Value t145996 = get(K_67323, NM(154), SITE(98953)); ({ const double t145995 = Jmax(1.6, (0.16 * num(get(T5_67325, NM(250), SITE(98952))))); set(t145996, NM(177), Value(t145995), SITE(98954)); t145995; }); });
(void)({ const Value t145997 = get(K_67323, NM(154), SITE(98955)); invoke(t145997, NM(178), SITE(98956), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t145998 = K_67323; ({ const Value t145999[] = {TX(939), add(get(q2_67324, NM(77), SITE(98957)), Value(a2_67331)), Value((num(get(q2_67324, NM(133), SITE(98958))) - 0.5)), made(SHAPE(1675), {Value((truthy(double(i32(j_67330) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t146000 = (num(get(K_67323, NM(148), SITE(98959))) * 1.2); (t146000 + (j_67330 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(7560), ({ const Value t146001 = K_67323; ({ const Value t146002[] = {({ const Value t146003 = get(K_67323, NM(186), SITE(98960)); ({ const Value t146004[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t146003, NM(282), SITE(98961), t146004, uint32_t(1)); }); })}; invoke(t146001, NM(248), SITE(98962), t146002, uint32_t(1)); }); })})}; invoke(t145998, NM(973), SITE(98963), t145999, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// shop 66333
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value K_67544 = c[0]; Value i_67545 = c[1]; Value B13_67546 = c[2]; Value T5_67547 = c[3]; 
if (equal(({ const Value t146598[] = {TX(34), i_67545}; call(G.kindOf_603, undefined, t146598, uint32_t(2)); }), TX(135))) {
{
(void)({ const Value t146599[] = {K_67544, i_67545, B13_67546, T5_67547}; call(G.sweptShop_2134, undefined, t146599, uint32_t(4)); });
return undefined;
}
}
Value P15_67548 = ({ const Value t146600[] = {K_67544, ({ const Value t146601 = B13_67546; ({ const Value t146602[] = {Value(0.0)}; invoke(t146601, NM(108), SITE(99359), t146602, uint32_t(1)); }); }), ({ const Value t146603 = B13_67546; ({ const Value t146604[] = {Value(0.0)}; invoke(t146603, NM(256), SITE(99360), t146604, uint32_t(1)); }); }), get(B13_67546, NM(250), SITE(99361)), get(T5_67547, NM(254), SITE(99362))}; call(G.pen4_2081, undefined, t146600, uint32_t(5)); }); Value acc_67551 = ({ const Value t146605 = K_67544; ({ const Value t146606[] = {({ const Value t146607 = T5_67547; ({ const Value t146608[] = {get(T5_67547, NM(892), SITE(99363))}; invoke(t146607, NM(663), SITE(99364), t146608, uint32_t(1)); }); })}; invoke(t146605, NM(248), SITE(99365), t146606, uint32_t(1)); }); }); const Value t146609 = K_67544; needObject(t146609); Value c2_67552 = get(t146609, NM(154), SITE(99366)); Value L3_67553 = get(t146609, NM(186), SITE(99367));
(void)({ const double t146610 = 1.0; set(c2_67552, NM(177), Value(t146610), SITE(99368)); t146610; });
(void)({ const Value t146611 = P15_67548; ({ const Value t146612[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f10801(listed({Value(214.0), Value(194.0), Value(160.0)}), K_67544, T5_67547)}; invoke(t146611, NM(107), SITE(99369), t146612, uint32_t(5)); }); });
(void)({ const Value t146613 = P15_67548; ({ const Value t146614[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f10801(listed({Value(164.0), Value(82.0), Value(60.0)}), K_67544, T5_67547)}; invoke(t146613, NM(107), SITE(99370), t146614, uint32_t(5)); }); });
(void)({ const Value t146615 = P15_67548; ({ const Value t146616[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f10801(listed({Value(70.0), Value(44.0), Value(38.0)}), K_67544, T5_67547)}; invoke(t146615, NM(107), SITE(99371), t146616, uint32_t(5)); }); });
(void)({ const Value t146617[] = {K_67544, P15_67548, ({ const Value t146618 = get(i_67545, NM(64), SITE(99372)); truthy(t146618) ? t146618 : TX(4993); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t146619 = get(i_67545, NM(64), SITE(99373)); truthy(t146619) ? t146619 : TX(4993); }), SITE(99374)))))), get(G.NEON2_2078, NM(924), SITE(99375)), ({ const Value t146620[] = {K_67544, get(i_67545, NM(131), SITE(99376))}; call(G.flick_2085, undefined, t146620, uint32_t(2)); })}; call(G.neonText_2084, undefined, t146617, uint32_t(8)); });
(void)({ const Value t146621 = T5_67547; ({ const Value t146622[] = {B13_67546}; invoke(t146621, NM(435), SITE(99377), t146622, uint32_t(1)); }); });
(void)({ const Value t146623 = P15_67548; ({ const Value t146624[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f10801(listed({Value(132.0), Value(98.0), Value(76.0)}), K_67544, T5_67547)}; invoke(t146623, NM(260), SITE(99378), t146624, uint32_t(2)); }); });
(void)({ const Value t146625 = P15_67548; ({ const Value t146626[] = {({ const Value t146627 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t146628[] = {Value(function(w10802, "", 1, {}, 2))}; invoke(t146627, NM(16), SITE(99379), t146628, uint32_t(1)); }); }), f10801(listed({Value(140.0), Value(108.0), Value(84.0)}), K_67544, T5_67547), Value(Jmax(1.5, (0.14 * num(get(B13_67546, NM(250), SITE(99380))))))}; invoke(t146625, NM(261), SITE(99381), t146626, uint32_t(3)); }); });
(void)({ const Value t146629 = P15_67548; ({ const Value t146630[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f10801(listed({Value(140.0), Value(112.0), Value(86.0)}), K_67544, T5_67547)}; invoke(t146629, NM(107), SITE(99382), t146630, uint32_t(5)); }); });
(void)({ const Value t146631 = P15_67548; ({ const Value t146632[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f10801(listed({Value(222.0), Value(226.0), Value(226.0)}), K_67544, T5_67547)}; invoke(t146631, NM(107), SITE(99383), t146632, uint32_t(5)); }); });
(void)({ const Value t146633 = P15_67548; ({ const Value t146634[] = {TX(6791), Value(7.15), Value(0.8), Value(0.56), ({ const Value t146635 = K_67544; ({ const Value t146636[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t146635, NM(248), SITE(99384), t146636, uint32_t(2)); }); })}; invoke(t146633, NM(37), SITE(99385), t146634, uint32_t(5)); }); });
(void)({ const Value t146637 = P15_67548; ({ const Value t146638[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10801(listed({Value(176.0), Value(56.0), Value(46.0)}), K_67544, T5_67547)}; invoke(t146637, NM(107), SITE(99386), t146638, uint32_t(5)); }); });
(void)({ const Value t146639 = P15_67548; ({ const Value t146640[] = {TX(7591), Value(10.35), Value(1.2), Value(0.38), ({ const Value t146641 = K_67544; ({ const Value t146642[] = {G.WHITE10_2074, Value(0.9)}; invoke(t146641, NM(248), SITE(99387), t146642, uint32_t(2)); }); })}; invoke(t146639, NM(37), SITE(99388), t146640, uint32_t(5)); }); });
Value Q5_67554 = ({ Obj* t146643 = object(2); copyInto(t146643, P15_67548); t146643->put(NM(256), Value(function(w10803, "Y", 1, {P15_67548}, 2))); Value{t146643}; });
if (less(f10800(3.0, i_67545), Value(0.75), 0)) {
(void)({ const Value t146644[] = {K_67544, ({ Obj* t146645 = object(3); copyInto(t146645, Q5_67554); t146645->put(NM(261), get(P15_67548, NM(261), SITE(99389))); t146645->put(NM(260), get(P15_67548, NM(260), SITE(99390))); Value{t146645}; }), Value((-6.2)), Value(double(i32(num(get(i_67545, NM(131), SITE(99391)))) & i32(63.0)))}; call(G.sleeper_2122, undefined, t146644, uint32_t(4)); });
}
(void)({ const Value t146646[] = {K_67544, P15_67548, Value(1.9), get(i_67545, NM(131), SITE(99392))}; call(G.lyingDog_2123, undefined, t146646, uint32_t(4)); });
(void)({ const Value t146647 = P15_67548; ({ const Value t146648[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f10801(listed({Value(101.0), Value(119.0), Value(80.0)}), K_67544, T5_67547), Value(Jmax(2.4, (0.3 * num(get(B13_67546, NM(250), SITE(99393))))))}; invoke(t146647, NM(261), SITE(99394), t146648, uint32_t(3)); }); });
if (less(get(L3_67553, NM(218), SITE(99395)), Value(0.01), 1)) {
{
(void)({ const Value t146651 = ({ const Value t146649 = K_67544; ({ const Value t146650[] = {G.WARM11_2075, Value((0.12 * num(get(L3_67553, NM(218), SITE(99396)))))}; invoke(t146649, NM(248), SITE(99397), t146650, uint32_t(2)); }); }); set(c2_67552, NM(25), t146651, SITE(99398)); t146651; });
(void)({ const Value t146652 = c2_67552; ({ const Value t146653[] = {({ const Value t146654 = P15_67548; ({ const Value t146655[] = {Value((-8.0))}; invoke(t146654, NM(108), SITE(99399), t146655, uint32_t(1)); }); }), ({ const Value t146656 = P15_67548; ({ const Value t146657[] = {Value(2.7)}; invoke(t146656, NM(256), SITE(99400), t146657, uint32_t(1)); }); }), Value((17.0 * num(get(B13_67546, NM(250), SITE(99401))))), Value((2.7 * num(get(B13_67546, NM(250), SITE(99402)))))}; invoke(t146652, NM(44), SITE(99403), t146653, uint32_t(4)); }); });
}
}
return undefined;
}
// highland 66433
Value w10820(const Call& c) { Globals& G = *now_; (void)c;     Value X_67645 = c[0]; Value z_67646 = c[1]; Value base10_67647 = c[2]; Value k_67648 = c[3]; Value sd_67649 = c[4]; 
double off3_67650 = Jmax(0.0, (num(z_67646) - 36.0)); Value R4_67651 = ({ const Value t146806[] = {sd_67649, add(Value(1430.0), k_67648), Value((num(X_67645) / ((num(z_67646) * 0.9) + 320.0)))}; call(G.noise_229, undefined, t146806, uint32_t(3)); }); Value q2_67652 = ({ const Value t146807[] = {sd_67649, add(Value(1440.0), k_67648), Value((num(X_67645) / ((num(z_67646) * 0.2) + 60.0)))}; call(G.noise_229, undefined, t146807, uint32_t(3)); });
if (less(z_67646, Value(1200.0), 0)) {
return Value(({ Value t146810 = ({ Value t146808 = add(base10_67647, Value((off3_67650 * (0.03 + (0.06 * num(R4_67651)))))); add(t146808, Value(((1.0 + (off3_67650 * 0.01)) * num(q2_67652)))); }); (num(t146810) - (2.0 * num(({ const Value t146809[] = {Value(off3_67650), Value(0.0), Value(30.0)}; call(G.ease_227, undefined, t146809, uint32_t(3)); })))); }));
}
return ({ Value t146811 = add(base10_67647, Value((less(z_67646, Value(2500.0), 0) ? (120.0 + (90.0 * num(R4_67651))) : (less(z_67646, Value(5000.0), 0) ? (270.0 + (170.0 * num(R4_67651))) : (420.0 + (330.0 * num(R4_67651))))))); add(t146811, Value((16.0 * num(q2_67652)))); });
}
// function 67083
Value w10869(const Call& c) { (void)c;   const double X_67852 = num(c.fn->held_()[0]); const Value G17_67842 = c.fn->held_()[1];  Value q2_67858 = c[0]; 
return Value((((equal(get(q2_67858, NM(56), SITE(99626)), TX(194)) && less(get(q2_67858, NM(133), SITE(99627)), Value(135.0), 0)) && ({ Value t147112 = add(Value(X_67852), G17_67842); less(t147112, Value((num(get(q2_67858, NM(77), SITE(99628))) - 34.0)), 1); })) && less(Value(X_67852), add(get(q2_67858, NM(77), SITE(99629)), Value(40.0)), 0)));
}
// dry 67286
Value w10882(const Call& c) { Globals& G = *now_; (void)c;     Value e_67880 = c[0]; 
return ({ const Value t147154 = ({ const Value t147153[] = {e_67880}; call(G.day4_2191, undefined, t147153, uint32_t(1)); }); !truthy(t147154) ? t147154 : Value(less(get(get(e_67880, NM(145), SITE(99657)), NM(128), SITE(99658)), Value(0.1), 0)); });
}
// species 67601
Value w10899(const Call& c) { (void)c;     Value r_67908 = c[0]; 
return (less(r_67908, Value(0.74), 0) ? listed({TX(7803), Value(17.0), Value(34.0)}) : (less(r_67908, Value(0.86), 0) ? listed({TX(109), Value(12.0), Value(24.0)}) : listed({TX(114), Value(0.8), Value(3.6)})));
}
// function 69534
Value w11057(const Call& c) { (void)c;   const Value K_68825 = c.fn->held_()[0]; const Value i_68826 = c.fn->held_()[1];  Value X_68833 = c[0]; 
return ({ const Value t149597 = get(K_68825, NM(78), SITE(101084)); ({ const Value t149598[] = {X_68833, Value((num(get(i_68826, NM(133), SITE(101085))) - 1.0))}; invoke(t149597, NM(53), SITE(101086), t149598, uint32_t(2)); }); });
}
// snowy6 69764
Value w11083(const Call& c) { (void)c;     Value K_68971 = c[0]; 
return Value(less(get(K_68971, NM(347), SITE(101344)), Value(0.4), 1));
}
// petroglyphs 70017
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value K_69174 = c[0]; Value q2_69175 = c[1]; Value T5_69176 = c[2]; 
Value P15_69177 = f128(K_69174, T5_69176, undefined);
(void)({ const Value t150419 = P15_69177; ({ const Value t150420[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t150419, NM(260), SITE(101648), t150420, uint32_t(2)); }); });
Value c2_69178 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_69179 = Jmax(1.0, (0.09 * num(get(T5_69176, NM(250), SITE(101649)))));
(void)({ const Value t150421 = P15_69177; ({ const Value t150422[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_69178, Value(w_69179)}; invoke(t150421, NM(261), SITE(101650), t150422, uint32_t(3)); }); });
Value s2_69180 = Value(array());
{ double e_69181 = 0.0;
for (; (e_69181 < 18.0); (e_69181 = (e_69181 + 1.0))) {
(void)({ const Value t150424 = s2_69180; ({ const Value t150425[] = {listed({Value((0.1 + (({ double t150426 = std::cos((e_69181 * 0.62)); (t150426 * e_69181); }) * 0.035))), Value((2.1 + (({ double t150427 = std::sin((e_69181 * 0.62)); (t150427 * e_69181); }) * 0.035)))})}; invoke(t150424, NM(2), SITE(101651), t150425, uint32_t(1)); }); });
} }
(void)({ const Value t150428 = P15_69177; ({ const Value t150429[] = {listed({s2_69180}), c2_69178, Value(w_69179)}; invoke(t150428, NM(261), SITE(101652), t150429, uint32_t(3)); }); });
if (truthy(({ const Value t150430[] = {K_69174}; call(G.out5_2256, undefined, t150430, uint32_t(1)); }))) {
(void)({ const Value t150431[] = {K_69174, q2_69175, Value((-5.0)), made(SHAPE(235), {TX(665), Value(1.0)})}; call(G.one4_2259, undefined, t150431, uint32_t(4)); });
}
return undefined;
}
// sleddogs 70460
Value w11168(const Call& c) { Globals& G = *now_; (void)c;     Value K_69432 = c[0]; Value q2_69433 = c[1]; Value T5_69434 = c[2]; 
Value g_69435 = ({ const Value t151072[] = {K_69432, Value(160.0), Value(4.6), Value((num(({ const Value t151073 = T5_69434; ({ const Value t151074[] = {Value(1.0)}; invoke(t151073, NM(152), SITE(102055), t151074, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t151072, uint32_t(4)); }); Value d_69436 = ({ const Value t151075 = get(g_69435, NM(139), SITE(102056)); truthy(t151075) ? t151075 : Value(1.0); }); Value X_69437 = ({ Value t151076 = get(q2_69433, NM(77), SITE(102057)); add(t151076, get(g_69435, NM(7), SITE(102058))); }); const Value t151079 = listOf(({ const Value t151077 = T5_69434; ({ const Value t151078[] = {X_69437}; invoke(t151077, NM(53), SITE(102059), t151078, uint32_t(1)); }); })); Value x_69438 = element(t151079, 0.0); Value y_69439 = element(t151079, 1.0); Value P15_69440 = ({ Value t151081 = ({ Obj* t151080 = object(3); copyInto(t151080, T5_69434); t151080->put(NM(7), x_69438); t151080->put(NM(8), y_69439); Value{t151080}; }); f128(K_69432, t151081, made(SHAPE(209), {d_69436})); });
{ double e_69441 = 0.0;
for (; (e_69441 < 8.0); (e_69441 = (e_69441 + 1.0))) {
(void)({ const Value t151083 = K_69432; ({ const Value t151084[] = {TX(554), add(X_69437, Value((num(d_69436) * ({ double t151085 = (3.4 + (double(i32(e_69441) >> (u32(1.0) & 31)) * 1.6)); (t151085 + (double(i32(e_69441) & i32(1.0)) * 0.3)); })))), ({ Value t151086 = get(q2_69433, NM(133), SITE(102060)); add(t151086, Value((double(i32(e_69441) & i32(1.0)) * 0.5))); }), made(SHAPE(454), {d_69436, Value(({ double t151087 = (num(get(K_69432, NM(148), SITE(102061))) * 9.0); (t151087 + e_69441); })), ({ Value t151088 = listed({TX(7908), TX(7909), TX(7910), TX(818)}); element(t151088, Jmod(e_69441, 4.0)); }), TX(7911)})}; invoke(t151083, NM(973), SITE(102062), t151084, uint32_t(4)); }); });
} }
(void)({ const Value t151089 = P15_69440; ({ const Value t151090[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P15_69440, NM(254), SITE(102063)), Value(0.8)}; invoke(t151089, NM(261), SITE(102064), t151090, uint32_t(3)); }); });
(void)({ const Value t151091 = P15_69440; ({ const Value t151092[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t151091, NM(261), SITE(102065), t151092, uint32_t(3)); }); });
(void)({ const Value t151093 = P15_69440; ({ const Value t151094[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t151093, NM(107), SITE(102066), t151094, uint32_t(5)); }); });
(void)({ const Value t151095 = K_69432; ({ const Value t151096[] = {Value((num(X_69437) - (1.5 * num(d_69436)))), get(q2_69433, NM(133), SITE(102067)), ({ Obj* t151097 = object(4); copyInto(t151097, ({ const Value t151098 = K_69432; ({ const Value t151099[] = {get(q2_69433, NM(135), SITE(102068))}; invoke(t151098, NM(368), SITE(102069), t151099, uint32_t(1)); }); })); t151097->put(NM(139), d_69436); t151097->put(NM(98), Value(3.0)); t151097->put(NM(86), TX(7912)); Value{t151097}; })}; invoke(t151095, NM(151), SITE(102070), t151096, uint32_t(3)); }); });
return undefined;
}
// convoy 70618
Value w11187(const Call& c) { Globals& G = *now_; (void)c;     Value K_69529 = c[0]; Value q2_69530 = c[1]; Value T5_69531 = c[2]; 
Value g_69532 = ({ const Value t151292[] = {K_69529, Value(360.0), Value(11.0), ({ const Value t151293 = T5_69531; ({ const Value t151294[] = {Value(1.0)}; invoke(t151293, NM(152), SITE(102167), t151294, uint32_t(1)); }); }), Value((less(({ const Value t151295 = T5_69531; ({ const Value t151296[] = {Value(2.0)}; invoke(t151295, NM(152), SITE(102168), t151296, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_428, undefined, t151292, uint32_t(5)); }); double d_69533 = (less(({ const Value t151297 = T5_69531; ({ const Value t151298[] = {Value(2.0)}; invoke(t151297, NM(152), SITE(102169), t151298, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_69534 = 0.0;
for (; (e_69534 < 4.0); (e_69534 = (e_69534 + 1.0))) {
(void)({ const Value t151300 = K_69529; ({ const Value t151301[] = {made(SHAPE(420), {(truthy(Jmod(e_69534, 3.0)) ? TX(7935) : TX(1338)), Value(({ Value t151302 = add(get(q2_69530, NM(77), SITE(102170)), g_69532); (num(t151302) - ((d_69533 * e_69534) * 22.0)); })), Value(d_69533), Value(11.0), Value((truthy(Jmod(e_69534, 3.0)) ? 7.0 : 5.4)), TX(7936), Value((num(g_69532) * d_69533))}), get(q2_69530, NM(133), SITE(102171)), Value(function(w11188, "", 1, {K_69529, q2_69530}, 2))}; invoke(t151300, NM(1501), SITE(102172), t151301, uint32_t(3)); }); });
} }
if (less(get(get(K_69529, NM(145), SITE(102173)), NM(508), SITE(102174)), Value(0.3), 0)) {
(void)({ const Value t151303 = K_69529; ({ const Value t151304[] = {Value((num(add(get(q2_69530, NM(77), SITE(102175)), g_69532)) - (d_69533 * 70.0))), Value(function(w11189, "", 1, {K_69529, q2_69530}, 2)), get(q2_69530, NM(133), SITE(102176)), Value(d_69533), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t151303, NM(695), SITE(102177), t151304, uint32_t(9)); }); });
}
return undefined;
}
// boardwalk 70751
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value K_69615 = c[0]; Value q2_69616 = c[1]; Value T5_69617 = c[2]; 
Value P15_69618 = f128(K_69615, T5_69617, undefined); Value l_69619 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t151503 = P15_69618; ({ const Value t151504[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t151503, NM(107), SITE(102300), t151504, uint32_t(5)); }); });
{ double a2_69620 = (-9.0);
for (; (a2_69620 <= 9.0); (void)(a2_69620 = (a2_69620 + 2.25))) {
(void)({ const Value t151506 = l_69619; ({ const Value t151507[] = {listed({listed({Value(a2_69620), Value(0.0)}), listed({Value(a2_69620), Value(1.15)})})}; invoke(t151506, NM(2), SITE(102301), t151507, uint32_t(1)); }); });
} }
(void)({ const Value t151508 = P15_69618; ({ const Value t151509[] = {l_69619, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t151508, NM(261), SITE(102302), t151509, uint32_t(3)); }); });
if ((less(get(get(K_69615, NM(145), SITE(102303)), NM(128), SITE(102304)), Value(0.3), 0) && less(get(get(K_69615, NM(186), SITE(102305)), NM(367), SITE(102306)), Value((-4.0)), 1))) {
(void)({ const Value t151510 = K_69615; ({ const Value t151511[] = {({ Obj* t151512 = object(1); copyInto(t151512, q2_69616); Value{t151512}; }), Value(7.0), Value(0.8), ({ const Value t151513 = K_69615; ({ const Value t151514[] = {get(q2_69616, NM(135), SITE(102307))}; invoke(t151513, NM(368), SITE(102308), t151514, uint32_t(1)); }); }), Value(0.0), ({ const Value t151515 = K_69615; ({ const Value t151516[] = {add(get(q2_69616, NM(135), SITE(102309)), Value(2.0))}; invoke(t151515, NM(368), SITE(102310), t151516, uint32_t(1)); }); })}; invoke(t151510, NM(1503), SITE(102311), t151511, uint32_t(6)); }); });
}
(void)({ const Value t151517[] = {P15_69618, TX(7948), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_2265, undefined, t151517, uint32_t(7)); });
return undefined;
}
// bend3 73317
Value f11487(Value l_71035) { 
Value o_71036 = listed({element(l_71035, 0.0)});
const Value t154773 = listOf(element(l_71035, 0.0)); Value x_71037 = element(t154773, 0.0); Value y_71038 = element(t154773, 1.0);
for (Walk t154774(({ const Value t154776 = l_71035; ({ const Value t154777[] = {Value(1.0)}; invoke(t154776, NM(226), SITE(104184), t154777, uint32_t(1)); }); })); t154774.next();) { const Value t154775 = listOf(t154774.now()); Value a2_71039 = element(t154775, 0.0); Value b_71040 = element(t154775, 1.0); Value e_71041 = element(t154775, 2.0); Value g_71042 = element(t154775, 3.0);
{
{ double i_71043 = 1.0;
for (; (i_71043 < 7.0); (i_71043 = (i_71043 + 1.0))) {
{
double u_71044 = (i_71043 / 6.0); double w_71045 = (1.0 - u_71044);
(void)({ const Value t154779 = o_71036; ({ const Value t154780[] = {listed({Value(({ double t154782 = ({ double t154781 = ((w_71045 * w_71045) * num(x_71037)); (t154781 + (((2.0 * w_71045) * u_71044) * num(a2_71039))); }); (t154782 + ((u_71044 * u_71044) * num(e_71041))); })), Value(({ double t154784 = ({ double t154783 = ((w_71045 * w_71045) * num(y_71038)); (t154783 + (((2.0 * w_71045) * u_71044) * num(b_71040))); }); (t154784 + ((u_71044 * u_71044) * num(g_71042))); }))})}; invoke(t154779, NM(2), SITE(104185), t154780, uint32_t(1)); }); });
}
} }
(void)({ const Value t154785 = listed({e_71041, g_71042}); const Value t154786 = listOf(t154785); x_71037 = element(t154786, 0.0); y_71038 = element(t154786, 1.0); t154785; });
}
}
return o_71036;
}
// function 74617
Value w11588(const Call& c) { (void)c;     Value a2_71638 = c[0]; 
return listed({listed({a2_71638, Value(0.0)}), listed({a2_71638, Value(2.4)})});
}
// function 74706
Value w11599(const Call& c) { Globals& G = *now_; (void)c;   const Value w_71691 = c.fn->held_()[0]; const Value g_71690 = c.fn->held_()[1];  Value k_71704 = c[0]; Value j_71705 = c[1]; Value t_71706 = c[2]; 
(void)({ const Value t156855[] = {k_71704, j_71705, t_71706, w_71691}; call(G.bank3_2394, undefined, t156855, uint32_t(4)); });
(void)({ const Value t156856[] = {k_71704, j_71705, t_71706}; call(g_71690, undefined, t156856, uint32_t(3)); });
return undefined;
}
// seller 74874
Value w11623(const Call& c) { (void)c;     Value S37_71765 = c[0]; Value t156965 = c[1]; if (t156965.undef()) t156965 = Value(0.0); Value x_71766 = t156965; Value t156966 = c[2]; if (t156966.undef()) t156966 = Value(0.0); Value e_71767 = t156966; 
return ({ const Value t156967 = S37_71765; ({ const Value t156968[] = {Value(function(w11624, "", 0, {S37_71765, x_71766, e_71767}, 2))}; invoke(t156967, NM(1064), SITE(105677), t156968, uint32_t(1)); }); });
}
// glow 77458
Value w11846(const Call& c) { Globals& G = *now_; (void)c;     Value K_73100 = c[0]; Value q2_73101 = c[1]; Value T5_73102 = c[2]; 
const Value t160678 = K_73100; needObject(t160678); Value c2_73103 = get(t160678, NM(154), SITE(107973)); Value css12_73104 = get(t160678, NM(248), SITE(107974)); Value L3_73105 = get(t160678, NM(186), SITE(107975)); Value time_73106 = get(t160678, NM(148), SITE(107976));
if (less(get(get(K_73100, NM(145), SITE(107977)), NM(128), SITE(107978)), Value(0.3), 1)) {
return undefined;
}
{ double j_73107 = 0.0;
for (; (j_73107 < 26.0); (j_73107 = (j_73107 + 1.0))) {
{
double p_73108 = Jpow(Jmax(0.0, std::sin(({ double t160683 = ({ double t160680 = (num(time_73106) * 1.9); (t160680 + (truthy(Jmod(j_73107, 5.0)) ? 0.0 : 1.6)); }); (t160683 + (0.3 * num(({ const Value t160681 = T5_73102; ({ const Value t160682[] = {Value((60.0 + j_73107))}; invoke(t160681, NM(152), SITE(107979), t160682, uint32_t(1)); }); })))); }))), 3.0);
if ((p_73108 < 0.05)) {
continue;
}
const Value t160691 = listOf(({ const Value t160684 = T5_73102; ({ const Value t160685[] = {({ Value t160690 = ({ Value t160688 = get(q2_73101, NM(77), SITE(107980)); add(t160688, Value(((num(({ const Value t160686 = T5_73102; ({ const Value t160687[] = {Value((3.0 + j_73107))}; invoke(t160686, NM(152), SITE(107981), t160687, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t160690, Value((0.8 * std::sin(({ double t160689 = (num(time_73106) * 0.3); (t160689 + j_73107); }))))); })}; invoke(t160684, NM(53), SITE(107982), t160685, uint32_t(1)); }); })); Value x_73109 = element(t160691, 0.0); Value y_73110 = element(t160691, 1.0); double h4_73111 = ({ double t160696 = ({ double t160694 = (0.6 + (5.5 * num(({ const Value t160692 = T5_73102; ({ const Value t160693[] = {Value((30.0 + j_73107))}; invoke(t160692, NM(152), SITE(107983), t160693, uint32_t(1)); }); })))); (t160694 * num(get(T5_73102, NM(250), SITE(107984)))); }); (t160696 + (std::sin(({ double t160695 = (num(time_73106) * 0.5); (t160695 + (j_73107 * 2.0)); })) * 2.0)); });
(void)({ const Value t160698 = ({ const Value t160697[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_73108) * num(get(L3_73105, NM(218), SITE(107985)))))}; call(css12_73104, undefined, t160697, uint32_t(2)); }); set(c2_73103, NM(25), t160698, SITE(107986)); t160698; });
(void)({ const Value t160699 = c2_73103; invoke(t160699, NM(174), SITE(107987), nullptr, uint32_t(0)); });
(void)({ const Value t160700 = c2_73103; ({ const Value t160701[] = {x_73109, Value((num(y_73110) - h4_73111)), Value(2.8), Value(0.0), Value(G.TAU40_2418)}; invoke(t160700, NM(190), SITE(107988), t160701, uint32_t(5)); }); });
(void)({ const Value t160702 = c2_73103; invoke(t160702, NM(176), SITE(107989), nullptr, uint32_t(0)); });
(void)({ const Value t160704 = ({ const Value t160703[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_73108) * num(get(L3_73105, NM(218), SITE(107990)))))}; call(css12_73104, undefined, t160703, uint32_t(2)); }); set(c2_73103, NM(25), t160704, SITE(107991)); t160704; });
(void)({ const Value t160705 = c2_73103; ({ const Value t160706[] = {Value((num(x_73109) - 0.7)), Value(((num(y_73110) - h4_73111) - 0.7)), Value(1.4), Value(1.4)}; invoke(t160705, NM(44), SITE(107992), t160706, uint32_t(4)); }); });
}
} }
return undefined;
}
// lantern 77672
Value w11863(const Call& c) { Globals& G = *now_; (void)c;     Value K_73265 = c[0]; Value q2_73266 = c[1]; Value T5_73267 = c[2]; 
Value P15_73268 = ({ const Value t161090[] = {K_73265, get(T5_73267, NM(7), SITE(108300)), get(T5_73267, NM(8), SITE(108301)), get(T5_73267, NM(250), SITE(108302)), get(T5_73267, NM(254), SITE(108303))}; call(G.pen5_2429, undefined, t161090, uint32_t(5)); }); Value l_73269 = Value(array()); double k_73270 = double(i32((num(({ const Value t161091 = T5_73267; ({ const Value t161092[] = {Value(1.0)}; invoke(t161091, NM(152), SITE(108304), t161092, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_73271 = 0.0;
for (; (e_73271 <= 12.0); (e_73271 = (e_73271 + 1.0))) {
(void)({ const Value t161094 = l_73269; ({ const Value t161095[] = {listed({Value(((-5.0) + ((e_73271 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_73271 / 12.0) * M_PI)))))})}; invoke(t161094, NM(2), SITE(108305), t161095, uint32_t(1)); }); });
} }
(void)({ const Value t161096 = P15_73268; ({ const Value t161097[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_73269}), get(T5_73267, NM(254), SITE(108306)), Value(0.9)}; invoke(t161096, NM(261), SITE(108307), t161097, uint32_t(3)); }); });
{ double e_73272 = 1.0;
for (; (e_73272 < 12.0); (e_73272 = (e_73272 + 1.0))) {
{
const Value t161099 = listOf(element(l_73269, e_73272)); Value a2_73273 = element(t161099, 0.0); Value b_73274 = element(t161099, 1.0); Value q22_73275 = ({ Value t161101 = G.NEON3_2424; element(t161101, ({ Value t161100 = G.COLS3_2425; element(t161100, Jmod((e_73272 + k_73270), 7.0)); })); }); double y_73276 = ({ double t161103 = (num(b_73274) - 0.38); (t161103 + (0.02 * std::sin(({ double t161102 = (num(get(K_73265, NM(148), SITE(108308))) * 2.0); (t161102 + e_73272); })))); });
(void)({ const Value t161104[] = {K_73265, ({ const Value t161105 = P15_73268; ({ const Value t161106[] = {a2_73273}; invoke(t161105, NM(108), SITE(108309), t161106, uint32_t(1)); }); }), ({ const Value t161107 = P15_73268; ({ const Value t161108[] = {Value(y_73276)}; invoke(t161107, NM(256), SITE(108310), t161108, uint32_t(1)); }); }), Value((1.1 * num(get(T5_73267, NM(250), SITE(108311))))), q22_73275, Value((0.4 * num(get(get(K_73265, NM(186), SITE(108312)), NM(218), SITE(108313)))))}; call(G.glow3_2430, undefined, t161104, uint32_t(6)); });
(void)({ const Value t161109 = get(K_73265, NM(154), SITE(108314)); invoke(t161109, NM(174), SITE(108315), nullptr, uint32_t(0)); });
(void)({ const Value t161110 = get(K_73265, NM(154), SITE(108316)); ({ const Value t161111[] = {({ const Value t161112 = P15_73268; ({ const Value t161113[] = {a2_73273}; invoke(t161112, NM(108), SITE(108317), t161113, uint32_t(1)); }); }), ({ const Value t161114 = P15_73268; ({ const Value t161115[] = {Value(y_73276)}; invoke(t161114, NM(256), SITE(108318), t161115, uint32_t(1)); }); }), Value((0.24 * num(get(T5_73267, NM(250), SITE(108319))))), Value((0.3 * num(get(T5_73267, NM(250), SITE(108320))))), Value(0.0), Value(0.0), Value(G.TAU40_2418)}; invoke(t161110, NM(175), SITE(108321), t161111, uint32_t(7)); }); });
(void)({ Value t161125 = get(K_73265, NM(154), SITE(108329)); ({ const Value t161124 = ({ const Value t161116 = K_73265; ({ const Value t161117[] = {({ const Value t161118 = K_73265; ({ const Value t161119[] = {({ const Value t161120 = get(K_73265, NM(186), SITE(108322)); ({ const Value t161121[] = {q22_73275}; invoke(t161120, NM(282), SITE(108323), t161121, uint32_t(1)); }); }), ({ const Value t161122 = K_73265; ({ const Value t161123[] = {q22_73275, G.WHITE13_2419, Value(0.2)}; invoke(t161122, NM(249), SITE(108324), t161123, uint32_t(3)); }); }), get(get(K_73265, NM(186), SITE(108325)), NM(218), SITE(108326))}; invoke(t161118, NM(249), SITE(108327), t161119, uint32_t(3)); }); }), Value(0.95)}; invoke(t161116, NM(248), SITE(108328), t161117, uint32_t(2)); }); }); set(t161125, NM(25), t161124, SITE(108330)); t161124; }); });
(void)({ const Value t161126 = get(K_73265, NM(154), SITE(108331)); invoke(t161126, NM(176), SITE(108332), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// side7 80486
Value f12032(double d_74479, Value a2_74473) { 
return ({ const Value t164492 = global(NM(169), SITE(110307)); ({ const Value t164493[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12033, "", 2, {a2_74473, Value(d_74479)}, 2))}; invoke(t164492, NM(125), SITE(110308), t164493, uint32_t(2)); }); });
}
// bowl 80509
Value w12034(const Call& c) { Globals& G = *now_; (void)c;     Value K_74486 = c[0]; Value i_74487 = c[1]; Value T5_74488 = c[2]; 
Value P15_74489 = ({ const Value t164494[] = {K_74486, T5_74488}; call(G.P02_2542, undefined, t164494, uint32_t(2)); }); const Value t164495 = K_74486; needObject(t164495); Value L3_74490 = get(t164495, NM(186), SITE(110309)); const Value t164496 = T5_74488; needObject(t164496); Value r_74491 = get(t164496, NM(152), SITE(110310));
(void)({ const Value t164497 = P15_74489; ({ const Value t164498[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t164499 = T5_74488; ({ const Value t164500[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t164499, NM(255), SITE(110311), t164500, uint32_t(1)); }); })}; invoke(t164497, NM(501), SITE(110312), t164498, uint32_t(2)); }); });
{ double y_74492 = 0.0;
for (; (y_74492 < 6.0); (y_74492 = (y_74492 + 1.0))) {
{ double e_74493 = 0.0;
for (; (e_74493 < 26.0); (e_74493 = (e_74493 + 1.0))) {
{
double x_74494 = ((-74.0) + (e_74493 * 5.8)); Value k_74495 = ({ const Value t164503[] = {get(i_74487, NM(131), SITE(110313)), Value(y_74492), Value(e_74493)}; call(G.hash_228, undefined, t164503, uint32_t(3)); });
if ((std::fabs((x_74494 + 2.8)) > (62.0 + (y_74492 * 3.0)))) {
continue;
}
(void)({ const Value t164504 = P15_74489; ({ const Value t164505[] = {Value(x_74494), Value((3.0 + (y_74492 * 5.0))), Value(5.2), Value(4.4), ({ const Value t164506 = T5_74488; ({ const Value t164507[] = {({ Value t164508 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t164508, double(i32((num(k_74495) * 5.0)) | i32(0.0))); })}; invoke(t164506, NM(255), SITE(110314), t164507, uint32_t(1)); }); }), Value(false)}; invoke(t164504, NM(107), SITE(110315), t164505, uint32_t(6)); }); });
if (less(k_74495, Value(0.86), 1)) {
(void)({ const Value t164509 = P15_74489; ({ const Value t164510[] = {Value((x_74494 + 0.6)), Value((4.0 + (y_74492 * 5.0))), Value(4.0), Value(2.4), ({ const Value t164511[] = {K_74486, Value(Jmod((num(k_74495) * 7.0), 1.0))}; call(G.pane3_2428, undefined, t164511, uint32_t(2)); }), Value(false)}; invoke(t164509, NM(107), SITE(110316), t164510, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t164512 = P15_74489; ({ const Value t164513[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t164514 = T5_74488; ({ const Value t164515[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t164514, NM(255), SITE(110317), t164515, uint32_t(1)); }); })}; invoke(t164512, NM(260), SITE(110318), t164513, uint32_t(2)); }); });
for (Walk t164516(listed({Value((-12.0)), Value(12.0)})); t164516.next();) { Value a2_74496 = t164516.now();
(void)({ const Value t164517 = P15_74489; ({ const Value t164518[] = {Value((num(a2_74496) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t164519[] = {K_74486, Value(0.5)}; call(G.shade6_2544, undefined, t164519, uint32_t(2)); })}; invoke(t164517, NM(107), SITE(110319), t164518, uint32_t(5)); }); });
}
if (less(get(L3_74490, NM(218), SITE(110320)), Value(0.01), 1)) {
(void)({ const Value t164520[] = {K_74486, ({ const Value t164521 = P15_74489; ({ const Value t164522[] = {Value(0.0)}; invoke(t164521, NM(108), SITE(110321), t164522, uint32_t(1)); }); }), ({ const Value t164523 = P15_74489; ({ const Value t164524[] = {Value(38.0)}; invoke(t164523, NM(256), SITE(110322), t164524, uint32_t(1)); }); }), Value((80.0 * num(get(T5_74488, NM(250), SITE(110323))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L3_74490, NM(218), SITE(110324)))))}; call(G.glow3_2430, undefined, t164520, uint32_t(6)); });
}
(void)({ r_74491; undefined; });
return undefined;
}
// blanketriders 81256
Value w12113(const Call& c) { Globals& G = *now_; (void)c;     Value K_75039 = c[0]; Value q2_75040 = c[1]; Value T5_75041 = c[2]; 
double n3_75042 = (1.0 + double(i32((num(({ const Value t166237 = T5_75041; ({ const Value t166238[] = {Value(1.0)}; invoke(t166237, NM(152), SITE(111390), t166238, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_75043 = (less(({ const Value t166239 = T5_75041; ({ const Value t166240[] = {Value(2.0)}; invoke(t166239, NM(152), SITE(111391), t166240, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_75044 = less(({ const Value t166241 = T5_75041; ({ const Value t166242[] = {Value(4.0)}; invoke(t166241, NM(152), SITE(111392), t166242, uint32_t(1)); }); }), Value(0.7), 0); const Value t166244 = listOf((run9_75044 ? ({ const Value t166243[] = {K_75039, T5_75041, Value(1.7), Value(36.0)}; call(G.pace2_2570, undefined, t166243, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_75045 = element(t166244, 0.0); Value a2_75046 = element(t166244, 1.0); Value f3_75047 = get(T5_75041, NM(176), SITE(111393));
(void)({ const Value t166245[] = {K_75039, a2_75046, Value(function(w12114, "", 0, {Value(n3_75042), q2_75040, Value(dir_75043), u_75045, K_75039, T5_75041, Value(run9_75044), f3_75047}, 2))}; call(G.faded_2571, undefined, t166245, uint32_t(3)); });
return undefined;
}
// mesas 81334
Value w12134(const Call& c) { Globals& G = *now_; (void)c;     Value X_75132 = c[0]; Value z_75133 = c[1]; Value base10_75134 = c[2]; Value k_75135 = c[3]; Value sd_75136 = c[4]; 
Value n3_75137 = ({ const Value t166390[] = {sd_75136, k_75135, X_75132, z_75133}; call(G.roll2_2585, undefined, t166390, uint32_t(4)); }); double off3_75138 = Jmax(0.0, (num(z_75133) - 45.0)); Value low9_75139 = add(add(base10_75134, Value(({ double t166392 = (num(({ const Value t166391[] = {Value(off3_75138), Value(10.0), Value(200.0)}; call(G.ease_227, undefined, t166391, uint32_t(3)); })) * 1.8); (t166392 * (num(n3_75137) - 0.1)); }))), Value((Jmin(off3_75138, 5000.0) * 0.004)));
if (less(z_75133, Value(1200.0), 0)) {
return low9_75139;
}
Value q2_75140 = ({ Value t166395 = ({ const Value t166393[] = {sd_75136, add(k_75135, Value(300.0)), Value((num(X_75132) / ((num(z_75133) * 0.17) + 520.0)))}; call(G.noise_229, undefined, t166393, uint32_t(3)); }); add(t166395, Value((0.1 * num(({ const Value t166394[] = {sd_75136, add(k_75135, Value(310.0)), Value((num(X_75132) / ((num(z_75133) * 0.03) + 90.0)))}; call(G.noise_229, undefined, t166394, uint32_t(3)); }))))); }); double sheet10_75141 = (less(z_75133, Value(2600.0), 0) ? 120.0 : (less(z_75133, Value(5000.0), 0) ? 190.0 : (less(z_75133, Value(9000.0), 0) ? 330.0 : (less(z_75133, Value(20000.0), 0) ? 560.0 : 900.0)))); double step4_75142 = ({ double t166398 = (0.6 * num(({ const Value t166396[] = {q2_75140, Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t166396, uint32_t(3)); }))); (t166398 + (0.4 * num(({ const Value t166397[] = {q2_75140, Value(0.27), Value(0.315)}; call(G.ease_227, undefined, t166397, uint32_t(3)); })))); }); Value butte_75143 = ({ const Value t166399[] = {sd_75136, add(k_75135, Value(330.0)), Value((num(X_75132) / ((num(z_75133) * 0.05) + 160.0)))}; call(G.noise_229, undefined, t166399, uint32_t(3)); }); double b2_75144 = ({ double t166402 = (0.52 * num(({ const Value t166400[] = {butte_75143, Value(0.34), Value(0.6)}; call(G.ease_227, undefined, t166400, uint32_t(3)); }))); (t166402 + (0.3 * num(({ const Value t166401[] = {butte_75143, Value(0.58), Value(0.63)}; call(G.ease_227, undefined, t166401, uint32_t(3)); })))); });
return ({ Value t166403 = add(low9_75139, Value((sheet10_75141 * Jmax(step4_75142, (b2_75144 * 0.8))))); add(t166403, Value(((step4_75142 > 0.98) ? (3.0 * num(n3_75137)) : 0.0))); });
}
// function 82679
Value w12198(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75286 = c.fn->held_()[0]; const Value r_75289 = c.fn->held_()[1];   
{ double e_75290 = 0.0;
for (; (e_75290 < 4.0); (e_75290 = (e_75290 + 1.0))) {
(void)({ double t166616 = ((-1.3) + (e_75290 * 0.86)); double t166617 = (0.36 + (0.14 * num(({ const Value t166613[] = {Value((20.0 + e_75290))}; call(r_75289, undefined, t166613, uint32_t(1)); })))); Value t166618 = ({ Value t166615 = G.FRUITS_2607; element(t166615, Jmod(double(i32(num(({ double t166614 = (e_75290 * 3.0); add(Value(t166614), get(S37_75286, NM(135), SITE(111549))); }))) & i32(63.0)), 7.0)); }); f2777(S37_75286, t166616, 0.51, 0.8, t166617, t166618, 4.0, (e_75290 * 7.0)); });
} }
{ double e_75291 = 0.0;
for (; (e_75291 < 3.0); (e_75291 = (e_75291 + 1.0))) {
{
(void)f2779(S37_75286, ((-1.3) + (e_75291 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t166622 = ((-1.3) + (e_75291 * 0.86)); Value t166623 = ({ Value t166621 = G.FRUITS_2607; element(t166621, Jmod(double(i32(num(({ double t166620 = ((e_75291 * 2.0) + 1.0); add(Value(t166620), get(S37_75286, NM(135), SITE(111550))); }))) & i32(63.0)), 7.0)); }); f2777(S37_75286, t166622, 0.22, 0.58, 0.2, t166623, 4.0, ((e_75291 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// grill 82724
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75307 = c[0]; 
const Value t166670 = S37_75307; needObject(t166670); Value P15_75308 = get(t166670, NM(663), SITE(111578)); Value mat5_75309 = get(t166670, NM(255), SITE(111579)); Value K_75310 = get(t166670, NM(1016), SITE(111580));
(void)({ const Value t166671[] = {S37_75307, Value(0.2), ({ const Value t166672 = S37_75307; ({ const Value t166673[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t166672, NM(946), SITE(111581), t166673, uint32_t(2)); }); }), made(SHAPE(1812), {G.WHITE12_2390})}; call(G.sunshade_6628, undefined, t166671, uint32_t(4)); });
(void)({ const Value t166674[] = {S37_75307, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2613, undefined, t166674, uint32_t(4)); });
(void)({ const Value t166675 = P15_75308; ({ const Value t166676[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t166677[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_75309, undefined, t166677, uint32_t(1)); })}; invoke(t166675, NM(107), SITE(111582), t166676, uint32_t(5)); }); });
(void)({ const Value t166678 = S37_75307; ({ const Value t166679[] = {Value(function(w12204, "", 0, {P15_75308, K_75310, S37_75307, mat5_75309}, 2))}; invoke(t166678, NM(1064), SITE(111583), t166679, uint32_t(1)); }); });
(void)f2782(S37_75307, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_75307, NM(219), SITE(111584)), Value(0.03), 1)) {
(void)({ const Value t166680[] = {K_75310, ({ const Value t166681 = P15_75308; ({ const Value t166682[] = {Value(0.0)}; invoke(t166681, NM(108), SITE(111585), t166682, uint32_t(1)); }); }), ({ const Value t166683 = P15_75308; ({ const Value t166684[] = {Value(1.3)}; invoke(t166683, NM(256), SITE(111586), t166684, uint32_t(1)); }); }), Value((3.4 * num(get(S37_75307, NM(250), SITE(111587))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t166685 = (0.3 * num(get(S37_75307, NM(219), SITE(111588)))); (t166685 * num(get(S37_75307, NM(951), SITE(111589)))); }))}; call(G.glow3_2430, undefined, t166680, uint32_t(6)); });
}
(void)({ const Value t166686[] = {S37_75307, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2611, undefined, t166686, uint32_t(2)); });
(void)({ const Value t166687 = S37_75307; ({ const Value t166688[] = {Value(0.2), Value(2.0)}; invoke(t166687, NM(1572), SITE(111590), t166688, uint32_t(2)); }); });
return undefined;
}
// kind2 82852
Value w12225(const Call& c) { (void)c;     Value K_75367 = c[0]; Value X_75368 = c[1]; 
return get(({ Value t166900 = get(K_75367, NM(389), SITE(111720)); element(t166900, get(({ const Value t166898 = get(K_75367, NM(144), SITE(111721)); ({ const Value t166899[] = {X_75368}; invoke(t166898, NM(112), SITE(111722), t166899, uint32_t(1)); }); }), NM(114), SITE(111723))); }), NM(116), SITE(111724));
}
// roof5 83036
Value f12250(double a2_75473, double y_75474, double h4_75475, double k_75476, Value P15_75460, Value red_75464, Value rim4_75465, Value T5_75459, Value gold2_75463) { 
(void)({ const Value t167198 = P15_75460; ({ const Value t167199[] = {listed({listed({Value((-a2_75473)), Value(y_75474)}), listed({Value(((-a2_75473) + (h4_75475 * k_75476))), Value((y_75474 + h4_75475))}), listed({Value((a2_75473 - (h4_75475 * k_75476))), Value((y_75474 + h4_75475))}), listed({Value(a2_75473), Value(y_75474)})}), red_75464}; invoke(t167198, NM(260), SITE(111892), t167199, uint32_t(2)); }); });
(void)({ const Value t167200 = P15_75460; ({ const Value t167201[] = {listed({listed({listed({Value(((-a2_75473) + 0.3)), Value((y_75474 + 0.35))}), listed({Value((a2_75473 - 0.3)), Value((y_75474 + 0.35))})})}), rim4_75465, Value(Jmax(1.4, (0.5 * num(get(T5_75459, NM(250), SITE(111893))))))}; invoke(t167200, NM(261), SITE(111894), t167201, uint32_t(3)); }); });
for (Walk t167202(listed({Value((-1.0)), Value(1.0)})); t167202.next();) { Value d_75477 = t167202.now();
(void)({ const Value t167203 = P15_75460; ({ const Value t167204[] = {listed({listed({Value((num(d_75477) * (a2_75473 - 0.3))), Value(y_75474)}), listed({Value((num(d_75477) * (a2_75473 + 1.2))), Value((y_75474 + 0.2)), Value((num(d_75477) * (a2_75473 + 1.7))), Value((y_75474 + 2.2))})}), null, gold2_75463, Value(Jmax(1.4, (0.24 * num(get(T5_75459, NM(250), SITE(111895))))))}; invoke(t167203, NM(501), SITE(111896), t167204, uint32_t(4)); }); });
}
return undefined;
}
// villa 84867
Value w12381(const Call& c) { Globals& G = *now_; (void)c;     Value K_76074 = c[0]; Value i_76075 = c[1]; Value T5_76076 = c[2]; 
Value P15_76077 = ({ const Value t168430[] = {K_76074, i_76075, T5_76076}; call(G.begin_2673, undefined, t168430, uint32_t(3)); }); Value mat5_76078 = ({ const Value t168431[] = {K_76074}; call(G.near6_2426, undefined, t168431, uint32_t(1)); }); Value q2_76079 = ({ const Value t168432[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_76078, undefined, t168432, uint32_t(1)); }); Value tile_76080 = ({ const Value t168433[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_76078, undefined, t168433, uint32_t(1)); }); Value dark5_76081 = ({ const Value t168434 = K_76074; ({ const Value t168435[] = {({ const Value t168436 = K_76074; ({ const Value t168437[] = {({ const Value t168438 = get(K_76074, NM(186), SITE(112571)); ({ const Value t168439[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t168438, NM(282), SITE(112572), t168439, uint32_t(1)); }); }), G.WARM17_2663, Value((0.8 * num(({ const Value t168440 = get(K_76074, NM(186), SITE(112573)); ({ const Value t168441[] = {Value(0.4), Value(0.5)}; invoke(t168440, NM(284), SITE(112574), t168441, uint32_t(2)); }); }))))}; invoke(t168436, NM(249), SITE(112575), t168437, uint32_t(3)); }); })}; invoke(t168434, NM(248), SITE(112576), t168435, uint32_t(1)); }); });
(void)({ const Value t168442 = P15_76077; ({ const Value t168443[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_76079}; invoke(t168442, NM(107), SITE(112577), t168443, uint32_t(5)); }); });
(void)({ const Value t168444 = P15_76077; ({ const Value t168445[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_76080}; invoke(t168444, NM(260), SITE(112578), t168445, uint32_t(2)); }); });
(void)({ const Value t168446 = P15_76077; ({ const Value t168447[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_76079}; invoke(t168446, NM(107), SITE(112579), t168447, uint32_t(5)); }); });
(void)({ const Value t168448 = P15_76077; ({ const Value t168449[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_76080}; invoke(t168448, NM(260), SITE(112580), t168449, uint32_t(2)); }); });
{ double e_76082 = 0.0;
for (; (e_76082 < 5.0); (e_76082 = (e_76082 + 1.0))) {
{
double x_76083 = ((-11.6) + (e_76082 * 3.4));
(void)({ const Value t168451 = P15_76077; ({ const Value t168452[] = {listed({listed({Value(x_76083), Value(0.0)}), listed({Value(x_76083), Value(2.6)}), listed({Value(x_76083), Value(4.0), Value((x_76083 + 1.2)), Value(4.0)}), listed({Value((x_76083 + 2.4)), Value(4.0), Value((x_76083 + 2.4)), Value(2.6)}), listed({Value((x_76083 + 2.4)), Value(0.0)})}), dark5_76081}; invoke(t168451, NM(501), SITE(112581), t168452, uint32_t(2)); }); });
(void)({ const Value t168453 = P15_76077; ({ const Value t168454[] = {Value((x_76083 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t168455[] = {K_76074, ({ const Value t168456[] = {get(i_76075, NM(131), SITE(112582)), Value(e_76082)}; call(G.hash_228, undefined, t168456, uint32_t(2)); })}; call(G.pane3_2428, undefined, t168455, uint32_t(2)); })}; invoke(t168453, NM(107), SITE(112583), t168454, uint32_t(5)); }); });
}
} }
(void)({ const Value t168457 = P15_76077; ({ const Value t168458[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t168459[] = {K_76074, Value(0.3)}; call(G.pane3_2428, undefined, t168459, uint32_t(2)); })}; invoke(t168457, NM(501), SITE(112584), t168458, uint32_t(2)); }); });
(void)({ const Value t168460 = P15_76077; ({ const Value t168461[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t168462[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_76078, undefined, t168462, uint32_t(1)); })}; invoke(t168460, NM(107), SITE(112585), t168461, uint32_t(5)); }); });
for (Walk t168463(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t168463.next();) { const Value t168464 = listOf(t168463.now()); Value x_76084 = element(t168464, 0.0); Value h4_76085 = element(t168464, 1.0);
(void)({ double t168466 = double(i32(num(add(get(i_76075, NM(131), SITE(112586)), x_76084))) | i32(0.0)); f3015(K_76074, P15_76077, x_76084, h4_76085, Value(t168466), ({ const Value t168465[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_76078, undefined, t168465, uint32_t(1)); }), TX(2091)); });
}
(void)({ const Value t168467[] = {K_76074, P15_76077, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM17_2663}; call(G.lampRow_2484, undefined, t168467, uint32_t(4)); });
return undefined;
}
// marina 84884
Value w12382(const Call& c) { Globals& G = *now_; (void)c;     Value K_76086 = c[0]; Value i_76087 = c[1]; Value T5_76088 = c[2]; 
const Value t168468 = T5_76088; needObject(t168468); Value r_76089 = get(t168468, NM(152), SITE(112587)); const Value t168469 = K_76086; needObject(t168469); Value c2_76090 = get(t168469, NM(154), SITE(112588)); Value L3_76091 = get(t168469, NM(186), SITE(112589)); Value time_76092 = get(t168469, NM(148), SITE(112590)); Value P15_76093 = ({ const Value t168470[] = {K_76086, i_76087, T5_76088}; call(G.float_2675, undefined, t168470, uint32_t(3)); }); Value mat5_76094 = ({ const Value t168471[] = {K_76086}; call(G.near6_2426, undefined, t168471, uint32_t(1)); });
{ double e_76095 = 8.0;
for (; (e_76095 >= 0.0); (e_76095 = (e_76095 - 1.0))) {
{
Value x_76096 = ({ double t168474 = ((-21.0) + (e_76095 * 5.4)); add(Value(t168474), ({ const Value t168473[] = {Value(e_76095)}; call(r_76089, undefined, t168473, uint32_t(1)); })); }); double b_76097 = (0.12 * std::sin(({ double t168475 = (num(time_76092) * 0.9); (t168475 + e_76095); }))); bool sail2_76098 = less(({ const Value t168476[] = {Value((20.0 + e_76095))}; call(r_76089, undefined, t168476, uint32_t(1)); }), Value(0.4), 0); Value col_76099 = ({ const Value t168477[] = {(truthy(Jmod(e_76095, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t168478 = G.TRIM_2667; element(t168478, Jmod(e_76095, 5.0)); }))}; call(mat5_76094, undefined, t168477, uint32_t(1)); });
Value B_2_76100 = ({ const Value t168479[] = {K_76086, ({ const Value t168480 = P15_76093; ({ const Value t168481[] = {Value(0.0)}; invoke(t168480, NM(108), SITE(112591), t168481, uint32_t(1)); }); }), ({ const Value t168482 = P15_76093; ({ const Value t168483[] = {Value(b_76097)}; invoke(t168482, NM(256), SITE(112592), t168483, uint32_t(1)); }); }), get(P15_76093, NM(250), SITE(112593)), get(P15_76093, NM(254), SITE(112594))}; call(G.pen5_2429, undefined, t168479, uint32_t(5)); });
(void)({ const Value t168484[] = {K_76086, B_2_76100, x_76096, Value(6.4), col_76099, made(SHAPE(515), {Value(1.0)})}; call(G.boat2_2660, undefined, t168484, uint32_t(6)); });
if (sail2_76098) {
(void)({ const Value t168485 = B_2_76100; ({ const Value t168486[] = {listed({listed({listed({x_76096, Value(1.2)}), listed({x_76096, Value((11.0 + (3.0 * num(({ const Value t168487[] = {Value((30.0 + e_76095))}; call(r_76089, undefined, t168487, uint32_t(1)); })))))})}), listed({listed({x_76096, Value(2.3)}), listed({Value((num(x_76096) - 2.6)), Value(2.4)})})}), ({ const Value t168488 = K_76086; ({ const Value t168489[] = {({ const Value t168490 = K_76086; ({ const Value t168491[] = {({ const Value t168492 = get(K_76086, NM(186), SITE(112595)); ({ const Value t168493[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t168492, NM(282), SITE(112596), t168493, uint32_t(1)); }); }), get(K_76086, NM(48), SITE(112597)), Value(0.3)}; invoke(t168490, NM(249), SITE(112598), t168491, uint32_t(3)); }); })}; invoke(t168488, NM(248), SITE(112599), t168489, uint32_t(1)); }); }), Value(1.0)}; invoke(t168485, NM(261), SITE(112600), t168486, uint32_t(3)); }); });
} else {
{
(void)({ const Value t168494 = B_2_76100; ({ const Value t168495[] = {listed({listed({Value((num(x_76096) - 1.4)), Value(1.2)}), listed({Value((num(x_76096) - 1.1)), Value(2.7)}), listed({add(x_76096, Value(0.8)), Value(2.7)}), listed({add(x_76096, Value(1.5)), Value(1.2)})}), ({ const Value t168496[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_76094, undefined, t168496, uint32_t(1)); })}; invoke(t168494, NM(260), SITE(112601), t168495, uint32_t(2)); }); });
(void)({ const Value t168497 = B_2_76100; ({ const Value t168498[] = {listed({listed({Value((num(x_76096) - 0.9)), Value(1.7)}), listed({Value((num(x_76096) - 0.8)), Value(2.4)}), listed({add(x_76096, Value(0.7)), Value(2.4)}), listed({add(x_76096, Value(1.0)), Value(1.7)})}), ({ const Value t168499 = K_76086; ({ const Value t168500[] = {({ const Value t168501 = K_76086; ({ const Value t168502[] = {({ const Value t168503 = L3_76091; ({ const Value t168504[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t168503, NM(282), SITE(112602), t168504, uint32_t(1)); }); }), G.WARM17_2663, Value((0.5 * num(get(L3_76091, NM(218), SITE(112603)))))}; invoke(t168501, NM(249), SITE(112604), t168502, uint32_t(3)); }); })}; invoke(t168499, NM(248), SITE(112605), t168500, uint32_t(1)); }); }), Value(false)}; invoke(t168497, NM(260), SITE(112606), t168498, uint32_t(3)); }); });
if (truthy(double(i32(e_76095) & i32(1.0)))) {
(void)({ const Value t168505 = B_2_76100; ({ const Value t168506[] = {listed({listed({listed({Value((num(x_76096) - 0.8)), Value(2.7)}), listed({Value((num(x_76096) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_76096) - 0.2)), Value(2.7)}), listed({Value((num(x_76096) - 2.0)), Value(6.4)})})}), ({ const Value t168507 = K_76086; ({ const Value t168508[] = {get(K_76086, NM(48), SITE(112607)), Value(0.7)}; invoke(t168507, NM(248), SITE(112608), t168508, uint32_t(2)); }); }), Value(0.8)}; invoke(t168505, NM(261), SITE(112609), t168506, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t168509 = P15_76093; ({ const Value t168510[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t168511[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_76094, undefined, t168511, uint32_t(1)); })}; invoke(t168509, NM(107), SITE(112610), t168510, uint32_t(5)); }); });
(void)({ const Value t168512 = P15_76093; ({ const Value t168513[] = {({ const Value t168514 = global(NM(169), SITE(112611)); ({ const Value t168515[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12383, "", 2, {}, 2))}; invoke(t168514, NM(125), SITE(112612), t168515, uint32_t(2)); }); }), ({ const Value t168516[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_76094, undefined, t168516, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P15_76093, NM(250), SITE(112613))))))}; invoke(t168512, NM(261), SITE(112614), t168513, uint32_t(3)); }); });
(void)({ const Value t168517 = P15_76093; ({ const Value t168518[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t168519[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_76094, undefined, t168519, uint32_t(1)); })}; invoke(t168517, NM(107), SITE(112615), t168518, uint32_t(5)); }); });
(void)({ const Value t168520 = P15_76093; ({ const Value t168521[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t168522[] = {element(G.TIN3_2671, 0.0)}; call(mat5_76094, undefined, t168522, uint32_t(1)); })}; invoke(t168520, NM(260), SITE(112616), t168521, uint32_t(2)); }); });
(void)({ const Value t168523 = P15_76093; ({ const Value t168524[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t168525[] = {K_76086, ({ const Value t168526[] = {Value(3.0)}; call(r_76089, undefined, t168526, uint32_t(1)); })}; call(G.pane3_2428, undefined, t168525, uint32_t(2)); })}; invoke(t168523, NM(107), SITE(112617), t168524, uint32_t(5)); }); });
(void)({ const Value t168527 = P15_76093; ({ const Value t168528[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t168529[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_76094, undefined, t168529, uint32_t(1)); })}; invoke(t168527, NM(107), SITE(112618), t168528, uint32_t(5)); }); });
(void)({ const Value t168530 = P15_76093; ({ const Value t168531[] = {TX(8351), Value(20.0), Value(2.92), Value(0.5), ({ const Value t168532 = K_76086; ({ const Value t168533[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t168532, NM(248), SITE(112619), t168533, uint32_t(1)); }); })}; invoke(t168530, NM(37), SITE(112620), t168531, uint32_t(5)); }); });
(void)({ const Value t168534[] = {K_76086, P15_76093, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2424, NM(1562), SITE(112621)), Value(1.2)}; call(G.tube4_2431, undefined, t168534, uint32_t(5)); });
{ double e_76103 = 0.0;
for (; (e_76103 < 3.0); (e_76103 = (e_76103 + 1.0))) {
if (less(({ const Value t168536[] = {Value((50.0 + e_76103))}; call(r_76089, undefined, t168536, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t168537 = K_76086; ({ const Value t168538[] = {TX(847), Value(({ double t168539 = (num(get(i_76087, NM(77), SITE(112622))) - 20.0); (t168539 + (e_76103 * 12.0)); })), get(i_76087, NM(133), SITE(112623)), made(SHAPE(1859), {({ const Value t168540 = P15_76093; ({ const Value t168541[] = {Value(1.7)}; invoke(t168540, NM(256), SITE(112624), t168541, uint32_t(1)); }); }), Value((less(({ const Value t168542[] = {Value((54.0 + e_76103))}; call(r_76089, undefined, t168542, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8352)})}; invoke(t168537, NM(973), SITE(112625), t168538, uint32_t(4)); }); });
}
} }
(void)({ const Value t168543[] = {K_76086, P15_76093, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM17_2663}; call(G.lampRow_2484, undefined, t168543, uint32_t(4)); });
return undefined;
}
// function 85052
Value w12397(const Call& c) { (void)c;     Value __76192 = c[0]; Value e_76193 = c[1]; 
return listed({Value(((-22.0) + (num(e_76193) * 1.32))), Value(6.1)});
}
// dunewalk 87443
Value w12574(const Call& c) { Globals& G = *now_; (void)c;     Value K_77389 = c[0]; Value i_77390 = c[1]; Value T5_77391 = c[2]; 
Value P15_77392 = ({ const Value t172499[] = {K_77389, T5_77391}; call(G.P04_2737, undefined, t172499, uint32_t(2)); }); const Value t172500 = T5_77391; needObject(t172500); Value mat5_77393 = get(t172500, NM(255), SITE(115022)); Value r_77394 = get(t172500, NM(152), SITE(115023)); Value w_77395 = ({ const Value t172501[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_77393, undefined, t172501, uint32_t(1)); }); Value w2_77396 = ({ const Value t172502[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_77393, undefined, t172502, uint32_t(1)); });
(void)({ const Value t172503 = P15_77392; ({ const Value t172504[] = {({ const Value t172505[] = {P15_77392, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2777, undefined, t172505, uint32_t(6)); }), w2_77396, Value(Jmax(1.3, (0.2 * num(get(P15_77392, NM(250), SITE(115024))))))}; invoke(t172503, NM(261), SITE(115025), t172504, uint32_t(3)); }); });
(void)({ const Value t172506 = P15_77392; ({ const Value t172507[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_77395}; invoke(t172506, NM(107), SITE(115026), t172507, uint32_t(5)); }); });
(void)({ const Value t172508 = P15_77392; ({ const Value t172509[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_77395, Value(1.2)}; invoke(t172508, NM(261), SITE(115027), t172509, uint32_t(3)); }); });
(void)({ const Value t172510 = P15_77392; ({ const Value t172511[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_77395, Value(1.3)}; invoke(t172510, NM(261), SITE(115028), t172511, uint32_t(3)); }); });
(void)({ const Value t172512 = P15_77392; ({ const Value t172513[] = {({ const Value t172514 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t172515[] = {Value(function(w12575, "", 1, {}, 2))}; invoke(t172514, NM(16), SITE(115029), t172515, uint32_t(1)); }); }), w_77395, Value(Jmax(1.5, (0.26 * num(get(P15_77392, NM(250), SITE(115030))))))}; invoke(t172512, NM(261), SITE(115031), t172513, uint32_t(3)); }); });
(void)({ const Value t172516 = P15_77392; ({ const Value t172517[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t172518[] = {({ Value t172519 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t172519, Jmod(num(get(i_77390, NM(131), SITE(115032))), 3.0)); })}; call(mat5_77393, undefined, t172518, uint32_t(1)); })}; invoke(t172516, NM(260), SITE(115033), t172517, uint32_t(2)); }); });
(void)({ const Value t172520 = P15_77392; ({ const Value t172521[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_77396}; invoke(t172520, NM(107), SITE(115034), t172521, uint32_t(5)); }); });
if (truthy(({ const Value t172522[] = {K_77389}; call(G.day13_2742, undefined, t172522, uint32_t(1)); }))) {
{

(void)({ const Value t172523[] = {K_77389, P15_77392, Value((-2.8)), Value(2.2), f12576(({ Value t172524 = G.SHADE_2669; element(t172524, Jmod(num(get(i_77390, NM(131), SITE(115035))), 6.0)); }), mat5_77393), f12576(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_77393)}; call(G.body_2747, undefined, t172523, uint32_t(6)); });
(void)({ const Value t172525[] = {K_77389, P15_77392, Value((-1.6)), Value(2.2), f12576(({ Value t172526 = G.SHADE_2669; element(t172526, Jmod(num(add(get(i_77390, NM(131), SITE(115036)), Value(2.0))), 6.0)); }), mat5_77393), f12576(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_77393)}; call(G.body_2747, undefined, t172525, uint32_t(6)); });
const Value t172530 = listOf(({ const Value t172527[] = {({ Value t172529 = get(K_77389, NM(148), SITE(115037)); add(t172529, Value((num(({ const Value t172528[] = {Value(1.0)}; call(r_77394, undefined, t172528, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2706, undefined, t172527, uint32_t(3)); })); Value a2_77399 = element(t172530, 0.0);
(void)({ const Value t172531 = P15_77392; ({ const Value t172532[] = {Value((num(a2_77399) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f12576(({ Value t172533 = G.SHADE_2669; element(t172533, Jmod(num(add(get(i_77390, NM(131), SITE(115038)), Value(3.0))), 6.0)); }), mat5_77393), Value(false)}; invoke(t172531, NM(107), SITE(115039), t172532, uint32_t(6)); }); });
(void)({ const Value t172534 = P15_77392; ({ const Value t172535[] = {a2_77399, Value(3.4), Value(0.15), f12576(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_77393), Value(false)}; invoke(t172534, NM(246), SITE(115040), t172535, uint32_t(5)); }); });
(void)({ const Value t172536 = P15_77392; ({ const Value t172537[] = {listed({listed({listed({Value((num(a2_77399) - 0.08)), Value(1.75)}), listed({a2_77399, Value(2.35)})}), listed({listed({add(a2_77399, Value(0.12)), Value(1.75)}), listed({a2_77399, Value(2.35)})})}), f12576(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_77393), Value(1.6)}; invoke(t172536, NM(261), SITE(115041), t172537, uint32_t(3)); }); });
(void)({ const Value t172538 = P15_77392; ({ const Value t172539[] = {listed({listed({Value((num(a2_77399) - 0.9)), Value(2.7)}), listed({a2_77399, Value(3.0), add(a2_77399, Value(1.2)), Value(2.8)}), listed({a2_77399, Value(2.56), Value((num(a2_77399) - 0.9)), Value(2.7)})}), f12576(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_77393)}; invoke(t172538, NM(501), SITE(115042), t172539, uint32_t(2)); }); });
}
}
(void)({ const Value t172540 = P15_77392; ({ const Value t172541[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t172542[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_77393, undefined, t172542, uint32_t(1)); })}; invoke(t172540, NM(107), SITE(115043), t172541, uint32_t(5)); }); });
(void)({ const Value t172543 = P15_77392; ({ const Value t172544[] = {TX(8463), Value(10.25), Value(3.3), Value(0.3), ({ const Value t172545 = K_77389; ({ const Value t172546[] = {G.WHITE17_2729, Value(0.95)}; invoke(t172545, NM(248), SITE(115044), t172546, uint32_t(2)); }); })}; invoke(t172543, NM(37), SITE(115045), t172544, uint32_t(5)); }); });
(void)({ const Value t172547 = P15_77392; ({ const Value t172548[] = {TX(8337), Value(10.25), Value(2.86), Value(0.3), ({ const Value t172549 = K_77389; ({ const Value t172550[] = {G.WHITE17_2729, Value(0.95)}; invoke(t172549, NM(248), SITE(115046), t172550, uint32_t(2)); }); })}; invoke(t172547, NM(37), SITE(115047), t172548, uint32_t(5)); }); });
return undefined;
}
// function 88763
Value w12711(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78255 = c.fn->held_()[0]; const Value sd_78256 = c.fn->held_()[1];  Value b_78258 = c[0]; Value X02_78259 = c[1]; 
if (truthy(({ const Value t175174 = ({ const Value t175172 = ({ const Value t175170 = ({ const Value t175168[] = {K_78255, add(X02_78259, Value(72.0))}; call(G.isCity_2796, undefined, t175168, uint32_t(2)); }); !truthy(t175170) ? t175170 : ({ const Value t175169[] = {K_78255, add(X02_78259, Value(72.0)), Value(150.0)}; call(G.inTown_2795, undefined, t175169, uint32_t(3)); }); }); !truthy(t175172) ? t175172 : Value(equal(({ const Value t175171[] = {sd_78256, b_78258}; call(G.kindOf5_2794, undefined, t175171, uint32_t(2)); }), TX(8490))); }); !truthy(t175174) ? t175174 : ({ const Value t175173[] = {K_78255, add(X02_78259, Value(72.0)), Value(40.0)}; call(G.free_2798, undefined, t175173, uint32_t(3)); }); }))) {
(void)f3093(K_78255, b_78258);
}
return undefined;
}
// function 89768
Value w12785(const Call& c) { Globals& G = *now_; (void)c;     Value K0_78420 = c[0]; 
Value K_78421 = ({ const Value t175444[] = {K0_78420}; call(G.onPavement_2396, undefined, t175444, uint32_t(1)); });
(void)({ const Value t175445 = G.more6_2784; ({ const Value t175446[] = {K_78421}; invoke(t175445, NM(1391), SITE(116668), t175446, uint32_t(1)); }); });
if (truthy(({ const Value t175449 = get(({ Value t175447 = get(K_78421, NM(389), SITE(116669)); element(t175447, get(K_78421, NM(390), SITE(116670))); }), NM(3102), SITE(116671)); truthy(t175449) ? t175449 : get(({ Value t175448 = get(K_78421, NM(389), SITE(116672)); element(t175448, get(K_78421, NM(392), SITE(116673))); }), NM(3102), SITE(116674)); }))) {
(void)({ const Value t175450[] = {K_78421}; call(G.front2_2805, undefined, t175450, uint32_t(1)); });
}
return undefined;
}
// nameAt 90750
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value l_78937 = c[0]; Value n3_78938 = c[1]; 
double b_78939 = std::floor((num(n3_78938) / 22.0)); double p_78940 = (num(n3_78938) - (b_78939 * 22.0)); double u_78941 = ((p_78940 < 11.0) ? 0.0 : 1.0); double at15_78942 = (1.0 + std::floor((10.0 * num(({ const Value t176337[] = {Value(7910.0), Value(b_78939), Value(u_78941)}; call(G.hash_228, undefined, t176337, uint32_t(3)); }))))); double off3_78943 = std::floor((11.0 * num(({ const Value t176338[] = {Value(7911.0), Value(b_78939), Value(u_78941)}; call(G.hash_228, undefined, t176338, uint32_t(3)); }))));
return element(l_78937, ((u_78941 * 11.0) + Jmod((((p_78940 - (u_78941 * 11.0)) * at15_78942) + off3_78943), 11.0)));
}
// kid2 91127
Value w12938(const Call& c) { (void)c;     Value E2_79169 = c[0]; Value k_79170 = c[1]; Value x_79171 = c[2]; Value o_79172 = c[3]; 
return ({ const Value t176891 = E2_79169; ({ const Value t176892[] = {k_79170, x_79171, ({ Obj* t176893 = object(5); t176893->put(NM(158), Value((0.6 + (0.12 * num(({ const Value t176894 = E2_79169; ({ const Value t176895[] = {add(k_79170, Value(30.0))}; invoke(t176894, NM(152), SITE(117390), t176895, uint32_t(1)); }); })))))); t176893->put(NM(161), Value(0.0)); t176893->put(NM(159), Value(0.0)); t176893->put(NM(163), Value(0.0)); copyInto(t176893, o_79172); Value{t176893}; })}; invoke(t176891, NM(936), SITE(117391), t176892, uint32_t(3)); }); });
}
// juggler 91280
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79239 = c[0]; 
if (less(get(E2_79239, NM(950), SITE(117563)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t177120 = E2_79239; ({ const Value t177121[] = {Value(1.0), Value(0.0), made(SHAPE(1902), {TX(1174), Value(1.0), Value(2.0), TX(8606), TX(8607), Value(0.0)})}; invoke(t177120, NM(936), SITE(117564), t177121, uint32_t(3)); }); });
{ double k_79240 = 0.0;
for (; (k_79240 < 7.0); (k_79240 = (k_79240 + 1.0))) {
{
Value b_79241 = ({ const Value t177123[] = {({ Value t177124 = get(E2_79239, NM(147), SITE(117565)); add(t177124, Value((k_79240 * 0.52))); }), Value(3.64)}; call(G.flight2_2919, undefined, t177123, uint32_t(2)); });
(void)({ const Value t177125[] = {E2_79239, Value(({ double t177127 = (truthy(double(i32(num(get(b_79241, NM(140), SITE(117566)))) & i32(1.0))) ? 1.0 : (-1.0)); (t177127 * num(({ const Value t177126[] = {Value((-0.35)), Value(0.35), get(b_79241, NM(878), SITE(117567))}; call(G.mix3_225, undefined, t177126, uint32_t(3)); }))); })), add(Value(1.1), get(b_79241, NM(197), SITE(117568))), ({ Value t177128 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t177128, Jmod(k_79240, 3.0)); }), Value(0.07)}; call(G.ball3_2922, undefined, t177125, uint32_t(5)); });
}
} }
for (Walk t177129(({ const Value t177131 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t177131, NM(51), SITE(117569), nullptr, uint32_t(0)); })); t177129.next();) { const Value t177130 = listOf(t177129.now()); Value i_79242 = element(t177130, 0.0); Value x_79243 = element(t177130, 1.0);
(void)({ const Value t177132[] = {E2_79239, add(Value(2.0), i_79242), x_79243, made(SHAPE(4), {element(listed({TX(836), TX(1030), TX(64)}), i_79242), Value((less(x_79243, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_2923, undefined, t177132, uint32_t(4)); });
}
return undefined;
}
// s 93206
Value w13040(const Call& c) { (void)c;     Value X_79495 = c[0]; 
return X_79495;
}
// standing 94404
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value K_79732 = c[0]; Value X_79733 = c[1]; Value z_79734 = c[2]; Value o_79735 = c[3]; 
return ({ const Value t178092[] = {K_79732, X_79733, z_79734, o_79735}; call(G.who_3104, undefined, t178092, uint32_t(4)); });
}
// function 95036
Value w13150(const Call& c) { (void)c;     Value v_80047 = c[0]; 
return Value((num(v_80047) * 0.86));
}
// rock 95086
Value w13153(const Call& c) { Globals& G = *now_; (void)c;     Value K_80067 = c[0]; Value i_80068 = c[1]; Value B13_80069 = c[2]; Value T5_80070 = c[3]; Value P15_80071 = c[4]; Value mat5_80072 = c[5]; Value F6_80073 = c[6]; 
const Value t179262 = K_80067; needObject(t179262); Value c2_80074 = get(t179262, NM(154), SITE(118840)); Value L3_80075 = get(t179262, NM(186), SITE(118841)); double y_80076 = 5.4;
for (Walk t179263(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t179263.next();) { Value x_80077 = t179263.now();
(void)({ const Value t179264 = P15_80071; ({ const Value t179265[] = {listed({listed({listed({x_80077, Value((y_80076 + 0.4))}), listed({x_80077, Value((y_80076 + 60.0))})})}), ({ const Value t179266[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_80072, undefined, t179266, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P15_80071, NM(250), SITE(118842))))))}; invoke(t179264, NM(261), SITE(118843), t179265, uint32_t(3)); }); });
}
for (Walk t179267(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t179267.next();) { Value x_80078 = t179267.now();
{
(void)({ const Value t179269 = ({ const Value t179268[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_80072, undefined, t179268, uint32_t(1)); }); set(c2_80074, NM(173), t179269, SITE(118844)); t179269; });
(void)({ const double t179270 = Jmax(1.0, (0.14 * num(get(P15_80071, NM(250), SITE(118845))))); set(c2_80074, NM(177), Value(t179270), SITE(118846)); t179270; });
(void)({ const Value t179271 = c2_80074; invoke(t179271, NM(174), SITE(118847), nullptr, uint32_t(0)); });
(void)({ const Value t179272 = c2_80074; ({ const Value t179273[] = {({ const Value t179274 = B13_80069; ({ const Value t179275[] = {x_80078}; invoke(t179274, NM(108), SITE(118848), t179275, uint32_t(1)); }); }), ({ const Value t179276 = B13_80069; ({ const Value t179277[] = {Value(y_80076)}; invoke(t179276, NM(256), SITE(118849), t179277, uint32_t(1)); }); })}; invoke(t179272, NM(181), SITE(118850), t179273, uint32_t(2)); }); });
(void)({ const Value t179278 = c2_80074; ({ const Value t179279[] = {({ const Value t179280 = F6_80073; ({ const Value t179281[] = {x_80078}; invoke(t179280, NM(108), SITE(118851), t179281, uint32_t(1)); }); }), ({ const Value t179282 = F6_80073; ({ const Value t179283[] = {Value(y_80076)}; invoke(t179282, NM(256), SITE(118852), t179283, uint32_t(1)); }); })}; invoke(t179278, NM(180), SITE(118853), t179279, uint32_t(2)); }); });
(void)({ const Value t179284 = c2_80074; invoke(t179284, NM(178), SITE(118854), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t179285 = P15_80071; ({ const Value t179286[] = {({ Arr* t179287 = array(3); t179287->push(listed({listed({Value((-14.0)), Value((y_80076 + 0.5))}), listed({Value(14.0), Value((y_80076 + 0.5))})})); t179287->push(listed({listed({Value((-14.0)), Value(y_80076)}), listed({Value(14.0), Value(y_80076)})})); spread(t179287, ({ const Value t179288 = global(NM(169), SITE(118855)); ({ const Value t179289[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w13154, "", 2, {Value(y_80076)}, 2))}; invoke(t179288, NM(125), SITE(118856), t179289, uint32_t(2)); }); })); Value{t179287}; }), ({ const Value t179290[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_80072, undefined, t179290, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_80071, NM(250), SITE(118857))))))}; invoke(t179285, NM(261), SITE(118858), t179286, uint32_t(3)); }); });
{ double e_80081 = (-3.0);
for (; (e_80081 <= 3.0); (e_80081 = (e_80081 + 1.0))) {
{
double x_80082 = (e_80081 * 4.0);
(void)({ const Value t179292 = P15_80071; ({ const Value t179293[] = {Value((x_80082 - 0.9)), Value((y_80076 - 0.28)), Value(1.8), Value(0.24), ({ const Value t179294[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_80072, undefined, t179294, uint32_t(1)); })}; invoke(t179292, NM(107), SITE(118859), t179293, uint32_t(5)); }); });
(void)({ const Value t179297 = ({ const Value t179295 = K_80067; ({ const Value t179296[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t179295, NM(248), SITE(118860), t179296, uint32_t(2)); }); }); set(c2_80074, NM(25), t179297, SITE(118861)); t179297; });
(void)({ const Value t179298 = c2_80074; ({ const Value t179299[] = {({ const Value t179300 = P15_80071; ({ const Value t179301[] = {Value((x_80082 - 0.8))}; invoke(t179300, NM(108), SITE(118862), t179301, uint32_t(1)); }); }), ({ const Value t179302 = P15_80071; ({ const Value t179303[] = {Value((y_80076 - 0.28))}; invoke(t179302, NM(256), SITE(118863), t179303, uint32_t(1)); }); }), Value((1.6 * num(get(P15_80071, NM(250), SITE(118864))))), Value(Jmax(1.4, (0.07 * num(get(P15_80071, NM(250), SITE(118865))))))}; invoke(t179298, NM(44), SITE(118866), t179299, uint32_t(4)); }); });
(void)({ const Value t179304[] = {K_80067, ({ const Value t179305 = P15_80071; ({ const Value t179306[] = {Value(x_80082)}; invoke(t179305, NM(108), SITE(118867), t179306, uint32_t(1)); }); }), ({ const Value t179307 = P15_80071; ({ const Value t179308[] = {Value((y_80076 - 0.4))}; invoke(t179307, NM(256), SITE(118868), t179308, uint32_t(1)); }); }), Value((2.4 * num(get(P15_80071, NM(250), SITE(118869))))), G.WARM21_3050, Value((0.1 + (0.2 * num(get(L3_80075, NM(218), SITE(118870))))))}; call(G.glow3_2430, undefined, t179304, uint32_t(6)); });
}
} }
(void)({ const Value t179309[] = {K_80067, P15_80071, Value((-13.7)), Value(y_80076), Value(2.6), Value(3.0), mat5_80072}; call(G.vine_3065, undefined, t179309, uint32_t(7)); });
(void)({ const Value t179310[] = {K_80067, P15_80071, Value(13.4), Value(y_80076), Value(1.7), Value(5.0), mat5_80072}; call(G.vine_3065, undefined, t179310, uint32_t(7)); });
return undefined;
}
// either2 95366
Value w13177(const Call& c) { (void)c;     Value K_80187 = c[0]; Value k_80188 = c[1]; 
return ({ const Value t179510 = element(({ Value t179508 = get(K_80187, NM(389), SITE(119000)); element(t179508, get(K_80187, NM(390), SITE(119001))); }), k_80188); truthy(t179510) ? t179510 : element(({ Value t179509 = get(K_80187, NM(389), SITE(119002)); element(t179509, get(K_80187, NM(392), SITE(119003))); }), k_80188); });
}
// function 95686
Value w13192(const Call& c) { (void)c;   const Value K_80223 = c.fn->held_()[0];  Value q2_80227 = c[0]; 
return ({ const Value t179556 = K_80223; ({ const Value t179557[] = {({ const Value t179558 = get(K_80223, NM(186), SITE(119037)); ({ const Value t179559[] = {q2_80227}; invoke(t179558, NM(282), SITE(119038), t179559, uint32_t(1)); }); }), get(get(K_80223, NM(186), SITE(119039)), NM(78), SITE(119040)), Value((0.3 * num(get(get(K_80223, NM(186), SITE(119041)), NM(218), SITE(119042)))))}; invoke(t179556, NM(249), SITE(119043), t179557, uint32_t(3)); }); });
}
// function 95944
Value w13215(const Call& c) { (void)c;   const Value A3_80386 = c.fn->held_()[0]; const Value B13_80387 = c.fn->held_()[1];  Value __80392 = c[0]; Value e_80393 = c[1]; 
return f13214(Value((num(e_80393) / 16.0)), A3_80386, B13_80387);
}
// function 96691
Value w13295(const Call& c) { (void)c;     Value v_80742 = c[0]; 
return Value(double(i32(num(v_80742)) >> (u32(3.0) & 31)));
}
// function 96986
Value w13336(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_81037 = c.fn->held_()[0]; const Value b_81038 = c.fn->held_()[1]; const Value k_81036 = c.fn->held_()[2];  Value set__81039 = c[0]; Value h4_81040 = c[1]; Value all6_81041 = c[2]; 
(void)(G.POOL3_3193 = all6_81041);
(void)({ Value t181277 = G.HELD_3192; ({ const Value t181276 = listed({({ const Value t181273[] = {Value(6.0), ({ const Value t181274[] = {a2_81037}; call(G.mid3_2458, undefined, t181274, uint32_t(1)); })}; call(set__81039, undefined, t181273, uint32_t(2)); }), ({ const Value t181275[] = {Value(6.0), b_81038}; call(set__81039, undefined, t181275, uint32_t(2)); })}); put(t181277, k_81036, t181276); t181276; }); });
return element(element(G.HELD_3192, k_81036), 0.0);
}
// whole 97512
Value w13358(const Call& c) { Globals& G = *now_; (void)c;     Value n3_81150 = c[0]; Value f3_81151 = c[1]; Value K_81152 = c[2]; Value P15_81153 = c[3]; Value a2_81154 = c[4]; Value w_81155 = c[5]; Value s2_81156 = c[6]; Value X_81157 = c[7]; Value o_81158 = restArgs(c, 8); 
return ({ const Value t181527[] = {K_81152, glue({n3_81150, s2_81156, TX(119), Value(Jround(num(add(X_81157, a2_81154))))}), ({ const Value t181528 = P15_81153; ({ const Value t181529[] = {Value(0.0)}; invoke(t181528, NM(108), SITE(120080), t181529, uint32_t(1)); }); }), ({ const Value t181530 = P15_81153; ({ const Value t181531[] = {Value(0.0)}; invoke(t181530, NM(256), SITE(120081), t181531, uint32_t(1)); }); }), get(P15_81153, NM(250), SITE(120082)), listed({Value((num(a2_81154) - 5.0)), Value(90.0), add(add(a2_81154, w_81155), Value(5.0)), Value(2.0)}), Value(function(w13359, "", 2, {f3_81151, a2_81154, w_81155, s2_81156, X_81157, o_81158}, 2)), Value(function(w13360, "", 1, {P15_81153}, 2))}; call(G.kept4_1871, undefined, t181527, uint32_t(8)); });
}
// onsenhotel 100178
Value w13475(const Call& c) { Globals& G = *now_; (void)c;     Value K_81905 = c[0]; Value i_81906 = c[1]; Value T5_81907 = c[2]; 
Value P15_81908 = ({ const Value t183174[] = {K_81905, T5_81907}; call(G.at7_3266, undefined, t183174, uint32_t(2)); }); Value f3_81909 = ({ const Value t183175[] = {K_81905}; call(G.near6_2426, undefined, t183175, uint32_t(1)); }); Value s2_81910 = get(i_81906, NM(131), SITE(120912)); const Value t183176 = K_81905; needObject(t183176); Value L3_81911 = get(t183176, NM(186), SITE(120913)); double fl_81912 = (7.0 + double(i32((num(({ const Value t183177 = T5_81907; ({ const Value t183178[] = {Value(1.0)}; invoke(t183177, NM(152), SITE(120914), t183178, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_81913 = (fl_81912 * 3.2);
(void)({ const Value t183179 = P15_81908; ({ const Value t183180[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_81913), ({ const Value t183181[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_81909, undefined, t183181, uint32_t(1)); })}; invoke(t183179, NM(107), SITE(120915), t183180, uint32_t(5)); }); });
{ double e_81914 = 1.0;
for (; (e_81914 < fl_81912); (e_81914 = (e_81914 + 1.0))) {
{
(void)({ const Value t183183 = P15_81908; ({ const Value t183184[] = {Value((-17.3)), Value(((e_81914 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t183185[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_81909, undefined, t183185, uint32_t(1)); }), Value(false)}; invoke(t183183, NM(107), SITE(120916), t183184, uint32_t(6)); }); });
}
} }
(void)({ const Value t183186[] = {K_81905, P15_81908, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_81913 - 4.4)), Value(11.0), Value((fl_81912 - 1.0)), s2_81910, made(SHAPE(557), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_3166, undefined, t183186, uint32_t(10)); });
(void)({ const Value t183187[] = {K_81905, P15_81908, Value(0.0), Value(34.0), Value(h4_81913), Value(2.6), ({ const Value t183188[] = {({ Value t183190 = G.TILE5_3254; element(t183190, ({ const Value t183189[] = {s2_81910, Value(3.0)}; call(G.mod2_3213, undefined, t183189, uint32_t(2)); })); })}; call(f3_81909, undefined, t183188, uint32_t(1)); }), made(SHAPE(1960), {Value(1.2), TX(185)})}; call(G.roof2_3168, undefined, t183187, uint32_t(8)); });
(void)({ const Value t183191[] = {K_81905, P15_81908, Value((-8.0)), Value((h4_81913 - 2.9)), Value(16.0), Value(2.6), ({ Value t183193 = listed({TX(8706), TX(8707), TX(8708), TX(8709)}); element(t183193, ({ const Value t183192[] = {s2_81910, Value(4.0)}; call(G.mod2_3213, undefined, t183192, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(556), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate4_3165, undefined, t183191, uint32_t(9)); });
(void)({ const Value t183194 = P15_81908; ({ const Value t183195[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t183196 = K_81905; ({ const Value t183197[] = {({ const Value t183198 = K_81905; ({ const Value t183199[] = {({ const Value t183200 = L3_81911; ({ const Value t183201[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t183200, NM(282), SITE(120917), t183201, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t183202[] = {K_81905}; call(G.eve3_3159, undefined, t183202, uint32_t(1)); })))))}; invoke(t183198, NM(249), SITE(120918), t183199, uint32_t(3)); }); })}; invoke(t183196, NM(248), SITE(120919), t183197, uint32_t(1)); }); })}; invoke(t183194, NM(107), SITE(120920), t183195, uint32_t(5)); }); });
(void)({ const Value t183203 = P15_81908; ({ const Value t183204[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t183205[] = {element(G.TILE5_3254, 0.0)}; call(f3_81909, undefined, t183205, uint32_t(1)); })}; invoke(t183203, NM(260), SITE(120921), t183204, uint32_t(2)); }); });
(void)({ const Value t183206 = P15_81908; ({ const Value t183207[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t183208[] = {element(G.WOOD4_3255, 1.0)}; call(f3_81909, undefined, t183208, uint32_t(1)); }), Value(2.0)}; invoke(t183206, NM(261), SITE(120922), t183207, uint32_t(3)); }); });
(void)({ const Value t183209[] = {K_81905, P15_81908, Value(13.0), Value((h4_81913 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_81910}; call(G.steam_3208, undefined, t183209, uint32_t(8)); });
(void)({ const Value t183210[] = {K_81905, P15_81908, listed({listed({Value((-20.0)), Value(8.0), TX(2296)}), listed({Value(20.0), Value(7.0), TX(2335)}), listed({Value((-23.0)), Value(6.0), TX(2296)})}), s2_81910}; call(G.trees_3271, undefined, t183210, uint32_t(4)); });
(void)({ const Value t183211[] = {K_81905, Value((num(get(i_81906, NM(77), SITE(120923))) - 11.0)), Value((num(get(i_81906, NM(133), SITE(120924))) - 3.4)), TX(1901), Value(1.0), s2_81910}; call(G.park3_3269, undefined, t183211, uint32_t(6)); });
(void)({ const Value t183212 = K_81905; ({ const Value t183213[] = {add(get(i_81906, NM(77), SITE(120925)), Value(3.0)), Value((num(get(i_81906, NM(133), SITE(120926))) - 0.6)), ({ Obj* t183214 = object(3); copyInto(t183214, ({ const Value t183215 = K_81905; ({ const Value t183216[] = {s2_81910}; invoke(t183215, NM(368), SITE(120927), t183216, uint32_t(1)); }); })); t183214->put(NM(86), TX(8710)); t183214->put(NM(92), TX(8710)); Value{t183214}; })}; invoke(t183212, NM(151), SITE(120928), t183213, uint32_t(3)); }); });
return undefined;
}
// fishharbour 100230
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value K_81936 = c[0]; Value i_81937 = c[1]; Value T5_81938 = c[2]; 
Value y02_81939 = ({ const Value t183289 = K_81936; ({ const Value t183290[] = {Value(0.0), get(i_81937, NM(133), SITE(120974))}; invoke(t183289, NM(312), SITE(120975), t183290, uint32_t(2)); }); }); Value P15_81940 = ({ const Value t183291[] = {K_81936, get(T5_81938, NM(108), SITE(120976)), y02_81939, get(T5_81938, NM(250), SITE(120977)), get(T5_81938, NM(48), SITE(120978))}; call(G.pen6_3150, undefined, t183291, uint32_t(5)); }); Value f3_81941 = ({ const Value t183292[] = {K_81936}; call(G.near6_2426, undefined, t183292, uint32_t(1)); }); Value s2_81942 = get(i_81937, NM(131), SITE(120979));
(void)({ const Value t183293 = P15_81940; ({ const Value t183294[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t183295[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_81941, undefined, t183295, uint32_t(1)); })}; invoke(t183293, NM(107), SITE(120980), t183294, uint32_t(5)); }); });
{ double e_81943 = 0.0;
for (; (e_81943 < 24.0); (e_81943 = (e_81943 + 1.0))) {
(void)({ const Value t183297[] = {P15_81940, Value((((-60.0) + (e_81943 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_81943) & i32(1.0))))), ({ const Value t183298[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_81941, undefined, t183298, uint32_t(1)); })}; call(G.tetra_3287, undefined, t183297, uint32_t(4)); });
} }
(void)({ const Value t183299 = P15_81940; ({ const Value t183300[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t183301[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_81941, undefined, t183301, uint32_t(1)); })}; invoke(t183299, NM(107), SITE(120981), t183300, uint32_t(5)); }); });
(void)({ const Value t183302 = P15_81940; ({ const Value t183303[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t183304 = K_81936; ({ const Value t183305[] = {({ const Value t183306 = K_81936; ({ const Value t183307[] = {({ const Value t183308 = get(K_81936, NM(186), SITE(120982)); ({ const Value t183309[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t183308, NM(282), SITE(120983), t183309, uint32_t(1)); }); }), G.RED16_3143, Value(({ Value t183311 = ({ const Value t183310[] = {K_81936}; call(G.eve3_3159, undefined, t183310, uint32_t(1)); }); (num(t183311) * ((std::sin((num(get(K_81936, NM(148), SITE(120984))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t183306, NM(249), SITE(120985), t183307, uint32_t(3)); }); })}; invoke(t183304, NM(248), SITE(120986), t183305, uint32_t(1)); }); })}; invoke(t183302, NM(246), SITE(120987), t183303, uint32_t(4)); }); });
if ((less(({ const Value t183312[] = {K_81936}; call(G.eve3_3159, undefined, t183312, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_81936, NM(148), SITE(120988))) * 1.4)) > 0.2))) {
(void)({ const Value t183313[] = {K_81936, ({ const Value t183314 = P15_81940; ({ const Value t183315[] = {Value(49.0)}; invoke(t183314, NM(108), SITE(120989), t183315, uint32_t(1)); }); }), ({ const Value t183316 = P15_81940; ({ const Value t183317[] = {Value(8.6)}; invoke(t183316, NM(256), SITE(120990), t183317, uint32_t(1)); }); }), Value((8.0 * num(get(P15_81940, NM(250), SITE(120991))))), G.RED16_3143, Value(0.5)}; call(G.glow3_2430, undefined, t183313, uint32_t(6)); });
}
{ double e_81944 = 0.0;
for (; (e_81944 < 6.0); (e_81944 = (e_81944 + 1.0))) {
{
double z_81945 = ({ double t183319 = (num(get(i_81937, NM(133), SITE(120992))) - 7.0); (t183319 - (2.0 * double(i32(e_81944) & i32(1.0)))); }); double m3_81946 = ({ Value t183320 = get(K_81936, NM(196), SITE(120993)); (num(t183320) / num(add(Value(z_81945), get(K_81936, NM(300), SITE(120994))))); }); Value Q5_81947 = ({ const Value t183321[] = {K_81936, ({ const Value t183322 = K_81936; ({ const Value t183323[] = {Value(({ double t183327 = ({ double t183324 = (num(get(i_81937, NM(77), SITE(120995))) - 36.0); (t183324 + (e_81944 * 13.0)); }); (t183327 + (3.0 * num(({ const Value t183325 = T5_81938; ({ const Value t183326[] = {Value(e_81944)}; invoke(t183325, NM(152), SITE(120996), t183326, uint32_t(1)); }); })))); })), Value(z_81945)}; invoke(t183322, NM(311), SITE(120997), t183323, uint32_t(2)); }); }), Value(({ Value t183331 = ({ const Value t183328 = K_81936; ({ const Value t183329[] = {Value(0.0), Value(z_81945)}; invoke(t183328, NM(312), SITE(120998), t183329, uint32_t(2)); }); }); (num(t183331) - ((0.1 * std::sin(({ double t183330 = (num(get(K_81936, NM(148), SITE(120999))) * 0.8); (t183330 + e_81944); }))) * m3_81946)); })), Value(m3_81946), get(T5_81938, NM(48), SITE(121000)), Value((truthy(double(i32(e_81944) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3150, undefined, t183321, uint32_t(6)); });
(void)({ const Value t183332[] = {K_81936, Q5_81947, add(Value(e_81944), s2_81942), f3_81941}; call(G.boat3_3286, undefined, t183332, uint32_t(4)); });
}
} }
(void)({ const Value t183333 = P15_81940; ({ const Value t183334[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t183335[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_81941, undefined, t183335, uint32_t(1)); }), Value(1.8)}; invoke(t183333, NM(261), SITE(121001), t183334, uint32_t(3)); }); });
return undefined;
}
// solid2 100635
Value w13518(const Call& c) { Globals& G = *now_; (void)c;     Value K_82232 = c[0]; Value X_82233 = c[1]; 
Value w_82234 = get(K_82232, NM(144), SITE(121431)); Value R4_82235 = get(({ const Value t184192 = w_82234; ({ const Value t184193[] = {X_82233}; invoke(t184192, NM(53), SITE(121432), t184193, uint32_t(1)); }); }), NM(393), SITE(121433)); Value r_82236 = element(get(get(w_82234, NM(78), SITE(121434)), NM(408), SITE(121435)), R4_82235);
if (truthy(({ const Value t184195 = ({ const bool t184194 = !truthy(r_82236); t184194 ? Value(t184194) : get(r_82236, NM(430), SITE(121436)); }); truthy(t184195) ? t184195 : Value(less(get(r_82236, NM(417), SITE(121437)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_82237 = (truthy(get(r_82236, NM(3142), SITE(121441))) ? Value(1.0) : ({ const Value t184196 = get(r_82236, NM(3141), SITE(121438)); !t184196.none() ? t184196 : Value((truthy(get(r_82236, NM(124), SITE(121440))) ? 0.22 : (truthy(get(r_82236, NM(926), SITE(121439))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t184197[] = {get(w_82234, NM(131), SITE(121442)), Value(4801.0), Value(std::floor(((num(X_82233) / G.G10_3295) / 7.0)))}; call(G.hash_228, undefined, t184197, uint32_t(3)); }), p_82237, 0));
}
// kimonos 101331
Value w13589(const Call& c) { Globals& G = *now_; (void)c;     Value K_82668 = c[0]; Value q2_82669 = c[1]; Value T5_82670 = c[2]; 
double n3_82671 = (1.0 + double(i32((num(({ const Value t185373 = T5_82670; ({ const Value t185374[] = {Value(3.0)}; invoke(t185373, NM(152), SITE(122117), t185374, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_82672 = ({ const Value t185375 = G.WHEN_3152; ({ const Value t185376[] = {({ const Value t185377[] = {K_82668}; call(G.dayOf2_3147, undefined, t185377, uint32_t(1)); })}; invoke(t185375, NM(1684), SITE(122118), t185376, uint32_t(1)); }); }); bool still12_82673 = less(({ const Value t185378 = T5_82670; ({ const Value t185379[] = {Value(4.0)}; invoke(t185378, NM(152), SITE(122119), t185379, uint32_t(1)); }); }), Value(0.3), 0); bool par_82674 = ((less(get(get(K_82668, NM(186), SITE(122120)), NM(278), SITE(122121)), Value(0.7), 1) && less(get(get(K_82668, NM(145), SITE(122122)), NM(201), SITE(122123)), Value(0.5), 0)) && less(({ const Value t185380 = T5_82670; ({ const Value t185381[] = {Value(5.0)}; invoke(t185380, NM(152), SITE(122124), t185381, uint32_t(1)); }); }), Value(0.45), 0));
Value one9_82675 = Value(function(w13590, "one9", 4, {K_82668, q2_82669, summer3_82672, Value(par_82674), T5_82670}, 2));
if (still12_82673) {
{ double j_82683 = 0.0;
for (; (j_82683 < n3_82671); (j_82683 = (j_82683 + 1.0))) {
(void)({ Value t185384 = ({ Value t185383 = get(q2_82669, NM(77), SITE(122125)); add(t185383, Value((j_82683 * 0.9))); }); double t185385 = j_82683; f13590(t185384, Value(t185385), Value((truthy(double(i32(j_82683) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_82668, q2_82669, summer3_82672, par_82674, T5_82670); });
} }
} else {
(void)({ const Value t185386[] = {K_82668, q2_82669, T5_82670, Value(n3_82671), Value(44.0), Value(0.75), one9_82675}; call(G.walkers3_3309, undefined, t185386, uint32_t(7)); });
}
return undefined;
}
// function 101357
Value w13594(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82693 = c.fn->held_()[0]; const Value q2_82694 = c.fn->held_()[1]; const Value T5_82695 = c.fn->held_()[2];  Value X_82696 = c[0]; Value d_82697 = c[1]; Value u_82698 = c[2]; 
(void)({ const Value t185434 = K_82693; ({ const Value t185435[] = {X_82696, get(q2_82694, NM(133), SITE(122158)), ({ Obj* t185436 = object(8); copyInto(t185436, ({ const Value t185437 = K_82693; ({ const Value t185438[] = {get(q2_82694, NM(135), SITE(122159))}; invoke(t185437, NM(368), SITE(122160), t185438, uint32_t(1)); }); })); t185436->put(NM(86), ({ Value t185439 = listed({TX(8769), TX(8770), TX(8771)}); element(t185439, double(i32(Jmod(num(get(q2_82694, NM(135), SITE(122161))), 3.0)) | i32(0.0))); })); t185436->put(NM(92), TX(2018)); t185436->put(NM(98), Value(1.0)); t185436->put(NM(99), ({ Value t185440 = listed({TX(8769), TX(8770), TX(8771)}); element(t185440, double(i32(Jmod(num(get(q2_82694, NM(135), SITE(122162))), 3.0)) | i32(0.0))); })); t185436->put(NM(138), TX(66)); t185436->put(NM(136), ({ const Value t185441[] = {u_82698}; call(G.step3_3310, undefined, t185441, uint32_t(1)); })); t185436->put(NM(139), d_82697); Value{t185436}; })}; invoke(t185434, NM(151), SITE(122163), t185435, uint32_t(3)); }); });
Value P15_82699 = ({ const Value t185442[] = {K_82693, ({ const Value t185443 = K_82693; ({ const Value t185444[] = {X_82696, get(q2_82694, NM(133), SITE(122164))}; invoke(t185443, NM(311), SITE(122165), t185444, uint32_t(2)); }); }), ({ const Value t185445 = K_82693; ({ const Value t185446[] = {({ const Value t185447 = get(K_82693, NM(144), SITE(122166)); ({ const Value t185448[] = {X_82696}; invoke(t185447, NM(40), SITE(122167), t185448, uint32_t(1)); }); }), get(q2_82694, NM(133), SITE(122168))}; invoke(t185445, NM(312), SITE(122169), t185446, uint32_t(2)); }); }), get(T5_82695, NM(250), SITE(122170)), get(T5_82695, NM(254), SITE(122171)), d_82697}; call(G.pen6_3150, undefined, t185442, uint32_t(6)); }); Value f3_82700 = ({ const Value t185449[] = {K_82693}; call(G.near6_2426, undefined, t185449, uint32_t(1)); });
(void)({ const Value t185450 = P15_82699; ({ const Value t185451[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t185452[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_82700, undefined, t185452, uint32_t(1)); }), Value(1.4)}; invoke(t185450, NM(261), SITE(122172), t185451, uint32_t(3)); }); });
{ double e_82701 = 0.0;
for (; (e_82701 < 3.0); (e_82701 = (e_82701 + 1.0))) {
(void)({ const Value t185454 = P15_82699; ({ const Value t185455[] = {Value(0.56), Value((0.2 + (e_82701 * 0.36))), Value((0.66 - (0.1 * double(i32(e_82701) & i32(1.0))))), Value(0.34), ({ const Value t185456[] = {({ const Value t185457[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t185458[] = {get(q2_82694, NM(135), SITE(122173)), Value(e_82701)}; call(G.hash_228, undefined, t185458, uint32_t(2)); })}; call(G.rgb7_3154, undefined, t185457, uint32_t(3)); })}; call(f3_82700, undefined, t185456, uint32_t(1)); })}; invoke(t185454, NM(107), SITE(122174), t185455, uint32_t(5)); }); });
} }
(void)({ const Value t185459 = P15_82699; ({ const Value t185460[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t185461[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_82700, undefined, t185461, uint32_t(1)); }), Value(false)}; invoke(t185459, NM(246), SITE(122175), t185460, uint32_t(5)); }); });
(void)({ const Value t185462 = P15_82699; ({ const Value t185463[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t185464[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_82700, undefined, t185464, uint32_t(1)); }), Value(false)}; invoke(t185462, NM(246), SITE(122176), t185463, uint32_t(5)); }); });
return undefined;
}
// sospost 101699
Value w13629(const Call& c) { Globals& G = *now_; (void)c;     Value K_82933 = c[0]; Value q2_82934 = c[1]; Value T5_82935 = c[2]; 
Value P15_82936 = ({ const Value t186211[] = {K_82933, T5_82935}; call(G.at8_3305, undefined, t186211, uint32_t(2)); }); Value f3_82937 = ({ const Value t186212[] = {K_82933}; call(G.near6_2426, undefined, t186212, uint32_t(1)); });
(void)({ const Value t186213 = P15_82936; ({ const Value t186214[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t186215[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_82937, undefined, t186215, uint32_t(1)); })}; invoke(t186213, NM(107), SITE(122608), t186214, uint32_t(5)); }); });
(void)({ const Value t186216 = P15_82936; ({ const Value t186217[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t186218[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_82937, undefined, t186218, uint32_t(1)); })}; invoke(t186216, NM(107), SITE(122609), t186217, uint32_t(5)); }); });
(void)({ const Value t186219 = P15_82936; ({ const Value t186220[] = {TX(8802), Value(0.0), Value(1.68), Value(0.36), ({ const Value t186221[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_82937, undefined, t186221, uint32_t(1)); })}; invoke(t186219, NM(37), SITE(122610), t186220, uint32_t(5)); }); });
(void)({ const Value t186222 = P15_82936; ({ const Value t186223[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t186224[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_82937, undefined, t186224, uint32_t(1)); })}; invoke(t186222, NM(107), SITE(122611), t186223, uint32_t(5)); }); });
(void)({ const Value t186225 = P15_82936; ({ const Value t186226[] = {TX(8802), Value(0.0), Value(1.72), Value(0.34), ({ const Value t186227[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_82937, undefined, t186227, uint32_t(1)); })}; invoke(t186225, NM(37), SITE(122612), t186226, uint32_t(5)); }); });
(void)({ const Value t186228 = P15_82936; ({ const Value t186229[] = {TX(8803), Value(0.0), Value(0.98), Value(0.15), ({ const Value t186230[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_82937, undefined, t186230, uint32_t(1)); })}; invoke(t186228, NM(37), SITE(122613), t186229, uint32_t(5)); }); });
return undefined;
}
// mat5 102030
Value f13664(Value q2_83135, Value K_83123, Value T5_83126) { 
return ({ const Value t186751 = K_83123; ({ const Value t186752[] = {({ const Value t186753 = T5_83126; ({ const Value t186754[] = {q2_83135}; invoke(t186753, NM(663), SITE(122895), t186754, uint32_t(1)); }); })}; invoke(t186751, NM(248), SITE(122896), t186752, uint32_t(1)); }); });
}
// function 103228
Value w13751(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_83439 = c[0]; 
(void)({ const Value t187244 = ({ const Value t187243[] = {get(self, NM(4), SITE(123185))}; call(G.heavenOf_1624, undefined, t187243, uint32_t(1)); }); ({ const Value t187245[] = {K_83439}; invoke(t187244, NM(1215), SITE(123186), t187245, uint32_t(1)); }); });
return Value(1.0);
}
// paint 103243
Value w13753(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_83444 = c[0]; Value draw4_83445 = c[1]; 
(void)({ const Value t187254 = ({ const Value t187253 = get(at15_83444, NM(347), SITE(123193)); truthy(t187253) ? t187253 : Value(0.0); }); set(self, NM(873), t187254, SITE(123194)); t187254; });
{ Finally fin_187255([&] {
(void)({ const double t187256 = 0.0; set(self, NM(873), Value(t187256), SITE(123195)); t187256; });
});
{
return ({ const Value t187257 = self; ({ const Value t187258[] = {at15_83444, draw4_83445}; invoke(t187257, NM(3148), SITE(123196), t187258, uint32_t(2)); }); });
}
}
}
// run_ 103265
Value w13758(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at15_83446 = c.fn->held_()[0]; Box* leaf4_83457 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_83456 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_83455 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_83447 = c.fn->held_()[4]; Box* notes_83454 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_83506 = c[0]; Value W10_83507 = c[1]; Value H7_83508 = c[2]; Value m4_83509 = c[3]; Value ox2_83510 = c[4]; Value oy2_83511 = c[5]; Value k2_83512 = c[6]; Value t187319 = c[7]; if (t187319.undef()) t187319 = k2_83512; Value k22_83513 = t187319; Value see3_83514 = c[8]; 
double f3_83515 = (num(m4_83509) * num(get(at15_83446, NM(133), SITE(123241)))); double low9_83516 = 0.5;
(void)({ const Value t187320 = c3_83506; ({ const Value t187321[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t187320, NM(1069), SITE(123242), t187321, uint32_t(6)); }); });
(void)({ const Value t187322 = c3_83506; ({ const Value t187323[] = {Value(0.0), Value(0.0), get(get(c3_83506, NM(1523), SITE(123243)), NM(27), SITE(123244)), get(get(c3_83506, NM(1523), SITE(123245)), NM(40), SITE(123246))}; invoke(t187322, NM(1822), SITE(123247), t187323, uint32_t(4)); }); });
(void)({ const Value t187324 = c3_83506; ({ const Value t187325[] = {k2_83512, Value(0.0), Value(0.0), k22_83513, Value(0.0), Value(0.0)}; invoke(t187324, NM(1069), SITE(123248), t187325, uint32_t(6)); }); });
(void)({ const Value t187326 = self; ({ const Value t187327[] = {c3_83506, Value(4000.0), Value(3000.0), made(SHAPE(1980), {get(at15_83446, NM(77), SITE(123249)), Value((f3_83515 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w13759, "", 1, {at15_83446, c3_83506, k2_83512, k22_83513, ox2_83510, oy2_83511, see3_83514, Value(reinterpret_cast<uint64_t>(leaf4_83457), 0), Value(reinterpret_cast<uint64_t>(hue3_83456), 0), Value(reinterpret_cast<uint64_t>(tone3_83455), 0), draw4_83447, m4_83509, Value(reinterpret_cast<uint64_t>(notes_83454), 0), self}, 2))}; invoke(t187326, NM(2073), SITE(123250), t187327, uint32_t(5)); }); });
return undefined;
}
// function 103388
Value w13775(const Call& c) { (void)c;      
return undefined;
}
// function 103500
Value w13790(const Call& c) { (void)c;   const Value S37_83619 = c.fn->held_()[0]; const Value W9_83620 = c.fn->held_()[1];  Value o_83630 = c[0]; 
return f13786(({ const Value t187580[] = {o_83630}; call(S37_83619, undefined, t187580, uint32_t(1)); }), W9_83620);
}
// function 105628
Value w13923(const Call& c) { Globals& G = *now_; (void)c;   const Value b_84374 = c.fn->held_()[0]; const Value t_84375 = c.fn->held_()[1];  Value v_84376 = c[0]; Value i_84377 = c[1]; 
return ({ const Value t188712[] = {v_84376, element(b_84374, i_84377), t_84375}; call(G.mix3_225, undefined, t188712, uint32_t(3)); });
}
// line8 107487
Value f14051(Value X_85260, Value Y_85261, double d_85262, double y02_85263, double y12_85264, double sag_85265, double w_85266, Value c2_85267, Value K_85229) { 
double m3_85268 = (num(add(X_85260, Y_85261)) / 2.0); double y_85269 = (((y02_85263 + y12_85264) / 2.0) - sag_85265);
(void)({ const Value t190222 = K_85229; ({ const Value t190223[] = {X_85260, Value(y02_85263), Value(d_85262), Value(m3_85268), Value(y_85269), Value(d_85262), Value(w_85266), c2_85267}; invoke(t190222, NM(603), SITE(124883), t190223, uint32_t(8)); }); });
(void)({ const Value t190224 = K_85229; ({ const Value t190225[] = {Value(m3_85268), Value(y_85269), Value(d_85262), Y_85261, Value(y12_85264), Value(d_85262), Value(w_85266), c2_85267}; invoke(t190224, NM(603), SITE(124884), t190225, uint32_t(8)); }); });
return undefined;
}
// build 108284
Value w14114(const Call& c) { Globals& G = *now_; (void)c;     Value K_85609 = c[0]; Value X_85610 = c[1]; Value near13_85611 = c[2]; Value s2_85612 = c[3]; 
Value wallc_85613 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_85614 = get(K_85609, NM(140), SITE(125464)); Value ZONES_85615 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end_85617 = add(get(K_85609, NM(298), SITE(125465)), Value(206.0));
(void)({ const Value t191422 = K_85609; ({ const Value t191423[] = {Value(8.0), Value(function(w14116, "", 2, {end_85617, K_85609, wallc_85613, ZONES_85615}, 2))}; invoke(t191422, NM(991), SITE(125466), t191423, uint32_t(2)); }); });
(void)({ const Value t191424 = K_85609; ({ const Value t191425[] = {add(X_85610, Value(13.0)), Value(8.0)}; invoke(t191424, NM(53), SITE(125467), t191425, uint32_t(2)); }); });
(void)({ const Value t191426 = K_85609; ({ const Value t191427[] = {Value(8.0), Value(function(w14117, "", 3, {end_85617, K_85609, wallc_85613}, 2))}; invoke(t191426, NM(991), SITE(125468), t191427, uint32_t(2)); }); });
(void)({ const Value t191428 = K_85609; ({ const Value t191429[] = {add(X_85610, Value(13.0)), Value(0.0)}; invoke(t191428, NM(53), SITE(125469), t191429, uint32_t(2)); }); });
{ double x_85635 = (num(X_85610) - 4.0);
for (; ({ double t191431 = x_85635; (t191431 < Jmin(num(add(X_85610, Value(30.0))), num(end_85617))); }); (void)(x_85635 = (x_85635 + 8.5))) {
{
double e_85636 = ({ double t191432 = (x_85635 + 8.5); Jmin(t191432, num(add(X_85610, Value(30.0)))); });
(void)({ const Value t191433 = K_85609; ({ const Value t191434[] = {Value(x_85635), Value(e_85636), Value(0.0), get(get(K_85609, NM(1797), SITE(125470)), NM(264), SITE(125471)), Value(17.0), ({ const Value t191435[] = {wallc_85613, Value(0.92)}; call(G.dim8_3573, undefined, t191435, uint32_t(2)); })}; invoke(t191433, NM(356), SITE(125472), t191434, uint32_t(6)); }); });
(void)({ const Value t191436 = K_85609; ({ const Value t191437[] = {Value(x_85635), Value(e_85636), Value(1.0), Value(1.5), Value(16.97), f14115(Value(x_85635), ZONES_85615)}; invoke(t191436, NM(356), SITE(125473), t191437, uint32_t(6)); }); });
}
} }
(void)({ const Value t191438 = K_85609; ({ const Value t191439[] = {Value((num(X_85610) - 4.0)), add(X_85610, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t191438, NM(356), SITE(125474), t191439, uint32_t(6)); }); });
(void)({ const Value t191440 = K_85609; ({ const Value t191441[] = {Value((num(X_85610) - 4.0)), add(X_85610, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t191440, NM(356), SITE(125475), t191441, uint32_t(6)); }); });
if (((Jmod(num(n3_85614), 2.0) == 0.0) && less(X_85610, end_85617, 0))) {
(void)({ const Value t191442 = K_85609; ({ const Value t191443[] = {TX(8870), add(X_85610, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f14115(X_85610, ZONES_85615), made(SHAPE(2007), {Value(0.2)})}; invoke(t191442, NM(1795), SITE(125476), t191443, uint32_t(7)); }); });
}
if (truthy(({ const double t191444 = Jmod(num(n3_85614), 2.0); !truthy(t191444) ? Value(t191444) : Value(less(X_85610, end_85617, 0)); }))) {
{
(void)({ const Value t191445 = K_85609; ({ const Value t191446[] = {add(X_85610, Value(6.0)), Value(16.0)}; invoke(t191445, NM(53), SITE(125477), t191446, uint32_t(2)); }); });
(void)({ const Value t191447 = K_85609; ({ const Value t191448[] = {add(X_85610, Value(5.0)), add(X_85610, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t191447, NM(107), SITE(125478), t191448, uint32_t(7)); }); });
(void)({ const Value t191449 = K_85609; ({ const Value t191450[] = {add(X_85610, Value(5.1)), add(X_85610, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t191449, NM(107), SITE(125479), t191450, uint32_t(7)); }); });
(void)({ const Value t191451 = K_85609; ({ const Value t191452[] = {add(X_85610, Value(5.1)), add(X_85610, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t191451, NM(356), SITE(125480), t191452, uint32_t(7)); }); });
(void)({ const Value t191453 = K_85609; ({ const Value t191454[] = {TX(8871), add(X_85610, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_3574, NM(347), SITE(125481)), made(SHAPE(166), {Value(2.0)})}; invoke(t191453, NM(1795), SITE(125482), t191454, uint32_t(7)); }); });
(void)({ const Value t191455 = get(K_85609, NM(273), SITE(125483)); ({ const Value t191456[] = {made(SHAPE(647), {add(X_85610, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t191455, NM(2), SITE(125484), t191456, uint32_t(1)); }); });
}
}
double who4_85618 = (less(near13_85611, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t191457(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t191457.next();) { const Value t191458 = listOf(t191457.now()); Value d_85637 = element(t191458, 0.0); Value k_85638 = element(t191458, 1.0);
{ double x_85639 = (num(X_85610) - 3.0);
for (; ({ double t191460 = x_85639; less(Value(t191460), add(X_85610, Value(29.0)), 0); }); (void)(x_85639 = (x_85639 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_85639 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t191461 = x_85639; (t191461 > (num(end_85617) - 4.0)); }))) {
continue;
}
Value h4_85640 = ({ const Value t191462 = K_85609; invoke(t191462, NM(152), SITE(125485), nullptr, uint32_t(0)); }); Value h22_85641 = ({ const Value t191463 = K_85609; invoke(t191463, NM(152), SITE(125486), nullptr, uint32_t(0)); });
if (((less(d_85637, Value(2.0), 0) && (x_85639 > (-46.0))) && (x_85639 < 74.0))) {
continue;
}
if (less(h4_85640, Value((who4_85618 * (truthy(k_85638) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t191464 = K_85609; ({ const Value t191465[] = {Value(x_85639), d_85637, ({ const Value t191466[] = {({ Value t191467 = G.CARS2_3577; element(t191467, double(i32((num(h22_85641) * num(lengthOf(G.CARS2_3577, SITE(125487))))) | i32(0.0))); }), Value(0.9)}; call(G.dim8_3573, undefined, t191466, uint32_t(2)); }), Value(Jmod((num(h22_85641) * 7.0), 1.0))}; invoke(t191464, NM(561), SITE(125488), t191465, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t191468 = K_85609; ({ const Value t191469[] = {add(X_85610, Value(13.0)), Value(1.0)}; invoke(t191468, NM(53), SITE(125489), t191469, uint32_t(2)); }); });
if ((less(X_85610, Value((-45.0)), 1) && less(X_85610, Value(90.0), 0))) {
{
for (Walk t191470(((((num(X_85610) - 3.0) < 24.5) && less(add(X_85610, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_85610) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_85610) - 3.0), 24.5)), add(X_85610, Value(29.0))})}) : listed({listed({Value((num(X_85610) - 3.0)), Value(Jmin(num(add(X_85610, Value(29.0))), 90.0))})}))); t191470.next();) { const Value t191471 = listOf(t191470.now()); Value a2_85642 = element(t191471, 0.0); Value b_85643 = element(t191471, 1.0);
if (less(b_85643, add(a2_85642, Value(1.0)), 1)) {
{
(void)({ const double t191472 = (0.46 * num(near13_85611)); set(K_85609, NM(542), Value(t191472), SITE(125490)); t191472; });
(void)({ const Value t191473 = K_85609; ({ const Value t191474[] = {a2_85642, b_85643, Value(1.5), Value(0.8)}; invoke(t191473, NM(1738), SITE(125491), t191474, uint32_t(4)); }); });
(void)({ const double t191475 = (0.2 * num(near13_85611)); set(K_85609, NM(542), Value(t191475), SITE(125492)); t191475; });
(void)({ const Value t191476 = K_85609; ({ const Value t191477[] = {a2_85642, b_85643, Value(2.3), Value(1.1), Value(0.3)}; invoke(t191476, NM(1738), SITE(125493), t191477, uint32_t(5)); }); });
}
}
}
(void)({ const double t191478 = 1.0; set(K_85609, NM(542), Value(t191478), SITE(125494)); t191478; });
}
}
if ((less(s2_85612, Value(0.0), 0) && equal(n3_85614, Value(0.0)))) {
{
(void)({ const Value t191479 = K_85609; ({ const Value t191480[] = {add(X_85610, Value(2.0)), Value(1.2)}; invoke(t191479, NM(53), SITE(125495), t191480, uint32_t(2)); }); });
(void)({ const Value t191481 = K_85609; ({ const Value t191482[] = {add(X_85610, Value(1.6)), add(X_85610, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t191481, NM(107), SITE(125496), t191482, uint32_t(7)); }); });
(void)({ const Value t191483 = K_85609; ({ const Value t191484[] = {add(X_85610, Value(1.7)), add(X_85610, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t191483, NM(356), SITE(125497), t191484, uint32_t(6)); }); });
(void)({ const Value t191485 = K_85609; ({ const Value t191486[] = {add(X_85610, Value(1.7)), add(X_85610, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t191485, NM(356), SITE(125498), t191486, uint32_t(6)); }); });
(void)({ const Value t191487 = K_85609; ({ const Value t191488[] = {add(X_85610, Value(2.3)), add(X_85610, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t191487, NM(356), SITE(125499), t191488, uint32_t(7)); }); });
(void)({ const Value t191489 = K_85609; ({ const Value t191490[] = {add(X_85610, Value(1.75)), add(X_85610, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t191489, NM(107), SITE(125500), t191490, uint32_t(7)); }); });
(void)({ const Value t191491 = K_85609; ({ const Value t191492[] = {add(X_85610, Value(1.77)), add(X_85610, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_3574, NM(1748), SITE(125501))}; invoke(t191491, NM(356), SITE(125502), t191492, uint32_t(6)); }); });
(void)({ const Value t191493 = K_85609; ({ const Value t191494[] = {add(X_85610, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t191493, NM(561), SITE(125503), t191494, uint32_t(4)); }); });
(void)({ const Value t191495 = K_85609; ({ const Value t191496[] = {add(X_85610, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t191495, NM(561), SITE(125504), t191496, uint32_t(4)); }); });
}
}
if ((less(s2_85612, Value(0.0), 0) && equal(n3_85614, Value(1.0)))) {
{
(void)({ const Value t191497 = K_85609; ({ const Value t191498[] = {add(X_85610, Value(9.0)), Value(3.0)}; invoke(t191497, NM(53), SITE(125505), t191498, uint32_t(2)); }); });
(void)({ const Value t191499 = K_85609; ({ const Value t191500[] = {add(X_85610, Value(7.0)), add(X_85610, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t191499, NM(107), SITE(125506), t191500, uint32_t(7)); }); });
(void)({ const Value t191501 = K_85609; ({ const Value t191502[] = {add(X_85610, Value(7.0)), add(X_85610, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t191501, NM(356), SITE(125507), t191502, uint32_t(6)); }); });
(void)({ const Value t191503 = K_85609; ({ const Value t191504[] = {add(X_85610, Value(7.1)), add(X_85610, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t191503, NM(356), SITE(125508), t191504, uint32_t(7)); }); });
for (Walk t191505(listed({Value(7.0), Value(8.8), Value(10.54)})); t191505.next();) { Value q2_85644 = t191505.now();
(void)({ const Value t191506 = K_85609; ({ const Value t191507[] = {add(X_85610, q2_85644), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t191506, NM(478), SITE(125509), t191507, uint32_t(6)); }); });
}
(void)({ const Value t191508 = K_85609; ({ const Value t191509[] = {add(X_85610, Value(6.8)), add(X_85610, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t191508, NM(107), SITE(125510), t191509, uint32_t(7)); }); });
(void)({ const Value t191510 = K_85609; ({ const Value t191511[] = {add(X_85610, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t191510, NM(1682), SITE(125511), t191511, uint32_t(4)); }); });
(void)({ const Value t191512 = K_85609; ({ const Value t191513[] = {TX(3892), add(X_85610, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_3574, NM(218), SITE(125512))}; invoke(t191512, NM(1795), SITE(125513), t191513, uint32_t(6)); }); });
(void)({ const Value t191514 = get(K_85609, NM(273), SITE(125514)); ({ const Value t191515[] = {made(SHAPE(647), {add(X_85610, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t191514, NM(2), SITE(125515), t191515, uint32_t(1)); }); });
}
}
if ((less(s2_85612, Value(0.0), 1) && equal(n3_85614, Value(1.0)))) {
{
(void)({ const Value t191516 = K_85609; ({ const Value t191517[] = {add(X_85610, Value(9.0)), Value(14.0)}; invoke(t191516, NM(53), SITE(125516), t191517, uint32_t(2)); }); });
(void)({ const Value t191518 = K_85609; ({ const Value t191519[] = {add(X_85610, Value(5.0)), add(X_85610, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K_85609, NM(1797), SITE(125517)), NM(264), SITE(125518)), ({ const Value t191520[] = {wallc_85613, Value(1.04)}; call(G.dim8_3573, undefined, t191520, uint32_t(2)); })}; invoke(t191518, NM(107), SITE(125519), t191519, uint32_t(7)); }); });
(void)({ const Value t191521 = K_85609; ({ const Value t191522[] = {add(X_85610, Value(7.6)), add(X_85610, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t191521, NM(356), SITE(125520), t191522, uint32_t(6)); }); });
(void)({ const Value t191523 = K_85609; ({ const Value t191524[] = {add(X_85610, Value(8.0)), add(X_85610, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t191523, NM(356), SITE(125521), t191524, uint32_t(7)); }); });
(void)({ const Value t191525 = K_85609; ({ const Value t191526[] = {add(X_85610, Value(7.7)), add(X_85610, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3574, NM(1748), SITE(125522))}; invoke(t191525, NM(356), SITE(125523), t191526, uint32_t(6)); }); });
(void)({ const Value t191527 = K_85609; ({ const Value t191528[] = {add(X_85610, Value(9.9)), add(X_85610, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3574, NM(1748), SITE(125524))}; invoke(t191527, NM(356), SITE(125525), t191528, uint32_t(6)); }); });
(void)({ const Value t191529 = K_85609; ({ const Value t191530[] = {add(X_85610, Value(8.7)), add(X_85610, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t191529, NM(356), SITE(125526), t191530, uint32_t(7)); }); });
(void)({ const Value t191531 = K_85609; ({ const Value t191532[] = {TX(8870), add(X_85610, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(166), {Value(2.0)})}; invoke(t191531, NM(1795), SITE(125527), t191532, uint32_t(7)); }); });
(void)({ const Value t191533 = get(K_85609, NM(273), SITE(125528)); ({ const Value t191534[] = {made(SHAPE(647), {add(X_85610, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t191533, NM(2), SITE(125529), t191534, uint32_t(1)); }); });
}
}
if ((less(s2_85612, Value(0.0), 0) && equal(n3_85614, Value(2.0)))) {
(void)({ const Value t191535 = K_85609; ({ const Value t191536[] = {add(X_85610, Value(3.4)), Value(8.8)}; invoke(t191535, NM(3184), SITE(125530), t191536, uint32_t(2)); }); });
}
if (((less(s2_85612, Value(0.0), 1) && (Jmod(num(n3_85614), 3.0) == 2.0)) && less(X_85610, Value((num(end_85617) - 40.0)), 0))) {
{
(void)({ const Value t191537 = K_85609; ({ const Value t191538[] = {add(X_85610, Value(12.0)), Value(13.0)}; invoke(t191537, NM(53), SITE(125531), t191538, uint32_t(2)); }); });
(void)({ const Value t191539 = K_85609; ({ const Value t191540[] = {add(X_85610, Value(2.0)), add(X_85610, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t191541[] = {wallc_85613, Value(0.8)}; call(G.dim8_3573, undefined, t191541, uint32_t(2)); })}; invoke(t191539, NM(434), SITE(125532), t191540, uint32_t(7)); }); });
(void)({ const Value t191542 = K_85609; ({ const Value t191543[] = {listed({listed({add(X_85610, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_85610, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_85610, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_85610, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t191544[] = {wallc_85613, Value(0.84)}; call(G.dim8_3573, undefined, t191544, uint32_t(2)); })}; invoke(t191542, NM(674), SITE(125533), t191543, uint32_t(2)); }); });
{ double i_85645 = 0.0;
for (; (i_85645 < 6.0); (i_85645 = (i_85645 + 1.0))) {
(void)({ const Value t191546 = K_85609; ({ const Value t191547[] = {listed({listed({({ Value t191548 = add(X_85610, Value(3.0)); add(t191548, Value((i_85645 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t191549 = add(X_85610, Value(4.7)); add(t191549, Value((i_85645 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t191550 = add(X_85610, Value(4.7)); add(t191550, Value((i_85645 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t191551 = add(X_85610, Value(3.0)); add(t191551, Value((i_85645 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_85645) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t191546, NM(674), SITE(125534), t191547, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 108286
Value w14116(const Call& c) { Globals& G = *now_; (void)c;   const Value end_85617 = c.fn->held_()[0]; const Value K_85609 = c.fn->held_()[1]; const Value wallc_85613 = c.fn->held_()[2]; const Value ZONES_85615 = c.fn->held_()[3];  Value x_85620 = c[0]; Value i_85621 = c[1]; 
if (less(x_85620, end_85617, 1)) {
return undefined;
}
for (Walk t191552(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t191552.next();) { const Value t191553 = listOf(t191552.now()); Value d_85622 = element(t191553, 0.0); Value w_85623 = element(t191553, 1.0);
{
(void)({ const Value t191554 = K_85609; ({ const Value t191555[] = {x_85620, d_85622}; invoke(t191554, NM(53), SITE(125535), t191555, uint32_t(2)); }); });
(void)({ const Value t191556 = K_85609; ({ const Value t191557[] = {Value((num(x_85620) - (num(w_85623) / 2.0))), add(x_85620, Value((num(w_85623) / 2.0))), d_85622, add(d_85622, w_85623), Value(0.0), get(get(K_85609, NM(1797), SITE(125536)), NM(264), SITE(125537)), wallc_85613}; invoke(t191556, NM(107), SITE(125538), t191557, uint32_t(7)); }); });
if (less(d_85622, Value(7.0), 0)) {
{
(void)({ const Value t191558 = K_85609; ({ const Value t191559[] = {Value(((num(x_85620) - (num(w_85623) / 2.0)) - 0.01)), add(add(x_85620, Value((num(w_85623) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_85622) - 0.012)), f14115(x_85620, ZONES_85615)}; invoke(t191558, NM(356), SITE(125539), t191559, uint32_t(6)); }); });
(void)({ const Value t191560 = K_85609; ({ const Value t191561[] = {Value(((num(x_85620) - (num(w_85623) / 2.0)) - 0.012)), d_85622, add(d_85622, w_85623), Value(0.12), Value(1.25), ({ const Value t191562[] = {f14115(x_85620, ZONES_85615), Value(0.9)}; call(G.dim8_3573, undefined, t191562, uint32_t(2)); })}; invoke(t191560, NM(109), SITE(125540), t191561, uint32_t(6)); }); });
}
}
if (less(d_85622, Value(1.0), 0)) {
{
Value t_85624 = ({ const Value t191563 = Value(toStr(Value(Jmod((Jmod(num(i_85621), 100.0) + 100.0), 100.0)))); ({ const Value t191564[] = {Value(2.0), TX(10)}; invoke(t191563, NM(1015), SITE(125541), t191564, uint32_t(2)); }); });
(void)({ const Value t191565 = K_85609; ({ const Value t191566[] = {t_85624, x_85620, Value(1.42), Value((num(d_85622) - 0.015)), Value(0.34), get(G.C2_3574, NM(347), SITE(125542))}; invoke(t191565, NM(1795), SITE(125543), t191566, uint32_t(6)); }); });
(void)({ const Value t191567 = K_85609; ({ const Value t191568[] = {t_85624, Value(((num(x_85620) - (num(w_85623) / 2.0)) - 0.015)), Value(2.15), add(d_85622, Value((num(w_85623) / 2.0))), Value(0.4), get(G.C2_3574, NM(347), SITE(125544)), made(SHAPE(2008), {Value(1.0)})}; invoke(t191567, NM(1795), SITE(125545), t191568, uint32_t(7)); }); });
if ((less(x_85620, Value((-10.0)), 1) && less(x_85620, add(get(K_85609, NM(298), SITE(125546)), Value(60.0)), 0))) {
{
{ double j_85625 = 0.0;
for (; (j_85625 < 4.0); (j_85625 = (j_85625 + 1.0))) {
{
(void)({ const Value t191570 = K_85609; ({ const Value t191571[] = {Value((num(x_85620) - 0.62)), Value((({ double t191572 = (num(x_85620) - 0.02); (t191572 - (num(w_85623) / 2.0)); }) + 0.3)), Value((num(d_85622) - 0.1)), add(d_85622, Value(0.62)), Value((j_85625 * 0.22)), Value(((j_85625 * 0.22) + 0.2)), (truthy(double(i32(j_85625) & i32(1.0))) ? ({ const Value t191573[] = {get(G.C2_3574, NM(779), SITE(125547)), Value(1.35)}; call(G.dim8_3573, undefined, t191573, uint32_t(2)); }) : ({ const Value t191574[] = {get(G.C2_3574, NM(347), SITE(125548)), Value(0.82)}; call(G.dim8_3573, undefined, t191574, uint32_t(2)); }))}; invoke(t191570, NM(107), SITE(125549), t191571, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// narrow 109909
Value w14210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_86043 = c[0]; 
if (truthy(({ const Value t192340 = ({ const Value t192339[] = {get(self, NM(4), SITE(126116)), Value((num(s2_86043) - 2.0)), add(s2_86043, Value(2.0))}; call(G.locksNear_2843, undefined, t192339, uint32_t(3)); }); ({ const Value t192341[] = {Value(function(w14211, "", 1, {s2_86043}, 2))}; invoke(t192340, NM(55), SITE(126117), t192341, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_86044 = get(({ const Value t192342 = get(self, NM(4), SITE(126118)); ({ const Value t192343[] = {s2_86043}; invoke(t192342, NM(112), SITE(126119), t192343, uint32_t(1)); }); }), NM(900), SITE(126120));
return ({ const bool t192350 = (((!!truthy(t_86044) && less(s2_86043, get(t_86044, NM(77), SITE(126121)), 1)) && less(s2_86043, get(t_86044, NM(75), SITE(126122)), 0)) && !truthy(({ const Value t192344 = get(t_86044, NM(76), SITE(126123)); ({ const Value t192345[] = {Value(function(w14212, "", 1, {s2_86043}, 2))}; invoke(t192344, NM(55), SITE(126124), t192345, uint32_t(1)); }); }))); t192350 ? Value(t192350) : ({ const Value t192348 = ({ const Value t192346 = get(self, NM(4), SITE(126125)); ({ const Value t192347[] = {Value((num(s2_86043) - 1.0)), add(s2_86043, Value(1.0)), TX(47)}; invoke(t192346, NM(74), SITE(126126), t192347, uint32_t(3)); }); }); ({ const Value t192349[] = {Value(function(w14213, "", 1, {s2_86043}, 2))}; invoke(t192348, NM(55), SITE(126127), t192349, uint32_t(1)); }); }); });
}
// field 110063
Value w14241(const Call& c) { (void)c; Value self = c.self;    Value f3_86204 = c[0]; Value u_86205 = c[1]; Value t192556 = c[2]; if (t192556.undef()) t192556 = Value(0.0); Value d_86206 = t192556; 
return Value(function(w14242, "ARC", 2, {}, 2));
}
// function 110101
Value w14251(const Call& c) { (void)c;   const Value fine_86228 = c.fn->held_()[0];  Value f3_86258 = c[0]; 
return f14248(f3_86258, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_86228);
}
// r0 110274
Value f14292(Value f3_86504) { 
return add(get(f3_86504, NM(1704), SITE(126528)), Value(1.2));
}
Value w14292(const Call& c) { (void)c;  return Value(f14292(c[0])); }
// function 110299
Value w14303(const Call& c) { (void)c;   const Value L3_86486 = c.fn->held_()[0]; const Value pt_86488 = c.fn->held_()[1]; const Value f3_86524 = c.fn->held_()[2]; const Value c2_86525 = c.fn->held_()[3];  Value A3_86526 = c[0]; Value B13_86527 = c[1]; Value C6_86528 = c[2]; Value D10_86529 = c[3]; 
return ({ const Value t193091 = L3_86486; ({ const Value t193092[] = {({ Arr* t193093 = array(2); t193093->push(f3_86524); spread(t193093, A3_86526); const Value t193093r = call(pt_86488, undefined, t193093->a, uint32_t(t193093->n)); keep(t193093); t193093r; }), ({ Arr* t193094 = array(2); t193094->push(f3_86524); spread(t193094, B13_86527); const Value t193094r = call(pt_86488, undefined, t193094->a, uint32_t(t193094->n)); keep(t193094); t193094r; }), ({ Arr* t193095 = array(2); t193095->push(f3_86524); spread(t193095, C6_86528); const Value t193095r = call(pt_86488, undefined, t193095->a, uint32_t(t193095->n)); keep(t193095); t193095r; }), ({ Arr* t193096 = array(2); t193096->push(f3_86524); spread(t193096, D10_86529); const Value t193096r = call(pt_86488, undefined, t193096->a, uint32_t(t193096->n)); keep(t193096); t193096r; }), c2_86525, Value(18.0)}; invoke(t193091, NM(1650), SITE(126536), t193092, uint32_t(6)); }); });
}
// function 110445
Value w14336(const Call& c) { (void)c;   const Value clip2_86736 = c.fn->held_()[0]; const Value side7_86740 = c.fn->held_()[1]; const Value z0_86747 = c.fn->held_()[2]; const Value k_86729 = c.fn->held_()[3];  Value f3_86748 = c[0]; 
Value z2_86749 = (truthy(clip2_86736) ? ({ const Value t193343[] = {side7_86740, get(f3_86748, NM(77), SITE(126648)), z0_86747}; call(clip2_86736, undefined, t193343, uint32_t(3)); }) : z0_86747); Value shut3_86750 = ({ const Value t193346 = clip2_86736; !truthy(t193346) ? t193346 : ({ const Value t193344 = get(get(k_86729, NM(1324), SITE(126649)), NM(3104), SITE(126650)); ({ const Value t193345[] = {Value(function(w14337, "", 1, {f3_86748}, 2))}; invoke(t193344, NM(55), SITE(126651), t193345, uint32_t(1)); }); }); });
return Value((less(side7_86740, Value(0.0), 0) ? ({ double t193347 = (30.0 - num(z2_86749)); Jmin(t193347, (truthy(shut3_86750) ? (-8.6) : (-num(get(f3_86748, NM(1688), SITE(126652)))))); }) : ({ double t193348 = (num(add(get(f3_86748, NM(1704), SITE(126653)), z2_86749)) - 35.6); Jmax(t193348, num((truthy(shut3_86750) ? add(get(f3_86748, NM(1704), SITE(126654)), Value(1.6)) : get(f3_86748, NM(1689), SITE(126655))))); })));
}
// middle2 111429
Value w14490(const Call& c) { Globals& G = *now_; (void)c;     Value p_87472 = c[0]; 
double a2_87473 = 0.0; double x_87474 = 0.0;
{ double i_87475 = 0.0; double j_87476 = (num(lengthOf(p_87472, SITE(127563))) - 1.0);
for (; ({ double t194367 = i_87475; less(Value(t194367), lengthOf(p_87472, SITE(127564)), 0); }); (void)(j_87476 = ({ const double t194365 = i_87475; i_87475 = (t194365 + 1.0); t194365; }))) {
{
double k_87477 = ({ double t194370 = ({ Value t194368 = element(element(p_87472, j_87476), 0.0); (num(t194368) * num(element(element(p_87472, i_87475), 1.0))); }); (t194370 - ({ Value t194369 = element(element(p_87472, i_87475), 0.0); (num(t194369) * num(element(element(p_87472, j_87476), 1.0))); })); });
(void)(a2_87473 = (a2_87473 + k_87477));
(void)(x_87474 = ({ double t194372 = x_87474; (t194372 + (num(({ Value t194371 = element(element(p_87472, j_87476), 0.0); add(t194371, element(element(p_87472, i_87475), 0.0)); })) * k_87477)); }));
}
} }
return (less(({ const Value t194374[] = {Value(a2_87473)}; call(G.abs10_3691, undefined, t194374, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_87472, 0.0), 0.0) : Value(({ double t194373 = (x_87474 / 3.0); (t194373 / a2_87473); })));
}
// between3 112729
Value w14560(const Call& c) { Globals& G = *now_; (void)c;     Value a2_87622 = c[0]; Value b_87623 = c[1]; 
return add(a2_87622, Value(({ double t194644 = (num(b_87623) - num(a2_87622)); (t194644 * num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)))); })));
}
// piece 115106
Value w14702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88346 = c[0]; Value len2_88347 = c[1]; Value step4_88348 = c[2]; Value D10_88349 = c[3]; Value fine_88350 = c[4]; 
Value w_88351 = get(self, NM(4), SITE(129004)); Value T5_88352 = get(self, NM(147), SITE(129005)); double S03_88353 = (num(k_88346) * num(len2_88347)); Value o0_88354 = ({ const Value t196271 = T5_88352; ({ const Value t196272[] = {Value(S03_88353), Value(object())}; invoke(t196271, NM(53), SITE(129006), t196272, uint32_t(2)); }); }); Value ox_88355 = get(o0_88354, NM(7), SITE(129007)); Value oy_88356 = get(o0_88354, NM(8), SITE(129008)); Value oz_88357 = get(o0_88354, NM(133), SITE(129009)); Value L3_88358 = ({ const Value t196273[] = {Value((truthy(fine_88350) ? 4000.0 : 2400.0))}; construct(G.Heap_3882, t196273, uint32_t(1)); });
Value walls2_88359 = null; Value plain11_88360 = null;
Value out10_88361 = made(SHAPE(2054), {Value(S03_88353), len2_88347, ox_88355, oy_88356, oz_88357, Value(array()), Value(array()), Value(array())}); double N8_88362 = Jround((num(len2_88347) / num(step4_88348))); Value P15_88363 = Value(array());
Value M7_88364 = ({ Value t196275; t196275 = ({ const Value t196276 = get(self, NM(340), SITE(129010)); if (t196276.none()) goto L196274; ({ const Value t196277[] = {Value(S03_88353), add(Value(S03_88353), len2_88347)}; invoke(t196276, NM(212), SITE(129011), t196277, uint32_t(2)); }); }); L196274: t196275; }); Value list5_88365 = ({ const Value t196278 = w_88351; ({ const Value t196279[] = {Value((S03_88353 - 700.0)), add(add(Value(S03_88353), len2_88347), Value(700.0))}; invoke(t196278, NM(74), SITE(129012), t196279, uint32_t(2)); }); }); Value near13_88366 = ({ const Value t196280 = list5_88365; set(out10_88361, NM(74), t196280, SITE(129013)); t196280; }); Value tun_88367 = ({ const Value t196281 = list5_88365; ({ const Value t196282[] = {Value(function(w14703, "", 1, {}, 2))}; invoke(t196281, NM(52), SITE(129014), t196282, uint32_t(1)); }); }); Value bri_88368 = ({ const Value t196283 = list5_88365; ({ const Value t196284[] = {Value(function(w14704, "", 1, {}, 2))}; invoke(t196283, NM(52), SITE(129015), t196284, uint32_t(1)); }); }); Value town2_88369 = ({ const Value t196285 = list5_88365; ({ const Value t196286[] = {Value(function(w14705, "", 1, {}, 2))}; invoke(t196285, NM(52), SITE(129016), t196286, uint32_t(1)); }); }); Value stops2_88370 = ({ const Value t196287 = list5_88365; ({ const Value t196288[] = {Value(function(w14706, "", 1, {}, 2))}; invoke(t196287, NM(52), SITE(129017), t196288, uint32_t(1)); }); });

Value line8_88374 = Value(function(w14713, "line8", 1, {T5_88352, w_88351, ox_88355, oy_88356, oz_88357, stops2_88370, tun_88367, self}, 2));
{ double i_88401 = 0.0;
for (; (i_88401 <= N8_88362); (i_88401 = (i_88401 + 1.0))) {
(void)({ const Value t196290 = P15_88363; ({ const Value t196291[] = {({ const Value t196292[] = {Value((S03_88353 + (i_88401 * num(step4_88348))))}; call(line8_88374, undefined, t196292, uint32_t(1)); })}; invoke(t196290, NM(2), SITE(129018), t196291, uint32_t(1)); }); });
} }
Value LG_88375 = ({ const Value t196293 = P15_88363; invoke(t196293, NM(226), SITE(129019), nullptr, uint32_t(0)); }); Value more7_88376 = ({ const Value t196294 = self; ({ const Value t196295[] = {Value(S03_88353), len2_88347, fine_88350}; invoke(t196294, NM(1040), SITE(129020), t196295, uint32_t(3)); }); });
for (Walk t196296(more7_88376); t196296.next();) { Value s2_88402 = t196296.now();
if ((less(s2_88402, Value((S03_88353 + 0.005)), 1) && less(s2_88402, Value((num(add(Value(S03_88353), len2_88347)) - 0.005)), 0))) {
(void)({ const Value t196297 = LG_88375; ({ const Value t196298[] = {({ const Value t196299[] = {s2_88402}; call(line8_88374, undefined, t196299, uint32_t(1)); })}; invoke(t196297, NM(2), SITE(129021), t196298, uint32_t(1)); }); });
}
}
if (({ Value t196300 = lengthOf(LG_88375, SITE(129022)); less(t196300, lengthOf(P15_88363, SITE(129023)), 1); })) {
{
(void)({ const Value t196301 = LG_88375; ({ const Value t196302[] = {Value(function(w14714, "", 2, {}, 2))}; invoke(t196301, NM(67), SITE(129024), t196302, uint32_t(1)); }); });
{ double i_88405 = (num(lengthOf(LG_88375, SITE(129025))) - 2.0);
for (; (i_88405 > 0.0); (i_88405 = (i_88405 - 1.0))) {
if ((({ Value t196304 = get(element(LG_88375, (i_88405 + 1.0)), NM(77), SITE(129026)); (num(t196304) - num(get(element(LG_88375, i_88405), NM(77), SITE(129027)))); }) < 0.000001)) {
(void)({ const Value t196305 = LG_88375; ({ const Value t196306[] = {Value(i_88405), Value(1.0)}; invoke(t196305, NM(333), SITE(129028), t196306, uint32_t(2)); }); });
}
} }
}
}
double NG_88377 = (num(lengthOf(LG_88375, SITE(129029))) - 1.0);
Value at15_88378 = Value(function(w14715, "at15", 3, {oy_88356}, 2));
Value lines5_88379 = ({ const Value t196311 = ({ Value t196308; t196308 = ({ const Value t196309 = get(self, NM(1096), SITE(129030)); if (t196309.none()) goto L196307; ({ const Value t196310[] = {Value(S03_88353), add(Value(S03_88353), len2_88347)}; invoke(t196309, NM(212), SITE(129031), t196310, uint32_t(2)); }); }); L196307: t196308; }); truthy(t196311) ? t196311 : Value(array()); }); Value seen2_88380 = (truthy(M7_88364) ? Value(array()) : ({ const Value t196316 = ({ const Value t196314 = ({ const Value t196312 = list5_88365; ({ const Value t196313[] = {Value(function(w14716, "", 1, {}, 2))}; invoke(t196312, NM(52), SITE(129032), t196313, uint32_t(1)); }); }); ({ const Value t196315[] = {Value(function(w14717, "", 1, {self}, 2))}; invoke(t196314, NM(16), SITE(129033), t196315, uint32_t(1)); }); }); ({ const Value t196317[] = {Value(function(w14718, "", 1, {}, 2))}; invoke(t196316, NM(52), SITE(129034), t196317, uint32_t(1)); }); }));
for (Walk t196318(listed({Value((-1.0)), Value(1.0)})); t196318.next();) { Value side7_88416 = t196318.now();
{
Value span7_88417 = Value(function(w14720, "span7", 1, {M7_88364, w_88351, fine_88350, D10_88349, side7_88416, lines5_88379, at15_88378, k_88346, seen2_88380, oy_88356, self}, 2)); Value col_88418 = ({ const Value t196319 = LG_88375; ({ const Value t196320[] = {span7_88417}; invoke(t196319, NM(16), SITE(129035), t196320, uint32_t(1)); }); });
(void)({ const Value t196321 = LG_88375; ({ const Value t196322[] = {Value(function(w14722, "", 2, {col_88418, side7_88416, at15_88378, oy_88356, self}, 2))}; invoke(t196321, NM(21), SITE(129036), t196322, uint32_t(1)); }); });
Value J4_88419 = ({ const Value t196323[] = {D10_88349}; call(G.outer_3859, undefined, t196323, uint32_t(1)); }); Value run9_88420 = construct(global(NM(412), SITE(129037)), nullptr, uint32_t(0)); Value hid_88421 = construct(global(NM(472), SITE(129038)), nullptr, uint32_t(0));
if (truthy(({ const Value t196325 = fine_88350; !truthy(t196325) ? t196325 : ({ const Value t196324 = self; invoke(t196324, NM(2802), SITE(129039), nullptr, uint32_t(0)); }); }))) {
{
{ double a2_88468 = 0.0; double i_88469 = 1.0;
for (; (i_88469 <= NG_88377); (i_88469 = (i_88469 + 1.0))) {
if (truthy(({ const Value t196327[] = {Value((num(get(element(LG_88375, i_88469), NM(77), SITE(129040))) - S03_88353))}; call(G.onGrid_3860, undefined, t196327, uint32_t(1)); }))) {
{
bool dry6_88470 = (({ double t196328 = i_88469; (t196328 - a2_88468); }) > 1.0);
{ double e_88471 = a2_88468;
for (; (dry6_88470 && ({ double t196330 = e_88471; (t196330 <= i_88469); })); (e_88471 = (e_88471 + 1.0))) {
{ Value j_88472 = J4_88419;
for (; (dry6_88470 && ({ Value t196332 = j_88472; less(t196332, lengthOf(element(col_88418, e_88471), SITE(129041)), 0); })); (j_88472 = Value((num(j_88472) + 1.0)))) {
if (!equal(get(({ Value t196333 = element(col_88418, e_88471); element(t196333, j_88472); }), NM(508), SITE(129042)), null)) {
(void)(dry6_88470 = false);
}
} }
} }
if (dry6_88470) {
{
(void)({ const Value t196334 = run9_88420; ({ const Value t196335[] = {Value(a2_88468), Value(i_88469)}; invoke(t196334, NM(194), SITE(129043), t196335, uint32_t(2)); }); });
{ double e_88473 = a2_88468;
for (; ({ double t196337 = e_88473; (t196337 < i_88469); }); (e_88473 = (e_88473 + 1.0))) {
{
if (({ double t196338 = e_88473; (t196338 > a2_88468); })) {
{
double u_88474 = ({ double t196341 = ({ Value t196339 = get(element(LG_88375, e_88473), NM(77), SITE(129044)); (num(t196339) - num(get(element(LG_88375, a2_88468), NM(77), SITE(129045)))); }); (t196341 / ({ Value t196340 = get(element(LG_88375, i_88469), NM(77), SITE(129046)); (num(t196340) - num(get(element(LG_88375, a2_88468), NM(77), SITE(129047)))); })); });
{ Value j_88475 = J4_88419;
for (; ({ Value t196343 = j_88475; less(t196343, lengthOf(element(col_88418, e_88473), SITE(129048)), 0); }); (j_88475 = Value((num(j_88475) + 1.0)))) {
{
Value q2_88476 = ({ Value t196344 = element(col_88418, e_88473); element(t196344, j_88475); }); Value x_88477 = ({ Value t196345 = element(col_88418, a2_88468); element(t196345, j_88475); }); Value y_88478 = ({ Value t196346 = element(col_88418, i_88469); element(t196346, j_88475); });
(void)({ const Value t196349 = ({ const Value t196347 = get(x_88477, NM(236), SITE(129049)); ({ const Value t196348[] = {Value(function(w14723, "", 2, {y_88478, Value(u_88474)}, 2))}; invoke(t196347, NM(16), SITE(129050), t196348, uint32_t(1)); }); }); set(q2_88476, NM(236), t196349, SITE(129051)); t196349; });
(void)({ const Value t196351 = ({ const Value t196350[] = {get(x_88477, NM(197), SITE(129052)), get(y_88478, NM(197), SITE(129053)), Value(u_88474)}; call(G.mix3_225, undefined, t196350, uint32_t(3)); }); set(q2_88476, NM(197), t196351, SITE(129054)); t196351; });
(void)({ const Value t196353 = ({ const Value t196352[] = {get(x_88477, NM(1091), SITE(129055)), get(y_88478, NM(1091), SITE(129056)), Value(u_88474)}; call(G.mix3_225, undefined, t196352, uint32_t(3)); }); set(q2_88476, NM(1091), t196353, SITE(129057)); t196353; });
(void)({ const Value t196355 = ({ const Value t196354[] = {get(x_88477, NM(133), SITE(129058)), get(y_88478, NM(133), SITE(129059)), Value(u_88474)}; call(G.mix3_225, undefined, t196354, uint32_t(3)); }); set(q2_88476, NM(133), t196355, SITE(129060)); t196355; });
}
} }
}
}
(void)({ const Value t196356 = hid_88421; ({ const Value t196357[] = {Value(e_88473)}; invoke(t196356, NM(247), SITE(129061), t196357, uint32_t(1)); }); });
}
} }
}
}
(void)(a2_88468 = i_88469);
}
}
} }
}
}
Value yardOf_88422 = Value(function(w14724, "yardOf", 2, {fine_88350, side7_88416, stops2_88370, town2_88369}, 2)); Value ctx_88423 = made(SHAPE(2055), {M7_88364, step4_88348, Value(function(w14727, "x", 1, {}, 2)), Value(function(w14728, "W", 1, {side7_88416}, 2)), Value(function(w14729, "flat", 1, {side7_88416}, 2)), (truthy(({ const Value t196358 = lengthOf(town2_88369, SITE(129062)); !truthy(t196358) ? t196358 : fine_88350; })) ? yardOf_88422 : null), null, Value(false), null, null, Value(false), null, Value(equal(D10_88349, G.DALED_3866)), listed({Value(!truthy(({ const Value t196359 = self; ({ const Value t196360[] = {Value((num(k_88346) - 1.0))}; invoke(t196359, NM(1708), SITE(129063), t196360, uint32_t(1)); }); }))), Value(!truthy(({ const Value t196361 = self; ({ const Value t196362[] = {add(k_88346, Value(1.0))}; invoke(t196361, NM(1708), SITE(129064), t196362, uint32_t(1)); }); })))}), null, Value(0.0), Value(false)});
if (truthy(get(ctx_88423, NM(1712), SITE(129065)))) {
{
Value q2_88488 = ({ const Value t196363 = self; ({ const Value t196364[] = {({ const Value t196368 = get(({ Value t196367 = get(get(self, NM(78), SITE(129066)), NM(389), SITE(129067)); element(t196367, element(({ const Value t196365 = w_88351; ({ const Value t196366[] = {Value((S03_88353 + (num(len2_88347) / 2.0)))}; invoke(t196365, NM(416), SITE(129068), t196366, uint32_t(1)); }); }), 0.0)); }), NM(1441), SITE(129069)); !t196368.none() ? t196368 : get(get(w_88351, NM(78), SITE(129070)), NM(1441), SITE(129071)); })}; invoke(t196363, NM(966), SITE(129072), t196364, uint32_t(1)); }); });
if (!truthy(({ const Value t196369 = global(NM(169), SITE(129073)); ({ const Value t196370[] = {q2_88488}; invoke(t196369, NM(1492), SITE(129074), t196370, uint32_t(1)); }); }))) {
(void)(q2_88488 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
(void)({ const Value t196371 = q2_88488; set(ctx_88423, NM(1441), t196371, SITE(129075)); t196371; });
(void)({ const bool t196377 = (({ Value t196376 = ({ const Value t196372 = global(NM(14), SITE(129076)); ({ Arr* t196373 = array(1); spread(t196373, q2_88488); const Value t196373r = invoke(t196372, NM(303), SITE(129077), t196373->a, uint32_t(t196373->n)); keep(t196373); t196373r; }); }); (num(t196376) - num(({ const Value t196374 = global(NM(14), SITE(129078)); ({ Arr* t196375 = array(1); spread(t196375, q2_88488); const Value t196375r = invoke(t196374, NM(302), SITE(129079), t196375->a, uint32_t(t196375->n)); keep(t196375); t196375r; }); }))); }) < 34.0); set(ctx_88423, NM(1713), Value(t196377), SITE(129080)); t196377; });
}
}
{
Value K_88489 = ({ const Value t196379 = self; Value t196378 = get(t196379, NM(521), SITE(129081)); if (!truthy(t196378)) { t196378 = construct(global(NM(412), SITE(129083)), nullptr, uint32_t(0)); set(t196379, NM(521), t196378, SITE(129082)); } t196378; });
if (less(get(K_88489, NM(192), SITE(129084)), Value(400.0), 1)) {
(void)({ const Value t196380 = K_88489; invoke(t196380, NM(193), SITE(129085), nullptr, uint32_t(0)); });
}
(void)({ const Value t196381 = f14733(Value((S03_88353 - num(step4_88348))), K_88489, line8_88374, span7_88417, fine_88350, D10_88349, side7_88416); set(ctx_88423, NM(1339), t196381, SITE(129086)); t196381; });
(void)({ const Value t196382 = f14733(add(add(Value(S03_88353), len2_88347), step4_88348), K_88489, line8_88374, span7_88417, fine_88350, D10_88349, side7_88416); set(ctx_88423, NM(1351), t196382, SITE(129087)); t196382; });
(void)({ const Value t196383 = LG_88375; ({ const Value t196384[] = {Value(function(w14735, "", 2, {Value(NG_88377), col_88418, K_88489, fine_88350, D10_88349, side7_88416}, 2))}; invoke(t196383, NM(21), SITE(129088), t196384, uint32_t(1)); }); });
}
for (Walk t196385(col_88418); t196385.next();) { Value l_88503 = t196385.now();
{
Value r_88504 = get(element(l_88503, 0.0), NM(133), SITE(129089)); Value o_88505 = null;
for (Walk t196386(l_88503); t196386.next();) { Value q2_88506 = t196386.now();
{
if (truthy(o_88505)) {
(void)(r_88504 = ({ Value t196390 = r_88504; add(t196390, Value(({ double t196389 = ({ Value t196387 = get(q2_88506, NM(133), SITE(129090)); (num(t196387) - num(get(o_88505, NM(133), SITE(129091)))); }); Jhypot(t196389, ({ Value t196388 = get(q2_88506, NM(197), SITE(129092)); (num(t196388) - num(get(o_88505, NM(197), SITE(129093)))); })); }))); }));
}
(void)({ const Value t196391 = r_88504; set(q2_88506, NM(351), t196391, SITE(129094)); t196391; });
(void)(o_88505 = q2_88506);
}
}
}
}
(void)f3875(self, LG_88375, col_88418, side7_88416, ctx_88423);
for (Walk t196392(({ Arr* t196394 = array(1); spread(t196394, run9_88420); Value{t196394}; })); t196392.next();) { const Value t196393 = listOf(t196392.now()); Value a2_88507 = element(t196393, 0.0); Value b_88508 = element(t196393, 1.0);
if (truthy(({ const Value t196399 = ({ const Value t196395 = element(col_88418, a2_88507); ({ const Value t196396[] = {Value(function(w14736, "", 2, {J4_88419}, 2))}; invoke(t196395, NM(55), SITE(129095), t196396, uint32_t(1)); }); }); truthy(t196399) ? t196399 : ({ const Value t196397 = element(col_88418, b_88508); ({ const Value t196398[] = {Value(function(w14737, "", 2, {J4_88419}, 2))}; invoke(t196397, NM(55), SITE(129096), t196398, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t196400 = run9_88420; ({ const Value t196401[] = {a2_88507}; invoke(t196400, NM(516), SITE(129097), t196401, uint32_t(1)); }); });
{ Value e_88513 = a2_88507;
for (; less(e_88513, b_88508, 0); (e_88513 = Value((num(e_88513) + 1.0)))) {
(void)({ const Value t196403 = hid_88421; ({ const Value t196404[] = {e_88513}; invoke(t196403, NM(516), SITE(129098), t196404, uint32_t(1)); }); });
} }
}
}
}
for (Walk t196405(run9_88420); t196405.next();) { const Value t196406 = listOf(t196405.now()); Value a2_88514 = element(t196406, 0.0); Value b_88515 = element(t196406, 1.0);
{ Value e_88516 = add(a2_88514, Value(1.0));
for (; less(e_88516, b_88515, 0); (e_88516 = Value((num(e_88516) + 1.0)))) {
{
double u_88517 = ({ double t196410 = ({ Value t196408 = get(element(LG_88375, e_88516), NM(77), SITE(129099)); (num(t196408) - num(get(element(LG_88375, a2_88514), NM(77), SITE(129100)))); }); (t196410 / ({ Value t196409 = get(element(LG_88375, b_88515), NM(77), SITE(129101)); (num(t196409) - num(get(element(LG_88375, a2_88514), NM(77), SITE(129102)))); })); }); Value q2_88518 = element(element(col_88418, e_88516), J4_88419); Value x_88519 = element(element(col_88418, a2_88514), J4_88419); Value y_88520 = element(element(col_88418, b_88515), J4_88419); Value K_88521 = get(q2_88518, NM(1016), SITE(129103)); Value A3_88522 = get(x_88519, NM(1016), SITE(129104)); Value B13_88523 = get(y_88520, NM(1016), SITE(129105));
(void)({ const Value t196412 = ({ const Value t196411[] = {get(x_88519, NM(351), SITE(129106)), get(y_88520, NM(351), SITE(129107)), Value(u_88517)}; call(G.mix3_225, undefined, t196411, uint32_t(3)); }); set(q2_88518, NM(351), t196412, SITE(129108)); t196412; });
for (Walk t196413(listed({TX(1467), TX(1444), TX(8917), TX(8918)})); t196413.next();) { Value k2_88524 = t196413.now();
if ((({ Value t196414 = element(A3_88522, k2_88524); !equal(t196414, ({ 0.0; undefined; })); }) && ({ Value t196415 = element(B13_88523, k2_88524); !equal(t196415, ({ 0.0; undefined; })); }))) {
(void)({ const Value t196417 = ({ const Value t196416[] = {element(A3_88522, k2_88524), element(B13_88523, k2_88524), Value(u_88517)}; call(G.mix3_225, undefined, t196416, uint32_t(3)); }); put(K_88521, k2_88524, t196417); t196417; });
}
}
(void)({ const Value t196419 = ({ const Value t196418[] = {get(A3_88522, NM(154), SITE(129109)), get(B13_88523, NM(154), SITE(129110)), Value(u_88517)}; call(G.mixc11_3868, undefined, t196418, uint32_t(3)); }); set(K_88521, NM(154), t196419, SITE(129111)); t196419; });
if (truthy(({ const Value t196420 = get(A3_88522, NM(354), SITE(129112)); !truthy(t196420) ? t196420 : get(B13_88523, NM(354), SITE(129113)); }))) {
(void)({ const Value t196422 = ({ const Value t196421[] = {get(A3_88522, NM(354), SITE(129114)), get(B13_88523, NM(354), SITE(129115)), Value(u_88517)}; call(G.mixc11_3868, undefined, t196421, uint32_t(3)); }); set(K_88521, NM(354), t196422, SITE(129116)); t196422; });
}
(void)({ const Value t196427 = (truthy(({ const Value t196426 = get(A3_88522, NM(877), SITE(129122)); !truthy(t196426) ? t196426 : get(B13_88523, NM(877), SITE(129123)); })) ? ({ const Value t196423[] = {get(A3_88522, NM(877), SITE(129117)), get(B13_88523, NM(877), SITE(129118)), Value(u_88517)}; call(G.mixc11_3868, undefined, t196423, uint32_t(3)); }) : ({ const Value t196425 = ({ const Value t196424 = get(A3_88522, NM(877), SITE(129119)); truthy(t196424) ? t196424 : get(B13_88523, NM(877), SITE(129120)); }); truthy(t196425) ? t196425 : get(K_88521, NM(877), SITE(129121)); })); set(K_88521, NM(877), t196427, SITE(129124)); t196427; });
}
} }
}
(void)({ const Value t196428 = LG_88375; ({ const Value t196429[] = {Value(function(w14738, "", 2, {col_88418, side7_88416}, 2))}; invoke(t196428, NM(21), SITE(129125), t196429, uint32_t(1)); }); });
(void)({ const Value t196430 = get(ctx_88423, NM(7), SITE(129126)); set(LG_88375, NM(7), t196430, SITE(129127)); t196430; });
{ Box* i_88527 = box(Value(0.0));
for (bool t196431 = false;; t196431 = true) { if (t196431) { i_88527 = box(i_88527->v); (i_88527->v = Value((num(i_88527->v) + 1.0)));
 } if (!less(i_88527->v, Value(NG_88377), 0)) break;
{ Box* j_88528 = box(Value(0.0));
for (bool t196432 = false;; t196432 = true) { if (t196432) { j_88528 = box(j_88528->v); (j_88528->v = Value((num(j_88528->v) + 1.0)));
 } if (!({ Value t196433 = j_88528->v; less(t196433, add(lengthOf(D10_88349, SITE(129128)), Value(2.0)), 0); })) break;
{
Value far7_88529 = ({ const bool t196436 = less(j_88528->v, J4_88419, 3); !t196436 ? Value(t196436) : ({ const Value t196434 = hid_88421; ({ const Value t196435[] = {i_88527->v}; invoke(t196434, NM(57), SITE(129129), t196435, uint32_t(1)); }); }); });
if (truthy(({ const Value t196439 = far7_88529; !truthy(t196439) ? t196439 : Value(!truthy(({ const Value t196437 = run9_88420; ({ const Value t196438[] = {i_88527->v}; invoke(t196437, NM(57), SITE(129130), t196438, uint32_t(1)); }); }))); }))) {
continue;
}
Value i1_88530 = (truthy(far7_88529) ? ({ const Value t196440 = run9_88420; ({ const Value t196441[] = {i_88527->v}; invoke(t196440, NM(191), SITE(129131), t196441, uint32_t(1)); }); }) : add(i_88527->v, Value(1.0))); double step5_88531 = ({ Value t196442 = get(element(LG_88375, i1_88530), NM(77), SITE(129132)); (num(t196442) - num(get(element(LG_88375, i_88527->v), NM(77), SITE(129133)))); });
Value a2_88532 = ({ Value t196443 = element(col_88418, i_88527->v); element(t196443, j_88528->v); }); Value b_88533 = ({ Value t196444 = element(col_88418, i1_88530); element(t196444, j_88528->v); });
Value c2_88534 = ({ Value t196445 = element(col_88418, i1_88530); element(t196445, add(j_88528->v, Value(1.0))); }); Value d_88535 = ({ Value t196446 = element(col_88418, i_88527->v); element(t196446, add(j_88528->v, Value(1.0))); });
if (equal(D10_88349, G.DALED_3866)) {
{
Value lo_88538 = (truthy(({ Value t196448 = G.MORE_3867; element(t196448, j_88528->v); })) ? element(({ Value t196447 = G.MORE_3867; element(t196447, j_88528->v); }), 0.0) : j_88528->v); Value up6_88539 = (truthy(({ Value t196449 = G.MORE_3867; element(t196449, add(j_88528->v, Value(1.0))); })) ? lo_88538 : add(j_88528->v, Value(1.0)));
if ((equal(i_88527->v, Value(0.0)) && !truthy(({ const Value t196450 = self; ({ const Value t196451[] = {Value((num(k_88346) - 1.0))}; invoke(t196450, NM(1708), SITE(129134), t196451, uint32_t(1)); }); })))) {
{
(void)(a2_88532 = element(element(col_88418, i_88527->v), lo_88538));
(void)(d_88535 = element(element(col_88418, i_88527->v), up6_88539));
}
}
if ((equal(i1_88530, Value(NG_88377)) && !truthy(({ const Value t196452 = self; ({ const Value t196453[] = {add(k_88346, Value(1.0))}; invoke(t196452, NM(1708), SITE(129135), t196453, uint32_t(1)); }); })))) {
{
(void)(b_88533 = element(element(col_88418, i1_88530), lo_88538));
(void)(c2_88534 = element(element(col_88418, i1_88530), up6_88539));
}
}
}
}
if (truthy(get(c2_88534, NM(468), SITE(129136)))) {
(void)(c2_88534 = get(c2_88534, NM(468), SITE(129137)));
}
if (truthy(get(d_88535, NM(468), SITE(129138)))) {
(void)(d_88535 = get(d_88535, NM(468), SITE(129139)));
}
if (({ double t196457 = ({ Value t196454 = get(a2_88532, NM(197), SITE(129140)); Value t196455 = get(b_88533, NM(197), SITE(129141)); Value t196456 = get(c2_88534, NM(197), SITE(129142)); Jmax(Jmax(Jmax(num(t196454), num(t196455)), num(t196456)), num(get(d_88535, NM(197), SITE(129143)))); }); (t196457 < (num(get(element(LG_88375, i_88527->v), NM(215), SITE(129144))) - 880.0)); })) {
continue;
}
if (truthy(({ const bool t196461 = !truthy(far7_88529); !t196461 ? Value(t196461) : ({ const Value t196460 = ({ const Value t196458 = get(element(LG_88375, i_88527->v), NM(1700), SITE(129145)); !truthy(t196458) ? t196458 : Value(!truthy(get(element(LG_88375, add(i_88527->v, Value(1.0))), NM(1700), SITE(129146)))); }); truthy(t196460) ? t196460 : ({ const bool t196459 = !truthy(get(element(LG_88375, i_88527->v), NM(1700), SITE(129147))); !t196459 ? Value(t196459) : get(element(LG_88375, add(i_88527->v, Value(1.0))), NM(1700), SITE(129148)); }); }); }))) {
{
if (!truthy(M7_88364)) {
{
if (truthy(({ const Value t196465 = ({ const Value t196462 = fine_88350; truthy(t196462) ? t196462 : Value(less(get(a2_88532, NM(232), SITE(129149)), Value(1.6), 1)); }); !truthy(t196465) ? t196465 : Value(((less(get(a2_88532, NM(232), SITE(129150)), Value(1.6), 0) || (std::fabs(({ Value t196463 = get(a2_88532, NM(197), SITE(129151)); (num(t196463) - num(get(b_88533, NM(197), SITE(129152)))); })) > 0.3)) || (std::fabs(({ Value t196464 = get(c2_88534, NM(197), SITE(129153)); (num(t196464) - num(get(d_88535, NM(197), SITE(129154)))); })) > 0.3))); }))) {
continue;
}
}
} else {
{
double w0_88540 = (less(side7_88416, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_88534, NM(232), SITE(129155)), Value(w0_88540), 2)) {
continue;
}
if (less(get(a2_88532, NM(232), SITE(129156)), Value(w0_88540), 0)) {
{
double u_88541 = ({ double t196467 = (w0_88540 - num(get(a2_88532, NM(232), SITE(129157)))); (t196467 / ({ Value t196466 = get(c2_88534, NM(232), SITE(129158)); (num(t196466) - num(get(a2_88532, NM(232), SITE(129159)))); })); });
(void)(a2_88532 = ({ Value t196468 = a2_88532; Value t196469 = d_88535; f14739(t196468, t196469, element(LG_88375, i_88527->v), u_88541, w0_88540, at15_88378, side7_88416, oy_88356); }));
(void)(b_88533 = ({ Value t196470 = b_88533; Value t196471 = c2_88534; f14739(t196470, t196471, element(LG_88375, add(i_88527->v, Value(1.0))), u_88541, w0_88540, at15_88378, side7_88416, oy_88356); }));
Value low9_88543 = (truthy(get(element(LG_88375, i_88527->v), NM(1700), SITE(129160))) ? b_88533 : a2_88532); Value up6_88544 = (truthy(get(element(LG_88375, i_88527->v), NM(1700), SITE(129161))) ? a2_88532 : b_88533); Value lp_88545 = (truthy(get(element(LG_88375, i_88527->v), NM(1700), SITE(129162))) ? element(LG_88375, add(i_88527->v, Value(1.0))) : element(LG_88375, i_88527->v)); double o_88546 = (num(side7_88416) * num(add((less(side7_88416, Value(0.0), 0) ? get(lp_88545, NM(1688), SITE(129163)) : get(lp_88545, NM(1689), SITE(129164))), Value(w0_88540)))); Value C22_88549 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step5_88531 > 1.0)) {
(void)({ const Value t196472 = L3_88358; ({ const Value t196473[] = {f14741(low9_88543, up6_88544, LG_88375, i_88527, lp_88545, at15_88378, o_88546, oy_88356), f14741(up6_88544, up6_88544, LG_88375, i_88527, lp_88545, at15_88378, o_88546, oy_88356), f14740(up6_88544), f14740(low9_88543), C22_88549, Value(3.0)}; invoke(t196472, NM(1650), SITE(129165), t196473, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over22_88536 = ({ const Value t196476 = ({ const Value t196475 = ({ const bool t196474 = !truthy(M7_88364); !t196474 ? Value(t196474) : get(element(LG_88375, i_88527->v), NM(1700), SITE(129166)); }); !truthy(t196475) ? t196475 : get(element(LG_88375, add(i_88527->v, Value(1.0))), NM(1700), SITE(129167)); }); !truthy(t196476) ? t196476 : Value(less(get(a2_88532, NM(232), SITE(129168)), Value(17.0), 0)); }); Value sm_88537 = add(get(element(LG_88375, i_88527->v), NM(77), SITE(129169)), Value((step5_88531 / 2.0)));
if (truthy(({ const Value t196477 = M7_88364; !truthy(t196477) ? t196477 : Value((step5_88531 < 0.1)); }))) {
{
Value q2_88557 = ({ const Value t196478 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t196479[] = {Value(function(w14742, "", 1, {w_88351, Value(reinterpret_cast<uint64_t>(j_88528), 0), side7_88416}, 2))}; invoke(t196478, NM(16), SITE(129170), t196479, uint32_t(1)); }); });
Value lo_88558 = (({ Value t196480 = get(d_88535, NM(197), SITE(129171)); less(t196480, get(c2_88534, NM(197), SITE(129172)), 0); }) ? listed({a2_88532, d_88535}) : listed({b_88533, c2_88534})); Value hi_88559 = (({ Value t196481 = get(d_88535, NM(197), SITE(129173)); less(t196481, get(c2_88534, NM(197), SITE(129174)), 0); }) ? listed({b_88533, c2_88534}) : listed({a2_88532, d_88535}));
if ((({ Value t196482 = get(element(hi_88559, 1.0), NM(197), SITE(129175)); (num(t196482) - num(get(element(lo_88558, 1.0), NM(197), SITE(129176)))); }) > 1.5)) {
{
double u_88562 = (0.16 / Jmax(0.4, ({ Value t196483 = get(element(lo_88558, 1.0), NM(232), SITE(129177)); (num(t196483) - num(get(element(lo_88558, 0.0), NM(232), SITE(129178)))); })));
(void)({ const Value t196484 = L3_88358; ({ const Value t196485[] = {({ Value t196486 = element(lo_88558, 1.0); f14743(t196486, element(lo_88558, 0.0), u_88562); }), get(element(lo_88558, 1.0), NM(236), SITE(129179)), get(element(hi_88559, 1.0), NM(236), SITE(129180)), ({ Value t196487 = element(hi_88559, 1.0); f14743(t196487, element(hi_88559, 0.0), u_88562); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t196484, NM(1650), SITE(129181), t196485, uint32_t(6)); }); });
}
}

if (less(side7_88416, Value(0.0), 0)) {
(void)({ const Value t196488 = L3_88358; ({ const Value t196489[] = {get(d_88535, NM(236), SITE(129182)), get(a2_88532, NM(236), SITE(129183)), get(b_88533, NM(236), SITE(129184)), get(c2_88534, NM(236), SITE(129185)), q2_88557, Value(3.0), f14745(d_88535, ctx_88423, side7_88416), f14745(a2_88532, ctx_88423, side7_88416), f14745(b_88533, ctx_88423, side7_88416), f14745(c2_88534, ctx_88423, side7_88416)}; invoke(t196488, NM(1650), SITE(129186), t196489, uint32_t(10)); }); });
} else {
(void)({ const Value t196490 = L3_88358; ({ const Value t196491[] = {get(a2_88532, NM(236), SITE(129187)), get(d_88535, NM(236), SITE(129188)), get(c2_88534, NM(236), SITE(129189)), get(b_88533, NM(236), SITE(129190)), q2_88557, Value(3.0), f14745(a2_88532, ctx_88423, side7_88416), f14745(d_88535, ctx_88423, side7_88416), f14745(c2_88534, ctx_88423, side7_88416), f14745(b_88533, ctx_88423, side7_88416)}; invoke(t196490, NM(1650), SITE(129191), t196491, uint32_t(10)); }); });
}
continue;
}
}
if (truthy(({ const bool t196492 = (((less(side7_88416, Value(0.0), 0) && !truthy(M7_88364)) && less(get(a2_88532, NM(232), SITE(129192)), Value(1.0), 1)) && less(get(a2_88532, NM(232), SITE(129193)), Value(4.0), 0)); !t196492 ? Value(t196492) : fine_88350; }))) {
{
Value s0_88570 = get(element(LG_88375, i_88527->v), NM(77), SITE(129194)); Value s1_88571 = get(element(LG_88375, add(i_88527->v, Value(1.0))), NM(77), SITE(129195)); Value t0_88572 = ({ const Value t196493 = self; ({ const Value t196494[] = {s0_88570}; invoke(t196493, NM(356), SITE(129196), t196494, uint32_t(1)); }); }); Value t1_88573 = ({ const Value t196495 = self; ({ const Value t196496[] = {s1_88571}; invoke(t196495, NM(356), SITE(129197), t196496, uint32_t(1)); }); }); Value at__88574 = (less(t0_88572, t1_88573, 1) ? s0_88570 : s1_88571); Value g_88575 = ({ const bool t196502 = (Jmax(num(t0_88572), num(t1_88573)) > 0.2); !t196502 ? Value(t196502) : ({ const Value t196501 = element(({ const Value t196497 = get(self, NM(78), SITE(129198)); ({ const Value t196498[] = {Value((num(sm_88537) - 1.0)), add(sm_88537, Value(1.0))}; invoke(t196497, NM(1380), SITE(129199), t196498, uint32_t(2)); }); }), 0.0); truthy(t196501) ? t196501 : element(({ const Value t196499 = get(self, NM(78), SITE(129200)); ({ const Value t196500[] = {Value((num(at__88574) - 0.5)), add(at__88574, Value(0.5))}; invoke(t196499, NM(1380), SITE(129201), t196500, uint32_t(2)); }); }), 0.0); }); });
if (truthy(g_88575)) {
{
(void)({ Value t196505 = ({ Value t196503 = walls2_88359; if (!truthy(t196503)) { t196503 = ({ const Value t196504[] = {Value(4000.0)}; construct(G.Heap_3882, t196504, uint32_t(1)); }); walls2_88359 = t196503; } t196503; }); Value t196506 = a2_88532; Value t196507 = b_88533; Value t196508 = c2_88534; Value t196509 = d_88535; f3955(self, t196505, t196506, t196507, t196508, t196509, g_88575, ctx_88423, listed({Value(less(t0_88572, Value(0.2), 1)), Value(less(t1_88573, Value(0.2), 1))}), undefined); });
(void)({ Value t196512 = ({ Value t196510 = plain11_88360; if (!truthy(t196510)) { t196510 = ({ const Value t196511[] = {Value(600.0)}; construct(G.Heap_3882, t196511, uint32_t(1)); }); plain11_88360 = t196510; } t196510; }); Value t196513 = a2_88532; Value t196514 = b_88533; Value t196515 = c2_88534; Value t196516 = d_88535; f3955(self, t196512, t196513, t196514, t196515, t196516, g_88575, ctx_88423, listed({Value(less(t0_88572, Value(0.2), 1)), Value(less(t1_88573, Value(0.2), 1))}), Value(true)); });
continue;
}
}
}
}
(void)({ const Value t196517 = over22_88536; set(ctx_88423, NM(499), t196517, SITE(129202)); t196517; });
(void)({ const Value t196518 = fine_88350; set(ctx_88423, NM(858), t196518, SITE(129203)); t196518; });
(void)({ const Value t196527 = (truthy(({ const Value t196526 = ({ const Value t196524 = get(w_88351, NM(117), SITE(129207)); !truthy(t196524) ? t196524 : Value(({ Value t196523 = get(a2_88532, NM(232), SITE(129208)); less(t196523, ({ const Value t196522 = get(get(w_88351, NM(1797), SITE(129209)), NM(314), SITE(129210)); truthy(t196522) ? t196522 : Value(17.0); }), 0); })); }); !truthy(t196526) ? t196526 : ({ const Value t196525[] = {w_88351, sm_88537}; call(G.near11_3806, undefined, t196525, uint32_t(2)); }); })) ? ({ const Value t196519 = self; ({ const Value t196520[] = {({ const Value t196521 = get(get(w_88351, NM(1797), SITE(129204)), NM(684), SITE(129205)); truthy(t196521) ? t196521 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t196519, NM(296), SITE(129206), t196520, uint32_t(2)); }); }) : null); set(ctx_88423, NM(684), t196527, SITE(129211)); t196527; });
if (((({ Value t196528 = get(a2_88532, NM(197), SITE(129212)); Value t196529 = get(b_88533, NM(197), SITE(129213)); Value t196530 = get(c2_88534, NM(197), SITE(129214)); Jmin(Jmin(Jmin(num(t196528), num(t196529)), num(t196530)), num(get(d_88535, NM(197), SITE(129215)))); }) < 100000000.0) && !equal(({ const Value t196533 = ({ const Value t196532 = ({ const Value t196531 = get(a2_88532, NM(508), SITE(129216)); !t196531.none() ? t196531 : get(b_88533, NM(508), SITE(129217)); }); !t196532.none() ? t196532 : get(c2_88534, NM(508), SITE(129218)); }); !t196533.none() ? t196533 : get(d_88535, NM(508), SITE(129219)); }), null))) {
{
(void)({ const Value t196536 = ({ const Value t196534 = self; ({ const Value t196535[] = {sm_88537}; invoke(t196534, NM(3250), SITE(129220), t196535, uint32_t(1)); }); }); set(ctx_88423, NM(477), t196536, SITE(129221)); t196536; });
(void)({ const Value t196540 = ({ const Value t196539 = ({ const Value t196538 = ({ const Value t196537 = get(a2_88532, NM(508), SITE(129222)); !t196537.none() ? t196537 : get(b_88533, NM(508), SITE(129223)); }); !t196538.none() ? t196538 : get(c2_88534, NM(508), SITE(129224)); }); !t196539.none() ? t196539 : get(d_88535, NM(508), SITE(129225)); }); set(ctx_88423, NM(438), t196540, SITE(129226)); t196540; });
(void)({ const bool t196544 = ((!truthy(M7_88364) && less(side7_88416, Value(0.0), 0)) && !!truthy(get(({ Value t196543 = get(get(self, NM(78), SITE(129227)), NM(389), SITE(129228)); element(t196543, element(({ const Value t196541 = w_88351; ({ const Value t196542[] = {get(element(LG_88375, i_88527->v), NM(77), SITE(129229))}; invoke(t196541, NM(416), SITE(129230), t196542, uint32_t(1)); }); }), 0.0)); }), NM(47), SITE(129231)))); set(ctx_88423, NM(47), Value(t196544), SITE(129232)); t196544; });
}
}
if (truthy(({ const Value t196545 = far7_88529; !truthy(t196545) ? t196545 : Value(equal(j_88528->v, J4_88419)); }))) {
{
double h4_88576 = double(i32(num(add(i_88527->v, i1_88530))) >> (u32(1.0) & 31));
{ double e_88577 = num(i_88527->v);
for (; less(Value(e_88577), i1_88530, 0); (e_88577 = (e_88577 + 1.0))) {
{
Value p_88578 = ({ Value t196547 = element(col_88418, e_88577); element(t196547, j_88528->v); }); Value q2_88579 = ({ Value t196548 = element(col_88418, (e_88577 + 1.0)); element(t196548, j_88528->v); }); Value r_88580 = ((e_88577 < h4_88576) ? d_88535 : c2_88534);
(void)({ Value t196549 = (less(side7_88416, Value(0.0), 0) ? listed({r_88580, p_88578, q2_88579, r_88580}) : listed({p_88578, r_88580, r_88580, q2_88579})); f3893(self, L3_88358, t196549, side7_88416, ctx_88423, num(j_88528->v)); });
if (((e_88577 + 1.0) == h4_88576)) {
(void)({ Value t196550 = (less(side7_88416, Value(0.0), 0) ? listed({d_88535, q2_88579, c2_88534, c2_88534}) : listed({q2_88579, d_88535, c2_88534, c2_88534})); f3893(self, L3_88358, t196550, side7_88416, ctx_88423, num(j_88528->v)); });
}
}
} }
continue;
}
}
(void)({ Value t196551 = (less(side7_88416, Value(0.0), 0) ? listed({d_88535, a2_88532, b_88533, c2_88534}) : listed({a2_88532, d_88535, c2_88534, b_88533})); f3893(self, L3_88358, t196551, side7_88416, ctx_88423, num(j_88528->v)); });
}
} }
} }
}
}
if (truthy(({ Value t196553; t196553 = ({ const Value t196554 = M7_88364; if (t196554.none()) goto L196552; get(t196554, NM(147), SITE(129233)); }); L196552: t196553; }))) {
{ double i_88581 = 0.0;
for (; (i_88581 < NG_88377); (i_88581 = (i_88581 + 1.0))) {
{
Value a2_88582 = element(LG_88375, i_88581); Value b_88583 = element(LG_88375, (i_88581 + 1.0)); double ds_88584 = Jmax(6.0, ({ Value t196556 = get(b_88583, NM(77), SITE(129234)); (num(t196556) - num(get(a2_88582, NM(77), SITE(129235)))); }));
if (truthy(({ const Value t196557 = get(a2_88582, NM(1700), SITE(129236)); !truthy(t196557) ? t196557 : get(b_88583, NM(1700), SITE(129237)); }))) {
{
Value C6_88585 = ({ const Value t196558 = self; ({ const Value t196559[] = {({ Value t196561 = get(a2_88582, NM(77), SITE(129238)); add(t196561, Value((({ Value t196560 = get(b_88583, NM(77), SITE(129239)); (num(t196560) - num(get(a2_88582, NM(77), SITE(129240)))); }) / 2.0))); }), Value(55.0), get(a2_88582, NM(797), SITE(129241)), Value((-1.0))}; invoke(t196558, NM(1693), SITE(129242), t196559, uint32_t(4)); }); }); double up6_88586 = (std::fabs(({ Value t196562 = get(b_88583, NM(797), SITE(129243)); (num(t196562) - num(get(a2_88582, NM(797), SITE(129244)))); })) / ds_88584); Value sh3_88587 = ({ const Value t196563[] = {Value((1.0 + ((({ Value t196564 = get(a2_88582, NM(797), SITE(129245)); (num(t196564) - num(get(b_88583, NM(797), SITE(129246)))); }) / ds_88584) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_224, undefined, t196563, uint32_t(3)); });
(void)({ const Value t196565 = L3_88358; ({ const Value t196566[] = {({ double t196567 = (-num(get(a2_88582, NM(1688), SITE(129247)))); f14715(a2_88582, Value(t196567), get(a2_88582, NM(797), SITE(129248)), oy_88356); }), ({ Value t196568 = get(a2_88582, NM(1689), SITE(129249)); f14715(a2_88582, t196568, get(a2_88582, NM(3251), SITE(129250)), oy_88356); }), ({ Value t196569 = get(b_88583, NM(1689), SITE(129251)); f14715(b_88583, t196569, get(b_88583, NM(3251), SITE(129252)), oy_88356); }), ({ double t196570 = (-num(get(b_88583, NM(1688), SITE(129253)))); f14715(b_88583, Value(t196570), get(b_88583, NM(797), SITE(129254)), oy_88356); }), ({ const Value t196574 = ({ const Value t196571[] = {get(C6_88585, NM(154), SITE(129255)), ({ const Value t196572 = get(C6_88585, NM(354), SITE(129256)); truthy(t196572) ? t196572 : G.ROCK3_3873; }), Value(Jmax(0.45, num(({ const Value t196573[] = {Value(((up6_88586 - 0.55) / 0.7))}; call(G.clamp4_224, undefined, t196573, uint32_t(1)); }))))}; call(G.mixc11_3868, undefined, t196571, uint32_t(3)); }); ({ const Value t196575[] = {Value(function(w14747, "", 1, {sh3_88587}, 2))}; invoke(t196574, NM(16), SITE(129257), t196575, uint32_t(1)); }); }), Value(0.0), f14746(a2_88582, b_88583, a2_88582), ({ const Value t196576 = f14746(a2_88582, b_88583, a2_88582); ({ const Value t196577[] = {Value(function(w14748, "", 2, {}, 2))}; invoke(t196576, NM(16), SITE(129258), t196577, uint32_t(1)); }); }), ({ const Value t196578 = f14746(b_88583, b_88583, a2_88582); ({ const Value t196579[] = {Value(function(w14749, "", 2, {}, 2))}; invoke(t196578, NM(16), SITE(129259), t196579, uint32_t(1)); }); }), f14746(b_88583, b_88583, a2_88582)}; invoke(t196565, NM(1650), SITE(129260), t196566, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_88364)) {
(void)({ const Value t196580 = get(self, NM(340), SITE(129261)); ({ const Value t196581[] = {self, L3_88358, out10_88361, M7_88364, len2_88347, step4_88348, fine_88350}; invoke(t196580, NM(467), SITE(129262), t196581, uint32_t(7)); }); });
}
{ double i_88595 = 0.0;
for (; (i_88595 < NG_88377); (i_88595 = (i_88595 + 1.0))) {
{
Value a2_88596 = element(LG_88375, i_88595); Value b_88597 = element(LG_88375, (i_88595 + 1.0)); double ds_88598 = ({ Value t196583 = get(b_88597, NM(77), SITE(129263)); (num(t196583) - num(get(a2_88596, NM(77), SITE(129264)))); }); Value m3_88599 = add(get(a2_88596, NM(77), SITE(129265)), Value((ds_88598 / 2.0))); Value bore2_88600 = ({ const Value t196585 = ({ const bool t196584 = !truthy(M7_88364); !t196584 ? Value(t196584) : get(a2_88596, NM(1700), SITE(129266)); }); !truthy(t196585) ? t196585 : get(b_88597, NM(1700), SITE(129267)); });
if ((!truthy(bore2_88600) && !truthy(({ const Value t196586[] = {w_88351, m3_88599}; call(G.at9_3447, undefined, t196586, uint32_t(2)); })))) {
{
if (truthy(({ const bool t196588 = (!truthy(M7_88364) && !truthy(fine_88350)); !t196588 ? Value(t196588) : ({ const Value t196587 = get(a2_88596, NM(1700), SITE(129268)); truthy(t196587) ? t196587 : get(b_88597, NM(1700), SITE(129269)); }); }))) {
{
Value e_88608 = (truthy(get(a2_88596, NM(1700), SITE(129270))) ? a2_88596 : b_88597);
(void)({ const Value t196589 = L3_88358; ({ const Value t196590[] = {({ double t196591 = (-num(get(e_88608, NM(1688), SITE(129271)))); f14715(e_88608, Value(t196591), get(e_88608, NM(215), SITE(129272)), oy_88356); }), ({ Value t196592 = get(e_88608, NM(1689), SITE(129273)); f14715(e_88608, t196592, get(e_88608, NM(215), SITE(129274)), oy_88356); }), ({ Value t196593 = get(e_88608, NM(1689), SITE(129275)); f14715(e_88608, t196593, get(e_88608, NM(3251), SITE(129276)), oy_88356); }), ({ double t196594 = (-num(get(e_88608, NM(1688), SITE(129277)))); f14715(e_88608, Value(t196594), get(e_88608, NM(797), SITE(129278)), oy_88356); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t196589, NM(1650), SITE(129279), t196590, uint32_t(6)); }); });
}
}
continue;
}
}
if (truthy(({ const Value t196597 = ({ const bool t196596 = (!truthy(bore2_88600) && !truthy(({ const Value t196595 = get(a2_88596, NM(3252), SITE(129280)); !truthy(t196595) ? t196595 : get(b_88597, NM(3252), SITE(129281)); }))); !t196596 ? Value(t196596) : get(a2_88596, NM(3253), SITE(129282)); }); !truthy(t196597) ? t196597 : get(b_88597, NM(3254), SITE(129283)); }))) {
{
(void)({ Value t196598 = listed({get(a2_88596, NM(3253), SITE(129284)), get(a2_88596, NM(3254), SITE(129285)), get(b_88597, NM(3254), SITE(129286)), get(b_88597, NM(3253), SITE(129287))}); f3940(self, L3_88358, t196598, made(SHAPE(2056), {get(LG_88375, NM(7), SITE(129288))})); });
continue;
}
}
Value C6_88602 = ({ const Value t196599 = self; ({ const Value t196600[] = {m3_88599, Value(55.0), get(a2_88596, NM(797), SITE(129289)), Value((-1.0))}; invoke(t196599, NM(1693), SITE(129290), t196600, uint32_t(4)); }); }); double up6_88603 = (std::fabs(({ Value t196601 = get(b_88597, NM(797), SITE(129291)); (num(t196601) - num(get(a2_88596, NM(797), SITE(129292)))); })) / Jmax(0.1, ds_88598));
Value c2_88604 = get(C6_88602, NM(154), SITE(129293)); double kind3_88605 = 0.0;
if (truthy(({ const Value t196603 = ({ const bool t196602 = !truthy(bore2_88600); !t196602 ? Value(t196602) : get(a2_88596, NM(3252), SITE(129294)); }); !truthy(t196603) ? t196603 : get(b_88597, NM(3252), SITE(129295)); }))) {
{
(void)(c2_88604 = ({ const Value t196606 = ({ const Value t196604 = self; ({ const Value t196605[] = {m3_88599}; invoke(t196604, NM(3250), SITE(129296), t196605, uint32_t(1)); }); }); ({ const Value t196607[] = {Value(function(w14751, "", 1, {}, 2))}; invoke(t196606, NM(16), SITE(129297), t196607, uint32_t(1)); }); }));
(void)(kind3_88605 = 1.0);
}
} else {
{
(void)(c2_88604 = ({ const Value t196613 = ({ const Value t196608 = self; ({ const Value t196609[] = {({ const Value t196610[] = {c2_88604, ({ const Value t196611 = get(C6_88602, NM(354), SITE(129298)); truthy(t196611) ? t196611 : G.ROCK3_3873; }), Value((truthy(bore2_88600) ? (num(({ const Value t196612[] = {Value(((up6_88603 - 0.55) / 0.7))}; call(G.clamp4_224, undefined, t196612, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc11_3868, undefined, t196610, uint32_t(3)); }), Value((truthy(bore2_88600) ? 1.0 : 0.2))}; invoke(t196608, NM(296), SITE(129299), t196609, uint32_t(2)); }); }); ({ const Value t196614[] = {Value(function(w14752, "", 1, {bore2_88600, a2_88596, b_88597, Value(ds_88598)}, 2))}; invoke(t196613, NM(16), SITE(129300), t196614, uint32_t(1)); }); }));
}
}
(void)({ const Value t196615 = L3_88358; ({ const Value t196616[] = {({ double t196617 = (-num(get(a2_88596, NM(1688), SITE(129301)))); f14715(a2_88596, Value(t196617), get(a2_88596, NM(797), SITE(129302)), oy_88356); }), ({ Value t196618 = get(a2_88596, NM(1689), SITE(129303)); f14715(a2_88596, t196618, get(a2_88596, NM(3251), SITE(129304)), oy_88356); }), ({ Value t196619 = get(b_88597, NM(1689), SITE(129305)); f14715(b_88597, t196619, get(b_88597, NM(3251), SITE(129306)), oy_88356); }), ({ double t196620 = (-num(get(b_88597, NM(1688), SITE(129307)))); f14715(b_88597, Value(t196620), get(b_88597, NM(797), SITE(129308)), oy_88356); }), c2_88604, Value(kind3_88605), f14750(a2_88596, get(a2_88596, NM(1688), SITE(129309))), f14750(a2_88596, Value((-num(get(a2_88596, NM(1689), SITE(129310)))))), f14750(b_88597, Value((-num(get(b_88597, NM(1689), SITE(129311)))))), f14750(b_88597, get(b_88597, NM(1688), SITE(129312)))}; invoke(t196615, NM(1650), SITE(129313), t196616, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_88364) && !truthy(get(w_88351, NM(117), SITE(129314))))) {
{
(void)({ Value t196628 = ({ const Value t196626 = ({ const Value t196621[] = {({ const Value t196622 = self; ({ const Value t196623[] = {Value((S03_88353 + (num(len2_88347) / 2.0)))}; invoke(t196622, NM(3250), SITE(129315), t196623, uint32_t(1)); }); }), get(({ const Value t196624 = self; ({ const Value t196625[] = {Value((S03_88353 + (num(len2_88347) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t196624, NM(1693), SITE(129316), t196625, uint32_t(4)); }); }), NM(154), SITE(129317)), Value(0.45)}; call(G.mixc11_3868, undefined, t196621, uint32_t(3)); }); ({ const Value t196627[] = {Value(function(w14753, "", 1, {}, 2))}; invoke(t196626, NM(16), SITE(129318), t196627, uint32_t(1)); }); }); f3856(self, L3_88358, out10_88361, t196628, Value(function(w14754, "", 1, {w_88351, self}, 2))); });
if (truthy(fine_88350)) {
(void)f3870(self, L3_88358, out10_88361);
}
}
}
if (((!truthy(M7_88364) && !truthy(get(w_88351, NM(117), SITE(129319)))) && equal(get(get(w_88351, NM(78), SITE(129320)), NM(49), SITE(129321)), TX(35)))) {
(void)f4564(self, L3_88358, LG_88375, at15_88378, D10_88349);
}
if (((!truthy(M7_88364) && !truthy(get(w_88351, NM(117), SITE(129322)))) && equal(get(get(w_88351, NM(78), SITE(129323)), NM(49), SITE(129324)), TX(33)))) {
(void)f4579(self, L3_88358, P15_88363, at15_88378, out10_88361, fine_88350, Value(function(w14755, "", 2, {tun_88367, bri_88368, town2_88369, stops2_88370}, 2)));
}
if (!truthy(M7_88364)) {
{
(void)({ const Value t196629 = ox_88355; set(self, NM(1757), t196629, SITE(129325)); t196629; });
(void)({ const Value t196630 = oy_88356; set(self, NM(1759), t196630, SITE(129326)); t196630; });
(void)({ const Value t196631 = oz_88357; set(self, NM(1758), t196631, SITE(129327)); t196631; });
(void)f4167(self, L3_88358, S03_88353, len2_88347, line8_88374, at15_88378);
}
}
if (!truthy(M7_88364)) {
(void)f3767(self, L3_88358, out10_88361, S03_88353, len2_88347, Value(function(w14760, "", 4, {at15_88378, oy_88356}, 2)));
}
if (truthy(lengthOf(lines5_88379, SITE(129328)))) {
(void)({ const Value t196632 = get(self, NM(1096), SITE(129329)); ({ const Value t196633[] = {L3_88358, P15_88363, at15_88378, step4_88348, fine_88350, out10_88361}; invoke(t196632, NM(467), SITE(129330), t196633, uint32_t(6)); }); });
}
if (truthy(({ const Value t196635 = ({ const Value t196634 = fine_88350; !truthy(t196634) ? t196634 : Value(!truthy(M7_88364)); }); !truthy(t196635) ? t196635 : Value(!truthy(get(w_88351, NM(117), SITE(129331)))); }))) {
{
(void)f4534(self, L3_88358, at15_88378, out10_88361);
if (equal(get(get(w_88351, NM(78), SITE(129332)), NM(49), SITE(129333)), TX(136))) {
(void)f4537(self, L3_88358, at15_88378, out10_88361);
}
}
}
if (truthy(({ const Value t196637 = ({ const Value t196636 = fine_88350; !truthy(t196636) ? t196636 : Value(!truthy(M7_88364)); }); !truthy(t196637) ? t196637 : Value(!truthy(get(w_88351, NM(117), SITE(129334)))); }))) {
(void)({ const Value t196638 = self; ({ const Value t196639[] = {L3_88358, at15_88378, P15_88363, Value(S03_88353), len2_88347}; invoke(t196638, NM(3255), SITE(129335), t196639, uint32_t(5)); }); });
}
if ((!truthy(get(w_88351, NM(117), SITE(129336))) && equal(get(get(w_88351, NM(78), SITE(129337)), NM(49), SITE(129338)), TX(42)))) {
(void)f3994(self, L3_88358, out10_88361, step4_88348, fine_88350);
}
if (truthy(({ const Value t196641 = ({ const Value t196640 = fine_88350; !truthy(t196640) ? t196640 : Value(!truthy(M7_88364)); }); !truthy(t196641) ? t196641 : Value(!truthy(get(w_88351, NM(117), SITE(129339)))); }))) {
{
Value free4_88624 = Value(function(w14761, "free4", 2, {tun_88367, bri_88368, town2_88369, stops2_88370}, 2));
(void)f3786(self, L3_88358, out10_88361, S03_88353, len2_88347, free4_88624);
(void)f3783(self, L3_88358, out10_88361, S03_88353, len2_88347, free4_88624);
}
}
if (truthy(fine_88350)) {
{
(void)({ const Value t196642 = self; ({ const Value t196643[] = {L3_88358, P15_88363, at15_88378, out10_88361, made(SHAPE(2057), {tun_88367, bri_88368, town2_88369, stops2_88370, step4_88348, Value(N8_88362), M7_88364})}; invoke(t196642, NM(3256), SITE(129340), t196643, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t196645; t196645 = ({ const Value t196646 = M7_88364; if (t196646.none()) goto L196644; get(t196646, NM(147), SITE(129341)); }); L196644: t196645; }))) {
{
{ double i_88631 = 0.0;
for (; (i_88631 < N8_88362); (i_88631 = (i_88631 + 1.0))) {
if (truthy(get(w_88351, NM(117), SITE(129342)))) {
{
Value a2_88632 = element(P15_88363, i_88631); Value b_88633 = element(P15_88363, (i_88631 + 1.0)); double r_88634 = ({ Value t196649 = ({ Value t196648 = get(a2_88632, NM(77), SITE(129343)); add(t196648, Value((num(step4_88348) / 2.0))); }); (num(t196649) - num(get(get(w_88351, NM(117), SITE(129344)), NM(77), SITE(129345)))); });
if (((r_88634 < (-62.0)) || less(Value(r_88634), get(get(w_88351, NM(117), SITE(129346)), NM(75), SITE(129347)), 1))) {
(void)({ const Value t196650 = L3_88358; ({ const Value t196651[] = {({ double t196652 = (-num(get(a2_88632, NM(1688), SITE(129348)))); f14715(a2_88632, Value(t196652), Value((num(get(a2_88632, NM(215), SITE(129349))) - 0.02)), oy_88356); }), ({ Value t196653 = get(a2_88632, NM(1689), SITE(129350)); f14715(a2_88632, t196653, Value((num(get(a2_88632, NM(215), SITE(129351))) - 0.02)), oy_88356); }), ({ Value t196654 = get(b_88633, NM(1689), SITE(129352)); f14715(b_88633, t196654, Value((num(get(b_88633, NM(215), SITE(129353))) - 0.02)), oy_88356); }), ({ double t196655 = (-num(get(b_88633, NM(1688), SITE(129354)))); f14715(b_88633, Value(t196655), Value((num(get(b_88633, NM(215), SITE(129355))) - 0.02)), oy_88356); }), ({ const Value t196656 = self; ({ const Value t196657[] = {({ const Value t196658 = self; ({ const Value t196659[] = {get(({ Value t196662 = get(get(self, NM(78), SITE(129356)), NM(389), SITE(129357)); element(t196662, element(({ const Value t196660 = w_88351; ({ const Value t196661[] = {get(a2_88632, NM(77), SITE(129358))}; invoke(t196660, NM(416), SITE(129359), t196661, uint32_t(1)); }); }), 0.0)); }), NM(381), SITE(129360))}; invoke(t196658, NM(966), SITE(129361), t196659, uint32_t(1)); }); })}; invoke(t196656, NM(296), SITE(129362), t196657, uint32_t(1)); }); }), Value(0.0)}; invoke(t196650, NM(1650), SITE(129363), t196651, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t196664 = !truthy(M7_88364); !t196664 ? Value(t196664) : f14709(({ Value t196663 = get(element(P15_88363, i_88631), NM(77), SITE(129364)); add(t196663, Value((num(step4_88348) / 2.0))); }), bri_88368); }))) {
{
Value a2_88635 = element(P15_88363, i_88631); Value b_88636 = element(P15_88363, (i_88631 + 1.0));
for (Walk t196665(listed({Value((-1.0)), Value(1.0)})); t196665.next();) { Value e_88637 = t196665.now();
{

(void)({ const Value t196666 = L3_88358; ({ const Value t196667[] = {({ double t196668 = f14766(a2_88635, e_88637); f14715(a2_88635, Value(t196668), Value((num(get(a2_88635, NM(215), SITE(129365))) - 1.7)), oy_88356); }), ({ double t196669 = f14766(b_88636, e_88637); f14715(b_88636, Value(t196669), Value((num(get(b_88636, NM(215), SITE(129366))) - 1.7)), oy_88356); }), ({ double t196670 = f14766(b_88636, e_88637); f14715(b_88636, Value(t196670), add(get(b_88636, NM(215), SITE(129367)), Value(0.15)), oy_88356); }), ({ double t196671 = f14766(a2_88635, e_88637); f14715(a2_88635, Value(t196671), add(get(a2_88635, NM(215), SITE(129368)), Value(0.15)), oy_88356); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t196666, NM(1650), SITE(129369), t196667, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_88361, NM(3233), SITE(129370)))) {
(void)({ const Value t196675 = ({ const Value t196672 = get(self, NM(327), SITE(129371)); ({ const Value t196673[] = {TX(1408), ({ const Value t196674[] = {get(out10_88361, NM(3233), SITE(129372))}; construct(global(NM(528), SITE(129373)), t196674, uint32_t(1)); })}; invoke(t196672, NM(1784), SITE(129374), t196673, uint32_t(2)); }); }); set(out10_88361, NM(3233), t196675, SITE(129375)); t196675; });
}
(void)({ const Value t196676 = (truthy(plain11_88360) ? get(plain11_88360, NM(140), SITE(129376)) : Value(0.0)); set(out10_88361, NM(132), t196676, SITE(129377)); t196676; });
(void)({ const Value t196677 = (truthy(walls2_88359) ? get(walls2_88359, NM(140), SITE(129378)) : Value(0.0)); set(out10_88361, NM(1885), t196677, SITE(129379)); t196677; });
(void)({ const Value t196683 = ({ const Value t196678 = get(self, NM(327), SITE(129380)); ({ const Value t196679[] = {TX(1813), (truthy(walls2_88359) ? ({ const Value t196680 = plain11_88360; ({ const Value t196681[] = {L3_88358, walls2_88359}; invoke(t196680, NM(2073), SITE(129381), t196681, uint32_t(2)); }); }) : ({ const Value t196682 = L3_88358; invoke(t196682, NM(659), SITE(129382), nullptr, uint32_t(0)); }))}; invoke(t196678, NM(1784), SITE(129383), t196679, uint32_t(2)); }); }); set(out10_88361, NM(78), t196683, SITE(129384)); t196683; });
Value off3_88382 = ({ const Value t196684 = near13_88366; ({ const Value t196685[] = {Value(function(w14767, "", 1, {}, 2))}; invoke(t196684, NM(52), SITE(129385), t196685, uint32_t(1)); }); });
Value V4_88384 = Value(array()); Value lights3_88385 = ({ const Value t196686 = near13_88366; ({ const Value t196687[] = {Value(function(w14770, "", 1, {}, 2))}; invoke(t196686, NM(52), SITE(129386), t196687, uint32_t(1)); }); }); Value X_88387 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_88647 = box(Value(0.0));
for (bool t196688 = false;; t196688 = true) { if (t196688) { i_88647 = box(i_88647->v); (i_88647->v = Value((num(i_88647->v) + 1.0)));
 } if (!less(i_88647->v, Value(N8_88362), 0)) break;
{ double j_88648 = 0.0;
for (; (j_88648 < 4.0); (j_88648 = (j_88648 + 1.0))) {
{
Value race_88649 = get(w_88351, NM(117), SITE(129387)); Value rm_88650 = ({ const Value t196692 = race_88649; !truthy(t196692) ? t196692 : Value(({ Value t196691 = ({ Value t196690 = get(element(P15_88363, i_88647->v), NM(77), SITE(129388)); add(t196690, Value((num(step4_88348) / 2.0))); }); (num(t196691) - num(get(race_88649, NM(77), SITE(129389)))); })); });
if (truthy(({ const Value t196693 = race_88649; !truthy(t196693) ? t196693 : Value((less(rm_88650, Value((-62.0)), 0) || less(rm_88650, get(race_88649, NM(75), SITE(129390)), 1))); }))) {
{
continue;
}
}
double lap2_88651 = (std::floor((num(get(element(P15_88363, i_88647->v), NM(77), SITE(129391))) / 11960.0)) * 11960.0); Value C6_88652 = (truthy(j_88648) ? get(self, NM(3257), SITE(129392)) : ({ const Value t196695 = ({ const Value t196694[] = {w_88351, get(element(P15_88363, i_88647->v), NM(77), SITE(129393)), get(element(P15_88363, add(i_88647->v, Value(1.0))), NM(77), SITE(129394))}; call(G.coat2_3608, undefined, t196694, uint32_t(3)); }); set(self, NM(3257), t196695, SITE(129395)); t196695; }));
Value a2_88654 = element(P15_88363, i_88647->v); Value b_88655 = element(P15_88363, add(i_88647->v, Value(1.0)));
(void)f14772(a2_88654, element(X_88387, j_88648), lights3_88385, V4_88384, at15_88378, race_88649, lap2_88651, off3_88382, w_88351, P15_88363, i_88647, step4_88348, M7_88364, C6_88652, oy_88356);
(void)f14772(a2_88654, element(X_88387, (j_88648 + 1.0)), lights3_88385, V4_88384, at15_88378, race_88649, lap2_88651, off3_88382, w_88351, P15_88363, i_88647, step4_88348, M7_88364, C6_88652, oy_88356);
(void)f14772(b_88655, element(X_88387, (j_88648 + 1.0)), lights3_88385, V4_88384, at15_88378, race_88649, lap2_88651, off3_88382, w_88351, P15_88363, i_88647, step4_88348, M7_88364, C6_88652, oy_88356);
(void)f14772(a2_88654, element(X_88387, j_88648), lights3_88385, V4_88384, at15_88378, race_88649, lap2_88651, off3_88382, w_88351, P15_88363, i_88647, step4_88348, M7_88364, C6_88652, oy_88356);
(void)f14772(b_88655, element(X_88387, (j_88648 + 1.0)), lights3_88385, V4_88384, at15_88378, race_88649, lap2_88651, off3_88382, w_88351, P15_88363, i_88647, step4_88348, M7_88364, C6_88652, oy_88356);
(void)f14772(b_88655, element(X_88387, j_88648), lights3_88385, V4_88384, at15_88378, race_88649, lap2_88651, off3_88382, w_88351, P15_88363, i_88647, step4_88348, M7_88364, C6_88652, oy_88356);
}
} }
} }
(void)({ const Value t196699 = (truthy(lengthOf(V4_88384, SITE(129399))) ? ({ const Value t196696 = get(self, NM(327), SITE(129396)); ({ const Value t196697[] = {TX(2832), ({ const Value t196698[] = {V4_88384}; construct(global(NM(528), SITE(129397)), t196698, uint32_t(1)); })}; invoke(t196696, NM(1784), SITE(129398), t196697, uint32_t(2)); }); }) : null); set(out10_88361, NM(428), t196699, SITE(129400)); t196699; });
if (truthy(fine_88350)) {
{
Value m3_88663 = f4135(w_88351, P15_88363, at15_88378, S03_88353, add(Value(S03_88353), len2_88347));
if (truthy(m3_88663)) {
(void)({ const Value t196702 = ({ const Value t196700 = get(self, NM(327), SITE(129401)); ({ const Value t196701[] = {TX(2645), m3_88663}; invoke(t196700, NM(1784), SITE(129402), t196701, uint32_t(2)); }); }); set(out10_88361, NM(2450), t196702, SITE(129403)); t196702; });
}
}
}
if (truthy(fine_88350)) {
{
(void)({ const Value t196703 = self; ({ const Value t196704[] = {out10_88361, P15_88363, made(SHAPE(2058), {tun_88367, bri_88368, town2_88369, stops2_88370})}; invoke(t196703, NM(1385), SITE(129404), t196704, uint32_t(3)); }); });
}
}
return out10_88361;
}
// function 115235
Value w14734(const Call& c) { (void)c;     Value q2_88500 = c[0]; 
return get(q2_88500, NM(197), SITE(129601));
}
// function 115357
Value w14749(const Call& c) { (void)c;     Value v_88593 = c[0]; Value i2_88594 = c[1]; 
return add(v_88593, Value((num(i2_88594) * 7.0)));
}
// add10 115931
Value f14864(Value o_89217, Value out10_89199) { 
return ({ const Value t198077 = get(out10_89199, NM(456), SITE(130634)); ({ const Value t198078[] = {o_89217}; invoke(t198077, NM(2), SITE(130635), t198078, uint32_t(1)); }); });
}
// stand 116366
Value w14912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89478 = c[0]; Value out10_89479 = c[1]; Value p_89480 = c[2]; Value o_89481 = c[3]; Value H6_89482 = c[4]; Value flip4_89483 = c[5]; Value t198724 = c[6]; if (t198724.undef()) t198724 = Value(0.0); Value down5_89484 = t198724; 
Value far0_89485 = o_89481;
(void)(o_89481 = ({ const Value t198725[] = {p_89480, o_89481}; call(G.bow2_3389, undefined, t198725, uint32_t(2)); }));
Value c2_89486 = get(i_89478, NM(1720), SITE(131529)); Value y02_89487 = ({ double t198726 = (num(H6_89482) - num(get(out10_89479, NM(8), SITE(131530)))); add(Value(t198726), get(c2_89486, NM(239), SITE(131531))); }); Value y12_89488 = ({ double t198727 = (num(H6_89482) - num(get(out10_89479, NM(8), SITE(131532)))); add(Value(t198727), get(c2_89486, NM(240), SITE(131533))); }); Value a2_89489 = listed({({ Value t198730 = get(p_89480, NM(7), SITE(131534)); add(t198730, Value(({ Value t198729 = get(p_89480, NM(154), SITE(131535)); (num(t198729) * num(({ Value t198728 = o_89481; add(t198728, get(c2_89486, NM(237), SITE(131536))); }))); }))); }), ({ Value t198733 = get(p_89480, NM(133), SITE(131537)); add(t198733, Value(({ Value t198732 = get(p_89480, NM(140), SITE(131538)); (num(t198732) * num(({ Value t198731 = o_89481; add(t198731, get(c2_89486, NM(237), SITE(131539))); }))); }))); })}); Value b_89490 = listed({({ Value t198736 = get(p_89480, NM(7), SITE(131540)); add(t198736, Value(({ Value t198735 = get(p_89480, NM(154), SITE(131541)); (num(t198735) * num(({ Value t198734 = o_89481; add(t198734, get(c2_89486, NM(238), SITE(131542))); }))); }))); }), ({ Value t198739 = get(p_89480, NM(133), SITE(131543)); add(t198739, Value(({ Value t198738 = get(p_89480, NM(140), SITE(131544)); (num(t198738) * num(({ Value t198737 = o_89481; add(t198737, get(c2_89486, NM(238), SITE(131545))); }))); }))); })}); double u0_89491 = (truthy(flip4_89483) ? 1.0 : 0.0); double u1_89492 = (1.0 - u0_89491);
(void)({ const Value t198740 = self; ({ const Value t198741[] = {i_89478, out10_89479, p_89480, far0_89485, H6_89482, a2_89489, b_89490, y02_89487, Value(u0_89491), Value(u1_89492)}; invoke(t198740, NM(3277), SITE(131546), t198741, uint32_t(10)); }); });
Value V4_89493 = listed({element(a2_89489, 0.0), y02_89487, element(a2_89489, 1.0), Value(u0_89491), Value(1.0), element(b_89490, 0.0), y02_89487, element(b_89490, 1.0), Value(u1_89492), Value(1.0), element(b_89490, 0.0), y12_89488, element(b_89490, 1.0), Value(u1_89492), Value(0.0), element(a2_89489, 0.0), y02_89487, element(a2_89489, 1.0), Value(u0_89491), Value(1.0), element(b_89490, 0.0), y12_89488, element(b_89490, 1.0), Value(u1_89492), Value(0.0), element(a2_89489, 0.0), y12_89488, element(a2_89489, 1.0), Value(u0_89491), Value(0.0)});
if ((less(down5_89484, Value((-0.04)), 0) || (equal(get(i_89478, NM(56), SITE(131547)), TX(1282)) && less(get(c2_89486, NM(239), SITE(131548)), Value(0.04), 1)))) {
(void)({ const Value t198742 = self; ({ const Value t198743[] = {V4_89493, element(a2_89489, 0.0), element(a2_89489, 1.0), Value(u0_89491), element(b_89490, 0.0), element(b_89490, 1.0), Value(u1_89492), Value((num(H6_89482) - num(get(out10_89479, NM(8), SITE(131549))))), y02_89487, Value((num(down5_89484) - 0.2)), c2_89486}; invoke(t198742, NM(92), SITE(131550), t198743, uint32_t(11)); }); });
}
(void)({ const Value t198747 = ({ const Value t198744 = get(self, NM(327), SITE(131551)); ({ const Value t198745[] = {TX(2466), ({ const Value t198746[] = {V4_89493}; construct(global(NM(528), SITE(131552)), t198746, uint32_t(1)); })}; invoke(t198744, NM(1784), SITE(131553), t198745, uint32_t(2)); }); }); set(i_89478, NM(250), t198747, SITE(131554)); t198747; });
return undefined;
}
// gb 117169
Value w15006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90087 = c[0]; Value y02_90088 = c[1]; Value y12_90089 = c[2]; Value stops2_90090 = c[3]; 
(void)({ const Value t200080 = self; ({ const Value t200081[] = {element(({ const Value t200082[] = {d_90087}; call(G.path3_3901, undefined, t200082, uint32_t(1)); }), 1.0), ({ const Value t200083 = get(self, NM(154), SITE(132874)); ({ const Value t200084[] = {Value(0.0), y02_90088, Value(0.0), y12_90089}; invoke(t200083, NM(280), SITE(132875), t200084, uint32_t(4)); }); }), stops2_90090}; invoke(t200080, NM(3312), SITE(132876), t200081, uint32_t(3)); }); });
return undefined;
}
// function 117212
Value w15017(const Call& c) { (void)c;   const double W9_90130 = num(c.fn->held_()[0]); const double H6_90131 = num(c.fn->held_()[1]);  Value e2_90138 = c[0]; 
(void)({ const double t200192 = W9_90130; set(e2_90138, NM(27), Value(t200192), SITE(132955)); t200192; });
(void)({ const double t200193 = H6_90131; set(e2_90138, NM(40), Value(t200193), SITE(132956)); t200193; });
return ({ const Value t200194 = e2_90138; ({ const Value t200195[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t200194, NM(41), SITE(132957), t200195, uint32_t(2)); }); });
}
// first 119986
Value w15158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90546 = c[0]; 
(void)({ const Value t201789 = P15_90546; ({ const Value t201790[] = {({ const Value t201791[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3923, undefined, t201791, uint32_t(5)); }), TX(2594)}; invoke(t201789, NM(196), SITE(133424), t201790, uint32_t(2)); }); });
(void)({ const Value t201792 = P15_90546; ({ const Value t201793[] = {({ const Value t201794[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3922, undefined, t201794, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t201792, NM(196), SITE(133425), t201793, uint32_t(2)); }); });
for (Walk t201795(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t201795.next();) { Value x_90547 = t201795.now();
(void)({ const Value t201796 = P15_90546; ({ const Value t201797[] = {glue({TX(1694), x_90547, TX(9041), ({ const Value t201798[] = {Value((num(x_90547) * 0.3))}; call(G.N4_3920, undefined, t201798, uint32_t(1)); }), TX(9042)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t201796, NM(198), SITE(133426), t201797, uint32_t(4)); }); });
}
(void)({ const Value t201799 = P15_90546; ({ const Value t201800[] = {TX(9043), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t201799, NM(196), SITE(133427), t201800, uint32_t(2)); }); });
(void)({ const Value t201801 = P15_90546; ({ const Value t201802[] = {TX(9043), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t201801, NM(251), SITE(133428), t201802, uint32_t(4)); }); });
return undefined;
}
// first 120374
Value w15192(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90617 = c[0]; 
(void)({ const Value t202308 = P15_90617; ({ const Value t202309[] = {({ const Value t202310[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3925, undefined, t202310, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t202308, NM(196), SITE(133575), t202309, uint32_t(2)); }); });
(void)({ const Value t202311 = P15_90617; ({ const Value t202312[] = {({ const Value t202313[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3925, undefined, t202313, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t202311, NM(251), SITE(133576), t202312, uint32_t(4)); }); });
for (Walk t202314(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t202314.next();) { Value x_90618 = t202314.now();
{
(void)({ const Value t202315 = P15_90617; ({ const Value t202316[] = {({ const Value t202317[] = {Value((num(x_90618) - 11.0)), Value(301.0), add(x_90618, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3923, undefined, t202317, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t202315, NM(196), SITE(133577), t202316, uint32_t(2)); }); });
(void)({ const Value t202318 = P15_90617; ({ const Value t202319[] = {({ const Value t202320[] = {Value((num(x_90618) - 11.0)), Value(301.0), add(x_90618, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3923, undefined, t202320, uint32_t(5)); }), Value(0.8), TX(2607), Value(0.8)}; invoke(t202318, NM(198), SITE(133578), t202319, uint32_t(4)); }); });
}
}
return undefined;
}
// back 120784
Value w15226(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90688 = c[0]; 
Value e_90689 = ({ const Value t202666[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3924, undefined, t202666, uint32_t(4)); });
(void)({ const Value t202667 = P15_90688; ({ const Value t202668[] = {e_90689, Value(0.9), TX(2550), Value(0.6)}; invoke(t202667, NM(198), SITE(133665), t202668, uint32_t(4)); }); });
(void)({ const Value t202669 = P15_90688; ({ const Value t202670[] = {e_90689, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(0.4), TX(1477), Value(0.0)}), listed({Value(0.75), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t202669, NM(251), SITE(133666), t202670, uint32_t(4)); }); });
(void)({ const Value t202671 = P15_90688; ({ const Value t202672[] = {({ const Value t202673[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx_3923, undefined, t202673, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(0.4), TX(1628), Value(0.14)}), listed({Value(1.0), TX(1628), Value(0.0)})})}; invoke(t202671, NM(1854), SITE(133667), t202672, uint32_t(4)); }); });
(void)({ const Value t202674[] = {P15_90688, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_3967, undefined, t202674, uint32_t(6)); });
(void)({ const Value t202675 = P15_90688; ({ const Value t202676[] = {({ const Value t202677[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3923, undefined, t202677, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t202675, NM(196), SITE(133668), t202676, uint32_t(2)); }); });
(void)({ const Value t202678 = P15_90688; ({ const Value t202679[] = {({ const Value t202680[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3923, undefined, t202680, uint32_t(5)); }), Value(1.6), TX(1477), Value(0.9)}; invoke(t202678, NM(198), SITE(133669), t202679, uint32_t(4)); }); });
(void)({ const Value t202681 = P15_90688; ({ const Value t202682[] = {TX(9086), Value(1.6), TX(1477), Value(0.9)}; invoke(t202681, NM(198), SITE(133670), t202682, uint32_t(4)); }); });
(void)({ const Value t202683 = P15_90688; ({ const Value t202684[] = {({ const Value t202685[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3922, undefined, t202685, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t202683, NM(196), SITE(133671), t202684, uint32_t(2)); }); });
(void)({ const Value t202686 = P15_90688; ({ const Value t202687[] = {({ const Value t202688[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3922, undefined, t202688, uint32_t(4)); }), Value(0.8), TX(1628), Value(0.7)}; invoke(t202686, NM(198), SITE(133672), t202687, uint32_t(4)); }); });
(void)({ const Value t202689 = P15_90688; ({ const Value t202690[] = {({ const Value t202691[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov_3924, undefined, t202691, uint32_t(3)); }), TX(2577)}; invoke(t202689, NM(121), SITE(133673), t202690, uint32_t(2)); }); });
(void)({ const Value t202692 = P15_90688; ({ const Value t202693[] = {({ const Value t202694[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov_3924, undefined, t202694, uint32_t(3)); }), TX(1477)}; invoke(t202692, NM(121), SITE(133674), t202693, uint32_t(2)); }); });
(void)({ const Value t202695 = P15_90688; ({ const Value t202696[] = {({ const Value t202697[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3923, undefined, t202697, uint32_t(5)); }), TX(2576)}; invoke(t202695, NM(196), SITE(133675), t202696, uint32_t(2)); }); });
(void)({ const Value t202698 = P15_90688; ({ const Value t202699[] = {({ const Value t202700[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3923, undefined, t202700, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.15)})})}; invoke(t202698, NM(251), SITE(133676), t202699, uint32_t(4)); }); });
(void)({ const Value t202701 = P15_90688; ({ const Value t202702[] = {TX(9087), Value(0.7), TX(1477), Value(0.7)}; invoke(t202701, NM(198), SITE(133677), t202702, uint32_t(4)); }); });
(void)({ const Value t202703 = P15_90688; ({ const Value t202704[] = {({ const Value t202705[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov_3924, undefined, t202705, uint32_t(3)); }), TX(2577)}; invoke(t202703, NM(196), SITE(133678), t202704, uint32_t(2)); }); });
(void)({ const Value t202706 = P15_90688; ({ const Value t202707[] = {({ const Value t202708[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov_3924, undefined, t202708, uint32_t(3)); }), TX(2577)}; invoke(t202706, NM(196), SITE(133679), t202707, uint32_t(2)); }); });
(void)f4879(P15_90688, 118.0, undefined);
return undefined;
}
// first 122856
Value w15371(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91080 = c[0]; 
(void)({ const Value t205030 = P15_91080; ({ const Value t205031[] = {TX(9241), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t205030, NM(196), SITE(134445), t205031, uint32_t(3)); }); });
(void)({ const Value t205032 = P15_91080; ({ const Value t205033[] = {TX(9242), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t205032, NM(196), SITE(134446), t205033, uint32_t(3)); }); });
(void)({ const Value t205034 = P15_91080; ({ const Value t205035[] = {({ const Value t205036[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3922, undefined, t205036, uint32_t(5)); }), TX(2607)}; invoke(t205034, NM(121), SITE(134447), t205035, uint32_t(2)); }); });
(void)({ const Value t205037 = P15_91080; ({ const Value t205038[] = {({ const Value t205039[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3922, undefined, t205039, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t205037, NM(1856), SITE(134448), t205038, uint32_t(4)); }); });
return undefined;
}
// function 123427
Value w15426(const Call& c) { (void)c;   const Value P15_91191 = c.fn->held_()[0];   
return f4893(P15_91191, 124.0, 138.0, 112.0);
}
// ring4 123500
Value w15440(const Call& c) { (void)c;     Value x_91216 = c[0]; Value y_91217 = c[1]; Value r_91218 = c[2]; Value t205680 = c[3]; if (t205680.undef()) t205680 = r_91218; Value q2_91219 = t205680; 
return glue({TX(1694), Value((num(x_91216) - num(r_91218))), TX(1), y_91217, TX(8939), r_91218, TX(1), q2_91219, TX(2639), Value((2.0 * num(r_91218))), TX(8940), r_91218, TX(1), q2_91219, TX(2639), Value(((-2.0) * num(r_91218))), TX(8941)});
}
// bars3 128099
Value w15631(const Call& c) { (void)c;     Value P15_92380 = c[0]; Value y02_92381 = c[1]; Value y12_92382 = c[2]; Value n3_92383 = c[3]; Value x_92384 = c[4]; Value t215038 = c[5]; if (t215038.undef()) t215038 = TX(2555); Value col_92385 = t215038; Value t215039 = c[6]; if (t215039.undef()) t215039 = Value(0.8); Value w_92386 = t215039; Value t215040 = c[7]; if (t215040.undef()) t215040 = Value(0.9); Value a2_92387 = t215040; 
{ double i_92388 = 0.0;
for (; less(Value(i_92388), n3_92383, 0); (i_92388 = (i_92388 + 1.0))) {
{
Value y_92389 = add(y02_92381, Value(({ double t215043 = ({ double t215042 = (num(y12_92382) - num(y02_92381)); (t215042 * i_92388); }); (t215043 / (num(n3_92383) - 1.0)); })));
(void)({ const Value t215044 = P15_92380; ({ const Value t215045[] = {glue({TX(1694), Value((-num(x_92384))), TX(1), y_92389, TX(2547), x_92384, TX(1), y_92389}), w_92386, col_92385, a2_92387}; invoke(t215044, NM(198), SITE(137806), t215045, uint32_t(4)); }); });
}
} }
return undefined;
}
// dash 130786
Value w15749(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93032 = c[0]; 
(void)({ const Value t219628 = P15_93032; ({ const Value t219629[] = {TX(12025), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t219628, NM(196), SITE(139619), t219629, uint32_t(2)); }); });
Value s2_93033 = TX(12026);
(void)({ const Value t219630 = P15_93032; ({ const Value t219631[] = {s2_93033, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t219630, NM(196), SITE(139620), t219631, uint32_t(2)); }); });
(void)({ const Value t219632 = P15_93032; ({ const Value t219633[] = {s2_93033, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t219632, NM(251), SITE(139621), t219633, uint32_t(4)); }); });
(void)({ const Value t219634 = P15_93032; ({ const Value t219635[] = {TX(12027), Value(0.5), TX(1477), Value(0.9)}; invoke(t219634, NM(198), SITE(139622), t219635, uint32_t(4)); }); });
(void)({ const Value t219636 = P15_93032; ({ const Value t219637[] = {({ const Value t219638[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_4162, undefined, t219638, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t219636, NM(196), SITE(139623), t219637, uint32_t(2)); }); });
{ double x_93036 = (-64.0);
for (; (x_93036 < (-33.0)); (void)(x_93036 = (x_93036 + 1.6))) {
(void)({ const Value t219640 = P15_93032; ({ const Value t219641[] = {glue({TX(1694), Value(x_93036), TX(12028), Value(x_93036), TX(12029)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t219640, NM(198), SITE(139624), t219641, uint32_t(4)); }); });
} }
(void)({ const Value t219642 = P15_93032; ({ const Value t219643[] = {({ const Value t219644[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_4162, undefined, t219644, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t219642, NM(196), SITE(139625), t219643, uint32_t(2)); }); });
{ double y_93037 = (-37.0);
for (; (y_93037 < (-30.6)); (void)(y_93037 = (y_93037 + 1.5))) {
(void)({ const Value t219646 = P15_93032; ({ const Value t219647[] = {glue({TX(11652), Value(y_93037), TX(11936), Value(y_93037)}), Value(0.35), TX(1477), Value(0.8)}; invoke(t219646, NM(198), SITE(139626), t219647, uint32_t(4)); }); });
} }
(void)({ const Value t219648 = P15_93032; ({ const Value t219649[] = {({ const Value t219650[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_4162, undefined, t219650, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t219648, NM(196), SITE(139627), t219649, uint32_t(2)); }); });
(void)({ const Value t219651 = P15_93032; ({ const Value t219652[] = {({ const Value t219653[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_4162, undefined, t219653, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t219651, NM(251), SITE(139628), t219652, uint32_t(4)); }); });
(void)({ const Value t219654 = P15_93032; ({ const Value t219655[] = {({ const Value t219656[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_4162, undefined, t219656, uint32_t(5)); }), TX(1477)}; invoke(t219654, NM(196), SITE(139629), t219655, uint32_t(2)); }); });
Value t_93034 = TX(12030);
(void)({ const Value t219657 = P15_93032; ({ const Value t219658[] = {t_93034, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t219657, NM(196), SITE(139630), t219658, uint32_t(2)); }); });
(void)({ const Value t219659 = P15_93032; ({ const Value t219660[] = {t_93034, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t219659, NM(198), SITE(139631), t219660, uint32_t(4)); }); });
Value f3_93035 = TX(12031);
(void)({ const Value t219661 = P15_93032; ({ const Value t219662[] = {f3_93035, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t219661, NM(196), SITE(139632), t219662, uint32_t(2)); }); });
(void)({ const Value t219663 = P15_93032; ({ const Value t219664[] = {f3_93035, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t219663, NM(251), SITE(139633), t219664, uint32_t(4)); }); });
(void)({ const Value t219665 = P15_93032; ({ const Value t219666[] = {f3_93035, Value(0.7), TX(2594), Value(0.9)}; invoke(t219665, NM(198), SITE(139634), t219666, uint32_t(4)); }); });
(void)({ const Value t219667 = P15_93032; ({ const Value t219668[] = {({ const Value t219669[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_4162, undefined, t219669, uint32_t(5)); }), TX(1477)}; invoke(t219667, NM(196), SITE(139635), t219668, uint32_t(2)); }); });
for (Walk t219670(listed({Value(16.6), Value(18.6)})); t219670.next();) { Value x_93038 = t219670.now();
(void)({ const Value t219671 = P15_93032; ({ const Value t219672[] = {({ const Value t219673[] = {x_93038, Value((-27.6)), Value(0.7)}; call(G.el_4163, undefined, t219673, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t219671, NM(196), SITE(139636), t219672, uint32_t(2)); }); });
}
for (Walk t219674(listed({Value((-33.0)), Value((-36.8))})); t219674.next();) { Value y_93039 = t219674.now();
{
(void)({ const Value t219675 = P15_93032; ({ const Value t219676[] = {({ const Value t219677[] = {Value(15.9), y_93039, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_4162, undefined, t219677, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t219675, NM(196), SITE(139637), t219676, uint32_t(2)); }); });
(void)({ const Value t219678 = P15_93032; ({ const Value t219679[] = {({ const Value t219680[] = {Value(16.8), add(y_93039, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_4162, undefined, t219680, uint32_t(5)); }), TX(2594)}; invoke(t219678, NM(196), SITE(139638), t219679, uint32_t(2)); }); });
}
}
(void)({ const Value t219681 = P15_93032; ({ const Value t219682[] = {({ const Value t219683[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_4163, undefined, t219683, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t219681, NM(196), SITE(139639), t219682, uint32_t(2)); }); });
(void)({ const Value t219684 = P15_93032; ({ const Value t219685[] = {TX(12032), Value(1.2), TX(2576), Value(1.0)}; invoke(t219684, NM(198), SITE(139640), t219685, uint32_t(4)); }); });
(void)({ const Value t219686 = P15_93032; ({ const Value t219687[] = {({ const Value t219688[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_4163, undefined, t219688, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t219686, NM(196), SITE(139641), t219687, uint32_t(2)); }); });
(void)({ const Value t219689 = P15_93032; ({ const Value t219690[] = {({ const Value t219691[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_4163, undefined, t219691, uint32_t(3)); }), TX(1628), Value(0.5)}; invoke(t219689, NM(196), SITE(139642), t219690, uint32_t(3)); }); });
(void)({ const Value t219692[] = {P15_93032, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_4175, undefined, t219692, uint32_t(5)); });
return undefined;
}
// rear 132599
Value w15817(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93530 = c[0]; 
Value D10_93531 = ({ const Value t222715[] = {G.B42_4210}; call(G.sym_4128, undefined, t222715, uint32_t(1)); });
(void)({ const Value t222716 = P15_93530; ({ const Value t222717[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t222716, NM(568), SITE(140833), t222717, uint32_t(3)); }); });
(void)({ const Value t222718[] = {P15_93530, Value(122.0), Value(13.0), Value(34.0)}; call(G.under9_4134, undefined, t222718, uint32_t(4)); });
(void)({ const Value t222719 = P15_93530; ({ const Value t222720[] = {D10_93531}; invoke(t222719, NM(196), SITE(140834), t222720, uint32_t(1)); }); });
(void)({ const Value t222721[] = {P15_93530, D10_93531, Value(91.0), Value(21.0), Value(113.6)}; call(G.round12_4132, undefined, t222721, uint32_t(5)); });
(void)({ const Value t222722[] = {P15_93530, D10_93531, Value(76.0), Value(84.0), Value(90.0), TX(1409), Value(0.4)}; call(G.band5_4133, undefined, t222722, uint32_t(7)); });
(void)({ const Value t222723 = P15_93530; ({ const Value t222724[] = {TX(12639), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t222723, NM(121), SITE(140835), t222724, uint32_t(2)); }); });
(void)({ const Value t222725 = P15_93530; ({ const Value t222726[] = {TX(12640), Value(0.5), TX(2550), Value(0.5)}; invoke(t222725, NM(1855), SITE(140836), t222726, uint32_t(4)); }); });
Value V4_93532 = TX(12641);
(void)({ const Value t222727 = P15_93530; ({ const Value t222728[] = {V4_93532, TX(1477)}; invoke(t222727, NM(121), SITE(140837), t222728, uint32_t(2)); }); });
(void)({ const Value t222729 = P15_93530; ({ const Value t222730[] = {V4_93532, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t222729, NM(1856), SITE(140838), t222730, uint32_t(4)); }); });
(void)({ const Value t222731 = P15_93530; ({ const Value t222732[] = {V4_93532, Value(0.7), TX(1477), Value(0.95)}; invoke(t222731, NM(1855), SITE(140839), t222732, uint32_t(4)); }); });
{ double y_93537 = 91.0;
for (; (y_93537 < 107.0); (void)(y_93537 = (y_93537 + 2.6))) {
(void)({ const Value t222734 = P15_93530; ({ const Value t222735[] = {glue({TX(1694), Value((12.0 - ((y_93537 - 89.0) * 0.16))), TX(1), Value(y_93537), TX(2547), Value((53.0 - ((y_93537 - 90.0) * 0.62))), TX(1), Value((y_93537 + 0.3))}), Value(0.2), TX(1477), Value(0.5)}; invoke(t222734, NM(1855), SITE(140840), t222735, uint32_t(4)); }); });
} }
Value K_93533 = TX(12642);
(void)({ const Value t222736 = P15_93530; ({ const Value t222737[] = {K_93533}; invoke(t222736, NM(196), SITE(140841), t222737, uint32_t(1)); }); });
(void)({ const Value t222738 = P15_93530; ({ const Value t222739[] = {K_93533, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t222738, NM(251), SITE(140842), t222739, uint32_t(4)); }); });
(void)({ const Value t222740 = P15_93530; ({ const Value t222741[] = {TX(12643), Value(0.4), TX(2550), Value(0.6)}; invoke(t222740, NM(198), SITE(140843), t222741, uint32_t(4)); }); });
for (Walk t222742(listed({Value(95.0), Value(102.4)})); t222742.next();) { Value y_93538 = t222742.now();
(void)({ const Value t222743 = P15_93530; ({ const Value t222744[] = {glue({TX(12644), y_93538, TX(12645), y_93538, TX(12646), add(y_93538, Value(4.6)), TX(12647), add(y_93538, Value(4.6)), TX(2548)}), TX(1477), Value(0.92)}; invoke(t222743, NM(196), SITE(140844), t222744, uint32_t(3)); }); });
}
Value J4_93534 = TX(12648);
(void)({ const Value t222745 = P15_93530; ({ const Value t222746[] = {J4_93534, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t222745, NM(196), SITE(140845), t222746, uint32_t(2)); }); });
{ double x_93539 = (-23.0);
for (; (x_93539 < 24.0); (void)(x_93539 = (x_93539 + 1.8))) {
(void)({ const Value t222748 = P15_93530; ({ const Value t222749[] = {glue({TX(1694), Value(x_93539), TX(12649), Value((x_93539 * 1.03)), TX(12650)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t222748, NM(198), SITE(140846), t222749, uint32_t(4)); }); });
} }
(void)({ const Value t222750 = P15_93530; ({ const Value t222751[] = {J4_93534, Value(0.4), TX(2550), Value(0.7)}; invoke(t222750, NM(198), SITE(140847), t222751, uint32_t(4)); }); });
for (Walk t222752(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t222752.next();) { const Value t222753 = listOf(t222752.now()); Value a2_93540 = element(t222753, 0.0); Value b_93541 = element(t222753, 1.0);
(void)({ const Value t222754 = P15_93530; ({ const Value t222755[] = {glue({TX(1694), a2_93540, TX(12651), b_93541, TX(12652), Value((num(b_93541) - 1.0)), TX(12653), add(a2_93540, Value(1.0)), TX(12654)}), TX(1477), Value(0.85)}; invoke(t222754, NM(121), SITE(140848), t222755, uint32_t(3)); }); });
}
(void)({ const Value t222756 = P15_93530; ({ const Value t222757[] = {TX(12655), Value(0.55), TX(2550), Value(0.7)}; invoke(t222756, NM(198), SITE(140849), t222757, uint32_t(4)); }); });
Value G17_93535 = ({ const Value t222758[] = {TX(12656)}; call(G.sym_4128, undefined, t222758, uint32_t(1)); });
(void)({ const Value t222759 = P15_93530; ({ const Value t222760[] = {G17_93535, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t222759, NM(196), SITE(140850), t222760, uint32_t(2)); }); });
(void)({ const Value t222761 = P15_93530; ({ const Value t222762[] = {G17_93535, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(1.0)})})}; invoke(t222761, NM(251), SITE(140851), t222762, uint32_t(4)); }); });
{ double y_93542 = 64.0;
for (; (y_93542 < 80.0); (void)(y_93542 = (y_93542 + 1.5))) {
(void)({ const Value t222764 = P15_93530; ({ const Value t222765[] = {glue({TX(12657), Value(y_93542), TX(11991), Value(y_93542)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t222764, NM(198), SITE(140852), t222765, uint32_t(4)); }); });
} }
{ double x_93543 = 6.0;
for (; (x_93543 < 47.0); (void)(x_93543 = (x_93543 + 8.0))) {
(void)({ const Value t222767 = P15_93530; ({ const Value t222768[] = {glue({TX(1694), Value(x_93543), TX(12658), Value(x_93543), TX(12659)}), Value(0.4), TX(1477), Value(0.8)}; invoke(t222767, NM(1855), SITE(140853), t222768, uint32_t(4)); }); });
} }
(void)({ const Value t222769 = P15_93530; ({ const Value t222770[] = {G17_93535, Value(0.5), TX(2550), Value(0.8)}; invoke(t222769, NM(198), SITE(140854), t222770, uint32_t(4)); }); });
for (Walk t222771(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(46)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1905)})})); t222771.next();) { const Value t222772 = listOf(t222771.now()); Value x_93544 = element(t222772, 0.0); Value col_93545 = element(t222772, 1.0); Value on13_93546 = element(t222772, 2.0);
{
(void)({ const Value t222773 = P15_93530; ({ const Value t222774[] = {({ const Value t222775[] = {x_93544, Value(71.6), Value(7.9)}; call(G.ell_4130, undefined, t222775, uint32_t(3)); }), TX(1477)}; invoke(t222773, NM(121), SITE(140855), t222774, uint32_t(2)); }); });
(void)({ const Value t222776 = P15_93530; ({ const Value t222777[] = {on13_93546, ({ const Value t222778[] = {x_93544, Value(71.6), Value(7.3)}; call(G.ell_4130, undefined, t222778, uint32_t(3)); }), col_93545}; invoke(t222776, NM(272), SITE(140856), t222777, uint32_t(3)); }); });
if (equal(on13_93546, TX(1905))) {
(void)({ const Value t222779 = P15_93530; ({ const Value t222780[] = {TX(46), ({ const Value t222781[] = {x_93544, Value(71.6), Value(3.4)}; call(G.ell_4130, undefined, t222781, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t222779, NM(272), SITE(140857), t222780, uint32_t(3)); }); });
}
(void)({ const Value t222782 = P15_93530; ({ const Value t222783[] = {({ const Value t222784[] = {x_93544, Value(71.6), Value(7.3)}; call(G.ell_4130, undefined, t222784, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.55), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t222782, NM(1856), SITE(140858), t222783, uint32_t(4)); }); });
(void)({ const Value t222785 = P15_93530; ({ const Value t222786[] = {({ const Value t222787[] = {x_93544, Value(71.6), Value(7.3)}; call(G.ell_4130, undefined, t222787, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t222785, NM(1855), SITE(140859), t222786, uint32_t(4)); }); });
(void)({ const Value t222788 = P15_93530; ({ const Value t222789[] = {({ const Value t222790[] = {x_93544, Value(71.6), Value(4.6)}; call(G.ell_4130, undefined, t222790, uint32_t(3)); }), Value(0.25), TX(1477), Value(0.4)}; invoke(t222788, NM(1855), SITE(140860), t222789, uint32_t(4)); }); });
(void)({ const Value t222791 = P15_93530; ({ const Value t222792[] = {({ const Value t222793[] = {Value((num(x_93544) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_4130, undefined, t222793, uint32_t(4)); }), TX(1628), Value(0.3)}; invoke(t222791, NM(121), SITE(140861), t222792, uint32_t(3)); }); });
}
}
(void)({ const Value t222794 = P15_93530; ({ const Value t222795[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t222794, NM(600), SITE(140862), t222795, uint32_t(4)); }); });
for (Walk t222796(listed({Value(57.6), Value(52.0)})); t222796.next();) { Value y_93547 = t222796.now();
{
for (Walk t222797(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t222797.next();) { const Value t222798 = listOf(t222797.now()); Value a2_93548 = element(t222798, 0.0); Value b_93549 = element(t222798, 1.0);
{
(void)({ const Value t222799 = P15_93530; ({ const Value t222800[] = {glue({TX(1694), add(a2_93548, Value(1.0)), TX(1), Value((num(y_93547) - 1.5)), TX(2547), Value((num(b_93549) - (less(y_93547, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_93547) - 1.5)), TX(2571), add(b_93549, Value(0.6)), TX(1), Value((num(y_93547) - 0.6)), TX(220), add(b_93549, Value(0.6)), TX(1), add(y_93547, Value(0.8)), TX(220), Value((num(b_93549) - 0.4)), TX(1), add(y_93547, Value(1.5)), TX(2547), add(a2_93548, Value(1.0)), TX(1), add(y_93547, Value(1.5)), TX(2571), Value((num(a2_93548) - 0.4)), TX(1), add(y_93547, Value(0.8)), TX(220), Value((num(a2_93548) - 0.4)), TX(1), Value((num(y_93547) - 0.8)), TX(220), add(a2_93548, Value(1.0)), TX(1), Value((num(y_93547) - 1.5)), TX(2548)}), TX(1477), Value(0.94)}; invoke(t222799, NM(121), SITE(140863), t222800, uint32_t(3)); }); });
(void)({ const Value t222801 = P15_93530; ({ const Value t222802[] = {glue({TX(1694), add(a2_93548, Value(1.0)), TX(1), Value((num(y_93547) - 1.7)), TX(2547), Value((num(b_93549) - 1.0)), TX(1), Value((num(y_93547) - 1.7))}), Value(0.35), TX(1409), Value(0.7)}; invoke(t222801, NM(1855), SITE(140864), t222802, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t222803 = P15_93530; ({ const Value t222804[] = {TX(2569), ({ const Value t222805[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_4131, undefined, t222805, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t222803, NM(272), SITE(140865), t222804, uint32_t(3)); }); });
(void)({ const Value t222806 = P15_93530; ({ const Value t222807[] = {({ const Value t222808[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_4131, undefined, t222808, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t222806, NM(196), SITE(140866), t222807, uint32_t(2)); }); });
(void)({ const Value t222809 = P15_93530; ({ const Value t222810[] = {({ const Value t222811[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box7_4131, undefined, t222811, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t222809, NM(121), SITE(140867), t222810, uint32_t(2)); }); });
(void)({ const Value t222812 = P15_93530; ({ const Value t222813[] = {({ const Value t222814[] = {TX(12660)}; call(G.sym_4128, undefined, t222814, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t222812, NM(251), SITE(140868), t222813, uint32_t(4)); }); });
Value U2_93536 = ({ const Value t222815[] = {TX(12661)}; call(G.sym_4128, undefined, t222815, uint32_t(1)); });
(void)({ const Value t222816 = P15_93530; ({ const Value t222817[] = {U2_93536, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t222816, NM(196), SITE(140869), t222817, uint32_t(2)); }); });
(void)({ const Value t222818 = P15_93530; ({ const Value t222819[] = {U2_93536, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.9)})})}; invoke(t222818, NM(251), SITE(140870), t222819, uint32_t(4)); }); });
(void)({ const Value t222820 = P15_93530; ({ const Value t222821[] = {U2_93536, Value(0.5), TX(2550), Value(0.8)}; invoke(t222820, NM(198), SITE(140871), t222821, uint32_t(4)); }); });
for (Walk t222822(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t222822.next();) { Value x_93550 = t222822.now();
(void)({ const Value t222823 = P15_93530; ({ const Value t222824[] = {x_93550, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t222823, NM(772), SITE(140872), t222824, uint32_t(5)); }); });
}
for (Walk t222825(listed({Value(6.0), Value(38.0)})); t222825.next();) { Value x_93551 = t222825.now();
(void)({ const Value t222826 = P15_93530; ({ const Value t222827[] = {glue({TX(1694), x_93551, TX(12081), x_93551, TX(12662)}), Value(0.8), TX(1477), Value(0.9)}; invoke(t222826, NM(1855), SITE(140873), t222827, uint32_t(4)); }); });
}
(void)({ const Value t222828 = P15_93530; ({ const Value t222829[] = {TX(12663), Value(0.4), TX(2550), Value(0.28)}; invoke(t222828, NM(1855), SITE(140874), t222829, uint32_t(4)); }); });
return undefined;
}
// lean3 136097
Value w16075(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t228776; t228776 = ({ const Value t228777 = G.spare2_4288; if (t228777.none()) goto L228775; invoke(t228777, NM(3332), SITE(143124), nullptr, uint32_t(0)); }); L228775: t228776; });
(void)({ Value t228779; t228779 = ({ const Value t228780 = G.spare22_4289; if (t228780.none()) goto L228778; invoke(t228780, NM(3332), SITE(143125), nullptr, uint32_t(0)); }); L228778: t228779; });
(void)(G.spare2_4288 = (G.spare22_4289 = null));
return undefined;
}
// function 136588
Value w16130(const Call& c) { (void)c;   const Value y_95074 = c.fn->held_()[0]; const Value PY_95078 = c.fn->held_()[1]; const double r_95075 = num(c.fn->held_()[2]);  Value h4_95081 = c[0]; Value z__95082 = c[1]; 
return add(y_95074, Value(((num(({ const Value t229427[] = {h4_95081, z__95082}; call(PY_95078, undefined, t229427, uint32_t(2)); })) - num(y_95074)) * r_95075)));
}
// function 136629
Value w16137(const Call& c) { (void)c;     Value h4_95102 = c[0]; 
return listed({h4_95102, Value(true)});
}
// function 136629
Value w16138(const Call& c) { (void)c;     Value d_95103 = c[0]; 
return listed({d_95103, Value(false)});
}
// feet2 137840
Value w16226(const Call& c) { Globals& G = *now_; (void)c;     Value A3_95756 = c[0]; Value R4_95757 = c[1]; 
Value F6_95758 = ({ Value t230996; t230996 = ({ const Value t230998 = ({ const Value t230997 = get(get(A3_95756, NM(1007), SITE(144996)), NM(872), SITE(144997)); if (t230997.none()) goto L230995; get(t230997, NM(236), SITE(144998)); }); if (t230998.none()) goto L230995; get(t230998, NM(1754), SITE(144999)); }); L230995: t230996; }); double k_95759 = (0.46 * std::sqrt(num(({ const Value t230999 = get(R4_95757, NM(314), SITE(145000)); truthy(t230999) ? t230999 : Value(1.0); }))));
(void)({ Value t231003 = G.FEET2_4370; ({ const double t231002 = ({ Value t231001 = G.FEET2_4370; ({ const double t231000 = (truthy(get(R4_95757, NM(629), SITE(145001))) ? 0.0 : 0.75); put(t231001, Value(2.0), Value(t231000)); t231000; }); }); put(t231003, Value(0.0), Value(t231002)); t231002; }); });
(void)({ Value t231007 = G.FEET2_4370; ({ const double t231006 = ({ Value t231005 = G.FEET2_4370; ({ const double t231004 = (truthy(get(R4_95757, NM(629), SITE(145002))) ? 0.06 : 0.1); put(t231005, Value(3.0), Value(t231004)); t231004; }); }); put(t231007, Value(1.0), Value(t231006)); t231006; }); });
if (truthy(({ const Value t231009 = ({ const Value t231008 = get(R4_95757, NM(629), SITE(145003)); truthy(t231008) ? t231008 : Value(!truthy(F6_95758)); }); truthy(t231009) ? t231009 : Value(!truthy(lengthOf(F6_95758, SITE(145004)))); }))) {
return G.FEET2_4370;
}
Value a2_95760 = element(F6_95758, 0.0); Value b_95761 = element(F6_95758, 0.0);
for (Walk t231010(F6_95758); t231010.next();) { Value q2_95762 = t231010.now();
{
if (({ Value t231011 = element(q2_95762, 0.0); less(t231011, element(a2_95760, 0.0), 0); })) {
(void)(a2_95760 = q2_95762);
}
if (({ Value t231012 = element(q2_95762, 0.0); less(t231012, element(b_95761, 0.0), 1); })) {
(void)(b_95761 = q2_95762);
}
}
}
(void)({ Value t231014 = G.FEET2_4370; ({ const Value t231013 = element(a2_95760, 1.0); put(t231014, Value(0.0), t231013); t231013; }); });
(void)({ Value t231016 = G.FEET2_4370; ({ const double t231015 = (num(element(a2_95760, 2.0)) * k_95759); put(t231016, Value(1.0), Value(t231015)); t231015; }); });
(void)({ Value t231018 = G.FEET2_4370; ({ const Value t231017 = element(b_95761, 1.0); put(t231018, Value(2.0), t231017); t231017; }); });
(void)({ Value t231020 = G.FEET2_4370; ({ const double t231019 = (num(element(b_95761, 2.0)) * k_95759); put(t231020, Value(3.0), Value(t231019)); t231019; }); });
return G.FEET2_4370;
}
// glow 138239
Value w16255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95914 = c[0]; Value K_95915 = c[1]; Value L3_95916 = c[2]; Value time_95917 = c[3]; 
Value e_95918 = get(A3_95914, NM(832), SITE(145554)); double far7_95919 = Jmax(30.0, num(get(get(K_95915, NM(145), SITE(145555)), NM(199), SITE(145556)))); Value dark5_95920 = get(L3_95916, NM(218), SITE(145557)); double seen2_95921 = Jmax(num(dark5_95920), (0.8 * num(({ const Value t231548[] = {({ const Value t231549 = get(K_95915, NM(1395), SITE(145558)); truthy(t231549) ? t231549 : Value(0.0); })}; call(G.clamp4_224, undefined, t231548, uint32_t(1)); }))));
for (Walk t231550((truthy(({ const Value t231552 = get(self, NM(872), SITE(145562)); !truthy(t231552) ? t231552 : get(A3_95914, NM(3384), SITE(145563)); })) ? ({ Arr* t231551 = array(2); spread(t231551, get(self, NM(198), SITE(145559))); t231551->push(get(self, NM(872), SITE(145560))); Value{t231551}; }) : get(self, NM(198), SITE(145561)))); t231550.next();) { Value q2_95922 = t231550.now();
{
const Value t231553 = q2_95922; needObject(t231553); Value p_95923 = get(t231553, NM(236), SITE(145564)); Value o_95924 = get(t231553, NM(137), SITE(145565)); Value M7_95925 = ({ const Value t231554[] = {get(q2_95922, NM(120), SITE(145566)), get(q2_95922, NM(184), SITE(145567)), get(q2_95922, NM(553), SITE(145568))}; call(G.turnOf2_3919, undefined, t231554, uint32_t(3)); }); Value P15_95926 = Value(function(w16256, "P15", 3, {q2_95922, M7_95925}, 2)); double dist_95927 = ({ double t231557 = ({ Value t231555 = get(q2_95922, NM(7), SITE(145569)); (num(t231555) - num(element(e_95918, 0.0))); }); Jhypot(t231557, ({ Value t231556 = get(q2_95922, NM(133), SITE(145570)); (num(t231556) - num(element(e_95918, 2.0))); })); }); double air_95928 = std::exp((((-1.2) * dist_95927) / far7_95919)); double away3_95929 = ({ double t231562 = ({ double t231559 = ({ Value t231558 = element(e_95918, 0.0); (num(t231558) - num(get(q2_95922, NM(7), SITE(145571)))); }); (t231559 * num(element(M7_95925, 8.0))); }); (t231562 + ({ double t231561 = ({ Value t231560 = element(e_95918, 2.0); (num(t231560) - num(get(q2_95922, NM(133), SITE(145572)))); }); (t231561 * num(element(M7_95925, 10.0))); })); }); double see3_95930 = (away3_95929 / Jmax(1.0, dist_95927)); Value lit7_95931 = ({ const Value t231563 = get(q2_95922, NM(262), SITE(145573)); truthy(t231563) ? t231563 : Value(0.0); }); double grow3_95932 = (1.0 + (dist_95927 * 0.006)); double vo_95933 = (truthy(o_95924) ? ({ Value t231565 = ({ const Value t231564 = get(o_95924, NM(182), SITE(145574)); truthy(t231564) ? t231564 : Value(0.0); }); (num(t231565) * num(get(A3_95914, NM(399), SITE(145575)))); }) : 0.0); Value run9_95934 = (truthy(({ const Value t231569 = get(A3_95914, NM(851), SITE(145579)); !truthy(t231569) ? t231569 : o_95924; })) ? listed({({ Value t231566 = element(get(A3_95914, NM(851), SITE(145576)), 0.0); add(t231566, Value((num(element(M7_95925, 8.0)) * vo_95933))); }), ({ Value t231567 = element(get(A3_95914, NM(851), SITE(145577)), 1.0); add(t231567, Value((num(element(M7_95925, 9.0)) * vo_95933))); }), ({ Value t231568 = element(get(A3_95914, NM(851), SITE(145578)), 2.0); add(t231568, Value((num(element(M7_95925, 10.0)) * vo_95933))); })}) : null); bool last4_95935 = (!truthy(o_95924) || ({ Value t231577 = get(q2_95922, NM(140), SITE(145580)); equal(t231577, Value((num(({ const Value t231576 = ({ Value t231571; t231571 = ({ const Value t231575 = ({ const Value t231574 = ({ const Value t231572 = get(get(A3_95914, NM(1721), SITE(145581)), NM(1417), SITE(145582)); ({ const Value t231573[] = {element(get(o_95924, NM(3376), SITE(145583)), 0.0)}; invoke(t231572, NM(191), SITE(145584), t231573, uint32_t(1)); }); }); if (t231574.none()) goto L231570; get(t231574, NM(560), SITE(145585)); }); if (t231575.none()) goto L231570; lengthOf(t231575, SITE(145586)); }); L231570: t231571; }); truthy(t231576) ? t231576 : Value(1.0); })) - 1.0))); }));
if (((see3_95930 > 0.05) && last4_95935)) {
{
bool br_95939 = (truthy(o_95924) ? less(get(o_95924, NM(564), SITE(145587)), Value(0.3), 1) : less(get(q2_95922, NM(564), SITE(145588)), Value(0.05), 1));
for (Walk t231578(get(p_95923, NM(582), SITE(145589))); t231578.next();) { Value l_95940 = t231578.now();
{
Value two8_95941 = get(l_95940, NM(56), SITE(145590));
if ((((equal(two8_95941, TX(1905)) || equal(two8_95941, TX(2569))) || equal(two8_95941, TX(202))) || equal(two8_95941, TX(1544)))) {
continue;
}
double a2_95942 = ((((br_95939 && !equal(two8_95941, TX(182))) ? 0.85 : (((less(lit7_95931, Value(0.1), 1) && !equal(two8_95941, TX(4933))) && !equal(two8_95941, TX(1475))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen2_95921))) * air_95928);
if ((a2_95942 > 0.02)) {
{
bool mid5_95943 = equal(two8_95941, TX(1475)); Value r_95944 = (mid5_95943 ? Value(0.06) : ({ const Value t231579[] = {get(l_95940, NM(152), SITE(145591)), Value(0.05), Value(0.22)}; call(G.clamp4_224, undefined, t231579, uint32_t(3)); }));
(void)({ const Value t231580 = self; ({ const Value t231581[] = {A3_95914, P15_95926, l_95940, add(get(l_95940, NM(133), SITE(145592)), Value(0.04)), Value(((num(r_95944) * (br_95939 ? 3.4 : 2.4)) * grow3_95932)), G.RED18_4384, Value((mid5_95943 ? (a2_95942 * 0.7) : a2_95942)), run9_95934}; invoke(t231580, NM(2528), SITE(145593), t231581, uint32_t(8)); }); });
if ((br_95939 && !mid5_95943)) {
(void)({ const Value t231582 = self; ({ const Value t231583[] = {A3_95914, P15_95926, l_95940, add(get(l_95940, NM(133), SITE(145594)), Value(0.05)), Value(((num(r_95944) * 1.7) * grow3_95932)), G.HOT2_4383, Value(a2_95942)}; invoke(t231582, NM(2528), SITE(145595), t231583, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t231584 = (((see3_95930 > 0.05) && last4_95935) && (dist_95927 < 160.0)); !t231584 ? Value(t231584) : (truthy(o_95924) ? Value(less(get(o_95924, NM(998), SITE(145596)), Value((-0.05)), 0)) : get(q2_95922, NM(562), SITE(145597))); }))) {
{
for (Walk t231585(get(p_95923, NM(582), SITE(145598))); t231585.next();) { Value l_95945 = t231585.now();
if (equal(get(l_95945, NM(56), SITE(145599)), TX(2569))) {
{
(void)({ const Value t231586 = self; ({ const Value t231587[] = {A3_95914, P15_95926, l_95945, add(get(l_95945, NM(133), SITE(145600)), Value(0.05)), Value(((Jmax(0.05, num(get(l_95945, NM(152), SITE(145601)))) * 2.6) * grow3_95932)), G.WHITE31_4387, Value(((0.55 + (0.35 * num(dark5_95920))) * air_95928))}; invoke(t231586, NM(2528), SITE(145602), t231587, uint32_t(7)); }); });
(void)({ const Value t231588 = self; ({ const Value t231589[] = {A3_95914, P15_95926, l_95945, add(get(l_95945, NM(133), SITE(145603)), Value(0.06)), Value(((Jmax(0.04, num(get(l_95945, NM(152), SITE(145604)))) * 1.2) * grow3_95932)), G.WHITE31_4387, Value((0.95 * air_95928))}; invoke(t231588, NM(2528), SITE(145605), t231589, uint32_t(7)); }); });
}
}
}
if ((less(dark5_95920, Value(0.1), 1) && (dist_95927 < 60.0))) {
(void)({ const Value t231590 = A3_95914; ({ const Value t231591[] = {f16256(Value(0.0), Value(0.04), Value(((num(get(p_95923, NM(58), SITE(145606))) / 2.0) + 1.0)), q2_95922, M7_95925), Value(1.8), G.WHITE31_4387, Value((0.16 * num(dark5_95920))), Value(true)}; invoke(t231590, NM(853), SITE(145607), t231591, uint32_t(5)); }); });
}
}
}
if ((((last4_95935 && (see3_95930 > 0.0)) && less(dark5_95920, Value(0.1), 1)) && (dist_95927 < 60.0))) {
{
bool br_95946 = (truthy(o_95924) ? less(get(o_95924, NM(564), SITE(145608)), Value(0.3), 1) : less(get(q2_95922, NM(564), SITE(145609)), Value(0.05), 1)); double a2_95947 = ((br_95946 ? 0.13 : (less(lit7_95931, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_95920));
if ((a2_95947 > 0.02)) {
(void)({ const Value t231592 = A3_95914; ({ const Value t231593[] = {f16256(Value(0.0), Value(0.04), Value(((num(get(p_95923, NM(58), SITE(145610))) / 2.0) + 0.5)), q2_95922, M7_95925), Value(1.5), G.RED18_4384, Value(a2_95947), Value(true)}; invoke(t231592, NM(853), SITE(145611), t231593, uint32_t(5)); }); });
}
}
}
if (((see3_95930 < (-0.05)) && (!truthy(o_95924) || equal(get(q2_95922, NM(140), SITE(145612)), Value(0.0))))) {
{
Value fl_95948 = ({ const Value t231597 = ({ Value t231595; t231595 = ({ const Value t231596 = o_95924; if (t231596.none()) goto L231594; get(t231596, NM(601), SITE(145613)); }); L231594: t231595; }); !truthy(t231597) ? t231597 : Value((Jmod((num(time_95917) * 5.0), 1.0) < 0.5)); }); double a2_95949 = (({ double t231598 = (num(lit7_95931) * (0.18 + (0.82 * num(dark5_95920)))); Jmax(t231598, (truthy(fl_95948) ? 1.0 : 0.0)); }) * air_95928);
if ((a2_95949 > 0.02)) {
{
for (Walk t231599(get(p_95923, NM(376), SITE(145614))); t231599.next();) { Value l_95950 = t231599.now();
if ((equal(get(l_95950, NM(56), SITE(145615)), TX(202)) || equal(get(l_95950, NM(56), SITE(145616)), TX(1544)))) {
(void)({ const Value t231600 = self; ({ const Value t231601[] = {A3_95914, P15_95926, l_95950, Value((num(get(l_95950, NM(133), SITE(145617))) - 0.04)), Value((({ Value t231603 = ({ const Value t231602[] = {get(l_95950, NM(152), SITE(145618)), Value(0.06), Value(0.2)}; call(G.clamp4_224, undefined, t231602, uint32_t(3)); }); (num(t231603) * (truthy(fl_95948) ? 7.0 : 4.2)); }) * grow3_95932)), G.WARM25_4382, Value((0.9 * a2_95949)), run9_95934}; invoke(t231600, NM(2528), SITE(145619), t231601, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t231608 = ({ const Value t231605 = o_95924; !truthy(t231605) ? t231605 : ({ const Value t231604 = get(o_95924, NM(599), SITE(145620)); truthy(t231604) ? t231604 : get(o_95924, NM(396), SITE(145621)); }); }); !truthy(t231608) ? t231608 : ({ const Value t231607 = get(o_95924, NM(599), SITE(145622)); truthy(t231607) ? t231607 : Value((Jmod(num(add(time_95917, Value((num(({ const Value t231606 = get(o_95924, NM(49), SITE(145623)); truthy(t231606) ? t231606 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_95951 = (truthy(get(o_95924, NM(599), SITE(145625))) ? 0.0 : (less(get(o_95924, NM(396), SITE(145624)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back5_95952 = (see3_95930 > 0.0);
if ((back5_95952 ? last4_95935 : equal(get(q2_95922, NM(140), SITE(145626)), Value(0.0)))) {
for (Walk t231609((truthy(right_95951) ? listed({Value(right_95951)}) : listed({Value((-1.0)), Value(1.0)}))); t231609.next();) { Value x_95953 = t231609.now();
{
double z_95954 = (back5_95952 ? ((num(get(p_95923, NM(58), SITE(145627))) / 2.0) + 0.03) : (((-num(get(p_95923, NM(58), SITE(145628)))) / 2.0) - 0.03));
(void)({ const Value t231610 = A3_95914; ({ const Value t231611[] = {({ double t231613 = ((num(x_95953) * num(get(p_95923, NM(4), SITE(145629)))) * 0.4); f16256(Value(t231613), ({ const Value t231612[] = {Value((num(get(p_95923, NM(197), SITE(145630))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_224, undefined, t231612, uint32_t(3)); }), Value(z_95954), q2_95922, M7_95925); }), Value((0.17 * grow3_95932)), G.AMBER4_4385, Value((0.9 * air_95928))}; invoke(t231610, NM(853), SITE(145631), t231611, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t231617 = ({ Value t231615; t231615 = ({ const Value t231616 = o_95924; if (t231616.none()) goto L231614; get(t231616, NM(605), SITE(145632)); }); L231614: t231615; }); !truthy(t231617) ? t231617 : Value(equal(get(q2_95922, NM(140), SITE(145633)), Value(0.0))); }))) {
{
Value b_95955 = ({ const Value t231618 = get(p_95923, NM(603), SITE(145634)); truthy(t231618) ? t231618 : listed({Value(20.0), Value(55.0), Value(((num(get(p_95923, NM(197), SITE(145635))) * 100.0) + 4.0)), Value(((num(get(p_95923, NM(197), SITE(145636))) * 100.0) + 14.0))}); }); double n3_95956 = ((Jmod((num(time_95917) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_95957 = (equal(get(o_95924, NM(72), SITE(145637)), TX(45)) || ((equal(get(o_95924, NM(72), SITE(145638)), TX(331)) || equal(get(o_95924, NM(72), SITE(145639)), TX(46))) && (n3_95956 > 0.0)));
(void)({ const Value t231619 = A3_95914; ({ const Value t231620[] = {({ double t231623 = ((n3_95956 * num(({ Value t231621 = element(b_95955, 0.0); add(t231621, element(b_95955, 1.0)); }))) / 200.0); f16256(Value(t231623), Value((num(({ Value t231622 = element(b_95955, 2.0); add(t231622, element(b_95955, 3.0)); })) / 200.0)), Value(0.0), q2_95922, M7_95925); }), Value(((0.4 + (0.5 * num(dark5_95920))) * grow3_95932)), (red_95957 ? G.RED18_4384 : G.BLUE3_4386), Value((0.95 * air_95928))}; invoke(t231619, NM(853), SITE(145640), t231620, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_225; undefined; });
(void)({ G.ease_227; undefined; });
return undefined;
}
// function 138344
Value w16266(const Call& c) { (void)c;   const Value l_95992 = c.fn->held_()[0]; const Value blow3_95998 = c.fn->held_()[1]; const double green4_96000 = num(c.fn->held_()[2]); const Value L3_95980 = c.fn->held_()[3];  Value c2_96013 = c[0]; Value i_96014 = c[1]; 
return ({ const Value t231775 = l_95992; ({ const Value t231776[] = {listed({add(TX(2421), i_96014), Value(((0.0015 + (0.012 * num(blow3_95998))) * green4_96000)), listed({Value(56.0), Value(9.0), Value(56.0)}), Value(0.3), Value(0.8), Value(0.035), Value((1.0 / 90.0)), ({ const Value t231777 = L3_95980; ({ const Value t231778[] = {c2_96013}; invoke(t231777, NM(282), SITE(145750), t231778, uint32_t(1)); }); }), Value(0.95), Value(1.6), Value(1.0)})}; invoke(t231775, NM(2), SITE(145751), t231776, uint32_t(1)); }); });
}
// constructor 139911
Value w16408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_96847 = c[0]; Value O2_96848 = c[1]; Value s2_96849 = c[2]; Value q2_96850 = c[3]; 
(void)({ const Value t234061 = P15_96847; set(self, NM(663), t234061, SITE(147672)); t234061; });
(void)({ const Value t234062 = O2_96848; set(self, NM(3448), t234062, SITE(147673)); t234062; });
(void)({ const Value t234063 = s2_96849; set(self, NM(77), t234063, SITE(147674)); t234063; });
(void)({ const Value t234064 = q2_96850; set(self, NM(581), t234064, SITE(147675)); t234064; });
const Value t234065 = listOf(get(q2_96850, NM(75), SITE(147676))); Value ue_96851 = element(t234065, 0.0); Value ve_96852 = element(t234065, 1.0); const Value t234066 = listOf(get(q2_96850, NM(203), SITE(147677))); Value uf_96853 = element(t234066, 0.0); Value vf_96854 = element(t234066, 1.0);
(void)({ const Value t234067 = ue_96851; set(self, NM(3449), t234067, SITE(147678)); t234067; });
(void)({ const Value t234069 = ({ const Value t234068 = get(q2_96850, NM(1474), SITE(147679)); truthy(t234068) ? t234068 : Value(84.0); }); set(self, NM(4), t234069, SITE(147680)); t234069; });
(void)({ const double t234071 = (({ double t234070 = G.F4_4445; (t234070 * num(get(self, NM(4), SITE(147681)))); }) / num(ue_96851)); set(self, NM(133), Value(t234071), SITE(147682)); t234071; });
(void)({ const Value t234073 = listed({listed({uf_96853, vf_96854}), listed({ue_96851, ve_96852}), listed({({ const Value t234072 = get(q2_96850, NM(202), SITE(147683)); truthy(t234072) ? t234072 : Value(88.0); }), get(q2_96850, NM(685), SITE(147684))})}); set(self, NM(48), t234073, SITE(147685)); t234073; });
(void)({ const double t234076 = ({ Value t234075 = get(self, NM(133), SITE(147686)); (num(t234075) - (({ double t234074 = G.F4_4445; (t234074 * num(get(self, NM(4), SITE(147687)))); }) / 92.0)); }); set(self, NM(352), Value(t234076), SITE(147688)); t234076; });
(void)({ const Value t234078 = ({ const Value t234077 = get(q2_96850, NM(793), SITE(147689)); truthy(t234077) ? t234077 : glue({ue_96851, TX(1), ve_96852, TX(9322), add(ue_96851, Value(0.8)), TX(1), Value((num(ve_96852) - 2.4)), TX(220), add(ue_96851, Value(0.4)), TX(1), Value((num(ve_96852) - 11.0)), TX(220), Value((num(ue_96851) - 3.0)), TX(1), Value((num(ve_96852) - 20.0)), TX(220), Value((num(ue_96851) - 5.0)), TX(13577)}); }); set(self, NM(793), t234078, SITE(147690)); t234078; });
return self;
}
// door 140755
Value w16488(const Call& c) { (void)c;     Value D10_97186 = c[0]; 
(void)({ const Value t235236 = D10_97186; ({ const Value t235237[] = {TX(13695), Value(0.5), TX(1477), Value(0.75)}; invoke(t235236, NM(198), SITE(148274), t235237, uint32_t(4)); }); });
(void)({ const Value t235238 = D10_97186; ({ const Value t235239[] = {({ const Value t235240 = D10_97186; ({ const Value t235241[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t235240, NM(107), SITE(148275), t235241, uint32_t(5)); }); }), TX(1477)}; invoke(t235238, NM(196), SITE(148276), t235239, uint32_t(2)); }); });
(void)({ const Value t235242 = D10_97186; ({ const Value t235243[] = {TX(13696), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t235242, NM(251), SITE(148277), t235243, uint32_t(3)); }); });
(void)({ const Value t235244 = D10_97186; ({ const Value t235245[] = {({ const Value t235246 = D10_97186; ({ const Value t235247[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t235246, NM(15), SITE(148278), t235247, uint32_t(3)); }); }), TX(1477)}; invoke(t235244, NM(196), SITE(148279), t235245, uint32_t(2)); }); });
(void)({ const Value t235248 = D10_97186; ({ const Value t235249[] = {({ const Value t235250 = D10_97186; ({ const Value t235251[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t235250, NM(15), SITE(148280), t235251, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.7)}; invoke(t235248, NM(47), SITE(148281), t235249, uint32_t(4)); }); });
(void)({ const Value t235252 = D10_97186; ({ const Value t235253[] = {TX(13697), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t235252, NM(196), SITE(148282), t235253, uint32_t(4)); }); });
(void)({ const Value t235254 = D10_97186; ({ const Value t235255[] = {TX(13697), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.7), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.1)})}), Value(5.0)}; invoke(t235254, NM(251), SITE(148283), t235255, uint32_t(3)); }); });
(void)({ const Value t235256 = D10_97186; ({ const Value t235257[] = {TX(13698), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t235256, NM(196), SITE(148284), t235257, uint32_t(4)); }); });
(void)({ const Value t235258 = D10_97186; ({ const Value t235259[] = {TX(13699), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t235258, NM(198), SITE(148285), t235259, uint32_t(5)); }); });
(void)({ const Value t235260 = D10_97186; ({ const Value t235261[] = {({ const Value t235262 = D10_97186; ({ const Value t235263[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t235262, NM(15), SITE(148286), t235263, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t235260, NM(196), SITE(148287), t235261, uint32_t(2)); }); });
return undefined;
}
// tube7 140818
Value f16494(Value t_97206, double w_97207, Value P15_97194, Value D10_97193) { 
(void)({ const Value t235352 = P15_97194; ({ const Value t235353[] = {({ const Value t235354 = D10_97193; ({ const Value t235355[] = {t_97206, Value(false)}; invoke(t235354, NM(236), SITE(148332), t235355, uint32_t(2)); }); }), Value((w_97207 + 0.7)), TX(1477), Value(0.6)}; invoke(t235352, NM(198), SITE(148333), t235353, uint32_t(4)); }); });
(void)({ const Value t235356 = P15_97194; ({ const Value t235357[] = {({ const Value t235358 = D10_97193; ({ const Value t235359[] = {t_97206, Value(false)}; invoke(t235358, NM(236), SITE(148334), t235359, uint32_t(2)); }); }), Value(w_97207), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t235356, NM(198), SITE(148335), t235357, uint32_t(4)); }); });
(void)({ const Value t235360 = P15_97194; ({ const Value t235361[] = {({ const Value t235362 = D10_97193; ({ const Value t235363[] = {({ const Value t235364 = t_97206; ({ const Value t235365[] = {Value(function(w16495, "", 1, {Value(w_97207)}, 2))}; invoke(t235364, NM(16), SITE(148336), t235365, uint32_t(1)); }); }), Value(false)}; invoke(t235362, NM(236), SITE(148337), t235363, uint32_t(2)); }); }), Value((w_97207 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t235360, NM(198), SITE(148338), t235361, uint32_t(4)); }); });
return undefined;
}
// door 140859
Value w16498(const Call& c) { (void)c;     Value D10_97219 = c[0]; 
(void)({ const Value t235413 = D10_97219; ({ const Value t235414[] = {({ const Value t235415 = D10_97219; ({ const Value t235416[] = {Value(0.0), Value(60.0)}; invoke(t235415, NM(1196), SITE(148361), t235416, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.82)}), listed({Value(0.6), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.06)})})}; invoke(t235413, NM(251), SITE(148362), t235414, uint32_t(2)); }); });
Value I2_97220 = TX(13712);
(void)({ const Value t235417 = D10_97219; ({ const Value t235418[] = {I2_97220, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t235417, NM(196), SITE(148363), t235418, uint32_t(2)); }); });
(void)({ const Value t235419 = D10_97219; ({ const Value t235420[] = {I2_97220, listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t235419, NM(251), SITE(148364), t235420, uint32_t(2)); }); });
(void)({ const Value t235421 = D10_97219; ({ const Value t235422[] = {I2_97220, Value(0.5), TX(1477), Value(0.8)}; invoke(t235421, NM(47), SITE(148365), t235422, uint32_t(4)); }); });
for (Walk t235423(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t235423.next();) { const Value t235424 = listOf(t235423.now()); Value b_97221 = element(t235424, 0.0); Value h4_97222 = element(t235424, 1.0);
(void)({ const Value t235425 = D10_97219; ({ const Value t235426[] = {({ const Value t235427 = D10_97219; ({ const Value t235428[] = {b_97221, h4_97222, Value(0.6)}; invoke(t235427, NM(15), SITE(148366), t235428, uint32_t(3)); }); }), TX(2594)}; invoke(t235425, NM(196), SITE(148367), t235426, uint32_t(2)); }); });
}
(void)({ const Value t235429 = D10_97219; ({ const Value t235430[] = {TX(13713), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t235429, NM(198), SITE(148368), t235430, uint32_t(5)); }); });
(void)({ const Value t235431 = D10_97219; ({ const Value t235432[] = {({ const Value t235433 = D10_97219; ({ const Value t235434[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t235433, NM(107), SITE(148369), t235434, uint32_t(5)); }); }), TX(1477)}; invoke(t235431, NM(196), SITE(148370), t235432, uint32_t(2)); }); });
(void)({ const Value t235435 = D10_97219; ({ const Value t235436[] = {TX(13714), Value(0.9), TX(2594), Value(1.0), Value(2.0)}; invoke(t235435, NM(198), SITE(148371), t235436, uint32_t(5)); }); });
return undefined;
}
// door 141097
Value w16514(const Call& c) { (void)c;     Value D10_97269 = c[0]; 
Value I2_97270 = TX(13748);
(void)({ const Value t235700 = D10_97269; ({ const Value t235701[] = {I2_97270, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t235700, NM(196), SITE(148496), t235701, uint32_t(2)); }); });
{ double i_97271 = 0.0;
for (; (i_97271 < 8.0); (i_97271 = (i_97271 + 1.0))) {
(void)({ const Value t235703 = D10_97269; ({ const Value t235704[] = {listed({listed({Value(((-8.0) + (i_97271 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_97271 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t235703, NM(198), SITE(148497), t235704, uint32_t(4)); }); });
} }
(void)({ const Value t235705 = D10_97269; ({ const Value t235706[] = {TX(13749), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t235705, NM(198), SITE(148498), t235706, uint32_t(4)); }); });
(void)({ const Value t235707 = D10_97269; ({ const Value t235708[] = {TX(13750), TX(1477), Value(1.0), Value(1.0)}; invoke(t235707, NM(196), SITE(148499), t235708, uint32_t(4)); }); });
(void)({ const Value t235709 = D10_97269; ({ const Value t235710[] = {TX(13751), Value(0.8), TX(2594), Value(0.9), Value(2.0)}; invoke(t235709, NM(198), SITE(148500), t235710, uint32_t(5)); }); });
return undefined;
}
// r 143369
double f16697(Box* q2_98015) { 
(void)(q2_98015->v = Value((std::sin(((num(q2_98015->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_98015->v = Value(({ Value t237857 = q2_98015->v; (num(t237857) - std::floor(num(q2_98015->v))); }))));
}
// call_ 143768
Value f16732(double n3_98211) { Globals& G = *now_; 
return listed({({ const Value t238678[] = {TX(63)}; call(G.has5_4589, undefined, t238678, uint32_t(1)); }), ({ const Value t238679[] = {TX(63), Value(n3_98211)}; call(G.act_4586, undefined, t238679, uint32_t(2)); }), ({ const Value t238680[] = {TX(2)}; call(G.has5_4589, undefined, t238680, uint32_t(1)); })});
}
// function 143798
Value w16734(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_98220 = truthy(c.fn->held_()[0]);   
if (lid6_98220) {
(void)({ const double t238683 = 1.0; set(self, NM(3499), Value(t238683), SITE(150610)); t238683; });
}
(void)({ const double t238684 = Jmax(num(get(self, NM(938), SITE(150611))), 1.0); set(self, NM(938), Value(t238684), SITE(150612)); t238684; });
return undefined;
}
// busy 146274
Value w16912(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2052), SITE(154017)), NM(950), SITE(154018));
}
// function 146946
Value w16955(const Call& c) { (void)c;     Value c2_99819 = c[0]; 
return Value(equal(get(get(c2_99819, NM(1196), SITE(155038)), NM(3613), SITE(155039)), Value(4.0)));
}
// greeted 146992
Value w16976(const Call& c) { Globals& G = *now_; (void)c;     Value v_99846 = c[0]; 
return (truthy(v_99846) ? ({ const Value t243430[] = {G.HI_4653, Value(2.0)}; call(G.write_4655, undefined, t243430, uint32_t(2)); }) : Value(less(({ const Value t243431[] = {G.HI_4653, Value(0.0)}; call(G.read4_4654, undefined, t243431, uint32_t(2)); }), Value(2.0), 3)));
}
// doused 148093
Value w17086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_100119 = get(self, NM(966), SITE(156162));
if (truthy(({ const Value t244531 = get(n3_100119, NM(2457), SITE(156163)); truthy(t244531) ? t244531 : Value((!truthy(get(n3_100119, NM(1232), SITE(156164))) && !truthy(get(get(n3_100119, NM(2396), SITE(156165)), NM(1232), SITE(156166))))); }))) {
return undefined;
}
(void)({ const bool t244532 = true; set(n3_100119, NM(2457), Value(t244532), SITE(156167)); t244532; });
(void)({ const bool t244533 = false; set(n3_100119, NM(1232), Value(t244533), SITE(156168)); t244533; });
(void)({ const Value t244534 = null; set(n3_100119, NM(3688), t244534, SITE(156169)); t244534; });
if ((less(get(self, NM(2201), SITE(156170)), Value(0.0), 1) && !truthy(get(n3_100119, NM(2111), SITE(156171))))) {
{
(void)({ const double t244535 = Jmin(num(get(self, NM(2201), SITE(156172))), 0.5); set(self, NM(2201), Value(t244535), SITE(156173)); t244535; });
(void)({ const double t244536 = Jmin(num(get(self, NM(1470), SITE(156174))), 3.0); set(self, NM(1470), Value(t244536), SITE(156175)); t244536; });
return ({ const Value t244537 = self; ({ const Value t244538[] = {Value(0.8), Value(3.0), listed({TX(14100), TX(14095)}), made(SHAPE(2326), {Value(0.15), Value(0.8)})}; invoke(t244537, NM(3672), SITE(156176), t244538, uint32_t(4)); }); });
}
}
double w_100120 = (truthy(({ const Value t244543 = ({ const Value t244539 = get(self, NM(1382), SITE(156177)); ({ const Value t244540[] = {Value(function(w17087, "", 1, {self}, 2))}; invoke(t244539, NM(55), SITE(156178), t244540, uint32_t(1)); }); }); truthy(t244543) ? t244543 : ({ const Value t244541 = get(self, NM(463), SITE(156179)); ({ const Value t244542[] = {Value(function(w17088, "", 1, {}, 2))}; invoke(t244541, NM(55), SITE(156180), t244542, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t244544 = self; ({ const Value t244545[] = {Value(0.2)}; invoke(t244544, NM(3418), SITE(156181), t244545, uint32_t(1)); }); });
(void)({ const Value t244548 = ({ const Value t244546 = get(self, NM(463), SITE(156182)); ({ const Value t244547[] = {Value(function(w17089, "", 1, {}, 2))}; invoke(t244546, NM(52), SITE(156183), t244547, uint32_t(1)); }); }); set(self, NM(463), t244548, SITE(156184)); t244548; });
(void)({ const Value t244549 = self; ({ const Value t244550[] = {Value(3.0), listed({TX(1030), TX(1030), TX(14108)}), made(SHAPE(2326), {Value(0.6), Value(w_100120)})}; invoke(t244549, NM(2825), SITE(156185), t244550, uint32_t(3)); }); });
(void)({ const Value t244551 = self; ({ const Value t244552[] = {Value((num(get(self, NM(1071), SITE(156186))) * 0.5)), Value(2.0), listed({TX(1274), TX(14094)}), made(SHAPE(2323), {Value((w_100120 + 2.0))})}; invoke(t244551, NM(3672), SITE(156187), t244552, uint32_t(4)); }); });
return undefined;
}
// young2 148400
Value w17124(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_100252 = truthy(c.fn->held_()[0]);  Value v2_100257 = c[0]; 
return Value((!shock_100252 && (({ Value t245155 = get(self, NM(147), SITE(156768)); (num(t245155) - num(get(v2_100257, NM(125), SITE(156769)))); }) < 1.6)));
}
// function 148794
Value w17211(const Call& c) { Globals& G = *now_; (void)c;     Value e_100441 = c[0]; 
return Value(({ double t245969 = ({ Value t245966 = ({ const Value t245963[] = {e_100441, TX(1954), TX(1955), TX(6785)}; call(G.at13_4714, undefined, t245963, uint32_t(4)); }); (num(t245966) * num(({ const Value t245964 = e_100441; ({ const Value t245965[] = {Value((-1.0)), Value(4.0)}; invoke(t245964, NM(394), SITE(157416), t245965, uint32_t(2)); }); }))); }); (t245969 * (0.5 + (0.5 * num(({ const Value t245967 = e_100441; ({ const Value t245968[] = {Value(20.0), Value(190.0)}; invoke(t245967, NM(411), SITE(157417), t245968, uint32_t(2)); }); }))))); }));
}
// function 148812
Value w17227(const Call& c) { Globals& G = *now_; (void)c;     Value e_100457 = c[0]; 
return Value((({ Value t246097 = ({ const Value t246094[] = {e_100457, TX(7793), TX(14132), TX(6783), TX(14134), TX(8541)}; call(G.at13_4714, undefined, t246094, uint32_t(6)); }); (num(t246097) * num(({ Value t246096 = ({ Value t246095 = get(e_100457, NM(3739), SITE(157484)); add(t246095, Value((0.6 * num(get(e_100457, NM(278), SITE(157485)))))); }); add(t246096, Value((0.7 * num(get(e_100457, NM(3740), SITE(157486)))))); }))); }) * 0.8));
}
// function 148866
Value w17278(const Call& c) { (void)c;     Value e_100508 = c[0]; 
return Value(({ Value t246401 = ({ const Value t246397 = e_100508; ({ const Value t246398[] = {TX(8310)}; invoke(t246397, NM(53), SITE(157626), t246398, uint32_t(1)); }); }); (num(t246401) * ({ double t246400 = ({ double t246399 = (num(get(e_100508, NM(3739), SITE(157627))) * 1.6); (t246399 + (0.2 * num(get(e_100508, NM(278), SITE(157628))))); }); (t246400 + (0.4 * num(get(e_100508, NM(3740), SITE(157629))))); })); }));
}
// function 148954
Value w17360(const Call& c) { Globals& G = *now_; (void)c;     Value e_100590 = c[0]; 
return Value(({ double t247046 = ({ double t247043 = ({ double t247041 = ({ double t247040 = ({ Value t247037 = ({ const Value t247034 = e_100590; ({ const Value t247035[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t247034, NM(411), SITE(157916), t247035, uint32_t(3)); }); }); (num(t247037) * num(({ const Value t247036[] = {get(e_100590, NM(129), SITE(157917)), Value(24.0), Value(28.0)}; call(G.up3_4712, undefined, t247036, uint32_t(3)); }))); }); (t247040 * num(({ const Value t247038 = e_100590; ({ const Value t247039[] = {Value(8.0), Value(20.0)}; invoke(t247038, NM(394), SITE(157918), t247039, uint32_t(2)); }); }))); }); (t247041 * double(less(get(e_100590, NM(127), SITE(157919)), Value(11.5), 0))); }); (t247043 * num(({ const Value t247042[] = {e_100590, TX(177), TX(890), TX(14154), TX(14155), TX(1953)}; call(G.at13_4714, undefined, t247042, uint32_t(6)); }))); }); (t247046 * num(({ const Value t247044 = e_100590; ({ const Value t247045[] = {Value(45.0)}; invoke(t247044, NM(70), SITE(157920), t247045, uint32_t(1)); }); }))); }));
}
// function 149048
Value w17396(const Call& c) { (void)c;     Value e_100634 = c[0]; 
return Value((({ double t247111 = ({ double t247110 = ({ Value t247107 = ({ const Value t247103 = e_100634; ({ const Value t247104[] = {TX(228), TX(177), TX(14125)}; invoke(t247103, NM(53), SITE(157946), t247104, uint32_t(3)); }); }); (num(t247107) * num(({ const Value t247105 = e_100634; ({ const Value t247106[] = {Value((-5.0)), Value(1.0)}; invoke(t247105, NM(394), SITE(157947), t247106, uint32_t(2)); }); }))); }); (t247110 * num(({ const Value t247108 = e_100634; ({ const Value t247109[] = {Value(50.0), Value(200.0)}; invoke(t247108, NM(411), SITE(157948), t247109, uint32_t(2)); }); }))); }); (t247111 * double(less(get(e_100634, NM(197), SITE(157949)), Value(2200.0), 0))); }) * 1.5));
}
// function 149165
Value w17506(const Call& c) { (void)c;     Value e_100744 = c[0]; 
return Value(({ double t247884 = ({ Value t247881 = ({ const Value t247877 = e_100744; ({ const Value t247878[] = {TX(2089), TX(56), TX(14133)}; invoke(t247877, NM(53), SITE(158365), t247878, uint32_t(3)); }); }); (num(t247881) * num(({ const Value t247879 = e_100744; ({ const Value t247880[] = {Value((-3.0)), Value(2.0)}; invoke(t247879, NM(394), SITE(158366), t247880, uint32_t(2)); }); }))); }); (t247884 * num(add(Value(0.3), ({ const Value t247882 = e_100744; ({ const Value t247883[] = {Value(35.0), Value(230.0)}; invoke(t247882, NM(411), SITE(158367), t247883, uint32_t(2)); }); })))); }));
}
// gain2 150863
Value f17727(Value c2_101514) { 
Value g2_101548 = ({ const Value t250927 = c2_101514; invoke(t250927, NM(3719), SITE(161159), nullptr, uint32_t(0)); });
(void)({ const double t250928 = 0.0; set(get(g2_101548, NM(657), SITE(161160)), NM(515), Value(t250928), SITE(161161)); t250928; });
return g2_101548;
}
// at15 151320
Value f17785(Value f3_101732) { 
return ({ const Value t251569[] = {add(TX(14239), f3_101732), TX(13508)}; construct(global(NM(3329), SITE(161771)), t251569, uint32_t(2)); });
}
// function 151481
Value w17833(const Call& c) { (void)c;   const Value car3_101858 = c.fn->held_()[0]; const Value N8_101859 = c.fn->held_()[1];  Value q2_101871 = c[0]; 
return ({ const Value t251940 = car3_101858; ({ const Value t251941[] = {Value(function(w17834, "", 1, {N8_101859, q2_101871}, 2))}; invoke(t251940, NM(319), SITE(162014), t251941, uint32_t(1)); }); });
}
// white2 153040
Value f17985(Value q2_102577, Value cover3_102559, Value snow2_102560) { Globals& G = *now_; 
return (less(cover3_102559, Value(0.01), 1) ? ({ const Value t254199[] = {q2_102577, snow2_102560, Value((0.9 * num(cover3_102559)))}; call(G.mixc2_1816, undefined, t254199, uint32_t(3)); }) : q2_102577);
}
// news 154492
Value w18129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t256248 = ({ Value t256247 = get(get(self, NM(194), SITE(165908)), NM(426), SITE(165909)); equal(t256247, Value(G.LIVE2_1627)); }); !t256248 ? Value(t256248) : get(self, NM(2301), SITE(165910)); }))) {
{
Value w_103399 = get(self, NM(2301), SITE(165911));
(void)({ Value t256249 = get(w_103399, NM(956), SITE(165912)); f1801(t256249, Value(function(w18130, "", 1, {w_103399}, 2)), undefined, undefined); });
}
}
return undefined;
}
// mix16 155661
Value w18251(const Call& c) { (void)c;     Value a2_103966 = c[0]; Value b_103967 = c[1]; Value u_103968 = c[2]; 
return add(a2_103966, Value(((num(b_103967) - num(a2_103966)) * num(u_103968))));
}
// constructor 155687
Value w18256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_103975 = c[0]; Value o_103976 = c[1]; 
Box* loop2_103983 = box();
(void)({ const Value t257983 = el2_103975; set(self, NM(339), t257983, SITE(167880)); t257983; });
(void)({ const Value t257984 = o_103976; set(self, NM(137), t257984, SITE(167881)); t257984; });
(void)({ const double t257985 = 0.0; set(self, NM(147), Value(t257985), SITE(167882)); t257985; });
(void)({ const double t257987 = ({ const double t257986 = 0.0; set(self, NM(53), Value(t257986), SITE(167883)); t257986; }); set(self, NM(1969), Value(t257987), SITE(167884)); t257987; });
(void)({ const double t257989 = ({ const double t257988 = 1.0; set(self, NM(7), Value(t257988), SITE(167885)); t257988; }); set(self, NM(537), Value(t257989), SITE(167886)); t257989; });
(void)({ const double t257990 = 0.0; set(self, NM(2701), Value(t257990), SITE(167887)); t257990; });
(void)({ const double t257991 = 0.0; set(self, NM(105), Value(t257991), SITE(167888)); t257991; });
(void)({ const Value t257992 = TX(3216); set(self, NM(1047), t257992, SITE(167889)); t257992; });
(void)({ const Value t257993 = Value(object()); set(self, NM(1154), t257993, SITE(167890)); t257993; });
(void)({ const Value t257994 = Value(object()); set(self, NM(3920), t257994, SITE(167891)); t257994; });
(void)({ const Value t257995 = Value(array()); set(self, NM(3147), t257995, SITE(167892)); t257995; });
(void)({ const Value t257996 = construct(G.Beat_210, nullptr, uint32_t(0)); set(self, NM(847), t257996, SITE(167893)); t257996; });
(void)({ const double t257997 = (-99.0); set(self, NM(1225), Value(t257997), SITE(167894)); t257997; });
(void)({ const double t257998 = 0.0; set(self, NM(158), Value(t257998), SITE(167895)); t257998; });
(void)({ const double t257999 = 0.0; set(self, NM(1889), Value(t257999), SITE(167896)); t257999; });
(void)({ const double t258000 = 0.0; set(self, NM(2611), Value(t258000), SITE(167897)); t258000; });
(void)({ const double t258001 = 0.0; set(self, NM(2605), Value(t258001), SITE(167898)); t258001; });
(void)({ const Value t258002 = null; set(self, NM(3921), t258002, SITE(167899)); t258002; });
Value last4_103977 = (truthy(get(o_103976, NM(1299), SITE(167901))) ? glue({TX(14438)}) : glue({TX(14439), (truthy(get(o_103976, NM(1660), SITE(167900))) ? TX(2919) : TX(14440)), TX(4882)}));
(void)({ const Value t258028 = glue({TX(14441), get(G.SAY5_4881, NM(1064), SITE(167902)), TX(14442), ({ const Value t258003[] = {Value((-1.0))}; call(G.arrow_4884, undefined, t258003, uint32_t(1)); }), TX(14443), ({ const Value t258004[] = {Value(1.0)}; call(G.arrow_4884, undefined, t258004, uint32_t(1)); }), TX(14444), ({ const Value t258007 = ({ const Value t258005 = G.LANDS7_4877; ({ const Value t258006[] = {Value(function(w18257, "", 2, {o_103976}, 2))}; invoke(t258005, NM(16), SITE(167903), t258006, uint32_t(1)); }); }); ({ const Value t258008[] = {TX(2)}; invoke(t258007, NM(17), SITE(167904), t258008, uint32_t(1)); }); }), TX(14445), ({ const Value t258011 = ({ const Value t258009 = G.VIEWS2_4878; ({ const Value t258010[] = {Value(function(w18258, "", 1, {}, 2))}; invoke(t258009, NM(16), SITE(167905), t258010, uint32_t(1)); }); }); ({ const Value t258012[] = {TX(2)}; invoke(t258011, NM(17), SITE(167906), t258012, uint32_t(1)); }); }), TX(14446), ({ const Value t258015 = ({ const Value t258013 = G.DO2_4879; ({ const Value t258014[] = {Value(function(w18259, "", 1, {}, 2))}; invoke(t258013, NM(16), SITE(167907), t258014, uint32_t(1)); }); }); ({ const Value t258016[] = {TX(2)}; invoke(t258015, NM(17), SITE(167908), t258016, uint32_t(1)); }); }), TX(14447), (truthy(get(o_103976, NM(1299), SITE(167909))) ? TX(14448) : TX(14449)), TX(14450), ({ const Value t258019 = ({ const Value t258017 = G.REAL_4880; ({ const Value t258018[] = {Value(function(w18260, "", 2, {}, 2))}; invoke(t258017, NM(16), SITE(167910), t258018, uint32_t(1)); }); }); ({ const Value t258020[] = {TX(2)}; invoke(t258019, NM(17), SITE(167911), t258020, uint32_t(1)); }); }), TX(14451), ({ const Value t258021 = get(o_103976, NM(2477), SITE(167912)); truthy(t258021) ? t258021 : TX(2); }), TX(14452), last4_103977, (truthy(get(o_103976, NM(1299), SITE(167913))) ? TX(14453) : TX(2)), TX(14454), ({ const Value t258026 = ({ const Value t258024 = ({ const Value t258022 = G.LANDS7_4877; ({ const Value t258023[] = {Value(0.0), Value(G.PAGES_4875)}; invoke(t258022, NM(226), SITE(167914), t258023, uint32_t(2)); }); }); ({ const Value t258025[] = {Value(function(w18261, "", 0, {}, 2))}; invoke(t258024, NM(16), SITE(167915), t258025, uint32_t(1)); }); }); ({ const Value t258027[] = {TX(2)}; invoke(t258026, NM(17), SITE(167916), t258027, uint32_t(1)); }); }), TX(14455)}); set(el2_103975, NM(2407), t258028, SITE(167917)); t258028; });

(void)({ const Value t258032 = ({ Arr* t258029 = array(1); spread(t258029, ({ const Value t258030 = el2_103975; ({ const Value t258031[] = {TX(14456)}; invoke(t258030, NM(2428), SITE(167918), t258031, uint32_t(1)); }); })); Value{t258029}; }); set(self, NM(3922), t258032, SITE(167919)); t258032; });
(void)({ const Value t258036 = ({ Arr* t258033 = array(1); spread(t258033, ({ const Value t258034 = el2_103975; ({ const Value t258035[] = {TX(14457)}; invoke(t258034, NM(2428), SITE(167920), t258035, uint32_t(1)); }); })); Value{t258033}; }); set(self, NM(850), t258036, SITE(167921)); t258036; });
(void)({ const Value t258037 = f18262(TX(14458), el2_103975); set(self, NM(154), t258037, SITE(167922)); t258037; });
(void)({ const Value t258040 = ({ const Value t258038 = get(self, NM(154), SITE(167923)); ({ const Value t258039[] = {TX(19), made(SHAPE(2496), {Value(true)})}; invoke(t258038, NM(41), SITE(167924), t258039, uint32_t(2)); }); }); set(self, NM(1302), t258040, SITE(167925)); t258040; });
(void)({ const Value t258041 = f18262(TX(14459), el2_103975); set(self, NM(994), t258041, SITE(167926)); t258041; });
(void)({ const bool t258042 = false; set(el2_103975, NM(979), Value(t258042), SITE(167927)); t258042; });
(void)({ Value t258044 = f18262(TX(14460), el2_103975); ({ const Value t258043 = Value(function(w18263, "", 0, {self}, 2)); set(t258044, NM(3622), t258043, SITE(167928)); t258043; }); });
(void)({ Value t258046 = f18262(TX(14461), el2_103975); ({ const Value t258045 = Value(function(w18264, "", 0, {self}, 2)); set(t258046, NM(3622), t258045, SITE(167929)); t258045; }); });
(void)({ Value t258048 = f18262(TX(14462), el2_103975); ({ const Value t258047 = Value(function(w18265, "", 0, {self}, 2)); set(t258048, NM(3622), t258047, SITE(167930)); t258047; }); });
for (Walk t258049(({ const Value t258050 = el2_103975; ({ const Value t258051[] = {TX(14463)}; invoke(t258050, NM(2428), SITE(167931), t258051, uint32_t(1)); }); })); t258049.next();) { Value b_103995 = t258049.now();
(void)({ const Value t258052 = Value(function(w18266, "", 0, {b_103995, self}, 2)); set(b_103995, NM(3622), t258052, SITE(167932)); t258052; });
}
for (Walk t258053(({ const Value t258054 = el2_103975; ({ const Value t258055[] = {TX(14464)}; invoke(t258054, NM(2428), SITE(167933), t258055, uint32_t(1)); }); })); t258053.next();) { Value b_103996 = t258053.now();
(void)({ const Value t258056 = Value(function(w18267, "", 0, {b_103996, self}, 2)); set(b_103996, NM(3622), t258056, SITE(167934)); t258056; });
}
Box* f3_103979 = box(null);
Value down5_103980 = Value(function(w18268, "down5", 1, {Value(reinterpret_cast<uint64_t>(f3_103979), 0), self}, 2)); Value move3_103981 = Value(function(w18269, "move3", 1, {Value(reinterpret_cast<uint64_t>(f3_103979), 0), el2_103975, self}, 2));
Value up6_103982 = Value(function(w18270, "up6", 1, {Value(reinterpret_cast<uint64_t>(f3_103979), 0), self}, 2));
(void)({ const Value t258057 = listed({listed({TX(4851), down5_103980}), listed({TX(4852), move3_103981}), listed({TX(4853), up6_103982}), listed({TX(4854), up6_103982})}); set(self, NM(1033), t258057, SITE(167935)); t258057; });
for (Walk t258058(get(self, NM(1033), SITE(167936))); t258058.next();) { const Value t258059 = listOf(t258058.now()); Value k_104009 = element(t258059, 0.0); Value g_104010 = element(t258059, 1.0);
(void)({ const Value t258060 = el2_103975; ({ const Value t258061[] = {k_104009, g_104010}; invoke(t258060, NM(2410), SITE(167937), t258061, uint32_t(2)); }); });
}
(void)({ const Value t258062 = Value(function(w18272, "", 1, {self}, 2)); set(self, NM(971), t258062, SITE(167938)); t258062; });
(void)({ const Value t258063 = el2_103975; ({ const Value t258064[] = {TX(4449), get(self, NM(971), SITE(167939)), Value(true)}; invoke(t258063, NM(2410), SITE(167940), t258064, uint32_t(3)); }); });
for (Walk t258065(({ Arr* t258066 = array(4); t258066->push(TX(2570)); spread(t258066, G.LANDS7_4877); spread(t258066, ({ const Value t258067 = G.VIEWS2_4878; ({ const Value t258068[] = {Value(function(w18273, "", 1, {}, 2))}; invoke(t258067, NM(16), SITE(167941), t258068, uint32_t(1)); }); })); spread(t258066, ({ const Value t258069 = G.DO2_4879; ({ const Value t258070[] = {Value(function(w18274, "", 1, {}, 2))}; invoke(t258069, NM(16), SITE(167942), t258070, uint32_t(1)); }); })); Value{t258066}; })); t258065.next();) { Value n3_104014 = t258065.now();
(void)({ const Value t258071 = self; ({ const Value t258072[] = {n3_104014}; invoke(t258071, NM(1234), SITE(167943), t258072, uint32_t(1)); }); });
}
(void)({ const Value t258073 = self; invoke(t258073, NM(786), SITE(167944), nullptr, uint32_t(0)); });
loop2_103983->v = Value(function(w18275, "loop2", 1, {Value(reinterpret_cast<uint64_t>(loop2_103983), 0), self}, 2));
(void)({ const Value t258074[] = {loop2_103983->v}; call(global(NM(2467), SITE(167945)), undefined, t258074, uint32_t(1)); });
return self;
}
// gauge 156121
Value w18304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104165 = c[0]; Value cx_104166 = c[1]; Value cy_104167 = c[2]; Value R4_104168 = c[3]; Value turn5_104169 = c[4]; Value flat11_104170 = c[5]; 
bool live3_104172 = equal(get(self, NM(1047), SITE(168424)), TX(4871)); bool out10_104173 = (std::fabs(num(turn5_104169)) > G.MARK2_4876); double side7_104174 = Jsign(num(turn5_104169)); double T5_104175 = 45.0;
(void)({ const Value t258537 = x_104165; invoke(t258537, NM(31), SITE(168425), nullptr, uint32_t(0)); });
(void)({ const Value t258538 = x_104165; ({ const Value t258539[] = {cx_104166, cy_104167}; invoke(t258538, NM(195), SITE(168426), t258539, uint32_t(2)); }); });
(void)({ const Value t258540 = TX(86); set(x_104165, NM(172), t258540, SITE(168427)); t258540; });
(void)({ const Value t258541 = TX(14502); set(x_104165, NM(25), t258541, SITE(168428)); t258541; });
(void)({ const Value t258542 = x_104165; invoke(t258542, NM(174), SITE(168429), nullptr, uint32_t(0)); });
(void)({ const Value t258543 = x_104165; ({ const Value t258544[] = {Value(0.0), Value(0.0), Value((num(R4_104168) * 1.02)), Value(0.0), Value(G.TAU68_4870)}; invoke(t258543, NM(190), SITE(168430), t258544, uint32_t(5)); }); });
(void)({ const Value t258545 = x_104165; invoke(t258545, NM(176), SITE(168431), nullptr, uint32_t(0)); });
(void)({ const double t258546 = (num(R4_104168) * 0.085); set(x_104165, NM(177), Value(t258546), SITE(168432)); t258546; });
(void)({ const Value t258547 = TX(14503); set(x_104165, NM(173), t258547, SITE(168433)); t258547; });
(void)({ const Value t258548 = x_104165; invoke(t258548, NM(174), SITE(168434), nullptr, uint32_t(0)); });
(void)({ const Value t258549 = x_104165; ({ const Value t258550[] = {Value(0.0), Value(0.0), R4_104168, Value(f18305((-T5_104175))), Value(f18305(T5_104175))}; invoke(t258549, NM(190), SITE(168435), t258550, uint32_t(5)); }); });
(void)({ const Value t258551 = x_104165; invoke(t258551, NM(178), SITE(168436), nullptr, uint32_t(0)); });
for (Walk t258552(listed({Value((-1.0)), Value(1.0)})); t258552.next();) { Value s2_104187 = t258552.now();
{
(void)({ const Value t258553 = ((out10_104173 && equal(Value(side7_104174), s2_104187)) ? TX(1786) : TX(14504)); set(x_104165, NM(173), t258553, SITE(168437)); t258553; });
(void)({ const Value t258554 = x_104165; invoke(t258554, NM(174), SITE(168438), nullptr, uint32_t(0)); });
(void)({ const Value t258555 = x_104165; ({ const Value t258556[] = {Value(0.0), Value(0.0), R4_104168, Value(f18305((less(s2_104187, Value(0.0), 0) ? (-T5_104175) : (G.MARK2_4876 + 3.0)))), Value(f18305((less(s2_104187, Value(0.0), 0) ? ((-G.MARK2_4876) - 3.0) : T5_104175)))}; invoke(t258555, NM(190), SITE(168439), t258556, uint32_t(5)); }); });
(void)({ const Value t258557 = x_104165; invoke(t258557, NM(178), SITE(168440), nullptr, uint32_t(0)); });
double e_104188 = f18305((num(s2_104187) * (T5_104175 + 13.0))); double px3_104189 = (std::cos(e_104188) * num(R4_104168)); double py2_104190 = (std::sin(e_104188) * num(R4_104168)); double u_104191 = (num(R4_104168) * 0.11);
(void)({ const Value t258558 = x_104165; invoke(t258558, NM(31), SITE(168441), nullptr, uint32_t(0)); });
(void)({ const Value t258559 = x_104165; ({ const Value t258560[] = {Value(px3_104189), Value(py2_104190)}; invoke(t258559, NM(195), SITE(168442), t258560, uint32_t(2)); }); });
(void)({ const Value t258561 = x_104165; ({ const Value t258562[] = {Value((e_104188 + (less(s2_104187, Value(0.0), 1) ? (M_PI / 2.0) : ((-M_PI) / 2.0))))}; invoke(t258561, NM(583), SITE(168443), t258562, uint32_t(1)); }); });
(void)({ const Value t258563 = ((out10_104173 && equal(Value(side7_104174), s2_104187)) ? TX(1618) : TX(14505)); set(x_104165, NM(173), t258563, SITE(168444)); t258563; });
(void)({ const double t258564 = (num(R4_104168) * 0.05); set(x_104165, NM(177), Value(t258564), SITE(168445)); t258564; });
(void)({ const Value t258565 = TX(86); set(x_104165, NM(171), t258565, SITE(168446)); t258565; });
(void)({ const Value t258566 = x_104165; invoke(t258566, NM(174), SITE(168447), nullptr, uint32_t(0)); });
(void)({ const Value t258567 = x_104165; ({ const Value t258568[] = {Value(((-u_104191) * 0.5)), Value((-u_104191))}; invoke(t258567, NM(181), SITE(168448), t258568, uint32_t(2)); }); });
(void)({ const Value t258569 = x_104165; ({ const Value t258570[] = {Value((u_104191 * 0.5)), Value(0.0)}; invoke(t258569, NM(180), SITE(168449), t258570, uint32_t(2)); }); });
(void)({ const Value t258571 = x_104165; ({ const Value t258572[] = {Value(((-u_104191) * 0.5)), Value(u_104191)}; invoke(t258571, NM(180), SITE(168450), t258572, uint32_t(2)); }); });
(void)({ const Value t258573 = x_104165; invoke(t258573, NM(178), SITE(168451), nullptr, uint32_t(0)); });
(void)({ const Value t258574 = x_104165; invoke(t258574, NM(38), SITE(168452), nullptr, uint32_t(0)); });
}
}
Value a2_104176 = ({ const Value t258575[] = {turn5_104169, Value((-T5_104175)), Value(T5_104175)}; call(G.clamp28_4871, undefined, t258575, uint32_t(3)); });
(void)({ const Value t258576 = x_104165; invoke(t258576, NM(31), SITE(168453), nullptr, uint32_t(0)); });
(void)({ const Value t258577 = x_104165; ({ const Value t258578[] = {Value(((num(a2_104176) * M_PI) / 180.0))}; invoke(t258577, NM(583), SITE(168454), t258578, uint32_t(1)); }); });
(void)({ const Value t258579 = (out10_104173 ? TX(288) : (live3_104172 ? TX(5834) : TX(1618))); set(x_104165, NM(25), t258579, SITE(168455)); t258579; });
(void)({ const Value t258580 = x_104165; invoke(t258580, NM(174), SITE(168456), nullptr, uint32_t(0)); });
(void)({ const Value t258581 = x_104165; ({ const Value t258582[] = {Value(0.0), Value(((-num(R4_104168)) * 0.95))}; invoke(t258581, NM(181), SITE(168457), t258582, uint32_t(2)); }); });
(void)({ const Value t258583 = x_104165; ({ const Value t258584[] = {Value(((-num(R4_104168)) * 0.075)), Value(((-num(R4_104168)) * 0.8))}; invoke(t258583, NM(180), SITE(168458), t258584, uint32_t(2)); }); });
(void)({ const Value t258585 = x_104165; ({ const Value t258586[] = {Value((num(R4_104168) * 0.075)), Value(((-num(R4_104168)) * 0.8))}; invoke(t258585, NM(180), SITE(168459), t258586, uint32_t(2)); }); });
(void)({ const Value t258587 = x_104165; invoke(t258587, NM(176), SITE(168460), nullptr, uint32_t(0)); });
double pw_104177 = (num(R4_104168) * 0.62); double ph_104178 = (num(R4_104168) * 1.26); const Value t258588 = listOf((truthy(flat11_104170) ? listed({Value(ph_104178), Value(pw_104177)}) : listed({Value(pw_104177), Value(ph_104178)}))); Value a0_104179 = element(t258588, 0.0); Value b0_104180 = element(t258588, 1.0); double r_104181 = (num(R4_104168) * 0.11);
(void)({ const Value t258589 = TX(14506); set(x_104165, NM(25), t258589, SITE(168461)); t258589; });
(void)({ const Value t258590 = TX(1618); set(x_104165, NM(173), t258590, SITE(168462)); t258590; });
(void)({ const double t258591 = (num(R4_104168) * 0.035); set(x_104165, NM(177), Value(t258591), SITE(168463)); t258591; });
(void)({ const Value t258592 = x_104165; invoke(t258592, NM(174), SITE(168464), nullptr, uint32_t(0)); });
(void)({ const Value t258593 = x_104165; ({ const Value t258594[] = {Value(((-num(a0_104179)) / 2.0)), Value(((-num(b0_104180)) / 2.0)), a0_104179, b0_104180, Value(r_104181)}; invoke(t258593, NM(1532), SITE(168465), t258594, uint32_t(5)); }); });
(void)({ const Value t258595 = x_104165; invoke(t258595, NM(176), SITE(168466), nullptr, uint32_t(0)); });
(void)({ const Value t258596 = x_104165; invoke(t258596, NM(178), SITE(168467), nullptr, uint32_t(0)); });
(void)({ const Value t258597 = TX(1618); set(x_104165, NM(25), t258597, SITE(168468)); t258597; });
(void)({ const Value t258598 = x_104165; invoke(t258598, NM(174), SITE(168469), nullptr, uint32_t(0)); });
if (truthy(flat11_104170)) { (void)({ const Value t258599 = x_104165; ({ const Value t258600[] = {Value(({ double t258601 = ((-num(a0_104179)) / 2.0); (t258601 + (num(R4_104168) * 0.07)); })), Value(((-num(R4_104168)) * 0.1)), Value((num(R4_104168) * 0.055)), Value((num(R4_104168) * 0.2)), Value((num(R4_104168) * 0.027))}; invoke(t258599, NM(1532), SITE(168470), t258600, uint32_t(5)); }); });
 } else { (void)({ const Value t258602 = x_104165; ({ const Value t258603[] = {Value(((-num(R4_104168)) * 0.1)), Value(({ double t258604 = ((-num(b0_104180)) / 2.0); (t258604 + (num(R4_104168) * 0.07)); })), Value((num(R4_104168) * 0.2)), Value((num(R4_104168) * 0.055)), Value((num(R4_104168) * 0.027))}; invoke(t258602, NM(1532), SITE(168471), t258603, uint32_t(5)); }); });
 }
(void)({ const Value t258605 = x_104165; invoke(t258605, NM(176), SITE(168472), nullptr, uint32_t(0)); });
(void)({ const Value t258606 = TX(1594); set(x_104165, NM(25), t258606, SITE(168473)); t258606; });
(void)({ const Value t258607 = x_104165; invoke(t258607, NM(174), SITE(168474), nullptr, uint32_t(0)); });
double rw_104182 = (truthy(flat11_104170) ? (num(R4_104168) * 0.46) : (num(R4_104168) * 0.26)); double t0_104183 = ((-num(b0_104180)) * 0.1); double t1_104184 = (num(b0_104180) * 0.42);
(void)({ const Value t258608 = x_104165; ({ const Value t258609[] = {Value(((-num(R4_104168)) * 0.03)), Value(t0_104183)}; invoke(t258608, NM(181), SITE(168475), t258609, uint32_t(2)); }); });
(void)({ const Value t258610 = x_104165; ({ const Value t258611[] = {Value((num(R4_104168) * 0.03)), Value(t0_104183)}; invoke(t258610, NM(180), SITE(168476), t258611, uint32_t(2)); }); });
(void)({ const Value t258612 = x_104165; ({ const Value t258613[] = {Value(rw_104182), Value(t1_104184)}; invoke(t258612, NM(180), SITE(168477), t258613, uint32_t(2)); }); });
(void)({ const Value t258614 = x_104165; ({ const Value t258615[] = {Value((-rw_104182)), Value(t1_104184)}; invoke(t258614, NM(180), SITE(168478), t258615, uint32_t(2)); }); });
(void)({ const Value t258616 = x_104165; invoke(t258616, NM(176), SITE(168479), nullptr, uint32_t(0)); });
(void)({ const Value t258617 = TX(14507); set(x_104165, NM(25), t258617, SITE(168480)); t258617; });
double q2_104185 = ((num(({ const Value t258618[] = {Value((num(get(self, NM(7), SITE(168481))) - 1.0)), Value((-1.0)), Value(1.0)}; call(G.clamp28_4871, undefined, t258618, uint32_t(3)); })) * rw_104182) * 0.5);
(void)({ const Value t258619 = x_104165; invoke(t258619, NM(174), SITE(168482), nullptr, uint32_t(0)); });
(void)({ const Value t258620 = x_104165; ({ const Value t258621[] = {Value((q2_104185 - (num(R4_104168) * 0.085))), Value((t1_104184 - (num(R4_104168) * 0.2))), Value((num(R4_104168) * 0.17)), Value((num(R4_104168) * 0.12)), Value((num(R4_104168) * 0.03))}; invoke(t258620, NM(1532), SITE(168483), t258621, uint32_t(5)); }); });
(void)({ const Value t258622 = x_104165; invoke(t258622, NM(176), SITE(168484), nullptr, uint32_t(0)); });
(void)({ const Value t258623 = x_104165; invoke(t258623, NM(38), SITE(168485), nullptr, uint32_t(0)); });
(void)({ const Value t258624 = x_104165; invoke(t258624, NM(38), SITE(168486), nullptr, uint32_t(0)); });
return undefined;
}
// lasting 156505
Value w18351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104302 = c[0]; Value dt_104303 = c[1]; Value road6_104304 = c[2]; 
Box* s2_104305 = box(Value(0.0)); Box* w_104306 = box(Value(0.0));
double v_104308 = std::fabs(num(({ const Value t258971 = get(t_104302, NM(1891), SITE(168781)); truthy(t258971) ? t258971 : Value(0.0); }))); Value beat3_104309 = Value(function(w18353, "beat3", 1, {self}, 2));
if ((less(get(t_104302, NM(2447), SITE(168782)), Value(0.0), 1) && !less(get(t_104302, NM(2378), SITE(168783)), Value(0.0), 1))) {
(void)f18352((truthy(({ const Value t258972[] = {Value(5.0)}; call(beat3_104309, undefined, t258972, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_104305, w_104306);
}
double slip3_104310 = std::fabs(num(({ const Value t258973 = get(t_104302, NM(2057), SITE(168784)); truthy(t258973) ? t258973 : Value(0.0); })));
if ((((slip3_104310 > 0.12) && (std::fabs(num(({ const Value t258974 = get(t_104302, NM(2607), SITE(168785)); truthy(t258974) ? t258974 : Value(0.0); }))) > (v_104308 + 4.0))) && less(get(t_104302, NM(2699), SITE(168786)), Value(0.1), 1))) {
(void)({ double t258977 = (0.1 + (0.22 * num(({ const Value t258975[] = {Value(slip3_104310)}; call(G.clamp30_4899, undefined, t258975, uint32_t(1)); })))); f18352(t258977, (0.22 + (0.5 * num(({ const Value t258976[] = {Value(slip3_104310)}; call(G.clamp30_4899, undefined, t258976, uint32_t(1)); })))), s2_104305, w_104306); });
}
if (less(get(t_104302, NM(1714), SITE(168787)), Value(0.0), 1)) {
(void)({ double t258980 = (truthy(({ const Value t258978[] = {Value(12.0)}; call(beat3_104309, undefined, t258978, uint32_t(1)); })) ? 0.42 : 0.08); f18352(t258980, (truthy(({ const Value t258979[] = {Value(12.0)}; call(beat3_104309, undefined, t258979, uint32_t(1)); })) ? 0.5 : 0.1), s2_104305, w_104306); });
} else {
if ((less(get(t_104302, NM(1005), SITE(168788)), Value(0.0), 1) && (v_104308 > 5.0))) {
(void)f18352(0.38, 0.3, s2_104305, w_104306);
}
}
{
double c2_104314 = (1.0 - num(({ const Value t258981 = get(t_104302, NM(1983), SITE(168789)); !t258981.none() ? t258981 : Value(1.0); }))); Value x_104315 = ({ const Value t258982[] = {Value((c2_104314 * 1.15))}; call(G.clamp30_4899, undefined, t258982, uint32_t(1)); }); double grip_104316 = Jpow((1.0 - ({ double t258983 = (num(x_104315) * num(x_104315)); (t258983 * (3.0 - (2.0 * num(x_104315)))); })), 1.5); bool half5_104317 = (((less(get(t_104302, NM(2378), SITE(168790)), Value(0.0), 1) && !equal(({ const Value t258984 = get(t_104302, NM(35), SITE(168791)); truthy(t258984) ? t258984 : Value(0.0); }), Value(0.0))) && (c2_104314 > 0.3)) && (c2_104314 < 0.8));
if (truthy(({ const Value t258986 = ({ const bool t258985 = half5_104317; !t258985 ? Value(t258985) : get(self, NM(488), SITE(168792)); }); !truthy(t258986) ? t258986 : Value((grip_104316 > 0.03)); }))) {
{
(void)({ const bool t258987 = false; set(self, NM(488), Value(t258987), SITE(168793)); t258987; });
(void)({ const Value t258988 = self; ({ const Value t258989[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t258988, NM(883), SITE(168794), t258989, uint32_t(3)); }); });
}
}
if ((c2_104314 > 0.8)) {
(void)({ const bool t258990 = true; set(self, NM(488), Value(t258990), SITE(168795)); t258990; });
}
if ((half5_104317 && (less(get(t_104302, NM(3951), SITE(168796)), Value(0.0), 1) || (v_104308 < 8.0)))) {
{
double r_104318 = (0.75 + (0.25 * std::sin((num(get(self, NM(550), SITE(168797))) * 73.0))));
(void)f18352((0.05 * r_104318), ((0.1 + (0.22 * num(({ const Value t258991[] = {Value((grip_104316 * 3.0))}; call(G.clamp30_4899, undefined, t258991, uint32_t(1)); })))) * r_104318), s2_104305, w_104306);
}
}
}
if ((less(get(t_104302, NM(1907), SITE(168798)), Value(0.0), 1) && less(get(t_104302, NM(2378), SITE(168799)), Value(0.0), 1))) {
(void)f18352(0.1, (truthy(({ const Value t258992[] = {Value(14.0)}; call(beat3_104309, undefined, t258992, uint32_t(1)); })) ? 0.42 : 0.1), s2_104305, w_104306);
}
if ((less(get(t_104302, NM(2134), SITE(168800)), Value(0.0), 1) && (v_104308 > 4.0))) {
{
Value f3_104319 = ({ const Value t258993[] = {Value((v_104308 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp30_4899, undefined, t258993, uint32_t(3)); });
(void)f18352((truthy(({ const Value t258994[] = {f3_104319}; call(beat3_104309, undefined, t258994, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_104305, w_104306);
}
}
if (truthy(road6_104304)) {
{
double q2_104320 = ({ Value t258998 = ({ const Value t258995[] = {({ const Value t258996 = get(road6_104304, NM(2277), SITE(168801)); truthy(t258996) ? t258996 : Value(0.0); })}; call(G.clamp30_4899, undefined, t258995, uint32_t(1)); }); (num(t258998) * num(({ const Value t258997[] = {Value((v_104308 / 35.0))}; call(G.clamp30_4899, undefined, t258997, uint32_t(1)); }))); });
if ((q2_104320 > 0.04)) {
{
double r_104321 = (0.7 + ({ double t258999 = (0.3 * std::sin((num(get(self, NM(550), SITE(168802))) * 41.0))); (t258999 * std::sin((num(get(self, NM(550), SITE(168803))) * 27.3))); }));
(void)f18352(((0.42 * q2_104320) * r_104321), ((0.3 * q2_104320) * r_104321), s2_104305, w_104306);
}
}
if (truthy(({ const Value t259001 = ({ const Value t259000 = get(road6_104304, NM(308), SITE(168804)); !truthy(t259000) ? t259000 : Value((v_104308 > 15.0)); }); !truthy(t259001) ? t259001 : Value((v_104308 < 150.0)); }))) {
(void)({ const Value t259002 = self; ({ const Value t259003[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t259002, NM(883), SITE(168805), t259003, uint32_t(3)); }); });
}
if (less(get(road6_104304, NM(1752), SITE(168806)), Value(0.0), 1)) {
{
(void)({ const Value t259004 = self; ({ const Value t259005[] = {Value((70.0 + (90.0 * num(get(road6_104304, NM(1752), SITE(168807)))))), Value((0.35 + (0.5 * num(get(road6_104304, NM(1752), SITE(168808)))))), Value((0.3 + (0.4 * num(get(road6_104304, NM(1752), SITE(168809))))))}; invoke(t259004, NM(883), SITE(168810), t259005, uint32_t(3)); }); });
(void)({ const Value t259006 = self; ({ const Value t259007[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road6_104304, NM(1752), SITE(168811)))))), Value(0.1), Value(210.0)}; invoke(t259006, NM(883), SITE(168812), t259007, uint32_t(4)); }); });
(void)({ const double t259008 = 0.0; set(road6_104304, NM(1752), Value(t259008), SITE(168813)); t259008; });
}
}
}
}
return listed({s2_104305->v, w_104306->v});
}
// then 157258
Value w18383(const Call& c) { (void)c;     Value x_104368 = c[0]; Value k_104369 = c[1]; 
return (equal(k_104369, TX(3980)) ? listed({listed({TX(2497), TX(14608), TX(3993)})}) : listed({listed({TX(14587), TX(14609), TX(14610)})}));
}
// none 157358
Value w18414(const Call& c) { (void)c;      
return TX(14728);
}
// tease 157602
Value w18490(const Call& c) { (void)c;      
return TX(15036);
}
// set 157970
Value w18589(const Call& c) { (void)c;     Value x_104569 = c[0]; 
return (truthy(({ const Value t259249 = listed({TX(3008), TX(2441)}); ({ const Value t259250[] = {get(get(get(x_104569, NM(77), SITE(169152)), NM(2047), SITE(169153)), NM(75), SITE(169154))}; invoke(t259249, NM(292), SITE(169155), t259250, uint32_t(1)); }); })) ? TX(15441) : TX(13842));
}
// trapOf 158690
Value w18724(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104768 = c[0]; Value et_104769 = c[1]; Value t259504 = c[2]; if (t259504.undef()) t259504 = Value(2.0); Value dist_104770 = t259504; 
return Value((({ Value t259507 = element(get(({ Value t259505 = G.T4_4957; element(t259505, get(car3_104768, NM(135), SITE(169393))); }), NM(1923), SITE(169394)), dist_104770); (num(t259507) * num(element(get(({ Value t259506 = G.T4_4957; element(t259506, get(car3_104768, NM(135), SITE(169395))); }), NM(1922), SITE(169396)), dist_104770))); }) / num(et_104769)));
}
// function 158822
Value w18764(const Call& c) { (void)c;   const Value n3_104856 = c.fn->held_()[0];  Value h4_104857 = c[0]; 
return Value(equal(get(h4_104857, NM(140), SITE(169491)), n3_104856));
}
// learn 158834
Value w18771(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104864 = c[0]; Value k_104865 = c[1]; 
if (!truthy(get(car3_104864, NM(2015), SITE(169507)))) {
(void)({ const Value t259693 = ({ const Value t259688[] = {({ const Value t259689[] = {({ Value t259692 = ({ const Value t259690 = get(car3_104864, NM(2036), SITE(169508)); truthy(t259690) ? t259690 : Value(0.0); }); add(t259692, Value(((100.0 - num(({ const Value t259691 = get(car3_104864, NM(2036), SITE(169509)); truthy(t259691) ? t259691 : Value(0.0); }))) * num(k_104865)))); }), Value(0.0), Value(100.0)}; call(G.clamp31_4937, undefined, t259689, uint32_t(3)); })}; call(G.r2_4938, undefined, t259688, uint32_t(1)); }); set(car3_104864, NM(2036), t259693, SITE(169510)); t259693; });
}
return undefined;
}
// function 159095
Value w18805(const Call& c) { (void)c;     Value q2_104913 = c[0]; 
return Value(equal(get(q2_104913, NM(158), SITE(169587)), TX(1279)));
}
// function 159276
Value w18862(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104977 = c.fn->held_()[0];  Value c2_104978 = c[0]; 
return ({ const Value t259907 = ({ const Value t259906 = ({ const Value t259905 = ({ const Value t259903[] = {s2_104977, c2_104978}; call(G.fit_5120, undefined, t259903, uint32_t(2)); }); !truthy(t259905) ? t259905 : Value(!equal(get(({ Value t259904 = G.CARS4_4952; element(t259904, get(c2_104978, NM(135), SITE(169678))); }), NM(56), SITE(169679)), TX(1215))); }); !truthy(t259906) ? t259906 : Value(less(get(get(c2_104978, NM(1745), SITE(169680)), NM(12), SITE(169681)), Value(35.0), 1)); }); !truthy(t259907) ? t259907 : Value(less(get(c2_104978, NM(1983), SITE(169682)), Value(30.0), 1)); });
}
// function 159284
Value w18892(const Call& c) { (void)c;     Value x_104994 = c[0]; 
return Value(!truthy(get(x_104994, NM(1940), SITE(169712))));
}
// function 159543
Value w18945(const Call& c) { (void)c;   const Value c2_105090 = c.fn->held_()[0];  Value x_105092 = c[0]; 
return Value(!equal(x_105092, c2_105090));
}
// fits 160199
Value w19012(const Call& c) { Globals& G = *now_; (void)c;     Value i_105299 = c[0]; 
return Value((less(get(element(G.CARS4_4952, i_105299), NM(1982), SITE(170638)), Value(0.0), 1) || equal(i_105299, Value(1.0))));
}
// lent 160365
Value w19048(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105366 = c[0]; Value d_105367 = c[1]; 
return ({ Obj* t261295 = object(21); t261295->put(NM(49), TX(15548)); copyInto(t261295, (truthy(({ Value t261297; t261297 = ({ const Value t261298 = get(s2_105366, NM(2047), SITE(170748)); if (t261298.none()) goto L261296; get(t261298, NM(48), SITE(170749)); }); L261296: t261297; })) ? made(SHAPE(797), {Value(1.0)}) : Value(object()))); t261295->put(NM(135), get(d_105367, NM(135), SITE(170750))); t261295->put(NM(1901), Value(92.0)); t261295->put(NM(1908), Value(92.0)); t261295->put(NM(1983), Value(92.0)); t261295->put(NM(1985), Value(95.0)); t261295->put(NM(6), Value(95.0)); t261295->put(NM(1745), made(SHAPE(794), {get(({ Value t261299 = G.CARS4_4952; element(t261299, get(d_105367, NM(135), SITE(170751))); }), NM(119), SITE(170752)), Value(90.0)})); t261295->put(NM(893), Value(array())); t261295->put(NM(1976), Value(array())); t261295->put(NM(1526), Value(9999.0)); t261295->put(NM(560), Value(object())); t261295->put(NM(1986), Value(1.0)); t261295->put(NM(2111), made(SHAPE(798), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t261295->put(NM(951), Value(0.0)); t261295->put(NM(1979), null); t261295->put(NM(1977), Value(array())); t261295->put(NM(1476), Value(0.0)); t261295->put(NM(2015), Value(true)); t261295->put(NM(2091), get(d_105367, NM(2091), SITE(170753))); Value{t261295}; });
}
// function 161364
Value w19113(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105498 = c[0]; 
return ({ const Value t261643[] = {get(c2_105498, NM(135), SITE(171139))}; call(G.roadable_5028, undefined, t261643, uint32_t(1)); });
}
// function 161446
Value w19151(const Call& c) { Globals& G = *now_; (void)c;     Value c3_105593 = c[0]; 
return ({ const Value t262169[] = {c3_105593}; call(G.winterCar_5180, undefined, t262169, uint32_t(1)); });
}
// one9 161512
Value f19196(Value v_105672, Value n3_105673, Value c2_105669, Value now4_105670, Value s2_105667) { Globals& G = *now_; 
return ({ const Value t262583[] = {n3_105673, listed({TX(811), get(c2_105669, NM(49), SITE(172064)), v_105672}), made(SHAPE(2602), {({ const Value t262584[] = {get(c2_105669, NM(135), SITE(172065)), v_105672}; call(G.sprayPrice_5032, undefined, t262584, uint32_t(2)); }), v_105672, (equal(v_105672, now4_105670) ? TX(15650) : (truthy(({ const Value t262587 = get(c2_105669, NM(1979), SITE(172066)); truthy(t262587) ? t262587 : Value(({ Value t262586 = get(c2_105669, NM(951), SITE(172067)); less(t262586, ({ const Value t262585[] = {s2_105667}; call(G.stamp2_5055, undefined, t262585, uint32_t(1)); }), 1); })); })) ? TX(2856) : TX(2)))})}; call(G.ch_5198, undefined, t262583, uint32_t(3)); });
}
// function 161525
Value w19213(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105691 = c.fn->held_()[0];  Value f3_105703 = c[0]; 
return get(({ const Value t262721[] = {f3_105703, get(c2_105691, NM(135), SITE(172232))}; call(G.faultOf_4984, undefined, t262721, uint32_t(2)); }), NM(64), SITE(172233));
}
// h2 161588
Value w19248(const Call& c) { (void)c;     Value s2_105758 = c[0]; 
return ({ const Value t262859 = Value(toStr(({ const Value t262858 = s2_105758; !t262858.none() ? t262858 : TX(2); }))); ({ const Value t262860[] = {regex(TX(13950), "g"), Value(function(w19249, "", 1, {}, 2))}; invoke(t262859, NM(1561), SITE(172355), t262860, uint32_t(2)); }); });
}
// drive 161662
Value w19265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_105795 = c[0]; const Value t262969 = c[1]; needObject(t262969); Value done2_105796 = get(t262969, NM(885), SITE(172480)); Value home2_105797 = get(t262969, NM(465), SITE(172481)); Value t262970 = get(t262969, NM(1639), SITE(172482)); if (t262970.undef()) t262970 = Value(object()); Value more7_105798 = t262970; 
const Value t262971 = get(self, NM(3602), SITE(172483)); needObject(t262971); Value S37_105799 = get(t262971, NM(631), SITE(172484)); Value go4_105800 = get(t262971, NM(945), SITE(172485));
(void)({ const Value t262972 = self; ({ const Value t262973[] = {made(SHAPE(2617), {Value(true), car3_105795, done2_105796, home2_105797, more7_105798, construct(global(NM(472), SITE(172486)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t262972, NM(388), SITE(172487), t262973, uint32_t(1)); }); });
(void)({ const Value t262975 = ({ Obj* t262974 = object(3); copyInto(t262974, get(S37_105799, NM(2383), SITE(172488))); t262974->put(NM(2384), Value(2.0)); t262974->put(NM(457), Value(1.0)); Value{t262974}; }); set(S37_105799, NM(2383), t262975, SITE(172489)); t262975; });
(void)({ const Value t262976 = TX(2); set(S37_105799, NM(1047), t262976, SITE(172490)); t262976; });
Value t_105801 = ({ const Value t262977 = get(self, NM(3602), SITE(172491)); invoke(t262977, NM(3595), SITE(172492), nullptr, uint32_t(0)); });
Value y_105802 = ({ const Value t262978 = get(more7_105798, NM(336), SITE(172493)); truthy(t262978) ? t262978 : Value(object()); });
(void)({ const Value t262979 = t_105801; ({ const Value t262980[] = {({ Obj* t262981 = object(3); copyInto(t262981, y_105802); t262981->put(NM(4), (truthy(get(y_105802, NM(4), SITE(172496))) ? ({ const Value t262982 = G.WEATHERS_1626; ({ const Value t262983[] = {get(y_105802, NM(4), SITE(172494))}; invoke(t262982, NM(372), SITE(172495), t262983, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t262981->put(NM(78), ({ const Value t262984 = self; ({ const Value t262985[] = {get(more7_105798, NM(78), SITE(172497))}; invoke(t262984, NM(522), SITE(172498), t262985, uint32_t(1)); }); })); Value{t262981}; })}; invoke(t262979, NM(2886), SITE(172499), t262980, uint32_t(1)); }); });
(void)({ const Value t262986[] = {TX(2832)}; call(go4_105800, undefined, t262986, uint32_t(1)); });
(void)({ const Value t262987 = global(NM(50), SITE(172500)); ({ const Value t262988[] = {get(S37_105799, NM(1834), SITE(172501)), made(SHAPE(2618), {get(t_105801, NM(2628), SITE(172502)), Value(true)})}; invoke(t262987, NM(443), SITE(172503), t262988, uint32_t(2)); }); });
(void)({ const Value t262990 = (truthy(get(more7_105798, NM(1526), SITE(172506))) ? ({ Value t262989 = get(t_105801, NM(2628), SITE(172504)); add(t262989, Value((num(get(more7_105798, NM(1526), SITE(172505))) * 1000.0))); }) : Value(0.0)); set(t_105801, NM(552), t262990, SITE(172507)); t262990; });
return undefined;
}
// add10 161750
bool f19274(Value k_105837, bool yes_105838, double need3_105839, Value n3_105830, double q2_105831) { 
(void)({ const Value t263171 = (yes_105838 ? add(({ const Value t263170 = element(n3_105830, k_105837); truthy(t263170) ? t263170 : Value(0.0); }), Value(q2_105831)) : Value(0.0)); put(n3_105830, k_105837, t263171); t263171; });
return less(element(n3_105830, k_105837), Value(need3_105839), 3);
}
// function 162124
Value w19315(const Call& c) { Globals& G = *now_; (void)c;   const Value b_105931 = c.fn->held_()[0]; const Value u_105932 = c.fn->held_()[1];  Value q2_105933 = c[0]; Value i_105934 = c[1]; 
return Value(double(i32(num(({ const Value t263421[] = {q2_105933, element(b_105931, i_105934), u_105932}; call(G.mix6_1678, undefined, t263421, uint32_t(3)); }))) | i32(0.0)));
}
// mixc15 163864
Value w19523(const Call& c) { (void)c;     Value a2_106419 = c[0]; Value b_106420 = c[1]; Value u_106421 = c[2]; 
return ({ const Value t264653 = a2_106419; ({ const Value t264654[] = {Value(function(w19524, "", 2, {b_106420, u_106421}, 2))}; invoke(t264653, NM(16), SITE(174111), t264654, uint32_t(1)); }); });
}
// things17 164071
Value w19567(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_106551 = c[0]; 
Value V4_106552 = get(shop2_106551, NM(549), SITE(174368)); Value P15_106553 = get(shop2_106551, NM(463), SITE(174369)); Value s2_106554 = ({ const Value t264928 = get(shop2_106551, NM(194), SITE(174370)); truthy(t264928) ? t264928 : Value(object()); }); Value l_106555 = listed({made(SHAPE(2639), {TX(16564), ({ const Value t264929 = V4_106552; ({ const Value t264930[] = {Value((num(get(P15_106553, NM(2262), SITE(174371))) - 0.36))}; invoke(t264929, NM(108), SITE(174372), t264930, uint32_t(1)); }); }), ({ Value t264931 = get(V4_106552, NM(8), SITE(174373)); add(t264931, Value((0.14 * num(get(V4_106552, NM(158), SITE(174374)))))); }), Value((0.74 * num(get(V4_106552, NM(158), SITE(174375))))), Value((0.4 * num(get(V4_106552, NM(158), SITE(174376)))))}), made(SHAPE(2639), {TX(842), ({ const Value t264932 = V4_106552; ({ const Value t264933[] = {Value((num(get(P15_106553, NM(1710), SITE(174377))) - 0.8))}; invoke(t264932, NM(108), SITE(174378), t264933, uint32_t(1)); }); }), Value(({ Value t264935 = get(V4_106552, NM(113), SITE(174379)); (num(t264935) - ({ double t264934 = (G.HIGH6_5291 - 0.3); (t264934 * num(get(V4_106552, NM(158), SITE(174380)))); })); })), Value((1.6 * num(get(V4_106552, NM(158), SITE(174381))))), Value((0.4 * num(get(V4_106552, NM(158), SITE(174382)))))})});
(void)({ const Value t264936 = get(P15_106553, NM(273), SITE(174383)); ({ const Value t264937[] = {Value(function(w19568, "", 2, {l_106555, V4_106552}, 2))}; invoke(t264936, NM(21), SITE(174384), t264937, uint32_t(1)); }); });
if (truthy(({ const bool t264938 = equal(get(s2_106554, NM(2270), SITE(174385)), TX(1164)); !t264938 ? Value(t264938) : get(s2_106554, NM(700), SITE(174386)); }))) {
(void)({ const Value t264939 = l_106555; ({ const Value t264940[] = {made(SHAPE(2639), {TX(967), ({ const Value t264941 = V4_106552; ({ const Value t264942[] = {Value((num(element(get(s2_106554, NM(700), SITE(174387)), 0.0)) - 0.28))}; invoke(t264941, NM(108), SITE(174388), t264942, uint32_t(1)); }); }), Value(({ Value t264945 = get(V4_106552, NM(8), SITE(174389)); (num(t264945) - ({ Value t264944 = add(({ Value t264943 = element(get(s2_106554, NM(700), SITE(174390)), 1.0); add(t264943, Value(G.DECK3_5295)); }), Value(0.3)); (num(t264944) * num(get(V4_106552, NM(158), SITE(174391)))); })); })), Value((0.56 * num(get(V4_106552, NM(158), SITE(174392))))), Value((0.34 * num(get(V4_106552, NM(158), SITE(174393)))))})}; invoke(t264939, NM(2), SITE(174394), t264940, uint32_t(1)); }); });
}
return l_106555;
}
// function 165149
Value w19749(const Call& c) { (void)c;   Box* n3_106885 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_106886 = c[0]; 
return ({ const Value t265926 = p2_106886; ({ const Value t265927[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_106885->v)) & i32(1.0))) ? TX(16679) : TX(4023)), Value(0.017)}; invoke(t265926, NM(198), SITE(175098), t265927, uint32_t(3)); }); });
}
// function 165872
Value w19839(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107115 = c[0]; 
const Value t266558 = c2_107115; needObject(t266558); Value P15_107116 = get(t266558, NM(663), SITE(175581)); double x_107117 = (num(get(P15_107116, NM(465), SITE(175582))) - 0.92); Value g_107118 = ({ const Value t266559[] = {TX(4380), ({ const Value t266560[] = {P15_107116}; call(G.door3_5416, undefined, t266560, uint32_t(1)); })}; construct(G.Way2_5266, t266559, uint32_t(2)); }); Value h4_107119 = ({ const Value t266561[] = {TX(2925), get(P15_107116, NM(465), SITE(175583))}; construct(G.Way2_5266, t266561, uint32_t(2)); });
(void)({ const Value t266564 = ({ const Value t266562 = g_107118; ({ const Value t266563[] = {Value(x_107117), Value(0.85), made(SHAPE(121), {TX(55), TX(4288)})}; invoke(t266562, NM(945), SITE(175584), t266563, uint32_t(3)); }); }); ({ const Value t266565[] = {Value(1.0)}; invoke(t266564, NM(674), SITE(175585), t266565, uint32_t(1)); }); });
Value t0_107120 = get(g_107118, NM(147), SITE(175586));
(void)({ const Value t266573 = ({ const Value t266570 = ({ const Value t266568 = ({ const Value t266566 = g_107118; ({ const Value t266567[] = {TX(976), Value(2.6), made(SHAPE(121), {TX(55), TX(4288)})}; invoke(t266566, NM(949), SITE(175587), t266567, uint32_t(3)); }); }); ({ const Value t266569[] = {TX(1109), Value(2.4)}; invoke(t266568, NM(949), SITE(175588), t266569, uint32_t(2)); }); }); ({ const Value t266571[] = {({ const Value t266572[] = {P15_107116}; call(G.door3_5416, undefined, t266572, uint32_t(1)); }), Value(1.0)}; invoke(t266570, NM(945), SITE(175589), t266571, uint32_t(2)); }); }); ({ const Value t266574[] = {Value(1.0)}; invoke(t266573, NM(75), SITE(175590), t266574, uint32_t(1)); }); });
(void)({ const Value t266583 = ({ const Value t266581 = ({ const Value t266579 = ({ const Value t266577 = ({ const Value t266575 = h4_107119; ({ const Value t266576[] = {Value((num(t0_107120) - 0.2))}; invoke(t266575, NM(962), SITE(175591), t266576, uint32_t(1)); }); }); ({ const Value t266578[] = {Value((-1.0))}; invoke(t266577, NM(674), SITE(175592), t266578, uint32_t(1)); }); }); ({ const Value t266580[] = {TX(3977), Value(2.9), made(SHAPE(925), {made(SHAPE(1450), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t266579, NM(949), SITE(175593), t266580, uint32_t(3)); }); }); ({ const Value t266582[] = {TX(986), Value(3.4), made(SHAPE(121), {TX(55), TX(4288)})}; invoke(t266581, NM(949), SITE(175594), t266582, uint32_t(3)); }); }); invoke(t266583, NM(75), SITE(175595), nullptr, uint32_t(0)); });
return made(SHAPE(2668), {({ const Value t266584[] = {g_107118, h4_107119}; call(G.longest_5267, undefined, t266584, uint32_t(2)); }), listed({listed({add(t0_107120, Value(0.2)), TX(4380), TX(16741)})}), listed({listed({add(t0_107120, Value(2.7)), TX(1040), Value((-2.0)), Value(0.3)})}), TX(4655), Value(function(w19840, "at", 1, {h4_107119, g_107118}, 2))});
}
// key 166314
Value w19908(const Call& c) { (void)c;      
return TX(16821);
}
// function 167615
Value w20008(const Call& c) { Globals& G = *now_; (void)c;     Value t_107587 = c[0]; 
return Value(less(t_107587, Value(G.HALF8_5498), 1));
}
// wetOf 168331
Value w20155(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_107935 = c[0]; Value w_107936 = c[1]; 
double r_107937 = Jmod(std::fabs((std::sin(((num(stamp3_107935) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_107938 = ({ const Value t268467[] = {w_107936}; call(G.season4_5518, undefined, t268467, uint32_t(1)); });
return Value((equal(z_107938, TX(4105)) ? ((r_107937 < 0.3) ? 2.0 : ((r_107937 < 0.45) ? 1.0 : ((r_107937 < 0.55) ? 3.0 : 0.0))) : (equal(z_107938, TX(4107)) ? ((r_107937 < 0.14) ? 1.0 : 0.0) : ((r_107937 < 0.34) ? 1.0 : ((r_107937 < 0.44) ? 3.0 : 0.0)))));
}
// sat 169405
Value w20291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_108173 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_108310 = c[0]; 
if ((!truthy(get(get(self, NM(581), SITE(178335)), NM(1993), SITE(178336))) || !truthy(get(_Shop_108173->v, NM(2054), SITE(178337))))) {
return a2_108310;
}
Value q2_108311 = ({ const Value t269946 = _Shop_108173->v; ({ const Value t269947[] = {get(get(self, NM(581), SITE(178338)), NM(1993), SITE(178339)), get(self, NM(441), SITE(178340)), get(get(self, NM(581), SITE(178341)), NM(2195), SITE(178342))}; invoke(t269946, NM(2054), SITE(178343), t269947, uint32_t(3)); }); });
return ({ Obj* t269948 = object(3); copyInto(t269948, a2_108310); t269948->put(NM(468), ({ Arr* t269949 = array(2); spread(t269949, get(q2_108311, NM(468), SITE(178344))); spread(t269949, ({ const Value t269950 = get(a2_108310, NM(468), SITE(178345)); truthy(t269950) ? t269950 : Value(array()); })); Value{t269949}; })); t269948->put(NM(957), ({ Obj* t269951 = object(2); copyInto(t269951, get(q2_108311, NM(957), SITE(178346))); copyInto(t269951, get(a2_108310, NM(957), SITE(178347))); Value{t269951}; })); Value{t269948}; });
}
// function 169766
Value w20363(const Call& c) { (void)c;   const Value next3_108533 = c.fn->held_()[0];  Value c3_108544 = c[0]; 
return Value((!truthy(get(c3_108544, NM(2015), SITE(179039))) && !truthy(({ const Value t270677 = get(next3_108533, NM(1417), SITE(179040)); ({ const Value t270678[] = {Value(function(w20364, "", 1, {c3_108544}, 2))}; invoke(t270677, NM(55), SITE(179041), t270678, uint32_t(1)); }); }))));
}
// st2 171322
Value w20597(const Call& c) { Globals& G = *now_; (void)c;     Value t_109325 = c[0]; Value a2_109326 = c[1]; Value b_109327 = c[2]; 
return ({ const Value t272564[] = {Value(({ double t272565 = (num(t_109325) - num(a2_109326)); (t272565 / (num(b_109327) - num(a2_109326))); }))}; call(G.ease24_5680, undefined, t272564, uint32_t(1)); });
}
// n0 172168
Value f20686(double s2_109775) { Globals& G = *now_; 
return (truthy(s2_109775) ? add(element(G.LOTTIME_5673, (s2_109775 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 172518
Value w20746(const Call& c) { Globals& G = *now_; (void)c;   const Value skin3_109957 = c.fn->held_()[0]; const bool oil3_109958 = truthy(c.fn->held_()[1]); const Value cloth4_109955 = c.fn->held_()[2]; const Value cuff2_109956 = c.fn->held_()[3]; const Value a2_109954 = c.fn->held_()[4];  Value p2_109959 = c[0]; 
(void)({ const Value t274198 = p2_109959; ({ const Value t274199[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin3_109957, Value(0.017)}; invoke(t274198, NM(270), SITE(181730), t274199, uint32_t(3)); }); });
(void)({ const Value t274200 = p2_109959; ({ const Value t274201[] = {TX(17371), skin3_109957, G.INK19_5703, Value(0.0018)}; invoke(t274200, NM(232), SITE(181731), t274201, uint32_t(4)); }); });
(void)({ const Value t274202 = p2_109959; ({ const Value t274203[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin3_109957, Value(0.0185)}; invoke(t274202, NM(270), SITE(181732), t274203, uint32_t(3)); }); });
(void)({ const Value t274204 = p2_109959; ({ const Value t274205[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin3_109957, Value(0.017)}; invoke(t274204, NM(198), SITE(181733), t274205, uint32_t(3)); }); });
(void)({ const Value t274206 = p2_109959; ({ const Value t274207[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17372), Value(0.0014)}; invoke(t274206, NM(198), SITE(181734), t274207, uint32_t(3)); }); });
(void)({ const Value t274208 = p2_109959; ({ const Value t274209[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin3_109957, Value(0.0185)}; invoke(t274208, NM(270), SITE(181735), t274209, uint32_t(3)); }); });
(void)({ const Value t274210 = p2_109959; ({ const Value t274211[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin3_109957, Value(0.017)}; invoke(t274210, NM(198), SITE(181736), t274211, uint32_t(3)); }); });
(void)({ const Value t274212 = p2_109959; ({ const Value t274213[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17033), Value(0.0)}; invoke(t274212, NM(231), SITE(181737), t274213, uint32_t(6)); }); });
if (oil3_109958) {
{
(void)({ const Value t274214 = p2_109959; ({ const Value t274215[] = {Value(0.09), Value(0.006), Value(0.006), TX(17373), Value(0.0)}; invoke(t274214, NM(137), SITE(181738), t274215, uint32_t(5)); }); });
(void)({ const Value t274216 = p2_109959; ({ const Value t274217[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17373), Value(0.0)}; invoke(t274216, NM(137), SITE(181739), t274217, uint32_t(5)); }); });
}
}
(void)({ const Value t274218 = p2_109959; ({ const Value t274219[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t274220 = p2_109959; ({ const Value t274221[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3811)}), listed({Value(1.0), TX(1496)})}; invoke(t274220, NM(251), SITE(181740), t274221, uint32_t(6)); }); }), Value(0.0)}; invoke(t274218, NM(236), SITE(181741), t274219, uint32_t(3)); }); });
(void)({ const Value t274222 = p2_109959; ({ const Value t274223[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_109955, G.INK19_5703, Value(0.002)}; invoke(t274222, NM(236), SITE(181742), t274223, uint32_t(4)); }); });
(void)({ const Value t274224 = p2_109959; ({ const Value t274225[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17374), Value(0.0)}; invoke(t274224, NM(236), SITE(181743), t274225, uint32_t(3)); }); });
for (Walk t274226(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t274226.next();) { const Value t274227 = listOf(t274226.now()); Value u_109960 = element(t274227, 0.0); Value h4_109961 = element(t274227, 1.0);
(void)({ const Value t274228 = p2_109959; ({ const Value t274229[] = {listed({listed({u_109960, h4_109961}), listed({add(u_109960, Value(0.022)), Value((num(h4_109961) - 0.032))})}), TX(17375), Value(0.002)}; invoke(t274228, NM(198), SITE(181744), t274229, uint32_t(3)); }); });
}
(void)({ const Value t274230 = p2_109959; ({ const Value t274231[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_109956, G.INK19_5703, Value(0.005), Value(0.0018)}; invoke(t274230, NM(152), SITE(181745), t274231, uint32_t(8)); }); });
if (equal(get(a2_109954, NM(936), SITE(181746)), TX(3068))) {
(void)({ const Value t274232 = p2_109959; ({ const Value t274233[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17376), G.INK19_5703, Value(0.001)}; invoke(t274232, NM(137), SITE(181747), t274233, uint32_t(6)); }); });
}
if ((equal(get(a2_109954, NM(936), SITE(181748)), TX(3611)) || equal(cuff2_109956, TX(3747)))) {
(void)({ const Value t274234 = p2_109959; ({ const Value t274235[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17377), Value(0.0)}; invoke(t274234, NM(137), SITE(181749), t274235, uint32_t(5)); }); });
}
return undefined;
}
// outside 172949
Value w20804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110173 = c[0]; 
const Value t274867 = self; needObject(t274867); Value k_110174 = get(t274867, NM(158), SITE(182169)); Value g_110175 = get(t274867, NM(251), SITE(182170)); Value t_110176 = get(t274867, NM(147), SITE(182171)); Value P15_110177 = get(t274867, NM(663), SITE(182172)); const Value t274868 = listOf(G.PANE3_5733); Value a2_110178 = element(t274868, 0.0); Value y02_110179 = element(t274868, 1.0); Value pw_110180 = element(t274868, 2.0); Value ph_110181 = element(t274868, 3.0); double X_110182 = Jround((num(a2_110178) * num(k_110174))); double Y_110183 = Jround(({ Value t274869 = get(self, NM(239), SITE(182173)); (num(t274869) - (num(add(y02_110179, ph_110181)) * num(k_110174))); })); Value w_110184 = get(get(self, NM(291), SITE(182174)), NM(27), SITE(182175)); Value h4_110185 = get(get(self, NM(291), SITE(182176)), NM(40), SITE(182177)); Value fall3_110186 = (truthy(({ const Value t274871 = get(self, NM(541), SITE(182178)); truthy(t274871) ? t274871 : Value(!truthy(get(self, NM(950), SITE(182179)))); })) ? Value(1.0) : ({ const Value t274870[] = {t_110176, Value(1.6), Value(7.6)}; call(G.st3_5707, undefined, t274870, uint32_t(3)); })); double X02_110187 = (X_110182 + (num(w_110184) / 2.0)); double Y02_110188 = ({ Value t274872 = add(Value(Y_110183), h4_110185); (num(t274872) - (G.DOWN3_5735 * num(g_110175))); }); Value live3_110189 = get(self, NM(950), SITE(182180));
(void)({ const Value t274873 = x_110173; invoke(t274873, NM(31), SITE(182181), nullptr, uint32_t(0)); });
(void)({ const Value t274874 = x_110173; invoke(t274874, NM(174), SITE(182182), nullptr, uint32_t(0)); });
(void)({ const Value t274875 = x_110173; ({ const Value t274876[] = {Value(X_110182), Value(Y_110183), w_110184, h4_110185}; invoke(t274875, NM(229), SITE(182183), t274876, uint32_t(4)); }); });
(void)({ const Value t274877 = x_110173; invoke(t274877, NM(305), SITE(182184), nullptr, uint32_t(0)); });
(void)({ const Value t274878 = x_110173; ({ const Value t274879[] = {get(self, NM(291), SITE(182185)), Value(X_110182), Value(Y_110183)}; invoke(t274878, NM(46), SITE(182186), t274879, uint32_t(3)); }); });
(void)({ const Value t274880 = fall3_110186; set(x_110173, NM(45), t274880, SITE(182187)); t274880; });
(void)({ const Value t274881 = x_110173; ({ const Value t274882[] = {get(self, NM(258), SITE(182188)), Value(X_110182), Value(Y_110183)}; invoke(t274881, NM(46), SITE(182189), t274882, uint32_t(3)); }); });
(void)({ const double t274883 = 1.0; set(x_110173, NM(45), Value(t274883), SITE(182190)); t274883; });
double n3_110190 = 6.0; double W9_110191 = (std::ceil((num(w_110184) / n3_110190)) + 3.0); double H6_110192 = (std::ceil((num(h4_110185) / n3_110190)) + 3.0); Value m3_110193 = ({ const Value t274885 = self; Value t274884 = get(t274885, NM(218), SITE(182191)); if (!truthy(t274884)) { t274884 = ({ const Value t274886 = global(NM(5), SITE(182193)); ({ const Value t274887[] = {TX(18)}; invoke(t274886, NM(39), SITE(182194), t274887, uint32_t(1)); }); }); set(t274885, NM(218), t274884, SITE(182192)); } t274884; });
if ((!equal(get(m3_110193, NM(27), SITE(182195)), Value(W9_110191)) || !equal(get(m3_110193, NM(40), SITE(182196)), Value(H6_110192)))) {
{
(void)({ const double t274888 = W9_110191; set(m3_110193, NM(27), Value(t274888), SITE(182197)); t274888; });
(void)({ const double t274889 = H6_110192; set(m3_110193, NM(40), Value(t274889), SITE(182198)); t274889; });
}
}
Value y_110194 = ({ const Value t274890 = m3_110193; ({ const Value t274891[] = {TX(19)}; invoke(t274890, NM(41), SITE(182199), t274891, uint32_t(1)); }); }); Value e_110195 = (truthy(live3_110189) ? ({ const Value t274892[] = {t_110176, Value(0.2), Value(5.0)}; call(G.st3_5707, undefined, t274892, uint32_t(3)); }) : Value(1.0)); Value on13_110196 = (truthy(live3_110189) ? ({ const Value t274893[] = {t_110176, Value(2.2), Value(2.9)}; call(G.st3_5707, undefined, t274893, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t274894 = TX(101); set(y_110194, NM(235), t274894, SITE(182200)); t274894; });
(void)({ const Value t274897 = glue({TX(2448), ({ const Value t274895 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t274896[] = {Value(function(w20805, "", 1, {e_110195}, 2))}; invoke(t274895, NM(16), SITE(182201), t274896, uint32_t(1)); }); }), TX(21)}); set(y_110194, NM(25), t274897, SITE(182202)); t274897; });
(void)({ const Value t274898 = y_110194; ({ const Value t274899[] = {Value(0.0), Value(0.0), Value(W9_110191), Value(H6_110192)}; invoke(t274898, NM(44), SITE(182203), t274899, uint32_t(4)); }); });
(void)({ const Value t274900 = TX(332); set(y_110194, NM(235), t274900, SITE(182204)); t274900; });

for (Walk t274901(({ const Value t274903 = get(G.PLACES7_5672, NM(2987), SITE(182205)); ({ const Value t274904[] = {Value(object())}; invoke(t274903, NM(273), SITE(182206), t274904, uint32_t(1)); }); })); t274901.next();) { const Value t274902 = listOf(t274901.now()); Value u_110208 = element(t274902, 0.0); Value v_110209 = element(t274902, 1.0); Value rx_110210 = element(t274902, 2.0); Value ry_110211 = element(t274902, 3.0); Value col_110212 = element(t274902, 4.0); Value al_110213 = element(t274902, 5.0);
(void)f20806(u_110208, v_110209, rx_110210, ry_110211, col_110212, ((num(al_110213) * num(on13_110196)) * 0.9), y_110194, X02_110187, g_110175, X_110182, n3_110190, Y02_110188, Y_110183);
}
Value fire4_110198 = (truthy(({ const Value t274909 = live3_110189; !truthy(t274909) ? t274909 : Value(!looseEqual(get(P15_110177, NM(1232), SITE(182209)), null)); })) ? ({ const Value t274907 = ({ const Value t274905 = G.FIRE_5746; ({ const Value t274906[] = {Value(function(w20807, "", 1, {t_110176, P15_110177}, 2))}; invoke(t274905, NM(16), SITE(182207), t274906, uint32_t(1)); }); }); ({ const Value t274908[] = {Value(function(w20808, "", 1, {}, 2))}; invoke(t274907, NM(52), SITE(182208), t274908, uint32_t(1)); }); }) : Value(array()));
for (Walk t274910(fire4_110198); t274910.next();) { const Value t274911 = listOf(t274910.now()); Value u_110216 = element(t274911, 0.0); const Value t274912 = listOf(element(t274911, 1.0)); Value fx2_110217 = element(t274912, 1.0); Value fy2_110218 = element(t274912, 2.0); Value r_110219 = element(t274912, 3.0); Value col_110220 = element(t274912, 4.0);
{
double q2_110221 = ({ Value t274915 = ({ const Value t274913[] = {u_110216, Value(0.0), Value(0.14)}; call(G.st3_5707, undefined, t274913, uint32_t(3)); }); (num(t274915) * (1.0 - num(({ const Value t274914[] = {u_110216, Value(0.3), Value(2.1)}; call(G.st3_5707, undefined, t274914, uint32_t(3)); })))); });
(void)({ double t274916 = (3.4 * num(r_110219)); f20806(fx2_110217, fy2_110218, Value(t274916), Value((3.0 * num(r_110219))), col_110220, (0.4 * q2_110221), y_110194, X02_110187, g_110175, X_110182, n3_110190, Y02_110188, Y_110183); });
(void)f20806(fx2_110217, Value(0.0), Value((4.0 * num(r_110219))), Value(0.9), col_110220, (0.3 * q2_110221), y_110194, X02_110187, g_110175, X_110182, n3_110190, Y02_110188, Y_110183);
}
}
(void)({ const Value t274917 = TX(1916); set(x_110173, NM(235), t274917, SITE(182210)); t274917; });
(void)({ const Value t274918 = x_110173; ({ const Value t274919[] = {m3_110193, Value(0.0), Value(0.0), Value(W9_110191), Value(H6_110192), Value((X_110182 - n3_110190)), Value((Y_110183 - n3_110190)), Value((W9_110191 * n3_110190)), Value((H6_110192 * n3_110190))}; invoke(t274918, NM(46), SITE(182211), t274919, uint32_t(9)); }); });
(void)({ const Value t274920 = TX(101); set(x_110173, NM(235), t274920, SITE(182212)); t274920; });
Value p_110199 = ({ const Value t274921[] = {x_110173, g_110175}; construct(G.Pen7_5726, t274921, uint32_t(2)); });
(void)({ const Value t274922 = p_110199; ({ const Value t274923[] = {Value(X02_110187), Value(Y02_110188), Value(function(w20809, "", 1, {on13_110196}, 2))}; invoke(t274922, NM(53), SITE(182213), t274923, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_110198, SITE(182214)))) {
{
Value c2_110224 = ({ const Value t274925 = self; Value t274924 = get(t274925, NM(3420), SITE(182215)); if (!truthy(t274924)) { t274924 = ({ const Value t274926 = global(NM(5), SITE(182217)); ({ const Value t274927[] = {TX(18)}; invoke(t274926, NM(39), SITE(182218), t274927, uint32_t(1)); }); }); set(t274925, NM(3420), t274924, SITE(182216)); } t274924; });
if ((!equal(get(c2_110224, NM(27), SITE(182219)), w_110184) || !equal(get(c2_110224, NM(40), SITE(182220)), h4_110185))) {
{
(void)({ const Value t274928 = w_110184; set(c2_110224, NM(27), t274928, SITE(182221)); t274928; });
(void)({ const Value t274929 = h4_110185; set(c2_110224, NM(40), t274929, SITE(182222)); t274929; });
}
}
Value y2_110225 = ({ const Value t274930 = c2_110224; ({ const Value t274931[] = {TX(19)}; invoke(t274930, NM(41), SITE(182223), t274931, uint32_t(1)); }); });
(void)({ const Value t274932 = y2_110225; ({ const Value t274933[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t274932, NM(1069), SITE(182224), t274933, uint32_t(6)); }); });
(void)({ const Value t274934 = TX(101); set(y2_110225, NM(235), t274934, SITE(182225)); t274934; });
(void)({ const Value t274935 = y2_110225; ({ const Value t274936[] = {Value(0.0), Value(0.0), w_110184, h4_110185}; invoke(t274935, NM(1822), SITE(182226), t274936, uint32_t(4)); }); });
(void)({ const Value t274938 = ({ const Value t274937[] = {y2_110225, g_110175}; construct(G.Pen7_5726, t274937, uint32_t(2)); }); ({ const Value t274939[] = {Value((num(w_110184) / 2.0)), Value((num(h4_110185) - (G.DOWN3_5735 * num(g_110175)))), Value(function(w20811, "", 1, {fire4_110198, self}, 2))}; invoke(t274938, NM(53), SITE(182227), t274939, uint32_t(3)); }); });
(void)({ const Value t274940 = y2_110225; ({ const Value t274941[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t274940, NM(1069), SITE(182228), t274941, uint32_t(6)); }); });
(void)({ const Value t274942 = TX(2465); set(y2_110225, NM(235), t274942, SITE(182229)); t274942; });
(void)({ const Value t274943 = y2_110225; ({ const Value t274944[] = {get(self, NM(376), SITE(182230)), Value(0.0), Value(0.0)}; invoke(t274943, NM(46), SITE(182231), t274944, uint32_t(3)); }); });
(void)({ const Value t274945 = x_110173; ({ const Value t274946[] = {c2_110224, Value(X_110182), Value(Y_110183)}; invoke(t274945, NM(46), SITE(182232), t274946, uint32_t(3)); }); });
}
}
if (truthy(live3_110189)) {
{
double many4_110229 = 74.0; double come_110230 = ({ Value t274949 = ({ const Value t274947[] = {t_110176, Value(1.1), Value(3.6)}; call(G.st3_5707, undefined, t274947, uint32_t(3)); }); (num(t274949) * (1.0 - num(({ const Value t274948[] = {t_110176, Value((num(get(P15_110177, NM(75), SITE(182233))) - 2.2)), Value((num(get(P15_110177, NM(75), SITE(182234))) - 0.2))}; call(G.st3_5707, undefined, t274948, uint32_t(3)); })))); });
(void)({ const Value t274950 = TX(17454); set(x_110173, NM(25), t274950, SITE(182235)); t274950; });
{ double j_110231 = 0.0;
for (; (j_110231 < many4_110229); (j_110231 = (j_110231 + 1.0))) {
{
bool near13_110232 = (Jmod(j_110231, 3.0) == 0.0); const Value t274952 = listOf(f61(t_110176, Value((near13_110232 ? 0.2 : 0.13)), Value(j_110231), Value(71.0))); Value u_110233 = element(t274952, 0.0); Value r_110234 = element(t274952, 1.0); double size2_110235 = ((((near13_110232 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t274953[] = {Value(3.0)}; call(r_110234, undefined, t274953, uint32_t(1)); }))))) * num(w_110184)) / 200.0); Value show4_110236 = ({ const Value t274954[] = {Value(((come_110230 * many4_110229) - Jmod((j_110231 * 29.0), many4_110229)))}; call(G.clamp51_5729, undefined, t274954, uint32_t(1)); });
if (less(show4_110236, Value(0.0), 2)) {
continue;
}
(void)({ const double t274956 = ({ double t274955 = ((near13_110232 ? 0.95 : 0.7) * num(show4_110236)); (t274955 * Jmin(1.0, ((1.0 - num(u_110233)) * 9.0))); }); set(x_110173, NM(45), Value(t274956), SITE(182236)); t274956; });
(void)({ const Value t274957 = x_110173; invoke(t274957, NM(174), SITE(182237), nullptr, uint32_t(0)); });
(void)({ const Value t274958 = x_110173; ({ const Value t274959[] = {Value(({ double t274965 = (X_110182 + (((num(({ const Value t274960[] = {Value(1.0)}; call(r_110234, undefined, t274960, uint32_t(1)); })) * 1.1) - 0.05) * num(w_110184))); (t274965 + ({ double t274964 = (((4.0 + (5.0 * num(({ const Value t274961[] = {Value(2.0)}; call(r_110234, undefined, t274961, uint32_t(1)); })))) * num(w_110184)) / 200.0); (t274964 * std::sin(({ double t274963 = (num(t_110176) * num(add(Value(0.8), ({ const Value t274962[] = {Value(4.0)}; call(r_110234, undefined, t274962, uint32_t(1)); })))); (t274963 + j_110231); }))); })); })), Value(((Y_110183 + (num(u_110233) * (num(h4_110185) * (near13_110232 ? 1.02 : 0.86)))) - 3.0)), Value(size2_110235), Value(0.0), G.TAU85_5727}; invoke(t274958, NM(190), SITE(182238), t274959, uint32_t(5)); }); });
(void)({ const Value t274966 = x_110173; invoke(t274966, NM(176), SITE(182239), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t274967 = 1.0; set(x_110173, NM(45), Value(t274967), SITE(182240)); t274967; });
}
}
(void)({ const Value t274968 = x_110173; invoke(t274968, NM(38), SITE(182241), nullptr, uint32_t(0)); });
return undefined;
}
// function 172981
Value w20809(const Call& c) { (void)c;   const Value on13_110196 = c.fn->held_()[0];  Value p2_110222 = c[0]; 
(void)({ const Value t274975 = p2_110222; ({ const Value t274976[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17084), Value(0.0)}; invoke(t274975, NM(152), SITE(182243), t274976, uint32_t(6)); }); });
if (less(on13_110196, Value(0.02), 1)) {
(void)({ const Value t274977 = p2_110222; ({ const Value t274978[] = {on13_110196, Value(function(w20810, "", 1, {}, 2))}; invoke(t274977, NM(1012), SITE(182244), t274978, uint32_t(2)); }); });
}
return undefined;
}
// function 173482
Value w20873(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110525 = c[0]; 
(void)({ const Value t275654 = p3_110525; ({ const Value t275655[] = {Value(0.0), Value(0.07), Value(0.065), TX(17017), G.INK21_5750}; invoke(t275654, NM(137), SITE(182555), t275655, uint32_t(5)); }); });
(void)({ const Value t275656 = p3_110525; ({ const Value t275657[] = {Value(0.0), Value(0.07), Value(0.05), TX(4436), Value(0.0)}; invoke(t275656, NM(137), SITE(182556), t275657, uint32_t(5)); }); });
(void)({ const Value t275658 = p3_110525; ({ const Value t275659[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17558)}; invoke(t275658, NM(152), SITE(182557), t275659, uint32_t(5)); }); });
(void)({ const Value t275660 = p3_110525; ({ const Value t275661[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_5750, Value(0.008)}; invoke(t275660, NM(198), SITE(182558), t275661, uint32_t(3)); }); });
return undefined;
}
// back 173809
Value w20928(const Call& c) { Globals& G = *now_; (void)c;     Value p_110661 = c[0]; Value w_110662 = c[1]; Value h4_110663 = c[2]; 
return ({ const Value t275989[] = {p_110661, w_110662, h4_110663, made(SHAPE(2801), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_5776, undefined, t275989, uint32_t(4)); });
}
// function 175232
Value w21140(const Call& c) { Globals& G = *now_; (void)c;     Value p_111314 = c[0]; Value w_111315 = c[1]; Value h4_111316 = c[2]; 
(void)({ const Value t277631[] = {p_111314, w_111315, add(h4_111316, Value(0.1)), Value((-0.05))}; call(G.board9_5782, undefined, t277631, uint32_t(4)); });
(void)({ const Value t277632 = p_111314; ({ const Value t277633[] = {Value(0.2), Value(0.02), Value(function(w21141, "", 1, {}, 2)), Value(0.05)}; invoke(t277632, NM(447), SITE(183488), t277633, uint32_t(4)); }); });
(void)({ const Value t277634 = p_111314; ({ const Value t277635[] = {Value(0.1), Value(0.2), Value(function(w21142, "", 1, {}, 2))}; invoke(t277634, NM(447), SITE(183489), t277635, uint32_t(3)); }); });
(void)({ const Value t277636 = p_111314; ({ const Value t277637[] = {Value(0.075), Value(0.06), Value(function(w21143, "", 1, {}, 2)), Value(0.3)}; invoke(t277636, NM(447), SITE(183490), t277637, uint32_t(4)); }); });
return undefined;
}
// lightout 175643
Value w21213(const Call& c) { (void)c;      
return made(SHAPE(1078), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(17866), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w21214, "back", 3, {}, 2)), Value(function(w21215, "live", 3, {}, 2)), Value(function(w21216, "over", 1, {}, 2))});
}
// function 176769
Value w21424(const Call& c) { Globals& G = *now_; (void)c;   const Value u_112113 = c.fn->held_()[0]; const Value v_112114 = c.fn->held_()[1];  Value p2_112115 = c[0]; 
if (less(u_112113, Value(0.0), 1)) {
(void)({ const Value t279878 = p2_112115; ({ const Value t279879[] = {(less(u_112113, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t279880[] = {Value(0.225), Value(0.24), Value((num(u_112113) / 0.4))}; call(G.mix39_5807, undefined, t279880, uint32_t(3)); }), ({ const Value t279881[] = {Value(0.165), Value(0.145), Value((num(u_112113) / 0.4))}; call(G.mix39_5807, undefined, t279881, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t279882[] = {Value(0.24), Value(0.278), Value(((num(u_112113) - 0.4) / 0.6))}; call(G.mix39_5807, undefined, t279882, uint32_t(3)); }), ({ const Value t279883[] = {Value(0.145), Value(0.2), Value(((num(u_112113) - 0.4) / 0.6))}; call(G.mix39_5807, undefined, t279883, uint32_t(3)); })})})), TX(17962), Value(0.0055)}; invoke(t279878, NM(198), SITE(184490), t279879, uint32_t(3)); }); });
}
(void)({ const Value t279884 = p2_112115; ({ const Value t279885[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_112114))), Value(0.09), Value(function(w21425, "", 1, {}, 2))}; invoke(t279884, NM(305), SITE(184491), t279885, uint32_t(5)); }); });
return undefined;
}
// talk 177034
Value w21481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_112266 = c[0]; Value t_112267 = c[1]; 
return Value((equal(get(self, NM(936), SITE(184711)), who4_112266) && less(t_112267, get(self, NM(894), SITE(184712)), 0)));
}
// function 177557
Value w21560(const Call& c) { (void)c;   const double id_112425 = num(c.fn->held_()[0]);  Value l_112429 = c[0]; 
return Value(equal(get(l_112429, NM(49), SITE(185503)), Value(id_112425)));
}
// function 177704
Value w21576(const Call& c) { (void)c;   const Value c2_112454 = c.fn->held_()[0];  Value x_112459 = c[0]; 
return Value(({ Value t281186 = get(x_112459, NM(49), SITE(185705)); equal(t281186, get(c2_112454, NM(1979), SITE(185706))); }));
}
// known 177962
Value w21665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(77), SITE(186485)), NM(1977), SITE(186486)), NM(1476), SITE(186487)), Value(0.0), 1));
}
// slip 178001
Value w21682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112707 = c[0]; 
if (truthy(get(get(get(self, NM(77), SITE(186596)), NM(2057), SITE(186597)), NM(428), SITE(186598)))) {
return ({ const Value t282015 = self; ({ const Value t282016[] = {v_112707}; invoke(t282015, NM(2853), SITE(186599), t282016, uint32_t(1)); }); });
}
Value p_112708 = get(get(self, NM(77), SITE(186600)), NM(2057), SITE(186601)); Value sum5_112709 = element(get(v_112707, NM(2019), SITE(186602)), 0.0); const Value t282019 = listOf(({ const Value t282017 = self; ({ const Value t282018[] = {v_112707}; invoke(t282017, NM(4131), SITE(186603), t282018, uint32_t(1)); }); })); Value tin_112710 = element(t282019, 0.0); Value facts_112711 = element(t282019, 1.0);
return made(SHAPE(2942), {get(p_112708, NM(64), SITE(186604)), (truthy(get(p_112708, NM(2186), SITE(186605))) ? TX(16126) : TX(2)), glue({TX(18525), (truthy(get(p_112708, NM(2186), SITE(186606))) ? TX(2831) : TX(2)), TX(4839), (truthy(get(p_112708, NM(570), SITE(186614))) ? get(p_112708, NM(570), SITE(186607)) : (truthy(get(p_112708, NM(2186), SITE(186613))) ? TX(18526) : (truthy(get(p_112708, NM(2071), SITE(186612))) ? glue({get(p_112708, NM(2071), SITE(186608)), TX(18527), (less(get(p_112708, NM(2071), SITE(186609)), Value(1.0), 1) ? TX(535) : TX(2)), TX(16381)}) : (truthy(({ const Value t282020 = get(p_112708, NM(1977), SITE(186610)); ({ const Value t282021[] = {Value(function(w21683, "", 1, {}, 2))}; invoke(t282020, NM(55), SITE(186611), t282021, uint32_t(1)); }); })) ? TX(18528) : TX(2919))))), TX(2740), tin_112710, (truthy(lengthOf(facts_112711, SITE(186616))) ? ({ const Value t282022 = self; ({ const Value t282023[] = {facts_112711}; invoke(t282022, NM(1897), SITE(186615), t282023, uint32_t(1)); }); }) : TX(2)), TX(18414), ({ const Value t282024[] = {get(v_112707, NM(37), SITE(186617))}; call(G.h3_5881, undefined, t282024, uint32_t(1)); }), TX(2695), (truthy(lengthOf(get(p_112708, NM(1977), SITE(186621)), SITE(186622))) ? glue({TX(18529), ({ const Value t282027 = ({ const Value t282025 = get(p_112708, NM(1977), SITE(186618)); ({ const Value t282026[] = {Value(function(w21684, "", 2, {}, 2))}; invoke(t282025, NM(16), SITE(186619), t282026, uint32_t(1)); }); }); ({ const Value t282028[] = {TX(2)}; invoke(t282027, NM(17), SITE(186620), t282028, uint32_t(1)); }); }), TX(2751)}) : TX(2)), TX(18530), ({ const Value t282029[] = {get(sum5_112709, NM(37), SITE(186623))}; call(G.h3_5881, undefined, t282029, uint32_t(1)); }), TX(2695)}), ({ const Value t282030 = self; ({ const Value t282031[] = {element(get(sum5_112709, NM(2016), SITE(186624)), 0.0)}; invoke(t282030, NM(2025), SITE(186625), t282031, uint32_t(1)); }); })});
}
// hall4 178091
Value w21724(const Call& c) { (void)c;     Value t282339 = c[0]; if (t282339.undef()) t282339 = TX(2); Value where_112786 = t282339; 
return (truthy(({ const Value t282342 = regex(TX(18594), ""); ({ const Value t282343[] = {where_112786}; invoke(t282342, NM(225), SITE(186928), t282343, uint32_t(1)); }); })) ? TX(2931) : (truthy(({ const Value t282340 = regex(TX(18593), ""); ({ const Value t282341[] = {where_112786}; invoke(t282340, NM(225), SITE(186927), t282341, uint32_t(1)); }); })) ? TX(2929) : TX(2893)));
}
// freshTune 178267
Value w21754(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112842 = c[0]; 
return made(SHAPE(2953), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_112842, NM(2400), SITE(187057))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t282487[] = {get(c2_112842, NM(1196), SITE(187058))}; call(G.tankOf_27, undefined, t282487, uint32_t(1)); }), NM(2498), SITE(187059)), ({ const Value t282488 = get(get(c2_112842, NM(1196), SITE(187060)), NM(1926), SITE(187061)); ({ const Value t282489[] = {Value(function(w21755, "", 0, {}, 2))}; invoke(t282488, NM(16), SITE(187062), t282489, uint32_t(1)); }); })});
}
// buzz 178584
Value w21786(const Call& c) { Globals& G = *now_; (void)c;     Value ms_112875 = c[0]; 
if (truthy(get(get(G.S36_5921, NM(2416), SITE(187204)), NM(3378), SITE(187205)))) {
{
Box* at15_112876 = box(Value(0.0));
if (truthy(({ const Value t282608 = global(NM(169), SITE(187206)); ({ const Value t282609[] = {ms_112875}; invoke(t282608, NM(1492), SITE(187207), t282609, uint32_t(1)); }); }))) {
(void)({ const Value t282610 = ms_112875; ({ const Value t282611[] = {Value(function(w21787, "", 2, {Value(reinterpret_cast<uint64_t>(at15_112876), 0)}, 2))}; invoke(t282610, NM(21), SITE(187208), t282611, uint32_t(1)); }); });
} else {
if (less(ms_112875, Value(30.0), 3)) {
(void)({ const Value t282612 = G.rum_6191; ({ const Value t282613[] = {Value(Jmax(60.0, num(ms_112875))), Value((less(ms_112875, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_112875, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t282612, NM(883), SITE(187209), t282613, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t282617 = get(get(G.S36_5921, NM(2416), SITE(187210)), NM(3378), SITE(187211)); !truthy(t282617) ? t282617 : ({ Value t282615; t282615 = ({ const Value t282616 = get(global(NM(2481), SITE(187212)), NM(4136), SITE(187213)); if (t282616.none()) goto L282614; get(t282616, NM(4137), SITE(187214)); }); L282614: t282615; }); }))) {
{ try {
(void)({ Value t282620; t282620 = ({ const Value t282621 = global(NM(2481), SITE(187215)); const Value t282622 = get(t282621, NM(4138), SITE(187216)); if (t282622.none()) goto L282619; ({ const Value t282623[] = {ms_112875}; call(t282622, t282621, t282623, uint32_t(1)); }); }); L282619: t282620; });
}
 catch (Thrown& t282618) { (void)t282618; 
} }
}
return undefined;
}
// slide4 179001
Value f21809(bool v_112925, Box* gone2_112923, Value el2_112916, Value out10_112919) { 
(void)(gone2_112923->v = Value(v_112925));
(void)({ const Value t282965 = get(el2_112916, NM(18), SITE(187491)); ({ const Value t282966[] = {TX(3003), Value(!v_112925)}; invoke(t282965, NM(19), SITE(187492), t282966, uint32_t(2)); }); });
(void)({ const Value t282967[] = {Value(v_112925)}; call(out10_112919, undefined, t282967, uint32_t(1)); });
return undefined;
}
// function 179084
Value w21819(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_112943 = G.maybe_5986;
(void)call(G.stays_5993, undefined, nullptr, uint32_t(0));
(void)(G.late2_5987 = m3_112943);
return undefined;
}
// walks 179478
Value w21878(const Call& c) { Globals& G = *now_; (void)c;     Value v_112988 = c[0]; 
if (truthy(({ const Value t283335 = ({ const Value t283334 = v_112988; !truthy(t283334) ? t283334 : Value(G.handSelf_6013); }); !truthy(t283335) ? t283335 : G.handOn_6010; }))) {
{
(void)(G.handSelf_6013 = false);
(void)({ const Value t283336[] = {Value(false)}; call(G.hand6_6014, undefined, t283336, uint32_t(1)); });
}
}
if (!equal(G.back4_6065, v_112988)) {
(void)({ const Value t283337 = G.host3_5902; ({ const Value t283338[] = {TX(2777), made(SHAPE(1094), {Value(130.0), Value(num((G.back4_6065 = v_112988)))})}; invoke(t283337, NM(2374), SITE(187869), t283338, uint32_t(2)); }); });
}
return undefined;
}
// phase 179538
Value w21893(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283383 = get(get(G.host3_5902, NM(966), SITE(187921)), NM(1807), SITE(187922)); truthy(t283383) ? t283383 : Value(0.0); });
}
// function 179590
Value w21909(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283433[] = {Value((-1.0))}; call(G.next2_6083, undefined, t283433, uint32_t(1)); });
}
// function 179831
Value w21935(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283571 = get(G.S36_5921, NM(957), SITE(188124)); !truthy(t283571) ? t283571 : f6360(); });
}
// flatWay 179885
Value w21945(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(188158)), Value(520.0), 2));
}
// function 179962
Value w22001(const Call& c) { (void)c;     Value q2_113132 = c[0]; 
return element(q2_113132, 1.0);
}
// function 180042
Value w22033(const Call& c) { Globals& G = *now_; (void)c;     Value k_113165 = c[0]; 
return Value(({ Value t284113 = element(get(G.S36_5921, NM(615), SITE(188623)), k_113165); equal(t284113, element(G.MIX3_5917, k_113165)); }));
}
// function 180153
Value w22051(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_6162 = Value(0.0));
if (equal(G.sheet9_6118, TX(4455))) {
(void)f6361(G.sheet9_6118, Value(true));
}
return undefined;
}
// function 181263
Value w22186(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t284765 = G.tour_6167; ({ const double t284764 = ({ const double t284763 = 0.0; set(G.strip4_5913, NM(1723), Value(t284763), SITE(189217)); t284763; }); set(t284765, NM(1723), Value(t284764), SITE(189218)); t284764; }); });
(void)({ Value t284768 = get(G.mini_5909, NM(77), SITE(189221)); ({ const bool t284767 = ({ const bool t284766 = true; set(get(G.tach_5907, NM(77), SITE(189219)), NM(2417), Value(t284766), SITE(189220)); t284766; }); set(t284768, NM(2417), Value(t284767), SITE(189222)); t284767; }); });
return undefined;
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f184, "waterface.js:33 off3"},
{(const void*)f240, "alpsview.js:14 r"},
{(const void*)w294, "germanyland.js:128 function"},
{(const void*)w317, "road.js:65 trend"},
{(const void*)w346, "road.js:135 fuel"},
{(const void*)w364, "road.js:158 function"},
{(const void*)w384, "road.js:28 function"},
{(const void*)f450, "road.js:213 ahead3"}, {(const void*)w450, "road.js:213 ahead3"},
{(const void*)w585, "figure.js:205 carton"},
{(const void*)w601, "figure.js:208 camera"},
{(const void*)w616, "figure.js:211 map"},
{(const void*)w620, "figure.js:211 loot"},
{(const void*)w643, "figure.js:212 mic"},
{(const void*)w732, "wildkin.js:17 ring"},
{(const void*)w771, "nature.js:22 function"},
{(const void*)w815, "stationroom.js:98 function"},
{(const void*)w826, "stationkinds.js:138 function"},
{(const void*)w913, "restplace.js:49 function"},
{(const void*)f920, "restplace.js:57 restCard"},
{(const void*)g1040, "stationlocal.js:113 function"}, {(const void*)w1040, "stationlocal.js:113 function"},
{(const void*)g1070, "stationlocal.js:127 function"}, {(const void*)w1070, "stationlocal.js:127 function"},
{(const void*)w1201, "stationwild.js:39 function"},
{(const void*)w1310, "stationrest.js:54 function"},
{(const void*)g1332, "stationrest.js:63 function"}, {(const void*)w1332, "stationrest.js:63 function"},
{(const void*)g1464, "stationmoon.js:23 function"}, {(const void*)w1464, "stationmoon.js:23 function"},
{(const void*)w1542, "africabeasts.js:87 function"},
{(const void*)w1582, "carforms.js:384 function"},
{(const void*)f1646, "carart.js:1236 f3"},
{(const void*)f1666, "carart.js:1297 m3"},
{(const void*)f1688, "carart.js:1354 put7"},
{(const void*)f1744, "carart.js:1478 lens5"},
{(const void*)f1779, "clouds.js:189 level2"},
{(const void*)w1857, "roadcut.js:26 function"},
{(const void*)w1868, "roadcut.js:44 function"},
{(const void*)w1887, "groundwork.js:25 function"},
{(const void*)f1976, "roadpaint.js:86 wall5"}, {(const void*)w1976, "roadpaint.js:86 wall5"},
{(const void*)w1984, "roadpaint.js:93 function"},
{(const void*)w2108, "roadview.js:432 under_"},
{(const void*)f2111, "roadview.js:431 at15"},
{(const void*)f2113, "roadview.js:438 at_"}, {(const void*)w2113, "roadview.js:438 at_"},
{(const void*)w2115, "roadview.js:440 function"},
{(const void*)f2178, "roadview.js:545 w2"},
{(const void*)w2252, "roadview.js:694 function"},
{(const void*)w2269, "roadview.js:726 function"},
{(const void*)w2386, "roadview.js:313 little"},
{(const void*)w2397, "roadview.js:328 function"},
{(const void*)w2411, "roadview.js:646 function"},
{(const void*)f2492, "alpsland.js:78 r"}, {(const void*)w2492, "alpsland.js:78 r"},
{(const void*)w2494, "alpsland.js:81 function"},
{(const void*)w2626, "nevadaland.js:162 function"},
{(const void*)f2645, "nevadacanyon.js:36 piece2"},
{(const void*)f2676, "nevadacity.js:152 skyrow"},
{(const void*)f2714, "africalittles.js:13 file"},
{(const void*)w2749, "africaview.js:110 function"},
{(const void*)w2796, "africamarket.js:66 function"},
{(const void*)f3084, "floridaplaces.js:126 at15"},
{(const void*)f3109, "moonlock.js:43 visit3"},
{(const void*)w3124, "moonlock.js:80 function"},
{(const void*)f3176, "mooncity.js:66 t"},
{(const void*)w3209, "mooncity.js:109 function"},
{(const void*)f3363, "moonsky.js:77 at15"},
{(const void*)w3537, "japantokyo.js:58 function"},
{(const void*)w3540, "japantokyo.js:62 function"},
{(const void*)f3542, "japantokyo.js:72 half5"},
{(const void*)f3543, "japantokyo.js:73 leg3"},
{(const void*)w3586, "japantokyo.js:161 function"},
{(const void*)w3733, "japanroad.js:21 function"},
{(const void*)f3759, "coarse.js:20 rows3"},
{(const void*)f3802, "gorge.js:14 tone3"},
{(const void*)w3810, "gorge.js:46 function"},
{(const void*)w3827, "gorge.js:72 function"},
{(const void*)f3854, "bridges.js:31 A3"},
{(const void*)f3870, "bridges.js:52 old2"},
{(const void*)f3872, "bridges.js:53 q2"},
{(const void*)f3873, "bridges.js:54 away3"},
{(const void*)w3919, "earth.js:75 function"},
{(const void*)w3928, "earth.js:78 function"},
{(const void*)f4141, "mend.js:15 tint4"},
{(const void*)f4203, "stop.js:65 face5"},
{(const void*)w4289, "form3.js:120 function"},
{(const void*)f4459, "meet.js:38 places2"},
{(const void*)f4584, "wetland.js:24 W9"},
{(const void*)f4636, "skin.js:28 add10"},
{(const void*)f4674, "solid.js:23 out10"},
{(const void*)w4747, "solid.js:75 f3"},
{(const void*)w4751, "solid.js:75 f3"},
{(const void*)w4779, "solid.js:90 function"},
{(const void*)w4810, "solid.js:131 function"},
{(const void*)f4869, "traffic.js:150 big"},
{(const void*)f4962, "rear.js:23 line8"},
{(const void*)w4989, "sides.js:11 draw"},
{(const void*)f4996, "fork.js:14 dim15"},
{(const void*)w5109, "builder.js:25 function"},
{(const void*)w5346, "career.js:424 function"},
{(const void*)w5371, "career.js:533 function"},
{(const void*)f5492, "career.js:924 row7"}, {(const void*)w5492, "career.js:924 row7"},
{(const void*)w5568, "shoprudy.js:37 function"},
{(const void*)w5581, "shoprudy.js:40 function"},
{(const void*)w5671, "shopollie.js:62 function"},
{(const void*)w5761, "shopdrive.js:40 function"},
{(const void*)w5834, "shophome.js:69 function"},
{(const void*)w5852, "shophome.js:116 function"},
{(const void*)w6129, "shopacts.js:105 function"},
{(const void*)w6167, "shoplife.js:72 function"},
{(const void*)w6218, "shopdeal.js:112 function"},
{(const void*)w6222, "shopdeal.js:114 function"},
{(const void*)f6234, "shopbig.js:22 home"}, {(const void*)w6234, "shopbig.js:22 home"},
{(const void*)w6272, "shopfilm.js:51 function"},
{(const void*)w6443, "draw.js:7 fix"},
{(const void*)w6470, "draw.js:100 metric"},
{(const void*)w6551, "draw.js:259 function"},
{(const void*)w6577, "dials2.js:16 function"},
{(const void*)w6738, "dials2.js:425 live"},
{(const void*)w6754, "swaps.js:420 doomOf"},
{(const void*)w6759, "dials.js:24 pump"},
{(const void*)w6817, "dials.js:128 hue"},
{(const void*)w6864, "dials.js:192 block"},
{(const void*)w6881, "dials.js:241 back"},
{(const void*)w6929, "dials.js:360 live"},
{(const void*)w6930, "dials.js:363 back"},
{(const void*)w6963, "dials.js:407 pos"},
{(const void*)f7056, "dials.js:575 put7"},
{(const void*)w7070, "clocks.js:8 blend"},
{(const void*)w7160, "clocks.js:249 function"},
{(const void*)w7427, "form.js:18 solid"},
{(const void*)w7432, "form.js:38 lineTo"},
{(const void*)w7464, "water.js:57 function"},
{(const void*)w7465, "water.js:57 function"},
{(const void*)w7703, "germanystation.js:57 function"},
{(const void*)w7825, "alpsview.js:149 wedding"},
{(const void*)w7845, "alpsview.js:168 painter"},
{(const void*)w7877, "germanysights.js:66 tallship"},
{(const void*)w7963, "germanyland.js:41 saw"},
{(const void*)w8072, "germanylittles.js:41 disc"},
{(const void*)w8147, "road.js:7 function"},
{(const void*)w8211, "roadhorn.js:10 classOf"},
{(const void*)w8218, "roadhorn.js:20 quick"},
{(const void*)w8378, "roadroom.js:49 list"},
{(const void*)w8595, "figure.js:74 up"},
{(const void*)w8644, "figure.js:123 pray"},
{(const void*)w8649, "figure.js:129 overone"},
{(const void*)g8834, "stationroom.js:62 guest"}, {(const void*)w8834, "stationroom.js:62 guest"},
{(const void*)w8854, "stationkinds.js:64 kiosk"},
{(const void*)g9047, "stationplays.js:93 function"}, {(const void*)w9047, "stationplays.js:93 function"},
{(const void*)g9102, "stationplays.js:125 function"}, {(const void*)w9102, "stationplays.js:125 function"},
{(const void*)g9141, "stationlife.js:59 fly"}, {(const void*)w9141, "stationlife.js:59 fly"},
{(const void*)w9149, "stationlife.js:73 n"},
{(const void*)w9204, "stationlife.js:143 home"},
{(const void*)w9218, "stationlife.js:156 function"},
{(const void*)w9252, "stationlife.js:198 before_"},
{(const void*)w9265, "stationlife.js:213 function"},
{(const void*)w9375, "roadsky.js:71 hang"},
{(const void*)w9391, "africabeasts.js:123 draw"},
{(const void*)w9417, "roadherd.js:65 function"},
{(const void*)w9458, "paint.js:84 draw"},
{(const void*)w9579, "shopthings.js:1 bottles"},
{(const void*)w9601, "shopthings.js:1 hoist"},
{(const void*)w9697, "roadage.js:117 function"},
{(const void*)w9876, "weather.js:211 dry"},
{(const void*)w9931, "wild.js:93 function"},
{(const void*)f9957, "wild.js:145 xAt"},
{(const void*)w10079, "shopthings.js:93 chain"},
{(const void*)w10081, "shopthings.js:95 compressor"},
{(const void*)f10152, "shopwrecks.js:67 turn5"},
{(const void*)w10529, "alpsregions.js:5 warm5"},
{(const void*)w10587, "alpslittles.js:49 cowfight"},
{(const void*)w10665, "nevadaview.js:28 stick"},
{(const void*)w10692, "nevadaview.js:140 cars"},
{(const void*)w10761, "nevadaview.js:273 vultures"},
{(const void*)w10799, "nevadaview.js:345 shop"},
{(const void*)w10820, "nevadaland.js:18 highland"},
{(const void*)w10869, "nevadaland.js:148 function"},
{(const void*)w10882, "nevadaregions.js:6 dry"},
{(const void*)w10899, "nevadaregions.js:45 species"},
{(const void*)w11057, "nevadasights.js:146 function"},
{(const void*)w11083, "nevadalittles.js:12 snowy6"},
{(const void*)w11120, "nevadalittles.js:60 petroglyphs"},
{(const void*)w11168, "nevadalittles.js:119 sleddogs"},
{(const void*)w11187, "nevadalittles.js:138 convoy"},
{(const void*)w11202, "nevadalittles.js:156 boardwalk"},
{(const void*)f11487, "africalittles.js:94 bend3"},
{(const void*)w11588, "africaview.js:165 function"},
{(const void*)w11599, "stalls.js:15 function"},
{(const void*)w11623, "africamarket.js:5 seller"},
{(const void*)w11846, "asiaview.js:349 glow"},
{(const void*)w11863, "asiaview.js:378 lantern"},
{(const void*)f12032, "africaplaces.js:134 side7"},
{(const void*)w12034, "africaplaces.js:136 bowl"},
{(const void*)w12113, "africaplaces.js:231 blanketriders"},
{(const void*)w12134, "africa.js:18 mesas"},
{(const void*)w12198, "asiabazaar.js:15 function"},
{(const void*)w12203, "asiabazaar.js:21 grill"},
{(const void*)w12225, "asiabazaar.js:40 kind2"},
{(const void*)f12250, "asiabazaar.js:72 roof5"},
{(const void*)w12381, "floridaview.js:169 villa"},
{(const void*)w12382, "floridaview.js:171 marina"},
{(const void*)w12397, "floridaview.js:187 function"},
{(const void*)w12574, "floridaplaces.js:181 dunewalk"},
{(const void*)w12711, "floridacity.js:43 function"},
{(const void*)w12785, "florida.js:154 function"},
{(const void*)w12894, "moontown.js:19 nameAt"},
{(const void*)w12938, "moontown.js:76 kid2"},
{(const void*)w12958, "moontown.js:102 juggler"},
{(const void*)w13040, "mooncity.js:240 s"},
{(const void*)w13112, "moonsights.js:5 standing"},
{(const void*)w13150, "moonstation.js:52 function"},
{(const void*)w13153, "moonstation.js:64 rock"},
{(const void*)w13177, "dreamview.js:9 either2"},
{(const void*)w13192, "dreamview.js:95 function"},
{(const void*)w13215, "dreamview.js:122 function"},
{(const void*)w13295, "japankit.js:47 function"},
{(const void*)w13336, "japankit.js:105 function"},
{(const void*)w13358, "japantokyo.js:18 whole"},
{(const void*)w13475, "japanplaces.js:56 onsenhotel"},
{(const void*)w13479, "japanplaces.js:62 fishharbour"},
{(const void*)w13518, "japanroad.js:6 solid2"},
{(const void*)w13589, "japanlittles.js:89 kimonos"},
{(const void*)w13594, "japanlittles.js:91 function"},
{(const void*)w13629, "japanlittles.js:128 sospost"},
{(const void*)f13664, "japancars.js:37 mat5"},
{(const void*)w13751, "stamps.js:15 function"},
{(const void*)w13753, "stamps.js:19 paint"},
{(const void*)w13758, "stamps.js:22 run_"},
{(const void*)w13775, "stamps.js:39 function"},
{(const void*)w13790, "stamps.js:57 function"},
{(const void*)w13923, "rails.js:51 function"},
{(const void*)f14051, "sites.js:138 line8"},
{(const void*)w14114, "sites.js:251 build"},
{(const void*)w14116, "sites.js:254 function"},
{(const void*)w14210, "moon.js:26 narrow"},
{(const void*)w14241, "moon.js:65 field"},
{(const void*)w14251, "moon.js:74 function"},
{(const void*)f14292, "moon.js:111 r0"}, {(const void*)w14292, "moon.js:111 r0"},
{(const void*)w14303, "moon.js:114 function"},
{(const void*)w14336, "moon.js:139 function"},
{(const void*)w14490, "form3.js:71 middle2"},
{(const void*)w14560, "loose.js:5 between3"},
{(const void*)w14702, "scene.js:157 piece"},
{(const void*)w14734, "scene.js:176 function"},
{(const void*)w14749, "scene.js:186 function"},
{(const void*)f14864, "scene.js:306 add10"},
{(const void*)w14912, "scene.js:366 stand"},
{(const void*)w15006, "pen.js:30 gb"},
{(const void*)w15017, "pen.js:43 function"},
{(const void*)w15158, "traffic.js:257 first"},
{(const void*)w15192, "traffic.js:293 first"},
{(const void*)w15226, "traffic.js:360 back"},
{(const void*)w15371, "traffic.js:618 first"},
{(const void*)w15426, "traffic.js:675 function"},
{(const void*)w15440, "eight.js:16 ring4"},
{(const void*)w15631, "street.js:18 bars3"},
{(const void*)w15749, "icons.js:499 dash"},
{(const void*)w15817, "cars3.js:338 rear"},
{(const void*)w16075, "mirror.js:8 lean3"},
{(const void*)w16130, "herd.js:36 function"},
{(const void*)w16137, "moonview.js:10 function"},
{(const void*)w16138, "moonview.js:10 function"},
{(const void*)w16226, "marks.js:9 feet2"},
{(const void*)w16255, "others.js:59 glow"},
{(const void*)w16266, "fall.js:17 function"},
{(const void*)w16408, "room.js:17 constructor"},
{(const void*)w16488, "eight.js:57 door"},
{(const void*)f16494, "eight.js:76 tube7"},
{(const void*)w16498, "eight.js:93 door"},
{(const void*)w16514, "icons.js:60 door"},
{(const void*)f16697, "scene.js:259 r"},
{(const void*)f16732, "scene.js:387 call_"},
{(const void*)w16734, "scene.js:397 function"},
{(const void*)w16912, "strip.js:17 busy"},
{(const void*)w16955, "order.js:4 function"},
{(const void*)w16976, "profile.js:9 greeted"},
{(const void*)w17086, "crowd.js:137 doused"},
{(const void*)w17124, "crowd.js:241 young2"},
{(const void*)w17211, "surroundlife.js:50 function"},
{(const void*)w17227, "surroundlife.js:67 function"},
{(const void*)w17278, "surroundlife.js:120 function"},
{(const void*)w17360, "surroundlife.js:202 function"},
{(const void*)w17396, "surround.js:35 function"},
{(const void*)w17506, "surround.js:150 function"},
{(const void*)f17727, "station.js:226 gain2"},
{(const void*)f17785, "announcer.js:55 at15"},
{(const void*)w17833, "announcer.js:95 function"},
{(const void*)f17985, "venue.js:76 white2"},
{(const void*)w18129, "tour.js:47 news"},
{(const void*)w18251, "hello.js:6 mix16"},
{(const void*)w18256, "hello.js:20 constructor"},
{(const void*)w18304, "hello.js:90 gauge"},
{(const void*)w18351, "rumble.js:16 lasting"},
{(const void*)w18383, "story.js:54 then"},
{(const void*)w18414, "story.js:110 none"},
{(const void*)w18490, "story.js:252 tease"},
{(const void*)w18589, "story.js:418 set"},
{(const void*)w18724, "career.js:232 trapOf"},
{(const void*)w18764, "career.js:299 function"},
{(const void*)w18771, "career.js:313 learn"},
{(const void*)w18805, "career.js:407 function"},
{(const void*)w18862, "career.js:493 function"},
{(const void*)w18892, "career.js:501 function"},
{(const void*)w18945, "career.js:562 function"},
{(const void*)w19012, "career.js:638 fits"},
{(const void*)w19048, "career.js:706 lent"},
{(const void*)w19113, "career.js:967 function"},
{(const void*)w19151, "career.js:1007 function"},
{(const void*)f19196, "career.js:1035 one9"},
{(const void*)w19213, "career.js:1044 function"},
{(const void*)w19248, "careerrun.js:7 h2"},
{(const void*)w19265, "careerrun.js:40 drive"},
{(const void*)f19274, "careerrun.js:62 add10"},
{(const void*)w19315, "shopyard.js:4 function"},
{(const void*)w19523, "shopollie.js:87 mixc15"},
{(const void*)w19567, "shopollie.js:125 things17"},
{(const void*)w19749, "shophome.js:36 function"},
{(const void*)w19839, "shophome.js:139 function"},
{(const void*)w19908, "shopshed.js:80 key"},
{(const void*)w20008, "shopacts.js:169 function"},
{(const void*)w20155, "shoplife.js:68 wetOf"},
{(const void*)w20291, "shop.js:78 sat"},
{(const void*)w20363, "shopview.js:34 function"},
{(const void*)w20597, "firstevening.js:7 st2"},
{(const void*)f20686, "firstevening.js:175 n0"},
{(const void*)w20746, "tin.js:63 function"},
{(const void*)w20804, "lastweek.js:62 outside"},
{(const void*)w20809, "lastweek.js:68 function"},
{(const void*)w20873, "weekcard.js:84 function"},
{(const void*)w20928, "weekcard.js:124 back"},
{(const void*)w21140, "storyart.js:90 function"},
{(const void*)w21213, "storyart.js:122 lightout"},
{(const void*)w21424, "storyart.js:216 function"},
{(const void*)w21481, "storyart.js:254 talk"},
{(const void*)w21560, "careerview.js:92 function"},
{(const void*)w21576, "careerview.js:119 function"},
{(const void*)w21665, "careerview.js:214 known"},
{(const void*)w21682, "careerview.js:242 slip"},
{(const void*)w21724, "storyvoice.js:13 hall4"},
{(const void*)w21754, "main.js:42 freshTune"},
{(const void*)w21786, "main.js:123 buzz"},
{(const void*)f21809, "main.js:221 slide4"},
{(const void*)w21819, "main.js:230 function"},
{(const void*)w21878, "main.js:288 walks"},
{(const void*)w21893, "main.js:297 phase"},
{(const void*)w21909, "main.js:301 function"},
{(const void*)w21935, "main.js:336 function"},
{(const void*)w21945, "main.js:354 flatWay"},
{(const void*)w22001, "main.js:393 function"},
{(const void*)w22033, "main.js:413 function"},
{(const void*)w22051, "main.js:431 function"},
{(const void*)w22186, "main.js:626 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
