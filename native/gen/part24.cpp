#include "game.hpp"
// dim 8225
Value w102(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css11_6865 = c.fn->held_()[1]; const Value L2_6867 = c.fn->held_()[2]; const Value c2_6864 = c.fn->held_()[3];  Value l_6925 = c[0]; Value t939 = c[1]; if (t939.undef()) t939 = Value(0.2); Value a2_6926 = t939; 
(void)({ const Value t940 = P14_6882->v; ({ const Value t941[] = {l_6925}; invoke(t940, NM(202), SITE(637), t941, uint32_t(1)); }); });
(void)({ const Value t943 = ({ const Value t942[] = {G.BLACK2_263, Value((num(a2_6926) * (0.45 + (0.55 * num(get(L2_6867, NM(223), SITE(638)))))))}; call(css11_6865, undefined, t942, uint32_t(2)); }); set(c2_6864, NM(49), t943, SITE(639)); t943; });
(void)({ const Value t944 = c2_6864; invoke(t944, NM(134), SITE(640), nullptr, uint32_t(0)); });
return undefined;
}
// function 14723
Value w241(const Call& c) { (void)c;   const double A3_8202 = num(c.fn->held_()[0]); const double G14_8198 = num(c.fn->held_()[1]);  Value q2_8211 = c[0]; 
return Value(((equal(get(q2_8211, NM(9), SITE(2400)), TX(97)) && less(Value(A3_8202), add(get(q2_8211, NM(81), SITE(2401)), Value(120.0)), 1)) && ((A3_8202 + G14_8198) < (num(get(q2_8211, NM(82), SITE(2402))) - 130.0))));
}
// function 16972
Value w305(const Call& c) { (void)c;   const Value c2_8318 = c.fn->held_()[0]; const Value put5_8363 = c.fn->held_()[1]; const Value items_8360 = c.fn->held_()[2]; Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_8597 = c[0]; Value i_8598 = c[1]; 
if (truthy(({ const Value t4416 = i_8598; truthy(t4416) ? t4416 : Value(({ Value t4415 = get(f324(c2_8318, journeys9_8260, JOURNEYS_8254, seed2_8250), NM(67), SITE(2816)); !equal(t4415, get(c2_8318, NM(67), SITE(2817))); })); }))) {
(void)({ Value t4418 = ({ Value t4417 = get(l_8597, NM(0), SITE(2818)); add(t4417, Value((truthy(i_8598) ? 0.0 : 20.0))); }); f271(TX(181), t4418, made(SHAPE(55), {get(l_8597, NM(141), SITE(2819))}), c2_8318, items_8360); });
}
return undefined;
}
// put5 17063
Value f363(Value s2_8776, Value p_8777, Value q2_8778, Value r_8773) { Globals& G = *now_; 
Value A3_8779 = element(G.SHAPES_36, p_8777); Value B8_8780 = element(G.SHAPES_36, q2_8778);
if (({ Value t4690 = get(A3_8779, NM(86), SITE(3073)); !equal(t4690, get(B8_8780, NM(86), SITE(3074))); })) {
(void)({ const Value t4691 = r_8773; ({ const Value t4692[] = {made(SHAPE(60), {Value((num(s2_8776) - num(({ const Value t4693[] = {p_8777, q2_8778}; call(G.taper_57, undefined, t4693, uint32_t(2)); })))), Value(1.0), get(A3_8779, NM(86), SITE(3075)), get(B8_8780, NM(86), SITE(3076))})}; invoke(t4691, NM(5), SITE(3077), t4692, uint32_t(1)); }); });
}
if (({ Value t4694 = get(A3_8779, NM(191), SITE(3078)); !equal(t4694, get(B8_8780, NM(191), SITE(3079))); })) {
(void)({ const Value t4695 = r_8773; ({ const Value t4696[] = {made(SHAPE(60), {add(s2_8776, ({ const Value t4697[] = {p_8777, q2_8778}; call(G.taper_57, undefined, t4697, uint32_t(2)); })), Value((-1.0)), get(B8_8780, NM(191), SITE(3080)), get(A3_8779, NM(191), SITE(3081))})}; invoke(t4695, NM(5), SITE(3082), t4696, uint32_t(1)); }); });
}
return undefined;
}
// bone2 17549
Value f413(Value p_9068, double t_9069, Value col_9070, Value c2_9047, bool big3_9060, Value ink_9050, double w_9051) { Globals& G = *now_; 
(void)({ const Value t5209 = TX(70); set(c2_9047, NM(130), t5209, SITE(3417)); t5209; });
(void)({ const Value t5210[] = {c2_9047, p_9068}; call(G.line2_548, undefined, t5210, uint32_t(2)); });
if (big3_9060) {
{
(void)({ const Value t5211 = ink_9050; set(c2_9047, NM(131), t5211, SITE(3418)); t5211; });
(void)({ const double t5212 = (t_9069 + (1.5 * w_9051)); set(c2_9047, NM(135), Value(t5212), SITE(3419)); t5212; });
(void)({ const Value t5213 = c2_9047; invoke(t5213, NM(136), SITE(3420), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5214 = col_9070; set(c2_9047, NM(131), t5214, SITE(3421)); t5214; });
(void)({ const Value t5216 = ({ const Value t5215[] = {Value(t_9069), Value(w_9051)}; call(G.max_536, undefined, t5215, uint32_t(2)); }); set(c2_9047, NM(135), t5216, SITE(3422)); t5216; });
(void)({ const Value t5217 = c2_9047; invoke(t5217, NM(136), SITE(3423), nullptr, uint32_t(0)); });
return undefined;
}
// function 18260
Value w444(const Call& c) { (void)c;   const Value c2_9317 = c.fn->held_()[0];  Value p_9334 = c[0]; Value i_9335 = c[1]; 
return ({ const Value t5877 = c2_9317; const Value t5878 = element(t5877, (truthy(i_9335) ? TX(87) : TX(88))); ({ const Value t5879[] = {element(p_9334, 0.0), element(p_9334, 1.0)}; call(t5878, t5877, t5879, uint32_t(2)); }); });
}
// put5 21907
Value f469(Value got_9617, Value c2_9590, bool big3_9603, double w_9597, Value line8_9600) { Globals& G = *now_; 
if (!truthy(lengthOf(got_9617, SITE(4542)))) {
return undefined;
}
Value l_9651 = ({ const Value t6606 = got_9617; ({ const Value t6607[] = {Value(0.0)}; invoke(t6606, NM(284), SITE(4543), t6607, uint32_t(1)); }); }); Value cols_9652 = ({ const Value t6613 = ({ Arr* t6608 = array(1); spread(t6608, ({ const Value t6609[] = {({ const Value t6612 = ({ const Value t6610 = l_9651; ({ const Value t6611[] = {Value(function(w471, "", 1, {}, 2))}; invoke(t6610, NM(41), SITE(4544), t6611, uint32_t(1)); }); }); invoke(t6612, NM(177), SITE(4545), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(4546)), t6609, uint32_t(1)); })); Value{t6608}; }); invoke(t6613, NM(177), SITE(4547), nullptr, uint32_t(0)); });
(void)({ const Value t6614[] = {Value(function(w472, "", 0, {Value(big3_9603), l_9651, Value(w_9597), line8_9600, c2_9590, cols_9652}, 2))}; call(G.plain_308, undefined, t6614, uint32_t(1)); });
return undefined;
}
// banana 22330
Value w508(const Call& c) { (void)c;   const Value tint4_9742 = c.fn->held_()[0]; const Value c2_9739 = c.fn->held_()[1]; const Value x_9750 = c.fn->held_()[2]; const Value y_9751 = c.fn->held_()[3];   
(void)({ const Value t7024 = ({ const Value t7023[] = {TX(336)}; call(tint4_9742, undefined, t7023, uint32_t(1)); }); set(c2_9739, NM(131), t7024, SITE(4807)); t7024; });
(void)({ const double t7025 = 0.04; set(c2_9739, NM(135), Value(t7025), SITE(4808)); t7025; });
(void)({ const Value t7026 = c2_9739; invoke(t7026, NM(132), SITE(4809), nullptr, uint32_t(0)); });
(void)({ const Value t7027 = c2_9739; ({ const Value t7028[] = {add(x_9750, Value(0.02)), add(y_9751, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t7027, NM(146), SITE(4810), t7028, uint32_t(5)); }); });
(void)({ const Value t7029 = c2_9739; invoke(t7029, NM(136), SITE(4811), nullptr, uint32_t(0)); });
return undefined;
}
// pipe 22578
Value w574(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
return ({ Value t7318 = listed({listed({Value((num(x_9750) - 0.13)), add(y_9751, Value(0.05))}), listed({add(x_9750, Value(0.34)), Value((num(y_9751) - 0.12))})}); f495(t7318, 0.032, ({ const Value t7317[] = {TX(409)}; call(tint4_9742, undefined, t7317, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// go4 24672
Value f650(double off3_10447, double S37_10448, double up6_10449, Value going2_10418, Value f3_10435, double ph_10417) { Globals& G = *now_; 
if (!truthy(going2_10418)) {
return listed({Value((truthy(f3_10435) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_10450 = Jmod((ph_10417 + off3_10447), 1.0); double d_10451 = 0.62;
if ((p_10450 < d_10451)) {
return listed({Value((S37_10448 * (1.0 - ((2.0 * p_10450) / d_10451)))), Value(0.0)});
}
double u_10452 = ((p_10450 - d_10451) / (1.0 - d_10451)); double v_10453 = ((u_10452 * u_10452) * (3.0 - (2.0 * u_10452)));
return listed({Value((S37_10448 * ((-1.0) + (2.0 * v_10453)))), Value((up6_10449 * Jpow(num(({ const Value t9993[] = {Value((u_10452 * num(G.PI5_745)))}; call(G.sin4_740, undefined, t9993, uint32_t(1)); })), 1.2)))});
}
// part 24749
Value f654(Value key7_10471, Value box10_10472, Value f3_10473, Box* c2_10394, Value q2_10399, Value base9_10404, Value fine_10407, Value near11_10406, Value close3_10408, Value al_10409, Box* A3_10429, Value K_10401) { Globals& G = *now_; 
return ({ const Value t10011[] = {c2_10394->v, add(add(add(add(add(key7_10471, (truthy(get(q2_10399, NM(747), SITE(6420))) ? TX(563) : TX(564))), base9_10404), fine_10407), near11_10406), close3_10408), box10_10472, Value(function(w655, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10394), 0), al_10409, Value(reinterpret_cast<uint64_t>(A3_10429), 0), K_10401, f3_10473}, 2))}; call(G.still3_708, undefined, t10011, uint32_t(4)); });
}
// F6 26443
Value f700(Value v_10903, Value a2_10904, Value css11_10878, Value I2_10893, Value T4_10871, Value n3_10883) { 
return ({ const Value t11698[] = {f698(v_10903, T4_10871, n3_10883), a2_10904}; call(css11_10878, undefined, t11698, uint32_t(2)); });
}
// function 26873
Value w755(const Call& c) { (void)c;   const Value look7_11209 = c.fn->held_()[0]; const Value own8_11210 = c.fn->held_()[1]; const Value K_11194 = c.fn->held_()[2]; const Value i_11195 = c.fn->held_()[3]; const Value B8_11219 = c.fn->held_()[4]; const Value T4_11212 = c.fn->held_()[5];   
return ({ const Value t12081 = ({ const Value t12080 = get(look7_11209, NM(331), SITE(7756)); truthy(t12080) ? t12080 : get(own8_11210, NM(331), SITE(7757)); }); ({ const Value t12082[] = {K_11194, i_11195, B8_11219, T4_11212}; call(t12081, undefined, t12082, uint32_t(4)); }); });
}
// function 27548
Value w787(const Call& c) { (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value x_11374 = c.fn->held_()[2];  Value K2_11376 = c[0]; Value B8_11377 = c[1]; 
return (truthy(get(look7_11344, NM(861), SITE(8024))) ? ({ const Value t12449 = look7_11344; ({ const Value t12450[] = {K2_11376, B8_11377, look7_11344, P14_11345, x_11374, Value(0.0)}; invoke(t12449, NM(861), SITE(8023), t12450, uint32_t(6)); }); }) : f813(B8_11377, look7_11344, P14_11345, x_11374, 0.0));
}
// table2 27718
Value f811(Value B8_11488, Value look7_11489, Value P14_11490, Value x_11491, Value r_11492) { 
Value w_11493 = ({ const Value t12723[] = {get(look7_11489, NM(583), SITE(8197))}; call(P14_11490, undefined, t12723, uint32_t(1)); }); Value leg3_11494 = ({ const Value t12724[] = {({ const Value t12725 = get(look7_11489, NM(583), SITE(8198)); ({ const Value t12726[] = {Value(function(w812, "", 1, {}, 2))}; invoke(t12725, NM(41), SITE(8199), t12726, uint32_t(1)); }); })}; call(P14_11490, undefined, t12724, uint32_t(1)); });
for (Walk t12727(listed({Value((-1.0)), Value(1.0)})); t12727.next();) { Value q2_11496 = t12727.now();
{
(void)({ const Value t12728 = B8_11488; ({ const Value t12729[] = {Value((num(add(x_11491, Value((num(q2_11496) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_11493}; invoke(t12728, NM(227), SITE(8200), t12729, uint32_t(5)); }); });
(void)({ const Value t12730 = B8_11488; ({ const Value t12731[] = {Value((num(add(x_11491, Value((num(q2_11496) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_11494, Value(false)}; invoke(t12730, NM(227), SITE(8201), t12731, uint32_t(6)); }); });
(void)({ const Value t12732 = B8_11488; ({ const Value t12733[] = {add(add(x_11491, Value((num(q2_11496) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_11494, Value(false)}; invoke(t12732, NM(227), SITE(8202), t12733, uint32_t(6)); }); });
}
}
(void)({ const Value t12734 = B8_11488; ({ const Value t12735[] = {Value((num(x_11491) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_11493}; invoke(t12734, NM(227), SITE(8203), t12735, uint32_t(5)); }); });
(void)({ const Value t12736 = B8_11488; ({ const Value t12737[] = {Value((num(x_11491) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_11494, Value(false)}; invoke(t12736, NM(227), SITE(8204), t12737, uint32_t(6)); }); });
(void)({ const Value t12738 = B8_11488; ({ const Value t12739[] = {add(x_11491, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_11494, Value(false)}; invoke(t12738, NM(227), SITE(8205), t12739, uint32_t(6)); }); });
(void)({ r_11492; undefined; });
return undefined;
}
// board 27735
Value f815(Value K_11504, Value B8_11505, Value look7_11506, Value P14_11507, Value r_11508) { Globals& G = *now_; 
double x_11509 = G.BOARD_901;
for (Walk t12748(listed({Value((-0.95)), Value(0.95)})); t12748.next();) { Value q2_11510 = t12748.now();
(void)({ const Value t12749 = B8_11505; ({ const Value t12750[] = {Value((num(add(Value(x_11509), q2_11510)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t12751[] = {({ const Value t12752 = get(look7_11506, NM(583), SITE(8211)); ({ const Value t12753[] = {Value(function(w816, "", 1, {}, 2))}; invoke(t12752, NM(41), SITE(8212), t12753, uint32_t(1)); }); })}; call(P14_11507, undefined, t12751, uint32_t(1)); })}; invoke(t12749, NM(227), SITE(8213), t12750, uint32_t(5)); }); });
}
(void)({ const Value t12754 = B8_11505; ({ const Value t12755[] = {Value((x_11509 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t12756[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P14_11507, undefined, t12756, uint32_t(1)); })}; invoke(t12754, NM(227), SITE(8214), t12755, uint32_t(5)); }); });
(void)({ const Value t12757 = B8_11505; ({ const Value t12758[] = {listed({listed({Value((x_11509 - 0.8)), Value(0.85)}), listed({Value((x_11509 - 0.8)), Value(1.5)}), listed({Value((x_11509 - 0.3)), Value(1.72)}), listed({Value((x_11509 + 0.2)), Value(1.4)}), listed({Value((x_11509 + 0.8)), Value(1.6)}), listed({Value((x_11509 + 0.8)), Value(0.85)})}), ({ const Value t12759[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P14_11507, undefined, t12759, uint32_t(1)); }), Value(false)}; invoke(t12757, NM(242), SITE(8215), t12758, uint32_t(3)); }); });
(void)({ const Value t12760 = B8_11505; ({ const Value t12761[] = {listed({listed({listed({Value((x_11509 - 0.8)), Value(1.2)}), listed({Value((x_11509 - 0.2)), Value(1.05)}), listed({Value((x_11509 + 0.3)), Value(1.3)}), listed({Value((x_11509 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t12760, NM(205), SITE(8216), t12761, uint32_t(4)); }); });
(void)({ const Value t12762 = B8_11505; ({ const Value t12763[] = {add(Value((x_11509 - 0.5)), ({ const Value t12764[] = {Value(12.0)}; call(r_11508, undefined, t12764, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t12765 = K_11504; ({ const Value t12766[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t12765, NM(188), SITE(8217), t12766, uint32_t(2)); }); })}; invoke(t12762, NM(207), SITE(8218), t12763, uint32_t(4)); }); });
(void)({ const Value t12767 = B8_11505; ({ const Value t12768[] = {listed({listed({Value((x_11509 - 1.2)), Value(2.16)}), listed({Value(x_11509), Value(2.55)}), listed({Value((x_11509 + 1.2)), Value(2.16)})}), ({ const Value t12769[] = {get(look7_11506, NM(209), SITE(8219))}; call(P14_11507, undefined, t12769, uint32_t(1)); })}; invoke(t12767, NM(242), SITE(8220), t12768, uint32_t(2)); }); });
return undefined;
}
// function 28675
Value w936(const Call& c) { (void)c;   const Value S37_11784 = c.fn->held_()[0]; const Value T4_11786 = c.fn->held_()[1];  Value i_11790 = c[0]; 
return ({ const Value t14516 = S37_11784; ({ const Value t14517[] = {element(T4_11786, 0.0), null, made(SHAPE(185), {({ Value t14518 = add(get(S37_11784, NM(0), SITE(9287)), Value(1.2)); add(t14518, Value((num(i_11790) * 0.3))); }), Value((num(get(S37_11784, NM(74), SITE(9288))) - 0.06))})}; invoke(t14516, NM(889), SITE(9289), t14517, uint32_t(3)); }); });
}
// function 28869
Value w971(const Call& c) { (void)c;   const Value S37_11854 = c.fn->held_()[0];  Value a2_11860 = c[0]; Value i_11861 = c[1]; 
return ({ const Value t14934 = a2_11860; ({ const Value t14935[] = {Value(({ Value t14936 = add(get(S37_11854, NM(0), SITE(9577)), Value(1.2)); (num(t14936) - (num(i_11861) * 0.8)); })), get(S37_11854, NM(74), SITE(9578))}; invoke(t14934, NM(886), SITE(9579), t14935, uint32_t(2)); }); });
}
// function 29604
Value w1072(const Call& c) { (void)c;   const Value S37_12089 = c.fn->held_()[0];  Value i_12093 = c[0]; 
return ({ const Value t16610 = S37_12089; ({ const Value t16611[] = {TX(1116), null, made(SHAPE(173), {Value(({ double t16612 = (num(element(get(S37_12089, NM(288), SITE(10681)), 0.0)) - 1.0); (t16612 - (num(i_12093) * 0.8)); })), Value((num(get(S37_12089, NM(74), SITE(10682))) - 0.06)), Value((truthy(i_12093) ? 0.75 : 1.0))})}; invoke(t16610, NM(889), SITE(10683), t16611, uint32_t(3)); }); });
}
// function 30547
static Sleeper g1177(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_12318 = c.fn->held_()[0]; const Value q2_12321 = c.fn->held_()[1]; const Value i_12322 = c.fn->held_()[2]; const Value S37_12315 = c.fn->held_()[3]; const Value T4_12317 = c.fn->held_()[4];  
bool flies_12323 = (equal(k_12318, TX(978)) || equal(k_12318, TX(546))); Value X_12324 = get(q2_12321, NM(0), SITE(11930));
if (flies_12323) {
{
(void)({ const Value t18437 = add(add(X_12324, Value(11.0)), i_12322); set(q2_12321, NM(0), t18437, SITE(11931)); t18437; });
(void)({ const double t18438 = 5.0; set(q2_12321, NM(603), Value(t18438), SITE(11932)); t18438; });
(void)({ const double t18439 = (-1.0); set(q2_12321, NM(85), Value(t18439), SITE(11933)); t18439; });
(void)(co_await Each{({ const Value t18440 = q2_12321; ({ const Value t18441[] = {X_12324, Value(0.0), made(SHAPE(243), {Value(true)})}; invoke(t18440, NM(908), SITE(11934), t18441, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t18443 = ({ Value t18442 = add(element(get(S37_12315, NM(288), SITE(11935)), 1.0), Value(1.0)); add(t18442, Value((num(i_12322) * 0.7))); }); set(q2_12321, NM(0), t18443, SITE(11936)); t18443; });
(void)(co_await Each{({ const Value t18444 = q2_12321; ({ const Value t18445[] = {X_12324, get(q2_12321, NM(74), SITE(11937)), made(SHAPE(169), {Value(1.0)})}; invoke(t18444, NM(886), SITE(11938), t18445, uint32_t(3)); }); })});
}
}
{ double n3_12325 = 0.0;
for (; (n3_12325 < 5.0); (n3_12325 = (n3_12325 + 1.0))) {
{
(void)(co_await Each{({ const Value t18447 = q2_12321; ({ const Value t18448[] = {({ Value t18451 = add(get(T4_12317, NM(0), SITE(11939)), Value(1.4)); add(t18451, ({ const Value t18449 = S37_12315; ({ const Value t18450[] = {Value(0.0), Value(1.4)}; invoke(t18449, NM(86), SITE(11940), t18450, uint32_t(2)); }); })); }), Value(({ double t18452 = (G.TZ_897 - 0.5); (t18452 + (num(i_12322) * 0.14)); })), made(SHAPE(169), {Value(0.6)})}; invoke(t18447, NM(886), SITE(11941), t18448, uint32_t(3)); }); })});
(void)({ const double t18453 = 1.0; set(q2_12321, NM(727), Value(t18453), SITE(11942)); t18453; });
(void)(co_await Each{({ const Value t18454 = S37_12315; ({ const Value t18455[] = {({ const Value t18456 = S37_12315; ({ const Value t18457[] = {Value(1.0), Value(2.5)}; invoke(t18456, NM(86), SITE(11943), t18457, uint32_t(2)); }); })}; invoke(t18454, NM(822), SITE(11944), t18455, uint32_t(1)); }); })});
(void)({ const double t18458 = 0.0; set(q2_12321, NM(727), Value(t18458), SITE(11945)); t18458; });
}
} }
if (flies_12323) {
{
(void)(co_await Each{({ const Value t18459 = q2_12321; ({ const Value t18460[] = {add(get(q2_12321, NM(0), SITE(11946)), Value(13.0)), Value(7.0), made(SHAPE(244), {Value(false)})}; invoke(t18459, NM(908), SITE(11947), t18460, uint32_t(3)); }); })});
(void)({ const bool t18461 = true; set(q2_12321, NM(896), Value(t18461), SITE(11948)); t18461; });
}
} else {
(void)(co_await Each{({ const Value t18462 = q2_12321; ({ const Value t18463[] = {Value(1.0), made(SHAPE(169), {Value(1.6)})}; invoke(t18462, NM(892), SITE(11949), t18463, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30887
static Sleeper g1225(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12447 = c[0]; 
Value T4_12448 = ({ const Value t19178 = get(S37_12447, NM(839), SITE(12406)); ({ const Value t19179[] = {S37_12447, get(S37_12447, NM(0), SITE(12407))}; invoke(t19178, NM(926), SITE(12408), t19179, uint32_t(2)); }); });
if (!truthy(T4_12448)) {
co_return undefined;
}
const Value t19181 = listOf(({ const Value t19180[] = {T4_12448}; call(G.seats_926, undefined, t19180, uint32_t(1)); })); Value p_12449 = element(t19181, 0.0); Value q2_12450 = element(t19181, 1.0); Value a2_12451 = ({ const Value t19182 = S37_12447; ({ const Value t19183[] = {({ const Value t19184 = S37_12447; ({ const Value t19185[] = {TX(699), TX(653)}; invoke(t19184, NM(887), SITE(12409), t19185, uint32_t(2)); }); }), TX(35)}; invoke(t19182, NM(888), SITE(12410), t19183, uint32_t(2)); }); }); Value b_12452 = ({ const Value t19186 = S37_12447; ({ const Value t19187[] = {TX(867), TX(35)}; invoke(t19186, NM(888), SITE(12411), t19187, uint32_t(2)); }); });
(void)({ const Value t19188 = b_12452; const Value t19190 = get(t19188, NM(0), SITE(12412)); const double t19191 = (num(t19190) - 0.9); set(t19188, NM(0), Value(t19191), SITE(12413)); t19191; });
(void)(co_await Each{({ const Value t19192 = S37_12447; ({ const Value t19193[] = {({ const Value t19194 = a2_12451; ({ const Value t19195[] = {element(p_12449, 0.0), element(p_12449, 1.0)}; invoke(t19194, NM(886), SITE(12414), t19195, uint32_t(2)); }); }), ({ const Value t19196 = b_12452; ({ const Value t19197[] = {element(q2_12450, 0.0), element(q2_12450, 1.0)}; invoke(t19196, NM(886), SITE(12415), t19197, uint32_t(2)); }); })}; invoke(t19192, NM(232), SITE(12416), t19193, uint32_t(2)); }); })});
(void)({ const Value t19198 = element(p_12449, 2.0); set(a2_12451, NM(85), t19198, SITE(12417)); t19198; });
(void)({ const Value t19199 = element(q2_12450, 2.0); set(b_12452, NM(85), t19199, SITE(12418)); t19199; });
(void)({ const Value t19201 = ({ const Value t19200 = TX(735); set(a2_12451, NM(84), t19200, SITE(12419)); t19200; }); set(a2_12451, NM(433), t19201, SITE(12420)); t19201; });
(void)({ const Value t19202 = TX(734); set(a2_12451, NM(10), t19202, SITE(12421)); t19202; });
(void)({ const Value t19204 = ({ const Value t19203 = TX(847); set(b_12452, NM(84), t19203, SITE(12422)); t19203; }); set(b_12452, NM(433), t19204, SITE(12423)); t19204; });
Value off3_12453 = ({ const Value t19205 = S37_12447; ({ const Value t19206[] = {TX(734), a2_12451, Value((-19.0))}; invoke(t19205, NM(905), SITE(12424), t19206, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19207 = b_12452; ({ const Value t19208[] = {TX(991), Value(8.0)}; invoke(t19207, NM(890), SITE(12425), t19208, uint32_t(2)); }); })});
Value c2_12454 = ({ const Value t19209 = S37_12447; ({ const Value t19210[] = {TX(665), TX(32)}; invoke(t19209, NM(888), SITE(12426), t19210, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19211 = c2_12454; ({ const Value t19212[] = {add(get(T4_12448, NM(0), SITE(12427)), Value(2.4)), Value(24.0)}; invoke(t19211, NM(886), SITE(12428), t19212, uint32_t(2)); }); })});
(void)({ const double t19213 = (-1.0); set(c2_12454, NM(85), Value(t19213), SITE(12429)); t19213; });
(void)(co_await Each{({ const Value t19214 = c2_12454; ({ const Value t19215[] = {TX(955), Value(6.0)}; invoke(t19214, NM(890), SITE(12430), t19215, uint32_t(2)); }); })});
if (truthy(({ const Value t19216 = S37_12447; ({ const Value t19217[] = {Value(0.6)}; invoke(t19216, NM(571), SITE(12431), t19217, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19218 = c2_12454; ({ const Value t19219[] = {TX(954), Value(9.0)}; invoke(t19218, NM(890), SITE(12432), t19219, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19220 = c2_12454; ({ const Value t19221[] = {TX(797), Value(1.6)}; invoke(t19220, NM(890), SITE(12433), t19221, uint32_t(2)); }); })});
(void)({ const Value t19222 = S37_12447; ({ const Value t19223[] = {({ const Value t19224 = c2_12454; ({ const Value t19225[] = {Value(1.0)}; invoke(t19224, NM(892), SITE(12434), t19225, uint32_t(1)); }); })}; invoke(t19222, NM(283), SITE(12435), t19223, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19226 = b_12452; ({ const Value t19227[] = {TX(847), ({ const Value t19228 = S37_12447; ({ const Value t19229[] = {Value(12.0), Value(26.0)}; invoke(t19228, NM(86), SITE(12436), t19229, uint32_t(2)); }); })}; invoke(t19226, NM(890), SITE(12437), t19227, uint32_t(2)); }); })});
(void)call(off3_12453, undefined, nullptr, uint32_t(0));
(void)({ const Value t19230 = ({ 0.0; undefined; }); set(a2_12451, NM(10), t19230, SITE(12438)); t19230; });
(void)({ const double t19232 = ({ const double t19231 = 0.0; set(b_12452, NM(433), Value(t19231), SITE(12439)); t19231; }); set(a2_12451, NM(433), Value(t19232), SITE(12440)); t19232; });
(void)({ const Value t19233 = S37_12447; ({ const Value t19234[] = {TX(946), Value((-24.0)), b_12452}; invoke(t19233, NM(870), SITE(12441), t19234, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19235 = S37_12447; ({ const Value t19236[] = {({ const Value t19237 = a2_12451; ({ const Value t19238[] = {TX(711), Value(2.0)}; invoke(t19237, NM(890), SITE(12442), t19238, uint32_t(2)); }); }), ({ const Value t19239 = b_12452; ({ const Value t19240[] = {TX(955), Value(2.0)}; invoke(t19239, NM(890), SITE(12443), t19240, uint32_t(2)); }); })}; invoke(t19235, NM(232), SITE(12444), t19236, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19241 = S37_12447; ({ const Value t19242[] = {({ const Value t19243 = a2_12451; ({ const Value t19244[] = {Value((-1.0))}; invoke(t19243, NM(892), SITE(12445), t19244, uint32_t(1)); }); }), ({ const Value t19245 = b_12452; ({ const Value t19246[] = {Value((-1.0))}; invoke(t19245, NM(892), SITE(12446), t19246, uint32_t(1)); }); })}; invoke(t19241, NM(232), SITE(12447), t19242, uint32_t(2)); }); })});
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 31862
static Sleeper g1312(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12756 = c[0]; Value car3_12757 = c[1]; 
(void)(co_await Each{({ const Value t21206 = S37_12756; ({ const Value t21207[] = {({ const Value t21208 = S37_12756; ({ const Value t21209[] = {Value(2.0), Value(6.0)}; invoke(t21208, NM(86), SITE(13706), t21209, uint32_t(2)); }); })}; invoke(t21206, NM(822), SITE(13707), t21207, uint32_t(1)); }); })});
Value o_12758 = ({ const Value t21210 = car3_12757; ({ const Value t21211[] = {({ const Value t21212 = S37_12756; ({ const Value t21213[] = {TX(867), TX(653), TX(699), TX(652)}; invoke(t21212, NM(887), SITE(13708), t21213, uint32_t(4)); }); }), Value(0.8)}; invoke(t21210, NM(892), SITE(13709), t21211, uint32_t(2)); }); }); Value L2_12759 = get(get(S37_12756, NM(907), SITE(13710)), NM(62), SITE(13711)); Value k_12760 = (truthy(({ const Value t21217 = S37_12756; ({ const Value t21218[] = {Value(0.8)}; invoke(t21217, NM(571), SITE(13713), t21218, uint32_t(1)); }); })) ? ({ const Value t21214[] = {S37_12756}; call(G.breed_941, undefined, t21214, uint32_t(1)); }) : ({ const Value t21215 = S37_12756; ({ const Value t21216[] = {((equal(L2_12759, TX(19)) || equal(L2_12759, TX(12))) ? listed({TX(677), TX(891), TX(701), TX(698)}) : (equal(L2_12759, TX(634)) ? listed({TX(891), TX(698), TX(701), TX(891)}) : (equal(L2_12759, TX(58)) ? listed({TX(1009), TX(891), TX(1010), TX(1011)}) : (equal(L2_12759, TX(10)) ? listed({TX(583), TX(891), TX(1001), TX(698)}) : (equal(L2_12759, TX(11)) ? listed({TX(1002), TX(891), TX(1283), TX(677)}) : listed({TX(677), TX(1009), TX(891)}))))))}; invoke(t21215, NM(887), SITE(13712), t21216, uint32_t(1)); }); })); Value d_12761 = ({ const Value t21219 = S37_12756; ({ const Value t21220[] = {k_12760, o_12758}; invoke(t21219, NM(889), SITE(13714), t21220, uint32_t(2)); }); }); Value spot6_12762 = ({ const Value t21221 = S37_12756; ({ const Value t21222[] = {Value(({ Value t21225 = get(car3_12757, NM(0), SITE(13715)); (num(t21225) - num(({ const Value t21223 = S37_12756; ({ const Value t21224[] = {Value(3.0), Value(7.0)}; invoke(t21223, NM(86), SITE(13716), t21224, uint32_t(2)); }); }))); })), ({ Value t21228 = get(car3_12757, NM(0), SITE(13717)); add(t21228, ({ const Value t21226 = S37_12756; ({ const Value t21227[] = {Value(3.0), Value(7.0)}; invoke(t21226, NM(86), SITE(13718), t21227, uint32_t(2)); }); })); })}; invoke(t21221, NM(887), SITE(13719), t21222, uint32_t(2)); }); }); Value z_12763 = (truthy(({ const Value t21229 = S37_12756; ({ const Value t21230[] = {Value(0.6)}; invoke(t21229, NM(571), SITE(13722), t21230, uint32_t(1)); }); })) ? get(G.Z_938, NM(941), SITE(13720)) : get(G.Z_938, NM(508), SITE(13721)));
if (truthy(({ const Value t21231 = S37_12756; ({ const Value t21232[] = {Value(0.4)}; invoke(t21231, NM(571), SITE(13723), t21232, uint32_t(1)); }); }))) {
(void)({ const Value t21233[] = {S37_12756, d_12761}; call(G.bark_942, undefined, t21233, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t21234 = o_12758; ({ const Value t21235[] = {(equal(z_12763, get(G.Z_938, NM(508), SITE(13724))) ? Value((less(spot6_12762, Value(0.0), 0) ? Jmin(num(spot6_12762), (-12.0)) : Jmax(num(spot6_12762), 17.5))) : spot6_12762), z_12763}; invoke(t21234, NM(886), SITE(13725), t21235, uint32_t(2)); }); })});
(void)({ const Value t21236 = TX(46); set(o_12758, NM(84), t21236, SITE(13726)); t21236; });
(void)({ const Value t21237 = TX(46); set(o_12758, NM(10), t21237, SITE(13727)); t21237; });
(void)(co_await Each{({ const Value t21238[] = {S37_12756, d_12761, ({ const Value t21239 = S37_12756; ({ const Value t21240[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21239, NM(887), SITE(13728), t21240, uint32_t(3)); }); })}; call(G.sniff_5342, undefined, t21238, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21241[] = {S37_12756, d_12761}; call(G.pee_5343, undefined, t21241, uint32_t(2)); })});
if (truthy(({ const Value t21242 = S37_12756; ({ const Value t21243[] = {Value(0.4)}; invoke(t21242, NM(571), SITE(13729), t21243, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21244[] = {S37_12756, d_12761, Value(1.0)}; call(G.sniff_5342, undefined, t21244, uint32_t(3)); })});
Value p_12764 = (co_await Each{({ const Value t21245[] = {S37_12756, d_12761, Value((truthy(({ const Value t21246 = G.SMALL_940; ({ const Value t21247[] = {k_12760}; invoke(t21246, NM(10), SITE(13730), t21247, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_5344, undefined, t21245, uint32_t(3)); })});
(void)({ const Value t21248 = TX(48); set(o_12758, NM(84), t21248, SITE(13731)); t21248; });
(void)({ const Value t21249 = ({ 0.0; undefined; }); set(o_12758, NM(10), t21249, SITE(13732)); t21249; });
(void)(co_await Each{({ const Value t21250[] = {S37_12756, o_12758, p_12764}; call(G.pickup_5345, undefined, t21250, uint32_t(3)); })});
}
}
(void)({ const Value t21251 = TX(48); set(o_12758, NM(84), t21251, SITE(13733)); t21251; });
(void)({ const Value t21252 = ({ 0.0; undefined; }); set(o_12758, NM(10), t21252, SITE(13734)); t21252; });
(void)({ const bool t21253 = false; set(d_12761, NM(891), Value(t21253), SITE(13735)); t21253; });
if (truthy(({ const Value t21254 = S37_12756; ({ const Value t21255[] = {Value(0.35)}; invoke(t21254, NM(571), SITE(13736), t21255, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21256 = o_12758; ({ const Value t21257[] = {add(get(car3_12757, NM(0), SITE(13737)), Value(1.8)), get(car3_12757, NM(77), SITE(13738))}; invoke(t21256, NM(886), SITE(13739), t21257, uint32_t(2)); }); })});
Value b_12765 = ({ const Value t21258 = S37_12756; ({ const Value t21259[] = {TX(813), add(get(o_12758, NM(0), SITE(13740)), Value(0.6)), Value((num(get(o_12758, NM(74), SITE(13741))) - 0.05))}; invoke(t21258, NM(895), SITE(13742), t21259, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21260 = o_12758; ({ const Value t21261[] = {TX(328), Value(1.2), made(SHAPE(92), {TX(795)})}; invoke(t21260, NM(890), SITE(13743), t21261, uint32_t(3)); }); })});
(void)({ const bool t21262 = true; set(d_12761, NM(891), Value(t21262), SITE(13744)); t21262; });
(void)(co_await Each{({ const Value t21263 = d_12761; ({ const Value t21264[] = {Value((num(get(b_12765, NM(0), SITE(13745))) - 0.5)), Value((num(get(o_12758, NM(74), SITE(13746))) - 0.06))}; invoke(t21263, NM(886), SITE(13747), t21264, uint32_t(2)); }); })});
(void)({ const double t21265 = 1.0; set(d_12761, NM(85), Value(t21265), SITE(13748)); t21265; });
(void)({ const double t21266 = 0.9; set(d_12761, NM(727), Value(t21266), SITE(13749)); t21266; });
(void)({ const Value t21267 = S37_12756; ({ const Value t21268[] = {TX(894), Value((-26.0)), d_12761}; invoke(t21267, NM(870), SITE(13750), t21268, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21269 = o_12758; ({ const Value t21270[] = {TX(743), ({ const Value t21271 = S37_12756; ({ const Value t21272[] = {Value(4.0), Value(8.0)}; invoke(t21271, NM(86), SITE(13751), t21272, uint32_t(2)); }); })}; invoke(t21269, NM(890), SITE(13752), t21270, uint32_t(2)); }); })});
(void)({ const double t21273 = 0.0; set(d_12761, NM(727), Value(t21273), SITE(13753)); t21273; });
(void)({ const bool t21274 = false; set(d_12761, NM(891), Value(t21274), SITE(13754)); t21274; });
(void)({ const bool t21275 = true; set(b_12765, NM(896), Value(t21275), SITE(13755)); t21275; });
}
}
(void)(co_await Each{({ const Value t21276 = car3_12757; ({ const Value t21277[] = {o_12758, Value(0.8)}; invoke(t21276, NM(899), SITE(13756), t21277, uint32_t(2)); }); })});
co_return undefined;
}
Value w1312(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1312(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34625
Value w1416(const Call& c) { (void)c;     Value e_13129 = c[0]; 
return ({ const Value t22675 = ({ const Value t22673 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_13129))))); ({ const Value t22674[] = {Value(16.0)}; invoke(t22673, NM(954), SITE(14736), t22674, uint32_t(1)); }); }); ({ const Value t22676[] = {Value(2.0), TX(33)}; invoke(t22675, NM(955), SITE(14737), t22676, uint32_t(2)); }); });
}
// head5 35925
Value f1425(Value f3_13244, Value c2_13187, Value q2_13193, double turn4_13212, double bob_13206) { 
return f1424(Value(function(w1426, "", 0, {c2_13187, q2_13193, Value(turn4_13212), f3_13244}, 2)), c2_13187, bob_13206);
}
// curve6 40745
Value f1500(Value pts3_13914, Value loop2_13915, Value go4_13864, Value p_13854) { 
Value n3_13916 = lengthOf(pts3_13914, SITE(16021));
if (!truthy(n3_13916)) {
return undefined;
}
Value m3_13918 = (truthy(loop2_13915) ? n3_13916 : Value((num(n3_13916) - 1.0)));

Value s2_13920 = element(pts3_13914, 0.0);
if (truthy(({ const Value t24380 = loop2_13915; !truthy(t24380) ? t24380 : get(s2_13920, NM(97), SITE(16022)); }))) {
{
Value e_13928 = f1501((num(n3_13916) - 1.0), loop2_13915, pts3_13914, n3_13916); double f3_13929 = ({ double t24383 = ({ Value t24381 = get(s2_13920, NM(33), SITE(16023)); (num(t24381) - num(get(e_13928, NM(33), SITE(16024)))); }); std::atan2(t24383, ({ Value t24382 = get(s2_13920, NM(0), SITE(16025)); (num(t24382) - num(get(e_13928, NM(0), SITE(16026)))); })); }); double g_13930 = (({ double t24386 = ({ Value t24384 = get(f1501(1.0, loop2_13915, pts3_13914, n3_13916), NM(33), SITE(16027)); (num(t24384) - num(get(s2_13920, NM(33), SITE(16028)))); }); std::atan2(t24386, ({ Value t24385 = get(f1501(1.0, loop2_13915, pts3_13914, n3_13916), NM(0), SITE(16029)); (num(t24385) - num(get(s2_13920, NM(0), SITE(16030)))); })); }) - f3_13929);
(void)({ Arr* t24387 = array(1); spread(t24387, ({ Value t24396 = f1501(1.0, loop2_13915, pts3_13914, n3_13916); f1502(s2_13920, t24396, ({ double t24394 = (num(get(s2_13920, NM(97), SITE(16031))) * std::fabs(std::tan((std::atan2(std::sin(g_13930), std::cos(g_13930)) / 2.0)))); double t24395 = (0.5 * ({ double t24390 = ({ Value t24388 = get(f1501(1.0, loop2_13915, pts3_13914, n3_13916), NM(0), SITE(16032)); (num(t24388) - num(get(s2_13920, NM(0), SITE(16033)))); }); Jhypot(t24390, ({ Value t24389 = get(f1501(1.0, loop2_13915, pts3_13914, n3_13916), NM(33), SITE(16034)); (num(t24389) - num(get(s2_13920, NM(33), SITE(16035)))); })); })); Jmin(Jmin(t24394, t24395), (0.5 * ({ double t24393 = ({ Value t24391 = get(e_13928, NM(0), SITE(16036)); (num(t24391) - num(get(s2_13920, NM(0), SITE(16037)))); }); Jhypot(t24393, ({ Value t24392 = get(e_13928, NM(33), SITE(16038)); (num(t24392) - num(get(s2_13920, NM(33), SITE(16039)))); })); }))); })); })); const Value t24387r = call(go4_13864, undefined, t24387->a, uint32_t(t24387->n)); keep(t24387); t24387r; });
}
} else {
(void)({ const Value t24397[] = {get(s2_13920, NM(0), SITE(16040)), get(s2_13920, NM(33), SITE(16041))}; call(go4_13864, undefined, t24397, uint32_t(2)); });
}
double i_13921 = 0.0;
if (truthy(({ const Value t24401 = ({ const Value t24398 = loop2_13915; !truthy(t24398) ? t24398 : Value(!truthy(get(s2_13920, NM(99), SITE(16042)))); }); !truthy(t24401) ? t24401 : Value(!truthy(({ const Value t24399 = pts3_13914; ({ const Value t24400[] = {Value(function(w1503, "", 1, {}, 2))}; invoke(t24399, NM(8), SITE(16043), t24400, uint32_t(1)); }); }))); }))) {
{
(void)f1493(p_13854, ({ Arr* t24402 = array(2); spread(t24402, pts3_13914); t24402->push(s2_13920); Value{t24402}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t24403 = loop2_13915; !truthy(t24403) ? t24403 : Value(!truthy(get(s2_13920, NM(99), SITE(16044)))); }))) {
{
while (!truthy(get(element(pts3_13914, i_13921), NM(99), SITE(16045)))) {
(i_13921 = (i_13921 + 1.0));
}
(void)({ const Value t24404 = p_13854; ({ const Value t24405[] = {get(element(pts3_13914, i_13921), NM(0), SITE(16046)), get(element(pts3_13914, i_13921), NM(33), SITE(16047))}; invoke(t24404, NM(139), SITE(16048), t24405, uint32_t(2)); }); });
}
}
{ Value e_13932 = add(Value(i_13921), m3_13918);
for (; less(Value(i_13921), e_13932, 0); ) {
{
Value a2_13933 = f1501(i_13921, loop2_13915, pts3_13914, n3_13916); Value b_13934 = f1501((i_13921 + 1.0), loop2_13915, pts3_13914, n3_13916); Value nxt_13935 = (truthy(({ const Value t24407 = loop2_13915; truthy(t24407) ? t24407 : Value(less(Value((i_13921 + 2.0)), n3_13916, 0)); })) ? f1501((i_13921 + 2.0), loop2_13915, pts3_13914, n3_13916) : null);
if (truthy(get(b_13934, NM(169), SITE(16049)))) {
{
(void)f1494(p_13854, a2_13933, b_13934);
(i_13921 = (i_13921 + 1.0));
continue;
}
}
if (truthy(({ const Value t24408 = get(a2_13933, NM(99), SITE(16050)); !truthy(t24408) ? t24408 : get(b_13934, NM(99), SITE(16051)); }))) {
{
if (truthy(({ const Value t24409 = get(b_13934, NM(97), SITE(16052)); !truthy(t24409) ? t24409 : nxt_13935; }))) {
{
double f3_13937 = ({ double t24412 = ({ Value t24410 = get(b_13934, NM(33), SITE(16053)); (num(t24410) - num(get(a2_13933, NM(33), SITE(16054)))); }); std::atan2(t24412, ({ Value t24411 = get(b_13934, NM(0), SITE(16055)); (num(t24411) - num(get(a2_13933, NM(0), SITE(16056)))); })); });
double g_13938 = (({ double t24415 = ({ Value t24413 = get(nxt_13935, NM(33), SITE(16057)); (num(t24413) - num(get(b_13934, NM(33), SITE(16058)))); }); std::atan2(t24415, ({ Value t24414 = get(nxt_13935, NM(0), SITE(16059)); (num(t24414) - num(get(b_13934, NM(0), SITE(16060)))); })); }) - f3_13937);
(void)(g_13938 = ({ double t24416 = std::sin(g_13938); std::atan2(t24416, std::cos(g_13938)); }));
double m4_13939 = ({ double t24424 = ({ Value t24417 = get(b_13934, NM(97), SITE(16061)); (num(t24417) * std::fabs(std::tan((g_13938 / 2.0)))); }); double t24425 = (0.5 * ({ double t24420 = ({ Value t24418 = get(b_13934, NM(0), SITE(16062)); (num(t24418) - num(get(a2_13933, NM(0), SITE(16063)))); }); Jhypot(t24420, ({ Value t24419 = get(b_13934, NM(33), SITE(16064)); (num(t24419) - num(get(a2_13933, NM(33), SITE(16065)))); })); })); Jmin(Jmin(t24424, t24425), (0.5 * ({ double t24423 = ({ Value t24421 = get(nxt_13935, NM(0), SITE(16066)); (num(t24421) - num(get(b_13934, NM(0), SITE(16067)))); }); Jhypot(t24423, ({ Value t24422 = get(nxt_13935, NM(33), SITE(16068)); (num(t24422) - num(get(b_13934, NM(33), SITE(16069)))); })); }))); }); const Value t24426 = listOf(f1502(b_13934, a2_13933, m4_13939)); Value x_13940 = element(t24426, 0.0); Value y_13941 = element(t24426, 1.0); const Value t24427 = listOf(f1502(b_13934, nxt_13935, m4_13939)); Value u_13942 = element(t24427, 0.0); Value v_13943 = element(t24427, 1.0);
(void)({ const Value t24428 = p_13854; ({ const Value t24429[] = {x_13940, y_13941}; invoke(t24428, NM(138), SITE(16070), t24429, uint32_t(2)); }); });
(void)({ Value t24430 = made(SHAPE(70), {x_13940, y_13941}); f1494(p_13854, t24430, made(SHAPE(287), {u_13942, v_13943, Value(std::tan((g_13938 / 4.0)))})); });
}
} else {
(void)({ const Value t24431 = p_13854; ({ const Value t24432[] = {get(b_13934, NM(0), SITE(16071)), get(b_13934, NM(33), SITE(16072))}; invoke(t24431, NM(138), SITE(16073), t24432, uint32_t(2)); }); });
}
(i_13921 = (i_13921 + 1.0));
continue;
}
}
Value run10_13936 = listed({a2_13933});
do {
(void)({ const Value t24433 = run10_13936; ({ const Value t24434[] = {f1501((i_13921 = (i_13921 + 1.0)), loop2_13915, pts3_13914, n3_13916)}; invoke(t24433, NM(5), SITE(16074), t24434, uint32_t(1)); }); });
} while ((less(Value(i_13921), e_13932, 0) && !truthy(get(f1501(i_13921, loop2_13915, pts3_13914, n3_13916), NM(99), SITE(16075)))));
(void)f1493(p_13854, run10_13936, undefined);
}
} }
return undefined;
}
// put5 41307
Value f1561(Value q2_14326, Value f3_14327, Value w_14328, Value al_14329, Value base9_14283, Value ctx_14255, Value P14_14272, Value grey_14294, Value edge5_14288, Value ink_14274, double u_14281) { Globals& G = *now_; 
if (!truthy(q2_14326)) {
return undefined;
}
if (truthy(f3_14327)) {
{
(void)({ const Value t25253 = base9_14283; set(ctx_14255, NM(151), t25253, SITE(16666)); t25253; });
(void)({ const Value t25254 = f3_14327; set(ctx_14255, NM(49), t25254, SITE(16667)); t25254; });
(void)({ const Value t25255 = ctx_14255; ({ const Value t25256[] = {q2_14326}; invoke(t25255, NM(134), SITE(16668), t25256, uint32_t(1)); }); });
}
}
if (truthy(w_14328)) {
{
(void)f1560(w_14328, al_14329, u_14281, ctx_14255, base9_14283);
(void)({ const Value t25257 = (truthy(P14_14272) ? (((equal(q2_14326, G.hat_1109) || equal(q2_14326, G.visor_1110)) || equal(q2_14326, G.peak2_1111)) ? grey_14294 : edge5_14288) : ink_14274); set(ctx_14255, NM(131), t25257, SITE(16669)); t25257; });
(void)({ const Value t25258 = ctx_14255; ({ const Value t25259[] = {q2_14326}; invoke(t25258, NM(136), SITE(16670), t25259, uint32_t(1)); }); });
}
}
return undefined;
}
// function 41335
Value w1567(const Call& c) { (void)c;     Value h4_14346 = c[0]; 
return ({ const Value t25291[] = {h4_14346, Value(16.0)}; call(global(NM(1075), SITE(16682)), undefined, t25291, uint32_t(2)); });
}
// turned3 41872
Value f1592(double x2_14490, double y2_14491, double r_14492, Value L2_14493, Value ctx_14255, Value tone3_14273) { 
Value z_14494 = ({ const Value t26072 = ctx_14255; ({ const Value t26073[] = {Value(x2_14490), Value(y2_14491), Value(0.0), Value(x2_14490), Value(y2_14491), Value(r_14492)}; invoke(t26072, NM(236), SITE(17288), t26073, uint32_t(6)); }); });
(void)({ const Value t26074 = L2_14493; ({ const Value t26075[] = {Value(function(w1593, "", 1, {z_14494, tone3_14273}, 2))}; invoke(t26074, NM(12), SITE(17289), t26075, uint32_t(1)); }); });
return z_14494;
}
// coat3 42471
Value w1618(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_14279 = truthy(c.fn->held_()[0]); const Value base9_14283 = c.fn->held_()[1]; const Value ctx_14255 = c.fn->held_()[2]; const Value ink_14274 = c.fn->held_()[3]; const Value grey_14294 = c.fn->held_()[4]; const double W6_14280 = num(c.fn->held_()[5]); const Value g_14637 = c.fn->held_()[6]; const Value P14_14272 = c.fn->held_()[7]; const Value tone3_14273 = c.fn->held_()[8]; const double u_14281 = num(c.fn->held_()[9]);  Value L2_14639 = restArgs(c, 0); 
if (tiny_14279) {
{
(void)({ const Value t26542 = base9_14283; set(ctx_14255, NM(151), t26542, SITE(17621)); t26542; });
(void)({ const Value t26543 = ink_14274; set(ctx_14255, NM(49), t26543, SITE(17622)); t26543; });
for (Walk t26544(L2_14639); t26544.next();) { Value q2_14640 = t26544.now();
(void)({ const Value t26545 = ctx_14255; ({ const Value t26546[] = {q2_14640}; invoke(t26545, NM(134), SITE(17623), t26546, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t26547 = grey_14294; set(ctx_14255, NM(131), t26547, SITE(17624)); t26547; });
(void)f1560(Value((W6_14280 * 1.7)), Value(0.95), u_14281, ctx_14255, base9_14283);
for (Walk t26548(L2_14639); t26548.next();) { Value q2_14641 = t26548.now();
(void)({ const Value t26549 = ctx_14255; ({ const Value t26550[] = {q2_14641}; invoke(t26549, NM(136), SITE(17625), t26550, uint32_t(1)); }); });
}
(void)({ const Value t26551 = base9_14283; set(ctx_14255, NM(151), t26551, SITE(17626)); t26551; });
for (Walk t26552(L2_14639); t26552.next();) { Value q2_14642 = t26552.now();
{
(void)({ const Value t26556 = ((equal(q2_14642, get(g_14637, NM(742), SITE(17628))) || equal(q2_14642, get(g_14637, NM(629), SITE(17629)))) ? G.TYRE_1095 : (truthy(({ const Value t26555 = ({ const Value t26554 = P14_14272; !truthy(t26554) ? t26554 : Value(equal(element(G.SUIT_1112, 0.0), TX(1325))); }); !truthy(t26555) ? t26555 : Value(equal(lengthOf(G.SUIT_1112, SITE(17627)), Value(7.0))); })) ? ({ const Value t26553[] = {G.SUIT_1112}; call(tone3_14273, undefined, t26553, uint32_t(1)); }) : G.SUIT_1112)); set(ctx_14255, NM(49), t26556, SITE(17630)); t26556; });
(void)({ const Value t26557 = ctx_14255; ({ const Value t26558[] = {q2_14642}; invoke(t26557, NM(134), SITE(17631), t26558, uint32_t(1)); }); });
}
}
return undefined;
}
// blob3 42721
Value f1643(Value s2_14826, double dx_14827, double dy_14828, double k_14829, Value m3_14675, Value c2_14664, Value PX_14668, Value z_14674, Value PY_14669, Value world_14670) { Globals& G = *now_; 
const Value t26934 = listOf(s2_14826); Value X_14830 = element(t26934, 0.0); Value v_14831 = element(t26934, 1.0); Value r_14832 = element(t26934, 2.0); Value i_14833 = element(t26934, 3.0); const Value t26935 = listOf(f1638(X_14830, v_14831, PX_14668, z_14674, m3_14675, PY_14669, world_14670)); Value x_14834 = element(t26935, 0.0); Value y_14835 = element(t26935, 1.0); double n3_14836 = 6.0; double R3_14837 = ((num(r_14832) * num(m3_14675)) * k_14829);
{ double e_14838 = 0.0;
for (; (e_14838 <= n3_14836); (e_14838 = (e_14838 + 1.0))) {
{
Value w_14839 = ({ double t26939 = ({ double t26937 = (e_14838 / n3_14836); (t26937 * G.TAU22_1131); }); add(Value(t26939), ({ const Value t26938[] = {i_14833, Value(5.0)}; call(G.hash_29, undefined, t26938, uint32_t(2)); })); }); double l_14840 = (R3_14837 * (0.82 + (0.3 * num(({ const Value t26940[] = {i_14833, Value(Jmod(e_14838, n3_14836))}; call(G.hash_29, undefined, t26940, uint32_t(2)); }))))); Value px3_14841 = add(add(x_14834, Value((dx_14827 * num(m3_14675)))), Value(((std::cos(num(w_14839)) * l_14840) * 1.25))); Value py2_14842 = add(add(y_14835, Value((dy_14828 * num(m3_14675)))), Value(((std::sin(num(w_14839)) * l_14840) * 0.82)));
if (truthy(e_14838)) { (void)({ const Value t26941 = c2_14664; ({ const Value t26942[] = {px3_14841, py2_14842}; invoke(t26941, NM(138), SITE(17780), t26942, uint32_t(2)); }); });
 } else { (void)({ const Value t26943 = c2_14664; ({ const Value t26944[] = {px3_14841, py2_14842}; invoke(t26943, NM(139), SITE(17781), t26944, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// curb 44011
Value f1749(Value K_15429, Value R3_15430) { Globals& G = *now_; 
const Value t27780 = K_15429; needObject(t27780); Value c2_15431 = get(t27780, NM(99), SITE(18384)); Value css11_15432 = get(t27780, NM(188), SITE(18385)); Value mixc12_15433 = get(t27780, NM(189), SITE(18386)); Value L2_15434 = get(t27780, NM(190), SITE(18387)); Value WHITE30_15435 = get(t27780, NM(992), SITE(18388)); Value on13_15436 = Value(function(w1750, "on13", 1, {R3_15430}, 2));
for (Walk t27781(listed({listed({Value(function(w1751, "", 1, {R3_15430}, 2)), Value(0.7)}), listed({Value(function(w1752, "", 1, {R3_15430}, 2)), Value(0.95)})})); t27781.next();) { const Value t27782 = listOf(t27781.now()); Value z_15440 = element(t27782, 0.0); Value a2_15441 = element(t27782, 1.0);
{
(void)({ const Value t27783 = c2_15431; invoke(t27783, NM(132), SITE(18389), nullptr, uint32_t(0)); });
(void)({ const Value t27784[] = {K_15429, R3_15430, z_15440, on13_15436, Value(0.06)}; call(G.path2_1174, undefined, t27784, uint32_t(5)); });
(void)({ const Value t27789 = ({ const Value t27785[] = {({ const Value t27786[] = {({ const Value t27787 = L2_15434; ({ const Value t27788[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t27787, NM(229), SITE(18390), t27788, uint32_t(1)); }); }), WHITE30_15435, Value(0.1)}; call(mixc12_15433, undefined, t27786, uint32_t(3)); }), a2_15441}; call(css11_15432, undefined, t27785, uint32_t(2)); }); set(c2_15431, NM(131), t27789, SITE(18391)); t27789; });
(void)({ const double t27790 = 1.7; set(c2_15431, NM(135), Value(t27790), SITE(18392)); t27790; });
(void)({ const Value t27791 = c2_15431; invoke(t27791, NM(136), SITE(18393), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44090
Value w1761(const Call& c) { Globals& G = *now_; (void)c;   const bool flat9_15522 = truthy(c.fn->held_()[0]); const double X02_15527 = num(c.fn->held_()[1]); const double soft9_15518 = num(c.fn->held_()[2]); const double W6_15525 = num(c.fn->held_()[3]); const Value hx7_15523 = c.fn->held_()[4]; const double Y02_15528 = num(c.fn->held_()[5]); const double Hh_15526 = num(c.fn->held_()[6]); const Value css11_15490 = c.fn->held_()[7]; const Value mixc12_15491 = c.fn->held_()[8]; const Value BLACK22_15496 = c.fn->held_()[9]; const Value c2_15486 = c.fn->held_()[10]; const double r_15529 = num(c.fn->held_()[11]); const Value L2_15492 = c.fn->held_()[12]; const Value now3_15506 = c.fn->held_()[13];  Value k_15530 = c[0]; Value n3_15531 = c[1]; 
Value cx_15532 = (flat9_15522 ? Value(((X02_15527 + (soft9_15518 / 2.0)) + ((W6_15525 * num(add(n3_15531, Value(0.5)))) / 3.0))) : hx7_15523); double cy_15533 = (flat9_15522 ? (Y02_15528 + (Hh_15526 / 2.0)) : (Y02_15528 + ((Hh_15526 * num(add(n3_15531, Value(0.5)))) / 3.0))); bool on13_15534 = f1758(k_15530, now3_15506);
(void)({ const Value t27925 = (on13_15534 ? ({ const Value t27922[] = {element(G.LAMP3_1183, k_15530)}; call(css11_15490, undefined, t27922, uint32_t(1)); }) : ({ const Value t27923[] = {({ const Value t27924[] = {element(G.LAMP3_1183, k_15530), BLACK22_15496, Value(0.82)}; call(mixc12_15491, undefined, t27924, uint32_t(3)); })}; call(css11_15490, undefined, t27923, uint32_t(1)); })); set(c2_15486, NM(49), t27925, SITE(18512)); t27925; });
(void)({ const Value t27926 = c2_15486; invoke(t27926, NM(132), SITE(18513), nullptr, uint32_t(0)); });
(void)({ const Value t27927 = c2_15486; ({ const Value t27928[] = {cx_15532, Value(cy_15533), Value(r_15529), Value(0.0), Value(7.0)}; invoke(t27927, NM(146), SITE(18514), t27928, uint32_t(5)); }); });
(void)({ const Value t27929 = c2_15486; invoke(t27929, NM(134), SITE(18515), nullptr, uint32_t(0)); });
if (on13_15534) {
{
double R3_15535 = (r_15529 * (3.0 + (4.5 * num(get(L2_15492, NM(179), SITE(18516)))))); Value g_15536 = ({ const Value t27930 = c2_15486; ({ const Value t27931[] = {cx_15532, Value(cy_15533), Value(0.0), cx_15532, Value(cy_15533), Value(R3_15535)}; invoke(t27930, NM(236), SITE(18517), t27931, uint32_t(6)); }); });
(void)({ const Value t27932 = g_15536; ({ const Value t27933[] = {Value(0.0), ({ const Value t27934[] = {element(G.LAMP3_1183, k_15530), Value(0.55)}; call(css11_15490, undefined, t27934, uint32_t(2)); })}; invoke(t27932, NM(226), SITE(18518), t27933, uint32_t(2)); }); });
(void)({ const Value t27935 = g_15536; ({ const Value t27936[] = {Value(0.4), ({ const Value t27937[] = {element(G.LAMP3_1183, k_15530), Value(0.2)}; call(css11_15490, undefined, t27937, uint32_t(2)); })}; invoke(t27935, NM(226), SITE(18519), t27936, uint32_t(2)); }); });
(void)({ const Value t27938 = g_15536; ({ const Value t27939[] = {Value(1.0), ({ const Value t27940[] = {element(G.LAMP3_1183, k_15530), Value(0.0)}; call(css11_15490, undefined, t27940, uint32_t(2)); })}; invoke(t27938, NM(226), SITE(18520), t27939, uint32_t(2)); }); });
(void)({ const Value t27941 = g_15536; set(c2_15486, NM(49), t27941, SITE(18521)); t27941; });
(void)({ const Value t27942 = c2_15486; ({ const Value t27943[] = {Value((num(cx_15532) - R3_15535)), Value((cy_15533 - R3_15535)), Value((2.0 * R3_15535)), Value((2.0 * R3_15535))}; invoke(t27942, NM(235), SITE(18522), t27943, uint32_t(4)); }); });
}
}
return undefined;
}
// rays 44979
Value f1782(Value K_15932, Value H5_15933) { Globals& G = *now_; 
const Value t28538 = K_15932; needObject(t28538); Value c2_15934 = get(t28538, NM(99), SITE(18691)); Value L2_15935 = get(t28538, NM(190), SITE(18692)); Value box10_15936 = get(t28538, NM(204), SITE(18693)); Value right_15937 = get(t28538, NM(264), SITE(18694)); Value yh_15938 = get(t28538, NM(574), SITE(18695)); Value f3_15939 = get(t28538, NM(154), SITE(18696)); Value here3_15940 = get(t28538, NM(91), SITE(18697)); Value world_15941 = get(t28538, NM(90), SITE(18698)); Value st4_15942 = get(t28538, NM(92), SITE(18699)); Value s2_15943 = get(t28538, NM(81), SITE(18700)); Value a2_15944 = ({ Value t28540; t28540 = ({ const Value t28541 = get(H5_15933, NM(65), SITE(18701)); if (t28541.none()) goto L28539; get(t28541, NM(100), SITE(18702)); }); L28539: t28540; });
(void)({ const Value t28542 = null; set(H5_15933, NM(981), t28542, SITE(18703)); t28542; });
if ((!truthy(a2_15944) || !truthy(call(G.DOM7_1231, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_15945 = ({ const Value t28543[] = {({ Value t28545 = ({ Value t28544 = get(a2_15944, NM(1152), SITE(18704)); add(t28544, get(a2_15944, NM(537), SITE(18705))); }); add(t28545, Value((0.6 * num(get(a2_15944, NM(1153), SITE(18706)))))); })}; call(G.clamp_25, undefined, t28543, uint32_t(1)); }); Value cl_15946 = get(here3_15940, NM(159), SITE(18707)); Value el2_15947 = get(L2_15935, NM(290), SITE(18708));
double on13_15948 = ({ double t28566 = ({ double t28563 = ({ double t28560 = ({ double t28558 = ({ double t28557 = ({ double t28555 = ({ double t28553 = ({ double t28552 = ({ Value t28548 = ({ const Value t28546[] = {cl_15946, Value(0.28), Value(0.55)}; call(G.ease_28, undefined, t28546, uint32_t(3)); }); (num(t28548) * (1.0 - num(({ const Value t28547[] = {cl_15946, Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t28547, uint32_t(3)); })))); }); (t28552 * num(({ const Value t28549[] = {({ const Value t28550[] = {get(world_15941, NM(72), SITE(18709)), Value(881.0), Value(({ double t28551 = (num(get(st4_15942, NM(93), SITE(18710))) * 0.8); (t28551 + (num(s2_15943) / 40000.0)); }))}; call(G.noise_30, undefined, t28550, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_28, undefined, t28549, uint32_t(3)); }))); }); Jmax(t28553, (num(lid6_15945) * 0.95)); }); (t28555 * num(({ const Value t28554[] = {el2_15947, Value((-0.6)), Value(3.0)}; call(G.ease_28, undefined, t28554, uint32_t(3)); }))); }); (t28557 * (1.0 - num(({ const Value t28556[] = {el2_15947, Value(34.0), Value(52.0)}; call(G.ease_28, undefined, t28556, uint32_t(3)); })))); }); (t28558 * (1.0 - num(get(L2_15935, NM(1154), SITE(18711))))); }); (t28560 * (1.0 - (0.75 * num(({ const Value t28559 = get(here3_15940, NM(69), SITE(18712)); truthy(t28559) ? t28559 : Value(0.0); }))))); }); (t28563 * (1.0 - num(({ const Value t28561[] = {({ const Value t28562 = get(here3_15940, NM(163), SITE(18713)); truthy(t28562) ? t28562 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_28, undefined, t28561, uint32_t(3)); })))); }); (t28566 * (truthy(get(({ const Value t28565 = ({ Value t28564 = get(get(world_15941, NM(62), SITE(18714)), NM(365), SITE(18715)); element(t28564, get(here3_15940, NM(348), SITE(18716))); }); truthy(t28565) ? t28565 : Value(object()); }), NM(453), SITE(18717))) ? 0.6 : 1.0)); });
if (((on13_15948 < 0.02) || ((num(yh_15938) - num(get(box10_15936, NM(33), SITE(18718)))) < 20.0))) {
return undefined;
}
Value P14_15949 = ({ const Value t28567[] = {K_15932}; call(G.place2_1230, undefined, t28567, uint32_t(1)); });
if (less(get(P14_15949, NM(173), SITE(18719)), Value(0.0), 2)) {
return undefined;
}
double w_15950 = (num(right_15937) - num(get(box10_15936, NM(0), SITE(18720)))); double h4_15951 = (num(yh_15938) - num(get(box10_15936, NM(33), SITE(18721)))); double kx2_15952 = (G.GW_1222 / w_15950); double ky2_15953 = (G.GH_1223 / h4_15951); Value q2_15954 = ({ const Value t28569 = H5_15933; Value t28568 = get(t28569, NM(1155), SITE(18722)); if (!truthy(t28568)) { t28568 = made(SHAPE(308), {({ const Value t28570[] = {Value(({ double t28571 = G.GW_1222; (t28571 * G.GH_1223); }))}; construct(global(NM(485), SITE(18724)), t28570, uint32_t(1)); }), ({ const Value t28572[] = {Value(({ double t28573 = G.GW_1222; (t28573 * G.GH_1223); }))}; construct(global(NM(485), SITE(18725)), t28572, uint32_t(1)); }), ({ const Value t28574[] = {Value(({ double t28575 = G.GW_1222; (t28575 * G.GH_1223); }))}; construct(global(NM(485), SITE(18726)), t28574, uint32_t(1)); }), ({ const Value t28576[] = {Value(({ double t28577 = G.GW_1222; (t28577 * G.GH_1223); }))}; construct(global(NM(485), SITE(18727)), t28576, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t28569, NM(1155), t28568, SITE(18723)); } t28568; });
if (!truthy(get(q2_15954, NM(642), SITE(18728)))) {
{
(void)({ const Value t28578 = ({ double t28582 = G.GW_1222; f1780(Value(t28582), Value(G.GH_1223), undefined, undefined); }); const Value t28579 = t28578; needObject(t28579); ({ const Value t28580 = get(t28579, NM(642), SITE(18729)); set(q2_15954, NM(642), t28580, SITE(18730)); t28580; }); ({ const Value t28581 = get(t28579, NM(192), SITE(18731)); set(q2_15954, NM(192), t28581, SITE(18732)); t28581; }); t28578; });
(void)({ const Value t28588 = ({ Value t28584; t28584 = ({ const Value t28585 = get(q2_15954, NM(192), SITE(18733)); const Value t28586 = get(t28585, NM(593), SITE(18734)); if (t28586.none()) goto L28583; ({ const Value t28587[] = {Value(G.GW_1222), Value(G.GH_1223)}; call(t28586, t28585, t28587, uint32_t(2)); }); }); L28583: t28584; }); set(q2_15954, NM(1156), t28588, SITE(18735)); t28588; });
(void)({ const Value t28589 = ({ double t28593 = G.PW_1224; f1780(Value(t28593), Value(G.PH_1225), undefined, undefined); }); const Value t28590 = t28589; needObject(t28590); ({ const Value t28591 = get(t28590, NM(642), SITE(18736)); set(q2_15954, NM(434), t28591, SITE(18737)); t28591; }); ({ const Value t28592 = get(t28590, NM(192), SITE(18738)); set(q2_15954, NM(1157), t28592, SITE(18739)); t28592; }); t28589; });
(void)({ const Value t28599 = ({ Value t28595; t28595 = ({ const Value t28596 = get(q2_15954, NM(1157), SITE(18740)); const Value t28597 = get(t28596, NM(593), SITE(18741)); if (t28597.none()) goto L28594; ({ const Value t28598[] = {Value(G.PW_1224), Value(G.PH_1225)}; call(t28597, t28596, t28598, uint32_t(2)); }); }); L28594: t28595; }); set(q2_15954, NM(1158), t28599, SITE(18742)); t28599; });
}
}
if (!truthy(({ Value t28601; t28601 = ({ const Value t28602 = get(q2_15954, NM(1156), SITE(18743)); if (t28602.none()) goto L28600; get(t28602, NM(594), SITE(18744)); }); L28600: t28601; }))) {
return undefined;
}
if (truthy(({ const bool t28605 = ({ double t28604 = ({ Value t28603 = get(H5_15933, NM(86), SITE(18745)); (num(t28603) - num(get(q2_15954, NM(86), SITE(18746)))); }); (t28604 >= G.EVERY3_1227); }); t28605 ? Value(t28605) : get(get(H5_15933, NM(1159), SITE(18747)), NM(916), SITE(18748)); }))) {
{
double dt_15956 = ({ Value t28606 = get(K_15932, NM(94), SITE(18749)); (num(t28606) - num(get(q2_15954, NM(94), SITE(18750)))); }); Value whole2_15957 = ({ const bool t28607 = (!((dt_15956 >= 0.0) && (dt_15956 < 4.0)) || (std::fabs((num(s2_15943) - num(get(q2_15954, NM(81), SITE(18751))))) > ((60.0 * dt_15956) + 200.0))); t28607 ? Value(t28607) : get(get(H5_15933, NM(1159), SITE(18752)), NM(916), SITE(18753)); }); double flow2_15958 = (truthy(whole2_15957) ? 1.0 : (1.0 - std::exp(((-dt_15956) / G.CALM2_1228))));
(void)({ const Value t28608 = get(K_15932, NM(94), SITE(18754)); set(q2_15954, NM(94), t28608, SITE(18755)); t28608; });
(void)({ const Value t28609 = s2_15943; set(q2_15954, NM(81), t28609, SITE(18756)); t28609; });
(void)({ const Value t28610 = listed({get(P14_15949, NM(76), SITE(18757)), get(P14_15949, NM(198), SITE(18758)), Value(h4_15951)}); set(q2_15954, NM(222), t28610, SITE(18759)); t28610; });
(void)({ const Value t28611 = get(H5_15933, NM(86), SITE(18760)); set(q2_15954, NM(86), t28611, SITE(18761)); t28611; });
const Value t28612 = q2_15954; needObject(t28612); Value T4_15959 = get(t28612, NM(798), SITE(18762)); Value B8_15960 = get(t28612, NM(766), SITE(18763)); Value R3_15961 = get(t28612, NM(65), SITE(18764)); Value S37_15962 = get(t28612, NM(616), SITE(18765));
(void)({ const Value t28613 = T4_15959; ({ const Value t28614[] = {Value(1.0)}; invoke(t28613, NM(134), SITE(18766), t28614, uint32_t(1)); }); });
for (Walk t28615(get(H5_15933, NM(1094), SITE(18767))); t28615.next();) { const Value t28616 = listOf(t28615.now()); Value e_15980 = element(t28616, 0.0); Value x_15981 = element(t28616, 1.0); Value y_15982 = element(t28616, 2.0); Value W6_15983 = element(t28616, 3.0); Value t_15984 = element(t28616, 4.0); Value al_15985 = element(t28616, 5.0);
{
Value m3_15986 = get(e_15980, NM(100), SITE(18768));
if (!truthy(m3_15986)) {
continue;
}
double i0_15987 = Jmax(0.0, std::ceil((((num(x_15981) - num(get(box10_15936, NM(0), SITE(18769)))) * kx2_15952) - 0.5))); double i1_15988 = ({ double t28618 = (G.GW_1222 - 1.0); Jmin(t28618, std::floor(((({ Value t28617 = add(x_15981, W6_15983); (num(t28617) - num(get(box10_15936, NM(0), SITE(18770)))); }) * kx2_15952) - 0.5))); }); double j0_15989 = Jmax(0.0, std::ceil((((num(y_15982) - num(get(box10_15936, NM(33), SITE(18771)))) * ky2_15953) - 0.5))); double j1_15990 = ({ double t28620 = (G.GH_1223 - 1.0); Jmin(t28620, std::floor(((({ Value t28619 = add(y_15982, t_15984); (num(t28619) - num(get(box10_15936, NM(33), SITE(18772)))); }) * ky2_15953) - 0.5))); }); double ax2_15991 = ((num(get(e_15980, NM(581), SITE(18773))) / num(W6_15983)) / kx2_15952); double ay2_15992 = ((num(get(e_15980, NM(1160), SITE(18774))) / num(t_15984)) / ky2_15953); double bx2_15993 = ((({ double t28621 = (num(add(get(box10_15936, NM(0), SITE(18775)), Value((0.5 / kx2_15952)))) - num(x_15981)); (t28621 * num(get(e_15980, NM(581), SITE(18776)))); }) / num(W6_15983)) - 0.5); double by2_15994 = ((({ double t28622 = (num(add(get(box10_15936, NM(33), SITE(18777)), Value((0.5 / ky2_15953)))) - num(y_15982)); (t28622 * num(get(e_15980, NM(1160), SITE(18778)))); }) / num(t_15984)) - 0.5); Value cw_15995 = get(e_15980, NM(581), SITE(18779)); double xe_15996 = (num(cw_15995) - 1.0); double ye_15997 = (num(get(e_15980, NM(1160), SITE(18780))) - 1.0);
{ double j_15998 = j0_15989;
for (; (j_15998 <= j1_15990); (j_15998 = (j_15998 + 1.0))) {
{
Value y__15999 = ({ const Value t28624[] = {Value((by2_15994 + (j_15998 * ay2_15992))), Value(0.0), Value(ye_15997)}; call(G.clamp_25, undefined, t28624, uint32_t(3)); }); double v_16000 = double(i32(num(y__15999)) | i32(0.0)); double fy2_16001 = (num(y__15999) - v_16000); double o_16002 = (v_16000 * num(cw_15995)); double o2_16003 = (Jmin(ye_15997, (v_16000 + 1.0)) * num(cw_15995));
{ double i_16004 = i0_15987;
for (; (i_16004 <= i1_15988); (i_16004 = (i_16004 + 1.0))) {
{
Value x__16005 = ({ const Value t28626[] = {Value((bx2_15993 + (i_16004 * ax2_15991))), Value(0.0), Value(xe_15996)}; call(G.clamp_25, undefined, t28626, uint32_t(3)); }); double u_16006 = double(i32(num(x__16005)) | i32(0.0)); double u2_16007 = Jmin(xe_15996, (u_16006 + 1.0)); double fx2_16008 = (num(x__16005) - u_16006); Value a3_16009 = element(m3_15986, ((o_16002 + u_16006) * 4.0)); Value b_16010 = element(m3_15986, ((o2_16003 + u_16006) * 4.0));
(void)({ const Value t28627 = T4_15959; const Value t28628 = Value(({ double t28632 = ({ double t28631 = j_15998; (t28631 * G.GW_1222); }); (t28632 + i_16004); })); const Value t28629 = element(t28627, t28628); const double t28630 = (num(t28629) * ({ double t28633 = (1.0 - (((num(add(a3_16009, Value(((num(element(m3_15986, ((o_16002 + u2_16007) * 4.0))) - num(a3_16009)) * fx2_16008)))) * (1.0 - fy2_16001)) / 255.0) * num(al_15985))); (t28633 - (((num(add(b_16010, Value(((num(element(m3_15986, ((o2_16003 + u2_16007) * 4.0))) - num(b_16010)) * fx2_16008)))) * fy2_16001) / 255.0) * num(al_15985))); })); put(t28627, t28628, Value(t28630)); t28630; });
}
} }
}
} }
}
}
Value Q_15963 = ({ const Value t28635 = q2_15954; Value t28634 = get(t28635, NM(1121), SITE(18781)); if (!truthy(t28634)) { t28634 = ({ const Value t28636[] = {Value(({ double t28637 = (G.GW_1222 + 1.0); (t28637 * (G.GH_1223 + 1.0)); }))}; construct(global(NM(485), SITE(18783)), t28636, uint32_t(1)); }); set(t28635, NM(1121), t28634, SITE(18782)); } t28634; }); double r__15964 = 11.0;
{ double j_16018 = 0.0;
for (; ({ double t28639 = j_16018; (t28639 < G.GH_1223); }); (j_16018 = (j_16018 + 1.0))) {
{
Value sum5_16019 = Value(0.0);
{ double i_16020 = 0.0;
for (; ({ double t28641 = i_16020; (t28641 < G.GW_1222); }); (i_16020 = (i_16020 + 1.0))) {
{
(void)(sum5_16019 = ({ Value t28644 = sum5_16019; add(t28644, element(T4_15959, ({ double t28643 = ({ double t28642 = j_16018; (t28642 * G.GW_1222); }); (t28643 + i_16020); }))); }));
(void)({ double t28651 = (({ double t28649 = ({ double t28648 = (j_16018 + 1.0); (t28648 * (G.GW_1222 + 1.0)); }); (t28649 + i_16020); }) + 1.0); ({ const Value t28650 = ({ Value t28647 = element(Q_15963, (({ double t28646 = ({ double t28645 = j_16018; (t28645 * (G.GW_1222 + 1.0)); }); (t28646 + i_16020); }) + 1.0)); add(t28647, sum5_16019); }); put(Q_15963, Value(t28651), t28650); t28650; }); });
}
} }
}
} }
double sx_15966 = (({ Value t28652 = get(P14_15949, NM(76), SITE(18784)); (num(t28652) - num(get(box10_15936, NM(0), SITE(18785)))); }) * kx2_15952); double sy_15967 = (({ Value t28653 = get(P14_15949, NM(198), SITE(18786)); (num(t28653) - num(get(box10_15936, NM(33), SITE(18787)))); }) * ky2_15953); double edge5_15968 = ({ double t28654 = G.GH_1223; (t28654 * (1.0 - Jmin(0.6, ((num(f3_15939) * 0.085) / h4_15951)))); }); double wide3_15969 = (G.GW_1222 * 0.42);
{ double j_16021 = 0.0;
for (; ({ double t28656 = j_16021; (t28656 < G.GH_1223); }); (j_16021 = (j_16021 + 1.0))) {
{ double i_16022 = 0.0;
for (; ({ double t28658 = i_16022; (t28658 < G.GW_1222); }); (i_16022 = (i_16022 + 1.0))) {
{
double d_16023 = (({ double t28659 = (i_16022 - sx_15966); Jhypot(t28659, ((j_16021 - sy_15967) * 1.2)); }) / wide3_15969);
(void)({ double t28675 = ({ double t28673 = ({ double t28672 = j_16021; (t28672 * G.GW_1222); }); (t28673 + i_16022); }); ({ const double t28674 = ((j_16021 > edge5_15968) ? 0.0 : (({ double t28671 = ({ Value t28668 = ({ const Value t28660[] = {element(T4_15959, ({ double t28662 = ({ double t28661 = j_16021; (t28661 * G.GW_1222); }); (t28662 + i_16022); })), Value(0.12), Value(0.42)}; call(G.ease_28, undefined, t28660, uint32_t(3)); }); (num(t28668) * num(({ const Value t28663[] = {Value(({ Value t28667 = element(T4_15959, ({ double t28665 = ({ double t28664 = j_16021; (t28664 * G.GW_1222); }); (t28665 + i_16022); })); (num(t28667) - ({ double t28666 = i_16022; f1783(t28666, j_16021, r__15964, Q_15963); })); })), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t28663, uint32_t(3)); }))); }); (t28671 * num(({ const Value t28669[] = {Value((1.0 - ({ double t28670 = i_16022; f1783(t28670, j_16021, r__15964, Q_15963); }))), Value(0.22), Value(0.55)}; call(G.ease_28, undefined, t28669, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_16023) * d_16023) * 0.55)))))); put(B8_15960, Value(t28675), Value(t28674)); t28674; }); });
}
} }
} }
{ double n3_16024 = 0.0;
for (; (n3_16024 < 3.0); (n3_16024 = (n3_16024 + 1.0))) {
{
{ double j_16025 = 0.0;
for (; ({ double t28678 = j_16025; (t28678 < G.GH_1223); }); (j_16025 = (j_16025 + 1.0))) {
{
double o_16026 = ({ double t28679 = j_16025; (t28679 * G.GW_1222); });
Value a3_16027 = element(B8_15960, o_16026); Value b_16028 = a3_16027;
{ double i_16029 = 0.0;
for (; ({ double t28681 = i_16029; (t28681 < G.GW_1222); }); (i_16029 = (i_16029 + 1.0))) {
{
Value e_16030 = element(B8_15960, (o_16026 + (({ double t28682 = i_16029; (t28682 < (G.GW_1222 - 1.0)); }) ? (i_16029 + 1.0) : i_16029)));
(void)({ double t28685 = (o_16026 + i_16029); ({ const double t28684 = (num(add(({ Value t28683 = a3_16027; add(t28683, Value((2.0 * num(b_16028)))); }), e_16030)) / 4.0); put(B8_15960, Value(t28685), Value(t28684)); t28684; }); });
(void)(a3_16027 = b_16028);
(void)(b_16028 = e_16030);
}
} }
}
} }
{ double i_16031 = 0.0;
for (; ({ double t28687 = i_16031; (t28687 < G.GW_1222); }); (i_16031 = (i_16031 + 1.0))) {
{
Value a3_16032 = element(B8_15960, i_16031); Value b_16033 = a3_16032;
{ double j_16034 = 0.0;
for (; ({ double t28689 = j_16034; (t28689 < G.GH_1223); }); (j_16034 = (j_16034 + 1.0))) {
{
double o_16035 = ({ double t28691 = ({ double t28690 = j_16034; (t28690 * G.GW_1222); }); (t28691 + i_16031); }); Value e_16036 = element(B8_15960, (({ double t28692 = j_16034; (t28692 < (G.GH_1223 - 1.0)); }) ? (o_16035 + G.GW_1222) : o_16035));
(void)({ const double t28694 = (num(add(({ Value t28693 = a3_16032; add(t28693, Value((2.0 * num(b_16033)))); }), e_16036)) / 4.0); put(B8_15960, Value(o_16035), Value(t28694)); t28694; });
(void)(a3_16032 = b_16033);
(void)(b_16033 = e_16036);
}
} }
}
} }
}
} }
Value bent2_15970 = get(get(K_15932, NM(92), SITE(18788)), NM(40), SITE(18789)); Value sunAz_15971 = get(P14_15949, NM(755), SITE(18790)); double mid6_15972 = (({ Value t28695 = add(get(box10_15936, NM(0), SITE(18791)), Value((w_15950 / 2.0))); (num(t28695) - num(get(box10_15936, NM(0), SITE(18792)))); }) * kx2_15952); double hor_15973 = ((num(yh_15938) - num(get(box10_15936, NM(33), SITE(18793)))) * ky2_15953); double su_15974 = std::tan(num(({ const Value t28696[] = {get(get(get(K_15932, NM(287), SITE(18794)), NM(222), SITE(18795)), NM(290), SITE(18796)), Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t28696, uint32_t(3)); })));
Value most_15975 = Value(0.0);
{ double j_16037 = 0.0;
for (; ({ double t28698 = j_16037; (t28698 < G.GH_1223); }); (j_16037 = (j_16037 + 1.0))) {
{
double sum5_16038 = 0.0;
Value high__16039 = ({ const Value t28699[] = {Value((j_16037 - sy_15967)), Value((-6.0)), Value(9.0)}; call(G.ease_28, undefined, t28699, uint32_t(3)); });
{ double i_16040 = 0.0;
for (; ({ double t28701 = i_16040; (t28701 < G.GW_1222); }); (i_16040 = (i_16040 + 1.0))) {
{
double dx_16041 = (sx_15966 - i_16040); double dy_16042 = (sy_15967 - j_16037);
double len_16043 = ({ const double t28703 = ({ double t28702 = dx_16041; Jhypot(t28702, dy_16042); }); truthy(t28703) ? t28703 : 1.0; }); double clear__16044 = (num(({ const Value t28704[] = {Value(len_16043), Value(7.0), Value(30.0)}; call(G.ease_28, undefined, t28704, uint32_t(3)); })) * num(high__16039)); double go4_16045 = Jmin(len_16043, (G.GH_1223 * 0.95));
double v_16046 = 0.0;
if ((clear__16044 > 0.002)) {
{
(void)(dx_16041 = ({ double t28705 = dx_16041; (t28705 * ((go4_16045 / len_16043) / G.STEPS_1226)); }));
(void)(dy_16042 = ({ double t28706 = dy_16042; (t28706 * ((go4_16045 / len_16043) / G.STEPS_1226)); }));
double at11_16047 = ({ double t28709 = (Jmod(({ double t28707 = (i_16040 * 5.0); (t28707 + (j_16037 * 3.0)); }), 8.0) / 8.0); (t28709 * num(({ const Value t28708[] = {Value(len_16043), Value(14.0), Value(40.0)}; call(G.ease_28, undefined, t28708, uint32_t(3)); }))); });
double g_16048 = 1.0; double n3_16049 = 0.0; double U2_16050 = 0.0; double V3_16051 = 0.0; double dU_16052 = 0.0; double dV_16053 = 0.0; bool curve6_16054 = false;
if (truthy(bent2_15970)) {
{
double az_16055 = ((((i_16040 - mid6_15972) / kx2_15952) / num(f3_15939)) - num(sunAz_15971));
if ((std::fabs(az_16055) < 1.3)) {
{
(void)(curve6_16054 = true);
(void)(U2_16050 = std::tan(az_16055));
(void)(V3_16051 = ((((hor_15973 - j_16037) / ky2_15953) / num(f3_15939)) / std::cos(az_16055)));
(void)(dU_16052 = ({ double t28710 = (((-U2_16050) * go4_16045) / len_16043); (t28710 / G.STEPS_1226); }));
(void)(dV_16053 = ({ double t28711 = (((su_15974 - V3_16051) * go4_16045) / len_16043); (t28711 / G.STEPS_1226); }));
}
}
}
}
{ double k_16056 = 1.0;
for (; ({ double t28713 = k_16056; (t28713 <= G.STEPS_1226); }); (k_16056 = (k_16056 + 1.0))) {
{
Value X_16057 = undefined; Value Y_16058 = undefined;
if (curve6_16054) {
{
double e_16066 = ((k_16056 + at11_16047) - 1.0); double u_16067 = ({ double t28714 = U2_16050; (t28714 + (dU_16052 * e_16066)); }); double z_16068 = std::atan(u_16067);
(void)(X_16057 = Value((mid6_15972 + ((num(add(Value(z_16068), sunAz_15971)) * num(f3_15939)) * kx2_15952))));
(void)(Y_16058 = Value((hor_15973 - (((({ double t28715 = V3_16051; (t28715 + (dV_16053 * e_16066)); }) * std::cos(z_16068)) * num(f3_15939)) * ky2_15953))));
}
} else {
{
(void)(X_16057 = Value(({ double t28717 = i_16040; (t28717 + ({ double t28716 = dx_16041; (t28716 * (k_16056 + at11_16047)); })); })));
(void)(Y_16058 = Value(({ double t28719 = j_16037; (t28719 + ({ double t28718 = dy_16042; (t28718 * (k_16056 + at11_16047)); })); })));
}
}
(void)(X_16057 = (less(X_16057, Value(0.0), 0) ? Value(0.0) : (({ Value t28720 = X_16057; less(t28720, Value((G.GW_1222 - 1.0)), 1); }) ? Value((G.GW_1222 - 1.0)) : X_16057)));
(void)(Y_16058 = (less(Y_16058, Value(0.0), 0) ? Value(0.0) : (({ Value t28721 = Y_16058; less(t28721, Value((G.GH_1223 - 1.0)), 1); }) ? Value((G.GH_1223 - 1.0)) : Y_16058)));
double a3_16059 = double(i32(num(X_16057)) | i32(0.0)); double b_16060 = double(i32(num(Y_16058)) | i32(0.0)); double p_16061 = (num(X_16057) - a3_16059); double r_16062 = (num(Y_16058) - b_16060); double o_16063 = ((b_16060 * G.GW_1222) + a3_16059); double a1_16064 = ((a3_16059 < (G.GW_1222 - 1.0)) ? 1.0 : 0.0); double b1_16065 = ((b_16060 < (G.GH_1223 - 1.0)) ? G.GW_1222 : 0.0);
(void)(v_16046 = ({ double t28726 = v_16046; (t28726 + ({ double t28725 = ({ double t28724 = (({ double t28722 = (num(element(B8_15960, o_16063)) * (1.0 - p_16061)); (t28722 + (num(element(B8_15960, (o_16063 + a1_16064))) * p_16061)); }) * (1.0 - r_16062)); (t28724 + (({ double t28723 = (num(element(B8_15960, (o_16063 + b1_16065))) * (1.0 - p_16061)); (t28723 + (num(element(B8_15960, ((o_16063 + b1_16065) + a1_16064))) * p_16061)); }) * r_16062)); }); (t28725 * g_16048); })); }));
(void)(n3_16049 = ({ double t28727 = n3_16049; (t28727 + g_16048); }));
(void)(g_16048 = (g_16048 * 0.965));
}
} }
(void)(v_16046 = ({ double t28728 = v_16046; (t28728 * (clear__16044 / n3_16049)); }));
}
}
(void)({ double t28732 = ({ double t28730 = ({ double t28729 = j_16037; (t28729 * G.GW_1222); }); (t28730 + i_16040); }); ({ const double t28731 = v_16046; put(R3_15961, Value(t28732), Value(t28731)); t28731; }); });
(void)(sum5_16038 = ({ double t28733 = sum5_16038; (t28733 + v_16046); }));
}
} }
(void)(sum5_16038 = ({ double t28734 = sum5_16038; (t28734 / G.GW_1222); }));
{ double i_16069 = 0.0;
for (; ({ double t28736 = i_16069; (t28736 < G.GW_1222); }); (i_16069 = (i_16069 + 1.0))) {
{
double v_16070 = ({ double t28743 = ({ double t28741 = ({ double t28740 = j_16037; (t28740 * G.GW_1222); }); (t28741 + i_16069); }); ({ const double t28742 = Jmax(0.0, ({ Value t28739 = element(R3_15961, ({ double t28738 = ({ double t28737 = j_16037; (t28737 * G.GW_1222); }); (t28738 + i_16069); })); (num(t28739) - (0.72 * sum5_16038)); })); put(R3_15961, Value(t28743), Value(t28742)); t28742; }); });
if (less(Value(v_16070), most_15975, 1)) {
(void)(most_15975 = Value(v_16070));
}
}
} }
}
} }
{ double j_16071 = 0.0;
for (; ({ double t28745 = j_16071; (t28745 < G.GH_1223); }); (j_16071 = (j_16071 + 1.0))) {
{
Value a3_16072 = element(R3_15961, ({ double t28746 = j_16071; (t28746 * G.GW_1222); })); Value b_16073 = a3_16072;
{ double i_16074 = 0.0;
for (; ({ double t28748 = i_16074; (t28748 < G.GW_1222); }); (i_16074 = (i_16074 + 1.0))) {
{
Value e_16075 = element(R3_15961, ({ double t28751 = ({ double t28749 = j_16071; (t28749 * G.GW_1222); }); (t28751 + ({ double t28750 = (G.GW_1222 - 1.0); Jmin(t28750, (i_16074 + 1.0)); })); })); double v_16076 = (num(add(({ Value t28752 = a3_16072; add(t28752, Value((2.0 * num(b_16073)))); }), e_16075)) / 4.0);
(void)(a3_16072 = b_16073);
(void)(b_16073 = e_16075);
(void)({ const double t28755 = v_16076; put(R3_15961, Value(({ double t28754 = ({ double t28753 = j_16071; (t28753 * G.GW_1222); }); (t28754 + i_16074); })), Value(t28755)); t28755; });
}
} }
}
} }
{ double j_16077 = 1.0;
for (; ({ double t28757 = j_16077; (t28757 < G.GH_1223); }); (j_16077 = (j_16077 + 1.0))) {
{ double i_16078 = 0.0;
for (; ({ double t28759 = i_16078; (t28759 < G.GW_1222); }); (i_16078 = (i_16078 + 1.0))) {
(void)({ double t28768 = ({ double t28766 = ({ double t28765 = j_16077; (t28765 * G.GW_1222); }); (t28766 + i_16078); }); ({ const double t28767 = ({ double t28764 = (0.6 * num(element(R3_15961, ({ double t28761 = ({ double t28760 = j_16077; (t28760 * G.GW_1222); }); (t28761 + i_16078); })))); (t28764 + (0.4 * num(element(R3_15961, ({ double t28763 = ({ double t28762 = (j_16077 - 1.0); (t28762 * G.GW_1222); }); (t28763 + i_16078); }))))); }); put(R3_15961, Value(t28768), Value(t28767)); t28767; }); });
} }
} }
{ double i_16079 = 0.0;
for (; ({ double t28770 = i_16079; less(Value(t28770), lengthOf(R3_15961, SITE(18797)), 0); }); (i_16079 = (i_16079 + 1.0))) {
(void)({ const Value t28771 = S37_15962; const Value t28772 = Value(i_16079); const Value t28773 = element(t28771, t28772); const Value t28774 = add(t28773, Value((({ Value t28775 = element(R3_15961, i_16079); (num(t28775) - num(element(S37_15962, i_16079))); }) * flow2_15958))); put(t28771, t28772, t28774); t28774; });
} }
(void)(most_15975 = ({ const Value t28776 = q2_15954; const Value t28778 = get(t28776, NM(929), SITE(18798)); const Value t28779 = add(t28778, Value(({ double t28781 = ({ Value t28780 = most_15975; (num(t28780) - num(get(q2_15954, NM(929), SITE(18799)))); }); (t28781 * (truthy(whole2_15957) ? 1.0 : (flow2_15958 * 0.5))); }))); set(t28776, NM(929), t28779, SITE(18800)); t28779; }));
double gain2_15976 = (1.0 / Jmax(0.1, num(most_15975))); Value C3_15977 = ({ const Value t28782 = K_15932; ({ const Value t28783[] = {get(L2_15935, NM(207), SITE(18801)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t28784[] = {el2_15947, Value(5.0), Value(22.0)}; call(G.ease_28, undefined, t28784, uint32_t(3)); })))))}; invoke(t28782, NM(189), SITE(18802), t28783, uint32_t(3)); }); }); Value D9_15978 = get(get(q2_15954, NM(1156), SITE(18803)), NM(594), SITE(18804));
{ double j_16080 = 0.0;
for (; ({ double t28786 = j_16080; (t28786 < G.GH_1223); }); (j_16080 = (j_16080 + 1.0))) {
{
double t_16081 = ({ double t28788 = ({ double t28787 = G.GH_1223; (t28787 - j_16080); }); (t28788 / G.GH_1223); }); double fall2_16082 = ({ Value t28792 = ({ const Value t28789[] = {Value(({ double t28790 = j_16080; (t28790 / G.GH_1223); })), Value(0.05), Value(0.42)}; call(G.ease_28, undefined, t28789, uint32_t(3)); }); (num(t28792) * (0.62 + (0.38 * num(({ const Value t28791[] = {Value(t_16081), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t28791, uint32_t(3)); }))))); });
{ double i_16083 = 0.0;
for (; ({ double t28794 = i_16083; (t28794 < G.GW_1222); }); (i_16083 = (i_16083 + 1.0))) {
{
double o_16084 = (({ double t28796 = ({ double t28795 = j_16080; (t28795 * G.GW_1222); }); (t28796 + i_16083); }) * 4.0); double an2_16085 = ({ double t28797 = ((i_16083 - sx_15966) / kx2_15952); std::atan2(t28797, (Jmax(0.001, (j_16080 - sy_15967)) / ky2_15953)); }); double r_16086 = ({ double t28798 = (i_16083 - sx_15966); Jhypot(t28798, (j_16080 - sy_15967)); }); double th_16087 = (0.55 + (0.9 * num(({ const Value t28799[] = {Value(({ double t28806 = ({ double t28802 = (0.6 * num(({ const Value t28800[] = {Value(r_16086), Value(10.0), Value(26.0)}; call(G.ease_28, undefined, t28800, uint32_t(3)); }))); (t28802 * num(({ const Value t28801[] = {get(world_15941, NM(72), SITE(18805)), Value(882.0), Value(((an2_16085 * 7.0) + (num(get(K_15932, NM(94), SITE(18806))) * 0.008)))}; call(G.noise_30, undefined, t28801, uint32_t(3)); }))); }); (t28806 + ({ double t28805 = (0.4 * num(({ const Value t28803[] = {Value(r_16086), Value(30.0), Value(70.0)}; call(G.ease_28, undefined, t28803, uint32_t(3)); }))); (t28805 * num(({ const Value t28804[] = {get(world_15941, NM(72), SITE(18807)), Value(883.0), Value(((an2_16085 * 15.0) - (num(get(K_15932, NM(94), SITE(18808))) * 0.006)))}; call(G.noise_30, undefined, t28804, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_28, undefined, t28799, uint32_t(3)); })))); Value v_16088 = ({ const Value t28807[] = {Value(((num(({ const Value t28808[] = {Value(Jpow((num(element(S37_15962, ({ double t28810 = ({ double t28809 = j_16080; (t28809 * G.GW_1222); }); (t28810 + i_16083); }))) * gain2_15976), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_28, undefined, t28808, uint32_t(3)); })) * fall2_16082) * th_16087))}; call(G.clamp_25, undefined, t28807, uint32_t(1)); });
(void)({ const Value t28811 = element(C3_15977, 0.0); put(D9_15978, Value(o_16084), t28811); t28811; });
(void)({ const Value t28812 = element(C3_15977, 1.0); put(D9_15978, Value((o_16084 + 1.0)), t28812); t28812; });
(void)({ const Value t28813 = element(C3_15977, 2.0); put(D9_15978, Value((o_16084 + 2.0)), t28813); t28813; });
(void)({ const double t28814 = (255.0 * num(v_16088)); put(D9_15978, Value((o_16084 + 3.0)), Value(t28814)); t28814; });
}
} }
}
} }
(void)({ const Value t28815 = ({ double t28819 = G.GW_1222; double t28820 = G.GH_1223; Value t28821 = get(q2_15954, NM(642), SITE(18813)); f1780(Value(t28819), Value(t28820), t28821, get(q2_15954, NM(192), SITE(18814))); }); const Value t28816 = t28815; needObject(t28816); ({ const Value t28817 = get(t28816, NM(642), SITE(18809)); set(q2_15954, NM(642), t28817, SITE(18810)); t28817; }); ({ const Value t28818 = get(t28816, NM(192), SITE(18811)); set(q2_15954, NM(192), t28818, SITE(18812)); t28818; }); t28815; });
(void)({ const Value t28822 = get(q2_15954, NM(192), SITE(18815)); ({ const Value t28823[] = {get(q2_15954, NM(1156), SITE(18816)), Value(0.0), Value(0.0)}; invoke(t28822, NM(595), SITE(18817), t28823, uint32_t(3)); }); });
Value E2_15979 = get(get(q2_15954, NM(1158), SITE(18818)), NM(594), SITE(18819));
{ double j_16089 = 0.0;
for (; ({ double t28825 = j_16089; (t28825 < G.PH_1225); }); (j_16089 = (j_16089 + 1.0))) {
{
double y_16090 = ({ double t28826 = j_16089; (t28826 / G.PH_1225); }); double bell5_16091 = ({ Value t28829 = ({ const Value t28827[] = {Value(y_16090), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t28827, uint32_t(3)); }); (num(t28829) * (1.0 - num(({ const Value t28828[] = {Value(y_16090), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t28828, uint32_t(3)); })))); });
{ double i_16092 = 0.0;
for (; ({ double t28831 = i_16092; (t28831 < G.PW_1224); }); (i_16092 = (i_16092 + 1.0))) {
{
double v_16093 = 0.0;
{ double e_16096 = (-2.0);
for (; (e_16096 < 3.0); (e_16096 = (e_16096 + 1.0))) {
(void)(v_16093 = ({ double t28837 = v_16093; (t28837 + (num(element(S37_15962, ({ double t28836 = ({ double t28833 = (G.GH_1223 - 2.0); (t28833 * G.GW_1222); }); add(Value(t28836), ({ const Value t28834[] = {Value(({ double t28835 = i_16092; (t28835 + e_16096); })), Value(0.0), Value((G.GW_1222 - 1.0))}; call(G.clamp_25, undefined, t28834, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_16094 = (({ double t28839 = ({ double t28838 = j_16089; (t28838 * G.PW_1224); }); (t28839 + i_16092); }) * 4.0); Value tear_16095 = ({ const Value t28840[] = {Value((0.62 + (1.5 * num(({ const Value t28841[] = {get(world_15941, NM(72), SITE(18820)), Value((890.0 + j_16089)), Value(({ double t28842 = (i_16092 / 9.0); (t28842 + (num(get(K_15932, NM(94), SITE(18821))) * 0.12)); }))}; call(G.noise_30, undefined, t28841, uint32_t(3)); })))))}; call(G.clamp_25, undefined, t28840, uint32_t(1)); });
(void)({ const Value t28844 = ({ const Value t28843[] = {element(C3_15977, 0.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t28843, uint32_t(3)); }); put(E2_15979, Value(o_16094), t28844); t28844; });
(void)({ const Value t28846 = ({ const Value t28845[] = {element(C3_15977, 1.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t28845, uint32_t(3)); }); put(E2_15979, Value((o_16094 + 1.0)), t28846); t28846; });
(void)({ const Value t28848 = ({ const Value t28847[] = {element(C3_15977, 2.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t28847, uint32_t(3)); }); put(E2_15979, Value((o_16094 + 2.0)), t28848); t28848; });
(void)({ const double t28850 = (((255.0 * num(({ const Value t28849[] = {Value((v_16093 * gain2_15976)), Value(0.06), Value(0.9)}; call(G.ease_28, undefined, t28849, uint32_t(3)); }))) * bell5_16091) * num(tear_16095)); put(E2_15979, Value((o_16094 + 3.0)), Value(t28850)); t28850; });
}
} }
}
} }
(void)({ const Value t28851 = ({ double t28855 = G.PW_1224; double t28856 = G.PH_1225; Value t28857 = get(q2_15954, NM(434), SITE(18826)); f1780(Value(t28855), Value(t28856), t28857, get(q2_15954, NM(1157), SITE(18827))); }); const Value t28852 = t28851; needObject(t28852); ({ const Value t28853 = get(t28852, NM(642), SITE(18822)); set(q2_15954, NM(434), t28853, SITE(18823)); t28853; }); ({ const Value t28854 = get(t28852, NM(192), SITE(18824)); set(q2_15954, NM(1157), t28854, SITE(18825)); t28854; }); t28851; });
(void)({ const Value t28858 = get(q2_15954, NM(1157), SITE(18828)); ({ const Value t28859[] = {get(q2_15954, NM(1158), SITE(18829)), Value(0.0), Value(0.0)}; invoke(t28858, NM(595), SITE(18830), t28859, uint32_t(3)); }); });
}
}
double A3_15955 = (on13_15948 * num(get(P14_15949, NM(173), SITE(18831))));
(void)({ const Value t28860 = c2_15934; invoke(t28860, NM(54), SITE(18832), nullptr, uint32_t(0)); });
(void)({ const Value t28861 = TX(1503); set(c2_15934, NM(273), t28861, SITE(18833)); t28861; });
(void)({ const Value t28863 = ({ const Value t28862[] = {Value((0.62 * A3_15955))}; call(G.clamp_25, undefined, t28862, uint32_t(1)); }); set(c2_15934, NM(151), t28863, SITE(18834)); t28863; });
(void)({ const bool t28864 = true; set(c2_15934, NM(1161), Value(t28864), SITE(18835)); t28864; });
(void)({ const Value t28865 = c2_15934; ({ const Value t28866[] = {get(q2_15954, NM(642), SITE(18836)), get(box10_15936, NM(0), SITE(18837)), get(box10_15936, NM(33), SITE(18838)), Value(w_15950), Value(h4_15951)}; invoke(t28865, NM(152), SITE(18839), t28866, uint32_t(5)); }); });
(void)({ const Value t28867 = c2_15934; invoke(t28867, NM(61), SITE(18840), nullptr, uint32_t(0)); });
(void)({ const Value t28868 = made(SHAPE(309), {get(q2_15954, NM(434), SITE(18841)), Value(A3_15955)}); set(H5_15933, NM(981), t28868, SITE(18842)); t28868; });
return undefined;
}
// pool 45155
Value f1784(Value K_16097, Value H5_16098, Value bot_16099) { Globals& G = *now_; 
Value p_16100 = ({ Value t28873; t28873 = ({ const Value t28874 = H5_16098; if (t28874.none()) goto L28872; get(t28874, NM(981), SITE(18843)); }); L28872: t28873; });
if (!truthy(p_16100)) {
return undefined;
}
const Value t28875 = K_16097; needObject(t28875); Value c2_16101 = get(t28875, NM(99), SITE(18844)); Value box10_16102 = get(t28875, NM(204), SITE(18845)); Value right_16103 = get(t28875, NM(264), SITE(18846)); Value yh_16104 = get(t28875, NM(574), SITE(18847));
(void)({ const Value t28876 = c2_16101; invoke(t28876, NM(54), SITE(18848), nullptr, uint32_t(0)); });
(void)({ const Value t28877 = TX(1503); set(c2_16101, NM(273), t28877, SITE(18849)); t28877; });
(void)({ const Value t28879 = ({ const Value t28878[] = {Value((0.8 * num(get(p_16100, NM(100), SITE(18850)))))}; call(G.clamp_25, undefined, t28878, uint32_t(1)); }); set(c2_16101, NM(151), t28879, SITE(18851)); t28879; });
(void)({ const Value t28880 = c2_16101; ({ const Value t28881[] = {get(p_16100, NM(642), SITE(18852)), get(box10_16102, NM(0), SITE(18853)), add(yh_16104, Value(0.5)), Value((num(right_16103) - num(get(box10_16102, NM(0), SITE(18854))))), Value(((num(bot_16099) - num(yh_16104)) * 0.62))}; invoke(t28880, NM(152), SITE(18855), t28881, uint32_t(5)); }); });
(void)({ const Value t28882 = c2_16101; invoke(t28882, NM(61), SITE(18856), nullptr, uint32_t(0)); });
return undefined;
}
// deep4 45929
Value f1808(double i_16472, Value z_16441, Value H5_16438, Value land_16454, double G14_16459, double zz_16457) { 
Value id_16473 = glue({TX(1604), z_16441, TX(102), Value(i_16472)});
Value q2_16474 = ({ const Value t29518 = get(H5_16438, NM(1212), SITE(19302)); ({ const Value t29519[] = {id_16473}; invoke(t29518, NM(147), SITE(19303), t29519, uint32_t(1)); }); });
if (({ Value t29520 = q2_16474; equal(t29520, ({ 0.0; undefined; })); })) {
{
(void)(q2_16474 = Value(1000000000.0));
{ double e_16475 = (-2.0);
for (; (e_16475 <= 2.0); (e_16475 = (e_16475 + 1.0))) {
(void)(q2_16474 = Value(({ Value t29524 = q2_16474; Jmin(num(t29524), num(({ const Value t29522 = land_16454; ({ const Value t29523[] = {Value(((i_16472 + (e_16475 * 0.22)) * G14_16459)), Value(zz_16457)}; invoke(t29522, NM(6), SITE(19304), t29523, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t29525 = get(H5_16438, NM(1212), SITE(19305)); ({ const Value t29526[] = {id_16473, q2_16474}; invoke(t29525, NM(150), SITE(19306), t29526, uint32_t(2)); }); });
}
}
return q2_16474;
}
// function 47540
Value w1827(const Call& c) { (void)c;     Value p_16568 = c[0]; 
return element(p_16568, 1.0);
}
// function 51242
Value w1935(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33434 = c2_17093->v; invoke(t33434, NM(134), SITE(21640), nullptr, uint32_t(0)); });
}
// folk3 52165
Value f1993(Value X_18336, Value z_18337, Value o_18338, Box* note2_17191, Box* c2_17093, Box* PX_17125, Value box10_17094, Box* right_17124, Box* WX_17147, Box* f3_17114, Box* dz_17106, Box* PY_17126, Value world_17095, Box* land_17111, Box* tone3_17186, Box* L2_17146, Box* line8_17182, Box* airy2_17184, Box* time_17108, Box* carX_17120, Box* s2_17116, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
if (truthy(note2_17191->v)) {
return ({ ({ const Value t34727 = note2_17191->v; ({ const Value t34728[] = {listed({TX(1671), X_18336, z_18337, o_18338, get(c2_17093->v, NM(151), SITE(22379))})}; invoke(t34727, NM(5), SITE(22380), t34728, uint32_t(1)); }); }); undefined; });
}
Value x_18339 = f2094(X_18336, z_18337, carX_17120, s2_17116, f3_17114, dz_17106);
if ((less(x_18339, Value((num(get(box10_17094, NM(0), SITE(22381))) - 25.0)), 0) || less(x_18339, add(right_17124->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t34731 = WX_17147->v; !truthy(t34731) ? t34731 : Value(!truthy((o_18338 = ({ const Value t34729 = WX_17147->v; ({ const Value t34730[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), X_18336, o_18338}; invoke(t34729, NM(1415), SITE(22382), t34730, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_18340 = (num(f3_17114->v) / num(add(z_18337, dz_17106->v))); double y_18341 = ({ double t34736 = f2095((less(z_18337, Value(52.0), 0) ? ({ const Value t34732 = world_17095; ({ const Value t34733[] = {X_18336}; invoke(t34732, NM(338), SITE(22383), t34733, uint32_t(1)); }); }) : ({ const Value t34734 = land_17111->v; ({ const Value t34735[] = {X_18336, z_18337}; invoke(t34734, NM(6), SITE(22384), t34735, uint32_t(2)); }); })), z_18337, yh_17122, H0_17119, f3_17114, dz_17106); (t34736 + (less(z_18337, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L2_17146->v, NM(222), SITE(22385)), Value(0.05), 1)) {
{
(void)({ Value t34739 = c2_17093->v; ({ const Value t34738 = ({ const Value t34737[] = {G.BLACK6_1389, Value((0.28 * num(get(L2_17146->v, NM(222), SITE(22386)))))}; call(G.css_1312, undefined, t34737, uint32_t(2)); }); set(t34739, NM(49), t34738, SITE(22387)); t34738; }); });
(void)({ const Value t34740 = c2_17093->v; invoke(t34740, NM(132), SITE(22388), nullptr, uint32_t(0)); });
(void)({ const Value t34741 = c2_17093->v; ({ const Value t34742[] = {x_18339, Value(y_18341), Value((0.35 * m3_18340)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t34741, NM(133), SITE(22389), t34742, uint32_t(7)); }); });
(void)({ const Value t34743 = c2_17093->v; invoke(t34743, NM(134), SITE(22390), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t34744 = get(o_18338, NM(512), SITE(22391)); !truthy(t34744) ? t34744 : Value((m3_18340 > 3.0)); }))) {
{
Value T5_18344 = ({ const Value t34746 = ({ Value t34745 = G.SEAT3_1416; element(t34745, get(o_18338, NM(512), SITE(22392))); }); truthy(t34746) ? t34746 : get(G.SEAT3_1416, NM(711), SITE(22393)); }); Value k2_18345 = ({ const Value t34747 = get(o_18338, NM(107), SITE(22394)); truthy(t34747) ? t34747 : Value(1.0); });
(void)({ Value t34753 = c2_17093->v; ({ const Value t34752 = ({ const Value t34748[] = {({ const Value t34749[] = {f2114(z_18337, ({ const Value t34750 = L2_17146->v; ({ const Value t34751[] = {element(T5_18344, 0.0)}; invoke(t34750, NM(229), SITE(22395), t34751, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(22396)), Value((0.3 * num(get(L2_17146->v, NM(179), SITE(22397)))))}; call(G.mixc_1313, undefined, t34749, uint32_t(3)); })}; call(G.css_1312, undefined, t34748, uint32_t(1)); }); set(t34753, NM(49), t34752, SITE(22398)); t34752; }); });
(void)({ Value t34756 = c2_17093->v; ({ const Value t34755 = ({ const Value t34754[] = {line8_17182->v, Value((0.6 * (1.0 - f2112(z_18337, st4_17096, here3_17117))))}; call(G.css_1312, undefined, t34754, uint32_t(2)); }); set(t34756, NM(131), t34755, SITE(22399)); t34755; }); });
(void)({ const double t34757 = 0.8; set(c2_17093->v, NM(135), Value(t34757), SITE(22400)); t34757; });
(void)({ const Value t34758 = c2_17093->v; invoke(t34758, NM(132), SITE(22401), nullptr, uint32_t(0)); });
(void)({ const Value t34759 = c2_17093->v; ({ const Value t34760[] = {Value((num(x_18339) - ((num(element(T5_18344, 1.0)) * num(k2_18345)) * m3_18340))), Value((y_18341 - ((0.41 * num(k2_18345)) * m3_18340))), Value((((num(element(T5_18344, 1.0)) * 2.0) * num(k2_18345)) * m3_18340)), Value(((0.41 * num(k2_18345)) * m3_18340))}; invoke(t34759, NM(227), SITE(22402), t34760, uint32_t(4)); }); });
(void)({ const Value t34761 = c2_17093->v; invoke(t34761, NM(134), SITE(22403), nullptr, uint32_t(0)); });
(void)({ const Value t34762 = c2_17093->v; invoke(t34762, NM(136), SITE(22404), nullptr, uint32_t(0)); });
if (truthy(element(T5_18344, 2.0))) {
{
(void)({ const Value t34763 = c2_17093->v; invoke(t34763, NM(132), SITE(22405), nullptr, uint32_t(0)); });
(void)({ const Value t34764 = c2_17093->v; ({ const Value t34765[] = {Value((num(x_18339) - ((num(element(T5_18344, 1.0)) * num(k2_18345)) * m3_18340))), Value((y_18341 - ((0.2 * num(k2_18345)) * m3_18340)))}; invoke(t34764, NM(139), SITE(22406), t34765, uint32_t(2)); }); });
(void)({ const Value t34766 = c2_17093->v; ({ const Value t34767[] = {add(x_18339, Value(((num(element(T5_18344, 1.0)) * num(k2_18345)) * m3_18340))), Value((y_18341 - ((0.2 * num(k2_18345)) * m3_18340)))}; invoke(t34766, NM(138), SITE(22407), t34767, uint32_t(2)); }); });
(void)({ const Value t34768 = c2_17093->v; invoke(t34768, NM(136), SITE(22408), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t34776 = c2_17093->v; f676(t34776, x_18339, Value(y_18341), Value(m3_18340), ({ Obj* t34769 = object(10); copyInto(t34769, o_18338); t34769->put(NM(815), ({ const Value t34770[] = {o_18338}; call(G.own2_785, undefined, t34770, uint32_t(1)); })); t34769->put(NM(94), time_17108->v); t34769->put(NM(102), f1994(({ const Value t34771 = get(o_18338, NM(102), SITE(22409)); truthy(t34771) ? t34771 : element(G.SHIRTS_1432, 0.0); }), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(103), f1994(({ const Value t34772 = get(o_18338, NM(103), SITE(22410)); truthy(t34772) ? t34772 : element(G.TROUSERS_1433, 0.0); }), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(104), f1994(get(o_18338, NM(104), SITE(22411)), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(116), f1994(get(o_18338, NM(116), SITE(22412)), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(105), f1994(({ const Value t34773 = get(o_18338, NM(105), SITE(22413)); truthy(t34773) ? t34773 : TX(290); }), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(119), f1994(({ const Value t34774 = get(o_18338, NM(119), SITE(22414)); truthy(t34774) ? t34774 : TX(945); }), tone3_17186, z_18337, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34769->put(NM(195), ({ const Value t34775[] = {line8_17182->v, Value((0.7 * (1.0 - f2112(z_18337, st4_17096, here3_17117))))}; call(G.css_1312, undefined, t34775, uint32_t(2)); })); Value{t34769}; })); });
(void)({ Value t34778; t34778 = ({ const Value t34779 = WX_17147->v; if (t34779.none()) goto L34777; ({ const Value t34780[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), x_18339, Value(y_18341), Value(m3_18340), o_18338}; invoke(t34779, NM(1416), SITE(22415), t34780, uint32_t(5)); }); }); L34777: t34778; });
return undefined;
}
Value w1993(const Call& c) { (void)c; Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_17094 = c.fn->held_()[3]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_17095 = c.fn->held_()[9]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_17096 = c.fn->held_()[25]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f1993(c[0], c[1], c[2], note2_17191, c2_17093, PX_17125, box10_17094, right_17124, WX_17147, f3_17114, dz_17106, PY_17126, world_17095, land_17111, tone3_17186, L2_17146, line8_17182, airy2_17184, time_17108, carX_17120, s2_17116, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, st4_17096, v_17103, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193)); }
// function 52557
Value w2016(const Call& c) { (void)c;   const double X_18495 = num(c.fn->held_()[0]);  Value b_18497 = c[0]; 
return Value(((X_18495 > (num(get(b_18497, NM(81), SITE(22635))) - 2.0)) && less(Value(X_18495), add(get(b_18497, NM(82), SITE(22636)), Value(2.0)), 0)));
}
// function 53154
Value w2073(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18832 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_18831 = c.fn->held_()[3]; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17096 = c.fn->held_()[6]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h5_18854 = c[0]; 
return ({ const Value t36221[] = {f2070(h5_18854, tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117)}; call(G.css_1312, undefined, t36221, uint32_t(1)); });
}
// function 53482
Value w2090(const Call& c) { Globals& G = *now_; (void)c;   Box* j_19023 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G14_18924 = num(c.fn->held_()[1]);  Value i_19030 = c[0]; 
return Value(({ double t36665 = std::fabs(({ double t36664 = (num(add(j_19023->v, Value(0.5))) * G14_18924); (t36664 - num(get(i_19030, NM(81), SITE(23504)))); })); less(Value(t36665), add(get(G.STOP_527, NM(127), SITE(23505)), Value(G14_18924)), 0); }));
}
// function 50412
Value w2149(const Call& c) { (void)c;   Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17094 = c.fn->held_()[2]; Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_19251 = c[0]; Value i_19252 = c[1]; Value l_19253 = c[2]; 
return Value(((equal(({ const Value t36953 = l_19253; ({ const Value t36954[] = {b_19251}; invoke(t36953, NM(328), SITE(23680), t36954, uint32_t(1)); }); }), i_19252) && ({ Value t36957 = ({ Value t36955 = get(b_19251, NM(81), SITE(23681)); add(t36955, get(b_19251, NM(314), SITE(23682))); }); less(t36957, Value((num(s2_17116->v) - (({ double t36956 = ((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(23683)))) + 60.0); (t36956 * num(add(get(b_19251, NM(305), SITE(23684)), dz_17106->v))); }) / num(f3_17114->v)))), 1); })) && ({ double t36960 = ({ Value t36958 = get(b_19251, NM(81), SITE(23685)); (num(t36958) - num(get(b_19251, NM(314), SITE(23686)))); }); less(Value(t36960), add(s2_17116->v, Value((({ double t36959 = ((num(right_17124->v) - num(carX_17120->v)) + 60.0); (t36959 * num(add(get(b_19251, NM(305), SITE(23687)), dz_17106->v))); }) / num(f3_17114->v)))), 0); })));
}
// footAt 56935
Value f2267(Value i_19939, Value i0_19914, Value feet2_19930, Value Rw_19929, Value K_19911, Value n3_19912, Value z_19913) { Globals& G = *now_; 
double u_19940 = (num(add(i0_19914, i_19939)) / 32.0); double b_19941 = std::floor(u_19940);
return ({ const Value t38195[] = {f2266(b_19941, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913), f2266((b_19941 + 1.0), feet2_19930, Rw_19929, K_19911, n3_19912, z_19913), Value((u_19940 - b_19941))}; call(G.mix_26, undefined, t38195, uint32_t(3)); });
}
// function 59074
Value w2373(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_20657 = c.fn->held_()[0]; const Value d_20658 = c.fn->held_()[1]; const Value i_20661 = c.fn->held_()[2];  Value K3_20689 = c[0]; Value P15_20690 = c[1]; 
{ double e_20691 = 0.0;
for (; (e_20691 < 5.0); (e_20691 = (e_20691 + 1.0))) {
{
double a2_20692 = (3.0 + (e_20691 * 4.0)); double h4_20693 = ({ double t39704 = (2.6 + (1.1 * std::sin(({ double t39703 = (num(get(K3_20689, NM(94), SITE(25448))) * 0.9); (t39703 + (e_20691 * 1.3)); })))); (t39704 * (0.6 + (0.4 * Jmod(e_20691, 2.0)))); }); double g_20694 = 5.0; Value w_20695 = Value(array());
{ double q2_20696 = 0.0;
for (; (q2_20696 <= g_20694); (q2_20696 = (q2_20696 + 1.0))) {
{
double u_20697 = (((q2_20696 / g_20694) * 2.0) - 1.0);
(void)({ const Value t39706 = w_20695; ({ const Value t39707[] = {listed({Value((a2_20692 + (u_20697 * 0.7))), Value((0.9 + (h4_20693 * (1.0 - (u_20697 * u_20697)))))})}; invoke(t39706, NM(5), SITE(25449), t39707, uint32_t(1)); }); });
}
} }
(void)({ const Value t39708 = P15_20690; ({ const Value t39709[] = {listed({w_20695, ({ const Value t39710 = w_20695; ({ const Value t39711[] = {Value(function(w2374, "", 1, {Value(a2_20692)}, 2))}; invoke(t39710, NM(41), SITE(25450), t39711, uint32_t(1)); }); })}), ({ const Value t39712 = K3_20689; ({ const Value t39713[] = {({ const Value t39714 = K3_20689; ({ const Value t39715[] = {get(L2_20657, NM(62), SITE(25451)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L2_20657, NM(223), SITE(25452))))))}; invoke(t39714, NM(189), SITE(25453), t39715, uint32_t(3)); }); }), Value(0.34)}; invoke(t39712, NM(188), SITE(25454), t39713, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P15_20690, NM(191), SITE(25455))))))}; invoke(t39708, NM(205), SITE(25456), t39709, uint32_t(3)); }); });
if (less(d_20658, Value(0.02), 1)) {
(void)({ const Value t39716 = P15_20690; ({ const Value t39717[] = {Value(a2_20692), Value(1.2), Value(3.4), ({ const Value t39718[] = {K3_20689, Value(double(i32(num(add(i_20661, Value(e_20691)))) & i32(15.0))), Value(12.0)}; call(G.hue_1652, undefined, t39718, uint32_t(3)); }), Value(0.3)}; invoke(t39716, NM(219), SITE(25457), t39717, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// has 59110
Value w2377(const Call& c) { (void)c;     Value R3_20707 = c[0]; 
return get(R3_20707, NM(546), SITE(25465));
}
// rocks 59761
Value f2391(Value K_20764, Value n3_20765, Value z_20766, Value i0_20767, Value N8_20768, Value x02_20769, Value dx_20770, Value SP_20771, Value Y_20772) { Globals& G = *now_; 
Value deep4_20773 = ({ const Value t39861 = get(({ Value t39859 = get(K_20764, NM(344), SITE(25545)); element(t39859, get(K_20764, NM(345), SITE(25546))); }), NM(1496), SITE(25547)); truthy(t39861) ? t39861 : get(({ Value t39860 = get(K_20764, NM(344), SITE(25548)); element(t39860, get(K_20764, NM(347), SITE(25549))); }), NM(1496), SITE(25550)); });
if (((!truthy(deep4_20773) || less(z_20766, Value(150.0), 0)) || less(z_20766, Value(20000.0), 1))) {
return undefined;
}
const Value t39862 = K_20764; needObject(t39862); Value c2_20774 = get(t39862, NM(99), SITE(25551)); Value css11_20775 = get(t39862, NM(188), SITE(25552)); Value mixc12_20776 = get(t39862, NM(189), SITE(25553)); Value L2_20777 = get(t39862, NM(190), SITE(25554)); Value world_20778 = get(t39862, NM(90), SITE(25555)); Value tone3_20779 = get(t39862, NM(248), SITE(25556)); Value sd_20780 = get(world_20778, NM(72), SITE(25557)); double m3_20781 = ({ Value t39863 = get(K_20764, NM(154), SITE(25558)); (num(t39863) / num(add(z_20766, get(K_20764, NM(249), SITE(25559))))); }); Value on13_20782 = ({ const Value t39864[] = {K_20764, TX(1797)}; call(G.share2_1699, undefined, t39864, uint32_t(2)); }); double st4_20783 = Jmax(1.0, Jround((3.0 / num(SP_20771)))); bool rim4_20784 = equal(deep4_20773, TX(1798)); Value D9_20785 = ({ const Value t39865[] = {z_20766}; call(G.dip_1695, undefined, t39865, uint32_t(1)); }); double sh2_20786 = (rim4_20784 ? 0.0 : 0.0);

double a2_20788 = (-1.0);
{ double i_20857 = 0.0;
for (; less(Value(i_20857), N8_20768, 2); (i_20857 = (i_20857 + 1.0))) {
{
bool q2_20858 = (less(Value(i_20857), N8_20768, 0) && f2399(i_20857, i0_20767, dx_20770, Y_20772, K_20764, on13_20782, rim4_20784, z_20766, sd_20780));
if ((q2_20858 && (a2_20788 < 0.0))) {
(void)(a2_20788 = i_20857);
}
if ((q2_20858 || (a2_20788 < 0.0))) {
continue;
}
double b_20859 = (i_20857 - 1.0);
if (((b_20859 - a2_20788) > 2.0)) {
(void)f2392(a2_20788, b_20859, K_20764, D9_20785, sh2_20786, z_20766, m3_20781, sd_20780, i0_20767, dx_20770, on13_20782, css11_20775, c2_20774, x02_20769, SP_20771, Y_20772, st4_20783, tone3_20779, L2_20777, mixc12_20776, n3_20765);
}
(void)(a2_20788 = (-1.0));
}
} }
return undefined;
}
// rondavel 64447
Value w2445(const Call& c) { Globals& G = *now_; (void)c;     Value K_21146 = c[0]; Value P14_21147 = c[1]; Value mat5_21148 = c[2]; Value s2_21149 = c[3]; Value t40700 = c[4]; if (t40700.undef()) t40700 = Value(object()); const Value t40701 = t40700; needObject(t40701); Value t40702 = get(t40701, NM(0), SITE(26095)); if (t40702.undef()) t40702 = Value(0.0); Value x_21150 = t40702; Value t40703 = get(t40701, NM(97), SITE(26096)); if (t40703.undef()) t40703 = Value(2.3); Value r_21151 = t40703; Value t40704 = get(t40701, NM(155), SITE(26097)); if (t40704.undef()) t40704 = Value(1.9); Value h4_21152 = t40704; Value t40705 = get(t40701, NM(310), SITE(26098)); if (t40705.undef()) t40705 = ({ Value t40707 = G.CLAY2_1828; element(t40707, double(i32((num(({ const Value t40706[] = {s2_21149, Value(1.0)}; call(G.hash_29, undefined, t40706, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall4_21153 = t40705; Value t40708 = get(t40701, NM(1502), SITE(26099)); if (t40708.undef()) t40708 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_21154 = t40708; Value t40709 = get(t40701, NM(180), SITE(26100)); if (t40709.undef()) t40709 = Value(0.0); Value lit6_21155 = t40709; 
Value H5_21157 = add(h4_21152, Value((num(r_21151) * (0.95 + (0.2 * num(f2446(2.0, s2_21149))))))); double e_21158 = (num(r_21151) * 1.24); double y_21159 = (num(h4_21152) - 0.16); Value rim4_21160 = Value(array()); Value sun_21161 = ({ const Value t40710 = get(get(K_21146, NM(190), SITE(26101)), NM(1503), SITE(26102)); truthy(t40710) ? t40710 : Value(1.0); }); Value band5_21162 = f2446(3.0, s2_21149);
(void)({ const Value t40711 = P14_21147; ({ const Value t40712[] = {listed({listed({Value((num(x_21150) - num(r_21151))), Value(0.0)}), listed({Value((num(x_21150) - num(r_21151))), h4_21152}), listed({add(x_21150, r_21151), h4_21152}), listed({add(x_21150, r_21151), Value(0.0)})}), ({ const Value t40713[] = {wall4_21153}; call(mat5_21148, undefined, t40713, uint32_t(1)); })}; invoke(t40711, NM(203), SITE(26103), t40712, uint32_t(2)); }); });
(void)({ const Value t40714 = P14_21147; ({ const Value t40715[] = {listed({listed({add(x_21150, Value((num(r_21151) * 0.3))), Value(0.0)}), listed({add(x_21150, Value((num(r_21151) * 0.3))), h4_21152}), listed({add(x_21150, r_21151), h4_21152}), listed({add(x_21150, r_21151), Value(0.0)})}), ({ const Value t40716 = K_21146; ({ const Value t40717[] = {G.BLACK8_1826, Value(0.13)}; invoke(t40716, NM(188), SITE(26104), t40717, uint32_t(2)); }); }), Value(false)}; invoke(t40714, NM(203), SITE(26105), t40715, uint32_t(3)); }); });
if (truthy(({ const Value t40718[] = {P14_21147}; call(G.all2_1831, undefined, t40718, uint32_t(1)); }))) {
{
if (less(band5_21162, Value(0.3), 0)) {
{
(void)({ const Value t40719 = P14_21147; ({ const Value t40720[] = {Value((num(x_21150) - num(r_21151))), Value(0.0), Value((num(r_21151) * 2.0)), Value(0.5), ({ const Value t40721[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_21148, undefined, t40721, uint32_t(1)); }), Value(false)}; invoke(t40719, NM(204), SITE(26106), t40720, uint32_t(6)); }); });
}
} else {
if (less(band5_21162, Value(0.52), 0)) {
{
Value l_21164 = Value(array());
{ double i_21165 = 0.0;
for (; (i_21165 <= 10.0); (i_21165 = (i_21165 + 1.0))) {
(void)({ const Value t40723 = l_21164; ({ const Value t40724[] = {listed({Value(({ double t40726 = (num(x_21150) - num(r_21151)); (t40726 + (({ double t40725 = (num(r_21151) * 2.0); (t40725 * i_21165); }) / 10.0)); })), Value((truthy(double(i32(i_21165) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t40723, NM(5), SITE(26107), t40724, uint32_t(1)); }); });
} }
(void)({ const Value t40727 = P14_21147; ({ const Value t40728[] = {listed({l_21164}), ({ const Value t40729[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_21148, undefined, t40729, uint32_t(1)); }), Value(1.4)}; invoke(t40727, NM(205), SITE(26108), t40728, uint32_t(3)); }); });
(void)({ const Value t40730 = P14_21147; ({ const Value t40731[] = {Value((num(x_21150) - num(r_21151))), Value(0.0), Value((num(r_21151) * 2.0)), Value(0.4), ({ const Value t40732[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_21148, undefined, t40732, uint32_t(1)); }), Value(false)}; invoke(t40730, NM(204), SITE(26109), t40731, uint32_t(6)); }); });
}
} else {
if (less(band5_21162, Value(0.66), 0)) {
(void)({ const Value t40733 = P14_21147; ({ const Value t40734[] = {Value((num(x_21150) - num(r_21151))), Value((num(h4_21152) * 0.55)), Value((num(r_21151) * 2.0)), Value((num(h4_21152) * 0.45)), ({ const Value t40735[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_21148, undefined, t40735, uint32_t(1)); }), Value(false)}; invoke(t40733, NM(204), SITE(26110), t40734, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t40736[] = {K_21146, P14_21147, Value((num(x_21150) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_21152) - 0.14))), ({ const Value t40737[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_21148, undefined, t40737, uint32_t(1)); }), add(s2_21149, Value(4.0)), lit6_21155, ({ const Value t40738[] = {P14_21147}; call(G.all2_1831, undefined, t40738, uint32_t(1)); })}; call(G.window2_1822, undefined, t40736, uint32_t(10)); });
if (truthy(({ const Value t40739[] = {P14_21147}; call(G.all2_1831, undefined, t40739, uint32_t(1)); }))) {
(void)({ const Value t40740[] = {K_21146, P14_21147, add(x_21150, Value((num(r_21151) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t40741[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_21148, undefined, t40741, uint32_t(1)); }), add(s2_21149, Value(4.0)), lit6_21155}; call(G.window2_1822, undefined, t40740, uint32_t(9)); });
}
{ double i_21166 = 0.0;
for (; (i_21166 <= 12.0); (i_21166 = (i_21166 + 1.0))) {
(void)({ const Value t40743 = rim4_21160; ({ const Value t40744[] = {listed({Value(({ Value t40745 = add(x_21150, Value(e_21158)); (num(t40745) - (((2.0 * e_21158) * i_21166) / 12.0)); })), Value(({ double t40747 = (y_21159 - (truthy(double(i32(i_21166) & i32(1.0))) ? 0.16 : 0.0)); (t40747 - (0.1 * num(({ const Value t40746[] = {s2_21149, Value((20.0 + i_21166))}; call(G.hash_29, undefined, t40746, uint32_t(2)); })))); }))})}; invoke(t40743, NM(5), SITE(26111), t40744, uint32_t(1)); }); });
} }
(void)({ const Value t40748 = P14_21147; ({ const Value t40749[] = {({ Arr* t40750 = array(7); t40750->push(listed({Value((num(x_21150) - e_21158)), Value(y_21159)})); t40750->push(listed({Value((num(x_21150) - (e_21158 * 0.52))), Value((y_21159 + ((num(H5_21157) - num(h4_21152)) * 0.52)))})); t40750->push(listed({Value((num(x_21150) - 0.16)), H5_21157})); t40750->push(listed({x_21150, add(H5_21157, Value(0.26))})); t40750->push(listed({add(x_21150, Value(0.16)), H5_21157})); t40750->push(listed({add(x_21150, Value((e_21158 * 0.52))), Value((y_21159 + ((num(H5_21157) - num(h4_21152)) * 0.52)))})); spread(t40750, rim4_21160); Value{t40750}; }), ({ const Value t40751[] = {thatch_21154}; call(mat5_21148, undefined, t40751, uint32_t(1)); })}; invoke(t40748, NM(203), SITE(26112), t40749, uint32_t(2)); }); });
(void)({ const Value t40752 = P14_21147; ({ const Value t40753[] = {listed({listed({add(x_21150, Value((0.1 * num(sun_21161)))), H5_21157}), listed({add(x_21150, Value(0.16)), H5_21157}), listed({add(x_21150, Value((e_21158 * 0.52))), Value((y_21159 + ((num(H5_21157) - num(h4_21152)) * 0.52)))}), listed({add(x_21150, Value(e_21158)), Value(y_21159)}), listed({add(x_21150, Value((e_21158 * 0.3))), Value((y_21159 - 0.1))})}), ({ const Value t40754 = K_21146; ({ const Value t40755[] = {G.BLACK8_1826, Value(0.16)}; invoke(t40754, NM(188), SITE(26113), t40755, uint32_t(2)); }); }), Value(false)}; invoke(t40752, NM(203), SITE(26114), t40753, uint32_t(3)); }); });
if (truthy(({ const Value t40756[] = {P14_21147}; call(G.all2_1831, undefined, t40756, uint32_t(1)); }))) {
(void)({ const Value t40757 = P14_21147; ({ const Value t40758[] = {({ const Value t40759 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t40760[] = {Value(function(w2447, "", 1, {x_21150, H5_21157, Value(e_21158), Value(y_21159), h4_21152}, 2))}; invoke(t40759, NM(41), SITE(26115), t40760, uint32_t(1)); }); }), ({ const Value t40761 = K_21146; ({ const Value t40762[] = {G.BLACK8_1826, Value(0.16)}; invoke(t40761, NM(188), SITE(26116), t40762, uint32_t(2)); }); }), Value(0.7)}; invoke(t40757, NM(205), SITE(26117), t40758, uint32_t(3)); }); });
}
return undefined;
}
// function 66699
Value w2528(const Call& c) { (void)c;   const double X_21826 = num(c.fn->held_()[0]);  Value q2_21837 = c[0]; 
return Value(((equal(get(q2_21837, NM(9), SITE(26969)), TX(97)) && less(Value(X_21826), add(get(q2_21837, NM(81), SITE(26970)), Value(70.0)), 1)) && (X_21826 < (num(get(q2_21837, NM(82), SITE(26971))) - 90.0))));
}
// bazaar 67109
Value f2531(Value K_21840, Value P14_21841, Value r_21842, Value mat5_21843, Value i_21844, Value W6_21845, Value X_21846, Value kind3_21847) { Globals& G = *now_; if (missing(kind3_21847)) kind3_21847 = TX(1837); 
const Value t42072 = K_21840; needObject(t42072); Value L2_21848 = get(t42072, NM(190), SITE(26976)); Value w_21849 = add(W6_21845, Value(0.03)); Value u_21850 = ({ const Value t42073[] = {Value(1.0)}; call(r_21842, undefined, t42073, uint32_t(1)); }); Value l_21851 = element(G.TRADE_1901, kind3_21847); Value q2_21852 = ({ Value t42075 = G.STRONG_1827; element(t42075, double(i32((num(({ const Value t42074[] = {Value(2.0)}; call(r_21842, undefined, t42074, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_21853 = ({ Value t42079 = G.STRONG_1827; element(t42079, Jmod(({ double t42078 = (double(i32((num(({ const Value t42076[] = {Value(2.0)}; call(r_21842, undefined, t42076, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t42078 + double(i32((num(({ const Value t42077[] = {Value(3.0)}; call(r_21842, undefined, t42077, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_21854 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_21855 = less(get(P14_21841, NM(191), SITE(26977)), Value(4.0), 1); Value name_21857 = element(l_21851, ({ double t42080 = double(i32((num(i_21844) * 3.0)) & i32(1048575.0)); Jmod(t42080, num(lengthOf(l_21851, SITE(26978)))); }));
(void)({ const Value t42081 = P14_21841; ({ const Value t42082[] = {Value(0.0), Value(0.0), w_21849, Value(0.16), ({ const Value t42083[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_21843, undefined, t42083, uint32_t(1)); })}; invoke(t42081, NM(204), SITE(26979), t42082, uint32_t(5)); }); });
if (less(u_21850, Value(0.4), 0)) {
{
double H5_21874 = (6.8 + (0.5 * num(({ const Value t42084[] = {Value(4.0)}; call(r_21842, undefined, t42084, uint32_t(1)); })))); double n3_21875 = 2.0;
(void)({ const Value t42085 = P14_21841; ({ const Value t42086[] = {Value(0.0), Value(0.1), w_21849, Value(H5_21874), ({ const Value t42087[] = {q2_21852}; call(mat5_21843, undefined, t42087, uint32_t(1)); })}; invoke(t42085, NM(204), SITE(26980), t42086, uint32_t(5)); }); });
(void)({ const Value t42088 = P14_21841; ({ const Value t42089[] = {Value(0.0), Value(0.1), w_21849, Value(0.9), ({ const Value t42090[] = {q22_21853}; call(mat5_21843, undefined, t42090, uint32_t(1)); }), Value(false)}; invoke(t42088, NM(204), SITE(26981), t42089, uint32_t(6)); }); });
{ double e_21876 = 0.0;
for (; (e_21876 < n3_21875); (e_21876 = (e_21876 + 1.0))) {
(void)({ double t42092 = ((num(w_21849) * (e_21876 + 0.16)) / n3_21875); double t42093 = ((num(w_21849) / n3_21875) * 0.7); f2534(t42092, t42093, 2.4, e_21876, P14_21841, K_21840, L2_21848, r_21842, big3_21855, mat5_21843, q22_21853, i_21844); });
} }
(void)({ const Value t42094 = P14_21841; ({ const Value t42095[] = {Value((-0.4)), Value(3.05), add(w_21849, Value(0.8)), Value(0.28), ({ const Value t42096[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_21843, undefined, t42096, uint32_t(1)); })}; invoke(t42094, NM(204), SITE(26982), t42095, uint32_t(5)); }); });
(void)({ const Value t42097 = P14_21841; ({ const Value t42098[] = {({ const Value t42099 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t42100[] = {Value(function(w2537, "", 1, {w_21849}, 2))}; invoke(t42099, NM(41), SITE(26983), t42100, uint32_t(1)); }); }), ({ const Value t42101[] = {pale2_21854}; call(mat5_21843, undefined, t42101, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P14_21841, NM(191), SITE(26984))))))}; invoke(t42097, NM(205), SITE(26985), t42098, uint32_t(3)); }); });
(void)({ const Value t42102 = P14_21841; ({ const Value t42103[] = {Value(0.2), Value(3.42), Value((num(w_21849) - 0.4)), Value(0.92), ({ const Value t42104[] = {pale2_21854}; call(mat5_21843, undefined, t42104, uint32_t(1)); })}; invoke(t42102, NM(204), SITE(26986), t42103, uint32_t(5)); }); });
(void)({ double t42105 = (num(w_21849) / 2.0); f2533(name_21857, t42105, 3.62, 0.62, pale2_21854, (num(w_21849) * 0.9), P14_21841, K_21840, L2_21848); });
if (big3_21855) {
(void)({ const Value t42106 = P14_21841; ({ const Value t42107[] = {({ Arr* t42108 = array(2); t42108->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_21849, Value(0.3)), Value(4.5)})})); spread(t42108, ({ const Value t42109 = global(NM(126), SITE(26987)); ({ const Value t42110[] = {made(SHAPE(9), {Value(16.0)}), Value(function(w2538, "", 2, {w_21849}, 2))}; invoke(t42109, NM(127), SITE(26988), t42110, uint32_t(2)); }); })); Value{t42108}; }), ({ const Value t42111 = K_21840; ({ const Value t42112[] = {({ const Value t42113 = L2_21848; ({ const Value t42114[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t42113, NM(229), SITE(26989), t42114, uint32_t(1)); }); }), Value(0.55)}; invoke(t42111, NM(188), SITE(26990), t42112, uint32_t(2)); }); }), Value(0.9)}; invoke(t42106, NM(205), SITE(26991), t42107, uint32_t(3)); }); });
}
{ double e_21880 = 0.0;
for (; (e_21880 < 3.0); (e_21880 = (e_21880 + 1.0))) {
{
double a2_21881 = (num(w_21849) * (0.1 + (0.3 * e_21880)));
(void)({ const Value t42116 = P14_21841; ({ const Value t42117[] = {Value(a2_21881), Value(4.75), Value(1.1), Value(1.25), ({ const Value t42118[] = {K_21840, ({ const Value t42119[] = {Value((12.0 + e_21880))}; call(r_21842, undefined, t42119, uint32_t(1)); })}; call(G.pane2_1568, undefined, t42118, uint32_t(2)); })}; invoke(t42116, NM(204), SITE(26992), t42117, uint32_t(5)); }); });
if (big3_21855) {
(void)({ const Value t42120 = P14_21841; ({ const Value t42121[] = {listed({listed({listed({Value((a2_21881 + 0.55)), Value(4.75)}), listed({Value((a2_21881 + 0.55)), Value(6.0)})})}), ({ const Value t42122[] = {pale2_21854}; call(mat5_21843, undefined, t42122, uint32_t(1)); }), Value(0.9)}; invoke(t42120, NM(205), SITE(26993), t42121, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t42123 = P14_21841; ({ const Value t42124[] = {listed({listed({Value((-0.2)), Value(H5_21874)}), listed({Value((-0.2)), Value((H5_21874 + 0.5))}), listed({Value((num(w_21849) * 0.3)), Value((H5_21874 + 0.5))}), listed({Value((num(w_21849) * 0.35)), Value((H5_21874 + 1.1))}), listed({Value((num(w_21849) * 0.65)), Value((H5_21874 + 1.1))}), listed({Value((num(w_21849) * 0.7)), Value((H5_21874 + 0.5))}), listed({add(w_21849, Value(0.2)), Value((H5_21874 + 0.5))}), listed({add(w_21849, Value(0.2)), Value(H5_21874)})}), ({ const Value t42125[] = {q22_21853}; call(mat5_21843, undefined, t42125, uint32_t(1)); })}; invoke(t42123, NM(203), SITE(26994), t42124, uint32_t(2)); }); });
if (big3_21855) {
(void)({ const Value t42126 = P14_21841; ({ const Value t42127[] = {glue({Value((1950.0 + double(i32((num(({ const Value t42128[] = {Value(6.0)}; call(r_21842, undefined, t42128, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_21849) / 2.0)), Value((H5_21874 + 0.4)), Value(0.5), ({ const Value t42129 = K_21840; ({ const Value t42130[] = {(f2532(q22_21853) ? G.WHITE11_1876 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t42129, NM(188), SITE(26995), t42130, uint32_t(2)); }); })}; invoke(t42126, NM(60), SITE(26996), t42127, uint32_t(5)); }); });
}
}
} else {
if (less(u_21850, Value(0.72), 0)) {
{
double H5_21882 = 4.3;
(void)({ const Value t42131 = P14_21841; ({ const Value t42132[] = {Value(0.0), Value(0.1), w_21849, Value(H5_21882), ({ const Value t42133[] = {q2_21852}; call(mat5_21843, undefined, t42133, uint32_t(1)); })}; invoke(t42131, NM(204), SITE(26997), t42132, uint32_t(5)); }); });
{ double e_21883 = 0.0;
for (; (e_21883 < 2.0); (e_21883 = (e_21883 + 1.0))) {
{
(void)({ double t42135 = ((num(w_21849) * (e_21883 + 0.16)) / 2.0); double t42136 = ((num(w_21849) / 2.0) * 0.68); f2534(t42135, t42136, 2.2, e_21883, P14_21841, K_21840, L2_21848, r_21842, big3_21855, mat5_21843, q22_21853, i_21844); });
}
} }
(void)({ const Value t42137 = P14_21841; ({ const Value t42138[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_21849, Value(3.3)}), listed({add(w_21849, Value(0.5)), Value(2.7)})}), ({ const Value t42139[] = {({ Value t42141 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t42141, double(i32((num(({ const Value t42140[] = {Value(5.0)}; call(r_21842, undefined, t42140, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21843, undefined, t42139, uint32_t(1)); })}; invoke(t42137, NM(203), SITE(26998), t42138, uint32_t(2)); }); });
if (big3_21855) {
(void)({ const Value t42142 = P14_21841; ({ const Value t42143[] = {({ const Value t42144 = global(NM(126), SITE(26999)); ({ const Value t42145[] = {made(SHAPE(9), {Value(18.0)}), Value(function(w2539, "", 2, {w_21849}, 2))}; invoke(t42144, NM(127), SITE(27000), t42145, uint32_t(2)); }); }), ({ const Value t42146 = K_21840; ({ const Value t42147[] = {G.BLACK9_1877, Value(0.14)}; invoke(t42146, NM(188), SITE(27001), t42147, uint32_t(2)); }); }), Value(0.7)}; invoke(t42142, NM(205), SITE(27002), t42143, uint32_t(3)); }); });
}
(void)({ const Value t42148 = P14_21841; ({ const Value t42149[] = {({ const Value t42150 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t42151[] = {Value(function(w2540, "", 1, {w_21849}, 2))}; invoke(t42150, NM(41), SITE(27003), t42151, uint32_t(1)); }); }), ({ const Value t42152[] = {mat5_21843}; call(G.S_wood_1902, undefined, t42152, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P14_21841, NM(191), SITE(27004))))))}; invoke(t42148, NM(205), SITE(27005), t42149, uint32_t(3)); }); });
(void)({ const Value t42153 = P14_21841; ({ const Value t42154[] = {Value((-0.1)), Value(3.3), add(w_21849, Value(0.2)), Value(1.4), ({ const Value t42155[] = {q22_21853}; call(mat5_21843, undefined, t42155, uint32_t(1)); })}; invoke(t42153, NM(204), SITE(27006), t42154, uint32_t(5)); }); });
(void)({ double t42156 = (num(w_21849) / 2.0); f2533(name_21857, t42156, 3.62, 0.8, q22_21853, (num(w_21849) * 0.92), P14_21841, K_21840, L2_21848); });
}
} else {
if (less(u_21850, Value(0.86), 0)) {
{
double H5_21887 = 3.4;
(void)({ const Value t42157 = P14_21841; ({ const Value t42158[] = {Value(0.0), Value(0.1), w_21849, Value(H5_21887), ({ const Value t42159[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_21843, undefined, t42159, uint32_t(1)); })}; invoke(t42157, NM(204), SITE(27007), t42158, uint32_t(5)); }); });
(void)({ double t42160 = (num(w_21849) * 0.1); f2534(t42160, (num(w_21849) * 0.34), 2.3, 0.0, P14_21841, K_21840, L2_21848, r_21842, big3_21855, mat5_21843, q22_21853, i_21844); });
(void)({ double t42161 = (num(w_21849) * 0.56); f2534(t42161, (num(w_21849) * 0.34), 2.3, 1.0, P14_21841, K_21840, L2_21848, r_21842, big3_21855, mat5_21843, q22_21853, i_21844); });
(void)({ const Value t42162 = P14_21841; ({ const Value t42163[] = {Value((-0.2)), Value(H5_21887), add(w_21849, Value(0.4)), Value(0.3), ({ const Value t42164[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_21843, undefined, t42164, uint32_t(1)); })}; invoke(t42162, NM(204), SITE(27008), t42163, uint32_t(5)); }); });
(void)({ const Value t42165 = P14_21841; ({ const Value t42166[] = {({ const Value t42167 = global(NM(126), SITE(27009)); ({ const Value t42168[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w2541, "", 2, {w_21849, Value(H5_21887)}, 2))}; invoke(t42167, NM(127), SITE(27010), t42168, uint32_t(2)); }); }), ({ const Value t42169[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_21843, undefined, t42169, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_21841, NM(191), SITE(27011))))))}; invoke(t42165, NM(205), SITE(27012), t42166, uint32_t(3)); }); });
if (big3_21855) {
(void)({ const Value t42170 = P14_21841; ({ const Value t42171[] = {({ const Value t42172 = global(NM(126), SITE(27013)); ({ const Value t42173[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w2542, "", 2, {w_21849, Value(H5_21887)}, 2))}; invoke(t42172, NM(127), SITE(27014), t42173, uint32_t(2)); }); }), ({ const Value t42174 = K_21840; ({ const Value t42175[] = {({ const Value t42176 = L2_21848; ({ const Value t42177[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t42176, NM(229), SITE(27015), t42177, uint32_t(1)); }); }), Value(0.7)}; invoke(t42174, NM(188), SITE(27016), t42175, uint32_t(2)); }); }), Value(0.8)}; invoke(t42170, NM(205), SITE(27017), t42171, uint32_t(3)); }); });
}
{ double e_21892 = 0.0;
for (; (e_21892 < 3.0); (e_21892 = (e_21892 + 1.0))) {
(void)({ const Value t42179 = P14_21841; ({ const Value t42180[] = {Value(({ double t42181 = (num(w_21849) * 0.08); (t42181 + (e_21892 * 1.3)); })), Value((H5_21887 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_21892))), ({ const Value t42182[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_21843, undefined, t42182, uint32_t(1)); })}; invoke(t42179, NM(204), SITE(27018), t42180, uint32_t(5)); }); });
} }
(void)({ const Value t42183 = P14_21841; ({ const Value t42184[] = {Value((num(w_21849) * 0.2)), Value(2.7), Value((num(w_21849) * 0.6)), Value(0.6), ({ const Value t42185[] = {pale2_21854}; call(mat5_21843, undefined, t42185, uint32_t(1)); })}; invoke(t42183, NM(204), SITE(27019), t42184, uint32_t(5)); }); });
(void)({ double t42186 = (num(w_21849) / 2.0); f2533(name_21857, t42186, 2.84, 0.42, pale2_21854, (num(w_21849) * 0.56), P14_21841, K_21840, L2_21848); });
}
} else {
{
(void)({ Value t42191 = (less(({ const Value t42187[] = {Value(7.0)}; call(r_21842, undefined, t42187, uint32_t(1)); }), Value(0.5), 0) ? TX(1836) : TX(1835)); Value t42192 = add(X_21846, Value((num(w_21849) / 2.0))); double t42193 = (7.0 + (2.4 * num(({ const Value t42188[] = {Value(8.0)}; call(r_21842, undefined, t42188, uint32_t(1)); })))); Value t42194 = ({ 0.0; undefined; }); f2458(K_21840, t42191, t42192, Value(60.4), Value(t42193), i_21844, mat5_21843, t42194, ({ const Value t42189 = P14_21841; ({ const Value t42190[] = {Value(0.0)}; invoke(t42189, NM(198), SITE(27020), t42190, uint32_t(1)); }); })); });
(void)({ const Value t42195[] = {K_21840, ({ const Value t42196[] = {K_21840, i_21844, Value((-2.0))}; call(G.day10_1819, undefined, t42196, uint32_t(3)); }), Value(function(w2543, "", 0, {K_21840, X_21846, i_21844}, 2))}; call(G.show_1821, undefined, t42195, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2531(const Call& c) { (void)c;  return Value(f2531(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 67837
Value w2580(const Call& c) { (void)c;     Value q2_22178 = c[0]; 
return element(q2_22178, 1.0);
}
// function 70004
Value w2641(const Call& c) { (void)c;   const double X_22711 = num(c.fn->held_()[0]); const Value z_22685 = c.fn->held_()[1];  Value q2_22720 = c[0]; 
return Value(({ double t43977 = std::fabs((num(get(q2_22720, NM(81), SITE(28096))) - X_22711)); (t43977 < (45.0 + (num(z_22685) * 0.1))); }));
}
// block3 70315
Value f2667(Value K_22950, Value P14_22951, Value r_22952, Value mat5_22953, double i_22954, double W6_22955, double X_22956) { Globals& G = *now_; 
const Value t44490 = K_22950; needObject(t44490); Value L2_22957 = get(t44490, NM(190), SITE(28355)); Value c2_22958 = get(t44490, NM(99), SITE(28356)); Value u_22959 = ({ const Value t44491[] = {Value(1.0)}; call(r_22952, undefined, t44491, uint32_t(1)); }); bool big3_22960 = less(get(P14_22951, NM(191), SITE(28357)), Value(4.0), 1);


if (less(u_22959, Value(0.3), 0)) {
{
double fl_22989 = (7.0 + double(i32((num(({ const Value t44492[] = {Value(2.0)}; call(r_22952, undefined, t44492, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_22990 = 3.05; double top2_22991 = (3.8 + (fl_22989 * h4_22990)); double w_22992 = (17.0 + (5.0 * num(({ const Value t44493[] = {Value(3.0)}; call(r_22952, undefined, t44493, uint32_t(1)); })))); double n3_22993 = (4.0 + double(i32((num(({ const Value t44494[] = {Value(4.0)}; call(r_22952, undefined, t44494, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall4_22994 = ({ const Value t44495[] = {({ Value t44497 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t44497, double(i32((num(({ const Value t44496[] = {Value(5.0)}; call(r_22952, undefined, t44496, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22953, undefined, t44495, uint32_t(1)); }); Value rim4_22995 = ({ const Value t44498[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_22953, undefined, t44498, uint32_t(1)); });
(void)({ const Value t44499 = P14_22951; ({ const Value t44500[] = {Value(1.0), Value(0.0), Value(w_22992), Value(top2_22991), wall4_22994}; invoke(t44499, NM(204), SITE(28358), t44500, uint32_t(5)); }); });
(void)f2669(1.0, w_22992, MISSING, i_22954, P14_22951, K_22950, L2_22957, big3_22960, X_22956);
(void)f2668(1.0, 3.8, w_22992, (fl_22989 * h4_22990), n3_22993, fl_22989, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_22954, c2_22958, P14_22951, K_22950, L2_22957);
Value l_22996 = Value(array()); Value ac_22997 = Value(array());
{ double e_22998 = 0.0;
for (; (e_22998 < fl_22989); (e_22998 = (e_22998 + 1.0))) {
{ double k_22999 = 0.0;
for (; (k_22999 < n3_22993); (k_22999 = (k_22999 + 1.0))) {
{
double a2_23000 = (1.0 + ((w_22992 * (k_22999 + 0.08)) / n3_22993)); double y_23001 = (3.8 + (e_22998 * h4_22990));
(void)({ const Value t44503 = l_22996; ({ const Value t44504[] = {listed({listed({Value(a2_23000), Value((y_23001 + 1.0))}), listed({Value((a2_23000 + ((w_22992 / n3_22993) * 0.84))), Value((y_23001 + 1.0))})}), listed({listed({Value(a2_23000), Value((y_23001 + 0.1))}), listed({Value((a2_23000 + ((w_22992 / n3_22993) * 0.84))), Value((y_23001 + 0.1))})})}; invoke(t44503, NM(5), SITE(28359), t44504, uint32_t(2)); }); });
if (less(({ const Value t44505[] = {Value(i_22954), Value(e_22998), Value((k_22999 + 20.0))}; call(G.hash_29, undefined, t44505, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t44506 = ac_22997; ({ const Value t44507[] = {listed({Value((a2_23000 + ((w_22992 / n3_22993) * 0.7))), Value((y_23001 + 0.12))})}; invoke(t44506, NM(5), SITE(28360), t44507, uint32_t(1)); }); });
}
if ((big3_22960 && less(({ const Value t44508[] = {Value(i_22954), Value(e_22998), Value((k_22999 + 40.0))}; call(G.hash_29, undefined, t44508, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t44509 = P14_22951; ({ const Value t44510[] = {Value((a2_23000 + 0.3)), Value((y_23001 + 0.3)), Value(1.2), Value(0.8), ({ const Value t44511[] = {({ Value t44513 = G.FRUIT3_1968; element(t44513, Jmod(({ double t44512 = e_22998; (t44512 + k_22999); }), 5.0)); })}; call(mat5_22953, undefined, t44511, uint32_t(1)); }), Value(false)}; invoke(t44509, NM(204), SITE(28361), t44510, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t44514 = P14_22951; ({ const Value t44515[] = {l_22996, rim4_22995, Value(1.0)}; invoke(t44514, NM(205), SITE(28362), t44515, uint32_t(3)); }); });
(void)({ const Value t44516 = c2_22958; invoke(t44516, NM(132), SITE(28363), nullptr, uint32_t(0)); });
for (Walk t44517(ac_22997); t44517.next();) { const Value t44518 = listOf(t44517.now()); Value a2_23002 = element(t44518, 0.0); Value y_23003 = element(t44518, 1.0);
(void)({ const Value t44519 = c2_22958; ({ const Value t44520[] = {({ const Value t44521 = P14_22951; ({ const Value t44522[] = {a2_23002}; invoke(t44521, NM(76), SITE(28364), t44522, uint32_t(1)); }); }), ({ const Value t44523 = P14_22951; ({ const Value t44524[] = {add(y_23003, Value(0.6))}; invoke(t44523, NM(198), SITE(28365), t44524, uint32_t(1)); }); }), Value((0.85 * num(get(P14_22951, NM(191), SITE(28366))))), Value((0.6 * num(get(P14_22951, NM(191), SITE(28367)))))}; invoke(t44519, NM(227), SITE(28368), t44520, uint32_t(4)); }); });
}
(void)({ const Value t44526 = ({ const Value t44525[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_22953, undefined, t44525, uint32_t(1)); }); set(c2_22958, NM(49), t44526, SITE(28369)); t44526; });
(void)({ const Value t44527 = c2_22958; invoke(t44527, NM(134), SITE(28370), nullptr, uint32_t(0)); });
(void)({ const Value t44528 = P14_22951; ({ const Value t44529[] = {Value(2.4), Value(top2_22991), Value(3.0), Value(2.2), ({ const Value t44530[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_22953, undefined, t44530, uint32_t(1)); })}; invoke(t44528, NM(204), SITE(28371), t44529, uint32_t(5)); }); });
(void)({ const Value t44531 = P14_22951; ({ const Value t44532[] = {Value((w_22992 - 3.4)), Value(top2_22991), Value(2.4), Value(1.4), wall4_22994}; invoke(t44531, NM(204), SITE(28372), t44532, uint32_t(5)); }); });
if (less(({ const Value t44533[] = {Value(6.0)}; call(r_22952, undefined, t44533, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t44534 = P14_22951; ({ const Value t44535[] = {listed({listed({listed({Value((w_22992 - 2.0)), Value((top2_22991 + 1.4))}), listed({Value((w_22992 - 2.0)), Value((top2_22991 + 6.0))})})}), ({ const Value t44536[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_22953, undefined, t44536, uint32_t(1)); }), Value(1.2)}; invoke(t44534, NM(205), SITE(28373), t44535, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_22959, Value(0.52), 0)) {
{
double fl_23004 = (15.0 + double(i32((num(({ const Value t44537[] = {Value(2.0)}; call(r_22952, undefined, t44537, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top2_23005 = (7.0 + (fl_23004 * 3.6)); double w_23006 = (16.0 + (4.0 * num(({ const Value t44538[] = {Value(3.0)}; call(r_22952, undefined, t44538, uint32_t(1)); })))); double a2_23007 = (2.0 + (2.0 * num(({ const Value t44539[] = {Value(4.0)}; call(r_22952, undefined, t44539, uint32_t(1)); })))); Value glass3_23008 = ({ const Value t44540[] = {({ Value t44542 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t44542, double(i32((num(({ const Value t44541[] = {Value(5.0)}; call(r_22952, undefined, t44541, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22953, undefined, t44540, uint32_t(1)); }); Value q2_23009 = ({ Value t44545 = G.NEON3_1911; element(t44545, ({ Value t44544 = G.COLS3_1912; element(t44544, double(i32((num(({ const Value t44543[] = {Value(7.0)}; call(r_22952, undefined, t44543, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t44546 = P14_22951; ({ const Value t44547[] = {Value((a2_23007 - 1.6)), Value(0.0), Value((w_23006 + 3.2)), Value(7.0), ({ const Value t44548[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_22953, undefined, t44548, uint32_t(1)); })}; invoke(t44546, NM(204), SITE(28374), t44547, uint32_t(5)); }); });
(void)f2669((a2_23007 - 1.4), (w_23006 + 2.8), 4.4, i_22954, P14_22951, K_22950, L2_22957, big3_22960, X_22956);
(void)({ const Value t44549 = P14_22951; ({ const Value t44550[] = {Value(a2_23007), Value(7.0), Value(w_23006), Value((top2_23005 - 7.0)), glass3_23008}; invoke(t44549, NM(204), SITE(28375), t44550, uint32_t(5)); }); });
(void)f2668(a2_23007, 7.0, w_23006, (top2_23005 - 7.0), 6.0, fl_23004, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_22954, c2_22958, P14_22951, K_22950, L2_22957);
(void)({ const Value t44551 = P14_22951; ({ const Value t44552[] = {({ const Value t44553 = global(NM(126), SITE(28376)); ({ const Value t44554[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2670, "", 2, {Value(a2_23007), Value(w_23006), Value(top2_23005)}, 2))}; invoke(t44553, NM(127), SITE(28377), t44554, uint32_t(2)); }); }), ({ const Value t44555 = K_22950; ({ const Value t44556[] = {get(K_22950, NM(195), SITE(28378)), Value(0.28)}; invoke(t44555, NM(188), SITE(28379), t44556, uint32_t(2)); }); }), Value(0.7)}; invoke(t44551, NM(205), SITE(28380), t44552, uint32_t(3)); }); });
if (less(({ const Value t44557[] = {Value(6.0)}; call(r_22952, undefined, t44557, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44558 = P14_22951; ({ const Value t44559[] = {listed({listed({Value(a2_23007), Value(top2_23005)}), listed({Value(a2_23007), Value((top2_23005 + 7.0))}), listed({Value((a2_23007 + (w_23006 * 0.6))), Value(top2_23005)})}), glass3_23008}; invoke(t44558, NM(203), SITE(28381), t44559, uint32_t(2)); }); });
} else {
(void)({ const Value t44560 = P14_22951; ({ const Value t44561[] = {Value((a2_23007 + (w_23006 * 0.2))), Value(top2_23005), Value((w_23006 * 0.6)), Value(5.0), glass3_23008}; invoke(t44560, NM(204), SITE(28382), t44561, uint32_t(5)); }); });
}
(void)({ const Value t44562[] = {K_22950, P14_22951, listed({listed({listed({Value(a2_23007), Value(7.0)}), listed({Value(a2_23007), Value(top2_23005)}), listed({Value((a2_23007 + w_23006)), Value(top2_23005)}), listed({Value((a2_23007 + w_23006)), Value(7.0)})})}), q2_23009, Value(1.4)}; call(G.tube4_1918, undefined, t44562, uint32_t(5)); });
if (less(get(L2_22957, NM(179), SITE(28383)), Value(0.01), 1)) {
{
(void)({ const Value t44565 = ({ const Value t44563 = K_22950; ({ const Value t44564[] = {G.RED8_1985, get(L2_22957, NM(179), SITE(28384))}; invoke(t44563, NM(188), SITE(28385), t44564, uint32_t(2)); }); }); set(c2_22958, NM(49), t44565, SITE(28386)); t44565; });
(void)({ const Value t44566 = c2_22958; ({ const Value t44567[] = {Value((num(({ const Value t44568 = P14_22951; ({ const Value t44569[] = {Value((a2_23007 + (w_23006 / 2.0)))}; invoke(t44568, NM(76), SITE(28387), t44569, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t44570 = P14_22951; ({ const Value t44571[] = {Value((top2_23005 + 7.4))}; invoke(t44570, NM(198), SITE(28388), t44571, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t44566, NM(235), SITE(28389), t44567, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_22959, Value(0.66), 0)) {
{
double top2_23012 = 21.0; Value wall4_23013 = ({ const Value t44572[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_22953, undefined, t44572, uint32_t(1)); });
(void)({ const Value t44573 = P14_22951; ({ const Value t44574[] = {Value(0.0), Value(0.0), Value((W6_22955 - 2.0)), Value(top2_23012), wall4_23013}; invoke(t44573, NM(204), SITE(28390), t44574, uint32_t(5)); }); });
(void)f2668(12.0, 5.4, (W6_22955 - 15.0), (top2_23012 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_22954, c2_22958, P14_22951, K_22950, L2_22957);
(void)({ const Value t44575 = P14_22951; ({ const Value t44576[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t44577[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_22953, undefined, t44577, uint32_t(1)); })}; invoke(t44575, NM(204), SITE(28391), t44576, uint32_t(5)); }); });
(void)({ const Value t44578[] = {K_22950, P14_22951, Value(function(w2671, "", 2, {Value(i_22954)}, 2))}; call(G.alive_1366, undefined, t44578, uint32_t(3)); });
(void)f2669(0.0, (W6_22955 - 2.0), 4.6, i_22954, P14_22951, K_22950, L2_22957, big3_22960, X_22956);
(void)({ const Value t44579 = P14_22951; ({ const Value t44580[] = {Value((-0.2)), Value(top2_23012), Value((W6_22955 - 1.6)), Value(0.7), ({ const Value t44581[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_22953, undefined, t44581, uint32_t(1)); })}; invoke(t44579, NM(204), SITE(28392), t44580, uint32_t(5)); }); });
for (Walk t44582(listed({Value(2.0), Value(9.0), Value(16.0)})); t44582.next();) { Value a2_23027 = t44582.now();
(void)({ const Value t44583[] = {K_22950, P14_22951, a2_23027, Value(7.5), Value((2.0 + double(i32(num(a2_23027)) & i32(3.0)))), ({ const Value t44584[] = {listed({Value(80.0), Value(116.0), Value(58.0)})}; call(mat5_22953, undefined, t44584, uint32_t(1)); })}; call(G.plant2_1960, undefined, t44583, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_22959, Value(0.94), 0)) {
{
{ Box* e_23028 = box(Value(0.0));
for (bool t44585 = false;; t44585 = true) { if (t44585) { e_23028 = box(e_23028->v); (e_23028->v = Value((num(e_23028->v) + 1.0)));
 } if (!less(e_23028->v, Value(4.0), 0)) break;
{
double G14_23029 = 5.2; Value rr2_23030 = Value(function(w2672, "rr2", 1, {K_22950, Value(i_22954), Value(reinterpret_cast<uint64_t>(e_23028), 0)}, 2));
if (less(f2672(Value(0.0), K_22950, i_22954, e_23028), Value(0.95), 1)) {
continue;
}
(void)({ Value t44591 = ({ const Value t44586[] = {K_22950, ({ const Value t44587 = P14_22951; ({ const Value t44588[] = {Value(((num(e_23028->v) * G14_23029) + 0.4))}; invoke(t44587, NM(76), SITE(28393), t44588, uint32_t(1)); }); }), ({ const Value t44589 = P14_22951; ({ const Value t44590[] = {Value(0.0)}; invoke(t44589, NM(198), SITE(28394), t44590, uint32_t(1)); }); }), get(P14_22951, NM(191), SITE(28395)), get(P14_22951, NM(196), SITE(28396))}; call(G.pen4_1916, undefined, t44586, uint32_t(5)); }); Value t44592 = add(Value((i_22954 * 5.0)), e_23028->v); f2626(K_22950, t44591, rr2_23030, mat5_22953, t44592, G14_23029, Value(((X_22956 + (num(e_23028->v) * G14_23029)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t44593[] = {Value(8.0)}; call(r_22952, undefined, t44593, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t44594 = P14_22951; ({ const Value t44595[] = {Value(2.0), Value(0.0), Value((W6_22955 - 5.0)), Value(1.1), ({ const Value t44596[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_22953, undefined, t44596, uint32_t(1)); })}; invoke(t44594, NM(204), SITE(28397), t44595, uint32_t(5)); }); });
(void)({ const Value t44597[] = {K_22950, P14_22951, Value(3.0), Value(12.0), Value(3.0), ({ const Value t44598[] = {listed({Value(78.0), Value(112.0), Value(58.0)})}; call(mat5_22953, undefined, t44598, uint32_t(1)); })}; call(G.plant2_1960, undefined, t44597, uint32_t(6)); });
(void)({ const Value t44599 = P14_22951; ({ const Value t44600[] = {({ const Value t44601[] = {Value(double(i32(i_22954) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_1930, undefined, t44601, uint32_t(7)); }), ({ const Value t44602[] = {listed({Value(66.0), Value(96.0), Value(54.0)})}; call(mat5_22953, undefined, t44602, uint32_t(1)); })}; invoke(t44599, NM(203), SITE(28398), t44600, uint32_t(2)); }); });
(void)({ const Value t44603 = P14_22951; ({ const Value t44604[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t44605[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_22953, undefined, t44605, uint32_t(1)); })}; invoke(t44603, NM(203), SITE(28399), t44604, uint32_t(2)); }); });
(void)({ const Value t44606 = P14_22951; ({ const Value t44607[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t44608[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_22953, undefined, t44608, uint32_t(1)); })}; invoke(t44606, NM(204), SITE(28400), t44607, uint32_t(5)); }); });
(void)({ const Value t44609 = P14_22951; ({ const Value t44610[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t44611[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_22953, undefined, t44611, uint32_t(1)); })}; invoke(t44609, NM(456), SITE(28401), t44610, uint32_t(2)); }); });
(void)({ const Value t44612[] = {K_22950, P14_22951, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_1911, NM(1067), SITE(28402)), Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t44612, uint32_t(6)); });
}
} else {
{
double fl_23032 = (8.0 + double(i32((num(({ const Value t44613[] = {Value(9.0)}; call(r_22952, undefined, t44613, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t44614 = P14_22951; ({ const Value t44615[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_23032 * 3.3)), ({ const Value t44616[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_22953, undefined, t44616, uint32_t(1)); })}; invoke(t44614, NM(204), SITE(28403), t44615, uint32_t(5)); }); });
(void)({ const Value t44617 = P14_22951; ({ const Value t44618[] = {({ const Value t44621 = ({ const Value t44619 = global(NM(126), SITE(28404)); ({ const Value t44620[] = {made(SHAPE(9), {Value(fl_23032)}), Value(function(w2673, "", 2, {}, 2))}; invoke(t44619, NM(127), SITE(28405), t44620, uint32_t(2)); }); }); ({ const Value t44622[] = {({ const Value t44623 = global(NM(126), SITE(28406)); ({ const Value t44624[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w2674, "", 2, {Value(fl_23032)}, 2))}; invoke(t44623, NM(127), SITE(28407), t44624, uint32_t(2)); }); })}; invoke(t44621, NM(360), SITE(28408), t44622, uint32_t(1)); }); }), ({ const Value t44625[] = {K_22950, Value(0.28)}; call(G.shade5_1987, undefined, t44625, uint32_t(2)); }), Value(0.7)}; invoke(t44617, NM(205), SITE(28409), t44618, uint32_t(3)); }); });
(void)({ const Value t44626 = P14_22951; ({ const Value t44627[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_23032 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_23032 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_23032 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_23032 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_23032 * 3.3) + 11.0))})})}), ({ const Value t44628[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_22953, undefined, t44628, uint32_t(1)); }), Value(1.6)}; invoke(t44626, NM(205), SITE(28410), t44627, uint32_t(3)); }); });
if (less(get(L2_22957, NM(179), SITE(28411)), Value(0.01), 1)) {
(void)({ const Value t44629[] = {K_22950, P14_22951, listed({listed({Value(22.0), Value(((fl_23032 * 3.3) + 14.0))})}), G.RED8_1985, Value(1.0), Value(1.0)}; call(G.lampRow_1966, undefined, t44629, uint32_t(6)); });
}
}
}
return undefined;
}
// function 70386
Value w2671(const Call& c) { Globals& G = *now_; (void)c;   const double i_22954 = num(c.fn->held_()[0]);  Value K2_23014 = c[0]; Value P15_23015 = c[1]; 
const Value t44696 = K2_23014; needObject(t44696); Value c3_23016 = get(t44696, NM(99), SITE(28443)); Value L3_23017 = get(t44696, NM(190), SITE(28444)); Value time_23018 = get(t44696, NM(94), SITE(28445)); double T4_23019 = ((num(time_23018) / 6.0) + i_22954); double k_23020 = Jmod((Jmod(std::floor(T4_23019), 3.0) + 3.0), 3.0); double v_23021 = (T4_23019 - std::floor(T4_23019)); Value q2_23022 = ({ Value t44697 = G.NEON3_1911; element(t44697, element(G.COLS3_1912, Jmod(double(i32(i_22954) & i32(255.0)), 7.0))); }); Value q22_23023 = ({ Value t44698 = G.NEON3_1911; element(t44698, element(G.COLS3_1912, Jmod(double(i32((i_22954 + 2.0)) & i32(255.0)), 7.0))); }); double on13_23024 = (0.4 + (0.6 * num(get(L3_23017, NM(179), SITE(28446)))));
(void)({ const Value t44699 = c3_23016; invoke(t44699, NM(54), SITE(28447), nullptr, uint32_t(0)); });
(void)({ const Value t44700 = c3_23016; invoke(t44700, NM(132), SITE(28448), nullptr, uint32_t(0)); });
(void)({ const Value t44701 = c3_23016; ({ const Value t44702[] = {({ const Value t44703 = P15_23015; ({ const Value t44704[] = {Value(0.9)}; invoke(t44703, NM(76), SITE(28449), t44704, uint32_t(1)); }); }), ({ const Value t44705 = P15_23015; ({ const Value t44706[] = {Value(18.7)}; invoke(t44705, NM(198), SITE(28450), t44706, uint32_t(1)); }); }), Value((9.8 * num(get(P15_23015, NM(191), SITE(28451))))), Value((12.4 * num(get(P15_23015, NM(191), SITE(28452)))))}; invoke(t44701, NM(227), SITE(28453), t44702, uint32_t(4)); }); });
(void)({ const Value t44707 = c3_23016; invoke(t44707, NM(254), SITE(28454), nullptr, uint32_t(0)); });
(void)({ const Value t44708 = P15_23015; ({ const Value t44709[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t44710 = K2_23014; ({ const Value t44711[] = {({ const Value t44712 = K2_23014; ({ const Value t44713[] = {G.BLACK11_1984, q2_23022, Value((0.3 * on13_23024))}; invoke(t44712, NM(189), SITE(28455), t44713, uint32_t(3)); }); })}; invoke(t44710, NM(188), SITE(28456), t44711, uint32_t(1)); }); }), Value(false)}; invoke(t44708, NM(204), SITE(28457), t44709, uint32_t(6)); }); });
if ((k_23020 == 0.0)) {
{ double e_23025 = 0.0;
for (; (e_23025 < 7.0); (e_23025 = (e_23025 + 1.0))) {
(void)({ const Value t44715 = P15_23015; ({ const Value t44716[] = {Value((1.6 + (e_23025 * 1.4))), Value((6.3 + Jmod(((v_23021 * 14.0) + (e_23025 * 5.3)), 14.0))), Value(0.8), ({ const Value t44717 = K2_23014; ({ const Value t44718[] = {(truthy(double(i32(e_23025) & i32(1.0))) ? q2_23022 : q22_23023), Value((0.8 * on13_23024))}; invoke(t44717, NM(188), SITE(28458), t44718, uint32_t(2)); }); }), Value(false)}; invoke(t44715, NM(207), SITE(28459), t44716, uint32_t(5)); }); });
} }
} else {
if ((k_23020 == 1.0)) {
{ double e_23026 = 0.0;
for (; (e_23026 < 5.0); (e_23026 = (e_23026 + 1.0))) {
(void)({ const Value t44720 = P15_23015; ({ const Value t44721[] = {listed({listed({Value((((-6.0) + (v_23021 * 8.0)) + (e_23026 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_23021 * 8.0)) + (e_23026 * 4.0))), Value(18.7)}), listed({Value(((v_23021 * 8.0) + (e_23026 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_23021 * 8.0)) + (e_23026 * 4.0))), Value(6.3)})}), ({ const Value t44722 = K2_23014; ({ const Value t44723[] = {q22_23023, Value((0.5 * on13_23024))}; invoke(t44722, NM(188), SITE(28460), t44723, uint32_t(2)); }); }), Value(false)}; invoke(t44720, NM(203), SITE(28461), t44721, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t44724 = P15_23015; ({ const Value t44725[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_23021))), null, Value(true)}; invoke(t44724, NM(207), SITE(28462), t44725, uint32_t(5)); }); });
(void)({ const Value t44726 = P15_23015; ({ const Value t44727[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_23021) - 1.0))))), ({ const Value t44728 = K2_23014; ({ const Value t44729[] = {q2_23022, Value((0.8 * on13_23024))}; invoke(t44728, NM(188), SITE(28463), t44729, uint32_t(2)); }); }), Value(false)}; invoke(t44726, NM(207), SITE(28464), t44727, uint32_t(5)); }); });
(void)({ const Value t44730 = P15_23015; ({ const Value t44731[] = {TX(1871), Value(5.8), Value(11.4), Value(2.4), ({ const Value t44732 = K2_23014; ({ const Value t44733[] = {G.WHITE13_1982, Value(on13_23024)}; invoke(t44732, NM(188), SITE(28465), t44733, uint32_t(2)); }); })}; invoke(t44730, NM(60), SITE(28466), t44731, uint32_t(5)); }); });
}
}
}
(void)({ const Value t44734 = c3_23016; invoke(t44734, NM(61), SITE(28467), nullptr, uint32_t(0)); });
(void)({ const Value t44735[] = {K2_23014, ({ const Value t44736 = P15_23015; ({ const Value t44737[] = {Value(5.8)}; invoke(t44736, NM(76), SITE(28468), t44737, uint32_t(1)); }); }), ({ const Value t44738 = P15_23015; ({ const Value t44739[] = {Value(12.4)}; invoke(t44738, NM(198), SITE(28469), t44739, uint32_t(1)); }); }), Value((11.0 * num(get(P15_23015, NM(191), SITE(28470))))), q2_23022, Value((0.3 * num(get(L3_23017, NM(179), SITE(28471)))))}; call(G.glow2_1917, undefined, t44735, uint32_t(6)); });
return undefined;
}
// mudhouse 71860
Value f2703(Value K_23304, Value P14_23305, Value mat5_23306, Value r_23307, Value w_23308, Value h4_23309, Value col_23310, bool big3_23311) { Globals& G = *now_; 
Value c1_23312 = ({ const Value t45172[] = {col_23310}; call(mat5_23306, undefined, t45172, uint32_t(1)); });
(void)({ const Value t45173 = P14_23305; ({ const Value t45174[] = {listed({listed({Value((((-num(w_23308)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_23308)) / 2.0)), h4_23309}), listed({Value((num(w_23308) / 2.0)), h4_23309}), listed({Value(((num(w_23308) / 2.0) + 0.2)), Value(0.0)})}), c1_23312}; invoke(t45173, NM(203), SITE(28755), t45174, uint32_t(2)); }); });
if (big3_23311) {
{
{ double e_23313 = 0.0;
for (; ({ double t45176 = e_23313; (t45176 < (num(w_23308) / 1.1)); }); (e_23313 = (e_23313 + 1.0))) {
(void)({ const Value t45177 = P14_23305; ({ const Value t45178[] = {Value((({ double t45179 = ((-num(w_23308)) / 2.0); (t45179 + (e_23313 * 1.1)); }) + 0.1)), h4_23309, Value(0.55), Value(0.45), c1_23312}; invoke(t45177, NM(204), SITE(28756), t45178, uint32_t(5)); }); });
} }
(void)({ const Value t45180 = P14_23305; ({ const Value t45181[] = {listed({listed({listed({Value(((-num(w_23308)) / 2.0)), Value((num(h4_23309) - 0.3))}), listed({Value((num(w_23308) / 2.0)), Value((num(h4_23309) - 0.3))})})}), ({ const Value t45182[] = {K_23304, Value(0.2)}; call(G.shade6_2026, undefined, t45182, uint32_t(2)); }), Value(0.8)}; invoke(t45180, NM(205), SITE(28757), t45181, uint32_t(3)); }); });
}
}
(void)({ const Value t45183 = P14_23305; ({ const Value t45184[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t45185[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_23306, undefined, t45185, uint32_t(1)); })}; invoke(t45183, NM(456), SITE(28758), t45184, uint32_t(2)); }); });
for (Walk t45186(listed({Value((-1.0)), Value(1.0)})); t45186.next();) { Value d_23314 = t45186.now();
if (less(w_23308, Value(5.0), 1)) {
(void)({ const Value t45187 = P14_23305; ({ const Value t45188[] = {Value((((num(d_23314) * num(w_23308)) * 0.32) - 0.3)), Value((num(h4_23309) * 0.6)), Value(0.6), Value(0.7), ({ const Value t45189[] = {K_23304, ({ const Value t45190[] = {add(Value(30.0), d_23314)}; call(r_23307, undefined, t45190, uint32_t(1)); })}; call(G.pane3_1915, undefined, t45189, uint32_t(2)); })}; invoke(t45187, NM(204), SITE(28759), t45188, uint32_t(5)); }); });
}
}
return undefined;
}
// spread2 77822
double f2781(double n3_24011, Box* i_24004, Value world_23992) { Globals& G = *now_; 
Value v_24012 = ({ double t46612 = ((num(i_24004->v) * 0.6180339887) * ((n3_24011 == 1.0) ? 1.0 : 2.0)); add(Value(t46612), ({ const Value t46611[] = {get(world_23992, NM(72), SITE(29628)), Value(2370.0), Value(n3_24011)}; call(G.hash_29, undefined, t46611, uint32_t(3)); })); });
return (num(v_24012) - std::floor(num(v_24012)));
}
// done2 78316
Value f2804(Box* l_24210, Value c2_24191, Value PX_24195, double z1_24203, Value PY_24196, Value K_24190, double z0_24204, Value css11_24192, Value mixc12_24193, Value L2_24194, Value sky2_24209) { Globals& G = *now_; 
if (less(lengthOf(l_24210->v, SITE(29843)), Value(2.0), 0)) {
{
(void)(l_24210->v = Value(array()));
return undefined;
}
}
(void)({ const Value t47041 = c2_24191; invoke(t47041, NM(132), SITE(29844), nullptr, uint32_t(0)); });
(void)({ const Value t47042 = l_24210->v; ({ const Value t47043[] = {Value(function(w2805, "", 2, {c2_24191, PX_24195, Value(z1_24203), PY_24196, K_24190}, 2))}; invoke(t47042, NM(12), SITE(29845), t47043, uint32_t(1)); }); });
for (Walk t47044(({ const Value t47046 = ({ const Value t47045 = l_24210->v; invoke(t47045, NM(187), SITE(29846), nullptr, uint32_t(0)); }); invoke(t47046, NM(177), SITE(29847), nullptr, uint32_t(0)); })); t47044.next();) { Value X_24216 = t47044.now();
(void)({ const Value t47047 = c2_24191; ({ const Value t47048[] = {({ const Value t47049[] = {X_24216, Value(z0_24204)}; call(PX_24195, undefined, t47049, uint32_t(2)); }), add(({ const Value t47050[] = {({ const Value t47051[] = {K_24190, X_24216}; call(G.levOf_2246, undefined, t47051, uint32_t(2)); }), Value(z0_24204)}; call(PY_24196, undefined, t47050, uint32_t(2)); }), Value(1.0))}; invoke(t47047, NM(138), SITE(29848), t47048, uint32_t(2)); }); });
}
(void)({ const Value t47052 = c2_24191; invoke(t47052, NM(137), SITE(29849), nullptr, uint32_t(0)); });
Value g_24213 = ({ const Value t47053 = c2_24191; ({ const Value t47054[] = {Value(0.0), ({ const Value t47055[] = {({ const Value t47056[] = {K_24190, element(l_24210->v, 0.0)}; call(G.levOf_2246, undefined, t47056, uint32_t(2)); }), Value(z1_24203)}; call(PY_24196, undefined, t47055, uint32_t(2)); }), Value(0.0), ({ const Value t47057[] = {({ const Value t47058[] = {K_24190, element(l_24210->v, 0.0)}; call(G.levOf_2246, undefined, t47058, uint32_t(2)); }), Value(z0_24204)}; call(PY_24196, undefined, t47057, uint32_t(2)); })}; invoke(t47053, NM(225), SITE(29850), t47054, uint32_t(4)); }); });
(void)({ const Value t47059 = g_24213; ({ const Value t47060[] = {Value(0.0), ({ const Value t47061[] = {({ const Value t47062[] = {({ const Value t47063[] = {({ const Value t47064 = L2_24194; ({ const Value t47065[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t47064, NM(229), SITE(29851), t47065, uint32_t(1)); }); }), sky2_24209, Value(0.24)}; call(mixc12_24193, undefined, t47063, uint32_t(3)); }), get(L2_24194, NM(62), SITE(29852)), Value(0.25)}; call(mixc12_24193, undefined, t47062, uint32_t(3)); })}; call(css11_24192, undefined, t47061, uint32_t(1)); })}; invoke(t47059, NM(226), SITE(29853), t47060, uint32_t(2)); }); });
(void)({ const Value t47066 = g_24213; ({ const Value t47067[] = {Value(0.3), ({ const Value t47068[] = {({ const Value t47069[] = {({ const Value t47070 = L2_24194; ({ const Value t47071[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t47070, NM(229), SITE(29854), t47071, uint32_t(1)); }); }), sky2_24209, Value(0.16)}; call(mixc12_24193, undefined, t47069, uint32_t(3)); })}; call(css11_24192, undefined, t47068, uint32_t(1)); })}; invoke(t47066, NM(226), SITE(29855), t47067, uint32_t(2)); }); });
(void)({ const Value t47072 = g_24213; ({ const Value t47073[] = {Value(1.0), ({ const Value t47074[] = {({ const Value t47075[] = {({ const Value t47076 = L2_24194; ({ const Value t47077[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t47076, NM(229), SITE(29856), t47077, uint32_t(1)); }); }), sky2_24209, Value(0.12)}; call(mixc12_24193, undefined, t47075, uint32_t(3)); })}; call(css11_24192, undefined, t47074, uint32_t(1)); })}; invoke(t47072, NM(226), SITE(29857), t47073, uint32_t(2)); }); });
(void)({ const Value t47078 = g_24213; set(c2_24191, NM(49), t47078, SITE(29858)); t47078; });
(void)({ const Value t47079 = c2_24191; invoke(t47079, NM(134), SITE(29859), nullptr, uint32_t(0)); });
(void)(l_24210->v = Value(array()));
return undefined;
}
// t 83599
Value f2922(Value q2_25228, Value K_25216) { 
return ({ const Value t49489 = K_25216; ({ const Value t49490[] = {({ const Value t49491 = K_25216; ({ const Value t49492[] = {({ const Value t49493 = get(K_25216, NM(190), SITE(31316)); ({ const Value t49494[] = {q2_25228}; invoke(t49493, NM(229), SITE(31317), t49494, uint32_t(1)); }); }), get(get(K_25216, NM(190), SITE(31318)), NM(62), SITE(31319)), Value(0.1)}; invoke(t49491, NM(189), SITE(31320), t49492, uint32_t(3)); }); })}; invoke(t49489, NM(188), SITE(31321), t49490, uint32_t(1)); }); });
}
// at11 85300
Value f3109(Value az_26390, double h4_26391, Value turn4_26351, Value v0_26384) { 
return ({ const Value t52231[] = {add(v0_26384, az_26390), Value(h4_26391)}; call(turn4_26351, undefined, t52231, uint32_t(2)); });
}
// function 85322
Value w3111(const Call& c) { (void)c;   const Value c2_26354 = c.fn->held_()[0];  Value p_26403 = c[0]; Value i_26404 = c[1]; 
return ({ const Value t52232 = c2_26354; const Value t52233 = element(t52232, (truthy(i_26404) ? TX(87) : TX(88))); ({ const Value t52234[] = {element(p_26403, 0.0), element(p_26403, 1.0)}; call(t52233, t52232, t52234, uint32_t(2)); }); });
}
// rockRoof 85780
Value f3123(Value K_26552, Value q2_26553, double a2_26554, double b_26555) { Globals& G = *now_; 
const Value t52531 = K_26552; needObject(t52531); Value c2_26556 = get(t52531, NM(99), SITE(33161)); Value f3_26557 = get(t52531, NM(154), SITE(33162)); Value dz_26558 = get(t52531, NM(249), SITE(33163)); Value PX_26559 = get(t52531, NM(260), SITE(33164)); Value PY_26560 = get(t52531, NM(261), SITE(33165)); double m3_26561 = (num(f3_26557) / num(add(G.Z0_2480, dz_26558)));
(void)({ const Value t52532 = c2_26556; invoke(t52532, NM(132), SITE(33166), nullptr, uint32_t(0)); });
(void)({ const Value t52533 = c2_26556; ({ const Value t52534[] = {({ const Value t52535[] = {Value(a2_26554), G.Z0_2480}; call(PX_26559, undefined, t52535, uint32_t(2)); }), ({ const Value t52536[] = {({ Value t52537 = f3124(a2_26554, K_26552); add(t52537, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26560, undefined, t52536, uint32_t(2)); })}; invoke(t52533, NM(139), SITE(33167), t52534, uint32_t(2)); }); });
(void)({ const Value t52538 = c2_26556; ({ const Value t52539[] = {({ const Value t52540[] = {Value(b_26555), G.Z0_2480}; call(PX_26559, undefined, t52540, uint32_t(2)); }), ({ const Value t52541[] = {({ Value t52542 = f3124(b_26555, K_26552); add(t52542, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26560, undefined, t52541, uint32_t(2)); })}; invoke(t52538, NM(138), SITE(33168), t52539, uint32_t(2)); }); });
(void)({ const Value t52543 = c2_26556; ({ const Value t52544[] = {({ const Value t52545[] = {Value(b_26555), G.Z0_2480}; call(PX_26559, undefined, t52545, uint32_t(2)); }), ({ const Value t52546[] = {add(({ Value t52547 = f3124(b_26555, K_26552); add(t52547, Value(G.H3_2482)); }), Value(1.0)), G.Z0_2480}; call(PY_26560, undefined, t52546, uint32_t(2)); })}; invoke(t52543, NM(138), SITE(33169), t52544, uint32_t(2)); }); });
(void)({ const Value t52548 = c2_26556; ({ const Value t52549[] = {({ const Value t52550[] = {Value(a2_26554), G.Z0_2480}; call(PX_26559, undefined, t52550, uint32_t(2)); }), ({ const Value t52551[] = {add(({ Value t52552 = f3124(a2_26554, K_26552); add(t52552, Value(G.H3_2482)); }), Value(1.0)), G.Z0_2480}; call(PY_26560, undefined, t52551, uint32_t(2)); })}; invoke(t52548, NM(138), SITE(33170), t52549, uint32_t(2)); }); });
(void)({ const Value t52553 = c2_26556; invoke(t52553, NM(137), SITE(33171), nullptr, uint32_t(0)); });
(void)({ const Value t52555 = ({ const Value t52554[] = {K_26552, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit3_2490, undefined, t52554, uint32_t(3)); }); set(c2_26556, NM(49), t52555, SITE(33172)); t52555; });
(void)({ const Value t52556 = c2_26556; invoke(t52556, NM(134), SITE(33173), nullptr, uint32_t(0)); });
(void)({ const Value t52559 = ({ const Value t52557 = K_26552; ({ const Value t52558[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t52557, NM(188), SITE(33174), t52558, uint32_t(2)); }); }); set(c2_26556, NM(131), t52559, SITE(33175)); t52559; });
(void)({ const double t52560 = 1.0; set(c2_26556, NM(135), Value(t52560), SITE(33176)); t52560; });
(void)({ const Value t52561 = c2_26556; invoke(t52561, NM(136), SITE(33177), nullptr, uint32_t(0)); });
(void)({ const Value t52562 = c2_26556; invoke(t52562, NM(132), SITE(33178), nullptr, uint32_t(0)); });
{ double X_26564 = (std::ceil((a2_26554 / 3.0)) * 3.0);
for (; (X_26564 < b_26555); (void)(X_26564 = (X_26564 + 3.0))) {
{
(void)({ const Value t52564 = c2_26556; ({ const Value t52565[] = {({ const Value t52566[] = {Value(X_26564), G.Z0_2480}; call(PX_26559, undefined, t52566, uint32_t(2)); }), ({ const Value t52567[] = {add(({ Value t52568 = f3124(X_26564, K_26552); add(t52568, Value(G.H3_2482)); }), Value(0.5)), G.Z0_2480}; call(PY_26560, undefined, t52567, uint32_t(2)); })}; invoke(t52564, NM(139), SITE(33179), t52565, uint32_t(2)); }); });
(void)({ const Value t52569 = c2_26556; ({ const Value t52570[] = {({ const Value t52571[] = {Value((X_26564 + 0.6)), G.Z0_2480}; call(PX_26559, undefined, t52571, uint32_t(2)); }), ({ const Value t52572[] = {add(({ Value t52573 = f3124(X_26564, K_26552); add(t52573, Value(G.H3_2482)); }), Value(2.4)), G.Z0_2480}; call(PY_26560, undefined, t52572, uint32_t(2)); })}; invoke(t52569, NM(138), SITE(33180), t52570, uint32_t(2)); }); });
}
} }
(void)({ const Value t52576 = ({ const Value t52574 = K_26552; ({ const Value t52575[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t52574, NM(188), SITE(33181), t52575, uint32_t(2)); }); }); set(c2_26556, NM(131), t52576, SITE(33182)); t52576; });
(void)({ const double t52577 = Jmax(1.0, (0.07 * m3_26561)); set(c2_26556, NM(135), Value(t52577), SITE(33183)); t52577; });
(void)({ const Value t52578 = c2_26556; invoke(t52578, NM(136), SITE(33184), nullptr, uint32_t(0)); });
return undefined;
}
// gateFace 86084
Value f3151(Value B8_26758, double w_26759, double h4_26760, Value inner2_26761) { Globals& G = *now_; 
Value face4_26762 = ({ const Value t53040 = (truthy(inner2_26761) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t53041[] = {Value(function(w3152, "", 1, {}, 2))}; invoke(t53040, NM(41), SITE(33433), t53041, uint32_t(1)); }); }); double x_26763 = ((-w_26759) / 2.0);
for (Walk t53042(listed({Value(0.0), Value(1.0)})); t53042.next();) { Value e_26765 = t53042.now();
{
double y_26766 = ((num(e_26765) * h4_26760) / 2.0);
(void)({ const Value t53043 = B8_26758; ({ const Value t53044[] = {Value(x_26763), Value(y_26766), Value(w_26759), Value((h4_26760 / 2.0)), face4_26762, Value(0.0)}; invoke(t53043, NM(204), SITE(33434), t53044, uint32_t(6)); }); });
for (Walk t53045(listed({Value(0.9), Value(1.5), Value(2.1)})); t53045.next();) { Value r_26767 = t53045.now();
(void)({ const Value t53046 = B8_26758; ({ const Value t53047[] = {Value(x_26763), (truthy(e_26765) ? add(add(Value(y_26766), r_26767), Value(0.2)) : Value((((y_26766 + (h4_26760 / 2.0)) - num(r_26767)) - 0.4))), Value(w_26759), Value(0.14), ({ const Value t53048 = face4_26762; ({ const Value t53049[] = {Value(function(w3153, "", 1, {}, 2))}; invoke(t53048, NM(41), SITE(33435), t53049, uint32_t(1)); }); }), Value(0.0)}; invoke(t53046, NM(204), SITE(33436), t53047, uint32_t(6)); }); });
}
{ double u_26769 = 1.0;
for (; (u_26769 < 6.0); (u_26769 = (u_26769 + 1.0))) {
(void)({ const Value t53051 = B8_26758; ({ const Value t53052[] = {Value(((x_26763 + ((w_26759 * u_26769) / 6.0)) - 0.03)), Value(y_26766), Value(0.06), Value((h4_26760 / 2.0)), ({ const Value t53053 = face4_26762; ({ const Value t53054[] = {Value(function(w3154, "", 1, {}, 2))}; invoke(t53053, NM(41), SITE(33437), t53054, uint32_t(1)); }); }), Value(0.0)}; invoke(t53051, NM(204), SITE(33438), t53052, uint32_t(6)); }); });
} }
(void)({ const Value t53055[] = {B8_26758, Value(x_26763), Value((truthy(e_26765) ? (y_26766 + 0.3) : ((y_26766 + (h4_26760 / 2.0)) - 0.75))), Value(w_26759), Value(0.45)}; call(G.hazard_2500, undefined, t53055, uint32_t(5)); });
(void)({ const Value t53056 = B8_26758; ({ const Value t53057[] = {Value(x_26763), Value((truthy(e_26765) ? y_26766 : ((y_26766 + (h4_26760 / 2.0)) - 0.16))), Value(w_26759), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t53056, NM(204), SITE(33439), t53057, uint32_t(6)); }); });
}
}
return undefined;
}
// r 89312
Value f3274(Value e_27698, Value sd_27647, Value z_27666, Box* i_27670) { Globals& G = *now_; 
return ({ const Value t54961[] = {sd_27647, add(add(Value(4300.0), z_27666), e_27698), i_27670->v}; call(G.hash_29, undefined, t54961, uint32_t(3)); });
}
Value w3274(const Call& c) { (void)c; const Value sd_27647 = c.fn->held_()[0]; const Value z_27666 = c.fn->held_()[1]; Box* i_27670 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3274(c[0], sd_27647, z_27666, i_27670)); }
// function 90326
Value w3378(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28449 = c.fn->held_()[0];  Value X_28458 = c[0]; 
Value q2_28459 = ({ const Value t56970[] = {K_28449, X_28458}; call(G.lookAt2_2696, undefined, t56970, uint32_t(2)); });
return ({ const Value t56978 = ({ const bool t56975 = (equal(({ Value t56972; t56972 = ({ const Value t56973 = q2_28459; if (t56973.none()) goto L56971; get(t56973, NM(351), SITE(35641)); }); L56971: t56972; }), TX(301)) && (std::fabs((num(X_28458) - num(get(q2_28459, NM(523), SITE(35642))))) > 130.0)); !t56975 ? Value(t56975) : ({ const Value t56974[] = {K_28449, X_28458}; call(G.stretch_2727, undefined, t56974, uint32_t(2)); }); }); !truthy(t56978) ? t56978 : ({ const Value t56976 = K_28449; ({ const Value t56977[] = {X_28458, Value(40.0)}; invoke(t56976, NM(269), SITE(35643), t56977, uint32_t(2)); }); }); });
}
// zojo 91002
Value f3429(Value K_28828, Value i_28829, Value T4_28830) { Globals& G = *now_; 
Value P14_28831 = ({ const Value t58059[] = {K_28828, T4_28830}; call(G.at6_2743, undefined, t58059, uint32_t(2)); }); Value s2_28832 = get(i_28829, NM(72), SITE(36121));
(void)({ const Value t58060[] = {K_28828, P14_28831, listed({listed({Value((-17.0)), Value(12.0), TX(2111)}), listed({Value(17.0), Value(13.0), TX(2118)}), listed({Value((-23.0)), Value(11.0), TX(2103)}), listed({Value(23.0), Value(9.0), TX(2111)})}), s2_28832}; call(G.trees_2748, undefined, t58060, uint32_t(4)); });
(void)f3390(K_28828, P14_28831, 0.0, 20.0, made(SHAPE(538), {Value(1.0), TX(2186), Value(1.0)}));
Value f3_28833 = ({ const Value t58061[] = {K_28828}; call(G.near6_1913, undefined, t58061, uint32_t(1)); });
for (Walk t58062(listed({Value((-1.0)), Value(1.0)})); t58062.next();) { Value d_28834 = t58062.now();
{
(void)({ const Value t58063 = P14_28831; ({ const Value t58064[] = {Value(((num(d_28834) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t58065[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_28833, undefined, t58065, uint32_t(1)); })}; invoke(t58063, NM(204), SITE(36122), t58064, uint32_t(5)); }); });
(void)({ const Value t58066 = P14_28831; ({ const Value t58067[] = {listed({listed({Value(((num(d_28834) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_28834) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_28834) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_28834) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t58068[] = {element(G.TILE5_2731, 0.0)}; call(f3_28833, undefined, t58068, uint32_t(1)); })}; invoke(t58066, NM(203), SITE(36123), t58067, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3429(const Call& c) { (void)c;  return Value(f3429(c[0], c[1], c[2])); }
// function 91317
Value w3449(const Call& c) { (void)c;   const Value a2_29060 = c.fn->held_()[0];  Value __29061 = c[0]; Value e_29062 = c[1]; 
return listed({listed({Value(({ double t58862 = (num(a2_29060) - 15.0); (t58862 + (num(e_29062) * 5.0)); })), Value(0.7)}), listed({Value(({ double t58863 = (num(a2_29060) - 15.0); (t58863 + (num(e_29062) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_29062) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// moveTo 94873
Value w3492(const Call& c) { (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1]; Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_29378 = c[0]; Value y_29379 = c[1]; 
(void)(cur_29345->v = null);
(void)f3489(self, x_29378, y_29379, undefined, cur_29345, subs_29344, M6_29343);
(void)({ const Value t59586 = get(own8_29342, NM(139), SITE(36915)); ({ const Value t59587[] = {self, x_29378, y_29379}; invoke(t59586, NM(272), SITE(36916), t59587, uint32_t(3)); }); });
return undefined;
}
// function 97950
Value w3584(const Call& c) { (void)c;   const Value l_30027 = c.fn->held_()[0];  Value a2_30043 = c[0]; Value b_30044 = c[1]; 
return Value(({ double t60877 = ({ Value t60875 = get(element(l_30027, b_30044), NM(32), SITE(37837)); (num(t60875) * num(get(element(l_30027, b_30044), NM(155), SITE(37838)))); }); (t60877 - ({ Value t60876 = get(element(l_30027, a2_30043), NM(32), SITE(37839)); (num(t60876) * num(get(element(l_30027, a2_30043), NM(155), SITE(37840)))); })); }));
}
// sheetOf 99022
Value f3748(Value tone3_30940, Value key7_30941, double w_30942) { Globals& G = *now_; if (missing(w_30942)) w_30942 = 32.0; 
Value s2_30943 = ({ const Value t62169 = G.kept8_3028; ({ const Value t62170[] = {key7_30941}; invoke(t62169, NM(147), SITE(38926), t62170, uint32_t(1)); }); });
if (!truthy(s2_30943)) {
{
if (less(get(G.kept8_3028, NM(148), SITE(38927)), Value(3.0), 1)) {
(void)({ const Value t62171 = G.kept8_3028; ({ const Value t62172[] = {get(({ const Value t62174 = ({ const Value t62173 = G.kept8_3028; invoke(t62173, NM(415), SITE(38928), nullptr, uint32_t(0)); }); invoke(t62174, NM(469), SITE(38929), nullptr, uint32_t(0)); }), NM(470), SITE(38930))}; invoke(t62171, NM(471), SITE(38931), t62172, uint32_t(1)); }); });
}
(void)(s2_30943 = ({ const Value t62175 = global(NM(30), SITE(38932)); ({ const Value t62176[] = {TX(303)}; invoke(t62175, NM(591), SITE(38933), t62176, uint32_t(1)); }); }));
(void)({ Value t62178 = s2_30943; ({ const double t62177 = (G.FANS_3017 * w_30942); set(t62178, NM(51), Value(t62177), SITE(38934)); t62177; }); });
(void)({ Value t62180 = s2_30943; ({ const double t62179 = ((G.FRAMES_3018 * 2.0) * w_30942); set(t62180, NM(338), Value(t62179), SITE(38935)); t62179; }); });
(void)f3746(({ const Value t62181 = s2_30943; ({ const Value t62182[] = {TX(304)}; invoke(t62181, NM(592), SITE(38936), t62182, uint32_t(1)); }); }), w_30942, tone3_30940);
(void)({ const Value t62183 = G.kept8_3028; ({ const Value t62184[] = {key7_30941, s2_30943}; invoke(t62183, NM(150), SITE(38937), t62184, uint32_t(2)); }); });
}
}
return s2_30943;
}
// put_ 102209
Value f3907(double X_31883, double Y_31884, double a3_31885, double b_31886, double wN_31866, Value D9_31872) { Globals& G = *now_; 
double q2_31887 = (((Y_31884 * wN_31866) + X_31883) * 4.0);
(void)({ const Value t64199 = ({ const Value t64198[] = {Value((128.0 + (a3_31885 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t64198, uint32_t(3)); }); put(D9_31872, Value(q2_31887), t64199); t64199; });
(void)({ const Value t64201 = ({ const Value t64200[] = {Value((128.0 + (b_31886 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t64200, uint32_t(3)); }); put(D9_31872, Value((q2_31887 + 1.0)), t64201); t64201; });
return undefined;
}
// function 102493
Value w3975(const Call& c) { (void)c;   const Value a2_32211 = c.fn->held_()[0];  Value q2_32219 = c[0]; 
return Value(std::fabs(({ Value t64504 = element(q2_32219, 1.0); (num(t64504) - num(get(a2_32211, NM(97), SITE(40188)))); })));
}
// function 102901
Value w4045(const Call& c) { (void)c;   const Value q2_32587 = c.fn->held_()[0]; const Value P14_32603 = c.fn->held_()[1];   
return ({ Value t64894; t64894 = ({ const Value t64895 = q2_32587; const Value t64896 = get(t64895, NM(613), SITE(40368)); if (t64896.none()) goto L64893; ({ const Value t64897[] = {P14_32603}; call(t64896, t64895, t64897, uint32_t(1)); }); }); L64893: t64894; });
}
// moonFolk 120642
Value f4099(Value w_32889, Value a2_32890, Value b_32891, Value time_32892, Value hour_32893) { Globals& G = *now_; 
Value out7_32894 = Value(array()); Value T4_32895 = ({ const Value t65821 = get(({ const Value t65817 = w_32889; ({ const Value t65818[] = {Value((num(add(a2_32890, b_32891)) / 2.0))}; invoke(t65817, NM(64), SITE(40793), t65818, uint32_t(1)); }); }), NM(1108), SITE(40794)); truthy(t65821) ? t65821 : get(({ const Value t65819 = w_32889; ({ const Value t65820[] = {b_32891}; invoke(t65819, NM(64), SITE(40795), t65820, uint32_t(1)); }); }), NM(1108), SITE(40796)); }); double day17_32896 = (0.25 + ({ double t65824 = (0.75 * num(({ const Value t65822[] = {hour_32893, Value(5.5), Value(8.5)}; call(G.ease_28, undefined, t65822, uint32_t(3)); }))); (t65824 * (1.0 - num(({ const Value t65823[] = {hour_32893, Value(20.0), Value(24.0)}; call(G.ease_28, undefined, t65823, uint32_t(3)); })))); })); Value places2_32897 = ({ Arr* t65825 = array(2); spread(t65825, ({ const Value t65828 = ({ const Value t65826 = (truthy(T4_32895) ? get(T4_32895, NM(1348), SITE(40797)) : Value(array())); ({ const Value t65827[] = {Value(function(w4100, "", 1, {b_32891, a2_32890}, 2))}; invoke(t65826, NM(4), SITE(40798), t65827, uint32_t(1)); }); }); ({ const Value t65829[] = {Value(function(w4101, "", 1, {w_32889}, 2))}; invoke(t65828, NM(41), SITE(40799), t65829, uint32_t(1)); }); })); spread(t65825, ({ const Value t65831 = ({ const Value t65830[] = {w_32889, a2_32890, b_32891}; call(G.domesNear_2350, undefined, t65830, uint32_t(3)); }); ({ const Value t65832[] = {Value(function(w4102, "", 1, {w_32889}, 2))}; invoke(t65831, NM(41), SITE(40800), t65832, uint32_t(1)); }); })); Value{t65825}; });
for (Walk t65833(places2_32897); t65833.next();) { const Value t65834 = listOf(t65833.now()); Value x_32901 = element(t65834, 0.0); Value y_32902 = element(t65834, 1.0); Value many4_32903 = element(t65834, 2.0); Value tram2_32904 = element(t65834, 3.0);
{ Box* f3_32905 = box(Value((std::floor((Jmax(num(a2_32890), num(x_32901)) / 60.0)) - 1.0)));
for (bool t65835 = false;; t65835 = true) { if (t65835) { f3_32905 = box(f3_32905->v); (f3_32905->v = Value((num(f3_32905->v) + 1.0)));
 } if (!((num(f3_32905->v) * 60.0) < (Jmin(num(b_32891), num(y_32902)) + 60.0))) break;
for (Walk t65836(listed({Value((-1.0)), Value(1.0)})); t65836.next();) { Value side7_32906 = t65836.now();
{
double e_32907 = (less(side7_32906, Value(0.0), 1) ? 40.0 : 0.0); double n3_32908 = std::floor(num(({ double t65840 = ({ double t65838 = (num(many4_32903) * day17_32896); (t65838 * (0.4 + (1.2 * num(({ const Value t65837[] = {get(w_32889, NM(72), SITE(40801)), Value((7840.0 + e_32907)), f3_32905->v}; call(G.hash_29, undefined, t65837, uint32_t(3)); }))))); }); add(Value(t65840), ({ const Value t65839[] = {get(w_32889, NM(72), SITE(40802)), Value((7841.0 + e_32907)), f3_32905->v}; call(G.hash_29, undefined, t65839, uint32_t(3)); })); })));
{ Box* j_32909 = box(Value(0.0));
for (bool t65841 = false;; t65841 = true) { if (t65841) { j_32909 = box(j_32909->v); (j_32909->v = Value((num(j_32909->v) + 1.0)));
 } if (!less(j_32909->v, Value(n3_32908), 0)) break;
{
double L2_32911 = (40.0 + (90.0 * Jpow(num(f4103(0.0, w_32889, e_32907, f3_32905, j_32909)), 2.0))); double x02_32912 = (({ double t65842 = (num(f3_32905->v) * 60.0); (t65842 + (60.0 * num(f4103(1.0, w_32889, e_32907, f3_32905, j_32909)))); }) - (L2_32911 / 2.0)); double x12_32913 = (x02_32912 + L2_32911);
if (truthy(({ const Value t65850 = ({ const bool t65844 = (((less(Value(x02_32912), x_32901, 0) || less(Value(x12_32913), y_32902, 1)) || less(Value(x12_32913), a2_32890, 0)) || less(Value(x02_32912), b_32891, 1)); t65844 ? Value(t65844) : lengthOf(({ const Value t65843[] = {w_32889, Value((x02_32912 - 4.0)), Value((x12_32913 + 4.0))}; call(G.locksNear_2323, undefined, t65843, uint32_t(3)); }), SITE(40803)); }); truthy(t65850) ? t65850 : ({ const bool t65849 = less(side7_32906, Value(0.0), 1); !t65849 ? Value(t65849) : ({ const Value t65847 = ({ const Value t65845 = w_32889; ({ const Value t65846[] = {Value((x02_32912 - 200.0)), Value((x12_32913 + 200.0))}; invoke(t65845, NM(83), SITE(40804), t65846, uint32_t(2)); }); }); ({ const Value t65848[] = {Value(function(w4104, "", 1, {Value(x02_32912), Value(x12_32913), Value(L2_32911)}, 2))}; invoke(t65847, NM(8), SITE(40805), t65848, uint32_t(1)); }); }); }); }))) {
continue;
}
double n1_32914 = std::floor((num(f4103(2.0, w_32889, e_32907, f3_32905, j_32909)) * 16.0)); bool kid3_32915 = (Jmod(n1_32914, 8.0) == 7.0); Value v_32916 = (kid3_32915 ? Value(1.1) : ({ const Value t65851[] = {Value(1.0), Value(1.5), f4103(3.0, w_32889, e_32907, f3_32905, j_32909)}; call(G.mix_26, undefined, t65851, uint32_t(3)); })); double u_32917 = Jmod(({ double t65852 = ((num(time_32892) * num(v_32916)) / L2_32911); (t65852 + (num(f4103(4.0, w_32889, e_32907, f3_32905, j_32909)) * 2.0)); }), 2.0); double dir_32918 = ((u_32917 < 1.0) ? 1.0 : (-1.0)); double X_32919 = (x02_32912 + (L2_32911 * ((u_32917 < 1.0) ? u_32917 : (2.0 - u_32917)))); Value m3_32920 = f4103(5.0, w_32889, e_32907, f3_32905, j_32909); double z_32921 = (truthy(({ const Value t65853 = tram2_32904; !truthy(t65853) ? t65853 : Value(less(side7_32906, Value(0.0), 0)); })) ? (less(m3_32920, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_32920))) : (50.4 + (4.0 * (num(m3_32920) - 0.7)))) : (41.0 + (9.5 * num(m3_32920)))); double id_32922 = num(({ Value t65855 = ({ double t65854 = (num(f3_32905->v) * 16.0); add(Value(t65854), j_32909->v); }); add(t65855, Value((less(side7_32906, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_32919), a2_32890, 0) || less(Value(X_32919), b_32891, 1))) {
continue;
}
double walk4_32924 = ((((Jmod(u_32917, 1.0) * L2_32911) / (0.72 * (kid3_32915 ? 0.66 : 1.0))) * M_PI) + (num(f4103(6.0, w_32889, e_32907, f3_32905, j_32909)) * 6.0));
(void)f4105(X_32919, z_32921, made(SHAPE(601), {Value(n1_32914), Value(walk4_32924), TX(49)}), side7_32906, w_32889, out7_32894, id_32922, dir_32918);
if (less(f4103(7.0, w_32889, e_32907, f3_32905, j_32909), Value(0.72), 1)) {
(void)f4105((X_32919 - (dir_32918 * 0.2)), (z_32921 + 0.75), made(SHAPE(602), {Value(Jmod((n1_32914 + 5.0), 16.0)), Value((walk4_32924 + 1.1)), TX(49), Value((id_32922 + 0.5))}), side7_32906, w_32889, out7_32894, id_32922, dir_32918);
}
}
} }
}
}
} }
}
return out7_32894;
}
// h4 120647
Value f4103(double i_32925, Value w_32889, double e_32907, Box* f3_32905, Box* j_32909) { Globals& G = *now_; 
return ({ const Value t65858[] = {get(w_32889, NM(72), SITE(40817)), Value(((7850.0 + i_32925) + e_32907)), f3_32905->v, j_32909->v}; call(G.hash_29, undefined, t65858, uint32_t(4)); });
}
// function 127020
Value w4147(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33218 = c[0]; 
return ({ const Value t66481[] = {p2_33218, Value(0.052)}; call(G.spud_3782, undefined, t66481, uint32_t(2)); });
}
// h4 128197
double f4168(double n3_33405, double seed2_33393) { 
double q2_33406 = (std::sin(((seed2_33393 * 12.9) + (n3_33405 * 78.2))) * 43758.5);
return (q2_33406 - std::floor(q2_33406));
}
// P14 130761
Value f4183(Value X_33500, Value Y_33501, Value cx_33489, Value k_33488, Value cy_33490) { 
return listed({add(cx_33489, Value((num(X_33500) * num(k_33488)))), Value((num(cy_33490) - (num(Y_33501) * num(k_33488))))});
}
// function 132077
Value w4215(const Call& c) { (void)c;     Value a2_33663 = c[0]; Value v_33664 = c[1]; 
return add(a2_33663, Value((num(v_33664) * num(v_33664))));
}
// shelf 139068
Value f4292(Value s2_34067) { 
return ({ const Value t68263 = ({ Value t68261; t68261 = ({ const Value t68262 = get(s2_34067, NM(1054), SITE(42523)); if (t68262.none()) goto L68260; get(t68262, NM(1860), SITE(42524)); }); L68260: t68261; }); truthy(t68263) ? t68263 : Value(array()); });
}
// worth 139832
double f4383(Value car3_34289) { Globals& G = *now_; 
Value c2_34290 = ({ Value t68921 = G.CARS3_4143; element(t68921, get(car3_34289, NM(78), SITE(43094))); }); Value b_34291 = ({ const Value t68922[] = {get(car3_34289, NM(78), SITE(43095))}; call(G.baseOf2_4206, undefined, t68922, uint32_t(1)); });
Value v_34292 = ({ Value t68926 = get(c2_34290, NM(1874), SITE(43096)); add(t68926, Value(({ double t68925 = ({ Value t68923 = get(c2_34290, NM(1878), SITE(43097)); (num(t68923) - num(get(c2_34290, NM(1874), SITE(43098)))); }); (t68925 * num(({ const Value t68924[] = {Value(((num(get(car3_34289, NM(31), SITE(43099))) - 40.0) / 55.0))}; call(G.clamp28_4128, undefined, t68924, uint32_t(1)); }))); }))); });
if (truthy(get(car3_34289, NM(1822), SITE(43100)))) {
(void)(v_34292 = Value(({ Value t68930 = v_34292; (num(t68930) * ({ Value t68929 = ({ const Value t68927[] = {get(car3_34289, NM(78), SITE(43101)), get(car3_34289, NM(1822), SITE(43102))}; call(G.odoCurve_4208, undefined, t68927, uint32_t(2)); }); (num(t68929) / num(({ const Value t68928[] = {get(car3_34289, NM(78), SITE(43103)), get(car3_34289, NM(1205), SITE(43104))}; call(G.odoCurve_4208, undefined, t68928, uint32_t(2)); }))); })); })));
}
(void)(v_34292 = ({ Value t68938 = v_34292; add(t68938, Value(({ double t68937 = ({ double t68935 = ({ double t68933 = (({ double t68931 = ((num(get(car3_34289, NM(1780), SITE(43105))) - 72.0) / 100.0); (t68931 * num(get(c2_34290, NM(1805), SITE(43106)))); }) * 0.5); (t68933 + (({ double t68932 = ((num(get(car3_34289, NM(1800), SITE(43107))) - 72.0) / 100.0); (t68932 * num(get(c2_34290, NM(204), SITE(43108)))); }) * 0.5)); }); (t68935 + (({ double t68934 = ((num(get(car3_34289, NM(1808), SITE(43109))) - 60.0) / 100.0); (t68934 * num(get(c2_34290, NM(1879), SITE(43110)))); }) * 0.5)); }); (t68937 + (truthy(get(c2_34290, NM(1807), SITE(43113))) ? (({ double t68936 = ((num(get(car3_34289, NM(1810), SITE(43111))) - 60.0) / 100.0); (t68936 * num(get(c2_34290, NM(1807), SITE(43112)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_34289, NM(753), SITE(43114)))) {
(void)(v_34292 = ({ Value t68944 = v_34292; add(t68944, Value((num(({ const Value t68943 = ({ Value t68940; t68940 = ({ const Value t68942 = ({ const Value t68941[] = {get(car3_34289, NM(753), SITE(43115))}; call(G.hornAt_4238, undefined, t68941, uint32_t(1)); }); if (t68942.none()) goto L68939; get(t68942, NM(452), SITE(43116)); }); L68939: t68940; }); truthy(t68943) ? t68943 : Value(0.0); })) * 0.3))); }));
}
for (Walk t68945(get(car3_34289, NM(1801), SITE(43117))); t68945.next();) { Value x_34293 = t68945.now();
(void)(v_34292 = Value(({ Value t68947 = v_34292; (num(t68947) - (num(({ const Value t68946[] = {x_34293, b_34291}; call(G.faultCost_4163, undefined, t68946, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_34289, NM(31), SITE(43118)), Value(40.0), 0)) {
(void)(v_34292 = Value(({ Value t68949 = v_34292; (num(t68949) - (({ double t68948 = ((40.0 - num(get(car3_34289, NM(31), SITE(43119)))) / 40.0); (t68948 * num(get(c2_34290, NM(1874), SITE(43120)))); }) * 0.7)); })));
}
(void)(v_34292 = Value(({ double t68950 = (num(get(c2_34290, NM(1874), SITE(43121))) * 0.15); Jmax(t68950, num(v_34292)); })));
return ({ Value t68954 = ({ Value t68953 = ({ Value t68951 = v_34292; add(t68951, Value((truthy(get(get(car3_34289, NM(506), SITE(43122)), NM(1918), SITE(43123))) ? 200.0 : 0.0))); }); add(t68953, Value((truthy(({ const Value t68952 = get(get(car3_34289, NM(1915), SITE(43124)), NM(1917), SITE(43125)); !truthy(t68952) ? t68952 : Value(!equal(get(c2_34290, NM(9), SITE(43126)), TX(2795))); })) ? 800.0 : 0.0))); }); (num(t68954) - (truthy(get(car3_34289, NM(1866), SITE(43127))) ? (0.55 * num(v_34292)) : 0.0)); });
}
Value w4383(const Call& c) { (void)c;  return Value(f4383(c[0])); }
// function 140256
Value w4436(const Call& c) { (void)c;   const Value s2_34475 = c.fn->held_()[0];  Value l_34487 = c[0]; 
return Value(({ Value t69612 = get(l_34487, NM(492), SITE(43674)); less(t69612, Value(Jmax(1200.0, num(get(s2_34475, NM(852), SITE(43675))))), 2); }));
}
// function 141563
Value w4501(const Call& c) { Globals& G = *now_; (void)c;     Value m3_34708 = c[0]; Value x_34709 = c[1]; 
return Value((num(m3_34708) / ({ Value t70400 = ((equal(get(({ Value t70397 = G.FAULTS_4159; element(t70397, get(x_34709, NM(154), SITE(44429))); }), NM(1693), SITE(44430)), TX(2571)) || equal(get(({ Value t70398 = G.FAULTS_4159; element(t70398, get(x_34709, NM(154), SITE(44431))); }), NM(1693), SITE(44432)), TX(2572))) ? get(({ Value t70396 = G.FAULTS_4159; element(t70396, get(x_34709, NM(154), SITE(44427))); }), NM(455), SITE(44428)) : Value(1.0)); Jpow(num(t70400), (3.0 * num(({ const Value t70399 = get(x_34709, NM(192), SITE(44433)); !t70399.none() ? t70399 : Value(1.0); })))); })));
}
// verdict 141845
Value f4517(Value s2_34796, Value e_34797, Value me_34798, Value o_34799) { Globals& G = *now_; 
Value n3_34800 = (truthy(get(e_34797, NM(1976), SITE(44898))) ? add(TX(3065), ({ const Value t70785[] = {get(e_34797, NM(1976), SITE(44896))}; call(G.carName_4149, undefined, t70785, uint32_t(1)); })) : ({ const Value t70786[] = {s2_34796, get(e_34797, NM(1967), SITE(44897))}; call(G.nameOf_4231, undefined, t70786, uint32_t(2)); })); Value g_34801 = ({ const Value t70787[] = {get(o_34799, NM(1923), SITE(44899)), Value(3.0)}; call(G.sec4_4134, undefined, t70787, uint32_t(2)); });

return ({ Value t70799 = made(SHAPE(724), {(truthy(get(o_34799, NM(231), SITE(44900))) ? glue({({ const Value t70788[] = {n3_34800}; call(G.cap2_4196, undefined, t70788, uint32_t(1)); }), TX(3135), g_34801, TX(3136)}) : glue({TX(3137), g_34801, TX(3138)})), (truthy(get(o_34799, NM(231), SITE(44901))) ? glue({TX(3139), ({ const Value t70789[] = {n3_34800}; call(G.cap2_4196, undefined, t70789, uint32_t(1)); }), TX(3140)}) : TX(3141)), (truthy(get(o_34799, NM(231), SITE(44905))) ? glue({(truthy(({ const bool t70795 = equal(get(e_34797, NM(9), SITE(44903)), TX(3020)); !t70795 ? Value(t70795) : ({ const Value t70794[] = {get(e_34797, NM(1967), SITE(44904))}; call(G.isRival_4229, undefined, t70794, uint32_t(1)); }); })) ? ({ const Value t70790[] = {({ const Value t70791[] = {({ Value t70792 = G.RIVALS_4186; element(t70792, get(e_34797, NM(1967), SITE(44902))); })}; call(G.he_4194, undefined, t70791, uint32_t(1)); })}; call(G.cap2_4196, undefined, t70790, uint32_t(1)); }) : ({ const Value t70793[] = {n3_34800}; call(G.cap2_4196, undefined, t70793, uint32_t(1)); })), TX(3142)}) : TX(3143)), (truthy(get(o_34799, NM(231), SITE(44912))) ? glue({({ const Value t70796[] = {n3_34800}; call(G.cap2_4196, undefined, t70796, uint32_t(1)); }), TX(3144), f4518(get(get(e_34797, NM(1968), SITE(44906)), NM(1919), SITE(44907))), TX(3145), ({ const Value t70797[] = {get(get(e_34797, NM(1968), SITE(44908)), NM(1921), SITE(44909))}; call(G.an_4135, undefined, t70797, uint32_t(1)); }), TX(3146)}) : glue({f4518(get(me_34798, NM(1919), SITE(44910))), TX(3145), ({ const Value t70798[] = {get(me_34798, NM(1921), SITE(44911))}; call(G.an_4135, undefined, t70798, uint32_t(1)); }), TX(3147), g_34801, TX(3148)})), (truthy(get(o_34799, NM(231), SITE(44913))) ? glue({TX(3149), n3_34800, TX(3150)}) : glue({TX(3151)})), (truthy(get(o_34799, NM(231), SITE(44914))) ? glue({TX(3152), g_34801, TX(3153)}) : glue({TX(3154), g_34801, TX(3153)}))}); element(t70799, get(o_34799, NM(1922), SITE(44915))); });
}
// function 142001
Value w4529(const Call& c) { (void)c;     Value l_34841 = c[0]; 
return Value(equal(get(l_34841, NM(988), SITE(45175)), TX(2795)));
}
// without3 142203
Value f4551(Value s2_34915) { Globals& G = *now_; 
Value swap3_34916 = Value(function(w4552, "swap3", 1, {}, 2)); Value e_34917 = get(s2_34915, NM(1899), SITE(45486));
(void)({ const Value t71362 = get(s2_34915, NM(1363), SITE(45487)); ({ const Value t71363[] = {swap3_34916}; invoke(t71362, NM(12), SITE(45488), t71363, uint32_t(1)); }); });
(void)f4552(get(s2_34915, NM(1890), SITE(45489)));
(void)({ const Value t71366 = ({ const Value t71364 = get(s2_34915, NM(1654), SITE(45490)); ({ const Value t71365[] = {Value(function(w4553, "", 1, {}, 2))}; invoke(t71364, NM(4), SITE(45491), t71365, uint32_t(1)); }); }); set(s2_34915, NM(1654), t71366, SITE(45492)); t71366; });
(void)({ const Value t71370 = ({ const Value t71368 = ({ const Value t71367 = get(s2_34915, NM(1896), SITE(45493)); truthy(t71367) ? t71367 : Value(array()); }); ({ const Value t71369[] = {Value(function(w4554, "", 1, {}, 2))}; invoke(t71368, NM(4), SITE(45494), t71369, uint32_t(1)); }); }); set(s2_34915, NM(1896), t71370, SITE(45495)); t71370; });
(void)({ const Value t71374 = ({ const Value t71372 = ({ const Value t71371 = get(s2_34915, NM(385), SITE(45496)); truthy(t71371) ? t71371 : Value(array()); }); ({ const Value t71373[] = {Value(function(w4555, "", 1, {}, 2))}; invoke(t71372, NM(4), SITE(45497), t71373, uint32_t(1)); }); }); set(s2_34915, NM(385), t71374, SITE(45498)); t71374; });
if (truthy(({ const Value t71381 = ({ const Value t71375 = e_34917; !truthy(t71375) ? t71375 : Value(equal(get(e_34917, NM(9), SITE(45499)), TX(2934))); }); !truthy(t71381) ? t71381 : ({ const Value t71380 = ({ const Value t71376 = G.GONE_3916; ({ const Value t71377[] = {get(e_34917, NM(878), SITE(45500))}; invoke(t71376, NM(10), SITE(45501), t71377, uint32_t(1)); }); }); truthy(t71380) ? t71380 : ({ const Value t71378 = G.GONE_3916; ({ const Value t71379[] = {get(e_34917, NM(1976), SITE(45502))}; invoke(t71378, NM(10), SITE(45503), t71379, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t71382 = 5.0; set(e_34917, NM(878), Value(t71382), SITE(45504)); t71382; });
(void)({ const double t71383 = 23.0; set(e_34917, NM(1976), Value(t71383), SITE(45505)); t71383; });
(void)({ const Value t71386 = ({ const Value t71384 = get(e_34917, NM(1969), SITE(45506)); ({ const Value t71385[] = {Value(function(w4556, "", 1, {}, 2))}; invoke(t71384, NM(41), SITE(45507), t71385, uint32_t(1)); }); }); set(e_34917, NM(1969), t71386, SITE(45508)); t71386; });
}
}
return s2_34915;
}
// function 142904
Value w4603(const Call& c) { (void)c;   const Value i_35001 = c.fn->held_()[0]; const Value A3_35004 = c.fn->held_()[1]; const double S37_35005 = num(c.fn->held_()[2]); const Value coat3_35002 = c.fn->held_()[3];  Value p3_35048 = c[0]; 
return ({ const Value t71842 = p3_35048; ({ const Value t71843[] = {i_35001, Value(((-num(get(({ const Value t71844 = get(A3_35004, NM(552), SITE(45879)); ({ const Value t71845[] = {Value((-1.0))}; invoke(t71844, NM(6), SITE(45880), t71845, uint32_t(1)); }); }), NM(0), SITE(45881)))) * S37_35005)), Value(((-num(get(({ const Value t71846 = get(A3_35004, NM(552), SITE(45882)); ({ const Value t71847[] = {Value((-1.0))}; invoke(t71846, NM(6), SITE(45883), t71847, uint32_t(1)); }); }), NM(97), SITE(45884)))) * S37_35005)), Value(S37_35005), made(SHAPE(742), {coat3_35002, Value((num(lengthOf(get(A3_35004, NM(552), SITE(45885)), SITE(45886))) - 1.0))})}; invoke(t71842, NM(898), SITE(45887), t71843, uint32_t(5)); }); });
}
// oil2 144145
Value f4712(Value c2_35461, Value ACTS2_35462) { Globals& G = *now_; 
Value a2_35463 = ({ const Value t72673 = ACTS2_35462; ({ const Value t72674[] = {({ Obj* t72675 = object(2); copyInto(t72675, c2_35461); t72675->put(NM(877), TX(2701)); Value{t72675}; })}; invoke(t72673, NM(2055), SITE(46409), t72674, uint32_t(1)); }); }); const Value t72676 = c2_35461; needObject(t72676); Value G14_35464 = get(t72676, NM(398), SITE(46410)); Value up6_35465 = ({ const Value t72677[] = {G14_35464}; call(G.heightFor_4416, undefined, t72677, uint32_t(1)); }); double cut3_35466 = 2.5; Value ex_35467 = ({ const Value t72678[] = {get(G14_35464, NM(1805), SITE(46411)), Value((num(get(G14_35464, NM(99), SITE(46412))) - 1.3)), add(get(G14_35464, NM(99), SITE(46413)), Value(1.3))}; call(G.clamp33_4409, undefined, t72678, uint32_t(3)); }); double d_35468 = (less(ex_35467, get(G14_35464, NM(99), SITE(46414)), 1) ? (-1.0) : 1.0); Value x_35469 = add(ex_35467, Value((d_35468 * 1.06))); Value y02_35470 = add(up6_35465, Value(Jmax(0.1, (num(get(G14_35464, NM(503), SITE(46415))) - 0.04))));
return ({ Obj* t72679 = object(4); copyInto(t72679, a2_35463); t72679->put(NM(288), Value(function(w4713, "view", 1, {Value(cut3_35466), ex_35467, Value(d_35468), a2_35463}, 2))); t72679->put(NM(205), ({ const Value t72680 = get(a2_35463, NM(205), SITE(46416)); ({ const Value t72681[] = {Value(function(w4714, "", 1, {c2_35461}, 2))}; invoke(t72680, NM(41), SITE(46417), t72681, uint32_t(1)); }); })); t72679->put(NM(6), Value(function(w4715, "at", 1, {Value(cut3_35466), a2_35463, c2_35461, x_35469, Value(d_35468), ex_35467, y02_35470, up6_35465}, 0))); Value{t72679}; });
}
// outBelow 144179
Value f4725(Value c2_35501, Value what_35502, Value ACTS2_35503) { Globals& G = *now_; 
const Value t72742 = c2_35501; needObject(t72742); Value G14_35504 = get(t72742, NM(398), SITE(46445)); Value i1_35505 = ({ const Value t72743 = get(c2_35501, NM(2057), SITE(46446)); !t72743.none() ? t72743 : get(G14_35504, NM(78), SITE(46447)); }); Value i2_35506 = ({ const Value t72744 = get(c2_35501, NM(2058), SITE(46448)); !t72744.none() ? t72744 : get(G14_35504, NM(78), SITE(46449)); }); bool swap3_35507 = equal(what_35502, TX(2562)); double H5_35508 = ({ Value t72747 = element(({ const Value t72745[] = {i1_35505}; call(G.engineSize_3728, undefined, t72745, uint32_t(1)); }), 1.0); Jmax(num(t72747), num((swap3_35507 ? element(({ const Value t72746[] = {i2_35506}; call(G.engineSize_3728, undefined, t72746, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_35509 = ({ const Value t72748[] = {G14_35504, Value(H5_35508)}; call(G.highFor_4420, undefined, t72748, uint32_t(2)); }); Value X_35510 = get(G14_35504, NM(1805), SITE(46450)); Value y02_35511 = add(up6_35509, Value(0.2)); double y12_35512 = 0.18; double end_35513 = (num(get(G14_35504, NM(509), SITE(46451))) - 0.62); double mx_35514 = ((num(get(G14_35504, NM(509), SITE(46452))) - 0.62) - 0.86); Value a2_35515 = (swap3_35507 ? ({ const Value t72749 = ACTS2_35503; ({ const Value t72750[] = {({ Obj* t72751 = object(2); copyInto(t72751, c2_35501); t72751->put(NM(877), TX(2701)); Value{t72751}; })}; invoke(t72749, NM(2059), SITE(46453), t72750, uint32_t(1)); }); }) : null); double T1_35516 = (swap3_35507 ? 3.75 : 9.0);
Value at11_35517 = Value(function(w4726, "at11", 1, {Value(T1_35516), y02_35511, Value(y12_35512), Value(swap3_35507), X_35510, Value(end_35513), c2_35501, Value(mx_35514), up6_35509, i1_35505, i2_35506}, 2));
if (!swap3_35507) {
return made(SHAPE(762), {TX(1091), listed({add(get(G14_35504, NM(509), SITE(46454)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t72752 = get(c2_35501, NM(1322), SITE(46455)); truthy(t72752) ? t72752 : get(c2_35501, NM(877), SITE(46456)); }), TX(1091)})}), listed({listed({Value(0.02), TX(3642)}), listed({Value(0.96), TX(3643), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3649), Value(0.0), Value(0.5), Value(4.4)})}), at11_35517});
}
return ({ Obj* t72753 = object(6); copyInto(t72753, a2_35515); t72753->put(NM(2051), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t72753->put(NM(205), ({ const Value t72754 = get(a2_35515, NM(205), SITE(46457)); ({ const Value t72755[] = {Value(function(w4730, "", 1, {c2_35501}, 2))}; invoke(t72754, NM(41), SITE(46458), t72755, uint32_t(1)); }); })); t72753->put(NM(288), Value(function(w4731, "view", 1, {G14_35504, a2_35515}, 2))); t72753->put(NM(2049), ({ const Value t72756 = get(a2_35515, NM(2049), SITE(46459)); ({ const Value t72757[] = {Value(function(w4732, "", 1, {}, 2))}; invoke(t72756, NM(4), SITE(46460), t72757, uint32_t(1)); }); })); t72753->put(NM(6), Value(function(w4733, "at", 1, {at11_35517, a2_35515, c2_35501, Value(T1_35516), y02_35511, Value(y12_35512), Value(swap3_35507), X_35510, Value(end_35513), Value(mx_35514), up6_35509, i1_35505, i2_35506}, 2))); Value{t72753}; });
}
// function 146101
Value w4861(const Call& c) { (void)c;   const double top2_36005 = num(c.fn->held_()[0]); const Value k_35996 = c.fn->held_()[1]; const Value s2_35994 = c.fn->held_()[2];  Value p2_36025 = c[0]; 
double u_36026 = (top2_36005 / num(k_35996));
if ((u_36026 > 0.3)) {
{
(void)({ const Value t74284 = p2_36025; ({ const Value t74285[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(3926)}; invoke(t74284, NM(97), SITE(47248), t74285, uint32_t(5)); }); });
(void)({ const Value t74286 = p2_36025; ({ const Value t74287[] = {TX(3927), Value((-1.59)), Value(0.26), Value(0.08), TX(3928)}; invoke(t74286, NM(93), SITE(47249), t74287, uint32_t(5)); }); });
(void)({ const Value t74288 = p2_36025; ({ const Value t74289[] = {TX(3929), Value((-1.59)), Value(0.18), Value(0.06), TX(3928)}; invoke(t74288, NM(93), SITE(47250), t74289, uint32_t(5)); }); });
(void)({ const Value t74290 = p2_36025; ({ const Value t74291[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(3930), Value(0.035)}; invoke(t74290, NM(215), SITE(47251), t74291, uint32_t(3)); }); });
for (Walk t74292(listed({Value((-0.9)), Value((-0.2))})); t74292.next();) { Value a2_36027 = t74292.now();
(void)({ const Value t74293 = p2_36025; ({ const Value t74294[] = {listed({listed({a2_36027, Value(0.16)}), listed({a2_36027, Value(0.28)})}), TX(3763), Value(0.03)}; invoke(t74293, NM(156), SITE(47252), t74294, uint32_t(3)); }); });
}
(void)({ const Value t74295 = p2_36025; ({ const Value t74296[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(3762)}; invoke(t74295, NM(97), SITE(47253), t74296, uint32_t(5)); }); });
(void)({ const Value t74297 = p2_36025; ({ const Value t74298[] = {TX(3931), TX(3932)}; invoke(t74297, NM(755), SITE(47254), t74298, uint32_t(2)); }); });
(void)({ const Value t74299 = p2_36025; ({ const Value t74300[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(3933), Value(0.012)}; invoke(t74299, NM(156), SITE(47255), t74300, uint32_t(3)); }); });
(void)({ const Value t74301 = p2_36025; ({ const Value t74302[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(3933), Value(0.012)}; invoke(t74301, NM(156), SITE(47256), t74302, uint32_t(3)); }); });
(void)({ const Value t74303 = p2_36025; ({ const Value t74304[] = {TX(3934), Value(0.94), Value(0.2), Value(0.06), TX(3935)}; invoke(t74303, NM(93), SITE(47257), t74304, uint32_t(5)); }); });
if (truthy(get(s2_35994, NM(2085), SITE(47258)))) {
(void)({ const Value t74305 = p2_36025; ({ const Value t74306[] = {Value((-2.3)), Value(0.1), Value(function(w4862, "", 1, {}, 2))}; invoke(t74305, NM(404), SITE(47259), t74306, uint32_t(3)); }); });
}
}
}
if ((u_36026 > 0.5)) {
{
(void)({ const Value t74307 = p2_36025; ({ const Value t74308[] = {Value((-3.0)), Value(0.13), Value(function(w4863, "", 1, {}, 2))}; invoke(t74307, NM(404), SITE(47260), t74308, uint32_t(3)); }); });
(void)({ const Value t74309 = p2_36025; ({ const Value t74310[] = {Value((-2.35)), Value(0.13), Value(function(w4864, "", 1, {}, 2))}; invoke(t74309, NM(404), SITE(47261), t74310, uint32_t(3)); }); });
for (Walk t74311(listed({Value(1.8), Value(2.5)})); t74311.next();) { Value a2_36033 = t74311.now();
(void)({ const Value t74312 = p2_36025; ({ const Value t74313[] = {a2_36033, Value(0.42), Value(0.29), Value(0.0), TX(2404), Value(0.016)}; invoke(t74312, NM(80), SITE(47262), t74313, uint32_t(6)); }); });
}
(void)({ const Value t74314 = p2_36025; ({ const Value t74315[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(3936), Value(0.022)}; invoke(t74314, NM(156), SITE(47263), t74315, uint32_t(3)); }); });
(void)({ const Value t74316 = p2_36025; ({ const Value t74317[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(3936), Value(0.022)}; invoke(t74316, NM(156), SITE(47264), t74317, uint32_t(3)); }); });
}
}
return undefined;
}
// function 147361
Value w4949(const Call& c) { (void)c;   const Value u_36232 = c.fn->held_()[0]; const Value t_36231 = c.fn->held_()[1];  Value p2_36238 = c[0]; 
return f4939(p2_36238, Value(0.42), Value(0.62), u_36232, 0.72, 0.92, t_36231);
}
// mostly 147828
Value f5091(Value c2_36647, Value d_36648) { 
const Value t75690 = c2_36647; needObject(t75690); Value P14_36649 = get(t75690, NM(601), SITE(48093)); Value G14_36650 = get(t75690, NM(398), SITE(48094)); bool v_36651 = !equal(get(d_36648, NM(107), SITE(48095)), TX(1268)); Value X_36652 = add(get(P14_36649, NM(97), SITE(48096)), Value(0.15)); double len_36653 = 11.2;
return made(SHAPE(795), {Value(len_36653), (v_36651 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w5092, "view", 1, {Value(v_36651), X_36652}, 2)), ({ Arr* t75691 = array(3); t75691->push(listed({Value(0.4), TX(2596), TX(4151)})); spread(t75691, (v_36651 ? listed({listed({Value(4.5), TX(2596), TX(4152)})}) : Value(array()))); t75691->push(listed({Value((v_36651 ? 8.0 : 5.0)), TX(2615), TX(4153)})); Value{t75691}; }), listed({listed({Value(3.6), TX(932), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(932), Value(2.0), Value(0.6)})}), Value(function(w5093, "at", 1, {X_36652, Value(v_36651), d_36648, G14_36650}, 0))});
}
// function 147995
Value w5122(const Call& c) { (void)c;   const double dy_36747 = num(c.fn->held_()[0]); const Value run9_36752 = c.fn->held_()[1]; const Value G14_36737 = c.fn->held_()[2]; const Value drip2_36746 = c.fn->held_()[3]; const Value deep4_36754 = c.fn->held_()[4]; const Value lit6_36755 = c.fn->held_()[5];  Value p_36771 = c[0]; 
for (Walk t75936(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t75936.next();) { const Value t75937 = listOf(t75936.now()); Value dx_36772 = element(t75937, 0.0); Value l_36773 = element(t75937, 1.0); Value w_36774 = element(t75937, 2.0);
{
double y_36775 = (dy_36747 - ({ double t75938 = (num(l_36773) * num(run9_36752)); (t75938 * (truthy(get(G14_36737, NM(1140), SITE(48271))) ? 0.36 : 1.0)); }));
(void)({ const Value t75939 = p_36771; ({ const Value t75940[] = {listed({listed({add(drip2_36746, dx_36772), Value(dy_36747)}), listed({add(drip2_36746, dx_36772), Value(y_36775)})}), deep4_36754, w_36774}; invoke(t75939, NM(156), SITE(48272), t75940, uint32_t(3)); }); });
(void)({ const Value t75941 = p_36771; ({ const Value t75942[] = {add(drip2_36746, dx_36772), Value(y_36775), Value((num(w_36774) * 0.95)), deep4_36754, Value(0.0)}; invoke(t75941, NM(80), SITE(48273), t75942, uint32_t(5)); }); });
(void)({ const Value t75943 = p_36771; ({ const Value t75944[] = {Value(({ Value t75945 = add(drip2_36746, dx_36772); (num(t75945) - (num(w_36774) * 0.3)); })), Value((y_36775 + (num(w_36774) * 0.2))), Value((num(w_36774) * 0.3)), lit6_36755, Value(0.0)}; invoke(t75943, NM(80), SITE(48274), t75944, uint32_t(5)); }); });
}
}
return undefined;
}
// function 148155
Value w5143(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36877 = c.fn->held_()[0];  Value p2_36897 = c[0]; 
return ({ const Value t76185 = p2_36897; ({ const Value t76186[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t76187[] = {t_36877, Value(2.6), Value(2.9)}; call(G.S21_4622, undefined, t76187, uint32_t(3)); })))))}; invoke(t76185, NM(281), SITE(48409), t76186, uint32_t(3)); }); });
}
// function 150786
Value w5259(const Call& c) { (void)c;     Value q2_37370 = c[0]; 
return ({ const Value t77018 = ({ Arr* t77015 = array(1); spread(t77015, ({ const Value t77016 = Value(toStr(q2_37370)); ({ const Value t77017[] = {regex(TX(4270), "g")}; invoke(t77016, NM(2138), SITE(48925), t77017, uint32_t(1)); }); })); Value{t77015}; }); ({ const Value t77019[] = {Value(function(w5260, "", 1, {}, 2))}; invoke(t77018, NM(41), SITE(48926), t77019, uint32_t(1)); }); });
}
// filmOf3 151249
Value f5341(Value a2_37684, Value s2_37685, Value n3_37686, Value coat3_37687, Value classes_37688, Value show3_37689, Value homeOf2_37690) { 
Value w_37691 = made(SHAPE(939), {get(n3_37686, NM(1789), SITE(49292)), ({ double t77511 = ((num(get(n3_37686, NM(368), SITE(49293))) - 1.0) * 20.0); add(Value(t77511), get(n3_37686, NM(1789), SITE(49294))); })});
if ((equal(({ Value t77513; t77513 = ({ const Value t77514 = show3_37689; if (t77514.none()) goto L77512; get(t77514, NM(1868), SITE(49295)); }); L77512: t77513; }), TX(2562)) && !equal(a2_37684, TX(2643)))) {
{
Value c2_37693 = ({ const Value t77515 = get(n3_37686, NM(1363), SITE(49296)); ({ const Value t77516[] = {Value(function(w5342, "", 1, {show3_37689}, 2))}; invoke(t77515, NM(326), SITE(49297), t77516, uint32_t(1)); }); }); Value b_37694 = ({ const Value t77517 = get(s2_37685, NM(1363), SITE(49298)); ({ const Value t77518[] = {Value(function(w5343, "", 1, {c2_37693}, 2))}; invoke(t77517, NM(326), SITE(49299), t77518, uint32_t(1)); }); });
if (truthy(({ const Value t77522 = ({ const Value t77521 = ({ const Value t77519 = c2_37693; !truthy(t77519) ? t77519 : b_37694; }); !truthy(t77521) ? t77521 : Value(({ Value t77520 = get(b_37694, NM(78), SITE(49300)); !equal(t77520, get(c2_37693, NM(78), SITE(49301))); })); }); !truthy(t77522) ? t77522 : Value(less(get(c2_37693, NM(78), SITE(49302)), Value(0.0), 0)); }))) {
return made(SHAPE(848), {TX(2570), ({ Obj* t77523 = object(8); copyInto(t77523, w_37691); t77523->put(NM(78), get(c2_37693, NM(78), SITE(49303))); t77523->put(NM(990), ({ const Value t77524[] = {c2_37693}; call(coat3_37687, undefined, t77524, uint32_t(1)); })); t77523->put(NM(392), get(show3_37689, NM(392), SITE(49304))); t77523->put(NM(522), ({ const Value t77525 = get(get(show3_37689, NM(80), SITE(49305)), NM(522), SITE(49306)); truthy(t77525) ? t77525 : null; })); t77523->put(NM(2057), get(get(show3_37689, NM(80), SITE(49307)), NM(2057), SITE(49308))); t77523->put(NM(2058), get(get(show3_37689, NM(80), SITE(49309)), NM(2058), SITE(49310))); copyInto(t77523, (equal(get(show3_37689, NM(392), SITE(49311)), TX(3796)) ? made(SHAPE(940), {({ const Value t77526[] = {n3_37686}; call(homeOf2_37690, undefined, t77526, uint32_t(1)); })}) : Value(0.0))); Value{t77523}; })});
}
}
}
Value e_37692 = get(s2_37685, NM(1899), SITE(49312));
if (truthy(({ const Value t77531 = ({ const bool t77527 = equal(a2_37684, TX(2795)); !t77527 ? Value(t77527) : e_37692; }); !truthy(t77531) ? t77531 : ({ Value t77529; t77529 = ({ const Value t77530 = get(n3_37686, NM(1900), SITE(49313)); if (t77530.none()) goto L77528; get(t77530, NM(1989), SITE(49314)); }); L77528: t77529; }); }))) {
{
Value l_37697 = ({ const Value t77532 = get(get(n3_37686, NM(1900), SITE(49315)), NM(1802), SITE(49316)); ({ const Value t77533[] = {Value((-1.0))}; invoke(t77532, NM(6), SITE(49317), t77533, uint32_t(1)); }); }); Value car3_37698 = (equal(get(e_37692, NM(1965), SITE(49322)), TX(3037)) ? get(s2_37685, NM(1890), SITE(49318)) : ({ const Value t77536 = ({ const Value t77534 = get(s2_37685, NM(1363), SITE(49319)); ({ const Value t77535[] = {Value(function(w5344, "", 1, {e_37692}, 2))}; invoke(t77534, NM(326), SITE(49320), t77535, uint32_t(1)); }); }); truthy(t77536) ? t77536 : element(get(s2_37685, NM(1363), SITE(49321)), 0.0); })); Value q2_37699 = ({ const Value t77539 = car3_37698; !truthy(t77539) ? t77539 : ({ Obj* t77537 = object(4); copyInto(t77537, w_37691); t77537->put(NM(78), get(car3_37698, NM(78), SITE(49323))); t77537->put(NM(990), ((looseEqual(get(car3_37698, NM(990), SITE(49324)), null) && equal(get(e_37692, NM(1965), SITE(49325)), TX(3037))) ? Value(0.0) : ({ const Value t77538[] = {car3_37698}; call(coat3_37687, undefined, t77538, uint32_t(1)); }))); t77537->put(NM(368), get(s2_37685, NM(368), SITE(49326))); Value{t77537}; }); });
if (truthy(({ const bool t77542 = ((!truthy(q2_37699) || !truthy(l_37697)) || !less(get(l_37697, NM(1919), SITE(49327)), Value(0.0), 1)); t77542 ? Value(t77542) : ({ const Value t77540 = listed({TX(2981), TX(3020), TX(2934)}); ({ const Value t77541[] = {get(e_37692, NM(9), SITE(49328))}; invoke(t77540, NM(241), SITE(49329), t77541, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_37692, NM(9), SITE(49330)), TX(3009))) {
{
Value m3_37702 = ({ Value t77543 = get(n3_37686, NM(980), SITE(49331)); element(t77543, glue({get(car3_37698, NM(78), SITE(49332)), TX(2621), get(e_37692, NM(1300), SITE(49333))})); });
return (truthy(m3_37702) ? made(SHAPE(848), {TX(3078), ({ Obj* t77544 = object(5); copyInto(t77544, q2_37699); t77544->put(NM(9), TX(3009)); t77544->put(NM(1919), get(m3_37702, NM(1919), SITE(49334))); t77544->put(NM(1205), get(e_37692, NM(723), SITE(49335))); t77544->put(NM(2150), Value(equal(get(e_37692, NM(1300), SITE(49336)), Value(4.0)))); Value{t77544}; })}) : null);
}
}
Value key7_37700 = ({ const Value t77546 = ({ const Value t77545 = get(e_37692, NM(1925), SITE(49337)); truthy(t77545) ? t77545 : get(e_37692, NM(1960), SITE(49338)); }); truthy(t77546) ? t77546 : (truthy(get(e_37692, NM(1420), SITE(49340))) ? TX(2278) : get(e_37692, NM(9), SITE(49339))); });
if (!truthy(({ const Value t77549 = ({ const Value t77547 = global(NM(2), SITE(49341)); ({ const Value t77548[] = {get(s2_37685, NM(1903), SITE(49342))}; invoke(t77547, NM(1114), SITE(49343), t77548, uint32_t(1)); }); }); ({ const Value t77550[] = {global(NM(476), SITE(49344))}; invoke(t77549, NM(8), SITE(49345), t77550, uint32_t(1)); }); }))) {
return made(SHAPE(848), {TX(3078), ({ Obj* t77551 = object(3); copyInto(t77551, q2_37699); t77551->put(NM(9), TX(4306)); t77551->put(NM(1919), ({ const Value t77552 = get(l_37697, NM(1919), SITE(49346)); ({ const Value t77553[] = {Value(3.0)}; invoke(t77552, NM(145), SITE(49347), t77553, uint32_t(1)); }); })); Value{t77551}; })});
}
if (truthy(({ const Value t77554 = get(e_37692, NM(1925), SITE(49348)); !truthy(t77554) ? t77554 : Value(!truthy(element(get(s2_37685, NM(1903), SITE(49349)), key7_37700))); }))) {
return made(SHAPE(848), {TX(3078), ({ Obj* t77555 = object(4); copyInto(t77555, q2_37699); t77555->put(NM(9), TX(4246)); t77555->put(NM(1925), ({ Value t77557; t77557 = ({ const Value t77558 = element(classes_37688, get(e_37692, NM(1925), SITE(49350))); if (t77558.none()) goto L77556; get(t77558, NM(18), SITE(49351)); }); L77556: t77557; })); t77555->put(NM(1919), ({ const Value t77559 = get(l_37697, NM(1919), SITE(49352)); ({ const Value t77560[] = {Value(3.0)}; invoke(t77559, NM(145), SITE(49353), t77560, uint32_t(1)); }); })); Value{t77555}; })});
}
}
}
if (truthy(({ const Value t77565 = ({ Value t77562; t77562 = ({ const Value t77564 = ({ const Value t77563 = get(n3_37686, NM(454), SITE(49354)); if (t77563.none()) goto L77561; get(t77563, NM(1829), SITE(49355)); }); if (t77564.none()) goto L77561; lengthOf(t77564, SITE(49356)); }); L77561: t77562; }); !truthy(t77565) ? t77565 : Value(!truthy(get(s2_37685, NM(454), SITE(49357)))); }))) {
{
Value k_37703 = ({ const Value t77566 = get(get(n3_37686, NM(454), SITE(49358)), NM(1829), SITE(49359)); ({ const Value t77567[] = {Value((-1.0))}; invoke(t77566, NM(6), SITE(49360), t77567, uint32_t(1)); }); }); Value p_37704 = get(n3_37686, NM(454), SITE(49361)); Value c2_37705 = element(({ const Value t77568 = get(n3_37686, NM(1363), SITE(49362)); ({ const Value t77569[] = {Value(function(w5345, "", 1, {}, 2))}; invoke(t77568, NM(4), SITE(49363), t77569, uint32_t(1)); }); }), 0.0);
if (truthy(c2_37705)) {
return made(SHAPE(848), {TX(4332), ({ Obj* t77570 = object(7); copyInto(t77570, w_37691); t77570->put(NM(78), get(c2_37705, NM(78), SITE(49364))); t77570->put(NM(990), ({ const Value t77571[] = {c2_37705}; call(coat3_37687, undefined, t77571, uint32_t(1)); })); t77570->put(NM(1925), get(element(classes_37688, k_37703), NM(18), SITE(49365))); t77570->put(NM(723), element(get(element(classes_37688, k_37703), NM(18), SITE(49366)), 0.0)); t77570->put(NM(368), get(p_37704, NM(368), SITE(49367))); t77570->put(NM(86), lengthOf(get(n3_37686, NM(1902), SITE(49368)), SITE(49369))); Value{t77570}; })});
}
}
}
return null;
}
// S 413
Value w5513(const Call& c) { (void)c;     Value t_38180 = c[0]; 
return Value(({ double t79811 = (num(t_38180) * num(t_38180)); (t79811 * (3.0 - (2.0 * num(t_38180)))); }));
}
// smear 812
Value w5551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38334 = c[0]; 
return Value((truthy(({ const Value t80179 = get(self, NM(171), SITE(52047)); !truthy(t80179) ? t80179 : ({ const Value t80178[] = {TX(4640)}; call(G.lively_74, undefined, t80178, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(141), SITE(52046)))) * 0.02) * num(k_38334)) : 0.0));
}
// live 2416
Value w5728(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value num22_39119 = c.fn->held_()[4]; const Value DIN3_39122 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_39332 = c[0]; Value S37_39333 = c[1]; Value D9_39334 = c[2]; Value v_39335 = c[3]; 
Value t_39336 = get(v_39335, NM(93), SITE(53824)); Value R3_39337 = TX(4951);
(void)({ const Value t82354 = p_39332; ({ const Value t82355[] = {element(get(self, NM(76), SITE(53825)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t82356[] = {t_39336, D9_39334}; call(fuel2_39116, undefined, t82356, uint32_t(2)); }), R3_39337}; invoke(t82354, NM(2436), SITE(53826), t82355, uint32_t(7)); }); });
(void)({ const Value t82357 = p_39332; ({ const Value t82358[] = {element(get(self, NM(76), SITE(53827)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t82359[] = {t_39336}; call(water5_39115, undefined, t82359, uint32_t(1)); }), R3_39337}; invoke(t82357, NM(2436), SITE(53828), t82358, uint32_t(7)); }); });
Value a2_39338 = ({ const Value t82360[] = {Value((218.0 - (76.0 * num(({ const Value t82361[] = {Value(((num(({ const Value t82362 = get(t_39336, NM(2179), SITE(53829)); !t82362.none() ? t82362 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp50_39112, undefined, t82361, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82360, uint32_t(1)); }); double c2_39339 = std::cos(num(a2_39338)); double s2_39340 = std::sin(num(a2_39338));
(void)({ const Value t82363 = p_39332; ({ const Value t82364[] = {R3_39337, Value(2.4), Value((60.0 + (c2_39339 * 55.0))), Value(((-14.0) + (s2_39340 * 55.0))), Value((60.0 + (c2_39339 * 42.0))), Value(((-14.0) + (s2_39340 * 42.0)))}; invoke(t82363, NM(195), SITE(53830), t82364, uint32_t(6)); }); });
(void)({ const Value t82365[] = {p_39332, get(v_39335, NM(867), SITE(53831)), Value((-60.0)), Value(17.5), Value(17.0), TX(4939), Value(48.0)}; call(num22_39119, undefined, t82365, uint32_t(7)); });
(void)({ const Value t82366 = p_39332; ({ const Value t82367[] = {get(v_39335, NM(57), SITE(53832)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t82368 = v_39335; ({ const Value t82369[] = {TX(4939), TX(4952)}; invoke(t82368, NM(196), SITE(53833), t82369, uint32_t(2)); }); }), ({ Obj* t82370 = object(2); copyInto(t82370, DIN3_39122); t82370->put(NM(2400), Value(18.0)); Value{t82370}; })}; invoke(t82366, NM(2430), SITE(53834), t82367, uint32_t(6)); }); });
(void)({ const Value t82371 = p_39332; ({ const Value t82372[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(4849), ({ const Value t82373 = get(v_39335, NM(171), SITE(53835)); !truthy(t82373) ? t82373 : Value(!truthy(get(t_39336, NM(2178), SITE(53836)))); }), TX(4850)}; invoke(t82371, NM(217), SITE(53837), t82372, uint32_t(6)); }); });
for (Walk t82374(listed({listed({Value((-60.0)), ({ const Value t82376[] = {Value(((-128.0) + (256.0 * num(f5698(v_39335, f5694(D9_39334), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82376, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t82377 = p_39332; ({ const Value t82378[] = {S37_39333, get(v_39335, NM(28), SITE(53838))}; invoke(t82377, NM(1353), SITE(53839), t82378, uint32_t(2)); }); })})})); t82374.next();) { const Value t82375 = listOf(t82374.now()); Value x_39341 = element(t82375, 0.0); Value w_39342 = element(t82375, 1.0);
{
(void)({ const Value t82379 = p_39332; ({ const Value t82380[] = {x_39341, Value((-14.0)), w_39342, TX(915), Value(52.0), Value(3.0), R3_39337, Value(0.0)}; invoke(t82379, NM(522), SITE(53840), t82380, uint32_t(8)); }); });
(void)({ const Value t82381 = p_39332; ({ const Value t82382[] = {x_39341, Value((-14.0)), Value(10.5), TX(4953)}; invoke(t82381, NM(207), SITE(53841), t82382, uint32_t(4)); }); });
(void)({ const Value t82383 = p_39332; ({ const Value t82384[] = {x_39341, Value((-14.0)), Value(10.5), Value(1.0), TX(4954)}; invoke(t82383, NM(306), SITE(53842), t82384, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3008
Value w5770(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 3829
Value w5843(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value clk2_39110 = c.fn->held_()[3]; const Value clamp50_39112 = c.fn->held_()[4]; const Value SANS3_39123 = c.fn->held_()[5]; const Value SOFT7_39127 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_40179 = c[0]; Value S37_40180 = c[1]; Value D9_40181 = c[2]; Value v_40182 = c[3]; 
Value t_40183 = get(v_40182, NM(93), SITE(55038)); Value N8_40184 = TX(5324); Value hub2_40185 = TX(4803);
(void)({ const Value t84472 = listed({({ const Value t84469[] = {t_40183, D9_40181}; call(fuel2_39116, undefined, t84469, uint32_t(2)); }), ({ const Value t84470[] = {t_40183}; call(water5_39115, undefined, t84470, uint32_t(1)); }), ({ const Value t84471[] = {t_40183}; call(oilP2_39113, undefined, t84471, uint32_t(1)); })}); ({ const Value t84473[] = {Value(function(w5844, "", 2, {p_40179, clk2_39110, clamp50_39112, N8_40184, hub2_40185, self}, 2))}; invoke(t84472, NM(12), SITE(55039), t84473, uint32_t(1)); }); });
(void)({ const Value t84477 = listed({listed({TX(5092), ({ const Value t84475 = get(v_40182, NM(171), SITE(55040)); !truthy(t84475) ? t84475 : Value((!truthy(get(t_40183, NM(2178), SITE(55041))) || less(({ const Value t84474 = get(t_40183, NM(2419), SITE(55042)); truthy(t84474) ? t84474 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(4818), ({ const Value t84476 = get(v_40182, NM(171), SITE(55043)); !truthy(t84476) ? t84476 : Value(!!truthy(get(t_40183, NM(2445), SITE(55044)))); })}), listed({TX(5092), Value(!!truthy(get(t_40183, NM(522), SITE(55045))))})}); ({ const Value t84478[] = {Value(function(w5845, "", 2, {p_40179}, 2))}; invoke(t84477, NM(12), SITE(55046), t84478, uint32_t(1)); }); });
(void)f5693(p_40179, get(v_40182, NM(867), SITE(55047)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84479 = p_40179; ({ const Value t84480[] = {get(v_40182, NM(57), SITE(55048)), Value((-60.0)), Value(29.0), Value(14.0), ({ const Value t84481 = v_40182; ({ const Value t84482[] = {TX(5320), TX(5103)}; invoke(t84481, NM(196), SITE(55049), t84482, uint32_t(2)); }); }), ({ Obj* t84483 = object(2); copyInto(t84483, SANS3_39123); t84483->put(NM(2400), Value(14.0)); Value{t84483}; })}; invoke(t84479, NM(2430), SITE(55050), t84480, uint32_t(6)); }); });
for (Walk t84484(listed({listed({Value((-60.0)), ({ const Value t84486 = p_40179; ({ const Value t84487[] = {S37_40180, get(v_40182, NM(28), SITE(55051))}; invoke(t84486, NM(1353), SITE(55052), t84487, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t84488[] = {Value(((-140.0) + (280.0 * num(f5698(v_40182, f5694(D9_40181), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84488, uint32_t(1)); })})})); t84484.next();) { const Value t84485 = listOf(t84484.now()); Value X_40193 = element(t84485, 0.0); Value w_40194 = element(t84485, 1.0);
{
(void)({ const Value t84489 = p_40179; ({ const Value t84490[] = {X_40193, Value(8.0), w_40194, TX(4826), Value(50.0), Value(3.0), N8_40184, Value(15.0)}; invoke(t84489, NM(522), SITE(55053), t84490, uint32_t(8)); }); });
(void)({ const Value t84491 = p_40179; ({ const Value t84492[] = {X_40193, Value(8.0), Value(11.0), hub2_40185}; invoke(t84491, NM(207), SITE(55054), t84492, uint32_t(4)); }); });
(void)({ const Value t84493 = p_40179; ({ const Value t84494[] = {X_40193, Value(8.0), Value(11.0), Value(0.9), TX(5215)}; invoke(t84493, NM(306), SITE(55055), t84494, uint32_t(5)); }); });
}
}
return undefined;
}
// crackle 4962
Value w5910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40641 = c[0]; Value t_40642 = c[1]; Value w_40643 = c[2]; Value h4_40644 = c[3]; Value c2_40645 = c[4]; 
Value x_40646 = get(self, NM(0), SITE(55544));
Box* s2_40647 = box(Value(11.0));

(void)({ const Value t85282 = x_40646; invoke(t85282, NM(54), SITE(55545), nullptr, uint32_t(0)); });
(void)({ const Value t85283 = x_40646; invoke(t85283, NM(254), SITE(55546), nullptr, uint32_t(0)); });
(void)({ const Value t85284 = c2_40645; set(x_40646, NM(49), t85284, SITE(55547)); t85284; });
{ double i_40649 = 0.0;
for (; ({ double t85286 = i_40649; (t85286 < ((num(w_40643) * num(h4_40644)) / 9.0)); }); (i_40649 = (i_40649 + 1.0))) {
(void)({ const Value t85287 = x_40646; ({ const Value t85288[] = {add(l_40641, Value((f5911(s2_40647) * num(w_40643)))), add(t_40642, Value((f5911(s2_40647) * num(h4_40644)))), Value(0.7), Value(0.7)}; invoke(t85287, NM(235), SITE(55548), t85288, uint32_t(4)); }); });
} }
(void)({ const Value t85289 = x_40646; invoke(t85289, NM(61), SITE(55549), nullptr, uint32_t(0)); });
return undefined;
}
// zone 5058
Value w5916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40676 = c[0]; Value f3_40677 = c[1]; Value t_40678 = c[2]; Value r_40679 = c[3]; Value w_40680 = c[4]; Value c2_40681 = c[5]; 
(void)({ const Value t85402 = self; ({ const Value t85403[] = {get(S37_40676, NM(0), SITE(55620)), get(S37_40676, NM(33), SITE(55621)), r_40679, w_40680, c2_40681, ({ const Value t85404 = self; ({ const Value t85405[] = {S37_40676, f3_40677}; invoke(t85404, NM(1353), SITE(55622), t85405, uint32_t(2)); }); }), ({ const Value t85406 = self; ({ const Value t85407[] = {S37_40676, t_40678}; invoke(t85406, NM(1353), SITE(55623), t85407, uint32_t(2)); }); })}; invoke(t85402, NM(306), SITE(55624), t85403, uint32_t(7)); }); });
return undefined;
}
// back 5362
Value w5951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40854 = c[0]; Value S37_40855 = c[1]; Value D9_40856 = c[2]; 
Value x_40857 = get(p_40854, NM(0), SITE(55942)); Value W6_40858 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t85882 = p_40854; ({ const Value t85883[] = {W6_40858, Value(13.0)}; invoke(t85882, NM(202), SITE(55943), t85883, uint32_t(2)); }); });
(void)({ const Value t85884 = p_40854; ({ const Value t85885[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t85884, NM(2454), SITE(55944), t85885, uint32_t(5)); }); });
(void)({ const Value t85886 = p_40854; ({ const Value t85887[] = {W6_40858, Value(13.0)}; invoke(t85886, NM(202), SITE(55945), t85887, uint32_t(2)); }); });
(void)({ const Value t85888 = TX(2404); set(x_40857, NM(131), t85888, SITE(55946)); t85888; });
(void)({ const double t85889 = 1.6; set(x_40857, NM(135), Value(t85889), SITE(55947)); t85889; });
(void)({ const Value t85890 = x_40857; invoke(t85890, NM(136), SITE(55948), nullptr, uint32_t(0)); });
for (Walk t85891(listed({Value((-1.0)), Value(1.0)})); t85891.next();) { Value m3_40859 = t85891.now();
(void)({ const Value t85892 = p_40854; ({ const Value t85893[] = {listed({Value((num(m3_40859) * 104.0)), Value((-84.0)), Value((num(m3_40859) * 127.0)), Value((-72.0)), Value((num(m3_40859) * 130.0)), Value((-22.0)), Value((num(m3_40859) * 111.0)), Value(4.0), Value((num(m3_40859) * 101.0)), Value((-8.0))}), Value(8.0), TX(5057), TX(5479), Value(1.0)}; invoke(t85892, NM(242), SITE(55949), t85893, uint32_t(5)); }); });
}
(void)({ const Value t85894 = p_40854; ({ const Value t85895[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(4804), TX(5480)}; invoke(t85894, NM(204), SITE(55950), t85895, uint32_t(7)); }); });
(void)({ const Value t85896 = p_40854; ({ const Value t85897[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(102.0), Value(5.0), TX(5049), TX(5142), Value(1.2)}; invoke(t85896, NM(204), SITE(55951), t85897, uint32_t(8)); }); });
(void)({ const Value t85898 = p_40854; ({ const Value t85899[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(92.0), Value(3.0), ({ const Value t85900 = p_40854; ({ const Value t85901[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(31.0), TX(5481), TX(5482)}; invoke(t85900, NM(1031), SITE(55952), t85901, uint32_t(6)); }); })}; invoke(t85898, NM(204), SITE(55953), t85899, uint32_t(6)); }); });
{ double i_40860 = 0.0;
for (; (i_40860 < 44.0); (i_40860 = (i_40860 + 1.0))) {
(void)({ const Value t85903 = p_40854; ({ const Value t85904[] = {({ const Value t85905 = self; ({ const Value t85906[] = {Value((i_40860 / 44.0))}; invoke(t85905, NM(76), SITE(55954), t85906, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5483)}; invoke(t85903, NM(227), SITE(55955), t85904, uint32_t(5)); }); });
} }
{ Value v_40861 = Value(0.0);
for (; ({ Value t85909 = v_40861; less(t85909, get(S37_40855, NM(252), SITE(55957)), 2); }); (void)(v_40861 = ({ Value t85907 = v_40861; add(t85907, get(S37_40855, NM(2452), SITE(55956))); }))) {
if ((({ double t85912 = ({ Value t85910 = v_40861; (num(t85910) / num(get(S37_40855, NM(2452), SITE(55958)))); }); Jmod(t85912, ((({ Value t85911 = get(S37_40855, NM(252), SITE(55959)); (num(t85911) / num(get(S37_40855, NM(2452), SITE(55960)))); }) > 8.0) ? 2.0 : 1.0)); }) == 0.0)) {
(void)({ const Value t85913 = p_40854; ({ const Value t85914[] = {Value(toStr(Value(({ Value t85915 = v_40861; (num(t85915) / num(get(S37_40855, NM(2433), SITE(55961)))); })))), ({ const Value t85916[] = {({ const Value t85917 = self; ({ const Value t85918[] = {Value(({ Value t85919 = v_40861; (num(t85919) / num(get(S37_40855, NM(252), SITE(55962)))); }))}; invoke(t85917, NM(76), SITE(55963), t85918, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp3_167, undefined, t85916, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5138), made(SHAPE(1067), {Value(700.0), TX(5235)})}; invoke(t85913, NM(60), SITE(55964), t85914, uint32_t(6)); }); });
}
} }
(void)({ const Value t85920 = p_40854; ({ const Value t85921[] = {({ const Value t85923 = ({ const Value t85922 = D9_40856; invoke(t85922, NM(2439), SITE(55965), nullptr, uint32_t(0)); }); invoke(t85923, NM(1525), SITE(55966), nullptr, uint32_t(0)); }), Value((-55.0)), Value(21.0), Value(7.6), TX(5138), made(SHAPE(1067), {Value(700.0), TX(5235)})}; invoke(t85920, NM(60), SITE(55967), t85921, uint32_t(6)); }); });
(void)({ const Value t85924 = p_40854; ({ const Value t85925[] = {TX(4792), Value(55.0), Value(21.0), Value(7.6), TX(5138), made(SHAPE(1067), {Value(700.0), TX(5235)})}; invoke(t85924, NM(60), SITE(55968), t85925, uint32_t(6)); }); });
for (Walk t85926(listed({listed({Value((-72.0)), Value(57.0), TX(5484)}), listed({Value((-37.0)), Value(65.0), TX(5485)}), listed({Value(0.0), Value(68.0), TX(5486)}), listed({Value(37.0), Value(65.0), TX(5487)}), listed({Value(72.0), Value(57.0), TX(5488)})})); t85926.next();) { const Value t85927 = listOf(t85926.now()); Value px3_40862 = element(t85927, 0.0); Value py2_40863 = element(t85927, 1.0); Value c2_40864 = element(t85927, 2.0);
{
(void)({ const Value t85928 = p_40854; ({ const Value t85929[] = {px3_40862, py2_40863, Value(12.4), TX(4804)}; invoke(t85928, NM(207), SITE(55969), t85929, uint32_t(4)); }); });
{ double i_40865 = 0.0;
for (; (i_40865 < 9.0); (i_40865 = (i_40865 + 1.0))) {
{
Value a2_40866 = ({ const Value t85931[] = {Value(((-120.0) + (i_40865 * 30.0)))}; call(G.clk_168, undefined, t85931, uint32_t(1)); });
(void)({ const Value t85932 = p_40854; ({ const Value t85933[] = {TX(5489), Value(1.0), add(px3_40862, Value((std::cos(num(a2_40866)) * 10.4))), add(py2_40863, Value((std::sin(num(a2_40866)) * 10.4))), add(px3_40862, Value((std::cos(num(a2_40866)) * 12.6))), add(py2_40863, Value((std::sin(num(a2_40866)) * 12.6)))}; invoke(t85932, NM(195), SITE(55970), t85933, uint32_t(6)); }); });
}
} }
(void)({ const Value t85934 = p_40854; ({ const Value t85935[] = {px3_40862, py2_40863, Value(7.8), c2_40864}; invoke(t85934, NM(207), SITE(55971), t85935, uint32_t(4)); }); });
(void)({ const Value t85936 = p_40854; ({ const Value t85937[] = {Value((num(px3_40862) - 1.3)), Value((num(py2_40863) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5106)}; invoke(t85936, NM(204), SITE(55972), t85937, uint32_t(6)); }); });
}
}
return undefined;
}
// rowOf 6299
Value w6015(const Call& c) { (void)c;     Value n3_41241 = c[0]; Value f3_41242 = c[1]; 
{ double i_41243 = 0.0;
for (; less(Value(i_41243), n3_41241, 0); (i_41243 = (i_41243 + 1.0))) {
(void)({ const Value t87299[] = {Value(i_41243), Value(((i_41243 + 0.5) / num(n3_41241)))}; call(f3_41242, undefined, t87299, uint32_t(2)); });
} }
return undefined;
}
// r 8981
Value f6201(double n3_42011, Value sd_42004, Value i_42001, Value t_42002) { Globals& G = *now_; 
return ({ const Value t89079[] = {sd_42004, Value((2600.0 + n3_42011)), i_42001, t_42002}; call(G.hash_29, undefined, t89079, uint32_t(4)); });
}
// frisian 9597
Value w6241(const Call& c) { Globals& G = *now_; (void)c;     Value K_42276 = c[0]; Value i_42277 = c[1]; Value T4_42278 = c[2]; 
const Value t89761 = T4_42278; needObject(t89761); Value r_42279 = get(t89761, NM(97), SITE(58649)); Value m3_42280 = get(T4_42278, NM(191), SITE(58650)); Value P14_42281 = ({ const Value t89762[] = {K_42276, get(T4_42278, NM(76), SITE(58651)), add(get(T4_42278, NM(33), SITE(58652)), Value(1.0)), m3_42280, get(T4_42278, NM(195), SITE(58653)), Value((less(({ const Value t89763[] = {Value(1.0)}; call(r_42279, undefined, t89763, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_333, undefined, t89762, uint32_t(6)); }); Value brick2_42282 = ({ const Value t89764 = T4_42278; ({ const Value t89765[] = {(less(({ const Value t89766[] = {Value(2.0)}; call(r_42279, undefined, t89766, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t89764, NM(197), SITE(58654), t89765, uint32_t(1)); }); }); Value reed3_42283 = (less(get(K_42276, NM(300), SITE(58657)), Value(0.4), 1) ? ({ const Value t89767 = T4_42278; ({ const Value t89768[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t89767, NM(197), SITE(58655), t89768, uint32_t(1)); }); }) : ({ const Value t89769 = T4_42278; ({ const Value t89770[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t89769, NM(197), SITE(58656), t89770, uint32_t(1)); }); })); double w_42284 = 19.0;
(void)({ Value t89772 = get(K_42276, NM(99), SITE(58658)); ({ const double t89771 = (less(m3_42280, Value(2.5), 1) ? 1.0 : 0.8); set(t89772, NM(135), Value(t89771), SITE(58659)); t89771; }); });
(void)({ const Value t89773 = P14_42281; ({ const Value t89774[] = {Value(0.0), Value((-0.3)), Value(w_42284), Value(3.0), brick2_42282}; invoke(t89773, NM(204), SITE(58660), t89774, uint32_t(5)); }); });
(void)({ const Value t89775[] = {K_42276, P14_42281, Value(0.0), Value(w_42284), Value(2.5), Value(8.6), Value(2.6), reed3_42283, Value(0.0)}; call(G.longRoof_335, undefined, t89775, uint32_t(9)); });
(void)({ const Value t89776 = P14_42281; ({ const Value t89777[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_42282}; invoke(t89776, NM(203), SITE(58661), t89777, uint32_t(2)); }); });
(void)({ const Value t89778 = P14_42281; ({ const Value t89779[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_42283}; invoke(t89778, NM(203), SITE(58662), t89779, uint32_t(2)); }); });
if (less(m3_42280, Value(0.9), 1)) {
{
(void)({ const Value t89780 = P14_42281; ({ const Value t89781[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t89782 = T4_42278; ({ const Value t89783[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t89782, NM(197), SITE(58663), t89783, uint32_t(1)); }); })}; invoke(t89780, NM(204), SITE(58664), t89781, uint32_t(5)); }); });
for (Walk t89784(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t89784.next();) { Value a2_42285 = t89784.now();
(void)({ const Value t89785 = P14_42281; ({ const Value t89786[] = {a2_42285, Value(0.9), Value(1.4), Value(1.2), ({ const Value t89787[] = {K_42276, ({ const Value t89788[] = {Value(double(i32((num(a2_42285) * 9.0)) | i32(0.0)))}; call(r_42279, undefined, t89788, uint32_t(1)); })}; call(G.pane_334, undefined, t89787, uint32_t(2)); })}; invoke(t89785, NM(204), SITE(58665), t89786, uint32_t(5)); }); });
}
(void)({ const Value t89789 = P14_42281; ({ const Value t89790[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t89791[] = {K_42276, ({ const Value t89792[] = {Value(40.0)}; call(r_42279, undefined, t89792, uint32_t(1)); })}; call(G.pane_334, undefined, t89791, uint32_t(2)); })}; invoke(t89789, NM(204), SITE(58666), t89790, uint32_t(5)); }); });
}
}
(void)({ const Value t89793 = P14_42281; ({ const Value t89794[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_42282}; invoke(t89793, NM(204), SITE(58667), t89794, uint32_t(5)); }); });
if (less(({ const Value t89795[] = {Value(6.0)}; call(r_42279, undefined, t89795, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t89796 = K_42276; needObject(t89796); Value c2_42286 = get(t89796, NM(99), SITE(58668));
(void)({ const Value t89801 = ({ const Value t89797 = T4_42278; ({ const Value t89798[] = {({ const Value t89799 = K_42276; ({ const Value t89800[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t89799, NM(245), SITE(58669), t89800, uint32_t(2)); }); })}; invoke(t89797, NM(197), SITE(58670), t89798, uint32_t(1)); }); }); set(c2_42286, NM(49), t89801, SITE(58671)); t89801; });
(void)({ const Value t89802 = c2_42286; invoke(t89802, NM(132), SITE(58672), nullptr, uint32_t(0)); });
{ double e_42287 = 0.0;
for (; (e_42287 < 6.0); (e_42287 = (e_42287 + 1.0))) {
(void)({ const Value t89804 = c2_42286; ({ const Value t89805[] = {({ const Value t89806 = P14_42281; ({ const Value t89807[] = {Value(((-3.0) - (e_42287 * 2.3)))}; invoke(t89806, NM(76), SITE(58673), t89807, uint32_t(1)); }); }), ({ const Value t89808 = P14_42281; ({ const Value t89809[] = {add(Value(1.6), ({ const Value t89810[] = {Value((20.0 + e_42287))}; call(r_42279, undefined, t89810, uint32_t(1)); }))}; invoke(t89808, NM(198), SITE(58674), t89809, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t89811[] = {Value((30.0 + e_42287))}; call(r_42279, undefined, t89811, uint32_t(1)); }))) * num(m3_42280))), Value(0.0), Value(G.TAU9_328)}; invoke(t89804, NM(146), SITE(58675), t89805, uint32_t(5)); }); });
} }
(void)({ const Value t89812 = c2_42286; invoke(t89812, NM(134), SITE(58676), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// windowsLit 10317
Value w6313(const Call& c) { (void)c;     Value K_42681 = c[0]; 
return ({ const Value t90789 = K_42681; ({ const Value t90790[] = {({ const Value t90791 = K_42681; ({ const Value t90792[] = {({ const Value t90793 = get(K_42681, NM(190), SITE(59259)); ({ const Value t90794[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t90793, NM(229), SITE(59260), t90794, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t90795 = get(K_42681, NM(190), SITE(59261)); ({ const Value t90796[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t90795, NM(171), SITE(59262), t90796, uint32_t(4)); }); }))))}; invoke(t90791, NM(189), SITE(59263), t90792, uint32_t(3)); }); })}; invoke(t90789, NM(188), SITE(59264), t90790, uint32_t(1)); }); });
}
// over2 10530
Value w6327(const Call& c) { (void)c;     Value first3_42741 = c[0]; 
return Value(function(w6328, "", 9, {first3_42741}, 2));
}
// houseboats 13656
Value w6532(const Call& c) { Globals& G = *now_; (void)c;     Value K_44318 = c[0]; Value i_44319 = c[1]; Value T4_44320 = c[2]; 
Value R3_44321 = ({ const Value t95572[] = {K_44318}; call(G.river2_428, undefined, t95572, uint32_t(1)); });
if (!truthy(R3_44321)) {
return undefined;
}
Value y_44322 = ({ const Value t95573 = K_44318; ({ const Value t95574[] = {get(R3_44321, NM(395), SITE(62545)), get(i_44319, NM(74), SITE(62546))}; invoke(t95573, NM(261), SITE(62547), t95574, uint32_t(2)); }); }); double n3_44323 = 4.0;
{ double e_44325 = 0.0;
for (; (e_44325 < n3_44323); (e_44325 = (e_44325 + 1.0))) {
{
Value P15_44326 = ({ Value t95577 = ({ Obj* t95576 = object(2); copyInto(t95576, T4_44320); t95576->put(NM(33), y_44322); Value{t95576}; }); f89(K_44318, t95577, made(SHAPE(1151), {Value(((e_44325 - (n3_44323 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_44327 = ({ Value t95579 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t95579, Jmod(num(({ double t95578 = e_44325; add(Value(t95578), get(i_44319, NM(72), SITE(62548))); })), 4.0)); }); double b_44328 = (0.08 * std::sin(({ double t95580 = (num(get(K_44318, NM(94), SITE(62549))) * 0.7); (t95580 + (e_44325 * 2.0)); })));
(void)({ const Value t95581 = P15_44326; ({ const Value t95582[] = {Value((-6.0)), Value(b_44328), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t95581, NM(204), SITE(62550), t95582, uint32_t(5)); }); });
(void)({ const Value t95583 = P15_44326; ({ const Value t95584[] = {Value((-4.6)), Value((0.8 + b_44328)), Value(8.6), Value(2.5), q2_44327}; invoke(t95583, NM(204), SITE(62551), t95584, uint32_t(5)); }); });
(void)({ const Value t95585 = P15_44326; ({ const Value t95586[] = {Value((-5.0)), Value((3.3 + b_44328)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t95585, NM(204), SITE(62552), t95586, uint32_t(5)); }); });
(void)({ const Value t95587 = P15_44326; ({ const Value t95588[] = {Value((-4.0)), Value((1.4 + b_44328)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t95589 = get(i_44319, NM(72), SITE(62553)); add(t95589, Value(e_44325)); })}; invoke(t95587, NM(214), SITE(62554), t95588, uint32_t(9)); }); });
(void)({ const Value t95590 = P15_44326; ({ const Value t95591[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_44328))}), listed({Value(4.2), Value((1.8 + b_44328))}), listed({Value(6.2), Value((1.8 + b_44328))}), listed({Value(6.2), Value((0.8 + b_44328))})})}), get(P15_44326, NM(196), SITE(62555)), Value(0.7)}; invoke(t95590, NM(205), SITE(62556), t95591, uint32_t(3)); }); });
if (((less(({ const Value t95592 = T4_44320; ({ const Value t95593[] = {Value(3.0), Value(e_44325)}; invoke(t95592, NM(97), SITE(62557), t95593, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_44318, NM(91), SITE(62558)), NM(70), SITE(62559)), Value(12.0), 1)) && less(get(get(K_44318, NM(190), SITE(62560)), NM(321), SITE(62561)), Value((-3.0)), 1))) {
{
(void)({ const Value t95594 = P15_44326; ({ const Value t95595[] = {Value((-1.0)), Value((3.6 + b_44328)), Value(0.6), Value(1.5), ({ Value t95596 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t95596, double(i32(e_44325) & i32(1.0))); }), Value(false)}; invoke(t95594, NM(204), SITE(62562), t95595, uint32_t(6)); }); });
(void)({ const Value t95597 = P15_44326; ({ const Value t95598[] = {Value((-0.7)), Value((5.4 + b_44328)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t95597, NM(207), SITE(62563), t95598, uint32_t(5)); }); });
}
}
(void)({ const Value t95599[] = {K_44318, P15_44326, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_273, undefined, t95599, uint32_t(5)); });
}
} }
Value P14_44324 = f89(K_44318, ({ Obj* t95600 = object(2); copyInto(t95600, T4_44320); t95600->put(NM(33), y_44322); Value{t95600}; }), undefined);
(void)({ const Value t95601 = P14_44324; ({ const Value t95602[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t95601, NM(204), SITE(62564), t95602, uint32_t(5)); }); });
return undefined;
}
// lakes 14062
Value w6567(const Call& c) { Globals& G = *now_; (void)c;     Value X_44555 = c[0]; Value z_44556 = c[1]; Value base9_44557 = c[2]; Value k_44558 = c[3]; Value sd_44559 = c[4]; Value w_44560 = c[5]; 
Value V3_44561 = get(G.LEVEL2_443, NM(1536), SITE(63011)); Value B8_44562 = ({ const Value t96369[] = {w_44560, X_44555}; call(G.far2_345, undefined, t96369, uint32_t(2)); }); Value q2_44563 = ({ const Value t96370[] = {sd_44559, add(Value(1440.0), k_44558), Value((num(X_44555) / ((num(z_44556) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t96370, uint32_t(3)); }); Value R3_44564 = ({ const Value t96371[] = {sd_44559, add(Value(1430.0), k_44558), Value((num(X_44555) / ((num(z_44556) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t96371, uint32_t(3)); });
if (less(z_44556, Value(62.0), 0)) {
return Value(({ Value t96373 = add(V3_44561, Value(1.4)); Jmax(num(t96373), ({ double t96372 = (num(base9_44557) - 1.5); (t96372 + (0.4 * num(q2_44563))); })); }));
}
if (less(z_44556, Value(78.0), 0)) {
return (less(B8_44562, Value(90.0), 0) ? Value(({ Value t96375 = add(V3_44561, Value(1.2)); Jmax(num(t96375), ({ double t96374 = (num(base9_44557) - 2.6); (t96374 + (0.5 * num(q2_44563))); })); })) : ({ const Value t96376[] = {Value((num(base9_44557) - 2.4)), add(V3_44561, Value(0.9)), ({ const Value t96377[] = {B8_44562, Value(80.0), Value(160.0)}; call(G.ease_28, undefined, t96377, uint32_t(3)); })}; call(G.mix_26, undefined, t96376, uint32_t(3)); }));
}
Value up6_44565 = ({ Value t96383 = ({ Value t96382 = ({ Value t96381 = ({ const Value t96378[] = {Value((num(base9_44557) - 2.2)), add(V3_44561, Value(1.8)), ({ const Value t96379[] = {B8_44562, Value(80.0), Value(150.0)}; call(G.ease_28, undefined, t96379, uint32_t(3)); })}; call(G.mix_26, undefined, t96378, uint32_t(3)); }); add(t96381, Value(({ double t96380 = (1.0 - std::exp(((-Jmax(0.0, (num(z_44556) - Jmax(70.0, num(B8_44562))))) / 900.0))); (t96380 * (16.0 + (20.0 * num(R3_44564)))); }))); }); add(t96382, Value((1.4 * num(q2_44563)))); }); add(t96383, Value((less(z_44556, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t96384[] = {Value((num(V3_44561) - 3.0)), up6_44565, ({ const Value t96385[] = {Value((num(z_44556) - num(B8_44562))), Value(((-14.0) - (num(z_44556) * 0.06))), Value((6.0 + (num(z_44556) * 0.06)))}; call(G.ease_28, undefined, t96385, uint32_t(3)); })}; call(G.mix_26, undefined, t96384, uint32_t(3)); });
}
// function 14408
Value w6603(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_44820 = c.fn->held_()[0];  Value K_44821 = c[0]; Value n3_44822 = c[1]; Value z_44823 = c[2]; Value i0_44824 = c[3]; Value N8_44825 = c[4]; Value x02_44826 = c[5]; Value dx_44827 = c[6]; Value SP_44828 = c[7]; Value Y_44829 = c[8]; 
(void)({ const Value t96936[] = {K_44821, n3_44822, z_44823, i0_44824, N8_44825, x02_44826, dx_44827, SP_44828, Y_44829}; call(first3_44820, undefined, t96936, uint32_t(9)); });
Value sd_44830 = get(get(K_44821, NM(90), SITE(63368)), NM(72), SITE(63369));
if (truthy(({ const Value t96938 = ({ const Value t96937[] = {K_44821, TX(6071)}; call(G.has2_460, undefined, t96937, uint32_t(2)); }); !truthy(t96938) ? t96938 : Value((((equal(z_44823, Value(53.0)) || equal(z_44823, Value(68.0))) || equal(z_44823, Value(95.0))) || equal(z_44823, Value(150.0)))); }))) {
for (Walk t96939((equal(z_44823, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_44823, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_44823, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t96939.next();) { const Value t96940 = listOf(t96939.now()); Value zz_44831 = element(t96940, 0.0); Value e_44832 = element(t96940, 1.0);
(void)f123(K_44821, made(SHAPE(1155), {zz_44831, e_44832, Value(96.0), Value((less(zz_44831, Value(60.0), 0) ? 0.34 : 0.82)), zz_44831, Value(function(w6604, "has", 1, {}, 2)), ({ const Value t96941[] = {((equal(zz_44831, Value(84.0)) || equal(zz_44831, Value(61.0))) ? TX(6069) : TX(6072))}; call(G.fruit_449, undefined, t96941, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t96943 = ({ const Value t96942[] = {K_44821, TX(6073)}; call(G.has2_460, undefined, t96942, uint32_t(2)); }); !truthy(t96943) ? t96943 : Value(((equal(z_44823, Value(68.0)) || equal(z_44823, Value(95.0))) || equal(z_44823, Value(150.0)))); }))) {
for (Walk t96944((equal(z_44823, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_44823, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t96944.next();) { Value zz_44834 = t96944.now();
(void)f123(K_44821, made(SHAPE(1156), {zz_44834, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_44834, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w6605, "has", 1, {}, 2)), G.hops_450}));
}
}
for (Walk t96945(listed({listed({TX(6074), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6074), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6074), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(148), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(148), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(138), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(138), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t96945.next();) { const Value t96946 = listOf(t96945.now()); Value k_44836 = element(t96946, 0.0); Value zr_44837 = element(t96946, 1.0); Value zz_44838 = element(t96946, 2.0); Value G14_44839 = element(t96946, 3.0); Value sh2_44840 = element(t96946, 4.0);
if (truthy(({ const bool t96950 = equal(z_44823, zr_44837); !t96950 ? Value(t96950) : ({ const Value t96949 = element(({ Value t96947 = get(K_44821, NM(344), SITE(63370)); element(t96947, get(K_44821, NM(345), SITE(63371))); }), k_44836); truthy(t96949) ? t96949 : element(({ Value t96948 = get(K_44821, NM(344), SITE(63372)); element(t96948, get(K_44821, NM(347), SITE(63373))); }), k_44836); }); }))) {
(void)f123(K_44821, made(SHAPE(1111), {zz_44838, G14_44839, G14_44839, Value(0.0), sh2_44840, Value(function(w6606, "sure", 1, {K_44821, zz_44838, G14_44839}, 2)), add(Value(60.0), zz_44838), Value(60.0), Value(true), Value(function(w6607, "has", 1, {k_44836}, 2)), ({ const Value t96951[] = {k_44836}; call(G.behind_457, undefined, t96951, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t96953 = ({ const Value t96952[] = {K_44821, TX(148)}; call(G.has2_460, undefined, t96952, uint32_t(2)); }); !truthy(t96953) ? t96953 : Value(equal(z_44823, Value(53.0))); }))) {
(void)f123(K_44821, made(SHAPE(1157), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w6608, "has", 1, {}, 2)), G.quay_459}));
}
if (truthy(({ const Value t96955 = ({ const Value t96954[] = {K_44821, TX(1970)}; call(G.has2_460, undefined, t96954, uint32_t(2)); }); !truthy(t96955) ? t96955 : Value(equal(z_44823, Value(53.0))); }))) {
(void)f123(K_44821, made(SHAPE(1157), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w6609, "has", 1, {}, 2)), G.avenue_451}));
}
if (truthy(({ const Value t96958 = ({ const Value t96957 = ({ const Value t96956[] = {K_44821, TX(6075)}; call(G.has2_460, undefined, t96956, uint32_t(2)); }); !truthy(t96957) ? t96957 : Value(less(z_44823, Value(2000.0), 0)); }); !truthy(t96958) ? t96958 : Value(less(z_44823, Value(100.0), 1)); }))) {
{
Value on13_44845 = Value(function(w6610, "on13", 1, {sd_44830, K_44821}, 2)); Value col_44846 = element(made(SHAPE(404), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_44823);
if (truthy(({ const Value t96959 = col_44846; !truthy(t96959) ? t96959 : Value(f122(K_44821, z_44823, i0_44824, N8_44825, x02_44826, dx_44827, SP_44828, Y_44829, col_44846, on13_44845, 0.96)); }))) {
{
double m3_44849 = ({ Value t96960 = get(K_44821, NM(154), SITE(63374)); (num(t96960) / num(add(z_44823, get(K_44821, NM(249), SITE(63375))))); }); Value seams2_44850 = element(made(SHAPE(404), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_44823);
for (Walk t96961(seams2_44850); t96961.next();) { const Value t96962 = listOf(t96961.now()); Value b_44851 = element(t96962, 0.0); Value q2_44852 = element(t96962, 1.0); Value h4_44853 = element(t96962, 2.0);
{
const Value t96963 = K_44821; needObject(t96963); Value c2_44854 = get(t96963, NM(99), SITE(63376)); Value l_44855 = Value(array());
{ double i_44857 = 0.0;
for (; less(Value(i_44857), N8_44825, 0); (void)(i_44857 = (i_44857 + 2.0))) {
(void)({ const Value t96965 = l_44855; ({ const Value t96966[] = {listed({add(x02_44826, Value((i_44857 * num(SP_44828)))), ({ Value t96969 = element(Y_44829, i_44857); add(t96969, Value((num(add(b_44851, Value((2.2 * num(({ const Value t96967[] = {sd_44830, add(Value(1690.0), b_44851), Value(({ double t96968 = (num(add(i0_44824, Value(i_44857))) * num(dx_44827)); (t96968 / (num(z_44823) * 0.2)); }))}; call(G.noise_30, undefined, t96967, uint32_t(3)); })))))) * m3_44849))); })})}; invoke(t96965, NM(5), SITE(63377), t96966, uint32_t(1)); }); });
} }
Value g_44856 = ({ const Value t96970 = c2_44854; ({ const Value t96971[] = {x02_44826, Value(0.0), add(x02_44826, Value(((num(N8_44825) - 1.0) * num(SP_44828)))), Value(0.0)}; invoke(t96970, NM(225), SITE(63378), t96971, uint32_t(4)); }); });
{ double e_44858 = 0.0;
for (; (e_44858 <= 8.0); (e_44858 = (e_44858 + 1.0))) {
(void)({ const Value t96973 = g_44856; ({ const Value t96974[] = {Value((e_44858 / 8.0)), ({ const Value t96975 = K_44821; ({ const Value t96976[] = {({ const Value t96977 = K_44821; ({ const Value t96978[] = {z_44823, ({ const Value t96979 = K_44821; ({ const Value t96980[] = {({ const Value t96981 = get(K_44821, NM(190), SITE(63379)); ({ const Value t96982[] = {q2_44852}; invoke(t96981, NM(229), SITE(63380), t96982, uint32_t(1)); }); }), Value(0.6)}; invoke(t96979, NM(245), SITE(63381), t96980, uint32_t(2)); }); })}; invoke(t96977, NM(248), SITE(63382), t96978, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t96983[] = {Value(f6610(Value((num(add(i0_44824, Value(({ double t96984 = (e_44858 / 8.0); (t96984 * (num(N8_44825) - 1.0)); })))) * num(dx_44827))), sd_44830, K_44821))}; call(G.clamp_25, undefined, t96983, uint32_t(1)); }))))}; invoke(t96975, NM(188), SITE(63383), t96976, uint32_t(2)); }); })}; invoke(t96973, NM(226), SITE(63384), t96974, uint32_t(2)); }); });
} }
(void)({ const Value t96985 = c2_44854; invoke(t96985, NM(132), SITE(63385), nullptr, uint32_t(0)); });
(void)({ const Value t96986 = l_44855; ({ const Value t96987[] = {Value(function(w6612, "", 2, {c2_44854}, 2))}; invoke(t96986, NM(12), SITE(63386), t96987, uint32_t(1)); }); });
for (Walk t96988(({ const Value t96991 = ({ const Value t96990 = l_44855; invoke(t96990, NM(187), SITE(63387), nullptr, uint32_t(0)); }); invoke(t96991, NM(177), SITE(63388), nullptr, uint32_t(0)); })); t96988.next();) { const Value t96989 = listOf(t96988.now()); Value x_44862 = element(t96989, 0.0); Value y_44863 = element(t96989, 1.0);
(void)({ const Value t96992 = c2_44854; ({ const Value t96993[] = {x_44862, add(y_44863, Value((num(h4_44853) * m3_44849)))}; invoke(t96992, NM(138), SITE(63389), t96993, uint32_t(2)); }); });
}
(void)({ const Value t96994 = c2_44854; invoke(t96994, NM(137), SITE(63390), nullptr, uint32_t(0)); });
(void)({ const Value t96995 = g_44856; set(c2_44854, NM(49), t96995, SITE(63391)); t96995; });
(void)({ const Value t96996 = c2_44854; invoke(t96996, NM(134), SITE(63392), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t96998 = ({ const Value t96997[] = {K_44821, TX(6076)}; call(G.has2_460, undefined, t96997, uint32_t(2)); }); !truthy(t96998) ? t96998 : Value(((equal(z_44823, Value(900.0)) || equal(z_44823, Value(1800.0))) || equal(z_44823, Value(3600.0)))); }))) {
(void)f120(K_44821, n3_44822, z_44823, i0_44824, N8_44825, x02_44826, dx_44827, SP_44828, Y_44829, made(SHAPE(1158), {Value(function(w6613, "share", 2, {sd_44830, K_44821}, 2)), Value((equal(z_44823, Value(900.0)) ? 74.0 : (equal(z_44823, Value(1800.0)) ? 78.0 : 90.0))), listed({Value(190.0), Value(166.0), Value(130.0)}), Value(6.0), Value((equal(z_44823, Value(900.0)) ? 16.0 : 30.0)), Value(3.0)}));
}
if (truthy(({ const Value t97000 = ({ const Value t96999[] = {K_44821, TX(158)}; call(G.has2_460, undefined, t96999, uint32_t(2)); }); !truthy(t97000) ? t97000 : Value((equal(z_44823, Value(900.0)) || equal(z_44823, Value(1800.0)))); }))) {
(void)f120(K_44821, n3_44822, z_44823, i0_44824, N8_44825, x02_44826, dx_44827, SP_44828, Y_44829, made(SHAPE(1158), {Value(function(w6615, "share", 2, {sd_44830, K_44821}, 2)), Value((equal(z_44823, Value(900.0)) ? 66.0 : 54.0)), listed({Value(112.0), Value(106.0), Value(104.0)}), Value(4.0), Value(12.0), Value(5.0)}));
}
return undefined;
}
// out 15345
Value w6662(const Call& c) { (void)c;     Value K_45001 = c[0]; 
return Value((less(get(get(K_45001, NM(190), SITE(63579)), NM(321), SITE(63580)), Value((-4.0)), 1) && less(get(get(K_45001, NM(91), SITE(63581)), NM(69), SITE(63582)), Value(0.3), 0)));
}
// do 18502
Value w6824(const Call& c) { (void)c;   const double n3_45748 = num(c.fn->held_()[0]); const Value T4_45744 = c.fn->held_()[1];  Value q2_45752 = c[0]; 
(void)({ const double t99163 = n3_45748; set(q2_45752, NM(2513), Value(t99163), SITE(64840)); t99163; });
(void)({ const double t99164 = 0.0; set(q2_45752, NM(2514), Value(t99164), SITE(64841)); t99164; });
if (truthy(({ const Value t99168 = ({ const Value t99165 = get(T4_45744, NM(1041), SITE(64842)); !truthy(t99165) ? t99165 : Value(equal(get(q2_45752, NM(493), SITE(64843)), Value(0.0))); }); !truthy(t99168) ? t99168 : Value(!truthy(get(({ const Value t99166 = get(T4_45744, NM(1204), SITE(64844)); ({ const Value t99167[] = {get(q2_45752, NM(81), SITE(64845))}; invoke(t99166, NM(6), SITE(64846), t99167, uint32_t(1)); }); }), NM(427), SITE(64847)))); }))) {
(void)({ const double t99169 = n3_45748; set(q2_45752, NM(2096), Value(t99169), SITE(64848)); t99169; });
}
return undefined;
}
// flash 18510
Value w6825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_45753 = get(self, NM(798), SITE(64849)); Value s2_45754 = get(T4_45753, NM(81), SITE(64850));
(void)({ const double t99170 = Jmin(6.0, num(add(get(self, NM(2051), SITE(64851)), Value(1.0)))); set(self, NM(2051), Value(t99170), SITE(64852)); t99170; });
if (less(get(self, NM(2051), SITE(64853)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t99171 = self; ({ const Value t99172[] = {Value(true)}; invoke(t99171, NM(492), SITE(64854), t99172, uint32_t(1)); }); });
double n3_45755 = 0.0;
for (Walk t99173(get(T4_45753, NM(156), SITE(64855))); t99173.next();) { Value o_45756 = t99173.now();
{
double d_45757 = (num(get(o_45756, NM(81), SITE(64856))) - num(s2_45754));
if (truthy(({ const Value t99179 = ({ const Value t99177 = ({ const Value t99174 = get(o_45756, NM(497), SITE(64857)); truthy(t99174) ? t99174 : get(o_45756, NM(547), SITE(64858)); }); truthy(t99177) ? t99177 : ({ const Value t99175 = G.SILENT_594; ({ const Value t99176[] = {get(o_45756, NM(107), SITE(64859))}; invoke(t99175, NM(10), SITE(64860), t99176, uint32_t(1)); }); }); }); truthy(t99179) ? t99179 : Value(!truthy((less(get(o_45756, NM(85), SITE(64862)), Value(0.0), 0) ? Value(((d_45757 > 12.0) && (d_45757 < 150.0))) : ({ const Value t99178 = get(o_45756, NM(499), SITE(64861)); !truthy(t99178) ? t99178 : Value((std::fabs(d_45757) < 25.0)); })))); }))) {
continue;
}
if (((n3_45755 < 2.0) && ({ Value t99182 = ({ const Value t99180 = self; invoke(t99180, NM(1274), SITE(64863), nullptr, uint32_t(0)); }); less(t99182, ({ const Value t99181 = get(get(get(self, NM(1121), SITE(64864)), NM(1790), SITE(64865)), NM(804), SITE(64866)); !t99181.none() ? t99181 : Value(0.22); }), 0); }))) {
{
(n3_45755 = (n3_45755 + 1.0));
(void)({ const Value t99183 = get(self, NM(1837), SITE(64867)); ({ const Value t99184[] = {made(SHAPE(1186), {o_45756, Value((0.4 + (0.7 * num(({ const Value t99185 = self; invoke(t99185, NM(1274), SITE(64868), nullptr, uint32_t(0)); }))))), Value(function(w6826, "do", 1, {}, 2))})}; invoke(t99183, NM(5), SITE(64869), t99184, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 18840
Value w6851(const Call& c) { (void)c;   const Value art2_45821 = c.fn->held_()[0];  Value e_45823 = c[0]; 
return ({ const bool t99349 = less(element(e_45823, 1.0), Value(0.0), 1); !t99349 ? Value(t99349) : ({ const bool t99348 = (!equal(Value(kindOf(element(e_45823, 0.0))), TX(1581)) || !truthy(art2_45821)); t99348 ? Value(t99348) : element(art2_45821, element(e_45823, 0.0)); }); });
}
// mid2 21630
Value w7046(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47061 = c[0]; Value b_47062 = c[1]; Value u_47063 = c[2]; 
return listed({({ const Value t102936[] = {element(a2_47061, 0.0), element(b_47062, 0.0), u_47063}; call(G.mix3_677, undefined, t102936, uint32_t(3)); }), ({ const Value t102937[] = {element(a2_47061, 1.0), element(b_47062, 1.0), u_47063}; call(G.mix3_677, undefined, t102937, uint32_t(3)); })});
}
// tarmac 25934
Value w7280(const Call& c) { Globals& G = *now_; (void)c;     Value d_47703 = c[0]; 
return ({ const Value t104094[] = {d_47703, Value(({ double t104097 = G.SIDE2_817; (t104097 * (1.0 - (0.54 * num(({ const Value t104095[] = {({ const Value t104096[] = {d_47703}; call(G.abs4_808, undefined, t104096, uint32_t(1)); }), add(get(G.STOP_527, NM(479), SITE(69643)), Value(6.0)), add(get(G.STOP_527, NM(479), SITE(69644)), Value(40.0))}; call(G.ease_28, undefined, t104095, uint32_t(3)); }))))); }))}; call(G.edge_822, undefined, t104094, uint32_t(2)); });
}
// function 26229
Value w7324(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47818 = c[0]; 
return Value(!truthy(({ const Value t104327 = ({ const Value t104326 = get(self, NM(839), SITE(69862)); invoke(t104326, NM(232), SITE(69863), nullptr, uint32_t(0)); }); ({ const Value t104328[] = {Value(function(w7325, "", 1, {q2_47818}, 2))}; invoke(t104327, NM(8), SITE(69864), t104328, uint32_t(1)); }); })));
}
// function 27288
Value w7394(const Call& c) { (void)c;   Box* plan8_48080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_48042 = c.fn->held_()[1];  Value t_48103 = c[0]; 
return ({ const Value t105613 = ({ const Value t105610 = get(plan8_48080->v, NM(156), SITE(71009)); ({ const Value t105611[] = {Value(function(w7395, "", 1, {t_48103}, 2))}; invoke(t105610, NM(8), SITE(71010), t105611, uint32_t(1)); }); }); !truthy(t105613) ? t105613 : Value(!({ Value t105612 = get(g_48042, NM(204), SITE(71011)); f683(t105612, get(t_48103, NM(204), SITE(71012)), Value((-0.1)), undefined); })); });
}
// function 27761
static Sleeper g7417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_48178 = c.fn->held_()[0]; const Value o_48180 = c.fn->held_()[1]; const Value list4_48179 = c.fn->held_()[2]; Value S37_48181 = c[0]; 
Value a2_48182 = ({ const Value t105751 = S37_48181; ({ const Value t105752[] = {(equal(Value(kindOf(who4_48178)), TX(96)) ? ({ const Value t105753[] = {S37_48181}; call(who4_48178, undefined, t105753, uint32_t(1)); }) : (truthy(({ const Value t105756 = global(NM(126), SITE(71149)); ({ const Value t105757[] = {who4_48178}; invoke(t105756, NM(1505), SITE(71150), t105757, uint32_t(1)); }); })) ? ({ const Value t105754 = S37_48181; ({ const Value t105755[] = {who4_48178}; invoke(t105754, NM(887), SITE(71148), t105755, uint32_t(1)); }); }) : who4_48178)), get(o_48180, NM(127), SITE(71151))}; invoke(t105751, NM(888), SITE(71152), t105752, uint32_t(2)); }); });
if (truthy(get(o_48180, NM(10), SITE(71153)))) {
(void)({ const Value t105760 = (equal(Value(kindOf(get(o_48180, NM(10), SITE(71156)))), TX(96)) ? ({ const Value t105758 = o_48180; ({ const Value t105759[] = {S37_48181}; invoke(t105758, NM(10), SITE(71154), t105759, uint32_t(1)); }); }) : get(o_48180, NM(10), SITE(71155))); set(a2_48182, NM(10), t105760, SITE(71157)); t105760; });
}
Value t_48183 = ({ const Value t105768 = get(o_48180, NM(895), SITE(71158)); !truthy(t105768) ? t105768 : ({ const Value t105761 = S37_48181; ({ const Value t105762[] = {element(get(o_48180, NM(895), SITE(71159)), 0.0), ({ Value t105764 = get(S37_48181, NM(0), SITE(71160)); add(t105764, ({ const Value t105763 = element(get(o_48180, NM(895), SITE(71161)), 1.0); !t105763.none() ? t105763 : Value(0.8); })); }), ({ Value t105766 = get(S37_48181, NM(74), SITE(71162)); add(t105766, ({ const Value t105765 = element(get(o_48180, NM(895), SITE(71163)), 2.0); !t105765.none() ? t105765 : Value((-0.05)); })); }), ({ const Value t105767 = element(get(o_48180, NM(895), SITE(71164)), 3.0); truthy(t105767) ? t105767 : Value(object()); })}; invoke(t105761, NM(895), SITE(71165), t105762, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t105769 = a2_48182; ({ const Value t105770[] = {get(S37_48181, NM(0), SITE(71166)), get(S37_48181, NM(74), SITE(71167)), get(o_48180, NM(886), SITE(71168))}; invoke(t105769, NM(886), SITE(71169), t105770, uint32_t(3)); }); })});
for (Walk t105771(list4_48179); t105771.next();) { const Value t105772 = listOf(t105771.now()); Value pose3_48184 = element(t105772, 0.0); Value p_48185 = element(t105772, 1.0); Value q2_48186 = element(t105772, 2.0); Value t105773 = element(t105772, 3.0); if (t105773.undef()) t105773 = Value(object()); Value m3_48187 = t105773;
{
if (truthy(({ const Value t105776 = get(m3_48187, NM(884), SITE(71170)); !truthy(t105776) ? t105776 : Value(!truthy(({ const Value t105774 = S37_48181; ({ const Value t105775[] = {get(m3_48187, NM(884), SITE(71171))}; invoke(t105774, NM(571), SITE(71172), t105775, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t105777 = m3_48187; needObject(t105777); Value snd_48188 = get(t105777, NM(870), SITE(71173)); Value t105778 = get(t105777, NM(871), SITE(71174)); if (t105778.undef()) t105778 = Value((-20.0)); Value dB_48189 = t105778; Value chance_48190 = get(t105777, NM(884), SITE(71175)); Value rest5_48191 = restOf(t105777, {NM(870), NM(871), NM(884)});
if (truthy(snd_48188)) {
(void)({ const Value t105779 = S37_48181; ({ const Value t105780[] = {snd_48188, dB_48189, a2_48182, Value(0.3)}; invoke(t105779, NM(870), SITE(71176), t105780, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t105781 = a2_48182; ({ const Value t105782[] = {pose3_48184, ({ const Value t105783 = S37_48181; ({ const Value t105784[] = {p_48185, q2_48186}; invoke(t105783, NM(86), SITE(71177), t105784, uint32_t(2)); }); }), ({ Obj* t105785 = object(2); copyInto(t105785, ((isIn(TX(6216), rest5_48191) || !truthy(get(o_48180, NM(10), SITE(71179)))) ? Value(object()) : made(SHAPE(92), {get(a2_48182, NM(10), SITE(71178))}))); copyInto(t105785, rest5_48191); Value{t105785}; })}; invoke(t105781, NM(890), SITE(71180), t105782, uint32_t(3)); }); })});
}
}
if (truthy(t_48183)) {
(void)({ const bool t105786 = true; set(t_48183, NM(896), Value(t105786), SITE(71181)); t105786; });
}
if (truthy(get(o_48180, NM(881), SITE(71182)))) {
(void)({ const Value t105787 = ({ 0.0; undefined; }); set(a2_48182, NM(10), t105787, SITE(71183)); t105787; });
}
(void)(co_await Each{({ const Value t105788 = a2_48182; ({ const Value t105789[] = {({ const Value t105790 = get(o_48180, NM(479), SITE(71184)); truthy(t105790) ? t105790 : Value(0.0); }), get(o_48180, NM(886), SITE(71185))}; invoke(t105788, NM(892), SITE(71186), t105789, uint32_t(2)); }); })});
co_return undefined;
}
Value w7417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27802
static Sleeper g7425(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48194 = c.fn->held_()[0]; const Value i_48212 = c.fn->held_()[1]; const Value c2_48211 = c.fn->held_()[2]; const Value s2_48196 = c.fn->held_()[3]; const Value scared_48202 = c.fn->held_()[4]; const Value v_48200 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t105883 = S37_48194; ({ const Value t105884[] = {Value((num(i_48212) * 0.25))}; invoke(t105883, NM(822), SITE(71252), t105884, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t105885 = c2_48211; ({ const Value t105886[] = {(less(s2_48196, Value(0.0), 1) ? add(element(get(S37_48194, NM(288), SITE(71253)), 1.0), Value(2.0)) : Value((num(element(get(S37_48194, NM(288), SITE(71254)), 0.0)) - 2.0))), get(c2_48211, NM(74), SITE(71255)), made(SHAPE(169), {(truthy(scared_48202) ? Value((num(v_48200) * 3.2)) : v_48200)})}; invoke(t105885, NM(886), SITE(71256), t105886, uint32_t(3)); }); })});
(void)({ const bool t105887 = true; set(c2_48211, NM(896), Value(t105887), SITE(71257)); t105887; });
co_return undefined;
}
Value w7425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc 30517
Value w7468(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48325 = c[0]; 
return made(SHAPE(185), {get(G.WC_898, NM(826), SITE(71659)), get(G.Z_938, NM(310), SITE(71660))});
}
// function 32715
static Sleeper g7553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48571 = c[0]; 
Value a2_48572 = ({ const Value t108142 = S37_48571; ({ const Value t108143[] = {TX(968), ({ const Value t108144 = S37_48571; ({ const Value t108145[] = {TX(35), TX(32)}; invoke(t108144, NM(887), SITE(72866), t108145, uint32_t(2)); }); })}; invoke(t108142, NM(888), SITE(72867), t108143, uint32_t(2)); }); });
(void)({ const Value t108146 = TX(492); set(a2_48572, NM(10), t108146, SITE(72868)); t108146; });
(void)(co_await Each{({ const Value t108147 = a2_48572; ({ const Value t108148[] = {Value((num(get(S37_48571, NM(0), SITE(72869))) - 1.0)), get(S37_48571, NM(74), SITE(72870))}; invoke(t108147, NM(886), SITE(72871), t108148, uint32_t(2)); }); })});
Value t_48573 = ({ const Value t108149 = S37_48571; ({ const Value t108150[] = {TX(6238), add(get(S37_48571, NM(0), SITE(72872)), Value(0.4)), get(S37_48571, NM(74), SITE(72873))}; invoke(t108149, NM(895), SITE(72874), t108150, uint32_t(3)); }); });
(void)({ const Value t108151 = ({ 0.0; undefined; }); set(a2_48572, NM(10), t108151, SITE(72875)); t108151; });
{ double i_48574 = 0.0;
for (; (i_48574 < 4.0); (i_48574 = (i_48574 + 1.0))) {
{
(void)(co_await Each{({ const Value t108153 = a2_48572; ({ const Value t108154[] = {TX(1096), ({ const Value t108155 = S37_48571; ({ const Value t108156[] = {Value(4.0), Value(7.0)}; invoke(t108155, NM(86), SITE(72876), t108156, uint32_t(2)); }); }), made(SHAPE(198), {TX(1107), Value(1.0)})}; invoke(t108153, NM(890), SITE(72877), t108154, uint32_t(3)); }); })});
(void)({ const Value t108157 = S37_48571; ({ const Value t108158[] = {({ const Value t108159 = S37_48571; ({ const Value t108160[] = {TX(3648), TX(1958), TX(2686), TX(1193)}; invoke(t108159, NM(887), SITE(72878), t108160, uint32_t(4)); }); }), Value((-20.0)), a2_48572}; invoke(t108157, NM(870), SITE(72879), t108158, uint32_t(3)); }); });
if (truthy(({ const Value t108161 = S37_48571; ({ const Value t108162[] = {Value(0.3)}; invoke(t108161, NM(571), SITE(72880), t108162, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108163 = a2_48572; ({ const Value t108164[] = {TX(663), Value(2.5)}; invoke(t108163, NM(890), SITE(72881), t108164, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t108165 = a2_48572; ({ const Value t108166[] = {TX(769), Value(1.4)}; invoke(t108165, NM(890), SITE(72882), t108166, uint32_t(2)); }); })});
(void)({ const bool t108167 = true; set(t_48573, NM(896), Value(t108167), SITE(72883)); t108167; });
(void)({ const Value t108168 = TX(6238); set(a2_48572, NM(10), t108168, SITE(72884)); t108168; });
(void)({ const Value t108169 = TX(900); set(a2_48572, NM(433), t108169, SITE(72885)); t108169; });
(void)(co_await Each{({ const Value t108170 = a2_48572; invoke(t108170, NM(892), SITE(72886), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32839
Value w7566(const Call& c) { (void)c;     Value a2_48605 = c[0]; 
return ({ const Value t108409 = a2_48605; ({ const Value t108410[] = {Value(1.0)}; invoke(t108409, NM(892), SITE(73050), t108410, uint32_t(1)); }); });
}
// cop 33937
Value w7612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L2_48785 = get(get(self, NM(907), SITE(73587)), NM(62), SITE(73588));
return ((equal(L2_48785, TX(11)) || equal(L2_48785, TX(10))) ? ({ const Value t109062 = self; ({ const Value t109063[] = {TX(653), made(SHAPE(1319), {TX(6254), (equal(L2_48785, TX(11)) ? TX(6255) : TX(6251)), Value((equal(L2_48785, TX(11)) ? 5.0 : 2.0)), TX(6256), TX(6257), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t109062, NM(877), SITE(73589), t109063, uint32_t(2)); }); }) : ({ const Value t109064 = self; ({ const Value t109065[] = {TX(653), made(SHAPE(1320), {(equal(L2_48785, TX(58)) ? TX(6258) : (equal(L2_48785, TX(634)) ? TX(6259) : TX(6260))), (equal(L2_48785, TX(58)) ? TX(6261) : TX(6262)), Value(1.0), TX(6263), TX(6264), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t109064, NM(877), SITE(73590), t109065, uint32_t(2)); }); }));
}
// can 34848
Value w7779(const Call& c) { Globals& G = *now_; (void)c;     Value K_49435 = c[0]; Value a2_49436 = c[1]; Value x_49437 = c[2]; Value y_49438 = c[3]; Value m3_49439 = c[4]; Value t_49440 = c[5]; Value line8_49441 = c[6]; 
return ({ const Value t110503 = ({ const Value t110502[] = {K_49435, a2_49436, x_49437, y_49438, m3_49439, line8_49441}; call(G.pen2_997, undefined, t110502, uint32_t(6)); }); ({ const Value t110504[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t110505[] = {({ const Value t110506 = get(a2_49436, NM(121), SITE(74792)); truthy(t110506) ? t110506 : TX(810); })}; call(t_49440, undefined, t110505, uint32_t(1)); })}; invoke(t110503, NM(204), SITE(74793), t110504, uint32_t(5)); }); });
}
// basin 34859
Value w7783(const Call& c) { Globals& G = *now_; (void)c;     Value K_49466 = c[0]; Value a2_49467 = c[1]; Value x_49468 = c[2]; Value y_49469 = c[3]; Value m3_49470 = c[4]; Value t_49471 = c[5]; Value line8_49472 = c[6]; 
return ({ const Value t110528 = ({ const Value t110527[] = {K_49466, a2_49467, x_49468, y_49469, m3_49470, line8_49472}; call(G.pen2_997, undefined, t110527, uint32_t(6)); }); ({ const Value t110529[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t110530[] = {TX(1226)}; call(t_49471, undefined, t110530, uint32_t(1)); })}; invoke(t110528, NM(242), SITE(74802), t110529, uint32_t(2)); }); });
}
// herds 36441
Value w7867(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50021 = c[0]; Value b_50022 = c[1]; 
Value l_50023 = Value(array());
for (Walk t111890(({ const Value t111891 = get(self, NM(757), SITE(75823)); invoke(t111891, NM(1114), SITE(75824), nullptr, uint32_t(0)); })); t111890.next();) { Value g_50024 = t111890.now();
if (truthy(({ const Value t111896 = ({ const Value t111894 = ({ const Value t111892 = get(g_50024, NM(71), SITE(75825)); truthy(t111892) ? t111892 : get(g_50024, NM(1556), SITE(75826)); }); !truthy(t111894) ? t111894 : Value(less(({ Value t111893 = get(g_50024, NM(81), SITE(75827)); add(t111893, get(g_50024, NM(314), SITE(75828))); }), a2_50021, 1)); }); !truthy(t111896) ? t111896 : Value(less(Value(({ Value t111895 = get(g_50024, NM(81), SITE(75829)); (num(t111895) - num(get(g_50024, NM(314), SITE(75830)))); })), b_50022, 0)); }))) {
(void)({ const Value t111897 = l_50023; ({ const Value t111898[] = {made(SHAPE(1354), {get(g_50024, NM(81), SITE(75831)), get(g_50024, NM(314), SITE(75832)), get(g_50024, NM(71), SITE(75833)), get(g_50024, NM(1556), SITE(75834))})}; invoke(t111897, NM(5), SITE(75835), t111898, uint32_t(1)); }); });
}
}
return l_50023;
}
// blur 37441
Value w7892(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50104 = c[0]; Value n3_50105 = c[1]; Value r_50106 = c[2]; 
if (less(r_50106, Value(1.0), 0)) {
return a2_50104;
}
Value b_50107 = ({ const Value t112031[] = {n3_50105}; construct(global(NM(485), SITE(75941)), t112031, uint32_t(1)); }); double w_50108 = ((2.0 * num(r_50106)) + 1.0);
{ double p_50109 = 0.0;
for (; (p_50109 < 3.0); (p_50109 = (p_50109 + 1.0))) {
{
Value s2_50110 = Value(0.0);
{ double i_50111 = (-num(r_50106));
for (; less(Value(i_50111), r_50106, 2); (i_50111 = (i_50111 + 1.0))) {
(void)(s2_50110 = ({ Value t112035 = s2_50110; add(t112035, element(a2_50104, ({ const Value t112034[] = {Value(i_50111), Value(0.0), Value((num(n3_50105) - 1.0))}; call(G.clamp6_1045, undefined, t112034, uint32_t(3)); }))); }));
} }
{ double i_50112 = 0.0;
for (; less(Value(i_50112), n3_50105, 0); (i_50112 = (i_50112 + 1.0))) {
{
(void)({ double t112038 = i_50112; ({ const double t112037 = (num(s2_50110) / w_50108); put(b_50107, Value(t112038), Value(t112037)); t112037; }); });
(void)(s2_50110 = ({ Value t112041 = s2_50110; add(t112041, Value(({ Value t112040 = element(a2_50104, ({ double t112039 = (num(n3_50105) - 1.0); Jmin(t112039, num(add(add(Value(i_50112), r_50106), Value(1.0)))); })); (num(t112040) - num(element(a2_50104, Jmax(0.0, (i_50112 - num(r_50106)))))); }))); }));
}
} }
(void)({ const Value t112042 = a2_50104; ({ const Value t112043[] = {b_50107}; invoke(t112042, NM(150), SITE(75942), t112043, uint32_t(1)); }); });
}
} }
return a2_50104;
}
// function 38227
Value w7934(const Call& c) { (void)c;     Value q2_50310 = c[0]; 
return ({ const Value t112441 = ({ const Value t112439 = q2_50310; ({ const Value t112440[] = {TX(25)}; invoke(t112439, NM(45), SITE(76133), t112440, uint32_t(1)); }); }); ({ const Value t112442[] = {global(NM(1012), SITE(76134))}; invoke(t112441, NM(41), SITE(76135), t112442, uint32_t(1)); }); });
}
// function 41282
Value w7979(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_50456 = c.fn->held_()[0];   
Value v_50457 = ({ const Value t112749 = ({ const Value t112747 = h4_50456; ({ const Value t112748[] = {regex(TX(1428), "gi")}; invoke(t112747, NM(1014), SITE(76312), t112748, uint32_t(1)); }); }); ({ const Value t112750[] = {Value(function(w7980, "", 1, {}, 2))}; invoke(t112749, NM(41), SITE(76313), t112750, uint32_t(1)); }); }); double t_50458 = num(({ const Value t112753 = ({ const Value t112751 = global(NM(39), SITE(76314)); ({ Arr* t112752 = array(1); spread(t112752, v_50457); const Value t112752r = invoke(t112751, NM(252), SITE(76315), t112752->a, uint32_t(t112752->n)); keep(t112752); t112752r; }); }); truthy(t112753) ? t112753 : Value(1.0); })); double sat_50459 = (1.0 - (num(({ const Value t112754 = global(NM(39), SITE(76316)); ({ Arr* t112755 = array(1); spread(t112755, v_50457); const Value t112755r = invoke(t112754, NM(251), SITE(76317), t112755->a, uint32_t(t112755->n)); keep(t112755); t112755r; }); })) / t_50458));
return ({ const Value t112756[] = {add(TX(1325), ({ const Value t112759 = ({ const Value t112757 = v_50457; ({ const Value t112758[] = {Value(function(w7981, "", 1, {Value(t_50458)}, 2))}; invoke(t112757, NM(41), SITE(76318), t112758, uint32_t(1)); }); }); ({ const Value t112760[] = {TX(26)}; invoke(t112759, NM(42), SITE(76319), t112760, uint32_t(1)); }); })), TX(252), Value((1.0 - (0.52 * sat_50459)))}; call(G.mix4_1122, undefined, t112756, uint32_t(3)); });
}
// fog 44696
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51528 = c[0]; Value seed2_51529 = c[1]; Value ph_51530 = c[2]; 
Value s2_51531 = ({ const Value t114507[] = {seed2_51529, Value(5.0)}; call(G.hash_29, undefined, t114507, uint32_t(2)); }); Value s22_51532 = ({ const Value t114508[] = {seed2_51529, Value(6.0)}; call(G.hash_29, undefined, t114508, uint32_t(2)); });
return Value(function(w8152, "", 2, {s2_51531, ph_51530, s22_51532, W6_51528}, 2));
}
// paper 45604
Value w8202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51839 = c[0]; 
Value id_51840 = ({ double t115093 = (num(get(q2_51839, NM(581), SITE(77438))) * 1000.0); add(Value(t115093), get(q2_51839, NM(1160), SITE(77439))); });
Value m3_51841 = ({ const Value t115094 = get(self, NM(1629), SITE(77440)); ({ const Value t115095[] = {id_51840}; invoke(t115094, NM(147), SITE(77441), t115095, uint32_t(1)); }); });
if (!truthy(get(q2_51839, NM(642), SITE(77442)))) {
{
Value e_51842 = ({ Value t115096 = get(q2_51839, NM(581), SITE(77443)); f1780(t115096, get(q2_51839, NM(1160), SITE(77444)), undefined, undefined); });
(void)({ const Value t115097 = get(e_51842, NM(642), SITE(77445)); set(q2_51839, NM(642), t115097, SITE(77446)); t115097; });
(void)({ const Value t115098 = get(e_51842, NM(192), SITE(77447)); set(q2_51839, NM(192), t115098, SITE(77448)); t115098; });
(void)({ const bool t115099 = true; set(q2_51839, NM(1313), Value(t115099), SITE(77449)); t115099; });
}
}
if (!truthy(m3_51841)) {
{
if (less(get(get(self, NM(1629), SITE(77450)), NM(148), SITE(77451)), Value(8.0), 1)) {
(void)({ const Value t115100 = get(self, NM(1629), SITE(77452)); invoke(t115100, NM(149), SITE(77453), nullptr, uint32_t(0)); });
}
(void)(m3_51841 = ({ Value t115102; t115102 = ({ const Value t115103 = get(q2_51839, NM(192), SITE(77454)); const Value t115104 = get(t115103, NM(593), SITE(77455)); if (t115104.none()) goto L115101; ({ const Value t115105[] = {get(q2_51839, NM(581), SITE(77456)), get(q2_51839, NM(1160), SITE(77457))}; call(t115104, t115103, t115105, uint32_t(2)); }); }); L115101: t115102; }));
if (!truthy(({ Value t115107; t115107 = ({ const Value t115108 = m3_51841; if (t115108.none()) goto L115106; get(t115108, NM(594), SITE(77458)); }); L115106: t115107; }))) {
return null;
}
(void)({ const Value t115109 = get(self, NM(1629), SITE(77459)); ({ const Value t115110[] = {id_51840, m3_51841}; invoke(t115109, NM(150), SITE(77460), t115110, uint32_t(2)); }); });
}
}
return m3_51841;
}
// when 46532
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52080 = c[0]; 
return Value(({ Value t116005 = ({ const Value t116004[] = {get(q2_52080, NM(92), SITE(78294)), Value(0.45), Value(0.8)}; call(G.ease_28, undefined, t116004, uint32_t(3)); }); (num(t116005) * (1.0 - num(get(q2_52080, NM(201), SITE(78295))))); }));
}
// ropeOf 54691
Value w8589(const Call& c) { Globals& G = *now_; (void)c;     Value K_54568 = c[0]; Value i_54569 = c[1]; 
double dir_54570 = (truthy(double(i32(num(get(i_54569, NM(72), SITE(82415)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_54571 = Value(function(w8590, "X", 1, {i_54569, Value(dir_54570)}, 2)); Value l_54572 = ({ Arr* t121753 = array(3); t121753->push(listed({Value(4.0), add(({ const Value t121754 = get(K_54568, NM(90), SITE(82416)); ({ const Value t121755[] = {f8590(Value(4.0), i_54569, dir_54570)}; invoke(t121754, NM(338), SITE(82417), t121755, uint32_t(1)); }); }), Value(15.5))})); spread(t121753, ({ const Value t121756 = G.TOWERS_1476; ({ const Value t121757[] = {Value(function(w8591, "", 1, {K_54568, X_54571, i_54569, Value(dir_54570)}, 2))}; invoke(t121756, NM(41), SITE(82418), t121757, uint32_t(1)); }); })); t121753->push(listed({Value(940.0), add(({ const Value t121758 = get(K_54568, NM(62), SITE(82419)); ({ const Value t121759[] = {f8590(Value(940.0), i_54569, dir_54570), Value(940.0)}; invoke(t121758, NM(6), SITE(82420), t121759, uint32_t(2)); }); }), Value(9.0))})); Value{t121753}; });
return made(SHAPE(1439), {X_54571, Value(dir_54570), l_54572, Value(function(w8592, "y", 1, {l_54572}, 0))});
}
// open2 55022
Value w8623(const Call& c) { (void)c;     Value e_54738 = c[0]; 
return Value((less(get(e_54738, NM(300), SITE(82746)), Value(0.25), 0) && less(get(e_54738, NM(179), SITE(82747)), Value(0.6), 0)));
}
// crag 55049
Value w8630(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54751 = c[0]; Value X_54752 = c[1]; Value z_54753 = c[2]; 
return ({ const Value t122321[] = {({ Value t122324 = ({ const Value t122322[] = {sd_54751, Value((1660.0 + double(i32((num(z_54753) / 700.0)) | i32(0.0)))), Value((num(X_54752) / ((num(z_54753) * 0.5) + 320.0)))}; call(G.noise_30, undefined, t122322, uint32_t(3)); }); add(t122324, Value((0.12 * num(({ const Value t122323[] = {sd_54751, Value(1661.0), Value((num(X_54752) / ((num(z_54753) * 0.06) + 40.0)))}; call(G.noise_30, undefined, t122323, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_28, undefined, t122321, uint32_t(3)); });
}
// function 55092
Value w8642(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54816 = c[0]; Value p_54817 = c[1]; Value T4_54818 = c[2]; 
if (less(({ const Value t122386 = T4_54818; ({ const Value t122387[] = {Value(1.0)}; invoke(t122386, NM(97), SITE(82775), t122387, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t122388[] = {P14_54816, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_54817, NM(155), SITE(82776)))))), Value(double(i32(num(({ Value t122389 = get(p_54817, NM(78), SITE(82777)); add(t122389, get(T4_54818, NM(192), SITE(82778))); }))) & i32(15.0)))}; call(G.palm_1452, undefined, t122388, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_54817, NM(78), SITE(82779)))) & i32(1.0)))) {
(void)({ const Value t122390[] = {P14_54816, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_54817, NM(155), SITE(82780)))))), get(p_54817, NM(78), SITE(82781))}; call(G.cypress_1451, undefined, t122390, uint32_t(5)); });
} else {
{
double h4_54819 = (2.2 + (0.8 * num(get(p_54817, NM(155), SITE(82782))))); double w_54820 = (1.5 + (0.5 * num(get(p_54817, NM(155), SITE(82783)))));
(void)({ const Value t122391 = P14_54816; ({ const Value t122392[] = {Value(0.0), Value((-0.1)), Value(h4_54819), TX(77), get(p_54817, NM(78), SITE(82784))}; invoke(t122391, NM(221), SITE(82785), t122392, uint32_t(5)); }); });
bool day17_54821 = (less(get(get(P14_54816, NM(956), SITE(82786)), NM(244), SITE(82787)), Value(0.6), 0) && less(get(get(P14_54816, NM(956), SITE(82788)), NM(300), SITE(82789)), Value(0.3), 0));
if (day17_54821) {
{ double e_54822 = 0.0;
for (; (e_54822 < 11.0); (e_54822 = (e_54822 + 1.0))) {
{
Value u_54823 = ({ const Value t122394[] = {Value(e_54822), get(p_54817, NM(78), SITE(82790)), get(T4_54818, NM(192), SITE(82791))}; call(G.hash_29, undefined, t122394, uint32_t(3)); }); Value v_54824 = ({ const Value t122395[] = {Value(e_54822), get(p_54817, NM(78), SITE(82792)), add(get(T4_54818, NM(192), SITE(82793)), Value(1.0))}; call(G.hash_29, undefined, t122395, uint32_t(3)); }); double t_54825 = (num(u_54823) * G.TAU6_260);
(void)({ const Value t122396 = P14_54816; ({ const Value t122397[] = {Value((((std::cos(t_54825) * w_54820) * 0.55) * std::sqrt(num(v_54824)))), Value(((h4_54819 * 0.56) + (((std::sin(t_54825) * h4_54819) * 0.3) * std::sqrt(num(v_54824))))), Value((0.17 + (0.07 * num(u_54823)))), ({ Value t122398 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t122398, double(i32(num(get(T4_54818, NM(192), SITE(82794)))) & i32(1.0))); }), Value(false)}; invoke(t122396, NM(207), SITE(82795), t122397, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// cold 56135
Value w8753(const Call& c) { (void)c;     Value e_55299 = c[0]; 
return Value(less(get(e_55299, NM(300), SITE(83435)), Value(0.5), 1));
}
// room 56443
Value w8775(const Call& c) { (void)c;      
return made(SHAPE(1463), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(79)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// crater 57346
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value K_55693 = c[0]; Value i_55694 = c[1]; Value T4_55695 = c[2]; 
const Value t124272 = T4_55695; needObject(t124272); Value r_55696 = get(t124272, NM(97), SITE(83915)); const Value t124273 = K_55693; needObject(t124273); Value c2_55697 = get(t124273, NM(99), SITE(83916)); Value css11_55698 = get(t124273, NM(188), SITE(83917)); Value mixc12_55699 = get(t124273, NM(189), SITE(83918)); Value L2_55700 = get(t124273, NM(190), SITE(83919)); double m3_55701 = (num(get(T4_55695, NM(191), SITE(83920))) * 1.7); Value P14_55702 = ({ const Value t124274[] = {K_55693, get(T4_55695, NM(76), SITE(83921)), add(get(T4_55695, NM(33), SITE(83922)), Value(2.0)), Value(m3_55701), get(T4_55695, NM(195), SITE(83923))}; call(G.pen3_1569, undefined, t124274, uint32_t(5)); }); double w_55703 = 230.0; double h4_55704 = 78.0; Value col_55705 = ({ const Value t124275[] = {({ const Value t124276[] = {({ const Value t124277 = K_55693; ({ const Value t124278[] = {get(i_55694, NM(74), SITE(83924)), ({ const Value t124279 = L2_55700; ({ const Value t124280[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t124279, NM(229), SITE(83925), t124280, uint32_t(1)); }); })}; invoke(t124277, NM(248), SITE(83926), t124278, uint32_t(2)); }); }), get(L2_55700, NM(62), SITE(83927)), Value(0.2)}; call(mixc12_55699, undefined, t124276, uint32_t(3)); })}; call(css11_55698, undefined, t124275, uint32_t(1)); });
(void)({ const Value t124281 = P14_55702; ({ const Value t124282[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t124283[] = {({ const Value t124284[] = {({ const Value t124285 = K_55693; ({ const Value t124286[] = {get(i_55694, NM(74), SITE(83928)), ({ const Value t124287 = L2_55700; ({ const Value t124288[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t124287, NM(229), SITE(83929), t124288, uint32_t(1)); }); })}; invoke(t124285, NM(248), SITE(83930), t124286, uint32_t(2)); }); }), get(L2_55700, NM(62), SITE(83931)), Value(0.2)}; call(mixc12_55699, undefined, t124284, uint32_t(3)); })}; call(css11_55698, undefined, t124283, uint32_t(1)); }), Value(false)}; invoke(t124281, NM(203), SITE(83932), t124282, uint32_t(3)); }); });
(void)({ const Value t124289 = P14_55702; ({ const Value t124290[] = {listed({listed({Value((-w_55703)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_55704 - 6.0))}), listed({Value((-70.0)), Value(h4_55704)}), listed({Value((-30.0)), Value((h4_55704 - 9.0))}), listed({Value(24.0), Value((h4_55704 - 12.0))}), listed({Value(66.0), Value((h4_55704 - 3.0))}), listed({Value(80.0), Value((h4_55704 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_55703), Value(4.0)})}), col_55705}; invoke(t124289, NM(203), SITE(83933), t124290, uint32_t(2)); }); });
(void)({ const Value t124291 = P14_55702; ({ const Value t124292[] = {listed({listed({Value((-70.0)), Value(h4_55704)}), listed({Value((-30.0)), Value((h4_55704 - 9.0))}), listed({Value(24.0), Value((h4_55704 - 12.0))}), listed({Value(66.0), Value((h4_55704 - 3.0))}), listed({Value(30.0), Value((h4_55704 - 20.0))}), listed({Value((-34.0)), Value((h4_55704 - 17.0))})}), ({ const Value t124293[] = {G.BLACK7_1564, Value(0.35)}; call(css11_55698, undefined, t124293, uint32_t(2)); }), Value(false)}; invoke(t124291, NM(203), SITE(83934), t124292, uint32_t(3)); }); });
Value d_55706 = ({ const Value t124294[] = {K_55693}; call(G.sunSide_1594, undefined, t124294, uint32_t(1)); }); Value l_55707 = Value(array());
{ double e_55708 = 0.0;
for (; (e_55708 < 9.0); (e_55708 = (e_55708 + 1.0))) {
{
double a2_55709 = ((-1.0) + (e_55708 / 4.0));
(void)({ const Value t124296 = l_55707; ({ const Value t124297[] = {listed({listed({Value((a2_55709 * 66.0)), Value((h4_55704 - 12.0))}), listed({Value((a2_55709 * (120.0 + (20.0 * num(({ const Value t124298[] = {Value(e_55708)}; call(r_55696, undefined, t124298, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_55709 * (170.0 + (30.0 * num(({ const Value t124299[] = {Value((e_55708 + 9.0))}; call(r_55696, undefined, t124299, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t124296, NM(5), SITE(83935), t124297, uint32_t(1)); }); });
}
} }
(void)({ const Value t124300 = P14_55702; ({ const Value t124301[] = {l_55707, ({ const Value t124302[] = {G.BLACK7_1564, Value(0.22)}; call(css11_55698, undefined, t124302, uint32_t(2)); }), Value(0.8)}; invoke(t124300, NM(205), SITE(83936), t124301, uint32_t(3)); }); });
(void)({ const Value t124303 = P14_55702; ({ const Value t124304[] = {listed({listed({Value((num(d_55706) * (-6.0))), Value((h4_55704 - 13.0))}), listed({Value((num(d_55706) * (-70.0))), Value((h4_55704 - 4.0))}), listed({Value((num(d_55706) * (-84.0))), Value((h4_55704 - 6.0))}), listed({Value((num(d_55706) * (-150.0))), Value(26.0)}), listed({Value((num(d_55706) * (-w_55703))), Value(4.0)}), listed({Value((num(d_55706) * (-40.0))), Value(6.0)}), listed({Value((num(d_55706) * (-30.0))), Value(40.0)})}), ({ const Value t124305[] = {G.BLACK7_1564, Value((0.26 * num(add(Value(0.3), get(L2_55700, NM(222), SITE(83937))))))}; call(css11_55698, undefined, t124305, uint32_t(2)); }), Value(false)}; invoke(t124303, NM(203), SITE(83938), t124304, uint32_t(3)); }); });
return undefined;
}
// shop 58291
Value w8938(const Call& c) { Globals& G = *now_; (void)c;     Value K_56260 = c[0]; Value i_56261 = c[1]; Value B8_56262 = c[2]; Value T4_56263 = c[3]; 
Value P14_56264 = ({ const Value t126092[] = {K_56260, ({ const Value t126093 = B8_56262; ({ const Value t126094[] = {Value(0.0)}; invoke(t126093, NM(76), SITE(85135), t126094, uint32_t(1)); }); }), ({ const Value t126095 = B8_56262; ({ const Value t126096[] = {Value(0.0)}; invoke(t126095, NM(198), SITE(85136), t126096, uint32_t(1)); }); }), get(B8_56262, NM(191), SITE(85137)), get(T4_56263, NM(196), SITE(85138))}; call(G.pen3_1569, undefined, t126092, uint32_t(5)); }); Value acc_56267 = ({ const Value t126097 = K_56260; ({ const Value t126098[] = {({ const Value t126099 = T4_56263; ({ const Value t126100[] = {get(T4_56263, NM(833), SITE(85139))}; invoke(t126099, NM(601), SITE(85140), t126100, uint32_t(1)); }); })}; invoke(t126097, NM(188), SITE(85141), t126098, uint32_t(1)); }); }); const Value t126101 = K_56260; needObject(t126101); Value c2_56268 = get(t126101, NM(99), SITE(85142)); Value L2_56269 = get(t126101, NM(190), SITE(85143));
(void)({ const double t126102 = 1.0; set(c2_56268, NM(135), Value(t126102), SITE(85144)); t126102; });
(void)({ const Value t126103 = P14_56264; ({ const Value t126104[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f8940(listed({Value(214.0), Value(194.0), Value(160.0)}), K_56260, T4_56263)}; invoke(t126103, NM(204), SITE(85145), t126104, uint32_t(5)); }); });
(void)({ const Value t126105 = P14_56264; ({ const Value t126106[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f8940(listed({Value(164.0), Value(82.0), Value(60.0)}), K_56260, T4_56263)}; invoke(t126105, NM(204), SITE(85146), t126106, uint32_t(5)); }); });
(void)({ const Value t126107 = P14_56264; ({ const Value t126108[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f8940(listed({Value(70.0), Value(44.0), Value(38.0)}), K_56260, T4_56263)}; invoke(t126107, NM(204), SITE(85147), t126108, uint32_t(5)); }); });
(void)({ const Value t126109[] = {K_56260, P14_56264, ({ const Value t126110 = get(i_56261, NM(18), SITE(85148)); truthy(t126110) ? t126110 : TX(4550); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t126111 = get(i_56261, NM(18), SITE(85149)); truthy(t126111) ? t126111 : TX(4550); }), SITE(85150)))))), get(G.NEON2_1566, NM(864), SITE(85151)), ({ const Value t126112[] = {K_56260, get(i_56261, NM(72), SITE(85152))}; call(G.flick_1573, undefined, t126112, uint32_t(2)); })}; call(G.neonText_1572, undefined, t126109, uint32_t(8)); });
(void)({ const Value t126113 = T4_56263; ({ const Value t126114[] = {B8_56262}; invoke(t126113, NM(392), SITE(85153), t126114, uint32_t(1)); }); });
(void)({ const Value t126115 = P14_56264; ({ const Value t126116[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f8940(listed({Value(132.0), Value(98.0), Value(76.0)}), K_56260, T4_56263)}; invoke(t126115, NM(203), SITE(85154), t126116, uint32_t(2)); }); });
(void)({ const Value t126117 = P14_56264; ({ const Value t126118[] = {({ const Value t126119 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t126120[] = {Value(function(w8941, "", 1, {}, 2))}; invoke(t126119, NM(41), SITE(85155), t126120, uint32_t(1)); }); }), f8940(listed({Value(140.0), Value(108.0), Value(84.0)}), K_56260, T4_56263), Value(Jmax(1.5, (0.14 * num(get(B8_56262, NM(191), SITE(85156))))))}; invoke(t126117, NM(205), SITE(85157), t126118, uint32_t(3)); }); });
(void)({ const Value t126121 = P14_56264; ({ const Value t126122[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f8940(listed({Value(140.0), Value(112.0), Value(86.0)}), K_56260, T4_56263)}; invoke(t126121, NM(204), SITE(85158), t126122, uint32_t(5)); }); });
(void)({ const Value t126123 = P14_56264; ({ const Value t126124[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f8940(listed({Value(222.0), Value(226.0), Value(226.0)}), K_56260, T4_56263)}; invoke(t126123, NM(204), SITE(85159), t126124, uint32_t(5)); }); });
(void)({ const Value t126125 = P14_56264; ({ const Value t126126[] = {TX(6207), Value(7.15), Value(0.8), Value(0.56), ({ const Value t126127 = K_56260; ({ const Value t126128[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t126127, NM(188), SITE(85160), t126128, uint32_t(2)); }); })}; invoke(t126125, NM(60), SITE(85161), t126126, uint32_t(5)); }); });
(void)({ const Value t126129 = P14_56264; ({ const Value t126130[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f8940(listed({Value(176.0), Value(56.0), Value(46.0)}), K_56260, T4_56263)}; invoke(t126129, NM(204), SITE(85162), t126130, uint32_t(5)); }); });
(void)({ const Value t126131 = P14_56264; ({ const Value t126132[] = {TX(6732), Value(10.35), Value(1.2), Value(0.38), ({ const Value t126133 = K_56260; ({ const Value t126134[] = {G.WHITE9_1562, Value(0.9)}; invoke(t126133, NM(188), SITE(85163), t126134, uint32_t(2)); }); })}; invoke(t126131, NM(60), SITE(85164), t126132, uint32_t(5)); }); });
Value Q_56270 = ({ Obj* t126135 = object(2); copyInto(t126135, P14_56264); t126135->put(NM(198), Value(function(w8942, "Y", 1, {P14_56264}, 2))); Value{t126135}; });
if (less(f8939(3.0, i_56261), Value(0.75), 0)) {
(void)({ const Value t126136[] = {K_56260, ({ Obj* t126137 = object(3); copyInto(t126137, Q_56270); t126137->put(NM(205), get(P14_56264, NM(205), SITE(85165))); t126137->put(NM(203), get(P14_56264, NM(203), SITE(85166))); Value{t126137}; }), Value((-6.9)), Value(double(i32(num(get(i_56261, NM(72), SITE(85167)))) & i32(63.0)))}; call(G.sleeper_1609, undefined, t126136, uint32_t(4)); });
}
(void)({ const Value t126138[] = {K_56260, P14_56264, Value(1.9), get(i_56261, NM(72), SITE(85168))}; call(G.lyingDog_1610, undefined, t126138, uint32_t(4)); });
(void)({ const Value t126139 = P14_56264; ({ const Value t126140[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f8940(listed({Value(92.0), Value(122.0), Value(78.0)}), K_56260, T4_56263), Value(Jmax(2.4, (0.3 * num(get(B8_56262, NM(191), SITE(85169))))))}; invoke(t126139, NM(205), SITE(85170), t126140, uint32_t(3)); }); });
if (less(get(L2_56269, NM(179), SITE(85171)), Value(0.01), 1)) {
{
(void)({ const Value t126143 = ({ const Value t126141 = K_56260; ({ const Value t126142[] = {G.WARM8_1563, Value((0.12 * num(get(L2_56269, NM(179), SITE(85172)))))}; invoke(t126141, NM(188), SITE(85173), t126142, uint32_t(2)); }); }); set(c2_56268, NM(49), t126143, SITE(85174)); t126143; });
(void)({ const Value t126144 = c2_56268; ({ const Value t126145[] = {({ const Value t126146 = P14_56264; ({ const Value t126147[] = {Value((-8.0))}; invoke(t126146, NM(76), SITE(85175), t126147, uint32_t(1)); }); }), ({ const Value t126148 = P14_56264; ({ const Value t126149[] = {Value(2.7)}; invoke(t126148, NM(198), SITE(85176), t126149, uint32_t(1)); }); }), Value((17.0 * num(get(B8_56262, NM(191), SITE(85177))))), Value((2.7 * num(get(B8_56262, NM(191), SITE(85178)))))}; invoke(t126144, NM(235), SITE(85179), t126145, uint32_t(4)); }); });
}
}
return undefined;
}
// highland 58383
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value X_56361 = c[0]; Value z_56362 = c[1]; Value base9_56363 = c[2]; Value k_56364 = c[3]; Value sd_56365 = c[4]; 
double off3_56366 = Jmax(0.0, (num(z_56362) - 36.0)); Value R3_56367 = ({ const Value t126295[] = {sd_56365, add(Value(1430.0), k_56364), Value((num(X_56361) / ((num(z_56362) * 0.9) + 320.0)))}; call(G.noise_30, undefined, t126295, uint32_t(3)); }); Value q2_56368 = ({ const Value t126296[] = {sd_56365, add(Value(1440.0), k_56364), Value((num(X_56361) / ((num(z_56362) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t126296, uint32_t(3)); });
if (less(z_56362, Value(1200.0), 0)) {
return Value(({ Value t126299 = ({ Value t126297 = add(base9_56363, Value((off3_56366 * (0.03 + (0.06 * num(R3_56367)))))); add(t126297, Value(((1.0 + (off3_56366 * 0.01)) * num(q2_56368)))); }); (num(t126299) - (2.0 * num(({ const Value t126298[] = {Value(off3_56366), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t126298, uint32_t(3)); })))); }));
}
return ({ Value t126300 = add(base9_56363, Value((less(z_56362, Value(2500.0), 0) ? (120.0 + (90.0 * num(R3_56367))) : (less(z_56362, Value(5000.0), 0) ? (270.0 + (170.0 * num(R3_56367))) : (420.0 + (330.0 * num(R3_56367))))))); add(t126300, Value((16.0 * num(q2_56368)))); });
}
// kit3 60160
Value w9073(const Call& c) { Globals& G = *now_; (void)c;     Value K_56720 = c[0]; Value T4_56721 = c[1]; Value o_56722 = c[2]; 
return ({ const Value t126768 = global(NM(2), SITE(85501)); ({ const Value t126769[] = {f89(({ const Value t126770[] = {K_56720}; call(G.wintry_1716, undefined, t126770, uint32_t(1)); }), T4_56721, o_56722), made(SHAPE(399), {K_56720})}; invoke(t126768, NM(400), SITE(85502), t126769, uint32_t(2)); }); });
}
// function 61305
Value w9185(const Call& c) { (void)c;   Box* e_57441 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_57452 = c[0]; 
return Value((num(v_57452) * (1.03 - (0.02 * num(e_57441->v)))));
}
// movieset 61985
Value w9269(const Call& c) { Globals& G = *now_; (void)c;     Value K_57922 = c[0]; Value q2_57923 = c[1]; Value T4_57924 = c[2]; 
Value P14_57925 = f89(K_57922, T4_57924, undefined);
(void)({ const Value t129968 = P14_57925; ({ const Value t129969[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t129968, NM(205), SITE(87476), t129969, uint32_t(3)); }); });
double u_57926 = ((-3.6) + (1.8 * std::sin((num(get(K_57922, NM(94), SITE(87477))) * 0.25))));
(void)({ const Value t129970 = P14_57925; ({ const Value t129971[] = {Value((u_57926 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t129970, NM(204), SITE(87478), t129971, uint32_t(5)); }); });
(void)({ const Value t129972 = P14_57925; ({ const Value t129973[] = {listed({listed({listed({Value(u_57926), Value(0.4)}), listed({Value(u_57926), Value(1.3)})})}), get(P14_57925, NM(196), SITE(87479)), Value(1.4)}; invoke(t129972, NM(205), SITE(87480), t129973, uint32_t(3)); }); });
(void)({ const Value t129974 = P14_57925; ({ const Value t129975[] = {Value((u_57926 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t129974, NM(204), SITE(87481), t129975, uint32_t(5)); }); });
(void)({ const Value t129976 = P14_57925; ({ const Value t129977[] = {Value((u_57926 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t129976, NM(207), SITE(87482), t129977, uint32_t(4)); }); });
(void)({ const Value t129978 = P14_57925; ({ const Value t129979[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P14_57925, NM(196), SITE(87483)), Value(1.0)}; invoke(t129978, NM(205), SITE(87484), t129979, uint32_t(3)); }); });
(void)({ const Value t129980 = P14_57925; ({ const Value t129981[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t129980, NM(203), SITE(87485), t129981, uint32_t(2)); }); });
(void)({ const Value t129982 = P14_57925; ({ const Value t129983[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t129982, NM(204), SITE(87486), t129983, uint32_t(5)); }); });
(void)({ const Value t129984[] = {K_57922, q2_57923, Value((u_57926 - 0.8)), made(SHAPE(1490), {TX(608), Value(1.0), Value(1.0)})}; call(G.one4_1743, undefined, t129984, uint32_t(4)); });
(void)({ const Value t129985[] = {K_57922, q2_57923, Value((-7.4)), made(SHAPE(1490), {TX(847), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t129985, uint32_t(5)); });
(void)({ const Value t129986[] = {K_57922, q2_57923, Value(4.4), made(SHAPE(1514), {TX(48), Value((-1.0)), Value(2.0), TX(7033), TX(962)}), Value(2.0)}; call(G.one4_1743, undefined, t129986, uint32_t(5)); });
(void)({ const Value t129987[] = {K_57922, q2_57923, Value(1.6), made(SHAPE(2), {TX(940), Value(1.0)}), Value(3.0)}; call(G.one4_1743, undefined, t129987, uint32_t(5)); });
(void)({ const Value t129988 = K_57922; ({ const Value t129989[] = {TX(1799), add(get(q2_57923, NM(81), SITE(87487)), Value(8.6)), get(q2_57923, NM(74), SITE(87488)), made(SHAPE(1515), {Value((-1.0)), TX(1140), TX(1802), Value((num(get(K_57922, NM(94), SITE(87489))) * 2.0))})}; invoke(t129988, NM(914), SITE(87490), t129989, uint32_t(4)); }); });
return undefined;
}
// people4 62889
Value w9371(const Call& c) { (void)c;     Value K_58474 = c[0]; Value i_58475 = c[1]; Value z_58476 = c[2]; Value l_58477 = c[3]; 
if (((less(get(get(K_58474, NM(91), SITE(88351)), NM(69), SITE(88352)), Value(0.3), 1) && !truthy(get(({ Value t131380 = get(K_58474, NM(344), SITE(88353)); element(t131380, get(K_58474, NM(345), SITE(88354))); }), NM(66), SITE(88355)))) || (less(get(get(K_58474, NM(190), SITE(88356)), NM(321), SITE(88357)), Value((-6.0)), 0) && !truthy(get(({ Value t131381 = get(K_58474, NM(344), SITE(88358)); element(t131381, get(K_58474, NM(345), SITE(88359))); }), NM(66), SITE(88360)))))) {
return undefined;
}
(void)({ const Value t131382 = l_58477; ({ const Value t131383[] = {Value(function(w9372, "", 2, {K_58474, i_58475, z_58476}, 2))}; invoke(t131382, NM(12), SITE(88361), t131383, uint32_t(1)); }); });
return undefined;
}
// thorn 64404
Value w9489(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132905[] = {Value(6.0), G.thorn_1802}; call(G.set5_1792, undefined, t132905, uint32_t(2)); });
}
// papyrus 64404
Value w9508(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132925[] = {({ const Value t132926[] = {Value(5.0), G.reed_1811}; call(G.set5_1792, undefined, t132926, uint32_t(2)); })}; call(G.bare_1816, undefined, t132925, uint32_t(1)); });
}
// hyenas 64827
Value w9564(const Call& c) { Globals& G = *now_; (void)c;     Value K_59432 = c[0]; Value q2_59433 = c[1]; Value T4_59434 = c[2]; 
(void)f2461(K_59432, q2_59433, T4_59434, TX(1078), ({ const Value t133277[] = {T4_59434, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133277, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_59435 = 0.0;
for (; (j_59435 < 1.0); (j_59435 = (j_59435 + 1.0))) {
(void)f2467(K_59432, q2_59433, T4_59434, 10.0, 0.8);
} }
return undefined;
}
// lions 64838
Value w9568(const Call& c) { Globals& G = *now_; (void)c;     Value K_59443 = c[0]; Value q2_59444 = c[1]; Value T4_59445 = c[2]; 
(void)({ double t133282 = (num(get(q2_59444, NM(81), SITE(89363))) - 1.5); Value t133283 = add(get(q2_59444, NM(74), SITE(89364)), Value(1.5)); Value t133284 = get(q2_59444, NM(78), SITE(89365)); f2458(K_59443, TX(1894), Value(t133282), t133283, Value(5.4), t133284, Value(function(w9569, "", 1, {T4_59445}, 2)), undefined, undefined); });
Value n3_59446 = ({ const Value t133285[] = {T4_59445, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_1837, undefined, t133285, uint32_t(4)); });
{ double j_59448 = 0.0;
for (; less(Value(j_59448), n3_59446, 0); (j_59448 = (j_59448 + 1.0))) {
(void)({ const Value t133287 = K_59443; ({ const Value t133288[] = {TX(7176), Value(({ double t133289 = (num(get(q2_59444, NM(81), SITE(89366))) - 3.0); (t133289 + (j_59448 * 2.4)); })), Value(({ Value t133290 = get(q2_59444, NM(74), SITE(89367)); (num(t133290) - (0.6 * double(i32(j_59448) & i32(1.0)))); })), made(SHAPE(1579), {Value((truthy(double(i32(j_59448) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_59448 == 0.0)), Value(({ double t133291 = (num(get(K_59443, NM(94), SITE(89368))) * 0.8); (t133291 + (j_59448 * 2.0)); })), Value(((std::sin(({ double t133292 = (num(get(K_59443, NM(94), SITE(89369))) * 0.3); (t133292 + (j_59448 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t133287, NM(914), SITE(89370), t133288, uint32_t(4)); }); });
} }
if (less(({ const Value t133293 = T4_59445; ({ const Value t133294[] = {Value(5.0)}; invoke(t133293, NM(97), SITE(89371), t133294, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133295 = K_59443; ({ const Value t133296[] = {TX(7177), add(get(q2_59444, NM(81), SITE(89372)), Value(4.6)), get(q2_59444, NM(74), SITE(89373)), made(SHAPE(1580), {Value((-1.0)), Value((num(get(K_59443, NM(94), SITE(89374))) * 0.8))})}; invoke(t133295, NM(914), SITE(89375), t133296, uint32_t(4)); }); });
}
return undefined;
}
// meerkats 64875
Value w9578(const Call& c) { Globals& G = *now_; (void)c;     Value K_59478 = c[0]; Value q2_59479 = c[1]; Value T4_59480 = c[2]; 
Value P14_59481 = ({ const Value t133340[] = {K_59478, q2_59479, T4_59480}; call(G.straight2_1836, undefined, t133340, uint32_t(3)); }); Value n3_59482 = ({ const Value t133341[] = {T4_59480, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_1837, undefined, t133341, uint32_t(4)); });
(void)({ const Value t133342 = P14_59481; ({ const Value t133343[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t133344 = T4_59480; ({ const Value t133345[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t133344, NM(134), SITE(89405), t133345, uint32_t(1)); }); })}; invoke(t133342, NM(203), SITE(89406), t133343, uint32_t(2)); }); });
{ double j_59483 = 0.0;
for (; less(Value(j_59483), n3_59482, 0); (j_59483 = (j_59483 + 1.0))) {
(void)({ const Value t133347 = K_59478; ({ const Value t133348[] = {TX(865), Value(({ double t133352 = ({ double t133349 = (num(get(q2_59479, NM(81), SITE(89407))) - 1.2); (t133349 + ((j_59483 * 2.6) / num(n3_59482))); }); (t133352 + (0.2 * num(({ const Value t133350 = T4_59480; ({ const Value t133351[] = {Value((20.0 + j_59483))}; invoke(t133350, NM(97), SITE(89408), t133351, uint32_t(1)); }); })))); })), get(q2_59479, NM(74), SITE(89409)), made(SHAPE(1585), {Value(((std::sin(({ double t133353 = (num(get(K_59478, NM(94), SITE(89410))) * 0.7); (t133353 + (j_59483 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t133354 = P14_59481; ({ const Value t133355[] = {Value((0.12 + (0.1 * double(i32(j_59483) & i32(1.0)))))}; invoke(t133354, NM(198), SITE(89411), t133355, uint32_t(1)); }); }), Value(1.15)})}; invoke(t133347, NM(914), SITE(89412), t133348, uint32_t(4)); }); });
} }
return undefined;
}
// function 64903
Value w9584(const Call& c) { (void)c;   const Value c2_59504 = c.fn->held_()[0];  const Value t133418 = listOf(c[0]); Value x_59513 = element(t133418, 0.0); Value y_59514 = element(t133418, 1.0); Value j_59515 = c[1]; 
return ({ const Value t133419 = c2_59504; const Value t133420 = element(t133419, (truthy(j_59515) ? TX(87) : TX(88))); ({ const Value t133421[] = {x_59513, y_59514}; call(t133420, t133419, t133421, uint32_t(2)); }); });
}
// function 64979
Value w9595(const Call& c) { (void)c;   const Value T4_59568 = c.fn->held_()[0];  Value o_59574 = c[0]; 
return ({ const Value t133608 = T4_59568; ({ const Value t133609[] = {o_59574}; invoke(t133608, NM(134), SITE(89568), t133609, uint32_t(1)); }); });
}
// top2 65840
double f9698(double a2_60157, double h4_60149, Value i_60140) { Globals& G = *now_; 
return ((h4_60149 * (1.0 - (0.28 * Jpow(std::fabs(a2_60157), 1.6)))) + (6.0 * num(({ const Value t135553[] = {get(i_60140, NM(72), SITE(90913)), Value(3.0), Value((a2_60157 * 5.0))}; call(G.noise_30, undefined, t135553, uint32_t(3)); }))));
}
// draw4 68183
Value f9890(Value l_60956, Value c2_60953, Value P14_60948, Value a2_60949, Value h4_60950) { 
(void)({ const Value t137590 = c2_60953; invoke(t137590, NM(132), SITE(92106), nullptr, uint32_t(0)); });
for (Walk t137591(l_60956); t137591.next();) { Value g_60957 = t137591.now();
{ double i_60958 = 0.0;
for (; ({ double t137593 = i_60958; less(Value(t137593), lengthOf(g_60957, SITE(92107)), 0); }); (i_60958 = (i_60958 + 1.0))) {
(void)({ const Value t137594 = c2_60953; const Value t137595 = element(t137594, (truthy(i_60958) ? TX(87) : TX(88))); ({ const Value t137596[] = {({ const Value t137597 = P14_60948; ({ const Value t137598[] = {add(a2_60949, Value((num(element(element(g_60957, i_60958), 0.0)) * num(h4_60950))))}; invoke(t137597, NM(76), SITE(92108), t137598, uint32_t(1)); }); }), ({ const Value t137599 = P14_60948; ({ const Value t137600[] = {Value((num(element(element(g_60957, i_60958), 1.0)) * num(h4_60950)))}; invoke(t137599, NM(198), SITE(92109), t137600, uint32_t(1)); }); })}; call(t137595, t137594, t137596, uint32_t(2)); }); });
} }
}
(void)({ const Value t137601 = c2_60953; invoke(t137601, NM(134), SITE(92110), nullptr, uint32_t(0)); });
return undefined;
}
// street2 68244
Value w9895(const Call& c) { Globals& G = *now_; (void)c;     Value K_60986 = c[0]; Value i_60987 = c[1]; Value T4_60988 = c[2]; Value w_60989 = c[3]; Value t137639 = c[4]; if (t137639.undef()) t137639 = Value(1.0); Value dir_60990 = t137639; 
Value y_60991 = (truthy(({ const Value t137647 = get(({ const Value t137645 = get(K_60986, NM(90), SITE(92139)); ({ const Value t137646[] = {get(i_60987, NM(81), SITE(92140)), Value(12.0)}; invoke(t137645, NM(6), SITE(92141), t137646, uint32_t(2)); }); }), NM(66), SITE(92142)); !truthy(t137647) ? t137647 : Value(less(get(i_60987, NM(74), SITE(92143)), Value(90.0), 0)); })) ? Value(({ Value t137644 = get(T4_60988, NM(33), SITE(92132)); Jmin(num(t137644), num(({ const Value t137640 = K_60986; ({ const Value t137641[] = {({ const Value t137642 = get(K_60986, NM(90), SITE(92133)); ({ const Value t137643[] = {get(i_60987, NM(81), SITE(92134))}; invoke(t137642, NM(338), SITE(92135), t137643, uint32_t(1)); }); }), get(i_60987, NM(74), SITE(92136))}; invoke(t137640, NM(261), SITE(92137), t137641, uint32_t(2)); }); }))); })) : get(T4_60988, NM(33), SITE(92138))); Value P14_60992 = ({ const Value t137648[] = {K_60986, get(T4_60988, NM(76), SITE(92144)), add(y_60991, Value(1.0)), get(T4_60988, NM(191), SITE(92145)), get(T4_60988, NM(195), SITE(92146)), dir_60990}; call(G.pen4_1916, undefined, t137648, uint32_t(6)); });
if (less(y_60991, Value((num(get(T4_60988, NM(33), SITE(92147))) - 1.0)), 0)) {
(void)({ const Value t137649 = P14_60992; ({ const Value t137650[] = {Value((-num(w_60989))), Value((-7.0)), Value((num(w_60989) * 2.0)), Value(7.05), ({ const Value t137652 = ({ const Value t137651[] = {K_60986}; call(G.near6_1913, undefined, t137651, uint32_t(1)); }); ({ const Value t137653[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t137652, undefined, t137653, uint32_t(1)); }); }), Value(false)}; invoke(t137649, NM(204), SITE(92148), t137650, uint32_t(6)); }); });
}
return P14_60992;
}
// monks 69118
Value w9958(const Call& c) { Globals& G = *now_; (void)c;     Value K_61632 = c[0]; Value q2_61633 = c[1]; Value T4_61634 = c[2]; 
double n3_61635 = (4.0 + double(i32((num(({ const Value t139686 = T4_61634; ({ const Value t139687[] = {Value(1.0)}; invoke(t139686, NM(97), SITE(93467), t139687, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_61636 = (less(({ const Value t139688 = T4_61634; ({ const Value t139689[] = {Value(2.0)}; invoke(t139688, NM(97), SITE(93468), t139689, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61637 = (Jmod(({ double t139692 = (num(get(K_61632, NM(94), SITE(93469))) * 0.8); (t139692 + (num(({ const Value t139690 = T4_61634; ({ const Value t139691[] = {Value(3.0)}; invoke(t139690, NM(97), SITE(93470), t139691, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
(void)({ const Value t139693 = K_61632; ({ const Value t139694[] = {get(q2_61633, NM(81), SITE(93471)), add(get(q2_61633, NM(74), SITE(93472)), Value(0.8)), ({ Obj* t139695 = object(3); copyInto(t139695, ({ const Value t139696 = K_61632; ({ const Value t139697[] = {get(q2_61633, NM(78), SITE(93473))}; invoke(t139696, NM(323), SITE(93474), t139697, uint32_t(1)); }); })); t139695->put(NM(84), TX(638)); t139695->put(NM(85), Value((-dir_61636))); Value{t139695}; })}; invoke(t139693, NM(96), SITE(93475), t139694, uint32_t(3)); }); });
{ double j_61638 = 0.0;
for (; (j_61638 < n3_61635); (j_61638 = (j_61638 + 1.0))) {
{
Value X_61639 = ({ Value t139699 = get(q2_61633, NM(81), SITE(93476)); add(t139699, Value((dir_61636 * (u_61637 - (j_61638 * 1.5))))); }); double k_61640 = ((j_61638 > (n3_61635 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t139700 = K_61632; ({ const Value t139701[] = {X_61639, get(q2_61633, NM(74), SITE(93477)), made(SHAPE(1625), {TX(7281), TX(7282), TX(7283), Value(((u_61637 * 4.0) + j_61638)), Value(dir_61636), Value(k_61640)})}; invoke(t139700, NM(96), SITE(93478), t139701, uint32_t(3)); }); });
const Value t139703 = listOf(({ const Value t139702[] = {K_61632, X_61639, get(q2_61633, NM(74), SITE(93479))}; call(G.foot4_1958, undefined, t139702, uint32_t(3)); })); Value x_61641 = element(t139703, 0.0); Value y_61642 = element(t139703, 1.0); Value m3_61643 = element(t139703, 2.0); Value P14_61644 = ({ const Value t139704[] = {K_61632, x_61641, y_61642, Value((num(m3_61643) * k_61640)), get(T4_61634, NM(196), SITE(93480)), Value(dir_61636)}; call(G.pen4_1916, undefined, t139704, uint32_t(6)); });
if (less(m3_61643, Value(3.0), 0)) {
continue;
}
(void)({ const Value t139705 = P14_61644; ({ const Value t139706[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_61637 * 4.0) + j_61638)))))})}), ({ const Value t139707 = T4_61634; ({ const Value t139708[] = {listed({Value(206.0), Value(122.0), Value(44.0)})}; invoke(t139707, NM(134), SITE(93481), t139708, uint32_t(1)); }); })}; invoke(t139705, NM(203), SITE(93482), t139706, uint32_t(2)); }); });
(void)({ const Value t139709 = P14_61644; ({ const Value t139710[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t139711 = K_61632; ({ const Value t139712[] = {G.BLACK10_1908, Value(0.25)}; invoke(t139711, NM(188), SITE(93483), t139712, uint32_t(2)); }); }), Value(0.8)}; invoke(t139709, NM(205), SITE(93484), t139710, uint32_t(3)); }); });
(void)({ const Value t139713 = P14_61644; ({ const Value t139714[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t139715 = T4_61634; ({ const Value t139716[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t139715, NM(134), SITE(93485), t139716, uint32_t(1)); }); }), Value(true)}; invoke(t139713, NM(207), SITE(93486), t139714, uint32_t(5)); }); });
}
} }
return undefined;
}
// planters 69158
Value w9961(const Call& c) { Globals& G = *now_; (void)c;     Value K_61663 = c[0]; Value q2_61664 = c[1]; Value T4_61665 = c[2]; 
Value k_61666 = element(f2549(({ const Value t139777[] = {K_61663}; call(G.dayOf_1914, undefined, t139777, uint32_t(1)); }), undefined), 0.0); bool gold_61667 = (equal(k_61666, TX(1840)) || equal(k_61666, TX(1841))); double n3_61668 = (4.0 + double(i32((num(({ const Value t139778 = T4_61665; ({ const Value t139779[] = {Value(1.0)}; invoke(t139778, NM(97), SITE(93523), t139779, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_61669 = 0.0;
for (; (j_61669 < n3_61668); (j_61669 = (j_61669 + 1.0))) {
{
Value X_61670 = ({ Value t139784 = ({ Value t139781 = get(q2_61664, NM(81), SITE(93524)); add(t139781, Value(((j_61669 - (n3_61668 / 2.0)) * 2.4))); }); add(t139784, Value((0.5 * num(({ const Value t139782 = T4_61665; ({ const Value t139783[] = {Value((3.0 + j_61669))}; invoke(t139782, NM(97), SITE(93525), t139783, uint32_t(1)); }); }))))); }); bool up6_61671 = (std::sin(({ double t139785 = (num(get(K_61663, NM(94), SITE(93526))) * 0.21); (t139785 + (j_61669 * 1.9)); })) > 0.82);
(void)({ const Value t139786[] = {K_61663, X_61670, ({ Value t139787 = get(q2_61664, NM(74), SITE(93527)); add(t139787, Value(double(i32(j_61669) & i32(1.0)))); }), Value(({ double t139788 = (num(get(q2_61664, NM(78), SITE(93528))) * 3.0); (t139788 + j_61669); })), made(SHAPE(1497), {(up6_61671 ? TX(48) : TX(608)), Value((truthy(Jmod(j_61669, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_1959, undefined, t139786, uint32_t(5)); });
const Value t139790 = listOf(({ const Value t139789[] = {K_61663, add(X_61670, Value(0.9)), get(q2_61664, NM(74), SITE(93529))}; call(G.foot4_1958, undefined, t139789, uint32_t(3)); })); Value x_61672 = element(t139790, 0.0); Value y_61673 = element(t139790, 1.0); Value m3_61674 = element(t139790, 2.0); Value P14_61675 = ({ const Value t139791[] = {K_61663, x_61672, y_61673, m3_61674, get(T4_61665, NM(196), SITE(93530))}; call(G.pen4_1916, undefined, t139791, uint32_t(5)); });
if ((less(m3_61674, Value(3.0), 1) && (Jmod(j_61669, 2.0) == 0.0))) {
(void)({ const Value t139792 = P14_61675; ({ const Value t139793[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t139794 = T4_61665; ({ const Value t139795[] = {(gold_61667 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(120.0), Value(164.0), Value(64.0)}))}; invoke(t139794, NM(134), SITE(93531), t139795, uint32_t(1)); }); })}; invoke(t139792, NM(203), SITE(93532), t139793, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 71035
Value w10072(const Call& c) { (void)c;     Value __62474 = c[0]; Value e_62475 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_62475) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_62475) * 2.2))), Value(10.8)})});
}
// cabbages 71303
Value w10093(const Call& c) { Globals& G = *now_; (void)c;     Value K_62672 = c[0]; Value q2_62673 = c[1]; Value T4_62674 = c[2]; 
Value f3_62675 = get(T4_62674, NM(134), SITE(95357)); const Value t142688 = K_62672; needObject(t142688); Value c2_62676 = get(t142688, NM(99), SITE(95358));
{ double j_62678 = 5.0;
for (; (j_62678 >= 0.0); (j_62678 = (j_62678 - 1.0))) {
{
Value z_62679 = ({ Value t142690 = get(q2_62673, NM(74), SITE(95359)); add(t142690, Value((j_62678 * 1.5))); }); const Value t142692 = listOf(({ const Value t142691[] = {K_62672, get(q2_62673, NM(81), SITE(95360)), z_62679}; call(G.foot4_1958, undefined, t142691, uint32_t(3)); })); Value x_62680 = element(t142692, 0.0); Value y_62681 = element(t142692, 1.0); Value m3_62682 = element(t142692, 2.0); bool on13_62683 = (Jmod(j_62678, 3.0) == 2.0); double w_62684 = (9.0 - (0.3 * j_62678));
(void)({ const Value t142694 = ({ const Value t142693[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_62675, undefined, t142693, uint32_t(1)); }); set(c2_62676, NM(49), t142694, SITE(95361)); t142694; });
(void)({ const Value t142695 = c2_62676; ({ const Value t142696[] = {Value((num(x_62680) - (w_62684 * num(m3_62682)))), Value((num(y_62681) - (0.16 * num(m3_62682)))), Value(((w_62684 * 2.0) * num(m3_62682))), Value(((0.3 * num(m3_62682)) + 1.0))}; invoke(t142695, NM(235), SITE(95362), t142696, uint32_t(4)); }); });
(void)({ const Value t142697 = c2_62676; invoke(t142697, NM(132), SITE(95363), nullptr, uint32_t(0)); });
{ double e_62685 = 0.0;
for (; (e_62685 < 26.0); (e_62685 = (e_62685 + 1.0))) {
{
Value px3_62686 = add(x_62680, Value(((((-w_62684) + 0.4) + ((e_62685 * ((2.0 * w_62684) - 0.8)) / 25.0)) * num(m3_62682))));
if (on13_62683) {
{
(void)({ const Value t142699 = c2_62676; ({ const Value t142700[] = {px3_62686, y_62681}; invoke(t142699, NM(139), SITE(95364), t142700, uint32_t(2)); }); });
(void)({ const Value t142701 = c2_62676; ({ const Value t142702[] = {Value((num(px3_62686) - (0.1 * num(m3_62682)))), Value((num(y_62681) - (0.5 * num(m3_62682))))}; invoke(t142701, NM(138), SITE(95365), t142702, uint32_t(2)); }); });
(void)({ const Value t142703 = c2_62676; ({ const Value t142704[] = {px3_62686, y_62681}; invoke(t142703, NM(139), SITE(95366), t142704, uint32_t(2)); }); });
(void)({ const Value t142705 = c2_62676; ({ const Value t142706[] = {add(px3_62686, Value((0.12 * num(m3_62682)))), Value((num(y_62681) - (0.46 * num(m3_62682))))}; invoke(t142705, NM(138), SITE(95367), t142706, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t142707 = c2_62676; ({ const Value t142708[] = {add(px3_62686, Value((0.26 * num(m3_62682)))), Value((num(y_62681) - (0.16 * num(m3_62682))))}; invoke(t142707, NM(139), SITE(95368), t142708, uint32_t(2)); }); });
(void)({ const Value t142709 = c2_62676; ({ const Value t142710[] = {px3_62686, Value((num(y_62681) - (0.16 * num(m3_62682)))), Value((0.26 * num(m3_62682))), Value((0.18 * num(m3_62682))), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t142709, NM(133), SITE(95369), t142710, uint32_t(7)); }); });
}
}
}
} }
if (on13_62683) {
{
(void)({ const Value t142712 = ({ const Value t142711[] = {listed({Value(124.0), Value(164.0), Value(84.0)})}; call(f3_62675, undefined, t142711, uint32_t(1)); }); set(c2_62676, NM(131), t142712, SITE(95370)); t142712; });
(void)({ const double t142713 = Jmax(1.0, (0.07 * num(m3_62682))); set(c2_62676, NM(135), Value(t142713), SITE(95371)); t142713; });
(void)({ const Value t142714 = c2_62676; invoke(t142714, NM(136), SITE(95372), nullptr, uint32_t(0)); });
(void)({ const double t142715 = 0.9; set(c2_62676, NM(135), Value(t142715), SITE(95373)); t142715; });
}
} else {
{
(void)({ const Value t142717 = ({ const Value t142716[] = {listed({Value(132.0), Value(168.0), Value(106.0)})}; call(f3_62675, undefined, t142716, uint32_t(1)); }); set(c2_62676, NM(49), t142717, SITE(95374)); t142717; });
(void)({ const Value t142718 = c2_62676; invoke(t142718, NM(134), SITE(95375), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_62687 = 0.0;
for (; (e_62687 < 2.0); (e_62687 = (e_62687 + 1.0))) {
(void)({ const Value t142720[] = {K_62672, Value(({ double t142721 = (num(get(q2_62673, NM(81), SITE(95376))) - 4.0); (t142721 + (e_62687 * 7.0)); })), Value((num(get(q2_62673, NM(74), SITE(95377))) - 0.4)), ({ Value t142722 = get(q2_62673, NM(78), SITE(95378)); add(t142722, Value(e_62687)); }), made(SHAPE(2), {TX(608), Value((truthy(e_62687) ? (-1.0) : 1.0))})}; call(G.farmer_1959, undefined, t142720, uint32_t(5)); });
} }
Value P14_62677 = ({ const Value t142723[] = {K_62672, ({ Value t142724 = get(T4_62674, NM(0), SITE(95379)); add(t142724, Value((1.2 * num(get(T4_62674, NM(191), SITE(95380)))))); }), get(T4_62674, NM(33), SITE(95381)), get(T4_62674, NM(191), SITE(95382)), get(T4_62674, NM(196), SITE(95383))}; call(G.pen4_1916, undefined, t142723, uint32_t(5)); });
(void)({ const Value t142725 = P14_62677; ({ const Value t142726[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t142727[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_62675, undefined, t142727, uint32_t(1)); })}; invoke(t142725, NM(456), SITE(95384), t142726, uint32_t(2)); }); });
(void)({ const Value t142728 = P14_62677; ({ const Value t142729[] = {({ const Value t142730[] = {get(q2_62673, NM(78), SITE(95385)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t142730, uint32_t(7)); }), ({ const Value t142731[] = {listed({Value(132.0), Value(168.0), Value(106.0)})}; call(f3_62675, undefined, t142731, uint32_t(1)); })}; invoke(t142728, NM(203), SITE(95386), t142729, uint32_t(2)); }); });
return undefined;
}
// bunch 71459
Value f10104(double a2_62777, double b_62778, double e_62779, Value q2_62772, Value P14_62774, Value f3_62775, Value T4_62773) { Globals& G = *now_; 
Value l_62780 = Value(array());
{ double k_62781 = 0.0;
for (; (k_62781 < 11.0); (k_62781 = (k_62781 + 1.0))) {
{
double g_62782 = ({ double t143025 = (k_62781 / 11.0); (t143025 * G.TAU37_1981); }); double R3_62783 = ({ double t143027 = (truthy(double(i32(k_62781) & i32(1.0))) ? 0.25 : 0.2); (t143027 * (1.0 + (0.2 * num(({ const Value t143026[] = {get(q2_62772, NM(78), SITE(95586)), Value(e_62779), Value(k_62781)}; call(G.hash_29, undefined, t143026, uint32_t(3)); }))))); });
(void)({ const Value t143028 = l_62780; ({ const Value t143029[] = {listed({Value((a2_62777 + ((std::cos(g_62782) * R3_62783) * 1.1))), Value((b_62778 + (std::sin(g_62782) * R3_62783)))})}; invoke(t143028, NM(5), SITE(95587), t143029, uint32_t(1)); }); });
}
} }
(void)({ const Value t143030 = P14_62774; ({ const Value t143031[] = {l_62780, ({ const Value t143032[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_62779, 3.0))}; call(f3_62775, undefined, t143032, uint32_t(1)); }), Value(less(get(T4_62773, NM(191), SITE(95588)), Value(6.0), 1))}; invoke(t143030, NM(203), SITE(95589), t143031, uint32_t(3)); }); });
return undefined;
}
// ridge3 71643
Value w10124(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62895 = c[0]; Value k_62896 = c[1]; Value x_62897 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t143299[] = {sd_62895, k_62896, x_62897}; call(G.noise_30, undefined, t143299, uint32_t(3)); })))));
}
// painttowers 72212
Value w10149(const Call& c) { Globals& G = *now_; (void)c;     Value K_63083 = c[0]; Value i_63084 = c[1]; Value T4_63085 = c[2]; 
Value P14_63086 = ({ const Value t143702[] = {K_63083, T4_63085, ({ const Value t143703[] = {T4_63085}; call(G.flip_2027, undefined, t143703, uint32_t(1)); })}; call(G.P02_2024, undefined, t143702, uint32_t(3)); }); const Value t143704 = K_63083; needObject(t143704); Value c2_63087 = get(t143704, NM(99), SITE(95971));
for (Walk t143705(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t143705.next();) { const Value t143706 = listOf(t143705.now()); Value a2_63088 = element(t143706, 0.0); Value s2_63089 = element(t143706, 1.0);
{
Value l_63092 = ({ Arr* t143707 = array(2); spread(t143707, f10151((-1.0), a2_63088)); spread(t143707, ({ const Value t143708 = f10151(1.0, a2_63088); invoke(t143708, NM(177), SITE(95972), nullptr, uint32_t(0)); })); Value{t143707}; });
(void)({ const Value t143709 = P14_63086; ({ const Value t143710[] = {l_63092, ({ const Value t143711 = T4_63085; ({ const Value t143712[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t143711, NM(197), SITE(95973), t143712, uint32_t(1)); }); })}; invoke(t143709, NM(203), SITE(95974), t143710, uint32_t(2)); }); });
(void)({ const Value t143713 = c2_63087; invoke(t143713, NM(54), SITE(95975), nullptr, uint32_t(0)); });
(void)({ const Value t143714 = c2_63087; invoke(t143714, NM(132), SITE(95976), nullptr, uint32_t(0)); });
for (Walk t143715(l_63092); t143715.next();) { const Value t143716 = listOf(t143715.now()); Value x_63097 = element(t143716, 0.0); Value y_63098 = element(t143716, 1.0);
(void)({ const Value t143717 = c2_63087; ({ const Value t143718[] = {({ const Value t143719 = P14_63086; ({ const Value t143720[] = {x_63097}; invoke(t143719, NM(76), SITE(95977), t143720, uint32_t(1)); }); }), ({ const Value t143721 = P14_63086; ({ const Value t143722[] = {y_63098}; invoke(t143721, NM(198), SITE(95978), t143722, uint32_t(1)); }); })}; invoke(t143717, NM(138), SITE(95979), t143718, uint32_t(2)); }); });
}
(void)({ const Value t143723 = c2_63087; invoke(t143723, NM(254), SITE(95980), nullptr, uint32_t(0)); });
(void)({ const Value t143724 = P14_63086; ({ const Value t143725[] = {Value((num(a2_63088) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t143726 = T4_63085; ({ const Value t143727[] = {element(G.STRONG_1827, s2_63089)}; invoke(t143726, NM(197), SITE(95981), t143727, uint32_t(1)); }); }), Value(false)}; invoke(t143724, NM(204), SITE(95982), t143725, uint32_t(6)); }); });
(void)({ const Value t143728 = P14_63086; ({ const Value t143729[] = {Value((num(a2_63088) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t143730 = T4_63085; ({ const Value t143731[] = {({ Value t143732 = G.STRONG_1827; element(t143732, add(s2_63089, Value(2.0))); })}; invoke(t143730, NM(197), SITE(95983), t143731, uint32_t(1)); }); }), Value(false)}; invoke(t143728, NM(204), SITE(95984), t143729, uint32_t(6)); }); });
(void)({ const Value t143733 = P14_63086; ({ const Value t143734[] = {Value((num(a2_63088) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t143735 = T4_63085; ({ const Value t143736[] = {({ Value t143737 = G.STRONG_1827; element(t143737, add(s2_63089, Value(1.0))); })}; invoke(t143735, NM(197), SITE(95985), t143736, uint32_t(1)); }); }), Value(false)}; invoke(t143733, NM(204), SITE(95986), t143734, uint32_t(6)); }); });
{ double e_63099 = 0.0;
for (; (e_63099 < 7.0); (e_63099 = (e_63099 + 1.0))) {
{
double x_63100 = ({ double t143739 = (num(a2_63088) - 21.0); (t143739 + (e_63099 * 7.0)); });
(void)({ const Value t143740 = P14_63086; ({ const Value t143741[] = {listed({listed({Value((x_63100 - 3.4)), Value(23.0)}), listed({Value(x_63100), Value(36.0)}), listed({Value((x_63100 + 3.4)), Value(23.0)})}), ({ const Value t143742 = T4_63085; ({ const Value t143743[] = {({ Value t143744 = G.STRONG_1827; element(t143744, Jmod(num(add(s2_63089, Value(e_63099))), 5.0)); })}; invoke(t143742, NM(197), SITE(95987), t143743, uint32_t(1)); }); }), Value(false)}; invoke(t143740, NM(203), SITE(95988), t143741, uint32_t(3)); }); });
(void)({ const Value t143745 = P14_63086; ({ const Value t143746[] = {Value(x_63100), Value((48.0 + (5.0 * double(i32(e_63099) & i32(1.0))))), Value(4.4), ({ const Value t143747 = T4_63085; ({ const Value t143748[] = {({ Value t143749 = G.STRONG_1827; element(t143749, Jmod(num(add(add(s2_63089, Value(e_63099)), Value(2.0))), 8.0)); })}; invoke(t143747, NM(197), SITE(95989), t143748, uint32_t(1)); }); }), Value(false)}; invoke(t143745, NM(207), SITE(95990), t143746, uint32_t(5)); }); });
(void)({ const Value t143750 = P14_63086; ({ const Value t143751[] = {listed({listed({Value((x_63100 - 3.4)), Value(74.0)}), listed({Value(x_63100), Value(63.0)}), listed({Value((x_63100 + 3.4)), Value(74.0)})}), ({ const Value t143752 = T4_63085; ({ const Value t143753[] = {({ Value t143754 = G.STRONG_1827; element(t143754, Jmod(num(add(add(s2_63089, Value(e_63099)), Value(1.0))), 6.0)); })}; invoke(t143752, NM(197), SITE(95991), t143753, uint32_t(1)); }); }), Value(false)}; invoke(t143750, NM(203), SITE(95992), t143751, uint32_t(3)); }); });
}
} }
(void)({ const Value t143755 = P14_63086; ({ const Value t143756[] = {listed({listed({add(a2_63088, Value(7.0)), Value(0.0)}), listed({add(a2_63088, Value(9.0)), Value(100.0)}), listed({add(a2_63088, Value(30.0)), Value(100.0)}), listed({add(a2_63088, Value(30.0)), Value(0.0)})}), ({ const Value t143757[] = {K_63083, Value(0.15)}; call(G.shade6_2026, undefined, t143757, uint32_t(2)); }), Value(false)}; invoke(t143755, NM(203), SITE(95993), t143756, uint32_t(3)); }); });
(void)({ const Value t143758 = c2_63087; invoke(t143758, NM(61), SITE(95994), nullptr, uint32_t(0)); });
(void)({ const Value t143759 = P14_63086; ({ const Value t143760[] = {listed({({ Arr* t143761 = array(2); spread(t143761, l_63092); t143761->push(element(l_63092, 0.0)); Value{t143761}; })}), get(T4_63085, NM(195), SITE(95995)), Value(1.0)}; invoke(t143759, NM(205), SITE(95996), t143760, uint32_t(3)); }); });
}
}
(void)({ const Value t143762 = P14_63086; ({ const Value t143763[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T4_63085, NM(195), SITE(95997)), Value(1.0)}; invoke(t143762, NM(205), SITE(95998), t143763, uint32_t(3)); }); });
if (less(get(get(K_63083, NM(190), SITE(95999)), NM(179), SITE(96000)), Value(0.01), 1)) {
(void)({ const Value t143764[] = {K_63083, P14_63086, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED9_2022, Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t143764, uint32_t(6)); });
}
return undefined;
}
// function 72215
Value w10152(const Call& c) { (void)c;   const Value a2_63088 = c.fn->held_()[0]; const double d_63094 = num(c.fn->held_()[1]);  Value __63095 = c[0]; Value e_63096 = c[1]; 
return listed({add(a2_63088, Value((d_63094 * f10150(((num(e_63096) * 100.0) / 12.0))))), Value(((num(e_63096) * 100.0) / 12.0))});
}
// bowl 72238
Value w10153(const Call& c) { Globals& G = *now_; (void)c;     Value K_63101 = c[0]; Value i_63102 = c[1]; Value T4_63103 = c[2]; 
Value P14_63104 = ({ const Value t143768[] = {K_63101, T4_63103}; call(G.P02_2024, undefined, t143768, uint32_t(2)); }); const Value t143769 = K_63101; needObject(t143769); Value L2_63105 = get(t143769, NM(190), SITE(96003)); const Value t143770 = T4_63103; needObject(t143770); Value r_63106 = get(t143770, NM(97), SITE(96004));
(void)({ const Value t143771 = P14_63104; ({ const Value t143772[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t143773 = T4_63103; ({ const Value t143774[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t143773, NM(197), SITE(96005), t143774, uint32_t(1)); }); })}; invoke(t143771, NM(456), SITE(96006), t143772, uint32_t(2)); }); });
{ double y_63107 = 0.0;
for (; (y_63107 < 6.0); (y_63107 = (y_63107 + 1.0))) {
{ double e_63108 = 0.0;
for (; (e_63108 < 26.0); (e_63108 = (e_63108 + 1.0))) {
{
double x_63109 = ((-74.0) + (e_63108 * 5.8)); Value k_63110 = ({ const Value t143777[] = {get(i_63102, NM(72), SITE(96007)), Value(y_63107), Value(e_63108)}; call(G.hash_29, undefined, t143777, uint32_t(3)); });
if ((std::fabs((x_63109 + 2.8)) > (62.0 + (y_63107 * 3.0)))) {
continue;
}
(void)({ const Value t143778 = P14_63104; ({ const Value t143779[] = {Value(x_63109), Value((3.0 + (y_63107 * 5.0))), Value(5.2), Value(4.4), ({ const Value t143780 = T4_63103; ({ const Value t143781[] = {({ Value t143782 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t143782, double(i32((num(k_63110) * 5.0)) | i32(0.0))); })}; invoke(t143780, NM(197), SITE(96008), t143781, uint32_t(1)); }); }), Value(false)}; invoke(t143778, NM(204), SITE(96009), t143779, uint32_t(6)); }); });
if (less(k_63110, Value(0.86), 1)) {
(void)({ const Value t143783 = P14_63104; ({ const Value t143784[] = {Value((x_63109 + 0.6)), Value((4.0 + (y_63107 * 5.0))), Value(4.0), Value(2.4), ({ const Value t143785[] = {K_63101, Value(Jmod((num(k_63110) * 7.0), 1.0))}; call(G.pane3_1915, undefined, t143785, uint32_t(2)); }), Value(false)}; invoke(t143783, NM(204), SITE(96010), t143784, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t143786 = P14_63104; ({ const Value t143787[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t143788 = T4_63103; ({ const Value t143789[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t143788, NM(197), SITE(96011), t143789, uint32_t(1)); }); })}; invoke(t143786, NM(203), SITE(96012), t143787, uint32_t(2)); }); });
for (Walk t143790(listed({Value((-12.0)), Value(12.0)})); t143790.next();) { Value a2_63111 = t143790.now();
(void)({ const Value t143791 = P14_63104; ({ const Value t143792[] = {Value((num(a2_63111) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t143793[] = {K_63101, Value(0.5)}; call(G.shade6_2026, undefined, t143793, uint32_t(2)); })}; invoke(t143791, NM(204), SITE(96013), t143792, uint32_t(5)); }); });
}
if (less(get(L2_63105, NM(179), SITE(96014)), Value(0.01), 1)) {
(void)({ const Value t143794[] = {K_63101, ({ const Value t143795 = P14_63104; ({ const Value t143796[] = {Value(0.0)}; invoke(t143795, NM(76), SITE(96015), t143796, uint32_t(1)); }); }), ({ const Value t143797 = P14_63104; ({ const Value t143798[] = {Value(38.0)}; invoke(t143797, NM(198), SITE(96016), t143798, uint32_t(1)); }); }), Value((80.0 * num(get(T4_63103, NM(191), SITE(96017))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L2_63105, NM(179), SITE(96018)))))}; call(G.glow2_1917, undefined, t143794, uint32_t(6)); });
}
(void)({ r_63106; undefined; });
return undefined;
}
// dhows 72541
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value K_63338 = c[0]; Value i_63339 = c[1]; Value T4_63340 = c[2]; 
const Value t144540 = K_63338; needObject(t144540); Value c2_63341 = get(t144540, NM(99), SITE(96430));
{ double j_63342 = 0.0;
for (; (j_63342 < 2.0); (j_63342 = (j_63342 + 1.0))) {
{
double v_63343 = (2.6 - (j_63342 * 0.6)); const Value t144547 = listOf(({ const Value t144542[] = {({ Value t144546 = ({ Value t144545 = get(K_63338, NM(94), SITE(96431)); add(t144545, Value((130.0 * num(({ const Value t144543 = T4_63340; ({ const Value t144544[] = {Value(91.0)}; invoke(t144543, NM(97), SITE(96432), t144544, uint32_t(1)); }); }))))); }); add(t144546, Value((j_63342 * 60.0))); }), Value(v_63343), Value(160.0), Value(14.0)}; call(G.lap_1712, undefined, t144542, uint32_t(4)); })); Value u_63344 = element(t144547, 0.0); Value off3_63345 = element(t144547, 1.0); Value h4_63346 = element(t144547, 2.0); Value z_63347 = add(Value(({ Value t144548 = get(i_63339, NM(74), SITE(96433)); (num(t144548) * (1.0 + (0.3 * j_63342))); })), off3_63345); Value dir_63348 = ({ const Value t144549[] = {h4_63346, Value(0.3)}; call(G.broad_1713, undefined, t144549, uint32_t(2)); }); double m3_63349 = ({ Value t144550 = get(K_63338, NM(154), SITE(96434)); (num(t144550) / num(add(z_63347, get(K_63338, NM(249), SITE(96435))))); }); Value x_63350 = ({ const Value t144551 = K_63338; ({ const Value t144552[] = {add(get(i_63339, NM(81), SITE(96436)), u_63344), z_63347}; invoke(t144551, NM(260), SITE(96437), t144552, uint32_t(2)); }); }); Value y_63351 = ({ const Value t144553 = K_63338; ({ const Value t144554[] = {Value(0.0), z_63347}; invoke(t144553, NM(261), SITE(96438), t144554, uint32_t(2)); }); }); Value P14_63352 = ({ const Value t144555[] = {K_63338, x_63350, y_63351, Value(m3_63349), get(T4_63340, NM(195), SITE(96439)), dir_63348}; call(G.pen4_1916, undefined, t144555, uint32_t(6)); }); Value g_63353 = get(c2_63341, NM(151), SITE(96440));
if ((less(x_63350, Value((num(get(get(K_63338, NM(204), SITE(96441)), NM(0), SITE(96442))) - (20.0 * m3_63349))), 0) || less(x_63350, add(get(K_63338, NM(264), SITE(96443)), Value((20.0 * m3_63349))), 1))) {
continue;
}
(void)({ const double t144556 = 0.9; set(c2_63341, NM(135), Value(t144556), SITE(96444)); t144556; });
(void)({ const Value t144557[] = {K_63338, x_63350, y_63351, Value((16.0 * m3_63349)), Value((2.0 * m3_63349)), Value(0.24)}; call(G.mirrorOf_1963, undefined, t144557, uint32_t(6)); });
(void)({ const Value t144558 = P14_63352; ({ const Value t144559[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t144560 = T4_63340; ({ const Value t144561[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t144560, NM(197), SITE(96445), t144561, uint32_t(1)); }); })}; invoke(t144558, NM(456), SITE(96446), t144559, uint32_t(2)); }); });
(void)({ const Value t144562 = P14_63352; ({ const Value t144563[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t144564 = T4_63340; ({ const Value t144565[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t144564, NM(197), SITE(96447), t144565, uint32_t(1)); }); }), Value(1.0)}; invoke(t144562, NM(205), SITE(96448), t144563, uint32_t(3)); }); });
(void)({ const Value t144566 = P14_63352; ({ const Value t144567[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t144568 = T4_63340; ({ const Value t144569[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t144568, NM(197), SITE(96449), t144569, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_63349)))}; invoke(t144566, NM(205), SITE(96450), t144567, uint32_t(3)); }); });
(void)({ const Value t144570 = P14_63352; ({ const Value t144571[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t144572 = T4_63340; ({ const Value t144573[] = {(truthy(j_63342) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t144572, NM(197), SITE(96451), t144573, uint32_t(1)); }); })}; invoke(t144570, NM(456), SITE(96452), t144571, uint32_t(2)); }); });
{ double e_63354 = 0.0;
for (; (e_63354 < 3.0); (e_63354 = (e_63354 + 1.0))) {
(void)({ const Value t144575 = P14_63352; ({ const Value t144576[] = {Value(((-4.0) + (e_63354 * 2.6))), Value(2.3), Value(0.28), ({ const Value t144577 = T4_63340; ({ const Value t144578[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t144577, NM(197), SITE(96453), t144578, uint32_t(1)); }); }), Value(false)}; invoke(t144575, NM(207), SITE(96454), t144576, uint32_t(5)); }); });
} }
if (less(get(get(K_63338, NM(190), SITE(96455)), NM(179), SITE(96456)), Value(0.01), 1)) {
(void)({ const Value t144579[] = {K_63338, P14_63352, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2023, Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t144579, uint32_t(6)); });
}
(void)({ const Value t144580 = g_63353; set(c2_63341, NM(151), t144580, SITE(96457)); t144580; });
}
} }
return undefined;
}
// teeth 72632
Value f10193(double a2_63407, Value b_63408, Value y_63409, Value q2_63410, Value P14_63403) { 
{ double x_63411 = a2_63407;
for (; ({ double t144790 = x_63411; (t144790 < (num(b_63408) - 0.5)); }); (void)(x_63411 = (x_63411 + 1.6))) {
(void)({ const Value t144791 = P14_63403; ({ const Value t144792[] = {Value(x_63411), y_63409, Value(0.9), Value(1.0), q2_63410}; invoke(t144791, NM(204), SITE(96585), t144792, uint32_t(5)); }); });
} }
return undefined;
}
// dunes 73053
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value X_63732 = c[0]; Value z_63733 = c[1]; Value base9_63734 = c[2]; Value k_63735 = c[3]; Value sd_63736 = c[4]; 
if (less(z_63733, Value(60.0), 0)) {
return base9_63734;
}
Value n3_63737 = ({ const Value t145636[] = {sd_63736, k_63735, X_63732, z_63733}; call(G.roll2_2067, undefined, t145636, uint32_t(4)); }); double W6_63738 = 410.0; double u_63739 = (({ double t145641 = ({ double t145639 = ({ double t145637 = (num(z_63733) * 0.86); (t145637 + (num(X_63732) * 0.62)); }); (t145639 + (60.0 * num(({ const Value t145638[] = {sd_63736, Value(612.0), Value((num(X_63732) / 900.0))}; call(G.noise_30, undefined, t145638, uint32_t(3)); })))); }); (t145641 + (46.0 * num(({ const Value t145640[] = {sd_63736, Value(613.0), Value((num(z_63733) / 700.0))}; call(G.noise_30, undefined, t145640, uint32_t(3)); })))); }) / W6_63738); double a2_63740 = (1.0 - std::fabs((((u_63739 - std::floor(u_63739)) * 2.0) - 1.0))); double tall_63741 = (14.0 + (7.0 * num(({ const Value t145642[] = {sd_63736, Value(614.0), Value(((std::floor(u_63739) * 3.7) + (num(X_63732) / 5200.0)))}; call(G.noise_30, undefined, t145642, uint32_t(3)); })))); double far6_63742 = (less(z_63733, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t145647 = (num(add(base9_63734, Value(({ double t145646 = ({ double t145645 = ((tall_63741 * far6_63742) * num(({ const Value t145643[] = {z_63733, Value(60.0), Value(130.0)}; call(G.ease_28, undefined, t145643, uint32_t(3)); }))); (t145645 * num(({ const Value t145644[] = {Value(a2_63740), Value(0.16), Value(1.0)}; call(G.ease_28, undefined, t145644, uint32_t(3)); }))); }); (t145646 * (0.84 + (0.22 * num(n3_63737)))); })))) - 2.0); (t145647 + (less(z_63733, Value(9000.0), 1) ? (30.0 * num(n3_63737)) : 0.0)); }));
}
// snow 73161
Value w10266(const Call& c) { (void)c;     Value d_63820 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_63820) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// poultry 74541
Value w10336(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63958 = c[0]; 
const Value t146093 = S37_63958; needObject(t146093); Value P14_63959 = get(t146093, NM(601), SITE(97354)); Value mat5_63960 = get(t146093, NM(197), SITE(97355)); Value K_63961 = get(t146093, NM(956), SITE(97356)); Value cane2_63962 = ({ const Value t146094[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_63960, undefined, t146094, uint32_t(1)); });
(void)({ const Value t146095 = S37_63958; ({ const Value t146096[] = {Value(function(w10337, "", 0, {P14_63959, K_63961, S37_63958, cane2_63962, mat5_63960}, 2))}; invoke(t146095, NM(1003), SITE(97357), t146096, uint32_t(1)); }); });
if (less(({ const Value t146097 = S37_63958; ({ const Value t146098[] = {Value(3.0)}; invoke(t146097, NM(97), SITE(97358), t146098, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146099[] = {S37_63958, Value(0.0), ({ const Value t146100 = S37_63958; ({ const Value t146101[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t146100, NM(887), SITE(97359), t146101, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t146099, uint32_t(3)); });
}
(void)({ const Value t146102[] = {S37_63958, listed({Value((-2.7))})}; call(G.buyers2_2093, undefined, t146102, uint32_t(2)); });
return undefined;
}
// function 74656
Value w10352(const Call& c) { (void)c;   const double w_64004 = num(c.fn->held_()[0]);  Value __64012 = c[0]; Value f3_64013 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_64013) * 3.1) + 9.3))}), listed({Value(w_64004), Value(((num(f3_64013) * 3.1) + 9.3))})});
}
// function 74732
Value w10366(const Call& c) { (void)c;     Value __64064 = c[0]; Value e_64065 = c[1]; 
return listed({Value(((-30.0) + (num(e_64065) * 6.0))), Value(6.8)});
}
// species 75515
Value w10415(const Call& c) { (void)c;     Value r_64226 = c[0]; 
return (less(r_64226, Value(0.46), 0) ? listed({TX(7384), Value(14.0), Value(22.0)}) : (less(r_64226, Value(0.72), 0) ? listed({TX(7380), Value(5.0), Value(9.0)}) : (less(r_64226, Value(0.9), 0) ? listed({TX(77), Value(1.6), Value(3.2)}) : listed({TX(7381), Value(9.0), Value(13.0)}))));
}
// cabin 78753
Value w10651(const Call& c) { Globals& G = *now_; (void)c;     Value K_65716 = c[0]; Value P14_65717 = c[1]; Value a2_65718 = c[2]; Value y_65719 = c[3]; Value w_65720 = c[4]; Value h4_65721 = c[5]; Value wall4_65722 = c[6]; Value roof4_65723 = c[7]; Value i_65724 = c[8]; Value t150835 = c[9]; if (t150835.undef()) t150835 = Value(object()); Value o_65725 = t150835; 
(void)({ const Value t150836 = P14_65717; ({ const Value t150837[] = {a2_65718, y_65719, w_65720, h4_65721, wall4_65722}; invoke(t150836, NM(204), SITE(100232), t150837, uint32_t(5)); }); });
if (truthy(get(o_65725, NM(518), SITE(100233)))) {
(void)({ const Value t150838 = P14_65717; ({ const Value t150839[] = {listed({listed({Value((num(a2_65718) - 0.6)), Value((num(add(y_65719, h4_65721)) - 0.1))}), listed({add(a2_65718, Value((num(w_65720) * 0.24))), ({ Value t150840 = add(y_65719, h4_65721); add(t150840, get(o_65725, NM(518), SITE(100234))); })}), listed({add(a2_65718, Value((num(w_65720) * 0.76))), ({ Value t150841 = add(y_65719, h4_65721); add(t150841, get(o_65725, NM(518), SITE(100235))); })}), listed({add(add(a2_65718, w_65720), Value(0.6)), Value((num(add(y_65719, h4_65721)) - 0.1))})}), roof4_65723}; invoke(t150838, NM(203), SITE(100236), t150839, uint32_t(2)); }); });
} else {
(void)({ const Value t150842 = P14_65717; ({ const Value t150843[] = {listed({listed({Value((num(a2_65718) - 0.6)), Value((num(add(y_65719, h4_65721)) - 0.1))}), listed({add(a2_65718, Value((num(w_65720) / 2.0))), ({ Value t150845 = add(y_65719, h4_65721); add(t150845, ({ const Value t150844 = get(o_65725, NM(603), SITE(100237)); truthy(t150844) ? t150844 : Value(2.4); })); })}), listed({add(add(a2_65718, w_65720), Value(0.6)), Value((num(add(y_65719, h4_65721)) - 0.1))})}), roof4_65723}; invoke(t150842, NM(203), SITE(100238), t150843, uint32_t(2)); }); });
}
{ double e_65726 = 0.0;
for (; ({ double t150848 = e_65726; less(Value(t150848), ({ const Value t150847 = get(o_65725, NM(86), SITE(100239)); truthy(t150847) ? t150847 : Value(2.0); }), 0); }); (e_65726 = (e_65726 + 1.0))) {
(void)({ const Value t150849 = P14_65717; ({ const Value t150850[] = {Value((num(add(a2_65718, Value(({ double t150852 = (num(w_65720) * (e_65726 + 0.5)); (t150852 / num(({ const Value t150851 = get(o_65725, NM(86), SITE(100240)); truthy(t150851) ? t150851 : Value(2.0); }))); })))) - 0.6)), add(y_65719, Value((num(h4_65721) * 0.32))), Value(1.2), Value((num(h4_65721) * 0.42)), ({ const Value t150853[] = {K_65716, ({ const Value t150854[] = {i_65724, Value(e_65726), Value(double(i32((num(a2_65718) * 3.0)) | i32(0.0)))}; call(G.hash_29, undefined, t150854, uint32_t(3)); })}; call(G.pane3_1915, undefined, t150853, uint32_t(2)); })}; invoke(t150849, NM(204), SITE(100241), t150850, uint32_t(5)); }); });
} }
return undefined;
}
// starisle 78762
Value w10654(const Call& c) { Globals& G = *now_; (void)c;     Value K_65735 = c[0]; Value i_65736 = c[1]; Value T4_65737 = c[2]; 
Value P14_65738 = ({ const Value t150857[] = {K_65735, i_65736, T4_65737}; call(G.float_2155, undefined, t150857, uint32_t(3)); }); const Value t150858 = T4_65737; needObject(t150858); Value r_65739 = get(t150858, NM(97), SITE(100244)); Value mat5_65740 = get(t150858, NM(197), SITE(100245)); Value g_65741 = ({ const Value t150859[] = {listed({Value(104.0), Value(138.0), Value(78.0)})}; call(mat5_65740, undefined, t150859, uint32_t(1)); });
(void)({ const Value t150860 = P14_65738; ({ const Value t150861[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t150862[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_65740, undefined, t150862, uint32_t(1)); })}; invoke(t150860, NM(204), SITE(100246), t150861, uint32_t(5)); }); });
(void)({ const Value t150863 = P14_65738; ({ const Value t150864[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_65741, Value(false)}; invoke(t150863, NM(203), SITE(100247), t150864, uint32_t(3)); }); });
{ double e_65742 = 0.0;
for (; (e_65742 < 5.0); (e_65742 = (e_65742 + 1.0))) {
{
double a2_65743 = ((-76.0) + (e_65742 * 31.5)); double k_65744 = Jmod(num(({ Value t150866 = get(i_65736, NM(72), SITE(100248)); add(t150866, Value((e_65742 * 3.0))); })), 4.0); Value wall4_65745 = ({ const Value t150867[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_65744)}; call(mat5_65740, undefined, t150867, uint32_t(1)); }); Value tile_65746 = ({ const Value t150868[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_65740, undefined, t150868, uint32_t(1)); });
if ((k_65744 == 3.0)) {
{
(void)({ const Value t150869 = P14_65738; ({ const Value t150870[] = {Value(a2_65743), Value(2.0), Value(20.0), Value(4.0), wall4_65745}; invoke(t150869, NM(204), SITE(100249), t150870, uint32_t(5)); }); });
(void)({ const Value t150871 = P14_65738; ({ const Value t150872[] = {Value((a2_65743 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall4_65745}; invoke(t150871, NM(204), SITE(100250), t150872, uint32_t(5)); }); });
(void)({ const Value t150873 = P14_65738; ({ const Value t150874[] = {Value((a2_65743 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t150875[] = {K_65735, ({ const Value t150876[] = {Value(e_65742)}; call(r_65739, undefined, t150876, uint32_t(1)); })}; call(G.glass_2225, undefined, t150875, uint32_t(2)); })}; invoke(t150873, NM(204), SITE(100251), t150874, uint32_t(5)); }); });
(void)({ const Value t150877 = P14_65738; ({ const Value t150878[] = {Value((a2_65743 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t150879[] = {K_65735, ({ const Value t150880[] = {Value((e_65742 + 9.0))}; call(r_65739, undefined, t150880, uint32_t(1)); })}; call(G.glass_2225, undefined, t150879, uint32_t(2)); })}; invoke(t150877, NM(204), SITE(100252), t150878, uint32_t(5)); }); });
(void)({ const Value t150881 = P14_65738; ({ const Value t150882[] = {Value((a2_65743 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t150883[] = {G.CREAM3_2216}; call(mat5_65740, undefined, t150883, uint32_t(1)); })}; invoke(t150881, NM(204), SITE(100253), t150882, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t150884 = P14_65738; ({ const Value t150885[] = {Value(a2_65743), Value(2.0), Value(21.0), Value(6.4), wall4_65745}; invoke(t150884, NM(204), SITE(100254), t150885, uint32_t(5)); }); });
(void)({ const Value t150886 = P14_65738; ({ const Value t150887[] = {listed({listed({Value((a2_65743 - 1.0)), Value(8.2)}), listed({Value((a2_65743 + 3.0)), Value(11.0)}), listed({Value((a2_65743 + 18.0)), Value(11.0)}), listed({Value((a2_65743 + 22.0)), Value(8.2)})}), ((k_65744 == 1.0) ? tile_65746 : ({ const Value t150888[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_65740, undefined, t150888, uint32_t(1)); }))}; invoke(t150886, NM(203), SITE(100255), t150887, uint32_t(2)); }); });
if ((k_65744 < 2.0)) {
{
(void)({ const Value t150889 = P14_65738; ({ const Value t150890[] = {Value((a2_65743 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall4_65745}; invoke(t150889, NM(204), SITE(100256), t150890, uint32_t(5)); }); });
(void)({ const Value t150891 = P14_65738; ({ const Value t150892[] = {listed({listed({Value((a2_65743 + 13.4)), Value(13.0)}), listed({Value((a2_65743 + 16.0)), Value(15.0)}), listed({Value((a2_65743 + 18.6)), Value(13.0)})}), tile_65746}; invoke(t150891, NM(203), SITE(100257), t150892, uint32_t(2)); }); });
}
}
(void)({ const Value t150893[] = {K_65735, P14_65738, Value((a2_65743 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t150894 = get(i_65736, NM(72), SITE(100258)); add(t150894, Value(e_65742)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2226, undefined, t150893, uint32_t(12)); });
}
}
for (Walk t150895(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t150895.next();) { const Value t150896 = listOf(t150895.now()); Value x_65747 = element(t150896, 0.0); Value h4_65748 = element(t150896, 1.0);
(void)({ Value t150900 = add(Value(a2_65743), x_65747); Value t150901 = add(h4_65748, Value((3.0 * num(({ const Value t150897[] = {add(Value((e_65742 * 5.0)), x_65747)}; call(r_65739, undefined, t150897, uint32_t(1)); }))))); double t150902 = double(i32(num(add(({ Value t150898 = get(i_65736, NM(72), SITE(100259)); add(t150898, Value((e_65742 * 7.0))); }), x_65747))) | i32(0.0)); Value t150903 = ({ const Value t150899[] = {G.LEAF2_2213}; call(mat5_65740, undefined, t150899, uint32_t(1)); }); f2761(K_65735, P14_65738, t150900, t150901, Value(t150902), t150903, (equal(x_65747, Value(24.0)) ? TX(1906) : TX(1905))); });
}
(void)({ const Value t150904 = P14_65738; ({ const Value t150905[] = {Value((a2_65743 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t150906[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_65740, undefined, t150906, uint32_t(1)); })}; invoke(t150904, NM(204), SITE(100260), t150905, uint32_t(5)); }); });
if (less(({ const Value t150907[] = {Value((40.0 + e_65742))}; call(r_65739, undefined, t150907, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q_65749 = ({ const Value t150908[] = {K_65735, ({ const Value t150909 = K_65735; ({ const Value t150910[] = {add(add(get(i_65736, NM(81), SITE(100261)), Value(a2_65743)), Value(8.0)), Value((num(get(i_65736, NM(74), SITE(100262))) - 8.0))}; invoke(t150909, NM(260), SITE(100263), t150910, uint32_t(2)); }); }), ({ const Value t150911 = K_65735; ({ const Value t150912[] = {Value((0.08 * std::sin(num(({ Value t150913 = get(K_65735, NM(94), SITE(100264)); add(t150913, Value(e_65742)); }))))), Value((num(get(i_65736, NM(74), SITE(100265))) - 8.0))}; invoke(t150911, NM(261), SITE(100266), t150912, uint32_t(2)); }); }), Value(({ Value t150915 = get(K_65735, NM(154), SITE(100267)); (num(t150915) / num(({ double t150914 = (num(get(i_65736, NM(74), SITE(100268))) - 8.0); add(Value(t150914), get(K_65735, NM(249), SITE(100269))); }))); })), get(P14_65738, NM(196), SITE(100270))}; call(G.pen4_1916, undefined, t150908, uint32_t(5)); });
(void)({ const Value t150916[] = {K_65735, Q_65749, Value(0.0), Value(11.0), ({ const Value t150917[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_65740, undefined, t150917, uint32_t(1)); }), made(SHAPE(470), {Value(1.1)})}; call(G.boat2_2140, undefined, t150916, uint32_t(6)); });
(void)({ const Value t150918 = Q_65749; ({ const Value t150919[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t150920[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_65740, undefined, t150920, uint32_t(1)); })}; invoke(t150918, NM(203), SITE(100271), t150919, uint32_t(2)); }); });
(void)({ const Value t150921 = Q_65749; ({ const Value t150922[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t150923[] = {K_65735, Value(0.4)}; call(G.glass_2225, undefined, t150923, uint32_t(2)); })}; invoke(t150921, NM(204), SITE(100272), t150922, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t150924[] = {K_65735, P14_65738, ({ const Value t150925 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t150926[] = {Value(function(w10655, "", 1, {}, 2))}; invoke(t150925, NM(41), SITE(100273), t150926, uint32_t(1)); }); }), G.WARM15_2210}; call(G.lampRow_1966, undefined, t150924, uint32_t(4)); });
return undefined;
}
// function 79807
Value w10757(const Call& c) { (void)c;     Value x_66483 = c[0]; 
return f10754(listed({listed({add(x_66483, Value(0.5)), Value(0.4)}), listed({add(x_66483, Value(0.5)), Value(13.0)})}));
}
// warm10 80604
Value w10839(const Call& c) { Globals& G = *now_; (void)c;     Value e_66921 = c[0]; 
return ({ const Value t154610 = ({ const Value t154609[] = {e_66921}; call(G.fair3_2294, undefined, t154609, uint32_t(1)); }); !truthy(t154610) ? t154610 : Value(less(get(get(e_66921, NM(91), SITE(102285)), NM(70), SITE(102286)), Value(19.0), 1)); });
}
// function 81095
Value w10875(const Call& c) { (void)c;     Value e_66992 = c[0]; 
return Value(less(get(e_66992, NM(179), SITE(102320)), Value(0.3), 1));
}
// function 81589
Value w10914(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_67071 = c.fn->held_()[0];  Value __67072 = c[0]; Value i_67073 = c[1]; 
return ({ const Value t154765[] = {q2_67071, i_67073}; call(G.rest_2324, undefined, t154765, uint32_t(2)); });
}
// mixc2 81936
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67193 = c[0]; Value b_67194 = c[1]; Value t_67195 = c[2]; 
return listed({({ const Value t154950[] = {element(a2_67193, 0.0), element(b_67194, 0.0), t_67195}; call(G.mix_26, undefined, t154950, uint32_t(3)); }), ({ const Value t154951[] = {element(a2_67193, 1.0), element(b_67194, 1.0), t_67195}; call(G.mix_26, undefined, t154951, uint32_t(3)); }), ({ const Value t154952[] = {element(a2_67193, 2.0), element(b_67194, 2.0), t_67195}; call(G.mix_26, undefined, t154952, uint32_t(3)); })});
}
// on 81958
Value w10947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_67201 = c[0]; Value t154959 = c[1]; if (t154959.undef()) t154959 = Value(1.0); Value a2_67202 = t154959; Value t154960 = c[2]; if (t154960.undef()) t154960 = Value(0.3); Value idle5_67203 = t154960; 
return ({ const Value t154961[] = {(truthy(get(self, NM(86), SITE(102573))) ? v_67201 : ({ const Value t154962[] = {G.GLASS3_2366, v_67201, idle5_67203}; call(G.mixc2_2356, undefined, t154962, uint32_t(3)); })), a2_67202}; call(G.css2_2355, undefined, t154961, uint32_t(2)); });
}
// guide 83119
Value w11083(const Call& c) { (void)c;     Value E2_67911 = c[0]; 
if (less(get(E2_67911, NM(891), SITE(103389)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t156547 = E2_67911; ({ const Value t156548[] = {Value(1.0), Value((-2.0)), made(SHAPE(1715), {TX(452), Value(1.0), TX(1314), Value(4.0), TX(7033), Value(0.0)})}; invoke(t156547, NM(877), SITE(103390), t156548, uint32_t(3)); }); });
{ double k_67912 = 0.0;
for (; (k_67912 < 5.0); (k_67912 = (k_67912 + 1.0))) {
(void)({ const Value t156550 = E2_67911; ({ const Value t156551[] = {Value((2.0 + k_67912)), Value(((-0.4) + (k_67912 * 0.8))), ({ Obj* t156552 = object(3); t156552->put(NM(84), ({ Value t156554 = listed({TX(48), TX(603), TX(47), TX(45), TX(771)}); element(t156554, Jmod((({ double t156553 = k_67912; (t156553 + Jmod(num(get(E2_67911, NM(78), SITE(103391))), 5.0)); }) + 5.0), 5.0)); })); t156552->put(NM(85), Value((truthy(double(i32(k_67912) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t156552, ((k_67912 == 2.0) ? made(SHAPE(490), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t156552}; })}; invoke(t156550, NM(877), SITE(103392), t156551, uint32_t(3)); }); });
} }
return undefined;
}
// beaconmast 86437
Value w11246(const Call& c) { Globals& G = *now_; (void)c;     Value K_68531 = c[0]; Value q2_68532 = c[1]; Value T4_68533 = c[2]; 
Value P14_68534 = ({ const Value t157972[] = {K_68531, T4_68533}; call(G.small7_2575, undefined, t157972, uint32_t(2)); }); Value f3_68535 = get(T4_68533, NM(134), SITE(104264)); double on13_68536 = ((Jmod(num(({ double t157975 = (num(get(K_68531, NM(94), SITE(104265))) * 0.6); add(Value(t157975), ({ const Value t157973 = q2_68532; ({ const Value t157974[] = {Value(1.0)}; invoke(t157973, NM(97), SITE(104266), t157974, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t157976 = P14_68534; ({ const Value t157977[] = {f3202(P14_68534, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t157976, NM(205), SITE(104267), t157977, uint32_t(3)); }); });
(void)({ const Value t157978 = P14_68534; ({ const Value t157979[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t157980[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_68535, undefined, t157980, uint32_t(1)); })}; invoke(t157978, NM(204), SITE(104268), t157979, uint32_t(5)); }); });
(void)({ Value t157984 = get(K_68531, NM(99), SITE(104270)); ({ const Value t157983 = ({ const Value t157981 = K_68531; ({ const Value t157982[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_68536)))}; invoke(t157981, NM(188), SITE(104269), t157982, uint32_t(2)); }); }); set(t157984, NM(49), t157983, SITE(104271)); t157983; }); });
(void)({ const Value t157985 = get(K_68531, NM(99), SITE(104272)); ({ const Value t157986[] = {({ const Value t157987 = P14_68534; ({ const Value t157988[] = {Value((-0.26))}; invoke(t157987, NM(76), SITE(104273), t157988, uint32_t(1)); }); }), ({ const Value t157989 = P14_68534; ({ const Value t157990[] = {Value(6.96)}; invoke(t157989, NM(198), SITE(104274), t157990, uint32_t(1)); }); }), Value((0.52 * num(get(T4_68533, NM(191), SITE(104275))))), Value((0.5 * num(get(T4_68533, NM(191), SITE(104276)))))}; invoke(t157985, NM(235), SITE(104277), t157986, uint32_t(4)); }); });
if ((on13_68536 > 0.5)) {
(void)({ const Value t157991[] = {K_68531, ({ const Value t157992 = P14_68534; ({ const Value t157993[] = {Value(0.0)}; invoke(t157992, NM(76), SITE(104278), t157993, uint32_t(1)); }); }), ({ const Value t157994 = P14_68534; ({ const Value t157995[] = {Value(6.8)}; invoke(t157994, NM(198), SITE(104279), t157995, uint32_t(1)); }); }), Value((5.0 * num(get(T4_68533, NM(191), SITE(104280))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_68531, NM(190), SITE(104281)), NM(179), SITE(104282))))))}; call(G.glow2_1917, undefined, t157991, uint32_t(6)); });
}
(void)({ const Value t157996 = P14_68534; ({ const Value t157997[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t157998[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_68535, undefined, t157998, uint32_t(1)); })}; invoke(t157996, NM(204), SITE(104283), t157997, uint32_t(5)); }); });
return undefined;
}
// sakura 88310
Value w11380(const Call& c) { Globals& G = *now_; (void)c;     Value d_69292 = c[0]; 
return ({ const Value t159949[] = {d_69292, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_2631, undefined, t159949, uint32_t(5)); });
}
// fireworks 88322
Value w11392(const Call& c) { (void)c;     Value d_69304 = c[0]; 
return Value((less(d_69304, Value(200.0), 1) && less(d_69304, Value(244.0), 0)));
}
// function 89172
Value w11471(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69755 = c.fn->held_()[0];  Value K2_69763 = c[0]; 
return ({ const Value t160780[] = {K2_69763, ({ const Value t160781 = P14_69755; ({ const Value t160782[] = {Value(0.0)}; invoke(t160781, NM(76), SITE(105801), t160782, uint32_t(1)); }); }), ({ const Value t160783 = P14_69755; ({ const Value t160784[] = {Value(0.0)}; invoke(t160783, NM(198), SITE(105802), t160784, uint32_t(1)); }); }), get(P14_69755, NM(191), SITE(105803)), get(P14_69755, NM(196), SITE(105804))}; call(G.pen5_2630, undefined, t160780, uint32_t(5)); });
}
// pair 89797
Value w11491(const Call& c) { (void)c;     Value K_69888 = c[0]; Value X_69889 = c[1]; Value G14_69890 = c[2]; Value p_69891 = c[3]; Value q2_69892 = c[4]; 
if (({ Value t160959 = add(X_69889, Value((num(G14_69890) / 2.0))); less(t160959, get(K_69888, NM(81), SITE(105898)), 0); })) {
{
(void)call(p_69891, undefined, nullptr, uint32_t(0));
(void)call(q2_69892, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_69892, undefined, nullptr, uint32_t(0));
(void)call(p_69891, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// mikan 91780
Value w11576(const Call& c) { Globals& G = *now_; (void)c;     Value K_70441 = c[0]; Value i_70442 = c[1]; Value T4_70443 = c[2]; 
Value P14_70444 = ({ const Value t162243[] = {K_70441, T4_70443}; call(G.at6_2743, undefined, t162243, uint32_t(2)); }); Value f3_70445 = ({ const Value t162244[] = {K_70441}; call(G.near6_1913, undefined, t162244, uint32_t(1)); }); Value s2_70446 = get(i_70442, NM(72), SITE(106528)); Value d_70447 = ({ const Value t162245[] = {K_70441}; call(G.dayOf2_2627, undefined, t162245, uint32_t(1)); }); double ripe_70448 = ({ double t162249 = ({ Value t162248 = ({ const Value t162246[] = {d_70447, Value(285.0), Value(320.0)}; call(G.ease_28, undefined, t162246, uint32_t(3)); }); (num(t162248) * (1.0 - num(({ const Value t162247[] = {d_70447, Value(350.0), Value(364.0)}; call(G.ease_28, undefined, t162247, uint32_t(3)); })))); }); (t162249 + (less(d_70447, Value(25.0), 0) ? (1.0 - (num(d_70447) / 25.0)) : 0.0)); });
{ double y2_70454 = 2.0;
for (; (y2_70454 >= 0.0); (y2_70454 = (y2_70454 - 1.0))) {
{
(void)({ const Value t162251 = P14_70444; ({ const Value t162252[] = {Value(((-22.0) + (y2_70454 * 2.0))), Value(((y2_70454 * 3.0) - 0.9)), Value((44.0 - (y2_70454 * 4.0))), Value(1.1), ({ const Value t162253[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_70445, undefined, t162253, uint32_t(1)); })}; invoke(t162251, NM(204), SITE(106529), t162252, uint32_t(5)); }); });
{ double e_70455 = 0.0;
for (; ({ double t162255 = e_70455; (t162255 < (10.0 - y2_70454)); }); (e_70455 = (e_70455 + 1.0))) {
{
Value a3_70456 = ({ double t162258 = ({ double t162256 = ((-20.0) + (y2_70454 * 2.0)); (t162256 + (e_70455 * 4.4)); }); add(Value(t162258), ({ const Value t162257[] = {s2_70446, Value(e_70455), Value(y2_70454)}; call(G.hash_29, undefined, t162257, uint32_t(3)); })); });
(void)({ const Value t162259 = P14_70444; ({ const Value t162260[] = {({ const Value t162261[] = {({ Value t162262 = add(s2_70446, Value((e_70455 * 3.0))); add(t162262, Value(y2_70454)); }), a3_70456, Value(((y2_70454 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t162261, uint32_t(7)); }), ({ const Value t162263[] = {listed({Value(58.0), Value(96.0), Value(48.0)})}; call(f3_70445, undefined, t162263, uint32_t(1)); })}; invoke(t162259, NM(203), SITE(106530), t162260, uint32_t(2)); }); });
if ((ripe_70448 > 0.05)) {
{
{ double k_70457 = 0.0;
for (; (k_70457 < 9.0); (k_70457 = (k_70457 + 1.0))) {
if (less(({ const Value t162265[] = {s2_70446, Value(({ double t162266 = (e_70455 * 9.0); (t162266 + k_70457); })), Value(y2_70454)}; call(G.hash_29, undefined, t162265, uint32_t(3)); }), Value(ripe_70448), 0)) {
(void)({ const Value t162267 = P14_70444; ({ const Value t162268[] = {add(a3_70456, Value((2.6 * (num(({ const Value t162269[] = {s2_70446, Value(k_70457), Value(e_70455)}; call(G.hash_29, undefined, t162269, uint32_t(3)); })) - 0.5)))), Value(({ double t162271 = ((y2_70454 * 3.0) + 0.9); (t162271 + (1.7 * num(({ const Value t162270[] = {s2_70446, Value((k_70457 + 9.0)), Value(e_70455)}; call(G.hash_29, undefined, t162270, uint32_t(3)); })))); })), Value(0.17), ({ const Value t162272[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_70445, undefined, t162272, uint32_t(1)); }), Value(false)}; invoke(t162267, NM(207), SITE(106531), t162268, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t162273 = P14_70444; ({ const Value t162274[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t162275[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_70445, undefined, t162275, uint32_t(1)); }), Value(1.4)}; invoke(t162273, NM(205), SITE(106532), t162274, uint32_t(3)); }); });
double u_70449 = Jmod(num(({ double t162278 = (num(get(K_70441, NM(94), SITE(106533))) * 0.02); add(Value(t162278), ({ const Value t162276 = T4_70443; ({ const Value t162277[] = {Value(2.0)}; invoke(t162276, NM(97), SITE(106534), t162277, uint32_t(1)); }); })); })), 1.0); double a2_70450 = Jmin(Jmin(1.0, (u_70449 * 9.0)), ((1.0 - u_70449) * 9.0)); Value g_70451 = get(get(K_70441, NM(99), SITE(106535)), NM(151), SITE(106536));
(void)({ Value t162280 = get(K_70441, NM(99), SITE(106537)); ({ const double t162279 = (num(g_70451) * a2_70450); set(t162280, NM(151), Value(t162279), SITE(106538)); t162279; }); });
double x_70452 = ((-23.0) + (46.0 * u_70449)); double y_70453 = (0.4 + ((8.2 * (x_70452 + 24.0)) / 48.0));
(void)({ const Value t162281 = P14_70444; ({ const Value t162282[] = {Value((x_70452 - 1.0)), Value((y_70453 + 0.15)), Value(2.0), Value(0.8), ({ const Value t162283[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_70445, undefined, t162283, uint32_t(1)); })}; invoke(t162281, NM(204), SITE(106539), t162282, uint32_t(5)); }); });
(void)({ const Value t162284 = P14_70444; ({ const Value t162285[] = {Value((x_70452 - 3.4)), Value((y_70453 - 0.25)), Value(2.0), Value(0.7), ({ const Value t162286[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_70445, undefined, t162286, uint32_t(1)); })}; invoke(t162284, NM(204), SITE(106540), t162285, uint32_t(5)); }); });
(void)({ const Value t162287 = g_70451; set(get(K_70441, NM(99), SITE(106541)), NM(151), t162287, SITE(106542)); t162287; });
return undefined;
}
// trawlers 91955
Value w11591(const Call& c) { Globals& G = *now_; (void)c;     Value K_70571 = c[0]; Value i_70572 = c[1]; Value T4_70573 = c[2]; 
{ double e_70574 = 0.0;
for (; (e_70574 < 3.0); (e_70574 = (e_70574 + 1.0))) {
{
const Value t162672 = listOf(({ const Value t162667[] = {({ Value t162671 = ({ Value t162668 = get(K_70571, NM(94), SITE(106764)); add(t162668, Value((260.0 * e_70574))); }); add(t162671, Value((300.0 * num(({ const Value t162669 = T4_70573; ({ const Value t162670[] = {Value(e_70574)}; invoke(t162669, NM(97), SITE(106765), t162670, uint32_t(1)); }); }))))); }), Value((3.0 + e_70574)), Value(600.0), Value(60.0)}; call(G.lap_1712, undefined, t162667, uint32_t(4)); })); Value u_70575 = element(t162672, 0.0); Value off3_70576 = element(t162672, 1.0); Value h4_70577 = element(t162672, 2.0); Value z_70578 = add(({ Value t162673 = get(i_70572, NM(74), SITE(106766)); add(t162673, Value((60.0 * e_70574))); }), off3_70576); Value P14_70579 = ({ const Value t162674[] = {K_70571, ({ const Value t162675 = K_70571; ({ const Value t162676[] = {add(get(i_70572, NM(81), SITE(106767)), u_70575), z_70578}; invoke(t162675, NM(260), SITE(106768), t162676, uint32_t(2)); }); }), Value(({ Value t162681 = ({ const Value t162677 = K_70571; ({ const Value t162678[] = {Value(0.0), z_70578}; invoke(t162677, NM(261), SITE(106769), t162678, uint32_t(2)); }); }); (num(t162681) - ({ double t162680 = (0.3 * std::sin(({ double t162679 = (num(get(K_70571, NM(94), SITE(106770))) * 0.7); (t162679 + e_70574); }))); (t162680 * num(get(T4_70573, NM(191), SITE(106771)))); })); })), Value((({ Value t162682 = get(K_70571, NM(154), SITE(106772)); (num(t162682) / num(add(z_70578, get(K_70571, NM(249), SITE(106773))))); }) * 1.5)), get(T4_70573, NM(195), SITE(106774)), ({ const Value t162683[] = {h4_70577, Value(0.3)}; call(G.broad_1713, undefined, t162683, uint32_t(2)); })}; call(G.pen5_2630, undefined, t162674, uint32_t(6)); });
(void)({ const Value t162684[] = {K_70571, P14_70579, ({ double t162685 = e_70574; add(Value(t162685), get(i_70572, NM(72), SITE(106775))); }), get(T4_70573, NM(197), SITE(106776))}; call(G.boat3_2763, undefined, t162684, uint32_t(4)); });
}
} }
return undefined;
}
// boat3 92242
Value w11616(const Call& c) { Globals& G = *now_; (void)c;     Value K_70762 = c[0]; Value P14_70763 = c[1]; Value s2_70764 = c[2]; Value q2_70765 = c[3]; 
Value b_70766 = ({ Value t163292 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t163292, ({ const Value t163291[] = {s2_70764, Value(3.0)}; call(G.mod2_2693, undefined, t163291, uint32_t(2)); })); });
(void)({ const Value t163293 = P14_70763; ({ const Value t163294[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t163295[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_70765, undefined, t163295, uint32_t(1)); })}; invoke(t163293, NM(456), SITE(107069), t163294, uint32_t(2)); }); });
(void)({ const Value t163296 = P14_70763; ({ const Value t163297[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t163298[] = {b_70766}; call(q2_70765, undefined, t163298, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P14_70763, NM(191), SITE(107070))))))}; invoke(t163296, NM(205), SITE(107071), t163297, uint32_t(3)); }); });
(void)({ const Value t163299 = P14_70763; ({ const Value t163300[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t163301[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_70765, undefined, t163301, uint32_t(1)); })}; invoke(t163299, NM(204), SITE(107072), t163300, uint32_t(5)); }); });
(void)({ const Value t163302 = P14_70763; ({ const Value t163303[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t163304[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_70765, undefined, t163304, uint32_t(1)); }), Value(false)}; invoke(t163302, NM(204), SITE(107073), t163303, uint32_t(6)); }); });
(void)({ const Value t163305 = P14_70763; ({ const Value t163306[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t163307[] = {b_70766}; call(q2_70765, undefined, t163307, uint32_t(1)); }), Value(false)}; invoke(t163305, NM(204), SITE(107074), t163306, uint32_t(6)); }); });
(void)({ const Value t163308 = P14_70763; ({ const Value t163309[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t163310[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_70765, undefined, t163310, uint32_t(1)); }), Value(1.0)}; invoke(t163308, NM(205), SITE(107075), t163309, uint32_t(3)); }); });
{ double e_70767 = 0.0;
for (; (e_70767 < 4.0); (e_70767 = (e_70767 + 1.0))) {
(void)({ const Value t163312 = P14_70763; ({ const Value t163313[] = {Value(((-3.6) + (e_70767 * 1.1))), Value((3.4 + (0.33 * e_70767))), Value(0.22), ({ const Value t163314 = K_70762; ({ const Value t163315[] = {({ const Value t163316 = K_70762; ({ const Value t163317[] = {({ const Value t163318 = get(K_70762, NM(190), SITE(107076)); ({ const Value t163319[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t163318, NM(229), SITE(107077), t163319, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t163320[] = {K_70762}; call(G.eve3_2639, undefined, t163320, uint32_t(1)); })}; invoke(t163316, NM(189), SITE(107078), t163317, uint32_t(3)); }); })}; invoke(t163314, NM(188), SITE(107079), t163315, uint32_t(1)); }); }), Value(false)}; invoke(t163312, NM(207), SITE(107080), t163313, uint32_t(5)); }); });
} }
if (less(({ const Value t163321[] = {K_70762}; call(G.eve3_2639, undefined, t163321, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t163322[] = {K_70762, ({ const Value t163323 = P14_70763; ({ const Value t163324[] = {Value((-1.6))}; invoke(t163323, NM(76), SITE(107081), t163324, uint32_t(1)); }); }), ({ const Value t163325 = P14_70763; ({ const Value t163326[] = {Value(3.0)}; invoke(t163325, NM(198), SITE(107082), t163326, uint32_t(1)); }); }), Value((4.0 * num(get(P14_70763, NM(191), SITE(107083))))), G.WARM21_2620, Value((0.3 * num(({ const Value t163327[] = {K_70762}; call(G.eve3_2639, undefined, t163327, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t163322, uint32_t(6)); });
}
return undefined;
}
// routesign 92730
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value K_71056 = c[0]; Value q2_71057 = c[1]; Value T4_71058 = c[2]; 
Value P14_71059 = ({ const Value t163997[] = {K_71056, T4_71058}; call(G.at7_2782, undefined, t163997, uint32_t(2)); }); Value f3_71060 = ({ const Value t163998[] = {K_71056}; call(G.near6_1913, undefined, t163998, uint32_t(1)); }); const Value t164001 = listOf(({ Value t164000 = G.ROUTES_2796; element(t164000, ({ const Value t163999[] = {get(q2_71057, NM(78), SITE(107460)), Value(8.0)}; call(G.mod2_2693, undefined, t163999, uint32_t(2)); })); })); Value near1_71061 = element(t164001, 0.0); Value far1_71062 = element(t164001, 1.0); Value gap3_71063 = element(t164001, 2.0); Value no_71064 = element(t164001, 3.0); Value n3_71065 = ({ Value t164003; t164003 = ({ const Value t164007 = ({ Value t164006 = get(get(get(K_71056, NM(90), SITE(107461)), NM(62), SITE(107462)), NM(365), SITE(107463)); element(t164006, get(({ const Value t164004 = get(K_71056, NM(90), SITE(107464)); ({ const Value t164005[] = {get(q2_71057, NM(81), SITE(107465))}; invoke(t164004, NM(6), SITE(107466), t164005, uint32_t(1)); }); }), NM(348), SITE(107467))); }); if (t164007.none()) goto L164002; get(t164007, NM(387), SITE(107468)); }); L164002: t164003; });
double w_71066 = 3.4; Value col_71067 = (truthy(n3_71065) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W6_71068 = ({ const Value t164008[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71060, undefined, t164008, uint32_t(1)); });
(void)({ const Value t164009 = P14_71059; ({ const Value t164010[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t164011[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_71060, undefined, t164011, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P14_71059, NM(191), SITE(107469))))))}; invoke(t164009, NM(205), SITE(107470), t164010, uint32_t(3)); }); });
(void)({ const Value t164012[] = {K_71056, P14_71059, Value(((-w_71066) / 2.0)), Value(2.3), Value(w_71066), Value(1.7), col_71067}; call(G.blue_2793, undefined, t164012, uint32_t(7)); });
{ double e_71069 = 0.0;
for (; (e_71069 < 2.0); (e_71069 = (e_71069 + 1.0))) {
{
const Value t164015 = listOf(({ Value t164014 = G.PLACES4_2795; element(t164014, (truthy(e_71069) ? far1_71062 : near1_71061)); })); Value jp_71070 = element(t164015, 0.0); Value en_71071 = element(t164015, 1.0); double y_71072 = (3.32 - (e_71069 * 0.74)); double km_71073 = ({ double t164017 = (3.0 + double(i32((num(({ const Value t164016[] = {get(q2_71057, NM(78), SITE(107471)), Value(8.0)}; call(G.hash_29, undefined, t164016, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t164017 + (e_71069 * num(gap3_71063))); });
(void)({ const Value t164018 = P14_71059; ({ const Value t164019[] = {jp_71070, Value((-1.5)), Value(y_71072), Value(0.42), W6_71068, TX(35)}; invoke(t164018, NM(60), SITE(107472), t164019, uint32_t(6)); }); });
(void)({ const Value t164020 = P14_71059; ({ const Value t164021[] = {en_71071, Value((-0.42)), Value((y_71072 + 0.04)), Value(0.22), W6_71068, TX(35)}; invoke(t164020, NM(60), SITE(107473), t164021, uint32_t(6)); }); });
(void)({ const Value t164022 = P14_71059; ({ const Value t164023[] = {add(Value(km_71073), TX(26)), Value(1.52), Value(y_71072), Value(0.36), W6_71068, TX(32)}; invoke(t164022, NM(60), SITE(107474), t164023, uint32_t(6)); }); });
}
} }
(void)({ const Value t164024 = P14_71059; ({ const Value t164025[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t164026[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_71060, undefined, t164026, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P14_71059, NM(191), SITE(107475))))))}; invoke(t164024, NM(205), SITE(107476), t164025, uint32_t(3)); }); });
(void)({ const Value t164027 = P14_71059; ({ const Value t164028[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t164029[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_71060, undefined, t164029, uint32_t(1)); })}; invoke(t164027, NM(203), SITE(107477), t164028, uint32_t(2)); }); });
(void)({ const Value t164030 = P14_71059; ({ const Value t164031[] = {Value(toStr(no_71064)), Value(0.0), Value(1.78), Value(0.27), W6_71068}; invoke(t164030, NM(60), SITE(107478), t164031, uint32_t(5)); }); });
return undefined;
}
// one7 93002
Value f11697(Value X_71270, Value j_71271, Value dir_71272, Value u_71273, Value K_71262, Value q2_71263, Value summer3_71266, bool par_71268, Value T4_71264) { Globals& G = *now_; 
(void)({ Value t164624 = get(q2_71263, NM(74), SITE(107826)); Value t164625 = add(Value((num(get(q2_71263, NM(78), SITE(107827))) * 3.0)), j_71271); f3476(K_71262, X_71270, t164624, t164625, made(SHAPE(1771), {summer3_71266, dir_71272, (equal(u_71273, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t164623[] = {u_71273}; call(G.step2_2787, undefined, t164623, uint32_t(1)); })) * 1.25)), j_71271)), Value((equal(j_71271, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_71268 && !truthy(j_71271))) {
{
Value P14_71274 = ({ const Value t164626[] = {K_71262, ({ const Value t164627 = K_71262; ({ const Value t164628[] = {X_71270, get(q2_71263, NM(74), SITE(107828))}; invoke(t164627, NM(260), SITE(107829), t164628, uint32_t(2)); }); }), ({ const Value t164629 = K_71262; ({ const Value t164630[] = {({ const Value t164631 = get(K_71262, NM(90), SITE(107830)); ({ const Value t164632[] = {X_71270}; invoke(t164631, NM(338), SITE(107831), t164632, uint32_t(1)); }); }), get(q2_71263, NM(74), SITE(107832))}; invoke(t164629, NM(261), SITE(107833), t164630, uint32_t(2)); }); }), get(T4_71264, NM(191), SITE(107834)), get(T4_71264, NM(196), SITE(107835)), dir_71272}; call(G.pen5_2630, undefined, t164626, uint32_t(6)); }); Value f3_71275 = ({ const Value t164633[] = {K_71262}; call(G.near6_1913, undefined, t164633, uint32_t(1)); }); Value c2_71276 = ({ Value t164635 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t164635, ({ const Value t164634[] = {get(q2_71263, NM(78), SITE(107836)), Value(3.0)}; call(G.mod2_2693, undefined, t164634, uint32_t(2)); })); });
(void)({ const Value t164636 = P14_71274; ({ const Value t164637[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t164638[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71275, undefined, t164638, uint32_t(1)); }), Value(1.0)}; invoke(t164636, NM(205), SITE(107837), t164637, uint32_t(3)); }); });
(void)({ const Value t164639 = P14_71274; ({ const Value t164640[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t164641[] = {c2_71276}; call(f3_71275, undefined, t164641, uint32_t(1)); })}; invoke(t164639, NM(456), SITE(107838), t164640, uint32_t(2)); }); });
(void)({ const Value t164642 = P14_71274; ({ const Value t164643[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t164644[] = {({ const Value t164645[] = {c2_71276, G.WHITE23_2619, Value(0.4)}; call(G.rgb4_2634, undefined, t164645, uint32_t(3)); })}; call(f3_71275, undefined, t164644, uint32_t(1)); }), Value(0.8)}; invoke(t164642, NM(205), SITE(107839), t164643, uint32_t(3)); }); });
}
}
return undefined;
}
Value w11697(const Call& c) { (void)c; const Value K_71262 = c.fn->held_()[0]; const Value q2_71263 = c.fn->held_()[1]; const Value summer3_71266 = c.fn->held_()[2]; const bool par_71268 = truthy(c.fn->held_()[3]); const Value T4_71264 = c.fn->held_()[4]; return Value(f11697(c[0], c[1], c[2], c[3], K_71262, q2_71263, summer3_71266, par_71268, T4_71264)); }
// day16 93960
Value w11786(const Call& c) { (void)c;     Value e_71784 = c[0]; 
return Value(less(get(e_71784, NM(179), SITE(108660)), Value(0.6), 0));
}
// knolls2 94005
Value w11805(const Call& c) { Globals& G = *now_; (void)c;     Value X_71852 = c[0]; Value z_71853 = c[1]; Value base9_71854 = c[2]; Value k_71855 = c[3]; Value sd_71856 = c[4]; 
Value n3_71857 = ({ const Value t166153[] = {sd_71856, k_71855, X_71852, Value(((num(z_71853) * 0.42) + 190.0)), Value(((num(z_71853) * 0.15) + 60.0)), Value(((num(z_71853) * 0.05) + 20.0))}; call(G.N34_2830, undefined, t166153, uint32_t(6)); }); double off3_71858 = Jmax(0.0, (num(z_71853) - 40.0)); Value r_71859 = ({ const Value t166154[] = {sd_71856, add(k_71855, Value(100.0)), X_71852, Value(((num(z_71853) * 0.3) + 210.0))}; call(G.ridge5_2831, undefined, t166154, uint32_t(4)); });
return ({ Value t166157 = ({ Value t166156 = add(base9_71854, Value(((Jmin(off3_71858, 340.0) * 0.15) * ({ double t166155 = (0.35 + (0.95 * num(r_71859))); (t166155 + (0.3 * num(n3_71857))); })))); add(t166156, Value((less(z_71853, Value(500.0), 1) ? ((Jmin(num(z_71853), 5000.0) * 0.02) * num(r_71859)) : 0.0))); }); add(t166157, Value((less(z_71853, Value(5000.0), 1) ? (160.0 * num(r_71859)) : 0.0))); });
}
// backsOf 96265
Value w11964(const Call& c) { Globals& G = *now_; (void)c;     Value land_72573 = c[0]; Value R3_72574 = c[1]; 
return ({ const Value t167255 = ({ Value t167251; t167251 = ({ const Value t167252 = G.LANDS2_2943; const Value t167253 = element(t167252, get(land_72573, NM(1), SITE(109484))); if (t167253.none()) goto L167250; ({ const Value t167254[] = {R3_72574}; call(t167253, t167252, t167254, uint32_t(1)); }); }); L167250: t167251; }); truthy(t167255) ? t167255 : Value(array()); });
}
// sheet2 96276
Value w11965(const Call& c) { Globals& G = *now_; (void)c;      
Value k_72575 = ({ const Value t167256 = global(NM(30), SITE(109485)); ({ const Value t167257[] = {TX(303)}; invoke(t167256, NM(591), SITE(109486), t167257, uint32_t(1)); }); });
(void)({ const double t167259 = ({ const double t167258 = G.CELL9_2948; set(k_72575, NM(338), Value(t167258), SITE(109487)); t167258; }); set(k_72575, NM(51), Value(t167259), SITE(109488)); t167259; });
return ({ const Value t167260 = k_72575; ({ const Value t167261[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t167260, NM(592), SITE(109489), t167261, uint32_t(2)); }); });
}
// h4 96443
Value f11989(Value d0_72689, Value p_72682, Value side7_72683, Value sc_72660) { 
return (less(d0_72689, Value(0.6), 0) ? Value((num(get(p_72682, NM(176), SITE(109713))) - 0.02)) : (less(side7_72683, Value(0.0), 0) ? ({ const Value t167592 = sc_72660; ({ const Value t167593[] = {get(p_72682, NM(81), SITE(109714)), add(add(Value(30.0), get(p_72682, NM(1628), SITE(109715))), d0_72689)}; invoke(t167592, NM(37), SITE(109716), t167593, uint32_t(2)); }); }) : ({ const Value t167594 = sc_72660; ({ const Value t167595[] = {get(p_72682, NM(81), SITE(109717)), add(Value(35.6), d0_72689)}; invoke(t167594, NM(264), SITE(109718), t167595, uint32_t(2)); }); })));
}
// function 96741
Value w12043(const Call& c) { (void)c;   const Value P14_72970 = c.fn->held_()[0]; Box* j_72973 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_72975 = c[0]; 
return element(({ Value t168005 = ({ const Value t168004[] = {f3_72975}; call(P14_72970, undefined, t168004, uint32_t(1)); }); element(t168005, j_72973->v); }), 0.0);
}
// function 96929
Value w12103(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_73186 = c.fn->held_()[0]; const Value S110_73187 = c.fn->held_()[1]; const Value F6_73179 = c.fn->held_()[2]; const Value r0_73194 = c.fn->held_()[3]; const Value L2_73178 = c.fn->held_()[4]; const Value pt_73180 = c.fn->held_()[5]; const double l0_73193 = num(c.fn->held_()[6]); const double H5_73190 = num(c.fn->held_()[7]); const Value fine_73184 = c.fn->held_()[8]; const Value sc_73177 = c.fn->held_()[9]; const Value at11_73195 = c.fn->held_()[10]; const bool glass3_73192 = truthy(c.fn->held_()[11]); const Value q2_73176 = c.fn->held_()[12];  Value g_73239 = c[0]; Value n3_73240 = c[1]; 
if ((less(g_73239, S03_73186, 0) || less(g_73239, S110_73187, 3))) {
return undefined;
}
Value f3_73241 = ({ const Value t168365[] = {Value((num(g_73239) - 0.6))}; call(F6_73179, undefined, t168365, uint32_t(1)); }); Value e_73242 = ({ const Value t168366[] = {add(g_73239, Value(0.6))}; call(F6_73179, undefined, t168366, uint32_t(1)); }); double jl_73243 = (-7.7); Value jr_73244 = add(get(f3_73241, NM(1630), SITE(110191)), Value(0.7)); double G14_73245 = 5.6; Value c2_73246 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_73247 = f12090(f3_73241);
for (Walk t168367(listed({listed({f3_73241, Value(1.0)}), listed({e_73242, Value(0.94)})})); t168367.next();) { const Value t168368 = listOf(t168367.now()); Value p_73249 = element(t168368, 0.0); Value s2_73250 = element(t168368, 1.0);
{

(void)f12104(Value(l0_73193), Value(jl_73243), 0.0, H5_73190, c2_73246, L2_73178, pt_73180, p_73249, s2_73250);
(void)f12104(jr_73244, rr2_73247, 0.0, H5_73190, c2_73246, L2_73178, pt_73180, p_73249, s2_73250);
(void)f12104(Value(jl_73243), jr_73244, G14_73245, H5_73190, listed({Value(78.0), Value(84.0), Value(90.0)}), L2_73178, pt_73180, p_73249, s2_73250);
}
}
for (Walk t168369(listed({listed({Value(jl_73243), Value(0.0), Value(jl_73243), Value(G14_73245), Value(0.7)}), listed({jr_73244, Value(0.0), jr_73244, Value(G14_73245), Value(0.62)}), listed({Value(jl_73243), Value(G14_73245), jr_73244, Value(G14_73245), Value(0.42)})})); t168369.next();) { const Value t168370 = listOf(t168369.now()); Value x02_73257 = element(t168370, 0.0); Value y02_73258 = element(t168370, 1.0); Value x12_73259 = element(t168370, 2.0); Value y12_73260 = element(t168370, 3.0); Value s2_73261 = element(t168370, 4.0);
(void)({ const Value t168371 = L2_73178; ({ const Value t168372[] = {({ const Value t168373[] = {f3_73241, x02_73257, y02_73258}; call(pt_73180, undefined, t168373, uint32_t(3)); }), ({ const Value t168374[] = {e_73242, x02_73257, y02_73258}; call(pt_73180, undefined, t168374, uint32_t(3)); }), ({ const Value t168375[] = {e_73242, x12_73259, y12_73260}; call(pt_73180, undefined, t168375, uint32_t(3)); }), ({ const Value t168376[] = {f3_73241, x12_73259, y12_73260}; call(pt_73180, undefined, t168376, uint32_t(3)); }), ({ const Value t168377[] = {c2_73246, s2_73261}; call(G.dim3_2958, undefined, t168377, uint32_t(2)); }), Value(18.0)}; invoke(t168371, NM(1588), SITE(110192), t168372, uint32_t(6)); }); });
}

(void)f12105((-0.9), 0.9, jl_73243, jr_73244, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_73179, g_73239, L2_73178, pt_73180);
(void)f12105((-0.33), 0.33, jl_73243, jr_73244, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_73179, g_73239, L2_73178, pt_73180);
if (truthy(fine_73184)) {
{
{ double x_73270 = jl_73243;
for (; ({ double t168379 = x_73270; (t168379 < (num(jr_73244) - 0.3)); }); (void)(x_73270 = (x_73270 + 1.2))) {
{
(void)({ double t168380 = x_73270; double t168381 = Jmin(num(jr_73244), (x_73270 + 0.6)); f12105((-0.9), (-0.5), t168380, Value(t168381), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_73179, g_73239, L2_73178, pt_73180); });
(void)({ double t168382 = Jmin(num(jr_73244), (x_73270 + 0.6)); double t168383 = Jmin(num(jr_73244), (x_73270 + 1.2)); f12105(0.5, 0.9, t168382, Value(t168383), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_73179, g_73239, L2_73178, pt_73180); });
}
} }
}
}
(void)({ const Value t168384 = sc_73177; ({ const Value t168385[] = {L2_73178, ({ const Value t168386[] = {Value((num(g_73239) - 0.98))}; call(F6_73179, undefined, t168386, uint32_t(1)); }), at11_73195, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t168384, NM(849), SITE(110193), t168385, uint32_t(10)); }); });
(void)({ const Value t168387 = sc_73177; ({ const Value t168388[] = {L2_73178, ({ const Value t168389[] = {Value((num(g_73239) - 0.9))}; call(F6_73179, undefined, t168389, uint32_t(1)); }), at11_73195, Value((num(jr_73244) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t168387, NM(849), SITE(110194), t168388, uint32_t(10)); }); });
if (glass3_73192) {
{
double h1_73271 = 9.9; double lo_73272 = (-8.85); Value ro_73273 = add(get(f3_73241, NM(1630), SITE(110195)), Value(1.85)); Value p_73274 = ({ const Value t168390[] = {Value((num(g_73239) - 1.5))}; call(F6_73179, undefined, t168390, uint32_t(1)); }); Value r_73275 = ({ const Value t168391[] = {add(g_73239, Value(1.5))}; call(F6_73179, undefined, t168391, uint32_t(1)); }); Value W6_73276 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t168392(listed({p_73274, r_73275})); t168392.next();) { Value m3_73281 = t168392.now();
{
(void)({ Value t168393 = listed({m3_73281, Value(lo_73272), Value(7.6)}); f12106(t168393, listed({m3_73281, ro_73273}), W6_73276, L2_73178, pt_73180, h1_73271); });
(void)({ const Value t168394 = L2_73178; ({ const Value t168395[] = {({ const Value t168396[] = {m3_73281, Value(lo_73272), Value((-1.6))}; call(pt_73180, undefined, t168396, uint32_t(3)); }), ({ const Value t168397[] = {m3_73281, Value((lo_73272 + 0.32)), Value((-1.6))}; call(pt_73180, undefined, t168397, uint32_t(3)); }), ({ const Value t168398[] = {m3_73281, Value((lo_73272 + 0.32)), Value(7.7)}; call(pt_73180, undefined, t168398, uint32_t(3)); }), ({ const Value t168399[] = {m3_73281, Value(lo_73272), Value(7.7)}; call(pt_73180, undefined, t168399, uint32_t(3)); }), W6_73276, Value(3.0)}; invoke(t168394, NM(1588), SITE(110196), t168395, uint32_t(6)); }); });
(void)({ const Value t168400 = L2_73178; ({ const Value t168401[] = {({ const Value t168402[] = {m3_73281, Value((num(ro_73273) - 0.32)), Value((-1.6))}; call(pt_73180, undefined, t168402, uint32_t(3)); }), ({ const Value t168403[] = {m3_73281, ro_73273, Value((-1.6))}; call(pt_73180, undefined, t168403, uint32_t(3)); }), ({ const Value t168404[] = {m3_73281, ro_73273, Value(7.7)}; call(pt_73180, undefined, t168404, uint32_t(3)); }), ({ const Value t168405[] = {m3_73281, Value((num(ro_73273) - 0.32)), Value(7.7)}; call(pt_73180, undefined, t168405, uint32_t(3)); }), W6_73276, Value(3.0)}; invoke(t168400, NM(1588), SITE(110197), t168401, uint32_t(6)); }); });
}
}
(void)({ Value t168407 = listed({p_73274, Value(lo_73272), Value((-1.6))}); Value t168408 = listed({r_73275, Value(lo_73272)}); f12106(t168407, t168408, ({ const Value t168406[] = {W6_73276, Value(0.84)}; call(G.dim3_2958, undefined, t168406, uint32_t(2)); }), L2_73178, pt_73180, h1_73271); });
(void)({ Value t168410 = listed({p_73274, ro_73273, Value((-1.6))}); Value t168411 = listed({r_73275, ro_73273}); f12106(t168410, t168411, ({ const Value t168409[] = {W6_73276, Value(0.74)}; call(G.dim3_2958, undefined, t168409, uint32_t(2)); }), L2_73178, pt_73180, h1_73271); });
(void)({ const Value t168412 = L2_73178; ({ const Value t168413[] = {({ const Value t168414[] = {p_73274, Value(lo_73272), Value(h1_73271)}; call(pt_73180, undefined, t168414, uint32_t(3)); }), ({ const Value t168415[] = {p_73274, ro_73273, Value(h1_73271)}; call(pt_73180, undefined, t168415, uint32_t(3)); }), ({ const Value t168416[] = {r_73275, ro_73273, Value(h1_73271)}; call(pt_73180, undefined, t168416, uint32_t(3)); }), ({ const Value t168417[] = {r_73275, Value(lo_73272), Value(h1_73271)}; call(pt_73180, undefined, t168417, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t168412, NM(1588), SITE(110198), t168413, uint32_t(6)); }); });
for (Walk t168418(listed({p_73274, r_73275})); t168418.next();) { Value m3_73282 = t168418.now();
{
Value m22_73283 = ({ const Value t168419[] = {({ Value t168420 = get(m3_73282, NM(81), SITE(110199)); add(t168420, Value((equal(m3_73282, p_73274) ? (-0.03) : 0.03))); })}; call(F6_73179, undefined, t168419, uint32_t(1)); });
(void)({ const Value t168421 = L2_73178; ({ const Value t168422[] = {({ const Value t168423[] = {m22_73283, Value(lo_73272), Value(7.95)}; call(pt_73180, undefined, t168423, uint32_t(3)); }), ({ const Value t168424[] = {m22_73283, ro_73273, Value(7.95)}; call(pt_73180, undefined, t168424, uint32_t(3)); }), ({ const Value t168425[] = {m22_73283, ro_73273, Value(8.25)}; call(pt_73180, undefined, t168425, uint32_t(3)); }), ({ const Value t168426[] = {m22_73283, Value(lo_73272), Value(8.25)}; call(pt_73180, undefined, t168426, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t168421, NM(1588), SITE(110200), t168422, uint32_t(6)); }); });
}
}
if ((({ Value t168427 = get(q2_73176, NM(77), SITE(110201)); equal(t168427, Value((truthy(n3_73240) ? (-1.0) : 1.0))); }) && (equal(n3_73240, Value(0.0)) || equal(n3_73240, Value((num(lengthOf(get(q2_73176, NM(1547), SITE(110202)), SITE(110203))) - 1.0)))))) {
{
Value s2_73284 = (truthy(n3_73240) ? r_73275 : p_73274);
(void)({ const Value t168428 = sc_73177; ({ const Value t168429[] = {L2_73178, s2_73284, at11_73195, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_73271), Value(3.0)}; invoke(t168428, NM(849), SITE(110204), t168429, uint32_t(10)); }); });
(void)({ const Value t168430 = sc_73177; ({ const Value t168431[] = {L2_73178, s2_73284, at11_73195, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_73271), Value(3.0)}; invoke(t168430, NM(849), SITE(110205), t168431, uint32_t(10)); }); });
(void)({ const Value t168432 = L2_73178; ({ const Value t168433[] = {({ const Value t168434[] = {s2_73284, Value((-5.8)), Value(10.2)}; call(pt_73180, undefined, t168434, uint32_t(3)); }), ({ const Value t168435[] = {s2_73284, Value(0.6), Value(10.2)}; call(pt_73180, undefined, t168435, uint32_t(3)); }), ({ const Value t168436[] = {s2_73284, Value(0.6), Value(11.25)}; call(pt_73180, undefined, t168436, uint32_t(3)); }), ({ const Value t168437[] = {s2_73284, Value((-5.8)), Value(11.25)}; call(pt_73180, undefined, t168437, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t168432, NM(1588), SITE(110206), t168433, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// taper2 97878
Value w12284(const Call& c) { Globals& G = *now_; (void)c;     Value r_74151 = c[0]; 
Value g_74152 = ({ const Value t169605[] = {get(r_74151, NM(571), SITE(111183)), ({ Value t169606 = get(r_74151, NM(598), SITE(111184)); add(t169606, Value((0.3 * num(get(r_74151, NM(155), SITE(111185)))))); })}; call(G.span5_2980, undefined, t169605, uint32_t(2)); });
return ({ const Value t169609 = g_74152; !truthy(t169609) ? t169609 : Value(({ double t169608 = ({ Value t169607 = element(g_74152, 1.0); (num(t169607) - num(element(g_74152, 0.0))); }); (t169608 < (0.96 * num(get(r_74151, NM(32), SITE(111186))))); })); });
}
// aside2 99314
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value n3_74297 = c[0]; 
double a2_74299 = ((f12348(1.0, n3_74297) * 2.0) - 1.0);
return listed({Value((a2_74299 * 0.75)), Value(((a2_74299 * 1.2) + (((f12348(2.0, n3_74297) * 2.0) - 1.0) * 1.6))), Value(({ double t169878 = f12348(3.0, n3_74297); (t169878 * G.TAU53_3046); }))});
}
// h4 99315
double f12348(double k_74300, Value n3_74297) { 
double s2_74301 = (std::sin(((num(n3_74297) * 12.9898) + (k_74300 * 78.233))) * 43758.5453);
return (s2_74301 - std::floor(s2_74301));
}
// levelAt 99979
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value d_74424 = c[0]; 
return Value((less(d_74424, element(element(G.LEVELS2_3107, 1.0), 0.0), 1) ? 0.0 : (less(d_74424, element(element(G.LEVELS2_3107, 2.0), 0.0), 1) ? 1.0 : (less(d_74424, element(element(G.LEVELS2_3107, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// m3 100471
double f12462(Value q2_74862) { 
return (num(({ double t171280 = (-num(get(q2_74862, NM(1628), SITE(112468)))); add(Value(t171280), get(q2_74862, NM(1655), SITE(112469))); })) / 2.0);
}
// r 101587
double f12607(double k_75780, Value e_75772) { 
double x_75781 = (std::sin(((num(get(e_75772, NM(86), SITE(114528))) * 12.9898) + (k_75780 * 78.233))) * 43758.5453);
return (x_75781 - std::floor(x_75781));
}
// constructor 101620
Value w12613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_75796 = c[0]; Value t173199 = c[1]; if (t173199.undef()) t173199 = Value(object()); Value o_75797 = t173199; 
(void)({ const Value t173200 = c2_75796; set(self, NM(99), t173200, SITE(114542)); t173200; });
(void)({ const Value t173201 = o_75797; set(self, NM(80), t173201, SITE(114543)); t173201; });
Value b_75798 = ({ const Value t173202 = get(o_75797, NM(31), SITE(114544)); truthy(t173202) ? t173202 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t173209 = ({ Obj* t173203 = object(7); copyInto(t173203, G.INKS_3146); t173203->put(NM(31), b_75798); t173203->put(NM(1025), ({ const Value t173204 = get(o_75797, NM(1025), SITE(114545)); truthy(t173204) ? t173204 : get(G.INKS_3146, NM(2993), SITE(114546)); })); t173203->put(NM(98), ({ const Value t173205[] = {b_75798, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc7_3145, undefined, t173205, uint32_t(3)); })); t173203->put(NM(179), ({ const Value t173206[] = {b_75798, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc7_3145, undefined, t173206, uint32_t(3)); })); t173203->put(NM(233), ({ const Value t173207[] = {b_75798, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc7_3145, undefined, t173207, uint32_t(3)); })); t173203->put(NM(196), ({ const Value t173208[] = {b_75798, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc7_3145, undefined, t173208, uint32_t(3)); })); Value{t173203}; }); set(self, NM(107), t173209, SITE(114547)); t173209; });
(void)({ const Value t173211 = ({ const Value t173210 = TX(70); set(c2_75796, NM(130), t173210, SITE(114548)); t173210; }); set(c2_75796, NM(129), t173211, SITE(114549)); t173211; });
return self;
}
// lid 104465
Value w12787(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76320 = c[0]; 
(void)({ const Value t175258 = P14_76320; ({ const Value t175259[] = {({ const Value t175260[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3162, undefined, t175260, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175258, NM(154), SITE(115178), t175259, uint32_t(3)); }); });
(void)({ const Value t175261 = P14_76320; ({ const Value t175262[] = {({ const Value t175263[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3162, undefined, t175263, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t175261, NM(154), SITE(115179), t175262, uint32_t(3)); }); });
return undefined;
}
// back 105386
Value w12861(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76461 = c[0]; 
Value g_76462 = ({ const Value t176079[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_3161, undefined, t176079, uint32_t(4)); });
(void)({ const Value t176080 = P14_76461; ({ const Value t176081[] = {g_76462, Value(1.4), TX(2299), Value(0.85)}; invoke(t176080, NM(156), SITE(115404), t176081, uint32_t(4)); }); });
(void)({ const Value t176082 = P14_76461; ({ const Value t176083[] = {g_76462, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t176082, NM(192), SITE(115405), t176083, uint32_t(4)); }); });
for (Walk t176084(listed({Value(0.0), Value(58.0)})); t176084.next();) { Value x_76463 = t176084.now();
{
(void)({ const Value t176085 = P14_76461; ({ const Value t176086[] = {({ const Value t176087[] = {Value((num(x_76463) - (truthy(x_76463) ? 4.0 : 0.0))), Value(120.0), add(x_76463, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx_3162, undefined, t176087, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t176085, NM(169), SITE(115406), t176086, uint32_t(3)); }); });
(void)({ const Value t176088 = P14_76461; ({ const Value t176089[] = {glue({TX(2295), add(x_76463, Value(4.0)), TX(8172), add(x_76463, Value(4.0)), TX(8173)}), Value(0.7), TX(1408), Value(0.5)}; invoke(t176088, NM(1709), SITE(115407), t176089, uint32_t(4)); }); });
}
}
for (Walk t176090(listed({Value(158.0), Value(214.0)})); t176090.next();) { Value y_76464 = t176090.now();
{
(void)({ const Value t176091 = P14_76461; ({ const Value t176092[] = {({ const Value t176093[] = {Value((-114.0)), y_76464, Value(114.0), add(y_76464, Value(7.0)), Value(1.0)}; call(G.bx_3162, undefined, t176093, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t176091, NM(154), SITE(115408), t176092, uint32_t(3)); }); });
(void)({ const Value t176094 = P14_76461; ({ const Value t176095[] = {glue({TX(8174), y_76464, TX(8175), y_76464}), Value(0.8), TX(1408), Value(0.45)}; invoke(t176094, NM(156), SITE(115409), t176095, uint32_t(4)); }); });
(void)({ const Value t176096 = P14_76461; ({ const Value t176097[] = {glue({TX(8174), add(y_76464, Value(7.0)), TX(8175), add(y_76464, Value(7.0))}), Value(0.6), TX(1339), Value(0.6)}; invoke(t176096, NM(156), SITE(115410), t176097, uint32_t(4)); }); });
}
}
(void)({ const Value t176098 = P14_76461; ({ const Value t176099[] = {({ const Value t176100[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov_3163, undefined, t176100, uint32_t(3)); }), TX(2317)}; invoke(t176098, NM(169), SITE(115411), t176099, uint32_t(2)); }); });
(void)({ const Value t176101 = P14_76461; ({ const Value t176102[] = {({ const Value t176103[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov_3163, undefined, t176103, uint32_t(3)); }), TX(1408)}; invoke(t176101, NM(169), SITE(115412), t176102, uint32_t(2)); }); });
(void)({ const Value t176104 = P14_76461; ({ const Value t176105[] = {({ const Value t176106[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx_3162, undefined, t176106, uint32_t(5)); }), TX(2317)}; invoke(t176104, NM(169), SITE(115413), t176105, uint32_t(2)); }); });
(void)({ const Value t176107 = P14_76461; ({ const Value t176108[] = {({ const Value t176109[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx_3162, undefined, t176109, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t176107, NM(192), SITE(115414), t176108, uint32_t(4)); }); });
(void)f4073(P14_76461, 104.0, undefined);
return undefined;
}
// draw 107921
Value w13060(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76992 = c[0]; 
(void)({ const Value t179186 = P14_76992; ({ const Value t179187[] = {({ const Value t179188[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3294, undefined, t179188, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t179186, NM(156), SITE(116414), t179187, uint32_t(4)); }); });
(void)({ const Value t179189 = P14_76992; ({ const Value t179190[] = {({ const Value t179191[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3294, undefined, t179191, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t179189, NM(156), SITE(116415), t179190, uint32_t(4)); }); });
(void)({ const Value t179192 = P14_76992; ({ const Value t179193[] = {({ const Value t179194[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3294, undefined, t179194, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t179192, NM(156), SITE(116416), t179193, uint32_t(4)); }); });
(void)({ const Value t179195 = P14_76992; ({ const Value t179196[] = {({ const Value t179197[] = {TX(8435)}; call(G.s_3291, undefined, t179197, uint32_t(1)); }), TX(2304)}; invoke(t179195, NM(169), SITE(116417), t179196, uint32_t(2)); }); });
(void)({ const Value t179198 = P14_76992; ({ const Value t179199[] = {({ const Value t179200[] = {TX(8436)}; call(G.s_3291, undefined, t179200, uint32_t(1)); }), TX(2336)}; invoke(t179198, NM(169), SITE(116418), t179199, uint32_t(2)); }); });
(void)({ const Value t179201 = P14_76992; ({ const Value t179202[] = {({ const Value t179203[] = {TX(8437)}; call(G.s_3291, undefined, t179203, uint32_t(1)); }), TX(1408)}; invoke(t179201, NM(169), SITE(116419), t179202, uint32_t(2)); }); });
(void)({ const Value t179204 = P14_76992; ({ const Value t179205[] = {({ const Value t179206[] = {TX(8438)}; call(G.s_3291, undefined, t179206, uint32_t(1)); }), TX(2336)}; invoke(t179204, NM(154), SITE(116420), t179205, uint32_t(2)); }); });
(void)({ const Value t179207 = P14_76992; ({ const Value t179208[] = {({ const Value t179209[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3294, undefined, t179209, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t179207, NM(154), SITE(116421), t179208, uint32_t(2)); }); });
(void)({ const Value t179210 = P14_76992; ({ const Value t179211[] = {({ const Value t179212[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3294, undefined, t179212, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t179210, NM(156), SITE(116422), t179211, uint32_t(4)); }); });
(void)({ const Value t179213 = P14_76992; ({ const Value t179214[] = {({ const Value t179215[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring3_3294, undefined, t179215, uint32_t(3)); }), Value(0.8), TX(1407), Value(0.95)}; invoke(t179213, NM(156), SITE(116423), t179214, uint32_t(4)); }); });
(void)({ const Value t179216 = P14_76992; ({ const Value t179217[] = {({ const Value t179218[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring3_3294, undefined, t179218, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t179216, NM(192), SITE(116424), t179217, uint32_t(4)); }); });
return undefined;
}
// dash 112134
Value w13227(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78019 = c[0]; 
(void)({ const Value t187848 = P14_78019; ({ const Value t187849[] = {({ const Value t187850[] = {TX(10087)}; call(G.run4_3319, undefined, t187850, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t187848, NM(1709), SITE(119340), t187849, uint32_t(4)); }); });
Value m3_78020 = ({ const Value t187851[] = {TX(10088)}; call(G.half2_3316, undefined, t187851, uint32_t(1)); });
(void)({ const Value t187852 = P14_78019; ({ const Value t187853[] = {m3_78020}; invoke(t187852, NM(154), SITE(119341), t187853, uint32_t(1)); }); });
(void)({ const Value t187854 = P14_78019; ({ const Value t187855[] = {m3_78020, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t187854, NM(192), SITE(119342), t187855, uint32_t(4)); }); });
(void)({ const Value t187856 = P14_78019; ({ const Value t187857[] = {m3_78020, Value(0.45), TX(2299), Value(0.7)}; invoke(t187856, NM(156), SITE(119343), t187857, uint32_t(4)); }); });
Value h4_78021 = ({ const Value t187858[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box5_3321, undefined, t187858, uint32_t(5)); });
(void)({ const Value t187859 = P14_78019; ({ const Value t187860[] = {h4_78021, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t187859, NM(154), SITE(119344), t187860, uint32_t(2)); }); });
(void)({ const Value t187861 = P14_78019; ({ const Value t187862[] = {h4_78021, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187861, NM(192), SITE(119345), t187862, uint32_t(4)); }); });
(void)({ const Value t187863 = P14_78019; ({ const Value t187864[] = {h4_78021, Value(0.4), TX(1408), Value(0.8)}; invoke(t187863, NM(156), SITE(119346), t187864, uint32_t(4)); }); });
for (Walk t187865(listed({Value((-7.4)), Value(7.4)})); t187865.next();) { Value x_78024 = t187865.now();
(void)({ const Value t187866 = P14_78019; ({ const Value t187867[] = {({ const Value t187868[] = {x_78024, Value((-36.6)), Value(0.8)}; call(G.ov2_3320, undefined, t187868, uint32_t(3)); }), TX(2317)}; invoke(t187866, NM(154), SITE(119347), t187867, uint32_t(2)); }); });
}
Value y_78022 = ({ const Value t187869[] = {TX(10089)}; call(G.half2_3316, undefined, t187869, uint32_t(1)); });
(void)({ const Value t187870 = P14_78019; ({ const Value t187871[] = {y_78022, TX(2317)}; invoke(t187870, NM(154), SITE(119348), t187871, uint32_t(2)); }); });
(void)({ const Value t187872 = P14_78019; ({ const Value t187873[] = {y_78022, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187872, NM(192), SITE(119349), t187873, uint32_t(4)); }); });
(void)({ const Value t187874 = P14_78019; ({ const Value t187875[] = {y_78022, Value(0.4), TX(1408), Value(0.7)}; invoke(t187874, NM(156), SITE(119350), t187875, uint32_t(4)); }); });
(void)({ const Value t187876 = P14_78019; ({ const Value t187877[] = {({ const Value t187878[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_3320, undefined, t187878, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t187876, NM(169), SITE(119351), t187877, uint32_t(2)); }); });
(void)({ const Value t187879 = P14_78019; ({ const Value t187880[] = {({ const Value t187881[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_3320, undefined, t187881, uint32_t(3)); }), TX(2336)}; invoke(t187879, NM(169), SITE(119352), t187880, uint32_t(2)); }); });
Value t_78023 = ({ const Value t187882[] = {TX(10090)}; call(G.half2_3316, undefined, t187882, uint32_t(1)); });
(void)({ const Value t187883 = P14_78019; ({ const Value t187884[] = {t_78023}; invoke(t187883, NM(154), SITE(119353), t187884, uint32_t(1)); }); });
(void)({ const Value t187885 = P14_78019; ({ const Value t187886[] = {t_78023, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t187885, NM(192), SITE(119354), t187886, uint32_t(4)); }); });
(void)({ const Value t187887 = P14_78019; ({ const Value t187888[] = {t_78023, Value(0.45), TX(2299), Value(0.7)}; invoke(t187887, NM(156), SITE(119355), t187888, uint32_t(4)); }); });
return undefined;
}
// slats2 112413
Value w13248(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78137 = c[0]; Value x_78138 = c[1]; Value y_78139 = c[2]; Value w_78140 = c[3]; Value h4_78141 = c[4]; Value t188297 = c[5]; if (t188297.undef()) t188297 = Value(4.0); Value n3_78142 = t188297; Value t188298 = c[6]; if (t188298.undef()) t188298 = TX(2304); Value rim4_78143 = t188298; 
Value b_78144 = ({ const Value t188299[] = {x_78138, y_78139, w_78140, h4_78141, Value(1.0)}; call(G.box6_3371, undefined, t188299, uint32_t(5)); });
(void)({ const Value t188300 = P14_78137; ({ const Value t188301[] = {b_78144, TX(1408)}; invoke(t188300, NM(154), SITE(119491), t188301, uint32_t(2)); }); });
{ double i_78145 = 1.0;
for (; less(Value(i_78145), n3_78142, 2); (i_78145 = (i_78145 + 1.0))) {
(void)({ const Value t188303 = P14_78137; ({ const Value t188304[] = {glue({TX(2295), Value(((num(x_78138) - (num(w_78140) / 2.0)) + 1.0)), TX(25), Value(({ double t188306 = (num(y_78139) - (num(h4_78141) / 2.0)); (t188306 + ({ double t188305 = (i_78145 * num(h4_78141)); (t188305 / num(add(n3_78142, Value(1.0)))); })); })), TX(2300), Value((num(w_78140) - 2.0))}), Value(0.5), TX(2318), Value(0.5)}; invoke(t188303, NM(156), SITE(119492), t188304, uint32_t(4)); }); });
} }
(void)({ const Value t188307 = P14_78137; ({ const Value t188308[] = {glue({TX(2295), x_78138, TX(25), Value(((num(y_78139) - (num(h4_78141) / 2.0)) + 1.0)), TX(2301), Value((num(h4_78141) - 2.0))}), Value(0.5), TX(2318), Value(0.55)}; invoke(t188307, NM(156), SITE(119493), t188308, uint32_t(4)); }); });
(void)({ const Value t188309 = P14_78137; ({ const Value t188310[] = {b_78144, Value(0.6), rim4_78143, Value(0.9)}; invoke(t188309, NM(156), SITE(119494), t188310, uint32_t(4)); }); });
return undefined;
}
// rear 113078
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78255 = c[0]; 
Value D9_78256 = ({ const Value t189370[] = {G.B24_3386}; call(G.sym_3368, undefined, t189370, uint32_t(1)); });
(void)({ const Value t189371 = P14_78255; ({ const Value t189372[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t189371, NM(513), SITE(119931), t189372, uint32_t(3)); }); });
(void)({ const Value t189373[] = {P14_78255, Value(124.0), Value(14.0), Value(35.0)}; call(G.under5_3374, undefined, t189373, uint32_t(4)); });
(void)({ const Value t189374 = P14_78255; ({ const Value t189375[] = {({ const Value t189376[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box6_3371, undefined, t189376, uint32_t(5)); }), TX(1408)}; invoke(t189374, NM(169), SITE(119932), t189375, uint32_t(2)); }); });
(void)({ const Value t189377 = P14_78255; ({ const Value t189378[] = {({ const Value t189379[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3370, undefined, t189379, uint32_t(3)); }), TX(1407)}; invoke(t189377, NM(169), SITE(119933), t189378, uint32_t(2)); }); });
(void)({ const Value t189380 = P14_78255; ({ const Value t189381[] = {({ const Value t189382[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_3370, undefined, t189382, uint32_t(3)); }), TX(1408)}; invoke(t189380, NM(169), SITE(119934), t189381, uint32_t(2)); }); });
(void)({ const Value t189383 = P14_78255; ({ const Value t189384[] = {({ const Value t189385[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3370, undefined, t189385, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t189383, NM(1709), SITE(119935), t189384, uint32_t(4)); }); });
(void)({ const Value t189386 = P14_78255; ({ const Value t189387[] = {D9_78256}; invoke(t189386, NM(154), SITE(119936), t189387, uint32_t(1)); }); });
(void)({ const Value t189388[] = {P14_78255, D9_78256, Value(90.0), Value(33.0), Value(131.4)}; call(G.round11_3372, undefined, t189388, uint32_t(5)); });
Value W6_78257 = TX(10411);
(void)({ const Value t189389[] = {P14_78255, W6_78257, TX(10412), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_3375, undefined, t189389, uint32_t(6)); });
(void)({ const Value t189390 = P14_78255; ({ const Value t189391[] = {W6_78257, Value(1.0), TX(2336), Value(0.95)}; invoke(t189390, NM(156), SITE(119937), t189391, uint32_t(4)); }); });
(void)({ const Value t189392 = P14_78255; ({ const Value t189393[] = {W6_78257, Value(0.3), TX(2299), Value(0.4)}; invoke(t189392, NM(156), SITE(119938), t189393, uint32_t(4)); }); });
(void)({ const Value t189394 = P14_78255; ({ const Value t189395[] = {TX(10413), Value(0.5), TX(1400), Value(0.5)}; invoke(t189394, NM(1709), SITE(119939), t189395, uint32_t(4)); }); });
(void)({ const Value t189396 = P14_78255; ({ const Value t189397[] = {TX(10414), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.25)})})}; invoke(t189396, NM(1710), SITE(119940), t189397, uint32_t(4)); }); });
Value L2_78258 = TX(10415);
(void)({ const Value t189398 = P14_78255; ({ const Value t189399[] = {L2_78258, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.35), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t189398, NM(192), SITE(119941), t189399, uint32_t(4)); }); });
(void)({ const Value t189400 = P14_78255; ({ const Value t189401[] = {TX(10416), Value(0.5), TX(2299), Value(0.85)}; invoke(t189400, NM(1709), SITE(119942), t189401, uint32_t(4)); }); });
(void)({ const Value t189402 = P14_78255; ({ const Value t189403[] = {TX(10417), Value(0.5), TX(1400), Value(0.3)}; invoke(t189402, NM(1709), SITE(119943), t189403, uint32_t(4)); }); });
Value T4_78259 = ({ const Value t189404[] = {TX(10418)}; call(G.sym_3368, undefined, t189404, uint32_t(1)); });
(void)({ const Value t189405 = P14_78255; ({ const Value t189406[] = {T4_78259, TX(1400), Value(0.5)}; invoke(t189405, NM(154), SITE(119944), t189406, uint32_t(3)); }); });
(void)({ const Value t189407 = P14_78255; ({ const Value t189408[] = {T4_78259, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.3), TX(1400), Value(0.1)}), listed({Value(0.42), TX(1339), Value(0.3)}), listed({Value(0.47), TX(1400), Value(0.5)}), listed({Value(0.75), TX(1400), Value(0.25)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t189407, NM(192), SITE(119945), t189408, uint32_t(4)); }); });
(void)({ const Value t189409 = P14_78255; ({ const Value t189410[] = {TX(10419), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t189409, NM(1710), SITE(119946), t189410, uint32_t(4)); }); });
(void)({ const Value t189411 = P14_78255; ({ const Value t189412[] = {TX(10420), Value(1.5), TX(1407), Value(1.0)}; invoke(t189411, NM(1709), SITE(119947), t189412, uint32_t(4)); }); });
(void)({ const Value t189413 = P14_78255; ({ const Value t189414[] = {TX(10421), Value(0.3), TX(2299), Value(0.5)}; invoke(t189413, NM(1709), SITE(119948), t189414, uint32_t(4)); }); });
for (Walk t189415(listed({Value(53.2), Value(62.4), Value(71.6)})); t189415.next();) { Value x_78261 = t189415.now();
{

(void)({ const Value t189416 = P14_78255; ({ const Value t189417[] = {f13271(0.5, x_78261), TX(1407)}; invoke(t189416, NM(169), SITE(119949), t189417, uint32_t(2)); }); });
(void)({ const Value t189418 = P14_78255; ({ const Value t189419[] = {f13271(0.6, x_78261), Value(0.3), TX(2299), Value(0.7)}; invoke(t189418, NM(1709), SITE(119950), t189419, uint32_t(4)); }); });
(void)({ const Value t189420 = P14_78255; ({ const Value t189421[] = {f13271((-0.7), x_78261), TX(1408)}; invoke(t189420, NM(169), SITE(119951), t189421, uint32_t(2)); }); });
(void)({ const Value t189422 = P14_78255; ({ const Value t189423[] = {TX(23), f13271((-1.0), x_78261), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t189422, NM(217), SITE(119952), t189423, uint32_t(3)); }); });
(void)({ const Value t189424 = P14_78255; ({ const Value t189425[] = {glue({TX(2295), add(x_78261, Value(1.0)), TX(10422), add(x_78261, Value(6.2)), TX(10423)}), Value(0.3), TX(8024), Value(0.7)}; invoke(t189424, NM(1709), SITE(119953), t189425, uint32_t(4)); }); });
}
}
(void)({ const Value t189426 = P14_78255; ({ const Value t189427[] = {({ const Value t189428[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_3370, undefined, t189428, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t189426, NM(154), SITE(119954), t189427, uint32_t(3)); }); });
(void)({ const Value t189429 = P14_78255; ({ const Value t189430[] = {({ const Value t189431[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_3370, undefined, t189431, uint32_t(3)); }), TX(2336)}; invoke(t189429, NM(154), SITE(119955), t189430, uint32_t(2)); }); });
(void)({ const Value t189432 = P14_78255; ({ const Value t189433[] = {({ const Value t189434[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_3370, undefined, t189434, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t189432, NM(154), SITE(119956), t189433, uint32_t(3)); }); });
(void)({ const Value t189435 = P14_78255; ({ const Value t189436[] = {({ const Value t189437[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_3370, undefined, t189437, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t189435, NM(154), SITE(119957), t189436, uint32_t(3)); }); });
(void)({ const Value t189438 = P14_78255; ({ const Value t189439[] = {({ const Value t189440[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3370, undefined, t189440, uint32_t(3)); }), TX(1407)}; invoke(t189438, NM(154), SITE(119958), t189439, uint32_t(2)); }); });
(void)({ const Value t189441 = P14_78255; ({ const Value t189442[] = {({ const Value t189443[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3370, undefined, t189443, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t189441, NM(156), SITE(119959), t189442, uint32_t(4)); }); });
(void)({ const Value t189444 = P14_78255; ({ const Value t189445[] = {({ const Value t189446[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_3370, undefined, t189446, uint32_t(3)); }), TX(2318)}; invoke(t189444, NM(154), SITE(119960), t189445, uint32_t(2)); }); });
(void)({ const Value t189447 = P14_78255; ({ const Value t189448[] = {({ const Value t189449[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_3370, undefined, t189449, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t189447, NM(156), SITE(119961), t189448, uint32_t(4)); }); });
(void)({ const Value t189450 = P14_78255; ({ const Value t189451[] = {({ const Value t189452[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3370, undefined, t189452, uint32_t(3)); }), TX(2304)}; invoke(t189450, NM(154), SITE(119962), t189451, uint32_t(2)); }); });
(void)({ const Value t189453 = P14_78255; ({ const Value t189454[] = {({ const Value t189455[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3370, undefined, t189455, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t189453, NM(156), SITE(119963), t189454, uint32_t(4)); }); });
(void)({ const Value t189456 = P14_78255; ({ const Value t189457[] = {({ const Value t189458[] = {TX(10424)}; call(G.sym_3368, undefined, t189458, uint32_t(1)); }), TX(1400), Value(0.35)}; invoke(t189456, NM(154), SITE(119964), t189457, uint32_t(3)); }); });
(void)({ const Value t189459 = P14_78255; ({ const Value t189460[] = {({ const Value t189461[] = {TX(10424)}; call(G.sym_3368, undefined, t189461, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.7), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.7)})})}; invoke(t189459, NM(192), SITE(119965), t189460, uint32_t(4)); }); });
(void)({ const Value t189462 = P14_78255; ({ const Value t189463[] = {TX(10425), TX(2304)}; invoke(t189462, NM(169), SITE(119966), t189463, uint32_t(2)); }); });
(void)({ const Value t189464 = P14_78255; ({ const Value t189465[] = {TX(10426), Value(0.5), TX(2318), Value(0.7)}; invoke(t189464, NM(1709), SITE(119967), t189465, uint32_t(4)); }); });
(void)({ const Value t189466 = P14_78255; ({ const Value t189467[] = {({ const Value t189468[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box6_3371, undefined, t189468, uint32_t(5)); }), TX(1408)}; invoke(t189466, NM(154), SITE(119968), t189467, uint32_t(2)); }); });
(void)({ const Value t189469 = P14_78255; ({ const Value t189470[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t189469, NM(542), SITE(119969), t189470, uint32_t(4)); }); });
(void)({ const Value t189471 = P14_78255; ({ const Value t189472[] = {({ const Value t189473[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3370, undefined, t189473, uint32_t(3)); }), TX(1407)}; invoke(t189471, NM(169), SITE(119970), t189472, uint32_t(2)); }); });
(void)({ const Value t189474 = P14_78255; ({ const Value t189475[] = {({ const Value t189476[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3370, undefined, t189476, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t189474, NM(1709), SITE(119971), t189475, uint32_t(4)); }); });
(void)({ const Value t189477 = P14_78255; ({ const Value t189478[] = {TX(2329), ({ const Value t189479[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_3370, undefined, t189479, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t189477, NM(217), SITE(119972), t189478, uint32_t(3)); }); });
Value M6_78260 = ({ const Value t189480[] = {TX(10427)}; call(G.sym_3368, undefined, t189480, uint32_t(1)); });
(void)({ const Value t189481 = P14_78255; ({ const Value t189482[] = {M6_78260, TX(1407)}; invoke(t189481, NM(154), SITE(119973), t189482, uint32_t(2)); }); });
(void)({ const Value t189483 = P14_78255; ({ const Value t189484[] = {M6_78260, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2299), Value(0.75)}), listed({Value(0.16), TX(2318), Value(0.7)}), listed({Value(0.3), TX(1551), Value(0.5)}), listed({Value(0.42), TX(2299), Value(0.5)}), listed({Value(0.5), TX(1551), Value(0.7)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t189483, NM(192), SITE(119974), t189484, uint32_t(4)); }); });
(void)({ const Value t189485 = P14_78255; ({ const Value t189486[] = {M6_78260, Value(0.4), TX(2299), Value(0.8)}; invoke(t189485, NM(156), SITE(119975), t189486, uint32_t(4)); }); });
(void)({ const Value t189487 = P14_78255; ({ const Value t189488[] = {({ const Value t189489[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_3370, undefined, t189489, uint32_t(3)); }), TX(2318)}; invoke(t189487, NM(169), SITE(119976), t189488, uint32_t(2)); }); });
return undefined;
}
// front 113592
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78359 = c[0]; 
Value D9_78360 = ({ const Value t190273[] = {G.F11_3393}; call(G.sym_3368, undefined, t190273, uint32_t(1)); }); Value up6_78361 = ({ const Value t190278 = ({ const Value t190274 = get(get(P14_78359, NM(80), SITE(120286)), NM(451), SITE(120287)); truthy(t190274) ? t190274 : Value(equal(get(get(P14_78359, NM(80), SITE(120288)), NM(180), SITE(120289)), TX(8001))); }); truthy(t190278) ? t190278 : Value(less(({ Value t190276; t190276 = ({ const Value t190277 = get(get(P14_78359, NM(80), SITE(120290)), NM(180), SITE(120291)); if (t190277.none()) goto L190275; get(t190277, NM(423), SITE(120292)); }); L190275: t190276; }), Value(0.0), 1)); });
(void)({ const Value t190279 = P14_78359; ({ const Value t190280[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t190279, NM(513), SITE(120293), t190280, uint32_t(3)); }); });
(void)({ const Value t190281 = P14_78359; ({ const Value t190282[] = {D9_78360}; invoke(t190281, NM(154), SITE(120294), t190282, uint32_t(1)); }); });
(void)({ const Value t190283[] = {P14_78359, D9_78360, Value(84.5), Value(18.0), Value(126.8)}; call(G.round11_3372, undefined, t190283, uint32_t(5)); });
Value W6_78362 = TX(10601);
(void)({ const Value t190284[] = {P14_78359, W6_78362, TX(10602), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t190284, uint32_t(6)); });
(void)({ const Value t190285 = P14_78359; ({ const Value t190286[] = {({ const Value t190287[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box6_3371, undefined, t190287, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t190285, NM(154), SITE(120295), t190286, uint32_t(3)); }); });
(void)({ const Value t190288 = P14_78359; ({ const Value t190289[] = {TX(10603), Value(0.9), TX(1408), Value(1.0)}; invoke(t190288, NM(156), SITE(120296), t190289, uint32_t(4)); }); });
(void)({ const Value t190290 = P14_78359; ({ const Value t190291[] = {TX(10604), Value(0.9), TX(1408), Value(1.0)}; invoke(t190290, NM(156), SITE(120297), t190291, uint32_t(4)); }); });
Value N8_78363 = TX(10605);
(void)({ const Value t190292 = P14_78359; ({ const Value t190293[] = {N8_78363, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.4), TX(1339), Value(0.28)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t190292, NM(192), SITE(120298), t190293, uint32_t(4)); }); });
(void)({ const Value t190294 = P14_78359; ({ const Value t190295[] = {TX(10606), Value(0.5), TX(2299), Value(0.8)}; invoke(t190294, NM(1709), SITE(120299), t190295, uint32_t(4)); }); });
(void)({ const Value t190296 = P14_78359; ({ const Value t190297[] = {TX(10607), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t190296, NM(1710), SITE(120300), t190297, uint32_t(4)); }); });
(void)({ const Value t190298 = P14_78359; ({ const Value t190299[] = {TX(10608), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1430), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190298, NM(192), SITE(120301), t190299, uint32_t(4)); }); });
(void)({ const Value t190300 = P14_78359; ({ const Value t190301[] = {TX(10609), TX(1408)}; invoke(t190300, NM(154), SITE(120302), t190301, uint32_t(2)); }); });
(void)({ const Value t190302 = P14_78359; ({ const Value t190303[] = {TX(10610), Value(0.4), TX(2299), Value(0.6)}; invoke(t190302, NM(156), SITE(120303), t190303, uint32_t(4)); }); });
(void)({ const Value t190304 = P14_78359; ({ const Value t190305[] = {TX(10611), Value(0.55), TX(2299), Value(0.85)}; invoke(t190304, NM(156), SITE(120304), t190305, uint32_t(4)); }); });
(void)({ const Value t190306 = P14_78359; ({ const Value t190307[] = {TX(10612), Value(0.45), TX(2299), Value(0.8)}; invoke(t190306, NM(1709), SITE(120305), t190307, uint32_t(4)); }); });
if (truthy(up6_78361)) {
{
(void)({ const Value t190308 = P14_78359; ({ const Value t190309[] = {TX(10613), TX(1408)}; invoke(t190308, NM(169), SITE(120306), t190309, uint32_t(2)); }); });
(void)({ const Value t190310 = P14_78359; ({ const Value t190311[] = {TX(10614)}; invoke(t190310, NM(169), SITE(120307), t190311, uint32_t(1)); }); });
(void)({ const Value t190312 = P14_78359; ({ const Value t190313[] = {({ const Value t190314[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box6_3371, undefined, t190314, uint32_t(5)); }), TX(2336)}; invoke(t190312, NM(169), SITE(120308), t190313, uint32_t(2)); }); });
(void)({ const Value t190315 = P14_78359; ({ const Value t190316[] = {TX(166), ({ const Value t190317[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box6_3371, undefined, t190317, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t190315, NM(217), SITE(120309), t190316, uint32_t(3)); }); });
{ double x_78367 = 50.6;
for (; (x_78367 < 67.0); (void)(x_78367 = (x_78367 + 1.9))) {
(void)({ const Value t190319 = P14_78359; ({ const Value t190320[] = {glue({TX(2295), Value(x_78367), TX(10615)}), Value(0.22), TX(2318), Value(0.5)}; invoke(t190319, NM(1709), SITE(120310), t190320, uint32_t(4)); }); });
} }
}
}
Value L2_78364 = TX(10616);
(void)({ const Value t190321 = P14_78359; ({ const Value t190322[] = {L2_78364, TX(1408)}; invoke(t190321, NM(169), SITE(120311), t190322, uint32_t(2)); }); });
(void)({ const Value t190323 = P14_78359; ({ const Value t190324[] = {TX(8000), TX(10617), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t190323, NM(217), SITE(120312), t190324, uint32_t(3)); }); });
for (Walk t190325(listed({Value(52.8), Value(53.9)})); t190325.next();) { Value y_78368 = t190325.now();
(void)({ const Value t190326 = P14_78359; ({ const Value t190327[] = {glue({TX(10618), add(y_78368, Value(0.4)), TX(10619), Value((num(y_78368) - 0.1))}), Value(0.25), TX(2318), Value(0.7)}; invoke(t190326, NM(1709), SITE(120313), t190327, uint32_t(4)); }); });
}
Value S37_78365 = TX(10620);
(void)({ const Value t190328 = P14_78359; ({ const Value t190329[] = {S37_78365, TX(2304)}; invoke(t190328, NM(154), SITE(120314), t190329, uint32_t(2)); }); });
(void)({ const Value t190330 = P14_78359; ({ const Value t190331[] = {S37_78365, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t190330, NM(192), SITE(120315), t190331, uint32_t(4)); }); });
(void)({ const Value t190332 = P14_78359; ({ const Value t190333[] = {TX(10621), Value(0.5), TX(1408), Value(0.8)}; invoke(t190332, NM(156), SITE(120316), t190333, uint32_t(4)); }); });
(void)({ const Value t190334 = P14_78359; ({ const Value t190335[] = {TX(10622), Value(0.5), TX(1408), Value(0.8)}; invoke(t190334, NM(156), SITE(120317), t190335, uint32_t(4)); }); });
(void)({ const Value t190336 = P14_78359; ({ const Value t190337[] = {S37_78365, Value(0.4), TX(2299), Value(0.7)}; invoke(t190336, NM(156), SITE(120318), t190337, uint32_t(4)); }); });
(void)({ const Value t190338 = P14_78359; ({ const Value t190339[] = {TX(1711), ({ const Value t190340[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box6_3371, undefined, t190340, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t190338, NM(217), SITE(120319), t190339, uint32_t(3)); }); });
{ double x_78369 = 48.0;
for (; (x_78369 < 66.0); (void)(x_78369 = (x_78369 + 2.0))) {
(void)({ const Value t190342 = P14_78359; ({ const Value t190343[] = {glue({TX(2295), Value(x_78369), TX(10623)}), Value(0.22), TX(2299), Value(0.28)}; invoke(t190342, NM(1709), SITE(120320), t190343, uint32_t(4)); }); });
} }
(void)({ const Value t190344 = P14_78359; ({ const Value t190345[] = {TX(10624), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.45)})})}; invoke(t190344, NM(1710), SITE(120321), t190345, uint32_t(4)); }); });
Value M6_78366 = TX(10625);
(void)({ const Value t190346 = P14_78359; ({ const Value t190347[] = {M6_78366, TX(1408)}; invoke(t190346, NM(154), SITE(120322), t190347, uint32_t(2)); }); });
for (Walk t190348(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t190348.next();) { Value x_78370 = t190348.now();
(void)({ const Value t190349 = P14_78359; ({ const Value t190350[] = {glue({TX(2295), x_78370, TX(10626)}), Value(0.8), TX(2304), Value(1.0)}; invoke(t190349, NM(156), SITE(120323), t190350, uint32_t(4)); }); });
}
(void)({ const Value t190351 = P14_78359; ({ const Value t190352[] = {TX(10627), TX(1430)}; invoke(t190351, NM(154), SITE(120324), t190352, uint32_t(2)); }); });
(void)({ const Value t190353 = P14_78359; ({ const Value t190354[] = {TX(10627), TX(1400), Value(0.55)}; invoke(t190353, NM(154), SITE(120325), t190354, uint32_t(3)); }); });
(void)({ const Value t190355 = P14_78359; ({ const Value t190356[] = {M6_78366, Value(0.45), TX(2299), Value(0.7)}; invoke(t190355, NM(156), SITE(120326), t190356, uint32_t(4)); }); });
(void)({ const Value t190357 = P14_78359; ({ const Value t190358[] = {TX(10628), TX(1408)}; invoke(t190357, NM(169), SITE(120327), t190358, uint32_t(2)); }); });
(void)({ const Value t190359 = P14_78359; ({ const Value t190360[] = {({ const Value t190361[] = {TX(10629)}; call(G.sym_3368, undefined, t190361, uint32_t(1)); }), TX(1408)}; invoke(t190359, NM(154), SITE(120328), t190360, uint32_t(2)); }); });
(void)({ const Value t190362 = P14_78359; ({ const Value t190363[] = {({ const Value t190364[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box6_3371, undefined, t190364, uint32_t(5)); }), TX(1408)}; invoke(t190362, NM(154), SITE(120329), t190363, uint32_t(2)); }); });
(void)({ const Value t190365 = P14_78359; ({ const Value t190366[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t190365, NM(542), SITE(120330), t190366, uint32_t(4)); }); });
return undefined;
}
// mirror8 113988
Value w13324(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78558 = c[0]; Value x_78559 = c[1]; Value y_78560 = c[2]; Value t190966 = c[3]; if (t190966.undef()) t190966 = Value(25.0); Value w_78561 = t190966; Value t190967 = c[4]; if (t190967.undef()) t190967 = Value(6.4); Value h4_78562 = t190967; 
(void)(y_78560 = add(y_78560, Value(7.0)));
(void)({ const Value t190968 = P14_78558; ({ const Value t190969[] = {({ const Value t190970[] = {x_78559, y_78560, w_78561, h4_78562, Value(2.4)}; call(G.rr_3402, undefined, t190970, uint32_t(5)); }), TX(1408)}; invoke(t190968, NM(154), SITE(120572), t190969, uint32_t(2)); }); });
(void)({ const Value t190971 = P14_78558; ({ const Value t190972[] = {({ const Value t190973[] = {add(x_78559, Value(1.0)), add(y_78560, Value(1.0)), Value((num(w_78561) - 2.0)), Value((num(h4_78562) - 2.0)), Value(1.8)}; call(G.rr_3402, undefined, t190973, uint32_t(5)); }), y_78560, add(y_78560, h4_78562), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t190971, NM(192), SITE(120573), t190972, uint32_t(4)); }); });
(void)({ const Value t190974 = P14_78558; ({ const Value t190975[] = {glue({TX(2295), Value((num(add(x_78559, Value((num(w_78561) / 2.0)))) - 1.4)), TX(25), Value((num(add(y_78560, h4_78562)) - 0.5)), TX(10723)}), TX(1408)}; invoke(t190974, NM(154), SITE(120574), t190975, uint32_t(2)); }); });
return undefined;
}
// draw 115684
Value w13383(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78916 = c[0]; 
Value s2_78917 = TX(11310);
(void)({ const Value t193914 = P14_78916; ({ const Value t193915[] = {s2_78917, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t193914, NM(169), SITE(121704), t193915, uint32_t(2)); }); });
(void)({ const Value t193916 = P14_78916; ({ const Value t193917[] = {s2_78917, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t193916, NM(1710), SITE(121705), t193917, uint32_t(4)); }); });
(void)({ const Value t193918 = P14_78916; ({ const Value t193919[] = {s2_78917, Value(0.35), TX(1408), Value(0.8)}; invoke(t193918, NM(1709), SITE(121706), t193919, uint32_t(4)); }); });
for (Walk t193920(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t193920.next();) { Value y_78920 = t193920.now();
(void)({ const Value t193921 = P14_78916; ({ const Value t193922[] = {({ const Value t193923[] = {Value(11.0), y_78920, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_3402, undefined, t193923, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t193921, NM(154), SITE(121707), t193922, uint32_t(2)); }); });
}
Value l_78918 = TX(11311);
(void)({ const Value t193924 = P14_78916; ({ const Value t193925[] = {l_78918, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t193924, NM(154), SITE(121708), t193925, uint32_t(2)); }); });
(void)({ const Value t193926 = P14_78916; ({ const Value t193927[] = {l_78918, Value(0.4), TX(1408), Value(0.8)}; invoke(t193926, NM(156), SITE(121709), t193927, uint32_t(4)); }); });
(void)({ const Value t193928[] = {P14_78916, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_3413, undefined, t193928, uint32_t(5)); });
Value b_78919 = TX(11312);
(void)({ const Value t193929 = P14_78916; ({ const Value t193930[] = {b_78919, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t193929, NM(154), SITE(121710), t193930, uint32_t(2)); }); });
(void)({ const Value t193931 = P14_78916; ({ const Value t193932[] = {b_78919, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t193931, NM(192), SITE(121711), t193932, uint32_t(4)); }); });
(void)({ const Value t193933 = P14_78916; ({ const Value t193934[] = {b_78919, Value(0.45), TX(1408), Value(0.85)}; invoke(t193933, NM(156), SITE(121712), t193934, uint32_t(4)); }); });
(void)({ const Value t193935 = P14_78916; ({ const Value t193936[] = {({ const Value t193937[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_3403, undefined, t193937, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t193935, NM(156), SITE(121713), t193936, uint32_t(4)); }); });
return undefined;
}
// fold 119283
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79878 = c[0]; Value d_79879 = c[1]; Value t200550 = c[2]; if (t200550.undef()) t200550 = Value(0.34); Value a2_79880 = t200550; Value t200551 = c[3]; if (t200551.undef()) t200551 = Value(1.1); Value w_79881 = t200551; 
return (truthy(get(get(P14_79878, NM(80), SITE(124133)), NM(355), SITE(124134))) ? ({ const Value t200552 = P14_79878; ({ const Value t200553[] = {d_79879, Value((num(w_79881) * 0.34)), (truthy(({ const Value t200554[] = {P14_79878}; call(G.pale_3484, undefined, t200554, uint32_t(1)); })) ? TX(1408) : TX(1551)), Value((num(a2_79880) * (truthy(({ const Value t200555[] = {P14_79878}; call(G.pale_3484, undefined, t200555, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t200552, NM(1709), SITE(124130), t200553, uint32_t(4)); }); }) : (truthy(({ const Value t200560[] = {P14_79878}; call(G.pale_3484, undefined, t200560, uint32_t(1)); })) ? ({ const Value t200556 = P14_79878; ({ const Value t200557[] = {d_79879, Value((num(w_79881) * 0.9)), TX(1408), Value((num(a2_79880) * 0.62))}; invoke(t200556, NM(1709), SITE(124131), t200557, uint32_t(4)); }); }) : ({ const Value t200558 = P14_79878; ({ const Value t200559[] = {d_79879, w_79881, TX(1551), Value((num(a2_79880) * 0.8))}; invoke(t200558, NM(1709), SITE(124132), t200559, uint32_t(4)); }); })));
}
// free 119915
Value w13592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_80283 = c[0]; 
if (truthy(m3_80283)) {
(void)({ const Value t201526 = get(self, NM(3002), SITE(124320)); ({ const Value t201527[] = {listed({TX(4344), get(m3_80283, NM(1), SITE(124321))})}; invoke(t201526, NM(5), SITE(124322), t201527, uint32_t(1)); }); });
}
return undefined;
}
// sh 120575
Value w13665(const Call& c) { (void)c;     Value c2_80527 = c[0]; Value k_80528 = c[1]; 
return ({ const Value t202357 = c2_80527; ({ const Value t202358[] = {Value(function(w13666, "", 1, {k_80528}, 2))}; invoke(t202357, NM(41), SITE(125203), t202358, uint32_t(1)); }); });
}
// step 121649
Value w13744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81115 = c[0]; Value K_81116 = c[1]; Value st4_81117 = c[2]; 
Value w_81118 = get(A3_81115, NM(32), SITE(126319)); Value land_81119 = get(K_81116, NM(62), SITE(126320)); Value s2_81120 = get(st4_81117, NM(81), SITE(126321)); Value v_81121 = ({ const Value t203727 = get(st4_81117, NM(141), SITE(126322)); truthy(t203727) ? t203727 : Value(0.0); }); Value time_81122 = ({ const Value t203728 = get(st4_81117, NM(94), SITE(126323)); truthy(t203728) ? t203728 : Value(0.0); }); Value L2_81123 = get(K_81116, NM(190), SITE(126324)); Value here3_81124 = get(K_81116, NM(91), SITE(126325)); Value off3_81125 = ({ const Value t203729 = get(st4_81117, NM(820), SITE(126326)); truthy(t203729) ? t203729 : Value(0.0); }); Value len_81126 = ({ const Value t203730 = get(st4_81117, NM(11), SITE(126327)); truthy(t203730) ? t203730 : Value(4.5); }); bool xmas_81127 = (less(get(K_81116, NM(301), SITE(126328)), Value(332.0), 1) && less(get(K_81116, NM(301), SITE(126329)), Value(359.0), 0)); Value dt_81128 = ({ const Value t203731[] = {Value((num(time_81122) - num(({ const Value t203732 = get(self, NM(94), SITE(126330)); !t203732.none() ? t203732 : time_81122; })))), Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t203731, uint32_t(3)); });
(void)({ const Value t203733 = time_81122; set(self, NM(94), t203733, SITE(126331)); t203733; });
(void)({ const Value t203734 = dt_81128; set(self, NM(2273), t203734, SITE(126332)); t203734; });
Value race_81129 = ({ const Value t203736 = get(w_81118, NM(63), SITE(126333)); !truthy(t203736) ? t203736 : ({ const Value t203735 = get(st4_81117, NM(63), SITE(126334)); truthy(t203735) ? t203735 : Value(object()); }); }); Value R3_81130 = ({ Value t203738; t203738 = ({ const Value t203739 = race_81129; if (t203739.none()) goto L203737; get(t203739, NM(1682), SITE(126335)); }); L203737: t203738; });
if (truthy(race_81129)) {
{
Value q2_81136 = ({ const Value t203741 = self; Value t203740 = get(t203741, NM(3060), SITE(126336)); if (!truthy(t203740)) { t203740 = made(SHAPE(1936), {Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t203741, NM(3060), t203740, SITE(126337)); } t203740; });
if (truthy(R3_81130)) {
(void)({ const Value t203742 = global(NM(2), SITE(126338)); ({ const Value t203743[] = {q2_81136, made(SHAPE(1937), {get(R3_81130, NM(9), SITE(126339)), get(R3_81130, NM(990), SITE(126340)), ({ const Value t203744 = get(R3_81130, NM(510), SITE(126341)); truthy(t203744) ? t203744 : Value(0.0); }), ({ const Value t203745 = get(R3_81130, NM(141), SITE(126342)); truthy(t203745) ? t203745 : Value(0.0); }), ({ double t203753 = ({ Value t203748 = ({ Value t203746 = get(get(w_81118, NM(63), SITE(126343)), NM(81), SITE(126344)); add(t203746, get(R3_81130, NM(1680), SITE(126345))); }); (num(t203748) - (num(lengthOf(({ Value t203747 = G.ART_1119; element(t203747, get(R3_81130, NM(9), SITE(126346))); }), SITE(126347))) / 2.0)); }); add(Value(t203753), ({ const Value t203752 = ({ Value t203750; t203750 = get(({ const Value t203751 = get(R3_81130, NM(1412), SITE(126348)); if (t203751.none()) goto L203749; get(t203751, NM(571), SITE(126349)); }), NM(339), SITE(126350)); L203749: t203750; }); truthy(t203752) ? t203752 : Value(0.0); })); }), get(R3_81130, NM(1412), SITE(126351))})}; invoke(t203742, NM(400), SITE(126352), t203743, uint32_t(2)); }); });
}
if (truthy(({ const Value t203763 = get(q2_81136, NM(3061), SITE(126353)); !truthy(t203763) ? t203763 : Value(({ Value t203762 = get(q2_81136, NM(1205), SITE(126354)); !equal(t203762, ({ Value t203761 = add(({ Value t203755; t203755 = ({ const Value t203756 = R3_81130; if (t203756.none()) goto L203754; get(t203756, NM(9), SITE(126355)); }); L203754: t203755; }), TX(102)); add(t203761, ({ Value t203758; t203758 = ({ const Value t203760 = ({ const Value t203759 = R3_81130; if (t203759.none()) goto L203757; get(t203759, NM(990), SITE(126356)); }); if (t203760.none()) goto L203757; get(t203760, NM(99), SITE(126357)); }); L203757: t203758; })); })); })); }))) {
(void)({ const Value t203764 = null; set(q2_81136, NM(3061), t203764, SITE(126358)); t203764; });
}
(void)({ const Value t203773 = ({ Value t203772 = add(({ Value t203766; t203766 = ({ const Value t203767 = R3_81130; if (t203767.none()) goto L203765; get(t203767, NM(9), SITE(126359)); }); L203765: t203766; }), TX(102)); add(t203772, ({ Value t203769; t203769 = ({ const Value t203771 = ({ const Value t203770 = R3_81130; if (t203770.none()) goto L203768; get(t203770, NM(990), SITE(126360)); }); if (t203771.none()) goto L203768; get(t203771, NM(99), SITE(126361)); }); L203768: t203769; })); }); set(q2_81136, NM(1205), t203773, SITE(126362)); t203773; });
(void)({ const Value t203774 = made(SHAPE(1938), {(truthy(R3_81130) ? listed({q2_81136}) : Value(array())), Value(0.0), made(SHAPE(1939), {Value(0.0)}), made(SHAPE(509), {Value(false)})}); set(self, NM(798), t203774, SITE(126363)); t203774; });
}
} else {
(void)({ Value t203776; t203776 = ({ const Value t203777 = get(w_81118, NM(1362), SITE(126364)); if (t203777.none()) goto L203775; ({ const Value t203778[] = {made(SHAPE(350), {Value((less(get(get(land_81119, NM(555), SITE(126365)), NM(892), SITE(126366)), Value(0.5), 1) && less(get(get(land_81119, NM(555), SITE(126367)), NM(1364), SITE(126368)), Value(2.0), 0))), s2_81120, v_81121, time_81122, len_81126, get(L2_81123, NM(179), SITE(126369)), here3_81124, get(K_81116, NM(301), SITE(126370)), get(get(land_81119, NM(555), SITE(126371)), NM(156), SITE(126372)), get(land_81119, NM(1297), SITE(126373))})}; invoke(t203777, NM(370), SITE(126374), t203778, uint32_t(1)); }); }); L203775: t203776; });
}
if (!truthy(race_81129)) {
(void)({ const Value t203779 = s2_81120; set(get(land_81119, NM(555), SITE(126375)), NM(81), t203779, SITE(126376)); t203779; });
}
Value T4_81131 = (truthy(race_81129) ? get(self, NM(798), SITE(126377)) : ({ const Value t203783 = ({ const Value t203780 = get(land_81119, NM(555), SITE(126378)); ({ const Value t203781[] = {made(SHAPE(351), {s2_81120, v_81121, time_81122, get(L2_81123, NM(179), SITE(126379)), ({ const Value t203782 = get(st4_81117, NM(555), SITE(126380)); !t203782.none() ? t203782 : Value(1.0); }), get(st4_81117, NM(395), SITE(126381)), made(SHAPE(352), {G.ART_1119}), Value(less(off3_81125, Value(0.4), 1)), off3_81125, made(SHAPE(353), {get(K_81116, NM(1134), SITE(126382)), get(K_81116, NM(1338), SITE(126383))}), get(st4_81117, NM(1366), SITE(126384)), len_81126, get(st4_81117, NM(93), SITE(126385)), get(st4_81117, NM(1367), SITE(126386)), made(SHAPE(354), {get(K_81116, NM(300), SITE(126387)), Value(xmas_81127)}), Value(true), Value(900.0)})}; invoke(t203780, NM(370), SITE(126388), t203781, uint32_t(1)); }); }); set(self, NM(798), t203783, SITE(126389)); t203783; }));
if (!truthy(race_81129)) {
(void)({ const Value t203784 = get(land_81119, NM(1370), SITE(126390)); ({ const Value t203785[] = {made(SHAPE(355), {s2_81120, v_81121, get(st4_81117, NM(819), SITE(126391)), time_81122, get(st4_81117, NM(414), SITE(126392)), len_81126, off3_81125, Value(((!!truthy(({ Value t203787; t203787 = ({ const Value t203788 = get(st4_81117, NM(414), SITE(126393)); if (t203788.none()) goto L203786; get(t203788, NM(496), SITE(126394)); }); L203786: t203787; })) && (std::fabs(num(v_81121)) < 0.3)) && less(off3_81125, Value(9.0), 1))), made(SHAPE(354), {get(K_81116, NM(300), SITE(126395)), Value(xmas_81127)})})}; invoke(t203784, NM(370), SITE(126396), t203785, uint32_t(1)); }); });
}
Value out7_81132 = get(T4_81131, NM(892), SITE(126397)); Value side7_81133 = add(Value((-num(({ const Value t203789[] = {({ const Value t203790 = w_81118; ({ const Value t203791[] = {s2_81120}; invoke(t203790, NM(87), SITE(126398), t203791, uint32_t(1)); }); }), out7_81132}; call(G.oursAt_41, undefined, t203789, uint32_t(2)); })))), off3_81125);
Value vs_81134 = (less(dt_81128, Value(0.0), 1) ? Value(((num(side7_81133) - num(get(self, NM(77), SITE(126399)))) / num(dt_81128))) : ({ const Value t203792 = get(self, NM(3062), SITE(126400)); truthy(t203792) ? t203792 : Value(0.0); }));
(void)({ const Value t203793 = side7_81133; set(self, NM(77), t203793, SITE(126401)); t203793; });
if (less(dt_81128, Value(0.0), 1)) {
{
Value va_81137 = ({ const Value t203794[] = {vs_81134, Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t203794, uint32_t(3)); }); Value lat2_81138 = ({ Value t203800 = ({ const Value t203795[] = {Value(((num(va_81137) - num(({ const Value t203796 = get(self, NM(3062), SITE(126402)); truthy(t203796) ? t203796 : Value(0.0); }))) / num(dt_81128))), Value((-14.0)), Value(14.0)}; call(G.clamp_25, undefined, t203795, uint32_t(3)); }); add(t203800, Value(({ double t203799 = (num(v_81121) * num(v_81121)); (t203799 * num(get(({ const Value t203797 = get(A3_81115, NM(1405), SITE(126403)); ({ const Value t203798[] = {s2_81120, Value(object())}; invoke(t203797, NM(6), SITE(126404), t203798, uint32_t(2)); }); }), NM(107), SITE(126405)))); }))); }); Value a2_81139 = ({ const Value t203801[] = {Value(((num(v_81121) - num(({ const Value t203802 = get(self, NM(141), SITE(126406)); !t203802.none() ? t203802 : v_81121; }))) / num(dt_81128))), Value((-14.0)), Value(14.0)}; call(G.clamp_25, undefined, t203801, uint32_t(3)); });
(void)({ const Value t203807 = ({ Value t203806 = ({ const Value t203803 = get(self, NM(3062), SITE(126407)); truthy(t203803) ? t203803 : Value(0.0); }); add(t203806, Value(({ double t203805 = (num(va_81137) - num(({ const Value t203804 = get(self, NM(3062), SITE(126408)); truthy(t203804) ? t203804 : Value(0.0); }))); (t203805 * Jmin(1.0, (num(dt_81128) * 14.0))); }))); }); set(self, NM(3062), t203807, SITE(126409)); t203807; });
(void)({ const Value t203808 = self; const Value t203810 = get(t203808, NM(2532), SITE(126410)); const Value t203811 = add(t203810, Value(({ double t203812 = (num(a2_81139) - num(get(self, NM(2532), SITE(126411)))); (t203812 * Jmin(1.0, (num(dt_81128) * 6.0))); }))); set(t203808, NM(2532), t203811, SITE(126412)); t203811; });
(void)({ const Value t203813 = v_81121; set(self, NM(141), t203813, SITE(126413)); t203813; });
(void)({ const Value t203814 = self; const Value t203816 = get(t203814, NM(516), SITE(126414)); const Value t203817 = add(t203816, Value(({ double t203820 = ({ Value t203819 = ({ const Value t203818[] = {Value((num(lat2_81138) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp_25, undefined, t203818, uint32_t(3)); }); (num(t203819) - num(get(self, NM(516), SITE(126415)))); }); (t203820 * Jmin(1.0, (num(dt_81128) * 7.0))); }))); set(t203814, NM(516), t203817, SITE(126416)); t203817; });
(void)({ const Value t203821 = self; const Value t203823 = get(t203821, NM(608), SITE(126417)); const Value t203824 = add(t203823, Value(({ double t203827 = ({ Value t203826 = ({ const Value t203825[] = {Value((num(get(self, NM(2532), SITE(126418))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp_25, undefined, t203825, uint32_t(3)); }); (num(t203826) - num(get(self, NM(608), SITE(126419)))); }); (t203827 * Jmin(1.0, (num(dt_81128) * 6.0))); }))); set(t203821, NM(608), t203824, SITE(126420)); t203824; });
}
}
{
Value a2_81140 = ({ Value t203836 = ({ const Value t203828[] = {Value(std::fabs(num(v_81121))), Value(38.0), Value(88.0)}; call(G.ease_28, undefined, t203828, uint32_t(3)); }); add(t203836, Value(({ double t203835 = (0.5 * num(({ const Value t203829[] = {Value((num(({ const Value t203833 = ({ Value t203831; t203831 = ({ const Value t203832 = get(T4_81131, NM(802), SITE(126421)); if (t203832.none()) goto L203830; get(t203832, NM(1109), SITE(126422)); }); L203830: t203831; }); truthy(t203833) ? t203833 : Value(0.0); })) * 1.4))}; call(G.clamp_25, undefined, t203829, uint32_t(1)); }))); (t203835 * num(({ const Value t203834[] = {Value(std::fabs(num(v_81121))), Value(3.0), Value(12.0)}; call(G.ease_28, undefined, t203834, uint32_t(3)); }))); }))); });
(void)({ const double t203838 = ({ double t203837 = (num(a2_81140) * 0.011); (t203837 * f13745(61.0, time_81122)); }); set(self, NM(3059), Value(t203838), SITE(126423)); t203838; });
(void)({ const double t203840 = ({ double t203839 = (num(a2_81140) * 0.0024); (t203839 * f13745(43.0, time_81122)); }); set(self, NM(3058), Value(t203840), SITE(126424)); t203840; });
}
Value me__81135 = ({ const Value t203842 = self; Value t203841 = get(t203842, NM(1204), SITE(126425)); if (!truthy(t203841)) { t203841 = Value(object()); set(t203842, NM(1204), t203841, SITE(126426)); } t203841; });
(void)({ double t203848 = (0.28 * num(len_81126)); double t203849 = ({ double t203845 = (num(v_81121) * num(v_81121)); (t203845 * num(get(({ const Value t203843 = get(A3_81115, NM(1405), SITE(126427)); ({ const Value t203844[] = {s2_81120, Value(object())}; invoke(t203843, NM(6), SITE(126428), t203844, uint32_t(2)); }); }), NM(107), SITE(126429)))); }); f4116(me__81135, s2_81120, side7_81133, Value(1.0), t203848, dt_81128, t203849, Value(0.0), ({ const Value t203846 = G.BIKES2_3573; ({ const Value t203847[] = {get(st4_81117, NM(9), SITE(126430))}; invoke(t203846, NM(10), SITE(126431), t203847, uint32_t(1)); }); }), undefined); });
(void)({ const Value t203850 = get(me__81135, NM(819), SITE(126432)); set(self, NM(335), t203850, SITE(126433)); t203850; });
if (truthy(({ const Value t203851 = G.BIKES2_3573; ({ const Value t203852[] = {get(st4_81117, NM(9), SITE(126434))}; invoke(t203851, NM(10), SITE(126435), t203852, uint32_t(1)); }); }))) {
(void)({ const Value t203853 = get(me__81135, NM(516), SITE(126436)); set(self, NM(516), t203853, SITE(126437)); t203853; });
}
return side7_81133;
}
// function 122378
Value w13822(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_81541 = c.fn->held_()[0];  Value v2_81624 = c[0]; Value k_81625 = c[1]; 
return Value((num(({ const Value t205369[] = {Value((num(element(lit6_81541, k_81625)) / Jmax(0.04, num(v2_81624)))), Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t205369, uint32_t(3)); })) * 0.74));
}
// wedge 122857
Value w13886(const Call& c) { (void)c;     Value p_81949 = c[0]; Value x_81950 = c[1]; Value y_81951 = c[2]; Value r0_81952 = c[3]; Value r12_81953 = c[4]; Value a2_81954 = c[5]; Value b_81955 = c[6]; Value c2_81956 = c[7]; 
Value q2_81957 = get(p_81949, NM(0), SITE(128398));
(void)({ const Value t206016 = c2_81956; set(q2_81957, NM(49), t206016, SITE(128399)); t206016; });
(void)({ const Value t206017 = q2_81957; invoke(t206017, NM(132), SITE(128400), nullptr, uint32_t(0)); });
(void)({ const Value t206018 = q2_81957; ({ const Value t206019[] = {x_81950, y_81951, r12_81953, a2_81954, b_81955}; invoke(t206018, NM(146), SITE(128401), t206019, uint32_t(5)); }); });
(void)({ const Value t206020 = q2_81957; ({ const Value t206021[] = {x_81950, y_81951, r0_81952, b_81955, a2_81954, Value(true)}; invoke(t206020, NM(146), SITE(128402), t206021, uint32_t(6)); }); });
(void)({ const Value t206022 = q2_81957; invoke(t206022, NM(137), SITE(128403), nullptr, uint32_t(0)); });
(void)({ const Value t206023 = q2_81957; invoke(t206023, NM(134), SITE(128404), nullptr, uint32_t(0)); });
return undefined;
}
// side7 123119
Value f13906(Value v_82043, Value p_82042) { 
(void)({ const Value t206202 = listed({listed({TX(12662), Value(((num(get(v_82043, NM(1439), SITE(128555))) - 40.0) / 90.0)), Value(less(get(v_82043, NM(1439), SITE(128556)), Value(116.0), 1)), Value((-1.0))}), listed({TX(190), get(v_82043, NM(414), SITE(128557)), Value(less(get(v_82043, NM(414), SITE(128558)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t206203[] = {Value(function(w13907, "", 1, {p_82042}, 2))}; invoke(t206202, NM(12), SITE(128559), t206203, uint32_t(1)); }); });
return undefined;
}
// g 123833
Value w13988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82503 = c[0]; Value stops2_82504 = c[1]; Value t207192 = c[2]; if (t207192.undef()) t207192 = Value(0.0); Value o_82505 = t207192; 
const Value t207195 = listOf(({ const Value t207193 = self; ({ const Value t207194[] = {t_82503, o_82505}; invoke(t207193, NM(401), SITE(129451), t207194, uint32_t(2)); }); })); Value a2_82506 = element(t207195, 0.0); Value b_82507 = element(t207195, 1.0);
(void)({ const Value t207196 = get(self, NM(601), SITE(129452)); ({ const Value t207197[] = {({ const Value t207198 = self; ({ const Value t207199[] = {t_82503, Value(true), o_82505}; invoke(t207198, NM(755), SITE(129453), t207199, uint32_t(3)); }); }), a2_82506, b_82507, stops2_82504}; invoke(t207196, NM(192), SITE(129454), t207197, uint32_t(4)); }); });
return undefined;
}
// door 123988
Value w14022(const Call& c) { (void)c;     Value D9_82678 = c[0]; 
(void)({ const Value t207516 = D9_82678; ({ const Value t207517[] = {TX(12742), Value(0.4), TX(1408), Value(0.7)}; invoke(t207516, NM(156), SITE(129639), t207517, uint32_t(4)); }); });
Value I2_82679 = TX(12743);
(void)({ const Value t207518 = D9_82678; ({ const Value t207519[] = {I2_82679, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t207518, NM(154), SITE(129640), t207519, uint32_t(2)); }); });
(void)({ const Value t207520 = D9_82678; ({ const Value t207521[] = {I2_82679, listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t207520, NM(192), SITE(129641), t207521, uint32_t(2)); }); });
{ double b_82680 = 8.0;
for (; (b_82680 < 60.0); (void)(b_82680 = (b_82680 + 2.6))) {
(void)({ const Value t207523 = D9_82678; ({ const Value t207524[] = {listed({listed({Value(b_82680), Value(8.0)}), listed({Value((b_82680 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t207523, NM(156), SITE(129642), t207524, uint32_t(4)); }); });
} }
(void)({ const Value t207525 = D9_82678; ({ const Value t207526[] = {I2_82679, Value(0.4), TX(1408), Value(0.8)}; invoke(t207525, NM(306), SITE(129643), t207526, uint32_t(4)); }); });
(void)({ const Value t207527 = D9_82678; ({ const Value t207528[] = {({ const Value t207529 = D9_82678; ({ const Value t207530[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t207529, NM(204), SITE(129644), t207530, uint32_t(5)); }); }), TX(1408)}; invoke(t207527, NM(154), SITE(129645), t207528, uint32_t(2)); }); });
(void)({ const Value t207531 = D9_82678; ({ const Value t207532[] = {({ const Value t207533 = D9_82678; ({ const Value t207534[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t207533, NM(204), SITE(129646), t207534, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.2)}; invoke(t207531, NM(154), SITE(129647), t207532, uint32_t(4)); }); });
(void)({ const Value t207535 = D9_82678; ({ const Value t207536[] = {TX(12744), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t207535, NM(156), SITE(129648), t207536, uint32_t(5)); }); });
(void)({ const Value t207537 = D9_82678; ({ const Value t207538[] = {TX(12745), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t207537, NM(156), SITE(129649), t207538, uint32_t(5)); }); });
for (Walk t207539(listed({Value(27.0), Value(45.0)})); t207539.next();) { Value b_82681 = t207539.now();
(void)({ const Value t207540 = D9_82678; ({ const Value t207541[] = {({ const Value t207542 = D9_82678; ({ const Value t207543[] = {b_82681, Value(12.8), Value(0.9)}; invoke(t207542, NM(40), SITE(129650), t207543, uint32_t(3)); }); }), TX(2336), Value(1.0), Value(3.0)}; invoke(t207540, NM(154), SITE(129651), t207541, uint32_t(4)); }); });
}
(void)({ const Value t207544 = D9_82678; ({ const Value t207545[] = {TX(12746), Value(0.4), TX(1408), Value(0.7)}; invoke(t207544, NM(306), SITE(129652), t207545, uint32_t(4)); }); });
return undefined;
}
// hung 126003
Value w14168(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung2_3784;
}
// fires 126047
Value w14207(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_3727;
}
// function 126796
Value w14318(const Call& c) { (void)c;   const Value p_83485 = c.fn->held_()[0];  const Value t210656 = listOf(c[0]); Value a2_83487 = element(t210656, 0.0); Value w_83488 = element(t210656, 1.0); Value h4_83489 = element(t210656, 2.0); Value c2_83490 = element(t210656, 3.0); Value t_83491 = element(t210656, 4.0); 
(void)({ const Value t210657 = p_83485; ({ const Value t210658[] = {a2_83487, Value(0.0), w_83488, h4_83489, ({ const Value t210659 = p_83485; ({ const Value t210660[] = {a2_83487, Value(0.0), add(a2_83487, w_83488), Value(0.0), listed({Value(0.0), TX(4844)}), listed({Value(0.3), c2_83490}), listed({Value(1.0), TX(4223)})}; invoke(t210659, NM(192), SITE(131458), t210660, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t210657, NM(97), SITE(131459), t210658, uint32_t(7)); }); });
if (truthy(t_83491)) {
{
(void)({ const Value t210661 = p_83485; ({ const Value t210662[] = {add(a2_83487, Value(0.008)), Value((num(h4_83489) * 0.3)), Value((num(w_83488) - 0.016)), Value((num(h4_83489) * 0.36)), TX(3565), Value(0.0)}; invoke(t210661, NM(97), SITE(131460), t210662, uint32_t(6)); }); });
(void)({ const Value t210663 = p_83485; ({ const Value t210664[] = {t_83491, add(a2_83487, Value((num(w_83488) / 2.0))), Value((num(h4_83489) * 0.38)), Value((num(h4_83489) * 0.22)), TX(3710)}; invoke(t210663, NM(93), SITE(131461), t210664, uint32_t(5)); }); });
}
}
return undefined;
}
// function 126907
Value w14337(const Call& c) { (void)c;     Value p2_83550 = c[0]; 
(void)({ const Value t210845 = p2_83550; ({ const Value t210846[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2519)}; invoke(t210845, NM(97), SITE(131568), t210846, uint32_t(5)); }); });
return undefined;
}
// plan 127234
Value w14381(const Call& c) { (void)c;     Value i_83656 = c[0]; Value wide3_83657 = c[1]; Value G14_83658 = c[2]; 
return made(SHAPE(1984), {Value(array()), Value(object()), add(get(G14_83658, NM(99), SITE(131687)), Value(0.2)), Value((num(get(G14_83658, NM(509), SITE(131688))) - 0.5)), add(get(G14_83658, NM(507), SITE(131689)), Value(0.9)), add(get(G14_83658, NM(507), SITE(131690)), Value(1.4)), add(get(G14_83658, NM(507), SITE(131691)), Value(0.02))});
}
// X 129617
Value f14550(Value m3_84658, Value ox_84650, Value k_84652) { 
return add(ox_84650, Value((num(m3_84658) * num(k_84652))));
}
// T4 129683
Value f14554(Value p_84683, Value ox_84665, Value k_84667, Value y_84666, Box* m3_84676) { 
Value X_84684 = add(ox_84665, Value((num(element(p_84683, 0.0)) * num(k_84667)))); double Y_84685 = (num(y_84666) - (num(element(p_84683, 1.0)) * num(k_84667)));
return listed({({ double t214194 = ({ double t214193 = (num(element(m3_84676->v, 0.0)) * num(X_84684)); (t214193 + (num(element(m3_84676->v, 2.0)) * Y_84685)); }); add(Value(t214194), element(m3_84676->v, 4.0)); }), ({ double t214196 = ({ double t214195 = (num(element(m3_84676->v, 1.0)) * num(X_84684)); (t214195 + (num(element(m3_84676->v, 3.0)) * Y_84685)); }); add(Value(t214196), element(m3_84676->v, 5.0)); })});
}
Value w14554(const Call& c) { (void)c; const Value ox_84665 = c.fn->held_()[0]; const Value k_84667 = c.fn->held_()[1]; const Value y_84666 = c.fn->held_()[2]; Box* m3_84676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f14554(c[0], ox_84665, k_84667, y_84666, m3_84676)); }
// map 131208
Value w14676(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const Value menu_85505 = c.fn->held_()[0]; const Value x_85494 = c.fn->held_()[1]; const Value wide3_85501 = c.fn->held_()[2]; const Value w_85495 = c.fn->held_()[3]; const Value f3_85500 = c.fn->held_()[4]; const double crown3_85507 = num(c.fn->held_()[5]); const bool over18_85503 = truthy(c.fn->held_()[6]); const double mapH_85504 = num(c.fn->held_()[7]); const Value end_85498 = c.fn->held_()[8]; const Value FIN_85497 = c.fn->held_()[9]; const Value t_85491 = c.fn->held_()[10]; const Value rival_85492 = c.fn->held_()[11]; const Value h4_85496 = c.fn->held_()[12];   
if ((!truthy(menu_85505) && less(get(G.HUD_142, NM(1545), SITE(136389)), Value(2.0), 0))) {
{
(void)({ const Value t216498 = x_85494; invoke(t216498, NM(54), SITE(136390), nullptr, uint32_t(0)); });
double l_85534 = (truthy(wide3_85501) ? (num(w_85495) * 0.15) : (num(get(f3_85500, NM(156), SITE(136391))) - 6.0)); double r_85535 = (truthy(wide3_85501) ? (num(w_85495) * 0.19) : (num(get(f3_85500, NM(97), SITE(136392))) - 6.0));
(void)({ const Value t216499 = x_85494; ({ const Value t216500[] = {Value(l_85534), Value((crown3_85507 + (over18_85503 ? 4.0 : 0.0)))}; invoke(t216499, NM(153), SITE(136393), t216500, uint32_t(2)); }); });
(void)({ const Value t216501 = self; ({ const Value t216502[] = {x_85494, Value(((num(w_85495) - l_85534) - r_85535)), Value((truthy(wide3_85501) ? 42.0 : mapH_85504)), end_85498, FIN_85497, t_85491, rival_85492, ({ const Value t216503 = wide3_85501; truthy(t216503) ? t216503 : Value(over18_85503); })}; invoke(t216501, NM(41), SITE(136394), t216502, uint32_t(8)); }); });
(void)({ const Value t216504 = x_85494; invoke(t216504, NM(61), SITE(136395), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t216506 = ({ const Value t216505 = wide3_85501; !truthy(t216505) ? t216505 : Value(less(get(t_85491, NM(1681), SITE(136396)), Value(2.0), 3)); }); !truthy(t216506) ? t216506 : Value(less(get(G.HUD_142, NM(1545), SITE(136397)), Value(3.0), 0)); }))) {
(void)({ double t216514 = Jround(({ double t216508 = std::fabs(num(({ const Value t216507 = get(t_85491, NM(1739), SITE(136398)); truthy(t216507) ? t216507 : Value(0.0); }))); (t216508 * num(get(G.U_107, NM(107), SITE(136399)))); })); Value t216515 = get(G.U_107, NM(86), SITE(136400)); Value t216516 = ({ Value t216511 = get(f3_85500, NM(156), SITE(136401)); add(t216511, Value((truthy(({ const Value t216509 = get(get(global(NM(30), SITE(136402)), NM(31), SITE(136403)), NM(43), SITE(136404)); ({ const Value t216510[] = {TX(4601)}; invoke(t216509, NM(2207), SITE(136405), t216510, uint32_t(1)); }); })) ? 165.0 : 0.0))); }); Value t216517 = add(({ double t216512 = ((num(h4_85496) - num(get(f3_85500, NM(3282), SITE(136406)))) - mapH_85504); add(Value(t216512), get(f3_85500, NM(1086), SITE(136407))); }), Value(26.0)); f21(x_85494, t_85491, t216514, t216515, t216516, t216517, Value((less(get(t_85491, NM(2254), SITE(136408)), Value(0.0), 1) && ({ Value t216513 = get(t_85491, NM(28), SITE(136409)); less(t216513, Value((num(get(t_85491, NM(2254), SITE(136410))) * 0.985)), 1); })))); });
}
return undefined;
}
// pre 131554
Value w14709(const Call& c) { (void)c;     Value id_85662 = c[0]; 
return (truthy(id_85662) ? glue({TX(13312), id_85662, TX(2621)}) : TX(13313));
}
// list 131561
Value w14715(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216881 = get(G.D7_3933, NM(83), SITE(136740)); ({ const Value t216882[] = {Value(function(w14716, "", 1, {}, 2))}; invoke(t216881, NM(41), SITE(136741), t216882, uint32_t(1)); }); });
}
// f3 131803
Value w14748(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_85742 = num(c.fn->held_()[0]); const Value to_85743 = c.fn->held_()[1]; const Value side7_85722 = c.fn->held_()[2]; const Value at11_85721 = c.fn->held_()[3];   
(void)f14745(side7_85722);
if (truthy(d_85742)) {
{
(void)({ const Value t217101 = get(self, NM(3283), SITE(136965)); ({ const Value t217102[] = {to_85743}; invoke(t217101, NM(887), SITE(136966), t217102, uint32_t(1)); }); });
(void)({ const Value t217103 = self; ({ const Value t217104[] = {to_85743}; invoke(t217103, NM(425), SITE(136967), t217104, uint32_t(1)); }); });
}
} else {
(void)f14744(0.0, MISSING, at11_85721);
}
return undefined;
}
// love 132280
Value w14800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217604 = ({ Value t217603 = G.LOVE_3957; element(t217603, ({ const Value t217602[] = {get(self, NM(898), SITE(137530))}; call(G.bodyOf_158, undefined, t217602, uint32_t(1)); })); }); !t217604.none() ? t217604 : Value(0.5); });
}
// function 132652
Value w14825(const Call& c) { Globals& G = *now_; (void)c;     Value v_85944 = c[0]; 
return ({ const Value t218056 = get(v_85944, NM(184), SITE(137932)); !truthy(t218056) ? t218056 : Value(!truthy(({ const Value t218054 = G.SAD_3961; ({ const Value t218055[] = {get(v_85944, NM(1960), SITE(137933))}; invoke(t218054, NM(10), SITE(137934), t218055, uint32_t(1)); }); }))); });
}
// function 132890
Value w14856(const Call& c) { (void)c;   const Value many4_86058 = c.fn->held_()[0];  Value v2_86066 = c[0]; 
return Value(equal(get(v2_86066, NM(184), SITE(138422)), many4_86058));
}
// function 133259
Value w14918(const Call& c) { Globals& G = *now_; (void)c;     Value e_86225 = c[0]; 
return Value(({ double t219181 = ({ Value t219178 = ({ Value t219174 = ({ const Value t219173[] = {e_86225, TX(1879), TX(13489), TX(148)}; call(G.at9_3975, undefined, t219173, uint32_t(4)); }); add(t219174, Value((0.7 * num(get(e_86225, NM(1582), SITE(138969)))))); }); (num(t219178) * num(({ Value t219177 = ({ const Value t219175 = e_86225; ({ const Value t219176[] = {Value((-7.0)), Value(0.0)}; invoke(t219175, NM(350), SITE(138970), t219176, uint32_t(2)); }); }); add(t219177, Value((0.3 * num(get(e_86225, NM(292), SITE(138971)))))); }))); }); (t219181 * num(({ const Value t219179 = e_86225; ({ const Value t219180[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t219179, NM(368), SITE(138972), t219180, uint32_t(3)); }); }))); }));
}
// function 133420
Value w15068(const Call& c) { (void)c;     Value e_86375 = c[0]; 
return Value(({ double t220304 = ({ double t220303 = ({ Value t220300 = ({ const Value t220298 = e_86375; ({ const Value t220299[] = {TX(1708), TX(1654), TX(191)}; invoke(t220298, NM(6), SITE(139490), t220299, uint32_t(3)); }); }); (num(t220300) * num(get(e_86375, NM(292), SITE(139491)))); }); (t220303 * num(({ const Value t220301 = e_86375; ({ const Value t220302[] = {Value(345.0), Value(55.0)}; invoke(t220301, NM(368), SITE(139492), t220302, uint32_t(2)); }); }))); }); (t220304 * double(less(get(e_86375, NM(155), SITE(139493)), Value(1800.0), 0))); }));
}
// function 133424
Value w15072(const Call& c) { Globals& G = *now_; (void)c;     Value e_86379 = c[0]; 
return Value(({ double t220348 = ({ Value t220346 = ({ Value t220344 = ({ Value t220342 = ({ const Value t220339[] = {e_86379, TX(1767)}; call(G.at9_3975, undefined, t220339, uint32_t(2)); }); add(t220342, ({ const Value t220340 = e_86379; ({ const Value t220341[] = {TX(6888), Value(5000.0)}; invoke(t220340, NM(2053), SITE(139515), t220341, uint32_t(2)); }); })); }); add(t220344, Value((equal(get(e_86379, NM(62), SITE(139516)), TX(12)) ? (0.4 * num(({ const Value t220343[] = {e_86379, TX(13548), TX(7215)}; call(G.at9_3975, undefined, t220343, uint32_t(3)); }))) : 0.0))); }); (num(t220346) * num(({ const Value t220345[] = {e_86379}; call(G.week_3977, undefined, t220345, uint32_t(1)); }))); }); (t220348 * num(({ const Value t220347[] = {e_86379, Value(11.0), Value(15.5)}; call(G.hours_3976, undefined, t220347, uint32_t(3)); }))); }));
}
// spl 133786
Value w15287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_86629 = c[0]; Value x_86630 = c[1]; Value z_86631 = c[2]; Value t221723 = c[3]; if (t221723.undef()) t221723 = Value(0.0); Value h4_86632 = t221723; 
Value e_86633 = get(self, NM(586), SITE(140305)); double d_86634 = Jmax(5.0, Jhypot({(num(x_86630) - num(get(self, NM(1680), SITE(140306)))), num(z_86631), num(h4_86632)})); double low9_86635 = (less(h4_86632, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t221732 = ({ double t221730 = ({ double t221729 = (num(L2_86629) - (20.0 * std::log10(d_86634))); (t221729 - (low9_86635 * Jmin(9.0, (d_86634 * (truthy(({ const Value t221728 = ({ const Value t221724 = get(e_86633, NM(3425), SITE(140307)); ({ const Value t221725[] = {TX(1708)}; invoke(t221724, NM(10), SITE(140308), t221725, uint32_t(1)); }); }); truthy(t221728) ? t221728 : ({ const Value t221726 = get(e_86633, NM(3425), SITE(140309)); ({ const Value t221727[] = {TX(7380)}; invoke(t221726, NM(10), SITE(140310), t221727, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t221730 - (truthy(get(e_86633, NM(3428), SITE(140311))) ? (Jmin(7.0, (1.5 + (d_86634 * 0.008))) * low9_86635) : 0.0)); }); (t221732 - (3.0 * num(({ const Value t221731[] = {Value(((num(get(e_86633, NM(237), SITE(140312))) - 4.0) / 8.0))}; call(G.lim4_3994, undefined, t221731, uint32_t(1)); })))); }));
}
// worth 133875
Value w15292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86654 = c[0]; 
Value V3_86655 = element(G.VOX_4001, v_86654); Value e_86656 = get(self, NM(586), SITE(140453)); Value m3_86657 = element(V3_86655, 7.0);
if ((!truthy(({ const Value t221873 = element(V3_86655, 0.0); ({ const Value t221874[] = {get(e_86656, NM(62), SITE(140454))}; invoke(t221873, NM(241), SITE(140455), t221874, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t221875 = self; ({ const Value t221876[] = {v_86654}; invoke(t221875, NM(3438), SITE(140456), t221876, uint32_t(1)); }); }), SITE(140457))))) {
return Value(0.0);
}
Value w_86658 = ({ const Value t221877 = V3_86655; const Value t221878 = element(t221877, Value(6.0)); ({ const Value t221879[] = {e_86656}; call(t221878, t221877, t221879, uint32_t(1)); }); });
if (!less(w_86658, Value(0.015), 1)) {
return Value(0.0);
}
Value wet6_86659 = ({ const Value t221880[] = {Value((num(get(e_86656, NM(69), SITE(140458))) * 2.2))}; call(G.lim4_3994, undefined, t221880, uint32_t(1)); });
(void)(w_86658 = Value(({ Value t221882 = w_86658; (num(t221882) * (1.0 - (num(wet6_86659) * (1.0 - num(({ const Value t221881 = get(m3_86657, NM(69), SITE(140459)); !t221881.none() ? t221881 : Value(1.0); })))))); })));
if (less(get(e_86656, NM(201), SITE(140460)), Value(0.2), 1)) {
(void)(w_86658 = Value((num(w_86658) * 0.35)));
}
if (truthy(({ const Value t221883 = get(e_86656, NM(3428), SITE(140461)); !truthy(t221883) ? t221883 : Value(equal(get(m3_86657, NM(3439), SITE(140462)), Value(1.0))); }))) {
(void)(w_86658 = Value((num(w_86658) * 0.35)));
}
(void)(w_86658 = Value(({ Value t221886 = w_86658; (num(t221886) * (1.0 - ({ Value t221885 = ({ const Value t221884[] = {Value(((num(get(e_86656, NM(237), SITE(140463))) - 7.0) / 6.0))}; call(G.lim4_3994, undefined, t221884, uint32_t(1)); }); (num(t221885) * (truthy(get(m3_86657, NM(3439), SITE(140464))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_86658)));
}
// landOf2 134316
Value w15351(const Call& c) { Globals& G = *now_; (void)c;     Value l_86912 = c[0]; 
return (truthy(({ const Value t222748 = G.LANDS3_4012; ({ const Value t222749[] = {l_86912}; invoke(t222748, NM(241), SITE(141310), t222749, uint32_t(1)); }); })) ? l_86912 : ({ const Value t222747 = element(G.ALSO_4013, l_86912); truthy(t222747) ? t222747 : TX(12); }));
}
// toEar 135042
Value w15431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_87175 = c[0]; Value z_87176 = c[1]; Value who4_87177 = c[2]; 
double d_87178 = Jmax(1.0, Jhypot(num(dx_87175), num(z_87176)));
return Value((!truthy(get(self, NM(330), SITE(142357))) ? (num(dx_87175) / d_87178) : ({ double t223808 = (((-num(get(self, NM(330), SITE(142353)))) * num(z_87176)) / d_87178); (t223808 * num((truthy(who4_87177) ? ({ const Value t223806 = who4_87177; Value t223805 = get(t223806, NM(764), SITE(142354)); if (!truthy(t223805)) { t223805 = Value((less(({ const Value t223807 = self; invoke(t223807, NM(1274), SITE(142356), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t223806, NM(764), t223805, SITE(142355)); } t223805; }) : Value(1.0)))); })));
}
// function 135230
Value w15444(const Call& c) { (void)c;   const Value b_87265 = c.fn->held_()[0];  Value q2_87276 = c[0]; 
return Value(({ Value t224142 = element(q2_87276, 0.0); equal(t224142, get(b_87265, NM(107), SITE(142668))); }));
}
// function 135445
Value w15464(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_87390 = c.fn->held_()[0]; const Value b_87391 = c.fn->held_()[1]; const Value a2_87375 = c.fn->held_()[2];  Value q3_87397 = c[0]; Value i_87398 = c[1]; 
return ({ const Value t224487 = get(q3_87397, NM(590), SITE(142977)); ({ const Value t224488[] = {Value((equal(k_87390, TX(798)) ? (0.8 + (0.3 * num(({ const Value t224489[] = {Value(31.0), i_87398, Value((num(get(self, NM(93), SITE(142978))) / 19.0))}; call(G.noise_30, undefined, t224489, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t224497 = ((-0.12) + (0.5 * num(({ const Value t224490[] = {add(Value(31.0), lengthOf(k_87390, SITE(142979))), i_87398, Value(({ double t224492 = (700.0 * num(get(b_87391, NM(1983), SITE(142980)))); (t224492 + ({ Value t224491 = get(self, NM(93), SITE(142981)); (num(t224491) / (6.5 + (2.0 * num(i_87398)))); })); }))}; call(G.noise_30, undefined, t224490, uint32_t(3)); })))); (t224497 - (1.6 * num(({ const Value t224493[] = {Value(((num(({ const Value t224494[] = {add(Value(57.0), lengthOf(k_87390, SITE(142982))), i_87398, Value(({ double t224496 = (900.0 * num(get(b_87391, NM(1983), SITE(142983)))); (t224496 + ({ Value t224495 = get(self, NM(93), SITE(142984)); (num(t224495) / (23.0 + (6.0 * num(i_87398)))); })); }))}; call(G.noise_30, undefined, t224494, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4007, undefined, t224493, uint32_t(1)); })))); }))))), a2_87375, Value(0.7)}; invoke(t224487, NM(3378), SITE(142985), t224488, uint32_t(3)); }); });
}
// function 135812
Value w15521(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_87564 = c.fn->held_()[0];  Value q2_87572 = c[0]; 
return lengthOf(({ const Value t224983 = self; ({ const Value t224984[] = {q2_87572, fig_87564}; invoke(t224983, NM(1204), SITE(143406), t224984, uint32_t(2)); }); }), SITE(143407));
}
// stand 136490
Value w15587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87856 = c[0]; Value c2_87857 = c[1]; Value B8_87858 = c[2]; Value k_87859 = c[3]; Value box10_87860 = c[4]; Value foot7_87861 = c[5]; 
(void)({ const Value t225833[] = {c2_87857, B8_87858, Value((0.6 * num(k_87859)))}; call(foot7_87861, undefined, t225833, uint32_t(3)); });
(void)({ const Value t225834 = G.DARK9_4051; set(x_87856, NM(131), t225834, SITE(144164)); t225834; });
(void)({ const double t225835 = Jmax(1.5, (0.06 * num(k_87859))); set(x_87856, NM(135), Value(t225835), SITE(144165)); t225835; });
(void)({ const Value t225836 = x_87856; invoke(t225836, NM(132), SITE(144166), nullptr, uint32_t(0)); });
(void)({ const Value t225837 = x_87856; ({ const Value t225838[] = {Value((num(c2_87857) - (0.5 * num(k_87859)))), Value((num(B8_87858) - (0.05 * num(k_87859))))}; invoke(t225837, NM(139), SITE(144167), t225838, uint32_t(2)); }); });
(void)({ const Value t225839 = x_87856; ({ const Value t225840[] = {add(c2_87857, Value((0.5 * num(k_87859)))), Value((num(B8_87858) - (0.05 * num(k_87859))))}; invoke(t225839, NM(138), SITE(144168), t225840, uint32_t(2)); }); });
(void)({ const Value t225841 = x_87856; ({ const Value t225842[] = {add(c2_87857, Value((0.4 * num(k_87859)))), Value((num(B8_87858) - (0.05 * num(k_87859))))}; invoke(t225841, NM(139), SITE(144169), t225842, uint32_t(2)); }); });
(void)({ const Value t225843 = x_87856; ({ const Value t225844[] = {add(c2_87857, Value((0.4 * num(k_87859)))), Value((num(B8_87858) - (0.85 * num(k_87859))))}; invoke(t225843, NM(138), SITE(144170), t225844, uint32_t(2)); }); });
(void)({ const Value t225845 = x_87856; ({ const Value t225846[] = {add(c2_87857, Value((0.28 * num(k_87859)))), Value((num(B8_87858) - (0.85 * num(k_87859))))}; invoke(t225845, NM(138), SITE(144171), t225846, uint32_t(2)); }); });
(void)({ const Value t225847 = x_87856; invoke(t225847, NM(136), SITE(144172), nullptr, uint32_t(0)); });
(void)({ const Value t225848 = G.INK8_4047; set(x_87856, NM(49), t225848, SITE(144173)); t225848; });
for (Walk t225849(listed({Value((-0.48)), Value(0.48)})); t225849.next();) { Value d_87862 = t225849.now();
{
(void)({ const Value t225850 = x_87856; invoke(t225850, NM(132), SITE(144174), nullptr, uint32_t(0)); });
(void)({ const Value t225851 = x_87856; ({ const Value t225852[] = {add(c2_87857, Value((num(d_87862) * num(k_87859)))), Value((num(B8_87858) - (0.03 * num(k_87859)))), Value((0.05 * num(k_87859))), Value(0.0), Value(G.TAU63_4045)}; invoke(t225851, NM(146), SITE(144175), t225852, uint32_t(5)); }); });
(void)({ const Value t225853 = x_87856; invoke(t225853, NM(134), SITE(144176), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t225854[] = {Value((num(c2_87857) - (0.45 * num(k_87859)))), Value((num(B8_87858) - (1.02 * num(k_87859)))), Value((0.74 * num(k_87859))), Value((0.34 * num(k_87859))), TX(3603), G.INK8_4047, Value(0.9), Value(1.0)}; call(box10_87860, undefined, t225854, uint32_t(8)); });
(void)({ const Value t225855[] = {Value((num(c2_87857) - (0.42 * num(k_87859)))), Value((num(B8_87858) - (0.68 * num(k_87859)))), Value((0.66 * num(k_87859))), Value((0.13 * num(k_87859))), TX(3624), G.INK8_4047, Value(0.8), Value(1.5)}; call(box10_87860, undefined, t225855, uint32_t(8)); });
(void)({ const Value t225856[] = {Value((num(c2_87857) - (0.43 * num(k_87859)))), Value((num(B8_87858) - (1.17 * num(k_87859)))), Value((0.7 * num(k_87859))), Value((0.15 * num(k_87859))), TX(2397), G.INK8_4047, Value(0.8), Value(1.5)}; call(box10_87860, undefined, t225856, uint32_t(8)); });
{ double n3_87863 = 0.0;
for (; (n3_87863 < 6.0); (n3_87863 = (n3_87863 + 1.0))) {
{
(void)({ const Value t225858 = TX(2428); set(x_87856, NM(49), t225858, SITE(144177)); t225858; });
(void)({ const Value t225859 = x_87856; ({ const Value t225860[] = {Value(({ double t225861 = (num(c2_87857) - (0.38 * num(k_87859))); (t225861 + ((n3_87863 * 0.115) * num(k_87859))); })), Value((num(B8_87858) - (1.23 * num(k_87859)))), Value((0.035 * num(k_87859))), Value((0.06 * num(k_87859)))}; invoke(t225859, NM(235), SITE(144178), t225860, uint32_t(4)); }); });
}
} }
(void)({ const Value t225862 = TX(2397); set(x_87856, NM(49), t225862, SITE(144179)); t225862; });
(void)({ const Value t225863 = G.INK8_4047; set(x_87856, NM(131), t225863, SITE(144180)); t225863; });
(void)({ const Value t225864 = x_87856; invoke(t225864, NM(132), SITE(144181), nullptr, uint32_t(0)); });
(void)({ const Value t225865 = x_87856; ({ const Value t225866[] = {Value((num(c2_87857) - (0.47 * num(k_87859)))), Value((num(B8_87858) - (0.78 * num(k_87859)))), Value((0.1 * num(k_87859))), Value(0.0), Value(G.TAU63_4045)}; invoke(t225865, NM(146), SITE(144182), t225866, uint32_t(5)); }); });
(void)({ const Value t225867 = x_87856; invoke(t225867, NM(134), SITE(144183), nullptr, uint32_t(0)); });
(void)({ const Value t225868 = x_87856; invoke(t225868, NM(136), SITE(144184), nullptr, uint32_t(0)); });
return undefined;
}
// function 136894
Value w15611(const Call& c) { (void)c;   const Value b_88011 = c.fn->held_()[0]; const Value x_88002 = c.fn->held_()[1]; const Value k_88003 = c.fn->held_()[2];  Value h4_88036 = c[0]; Value n3_88037 = c[1]; 
for (Walk t226345(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t226345.next();) { const Value t226346 = listOf(t226345.now()); Value part_88038 = element(t226346, 0.0); Value al_88039 = element(t226346, 1.0);
{
(void)({ const Value t226348 = glue({TX(13673), Value(({ double t226347 = (num(al_88039) * num(add(n3_88037, Value(1.0)))); (t226347 * (0.85 - (0.3 * num(b_88011)))); })), TX(74)}); set(x_88002, NM(131), t226348, SITE(144563)); t226348; });
(void)({ const double t226349 = Jmax(0.7, (0.013 * num(k_88003))); set(x_88002, NM(135), Value(t226349), SITE(144564)); t226349; });
(void)({ const Value t226350 = x_88002; invoke(t226350, NM(132), SITE(144565), nullptr, uint32_t(0)); });
{ double i_88040 = 0.0;
for (; ({ double t226352 = i_88040; less(Value(t226352), lengthOf(h4_88036, SITE(144566)), 0); }); (void)(i_88040 = (i_88040 + 4.0))) {
{
const Value t226353 = listOf(listed({element(h4_88036, i_88040), element(h4_88036, (i_88040 + 1.0)), element(h4_88036, (i_88040 + 2.0)), element(h4_88036, (i_88040 + 3.0))})); Value a2_88041 = element(t226353, 0.0); Value c2_88042 = element(t226353, 1.0); Value w_88043 = element(t226353, 2.0); Value d_88044 = element(t226353, 3.0); double o_88045 = ((1.0 - num(part_88038)) / 2.0);
(void)({ const Value t226354 = x_88002; ({ const Value t226355[] = {add(a2_88041, Value((num(w_88043) * o_88045))), Value((num(c2_88042) - (num(d_88044) * o_88045)))}; invoke(t226354, NM(139), SITE(144567), t226355, uint32_t(2)); }); });
(void)({ const Value t226356 = x_88002; ({ const Value t226357[] = {add(a2_88041, Value((num(w_88043) * num(add(Value(o_88045), part_88038))))), Value((num(c2_88042) - (num(d_88044) * num(add(Value(o_88045), part_88038)))))}; invoke(t226356, NM(138), SITE(144568), t226357, uint32_t(2)); }); });
}
} }
(void)({ const Value t226358 = x_88002; invoke(t226358, NM(136), SITE(144569), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 137076
Value w15621(const Call& c) { (void)c;     Value h4_88115 = c[0]; 
return ({ const Value t226608 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t226609[] = {Value(function(w15622, "", 1, {h4_88115}, 2))}; invoke(t226608, NM(41), SITE(144794), t226609, uint32_t(1)); }); });
}
// word 137358
Value w15652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_88345 = get(self, NM(91), SITE(145232));
if (truthy(({ const bool t227115 = !truthy(h4_88345); t227115 ? Value(t227115) : get(self, NM(319), SITE(145233)); }))) {
return null;
}
return (less(get(h4_88345, NM(2699), SITE(145239)), Value(0.15), 1) ? TX(13679) : (less(get(h4_88345, NM(2679), SITE(145238)), Value(0.1), 1) ? TX(13680) : (less(get(h4_88345, NM(463), SITE(145237)), Value(0.3), 1) ? TX(13681) : (less(get(h4_88345, NM(1187), SITE(145236)), Value(0.1), 1) ? TX(13682) : (less(get(h4_88345, NM(1260), SITE(145235)), Value(0.02), 1) ? TX(13683) : (less(get(h4_88345, NM(237), SITE(145234)), Value((-4.0)), 0) ? TX(13684) : TX(13685)))))));
}
// end 137958
Value w15697(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* at11_88528 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_88529 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_88532 = c[0]; 
if (truthy(({ const Value t227795 = at11_88528->v; !truthy(t227795) ? t227795 : Value(({ Value t227794 = get(e_88532, NM(2220), SITE(145994)); equal(t227794, get(at11_88528->v, NM(1), SITE(145995))); })); }))) {
{
if ((!truthy(get(at11_88528->v, NM(1647), SITE(145996))) && (({ Value t227797 = ({ const Value t227796 = global(NM(997), SITE(145997)); invoke(t227796, NM(907), SITE(145998), nullptr, uint32_t(0)); }); (num(t227797) - num(get(at11_88528->v, NM(93), SITE(145999)))); }) < 300.0))) {
{
Value n3_88533 = ({ const Value t227798 = global(NM(997), SITE(146000)); invoke(t227798, NM(907), SITE(146001), nullptr, uint32_t(0)); });
if (((num(n3_88533) - num(tap_88529->v)) < 350.0)) {
{
(void)({ const double t227799 = Jmod(num(add(get(self, NM(1066), SITE(146002)), Value(1.0))), 3.0); set(self, NM(1066), Value(t227799), SITE(146003)); t227799; });
(void)(tap_88529->v = Value(0.0));
}
} else {
(void)(tap_88529->v = n3_88533);
}
}
}
(void)(at11_88528->v = null);
}
}
return undefined;
}
// need3 138505
Value f15760(Value A3_88789, Value x_88694) { 
return ({ const Value t228671 = A3_88789; ({ const Value t228672[] = {Value(function(w15761, "", 2, {x_88694}, 2)), Value((-9.0))}; invoke(t228671, NM(473), SITE(147151), t228672, uint32_t(2)); }); });
}
// codes 138624
Value w15775(const Call& c) { (void)c;     Value s2_88814 = c[0]; 
return (truthy(s2_88814) ? ({ const Value t228758 = s2_88814; ({ const Value t228759[] = {TX(25)}; invoke(t228758, NM(45), SITE(147238), t228759, uint32_t(1)); }); }) : Value(array()));
}
// plus 139767
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value v_89013 = c[0]; 
return ({ Value t229265 = (less(v_89013, Value(0.0), 1) ? TX(4405) : TX(26)); add(t229265, ({ const Value t229264[] = {v_89013}; call(G.money_4132, undefined, t229264, uint32_t(1)); })); });
}
// toRace 139880
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89080 = c[0]; Value c2_89081 = c[1]; 
Value q2_89082 = ({ const Value t229370[] = {c2_89081}; call(G.expected_4222, undefined, t229370, uint32_t(1)); }); Value l_89083 = f4385(s2_89080, c2_89081, q2_89082, ({ const Value t229371[] = {c2_89081, q2_89082}; call(G.trapOf_4220, undefined, t229371, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_89083, SITE(147746))) ? glue({TX(13800), ({ const Value t229374 = ({ const Value t229372 = l_89083; ({ const Value t229373[] = {Value(function(w15900, "", 1, {}, 2))}; invoke(t229372, NM(41), SITE(147744), t229373, uint32_t(1)); }); }); ({ const Value t229375[] = {TX(2677)}; invoke(t229374, NM(42), SITE(147745), t229375, uint32_t(1)); }); }), TX(2621)}) : TX(13801));
}
// title 140377
Value w15968(const Call& c) { (void)c;      
return TX(13828);
}
// text 140389
Value w16000(const Call& c) { Globals& G = *now_; (void)c;     Value r_89214 = c[0]; 
return glue({TX(13852), ({ const Value t229636[] = {({ const Value t229637[] = {r_89214}; call(G.he_4194, undefined, t229637, uint32_t(1)); })}; call(G.cap2_4196, undefined, t229636, uint32_t(1)); }), TX(13853)});
}
// function 142404
Value w16234(const Call& c) { Globals& G = *now_; (void)c;     Value x_89734 = c[0]; 
return ({ const Value t231530[] = {glue({TX(14291), ({ const Value t231531[] = {get(x_89734, NM(78), SITE(149619))}; call(G.the_4153, undefined, t231531, uint32_t(1)); })}), listed({TX(2607), get(x_89734, NM(1), SITE(149620))})}; call(G.go_4342, undefined, t231530, uint32_t(2)); });
}
// function 142467
Value w16293(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89829 = c.fn->held_()[0];  Value k_89835 = c[0]; 
return made(SHAPE(2301), {TX(2311), k_89835, Value(0.0), ({ const Value t232003[] = {k_89835}; call(G.carName_4149, undefined, t232003, uint32_t(1)); }), glue({({ const Value t232004[] = {({ const Value t232005[] = {s2_89829, k_89835}; call(G.newPrice_4214, undefined, t232005, uint32_t(2)); })}; call(G.money_4132, undefined, t232004, uint32_t(1)); }), TX(2582), (({ Value t232007 = ({ const Value t232006[] = {s2_89829, k_89835}; call(G.newPrice_4214, undefined, t232006, uint32_t(2)); }); less(t232007, get(s2_89829, NM(852), SITE(150067)), 1); }) ? TX(14408) : glue({lengthOf(element(G.PAINTS_1068, k_89835), SITE(150066)), TX(14409)}))}), listed({({ const Value t232008[] = {({ const Value t232009[] = {k_89835}; call(G.carName_4149, undefined, t232009, uint32_t(1)); }), listed({TX(14403), k_89835})}; call(G.go_4342, undefined, t232008, uint32_t(2)); })})});
}
// function 142474
Value w16299(const Call& c) { (void)c;     Value h4_89848 = c[0]; 
return get(h4_89848, NM(223), SITE(150183));
}
// far 142629
Value w16346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89938 = c[0]; 
return Value((Jmax(0.0, ({ Value t232382 = get(({ const Value t232381 = get(self, NM(3283), SITE(150544)); invoke(t232381, NM(3275), SITE(150545), nullptr, uint32_t(0)); }), NM(3140), SITE(150546)); (num(t232382) - num(get(r_89938, NM(127), SITE(150547)))); })) / 1000.0));
}
// function 143413
Value w16420(const Call& c) { (void)c;   const Value c2_90099 = c.fn->held_()[0];  Value p_90100 = c[0]; 
return ({ const Value t232798 = p_90100; ({ const Value t232799[] = {Value(0.0), Value(0.0), Value(function(w16421, "", 1, {c2_90099}, 2)), Value(0.0), Value(0.9)}; invoke(t232798, NM(404), SITE(151082), t232799, uint32_t(5)); }); });
}
// lathe 144261
Value w16564(const Call& c) { Globals& G = *now_; (void)c;     Value p_90408 = c[0]; Value t_90409 = c[1]; Value t233491 = c[2]; if (t233491.undef()) t233491 = Value(object()); Value s2_90410 = t233491; 
(void)({ const Value t233492 = p_90408; ({ const Value t233493[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t233492, NM(281), SITE(151767), t233493, uint32_t(3)); }); });
(void)({ const Value t233494 = p_90408; ({ const Value t233495[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t233496 = p_90408; ({ const Value t233497[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(14598)}), listed({Value(1.0), TX(14599)})}; invoke(t233496, NM(192), SITE(151768), t233497, uint32_t(6)); }); })}; invoke(t233494, NM(97), SITE(151769), t233495, uint32_t(5)); }); });
(void)({ const Value t233498 = p_90408; ({ const Value t233499[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(14600)}; invoke(t233498, NM(97), SITE(151770), t233499, uint32_t(5)); }); });
(void)({ const Value t233500 = p_90408; ({ const Value t233501[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(14600)}; invoke(t233500, NM(97), SITE(151771), t233501, uint32_t(5)); }); });
(void)({ const Value t233502 = p_90408; ({ const Value t233503[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_4438}; invoke(t233502, NM(80), SITE(151772), t233503, uint32_t(4)); }); });
(void)({ const Value t233504 = p_90408; ({ const Value t233505[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_4438}; invoke(t233504, NM(80), SITE(151773), t233505, uint32_t(4)); }); });
(void)({ const Value t233506 = p_90408; ({ const Value t233507[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(14601)}; invoke(t233506, NM(97), SITE(151774), t233507, uint32_t(5)); }); });
(void)({ const Value t233508 = p_90408; ({ const Value t233509[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(14602)}; invoke(t233508, NM(97), SITE(151775), t233509, uint32_t(5)); }); });
for (Walk t233510(listed({Value(0.12), Value(0.9)})); t233510.next();) { Value a2_90414 = t233510.now();
(void)({ const Value t233511 = p_90408; ({ const Value t233512[] = {a2_90414, Value(0.735), Value(0.12), Value(0.07), TX(14603)}; invoke(t233511, NM(97), SITE(151776), t233512, uint32_t(5)); }); });
}
(void)({ const Value t233513 = p_90408; ({ const Value t233514[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(14604)}; invoke(t233513, NM(97), SITE(151777), t233514, uint32_t(5)); }); });
(void)({ const Value t233515 = p_90408; ({ const Value t233516[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(14605), Value(0.008)}; invoke(t233515, NM(156), SITE(151778), t233516, uint32_t(3)); }); });
(void)({ const Value t233517 = p_90408; ({ const Value t233518[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t233519 = p_90408; ({ const Value t233520[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(14606)}), listed({Value(1.0), TX(14607)})}; invoke(t233519, NM(192), SITE(151779), t233520, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t233517, NM(97), SITE(151780), t233518, uint32_t(7)); }); });
(void)({ const Value t233521 = p_90408; ({ const Value t233522[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(14608), Value(1.0), Value(0.02)}; invoke(t233521, NM(97), SITE(151781), t233522, uint32_t(7)); }); });
(void)({ const Value t233523 = p_90408; ({ const Value t233524[] = {TX(14609), Value(0.19), Value(0.99), Value(0.036), TX(13105)}; invoke(t233523, NM(93), SITE(151782), t233524, uint32_t(5)); }); });
(void)({ const Value t233525 = p_90408; ({ const Value t233526[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_4425}; invoke(t233525, NM(80), SITE(151783), t233526, uint32_t(4)); }); });
(void)({ const Value t233527 = p_90408; ({ const Value t233528[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_4425}; invoke(t233527, NM(80), SITE(151784), t233528, uint32_t(4)); }); });
double w_90411 = (truthy(get(s2_90410, NM(335), SITE(151785))) ? (num(t_90409) * 31.0) : 0.4); double r_90412 = 0.062;
(void)({ const Value t233529 = p_90408; ({ const Value t233530[] = {Value(0.36), Value((0.975 - r_90412)), Value(0.07), Value((2.0 * r_90412)), TX(5704), Value(1.0), Value(0.008)}; invoke(t233529, NM(97), SITE(151786), t233530, uint32_t(7)); }); });
{ double n3_90415 = 0.0;
for (; (n3_90415 < 3.0); (n3_90415 = (n3_90415 + 1.0))) {
{
double y_90416 = (0.975 + ((std::sin((w_90411 + (({ double t233532 = n3_90415; (t233532 * num(G.TAU68_4421)); }) / 3.0))) * r_90412) * 0.72));
if ((std::cos((w_90411 + (({ double t233533 = n3_90415; (t233533 * num(G.TAU68_4421)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t233534 = p_90408; ({ const Value t233535[] = {Value(0.425), Value((y_90416 - 0.012)), Value(0.03), Value(0.024), TX(13006)}; invoke(t233534, NM(97), SITE(151787), t233535, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t233536 = p_90408; ({ const Value t233537[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_90410, NM(335), SITE(151788))) ? TX(3939) : TX(14610)), Value(1.0)}; invoke(t233536, NM(97), SITE(151789), t233537, uint32_t(6)); }); });
if (truthy(get(s2_90410, NM(335), SITE(151790)))) {
(void)({ const Value t233538 = p_90408; ({ const Value t233539[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_90411))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_90411))))})}), TX(3780), Value(0.006)}; invoke(t233538, NM(156), SITE(151791), t233539, uint32_t(3)); }); });
}
double X_90413 = (truthy(get(s2_90410, NM(335), SITE(151792))) ? (0.56 - (0.1 * Jmod((num(t_90409) * 0.16), 1.0))) : 0.62);
(void)({ const Value t233540 = p_90408; ({ const Value t233541[] = {Value((X_90413 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(14611)}; invoke(t233540, NM(97), SITE(151793), t233541, uint32_t(5)); }); });
(void)({ const Value t233542 = p_90408; ({ const Value t233543[] = {Value(X_90413), Value(0.905), Value(0.1), Value(0.07), TX(3690)}; invoke(t233542, NM(97), SITE(151794), t233543, uint32_t(5)); }); });
(void)({ const Value t233544 = p_90408; ({ const Value t233545[] = {listed({listed({Value(X_90413), Value(0.965)}), listed({Value((X_90413 - 0.035)), Value(0.968)})}), TX(3466), Value(0.016)}; invoke(t233544, NM(156), SITE(151795), t233545, uint32_t(3)); }); });
(void)({ const Value t233546 = p_90408; ({ const Value t233547[] = {Value(X_90413), Value(0.77), Value(0.15), Value(0.085), TX(14612)}; invoke(t233546, NM(97), SITE(151796), t233547, uint32_t(5)); }); });
(void)({ const Value t233548 = p_90408; ({ const Value t233549[] = {Value((X_90413 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL8_4442, Value(0.01)}; invoke(t233548, NM(80), SITE(151797), t233549, uint32_t(6)); }); });
(void)({ const Value t233550 = p_90408; ({ const Value t233551[] = {Value((X_90413 + 0.05)), Value(0.81), Value(0.01), G.STEEL8_4442, Value(0.0)}; invoke(t233550, NM(80), SITE(151798), t233551, uint32_t(5)); }); });
(void)({ const Value t233552 = p_90408; ({ const Value t233553[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(14613), Value(1.0), Value(0.02)}; invoke(t233552, NM(97), SITE(151799), t233553, uint32_t(7)); }); });
(void)({ const Value t233554 = p_90408; ({ const Value t233555[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL8_4442}; invoke(t233554, NM(97), SITE(151800), t233555, uint32_t(5)); }); });
(void)({ const Value t233556 = p_90408; ({ const Value t233557[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL8_4442, Value(0.01)}; invoke(t233556, NM(80), SITE(151801), t233557, uint32_t(6)); }); });
(void)({ const Value t233558 = p_90408; ({ const Value t233559[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(3690), Value(0.016)}; invoke(t233558, NM(215), SITE(151802), t233559, uint32_t(3)); }); });
(void)({ const Value t233560 = p_90408; ({ const Value t233561[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN4_4439}; invoke(t233560, NM(571), SITE(151803), t233561, uint32_t(2)); }); });
if (truthy(get(s2_90410, NM(335), SITE(151804)))) {
{
(void)({ const Value t233562 = p_90408; ({ const Value t233563[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t233562, NM(280), SITE(151805), t233563, uint32_t(6)); }); });
{ double n3_90417 = 0.0;
for (; (n3_90417 < 4.0); (n3_90417 = (n3_90417 + 1.0))) {
{
Value u_90418 = f45(t_90409, 1.3, n3_90417, Value(4.0), undefined);
(void)({ const Value t233565 = p_90408; ({ const Value t233566[] = {Value(((X_90413 - 0.03) + (num(u_90418) * 0.05))), Value((0.95 - (num(u_90418) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_90417) & i32(1.0))))), Value(n3_90417), Value((n3_90417 + 4.4)), TX(14614), Value(0.005)}; invoke(t233565, NM(146), SITE(151806), t233566, uint32_t(7)); }); });
}
} }
}
}
{ double n3_90419 = 0.0;
for (; (n3_90419 < 7.0); (n3_90419 = (n3_90419 + 1.0))) {
(void)({ const Value t233568 = p_90408; ({ const Value t233569[] = {Value((0.4 + (n3_90419 * 0.045))), Value(0.745), Value(0.013), Value(n3_90419), Value((n3_90419 + 4.0)), TX(14615), Value(0.004)}; invoke(t233568, NM(146), SITE(151807), t233569, uint32_t(7)); }); });
} }
return undefined;
}
// function 145120
Value w16661(const Call& c) { (void)c;   const Value x_90714 = c.fn->held_()[0]; const Value t_90716 = c.fn->held_()[1];  Value p_90717 = c[0]; 
(void)({ const Value t234285 = p_90717; ({ const Value t234286[] = {add(x_90714, Value(0.3)), Value(1.36), Value(function(w16662, "", 1, {t_90716}, 2)), Value((-0.5)), Value(0.95)}; invoke(t234285, NM(404), SITE(152307), t234286, uint32_t(5)); }); });
(void)({ const Value t234287 = p_90717; ({ const Value t234288[] = {add(x_90714, Value(0.52)), Value(1.02), Value(function(w16663, "", 1, {}, 2))}; invoke(t234287, NM(404), SITE(152308), t234288, uint32_t(3)); }); });
(void)({ const Value t234289 = p_90717; ({ const Value t234290[] = {listed({listed({add(x_90714, Value(0.54)), Value(1.36)}), listed({add(x_90714, Value(0.54)), Value(1.12)})}), TX(14720), Value(0.012)}; invoke(t234289, NM(156), SITE(152309), t234290, uint32_t(3)); }); });
return undefined;
}
// function 145170
Value w16679(const Call& c) { (void)c;     Value q2_90750 = c[0]; 
return Value(!equal(get(q2_90750, NM(1789), SITE(152389)), Value(0.0)));
}
// function 145192
Value w16687(const Call& c) { (void)c;     Value p2_90771 = c[0]; 
(void)({ const Value t234462 = p2_90771; ({ const Value t234463[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(3711)}; invoke(t234462, NM(97), SITE(152434), t234463, uint32_t(5)); }); });
(void)({ const Value t234464 = p2_90771; ({ const Value t234465[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(3712), Value(0.0)}; invoke(t234464, NM(571), SITE(152435), t234465, uint32_t(3)); }); });
return undefined;
}
// has 145272
Value w16725(const Call& c) { Globals& G = *now_; (void)c;      
return G.has7_4528;
}
// things 145281
Value w16734(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_4550;
}
// function 145834
Value w16799(const Call& c) { (void)c;     Value t_90935 = c[0]; 
return get(t_90935, NM(18), SITE(152816));
}
// shell4 145986
Value w16818(const Call& c) { (void)c;     Value p_90987 = c[0]; 
(void)({ const Value t235099 = p_90987; ({ const Value t235100[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3740)}; invoke(t235099, NM(97), SITE(152921), t235100, uint32_t(5)); }); });
(void)({ const Value t235101 = p_90987; ({ const Value t235102[] = {Value(0.1), Value(0.09), Value(function(w16819, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t235101, NM(404), SITE(152922), t235102, uint32_t(6)); }); });
(void)({ const Value t235103 = p_90987; ({ const Value t235104[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(3941), Value(0.006)}; invoke(t235103, NM(156), SITE(152923), t235104, uint32_t(3)); }); });
(void)({ const Value t235105 = p_90987; ({ const Value t235106[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(3941), Value(0.006)}; invoke(t235105, NM(156), SITE(152924), t235106, uint32_t(3)); }); });
(void)({ const Value t235107 = p_90987; ({ const Value t235108[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(3939), Value(1.0), Value(0.004)}; invoke(t235107, NM(97), SITE(152925), t235108, uint32_t(7)); }); });
(void)({ const Value t235109 = p_90987; ({ const Value t235110[] = {TX(3954), Value(0.255), Value(0.063), Value(0.03), TX(4022)}; invoke(t235109, NM(93), SITE(152926), t235110, uint32_t(5)); }); });
(void)({ const Value t235111 = p_90987; ({ const Value t235112[] = {TX(14819), Value(0.255), Value(0.034), Value(0.024), TX(4022)}; invoke(t235111, NM(93), SITE(152927), t235112, uint32_t(5)); }); });
return undefined;
}
// function 146733
Value w16907(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91210 = c[0]; 
const Value t235758 = c2_91210; needObject(t235758); Value P14_91211 = get(t235758, NM(601), SITE(153404)); Value x_91212 = add(get(get(get(P14_91211, NM(6), SITE(153405)), NM(836), SITE(153406)), NM(0), SITE(153407)), Value(0.9)); Value w_91213 = ({ const Value t235759[] = {TX(2701), get(P14_91211, NM(420), SITE(153408)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t235759, uint32_t(3)); });
(void)({ const Value t235762 = ({ const Value t235760 = w_91213; ({ const Value t235761[] = {x_91212, Value(1.0)}; invoke(t235760, NM(886), SITE(153409), t235761, uint32_t(2)); }); }); ({ const Value t235763[] = {Value(1.0)}; invoke(t235762, NM(613), SITE(153410), t235763, uint32_t(1)); }); });
Value t0_91214 = get(w_91213, NM(93), SITE(153411));
(void)({ const Value t235772 = ({ const Value t235770 = ({ const Value t235768 = ({ const Value t235766 = ({ const Value t235764 = w_91213; ({ const Value t235765[] = {TX(771), Value(3.2), made(SHAPE(2366), {TX(762), made(SHAPE(842), {listed({Value(0.12), Value(0.34)})})})}; invoke(t235764, NM(890), SITE(153412), t235765, uint32_t(3)); }); }); ({ const Value t235767[] = {TX(48), Value(0.8)}; invoke(t235766, NM(890), SITE(153413), t235767, uint32_t(2)); }); }); ({ const Value t235769[] = {TX(743), Value(1.8), made(SHAPE(793), {made(SHAPE(817), {Value((-0.3))})})}; invoke(t235768, NM(890), SITE(153414), t235769, uint32_t(3)); }); }); ({ const Value t235771[] = {get(P14_91211, NM(420), SITE(153415)), Value(1.0)}; invoke(t235770, NM(886), SITE(153416), t235771, uint32_t(2)); }); }); invoke(t235772, NM(82), SITE(153417), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91213, NM(93), SITE(153418)), Value(array()), Value(array()), Value(function(w16908, "at", 1, {w_91213}, 2))});
}
// function 146951
Value w16946(const Call& c) { (void)c;   const Value day17_91287 = c.fn->held_()[0];  Value p3_91301 = c[0]; 
(void)({ const Value t236056 = p3_91301; ({ const Value t236057[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_91287, Value(0.5), 1) ? TX(14914) : TX(14915)), Value(0.0)}; invoke(t236056, NM(571), SITE(153573), t236057, uint32_t(3)); }); });
(void)({ const Value t236058 = p3_91301; ({ const Value t236059[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(3820), Value(0.0)}; invoke(t236058, NM(97), SITE(153574), t236059, uint32_t(6)); }); });
return undefined;
}
// what 147272
Value w16993(const Call& c) { (void)c;     Value p2_91452 = c[0]; 
return f4935(p2_91452, Value(object()));
}
// wrecked 147697
Value w17056(const Call& c) { Globals& G = *now_; (void)c;     Value d_91605 = c[0]; Value G14_91606 = c[1]; 
return (equal(get(d_91605, NM(107), SITE(154007)), TX(4091)) ? made(SHAPE(880), {Value(1.0)}) : ({ const Value t236808[] = {d_91605}; call(G.lying4_4587, undefined, t236808, uint32_t(1)); }));
}
// clutch 148492
Value w17090(const Call& c) { (void)c;     Value c2_91710 = c[0]; 
return f5179(c2_91710, TX(2548));
}
// function 149192
Value w17224(const Call& c) { (void)c;      
return Value(1.0);
}
// function 149198
Value w17228(const Call& c) { Globals& G = *now_; (void)c;     Value r_92044 = c[0]; 
return listed({r_92044, ({ const Value t237722 = get(element(G.OWN9_4603, r_92044), NM(3695), SITE(154742)); truthy(t237722) ? t237722 : Value(array()); })});
}
// function 150377
Value w17384(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92497 = c[0]; 
return f4676(p2_92497, G14_92437, Value(up6_92445), Value(true));
}
// sky 151502
Value w17582(const Call& c) { Globals& G = *now_; (void)c;     Value p_93002 = c[0]; Value b_93003 = c[1]; 
return ({ const Value t240737 = p_93002; ({ const Value t240738[] = {element(b_93003, 0.0), Value(G.DEEP5_4766), Value(({ Value t240739 = element(b_93003, 1.0); (num(t240739) - num(element(b_93003, 0.0))); })), Value(({ double t240740 = G.HIGH8_4765; (t240740 - G.DEEP5_4766); })), ({ const Value t240741 = p_93002; ({ const Value t240742[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH8_4765), listed({Value(0.0), TX(15200)}), listed({Value(0.5), TX(15201)}), listed({Value(1.0), TX(15202)})}; invoke(t240741, NM(192), SITE(157562), t240742, uint32_t(7)); }); }), Value(0.0)}; invoke(t240737, NM(97), SITE(157563), t240738, uint32_t(6)); }); });
}
// function 152165
Value w17667(const Call& c) { (void)c;     Value p2_93417 = c[0]; 
return ({ const Value t241778 = p2_93417; ({ const Value t241779[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t241778, NM(280), SITE(158122), t241779, uint32_t(6)); }); });
}
// function 152322
Value w17690(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_93469 = c[0]; 
return Value(({ Value t241959 = element(q2_93469, 0.0); less(t241959, get(self, NM(93), SITE(158265)), 3); }));
}
// function 152764
Value w17724(const Call& c) { (void)c;   const Value q2_93641 = c.fn->held_()[0]; const Value c2_93644 = c.fn->held_()[1];  Value p2_93666 = c[0]; 
return ({ const Value t242644 = q2_93641; ({ const Value t242645[] = {p2_93666, c2_93644}; invoke(t242644, NM(454), SITE(158988), t242645, uint32_t(2)); }); });
}
// P14 153089
Value w17783(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_93958 = c[0]; 
return ({ const Value t243191 = self; ({ Arr* t243192 = array(2); t243192->push(Value(2.0)); spread(t243192, v_93958); const Value t243192r = invoke(t243191, NM(794), SITE(159335), t243192->a, uint32_t(t243192->n)); keep(t243192); t243192r; }); });
}
// tin 153535
Value w17842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94136 = c[0]; Value q2_94137 = c[1]; Value arm3_94138 = c[2]; 
Value L2_94139 = ({ const Value t243716 = get(get(self, NM(601), SITE(159743)), NM(760), SITE(159744)); ({ const Value t243717[] = {Value(function(w17843, "", 1, {self}, 2))}; invoke(t243716, NM(4), SITE(159745), t243717, uint32_t(1)); }); }); Value e_94140 = ({ const Value t243718 = L2_94139; ({ const Value t243719[] = {Value((-1.0))}; invoke(t243718, NM(6), SITE(159746), t243719, uint32_t(1)); }); }); double u_94141 = ({ Value t243720 = get(self, NM(93), SITE(159747)); (num(t243720) - num(element(e_94140, 0.0))); }); Value from3_94142 = (less(lengthOf(L2_94139, SITE(159749)), Value(1.0), 1) ? element(({ const Value t243721 = L2_94139; ({ const Value t243722[] = {Value((-2.0))}; invoke(t243721, NM(6), SITE(159748), t243722, uint32_t(1)); }); }), 1.0) : element(e_94140, 1.0)); Value f3_94143 = ({ const Value t243723[] = {Value((u_94141 / 0.42))}; call(G.clamp47_4840, undefined, t243723, uint32_t(1)); }); Value tip2_94144 = (equal(from3_94142, element(e_94140, 1.0)) ? element(e_94140, 1.0) : Value((truthy(element(e_94140, 1.0)) ? (less(f3_94143, Value(1.0), 0) ? (num(f3_94143) * num(f3_94143)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_94141 - 0.42)))) * std::fabs(std::sin(((u_94141 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t243724[] = {f3_94143}; call(G.ease24_4842, undefined, t243724, uint32_t(1)); })))))); double W6_94145 = 0.08; double H5_94146 = G.TOP10_4849; double r_94147 = 0.013;
(void)({ const Value t243725 = p_94136; ({ const Value t243726[] = {Value(G.TIN5_4848), Value(0.0), Value(function(w17844, "", 1, {tip2_94144}, 2))}; invoke(t243725, NM(404), SITE(159750), t243726, uint32_t(3)); }); });
(void)({ const Value t243727 = p_94136; ({ const Value t243728[] = {Value(({ double t243729 = G.TIN5_4848; (t243729 + (W6_94145 * num(tip2_94144))); })), Value((({ double t243730 = (W6_94145 * num(tip2_94144)); (t243730 * std::sin(((num(tip2_94144) * M_PI) / 2.0))); }) * 0.02)), Value(function(w17845, "", 1, {Value(W6_94145), tip2_94144, Value(H5_94146), Value(r_94147), q2_94137, arm3_94138, self}, 2))}; invoke(t243727, NM(404), SITE(159751), t243728, uint32_t(3)); }); });
if (truthy(arm3_94138)) {
{
(void)({ const Value t243731 = self; ({ const Value t243732[] = {p_94136, arm3_94138}; invoke(t243731, NM(611), SITE(159752), t243732, uint32_t(2)); }); });
(void)({ const Value t243733 = self; ({ const Value t243734[] = {p_94136, arm3_94138}; invoke(t243733, NM(174), SITE(159753), t243734, uint32_t(2)); }); });
}
}
return undefined;
}
// function 155852
Value w18237(const Call& c) { (void)c;     Value g_95278 = c[0]; 
return Value(!truthy(get(g_95278, NM(1921), SITE(161975))));
}
// function 155963
Value w18295(const Call& c) { (void)c;     Value f3_95405 = c[0]; 
return Value(!equal(element(f3_95405, 0.0), TX(3361)));
}
// function 156770
Value w18367(const Call& c) { (void)c;     Value r_95500 = c[0]; 
return ({ const Value t247932 = r_95500; invoke(t247932, NM(1221), SITE(162786), nullptr, uint32_t(0)); });
}
// showName 157175
Value w18443(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248219 = get(G.body2_4940, NM(43), SITE(163070)); ({ const Value t248220[] = {TX(16079)}; invoke(t248219, NM(432), SITE(163071), t248220, uint32_t(1)); }); });
(void)({ const Value t248221[] = {G.namedT_5083}; call(global(NM(1219), SITE(163072)), undefined, t248221, uint32_t(1)); });
(void)(G.namedT_5083 = ({ const Value t248222[] = {Value(function(w18444, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(999), SITE(163073)), undefined, t248222, uint32_t(2)); }));
return undefined;
}
// put4 157301
Value w18504(const Call& c) { Globals& G = *now_; (void)c;     Value o_95645 = c[0]; 
for (Walk t248585(({ const Value t248587 = global(NM(2), SITE(163444)); ({ const Value t248588[] = {o_95645}; invoke(t248587, NM(3), SITE(163445), t248588, uint32_t(1)); }); })); t248585.next();) { const Value t248586 = listOf(t248585.now()); Value k_95646 = element(t248586, 0.0); Value v_95647 = element(t248586, 1.0);
{
(void)({ const Value t248589 = v_95647; put(G.S36_4966, k_95646, t248589); t248589; });
(void)({ const Value t248590 = G.store4_3934; ({ const Value t248591[] = {k_95646, v_95647}; invoke(t248590, NM(150), SITE(163446), t248591, uint32_t(2)); }); });
}
}
return undefined;
}
// function 157407
Value w18540(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_95677 = c.fn->held_()[0]; const Value code_95676 = c.fn->held_()[1];  Value a2_95679 = c[0]; 
return ({ const bool t248905 = !equal(a2_95679, G.asking_5103); !t248905 ? Value(t248905) : ({ const Value t248903 = ({ const Value t248902[] = {element(m3_95677, a2_95679)}; call(G.codes_4108, undefined, t248902, uint32_t(1)); }); ({ const Value t248904[] = {code_95676}; invoke(t248903, NM(241), SITE(163707), t248904, uint32_t(1)); }); }); });
}
// aBoost 158019
Value w18663(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_5043, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_4966, NM(988), SITE(163970)), TX(15)) && equal(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_5046, undefined, nullptr, uint32_t(0));
} else {
(void)f5398(Value(true));
}
return undefined;
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w102, "germanykit.js:17 dim"},
{(const void*)w241, "germanyland.js:137 function"},
{(const void*)w305, "road.js:157 function"},
{(const void*)f363, "road.js:181 put5"},
{(const void*)f413, "roadfine.js:65 bone2"},
{(const void*)w444, "roadcars.js:166 function"},
{(const void*)f469, "figure.js:151 put5"},
{(const void*)w508, "figure.js:192 banana"},
{(const void*)w574, "figure.js:200 pipe"},
{(const void*)f650, "wildkin.js:38 go4"},
{(const void*)f654, "wildkin.js:55 part"},
{(const void*)f700, "stationroom.js:73 F6"},
{(const void*)w755, "roadstop.js:53 function"},
{(const void*)w787, "restplace.js:40 function"},
{(const void*)f811, "restplace.js:75 table2"},
{(const void*)f815, "restplace.js:77 board"},
{(const void*)w936, "stationlocal.js:121 function"},
{(const void*)w971, "stationlocal.js:137 function"},
{(const void*)w1072, "stationwild.js:33 function"},
{(const void*)g1177, "stationrest.js:45 function"}, {(const void*)w1177, "stationrest.js:45 function"},
{(const void*)g1225, "stationrest.js:65 function"}, {(const void*)w1225, "stationrest.js:65 function"},
{(const void*)g1312, "stationplays.js:62 walkies"}, {(const void*)w1312, "stationplays.js:62 walkies"},
{(const void*)w1416, "stationlife.js:231 function"},
{(const void*)f1425, "africabeasts.js:95 head5"},
{(const void*)f1500, "carart.js:1191 curve6"},
{(const void*)f1561, "carart.js:1338 put5"},
{(const void*)w1567, "carart.js:1345 function"},
{(const void*)f1592, "carart.js:1403 turned3"},
{(const void*)w1618, "carart.js:1474 coat3"},
{(const void*)f1643, "roadcut.js:40 blob3"},
{(const void*)f1749, "roadpaint.js:90 curb"},
{(const void*)w1761, "roadpaint.js:108 function"},
{(const void*)f1782, "skylight.js:15 rays"},
{(const void*)f1784, "skylight.js:46 pool"},
{(const void*)f1808, "clouds.js:257 deep4"},
{(const void*)w1827, "weatherview.js:22 function"},
{(const void*)w1935, "roadview.js:388 function"},
{(const void*)f1993, "roadview.js:485 folk3"}, {(const void*)w1993, "roadview.js:485 folk3"},
{(const void*)w2016, "roadview.js:554 function"},
{(const void*)w2073, "roadview.js:641 function"},
{(const void*)w2090, "roadview.js:690 function"},
{(const void*)w2149, "roadview.js:260 function"},
{(const void*)f2267, "nevadaview.js:100 footAt"},
{(const void*)w2373, "nevadaland.js:158 function"},
{(const void*)w2377, "nevadaland.js:161 has"},
{(const void*)f2391, "nevadacanyon.js:31 rocks"},
{(const void*)w2445, "africahouses.js:15 rondavel"},
{(const void*)w2528, "stalls.js:51 function"},
{(const void*)f2531, "africamarket.js:63 bazaar"}, {(const void*)w2531, "africamarket.js:63 bazaar"},
{(const void*)w2580, "asiaview.js:127 function"},
{(const void*)w2641, "asiaplaces.js:52 function"},
{(const void*)f2667, "asiaplaces.js:110 block3"},
{(const void*)w2671, "asiaplaces.js:120 function"},
{(const void*)f2703, "africaplaces.js:70 mudhouse"},
{(const void*)f2781, "floridaview.js:320 spread2"},
{(const void*)f2804, "floridaplaces.js:63 done2"},
{(const void*)f2922, "mooncity.js:66 t"},
{(const void*)f3109, "moonsky.js:77 at11"},
{(const void*)w3111, "moonsky.js:80 function"},
{(const void*)f3123, "moonlockview.js:71 rockRoof"},
{(const void*)f3151, "moonlockview.js:127 gateFace"},
{(const void*)f3274, "japantokyo.js:50 r"}, {(const void*)w3274, "japantokyo.js:50 r"},
{(const void*)w3378, "japantokyo.js:223 function"},
{(const void*)f3429, "japansights.js:58 zojo"}, {(const void*)w3429, "japansights.js:58 zojo"},
{(const void*)w3449, "japansights.js:90 function"},
{(const void*)w3492, "mould.js:14 moveTo"},
{(const void*)w3584, "form3.js:63 function"},
{(const void*)f3748, "fans.js:29 sheetOf"},
{(const void*)f3907, "solid.js:44 put_"},
{(const void*)w3975, "solid.js:82 function"},
{(const void*)w4045, "traffic.js:57 function"},
{(const void*)f4099, "moonview.js:27 moonFolk"},
{(const void*)f4103, "moonview.js:30 h4"},
{(const void*)w4147, "shopwrecks.js:31 function"},
{(const void*)f4168, "scene.js:229 h4"},
{(const void*)f4183, "crash.js:136 P14"},
{(const void*)w4215, "rival.js:13 function"},
{(const void*)f4292, "builder.js:14 shelf"},
{(const void*)f4383, "career.js:205 worth"}, {(const void*)w4383, "career.js:205 worth"},
{(const void*)w4436, "career.js:385 function"},
{(const void*)w4501, "career.js:681 function"},
{(const void*)f4517, "career.js:738 verdict"},
{(const void*)w4529, "career.js:775 function"},
{(const void*)f4551, "career.js:823 without3"},
{(const void*)w4603, "shopcal.js:15 function"},
{(const void*)f4712, "shopunder.js:31 oil2"},
{(const void*)f4725, "shopunder.js:44 outBelow"},
{(const void*)w4861, "shophome.js:48 function"},
{(const void*)w4949, "shopshed.js:123 function"},
{(const void*)f5091, "shopshed.js:283 mostly"},
{(const void*)w5122, "shoppaint.js:36 function"},
{(const void*)w5143, "shopacts.js:23 function"},
{(const void*)w5259, "shopdeal.js:26 function"},
{(const void*)f5341, "shopbig.js:66 filmOf3"},
{(const void*)w5513, "noise.js:2 S"},
{(const void*)w5551, "motion.js:76 smear"},
{(const void*)w5728, "dials2.js:82 live"},
{(const void*)w5770, "dials2.js:202 max"},
{(const void*)w5843, "dials2.js:379 live"},
{(const void*)w5910, "dials.js:78 crackle"},
{(const void*)w5916, "dials.js:94 zone"},
{(const void*)w5951, "dials.js:165 back"},
{(const void*)w6015, "dials.js:328 rowOf"},
{(const void*)f6201, "water.js:52 r"},
{(const void*)w6241, "germanyview.js:71 frisian"},
{(const void*)w6313, "germanydom.js:12 windowsLit"},
{(const void*)w6327, "germanydom.js:43 over2"},
{(const void*)w6532, "germanysights.js:118 houseboats"},
{(const void*)w6567, "germanyland.js:11 lakes"},
{(const void*)w6603, "germanyland.js:58 function"},
{(const void*)w6662, "germanylittles.js:4 out"},
{(const void*)w6824, "roadhorn.js:59 do"},
{(const void*)w6825, "roadhorn.js:62 flash"},
{(const void*)w6851, "roadfast.js:24 function"},
{(const void*)w7046, "figure.js:6 mid2"},
{(const void*)w7280, "roadyard.js:14 tarmac"},
{(const void*)w7324, "stationroom.js:26 function"},
{(const void*)w7394, "roadstop.js:162 function"},
{(const void*)g7417, "stationlocal.js:5 function"}, {(const void*)w7417, "stationlocal.js:5 function"},
{(const void*)g7425, "stationlocal.js:10 function"}, {(const void*)w7425, "stationlocal.js:10 function"},
{(const void*)w7468, "stationrest.js:34 wc"},
{(const void*)g7553, "stationplays.js:114 function"}, {(const void*)w7553, "stationplays.js:114 function"},
{(const void*)w7566, "stationplays.js:121 function"},
{(const void*)w7612, "stationlife.js:83 cop"},
{(const void*)w7779, "stationlife.js:256 can"},
{(const void*)w7783, "stationlife.js:256 basin"},
{(const void*)w7867, "roadherd.js:56 herds"},
{(const void*)w7892, "bodylight.js:11 blur"},
{(const void*)w7934, "carpipes.js:18 function"},
{(const void*)w7979, "carart.js:1332 function"},
{(const void*)w8151, "cloudpaint.js:157 fog"},
{(const void*)w8202, "clouds.js:157 paper"},
{(const void*)w8244, "wild.js:16 when"},
{(const void*)w8589, "alpsvillage.js:18 ropeOf"},
{(const void*)w8623, "alpsvillage.js:83 open2"},
{(const void*)w8630, "alpsland.js:9 crag"},
{(const void*)w8642, "alpsland.js:19 function"},
{(const void*)w8753, "alps.js:4 cold"},
{(const void*)w8775, "alps.js:79 room"},
{(const void*)w8848, "nevadaview.js:186 crater"},
{(const void*)w8938, "nevadaview.js:339 shop"},
{(const void*)w8959, "nevadaland.js:18 highland"},
{(const void*)w9073, "nevadasights.js:6 kit3"},
{(const void*)w9185, "nevadasights.js:133 function"},
{(const void*)w9269, "nevadalittles.js:72 movieset"},
{(const void*)w9371, "nevadacity.js:7 people4"},
{(const void*)w9489, "africaplants.js:32 thorn"},
{(const void*)w9508, "africaplants.js:32 papyrus"},
{(const void*)w9564, "africalittles.js:44 hyenas"},
{(const void*)w9568, "africalittles.js:46 lions"},
{(const void*)w9578, "africalittles.js:52 meerkats"},
{(const void*)w9584, "africalittles.js:56 function"},
{(const void*)w9595, "africalittles.js:65 function"},
{(const void*)f9698, "africaview.js:63 top2"},
{(const void*)f9890, "asiaview.js:186 draw4"},
{(const void*)w9895, "asiaview.js:199 street2"},
{(const void*)w9958, "asiaview.js:323 monks"},
{(const void*)w9961, "asiaview.js:329 planters"},
{(const void*)w10072, "asiaplaces.js:201 function"},
{(const void*)w10093, "asiaplaces.js:229 cabbages"},
{(const void*)f10104, "asiaplaces.js:243 bunch"},
{(const void*)w10124, "africaplaces.js:17 ridge3"},
{(const void*)w10149, "africaplaces.js:130 painttowers"},
{(const void*)w10152, "africaplaces.js:130 function"},
{(const void*)w10153, "africaplaces.js:132 bowl"},
{(const void*)w10185, "africaplaces.js:166 dhows"},
{(const void*)f10193, "africaplaces.js:176 teeth"},
{(const void*)w10251, "africa.js:16 dunes"},
{(const void*)w10266, "africa.js:47 snow"},
{(const void*)w10336, "asiabazaar.js:32 poultry"},
{(const void*)w10352, "asiabazaar.js:52 function"},
{(const void*)w10366, "asiabazaar.js:68 function"},
{(const void*)w10415, "asia.js:96 species"},
{(const void*)w10651, "floridaplaces.js:141 cabin"},
{(const void*)w10654, "floridaplaces.js:145 starisle"},
{(const void*)w10757, "floridaplaces.js:240 function"},
{(const void*)w10839, "florida.js:5 warm10"},
{(const void*)w10875, "florida.js:76 function"},
{(const void*)w10914, "moonlock.js:28 function"},
{(const void*)w10944, "moonstamp.js:5 mixc2"},
{(const void*)w10947, "moonstamp.js:12 on"},
{(const void*)w11083, "moontown.js:116 guide"},
{(const void*)w11246, "moonsights.js:54 beaconmast"},
{(const void*)w11380, "japankit.js:15 sakura"},
{(const void*)w11392, "japankit.js:16 fireworks"},
{(const void*)w11471, "japantokyo.js:18 function"},
{(const void*)w11491, "japantokyo.js:150 pair"},
{(const void*)w11576, "japanplaces.js:49 mikan"},
{(const void*)w11591, "japanplaces.js:65 trawlers"},
{(const void*)w11616, "japanplaces.js:92 boat3"},
{(const void*)w11671, "japanlittles.js:64 routesign"},
{(const void*)f11697, "japanlittles.js:89 one7"}, {(const void*)w11697, "japanlittles.js:89 one7"},
{(const void*)w11786, "japan.js:4 day16"},
{(const void*)w11805, "japan.js:21 knolls2"},
{(const void*)w11964, "backs.js:15 backsOf"},
{(const void*)w11965, "close.js:4 sheet2"},
{(const void*)f11989, "close.js:24 h4"},
{(const void*)w12043, "moon.js:65 function"},
{(const void*)w12103, "moon.js:104 function"},
{(const void*)w12284, "form3.js:42 taper2"},
{(const void*)w12347, "loose.js:23 aside2"},
{(const void*)f12348, "loose.js:23 h4"},
{(const void*)w12367, "scene.js:7 levelAt"},
{(const void*)f12462, "scene.js:107 m3"},
{(const void*)f12607, "sky.js:70 r"},
{(const void*)w12613, "pen.js:18 constructor"},
{(const void*)w12787, "traffic.js:278 lid"},
{(const void*)w12861, "traffic.js:410 back"},
{(const void*)w13060, "eight.js:95 draw"},
{(const void*)w13227, "young.js:719 dash"},
{(const void*)w13248, "street.js:49 slats2"},
{(const void*)w13270, "street.js:266 rear"},
{(const void*)w13290, "street.js:445 front"},
{(const void*)w13324, "icons.js:30 mirror8"},
{(const void*)w13383, "icons.js:719 draw"},
{(const void*)w13513, "hoods.js:11 fold"},
{(const void*)w13592, "maker.js:10 free"},
{(const void*)w13665, "moonview.js:5 sh"},
{(const void*)w13744, "others.js:25 step"},
{(const void*)w13822, "view.js:64 function"},
{(const void*)w13886, "clocks.js:46 wedge"},
{(const void*)f13906, "clocks.js:155 side7"},
{(const void*)w13988, "room.js:30 g"},
{(const void*)w14022, "young.js:9 door"},
{(const void*)w14168, "shopwrecks.js:1 hung"},
{(const void*)w14207, "shopthings.js:1 fires"},
{(const void*)w14318, "shopthings.js:119 function"},
{(const void*)w14337, "shopthings.js:135 function"},
{(const void*)w14381, "shopwrecks.js:96 plan"},
{(const void*)f14550, "scene.js:582 X"},
{(const void*)f14554, "scene.js:589 T4"}, {(const void*)w14554, "scene.js:589 T4"},
{(const void*)w14676, "strip.js:37 map"},
{(const void*)w14709, "profile.js:4 pre"},
{(const void*)w14715, "profile.js:10 list"},
{(const void*)w14748, "garage.js:39 f3"},
{(const void*)w14800, "crowd.js:55 love"},
{(const void*)w14825, "crowd.js:154 function"},
{(const void*)w14856, "crowd.js:241 function"},
{(const void*)w14918, "surroundlife.js:25 function"},
{(const void*)w15068, "surroundlife.js:183 function"},
{(const void*)w15072, "surroundlife.js:187 function"},
{(const void*)w15287, "surround.js:194 spl"},
{(const void*)w15292, "surround.js:213 worth"},
{(const void*)w15351, "station.js:13 landOf2"},
{(const void*)w15431, "station.js:172 toEar"},
{(const void*)w15444, "station.js:207 function"},
{(const void*)w15464, "station.js:240 function"},
{(const void*)w15521, "announcer.js:57 function"},
{(const void*)w15587, "stage.js:108 stand"},
{(const void*)w15611, "stage.js:153 function"},
{(const void*)w15621, "venue.js:7 function"},
{(const void*)w15652, "venue.js:77 word"},
{(const void*)w15697, "tour.js:42 end"},
{(const void*)f15760, "tour.js:181 need3"},
{(const void*)w15775, "pad.js:11 codes"},
{(const void*)w15866, "career.js:179 plus"},
{(const void*)w15899, "career.js:234 toRace"},
{(const void*)w15968, "career.js:447 title"},
{(const void*)w16000, "career.js:456 text"},
{(const void*)w16234, "career.js:912 function"},
{(const void*)w16293, "career.js:942 function"},
{(const void*)w16299, "career.js:946 function"},
{(const void*)w16346, "careerrun.js:49 far"},
{(const void*)w16420, "shoprudy.js:70 function"},
{(const void*)w16564, "shopollie.js:23 lathe"},
{(const void*)w16661, "shopollie.js:177 function"},
{(const void*)w16679, "shopollie.js:181 function"},
{(const void*)w16687, "shopollie.js:183 function"},
{(const void*)w16725, "shophome.js:1 has"},
{(const void*)w16734, "shophome.js:1 things"},
{(const void*)w16799, "shophome.js:8 function"},
{(const void*)w16818, "shophome.js:33 shell4"},
{(const void*)w16907, "shophome.js:137 function"},
{(const void*)w16946, "shopshed.js:45 function"},
{(const void*)w16993, "shopshed.js:94 what"},
{(const void*)w17056, "shopshed.js:244 wrecked"},
{(const void*)w17090, "shopacts.js:170 clutch"},
{(const void*)w17224, "shoplife.js:57 function"},
{(const void*)w17228, "shoplife.js:61 function"},
{(const void*)w17384, "shop.js:92 function"},
{(const void*)w17582, "firstplaces.js:15 sky"},
{(const void*)w17667, "firstplaces.js:162 function"},
{(const void*)w17690, "firstevening.js:47 function"},
{(const void*)w17724, "firstevening.js:129 function"},
{(const void*)w17783, "firstevening.js:187 P14"},
{(const void*)w17842, "tin.js:106 tin"},
{(const void*)w18237, "careerview.js:187 function"},
{(const void*)w18295, "careerview.js:244 function"},
{(const void*)w18367, "main.js:214 function"},
{(const void*)w18443, "main.js:272 showName"},
{(const void*)w18504, "main.js:327 put4"},
{(const void*)w18540, "main.js:352 function"},
{(const void*)w18663, "main.js:436 aBoost"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
