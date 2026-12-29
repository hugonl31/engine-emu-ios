#include "game.hpp"
// function 7477
Value w43(const Call& c) { (void)c;   const double x_6476 = num(c.fn->held_()[0]); const double y_6477 = num(c.fn->held_()[1]);  Value __6478 = c[0]; Value i_6479 = c[1]; 
double u_6480 = ((num(i_6479) / 12.0) * M_PI);
return listed({Value((x_6476 - (std::cos(u_6480) * 0.6))), Value((y_6477 + (std::sin(u_6480) * 0.28)))});
}
// roof 8224
Value w101(const Call& c) { (void)c;   const Value snow2_6879 = c.fn->held_()[0]; const Value mat5_6874 = c.fn->held_()[1];  Value q2_6924 = c[0]; 
return ({ const Value t938 = snow2_6879; truthy(t938) ? t938 : ({ const Value t936 = ({ const Value t935 = get(mat5_6874, NM(222), SITE(636)); truthy(t935) ? t935 : mat5_6874; }); ({ const Value t937[] = {q2_6924}; call(t936, undefined, t937, uint32_t(1)); }); }); });
}
// dim 8225
Value w102(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css11_6865 = c.fn->held_()[1]; const Value L2_6867 = c.fn->held_()[2]; const Value c2_6864 = c.fn->held_()[3];  Value l_6925 = c[0]; Value t939 = c[1]; if (t939.undef()) t939 = Value(0.2); Value a2_6926 = t939; 
(void)({ const Value t940 = P14_6882->v; ({ const Value t941[] = {l_6925}; invoke(t940, NM(202), SITE(637), t941, uint32_t(1)); }); });
(void)({ const Value t943 = ({ const Value t942[] = {G.BLACK2_263, Value((num(a2_6926) * (0.45 + (0.55 * num(get(L2_6867, NM(223), SITE(638)))))))}; call(css11_6865, undefined, t942, uint32_t(2)); }); set(c2_6864, NM(49), t943, SITE(639)); t943; });
(void)({ const Value t944 = c2_6864; invoke(t944, NM(134), SITE(640), nullptr, uint32_t(0)); });
return undefined;
}
// function 16919
Value w295(const Call& c) { (void)c;   const Value high4_8349 = c.fn->held_()[0]; const double y_8565 = num(c.fn->held_()[1]); const Value humps_8347 = c.fn->held_()[2]; const double m3_8338 = num(c.fn->held_()[3]); const Value X_8336 = c.fn->held_()[4]; const Value E2_8344 = c.fn->held_()[5]; const Value H5_8342 = c.fn->held_()[6]; const Value G14_8343 = c.fn->held_()[7];  Value u_8567 = c[0]; 
return Value(std::fabs(num(element(f266(add(Value(y_8565), u_8567), humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 1.0))));
}
// prev 16598
Value f324(Value c2_8668, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return (truthy(get(c2_8668, NM(78), SITE(2919))) ? ({ Value t4519 = f316(get(c2_8668, NM(327), SITE(2915)), journeys9_8260, JOURNEYS_8254, seed2_8250); element(t4519, (num(get(c2_8668, NM(78), SITE(2916))) - 1.0)); }) : ({ const Value t4520 = f316(Value((num(get(c2_8668, NM(327), SITE(2917))) - 1.0)), journeys9_8260, JOURNEYS_8254, seed2_8250); ({ const Value t4521[] = {Value((-1.0))}; invoke(t4520, NM(6), SITE(2918), t4521, uint32_t(1)); }); }));
}
// belt2 21380
Value f459(Value h4_9444, double rag_9445, double id_9446, Value col_9447, double holes2_9448, Value bot_9399, Value K_9390, Value c2_9400, double N8_9395, double i0_9394, Value sd_9408, double n3_9391, Value Y_9398, double SP_9397, Value css11_9401, double g_9407, Value x02_9396) { Globals& G = *now_; if (missing(holes2_9448)) holes2_9448 = 0.0; 
double top2_9449 = f454(add(h4_9444, Value(rag_9445)), K_9390, g_9407);
if (less(Value(top2_9449), bot_9399, 3)) {
return undefined;
}
double big3_9450 = Jmax(1.0, (num(get(K_9390, NM(154), SITE(4332))) / 900.0));
Value was_9451 = null;
(void)({ const Value t6269 = c2_9400; invoke(t6269, NM(132), SITE(4333), nullptr, uint32_t(0)); });
(void)({ const Value t6270 = c2_9400; ({ const Value t6271[] = {f455(0.0, x02_9396, SP_9397), bot_9399}; invoke(t6270, NM(139), SITE(4334), t6271, uint32_t(2)); }); });
{ double i_9452 = 0.0;
for (; (i_9452 < N8_9395); (i_9452 = (i_9452 + 1.0))) {
{
double j_9453 = (i0_9394 + i_9452); double l_9454 = f454(Value(({ Value t6279 = ({ Value t6275 = add(h4_9444, Value((rag_9445 * num(({ const Value t6273[] = {sd_9408, Value((id_9446 + n3_9391)), Value((j_9453 / 6.3))}; call(G.noise_30, undefined, t6273, uint32_t(3)); }))))); add(t6275, Value(((rag_9445 * 0.45) * (num(({ const Value t6274[] = {sd_9408, Value(((id_9446 + n3_9391) + 20.0)), Value(j_9453)}; call(G.hash_29, undefined, t6274, uint32_t(3)); })) - 0.5)))); }); (num(t6279) - (truthy(holes2_9448) ? ({ double t6278 = ((1.9 * rag_9445) * (0.6 - num(({ const Value t6276[] = {sd_9408, Value(((id_9446 + n3_9391) + 110.0)), Value((j_9453 / 11.0))}; call(G.noise_30, undefined, t6276, uint32_t(3)); })))); (t6278 + ((0.5 * rag_9445) * num(({ const Value t6277[] = {sd_9408, Value(((id_9446 + n3_9391) + 120.0)), Value(std::floor((j_9453 / 1.7)))}; call(G.hash_29, undefined, t6277, uint32_t(3)); })))); }) : 0.0)); })), K_9390, g_9407); Value gap3_9455 = (truthy(holes2_9448) ? ({ const Value t6280[] = {({ Value t6285 = ({ Value t6283 = ({ const Value t6281[] = {sd_9408, Value(((id_9446 + n3_9391) + 40.0)), Value((j_9453 / 14.0))}; call(G.noise_30, undefined, t6281, uint32_t(3)); }); add(t6283, Value((0.26 * num(({ const Value t6282[] = {sd_9408, Value(((id_9446 + n3_9391) + 60.0)), Value((j_9453 / 2.1))}; call(G.noise_30, undefined, t6282, uint32_t(3)); }))))); }); add(t6285, Value((0.22 * (num(({ const Value t6284[] = {sd_9408, Value(((id_9446 + n3_9391) + 80.0)), Value(j_9453)}; call(G.hash_29, undefined, t6284, uint32_t(3)); })) - 0.5)))); }), Value((holes2_9448 - 0.55)), Value((holes2_9448 + 0.75))}; call(G.ease_28, undefined, t6280, uint32_t(3)); }) : Value(0.0));
double yy_9456 = ({ double t6288 = ({ double t6286 = Jmax(num(element(Y_9398, i_9452)), l_9454); (t6286 + (((num(gap3_9455) * num(gap3_9455)) * 46.0) * big3_9450)); }); (t6288 + ((less(gap3_9455, Value(0.03), 1) && less(gap3_9455, Value(0.8), 0)) ? (5.0 * num(({ const Value t6287[] = {sd_9408, Value(((id_9446 + n3_9391) + 90.0)), Value(j_9453)}; call(G.hash_29, undefined, t6287, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t6290 = ({ const double t6289 = holes2_9448; !truthy(t6289) ? Value(t6289) : Value(!equal(was_9451, null)); }); !truthy(t6290) ? t6290 : Value(less(Value(yy_9456), bot_9399, 0)); }))) {
{
double T4_9457 = Jmax(2.0, Jmin(9.0, Jround((SP_9397 / 2.6))));
{ double k_9458 = 1.0;
for (; (k_9458 < T4_9457); (k_9458 = (k_9458 + 1.0))) {
(void)({ const Value t6292 = c2_9400; ({ const Value t6293[] = {({ Value t6294 = f455((i_9452 - 1.0), x02_9396, SP_9397); add(t6294, Value(((SP_9397 * k_9458) / T4_9457))); }), ({ Value t6298 = ({ const Value t6295[] = {was_9451, Value(yy_9456), Value((k_9458 / T4_9457))}; call(G.mix_26, undefined, t6295, uint32_t(3)); }); add(t6298, Value(({ double t6297 = ((truthy(double(i32(k_9458) & i32(1.0))) ? (-1.0) : 0.7) * big3_9450); (t6297 * (0.5 + (1.5 * num(({ const Value t6296[] = {sd_9408, Value(((id_9446 + n3_9391) + 130.0)), Value(j_9453), Value(k_9458)}; call(G.hash_29, undefined, t6296, uint32_t(4)); }))))); }))); })}; invoke(t6292, NM(138), SITE(4335), t6293, uint32_t(2)); }); });
} }
}
}
(void)(was_9451 = Value(yy_9456));
(void)({ const Value t6299 = c2_9400; ({ const Value t6300[] = {f455(i_9452, x02_9396, SP_9397), Value(yy_9456)}; invoke(t6299, NM(138), SITE(4336), t6300, uint32_t(2)); }); });
}
} }
(void)({ const Value t6301 = c2_9400; ({ const Value t6302[] = {f455((N8_9395 - 1.0), x02_9396, SP_9397), bot_9399}; invoke(t6301, NM(138), SITE(4337), t6302, uint32_t(2)); }); });
(void)({ const Value t6304 = ({ const Value t6303[] = {col_9447}; call(css11_9401, undefined, t6303, uint32_t(1)); }); set(c2_9400, NM(49), t6304, SITE(4338)); t6304; });
(void)({ const Value t6305 = c2_9400; invoke(t6305, NM(134), SITE(4339), nullptr, uint32_t(0)); });
return undefined;
}
// disc 21973
Value f482(Value X_9686, Value Y_9687, Value R4_9688, Value col_9689, Value ink_9690, Box* few_9616, Value got_9617, Value c2_9590, bool big3_9603, Value line8_9600, double w_9597) { Globals& G = *now_; if (missing(ink_9690)) ink_9690 = Value(true); 
if (truthy(({ const Value t6682 = few_9616->v; !truthy(t6682) ? t6682 : Value(!truthy(ink_9690)); }))) {
return ({ ({ const Value t6683 = got_9617; ({ const Value t6684[] = {listed({listed({listed({X_9686, Y_9687})}), Value((2.0 * num(R4_9688))), col_9689, Value(false)})}; invoke(t6683, NM(5), SITE(4582), t6684, uint32_t(1)); }); }); undefined; });
}
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6685 = c2_9590; invoke(t6685, NM(132), SITE(4583), nullptr, uint32_t(0)); });
(void)({ const Value t6686 = c2_9590; ({ const Value t6687[] = {X_9686, Y_9687, R4_9688, Value(0.0), Value(G.TAU14_667)}; invoke(t6686, NM(146), SITE(4584), t6687, uint32_t(5)); }); });
(void)({ const Value t6688 = col_9689; set(c2_9590, NM(49), t6688, SITE(4585)); t6688; });
(void)({ const Value t6689 = c2_9590; invoke(t6689, NM(134), SITE(4586), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6690 = ink_9690; !truthy(t6690) ? t6690 : Value(big3_9603); }))) {
{
(void)({ const Value t6691 = line8_9600; set(c2_9590, NM(131), t6691, SITE(4587)); t6691; });
(void)({ const double t6692 = (0.7 * w_9597); set(c2_9590, NM(135), Value(t6692), SITE(4588)); t6692; });
(void)({ const Value t6693 = c2_9590; invoke(t6693, NM(136), SITE(4589), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w482(const Call& c) { (void)c; Box* few_9616 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_9617 = c.fn->held_()[1]; const Value c2_9590 = c.fn->held_()[2]; const bool big3_9603 = truthy(c.fn->held_()[3]); const Value line8_9600 = c.fn->held_()[4]; const double w_9597 = num(c.fn->held_()[5]); return Value(f482(c[0], c[1], c[2], c[3], c[4], few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597)); }
// rake 22381
Value w522(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7080 = listed({listed({Value((num(x_9750) - 0.06)), add(y_9751, Value(0.5))}), listed({add(x_9750, Value(0.2)), Value(0.05)})}); f495(t7080, 0.028, ({ const Value t7079[] = {TX(350)}; call(tint4_9742, undefined, t7079, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7082 = listed({listed({add(x_9750, Value(0.08)), Value(0.04)}), listed({add(x_9750, Value(0.34)), Value(0.04)})}); f495(t7082, 0.04, ({ const Value t7081[] = {TX(69)}; call(tint4_9742, undefined, t7081, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// pipe 22578
Value w574(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
return ({ Value t7318 = listed({listed({Value((num(x_9750) - 0.13)), add(y_9751, Value(0.05))}), listed({add(x_9750, Value(0.34)), Value((num(y_9751) - 0.12))})}); f495(t7318, 0.032, ({ const Value t7317[] = {TX(409)}; call(tint4_9742, undefined, t7317, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// skis 22602
Value w582(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value it_9752 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
for (Walk t7355(listed({Value(0.0), Value(0.075)})); t7355.next();) { Value q2_9803 = t7355.now();
(void)({ Value t7357 = listed({listed({Value((num(x_9750) - 0.74)), add(add(y_9751, Value(0.02)), q2_9803)}), listed({add(x_9750, Value(0.8)), add(add(y_9751, Value(0.1)), q2_9803)}), listed({add(x_9750, Value(0.9)), add(add(y_9751, Value(0.16)), q2_9803)})}); f495(t7357, 0.035, (truthy(q2_9803) ? it_9752 : ({ const Value t7356[] = {TX(416)}; call(tint4_9742, undefined, t7356, uint32_t(1)); })), line8_9743, c2_9739, w_9740); });
}
(void)({ Value t7359 = listed({listed({Value((num(x_9750) - 0.5)), Value((num(y_9751) - 0.02))}), listed({add(x_9750, Value(0.66)), add(y_9751, Value(0.02))})}); f495(t7359, 0.016, ({ const Value t7358[] = {TX(417)}; call(tint4_9742, undefined, t7358, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// at11 23056
Value f599(double t_9994, Value l_9987) { 
double u_9995 = (1.0 - t_9994);
if (equal(lengthOf(l_9987, SITE(5175)), Value(3.0))) {
return listed({Value(({ double t7979 = ({ double t7978 = ((u_9995 * u_9995) * num(element(element(l_9987, 0.0), 0.0))); (t7978 + (((2.0 * u_9995) * t_9994) * num(element(element(l_9987, 1.0), 0.0)))); }); (t7979 + ((t_9994 * t_9994) * num(element(element(l_9987, 2.0), 0.0)))); })), Value(({ double t7981 = ({ double t7980 = ((u_9995 * u_9995) * num(element(element(l_9987, 0.0), 1.0))); (t7980 + (((2.0 * u_9995) * t_9994) * num(element(element(l_9987, 1.0), 1.0)))); }); (t7981 + ((t_9994 * t_9994) * num(element(element(l_9987, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t7984 = ({ double t7983 = ({ double t7982 = (((u_9995 * u_9995) * u_9995) * num(element(element(l_9987, 0.0), 0.0))); (t7982 + ((((3.0 * u_9995) * u_9995) * t_9994) * num(element(element(l_9987, 1.0), 0.0)))); }); (t7983 + ((((3.0 * u_9995) * t_9994) * t_9994) * num(element(element(l_9987, 2.0), 0.0)))); }); (t7984 + (((t_9994 * t_9994) * t_9994) * num(element(element(l_9987, 3.0), 0.0)))); })), Value(({ double t7987 = ({ double t7986 = ({ double t7985 = (((u_9995 * u_9995) * u_9995) * num(element(element(l_9987, 0.0), 1.0))); (t7985 + ((((3.0 * u_9995) * u_9995) * t_9994) * num(element(element(l_9987, 1.0), 1.0)))); }); (t7986 + ((((3.0 * u_9995) * t_9994) * t_9994) * num(element(element(l_9987, 2.0), 1.0)))); }); (t7987 + (((t_9994 * t_9994) * t_9994) * num(element(element(l_9987, 3.0), 1.0)))); }))});
}
// function 23388
Value w615(const Call& c) { (void)c;   const Value face4_9898 = c.fn->held_()[0]; Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_9830 = c.fn->held_()[2];   
if (!truthy(face4_9898)) {
(void)({ const Value t8323 = c2_9824->v; ({ const Value t8324[] = {get(q2_9830, NM(176), SITE(5404))}; invoke(t8323, NM(136), SITE(5405), t8324, uint32_t(1)); }); });
}
return undefined;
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
// function 26574
Value w716(const Call& c) { Globals& G = *now_; (void)c;   const double f3_10995 = num(c.fn->held_()[0]);  Value v_10996 = c[0]; 
return Value((num(v_10996) * (0.7 + (0.3 * num(({ const Value t11744[] = {Value(f3_10995), Value(2.0)}; call(G.hash2_866, undefined, t11744, uint32_t(2)); }))))));
}
// function 26743
Value w730(const Call& c) { (void)c;   const Value far6_11066 = c.fn->held_()[0]; const Value i_11049 = c.fn->held_()[1];  Value X_11087 = c[0]; 
return Value((num(f726(X_11087, i_11049)) - 0.2));
}
// function 26873
Value w755(const Call& c) { (void)c;   const Value look7_11209 = c.fn->held_()[0]; const Value own8_11210 = c.fn->held_()[1]; const Value K_11194 = c.fn->held_()[2]; const Value i_11195 = c.fn->held_()[3]; const Value B8_11219 = c.fn->held_()[4]; const Value T4_11212 = c.fn->held_()[5];   
return ({ const Value t12081 = ({ const Value t12080 = get(look7_11209, NM(331), SITE(7756)); truthy(t12080) ? t12080 : get(own8_11210, NM(331), SITE(7757)); }); ({ const Value t12082[] = {K_11194, i_11195, B8_11219, T4_11212}; call(t12081, undefined, t12082, uint32_t(4)); }); });
}
// hop 27808
static Sleeper g819(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11524 = c[0]; Value a2_11525 = c[1]; Value x_11526 = c[2]; Value t12797 = c[3]; if (t12797.undef()) t12797 = Value(0.0); Value up6_11527 = t12797; Value t12798 = c[4]; if (t12798.undef()) t12798 = Value(0.3); Value h4_11528 = t12798; 
Value x02_11529 = get(a2_11525, NM(0), SITE(8236)); Value u0_11530 = ({ const Value t12799 = get(a2_11525, NM(603), SITE(8237)); truthy(t12799) ? t12799 : Value(0.0); }); double T4_11531 = ((0.3 + (0.28 * std::sqrt(num(h4_11528)))) + (0.09 * std::fabs((num(x_11526) - num(x02_11529)))));
if ((std::fabs((num(x_11526) - num(x02_11529))) > 0.05)) {
(void)({ const double t12800 = (less(x_11526, x02_11529, 0) ? (-1.0) : 1.0); set(a2_11525, NM(85), Value(t12800), SITE(8238)); t12800; });
}
(void)({ const Value t12801 = a2_11525; invoke(t12801, NM(497), SITE(8239), nullptr, uint32_t(0)); });
(void)({ const double t12802 = 0.0; set(a2_11525, NM(727), Value(t12802), SITE(8240)); t12802; });
double t_11532 = 0.0;
while ((t_11532 < T4_11531)) {
{
(void)(t_11532 = Jmin(T4_11531, num(({ double t12803 = t_11532; add(Value(t12803), (co_await Rest{undefined})); }))));
double u_11533 = (t_11532 / T4_11531); double v_11534 = ({ double t12805 = ({ double t12804 = (num(up6_11527) - num(u0_11530)); (t12804 + ((4.0 * num(h4_11528)) * (1.0 - (2.0 * u_11533)))); }); (t12805 / Jmax(0.5, (std::fabs((num(x_11526) - num(x02_11529))) + 0.3))); });
(void)({ const Value t12806 = add(x02_11529, Value(((num(x_11526) - num(x02_11529)) * u_11533))); set(a2_11525, NM(0), t12806, SITE(8241)); t12806; });
(void)({ const double t12808 = Jmax(0.0, num(({ Value t12807 = add(u0_11530, Value(((num(up6_11527) - num(u0_11530)) * u_11533))); add(t12807, Value((((4.0 * num(h4_11528)) * u_11533) * (1.0 - u_11533)))); }))); set(a2_11525, NM(603), Value(t12808), SITE(8242)); t12808; });
(void)({ const double t12809 = Jmax(0.01, u_11533); set(a2_11525, NM(465), Value(t12809), SITE(8243)); t12809; });
(void)({ const double t12810 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_11534) * 0.6))) * num(get(a2_11525, NM(85), SITE(8244)))); set(a2_11525, NM(143), Value(t12810), SITE(8245)); t12810; });
}
}
(void)({ const Value t12811 = up6_11527; set(a2_11525, NM(603), t12811, SITE(8246)); t12811; });
(void)({ const Value t12812 = ({ 0.0; undefined; }); set(a2_11525, NM(465), t12812, SITE(8247)); t12812; });
(void)({ const double t12813 = 0.0; set(a2_11525, NM(143), Value(t12813), SITE(8248)); t12813; });
co_return undefined;
}
Value w819(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g819(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28113
Value w835(const Call& c) { (void)c;   const Value S37_11581 = c.fn->held_()[0];  Value a2_11584 = c[0]; Value i_11585 = c[1]; 
return ({ const Value t13274 = a2_11584; ({ const Value t13275[] = {Value(({ Value t13276 = get(S37_11581, NM(0), SITE(8429)); (num(t13276) - (num(i_11585) * 0.9)); })), get(S37_11581, NM(74), SITE(8430)), made(SHAPE(169), {Value(1.7)})}; invoke(t13274, NM(886), SITE(8431), t13275, uint32_t(3)); }); });
}
// function 28644
static Sleeper g926(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11771 = c[0]; 
const Value t14391 = listOf(({ const Value t14390[] = {S37_11771, TX(665), Value(2.0)}; call(G.group_920, undefined, t14390, uint32_t(3)); })); Value a2_11772 = element(t14391, 0.0); Value b_11773 = element(t14391, 1.0);
(void)(co_await Each{({ const Value t14392 = S37_11771; ({ const Value t14393[] = {({ const Value t14394 = a2_11772; ({ const Value t14395[] = {add(get(S37_11771, NM(0), SITE(9203)), Value(0.5)), get(S37_11771, NM(74), SITE(9204))}; invoke(t14394, NM(886), SITE(9205), t14395, uint32_t(2)); }); }), ({ const Value t14396 = b_11773; ({ const Value t14397[] = {Value((num(get(S37_11771, NM(0), SITE(9206))) - 0.5)), get(S37_11771, NM(74), SITE(9207))}; invoke(t14396, NM(886), SITE(9208), t14397, uint32_t(2)); }); })}; invoke(t14392, NM(232), SITE(9209), t14393, uint32_t(2)); }); })});
(void)({ const double t14398 = (-1.0); set(a2_11772, NM(85), Value(t14398), SITE(9210)); t14398; });
(void)({ const double t14399 = 1.0; set(b_11773, NM(85), Value(t14399), SITE(9211)); t14399; });
(void)(co_await Each{({ const Value t14400 = a2_11772; ({ const Value t14401[] = {TX(452), Value(2.0)}; invoke(t14400, NM(890), SITE(9212), t14401, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14402[] = {S37_11771, a2_11772, b_11773, Value(14.0)}; call(G.chat_5348, undefined, t14402, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14403 = S37_11771; ({ const Value t14404[] = {({ const Value t14405 = a2_11772; ({ const Value t14406[] = {Value(1.0)}; invoke(t14405, NM(892), SITE(9213), t14406, uint32_t(1)); }); }), ({ const Value t14407 = b_11773; ({ const Value t14408[] = {Value((-1.0))}; invoke(t14407, NM(892), SITE(9214), t14408, uint32_t(1)); }); })}; invoke(t14403, NM(232), SITE(9215), t14404, uint32_t(2)); }); })});
co_return undefined;
}
Value w926(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g926(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28881
Value w974(const Call& c) { (void)c;     Value a2_11865 = c[0]; 
return ({ const Value t14941 = a2_11865; ({ const Value t14942[] = {Value(1.0)}; invoke(t14941, NM(892), SITE(9582), t14942, uint32_t(1)); }); });
}
// function 29065
Value w1002(const Call& c) { (void)c;   const Value S37_11923 = c.fn->held_()[0]; const Value p_11928 = c.fn->held_()[1]; const Value d_11929 = c.fn->held_()[2];  Value a2_11930 = c[0]; Value i_11931 = c[1]; 
return ({ const Value t15375 = Value(function(w1003, "", 0, {S37_11923, i_11931, a2_11930, p_11928, d_11929}, 0)); call(t15375, undefined, nullptr, uint32_t(0)); });
}
// function 29079
static Sleeper g1007(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11936 = c[0]; 
Value l_11937 = ({ const Value t15424 = ({ const Value t15420 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15421[] = {Value(0.0), ({ const Value t15422 = S37_11936; ({ const Value t15423[] = {Value(2.0), Value(3.0)}; invoke(t15422, NM(887), SITE(9894), t15423, uint32_t(2)); }); })}; invoke(t15420, NM(187), SITE(9895), t15421, uint32_t(2)); }); }); ({ const Value t15425[] = {Value(function(w1008, "", 0, {S37_11936}, 2))}; invoke(t15424, NM(41), SITE(9896), t15425, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15426 = S37_11936; ({ Arr* t15427 = array(1); spread(t15427, ({ const Value t15428 = l_11937; ({ const Value t15429[] = {Value(function(w1009, "", 2, {S37_11936}, 2))}; invoke(t15428, NM(41), SITE(9897), t15429, uint32_t(1)); }); })); const Value t15427r = invoke(t15426, NM(232), SITE(9898), t15427->a, uint32_t(t15427->n)); keep(t15427); t15427r; }); })});
(void)({ const double t15430 = (-1.0); set(element(l_11937, 0.0), NM(85), Value(t15430), SITE(9899)); t15430; });
(void)({ const Value t15431 = S37_11936; ({ const Value t15432[] = {TX(1036), Value((-21.0)), element(l_11937, 0.0), Value(0.7)}; invoke(t15431, NM(870), SITE(9900), t15432, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15433 = S37_11936; ({ Arr* t15434 = array(1); spread(t15434, ({ const Value t15435 = l_11937; ({ const Value t15436[] = {Value(function(w1010, "", 2, {S37_11936}, 2))}; invoke(t15435, NM(41), SITE(9901), t15436, uint32_t(1)); }); })); const Value t15434r = invoke(t15433, NM(232), SITE(9902), t15434->a, uint32_t(t15434->n)); keep(t15434); t15434r; }); })});
(void)({ const Value t15437 = S37_11936; ({ const Value t15438[] = {TX(1015), Value((-23.0)), element(l_11937, 0.0), Value(0.5)}; invoke(t15437, NM(870), SITE(9903), t15438, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15439 = S37_11936; ({ Arr* t15440 = array(1); spread(t15440, ({ const Value t15441 = l_11937; ({ const Value t15442[] = {Value(function(w1011, "", 1, {}, 2))}; invoke(t15441, NM(41), SITE(9904), t15442, uint32_t(1)); }); })); const Value t15440r = invoke(t15439, NM(232), SITE(9905), t15440->a, uint32_t(t15440->n)); keep(t15440); t15440r; }); })});
co_return undefined;
}
Value w1007(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1007(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30059
Value w1116(const Call& c) { (void)c;   const Value S37_12193 = c.fn->held_()[0];  Value b_12199 = c[0]; Value i_12200 = c[1]; 
return ({ const Value t17589 = b_12199; ({ const Value t17590[] = {Value(({ double t17591 = (num(get(S37_12193, NM(0), SITE(11363))) - 2.0); (t17591 + (num(i_12200) * 0.9)); })), get(b_12199, NM(74), SITE(11364)), made(SHAPE(169), {Value(2.2)})}; invoke(t17589, NM(886), SITE(11365), t17590, uint32_t(3)); }); });
}
// function 38247
Value w1482(const Call& c) { (void)c;     Value q2_13782 = c[0]; 
return element(q2_13782, 0.0);
}
// m3 41166
Value f1539(Value s2_14206, Value ax2_14198) { Globals& G = *now_; 
return ({ const Value t24931[] = {s2_14206, ax2_14198}; call(G.make3_1103, undefined, t24931, uint32_t(2)); });
}
// function 41179
Value w1545(const Call& c) { (void)c;     Value e_14222 = c[0]; 
return element(e_14222, 0.0);
}
// turned3 41872
Value f1592(double x2_14490, double y2_14491, double r_14492, Value L2_14493, Value ctx_14255, Value tone3_14273) { 
Value z_14494 = ({ const Value t26072 = ctx_14255; ({ const Value t26073[] = {Value(x2_14490), Value(y2_14491), Value(0.0), Value(x2_14490), Value(y2_14491), Value(r_14492)}; invoke(t26072, NM(236), SITE(17288), t26073, uint32_t(6)); }); });
(void)({ const Value t26074 = L2_14493; ({ const Value t26075[] = {Value(function(w1593, "", 1, {z_14494, tone3_14273}, 2))}; invoke(t26074, NM(12), SITE(17289), t26075, uint32_t(1)); }); });
return z_14494;
}
// heap5 42814
double f1649(Value X_14888, Value sd_14685) { Globals& G = *now_; 
return ({ double t26986 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t26984[] = {sd_14685, Value(1080.0), Value((num(X_14888) / 4.3))}; call(G.noise_30, undefined, t26984, uint32_t(3)); }))))); (t26986 + (0.16 * Jmax(0.0, num(({ const Value t26985[] = {sd_14685, Value(1081.0), Value((num(X_14888) / 1.3))}; call(G.noise_30, undefined, t26985, uint32_t(3)); }))))); });
}
// function 43964
Value w1746(const Call& c) { (void)c;     Value q2_15417 = c[0]; 
return Value((f1735(q2_15417) - 0.5));
}
// laneSign 44117
Value f1762(Value K_15537, Value e_15538, Value board9_15539, Value txt_15540, Value z_15541) { Globals& G = *now_; 
const Value t27944 = K_15537; needObject(t27944); Value c2_15542 = get(t27944, NM(99), SITE(18523)); Value css11_15543 = get(t27944, NM(188), SITE(18524)); Value mixc12_15544 = get(t27944, NM(189), SITE(18525)); Value L2_15545 = get(t27944, NM(190), SITE(18526)); Value WHITE30_15546 = get(t27944, NM(992), SITE(18527)); Value PX_15547 = get(t27944, NM(260), SITE(18528)); Value box10_15548 = get(t27944, NM(204), SITE(18529)); Value right_15549 = get(t27944, NM(264), SITE(18530)); bool US2_15550 = equal(get(get(get(K_15537, NM(90), SITE(18531)), NM(62), SITE(18532)), NM(1133), SITE(18533)), TX(1583)); double A3_15551 = ({ Value t27945 = get(e_15538, NM(127), SITE(18534)); Jmax(num(t27945), num(get(e_15538, NM(479), SITE(18535)))); }); bool less2_15552 = ({ Value t27946 = get(e_15538, NM(479), SITE(18536)); less(t27946, get(e_15538, NM(127), SITE(18537)), 0); }); bool miles_15553 = equal(get(get(K_15537, NM(92), SITE(18538)), NM(830), SITE(18539)), TX(640));
for (Walk t27947((less2_15552 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t27947.next();) { Value d_15554 = t27947.now();
{
double X_15555 = (num(get(e_15538, NM(81), SITE(18540))) - num(d_15554)); Value x_15556 = ({ const Value t27948[] = {Value(X_15555), z_15541}; call(PX_15547, undefined, t27948, uint32_t(2)); });
if ((less(x_15556, Value((num(get(box10_15548, NM(0), SITE(18541))) - 60.0)), 0) || less(x_15556, add(right_15549, Value(60.0)), 1))) {
continue;
}
Value lum2_15557 = ({ const Value t27949[] = {Value(({ double t27951 = (0.55 + (0.45 * (1.0 - num(get(L2_15545, NM(292), SITE(18542)))))); (t27951 + (0.4 * num(({ const Value t27950 = get(K_15537, NM(1134), SITE(18543)); truthy(t27950) ? t27950 : Value(0.0); })))); }))}; call(G.clamp8_1173, undefined, t27949, uint32_t(1)); }); const Value t27957 = listOf(({ const Value t27952[] = {Value(X_15555), z_15541, Value(1.8), Value((US2_15550 ? 12.0 : 28.0)), Value((US2_15550 ? 12.0 : 34.0)), ({ const Value t27953[] = {(US2_15550 ? ({ const Value t27954[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_15557}; call(mixc12_15544, undefined, t27954, uint32_t(3)); }) : ({ const Value t27955[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_15557}; call(mixc12_15544, undefined, t27955, uint32_t(3)); }))}; call(css11_15543, undefined, t27953, uint32_t(1)); }), ({ const Value t27956[] = {(US2_15550 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE30_15546), Value(0.85)}; call(css11_15543, undefined, t27956, uint32_t(2)); })}; call(board9_15539, undefined, t27952, uint32_t(7)); })); Value cx_15558 = element(t27957, 0.0); Value cy_15559 = element(t27957, 1.0); Value ink_15560 = ({ const Value t27958[] = {(US2_15550 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE30_15546), Value(0.95)}; call(css11_15543, undefined, t27958, uint32_t(2)); }); double w_15561 = (US2_15550 ? 5.0 : 6.0); double top2_15562 = (num(cy_15559) - (US2_15550 ? 9.0 : 13.0)); Value bot_15563 = add(cy_15559, Value((US2_15550 ? 9.0 : 7.0)));
if (US2_15550) {
{
(void)({ const Value t27959 = c2_15542; invoke(t27959, NM(132), SITE(18544), nullptr, uint32_t(0)); });
for (Walk t27960(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t27960.next();) { const Value t27961 = listOf(t27960.now()); Value i_15564 = element(t27961, 0.0); Value j_15565 = element(t27961, 1.0);
(void)({ const Value t27962 = c2_15542; ({ const Value t27963[] = {add(cx_15558, Value((num(i_15564) * 17.5))), add(cy_15559, Value((num(j_15565) * 17.5)))}; invoke(t27962, NM(138), SITE(18545), t27963, uint32_t(2)); }); });
}
(void)({ const Value t27964 = c2_15542; invoke(t27964, NM(137), SITE(18546), nullptr, uint32_t(0)); });
(void)({ const Value t27967 = ({ const Value t27965[] = {({ const Value t27966[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_15557}; call(mixc12_15544, undefined, t27966, uint32_t(3)); })}; call(css11_15543, undefined, t27965, uint32_t(1)); }); set(c2_15542, NM(49), t27967, SITE(18547)); t27967; });
(void)({ const Value t27968 = c2_15542; invoke(t27968, NM(134), SITE(18548), nullptr, uint32_t(0)); });
(void)({ const Value t27970 = ({ const Value t27969[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css11_15543, undefined, t27969, uint32_t(2)); }); set(c2_15542, NM(131), t27970, SITE(18549)); t27970; });
(void)({ const double t27971 = 1.0; set(c2_15542, NM(135), Value(t27971), SITE(18550)); t27971; });
(void)({ const Value t27972 = c2_15542; invoke(t27972, NM(136), SITE(18551), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27973 = ink_15560; set(c2_15542, NM(131), t27973, SITE(18552)); t27973; });
(void)({ const double t27974 = 1.7; set(c2_15542, NM(135), Value(t27974), SITE(18553)); t27974; });
(void)({ const Value t27975 = c2_15542; invoke(t27975, NM(132), SITE(18554), nullptr, uint32_t(0)); });
{ double l_15566 = 0.0;
for (; (l_15566 < A3_15551); (l_15566 = (l_15566 + 1.0))) {
{
Value x02_15567 = add(cx_15558, Value(((l_15566 - ((A3_15551 - 1.0) / 2.0)) * w_15561))); bool gone2_15568 = (l_15566 == 0.0);
if (!gone2_15568) {
{
(void)({ const Value t27977 = c2_15542; ({ const Value t27978[] = {x02_15567, bot_15563}; invoke(t27977, NM(139), SITE(18555), t27978, uint32_t(2)); }); });
(void)({ const Value t27979 = c2_15542; ({ const Value t27980[] = {x02_15567, Value(top2_15562)}; invoke(t27979, NM(138), SITE(18556), t27980, uint32_t(2)); }); });
(void)({ const Value t27981 = c2_15542; ({ const Value t27982[] = {Value((num(x02_15567) - 2.0)), Value((top2_15562 + 3.0))}; invoke(t27981, NM(139), SITE(18557), t27982, uint32_t(2)); }); });
(void)({ const Value t27983 = c2_15542; ({ const Value t27984[] = {x02_15567, Value(top2_15562)}; invoke(t27983, NM(138), SITE(18558), t27984, uint32_t(2)); }); });
(void)({ const Value t27985 = c2_15542; ({ const Value t27986[] = {add(x02_15567, Value(2.0)), Value((top2_15562 + 3.0))}; invoke(t27985, NM(138), SITE(18559), t27986, uint32_t(2)); }); });
}
} else {
if (less2_15552) {
{
(void)({ const Value t27987 = c2_15542; ({ const Value t27988[] = {x02_15567, bot_15563}; invoke(t27987, NM(139), SITE(18560), t27988, uint32_t(2)); }); });
(void)({ const Value t27989 = c2_15542; ({ const Value t27990[] = {x02_15567, cy_15559}; invoke(t27989, NM(138), SITE(18561), t27990, uint32_t(2)); }); });
(void)({ const Value t27991 = c2_15542; ({ const Value t27992[] = {add(x02_15567, Value((w_15561 * 0.8))), Value((num(cy_15559) - 4.0))}; invoke(t27991, NM(138), SITE(18562), t27992, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t27993 = c2_15542; ({ const Value t27994[] = {add(x02_15567, Value((w_15561 * 0.8))), Value((num(bot_15563) - 3.0))}; invoke(t27993, NM(139), SITE(18563), t27994, uint32_t(2)); }); });
(void)({ const Value t27995 = c2_15542; ({ const Value t27996[] = {x02_15567, cy_15559}; invoke(t27995, NM(138), SITE(18564), t27996, uint32_t(2)); }); });
(void)({ const Value t27997 = c2_15542; ({ const Value t27998[] = {x02_15567, Value(top2_15562)}; invoke(t27997, NM(138), SITE(18565), t27998, uint32_t(2)); }); });
(void)({ const Value t27999 = c2_15542; ({ const Value t28000[] = {Value((num(x02_15567) - 2.0)), Value((top2_15562 + 3.0))}; invoke(t27999, NM(139), SITE(18566), t28000, uint32_t(2)); }); });
(void)({ const Value t28001 = c2_15542; ({ const Value t28002[] = {x02_15567, Value(top2_15562)}; invoke(t28001, NM(138), SITE(18567), t28002, uint32_t(2)); }); });
(void)({ const Value t28003 = c2_15542; ({ const Value t28004[] = {add(x02_15567, Value(2.0)), Value((top2_15562 + 3.0))}; invoke(t28003, NM(138), SITE(18568), t28004, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t28005 = c2_15542; invoke(t28005, NM(136), SITE(18569), nullptr, uint32_t(0)); });
if (!US2_15550) {
(void)({ const Value t28006[] = {(less2_15552 ? (miles_15553 ? (equal(d_15554, Value(400.0)) ? TX(1584) : TX(1585)) : add(d_15554, TX(1586))) : TX(26)), cx_15558, add(cy_15559, Value(14.4)), ({ const Value t28007[] = {WHITE30_15546, Value(0.95)}; call(css11_15543, undefined, t28007, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_15540, undefined, t28006, uint32_t(6)); });
}
(void)({ const double t28008 = 1.0; set(c2_15542, NM(151), Value(t28008), SITE(18570)); t28008; });
}
}
return undefined;
}
// deg 50143
double f1874(Value Y2_17347, Box* yh_17122, Box* f3_17114) { Globals& G = *now_; 
return ({ double t32061 = std::atan(((num(yh_17122->v) - num(Y2_17347)) / num(f3_17114->v))); (t32061 / G.RAD7_1376); });
}
Value w1874(const Call& c) { (void)c; Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f1874(c[0], yh_17122, f3_17114)); }
// function 50799
Value w1904(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t32596 = c2_17093->v; invoke(t32596, NM(134), SITE(21171), nullptr, uint32_t(0)); });
}
// body3 51227
Value f1934(double q2_17895, Value all6_17896, Box* c2_17093, Value l_17879, double tk_17892, Box* WX_17147, Value name_17880, double blur3_17827, Box* sunX_17131, Box* w_17098) { Globals& G = *now_; if (missing(all6_17896)) all6_17896 = Value(true); 
(void)({ const Value t33421 = c2_17093->v; invoke(t33421, NM(132), SITE(21635), nullptr, uint32_t(0)); });
{ double i_17897 = 0.0;
for (; ({ double t33423 = i_17897; less(Value(t33423), lengthOf(l_17879, SITE(21636)), 0); }); (void)(i_17897 = (i_17897 + 5.0))) {
{
Value T5_17898 = element(l_17879, (i_17897 + 3.0)); double e_17899 = (truthy(q2_17895) ? (tk_17892 * Jmin(2.4, (0.7 + (num(T5_17898) * 0.016)))) : 0.0); Value X_17900 = element(l_17879, (i_17897 + 1.0));
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33424 = WX_17147->v; ({ const Value t33425[] = {X_17900, element(l_17879, (i_17897 + 4.0)), name_17880}; invoke(t33424, NM(411), SITE(21637), t33425, uint32_t(3)); }); }));
}
if (((q2_17895 == 2.0) && less(T5_17898, Value(11.0), 1))) {
{
(void)({ const Value t33426 = c2_17093->v; invoke(t33426, NM(132), SITE(21638), nullptr, uint32_t(0)); });
(void)({ const Value t33427[] = {c2_17093->v, element(l_17879, i_17897), Value((num(X_17900) - ({ double t33428 = (tk_17892 * Jmin(2.4, (0.7 + (num(T5_17898) * 0.016)))); (t33428 * num(f2097(X_17900, sunX_17131, w_17098))); }))), ({ Value t33429 = element(l_17879, (i_17897 + 2.0)); add(t33429, Value(((tk_17892 * Jmin(2.4, (0.7 + (num(T5_17898) * 0.016)))) * 0.45))); }), T5_17898, Value((1.0 + (blur3_17827 / ((num(T5_17898) * 0.5) + 4.0))))}; call(G.poly_1424, undefined, t33427, uint32_t(6)); });
(void)({ const Value t33430 = c2_17093->v; invoke(t33430, NM(134), SITE(21639), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t33432 = (q2_17895 < 2.0); !t33432 ? Value(t33432) : ({ const Value t33431 = all6_17896; truthy(t33431) ? t33431 : Value(less(T5_17898, Value(11.0), 2)); }); }))) {
(void)({ const Value t33433[] = {c2_17093->v, element(l_17879, i_17897), (truthy(e_17899) ? Value((num(X_17900) - (e_17899 * num(f2097(X_17900, sunX_17131, w_17098))))) : X_17900), (truthy(e_17899) ? add(element(l_17879, (i_17897 + 2.0)), Value((e_17899 * 0.45))) : element(l_17879, (i_17897 + 2.0))), T5_17898, Value((1.0 + (blur3_17827 / ((num(T5_17898) * 0.5) + 4.0))))}; call(G.poly_1424, undefined, t33433, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// function 51968
Value w1980(const Call& c) { (void)c;     Value q2_18237 = c[0]; Value r_18238 = c[1]; 
return add(q2_18237, element(r_18238, 1.0));
}
// veh_ 53150
Value f2069(Value o_18831, Value z_18832, Value H5_18833, Value beam2_18834, Box* f3_17114, Box* dz_17106, Box* tone3_17186, Box* L2_17146, Box* airy2_17184, Box* pale2_17181, Box* time_17108, Box* c2_17093, Box* PX_17125, Box* PY_17126, Box* mo_17100, Value world_17095, Box* need3_17154, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* inTunnel_17203, Box* facing_17133, Box* sunX_17131, Box* w_17098, Box* near11_17229, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* view10_17127, Box* along3_17294, Value box10_17094, Box* right_17124, Box* land_17111, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; if (missing(beam2_18834)) beam2_18834 = Value(less(f2105(o_18831, L2_17146, world_17095, need3_17154), Value(0.5), 1)); 
double m3_18835 = (num(f3_17114->v) / num(add(z_18832, dz_17106->v))); Value own__18837 = f2070(get(o_18831, NM(229), SITE(23200)), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117); Value ink_18839 = ({ const Value t36125[] = {f2071(({ const Value t36126[] = {own__18837, f2070(TX(1541), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117)}; call(G.edgeOf_1435, undefined, t36126, uint32_t(2)); }), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117), Value(0.95)}; call(G.css_1312, undefined, t36125, uint32_t(2)); }); Value metal_18840 = ({ const Value t36127[] = {f2071(({ const Value t36128[] = {f2070(TX(1535), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117), G.WHITE8_1386, Value((0.22 * num(get(L2_17146->v, NM(223), SITE(23201)))))}; call(G.mixc_1313, undefined, t36128, uint32_t(3)); }), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117), Value(0.9)}; call(G.css_1312, undefined, t36127, uint32_t(2)); }); Value foot7_18841 = ({ const Value t36129[] = {f2071(({ const Value t36130[] = {own__18837, G.BLACK6_1389, Value(0.72)}; call(G.mixc_1313, undefined, t36130, uint32_t(3)); }), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117), Value(0.95)}; call(G.css_1312, undefined, t36129, uint32_t(2)); }); Value pen7_18842 = ({ const Value t36131[] = {f2071(({ const Value t36132[] = {({ const Value t36133[] = {pale2_17181->v, G.WHITE8_1386, Value(0.3)}; call(G.mixc_1313, undefined, t36133, uint32_t(3)); }), get(L2_17146->v, NM(62), SITE(23202)), Value((0.5 * num(get(L2_17146->v, NM(179), SITE(23203)))))}; call(G.mixc_1313, undefined, t36132, uint32_t(3)); }), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117), Value(0.95)}; call(G.css_1312, undefined, t36131, uint32_t(2)); }); Value body3_18843 = ({ const Value t36134[] = {own__18837}; call(G.css_1312, undefined, t36134, uint32_t(1)); }); bool on13_18844 = less(get(o_18831, NM(510), SITE(23204)), Value(0.3), 1); Value wink_18845 = ({ const Value t36137 = get(o_18831, NM(541), SITE(23205)); truthy(t36137) ? t36137 : ({ const Value t36136 = get(o_18831, NM(353), SITE(23206)); !truthy(t36136) ? t36136 : Value((Jmod(num(add(time_17108->v, Value((num(({ const Value t36135 = get(o_18831, NM(1), SITE(23207)); truthy(t36135) ? t36135 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_18846 = ({ const Value t36138 = get(o_18831, NM(543), SITE(23208)); !truthy(t36138) ? t36138 : Value((Jmod((num(time_17108->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_18831, NM(1365), SITE(23209)))) {
{
Value q2_18855 = ({ Value t36139 = G.ART_1119; element(t36139, get(o_18831, NM(107), SITE(23210))); }); Value x_18856 = f2094(get(o_18831, NM(81), SITE(23211)), z_18832, carX_17120, s2_17116, f3_17114, dz_17106); double y_18857 = f2095(({ const Value t36140[] = {get(o_18831, NM(81), SITE(23212))}; call(H5_18833, undefined, t36140, uint32_t(1)); }), z_18832, yh_17122, H0_17119, f3_17114, dz_17106); double g_18858 = (({ Value t36143 = ({ const Value t36141[] = {add(get(o_18831, NM(81), SITE(23213)), Value(1.0))}; call(H5_18833, undefined, t36141, uint32_t(1)); }); (num(t36143) - num(({ const Value t36142[] = {Value((num(get(o_18831, NM(81), SITE(23214))) - 1.0))}; call(H5_18833, undefined, t36142, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t36144 = c2_17093->v; invoke(t36144, NM(54), SITE(23215), nullptr, uint32_t(0)); });
(void)({ const Value t36145 = c2_17093->v; ({ const Value t36146[] = {x_18856, Value(y_18857)}; invoke(t36145, NM(153), SITE(23216), t36146, uint32_t(2)); }); });
(void)({ const Value t36147 = c2_17093->v; ({ const Value t36148[] = {Value((-std::atan(g_18858)))}; invoke(t36147, NM(526), SITE(23217), t36148, uint32_t(1)); }); });
double sh2_18859 = ((({ double t36150 = (-num(get(o_18831, NM(85), SITE(23218)))); (t36150 * num(({ Value t36149 = get(q2_18855, NM(507), SITE(23219)); add(t36149, get(q2_18855, NM(509), SITE(23220))); }))); }) / 2.0) * m3_18835);
(void)({ Value t36160 = c2_17093->v; Value t36161 = get(o_18831, NM(107), SITE(23221)); f1558(t36160, t36161, Value(sh2_18859), Value(0.0), Value(m3_18835), made(SHAPE(386), {get(o_18831, NM(85), SITE(23222)), f2066(get(o_18831, NM(81), SITE(23223)), x_18856, undefined, inTunnel_17203, L2_17146, facing_17133, sunX_17131, w_17098, near11_17229, world_17095), pen7_18842, ({ const Value t36152 = o_18831; Value t36151 = get(t36152, NM(990), SITE(23224)); if (!truthy(t36151)) { t36151 = ({ const Value t36153[] = {get(o_18831, NM(107), SITE(23226)), ({ const Value t36154 = get(o_18831, NM(1), SITE(23227)); truthy(t36154) ? t36154 : Value(0.0); })}; call(G.other_1080, undefined, t36153, uint32_t(2)); }); set(t36152, NM(990), t36151, SITE(23225)); } t36151; }), Value(function(w2074, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18832, Value(reinterpret_cast<uint64_t>(L2_17146), 0), o_18831, Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)), Value(({ Value t36156 = get(o_18831, NM(516), SITE(23228)); (num(t36156) / num(({ const Value t36155 = get(element(get(q2_18855, NM(552), SITE(23229)), 0.0), NM(97), SITE(23230)); truthy(t36155) ? t36155 : Value(0.33); }))); })), (truthy(mo_17100->v) ? ({ const Value t36157 = mo_17100->v; ({ const Value t36158[] = {get(o_18831, NM(141), SITE(23231)), get(element(get(q2_18855, NM(552), SITE(23232)), 0.0), NM(97), SITE(23233))}; invoke(t36157, NM(1428), SITE(23234), t36158, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t36159 = beam2_18834; truthy(t36159) ? t36159 : flash4_18846; }), Value(on13_18844), Value(true), Value(1.0)})); });
if (truthy(wink_18845)) {
for (Walk t36162(listed({get(q2_18855, NM(507), SITE(23235)), get(q2_18855, NM(509), SITE(23236))})); t36162.next();) { Value e_18861 = t36162.now();
{
double X_18862 = ({ double t36163 = (sh2_18859 + ((num(get(o_18831, NM(85), SITE(23237))) * num(e_18861)) * m3_18835)); (t36163 - (num((less(e_18861, Value(0.0), 1) ? get(o_18831, NM(85), SITE(23238)) : Value((-num(get(o_18831, NM(85), SITE(23239))))))) * 2.0)); });
(void)f426(c2_17093->v, Value(X_18862), Value(((-0.68) * m3_18835)), Jmax((0.22 * m3_18835), 6.0), TX(249));
(void)({ const Value t36164 = TX(250); set(c2_17093->v, NM(49), t36164, SITE(23240)); t36164; });
(void)({ const Value t36165 = c2_17093->v; ({ const Value t36166[] = {Value((X_18862 - 1.5)), Value((((-0.68) * m3_18835) - 1.4)), Value(3.0), Value(2.8)}; invoke(t36165, NM(235), SITE(23241), t36166, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_18846)) {
{
(void)({ Value t36169 = c2_17093->v; f426(t36169, Value(({ double t36168 = (sh2_18859 + (({ Value t36167 = get(o_18831, NM(85), SITE(23242)); (num(t36167) * num(get(q2_18855, NM(507), SITE(23243)))); }) * m3_18835)); (t36168 - num(get(o_18831, NM(85), SITE(23244)))); })), Value(((-0.7) * m3_18835)), Jmax((0.55 * m3_18835), 13.0), TX(251)); });
(void)({ const Value t36170 = TX(252); set(c2_17093->v, NM(49), t36170, SITE(23245)); t36170; });
(void)({ const Value t36171 = c2_17093->v; ({ const Value t36172[] = {Value(({ double t36174 = ((sh2_18859 + (({ Value t36173 = get(o_18831, NM(85), SITE(23246)); (num(t36173) * num(get(q2_18855, NM(507), SITE(23247)))); }) * m3_18835)) - 2.0); (t36174 - num(get(o_18831, NM(85), SITE(23248)))); })), Value(((-0.72) * m3_18835)), Value(4.0), Value(4.0)}; invoke(t36171, NM(235), SITE(23249), t36172, uint32_t(4)); }); });
}
}
(void)({ const Value t36175 = c2_17093->v; invoke(t36175, NM(61), SITE(23250), nullptr, uint32_t(0)); });
(void)f2072(q2_18855, c2_17093, o_18831, PX_17125, z_18832, PY_17126, H5_18833, m3_18835, L2_17146, time_17108, ink_18839, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, tone3_17186, ground4_17179, airy2_17184, st4_17096, here3_17117);
return undefined;
}
}
Value T__18848 = (less(z_18832, Value(52.0), 1) ? null : ({ Value t36176 = get(o_18831, NM(81), SITE(23251)); f2066(t36176, f2094(get(o_18831, NM(81), SITE(23252)), z_18832, carX_17120, s2_17116, f3_17114, dz_17106), undefined, inTunnel_17203, L2_17146, facing_17133, sunX_17131, w_17098, near11_17229, world_17095); }));
(void)({ Value t36192 = c2_17093->v; Value t36193 = ({ Obj* t36177 = object(20); copyInto(t36177, o_18831); t36177->put(NM(287), ({ const Value t36180 = ({ const Value t36178 = f2071(f2070(TX(1706), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117); ({ const Value t36179[] = {Value(function(w2076, "", 1, {}, 2))}; invoke(t36178, NM(41), SITE(23253), t36179, uint32_t(1)); }); }); ({ const Value t36181[] = {TX(25)}; invoke(t36180, NM(42), SITE(23254), t36181, uint32_t(1)); }); })); t36177->put(NM(531), f2075(own__18837, T__18848, L2_17146, z_18832, airy2_17184, st4_17096, here3_17117, tone3_17186, o_18831, ground4_17179)); t36177->put(NM(532), (truthy(get(o_18831, NM(902), SITE(23256))) ? f2075(f2070(get(o_18831, NM(902), SITE(23255)), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117), T__18848, L2_17146, z_18832, airy2_17184, st4_17096, here3_17117, tone3_17186, o_18831, ground4_17179) : null)); t36177->put(NM(292), get(L2_17146->v, NM(179), SITE(23257))); t36177->put(NM(248), Value(function(w2077, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18832, Value(reinterpret_cast<uint64_t>(L2_17146), 0), o_18831, Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2))); t36177->put(NM(195), ink_18839); t36177->put(NM(528), metal_18840); t36177->put(NM(161), foot7_18841); t36177->put(NM(134), body3_18843); t36177->put(NM(530), ({ const Value t36182[] = {f2070(({ const Value t36183 = get(o_18831, NM(902), SITE(23258)); truthy(t36183) ? t36183 : get(o_18831, NM(229), SITE(23259)); }), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117)}; call(G.css_1312, undefined, t36182, uint32_t(1)); })); t36177->put(NM(179), ({ const Value t36184[] = {({ const Value t36185[] = {({ const Value t36186 = L2_17146->v; ({ const Value t36187[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t36186, NM(229), SITE(23260), t36187, uint32_t(1)); }); }), G.BLACK6_1389, Value(0.3)}; call(G.mixc_1313, undefined, t36185, uint32_t(3)); })}; call(G.css_1312, undefined, t36184, uint32_t(1)); })); t36177->put(NM(228), ({ const Value t36188[] = {({ const Value t36189[] = {G.BLACK6_1389, get(L2_17146->v, NM(238), SITE(23261)), Value(({ double t36191 = (0.12 + (0.1 * num(get(L2_17146->v, NM(223), SITE(23262))))); (t36191 + (truthy(({ const Value t36190 = beam2_18834; !truthy(t36190) ? t36190 : Value(equal(get(o_18831, NM(107), SITE(23263)), TX(1707))); })) ? 0.3 : 0.0)); }))}; call(G.mixc_1313, undefined, t36189, uint32_t(3)); })}; call(G.css_1312, undefined, t36188, uint32_t(1)); })); t36177->put(NM(32), Value((less(z_18832, Value(52.0), 1) ? 0.8 : 1.1))); t36177->put(NM(206), beam2_18834); t36177->put(NM(510), Value(on13_18844)); t36177->put(NM(543), flash4_18846); t36177->put(NM(541), wink_18845); t36177->put(NM(505), Value((std::fabs(num(get(o_18831, NM(141), SITE(23264)))) * 0.03))); t36177->put(NM(94), time_17108->v); Value{t36177}; }); Value t36194 = Value(function(w2078, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17125), 0), z_18832, Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0)}, 2)); f427(t36192, t36193, t36194, Value(function(w2079, "", 1, {Value(reinterpret_cast<uint64_t>(PY_17126), 0), z_18832, Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0)}, 2)), m3_18835, H5_18833); });
(void)f2072(null, c2_17093, o_18831, PX_17125, z_18832, PY_17126, H5_18833, m3_18835, L2_17146, time_17108, ink_18839, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, tone3_17186, ground4_17179, airy2_17184, st4_17096, here3_17117);
(void)({ Value t36196; t36196 = ({ const Value t36197 = get(world_17095, NM(62), SITE(23265)); const Value t36198 = get(t36197, NM(1415), SITE(23266)); if (t36198.none()) goto L36195; ({ const Value t36199[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), o_18831, z_18832, H5_18833}; call(t36198, t36197, t36199, uint32_t(4)); }); }); L36195: t36196; });
return undefined;
}
// function 53154
Value w2073(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18832 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_18831 = c.fn->held_()[3]; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17096 = c.fn->held_()[6]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h5_18854 = c[0]; 
return ({ const Value t36221[] = {f2070(h5_18854, tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117)}; call(G.css_1312, undefined, t36221, uint32_t(1)); });
}
// inTown2 52823
Value f2186(double X_19440, Box* near11_17229) { 
return ({ const Value t37081 = near11_17229->v; ({ const Value t37082[] = {Value(function(w2187, "", 1, {Value(X_19440)}, 2))}; invoke(t37081, NM(8), SITE(23746), t37082, uint32_t(1)); }); });
}
// Yb 55202
double f2229(Value b_19712, Value y_19687, Value m3_19688) { 
return (num(y_19687) - (num(b_19712) * num(m3_19688)));
}
Value w2229(const Call& c) { (void)c; const Value y_19687 = c.fn->held_()[0]; const Value m3_19688 = c.fn->held_()[1]; return Value(f2229(c[0], y_19687, m3_19688)); }
// roof4 58713
Value f2339(Value q2_20507, Value K_20488, Value css11_20494, Value mixc12_20495, Value o_20492, Value L2_20496) { 
return (less(get(K_20488, NM(300), SITE(25194)), Value(0.3), 1) ? f2338(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_20494, mixc12_20495, K_20488, o_20492, L2_20496) : ({ const Value t39232[] = {({ const Value t39233[] = {({ const Value t39234 = K_20488; ({ const Value t39235[] = {get(o_20492, NM(74), SITE(25189)), ({ const Value t39236 = L2_20496; ({ const Value t39237[] = {q2_20507}; invoke(t39236, NM(350), SITE(25190), t39237, uint32_t(1)); }); })}; invoke(t39234, NM(248), SITE(25191), t39235, uint32_t(2)); }); }), get(L2_20496, NM(62), SITE(25192)), Value((0.5 * (1.0 - num(get(L2_20496, NM(223), SITE(25193))))))}; call(mixc12_20495, undefined, t39233, uint32_t(3)); })}; call(css11_20494, undefined, t39232, uint32_t(1)); }));
}
// on13 63708
double f2424(double X_21055, Value K_21038, Value zr_21039) { 
Value w_21056 = get(K_21038, NM(90), SITE(25972)); Value c2_21057 = ({ const Value t40540 = w_21056; ({ const Value t40541[] = {Value(X_21055)}; invoke(t40540, NM(64), SITE(25973), t40541, uint32_t(1)); }); }); Value R3_21058 = ({ Value t40542 = get(K_21038, NM(344), SITE(25974)); element(t40542, get(c2_21057, NM(67), SITE(25975))); });
if (!truthy(get(R3_21058, NM(1500), SITE(25976)))) {
return 0.0;
}
if (less(get(R3_21058, NM(1500), SITE(25977)), zr_21039, 2)) {
return 1.0;
}
if (!truthy(get(R3_21058, NM(387), SITE(25978)))) {
return 0.0;
}
Value CITY2_21059 = listed({TX(15), TX(1779), TX(1763)}); double d_21060 = (truthy(({ const Value t40547 = CITY2_21059; ({ const Value t40548[] = {get(({ const Value t40549 = w_21056; ({ const Value t40550[] = {add(get(c2_21057, NM(82), SITE(25985)), Value(1.0))}; invoke(t40549, NM(64), SITE(25986), t40550, uint32_t(1)); }); }), NM(67), SITE(25987))}; invoke(t40547, NM(241), SITE(25988), t40548, uint32_t(1)); }); })) ? (num(get(c2_21057, NM(82), SITE(25979))) - X_21055) : (truthy(({ const Value t40543 = CITY2_21059; ({ const Value t40544[] = {get(({ const Value t40545 = w_21056; ({ const Value t40546[] = {Value((num(get(c2_21057, NM(324), SITE(25981))) - 1.0))}; invoke(t40545, NM(64), SITE(25982), t40546, uint32_t(1)); }); }), NM(67), SITE(25983))}; invoke(t40543, NM(241), SITE(25984), t40544, uint32_t(1)); }); })) ? (X_21055 - num(get(c2_21057, NM(324), SITE(25980)))) : 1000000000.0));
return (less(Value(d_21060), element(made(SHAPE(412), {Value(5200.0), Value(1700.0)}), zr_21039), 0) ? 1.0 : 0.0);
}
// function 63756
Value w2440(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21100 = num(c.fn->held_()[0]); const double b_21101 = num(c.fn->held_()[1]);  Value u_21117 = c[0]; 
return ({ const Value t40664[] = {Value(a2_21100), Value(b_21101), u_21117}; call(G.mix_26, undefined, t40664, uint32_t(3)); });
}
// weaver 65269
Value f2468(Value K_21333, Value P14_21334, Value mat5_21335, double x_21336, double y_21337, double w_21338, double h4_21339, Value s2_21340) { Globals& G = *now_; 
Value l_21341 = Value(array());
{ double i_21342 = 0.0;
for (; (i_21342 <= 14.0); (i_21342 = (i_21342 + 1.0))) {
{
double a2_21343 = (M_PI * (1.0 - (i_21342 / 14.0)));
(void)({ const Value t41098 = l_21341; ({ const Value t41099[] = {listed({Value((x_21336 + ((std::cos(a2_21343) * w_21338) * (0.9 + (0.16 * num(({ const Value t41100[] = {s2_21340, Value(i_21342)}; call(G.hash_29, undefined, t41100, uint32_t(2)); }))))))), Value((y_21337 + ((std::sin(a2_21343) * h4_21339) * (0.88 + (0.2 * num(({ const Value t41101[] = {s2_21340, Value(i_21342), Value(2.0)}; call(G.hash_29, undefined, t41101, uint32_t(3)); })))))))})}; invoke(t41098, NM(5), SITE(26318), t41099, uint32_t(1)); }); });
}
} }
{ double i_21344 = 7.0;
for (; (i_21344 >= 0.0); (i_21344 = (i_21344 - 1.0))) {
(void)({ const Value t41103 = l_21341; ({ const Value t41104[] = {listed({Value(((x_21336 - (w_21338 * 0.9)) + (((1.8 * w_21338) * i_21344) / 7.0))), Value((y_21337 - ((truthy(double(i32(i_21344) & i32(1.0))) ? 0.3 : 0.06) * h4_21339)))})}; invoke(t41103, NM(5), SITE(26319), t41104, uint32_t(1)); }); });
} }
(void)({ const Value t41105 = P14_21334; ({ const Value t41106[] = {l_21341, ({ const Value t41107[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_21335, undefined, t41107, uint32_t(1)); })}; invoke(t41105, NM(203), SITE(26320), t41106, uint32_t(2)); }); });
if (less(get(P14_21334, NM(191), SITE(26321)), Value(4.0), 1)) {
{
(void)({ const Value t41108 = P14_21334; ({ const Value t41109[] = {({ const Value t41110 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t41111[] = {Value(function(w2469, "", 1, {Value(x_21336), Value(w_21338), Value(y_21337), Value(h4_21339)}, 2))}; invoke(t41110, NM(41), SITE(26322), t41111, uint32_t(1)); }); }), ({ const Value t41112 = K_21333; ({ const Value t41113[] = {G.BLACK8_1826, Value(0.2)}; invoke(t41112, NM(188), SITE(26323), t41113, uint32_t(2)); }); }), Value(0.8)}; invoke(t41108, NM(205), SITE(26324), t41109, uint32_t(3)); }); });
{ double e_21346 = 0.0;
for (; (e_21346 < 5.0); (e_21346 = (e_21346 + 1.0))) {
(void)({ const Value t41115 = P14_21334; ({ const Value t41116[] = {Value(((x_21336 - (w_21338 * 0.66)) + ((e_21346 * w_21338) * 0.33))), Value((y_21337 - (0.06 * h4_21339))), Value(0.07), ({ const Value t41117 = K_21333; ({ const Value t41118[] = {G.BLACK8_1826, Value(0.6)}; invoke(t41117, NM(188), SITE(26325), t41118, uint32_t(2)); }); })}; invoke(t41115, NM(207), SITE(26326), t41116, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_21333, NM(190), SITE(26327)), NM(223), SITE(26328)), Value(0.3), 1)) {
{ double j_21347 = 0.0;
for (; (j_21347 < 5.0); (j_21347 = (j_21347 + 1.0))) {
{
double t_21348 = ({ double t41122 = ({ Value t41121 = get(K_21333, NM(94), SITE(26329)); (num(t41121) * (0.5 + (0.2 * num(({ const Value t41120[] = {s2_21340, Value(j_21347), Value(7.0)}; call(G.hash_29, undefined, t41120, uint32_t(3)); }))))); }); (t41122 + (j_21347 * 3.0)); });
(void)({ Value t41126 = get(K_21333, NM(99), SITE(26331)); ({ const Value t41125 = ({ const Value t41123 = K_21333; ({ const Value t41124[] = {G.BLACK8_1826, Value(0.7)}; invoke(t41123, NM(188), SITE(26330), t41124, uint32_t(2)); }); }); set(t41126, NM(49), t41125, SITE(26332)); t41125; }); });
(void)({ const Value t41127 = get(K_21333, NM(99), SITE(26333)); invoke(t41127, NM(132), SITE(26334), nullptr, uint32_t(0)); });
(void)({ const Value t41128 = get(K_21333, NM(99), SITE(26335)); ({ const Value t41129[] = {({ const Value t41130 = P14_21334; ({ const Value t41131[] = {Value((x_21336 + (std::cos(t_21348) * ((w_21338 + 0.8) + (j_21347 * 0.3)))))}; invoke(t41130, NM(76), SITE(26336), t41131, uint32_t(1)); }); }), ({ const Value t41132 = P14_21334; ({ const Value t41133[] = {Value(((y_21337 + (0.4 * h4_21339)) + ((std::sin((t_21348 * 1.7)) * h4_21339) * 0.8)))}; invoke(t41132, NM(198), SITE(26337), t41133, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P14_21334, NM(191), SITE(26338)))))), Value(0.0), Value(G.TAU34_1823)}; invoke(t41128, NM(146), SITE(26339), t41129, uint32_t(5)); }); });
(void)({ const Value t41134 = get(K_21333, NM(99), SITE(26340)); invoke(t41134, NM(134), SITE(26341), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// r 67903
Value f2591(double n3_22242, Value sd_22206, Value k_22239) { Globals& G = *now_; 
return ({ const Value t42976[] = {sd_22206, Value((1920.0 + n3_22242)), k_22239}; call(G.hash_29, undefined, t42976, uint32_t(3)); });
}
// ring5 68094
Value f2613(double k_22411, double dy_22412, double more7_22413, Value c2_22373, Value holes2_22395, Value f3_22383, Value dz_22384, Value PX_22378, Value PY_22379, double sm_22391, Value world_22377) { Globals& G = *now_; if (missing(more7_22413)) more7_22413 = 0.0; 
(void)({ const Value t43309 = c2_22373; invoke(t43309, NM(132), SITE(27722), nullptr, uint32_t(0)); });
for (Walk t43310(holes2_22395); t43310.next();) { const Value t43311 = listOf(t43310.now()); Value X_22414 = element(t43311, 0.0); Value z_22415 = element(t43311, 1.0); Value r_22416 = element(t43311, 2.0);
{
double m3_22417 = (num(f3_22383) / num(add(z_22415, dz_22384))); Value x_22418 = ({ const Value t43312[] = {X_22414, z_22415}; call(PX_22378, undefined, t43312, uint32_t(2)); }); Value y_22419 = add(({ const Value t43313[] = {f2612(X_22414, world_22377), z_22415}; call(PY_22379, undefined, t43313, uint32_t(2)); }), Value(dy_22412)); double R3_22420 = ((num(r_22416) * (1.0 + more7_22413)) * m3_22417);
(void)({ const Value t43314 = c2_22373; ({ const Value t43315[] = {add(add(x_22418, Value(R3_22420)), Value(((sm_22391 * m3_22417) * 0.5))), y_22419}; invoke(t43314, NM(139), SITE(27723), t43315, uint32_t(2)); }); });
(void)({ const Value t43316 = c2_22373; ({ const Value t43317[] = {x_22418, y_22419, Value(((R3_22420 * k_22411) + ((sm_22391 * m3_22417) * 0.5))), Value(Jmax(1.0, ((R3_22420 * k_22411) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t43316, NM(133), SITE(27724), t43317, uint32_t(7)); }); });
}
}
return undefined;
}
// stupas 69998
Value f2636(Value K_22684, Value z_22685, Value i0_22686, Value N8_22687, Value x02_22688, Value dx_22689, Value SP_22690, Value Y_22691) { Globals& G = *now_; 
const Value t43932 = listOf(element(G.FIELD2_2002, z_22685)); Value G14_22692 = element(t43932, 0.0); Value p_22693 = element(t43932, 1.0); Value lo_22694 = element(t43932, 2.0); Value hi_22695 = element(t43932, 3.0); Value pw_22696 = element(t43932, 4.0); Value sd_22697 = get(get(K_22684, NM(90), SITE(28060)), NM(72), SITE(28061)); double m3_22698 = ({ Value t43933 = get(K_22684, NM(154), SITE(28062)); (num(t43933) / num(add(z_22685, get(K_22684, NM(249), SITE(28063))))); }); const Value t43934 = K_22684; needObject(t43934); Value c2_22699 = get(t43934, NM(99), SITE(28064)); Value L2_22700 = get(t43934, NM(190), SITE(28065)); Value tone3_22701 = get(t43934, NM(248), SITE(28066)); Value mixc12_22702 = get(t43934, NM(189), SITE(28067)); Value css11_22703 = get(t43934, NM(188), SITE(28068)); Value air_22704 = ({ const Value t43935 = K_22684; ({ const Value t43936[] = {z_22685}; invoke(t43935, NM(256), SITE(28069), t43936, uint32_t(1)); }); }); Value mat5_22705 = Value(function(w2637, "mat5", 1, {css11_22703, mixc12_22702, tone3_22701, z_22685, L2_22700}, 2)); Value block6_22706 = ({ const Value t43937 = get(K_22684, NM(173), SITE(28070)); ({ const Value t43938[] = {Value(function(w2638, "", 1, {z_22685}, 2))}; invoke(t43937, NM(4), SITE(28071), t43938, uint32_t(1)); }); });
{ Box* i_22709 = box(Value((std::floor(((num(i0_22686) * num(dx_22689)) / num(G14_22692))) - 1.0)));
for (bool t43939 = false;; t43939 = true) { if (t43939) { i_22709 = box(i_22709->v); (i_22709->v = Value((num(i_22709->v) + 1.0)));
 } if (!({ Value t43940 = i_22709->v; less(t43940, Value((std::ceil(((num(add(i0_22686, N8_22687)) * num(dx_22689)) / num(G14_22692))) + 1.0)), 2); })) break;
{
Value r_22710 = Value(function(w2639, "r", 1, {sd_22697, z_22685, Value(reinterpret_cast<uint64_t>(i_22709), 0)}, 2)); double X_22711 = (num(({ Value t43941 = add(i_22709->v, Value(0.15)); add(t43941, Value((0.7 * num(f2639(Value(1.0), sd_22697, z_22685, i_22709))))); })) * num(G14_22692)); Value on13_22712 = ({ const Value t43942 = get(K_22684, NM(90), SITE(28072)); ({ const Value t43943[] = {Value(X_22711), Value(function(w2640, "", 1, {}, 2))}; invoke(t43942, NM(266), SITE(28073), t43943, uint32_t(2)); }); });
if (({ Value t43947 = f2639(Value(0.0), sd_22697, z_22685, i_22709); less(t43947, Value(({ double t43946 = (num(p_22693) * num(on13_22712)); (t43946 * (0.45 + (1.1 * num(({ const Value t43944[] = {({ const Value t43945[] = {sd_22697, Value(2311.0), Value((X_22711 / 1500.0))}; call(G.noise_30, undefined, t43945, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_28, undefined, t43944, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_22713 = ({ const Value t43948[] = {lo_22694, hi_22695, Value(Jpow(num(f2639(Value(2.0), sd_22697, z_22685, i_22709)), num(pw_22696)))}; call(G.mix_26, undefined, t43948, uint32_t(3)); }); Value x_22714 = ({ const Value t43949 = K_22684; ({ const Value t43950[] = {Value(X_22711), z_22685}; invoke(t43949, NM(260), SITE(28074), t43950, uint32_t(2)); }); }); double big3_22715 = (num(h4_22713) * m3_22698);
if (truthy(({ const Value t43959 = ({ const Value t43956 = ({ const bool t43953 = (less(x_22714, Value((num(get(get(K_22684, NM(204), SITE(28075)), NM(0), SITE(28076))) - big3_22715)), 0) || less(x_22714, add(get(K_22684, NM(264), SITE(28077)), Value(big3_22715)), 1)); t43953 ? Value(t43953) : ({ const Value t43951 = block6_22706; ({ const Value t43952[] = {Value(function(w2641, "", 1, {Value(X_22711), z_22685}, 2))}; invoke(t43951, NM(8), SITE(28078), t43952, uint32_t(1)); }); }); }); truthy(t43956) ? t43956 : Value(!truthy(({ const Value t43954 = K_22684; ({ const Value t43955[] = {Value(X_22711), Value((less(z_22685, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t43954, NM(269), SITE(28079), t43955, uint32_t(2)); }); }))); }); truthy(t43959) ? t43959 : Value(less(({ const Value t43957 = get(K_22684, NM(62), SITE(28080)); ({ const Value t43958[] = {Value(X_22711), z_22685}; invoke(t43957, NM(270), SITE(28081), t43958, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_22716 = (less(h4_22713, Value((num(hi_22695) * 0.55)), 1) ? (less(f2639(Value(3.0), sd_22697, z_22685, i_22709), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2639(Value(3.0), sd_22697, z_22685, i_22709), Value(0.34), 0) ? 0.0 : (less(f2639(Value(3.0), sd_22697, z_22685, i_22709), Value(0.62), 0) ? 1.0 : (less(f2639(Value(3.0), sd_22697, z_22685, i_22709), Value(0.88), 0) ? 2.0 : 4.0)))); Value P14_22717 = ({ const Value t43960[] = {K_22684, x_22714, add(element(Y_22691, ({ const Value t43961[] = {Value(Jround(((num(x_22714) - num(x02_22688)) / num(SP_22690)))), Value(0.0), Value((num(N8_22687) - 1.0))}; call(G.clamp_25, undefined, t43961, uint32_t(3)); })), Value(1.0)), Value(m3_22698), ({ const Value t43962[] = {get(K_22684, NM(195), SITE(28082)), Value((0.62 * (1.0 - num(air_22704))))}; call(css11_22703, undefined, t43962, uint32_t(2)); }), Value((less(f2639(Value(4.0), sd_22697, z_22685, i_22709), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t43960, uint32_t(6)); });
(void)({ const double t43963 = 0.8; set(c2_22699, NM(135), Value(t43963), SITE(28083)); t43963; });
(void)f2633(K_22684, P14_22717, 0.0, h4_22713, Value(kind3_22716), mat5_22705, r_22710, 10.0, (big3_22715 > 17.0));
if ((less(get(L2_22700, NM(179), SITE(28084)), Value(0.05), 1) && ((kind3_22716 == 3.0) || less(f2639(Value(5.0), sd_22697, z_22685, i_22709), Value(0.12), 0)))) {
(void)({ const Value t43964[] = {K_22684, x_22714, ({ const Value t43965 = P14_22717; ({ const Value t43966[] = {Value((num(h4_22713) * 0.4))}; invoke(t43965, NM(198), SITE(28085), t43966, uint32_t(1)); }); }), Value(((big3_22715 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t43967 = (0.42 * num(get(L2_22700, NM(179), SITE(28086)))); (t43967 * (1.0 - num(air_22704))); }))}; call(G.glow2_1917, undefined, t43964, uint32_t(6)); });
}
}
} }
return undefined;
}
// shops 70331
Value f2669(double a2_22981, double w_22982, double h4_22983, double i_22954, Value P14_22951, Value K_22950, Value L2_22957, bool big3_22960, double X_22956) { Globals& G = *now_; if (missing(h4_22983)) h4_22983 = 3.4; 
double n3_22984 = Jmax(2.0, double(i32((w_22982 / 4.6)) | i32(0.0)));
{ double e_22985 = 0.0;
for (; (e_22985 < n3_22984); (e_22985 = (e_22985 + 1.0))) {
{
double x_22986 = (a2_22981 + ((w_22982 * e_22985) / n3_22984)); double ww_22987 = ((w_22982 / n3_22984) - 0.15); Value q2_22988 = ({ Value t44662 = G.NEON3_1911; element(t44662, ({ Value t44661 = G.COLS3_1912; element(t44661, Jmod(double(i32((i_22954 + e_22985)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t44663 = P14_22951; ({ const Value t44664[] = {Value(x_22986), Value(0.0), Value(ww_22987), Value(h4_22983), ({ const Value t44665 = K_22950; ({ const Value t44666[] = {({ const Value t44667 = K_22950; ({ const Value t44668[] = {({ const Value t44669 = L2_22957; ({ const Value t44670[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t44669, NM(229), SITE(28427), t44670, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t44673 = (0.8 * num(get(L2_22957, NM(179), SITE(28428)))); (t44673 * num(({ const Value t44671 = L2_22957; ({ const Value t44672[] = {Value(0.3), Value(0.6)}; invoke(t44671, NM(231), SITE(28429), t44672, uint32_t(2)); }); }))); }))}; invoke(t44667, NM(189), SITE(28430), t44668, uint32_t(3)); }); })}; invoke(t44665, NM(188), SITE(28431), t44666, uint32_t(1)); }); })}; invoke(t44663, NM(204), SITE(28432), t44664, uint32_t(5)); }); });
(void)({ const Value t44674 = P14_22951; ({ const Value t44675[] = {Value(x_22986), Value((h4_22983 - 0.75)), Value(ww_22987), Value(0.75), ({ const Value t44676 = K_22950; ({ const Value t44677[] = {({ const Value t44678 = K_22950; ({ const Value t44679[] = {({ const Value t44680 = L2_22957; ({ const Value t44681[] = {({ const Value t44682 = K_22950; ({ const Value t44683[] = {q2_22988, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t44682, NM(189), SITE(28433), t44683, uint32_t(3)); }); })}; invoke(t44680, NM(229), SITE(28434), t44681, uint32_t(1)); }); }), q2_22988, Value((0.55 * num(get(L2_22957, NM(179), SITE(28435)))))}; invoke(t44678, NM(189), SITE(28436), t44679, uint32_t(3)); }); })}; invoke(t44676, NM(188), SITE(28437), t44677, uint32_t(1)); }); })}; invoke(t44674, NM(204), SITE(28438), t44675, uint32_t(5)); }); });
if (big3_22960) {
{
(void)({ const Value t44684 = P14_22951; ({ const Value t44685[] = {({ Value t44686 = listed({TX(1864), TX(630), TX(1865), TX(1866), TX(1867), TX(1868), TX(1869), TX(1870)}); element(t44686, Jmod(double(i32(((i_22954 * 3.0) + e_22985)) & i32(255.0)), 8.0)); }), Value((x_22986 + (ww_22987 / 2.0))), Value((h4_22983 - 0.58)), Value(0.44), ({ const Value t44687 = K_22950; ({ const Value t44688[] = {G.WHITE13_1982, Value(0.95)}; invoke(t44687, NM(188), SITE(28439), t44688, uint32_t(2)); }); })}; invoke(t44684, NM(60), SITE(28440), t44685, uint32_t(5)); }); });
if (less(({ const Value t44689[] = {Value(i_22954), Value(e_22985), Value(4.0)}; call(G.hash_29, undefined, t44689, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t44690 = K_22950; ({ const Value t44691[] = {Value(((X_22956 + x_22986) + (ww_22987 * 0.5))), Value(60.0), ({ Obj* t44692 = object(3); copyInto(t44692, ({ const Value t44693 = K_22950; ({ const Value t44694[] = {Value(((i_22954 * 5.0) + e_22985))}; invoke(t44693, NM(323), SITE(28441), t44694, uint32_t(1)); }); })); t44692->put(NM(84), (less(({ const Value t44695[] = {Value(i_22954), Value(e_22985), Value(5.0)}; call(G.hash_29, undefined, t44695, uint32_t(3)); }), Value(0.4), 0) ? TX(46) : TX(48))); t44692->put(NM(85), Value((truthy(double(i32(e_22985) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t44692}; })}; invoke(t44690, NM(96), SITE(28442), t44691, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// d 71747
double f2695(double q2_23202, double m3_23189, Value world_23186, Value n3_23174, Value i0_23176, Box* i_23193) { Globals& G = *now_; 
return ((Jmin(q2_23202, 1500.0) * m3_23189) * (0.62 + (0.5 * num(({ const Value t45022[] = {get(world_23186, NM(72), SITE(28675)), add(Value(2520.0), n3_23174), add(i0_23176, i_23193->v)}; call(G.hash_29, undefined, t45022, uint32_t(3)); })))));
}
// function 83845
Value w2946(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_25297 = c.fn->held_()[0]; const Value seen2_25305 = c.fn->held_()[1]; const Value at11_25309 = c.fn->held_()[2]; const Value K_25295 = c.fn->held_()[3]; const Value Q_25296 = c.fn->held_()[4]; const Value U2_25310 = c.fn->held_()[5]; const Value thing2_25307 = c.fn->held_()[6]; const Value busy3_25302 = c.fn->held_()[7]; const Value time_25300 = c.fn->held_()[8]; const Value c2_25298 = c.fn->held_()[9]; const Value row7_25308 = c.fn->held_()[10];  Value i_25381 = c[0]; Value r_25382 = c[1]; 
double X_25383 = (num(({ Value t49869 = add(i_25381, Value(0.5)); add(t49869, Value((0.5 * (num(({ const Value t49868[] = {Value(1.0)}; call(r_25382, undefined, t49868, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_25384 = ({ const Value t49870[] = {Value(0.0)}; call(r_25382, undefined, t49870, uint32_t(1)); }); double z_25385 = (52.0 + (3.0 * num(({ const Value t49871[] = {Value(2.0)}; call(r_25382, undefined, t49871, uint32_t(1)); })))); double sd_25386 = std::floor((num(({ const Value t49872[] = {Value(3.0)}; call(r_25382, undefined, t49872, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_25297, NM(413), SITE(31537)))) {
{
double g_25387 = Jmod((Jmod(num(i_25381), 24.0) + 24.0), 24.0); double C3_25388 = (num(add(i_25381, Value(0.5))) * 9.0);
if (truthy(({ const Value t49874 = ({ const Value t49873 = get(st4_25297, NM(349), SITE(31538)); !truthy(t49873) ? t49873 : Value((g_25387 > 9.0)); }); !truthy(t49874) ? t49874 : Value((g_25387 < 13.0)); }))) {
{
if (((g_25387 == 11.0) && f2934(Value(C3_25388), Value(54.0), Value(16.0), K_25295, Q_25296))) {
(void)f2943(Value(54.0), Value(function(w2947, "", 0, {K_25295, Q_25296, U2_25310, st4_25297, Value(C3_25388), r_25382, i_25381}, 2)), row7_25308);
}
return undefined;
}
}
if (truthy(double(i32(num(i_25381)) & i32(1.0)))) {
{
Value own8_25389 = ({ const Value t49875[] = {st4_25297, get(Q_25296, NM(72), SITE(31539)), i_25381}; call(G.landmark_2407, undefined, t49875, uint32_t(3)); });
if (truthy(({ const Value t49877 = ({ const Value t49876 = own8_25389; truthy(t49876) ? t49876 : Value(less(q2_25384, get(st4_25297, NM(14), SITE(31540)), 0)); }); !truthy(t49877) ? t49877 : Value(f2934(Value(C3_25388), Value(z_25385), Value(6.0), K_25295, Q_25296)); }))) {
{
Value it_25390 = ({ const Value t49880 = own8_25389; truthy(t49880) ? t49880 : ({ const Value t49878[] = {st4_25297, ({ const Value t49879[] = {Value(4.0)}; call(r_25382, undefined, t49879, uint32_t(1)); })}; call(G.pickItem_2408, undefined, t49878, uint32_t(2)); }); });
(void)f2943(Value(z_25385), Value(function(w2948, "", 0, {K_25295, Q_25296, U2_25310, it_25390, Value(C3_25388), Value(z_25385), r_25382, i_25381}, 2)), row7_25308);
return undefined;
}
}
}
}
}
}
if (!f2934(Value(X_25383), Value(z_25385), undefined, K_25295, Q_25296)) {
return undefined;
}
if (less(q2_25384, get(st4_25297, NM(859), SITE(31541)), 0)) {
(void)f2943(Value(z_25385), Value(function(w2949, "", 0, {st4_25297, thing2_25307, Value(X_25383), Value(z_25385), Value(sd_25386), seen2_25305, K_25295, Q_25296}, 2)), row7_25308);
} else {
if ((less(q2_25384, add(get(st4_25297, NM(859), SITE(31542)), Value(0.1)), 0) && !equal(get(Q_25296, NM(9), SITE(31543)), TX(1639)))) {
(void)f2943(Value(z_25385), Value(function(w2950, "", 0, {thing2_25307, Value(X_25383), Value(z_25385), Value(sd_25386), seen2_25305, K_25295, Q_25296}, 2)), row7_25308);
} else {
if (truthy(({ const bool t49881 = less(q2_25384, add(get(st4_25297, NM(859), SITE(31544)), Value(0.18)), 0); !t49881 ? Value(t49881) : get(st4_25297, NM(1480), SITE(31545)); }))) {
(void)f2943(Value(z_25385), Value(function(w2951, "", 0, {Value(X_25383), K_25295, Q_25296, Value(z_25385), r_25382, busy3_25302}, 2)), row7_25308);
} else {
if (truthy(({ const bool t49882 = less(q2_25384, add(get(st4_25297, NM(859), SITE(31546)), Value(0.24)), 0); !t49882 ? Value(t49882) : get(st4_25297, NM(1480), SITE(31547)); }))) {
(void)f2943(Value(z_25385), Value(function(w2952, "", 0, {thing2_25307, Value(X_25383), Value(z_25385), Value(sd_25386), seen2_25305, K_25295, Q_25296}, 2)), row7_25308);
} else {
if (truthy(({ const bool t49883 = less(q2_25384, add(get(st4_25297, NM(859), SITE(31548)), Value(0.27)), 0); !t49883 ? Value(t49883) : get(st4_25297, NM(857), SITE(31549)); }))) {
(void)f2943(Value(z_25385), Value(function(w2953, "", 0, {thing2_25307, Value(X_25383), Value(z_25385), busy3_25302, time_25300, r_25382, K_25295, seen2_25305, Q_25296}, 2)), row7_25308);
} else {
if (truthy(({ const bool t49884 = less(q2_25384, add(get(st4_25297, NM(859), SITE(31550)), Value(0.3)), 0); !t49884 ? Value(t49884) : get(st4_25297, NM(857), SITE(31551)); }))) {
(void)f2943(Value(z_25385), Value(function(w2954, "", 0, {thing2_25307, Value(X_25383), Value(z_25385), K_25295, c2_25298, time_25300, Q_25296, seen2_25305}, 2)), row7_25308);
}
}
}
}
}
}
if ((less(({ const Value t49885[] = {Value(20.0)}; call(r_25382, undefined, t49885, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q_25296, NM(9), SITE(31552)), TX(1639)))) {
(void)f2943(Value(43.0), Value(function(w2955, "", 0, {seen2_25305, Value(X_25383), thing2_25307, r_25382, busy3_25302, K_25295, i_25381, Q_25296}, 2)), row7_25308);
}
return undefined;
}
// belt 84125
Value f2994(Value K_25570, Value Q_25571, Value U2_25572, double z_25573) { Globals& G = *now_; 
if (truthy(get(K_25570, NM(1557), SITE(31781)))) {
{
(void)({ const Value t50370 = K_25570; ({ const Value t50371[] = {TX(491), made(SHAPE(459), {Value(z_25573), Value(5.2)})}; invoke(t50370, NM(1557), SITE(31782), t50371, uint32_t(2)); }); });
return undefined;
}
}
const Value t50372 = K_25570; needObject(t50372); Value c2_25574 = get(t50372, NM(99), SITE(31783)); Value time_25575 = get(t50372, NM(94), SITE(31784)); const Value t50374 = listOf(({ const Value t50373[] = {K_25570, Value(z_25573), Value(6.0)}; call(G.span3_2414, undefined, t50373, uint32_t(3)); })); Value x02_25576 = element(t50374, 0.0); Value x12_25577 = element(t50374, 1.0); double a2_25578 = Jmax(num(x02_25576), num(add(({ const Value t50375 = Q_25571; ({ const Value t50376[] = {Value(z_25573)}; invoke(t50375, NM(100), SITE(31785), t50376, uint32_t(1)); }); }), Value(14.0)))); double b_25579 = Jmin(num(x12_25577), (num(({ const Value t50377 = Q_25571; ({ const Value t50378[] = {Value(z_25573)}; invoke(t50377, NM(169), SITE(31786), t50378, uint32_t(1)); }); })) - 14.0)); double m3_25580 = ({ Value t50379 = get(K_25570, NM(154), SITE(31787)); (num(t50379) / num(add(Value(z_25573), get(K_25570, NM(249), SITE(31788))))); }); double H5_25581 = 5.2;
if ((b_25579 <= a2_25578)) {
return undefined;
}

(void)({ const Value t50380 = c2_25574; invoke(t50380, NM(132), SITE(31789), nullptr, uint32_t(0)); });
{ double X_25587 = (std::ceil((a2_25578 / 9.0)) * 9.0);
for (; (X_25587 < b_25579); (void)(X_25587 = (X_25587 + 9.0))) {
{
(void)({ const Value t50382 = c2_25574; ({ const Value t50383[] = {({ const Value t50384 = K_25570; ({ const Value t50385[] = {Value((X_25587 - 0.7)), Value(z_25573)}; invoke(t50384, NM(260), SITE(31790), t50385, uint32_t(2)); }); }), f2995(X_25587, 0.0, K_25570, Q_25571, z_25573)}; invoke(t50382, NM(139), SITE(31791), t50383, uint32_t(2)); }); });
(void)({ const Value t50386 = c2_25574; ({ const Value t50387[] = {({ const Value t50388 = K_25570; ({ const Value t50389[] = {Value(X_25587), Value(z_25573)}; invoke(t50388, NM(260), SITE(31792), t50389, uint32_t(2)); }); }), f2995(X_25587, H5_25581, K_25570, Q_25571, z_25573)}; invoke(t50386, NM(138), SITE(31793), t50387, uint32_t(2)); }); });
(void)({ const Value t50390 = c2_25574; ({ const Value t50391[] = {({ const Value t50392 = K_25570; ({ const Value t50393[] = {Value((X_25587 + 0.7)), Value(z_25573)}; invoke(t50392, NM(260), SITE(31794), t50393, uint32_t(2)); }); }), f2995(X_25587, 0.0, K_25570, Q_25571, z_25573)}; invoke(t50390, NM(138), SITE(31795), t50391, uint32_t(2)); }); });
}
} }
(void)({ const Value t50394 = f2996(listed({Value(112.0), Value(118.0), Value(124.0)}), K_25570, U2_25572); set(c2_25574, NM(131), t50394, SITE(31796)); t50394; });
(void)({ const double t50395 = Jmax(1.2, (0.16 * m3_25580)); set(c2_25574, NM(135), Value(t50395), SITE(31797)); t50395; });
(void)({ const Value t50396 = c2_25574; invoke(t50396, NM(136), SITE(31798), nullptr, uint32_t(0)); });
{ double i_25588 = std::floor(((a2_25578 - (num(time_25575) * 1.9)) / 1.3));
for (; ({ double t50398 = i_25588; (t50398 < ((b_25579 - (num(time_25575) * 1.9)) / 1.3)); }); (i_25588 = (i_25588 + 1.0))) {
{
Value r_25589 = ({ const Value t50399[] = {Value(77.0), Value(i_25588)}; call(G.hash_29, undefined, t50399, uint32_t(2)); });
if (less(r_25589, Value(0.8), 1)) {
continue;
}
double X_25590 = ({ double t50400 = (i_25588 * 1.3); (t50400 + (num(time_25575) * 1.9)); });
if (((X_25590 < a2_25578) || (X_25590 > b_25579))) {
continue;
}
(void)({ const Value t50401 = f2996((less(r_25589, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_25570, U2_25572); set(c2_25574, NM(49), t50401, SITE(31799)); t50401; });
(void)({ const Value t50402 = c2_25574; invoke(t50402, NM(132), SITE(31800), nullptr, uint32_t(0)); });
{ double e_25591 = 0.0;
for (; (e_25591 < 6.0); (e_25591 = (e_25591 + 1.0))) {
{
double a3_25592 = ({ double t50406 = (({ double t50405 = e_25591; (t50405 + (0.5 * num(({ const Value t50404[] = {Value(i_25588), Value(78.0), Value(e_25591)}; call(G.hash_29, undefined, t50404, uint32_t(3)); })))); }) / 6.0); (t50406 * G.TAU44_2410); }); double R3_25593 = (({ double t50408 = (0.26 + (0.3 * num(r_25589))); (t50408 * (0.8 + (0.4 * num(({ const Value t50407[] = {Value(i_25588), Value(79.0), Value(e_25591)}; call(G.hash_29, undefined, t50407, uint32_t(3)); }))))); }) * m3_25580);
(void)({ const Value t50409 = c2_25574; ({ const Value t50410[] = {add(({ const Value t50411 = K_25570; ({ const Value t50412[] = {Value(X_25590), Value(z_25573)}; invoke(t50411, NM(260), SITE(31801), t50412, uint32_t(2)); }); }), Value(((std::cos(a3_25592) * R3_25593) * 1.15))), add(f2995(X_25590, ((H5_25581 + 0.45) + (0.28 * num(r_25589))), K_25570, Q_25571, z_25573), Value(((std::sin(a3_25592) * R3_25593) * 0.9)))}; invoke(t50409, NM(138), SITE(31802), t50410, uint32_t(2)); }); });
}
} }
(void)({ const Value t50413 = c2_25574; invoke(t50413, NM(137), SITE(31803), nullptr, uint32_t(0)); });
(void)({ const Value t50414 = c2_25574; invoke(t50414, NM(134), SITE(31804), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t50415 = c2_25574; invoke(t50415, NM(132), SITE(31805), nullptr, uint32_t(0)); });
(void)({ const Value t50416 = c2_25574; ({ const Value t50417[] = {({ const Value t50418 = K_25570; ({ const Value t50419[] = {Value(a2_25578), Value(z_25573)}; invoke(t50418, NM(260), SITE(31806), t50419, uint32_t(2)); }); }), f2995(a2_25578, H5_25581, K_25570, Q_25571, z_25573)}; invoke(t50416, NM(139), SITE(31807), t50417, uint32_t(2)); }); });
(void)({ const Value t50420 = c2_25574; ({ const Value t50421[] = {({ const Value t50422 = K_25570; ({ const Value t50423[] = {Value(b_25579), Value(z_25573)}; invoke(t50422, NM(260), SITE(31808), t50423, uint32_t(2)); }); }), f2995(b_25579, H5_25581, K_25570, Q_25571, z_25573)}; invoke(t50420, NM(138), SITE(31809), t50421, uint32_t(2)); }); });
(void)({ const Value t50424 = f2996(listed({Value(62.0), Value(66.0), Value(72.0)}), K_25570, U2_25572); set(c2_25574, NM(131), t50424, SITE(31810)); t50424; });
(void)({ const double t50425 = Jmax(2.4, (0.5 * m3_25580)); set(c2_25574, NM(135), Value(t50425), SITE(31811)); t50425; });
(void)({ const Value t50426 = c2_25574; invoke(t50426, NM(136), SITE(31812), nullptr, uint32_t(0)); });
(void)({ const Value t50427 = c2_25574; invoke(t50427, NM(132), SITE(31813), nullptr, uint32_t(0)); });
(void)({ const Value t50428 = c2_25574; ({ const Value t50429[] = {({ const Value t50430 = K_25570; ({ const Value t50431[] = {Value(a2_25578), Value(z_25573)}; invoke(t50430, NM(260), SITE(31814), t50431, uint32_t(2)); }); }), f2995(a2_25578, (H5_25581 + 0.3), K_25570, Q_25571, z_25573)}; invoke(t50428, NM(139), SITE(31815), t50429, uint32_t(2)); }); });
(void)({ const Value t50432 = c2_25574; ({ const Value t50433[] = {({ const Value t50434 = K_25570; ({ const Value t50435[] = {Value(b_25579), Value(z_25573)}; invoke(t50434, NM(260), SITE(31816), t50435, uint32_t(2)); }); }), f2995(b_25579, (H5_25581 + 0.3), K_25570, Q_25571, z_25573)}; invoke(t50432, NM(138), SITE(31817), t50433, uint32_t(2)); }); });
(void)({ const Value t50436 = f2996(listed({Value(214.0), Value(164.0), Value(62.0)}), K_25570, U2_25572); set(c2_25574, NM(131), t50436, SITE(31818)); t50436; });
(void)({ const double t50437 = 1.0; set(c2_25574, NM(135), Value(t50437), SITE(31819)); t50437; });
(void)({ const Value t50438 = c2_25574; invoke(t50438, NM(136), SITE(31820), nullptr, uint32_t(0)); });
return undefined;
}
// at11 85119
Value f3101(double y02_26268, double wide3_26269, double a3_26270, Value col_26271, double streak2_26272, double v_26259, double u_26258, Box* R3_26261, Box* G14_26262, Box* B8_26263) { Globals& G = *now_; 
double q2_26273 = ((v_26259 - y02_26268) / wide3_26269);
double k_26274 = ((a3_26270 * std::exp(((-q2_26273) * q2_26273))) * (1.0 + (streak2_26272 * num(({ const Value t51994[] = {Value(77.0), Value(3.0), Value((q2_26273 * 3.1)), Value((u_26258 * 1.3))}; call(G.noise_30, undefined, t51994, uint32_t(4)); })))));
(void)(R3_26261->v = ({ Value t51995 = R3_26261->v; add(t51995, Value((num(element(col_26271, 0.0)) * k_26274))); }));
(void)(G14_26262->v = ({ Value t51996 = G14_26262->v; add(t51996, Value((num(element(col_26271, 1.0)) * k_26274))); }));
(void)(B8_26263->v = ({ Value t51997 = B8_26263->v; add(t51997, Value((num(element(col_26271, 2.0)) * k_26274))); }));
return undefined;
}
// function 85887
Value w3130(const Call& c) { (void)c;   const Value K_26609 = c.fn->held_()[0]; const Value q2_26613 = c.fn->held_()[1]; const Value S37_26614 = c.fn->held_()[2]; Box* k_26615 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3140(K_26609, q2_26613, S37_26614, num(k_26615->v));
}
// dress3 87287
Value f3194(Value K_27082, Value o_27083, Value z_27084, Value H5_27085) { 
(void)f3157(K_27082, o_27083, z_27084, H5_27085);
if ((equal(get(o_27083, NM(107), SITE(33906)), TX(2057)) && !truthy(get(o_27083, NM(514), SITE(33907))))) {
{
double id2_27089 = ((std::fabs(num(({ const Value t53748 = get(o_27083, NM(1), SITE(33908)); truthy(t53748) ? t53748 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t53753 = ({ Value t53750 = get(o_27083, NM(81), SITE(33909)); (num(t53750) - (0.52 * num(({ const Value t53749 = get(o_27083, NM(85), SITE(33910)); truthy(t53749) ? t53749 : Value(1.0); })))); }); f2919(K_27082, Value(t53753), z_27084, ({ Obj* t53751 = object(8); copyInto(t53751, f2916(Value(id2_27089))); t53751->put(NM(107), Value(0.97)); t53751->put(NM(84), TX(2058)); t53751->put(NM(85), ({ const Value t53752 = get(o_27083, NM(85), SITE(33911)); truthy(t53752) ? t53752 : Value(1.0); })); t53751->put(NM(117), Value(0.0)); t53751->put(NM(119), Value(0.0)); t53751->put(NM(110), Value(0.0)); t53751->put(NM(1), Value(Jmod(id2_27089, 97.0))); Value{t53751}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_27083, NM(107), SITE(33912)), TX(2059))) {
return undefined;
}
double id_27086 = Jmod(std::fabs(num(({ const Value t53754 = get(o_27083, NM(1), SITE(33913)); truthy(t53754) ? t53754 : Value(0.0); }))), 97.0);
Value d_27087 = ({ const Value t53755 = get(o_27083, NM(85), SITE(33914)); truthy(t53755) ? t53755 : Value(1.0); }); double m3_27088 = ({ Value t53756 = get(K_27082, NM(154), SITE(33915)); (num(t53756) / num(add(z_27084, get(K_27082, NM(249), SITE(33916))))); });
if (!truthy(get(o_27083, NM(514), SITE(33917)))) {
for (Walk t53757(listed({Value((-0.42)), Value(0.4)})); t53757.next();) { Value x_27090 = t53757.now();
{
if ((less(x_27090, Value(0.0), 1) && (Jmod(id_27086, 3.0) == 0.0))) {
continue;
}
Value X_27091 = ({ Value t53758 = get(o_27083, NM(81), SITE(33918)); add(t53758, Value((num(d_27087) * (num(x_27090) - 0.1)))); });
(void)({ Value t53766 = ({ const Value t53759 = K_27082; ({ const Value t53760[] = {X_27091, z_27084}; invoke(t53759, NM(260), SITE(33919), t53760, uint32_t(2)); }); }); Value t53767 = ({ const Value t53761 = K_27082; ({ const Value t53762[] = {({ const Value t53763[] = {X_27091}; call(H5_27085, undefined, t53763, uint32_t(1)); }), z_27084}; invoke(t53761, NM(261), SITE(33920), t53762, uint32_t(2)); }); }); f3172(K_27082, t53766, t53767, m3_27088, made(SHAPE(498), {Value(({ double t53765 = (num(({ const Value t53764 = get(o_27083, NM(1), SITE(33921)); truthy(t53764) ? t53764 : Value(0.0); })) * 3.0); (t53765 + (less(x_27090, Value(0.0), 1) ? 1.0 : 0.0)); })), d_27087, TX(2058), Value(0.5)})); });
}
}
}
(void)f2250(K_27082, o_27083, z_27084, H5_27085, 0.0, Value(function(w3195, "", 2, {K_27082, o_27083}, 2)));
return undefined;
}
Value w3194(const Call& c) { (void)c;  return Value(f3194(c[0], c[1], c[2], c[3])); }
// rocket 87407
Value f3204(Value K_27154, Value P14_27155, Value x_27156, Value h4_27157, Value mat5_27158, Value o_27159) { Globals& G = *now_; if (missing(o_27159)) o_27159 = Value(object()); 
double w_27160 = (num(h4_27157) * 0.085);
(void)({ const Value t53915 = P14_27155; ({ const Value t53916[] = {listed({listed({Value((num(x_27156) - w_27160)), Value((num(h4_27157) * 0.1))}), listed({Value((num(x_27156) - w_27160)), Value((num(h4_27157) * 0.72))}), listed({Value((num(x_27156) - w_27160)), Value((num(h4_27157) * 0.93)), x_27156, h4_27157}), listed({add(x_27156, Value(w_27160)), Value((num(h4_27157) * 0.93)), add(x_27156, Value(w_27160)), Value((num(h4_27157) * 0.72))}), listed({add(x_27156, Value(w_27160)), Value((num(h4_27157) * 0.1))})}), ({ const Value t53917[] = {({ const Value t53918 = get(o_27159, NM(31), SITE(34012)); truthy(t53918) ? t53918 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_27158, undefined, t53917, uint32_t(1)); })}; invoke(t53915, NM(456), SITE(34013), t53916, uint32_t(2)); }); });
for (Walk t53919(listed({Value((-1.0)), Value(1.0)})); t53919.next();) { Value s2_27161 = t53919.now();
{
(void)({ const Value t53920 = P14_27155; ({ const Value t53921[] = {listed({listed({add(x_27156, Value((num(s2_27161) * w_27160))), Value((num(h4_27157) * 0.3))}), listed({add(x_27156, Value(((num(s2_27161) * w_27160) * 2.5))), Value((num(h4_27157) * 0.04))}), listed({add(x_27156, Value(((num(s2_27161) * w_27160) * 2.5))), Value(0.0)}), listed({add(x_27156, Value(((num(s2_27161) * w_27160) * 1.9))), Value(0.0)}), listed({add(x_27156, Value((num(s2_27161) * w_27160))), Value((num(h4_27157) * 0.12))})}), ({ const Value t53922[] = {({ const Value t53923 = get(o_27159, NM(1594), SITE(34014)); truthy(t53923) ? t53923 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27158, undefined, t53922, uint32_t(1)); })}; invoke(t53920, NM(203), SITE(34015), t53921, uint32_t(2)); }); });
(void)({ const Value t53924 = P14_27155; ({ const Value t53925[] = {listed({listed({add(x_27156, Value((num(s2_27161) * w_27160))), Value((num(h4_27157) * 0.8))}), listed({add(x_27156, Value(((num(s2_27161) * w_27160) * 1.7))), Value((num(h4_27157) * 0.72))}), listed({add(x_27156, Value((num(s2_27161) * w_27160))), Value((num(h4_27157) * 0.7))})}), ({ const Value t53926[] = {({ const Value t53927 = get(o_27159, NM(1594), SITE(34016)); truthy(t53927) ? t53927 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27158, undefined, t53926, uint32_t(1)); })}; invoke(t53924, NM(203), SITE(34017), t53925, uint32_t(2)); }); });
}
}
(void)({ const Value t53928 = P14_27155; ({ const Value t53929[] = {Value((num(x_27156) - w_27160)), Value((num(h4_27157) * 0.46)), Value((2.0 * w_27160)), Value((num(h4_27157) * 0.04)), ({ const Value t53930[] = {({ const Value t53931 = get(o_27159, NM(1594), SITE(34018)); truthy(t53931) ? t53931 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27158, undefined, t53930, uint32_t(1)); }), Value(false)}; invoke(t53928, NM(204), SITE(34019), t53929, uint32_t(6)); }); });
for (Walk t53932(listed({Value(0.56), Value(0.64)})); t53932.next();) { Value y_27162 = t53932.now();
(void)({ const Value t53933 = P14_27155; ({ const Value t53934[] = {x_27156, Value((num(h4_27157) * num(y_27162))), Value((w_27160 * 0.3)), ({ const Value t53935 = K_27154; ({ const Value t53936[] = {({ const Value t53937 = K_27154; ({ const Value t53938[] = {({ const Value t53939 = mat5_27158; ({ const Value t53940[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t53939, NM(1593), SITE(34020), t53940, uint32_t(1)); }); }), G.WARM20_2563, Value((0.8 * num(get(get(K_27154, NM(190), SITE(34021)), NM(179), SITE(34022)))))}; invoke(t53937, NM(189), SITE(34023), t53938, uint32_t(3)); }); })}; invoke(t53935, NM(188), SITE(34024), t53936, uint32_t(1)); }); }), Value(true)}; invoke(t53933, NM(207), SITE(34025), t53934, uint32_t(5)); }); });
}
(void)({ const Value t53941 = P14_27155; ({ const Value t53942[] = {listed({listed({Value((num(x_27156) - (w_27160 * 0.6))), Value((num(h4_27157) * 0.1))}), listed({add(x_27156, Value((w_27160 * 0.6))), Value((num(h4_27157) * 0.1))}), listed({add(x_27156, Value((w_27160 * 0.8))), Value((num(h4_27157) * 0.04))}), listed({Value((num(x_27156) - (w_27160 * 0.8))), Value((num(h4_27157) * 0.04))})}), ({ const Value t53943[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_27158, undefined, t53943, uint32_t(1)); })}; invoke(t53941, NM(203), SITE(34026), t53942, uint32_t(2)); }); });
return undefined;
}
// r 87916
Value f3212(Value n3_27215, Value world_27191, Box* i_27210) { Globals& G = *now_; 
return ({ const Value t54027[] = {get(world_27191, NM(72), SITE(34082)), add(Value(3700.0), n3_27215), i_27210->v}; call(G.hash_29, undefined, t54027, uint32_t(3)); });
}
Value w3212(const Call& c) { (void)c; const Value world_27191 = c.fn->held_()[0]; Box* i_27210 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3212(c[0], world_27191, i_27210)); }
// moveTo 94873
Value w3492(const Call& c) { (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1]; Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_29378 = c[0]; Value y_29379 = c[1]; 
(void)(cur_29345->v = null);
(void)f3489(self, x_29378, y_29379, undefined, cur_29345, subs_29344, M6_29343);
(void)({ const Value t59586 = get(own8_29342, NM(139), SITE(36915)); ({ const Value t59587[] = {self, x_29378, y_29379}; invoke(t59586, NM(272), SITE(36916), t59587, uint32_t(3)); }); });
return undefined;
}
// function 95993
Value w3544(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_29720 = c.fn->held_()[0];   
return ({ const Value t60035[] = {element(get(m3_29720, NM(154), SITE(37112)), 0.0)}; call(G.seamOn_2916, undefined, t60035, uint32_t(1)); });
}
// function 97710
Value w3563(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_29929 = c.fn->held_()[0];  Value q2_29936 = c[0]; 
if (truthy(({ const Value t60616 = get(H5_29929, NM(314), SITE(37491)); !truthy(t60616) ? t60616 : Value((({ Value t60614 = get(q2_29936, NM(297), SITE(37492)); less(t60614, add(get(H5_29929, NM(314), SITE(37493)), Value(1.0)), 1); }) || ({ Value t60615 = get(q2_29936, NM(597), SITE(37494)); less(t60615, Value(((-num(get(H5_29929, NM(314), SITE(37495)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t60618 = ({ Value t60617 = get(q2_29936, NM(597), SITE(37496)); (num(t60617) - num(get(q2_29936, NM(297), SITE(37497)))); }); set(q2_29936, NM(32), Value(t60618), SITE(37498)); t60618; });
(void)({ const double t60620 = ({ Value t60619 = get(q2_29936, NM(599), SITE(37499)); (num(t60619) - num(get(q2_29936, NM(598), SITE(37500)))); }); set(q2_29936, NM(155), Value(t60620), SITE(37501)); t60620; });
(void)({ const Value t60623 = ({ const Value t60621[] = {({ const Value t60622[] = {get(q2_29936, NM(571), SITE(37502))}; call(G.area4_2979, undefined, t60622, uint32_t(1)); })}; call(G.abs10_2978, undefined, t60621, uint32_t(1)); }); set(q2_29936, NM(616), t60623, SITE(37503)); t60623; });
(void)({ const double t60626 = ({ Value t60625 = get(q2_29936, NM(616), SITE(37504)); (num(t60625) / Jmax(0.01, ({ Value t60624 = get(q2_29936, NM(32), SITE(37505)); (num(t60624) * num(get(q2_29936, NM(155), SITE(37506)))); }))); }); set(q2_29936, NM(134), Value(t60626), SITE(37507)); t60626; });
return Value((less(get(q2_29936, NM(32), SITE(37508)), Value(0.3), 1) && less(get(q2_29936, NM(155), SITE(37509)), Value(0.3), 1)));
}
// flat9 98433
Value f3670(Value q2_30452) { 
return (truthy(get(q2_30452, NM(191), SITE(38462))) ? get(get(q2_30452, NM(191), SITE(38452)), NM(156), SITE(38453)) : listed({listed({get(get(q2_30452, NM(81), SITE(38454)), NM(297), SITE(38455)), get(get(q2_30452, NM(81), SITE(38456)), NM(598), SITE(38457)), get(get(q2_30452, NM(81), SITE(38458)), NM(597), SITE(38459)), get(get(q2_30452, NM(81), SITE(38460)), NM(599), SITE(38461))})}));
}
// b0 98433
Value f3671(Value q2_30453) { 
return (truthy(get(q2_30453, NM(191), SITE(38467))) ? get(get(q2_30453, NM(191), SITE(38463)), NM(169), SITE(38464)) : get(get(q2_30453, NM(81), SITE(38465)), NM(169), SITE(38466)));
}
// at 98738
Value w3707(const Call& c) { (void)c;   const double y02_30694 = num(c.fn->held_()[0]); const Value X_30643 = c.fn->held_()[1]; const Value ex_30649 = c.fn->held_()[2]; const Value eb_30650 = c.fn->held_()[3]; const Value Z5_30644 = c.fn->held_()[4];  Value x_30695 = c[0]; Value y_30696 = c[1]; Value b_30697 = c[2]; 
Value q3_30698 = f3704(x_30695, b_30697, X_30643, ex_30649, eb_30650, Z5_30644);
return listed({element(q3_30698, 0.0), add(Value(y02_30694), y_30696), element(q3_30698, 1.0)});
}
// limb6 98900
Value f3737(Value p_30878, double w_30879, Value col_30880, Value L2_30858) { 
return ({ const Value t62136 = L2_30858; ({ const Value t62137[] = {listed({Value(0.0), p_30878, Value(w_30879), col_30880})}; invoke(t62136, NM(5), SITE(38914), t62137, uint32_t(1)); }); });
}
// function 101927
Value w3854(const Call& c) { (void)c;   const Value q2_31626 = c.fn->held_()[0];  Value x_31629 = c[0]; 
return Value((Jround((num(x_31629) - num(element(get(q2_31626, NM(0), SITE(39566)), 0.0)))) * 4.0));
}
// function 101993
Value w3872(const Call& c) { (void)c;   const Value k_31686 = c.fn->held_()[0];  Value h4_31689 = c[0]; 
return Value((((-num(h4_31689)) * 100.0) * num(k_31686)));
}
// function 102131
Value w3898(const Call& c) { (void)c;   const Value l_31833 = c.fn->held_()[0]; const Value o_31832 = c.fn->held_()[1];  Value a2_31834 = restArgs(c, 0); 
(void)({ const Value t64149 = l_31833; ({ const Value t64150[] = {a2_31834}; invoke(t64149, NM(5), SITE(40048), t64150, uint32_t(1)); }); });
(void)({ Arr* t64151 = array(1); spread(t64151, a2_31834); const Value t64151r = call(o_31832, undefined, t64151->a, uint32_t(t64151->n)); keep(t64151); t64151r; });
return undefined;
}
// put_ 102209
Value f3907(double X_31883, double Y_31884, double a3_31885, double b_31886, double wN_31866, Value D9_31872) { Globals& G = *now_; 
double q2_31887 = (((Y_31884 * wN_31866) + X_31883) * 4.0);
(void)({ const Value t64199 = ({ const Value t64198[] = {Value((128.0 + (a3_31885 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t64198, uint32_t(3)); }); put(D9_31872, Value(q2_31887), t64199); t64199; });
(void)({ const Value t64201 = ({ const Value t64200[] = {Value((128.0 + (b_31886 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t64200, uint32_t(3)); }); put(D9_31872, Value((q2_31887 + 1.0)), t64201); t64201; });
return undefined;
}
// edge5 102438
Value f3960(Value z_32156, Value n3_31982, Value us_32144, Value kind3_31994, Value Hd_31783, double zH_31785, Value bay4_31974, Value skin2_31993, Value O2_31970, Value len_31766, Box* topH_31798, Value base9_31972, Value roof4_31973, Value E2_31755) { 
double i_32157 = 0.0;
while ((({ double t64444 = i_32157; (t64444 < (num(n3_31982) - 2.0)); }) && less(element(us_32144, (i_32157 + 1.0)), z_32156, 0))) {
(i_32157 = (i_32157 + 1.0));
}
return (truthy(({ const Value t64450 = ({ const Value t64447 = ({ const bool t64445 = less(z_32156, element(us_32144, 0.0), 0); t64445 ? Value(t64445) : element(kind3_31994, i_32157); }); truthy(t64447) ? t64447 : ({ const Value t64446 = Hd_31783; !truthy(t64446) ? t64446 : Value(less(z_32156, Value(zH_31785), 1)); }); }); truthy(t64450) ? t64450 : ({ const Value t64449 = ({ const Value t64448 = bay4_31974; !truthy(t64448) ? t64448 : Value(less(z_32156, Value((num(element(bay4_31974, 0.0)) - 2.0)), 1)); }); !truthy(t64449) ? t64449 : Value(less(z_32156, element(bay4_31974, 1.0), 0)); }); })) ? null : Value(f3958(z_32156, skin2_31993, O2_31970, len_31766, topH_31798, base9_31972, roof4_31973, E2_31755, bay4_31974)));
}
Value w3960(const Call& c) { (void)c; const Value n3_31982 = c.fn->held_()[0]; const Value us_32144 = c.fn->held_()[1]; const Value kind3_31994 = c.fn->held_()[2]; const Value Hd_31783 = c.fn->held_()[3]; const double zH_31785 = num(c.fn->held_()[4]); const Value bay4_31974 = c.fn->held_()[5]; const Value skin2_31993 = c.fn->held_()[6]; const Value O2_31970 = c.fn->held_()[7]; const Value len_31766 = c.fn->held_()[8]; Box* topH_31798 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value base9_31972 = c.fn->held_()[10]; const Value roof4_31973 = c.fn->held_()[11]; const Value E2_31755 = c.fn->held_()[12]; return Value(f3960(c[0], n3_31982, us_32144, kind3_31994, Hd_31783, zH_31785, bay4_31974, skin2_31993, O2_31970, len_31766, topH_31798, base9_31972, roof4_31973, E2_31755)); }
// function 102640
Value w4007(const Call& c) { (void)c;   const Value m4_32439 = c.fn->held_()[0]; const Value rim4_32428 = c.fn->held_()[1]; const Value L2_32440 = c.fn->held_()[2]; const Value s2_32438 = c.fn->held_()[3];  const Value t64565 = listOf(c[0]); Value a2_32452 = element(t64565, 0.0); Value b_32453 = element(t64565, 1.0); 
return f4005(({ Arr* t64566 = array(2); spread(t64566, element(L2_32440, b_32453)); t64566->push(a2_32452); const Value t64566r = call(rim4_32428, undefined, t64566->a, uint32_t(t64566->n)); keep(t64566); t64566r; }), s2_32438);
}
// plate3 102840
Value w4038(const Call& c) { Globals& G = *now_; (void)c;     Value P14_32580 = c[0]; Value y_32581 = c[1]; Value t64717 = c[2]; if (t64717.undef()) t64717 = TX(1685); Value t_32582 = t64717; Value t64718 = c[3]; if (t64718.undef()) t64718 = Value(0.0); Value x_32583 = t64718; Value col_32584 = c[4]; 
const Value t64719 = listOf(element(G.plateOf_3180, t_32582)); Value w_32585 = element(t64719, 0.0); Value h4_32586 = element(t64719, 1.0);
(void)({ const Value t64720 = P14_32580; ({ const Value t64721[] = {x_32583, y_32581, w_32585, h4_32586}; invoke(t64720, NM(542), SITE(40274), t64721, uint32_t(4)); }); });
if (truthy(col_32584)) {
(void)({ const Value t64722 = P14_32580; ({ const Value t64723[] = {({ const Value t64724[] = {Value(((num(x_32583) - (num(w_32585) / 2.0)) + 0.6)), Value(((num(y_32581) - (num(h4_32586) / 2.0)) + 0.6)), Value((num(add(x_32583, Value((num(w_32585) / 2.0)))) - 0.6)), Value((num(add(y_32581, Value((num(h4_32586) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3162, undefined, t64724, uint32_t(5)); }), col_32584}; invoke(t64722, NM(154), SITE(40275), t64723, uint32_t(2)); }); });
}
(void)({ const Value t64725 = P14_32580; ({ const Value t64726[] = {({ const Value t64727[] = {Value((num(x_32583) - (num(w_32585) / 2.0))), Value((num(y_32581) - (num(h4_32586) / 2.0))), add(x_32583, Value((num(w_32585) / 2.0))), add(y_32581, Value((num(h4_32586) / 2.0)))}; call(G.bx_3162, undefined, t64727, uint32_t(4)); }), Value((num(y_32581) - (num(h4_32586) / 2.0))), add(y_32581, Value((num(h4_32586) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t64725, NM(192), SITE(40276), t64726, uint32_t(4)); }); });
return undefined;
}
// function 105704
Value w4075(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32743 = c.fn->held_()[0]; const double w_32746 = num(c.fn->held_()[1]); const double y02_32744 = num(c.fn->held_()[2]); const double y12_32745 = num(c.fn->held_()[3]);   
(void)({ const Value t65371 = P14_32743; ({ const Value t65372[] = {({ const Value t65373[] = {Value((-w_32746)), Value(y02_32744), Value(w_32746), Value(y12_32745)}; call(G.bx_3162, undefined, t65373, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t65371, NM(154), SITE(40577), t65372, uint32_t(2)); }); });
{ double x_32747 = 0.0;
for (; (x_32747 < (w_32746 + 30.0)); (void)(x_32747 = (x_32747 + 28.0))) {
(void)({ const Value t65375 = P14_32743; ({ const Value t65376[] = {({ const Value t65377[] = {listed({Value(x_32747), Value(y02_32744)}), listed({Value((x_32747 + 14.0)), Value(y02_32744)}), listed({Value((x_32747 + 28.0)), Value(y12_32745)}), listed({Value((x_32747 + 14.0)), Value(y12_32745)})}; call(G.pp_3161, undefined, t65377, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t65375, NM(169), SITE(40578), t65376, uint32_t(2)); }); });
} }
return undefined;
}
// function 140289
Value w4444(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34506 = c.fn->held_()[0];  Value c2_34510 = c[0]; 
return ({ const Value t69668 = ({ const Value t69667[] = {s2_34506, c2_34510}; call(G.ready5_4223, undefined, t69667, uint32_t(2)); }); !truthy(t69668) ? t69668 : Value(!truthy(get(c2_34510, NM(1818), SITE(43725)))); });
}
// function 141563
Value w4501(const Call& c) { Globals& G = *now_; (void)c;     Value m3_34708 = c[0]; Value x_34709 = c[1]; 
return Value((num(m3_34708) / ({ Value t70400 = ((equal(get(({ Value t70397 = G.FAULTS_4159; element(t70397, get(x_34709, NM(154), SITE(44429))); }), NM(1693), SITE(44430)), TX(2571)) || equal(get(({ Value t70398 = G.FAULTS_4159; element(t70398, get(x_34709, NM(154), SITE(44431))); }), NM(1693), SITE(44432)), TX(2572))) ? get(({ Value t70396 = G.FAULTS_4159; element(t70396, get(x_34709, NM(154), SITE(44427))); }), NM(455), SITE(44428)) : Value(1.0)); Jpow(num(t70400), (3.0 * num(({ const Value t70399 = get(x_34709, NM(192), SITE(44433)); !t70399.none() ? t70399 : Value(1.0); })))); })));
}
// close 141897
Value f4520(Value s2_34811) { Globals& G = *now_; 
Value e_34812 = get(s2_34811, NM(1899), SITE(44958)); Value car3_34813 = ({ const Value t70837 = ({ const Value t70836[] = {s2_34811}; call(G.carOf_4303, undefined, t70836, uint32_t(1)); }); truthy(t70837) ? t70837 : made(SHAPE(726), {get(e_34812, NM(78), SITE(44959)), Value((-1.0)), Value(array())}); }); Value lines2_34814 = Value(array()); Value c2_34815 = ({ Value t70838 = G.CARS3_4143; element(t70838, get(car3_34813, NM(78), SITE(44960))); });
Value got_34816 = Value(0.0); Value name_34817 = ({ const Value t70839[] = {get(car3_34813, NM(78), SITE(44961)), ({ const Value t70840[] = {e_34812, car3_34813}; call(G.foreign_4155, undefined, t70840, uint32_t(2)); })}; call(G.ours2_4152, undefined, t70839, uint32_t(2)); });
if ((((equal(get(e_34812, NM(9), SITE(44962)), TX(511)) || equal(get(e_34812, NM(9), SITE(44963)), TX(2925))) || equal(get(e_34812, NM(9), SITE(44964)), TX(2796))) || equal(get(e_34812, NM(9), SITE(44965)), TX(3002)))) {
{
if (equal(get(e_34812, NM(9), SITE(44966)), TX(511))) {
(void)f4531(s2_34811, e_34812);
}
double idx_34818 = (truthy(get(e_34812, NM(1989), SITE(44971))) ? 0.0 : Jmax(1.0, ({ double t70842 = ({ Value t70841 = get(e_34812, NM(930), SITE(44967)); (num(t70841) - num(get(e_34812, NM(40), SITE(44968)))); }); (t70842 + ((equal(get(e_34812, NM(1681), SITE(44969)), TX(3086)) || equal(get(e_34812, NM(1681), SITE(44970)), TX(3078))) ? 0.0 : 1.0)); }))); Value p_34819 = (truthy(({ const Value t70844 = get(e_34812, NM(1905), SITE(44973)); truthy(t70844) ? t70844 : get(e_34812, NM(1989), SITE(44974)); })) ? ({ const Value t70843 = element(get(e_34812, NM(1882), SITE(44972)), idx_34818); truthy(t70843) ? t70843 : Value(0.0); }) : Value(0.0));
if (truthy(p_34819)) {
(void)(got_34816 = f4380(s2_34811, p_34819, undefined, undefined));
}
if (truthy(get(e_34812, NM(1989), SITE(44975)))) {
{
(void)({ const Value t70845[] = {s2_34811, get(e_34812, NM(603), SITE(44976))}; call(G.known2_4203, undefined, t70845, uint32_t(2)); });
Value w_34820 = ({ const Value t70847 = ({ const Value t70846 = get(e_34812, NM(1925), SITE(44977)); truthy(t70846) ? t70846 : get(e_34812, NM(1960), SITE(44978)); }); truthy(t70847) ? t70847 : (truthy(get(e_34812, NM(1420), SITE(44980))) ? TX(2278) : get(e_34812, NM(9), SITE(44979))); });
(void)({ Value t70850 = get(s2_34811, NM(1903), SITE(44982)); ({ const Value t70849 = add(({ const Value t70848 = element(get(s2_34811, NM(1903), SITE(44981)), w_34820); truthy(t70848) ? t70848 : Value(0.0); }), Value(1.0)); put(t70850, w_34820, t70849); t70849; }); });
(void)f4451(s2_34811, TX(1387), undefined);
}
}
if (!truthy(get(e_34812, NM(1820), SITE(44983)))) {
(void)f4451(s2_34811, TX(2934), undefined);
}
if (truthy(({ const bool t70851 = equal(get(e_34812, NM(9), SITE(44984)), TX(511)); !t70851 ? Value(t70851) : get(e_34812, NM(1989), SITE(44985)); }))) {
(void)({ const Value t70852[] = {s2_34811, e_34812, TX(2701), Value(5.0)}; call(G.gain_4315, undefined, t70852, uint32_t(4)); });
} else {
if (truthy(({ const bool t70853 = equal(get(e_34812, NM(9), SITE(44986)), TX(511)); !t70853 ? Value(t70853) : get(e_34812, NM(1998), SITE(44987)); }))) {
(void)({ const Value t70854[] = {s2_34811, e_34812, TX(2701), Value(2.0)}; call(G.gain_4315, undefined, t70854, uint32_t(4)); });
}
}
(void)({ const Value t70855[] = {s2_34811, f4532(s2_34811, e_34812, car3_34813, got_34816), (truthy(get(e_34812, NM(1989), SITE(44988))) ? TX(2606) : TX(26))}; call(G.note_4199, undefined, t70855, uint32_t(3)); });
}
}
if (equal(get(e_34812, NM(9), SITE(44989)), TX(3020))) {
{
Value g_34821 = get(e_34812, NM(192), SITE(44990)); Value m3_34822 = ({ Value t70856 = get(s2_34811, NM(1841), SITE(44991)); element(t70856, get(g_34821, NM(1682), SITE(44992))); }); Value r_34823 = ({ Value t70857 = G.RIVALS_4186; element(t70857, get(g_34821, NM(1682), SITE(44993))); });
if (truthy(({ const Value t70858 = get(e_34812, NM(2007), SITE(44994)); !truthy(t70858) ? t70858 : Value(!truthy(get(e_34812, NM(1206), SITE(44995)))); }))) {
{
(void)({ const Value t70859[] = {s2_34811, Value((-3.0))}; call(G.known2_4203, undefined, t70859, uint32_t(2)); });
(void)({ const Value t70860[] = {s2_34811, glue({TX(3163), get(r_34823, NM(86), SITE(44996)), TX(3164)}), TX(2574)}; call(G.note_4199, undefined, t70860, uint32_t(3)); });
}
} else {
if (truthy(get(g_34821, NM(775), SITE(44997)))) {
{
(void)({ Value t70862 = get(s2_34811, NM(1815), SITE(44998)); ({ const double t70861 = 1.0; put(t70862, add(TX(1924), get(s2_34811, NM(368), SITE(44999))), Value(t70861)); t70861; }); });
if (truthy(get(e_34812, NM(1989), SITE(45000)))) {
{
Value n3_34824 = f4381(s2_34811, get(r_34823, NM(78), SITE(45001)), Value(0.35));
(void)({ const double t70863 = 0.0; set(n3_34824, NM(1823), Value(t70863), SITE(45002)); t70863; });
(void)({ const Value t70869 = ({ const Value t70865 = ({ Value t70864 = G.PAINTS_1068; element(t70864, get(r_34823, NM(78), SITE(45003))); }); ({ const Value t70866[] = {({ const Value t70867[] = {get(r_34823, NM(78), SITE(45004)), ({ const Value t70868[] = {get(r_34823, NM(86), SITE(45005))}; call(G.idOf_1079, undefined, t70868, uint32_t(1)); }), null}; call(G.other_1080, undefined, t70867, uint32_t(3)); })}; invoke(t70865, NM(328), SITE(45006), t70866, uint32_t(1)); }); }); set(n3_34824, NM(990), t70869, SITE(45007)); t70869; });
(void)({ const Value t70870 = get(s2_34811, NM(1363), SITE(45008)); ({ const Value t70871[] = {n3_34824}; invoke(t70870, NM(5), SITE(45009), t70871, uint32_t(1)); }); });
(void)({ const Value t70873 = add(({ const Value t70872[] = {s2_34811}; call(G.stamp2_4225, undefined, t70872, uint32_t(1)); }), Value(8.0)); set(m3_34822, NM(892), t70873, SITE(45010)); t70873; });
(void)({ const double t70874 = 5.0; set(m3_34822, NM(1909), Value(t70874), SITE(45011)); t70874; });
(void)({ const Value t70875[] = {s2_34811, Value(8.0)}; call(G.known2_4203, undefined, t70875, uint32_t(2)); });
(void)({ const Value t70876[] = {s2_34811, glue({TX(3165), get(r_34823, NM(86), SITE(45012)), TX(3166), get(e_34812, NM(1994), SITE(45013)), TX(183), ({ const Value t70877[] = {({ const Value t70878[] = {r_34823}; call(G.he_4194, undefined, t70878, uint32_t(1)); })}; call(G.cap2_4196, undefined, t70877, uint32_t(1)); }), TX(3167), ({ const Value t70879[] = {r_34823}; call(G.his_4195, undefined, t70879, uint32_t(1)); }), TX(3168), ({ const Value t70880[] = {get(r_34823, NM(78), SITE(45014))}; call(G.a_4156, undefined, t70880, uint32_t(1)); }), TX(2621)}), TX(2606)}; call(G.note_4199, undefined, t70876, uint32_t(3)); });
}
} else {
{
(void)({ const Value t70883 = ({ const Value t70881 = get(s2_34811, NM(1363), SITE(45015)); ({ const Value t70882[] = {Value(function(w4521, "", 1, {car3_34813}, 2))}; invoke(t70881, NM(4), SITE(45016), t70882, uint32_t(1)); }); }); set(s2_34811, NM(1363), t70883, SITE(45017)); t70883; });
(void)({ const bool t70884 = true; set(e_34812, NM(896), Value(t70884), SITE(45018)); t70884; });
(void)({ const Value t70885[] = {s2_34811, Value(3.0)}; call(G.known2_4203, undefined, t70885, uint32_t(2)); });
(void)({ const Value t70886[] = {s2_34811, glue({TX(3165), get(r_34823, NM(86), SITE(45019)), TX(3166), get(e_34812, NM(1994), SITE(45020)), TX(3169)}), TX(2574)}; call(G.note_4199, undefined, t70886, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_34812, NM(1989), SITE(45021)))) {
{
(void)(got_34816 = f4380(s2_34811, get(g_34821, NM(1934), SITE(45022)), TX(3170), Value(false)));
(void)({ const Value t70887 = m3_34822; const Value t70889 = get(t70887, NM(1882), SITE(45023)); const double t70890 = (num(t70889) - num(get(g_34821, NM(1934), SITE(45024)))); set(t70887, NM(1882), Value(t70890), SITE(45025)); t70890; });
(void)({ const Value t70892 = add(({ const Value t70891 = get(m3_34822, NM(2008), SITE(45026)); truthy(t70891) ? t70891 : Value(0.0); }), Value(1.0)); set(m3_34822, NM(2008), t70892, SITE(45027)); t70892; });
(void)({ Value t70896 = get(s2_34811, NM(1815), SITE(45030)); ({ const Value t70895 = ({ const Value t70893[] = {add(({ const Value t70894 = get(get(s2_34811, NM(1815), SITE(45028)), NM(1507), SITE(45029)); truthy(t70894) ? t70894 : Value(0.0); }), Value(1.0))}; call(G.r2_4129, undefined, t70893, uint32_t(1)); }); set(t70896, NM(1507), t70895, SITE(45031)); t70895; }); });
(void)({ const Value t70897[] = {s2_34811, Value(1.5)}; call(G.known2_4203, undefined, t70897, uint32_t(2)); });
(void)({ const Value t70900 = ({ Value t70899 = ({ const Value t70898[] = {s2_34811}; call(G.stamp2_4225, undefined, t70898, uint32_t(1)); }); add(t70899, Value((less(get(m3_34822, NM(2008), SITE(45032)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_34822, NM(1911), t70900, SITE(45033)); t70900; });
if (less(get(m3_34822, NM(2008), SITE(45034)), Value(3.0), 3)) {
(void)({ const double t70901 = 0.0; set(m3_34822, NM(2008), Value(t70901), SITE(45035)); t70901; });
}
(void)({ const Value t70902[] = {s2_34811, ({ Value t70914 = ({ const Value t70903[] = {s2_34811, TX(3171), listed({glue({TX(2911), ({ const Value t70904[] = {got_34816}; call(G.money_4132, undefined, t70904, uint32_t(1)); }), TX(3172), get(r_34823, NM(86), SITE(45036)), TX(3173), get(e_34812, NM(1994), SITE(45037))}), glue({get(r_34823, NM(86), SITE(45038)), TX(2677), ({ const Value t70905[] = {get(g_34821, NM(1934), SITE(45039))}; call(G.money_4132, undefined, t70905, uint32_t(1)); }), TX(3174), get(e_34812, NM(1994), SITE(45040)), TX(183), ({ const Value t70906[] = {({ const Value t70907[] = {r_34823}; call(G.he_4194, undefined, t70907, uint32_t(1)); })}; call(G.cap2_4196, undefined, t70906, uint32_t(1)); }), TX(3175)}), glue({TX(3176), get(r_34823, NM(86), SITE(45041)), TX(2582), get(e_34812, NM(1994), SITE(45042)), TX(183), ({ const Value t70908[] = {got_34816}; call(G.money_4132, undefined, t70908, uint32_t(1)); }), TX(3177)})})}; call(G.say2_4141, undefined, t70903, uint32_t(3)); }); add(t70914, (({ Value t70913 = get(m3_34822, NM(1911), SITE(45043)); less(t70913, add(({ const Value t70912[] = {s2_34811}; call(G.stamp2_4225, undefined, t70912, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(183), ({ const Value t70909[] = {({ const Value t70910[] = {r_34823}; call(G.he_4194, undefined, t70910, uint32_t(1)); })}; call(G.cap2_4196, undefined, t70909, uint32_t(1)); }), TX(3178), ({ const Value t70911[] = {r_34823}; call(G.he_4194, undefined, t70911, uint32_t(1)); }), TX(3179)}) : TX(26))); }), TX(2606)}; call(G.note_4199, undefined, t70902, uint32_t(3)); });
}
} else {
{
(void)f4379(s2_34811, Value((-num(get(g_34821, NM(1934), SITE(45044))))), TX(3170));
(void)({ const Value t70915 = m3_34822; const Value t70917 = get(t70915, NM(1882), SITE(45045)); const Value t70918 = add(t70917, get(g_34821, NM(1934), SITE(45046))); set(t70915, NM(1882), t70918, SITE(45047)); t70918; });
(void)({ const double t70919 = 0.0; set(m3_34822, NM(2008), Value(t70919), SITE(45048)); t70919; });
(void)({ const Value t70921 = add(({ const Value t70920[] = {s2_34811}; call(G.stamp2_4225, undefined, t70920, uint32_t(1)); }), Value(1.0)); set(m3_34822, NM(1911), t70921, SITE(45049)); t70921; });
(void)({ const Value t70922[] = {s2_34811, ({ const Value t70923[] = {s2_34811, TX(3180), listed({glue({TX(3181), ({ const Value t70924[] = {get(g_34821, NM(1934), SITE(45050))}; call(G.money_4132, undefined, t70924, uint32_t(1)); }), TX(2650), get(r_34823, NM(86), SITE(45051)), TX(2582), get(e_34812, NM(1994), SITE(45052))}), glue({get(r_34823, NM(86), SITE(45053)), TX(3182), ({ const Value t70925[] = {get(g_34821, NM(1956), SITE(45054))}; call(G.sec4_4134, undefined, t70925, uint32_t(1)); }), TX(2582), (less(get(r_34823, NM(1954), SITE(45056)), Value(0.05), 1) ? add(add(TX(3183), ({ const Value t70926[] = {get(g_34821, NM(1956), SITE(45055))}; call(G.sec4_4134, undefined, t70926, uint32_t(1)); })), TX(2582)) : TX(3184)), get(e_34812, NM(1994), SITE(45057)), TX(183), ({ const Value t70927[] = {get(g_34821, NM(1934), SITE(45058))}; call(G.money_4132, undefined, t70927, uint32_t(1)); }), TX(3185)}), glue({TX(3186), ({ const Value t70928[] = {get(g_34821, NM(1934), SITE(45059))}; call(G.money_4132, undefined, t70928, uint32_t(1)); }), TX(2582), get(e_34812, NM(1994), SITE(45060)), TX(183), ({ const Value t70929[] = {({ const Value t70930[] = {r_34823}; call(G.he_4194, undefined, t70930, uint32_t(1)); })}; call(G.cap2_4196, undefined, t70929, uint32_t(1)); }), TX(3187)})})}; call(G.say2_4141, undefined, t70923, uint32_t(3)); }), TX(2574)}; call(G.note_4199, undefined, t70922, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_34812, NM(9), SITE(45061)), TX(2981))) {
{
Value l_34826 = ({ const Value t70933 = ({ const Value t70931 = get(e_34812, NM(1802), SITE(45062)); ({ const Value t70932[] = {Value(function(w4522, "", 1, {}, 2))}; invoke(t70931, NM(4), SITE(45063), t70932, uint32_t(1)); }); }); ({ const Value t70934[] = {Value(function(w4523, "", 1, {}, 2))}; invoke(t70933, NM(41), SITE(45064), t70934, uint32_t(1)); }); });
Value best0_34827 = ({ const Value t70935 = get(e_34812, NM(1966), SITE(45065)); !t70935.none() ? t70935 : Value(99.0); });
if (truthy(({ const Value t70944 = lengthOf(l_34826, SITE(45066)); !truthy(t70944) ? t70944 : Value((({ Value t70938 = ({ const Value t70936 = global(NM(39), SITE(45067)); ({ Arr* t70937 = array(1); spread(t70937, l_34826); const Value t70937r = invoke(t70936, NM(251), SITE(45068), t70937->a, uint32_t(t70937->n)); keep(t70937); t70937r; }); }); less(t70938, Value((num(best0_34827) - 0.03)), 0); }) || (({ Value t70943 = ({ const Value t70939 = global(NM(39), SITE(45069)); ({ Arr* t70940 = array(1); spread(t70940, l_34826); const Value t70940r = invoke(t70939, NM(252), SITE(45070), t70940->a, uint32_t(t70940->n)); keep(t70940); t70940r; }); }); (num(t70943) - num(({ const Value t70941 = global(NM(39), SITE(45071)); ({ Arr* t70942 = array(1); spread(t70942, l_34826); const Value t70942r = invoke(t70941, NM(251), SITE(45072), t70942->a, uint32_t(t70942->n)); keep(t70942); t70942r; }); }))); }) > 0.45))); }))) {
{
double best2_34830 = num(({ const Value t70945 = global(NM(39), SITE(45073)); ({ Arr* t70946 = array(1); spread(t70946, l_34826); const Value t70946r = invoke(t70945, NM(251), SITE(45074), t70946->a, uint32_t(t70946->n)); keep(t70946); t70946r; }); })); double sp_34831 = (num(({ const Value t70947 = global(NM(39), SITE(45075)); ({ Arr* t70948 = array(1); spread(t70948, l_34826); const Value t70948r = invoke(t70947, NM(252), SITE(45076), t70948->a, uint32_t(t70948->n)); keep(t70948); t70948r; }); })) - best2_34830);
(void)({ const Value t70949[] = {s2_34811, ({ const Value t70950[] = {s2_34811, TX(2981), listed({glue({TX(3188), lengthOf(l_34826, SITE(45077)), TX(3189), (less(lengthOf(l_34826, SITE(45078)), Value(1.0), 1) ? TX(476) : TX(26)), TX(3190), name_34817, TX(3191), ({ const Value t70951[] = {Value(best2_34830)}; call(G.sec4_4134, undefined, t70951, uint32_t(1)); }), (less(lengthOf(l_34826, SITE(45079)), Value(2.0), 1) ? glue({TX(3192), ({ const Value t70952[] = {Value(sp_34831)}; call(G.sec4_4134, undefined, t70952, uint32_t(1)); })}) : TX(26)), TX(2621)}), glue({TX(3193), ({ const Value t70953[] = {Value(best2_34830)}; call(G.sec4_4134, undefined, t70953, uint32_t(1)); }), TX(3194), name_34817, TX(2582), (truthy(get(e_34812, NM(1971), SITE(45080))) ? TX(3195) : TX(3196))}), glue({lengthOf(l_34826, SITE(45081)), TX(3189), (less(lengthOf(l_34826, SITE(45082)), Value(1.0), 1) ? TX(476) : TX(26)), TX(3197), ({ const Value t70954[] = {Value(best2_34830)}; call(G.sec4_4134, undefined, t70954, uint32_t(1)); }), TX(3198)})})}; call(G.say2_4141, undefined, t70950, uint32_t(3)); })}; call(G.note_4199, undefined, t70949, uint32_t(2)); });
}
}
if (truthy(({ const Value t70957 = get(e_34812, NM(1820), SITE(45083)); !truthy(t70957) ? t70957 : Value(!truthy(({ const Value t70955 = get(e_34812, NM(1904), SITE(45084)); ({ const Value t70956[] = {Value(function(w4524, "", 1, {}, 2))}; invoke(t70955, NM(8), SITE(45085), t70956, uint32_t(1)); }); }))); }))) {
(void)({ const Value t70958[] = {s2_34811, glue({TX(2759), name_34817, TX(3199), ({ const Value t70962 = ({ Value t70960; t70960 = ({ const Value t70961 = get(e_34812, NM(1948), SITE(45086)); if (t70961.none()) goto L70959; element(t70961, 0.0); }); L70959: t70960; }); truthy(t70962) ? t70962 : TX(26); })}), TX(2574)}; call(G.note_4199, undefined, t70958, uint32_t(3)); });
}
}
}
if (equal(get(e_34812, NM(9), SITE(45087)), TX(3009))) {
{
Value d_34833 = (equal(get(e_34812, NM(1300), SITE(45088)), Value(4.0)) ? TX(3200) : TX(3201));
if (truthy(get(e_34812, NM(1989), SITE(45089)))) {
{
(void)(got_34816 = f4380(s2_34811, Value((750.0 + (num(get(c2_34815, NM(1878), SITE(45090))) * 0.004))), undefined, undefined));
(void)({ const Value t70963[] = {s2_34811, Value(6.0)}; call(G.known2_4203, undefined, t70963, uint32_t(2)); });
(void)({ const Value t70964[] = {s2_34811, glue({TX(3202), d_34833, TX(3203), ({ const Value t70965[] = {get(car3_34813, NM(78), SITE(45091))}; call(G.a_4156, undefined, t70965, uint32_t(1)); }), TX(3204), ({ const Value t70966[] = {get(({ Value t70967 = get(s2_34811, NM(980), SITE(45092)); element(t70967, glue({get(car3_34813, NM(78), SITE(45093)), TX(2621), get(e_34812, NM(1300), SITE(45094))})); }), NM(1919), SITE(45095)), Value(3.0)}; call(G.sec4_4134, undefined, t70966, uint32_t(2)); }), TX(2582), ({ const Value t70968[] = {got_34816}; call(G.money_4132, undefined, t70968, uint32_t(1)); }), TX(3205)}), TX(2606)}; call(G.note_4199, undefined, t70964, uint32_t(3)); });
}
} else {
(void)({ const Value t70969[] = {s2_34811, glue({TX(3206), d_34833, TX(2582), ({ const Value t70970 = get(e_34812, NM(1994), SITE(45096)); truthy(t70970) ? t70970 : TX(3207); })})}; call(G.note_4199, undefined, t70969, uint32_t(2)); });
}
}
}
if (equal(get(e_34812, NM(9), SITE(45097)), TX(2934))) {
{
Value bent2_34834 = ({ const Value t70971 = get(e_34812, NM(1904), SITE(45098)); ({ const Value t70972[] = {Value(function(w4525, "", 1, {}, 2))}; invoke(t70971, NM(8), SITE(45099), t70972, uint32_t(1)); }); });
if (truthy(({ const bool t70973 = !truthy(bent2_34834); !t70973 ? Value(t70973) : get(e_34812, NM(1206), SITE(45100)); }))) {
{
(void)(got_34816 = f4380(s2_34811, ({ Value t70974 = get(e_34812, NM(1882), SITE(45101)); element(t70974, (truthy(get(e_34812, NM(1989), SITE(45102))) ? 0.0 : 1.0)); }), TX(2791), Value(false)));
(void)({ const Value t70975[] = {s2_34811, Value((truthy(get(e_34812, NM(1989), SITE(45103))) ? 8.0 : 5.0))}; call(G.known2_4203, undefined, t70975, uint32_t(2)); });
(void)({ const Value t70976[] = {s2_34811, glue({TX(3208), name_34817, TX(2582), (truthy(get(({ const Value t70980 = get(e_34812, NM(1802), SITE(45107)); ({ const Value t70981[] = {Value((-1.0))}; invoke(t70980, NM(6), SITE(45108), t70981, uint32_t(1)); }); }), NM(1919), SITE(45109))) ? add(({ const Value t70977[] = {get(({ const Value t70978 = get(e_34812, NM(1802), SITE(45104)); ({ const Value t70979[] = {Value((-1.0))}; invoke(t70978, NM(6), SITE(45105), t70979, uint32_t(1)); }); }), NM(1919), SITE(45106))}; call(G.sec4_4134, undefined, t70977, uint32_t(1)); }), TX(3209)) : TX(26)), (truthy(get(e_34812, NM(1989), SITE(45110))) ? TX(3210) : TX(3211)), TX(3212), ({ const Value t70982[] = {get(e_34812, NM(1976), SITE(45111))}; call(G.carName_4149, undefined, t70982, uint32_t(1)); }), TX(2582), ({ const Value t70983[] = {s2_34811, TX(2934), listed({TX(3213), TX(3214), TX(3215)})}; call(G.say2_4141, undefined, t70983, uint32_t(3)); })}), TX(2606)}; call(G.note_4199, undefined, t70976, uint32_t(3)); });
}
} else {
(void)({ const Value t70984[] = {s2_34811, glue({TX(3216), name_34817, TX(3217)}), TX(2574)}; call(G.note_4199, undefined, t70984, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t70992 = ({ const Value t70991 = ({ const Value t70990 = ({ const Value t70987 = ({ const Value t70986 = ({ const Value t70985 = get(e_34812, NM(1820), SITE(45112)); !truthy(t70985) ? t70985 : Value(!truthy(get(e_34812, NM(896), SITE(45113)))); }); !truthy(t70986) ? t70986 : Value(!truthy(get(e_34812, NM(878), SITE(45114)))); }); !truthy(t70987) ? t70987 : c2_34815; }); !truthy(t70990) ? t70990 : Value(!truthy(({ const Value t70988 = listed({TX(2795)}); ({ const Value t70989[] = {get(c2_34815, NM(9), SITE(45115))}; invoke(t70988, NM(241), SITE(45116), t70989, uint32_t(1)); }); }))); }); !truthy(t70991) ? t70991 : Value(!equal(get(car3_34813, NM(78), SITE(45117)), Value(14.0))); }); !truthy(t70992) ? t70992 : Value(!truthy(get(car3_34813, NM(1842), SITE(45118)))); }))) {
{
(void)f4379(s2_34811, Value((-G.TOW2_4182)), TX(2881));
(void)({ const Value t70993 = lines2_34814; ({ const Value t70994[] = {glue({TX(3218), ({ const Value t70995[] = {Value(G.TOW2_4182)}; call(G.money_4132, undefined, t70995, uint32_t(1)); }), TX(2621)})}; invoke(t70993, NM(5), SITE(45119), t70994, uint32_t(1)); }); });
if (!equal(get(e_34812, NM(9), SITE(45120)), TX(2981))) {
(void)({ const Value t70996[] = {s2_34811, ({ const Value t71003 = glue({TX(3219), ({ const Value t70997[] = {Value(G.TOW2_4182)}; call(G.money_4132, undefined, t70997, uint32_t(1)); }), TX(2582), ({ const Value t71002 = ({ Value t70999; t70999 = ({ const Value t71000 = get(e_34812, NM(1948), SITE(45121)); if (t71000.none()) goto L70998; ({ const Value t71001[] = {Value(function(w4526, "", 1, {}, 2))}; invoke(t71000, NM(326), SITE(45122), t71001, uint32_t(1)); }); }); L70998: t70999; }); truthy(t71002) ? t71002 : TX(26); })}); invoke(t71003, NM(1025), SITE(45123), nullptr, uint32_t(0)); }), TX(2574)}; call(G.note_4199, undefined, t70996, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t71007 = ({ const Value t71004 = get(e_34812, NM(1820), SITE(45124)); !truthy(t71004) ? t71004 : get(car3_34813, NM(1842), SITE(45125)); }); !truthy(t71007) ? t71007 : Value(!truthy(({ const Value t71005 = get(e_34812, NM(1904), SITE(45126)); ({ const Value t71006[] = {Value(function(w4527, "", 1, {}, 2))}; invoke(t71005, NM(8), SITE(45127), t71006, uint32_t(1)); }); }))); }))) {
{
Value b_34838 = ({ const Value t71008[] = {Value(({ Value t71013 = get(car3_34813, NM(1891), SITE(45128)); Jmin(num(t71013), (num(({ const Value t71012 = ({ Value t71010; t71010 = ({ const Value t71011 = c2_34815; if (t71011.none()) goto L71009; get(t71011, NM(1805), SITE(45129)); }); L71009: t71010; }); truthy(t71012) ? t71012 : Value(0.0); })) * 0.25)); }))}; call(G.round52_4133, undefined, t71008, uint32_t(1)); });
(void)f4379(s2_34811, Value((-num(b_34838))), TX(2881));
(void)({ const Value t71014[] = {s2_34811, glue({TX(3220), (truthy(get(e_34812, NM(14), SITE(45130))) ? TX(3221) : TX(3109)), TX(183), name_34817, TX(2582), ({ const Value t71015[] = {b_34838}; call(G.money_4132, undefined, t71015, uint32_t(1)); }), TX(3222)}), TX(2574)}; call(G.note_4199, undefined, t71014, uint32_t(3)); });
}
}
if (truthy(get(e_34812, NM(1996), SITE(45131)))) {
{
Value m3_34839 = get(get(s2_34811, NM(1841), SITE(45132)), NM(2009), SITE(45133));
(void)({ const double t71016 = 5.0; set(m3_34839, NM(1909), Value(t71016), SITE(45134)); t71016; });
(void)({ const Value t71017[] = {s2_34811, TX(3223)}; call(G.note_4199, undefined, t71017, uint32_t(2)); });
}
}
if (truthy(({ const Value t71020 = get(e_34812, NM(816), SITE(45135)); !truthy(t71020) ? t71020 : Value(!truthy(({ const Value t71018 = get(e_34812, NM(1904), SITE(45136)); ({ const Value t71019[] = {Value(function(w4528, "", 1, {}, 2))}; invoke(t71018, NM(8), SITE(45137), t71019, uint32_t(1)); }); }))); }))) {
{
({ const Value t71021 = s2_34811; const Value t71023 = get(t71021, NM(1893), SITE(45138)); const double t71024 = (num(t71023) + 1.0); set(t71021, NM(1893), Value(t71024), SITE(45139)); t71024; });
if (less(get(s2_34811, NM(1893), SITE(45140)), Value(8.0), 3)) {
{
(void)({ const double t71025 = 0.0; set(s2_34811, NM(1893), Value(t71025), SITE(45141)); t71025; });
(void)({ const double t71026 = Jmax(0.0, (num(get(s2_34811, NM(1891), SITE(45142))) - 1.0)); set(s2_34811, NM(1891), Value(t71026), SITE(45143)); t71026; });
}
}
}
}
(void)({ const Value t71039 = made(SHAPE(727), {(truthy(get(e_34812, NM(1412), SITE(45150))) ? TX(3224) : (truthy(({ const bool t71029 = equal(get(e_34812, NM(9), SITE(45147)), TX(3020)); !t71029 ? Value(t71029) : ({ const Value t71027 = get(e_34812, NM(1802), SITE(45148)); ({ const Value t71028[] = {Value(function(w4529, "", 1, {}, 2))}; invoke(t71027, NM(8), SITE(45149), t71028, uint32_t(1)); }); }); })) ? (truthy(get(e_34812, NM(1989), SITE(45146))) ? TX(3225) : (truthy(get(get(e_34812, NM(192), SITE(45144)), NM(775), SITE(45145))) ? TX(3226) : TX(3227))) : TX(26))), ({ const Value t71030[] = {get(e_34812, NM(1914), SITE(45151))}; call(G.added_4200, undefined, t71030, uint32_t(1)); }), get(e_34812, NM(18), SITE(45152)), Value(!!truthy(get(e_34812, NM(1989), SITE(45153)))), ({ const Value t71031 = get(e_34812, NM(1994), SITE(45154)); truthy(t71031) ? t71031 : TX(26); }), ({ Arr* t71032 = array(2); spread(t71032, ({ const Value t71033 = get(e_34812, NM(1948), SITE(45155)); truthy(t71033) ? t71033 : Value(array()); })); spread(t71032, lines2_34814); Value{t71032}; }), got_34816, get(e_34812, NM(1905), SITE(45156)), ({ const Value t71036 = ({ const Value t71034 = get(e_34812, NM(1802), SITE(45157)); ({ const Value t71035[] = {Value((-8.0))}; invoke(t71034, NM(187), SITE(45158), t71035, uint32_t(1)); }); }); ({ const Value t71037[] = {Value(function(w4530, "", 1, {e_34812}, 2))}; invoke(t71036, NM(41), SITE(45159), t71037, uint32_t(1)); }); }), ({ const Value t71038 = get(e_34812, NM(1640), SITE(45160)); truthy(t71038) ? t71038 : TX(26); })}); set(s2_34811, NM(1900), t71039, SITE(45161)); t71039; });
if (truthy(({ const bool t71042 = equal(get(e_34812, NM(1965), SITE(45162)), TX(3037)); t71042 ? Value(t71042) : ({ const Value t71041 = ({ const bool t71040 = !equal(get(e_34812, NM(9), SITE(45163)), TX(2981)); !t71040 ? Value(t71040) : get(s2_34811, NM(1890), SITE(45164)); }); !truthy(t71041) ? t71041 : Value(!equal(get(e_34812, NM(9), SITE(45165)), TX(3020))); }); }))) {
(void)({ const Value t71043 = null; set(s2_34811, NM(1890), t71043, SITE(45166)); t71043; });
}
(void)({ const Value t71044 = null; set(s2_34811, NM(1899), t71044, SITE(45167)); t71044; });
return undefined;
}
// at11 144522
Value f4748(Value id_35613, Value P14_35557) { 
return element(get(P14_35557, NM(6), SITE(46572)), id_35613);
}
// function 146212
Value w4876(const Call& c) { (void)c;   const Value H5_36004 = c.fn->held_()[0]; Box* n3_36054 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_36055 = c[0]; 
return ({ const Value t74379 = p2_36055; ({ const Value t74380[] = {Value(0.065), Value(0.0), Value(function(w4877, "", 1, {H5_36004, Value(reinterpret_cast<uint64_t>(n3_36054), 0)}, 2))}; invoke(t74379, NM(404), SITE(47297), t74380, uint32_t(3)); }); });
}
// at 147390
Value w4960(const Call& c) { Globals& G = *now_; (void)c;   const Value z_36256 = c.fn->held_()[0]; const Value r_36255 = c.fn->held_()[1]; const Value y_36257 = c.fn->held_()[2]; const Value X_36253 = c.fn->held_()[3]; const double y02_36254 = num(c.fn->held_()[4]);  Value t_36259 = c[0]; 
Value u_36260 = ({ const Value t75028[] = {t_36259, Value(2.8), Value(4.0)}; call(G.S19_4564, undefined, t75028, uint32_t(3)); }); Value M6_36261 = listed({({ const Value t75029 = z_36256; ({ const Value t75030[] = {t_36259}; invoke(t75029, NM(6), SITE(47620), t75030, uint32_t(1)); }); }), ({ const Value t75031 = r_36255; ({ const Value t75032[] = {t_36259}; invoke(t75031, NM(6), SITE(47621), t75032, uint32_t(1)); }); }), ({ const Value t75033 = y_36257; ({ const Value t75034[] = {t_36259}; invoke(t75033, NM(6), SITE(47622), t75034, uint32_t(1)); }); })});
if (truthy(({ const Value t75035[] = {t_36259, Value(2.7), Value(4.0)}; call(G.on6_4565, undefined, t75035, uint32_t(3)); }))) {
(void)({ Value t75038 = element(M6_36261, 1.0); Value t75039 = ({ const Value t75036[] = {add(X_36253, Value(0.7)), add(X_36253, Value(0.98)), u_36260}; call(G.mix24_4559, undefined, t75036, uint32_t(3)); }); Value t75040 = ({ const Value t75037[] = {Value(1.1), Value(0.95), u_36260}; call(G.mix24_4559, undefined, t75037, uint32_t(3)); }); f4698(t75038, t75039, t75040, made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t75041[] = {t_36259, Value(4.0), Value(13.1)}; call(G.on6_4565, undefined, t75041, uint32_t(3)); }))) {
(void)({ Value t75042 = element(M6_36261, 1.0); Value t75043 = add(X_36253, Value(1.0)); f4698(t75042, t75043, Value(0.95), made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_36259, Value(13.2), 1)) {
(void)({ const Value t75044 = TX(969); set(element(M6_36261, 2.0), NM(84), t75044, SITE(47623)); t75044; });
}
return made(SHAPE(796), {Value(1.0), M6_36261, listed({Value(function(w4961, "", 1, {X_36253, Value(y02_36254)}, 2))}), listed({Value(function(w4963, "", 1, {t_36259, X_36253, u_36260}, 2))})});
}
// fx 147692
Value w5042(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36503 = c.fn->held_()[0]; const double t0_36495 = num(c.fn->held_()[1]); const double x02_36496 = num(c.fn->held_()[2]); const Value G14_36493 = c.fn->held_()[3];  Value x__36510 = c[0]; Value V3_36511 = c[1]; 
if (truthy(({ const Value t75440[] = {t_36503, Value((t0_36495 + 0.28)), Value((t0_36495 + 1.6))}; call(G.on6_4565, undefined, t75440, uint32_t(3)); }))) {
(void)({ const Value t75441[] = {x__36510, ({ const Value t75442 = V3_36511; ({ const Value t75443[] = {add(f5037(t_36503, x02_36496, G14_36493, t0_36495), Value(0.4))}; invoke(t75442, NM(76), SITE(47907), t75443, uint32_t(1)); }); }), Value(({ Value t75444 = get(V3_36511, NM(33), SITE(47908)); (num(t75444) - (0.04 * num(get(V3_36511, NM(107), SITE(47909))))); })), get(V3_36511, NM(107), SITE(47910)), t_36503, Value(16.0), Value(0.9)}; call(G.sparks2_4384, undefined, t75441, uint32_t(7)); });
}
return undefined;
}
// corner3 147709
Value f5045(Value c2_36522) { Globals& G = *now_; 
const Value t75472 = c2_36522; needObject(t75472); Value P14_36523 = get(t75472, NM(601), SITE(47929)); Value G14_36524 = get(t75472, NM(398), SITE(47930)); double hit2_36525 = 1.7; double len_36527 = 12.6; Value C3_36528 = add(get(G14_36524, NM(99), SITE(47931)), Value(0.3)); Value d_36529 = ({ const Value t75473[] = {TX(4126), C3_36528, made(SHAPE(832), {Value(4.2), Value(1.0), made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t75473, uint32_t(3)); });
(void)({ const Value t75476 = ({ const Value t75474 = d_36529; ({ const Value t75475[] = {add(get(G14_36524, NM(507), SITE(47932)), Value(0.25)), Value(1.0)}; invoke(t75474, NM(886), SITE(47933), t75475, uint32_t(2)); }); }); ({ const Value t75477[] = {Value((-1.0))}; invoke(t75476, NM(613), SITE(47934), t75477, uint32_t(1)); }); });
Value wave_36530 = get(d_36529, NM(93), SITE(47935));
(void)({ const Value t75486 = ({ const Value t75484 = ({ const Value t75482 = ({ const Value t75480 = ({ const Value t75478 = d_36529; ({ const Value t75479[] = {TX(940), Value(1.6)}; invoke(t75478, NM(890), SITE(47936), t75479, uint32_t(2)); }); }); ({ const Value t75481[] = {TX(969), Value(1.0)}; invoke(t75480, NM(890), SITE(47937), t75481, uint32_t(2)); }); }); ({ const Value t75483[] = {TX(769), Value(1.8)}; invoke(t75482, NM(890), SITE(47938), t75483, uint32_t(2)); }); }); ({ const Value t75485[] = {TX(773), Value(9.0)}; invoke(t75484, NM(890), SITE(47939), t75485, uint32_t(2)); }); }); invoke(t75486, NM(82), SITE(47940), nullptr, uint32_t(0)); });
return made(SHAPE(830), {Value(len_36527), Value(function(w5047, "view", 1, {P14_36523}, 2)), listed({listed({Value(8.2), TX(2596), TX(4127)})}), listed({listed({Value(0.0), TX(4128), Value(0.0), Value(0.6), Value(hit2_36525)}), listed({Value(hit2_36525), TX(4117), Value(4.0), Value(0.2)}), listed({Value((hit2_36525 + 0.01)), TX(4129), Value(4.0), Value(0.15)}), listed({add(wave_36530, Value(0.2)), TX(946), Value(4.0)})}), Value(function(w5048, "at", 1, {Value(hit2_36525), d_36529, P14_36523, G14_36524}, 0))});
}
Value w5045(const Call& c) { (void)c;  return Value(f5045(c[0])); }
// function 147815
Value w5085(const Call& c) { Globals& G = *now_; (void)c;   const bool second2_36625 = truthy(c.fn->held_()[0]); const double s2_36626 = num(c.fn->held_()[1]); const Value t_36624 = c.fn->held_()[2];  Value p2_36638 = c[0]; 
return ({ const Value t75668[] = {p2_36638, Value((second2_36625 && (s2_36626 > 3.7))), t_36624}; call(G.wreck2_4577, undefined, t75668, uint32_t(3)); });
}
// function 148302
Value w5184(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37019 = c.fn->held_()[0]; const double down5_37031 = num(c.fn->held_()[1]);  Value p3_37040 = c[0]; 
return ({ const Value t76430[] = {p3_37040, made(SHAPE(760), {get(G14_37019, NM(87), SITE(48543)), Value((down5_37031 > 0.5))})}; call(G.gearbox_3729, undefined, t76430, uint32_t(2)); });
}
// look4 148436
Value f5215(Value c2_37145) { Globals& G = *now_; 
const Value t76612 = c2_37145; needObject(t76612); Value G14_37146 = get(t76612, NM(398), SITE(48638)); Value d_37147 = ({ const Value t76613[] = {G14_37146}; call(G.side6_4629, undefined, t76613, uint32_t(1)); }); double mx_37148 = ({ Value t76615 = ({ const Value t76614[] = {G14_37146}; call(G.lean4_4630, undefined, t76614, uint32_t(1)); }); (num(t76615) - (num(d_37147) * 0.05)); }); bool mix__37149 = equal(get(c2_37145, NM(1313), SITE(48639)), TX(2232));
return made(SHAPE(758), {TX(1278), listed({Value((mx_37148 - (num(d_37147) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_37145, NM(877), SITE(48640)), (mix__37149 ? TX(2232) : TX(2249))})}), listed({listed({Value(0.06), TX(4226)}), listed({Value(3.63), TX(4220)})}), Value(function(w5216, "at", 1, {c2_37145, Value(mix__37149), Value(mx_37148), d_37147, G14_37146}, 0))});
}
Value w5215(const Call& c) { (void)c;  return Value(f5215(c[0])); }
// at 148470
Value w5225(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37181 = c.fn->held_()[0]; const Value d_37185 = c.fn->held_()[1]; const Value G14_37184 = c.fn->held_()[2]; const Value far6_37193 = c.fn->held_()[3]; const double y02_37189 = num(c.fn->held_()[4]); const double y12_37190 = num(c.fn->held_()[5]); const double s2_37191 = num(c.fn->held_()[6]); const double away3_37194 = num(c.fn->held_()[7]); const Value mx_37192 = c.fn->held_()[8]; const double F6_37187 = num(c.fn->held_()[9]); const Value X_37188 = c.fn->held_()[10]; const double up6_37186 = num(c.fn->held_()[11]); const Value i1_37182 = c.fn->held_()[12]; const Value i2_37183 = c.fn->held_()[13];  Value t_37196 = c[0]; 
bool old2_37197 = less(t_37196, Value(3.75), 0); Value o_37198 = ({ const Value t76676[] = {t_37196, c2_37181, d_37185, Value(({ Value t76677 = (less(d_37185, Value(0.0), 1) ? get(G14_37184, NM(509), SITE(48687)) : get(G14_37184, NM(507), SITE(48688))); (num(t76677) - (num(d_37185) * 0.5)); }))}; call(G.onlooker_4636, undefined, t76676, uint32_t(4)); }); bool run9_37199 = less(t_37196, Value(10.6), 1); Value turn4_37200 = ({ const Value t76678[] = {t_37196, Value(9.7), Value(10.6)}; call(G.on8_4623, undefined, t76678, uint32_t(3)); });
if (less(t_37196, Value(8.7), 3)) {
return made(SHAPE(899), {made(SHAPE(900), {Value((truthy(turn4_37200) ? (std::sin((num(t_37196) * 24.0)) * 0.018) : (run9_37199 ? ({ double t76679 = (std::sin((num(t_37196) * 61.0)) * 0.012); (t76679 * (1.0 + (2.0 * std::exp(((-(num(t_37196) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_37199)}), listed({({ const Value t76680[] = {t_37196, c2_37181, far6_37193, d_37185}; call(G.standBack_4635, undefined, t76680, uint32_t(4)); }), o_37198}), (run9_37199 ? made(SHAPE(687), {Value((num(t_37196) - 10.6))}) : null)});
}
Value y_37201 = (old2_37197 ? ({ const Value t76681[] = {Value(y02_37189), Value(y12_37190), ({ const Value t76682[] = {t_37196, Value(0.9), Value(2.1)}; call(G.S21_4622, undefined, t76682, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76681, uint32_t(3)); }) : ({ const Value t76683[] = {Value(y12_37190), Value(y02_37189), Value((num(({ Value t76688 = ({ Value t76686 = ({ const Value t76684[] = {t_37196, Value(5.14), Value(5.5)}; call(G.S21_4622, undefined, t76684, uint32_t(3)); }); add(t76686, ({ const Value t76685[] = {t_37196, Value(5.6), Value(5.96)}; call(G.S21_4622, undefined, t76685, uint32_t(3)); })); }); add(t76688, ({ const Value t76687[] = {t_37196, Value(6.06), Value(6.42)}; call(G.S21_4622, undefined, t76687, uint32_t(3)); })); })) / 3.0))}; call(G.mix26_4618, undefined, t76683, uint32_t(3)); })); double u_37202 = ((s2_37191 * away3_37194) * num((old2_37197 ? ({ const Value t76689[] = {t_37196, Value(2.3), Value(3.6)}; call(G.S21_4622, undefined, t76689, uint32_t(3)); }) : Value((1.0 - num(({ const Value t76690[] = {t_37196, Value(3.8), Value(5.0)}; call(G.S21_4622, undefined, t76690, uint32_t(3)); }))))))); double jack2_37203 = ((old2_37197 || less(t_37196, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t76691[] = {t_37196, Value(7.9), Value(8.5)}; call(G.S21_4622, undefined, t76691, uint32_t(3)); })) * s2_37191) * 0.5)); bool bolts2_37204 = (old2_37197 ? less(t_37196, Value(0.85), 0) : less(t_37196, Value(6.7), 1)); Value m3_37205 = made(SHAPE(901), {get(c2_37181, NM(877), SITE(48689)), add(add(mx_37192, Value(u_37202)), Value(jack2_37203)), Value((-s2_37191)), t_37196, Value(F6_37187), (bolts2_37204 ? TX(1402) : TX(3792)), (bolts2_37204 ? TX(3642) : ({ 0.0; undefined; }))});
if (bolts2_37204) {
(void)({ Value t76693 = add(X_37188, Value((s2_37191 * 0.24))); f4698(m3_37205, t76693, Value((Jmin((y02_37189 + 0.06), (F6_37187 + 1.9)) + (0.035 * num(({ const Value t76692[] = {t_37196, Value((old2_37197 ? 0.02 : 6.72))}; call(G.swing2_4399, undefined, t76692, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t76694 = add(add(X_37188, Value(u_37202)), Value((s2_37191 * 0.42))); Value t76695 = add(y_37201, Value(0.14)); f4698(m3_37205, t76694, t76695, made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t76698 = ({ const Value t76696[] = {t_37196, Value(2.3), Value(3.6)}; call(G.on8_4623, undefined, t76696, uint32_t(3)); }); truthy(t76698) ? t76698 : ({ const Value t76697[] = {t_37196, Value(3.8), Value(5.0)}; call(G.on8_4623, undefined, t76697, uint32_t(3)); }); }))) {
(void)({ const double t76699 = ((-u_37202) * 4.2); set(m3_37205, NM(79), Value(t76699), SITE(48690)); t76699; });
}
return made(SHAPE(878), {made(SHAPE(235), {Value(up6_37186)}), Value(up6_37186), Value(!truthy(up6_37186)), listed({m3_37205, o_37198}), listed({Value(function(w5226, "", 1, {X_37188, Value(u_37202), Value(jack2_37203), Value(F6_37187), Value(y02_37189), Value(y12_37190), t_37196, y_37201, Value(old2_37197), i1_37182, i2_37183, c2_37181, G14_37184}, 2))})});
}
// sold 151006
Value f5283(Value c2_37483, Value d_37484) { Globals& G = *now_; 
const Value t77207 = c2_37483; needObject(t77207); Value P14_37485 = get(t77207, NM(601), SITE(49078)); Value G14_37486 = get(t77207, NM(398), SITE(49079)); Value a2_37487 = ({ const Value t77208[] = {P14_37485}; call(G.spot4_4718, undefined, t77208, uint32_t(1)); }); bool dealer2_37488 = equal(get(d_37484, NM(877), SITE(49080)), TX(4289)); Value b_37489 = (dealer2_37488 ? TX(4289) : (equal(get(d_37484, NM(877), SITE(49081)), TX(702)) ? TX(4136) : TX(3060))); Value f3_37490 = get(G14_37486, NM(330), SITE(49082)); Value z_37491 = ({ const Value t77209[] = {b_37489, add(a2_37487, Value(0.2))}; construct(G.Way2_4405, t77209, uint32_t(2)); }); Value X_37492 = add(({ Value t77210 = get(f3_37490, NM(0), SITE(49083)); add(t77210, get(f3_37490, NM(97), SITE(49084))); }), Value(0.2));
(void)({ const Value t77217 = ({ const Value t77215 = ({ const Value t77213 = ({ const Value t77211 = z_37491; ({ const Value t77212[] = {Value((-1.0))}; invoke(t77211, NM(613), SITE(49085), t77212, uint32_t(1)); }); }); ({ const Value t77214[] = {TX(743), Value(0.8)}; invoke(t77213, NM(890), SITE(49086), t77214, uint32_t(2)); }); }); ({ const Value t77216[] = {X_37492, Value(1.1)}; invoke(t77215, NM(886), SITE(49087), t77216, uint32_t(2)); }); }); ({ const Value t77218[] = {Value((-1.0))}; invoke(t77217, NM(613), SITE(49088), t77218, uint32_t(1)); }); });
Value kick_37493 = add(get(z_37491, NM(93), SITE(49089)), Value(0.45));
(void)({ const Value t77225 = ({ const Value t77223 = ({ const Value t77221 = ({ const Value t77219 = z_37491; ({ const Value t77220[] = {TX(746), Value(1.1)}; invoke(t77219, NM(890), SITE(49090), t77220, uint32_t(2)); }); }); ({ const Value t77222[] = {(dealer2_37488 ? TX(901) : TX(770)), Value(2.0), (dealer2_37488 ? made(SHAPE(92), {TX(82)}) : Value(object()))}; invoke(t77221, NM(890), SITE(49091), t77222, uint32_t(3)); }); }); ({ const Value t77224[] = {a2_37487, Value(1.2)}; invoke(t77223, NM(886), SITE(49092), t77224, uint32_t(2)); }); }); ({ const Value t77226[] = {Value(1.0)}; invoke(t77225, NM(613), SITE(49093), t77226, uint32_t(1)); }); });
Value t1_37494 = add(get(z_37491, NM(93), SITE(49094)), Value(1.6));
(void)({ const Value t77229 = ({ const Value t77227 = z_37491; ({ const Value t77228[] = {TX(45), Value(1.2)}; invoke(t77227, NM(890), SITE(49095), t77228, uint32_t(2)); }); }); ({ const Value t77230[] = {TX(48), Value(5.4)}; invoke(t77229, NM(890), SITE(49096), t77230, uint32_t(2)); }); });
Value t2_37495 = add(t1_37494, Value(3.4)); bool back4_37496 = equal(get(d_37484, NM(877), SITE(49097)), TX(3613)); Value len0_37497 = get(z_37491, NM(93), SITE(49098));
(void)({ const Value t77236 = ({ const Value t77233 = ({ const Value t77231 = z_37491; ({ const Value t77232[] = {Value((-1.0))}; invoke(t77231, NM(613), SITE(49099), t77232, uint32_t(1)); }); }); ({ const Value t77234[] = {(truthy(({ const Value t77235[] = {G14_37486}; call(G.pushed2_4723, undefined, t77235, uint32_t(1)); })) ? Value((num(get(get(G14_37486, NM(330), SITE(49100)), NM(0), SITE(49101))) - 0.25)) : get(G14_37486, NM(99), SITE(49102))), Value(1.6)}; invoke(t77233, NM(886), SITE(49103), t77234, uint32_t(2)); }); }); ({ const Value t77237[] = {Value(1.0)}; invoke(t77236, NM(82), SITE(49104), t77237, uint32_t(1)); }); });
Value go4_37498 = add(get(z_37491, NM(93), SITE(49105)), Value(0.4)); Value len_37499 = add(go4_37498, Value(3.4)); Value foot7_37500 = ({ const Value t77238[] = {G14_37486}; call(G.pushed2_4723, undefined, t77238, uint32_t(1)); }); bool girls_37501 = (equal(get(d_37484, NM(877), SITE(49106)), TX(702)) && !truthy(foot7_37500)); Value line8_37502 = ({ Value t77239 = made(SHAPE(920), {TX(4290), TX(4291), TX(4292), TX(4293)}); element(t77239, get(d_37484, NM(877), SITE(49107))); });
return made(SHAPE(918), {len_37499, ({ const Value t77240[] = {P14_37485, G14_37486}; call(G.look5_4719, undefined, t77240, uint32_t(2)); }), (girls_37501 ? listed({add(kick_37493, Value(2.2))}) : (truthy(foot7_37500) ? null : listed({add(go4_37498, Value(0.1))}))), Value((truthy(foot7_37500) ? 0.0 : (num(len_37499) - 0.1))), ({ Arr* t77241 = array(2); t77241->push(listed({(back4_37496 ? add(t1_37494, Value(0.9)) : add(kick_37493, Value(0.5))), b_37489, line8_37502})); spread(t77241, (equal(get(d_37484, NM(877), SITE(49108)), TX(702)) ? listed({listed({add(kick_37493, Value(3.6)), TX(702), TX(4294)})}) : (dealer2_37488 ? listed({listed({add(t1_37494, Value(1.2)), b_37489, TX(4295)})}) : Value(array())))); Value{t77241}; }), ({ Arr* t77242 = array(4); t77242->push(listed({kick_37493, TX(4129), Value(0.0), Value(0.6)})); t77242->push(listed({t1_37494, TX(674), Value(2.0), Value(0.7)})); t77242->push(listed({t2_37495, TX(932), Value(0.0), Value(0.7)})); spread(t77242, (truthy(foot7_37500) ? Value(array()) : listed({listed({get(z_37491, NM(93), SITE(49109)), TX(1047), Value(0.0), Value(0.4)})}))); Value{t77242}; }), Value(function(w5284, "at", 1, {G14_37486, go4_37498, z_37491, a2_37487, t1_37494, kick_37493, t2_37495, Value(back4_37496), Value(dealer2_37488), len0_37497, d_37484, f3_37490, Value(girls_37501), foot7_37500, b_37489, P14_37485}, 0))});
}
// function 151034
Value w5287(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37486 = c.fn->held_()[0]; const Value d_37484 = c.fn->held_()[1];  Value p_37511 = c[0]; 
return ({ const Value t77271[] = {p_37511, G14_37486, get(d_37484, NM(191), SITE(49129))}; call(G.floor8_4712, undefined, t77271, uint32_t(3)); });
}
// mix 412
Value w5512(const Call& c) { (void)c;     Value a2_38177 = c[0]; Value b_38178 = c[1]; Value t_38179 = c[2]; 
return add(a2_38177, Value(((num(b_38178) - num(a2_38177)) * num(t_38179))));
}
// chip 1346
Value w5590(const Call& c) { Globals& G = *now_; (void)c;      
Value now3_38692 = ({ const Value t80851 = global(NM(997), SITE(52632)); invoke(t80851, NM(907), SITE(52633), nullptr, uint32_t(0)); });
if (truthy(({ Value t80853; t80853 = ({ const Value t80854 = get(G.CHIP_125, NM(247), SITE(52634)); if (t80854.none()) goto L80852; invoke(t80854, NM(1091), SITE(52635), nullptr, uint32_t(0)); }); L80852: t80853; }))) {
{
(void)({ Value t80856; t80856 = ({ const Value t80857 = get(get(G.CHIP_125, NM(247), SITE(52636)), NM(2052), SITE(52637)); if (t80857.none()) goto L80855; ({ const Value t80858[] = {Value(false)}; invoke(t80857, NM(2274), SITE(52638), t80858, uint32_t(1)); }); }); L80855: t80856; });
(void)({ Value t80860 = G.CHIP_125; ({ const Value t80859 = ({ 0.0; undefined; }); set(t80860, NM(247), t80859, SITE(52639)); t80859; }); });
(void)({ Value t80862 = G.CHIP_125; ({ const Value t80861 = (((num(now3_38692) - num(get(G.CHIP_125, NM(1209), SITE(52641)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_125, NM(1792), SITE(52640)), Value(1.0))); set(t80862, NM(1792), t80861, SITE(52642)); t80861; }); });
(void)({ Value t80864 = G.CHIP_125; ({ const Value t80863 = add(now3_38692, Value((700.0 * Jpow(num(get(G.CHIP_125, NM(1792), SITE(52643))), 2.0)))); set(t80864, NM(6), t80863, SITE(52644)); t80863; }); });
}
}
if (((!truthy(get(G.CHIP_125, NM(171), SITE(52645))) || less(get(G.CHIP_125, NM(1792), SITE(52646)), Value(6.0), 1)) || less(now3_38692, get(G.CHIP_125, NM(6), SITE(52647)), 0))) {
return null;
}
if (({ Value t80865 = get(G.CHIP_125, NM(247), SITE(52648)); equal(t80865, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_4, undefined, nullptr, uint32_t(0));
(void)({ const Value t80866 = now3_38692; set(G.CHIP_125, NM(1209), t80866, SITE(52649)); t80866; });
(void)({ Value t80872 = G.CHIP_125; ({ const Value t80871 = ({ const Value t80867 = G.Flat_3; ({ const Value t80868[] = {({ const Value t80869 = global(NM(30), SITE(52650)); ({ const Value t80870[] = {TX(303)}; invoke(t80869, NM(591), SITE(52651), t80870, uint32_t(1)); }); })}; invoke(t80867, NM(998), SITE(52652), t80868, uint32_t(1)); }); }); set(t80872, NM(247), t80871, SITE(52653)); t80871; }); });
if (truthy(get(G.CHIP_125, NM(247), SITE(52654)))) {
{
(void)({ const Value t80873[] = {get(G.CHIP_125, NM(247), SITE(52655))}; call(G.passOn_127, undefined, t80873, uint32_t(1)); });
(void)({ const double t80874 = 0.0; set(G.CHIP_125, NM(1192), Value(t80874), SITE(52656)); t80874; });
}
} else {
if ((({ const Value t80875 = G.CHIP_125; const Value t80877 = get(t80875, NM(1192), SITE(52657)); const double t80878 = (num(t80877) + 1.0); set(t80875, NM(1192), Value(t80878), SITE(52658)); t80878; }) < 5.0)) {
{
(void)({ Value t80880 = G.CHIP_125; ({ const Value t80879 = ({ 0.0; undefined; }); set(t80880, NM(247), t80879, SITE(52659)); t80879; }); });
(void)({ Value t80882 = G.CHIP_125; ({ const Value t80881 = add(now3_38692, Value((1000.0 * Jpow(num(get(G.CHIP_125, NM(1192), SITE(52660))), 2.0)))); set(t80882, NM(6), t80881, SITE(52661)); t80881; }); });
(void)({ const Value t80883 = global(NM(2151), SITE(52662)); ({ const Value t80884[] = {add(TX(4651), get(G.CHIP_125, NM(1192), SITE(52663)))}; invoke(t80883, NM(58), SITE(52664), t80884, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_125, NM(247), SITE(52665));
}
// function 1756
Value w5652(const Call& c) { (void)c;   const double L2_38918 = num(c.fn->held_()[0]); const Value side7_38919 = c.fn->held_()[1]; const double y02_38922 = num(c.fn->held_()[2]); const double ch2_38920 = num(c.fn->held_()[3]);  Value i_38925 = c[0]; 
return listed({(less(i_38925, Value(L2_38918), 0) ? Value(0.0) : side7_38919), Value((y02_38922 + (num((less(i_38925, Value(L2_38918), 0) ? i_38925 : Value((num(i_38925) - L2_38918)))) * ch2_38920)))});
}
// draw 1836
Value w5659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38963 = c[0]; 
Value x_38964 = ({ const Value t81488 = get(self, NM(81), SITE(53244)); invoke(t81488, NM(1193), SITE(53245), nullptr, uint32_t(0)); });
if ((!truthy(x_38964) || !truthy(get(self, NM(374), SITE(53246))))) {
return undefined;
}
const Value t81489 = get(self, NM(81), SITE(53247)); needObject(t81489); Value w_38965 = get(t81489, NM(32), SITE(53248)); Value h4_38966 = get(t81489, NM(155), SITE(53249)); double lh_38967 = (num(h4_38966) / num(lengthOf(get(self, NM(374), SITE(53250)), SITE(53251)))); double L2_38968 = 0.0; double R3_38969 = ((lh_38967 < 40.0) ? 84.0 : 62.0); double W6_38970 = (num(w_38965) - R3_38969);
(void)({ const Value t81490 = get(self, NM(81), SITE(53252)); ({ const Value t81491[] = {Value(function(w5660, "", 1, {Value(L2_38968), Value(lh_38967), w_38965, Value(R3_38969), Value(W6_38970), h4_38966, self}, 2))}; invoke(t81490, NM(2408), SITE(53253), t81491, uint32_t(1)); }); });
double cnt_38971 = ({ Value t81492 = get(self, NM(78), SITE(53254)); Jmin(num(t81492), num(get(self, NM(86), SITE(53255)))); }); double dx_38972 = (W6_38970 / (num(get(self, NM(86), SITE(53256))) - 1.0));
(void)({ const Value t81493 = get(self, NM(374), SITE(53257)); ({ const Value t81494[] = {Value(function(w5662, "", 2, {Value(lh_38967), x_38964, Value(cnt_38971), Value(W6_38970), Value(dx_38972), t_38963, w_38965, self}, 2))}; invoke(t81493, NM(12), SITE(53258), t81494, uint32_t(1)); }); });
return undefined;
}
// max 2789
Value w5752(const Call& c) { (void)c;      
return Value(6000.0);
}
// max 3496
Value w5811(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3532
Value w5815(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39981 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_39986 = c.fn->held_()[3]; const Value hub2_39987 = c.fn->held_()[4];  Value f3_39988 = c[0]; Value i_39989 = c[1]; 
const Value t84040 = listOf(element(get(self, NM(1121), SITE(54801)), i_39989)); Value X_39990 = element(t84040, 0.0); Value y_39991 = element(t84040, 1.0); Value r_39992 = element(t84040, 5.0); double q2_39993 = (num(r_39992) / 26.0);
(void)({ const Value t84041 = p_39981; ({ const Value t84042[] = {X_39990, y_39991, ({ const Value t84043[] = {Value(((-120.0) + (240.0 * num(({ const Value t84044[] = {f3_39988, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84044, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84043, uint32_t(1)); }), TX(4797), Value((22.0 * q2_39993)), Value(1.8), N8_39986, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84041, NM(522), SITE(54802), t84042, uint32_t(9)); }); });
(void)({ const Value t84045 = p_39981; ({ const Value t84046[] = {X_39990, y_39991, Value((5.0 * q2_39993)), hub2_39987}; invoke(t84045, NM(207), SITE(54803), t84046, uint32_t(4)); }); });
(void)({ const Value t84047 = p_39981; ({ const Value t84048[] = {X_39990, y_39991, Value((5.0 * q2_39993)), Value(0.7), TX(5274)}; invoke(t84047, NM(306), SITE(54804), t84048, uint32_t(5)); }); });
return undefined;
}
// bowl 4931
Value w5906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40609 = c[0]; Value py2_40610 = c[1]; Value r_40611 = c[2]; Value c0_40612 = c[3]; Value c1_40613 = c[4]; 
Value g_40614 = ({ const Value t85245 = get(self, NM(0), SITE(55524)); ({ const Value t85246[] = {px3_40609, Value((num(py2_40610) - (num(r_40611) * 0.3))), Value((num(r_40611) * 0.1)), px3_40609, py2_40610, r_40611}; invoke(t85245, NM(236), SITE(55525), t85246, uint32_t(6)); }); });
(void)({ const Value t85247 = g_40614; ({ const Value t85248[] = {Value(0.0), c0_40612}; invoke(t85247, NM(226), SITE(55526), t85248, uint32_t(2)); }); });
(void)({ const Value t85249 = g_40614; ({ const Value t85250[] = {Value(1.0), c1_40613}; invoke(t85249, NM(226), SITE(55527), t85250, uint32_t(2)); }); });
(void)({ const Value t85251 = self; ({ const Value t85252[] = {px3_40609, py2_40610, r_40611, g_40614}; invoke(t85251, NM(207), SITE(55528), t85252, uint32_t(4)); }); });
return undefined;
}
// zone 5058
Value w5916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40676 = c[0]; Value f3_40677 = c[1]; Value t_40678 = c[2]; Value r_40679 = c[3]; Value w_40680 = c[4]; Value c2_40681 = c[5]; 
(void)({ const Value t85402 = self; ({ const Value t85403[] = {get(S37_40676, NM(0), SITE(55620)), get(S37_40676, NM(33), SITE(55621)), r_40679, w_40680, c2_40681, ({ const Value t85404 = self; ({ const Value t85405[] = {S37_40676, f3_40677}; invoke(t85404, NM(1353), SITE(55622), t85405, uint32_t(2)); }); }), ({ const Value t85406 = self; ({ const Value t85407[] = {S37_40676, t_40678}; invoke(t85406, NM(1353), SITE(55623), t85407, uint32_t(2)); }); })}; invoke(t85402, NM(306), SITE(55624), t85403, uint32_t(7)); }); });
return undefined;
}
// labels 5083
Value w5920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40708 = c[0]; Value r_40709 = c[1]; Value h4_40710 = c[2]; Value c2_40711 = c[3]; Value t85444 = c[4]; if (t85444.undef()) t85444 = Value(object()); const Value t85445 = t85444; needObject(t85445); Value t85446 = get(t85445, NM(92), SITE(55656)); if (t85446.undef()) t85446 = Value(object()); Value st4_40712 = t85446; Value red_40713 = get(t85445, NM(1067), SITE(55657)); Value follow_40714 = get(t85445, NM(2406), SITE(55658)); Value f3_40715 = get(t85445, NM(154), SITE(55659)); Value t85447 = get(t85445, NM(48), SITE(55660)); if (t85447.undef()) t85447 = Value(object()); Value font_40716 = t85447; Value t85448 = get(t85445, NM(127), SITE(55661)); if (t85448.undef()) t85448 = Value(0.0); Value from3_40717 = t85448; Value t85449 = get(t85445, NM(268), SITE(55662)); if (t85449.undef()) t85449 = Value(1.0); Value every_40718 = t85449; Value t85450 = get(t85445, NM(479), SITE(55663)); if (t85450.undef()) t85450 = Value(INFINITY); Value to_40719 = t85450; 
double n3_40720 = ({ double t85452 = ({ Value t85451 = get(S37_40708, NM(252), SITE(55664)); (num(t85451) / num(get(S37_40708, NM(2452), SITE(55665)))); }); (t85452 / num(every_40718)); });
Value far6_40721 = lengthOf(Value(toStr(Value(Jround(({ Value t85453 = get(S37_40708, NM(252), SITE(55666)); (num(t85453) / num(get(S37_40708, NM(2433), SITE(55667)))); }))))), SITE(55668)); double room7_40722 = (std::fabs(({ Value t85460 = ({ const Value t85454 = self; ({ const Value t85455[] = {S37_40708, get(S37_40708, NM(252), SITE(55669))}; invoke(t85454, NM(1353), SITE(55670), t85455, uint32_t(2)); }); }); (num(t85460) - num(({ const Value t85456 = self; ({ const Value t85457[] = {S37_40708, Value(({ Value t85459 = get(S37_40708, NM(252), SITE(55671)); (num(t85459) - ({ Value t85458 = get(S37_40708, NM(2452), SITE(55672)); (num(t85458) * num(every_40718)); })); }))}; invoke(t85456, NM(1353), SITE(55673), t85457, uint32_t(2)); }); }))); })) * num(r_40709)); Value wide3_40723 = (truthy(f3_40715) ? Value(0.56) : ({ Value t85463 = ({ const Value t85461 = get(st4_40712, NM(32), SITE(55674)); truthy(t85461) ? t85461 : Value(0.6); }); add(t85463, ({ const Value t85462 = get(st4_40712, NM(267), SITE(55675)); !t85462.none() ? t85462 : Value(0.24); })); }));
(void)(h4_40710 = Value(({ Value t85464 = h4_40710; Jmin(num(t85464), ((room7_40722 * 0.86) / (num(far6_40721) * num(wide3_40723)))); })));
if ((({ Value t85465 = h4_40710; (num(t85465) * num(get(self, NM(107), SITE(55676)))); }) < 7.0)) {
(void)(every_40718 = Value(({ Value t85468 = every_40718; (num(t85468) * num(({ const Value t85466 = self; ({ const Value t85467[] = {S37_40708, Value(room7_40722), Value((7.0 / num(get(self, NM(107), SITE(55677))))), Value((num(wide3_40723) * 0.92))}; invoke(t85466, NM(268), SITE(55678), t85467, uint32_t(4)); }); }))); })));
}
(void)(n3_40720 = ({ double t85470 = ({ Value t85469 = get(S37_40708, NM(252), SITE(55679)); (num(t85469) / num(get(S37_40708, NM(2452), SITE(55680)))); }); (t85470 / num(every_40718)); }));
{ double i_40724 = 0.0;
for (; ({ double t85472 = i_40724; (t85472 <= (n3_40720 + 0.01)); }); (i_40724 = (i_40724 + 1.0))) {
{
double v_40725 = ({ double t85474 = ({ double t85473 = i_40724; (t85473 * num(get(S37_40708, NM(2452), SITE(55681)))); }); (t85474 * num(every_40718)); });
if ((less(Value(v_40725), from3_40717, 0) || less(Value(v_40725), to_40719, 1))) {
continue;
}
Value a2_40726 = ({ const Value t85475 = self; ({ const Value t85476[] = {S37_40708, Value(v_40725)}; invoke(t85475, NM(1353), SITE(55682), t85476, uint32_t(2)); }); }); Value X_40727 = ({ Value t85477 = get(S37_40708, NM(0), SITE(55683)); add(t85477, Value((std::cos(num(a2_40726)) * num(r_40709)))); }); Value Y_40728 = ({ Value t85478 = get(S37_40708, NM(33), SITE(55684)); add(t85478, Value((std::sin(num(a2_40726)) * num(r_40709)))); }); Value s2_40729 = Value(toStr(Value((v_40725 / num(get(S37_40708, NM(2433), SITE(55685))))))); Value col_40730 = (truthy(({ const Value t85479 = red_40713; !truthy(t85479) ? t85479 : Value((v_40725 >= (num(get(S37_40708, NM(1067), SITE(55686))) - 1.0))); })) ? red_40713 : c2_40711); Value rot_40731 = (truthy(follow_40714) ? add(a2_40726, Value((G.PI_165 / 2.0))) : Value(0.0));
if (truthy(f3_40715)) {
(void)({ const Value t85480 = self; ({ const Value t85481[] = {s2_40729, X_40727, Y_40728, Value((num(h4_40710) * 1.36)), col_40730, ({ Obj* t85482 = object(3); t85482->put(NM(154), f3_40715); copyInto(t85482, font_40716); t85482->put(NM(604), rot_40731); Value{t85482}; })}; invoke(t85480, NM(60), SITE(55687), t85481, uint32_t(6)); }); });
} else {
(void)({ const Value t85483 = self; ({ const Value t85484[] = {s2_40729, X_40727, Y_40728, h4_40710, col_40730, st4_40712, rot_40731}; invoke(t85483, NM(2430), SITE(55688), t85484, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// volt 5128
Value w5929(const Call& c) { (void)c;     Value t_40766 = c[0]; 
return Value((truthy(get(t_40766, NM(2178), SITE(55734))) ? 0.72 : (truthy(get(t_40766, NM(1366), SITE(55733))) ? 0.52 : 0.0)));
}
// function 5308
Value w5947(const Call& c) { (void)c;   const double lit6_40837 = num(c.fn->held_()[0]); const Value S37_40834 = c.fn->held_()[1]; const Value v_40836 = c.fn->held_()[2];  Value i_40838 = c[0]; Value f3_40839 = c[1]; 
return (less(add(i_40838, Value(0.3)), Value(lit6_40837), 1) ? Value(0.0) : (less(f3_40839, get(S37_40834, NM(1067), SITE(55907)), 3) ? TX(5461) : (truthy(get(v_40836, NM(1735), SITE(55906))) ? TX(5462) : (((num(i_40838) / 22.0) < 0.06) ? TX(5463) : TX(5464)))));
}
// back 6545
Value w6046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41355 = c[0]; Value S37_41356 = c[1]; Value D9_41357 = c[2]; 
(void)({ const Value t87634 = p_41355; ({ const Value t87635[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(5812), TX(5813), Value(1.4)}; invoke(t87634, NM(242), SITE(57033), t87635, uint32_t(5)); }); });
(void)({ const Value t87636 = p_41355; ({ const Value t87637[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(5814), TX(5815)}; invoke(t87636, NM(204), SITE(57034), t87637, uint32_t(7)); }); });
(void)({ const Value t87638 = p_41355; ({ const Value t87639[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t87640 = p_41355; ({ const Value t87641[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(5816), TX(5817)}; invoke(t87640, NM(1031), SITE(57035), t87641, uint32_t(6)); }); }), TX(3765)}; invoke(t87638, NM(242), SITE(57036), t87639, uint32_t(4)); }); });
(void)({ const Value t87642 = get(p_41355, NM(0), SITE(57037)); invoke(t87642, NM(54), SITE(57038), nullptr, uint32_t(0)); });
(void)({ const Value t87643 = get(p_41355, NM(0), SITE(57039)); invoke(t87643, NM(254), SITE(57040), nullptr, uint32_t(0)); });
for (Walk t87644(listed({Value((-1.0)), Value(1.0)})); t87644.next();) { Value m3_41360 = t87644.now();
(void)({ const Value t87645 = p_41355; ({ const Value t87646[] = {TX(5818), Value(1.4), Value((num(m3_41360) * 12.0)), Value((-32.0)), Value((num(m3_41360) * 66.0)), Value(92.0)}; invoke(t87645, NM(195), SITE(57041), t87646, uint32_t(6)); }); });
}
(void)({ const Value t87647 = p_41355; ({ const Value t87648[] = {TX(5819), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t87647, NM(195), SITE(57042), t87648, uint32_t(6)); }); });
(void)({ const Value t87649 = get(p_41355, NM(0), SITE(57043)); invoke(t87649, NM(61), SITE(57044), nullptr, uint32_t(0)); });
(void)({ const Value t87650[] = {Value(26.0), Value(function(w6047, "", 2, {p_41355, S37_41356, self}, 2))}; call(G.rowOf_198, undefined, t87650, uint32_t(2)); });
(void)({ const Value t87651[] = {Value(14.0), Value(function(w6048, "", 2, {p_41355, self}, 2))}; call(G.rowOf_198, undefined, t87651, uint32_t(2)); });
double n3_41358 = ({ Value t87652 = get(S37_41356, NM(252), SITE(57045)); (num(t87652) / num(get(S37_41356, NM(2452), SITE(57046)))); }); double e_41359 = Jmax(num(({ const Value t87653 = p_41355; ({ const Value t87654[] = {S37_41356, Value((108.0 / n3_41358)), Value(9.0), Value(0.75)}; invoke(t87653, NM(268), SITE(57047), t87654, uint32_t(4)); }); })), 1.0);
{ double i_41365 = 0.0;
for (; (i_41365 <= n3_41358); (void)(i_41365 = (i_41365 + e_41359))) {
(void)({ const Value t87656 = p_41355; ({ const Value t87657[] = {Value(({ double t87659 = ({ double t87658 = i_41365; (t87658 * num(get(S37_41356, NM(2452), SITE(57048)))); }); (t87659 / num(get(S37_41356, NM(2433), SITE(57049)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_41365 / n3_41358)))) - 13.0)), Value((79.0 - (98.0 * (i_41365 / n3_41358)))), Value(9.0), (({ double t87661 = ({ double t87660 = i_41365; (t87660 * num(get(S37_41356, NM(2452), SITE(57050)))); }); less(Value(t87661), get(S37_41356, NM(1067), SITE(57051)), 3); }) ? TX(5820) : TX(5821)), ({ Obj* t87662 = object(2); copyInto(t87662, G.SQUARE_192); t87662->put(NM(234), Value(1.0)); Value{t87662}; })}; invoke(t87656, NM(2430), SITE(57052), t87657, uint32_t(6)); }); });
} }
(void)({ const Value t87663 = p_41355; ({ const Value t87664[] = {({ const Value t87665[] = {D9_41357}; call(G.two_183, undefined, t87665, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(5822), made(SHAPE(1024), {Value(32.0)})}; invoke(t87663, NM(565), SITE(57053), t87664, uint32_t(6)); }); });
return undefined;
}
// function 6976
Value w6097(const Call& c) { (void)c;   const Value S37_41564 = c.fn->held_()[0];  Value f3_41565 = c[0]; 
return (less(f3_41565, get(S37_41564, NM(1067), SITE(57470)), 3) ? TX(5923) : TX(5924));
}
// wet 9088
Value w6213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_42088 = c[0]; Value z_42089 = c[1]; 
if (((({ Value t89235 = get(self, NM(100), SITE(58307)); equal(t89235, ({ 0.0; undefined; })); }) || less(X_42088, get(self, NM(100), SITE(58308)), 0)) || less(X_42088, get(self, NM(169), SITE(58309)), 1))) {
(void)({ const Value t89236 = self; ({ const Value t89237[] = {X_42088, X_42088}; invoke(t89236, NM(83), SITE(58310), t89237, uint32_t(2)); }); });
}
for (Walk t89238(get(self, NM(156), SITE(58311))); t89238.next();) { Value b_42090 = t89238.now();
{
Value S37_42091 = ({ const Value t89239 = self; ({ const Value t89240[] = {b_42090, X_42088}; invoke(t89239, NM(316), SITE(58312), t89240, uint32_t(2)); }); });
if (truthy(({ const Value t89242 = ({ const Value t89241 = S37_42091; !truthy(t89241) ? t89241 : Value(less(z_42089, Value((num(get(b_42090, NM(173), SITE(58313))) * 0.93)), 1)); }); !truthy(t89242) ? t89242 : Value(less(z_42089, Value((num(element(S37_42091, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// function 9689
Value w6255(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42354 = c.fn->held_()[0]; const Value K_42353 = c.fn->held_()[1]; const Value h4_42355 = c.fn->held_()[2];  Value a2_42357 = c[0]; 
Value u_42358 = ({ const Value t89961[] = {Value((((num(a2_42357) - num(X_42354)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp_25, undefined, t89961, uint32_t(3)); }); double j_42359 = double(i32(num(u_42358)) | i32(0.0));
return listed({({ const Value t89962 = K_42353; ({ const Value t89963[] = {a2_42357, Value(54.0)}; invoke(t89962, NM(260), SITE(58785), t89963, uint32_t(2)); }); }), add(({ const Value t89964 = K_42353; ({ const Value t89965[] = {({ const Value t89966[] = {element(h4_42355, j_42359), element(h4_42355, (j_42359 + 1.0)), Value((num(u_42358) - j_42359))}; call(G.mix_26, undefined, t89966, uint32_t(3)); }), Value(54.0)}; invoke(t89964, NM(261), SITE(58786), t89965, uint32_t(2)); }); }), Value(1.0))});
}
// windowsLit 10317
Value w6313(const Call& c) { (void)c;     Value K_42681 = c[0]; 
return ({ const Value t90789 = K_42681; ({ const Value t90790[] = {({ const Value t90791 = K_42681; ({ const Value t90792[] = {({ const Value t90793 = get(K_42681, NM(190), SITE(59259)); ({ const Value t90794[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t90793, NM(229), SITE(59260), t90794, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t90795 = get(K_42681, NM(190), SITE(59261)); ({ const Value t90796[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t90795, NM(171), SITE(59262), t90796, uint32_t(4)); }); }))))}; invoke(t90791, NM(189), SITE(59263), t90792, uint32_t(3)); }); })}; invoke(t90789, NM(188), SITE(59264), t90790, uint32_t(1)); }); });
}
// function 10530
Value w6328(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_42741 = c.fn->held_()[0];  Value K_42742 = c[0]; Value n3_42743 = c[1]; Value z_42744 = c[2]; Value i0_42745 = c[3]; Value N8_42746 = c[4]; Value x02_42747 = c[5]; Value dx_42748 = c[6]; Value SP_42749 = c[7]; Value Y_42750 = c[8]; 
(void)({ const Value t90907[] = {K_42742, n3_42743, z_42744, i0_42745, N8_42746, x02_42747, dx_42748, SP_42749, Y_42750}; call(first3_42741, undefined, t90907, uint32_t(9)); });
Value A3_42751 = ({ Value t90908 = get(K_42742, NM(344), SITE(59358)); element(t90908, get(K_42742, NM(345), SITE(59359))); }); Value B8_42752 = ({ Value t90909 = get(K_42742, NM(344), SITE(59360)); element(t90909, get(K_42742, NM(347), SITE(59361))); });
if (!truthy(({ const Value t90912 = ({ const Value t90911 = ({ const Value t90910 = get(A3_42751, NM(2473), SITE(59362)); truthy(t90910) ? t90910 : get(B8_42752, NM(2473), SITE(59363)); }); truthy(t90911) ? t90911 : get(A3_42751, NM(2474), SITE(59364)); }); truthy(t90912) ? t90912 : get(B8_42752, NM(2474), SITE(59365)); }))) {
return undefined;
}
Value q2_42753 = Value(function(w6329, "q2", 1, {}, 2));
if (truthy(({ const Value t90913 = get(A3_42751, NM(2474), SITE(59366)); truthy(t90913) ? t90913 : get(B8_42752, NM(2474), SITE(59367)); }))) {
{
if ((equal(z_42744, Value(480.0)) || equal(z_42744, Value(260.0)))) {
(void)f123(K_42742, made(SHAPE(1111), {Value((equal(z_42744, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w6330, "sure", 1, {K_42742, z_42744}, 2)), add(Value(90.0), z_42744), Value(112.0), Value(true), Value(function(w6331, "has", 1, {}, 2)), G.blocks_391}));
}
if ((!truthy(get(A3_42751, NM(2473), SITE(59368))) && !truthy(get(B8_42752, NM(2473), SITE(59369))))) {
return undefined;
}
}
}
if ((equal(z_42744, Value(900.0)) || equal(z_42744, Value(480.0)))) {
(void)f123(K_42742, made(SHAPE(1111), {Value((equal(z_42744, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w6332, "sure", 1, {K_42742, z_42744}, 2)), add(Value(90.0), z_42744), Value(112.0), Value(true), q2_42753, G.blocks_391}));
}
if (equal(z_42744, Value(150.0))) {
(void)f123(K_42742, made(SHAPE(407), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_42753, G.oldfront_390}));
}
if (equal(z_42744, Value(53.0))) {
(void)f123(K_42742, made(SHAPE(1112), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_42753, G.promenade_392}));
}
return undefined;
}
// stadium 10790
Value w6355(const Call& c) { Globals& G = *now_; (void)c;     Value K_42957 = c[0]; Value i_42958 = c[1]; Value T4_42959 = c[2]; 
Value P14_42960 = f89(K_42957, T4_42959, made(SHAPE(1113), {Value(1.0)})); double W6_42961 = 104.0; bool day62_42962 = (Jmod(num(({ Value t91430 = get(get(K_42957, NM(90), SITE(59672)), NM(320), SITE(59673)); add(t91430, Value(double(i32((num(get(get(K_42957, NM(92), SITE(59674)), NM(93), SITE(59675))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_42963 = (((day62_42962 && less(get(K_42957, NM(68), SITE(59676)), Value(13.0), 1)) && less(get(K_42957, NM(68), SITE(59677)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_42957, NM(90), SITE(59678)), NM(320), SITE(59679)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_42957, NM(68), SITE(59680)), Value(18.0), 1)) && less(get(K_42957, NM(68), SITE(59681)), Value(23.0), 0))); double on13_42964 = ({ double t91433 = (0.5 * num(get(get(K_42957, NM(190), SITE(59682)), NM(179), SITE(59683)))); Jmax(t91433, num((game_42963 ? ({ const Value t91431 = get(K_42957, NM(190), SITE(59684)); ({ const Value t91432[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t91431, NM(171), SITE(59685), t91432, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t91434(listed({Value(((-W6_42961) + 14.0)), Value((W6_42961 - 14.0))})); t91434.next();) { Value a2_42966 = t91434.now();
(void)f192(K_42957, P14_42960, a2_42966, 66.0, (on13_42964 * 0.9));
}
(void)({ const Value t91435 = P14_42960; ({ const Value t91436[] = {Value((-W6_42961)), Value((-2.0)), Value((2.0 * W6_42961)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t91435, NM(204), SITE(59686), t91436, uint32_t(5)); }); });
(void)({ const Value t91437 = P14_42960; ({ const Value t91438[] = {listed({listed({Value((-W6_42961)), Value(12.0)}), listed({Value(((-W6_42961) - 3.0)), Value(27.0)}), listed({Value((W6_42961 + 3.0)), Value(27.0)}), listed({Value(W6_42961), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t91437, NM(203), SITE(59687), t91438, uint32_t(2)); }); });
(void)({ const Value t91439 = P14_42960; ({ const Value t91440[] = {listed({listed({Value((-W6_42961)), Value(12.0)}), listed({Value(((-W6_42961) - 3.0)), Value(27.0)}), listed({Value((W6_42961 + 3.0)), Value(27.0)}), listed({Value(W6_42961), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t91439, NM(212), SITE(59688), t91440, uint32_t(3)); }); });
Value l_42965 = Value(array());
{ double e_42967 = 1.0;
for (; (e_42967 < 26.0); (e_42967 = (e_42967 + 1.0))) {
(void)({ const Value t91442 = l_42965; ({ const Value t91443[] = {listed({listed({Value(((-W6_42961) + (e_42967 * 8.0))), Value(0.0)}), listed({({ Value t91445 = ({ const Value t91444[] = {Value((-W6_42961)), Value(((-W6_42961) - 3.0)), Value(0.9)}; call(G.mix_26, undefined, t91444, uint32_t(3)); }); add(t91445, Value((e_42967 * 8.24))); }), Value(26.0)})})}; invoke(t91442, NM(5), SITE(59689), t91443, uint32_t(1)); }); });
} }
(void)({ const Value t91446 = P14_42960; ({ const Value t91447[] = {l_42965, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_42959, NM(191), SITE(59690))))))}; invoke(t91446, NM(205), SITE(59691), t91447, uint32_t(3)); }); });
(void)({ const Value t91448 = P14_42960; ({ const Value t91449[] = {Value(((-W6_42961) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_42958, NM(72), SITE(59692)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t91448, NM(214), SITE(59693), t91449, uint32_t(10)); }); });
(void)({ const Value t91450 = P14_42960; ({ const Value t91451[] = {listed({listed({Value(((-W6_42961) - 9.0)), Value(27.0)}), listed({Value(((-W6_42961) - 7.0)), Value(30.6)}), listed({Value((W6_42961 + 7.0)), Value(30.6)}), listed({Value((W6_42961 + 9.0)), Value(27.0)})}), ({ const Value t91452 = P14_42960; ({ const Value t91453[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t91452, NM(209), SITE(59694), t91453, uint32_t(1)); }); })}; invoke(t91450, NM(203), SITE(59695), t91451, uint32_t(2)); }); });
(void)({ const Value t91454 = P14_42960; ({ const Value t91455[] = {Value(((-W6_42961) - 9.0)), Value(26.2), Value(((2.0 * W6_42961) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t91454, NM(204), SITE(59696), t91455, uint32_t(6)); }); });
for (Walk t91456(listed({Value(((-W6_42961) - 4.0)), Value((W6_42961 + 4.0))})); t91456.next();) { Value a2_42968 = t91456.now();
(void)f192(K_42957, P14_42960, a2_42968, 72.0, on13_42964);
}
if ((on13_42964 > 0.02)) {
(void)({ const Value t91457 = P14_42960; ({ const Value t91458[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_42964))}; invoke(t91457, NM(219), SITE(59697), t91458, uint32_t(5)); }); });
}
{ double e_42969 = 0.0;
for (; (e_42969 < 7.0); (e_42969 = (e_42969 + 1.0))) {
{
double a2_42970 = ((-84.0) + (e_42969 * 28.0)); double u_42971 = std::sin(({ double t91460 = (num(get(K_42957, NM(94), SITE(59698))) * 2.4); (t91460 + e_42969); }));
(void)({ const Value t91461 = P14_42960; ({ const Value t91462[] = {listed({listed({listed({Value(a2_42970), Value(30.6)}), listed({Value(a2_42970), Value(39.0)})})}), get(P14_42960, NM(196), SITE(59699)), Value(0.9)}; invoke(t91461, NM(205), SITE(59700), t91462, uint32_t(3)); }); });
(void)({ const Value t91463 = P14_42960; ({ const Value t91464[] = {listed({listed({Value(a2_42970), Value(38.8)}), listed({Value((a2_42970 + 2.6)), Value((38.6 + (0.3 * u_42971)))}), listed({Value((a2_42970 + 5.0)), Value((38.8 - (0.3 * u_42971)))}), listed({Value((a2_42970 + 5.0)), Value((35.8 - (0.3 * u_42971)))}), listed({Value((a2_42970 + 2.6)), Value((35.6 + (0.3 * u_42971)))}), listed({Value(a2_42970), Value(35.8)})}), (truthy(double(i32(e_42969) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t91463, NM(203), SITE(59701), t91464, uint32_t(2)); }); });
}
} }
(void)({ const Value t91465 = P14_42960; ({ const Value t91466[] = {TX(5976), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t91465, NM(60), SITE(59702), t91466, uint32_t(5)); }); });
if ((game_42963 || day62_42962)) {
{ double e_42972 = 0.0;
for (; (e_42972 < 30.0); (e_42972 = (e_42972 + 1.0))) {
(void)({ const Value t91468 = K_42957; ({ const Value t91469[] = {Value(({ double t91471 = ({ double t91470 = (num(get(i_42958, NM(81), SITE(59703))) - 80.0); (t91470 + (e_42972 * 5.4)); }); (t91471 + (3.0 * std::sin((e_42972 * 7.0)))); })), Value(({ double t91472 = (num(get(i_42958, NM(74), SITE(59704))) - 5.0); (t91472 - (Jmod(e_42972, 4.0) * 2.0)); })), ({ Obj* t91473 = object(4); copyInto(t91473, ({ const Value t91474 = K_42957; ({ const Value t91475[] = {Value(double(i32(num(({ Value t91476 = get(i_42958, NM(72), SITE(59705)); add(t91476, Value(e_42972)); }))) & i32(4095.0)))}; invoke(t91474, NM(323), SITE(59706), t91475, uint32_t(1)); }); })); t91473->put(NM(102), (truthy(Jmod(e_42972, 3.0)) ? TX(5977) : TX(1954))); t91473->put(NM(85), Value((truthy(double(i32(e_42972) & i32(1.0))) ? 1.0 : (-1.0)))); t91473->put(NM(79), Value(({ double t91477 = (num(get(K_42957, NM(94), SITE(59707))) * 4.6); (t91477 + e_42972); }))); Value{t91473}; })}; invoke(t91468, NM(96), SITE(59708), t91469, uint32_t(3)); }); });
} }
}
for (Walk t91478(listed({Value(((-W6_42961) - 22.0)), Value(((-W6_42961) - 32.0)), Value((W6_42961 + 24.0)), Value((W6_42961 + 34.0))})); t91478.next();) { Value a2_42973 = t91478.now();
(void)({ const Value t91479 = P14_42960; ({ const Value t91480[] = {a2_42973, Value(0.0), Value((13.0 + double(i32(num(a2_42973)) & i32(3.0)))), TX(70), Value(double(i32(num(a2_42973)) & i32(7.0)))}; invoke(t91479, NM(221), SITE(59709), t91480, uint32_t(5)); }); });
}
return undefined;
}
// function 11529
Value w6415(const Call& c) { (void)c;   const Value K_43270 = c.fn->held_()[0]; const Value i_43271 = c.fn->held_()[1]; const double w_43281 = num(c.fn->held_()[2]);  Value a2_43303 = c[0]; 
return Value((f6411(a2_43303, K_43270, i_43271, w_43281) - 1.5));
}
// lignite 14094
Value w6570(const Call& c) { Globals& G = *now_; (void)c;     Value X_44588 = c[0]; Value z_44589 = c[1]; Value base9_44590 = c[2]; Value k_44591 = c[3]; Value sd_44592 = c[4]; 
Value P14_44593 = ({ const Value t96421[] = {sd_44592, X_44588}; call(G.pit_445, undefined, t96421, uint32_t(2)); }); Value R3_44594 = ({ const Value t96422[] = {sd_44592, add(Value(1430.0), k_44591), Value((num(X_44588) / ((num(z_44589) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t96422, uint32_t(3)); }); Value q2_44595 = ({ const Value t96423[] = {sd_44592, add(Value(1440.0), k_44591), Value((num(X_44588) / ((num(z_44589) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t96423, uint32_t(3)); }); Value flat9_44596 = ({ Value t96425 = ({ Value t96424 = add(base9_44590, Value((5.0 * num(R3_44594)))); add(t96424, Value((1.6 * num(q2_44595)))); }); add(t96425, Value((less(z_44589, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_44589, Value(62.0), 0)) {
return Value(({ double t96426 = (num(base9_44590) - (2.0 * num(P14_44593))); (t96426 + (0.5 * num(q2_44595))); }));
}
if (less(z_44589, Value(80.0), 0)) {
return Value(({ double t96427 = (num(base9_44590) - (6.0 * num(P14_44593))); (t96427 + (0.5 * num(q2_44595))); }));
}
double d_44597 = (less(z_44589, Value(100.0), 0) ? (-9.0) : (less(z_44589, Value(160.0), 0) ? (-14.0) : (less(z_44589, Value(300.0), 0) ? (-26.0) : (less(z_44589, Value(500.0), 0) ? (-50.0) : (less(z_44589, Value(1000.0), 0) ? (-98.0) : (less(z_44589, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R3_44594))) : (14.0 + (20.0 * num(R3_44594)))))))));
return ({ const Value t96428[] = {flat9_44596, ({ Value t96429 = add(base9_44590, Value(d_44597)); add(t96429, Value((1.4 * num(q2_44595)))); }), P14_44593}; call(G.mix_26, undefined, t96428, uint32_t(3)); });
}
// hops 14173
Value w6578(const Call& c) { Globals& G = *now_; (void)c;     Value K_44661 = c[0]; Value l_44662 = c[1]; Value T4_44663 = c[2]; 
const Value t96558 = K_44661; needObject(t96558); Value c2_44664 = get(t96558, NM(99), SITE(63094)); Value css11_44665 = get(t96558, NM(188), SITE(63095)); Value mixc12_44666 = get(t96558, NM(189), SITE(63096)); Value L2_44667 = get(t96558, NM(190), SITE(63097)); const Value t96559 = T4_44663; needObject(t96559); Value m3_44668 = get(t96559, NM(191), SITE(63098)); Value doy_44669 = ({ const Value t96560[] = {K_44661}; call(G.doyOf_270, undefined, t96560, uint32_t(1)); }); Value up6_44670 = ({ const Value t96561[] = {doy_44669, Value(118.0), Value(190.0)}; call(G.ease_28, undefined, t96561, uint32_t(3)); }); double on13_44671 = (num(up6_44670) * (1.0 - num(({ const Value t96562[] = {doy_44669, Value((236.0 + (20.0 * num(({ const Value t96563 = T4_44663; ({ const Value t96564[] = {Value(1.0)}; invoke(t96563, NM(97), SITE(63099), t96564, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t96565 = T4_44663; ({ const Value t96566[] = {Value(1.0)}; invoke(t96565, NM(97), SITE(63100), t96566, uint32_t(1)); }); })))))}; call(G.ease_28, undefined, t96562, uint32_t(3)); })))); double H5_44672 = 7.0;
(void)({ const Value t96567 = c2_44664; invoke(t96567, NM(132), SITE(63101), nullptr, uint32_t(0)); });
for (Walk t96568(l_44662); t96568.next();) { Value p_44674 = t96568.now();
if ((Jmod(num(get(p_44674, NM(78), SITE(63102))), 4.0) == 0.0)) {
{
(void)({ const Value t96569 = c2_44664; ({ const Value t96570[] = {get(p_44674, NM(0), SITE(63103)), get(p_44674, NM(33), SITE(63104))}; invoke(t96569, NM(139), SITE(63105), t96570, uint32_t(2)); }); });
(void)({ const Value t96571 = c2_44664; ({ const Value t96572[] = {get(p_44674, NM(0), SITE(63106)), Value(({ Value t96573 = get(p_44674, NM(33), SITE(63107)); (num(t96573) - (H5_44672 * num(m3_44668))); }))}; invoke(t96571, NM(138), SITE(63108), t96572, uint32_t(2)); }); });
}
}
}
(void)({ const Value t96576 = ({ const Value t96574 = T4_44663; ({ const Value t96575[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t96574, NM(134), SITE(63109), t96575, uint32_t(1)); }); }); set(c2_44664, NM(131), t96576, SITE(63110)); t96576; });
(void)({ const double t96577 = Jmax(0.9, (0.16 * num(m3_44668))); set(c2_44664, NM(135), Value(t96577), SITE(63111)); t96577; });
(void)({ const Value t96578 = c2_44664; invoke(t96578, NM(136), SITE(63112), nullptr, uint32_t(0)); });
(void)({ const Value t96579 = c2_44664; invoke(t96579, NM(132), SITE(63113), nullptr, uint32_t(0)); });
(void)({ const Value t96580 = c2_44664; ({ const Value t96581[] = {get(element(l_44662, 0.0), NM(0), SITE(63114)), Value(({ Value t96582 = get(element(l_44662, 0.0), NM(33), SITE(63115)); (num(t96582) - (H5_44672 * num(m3_44668))); }))}; invoke(t96580, NM(139), SITE(63116), t96581, uint32_t(2)); }); });
for (Walk t96583(l_44662); t96583.next();) { Value p_44675 = t96583.now();
(void)({ const Value t96584 = c2_44664; ({ const Value t96585[] = {get(p_44675, NM(0), SITE(63117)), Value(({ Value t96586 = get(p_44675, NM(33), SITE(63118)); (num(t96586) - (H5_44672 * num(m3_44668))); }))}; invoke(t96584, NM(138), SITE(63119), t96585, uint32_t(2)); }); });
}
if (equal(get(element(l_44662, 0.0), NM(78), SITE(63120)), Value(0.0))) {
{
(void)({ const Value t96587 = c2_44664; ({ const Value t96588[] = {get(element(l_44662, 0.0), NM(0), SITE(63121)), Value(({ Value t96589 = get(element(l_44662, 0.0), NM(33), SITE(63122)); (num(t96589) - (H5_44672 * num(m3_44668))); }))}; invoke(t96587, NM(139), SITE(63123), t96588, uint32_t(2)); }); });
(void)({ const Value t96590 = c2_44664; ({ const Value t96591[] = {Value(({ Value t96592 = get(element(l_44662, 0.0), NM(0), SITE(63124)); (num(t96592) - (3.0 * num(m3_44668))); })), get(element(l_44662, 0.0), NM(33), SITE(63125))}; invoke(t96590, NM(138), SITE(63126), t96591, uint32_t(2)); }); });
}
}
(void)({ const Value t96593 = get(T4_44663, NM(196), SITE(63127)); set(c2_44664, NM(131), t96593, SITE(63128)); t96593; });
(void)({ const double t96594 = 0.7; set(c2_44664, NM(135), Value(t96594), SITE(63129)); t96594; });
(void)({ const Value t96595 = c2_44664; invoke(t96595, NM(136), SITE(63130), nullptr, uint32_t(0)); });
if ((on13_44671 < 0.04)) {
return undefined;
}
double h4_44673 = (H5_44672 * Jmin(1.0, (on13_44671 * 1.05)));
(void)({ const Value t96596 = c2_44664; invoke(t96596, NM(132), SITE(63131), nullptr, uint32_t(0)); });
for (Walk t96597(l_44662); t96597.next();) { Value p_44676 = t96597.now();
{
double w_44677 = ((0.16 + (0.3 * on13_44671)) * num(m3_44668)); double lean5_44678 = (((truthy(double(i32(num(get(p_44676, NM(78), SITE(63132)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_44668)); double n3_44679 = 7.0;
{ double e_44680 = 0.0;
for (; (e_44680 <= n3_44679); (e_44680 = (e_44680 + 1.0))) {
{
double u_44681 = (e_44680 / n3_44679);
(void)({ const Value t96599 = c2_44664; const Value t96600 = element(t96599, (truthy(e_44680) ? TX(87) : TX(88))); ({ const Value t96601[] = {Value(({ Value t96603 = add(get(p_44676, NM(0), SITE(63133)), Value((lean5_44678 * u_44681))); (num(t96603) - ((w_44677 * (0.55 + (0.5 * num(({ const Value t96602[] = {get(p_44676, NM(78), SITE(63134)), Value(e_44680), get(T4_44663, NM(192), SITE(63135))}; call(G.hash_29, undefined, t96602, uint32_t(3)); }))))) * (0.6 + (0.6 * u_44681)))); })), Value(({ Value t96604 = get(p_44676, NM(33), SITE(63136)); (num(t96604) - ((u_44681 * h4_44673) * num(m3_44668))); }))}; call(t96600, t96599, t96601, uint32_t(2)); }); });
}
} }
{ double e_44682 = n3_44679;
for (; (e_44682 >= 0.0); (e_44682 = (e_44682 - 1.0))) {
{
double u_44683 = (e_44682 / n3_44679);
(void)({ const Value t96606 = c2_44664; ({ const Value t96607[] = {({ Value t96609 = add(get(p_44676, NM(0), SITE(63137)), Value((lean5_44678 * u_44683))); add(t96609, Value(((w_44677 * (0.55 + (0.5 * num(({ const Value t96608[] = {get(p_44676, NM(78), SITE(63138)), Value(e_44682), add(get(T4_44663, NM(192), SITE(63139)), Value(1.0))}; call(G.hash_29, undefined, t96608, uint32_t(3)); }))))) * (0.6 + (0.6 * u_44683))))); }), Value(({ Value t96610 = get(p_44676, NM(33), SITE(63140)); (num(t96610) - ((u_44683 * h4_44673) * num(m3_44668))); }))}; invoke(t96606, NM(138), SITE(63141), t96607, uint32_t(2)); }); });
}
} }
(void)({ const Value t96611 = c2_44664; invoke(t96611, NM(137), SITE(63142), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96620 = ({ const Value t96612[] = {({ const Value t96613[] = {({ const Value t96614 = K_44661; ({ const Value t96615[] = {get(T4_44663, NM(74), SITE(63143)), ({ const Value t96616 = L2_44667; ({ const Value t96617[] = {({ const Value t96618[] = {listed({Value(92.0), Value(128.0), Value(56.0)}), listed({Value(132.0), Value(150.0), Value(70.0)}), ({ const Value t96619[] = {doy_44669, Value(215.0), Value(245.0)}; call(G.ease_28, undefined, t96619, uint32_t(3)); })}; call(mixc12_44666, undefined, t96618, uint32_t(3)); })}; invoke(t96616, NM(229), SITE(63144), t96617, uint32_t(1)); }); })}; invoke(t96614, NM(248), SITE(63145), t96615, uint32_t(2)); }); }), get(L2_44667, NM(62), SITE(63146)), Value((0.35 * num(get(L2_44667, NM(179), SITE(63147)))))}; call(mixc12_44666, undefined, t96613, uint32_t(3)); })}; call(css11_44665, undefined, t96612, uint32_t(1)); }); set(c2_44664, NM(49), t96620, SITE(63148)); t96620; });
(void)({ const Value t96621 = c2_44664; invoke(t96621, NM(134), SITE(63149), nullptr, uint32_t(0)); });
if (less(m3_44668, Value(3.0), 1)) {
{
(void)({ const Value t96622 = get(T4_44663, NM(196), SITE(63150)); set(c2_44664, NM(131), t96622, SITE(63151)); t96622; });
(void)({ const double t96623 = 0.6; set(c2_44664, NM(135), Value(t96623), SITE(63152)); t96623; });
(void)({ const Value t96624 = c2_44664; invoke(t96624, NM(54), SITE(63153), nullptr, uint32_t(0)); });
(void)({ const Value t96625 = c2_44664; const Value t96627 = get(t96625, NM(151), SITE(63154)); const double t96628 = (num(t96627) * 0.35); set(t96625, NM(151), Value(t96628), SITE(63155)); t96628; });
(void)({ const Value t96629 = c2_44664; invoke(t96629, NM(136), SITE(63156), nullptr, uint32_t(0)); });
(void)({ const Value t96630 = c2_44664; invoke(t96630, NM(61), SITE(63157), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// combine 15925
Value w6719(const Call& c) { Globals& G = *now_; (void)c;     Value K_45362 = c[0]; Value q2_45363 = c[1]; Value T4_45364 = c[2]; 
Value doy_45365 = ({ const Value t98179[] = {K_45362}; call(G.doyOf_270, undefined, t98179, uint32_t(1)); }); bool on13_45366 = (less(doy_45365, Value(186.0), 1) && less(doy_45365, Value(236.0), 0));
Value g_45367 = ({ const Value t98180[] = {K_45362, Value(70.0), Value(1.5), Value((num(({ const Value t98181 = T4_45364; ({ const Value t98182[] = {Value(1.0)}; invoke(t98181, NM(97), SITE(64167), t98182, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98180, uint32_t(4)); }); Value X_45368 = ((on13_45366 && less(get(get(K_45362, NM(91), SITE(64171)), NM(463), SITE(64172)), Value(0.3), 0)) ? ({ Value t98183 = get(q2_45363, NM(81), SITE(64168)); add(t98183, get(g_45367, NM(0), SITE(64169))); }) : get(q2_45363, NM(81), SITE(64170))); Value d_45369 = (on13_45366 ? get(g_45367, NM(85), SITE(64173)) : Value(1.0)); const Value t98186 = listOf(({ const Value t98184 = T4_45364; ({ const Value t98185[] = {X_45368}; invoke(t98184, NM(6), SITE(64174), t98185, uint32_t(1)); }); })); Value x_45370 = element(t98186, 0.0); Value y_45371 = element(t98186, 1.0); Value P14_45372 = ({ Value t98188 = ({ Obj* t98187 = object(3); copyInto(t98187, T4_45364); t98187->put(NM(0), x_45370); t98187->put(NM(33), y_45371); Value{t98187}; }); f89(K_45362, t98188, made(SHAPE(171), {d_45369})); }); Value col_45373 = ({ Value t98189 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t98189, Jmod(std::fabs(num(get(q2_45363, NM(78), SITE(64175)))), 3.0)); });
(void)({ const Value t98190 = T4_45364; ({ const Value t98191[] = {x_45370, y_45371, Value(4.0)}; invoke(t98190, NM(281), SITE(64176), t98191, uint32_t(3)); }); });
if (!on13_45366) {
{
(void)({ const Value t98192 = K_45362; ({ const Value t98193[] = {made(SHAPE(415), {TX(1653), get(q2_45363, NM(81), SITE(64177)), Value(1.0), Value(0.0), Value(4.4), TX(6112), Value(0.0), Value(1.0), Value(true)}), get(q2_45363, NM(74), SITE(64178)), get(T4_45364, NM(1407), SITE(64179))}; invoke(t98192, NM(1442), SITE(64180), t98193, uint32_t(3)); }); });
(void)({ const Value t98194 = P14_45372; ({ const Value t98195[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t98194, NM(204), SITE(64181), t98195, uint32_t(5)); }); });
for (Walk t98196(listed({Value((-8.0)), Value((-4.0))})); t98196.next();) { Value a2_45374 = t98196.now();
(void)({ const Value t98197 = P14_45372; ({ const Value t98198[] = {a2_45374, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t98197, NM(207), SITE(64182), t98198, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t98199 = P14_45372; ({ const Value t98200[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_45373}; invoke(t98199, NM(203), SITE(64183), t98200, uint32_t(2)); }); });
(void)({ const Value t98201 = P14_45372; ({ const Value t98202[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t98201, NM(204), SITE(64184), t98202, uint32_t(5)); }); });
(void)({ const Value t98203 = P14_45372; ({ const Value t98204[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t98203, NM(207), SITE(64185), t98204, uint32_t(4)); }); });
(void)({ const Value t98205 = P14_45372; ({ const Value t98206[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t98205, NM(207), SITE(64186), t98206, uint32_t(4)); }); });
(void)({ const Value t98207 = P14_45372; ({ const Value t98208[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t98207, NM(207), SITE(64187), t98208, uint32_t(4)); }); });
(void)({ const Value t98209 = P14_45372; ({ const Value t98210[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t98209, NM(203), SITE(64188), t98210, uint32_t(2)); }); });
(void)({ const Value t98211 = P14_45372; ({ const Value t98212[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t98211, NM(207), SITE(64189), t98212, uint32_t(4)); }); });
{ double e_45375 = 0.0;
for (; (e_45375 < 3.0); (e_45375 = (e_45375 + 1.0))) {
{
double u_45376 = ({ double t98215 = (num(get(K_45362, NM(94), SITE(64190))) * 2.0); (t98215 + (({ double t98214 = e_45375; (t98214 * G.TAU6_260); }) / 3.0)); });
(void)({ const Value t98216 = P14_45372; ({ const Value t98217[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_45376) * 0.75))), Value((1.1 + (std::sin(u_45376) * 0.75)))})})}), get(P14_45372, NM(196), SITE(64191)), Value(1.0)}; invoke(t98216, NM(205), SITE(64192), t98217, uint32_t(3)); }); });
}
} }
{ double e_45377 = 0.0;
for (; (e_45377 < 7.0); (e_45377 = (e_45377 + 1.0))) {
{
Value u_45378 = ({ Value t98219 = get(K_45362, NM(94), SITE(64193)); f45(t98219, 0.4, e_45377, Value(7.0), undefined); });
(void)({ Value t98230 = get(K_45362, NM(99), SITE(64194)); Value t98231 = ({ const Value t98220 = P14_45372; ({ const Value t98221[] = {Value(((-4.0) - (num(u_45378) * 7.0)))}; invoke(t98220, NM(76), SITE(64195), t98221, uint32_t(1)); }); }); Value t98232 = ({ const Value t98222 = P14_45372; ({ const Value t98223[] = {Value((1.0 + (num(u_45378) * 1.6)))}; invoke(t98222, NM(198), SITE(64196), t98223, uint32_t(1)); }); }); double t98233 = ({ double t98224 = (0.3 + (1.5 * num(u_45378))); (t98224 * num(get(T4_45364, NM(191), SITE(64197)))); }); Value t98234 = ({ const Value t98225 = K_45362; ({ const Value t98226[] = {get(get(K_45362, NM(190), SITE(64198)), NM(238), SITE(64199)), ({ const Value t98227 = get(K_45362, NM(190), SITE(64200)); ({ const Value t98228[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t98227, NM(229), SITE(64201), t98228, uint32_t(1)); }); }), Value(0.7)}; invoke(t98225, NM(189), SITE(64202), t98226, uint32_t(3)); }); }); double t98235 = ({ double t98229 = (0.3 * (1.0 - num(u_45378))); (t98229 * Jmin(1.0, (num(u_45378) * 8.0))); }); f52(t98230, t98231, t98232, t98233, t98234, Value(t98235), Value(e_45377)); });
}
} }
return undefined;
}
// function 19131
Value w6888(const Call& c) { (void)c;   const Value T4_45997 = c.fn->held_()[0];  Value a2_46008 = c[0]; Value b_46009 = c[1]; 
return Value(({ double t99890 = f6885(a2_46008, T4_45997); (t99890 - f6885(b_46009, T4_45997)); }));
}
// constructor 19630
Value w6930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46238 = c[0]; 
(void)({ const Value t100476 = T4_46238; set(self, NM(798), t100476, SITE(66266)); t100476; });
(void)({ const double t100477 = 1.0; set(self, NM(611), Value(t100477), SITE(66267)); t100477; });
(void)({ const double t100478 = 0.95; set(self, NM(1661), Value(t100478), SITE(66268)); t100478; });
return self;
}
// P3 21254
Value w7036(const Call& c) { (void)c;     Value t_47013 = c[0]; 
return ({ const Value t102881[] = {t_47013}; construct(global(NM(342), SITE(69042)), t102881, uint32_t(1)); });
}
// constructor 21313
Value w7038(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_47018 = c[0]; Value n3_47019 = c[1]; Value R3_47020 = c[2]; Value dx_47021 = c[3]; 
(void)({ const Value t102887 = sd_47018; set(self, NM(1561), t102887, SITE(69047)); t102887; });
(void)({ const Value t102888 = n3_47019; set(self, NM(86), t102888, SITE(69048)); t102888; });
(void)({ const Value t102889 = R3_47020; set(self, NM(65), t102889, SITE(69049)); t102889; });
(void)({ const Value t102890 = dx_47021; set(self, NM(193), t102890, SITE(69050)); t102890; });
(void)({ const Value t102894 = ({ const Value t102892 = ({ const Value t102891[] = {Value(1024.0)}; construct(global(NM(1104), SITE(69051)), t102891, uint32_t(1)); }); ({ const Value t102893[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t102892, NM(134), SITE(69052), t102893, uint32_t(1)); }); }); set(self, NM(78), t102894, SITE(69053)); t102894; });
(void)({ const Value t102896 = ({ const Value t102895[] = {Value(1024.0)}; construct(global(NM(485), SITE(69054)), t102895, uint32_t(1)); }); set(self, NM(155), t102896, SITE(69055)); t102896; });
(void)({ const Value t102897 = construct(global(NM(369), SITE(69056)), nullptr, uint32_t(0)); set(self, NM(2407), t102897, SITE(69057)); t102897; });
return self;
}
// hips 21637
Value w7050(const Call& c) { Globals& G = *now_; (void)c;     Value t_47067 = c[0]; 
return made(SHAPE(1232), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t102943[] = {t_47067}; call(G.sin2_668, undefined, t102943, uint32_t(1)); }))))});
}
// function 24543
Value w7202(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47372 = c.fn->held_()[0]; const Value k_47373 = c.fn->held_()[1];  Value p_47374 = c[0]; Value i_47375 = c[1]; 
return listed({({ const Value t103442[] = {element(p_47374, 0.0), element(element(b_47372, i_47375), 0.0), k_47373}; call(G.mix_26, undefined, t103442, uint32_t(3)); }), ({ const Value t103443[] = {element(p_47374, 1.0), element(element(b_47372, i_47375), 1.0), k_47373}; call(G.mix_26, undefined, t103443, uint32_t(3)); })});
}
// visit 26233
static Sleeper g7326(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_47820 = c[0]; Value t104336 = c[1]; if (t104336.undef()) t104336 = Value(12.0); Value secs_47821 = t104336; Value t104337 = c[2]; if (t104337.undef()) t104337 = Value(object()); Value o_47822 = t104337; 
Value S37_47823 = get(a2_47820, NM(616), SITE(69871)); Value p_47824 = get(self, NM(571), SITE(69872)); Value t0_47825 = get(S37_47823, NM(93), SITE(69873)); Value had_47826 = get(a2_47820, NM(10), SITE(69874));
(void)(co_await Each{({ const Value t104338 = a2_47820; ({ const Value t104339[] = {get(p_47824, NM(827), SITE(69875)), get(G.IN_865, NM(330), SITE(69876)), made(SHAPE(227), {Value(true), get(o_47822, NM(304), SITE(69877))})}; invoke(t104338, NM(886), SITE(69878), t104339, uint32_t(3)); }); })});
if (truthy(get(o_47822, NM(940), SITE(69879)))) {
{
(void)(co_await Each{({ const Value t104340 = a2_47820; ({ const Value t104341[] = {get(p_47824, NM(831), SITE(69880)), add(get(G.IN_865, NM(508), SITE(69881)), Value(0.1)), made(SHAPE(227), {Value(true), get(o_47822, NM(304), SITE(69882))})}; invoke(t104340, NM(886), SITE(69883), t104341, uint32_t(3)); }); })});
(void)({ const bool t104342 = true; set(a2_47820, NM(919), Value(t104342), SITE(69884)); t104342; });
(void)(co_await Each{({ const Value t104343 = S37_47823; ({ const Value t104344[] = {secs_47821}; invoke(t104343, NM(822), SITE(69885), t104344, uint32_t(1)); }); })});
(void)({ const bool t104345 = false; set(a2_47820, NM(919), Value(t104345), SITE(69886)); t104345; });
if (truthy(({ const Value t104346 = S37_47823; ({ const Value t104347[] = {Value(0.4)}; invoke(t104346, NM(571), SITE(69887), t104347, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs_47821 = Value(10.0));
}
}
Value took_47827 = Value(false);
while ((({ double t104348 = (num(get(S37_47823, NM(93), SITE(69888))) - num(t0_47825)); (t104348 < (num(secs_47821) - 7.0)); }) && !truthy(get(self, NM(2615), SITE(69889))))) {
{
Value q2_47828 = ({ const Value t104349 = self; ({ const Value t104350[] = {S37_47823}; invoke(t104349, NM(794), SITE(69890), t104350, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t104351 = a2_47820; ({ const Value t104352[] = {({ Value t104355 = get(q2_47828, NM(0), SITE(69891)); add(t104355, ({ const Value t104353 = S37_47823; ({ const Value t104354[] = {Value((-0.2)), Value(0.2)}; invoke(t104353, NM(86), SITE(69892), t104354, uint32_t(2)); }); })); }), get(q2_47828, NM(74), SITE(69893)), made(SHAPE(1286), {Value(true)})}; invoke(t104351, NM(886), SITE(69894), t104352, uint32_t(3)); }); })});
if (truthy(({ const Value t104356 = S37_47823; ({ const Value t104357[] = {Value(0.5)}; invoke(t104356, NM(571), SITE(69895), t104357, uint32_t(1)); }); }))) {
(void)({ const double t104358 = (-num(get(a2_47820, NM(85), SITE(69896)))); set(a2_47820, NM(85), Value(t104358), SITE(69897)); t104358; });
}
if (equal(get(q2_47828, NM(107), SITE(69898)), TX(620))) {
{
(void)(co_await Each{({ const Value t104359 = a2_47820; ({ const Value t104360[] = {TX(328), ({ const Value t104361 = S37_47823; ({ const Value t104362[] = {Value(3.0), Value(6.0)}; invoke(t104361, NM(86), SITE(69899), t104362, uint32_t(2)); }); })}; invoke(t104359, NM(890), SITE(69900), t104360, uint32_t(2)); }); })});
(void)(took_47827 = TX(606));
}
} else {
if (equal(get(q2_47828, NM(107), SITE(69901)), TX(621))) {
(void)(co_await Each{({ const Value t104363 = a2_47820; ({ const Value t104364[] = {TX(906), ({ const Value t104365 = S37_47823; ({ const Value t104366[] = {Value(3.0), Value(9.0)}; invoke(t104365, NM(86), SITE(69902), t104366, uint32_t(2)); }); }), made(SHAPE(92), {TX(674)})}; invoke(t104363, NM(890), SITE(69903), t104364, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t104367 = a2_47820; ({ const Value t104368[] = {({ const Value t104369 = S37_47823; ({ const Value t104370[] = {TX(743), TX(969), TX(166), TX(769), TX(47)}; invoke(t104369, NM(887), SITE(69904), t104370, uint32_t(5)); }); }), ({ const Value t104371 = S37_47823; ({ const Value t104372[] = {Value(1.2), Value(3.6)}; invoke(t104371, NM(86), SITE(69905), t104372, uint32_t(2)); }); })}; invoke(t104367, NM(890), SITE(69906), t104368, uint32_t(2)); }); })});
if (truthy(({ const Value t104373 = S37_47823; ({ const Value t104374[] = {Value(0.7)}; invoke(t104373, NM(571), SITE(69907), t104374, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t104375 = a2_47820; ({ const Value t104376[] = {TX(452), ({ const Value t104377 = S37_47823; ({ const Value t104378[] = {Value(0.7), Value(1.3)}; invoke(t104377, NM(86), SITE(69908), t104378, uint32_t(2)); }); })}; invoke(t104375, NM(890), SITE(69909), t104376, uint32_t(2)); }); })});
(void)(took_47827 = (equal(get(q2_47828, NM(107), SITE(69912)), TX(619)) ? ({ const Value t104379 = S37_47823; ({ const Value t104380[] = {TX(675), TX(795)}; invoke(t104379, NM(887), SITE(69910), t104380, uint32_t(2)); }); }) : ({ const Value t104381 = S37_47823; ({ const Value t104382[] = {TX(235), TX(657), TX(675), TX(308)}; invoke(t104381, NM(887), SITE(69911), t104382, uint32_t(4)); }); })));
if (equal(took_47827, TX(308))) {
{
(void)({ const double t104383 = 1.0; set(a2_47820, NM(117), Value(t104383), SITE(69913)); t104383; });
}
}
}
}
}
}
}
if (truthy(({ const Value t104384 = took_47827; !truthy(t104384) ? t104384 : Value(!equal(took_47827, TX(308))); }))) {
(void)({ const Value t104385 = took_47827; set(a2_47820, NM(10), t104385, SITE(69914)); t104385; });
}
}
}
if ((!equal(get(o_47822, NM(828), SITE(69915)), Value(false)) && !truthy(get(self, NM(2615), SITE(69916))))) {
(void)(co_await Each{({ const Value t104386 = self; ({ const Value t104387[] = {a2_47820}; invoke(t104386, NM(828), SITE(69917), t104387, uint32_t(1)); }); })});
}
(void)({ const double t104388 = 0.0; set(a2_47820, NM(117), Value(t104388), SITE(69918)); t104388; });
(void)({ const Value t104389 = had_47826; set(a2_47820, NM(10), t104389, SITE(69919)); t104389; });
co_return undefined;
}
Value w7326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// N0 26330
bool f7332(Value S37_47845) { 
return less(get(get(S37_47845, NM(907), SITE(70021)), NM(179), SITE(70022)), Value(0.6), 1);
}
// shop 27010
Value w7356(const Call& c) { Globals& G = *now_; (void)c;     Value K_47937 = c[0]; Value i_47938 = c[1]; Value B8_47939 = c[2]; Value T4_47940 = c[3]; 
(void)({ const Value t104871 = B8_47939; ({ const Value t104872[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t104873 = T4_47940; ({ const Value t104874[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t104873, NM(601), SITE(70254), t104874, uint32_t(1)); }); })}; invoke(t104871, NM(227), SITE(70255), t104872, uint32_t(5)); }); });
(void)({ const Value t104875 = B8_47939; ({ const Value t104876[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t104877 = T4_47940; ({ const Value t104878[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t104877, NM(601), SITE(70256), t104878, uint32_t(1)); }); })}; invoke(t104875, NM(227), SITE(70257), t104876, uint32_t(5)); }); });
(void)({ const Value t104879 = T4_47940; ({ const Value t104880[] = {B8_47939}; invoke(t104879, NM(392), SITE(70258), t104880, uint32_t(1)); }); });
(void)({ const Value t104881 = B8_47939; ({ const Value t104882[] = {TX(6211), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t104883 = K_47937; ({ const Value t104884[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t104883, NM(188), SITE(70259), t104884, uint32_t(2)); }); })}; invoke(t104881, NM(60), SITE(70260), t104882, uint32_t(5)); }); });
(void)({ const Value t104885[] = {B8_47939, T4_47940, listed({listed({TX(4426), Value((-8.8))}), listed({TX(621), Value(5.1)}), listed({TX(911), Value(7.95)}), listed({TX(6209), Value(8.6)}), listed({TX(6210), Value(12.9)})})}; call(G.front_877, undefined, t104885, uint32_t(3)); });
return undefined;
}
// function 27288
Value w7394(const Call& c) { (void)c;   Box* plan8_48080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_48042 = c.fn->held_()[1];  Value t_48103 = c[0]; 
return ({ const Value t105613 = ({ const Value t105610 = get(plan8_48080->v, NM(156), SITE(71009)); ({ const Value t105611[] = {Value(function(w7395, "", 1, {t_48103}, 2))}; invoke(t105610, NM(8), SITE(71010), t105611, uint32_t(1)); }); }); !truthy(t105613) ? t105613 : Value(!({ Value t105612 = get(g_48042, NM(204), SITE(71011)); f683(t105612, get(t_48103, NM(204), SITE(71012)), Value((-0.1)), undefined); })); });
}
// function 27396
Value w7406(const Call& c) { (void)c;   const Value K_48142 = c.fn->held_()[0]; const Value g_48144 = c.fn->held_()[1]; const Value z_48145 = c.fn->held_()[2]; const double k_48146 = num(c.fn->held_()[3]);   
Value X_48148 = ({ const Value t105683 = K_48142; ({ const Value t105684[] = {get(g_48144, NM(81), SITE(71096)), z_48145}; invoke(t105683, NM(260), SITE(71097), t105684, uint32_t(2)); }); });
(void)({ const Value t105685 = get(K_48142, NM(99), SITE(71098)); invoke(t105685, NM(54), SITE(71099), nullptr, uint32_t(0)); });
(void)({ const Value t105686 = get(K_48142, NM(99), SITE(71100)); ({ const Value t105687[] = {X_48148, Value(0.0)}; invoke(t105686, NM(153), SITE(71101), t105687, uint32_t(2)); }); });
(void)({ const Value t105688 = get(K_48142, NM(99), SITE(71102)); ({ const Value t105689[] = {Value(k_48146), Value(1.0)}; invoke(t105688, NM(128), SITE(71103), t105689, uint32_t(2)); }); });
(void)({ const Value t105690 = get(K_48142, NM(99), SITE(71104)); ({ const Value t105691[] = {Value((-num(X_48148))), Value(0.0)}; invoke(t105690, NM(153), SITE(71105), t105691, uint32_t(2)); }); });
(void)({ const Value t105692 = K_48142; ({ const Value t105693[] = {g_48144, z_48145}; invoke(t105692, NM(1441), SITE(71106), t105693, uint32_t(2)); }); });
(void)({ const Value t105694 = get(K_48142, NM(99), SITE(71107)); invoke(t105694, NM(61), SITE(71108), nullptr, uint32_t(0)); });
return undefined;
}
// function 27975
Value w7449(const Call& c) { (void)c;     Value a2_48277 = c[0]; 
return ({ const Value t106276 = a2_48277; ({ const Value t106277[] = {Value(1.0)}; invoke(t106276, NM(892), SITE(71533), t106277, uint32_t(1)); }); });
}
// function 30462
static Sleeper g7459(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_48301 = c.fn->held_()[0]; Value S37_48302 = c[0]; 
Value T4_48303 = ({ const Value t106329 = get(S37_48302, NM(839), SITE(71576)); ({ const Value t106330[] = {S37_48302, get(S37_48302, NM(0), SITE(71577))}; invoke(t106329, NM(926), SITE(71578), t106330, uint32_t(2)); }); });
if (!truthy(T4_48303)) {
co_return undefined;
}
Value n3_48304 = (truthy(get(o_48301, NM(86), SITE(71582))) ? ({ const Value t106331 = S37_48302; ({ const Value t106332[] = {get(o_48301, NM(86), SITE(71579))}; invoke(t106331, NM(887), SITE(71580), t106332, uint32_t(1)); }); }) : ({ const Value t106333 = S37_48302; ({ const Value t106334[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t106333, NM(887), SITE(71581), t106334, uint32_t(5)); }); })); Value from3_48305 = ({ const Value t106337 = get(o_48301, NM(127), SITE(71583)); truthy(t106337) ? t106337 : ({ const Value t106335 = S37_48302; ({ const Value t106336[] = {TX(35), TX(32)}; invoke(t106335, NM(887), SITE(71584), t106336, uint32_t(2)); }); }); }); Value Q_48306 = ({ const Value t106338[] = {T4_48303}; call(G.seats_926, undefined, t106338, uint32_t(1)); }); Value l_48307 = ({ const Value t106339 = global(NM(126), SITE(71585)); ({ const Value t106340[] = {made(SHAPE(9), {n3_48304}), Value(function(w7460, "", 2, {S37_48302, o_48301, from3_48305}, 2))}; invoke(t106339, NM(127), SITE(71586), t106340, uint32_t(2)); }); });
if (truthy(({ const Value t106341 = S37_48302; ({ const Value t106342[] = {Value(0.7)}; invoke(t106341, NM(571), SITE(71587), t106342, uint32_t(1)); }); }))) {
{
(void)({ const double t106343 = 1.0; set(element(l_48307, 0.0), NM(117), Value(t106343), SITE(71588)); t106343; });
(void)({ const Value t106344 = TX(364); set(element(l_48307, 0.0), NM(118), t106344, SITE(71589)); t106344; });
}
}
(void)(co_await Each{({ const Value t106345 = S37_48302; ({ Arr* t106346 = array(1); spread(t106346, ({ const Value t106347 = l_48307; ({ const Value t106348[] = {Value(function(w7461, "", 2, {Q_48306}, 2))}; invoke(t106347, NM(41), SITE(71590), t106348, uint32_t(1)); }); })); const Value t106346r = invoke(t106345, NM(232), SITE(71591), t106346->a, uint32_t(t106346->n)); keep(t106346); t106346r; }); })});
Value food_48308 = listed({({ const Value t106349 = S37_48302; ({ const Value t106350[] = {(truthy(get(o_48301, NM(2629), SITE(71592))) ? TX(1281) : TX(308)), add(get(T4_48303, NM(0), SITE(71593)), Value(0.1)), Value((G.TZ_897 - 0.05)), made(SHAPE(193), {Value(0.77), ({ const Value t106351 = S37_48302; ({ const Value t106352[] = {TX(364), TX(810), TX(942)}; invoke(t106351, NM(887), SITE(71594), t106352, uint32_t(3)); }); })})}; invoke(t106349, NM(895), SITE(71595), t106350, uint32_t(4)); }); })});
(void)({ const double t106353 = 0.0; set(element(l_48307, 0.0), NM(117), Value(t106353), SITE(71596)); t106353; });
(void)({ const double t106354 = 0.0; set(element(l_48307, 0.0), NM(433), Value(t106354), SITE(71597)); t106354; });
(void)(co_await Each{({ const Value t106355 = element(l_48307, 0.0); ({ const Value t106356[] = {TX(166), Value(2.0)}; invoke(t106355, NM(890), SITE(71598), t106356, uint32_t(2)); }); })});
(void)({ const Value t106357 = l_48307; ({ const Value t106358[] = {Value(function(w7463, "", 1, {}, 2))}; invoke(t106357, NM(12), SITE(71599), t106358, uint32_t(1)); }); });
(void)({ const Value t106359 = food_48308; ({ const Value t106360[] = {({ const Value t106361 = S37_48302; ({ const Value t106362[] = {({ const Value t106363 = S37_48302; ({ const Value t106364[] = {TX(675), TX(813)}; invoke(t106363, NM(887), SITE(71600), t106364, uint32_t(2)); }); }), Value((num(get(T4_48303, NM(0), SITE(71601))) - 0.3)), Value((G.TZ_897 - 0.07)), made(SHAPE(235), {Value(0.77)})}; invoke(t106361, NM(895), SITE(71602), t106362, uint32_t(4)); }); })}; invoke(t106359, NM(5), SITE(71603), t106360, uint32_t(1)); }); });
Value eat_48309 = ({ const Value t106367 = ({ const Value t106366 = get(o_48301, NM(931), SITE(71604)); truthy(t106366) ? t106366 : ({ Value t106365 = G.FARE_927; element(t106365, get(get(S37_48302, NM(907), SITE(71605)), NM(62), SITE(71606))); }); }); truthy(t106367) ? t106367 : get(G.FARE_927, NM(511), SITE(71607)); });
{ double r_48317 = 0.0;
for (; ({ double t106372 = r_48317; less(Value(t106372), ({ const Value t106369 = S37_48302; ({ const Value t106370[] = {({ const Value t106371 = get(o_48301, NM(930), SITE(71608)); truthy(t106371) ? t106371 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t106369, NM(887), SITE(71609), t106370, uint32_t(1)); }); }), 0); }); (r_48317 = (r_48317 + 1.0))) {
{
(void)(co_await Each{({ const Value t106373 = S37_48302; ({ Arr* t106374 = array(1); spread(t106374, ({ const Value t106375 = l_48307; ({ const Value t106376[] = {Value(function(w7464, "", 1, {S37_48302, eat_48309}, 2))}; invoke(t106375, NM(41), SITE(71610), t106376, uint32_t(1)); }); })); const Value t106374r = invoke(t106373, NM(232), SITE(71611), t106374->a, uint32_t(t106374->n)); keep(t106374); t106374r; }); })});
if (truthy(({ const bool t106379 = less(n3_48304, Value(1.0), 1); !t106379 ? Value(t106379) : ({ const Value t106377 = S37_48302; ({ const Value t106378[] = {Value(0.3)}; invoke(t106377, NM(571), SITE(71612), t106378, uint32_t(1)); }); }); }))) {
(void)({ const Value t106380 = S37_48302; ({ const Value t106381[] = {({ const Value t106382 = S37_48302; ({ const Value t106383[] = {TX(713), TX(1015)}; invoke(t106382, NM(887), SITE(71613), t106383, uint32_t(2)); }); }), Value((-23.0)), element(l_48307, 0.0)}; invoke(t106380, NM(870), SITE(71614), t106381, uint32_t(3)); }); });
}
if (truthy(({ const Value t106384 = S37_48302; ({ const Value t106385[] = {Value(0.08)}; invoke(t106384, NM(571), SITE(71615), t106385, uint32_t(1)); }); }))) {
(void)({ const Value t106386 = S37_48302; ({ const Value t106387[] = {TX(917), Value((-25.0)), element(l_48307, 0.0)}; invoke(t106386, NM(870), SITE(71616), t106387, uint32_t(3)); }); });
}
if (truthy(({ const Value t106390 = get(o_48301, NM(932), SITE(71617)); !truthy(t106390) ? t106390 : ({ const Value t106388 = S37_48302; ({ const Value t106389[] = {Value(0.45)}; invoke(t106388, NM(571), SITE(71618), t106389, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t106391 = o_48301; ({ const Value t106392[] = {S37_48302, l_48307, T4_48303}; invoke(t106391, NM(932), SITE(71619), t106392, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t106393 = 0.0; set(element(l_48307, 0.0), NM(433), Value(t106393), SITE(71620)); t106393; });
(void)(co_await Each{({ const Value t106394 = element(l_48307, 0.0); ({ const Value t106395[] = {TX(166), Value(2.4)}; invoke(t106394, NM(890), SITE(71621), t106395, uint32_t(2)); }); })});
if (less(n3_48304, Value(1.0), 1)) {
(void)({ Value t106398 = element(l_48307, 0.0); ({ const Value t106397 = ({ const Value t106396 = TX(847); set(element(l_48307, 0.0), NM(84), t106396, SITE(71622)); t106396; }); set(t106398, NM(433), t106397, SITE(71623)); t106397; }); });
}
(void)({ const Value t106399 = food_48308; ({ const Value t106400[] = {Value(function(w7465, "", 1, {}, 2))}; invoke(t106399, NM(12), SITE(71624), t106400, uint32_t(1)); }); });
Value w_48310 = element(l_48307, (num(n3_48304) - 1.0));
(void)({ const double t106401 = 0.0; set(w_48310, NM(433), Value(t106401), SITE(71625)); t106401; });
(void)({ const Value t106402 = TX(48); set(w_48310, NM(84), t106402, SITE(71626)); t106402; });
if (truthy(({ const Value t106403 = S37_48302; ({ const Value t106404[] = {Value(0.65)}; invoke(t106403, NM(571), SITE(71627), t106404, uint32_t(1)); }); }))) {
{
(void)({ const Value t106405 = TX(674); set(w_48310, NM(10), t106405, SITE(71628)); t106405; });
(void)(co_await Each{({ const Value t106406 = w_48310; ({ const Value t106407[] = {Value(G.BIN_900), get(G.Z_938, NM(310), SITE(71629))}; invoke(t106406, NM(886), SITE(71630), t106407, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106408 = w_48310; ({ const Value t106409[] = {TX(916), Value(1.2), made(SHAPE(92), {TX(674)})}; invoke(t106408, NM(890), SITE(71631), t106409, uint32_t(3)); }); })});
(void)({ const Value t106410 = S37_48302; ({ const Value t106411[] = {({ const Value t106412 = S37_48302; ({ const Value t106413[] = {TX(4089), TX(4089), TX(6219)}; invoke(t106412, NM(887), SITE(71632), t106413, uint32_t(3)); }); }), Value((-24.0)), w_48310}; invoke(t106410, NM(870), SITE(71633), t106411, uint32_t(3)); }); });
(void)({ const Value t106414 = ({ 0.0; undefined; }); set(w_48310, NM(10), t106414, SITE(71634)); t106414; });
}
}
(void)({ const Value t106415 = l_48307; ({ const Value t106416[] = {Value(function(w7466, "", 1, {}, 2))}; invoke(t106415, NM(12), SITE(71635), t106416, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106417 = S37_48302; ({ Arr* t106418 = array(1); spread(t106418, ({ const Value t106419 = l_48307; ({ const Value t106420[] = {Value(function(w7467, "", 1, {from3_48305}, 2))}; invoke(t106419, NM(41), SITE(71636), t106420, uint32_t(1)); }); })); const Value t106418r = invoke(t106417, NM(232), SITE(71637), t106418->a, uint32_t(t106418->n)); keep(t106418); t106418r; }); })});
co_return undefined;
}
Value w7459(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7459(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// truck 30528
Value w7469(const Call& c) { (void)c;     Value S37_48326 = c[0]; 
return ({ const Value t106454 = get(get(get(S37_48326, NM(839), SITE(71661)), NM(1370), SITE(71662)), NM(156), SITE(71663)); ({ const Value t106455[] = {Value(function(w7470, "", 1, {S37_48326}, 2))}; invoke(t106454, NM(326), SITE(71664), t106455, uint32_t(1)); }); });
}
// function 32119
Value w7496(const Call& c) { (void)c;   const Value buy2_48411 = c.fn->held_()[0];   
return get(buy2_48411, NM(825), SITE(72036));
}
// function 34409
Value w7694(const Call& c) { (void)c;   const Value L2_48996 = c.fn->held_()[0];  Value q2_49009 = c[0]; 
return Value(({ Value t109813 = element(get(q2_49009, NM(155), SITE(74310)), 0.0); equal(t109813, element(get(element(L2_48996, 0.0), NM(155), SITE(74311)), 0.0)); }));
}
// stone 34715
Value w7755(const Call& c) { Globals& G = *now_; (void)c;     Value K_49229 = c[0]; Value a2_49230 = c[1]; Value x_49231 = c[2]; Value y_49232 = c[3]; Value m3_49233 = c[4]; Value t_49234 = c[5]; Value line8_49235 = c[6]; 
Value P14_49236 = ({ const Value t110259[] = {K_49229, a2_49230, x_49231, y_49232, m3_49233, line8_49235}; call(G.pen2_997, undefined, t110259, uint32_t(6)); }); Value k_49237 = ({ const Value t110260 = get(a2_49230, NM(148), SITE(74691)); truthy(t110260) ? t110260 : Value(1.0); });
if (truthy(get(a2_49230, NM(180), SITE(74692)))) {
{
Value g_49238 = ({ const Value t110261 = get(K_49229, NM(99), SITE(74693)); ({ const Value t110262[] = {x_49231, Value((num(y_49232) - (0.08 * num(m3_49233)))), Value(0.0), x_49231, Value((num(y_49232) - (0.08 * num(m3_49233)))), Value((0.9 * num(m3_49233)))}; invoke(t110261, NM(236), SITE(74694), t110262, uint32_t(6)); }); });
(void)({ const Value t110263 = g_49238; ({ const Value t110264[] = {Value(0.0), TX(6269)}; invoke(t110263, NM(226), SITE(74695), t110264, uint32_t(2)); }); });
(void)({ const Value t110265 = g_49238; ({ const Value t110266[] = {Value(1.0), TX(6270)}; invoke(t110265, NM(226), SITE(74696), t110266, uint32_t(2)); }); });
(void)({ const Value t110267 = g_49238; set(get(K_49229, NM(99), SITE(74697)), NM(49), t110267, SITE(74698)); t110267; });
(void)({ const Value t110268 = get(K_49229, NM(99), SITE(74699)); ({ const Value t110269[] = {Value((num(x_49231) - (0.9 * num(m3_49233)))), Value((num(y_49232) - num(m3_49233))), Value((1.8 * num(m3_49233))), Value((1.8 * num(m3_49233)))}; invoke(t110268, NM(235), SITE(74700), t110269, uint32_t(4)); }); });
}
}
(void)({ const Value t110270 = P14_49236; ({ const Value t110271[] = {listed({listed({Value(((-0.17) * num(k_49237))), Value(0.0)}), listed({Value(((-0.19) * num(k_49237))), Value(0.1)}), listed({Value(((-0.09) * num(k_49237))), Value(0.19)}), listed({Value((0.1 * num(k_49237))), Value(0.18)}), listed({Value((0.18 * num(k_49237))), Value(0.09)}), listed({Value((0.15 * num(k_49237))), Value(0.0)})}), (truthy(get(a2_49230, NM(180), SITE(74702))) ? TX(6271) : ({ const Value t110272[] = {({ const Value t110273 = get(a2_49230, NM(121), SITE(74701)); truthy(t110273) ? t110273 : TX(6272); })}; call(t_49234, undefined, t110272, uint32_t(1)); }))}; invoke(t110270, NM(242), SITE(74703), t110271, uint32_t(2)); }); });
return undefined;
}
// can 34848
Value w7779(const Call& c) { Globals& G = *now_; (void)c;     Value K_49435 = c[0]; Value a2_49436 = c[1]; Value x_49437 = c[2]; Value y_49438 = c[3]; Value m3_49439 = c[4]; Value t_49440 = c[5]; Value line8_49441 = c[6]; 
return ({ const Value t110503 = ({ const Value t110502[] = {K_49435, a2_49436, x_49437, y_49438, m3_49439, line8_49441}; call(G.pen2_997, undefined, t110502, uint32_t(6)); }); ({ const Value t110504[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t110505[] = {({ const Value t110506 = get(a2_49436, NM(121), SITE(74792)); truthy(t110506) ? t110506 : TX(810); })}; call(t_49440, undefined, t110505, uint32_t(1)); })}; invoke(t110503, NM(204), SITE(74793), t110504, uint32_t(5)); }); });
}
// basin 34859
Value w7783(const Call& c) { Globals& G = *now_; (void)c;     Value K_49466 = c[0]; Value a2_49467 = c[1]; Value x_49468 = c[2]; Value y_49469 = c[3]; Value m3_49470 = c[4]; Value t_49471 = c[5]; Value line8_49472 = c[6]; 
return ({ const Value t110528 = ({ const Value t110527[] = {K_49466, a2_49467, x_49468, y_49469, m3_49470, line8_49472}; call(G.pen2_997, undefined, t110527, uint32_t(6)); }); ({ const Value t110529[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t110530[] = {TX(1226)}; call(t_49471, undefined, t110530, uint32_t(1)); })}; invoke(t110528, NM(242), SITE(74802), t110529, uint32_t(2)); }); });
}
// function 43376
Value w8060(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value area5_50735 = c.fn->held_()[3]; const Value w_50727 = c.fn->held_()[4]; const Value free4_50737 = c.fn->held_()[5]; const Value N8_50730 = c.fn->held_()[6]; const bool fresh4_50747 = truthy(c.fn->held_()[7]); const Value D9_50749 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50822 = c[0]; 
bool wide4_50823 = ({ Value t113450 = ({ const Value t113449[] = {Value(0.0)}; call(h4_50822, undefined, t113449, uint32_t(1)); }); less(t113450, Value((equal(get(self, NM(1), SITE(76813)), TX(634)) ? 0.5 : 0.32)), 0); }); double l_50824 = (wide4_50823 ? (4.0 + (16.0 * Jpow(num(({ const Value t113451[] = {Value(1.0)}; call(h4_50822, undefined, t113451, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t113452[] = {Value(1.0)}; call(h4_50822, undefined, t113452, uint32_t(1)); })), 1.5)))); double X_50825 = (S03_50729 + ({ Value t113454 = ({ const Value t113453[] = {Value(2.0)}; call(h4_50822, undefined, t113453, uint32_t(1)); }); (num(t113454) * G.CELL7_1145); })); double c2_50826 = f8055(Value(X_50825), ({ const Value t113455[] = {Value(3.0)}; call(h4_50822, undefined, t113455, uint32_t(1)); }), w_50727);
if (!truthy(f8057(Value((X_50825 - 3.0)), Value(((X_50825 + l_50824) + 3.0)), free4_50737, N8_50730))) {
return undefined;
}
double u_50827 = (wide4_50823 ? 1.72 : (0.45 + (0.5 * num(({ const Value t113456[] = {Value(4.0)}; call(h4_50822, undefined, t113456, uint32_t(1)); }))))); double o_50828 = (wide4_50823 ? c2_50826 : (c2_50826 + ({ double t113460 = ({ double t113458 = (less(({ const Value t113457[] = {Value(5.0)}; call(h4_50822, undefined, t113457, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113458 * G.TRACK_60); }); (t113460 * (0.7 + (0.5 * num(({ const Value t113459[] = {Value(6.0)}; call(h4_50822, undefined, t113459, uint32_t(1)); }))))); }))); Value f3_50829 = f8056(({ const Value t113461[] = {Value(7.0)}; call(h4_50822, undefined, t113461, uint32_t(1)); }), fresh4_50747, D9_50749); double k_50830 = ({ double t113463 = (num(({ const Value t113462[] = {Value(8.0)}; call(h4_50822, undefined, t113462, uint32_t(1)); })) - 0.5); (t113463 * ((equal(get(self, NM(1), SITE(76814)), TX(634)) || equal(get(self, NM(1), SITE(76815)), TX(12))) ? 0.06 : 0.3)); });
(void)({ Value t113467 = listed({listed({Value(X_50825), Value((o_50828 - u_50827))}), listed({Value((X_50825 + l_50824)), Value(((o_50828 - u_50827) + (k_50830 * 0.2)))}), listed({Value(((X_50825 + l_50824) + k_50830)), Value((o_50828 + u_50827))}), listed({Value((X_50825 + k_50830)), Value(((o_50828 + u_50827) - (k_50830 * 0.3)))})}); f8045(t113467, f3_50829, made(SHAPE(1380), {Value(((less(f3_50829, Value(0.8), 0) && less(({ const Value t113464[] = {Value(11.0)}; call(h4_50822, undefined, t113464, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t113465[] = {Value(9.0)}; call(h4_50822, undefined, t113465, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_50826 == 0.0) && less(f3_50829, Value(1.0), 0)) && (l_50824 > 2.0)) && less(({ const Value t113466[] = {Value(10.0)}; call(h4_50822, undefined, t113466, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out7_50726); });
return undefined;
}
// function 43529
Value w8084(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_50962 = c.fn->held_()[0]; const Value j_50961 = c.fn->held_()[1]; const Value dirt2_50969 = c.fn->held_()[2]; const Value area5_50965 = c.fn->held_()[3];  Value h4_50988 = c[0]; 
Value X_50989 = add(S03_50962, Value(({ Value t113777 = ({ const Value t113776[] = {Value(0.0)}; call(h4_50988, undefined, t113776, uint32_t(1)); }); (num(t113777) * G.CELL7_1145); }))); Value o_50990 = ({ Value t113779 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t113779, double(i32((num(({ const Value t113778[] = {Value(1.0)}; call(h4_50988, undefined, t113778, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_50991 = (0.3 + (0.35 * num(({ const Value t113780[] = {Value(2.0)}; call(h4_50988, undefined, t113780, uint32_t(1)); })))); Value id_50992 = ({ double t113783 = (num(j_50961) * 3.0); add(Value(t113783), ({ const Value t113781[] = {Value((num(({ const Value t113782[] = {Value(3.0)}; call(h4_50988, undefined, t113782, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113781, uint32_t(1)); })); });
if ((!truthy(({ const Value t113784[] = {Value((num(X_50989) - 2.0))}; call(dirt2_50969, undefined, t113784, uint32_t(1)); })) || !truthy(({ const Value t113785[] = {add(X_50989, Value(2.0))}; call(dirt2_50969, undefined, t113785, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t113786[] = {({ const Value t113787 = self; ({ const Value t113788[] = {X_50989, o_50990, Value((r_50991 * 1.2)), Value(2.2), id_50992}; invoke(t113787, NM(1701), SITE(76874), t113788, uint32_t(5)); }); }), Value(1.08), made(SHAPE(184), {Value(1.4)})}; call(area5_50965, undefined, t113786, uint32_t(3)); });
(void)({ const Value t113789[] = {({ const Value t113790 = self; ({ const Value t113791[] = {X_50989, o_50990, Value(r_50991), Value(2.2), id_50992}; invoke(t113790, NM(1701), SITE(76875), t113791, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1386), {Value(1.2), Value(1.0)})}; call(area5_50965, undefined, t113789, uint32_t(3)); });
return undefined;
}
// function 43636
Value w8107(const Call& c) { (void)c;     Value p_51109 = c[0]; Value q3_51110 = c[1]; 
return (({ double t113961 = ({ Value t113959 = get(q3_51110, NM(169), SITE(76966)); (num(t113959) - num(get(q3_51110, NM(100), SITE(76967)))); }); (t113961 > ({ Value t113960 = get(p_51109, NM(169), SITE(76968)); (num(t113960) - num(get(p_51109, NM(100), SITE(76969)))); })); }) ? q3_51110 : p_51109);
}
// hook 44642
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51440 = c[0]; Value seed2_51441 = c[1]; Value ph_51442 = c[2]; 
Value r_51443 = ({ const Value t114410[] = {seed2_51441, Value(19.0)}; call(G.dice4_1202, undefined, t114410, uint32_t(2)); }); Value l_51444 = Value(array()); double n3_51445 = Jround(((num(W6_51440) * 1.6) + 1.5)); double d_51446 = ({ call(r_51443, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_51447 = 0.0;
for (; (i_51447 < n3_51445); (i_51447 = (i_51447 + 1.0))) {
{
Value L2_51448 = ({ const Value t114412[] = {Value(0.5), Value(1.05)}; call(r_51443, undefined, t114412, uint32_t(2)); }); double hx7_51449 = (num(W6_51440) * (0.1 + ((0.62 * num(({ double t114414 = i_51447; add(Value(t114414), ({ const Value t114413[] = {Value(0.1), Value(0.9)}; call(r_51443, undefined, t114413, uint32_t(2)); })); }))) / n3_51445)));
(void)({ const Value t114415 = l_51444; ({ const Value t114416[] = {listed({Value(((d_51446 > 0.0) ? hx7_51449 : (num(W6_51440) - hx7_51449))), ({ const Value t114417[] = {Value(0.52), Value(0.82)}; call(r_51443, undefined, t114417, uint32_t(2)); }), L2_51448, Value(({ Value t114419 = ({ const Value t114418[] = {Value(0.26), Value(0.44)}; call(r_51443, undefined, t114418, uint32_t(2)); }); (num(t114419) * (0.5 + (0.5 * num(L2_51448)))); })), ({ const Value t114420[] = {Value(0.045), Value(0.085)}; call(r_51443, undefined, t114420, uint32_t(2)); }), ({ const Value t114421[] = {Value(0.0), Value(9.0)}; call(r_51443, undefined, t114421, uint32_t(2)); }), ({ const Value t114422[] = {Value(0.7), Value(1.0)}; call(r_51443, undefined, t114422, uint32_t(2)); })})}; invoke(t114415, NM(5), SITE(76995), t114416, uint32_t(1)); }); });
}
} }
return Value(function(w8144, "", 2, {l_51444, ph_51442, Value(d_51446)}, 2));
}
// function 44759
Value w8162(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51624 = c.fn->held_()[0]; const Value s1_51625 = c.fn->held_()[1]; const Value ph_51623 = c.fn->held_()[2];  Value U2_51626 = c[0]; Value Z5_51627 = c[1]; Value lod_51628 = c[2]; 
Value m3_51629 = ({ const Value t114602[] = {add(Value((num(U2_51626) * 0.034)), s0_51624), ({ Value t114603 = add(Value((num(Z5_51627) * 0.05)), s1_51625); add(t114603, Value((num(ph_51623) * 0.004))); })}; call(G.fb_1196, undefined, t114602, uint32_t(2)); }); Value n3_51630 = ({ const Value t114604[] = {({ Value t114605 = add(Value((num(U2_51626) * 0.1)), s1_51625); add(t114605, Value((0.1 * num(m3_51629)))); }), Value((num(Z5_51627) * 0.15))}; call(G.fb_1196, undefined, t114604, uint32_t(2)); }); Value f3_51631 = ({ const Value t114606[] = {Value(({ double t114607 = (num(U2_51626) * 0.27); (t114607 + (0.1 * num(n3_51630))); })), add(Value((num(Z5_51627) * 0.4)), s0_51624)}; call(G.fb_1196, undefined, t114606, uint32_t(2)); });
(void)(G.A_1198 = ({ const Value t114608[] = {Value((0.95 + (0.25 * num(m3_51629))))}; call(G.clamp_25, undefined, t114608, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = ({ const Value t114609[] = {Value(({ double t114611 = (0.52 + (0.75 * num(m3_51629))); (t114611 + (({ double t114610 = (0.42 * num(n3_51630)); (t114610 + (0.26 * num(f3_51631))); }) * num(lod_51628))); }))}; call(G.clamp_25, undefined, t114609, uint32_t(1)); }));
return undefined;
}
// free 45482
Value w8196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51814 = c[0]; 
(void)({ const Value t114956 = self; const Value t114958 = get(t114956, NM(1416), SITE(77240)); const double t114959 = (num(t114958) - (truthy(get(q2_51814, NM(100), SITE(77244))) ? ({ double t114961 = ({ Value t114960 = get(q2_51814, NM(581), SITE(77241)); (num(t114960) * num(get(q2_51814, NM(1160), SITE(77242)))); }); (t114961 * (truthy(get(q2_51814, NM(169), SITE(77243))) ? 2.0 : 1.0)); }) : 0.0)); set(t114956, NM(1416), Value(t114959), SITE(77245)); t114959; });
(void)({ const Value t114963 = ({ const Value t114962 = null; set(q2_51814, NM(169), t114962, SITE(77246)); t114962; }); set(q2_51814, NM(100), t114963, SITE(77247)); t114963; });
if (equal(({ Value t114965; t114965 = ({ const Value t114966 = get(self, NM(1804), SITE(77248)); if (t114966.none()) goto L114964; get(t114966, NM(524), SITE(77249)); }); L114964: t114965; }), q2_51814)) {
(void)({ const Value t114967 = null; set(self, NM(1804), t114967, SITE(77250)); t114967; });
}
if (equal(({ Value t114969; t114969 = ({ const Value t114970 = get(self, NM(2669), SITE(77251)); if (t114970.none()) goto L114968; get(t114970, NM(524), SITE(77252)); }); L114968: t114969; }), q2_51814)) {
(void)({ const Value t114971 = null; set(self, NM(2669), t114971, SITE(77253)); t114971; });
}
if (equal(get(self, NM(359), SITE(77254)), q2_51814)) {
(void)({ const Value t114972 = null; set(self, NM(359), t114972, SITE(77255)); t114972; });
}
if (equal(get(self, NM(2670), SITE(77256)), q2_51814)) {
{
(void)({ const Value t114973 = null; set(self, NM(2670), t114973, SITE(77257)); t114973; });
(void)({ const double t114974 = 0.0; set(self, NM(2169), Value(t114974), SITE(77258)); t114974; });
}
}
if (truthy(get(q2_51814, NM(642), SITE(77259)))) {
{
(void)({ Value t114975 = get(q2_51814, NM(642), SITE(77260)); f1779(t114975, get(q2_51814, NM(192), SITE(77261))); });
(void)({ const Value t114977 = ({ const Value t114976 = null; set(q2_51814, NM(192), t114976, SITE(77262)); t114976; }); set(q2_51814, NM(642), t114977, SITE(77263)); t114977; });
}
}
if (truthy(get(q2_51814, NM(1211), SITE(77264)))) {
{
(void)({ Value t114978 = get(get(q2_51814, NM(1211), SITE(77265)), NM(642), SITE(77266)); f1779(t114978, get(get(q2_51814, NM(1211), SITE(77267)), NM(192), SITE(77268))); });
(void)({ const Value t114979 = null; set(q2_51814, NM(1211), t114979, SITE(77269)); t114979; });
}
}
if (truthy(get(q2_51814, NM(1210), SITE(77270)))) {
{
(void)({ const Value t114980 = self; ({ const Value t114981[] = {get(q2_51814, NM(1210), SITE(77271))}; invoke(t114980, NM(445), SITE(77272), t114981, uint32_t(1)); }); });
(void)({ const Value t114982 = null; set(q2_51814, NM(1210), t114982, SITE(77273)); t114982; });
}
}
return undefined;
}
// function 47831
Value w8355(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52743 = c[0]; 
return Value((num(element(get(R3_52690, NM(1353), SITE(79900)), i_52743)) - 0.1));
}
// stage 49465
Value w8456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53679 = c[0]; Value eye3_53680 = c[1]; 
if (truthy(({ Value t119622; t119622 = ({ const Value t119623 = get(get(get(self, NM(32), SITE(81128)), NM(62), SITE(81129)), NM(330), SITE(81130)); if (t119623.none()) goto L119621; ({ const Value t119624[] = {get(i_53679, NM(140), SITE(81131))}; invoke(t119623, NM(241), SITE(81132), t119624, uint32_t(1)); }); }); L119621: t119622; }))) {
{
Value m4_53683 = ({ const Value t119626 = self; Value t119625 = get(t119626, NM(2749), SITE(81133)); if (!truthy(t119625)) { t119625 = construct(global(NM(369), SITE(81135)), nullptr, uint32_t(0)); set(t119626, NM(2749), t119625, SITE(81134)); } t119625; });
Value g2_53684 = ({ const Value t119627 = m4_53683; ({ const Value t119628[] = {get(i_53679, NM(81), SITE(81136))}; invoke(t119627, NM(147), SITE(81137), t119628, uint32_t(1)); }); });
if (!truthy(g2_53684)) {
{
Value H5_53685 = add(({ const Value t119629 = get(self, NM(32), SITE(81138)); ({ const Value t119630[] = {get(i_53679, NM(81), SITE(81139))}; invoke(t119629, NM(338), SITE(81140), t119630, uint32_t(1)); }); }), eye3_53680); Value tan_53686 = Value(function(w8457, "tan", 1, {i_53679, H5_53685, self}, 2));
Value z_53687 = Value((less(get(i_53679, NM(74), SITE(81141)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_53689 = get(i_53679, NM(74), SITE(81142));
for (; ({ Value t119632 = q2_53689; less(t119632, z_53687, 1); }); (void)(q2_53689 = Value((num(q2_53689) * 0.94)))) {
{
bool ok2_53690 = true;
{ double p_53691 = 53.0;
for (; (({ double t119634 = p_53691; (t119634 < (num(q2_53689) - 1.0)); }) && ok2_53690); (void)(p_53691 = (p_53691 * 1.06))) {
if (({ Value t119637 = ({ const Value t119635[] = {Value(p_53691)}; call(tan_53686, undefined, t119635, uint32_t(1)); }); less(t119637, add(({ const Value t119636[] = {q2_53689}; call(tan_53686, undefined, t119636, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_53690 = false);
}
} }
if (ok2_53690) {
{
(void)(z_53687 = q2_53689);
break;
}
}
}
} }
if (less(get(m4_53683, NM(148), SITE(81143)), Value(300.0), 1)) {
(void)({ const Value t119638 = m4_53683; invoke(t119638, NM(149), SITE(81144), nullptr, uint32_t(0)); });
}
(void)({ const Value t119639 = m4_53683; ({ const Value t119640[] = {get(i_53679, NM(81), SITE(81145)), (g2_53684 = ({ Obj* t119641 = object(2); copyInto(t119641, i_53679); t119641->put(NM(74), z_53687); Value{t119641}; }))}; invoke(t119639, NM(150), SITE(81146), t119640, uint32_t(2)); }); });
}
}
return g2_53684;
}
}
if (((!truthy(get(get(get(self, NM(32), SITE(81147)), NM(62), SITE(81148)), NM(572), SITE(81149))) || equal(get(i_53679, NM(140), SITE(81150)), TX(167))) || less(get(i_53679, NM(74), SITE(81151)), Value(130.0), 0))) {
return i_53679;
}
Value m3_53681 = ({ const Value t119643 = self; Value t119642 = get(t119643, NM(2749), SITE(81152)); if (!truthy(t119642)) { t119642 = construct(global(NM(369), SITE(81154)), nullptr, uint32_t(0)); set(t119643, NM(2749), t119642, SITE(81153)); } t119642; });
Value g_53682 = ({ const Value t119644 = m3_53681; ({ const Value t119645[] = {get(i_53679, NM(81), SITE(81155))}; invoke(t119644, NM(147), SITE(81156), t119645, uint32_t(1)); }); });
if (!truthy(g_53682)) {
{
Value z_53692 = undefined; Value what_53693 = get(i_53679, NM(140), SITE(81157));
Value H5_53694 = add(({ const Value t119646 = get(self, NM(32), SITE(81158)); ({ const Value t119647[] = {get(i_53679, NM(81), SITE(81159))}; invoke(t119646, NM(338), SITE(81160), t119647, uint32_t(1)); }); }), eye3_53680); Value tan_53695 = Value(function(w8458, "tan", 1, {i_53679, H5_53694, self}, 2)); Value tall_53696 = ({ const Value t119653 = ({ const Value t119652 = ({ Value t119649; t119649 = ({ const Value t119650 = get(get(get(self, NM(32), SITE(81161)), NM(62), SITE(81162)), NM(969), SITE(81163)); if (t119650.none()) goto L119648; element(t119650, get(i_53679, NM(140), SITE(81164))); }); L119648: t119649; }); truthy(t119652) ? t119652 : ({ Value t119651 = made(SHAPE(1431), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t119651, get(i_53679, NM(140), SITE(81165))); }); }); truthy(t119653) ? t119653 : Value(60.0); });
{ Value q2_53703 = get(i_53679, NM(74), SITE(81166));
for (; ({ Value t119655 = q2_53703; less(t119655, Value(Jmax(120.0, (num(get(i_53679, NM(74), SITE(81167))) * 0.36))), 3); }); (void)(q2_53703 = Value((num(q2_53703) * 0.93)))) {
if (f8459(q2_53703, tall_53696, tan_53695)) {
{
(void)(z_53692 = q2_53703);
break;
}
}
} }
if (!truthy(z_53692)) {
{
{ double q2_53704 = 140.0;
for (; (q2_53704 >= 60.0); (void)(q2_53704 = (q2_53704 * 0.95))) {
if (f8459(Value(q2_53704), Value(2.0), tan_53695)) {
{
(void)(z_53692 = Value(q2_53704));
(void)(what_53693 = (less(({ const Value t119657[] = {get(get(self, NM(32), SITE(81168)), NM(72), SITE(81169)), Value(990.0), get(i_53679, NM(72), SITE(81170))}; call(G.hash_29, undefined, t119657, uint32_t(3)); }), Value(0.75), 0) ? TX(6454) : TX(1654)));
break;
}
}
} }
}
}
if (less(get(m3_53681, NM(148), SITE(81171)), Value(300.0), 1)) {
(void)({ const Value t119658 = m3_53681; invoke(t119658, NM(149), SITE(81172), nullptr, uint32_t(0)); });
}
(void)({ const Value t119659 = m3_53681; ({ const Value t119660[] = {get(i_53679, NM(81), SITE(81173)), (g_53682 = ({ Obj* t119661 = object(3); copyInto(t119661, i_53679); t119661->put(NM(74), ({ const Value t119662 = z_53692; truthy(t119662) ? t119662 : get(i_53679, NM(74), SITE(81174)); })); t119661->put(NM(140), (truthy(z_53692) ? what_53693 : get(i_53679, NM(140), SITE(81175)))); Value{t119661}; }))}; invoke(t119659, NM(150), SITE(81176), t119660, uint32_t(2)); }); });
}
}
return g_53682;
}
// joshua 49655
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53820 = c[0]; 
Value m3_53821 = Value(array());
(void)f8477(0.0, 0.0, ((num(({ const Value t119844[] = {s2_53820, Value(1.0)}; call(G.hash_29, undefined, t119844, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_53821, s2_53820);
return ({ const Value t119845 = global(NM(2), SITE(81268)); ({ const Value t119846[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {m3_53821})}; invoke(t119845, NM(400), SITE(81269), t119846, uint32_t(2)); }); });
}
// function 54074
Value w8529(const Call& c) { (void)c;     Value __54148 = c[0]; Value e_54149 = c[1]; 
return listed({Value(((-50.0) + (num(e_54149) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_54149)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// crag 55049
Value w8630(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54751 = c[0]; Value X_54752 = c[1]; Value z_54753 = c[2]; 
return ({ const Value t122321[] = {({ Value t122324 = ({ const Value t122322[] = {sd_54751, Value((1660.0 + double(i32((num(z_54753) / 700.0)) | i32(0.0)))), Value((num(X_54752) / ((num(z_54753) * 0.5) + 320.0)))}; call(G.noise_30, undefined, t122322, uint32_t(3)); }); add(t122324, Value((0.12 * num(({ const Value t122323[] = {sd_54751, Value(1661.0), Value((num(X_54752) / ((num(z_54753) * 0.06) + 40.0)))}; call(G.noise_30, undefined, t122323, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_28, undefined, t122321, uint32_t(3)); });
}
// function 55129
Value w8650(const Call& c) { (void)c;     Value R3_54855 = c[0]; 
return Value((truthy(get(R3_54855, NM(2679), SITE(82887))) ? 1.0 : 0.0));
}
// function 55176
Value w8657(const Call& c) { (void)c;     Value R3_54899 = c[0]; 
return ({ const Value t122573 = get(R3_54899, NM(866), SITE(82894)); truthy(t122573) ? t122573 : Value(0.0); });
}
// bath 55391
Value w8678(const Call& c) { Globals& G = *now_; (void)c;     Value e_54966 = c[0]; 
return ({ const bool t122703 = (less(get(e_54966, NM(301), SITE(82994)), Value(160.0), 1) && less(get(e_54966, NM(301), SITE(82995)), Value(250.0), 0)); !t122703 ? Value(t122703) : ({ const Value t122702[] = {e_54966}; call(G.day2_1518, undefined, t122702, uint32_t(1)); }); });
}
// snowcat 56111
Value w8750(const Call& c) { Globals& G = *now_; (void)c;     Value K_55286 = c[0]; Value q2_55287 = c[1]; Value T4_55288 = c[2]; 
if (!truthy(({ const Value t123348[] = {K_55286}; call(G.snowy3_1535, undefined, t123348, uint32_t(1)); }))) {
return undefined;
}
Value g_55289 = (less(get(get(K_55286, NM(190), SITE(83411)), NM(321), SITE(83412)), Value((-1.0)), 0) ? ({ const Value t123349[] = {K_55286, Value(50.0), Value(2.4), Value((num(({ const Value t123350 = T4_55288; ({ const Value t123351[] = {Value(1.0)}; invoke(t123350, NM(97), SITE(83410), t123351, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123349, uint32_t(4)); }) : made(SHAPE(1460), {Value(0.0), Value(1.0)})); const Value t123355 = listOf(({ const Value t123352 = T4_55288; ({ const Value t123353[] = {({ Value t123354 = get(q2_55287, NM(81), SITE(83413)); add(t123354, get(g_55289, NM(0), SITE(83414))); })}; invoke(t123352, NM(6), SITE(83415), t123353, uint32_t(1)); }); })); Value x_55290 = element(t123355, 0.0); Value y_55291 = element(t123355, 1.0); Value P14_55292 = ({ Value t123357 = ({ Obj* t123356 = object(3); copyInto(t123356, T4_55288); t123356->put(NM(0), x_55290); t123356->put(NM(33), y_55291); Value{t123356}; }); f89(K_55286, t123357, made(SHAPE(171), {get(g_55289, NM(85), SITE(83416))})); });
(void)({ const Value t123358 = P14_55292; ({ const Value t123359[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t123358, NM(203), SITE(83417), t123359, uint32_t(2)); }); });
(void)({ const Value t123360 = P14_55292; ({ const Value t123361[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t123360, NM(204), SITE(83418), t123361, uint32_t(5)); }); });
(void)({ const Value t123362 = P14_55292; ({ const Value t123363[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t123364 = K_55286; ({ const Value t123365[] = {({ const Value t123366 = K_55286; ({ const Value t123367[] = {({ const Value t123368 = get(K_55286, NM(190), SITE(83419)); ({ const Value t123369[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t123368, NM(229), SITE(83420), t123369, uint32_t(1)); }); }), G.WARM3_262, Value((0.4 * num(get(get(K_55286, NM(190), SITE(83421)), NM(179), SITE(83422)))))}; invoke(t123366, NM(189), SITE(83423), t123367, uint32_t(3)); }); })}; invoke(t123364, NM(188), SITE(83424), t123365, uint32_t(1)); }); })}; invoke(t123362, NM(203), SITE(83425), t123363, uint32_t(2)); }); });
(void)({ const Value t123370 = P14_55292; ({ const Value t123371[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P14_55292, NM(191), SITE(83426))))))}; invoke(t123370, NM(205), SITE(83427), t123371, uint32_t(3)); }); });
(void)({ const Value t123372 = P14_55292; ({ const Value t123373[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t123372, NM(203), SITE(83428), t123373, uint32_t(2)); }); });
(void)({ const Value t123374 = P14_55292; ({ const Value t123375[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t123374, NM(204), SITE(83429), t123375, uint32_t(5)); }); });
(void)({ const Value t123376 = P14_55292; ({ const Value t123377[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t123376, NM(217), SITE(83430), t123377, uint32_t(6)); }); });
(void)({ const Value t123378 = P14_55292; ({ const Value t123379[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t123378, NM(219), SITE(83431), t123379, uint32_t(6)); }); });
return undefined;
}
// larch 56417
Value w8772(const Call& c) { (void)c;     Value set7_55344 = c[0]; Value h4_55345 = c[1]; Value S37_55346 = c[2]; 
return get(S37_55346, NM(340), SITE(83450));
}
// species 59412
Value w9037(const Call& c) { (void)c;     Value r_56614 = c[0]; 
return (less(r_56614, Value(0.7), 0) ? listed({TX(6761), Value(0.8), Value(2.0)}) : (less(r_56614, Value(0.84), 0) ? listed({TX(6944), Value(2.4), Value(4.4)}) : listed({TX(95), Value(0.6), Value(2.6)})));
}
// function 60255
Value w9092(const Call& c) { (void)c;   const Value R3_56816 = c.fn->held_()[0];  Value p_56823 = c[0]; 
return ({ Arr* t126971 = array(1); spread(t126971, p_56823); const Value t126971r = call(R3_56816, undefined, t126971->a, uint32_t(t126971->n)); keep(t126971); t126971r; });
}
// stripmall 60704
Value w9131(const Call& c) { Globals& G = *now_; (void)c;     Value K_57114 = c[0]; Value i_57115 = c[1]; Value T4_57116 = c[2]; 
Value P14_57117 = ({ const Value t127781[] = {K_57114, T4_57116}; call(G.kit3_1717, undefined, t127781, uint32_t(2)); }); Value Q_57118 = ({ const Value t127782[] = {K_57114, get(T4_57116, NM(76), SITE(86088)), get(T4_57116, NM(33), SITE(86089)), get(T4_57116, NM(191), SITE(86090)), get(T4_57116, NM(195), SITE(86091))}; call(G.pen3_1569, undefined, t127782, uint32_t(5)); }); Value W6_57119 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_57120 = listed({TX(6979), TX(6980), TX(6981), TX(1814), TX(6982), TX(6983), TX(6984), TX(6985), TX(6986), TX(6987)});
(void)({ const Value t127783 = P14_57117; ({ const Value t127784[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W6_57119}; invoke(t127783, NM(204), SITE(86092), t127784, uint32_t(5)); }); });
(void)({ const Value t127785 = P14_57117; ({ const Value t127786[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t127785, NM(203), SITE(86093), t127786, uint32_t(2)); }); });
(void)({ const Value t127787 = P14_57117; ({ const Value t127788[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W6_57119}; invoke(t127787, NM(203), SITE(86094), t127788, uint32_t(2)); }); });
{ double e_57121 = 0.0;
for (; (e_57121 < 6.0); (e_57121 = (e_57121 + 1.0))) {
{
double a2_57122 = ((-23.4) + (e_57121 * 8.0)); Value w_57123 = element(n3_57120, Jmod(num(({ Value t127790 = get(i_57115, NM(72), SITE(86095)); add(t127790, Value((e_57121 * 3.0))); })), 10.0));
(void)({ const Value t127791 = P14_57117; ({ const Value t127792[] = {Value(a2_57122), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t127793 = get(i_57115, NM(72), SITE(86096)); add(t127793, Value(e_57121)); }), made(SHAPE(413), {Value(0.85)})}; invoke(t127791, NM(214), SITE(86097), t127792, uint32_t(10)); }); });
(void)({ const Value t127794 = P14_57117; ({ const Value t127795[] = {Value((a2_57122 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t127794, NM(204), SITE(86098), t127795, uint32_t(5)); }); });
(void)({ const Value t127796[] = {K_57114, Q_57118, w_57123, Value((a2_57122 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_57123, SITE(86099)))))), ({ Value t127798 = listed({get(G.NEON2_1566, NM(1067), SITE(86100)), get(G.NEON2_1566, NM(1498), SITE(86101)), get(G.NEON2_1566, NM(864), SITE(86102)), get(G.NEON2_1566, NM(775), SITE(86103)), get(G.NEON2_1566, NM(25), SITE(86104)), get(G.NEON2_1566, NM(300), SITE(86105))}); element(t127798, Jmod(num(({ double t127797 = e_57121; add(Value(t127797), get(i_57115, NM(72), SITE(86106))); })), 6.0)); })}; call(G.neonText_1572, undefined, t127796, uint32_t(7)); });
}
} }
(void)({ const Value t127799[] = {P14_57117, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm_1452, undefined, t127799, uint32_t(5)); });
(void)({ const Value t127800[] = {P14_57117, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm_1452, undefined, t127800, uint32_t(5)); });
(void)({ const Value t127801[] = {K_57114, i_57115, Value((num(get(i_57115, NM(74), SITE(86107))) - 1.0)), listed({listed({Value((-20.0)), TX(1913), ({ Value t127802 = G.PAINT_1727; element(t127802, Jmod(num(get(i_57115, NM(72), SITE(86108))), 7.0)); })}), listed({Value((-13.0)), TX(1816), ({ Value t127803 = G.PAINT_1727; element(t127803, Jmod(num(add(get(i_57115, NM(72), SITE(86109)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1267), ({ Value t127804 = G.PAINT_1727; element(t127804, Jmod(num(add(get(i_57115, NM(72), SITE(86110)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(1914), ({ Value t127805 = G.PAINT_1727; element(t127805, Jmod(num(add(get(i_57115, NM(72), SITE(86111)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(927), TX(6988)})})}; call(G.cars2_1724, undefined, t127801, uint32_t(4)); });
(void)({ const Value t127806[] = {K_57114, i_57115, Value((num(get(i_57115, NM(74), SITE(86112))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(198), {TX(606), Value(1.0)})}), listed({Value(10.0), made(SHAPE(175), {Value((-1.0)), TX(308)})})})}; call(G.people3_1723, undefined, t127806, uint32_t(4)); });
return undefined;
}
// parade 62119
Value w9281(const Call& c) { Globals& G = *now_; (void)c;     Value K_57993 = c[0]; Value q2_57994 = c[1]; Value T4_57995 = c[2]; 
if (less(get(get(K_57993, NM(91), SITE(87579)), NM(69), SITE(87580)), Value(0.3), 1)) {
return undefined;
}
Value g_57996 = ({ const Value t130132[] = {K_57993, Value(60.0), Value(0.9), Value((num(({ const Value t130133 = T4_57995; ({ const Value t130134[] = {Value(1.0)}; invoke(t130133, NM(97), SITE(87581), t130134, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130132, uint32_t(4)); }); Value P14_57997 = f89(K_57993, T4_57995, undefined);
{ double e_57999 = 0.0;
for (; (e_57999 < 8.0); (e_57999 = (e_57999 + 1.0))) {
{
double X2_58000 = ({ Value t130137 = get(g_57996, NM(0), SITE(87582)); (num(t130137) - (({ Value t130136 = get(g_57996, NM(85), SITE(87583)); (num(t130136) * e_57999); }) * 1.7)); });
(void)({ const Value t130138 = K_57993; ({ const Value t130139[] = {add(get(q2_57994, NM(81), SITE(87584)), Value(X2_58000)), get(q2_57994, NM(74), SITE(87585)), ({ Obj* t130140 = object(7); copyInto(t130140, ({ const Value t130141 = K_57993; ({ const Value t130142[] = {({ Value t130143 = get(q2_57994, NM(78), SITE(87586)); add(t130143, Value(e_57999)); })}; invoke(t130141, NM(323), SITE(87587), t130142, uint32_t(1)); }); })); t130140->put(NM(85), get(g_57996, NM(85), SITE(87588))); t130140->put(NM(79), Value(({ double t130144 = (num(get(K_57993, NM(94), SITE(87589))) * 5.0); (t130144 + (double(i32(e_57999) & i32(1.0)) * 0.2)); }))); t130140->put(NM(102), ({ Value t130145 = listed({TX(7040), TX(7041)}); element(t130145, double(i32(e_57999) & i32(1.0))); })); t130140->put(NM(103), TX(1954)); t130140->put(NM(115), Value(1.0)); t130140->put(NM(116), TX(7042)); Value{t130140}; })}; invoke(t130138, NM(96), SITE(87590), t130139, uint32_t(3)); }); });
if ((Jmod(e_57999, 3.0) == 0.0)) {
{
(void)({ const Value t130146 = P14_57997; ({ const Value t130147[] = {listed({listed({listed({Value((X2_58000 + 0.3)), Value(0.9)}), listed({Value((X2_58000 + 0.3)), Value(3.2)})})}), get(P14_57997, NM(196), SITE(87591)), Value(1.0)}; invoke(t130146, NM(205), SITE(87592), t130147, uint32_t(3)); }); });
(void)({ const Value t130148 = P14_57997; ({ const Value t130149[] = {listed({listed({Value((X2_58000 + 0.3)), Value(3.2)}), listed({Value((X2_58000 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t130150 = (num(get(K_57993, NM(94), SITE(87593))) * 4.0); (t130150 + e_57999); })))))}), listed({Value((X2_58000 + 1.5)), Value(2.3)}), listed({Value((X2_58000 + 0.3)), Value(2.4)})}), ({ Value t130151 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t130151, double(i32((e_57999 / 3.0)) | i32(0.0))); })}; invoke(t130148, NM(203), SITE(87594), t130149, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_57999, 3.0) == 1.0)) {
(void)({ const Value t130152 = P14_57997; ({ const Value t130153[] = {Value(({ double t130154 = (X2_58000 + (0.1 * num(get(g_57996, NM(85), SITE(87595))))); (t130154 - (0.3 * double(less(get(g_57996, NM(85), SITE(87596)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t130152, NM(204), SITE(87597), t130153, uint32_t(5)); }); });
}
}
}
} }
Value X_57998 = ({ Value t130155 = get(g_57996, NM(0), SITE(87598)); add(t130155, Value((num(get(g_57996, NM(85), SITE(87599))) * 3.4))); });
{
double w_58001 = std::sin((num(get(K_57993, NM(94), SITE(87600))) * 3.0)); double a2_58002 = (0.3 * w_58001);
(void)({ const Value t130156 = P14_57997; ({ const Value t130157[] = {listed({listed({Value((num(X_57998) - 0.12)), Value(1.75)}), listed({Value(((num(X_57998) - 0.12) - a2_58002)), Value(0.0)}), listed({Value((num(add(X_57998, Value(0.02))) - a2_58002)), Value(0.0)}), listed({add(X_57998, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t130156, NM(203), SITE(87601), t130157, uint32_t(2)); }); });
(void)({ const Value t130158 = P14_57997; ({ const Value t130159[] = {listed({listed({Value((num(X_57998) - 0.1)), Value(1.75)}), listed({Value(((num(X_57998) - 0.02) + a2_58002)), Value(0.0)}), listed({add(add(X_57998, Value(0.12)), Value(a2_58002)), Value(0.0)}), listed({add(X_57998, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t130158, NM(203), SITE(87602), t130159, uint32_t(2)); }); });
(void)({ const Value t130160[] = {K_57993, get(q2_57994, NM(74), SITE(87603)), ({ const Value t130161 = P14_57997; ({ const Value t130162[] = {X_57998}; invoke(t130161, NM(76), SITE(87604), t130162, uint32_t(1)); }); }), ({ const Value t130163 = P14_57997; ({ const Value t130164[] = {Value(1.02)}; invoke(t130163, NM(198), SITE(87605), t130164, uint32_t(1)); }); }), add(get(q2_57994, NM(78), SITE(87606)), Value(21.0)), made(SHAPE(1524), {({ const Value t130165 = get(g_57996, NM(85), SITE(87607)); truthy(t130165) ? t130165 : Value(1.0); }), TX(940), TX(7043), TX(7044), made(SHAPE(1525), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_57993, NM(94), SITE(87608))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_1744, undefined, t130160, uint32_t(6)); });
(void)({ const Value t130166 = P14_57997; ({ const Value t130167[] = {Value((num(X_57998) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t130166, NM(204), SITE(87609), t130167, uint32_t(5)); }); });
(void)({ const Value t130168 = P14_57997; ({ const Value t130169[] = {Value((num(X_57998) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t130168, NM(204), SITE(87610), t130169, uint32_t(5)); }); });
}
return undefined;
}
// skaters 62153
Value w9284(const Call& c) { Globals& G = *now_; (void)c;     Value K_58012 = c[0]; Value q2_58013 = c[1]; Value T4_58014 = c[2]; 
Value P14_58015 = f89(K_58012, T4_58014, undefined);
for (Walk t130192(listed({Value((-1.0)), Value(1.0)})); t130192.next();) { Value d_58017 = t130192.now();
(void)({ const Value t130193 = P14_58015; ({ const Value t130194[] = {({ const Value t130195 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t130196[] = {Value(function(w9285, "", 1, {d_58017}, 2))}; invoke(t130195, NM(41), SITE(87626), t130196, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t130193, NM(203), SITE(87627), t130194, uint32_t(2)); }); });
}
Value g_58016 = ({ const Value t130197[] = {K_58012, Value(2.1), Value(2.4), ({ const Value t130198 = T4_58014; ({ const Value t130199[] = {Value(1.0)}; invoke(t130198, NM(97), SITE(87628), t130199, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t130197, uint32_t(4)); });
(void)({ const Value t130200 = P14_58015; ({ const Value t130201[] = {listed({listed({listed({Value((num(get(g_58016, NM(0), SITE(87629))) - 0.4)), Value(0.14)}), listed({add(get(g_58016, NM(0), SITE(87630)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T4_58014, NM(191), SITE(87631))))))}; invoke(t130200, NM(205), SITE(87632), t130201, uint32_t(3)); }); });
for (Walk t130202(listed({Value((-0.24)), Value(0.24)})); t130202.next();) { Value a2_58020 = t130202.now();
(void)({ const Value t130203 = P14_58015; ({ const Value t130204[] = {add(get(g_58016, NM(0), SITE(87633)), a2_58020), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t130203, NM(207), SITE(87634), t130204, uint32_t(5)); }); });
}
(void)({ const Value t130205[] = {K_58012, get(q2_58013, NM(74), SITE(87635)), ({ const Value t130206 = P14_58015; ({ const Value t130207[] = {get(g_58016, NM(0), SITE(87636))}; invoke(t130206, NM(76), SITE(87637), t130207, uint32_t(1)); }); }), ({ const Value t130208 = P14_58015; ({ const Value t130209[] = {Value(0.15)}; invoke(t130208, NM(198), SITE(87638), t130209, uint32_t(1)); }); }), get(q2_58013, NM(78), SITE(87639)), made(SHAPE(1527), {({ const Value t130210 = get(g_58016, NM(85), SITE(87640)); truthy(t130210) ? t130210 : Value(1.0); }), Value(0.88), Value(4.0), TX(2184), TX(985)})}; call(G.manAt_1744, undefined, t130205, uint32_t(6)); });
(void)({ const Value t130211[] = {K_58012, q2_58013, Value(5.6), made(SHAPE(1528), {Value((-1.0)), Value(0.85), TX(847)}), Value(1.0)}; call(G.one4_1743, undefined, t130211, uint32_t(5)); });
(void)({ const Value t130212[] = {K_58012, q2_58013, Value((-5.4)), made(SHAPE(1522), {Value(1.0), Value(0.86), TX(606)}), Value(2.0)}; call(G.one4_1743, undefined, t130212, uint32_t(5)); });
return undefined;
}
// night3 63781
Value w9434(const Call& c) { (void)c;     Value e_58913 = c[0]; 
return Value(less(get(e_58913, NM(179), SITE(89092)), Value(0.75), 1));
}
// h4 64331
Value f9477(double n3_59129, Value s2_59125) { Globals& G = *now_; 
return ({ const Value t132837[] = {s2_59125, Value(n3_59129)}; call(G.hash_29, undefined, t132837, uint32_t(2)); });
}
// sees 64682
Value w9530(const Call& c) { (void)c;     Value K_59293 = c[0]; Value X_59294 = c[1]; Value z_59295 = c[2]; 
Value x_59296 = ({ const Value t133078 = K_59293; ({ const Value t133079[] = {X_59294, z_59295}; invoke(t133078, NM(260), SITE(89241), t133079, uint32_t(2)); }); });
return Value((less(x_59296, Value((num(get(get(K_59293, NM(204), SITE(89242)), NM(0), SITE(89243))) - 60.0)), 1) && less(x_59296, add(get(K_59293, NM(264), SITE(89244)), Value(60.0)), 0)));
}
// function 64839
Value w9569(const Call& c) { (void)c;   const Value T4_59445 = c.fn->held_()[0];  Value o_59447 = c[0]; 
return ({ const Value t133297 = T4_59445; ({ const Value t133298[] = {o_59447}; invoke(t133297, NM(134), SITE(89376), t133298, uint32_t(1)); }); });
}
// nest 65534
Value w9667(const Call& c) { Globals& G = *now_; (void)c;     Value K_59952 = c[0]; Value i_59953 = c[1]; Value T4_59954 = c[2]; 
if (!truthy(({ const Value t134786[] = {K_59952, i_59953, Value((-9.0)), Value(9.0)}; call(G.wide2_1857, undefined, t134786, uint32_t(4)); }))) {
return undefined;
}
Value P14_59955 = ({ const Value t134787[] = {K_59952, i_59953, T4_59954}; call(G.at5_1856, undefined, t134787, uint32_t(3)); });
(void)({ Value t134790 = get(i_59953, NM(81), SITE(90335)); Value t134791 = get(i_59953, NM(74), SITE(90336)); double t134792 = (10.0 + (2.0 * num(({ const Value t134788 = T4_59954; ({ const Value t134789[] = {Value(1.0)}; invoke(t134788, NM(97), SITE(90337), t134789, uint32_t(1)); }); })))); Value t134793 = get(i_59953, NM(72), SITE(90338)); f2458(K_59952, TX(1829), t134790, t134791, Value(t134792), t134793, get(T4_59954, NM(197), SITE(90339)), undefined, undefined); });
(void)({ Value t134794 = get(T4_59954, NM(197), SITE(90340)); f2468(K_59952, P14_59955, t134794, (-0.9), 4.4, 2.7, 2.0, get(i_59953, NM(72), SITE(90341))); });
if (less(({ const Value t134795 = T4_59954; ({ const Value t134796[] = {Value(2.0)}; invoke(t134795, NM(97), SITE(90342), t134796, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t134797 = get(T4_59954, NM(197), SITE(90343)); f2468(K_59952, P14_59955, t134797, 3.0, 4.9, 1.3, 1.1, add(get(i_59953, NM(72), SITE(90344)), Value(1.0))); });
}
if (less(({ const Value t134798 = T4_59954; ({ const Value t134799[] = {Value(3.0)}; invoke(t134798, NM(97), SITE(90345), t134799, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t134800[] = {K_59952, ({ const Value t134801[] = {K_59952, get(i_59953, NM(72), SITE(90346)), Value(0.0)}; call(G.day10_1819, undefined, t134801, uint32_t(3)); }), Value(function(w9668, "", 0, {K_59952, i_59953}, 2))}; call(G.show_1821, undefined, t134800, uint32_t(3)); });
}
return undefined;
}
// function 65751
Value w9690(const Call& c) { (void)c;   const Value P14_60085 = c.fn->held_()[0]; const Value wood4_60080 = c.fn->held_()[1]; const Value T4_60079 = c.fn->held_()[2]; Box* e_60084 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t135290 = P14_60085; ({ const Value t135291[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_60080}; invoke(t135290, NM(204), SITE(90715), t135291, uint32_t(5)); }); });
{ double q2_60090 = 0.0;
for (; (q2_60090 < 6.0); (q2_60090 = (q2_60090 + 1.0))) {
{
Value c2_60091 = ({ const Value t135293 = T4_60079; ({ const Value t135294[] = {({ Value t135296 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(112.0), Value(160.0), Value(70.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t135296, Jmod(num(({ double t135295 = q2_60090; add(Value(t135295), e_60084->v); })), 6.0)); })}; invoke(t135293, NM(197), SITE(90716), t135294, uint32_t(1)); }); });
(void)({ const Value t135297 = P14_60085; ({ const Value t135298[] = {listed({listed({Value(((-1.8) + (q2_60090 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_60090 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_60090 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_60090 * 0.62))), Value(0.72)})}), c2_60091, Value(less(get(P14_60085, NM(191), SITE(90717)), Value(7.0), 1))}; invoke(t135297, NM(203), SITE(90718), t135298, uint32_t(3)); }); });
}
} }
return undefined;
}
// firewood 66818
Value w9781(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60504 = c[0]; 
const Value t136504 = S37_60504; needObject(t136504); Value P14_60505 = get(t136504, NM(601), SITE(91488)); Value mat5_60506 = get(t136504, NM(197), SITE(91489)); Value r_60507 = get(t136504, NM(97), SITE(91490)); Value K_60508 = get(t136504, NM(956), SITE(91491));
{ double e_60509 = 0.0;
for (; (e_60509 < 4.0); (e_60509 = (e_60509 + 1.0))) {
{
double x_60510 = ((-2.0) + (e_60509 * 0.92)); double y_60511 = ((e_60509 == 3.0) ? 0.5 : 0.0); double w_60512 = 0.8;
(void)({ const Value t136506 = P14_60505; ({ const Value t136507[] = {listed({listed({Value((x_60510 - (w_60512 / 2.0))), Value(y_60511)}), listed({Value(((x_60510 - (w_60512 / 2.0)) - 0.04)), Value((y_60511 + 0.5))}), listed({Value(((x_60510 + (w_60512 / 2.0)) + 0.04)), Value((y_60511 + 0.52))}), listed({Value((x_60510 + (w_60512 / 2.0))), Value(y_60511)})}), ({ const Value t136508[] = {listed({Value((142.0 + (10.0 * num(({ const Value t136509[] = {Value(e_60509)}; call(r_60507, undefined, t136509, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_60506, undefined, t136508, uint32_t(1)); })}; invoke(t136506, NM(203), SITE(91492), t136507, uint32_t(2)); }); });
if (truthy(get(S37_60504, NM(349), SITE(91493)))) {
{
Value l_60513 = Value(array());
{ double k_60514 = 0.0;
for (; (k_60514 < 5.0); (k_60514 = (k_60514 + 1.0))) {
(void)({ const Value t136511 = l_60513; ({ const Value t136512[] = {listed({listed({Value((x_60510 - (w_60512 / 2.0))), Value(((y_60511 + 0.08) + (k_60514 * 0.09)))}), listed({Value((x_60510 + (w_60512 / 2.0))), Value(((y_60511 + 0.1) + (k_60514 * 0.085)))})})}; invoke(t136511, NM(5), SITE(91494), t136512, uint32_t(1)); }); });
} }
(void)({ const Value t136513 = P14_60505; ({ const Value t136514[] = {l_60513, ({ const Value t136515[] = {S37_60504, Value(0.28)}; call(G.K__1885, undefined, t136515, uint32_t(2)); }), Value(0.7)}; invoke(t136513, NM(205), SITE(91495), t136514, uint32_t(3)); }); });
(void)({ const Value t136516 = P14_60505; ({ const Value t136517[] = {listed({listed({listed({Value((x_60510 - 0.2)), Value(y_60511)}), listed({Value((x_60510 - 0.2)), Value((y_60511 + 0.5))})}), listed({listed({Value((x_60510 + 0.22)), Value(y_60511)}), listed({Value((x_60510 + 0.22)), Value((y_60511 + 0.5))})})}), ({ const Value t136518[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_60506, undefined, t136518, uint32_t(1)); }), Value(1.1)}; invoke(t136516, NM(205), SITE(91496), t136517, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t136519 = S37_60504; ({ const Value t136520[] = {Value(function(w9782, "", 0, {P14_60505, mat5_60506}, 2))}; invoke(t136519, NM(1003), SITE(91497), t136520, uint32_t(1)); }); });
(void)({ const Value t136521 = S37_60504; ({ const Value t136522[] = {Value(function(w9783, "", 0, {K_60508, S37_60504}, 2))}; invoke(t136521, NM(1003), SITE(91498), t136522, uint32_t(1)); }); });
return undefined;
}
// mirrorOf 68232
Value w9894(const Call& c) { Globals& G = *now_; (void)c;     Value K_60978 = c[0]; Value x_60979 = c[1]; Value y_60980 = c[2]; Value w_60981 = c[3]; Value h4_60982 = c[4]; Value t137621 = c[5]; if (t137621.undef()) t137621 = Value(0.3); Value a2_60983 = t137621; 
const Value t137622 = K_60978; needObject(t137622); Value c2_60984 = get(t137622, NM(99), SITE(92119)); double r_60985 = (num(w_60981) / 2.0);
(void)(h4_60982 = Value(Jmax(1.0, num(h4_60982))));
(void)({ const Value t137627 = ({ const Value t137623 = K_60978; ({ const Value t137624[] = {({ const Value t137625 = K_60978; ({ const Value t137626[] = {get(get(K_60978, NM(190), SITE(92120)), NM(62), SITE(92121)), G.BLACK10_1908, Value(0.2)}; invoke(t137625, NM(189), SITE(92122), t137626, uint32_t(3)); }); }), a2_60983}; invoke(t137623, NM(188), SITE(92123), t137624, uint32_t(2)); }); }); set(c2_60984, NM(49), t137627, SITE(92124)); t137627; });
(void)({ const Value t137628 = c2_60984; invoke(t137628, NM(132), SITE(92125), nullptr, uint32_t(0)); });
(void)({ const Value t137629 = c2_60984; ({ const Value t137630[] = {Value((num(x_60979) - r_60985)), y_60980}; invoke(t137629, NM(139), SITE(92126), t137630, uint32_t(2)); }); });
(void)({ const Value t137631 = c2_60984; ({ const Value t137632[] = {Value((num(x_60979) - (r_60985 * 0.94))), add(y_60980, Value((num(h4_60982) * 0.9))), Value((num(x_60979) - (r_60985 * 0.62))), add(y_60980, h4_60982)}; invoke(t137631, NM(322), SITE(92127), t137632, uint32_t(4)); }); });
(void)({ const Value t137633 = c2_60984; ({ const Value t137634[] = {add(x_60979, Value((r_60985 * 0.62))), add(y_60980, h4_60982)}; invoke(t137633, NM(138), SITE(92128), t137634, uint32_t(2)); }); });
(void)({ const Value t137635 = c2_60984; ({ const Value t137636[] = {add(x_60979, Value((r_60985 * 0.94))), add(y_60980, Value((num(h4_60982) * 0.9))), add(x_60979, Value(r_60985)), y_60980}; invoke(t137635, NM(322), SITE(92129), t137636, uint32_t(4)); }); });
(void)({ const Value t137637 = c2_60984; invoke(t137637, NM(137), SITE(92130), nullptr, uint32_t(0)); });
(void)({ const Value t137638 = c2_60984; invoke(t137638, NM(134), SITE(92131), nullptr, uint32_t(0)); });
return undefined;
}
// pagoda 68306
Value w9900(const Call& c) { Globals& G = *now_; (void)c;     Value K_61046 = c[0]; Value i_61047 = c[1]; Value T4_61048 = c[2]; 
const Value t137784 = T4_61048; needObject(t137784); Value r_61049 = get(t137784, NM(97), SITE(92226)); double n3_61050 = (less(({ const Value t137785[] = {Value(1.0)}; call(r_61049, undefined, t137785, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_61051 = ({ Value t137787 = get(T4_61048, NM(191), SITE(92227)); (num(t137787) * (1.0 + (0.4 * num(({ const Value t137786[] = {Value(2.0)}; call(r_61049, undefined, t137786, uint32_t(1)); }))))); }); Value P14_61052 = ({ const Value t137788[] = {K_61046, get(T4_61048, NM(76), SITE(92228)), add(get(T4_61048, NM(33), SITE(92229)), Value(1.0)), Value(m3_61051), get(T4_61048, NM(195), SITE(92230))}; call(G.pen4_1916, undefined, t137788, uint32_t(5)); }); Value wall4_61053 = ({ const Value t137789 = T4_61048; ({ const Value t137790[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t137789, NM(197), SITE(92231), t137790, uint32_t(1)); }); }); Value roof4_61054 = ({ const Value t137791 = T4_61048; ({ const Value t137792[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t137791, NM(197), SITE(92232), t137792, uint32_t(1)); }); }); Value red_61055 = ({ const Value t137793 = T4_61048; ({ const Value t137794[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t137793, NM(197), SITE(92233), t137794, uint32_t(1)); }); }); const Value t137795 = K_61046; needObject(t137795); Value c2_61056 = get(t137795, NM(99), SITE(92234));
(void)({ const double t137796 = 0.9; set(c2_61056, NM(135), Value(t137796), SITE(92235)); t137796; });
(void)({ const Value t137797 = P14_61052; ({ const Value t137798[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t137799 = T4_61048; ({ const Value t137800[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t137799, NM(197), SITE(92236), t137800, uint32_t(1)); }); })}; invoke(t137797, NM(204), SITE(92237), t137798, uint32_t(5)); }); });
for (Walk t137801(listed({Value((-1.0)), Value(1.0)})); t137801.next();) { Value d_61059 = t137801.now();
{
(void)({ const Value t137802 = P14_61052; ({ const Value t137803[] = {Value(((num(d_61059) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall4_61053}; invoke(t137802, NM(204), SITE(92238), t137803, uint32_t(5)); }); });
(void)({ const Value t137804 = P14_61052; ({ const Value t137805[] = {listed({listed({Value(((num(d_61059) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_61059) * 15.0) - 5.0)), Value(3.1), Value(((num(d_61059) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_61059) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_61059) * 15.0) + 5.0)), Value(3.1), Value(((num(d_61059) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_61059) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_61059) * 15.0) - 5.4)), Value(2.7)})}), roof4_61054}; invoke(t137804, NM(456), SITE(92239), t137805, uint32_t(2)); }); });
}
}
Box* y_61057 = box(Value(1.2)); Box* w_61058 = box(Value(5.4));
{ double e_61060 = 0.0;
for (; (e_61060 < n3_61050); (e_61060 = (e_61060 + 1.0))) {
{
double h4_61061 = (3.0 - (e_61060 * 0.16));
(void)({ const Value t137807 = P14_61052; ({ const Value t137808[] = {Value((-num(w_61058->v))), y_61057->v, Value((num(w_61058->v) * 2.0)), Value(h4_61061), wall4_61053}; invoke(t137807, NM(204), SITE(92240), t137808, uint32_t(5)); }); });
(void)({ const Value t137809 = P14_61052; ({ const Value t137810[] = {Value(((-num(w_61058->v)) * 0.32)), add(y_61057->v, Value(0.2)), Value((num(w_61058->v) * 0.64)), Value((h4_61061 * 0.72)), ({ const Value t137811[] = {K_61046, ({ const Value t137812[] = {Value((20.0 + e_61060))}; call(r_61049, undefined, t137812, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t137811, uint32_t(3)); })}; invoke(t137809, NM(204), SITE(92241), t137810, uint32_t(5)); }); });
if ((m3_61051 > 2.0)) {
(void)({ const Value t137813 = P14_61052; ({ const Value t137814[] = {({ const Value t137815 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t137816[] = {Value(function(w9901, "", 1, {Value(reinterpret_cast<uint64_t>(w_61058), 0), Value(reinterpret_cast<uint64_t>(y_61057), 0), Value(h4_61061)}, 2))}; invoke(t137815, NM(41), SITE(92242), t137816, uint32_t(1)); }); }), red_61055, Value(Jmax(1.0, (0.2 * m3_61051)))}; invoke(t137813, NM(205), SITE(92243), t137814, uint32_t(3)); }); });
}
(void)({ const Value t137817 = P14_61052; ({ const Value t137818[] = {listed({listed({Value(((-num(w_61058->v)) - 2.2)), add(add(y_61057->v, Value(h4_61061)), Value(0.9))}), listed({Value(((-num(w_61058->v)) - 0.6)), add(add(y_61057->v, Value(h4_61061)), Value(0.1)), Value(((-num(w_61058->v)) + 0.5)), add(add(y_61057->v, Value(h4_61061)), Value(1.5))}), listed({Value((num(w_61058->v) - 0.5)), add(add(y_61057->v, Value(h4_61061)), Value(1.5))}), listed({add(w_61058->v, Value(0.6)), add(add(y_61057->v, Value(h4_61061)), Value(0.1)), add(w_61058->v, Value(2.2)), add(add(y_61057->v, Value(h4_61061)), Value(0.9))}), listed({add(w_61058->v, Value(0.8)), Value((num(add(y_61057->v, Value(h4_61061))) - 0.3))}), listed({Value(((-num(w_61058->v)) - 0.8)), Value((num(add(y_61057->v, Value(h4_61061))) - 0.3))})}), roof4_61054}; invoke(t137817, NM(456), SITE(92244), t137818, uint32_t(2)); }); });
(void)(y_61057->v = add(y_61057->v, Value((h4_61061 + 1.3))));
(void)(w_61058->v = Value((num(w_61058->v) * 0.84)));
}
} }
(void)({ const Value t137819 = P14_61052; ({ const Value t137820[] = {listed({listed({listed({Value(0.0), y_61057->v}), listed({Value(0.0), add(y_61057->v, Value(4.0))})})}), ({ const Value t137821 = T4_61048; ({ const Value t137822[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t137821, NM(197), SITE(92245), t137822, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_61051)))}; invoke(t137819, NM(205), SITE(92246), t137820, uint32_t(3)); }); });
(void)({ const Value t137823 = P14_61052; ({ const Value t137824[] = {Value(0.0), add(y_61057->v, Value(1.4)), Value(0.5), ({ const Value t137825 = T4_61048; ({ const Value t137826[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t137825, NM(197), SITE(92247), t137826, uint32_t(1)); }); })}; invoke(t137823, NM(207), SITE(92248), t137824, uint32_t(4)); }); });
if (less(get(get(K_61046, NM(190), SITE(92249)), NM(179), SITE(92250)), Value(0.01), 1)) {
{
(void)({ const Value t137827[] = {K_61046, ({ const Value t137828 = P14_61052; ({ const Value t137829[] = {Value(0.0)}; invoke(t137828, NM(76), SITE(92251), t137829, uint32_t(1)); }); }), ({ const Value t137830 = P14_61052; ({ const Value t137831[] = {Value((num(y_61057->v) * 0.5))}; invoke(t137830, NM(198), SITE(92252), t137831, uint32_t(1)); }); }), Value(((num(y_61057->v) * 0.6) * m3_61051)), G.WARM11_1907, Value((0.14 * num(get(get(K_61046, NM(190), SITE(92253)), NM(179), SITE(92254)))))}; call(G.glow2_1917, undefined, t137827, uint32_t(6)); });
}
}
return undefined;
}
// function 69674
Value w9989(const Call& c) { (void)c;     Value y_61920 = c[0]; 
return listed({listed({Value(2.1), y_61920}), listed({Value(6.0), y_61920})});
}
// function 69722
Value w9991(const Call& c) { (void)c;   const Value g_61926 = c.fn->held_()[0];   
return call(g_61926, undefined, nullptr, uint32_t(0));
}
// function 71185
Value w10081(const Call& c) { (void)c;     Value __62580 = c[0]; Value e_62581 = c[1]; 
return listed({Value(((-22.0) + (num(e_62581) * 4.4))), Value(2.0)});
}
// function 72982
Value w10232(const Call& c) { Globals& G = *now_; (void)c;   const double n3_63653 = num(c.fn->held_()[0]); const Value q2_63651 = c.fn->held_()[1]; const double dir_63654 = num(c.fn->held_()[2]); const Value u_63656 = c.fn->held_()[3]; const Value K_63650 = c.fn->held_()[4]; const Value T4_63652 = c.fn->held_()[5]; const bool run9_63655 = truthy(c.fn->held_()[6]); const Value f3_63658 = c.fn->held_()[7];   
{ double j_63659 = 0.0;
for (; (j_63659 < n3_63653); (j_63659 = (j_63659 + 1.0))) {
{
Value X_63660 = ({ Value t145505 = get(q2_63651, NM(81), SITE(97080)); add(t145505, Value((dir_63654 * (num(u_63656) - (j_63659 * 3.3))))); }); const Value t145507 = listOf(({ const Value t145506[] = {K_63650, X_63660, get(q2_63651, NM(74), SITE(97081))}; call(G.foot4_1958, undefined, t145506, uint32_t(3)); })); Value x_63661 = element(t145507, 0.0); Value y_63662 = element(t145507, 1.0); Value m3_63663 = element(t145507, 2.0); Value P14_63664 = ({ const Value t145508[] = {K_63650, x_63661, y_63662, m3_63663, get(T4_63652, NM(196), SITE(97082)), Value(dir_63654)}; call(G.pen4_1916, undefined, t145508, uint32_t(6)); }); double b_63665 = (run9_63655 ? (0.03 * std::sin(({ double t145509 = (num(u_63656) * 3.0); (t145509 + j_63659); }))) : 0.0); Value w_63666 = ({ Value t145511 = G.WOOL_2051; element(t145511, Jmod(double(i32(num(({ Value t145510 = get(q2_63651, NM(78), SITE(97083)); add(t145510, Value(j_63659)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t145512 = K_63650; ({ const Value t145513[] = {TX(958), X_63660, get(q2_63651, NM(74), SITE(97084)), made(SHAPE(1652), {Value(dir_63654), (run9_63655 ? Value(({ double t145514 = (num(u_63656) * 1.5); (t145514 + j_63659); })) : ({ 0.0; undefined; })), Value((run9_63655 ? 0.0 : (0.7 * double(i32(j_63659) & i32(1.0))))), ({ Value t145515 = get(K_63650, NM(94), SITE(97085)); add(t145515, Value(j_63659)); }), ({ Value t145517 = listed({TX(7319), TX(6111), TX(7320), TX(6663)}); element(t145517, Jmod(double(i32(num(({ Value t145516 = get(q2_63651, NM(78), SITE(97086)); add(t145516, Value(j_63659)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t145512, NM(914), SITE(97087), t145513, uint32_t(4)); }); });
(void)({ const Value t145518 = P14_63664; ({ const Value t145519[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_63665))}), listed({Value(0.26), Value((1.12 + b_63665))}), listed({Value(0.18), Value((0.74 + b_63665))})})}), ({ const Value t145520[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_63658, undefined, t145520, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_63663))))}; invoke(t145518, NM(205), SITE(97088), t145519, uint32_t(3)); }); });
(void)({ const Value t145521 = P14_63664; ({ const Value t145522[] = {Value(0.02), Value((2.12 + b_63665)), Value(0.13), ({ const Value t145523[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_63658, undefined, t145523, uint32_t(1)); })}; invoke(t145521, NM(207), SITE(97089), t145522, uint32_t(4)); }); });
(void)({ const Value t145524 = P14_63664; ({ const Value t145525[] = {listed({listed({Value((-0.4)), Value((1.04 + b_63665))}), listed({Value((-0.26)), Value((1.92 + b_63665))}), listed({Value(0.02), Value((2.02 + b_63665))}), listed({Value(0.24), Value((1.88 + b_63665))}), listed({Value(0.36), Value((1.1 + b_63665))})}), ({ const Value t145526[] = {w_63666}; call(f3_63658, undefined, t145526, uint32_t(1)); })}; invoke(t145524, NM(203), SITE(97090), t145525, uint32_t(2)); }); });
if (less(m3_63663, Value(4.0), 1)) {
(void)({ const Value t145527 = P14_63664; ({ const Value t145528[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_63665))}), listed({Value(0.34), Value((1.24 + b_63665))})}), listed({listed({Value((-0.36)), Value((1.36 + b_63665))}), listed({Value(0.32), Value((1.4 + b_63665))})})}), ({ const Value t145529[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_63658, undefined, t145529, uint32_t(1)); }), Value(1.0)}; invoke(t145527, NM(205), SITE(97091), t145528, uint32_t(3)); }); });
}
(void)({ const Value t145530[] = {K_63650, P14_63664, Value(0.03), Value((2.18 + b_63665))}; call(G.strawhat_2050, undefined, t145530, uint32_t(4)); });
}
} }
return undefined;
}
// to 74292
Value f10304(Value n3_63866, Value dry6_63867, double u_63868, Value l_63864, Value g_63863) { Globals& G = *now_; if (missing(u_63868)) u_63868 = 1.0; 
if (truthy(element(l_63864, n3_63866))) {
(void)({ const Value t145759 = ({ const Value t145758[] = {element(l_63864, n3_63866), dry6_63867, Value(((1.0 - num(g_63863)) * u_63868))}; call(G.rgb3_2059, undefined, t145758, uint32_t(3)); }); put(l_63864, n3_63866, t145759); t145759; });
}
return undefined;
}
// greens 74416
Value w10318(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63904 = c[0]; 
const Value t145884 = S37_63904; needObject(t145884); Value P14_63905 = get(t145884, NM(601), SITE(97238)); Value mat5_63906 = get(t145884, NM(197), SITE(97239)); Value K_63907 = get(t145884, NM(956), SITE(97240));
(void)({ const Value t145885 = P14_63905; ({ const Value t145886[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t145887[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_63906, undefined, t145887, uint32_t(1)); })}; invoke(t145885, NM(203), SITE(97241), t145886, uint32_t(2)); }); });
(void)({ const Value t145888 = S37_63904; ({ const Value t145889[] = {Value(function(w10319, "", 0, {S37_63904, K_63907}, 2))}; invoke(t145888, NM(1003), SITE(97242), t145889, uint32_t(1)); }); });
(void)({ const Value t145890[] = {S37_63904, listed({Value((-0.4))})}; call(G.buyers2_2093, undefined, t145890, uint32_t(2)); });
return undefined;
}
// r 74794
Value f10372(double n3_64112, Value sd_64101, Box* f3_64107, Box* e_64108) { Globals& G = *now_; 
return ({ const Value t146544[] = {sd_64101, ({ double t146545 = (num(f3_64107->v) * 20.0); add(Value(t146545), e_64108->v); }), Value(n3_64112)}; call(G.hash_29, undefined, t146544, uint32_t(3)); });
}
// ridge4 74842
Value w10385(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64140 = c[0]; Value k_64141 = c[1]; Value X_64142 = c[2]; Value a2_64143 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t146559[] = {sd_64140, k_64141, Value((num(X_64142) / num(a2_64143)))}; call(G.noise_30, undefined, t146559, uint32_t(3)); })), 0.16)));
}
// function 76789
Value w10513(const Call& c) { (void)c;     Value x_64811 = c[0]; 
return listed({listed({x_64811, Value(19.6)}), listed({x_64811, Value(22.0)})});
}
// parrothead 77358
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_65214 = c[0]; Value q2_65215 = c[1]; Value T4_65216 = c[2]; 
Value P14_65217 = ({ const Value t149511[] = {K_65214, T4_65216}; call(G.small5_2154, undefined, t149511, uint32_t(2)); }); Value s2_65218 = get(q2_65215, NM(78), SITE(99359)); const Value t149512 = listOf(listed({Value(0.0), Value(0.0)})); Value x_65219 = element(t149512, 0.0); Value y_65220 = element(t149512, 1.0);
(void)({ x_65219; undefined; });
(void)({ y_65220; undefined; });
(void)({ const Value t149513[] = {K_65214, P14_65217, Value(1.4), Value(2.4), ({ const Value t149514 = T4_65216; ({ const Value t149515[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t149514, NM(134), SITE(99360), t149515, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2190, undefined, t149513, uint32_t(6)); });
(void)({ const Value t149516 = K_65214; ({ const Value t149517[] = {get(q2_65215, NM(81), SITE(99361)), get(q2_65215, NM(74), SITE(99362)), ({ Obj* t149518 = object(6); copyInto(t149518, ({ const Value t149519 = K_65214; ({ const Value t149520[] = {s2_65218}; invoke(t149519, NM(323), SITE(99363), t149520, uint32_t(1)); }); })); t149518->put(NM(84), TX(847)); t149518->put(NM(10), TX(606)); t149518->put(NM(102), TX(7519)); t149518->put(NM(115), Value(2.0)); t149518->put(NM(116), TX(7343)); Value{t149518}; })}; invoke(t149516, NM(96), SITE(99364), t149517, uint32_t(3)); }); });
(void)({ const Value t149521 = P14_65217; ({ const Value t149522[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t149523 = T4_65216; ({ const Value t149524[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t149523, NM(134), SITE(99365), t149524, uint32_t(1)); }); })}; invoke(t149521, NM(204), SITE(99366), t149522, uint32_t(5)); }); });
double a2_65221 = (-0.3); double h4_65222 = 1.2;
(void)({ const Value t149525 = P14_65217; ({ const Value t149526[] = {listed({listed({Value((a2_65221 - 0.1)), Value(h4_65222)}), listed({Value((a2_65221 - 0.34)), Value((h4_65222 - 0.34))}), listed({Value(a2_65221), Value((h4_65222 + 0.06))}), listed({Value((a2_65221 + 0.06)), Value((h4_65222 + 0.26))}), listed({Value((a2_65221 + 0.16)), Value((h4_65222 + 0.16))}), listed({Value((a2_65221 + 0.08)), Value((h4_65222 - 0.02))})}), ({ const Value t149527 = T4_65216; ({ const Value t149528[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t149527, NM(134), SITE(99367), t149528, uint32_t(1)); }); })}; invoke(t149525, NM(203), SITE(99368), t149526, uint32_t(2)); }); });
(void)({ const Value t149529 = P14_65217; ({ const Value t149530[] = {listed({listed({Value((a2_65221 - 0.14)), Value((h4_65222 - 0.02))}), listed({Value((a2_65221 - 0.4)), Value((h4_65222 - 0.4))}), listed({Value((a2_65221 - 0.02)), Value(h4_65222)})}), ({ const Value t149531 = T4_65216; ({ const Value t149532[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t149531, NM(134), SITE(99369), t149532, uint32_t(1)); }); }), Value(false)}; invoke(t149529, NM(203), SITE(99370), t149530, uint32_t(3)); }); });
return undefined;
}
// pinkbird 77385
Value w10564(const Call& c) { Globals& G = *now_; (void)c;     Value K_65237 = c[0]; Value q2_65238 = c[1]; Value T4_65239 = c[2]; 
Value P14_65240 = ({ const Value t149570[] = {K_65237, T4_65239}; call(G.small5_2154, undefined, t149570, uint32_t(2)); });
for (Walk t149571(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t149571.next();) { const Value t149572 = listOf(t149571.now()); Value a2_65241 = element(t149572, 0.0); Value d_65242 = element(t149572, 1.0);
{
(void)({ const Value t149573 = P14_65240; ({ const Value t149574[] = {listed({listed({listed({a2_65241, Value(0.0)}), listed({a2_65241, Value(0.55)})}), listed({listed({add(a2_65241, Value((0.08 * num(d_65242)))), Value(0.0)}), listed({add(a2_65241, Value((0.08 * num(d_65242)))), Value(0.55)})})}), get(T4_65239, NM(196), SITE(99409)), Value(0.9)}; invoke(t149573, NM(205), SITE(99410), t149574, uint32_t(3)); }); });
(void)({ const Value t149575 = P14_65240; ({ const Value t149576[] = {listed({listed({Value((num(a2_65241) - (0.36 * num(d_65242)))), Value(0.72)}), listed({Value((num(a2_65241) - (0.1 * num(d_65242)))), Value(0.45), add(a2_65241, Value((0.2 * num(d_65242)))), Value(0.58)}), listed({add(a2_65241, Value((0.32 * num(d_65242)))), Value(0.8), add(a2_65241, Value((0.16 * num(d_65242)))), Value(0.98)}), listed({add(a2_65241, Value((0.06 * num(d_65242)))), Value(1.14), add(a2_65241, Value((0.24 * num(d_65242)))), Value(1.16)}), listed({add(a2_65241, Value((0.4 * num(d_65242)))), Value(1.12), add(a2_65241, Value((0.36 * num(d_65242)))), Value(0.98)}), listed({add(a2_65241, Value((0.3 * num(d_65242)))), Value(1.28), add(a2_65241, Value((0.12 * num(d_65242)))), Value(1.24)}), listed({Value((num(a2_65241) - (0.04 * num(d_65242)))), Value(1.12), add(a2_65241, Value((0.1 * num(d_65242)))), Value(0.9)}), listed({a2_65241, Value(0.84), Value((num(a2_65241) - (0.36 * num(d_65242)))), Value(0.72)})}), ({ const Value t149577 = T4_65239; ({ const Value t149578[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t149577, NM(134), SITE(99411), t149578, uint32_t(1)); }); })}; invoke(t149575, NM(456), SITE(99412), t149576, uint32_t(2)); }); });
}
}
return undefined;
}
// kayaks 77437
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_65273 = c[0]; Value q2_65274 = c[1]; Value T4_65275 = c[2]; 
{ double j_65276 = 0.0;
for (; (j_65276 < 2.0); (j_65276 = (j_65276 + 1.0))) {
{
Value z_65277 = ({ Value t149687 = get(q2_65274, NM(74), SITE(99491)); add(t149687, Value((j_65276 * 9.0))); }); double m3_65278 = ({ Value t149688 = get(K_65273, NM(154), SITE(99492)); (num(t149688) / num(add(z_65277, get(K_65273, NM(249), SITE(99493))))); }); Value X_65279 = ({ Value t149694 = get(q2_65274, NM(81), SITE(99494)); add(t149694, element(({ const Value t149689[] = {Value(({ Value t149693 = ({ Value t149692 = get(K_65273, NM(94), SITE(99495)); add(t149692, Value((num(({ const Value t149690 = T4_65275; ({ const Value t149691[] = {Value(1.0)}; invoke(t149690, NM(97), SITE(99496), t149691, uint32_t(1)); }); })) * 60.0))); }); (num(t149693) - (j_65276 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2186, undefined, t149689, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t149695 = get(K_65273, NM(62), SITE(99497)); ({ const Value t149696[] = {X_65279, z_65277}; invoke(t149695, NM(6), SITE(99498), t149696, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_65280 = ({ const Value t149697[] = {K_65273, ({ const Value t149698 = K_65273; ({ const Value t149699[] = {X_65279, z_65277}; invoke(t149698, NM(260), SITE(99499), t149699, uint32_t(2)); }); }), ({ const Value t149700 = K_65273; ({ const Value t149701[] = {Value(0.0), z_65277}; invoke(t149700, NM(261), SITE(99500), t149701, uint32_t(2)); }); }), Value(m3_65278), get(T4_65275, NM(196), SITE(99501))}; call(G.pen4_1916, undefined, t149697, uint32_t(5)); }); double s2_65281 = std::sin(({ double t149702 = (num(get(K_65273, NM(94), SITE(99502))) * 2.2); (t149702 + j_65276); }));
(void)({ const Value t149703 = P14_65280; ({ const Value t149704[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t149705 = T4_65275; ({ const Value t149706[] = {(truthy(j_65276) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t149705, NM(134), SITE(99503), t149706, uint32_t(1)); }); })}; invoke(t149703, NM(456), SITE(99504), t149704, uint32_t(2)); }); });
(void)({ const Value t149707 = P14_65280; ({ const Value t149708[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t149709 = T4_65275; ({ const Value t149710[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t149709, NM(134), SITE(99505), t149710, uint32_t(1)); }); }), Value(false)}; invoke(t149707, NM(204), SITE(99506), t149708, uint32_t(6)); }); });
(void)({ const Value t149711 = P14_65280; ({ const Value t149712[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t149713 = T4_65275; ({ const Value t149714[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t149713, NM(134), SITE(99507), t149714, uint32_t(1)); }); }), Value(false)}; invoke(t149711, NM(207), SITE(99508), t149712, uint32_t(5)); }); });
(void)({ const Value t149715 = P14_65280; ({ const Value t149716[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_65281)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_65281)))})})}), get(T4_65275, NM(196), SITE(99509)), Value(1.2)}; invoke(t149715, NM(205), SITE(99510), t149716, uint32_t(3)); }); });
}
} }
return undefined;
}
// levOf 78229
Value w10647(const Call& c) { (void)c;     Value K_65706 = c[0]; Value X_65707 = c[1]; 
return ({ Value t150826 = ({ const Value t150823 = ({ const Value t150822 = ({ Value t150815; t150815 = ({ const Value t150817 = get(({ Value t150816 = get(K_65706, NM(344), SITE(100218)); element(t150816, get(K_65706, NM(345), SITE(100219))); }), NM(394), SITE(100220)); if (t150817.none()) goto L150814; get(t150817, NM(395), SITE(100221)); }); L150814: t150815; }); truthy(t150822) ? t150822 : ({ Value t150819; t150819 = ({ const Value t150821 = get(({ Value t150820 = get(K_65706, NM(344), SITE(100222)); element(t150820, get(K_65706, NM(347), SITE(100223))); }), NM(394), SITE(100224)); if (t150821.none()) goto L150818; get(t150821, NM(395), SITE(100225)); }); L150818: t150819; }); }); truthy(t150823) ? t150823 : Value(0.0); }); add(t150826, Value(Jmax(0.0, (num(({ const Value t150824 = get(K_65706, NM(90), SITE(100226)); ({ const Value t150825[] = {X_65707}; invoke(t150824, NM(338), SITE(100227), t150825, uint32_t(1)); }); })) - 5.5)))); });
}
// function 80126
Value w10788(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66703 = c.fn->held_()[0]; const double dir_66705 = num(c.fn->held_()[1]); const Value u_66706 = c.fn->held_()[2]; const Value K_66702 = c.fn->held_()[3]; const Value T4_66704 = c.fn->held_()[4];   
{ double e_66708 = 0.0;
for (; (e_66708 < 5.0); (e_66708 = (e_66708 + 1.0))) {
{
Value X_66709 = ({ Value t154065 = get(q2_66703, NM(81), SITE(101964)); add(t154065, Value((dir_66705 * (num(u_66706) - (e_66708 * 1.5))))); }); const Value t154067 = listOf(({ const Value t154066[] = {K_66702, X_66709, get(q2_66703, NM(74), SITE(101965))}; call(G.foot4_1958, undefined, t154066, uint32_t(3)); })); Value x_66710 = element(t154067, 0.0); Value y_66711 = element(t154067, 1.0); Value m3_66712 = element(t154067, 2.0); Value P14_66713 = ({ const Value t154068[] = {K_66702, x_66710, y_66711, m3_66712, get(T4_66704, NM(196), SITE(101966)), Value(dir_66705)}; call(G.pen4_1916, undefined, t154068, uint32_t(6)); }); Value f3_66714 = get(T4_66704, NM(134), SITE(101967));
(void)({ const Value t154069 = K_66702; ({ const Value t154070[] = {X_66709, get(q2_66703, NM(74), SITE(101968)), ({ Obj* t154071 = object(5); copyInto(t154071, ({ const Value t154072 = K_66702; ({ const Value t154073[] = {({ Value t154074 = get(q2_66703, NM(78), SITE(101969)); add(t154074, Value(e_66708)); })}; invoke(t154072, NM(323), SITE(101970), t154073, uint32_t(1)); }); })); t154071->put(NM(102), TX(7598)); t154071->put(NM(103), TX(413)); t154071->put(NM(85), Value(dir_66705)); t154071->put(NM(79), Value((num(u_66706) * 4.0))); Value{t154071}; })}; invoke(t154069, NM(96), SITE(101971), t154070, uint32_t(3)); }); });
(void)({ const Value t154075 = P14_66713; ({ const Value t154076[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t154077[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_66714, undefined, t154077, uint32_t(1)); })}; invoke(t154075, NM(203), SITE(101972), t154076, uint32_t(2)); }); });
(void)({ const Value t154078 = P14_66713; ({ const Value t154079[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t154080[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_66714, undefined, t154080, uint32_t(1)); }), Value(false)}; invoke(t154078, NM(204), SITE(101973), t154079, uint32_t(6)); }); });
if (truthy(e_66708)) {
(void)({ const Value t154081 = P14_66713; ({ const Value t154082[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t154083[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_66714, undefined, t154083, uint32_t(1)); }), Value(1.4)}; invoke(t154081, NM(205), SITE(101974), t154082, uint32_t(3)); }); });
} else {
{
(void)({ const Value t154084 = P14_66713; ({ const Value t154085[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t154086[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_66714, undefined, t154086, uint32_t(1)); })}; invoke(t154084, NM(204), SITE(101975), t154085, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// kindOf3 80331
Value w10804(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66808 = c[0]; Value b_66809 = c[1]; 
Value h4_66810 = ({ const Value t154328[] = {sd_66808, Value(2700.0), b_66809}; call(G.hash_29, undefined, t154328, uint32_t(3)); });
return ((f10805(b_66809, sd_66808) && !f10805(Value((num(b_66809) - 1.0)), sd_66808)) ? TX(7604) : (less(h4_66810, Value(0.5), 0) ? TX(1912) : ((less(h4_66810, Value(0.74), 0) || f10805(b_66809, sd_66808)) ? TX(83) : TX(1912))));
}
// locksNear 81566
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value w_67056 = c[0]; Value a2_67057 = c[1]; Value b_67058 = c[2]; 
Value out7_67059 = Value(array());
Value was_67060 = null;
for (Walk t154739(listed({a2_67057, Value((num(add(a2_67057, b_67058)) / 2.0)), b_67058})); t154739.next();) { Value s2_67061 = t154739.now();
{
Value l_67062 = ({ const Value t154740[] = {w_67056, s2_67061}; call(G.spot2_2321, undefined, t154740, uint32_t(2)); });
if (truthy(({ const Value t154741 = l_67062; !truthy(t154741) ? t154741 : Value(!equal(l_67062, was_67060)); }))) {
{
for (Walk t154742(l_67062); t154742.next();) { Value q2_67063 = t154742.now();
if (((less(get(q2_67063, NM(169), SITE(102395)), a2_67057, 1) && less(get(q2_67063, NM(100), SITE(102396)), b_67058, 0)) && !truthy(({ const Value t154743 = out7_67059; ({ const Value t154744[] = {q2_67063}; invoke(t154743, NM(241), SITE(102397), t154744, uint32_t(1)); }); })))) {
(void)({ const Value t154745 = out7_67059; ({ const Value t154746[] = {q2_67063}; invoke(t154745, NM(5), SITE(102398), t154746, uint32_t(1)); }); });
}
}
}
}
(void)(was_67060 = l_67062);
}
}
return out7_67059;
}
// mixc2 81936
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67193 = c[0]; Value b_67194 = c[1]; Value t_67195 = c[2]; 
return listed({({ const Value t154950[] = {element(a2_67193, 0.0), element(b_67194, 0.0), t_67195}; call(G.mix_26, undefined, t154950, uint32_t(3)); }), ({ const Value t154951[] = {element(a2_67193, 1.0), element(b_67194, 1.0), t_67195}; call(G.mix_26, undefined, t154951, uint32_t(3)); }), ({ const Value t154952[] = {element(a2_67193, 2.0), element(b_67194, 2.0), t_67195}; call(G.mix_26, undefined, t154952, uint32_t(3)); })});
}
// on 81958
Value w10947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_67201 = c[0]; Value t154959 = c[1]; if (t154959.undef()) t154959 = Value(1.0); Value a2_67202 = t154959; Value t154960 = c[2]; if (t154960.undef()) t154960 = Value(0.3); Value idle5_67203 = t154960; 
return ({ const Value t154961[] = {(truthy(get(self, NM(86), SITE(102573))) ? v_67201 : ({ const Value t154962[] = {G.GLASS3_2366, v_67201, idle5_67203}; call(G.mixc2_2356, undefined, t154962, uint32_t(3)); })), a2_67202}; call(G.css2_2355, undefined, t154961, uint32_t(2)); });
}
// win2 82432
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67522 = c[0]; Value x_67523 = c[1]; Value y_67524 = c[2]; Value w_67525 = c[3]; Value h4_67526 = c[4]; Value t155550 = c[5]; if (t155550.undef()) t155550 = G.WARM17_2357; Value tint4_67527 = t155550; Value t155551 = c[6]; if (t155551.undef()) t155551 = Value(1.0); Value on13_67528 = t155551; Value t155552 = c[7]; if (t155552.undef()) t155552 = Value(1.0); Value bars5_67529 = t155552; 
(void)({ const Value t155553 = B8_67522; ({ const Value t155554[] = {Value((num(x_67523) - 0.08)), Value((num(y_67524) - 0.08)), add(w_67525, Value(0.16)), add(h4_67526, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t155553, NM(204), SITE(102844), t155554, uint32_t(6)); }); });
(void)({ const Value t155555 = B8_67522; ({ const Value t155556[] = {x_67523, y_67524, w_67525, h4_67526, (truthy(on13_67528) ? ({ const Value t155557 = B8_67522; ({ const Value t155558[] = {tint4_67527, Value(0.95), Value(0.34)}; invoke(t155557, NM(171), SITE(102845), t155558, uint32_t(3)); }); }) : ({ const Value t155559[] = {B8_67522, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2383, undefined, t155559, uint32_t(3)); })), Value(0.4)}; invoke(t155555, NM(204), SITE(102846), t155556, uint32_t(6)); }); });
if (truthy(bars5_67529)) {
{
(void)({ const Value t155560 = B8_67522; ({ const Value t155561[] = {listed({listed({add(x_67523, Value((num(w_67525) / 2.0))), y_67524}), listed({add(x_67523, Value((num(w_67525) / 2.0))), add(y_67524, h4_67526)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t155560, NM(195), SITE(102847), t155561, uint32_t(3)); }); });
(void)({ const Value t155562 = B8_67522; ({ const Value t155563[] = {listed({listed({x_67523, add(y_67524, Value((num(h4_67526) * 0.6)))}), listed({add(x_67523, w_67525), add(y_67524, Value((num(h4_67526) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t155562, NM(195), SITE(102848), t155563, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t155564 = get(B8_67522, NM(86), SITE(102849)); !truthy(t155564) ? t155564 : on13_67528; }))) {
(void)({ const Value t155565 = B8_67522; ({ const Value t155566[] = {add(x_67523, Value((num(w_67525) / 2.0))), add(y_67524, Value((num(h4_67526) / 2.0))), Value((num(w_67525) * 1.3)), tint4_67527, Value(0.18)}; invoke(t155565, NM(280), SITE(102850), t155566, uint32_t(5)); }); });
}
return undefined;
}
// frisbee 82951
Value w11066(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67832 = c[0]; 
if ((!truthy(get(E2_67832, NM(223), SITE(103221))) || less(get(E2_67832, NM(891), SITE(103222)), Value(0.3), 0))) {
return undefined;
}
double T4_67833 = 3.4; Value b_67834 = ({ const Value t156329[] = {({ Value t156332 = get(E2_67832, NM(93), SITE(103223)); add(t156332, Value((4.0 * num(({ const Value t156330 = E2_67832; ({ const Value t156331[] = {Value(5.0)}; invoke(t156330, NM(97), SITE(103224), t156331, uint32_t(1)); }); }))))); }), Value(T4_67833)}; call(G.flight2_2399, undefined, t156329, uint32_t(2)); }); double l_67835 = double(i32(num(get(b_67834, NM(86), SITE(103225)))) & i32(1.0)); Value u_67836 = (truthy(l_67835) ? Value((1.0 - num(get(b_67834, NM(818), SITE(103226))))) : get(b_67834, NM(818), SITE(103227)));
(void)({ const Value t156333 = E2_67832; ({ const Value t156334[] = {Value(1.0), Value((-4.0)), made(SHAPE(1691), {(truthy(l_67835) ? TX(771) : TX(916)), Value(1.0), Value(0.0)})}; invoke(t156333, NM(877), SITE(103228), t156334, uint32_t(3)); }); });
(void)({ const Value t156335 = E2_67832; ({ const Value t156336[] = {Value(2.0), Value(4.0), made(SHAPE(1691), {(truthy(l_67835) ? TX(916) : TX(771)), Value((-1.0)), Value(0.0)})}; invoke(t156335, NM(877), SITE(103229), t156336, uint32_t(3)); }); });
Value x_67837 = ({ const Value t156337 = get(E2_67832, NM(601), SITE(103230)); ({ const Value t156338[] = {({ const Value t156339[] = {Value((-3.6)), Value(3.6), u_67836}; call(G.mix_26, undefined, t156339, uint32_t(3)); })}; invoke(t156337, NM(76), SITE(103231), t156338, uint32_t(1)); }); }); Value y_67838 = ({ const Value t156340 = get(E2_67832, NM(601), SITE(103232)); ({ const Value t156341[] = {Value((1.3 + (num(get(b_67834, NM(155), SITE(103233))) * 0.34)))}; invoke(t156340, NM(198), SITE(103234), t156341, uint32_t(1)); }); }); Value c2_67839 = get(get(E2_67832, NM(956), SITE(103235)), NM(99), SITE(103236));
(void)({ const Value t156342 = c2_67839; invoke(t156342, NM(132), SITE(103237), nullptr, uint32_t(0)); });
(void)({ const Value t156343 = c2_67839; ({ const Value t156344[] = {x_67837, y_67838, Value((0.2 * num(get(E2_67832, NM(191), SITE(103238))))), Value((0.06 * num(get(E2_67832, NM(191), SITE(103239))))), Value(0.12), Value(0.0), Value(G.TAU43_2375)}; invoke(t156343, NM(133), SITE(103240), t156344, uint32_t(7)); }); });
(void)({ const Value t156347 = ({ const Value t156345 = E2_67832; ({ const Value t156346[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t156345, NM(199), SITE(103241), t156346, uint32_t(1)); }); }); set(c2_67839, NM(49), t156347, SITE(103242)); t156347; });
(void)({ const Value t156348 = c2_67839; invoke(t156348, NM(134), SITE(103243), nullptr, uint32_t(0)); });
return undefined;
}
// function 83149
Value w11089(const Call& c) { Globals& G = *now_; (void)c;     Value e_67926 = c[0]; 
return Value(!truthy(({ const Value t156576 = G.ONCE_2406; ({ const Value t156577[] = {element(e_67926, 0.0)}; invoke(t156576, NM(241), SITE(103405), t156577, uint32_t(1)); }); })));
}
// domePlace 83294
Value w11108(const Call& c) { Globals& G = *now_; (void)c;     Value w_67983 = c[0]; Value d_67984 = c[1]; 
return ({ const Value t156639[] = {w_67983, add(TX(5382), Value(Jround(num(get(d_67984, NM(81), SITE(103451)))))), Value(function(w11109, "", 0, {d_67984, w_67983}, 2))}; call(G.remember_2420, undefined, t156639, uint32_t(3)); });
}
// r 83627
Value f11121(double i_68009, Value sd_68004) { Globals& G = *now_; 
return ({ const Value t156670[] = {sd_68004, Value(80.0), Value(i_68009)}; call(G.hash_29, undefined, t156670, uint32_t(3)); });
}
// seen 85411
Value w11179(const Call& c) { Globals& G = *now_; (void)c;     Value K_68158 = c[0]; 
return ({ const Value t156939 = ({ const Value t156938[] = {get(K_68158, NM(90), SITE(103682)), Value((num(get(K_68158, NM(88), SITE(103683))) - 30.0)), add(get(K_68158, NM(89), SITE(103684)), Value(30.0))}; call(G.locksNear_2323, undefined, t156938, uint32_t(3)); }); ({ const Value t156940[] = {Value(function(w11180, "", 1, {K_68158}, 2))}; invoke(t156939, NM(4), SITE(103685), t156940, uint32_t(1)); }); });
}
// function 85524
Value w11191(const Call& c) { (void)c;     Value p_68220 = c[0]; 
return ({ const Value t157124 = p_68220; ({ const Value t157125[] = {Value(0.0), Value(4.0)}; invoke(t157124, NM(187), SITE(103758), t157125, uint32_t(2)); }); });
}
// function 86076
Value w11218(const Call& c) { (void)c;   const Value l_68325 = c.fn->held_()[0]; Box* i_68326 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_68327 = c[0]; Value j_68328 = c[1]; 
return ({ const Value t157340 = l_68325; ({ const Value t157341[] = {({ Obj* t157342 = object(3); copyInto(t157342, w_68327); t157342->put(NM(167), glue({TX(7757), i_68326->v, TX(470), j_68328})); t157342->put(NM(229), Value(function(w11219, "paint", 1, {w_68327}, 2))); Value{t157342}; })}; invoke(t157340, NM(5), SITE(103855), t157341, uint32_t(1)); }); });
}
// cablelayer 86426
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K_68526 = c[0]; Value q2_68527 = c[1]; Value T4_68528 = c[2]; 
Value P14_68529 = ({ const Value t157954[] = {K_68526, T4_68528}; call(G.small7_2575, undefined, t157954, uint32_t(2)); }); Value f3_68530 = get(T4_68528, NM(134), SITE(104249));
(void)({ const Value t157955 = T4_68528; ({ const Value t157956[] = {get(T4_68528, NM(0), SITE(104250)), get(T4_68528, NM(33), SITE(104251)), Value(2.0)}; invoke(t157955, NM(281), SITE(104252), t157956, uint32_t(3)); }); });
(void)({ const Value t157957 = P14_68529; ({ const Value t157958[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t157957, NM(205), SITE(104253), t157958, uint32_t(3)); }); });
(void)({ const Value t157959 = P14_68529; ({ const Value t157960[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t157961[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_68530, undefined, t157961, uint32_t(1)); }), Value(true)}; invoke(t157959, NM(207), SITE(104254), t157960, uint32_t(5)); }); });
(void)({ const Value t157962 = P14_68529; ({ const Value t157963[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t157964[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_68530, undefined, t157964, uint32_t(1)); }), Value(true)}; invoke(t157962, NM(207), SITE(104255), t157963, uint32_t(5)); }); });
(void)({ const Value t157965 = P14_68529; ({ const Value t157966[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t157965, NM(205), SITE(104256), t157966, uint32_t(3)); }); });
(void)({ const Value t157967[] = {K_68526, Value(({ double t157969 = (num(get(q2_68527, NM(81), SITE(104257))) - 3.4); (t157969 - (0.8 * std::sin(num(({ double t157968 = (num(get(K_68526, NM(94), SITE(104258))) * 0.2); add(Value(t157968), get(q2_68527, NM(78), SITE(104259))); }))))); })), get(q2_68527, NM(74), SITE(104260)), made(SHAPE(1728), {Value((-1.0)), TX(608), ({ Value t157970 = G.HUE_2583; element(t157970, double(i32(num(get(q2_68527, NM(78), SITE(104261)))) & i32(3.0))); })})}; call(G.who_2584, undefined, t157967, uint32_t(4)); });
(void)({ const Value t157971[] = {K_68526, add(get(q2_68527, NM(81), SITE(104262)), Value(2.2)), get(q2_68527, NM(74), SITE(104263)), made(SHAPE(1729), {Value((-1.0)), element(G.HUE_2583, 2.0)})}; call(G.who_2584, undefined, t157971, uint32_t(4)); });
return undefined;
}
// function 88439
Value w11414(const Call& c) { (void)c;   const Value c2_69397 = c.fn->held_()[0];   
return ({ const Value t160161 = c2_69397; invoke(t160161, NM(134), SITE(105518), nullptr, uint32_t(0)); });
}
// function 89172
Value w11471(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69755 = c.fn->held_()[0];  Value K2_69763 = c[0]; 
return ({ const Value t160780[] = {K2_69763, ({ const Value t160781 = P14_69755; ({ const Value t160782[] = {Value(0.0)}; invoke(t160781, NM(76), SITE(105801), t160782, uint32_t(1)); }); }), ({ const Value t160783 = P14_69755; ({ const Value t160784[] = {Value(0.0)}; invoke(t160783, NM(198), SITE(105802), t160784, uint32_t(1)); }); }), get(P14_69755, NM(191), SITE(105803)), get(P14_69755, NM(196), SITE(105804))}; call(G.pen5_2630, undefined, t160780, uint32_t(5)); });
}
// roadwork 92745
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K_71074 = c[0]; Value q2_71075 = c[1]; Value T4_71076 = c[2]; 
Value P14_71077 = ({ const Value t164032[] = {K_71074, T4_71076}; call(G.at7_2782, undefined, t164032, uint32_t(2)); }); Value f3_71078 = ({ const Value t164033[] = {K_71074}; call(G.near6_1913, undefined, t164033, uint32_t(1)); }); const Value t164034 = K_71074; needObject(t164034); Value L2_71079 = get(t164034, NM(190), SITE(107479)); double on13_71080 = double(i32(std::floor((num(get(K_71074, NM(94), SITE(107480))) * 1.3))) & i32(1.0));
(void)({ const Value t164035 = T4_71076; ({ const Value t164036[] = {get(T4_71076, NM(0), SITE(107481)), get(T4_71076, NM(33), SITE(107482)), Value(2.4)}; invoke(t164035, NM(281), SITE(107483), t164036, uint32_t(3)); }); });
{ double e_71083 = 0.0;
for (; (e_71083 < 6.0); (e_71083 = (e_71083 + 1.0))) {
{
double a2_71084 = ((-3.4) + (e_71083 * 1.3));
(void)({ const Value t164038 = P14_71077; ({ const Value t164039[] = {listed({listed({Value((a2_71084 - 0.2)), Value(0.0)}), listed({Value((a2_71084 - 0.05)), Value(0.68)}), listed({Value((a2_71084 + 0.05)), Value(0.68)}), listed({Value((a2_71084 + 0.2)), Value(0.0)})}), ({ const Value t164040[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_71078, undefined, t164040, uint32_t(1)); })}; invoke(t164038, NM(203), SITE(107484), t164039, uint32_t(2)); }); });
(void)({ const Value t164041 = P14_71077; ({ const Value t164042[] = {Value((a2_71084 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t164043[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71078, undefined, t164043, uint32_t(1)); }), Value(false)}; invoke(t164041, NM(204), SITE(107485), t164042, uint32_t(6)); }); });
if (truthy(({ const bool t164045 = less(({ const Value t164044[] = {K_71074}; call(G.eve3_2639, undefined, t164044, uint32_t(1)); }), Value(0.1), 1); !t164045 ? Value(t164045) : Value(double(i32((e_71083 + on13_71080)) & i32(1.0))); }))) {
{
(void)({ const Value t164046 = P14_71077; ({ const Value t164047[] = {Value(a2_71084), Value(0.76), Value(0.06), ({ const Value t164048 = K_71074; ({ const Value t164049[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t164048, NM(188), SITE(107486), t164049, uint32_t(1)); }); }), Value(false)}; invoke(t164046, NM(207), SITE(107487), t164047, uint32_t(5)); }); });
(void)({ const Value t164050[] = {K_71074, ({ const Value t164051 = P14_71077; ({ const Value t164052[] = {Value(a2_71084)}; invoke(t164051, NM(76), SITE(107488), t164052, uint32_t(1)); }); }), ({ const Value t164053 = P14_71077; ({ const Value t164054[] = {Value(0.76)}; invoke(t164053, NM(198), SITE(107489), t164054, uint32_t(1)); }); }), Value((0.8 * num(get(P14_71077, NM(191), SITE(107490))))), G.RED12_2623, Value((0.5 * num(({ const Value t164055[] = {K_71074}; call(G.eve3_2639, undefined, t164055, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164050, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t164056 = P14_71077; ({ const Value t164057[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t164058[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71078, undefined, t164058, uint32_t(1)); })}; invoke(t164056, NM(204), SITE(107491), t164057, uint32_t(5)); }); });
(void)({ const Value t164059 = P14_71077; ({ const Value t164060[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t164061[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_71078, undefined, t164061, uint32_t(1)); }), Value(false)}; invoke(t164059, NM(204), SITE(107492), t164060, uint32_t(6)); }); });
(void)({ const Value t164062 = P14_71077; ({ const Value t164063[] = {TX(7867), Value(0.0), Value(0.64), Value(0.42), ({ const Value t164064[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_71078, undefined, t164064, uint32_t(1)); })}; invoke(t164062, NM(60), SITE(107493), t164063, uint32_t(5)); }); });
(void)({ const Value t164065 = P14_71077; ({ const Value t164066[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t164067[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_71078, undefined, t164067, uint32_t(1)); }), Value(1.0)}; invoke(t164065, NM(205), SITE(107494), t164066, uint32_t(3)); }); });
double w_71081 = std::sin((num(get(K_71074, NM(94), SITE(107495))) * 2.6)); Value Q_71082 = ({ const Value t164068[] = {K_71074, ({ Value t164069 = get(T4_71076, NM(0), SITE(107496)); add(t164069, Value((4.2 * num(get(T4_71076, NM(191), SITE(107497)))))); }), get(T4_71076, NM(33), SITE(107498)), get(T4_71076, NM(191), SITE(107499)), get(T4_71076, NM(196), SITE(107500))}; call(G.pen5_2630, undefined, t164068, uint32_t(5)); });
(void)({ const Value t164070 = K_71074; ({ const Value t164071[] = {add(get(q2_71075, NM(81), SITE(107501)), Value(4.2)), get(q2_71075, NM(74), SITE(107502)), ({ Obj* t164072 = object(7); copyInto(t164072, ({ const Value t164073 = K_71074; ({ const Value t164074[] = {get(q2_71075, NM(78), SITE(107503))}; invoke(t164073, NM(323), SITE(107504), t164074, uint32_t(1)); }); })); t164072->put(NM(102), TX(7868)); t164072->put(NM(103), TX(7868)); t164072->put(NM(115), Value(4.0)); t164072->put(NM(116), TX(5989)); t164072->put(NM(85), Value((-1.0))); t164072->put(NM(84), TX(638)); Value{t164072}; })}; invoke(t164070, NM(96), SITE(107505), t164071, uint32_t(3)); }); });
(void)({ const Value t164075 = Q_71082; ({ const Value t164076[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t164077[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_71078, undefined, t164077, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_71077, NM(191), SITE(107506))))))}; invoke(t164075, NM(205), SITE(107507), t164076, uint32_t(3)); }); });
(void)({ const Value t164078 = Q_71082; ({ const Value t164079[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_71081 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_71081 * 0.7)))))})})}), ({ const Value t164080 = K_71074; ({ const Value t164081[] = {({ const Value t164082 = K_71074; ({ const Value t164083[] = {({ const Value t164084 = L2_71079; ({ const Value t164085[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t164084, NM(229), SITE(107508), t164085, uint32_t(1)); }); }), G.RED12_2623, ({ const Value t164086[] = {K_71074}; call(G.eve3_2639, undefined, t164086, uint32_t(1)); })}; invoke(t164082, NM(189), SITE(107509), t164083, uint32_t(3)); }); })}; invoke(t164080, NM(188), SITE(107510), t164081, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P14_71077, NM(191), SITE(107511))))))}; invoke(t164078, NM(205), SITE(107512), t164079, uint32_t(3)); }); });
if (less(({ const Value t164087 = T4_71076; ({ const Value t164088[] = {Value(2.0)}; invoke(t164087, NM(97), SITE(107513), t164088, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_71085 = (-7.6);
(void)({ const Value t164089 = P14_71077; ({ const Value t164090[] = {Value(a2_71085), Value(0.3), Value(2.4), Value(0.9), ({ const Value t164091[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_71078, undefined, t164091, uint32_t(1)); })}; invoke(t164089, NM(204), SITE(107514), t164090, uint32_t(5)); }); });
(void)({ const Value t164092 = P14_71077; ({ const Value t164093[] = {Value((a2_71085 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t164094[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_71078, undefined, t164094, uint32_t(1)); })}; invoke(t164092, NM(204), SITE(107515), t164093, uint32_t(5)); }); });
(void)({ const Value t164095 = P14_71077; ({ const Value t164096[] = {Value((a2_71085 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t164097[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_71078, undefined, t164097, uint32_t(1)); }), Value(false)}; invoke(t164095, NM(204), SITE(107516), t164096, uint32_t(6)); }); });
(void)({ const Value t164098 = P14_71077; ({ const Value t164099[] = {Value((a2_71085 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t164100[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_71078, undefined, t164100, uint32_t(1)); })}; invoke(t164098, NM(204), SITE(107517), t164099, uint32_t(5)); }); });
(void)({ const Value t164101 = P14_71077; ({ const Value t164102[] = {({ const Value t164103 = listed({listed({Value((a2_71085 + 1.6)), Value(1.4)}), listed({Value((a2_71085 + 2.6)), Value(3.2), Value((a2_71085 + 3.4)), Value(2.6)}), listed({Value((a2_71085 + 4.0)), Value(1.4)}), listed({Value((a2_71085 + 3.8)), Value(1.3)}), listed({Value((a2_71085 + 3.2)), Value(2.3), Value((a2_71085 + 2.6)), Value(2.6)}), listed({Value((a2_71085 + 1.9)), Value(1.2)})}); ({ const Value t164104[] = {Value(function(w11673, "", 1, {}, 2))}; invoke(t164103, NM(41), SITE(107518), t164104, uint32_t(1)); }); }), ({ const Value t164105[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_71078, undefined, t164105, uint32_t(1)); })}; invoke(t164101, NM(456), SITE(107519), t164102, uint32_t(2)); }); });
(void)({ const Value t164106 = P14_71077; ({ const Value t164107[] = {listed({listed({Value((a2_71085 + 3.6)), Value(1.5)}), listed({Value((a2_71085 + 4.3)), Value(1.4)}), listed({Value((a2_71085 + 4.1)), Value(0.7)}), listed({Value((a2_71085 + 3.5)), Value(0.9)})}), ({ const Value t164108[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_71078, undefined, t164108, uint32_t(1)); })}; invoke(t164106, NM(203), SITE(107520), t164107, uint32_t(2)); }); });
}
}
return undefined;
}
// D9 95642
Value f11915(Value q2_72284, Value dx_72280, double n3_72282, Value dz_72281) { 
return listed({({ Value t166984 = element(q2_72284, 0.0); add(t166984, Value(((num(dx_72280) / n3_72282) * 2.6))); }), element(q2_72284, 1.0), ({ Value t166985 = element(q2_72284, 2.0); add(t166985, Value(((num(dz_72281) / n3_72282) * 2.6))); })});
}
// mix33 95700
Value w11920(const Call& c) { (void)c;     Value a2_72329 = c[0]; Value b_72330 = c[1]; Value t_72331 = c[2]; 
return ({ const Value t166992 = a2_72329; ({ const Value t166993[] = {Value(function(w11921, "", 2, {b_72330, t_72331}, 2))}; invoke(t166992, NM(41), SITE(109298), t166993, uint32_t(1)); }); });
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
// function 96699
Value w12034(const Call& c) { (void)c;     Value p_72926 = c[0]; Value q2_72927 = c[1]; 
return Value(({ Value t167881 = get(p_72926, NM(100), SITE(109993)); (num(t167881) - num(get(q2_72927, NM(100), SITE(109994)))); }));
}
// lock 96878
Value w12089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73175 = c[0]; Value q2_73176 = c[1]; 
const Value t168303 = k_73175; needObject(t168303); Value sc_73177 = get(t168303, NM(1153), SITE(110149)); Value L2_73178 = get(t168303, NM(190), SITE(110150)); Value F6_73179 = get(t168303, NM(247), SITE(110151)); Value pt_73180 = get(t168303, NM(2903), SITE(110152)); Value band5_73181 = get(t168303, NM(537), SITE(110153)); Value across2_73182 = get(t168303, NM(87), SITE(110154)); Value line8_73183 = get(t168303, NM(195), SITE(110155)); Value fine_73184 = get(t168303, NM(801), SITE(110156)); Value out7_73185 = get(t168303, NM(892), SITE(110157)); Value S03_73186 = get(t168303, NM(2904), SITE(110158)); Value S110_73187 = get(t168303, NM(2905), SITE(110159)); double a2_73188 = Jmax(num(get(q2_73176, NM(100), SITE(110160))), num(S03_73186)); double b_73189 = Jmin(num(get(q2_73176, NM(169), SITE(110161))), num(S110_73187)); double H5_73190 = 6.2; Value l_73191 = ({ const Value t168304[] = {Value(a2_73188), Value(b_73189), Value((truthy(fine_73184) ? 12.0 : 36.0))}; call(line8_73183, undefined, t168304, uint32_t(3)); }); bool glass3_73192 = equal(get(q2_73176, NM(9), SITE(110162)), TX(1394)); double l0_73193 = (-8.2); Value r0_73194 = Value(function(w12090, "r0", 1, {}, 2)); Value at11_73195 = Value(function(w12091, "at11", 3, {pt_73180}, 2));
if ((b_73189 <= a2_73188)) {
return undefined;
}
(void)({ const Value t168305[] = {l_73191, Value(l0_73193), Value(H5_73190), r0_73194, Value(H5_73190), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band5_73181, undefined, t168305, uint32_t(7)); });
(void)({ const Value t168306[] = {l_73191, Value(function(w12092, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_73181, undefined, t168306, uint32_t(7)); });
(void)({ const Value t168307[] = {l_73191, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_73181, undefined, t168307, uint32_t(7)); });
(void)({ const Value t168308[] = {l_73191, Value((-6.3)), Value(0.22), Value(l0_73193), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_73181, undefined, t168308, uint32_t(7)); });
(void)({ const Value t168309[] = {l_73191, Value(function(w12093, "", 1, {}, 2)), Value(0.02), Value(function(w12094, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_73181, undefined, t168309, uint32_t(7)); });
(void)({ const Value t168310[] = {l_73191, Value(function(w12095, "", 1, {}, 2)), Value(0.0), Value(function(w12096, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_73181, undefined, t168310, uint32_t(7)); });
(void)({ const Value t168311[] = {l_73191, Value(function(w12097, "", 1, {}, 2)), Value(0.2), r0_73194, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_73181, undefined, t168311, uint32_t(7)); });
if (truthy(fine_73184)) {
{
Value G14_73206 = get(q2_73176, NM(1547), SITE(110163));
{ double i_73207 = 0.0;
for (; ({ double t168313 = (i_73207 + 1.0); less(Value(t168313), lengthOf(G14_73206, SITE(110164)), 0); }); (i_73207 = (i_73207 + 1.0))) {
{
double x_73208 = Jmax(a2_73188, num(add(element(G14_73206, i_73207), Value(1.1)))); double y_73209 = Jmin(b_73189, (num(element(G14_73206, (i_73207 + 1.0))) - 1.1));
if (((y_73209 - x_73208) > 0.5)) {
for (Walk t168314(listed({Value(1.02), Value(1.47)})); t168314.next();) { Value h4_73210 = t168314.now();
(void)({ const Value t168315[] = {({ const Value t168316[] = {Value(x_73208), Value(y_73209), Value(12.0)}; call(line8_73183, undefined, t168316, uint32_t(3)); }), Value((-6.4)), h4_73210, Value((-6.4)), add(h4_73210, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band5_73181, undefined, t168315, uint32_t(7)); });
}
}
}
} }
{ Box* s2_73211 = box(Value((std::ceil((a2_73188 / 2.4)) * 2.4)));
for (bool t168317 = false;; t168317 = true) { if (t168317) { s2_73211 = box(s2_73211->v); (void)(s2_73211->v = add(s2_73211->v, Value(2.4)));
 } if (!less(s2_73211->v, Value(b_73189), 0)) break;
if (((({ Value t168318 = s2_73211->v; less(t168318, element(G14_73206, 0.0), 1); }) && ({ Value t168321 = s2_73211->v; less(t168321, ({ const Value t168319 = G14_73206; ({ const Value t168320[] = {Value((-1.0))}; invoke(t168319, NM(6), SITE(110165), t168320, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t168322 = G14_73206; ({ const Value t168323[] = {Value(function(w12098, "", 1, {Value(reinterpret_cast<uint64_t>(s2_73211), 0)}, 2))}; invoke(t168322, NM(8), SITE(110166), t168323, uint32_t(1)); }); })))) {
(void)({ const Value t168324 = sc_73177; ({ const Value t168325[] = {L2_73178, ({ const Value t168326[] = {s2_73211->v}; call(F6_73179, undefined, t168326, uint32_t(1)); }), at11_73195, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t168324, NM(849), SITE(110167), t168325, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_73192) {
{
(void)({ const Value t168327[] = {l_73191, Value((l0_73193 - 0.06)), Value(0.0), Value((l0_73193 - 0.06)), Value(H5_73190), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_73181, undefined, t168327, uint32_t(7)); });
(void)({ const Value t168328[] = {l_73191, Value(function(w12099, "", 1, {r0_73194}, 2)), Value(0.0), Value(function(w12100, "", 1, {r0_73194}, 2)), Value(H5_73190), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_73181, undefined, t168328, uint32_t(7)); });
for (Walk t168329(listed({get(q2_73176, NM(100), SITE(110168)), get(q2_73176, NM(169), SITE(110169))})); t168329.next();) { Value s2_73215 = t168329.now();
if ((less(s2_73215, S03_73186, 3) && less(s2_73215, S110_73187, 0))) {
{
Value f3_73216 = ({ const Value t168330[] = {s2_73215}; call(F6_73179, undefined, t168330, uint32_t(1)); }); Value c2_73217 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t168331[] = {s2_73215, Value((-8.7)), add(f12090(f3_73216), Value(0.5)), Value(6.04), Value(7.2), c2_73217, Value(18.0)}; call(across2_73182, undefined, t168331, uint32_t(7)); });
(void)({ const Value t168332[] = {s2_73215, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_73217, Value(18.0)}; call(across2_73182, undefined, t168332, uint32_t(7)); });
(void)({ const Value t168333[] = {s2_73215, Value((num(f12090(f3_73216)) - 0.04)), add(f12090(f3_73216), Value(0.5)), Value((-0.1)), Value(6.1), c2_73217, Value(18.0)}; call(across2_73182, undefined, t168333, uint32_t(7)); });
}
}
}
}
} else {
{
Value W6_73218 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_73219 = (-8.55); Value ro_73220 = Value(function(w12101, "ro", 1, {}, 2)); double roof4_73221 = 7.7;
for (Walk t168334(listed({Value(lo_73219), ro_73220})); t168334.next();) { Value o_73223 = t168334.now();
{
(void)({ const Value t168335[] = {l_73191, o_73223, Value((H5_73190 - 0.1)), o_73223, Value(roof4_73221), W6_73218, Value(3.0)}; call(band5_73181, undefined, t168335, uint32_t(7)); });
(void)({ const Value t168336[] = {l_73191, o_73223, Value((-1.6)), o_73223, Value(1.75), ({ const Value t168337[] = {W6_73218, Value(0.84)}; call(G.dim3_2958, undefined, t168337, uint32_t(2)); }), Value(3.0)}; call(band5_73181, undefined, t168336, uint32_t(7)); });
for (Walk t168338(f3148(q2_73176)); t168338.next();) { Value e_73224 = t168338.now();
{
if ((less(get(e_73224, NM(76), SITE(110170)), S03_73186, 0) || less(get(e_73224, NM(76), SITE(110171)), S110_73187, 3))) {
continue;
}
double x_73225 = ({ Value t168339 = get(e_73224, NM(76), SITE(110172)); (num(t168339) - (num(get(e_73224, NM(736), SITE(110173))) / 2.0)); });
for (Walk t168340((equal(get(e_73224, NM(107), SITE(110174)), TX(148)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H5_73190)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H5_73190)})}))); t168340.next();) { const Value t168341 = listOf(t168340.now()); Value v0_73228 = element(t168341, 0.0); Value v1_73229 = element(t168341, 1.0); Value y02_73230 = element(t168341, 2.0); Value y12_73231 = element(t168341, 3.0);
(void)({ const Value t168342[] = {listed({Value(f12102(v0_73228, x_73225, e_73224)), Value(f12102(v1_73229, x_73225, e_73224))}), o_73223, y02_73230, o_73223, y12_73231, W6_73218, Value(3.0)}; call(band5_73181, undefined, t168342, uint32_t(7)); });
}
if (truthy(({ const bool t168343 = equal(get(e_73224, NM(107), SITE(110175)), TX(148)); !t168343 ? Value(t168343) : fine_73184; }))) {
for (Walk t168344(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t168344.next();) { const Value t168345 = listOf(t168344.now()); Value v_73232 = element(t168345, 0.0); Value i_73233 = element(t168345, 1.0);
{
Value f3_73234 = ({ const Value t168346[] = {Value(f12102(v_73232, x_73225, e_73224))}; call(F6_73179, undefined, t168346, uint32_t(1)); }); Value z_73235 = (equal(Value(kindOf(o_73223)), TX(96)) ? ({ const Value t168347[] = {f3_73234}; call(o_73223, undefined, t168347, uint32_t(1)); }) : o_73223); double n3_73236 = (less(z_73235, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_73233; undefined; });
(void)({ const Value t168348 = L2_73178; ({ const Value t168349[] = {({ const Value t168350[] = {f3_73234, z_73235, Value(1.75)}; call(pt_73180, undefined, t168350, uint32_t(3)); }), ({ const Value t168351[] = {f3_73234, add(z_73235, Value(n3_73236)), Value(1.75)}; call(pt_73180, undefined, t168351, uint32_t(3)); }), ({ const Value t168352[] = {f3_73234, add(z_73235, Value(n3_73236)), Value(4.75)}; call(pt_73180, undefined, t168352, uint32_t(3)); }), ({ const Value t168353[] = {f3_73234, z_73235, Value(4.75)}; call(pt_73180, undefined, t168353, uint32_t(3)); }), ({ const Value t168354[] = {W6_73218, Value(0.6)}; call(G.dim3_2958, undefined, t168354, uint32_t(2)); }), Value(3.0)}; invoke(t168348, NM(1588), SITE(110176), t168349, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t168355[] = {l_73191, Value(lo_73219), Value(roof4_73221), ro_73220, Value(roof4_73221), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band5_73181, undefined, t168355, uint32_t(7)); });
for (Walk t168356(listed({get(q2_73176, NM(100), SITE(110177)), get(q2_73176, NM(169), SITE(110178))})); t168356.next();) { Value s2_73237 = t168356.now();
if ((less(s2_73237, S03_73186, 3) && less(s2_73237, S110_73187, 0))) {
{
Value f3_73238 = ({ const Value t168357[] = {s2_73237}; call(F6_73179, undefined, t168357, uint32_t(1)); });
(void)({ const Value t168358[] = {s2_73237, Value(lo_73219), f12101(f3_73238), Value(H5_73190), Value(roof4_73221), W6_73218, Value(3.0)}; call(across2_73182, undefined, t168358, uint32_t(7)); });
(void)({ const Value t168359[] = {s2_73237, Value(lo_73219), Value(l0_73193), Value((-1.0)), Value(H5_73190), W6_73218, Value(3.0)}; call(across2_73182, undefined, t168359, uint32_t(7)); });
(void)({ const Value t168360[] = {s2_73237, f12090(f3_73238), f12101(f3_73238), Value((-1.0)), Value(H5_73190), W6_73218, Value(3.0)}; call(across2_73182, undefined, t168360, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t168361 = get(q2_73176, NM(1547), SITE(110179)); ({ const Value t168362[] = {Value(function(w12103, "", 2, {S03_73186, S110_73187, F6_73179, r0_73194, L2_73178, pt_73180, Value(l0_73193), Value(H5_73190), fine_73184, sc_73177, at11_73195, Value(glass3_73192), q2_73176}, 2))}; invoke(t168361, NM(12), SITE(110180), t168362, uint32_t(1)); }); });
return undefined;
}
// V3 96990
Value f12115(double i_73334, double j_73335, double nu_73302, double nv_73303, Value d_73286, Value F6_73289, Value pt_73290, Value G14_73301, Value out7_73294) { 
double u_73336 = (((i_73334 / nu_73302) * M_PI) * 2.0); double e_73337 = ((Jpow((j_73335 / nv_73303), 0.86) * M_PI) / 2.0); double r_73338 = std::cos(e_73337); Value X_73339 = ({ Value t168539 = get(d_73286, NM(1027), SITE(110274)); add(t168539, Value(((num(get(d_73286, NM(65), SITE(110275))) * r_73338) * std::cos(u_73336)))); }); Value z_73340 = ({ Value t168540 = get(d_73286, NM(1584), SITE(110276)); add(t168540, Value(((num(get(d_73286, NM(65), SITE(110277))) * r_73338) * std::sin(u_73336)))); }); Value f3_73341 = ({ const Value t168541[] = {X_73339}; call(F6_73289, undefined, t168541, uint32_t(1)); }); Value p_73342 = ({ const Value t168542[] = {f3_73341, Value((30.0 - num(z_73340))), Value(0.0)}; call(pt_73290, undefined, t168542, uint32_t(3)); });
(void)({ const double t168544 = ({ double t168543 = (num(G14_73301) - num(get(out7_73294, NM(33), SITE(110278)))); (t168543 + (num(get(d_73286, NM(401), SITE(110279))) * std::sin(e_73337))); }); put(p_73342, Value(1.0), Value(t168544)); t168544; });
(void)({ const Value t168545 = p_73342; ({ const Value t168546[] = {X_73339, Value((30.0 - num(z_73340)))}; invoke(t168545, NM(5), SITE(110280), t168546, uint32_t(2)); }); });
return p_73342;
}
// function 97189
Value w12191(const Call& c) { (void)c;   const Value o_73655 = c.fn->held_()[0];  Value f3_73658 = c[0]; 
return add(({ const Value t168890[] = {f3_73658}; call(o_73655, undefined, t168890, uint32_t(1)); }), Value(0.8));
}
// step 97377
Value w12229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t169146 = !truthy(get(self, NM(827), SITE(110750))); !t169146 ? Value(t169146) : get(self, NM(2916), SITE(110751)); }))) {
{
(void)({ const Value t169147 = self; invoke(t169147, NM(351), SITE(110752), nullptr, uint32_t(0)); });
(void)({ const Value t169149 = ({ const Value t169148 = self; invoke(t169148, NM(2916), SITE(110753), nullptr, uint32_t(0)); }); set(self, NM(827), t169149, SITE(110754)); t169149; });
(void)({ const Value t169152 = ({ Arr* t169150 = array(1); spread(t169150, ({ const Value t169151 = get(self, NM(827), SITE(110755)); invoke(t169151, NM(1114), SITE(110756), nullptr, uint32_t(0)); })); Value{t169150}; }); set(self, NM(83), t169152, SITE(110757)); t169152; });
(void)({ const double t169153 = 0.0; set(self, NM(6), Value(t169153), SITE(110758)); t169153; });
return undefined;
}
}
if (!truthy(get(self, NM(827), SITE(110759)))) {
{
(void)({ const Value t169154 = self; invoke(t169154, NM(351), SITE(110760), nullptr, uint32_t(0)); });
(void)({ const Value t169155 = get(self, NM(86), SITE(110761)); set(self, NM(2917), t169155, SITE(110762)); t169155; });
Value D9_73846 = ({ const Value t169156 = construct(global(NM(369), SITE(110763)), nullptr, uint32_t(0)); set(self, NM(827), t169156, SITE(110764)); t169156; }); Value w_73847 = get(get(self, NM(1122), SITE(110765)), NM(32), SITE(110766)); Value q2_73848 = get(self, NM(524), SITE(110767)); Value a2_73849 = ({ const Value t169158 = get(q2_73848, NM(100), SITE(110768)); !t169158.none() ? t169158 : Value(({ Value t169157 = get(q2_73848, NM(1027), SITE(110769)); (num(t169157) - num(get(q2_73848, NM(65), SITE(110770)))); })); }); Value b_73850 = ({ const Value t169160 = get(q2_73848, NM(169), SITE(110771)); !t169160.none() ? t169160 : ({ Value t169159 = get(q2_73848, NM(1027), SITE(110772)); add(t169159, get(q2_73848, NM(65), SITE(110773))); }); });
(void)({ const Value t169161 = construct(global(NM(369), SITE(110774)), nullptr, uint32_t(0)); set(self, NM(877), t169161, SITE(110775)); t169161; });
for (Walk t169162(listed({Value((-1.0)), Value(1.0)})); t169162.next();) { Value side7_73851 = t169162.now();
{
Value Q_73852 = ({ const Value t169163[] = {w_73847, q2_73848, side7_73851}; call(G.place32_2456, undefined, t169163, uint32_t(3)); });
(void)f3074(w_73847, Q_73852, a2_73849, b_73850, Value(function(w12230, "", 2, {Q_73852, D9_73846, side7_73851, self}, 2)), undefined);
}
}
if (!equal(get(q2_73848, NM(9), SITE(110776)), TX(1639))) {
(void)({ const Value t169164 = self; ({ const Value t169165[] = {a2_73849, b_73850}; invoke(t169164, NM(2192), SITE(110777), t169165, uint32_t(2)); }); });
}
(void)({ const Value t169168 = ({ Arr* t169166 = array(1); spread(t169166, ({ const Value t169167 = D9_73846; invoke(t169167, NM(1114), SITE(110778), nullptr, uint32_t(0)); })); Value{t169166}; }); set(self, NM(83), t169168, SITE(110779)); t169168; });
(void)({ const double t169169 = 0.0; set(self, NM(6), Value(t169169), SITE(110780)); t169169; });
return undefined;
}
}
if (({ Value t169170 = get(self, NM(6), SITE(110781)); less(t169170, lengthOf(get(self, NM(83), SITE(110782)), SITE(110783)), 0); })) {
{
(void)({ const Value t169171 = self; ({ const Value t169172[] = {({ Value t169177 = get(self, NM(83), SITE(110784)); element(t169177, ({ const Value t169173 = self; const double t169175 = num(get(t169173, NM(6), SITE(110785))); const double t169176 = (t169175 + 1.0); set(t169173, NM(6), Value(t169176), SITE(110786)); t169175; })); })}; invoke(t169171, NM(2918), SITE(110787), t169172, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(93), SITE(110788)))) {
{
(void)({ const Value t169180 = ({ const Value t169178 = get(self, NM(83), SITE(110789)); ({ const Value t169179[] = {Value(function(w12231, "", 1, {}, 2))}; invoke(t169178, NM(4), SITE(110790), t169179, uint32_t(1)); }); }); set(self, NM(83), t169180, SITE(110791)); t169180; });
(void)({ const Value t169181 = self; invoke(t169181, NM(119), SITE(110792), nullptr, uint32_t(0)); });
(void)({ const Value t169184 = ({ const Value t169182 = get(get(self, NM(1122), SITE(110793)), NM(278), SITE(110794)); ({ const Value t169183[] = {get(self, NM(2914), SITE(110795)), get(self, NM(2915), SITE(110796))}; invoke(t169182, NM(1283), SITE(110797), t169183, uint32_t(2)); }); }); set(self, NM(93), t169184, SITE(110798)); t169184; });
(void)({ const Value t169186 = ({ const Value t169185 = get(self, NM(83), SITE(110799)); invoke(t169185, NM(187), SITE(110800), nullptr, uint32_t(0)); }); set(self, NM(2919), t169186, SITE(110801)); t169186; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(2919), SITE(110802)), SITE(110803)))) {
{
(void)({ const Value t169187 = self; ({ const Value t169188[] = {({ const Value t169189 = get(self, NM(2919), SITE(110804)); invoke(t169189, NM(178), SITE(110805), nullptr, uint32_t(0)); })}; invoke(t169187, NM(421), SITE(110806), t169188, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t169190 = get(get(self, NM(1122), SITE(110807)), NM(278), SITE(110808)); ({ const Value t169191[] = {get(self, NM(93), SITE(110809))}; invoke(t169190, NM(2878), SITE(110810), t169191, uint32_t(1)); }); });
(void)({ const bool t169192 = true; set(self, NM(1765), Value(t169192), SITE(110811)); t169192; });
return undefined;
}
// taper2 97878
Value w12284(const Call& c) { Globals& G = *now_; (void)c;     Value r_74151 = c[0]; 
Value g_74152 = ({ const Value t169605[] = {get(r_74151, NM(571), SITE(111183)), ({ Value t169606 = get(r_74151, NM(598), SITE(111184)); add(t169606, Value((0.3 * num(get(r_74151, NM(155), SITE(111185)))))); })}; call(G.span5_2980, undefined, t169605, uint32_t(2)); });
return ({ const Value t169609 = g_74152; !truthy(t169609) ? t169609 : Value(({ double t169608 = ({ Value t169607 = element(g_74152, 1.0); (num(t169607) - num(element(g_74152, 0.0))); }); (t169608 < (0.96 * num(get(r_74151, NM(32), SITE(111186))))); })); });
}
// function 98633
Value w12307(const Call& c) { (void)c;     Value v_74238 = c[0]; 
return Value(Jround((num(v_74238) * 6.0)));
}
// chute 98873
Value w12322(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_5867;
}
// leafy 100225
Value w12402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74588 = c[0]; 
const Value t170588 = listOf(({ const Value t170586 = get(self, NM(32), SITE(111848)); ({ const Value t170587[] = {X_74588}; invoke(t170586, NM(373), SITE(111849), t170587, uint32_t(1)); }); })); Value a2_74589 = element(t170588, 0.0); Value b_74590 = element(t170588, 1.0); Value t_74591 = element(t170588, 2.0); Value A3_74592 = get(element(get(get(self, NM(62), SITE(111850)), NM(344), SITE(111851)), a2_74589), NM(625), SITE(111852)); Value B8_74593 = get(element(get(get(self, NM(62), SITE(111853)), NM(344), SITE(111854)), b_74590), NM(625), SITE(111855)); Value F6_74594 = (less(t_74591, Value(0.5), 0) ? ({ const Value t170589 = A3_74592; truthy(t170589) ? t170589 : B8_74593; }) : ({ const Value t170590 = B8_74593; truthy(t170590) ? t170590 : A3_74592; }));
return (truthy(F6_74594) ? ({ const Value t170591 = self; ({ const Value t170592[] = {element(F6_74594, 2.0)}; invoke(t170591, NM(907), SITE(111856), t170592, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 100526
Value w12470(const Call& c) { (void)c;   Box* X_74897 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_74903 = c[0]; 
return Value((({ Value t171299 = X_74897->v; less(t171299, Value((num(get(i_74903, NM(81), SITE(112483))) - 5.0)), 1); }) && ({ Value t171300 = X_74897->v; less(t171300, add(get(i_74903, NM(82), SITE(112484)), Value(5.0)), 0); })));
}
// function 100731
Value w12504(const Call& c) { Globals& G = *now_; (void)c;   const Value g_75133 = c.fn->held_()[0]; const Value ch2_75096 = c.fn->held_()[1];  Value e_75134 = c[0]; 
return Value(({ double t171723 = std::fabs(({ Value t171722 = get(e_75134, NM(81), SITE(112863)); (num(t171722) - f12502(g_75133, ch2_75096)); })); less(Value(t171723), add(get(G.STOP_527, NM(127), SITE(112864)), Value(30.0)), 0); }));
}
// function 100760
Value w12508(const Call& c) { (void)c;     Value i_75159 = c[0]; 
return Value(((equal(get(i_75159, NM(9), SITE(112927)), TX(42)) || equal(get(i_75159, NM(9), SITE(112928)), TX(152))) || equal(get(i_75159, NM(9), SITE(112929)), TX(43))));
}
// relight 100780
Value w12512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t171783(({ const Value t171784 = get(self, NM(173), SITE(112933)); invoke(t171784, NM(1114), SITE(112934), nullptr, uint32_t(0)); })); t171783.next();) { Value q2_75171 = t171783.now();
for (Walk t171785(get(q2_75171, NM(413), SITE(112935))); t171785.next();) { Value i_75172 = t171785.now();
if (truthy(get(i_75172, NM(825), SITE(112936)))) {
(void)({ const Value t171789 = ({ const bool t171788 = !equal(get(i_75172, NM(9), SITE(112937)), TX(645)); t171788 ? Value(t171788) : ({ const Value t171786 = get(self, NM(291), SITE(112938)); ({ const Value t171787[] = {i_75172}; invoke(t171786, NM(2228), SITE(112939), t171787, uint32_t(1)); }); }); }); set(i_75172, NM(359), t171789, SITE(112940)); t171789; });
}
}
}
for (Walk t171790(({ const Value t171791 = get(self, NM(429), SITE(112941)); invoke(t171791, NM(1114), SITE(112942), nullptr, uint32_t(0)); })); t171790.next();) { Value q2_75173 = t171790.now();
if (truthy(get(q2_75173, NM(825), SITE(112943)))) {
(void)({ const bool t171792 = true; set(q2_75173, NM(359), Value(t171792), SITE(112944)); t171792; });
}
}
return undefined;
}
// function 101630
Value w12615(const Call& c) { (void)c;     Value n3_75802 = c[0]; 
return Value(double(i32(num(n3_75802)) | i32(0.0)));
}
// line5 102929
Value w12675(const Call& c) { (void)c;     Value P14_76042 = c[0]; Value l_76043 = restArgs(c, 1); 
for (Walk t173600(l_76043); t173600.next();) { Value d_76044 = t173600.now();
(void)({ const Value t173601 = P14_76042; ({ const Value t173602[] = {d_76044, Value(0.5), TX(2299), Value(0.75)}; invoke(t173601, NM(1709), SITE(114711), t173602, uint32_t(4)); }); });
}
return undefined;
}
// face 103341
Value w12706(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76116 = c[0]; 
Value k_76117 = ({ const Value t173960 = get(get(P14_76116, NM(80), SITE(114815)), NM(533), SITE(114816)); truthy(t173960) ? t173960 : TX(261); }); Value c2_76118 = element(made(SHAPE(1862), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)})}), k_76117);
if (truthy(c2_76118)) {
(void)({ const Value t173961 = P14_76116; ({ const Value t173962[] = {TX(8055), c2_76118, Value(0.95)}; invoke(t173961, NM(169), SITE(114817), t173962, uint32_t(3)); }); });
}
if (equal(k_76117, TX(276))) {
(void)({ const Value t173963[] = {P14_76116, G.WAGON_3192, listed({listed({Value(18.0), Value(53.0), c2_76118})})}; call(G.livery_3195, undefined, t173963, uint32_t(3)); });
}
return undefined;
}
// back 104079
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76255 = c[0]; 
Value g_76256 = ({ const Value t174809[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t174809, uint32_t(7)); });
(void)({ const Value t174810[] = {P14_76255, g_76256, Value(224.0), Value(326.0), Value(3.0)}; call(G.one5_3205, undefined, t174810, uint32_t(5)); });
(void)({ const Value t174811[] = {P14_76255, g_76256, Value(function(w12759, "", 0, {P14_76255}, 2))}; call(G.inside7_3169, undefined, t174811, uint32_t(3)); });
(void)({ const Value t174812 = P14_76255; ({ const Value t174813[] = {({ const Value t174814[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan_3164, undefined, t174814, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.7)}; invoke(t174812, NM(156), SITE(115052), t174813, uint32_t(4)); }); });
(void)({ const Value t174815[] = {P14_76255, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_3225, undefined, t174815, uint32_t(6)); });
(void)({ const Value t174816[] = {P14_76255, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_3225, undefined, t174816, uint32_t(6)); });
(void)({ const Value t174817 = P14_76255; ({ const Value t174818[] = {TX(8104), Value(0.5), TX(2299), Value(0.4)}; invoke(t174817, NM(156), SITE(115053), t174818, uint32_t(4)); }); });
(void)({ const Value t174819 = P14_76255; ({ const Value t174820[] = {({ const Value t174821[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan_3164, undefined, t174821, uint32_t(5)); }), TX(1400), Value(0.7)}; invoke(t174819, NM(154), SITE(115054), t174820, uint32_t(3)); }); });
(void)({ const Value t174822[] = {P14_76255, Value(143.0), TX(1685)}; call(G.plate3_5882, undefined, t174822, uint32_t(3)); });
(void)({ const Value t174823[] = {P14_76255, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(8105), Value(true), Value(4.0), TX(2304)}; call(G.lam_5878, undefined, t174823, uint32_t(6)); });
(void)({ const Value t174824[] = {P14_76255, Value(44.0), Value(72.0), TX(1430), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_5881, undefined, t174824, uint32_t(7)); });
(void)({ const Value t174825 = P14_76255; ({ const Value t174826[] = {({ const Value t174827[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3162, undefined, t174827, uint32_t(5)); }), TX(8024)}; invoke(t174825, NM(169), SITE(115055), t174826, uint32_t(2)); }); });
(void)({ const Value t174828 = P14_76255; ({ const Value t174829[] = {TX(1405), ({ const Value t174830[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3162, undefined, t174830, uint32_t(5)); })}; invoke(t174828, NM(217), SITE(115056), t174829, uint32_t(2)); }); });
(void)({ const Value t174831 = P14_76255; ({ const Value t174832[] = {({ const Value t174833[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3162, undefined, t174833, uint32_t(5)); }), TX(22)}; invoke(t174831, NM(169), SITE(115057), t174832, uint32_t(2)); }); });
(void)({ const Value t174834[] = {P14_76255, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3177, undefined, t174834, uint32_t(4)); });
(void)({ const Value t174835 = P14_76255; ({ const Value t174836[] = {({ const Value t174837[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3163, undefined, t174837, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t174835, NM(169), SITE(115058), t174836, uint32_t(3)); }); });
return undefined;
}
// back 104244
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76276 = c[0]; 
(void)({ const Value t174959 = P14_76276; ({ const Value t174960[] = {({ const Value t174961[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3162, undefined, t174961, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.5)}; invoke(t174959, NM(156), SITE(115088), t174960, uint32_t(4)); }); });
(void)({ const Value t174962[] = {P14_76276, ({ const Value t174963[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3162, undefined, t174963, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one5_3205, undefined, t174962, uint32_t(5)); });
(void)({ const Value t174964 = P14_76276; ({ const Value t174965[] = {({ const Value t174966[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3162, undefined, t174966, uint32_t(5)); }), TX(1551), Value(0.14)}; invoke(t174964, NM(154), SITE(115089), t174965, uint32_t(3)); }); });
for (Walk t174967(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t174967.next();) { const Value t174968 = listOf(t174967.now()); Value x_76277 = element(t174968, 0.0); Value c2_76278 = element(t174968, 1.0);
{
(void)({ const Value t174969 = P14_76276; ({ const Value t174970[] = {({ const Value t174971[] = {listed({x_76277, Value(112.0), Value(0.0)}), listed({add(x_76277, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_76277) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3161, undefined, t174971, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t174969, NM(154), SITE(115090), t174970, uint32_t(2)); }); });
(void)({ const Value t174972 = P14_76276; ({ const Value t174973[] = {({ const Value t174974[] = {x_76277, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3163, undefined, t174974, uint32_t(4)); }), c2_76278}; invoke(t174972, NM(154), SITE(115091), t174973, uint32_t(2)); }); });
}
}
(void)({ const Value t174975[] = {P14_76276, Value(40.0), Value(58.0), TX(1407), Value(98.0), Value(88.0)}; call(G.bump2_5881, undefined, t174975, uint32_t(6)); });
(void)({ const Value t174976[] = {P14_76276, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(8113), Value(true), Value(1.4), TX(2304)}; call(G.lam_5878, undefined, t174976, uint32_t(6)); });
(void)({ const Value t174977 = P14_76276; ({ const Value t174978[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t174977, NM(542), SITE(115092), t174978, uint32_t(4)); }); });
(void)({ const Value t174979 = P14_76276; ({ const Value t174980[] = {({ const Value t174981[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3162, undefined, t174981, uint32_t(5)); }), TX(22)}; invoke(t174979, NM(169), SITE(115093), t174980, uint32_t(2)); }); });
(void)({ const Value t174982 = P14_76276; ({ const Value t174983[] = {({ const Value t174984[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3162, undefined, t174984, uint32_t(5)); }), TX(2304)}; invoke(t174982, NM(154), SITE(115094), t174983, uint32_t(2)); }); });
(void)({ const Value t174985[] = {P14_76276, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174985, uint32_t(4)); });
return undefined;
}
// lid 104465
Value w12787(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76320 = c[0]; 
(void)({ const Value t175258 = P14_76320; ({ const Value t175259[] = {({ const Value t175260[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3162, undefined, t175260, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175258, NM(154), SITE(115178), t175259, uint32_t(3)); }); });
(void)({ const Value t175261 = P14_76320; ({ const Value t175262[] = {({ const Value t175263[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3162, undefined, t175263, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t175261, NM(154), SITE(115179), t175262, uint32_t(3)); }); });
return undefined;
}
// box6 112365
Value w13240(const Call& c) { (void)c;     Value x_78083 = c[0]; Value y_78084 = c[1]; Value w_78085 = c[2]; Value h4_78086 = c[3]; Value t188240 = c[4]; if (t188240.undef()) t188240 = Value(0.0); Value r_78087 = t188240; 
return glue({TX(2295), add(Value((num(x_78083) - (num(w_78085) / 2.0))), r_78087), TX(25), Value((num(y_78084) - (num(h4_78086) / 2.0))), TX(2300), Value((num(w_78085) - (2.0 * num(r_78087)))), TX(2383), r_78087, TX(2384), r_78087, TX(25), r_78087, TX(2301), Value((num(h4_78086) - (2.0 * num(r_78087)))), TX(8338), r_78087, TX(183), Value((-num(r_78087))), TX(25), r_78087, TX(2300), Value(((2.0 * num(r_78087)) - num(w_78085))), TX(2383), Value((-num(r_78087))), TX(2384), Value((-num(r_78087))), TX(25), Value((-num(r_78087))), TX(2301), Value(((2.0 * num(r_78087)) - num(h4_78086))), TX(8338), Value((-num(r_78087))), TX(183), r_78087, TX(25), Value((-num(r_78087))), TX(2297)});
}
// front 113445
Value w13285(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78332 = c[0]; 
Value D9_78333 = ({ const Value t190010[] = {G.F22_3391}; call(G.sym_3368, undefined, t190010, uint32_t(1)); }); Value R3_78334 = ({ const Value t190011[] = {TX(10545)}; call(G.sym_3368, undefined, t190011, uint32_t(1)); });
(void)({ const Value t190012 = P14_78332; ({ const Value t190013[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t190012, NM(513), SITE(120184), t190013, uint32_t(3)); }); });
(void)({ const Value t190014[] = {P14_78332, Value(123.0), Value(14.0), Value(36.0)}; call(G.under5_3374, undefined, t190014, uint32_t(4)); });
(void)({ const Value t190015 = P14_78332; ({ const Value t190016[] = {D9_78333}; invoke(t190015, NM(154), SITE(120185), t190016, uint32_t(1)); }); });
(void)({ const Value t190017[] = {P14_78332, D9_78333, Value(86.0), Value(34.0), Value(182.0)}; call(G.round11_3372, undefined, t190017, uint32_t(5)); });
(void)({ const Value t190018[] = {P14_78332, D9_78333, Value(88.0), Value(104.0), Value(126.0), TX(1339), Value(0.2)}; call(G.band4_3373, undefined, t190018, uint32_t(7)); });
(void)({ const Value t190019 = P14_78332; ({ const Value t190020[] = {R3_78334, TX(2349)}; invoke(t190019, NM(154), SITE(120186), t190020, uint32_t(2)); }); });
(void)({ const Value t190021 = P14_78332; ({ const Value t190022[] = {R3_78334, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190021, NM(192), SITE(120187), t190022, uint32_t(4)); }); });
(void)({ const Value t190023 = P14_78332; ({ const Value t190024[] = {TX(10546), Value(0.8), TX(2299), Value(0.6)}; invoke(t190023, NM(156), SITE(120188), t190024, uint32_t(4)); }); });
Value W6_78335 = TX(10547);
(void)({ const Value t190025[] = {P14_78332, W6_78335, TX(10548), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_3375, undefined, t190025, uint32_t(6)); });
(void)({ const Value t190026 = P14_78332; ({ const Value t190027[] = {W6_78335, Value(0.6), TX(2336), Value(0.7)}; invoke(t190026, NM(156), SITE(120189), t190027, uint32_t(4)); }); });
(void)({ const Value t190028 = P14_78332; ({ const Value t190029[] = {W6_78335, Value(0.25), TX(2299), Value(0.4)}; invoke(t190028, NM(156), SITE(120190), t190029, uint32_t(4)); }); });
(void)({ const Value t190030 = P14_78332; ({ const Value t190031[] = {({ const Value t190032[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box6_3371, undefined, t190032, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t190030, NM(154), SITE(120191), t190031, uint32_t(3)); }); });
(void)({ const Value t190033 = P14_78332; ({ const Value t190034[] = {TX(10549), Value(0.9), TX(2336), Value(0.95)}; invoke(t190033, NM(156), SITE(120192), t190034, uint32_t(4)); }); });
(void)({ const Value t190035 = P14_78332; ({ const Value t190036[] = {TX(10550), Value(0.9), TX(2336), Value(0.95)}; invoke(t190035, NM(156), SITE(120193), t190036, uint32_t(4)); }); });
for (Walk t190037(listed({Value(11.0), Value(57.0)})); t190037.next();) { Value x_78339 = t190037.now();
(void)({ const Value t190038 = P14_78332; ({ const Value t190039[] = {({ const Value t190040[] = {x_78339, Value(131.6), Value(1.3)}; call(G.ell_3370, undefined, t190040, uint32_t(3)); }), TX(2336)}; invoke(t190038, NM(154), SITE(120194), t190039, uint32_t(2)); }); });
}
(void)({ const Value t190041 = P14_78332; ({ const Value t190042[] = {TX(10551), Value(0.45), TX(2299), Value(0.45)}; invoke(t190041, NM(1709), SITE(120195), t190042, uint32_t(4)); }); });
(void)({ const Value t190043 = P14_78332; ({ const Value t190044[] = {TX(10552), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t190043, NM(192), SITE(120196), t190044, uint32_t(4)); }); });
(void)({ const Value t190045 = P14_78332; ({ const Value t190046[] = {TX(10553), Value(0.45), TX(1400), Value(0.6)}; invoke(t190045, NM(156), SITE(120197), t190046, uint32_t(4)); }); });
(void)({ const Value t190047 = P14_78332; ({ const Value t190048[] = {TX(10554), Value(0.4), TX(1400), Value(0.55)}; invoke(t190047, NM(156), SITE(120198), t190048, uint32_t(4)); }); });
Value G14_78336 = TX(10555);
(void)({ const Value t190049 = P14_78332; ({ const Value t190050[] = {G14_78336}; invoke(t190049, NM(154), SITE(120199), t190050, uint32_t(1)); }); });
(void)({ const Value t190051 = P14_78332; ({ const Value t190052[] = {G14_78336, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t190051, NM(192), SITE(120200), t190052, uint32_t(4)); }); });
(void)({ const Value t190053 = P14_78332; ({ const Value t190054[] = {G14_78336, Value(0.8), TX(2336), Value(0.8)}; invoke(t190053, NM(156), SITE(120201), t190054, uint32_t(4)); }); });
(void)({ const Value t190055 = P14_78332; ({ const Value t190056[] = {G14_78336, Value(0.3), TX(2299), Value(0.5)}; invoke(t190055, NM(156), SITE(120202), t190056, uint32_t(4)); }); });
{ double x_78340 = 6.0;
for (; (x_78340 < 58.0); (void)(x_78340 = (x_78340 + 2.3))) {
(void)({ const Value t190058 = P14_78332; ({ const Value t190059[] = {glue({TX(2295), Value(x_78340), TX(10556), Value(x_78340), TX(8145)}), Value(1.2), TX(1408), Value(1.0)}; invoke(t190058, NM(1709), SITE(120203), t190059, uint32_t(4)); }); });
} }
(void)({ const Value t190060 = P14_78332; ({ const Value t190061[] = {({ const Value t190062[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_3370, undefined, t190062, uint32_t(3)); }), TX(1400), Value(0.35)}; invoke(t190060, NM(154), SITE(120204), t190061, uint32_t(3)); }); });
(void)({ const Value t190063 = P14_78332; ({ const Value t190064[] = {({ const Value t190065[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_3370, undefined, t190065, uint32_t(3)); })}; invoke(t190063, NM(154), SITE(120205), t190064, uint32_t(1)); }); });
(void)({ const Value t190066 = P14_78332; ({ const Value t190067[] = {({ const Value t190068[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_3370, undefined, t190068, uint32_t(3)); }), Value(1.6), TX(2336), Value(0.95)}; invoke(t190066, NM(156), SITE(120206), t190067, uint32_t(4)); }); });
(void)({ const Value t190069 = P14_78332; ({ const Value t190070[] = {({ const Value t190071[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_3370, undefined, t190071, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t190069, NM(156), SITE(120207), t190070, uint32_t(4)); }); });
(void)({ const Value t190072 = P14_78332; ({ const Value t190073[] = {({ const Value t190074[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_3370, undefined, t190074, uint32_t(4)); }), TX(1400), Value(0.5)}; invoke(t190072, NM(169), SITE(120208), t190073, uint32_t(3)); }); });
(void)({ const Value t190075 = P14_78332; ({ const Value t190076[] = {({ const Value t190077[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3370, undefined, t190077, uint32_t(3)); }), TX(1407)}; invoke(t190075, NM(169), SITE(120209), t190076, uint32_t(2)); }); });
(void)({ const Value t190078 = P14_78332; ({ const Value t190079[] = {({ const Value t190080[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3370, undefined, t190080, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t190078, NM(1709), SITE(120210), t190079, uint32_t(4)); }); });
(void)({ const Value t190081 = P14_78332; ({ const Value t190082[] = {({ const Value t190083[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_3370, undefined, t190083, uint32_t(3)); }), TX(2318)}; invoke(t190081, NM(169), SITE(120211), t190082, uint32_t(2)); }); });
(void)({ const Value t190084 = P14_78332; ({ const Value t190085[] = {TX(166), ({ const Value t190086[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_3370, undefined, t190086, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t190084, NM(217), SITE(120212), t190085, uint32_t(3)); }); });
{ double x_78341 = 55.6;
for (; (x_78341 < 70.0); (void)(x_78341 = (x_78341 + 1.9))) {
(void)({ const Value t190088 = P14_78332; ({ const Value t190089[] = {glue({TX(2295), Value(x_78341), TX(25), Value((84.0 - std::sqrt((79.0 - Jpow((x_78341 - 62.4), 2.0))))), TX(2296), Value(x_78341), TX(25), Value((84.0 + std::sqrt((79.0 - Jpow((x_78341 - 62.4), 2.0)))))}), Value(0.25), TX(2318), Value(0.6)}; invoke(t190088, NM(1709), SITE(120213), t190089, uint32_t(4)); }); });
} }
Value V3_78337 = ({ const Value t190090[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box6_3371, undefined, t190090, uint32_t(5)); });
(void)({ const Value t190091 = P14_78332; ({ const Value t190092[] = {V3_78337, TX(2336)}; invoke(t190091, NM(169), SITE(120214), t190092, uint32_t(2)); }); });
(void)({ const Value t190093 = P14_78332; ({ const Value t190094[] = {V3_78337, Value(0.35), TX(2299), Value(0.7)}; invoke(t190093, NM(1709), SITE(120215), t190094, uint32_t(4)); }); });
(void)({ const Value t190095 = P14_78332; ({ const Value t190096[] = {TX(1711), ({ const Value t190097[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box6_3371, undefined, t190097, uint32_t(5)); }), TX(1410)}; invoke(t190095, NM(217), SITE(120216), t190096, uint32_t(3)); }); });
{ double x_78342 = 55.0;
for (; (x_78342 < 72.0); (void)(x_78342 = (x_78342 + 2.0))) {
(void)({ const Value t190099 = P14_78332; ({ const Value t190100[] = {glue({TX(2295), Value(x_78342), TX(10557)}), Value(0.25), TX(2299), Value(0.25)}; invoke(t190099, NM(1709), SITE(120217), t190100, uint32_t(4)); }); });
} }
Value K_78338 = ({ const Value t190101[] = {TX(10558)}; call(G.sym_3368, undefined, t190101, uint32_t(1)); });
(void)({ const Value t190102 = P14_78332; ({ const Value t190103[] = {K_78338, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t190102, NM(154), SITE(120218), t190103, uint32_t(2)); }); });
(void)({ const Value t190104 = P14_78332; ({ const Value t190105[] = {K_78338, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2299), Value(0.6)}), listed({Value(0.25), TX(2299), Value(0.22)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(0.68), TX(1551), Value(0.5)}), listed({Value(0.82), TX(2299), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t190104, NM(192), SITE(120219), t190105, uint32_t(4)); }); });
(void)({ const Value t190106 = P14_78332; ({ const Value t190107[] = {K_78338, Value(0.4), TX(2299), Value(0.7)}; invoke(t190106, NM(156), SITE(120220), t190107, uint32_t(4)); }); });
(void)({ const Value t190108 = P14_78332; ({ const Value t190109[] = {TX(10559), Value(0.4), TX(2299), Value(0.6)}; invoke(t190108, NM(1709), SITE(120221), t190109, uint32_t(4)); }); });
(void)({ const Value t190110 = P14_78332; ({ const Value t190111[] = {({ const Value t190112[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t190112, uint32_t(5)); }), TX(1408)}; invoke(t190110, NM(154), SITE(120222), t190111, uint32_t(2)); }); });
(void)({ const Value t190113 = P14_78332; ({ const Value t190114[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t190113, NM(542), SITE(120223), t190114, uint32_t(4)); }); });
return undefined;
}
// rear 114280
Value w13337(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78621 = c[0]; 
(void)({ const Value t191460 = P14_78621; ({ const Value t191461[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t191460, NM(513), SITE(120756), t191461, uint32_t(3)); }); });
(void)({ const Value t191462[] = {P14_78621, ({ const Value t191463[] = {G.S25_3421}; call(G.hull5_3400, undefined, t191463, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1888), {Value(0.3)})}; call(G.shell3_3404, undefined, t191462, uint32_t(5)); });
(void)({ const Value t191464[] = {P14_78621, ({ const Value t191465[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_3400, undefined, t191465, uint32_t(1)); }), ({ const Value t191466[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3400, undefined, t191466, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191464, uint32_t(6)); });
(void)({ const Value t191467 = P14_78621; ({ const Value t191468[] = {TX(10835), TX(1408)}; invoke(t191467, NM(154), SITE(120757), t191468, uint32_t(2)); }); });
(void)({ const Value t191469 = P14_78621; ({ const Value t191470[] = {TX(10836), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t191469, NM(156), SITE(120758), t191470, uint32_t(4)); }); });
Value lidd_78622 = ({ const Value t191471[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3400, undefined, t191471, uint32_t(1)); });
(void)({ const Value t191472 = P14_78621; ({ const Value t191473[] = {({ const Value t191474[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3400, undefined, t191474, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.55)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t191472, NM(192), SITE(120759), t191473, uint32_t(4)); }); });
(void)({ const Value t191475 = P14_78621; ({ const Value t191476[] = {TX(10837), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1400), Value(0.55)})})}; invoke(t191475, NM(192), SITE(120760), t191476, uint32_t(4)); }); });
(void)({ const Value t191477 = P14_78621; ({ const Value t191478[] = {TX(10838), Value(0.4), TX(2299), Value(0.4)}; invoke(t191477, NM(156), SITE(120761), t191478, uint32_t(4)); }); });
(void)({ const Value t191479 = P14_78621; ({ const Value t191480[] = {lidd_78622, Value(0.55), TX(2299), Value(0.85)}; invoke(t191479, NM(156), SITE(120762), t191480, uint32_t(4)); }); });
(void)({ const Value t191481 = P14_78621; ({ const Value t191482[] = {TX(10839), Value(0.55), TX(2299), Value(0.8)}; invoke(t191481, NM(1709), SITE(120763), t191482, uint32_t(4)); }); });
(void)({ const Value t191483 = P14_78621; ({ const Value t191484[] = {({ const Value t191485[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_3403, undefined, t191485, uint32_t(3)); }), TX(1408)}; invoke(t191483, NM(154), SITE(120764), t191484, uint32_t(2)); }); });
(void)({ const Value t191486 = P14_78621; ({ const Value t191487[] = {({ const Value t191488[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_3403, undefined, t191488, uint32_t(3)); }), TX(1407)}; invoke(t191486, NM(154), SITE(120765), t191487, uint32_t(2)); }); });
(void)({ const Value t191489 = P14_78621; ({ const Value t191490[] = {({ const Value t191491[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_3403, undefined, t191491, uint32_t(3)); }), TX(1408)}; invoke(t191489, NM(169), SITE(120766), t191490, uint32_t(2)); }); });
(void)({ const Value t191492 = P14_78621; ({ const Value t191493[] = {TX(23), ({ const Value t191494[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3403, undefined, t191494, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t191492, NM(217), SITE(120767), t191493, uint32_t(3)); }); });
(void)({ const Value t191495 = P14_78621; ({ const Value t191496[] = {({ const Value t191497[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_3403, undefined, t191497, uint32_t(3)); }), TX(1408)}; invoke(t191495, NM(169), SITE(120768), t191496, uint32_t(2)); }); });
(void)({ const Value t191498 = P14_78621; ({ const Value t191499[] = {TX(142), ({ const Value t191500[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3403, undefined, t191500, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t191498, NM(217), SITE(120769), t191499, uint32_t(3)); }); });
if (!truthy(({ const Value t191501[] = {P14_78621, TX(142)}; call(G.on2_3406, undefined, t191501, uint32_t(2)); }))) {
{
(void)({ const Value t191502 = P14_78621; ({ const Value t191503[] = {({ const Value t191504[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3403, undefined, t191504, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t191502, NM(1710), SITE(120770), t191503, uint32_t(4)); }); });
(void)({ const Value t191505 = P14_78621; ({ const Value t191506[] = {({ const Value t191507[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_3403, undefined, t191507, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t191505, NM(169), SITE(120771), t191506, uint32_t(2)); }); });
(void)({ const Value t191508 = P14_78621; ({ const Value t191509[] = {({ const Value t191510[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_3403, undefined, t191510, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t191508, NM(1709), SITE(120772), t191509, uint32_t(4)); }); });
(void)({ const Value t191511 = P14_78621; ({ const Value t191512[] = {({ const Value t191513[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3403, undefined, t191513, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t191511, NM(1710), SITE(120773), t191512, uint32_t(4)); }); });
}
}
(void)({ const Value t191514 = P14_78621; ({ const Value t191515[] = {({ const Value t191516[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_3403, undefined, t191516, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t191514, NM(169), SITE(120774), t191515, uint32_t(2)); }); });
(void)({ const Value t191517 = P14_78621; ({ const Value t191518[] = {TX(1711), ({ const Value t191519[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_3403, undefined, t191519, uint32_t(3)); })}; invoke(t191517, NM(217), SITE(120775), t191518, uint32_t(2)); }); });
(void)({ const Value t191520 = P14_78621; ({ const Value t191521[] = {TX(10840), TX(1551), Value(0.35)}; invoke(t191520, NM(169), SITE(120776), t191521, uint32_t(3)); }); });
(void)({ const Value t191522 = P14_78621; ({ const Value t191523[] = {TX(10841), TX(1551), Value(0.3)}; invoke(t191522, NM(169), SITE(120777), t191523, uint32_t(3)); }); });
(void)({ const Value t191524 = P14_78621; ({ const Value t191525[] = {({ const Value t191526[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_3400, undefined, t191526, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.3), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t191524, NM(192), SITE(120778), t191525, uint32_t(4)); }); });
(void)({ const Value t191527 = P14_78621; ({ const Value t191528[] = {({ const Value t191529[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_3400, undefined, t191529, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.85), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.5)})})}; invoke(t191527, NM(192), SITE(120779), t191528, uint32_t(4)); }); });
(void)({ const Value t191530 = P14_78621; ({ const Value t191531[] = {TX(10842), Value(0.4), TX(2299), Value(0.45)}; invoke(t191530, NM(156), SITE(120780), t191531, uint32_t(4)); }); });
(void)({ const Value t191532 = P14_78621; ({ const Value t191533[] = {TX(10843), TX(1408)}; invoke(t191532, NM(154), SITE(120781), t191533, uint32_t(2)); }); });
(void)({ const Value t191534[] = {P14_78621, TX(2329), ({ const Value t191535[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3402, undefined, t191535, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one6_3409, undefined, t191534, uint32_t(4)); });
(void)({ const Value t191536 = P14_78621; ({ const Value t191537[] = {({ const Value t191538[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3402, undefined, t191538, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t191536, NM(154), SITE(120782), t191537, uint32_t(2)); }); });
(void)({ const Value t191539 = P14_78621; ({ const Value t191540[] = {({ const Value t191541[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3402, undefined, t191541, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.55)}; invoke(t191539, NM(156), SITE(120783), t191540, uint32_t(4)); }); });
{ double x_78624 = 23.0;
for (; (x_78624 < 36.0); (void)(x_78624 = (x_78624 + 1.9))) {
(void)({ const Value t191543 = P14_78621; ({ const Value t191544[] = {glue({TX(2295), Value(x_78624), TX(10844), Value(x_78624), TX(10845)}), Value(0.2), TX(1408), Value(0.3)}; invoke(t191543, NM(1709), SITE(120784), t191544, uint32_t(4)); }); });
} }
for (Walk t191545(listed({Value(44.7), Value(46.4), Value(48.1)})); t191545.next();) { Value y_78625 = t191545.now();
(void)({ const Value t191546 = P14_78621; ({ const Value t191547[] = {glue({TX(10846), y_78625, TX(10847), y_78625}), Value(0.2), TX(1408), Value(0.3)}; invoke(t191546, NM(1709), SITE(120785), t191547, uint32_t(4)); }); });
}
(void)({ const Value t191548 = P14_78621; ({ const Value t191549[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t191548, NM(542), SITE(120786), t191549, uint32_t(4)); }); });
Value du_78623 = TX(10848);
(void)({ const Value t191550 = P14_78621; ({ const Value t191551[] = {TX(10849), TX(1408)}; invoke(t191550, NM(154), SITE(120787), t191551, uint32_t(2)); }); });
(void)({ const Value t191552 = P14_78621; ({ const Value t191553[] = {du_78623, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t191552, NM(154), SITE(120788), t191553, uint32_t(2)); }); });
(void)({ const Value t191554 = P14_78621; ({ const Value t191555[] = {du_78623, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1408), Value(0.9)}), listed({Value(0.35), TX(1408), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t191554, NM(192), SITE(120789), t191555, uint32_t(4)); }); });
(void)({ const Value t191556 = P14_78621; ({ const Value t191557[] = {TX(10850), TX(1408)}; invoke(t191556, NM(154), SITE(120790), t191557, uint32_t(2)); }); });
(void)({ const Value t191558 = P14_78621; ({ const Value t191559[] = {TX(10851), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t191558, NM(169), SITE(120791), t191559, uint32_t(2)); }); });
(void)({ const Value t191560 = P14_78621; ({ const Value t191561[] = {TX(10852), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t191560, NM(1709), SITE(120792), t191561, uint32_t(4)); }); });
(void)({ const Value t191562 = P14_78621; ({ const Value t191563[] = {TX(10853), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t191562, NM(154), SITE(120793), t191563, uint32_t(2)); }); });
(void)({ const Value t191564 = P14_78621; ({ const Value t191565[] = {TX(10854), TX(1430)}; invoke(t191564, NM(169), SITE(120794), t191565, uint32_t(2)); }); });
(void)({ const Value t191566 = P14_78621; ({ const Value t191567[] = {TX(10854), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.6), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t191566, NM(1710), SITE(120795), t191567, uint32_t(4)); }); });
(void)({ const Value t191568 = P14_78621; ({ const Value t191569[] = {TX(10855), Value(0.5), TX(2299), Value(0.8)}; invoke(t191568, NM(1709), SITE(120796), t191569, uint32_t(4)); }); });
(void)({ const Value t191570 = P14_78621; ({ const Value t191571[] = {({ const Value t191572[] = {Value((-44.0)), Value(27.0), Value(7.2), Value(6.0)}; call(G.el_3403, undefined, t191572, uint32_t(4)); }), TX(1408)}; invoke(t191570, NM(154), SITE(120797), t191571, uint32_t(2)); }); });
(void)({ const Value t191573 = P14_78621; ({ const Value t191574[] = {Value((-44.0)), Value(27.0), Value(6.4), Value(5.2), Value(false)}; invoke(t191573, NM(709), SITE(120798), t191574, uint32_t(5)); }); });
(void)({ const Value t191575 = P14_78621; ({ const Value t191576[] = {({ const Value t191577[] = {Value((-44.0)), Value(27.0), Value(5.8), Value(4.6)}; call(G.el_3403, undefined, t191577, uint32_t(4)); }), Value(0.7), TX(1407), Value(0.7)}; invoke(t191575, NM(156), SITE(120799), t191576, uint32_t(4)); }); });
if (!truthy(get(get(P14_78621, NM(80), SITE(120800)), NM(946), SITE(120801)))) {
{
(void)({ const Value t191578 = P14_78621; ({ const Value t191579[] = {TX(10856), TX(1430)}; invoke(t191578, NM(169), SITE(120802), t191579, uint32_t(2)); }); });
(void)({ const Value t191580 = P14_78621; ({ const Value t191581[] = {TX(10856), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.8), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t191580, NM(1710), SITE(120803), t191581, uint32_t(4)); }); });
(void)({ const Value t191582 = P14_78621; ({ const Value t191583[] = {TX(10857), Value(0.4), TX(2299), Value(0.7)}; invoke(t191582, NM(1709), SITE(120804), t191583, uint32_t(4)); }); });
(void)({ const Value t191584 = P14_78621; ({ const Value t191585[] = {TX(10858), TX(1400)}; invoke(t191584, NM(154), SITE(120805), t191585, uint32_t(2)); }); });
(void)({ const Value t191586 = P14_78621; ({ const Value t191587[] = {TX(10859), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.45), TX(1430), Value(0.8)}), listed({Value(1.0), TX(1400), Value(0.7)})})}; invoke(t191586, NM(192), SITE(120806), t191587, uint32_t(4)); }); });
(void)({ const Value t191588 = P14_78621; ({ const Value t191589[] = {TX(10860), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t191588, NM(192), SITE(120807), t191589, uint32_t(4)); }); });
(void)({ const Value t191590 = P14_78621; ({ const Value t191591[] = {TX(10861), Value(0.4), TX(2299), Value(0.8)}; invoke(t191590, NM(156), SITE(120808), t191591, uint32_t(4)); }); });
Value pl_78626 = TX(10862);
(void)({ const Value t191592 = P14_78621; ({ const Value t191593[] = {pl_78626, TX(1430)}; invoke(t191592, NM(169), SITE(120809), t191593, uint32_t(2)); }); });
(void)({ const Value t191594 = P14_78621; ({ const Value t191595[] = {pl_78626, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t191594, NM(1710), SITE(120810), t191595, uint32_t(4)); }); });
(void)({ const Value t191596 = P14_78621; ({ const Value t191597[] = {pl_78626, Value(0.4), TX(2299), Value(0.7)}; invoke(t191596, NM(1709), SITE(120811), t191597, uint32_t(4)); }); });
}
}
return undefined;
}
// front 114688
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78687 = c[0]; 
(void)({ const Value t192230 = P14_78687; ({ const Value t192231[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t192230, NM(513), SITE(121047), t192231, uint32_t(3)); }); });
(void)({ const Value t192232 = P14_78687; ({ const Value t192233[] = {TX(10972), TX(1408)}; invoke(t192232, NM(154), SITE(121048), t192233, uint32_t(2)); }); });
Value O2_78688 = ({ const Value t192234[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_3400, undefined, t192234, uint32_t(1)); });
(void)({ const Value t192235[] = {P14_78687, O2_78688, Value(83.4), Value(132.3), made(SHAPE(1890), {Value(0.13), Value(0.28)})}; call(G.shell3_3404, undefined, t192235, uint32_t(5)); });
(void)({ const Value t192236[] = {P14_78687, ({ const Value t192237[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_3400, undefined, t192237, uint32_t(1)); }), ({ const Value t192238[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_3400, undefined, t192238, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_3405, undefined, t192236, uint32_t(6)); });
(void)({ const Value t192239 = P14_78687; ({ const Value t192240[] = {TX(10973), Value(1.0), TX(1408)}; invoke(t192239, NM(156), SITE(121049), t192240, uint32_t(3)); }); });
(void)({ const Value t192241 = P14_78687; ({ const Value t192242[] = {TX(10974), Value(1.0), TX(1408)}; invoke(t192241, NM(156), SITE(121050), t192242, uint32_t(3)); }); });
(void)({ const Value t192243 = P14_78687; ({ const Value t192244[] = {({ const Value t192245[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_3400, undefined, t192245, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.5), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t192243, NM(192), SITE(121051), t192244, uint32_t(4)); }); });
(void)({ const Value t192246 = P14_78687; ({ const Value t192247[] = {TX(10975), Value(0.5), TX(2299), Value(0.8)}; invoke(t192246, NM(1709), SITE(121052), t192247, uint32_t(4)); }); });
(void)({ const Value t192248 = P14_78687; ({ const Value t192249[] = {TX(10976), TX(1400), Value(0.5)}; invoke(t192248, NM(154), SITE(121053), t192249, uint32_t(3)); }); });
(void)({ const Value t192250 = P14_78687; ({ const Value t192251[] = {TX(10977), TX(1408)}; invoke(t192250, NM(154), SITE(121054), t192251, uint32_t(2)); }); });
(void)({ const Value t192252[] = {P14_78687, TX(10978), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.35), TX(1339), Value(0.28)}), listed({Value(0.7), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; call(G.side4_3408, undefined, t192252, uint32_t(5)); });
(void)({ const Value t192253 = P14_78687; ({ const Value t192254[] = {TX(10979), TX(1408)}; invoke(t192253, NM(154), SITE(121055), t192254, uint32_t(2)); }); });
for (Walk t192255(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t192255.next();) { Value y_78690 = t192255.now();
(void)({ const Value t192256 = P14_78687; ({ const Value t192257[] = {glue({TX(10980), y_78690, TX(10981), y_78690}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t192256, NM(156), SITE(121056), t192257, uint32_t(4)); }); });
}
(void)({ const Value t192258 = P14_78687; ({ const Value t192259[] = {TX(10982), Value(0.5), TX(2299), Value(0.7)}; invoke(t192258, NM(156), SITE(121057), t192259, uint32_t(4)); }); });
Value L2_78689 = TX(10983);
(void)({ const Value t192260 = P14_78687; ({ const Value t192261[] = {L2_78689, TX(1408)}; invoke(t192260, NM(169), SITE(121058), t192261, uint32_t(2)); }); });
(void)({ const Value t192262 = P14_78687; ({ const Value t192263[] = {TX(166), TX(10984), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t192262, NM(217), SITE(121059), t192263, uint32_t(3)); }); });
if (!truthy(({ const Value t192264[] = {P14_78687, TX(166)}; call(G.on2_3406, undefined, t192264, uint32_t(2)); }))) {
{
(void)({ const Value t192265 = P14_78687; ({ const Value t192266[] = {TX(10985), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(1551), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t192265, NM(1710), SITE(121060), t192266, uint32_t(4)); }); });
(void)({ const Value t192267 = P14_78687; ({ const Value t192268[] = {({ const Value t192269[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_3403, undefined, t192269, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t192267, NM(169), SITE(121061), t192268, uint32_t(3)); }); });
(void)({ const Value t192270 = P14_78687; ({ const Value t192271[] = {({ const Value t192272[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_3403, undefined, t192272, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t192270, NM(169), SITE(121062), t192271, uint32_t(3)); }); });
}
}
{ double x_78691 = 44.2;
for (; (x_78691 < 63.4); (void)(x_78691 = (x_78691 + 1.7))) {
(void)({ const Value t192274 = P14_78687; ({ const Value t192275[] = {glue({TX(2295), Value(x_78691), TX(10986), Value(x_78691), TX(10987)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t192274, NM(1709), SITE(121063), t192275, uint32_t(4)); }); });
} }
(void)({ const Value t192276 = P14_78687; ({ const Value t192277[] = {TX(10988), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t192276, NM(1709), SITE(121064), t192277, uint32_t(4)); }); });
(void)({ const Value t192278 = P14_78687; ({ const Value t192279[] = {TX(10989), Value(0.7), TX(2299), Value(0.85)}; invoke(t192278, NM(156), SITE(121065), t192279, uint32_t(4)); }); });
(void)({ const Value t192280 = P14_78687; ({ const Value t192281[] = {({ const Value t192282[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_3400, undefined, t192282, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192280, NM(192), SITE(121066), t192281, uint32_t(4)); }); });
(void)({ const Value t192283 = P14_78687; ({ const Value t192284[] = {({ const Value t192285[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_3402, undefined, t192285, uint32_t(5)); }), TX(1408)}; invoke(t192283, NM(154), SITE(121067), t192284, uint32_t(2)); }); });
(void)({ const Value t192286 = P14_78687; ({ const Value t192287[] = {({ const Value t192288[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_3402, undefined, t192288, uint32_t(5)); }), TX(1408)}; invoke(t192286, NM(169), SITE(121068), t192287, uint32_t(2)); }); });
(void)({ const Value t192289 = P14_78687; ({ const Value t192290[] = {({ const Value t192291[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_3402, undefined, t192291, uint32_t(5)); }), TX(1408)}; invoke(t192289, NM(169), SITE(121069), t192290, uint32_t(2)); }); });
(void)({ const Value t192292 = P14_78687; ({ const Value t192293[] = {TX(1711), TX(10990)}; invoke(t192292, NM(217), SITE(121070), t192293, uint32_t(2)); }); });
(void)({ const Value t192294 = P14_78687; ({ const Value t192295[] = {({ const Value t192296[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_3402, undefined, t192296, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t192294, NM(169), SITE(121071), t192295, uint32_t(2)); }); });
{ double x_78692 = 40.6;
for (; (x_78692 < 73.0); (void)(x_78692 = (x_78692 + 1.7))) {
(void)({ const Value t192298 = P14_78687; ({ const Value t192299[] = {glue({TX(2295), Value(x_78692), TX(10991), Value(x_78692), TX(10992)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192298, NM(1709), SITE(121072), t192299, uint32_t(4)); }); });
} }
(void)({ const Value t192300 = P14_78687; ({ const Value t192301[] = {TX(10993), Value(0.5), TX(2299), Value(0.65)}; invoke(t192300, NM(156), SITE(121073), t192301, uint32_t(4)); }); });
(void)({ const Value t192302 = P14_78687; ({ const Value t192303[] = {TX(10994), TX(1400)}; invoke(t192302, NM(154), SITE(121074), t192303, uint32_t(2)); }); });
(void)({ const Value t192304 = P14_78687; ({ const Value t192305[] = {TX(10994), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t192304, NM(192), SITE(121075), t192305, uint32_t(4)); }); });
(void)({ const Value t192306 = P14_78687; ({ const Value t192307[] = {({ const Value t192308[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_3402, undefined, t192308, uint32_t(5)); }), TX(1408)}; invoke(t192306, NM(169), SITE(121076), t192307, uint32_t(2)); }); });
for (Walk t192309(listed({Value(14.0)})); t192309.next();) { Value x_78693 = t192309.now();
(void)({ const Value t192310 = P14_78687; ({ const Value t192311[] = {glue({TX(2295), Value((num(x_78693) - 1.4)), TX(10995), add(x_78693, Value(1.4)), TX(10995), add(x_78693, Value(2.0)), TX(10996), Value((num(x_78693) - 2.0)), TX(10997)}), TX(1430), Value(0.8)}; invoke(t192310, NM(169), SITE(121077), t192311, uint32_t(3)); }); });
}
(void)({ const Value t192312 = P14_78687; ({ const Value t192313[] = {({ const Value t192314[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_3402, undefined, t192314, uint32_t(5)); }), TX(1408)}; invoke(t192312, NM(169), SITE(121078), t192313, uint32_t(2)); }); });
(void)({ const Value t192315 = P14_78687; ({ const Value t192316[] = {({ const Value t192317[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_3402, undefined, t192317, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t192315, NM(169), SITE(121079), t192316, uint32_t(2)); }); });
{ double x_78694 = 45.4;
for (; (x_78694 < 57.0); (void)(x_78694 = (x_78694 + 1.6))) {
(void)({ const Value t192319 = P14_78687; ({ const Value t192320[] = {glue({TX(2295), Value(x_78694), TX(10998), Value(x_78694), TX(10999)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t192319, NM(1709), SITE(121080), t192320, uint32_t(4)); }); });
} }
(void)({ const Value t192321 = P14_78687; ({ const Value t192322[] = {({ const Value t192323[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_3400, undefined, t192323, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.45), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t192321, NM(192), SITE(121081), t192322, uint32_t(4)); }); });
(void)({ const Value t192324 = P14_78687; ({ const Value t192325[] = {TX(11000), Value(0.4), TX(2299), Value(0.5)}; invoke(t192324, NM(156), SITE(121082), t192325, uint32_t(4)); }); });
(void)({ const Value t192326 = P14_78687; ({ const Value t192327[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t192326, NM(542), SITE(121083), t192327, uint32_t(4)); }); });
return undefined;
}
// bonnet 116560
Value w13416(const Call& c) { (void)c;     Value P14_79182 = c[0]; 
Value N8_79183 = TX(11635);
(void)({ const Value t195452 = P14_79182; ({ const Value t195453[] = {N8_79183, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t195452, NM(192), SITE(122311), t195453, uint32_t(4)); }); });
(void)({ const Value t195454 = P14_79182; ({ const Value t195455[] = {TX(11636), Value(0.4), TX(2299), Value(0.6)}; invoke(t195454, NM(156), SITE(122312), t195455, uint32_t(4)); }); });
(void)({ const Value t195456 = P14_79182; ({ const Value t195457[] = {TX(11637), Value(0.5), TX(1400), Value(0.5)}; invoke(t195456, NM(156), SITE(122313), t195457, uint32_t(4)); }); });
for (Walk t195458(listed({Value(14.6), Value(35.4)})); t195458.next();) { Value x_79184 = t195458.now();
{
Value V3_79185 = glue({TX(2295), Value((num(x_79184) - 6.4)), TX(11476), add(x_79184, Value(6.4)), TX(11476), add(x_79184, Value(7.6)), TX(11378), Value((num(x_79184) - 7.6)), TX(11379)});
(void)({ const Value t195459 = P14_79182; ({ const Value t195460[] = {V3_79185, TX(1400)}; invoke(t195459, NM(154), SITE(122314), t195460, uint32_t(2)); }); });
(void)({ const Value t195461 = P14_79182; ({ const Value t195462[] = {glue({TX(2295), Value((num(x_79184) - 6.0)), TX(11638), add(x_79184, Value(6.0)), TX(11638), add(x_79184, Value(7.0)), TX(11378), Value((num(x_79184) - 7.0)), TX(11379)}), TX(1408)}; invoke(t195461, NM(154), SITE(122315), t195462, uint32_t(2)); }); });
}
}
(void)({ const Value t195463 = P14_79182; ({ const Value t195464[] = {TX(11639), TX(1408), Value(0.85)}; invoke(t195463, NM(154), SITE(122316), t195464, uint32_t(3)); }); });
(void)({ const Value t195465 = P14_79182; ({ const Value t195466[] = {TX(11640), Value(0.9), TX(1408), Value(0.95)}; invoke(t195465, NM(156), SITE(122317), t195466, uint32_t(4)); }); });
return undefined;
}
// strip4 116687
Value f13421(double y02_79226, double y12_79227) { 
Value d_79228 = glue({TX(2295), ({ const Value t195700 = f13420(y02_79226, 0.0); ({ const Value t195701[] = {Value(1.0)}; invoke(t195700, NM(145), SITE(122408), t195701, uint32_t(1)); }); }), TX(25), Value(y02_79226)});
{ double y_79229 = y02_79226;
for (; (y_79229 <= (y12_79227 + 0.01)); (void)(y_79229 = (y_79229 + ((y12_79227 - y02_79226) / 4.0)))) {
(void)(d_79228 = ({ Value t195707 = d_79228; add(t195707, glue({TX(2296), ({ const Value t195703 = f13420(y_79229, 1.0); ({ const Value t195704[] = {Value(1.0)}; invoke(t195703, NM(145), SITE(122409), t195704, uint32_t(1)); }); }), TX(25), ({ const Value t195705 = Value(y_79229); ({ const Value t195706[] = {Value(1.0)}; invoke(t195705, NM(145), SITE(122410), t195706, uint32_t(1)); }); })})); }));
} }
{ double y_79230 = y12_79227;
for (; (y_79230 >= (y02_79226 - 0.01)); (void)(y_79230 = (y_79230 - ((y12_79227 - y02_79226) / 4.0)))) {
(void)(d_79228 = ({ Value t195713 = d_79228; add(t195713, glue({TX(2296), ({ const Value t195709 = f13420(y_79230, 0.0); ({ const Value t195710[] = {Value(1.0)}; invoke(t195709, NM(145), SITE(122411), t195710, uint32_t(1)); }); }), TX(25), ({ const Value t195711 = Value(y_79230); ({ const Value t195712[] = {Value(1.0)}; invoke(t195711, NM(145), SITE(122412), t195712, uint32_t(1)); }); })})); }));
} }
return add(d_79228, TX(2297));
}
// function 117763
Value w13456(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79481 = c.fn->held_()[0];   
(void)({ const Value t197697[] = {P14_79481, G.T55f_3459, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_3323, undefined, t197697, uint32_t(6)); });
(void)({ const Value t197698[] = {P14_79481, ({ const Value t197699[] = {TX(12060)}; call(G.half2_3316, undefined, t197699, uint32_t(1)); }), ({ const Value t197700[] = {TX(12061)}; call(G.half2_3316, undefined, t197700, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3325, undefined, t197698, uint32_t(5)); });
(void)({ const Value t197701 = P14_79481; ({ const Value t197702[] = {({ const Value t197703[] = {TX(12062)}; call(G.shut_3318, undefined, t197703, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t197701, NM(169), SITE(123144), t197702, uint32_t(3)); }); });
(void)({ const Value t197704 = P14_79481; ({ const Value t197705[] = {({ const Value t197706[] = {TX(12063)}; call(G.shut_3318, undefined, t197706, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t197704, NM(169), SITE(123145), t197705, uint32_t(3)); }); });
(void)({ const Value t197707 = P14_79481; ({ const Value t197708[] = {({ const Value t197709[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box5_3321, undefined, t197709, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t197707, NM(154), SITE(123146), t197708, uint32_t(3)); }); });
(void)({ const Value t197710 = P14_79481; ({ const Value t197711[] = {({ const Value t197712[] = {TX(12064)}; call(G.run4_3319, undefined, t197712, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t197710, NM(156), SITE(123147), t197711, uint32_t(4)); }); });
(void)({ const Value t197713 = P14_79481; ({ const Value t197714[] = {({ const Value t197715[] = {TX(12065)}; call(G.run4_3319, undefined, t197715, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t197713, NM(156), SITE(123148), t197714, uint32_t(4)); }); });
(void)({ const Value t197716 = P14_79481; ({ const Value t197717[] = {({ const Value t197718[] = {TX(12066)}; call(G.half2_3316, undefined, t197718, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t197716, NM(192), SITE(123149), t197717, uint32_t(4)); }); });
(void)({ const Value t197719 = P14_79481; ({ const Value t197720[] = {({ const Value t197721[] = {TX(12067)}; call(G.run4_3319, undefined, t197721, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t197719, NM(1709), SITE(123150), t197720, uint32_t(4)); }); });
(void)({ const Value t197722 = P14_79481; ({ const Value t197723[] = {({ const Value t197724[] = {TX(12068)}; call(G.shut_3318, undefined, t197724, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.36)})})}; invoke(t197722, NM(1710), SITE(123151), t197723, uint32_t(4)); }); });
(void)({ const Value t197725 = P14_79481; ({ const Value t197726[] = {({ const Value t197727[] = {TX(12069)}; call(G.run4_3319, undefined, t197727, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t197725, NM(1709), SITE(123152), t197726, uint32_t(4)); }); });
(void)({ const Value t197728 = P14_79481; ({ const Value t197729[] = {({ const Value t197730[] = {TX(12070)}; call(G.half2_3316, undefined, t197730, uint32_t(1)); }), TX(2299), Value(0.55)}; invoke(t197728, NM(154), SITE(123153), t197729, uint32_t(3)); }); });
return undefined;
}
// rear 118255
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79584 = c[0]; 
(void)({ const Value t198618 = P14_79584; ({ const Value t198619[] = {({ const Value t198620[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box5_3321, undefined, t198620, uint32_t(4)); }), TX(1408)}; invoke(t198618, NM(154), SITE(123445), t198619, uint32_t(2)); }); });
(void)({ const Value t198621 = P14_79584; ({ const Value t198622[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t198621, NM(513), SITE(123446), t198622, uint32_t(3)); }); });
(void)({ const Value t198623[] = {P14_79584, ({ const Value t198624[] = {G.E52r_3466}; call(G.half2_3316, undefined, t198624, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_3323, undefined, t198623, uint32_t(6)); });
Value V3_79585 = ({ const Value t198625[] = {TX(12226)}; call(G.half2_3316, undefined, t198625, uint32_t(1)); });
(void)({ const Value t198626 = P14_79584; ({ const Value t198627[] = {V3_79585, TX(1408)}; invoke(t198626, NM(154), SITE(123447), t198627, uint32_t(2)); }); });
(void)({ const Value t198628 = P14_79584; ({ const Value t198629[] = {({ const Value t198630[] = {TX(12227)}; call(G.half2_3316, undefined, t198630, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t198628, NM(192), SITE(123448), t198629, uint32_t(4)); }); });
(void)({ const Value t198631 = P14_79584; ({ const Value t198632[] = {({ const Value t198633[] = {TX(12228)}; call(G.half2_3316, undefined, t198633, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t198631, NM(154), SITE(123449), t198632, uint32_t(2)); }); });
for (Walk t198634(listed({Value(92.8), Value(93.8)})); t198634.next();) { Value y_79590 = t198634.now();
(void)({ const Value t198635 = P14_79584; ({ const Value t198636[] = {glue({TX(12229), y_79590, TX(12230)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t198635, NM(156), SITE(123450), t198636, uint32_t(4)); }); });
}
(void)({ const Value t198637 = P14_79584; ({ const Value t198638[] = {({ const Value t198639[] = {TX(12231)}; call(G.shut_3318, undefined, t198639, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t198637, NM(1710), SITE(123451), t198638, uint32_t(4)); }); });
(void)({ const Value t198640 = P14_79584; ({ const Value t198641[] = {({ const Value t198642[] = {TX(12232)}; call(G.run4_3319, undefined, t198642, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t198640, NM(1709), SITE(123452), t198641, uint32_t(4)); }); });
(void)({ const Value t198643 = P14_79584; ({ const Value t198644[] = {({ const Value t198645[] = {TX(12233)}; call(G.half2_3316, undefined, t198645, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1339), Value(0.45)}), listed({Value(0.45), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t198643, NM(192), SITE(123453), t198644, uint32_t(4)); }); });
for (Walk t198646(listed({Value(1.0)})); t198646.next();) { Value k_79591 = t198646.now();
{
Value d_79592 = ({ const Value t198647[] = {TX(12234)}; call(G.shut_3318, undefined, t198647, uint32_t(1)); });
(void)({ const Value t198648 = P14_79584; ({ const Value t198649[] = {d_79592}; invoke(t198648, NM(169), SITE(123454), t198649, uint32_t(1)); }); });
(void)({ const Value t198650 = P14_79584; ({ const Value t198651[] = {d_79592, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t198650, NM(1710), SITE(123455), t198651, uint32_t(4)); }); });
(void)({ const Value t198652 = P14_79584; ({ const Value t198653[] = {d_79592, Value(0.35), TX(2299), Value(0.6)}; invoke(t198652, NM(1709), SITE(123456), t198653, uint32_t(4)); }); });
(void)({ k_79591; undefined; });
}
}
(void)({ const Value t198654 = P14_79584; ({ const Value t198655[] = {({ const Value t198656[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box5_3321, undefined, t198656, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t198654, NM(154), SITE(123457), t198655, uint32_t(2)); }); });
for (Walk t198657(listed({Value(88.0), Value(89.4), Value(90.8)})); t198657.next();) { Value y_79593 = t198657.now();
(void)({ const Value t198658 = P14_79584; ({ const Value t198659[] = {glue({TX(12235), y_79593, TX(12236)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t198658, NM(156), SITE(123458), t198659, uint32_t(4)); }); });
}
Value K_79586 = ({ const Value t198660[] = {TX(12237)}; call(G.shut_3318, undefined, t198660, uint32_t(1)); });
(void)({ const Value t198661 = P14_79584; ({ const Value t198662[] = {K_79586, TX(1408)}; invoke(t198661, NM(169), SITE(123459), t198662, uint32_t(2)); }); });
{ double i_79594 = 1.0;
for (; (i_79594 < 6.0); (i_79594 = (i_79594 + 1.0))) {
(void)({ const Value t198664 = P14_79584; ({ const Value t198665[] = {glue({TX(2295), Value(((85.0 - (i_79594 * 2.4)) - 0.6)), TX(25), Value((83.6 + (i_79594 * 1.5))), TX(2296), Value((60.0 - (i_79594 * 0.5))), TX(25), Value((85.6 + (i_79594 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t198664, NM(1709), SITE(123460), t198665, uint32_t(4)); }); });
} }
(void)({ const Value t198666 = P14_79584; ({ const Value t198667[] = {K_79586, Value(0.4), TX(2299), Value(0.6)}; invoke(t198666, NM(1709), SITE(123461), t198667, uint32_t(4)); }); });
(void)({ const Value t198668 = P14_79584; ({ const Value t198669[] = {({ const Value t198670[] = {TX(12238)}; call(G.shut_3318, undefined, t198670, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t198668, NM(1710), SITE(123462), t198669, uint32_t(4)); }); });
(void)({ const Value t198671 = P14_79584; ({ const Value t198672[] = {({ const Value t198673[] = {TX(12239)}; call(G.half2_3316, undefined, t198673, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t198671, NM(156), SITE(123463), t198672, uint32_t(4)); }); });
Value A3_79587 = ({ const Value t198674[] = {TX(12240)}; call(G.shut_3318, undefined, t198674, uint32_t(1)); });
(void)({ const Value t198675 = P14_79584; ({ const Value t198676[] = {A3_79587, TX(1408)}; invoke(t198675, NM(169), SITE(123464), t198676, uint32_t(2)); }); });
Value B8_79588 = ({ const Value t198677[] = {TX(12241)}; call(G.shut_3318, undefined, t198677, uint32_t(1)); });
(void)({ const Value t198678 = P14_79584; ({ const Value t198679[] = {B8_79588, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t198678, NM(169), SITE(123465), t198679, uint32_t(2)); }); });
(void)({ const Value t198680 = P14_79584; ({ const Value t198681[] = {B8_79588, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t198680, NM(1710), SITE(123466), t198681, uint32_t(4)); }); });
{ double y_79595 = 56.0;
for (; (y_79595 < 77.0); (void)(y_79595 = (y_79595 + 1.4))) {
(void)({ const Value t198683 = P14_79584; ({ const Value t198684[] = {glue({TX(12242), Value(y_79595), TX(8427), Value(((y_79595 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1408), Value(0.3)}; invoke(t198683, NM(1709), SITE(123467), t198684, uint32_t(4)); }); });
} }
(void)({ const Value t198685 = P14_79584; ({ const Value t198686[] = {TX(1711), ({ const Value t198687[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198687, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t198685, NM(217), SITE(123468), t198686, uint32_t(3)); }); });
(void)({ const Value t198688 = P14_79584; ({ const Value t198689[] = {TX(23), ({ const Value t198690[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198690, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t198688, NM(217), SITE(123469), t198689, uint32_t(3)); }); });
(void)({ const Value t198691 = P14_79584; ({ const Value t198692[] = {TX(2329), ({ const Value t198693[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box5_3321, undefined, t198693, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t198691, NM(217), SITE(123470), t198692, uint32_t(3)); }); });
(void)({ const Value t198694 = P14_79584; ({ const Value t198695[] = {({ const Value t198696[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box5_3321, undefined, t198696, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t198694, NM(169), SITE(123471), t198695, uint32_t(2)); }); });
(void)({ const Value t198697 = P14_79584; ({ const Value t198698[] = {({ const Value t198699[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box5_3321, undefined, t198699, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t198697, NM(169), SITE(123472), t198698, uint32_t(2)); }); });
for (Walk t198700(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t198700.next();) { const Value t198701 = listOf(t198700.now()); Value x_79596 = element(t198701, 0.0); Value w_79597 = element(t198701, 1.0);
{
(void)({ const Value t198702 = P14_79584; ({ const Value t198703[] = {({ const Value t198704[] = {x_79596, Value(62.2), w_79597, Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198704, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t198702, NM(1709), SITE(123473), t198703, uint32_t(4)); }); });
(void)({ const Value t198705 = P14_79584; ({ const Value t198706[] = {({ const Value t198707[] = {x_79596, Value(62.2), w_79597, Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198707, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.7), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t198705, NM(1710), SITE(123474), t198706, uint32_t(4)); }); });
{ double q2_79598 = 1.0;
for (; (q2_79598 < 5.0); (q2_79598 = (q2_79598 + 1.0))) {
(void)({ const Value t198709 = P14_79584; ({ const Value t198710[] = {glue({TX(2295), add(x_79596, Value(((q2_79598 * num(w_79597)) / 5.0))), TX(12243)}), Value(0.2), TX(1408), Value(0.3)}; invoke(t198709, NM(1709), SITE(123475), t198710, uint32_t(4)); }); });
} }
}
}
Value C3_79589 = ({ const Value t198711[] = {TX(12244)}; call(G.half2_3316, undefined, t198711, uint32_t(1)); });
(void)({ const Value t198712 = P14_79584; ({ const Value t198713[] = {C3_79589, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1400), Value(0.16)}), listed({Value(0.7), TX(1339), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t198712, NM(192), SITE(123476), t198713, uint32_t(4)); }); });
(void)({ const Value t198714 = P14_79584; ({ const Value t198715[] = {C3_79589, Value(0.45), TX(2299), Value(0.7)}; invoke(t198714, NM(156), SITE(123477), t198715, uint32_t(4)); }); });
(void)({ const Value t198716 = P14_79584; ({ const Value t198717[] = {({ const Value t198718[] = {TX(12245)}; call(G.shut_3318, undefined, t198718, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1621), Value(0.65)}), listed({Value(0.6), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t198716, NM(1710), SITE(123478), t198717, uint32_t(4)); }); });
(void)({ const Value t198719 = P14_79584; ({ const Value t198720[] = {({ const Value t198721[] = {TX(12246)}; call(G.shut_3318, undefined, t198721, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t198719, NM(1710), SITE(123479), t198720, uint32_t(4)); }); });
(void)({ const Value t198722 = P14_79584; ({ const Value t198723[] = {({ const Value t198724[] = {TX(12247)}; call(G.run4_3319, undefined, t198724, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.55)}; invoke(t198722, NM(1709), SITE(123480), t198723, uint32_t(4)); }); });
(void)({ const Value t198725 = P14_79584; ({ const Value t198726[] = {({ const Value t198727[] = {TX(12248)}; call(G.half2_3316, undefined, t198727, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t198725, NM(154), SITE(123481), t198726, uint32_t(2)); }); });
(void)({ const Value t198728 = P14_79584; ({ const Value t198729[] = {({ const Value t198730[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box5_3321, undefined, t198730, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t198728, NM(154), SITE(123482), t198729, uint32_t(2)); }); });
{ double x_79599 = (-18.0);
for (; (x_79599 < 19.0); (void)(x_79599 = (x_79599 + 2.0))) {
(void)({ const Value t198732 = P14_79584; ({ const Value t198733[] = {glue({TX(2295), Value(x_79599), TX(12249)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t198732, NM(156), SITE(123483), t198733, uint32_t(4)); }); });
} }
(void)({ const Value t198734 = P14_79584; ({ const Value t198735[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t198734, NM(542), SITE(123484), t198735, uint32_t(4)); }); });
(void)({ const Value t198736 = P14_79584; ({ const Value t198737[] = {Value(38.4), Value(32.6), Value(4.4)}; invoke(t198736, NM(709), SITE(123485), t198737, uint32_t(3)); }); });
(void)({ const Value t198738 = P14_79584; ({ const Value t198739[] = {Value(28.8), Value(32.0), Value(4.4)}; invoke(t198738, NM(709), SITE(123486), t198739, uint32_t(3)); }); });
return undefined;
}
// function 120920
Value w13710(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80816 = c.fn->held_()[0]; const Value S37_80832 = c.fn->held_()[1]; const Value time_80819 = c.fn->held_()[2]; const Value spot6_80820 = c.fn->held_()[3]; const double jr_80833 = num(c.fn->held_()[4]);  Value g_80834 = c[0]; Value k_80835 = c[1]; 
if ((less(g_80834, Value((num(s2_80816) - 4.0)), 0) || less(g_80834, add(s2_80816, Value(900.0)), 1))) {
return undefined;
}
Value o_80836 = element(get(S37_80832, NM(80), SITE(125621)), k_80835); bool move3_80837 = (std::fabs(num(element(get(S37_80832, NM(141), SITE(125622)), k_80835))) > 0.01); double n3_80838 = (less(o_80836, Value(0.97), 1) ? 0.0 : ((move3_80837 || less(o_80836, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_80839 = (!(n3_80838 == 1.0) || (Jmod((num(time_80819) * 3.0), 1.0) < 0.6)); Value C3_80840 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_80838); double near11_80841 = (1.0 - num(({ const Value t202957[] = {Value((num(g_80834) - num(s2_80816))), Value(40.0), Value(300.0)}; call(G.ease_28, undefined, t202957, uint32_t(3)); })));
{ double j_80842 = 0.0;
for (; (j_80842 < 3.0); (j_80842 = (j_80842 + 1.0))) {
{
bool lit6_80843 = ((j_80842 == n3_80838) && on13_80839); Value c2_80844 = ({ Value t202959 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t202959, j_80842); });
(void)({ const Value t202960[] = {Value((num(g_80834) - 1.17)), Value(((j_80842 - 1.0) * 0.58)), Value(5.9), Value((lit6_80843 ? 0.24 : 0.17)), c2_80844, Value((lit6_80843 ? 1.0 : 0.1))}; call(spot6_80820, undefined, t202960, uint32_t(6)); });
(void)({ const Value t202961[] = {Value((num(g_80834) - 1.06)), Value((jr_80833 - 0.02)), Value((2.4 + (j_80842 * 0.56))), Value((lit6_80843 ? 0.22 : 0.15)), c2_80844, Value((lit6_80843 ? 1.0 : 0.1))}; call(spot6_80820, undefined, t202961, uint32_t(6)); });
if (lit6_80843) {
{
(void)({ const Value t202962[] = {Value((num(g_80834) - 1.2)), Value(((j_80842 - 1.0) * 0.58)), Value(5.9), ({ const Value t202963[] = {Value(1.6), Value(0.8), Value(near11_80841)}; call(G.mix_26, undefined, t202963, uint32_t(3)); }), c2_80844, Value(0.5)}; call(spot6_80820, undefined, t202962, uint32_t(6)); });
(void)({ const Value t202964[] = {Value((num(g_80834) - 1.1)), Value((jr_80833 - 0.02)), Value((2.4 + (j_80842 * 0.56))), Value(1.1), c2_80844, Value(0.4)}; call(spot6_80820, undefined, t202964, uint32_t(6)); });
}
}
}
} }
(void)({ C3_80840; undefined; });
return undefined;
}
// step 121181
Value w13724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80958 = c[0]; Value K_80959 = c[1]; Value st4_80960 = c[2]; 
Value w_80961 = get(A3_80958, NM(32), SITE(125883)); Value land_80962 = get(K_80959, NM(62), SITE(125884)); Value L2_80963 = get(K_80959, NM(190), SITE(125885)); Value here3_80964 = get(K_80959, NM(91), SITE(125886)); Value s2_80965 = get(st4_80960, NM(81), SITE(125887)); Value off3_80966 = ({ const Value t203298 = get(st4_80960, NM(820), SITE(125888)); truthy(t203298) ? t203298 : Value(0.0); }); Value v_80967 = ({ const Value t203299[] = {({ const Value t203300 = get(st4_80960, NM(141), SITE(125889)); truthy(t203300) ? t203300 : Value(0.0); })}; call(G.abs11_3544, undefined, t203299, uint32_t(1)); }); Value i_80968 = ({ Value t203302; t203302 = ({ const Value t203303 = get(st4_80960, NM(414), SITE(125890)); if (t203303.none()) goto L203301; get(t203303, NM(496), SITE(125891)); }); L203301: t203302; }); Value at11_80969 = (truthy(({ const Value t203305 = i_80968; !truthy(t203305) ? t203305 : Value(less(({ const Value t203304[] = {Value((num(get(i_80968, NM(81), SITE(125892))) - num(s2_80965)))}; call(G.abs11_3544, undefined, t203304, uint32_t(1)); }), Value(300.0), 0)); })) ? i_80968 : null); bool stand7_80970 = ((!!truthy(at11_80969) && less(v_80967, Value(0.3), 0)) && less(off3_80966, Value(9.0), 1)); Value len_80971 = ({ const Value t203306 = get(st4_80960, NM(11), SITE(125893)); truthy(t203306) ? t203306 : Value(4.5); }); bool rest5_80972 = equal(({ Value t203308; t203308 = ({ const Value t203309 = at11_80969; if (t203309.none()) goto L203307; get(t203309, NM(9), SITE(125894)); }); L203307: t203308; }), TX(18));
if (!truthy(get(land_80962, NM(839), SITE(125895)))) {
return undefined;
}
bool air_80973 = (!!truthy(at11_80969) && !!truthy(({ Value t203311; t203311 = ({ const Value t203312 = get(w_80961, NM(62), SITE(125896)); const Value t203313 = get(t203312, NM(853), SITE(125897)); if (t203313.none()) goto L203310; ({ const Value t203314[] = {w_80961, get(at11_80969, NM(81), SITE(125898))}; call(t203313, t203312, t203314, uint32_t(2)); }); }); L203310: t203311; })));
if (truthy(({ const Value t203319 = at11_80969; !truthy(t203319) ? t203319 : Value(({ Value t203318 = ({ Value t203316; t203316 = ({ const Value t203317 = get(self, NM(794), SITE(125899)); if (t203317.none()) goto L203315; get(t203317, NM(81), SITE(125900)); }); L203315: t203316; }); !equal(t203318, get(at11_80969, NM(81), SITE(125901))); })); }))) {
(void)({ const Value t203323 = made(SHAPE(357), {get(at11_80969, NM(81), SITE(125902)), (rest5_80972 ? TX(18) : TX(17)), get(at11_80969, NM(72), SITE(125903)), (rest5_80972 ? get(G.WC_898, NM(826), SITE(125904)) : ({ const Value t203320[] = {w_80961, at11_80969}; call(G.doorOf_886, undefined, t203320, uint32_t(2)); })), (rest5_80972 ? null : ({ const Value t203321[] = {w_80961, at11_80969}; call(G.roomOf_880, undefined, t203321, uint32_t(2)); })), ({ const Value t203322[] = {get(get(w_80961, NM(62), SITE(125905)), NM(1), SITE(125906)), at11_80969, Value(true)}; call(G.roofTop_885, undefined, t203322, uint32_t(3)); })}); set(self, NM(794), t203323, SITE(125907)); t203323; });
}
(void)({ const Value t203324 = get(land_80962, NM(839), SITE(125908)); ({ const Value t203325[] = {made(SHAPE(356), {({ 0.0; undefined; }), Value(0.0), ({ const Value t203326 = get(st4_80960, NM(94), SITE(125909)); truthy(t203326) ? t203326 : Value(0.0); }), v_80967, Value(stand7_80970), listed({Value((-30.0)), Value(30.0)}), ({ const Value t203327 = at11_80969; !truthy(t203327) ? t203327 : get(self, NM(794), SITE(125910)); }), (truthy(({ const Value t203328 = at11_80969; !truthy(t203328) ? t203328 : Value(less(off3_80966, Value(9.0), 1)); })) ? made(SHAPE(358), {Value((num(s2_80965) - num(get(at11_80969, NM(81), SITE(125911))))), Value((30.0 - num(off3_80966))), len_80971}) : null), made(SHAPE(359), {get(get(w_80961, NM(62), SITE(125912)), NM(1), SITE(125913)), Value(air_80973), (air_80973 ? Value(21.0) : get(here3_80964, NM(70), SITE(125914))), (less(get(here3_80964, NM(201), SITE(125916)), Value(0.1), 1) ? Value(0.0) : get(here3_80964, NM(69), SITE(125915))), Value((less(get(here3_80964, NM(201), SITE(125917)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_80959, NM(300), SITE(125918)), get(L2_80963, NM(179), SITE(125919)), Value(Jmod(num(({ const Value t203329 = get(st4_80960, NM(93), SITE(125920)); !t203329.none() ? t203329 : Value(13.0); })), 24.0)), ({ const Value t203334 = ({ const Value t203333 = ({ Value t203331; t203331 = ({ const Value t203332 = get(here3_80964, NM(237), SITE(125921)); if (t203332.none()) goto L203330; get(t203332, NM(867), SITE(125922)); }); L203330: t203331; }); !t203333.none() ? t203333 : get(here3_80964, NM(237), SITE(125923)); }); !t203334.none() ? t203334 : Value(3.0); }), ({ const Value t203335 = get(here3_80964, NM(1170), SITE(125924)); truthy(t203335) ? t203335 : Value(0.0); }), get(K_80959, NM(301), SITE(125925)), ({ const Value t203336 = get(st4_80960, NM(915), SITE(125926)); truthy(t203336) ? t203336 : Value(0.0); }), Value(!!truthy(get(st4_80960, NM(753), SITE(125927)))), get(L2_80963, NM(222), SITE(125928))})})}; invoke(t203324, NM(370), SITE(125929), t203325, uint32_t(1)); }); });
(void)({ const Value t203337 = at11_80969; set(self, NM(6), t203337, SITE(125930)); t203337; });
(void)({ const bool t203338 = stand7_80970; set(self, NM(91), Value(t203338), SITE(125931)); t203338; });
return undefined;
}
// FS 121299
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value out7_81032 = c[0]; Value body3_81033 = c[1]; 
return glue({TX(12615), G.COMMON_3553, TX(183), ({ const Value t203464 = out7_81032; ({ const Value t203465[] = {regex(TX(12617), "g"), TX(1406)}; invoke(t203464, NM(1497), SITE(126066), t203465, uint32_t(2)); }); }), TX(12620), body3_81033});
}
// css5 122750
Value w13862(const Call& c) { (void)c;     Value v_81852 = c[0]; Value t205908 = c[1]; if (t205908.undef()) t205908 = Value(1.0); Value a2_81853 = t205908; 
return glue({TX(73), ({ const Value t205909 = v_81852; ({ const Value t205910[] = {Value(function(w13863, "", 1, {}, 2))}; invoke(t205909, NM(41), SITE(128322), t205910, uint32_t(1)); }); }), TX(25), a2_81853, TX(74)});
}
// a2 123043
Value f13900(double f3_82028) { Globals& G = *now_; 
return ({ const Value t206164[] = {({ const Value t206165[] = {Value((-92.0)), Value(92.0), Value(f3_82028)}; call(G.mix8_3598, undefined, t206165, uint32_t(3)); })}; call(G.rad_3599, undefined, t206164, uint32_t(1)); });
}
// door 124825
Value w14077(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82846 = c[0]; 
(void)({ const Value t208571 = D9_82846; ({ const Value t208572[] = {({ const Value t208573 = D9_82846; ({ const Value t208574[] = {Value(0.0), Value(60.0)}; invoke(t208573, NM(1175), SITE(130137), t208574, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.55), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.08)})})}; invoke(t208571, NM(192), SITE(130138), t208572, uint32_t(2)); }); });
(void)({ const Value t208575 = D9_82846; ({ const Value t208576[] = {TX(12742), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t208575, NM(156), SITE(130139), t208576, uint32_t(4)); }); });
Value I2_82847 = TX(12893);
(void)({ const Value t208577 = D9_82846; ({ const Value t208578[] = {I2_82847, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t208577, NM(154), SITE(130140), t208578, uint32_t(2)); }); });
(void)({ const Value t208579 = D9_82846; ({ const Value t208580[] = {I2_82847, listed({listed({Value(0.0), TX(1408), Value(0.62)}), listed({Value(0.7), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t208579, NM(192), SITE(130141), t208580, uint32_t(2)); }); });
(void)({ const Value t208581 = D9_82846; ({ const Value t208582[] = {I2_82847, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t208581, NM(306), SITE(130142), t208582, uint32_t(4)); }); });
(void)({ const Value t208583 = D9_82846; ({ const Value t208584[] = {({ const Value t208585 = D9_82846; ({ const Value t208586[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t208585, NM(204), SITE(130143), t208586, uint32_t(5)); }); }), TX(1408)}; invoke(t208583, NM(154), SITE(130144), t208584, uint32_t(2)); }); });
(void)({ const Value t208587 = D9_82846; ({ const Value t208588[] = {({ const Value t208589 = D9_82846; ({ const Value t208590[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t208589, NM(204), SITE(130145), t208590, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t208587, NM(306), SITE(130146), t208588, uint32_t(4)); }); });
(void)({ const Value t208591 = D9_82846; ({ const Value t208592[] = {({ const Value t208593 = D9_82846; ({ const Value t208594[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t208593, NM(204), SITE(130147), t208594, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t208591, NM(154), SITE(130148), t208592, uint32_t(4)); }); });
for (Walk t208595(listed({Value(22.0), Value(24.4)})); t208595.next();) { Value h4_82848 = t208595.now();
(void)({ const Value t208596 = D9_82846; ({ const Value t208597[] = {listed({listed({Value(22.0), h4_82848}), listed({Value(60.0), h4_82848})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t208596, NM(156), SITE(130149), t208597, uint32_t(4)); }); });
}
(void)({ const Value t208598[] = {D9_82846, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_3656, undefined, t208598, uint32_t(6)); });
return undefined;
}
// bench 126027
Value w14187(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_3740;
}
// engineSize 126396
Value w14280(const Call& c) { Globals& G = *now_; (void)c;     Value place6_83349 = c[0]; 
Value i_83350 = ({ const Value t210145[] = {place6_83349}; call(G.engineOf_159, undefined, t210145, uint32_t(1)); }); const Value t210147 = listOf(({ const Value t210146 = element(G.ENGINES_3724, i_83350); truthy(t210146) ? t210146 : listed({Value(4.0), TX(2389)}); })); Value n3_83351 = element(t210147, 0.0); Value k_83352 = element(t210147, 1.0); Value across2_83353 = element(t210147, 2.0); Value bank6_83354 = ((equal(k_83352, TX(2390)) || equal(k_83352, TX(2391))) ? Value((num(n3_83351) / 2.0)) : n3_83351);
return (truthy(({ const Value t210148 = across2_83353; !truthy(t210148) ? t210148 : Value(equal(k_83352, TX(2389))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_83352, TX(2409)) ? listed({Value((0.26 + (0.13 * num(n3_83351)))), Value(0.46)}) : (equal(k_83352, TX(2391)) ? listed({Value((0.3 + (0.12 * num(bank6_83354)))), Value(0.4)}) : (equal(k_83352, TX(38)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_83352, TX(2390)) ? listed({Value((truthy(across2_83353) ? 0.5 : (0.26 + (0.115 * num(bank6_83354))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank6_83354)))), Value(0.6)}))))));
}
// compressor 126574
Value w14290(const Call& c) { (void)c;     Value p_83393 = c[0]; Value t210278 = c[1]; if (t210278.undef()) t210278 = Value(object()); Value s2_83394 = t210278; 
double j_83395 = (truthy(get(s2_83394, NM(171), SITE(131254))) ? (std::sin((num(get(s2_83394, NM(93), SITE(131253))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t210279 = p_83393; ({ const Value t210280[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t210279, NM(281), SITE(131255), t210280, uint32_t(3)); }); });
(void)({ const Value t210281 = p_83393; ({ const Value t210282[] = {Value(0.86), Value(0.09), Value(0.085), TX(197)}; invoke(t210281, NM(80), SITE(131256), t210282, uint32_t(4)); }); });
(void)({ const Value t210283 = p_83393; ({ const Value t210284[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5191)}; invoke(t210283, NM(97), SITE(131257), t210284, uint32_t(5)); }); });
(void)({ const Value t210285 = p_83393; ({ const Value t210286[] = {Value(0.0), Value(j_83395), Value(function(w14291, "", 1, {s2_83394}, 2))}; invoke(t210285, NM(404), SITE(131258), t210286, uint32_t(3)); }); });
return undefined;
}
// extinguisher 126765
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value p_83466 = c[0]; Value t210589 = c[1]; if (t210589.undef()) t210589 = Value(object()); Value s2_83467 = t210589; 
(void)({ const Value t210590 = p_83466; ({ const Value t210591[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3394), Value(1.0), Value(0.035)}; invoke(t210590, NM(97), SITE(131422), t210591, uint32_t(7)); }); });
(void)({ const Value t210592 = p_83466; ({ const Value t210593[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK21_3714}; invoke(t210592, NM(97), SITE(131423), t210593, uint32_t(5)); }); });
(void)({ const Value t210594 = p_83466; ({ const Value t210595[] = {TX(13092), Value(0.0), G.BLACK21_3714, Value(0.018)}; invoke(t210594, NM(755), SITE(131424), t210595, uint32_t(4)); }); });
(void)({ const Value t210596 = p_83466; ({ const Value t210597[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2275), Value(0.7)}; invoke(t210596, NM(97), SITE(131425), t210597, uint32_t(6)); }); });
(void)({ const Value t210598 = p_83466; ({ const Value t210599[] = {({ const Value t210600 = get(s2_83467, NM(60), SITE(131426)); truthy(t210600) ? t210600 : TX(13093); }), Value(0.078), Value(0.225), Value(0.02), TX(3534), TX(34), Value(600.0)}; invoke(t210598, NM(93), SITE(131427), t210599, uint32_t(7)); }); });
(void)({ const Value t210601 = p_83466; ({ const Value t210602[] = {({ const Value t210603 = get(s2_83467, NM(368), SITE(131428)); truthy(t210603) ? t210603 : TX(13094); }), Value(0.078), Value(0.18), Value(0.036), G.RED16_3715}; invoke(t210601, NM(93), SITE(131429), t210602, uint32_t(5)); }); });
return undefined;
}
// kneel 127718
Value w14428(const Call& c) { Globals& G = *now_; (void)c;     Value o_83876 = c[0]; Value u_83877 = c[1]; 
(void)({ const Value t211458[] = {o_83876, Value(0.5), Value(16.0), Value(24.0), TX(13225), TX(166)}; call(G.pose2_3845, undefined, t211458, uint32_t(6)); });
(void)({ const double t211459 = 0.28; put(o_83876, Value(3.0), Value(t211459)); t211459; });
(void)({ const double t211460 = (-0.3); put(o_83876, Value(6.0), Value(t211460)); t211460; });
(void)({ const double t211461 = 0.165; put(o_83876, Value(7.0), Value(t211461)); t211461; });
(void)({ const double t211462 = ((-62.0) * G.D5_3805); put(o_83876, Value(8.0), Value(t211462)); t211462; });
(void)({ const Value t211463 = o_83876; const Value t211464 = Value(11.0); const Value t211465 = element(t211463, t211464); const Value t211466 = add(t211465, Value((0.05 * std::sin((num(u_83877) * 2.2))))); put(t211463, t211464, t211466); t211466; });
return undefined;
}
// lid 129740
Value w14558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84704 = c[0]; Value ox_84705 = c[1]; Value y_84706 = c[2]; Value k_84707 = c[3]; 
Value q2_84708 = get(self, NM(841), SITE(134178)); bool back4_84709 = ({ Value t214207 = get(get(self, NM(99), SITE(134179)), NM(1805), SITE(134180)); less(t214207, Value((num(get(self, NM(1087), SITE(134181))) * 0.45)), 0); }); Value L2_84710 = (back4_84709 ? get(q2_84708, NM(742), SITE(134182)) : get(q2_84708, NM(1696), SITE(134183)));
if ((!truthy(L2_84710) || less(lengthOf(L2_84710, SITE(134184)), Value(3.0), 0))) {
return undefined;
}
Value nose_84711 = (back4_84709 ? get(q2_84708, NM(509), SITE(134185)) : get(q2_84708, NM(507), SITE(134186))); Value P14_84712 = (truthy(nose_84711) ? ({ const Value t214209 = ({ Arr* t214208 = array(1); spread(t214208, L2_84710); Value{t214208}; }); invoke(t214209, NM(177), SITE(134187), nullptr, uint32_t(0)); }) : L2_84710); double dir_84713 = Jsign(({ Value t214212 = element(({ const Value t214210 = P14_84712; ({ const Value t214211[] = {Value((-1.0))}; invoke(t214210, NM(6), SITE(134188), t214211, uint32_t(1)); }); }), 0.0); (num(t214212) - num(element(element(P14_84712, 0.0), 0.0))); })); double a2_84714 = (({ double t214214 = ({ double t214213 = (-num(get(self, NM(1696), SITE(134189)))); (t214213 * (truthy(nose_84711) ? 42.0 : 47.0)); }); (t214214 * G.D5_3805); }) * dir_84713); double C1_84715 = std::cos(a2_84714); double S110_84716 = std::sin(a2_84714); Value hx7_84717 = add(ox_84705, Value((num(element(element(P14_84712, 0.0), 0.0)) * num(k_84707)))); double hy2_84718 = (num(y_84706) - (num(element(element(P14_84712, 0.0), 1.0)) * num(k_84707))); Value n3_84720 = lengthOf(P14_84712, SITE(134190));
(void)({ const Value t214215 = x_84704; invoke(t214215, NM(54), SITE(134191), nullptr, uint32_t(0)); });
(void)({ const Value t214217 = ({ const Value t214216 = TX(70); set(x_84704, NM(130), t214216, SITE(134192)); t214216; }); set(x_84704, NM(129), t214217, SITE(134193)); t214217; });
{
Value f3_84727 = element(P14_84712, Jround(((num(n3_84720) - 1.0) * 0.72))); Value b_84728 = listed({add(ox_84705, Value((num(({ const Value t214218[] = {element(element(P14_84712, 0.0), 0.0), element(({ const Value t214219 = P14_84712; ({ const Value t214220[] = {Value((-1.0))}; invoke(t214219, NM(6), SITE(134194), t214220, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_3811, undefined, t214218, uint32_t(3)); })) * num(k_84707)))), Value((num(y_84706) - ((num(element(f3_84727, 1.0)) - 0.06) * num(k_84707))))}); Value t_84729 = f14559(f3_84727, 0.05, P14_84712, k_84707, hx7_84717, C1_84715, S110_84716, hy2_84718);
(void)({ const Value t214221 = TX(3721); set(x_84704, NM(131), t214221, SITE(134195)); t214221; });
(void)({ const double t214222 = Jmax(1.0, (0.022 * num(k_84707))); set(x_84704, NM(135), Value(t214222), SITE(134196)); t214222; });
(void)({ const Value t214223 = x_84704; invoke(t214223, NM(132), SITE(134197), nullptr, uint32_t(0)); });
(void)({ const Value t214224 = x_84704; ({ Arr* t214225 = array(1); spread(t214225, b_84728); const Value t214225r = invoke(t214224, NM(139), SITE(134198), t214225->a, uint32_t(t214225->n)); keep(t214225); t214225r; }); });
(void)({ const Value t214226 = x_84704; ({ Arr* t214227 = array(1); spread(t214227, t_84729); const Value t214227r = invoke(t214226, NM(138), SITE(134199), t214227->a, uint32_t(t214227->n)); keep(t214227); t214227r; }); });
(void)({ const Value t214228 = x_84704; invoke(t214228, NM(136), SITE(134200), nullptr, uint32_t(0)); });
}
(void)({ const Value t214229 = x_84704; invoke(t214229, NM(132), SITE(134201), nullptr, uint32_t(0)); });
(void)({ const Value t214230 = P14_84712; ({ const Value t214231[] = {Value(function(w14561, "", 2, {x_84704, P14_84712, k_84707, hx7_84717, Value(C1_84715), Value(S110_84716), Value(hy2_84718)}, 2))}; invoke(t214230, NM(12), SITE(134202), t214231, uint32_t(1)); }); });
{ Value i_84732 = n3_84720;
for (; truthy(({ const double t214233 = num(i_84732); i_84732 = Value((t214233 - 1.0)); t214233; })); ) {
(void)({ const Value t214234 = x_84704; ({ Arr* t214235 = array(1); spread(t214235, ({ Value t214236 = element(P14_84712, i_84732); f14559(t214236, f14560(i_84732, n3_84720), P14_84712, k_84707, hx7_84717, C1_84715, S110_84716, hy2_84718); })); const Value t214235r = invoke(t214234, NM(138), SITE(134203), t214235->a, uint32_t(t214235->n)); keep(t214235); t214235r; }); });
} }
(void)({ const Value t214237 = x_84704; invoke(t214237, NM(137), SITE(134204), nullptr, uint32_t(0)); });
(void)({ const Value t214239 = ({ const Value t214238 = get(self, NM(990), SITE(134205)); truthy(t214238) ? t214238 : G.FILL2_3808; }); set(x_84704, NM(49), t214239, SITE(134206)); t214239; });
(void)({ const Value t214240 = x_84704; invoke(t214240, NM(134), SITE(134207), nullptr, uint32_t(0)); });
(void)({ const Value t214241 = TX(13261); set(x_84704, NM(49), t214241, SITE(134208)); t214241; });
(void)({ const Value t214242 = x_84704; invoke(t214242, NM(134), SITE(134209), nullptr, uint32_t(0)); });
(void)({ const Value t214244 = ({ const Value t214243 = self; invoke(t214243, NM(459), SITE(134210), nullptr, uint32_t(0)); }); set(x_84704, NM(131), t214244, SITE(134211)); t214244; });
(void)({ const double t214245 = 1.1; set(x_84704, NM(135), Value(t214245), SITE(134212)); t214245; });
(void)({ const Value t214246 = x_84704; invoke(t214246, NM(136), SITE(134213), nullptr, uint32_t(0)); });
(void)({ const Value t214247 = TX(2416); set(x_84704, NM(131), t214247, SITE(134214)); t214247; });
(void)({ const double t214248 = 0.8; set(x_84704, NM(135), Value(t214248), SITE(134215)); t214248; });
(void)({ const Value t214249 = x_84704; invoke(t214249, NM(132), SITE(134216), nullptr, uint32_t(0)); });
(void)({ const Value t214252 = ({ const Value t214250 = P14_84712; ({ const Value t214251[] = {Value(1.0), Value((-1.0))}; invoke(t214250, NM(187), SITE(134217), t214251, uint32_t(2)); }); }); ({ const Value t214253[] = {Value(function(w14562, "", 1, {x_84704, P14_84712, k_84707, hx7_84717, Value(C1_84715), Value(S110_84716), Value(hy2_84718)}, 2))}; invoke(t214252, NM(12), SITE(134218), t214253, uint32_t(1)); }); });
(void)({ const Value t214254 = x_84704; invoke(t214254, NM(136), SITE(134219), nullptr, uint32_t(0)); });
(void)({ const Value t214255 = TX(239); set(x_84704, NM(131), t214255, SITE(134220)); t214255; });
(void)({ const double t214256 = Jmax(1.5, (0.035 * num(k_84707))); set(x_84704, NM(135), Value(t214256), SITE(134221)); t214256; });
(void)({ const Value t214257 = x_84704; invoke(t214257, NM(132), SITE(134222), nullptr, uint32_t(0)); });
(void)({ const Value t214258 = P14_84712; ({ const Value t214259[] = {Value(function(w14563, "", 2, {n3_84720, x_84704, ox_84705, k_84707, y_84706}, 2))}; invoke(t214258, NM(12), SITE(134223), t214259, uint32_t(1)); }); });
(void)({ const Value t214260 = x_84704; invoke(t214260, NM(136), SITE(134224), nullptr, uint32_t(0)); });
(void)({ const Value t214261 = x_84704; invoke(t214261, NM(61), SITE(134225), nullptr, uint32_t(0)); });
return undefined;
}
// truck 129947
Value w14573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84794 = c[0]; Value v_84795 = c[1]; 
Value r_84796 = get(self, NM(1961), SITE(134431));
if (!truthy(r_84796)) {
return undefined;
}
Value k_84797 = get(v_84795, NM(107), SITE(134432)); Value y_84798 = get(v_84795, NM(33), SITE(134433)); Value X_84799 = ({ const Value t214492 = v_84795; ({ const Value t214493[] = {get(r_84796, NM(0), SITE(134434))}; invoke(t214492, NM(76), SITE(134435), t214493, uint32_t(1)); }); });
if ((less(X_84799, Value((-20.0)), 0) || ({ double t214494 = (num(X_84799) - (7.0 * num(k_84797))); less(Value(t214494), get(v_84795, NM(32), SITE(134436)), 1); }))) {
return undefined;
}

Value Tn_84802 = ({ const Value t214495 = get(self, NM(248), SITE(134437)); truthy(t214495) ? t214495 : Value(function(w14576, "", 1, {}, 2)); });
(void)({ const Value t214497 = ({ const Value t214496 = get(self, NM(3239), SITE(134438)); truthy(t214496) ? t214496 : G.EDGE2_3848; }); set(x_84794, NM(131), t214497, SITE(134439)); t214497; });
(void)({ const Value t214499 = ({ const Value t214498[] = {TX(13265)}; call(Tn_84802, undefined, t214498, uint32_t(1)); }); set(x_84794, NM(49), t214499, SITE(134440)); t214499; });
(void)({ const double t214500 = 1.2; set(x_84794, NM(135), Value(t214500), SITE(134441)); t214500; });
(void)({ const Value t214501 = x_84794; invoke(t214501, NM(132), SITE(134442), nullptr, uint32_t(0)); });
{ double i_84807 = 0.0;
for (; ({ double t214503 = i_84807; less(Value(t214503), lengthOf(G.TRUCK_3879, SITE(134443)), 0); }); (void)(i_84807 = (i_84807 + 2.0))) {
(void)({ const Value t214504 = x_84794; ({ const Value t214505[] = {Value(f14574(({ Value t214506 = G.TRUCK_3879; element(t214506, i_84807); }), X_84799, k_84797)), Value(f14575(({ Value t214507 = G.TRUCK_3879; element(t214507, (i_84807 + 1.0)); }), y_84798, k_84797))}; invoke(t214504, NM(138), SITE(134444), t214505, uint32_t(2)); }); });
} }
(void)({ const Value t214508 = x_84794; invoke(t214508, NM(137), SITE(134445), nullptr, uint32_t(0)); });
(void)({ const Value t214509 = x_84794; invoke(t214509, NM(134), SITE(134446), nullptr, uint32_t(0)); });
(void)({ const Value t214510 = x_84794; invoke(t214510, NM(136), SITE(134447), nullptr, uint32_t(0)); });
(void)({ const Value t214511 = x_84794; invoke(t214511, NM(132), SITE(134448), nullptr, uint32_t(0)); });
(void)({ const Value t214512 = x_84794; ({ const Value t214513[] = {Value(f14574(Value(3.75), X_84799, k_84797)), Value(f14575(Value(2.1), y_84798, k_84797))}; invoke(t214512, NM(139), SITE(134449), t214513, uint32_t(2)); }); });
(void)({ const Value t214514 = x_84794; ({ const Value t214515[] = {Value(f14574(Value(4.6), X_84799, k_84797)), Value(f14575(Value(2.1), y_84798, k_84797))}; invoke(t214514, NM(138), SITE(134450), t214515, uint32_t(2)); }); });
(void)({ const Value t214516 = x_84794; ({ const Value t214517[] = {Value(f14574(Value(5.02), X_84799, k_84797)), Value(f14575(Value(1.45), y_84798, k_84797))}; invoke(t214516, NM(138), SITE(134451), t214517, uint32_t(2)); }); });
(void)({ const Value t214518 = x_84794; ({ const Value t214519[] = {Value(f14574(Value(3.75), X_84799, k_84797)), Value(f14575(Value(1.45), y_84798, k_84797))}; invoke(t214518, NM(138), SITE(134452), t214519, uint32_t(2)); }); });
(void)({ const Value t214520 = x_84794; invoke(t214520, NM(137), SITE(134453), nullptr, uint32_t(0)); });
(void)({ const Value t214522 = ({ const Value t214521[] = {TX(13266)}; call(Tn_84802, undefined, t214521, uint32_t(1)); }); set(x_84794, NM(49), t214522, SITE(134454)); t214522; });
(void)({ const Value t214523 = x_84794; invoke(t214523, NM(134), SITE(134455), nullptr, uint32_t(0)); });
(void)({ const Value t214524 = x_84794; invoke(t214524, NM(136), SITE(134456), nullptr, uint32_t(0)); });
(void)({ const Value t214526 = ({ const Value t214525[] = {TX(13267)}; call(Tn_84802, undefined, t214525, uint32_t(1)); }); set(x_84794, NM(131), t214526, SITE(134457)); t214526; });
(void)({ const double t214527 = 1.6; set(x_84794, NM(135), Value(t214527), SITE(134458)); t214527; });
(void)({ const Value t214528 = x_84794; invoke(t214528, NM(132), SITE(134459), nullptr, uint32_t(0)); });
(void)({ const Value t214529 = x_84794; ({ const Value t214530[] = {Value(f14574(Value(2.3), X_84799, k_84797)), Value(f14575(Value(1.0), y_84798, k_84797))}; invoke(t214529, NM(139), SITE(134460), t214530, uint32_t(2)); }); });
(void)({ const Value t214531 = x_84794; ({ const Value t214532[] = {Value(f14574(Value(0.15), X_84799, k_84797)), Value(f14575(Value(2.1), y_84798, k_84797))}; invoke(t214531, NM(138), SITE(134461), t214532, uint32_t(2)); }); });
(void)({ const Value t214533 = x_84794; ({ const Value t214534[] = {Value(f14574(Value(1.2), X_84799, k_84797)), Value(f14575(Value(1.0), y_84798, k_84797))}; invoke(t214533, NM(138), SITE(134462), t214534, uint32_t(2)); }); });
(void)({ const Value t214535 = x_84794; ({ const Value t214536[] = {Value(f14574(Value(0.15), X_84799, k_84797)), Value(f14575(Value(2.1), y_84798, k_84797))}; invoke(t214535, NM(139), SITE(134463), t214536, uint32_t(2)); }); });
(void)({ const Value t214537 = x_84794; ({ const Value t214538[] = {Value(f14574(({ const Value t214539[] = {Value(0.15), Value((-0.5)), get(r_84796, NM(3238), SITE(134464))}; call(G.mix13_3811, undefined, t214539, uint32_t(3)); }), X_84799, k_84797)), Value(f14575(({ const Value t214540[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_84796, NM(603), SITE(134465)))))), get(r_84796, NM(3238), SITE(134466))}; call(G.mix13_3811, undefined, t214540, uint32_t(3)); }), y_84798, k_84797))}; invoke(t214537, NM(138), SITE(134467), t214538, uint32_t(2)); }); });
(void)({ const Value t214541 = x_84794; invoke(t214541, NM(136), SITE(134468), nullptr, uint32_t(0)); });
for (Walk t214542(listed({Value(1.25), Value(5.1)})); t214542.next();) { Value q2_84808 = t214542.now();
{
double a2_84809 = f14574(q2_84808, X_84799, k_84797); double b_84810 = f14575(Value(0.42), y_84798, k_84797); double R3_84811 = (0.42 * num(k_84797));
(void)({ const double t214543 = 1.1; set(x_84794, NM(135), Value(t214543), SITE(134469)); t214543; });
(void)({ const Value t214545 = ({ const Value t214544 = get(self, NM(3239), SITE(134470)); truthy(t214544) ? t214544 : G.EDGE2_3848; }); set(x_84794, NM(131), t214545, SITE(134471)); t214545; });
for (Walk t214546(listed({listed({Value(1.0), TX(220)}), listed({Value(0.6), TX(2517)}), listed({Value(0.46), TX(13268)}), listed({Value(0.2), TX(13083)})})); t214546.next();) { const Value t214547 = listOf(t214546.now()); Value m3_84812 = element(t214547, 0.0); Value c2_84813 = element(t214547, 1.0);
{
(void)({ const Value t214549 = ({ const Value t214548[] = {c2_84813}; call(Tn_84802, undefined, t214548, uint32_t(1)); }); set(x_84794, NM(49), t214549, SITE(134472)); t214549; });
(void)({ const Value t214550 = x_84794; invoke(t214550, NM(132), SITE(134473), nullptr, uint32_t(0)); });
(void)({ const Value t214551 = x_84794; ({ const Value t214552[] = {Value(a2_84809), Value(b_84810), Value((R3_84811 * num(m3_84812))), Value(0.0), Value(G.TAU60_3804)}; invoke(t214551, NM(146), SITE(134474), t214552, uint32_t(5)); }); });
(void)({ const Value t214553 = x_84794; invoke(t214553, NM(134), SITE(134475), nullptr, uint32_t(0)); });
if (less(m3_84812, Value(0.5), 1)) {
(void)({ const Value t214554 = x_84794; invoke(t214554, NM(136), SITE(134476), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t214556 = ({ const Value t214555[] = {TX(220)}; call(Tn_84802, undefined, t214555, uint32_t(1)); }); set(x_84794, NM(49), t214556, SITE(134477)); t214556; });
{ double n3_84814 = 0.0;
for (; (n3_84814 < 6.0); (n3_84814 = (n3_84814 + 1.0))) {
{
Value u_84815 = ({ Value t214559 = get(r_84796, NM(32), SITE(134478)); add(t214559, Value((({ double t214558 = n3_84814; (t214558 * G.TAU60_3804); }) / 6.0))); });
(void)({ const Value t214560 = x_84794; invoke(t214560, NM(132), SITE(134479), nullptr, uint32_t(0)); });
(void)({ const Value t214561 = x_84794; ({ const Value t214562[] = {Value((a2_84809 + ((std::cos(num(u_84815)) * R3_84811) * 0.36))), Value((b_84810 + ((std::sin(num(u_84815)) * R3_84811) * 0.36))), Value((R3_84811 * 0.075)), Value(0.0), Value(G.TAU60_3804)}; invoke(t214561, NM(146), SITE(134480), t214562, uint32_t(5)); }); });
(void)({ const Value t214563 = x_84794; invoke(t214563, NM(134), SITE(134481), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_84803 = std::sin((num(get(self, NM(94), SITE(134482))) * 9.0));
(void)({ const Value t214564 = ((s2_84803 > 0.0) ? get(G.C_113, NM(58), SITE(134483)) : TX(13269)); set(x_84794, NM(49), t214564, SITE(134484)); t214564; });
(void)({ const Value t214565 = x_84794; ({ const Value t214566[] = {Value(f14574(Value(4.2), X_84799, k_84797)), Value(f14575(Value(2.38), y_84798, k_84797)), Value((0.3 * num(k_84797))), Value((0.12 * num(k_84797)))}; invoke(t214565, NM(235), SITE(134485), t214566, uint32_t(4)); }); });
if ((s2_84803 > 0.4)) {
{
(void)({ const Value t214567 = get(G.C_113, NM(58), SITE(134486)); set(x_84794, NM(131), t214567, SITE(134487)); t214567; });
(void)({ const double t214568 = 0.5; set(x_84794, NM(151), Value(t214568), SITE(134488)); t214568; });
(void)({ const double t214569 = 1.0; set(x_84794, NM(135), Value(t214569), SITE(134489)); t214569; });
(void)({ const Value t214570 = x_84794; invoke(t214570, NM(132), SITE(134490), nullptr, uint32_t(0)); });
{ double d_84816 = (-1.0);
for (; (d_84816 < 2.0); (void)(d_84816 = (d_84816 + 2.0))) {
{
(void)({ const Value t214572 = x_84794; ({ const Value t214573[] = {Value(({ double t214574 = f14574(Value(4.05), X_84799, k_84797); (t214574 + ((d_84816 * 0.4) * num(k_84797))); })), Value(f14575(Value(2.45), y_84798, k_84797))}; invoke(t214572, NM(139), SITE(134491), t214573, uint32_t(2)); }); });
(void)({ const Value t214575 = x_84794; ({ const Value t214576[] = {Value(({ double t214577 = f14574(Value(4.05), X_84799, k_84797); (t214577 + ((d_84816 * 0.8) * num(k_84797))); })), Value(f14575(Value(2.6), y_84798, k_84797))}; invoke(t214575, NM(138), SITE(134492), t214576, uint32_t(2)); }); });
}
} }
(void)({ const Value t214578 = x_84794; invoke(t214578, NM(136), SITE(134493), nullptr, uint32_t(0)); });
(void)({ const double t214579 = 1.0; set(x_84794, NM(151), Value(t214579), SITE(134494)); t214579; });
}
}
return undefined;
}
// function 130507
Value w14611(const Call& c) { (void)c;     Value v_85119 = c[0]; 
return Value((num(v_85119) / 255.0));
}
// function 131531
Value w14704(const Call& c) { (void)c;     Value g_85655 = c[0]; 
return ({ const Value t216846 = get(g_85655, NM(1363), SITE(136719)); ({ const Value t216847[] = {Value(function(w14705, "", 1, {}, 2))}; invoke(t216846, NM(41), SITE(136720), t216847, uint32_t(1)); }); });
}
// swipe 131759
Value w14740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_85711 = box(null); Box* x02_85712 = box(Value(0.0)); Box* y02_85713 = box(Value(0.0)); Box* dx_85714 = box(Value(0.0)); Box* vx_85715 = box(Value(0.0)); Box* last3_85716 = box(Value(0.0)); Box* on13_85717 = box(Value(false)); Box* W6_85718 = box(Value(1.0)); Box* way2_85719 = box(Value(0.0)); Box* land_85720 = box(null);
Value at11_85721 = Value(function(w14741, "at11", 0, {self}, 2)); Value side7_85722 = Value(object());
Value beside4_85723 = Value(function(w14742, "beside4", 1, {self}, 2));
Value show3_85724 = Value(function(w14743, "show3", 1, {side7_85722, at11_85721, beside4_85723, self}, 2));

Value settle3_85727 = Value(function(w14746, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land_85720), 0)}, 2));
Value end_85728 = Value(function(w14747, "end", 1, {Value(reinterpret_cast<uint64_t>(id_85711), 0), Value(reinterpret_cast<uint64_t>(on13_85717), 0), Value(reinterpret_cast<uint64_t>(way2_85719), 0), Value(reinterpret_cast<uint64_t>(dx_85714), 0), Value(reinterpret_cast<uint64_t>(W6_85718), 0), Value(reinterpret_cast<uint64_t>(vx_85715), 0), beside4_85723, settle3_85727, Value(reinterpret_cast<uint64_t>(land_85720), 0), at11_85721, side7_85722, self}, 2));
(void)({ const Value t217049 = get(self, NM(204), SITE(136924)); ({ const Value t217050[] = {TX(4418), Value(function(w14749, "", 1, {Value(reinterpret_cast<uint64_t>(id_85711), 0), settle3_85727, Value(reinterpret_cast<uint64_t>(x02_85712), 0), Value(reinterpret_cast<uint64_t>(y02_85713), 0), Value(reinterpret_cast<uint64_t>(way2_85719), 0), Value(reinterpret_cast<uint64_t>(vx_85715), 0), Value(reinterpret_cast<uint64_t>(dx_85714), 0), Value(reinterpret_cast<uint64_t>(on13_85717), 0), Value(reinterpret_cast<uint64_t>(last3_85716), 0), at11_85721, Value(reinterpret_cast<uint64_t>(W6_85718), 0), Value(reinterpret_cast<uint64_t>(land_85720), 0)}, 2))}; invoke(t217049, NM(2215), SITE(136925), t217050, uint32_t(2)); }); });
(void)({ const Value t217051[] = {TX(4419), Value(function(w14750, "", 1, {Value(reinterpret_cast<uint64_t>(id_85711), 0), Value(reinterpret_cast<uint64_t>(x02_85712), 0), Value(reinterpret_cast<uint64_t>(on13_85717), 0), Value(reinterpret_cast<uint64_t>(y02_85713), 0), at11_85721, Value(reinterpret_cast<uint64_t>(last3_85716), 0), Value(reinterpret_cast<uint64_t>(dx_85714), 0), Value(reinterpret_cast<uint64_t>(vx_85715), 0), Value(reinterpret_cast<uint64_t>(W6_85718), 0), Value(reinterpret_cast<uint64_t>(way2_85719), 0), show3_85724}, 2))}; call(global(NM(2215), SITE(136926)), undefined, t217051, uint32_t(2)); });
(void)({ const Value t217052[] = {TX(4420), Value(function(w14751, "", 1, {Value(reinterpret_cast<uint64_t>(id_85711), 0), Value(reinterpret_cast<uint64_t>(last3_85716), 0), Value(reinterpret_cast<uint64_t>(vx_85715), 0), end_85728}, 2))}; call(global(NM(2215), SITE(136927)), undefined, t217052, uint32_t(2)); });
(void)({ const Value t217053[] = {TX(4421), Value(function(w14752, "", 1, {Value(reinterpret_cast<uint64_t>(id_85711), 0), end_85728}, 2))}; call(global(NM(2215), SITE(136928)), undefined, t217053, uint32_t(2)); });
return undefined;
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
// function 133259
Value w14918(const Call& c) { Globals& G = *now_; (void)c;     Value e_86225 = c[0]; 
return Value(({ double t219181 = ({ Value t219178 = ({ Value t219174 = ({ const Value t219173[] = {e_86225, TX(1879), TX(13489), TX(148)}; call(G.at9_3975, undefined, t219173, uint32_t(4)); }); add(t219174, Value((0.7 * num(get(e_86225, NM(1582), SITE(138969)))))); }); (num(t219178) * num(({ Value t219177 = ({ const Value t219175 = e_86225; ({ const Value t219176[] = {Value((-7.0)), Value(0.0)}; invoke(t219175, NM(350), SITE(138970), t219176, uint32_t(2)); }); }); add(t219177, Value((0.3 * num(get(e_86225, NM(292), SITE(138971)))))); }))); }); (t219181 * num(({ const Value t219179 = e_86225; ({ const Value t219180[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t219179, NM(368), SITE(138972), t219180, uint32_t(3)); }); }))); }));
}
// function 133288
Value w14946(const Call& c) { Globals& G = *now_; (void)c;     Value e_86253 = c[0]; 
return Value(({ double t219420 = ({ double t219418 = ({ Value t219415 = ({ Value t219412 = ({ const Value t219408[] = {e_86253, TX(1766)}; call(G.at9_3975, undefined, t219408, uint32_t(2)); }); add(t219412, Value(({ Value t219411 = ({ const Value t219409[] = {e_86253, TX(1764)}; call(G.at9_3975, undefined, t219409, uint32_t(2)); }); (num(t219411) * (truthy(({ const Value t219410 = get(e_86253, NM(1582), SITE(139086)); truthy(t219410) ? t219410 : get(e_86253, NM(1290), SITE(139087)); })) ? 1.0 : 0.3)); }))); }); (num(t219415) * num(({ Value t219414 = ({ Value t219413 = get(e_86253, NM(292), SITE(139088)); add(t219413, Value((0.7 * num(get(e_86253, NM(3415), SITE(139089)))))); }); add(t219414, Value((truthy(get(e_86253, NM(1290), SITE(139091))) ? (0.3 * num(get(e_86253, NM(223), SITE(139090)))) : 0.0))); }))); }); (t219418 * num(({ const Value t219416 = e_86253; ({ const Value t219417[] = {Value(25.0), Value(190.0)}; invoke(t219416, NM(368), SITE(139092), t219417, uint32_t(2)); }); }))); }); (t219420 * num(({ const Value t219419[] = {get(e_86253, NM(70), SITE(139093)), Value(2.0), Value(8.0)}; call(G.up3_3973, undefined, t219419, uint32_t(3)); }))); }));
}
// function 133420
Value w15068(const Call& c) { (void)c;     Value e_86375 = c[0]; 
return Value(({ double t220304 = ({ double t220303 = ({ Value t220300 = ({ const Value t220298 = e_86375; ({ const Value t220299[] = {TX(1708), TX(1654), TX(191)}; invoke(t220298, NM(6), SITE(139490), t220299, uint32_t(3)); }); }); (num(t220300) * num(get(e_86375, NM(292), SITE(139491)))); }); (t220303 * num(({ const Value t220301 = e_86375; ({ const Value t220302[] = {Value(345.0), Value(55.0)}; invoke(t220301, NM(368), SITE(139492), t220302, uint32_t(2)); }); }))); }); (t220304 * double(less(get(e_86375, NM(155), SITE(139493)), Value(1800.0), 0))); }));
}
// dry5 133448
Value w15096(const Call& c) { Globals& G = *now_; (void)c;     Value e_86405 = c[0]; 
return Value((1.0 - num(({ const Value t220467[] = {Value((num(get(e_86405, NM(69), SITE(139583))) * 4.0))}; call(G.lim3_3972, undefined, t220467, uint32_t(1)); }))));
}
// function 133468
Value w15106(const Call& c) { Globals& G = *now_; (void)c;     Value e_86416 = c[0]; 
return Value(({ Value t220482 = ({ const Value t220481[] = {get(e_86416, NM(237), SITE(139592)), Value(2.0), Value(5.0)}; call(G.up3_3973, undefined, t220481, uint32_t(3)); }); (num(t220482) * num(get(e_86416, NM(223), SITE(139593)))); }));
}
// function 133579
Value w15167(const Call& c) { (void)c;     Value e_86482 = c[0]; 
return Value((({ bool t220834 = equal(get(e_86482, NM(348), SITE(139764)), TX(7131)); (double(t220834) * num(({ const Value t220832 = e_86482; ({ const Value t220833[] = {Value(0.0), Value(5.0)}; invoke(t220832, NM(350), SITE(139765), t220833, uint32_t(2)); }); }))); }) * 0.8));
}
// G14 134949
Value f15427(Value v_87154, Value c2_87147) { 
Value g_87155 = ({ const Value t223771 = c2_87147; invoke(t223771, NM(3394), SITE(142301), nullptr, uint32_t(0)); });
(void)({ const Value t223772 = v_87154; set(get(g_87155, NM(590), SITE(142302)), NM(470), t223772, SITE(142303)); t223772; });
return g_87155;
}
// toEar 135042
Value w15431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_87175 = c[0]; Value z_87176 = c[1]; Value who4_87177 = c[2]; 
double d_87178 = Jmax(1.0, Jhypot(num(dx_87175), num(z_87176)));
return Value((!truthy(get(self, NM(330), SITE(142357))) ? (num(dx_87175) / d_87178) : ({ double t223808 = (((-num(get(self, NM(330), SITE(142353)))) * num(z_87176)) / d_87178); (t223808 * num((truthy(who4_87177) ? ({ const Value t223806 = who4_87177; Value t223805 = get(t223806, NM(764), SITE(142354)); if (!truthy(t223805)) { t223805 = Value((less(({ const Value t223807 = self; invoke(t223807, NM(1274), SITE(142356), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t223806, NM(764), t223805, SITE(142355)); } t223805; }) : Value(1.0)))); })));
}
// add9 135140
Value f15438(Value from3_87225, double len_87226, Value k2_87227, double tau_87228, double rise_87229, Value R3_87217, double n3_87218, Value G14_87219) { 
double q2_87230 = std::exp(((-1.0) / (num(R3_87217) * tau_87228)));
Value v_87231 = k2_87227;
{ double i_87232 = std::ceil((num(from3_87225) * num(R3_87217))); double j_87233 = 0.0; double m3_87234 = Jmin(n3_87218, (i_87232 + len_87226));
for (; (i_87232 < m3_87234); (i_87232 = (i_87232 + 1.0)), (j_87233 = (j_87233 + 1.0))) {
{
(void)({ const Value t224035 = G14_87219; const Value t224036 = Value(i_87232); const Value t224037 = element(t224035, t224036); const Value t224038 = add(t224037, ((j_87233 < rise_87229) ? Value((({ Value t224039 = v_87231; (num(t224039) * j_87233); }) / rise_87229)) : v_87231)); put(t224035, t224036, t224038); t224038; });
(void)(v_87231 = Value((num(v_87231) * q2_87230)));
}
} }
return undefined;
}
// bedOn 135214
static Sleeper g15442(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_87262 = c[0]; 
Value id_87263 = k_87262; Value c2_87264 = get(self, NM(3375), SITE(142611)); Value b_87265 = ({ Value t224086 = get(self, NM(253), SITE(142613)); Value t224087 = k_87262; ({ const Value t224085 = made(SHAPE(2141), {k_87262, get(self, NM(93), SITE(142612))}); put(t224086, t224087, t224085); t224085; }); }); Value dr_87266 = ({ Value t224089; t224089 = ({ const Value t224091 = ({ Value t224090 = get(self, NM(1376), SITE(142614)); element(t224090, k_87262); }); if (t224091.none()) goto L224088; get(t224091, NM(755), SITE(142615)); }); L224088: t224089; });
if (truthy(dr_87266)) {
(void)(k_87262 = (equal(get(dr_87266, NM(107), SITE(142617)), TX(3491)) ? null : get(dr_87266, NM(107), SITE(142616))));
} else {
if (!truthy(({ Value t224092 = get(self, NM(3327), SITE(142618)); element(t224092, k_87262); }))) {
(void)(k_87262 = element(({ const Value t224093 = self; ({ const Value t224094[] = {k_87262}; invoke(t224093, NM(3438), SITE(142619), t224094, uint32_t(1)); }); }), 0.0));
}
}
Value tune_87267 = (equal(({ Value t224100; t224100 = ({ const Value t224101 = dr_87266; if (t224101.none()) goto L224099; get(t224101, NM(107), SITE(142624)); }); L224099: t224100; }), TX(3491)) ? ({ const Value t224097 = ({ const Value t224095 = global(NM(2), SITE(142620)); ({ const Value t224096[] = {get(self, NM(3459), SITE(142621))}; invoke(t224095, NM(415), SITE(142622), t224096, uint32_t(1)); }); }); ({ const Value t224098[] = {Value(function(w15443, "", 1, {self}, 2))}; invoke(t224097, NM(4), SITE(142623), t224098, uint32_t(1)); }); }) : null); Value m3_87268 = (truthy(tune_87267) ? made(SHAPE(2142), {listed({Value(1.0), Value(80.0)})}) : ({ Value t224102 = get(self, NM(3327), SITE(142625)); element(t224102, k_87262); }));
if (truthy(({ const bool t224104 = !truthy(m3_87268); t224104 ? Value(t224104) : ({ const Value t224103 = tune_87267; !truthy(t224103) ? t224103 : Value(!truthy(lengthOf(tune_87267, SITE(142626)))); }); }))) {
{
(void)({ const Value t224105 = add(get(self, NM(93), SITE(142627)), Value(60.0)); set(b_87265, NM(1520), t224105, SITE(142628)); t224105; });
co_return undefined;
}
}
Value buf2_87269 = (co_await Wait{({ const Value t224106 = self; ({ const Value t224107[] = {(truthy(tune_87267) ? add(TX(13603), element(tune_87267, ({ double t224108 = std::fabs(Jround(num(get(dr_87266, NM(0), SITE(142629))))); Jmod(t224108, num(lengthOf(tune_87267, SITE(142630)))); }))) : k_87262)}; invoke(t224106, NM(3398), SITE(142631), t224107, uint32_t(1)); }); })});
(void)({ id_87263; undefined; });
if (truthy(({ const Value t224109 = get(b_87265, NM(1993), SITE(142632)); truthy(t224109) ? t224109 : Value(!equal(c2_87264, get(self, NM(3375), SITE(142633)))); }))) {
co_return undefined;
}
if (!truthy(buf2_87269)) {
{
(void)({ const Value t224110 = add(get(self, NM(93), SITE(142634)), Value(20.0)); set(b_87265, NM(1520), t224110, SITE(142635)); t224110; });
co_return undefined;
}
}
if (truthy(({ const Value t224113 = dr_87266; truthy(t224113) ? t224113 : ({ const Value t224111 = get(get(self, NM(3463), SITE(142636)), NM(3419), SITE(142637)); ({ const Value t224112[] = {Value(function(w15444, "", 1, {b_87265}, 2))}; invoke(t224111, NM(8), SITE(142638), t224112, uint32_t(1)); }); }); }))) {
co_return ({ const Value t224114 = self; ({ const Value t224115[] = {b_87265, buf2_87269, ({ const Value t224116 = get(m3_87268, NM(905), SITE(142639)); truthy(t224116) ? t224116 : listed({Value(0.02), Value((num(get(buf2_87269, NM(3403), SITE(142640))) - 0.02))}); }), dr_87266}; invoke(t224114, NM(263), SITE(142641), t224115, uint32_t(4)); }); });
}
Value s2_87270 = ({ const Value t224117 = c2_87264; invoke(t224117, NM(3399), SITE(142642), nullptr, uint32_t(0)); }); Value g_87271 = ({ const Value t224118 = c2_87264; invoke(t224118, NM(3394), SITE(142643), nullptr, uint32_t(0)); }); const Value t224119 = listOf(get(m3_87268, NM(905), SITE(142644))); Value i_87272 = element(t224119, 0.0); Value o_87273 = element(t224119, 1.0);
(void)({ const Value t224120 = buf2_87269; set(s2_87270, NM(1626), t224120, SITE(142645)); t224120; });
(void)({ const bool t224121 = true; set(s2_87270, NM(905), Value(t224121), SITE(142646)); t224121; });
(void)({ const Value t224122 = i_87272; set(s2_87270, NM(3408), t224122, SITE(142647)); t224122; });
(void)({ const Value t224123 = o_87273; set(s2_87270, NM(3409), t224123, SITE(142648)); t224123; });
(void)({ const double t224124 = 0.0; set(get(g_87271, NM(590), SITE(142649)), NM(470), Value(t224124), SITE(142650)); t224124; });
Value end_87274 = s2_87270;
if (truthy(get(self, NM(885), SITE(142651)))) {
{
(void)(end_87274 = ({ const Value t224125 = c2_87264; invoke(t224125, NM(3395), SITE(142652), nullptr, uint32_t(0)); }));
(void)({ const Value t224126 = TX(13482); set(end_87274, NM(67), t224126, SITE(142653)); t224126; });
(void)({ const double t224127 = 420.0; set(get(end_87274, NM(3396), SITE(142654)), NM(470), Value(t224127), SITE(142655)); t224127; });
(void)({ const Value t224128 = s2_87270; ({ const Value t224129[] = {end_87274}; invoke(t224128, NM(3386), SITE(142656), t224129, uint32_t(1)); }); });
}
}
(void)({ const Value t224130 = end_87274; ({ const Value t224131[] = {g_87271}; invoke(t224130, NM(3386), SITE(142657), t224131, uint32_t(1)); }); });
(void)({ const Value t224132 = g_87271; ({ const Value t224133[] = {get(self, NM(2012), SITE(142658))}; invoke(t224132, NM(3386), SITE(142659), t224133, uint32_t(1)); }); });
(void)({ const Value t224134 = Value(function(w15445, "", 0, {g_87271, s2_87270}, 2)); set(s2_87270, NM(3406), t224134, SITE(142660)); t224134; });
(void)({ const Value t224135 = s2_87270; ({ const Value t224136[] = {Value(0.0), add(i_87272, Value(({ Value t224138 = ({ const Value t224137 = self; invoke(t224137, NM(1274), SITE(142661), nullptr, uint32_t(0)); }); (num(t224138) * (num(o_87273) - num(i_87272))); })))}; invoke(t224135, NM(900), SITE(142662), t224136, uint32_t(2)); }); });
(void)({ const Value t224139 = s2_87270; set(b_87265, NM(814), t224139, SITE(142663)); t224139; });
(void)({ const Value t224140 = g_87271; set(b_87265, NM(590), t224140, SITE(142664)); t224140; });
co_return undefined;
}
Value w15442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 135300
Value w15447(const Call& c) { (void)c;   const Value S37_87287 = c.fn->held_()[0];  Value t_87295 = c[0]; 
return ({ const Value t224224 = S37_87287; ({ const Value t224225[] = {Value(function(w15448, "", 1, {t_87295}, 2))}; invoke(t224224, NM(12), SITE(142736), t224225, uint32_t(1)); }); });
}
// word 137358
Value w15652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_88345 = get(self, NM(91), SITE(145232));
if (truthy(({ const bool t227113 = !truthy(h4_88345); t227113 ? Value(t227113) : get(self, NM(319), SITE(145233)); }))) {
return null;
}
return (less(get(h4_88345, NM(2699), SITE(145239)), Value(0.15), 1) ? TX(13679) : (less(get(h4_88345, NM(2679), SITE(145238)), Value(0.1), 1) ? TX(13680) : (less(get(h4_88345, NM(463), SITE(145237)), Value(0.3), 1) ? TX(13681) : (less(get(h4_88345, NM(1187), SITE(145236)), Value(0.1), 1) ? TX(13682) : (less(get(h4_88345, NM(1260), SITE(145235)), Value(0.02), 1) ? TX(13683) : (less(get(h4_88345, NM(237), SITE(145234)), Value((-4.0)), 0) ? TX(13684) : TX(13685)))))));
}
// watch 137954
Value w15696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_88527 = c[0]; 
(void)({ const double t227782 = ({ const double t227781 = ({ const double t227780 = ({ const double t227779 = 0.0; set(self, NM(1066), Value(t227779), SITE(145984)); t227779; }); set(self, NM(3533), Value(t227780), SITE(145985)); t227780; }); set(self, NM(351), Value(t227781), SITE(145986)); t227781; }); set(self, NM(802), Value(t227782), SITE(145987)); t227782; });
Box* at11_88528 = box(null); Box* tap_88529 = box(Value(0.0));
(void)({ const Value t227783 = TX(189); set(get(el2_88527, NM(46), SITE(145988)), NM(3534), t227783, SITE(145989)); t227783; });
Value end_88530 = Value(function(w15697, "end", 1, {Value(reinterpret_cast<uint64_t>(at11_88528), 0), Value(reinterpret_cast<uint64_t>(tap_88529), 0), self}, 2));
Box* go4_88531 = box(null);
(void)({ const Value t227784 = el2_88527; ({ const Value t227785[] = {TX(4418), Value(function(w15698, "", 1, {Value(reinterpret_cast<uint64_t>(go4_88531), 0), Value(reinterpret_cast<uint64_t>(at11_88528), 0), el2_88527, self}, 2))}; invoke(t227784, NM(2215), SITE(145990), t227785, uint32_t(2)); }); });
(void)({ const Value t227786 = el2_88527; ({ const Value t227787[] = {TX(4419), Value(function(w15699, "", 1, {Value(reinterpret_cast<uint64_t>(go4_88531), 0), Value(reinterpret_cast<uint64_t>(at11_88528), 0), self}, 2))}; invoke(t227786, NM(2215), SITE(145991), t227787, uint32_t(2)); }); });
(void)({ const Value t227788 = el2_88527; ({ const Value t227789[] = {TX(4420), end_88530}; invoke(t227788, NM(2215), SITE(145992), t227789, uint32_t(2)); }); });
(void)({ const Value t227790 = el2_88527; ({ const Value t227791[] = {TX(4421), end_88530}; invoke(t227790, NM(2215), SITE(145993), t227791, uint32_t(2)); }); });
return undefined;
}
// step 138138
Value w15723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88578 = c[0]; Value dt_88579 = c[1]; 
(void)({ const Value t227967 = self; invoke(t227967, NM(539), SITE(146206), nullptr, uint32_t(0)); });
if (truthy(({ const Value t227971 = ({ const bool t227968 = !truthy(get(self, NM(2236), SITE(146207))); !t227968 ? Value(t227968) : get(self, NM(1441), SITE(146208)); }); !truthy(t227971) ? t227971 : Value(!truthy(({ const Value t227969 = get(self, NM(1441), SITE(146209)); ({ const Value t227970[] = {dt_88579}; invoke(t227969, NM(433), SITE(146210), t227970, uint32_t(1)); }); }))); }))) {
(void)({ const Value t227972 = self; invoke(t227972, NM(2238), SITE(146211), nullptr, uint32_t(0)); });
}
(void)({ const Value t227973 = self; invoke(t227973, NM(425), SITE(146212), nullptr, uint32_t(0)); });
if (truthy(({ const Value t227975 = get(self, NM(361), SITE(146213)); !truthy(t227975) ? t227975 : Value(({ Value t227974 = get(self, NM(2201), SITE(146214)); !equal(t227974, get(self, NM(1), SITE(146215))); })); }))) {
{
(void)({ const Value t227976 = get(self, NM(1), SITE(146216)); set(self, NM(2201), t227976, SITE(146217)); t227976; });
Value n3_88593 = get(self, NM(361), SITE(146218));
(void)({ const Value t227977[] = {({ const Value t227983 = ({ const Value t227982 = element(n3_88593, ({ Value t227979; t227979 = ({ const Value t227981 = get(({ Value t227980 = G.LANDS_2858; element(t227980, get(get(self, NM(150), SITE(146219)), NM(62), SITE(146220))); }), NM(555), SITE(146221)); if (t227981.none()) goto L227978; get(t227981, NM(556), SITE(146222)); }); L227978: t227979; })); truthy(t227982) ? t227982 : element(n3_88593, get(self, NM(1), SITE(146223))); }); truthy(t227983) ? t227983 : get(n3_88593, NM(511), SITE(146224)); })}; call(G.useHorns_591, undefined, t227977, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2241), SITE(146225)), null)) {
(void)f1810();
}
Value q2_88580 = ({ const Value t227987 = ({ const Value t227984[] = {Value(({ Value t227986 = get(t_88578, NM(93), SITE(146226)); (num(t227986) - num(({ const Value t227985 = get(self, NM(2241), SITE(146227)); !t227985.none() ? t227985 : get(t_88578, NM(93), SITE(146228)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp25_4098, undefined, t227984, uint32_t(3)); }); truthy(t227987) ? t227987 : Value(0.0); });
(void)({ const Value t227990 = (truthy(({ const Value t227988 = global(NM(1012), SITE(146231)); ({ const Value t227989[] = {get(t_88578, NM(93), SITE(146232))}; invoke(t227988, NM(1227), SITE(146233), t227989, uint32_t(1)); }); })) ? get(t_88578, NM(93), SITE(146229)) : get(self, NM(2241), SITE(146230))); set(self, NM(2241), t227990, SITE(146234)); t227990; });
(void)({ const Value t227991 = self; const Value t227993 = get(t227991, NM(94), SITE(146235)); const Value t227994 = add(t227993, dt_88579); set(t227991, NM(94), t227994, SITE(146236)); t227994; });
Value a2_88581 = get(self, NM(1680), SITE(146237)); Value v_88582 = ({ const Value t227996 = ({ const Value t227995 = get(t_88578, NM(1373), SITE(146238)); !t227995.none() ? t227995 : Value((num(get(t_88578, NM(1739), SITE(146239))) / 3.6)); }); truthy(t227996) ? t227996 : Value(0.0); }); Value i_88583 = ({ const Value t227997 = get(self, NM(3283), SITE(146240)); invoke(t227997, NM(898), SITE(146241), nullptr, uint32_t(0)); });
(void)({ const Value t227998 = self; ({ const Value t227999[] = {v_88582, dt_88579}; invoke(t227998, NM(3076), SITE(146242), t227999, uint32_t(2)); }); });
(void)({ const Value t228000 = self; const Value t228002 = get(t228000, NM(1680), SITE(146243)); const Value t228003 = add(t228002, Value((num(v_88582) * num(q2_88580)))); set(t228000, NM(1680), t228003, SITE(146244)); t228003; });
(void)({ const Value t228004 = self; const Value t228006 = get(t228004, NM(3140), SITE(146245)); const Value t228007 = add(t228006, Value((std::fabs(num(v_88582)) * num(q2_88580)))); set(t228004, NM(3140), t228007, SITE(146246)); t228007; });
if (!equal(get(self, NM(295), SITE(146247)), i_88583)) {
{
(void)({ const Value t228008 = i_88583; set(self, NM(295), t228008, SITE(146248)); t228008; });
(void)({ const Value t228009 = ({ 0.0; undefined; }); set(self, NM(1367), t228009, SITE(146249)); t228009; });
(void)({ const Value t228010 = get(self, NM(2108), SITE(146250)); ({ const Value t228011[] = {i_88583, ({ Obj* t228012 = object(2); copyInto(t228012, ({ const Value t228013 = get(self, NM(3283), SITE(146251)); invoke(t228013, NM(2072), SITE(146252), nullptr, uint32_t(0)); })); t228012->put(NM(1405), null); Value{t228012}; })}; invoke(t228010, NM(2170), SITE(146253), t228011, uint32_t(2)); }); });
}
}
(void)({ const Value t228014 = get(self, NM(2108), SITE(146254)); ({ const Value t228015[] = {t_88578, dt_88579, get(self, NM(1680), SITE(146255))}; invoke(t228014, NM(370), SITE(146256), t228015, uint32_t(3)); }); });
(void)({ const Value t228016 = self; ({ const Value t228017[] = {t_88578, dt_88579, i_88583}; invoke(t228016, NM(3539), SITE(146257), t228017, uint32_t(3)); }); });
(void)({ const Value t228018 = self; const Value t228020 = get(t228018, NM(513), SITE(146258)); const Value t228021 = add(t228020, Value(((num(({ const Value t228022 = get(t_88578, NM(2364), SITE(146259)); truthy(t228022) ? t228022 : get(t_88578, NM(1739), SITE(146260)); })) / 3.6) * num(q2_88580)))); set(t228018, NM(513), t228021, SITE(146261)); t228021; });
Value rate_88584 = ({ Value t228023 = get(self, NM(90), SITE(146262)); Value t228024 = get(get(self, NM(150), SITE(146263)), NM(455), SITE(146264)); f1823(t228023, t228024, get(self, NM(68), SITE(146265))); });
(void)({ const Value t228026 = ({ const Value t228025[] = {get(self, NM(68), SITE(146266)), rate_88584, dt_88579}; call(G.clock2_526, undefined, t228025, uint32_t(3)); }); set(self, NM(68), t228026, SITE(146267)); t228026; });
(void)({ const Value t228027 = get(self, NM(2107), SITE(146268)); ({ const Value t228028[] = {dt_88579, made(SHAPE(2174), {get(self, NM(1680), SITE(146269)), v_88582, get(self, NM(68), SITE(146270)), rate_88584})}; invoke(t228027, NM(370), SITE(146271), t228028, uint32_t(2)); }); });
Value tank2_88585 = ({ const Value t228029 = get(self, NM(3283), SITE(146272)); invoke(t228029, NM(1938), SITE(146273), nullptr, uint32_t(0)); }); Value D9_88586 = get(self, NM(850), SITE(146274)); Value booked_88587 = get(D9_88586, NM(335), SITE(146275)); Value inside9_88588 = get(D9_88586, NM(404), SITE(146276)); Value pressed_88589 = ({ const Value t228031 = ({ const Value t228030 = get(self, NM(492), SITE(146277)); truthy(t228030) ? t228030 : get(self, NM(2244), SITE(146278)); }); !truthy(t228031) ? t228031 : Value(!truthy(get(D9_88586, NM(1205), SITE(146279)))); }); Value f3_88590 = ({ const Value t228046 = ({ const Value t228032 = D9_88586; ({ const Value t228033[] = {made(SHAPE(2196), {get(self, NM(1680), SITE(146280)), v_88582, q2_88580, ({ const Value t228034 = get(self, NM(492), SITE(146281)); truthy(t228034) ? t228034 : get(self, NM(2244), SITE(146282)); }), ({ const Value t228035 = get(t_88578, NM(522), SITE(146283)); !t228035.none() ? t228035 : Value(1.0); }), Value(Jmax(0.0, ({ double t228039 = (num(tank2_88585) - num(get(t_88578, NM(2243), SITE(146284)))); Jmin(t228039, ({ Value t228038 = ({ const Value t228036 = (less(get(self, NM(1970), SITE(146287)), Value(0.0), 1) ? get(self, NM(1314), SITE(146285)) : Value((num(tank2_88585) - num(get(t_88578, NM(2243), SITE(146286)))))); set(self, NM(1314), t228036, SITE(146288)); t228036; }); (num(t228038) - num(({ const Value t228037 = get(self, NM(1970), SITE(146289)); truthy(t228037) ? t228037 : Value(0.0); }))); })); }))), Value((truthy(({ Value t228041; t228041 = ({ const Value t228043 = get(({ const Value t228042 = get(self, NM(3283), SITE(146290)); invoke(t228042, NM(3540), SITE(146291), nullptr, uint32_t(0)); }), NM(2184), SITE(146292)); if (t228043.none()) goto L228040; get(t228043, NM(850), SITE(146293)); }); L228040: t228041; })) ? 1.0 : 0.0)), Value(less(get(t_88578, NM(2249), SITE(146294)), Value(30.0), 0)), lengthOf(element(G.ART_1119, i_88583), SITE(146295)), ({ const Value t228045 = get(({ const Value t228044[] = {get(self, NM(90), SITE(146296))}; call(G.liveOf_1422, undefined, t228044, uint32_t(1)); }), NM(1370), SITE(146297)); invoke(t228045, NM(947), SITE(146298), nullptr, uint32_t(0)); })})}; invoke(t228032, NM(370), SITE(146299), t228033, uint32_t(1)); }); }); set(self, NM(414), t228046, SITE(146300)); t228046; });
(void)({ a2_88581; undefined; });
(void)({ const bool t228047 = false; set(self, NM(2244), Value(t228047), SITE(146301)); t228047; });
{
Value g_88594 = ({ const Value t228048 = get(self, NM(3283), SITE(146302)); invoke(t228048, NM(3540), SITE(146303), nullptr, uint32_t(0)); }); Value lead_88595 = ({ const Value t228049[] = {D9_88586, get(({ const Value t228050[] = {get(self, NM(90), SITE(146304))}; call(G.liveOf_1422, undefined, t228050, uint32_t(1)); }), NM(555), SITE(146305)), v_88582}; call(G.keepRight_4067, undefined, t228049, uint32_t(3)); }); Value a__88596 = ({ const Value t228053 = ({ const Value t228052 = self; Value t228051 = get(t228052, NM(3541), SITE(146306)); if (!truthy(t228051)) { t228051 = construct(G.Aid_4082, nullptr, uint32_t(0)); set(t228052, NM(3541), t228051, SITE(146307)); } t228051; }); ({ const Value t228054[] = {(!truthy(get(self, NM(892), SITE(146322))) ? made(SHAPE(2197), {v_88582, q2_88580, D9_88586, lead_88595, Value(less(({ Value t228056; t228056 = ({ const Value t228057 = get(g_88594, NM(2184), SITE(146308)); if (t228057.none()) goto L228055; get(t228057, NM(831), SITE(146309)); }); L228055: t228056; }), Value(0.0), 1)), get(g_88594, NM(1751), SITE(146310)), get(g_88594, NM(510), SITE(146311)), get(get(g_88594, NM(2184), SITE(146312)), NM(204), SITE(146313)), get(t_88578, NM(57), SITE(146314)), get(t_88578, NM(28), SITE(146315)), get(({ const Value t228058 = get(self, NM(3283), SITE(146316)); invoke(t228058, NM(2072), SITE(146317), nullptr, uint32_t(0)); }), NM(1748), SITE(146318)), get(t_88578, NM(1749), SITE(146319)), get(t_88578, NM(2248), SITE(146320)), get(t_88578, NM(2276), SITE(146321))}) : made(SHAPE(2198), {made(SHAPE(2199), {null})}))}; invoke(t228053, NM(370), SITE(146323), t228054, uint32_t(1)); }); });
Value a3_88597 = a__88596;
Value T4_88598 = get(({ const Value t228059[] = {get(self, NM(90), SITE(146324))}; call(G.liveOf_1422, undefined, t228059, uint32_t(1)); }), NM(555), SITE(146325));
(void)({ const bool t228060 = false; set(T4_88598, NM(2562), Value(t228060), SITE(146326)); t228060; });
if (((((!truthy(a3_88597) && equal(({ Value t228062; t228062 = ({ const Value t228063 = get(g_88594, NM(2184), SITE(146327)); if (t228063.none()) goto L228061; get(t228063, NM(831), SITE(146328)); }); L228061: t228062; }), Value(0.0))) && !truthy(get(self, NM(892), SITE(146329)))) && !truthy(get(D9_88586, NM(335), SITE(146330)))) && !truthy(get(D9_88586, NM(404), SITE(146331))))) {
{
Value e_88599 = ({ const Value t228066 = ({ const Value t228065 = self; Value t228064 = get(t228065, NM(3542), SITE(146332)); if (!truthy(t228064)) { t228064 = construct(G.Ease_4083, nullptr, uint32_t(0)); set(t228065, NM(3542), t228064, SITE(146333)); } t228064; }); ({ const Value t228067[] = {made(SHAPE(2200), {v_88582, q2_88580, (truthy(({ const bool t228070 = less(v_88582, Value(0.5), 1); t228070 ? Value(t228070) : get(get(self, NM(3542), SITE(146336)), NM(171), SITE(146337)); })) ? ({ const Value t228068 = T4_88598; ({ const Value t228069[] = {get(self, NM(1680), SITE(146334))}; invoke(t228068, NM(3543), SITE(146335), t228069, uint32_t(1)); }); }) : null), get(g_88594, NM(1751), SITE(146338)), get(g_88594, NM(510), SITE(146339)), get(t_88578, NM(2276), SITE(146340)), get(get(g_88594, NM(2184), SITE(146341)), NM(204), SITE(146342)), get(t_88578, NM(57), SITE(146343)), get(t_88578, NM(28), SITE(146344)), get(({ const Value t228071 = get(self, NM(3283), SITE(146345)); invoke(t228071, NM(2072), SITE(146346), nullptr, uint32_t(0)); }), NM(1748), SITE(146347)), get(t_88578, NM(1749), SITE(146348)), get(t_88578, NM(2248), SITE(146349))})}; invoke(t228066, NM(370), SITE(146350), t228067, uint32_t(1)); }); });
(void)({ const bool t228072 = !!truthy(e_88599); set(T4_88598, NM(2562), Value(t228072), SITE(146351)); t228072; });
(void)(a3_88597 = e_88599);
}
}
(void)({ const Value t228073 = a3_88597; set(self, NM(3544), t228073, SITE(146352)); t228073; });
(void)({ Value t228075; t228075 = ({ const Value t228076 = get(self, NM(3283), SITE(146353)); const Value t228077 = get(t228076, NM(3544), SITE(146354)); if (t228077.none()) goto L228074; ({ const Value t228078[] = {a3_88597}; call(t228077, t228076, t228078, uint32_t(1)); }); }); L228074: t228075; });
}
(void)({ const Value t228079 = self; ({ const Value t228080[] = {t_88578, v_88582, made(SHAPE(2201), {booked_88587, inside9_88588, pressed_88589})}; invoke(t228079, NM(1204), SITE(146355), t228080, uint32_t(3)); }); });
if (less(get(f3_88590, NM(495), SITE(146356)), Value(0.0), 1)) {
{
(void)({ const Value t228081 = self; const Value t228083 = get(t228081, NM(1970), SITE(146357)); const Value t228084 = add(t228083, get(f3_88590, NM(495), SITE(146358))); set(t228081, NM(1970), t228084, SITE(146359)); t228084; });
(void)({ const Value t228087 = ({ Value t228086 = ({ const Value t228085 = get(self, NM(3547), SITE(146360)); truthy(t228085) ? t228085 : Value(0.0); }); add(t228086, get(f3_88590, NM(495), SITE(146361))); }); set(self, NM(3547), t228087, SITE(146362)); t228087; });
if (less(get(self, NM(3547), SITE(146363)), Value(0.15), 1)) {
{
(void)({ const Value t228088 = get(self, NM(3283), SITE(146364)); ({ const Value t228089[] = {TX(17), made(SHAPE(962), {get(self, NM(3547), SITE(146365))})}; invoke(t228088, NM(2174), SITE(146366), t228089, uint32_t(2)); }); });
(void)({ const double t228090 = 0.0; set(self, NM(3547), Value(t228090), SITE(146367)); t228090; });
}
}
}
} else {
if (((!equal(get(f3_88590, NM(494), SITE(146368)), TX(638)) && !equal(get(f3_88590, NM(494), SITE(146369)), TX(639))) && (equal(get(f3_88590, NM(494), SITE(146370)), TX(189)) || !truthy(get(self, NM(492), SITE(146371)))))) {
(void)({ const double t228091 = 0.0; set(self, NM(1970), Value(t228091), SITE(146372)); t228091; });
}
}
double see3_88591 = (less(v_88582, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_88590, NM(494), SITE(146373)), TX(18)) || equal(get(f3_88590, NM(494), SITE(146374)), TX(638))) || equal(get(f3_88590, NM(494), SITE(146375)), TX(639))) || equal(get(f3_88590, NM(494), SITE(146376)), TX(637))) ? 0.44 : 0.34));
(void)({ const Value t228092 = self; const Value t228094 = get(t228092, NM(6), SITE(146377)); const Value t228095 = add(t228094, Value(({ double t228096 = (see3_88591 - num(get(self, NM(6), SITE(146378)))); (t228096 * (1.0 - std::exp(((-num(dt_88579)) * 1.1)))); }))); set(t228092, NM(6), t228095, SITE(146379)); t228095; });
{
Value A3_88600 = element(G.ART_1119, i_88583); Value w_88601 = ({ const Value t228097 = get(get(self, NM(81), SITE(146380)), NM(32), SITE(146381)); truthy(t228097) ? t228097 : Value(440.0); });
(void)({ const Value t228098 = dt_88579; set(self, NM(3548), t228098, SITE(146382)); t228098; });
(void)({ const Value t228099 = get(self, NM(1302), SITE(146383)); ({ const Value t228100[] = {t_88578, dt_88579, made(SHAPE(2202), {get(self, NM(6), SITE(146384)), Value(Jmin(0.25, ((num(lengthOf(A3_88600, SITE(146385))) * 7.0) / num(w_88601)))), Value((Jmin(0.3, ((num(lengthOf(A3_88600, SITE(146386))) * 7.0) / num(w_88601))) + 0.04)), get(element(get(A3_88600, NM(552), SITE(146387)), 0.0), NM(97), SITE(146388)), get(self, NM(19), SITE(146389)), get(self, NM(257), SITE(146390)), ({ Value t228102; t228102 = ({ const Value t228103 = get(self, NM(1863), SITE(146391)); if (t228103.none()) goto L228101; get(t228103, NM(2078), SITE(146392)); }); L228101: t228102; })})}; invoke(t228099, NM(370), SITE(146393), t228100, uint32_t(3)); }); });
(void)({ Value t228109 = get(self, NM(2108), SITE(146396)); ({ const Value t228108 = ({ const Value t228107 = ({ Value t228105; t228105 = ({ const Value t228106 = get(self, NM(1863), SITE(146394)); if (t228106.none()) goto L228104; get(t228106, NM(607), SITE(146395)); }); L228104: t228105; }); truthy(t228107) ? t228107 : Value(0.0); }); set(t228109, NM(3240), t228108, SITE(146397)); t228108; }); });
}
Value live3_88592 = ({ const Value t228110[] = {get(self, NM(90), SITE(146398))}; call(G.liveOf_1422, undefined, t228110, uint32_t(1)); });
if (({ Value t228111 = get(get(live3_88592, NM(839), SITE(146399)), NM(2650), SITE(146400)); !equal(t228111, get(self, NM(3549), SITE(146401))); })) {
{
(void)({ Value t228115 = get(live3_88592, NM(839), SITE(146405)); ({ const Value t228114 = ({ const Value t228112 = get(get(self, NM(3283), SITE(146402)), NM(1479), SITE(146403)); ({ const Value t228113[] = {TX(13597), Value(object())}; invoke(t228112, NM(147), SITE(146404), t228113, uint32_t(2)); }); }); set(t228115, NM(1784), t228114, SITE(146406)); t228114; }); });
(void)({ Value t228119 = get(live3_88592, NM(839), SITE(146409)); ({ const Value t228118 = ({ const Value t228117 = self; Value t228116 = get(t228117, NM(3549), SITE(146407)); if (!truthy(t228116)) { t228116 = Value(function(w15724, "", 1, {self}, 2)); set(t228117, NM(3549), t228116, SITE(146408)); } t228116; }); set(t228119, NM(2650), t228118, SITE(146410)); t228118; }); });
}
}
(void)({ const Value t228120 = get(live3_88592, NM(839), SITE(146411)); set(self, NM(839), t228120, SITE(146412)); t228120; });
for (Walk t228121(listed({get(get(live3_88592, NM(555), SITE(146413)), NM(1299), SITE(146414)), get(get(live3_88592, NM(465), SITE(146415)), NM(1299), SITE(146416)), get(live3_88592, NM(1299), SITE(146417))})); t228121.next();) { Value l_88603 = t228121.now();
while (truthy(lengthOf(l_88603, SITE(146418)))) {
(void)({ const Value t228122 = get(self, NM(1299), SITE(146419)); ({ const Value t228123[] = {({ const Value t228124 = l_88603; invoke(t228124, NM(200), SITE(146420), nullptr, uint32_t(0)); })}; invoke(t228122, NM(5), SITE(146421), t228123, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1299), SITE(146422)), SITE(146423)), Value(40.0), 1)) {
(void)({ const Value t228125 = get(self, NM(1299), SITE(146424)); invoke(t228125, NM(200), SITE(146425), nullptr, uint32_t(0)); });
}
(void)({ const Value t228126 = get(get(live3_88592, NM(555), SITE(146426)), NM(173), SITE(146427)); set(self, NM(173), t228126, SITE(146428)); t228126; });
if ((Jmod(({ const Value t228127 = self; const double t228129 = num(get(t228127, NM(86), SITE(146429))); const double t228130 = (t228129 + 1.0); set(t228127, NM(86), Value(t228130), SITE(146430)); t228129; }), 3.0) == 0.0)) {
{
Value c2_88604 = ({ const Value t228133 = ({ const Value t228131 = get(self, NM(90), SITE(146431)); ({ const Value t228132[] = {get(self, NM(1680), SITE(146432)), get(self, NM(68), SITE(146433))}; invoke(t228131, NM(370), SITE(146434), t228132, uint32_t(2)); }); }); set(self, NM(91), t228133, SITE(146435)); t228133; });
(void)({ const Value t228134 = get(self, NM(3283), SITE(146436)); ({ const Value t228135[] = {TX(2607), made(SHAPE(2203), {element(c2_88604, 0.0), element(c2_88604, 1.0), element(c2_88604, 2.0), element(c2_88604, 3.0), element(c2_88604, 4.0)})}; invoke(t228134, NM(2174), SITE(146437), t228135, uint32_t(2)); }); });
{
Value e_88605 = ({ Value t228136 = get(self, NM(90), SITE(146438)); f4238(t228136, get(self, NM(1680), SITE(146439))); }); Value o_88606 = ({ const Value t228138 = self; Value t228137 = get(t228138, NM(175), SITE(146440)); if (!truthy(t228137)) { t228137 = Value(array()); set(t228138, NM(175), t228137, SITE(146441)); } t228137; });
if (truthy(({ const bool t228141 = (Jmod(num(get(self, NM(86), SITE(146442))), 60.0) == 1.0); t228141 ? Value(t228141) : ({ const Value t228139 = e_88605; ({ const Value t228140[] = {Value(function(w15725, "", 2, {o_88606}, 2))}; invoke(t228139, NM(8), SITE(146443), t228140, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t228142 = e_88605; set(self, NM(175), t228142, SITE(146444)); t228142; });
(void)({ const Value t228143 = get(self, NM(3283), SITE(146445)); ({ const Value t228144[] = {TX(13693), made(SHAPE(2204), {element(e_88605, 0.0), element(e_88605, 1.0), element(e_88605, 2.0), element(e_88605, 3.0)})}; invoke(t228143, NM(2174), SITE(146446), t228144, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(get(self, NM(86), SITE(146447))), 600.0) == 1.0)) {
(void)({ const Value t228145 = self; invoke(t228145, NM(1223), SITE(146448), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(86), SITE(146449))), 6.0) == 1.0)) {
(void)({ const Value t228146 = get(self, NM(2107), SITE(146450)); ({ const Value t228147[] = {Value(function(w15726, "", 2, {self}, 2)), made(SHAPE(2205), {Value((truthy(({ const Value t228148 = regex(TX(13694), ""); ({ const Value t228149[] = {get(f3_88590, NM(494), SITE(146451))}; invoke(t228148, NM(186), SITE(146452), t228149, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t228150 = get(self, NM(3283), SITE(146453)); invoke(t228150, NM(3540), SITE(146454), nullptr, uint32_t(0)); }), NM(395), SITE(146455)), Value(0.0)))})}; invoke(t228146, NM(1980), SITE(146456), t228147, uint32_t(2)); }); });
}
(void)({ const Value t228151 = self; invoke(t228151, NM(54), SITE(146457), nullptr, uint32_t(0)); });
return undefined;
}
// menu 138793
Value w15801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88867 = c[0]; Value dt_88868 = c[1]; 
Value x_88870 = ({ const Value t228949 = element(get(p_88867, NM(3577), SITE(147419)), 0.0); !t228949.none() ? t228949 : Value(0.0); }); Value y_88871 = ({ const Value t228950 = element(get(p_88867, NM(3577), SITE(147420)), 1.0); !t228950.none() ? t228950 : Value(0.0); }); Value dir_88872 = ((f15802(Value(12.0), p_88867) || less(y_88871, Value((-0.6)), 0)) ? TX(771) : ((f15802(Value(13.0), p_88867) || less(y_88871, Value(0.6), 1)) ? TX(2544) : ((f15802(Value(14.0), p_88867) || less(x_88870, Value((-0.6)), 0)) ? TX(35) : ((f15802(Value(15.0), p_88867) || less(x_88870, Value(0.6), 1)) ? TX(32) : null)))); Value m3_88873 = ({ const Value t228951 = get(self, NM(191), SITE(147421)); truthy(t228951) ? t228951 : Value(object()); }); Value n3_88874 = made(SHAPE(2217), {Value(f15802(({ const Value t228952 = self; invoke(t228952, NM(1836), SITE(147422), nullptr, uint32_t(0)); }), p_88867)), Value(f15802(({ const Value t228953 = self; invoke(t228953, NM(1192), SITE(147423), nullptr, uint32_t(0)); }), p_88867)), Value(f15802(Value(4.0), p_88867)), Value(f15802(Value(5.0), p_88867)), Value((f15802(Value(9.0), p_88867) || f15802(Value(8.0), p_88867))), dir_88872});
if (truthy(({ const Value t228954 = dir_88872; !truthy(t228954) ? t228954 : Value(!equal(dir_88872, get(m3_88873, NM(85), SITE(147424)))); }))) {
{
(void)({ const Value t228955 = get(self, NM(155), SITE(147425)); ({ const Value t228956[] = {dir_88872}; invoke(t228955, NM(3583), SITE(147426), t228956, uint32_t(1)); }); });
(void)({ const double t228957 = 0.38; set(self, NM(3570), Value(t228957), SITE(147427)); t228957; });
}
} else {
if (truthy(({ const Value t228962 = dir_88872; !truthy(t228962) ? t228962 : Value((({ const Value t228958 = self; const Value t228960 = get(t228958, NM(3570), SITE(147428)); const double t228961 = (num(t228960) - num(dt_88868)); set(t228958, NM(3570), Value(t228961), SITE(147429)); t228961; }) < 0.0)); }))) {
{
(void)({ const Value t228963 = get(self, NM(155), SITE(147430)); ({ const Value t228964[] = {dir_88872}; invoke(t228963, NM(3583), SITE(147431), t228964, uint32_t(1)); }); });
(void)({ const double t228965 = 0.09; set(self, NM(3570), Value(t228965), SITE(147432)); t228965; });
}
}
}
if (truthy(({ const Value t228966 = get(n3_88874, NM(1836), SITE(147433)); !truthy(t228966) ? t228966 : Value(!truthy(get(m3_88873, NM(1836), SITE(147434)))); }))) {
(void)({ const Value t228967 = get(self, NM(155), SITE(147435)); invoke(t228967, NM(1978), SITE(147436), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t228968 = get(n3_88874, NM(1192), SITE(147437)); !truthy(t228968) ? t228968 : Value(!truthy(get(m3_88873, NM(1192), SITE(147438)))); }))) {
(void)({ const Value t228969 = get(self, NM(155), SITE(147439)); invoke(t228969, NM(508), SITE(147440), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t228970 = get(n3_88874, NM(156), SITE(147441)); !truthy(t228970) ? t228970 : Value(!truthy(get(m3_88873, NM(156), SITE(147442)))); }))) {
(void)({ const Value t228971 = get(self, NM(155), SITE(147443)); ({ const Value t228972[] = {Value((-1.0))}; invoke(t228971, NM(1793), SITE(147444), t228972, uint32_t(1)); }); });
}
if (truthy(({ const Value t228973 = get(n3_88874, NM(97), SITE(147445)); !truthy(t228973) ? t228973 : Value(!truthy(get(m3_88873, NM(97), SITE(147446)))); }))) {
(void)({ const Value t228974 = get(self, NM(155), SITE(147447)); ({ const Value t228975[] = {Value(1.0)}; invoke(t228974, NM(1793), SITE(147448), t228975, uint32_t(1)); }); });
}
if (truthy(({ const Value t228976 = get(n3_88874, NM(150), SITE(147449)); !truthy(t228976) ? t228976 : Value(!truthy(get(m3_88873, NM(150), SITE(147450)))); }))) {
(void)({ const Value t228977 = get(self, NM(155), SITE(147451)); invoke(t228977, NM(508), SITE(147452), nullptr, uint32_t(0)); });
}
(void)({ const Value t228978 = n3_88874; set(self, NM(191), t228978, SITE(147453)); t228978; });
return undefined;
}
// ollieDoes 139676
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value i_88994 = c[0]; Value part_88995 = c[1]; 
return Value(((equal(part_88995, TX(235)) || equal(part_88995, TX(2731))) || (less(get(element(G.CARS3_4143, i_88994), NM(368), SITE(147624)), Value(1996.0), 0) && !equal(part_88995, TX(2572)))));
}
// his 139727
Value w15859(const Call& c) { (void)c;     Value r_89002 = c[0]; 
return (equal(get(r_89002, NM(3593), SITE(147630)), TX(1330)) ? TX(13792) : TX(13796));
}
// toRace 139880
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89080 = c[0]; Value c2_89081 = c[1]; 
Value q2_89082 = ({ const Value t229368[] = {c2_89081}; call(G.expected_4222, undefined, t229368, uint32_t(1)); }); Value l_89083 = f4385(s2_89080, c2_89081, q2_89082, ({ const Value t229369[] = {c2_89081, q2_89082}; call(G.trapOf_4220, undefined, t229369, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_89083, SITE(147746))) ? glue({TX(13800), ({ const Value t229372 = ({ const Value t229370 = l_89083; ({ const Value t229371[] = {Value(function(w15900, "", 1, {}, 2))}; invoke(t229370, NM(41), SITE(147744), t229371, uint32_t(1)); }); }); ({ const Value t229373[] = {TX(2677)}; invoke(t229372, NM(42), SITE(147745), t229373, uint32_t(1)); }); }), TX(2621)}) : TX(13801));
}
// clean 140312
Value w15948(const Call& c) { (void)c;     Value s2_89167 = c[0]; Value t229566 = c[1]; if (t229566.undef()) t229566 = Value(6.0); Value n3_89168 = t229566; 
return made(SHAPE(2232), {TX(2935), n3_89168, glue({n3_89168, TX(13815)}), Value(true)});
}
// function 140395
Value w16025(const Call& c) { (void)c;     Value x_89228 = c[0]; 
return Value(!truthy(get(x_89228, NM(1763), SITE(147963))));
}
// function 140594
Value w16062(const Call& c) { (void)c;   const Value f3_89293 = c.fn->held_()[0];  Value y_89295 = c[0]; 
return Value(equal(get(y_89295, NM(154), SITE(148109)), f3_89293));
}
// riskOf 141313
Value w16147(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89537 = c[0]; Value car3_89538 = c[1]; 
return ({ const Value t230854[] = {Value(Jmax(250.0, ({ double t230855 = f4383(car3_89538); (t230855 * (0.1 + (0.05 * num(get(s2_89537, NM(1891), SITE(148869)))))); })))}; call(G.round52_4133, undefined, t230854, uint32_t(1)); });
}
// homeSum 141887
Value w16165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89580 = c[0]; 
Value z_89581 = ({ const Value t230918[] = {s2_89580}; call(global(NM(1865), SITE(148931)), undefined, t230918, uint32_t(1)); });
(void)({ const Value t230919 = Value(array()); set(z_89581, NM(1914), t230919, SITE(148932)); t230919; });
(void)({ const Value t230920 = G.A2_4293; ({ const Value t230921[] = {z_89581}; invoke(t230920, NM(420), SITE(148933), t230921, uint32_t(1)); }); });
return ({ Obj* t230922 = object(2); copyInto(t230922, ({ const Value t230923[] = {Value(({ Value t230924 = get(z_89581, NM(852), SITE(148934)); (num(t230924) - num(get(s2_89580, NM(852), SITE(148935)))); }))}; call(G.net3_4300, undefined, t230923, uint32_t(1)); })); t230922->put(NM(451), ({ const Value t230925[] = {get(z_89581, NM(1914), SITE(148936))}; call(G.movesText_4202, undefined, t230925, uint32_t(1)); })); Value{t230922}; });
}
// dials 142196
Value w16171(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89590 = c[0]; Value c2_89591 = c[1]; 
Value l_89592 = ({ const Value t230950[] = {c2_89591}; call(G.tuneLimits_4317, undefined, t230950, uint32_t(1)); }); Value o_89593 = Value(array());
for (Walk t230951(listed({listed({TX(4230), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4538)}), listed({TX(4501), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(4674)})})); t230951.next();) { const Value t230952 = listOf(t230951.now()); Value k_89594 = element(t230952, 0.0); Value list4_89595 = element(t230952, 1.0); Value name_89596 = element(t230952, 2.0);
if (({ Value t230953 = element(element(l_89592, k_89594), 1.0); less(t230953, Value((equal(k_89594, TX(4230)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t230954(list4_89595); t230954.next();) { Value v_89597 = t230954.now();
if (!equal(({ const Value t230958 = ({ Value t230956; t230956 = ({ const Value t230957 = get(c2_89591, NM(150), SITE(148964)); if (t230957.none()) goto L230955; element(t230957, k_89594); }); L230955: t230956; }); !t230958.none() ? t230958 : Value((equal(k_89594, TX(4230)) ? 0.0 : 1.0)); }), v_89597)) {
(void)({ const Value t230959 = o_89593; ({ const Value t230960[] = {({ const Value t230961[] = {glue({name_89596, TX(183), ((equal(k_89594, TX(4230)) && !truthy(v_89597)) ? TX(2984) : add(Value(Jround((num(v_89597) * 100.0))), TX(4424)))}), listed({TX(2552), get(c2_89591, NM(1), SITE(148965)), k_89594, v_89597}), made(SHAPE(636), {(equal(k_89594, TX(4230)) ? (less(v_89597, Value(0.2), 1) ? TX(14082) : (truthy(v_89597) ? TX(14083) : TX(26))) : (less(v_89597, Value(1.1), 1) ? TX(14084) : TX(26)))})}; call(G.ch_4341, undefined, t230961, uint32_t(3)); })}; invoke(t230959, NM(5), SITE(148966), t230960, uint32_t(1)); }); });
}
}
}
}
}
return o_89593;
}
// STORIES 144047
Value w16521(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_4485;
}
// key 144057
Value w16531(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_4472;
}
// kettle 144322
Value w16566(const Call& c) { (void)c;     Value p_90426 = c[0]; Value t_90427 = c[1]; Value boil_90428 = c[2]; 
double j_90429 = (truthy(boil_90428) ? (std::sin((num(t_90427) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t233598 = p_90426; ({ const Value t233599[] = {Value(j_90429), Value(0.0), Value(function(w16567, "", 1, {}, 2))}; invoke(t233598, NM(404), SITE(151821), t233599, uint32_t(3)); }); });
{ double n3_90431 = 0.0;
for (; ({ double t233601 = n3_90431; (t233601 < (truthy(boil_90428) ? 5.0 : 2.0)); }); (n3_90431 = (n3_90431 + 1.0))) {
{
Value u_90432 = ({ double t233602 = (truthy(boil_90428) ? 0.9 : 0.28); double t233603 = n3_90431; f45(t_90427, t233602, t233603, Value((truthy(boil_90428) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t233604 = p_90426; ({ const Value t233605[] = {Value(({ double t233607 = (0.3 + (num(u_90432) * (truthy(boil_90428) ? 0.3 : 0.06))); (t233607 + (0.02 * std::sin(({ double t233606 = (num(t_90427) * 2.0); (t233606 + n3_90431); })))); })), Value((0.16 + (num(u_90432) * 0.42))), Value((0.025 + (num(u_90432) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t233608 = (truthy(boil_90428) ? 0.5 : 0.22); (t233608 * std::sin((num(u_90432) * M_PI))); }))}; invoke(t233604, NM(280), SITE(151822), t233605, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 144709
Value w16592(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_90513 = c.fn->held_()[0]; const double deck3_90511 = num(c.fn->held_()[1]);  Value p3_90516 = c[0]; 
return ({ const Value t233878[] = {p3_90516, R3_90513, Value(deck3_90511), Value(0.0)}; call(G.posts2_4462, undefined, t233878, uint32_t(4)); });
}
// function 144841
Value w16617(const Call& c) { (void)c;     Value c2_90574 = c[0]; 
Value q2_90575 = get(get(get(c2_90574, NM(601), SITE(152073)), NM(6), SITE(152074)), NM(3664), SITE(152075));
if (less(({ const Value t234017 = get(get(c2_90574, NM(81), SITE(152076)), NM(2926), SITE(152077)); !t234017.none() ? t234017 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t234018 = get(c2_90574, NM(571), SITE(152078)); ({ const Value t234019[] = {({ const Value t234020 = c2_90574; ({ const Value t234021[] = {Value((num(get(q2_90575, NM(0), SITE(152079))) - 0.01))}; invoke(t234020, NM(76), SITE(152080), t234021, uint32_t(1)); }); }), Value(({ Value t234022 = get(get(c2_90574, NM(2067), SITE(152081)), NM(799), SITE(152082)); (num(t234022) - (0.735 * num(get(get(c2_90574, NM(2067), SITE(152083)), NM(107), SITE(152084))))); })), Value(function(w16618, "", 1, {c2_90574}, 2))}; invoke(t234018, NM(6), SITE(152085), t234019, uint32_t(3)); }); });
return undefined;
}
// function 145192
Value w16687(const Call& c) { (void)c;     Value p2_90771 = c[0]; 
(void)({ const Value t234460 = p2_90771; ({ const Value t234461[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(3711)}; invoke(t234460, NM(97), SITE(152434), t234461, uint32_t(5)); }); });
(void)({ const Value t234462 = p2_90771; ({ const Value t234463[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(3712), Value(0.0)}; invoke(t234462, NM(571), SITE(152435), t234463, uint32_t(3)); }); });
return undefined;
}
// function 145353
Value w16761(const Call& c) { (void)c;   const Value d_90822 = c.fn->held_()[0]; const Value dusk4_90823 = c.fn->held_()[1];  Value q2_90827 = c[0]; Value n3_90828 = c[1]; 
return Value(double(i32((num(q2_90827) * ({ double t234631 = (0.24 + (0.76 * num(d_90822))); (t234631 + (truthy(n3_90828) ? 0.0 : (0.05 * num(dusk4_90823)))); }))) | i32(0.0)));
}
// function 145896
Value w16805(const Call& c) { Globals& G = *now_; (void)c;     Value p3_90948 = c[0]; 
return ({ const Value t234949[] = {p3_90948, Value(0.14), TX(3787)}; call(G.spanner_3742, undefined, t234949, uint32_t(3)); });
}
// function 146494
Value w16864(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91096 = c[0]; 
double u_91097 = Jmod((num(get(c2_91096, NM(93), SITE(153145))) * 0.13), 1.0); Value a2_91098 = ({ const Value t235429[] = {Value((num(get(get(c2_91096, NM(601), SITE(153146)), NM(37), SITE(153147))) - 0.1)), add(get(get(c2_91096, NM(601), SITE(153148)), NM(37), SITE(153149)), Value(0.9)), Value(((u_91097 < 0.7) ? (u_91097 / 0.7) : 1.0))}; call(G.mix23_4512, undefined, t235429, uint32_t(3)); });
if ((!equal(get(get(c2_91096, NM(81), SITE(153150)), NM(1309), SITE(153151)), TX(3770)) && !equal(get(get(c2_91096, NM(81), SITE(153152)), NM(1309), SITE(153153)), TX(3773)))) {
return undefined;
}
(void)({ const Value t235430 = get(c2_91096, NM(571), SITE(153154)); ({ const Value t235431[] = {({ const Value t235432 = c2_91096; ({ const Value t235433[] = {a2_91098}; invoke(t235432, NM(76), SITE(153155), t235433, uint32_t(1)); }); }), Value(({ Value t235435 = get(get(c2_91096, NM(2067), SITE(153156)), NM(33), SITE(153157)); (num(t235435) - ({ double t235434 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_91096, NM(93), SITE(153158))) * 2.0)))) * ((u_91097 < 0.7) ? 1.0 : 0.0))); (t235434 * num(get(get(c2_91096, NM(2067), SITE(153159)), NM(107), SITE(153160)))); })); })), Value(function(w16865, "", 1, {c2_91096, Value(u_91097)}, 2))}; invoke(t235430, NM(6), SITE(153161), t235431, uint32_t(3)); }); });
return undefined;
}
// function 146648
Value w16882(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91142 = c[0]; 
const Value t235542 = c2_91142; needObject(t235542); Value P14_91143 = get(t235542, NM(601), SITE(153263)); double x_91144 = (num(get(P14_91143, NM(420), SITE(153264))) - 0.9); Value g_91145 = ({ const Value t235543[] = {TX(4050), ({ const Value t235544[] = {P14_91143}; call(G.door3_4555, undefined, t235544, uint32_t(1)); })}; construct(G.Way2_4405, t235543, uint32_t(2)); }); Value h4_91146 = ({ const Value t235545[] = {TX(2701), get(P14_91143, NM(420), SITE(153265))}; construct(G.Way2_4405, t235545, uint32_t(2)); });
(void)({ const Value t235548 = ({ const Value t235546 = g_91145; ({ const Value t235547[] = {Value(Jmax((x_91144 - 0.35), num(add(get(P14_91143, NM(37), SITE(153266)), Value(0.42))))), Value(0.8), made(SHAPE(793), {made(SHAPE(566), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t235546, NM(886), SITE(153267), t235547, uint32_t(3)); }); }); ({ const Value t235549[] = {Value(1.0)}; invoke(t235548, NM(613), SITE(153268), t235549, uint32_t(1)); }); });
Value t0_91147 = get(g_91145, NM(93), SITE(153269));
(void)({ const Value t235556 = ({ const Value t235554 = ({ const Value t235552 = ({ const Value t235550 = g_91145; ({ const Value t235551[] = {TX(45), Value(3.0)}; invoke(t235550, NM(890), SITE(153270), t235551, uint32_t(2)); }); }); ({ const Value t235553[] = {TX(743), Value(3.4)}; invoke(t235552, NM(890), SITE(153271), t235553, uint32_t(2)); }); }); ({ const Value t235555[] = {TX(643), Value(1.6)}; invoke(t235554, NM(890), SITE(153272), t235555, uint32_t(2)); }); }); ({ const Value t235557[] = {TX(797), Value(1.6)}; invoke(t235556, NM(890), SITE(153273), t235557, uint32_t(2)); }); });
Value t1_91148 = get(g_91145, NM(93), SITE(153274));
(void)({ const Value t235561 = ({ const Value t235558 = g_91145; ({ const Value t235559[] = {({ const Value t235560[] = {P14_91143}; call(G.door3_4555, undefined, t235560, uint32_t(1)); }), Value(1.0), made(SHAPE(793), {made(SHAPE(73), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t235558, NM(886), SITE(153275), t235559, uint32_t(3)); }); }); ({ const Value t235562[] = {Value(1.0)}; invoke(t235561, NM(82), SITE(153276), t235562, uint32_t(1)); }); });
(void)({ const Value t235575 = ({ const Value t235573 = ({ const Value t235571 = ({ const Value t235569 = ({ const Value t235567 = ({ const Value t235565 = ({ const Value t235563 = h4_91146; ({ const Value t235564[] = {Value((num(t0_91147) - 0.2))}; invoke(t235563, NM(903), SITE(153277), t235564, uint32_t(1)); }); }); ({ const Value t235566[] = {Value((-1.0))}; invoke(t235565, NM(613), SITE(153278), t235566, uint32_t(1)); }); }); ({ const Value t235568[] = {TX(922), Value(3.0)}; invoke(t235567, NM(890), SITE(153279), t235568, uint32_t(2)); }); }); ({ const Value t235570[] = {TX(166), Value(1.6)}; invoke(t235569, NM(890), SITE(153280), t235570, uint32_t(2)); }); }); ({ const Value t235572[] = {TX(908), Value(1.8)}; invoke(t235571, NM(890), SITE(153281), t235572, uint32_t(2)); }); }); ({ const Value t235574[] = {TX(743), Value(2.4)}; invoke(t235573, NM(890), SITE(153282), t235574, uint32_t(2)); }); }); invoke(t235575, NM(82), SITE(153283), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t235576[] = {g_91145, h4_91146}; call(G.longest_4406, undefined, t235576, uint32_t(2)); }), listed({listed({add(t0_91147, Value(0.3)), TX(4050), TX(14882)}), listed({add(t0_91147, Value(6.8)), TX(4050), TX(14883)})}), listed({listed({add(t0_91147, Value(5.9)), TX(14884), Value(0.0), Value(0.2), add(t0_91147, Value(10.0))})}), Value(function(w16883, "at", 1, {g_91145, t0_91147, t1_91148, Value(x_91144), P14_91143, h4_91146}, 0))});
}
// function 146951
Value w16946(const Call& c) { (void)c;   const Value day17_91287 = c.fn->held_()[0];  Value p3_91301 = c[0]; 
(void)({ const Value t236054 = p3_91301; ({ const Value t236055[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_91287, Value(0.5), 1) ? TX(14914) : TX(14915)), Value(0.0)}; invoke(t236054, NM(571), SITE(153573), t236055, uint32_t(3)); }); });
(void)({ const Value t236056 = p3_91301; ({ const Value t236057[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(3820), Value(0.0)}; invoke(t236056, NM(97), SITE(153574), t236057, uint32_t(6)); }); });
return undefined;
}
// function 146996
Value w16950(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91312 = c[0]; 
for (Walk t236099(listed({Value(0.0), Value(0.42)})); t236099.next();) { Value a2_91313 = t236099.now();
{
(void)({ const Value t236100 = p3_91312; ({ const Value t236101[] = {a2_91313, Value((0.62 - (num(a2_91313) * 0.5))), Value(0.33), Value(0.0), TX(2404), Value(0.02)}; invoke(t236100, NM(80), SITE(153596), t236101, uint32_t(6)); }); });
{ double n3_91314 = 0.0;
for (; (n3_91314 < 9.0); (n3_91314 = (n3_91314 + 1.0))) {
(void)({ const Value t236103 = p3_91312; ({ const Value t236104[] = {listed({listed({a2_91313, Value((0.62 - (num(a2_91313) * 0.5)))}), listed({add(a2_91313, Value((std::cos((({ double t236105 = n3_91314; (t236105 * num(G.TAU71_4562)); }) / 9.0)) * 0.33))), Value(({ double t236107 = (0.62 - (num(a2_91313) * 0.5)); (t236107 + (std::sin((({ double t236106 = n3_91314; (t236106 * num(G.TAU71_4562)); }) / 9.0)) * 0.33)); }))})}), TX(14928), Value(0.005)}; invoke(t236103, NM(156), SITE(153597), t236104, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// low7 147421
Value w17031(const Call& c) { (void)c;     Value d_91532 = c[0]; 
return (equal(get(d_91532, NM(107), SITE(153936)), TX(1268)) ? made(SHAPE(2373), {Value((-0.05)), Value(true)}) : (equal(get(d_91532, NM(107), SITE(153935)), TX(4092)) ? made(SHAPE(2373), {Value((-0.025)), Value(true)}) : (equal(get(d_91532, NM(107), SITE(153934)), TX(4106)) ? made(SHAPE(2374), {Value(0.035)}) : Value(object()))));
}
// function 147520
Value w17046(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91568 = c[0]; 
(void)({ const Value t236743 = p3_91568; ({ const Value t236744[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(2405), Value(0.016)}; invoke(t236743, NM(156), SITE(153982), t236744, uint32_t(3)); }); });
(void)({ const Value t236745 = p3_91568; ({ const Value t236746[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(2428), Value(0.009)}; invoke(t236745, NM(156), SITE(153983), t236746, uint32_t(3)); }); });
(void)({ const Value t236747 = p3_91568; ({ const Value t236748[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(2428), Value(0.0)}; invoke(t236747, NM(97), SITE(153984), t236748, uint32_t(6)); }); });
(void)({ const Value t236749 = p3_91568; ({ const Value t236750[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(14892), G.INK14_4563, Value(0.012)}; invoke(t236749, NM(97), SITE(153985), t236750, uint32_t(7)); }); });
(void)({ const Value t236751 = p3_91568; ({ const Value t236752[] = {TX(38), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5518)}; invoke(t236751, NM(93), SITE(153986), t236752, uint32_t(5)); }); });
return undefined;
}
// function 149035
Value w17165(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91892 = c.fn->held_()[0]; const Value x_91906 = c.fn->held_()[1]; const Value r_91893 = c.fn->held_()[2]; const Value c2_91890 = c.fn->held_()[3];  Value p2_91908 = c[0]; 
return ({ const Value t237396[] = {p2_91908, get(G14_91892, NM(78), SITE(154477)), get(G14_91892, NM(513), SITE(154478)), Value(((-num(x_91906)) / num(r_91893))), get(c2_91890, NM(990), SITE(154479))}; call(G.wheel4_3716, undefined, t237396, uint32_t(5)); });
}
// function 149040
Value w17167(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91910 = c[0]; 
const Value t237397 = c2_91910; needObject(t237397); Value P14_91911 = get(t237397, NM(601), SITE(154482)); Value w_91912 = ({ const Value t237398[] = {TX(2707), get(P14_91911, NM(420), SITE(154483))}; construct(G.Way2_4405, t237398, uint32_t(2)); });
(void)({ const Value t237407 = ({ const Value t237405 = ({ const Value t237403 = ({ const Value t237401 = ({ const Value t237399 = w_91912; ({ const Value t237400[] = {Value((-1.0))}; invoke(t237399, NM(613), SITE(154484), t237400, uint32_t(1)); }); }); ({ const Value t237402[] = {TX(48), Value(3.0)}; invoke(t237401, NM(890), SITE(154485), t237402, uint32_t(2)); }); }); ({ const Value t237404[] = {TX(48), Value(1.2), made(SHAPE(793), {made(SHAPE(817), {Value(0.5)})})}; invoke(t237403, NM(890), SITE(154486), t237404, uint32_t(3)); }); }); ({ const Value t237406[] = {TX(743), Value(2.6), made(SHAPE(793), {made(SHAPE(817), {Value(0.4)})})}; invoke(t237405, NM(890), SITE(154487), t237406, uint32_t(3)); }); }); invoke(t237407, NM(82), SITE(154488), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {Value(10.0), listed({listed({Value(4.4), TX(2707), TX(15044)})}), Value(array()), Value(function(w17168, "at", 1, {P14_91911, w_91912}, 0))});
}
// function 149187
Value w17219(const Call& c) { (void)c;      
return Value(1.0);
}
// function 150196
Value w17349(const Call& c) { (void)c;   Box* X_92368 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_92369 = c.fn->held_()[1];  Value q2_92372 = c[0]; 
double dx_92373 = ({ double t239009 = ({ Value t239006 = get(q2_92372, NM(0), SITE(155982)); (num(t239006) - num(X_92368->v)); }); Jmax(Jmax(t239009, 0.0), ({ double t239008 = ({ Value t239007 = X_92368->v; (num(t239007) - num(get(q2_92372, NM(0), SITE(155983)))); }); (t239008 - num(get(q2_92372, NM(32), SITE(155984)))); })); }); double dy_92374 = ({ double t239011 = (num(get(q2_92372, NM(33), SITE(155985))) - num(Y_92369)); Jmax(Jmax(t239011, 0.0), ({ double t239010 = (num(Y_92369) - num(get(q2_92372, NM(33), SITE(155986)))); (t239010 - num(get(q2_92372, NM(155), SITE(155987)))); })); });
return listed({Value(((Jhypot(dx_92373, dy_92374) * 40.0) + std::sqrt(({ Value t239012 = get(q2_92372, NM(32), SITE(155988)); (num(t239012) * num(get(q2_92372, NM(155), SITE(155989)))); })))), q2_92372, Value(Jhypot(dx_92373, dy_92374))});
}
// function 150535
Value w17406(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92580 = c.fn->held_()[0];  Value p2_92597 = c[0]; 
(void)({ const Value t239713[] = {p2_92597}; call(G.creeper_3723, undefined, t239713, uint32_t(1)); });
(void)({ const Value t239714 = p2_92597; ({ const Value t239715[] = {Value(0.12), Value(0.125), Value(function(w17407, "", 1, {t_92580}, 2))}; invoke(t239714, NM(404), SITE(156697), t239715, uint32_t(3)); }); });
return undefined;
}
// loose2 150571
Value w17413(const Call& c) { (void)c;     Value c2_92608 = c[0]; 
return ({ const Value t239734 = ({ Value t239730; t239730 = lengthOf(({ const Value t239732 = ({ const Value t239731 = c2_92608; if (t239731.none()) goto L239729; get(t239731, NM(1801), SITE(156703)); }); if (t239732.none()) goto L239729; ({ const Value t239733[] = {Value(function(w17414, "", 1, {}, 2))}; invoke(t239732, NM(4), SITE(156704), t239733, uint32_t(1)); }); }), SITE(156705)); L239729: t239730; }); truthy(t239734) ? t239734 : Value(0.0); });
}
// function 151381
Value w17557(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_92941 = c[0]; 
return ({ const Value t240595 = G.Film_4750; ({ const Value t240596[] = {q2_92941, ({ const Value t240597 = self; ({ const Value t240598[] = {q2_92941}; invoke(t240597, NM(898), SITE(157445), t240598, uint32_t(1)); }); })}; invoke(t240595, NM(2696), SITE(157446), t240596, uint32_t(2)); }); });
}
// sky 151502
Value w17582(const Call& c) { Globals& G = *now_; (void)c;     Value p_93002 = c[0]; Value b_93003 = c[1]; 
return ({ const Value t240735 = p_93002; ({ const Value t240736[] = {element(b_93003, 0.0), Value(G.DEEP5_4766), Value(({ Value t240737 = element(b_93003, 1.0); (num(t240737) - num(element(b_93003, 0.0))); })), Value(({ double t240738 = G.HIGH8_4765; (t240738 - G.DEEP5_4766); })), ({ const Value t240739 = p_93002; ({ const Value t240740[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH8_4765), listed({Value(0.0), TX(15200)}), listed({Value(0.5), TX(15201)}), listed({Value(1.0), TX(15202)})}; invoke(t240739, NM(192), SITE(157562), t240740, uint32_t(7)); }); }), Value(0.0)}; invoke(t240735, NM(97), SITE(157563), t240736, uint32_t(6)); }); });
}
// function 152982
Value w17752(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93836 = c[0]; 
(void)({ const Value t242977 = p2_93836; ({ const Value t242978[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t242979 = p2_93836; ({ const Value t242980[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5291)}), listed({Value(0.5), TX(15474)}), listed({Value(1.0), TX(2401)})}; invoke(t242979, NM(192), SITE(159245), t242980, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t242977, NM(571), SITE(159246), t242978, uint32_t(4)); }); });
{ double i_93837 = 0.0;
for (; (i_93837 < 5.0); (i_93837 = (i_93837 + 1.0))) {
(void)({ const Value t242982 = p2_93836; ({ const Value t242983[] = {listed({listed({Value((0.036 + (i_93837 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_93837 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_93837, 2.0))))}), listed({Value((0.041 + (i_93837 * 0.0075))), Value((-0.0048))})}), TX(13046), Value(0.0)}; invoke(t242982, NM(571), SITE(159247), t242983, uint32_t(3)); }); });
} }
(void)({ const Value t242984 = p2_93836; ({ const Value t242985[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(2465), Value(0.0014)}; invoke(t242984, NM(156), SITE(159248), t242985, uint32_t(3)); }); });
(void)({ const Value t242986 = p2_93836; ({ const Value t242987[] = {TX(15475), TX(197)}; invoke(t242986, NM(755), SITE(159249), t242987, uint32_t(2)); }); });
(void)({ const Value t242988 = p2_93836; ({ const Value t242989[] = {Value(0.002), Value(0.0), Value(0.0042), TX(13046), G.INK18_4814, Value(0.001)}; invoke(t242988, NM(80), SITE(159250), t242989, uint32_t(6)); }); });
(void)({ const Value t242990 = p2_93836; ({ const Value t242991[] = {TX(15476), TX(5480), Value(0.0)}; invoke(t242990, NM(755), SITE(159251), t242991, uint32_t(3)); }); });
(void)({ const Value t242992 = p2_93836; ({ const Value t242993[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(15477), Value(0.0014)}; invoke(t242992, NM(156), SITE(159252), t242993, uint32_t(3)); }); });
return undefined;
}
// back 154799
Value w18026(const Call& c) { Globals& G = *now_; (void)c;     Value p_94814 = c[0]; Value w_94815 = c[1]; Value h4_94816 = c[2]; 
(void)({ const Value t245349[] = {p_94814, Value((-0.1)), add(w_94815, Value(0.2)), h4_94816, TX(15759)}; call(G.block5_4908, undefined, t245349, uint32_t(5)); });
(void)({ const Value t245350 = p_94814; ({ const Value t245351[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(15760), G.INK21_4886}; invoke(t245350, NM(97), SITE(160560), t245351, uint32_t(6)); }); });
(void)({ const Value t245352 = p_94814; ({ const Value t245353[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(15761), Value(0.0)}; invoke(t245352, NM(97), SITE(160561), t245353, uint32_t(6)); }); });
for (Walk t245354(listed({Value(0.86), Value(1.32)})); t245354.next();) { Value y_94817 = t245354.now();
{
(void)({ const Value t245355 = p_94814; ({ const Value t245356[] = {Value(0.2), y_94817, Value(2.9), Value(0.04), TX(15762)}; invoke(t245355, NM(97), SITE(160562), t245356, uint32_t(5)); }); });
for (Walk t245357(listed({Value(0.4), Value(2.8)})); t245357.next();) { Value a2_94818 = t245357.now();
(void)({ const Value t245358 = p_94814; ({ const Value t245359[] = {listed({listed({a2_94818, y_94817}), listed({add(a2_94818, Value(0.04)), y_94817}), listed({add(a2_94818, Value(0.04)), Value((num(y_94817) - 0.14))})}), TX(13046)}; invoke(t245358, NM(571), SITE(160563), t245359, uint32_t(2)); }); });
}
}
}
{ double i_94819 = 0.0;
for (; (i_94819 < 17.0); (i_94819 = (i_94819 + 1.0))) {
{
double r_94820 = ((i_94819 > 8.0) ? 1.0 : 0.0); double a2_94821 = (0.28 + ((i_94819 - (r_94820 * 9.0)) * (truthy(r_94820) ? 0.35 : 0.31))); double H5_94822 = (0.17 + (0.07 * num(({ const Value t245361[] = {Value(2.0), Value(i_94819)}; call(G.hash_29, undefined, t245361, uint32_t(2)); })))); double y_94823 = (truthy(r_94820) ? 1.36 : 0.9);
(void)({ const Value t245362 = p_94814; ({ const Value t245363[] = {Value(a2_94821), Value(y_94823), Value(0.19), Value(H5_94822), ({ const Value t245364 = p_94814; ({ const Value t245365[] = {Value(a2_94821), Value(0.0), Value((a2_94821 + 0.19)), Value(0.0), listed({Value(0.0), TX(4960)}), listed({Value(0.35), ({ Value t245367 = listed({TX(15631), TX(15763), TX(15764), TX(15765), TX(15766)}); element(t245367, double(i32((num(({ const Value t245366[] = {Value(i_94819), Value(6.0)}; call(G.hash_29, undefined, t245366, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(15767)})}; invoke(t245364, NM(192), SITE(160564), t245365, uint32_t(7)); }); }), G.INK21_4886, Value(0.012)}; invoke(t245362, NM(97), SITE(160565), t245363, uint32_t(7)); }); });
(void)({ const Value t245368 = p_94814; ({ const Value t245369[] = {Value((a2_94821 + 0.02)), Value((y_94823 + (H5_94822 * 0.32))), Value(0.15), Value((H5_94822 * 0.34)), TX(15768), Value(0.0)}; invoke(t245368, NM(97), SITE(160566), t245369, uint32_t(6)); }); });
(void)({ const Value t245370 = p_94814; ({ const Value t245371[] = {Value((a2_94821 - 0.005)), Value(((y_94823 + H5_94822) - 0.03)), Value(0.2), Value(0.035), TX(3874), G.INK21_4886, Value(0.008)}; invoke(t245370, NM(97), SITE(160567), t245371, uint32_t(7)); }); });
}
} }
(void)({ const Value t245372 = p_94814; ({ const Value t245373[] = {Value(3.45), Value(0.95), Value(function(w18027, "", 1, {}, 2))}; invoke(t245372, NM(404), SITE(160568), t245373, uint32_t(3)); }); });
(void)({ const Value t245374[] = {p_94814, w_94815, TX(15769), Value(0.08)}; call(G.tarmac2_4907, undefined, t245374, uint32_t(4)); });
(void)({ const Value t245375 = p_94814; ({ const Value t245376[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(13046), G.INK21_4886}; invoke(t245375, NM(97), SITE(160569), t245376, uint32_t(6)); }); });
(void)({ const Value t245377 = p_94814; ({ const Value t245378[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(15770), Value(0.0)}; invoke(t245377, NM(97), SITE(160570), t245378, uint32_t(6)); }); });
(void)({ const Value t245379 = p_94814; ({ const Value t245380[] = {Value(5.2), Value(0.98), Value(function(w18029, "", 1, {}, 2))}; invoke(t245379, NM(404), SITE(160571), t245380, uint32_t(3)); }); });
return undefined;
}
// put 155263
Value w18107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_95012 = c[0]; 
(void)({ const Value t245994 = get(self, NM(204), SITE(160787)); ({ const Value t245995[] = {TX(4430), get(d_95012, NM(60), SITE(160788))}; invoke(t245994, NM(2217), SITE(160789), t245995, uint32_t(2)); }); });
if (({ Value t245999 = ({ Value t245997; t245997 = ({ const Value t245998 = get(self, NM(755), SITE(160790)); if (t245998.none()) goto L245996; get(t245998, NM(167), SITE(160791)); }); L245996: t245997; }); equal(t245999, get(d_95012, NM(167), SITE(160792))); })) {
return undefined;
}
Value E2_95013 = ({ const Value t246004 = ({ const Value t246000 = G.SHOW2_4920; const Value t246001 = element(t246000, ({ const Value t246002[] = {d_95012}; call(G.pick5_4921, undefined, t246002, uint32_t(1)); })); ({ const Value t246003[] = {d_95012}; call(t246001, t246000, t246003, uint32_t(1)); }); }); set(self, NM(399), t246004, SITE(160793)); t246004; }); Value P14_95014 = made(SHAPE(2526), {add(get(E2_95013, NM(82), SITE(160794)), Value(0.5)), ({ const Value t246006 = ({ const Value t246005 = get(E2_95013, NM(1982), SITE(160795)); truthy(t246005) ? t246005 : Value(array()); }); ({ const Value t246007[] = {Value(function(w18108, "", 1, {}, 2))}; invoke(t246006, NM(41), SITE(160796), t246007, uint32_t(1)); }); }), ({ const Value t246008 = get(E2_95013, NM(522), SITE(160797)); truthy(t246008) ? t246008 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t246009 = get(E2_95013, NM(877), SITE(160798)); truthy(t246009) ? t246009 : TX(2701); })})})});
(void)({ const Value t246014 = ({ Arr* t246010 = array(1); spread(t246010, ({ const Value t246011[] = {({ const Value t246012 = get(P14_95014, NM(1982), SITE(160799)); ({ const Value t246013[] = {Value(function(w18109, "", 1, {}, 2))}; invoke(t246012, NM(41), SITE(160800), t246013, uint32_t(1)); }); })}; construct(global(NM(428), SITE(160801)), t246011, uint32_t(1)); })); Value{t246010}; }); set(self, NM(1784), t246014, SITE(160802)); t246014; });
(void)({ const Value t246015 = self; ({ const Value t246016[] = {d_95012, P14_95014, Value(true)}; invoke(t246015, NM(1193), SITE(160803), t246016, uint32_t(3)); }); });
return undefined;
}
// function 155572
Value w18166(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t246512; t246512 = ({ const Value t246513 = get(self, NM(3283), SITE(161333)); const Value t246514 = get(t246513, NM(3760), SITE(161334)); if (t246514.none()) goto L246511; ({ const Value t246515[] = {Value(false)}; call(t246514, t246513, t246515, uint32_t(1)); }); }); L246511: t246512; });
}
// pics 155751
Value w18182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246658 = ({ const Value t246656 = get(self, NM(290), SITE(161534)); ({ const Value t246657[] = {TX(15922)}; invoke(t246656, NM(2234), SITE(161535), t246657, uint32_t(1)); }); }); ({ const Value t246659[] = {Value(function(w18183, "", 1, {}, 2))}; invoke(t246658, NM(12), SITE(161536), t246659, uint32_t(1)); }); });
return undefined;
}
// rivalData 156294
Value w18334(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4966, NM(2204), SITE(162523));
}
// function 156339
Value w18338(const Call& c) { Globals& G = *now_; (void)c;   Box* at11_95457 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_95458 = c[0]; Value i_95459 = c[1]; 
if ((Jmod(num(i_95459), 2.0) == 0.0)) {
(void)({ const Value t247622 = G.rum_5151; ({ const Value t247623[] = {Value(Jmax(50.0, num(q2_95458))), Value(0.75), Value(0.6), at11_95457->v}; invoke(t247622, NM(823), SITE(162540), t247623, uint32_t(4)); }); });
}
(void)(at11_95457->v = add(at11_95457->v, q2_95458));
return undefined;
}
// function 156903
Value w18393(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248026 = G.host3_4947; ({ const Value t248027[] = {TX(2552), made(SHAPE(946), {Value(6.0), Value(0.0)})}; invoke(t248026, NM(2174), SITE(162873), t248027, uint32_t(2)); }); });
}
// showName 157175
Value w18443(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248217 = get(G.body2_4940, NM(43), SITE(163070)); ({ const Value t248218[] = {TX(16079)}; invoke(t248217, NM(432), SITE(163071), t248218, uint32_t(1)); }); });
(void)({ const Value t248219[] = {G.namedT_5083}; call(global(NM(1219), SITE(163072)), undefined, t248219, uint32_t(1)); });
(void)(G.namedT_5083 = ({ const Value t248220[] = {Value(function(w18444, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(999), SITE(163073)), undefined, t248220, uint32_t(2)); }));
return undefined;
}
// function 157264
Value w18481(const Call& c) { Globals& G = *now_; (void)c;     Value k_95606 = c[0]; 
return ({ const Value t248456 = G.U_107; ({ const Value t248457[] = {k_95606}; invoke(t248456, NM(18), SITE(163335), t248457, uint32_t(1)); }); });
}
// put4 157301
Value w18504(const Call& c) { Globals& G = *now_; (void)c;     Value o_95645 = c[0]; 
for (Walk t248583(({ const Value t248585 = global(NM(2), SITE(163444)); ({ const Value t248586[] = {o_95645}; invoke(t248585, NM(3), SITE(163445), t248586, uint32_t(1)); }); })); t248583.next();) { const Value t248584 = listOf(t248583.now()); Value k_95646 = element(t248584, 0.0); Value v_95647 = element(t248584, 1.0);
{
(void)({ const Value t248587 = v_95647; put(G.S36_4966, k_95646, t248587); t248587; });
(void)({ const Value t248588 = G.store4_3934; ({ const Value t248589[] = {k_95646, v_95647}; invoke(t248588, NM(150), SITE(163446), t248589, uint32_t(2)); }); });
}
}
return undefined;
}
// function 157617
Value w18554(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5078, undefined, nullptr, uint32_t(0));
if (equal(G.sheet8_5089, TX(4338))) {
(void)f5406(G.sheet8_5089, Value(true));
}
return undefined;
}
// function 157933
Value w18628(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_5013, undefined, nullptr, uint32_t(0));
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)w43, "townfolk.js:72 function"},
{(const void*)w101, "germanykit.js:16 roof"},
{(const void*)w102, "germanykit.js:17 dim"},
{(const void*)w295, "road.js:139 function"},
{(const void*)f324, "road.js:32 prev"},
{(const void*)f459, "massif.js:26 belt2"},
{(const void*)f482, "figure.js:154 disc"}, {(const void*)w482, "figure.js:154 disc"},
{(const void*)w522, "figure.js:195 rake"},
{(const void*)w574, "figure.js:200 pipe"},
{(const void*)w582, "figure.js:200 skis"},
{(const void*)f599, "fauna.js:159 at11"},
{(const void*)w615, "fauna.js:195 function"},
{(const void*)f650, "wildkin.js:38 go4"},
{(const void*)f654, "wildkin.js:55 part"},
{(const void*)w716, "stationroom.js:92 function"},
{(const void*)w730, "roadstop.js:20 function"},
{(const void*)w755, "roadstop.js:53 function"},
{(const void*)g819, "stationlocal.js:13 hop"}, {(const void*)w819, "stationlocal.js:13 hop"},
{(const void*)w835, "stationlocal.js:57 function"},
{(const void*)g926, "stationlocal.js:115 function"}, {(const void*)w926, "stationlocal.js:115 function"},
{(const void*)w974, "stationlocal.js:137 function"},
{(const void*)w1002, "stationlocal.js:159 function"},
{(const void*)g1007, "stationlocal.js:161 function"}, {(const void*)w1007, "stationlocal.js:161 function"},
{(const void*)w1116, "stationwild.js:55 function"},
{(const void*)w1482, "carpipes.js:24 function"},
{(const void*)f1539, "carart.js:1296 m3"},
{(const void*)w1545, "carart.js:1296 function"},
{(const void*)f1592, "carart.js:1403 turned3"},
{(const void*)f1649, "roadcut.js:50 heap5"},
{(const void*)w1746, "roadpaint.js:83 function"},
{(const void*)f1762, "roadpaint.js:113 laneSign"},
{(const void*)f1874, "roadview.js:203 deg"}, {(const void*)w1874, "roadview.js:203 deg"},
{(const void*)w1904, "roadview.js:321 function"},
{(const void*)f1934, "roadview.js:388 body3"},
{(const void*)w1980, "roadview.js:458 function"},
{(const void*)f2069, "roadview.js:640 veh_"},
{(const void*)w2073, "roadview.js:641 function"},
{(const void*)f2186, "roadview.js:591 inTown2"},
{(const void*)f2229, "alpsland.js:41 Yb"}, {(const void*)w2229, "alpsland.js:41 Yb"},
{(const void*)f2339, "nevadaland.js:86 roof4"},
{(const void*)f2424, "nevadacity.js:153 on13"},
{(const void*)w2440, "nevadacity.js:161 function"},
{(const void*)f2468, "africalittles.js:104 weaver"},
{(const void*)f2591, "asiaview.js:138 r"},
{(const void*)f2613, "asiaview.js:172 ring5"},
{(const void*)f2636, "asiaplaces.js:50 stupas"},
{(const void*)f2669, "asiaplaces.js:112 shops"},
{(const void*)f2695, "africaplaces.js:42 d"},
{(const void*)w2946, "mooncity.js:107 function"},
{(const void*)f2994, "mooncity.js:142 belt"},
{(const void*)f3101, "moonsky.js:48 at11"},
{(const void*)w3130, "moonlockview.js:89 function"},
{(const void*)f3194, "dreamview.js:74 dress3"}, {(const void*)w3194, "dreamview.js:74 dress3"},
{(const void*)f3204, "dreamview.js:98 rocket"},
{(const void*)f3212, "dreamview.js:169 r"}, {(const void*)w3212, "dreamview.js:169 r"},
{(const void*)w3492, "mould.js:14 moveTo"},
{(const void*)w3544, "mend.js:22 function"},
{(const void*)w3563, "form3.js:15 function"},
{(const void*)f3670, "form3.js:153 flat9"},
{(const void*)f3671, "form3.js:153 b0"},
{(const void*)w3707, "houses.js:23 at"},
{(const void*)f3737, "fans.js:11 limb6"},
{(const void*)w3854, "skin.js:35 function"},
{(const void*)w3872, "solid.js:11 function"},
{(const void*)w3898, "solid.js:34 function"},
{(const void*)f3907, "solid.js:44 put_"},
{(const void*)f3960, "solid.js:72 edge5"}, {(const void*)w3960, "solid.js:72 edge5"},
{(const void*)w4007, "solid.js:115 function"},
{(const void*)w4038, "traffic.js:43 plate3"},
{(const void*)w4075, "traffic.js:438 function"},
{(const void*)w4444, "career.js:401 function"},
{(const void*)w4501, "career.js:681 function"},
{(const void*)f4520, "career.js:756 close"},
{(const void*)f4748, "shopollie.js:64 at11"},
{(const void*)w4876, "shophome.js:56 function"},
{(const void*)w4960, "shopshed.js:136 at"},
{(const void*)w5042, "shopshed.js:240 fx"},
{(const void*)f5045, "shopshed.js:249 corner3"}, {(const void*)w5045, "shopshed.js:249 corner3"},
{(const void*)w5085, "shopshed.js:280 function"},
{(const void*)w5184, "shopacts.js:76 function"},
{(const void*)f5215, "shopacts.js:137 look4"}, {(const void*)w5215, "shopacts.js:137 look4"},
{(const void*)w5225, "shopacts.js:158 at"},
{(const void*)f5283, "shopdeal.js:95 sold"},
{(const void*)w5287, "shopdeal.js:100 function"},
{(const void*)w5512, "noise.js:2 mix"},
{(const void*)w5590, "draw.js:36 chip"},
{(const void*)w5652, "draw.js:173 function"},
{(const void*)w5659, "draw.js:191 draw"},
{(const void*)w5752, "dials2.js:156 max"},
{(const void*)w5811, "dials2.js:311 max"},
{(const void*)w5815, "dials2.js:319 function"},
{(const void*)w5906, "dials.js:71 bowl"},
{(const void*)w5916, "dials.js:94 zone"},
{(const void*)w5920, "dials.js:101 labels"},
{(const void*)w5929, "dials.js:111 volt"},
{(const void*)w5947, "dials.js:153 function"},
{(const void*)w6046, "dials.js:363 back"},
{(const void*)w6097, "dials.js:415 function"},
{(const void*)w6213, "water.js:81 wet"},
{(const void*)w6255, "germanyview.js:87 function"},
{(const void*)w6313, "germanydom.js:12 windowsLit"},
{(const void*)w6328, "germanydom.js:43 function"},
{(const void*)w6355, "germanydom.js:90 stadium"},
{(const void*)w6415, "alpsview.js:79 function"},
{(const void*)w6570, "germanyland.js:15 lignite"},
{(const void*)w6578, "germanyland.js:28 hops"},
{(const void*)w6719, "germanylittles.js:99 combine"},
{(const void*)w6888, "roadfast.js:82 function"},
{(const void*)w6930, "roadroom.js:10 constructor"},
{(const void*)w7036, "roadlife.js:4 P3"},
{(const void*)w7038, "massif.js:9 constructor"},
{(const void*)w7050, "figure.js:13 hips"},
{(const void*)w7202, "wildkin.js:9 function"},
{(const void*)g7326, "stationroom.js:28 visit"}, {(const void*)w7326, "stationroom.js:28 visit"},
{(const void*)f7332, "stationroom.js:46 N0"},
{(const void*)w7356, "roadstop.js:95 shop"},
{(const void*)w7394, "roadstop.js:162 function"},
{(const void*)w7406, "roadstop.js:183 function"},
{(const void*)w7449, "stationlocal.js:37 function"},
{(const void*)g7459, "stationrest.js:28 function"}, {(const void*)w7459, "stationrest.js:28 function"},
{(const void*)w7469, "stationrest.js:37 truck"},
{(const void*)w7496, "stationplays.js:81 function"},
{(const void*)w7694, "stationlife.js:175 function"},
{(const void*)w7755, "stationlife.js:245 stone"},
{(const void*)w7779, "stationlife.js:256 can"},
{(const void*)w7783, "stationlife.js:256 basin"},
{(const void*)w8060, "roadage.js:107 function"},
{(const void*)w8084, "roadage.js:143 function"},
{(const void*)w8107, "roadpaint.js:14 function"},
{(const void*)w8143, "cloudpaint.js:142 hook"},
{(const void*)w8162, "cloudpaint.js:173 function"},
{(const void*)w8196, "clouds.js:141 free"},
{(const void*)w8355, "weatherview.js:83 function"},
{(const void*)w8456, "roadview.js:78 stage"},
{(const void*)w8476, "roadview.js:107 joshua"},
{(const void*)w8529, "alpssights.js:42 function"},
{(const void*)w8630, "alpsland.js:9 crag"},
{(const void*)w8650, "alpsland.js:25 function"},
{(const void*)w8657, "alpsland.js:34 function"},
{(const void*)w8678, "alpsregions.js:5 bath"},
{(const void*)w8750, "alpslittles.js:83 snowcat"},
{(const void*)w8772, "alps.js:65 larch"},
{(const void*)w9037, "nevadaregions.js:35 species"},
{(const void*)w9092, "nevadasights.js:22 function"},
{(const void*)w9131, "nevadasights.js:73 stripmall"},
{(const void*)w9281, "nevadalittles.js:89 parade"},
{(const void*)w9284, "nevadalittles.js:93 skaters"},
{(const void*)w9434, "nevada.js:4 night3"},
{(const void*)f9477, "africaplants.js:23 h4"},
{(const void*)w9530, "africalittles.js:11 sees"},
{(const void*)w9569, "africalittles.js:46 function"},
{(const void*)w9667, "africaview.js:35 nest"},
{(const void*)w9690, "africaview.js:57 function"},
{(const void*)w9781, "africamarket.js:21 firewood"},
{(const void*)w9894, "asiaview.js:197 mirrorOf"},
{(const void*)w9900, "asiaview.js:210 pagoda"},
{(const void*)w9989, "asiaview.js:407 function"},
{(const void*)w9991, "asiaview.js:415 function"},
{(const void*)w10081, "asiaplaces.js:212 function"},
{(const void*)w10232, "africaplaces.js:227 function"},
{(const void*)f10304, "africa.js:193 to"},
{(const void*)w10318, "asiabazaar.js:17 greens"},
{(const void*)f10372, "asiabazaar.js:76 r"},
{(const void*)w10385, "asia.js:7 ridge4"},
{(const void*)w10513, "floridaview.js:186 function"},
{(const void*)w10559, "floridaview.js:242 parrothead"},
{(const void*)w10564, "floridaview.js:246 pinkbird"},
{(const void*)w10569, "floridaview.js:252 kayaks"},
{(const void*)w10647, "floridaplaces.js:42 levOf"},
{(const void*)w10788, "floridaplaces.js:280 function"},
{(const void*)w10804, "floridacity.js:7 kindOf3"},
{(const void*)w10907, "moonlock.js:21 locksNear"},
{(const void*)w10944, "moonstamp.js:5 mixc2"},
{(const void*)w10947, "moonstamp.js:12 on"},
{(const void*)w11002, "moontown.js:14 win2"},
{(const void*)w11066, "moontown.js:95 frisbee"},
{(const void*)w11089, "moontown.js:134 function"},
{(const void*)w11108, "mooncity.js:16 domePlace"},
{(const void*)f11121, "mooncity.js:76 r"},
{(const void*)w11179, "moonlockview.js:13 seen"},
{(const void*)w11191, "moonlockview.js:25 function"},
{(const void*)w11218, "moonlockview.js:123 function"},
{(const void*)w11245, "moonsights.js:52 cablelayer"},
{(const void*)w11414, "japankit.js:55 function"},
{(const void*)w11471, "japantokyo.js:18 function"},
{(const void*)w11672, "japanlittles.js:65 roadwork"},
{(const void*)f11915, "rails.js:34 D9"},
{(const void*)w11920, "rails.js:51 mix33"},
{(const void*)w11965, "close.js:4 sheet2"},
{(const void*)f11989, "close.js:24 h4"},
{(const void*)w12034, "moon.js:51 function"},
{(const void*)w12089, "moon.js:98 lock"},
{(const void*)f12115, "moon.js:118 V3"},
{(const void*)w12191, "moon.js:149 function"},
{(const void*)w12229, "moon.js:180 step"},
{(const void*)w12284, "form3.js:42 taper2"},
{(const void*)w12307, "houses.js:4 function"},
{(const void*)w12322, "meet.js:1 chute"},
{(const void*)w12402, "scene.js:65 leafy"},
{(const void*)w12470, "scene.js:114 function"},
{(const void*)w12504, "scene.js:159 function"},
{(const void*)w12508, "scene.js:166 function"},
{(const void*)w12512, "scene.js:170 relight"},
{(const void*)w12615, "pen.js:19 function"},
{(const void*)w12675, "traffic.js:60 line5"},
{(const void*)w12706, "traffic.js:129 face"},
{(const void*)w12758, "traffic.js:236 back"},
{(const void*)w12773, "traffic.js:259 back"},
{(const void*)w12787, "traffic.js:278 lid"},
{(const void*)w13240, "street.js:7 box6"},
{(const void*)w13285, "street.js:392 front"},
{(const void*)w13337, "icons.js:176 rear"},
{(const void*)w13350, "icons.js:340 front"},
{(const void*)w13416, "cars3.js:258 bonnet"},
{(const void*)f13421, "cars3.js:291 strip4"},
{(const void*)w13456, "cars2.js:170 function"},
{(const void*)w13474, "cars2.js:337 rear"},
{(const void*)w13710, "moonview.js:96 function"},
{(const void*)w13724, "yard.js:8 step"},
{(const void*)w13729, "gl.js:52 FS"},
{(const void*)w13862, "clocks.js:7 css5"},
{(const void*)f13900, "clocks.js:116 a2"},
{(const void*)w14077, "icons.js:28 door"},
{(const void*)w14187, "shopthings.js:1 bench"},
{(const void*)w14280, "shopthings.js:69 engineSize"},
{(const void*)w14290, "shopthings.js:95 compressor"},
{(const void*)w14311, "shopthings.js:115 extinguisher"},
{(const void*)w14428, "scene.js:134 kneel"},
{(const void*)w14558, "scene.js:594 lid"},
{(const void*)w14573, "scene.js:629 truck"},
{(const void*)w14611, "crash.js:87 function"},
{(const void*)w14704, "order.js:15 function"},
{(const void*)w14740, "garage.js:32 swipe"},
{(const void*)w14748, "garage.js:39 f3"},
{(const void*)w14918, "surroundlife.js:25 function"},
{(const void*)w14946, "surroundlife.js:54 function"},
{(const void*)w15068, "surroundlife.js:183 function"},
{(const void*)w15096, "surroundlife.js:206 dry5"},
{(const void*)w15106, "surroundlife.js:210 function"},
{(const void*)w15167, "surround.js:76 function"},
{(const void*)f15427, "station.js:162 G14"},
{(const void*)w15431, "station.js:172 toEar"},
{(const void*)f15438, "station.js:193 add9"},
{(const void*)g15442, "station.js:205 bedOn"}, {(const void*)w15442, "station.js:205 bedOn"},
{(const void*)w15447, "station.js:213 stop"},
{(const void*)w15652, "venue.js:77 word"},
{(const void*)w15696, "tour.js:41 watch"},
{(const void*)w15723, "tour.js:82 step"},
{(const void*)w15801, "pad.js:49 menu"},
{(const void*)w15854, "career.js:118 ollieDoes"},
{(const void*)w15859, "career.js:160 his"},
{(const void*)w15899, "career.js:234 toRace"},
{(const void*)w15948, "career.js:418 clean"},
{(const void*)w16025, "career.js:462 function"},
{(const void*)w16062, "career.js:517 function"},
{(const void*)w16147, "career.js:609 riskOf"},
{(const void*)w16165, "career.js:753 homeSum"},
{(const void*)w16171, "career.js:820 dials"},
{(const void*)w16521, "shopollie.js:1 STORIES"},
{(const void*)w16531, "shopollie.js:1 key"},
{(const void*)w16566, "shopollie.js:31 kettle"},
{(const void*)w16592, "shopollie.js:84 function"},
{(const void*)w16617, "shopollie.js:107 function"},
{(const void*)w16687, "shopollie.js:183 function"},
{(const void*)w16761, "shopdrive.js:26 function"},
{(const void*)w16805, "shophome.js:25 function"},
{(const void*)w16864, "shophome.js:98 function"},
{(const void*)w16882, "shophome.js:130 function"},
{(const void*)w16946, "shopshed.js:45 function"},
{(const void*)w16950, "shopshed.js:51 function"},
{(const void*)w17031, "shopshed.js:149 low7"},
{(const void*)w17046, "shopshed.js:177 function"},
{(const void*)w17165, "shoplife.js:36 function"},
{(const void*)w17167, "shoplife.js:37 function"},
{(const void*)w17219, "shoplife.js:56 function"},
{(const void*)w17349, "shop.js:59 function"},
{(const void*)w17406, "shop.js:114 function"},
{(const void*)w17413, "shopview.js:13 loose2"},
{(const void*)w17557, "shopfilm.js:41 function"},
{(const void*)w17582, "firstplaces.js:15 sky"},
{(const void*)w17752, "firstevening.js:167 function"},
{(const void*)w18026, "weekcard.js:139 back"},
{(const void*)w18107, "weekcard.js:193 put"},
{(const void*)w18166, "careerview.js:104 function"},
{(const void*)w18182, "careerview.js:134 pics"},
{(const void*)w18334, "main.js:104 rivalData"},
{(const void*)w18338, "main.js:115 function"},
{(const void*)w18393, "main.js:231 function"},
{(const void*)w18443, "main.js:272 showName"},
{(const void*)w18481, "main.js:306 function"},
{(const void*)w18504, "main.js:327 put4"},
{(const void*)w18554, "main.js:374 function"},
{(const void*)w18628, "main.js:429 function"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
